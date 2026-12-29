#include "game.hpp"
// quick 1657
Value f21(Value x_6304, Value t_6305, double v_6306, Value unit2_6307, Value l_6308, Value y_6309, Value hot3_6310) { Globals& G = *now_; 
(void)({ const Value t159 = x_6304; invoke(t159, NM(54), SITE(113), nullptr, uint32_t(0)); });
(void)({ const Value t160 = TX(37); set(x_6304, NM(55), t160, SITE(114)); t160; });
(void)({ const double t161 = 6.0; set(x_6304, NM(56), Value(t161), SITE(115)); t161; });
(void)({ Value t163 = (equal(get(t_6305, NM(57), SITE(118)), Value((-1.0))) ? TX(38) : (!truthy(get(t_6305, NM(57), SITE(117))) ? TX(39) : get(t_6305, NM(57), SITE(116)))); Value t164 = add(l_6308, Value(9.0)); Value t165 = ({ const Value t162[] = {Value(25.0), Value(600.0)}; call(G.F_114, undefined, t162, uint32_t(2)); }); f19(x_6304, t163, t164, y_6309, t165, (truthy(hot3_6310) ? get(G.C_113, NM(58), SITE(119)) : get(G.C_113, NM(59), SITE(120))), TX(34)); });
(void)({ Value t167 = add(l_6308, Value(86.0)); Value t168 = ({ const Value t166[] = {Value(37.0), Value(600.0)}; call(G.F_114, undefined, t166, uint32_t(2)); }); f19(x_6304, Value(v_6306), t167, y_6309, t168, get(G.C_113, NM(60), SITE(121)), undefined); });
(void)({ const Value t170 = ({ const Value t169[] = {Value(12.5), Value(500.0)}; call(G.F_114, undefined, t169, uint32_t(2)); }); set(x_6304, NM(48), t170, SITE(122)); t170; });
(void)({ const Value t171 = get(G.C_113, NM(59), SITE(123)); set(x_6304, NM(49), t171, SITE(124)); t171; });
(void)({ const Value t172 = TX(35); set(x_6304, NM(52), t172, SITE(125)); t172; });
(void)({ const Value t173 = x_6304; ({ const Value t174[] = {unit2_6307, add(l_6308, Value(90.0)), y_6309}; invoke(t173, NM(53), SITE(126), t174, uint32_t(3)); }); });
(void)({ const Value t175 = x_6304; invoke(t175, NM(61), SITE(127), nullptr, uint32_t(0)); });
return undefined;
}
// function 7841
Value w67(const Call& c) { (void)c;     Value a2_6642 = c[0]; Value b_6643 = c[1]; 
return Value(({ const double t604 = ({ Value t602 = element(a2_6642, 0.0); (num(t602) - num(element(b_6643, 0.0))); }); truthy(t604) ? t604 : ({ Value t603 = element(a2_6642, 1.0); (num(t603) - num(element(b_6643, 1.0))); }); }));
}
// function 16841
Value w280(const Call& c) { (void)c;   Box* top2_8331 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_8517 = c[0]; 
return Value(({ Value t4373 = get(q2_8517, NM(0), SITE(2787)); less(t4373, top2_8331->v, 0); }));
}
// function 16606
Value w330(const Call& c) { (void)c;   Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_8685 = c[0]; 
return f310(q2_8685, TX(187), REG_8253);
}
// ink 17852
Value f428(Value p_9172, Value f3_9173, double W6_9174, double A3_9175, Value c2_9146, Value al_9163, double w_9161) { if (missing(W6_9174)) W6_9174 = 1.0; if (missing(A3_9175)) A3_9175 = 1.0; 
if (!truthy(p_9172)) {
return undefined;
}
if (truthy(f3_9173)) {
{
(void)({ const Value t5514 = f3_9173; set(c2_9146, NM(49), t5514, SITE(3708)); t5514; });
(void)({ const Value t5515 = c2_9146; ({ const Value t5516[] = {p_9172}; invoke(t5515, NM(134), SITE(3709), t5516, uint32_t(1)); }); });
}
}
if (truthy(W6_9174)) {
{
(void)({ const double t5517 = (num(al_9163) * A3_9175); set(c2_9146, NM(151), Value(t5517), SITE(3710)); t5517; });
(void)({ const double t5518 = (w_9161 * W6_9174); set(c2_9146, NM(135), Value(t5518), SITE(3711)); t5518; });
(void)({ const Value t5519 = c2_9146; ({ const Value t5520[] = {p_9172}; invoke(t5519, NM(136), SITE(3712), t5520, uint32_t(1)); }); });
(void)({ const Value t5521 = al_9163; set(c2_9146, NM(151), t5521, SITE(3713)); t5521; });
}
}
return undefined;
}
// thing 22259
Value f493(Value K_9734, Value name_9735, Value R3_9736, bool far6_9737, Value L2_9738) { 
const Value t6930 = K_9734; needObject(t6930); Value c2_9739 = get(t6930, NM(99), SITE(4767)); Value w_9740 = get(t6930, NM(32), SITE(4768)); Value t_9741 = get(t6930, NM(93), SITE(4769)); Value tint4_9742 = get(t6930, NM(255), SITE(4770)); Value line8_9743 = get(t6930, NM(195), SITE(4771)); Value bone2_9744 = get(t6930, NM(615), SITE(4772)); Value area5_9745 = get(t6930, NM(203), SITE(4773)); Value disc_9746 = get(t6930, NM(207), SITE(4774)); Value S37_9747 = get(t6930, NM(616), SITE(4775)); Value o_9748 = get(t6930, NM(80), SITE(4776)); Value time_9749 = get(t6930, NM(94), SITE(4777)); const Value t6931 = listOf(R3_9736); Value x_9750 = element(t6931, 0.0); Value y_9751 = element(t6931, 1.0); Value it_9752 = ({ const Value t6932[] = {({ const Value t6933 = get(o_9748, NM(121), SITE(4778)); truthy(t6933) ? t6933 : TX(322); })}; call(tint4_9742, undefined, t6932, uint32_t(1)); });

Value T4_9756 = element(({ Obj* t6934 = object(90); t6934->put(NM(638), Value(function(w498, "carton", 0, {x_9750, y_9751, it_9752, tint4_9742, area5_9745, S37_9747, c2_9739, w_9740, line8_9743}, 2))); t6934->put(NM(639), Value(function(w499, "pouch", 0, {area5_9745, x_9750, y_9751, it_9752, S37_9747, tint4_9742, c2_9739, w_9740, line8_9743}, 2))); t6934->put(NM(640), Value(function(w500, "foil", 0, {area5_9745, x_9750, y_9751, tint4_9742, it_9752, S37_9747, c2_9739, w_9740, line8_9743}, 2))); t6934->put(NM(641), Value(function(w501, "cup", 0, {x_9750, y_9751, tint4_9742, o_9748, area5_9745}, 2))); t6934->put(NM(642), Value(function(w502, "can", 0, {x_9750, y_9751, it_9752, area5_9745}, 2))); t6934->put(NM(643), Value(function(w503, "bottle", 0, {x_9750, y_9751, tint4_9742, o_9748, t_9741, c2_9739, w_9740, time_9749, S37_9747, area5_9745}, 2))); t6934->put(NM(644), Value(function(w504, "beer", 0, {x_9750, y_9751, tint4_9742, area5_9745}, 2))); t6934->put(NM(645), Value(function(w505, "cone", 0, {area5_9745, x_9750, y_9751, tint4_9742, disc_9746, o_9748}, 2))); t6934->put(NM(646), Value(function(w506, "bread", 0, {x_9750, y_9751, tint4_9742, area5_9745}, 2))); t6934->put(NM(647), Value(function(w507, "pretzel", 0, {tint4_9742, c2_9739, x_9750, y_9751}, 2))); t6934->put(NM(648), Value(function(w508, "banana", 0, {tint4_9742, c2_9739, x_9750, y_9751}, 2))); t6934->put(NM(649), Value(function(w509, "melon", 0, {area5_9745, x_9750, y_9751, tint4_9742}, 2))); t6934->put(NM(650), Value(function(w510, "bowl", 0, {area5_9745, x_9750, y_9751, tint4_9742}, 2))); t6934->put(NM(651), Value(function(w511, "corn", 0, {x_9750, y_9751, tint4_9742, area5_9745}, 2))); t6934->put(NM(652), Value(function(w512, "cig", 0, {x_9750, y_9751, tint4_9742, c2_9739, time_9749, disc_9746, line8_9743, w_9740}, 2))); t6934->put(NM(653), Value(function(w513, "phone", 0, {x_9750, y_9751, tint4_9742, area5_9745}, 2))); t6934->put(NM(654), Value(function(w514, "camera", 0, {x_9750, y_9751, tint4_9742, area5_9745}, 2))); t6934->put(NM(655), Value(function(w515, "binoc", 0, {x_9750, y_9751, tint4_9742, area5_9745}, 2))); t6934->put(NM(117), Value(function(w516, "bag", 0, {x_9750, y_9751, tint4_9742, o_9748, area5_9745, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(656), Value(function(w517, "case", 0, {x_9750, y_9751, tint4_9742, o_9748, area5_9745, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(657), Value(function(w518, "gascan", 0, {x_9750, y_9751, tint4_9742, area5_9745, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(658), Value(function(w519, "bucket", 0, {area5_9745, x_9750, y_9751, tint4_9742, o_9748, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(659), Value(function(w520, "ext", 0, {x_9750, y_9751, area5_9745, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(660), Value(function(w521, "broom", 0, {x_9750, y_9751, tint4_9742, area5_9745, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(661), Value(function(w522, "rake", 0, {x_9750, y_9751, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(662), Value(function(w523, "squeegee", 0, {x_9750, y_9751, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(663), Value(function(w524, "rag", 0, {area5_9745, x_9750, y_9751, tint4_9742, o_9748}, 2))); t6934->put(NM(664), Value(function(w525, "hose", 0, {x_9750, y_9751, tint4_9742, c2_9739, w_9740, time_9749, line8_9743}, 2))); t6934->put(NM(665), Value(function(w526, "nozzle", 0, {x_9750, y_9751, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(120), Value(function(w527, "umbrella", 0, {x_9750, y_9751, S37_9747, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(41), Value(function(w528, "map", 0, {area5_9745, x_9750, y_9751, tint4_9742}, 2))); t6934->put(NM(666), Value(function(w529, "paper", 0, {x_9750, y_9751, tint4_9742, area5_9745}, 2))); t6934->put(NM(667), Value(function(w530, "book", 0, {x_9750, y_9751, it_9752, area5_9745}, 2))); t6934->put(NM(668), Value(function(w531, "pistol", 0, {x_9750, y_9751, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(669), Value(function(w532, "loot", 0, {disc_9746, x_9750, y_9751, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(670), Value(function(w533, "cash", 0, {x_9750, y_9751, tint4_9742, area5_9745}, 2))); t6934->put(NM(671), Value(function(w534, "sticks", 0, {L2_9738, x_9750, y_9751, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(672), Value(function(w535, "skis", 0, {S37_9747, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(673), Value(function(w536, "stick", 0, {x_9750, y_9751, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(674), Value(function(w537, "cane", 0, {x_9750, y_9751, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(675), Value(function(w538, "ball", 0, {disc_9746, x_9750, y_9751, tint4_9742, o_9748}, 2))); t6934->put(NM(676), Value(function(w539, "bigball", 0, {disc_9746, x_9750, y_9751, it_9752}, 2))); t6934->put(NM(677), Value(function(w540, "club", 0, {K_9734, x_9750, y_9751, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(678), Value(function(w541, "balloon", 0, {time_9749, x_9750, y_9751, c2_9739, it_9752, tint4_9742, line8_9743, w_9740}, 2))); t6934->put(NM(679), Value(function(w542, "flowers", 0, {x_9750, y_9751, tint4_9742, disc_9746, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(680), Value(function(w543, "fish", 0, {c2_9739, x_9750, y_9751, tint4_9742, area5_9745}, 2))); t6934->put(NM(681), Value(function(w544, "rod", 0, {x_9750, y_9751, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(682), Value(function(w545, "handfan", 0, {area5_9745, x_9750, y_9751, it_9752}, 2))); t6934->put(NM(683), Value(function(w546, "hammer", 0, {x_9750, y_9751, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(684), Value(function(w547, "wrench", 0, {x_9750, y_9751, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(685), Value(function(w548, "ratchet", 0, {x_9750, y_9751, tint4_9742, disc_9746, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(686), Value(function(w549, "grinder", 0, {bone2_9744, x_9750, y_9751, tint4_9742, disc_9746, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(687), Value(function(w550, "torch", 0, {x_9750, y_9751, tint4_9742, c2_9739, area5_9745, line8_9743, w_9740}, 2))); t6934->put(NM(688), Value(function(w551, "jack", 0, {x_9750, y_9751, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(689), Value(function(w552, "knife", 0, {x_9750, y_9751, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(690), Value(function(w553, "cuffs", 0, {disc_9746, x_9750, y_9751, tint4_9742}, 2))); t6934->put(NM(691), Value(function(w554, "ticket", 0, {x_9750, y_9751, tint4_9742, area5_9745}, 2))); t6934->put(NM(692), Value(function(w555, "mic", 0, {x_9750, y_9751, tint4_9742, disc_9746, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(115), Value(function(w556, "hat", 0, {area5_9745, x_9750, y_9751, tint4_9742, o_9748}, 2))); t6934->put(NM(693), Value(function(w557, "tray", 0, {x_9750, y_9751, tint4_9742, area5_9745}, 2))); t6934->put(NM(694), Value(function(w558, "basket", 0, {area5_9745, x_9750, y_9751, tint4_9742, disc_9746}, 2))); t6934->put(NM(695), Value(function(w559, "guitar", 0, {S37_9747, L2_9738, tint4_9742, disc_9746, o_9748, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(696), Value(function(w560, "accordion", 0, {S37_9747, L2_9738, tint4_9742, area5_9745}, 2))); t6934->put(NM(697), Value(function(w561, "fiddle", 0, {S37_9747, L2_9738, tint4_9742, disc_9746, x_9750, y_9751, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(698), Value(function(w562, "trumpet", 0, {S37_9747, tint4_9742, area5_9745, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(699), Value(function(w563, "flute", 0, {S37_9747, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(700), Value(function(w564, "harp", 0, {S37_9747, tint4_9742, area5_9745}, 2))); t6934->put(NM(701), Value(function(w565, "gun", 0, {x_9750, y_9751, tint4_9742, it_9752, line8_9743, c2_9739, w_9740, area5_9745}, 2))); t6934->put(NM(702), Value(function(w566, "spraygun", 0, {x_9750, y_9751, tint4_9742, area5_9745, it_9752, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(703), Value(function(w567, "stinger", 0, {x_9750, y_9751, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(545), Value(function(w568, "bar", 0, {x_9750, y_9751, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(704), Value(function(w569, "probe", 0, {x_9750, y_9751, tint4_9742, disc_9746, it_9752, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(705), Value(function(w570, "pad", 0, {x_9750, y_9751, tint4_9742, area5_9745}, 2))); t6934->put(NM(706), Value(function(w571, "plug", 0, {x_9750, y_9751, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(707), Value(function(w572, "pan", 0, {tint4_9742, area5_9745, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(708), Value(function(w573, "gongs", 0, {tint4_9742, disc_9746, line8_9743, c2_9739, w_9740, area5_9745}, 2))); t6934->put(NM(709), Value(function(w574, "pipe", 0, {x_9750, y_9751, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(700), Value(function(w575, "harp", 0, {x_9750, y_9751, tint4_9742, area5_9745}, 2))); t6934->put(NM(710), Value(function(w576, "drum", 0, {area5_9745, tint4_9742}, 2))); t6934->put(NM(204), Value(function(w577, "box", 0, {S37_9747, y_9751, tint4_9742, o_9748, area5_9745}, 2))); t6934->put(NM(711), Value(function(w578, "crate", 0, {S37_9747, y_9751, tint4_9742, disc_9746, o_9748, area5_9745}, 2))); t6934->put(NM(712), Value(function(w579, "baby", 0, {bone2_9744, x_9750, y_9751, tint4_9742, o_9748, disc_9746}, 2))); t6934->put(NM(713), Value(function(w580, "case2", 0, {S37_9747, y_9751, tint4_9742, area5_9745}, 2))); t6934->put(NM(714), Value(function(w581, "sack", 0, {c2_9739, S37_9747, tint4_9742, w_9740, line8_9743}, 2))); t6934->put(NM(672), Value(function(w582, "skis", 0, {x_9750, y_9751, it_9752, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(715), Value(function(w583, "surf", 0, {c2_9739, x_9750, y_9751, it_9752, line8_9743, w_9740}, 2))); t6934->put(NM(716), Value(function(w584, "tyre", 0, {disc_9746, x_9750, y_9751, tint4_9742}, 2))); t6934->put(NM(717), Value(function(w585, "headload", 0, {area5_9745, S37_9747, tint4_9742, disc_9746}, 2))); t6934->put(NM(718), Value(function(w586, "jerry", 0, {S37_9747, tint4_9742, area5_9745}, 2))); t6934->put(NM(719), Value(function(w587, "balls", 0, {time_9749, disc_9746, S37_9747, tint4_9742}, 2))); Value{t6934}; }), name_9735);
(void)({ Value t6936; t6936 = ({ const Value t6937 = T4_9756; if (t6937.none()) goto L6935; call(t6937, undefined, nullptr, uint32_t(0)); }); L6935: t6936; });
return undefined;
}
// umbrella 22405
Value w527(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value S37_9747 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3]; const Value line8_9743 = c.fn->held_()[4]; const Value c2_9739 = c.fn->held_()[5]; const Value w_9740 = c.fn->held_()[6];   
return ({ Value t7109 = listed({listed({x_9750, Value((num(y_9751) - 0.06))}), listed({add(element(S37_9747, 0.0), Value(0.04)), add(element(S37_9747, 1.0), Value(0.8))})}); f495(t7109, 0.025, ({ const Value t7108[] = {TX(69)}; call(tint4_9742, undefined, t7108, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
}
// cash 22416
Value w533(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value area5_9745 = c.fn->held_()[3];   
(void)({ double t7123 = (num(x_9750) - 0.02); f494(Value(t7123), y_9751, 0.13, 0.06, ({ const Value t7122[] = {TX(360)}; call(tint4_9742, undefined, t7122, uint32_t(1)); }), undefined, area5_9745); });
return undefined;
}
// plug 22563
Value w571(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value line8_9743 = c.fn->held_()[3]; const Value c2_9739 = c.fn->held_()[4]; const Value w_9740 = c.fn->held_()[5];   
(void)({ Value t7300 = listed({listed({x_9750, Value((num(y_9751) - 0.02))}), listed({add(x_9750, Value(0.03)), add(y_9751, Value(0.07))})}); f495(t7300, 0.03, ({ const Value t7299[] = {TX(404)}; call(tint4_9742, undefined, t7299, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ Value t7302 = listed({listed({add(x_9750, Value(0.03)), add(y_9751, Value(0.07))}), listed({add(x_9750, Value(0.04)), add(y_9751, Value(0.1))})}); f495(t7302, 0.02, ({ const Value t7301[] = {TX(69)}; call(tint4_9742, undefined, t7301, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
return undefined;
}
// st5 23055
Value f598(Value l_9987, double w_9988, double w2_9989, bool near11_9840, double m3_9833, Box* c2_9824, bool close3_9841, Value q2_9830, Value rings3_9983) { Globals& G = *now_; if (missing(w2_9989)) w2_9989 = (w_9988 * 0.35); 
double n3_9990 = (near11_9840 ? 7.0 : 4.0); Value pts3_9992 = Value(array()); Value ws_9993 = Value(array());
{ double i_9996 = 0.0;
for (; (i_9996 <= n3_9990); (i_9996 = (i_9996 + 1.0))) {
{
(void)({ const Value t7968 = pts3_9992; ({ const Value t7969[] = {f599((i_9996 / n3_9990), l_9987)}; invoke(t7968, NM(5), SITE(5169), t7969, uint32_t(1)); }); });
(void)({ const Value t7970 = ws_9993; ({ const Value t7971[] = {Value((num(({ const Value t7972[] = {({ const Value t7973[] = {Value(w_9988), Value(w2_9989), Value((i_9996 / n3_9990))}; call(G.mix_26, undefined, t7973, uint32_t(3)); }), Value((0.9 / m3_9833))}; call(G.max3_691, undefined, t7972, uint32_t(2)); })) / 2.0))}; invoke(t7970, NM(5), SITE(5170), t7971, uint32_t(1)); }); });
}
} }
(void)f588(c2_9824->v, pts3_9992, ws_9993);
if ((((close3_9841 && !truthy(get(q2_9830, NM(724), SITE(5171)))) && !equal(get(q2_9830, NM(753), SITE(5172)), TX(464))) && !equal(get(q2_9830, NM(753), SITE(5173)), TX(433)))) {
{ double i_9997 = 1.0;
for (; (i_9997 < 8.0); (i_9997 = (i_9997 + 1.0))) {
{
double t_9998 = (i_9997 / 9.0); Value p_9999 = f599(t_9998, l_9987); double r_10000 = (num(({ const Value t7975[] = {Value(w_9988), Value(w2_9989), Value(t_9998)}; call(G.mix_26, undefined, t7975, uint32_t(3)); })) * 0.42);
(void)({ const Value t7976 = rings3_9983; ({ const Value t7977[] = {listed({Value((num(element(p_9999, 0.0)) - r_10000)), Value((num(element(p_9999, 1.0)) - (r_10000 * 0.4))), add(element(p_9999, 0.0), Value(r_10000)), add(element(p_9999, 1.0), Value((r_10000 * 0.4)))})}; invoke(t7976, NM(5), SITE(5174), t7977, uint32_t(1)); }); });
}
} }
}
return undefined;
}
// hump 23358
Value f613(Value q2_9830, Box* c2_9824) { 
if ((!truthy(get(q2_9830, NM(16), SITE(5388))) && !truthy(get(q2_9830, NM(765), SITE(5389))))) {
return undefined;
}
(void)({ const Value t8307 = c2_9824->v; invoke(t8307, NM(132), SITE(5390), nullptr, uint32_t(0)); });
if (truthy(get(q2_9830, NM(16), SITE(5391)))) {
{
(void)({ const Value t8308 = c2_9824->v; ({ const Value t8309[] = {Value(0.16), Value(0.94)}; invoke(t8308, NM(139), SITE(5392), t8309, uint32_t(2)); }); });
(void)({ const Value t8310 = c2_9824->v; ({ const Value t8311[] = {Value(0.24), Value(1.2), Value(0.4), Value(1.2)}; invoke(t8310, NM(322), SITE(5393), t8311, uint32_t(4)); }); });
(void)({ const Value t8312 = c2_9824->v; ({ const Value t8313[] = {Value(0.54), Value(1.18), Value(0.56), Value(0.96)}; invoke(t8312, NM(322), SITE(5394), t8313, uint32_t(4)); }); });
(void)({ const Value t8314 = c2_9824->v; invoke(t8314, NM(137), SITE(5395), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_9830, NM(765), SITE(5396)))) {
{
(void)({ const Value t8315 = c2_9824->v; ({ const Value t8316[] = {Value(0.4), Value(0.62)}; invoke(t8315, NM(139), SITE(5397), t8316, uint32_t(2)); }); });
(void)({ const Value t8317 = c2_9824->v; ({ const Value t8318[] = {Value(0.62), Value(0.36), Value(0.78), Value(0.7)}; invoke(t8317, NM(322), SITE(5398), t8318, uint32_t(4)); }); });
(void)({ const Value t8319 = c2_9824->v; invoke(t8319, NM(137), SITE(5399), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// person 25622
Value f676(Value c2_10692, Value x_10693, Value y_10694, Value m3_10695, Value o_10696) { Globals& G = *now_; if (missing(o_10696)) o_10696 = Value(object()); 
Value n3_10697 = ({ const Value t10890 = get(o_10696, NM(815), SITE(6989)); !t10890.none() ? t10890 : ({ const Value t10889[] = {o_10696}; call(G.own2_785, undefined, t10889, uint32_t(1)); }); }); bool going2_10698 = ({ Value t10891 = get(o_10696, NM(79), SITE(6990)); !equal(t10891, ({ 0.0; undefined; })); }); Value has8_10699 = (({ Value t10894 = get(o_10696, NM(10), SITE(6993)); isIn(t10894, G.HAS_784); }) ? ({ Value t10892 = G.HAS_784; element(t10892, get(o_10696, NM(10), SITE(6991))); }) : ({ const Value t10893 = get(o_10696, NM(10), SITE(6992)); truthy(t10893) ? t10893 : ({ 0.0; undefined; }); })); Value q2_10700 = ({ Obj* t10895 = object(4); copyInto(t10895, o_10696); t10895->put(NM(10), has8_10699); t10895->put(NM(119), ((equal(get(o_10696, NM(10), SITE(6995)), TX(60)) || equal(get(o_10696, NM(10), SITE(6996)), TX(602))) ? ({ const Value t10896 = get(o_10696, NM(119), SITE(6994)); truthy(t10896) ? t10896 : TX(601); }) : ({ 0.0; undefined; }))); t10895->put(NM(94), ({ Value t10898 = ({ const Value t10897 = get(o_10696, NM(94), SITE(6997)); truthy(t10897) ? t10897 : Value(0.0); }); add(t10898, Value((num(n3_10697) * 0.37))); })); Value{t10895}; });
if ((equal(get(o_10696, NM(84), SITE(6998)), TX(49)) || going2_10698)) {
(void)({ const Value t10899 = TX(48); set(q2_10700, NM(84), t10899, SITE(6999)); t10899; });
} else {
if ((!truthy(get(o_10696, NM(84), SITE(7000))) || equal(get(o_10696, NM(84), SITE(7001)), TX(48)))) {
(void)({ const Value t10902 = (equal(get(o_10696, NM(10), SITE(7007)), TX(607)) ? TX(603) : (equal(get(o_10696, NM(10), SITE(7006)), TX(606)) ? TX(604) : (equal(get(o_10696, NM(10), SITE(7005)), TX(302)) ? TX(605) : (truthy(({ const Value t10901 = get(o_10696, NM(10), SITE(7003)); truthy(t10901) ? t10901 : get(o_10696, NM(120), SITE(7004)); })) ? TX(48) : ({ Value t10900 = G.IDLE_783; element(t10900, Jmod(num(n3_10697), num(lengthOf(G.IDLE_783, SITE(7002))))); }))))); set(q2_10700, NM(84), t10902, SITE(7008)); t10902; });
} else {
if ((equal(get(o_10696, NM(84), SITE(7009)), TX(608)) && equal(get(o_10696, NM(10), SITE(7010)), TX(609)))) {
(void)({ const Value t10903 = TX(610); set(q2_10700, NM(84), t10903, SITE(7011)); t10903; });
}
}
}
if (truthy(get(o_10696, NM(816), SITE(7012)))) {
(void)({ const Value t10905 = ({ const Value t10904 = listed({Value(0.08), Value(0.37)}); set(q2_10700, NM(612), t10904, SITE(7013)); t10904; }); set(q2_10700, NM(611), t10905, SITE(7014)); t10905; });
} else {
if (truthy(get(o_10696, NM(120), SITE(7015)))) {
(void)({ const Value t10906 = listed({Value(0.2), Value((-0.15))}); set(q2_10700, NM(611), t10906, SITE(7016)); t10906; });
} else {
if (truthy(get(o_10696, NM(174), SITE(7017)))) {
(void)({ const Value t10907 = listed({Value(0.48), Value((-0.12))}); set(q2_10700, NM(611), t10907, SITE(7018)); t10907; });
} else {
if (equal(get(o_10696, NM(10), SITE(7019)), TX(611))) {
(void)({ const Value t10908 = listed({Value(0.28), Value(0.2)}); set(q2_10700, NM(611), t10908, SITE(7020)); t10908; });
} else {
if ((equal(get(o_10696, NM(10), SITE(7021)), TX(302)) && going2_10698)) {
(void)({ const Value t10909 = listed({Value(0.3), Value(0.14)}); set(q2_10700, NM(611), t10909, SITE(7022)); t10909; });
}
}
}
}
}
(void)f465(c2_10692, x_10693, y_10694, m3_10695, q2_10700);
return undefined;
}
Value w676(const Call& c) { (void)c;  return Value(f676(c[0], c[1], c[2], c[3], c[4])); }
// trace3 27464
Value f770(Value z_11308, Value back4_11309, double n3_11291, Value XS_11290, Value c2_11278, Value PX_11283, Value PY_11284, Value world_11279) { 
{ double q2_11310 = 0.0;
for (; (q2_11310 <= n3_11291); (q2_11310 = (q2_11310 + 1.0))) {
{
Value X_11311 = element(XS_11290, (truthy(back4_11309) ? (n3_11291 - q2_11310) : q2_11310));
(void)({ const Value t12346 = c2_11278; ({ Arr* t12347 = array(1); spread(t12347, f769(X_11311, ({ const Value t12348[] = {X_11311}; call(z_11308, undefined, t12348, uint32_t(1)); }), PX_11283, PY_11284, world_11279)); const Value t12347r = invoke(t12346, NM(138), SITE(7962), t12347->a, uint32_t(t12347->n)); keep(t12347); t12347r; }); });
}
} }
return undefined;
}
// run9 27493
Value f774(Value z_11318, double al_11319, double w_11320, Value c2_11278, double n3_11291, Value XS_11290, Value css11_11280, Value mark_11297, Value PX_11283, Value PY_11284, Value world_11279) { 
(void)({ const Value t12364 = c2_11278; invoke(t12364, NM(132), SITE(7972), nullptr, uint32_t(0)); });
{ double q2_11321 = 0.0;
for (; (q2_11321 <= n3_11291); (q2_11321 = (q2_11321 + 1.0))) {
{
Value X_11322 = element(XS_11290, q2_11321);
(void)({ const Value t12366 = c2_11278; const Value t12367 = element(t12366, (truthy(q2_11321) ? TX(87) : TX(88))); ({ Arr* t12368 = array(1); spread(t12368, f769(X_11322, ({ const Value t12369[] = {X_11322}; call(z_11318, undefined, t12369, uint32_t(1)); }), PX_11283, PY_11284, world_11279)); const Value t12368r = call(t12367, t12366, t12368->a, uint32_t(t12368->n)); keep(t12368); t12368r; }); });
}
} }
(void)({ const Value t12371 = ({ const Value t12370[] = {mark_11297, Value(al_11319)}; call(css11_11280, undefined, t12370, uint32_t(2)); }); set(c2_11278, NM(131), t12371, SITE(7973)); t12371; });
(void)({ const double t12372 = w_11320; set(c2_11278, NM(135), Value(t12372), SITE(7974)); t12372; });
(void)({ const Value t12373 = c2_11278; invoke(t12373, NM(136), SITE(7975), nullptr, uint32_t(0)); });
return undefined;
}
// function 27546
Value w785(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_11344 = c.fn->held_()[0]; const Value P14_11345 = c.fn->held_()[1]; const Value warm14_11350 = c.fn->held_()[2]; const Value i_11333 = c.fn->held_()[3];  Value K2_11372 = c[0]; Value B8_11373 = c[1]; 
return ({ const Value t12435 = ({ const Value t12434 = get(look7_11344, NM(417), SITE(8020)); truthy(t12434) ? t12434 : G.house_5324; }); ({ const Value t12436[] = {K2_11372, B8_11373, look7_11344, P14_11345, warm14_11350, i_11333, G.WC_898}; call(t12435, undefined, t12436, uint32_t(7)); }); });
}
// function 28950
Value w985(const Call& c) { (void)c;     Value a2_11887 = c[0]; 
return ({ const Value t15107 = ({ 0.0; undefined; }); set(a2_11887, NM(10), t15107, SITE(9701)); t15107; });
}
// function 28983
static Sleeper g993(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11899 = c[0]; 
Value a2_11900 = ({ const Value t15164 = S37_11899; ({ const Value t15165[] = {TX(699), TX(35)}; invoke(t15164, NM(888), SITE(9735), t15165, uint32_t(2)); }); }); Value b_11901 = ({ const Value t15166 = S37_11899; ({ const Value t15167[] = {TX(893), TX(32)}; invoke(t15166, NM(888), SITE(9736), t15167, uint32_t(2)); }); }); Value t_11902 = ({ const Value t15168 = S37_11899; ({ const Value t15169[] = {TX(1025), add(get(S37_11899, NM(0), SITE(9737)), Value(0.5)), add(get(S37_11899, NM(74), SITE(9738)), Value(0.03)), made(SHAPE(177), {TX(364)})}; invoke(t15168, NM(895), SITE(9739), t15169, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t15170 = S37_11899; ({ const Value t15171[] = {({ const Value t15172 = a2_11900; ({ const Value t15173[] = {Value((num(get(S37_11899, NM(0), SITE(9740))) - 0.1)), get(S37_11899, NM(74), SITE(9741))}; invoke(t15172, NM(886), SITE(9742), t15173, uint32_t(2)); }); }), ({ const Value t15174 = b_11901; ({ const Value t15175[] = {add(get(S37_11899, NM(0), SITE(9743)), Value(0.5)), get(S37_11899, NM(74), SITE(9744))}; invoke(t15174, NM(886), SITE(9745), t15175, uint32_t(2)); }); })}; invoke(t15170, NM(232), SITE(9746), t15171, uint32_t(2)); }); })});
(void)({ const double t15176 = (-1.0); set(b_11901, NM(85), Value(t15176), SITE(9747)); t15176; });
(void)({ const Value t15178 = ({ const Value t15177 = TX(847); set(b_11901, NM(84), t15177, SITE(9748)); t15177; }); set(b_11901, NM(433), t15178, SITE(9749)); t15178; });
(void)({ const double t15179 = 1.0; set(a2_11900, NM(85), Value(t15179), SITE(9750)); t15179; });
{ double i_11903 = 0.0;
for (; (i_11903 < 4.0); (i_11903 = (i_11903 + 1.0))) {
{
(void)(co_await Each{({ const Value t15181 = S37_11899; ({ const Value t15182[] = {({ const Value t15183 = a2_11900; ({ const Value t15184[] = {TX(770), Value(5.0), made(SHAPE(92), {TX(762)})}; invoke(t15183, NM(890), SITE(9751), t15184, uint32_t(3)); }); }), ({ const Value t15185 = b_11901; ({ const Value t15186[] = {({ const Value t15187 = S37_11899; ({ const Value t15188[] = {TX(847), TX(991)}; invoke(t15187, NM(887), SITE(9752), t15188, uint32_t(2)); }); }), Value(5.0), made(SHAPE(92), {TX(674)})}; invoke(t15185, NM(890), SITE(9753), t15186, uint32_t(3)); }); })}; invoke(t15181, NM(232), SITE(9754), t15182, uint32_t(2)); }); })});
}
} }
(void)({ const double t15189 = 0.0; set(b_11901, NM(433), Value(t15189), SITE(9755)); t15189; });
(void)({ const Value t15190 = S37_11899; ({ const Value t15191[] = {TX(932), Value((-24.0)), b_11901}; invoke(t15190, NM(870), SITE(9756), t15191, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15192 = S37_11899; ({ const Value t15193[] = {({ const Value t15194 = a2_11900; ({ const Value t15195[] = {TX(797), Value(2.0)}; invoke(t15194, NM(890), SITE(9757), t15195, uint32_t(2)); }); }), ({ const Value t15196 = b_11901; ({ const Value t15197[] = {TX(166), Value(1.0)}; invoke(t15196, NM(890), SITE(9758), t15197, uint32_t(2)); }); })}; invoke(t15192, NM(232), SITE(9759), t15193, uint32_t(2)); }); })});
(void)({ const bool t15198 = true; set(t_11902, NM(896), Value(t15198), SITE(9760)); t15198; });
(void)(co_await Each{({ const Value t15199 = S37_11899; ({ const Value t15200[] = {({ const Value t15201 = a2_11900; ({ const Value t15202[] = {Value((-1.0))}; invoke(t15201, NM(892), SITE(9761), t15202, uint32_t(1)); }); }), ({ const Value t15203 = b_11901; ({ const Value t15204[] = {Value(1.0)}; invoke(t15203, NM(892), SITE(9762), t15204, uint32_t(1)); }); })}; invoke(t15199, NM(232), SITE(9763), t15200, uint32_t(2)); }); })});
co_return undefined;
}
Value w993(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g993(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29242
static Sleeper g1028(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11983 = c[0]; 
Value b_11984 = ({ const Value t15738 = S37_11983; ({ const Value t15739[] = {({ Obj* t15740 = object(8); copyInto(t15740, ({ const Value t15741 = S37_11983; ({ const Value t15742[] = {TX(867)}; invoke(t15741, NM(877), SITE(10079), t15742, uint32_t(1)); }); })); t15740->put(NM(102), TX(1093)); t15740->put(NM(103), TX(1093)); t15740->put(NM(110), Value(1.1)); t15740->put(NM(113), Value(0.0)); t15740->put(NM(115), Value(0.0)); t15740->put(NM(631), Value(0.0)); t15740->put(NM(617), TX(1093)); Value{t15740}; }), TX(35)}; invoke(t15738, NM(888), SITE(10080), t15739, uint32_t(2)); }); }); Value g_11985 = ({ const Value t15743 = S37_11983; ({ const Value t15744[] = {TX(893), TX(35)}; invoke(t15743, NM(888), SITE(10081), t15744, uint32_t(2)); }); }); Value l_11986 = ({ const Value t15745[] = {S37_11983, listed({TX(893), TX(867), TX(16), TX(702)}), Value(4.0), TX(35)}; call(G.group2_923, undefined, t15745, uint32_t(4)); });
(void)({ const Value t15746 = l_11986; ({ const Value t15747[] = {Value(function(w1029, "", 1, {}, 2))}; invoke(t15746, NM(12), SITE(10082), t15747, uint32_t(1)); }); });
(void)({ const Value t15748 = TX(1094); set(b_11984, NM(10), t15748, SITE(10083)); t15748; });
(void)(co_await Each{({ const Value t15749 = S37_11983; ({ Arr* t15750 = array(3); t15750->push(({ const Value t15751 = g_11985; ({ const Value t15752[] = {add(get(S37_11983, NM(0), SITE(10084)), Value(0.4)), get(S37_11983, NM(74), SITE(10085))}; invoke(t15751, NM(886), SITE(10086), t15752, uint32_t(2)); }); })); t15750->push(({ const Value t15753 = b_11984; ({ const Value t15754[] = {Value((num(get(S37_11983, NM(0), SITE(10087))) - 0.3)), get(S37_11983, NM(74), SITE(10088))}; invoke(t15753, NM(886), SITE(10089), t15754, uint32_t(2)); }); })); spread(t15750, ({ const Value t15755 = l_11986; ({ const Value t15756[] = {Value(function(w1030, "", 2, {S37_11983}, 2))}; invoke(t15755, NM(41), SITE(10090), t15756, uint32_t(1)); }); })); const Value t15750r = invoke(t15749, NM(232), SITE(10091), t15750->a, uint32_t(t15750->n)); keep(t15750); t15750r; }); })});
(void)({ const double t15757 = (-1.0); set(g_11985, NM(85), Value(t15757), SITE(10092)); t15757; });
(void)({ const double t15758 = 1.0; set(b_11984, NM(85), Value(t15758), SITE(10093)); t15758; });
(void)(co_await Each{({ const Value t15759 = S37_11983; ({ Arr* t15760 = array(3); t15760->push(({ const Value t15761 = b_11984; ({ const Value t15762[] = {TX(1095), Value(3.0)}; invoke(t15761, NM(890), SITE(10094), t15762, uint32_t(2)); }); })); t15760->push(({ const Value t15763 = g_11985; ({ const Value t15764[] = {TX(1095), Value(3.0)}; invoke(t15763, NM(890), SITE(10095), t15764, uint32_t(2)); }); })); spread(t15760, ({ const Value t15765 = l_11986; ({ const Value t15766[] = {Value(function(w1031, "", 1, {}, 2))}; invoke(t15765, NM(41), SITE(10096), t15766, uint32_t(1)); }); })); const Value t15760r = invoke(t15759, NM(232), SITE(10097), t15760->a, uint32_t(t15760->n)); keep(t15760); t15760r; }); })});
(void)({ const Value t15767 = S37_11983; ({ const Value t15768[] = {TX(772), Value((-14.0)), element(l_11986, 0.0)}; invoke(t15767, NM(870), SITE(10098), t15768, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15769 = S37_11983; ({ Arr* t15770 = array(3); t15770->push(({ const Value t15771 = b_11984; ({ const Value t15772[] = {TX(954), Value(6.0)}; invoke(t15771, NM(890), SITE(10099), t15772, uint32_t(2)); }); })); t15770->push(({ const Value t15773 = g_11985; ({ const Value t15774[] = {TX(954), Value(6.0)}; invoke(t15773, NM(890), SITE(10100), t15774, uint32_t(2)); }); })); spread(t15770, ({ const Value t15775 = l_11986; ({ const Value t15776[] = {Value(function(w1032, "", 1, {}, 2))}; invoke(t15775, NM(41), SITE(10101), t15776, uint32_t(1)); }); })); const Value t15770r = invoke(t15769, NM(232), SITE(10102), t15770->a, uint32_t(t15770->n)); keep(t15770); t15770r; }); })});
(void)({ const double t15777 = (-1.0); set(b_11984, NM(85), Value(t15777), SITE(10103)); t15777; });
(void)(co_await Each{({ const Value t15778 = S37_11983; ({ Arr* t15779 = array(2); t15779->push(({ const Value t15780 = b_11984; ({ const Value t15781[] = {TX(916), Value(1.4)}; invoke(t15780, NM(890), SITE(10104), t15781, uint32_t(2)); }); })); spread(t15779, ({ const Value t15782 = l_11986; ({ const Value t15783[] = {Value(function(w1033, "", 1, {}, 2))}; invoke(t15782, NM(41), SITE(10105), t15783, uint32_t(1)); }); })); const Value t15779r = invoke(t15778, NM(232), SITE(10106), t15779->a, uint32_t(t15779->n)); keep(t15779); t15779r; }); })});
(void)({ const Value t15784 = ({ 0.0; undefined; }); set(b_11984, NM(10), t15784, SITE(10107)); t15784; });
(void)({ const Value t15785 = TX(1094); set(element(l_11986, 1.0), NM(10), t15785, SITE(10108)); t15785; });
(void)(co_await Each{({ const Value t15786 = element(l_11986, 1.0); ({ const Value t15787[] = {TX(772), Value(2.4)}; invoke(t15786, NM(890), SITE(10109), t15787, uint32_t(2)); }); })});
(void)({ const Value t15788 = S37_11983; ({ const Value t15789[] = {TX(1015), Value((-18.0)), element(l_11986, 1.0)}; invoke(t15788, NM(870), SITE(10110), t15789, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15790 = S37_11983; ({ Arr* t15791 = array(1); spread(t15791, ({ const Value t15793 = ({ Arr* t15792 = array(3); t15792->push(b_11984); t15792->push(g_11985); spread(t15792, l_11986); Value{t15792}; }); ({ const Value t15794[] = {Value(function(w1034, "", 1, {}, 2))}; invoke(t15793, NM(41), SITE(10111), t15794, uint32_t(1)); }); })); const Value t15791r = invoke(t15790, NM(232), SITE(10112), t15791->a, uint32_t(t15791->n)); keep(t15791); t15791r; }); })});
co_return undefined;
}
Value w1028(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1028(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29681
Value w1092(const Call& c) { (void)c;     Value a2_12130 = c[0]; 
return ({ const Value t16847 = a2_12130; ({ const Value t16848[] = {Value((-1.0)), made(SHAPE(179), {Value(true)})}; invoke(t16847, NM(892), SITE(10845), t16848, uint32_t(2)); }); });
}
// function 29779
Value w1100(const Call& c) { (void)c;   const Value a2_12140 = c.fn->held_()[0];  Value q2_12145 = c[0]; 
return Value(!equal(q2_12145, a2_12140));
}
// function 31341
static Sleeper g1263(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12598 = c[0]; 
Value l_12599 = ({ const Value t20130[] = {S37_12598, listed({TX(867), TX(653), TX(702), TX(16)}), ({ const Value t20131 = S37_12598; ({ const Value t20132[] = {Value(2.0), Value(3.0)}; invoke(t20131, NM(887), SITE(13030), t20132, uint32_t(2)); }); })}; call(G.group3_934, undefined, t20130, uint32_t(3)); });
(void)(co_await Each{({ const Value t20133 = S37_12598; ({ Arr* t20134 = array(1); spread(t20134, ({ const Value t20135 = l_12599; ({ const Value t20136[] = {Value(function(w1264, "", 2, {l_12599, S37_12598}, 2))}; invoke(t20135, NM(41), SITE(13031), t20136, uint32_t(1)); }); })); const Value t20134r = invoke(t20133, NM(232), SITE(13032), t20134->a, uint32_t(t20134->n)); keep(t20134); t20134r; }); })});
co_return undefined;
}
Value w1263(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1263(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31481
Value w1293(const Call& c) { Globals& G = *now_; (void)c;     Value a2_12659 = c[0]; 
return ({ const Value t20540 = a2_12659; ({ const Value t20541[] = {Value((-1.0)), G.slow_932}; invoke(t20540, NM(892), SITE(13271), t20541, uint32_t(2)); }); });
}
// function 32936
static Sleeper g1318(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12793 = c[0]; 
const Value t21323 = listOf(({ const Value t21322[] = {S37_12793, TX(653), Value(2.0)}; call(G.group4_949, undefined, t21322, uint32_t(3)); })); Value a2_12794 = element(t21323, 0.0); Value b_12795 = element(t21323, 1.0);
(void)(co_await Each{({ const Value t21324 = S37_12793; ({ const Value t21325[] = {({ const Value t21326 = a2_12794; ({ const Value t21327[] = {add(get(S37_12793, NM(0), SITE(13774)), Value(0.5)), get(S37_12793, NM(74), SITE(13775)), G.slow2_948}; invoke(t21326, NM(886), SITE(13776), t21327, uint32_t(3)); }); }), ({ const Value t21328 = b_12795; ({ const Value t21329[] = {Value((num(get(S37_12793, NM(0), SITE(13777))) - 0.5)), get(S37_12793, NM(74), SITE(13778)), G.slow2_948}; invoke(t21328, NM(886), SITE(13779), t21329, uint32_t(3)); }); })}; invoke(t21324, NM(232), SITE(13780), t21325, uint32_t(2)); }); })});
(void)({ const double t21330 = 1.0; set(a2_12794, NM(85), Value(t21330), SITE(13781)); t21330; });
(void)({ const double t21331 = 1.0; set(b_12795, NM(85), Value(t21331), SITE(13782)); t21331; });
(void)(co_await Each{({ const Value t21332 = S37_12793; ({ const Value t21333[] = {({ const Value t21334 = b_12795; ({ const Value t21335[] = {TX(610), ({ const Value t21336 = S37_12793; ({ const Value t21337[] = {Value(6.0), Value(9.0)}; invoke(t21336, NM(86), SITE(13783), t21337, uint32_t(2)); }); }), made(SHAPE(92), {TX(609)})}; invoke(t21334, NM(890), SITE(13784), t21335, uint32_t(3)); }); }), ({ const Value t21338 = a2_12794; ({ const Value t21339[] = {TX(47), Value(6.0)}; invoke(t21338, NM(890), SITE(13785), t21339, uint32_t(2)); }); })}; invoke(t21332, NM(232), SITE(13786), t21333, uint32_t(2)); }); })});
(void)({ const double t21340 = (-1.0); set(a2_12794, NM(85), Value(t21340), SITE(13787)); t21340; });
(void)({ const double t21341 = (-1.0); set(b_12795, NM(85), Value(t21341), SITE(13788)); t21341; });
(void)(co_await Each{({ const Value t21342 = S37_12793; ({ const Value t21343[] = {({ const Value t21344 = a2_12794; ({ const Value t21345[] = {TX(673), ({ const Value t21346 = S37_12793; ({ const Value t21347[] = {Value(5.0), Value(8.0)}; invoke(t21346, NM(86), SITE(13789), t21347, uint32_t(2)); }); }), made(SHAPE(92), {TX(762)})}; invoke(t21344, NM(890), SITE(13790), t21345, uint32_t(3)); }); }), ({ const Value t21348 = b_12795; ({ const Value t21349[] = {TX(771), Value(5.0)}; invoke(t21348, NM(890), SITE(13791), t21349, uint32_t(2)); }); })}; invoke(t21342, NM(232), SITE(13792), t21343, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21350 = S37_12793; ({ const Value t21351[] = {({ const Value t21352 = a2_12794; ({ const Value t21353[] = {TX(797), Value(1.6)}; invoke(t21352, NM(890), SITE(13793), t21353, uint32_t(2)); }); }), ({ const Value t21354 = b_12795; ({ const Value t21355[] = {TX(797), Value(1.6)}; invoke(t21354, NM(890), SITE(13794), t21355, uint32_t(2)); }); })}; invoke(t21350, NM(232), SITE(13795), t21351, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21356 = S37_12793; ({ const Value t21357[] = {({ const Value t21358 = a2_12794; ({ const Value t21359[] = {G.slow2_948}; invoke(t21358, NM(420), SITE(13796), t21359, uint32_t(1)); }); }), ({ const Value t21360 = b_12795; ({ const Value t21361[] = {G.slow2_948}; invoke(t21360, NM(420), SITE(13797), t21361, uint32_t(1)); }); })}; invoke(t21356, NM(232), SITE(13798), t21357, uint32_t(2)); }); })});
co_return undefined;
}
Value w1318(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1318(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37339
Value w1454(const Call& c) { (void)c;   const double x02_13398 = num(c.fn->held_()[0]); const double s2_13397 = num(c.fn->held_()[1]); const Value high4_13399 = c.fn->held_()[2];  const Value t23464 = listOf(c[0]); Value x_13414 = element(t23464, 0.0); Value y_13415 = element(t23464, 1.0); 
return listed({Value(((num(x_13414) - x02_13398) * s2_13397)), Value(((num(high4_13399) - num(y_13415)) * s2_13397))});
}
// function 42593
Value w1624(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_14685 = c.fn->held_()[0];  Value X_14712 = c[0]; 
return Value((0.28 + (0.22 * num(({ const Value t26853[] = {sd_14685, Value(1011.0), Value((num(X_14712) / 5.0))}; call(G.noise_30, undefined, t26853, uint32_t(3)); })))));
}
// function 42889
Value w1658(const Call& c) { (void)c;   const Value c2_14895 = c.fn->held_()[0];  Value p_14991 = c[0]; Value x_14992 = c[1]; Value y_14993 = c[2]; Value k_14994 = c[3]; 
if (equal(get(p_14991, NM(107), SITE(17899)), TX(1569))) {
(void)f1656(p_14991, x_14992, y_14993, k_14994, (0.05 * num(k_14994)), 1.0, c2_14895);
}
return undefined;
}
// in2 43939
double f1735(Value q2_15396) { Globals& G = *now_; 
return (num(({ const Value t27752[] = {q2_15396}; call(G.base_39, undefined, t27752, uint32_t(1)); })) - 2.0);
}
// at11 52019
Value f1985(Value X2_18264, Box* PX_17125, Value z_18250, Box* PY_17126, Value world_17095, Box* land_17111, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Box* yh_17122, Box* H0_17119) { 
return listed({f2094(X2_18264, z_18250, carX_17120, s2_17116, f3_17114, dz_17106), Value((less(z_18250, Value(52.0), 0) ? f2095(({ const Value t34693 = world_17095; ({ const Value t34694[] = {X2_18264}; invoke(t34693, NM(338), SITE(22354), t34694, uint32_t(1)); }); }), z_18250, yh_17122, H0_17119, f3_17114, dz_17106) : (f2095(({ const Value t34695 = land_17111->v; ({ const Value t34696[] = {X2_18264, z_18250}; invoke(t34695, NM(6), SITE(22355), t34696, uint32_t(2)); }); }), z_18250, yh_17122, H0_17119, f3_17114, dz_17106) + 1.0)))});
}
Value w1985(const Call& c) { (void)c; Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_18250 = c.fn->held_()[1]; Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_17095 = c.fn->held_()[3]; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f1985(c[0], PX_17125, z_18250, PY_17126, world_17095, land_17111, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119)); }
// stones 52607
Value f2022(Value g_18516, Value zf_18517, Box* X02_17221, Box* X12_17222, Box* f3_17114, Box* dz_17106, Box* smear_17187, Box* PX_17125, Box* PY_17126, Value world_17095, Box* c2_17093, Box* along3_17294, Box* L2_17146, Box* carX_17120, Box* s2_17116, Box* yh_17122, Box* H0_17119) { Globals& G = *now_; 
double a2_18518 = ({ Value t35220 = get(g_18516, NM(100), SITE(22673)); Jmax(num(t35220), (num(X02_17221->v) - 6.0)); }); double b_18519 = ({ Value t35221 = get(g_18516, NM(169), SITE(22674)); Jmin(num(t35221), num(add(X12_17222->v, Value(6.0)))); });
if ((b_18519 <= a2_18518)) {
return undefined;
}
double m3_18520 = (num(f3_17114->v) / num(add(({ const Value t35222[] = {Value(((a2_18518 + b_18519) / 2.0))}; call(zf_18517, undefined, t35222, uint32_t(1)); }), dz_17106->v))); double fade2_18521 = (1.0 - (0.7 * num(({ const Value t35223[] = {Value(((num(smear_17187->v) * m3_18520) / 16.0))}; call(G.clamp_25, undefined, t35223, uint32_t(1)); })))); bool wall4_18522 = equal(get(g_18516, NM(9), SITE(22675)), Value(1.0));
(void)({ const Value t35224 = c2_17093->v; invoke(t35224, NM(132), SITE(22676), nullptr, uint32_t(0)); });
if (wall4_18522) {
{
Value XS_18527 = f2004(Value(a2_18518), Value(b_18519), Value(3.0));
(void)({ const Value t35225 = XS_18527; ({ const Value t35226[] = {Value(function(w2025, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(reinterpret_cast<uint64_t>(PX_17125), 0), zf_18517, Value(reinterpret_cast<uint64_t>(PY_17126), 0), world_17095, Value(reinterpret_cast<uint64_t>(carX_17120), 0), Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0), g_18516, Value(m3_18520)}, 2))}; invoke(t35225, NM(12), SITE(22677), t35226, uint32_t(1)); }); });
{ double i_18532 = (num(lengthOf(XS_18527, SITE(22678))) - 1.0);
for (; (i_18532 >= 0.0); (i_18532 = (i_18532 - 1.0))) {
(void)({ const Value t35228 = c2_17093->v; ({ Arr* t35229 = array(1); spread(t35229, f2023(element(XS_18527, i_18532), PX_17125, zf_18517, PY_17126, world_17095, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119)); const Value t35229r = invoke(t35228, NM(138), SITE(22679), t35229->a, uint32_t(t35229->n)); keep(t35229); t35229r; }); });
} }
(void)({ const Value t35230 = c2_17093->v; invoke(t35230, NM(137), SITE(22680), nullptr, uint32_t(0)); });
}
} else {
{ double X_18533 = (std::ceil(((a2_18518 + 0.9) / 5.0)) * 5.0);
for (; (X_18533 < (b_18519 - 0.9)); (void)(X_18533 = (X_18533 + 5.0))) {
{
const Value t35232 = listOf(f2023(Value(X_18533), PX_17125, zf_18517, PY_17126, world_17095, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119)); Value x_18534 = element(t35232, 0.0); Value y_18535 = element(t35232, 1.0); double W6_18536 = ((1.7 * m3_18520) + ((num(smear_17187->v) * m3_18520) * 0.5));
(void)({ const Value t35233 = c2_17093->v; ({ const Value t35234[] = {x_18534, Value((num(y_18535) - (0.55 * m3_18520))), Value(W6_18536), Value(((0.55 * m3_18520) + 1.0))}; invoke(t35233, NM(227), SITE(22681), t35234, uint32_t(4)); }); });
}
} }
}
(void)({ Value t35239 = c2_17093->v; ({ const Value t35238 = ({ const Value t35235[] = {({ const Value t35236 = L2_17146->v; ({ const Value t35237[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t35236, NM(229), SITE(22682), t35237, uint32_t(1)); }); })}; call(G.css_1312, undefined, t35235, uint32_t(1)); }); set(t35239, NM(49), t35238, SITE(22683)); t35238; }); });
(void)({ const Value t35240 = c2_17093->v; invoke(t35240, NM(134), SITE(22684), nullptr, uint32_t(0)); });
(void)({ Value t35246 = c2_17093->v; ({ const Value t35245 = ({ const Value t35241[] = {({ const Value t35242[] = {({ const Value t35243 = L2_17146->v; ({ const Value t35244[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t35243, NM(229), SITE(22685), t35244, uint32_t(1)); }); }), G.BLACK6_1389, Value(0.42)}; call(G.mixc_1313, undefined, t35242, uint32_t(3)); }), Value(0.6)}; call(G.css_1312, undefined, t35241, uint32_t(2)); }); set(t35246, NM(131), t35245, SITE(22686)); t35245; }); });
(void)({ const double t35247 = 0.9; set(c2_17093->v, NM(135), Value(t35247), SITE(22687)); t35247; });
(void)({ const Value t35248 = c2_17093->v; invoke(t35248, NM(136), SITE(22688), nullptr, uint32_t(0)); });
if ((wall4_18522 && (fade2_18521 > 0.35))) {
{
(void)({ const Value t35249 = c2_17093->v; invoke(t35249, NM(132), SITE(22689), nullptr, uint32_t(0)); });
{ double X_18537 = (std::ceil((a2_18518 / 1.1)) * 1.1);
for (; (X_18537 < b_18519); (void)(X_18537 = (X_18537 + 1.1))) {
{
double j_18538 = Jround((X_18537 / 1.1)); const Value t35251 = listOf(f2023(Value(X_18537), PX_17125, zf_18517, PY_17126, world_17095, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119)); Value x_18539 = element(t35251, 0.0); Value y_18540 = element(t35251, 1.0); double h5_18541 = (f2024(Value(X_18537), g_18516, m3_18520) / 0.78); double u_18542 = (truthy(double(i32(j_18538) & i32(1.0))) ? 0.42 : 0.0);
(void)({ const Value t35252 = c2_17093->v; ({ const Value t35253[] = {x_18539, Value((num(y_18540) - (u_18542 * h5_18541)))}; invoke(t35252, NM(139), SITE(22690), t35253, uint32_t(2)); }); });
(void)({ const Value t35254 = c2_17093->v; ({ const Value t35255[] = {x_18539, Value((num(y_18540) - (Jmin(0.78, (u_18542 + 0.38)) * h5_18541)))}; invoke(t35254, NM(138), SITE(22691), t35255, uint32_t(2)); }); });
}
} }
(void)({ const Value t35256 = f2004(Value(a2_18518), Value(b_18519), Value(3.0)); ({ const Value t35257[] = {Value(function(w2026, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17093), 0), Value(reinterpret_cast<uint64_t>(PX_17125), 0), zf_18517, Value(reinterpret_cast<uint64_t>(PY_17126), 0), world_17095, Value(reinterpret_cast<uint64_t>(carX_17120), 0), Value(reinterpret_cast<uint64_t>(s2_17116), 0), Value(reinterpret_cast<uint64_t>(f3_17114), 0), Value(reinterpret_cast<uint64_t>(dz_17106), 0), Value(reinterpret_cast<uint64_t>(yh_17122), 0), Value(reinterpret_cast<uint64_t>(H0_17119), 0), g_18516, Value(m3_18520)}, 2))}; invoke(t35256, NM(12), SITE(22692), t35257, uint32_t(1)); }); });
(void)({ Value t35262 = c2_17093->v; ({ const Value t35261 = ({ const Value t35258[] = {({ const Value t35259 = L2_17146->v; ({ const Value t35260[] = {listed({Value(90.0), Value(86.0), Value(78.0)})}; invoke(t35259, NM(229), SITE(22693), t35260, uint32_t(1)); }); }), Value((0.8 * fade2_18521))}; call(G.css_1312, undefined, t35258, uint32_t(2)); }); set(t35262, NM(131), t35261, SITE(22694)); t35261; }); });
(void)({ const double t35263 = 0.7; set(c2_17093->v, NM(135), Value(t35263), SITE(22695)); t35263; });
(void)({ const Value t35264 = c2_17093->v; invoke(t35264, NM(136), SITE(22696), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 53071
Value w2061(const Call& c) { (void)c;   Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value q2_18790 = c[0]; 
return listed({({ Value t36020 = element(q2_18790, 0.0); f2094(t36020, element(q2_18790, 2.0), carX_17120, s2_17116, f3_17114, dz_17106); }), Value((({ Value t36021 = element(q2_18790, 1.0); f2095(t36021, element(q2_18790, 2.0), yh_17122, H0_17119, f3_17114, dz_17106); }) + 0.6))});
}
// go4 49938
Value f2128(Value K_19140, Value paint4_19137, Value mk_19138) { 
return ({ const Value t36767[] = {K_19140, ({ Value t36769; t36769 = ({ const Value t36770 = mk_19138; if (t36770.none()) goto L36768; ({ const Value t36771[] = {K_19140}; call(t36770, undefined, t36771, uint32_t(1)); }); }); L36768: t36769; })}; call(paint4_19137, undefined, t36767, uint32_t(2)); });
}
// function 50384
Value w2140(const Call& c) { (void)c;   Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_19233 = c[0]; 
return Value(((equal(get(i_19233, NM(9), SITE(23650)), TX(41)) && less(get(i_19233, NM(81), SITE(23651)), X12_17222->v, 0)) && less(get(i_19233, NM(82), SITE(23652)), X02_17221->v, 1)));
}
// function 50643
Value w2167(const Call& c) { (void)c;   Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_19275 = c.fn->held_()[1];  Value X_19343 = c[0]; 
return ({ const Value t37008 = land_17111->v; ({ const Value t37009[] = {X_19343, z_19275}; invoke(t37008, NM(6), SITE(23720), t37009, uint32_t(2)); }); });
}
// function 53590
Value w2201(const Call& c) { (void)c;   const double y_19486 = num(c.fn->held_()[0]); const double up6_19495 = num(c.fn->held_()[1]); const Value a2_19517 = c.fn->held_()[2];  Value b_19518 = c[0]; 
return add(Value((y_19486 + (up6_19495 * num(a2_19517)))), b_19518);
}
// function 55323
Value w2242(const Call& c) { Globals& G = *now_; (void)c;   const double X_19770 = num(c.fn->held_()[0]);  Value q2_19771 = c[0]; 
return ({ const Value t37822 = ({ const bool t37819 = equal(get(q2_19771, NM(9), SITE(24322)), TX(159)); !t37819 ? Value(t37819) : ({ Value t37818 = G.ROOM3_1474; element(t37818, get(q2_19771, NM(140), SITE(24323))); }); }); !truthy(t37822) ? t37822 : Value(({ double t37821 = std::fabs((X_19770 - num(get(q2_19771, NM(81), SITE(24324))))); less(Value(t37821), add(({ Value t37820 = G.ROOM3_1474; element(t37820, get(q2_19771, NM(140), SITE(24325))); }), Value(8.0)), 0); })); });
}
// house2 58150
Value f2301(Value K_20162, Value P14_20163, Value r_20164, Value mat5_20165, double i_20166) { Globals& G = *now_; 
const Value t38533 = K_20162; needObject(t38533); Value L2_20167 = get(t38533, NM(190), SITE(24795)); Value c2_20168 = get(t38533, NM(99), SITE(24796)); double W6_20169 = (9.5 + (4.6 * num(({ const Value t38534[] = {Value(1.0)}; call(r_20164, undefined, t38534, uint32_t(1)); })))); Value k_20170 = ({ const Value t38535[] = {Value(2.0)}; call(r_20164, undefined, t38535, uint32_t(1)); }); Value wood4_20171 = ({ const Value t38536[] = {({ Value t38538 = listed({listed({Value(176.0), Value(152.0), Value(118.0)}), listed({Value(150.0), Value(78.0), Value(60.0)}), listed({Value(118.0), Value(138.0), Value(132.0)}), listed({Value(206.0), Value(192.0), Value(162.0)}), listed({Value(150.0), Value(122.0), Value(92.0)}), listed({Value(184.0), Value(142.0), Value(88.0)})}); element(t38538, double(i32((num(({ const Value t38537[] = {Value(3.0)}; call(r_20164, undefined, t38537, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_20165, undefined, t38536, uint32_t(1)); }); Value trim_20172 = ({ const Value t38539[] = {({ Value t38541 = listed({listed({Value(92.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(204.0), Value(182.0)}), listed({Value(70.0), Value(88.0), Value(88.0)})}); element(t38541, double(i32((num(({ const Value t38540[] = {Value(4.0)}; call(r_20164, undefined, t38540, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_20165, undefined, t38539, uint32_t(1)); }); Value dark4_20173 = ({ const Value t38542[] = {listed({Value(52.0), Value(40.0), Value(36.0)})}; call(mat5_20165, undefined, t38542, uint32_t(1)); }); bool all6_20174 = less(get(P14_20163, NM(191), SITE(24797)), Value(3.4), 1);


if (less(k_20170, Value(0.3), 0)) {
{
double H5_20197 = 3.3; double top2_20198 = (5.6 + (1.2 * num(({ const Value t38543[] = {Value(5.0)}; call(r_20164, undefined, t38543, uint32_t(1)); })))); Value n3_20199 = ({ Value t38546 = get(G.NAMES4_1597, NM(1479), SITE(24798)); element(t38546, double(i32(({ Value t38545 = ({ const Value t38544[] = {Value(6.0)}; call(r_20164, undefined, t38544, uint32_t(1)); }); (num(t38545) * num(lengthOf(get(G.NAMES4_1597, NM(1479), SITE(24799)), SITE(24800)))); })) | i32(0.0))); }); Value cut3_20200 = ({ const Value t38547[] = {Value(7.0)}; call(r_20164, undefined, t38547, uint32_t(1)); });
(void)({ const Value t38548 = P14_20163; ({ const Value t38549[] = {Value(0.0), Value(0.0), Value(W6_20169), Value(H5_20197), wood4_20171}; invoke(t38548, NM(204), SITE(24801), t38549, uint32_t(5)); }); });
(void)({ const Value t38550 = P14_20163; ({ const Value t38551[] = {(less(cut3_20200, Value(0.34), 0) ? listed({listed({Value(0.0), Value(H5_20197)}), listed({Value(0.0), Value(top2_20198)}), listed({Value(W6_20169), Value(top2_20198)}), listed({Value(W6_20169), Value(H5_20197)})}) : (less(cut3_20200, Value(0.67), 0) ? listed({listed({Value(0.0), Value(H5_20197)}), listed({Value(0.0), Value((top2_20198 - 0.8))}), listed({Value((W6_20169 * 0.22)), Value((top2_20198 - 0.8))}), listed({Value((W6_20169 * 0.22)), Value(top2_20198)}), listed({Value((W6_20169 * 0.78)), Value(top2_20198)}), listed({Value((W6_20169 * 0.78)), Value((top2_20198 - 0.8))}), listed({Value(W6_20169), Value((top2_20198 - 0.8))}), listed({Value(W6_20169), Value(H5_20197)})}) : listed({listed({Value(0.0), Value(H5_20197)}), listed({Value(0.0), Value((top2_20198 - 0.5))}), listed({Value((W6_20169 * 0.3)), Value((top2_20198 - 0.5))}), listed({Value((W6_20169 * 0.5)), Value((top2_20198 + 0.4))}), listed({Value((W6_20169 * 0.7)), Value((top2_20198 - 0.5))}), listed({Value(W6_20169), Value((top2_20198 - 0.5))}), listed({Value(W6_20169), Value(H5_20197)})}))), wood4_20171}; invoke(t38550, NM(203), SITE(24802), t38551, uint32_t(2)); }); });
(void)f2302(0.0, W6_20169, 0.0, (top2_20198 - 0.8), all6_20174, P14_20163, K_20162);
(void)f2305(0.8, (W6_20169 * 0.34), 8.0, P14_20163, K_20162, L2_20167, r_20164, all6_20174);
(void)f2305(((W6_20169 - 0.8) - (W6_20169 * 0.34)), (W6_20169 * 0.34), 9.0, P14_20163, K_20162, L2_20167, r_20164, all6_20174);
(void)({ const Value t38552 = P14_20163; ({ const Value t38553[] = {Value(((W6_20169 / 2.0) - 0.6)), Value(0.25), Value(1.2), Value(2.15), dark4_20173}; invoke(t38552, NM(204), SITE(24803), t38553, uint32_t(5)); }); });
(void)({ const Value t38554 = P14_20163; ({ const Value t38555[] = {Value((W6_20169 * 0.12)), Value((H5_20197 + 0.75)), Value((W6_20169 * 0.76)), Value(1.15), trim_20172}; invoke(t38554, NM(204), SITE(24804), t38555, uint32_t(5)); }); });
(void)({ const Value t38556 = P14_20163; ({ const Value t38557[] = {n3_20199, Value((W6_20169 / 2.0)), Value((H5_20197 + 1.03)), Value(Jmin(0.86, (((W6_20169 * 0.76) / num(lengthOf(n3_20199, SITE(24805)))) * 1.6))), ({ const Value t38558 = K_20162; ({ const Value t38559[] = {(truthy(({ const Value t38560[] = {trim_20172}; call(G.cutColor_1619, undefined, t38560, uint32_t(1)); })) ? G.BLACK7_1564 : G.WHITE9_1562), Value(0.9)}; invoke(t38558, NM(188), SITE(24806), t38559, uint32_t(2)); }); })}; invoke(t38556, NM(60), SITE(24807), t38557, uint32_t(5)); }); });
(void)f2304(2.75, ({ const Value t38561[] = {listed({Value(128.0), Value(88.0), Value(66.0)})}; call(mat5_20165, undefined, t38561, uint32_t(1)); }), P14_20163, W6_20169, trim_20172, mat5_20165, L2_20167, K_20162, c2_20168);
if (less(({ const Value t38562[] = {Value(10.0)}; call(r_20164, undefined, t38562, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t38563[] = {K_20162, ({ Obj* t38564 = object(3); copyInto(t38564, P14_20163); t38564->put(NM(76), Value(function(w2306, "X", 1, {P14_20163}, 2))); t38564->put(NM(198), Value(function(w2307, "Y", 1, {P14_20163}, 2))); Value{t38564}; }), Value((W6_20169 * 0.28)), Value(double(i32(i_20166) & i32(63.0)))}; call(G.sleeper_1609, undefined, t38563, uint32_t(4)); });
}
}
} else {
if (less(k_20170, Value(0.46), 0)) {
{
double H5_20203 = 6.6; Value n3_20204 = ({ Value t38566 = get(G.NAMES4_1597, NM(561), SITE(24808)); element(t38566, double(i32((num(({ const Value t38565[] = {Value(6.0)}; call(r_20164, undefined, t38565, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); Value on13_20205 = ({ const Value t38567[] = {K_20162, Value(i_20166)}; call(G.flick_1573, undefined, t38567, uint32_t(2)); });
(void)({ const Value t38568 = P14_20163; ({ const Value t38569[] = {Value(0.0), Value(0.0), Value(W6_20169), Value(H5_20203), wood4_20171}; invoke(t38568, NM(204), SITE(24809), t38569, uint32_t(5)); }); });
(void)f2302(0.0, W6_20169, 3.6, H5_20203, all6_20174, P14_20163, K_20162);
(void)({ const Value t38570 = P14_20163; ({ const Value t38571[] = {listed({listed({Value((-0.3)), Value(H5_20203)}), listed({Value((-0.3)), Value((H5_20203 + 0.5))}), listed({Value((W6_20169 * 0.3)), Value((H5_20203 + 0.5))}), listed({Value((W6_20169 * 0.5)), Value((H5_20203 + 1.6))}), listed({Value((W6_20169 * 0.7)), Value((H5_20203 + 0.5))}), listed({Value((W6_20169 + 0.3)), Value((H5_20203 + 0.5))}), listed({Value((W6_20169 + 0.3)), Value(H5_20203)})}), trim_20172}; invoke(t38570, NM(203), SITE(24810), t38571, uint32_t(2)); }); });
{ double e_20207 = 0.0;
for (; (e_20207 < 3.0); (e_20207 = (e_20207 + 1.0))) {
(void)({ double t38573 = (W6_20169 * (0.14 + (0.29 * e_20207))); f2303(t38573, 3.95, 1.25, 1.9, (11.0 + e_20207), P14_20163, K_20162, r_20164, all6_20174); });
} }
(void)f2305(0.7, (W6_20169 * 0.28), 8.0, P14_20163, K_20162, L2_20167, r_20164, all6_20174);
(void)f2305(((W6_20169 - 0.7) - (W6_20169 * 0.28)), (W6_20169 * 0.28), 9.0, P14_20163, K_20162, L2_20167, r_20164, all6_20174);
(void)({ const Value t38574 = P14_20163; ({ const Value t38575[] = {Value(((W6_20169 / 2.0) - 0.8)), Value(0.25), Value(1.6), Value(2.4), ({ const Value t38576 = K_20162; ({ const Value t38577[] = {({ const Value t38578 = K_20162; ({ const Value t38579[] = {({ const Value t38580 = L2_20167; ({ const Value t38581[] = {listed({Value(60.0), Value(42.0), Value(34.0)})}; invoke(t38580, NM(229), SITE(24811), t38581, uint32_t(1)); }); }), G.WARM8_1563, Value((0.75 * num(get(L2_20167, NM(179), SITE(24812)))))}; invoke(t38578, NM(189), SITE(24813), t38579, uint32_t(3)); }); })}; invoke(t38576, NM(188), SITE(24814), t38577, uint32_t(1)); }); })}; invoke(t38574, NM(204), SITE(24815), t38575, uint32_t(5)); }); });
(void)({ const Value t38582 = P14_20163; ({ const Value t38583[] = {listed({listed({Value(((W6_20169 / 2.0) - 0.8)), Value(0.9)}), listed({Value(((W6_20169 / 2.0) - 0.8)), Value(1.9)}), listed({Value(((W6_20169 / 2.0) - 0.05)), Value(1.7)}), listed({Value(((W6_20169 / 2.0) - 0.05)), Value(1.0)})}), ({ const Value t38584[] = {listed({Value(142.0), Value(92.0), Value(62.0)})}; call(mat5_20165, undefined, t38584, uint32_t(1)); })}; invoke(t38582, NM(203), SITE(24816), t38583, uint32_t(2)); }); });
(void)({ const Value t38585 = P14_20163; ({ const Value t38586[] = {listed({listed({Value(((W6_20169 / 2.0) + 0.8)), Value(0.9)}), listed({Value(((W6_20169 / 2.0) + 0.8)), Value(1.9)}), listed({Value(((W6_20169 / 2.0) + 0.05)), Value(1.7)}), listed({Value(((W6_20169 / 2.0) + 0.05)), Value(1.0)})}), ({ const Value t38587[] = {listed({Value(142.0), Value(92.0), Value(62.0)})}; call(mat5_20165, undefined, t38587, uint32_t(1)); })}; invoke(t38585, NM(203), SITE(24817), t38586, uint32_t(2)); }); });
(void)f2304(3.0, ({ const Value t38588[] = {listed({Value(116.0), Value(82.0), Value(64.0)})}; call(mat5_20165, undefined, t38588, uint32_t(1)); }), P14_20163, W6_20169, trim_20172, mat5_20165, L2_20167, K_20162, c2_20168);
Value l_20206 = Value(array());
{ double e_20208 = 0.0;
for (; (e_20208 <= 14.0); (e_20208 = (e_20208 + 1.0))) {
(void)({ const Value t38590 = l_20206; ({ const Value t38591[] = {listed({listed({Value(((W6_20169 * e_20208) / 14.0)), Value(3.75)}), listed({Value(((W6_20169 * e_20208) / 14.0)), Value(4.6)})})}; invoke(t38590, NM(5), SITE(24818), t38591, uint32_t(1)); }); });
} }
(void)({ const Value t38592 = P14_20163; ({ const Value t38593[] = {({ Arr* t38594 = array(2); spread(t38594, l_20206); t38594->push(listed({listed({Value(0.0), Value(4.62)}), listed({Value(W6_20169), Value(4.62)})})); Value{t38594}; }), trim_20172, Value(0.9)}; invoke(t38592, NM(205), SITE(24819), t38593, uint32_t(3)); }); });
(void)({ const Value t38595 = P14_20163; ({ const Value t38596[] = {Value((W6_20169 * 0.2)), Value(5.98), Value((W6_20169 * 0.6)), Value(0.82), ({ const Value t38597[] = {listed({Value(64.0), Value(40.0), Value(36.0)})}; call(mat5_20165, undefined, t38597, uint32_t(1)); })}; invoke(t38595, NM(204), SITE(24820), t38596, uint32_t(5)); }); });
(void)({ const Value t38598[] = {K_20162, P14_20163, n3_20204, Value((W6_20169 / 2.0)), Value(6.14), Value(Jmin(0.72, (((W6_20169 * 0.6) / num(lengthOf(n3_20204, SITE(24821)))) * 1.6))), get(G.NEON2_1566, NM(1067), SITE(24822)), on13_20205}; call(G.neonText_1572, undefined, t38598, uint32_t(8)); });
if (less(get(L2_20167, NM(179), SITE(24823)), Value(0.01), 1)) {
(void)({ const Value t38599[] = {K_20162, ({ const Value t38600 = P14_20163; ({ const Value t38601[] = {Value((W6_20169 / 2.0))}; invoke(t38600, NM(76), SITE(24824), t38601, uint32_t(1)); }); }), ({ const Value t38602 = P14_20163; ({ const Value t38603[] = {Value(6.0)}; invoke(t38602, NM(198), SITE(24825), t38603, uint32_t(1)); }); }), Value((5.0 * num(get(P14_20163, NM(191), SITE(24826))))), get(G.NEON2_1566, NM(1067), SITE(24827)), Value(((0.22 * num(get(L2_20167, NM(179), SITE(24828)))) * num(on13_20205)))}; call(G.glow_1570, undefined, t38599, uint32_t(6)); });
}
}
} else {
if (less(k_20170, Value(0.62), 0)) {
{
double fl_20209 = (2.0 + (less(({ const Value t38604[] = {Value(5.0)}; call(r_20164, undefined, t38604, uint32_t(1)); }), Value(0.35), 0) ? 1.0 : 0.0)); double H5_20210 = (3.3 + ((fl_20209 - 1.0) * 2.9)); Value brick2_20211 = ({ const Value t38605[] = {({ Value t38607 = listed({listed({Value(142.0), Value(78.0), Value(62.0)}), listed({Value(156.0), Value(98.0), Value(74.0)}), listed({Value(128.0), Value(84.0), Value(74.0)})}); element(t38607, double(i32((num(({ const Value t38606[] = {Value(6.0)}; call(r_20164, undefined, t38606, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_20165, undefined, t38605, uint32_t(1)); });
(void)({ const Value t38608 = P14_20163; ({ const Value t38609[] = {Value(0.0), Value(0.0), Value(W6_20169), Value(H5_20210), brick2_20211}; invoke(t38608, NM(204), SITE(24829), t38609, uint32_t(5)); }); });
(void)({ const Value t38610 = P14_20163; ({ const Value t38611[] = {Value((-0.2)), Value((H5_20210 - 0.1)), Value((W6_20169 + 0.4)), Value(0.7), trim_20172}; invoke(t38610, NM(204), SITE(24830), t38611, uint32_t(5)); }); });
{ double u_20212 = 1.0;
for (; (u_20212 < fl_20209); (u_20212 = (u_20212 + 1.0))) {
{ double e_20213 = 0.0;
for (; (e_20213 < 4.0); (e_20213 = (e_20213 + 1.0))) {
(void)({ double t38615 = (W6_20169 * (0.08 + (0.235 * e_20213))); double t38616 = (3.7 + ((u_20212 - 1.0) * 2.9)); f2303(t38615, t38616, 1.15, 1.7, ({ double t38614 = (12.0 + (u_20212 * 5.0)); (t38614 + e_20213); }), P14_20163, K_20162, r_20164, all6_20174); });
} }
} }
(void)f2305(0.6, (W6_20169 * 0.36), 8.0, P14_20163, K_20162, L2_20167, r_20164, all6_20174);
(void)f2305((W6_20169 * 0.56), (W6_20169 * 0.36), 9.0, P14_20163, K_20162, L2_20167, r_20164, all6_20174);
(void)({ const Value t38617 = P14_20163; ({ const Value t38618[] = {Value((W6_20169 * 0.44)), Value(0.0), Value(1.1), Value(2.4), dark4_20173}; invoke(t38617, NM(204), SITE(24831), t38618, uint32_t(5)); }); });
(void)({ const Value t38619 = P14_20163; ({ const Value t38620[] = {listed({listed({Value(0.3), Value(2.6)}), listed({Value(0.3), Value(3.0)}), listed({Value((W6_20169 - 0.3)), Value(3.0)}), listed({Value((W6_20169 - 0.3)), Value(2.6)})}), ({ const Value t38621[] = {listed({Value(92.0), Value(108.0), Value(100.0)})}; call(mat5_20165, undefined, t38621, uint32_t(1)); })}; invoke(t38619, NM(203), SITE(24832), t38620, uint32_t(2)); }); });
if (less(({ const Value t38622[] = {Value(7.0)}; call(r_20164, undefined, t38622, uint32_t(1)); }), Value(0.7), 0)) {
{
double a2_20214 = (W6_20169 + 0.25); Value on13_20215 = ({ const Value t38623[] = {K_20162, Value(i_20166)}; call(G.flick_1573, undefined, t38623, uint32_t(2)); }); Value w_20216 = listed({TX(1748), TX(1749), TX(1502), TX(1750), TX(1751)});
(void)({ const Value t38624 = P14_20163; ({ const Value t38625[] = {Value(a2_20214), Value((H5_20210 - 4.6)), Value(1.15), Value(4.9), ({ const Value t38626[] = {listed({Value(48.0), Value(58.0), Value(72.0)})}; call(mat5_20165, undefined, t38626, uint32_t(1)); })}; invoke(t38624, NM(204), SITE(24833), t38625, uint32_t(5)); }); });
(void)({ const Value t38627 = w_20216; ({ const Value t38628[] = {Value(function(w2308, "", 2, {K_20162, P14_20163, Value(a2_20214), Value(H5_20210), Value(i_20166), on13_20215}, 2))}; invoke(t38627, NM(12), SITE(24834), t38628, uint32_t(1)); }); });
if (less(get(L2_20167, NM(179), SITE(24835)), Value(0.01), 1)) {
(void)({ const Value t38629[] = {K_20162, ({ const Value t38630 = P14_20163; ({ const Value t38631[] = {Value((a2_20214 + 0.5))}; invoke(t38630, NM(76), SITE(24836), t38631, uint32_t(1)); }); }), ({ const Value t38632 = P14_20163; ({ const Value t38633[] = {Value((H5_20210 - 2.0))}; invoke(t38632, NM(198), SITE(24837), t38633, uint32_t(1)); }); }), Value((4.0 * num(get(P14_20163, NM(191), SITE(24838))))), ({ Value t38634 = G.NEON2_1566; element(t38634, element(G.COLS2_1598, 0.0)); }), Value(((0.2 * num(get(L2_20167, NM(179), SITE(24839)))) * num(on13_20215)))}; call(G.glow_1570, undefined, t38629, uint32_t(6)); });
}
}
}
}
} else {
if (less(k_20170, Value(0.74), 0)) {
{
double H5_20219 = (3.6 + (0.6 * num(({ const Value t38635[] = {Value(5.0)}; call(r_20164, undefined, t38635, uint32_t(1)); })))); Value wall4_20220 = ({ const Value t38636[] = {({ Value t38638 = listed({listed({Value(206.0), Value(160.0), Value(118.0)}), listed({Value(190.0), Value(138.0), Value(104.0)}), listed({Value(216.0), Value(184.0), Value(146.0)})}); element(t38638, double(i32((num(({ const Value t38637[] = {Value(6.0)}; call(r_20164, undefined, t38637, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_20165, undefined, t38636, uint32_t(1)); });
(void)({ const Value t38639 = P14_20163; ({ const Value t38640[] = {listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.0), Value(H5_20219)}), listed({Value((W6_20169 * 0.3)), Value((H5_20219 + 0.5))}), listed({Value((W6_20169 * 0.7)), Value((H5_20219 + 0.5))}), listed({Value(W6_20169), Value(H5_20219)}), listed({Value((W6_20169 + 0.2)), Value(0.0)})}), wall4_20220}; invoke(t38639, NM(203), SITE(24840), t38640, uint32_t(2)); }); });
{ double e_20221 = 0.0;
for (; (e_20221 < 7.0); (e_20221 = (e_20221 + 1.0))) {
(void)({ const Value t38642 = P14_20163; ({ const Value t38643[] = {Value((W6_20169 * (0.08 + (0.14 * e_20221)))), Value((H5_20219 - 0.55)), Value(0.13), ({ const Value t38644[] = {listed({Value(104.0), Value(74.0), Value(54.0)})}; call(mat5_20165, undefined, t38644, uint32_t(1)); }), Value(true)}; invoke(t38642, NM(207), SITE(24841), t38643, uint32_t(5)); }); });
} }
(void)f2303(1.1, 0.95, 1.3, 1.3, 11.0, P14_20163, K_20162, r_20164, all6_20174);
(void)f2303((W6_20169 - 2.4), 0.95, 1.3, 1.3, 12.0, P14_20163, K_20162, r_20164, all6_20174);
(void)({ const Value t38645 = P14_20163; ({ const Value t38646[] = {Value(((W6_20169 / 2.0) - 0.6)), Value(0.0), Value(1.2), Value(2.2), ({ const Value t38647[] = {listed({Value(58.0), Value(118.0), Value(124.0)})}; call(mat5_20165, undefined, t38647, uint32_t(1)); })}; invoke(t38645, NM(204), SITE(24842), t38646, uint32_t(5)); }); });
{ double e_20222 = 0.0;
for (; (e_20222 < 5.0); (e_20222 = (e_20222 + 1.0))) {
(void)({ const Value t38649 = P14_20163; ({ const Value t38650[] = {Value(((W6_20169 / 2.0) + 0.9)), Value((1.1 + (e_20222 * 0.16))), Value(0.22), Value(0.18), ({ const Value t38651[] = {listed({Value(176.0), Value(48.0), Value(40.0)})}; call(mat5_20165, undefined, t38651, uint32_t(1)); }), Value(false)}; invoke(t38649, NM(204), SITE(24843), t38650, uint32_t(6)); }); });
} }
(void)({ const Value t38652 = P14_20163; ({ const Value t38653[] = {({ Value t38655 = listed({TX(1752), TX(1753), TX(1754), TX(1755)}); element(t38655, double(i32((num(({ const Value t38654[] = {Value(7.0)}; call(r_20164, undefined, t38654, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value((W6_20169 / 2.0)), Value((H5_20219 - 0.15)), Value(0.62), ({ const Value t38656 = K_20162; ({ const Value t38657[] = {G.BLACK7_1564, Value(0.6)}; invoke(t38656, NM(188), SITE(24844), t38657, uint32_t(2)); }); })}; invoke(t38652, NM(60), SITE(24845), t38653, uint32_t(5)); }); });
(void)({ const Value t38658 = P14_20163; ({ const Value t38659[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(1.5)}), listed({Value((-1.9)), Value(1.3)}), listed({Value((-1.9)), Value(0.9)})}), listed({listed({Value((-1.5)), Value(0.8)}), listed({Value((-1.1)), Value(1.0)}), listed({Value((-1.1)), Value(1.5)})})}), ({ const Value t38660[] = {listed({Value(92.0), Value(122.0), Value(78.0)})}; call(mat5_20165, undefined, t38660, uint32_t(1)); }), Value(Jmax(2.0, (0.26 * num(get(P14_20163, NM(191), SITE(24846))))))}; invoke(t38658, NM(205), SITE(24847), t38659, uint32_t(3)); }); });
}
} else {
if (less(k_20170, Value(0.88), 0)) {
{
bool cafe_20223 = less(({ const Value t38661[] = {Value(5.0)}; call(r_20164, undefined, t38661, uint32_t(1)); }), Value(0.6), 0); double H5_20224 = 3.5; Value wall4_20225 = ({ const Value t38662[] = {(cafe_20223 ? ({ Value t38664 = listed({listed({Value(222.0), Value(214.0), Value(192.0)}), listed({Value(164.0), Value(196.0), Value(188.0)}), listed({Value(220.0), Value(168.0), Value(148.0)})}); element(t38664, double(i32((num(({ const Value t38663[] = {Value(6.0)}; call(r_20164, undefined, t38663, uint32_t(1)); })) * 3.0)) | i32(0.0))); }) : listed({Value(206.0), Value(200.0), Value(184.0)}))}; call(mat5_20165, undefined, t38662, uint32_t(1)); }); Value n3_20226 = (cafe_20223 ? ({ Value t38666 = get(G.NAMES4_1597, NM(1480), SITE(24848)); element(t38666, double(i32((num(({ const Value t38665[] = {Value(7.0)}; call(r_20164, undefined, t38665, uint32_t(1)); })) * 4.0)) | i32(0.0))); }) : TX(1756)); Value on13_20227 = ({ const Value t38667[] = {K_20162, Value(i_20166)}; call(G.flick_1573, undefined, t38667, uint32_t(2)); }); Value col_20228 = ({ Value t38670 = G.NEON2_1566; element(t38670, ({ Value t38669 = G.COLS2_1598; element(t38669, double(i32((num(({ const Value t38668[] = {Value(8.0)}; call(r_20164, undefined, t38668, uint32_t(1)); })) * 6.0)) | i32(0.0))); })); });
(void)({ const Value t38671 = P14_20163; ({ const Value t38672[] = {Value(0.0), Value(0.0), Value(W6_20169), Value(H5_20224), wall4_20225}; invoke(t38671, NM(204), SITE(24849), t38672, uint32_t(5)); }); });
(void)({ const Value t38673 = P14_20163; ({ const Value t38674[] = {Value((-0.2)), Value(H5_20224), Value((W6_20169 + 0.4)), Value(0.35), ({ const Value t38675[] = {listed({Value(164.0), Value(58.0), Value(48.0)})}; call(mat5_20165, undefined, t38675, uint32_t(1)); })}; invoke(t38673, NM(204), SITE(24850), t38674, uint32_t(5)); }); });
if (cafe_20223) {
{
(void)f2305(0.6, (W6_20169 * 0.55), 8.0, P14_20163, K_20162, L2_20167, r_20164, all6_20174);
(void)({ const Value t38676 = P14_20163; ({ const Value t38677[] = {Value((W6_20169 * 0.7)), Value(0.0), Value(1.1), Value(2.2), ({ const Value t38678[] = {listed({Value(164.0), Value(58.0), Value(48.0)})}; call(mat5_20165, undefined, t38678, uint32_t(1)); })}; invoke(t38676, NM(204), SITE(24851), t38677, uint32_t(5)); }); });
(void)({ const Value t38679 = P14_20163; ({ const Value t38680[] = {listed({listed({Value(0.3), Value(2.5)}), listed({Value(0.0), Value(2.1)}), listed({Value((W6_20169 * 0.62)), Value(2.1)}), listed({Value((W6_20169 * 0.6)), Value(2.5)})}), ({ const Value t38681[] = {listed({Value(170.0), Value(62.0), Value(50.0)})}; call(mat5_20165, undefined, t38681, uint32_t(1)); })}; invoke(t38679, NM(203), SITE(24852), t38680, uint32_t(2)); }); });
}
} else {
{
{ double e_20229 = 0.0;
for (; (e_20229 < 2.0); (e_20229 = (e_20229 + 1.0))) {
{
(void)({ const Value t38683 = P14_20163; ({ const Value t38684[] = {Value((0.6 + (e_20229 * 3.7))), Value(0.0), Value(3.2), Value(2.8), ({ const Value t38685 = K_20162; ({ const Value t38686[] = {({ const Value t38687 = K_20162; ({ const Value t38688[] = {({ const Value t38689 = L2_20167; ({ const Value t38690[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t38689, NM(229), SITE(24853), t38690, uint32_t(1)); }); }), G.WARM8_1563, Value((0.3 * num(get(L2_20167, NM(179), SITE(24854)))))}; invoke(t38687, NM(189), SITE(24855), t38688, uint32_t(3)); }); })}; invoke(t38685, NM(188), SITE(24856), t38686, uint32_t(1)); }); })}; invoke(t38683, NM(204), SITE(24857), t38684, uint32_t(5)); }); });
}
} }
(void)({ const Value t38691 = P14_20163; ({ const Value t38692[] = {Value((W6_20169 - 2.1)), Value(0.9), Value(1.5), Value(1.3), ({ const Value t38693[] = {K_20162, ({ const Value t38694[] = {Value(9.0)}; call(r_20164, undefined, t38694, uint32_t(1)); })}; call(G.pane2_1568, undefined, t38693, uint32_t(2)); })}; invoke(t38691, NM(204), SITE(24858), t38692, uint32_t(5)); }); });
{ double e_20230 = 0.0;
for (; (e_20230 < 4.0); (e_20230 = (e_20230 + 1.0))) {
(void)({ const Value t38696 = P14_20163; ({ const Value t38697[] = {Value((W6_20169 + 0.2)), Value((e_20230 * 0.22)), Value(0.74), Value(0.22), ({ const Value t38698[] = {listed({Value(36.0), Value(36.0), Value(38.0)})}; call(mat5_20165, undefined, t38698, uint32_t(1)); })}; invoke(t38696, NM(204), SITE(24859), t38697, uint32_t(5)); }); });
} }
}
}
(void)({ const Value t38699 = P14_20163; ({ const Value t38700[] = {listed({listed({listed({Value((W6_20169 * 0.22)), Value((H5_20224 + 0.3))}), listed({Value((W6_20169 * 0.22)), Value((H5_20224 + 1.0))})}), listed({listed({Value((W6_20169 * 0.78)), Value((H5_20224 + 0.3))}), listed({Value((W6_20169 * 0.78)), Value((H5_20224 + 1.0))})})})}; invoke(t38699, NM(205), SITE(24860), t38700, uint32_t(1)); }); });
(void)({ const Value t38701 = P14_20163; ({ const Value t38702[] = {Value((W6_20169 * 0.1)), Value((H5_20224 + 0.9)), Value((W6_20169 * 0.8)), Value(1.3), ({ const Value t38703[] = {listed({Value(44.0), Value(50.0), Value(58.0)})}; call(mat5_20165, undefined, t38703, uint32_t(1)); })}; invoke(t38701, NM(204), SITE(24861), t38702, uint32_t(5)); }); });
(void)({ const Value t38704[] = {K_20162, P14_20163, n3_20226, Value((W6_20169 / 2.0)), Value((H5_20224 + 1.2)), Value(Jmin(1.0, (((W6_20169 * 0.8) / num(lengthOf(n3_20226, SITE(24862)))) * 1.5))), col_20228, on13_20227}; call(G.neonText_1572, undefined, t38704, uint32_t(8)); });
if (less(get(L2_20167, NM(179), SITE(24863)), Value(0.01), 1)) {
(void)({ const Value t38705[] = {K_20162, ({ const Value t38706 = P14_20163; ({ const Value t38707[] = {Value((W6_20169 / 2.0))}; invoke(t38706, NM(76), SITE(24864), t38707, uint32_t(1)); }); }), ({ const Value t38708 = P14_20163; ({ const Value t38709[] = {Value((H5_20224 + 1.4))}; invoke(t38708, NM(198), SITE(24865), t38709, uint32_t(1)); }); }), Value((6.0 * num(get(P14_20163, NM(191), SITE(24866))))), col_20228, Value(((0.26 * num(get(L2_20167, NM(179), SITE(24867)))) * num(on13_20227)))}; call(G.glow_1570, undefined, t38705, uint32_t(6)); });
}
}
} else {
if (less(k_20170, Value(0.94), 0)) {
{
Value white2_20231 = ({ const Value t38710[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_20165, undefined, t38710, uint32_t(1)); });
(void)({ const Value t38711 = P14_20163; ({ const Value t38712[] = {Value(1.0), Value(0.0), Value(8.0), Value(4.0), white2_20231}; invoke(t38711, NM(204), SITE(24868), t38712, uint32_t(5)); }); });
(void)({ const Value t38713 = P14_20163; ({ const Value t38714[] = {listed({listed({Value(0.5), Value(3.9)}), listed({Value(5.0), Value(7.4)}), listed({Value(9.5), Value(3.9)})}), ({ const Value t38715[] = {listed({Value(112.0), Value(96.0), Value(90.0)})}; call(mat5_20165, undefined, t38715, uint32_t(1)); })}; invoke(t38713, NM(203), SITE(24869), t38714, uint32_t(2)); }); });
(void)({ const Value t38716 = P14_20163; ({ const Value t38717[] = {listed({listed({Value(1.2), Value(4.0)}), listed({Value(5.0), Value(6.9)}), listed({Value(8.8), Value(4.0)})}), white2_20231}; invoke(t38716, NM(203), SITE(24870), t38717, uint32_t(2)); }); });
(void)f2302(1.0, 9.0, 0.0, 4.0, all6_20174, P14_20163, K_20162);
(void)({ const Value t38718 = P14_20163; ({ const Value t38719[] = {Value(3.8), Value(6.0), Value(2.4), Value(3.0), white2_20231}; invoke(t38718, NM(204), SITE(24871), t38719, uint32_t(5)); }); });
(void)({ const Value t38720 = P14_20163; ({ const Value t38721[] = {listed({listed({Value(3.5), Value(9.0)}), listed({Value(5.0), Value(12.6)}), listed({Value(6.5), Value(9.0)})}), ({ const Value t38722[] = {listed({Value(112.0), Value(96.0), Value(90.0)})}; call(mat5_20165, undefined, t38722, uint32_t(1)); })}; invoke(t38720, NM(203), SITE(24872), t38721, uint32_t(2)); }); });
(void)({ const Value t38723 = P14_20163; ({ const Value t38724[] = {listed({listed({listed({Value(5.0), Value(12.6)}), listed({Value(5.0), Value(13.8)})}), listed({listed({Value(4.55), Value(13.3)}), listed({Value(5.45), Value(13.3)})})})}; invoke(t38723, NM(205), SITE(24873), t38724, uint32_t(1)); }); });
(void)({ const Value t38725 = P14_20163; ({ const Value t38726[] = {Value(4.3), Value(0.0), Value(1.4), Value(2.4), ({ const Value t38727[] = {listed({Value(112.0), Value(72.0), Value(54.0)})}; call(mat5_20165, undefined, t38727, uint32_t(1)); })}; invoke(t38725, NM(204), SITE(24874), t38726, uint32_t(5)); }); });
(void)f2303(1.8, 1.1, 0.9, 1.9, 11.0, P14_20163, K_20162, r_20164, all6_20174);
(void)f2303(7.3, 1.1, 0.9, 1.9, 12.0, P14_20163, K_20162, r_20164, all6_20174);
(void)({ const Value t38728 = P14_20163; ({ const Value t38729[] = {Value(5.0), Value(7.6), Value(0.5), ({ const Value t38730[] = {K_20162, Value(0.2)}; call(G.pane2_1568, undefined, t38730, uint32_t(2)); }), Value(true)}; invoke(t38728, NM(207), SITE(24875), t38729, uint32_t(5)); }); });
}
} else {
{
Value Q_20232 = ({ const Value t38731[] = {K_20162, ({ const Value t38732 = P14_20163; ({ const Value t38733[] = {Value(6.0)}; invoke(t38732, NM(76), SITE(24876), t38733, uint32_t(1)); }); }), ({ const Value t38734 = P14_20163; ({ const Value t38735[] = {Value(0.0)}; invoke(t38734, NM(198), SITE(24877), t38735, uint32_t(1)); }); }), get(P14_20163, NM(191), SITE(24878)), get(P14_20163, NM(196), SITE(24879))}; call(G.pen3_1569, undefined, t38731, uint32_t(5)); }); Value rust2_20233 = ({ const Value t38736[] = {listed({Value(146.0), Value(88.0), Value(62.0)})}; call(mat5_20165, undefined, t38736, uint32_t(1)); });
(void)({ const Value t38737 = Q_20232; ({ const Value t38738[] = {listed({listed({Value((-3.0)), Value(0.5)}), listed({Value((-3.0)), Value(1.1)}), listed({Value((-0.6)), Value(1.1)}), listed({Value((-0.6)), Value(1.9)}), listed({Value(0.7), Value(1.9)}), listed({Value(1.0), Value(1.3)}), listed({Value(2.3), Value(1.2)}), listed({Value(2.6), Value(0.9)}), listed({Value(2.6), Value(0.5)})}), rust2_20233}; invoke(t38737, NM(203), SITE(24880), t38738, uint32_t(2)); }); });
(void)({ const Value t38739 = Q_20232; ({ const Value t38740[] = {listed({listed({Value((-0.4)), Value(1.2)}), listed({Value((-0.4)), Value(1.7)}), listed({Value(0.55), Value(1.7)}), listed({Value(0.75), Value(1.2)})}), dark4_20173}; invoke(t38739, NM(203), SITE(24881), t38740, uint32_t(2)); }); });
for (Walk t38741(listed({Value((-1.9)), Value(1.6)})); t38741.next();) { Value a2_20234 = t38741.now();
{
(void)({ const Value t38742 = Q_20232; ({ const Value t38743[] = {a2_20234, Value(0.42), Value(0.42), ({ const Value t38744[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(mat5_20165, undefined, t38744, uint32_t(1)); }), Value(true)}; invoke(t38742, NM(207), SITE(24882), t38743, uint32_t(5)); }); });
(void)({ const Value t38745 = Q_20232; ({ const Value t38746[] = {a2_20234, Value(0.42), Value(0.18), rust2_20233}; invoke(t38745, NM(207), SITE(24883), t38746, uint32_t(4)); }); });
}
}
(void)({ const Value t38747 = Q_20232; ({ const Value t38748[] = {Value((-5.0)), Value(0.7), Value(0.7), null, Value(true)}; invoke(t38747, NM(207), SITE(24884), t38748, uint32_t(5)); }); });
(void)({ const Value t38749 = Q_20232; ({ const Value t38750[] = {({ const Value t38751 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t38752[] = {Value(function(w2309, "", 1, {}, 2))}; invoke(t38751, NM(41), SITE(24885), t38752, uint32_t(1)); }); })}; invoke(t38749, NM(205), SITE(24886), t38750, uint32_t(1)); }); });
}
}
}
}
}
}
}
return undefined;
}
// strata 58484
Value f2313(Value K_20245, Value z_20246, Value i0_20247, Value N8_20248, Value x02_20249, Value dx_20250, Value SP_20251, Value Y_20252, Value want_20253, Value bands_20254, double al_20255, double wave_20256) { Globals& G = *now_; if (missing(al_20255)) al_20255 = 1.0; if (missing(wave_20256)) wave_20256 = 1.0; 
const Value t38825 = K_20245; needObject(t38825); Value c2_20257 = get(t38825, NM(99), SITE(24923)); Value css11_20258 = get(t38825, NM(188), SITE(24924)); Value sd_20259 = get(get(K_20245, NM(90), SITE(24925)), NM(72), SITE(24926)); Value W6_20260 = get(K_20245, NM(90), SITE(24927)); double m3_20261 = ({ Value t38826 = get(K_20245, NM(154), SITE(24928)); (num(t38826) / num(add(z_20246, get(K_20245, NM(249), SITE(24929))))); });
(void)({ const Value t38827[] = {N8_20248, Value(function(w2314, "", 1, {W6_20260, i0_20247, dx_20250, want_20253}, 2)), Value(function(w2315, "", 2, {c2_20257, x02_20249, SP_20251, Y_20252, K_20245, bands_20254, z_20246, Value(wave_20256), Value(m3_20261), sd_20259, i0_20247, dx_20250, css11_20258, Value(al_20255)}, 2))}; call(G.runs_1648, undefined, t38827, uint32_t(3)); });
return undefined;
}
// top2 59779
Value f2393(double i_20804, Value h4_20805, Value K_20764, Value D9_20785, double sh2_20786, Value z_20766, double m3_20781, Value sd_20780, Value i0_20767, Value dx_20770) { Globals& G = *now_; 
return ({ Value t39995 = ({ const Value t39990 = K_20764; ({ const Value t39991[] = {add(add(h4_20805, D9_20785), Value(sh2_20786)), z_20766}; invoke(t39990, NM(261), SITE(25617), t39991, uint32_t(2)); }); }); add(t39995, Value(({ double t39994 = (m3_20781 * ((num(z_20766) * 0.0014) + 3.0)); (t39994 * num(({ const Value t39992[] = {sd_20780, Value((1700.0 + Jmod(double(i32(num(h4_20805)) | i32(0.0)), 61.0))), Value(({ double t39993 = (num(add(i0_20767, Value(i_20804))) * num(dx_20770)); (t39993 / ((num(z_20766) * 0.016) + 14.0)); }))}; call(G.noise_30, undefined, t39992, uint32_t(3)); }))); }))); });
}
// function 59828
Value w2396(const Call& c) { (void)c;     Value q2_20826 = c[0]; Value e_20827 = c[1]; 
return e_20827;
}
// counter2 66072
Value f2479(double a2_21383, double w_21384, double b_21385, double h4_21386, Value P14_21364, Value K_21363, Value r_21365, Value lit6_21369, bool all6_21373) { Globals& G = *now_; if (missing(b_21385)) b_21385 = 0.9; if (missing(h4_21386)) h4_21386 = 1.3; 
(void)({ const Value t41285 = P14_21364; ({ const Value t41286[] = {Value(a2_21383), Value(b_21385), Value(w_21384), Value(h4_21386), ({ const Value t41287 = K_21363; ({ const Value t41288[] = {({ const Value t41289 = K_21363; ({ const Value t41290[] = {({ const Value t41291 = get(K_21363, NM(190), SITE(26413)); ({ const Value t41292[] = {listed({Value(54.0), Value(54.0), Value(58.0)})}; invoke(t41291, NM(229), SITE(26414), t41292, uint32_t(1)); }); }), G.WARM9_1825, Value(((less(({ const Value t41293[] = {Value(9.0)}; call(r_21365, undefined, t41293, uint32_t(1)); }), Value(0.75), 0) ? 0.7 : 0.1) * num(lit6_21369)))}; invoke(t41289, NM(189), SITE(26415), t41290, uint32_t(3)); }); })}; invoke(t41287, NM(188), SITE(26416), t41288, uint32_t(1)); }); })}; invoke(t41285, NM(204), SITE(26417), t41286, uint32_t(5)); }); });
if (all6_21373) {
(void)({ const Value t41294 = P14_21364; ({ const Value t41295[] = {listed({listed({listed({Value((a2_21383 + (w_21384 / 3.0))), Value(b_21385)}), listed({Value((a2_21383 + (w_21384 / 3.0))), Value((b_21385 + h4_21386))})}), listed({listed({Value((a2_21383 + (w_21384 * 0.66))), Value(b_21385)}), listed({Value((a2_21383 + (w_21384 * 0.66))), Value((b_21385 + h4_21386))})})}), ({ const Value t41296 = K_21363; ({ const Value t41297[] = {G.BLACK8_1826, Value(0.45)}; invoke(t41296, NM(188), SITE(26418), t41297, uint32_t(2)); }); }), Value(0.7)}; invoke(t41294, NM(205), SITE(26419), t41295, uint32_t(3)); }); });
}
return undefined;
}
// paint_ 66345
Value f2508(Value a3_21616, Value b_21617, Value dX_21592, Value c2_21594, Value X02_21591, Value M6_21590, Value PX_21598, Value A3_21588, Value K_21587, Value css11_21595, Value mixc12_21596, Value base9_21603, Value L2_21597, Value sd_21605, Value PY_21599, Value world_21600) { Globals& G = *now_; 
double n3_21618 = Jmax(2.0, std::ceil(((num(b_21617) - num(a3_21616)) / num(dX_21592))));
(void)({ const Value t41762 = c2_21594; invoke(t41762, NM(132), SITE(26758), nullptr, uint32_t(0)); });
{ double i_21619 = 0.0;
for (; (i_21619 <= n3_21618); (i_21619 = (i_21619 + 1.0))) {
{
Value X_21620 = ({ const Value t41764[] = {a3_21616, b_21617, Value((i_21619 / n3_21618))}; call(G.mix_26, undefined, t41764, uint32_t(3)); }); double k_21621 = double(i32(num(({ const Value t41765[] = {Value(((num(X_21620) - num(X02_21591)) / num(dX_21592))), Value(0.0), M6_21590}; call(G.clamp_25, undefined, t41765, uint32_t(3)); }))) | i32(0.0));
(void)({ const Value t41766 = c2_21594; ({ const Value t41767[] = {({ const Value t41768[] = {X_21620, element(A3_21588, k_21621)}; call(PX_21598, undefined, t41768, uint32_t(2)); }), f2507(X_21620, element(A3_21588, k_21621), PY_21599, world_21600)}; invoke(t41766, NM(138), SITE(26759), t41767, uint32_t(2)); }); });
}
} }
{ double i_21622 = n3_21618;
for (; (i_21622 >= 0.0); (i_21622 = (i_21622 - 1.0))) {
{
Value X_21623 = ({ const Value t41770[] = {a3_21616, b_21617, Value((i_21622 / n3_21618))}; call(G.mix_26, undefined, t41770, uint32_t(3)); });
(void)({ const Value t41771 = c2_21594; ({ const Value t41772[] = {({ const Value t41773[] = {X_21623, Value((truthy(get(K_21587, NM(1359), SITE(26760))) ? 24.6 : 24.6))}; call(PX_21598, undefined, t41773, uint32_t(2)); }), f2507(X_21623, Value(24.6), PY_21599, world_21600)}; invoke(t41771, NM(138), SITE(26761), t41772, uint32_t(2)); }); });
}
} }
(void)({ const Value t41774 = c2_21594; invoke(t41774, NM(137), SITE(26762), nullptr, uint32_t(0)); });
(void)({ const Value t41779 = ({ const Value t41775[] = {({ const Value t41776[] = {base9_21603, ({ const Value t41777 = L2_21597; ({ const Value t41778[] = {listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t41777, NM(229), SITE(26763), t41778, uint32_t(1)); }); }), Value(0.34)}; call(mixc12_21596, undefined, t41776, uint32_t(3)); })}; call(css11_21595, undefined, t41775, uint32_t(1)); }); set(c2_21594, NM(49), t41779, SITE(26764)); t41779; });
(void)({ const Value t41780 = c2_21594; invoke(t41780, NM(134), SITE(26765), nullptr, uint32_t(0)); });
for (Walk t41781(listed({Value(27.1), Value(29.0), Value(32.8), Value(34.6)})); t41781.next();) { Value z_21624 = t41781.now();
{
(void)({ const Value t41782 = c2_21594; invoke(t41782, NM(132), SITE(26766), nullptr, uint32_t(0)); });
{ double i_21625 = 0.0;
for (; (i_21625 <= n3_21618); (i_21625 = (i_21625 + 1.0))) {
{
Value X_21626 = ({ const Value t41784[] = {a3_21616, b_21617, Value((i_21625 / n3_21618))}; call(G.mix_26, undefined, t41784, uint32_t(3)); });
(void)({ const Value t41785 = c2_21594; ({ const Value t41786[] = {({ const Value t41787[] = {X_21626, add(z_21624, Value((0.25 * num(({ const Value t41788[] = {sd_21605, Value(1830.0), Value((num(X_21626) / 40.0))}; call(G.noise_30, undefined, t41788, uint32_t(3)); })))))}; call(PX_21598, undefined, t41787, uint32_t(2)); }), f2507(X_21626, z_21624, PY_21599, world_21600)}; invoke(t41785, NM(138), SITE(26767), t41786, uint32_t(2)); }); });
}
} }
(void)({ const Value t41791 = ({ const Value t41789[] = {({ const Value t41790[] = {base9_21603, G.BLACK8_1826, Value(0.3)}; call(mixc12_21596, undefined, t41790, uint32_t(3)); }), Value(0.3)}; call(css11_21595, undefined, t41789, uint32_t(2)); }); set(c2_21594, NM(131), t41791, SITE(26768)); t41791; });
(void)({ const double t41792 = (less(z_21624, Value(30.0), 0) ? 5.0 : 3.5); set(c2_21594, NM(135), Value(t41792), SITE(26769)); t41792; });
(void)({ const Value t41793 = c2_21594; invoke(t41793, NM(136), SITE(26770), nullptr, uint32_t(0)); });
}
}
if (((num(get(K_21587, NM(343), SITE(26771))) * 8.0) < 9.0)) {
{
(void)({ const Value t41796 = ({ const Value t41794[] = {({ const Value t41795[] = {base9_21603, G.WHITE10_1824, Value(0.35)}; call(mixc12_21596, undefined, t41795, uint32_t(3)); }), Value(0.5)}; call(css11_21595, undefined, t41794, uint32_t(2)); }); set(c2_21594, NM(49), t41796, SITE(26772)); t41796; });
{ double X_21627 = (std::ceil((num(a3_21616) / 1.5)) * 1.5);
for (; less(Value(X_21627), b_21617, 0); (void)(X_21627 = (X_21627 + 1.5))) {
{
Value h4_21628 = ({ const Value t41798[] = {sd_21605, Value(1831.0), Value(Jround((X_21627 / 1.5)))}; call(G.hash_29, undefined, t41798, uint32_t(3)); }); double z_21629 = (25.0 + (11.0 * num(h4_21628)));
(void)({ const Value t41799 = c2_21594; ({ const Value t41800[] = {({ const Value t41801[] = {Value(X_21627), Value(z_21629)}; call(PX_21598, undefined, t41801, uint32_t(2)); }), Value((num(f2507(Value(X_21627), Value(z_21629), PY_21599, world_21600)) - 0.6)), Value(1.4), Value(1.0)}; invoke(t41799, NM(235), SITE(26773), t41800, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// function 67143
Value w2539(const Call& c) { (void)c;   const Value w_21849 = c.fn->held_()[0];  Value __21884 = c[0]; Value e_21885 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(add(w_21849, Value(0.8))) * num(e_21885)) / 17.0))), Value(2.72)}), listed({Value(((num(w_21849) * num(e_21885)) / 17.0)), Value(3.28)})});
}
// function 67144
Value w2540(const Call& c) { (void)c;   const Value w_21849 = c.fn->held_()[0];  Value a2_21886 = c[0]; 
return listed({listed({Value((num(a2_21886) * num(w_21849))), Value(0.1)}), listed({Value((num(a2_21886) * num(w_21849))), Value(2.7)})});
}
// wall 67877
Value f2583(Value K_22192, Value z_22193, Value i0_22194, Value N8_22195, Value x02_22196, Value dx_22197, Value SP_22198, Value Y_22199) { Globals& G = *now_; 
const Value t42811 = K_22192; needObject(t42811); Value c2_22200 = get(t42811, NM(99), SITE(27409)); Value L2_22201 = get(t42811, NM(190), SITE(27410)); Value css11_22202 = get(t42811, NM(188), SITE(27411)); Value mixc12_22203 = get(t42811, NM(189), SITE(27412)); Value tone3_22204 = get(t42811, NM(248), SITE(27413)); Value world_22205 = get(t42811, NM(90), SITE(27414)); Value sd_22206 = add(get(world_22205, NM(72), SITE(27415)), z_22193); double m3_22207 = ({ Value t42812 = get(K_22192, NM(154), SITE(27416)); (num(t42812) / num(add(z_22193, get(K_22192, NM(249), SITE(27417))))); }); bool deepRow_22208 = less(z_22193, Value(100.0), 1); double G14_22209 = (deepRow_22208 ? 7.5 : (less(z_22193, Value(80.0), 1) ? 4.6 : 2.3)); Value tall_22210 = (deepRow_22208 ? listed({Value(9.0), Value(8.5)}) : (less(z_22193, Value(80.0), 1) ? listed({Value(2.0), Value(3.4)}) : listed({Value(0.7), Value(2.8)}))); Value l_22211 = Value(array()); Value share6_22212 = ({ const Value t42814 = get(K_22192, NM(62), SITE(27420)); Value t42813 = get(t42814, NM(1518), SITE(27418)); if (!truthy(t42813)) { t42813 = construct(global(NM(369), SITE(27421)), nullptr, uint32_t(0)); set(t42814, NM(1518), t42813, SITE(27419)); } t42813; }); Value block6_22213 = ({ const Value t42817 = ({ const Value t42815 = get(K_22192, NM(173), SITE(27422)); ({ const Value t42816[] = {Value(function(w2584, "", 1, {z_22193}, 2))}; invoke(t42815, NM(4), SITE(27423), t42816, uint32_t(1)); }); }); ({ const Value t42818[] = {Value(function(w2585, "", 1, {}, 2))}; invoke(t42817, NM(41), SITE(27424), t42818, uint32_t(1)); }); });
{ double k_22222 = (std::floor(((num(i0_22194) * num(dx_22197)) / G14_22209)) - 1.0);
for (; ({ double t42820 = k_22222; (t42820 <= (std::ceil(((num(add(i0_22194, N8_22195)) * num(dx_22197)) / G14_22209)) + 1.0)); }); (k_22222 = (k_22222 + 1.0))) {
{
double X_22223 = (k_22222 * G14_22209); Value key7_22224 = add(add(Value(k_22222), TX(102)), z_22193);
Value h4_22225 = ({ const Value t42821 = share6_22212; ({ const Value t42822[] = {key7_22224}; invoke(t42821, NM(147), SITE(27425), t42822, uint32_t(1)); }); });
if (({ Value t42823 = h4_22225; equal(t42823, ({ 0.0; undefined; })); })) {
{
Value a2_22226 = ({ const Value t42824 = world_22205; ({ const Value t42825[] = {Value(X_22223), Value(function(w2586, "", 1, {}, 2))}; invoke(t42824, NM(266), SITE(27426), t42825, uint32_t(2)); }); }); double g2_22227 = ({ double t42828 = (num(({ const Value t42826[] = {sd_22206, Value(1940.0), Value((X_22223 / 150.0))}; call(G.noise_30, undefined, t42826, uint32_t(3)); })) * 0.9); (t42828 + (num(({ const Value t42827[] = {sd_22206, Value(1941.0), Value((X_22223 / 47.0))}; call(G.noise_30, undefined, t42827, uint32_t(3)); })) * 0.4)); });
(void)(h4_22225 = Value((less(a2_22226, Value(0.05), 0) ? 0.0 : ({ double t42842 = ({ double t42838 = ({ Value t42833 = ({ const Value t42829[] = {Value(g2_22227), Value((0.62 - (1.25 * num(a2_22226)))), Value((0.95 - (1.25 * num(a2_22226))))}; call(G.ease_28, undefined, t42829, uint32_t(3)); }); (num(t42833) * num(({ const Value t42830[] = {({ const Value t42831 = get(K_22192, NM(62), SITE(27427)); ({ const Value t42832[] = {Value(X_22223), z_22193}; invoke(t42831, NM(425), SITE(27428), t42832, uint32_t(2)); }); })}; call(G.clamp_25, undefined, t42830, uint32_t(1)); }))); }); (t42838 * ((less(({ const Value t42834 = get(K_22192, NM(62), SITE(27429)); ({ const Value t42835[] = {Value(X_22223), z_22193}; invoke(t42834, NM(270), SITE(27430), t42835, uint32_t(2)); }); }), Value(1.0), 1) || less(({ const Value t42836 = get(K_22192, NM(62), SITE(27431)); ({ const Value t42837[] = {Value(X_22223), z_22193}; invoke(t42836, NM(6), SITE(27432), t42837, uint32_t(2)); }); }), Value(0.6), 0)) ? 0.0 : 1.0)); }); (t42842 * num(({ Value t42841 = element(tall_22210, 0.0); add(t42841, Value(({ Value t42840 = element(tall_22210, 1.0); (num(t42840) * num(({ const Value t42839[] = {sd_22206, Value(1942.0), Value(k_22222)}; call(G.hash_29, undefined, t42839, uint32_t(3)); }))); }))); }))); }))));
if (less(get(share6_22212, NM(148), SITE(27433)), Value(4000.0), 1)) {
(void)({ const Value t42843 = share6_22212; invoke(t42843, NM(149), SITE(27434), nullptr, uint32_t(0)); });
}
(void)({ const Value t42844 = share6_22212; ({ const Value t42845[] = {key7_22224, h4_22225}; invoke(t42844, NM(150), SITE(27435), t42845, uint32_t(2)); }); });
}
}
for (Walk t42846(block6_22213); t42846.next();) { const Value t42847 = listOf(t42846.now()); Value p_22229 = element(t42847, 0.0); Value q2_22230 = element(t42847, 1.0);
{
double e_22231 = ({ double t42848 = (num(p_22229) - X_22223); Jmax(t42848, (X_22223 - num(q2_22230))); });
if ((e_22231 < 26.0)) {
(void)(h4_22225 = Value(({ Value t42850 = h4_22225; (num(t42850) * num(({ const Value t42849[] = {Value((e_22231 / 26.0))}; call(G.clamp_25, undefined, t42849, uint32_t(1)); }))); })));
}
}
}
(void)({ const Value t42851 = l_22211; ({ const Value t42852[] = {listed({({ const Value t42853 = K_22192; ({ const Value t42854[] = {Value(X_22223), z_22193}; invoke(t42853, NM(260), SITE(27436), t42854, uint32_t(2)); }); }), element(Y_22199, ({ const Value t42855[] = {Value((Jround((X_22223 / num(dx_22197))) - num(i0_22194))), Value(0.0), Value((num(N8_22195) - 1.0))}; call(G.clamp_25, undefined, t42855, uint32_t(3)); })), h4_22225, Value(k_22222)})}; invoke(t42851, NM(5), SITE(27437), t42852, uint32_t(1)); }); });
}
} }
if (!truthy(({ const Value t42856 = l_22211; ({ const Value t42857[] = {Value(function(w2587, "", 1, {tall_22210}, 2))}; invoke(t42856, NM(8), SITE(27438), t42857, uint32_t(1)); }); }))) {
return undefined;
}
double W6_22214 = (G14_22209 * m3_22207); Value leaf4_22215 = ({ const Value t42858[] = {({ const Value t42859[] = {z_22193, ({ const Value t42860 = L2_22201; ({ const Value t42861[] = {(deepRow_22208 ? listed({Value(58.0), Value(88.0), Value(50.0)}) : (less(z_22193, Value(80.0), 1) ? listed({Value(68.0), Value(102.0), Value(50.0)}) : listed({Value(86.0), Value(122.0), Value(54.0)})))}; invoke(t42860, NM(229), SITE(27439), t42861, uint32_t(1)); }); })}; call(tone3_22204, undefined, t42859, uint32_t(2)); }), get(L2_22201, NM(62), SITE(27440)), Value((0.12 + (0.4 * (1.0 - num(get(L2_22201, NM(223), SITE(27441)))))))}; call(mixc12_22203, undefined, t42858, uint32_t(3)); }); Value deep4_22216 = ({ const Value t42862[] = {leaf4_22215, ({ const Value t42863[] = {get(L2_22201, NM(62), SITE(27442)), G.BLACK10_1908, Value(0.3)}; call(mixc12_22203, undefined, t42863, uint32_t(3)); }), Value(0.48)}; call(mixc12_22203, undefined, t42862, uint32_t(3)); }); double ys_22217 = num(({ const Value t42864 = global(NM(39), SITE(27443)); ({ Arr* t42865 = array(1); spread(t42865, ({ const Value t42866 = l_22211; ({ const Value t42867[] = {Value(function(w2588, "", 1, {Value(m3_22207)}, 2))}; invoke(t42866, NM(41), SITE(27444), t42867, uint32_t(1)); }); })); const Value t42865r = invoke(t42864, NM(251), SITE(27445), t42865->a, uint32_t(t42865->n)); keep(t42865); t42865r; }); })); Value g_22218 = ({ const Value t42868 = c2_22200; ({ const Value t42869[] = {Value(0.0), Value(ys_22217), Value(0.0), ({ const Value t42870 = global(NM(39), SITE(27446)); ({ Arr* t42871 = array(1); spread(t42871, ({ const Value t42872 = l_22211; ({ const Value t42873[] = {Value(function(w2589, "", 1, {}, 2))}; invoke(t42872, NM(41), SITE(27447), t42873, uint32_t(1)); }); })); const Value t42871r = invoke(t42870, NM(252), SITE(27448), t42871->a, uint32_t(t42871->n)); keep(t42871); t42871r; }); })}; invoke(t42868, NM(225), SITE(27449), t42869, uint32_t(4)); }); });
(void)({ const Value t42874 = g_22218; ({ const Value t42875[] = {Value(0.0), ({ const Value t42876[] = {leaf4_22215}; call(css11_22202, undefined, t42876, uint32_t(1)); })}; invoke(t42874, NM(226), SITE(27450), t42875, uint32_t(2)); }); });
(void)({ const Value t42877 = g_22218; ({ const Value t42878[] = {Value(0.45), ({ const Value t42879[] = {({ const Value t42880[] = {leaf4_22215, deep4_22216, Value(0.4)}; call(mixc12_22203, undefined, t42880, uint32_t(3)); })}; call(css11_22202, undefined, t42879, uint32_t(1)); })}; invoke(t42877, NM(226), SITE(27451), t42878, uint32_t(2)); }); });
(void)({ const Value t42881 = g_22218; ({ const Value t42882[] = {Value(1.0), ({ const Value t42883[] = {deep4_22216}; call(css11_22202, undefined, t42883, uint32_t(1)); })}; invoke(t42881, NM(226), SITE(27452), t42882, uint32_t(2)); }); });

(void)({ const Value t42884 = c2_22200; invoke(t42884, NM(132), SITE(27453), nullptr, uint32_t(0)); });
for (Walk t42885(l_22211); t42885.next();) { const Value t42886 = listOf(t42885.now()); Value x_22236 = element(t42886, 0.0); Value y_22237 = element(t42886, 1.0); Value h4_22238 = element(t42886, 2.0); Value k_22239 = element(t42886, 3.0);
{
if (((less(h4_22238, Value((num(element(tall_22210, 0.0)) * 0.5)), 0) || less(x_22236, Value((num(get(get(K_22192, NM(204), SITE(27454)), NM(0), SITE(27455))) - (W6_22214 * 2.0))), 0)) || less(x_22236, add(get(K_22192, NM(264), SITE(27456)), Value((W6_22214 * 2.0))), 1))) {
continue;
}
double b_22241 = (num(h4_22238) * m3_22207);
(void)({ const Value t42887 = c2_22200; ({ const Value t42888[] = {Value((num(x_22236) - (W6_22214 * 0.75))), add(y_22237, Value(2.0))}; invoke(t42887, NM(139), SITE(27457), t42888, uint32_t(2)); }); });
(void)({ const Value t42889 = c2_22200; ({ const Value t42890[] = {Value((num(x_22236) - (W6_22214 * 0.5))), Value((num(y_22237) - (b_22241 * 0.6)))}; invoke(t42889, NM(138), SITE(27458), t42890, uint32_t(2)); }); });
(void)({ const Value t42891 = c2_22200; ({ const Value t42892[] = {add(x_22236, Value((W6_22214 * 0.5))), Value((num(y_22237) - (b_22241 * 0.6)))}; invoke(t42891, NM(138), SITE(27459), t42892, uint32_t(2)); }); });
(void)({ const Value t42893 = c2_22200; ({ const Value t42894[] = {add(x_22236, Value((W6_22214 * 0.75))), add(y_22237, Value(2.0))}; invoke(t42893, NM(138), SITE(27460), t42894, uint32_t(2)); }); });
(void)({ const Value t42895 = c2_22200; invoke(t42895, NM(137), SITE(27461), nullptr, uint32_t(0)); });
{ double e_22243 = 0.0;
for (; (e_22243 < 3.0); (e_22243 = (e_22243 + 1.0))) {
{
double w_22244 = (W6_22214 * (0.42 + (0.4 * num(f2591(e_22243, sd_22206, k_22239))))); double v_22245 = (b_22241 * (0.16 + (0.12 * num(f2591((e_22243 + 3.0), sd_22206, k_22239))))); Value X_22246 = ({ Value t42897 = add(x_22236, Value((((e_22243 - 1.0) * W6_22214) * 0.42))); add(t42897, Value((((num(f2591((e_22243 + 6.0), sd_22206, k_22239)) - 0.5) * W6_22214) * 0.3))); }); double T4_22247 = (num(y_22237) - (b_22241 * ((e_22243 == 1.0) ? 0.84 : (0.6 + (0.14 * num(f2591((e_22243 + 9.0), sd_22206, k_22239)))))));
(void)({ const Value t42898 = c2_22200; ({ const Value t42899[] = {add(X_22246, Value(w_22244)), Value(T4_22247)}; invoke(t42898, NM(139), SITE(27462), t42899, uint32_t(2)); }); });
(void)({ const Value t42900 = c2_22200; ({ const Value t42901[] = {X_22246, Value(T4_22247), Value(w_22244), Value(v_22245), Value(0.0), Value(0.0), Value(G.TAU36_1905)}; invoke(t42900, NM(133), SITE(27463), t42901, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t42902 = g_22218; set(c2_22200, NM(49), t42902, SITE(27464)); t42902; });
(void)({ const Value t42903 = c2_22200; invoke(t42903, NM(134), SITE(27465), nullptr, uint32_t(0)); });
(void)({ const Value t42904 = c2_22200; invoke(t42904, NM(132), SITE(27466), nullptr, uint32_t(0)); });
for (Walk t42905(l_22211); t42905.next();) { Value q2_22248 = t42905.now();
{
if (((less(z_22193, Value(80.0), 0) || less(element(q2_22248, 2.0), Value(2.4), 0)) || !f2590(q2_22248, K_22192, W6_22214))) {
continue;
}
{ Box* e_22249 = box(Value(0.0));
for (bool t42906 = false;; t42906 = true) { if (t42906) { e_22249 = box(e_22249->v); (e_22249->v = Value((num(e_22249->v) + 1.0)));
 } if (!less(e_22249->v, Value(2.0), 0)) break;
{

if (less(f2592(0.0, sd_22206, q2_22248, e_22249), Value(0.72), 1)) {
continue;
}
double w_22251 = (W6_22214 * (0.3 + (0.28 * num(f2592(1.0, sd_22206, q2_22248, e_22249))))); Value x_22252 = ({ Value t42907 = element(q2_22248, 0.0); add(t42907, Value(((num(f2592(2.0, sd_22206, q2_22248, e_22249)) - 0.5) * W6_22214))); }); double y_22253 = ({ Value t42909 = element(q2_22248, 1.0); (num(t42909) - ({ double t42908 = (num(element(q2_22248, 2.0)) * m3_22207); (t42908 * (0.24 + (0.42 * num(f2592(3.0, sd_22206, q2_22248, e_22249))))); })); });
(void)({ const Value t42910 = c2_22200; ({ const Value t42911[] = {Value((num(x_22252) - w_22251)), Value((y_22253 + (w_22251 * 0.4)))}; invoke(t42910, NM(139), SITE(27467), t42911, uint32_t(2)); }); });
(void)({ const Value t42912 = c2_22200; ({ const Value t42913[] = {Value((num(x_22252) - (w_22251 * 0.9))), Value((y_22253 - (w_22251 * 0.3))), Value((num(x_22252) - (w_22251 * 0.3))), Value((y_22253 - (w_22251 * 0.5))), add(x_22252, Value((w_22251 * 0.1))), Value((y_22253 - (w_22251 * 0.44)))}; invoke(t42912, NM(334), SITE(27468), t42913, uint32_t(6)); }); });
(void)({ const Value t42914 = c2_22200; ({ const Value t42915[] = {add(x_22252, Value((w_22251 * 0.6))), Value((y_22253 - (w_22251 * 0.4))), add(x_22252, Value(w_22251)), Value(y_22253), add(x_22252, Value(w_22251)), Value((y_22253 + (w_22251 * 0.3)))}; invoke(t42914, NM(334), SITE(27469), t42915, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t42920 = ({ const Value t42916[] = {({ const Value t42917[] = {leaf4_22215, ({ const Value t42918 = L2_22201; ({ const Value t42919[] = {listed({Value(150.0), Value(186.0), Value(92.0)})}; invoke(t42918, NM(229), SITE(27470), t42919, uint32_t(1)); }); }), Value(0.3)}; call(mixc12_22203, undefined, t42917, uint32_t(3)); }), Value(((0.5 * num(get(L2_22201, NM(223), SITE(27471)))) + 0.08))}; call(css11_22202, undefined, t42916, uint32_t(2)); }); set(c2_22200, NM(131), t42920, SITE(27472)); t42920; });
(void)({ const double t42921 = 0.9; set(c2_22200, NM(135), Value(t42921), SITE(27473)); t42921; });
(void)({ const Value t42922 = c2_22200; invoke(t42922, NM(136), SITE(27474), nullptr, uint32_t(0)); });
if (!deepRow_22208) {
return undefined;
}
(void)({ const Value t42923 = c2_22200; invoke(t42923, NM(132), SITE(27475), nullptr, uint32_t(0)); });
for (Walk t42924(l_22211); t42924.next();) { Value q2_22255 = t42924.now();
{
if (((less(element(q2_22255, 2.0), Value(6.0), 0) || !f2590(q2_22255, K_22192, W6_22214)) || less(({ const Value t42925[] = {sd_22206, Value(1947.0), element(q2_22255, 3.0)}; call(G.hash_29, undefined, t42925, uint32_t(3)); }), Value(0.5), 1))) {
continue;
}
Value x_22256 = ({ Value t42927 = element(q2_22255, 0.0); add(t42927, Value(((num(({ const Value t42926[] = {sd_22206, Value(1948.0), element(q2_22255, 3.0)}; call(G.hash_29, undefined, t42926, uint32_t(3)); })) - 0.5) * W6_22214))); }); double w_22257 = ((0.14 + (0.2 * num(({ const Value t42928[] = {sd_22206, Value(1949.0), element(q2_22255, 3.0)}; call(G.hash_29, undefined, t42928, uint32_t(3)); })))) * m3_22207); double h4_22258 = ({ double t42930 = (num(element(q2_22255, 2.0)) * m3_22207); (t42930 * (0.42 + (0.2 * num(({ const Value t42929[] = {sd_22206, Value(1938.0), element(q2_22255, 3.0)}; call(G.hash_29, undefined, t42929, uint32_t(3)); }))))); });
(void)({ const Value t42931 = c2_22200; ({ const Value t42932[] = {Value((num(x_22256) - (w_22257 * 1.8))), add(element(q2_22255, 1.0), Value(2.0))}; invoke(t42931, NM(139), SITE(27476), t42932, uint32_t(2)); }); });
(void)({ const Value t42933 = c2_22200; ({ const Value t42934[] = {Value((num(x_22256) - (w_22257 * 0.7))), Value((num(element(q2_22255, 1.0)) - (h4_22258 * 0.3)))}; invoke(t42933, NM(138), SITE(27477), t42934, uint32_t(2)); }); });
(void)({ const Value t42935 = c2_22200; ({ const Value t42936[] = {Value((num(x_22256) - (w_22257 * 0.5))), Value((num(element(q2_22255, 1.0)) - h4_22258))}; invoke(t42935, NM(138), SITE(27478), t42936, uint32_t(2)); }); });
(void)({ const Value t42937 = c2_22200; ({ const Value t42938[] = {add(x_22256, Value((w_22257 * 0.5))), Value((num(element(q2_22255, 1.0)) - h4_22258))}; invoke(t42937, NM(138), SITE(27479), t42938, uint32_t(2)); }); });
(void)({ const Value t42939 = c2_22200; ({ const Value t42940[] = {add(x_22256, Value((w_22257 * 0.7))), Value((num(element(q2_22255, 1.0)) - (h4_22258 * 0.3)))}; invoke(t42939, NM(138), SITE(27480), t42940, uint32_t(2)); }); });
(void)({ const Value t42941 = c2_22200; ({ const Value t42942[] = {add(x_22256, Value((w_22257 * 1.8))), add(element(q2_22255, 1.0), Value(2.0))}; invoke(t42941, NM(138), SITE(27481), t42942, uint32_t(2)); }); });
}
}
(void)({ const Value t42948 = ({ const Value t42943[] = {({ const Value t42944[] = {({ const Value t42945[] = {z_22193, ({ const Value t42946 = L2_22201; ({ const Value t42947[] = {listed({Value(140.0), Value(126.0), Value(104.0)})}; invoke(t42946, NM(229), SITE(27482), t42947, uint32_t(1)); }); })}; call(tone3_22204, undefined, t42945, uint32_t(2)); }), get(L2_22201, NM(62), SITE(27483)), Value((0.34 + (0.4 * (1.0 - num(get(L2_22201, NM(223), SITE(27484)))))))}; call(mixc12_22203, undefined, t42944, uint32_t(3)); }), Value(0.75)}; call(css11_22202, undefined, t42943, uint32_t(2)); }); set(c2_22200, NM(49), t42948, SITE(27485)); t42948; });
(void)({ const Value t42949 = c2_22200; invoke(t42949, NM(134), SITE(27486), nullptr, uint32_t(0)); });
(void)({ const Value t42950 = c2_22200; invoke(t42950, NM(132), SITE(27487), nullptr, uint32_t(0)); });
for (Walk t42951(l_22211); t42951.next();) { Value q2_22259 = t42951.now();
{
if ((less(element(q2_22259, 2.0), Value(5.0), 0) || !f2590(q2_22259, K_22192, W6_22214))) {
continue;
}
{ Box* e_22260 = box(Value(0.0));
for (bool t42952 = false;; t42952 = true) { if (t42952) { e_22260 = box(e_22260->v); (e_22260->v = Value((num(e_22260->v) + 1.0)));
 } if (!less(e_22260->v, Value(2.0), 0)) break;
{

if (less(f2593(0.0, sd_22206, q2_22259, e_22260), Value(0.4), 1)) {
continue;
}
Value x_22262 = ({ Value t42953 = element(q2_22259, 0.0); add(t42953, Value(((num(f2593(1.0, sd_22206, q2_22259, e_22260)) - 0.5) * W6_22214))); }); double y_22263 = ({ Value t42955 = element(q2_22259, 1.0); (num(t42955) - ({ double t42954 = (num(element(q2_22259, 2.0)) * m3_22207); (t42954 * (0.55 + (0.2 * num(f2593(2.0, sd_22206, q2_22259, e_22260))))); })); }); double h4_22264 = ({ double t42956 = (num(element(q2_22259, 2.0)) * m3_22207); (t42956 * (0.2 + (0.3 * num(f2593(3.0, sd_22206, q2_22259, e_22260))))); });
(void)({ const Value t42957 = c2_22200; ({ const Value t42958[] = {x_22262, Value(y_22263)}; invoke(t42957, NM(139), SITE(27488), t42958, uint32_t(2)); }); });
(void)({ const Value t42959 = c2_22200; ({ const Value t42960[] = {add(x_22262, Value(1.5)), Value((y_22263 + (h4_22264 * 0.5))), add(x_22262, Value((0.8 * std::sin(num(({ double t42961 = (num(get(K_22192, NM(94), SITE(27489))) * 0.7); add(Value(t42961), element(q2_22259, 3.0)); })))))), Value((y_22263 + h4_22264))}; invoke(t42959, NM(322), SITE(27490), t42960, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t42964 = ({ const Value t42962[] = {({ const Value t42963[] = {leaf4_22215, G.BLACK10_1908, Value(0.45)}; call(mixc12_22203, undefined, t42963, uint32_t(3)); }), Value(0.7)}; call(css11_22202, undefined, t42962, uint32_t(2)); }); set(c2_22200, NM(131), t42964, SITE(27491)); t42964; });
(void)({ const double t42965 = 0.8; set(c2_22200, NM(135), Value(t42965), SITE(27492)); t42965; });
(void)({ const Value t42966 = c2_22200; invoke(t42966, NM(136), SITE(27493), nullptr, uint32_t(0)); });
return undefined;
}
// function 67878
Value w2585(const Call& c) { (void)c;     Value q2_22221 = c[0]; 
return (({ Value t42970 = get(q2_22221, NM(82), SITE(27505)); !equal(t42970, ({ 0.0; undefined; })); }) ? listed({get(q2_22221, NM(81), SITE(27499)), get(q2_22221, NM(82), SITE(27500))}) : listed({Value(({ Value t42968 = get(q2_22221, NM(81), SITE(27501)); (num(t42968) - (equal(get(q2_22221, NM(9), SITE(27502)), TX(17)) ? 70.0 : 16.0)); })), ({ Value t42969 = get(q2_22221, NM(81), SITE(27503)); add(t42969, Value((equal(get(q2_22221, NM(9), SITE(27504)), TX(17)) ? 70.0 : 16.0))); })}));
}
// function 70467
Value w2677(const Call& c) { (void)c;   const Value c2_23039 = c.fn->held_()[0]; const Value PX_23043 = c.fn->held_()[1]; const double z_23048 = num(c.fn->held_()[2]); const double m3_23049 = num(c.fn->held_()[3]); const Value PY_23044 = c.fn->held_()[4]; const Value world_23042 = c.fn->held_()[5];  Value X_23085 = c[0]; Value i_23086 = c[1]; 
return ({ const Value t44869 = c2_23039; const Value t44870 = element(t44869, (truthy(i_23086) ? TX(87) : TX(88))); ({ const Value t44871[] = {({ const Value t44872[] = {X_23085, Value(z_23048)}; call(PX_23043, undefined, t44872, uint32_t(2)); }), Value((f2676(X_23085, PY_23044, world_23042, z_23048, m3_23049) - (1.1 * m3_23049)))}; call(t44870, t44869, t44871, uint32_t(2)); }); });
}
// function 84393
Value w3017(const Call& c) { Globals& G = *now_; (void)c;   const double sd_25738 = num(c.fn->held_()[0]);  Value B8_25739 = c[0]; 
return ({ const Value t50786 = G.TOWER2_2374; ({ const Value t50787[] = {B8_25739, Value(6.0), Value(9.0), Value(sd_25738)}; invoke(t50786, NM(221), SITE(32020), t50787, uint32_t(4)); }); });
}
// picture2 85013
Value f3095(Value E2_26192, Value key7_26193, double w_26194, double h4_26195, Value draw4_26196) { Globals& G = *now_; 
Value q2_26197 = ({ const Value t51842 = G.pics2_2469; ({ const Value t51843[] = {key7_26193}; invoke(t51842, NM(147), SITE(32743), t51843, uint32_t(1)); }); });
if (!truthy(q2_26197)) {
{
if (equal(Value(kindOf(globalOr(NM(30)))), TX(24))) {
return null;
}
if (less(get(G.pics2_2469, NM(148), SITE(32744)), Value(14.0), 1)) {
(void)({ const Value t51844 = G.pics2_2469; ({ const Value t51845[] = {get(({ const Value t51847 = ({ const Value t51846 = G.pics2_2469; invoke(t51846, NM(415), SITE(32745), nullptr, uint32_t(0)); }); invoke(t51847, NM(469), SITE(32746), nullptr, uint32_t(0)); }), NM(470), SITE(32747))}; invoke(t51844, NM(471), SITE(32748), t51845, uint32_t(1)); }); });
}
double D9_26198 = Jmin(3.0, Jmax(1.0, num(({ const Value t51848 = get(global(NM(1080), SITE(32749)), NM(1081), SITE(32750)); truthy(t51848) ? t51848 : Value(1.0); })))); Value el2_26199 = ({ const Value t51849 = global(NM(30), SITE(32751)); ({ const Value t51850[] = {TX(303)}; invoke(t51849, NM(591), SITE(32752), t51850, uint32_t(1)); }); });
(void)({ const double t51851 = std::ceil((w_26194 * D9_26198)); set(el2_26199, NM(51), Value(t51851), SITE(32753)); t51851; });
(void)({ const double t51852 = std::ceil((h4_26195 * D9_26198)); set(el2_26199, NM(338), Value(t51852), SITE(32754)); t51852; });
Value g_26200 = ({ const Value t51853 = el2_26199; ({ const Value t51854[] = {TX(304)}; invoke(t51853, NM(592), SITE(32755), t51854, uint32_t(1)); }); });
if (!truthy(g_26200)) {
return null;
}
(void)({ const Value t51855 = g_26200; ({ const Value t51856[] = {Value(D9_26198), Value(D9_26198)}; invoke(t51855, NM(128), SITE(32756), t51856, uint32_t(2)); }); });
(void)({ const Value t51857 = g_26200; ({ const Value t51858[] = {Value((w_26194 / 2.0)), Value((h4_26195 / 2.0))}; invoke(t51857, NM(153), SITE(32757), t51858, uint32_t(2)); }); });
(void)({ const Value t51859 = TX(70); set(g_26200, NM(129), t51859, SITE(32758)); t51859; });
(void)({ const Value t51860[] = {g_26200}; call(draw4_26196, undefined, t51860, uint32_t(1)); });
(void)({ const Value t51861 = G.pics2_2469; ({ const Value t51862[] = {key7_26193, (q2_26197 = el2_26199)}; invoke(t51861, NM(150), SITE(32759), t51862, uint32_t(2)); }); });
}
}
return q2_26197;
}
// kerb 85915
Value f3135(Value K_26632, Value q2_26633) { Globals& G = *now_; 
const Value t52760 = K_26632; needObject(t52760); Value c2_26634 = get(t52760, NM(99), SITE(33271)); Value PX_26635 = get(t52760, NM(260), SITE(33272)); Value PY_26636 = get(t52760, NM(261), SITE(33273)); Value f3_26637 = get(t52760, NM(154), SITE(33274)); Value dz_26638 = get(t52760, NM(249), SITE(33275)); double a2_26640 = ({ Value t52761 = get(q2_26633, NM(100), SITE(33276)); Jmax(num(t52761), (num(get(K_26632, NM(88), SITE(33277))) - 3.0)); }); double b_26641 = ({ Value t52762 = get(q2_26633, NM(169), SITE(33278)); Jmin(num(t52762), num(add(get(K_26632, NM(89), SITE(33279)), Value(3.0)))); });
if ((b_26641 <= a2_26640)) {
return undefined;
}
(void)({ double t52765 = (num(G.Z0_2480) - 0.1); f3137(t52765, 0.0, Value(26.9), 0.0, ({ const Value t52763[] = {K_26632, listed({Value(150.0), Value(146.0), Value(138.0)}), Value((0.5 * num(({ const Value t52764[] = {K_26632}; call(G.soft5_2489, undefined, t52764, uint32_t(1)); }))))}; call(G.lit3_2490, undefined, t52763, uint32_t(3)); }), c2_26634, PX_26635, a2_26640, PY_26636, b_26641, K_26632); });
(void)f3137(26.9, 0.0, Value(26.6), (-0.3), ({ const Value t52766[] = {K_26632, listed({Value(96.0), Value(92.0), Value(86.0)}), Value(0.4)}; call(G.lit3_2490, undefined, t52766, uint32_t(3)); }), c2_26634, PX_26635, a2_26640, PY_26636, b_26641, K_26632);
(void)({ const Value t52767 = c2_26634; invoke(t52767, NM(132), SITE(33280), nullptr, uint32_t(0)); });
{ double X_26651 = std::ceil(a2_26640);
for (; (X_26651 < b_26641); (void)(X_26651 = (X_26651 + 1.0))) {
{
(void)({ const Value t52769 = c2_26634; ({ const Value t52770[] = {({ const Value t52771[] = {Value(X_26651), Value(28.0)}; call(PX_26635, undefined, t52771, uint32_t(2)); }), ({ const Value t52772[] = {f3136(X_26651, K_26632), Value(28.0)}; call(PY_26636, undefined, t52772, uint32_t(2)); })}; invoke(t52769, NM(139), SITE(33281), t52770, uint32_t(2)); }); });
(void)({ const Value t52773 = c2_26634; ({ const Value t52774[] = {({ const Value t52775[] = {Value((X_26651 + 0.6)), Value(27.0)}; call(PX_26635, undefined, t52775, uint32_t(2)); }), ({ const Value t52776[] = {f3136(X_26651, K_26632), Value(27.0)}; call(PY_26636, undefined, t52776, uint32_t(2)); })}; invoke(t52773, NM(138), SITE(33282), t52774, uint32_t(2)); }); });
}
} }
(void)({ const Value t52780 = ({ const Value t52777 = K_26632; ({ const Value t52778[] = {G.BLACK16_2485, Value((0.35 * (1.0 - (0.8 * num(({ const Value t52779[] = {get(K_26632, NM(343), SITE(33283))}; call(G.clamp_25, undefined, t52779, uint32_t(1)); }))))))}; invoke(t52777, NM(188), SITE(33284), t52778, uint32_t(2)); }); }); set(c2_26634, NM(131), t52780, SITE(33285)); t52780; });
(void)({ const double t52781 = 1.0; set(c2_26634, NM(135), Value(t52781), SITE(33286)); t52781; });
(void)({ const Value t52782 = c2_26634; invoke(t52782, NM(136), SITE(33287), nullptr, uint32_t(0)); });
(void)({ Value t52785 = G.Z1_2481; f3137(36.3, 0.22, t52785, 0.22, ({ const Value t52783[] = {K_26632, listed({Value(168.0), Value(170.0), Value(166.0)}), Value((0.6 * num(({ const Value t52784[] = {K_26632}; call(G.soft5_2489, undefined, t52784, uint32_t(1)); }))))}; call(G.lit3_2490, undefined, t52783, uint32_t(3)); }), c2_26634, PX_26635, a2_26640, PY_26636, b_26641, K_26632); });
(void)f3137(36.3, 0.0, Value(36.3), 0.22, ({ const Value t52786[] = {K_26632, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.6 * num(({ const Value t52787[] = {K_26632}; call(G.soft5_2489, undefined, t52787, uint32_t(1)); }))))}; call(G.lit3_2490, undefined, t52786, uint32_t(3)); }), c2_26634, PX_26635, a2_26640, PY_26636, b_26641, K_26632);
double m3_26643 = (num(f3_26637) / num(add(Value(36.4), dz_26638))); double calm2_26644 = (1.0 - (0.8 * num(({ const Value t52788[] = {get(K_26632, NM(343), SITE(33288))}; call(G.clamp_25, undefined, t52788, uint32_t(1)); }))));
(void)({ const Value t52789 = c2_26634; invoke(t52789, NM(132), SITE(33289), nullptr, uint32_t(0)); });
for (Walk t52790(listed({Value(0.8), Value(1.25)})); t52790.next();) { Value h4_26652 = t52790.now();
{
(void)({ const Value t52791 = c2_26634; ({ const Value t52792[] = {({ const Value t52793[] = {Value(a2_26640), Value(36.4)}; call(PX_26635, undefined, t52793, uint32_t(2)); }), ({ const Value t52794[] = {add(f3136(a2_26640, K_26632), h4_26652), Value(36.4)}; call(PY_26636, undefined, t52794, uint32_t(2)); })}; invoke(t52791, NM(139), SITE(33290), t52792, uint32_t(2)); }); });
(void)({ const Value t52795 = c2_26634; ({ const Value t52796[] = {({ const Value t52797[] = {Value(b_26641), Value(36.4)}; call(PX_26635, undefined, t52797, uint32_t(2)); }), ({ const Value t52798[] = {add(f3136(b_26641, K_26632), h4_26652), Value(36.4)}; call(PY_26636, undefined, t52798, uint32_t(2)); })}; invoke(t52795, NM(138), SITE(33291), t52796, uint32_t(2)); }); });
}
}
{ double X_26653 = (std::ceil((a2_26640 / 2.4)) * 2.4);
for (; (X_26653 < b_26641); (void)(X_26653 = (X_26653 + 2.4))) {
{
(void)({ const Value t52800 = c2_26634; ({ const Value t52801[] = {({ const Value t52802[] = {Value(X_26653), Value(36.4)}; call(PX_26635, undefined, t52802, uint32_t(2)); }), ({ const Value t52803[] = {add(f3136(X_26653, K_26632), Value(0.2)), Value(36.4)}; call(PY_26636, undefined, t52803, uint32_t(2)); })}; invoke(t52800, NM(139), SITE(33292), t52801, uint32_t(2)); }); });
(void)({ const Value t52804 = c2_26634; ({ const Value t52805[] = {({ const Value t52806[] = {Value(X_26653), Value(36.4)}; call(PX_26635, undefined, t52806, uint32_t(2)); }), ({ const Value t52807[] = {add(f3136(X_26653, K_26632), Value(1.25)), Value(36.4)}; call(PY_26636, undefined, t52807, uint32_t(2)); })}; invoke(t52804, NM(138), SITE(33293), t52805, uint32_t(2)); }); });
}
} }
(void)({ const Value t52810 = ({ const Value t52808[] = {K_26632, listed({Value(214.0), Value(216.0), Value(210.0)}), Value((0.8 * num(({ const Value t52809[] = {K_26632}; call(G.soft5_2489, undefined, t52809, uint32_t(1)); })))), null, Value((0.8 * calm2_26644))}; call(G.lit3_2490, undefined, t52808, uint32_t(5)); }); set(c2_26634, NM(131), t52810, SITE(33294)); t52810; });
(void)({ const double t52811 = Jmax(1.0, (0.05 * m3_26643)); set(c2_26634, NM(135), Value(t52811), SITE(33295)); t52811; });
(void)({ const Value t52812 = c2_26634; invoke(t52812, NM(136), SITE(33296), nullptr, uint32_t(0)); });
return undefined;
}
// function 87727
Value w3208(const Call& c) { (void)c;   const Value c2_27171 = c.fn->held_()[0];  Value p_27188 = c[0]; Value e_27189 = c[1]; 
return ({ const Value t53991 = c2_27171; const Value t53992 = element(t53991, (truthy(e_27189) ? TX(87) : TX(88))); ({ const Value t53993[] = {element(p_27188, 0.0), element(p_27188, 1.0)}; call(t53992, t53991, t53993, uint32_t(2)); }); });
}
// r 89690
Value f3307(double n4_27999, Value s2_27985) { Globals& G = *now_; 
return ({ const Value t55794[] = {s2_27985, Value(n4_27999), Value(33.0)}; call(G.hash_29, undefined, t55794, uint32_t(3)); });
}
// function 89893
Value w3334(const Call& c) { (void)c;     Value v_28122 = c[0]; 
return Value((num(v_28122) * 0.8));
}
// beginPath 94867
Value w3491(const Call& c) { (void)c; Value self = c.self;  Box* subs_29344 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cur_29345 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* told4_29346 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value own8_29342 = c.fn->held_()[3];   
(void)(subs_29344->v = Value(array()));
(void)(cur_29345->v = null);
(void)(told4_29346->v = Value(false));
(void)({ const Value t59584 = get(own8_29342, NM(132), SITE(36913)); ({ const Value t59585[] = {self}; invoke(t59584, NM(272), SITE(36914), t59585, uint32_t(1)); }); });
return undefined;
}
// t 95969
Value f3543(Value x_29715, Value q2_29705) { 
double u_29716 = ({ double t60032 = (num(x_29715) - num(get(q2_29705, NM(571), SITE(37106)))); (t60032 / ({ Value t60031 = get(q2_29705, NM(97), SITE(37107)); (num(t60031) - num(get(q2_29705, NM(571), SITE(37108)))); })); });
return ({ Value t60034 = get(q2_29705, NM(1112), SITE(37109)); add(t60034, Value((({ Value t60033 = get(q2_29705, NM(1117), SITE(37110)); (num(t60033) - num(get(q2_29705, NM(1112), SITE(37111)))); }) * u_29716))); });
}
// function 97841
Value w3573(const Call& c) { (void)c;   const Value base9_29979 = c.fn->held_()[0];  Value s2_29983 = c[0]; 
return Value(!truthy(({ const Value t60721 = base9_29979; ({ const Value t60722[] = {s2_29983}; invoke(t60721, NM(10), SITE(37667), t60722, uint32_t(1)); }); })));
}
// edge5 98369
double f3657(Value x_30397, bool hi_30398, Value t_30389) { Globals& G = *now_; 
double y_30399 = (hi_30398 ? (-1000000000.0) : 1000000000.0);
for (Walk t61461(get(t_30389, NM(571), SITE(38347))); t61461.next();) { Value q2_30400 = t61461.now();
if (less(({ const Value t61462[] = {Value((num(element(q2_30400, 0.0)) - num(x_30397)))}; call(G.abs10_2978, undefined, t61462, uint32_t(1)); }), Value(0.25), 0)) {
(void)(y_30399 = (hi_30398 ? ({ double t61463 = y_30399; Jmax(t61463, num(element(q2_30400, 1.0))); }) : ({ double t61464 = y_30399; Jmin(t61464, num(element(q2_30400, 1.0))); })));
}
}
return y_30399;
}
// function 98401
Value w3662(const Call& c) { Globals& G = *now_; (void)c;   const Value c0_30096 = c.fn->held_()[0]; const Value c1_30097 = c.fn->held_()[1];  Value v_30424 = c[0]; 
return ({ const Value t61469[] = {v_30424, c0_30096, c1_30097}; call(G.clamp_25, undefined, t61469, uint32_t(3)); });
}
// function 98455
Value w3679(const Call& c) { (void)c;     Value e_30477 = c[0]; 
return element(e_30477, 1.0);
}
// function 98566
Value w3689(const Call& c) { (void)c;     Value s2_30574 = c[0]; 
return get(s2_30574, NM(169), SITE(38617));
}
// function 98670
Value w3695(const Call& c) { (void)c;     Value s2_30608 = c[0]; 
return Value(!truthy(get(s2_30608, NM(1108), SITE(38659))));
}
// w 98836
Value f3730(Value x_30834, Value P14_30806, Value mid6_30822, Value b_30821, Box* x02_30817, Box* x12_30819, Value g_30825) { 
if (truthy(({ const Value t62070 = get(P14_30806, NM(794), SITE(38889)); !truthy(t62070) ? t62070 : Value(equal(mid6_30822, null)); }))) {
return ({ const Value t62071 = P14_30806; ({ const Value t62072[] = {x_30834, b_30821}; invoke(t62071, NM(794), SITE(38890), t62072, uint32_t(2)); }); });
}
Value m3_30835 = ({ const Value t62074 = mid6_30822; !t62074.none() ? t62074 : Value((num(({ Value t62073 = x02_30817->v; add(t62073, x12_30819->v); })) / 2.0)); });
return listed({({ Value t62076 = element(g_30825, 0.0); add(t62076, Value(({ Value t62075 = element(get(P14_30806, NM(1648), SITE(38891)), 0.0); (num(t62075) * (num(x_30834) - num(m3_30835))); }))); }), ({ Value t62078 = element(g_30825, 2.0); add(t62078, Value(({ Value t62077 = element(get(P14_30806, NM(1648), SITE(38892)), 1.0); (num(t62077) * (num(x_30834) - num(m3_30835))); }))); })});
}
// gap 99107
Value f3752(Value x_30973, Value X_30974, Value Y_30975, double W6_30976, Value pos_30977) { Globals& G = *now_; 
double a2_30979 = f3753(Value(0.0), X_30974, W6_30976); double b_30980 = f3753(Value(G.WIDE7_3034), X_30974, W6_30976); double p_30981 = f3753(pos_30977, X_30974, W6_30976); bool in__30982 = (less(pos_30977, Value((-G.EARLY_3035)), 3) && less(pos_30977, Value(G.WIDE7_3034), 0)); Value c2_30983 = (in__30982 ? TX(2256) : (less(pos_30977, Value(G.WIDE7_3034), 3) ? get(G.C_113, NM(1067), SITE(38988)) : get(G.C_113, NM(60), SITE(38989))));
(void)({ const Value t62259 = TX(2266); set(x_30973, NM(49), t62259, SITE(38990)); t62259; });
(void)({ const Value t62260 = x_30973; invoke(t62260, NM(132), SITE(38991), nullptr, uint32_t(0)); });
(void)({ const Value t62261 = x_30973; ({ const Value t62262[] = {Value(((num(X_30974) - W6_30976) - 8.0)), Value((num(Y_30975) - 25.0)), Value((W6_30976 + 16.0)), Value(41.0), Value(6.0)}; invoke(t62261, NM(1468), SITE(38992), t62262, uint32_t(5)); }); });
(void)({ const Value t62263 = x_30973; invoke(t62263, NM(134), SITE(38993), nullptr, uint32_t(0)); });
(void)({ const Value t62264 = TX(2254); set(x_30973, NM(49), t62264, SITE(38994)); t62264; });
(void)({ const Value t62265 = x_30973; ({ const Value t62266[] = {Value((num(X_30974) - W6_30976)), Y_30975, Value(W6_30976), Value(3.0)}; invoke(t62265, NM(235), SITE(38995), t62266, uint32_t(4)); }); });
(void)({ const Value t62267 = c2_30983; set(x_30973, NM(49), t62267, SITE(38996)); t62267; });
(void)({ const Value t62268 = x_30973; ({ const Value t62269[] = {Value((num(X_30974) - W6_30976)), Y_30975, Value(Jmax(0.0, ((p_30981 - num(X_30974)) + W6_30976))), Value(3.0)}; invoke(t62268, NM(235), SITE(38997), t62269, uint32_t(4)); }); });
(void)({ const Value t62270 = (in__30982 ? TX(2256) : TX(2267)); set(x_30973, NM(49), t62270, SITE(38998)); t62270; });
(void)({ const Value t62271 = x_30973; ({ const Value t62272[] = {Value(a2_30979), Value((num(Y_30975) - 4.0)), Value((b_30980 - a2_30979)), Value(11.0)}; invoke(t62271, NM(235), SITE(38999), t62272, uint32_t(4)); }); });
(void)({ const Value t62273 = x_30973; invoke(t62273, NM(132), SITE(39000), nullptr, uint32_t(0)); });
(void)({ const Value t62274 = x_30973; ({ const Value t62275[] = {Value((p_30981 + 5.0)), add(Y_30975, Value(1.5))}; invoke(t62274, NM(139), SITE(39001), t62275, uint32_t(2)); }); });
(void)({ const Value t62276 = x_30973; ({ const Value t62277[] = {Value((p_30981 - 6.0)), Value((num(Y_30975) - 5.0))}; invoke(t62276, NM(138), SITE(39002), t62277, uint32_t(2)); }); });
(void)({ const Value t62278 = x_30973; ({ const Value t62279[] = {Value((p_30981 - 6.0)), add(Y_30975, Value(8.0))}; invoke(t62278, NM(138), SITE(39003), t62279, uint32_t(2)); }); });
(void)({ const Value t62280 = x_30973; invoke(t62280, NM(137), SITE(39004), nullptr, uint32_t(0)); });
(void)({ const Value t62281 = TX(1341); set(x_30973, NM(49), t62281, SITE(39005)); t62281; });
(void)({ const Value t62282 = x_30973; invoke(t62282, NM(134), SITE(39006), nullptr, uint32_t(0)); });
(void)({ const Value t62283 = TX(2268); set(x_30973, NM(131), t62283, SITE(39007)); t62283; });
(void)({ const double t62284 = 1.0; set(x_30973, NM(135), Value(t62284), SITE(39008)); t62284; });
(void)({ const Value t62285 = x_30973; invoke(t62285, NM(136), SITE(39009), nullptr, uint32_t(0)); });
(void)({ const Value t62287 = ({ const Value t62286[] = {Value(14.0), Value(600.0)}; call(G.F_114, undefined, t62286, uint32_t(2)); }); set(x_30973, NM(48), t62287, SITE(39010)); t62287; });
(void)({ const Value t62288 = c2_30983; set(x_30973, NM(49), t62288, SITE(39011)); t62288; });
(void)({ const Value t62289 = x_30973; ({ const Value t62290[] = {(in__30982 ? TX(2269) : (less(pos_30977, Value(0.0), 1) ? glue({({ const Value t62291 = G.U_107; ({ const Value t62292[] = {TX(2270), pos_30977, Value(1.0)}; invoke(t62291, NM(81), SITE(39012), t62292, uint32_t(3)); }); }), TX(2271)}) : glue({({ const Value t62293 = G.U_107; ({ const Value t62294[] = {TX(2270), Value((-num(pos_30977))), Value(1.0)}; invoke(t62293, NM(81), SITE(39013), t62294, uint32_t(3)); }); }), TX(2272)}))), Value((num(X_30974) - W6_30976)), Value((num(Y_30975) - 9.0))}; invoke(t62289, NM(53), SITE(39014), t62290, uint32_t(3)); }); });
return undefined;
}
// blaze 99346
Value f3759(Value x_31026, Value base9_31027, double y_31028, Value k_31029, Value f3_31030, Value T4_31031, double lean5_31032, double glow3_31033, Value v_31034) { Globals& G = *now_; if (missing(glow3_31033)) glow3_31033 = 1.0; if (missing(v_31034)) v_31034 = Value(0.0); 
double press3_31035 = (1.0 / (1.0 + (std::fabs(num(v_31034)) / 16.0))); double w_31036 = ((0.3 + (0.62 * num(f3_31030))) * num(k_31029)); double tall_31037 = (((0.45 + (1.25 * num(f3_31030))) * num(k_31029)) * (0.34 + (0.66 * press3_31035))); double n3_31038 = (30.0 + double(i32((num(f3_31030) * 34.0)) | i32(0.0)));
(void)({ const Value t62415 = x_31026; invoke(t62415, NM(54), SITE(39095), nullptr, uint32_t(0)); });
if (truthy(glow3_31033)) {
{
Value G14_31043 = ({ const Value t62416 = x_31026; ({ const Value t62417[] = {base9_31027, Value((y_31028 - (tall_31037 * 0.3))), Value(0.0), base9_31027, Value((y_31028 - (tall_31037 * 0.3))), Value(((tall_31037 * 1.5) + w_31036))}; invoke(t62416, NM(236), SITE(39096), t62417, uint32_t(6)); }); });
(void)({ const Value t62418 = G14_31043; ({ const Value t62419[] = {Value(0.0), glue({TX(2279), Value((0.42 * num(({ const Value t62420[] = {Value((num(f3_31030) * 3.0))}; call(G.clamp10_3048, undefined, t62420, uint32_t(1)); })))), TX(74)})}; invoke(t62418, NM(226), SITE(39097), t62419, uint32_t(2)); }); });
(void)({ const Value t62421 = G14_31043; ({ const Value t62422[] = {Value(1.0), TX(2280)}; invoke(t62421, NM(226), SITE(39098), t62422, uint32_t(2)); }); });
(void)({ const Value t62423 = TX(283); set(x_31026, NM(273), t62423, SITE(39099)); t62423; });
(void)({ const Value t62424 = G14_31043; set(x_31026, NM(49), t62424, SITE(39100)); t62424; });
(void)({ const Value t62425 = x_31026; ({ const Value t62426[] = {Value((num(base9_31027) - (3.0 * num(k_31029)))), Value((y_31028 - (4.0 * num(k_31029)))), Value((6.0 * num(k_31029))), Value((5.0 * num(k_31029)))}; invoke(t62425, NM(235), SITE(39101), t62426, uint32_t(4)); }); });
(void)({ const Value t62427 = TX(98); set(x_31026, NM(273), t62427, SITE(39102)); t62427; });
}
}
Value L2_31040 = Value(array());
{ double i_31044 = 0.0;
for (; (i_31044 < n3_31038); (i_31044 = (i_31044 + 1.0))) {
{
double p_31045 = ({ double t62429 = ((num(T4_31031) * (1.25 + (0.9 * f3760(i_31044)))) * (1.0 + (std::fabs(num(v_31034)) / 40.0))); (t62429 + f3760((i_31044 + 40.0))); }); double c2_31046 = std::floor(p_31045); double u_31047 = (p_31045 - c2_31046);
(void)({ const Value t62430 = L2_31040; ({ const Value t62431[] = {listed({Value(u_31047), Value(((f3760(((i_31044 * 3.1) + (c2_31046 * 7.7))) * 2.0) - 1.0)), Value(f3760(((i_31044 * 5.3) + (c2_31046 * 3.9)))), Value(i_31044)})}; invoke(t62430, NM(5), SITE(39103), t62431, uint32_t(1)); }); });
}
} }
(void)({ const Value t62432 = L2_31040; ({ const Value t62433[] = {Value(function(w3761, "", 2, {}, 2))}; invoke(t62432, NM(21), SITE(39104), t62433, uint32_t(1)); }); });
for (Walk t62434(L2_31040); t62434.next();) { const Value t62435 = listOf(t62434.now()); Value u_31050 = element(t62435, 0.0); Value q2_31051 = element(t62435, 1.0); Value h4_31052 = element(t62435, 2.0); Value i_31053 = element(t62435, 3.0);
{
double up6_31054 = (({ double t62436 = (tall_31037 * (0.45 + (0.75 * num(h4_31052)))); (t62436 * (1.0 - ((0.45 * num(q2_31051)) * num(q2_31051)))); }) * Jpow(num(u_31050), 0.85)); double r_31055 = ({ double t62439 = ({ double t62438 = ({ double t62437 = ((0.115 + (0.1 * num(f3_31030))) * num(k_31029)); (t62437 * (0.55 + (0.6 * num(h4_31052)))); }); (t62438 * (1.0 - (0.72 * num(u_31050)))); }); (t62439 * Jmin(1.0, (0.45 + (num(u_31050) * 5.0)))); }); Value a2_31056 = ({ Value t62444 = add(add(base9_31027, Value(({ double t62440 = (num(q2_31051) * w_31036); (t62440 * (1.0 - (0.42 * num(u_31050)))); }))), Value((lean5_31032 * up6_31054))); add(t62444, Value(({ double t62443 = (((std::sin(({ double t62442 = ({ double t62441 = (num(T4_31031) * 7.3); (t62441 + (num(i_31053) * 1.9)); }); (t62442 - (num(u_31050) * 5.0)); })) * 0.06) * num(k_31029)) * num(u_31050)); (t62443 * num(add(Value(1.0), f3_31030))); }))); }); double b_31057 = ((y_31028 - up6_31054) - (r_31055 * 0.4)); double t_31058 = Jmin(3.99, (num(u_31050) * 4.3)); double j_31059 = double(i32(t_31058) | i32(0.0)); double m3_31060 = (t_31058 - j_31059); Value C3_31061 = ({ const Value t62445 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t62446[] = {Value(function(w3762, "", 1, {Value(j_31059), Value(m3_31060)}, 2))}; invoke(t62445, NM(41), SITE(39105), t62446, uint32_t(1)); }); }); double al_31062 = ({ double t62448 = (less(u_31050, Value(0.72), 0) ? 0.86 : (0.86 * (1.0 - ((num(u_31050) - 0.72) / 0.28)))); (t62448 * num(({ const Value t62447[] = {Value((num(f3_31030) * 6.0))}; call(G.clamp10_3048, undefined, t62447, uint32_t(1)); }))); });
(void)({ const Value t62449 = x_31026; invoke(t62449, NM(54), SITE(39106), nullptr, uint32_t(0)); });
(void)({ const Value t62450 = x_31026; ({ const Value t62451[] = {a2_31056, Value(b_31057)}; invoke(t62450, NM(153), SITE(39107), t62451, uint32_t(2)); }); });
(void)({ const Value t62452 = x_31026; ({ const Value t62453[] = {Value(({ double t62455 = (num(({ const Value t62454[] = {Value(lean5_31032), Value((-1.0)), Value(1.0)}; call(G.clamp10_3048, undefined, t62454, uint32_t(3)); })) * 0.5); (t62455 + (std::sin(num(add(Value((num(T4_31031) * 6.1)), i_31053))) * 0.16)); }))}; invoke(t62452, NM(526), SITE(39108), t62453, uint32_t(1)); }); });
(void)({ const Value t62456 = x_31026; ({ const Value t62457[] = {Value(1.0), Value((1.25 + ((1.5 * num(u_31050)) * (0.4 + (0.6 * press3_31035)))))}; invoke(t62456, NM(128), SITE(39109), t62457, uint32_t(2)); }); });
Value G14_31063 = ({ const Value t62458 = x_31026; ({ const Value t62459[] = {Value(0.0), Value((r_31055 * 0.18)), Value(0.0), Value(0.0), Value(0.0), Value(r_31055)}; invoke(t62458, NM(236), SITE(39110), t62459, uint32_t(6)); }); });
(void)({ const Value t62460 = G14_31063; ({ const Value t62461[] = {Value(0.0), glue({TX(73), C3_31061, TX(25), Value(al_31062), TX(74)})}; invoke(t62460, NM(226), SITE(39111), t62461, uint32_t(2)); }); });
(void)({ const Value t62462 = G14_31063; ({ const Value t62463[] = {Value(0.5), glue({TX(73), C3_31061, TX(25), Value((al_31062 * 0.72)), TX(74)})}; invoke(t62462, NM(226), SITE(39112), t62463, uint32_t(2)); }); });
(void)({ const Value t62464 = G14_31063; ({ const Value t62465[] = {Value(1.0), glue({TX(73), element(C3_31061, 0.0), TX(25), Value(double(i32((num(element(C3_31061, 1.0)) * 0.7)) | i32(0.0))), TX(25), Value(double(i32((num(element(C3_31061, 2.0)) * 0.6)) | i32(0.0))), TX(241)})}; invoke(t62464, NM(226), SITE(39113), t62465, uint32_t(2)); }); });
(void)({ const Value t62466 = G14_31063; set(x_31026, NM(49), t62466, SITE(39114)); t62466; });
(void)({ const Value t62467 = x_31026; invoke(t62467, NM(132), SITE(39115), nullptr, uint32_t(0)); });
(void)({ const Value t62468 = x_31026; ({ const Value t62469[] = {Value(0.0), Value(((-r_31055) * 1.25))}; invoke(t62468, NM(139), SITE(39116), t62469, uint32_t(2)); }); });
(void)({ const Value t62470 = x_31026; ({ const Value t62471[] = {Value((r_31055 * 0.55)), Value(((-r_31055) * 0.5)), Value(r_31055), Value(((-r_31055) * 0.1)), Value((r_31055 * 0.72)), Value((r_31055 * 0.6))}; invoke(t62470, NM(334), SITE(39117), t62471, uint32_t(6)); }); });
(void)({ const Value t62472 = x_31026; ({ const Value t62473[] = {Value((r_31055 * 0.4)), Value(r_31055), Value(((-r_31055) * 0.4)), Value(r_31055), Value(((-r_31055) * 0.72)), Value((r_31055 * 0.6))}; invoke(t62472, NM(334), SITE(39118), t62473, uint32_t(6)); }); });
(void)({ const Value t62474 = x_31026; ({ const Value t62475[] = {Value((-r_31055)), Value(((-r_31055) * 0.1)), Value(((-r_31055) * 0.55)), Value(((-r_31055) * 0.5)), Value(0.0), Value(((-r_31055) * 1.25))}; invoke(t62474, NM(334), SITE(39119), t62475, uint32_t(6)); }); });
(void)({ const Value t62476 = x_31026; invoke(t62476, NM(134), SITE(39120), nullptr, uint32_t(0)); });
(void)({ const Value t62477 = x_31026; invoke(t62477, NM(61), SITE(39121), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t62478 = x_31026; invoke(t62478, NM(61), SITE(39122), nullptr, uint32_t(0)); });
return undefined;
}
// hall2 99668
double f3788(double n3_31169, Value s2_31170) { Globals& G = *now_; 
return ((less(s2_31170, Value(0.0), 1) && (n3_31169 == (-1.0))) ? 0.0 : ((less(s2_31170, Value(0.0), 0) && (n3_31169 == 0.0)) ? 2.0 : ((less(({ const Value t62722[] = {Value(5.0), Value(n3_31169), add(s2_31170, Value(2.0))}; call(G.hash_29, undefined, t62722, uint32_t(3)); }), Value(0.3), 0) && ((n3_31169 * G.G10_3079) < 330.0)) ? 2.0 : 1.0)));
}
// Q 99954
Value f3807(Value x_31363, Value y_31364, Value c2_31351, Value X_31353, double r_31349) { 
return listed({({ Value t63011 = element(c2_31351, 0.0); add(t63011, Value(((num(element(X_31353, 0.0)) * num(x_31363)) * r_31349))); }), ({ Value t63012 = element(c2_31351, 1.0); add(t63012, Value(((num(y_31364) * r_31349) * 0.92))); }), ({ Value t63013 = element(c2_31351, 2.0); add(t63013, Value(((num(element(X_31353, 2.0)) * num(x_31363)) * r_31349))); })});
}
// function 102119
Value w3897(const Call& c) { (void)c;   const Value c2_31773 = c.fn->held_()[0]; const double x_31814 = num(c.fn->held_()[1]); const double tw_31770 = num(c.fn->held_()[2]); const double kE_31772 = num(c.fn->held_()[3]); const double y_31815 = num(c.fn->held_()[4]); const double th_31771 = num(c.fn->held_()[5]);  const Value t64145 = listOf(c[0]); Value a2_31827 = element(t64145, 0.0); Value b_31828 = element(t64145, 1.0); Value i_31829 = c[1]; 
return ({ const Value t64146 = c2_31773; const Value t64147 = element(t64146, (truthy(i_31829) ? TX(87) : TX(88))); ({ const Value t64148[] = {Value(f3894(a2_31827, x_31814, tw_31770, kE_31772)), Value(f3895(b_31828, y_31815, th_31771, kE_31772))}; call(t64147, t64146, t64148, uint32_t(2)); }); });
}
// function 102193
Value w3905(const Call& c) { (void)c;   const Value wideH_31792 = c.fn->held_()[0]; const Value Lh_31784 = c.fn->held_()[1]; const double zH_31785 = num(c.fn->held_()[2]); const Value E2_31755 = c.fn->held_()[3]; const Value w_31764 = c.fn->held_()[4]; const Value len_31766 = c.fn->held_()[5]; const Value Ol_31774 = c.fn->held_()[6];  Value __31852 = c[0]; Value y_31853 = c[1]; 
return Value(f3903(Value(Jmin(num(y_31853), (num(Lh_31784) - 2.0))), zH_31785, E2_31755, w_31764, len_31766, Ol_31774));
}
// prof 102309
Value f3924(Value z_32020, Value O2_31970, Value len_31766, Box* topH_31798, Value base9_31972, Value roof4_31973, Value E2_31755, Value bay4_31974) { Globals& G = *now_; 
const Value t64243 = listOf(({ const Value t64240 = O2_31970; ({ const Value t64241[] = {({ const Value t64242[] = {z_32020, Value(1.0), Value((num(len_31766) - 1.0))}; call(G.clamp_25, undefined, t64242, uint32_t(3)); })}; invoke(t64240, NM(6), SITE(40092), t64241, uint32_t(1)); }); })); Value t_32021 = element(t64243, 0.0); Value b_32022 = element(t64243, 1.0);
(void)(t_32021 = ({ const Value t64248 = ({ Value t64245; t64245 = ({ const Value t64246 = topH_31798->v; if (t64246.none()) goto L64244; ({ const Value t64247[] = {z_32020}; call(t64246, undefined, t64247, uint32_t(1)); }); }); L64244: t64245; }); !t64248.none() ? t64248 : t_32021; }));
(void)(b_32022 = Value(Jmax(num(base9_31972), ({ Value t64249 = b_32022; Jmin(num(t64249), (num(t_32021) - 6.0)); }))));
(void)(t_32021 = Value(Jmin(({ Value t64250 = t_32021; Jmax(num(t64250), num(add(b_32022, Value(5.0)))); }), num(roof4_31973))));
if (truthy(({ const Value t64253 = get(E2_31755, NM(1152), SITE(40093)); !truthy(t64253) ? t64253 : Value(less(z_32020, element(({ const Value t64251 = get(E2_31755, NM(1152), SITE(40094)); ({ const Value t64252[] = {Value((-1.0))}; invoke(t64251, NM(6), SITE(40095), t64252, uint32_t(1)); }); }), 0.0), 0)); }))) {
(void)(t_32021 = Value(({ Value t64256 = t_32021; Jmin(num(t64256), ({ Value t64255 = add(b_32022, Value(5.0)); Jmax(num(t64255), num(({ const Value t64254[] = {get(E2_31755, NM(1152), SITE(40096)), z_32020}; call(G.line4_3155, undefined, t64254, uint32_t(2)); }))); })); })));
}
if (truthy(({ const Value t64258 = ({ const Value t64257 = get(E2_31755, NM(161), SITE(40097)); !truthy(t64257) ? t64257 : Value(less(z_32020, element(get(E2_31755, NM(161), SITE(40098)), 0.0), 1)); }); !truthy(t64258) ? t64258 : Value(less(z_32020, element(get(E2_31755, NM(161), SITE(40099)), 1.0), 0)); }))) {
(void)(t_32021 = Value(({ Value t64259 = t_32021; Jmax(num(t64259), num(element(get(E2_31755, NM(161), SITE(40100)), 2.0))); })));
}
if (truthy(({ const Value t64261 = ({ const Value t64260 = bay4_31974; !truthy(t64260) ? t64260 : Value(less(z_32020, element(bay4_31974, 0.0), 1)); }); !truthy(t64261) ? t64261 : Value(less(z_32020, element(bay4_31974, 1.0), 0)); }))) {
(void)(t_32021 = Value(({ Value t64262 = t_32021; Jmin(num(t64262), num(get(get(E2_31755, NM(1700), SITE(40101)), NM(38), SITE(40102)))); })));
}
return listed({t_32021, b_32022});
}
// function 102333
Value w3929(const Call& c) { (void)c;     Value t_32047 = c[0]; 
return Value((-num(t_32047)));
}
// f3 102356
Value w3940(const Call& c) { (void)c;   const double tw_31770 = num(c.fn->held_()[0]); const double kE_31772 = num(c.fn->held_()[1]); const double S37_31760 = num(c.fn->held_()[2]); const double sideY_31769 = num(c.fn->held_()[3]); const double th_31771 = num(c.fn->held_()[4]); const double TT_31762 = num(c.fn->held_()[5]);  Value p_32080 = c[0]; 
return ({ double t64376 = (-num(element(p_32080, 0.0))); f3916(Value(t64376), element(p_32080, 1.0), Value(1.0), tw_31770, kE_31772, S37_31760, sideY_31769, th_31771, TT_31762); });
}
// stripes2 105703
Value f4074(Value P14_32743, double y02_32744, double y12_32745, double w_32746) { Globals& G = *now_; if (missing(w_32746)) w_32746 = 114.0; 
(void)({ const Value t65369[] = {P14_32743, ({ const Value t65370[] = {Value((-w_32746)), Value(y02_32744), Value(w_32746), Value(y12_32745)}; call(G.bx_3162, undefined, t65370, uint32_t(4)); }), Value(function(w4075, "", 0, {P14_32743, Value(w_32746), Value(y02_32744), Value(y12_32745)}, 2))}; call(G.inside7_3169, undefined, t65369, uint32_t(3)); });
return undefined;
}
// moonPools 120661
Value f4106(Value w_32931, double a2_32932, Value b_32933) { Globals& G = *now_; 
Value out7_32934 = Value(array()); Value T4_32935 = ({ const Value t65869 = get(({ const Value t65865 = w_32931; ({ const Value t65866[] = {Value((a2_32932 + 40.0))}; invoke(t65865, NM(64), SITE(40823), t65866, uint32_t(1)); }); }), NM(1108), SITE(40824)); truthy(t65869) ? t65869 : get(({ const Value t65867 = w_32931; ({ const Value t65868[] = {b_32933}; invoke(t65867, NM(64), SITE(40825), t65868, uint32_t(1)); }); }), NM(1108), SITE(40826)); }); Value C3_32936 = listed({listed({Value(255.0), Value(214.0), Value(150.0)}), listed({Value(255.0), Value(226.0), Value(180.0)}), listed({Value(214.0), Value(232.0), Value(240.0)})}); Value stops2_32937 = ({ const Value t65872 = ({ const Value t65870 = w_32931; ({ const Value t65871[] = {Value((a2_32932 - 300.0)), add(b_32933, Value(300.0))}; invoke(t65870, NM(83), SITE(40827), t65871, uint32_t(2)); }); }); ({ const Value t65873[] = {Value(function(w4107, "", 1, {}, 2))}; invoke(t65872, NM(4), SITE(40828), t65873, uint32_t(1)); }); });
for (Walk t65874(({ Arr* t65876 = array(2); spread(t65876, ({ const Value t65879 = ({ const Value t65877 = (truthy(T4_32935) ? get(T4_32935, NM(1348), SITE(40829)) : Value(array())); ({ const Value t65878[] = {Value(function(w4108, "", 1, {}, 2))}; invoke(t65877, NM(4), SITE(40830), t65878, uint32_t(1)); }); }); ({ const Value t65880[] = {Value(function(w4109, "", 1, {}, 2))}; invoke(t65879, NM(41), SITE(40831), t65880, uint32_t(1)); }); })); spread(t65876, ({ const Value t65882 = ({ const Value t65881[] = {w_32931, Value(a2_32932), b_32933}; call(G.domesNear_2350, undefined, t65881, uint32_t(3)); }); ({ const Value t65883[] = {Value(function(w4110, "", 1, {}, 2))}; invoke(t65882, NM(41), SITE(40832), t65883, uint32_t(1)); }); })); Value{t65876}; })); t65874.next();) { const Value t65875 = listOf(t65874.now()); Value x_32942 = element(t65875, 0.0); Value y_32943 = element(t65875, 1.0);
{ Box* i_32944 = box(Value(std::ceil((Jmax(a2_32932, num(x_32942)) / 11.0))));
for (bool t65884 = false;; t65884 = true) { if (t65884) { i_32944 = box(i_32944->v); (i_32944->v = Value((num(i_32944->v) + 1.0)));
 } if (!((num(i_32944->v) * 11.0) < Jmin(num(b_32933), num(y_32943)))) break;
{
double X_32945 = (num(i_32944->v) * 11.0);
if (truthy(lengthOf(({ const Value t65885[] = {w_32931, Value((X_32945 - 12.0)), Value((X_32945 + 12.0))}; call(G.locksNear_2323, undefined, t65885, uint32_t(3)); }), SITE(40833)))) {
continue;
}
Value S37_32946 = ({ const Value t65886 = w_32931; ({ const Value t65887[] = {Value(X_32945)}; invoke(t65886, NM(87), SITE(40834), t65887, uint32_t(1)); }); }); double near11_32947 = (30.0 - num(({ const Value t65888[] = {S37_32946}; call(G.nearOf_42, undefined, t65888, uint32_t(1)); })));
for (Walk t65889(listed({Value((-1.0)), Value(1.0)})); t65889.next();) { Value side7_32948 = t65889.now();
{

if (truthy(({ const bool t65893 = less(f4111(0.0, w_32931, side7_32948, i_32944), Value(0.7), 1); t65893 ? Value(t65893) : ({ const bool t65892 = less(side7_32948, Value(0.0), 1); !t65892 ? Value(t65892) : ({ const Value t65890 = stops2_32937; ({ const Value t65891[] = {Value(function(w4112, "", 1, {Value(X_32945)}, 2))}; invoke(t65890, NM(8), SITE(40835), t65891, uint32_t(1)); }); }); }); }))) {
continue;
}
(void)({ const Value t65894 = out7_32934; ({ const Value t65895[] = {made(SHAPE(7), {Value((X_32945 + (6.0 * (num(f4111(1.0, w_32931, side7_32948, i_32944)) - 0.5)))), Value((less(side7_32948, Value(0.0), 0) ? (-(18.0 + (3.0 * num(f4111(2.0, w_32931, side7_32948, i_32944))))) : ((near11_32947 + 12.5) + (3.0 * num(f4111(2.0, w_32931, side7_32948, i_32944)))))), Value((6.0 + (5.0 * num(f4111(3.0, w_32931, side7_32948, i_32944))))), Value((5.0 + (2.5 * num(f4111(4.0, w_32931, side7_32948, i_32944))))), element(C3_32936, double(i32((num(f4111(5.0, w_32931, side7_32948, i_32944)) * 3.0)) | i32(0.0))), Value((0.2 + (0.2 * num(f4111(6.0, w_32931, side7_32948, i_32944)))))})}; invoke(t65894, NM(5), SITE(40836), t65895, uint32_t(1)); }); });
}
}
if ((Jmod(num(i_32944->v), 2.0) == 0.0)) {
(void)({ const Value t65896 = out7_32934; ({ const Value t65897[] = {made(SHAPE(7), {Value(X_32945), Value(((near11_32947 - 6.0) / 2.0)), Value(25.0), Value(((near11_32947 / 2.0) + 14.0)), listed({Value(255.0), Value(222.0), Value(178.0)}), Value(0.17)})}; invoke(t65896, NM(5), SITE(40837), t65897, uint32_t(1)); }); });
}
}
} }
}
return out7_32934;
}
// function 120663
Value w4109(const Call& c) { (void)c;     Value h4_32940 = c[0]; 
return listed({add(get(h4_32940, NM(100), SITE(40841)), Value(20.0)), Value((num(get(h4_32940, NM(169), SITE(40842))) - 20.0))});
}
// function 125425
Value w4120(const Call& c) { (void)c;   const double s2_33016 = num(c.fn->held_()[0]);  const Value t66008 = listOf(c[0]); Value u_33023 = element(t66008, 0.0); Value v_33024 = element(t66008, 1.0); 
return listed({Value((num(u_33023) * s2_33016)), v_33024});
}
// function 135482
Value w4227(const Call& c) { (void)c;   const Value was_33734 = c.fn->held_()[0];  Value q3_33741 = c[0]; 
return Value(({ Value t67631 = get(q3_33741, NM(1752), SITE(41796)); !equal(t67631, ({ Value t67629; t67629 = ({ const Value t67630 = was_33734; if (t67630.none()) goto L67628; get(t67630, NM(1752), SITE(41797)); }); L67628: t67629; })); }));
}
// function 139129
Value w4256(const Call& c) { (void)c;     Value f3_33943 = c[0]; 
return made(SHAPE(622), {f3_33943, Value(false)});
}
// chance 139082
Value f4309(Value s2_34098, Value c2_34099, Value x_34100, Value who4_34101, Box* clamp50_33858, Box* HANDS2_33825) { 
return (equal(who4_34101, TX(2701)) ? ({ const Value t68317[] = {Value(({ double t68320 = ({ double t68318 = (0.21 * (1.0 - (num(get(s2_34098, NM(1862), SITE(42581))) / 100.0))); (t68318 * (less(get(x_34100, NM(1849), SITE(42582)), Value(3.0), 1) ? 1.3 : 1.0)); }); (t68320 * (1.0 - ((0.4 * num(({ const Value t68319 = get(c2_34099, NM(1863), SITE(42583)); truthy(t68319) ? t68319 : Value(0.0); }))) / 100.0))); })), Value(0.01), Value(0.2)}; call(clamp50_33858->v, undefined, t68317, uint32_t(3)); }) : Value(({ Value t68321 = get(element(HANDS2_33825->v, who4_34101), NM(1864), SITE(42584)); (num(t68321) * (equal(who4_34101, TX(2705)) ? 0.6 : 1.0)); })));
}
// function 139198
Value w4327(const Call& c) { (void)c;   const Value eid_34144 = c.fn->held_()[0];  Value x_34148 = c[0]; 
return Value(({ Value t68477 = get(x_34148, NM(1), SITE(42710)); equal(t68477, Value(num(eid_34144))); }));
}
// function 141458
Value w4482(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34636 = c.fn->held_()[0];  Value id_34651 = c[0]; 
return Value((!truthy(({ const Value t70249[] = {id_34651}; call(G.isRival_4229, undefined, t70249, uint32_t(1)); })) || ({ Value t70251 = get(element(get(s2_34636, NM(1841), SITE(44263)), id_34651), NM(892), SITE(44264)); less(t70251, ({ const Value t70250[] = {s2_34636}; call(G.stamp2_4225, undefined, t70250, uint32_t(1)); }), 2); })));
}
// function 141486
Value w4489(const Call& c) { (void)c;   const Value q2_34641 = c.fn->held_()[0];  Value g_34664 = c[0]; 
return Value(!equal(g_34664, get(q2_34641, NM(192), SITE(44276))));
}
// function 143318
Value w4669(const Call& c) { Globals& G = *now_; (void)c;   const Value b_35252 = c.fn->held_()[0]; const Value a2_35251 = c.fn->held_()[1];  Value p2_35275 = c[0]; 
double L2_35276 = (num(b_35252) - num(a2_35251)); double D9_35277 = G.DEEP4_4370;
(void)({ const Value t72298 = p2_35275; ({ const Value t72299[] = {Value((-0.12)), Value(((-D9_35277) - 0.12)), Value((L2_35276 + 0.24)), Value((D9_35277 + 0.12)), TX(3584)}; invoke(t72298, NM(97), SITE(46130), t72299, uint32_t(5)); }); });
(void)({ const Value t72300 = p2_35275; ({ const Value t72301[] = {Value(0.0), Value((-D9_35277)), Value(L2_35276), Value(D9_35277), ({ const Value t72302 = p2_35275; ({ const Value t72303[] = {Value(0.0), Value(0.0), Value(0.0), Value((-D9_35277)), listed({Value(0.0), TX(3585)}), listed({Value(0.5), TX(3586)}), listed({Value(1.0), TX(3587)})}; invoke(t72302, NM(192), SITE(46131), t72303, uint32_t(7)); }); })}; invoke(t72300, NM(97), SITE(46132), t72301, uint32_t(5)); }); });
{ double n3_35278 = 0.0;
for (; (n3_35278 < 5.0); (n3_35278 = (n3_35278 + 1.0))) {
(void)({ const Value t72305 = p2_35275; ({ const Value t72306[] = {listed({listed({Value(0.0), Value((((-0.3) * n3_35278) - 0.15))}), listed({Value(L2_35276), Value((((-0.3) * n3_35278) - 0.15))})}), TX(3588), Value(0.01)}; invoke(t72305, NM(156), SITE(46133), t72306, uint32_t(3)); }); });
} }
(void)({ const Value t72307 = p2_35275; ({ const Value t72308[] = {Value((L2_35276 * 0.72)), Value(((-D9_35277) + 0.012)), Value(0.42), Value(0.02), TX(3589), Value(0.0)}; invoke(t72307, NM(586), SITE(46134), t72308, uint32_t(6)); }); });
(void)({ const Value t72309 = p2_35275; ({ const Value t72310[] = {listed({listed({Value((L2_35276 * 0.62)), Value(((-D9_35277) + 0.016))}), listed({Value((L2_35276 * 0.74)), Value(((-D9_35277) + 0.016))})}), TX(3590), Value(0.006)}; invoke(t72309, NM(156), SITE(46135), t72310, uint32_t(3)); }); });
{ double n3_35279 = 0.0;
for (; (n3_35279 < 5.0); (n3_35279 = (n3_35279 + 1.0))) {
(void)({ const Value t72312 = p2_35275; ({ const Value t72313[] = {listed({listed({Value(0.06), Value(((-0.25) - (n3_35279 * 0.27)))}), listed({Value(0.06), Value(((-0.2) - (n3_35279 * 0.27)))}), listed({Value(0.3), Value(((-0.2) - (n3_35279 * 0.27)))}), listed({Value(0.3), Value(((-0.25) - (n3_35279 * 0.27)))})}), TX(3591), Value(0.022)}; invoke(t72312, NM(156), SITE(46136), t72313, uint32_t(3)); }); });
} }
(void)({ const Value t72314 = p2_35275; ({ const Value t72315[] = {TX(3592), Value((L2_35276 * 0.5)), Value((-0.36)), Value(0.1), TX(3593)}; invoke(t72314, NM(93), SITE(46137), t72315, uint32_t(5)); }); });
(void)({ const Value t72316 = p2_35275; ({ const Value t72317[] = {Value((L2_35276 * 0.28)), Value((-D9_35277)), Value(function(w4670, "", 1, {}, 2))}; invoke(t72316, NM(404), SITE(46138), t72317, uint32_t(3)); }); });
(void)({ const Value t72318 = p2_35275; ({ const Value t72319[] = {Value((L2_35276 - 0.5)), Value((-1.02)), Value(0.5), Value(0.03), TX(3544)}; invoke(t72318, NM(97), SITE(46139), t72319, uint32_t(5)); }); });
(void)({ const Value t72320 = p2_35275; ({ const Value t72321[] = {Value((L2_35276 - 0.42)), Value((-0.99)), Value(function(w4671, "", 1, {}, 2))}; invoke(t72320, NM(404), SITE(46140), t72321, uint32_t(3)); }); });
return undefined;
}
// function 144597
Value w4760(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_35644 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p2_35643 = c.fn->held_()[1];  Value r_35645 = c[0]; Value n3_35646 = c[1]; 
bool last3_35647 = equal(n3_35646, Value(6.0));
(void)(a2_35644->v = add(a2_35644->v, r_35645));
if (!last3_35647) {
{
{ double q3_35648 = 0.0;
for (; ({ double t73104 = q3_35648; (t73104 < (12.0 + (num(n3_35646) * 3.0))); }); (q3_35648 = (q3_35648 + 1.0))) {
(void)({ const Value t73105 = p2_35643; ({ const Value t73106[] = {a2_35644->v, Value(0.27), Value(function(w4761, "", 1, {r_35645}, 2)), Value(({ double t73108 = ({ double t73107 = q3_35648; (t73107 * num(G.TAU68_4421)); }); (t73108 / (12.0 + (num(n3_35646) * 3.0))); }))}; invoke(t73105, NM(404), SITE(46633), t73106, uint32_t(4)); }); });
} }
(void)({ const Value t73109 = p2_35643; ({ const Value t73110[] = {a2_35644->v, Value(0.27), r_35645, TX(2464), G.INK11_4425, Value(0.008)}; invoke(t73109, NM(80), SITE(46634), t73110, uint32_t(6)); }); });
(void)({ const Value t73111 = p2_35643; ({ const Value t73112[] = {a2_35644->v, Value(0.27), Value((num(r_35645) * 0.62)), TX(2393), Value(0.0)}; invoke(t73111, NM(80), SITE(46635), t73112, uint32_t(5)); }); });
}
}
(void)({ const Value t73113 = p2_35643; ({ const Value t73114[] = {a2_35644->v, Value(0.27), Value(0.012), TX(3710)}; invoke(t73113, NM(80), SITE(46636), t73114, uint32_t(4)); }); });
(void)({ const Value t73115 = p2_35643; ({ const Value t73116[] = {element(listed({TX(3742), TX(3743), TX(3744), TX(3745), TX(3746), TX(3747), TX(3748)}), n3_35646), a2_35644->v, Value(0.055), Value(0.042), TX(3749)}; invoke(t73115, NM(93), SITE(46637), t73116, uint32_t(5)); }); });
if (last3_35647) {
{
(void)({ const Value t73117 = p2_35643; ({ const Value t73118[] = {a2_35644->v, Value(0.27), r_35645, Value(0.0), TX(3750), Value(0.006)}; invoke(t73117, NM(80), SITE(46638), t73118, uint32_t(6)); }); });
(void)({ const Value t73119 = p2_35643; ({ const Value t73120[] = {TX(3751), a2_35644->v, Value(0.3), Value(0.036), TX(3752)}; invoke(t73119, NM(93), SITE(46639), t73120, uint32_t(5)); }); });
(void)({ const Value t73121 = p2_35643; ({ const Value t73122[] = {TX(3753), a2_35644->v, Value(0.24), Value(0.036), TX(3752)}; invoke(t73121, NM(93), SITE(46640), t73122, uint32_t(5)); }); });
}
}
(void)(a2_35644->v = ({ Value t73123 = a2_35644->v; add(t73123, add(r_35645, Value(0.012))); }));
return undefined;
}
// idle2 144982
Value f4784(Value t_35705, Value P14_35706, Value s2_35707) { 
Value l_35708 = listed({listed({TX(655), made(SHAPE(95), {TX(606), TX(3783)})}), listed({TX(906), made(SHAPE(92), {TX(674)})}), listed({TX(743)}), listed({TX(48), made(SHAPE(92), {TX(762)})}), listed({TX(47)}), listed({TX(1035)}), listed({TX(969)})}); double q2_35709 = (num(t_35705) / 7.4); double i_35710 = std::floor(q2_35709); const Value t73282 = listOf(element(l_35708, ({ Value t73281 = add(Value((i_35710 * 3.0)), ({ const Value t73280 = get(s2_35707, NM(86), SITE(46704)); truthy(t73280) ? t73280 : Value(0.0); })); Jmod(num(t73281), num(lengthOf(l_35708, SITE(46705)))); }))); Value pose3_35711 = element(t73282, 0.0); Value o_35712 = element(t73282, 1.0);
return ({ Obj* t73283 = object(6); t73283->put(NM(877), TX(2706)); t73283->put(NM(0), get(P14_35706, NM(420), SITE(46706))); t73283->put(NM(84), pose3_35711); t73283->put(NM(93), Value(((q2_35709 - i_35710) * 7.4))); t73283->put(NM(85), Value(1.0)); copyInto(t73283, o_35712); Value{t73283}; });
}
Value w4784(const Call& c) { (void)c;  return Value(f4784(c[0], c[1], c[2])); }
// function 145483
Value w4836(const Call& c) { (void)c;   const Value dim6_35845 = c.fn->held_()[0]; const Value R3_35842 = c.fn->held_()[1];  Value p2_35917 = c[0]; 
(void)({ const Value t73811 = p2_35917; ({ const Value t73812[] = {Value(0.55), Value(0.66), Value(0.5)}; invoke(t73811, NM(281), SITE(47017), t73812, uint32_t(3)); }); });
for (Walk t73813(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.58), Value(0.0)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.58), Value(0.45)}), listed({Value(0.2), Value(0.9)})})); t73813.next();) { const Value t73814 = listOf(t73813.now()); Value a2_35918 = element(t73814, 0.0); Value b_35919 = element(t73814, 1.0);
{
(void)({ const Value t73815 = p2_35917; ({ const Value t73816[] = {a2_35918, b_35919, Value(0.56), Value(0.44), ({ const Value t73817[] = {TX(3836)}; call(dim6_35845, undefined, t73817, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t73815, NM(97), SITE(47018), t73816, uint32_t(7)); }); });
{ double n3_35920 = 0.0;
for (; (n3_35920 < 16.0); (n3_35920 = (n3_35920 + 1.0))) {
{
Value u_35921 = ({ Value t73819 = add(a2_35918, Value(0.04)); add(t73819, Value((num(call(R3_35842, undefined, nullptr, uint32_t(0))) * 0.42))); }); Value v_35922 = ({ Value t73820 = add(b_35919, Value(0.04)); add(t73820, Value((num(call(R3_35842, undefined, nullptr, uint32_t(0))) * 0.36))); });
(void)({ const Value t73821 = p2_35917; ({ const Value t73822[] = {listed({listed({u_35921, v_35922}), listed({add(u_35921, Value(0.08)), add(v_35922, Value((0.02 * (num(call(R3_35842, undefined, nullptr, uint32_t(0))) - 0.5))))})}), ({ const Value t73823[] = {TX(3837)}; call(dim6_35845, undefined, t73823, uint32_t(1)); }), Value(0.006)}; invoke(t73821, NM(156), SITE(47019), t73822, uint32_t(3)); }); });
}
} }
for (Walk t73824(listed({Value(0.17), Value(0.39)})); t73824.next();) { Value e_35923 = t73824.now();
(void)({ const Value t73825 = p2_35917; ({ const Value t73826[] = {listed({listed({add(a2_35918, e_35923), b_35919}), listed({add(a2_35918, e_35923), add(b_35919, Value(0.44))})}), ({ const Value t73827[] = {TX(3778)}; call(dim6_35845, undefined, t73827, uint32_t(1)); }), Value(0.009)}; invoke(t73825, NM(156), SITE(47020), t73826, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 146190
Value w4868(const Call& c) { (void)c;     Value p2_36042 = c[0]; 
(void)({ const Value t74352 = p2_36042; ({ const Value t74353[] = {Value(13.0), Value(0.0), Value(0.0), Value(0.05), made(SHAPE(790), {Value(1.0)})}; invoke(t74352, NM(898), SITE(47281), t74353, uint32_t(5)); }); });
return undefined;
}
// function 146233
Value w4884(const Call& c) { Globals& G = *now_; (void)c;   const Value H5_36004 = c.fn->held_()[0];  Value p2_36065 = c[0]; 
(void)({ const Value t74410 = p2_36065; ({ const Value t74411[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.24), TX(3969)}; invoke(t74410, NM(97), SITE(47311), t74411, uint32_t(5)); }); });
(void)({ const Value t74412 = p2_36065; ({ const Value t74413[] = {TX(3970), Value(0.21), Value(0.185), Value(0.036), TX(3752)}; invoke(t74412, NM(93), SITE(47312), t74413, uint32_t(5)); }); });
{ double n3_36066 = 0.0;
for (; (n3_36066 < 6.0); (n3_36066 = (n3_36066 + 1.0))) {
{
double a2_36067 = (0.05 + (n3_36066 * 0.064));
(void)({ const Value t74415 = p2_36065; ({ const Value t74416[] = {Value(a2_36067), Value(0.15), Value(0.012), Value(M_PI), G.TAU70_4510, TX(3561), Value(0.006)}; invoke(t74415, NM(146), SITE(47313), t74416, uint32_t(7)); }); });
if (({ double t74417 = n3_36066; (t74417 < Jmin(6.0, num(get(H5_36004, NM(1363), SITE(47314))))); })) {
{
(void)({ const Value t74418 = p2_36065; ({ const Value t74419[] = {Value(a2_36067), Value(0.115), Value(0.018), Value(0.0), TX(2428), Value(0.006)}; invoke(t74418, NM(80), SITE(47315), t74419, uint32_t(6)); }); });
(void)({ const Value t74420 = p2_36065; ({ const Value t74421[] = {Value((a2_36067 - 0.008)), Value(0.045), Value(0.016), Value(0.055), TX(2464)}; invoke(t74420, NM(97), SITE(47316), t74421, uint32_t(5)); }); });
(void)({ const Value t74422 = p2_36065; ({ const Value t74423[] = {Value((a2_36067 - 0.02)), Value(0.02), Value(0.032), Value(0.03), ({ Value t74424 = listed({TX(3606), TX(2502), TX(3947), TX(3971), TX(3972), TX(2275)}); element(t74424, n3_36066); }), Value(1.0), Value(0.005)}; invoke(t74422, NM(97), SITE(47317), t74423, uint32_t(7)); }); });
}
}
}
} }
return undefined;
}
// function 146347
Value w4909(const Call& c) { (void)c;     Value p2_36106 = c[0]; 
return ({ const Value t74583 = p2_36106; ({ const Value t74584[] = {Value(0.0), Value(0.0), Value(function(w4910, "", 1, {}, 2)), Value((-0.02))}; invoke(t74583, NM(404), SITE(47397), t74584, uint32_t(4)); }); });
}
// fx 147552
Value w4991(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36339 = c.fn->held_()[0]; const double dead2_36334 = num(c.fn->held_()[1]); const Value G14_36332 = c.fn->held_()[2]; const Value d_36330 = c.fn->held_()[3]; const Value bad_36342 = c.fn->held_()[4];  Value x_36346 = c[0]; Value V3_36347 = c[1]; 
if ((less(t_36339, Value(0.7), 1) && less(t_36339, Value((dead2_36334 + 2.0)), 0))) {
(void)({ const Value t75235[] = {x_36346, V3_36347, G14_36332, get(d_36330, NM(78), SITE(47748)), t_36339, Value(6.0), (truthy(bad_36342) ? listed({Value(206.0), Value(210.0), Value(222.0)}) : listed({Value(190.0), Value(192.0), Value(190.0)})), Value(({ double t75237 = (truthy(bad_36342) ? 0.7 : 0.34); (t75237 * (1.0 - num(({ const Value t75236[] = {t_36339, Value(dead2_36334), Value((dead2_36334 + 2.0))}; call(G.S19_4564, undefined, t75236, uint32_t(3)); })))); }))}; call(G.hazy_4580, undefined, t75235, uint32_t(8)); });
}
return undefined;
}
// function 147554
Value w4992(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36339 = c.fn->held_()[0]; const double x02_36335 = num(c.fn->held_()[1]);  Value p_36348 = c[0]; 
if (less(t_36339, Value(6.6), 1)) {
{
Value q2_36349 = ({ const Value t75238[] = {t_36339, Value(6.6), Value(9.6)}; call(G.S19_4564, undefined, t75238, uint32_t(3)); });
(void)({ const Value t75239[] = {p_36348, Value(x02_36335), q2_36349, t_36339}; call(G.glitter_4595, undefined, t75239, uint32_t(4)); });
double f3_36350 = Jmod((num(t_36339) * 1.1), 1.0);
if (less(t_36339, Value(12.0), 0)) {
(void)({ const Value t75240 = p_36348; ({ const Value t75241[] = {Value((x02_36335 + 0.01)), ({ const Value t75242[] = {Value(0.21), Value(0.015), Value((f3_36350 * f3_36350))}; call(G.mix24_4559, undefined, t75242, uint32_t(3)); }), Value(0.007), Value(0.012), TX(4112), Value(0.0)}; invoke(t75240, NM(586), SITE(47749), t75241, uint32_t(6)); }); });
}
}
}
return undefined;
}
// view 147589
Value w5003(const Call& c) { (void)c;   const bool v_36384 = truthy(c.fn->held_()[0]); const Value G14_36383 = c.fn->held_()[1]; const Value P14_36382 = c.fn->held_()[2];  Value t_36392 = c[0]; 
return ((v_36384 && less(t_36392, Value(7.0), 1)) ? listed({Value((num(get(G14_36383, NM(1805), SITE(47787))) - 0.42)), Value(0.2), Value(6.0)}) : listed({get(P14_36382, NM(99), SITE(47788)), Value(1.15), Value(1.35)}));
}
// at 147686
Value w5039(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_36493 = c.fn->held_()[0]; const Value P14_36492 = c.fn->held_()[1]; const double t0_36495 = num(c.fn->held_()[2]); const Value d_36491 = c.fn->held_()[3]; const double x02_36496 = num(c.fn->held_()[4]);  Value t_36503 = c[0]; 
double dx_36504 = f5036(t_36503); Value m3_36505 = ({ Value t75428 = listed({listed({Value(0.0), get(G14_36493, NM(99), SITE(47892)), TX(48), made(SHAPE(813), {Value(1.0)})}), listed({Value(5.1), Value((num(get(G14_36493, NM(99), SITE(47893))) - 0.1)), TX(48), made(SHAPE(455), {Value(1.0)})}), listed({Value(7.0), Value((num(get(G14_36493, NM(509), SITE(47894))) - 0.3)), TX(907), made(SHAPE(827), {Value(1.0), Value((-1.0))})}), listed({Value(9.0), Value((num(get(G14_36493, NM(509), SITE(47895))) - 0.3)), TX(969), made(SHAPE(827), {Value(1.0), Value((-1.0))})})}); f4697(t_36503, TX(2701), t75428, Value(object())); }); Value h4_36506 = ({ Value t75429 = listed({listed({Value(0.0), add(get(P14_36492, NM(264), SITE(47896)), Value(0.5)), TX(48)}), listed({Value(4.6), add(get(P14_36492, NM(264), SITE(47897)), Value(0.5)), TX(48)}), listed({Value(7.6), add(get(G14_36493, NM(507), SITE(47898)), Value(0.5)), TX(743)})}); f4697(t_36503, TX(4050), t75429, made(SHAPE(171), {Value((-1.0))})); });
return made(SHAPE(828), {made(SHAPE(829), {Value(dx_36504), Value(less(t_36503, Value(5.0), 0)), Value((dx_36504 / num(get(get(G14_36493, NM(330), SITE(47899)), NM(97), SITE(47900))))), Value((dx_36504 / num(get(get(G14_36493, NM(330), SITE(47901)), NM(97), SITE(47902))))), Value(0.0), Value(true), ({ const Value t75430[] = {Value(0.035), Value(G.UP_4588), ({ const Value t75431[] = {t_36503, Value(t0_36495), Value((t0_36495 + 0.25))}; call(G.S19_4564, undefined, t75431, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75430, uint32_t(3)); }), Value((less(t_36503, Value(t0_36495), 0) ? (0.012 * std::sin((num(t_36503) * 40.0))) : 0.0))}), ({ const Value t75432 = listed({(truthy(get(m3_36505, NM(896), SITE(47903))) ? null : m3_36505), h4_36506}); ({ const Value t75433[] = {global(NM(476), SITE(47904))}; invoke(t75432, NM(4), SITE(47905), t75433, uint32_t(1)); }); }), (less(t_36503, Value(t0_36495), 0) ? listed({({ const Value t75434[] = {d_36491, G14_36493, Value(0.035), Value(dx_36504), Value(0.0), made(SHAPE(825), {Value(1.0), t_36503})}; call(G.ghost_4589, undefined, t75434, uint32_t(6)); })}) : listed({({ const Value t75435[] = {d_36491, G14_36493, Value(G.UP_4588), Value(dx_36504), Value(0.0), made(SHAPE(813), {Value(1.0)})}; call(G.ghost_4589, undefined, t75435, uint32_t(6)); })})), (less(t_36503, Value(t0_36495), 0) ? Value(array()) : listed({Value(function(w5040, "", 1, {t_36503, Value(t0_36495), Value(x02_36496), G14_36493}, 2))})), Value(function(w5042, "fx", 2, {t_36503, Value(t0_36495), Value(x02_36496), G14_36493}, 2))});
}
// function 151252
Value w5342(const Call& c) { (void)c;   const Value show3_37689 = c.fn->held_()[0];  Value c3_37695 = c[0]; 
return Value(({ Value t77572 = get(c3_37695, NM(1), SITE(49370)); equal(t77572, get(show3_37689, NM(1), SITE(49371))); }));
}
// rebuild 156164
Value f5372() { Globals& G = *now_; 
(void)eraseAt(get(G.S36_4966, NM(1880), SITE(49657)), get(G.S36_4966, NM(78), SITE(49658)));
(void)({ const Value t77869 = G.store4_3934; ({ const Value t77870[] = {TX(4352), get(G.S36_4966, NM(1880), SITE(49659))}; invoke(t77869, NM(150), SITE(49660), t77870, uint32_t(2)); }); });
(void)({ Value t77873 = G.S36_4966; ({ const Value t77872 = ({ const Value t77871 = global(NM(997), SITE(49661)); invoke(t77871, NM(907), SITE(49662), nullptr, uint32_t(0)); }); set(t77873, NM(2182), t77872, SITE(49663)); t77872; }); });
(void)({ const Value t77874 = G.host3_4947; ({ const Value t77875[] = {TX(2955)}; invoke(t77874, NM(2174), SITE(49664), t77875, uint32_t(1)); }); });
return undefined;
}
// learn 292
Value w5496(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_38125 = c[0]; 
Value f3_38126 = get(self, NM(431), SITE(51667));
(void)({ const Value t79685 = f3_38126; ({ const Value t79686[] = {d_38125}; invoke(t79685, NM(5), SITE(51668), t79686, uint32_t(1)); }); });
if (less(lengthOf(f3_38126, SITE(51669)), Value(5.0), 0)) {
return Value(0.0);
}
Value l_38127 = ({ const Value t79688 = ({ const Value t79687 = f3_38126; invoke(t79687, NM(187), SITE(51670), nullptr, uint32_t(0)); }); ({ const Value t79689[] = {Value(function(w5497, "", 2, {}, 2))}; invoke(t79688, NM(21), SITE(51671), t79689, uint32_t(1)); }); });
if (({ Value t79690 = lengthOf(f3_38126, SITE(51672)); less(t79690, Value(G.N_14), 1); })) {
(void)({ const Value t79691 = f3_38126; invoke(t79691, NM(200), SITE(51673), nullptr, uint32_t(0)); });
}
return element(l_38127, 1.0);
}
// function 1604
Value w5622(const Call& c) { (void)c;   const Value twice_38791 = c.fn->held_()[0];  Value i_38793 = c[0]; 
return Value(!truthy(({ const Value t81157 = twice_38791; ({ const Value t81158[] = {i_38793}; invoke(t81157, NM(241), SITE(52949), t81158, uint32_t(1)); }); })));
}
// there 1672
Value w5628(const Call& c) { (void)c;      
return Value(!equal(get(get(get(global(NM(30), SITE(53008)), NM(31), SITE(53009)), NM(2224), SITE(53010)), NM(288), SITE(53011)), TX(2058)));
}
// function 2152
Value w5709(const Call& c) { (void)c;   const Value p_39218 = c.fn->held_()[0]; const Value clamp50_39112 = c.fn->held_()[1];  const Value t81975 = listOf(c[0]); Value n3_39225 = element(t81975, 0.0); Value s2_39226 = element(t81975, 1.0); Value f3_39227 = element(t81975, 2.0); Value c2_39228 = element(t81975, 3.0); Value i_39229 = c[1]; 
double y_39230 = ((-53.0) + (num(i_39229) * 21.5));
(void)({ const Value t81976 = p_39218; ({ const Value t81977[] = {n3_39225, Value(60.0), Value(y_39230), Value(8.0), TX(4830), made(SHAPE(1027), {TX(35), Value(40.0), Value(1.0)})}; invoke(t81976, NM(60), SITE(53612), t81977, uint32_t(6)); }); });
(void)({ const Value t81978 = p_39218; ({ const Value t81979[] = {s2_39226, Value(138.0), Value(y_39230), Value(9.6), TX(4831), made(SHAPE(1028), {TX(32), Value(700.0), Value(34.0), Value(1.0)})}; invoke(t81978, NM(60), SITE(53613), t81979, uint32_t(6)); }); });
(void)({ const Value t81980 = p_39218; ({ const Value t81981[] = {Value(60.0), Value((y_39230 + 6.0)), Value(78.0), Value(6.0), TX(4832)}; invoke(t81980, NM(227), SITE(53614), t81981, uint32_t(5)); }); });
(void)({ const Value t81982 = p_39218; ({ const Value t81983[] = {Value(60.0), Value((y_39230 + 6.0)), Value((78.0 * num(({ const Value t81984[] = {f3_39227}; call(clamp50_39112, undefined, t81984, uint32_t(1)); })))), Value(6.0), c2_39228}; invoke(t81982, NM(227), SITE(53615), t81983, uint32_t(5)); }); });
return undefined;
}
// live 2714
Value w5744(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_39116 = c.fn->held_()[0]; const Value water5_39115 = c.fn->held_()[1]; const Value oilP2_39113 = c.fn->held_()[2]; const Value clamp50_39112 = c.fn->held_()[3]; const Value TAU83_39120 = c.fn->held_()[4]; const Value clk2_39110 = c.fn->held_()[5]; const Value SOFT7_39127 = c.fn->held_()[6]; const Value U2_39121 = c.fn->held_()[7];  Value p_39469 = c[0]; Value S37_39470 = c[1]; Value D9_39471 = c[2]; Value v_39472 = c[3]; 
Value t_39473 = get(v_39472, NM(93), SITE(54061)); Value N8_39474 = TX(5043); Value d_39475 = construct(global(NM(486), SITE(54062)), nullptr, uint32_t(0));
(void)({ const Value t82773 = listed({({ const Value t82769[] = {t_39473, D9_39471}; call(fuel2_39116, undefined, t82769, uint32_t(2)); }), ({ const Value t82770[] = {t_39473}; call(water5_39115, undefined, t82770, uint32_t(1)); }), ({ const Value t82771[] = {t_39473}; call(oilP2_39113, undefined, t82771, uint32_t(1)); }), ({ const Value t82772[] = {Value((truthy(get(t_39473, NM(2178), SITE(54064))) ? 0.56 : (truthy(get(v_39472, NM(171), SITE(54063))) ? 0.36 : 0.5)))}; call(clamp50_39112, undefined, t82772, uint32_t(1)); })}); ({ const Value t82774[] = {Value(function(w5745, "", 2, {p_39469, N8_39474, self}, 2))}; invoke(t82773, NM(12), SITE(54065), t82774, uint32_t(1)); }); });
double h4_39476 = ({ double t82777 = Jmod(num(({ const Value t82775 = d_39475; invoke(t82775, NM(1272), SITE(54066), nullptr, uint32_t(0)); })), 12.0); (t82777 + (num(({ const Value t82776 = d_39475; invoke(t82776, NM(1273), SITE(54067), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_39477 = ({ const Value t82778 = d_39475; invoke(t82778, NM(1273), SITE(54068), nullptr, uint32_t(0)); });
(void)({ const Value t82779 = p_39469; ({ const Value t82780[] = {Value((-110.0)), Value(2.0), Value((((h4_39476 / 12.0) * num(TAU83_39120)) - (M_PI / 2.0))), TX(4797), Value(17.0), Value(3.4), N8_39474, Value(0.0)}; invoke(t82779, NM(522), SITE(54069), t82780, uint32_t(8)); }); });
(void)({ const Value t82781 = p_39469; ({ const Value t82782[] = {Value((-110.0)), Value(2.0), Value((((num(m3_39477) / 60.0) * num(TAU83_39120)) - (M_PI / 2.0))), TX(4797), Value(25.0), Value(2.6), N8_39474, Value(0.0)}; invoke(t82781, NM(522), SITE(54070), t82782, uint32_t(8)); }); });
(void)({ const Value t82783 = p_39469; ({ const Value t82784[] = {Value((-110.0)), Value(2.0), Value(4.4), TX(5044)}; invoke(t82783, NM(207), SITE(54071), t82784, uint32_t(4)); }); });
{
Value a2_39480 = ({ const Value t82785 = p_39469; ({ const Value t82786[] = {S37_39470, get(v_39472, NM(28), SITE(54072))}; invoke(t82785, NM(1353), SITE(54073), t82786, uint32_t(2)); }); }); double c2_39481 = std::cos(num(a2_39480)); double s2_39482 = std::sin(num(a2_39480));
(void)({ const Value t82787 = p_39469; ({ const Value t82788[] = {N8_39474, Value(3.4), Value(((-110.0) + (c2_39481 * 35.0))), Value((2.0 + (s2_39482 * 35.0))), Value(((-110.0) + (c2_39481 * 61.0))), Value((2.0 + (s2_39482 * 61.0)))}; invoke(t82787, NM(195), SITE(54074), t82788, uint32_t(6)); }); });
}
(void)f5693(p_39469, get(v_39472, NM(867), SITE(54075)), Value(26.0), Value(33.0), 11.0, 3.0, undefined, undefined, SOFT7_39127);
(void)({ Value t82791 = get(v_39472, NM(57), SITE(54076)); f5693(p_39469, t82791, Value(132.0), Value(64.0), 13.0, 1.0, ({ const Value t82789 = v_39472; ({ const Value t82790[] = {TX(4776), TX(4796)}; invoke(t82789, NM(196), SITE(54077), t82790, uint32_t(2)); }); }), undefined, SOFT7_39127); });
(void)({ const Value t82792 = p_39469; ({ const Value t82793[] = {Value(26.0), Value(2.0), ({ const Value t82794[] = {Value(((-130.0) + (260.0 * num(f5698(v_39472, f5694(D9_39471), clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t82794, uint32_t(1)); }), TX(4797), Value(52.0), Value(4.0), N8_39474, Value(9.0)}; invoke(t82792, NM(522), SITE(54078), t82793, uint32_t(8)); }); });
(void)({ const Value t82795 = p_39469; ({ const Value t82796[] = {Value(26.0), Value(2.0), Value(7.0), TX(4799)}; invoke(t82795, NM(207), SITE(54079), t82796, uint32_t(4)); }); });
(void)({ const Value t82797 = p_39469; ({ const Value t82798[] = {Value(26.0), Value(2.0), Value(7.0), Value(1.0), TX(4800)}; invoke(t82797, NM(306), SITE(54080), t82798, uint32_t(5)); }); });
return undefined;
}
// function 3361
Value w5800(const Call& c) { (void)c;   const Value p_39866 = c.fn->held_()[0];  const Value t83751 = listOf(c[0]); Value c2_39886 = element(t83751, 0.0); Value on13_39887 = element(t83751, 1.0); Value i_39888 = c[1]; 
return ({ const Value t83752 = p_39866; ({ const Value t83753[] = {Value(((-20.0) + (num(i_39888) * 11.0))), Value(64.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on13_39887) ? c2_39886 : TX(4799))}; invoke(t83752, NM(204), SITE(54635), t83753, uint32_t(6)); }); });
}
// function 3538
Value w5816(const Call& c) { (void)c;   const Value p_39981 = c.fn->held_()[0];  const Value t84049 = listOf(c[0]); Value c2_39994 = element(t84049, 0.0); Value on13_39995 = element(t84049, 1.0); Value i_39996 = c[1]; 
Value X_39997 = element(listed({Value((-12.0)), Value(12.0), Value((-8.0)), Value(8.0)}), i_39996); Value y_39998 = element(listed({Value((-62.0)), Value((-62.0)), Value((-48.0)), Value((-48.0))}), i_39996);
(void)({ const Value t84050 = p_39981; ({ const Value t84051[] = {X_39997, y_39998, Value(4.0), (truthy(on13_39995) ? c2_39994 : TX(5275))}; invoke(t84050, NM(207), SITE(54805), t84051, uint32_t(4)); }); });
(void)({ const Value t84052 = p_39981; ({ const Value t84053[] = {X_39997, y_39998, Value(4.0), Value(0.7), TX(5185)}; invoke(t84052, NM(306), SITE(54806), t84053, uint32_t(5)); }); });
return undefined;
}
// back 5675
Value w5968(const Call& c) { Globals& G = *now_; (void)c;     Value p_40976 = c[0]; Value S37_40977 = c[1]; 
Value T4_40978 = row({-111.0, 99.0, -111.0, 4.0, -84.0, -78.0, -30.0, -99.0, 30.0, -99.0, 84.0, -78.0, 111.0, 4.0, 111.0, 99.0});
(void)({ const Value t86369 = p_40976; ({ const Value t86370[] = {T4_40978, listed({Value(14.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(60.0), Value(14.0)}), TX(5585), TX(5586), Value(1.2)}; invoke(t86369, NM(242), SITE(56231), t86370, uint32_t(5)); }); });
(void)({ const Value t86371 = p_40976; ({ const Value t86372[] = {row({-76.0, 0.0, -70.0, -62.0, 0.0, -100.0, 70.0, -62.0, 76.0, 0.0, 50.0, 99.0, -50.0, 99.0}), listed({Value(50.0), Value(60.0), Value(40.0), Value(60.0), Value(50.0), Value(6.0), Value(6.0)}), ({ const Value t86373 = p_40976; ({ const Value t86374[] = {Value((-76.0)), Value(0.0), Value(76.0), Value(40.0), TX(5587), TX(3781), TX(5588), TX(5589), TX(5183)}; invoke(t86373, NM(1031), SITE(56232), t86374, uint32_t(9)); }); })}; invoke(t86371, NM(242), SITE(56233), t86372, uint32_t(3)); }); });
(void)({ const Value t86375 = p_40976; ({ const Value t86376[] = {Value(0.0), Value((-23.0)), Value(77.0), ({ const Value t86377 = p_40976; ({ const Value t86378[] = {Value(0.0), Value((-23.0)), Value(77.0)}; invoke(t86377, NM(1016), SITE(56234), t86378, uint32_t(3)); }); })}; invoke(t86375, NM(207), SITE(56235), t86376, uint32_t(4)); }); });
(void)({ const Value t86379 = p_40976; ({ const Value t86380[] = {Value(0.0), Value((-23.0)), Value(72.0), TX(2477)}; invoke(t86379, NM(207), SITE(56236), t86380, uint32_t(4)); }); });
(void)({ const Value t86381 = p_40976; ({ const Value t86382[] = {Value(0.0), Value((-23.0)), Value(70.6), TX(4854), TX(4777)}; invoke(t86381, NM(650), SITE(56237), t86382, uint32_t(5)); }); });
(void)({ const Value t86383 = p_40976; ({ const Value t86384[] = {Value(0.0), Value((-23.0)), Value(66.0), Value(6.5), TX(5590), ({ const Value t86385 = p_40976; ({ const Value t86386[] = {S37_40977, Value(0.0)}; invoke(t86385, NM(1353), SITE(56238), t86386, uint32_t(2)); }); }), ({ const Value t86387 = p_40976; ({ const Value t86388[] = {S37_40977, get(S37_40977, NM(1067), SITE(56239))}; invoke(t86387, NM(1353), SITE(56240), t86388, uint32_t(2)); }); })}; invoke(t86383, NM(306), SITE(56241), t86384, uint32_t(7)); }); });
(void)({ const Value t86389 = p_40976; ({ const Value t86390[] = {S37_40977, get(S37_40977, NM(1067), SITE(56242)), get(S37_40977, NM(252), SITE(56243)), Value(66.0), Value(6.5), TX(5591)}; invoke(t86389, NM(869), SITE(56244), t86390, uint32_t(6)); }); });
(void)({ const Value t86391 = p_40976; ({ const Value t86392[] = {S37_40977, Value(69.4), made(SHAPE(1074), {Value(10.0), Value(5.0), listed({Value(7.0), Value(7.0), Value(5.0)}), listed({Value(2.4), Value(1.2), Value(0.8)}), listed({TX(5592), TX(5592), TX(5593)})})}; invoke(t86391, NM(2431), SITE(56245), t86392, uint32_t(3)); }); });
(void)({ const Value t86393 = p_40976; ({ const Value t86394[] = {S37_40977, Value(51.0), Value(12.5), TX(5590), made(SHAPE(1021), {G.DECO_185, TX(5594)})}; invoke(t86393, NM(2432), SITE(56246), t86394, uint32_t(5)); }); });
Value x_40979 = get(p_40976, NM(0), SITE(56247));
(void)({ const Value t86395 = TX(5590); set(x_40979, NM(49), t86395, SITE(56248)); t86395; });
(void)({ const Value t86396 = x_40979; invoke(t86396, NM(132), SITE(56249), nullptr, uint32_t(0)); });
(void)({ const Value t86397 = x_40979; ({ const Value t86398[] = {Value(0.0), Value((-23.0)), Value(27.0), Value(G.PI_165), Value(0.0)}; invoke(t86397, NM(146), SITE(56250), t86398, uint32_t(5)); }); });
(void)({ const Value t86399 = x_40979; ({ const Value t86400[] = {Value(0.0), Value((-23.0)), Value(17.0), Value(0.0), Value(G.PI_165), Value(true)}; invoke(t86399, NM(146), SITE(56251), t86400, uint32_t(6)); }); });
(void)({ const Value t86401 = x_40979; invoke(t86401, NM(134), SITE(56252), nullptr, uint32_t(0)); });
(void)({ const Value t86402 = p_40976; ({ const Value t86403[] = {add(TX(5041), get(S37_40977, NM(2433), SITE(56253))), Value(0.0), Value((-5.0)), Value(7.5), TX(5590), made(SHAPE(1061), {TX(5235), Value(700.0)})}; invoke(t86402, NM(565), SITE(56254), t86403, uint32_t(6)); }); });
(void)({ const Value t86404 = p_40976; ({ const Value t86405[] = {Value((-26.0)), Value(10.0), Value(17.0), Value(19.0), Value(2.0), TX(4266), TX(5595), Value(1.2)}; invoke(t86404, NM(204), SITE(56255), t86405, uint32_t(8)); }); });
(void)({ const Value t86406 = p_40976; ({ const Value t86407[] = {Value((-6.0)), Value(10.0), Value(33.0), Value(19.0), Value(2.0), TX(4266), TX(5595), Value(1.2)}; invoke(t86406, NM(204), SITE(56256), t86407, uint32_t(8)); }); });
(void)({ const Value t86408 = p_40976; ({ const Value t86409[] = {Value(0.0), Value(80.0), Value(14.0), ({ const Value t86410 = p_40976; ({ const Value t86411[] = {Value(0.0), Value(80.0), Value(14.0)}; invoke(t86410, NM(1016), SITE(56257), t86411, uint32_t(3)); }); })}; invoke(t86408, NM(207), SITE(56258), t86409, uint32_t(4)); }); });
(void)({ const Value t86412 = p_40976; ({ const Value t86413[] = {Value(0.0), Value(80.0), Value(10.0), ({ const Value t86414 = p_40976; ({ const Value t86415[] = {Value(0.0), Value(80.0), Value(10.0)}; invoke(t86414, NM(2443), SITE(56259), t86415, uint32_t(3)); }); })}; invoke(t86412, NM(207), SITE(56260), t86413, uint32_t(4)); }); });
(void)({ const Value t86416 = p_40976; ({ const Value t86417[] = {Value((-2.0)), Value(72.0), Value(4.0), Value(16.0), Value(1.0), TX(1514)}; invoke(t86416, NM(204), SITE(56261), t86417, uint32_t(6)); }); });
return undefined;
}
// live 6142
Value w6004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41180 = c[0]; Value S37_41181 = c[1]; Value D9_41182 = c[2]; Value v_41183 = c[3]; 
Value f3_41184 = ({ const Value t87058[] = {Value(({ Value t87059 = get(v_41183, NM(28), SITE(56659)); (num(t87059) / num(get(S37_41181, NM(252), SITE(56660)))); }))}; call(G.clamp3_167, undefined, t87058, uint32_t(1)); }); double R3_41185 = ({ Value t87060 = get(S37_41181, NM(1067), SITE(56661)); (num(t87060) / num(get(S37_41181, NM(252), SITE(56662)))); });
for (Walk t87061(listed({Value((-1.0)), Value(1.0)})); t87061.next();) { Value m3_41187 = t87061.now();
{
(void)({ const Value t87062 = self; ({ const Value t87063[] = {p_41180, m3_41187, Value(0.0), Value(Jmin(num(f3_41184), R3_41185)), (({ Value t87064 = get(v_41183, NM(28), SITE(56663)); less(t87064, Value((num(get(S37_41181, NM(1067), SITE(56664))) * 0.92)), 1); }) ? TX(5705) : TX(5706))}; invoke(t87062, NM(550), SITE(56665), t87063, uint32_t(5)); }); });
if (less(f3_41184, Value(R3_41185), 1)) {
(void)({ const Value t87065 = self; ({ const Value t87066[] = {p_41180, m3_41187, Value(R3_41185), f3_41184, TX(5606)}; invoke(t87065, NM(550), SITE(56666), t87066, uint32_t(5)); }); });
}
const Value t87069 = listOf(({ const Value t87067 = self; ({ const Value t87068[] = {f3_41184, m3_41187}; invoke(t87067, NM(6), SITE(56667), t87068, uint32_t(2)); }); })); Value a2_41188 = element(t87069, 0.0); Value b_41189 = element(t87069, 1.0);
(void)({ const Value t87070 = p_41180; ({ const Value t87071[] = {TX(252), Value(2.0), a2_41188, b_41189, add(a2_41188, Value((num(m3_41187) * 5.0))), ({ Value t87072 = add(b_41189, Value(7.0)); add(t87072, Value((num(f3_41184) * 20.0))); })}; invoke(t87070, NM(195), SITE(56668), t87071, uint32_t(6)); }); });
}
}
(void)({ const Value t87073 = p_41180; ({ const Value t87074[] = {get(v_41183, NM(57), SITE(56669)), Value(0.0), Value(47.0), Value(52.0), ({ const Value t87075 = v_41183; ({ const Value t87076[] = {TX(5707), TX(5708)}; invoke(t87075, NM(196), SITE(56670), t87076, uint32_t(2)); }); }), made(SHAPE(1063), {Value(600.0), Value(50.0)})}; invoke(t87073, NM(60), SITE(56671), t87074, uint32_t(6)); }); });
(void)({ const Value t87077[] = {p_41180, get(v_41183, NM(867), SITE(56672)), Value(0.0), Value((-30.0)), Value(46.0), TX(252), Value(72.0)}; call(G.num2_196, undefined, t87077, uint32_t(7)); });
(void)({ const Value t87078 = p_41180; ({ const Value t87079[] = {get(v_41183, NM(2439), SITE(56673)), Value(0.0), Value((-3.0)), Value(9.6), TX(5704)}; invoke(t87078, NM(60), SITE(56674), t87079, uint32_t(5)); }); });
Value t_41186 = get(v_41183, NM(93), SITE(56675));
for (Walk t87080(listed({listed({Value((-1.0)), ({ const Value t87082[] = {t_41186, D9_41182}; call(G.fuel_180, undefined, t87082, uint32_t(2)); }), Value(0.0)}), listed({Value(1.0), ({ const Value t87083[] = {t_41186}; call(G.water_179, undefined, t87083, uint32_t(1)); }), Value(less(get(t_41186, NM(2437), SITE(56676)), Value(108.0), 1))})})); t87080.next();) { const Value t87081 = listOf(t87080.now()); Value q2_41190 = element(t87081, 0.0); Value a2_41191 = element(t87081, 1.0); Value hot3_41192 = element(t87081, 2.0);
{ double i_41193 = 0.0;
for (; (i_41193 < 6.0); (i_41193 = (i_41193 + 1.0))) {
(void)({ const Value t87085 = p_41180; ({ const Value t87086[] = {Value(({ double t87089 = ({ double t87088 = ((num(q2_41190) * 92.0) - 9.0); (t87088 + ({ double t87087 = (5.0 - i_41193); (t87087 * (less(q2_41190, Value(0.0), 1) ? (-1.2) : 1.2)); })); }); (t87089 + (less(q2_41190, Value(0.0), 1) ? 6.0 : (-6.0))); })), Value((65.0 - (i_41193 * 6.0))), Value(14.0), Value(4.0), (less(Value((i_41193 / 6.0)), a2_41191, 0) ? (truthy(hot3_41192) ? TX(1434) : TX(5706)) : TX(5709))}; invoke(t87085, NM(227), SITE(56677), t87086, uint32_t(5)); }); });
} }
}
return undefined;
}
// clip 8750
Value w6180(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_41945 = restArgs(c, 0); 
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t88977 = get(G.P_274, NM(254), SITE(58055)); ({ const Value t88978[] = {self, l_41945}; invoke(t88977, NM(1624), SITE(58056), t88978, uint32_t(2)); }); });
return undefined;
}
// stall 9582
Value w6240(const Call& c) { Globals& G = *now_; (void)c;     Value K_42265 = c[0]; Value i_42266 = c[1]; Value T4_42267 = c[2]; 
const Value t89728 = T4_42267; needObject(t89728); Value r_42268 = get(t89728, NM(97), SITE(58628)); Value m3_42269 = get(T4_42267, NM(191), SITE(58629)); Value P14_42270 = ({ const Value t89729[] = {K_42265, get(T4_42267, NM(76), SITE(58630)), add(get(T4_42267, NM(33), SITE(58631)), Value(1.0)), m3_42269, get(T4_42267, NM(195), SITE(58632))}; call(G.pen_333, undefined, t89729, uint32_t(5)); }); Value wood4_42271 = ({ const Value t89730 = T4_42267; ({ const Value t89731[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t89730, NM(197), SITE(58633), t89731, uint32_t(1)); }); }); double w_42272 = (17.0 + (5.0 * num(({ const Value t89732[] = {Value(1.0)}; call(r_42268, undefined, t89732, uint32_t(1)); }))));
(void)({ Value t89734 = get(K_42265, NM(99), SITE(58634)); ({ const double t89733 = (less(m3_42269, Value(2.5), 1) ? 1.0 : 0.8); set(t89734, NM(135), Value(t89733), SITE(58635)); t89733; }); });
(void)({ const Value t89735 = P14_42270; ({ const Value t89736[] = {Value(0.0), Value((-0.3)), Value(w_42272), Value(2.2), wood4_42271}; invoke(t89735, NM(204), SITE(58636), t89736, uint32_t(5)); }); });
if (less(m3_42269, Value(2.0), 1)) {
{
Value l_42273 = Value(array());
{ double a2_42274 = 0.8;
for (; (a2_42274 < w_42272); (void)(a2_42274 = (a2_42274 + 0.8))) {
(void)({ const Value t89738 = l_42273; ({ const Value t89739[] = {listed({listed({Value(a2_42274), Value(0.0)}), listed({Value(a2_42274), Value(1.7)})})}; invoke(t89738, NM(5), SITE(58637), t89739, uint32_t(1)); }); });
} }
(void)({ const Value t89740 = P14_42270; ({ const Value t89741[] = {l_42273, ({ const Value t89742 = K_42265; ({ const Value t89743[] = {G.BLACK4_331, Value(0.22)}; invoke(t89742, NM(188), SITE(58638), t89743, uint32_t(2)); }); }), Value(0.6)}; invoke(t89740, NM(205), SITE(58639), t89741, uint32_t(3)); }); });
}
}
(void)({ const Value t89744 = P14_42270; ({ const Value t89745[] = {Value((w_42272 * 0.42)), Value((-0.2)), Value(3.0), Value(2.1), ({ const Value t89746 = T4_42267; ({ const Value t89747[] = {listed({Value(44.0), Value(36.0), Value(32.0)})}; invoke(t89746, NM(197), SITE(58640), t89747, uint32_t(1)); }); })}; invoke(t89744, NM(204), SITE(58641), t89745, uint32_t(5)); }); });
(void)({ const Value t89748[] = {K_42265, P14_42270, Value((-0.8)), Value((w_42272 + 1.6)), Value(1.3), Value(7.4), Value(3.6), (less(get(K_42265, NM(300), SITE(58644)), Value(0.4), 1) ? ({ const Value t89749 = T4_42267; ({ const Value t89750[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t89749, NM(197), SITE(58642), t89750, uint32_t(1)); }); }) : ({ const Value t89751 = T4_42267; ({ const Value t89752[] = {listed({Value(126.0), Value(110.0), Value(86.0)})}; invoke(t89751, NM(197), SITE(58643), t89752, uint32_t(1)); }); })), Value(0.0)}; call(G.longRoof_335, undefined, t89748, uint32_t(9)); });
(void)({ const Value t89753 = P14_42270; ({ const Value t89754[] = {listed({listed({Value(2.6), Value(7.2)}), listed({Value(2.4), Value(7.9)}), listed({Value((w_42272 - 2.4)), Value(7.9)}), listed({Value((w_42272 - 2.6)), Value(7.2)})}), ({ const Value t89755 = T4_42267; ({ const Value t89756[] = {listed({Value(94.0), Value(74.0), Value(72.0)})}; invoke(t89755, NM(197), SITE(58645), t89756, uint32_t(1)); }); })}; invoke(t89753, NM(203), SITE(58646), t89754, uint32_t(2)); }); });
if (less(({ const Value t89757[] = {Value(2.0)}; call(r_42268, undefined, t89757, uint32_t(1)); }), Value(0.7), 0)) {
{ double e_42275 = 0.0;
for (; (e_42275 < 9.0); (e_42275 = (e_42275 + 1.0))) {
(void)({ const Value t89759 = P14_42270; ({ const Value t89760[] = {listed({listed({listed({Value(((w_42272 + 2.0) + (e_42275 * 1.8))), Value(0.0)}), listed({Value(((w_42272 + 2.0) + (e_42275 * 1.8))), Value(1.1)})})}), get(T4_42267, NM(195), SITE(58647)), Value(0.9)}; invoke(t89759, NM(205), SITE(58648), t89760, uint32_t(3)); }); });
} }
}
return undefined;
}
// stone 10391
Value w6318(const Call& c) { Globals& G = *now_; (void)c;     Value k_42703 = c[0]; 
Value q2_42704 = ({ const Value t90823 = G.STONE_379; ({ const Value t90824[] = {Value(function(w6319, "", 1, {k_42703}, 2))}; invoke(t90823, NM(41), SITE(59289), t90824, uint32_t(1)); }); });
(void)({ const double t90825 = 1.0; set(q2_42704, NM(858), Value(t90825), SITE(59290)); t90825; });
return q2_42704;
}
// function 10518
Value w6326(const Call& c) { (void)c;   const Value l_42732 = c.fn->held_()[0]; const Value T4_42733 = c.fn->held_()[1];  Value p_42738 = c[0]; 
return listed({listed({Value(f6325(p_42738, l_42732, T4_42733)), Value((-0.2))}), listed({Value(f6325(p_42738, l_42732, T4_42733)), Value(1.05)})});
}
// sure 10539
Value w6332(const Call& c) { Globals& G = *now_; (void)c;   const Value K_42742 = c.fn->held_()[0]; const Value z_42744 = c.fn->held_()[1];  Value g_42757 = c[0]; 
return ({ const Value t90915[] = {K_42742, Value((equal(z_42744, Value(900.0)) ? 620.0 : 330.0)), g_42757, Value(104.0)}; call(G.kindAt_373, undefined, t90915, uint32_t(4)); });
}
// fountain 11961
Value w6435(const Call& c) { Globals& G = *now_; (void)c;     Value K_43441 = c[0]; Value q2_43442 = c[1]; Value T4_43443 = c[2]; 
const Value t92713 = K_43441; needObject(t92713); Value c2_43444 = get(t92713, NM(99), SITE(60609)); Value css11_43445 = get(t92713, NM(188), SITE(60610)); Value L2_43446 = get(t92713, NM(190), SITE(60611)); const Value t92714 = T4_43443; needObject(t92714); Value x_43447 = get(t92714, NM(0), SITE(60612)); Value y_43448 = get(t92714, NM(33), SITE(60613)); Value m3_43449 = get(t92714, NM(191), SITE(60614)); Value fill_43450 = get(t92714, NM(134), SITE(60615)); Value ink_43451 = get(t92714, NM(196), SITE(60616));
(void)({ const Value t92715 = T4_43443; ({ const Value t92716[] = {x_43447, y_43448, Value(1.6)}; invoke(t92715, NM(281), SITE(60617), t92716, uint32_t(3)); }); });
(void)({ const Value t92717 = ink_43451; set(c2_43444, NM(131), t92717, SITE(60618)); t92717; });
(void)({ const double t92718 = 1.0; set(c2_43444, NM(135), Value(t92718), SITE(60619)); t92718; });
(void)({ const Value t92720 = ({ const Value t92719[] = {listed({Value(126.0), Value(92.0), Value(62.0)})}; call(fill_43450, undefined, t92719, uint32_t(1)); }); set(c2_43444, NM(49), t92720, SITE(60620)); t92720; });
(void)({ const Value t92721 = c2_43444; invoke(t92721, NM(132), SITE(60621), nullptr, uint32_t(0)); });
(void)({ const Value t92722 = c2_43444; ({ const Value t92723[] = {Value((num(x_43447) - (1.5 * num(m3_43449)))), Value((num(y_43448) - (0.75 * num(m3_43449))))}; invoke(t92722, NM(139), SITE(60622), t92723, uint32_t(2)); }); });
(void)({ const Value t92724 = c2_43444; ({ const Value t92725[] = {add(x_43447, Value((1.5 * num(m3_43449)))), Value((num(y_43448) - (0.75 * num(m3_43449))))}; invoke(t92724, NM(138), SITE(60623), t92725, uint32_t(2)); }); });
(void)({ const Value t92726 = c2_43444; ({ const Value t92727[] = {add(x_43447, Value((1.35 * num(m3_43449)))), y_43448}; invoke(t92726, NM(138), SITE(60624), t92727, uint32_t(2)); }); });
(void)({ const Value t92728 = c2_43444; ({ const Value t92729[] = {Value((num(x_43447) - (1.35 * num(m3_43449)))), y_43448}; invoke(t92728, NM(138), SITE(60625), t92729, uint32_t(2)); }); });
(void)({ const Value t92730 = c2_43444; invoke(t92730, NM(137), SITE(60626), nullptr, uint32_t(0)); });
(void)({ const Value t92731 = c2_43444; invoke(t92731, NM(134), SITE(60627), nullptr, uint32_t(0)); });
(void)({ const Value t92732 = c2_43444; invoke(t92732, NM(136), SITE(60628), nullptr, uint32_t(0)); });
(void)({ const Value t92733 = c2_43444; invoke(t92733, NM(132), SITE(60629), nullptr, uint32_t(0)); });
(void)({ const Value t92734 = c2_43444; ({ const Value t92735[] = {add(x_43447, Value((1.05 * num(m3_43449)))), Value((num(y_43448) - (1.9 * num(m3_43449)))), Value((0.26 * num(m3_43449))), Value((1.9 * num(m3_43449)))}; invoke(t92734, NM(227), SITE(60630), t92735, uint32_t(4)); }); });
(void)({ const Value t92736 = c2_43444; invoke(t92736, NM(134), SITE(60631), nullptr, uint32_t(0)); });
(void)({ const Value t92737 = c2_43444; invoke(t92737, NM(136), SITE(60632), nullptr, uint32_t(0)); });
if (less(get(K_43441, NM(300), SITE(60633)), Value(0.8), 0)) {
{
(void)({ const Value t92741 = ({ const Value t92738[] = {({ const Value t92739 = K_43441; ({ const Value t92740[] = {get(L2_43446, NM(238), SITE(60634)), G.WHITE5_408, Value(0.5)}; invoke(t92739, NM(189), SITE(60635), t92740, uint32_t(3)); }); }), Value(0.9)}; call(css11_43445, undefined, t92738, uint32_t(2)); }); set(c2_43444, NM(131), t92741, SITE(60636)); t92741; });
(void)({ const double t92742 = Jmax(1.0, (0.07 * num(m3_43449))); set(c2_43444, NM(135), Value(t92742), SITE(60637)); t92742; });
(void)({ const Value t92743 = c2_43444; invoke(t92743, NM(132), SITE(60638), nullptr, uint32_t(0)); });
(void)({ const Value t92744 = c2_43444; ({ const Value t92745[] = {add(x_43447, Value((1.05 * num(m3_43449)))), Value((num(y_43448) - (1.5 * num(m3_43449))))}; invoke(t92744, NM(139), SITE(60639), t92745, uint32_t(2)); }); });
(void)({ const Value t92746 = c2_43444; ({ const Value t92747[] = {add(x_43447, Value((0.55 * num(m3_43449)))), Value((num(y_43448) - (1.55 * num(m3_43449)))), add(x_43447, Value((0.5 * num(m3_43449)))), Value((num(y_43448) - (0.75 * num(m3_43449))))}; invoke(t92746, NM(322), SITE(60640), t92747, uint32_t(4)); }); });
(void)({ const Value t92748 = c2_43444; invoke(t92748, NM(136), SITE(60641), nullptr, uint32_t(0)); });
}
}
if (less(get(K_43441, NM(300), SITE(60642)), Value(0.4), 0)) {
{
(void)({ const Value t92750 = ({ const Value t92749[] = {listed({Value(206.0), Value(70.0), Value(86.0)})}; call(fill_43450, undefined, t92749, uint32_t(1)); }); set(c2_43444, NM(49), t92750, SITE(60643)); t92750; });
{ double e_43452 = 0.0;
for (; (e_43452 < 5.0); (e_43452 = (e_43452 + 1.0))) {
{
(void)({ const Value t92752 = c2_43444; invoke(t92752, NM(132), SITE(60644), nullptr, uint32_t(0)); });
(void)({ const Value t92753 = c2_43444; ({ const Value t92754[] = {add(x_43447, Value(((0.95 + (Jmod(e_43452, 3.0) * 0.16)) * num(m3_43449)))), Value((num(y_43448) - ((1.95 + (double(i32(e_43452) & i32(1.0)) * 0.1)) * num(m3_43449)))), Value((0.1 * num(m3_43449))), Value(0.0), Value(G.TAU10_407)}; invoke(t92753, NM(146), SITE(60645), t92754, uint32_t(5)); }); });
(void)({ const Value t92755 = c2_43444; invoke(t92755, NM(134), SITE(60646), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// oldskyline 13317
Value w6510(const Call& c) { Globals& G = *now_; (void)c;     Value K_44104 = c[0]; Value i_44105 = c[1]; Value T4_44106 = c[2]; 
Value g_44107 = ({ const Value t94910 = K_44104; ({ const Value t94911[] = {Value(0.5), get(T4_44106, NM(191), SITE(62165))}; invoke(t94910, NM(349), SITE(62166), t94911, uint32_t(2)); }); }); Value P14_44108 = f89(K_44104, T4_44106, made(SHAPE(1143), {g_44107})); Value sand3_44109 = listed({Value(186.0), Value(146.0), Value(116.0)}); Value q2_44110 = (less(get(K_44104, NM(300), SITE(62167)), Value(0.4), 1) ? null : G.TILE_266);
for (Walk t94912(listed({listed({Value(7.0), Value(0.0)}), listed({Value(0.0), Value(9.0)})})); t94912.next();) { const Value t94913 = listOf(t94912.now()); Value h0_44111 = element(t94913, 0.0); Value k_44112 = element(t94913, 1.0);
{ double e_44113 = 0.0;
for (; (e_44113 < 26.0); (e_44113 = (e_44113 + 1.0))) {
{
double a2_44114 = ({ double t94917 = ((e_44113 - 13.0) * 13.0); (t94917 + (6.0 * num(({ const Value t94915 = T4_44106; ({ const Value t94916[] = {add(Value(1.0), k_44112), Value(e_44113)}; invoke(t94915, NM(97), SITE(62168), t94916, uint32_t(2)); }); })))); }); double w_44115 = (9.0 + (5.0 * num(({ const Value t94918 = T4_44106; ({ const Value t94919[] = {add(Value(2.0), k_44112), Value(e_44113)}; invoke(t94918, NM(97), SITE(62169), t94919, uint32_t(2)); }); })))); double h4_44116 = (8.0 + (5.0 * num(({ const Value t94920 = T4_44106; ({ const Value t94921[] = {add(Value(3.0), k_44112), Value(e_44113)}; invoke(t94920, NM(97), SITE(62170), t94921, uint32_t(2)); }); }))));
(void)({ const Value t94922 = P14_44108; ({ const Value t94923[] = {Value(a2_44114), Value((-2.0)), Value(w_44115), add(Value(h4_44116), h0_44111), ({ Value t94926 = listed({listed({Value(214.0), Value(200.0), Value(172.0)}), listed({Value(196.0), Value(168.0), Value(138.0)}), listed({Value(206.0), Value(192.0), Value(176.0)}), listed({Value(178.0), Value(134.0), Value(108.0)})}); element(t94926, double(i32((num(({ const Value t94924 = T4_44106; ({ const Value t94925[] = {add(Value(4.0), k_44112), Value(e_44113)}; invoke(t94924, NM(97), SITE(62171), t94925, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t94922, NM(204), SITE(62172), t94923, uint32_t(5)); }); });
(void)({ const Value t94927 = P14_44108; ({ const Value t94928[] = {listed({listed({Value((a2_44114 - 0.5)), Value((num(add(Value(h4_44116), h0_44111)) - 2.0))}), listed({Value((a2_44114 + (w_44115 / 2.0))), add(add(Value(h4_44116), h0_44111), Value(6.0))}), listed({Value(((a2_44114 + w_44115) + 0.5)), Value((num(add(Value(h4_44116), h0_44111)) - 2.0))})}), ({ const Value t94929 = P14_44108; ({ const Value t94930[] = {({ const Value t94931 = q2_44110; truthy(t94931) ? t94931 : G.TILE_266; })}; invoke(t94929, NM(209), SITE(62173), t94930, uint32_t(1)); }); })}; invoke(t94927, NM(203), SITE(62174), t94928, uint32_t(2)); }); });
if (((num(get(T4_44106, NM(191), SITE(62175))) * num(g_44107)) > 0.4)) {
(void)({ const Value t94932 = P14_44108; ({ const Value t94933[] = {Value((a2_44114 + 1.6)), add(h0_44111, Value(1.4)), Value(3.0), Value(2.0), Value(2.6), Value(3.0), Value(1.0), Value(1.4), add(({ Value t94934 = get(i_44105, NM(72), SITE(62176)); add(t94934, Value(e_44113)); }), k_44112), made(SHAPE(1110), {Value(0.8)})}; invoke(t94932, NM(214), SITE(62177), t94933, uint32_t(10)); }); });
}
}
} }
}
(void)({ const Value t94935 = P14_44108; ({ const Value t94936[] = {listed({listed({Value((-190.0)), Value((-3.0))}), listed({Value((-172.0)), Value(10.0)}), listed({Value((-150.0)), Value(26.0)}), listed({Value((-96.0)), Value(28.0)}), listed({Value((-84.0)), Value(12.0)}), listed({Value((-70.0)), Value((-2.0))})}), (less(get(K_44104, NM(300), SITE(62179)), Value(0.4), 1) ? get(T4_44106, NM(1106), SITE(62178)) : listed({Value(146.0), Value(118.0), Value(96.0)}))}; invoke(t94935, NM(203), SITE(62180), t94936, uint32_t(2)); }); });
(void)({ const Value t94937 = P14_44108; ({ const Value t94938[] = {Value((-160.0)), Value(26.0), Value(40.0), Value(12.0), sand3_44109}; invoke(t94937, NM(204), SITE(62181), t94938, uint32_t(5)); }); });
(void)({ const Value t94939 = P14_44108; ({ const Value t94940[] = {listed({listed({Value((-161.0)), Value(38.0)}), listed({Value((-155.0)), Value(47.0)}), listed({Value((-126.0)), Value(47.0)}), listed({Value((-119.0)), Value(38.0)})}), ({ const Value t94941 = P14_44108; ({ const Value t94942[] = {G.TILE_266}; invoke(t94941, NM(209), SITE(62182), t94942, uint32_t(1)); }); })}; invoke(t94939, NM(203), SITE(62183), t94940, uint32_t(2)); }); });
(void)({ const Value t94943 = P14_44108; ({ const Value t94944[] = {Value((-116.0)), Value(26.0), Value(9.0), Value(30.0), sand3_44109}; invoke(t94943, NM(215), SITE(62184), t94944, uint32_t(5)); }); });
(void)({ const Value t94945 = P14_44108; ({ const Value t94946[] = {listed({listed({Value((-117.0)), Value(56.0)}), listed({Value((-111.5)), Value(66.0)}), listed({Value((-106.0)), Value(56.0)})}), ({ const Value t94947 = P14_44108; ({ const Value t94948[] = {G.TILE_266}; invoke(t94947, NM(209), SITE(62185), t94948, uint32_t(1)); }); })}; invoke(t94945, NM(203), SITE(62186), t94946, uint32_t(2)); }); });
(void)({ const Value t94949 = P14_44108; ({ const Value t94950[] = {Value((-157.0)), Value(30.0), Value(9.0), Value(1.0), Value(4.0), Value(0.0), Value(1.4), Value(2.4), add(get(i_44105, NM(72), SITE(62187)), Value(7.0))}; invoke(t94949, NM(214), SITE(62188), t94950, uint32_t(9)); }); });
for (Walk t94951(listed({listed({Value((-26.0)), Value(66.0)}), listed({Value(58.0), Value(72.0)})})); t94951.next();) { const Value t94952 = listOf(t94951.now()); Value a2_44117 = element(t94952, 0.0); Value h4_44118 = element(t94952, 1.0);
{
(void)({ const Value t94953 = P14_44108; ({ const Value t94954[] = {add(a2_44117, Value(12.0)), Value(0.0), Value(34.0), Value(24.0), sand3_44109}; invoke(t94953, NM(204), SITE(62189), t94954, uint32_t(5)); }); });
(void)({ const Value t94955 = P14_44108; ({ const Value t94956[] = {listed({listed({add(a2_44117, Value(12.0)), Value(23.0)}), listed({add(a2_44117, Value(15.0)), Value(40.0)}), listed({add(a2_44117, Value(46.0)), Value(40.0)}), listed({add(a2_44117, Value(47.0)), Value(23.0)})}), ({ const Value t94957 = P14_44108; ({ const Value t94958[] = {G.TILE_266}; invoke(t94957, NM(209), SITE(62190), t94958, uint32_t(1)); }); })}; invoke(t94955, NM(203), SITE(62191), t94956, uint32_t(2)); }); });
for (Walk t94959((less(a2_44117, Value(0.0), 0) ? listed({Value(0.0), Value(12.0)}) : listed({Value(0.0)}))); t94959.next();) { Value d_44119 = t94959.now();
{
(void)({ const Value t94960 = P14_44108; ({ const Value t94961[] = {add(a2_44117, d_44119), Value(0.0), Value(8.4), Value((num(h4_44118) * 0.62)), sand3_44109}; invoke(t94960, NM(204), SITE(62192), t94961, uint32_t(5)); }); });
(void)({ const Value t94962 = P14_44108; ({ const Value t94963[] = {listed({listed({Value((num(add(a2_44117, d_44119)) - 0.4)), Value((num(h4_44118) * 0.62))}), listed({add(add(a2_44117, d_44119), Value(4.2)), h4_44118}), listed({add(add(a2_44117, d_44119), Value(8.8)), Value((num(h4_44118) * 0.62))})}), listed({Value(116.0), Value(124.0), Value(116.0)})}; invoke(t94962, NM(203), SITE(62193), t94963, uint32_t(2)); }); });
}
}
(void)({ const Value t94964 = P14_44108; ({ const Value t94965[] = {listed({listed({a2_44117, Value(0.0)}), listed({a2_44117, Value((num(h4_44118) * 0.62))}), listed({add(a2_44117, Value((less(a2_44117, Value(0.0), 0) ? 20.0 : 8.4))), Value((num(h4_44118) * 0.62))}), listed({add(a2_44117, Value((less(a2_44117, Value(0.0), 0) ? 20.0 : 8.4))), Value(0.0)})}), Value(0.45), Value(0.15)}; invoke(t94964, NM(212), SITE(62194), t94965, uint32_t(3)); }); });
}
}
(void)({ const Value t94966 = P14_44108; ({ const Value t94967[] = {listed({listed({Value((-160.0)), Value(26.0)}), listed({Value((-160.0)), Value(38.0)}), listed({Value((-107.0)), Value(56.0)}), listed({Value((-107.0)), Value(26.0)})}), Value(0.45), Value(0.1)}; invoke(t94966, NM(212), SITE(62195), t94967, uint32_t(3)); }); });
(void)({ const Value t94968 = P14_44108; ({ const Value t94969[] = {Value((-170.0)), Value((-4.0)), Value(340.0), Value(8.0), listed({Value(168.0), Value(130.0), Value(104.0)})}; invoke(t94968, NM(204), SITE(62196), t94969, uint32_t(5)); }); });
{ double e_44120 = 0.0;
for (; (e_44120 < 5.0); (e_44120 = (e_44120 + 1.0))) {
{
double a2_44121 = ((-160.0) + (e_44120 * 78.0));
(void)({ const Value t94971 = P14_44108; ({ const Value t94972[] = {Value(a2_44121), Value((-4.0)), Value(11.0), Value(22.0), sand3_44109}; invoke(t94971, NM(215), SITE(62197), t94972, uint32_t(5)); }); });
(void)({ const Value t94973 = P14_44108; ({ const Value t94974[] = {listed({listed({Value((a2_44121 - 1.0)), Value(18.0)}), listed({Value((a2_44121 + 5.5)), Value(28.0)}), listed({Value((a2_44121 + 12.0)), Value(18.0)})}), ({ const Value t94975 = P14_44108; ({ const Value t94976[] = {G.TILE_266}; invoke(t94975, NM(209), SITE(62198), t94976, uint32_t(1)); }); })}; invoke(t94973, NM(203), SITE(62199), t94974, uint32_t(2)); }); });
}
} }
return undefined;
}
// lakes 14050
Value w6561(const Call& c) { Globals& G = *now_; (void)c;     Value sd_44535 = c[0]; Value X_44536 = c[1]; 
return Value((60.0 + (560.0 * num(({ const Value t96349[] = {({ Value t96352 = ({ const Value t96350[] = {sd_44535, Value(1422.0), Value((num(X_44536) / 2300.0))}; call(G.noise_30, undefined, t96350, uint32_t(3)); }); add(t96352, Value((0.3 * num(({ const Value t96351[] = {sd_44535, Value(1423.0), Value((num(X_44536) / 700.0))}; call(G.noise_30, undefined, t96351, uint32_t(3)); }))))); }), Value((-0.16)), Value(0.3)}; call(G.ease_28, undefined, t96349, uint32_t(3)); })))));
}
// function 14391
Value w6598(const Call& c) { (void)c;   const Value K_44799 = c.fn->held_()[0]; const Value mat5_44805 = c.fn->held_()[1]; const Value css11_44801 = c.fn->held_()[2]; const Value mixc12_44802 = c.fn->held_()[3]; const Value z_44800 = c.fn->held_()[4]; const Value L2_44803 = c.fn->held_()[5]; const double dark4_44804 = num(c.fn->held_()[6]);  Value q2_44808 = c[0]; 
return (less(get(K_44799, NM(300), SITE(63336)), Value(0.3), 1) ? f6597(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css11_44801, mixc12_44802, K_44799, z_44800, L2_44803, dark4_44804) : ({ const Value t96902[] = {({ const Value t96903[] = {({ const Value t96904 = K_44799; ({ const Value t96905[] = {z_44800, ({ const Value t96906 = L2_44803; ({ const Value t96907[] = {q2_44808}; invoke(t96906, NM(350), SITE(63333), t96907, uint32_t(1)); }); })}; invoke(t96904, NM(248), SITE(63334), t96905, uint32_t(2)); }); }), get(L2_44803, NM(62), SITE(63335)), Value(dark4_44804)}; call(mixc12_44802, undefined, t96903, uint32_t(3)); })}; call(css11_44801, undefined, t96902, uint32_t(1)); }));
}
// warm 14886
Value w6643(const Call& c) { (void)c;     Value e_44982 = c[0]; 
return Value(((less(get(e_44982, NM(300), SITE(63564)), Value(0.3), 0) && less(get(e_44982, NM(301), SITE(63565)), Value(84.0), 1)) && less(get(e_44982, NM(301), SITE(63566)), Value(304.0), 0)));
}
// function 15046
Value w6653(const Call& c) { (void)c;     Value e_44992 = c[0]; 
return Value((less(get(e_44992, NM(301), SITE(63573)), Value(255.0), 1) && less(get(e_44992, NM(301), SITE(63574)), Value(290.0), 0)));
}
// function 16178
Value w6743(const Call& c) { (void)c;   const Value h4_45509 = c.fn->held_()[0];  Value s2_45510 = c[0]; 
Value l_45511 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.01)), Value(0.2)})}); double n3_45512 = 17.0; Value L2_45513 = Value(array()); Value R3_45514 = Value(array());
{ double i_45515 = 0.0;
for (; (i_45515 <= n3_45512); (i_45515 = (i_45515 + 1.0))) {
{
double y_45516 = (0.2 + ((0.8 * i_45515) / n3_45512)); double w_45517 = (0.21 * Jpow(std::sin((M_PI * (0.12 + ((0.88 * i_45515) / n3_45512)))), 0.8));
(void)({ const Value t98639 = L2_45513; ({ const Value t98640[] = {listed({Value(((-w_45517) * (0.8 + (0.3 * num(({ const Value t98641[] = {s2_45510, Value(i_45515)}; call(h4_45509, undefined, t98641, uint32_t(2)); })))))), Value((y_45516 - (0.02 * num(({ const Value t98642[] = {s2_45510, Value(i_45515), Value(5.0)}; call(h4_45509, undefined, t98642, uint32_t(3)); })))))})}; invoke(t98639, NM(5), SITE(64431), t98640, uint32_t(1)); }); });
(void)({ const Value t98643 = R3_45514; ({ const Value t98644[] = {listed({Value((w_45517 * (0.8 + (0.3 * num(({ const Value t98645[] = {s2_45510, Value(i_45515), Value(2.0)}; call(h4_45509, undefined, t98645, uint32_t(3)); })))))), Value((y_45516 - (0.03 * num(({ const Value t98646[] = {s2_45510, Value(i_45515), Value(6.0)}; call(h4_45509, undefined, t98646, uint32_t(3)); })))))})}; invoke(t98643, NM(942), SITE(64432), t98644, uint32_t(1)); }); });
}
} }
return ({ Arr* t98647 = array(5); spread(t98647, l_45511); spread(t98647, L2_45513); spread(t98647, R3_45514); t98647->push(listed({Value(0.01), Value(0.2)})); t98647->push(listed({Value(0.012), Value(0.0)})); Value{t98647}; });
}
// function 19512
Value w6921(const Call& c) { (void)c;   const Value w_46198 = c.fn->held_()[0]; const Value T4_46197 = c.fn->held_()[1];  Value s2_46199 = c[0]; 
Value i_46200 = element(({ const Value t100344 = w_46198; ({ const Value t100345[] = {Value((num(s2_46199) - 150.0)), add(s2_46199, Value(150.0)), TX(182)}; invoke(t100344, NM(83), SITE(66134), t100345, uint32_t(3)); }); }), 0.0);
return (truthy(i_46200) ? ({ const Value t100349 = ({ Value t100348 = made(SHAPE(1206), {Value(0.0), Value(1.0)}); element(t100348, element(({ Value t100347 = ({ const Value t100346 = get(T4_46197, NM(94), SITE(66135)); truthy(t100346) ? t100346 : Value(0.0); }); f15(i_46200, t100347, get(w_46198, NM(62), SITE(66136))); }), 0.0)); }); !t100349.none() ? t100349 : Value(2.0); }) : Value(0.0));
}
// theirs 19885
Value w6965(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46408 = c[0]; Value v_46409 = c[1]; 
Value w_46410 = get(get(self, NM(798), SITE(66560)), NM(32), SITE(66561));
double m3_46411 = 9.0;
for (Walk t100820(listed({Value(0.0), Value(1.5), Value(3.0), Value(5.0)})); t100820.next();) { Value a2_46412 = t100820.now();
(void)(m3_46411 = ({ double t100824 = m3_46411; Jmin(t100824, num(({ const Value t100821[] = {({ const Value t100822 = w_46410; ({ const Value t100823[] = {add(s2_46408, Value((num(a2_46412) * Jmax(0.0, num(v_46409)))))}; invoke(t100822, NM(87), SITE(66562), t100823, uint32_t(1)); }); }), Value((-1.0))}; call(G.lanesOf_44, undefined, t100821, uint32_t(2)); }))); }));
}
return Value(Jmax(1.0, m3_46411));
}
// hold 21769
Value w7115(const Call& c) { (void)c;      
return made(SHAPE(566), {listed({Value(0.36), Value((-0.3))}), listed({Value(0.32), Value((-0.32))}), Value((-0.04))});
}
// low 21774
Value w7120(const Call& c) { Globals& G = *now_; (void)c;     Value t_47156 = c[0]; 
return made(SHAPE(1256), {listed({Value(0.44), Value(((-0.36) + (0.1 * num(({ const Value t103103[] = {Value((num(t_47156) * 4.0))}; call(G.sin2_668, undefined, t103103, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.3))}), Value(0.5), Value(0.84), Value(0.2)});
}
// warrior 21800
Value w7140(const Call& c) { Globals& G = *now_; (void)c;     Value t_47178 = c[0]; 
return made(SHAPE(1262), {Value(0.66), listed({Value(0.55), Value(0.02)}), listed({Value((-0.54)), Value(0.02)}), listed({listed({Value(0.5), Value(0.0)}), listed({Value((-0.52)), Value(0.0)})}), Value((0.02 * num(({ const Value t103131[] = {t_47178}; call(G.sin2_668, undefined, t103131, uint32_t(1)); }))))});
}
// function 26345
Value w7336(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return Value(!truthy(get(self, NM(2615), SITE(70066))));
}
// function 32205
static Sleeper g7502(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48429 = c[0]; 
Value s2_48430 = ({ const Value t107073 = S37_48429; ({ const Value t107074[] = {TX(35), TX(32)}; invoke(t107073, NM(887), SITE(72126), t107074, uint32_t(2)); }); }); Value a2_48431 = ({ const Value t107075 = S37_48429; ({ const Value t107076[] = {({ const Value t107077 = S37_48429; ({ const Value t107078[] = {TX(653), TX(867), TX(699)}; invoke(t107077, NM(887), SITE(72127), t107078, uint32_t(3)); }); }), s2_48430}; invoke(t107075, NM(888), SITE(72128), t107076, uint32_t(2)); }); });
(void)({ const double t107079 = 1.0; set(a2_48431, NM(113), Value(t107079), SITE(72129)); t107079; });
(void)({ const double t107080 = 1.0; set(a2_48431, NM(112), Value(t107080), SITE(72130)); t107080; });
(void)({ const Value t107083 = ({ const Value t107081 = S37_48429; ({ const Value t107082[] = {TX(943), TX(944), TX(2047)}; invoke(t107081, NM(887), SITE(72131), t107082, uint32_t(3)); }); }); set(a2_48431, NM(102), t107083, SITE(72132)); t107083; });
(void)({ const Value t107084 = S37_48429; ({ const Value t107085[] = {TX(1145), Value((-26.0)), a2_48431}; invoke(t107084, NM(870), SITE(72133), t107085, uint32_t(3)); }); });
if (truthy(({ const Value t107086 = S37_48429; ({ const Value t107087[] = {Value(0.5)}; invoke(t107086, NM(571), SITE(72134), t107087, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t107088 = a2_48431; ({ const Value t107089[] = {get(S37_48429, NM(0), SITE(72135)), get(S37_48429, NM(74), SITE(72136)), made(SHAPE(169), {Value(2.8)})}; invoke(t107088, NM(886), SITE(72137), t107089, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t107090 = a2_48431; ({ const Value t107091[] = {({ const Value t107092 = S37_48429; ({ const Value t107093[] = {TX(1021), TX(492), TX(711), TX(746)}; invoke(t107092, NM(887), SITE(72138), t107093, uint32_t(4)); }); }), ({ const Value t107094 = S37_48429; ({ const Value t107095[] = {Value(3.0), Value(6.0)}; invoke(t107094, NM(86), SITE(72139), t107095, uint32_t(2)); }); })}; invoke(t107090, NM(890), SITE(72140), t107091, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107096 = a2_48431; ({ const Value t107097[] = {TX(743), Value(3.0)}; invoke(t107096, NM(890), SITE(72141), t107097, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t107098 = a2_48431; ({ const Value t107099[] = {Value((equal(s2_48430, TX(35)) ? 1.0 : (-1.0))), made(SHAPE(169), {Value(2.8)})}; invoke(t107098, NM(892), SITE(72142), t107099, uint32_t(2)); }); })});
co_return undefined;
}
Value w7502(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7502(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32383
Value w7513(const Call& c) { (void)c;   const Value S37_48462 = c.fn->held_()[0];  Value a2_48464 = c[0]; Value i_48465 = c[1]; 
return ({ const Value t107454 = a2_48464; ({ const Value t107455[] = {Value(({ double t107456 = (num(get(S37_48462, NM(0), SITE(72390))) - 0.8); (t107456 + (num(i_48465) * 1.6)); })), get(S37_48462, NM(74), SITE(72391))}; invoke(t107454, NM(886), SITE(72392), t107455, uint32_t(2)); }); });
}
// front 34044
Value w7635(const Call& c) { (void)c; Value self = c.self;  const Value g_48836 = c.fn->held_()[0];   
return ({ Value t109190 = get(self, NM(0), SITE(73700)); add(t109190, Value(({ double t109189 = (num(get(g_48836, NM(11), SITE(73701))) / 2.0); (t109189 * num(({ const Value t109188 = get(g_48836, NM(85), SITE(73702)); truthy(t109188) ? t109188 : Value(1.0); }))); }))); });
}
// function 34246
Value w7656(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_48916 = c[0]; 
return Value(({ Value t109529 = get(a2_48916, NM(903), SITE(74028)); less(t109529, get(self, NM(93), SITE(74029)), 1); }));
}
// function 34458
Value w7706(const Call& c) { Globals& G = *now_; (void)c;   const Value x_49044 = c.fn->held_()[0]; const Value h4_49048 = c.fn->held_()[1]; const Value z_49045 = c.fn->held_()[2];  Value b_49050 = c[0]; 
return Value(((({ Value t109892 = get(get(b_49050, NM(100), SITE(74396)), NM(79), SITE(74397)); equal(t109892, ({ 0.0; undefined; })); }) && ({ Value t109894 = ({ const Value t109893[] = {Value((num(get(get(b_49050, NM(100), SITE(74398)), NM(0), SITE(74399))) - num(x_49044)))}; call(G.abs7_975, undefined, t109893, uint32_t(1)); }); less(t109894, add(get(b_49050, NM(32), SITE(74400)), h4_49048), 0); })) && ({ Value t109896 = ({ const Value t109895[] = {Value((num(get(get(b_49050, NM(100), SITE(74401)), NM(74), SITE(74402))) - num(z_49045)))}; call(G.abs7_975, undefined, t109895, uint32_t(1)); }); less(t109896, add(get(b_49050, NM(755), SITE(74403)), Value(0.22)), 0); })));
}
// puddle 34776
Value w7763(const Call& c) { Globals& G = *now_; (void)c;     Value K_49301 = c[0]; Value a2_49302 = c[1]; Value x_49303 = c[2]; Value y_49304 = c[3]; Value m3_49305 = c[4]; Value t_49306 = c[5]; 
double u_49307 = ({ Value t110370 = ({ const Value t110366[] = {Value((num(get(a2_49302, NM(93), SITE(74736))) / 4.0))}; call(G.clamp5_979, undefined, t110366, uint32_t(1)); }); (num(t110370) * num(({ const Value t110367[] = {Value(((({ Value t110369 = ({ const Value t110368 = get(a2_49302, NM(903), SITE(74737)); !t110368.none() ? t110368 : Value(1000000000.0); }); (num(t110369) - num(get(K_49301, NM(94), SITE(74738)))); }) > (-100000000.0)) ? 1.0 : 0.0))}; call(G.clamp5_979, undefined, t110367, uint32_t(1)); }))); }); Value P14_49308 = ({ const Value t110371[] = {K_49301, a2_49302, x_49303, y_49304, m3_49305}; call(G.pen2_997, undefined, t110371, uint32_t(5)); });
(void)({ const Value t110372 = P14_49308; ({ const Value t110373[] = {Value(0.0), Value(0.0), Value((num(({ const Value t110374 = get(a2_49302, NM(148), SITE(74739)); truthy(t110374) ? t110374 : Value(0.35); })) * u_49307)), Value(0.035), ({ const Value t110375 = K_49301; ({ const Value t110376[] = {listed({Value(20.0), Value(26.0), Value(30.0)}), Value(0.4)}; invoke(t110375, NM(188), SITE(74740), t110376, uint32_t(2)); }); })}; invoke(t110372, NM(208), SITE(74741), t110373, uint32_t(5)); }); });
return undefined;
}
// crate 34889
Value w7791(const Call& c) { Globals& G = *now_; (void)c;     Value K_49527 = c[0]; Value a2_49528 = c[1]; Value x_49529 = c[2]; Value y_49530 = c[3]; Value m3_49531 = c[4]; Value t_49532 = c[5]; Value line8_49533 = c[6]; 
Value P14_49534 = ({ const Value t110583[] = {K_49527, a2_49528, x_49529, y_49530, m3_49531, line8_49533}; call(G.pen2_997, undefined, t110583, uint32_t(6)); });
(void)({ const Value t110584 = P14_49534; ({ const Value t110585[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(0.34), ({ const Value t110586[] = {TX(411)}; call(t_49532, undefined, t110586, uint32_t(1)); })}; invoke(t110584, NM(204), SITE(74820), t110585, uint32_t(5)); }); });
{ double i_49535 = 0.0;
for (; (i_49535 < 5.0); (i_49535 = (i_49535 + 1.0))) {
(void)({ const Value t110588 = P14_49534; ({ const Value t110589[] = {Value(((-0.26) + (i_49535 * 0.13))), Value(0.36), Value(0.07), ({ const Value t110590[] = {({ const Value t110592 = get(a2_49528, NM(121), SITE(74821)); truthy(t110592) ? t110592 : ({ Value t110591 = listed({TX(388), TX(412), TX(390)}); element(t110591, Jmod(i_49535, 3.0)); }); })}; call(t_49532, undefined, t110590, uint32_t(1)); }), Value(false)}; invoke(t110588, NM(207), SITE(74822), t110589, uint32_t(5)); }); });
} }
return undefined;
}
// blink 35037
Value w7806(const Call& c) { Globals& G = *now_; (void)c;     Value K_49657 = c[0]; Value a2_49658 = c[1]; Value x_49659 = c[2]; Value y_49660 = c[3]; Value m3_49661 = c[4]; 
if ((Jmod((num(get(K_49657, NM(94), SITE(74971))) * 2.4), 1.0) < 0.5)) {
{
Value P14_49662 = ({ const Value t110841[] = {K_49657, a2_49658, x_49659, y_49660, m3_49661}; call(G.pen2_997, undefined, t110841, uint32_t(5)); });
for (Walk t110842(listed({Value((-num(({ const Value t110843 = get(a2_49658, NM(263), SITE(74972)); truthy(t110843) ? t110843 : Value(2.1); })))), ({ const Value t110844 = get(a2_49658, NM(263), SITE(74973)); truthy(t110844) ? t110844 : Value(2.1); })})); t110842.next();) { Value u_49663 = t110842.now();
(void)({ const Value t110845 = P14_49662; ({ const Value t110846[] = {u_49663, Value(0.7), Value(0.22), ({ const Value t110847 = K_49657; ({ const Value t110848[] = {listed({Value(255.0), Value(176.0), Value(60.0)}), Value(0.6)}; invoke(t110847, NM(188), SITE(74974), t110848, uint32_t(2)); }); }), Value(false)}; invoke(t110845, NM(207), SITE(74975), t110846, uint32_t(5)); }); });
}
}
}
return undefined;
}
// constructor 35128
Value w7818(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_49747 = c[0]; 
(void)({ const Value t110963 = w_49747; set(self, NM(32), t110963, SITE(75033)); t110963; });
(void)({ const Value t110964 = Value(array()); set(self, NM(156), t110964, SITE(75034)); t110964; });
(void)({ const double t110965 = 0.0; set(self, NM(86), Value(t110965), SITE(75035)); t110965; });
(void)({ const Value t110966 = Value(array()); set(self, NM(1276), t110966, SITE(75036)); t110966; });
(void)({ const double t110967 = 2.0; set(self, NM(822), Value(t110967), SITE(75037)); t110967; });
(void)({ const Value t110968 = Value(array()); set(self, NM(1299), t110968, SITE(75038)); t110968; });
return self;
}
// constructor 36594
Value w7876(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t111951 = Value(array()); set(self, NM(232), t111951, SITE(75903)); t111951; });
return self;
}
// room 37458
Value w7893(const Call& c) { Globals& G = *now_; (void)c;      
double sum5_50113 = 0.0;
for (Walk t112044(({ const Value t112045 = G.kept3_1052; invoke(t112045, NM(1114), SITE(75943), nullptr, uint32_t(0)); })); t112044.next();) { Value m3_50114 = t112044.now();
(void)(sum5_50113 = ({ double t112047 = sum5_50113; (t112047 + (truthy(m3_50114) ? (({ Value t112046 = get(get(m3_50114, NM(233), SITE(75944)), NM(51), SITE(75945)); (num(t112046) * num(get(get(m3_50114, NM(233), SITE(75946)), NM(338), SITE(75947)))); }) * 8.0) : 0.0)); }));
}
for (Walk t112048(G.kept3_1052); t112048.next();) { const Value t112049 = listOf(t112048.now()); Value k_50115 = element(t112049, 0.0); Value m3_50116 = element(t112049, 1.0);
{
if (({ double t112050 = sum5_50113; (t112050 <= G.ROOM2_1054); })) {
break;
}
if (truthy(({ const Value t112051 = m3_50116; !truthy(t112051) ? t112051 : Value(less(get(G.kept3_1052, NM(148), SITE(75948)), Value(1.0), 1)); }))) {
{
(void)(sum5_50113 = ({ double t112053 = sum5_50113; (t112053 - (({ Value t112052 = get(get(m3_50116, NM(233), SITE(75949)), NM(51), SITE(75950)); (num(t112052) * num(get(get(m3_50116, NM(233), SITE(75951)), NM(338), SITE(75952)))); }) * 8.0)); }));
(void)({ Value t112056 = get(m3_50116, NM(233), SITE(75955)); ({ const double t112055 = ({ const double t112054 = 0.0; set(get(m3_50116, NM(281), SITE(75953)), NM(51), Value(t112054), SITE(75954)); t112054; }); set(t112056, NM(51), Value(t112055), SITE(75956)); t112055; }); });
if (truthy(get(m3_50116, NM(995), SITE(75957)))) {
(void)({ const double t112057 = 0.0; set(get(m3_50116, NM(995), SITE(75958)), NM(51), Value(t112057), SITE(75959)); t112057; });
}
(void)({ const Value t112058 = G.kept3_1052; ({ const Value t112059[] = {k_50115}; invoke(t112058, NM(471), SITE(75960), t112059, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 37840
Value w7896(const Call& c) { Globals& G = *now_; (void)c;     const Value t112077 = listOf(c[0]); Value n3_50123 = element(t112077, 0.0); Value c2_50124 = element(t112077, 1.0); Value rim4_50125 = element(t112077, 2.0); Value brake_50126 = element(t112077, 3.0); Value more7_50127 = element(t112077, 4.0); 
return ({ Obj* t112078 = object(5); t112078->put(NM(86), n3_50123); t112078->put(NM(99), c2_50124); t112078->put(NM(182), ({ const Value t112079 = rim4_50125; truthy(t112079) ? t112079 : G.GREY2_1064; })); t112078->put(NM(510), ({ const Value t112080 = brake_50126; truthy(t112080) ? t112080 : TX(6341); })); copyInto(t112078, more7_50127); Value{t112078}; });
}
// function 37960
Value w7911(const Call& c) { (void)c;   const Value g_50230 = c.fn->held_()[0];  const Value t112236 = listOf(c[0]); Value c2_50231 = element(t112236, 0.0); Value p_50232 = element(t112236, 1.0); 
return ({ const Value t112237 = g_50230; ({ const Value t112238[] = {p_50232, c2_50231}; invoke(t112237, NM(226), SITE(76040), t112238, uint32_t(2)); }); });
}
// strips 43256
Value w8028(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_50673 = c[0]; Value b_50674 = c[1]; 
Value out7_50675 = Value(array()); Value w_50676 = get(self, NM(32), SITE(76666));
if (truthy(get(w_50676, NM(63), SITE(76667)))) {
return out7_50675;
}
for (Walk t113182(({ const Value t113184 = self; ({ const Value t113185[] = {a2_50673, b_50674}; invoke(t113184, NM(323), SITE(76671), t113185, uint32_t(2)); }); })); t113182.next();) { const Value t113183 = t113182.now(); needObject(t113183); Value x02_50686 = get(t113183, NM(100), SITE(76668)); Value x12_50687 = get(t113183, NM(169), SITE(76669)); Value k_50688 = get(t113183, NM(107), SITE(76670));
{
if ((equal(get(k_50688, NM(9), SITE(76672)), TX(5)) || equal(get(k_50688, NM(9), SITE(76673)), TX(180)))) {
continue;
}
Value Q_50689 = ({ const Value t113186 = w_50676; ({ const Value t113187[] = {Value((num(add(x02_50686, x12_50687)) / 2.0))}; invoke(t113186, NM(87), SITE(76674), t113187, uint32_t(1)); }); }); Value h4_50690 = Value(function(w8030, "h4", 1, {k_50688, self}, 2)); bool tar5_50691 = (!equal(get(k_50688, NM(9), SITE(76675)), TX(9)) && !equal(get(k_50688, NM(9), SITE(76676)), TX(1578))); Value younger_50692 = ({ const Value t113188 = element(get(get(self, NM(798), SITE(76677)), NM(1313), SITE(76678)), 0.0); ({ const Value t113189[] = {Value(function(w8031, "", 2, {k_50688}, 2))}; invoke(t113188, NM(41), SITE(76679), t113189, uint32_t(1)); }); });
bool half5_50693 = (equal(get(k_50688, NM(9), SITE(76680)), TX(15)) || (((tar5_50691 && less(get(Q_50689, NM(86), SITE(76681)), Value(1.9), 1)) && equal(get(k_50688, NM(9), SITE(76682)), TX(6418))) && less(({ const Value t113190[] = {Value(0.0)}; call(h4_50690, undefined, t113190, uint32_t(1)); }), Value(0.5), 0)));
if (half5_50693) {
{
(void)({ Value t113193 = Value(function(w8032, "", 1, {w_50676}, 2)); Value t113194 = Value(function(w8033, "", 0, {}, 2)); Value t113195 = ({ const Value t113191 = younger_50692; ({ const Value t113192[] = {Value(function(w8034, "", 1, {}, 2))}; invoke(t113191, NM(41), SITE(76683), t113192, uint32_t(1)); }); }); f8029(x02_50686, x12_50687, t113193, t113194, t113195, made(SHAPE(1374), {Value(1.0)}), a2_50673, b_50674, out7_50675); });
}
}
if (less(get(Q_50689, NM(480), SITE(76684)), Value(0.5), 1)) {
{
for (Walk t113196(({ const Value t113198 = self; ({ const Value t113199[] = {x02_50686, x12_50687, Value((-1.0))}; invoke(t113198, NM(323), SITE(76688), t113199, uint32_t(3)); }); })); t113196.next();) { const Value t113197 = t113196.now(); needObject(t113197); Value y02_50699 = get(t113197, NM(100), SITE(76685)); Value y12_50700 = get(t113197, NM(169), SITE(76686)); Value t_50701 = get(t113197, NM(107), SITE(76687));
if ((!equal(get(t_50701, NM(9), SITE(76689)), TX(5)) && !equal(get(t_50701, NM(9), SITE(76690)), TX(180)))) {
(void)({ Value t113202 = Value(function(w8035, "", 1, {w_50676}, 2)); Value t113203 = Value(function(w8036, "", 1, {w_50676}, 2)); Value t113204 = ({ const Value t113200 = get(t_50701, NM(255), SITE(76691)); ({ const Value t113201[] = {Value(function(w8037, "", 2, {k_50688}, 2))}; invoke(t113200, NM(41), SITE(76692), t113201, uint32_t(1)); }); }); f8029(y02_50699, y12_50700, t113202, t113203, t113204, made(SHAPE(312), {Value(1.0)}), a2_50673, b_50674, out7_50675); });
}
}
}
}
}
}
{ Value K_50706 = ({ const Value t113206[] = {Value(((num(a2_50673) - 60.0) / 1000.0))}; call(G.floor4_1149, undefined, t113206, uint32_t(1)); });
for (; ({ double t113207 = (num(K_50706) * 1000.0); less(Value(t113207), add(b_50674, Value(60.0)), 0); }); (K_50706 = Value((num(K_50706) + 1.0)))) {
for (Walk t113208(get(({ const Value t113209 = self; ({ const Value t113210[] = {Value(((num(K_50706) * 1000.0) + 1.0))}; invoke(t113209, NM(1326), SITE(76693), t113210, uint32_t(1)); }); }), NM(26), SITE(76694))); t113208.next();) { Value i_50707 = t113208.now();
if ((({ Value t113211 = get(i_50707, NM(81), SITE(76695)); less(t113211, Value((num(K_50706) * 1000.0)), 3); }) && ({ Value t113212 = get(i_50707, NM(81), SITE(76696)); less(t113212, Value(((num(K_50706) * 1000.0) + 1000.0)), 0); }))) {
{
Value q2_50708 = ({ const Value t113213 = w_50676; ({ const Value t113214[] = {get(i_50707, NM(81), SITE(76697))}; invoke(t113213, NM(87), SITE(76698), t113214, uint32_t(1)); }); }); double g_50709 = (0.55 + (0.45 * num(({ const Value t113215 = self; ({ const Value t113216[] = {Value(46.0), ({ const Value t113217[] = {get(i_50707, NM(81), SITE(76699))}; call(G.round5_1150, undefined, t113217, uint32_t(1)); })}; invoke(t113215, NM(155), SITE(76700), t113216, uint32_t(2)); }); }))));
for (Walk t113218(listed({Value(1.0), Value((-1.0))})); t113218.next();) { Value side7_50710 = t113218.now();
{ double l_50711 = 0.0;
for (; ({ double t113221 = l_50711; less(Value(t113221), ({ const Value t113220[] = {q2_50708, side7_50710}; call(G.lanesOf_44, undefined, t113220, uint32_t(2)); }), 0); }); (l_50711 = (l_50711 + 1.0))) {
{
Value o_50712 = ({ const Value t113222 = self; ({ const Value t113223[] = {get(i_50707, NM(81), SITE(76701)), side7_50710, Value(l_50711)}; invoke(t113222, NM(493), SITE(76702), t113223, uint32_t(3)); }); });
if (equal(o_50712, null)) {
continue;
}
double e_50713 = ({ Value t113224 = get(i_50707, NM(81), SITE(76703)); (num(t113224) - (num(side7_50710) * 8.8)); }); double f3_50714 = ({ Value t113228 = get(i_50707, NM(81), SITE(76704)); (num(t113228) - (num(side7_50710) * (34.0 + (22.0 * num(({ const Value t113225 = self; ({ const Value t113226[] = {Value(47.0), ({ const Value t113227[] = {get(i_50707, NM(81), SITE(76705))}; call(G.round5_1150, undefined, t113227, uint32_t(1)); }), side7_50710}; invoke(t113225, NM(155), SITE(76706), t113226, uint32_t(3)); }); })))))); }); Value p_50715 = ({ const Value t113229[] = {Value(e_50713), Value(f3_50714)}; call(G.min9_1151, undefined, t113229, uint32_t(2)); }); Value r_50716 = ({ const Value t113230[] = {Value(e_50713), Value(f3_50714)}; call(G.max9_1152, undefined, t113230, uint32_t(2)); }); double fa_50717 = (less(side7_50710, Value(0.0), 1) ? 0.0 : 1.0); double fb2_50718 = (1.0 - fa_50717);
for (Walk t113231(listed({Value((-G.TRACK_60)), Value(G.TRACK_60)})); t113231.next();) { Value u_50719 = t113231.now();
(void)({ Value t113232 = Value(function(w8038, "", 0, {o_50712, u_50719}, 2)); Value t113233 = Value(function(w8039, "", 0, {o_50712, u_50719}, 2)); Value t113234 = listed({Value((1.0 - (0.2 * g_50709))), Value((1.0 - (0.2 * g_50709))), Value((1.0 - (0.19 * g_50709)))}); f8029(p_50715, r_50716, t113232, t113233, t113234, made(SHAPE(1375), {Value(fa_50717), Value(fb2_50718), p_50715, r_50716, add(add(get(i_50707, NM(81), SITE(76707)), TX(1957)), side7_50710)}), a2_50673, b_50674, out7_50675); });
}
(void)({ Value t113235 = Value(function(w8040, "", 0, {o_50712}, 2)); Value t113236 = Value(function(w8041, "", 0, {o_50712}, 2)); Value t113237 = listed({Value((1.0 - (0.11 * g_50709))), Value((1.0 - (0.12 * g_50709))), Value((1.0 - (0.13 * g_50709)))}); f8029(p_50715, r_50716, t113235, t113236, t113237, made(SHAPE(1375), {Value(fa_50717), Value(fb2_50718), p_50715, r_50716, add(add(get(i_50707, NM(81), SITE(76708)), TX(1373)), side7_50710)}), a2_50673, b_50674, out7_50675); });
}
} }
}
}
}
}
} }
return out7_50675;
}
// function 46084
Value w8218(const Call& c) { (void)c;     Value a2_51924 = c[0]; Value e_51925 = c[1]; 
return add(a2_51924, element(e_51925, 1.0));
}
// awning 46540
Value w8250(const Call& c) { (void)c;     Value c2_52086 = c[0]; Value r_52087 = c[1]; Value h4_52088 = c[2]; 
(void)({ const Value t116014 = c2_52086; invoke(t116014, NM(132), SITE(78302), nullptr, uint32_t(0)); });
(void)({ const Value t116015 = c2_52086; ({ const Value t116016[] = {Value((-num(r_52087))), Value(0.0)}; invoke(t116015, NM(139), SITE(78303), t116016, uint32_t(2)); }); });
(void)({ const Value t116017 = c2_52086; ({ const Value t116018[] = {Value(((-num(r_52087)) * 0.8)), h4_52088, Value(0.0), h4_52088}; invoke(t116017, NM(322), SITE(78304), t116018, uint32_t(4)); }); });
(void)({ const Value t116019 = c2_52086; ({ const Value t116020[] = {Value((num(r_52087) * 0.8)), h4_52088, r_52087, Value(0.0)}; invoke(t116019, NM(322), SITE(78305), t116020, uint32_t(4)); }); });
{ double i_52089 = 3.0;
for (; (i_52089 >= 0.0); (i_52089 = (i_52089 - 1.0))) {
{
double x_52090 = ({ double t116022 = (-num(r_52087)); (t116022 + ((i_52089 * num(r_52087)) / 2.0)); });
(void)({ const Value t116023 = c2_52086; ({ const Value t116024[] = {Value((x_52090 + (num(r_52087) / 4.0))), Value((num(h4_52088) * 0.22)), Value(x_52090), Value(0.0)}; invoke(t116023, NM(322), SITE(78306), t116024, uint32_t(4)); }); });
}
} }
(void)({ const Value t116025 = c2_52086; invoke(t116025, NM(137), SITE(78307), nullptr, uint32_t(0)); });
return undefined;
}
// hat 46673
Value w8261(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52151 = c[0]; Value e_52152 = c[1]; Value c2_52153 = c[2]; Value P14_52154 = c[3]; Value t_52155 = c[4]; 
(void)({ const Value t116228 = c2_52153; ({ const Value t116229[] = {Value(0.0), Value(0.16)}; invoke(t116228, NM(153), SITE(78515), t116229, uint32_t(2)); }); });
(void)({ const Value t116230 = c2_52153; ({ const Value t116231[] = {Value(({ double t116232 = ((-num(t_52155)) * 7.0); (t116232 * Jsign(num(get(e_52152, NM(2711), SITE(78516))))); }))}; invoke(t116230, NM(526), SITE(78517), t116231, uint32_t(1)); }); });
(void)({ const Value t116234 = ({ const Value t116233[] = {listed({Value(92.0), Value(72.0), Value(52.0)})}; call(P14_52154, undefined, t116233, uint32_t(1)); }); set(c2_52153, NM(49), t116234, SITE(78518)); t116234; });
(void)({ const Value t116235 = c2_52153; invoke(t116235, NM(132), SITE(78519), nullptr, uint32_t(0)); });
(void)({ const Value t116236 = c2_52153; ({ const Value t116237[] = {Value((-0.25)), Value((-0.05))}; invoke(t116236, NM(139), SITE(78520), t116237, uint32_t(2)); }); });
(void)({ const Value t116238 = c2_52153; ({ const Value t116239[] = {Value(0.25), Value((-0.05))}; invoke(t116238, NM(138), SITE(78521), t116239, uint32_t(2)); }); });
(void)({ const Value t116240 = c2_52153; ({ const Value t116241[] = {Value(0.13), Value((-0.02))}; invoke(t116240, NM(138), SITE(78522), t116241, uint32_t(2)); }); });
(void)({ const Value t116242 = c2_52153; ({ const Value t116243[] = {Value(0.1), Value(0.15)}; invoke(t116242, NM(138), SITE(78523), t116243, uint32_t(2)); }); });
(void)({ const Value t116244 = c2_52153; ({ const Value t116245[] = {Value(0.0), Value(0.12), Value((-0.1)), Value(0.15)}; invoke(t116244, NM(322), SITE(78524), t116245, uint32_t(4)); }); });
(void)({ const Value t116246 = c2_52153; ({ const Value t116247[] = {Value((-0.13)), Value((-0.02))}; invoke(t116246, NM(138), SITE(78525), t116247, uint32_t(2)); }); });
(void)({ const Value t116248 = c2_52153; invoke(t116248, NM(137), SITE(78526), nullptr, uint32_t(0)); });
(void)({ const Value t116249 = c2_52153; invoke(t116249, NM(134), SITE(78527), nullptr, uint32_t(0)); });
(void)({ const Value t116250 = c2_52153; invoke(t116250, NM(136), SITE(78528), nullptr, uint32_t(0)); });
return undefined;
}
// garden 46932
Value w8280(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52252 = c[0]; Value y_52253 = c[1]; Value x_52254 = c[2]; Value m3_52255 = c[3]; 
const Value t116613 = K_52252; needObject(t116613); Value c2_52256 = get(t116613, NM(99), SITE(78780)); Value here3_52257 = get(t116613, NM(91), SITE(78781)); Value L2_52258 = get(t116613, NM(190), SITE(78782)); Value time_52259 = get(t116613, NM(94), SITE(78783)); Value q2_52260 = ({ const Value t116616 = get(self, NM(524), SITE(78784)); truthy(t116616) ? t116616 : ({ const Value t116614 = self; ({ const Value t116615[] = {here3_52257}; invoke(t116614, NM(494), SITE(78785), t116615, uint32_t(1)); }); }); }); Value P14_52261 = Value(function(w8281, "P14", 2, {K_52252, y_52253, self}, 2)); Value at11_52262 = Value(function(w8282, "at11", 1, {K_52252, y_52253, self}, 2)); Value h4_52263 = get(y_52253, NM(155), SITE(78786)); Value st4_52264 = get(q2_52260, NM(92), SITE(78787)); bool west_52265 = equal(get(y_52253, NM(571), SITE(78788)), TX(1334)); bool plain11_52266 = (!equal(get(y_52253, NM(571), SITE(78789)), TX(12)) && !west_52265); double blow3_52267 = ({ double t116618 = (less(get(here3_52257, NM(237), SITE(78790)), Value(0.0), 1) ? (-1.0) : 1.0); (t116618 * num(({ const Value t116617[] = {Value((std::fabs(num(get(here3_52257, NM(237), SITE(78791)))) / 14.0))}; call(G.clamp_25, undefined, t116617, uint32_t(1)); }))); });
(void)({ const Value t116620 = ({ const Value t116619 = TX(70); set(c2_52256, NM(130), t116619, SITE(78792)); t116619; }); set(c2_52256, NM(129), t116620, SITE(78793)); t116620; });
(void)({ const Value t116621 = get(K_52252, NM(196), SITE(78794)); set(c2_52256, NM(131), t116621, SITE(78795)); t116621; });
Value wh_52270 = ({ const Value t116622[] = {get(here3_52257, NM(816), SITE(78796)), Value(0.2), Value(0.5)}; call(G.ease_28, undefined, t116622, uint32_t(3)); }); bool white2_52271 = less(wh_52270, Value(0.02), 1); Value snow2_52272 = ({ const Value t116623[] = {listed({Value(220.0), Value(227.0), Value(234.0)}), wh_52270}; call(P14_52261, undefined, t116623, uint32_t(2)); });
if (!plain11_52266) {
(void)f8283(Value((west_52265 ? (-7.0) : (-5.6))), Value(function(w8285, "", 0, {P14_52261, Value(west_52265), h4_52263, c2_52256, Value(white2_52271), snow2_52272, L2_52258, K_52252}, 2)), undefined, c2_52256, x_52254, m3_52255, at11_52262);
}
(void)f8283(Value(0.0), Value(function(w8286, "", 0, {c2_52256, Value(blow3_52267), wh_52270, q2_52260, L2_52258, h4_52263, time_52259, P14_52261, K_52252, st4_52264, self}, 2)), undefined, c2_52256, x_52254, m3_52255, at11_52262);
if (plain11_52266) {
return undefined;
}
Value fallen_52273 = ({ const Value t116624[] = {st4_52264, Value(0.26), Value(0.4)}; call(G.ease_28, undefined, t116624, uint32_t(3)); }); double side7_52274 = ((blow3_52267 < 0.0) ? 1.0 : (-1.0));
{
for (Walk t116625(listed({Value(5.2), Value(7.4)})); t116625.next();) { Value X_52294 = t116625.now();
(void)({ Value t116627 = Value(function(w8287, "", 0, {st4_52264, h4_52263, X_52294, c2_52256, Value(side7_52274), P14_52261, self}, 2)); f8283(X_52294, t116627, Value(({ double t116626 = (1.0 - num(wh_52270)); (t116626 * f8284(0.55, 0.62, undefined, st4_52264)); })), c2_52256, x_52254, m3_52255, at11_52262); });
}
}
(void)f8283(Value(6.3), Value(function(w8288, "", 0, {P14_52261, c2_52256, Value(side7_52274), fallen_52273, st4_52264, Value(white2_52271), snow2_52272}, 2)), undefined, c2_52256, x_52254, m3_52255, at11_52262);
(void)({ Value t116630 = Value(function(w8289, "", 0, {c2_52256, here3_52257, L2_52258, st4_52264, P14_52261, h4_52263}, 2)); f8283(Value(6.3), t116630, Value(({ double t116629 = ({ double t116628 = (1.0 - num(wh_52270)); (t116628 * f8284(0.26, 0.34, undefined, st4_52264)); }); (t116629 * f8284(0.35, 0.6, get(q2_52260, NM(69), SITE(78797)), st4_52264)); })), c2_52256, x_52254, m3_52255, at11_52262); });
(void)f8283(Value(3.8), Value(function(w8290, "", 0, {Value(west_52265), c2_52256, Value(blow3_52267), time_52259, P14_52261, here3_52257, self}, 2)), undefined, c2_52256, x_52254, m3_52255, at11_52262);
(void)({ Value t116631 = Value(function(w8291, "", 0, {c2_52256, Value(side7_52274), st4_52264, P14_52261, Value(white2_52271), snow2_52272, self}, 2)); f8283(Value((west_52265 ? (-11.2) : (-8.1))), t116631, Value(f8284(0.44, 0.5, undefined, st4_52264)), c2_52256, x_52254, m3_52255, at11_52262); });
if (less(({ const Value t116632[] = {Value(5.0)}; call(h4_52263, undefined, t116632, uint32_t(1)); }), Value(0.45), 0)) {
(void)({ Value t116633 = Value(function(w8292, "", 0, {c2_52256, Value(side7_52274), st4_52264, time_52259, P14_52261, snow2_52272}, 2)); f8283(Value(11.0), t116633, Value(f8284(0.5, 0.56, undefined, st4_52264)), c2_52256, x_52254, m3_52255, at11_52262); });
}
if (less(({ const Value t116634[] = {Value(6.0)}; call(h4_52263, undefined, t116634, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ Value t116636 = Value(function(w8293, "", 0, {c2_52256, P14_52261, h4_52263, self}, 2)); f8283(Value(9.4), t116636, ({ const Value t116635[] = {get(here3_52257, NM(2693), SITE(78798)), Value(1.4), Value(2.4)}; call(G.ease_28, undefined, t116635, uint32_t(3)); }), c2_52256, x_52254, m3_52255, at11_52262); });
}
return undefined;
}
// band5 47775
Value f8351(Value a2_52715, Value b_52716, Value c2_52691, Value R3_52690) { 
(void)({ const Value t117938 = c2_52691; invoke(t117938, NM(132), SITE(79879), nullptr, uint32_t(0)); });
(void)({ const Value t117939 = R3_52690; ({ const Value t117940[] = {a2_52715}; invoke(t117939, NM(160), SITE(79880), t117940, uint32_t(1)); }); });
(void)({ const Value t117941 = R3_52690; ({ const Value t117942[] = {b_52716}; invoke(t117941, NM(508), SITE(79881), t117942, uint32_t(1)); }); });
(void)({ const Value t117943 = c2_52691; invoke(t117943, NM(137), SITE(79882), nullptr, uint32_t(0)); });
return undefined;
}
// dyke 49379
Value w8448(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_53615 = c[0]; 
return ({ const Value t119461[] = {({ const Value t119462[] = {get(get(self, NM(32), SITE(81022)), NM(72), SITE(81023)), Value(625.0), Value((num(X_53615) / 2100.0))}; call(G.noise_30, undefined, t119462, uint32_t(3)); }), Value((-0.32)), Value((-0.18))}; call(G.ease_28, undefined, t119461, uint32_t(3)); });
}
// boulder 49601
Value w8468(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53776 = c[0]; 
Value l_53777 = Value(array()); Value c2_53778 = Value(array());
{ double i_53779 = 0.0;
for (; (i_53779 <= 7.0); (i_53779 = (i_53779 + 1.0))) {
{
double a2_53780 = (M_PI * (1.0 - (i_53779 / 7.0))); double r_53781 = (0.84 + (0.22 * num(({ const Value t119791[] = {s2_53776, Value(i_53779)}; call(G.hash_29, undefined, t119791, uint32_t(2)); })))); Value p_53782 = listed({Value(((std::cos(a2_53780) * r_53781) * (1.0 + (0.3 * num(({ const Value t119792[] = {s2_53776, Value(20.0)}; call(G.hash_29, undefined, t119792, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_53780), 0.72) * r_53781) * (0.7 + (0.2 * num(({ const Value t119793[] = {s2_53776, Value(21.0)}; call(G.hash_29, undefined, t119793, uint32_t(2)); })))))))});
(void)({ const Value t119794 = l_53777; ({ const Value t119795[] = {p_53782}; invoke(t119794, NM(5), SITE(81252), t119795, uint32_t(1)); }); });
if (((i_53779 > 1.0) && (i_53779 < 7.0))) {
(void)({ const Value t119796 = c2_53778; ({ const Value t119797[] = {p_53782}; invoke(t119796, NM(5), SITE(81253), t119797, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t119803 = listed({({ Arr* t119798 = array(2); spread(t119798, c2_53778); spread(t119798, ({ const Value t119801 = ({ const Value t119800 = ({ const Value t119799 = c2_53778; invoke(t119799, NM(187), SITE(81254), nullptr, uint32_t(0)); }); invoke(t119800, NM(177), SITE(81255), nullptr, uint32_t(0)); }); ({ const Value t119802[] = {Value(function(w8469, "", 2, {s2_53776}, 2))}; invoke(t119801, NM(41), SITE(81256), t119802, uint32_t(1)); }); })); Value{t119798}; })}); set(l_53777, NM(201), t119803, SITE(81257)); t119803; });
return l_53777;
}
// add 56803
Value w8830(const Call& c) { Globals& G = *now_; (void)c;     Value name_55586 = c[0]; Value q2_55587 = c[1]; 
for (Walk t123891(listed({TX(555), TX(6138), TX(1340), TX(6139), TX(2069), TX(6140), TX(6141)})); t123891.next();) { Value k_55588 = t123891.now();
if (equal(Value(kindOf(element(q2_55587, k_55588))), TX(86))) {
(void)({ const Value t123893 = ({ const Value t123892[] = {element(q2_55587, k_55588)}; call(G.P23_1565, undefined, t123892, uint32_t(1)); }); put(q2_55587, k_55588, t123893); t123893; });
}
}
(void)({ const Value t123895 = G.CARS_574; const Value t123896 = name_55586; Value t123894 = element(t123895, t123896); if (!truthy(t123894)) { t123894 = q2_55587; put(t123895, t123896, t123894); } t123894; });
return undefined;
}
// skull 57813
Value w8890(const Call& c) { Globals& G = *now_; (void)c;     Value K_56000 = c[0]; Value q2_56001 = c[1]; Value T4_56002 = c[2]; 
Value P14_56003 = ({ const Value t125402[] = {K_56000, q2_56001, T4_56002}; call(G.at4_1604, undefined, t125402, uint32_t(3)); }); Value bone2_56004 = ({ const Value t125403 = K_56000; ({ const Value t125404[] = {({ const Value t125405 = K_56000; ({ const Value t125406[] = {({ const Value t125407 = get(K_56000, NM(190), SITE(84666)); ({ const Value t125408[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; invoke(t125407, NM(229), SITE(84667), t125408, uint32_t(1)); }); }), get(get(K_56000, NM(190), SITE(84668)), NM(62), SITE(84669)), Value(0.08)}; invoke(t125405, NM(189), SITE(84670), t125406, uint32_t(3)); }); })}; invoke(t125403, NM(188), SITE(84671), t125404, uint32_t(1)); }); });
(void)({ const Value t125409 = T4_56002; ({ const Value t125410[] = {get(T4_56002, NM(0), SITE(84672)), get(T4_56002, NM(33), SITE(84673)), Value(0.8)}; invoke(t125409, NM(281), SITE(84674), t125410, uint32_t(3)); }); });
(void)({ const Value t125411 = P14_56003; ({ const Value t125412[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-0.42)), Value(0.16)}), listed({Value((-0.1)), Value(0.1)}), listed({Value(0.4), Value(0.14)}), listed({Value(0.52), Value(0.0)})}), ({ const Value t125413 = T4_56002; ({ const Value t125414[] = {listed({Value(150.0), Value(116.0), Value(86.0)})}; invoke(t125413, NM(134), SITE(84675), t125414, uint32_t(1)); }); })}; invoke(t125411, NM(203), SITE(84676), t125412, uint32_t(2)); }); });
(void)({ const Value t125415 = P14_56003; ({ const Value t125416[] = {listed({listed({listed({Value((-0.62)), Value(0.72)}), listed({Value((-0.5)), Value(0.52)}), listed({Value((-0.24)), Value(0.42)}), listed({Value(0.1), Value(0.42)}), listed({Value(0.36), Value(0.52)}), listed({Value(0.48), Value(0.74)})})}), get(T4_56002, NM(196), SITE(84677)), Value(Jmax(2.6, (0.11 * num(get(T4_56002, NM(191), SITE(84678))))))}; invoke(t125415, NM(205), SITE(84679), t125416, uint32_t(3)); }); });
(void)({ const Value t125417 = P14_56003; ({ const Value t125418[] = {listed({listed({listed({Value((-0.62)), Value(0.72)}), listed({Value((-0.5)), Value(0.52)}), listed({Value((-0.24)), Value(0.42)}), listed({Value(0.1), Value(0.42)}), listed({Value(0.36), Value(0.52)}), listed({Value(0.48), Value(0.74)})})}), bone2_56004, Value(Jmax(1.5, (0.075 * num(get(T4_56002, NM(191), SITE(84680))))))}; invoke(t125417, NM(205), SITE(84681), t125418, uint32_t(3)); }); });
(void)({ const Value t125419 = P14_56003; ({ const Value t125420[] = {listed({listed({Value((-0.22)), Value(0.48)}), listed({Value(0.08), Value(0.48)}), listed({Value(0.1), Value(0.34)}), listed({Value(0.02), Value(0.22)}), listed({Value(0.03), Value(0.06)}), listed({Value((-0.07)), Value(0.02)}), listed({Value((-0.17)), Value(0.06)}), listed({Value((-0.16)), Value(0.22)}), listed({Value((-0.24)), Value(0.34)})}), bone2_56004}; invoke(t125419, NM(203), SITE(84682), t125420, uint32_t(2)); }); });
(void)({ const Value t125421 = P14_56003; ({ const Value t125422[] = {Value((-0.15)), Value(0.34), Value(0.045), ({ const Value t125423 = K_56000; ({ const Value t125424[] = {G.BLACK7_1564, Value(0.8)}; invoke(t125423, NM(188), SITE(84683), t125424, uint32_t(2)); }); })}; invoke(t125421, NM(207), SITE(84684), t125422, uint32_t(4)); }); });
(void)({ const Value t125425 = P14_56003; ({ const Value t125426[] = {Value(0.02), Value(0.34), Value(0.045), ({ const Value t125427 = K_56000; ({ const Value t125428[] = {G.BLACK7_1564, Value(0.8)}; invoke(t125427, NM(188), SITE(84685), t125428, uint32_t(2)); }); })}; invoke(t125425, NM(207), SITE(84686), t125426, uint32_t(4)); }); });
if (less(({ const Value t125429 = T4_56002; ({ const Value t125430[] = {Value(3.0)}; invoke(t125429, NM(97), SITE(84687), t125430, uint32_t(1)); }); }), Value(0.5), 0)) {
for (Walk t125431(listed({listed({Value(0.7), Value(0.1)}), listed({Value(0.86), Value(0.16)})})); t125431.next();) { const Value t125432 = listOf(t125431.now()); Value a2_56005 = element(t125432, 0.0); Value b_56006 = element(t125432, 1.0);
{
(void)({ const Value t125433 = P14_56003; ({ const Value t125434[] = {a2_56005, b_56006, Value(0.1), ({ const Value t125435 = T4_56002; ({ const Value t125436[] = {listed({Value(96.0), Value(122.0), Value(74.0)})}; invoke(t125435, NM(134), SITE(84688), t125436, uint32_t(1)); }); }), Value(true)}; invoke(t125433, NM(207), SITE(84689), t125434, uint32_t(5)); }); });
(void)({ const Value t125437 = P14_56003; ({ const Value t125438[] = {a2_56005, add(b_56006, Value(0.1)), Value(0.05), ({ const Value t125439 = T4_56002; ({ const Value t125440[] = {listed({Value(226.0), Value(90.0), Value(130.0)})}; invoke(t125439, NM(134), SITE(84690), t125440, uint32_t(1)); }); })}; invoke(t125437, NM(207), SITE(84691), t125438, uint32_t(4)); }); });
}
}
}
return undefined;
}
// bikers 57929
Value w8912(const Call& c) { (void)c;     Value K_56099 = c[0]; Value q2_56100 = c[1]; Value T4_56101 = c[2]; 
double n3_56102 = (2.0 + double(i32((num(({ const Value t125664 = T4_56101; ({ const Value t125665[] = {Value(1.0)}; invoke(t125664, NM(97), SITE(84855), t125665, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_56103 = 0.0;
for (; (j_56103 < n3_56102); (j_56103 = (j_56103 + 1.0))) {
(void)({ const Value t125667 = K_56099; ({ const Value t125668[] = {made(SHAPE(415), {TX(1271), ({ Value t125669 = get(q2_56100, NM(81), SITE(84856)); add(t125669, Value((j_56103 * 2.7))); }), Value(1.0), Value(0.0), Value(2.1), ({ Value t125672 = listed({TX(6710), TX(6711), TX(6087), TX(6712)}); element(t125672, double(i32((num(({ const Value t125670 = T4_56101; ({ const Value t125671[] = {Value((10.0 + j_56103))}; invoke(t125670, NM(97), SITE(84857), t125671, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_56100, NM(74), SITE(84858)), get(get(K_56099, NM(90), SITE(84859)), NM(338), SITE(84860))}; invoke(t125667, NM(1442), SITE(84861), t125668, uint32_t(3)); }); });
} }
{ double j_56104 = 0.0;
for (; (j_56104 < Jmin(3.0, n3_56102)); (j_56104 = (j_56104 + 1.0))) {
(void)({ const Value t125674 = K_56099; ({ const Value t125675[] = {Value(({ double t125676 = (num(get(q2_56100, NM(81), SITE(84862))) - 1.4); (t125676 + (j_56104 * 2.9)); })), Value((num(get(q2_56100, NM(74), SITE(84863))) - 0.6)), ({ Obj* t125677 = object(7); copyInto(t125677, ({ const Value t125678 = K_56099; ({ const Value t125679[] = {({ Value t125680 = get(q2_56100, NM(78), SITE(84864)); add(t125680, Value(j_56104)); })}; invoke(t125678, NM(323), SITE(84865), t125679, uint32_t(1)); }); })); t125677->put(NM(102), TX(6108)); t125677->put(NM(103), TX(6713)); t125677->put(NM(104), (truthy(double(i32(j_56104) & i32(1.0))) ? TX(6714) : TX(6593))); t125677->put(NM(84), ({ Value t125681 = listed({TX(48), TX(46), TX(48)}); element(t125681, j_56104); })); t125677->put(NM(10), ((j_56104 == 2.0) ? TX(606) : ({ 0.0; undefined; }))); t125677->put(NM(85), Value((truthy(double(i32(j_56104) & i32(1.0))) ? (-1.0) : 1.0))); Value{t125677}; })}; invoke(t125674, NM(96), SITE(84866), t125675, uint32_t(3)); }); });
} }
return undefined;
}
// room 58287
Value w8937(const Call& c) { (void)c;      
return made(SHAPE(1463), {Value((-6.8)), Value(7.8), Value(2.75), listed({listed({Value((-6.3)), Value(0.7), Value(4.9), Value(1.9), Value(2.0)}), listed({Value(1.0), Value(0.7), Value(5.2), Value(1.9), Value(2.0)})}), listed({Value((-0.75)), Value(1.35), Value(2.35), TX(79)}), listed({Value(196.0), Value(160.0), Value(116.0)}), listed({Value(126.0), Value(98.0), Value(72.0)}), listed({Value(112.0), Value(78.0), Value(52.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})});
}
// function 58343
Value w8950(const Call& c) { Globals& G = *now_; (void)c;   const Value dry6_56299 = c.fn->held_()[0]; const Value off3_56298 = c.fn->held_()[1]; const Value b_56295 = c.fn->held_()[2]; const double on13_56297 = num(c.fn->held_()[3]);  Value q2_56302 = c[0]; Value i_56303 = c[1]; 
return ({ const Value t126246[] = {({ const Value t126247[] = {q2_56302, element(dry6_56299, i_56303), ({ const Value t126248[] = {off3_56298}; call(G.clamp_25, undefined, t126248, uint32_t(1)); })}; call(G.mix_26, undefined, t126247, uint32_t(3)); }), element(b_56295, i_56303), Value(on13_56297)}; call(G.mix_26, undefined, t126246, uint32_t(3)); });
}
// function 58697
Value w8986(const Call& c) { (void)c;     Value R3_56471 = c[0]; 
return Value((truthy(get(R3_56471, NM(1164), SITE(85270))) ? 1.0 : 0.0));
}
// warm7 59197
Value w9024(const Call& c) { Globals& G = *now_; (void)c;     Value e_56592 = c[0]; 
return ({ const Value t126627 = ({ const Value t126626[] = {e_56592}; call(G.dry_1679, undefined, t126626, uint32_t(1)); }); !truthy(t126627) ? t126627 : Value(less(get(get(e_56592, NM(91), SITE(85433)), NM(70), SITE(85434)), Value(14.0), 1)); });
}
// function 61278
Value w9180(const Call& c) { (void)c;     Value a2_57427 = c[0]; 
return listed({listed({Value((num(a2_57427) - 18.0)), Value((53.0 - ((num(a2_57427) - 10.0) * 0.3)))}), listed({a2_57427, Value((-6.0))})});
}
// one4 61663
Value w9224(const Call& c) { Globals& G = *now_; (void)c;     Value K_57671 = c[0]; Value q2_57672 = c[1]; Value d_57673 = c[2]; Value o_57674 = c[3]; Value t129452 = c[4]; if (t129452.undef()) t129452 = Value(0.0); Value i_57675 = t129452; 
if (equal(get(o_57674, NM(84), SITE(87115)), TX(847))) {
(void)({ const Value t129453[] = {K_57671, add(get(q2_57672, NM(81), SITE(87116)), d_57673), get(q2_57672, NM(74), SITE(87117)), ({ const Value t129454 = get(o_57674, NM(85), SITE(87118)); truthy(t129454) ? t129454 : Value(1.0); }), add(get(q2_57672, NM(78), SITE(87119)), i_57675)}; call(G.chair_1737, undefined, t129453, uint32_t(5)); });
}
(void)({ const Value t129455 = K_57671; ({ const Value t129456[] = {add(get(q2_57672, NM(81), SITE(87120)), d_57673), get(q2_57672, NM(74), SITE(87121)), ({ Obj* t129457 = object(2); copyInto(t129457, ({ const Value t129458 = K_57671; ({ const Value t129459[] = {add(Value((num(get(q2_57672, NM(78), SITE(87122))) * 3.0)), i_57675)}; invoke(t129458, NM(323), SITE(87123), t129459, uint32_t(1)); }); })); copyInto(t129457, o_57674); Value{t129457}; })}; invoke(t129455, NM(96), SITE(87124), t129456, uint32_t(3)); }); });
return undefined;
}
// function 62308
Value w9300(const Call& c) { (void)c;     Value a2_58099 = c[0]; 
return listed({listed({a2_58099, Value(0.0)}), listed({Value((num(a2_58099) - 0.1)), Value(1.3)})});
}
// roadcrew 62856
Value w9366(const Call& c) { Globals& G = *now_; (void)c;     Value K_58457 = c[0]; Value q2_58458 = c[1]; Value T4_58459 = c[2]; 
Value P14_58460 = f89(K_58457, T4_58459, undefined); bool stop2_58461 = (std::sin(num(({ double t131353 = (num(get(K_58457, NM(94), SITE(88331))) * 0.12); add(Value(t131353), get(q2_58458, NM(78), SITE(88332))); }))) > 0.0);
(void)({ const Value t131354[] = {K_58457, q2_58458, Value((-7.0)), TX(7108), Value(7.6), TX(7109)}; call(G.lying_1748, undefined, t131354, uint32_t(6)); });
{ double e_58462 = 0.0;
for (; (e_58462 < 4.0); (e_58462 = (e_58462 + 1.0))) {
(void)({ const Value t131356 = P14_58460; ({ const Value t131357[] = {listed({listed({Value(((-2.0) + (e_58462 * 1.7))), Value(0.0)}), listed({Value(((-1.8) + (e_58462 * 1.7))), Value(0.75)}), listed({Value(((-1.6) + (e_58462 * 1.7))), Value(0.0)})}), listed({Value(226.0), Value(100.0), Value(40.0)})}; invoke(t131356, NM(203), SITE(88333), t131357, uint32_t(2)); }); });
} }
(void)({ const Value t131358[] = {K_58457, q2_58458, Value(5.0), made(SHAPE(1542), {Value(1.0), Value(4.0), TX(7068), TX(7110)})}; call(G.one4_1743, undefined, t131358, uint32_t(4)); });
(void)({ const Value t131359 = P14_58460; ({ const Value t131360[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(2.0)})})}), get(P14_58460, NM(196), SITE(88334)), Value(1.1)}; invoke(t131359, NM(205), SITE(88335), t131360, uint32_t(3)); }); });
(void)({ const Value t131361 = P14_58460; ({ const Value t131362[] = {Value(5.4), Value(2.2), Value(0.36), (stop2_58461 ? listed({Value(196.0), Value(44.0), Value(40.0)}) : listed({Value(226.0), Value(120.0), Value(40.0)}))}; invoke(t131361, NM(207), SITE(88336), t131362, uint32_t(4)); }); });
(void)({ const Value t131363[] = {K_58457, q2_58458, Value(0.4), made(SHAPE(1556), {TX(608), TX(609), Value((-1.0)), Value(4.0), TX(7068), TX(7110)}), Value(1.0)}; call(G.one4_1743, undefined, t131363, uint32_t(5)); });
(void)({ const Value t131364[] = {K_58457, q2_58458, Value(2.0), made(SHAPE(1541), {Value((-1.0)), TX(606), Value(4.0), TX(7068), TX(7110)}), Value(2.0)}; call(G.one4_1743, undefined, t131364, uint32_t(5)); });
return undefined;
}
// canalpalace 63177
Value w9397(const Call& c) { Globals& G = *now_; (void)c;     Value K_58661 = c[0]; Value i_58662 = c[1]; Value T4_58663 = c[2]; 
Value P14_58664 = ({ const Value t131868[] = {K_58661, T4_58663}; call(G.kit4_1759, undefined, t131868, uint32_t(2)); }); Value d_58665 = get(get(K_58661, NM(190), SITE(88641)), NM(179), SITE(88642)); Value W6_58666 = listed({Value(232.0), Value(212.0), Value(192.0)}); Value R3_58667 = listed({Value(206.0), Value(142.0), Value(118.0)});
(void)({ const Value t131869 = P14_58664; ({ const Value t131870[] = {Value((-74.0)), Value((-20.0)), Value(72.0), Value((20.0 + 88.0)), listed({Value(226.0), Value(206.0), Value(178.0)})}; invoke(t131869, NM(204), SITE(88643), t131870, uint32_t(5)); }); });
(void)({ const Value t131871 = P14_58664; ({ const Value t131872[] = {Value((-71.0)), Value(24.0), Value(13.0), Value(9.0), Value(5.2), Value(6.8), Value(2.4), Value(3.4), get(i_58662, NM(72), SITE(88644))}; invoke(t131871, NM(214), SITE(88645), t131872, uint32_t(9)); }); });
(void)({ const Value t131873 = P14_58664; ({ const Value t131874[] = {Value((-75.0)), Value(86.0), Value(74.0), Value(3.0), listed({Value(206.0), Value(186.0), Value(158.0)})}; invoke(t131873, NM(204), SITE(88646), t131874, uint32_t(5)); }); });
(void)({ const Value t131875[] = {K_58661, P14_58664, listed({listed({Value((-74.0)), Value(0.0)}), listed({Value((-74.0)), Value(88.0)}), listed({Value((-2.0)), Value(88.0)}), listed({Value((-2.0)), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.34)}; call(G.wash3_1764, undefined, t131875, uint32_t(5)); });
(void)({ const Value t131876 = P14_58664; ({ const Value t131877[] = {Value(36.0), Value((-2.0)), Value(13.0), Value(76.0), R3_58667}; invoke(t131876, NM(204), SITE(88647), t131877, uint32_t(5)); }); });
(void)({ const Value t131878 = P14_58664; ({ const Value t131879[] = {({ const Value t131880 = listed({Value(39.0), Value(42.5), Value(46.0)}); ({ const Value t131881[] = {Value(function(w9398, "", 1, {}, 2))}; invoke(t131880, NM(41), SITE(88648), t131881, uint32_t(1)); }); }), listed({Value(176.0), Value(114.0), Value(94.0)}), Value(0.9)}; invoke(t131878, NM(205), SITE(88649), t131879, uint32_t(3)); }); });
(void)({ const Value t131882 = P14_58664; ({ const Value t131883[] = {Value(35.4), Value(73.0), Value(14.2), Value(11.0), W6_58666}; invoke(t131882, NM(204), SITE(88650), t131883, uint32_t(5)); }); });
{ double e_58672 = 0.0;
for (; (e_58672 < 4.0); (e_58672 = (e_58672 + 1.0))) {
(void)({ const Value t131885 = P14_58664; ({ const Value t131886[] = {listed({listed({Value((37.0 + (e_58672 * 3.0))), Value(74.0)}), listed({Value((37.0 + (e_58672 * 3.0))), Value(80.0)}), listed({Value((38.0 + (e_58672 * 3.0))), Value(81.6)}), listed({Value((39.0 + (e_58672 * 3.0))), Value(80.0)}), listed({Value((39.0 + (e_58672 * 3.0))), Value(74.0)})}), listed({Value(70.0), Value(62.0), Value(60.0)}), Value(false)}; invoke(t131885, NM(203), SITE(88651), t131886, uint32_t(3)); }); });
} }
(void)({ const Value t131887 = P14_58664; ({ const Value t131888[] = {Value(35.0), Value(84.0), Value(15.0), Value(1.4), W6_58666}; invoke(t131887, NM(204), SITE(88652), t131888, uint32_t(5)); }); });
(void)({ const Value t131889 = P14_58664; ({ const Value t131890[] = {listed({listed({Value(36.0), Value(85.0)}), listed({Value(42.5), Value(96.0)}), listed({Value(49.0), Value(85.0)})}), ({ const Value t131891 = P14_58664; ({ const Value t131892[] = {listed({Value(110.0), Value(142.0), Value(122.0)})}; invoke(t131891, NM(209), SITE(88653), t131892, uint32_t(1)); }); })}; invoke(t131889, NM(203), SITE(88654), t131890, uint32_t(2)); }); });
(void)({ const Value t131893[] = {K_58661, P14_58664, listed({listed({Value(36.0), Value(0.0)}), listed({Value(36.0), Value(84.0)}), listed({Value(42.5), Value(96.0)}), listed({Value(49.0), Value(84.0)}), listed({Value(49.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.6)}; call(G.wash3_1764, undefined, t131893, uint32_t(5)); });
(void)({ const Value t131894 = P14_58664; ({ const Value t131895[] = {Value((-34.0)), Value((-2.0)), Value(62.0), Value(21.0), W6_58666}; invoke(t131894, NM(204), SITE(88655), t131895, uint32_t(5)); }); });
(void)({ const Value t131896 = P14_58664; ({ const Value t131897[] = {Value((-34.0)), Value(9.6), Value(62.0), Value(9.4), listed({Value(226.0), Value(176.0), Value(158.0)})}; invoke(t131896, NM(204), SITE(88656), t131897, uint32_t(5)); }); });
{ double e_58673 = 0.0;
for (; (e_58673 < 13.0); (e_58673 = (e_58673 + 1.0))) {
{
double a2_58674 = ((-32.6) + (e_58673 * 4.7));
(void)({ const Value t131899 = P14_58664; ({ const Value t131900[] = {listed({listed({Value(a2_58674), Value(1.0)}), listed({Value(a2_58674), Value(5.4)}), listed({Value((a2_58674 + 1.7)), Value(7.6)}), listed({Value((a2_58674 + 3.4)), Value(5.4)}), listed({Value((a2_58674 + 3.4)), Value(1.0)})}), ({ const Value t131901 = K_58661; ({ const Value t131902[] = {({ const Value t131903 = K_58661; ({ const Value t131904[] = {({ const Value t131905 = get(K_58661, NM(190), SITE(88657)); ({ const Value t131906[] = {listed({Value(74.0), Value(70.0), Value(76.0)})}; invoke(t131905, NM(229), SITE(88658), t131906, uint32_t(1)); }); }), G.WARM3_262, Value((0.74 * num(({ const Value t131907 = get(K_58661, NM(190), SITE(88659)); ({ const Value t131908[] = {Value(0.4), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t131907, NM(171), SITE(88660), t131908, uint32_t(4)); }); }))))}; invoke(t131903, NM(189), SITE(88661), t131904, uint32_t(3)); }); })}; invoke(t131901, NM(188), SITE(88662), t131902, uint32_t(1)); }); }), Value(false)}; invoke(t131899, NM(203), SITE(88663), t131900, uint32_t(3)); }); });
if (truthy(Jmod(e_58673, 2.0))) {
(void)({ const Value t131909 = P14_58664; ({ const Value t131910[] = {listed({listed({Value((a2_58674 + 0.4)), Value(11.0)}), listed({Value((a2_58674 + 0.4)), Value(14.4)}), listed({Value((a2_58674 + 1.7)), Value(16.4)}), listed({Value((a2_58674 + 3.0)), Value(14.4)}), listed({Value((a2_58674 + 3.0)), Value(11.0)})}), ({ const Value t131911 = K_58661; ({ const Value t131912[] = {({ const Value t131913 = K_58661; ({ const Value t131914[] = {({ const Value t131915 = get(K_58661, NM(190), SITE(88664)); ({ const Value t131916[] = {listed({Value(84.0), Value(80.0), Value(86.0)})}; invoke(t131915, NM(229), SITE(88665), t131916, uint32_t(1)); }); }), G.WARM3_262, Value((0.6 * num(({ const Value t131917 = get(K_58661, NM(190), SITE(88666)); ({ const Value t131918[] = {Value(0.5), Value(0.6), Value((-3.0)), Value(1.0)}; invoke(t131917, NM(171), SITE(88667), t131918, uint32_t(4)); }); }))))}; invoke(t131913, NM(189), SITE(88668), t131914, uint32_t(3)); }); })}; invoke(t131911, NM(188), SITE(88669), t131912, uint32_t(1)); }); })}; invoke(t131909, NM(203), SITE(88670), t131910, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t131919 = P14_58664; ({ const Value t131920[] = {listed({listed({listed({Value((-34.0)), Value(8.6)}), listed({Value(28.0), Value(8.6)})}), listed({listed({Value((-34.0)), Value(9.6)}), listed({Value(28.0), Value(9.6)})})}), listed({Value(206.0), Value(186.0), Value(166.0)}), Value(1.2)}; invoke(t131919, NM(205), SITE(88671), t131920, uint32_t(3)); }); });
{ double e_58675 = 0.0;
for (; (e_58675 < 21.0); (e_58675 = (e_58675 + 1.0))) {
(void)({ const Value t131922 = P14_58664; ({ const Value t131923[] = {listed({listed({Value(((-34.0) + (e_58675 * 3.0))), Value(19.0)}), listed({Value(((-32.8) + (e_58675 * 3.0))), Value(21.4)}), listed({Value(((-31.6) + (e_58675 * 3.0))), Value(19.0)})}), W6_58666, Value(false)}; invoke(t131922, NM(203), SITE(88672), t131923, uint32_t(3)); }); });
} }
(void)({ const Value t131924[] = {K_58661, P14_58664, listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-34.0)), Value(19.0)}), listed({Value(28.0), Value(19.0)}), listed({Value(28.0), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(160.0)}), Value(0.4)}; call(G.wash3_1764, undefined, t131924, uint32_t(5)); });
(void)({ const Value t131925[] = {K_58661, P14_58664, Value((-48.0)), Value(84.0), Value(0.3)}; call(G.pool2_1769, undefined, t131925, uint32_t(5)); });
(void)({ const Value t131926 = P14_58664; ({ const Value t131927[] = {listed({listed({Value(2.0), Value(0.4)}), listed({Value(6.0), Value(4.6)}), listed({Value(13.0), Value(7.4)}), listed({Value(20.0), Value(4.6)}), listed({Value(24.0), Value(0.4)}), listed({Value(20.0), Value(0.4)}), listed({Value(16.6), Value(3.2)}), listed({Value(13.0), Value(4.4)}), listed({Value(9.4), Value(3.2)}), listed({Value(6.0), Value(0.4)})}), W6_58666}; invoke(t131926, NM(203), SITE(88673), t131927, uint32_t(2)); }); });
(void)({ const Value t131928 = P14_58664; ({ const Value t131929[] = {Value(8.0), Value(7.0), Value(10.0), Value(3.4), W6_58666}; invoke(t131928, NM(204), SITE(88674), t131929, uint32_t(5)); }); });
{ double e_58676 = 0.0;
for (; (e_58676 < 3.0); (e_58676 = (e_58676 + 1.0))) {
(void)({ const Value t131931 = P14_58664; ({ const Value t131932[] = {listed({listed({Value((8.8 + (e_58676 * 3.0))), Value(7.2)}), listed({Value((8.8 + (e_58676 * 3.0))), Value(8.8)}), listed({Value((10.0 + (e_58676 * 3.0))), Value(9.7)}), listed({Value((11.2 + (e_58676 * 3.0))), Value(8.8)}), listed({Value((11.2 + (e_58676 * 3.0))), Value(7.2)})}), listed({Value(92.0), Value(80.0), Value(76.0)}), Value(false)}; invoke(t131931, NM(203), SITE(88675), t131932, uint32_t(3)); }); });
} }
(void)({ const Value t131933 = P14_58664; ({ const Value t131934[] = {listed({listed({Value(7.6), Value(10.2)}), listed({Value(13.0), Value(12.0)}), listed({Value(18.4), Value(10.2)})}), ({ const Value t131935 = P14_58664; ({ const Value t131936[] = {listed({Value(176.0), Value(112.0), Value(90.0)})}; invoke(t131935, NM(209), SITE(88676), t131936, uint32_t(1)); }); })}; invoke(t131933, NM(203), SITE(88677), t131934, uint32_t(2)); }); });
{ double e_58677 = 0.0;
for (; (e_58677 < 8.0); (e_58677 = (e_58677 + 1.0))) {
(void)({ const Value t131938 = P14_58664; ({ const Value t131939[] = {listed({listed({listed({Value(((-46.0) + (e_58677 * 11.4))), Value(0.0)}), listed({Value(((-46.0) + (e_58677 * 11.4))), Value(3.4)})})}), (truthy(double(i32(e_58677) & i32(1.0))) ? listed({Value(176.0), Value(60.0), Value(54.0)}) : listed({Value(70.0), Value(96.0), Value(150.0)})), Value(1.6)}; invoke(t131938, NM(205), SITE(88678), t131939, uint32_t(3)); }); });
} }
Value g_58668 = ({ const Value t131940[] = {K_58661, Value(30.0), Value(0.8), Value((num(({ const Value t131941 = T4_58663; ({ const Value t131942[] = {Value(4.0)}; invoke(t131941, NM(97), SITE(88679), t131942, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t131940, uint32_t(4)); }); double x_58669 = ((-8.0) + (num(get(g_58668, NM(0), SITE(88680))) * 0.8)); Value s2_58670 = ({ const Value t131943 = get(g_58668, NM(85), SITE(88681)); truthy(t131943) ? t131943 : Value(1.0); });
(void)({ const Value t131944 = P14_58664; ({ const Value t131945[] = {listed({listed({Value((x_58669 - (5.6 * num(s2_58670)))), Value(2.0)}), listed({Value((x_58669 - (5.0 * num(s2_58670)))), Value(0.9)}), listed({Value((x_58669 + (4.6 * num(s2_58670)))), Value(0.9)}), listed({Value((x_58669 + (5.8 * num(s2_58670)))), Value(2.6)}), listed({Value((x_58669 + (5.2 * num(s2_58670)))), Value(1.5)}), listed({Value((x_58669 - (4.6 * num(s2_58670)))), Value(1.5)})}), listed({Value(34.0), Value(32.0), Value(36.0)})}; invoke(t131944, NM(203), SITE(88682), t131945, uint32_t(2)); }); });
if (truthy(({ const bool t131947 = less(get(P14_58664, NM(191), SITE(88683)), Value(1.6), 1); !t131947 ? Value(t131947) : ({ const Value t131946[] = {K_58661}; call(G.day8_1760, undefined, t131946, uint32_t(1)); }); }))) {
{
(void)({ const Value t131948 = K_58661; ({ const Value t131949[] = {({ Value t131951 = get(i_58662, NM(81), SITE(88684)); add(t131951, Value(({ double t131950 = (x_58669 - (4.2 * num(s2_58670))); (t131950 * num(get(P14_58664, NM(85), SITE(88685)))); }))); }), Value((num(get(i_58662, NM(74), SITE(88686))) - 1.0)), made(SHAPE(1517), {s2_58670, TX(7056), TX(7111), Value(2.0), TX(6115)})}; invoke(t131948, NM(96), SITE(88687), t131949, uint32_t(3)); }); });
}
}
(void)({ const Value t131952[] = {K_58661, i_58662, Value((num(get(i_58662, NM(74), SITE(88688))) - 2.0)), listed({listed({Value((-30.0)), made(SHAPE(175), {Value(1.0), TX(607)})}), listed({Value((-28.0)), made(SHAPE(171), {Value((-1.0))})}), listed({Value(30.0), made(SHAPE(171), {Value((-1.0))})}), listed({Value(31.4), made(SHAPE(1161), {Value(1.0), TX(940)})})})}; call(G.people4_1762, undefined, t131952, uint32_t(4)); });
for (Walk t131953(listed({Value((-52.0)), Value(40.0), Value(52.0)})); t131953.next();) { Value a2_58678 = t131953.now();
(void)({ const Value t131954[] = {P14_58664, a2_58678, Value(0.0), Value(11.0), Value(double(i32(num(a2_58678)) & i32(15.0)))}; call(G.palm_1452, undefined, t131954, uint32_t(5)); });
}
return undefined;
}
// karoobush 64356
Value w9480(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59150 = c[0]; 
Value L2_59151 = Value(array()); Value W6_59152 = Value(array()); double n3_59153 = 5.0;
{ double i_59154 = 0.0;
for (; (i_59154 < n3_59153); (i_59154 = (i_59154 + 1.0))) {
{
double u_59155 = ((((i_59154 + 0.5) / n3_59153) * 2.0) - 1.0);
(void)({ const Value t132860 = W6_59152; ({ const Value t132861[] = {({ const Value t132862[] = {Value(0.0), Value(0.0), Value((u_59155 * 0.6)), Value(0.36), Value(0.016), Value(0.01)}; call(G.stick2_1794, undefined, t132862, uint32_t(6)); })}; invoke(t132860, NM(5), SITE(89160), t132861, uint32_t(1)); }); });
(void)({ const Value t132863 = L2_59151; ({ const Value t132864[] = {({ const Value t132865[] = {Value(({ double t132866 = (num(s2_59150) * 5.0); (t132866 + i_59154); })), Value((u_59155 * 0.66)), Value(((0.42 + (0.24 * (1.0 - (u_59155 * u_59155)))) + (0.1 * num(({ const Value t132867[] = {s2_59150, Value(i_59154)}; call(G.hash_29, undefined, t132867, uint32_t(2)); }))))), Value((0.25 + (0.07 * num(({ const Value t132868[] = {s2_59150, Value(i_59154), Value(2.0)}; call(G.hash_29, undefined, t132868, uint32_t(3)); }))))), Value((0.22 + (0.06 * num(({ const Value t132869[] = {s2_59150, Value(i_59154), Value(3.0)}; call(G.hash_29, undefined, t132869, uint32_t(3)); }))))), Value(10.0), Value(0.22)}; call(G.lobe_1795, undefined, t132865, uint32_t(7)); })}; invoke(t132863, NM(5), SITE(89161), t132864, uint32_t(1)); }); });
}
} }
return ({ const Value t132870[] = {({ const Value t132871[] = {L2_59151, W6_59152}; call(G.many2_1793, undefined, t132871, uint32_t(2)); }), listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.84)), Value(0.4)}), listed({Value((-0.3)), Value(0.9)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.7), Value(0.6)}), listed({Value(0.84), Value(0.1)})})}; call(G.far3_1797, undefined, t132870, uint32_t(2)); });
}
// angler 65196
Value w9624(const Call& c) { Globals& G = *now_; (void)c;     Value K_59721 = c[0]; Value q2_59722 = c[1]; Value T4_59723 = c[2]; 
Value P14_59724 = ({ const Value t134191[] = {K_59721, q2_59722, T4_59723}; call(G.straight2_1836, undefined, t134191, uint32_t(3)); });
(void)({ const Value t134192[] = {K_59721, q2_59722, made(SHAPE(1588), {TX(1267), Value((num(get(q2_59722, NM(81), SITE(89934))) - 5.0)), Value(5.4), TX(7002)})}; call(G.van_1850, undefined, t134192, uint32_t(3)); });
{ double j_59725 = 0.0;
for (; (j_59725 < 2.0); (j_59725 = (j_59725 + 1.0))) {
{
(void)({ const Value t134194 = K_59721; ({ const Value t134195[] = {({ Value t134196 = get(q2_59722, NM(81), SITE(89935)); add(t134196, Value((j_59725 * 2.4))); }), get(q2_59722, NM(74), SITE(89936)), ({ Obj* t134197 = object(3); copyInto(t134197, ({ const Value t134198 = K_59721; ({ const Value t134199[] = {({ Value t134200 = get(q2_59722, NM(78), SITE(89937)); add(t134200, Value(j_59725)); })}; invoke(t134198, NM(323), SITE(89938), t134199, uint32_t(1)); }); })); t134197->put(NM(115), Value(1.0)); t134197->put(NM(84), TX(638)); Value{t134197}; })}; invoke(t134194, NM(96), SITE(89939), t134195, uint32_t(3)); }); });
(void)({ const Value t134201 = P14_59724; ({ const Value t134202[] = {listed({listed({listed({Value(((j_59725 * 2.4) + 0.34)), Value(0.8)}), listed({Value(((j_59725 * 2.4) + 0.5)), Value((2.6 + (0.2 * j_59725)))}), listed({Value(((j_59725 * 2.4) + 0.72)), Value((4.1 + (0.2 * j_59725)))})})}), get(T4_59723, NM(196), SITE(89940)), Value(1.0)}; invoke(t134201, NM(205), SITE(89941), t134202, uint32_t(3)); }); });
}
} }
(void)({ const Value t134203 = P14_59724; ({ const Value t134204[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t134205 = T4_59723; ({ const Value t134206[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; invoke(t134205, NM(134), SITE(89942), t134206, uint32_t(1)); }); })}; invoke(t134203, NM(204), SITE(89943), t134204, uint32_t(5)); }); });
return undefined;
}
// gate 65577
Value w9672(const Call& c) { Globals& G = *now_; (void)c;     Value K_59975 = c[0]; Value i_59976 = c[1]; Value T4_59977 = c[2]; 
if (!truthy(({ const Value t134870[] = {K_59975, i_59976, Value((-14.0)), Value(14.0)}; call(G.wide2_1857, undefined, t134870, uint32_t(4)); }))) {
return undefined;
}
Value P14_59978 = ({ const Value t134871[] = {K_59975, i_59976, T4_59977}; call(G.at5_1856, undefined, t134871, uint32_t(3)); }); Value w_59979 = ({ const Value t134872 = T4_59977; ({ const Value t134873[] = {listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t134872, NM(197), SITE(90407), t134873, uint32_t(1)); }); });
(void)({ const Value t134874[] = {K_59975, P14_59978, get(T4_59977, NM(197), SITE(90408)), get(i_59976, NM(72), SITE(90409)), made(SHAPE(1602), {Value((-9.0)), Value(5.4), listed({Value(226.0), Value(218.0), Value(196.0)}), ({ const Value t134875[] = {K_59975}; call(G.lampOn2_1854, undefined, t134875, uint32_t(1)); })})}; call(G.tinhouse_5503, undefined, t134874, uint32_t(5)); });
(void)({ const Value t134876 = P14_59978; ({ const Value t134877[] = {Value((-8.3)), Value(3.5), Value(4.0), Value(1.0), ({ const Value t134878 = T4_59977; ({ const Value t134879[] = {listed({Value(70.0), Value(96.0), Value(84.0)})}; invoke(t134878, NM(197), SITE(90410), t134879, uint32_t(1)); }); })}; invoke(t134876, NM(204), SITE(90411), t134877, uint32_t(5)); }); });
(void)({ const Value t134880 = P14_59978; ({ const Value t134881[] = {TX(7221), Value((-6.3)), Value(3.75), Value(0.7), ({ const Value t134882 = K_59975; ({ const Value t134883[] = {G.WHITE10_1824, Value(0.9)}; invoke(t134882, NM(188), SITE(90412), t134883, uint32_t(2)); }); })}; invoke(t134880, NM(60), SITE(90413), t134881, uint32_t(5)); }); });
for (Walk t134884(listed({Value(0.0), Value(7.0)})); t134884.next();) { Value a2_59980 = t134884.now();
{
(void)({ const Value t134885 = P14_59978; ({ const Value t134886[] = {Value((num(a2_59980) - 0.35)), Value(0.0), Value(0.7), Value(2.4), w_59979}; invoke(t134885, NM(204), SITE(90414), t134886, uint32_t(5)); }); });
(void)({ const Value t134887 = P14_59978; ({ const Value t134888[] = {Value((num(a2_59980) - 0.45)), Value(2.4), Value(0.9), Value(0.25), ({ const Value t134889 = T4_59977; ({ const Value t134890[] = {listed({Value(176.0), Value(66.0), Value(50.0)})}; invoke(t134889, NM(197), SITE(90415), t134890, uint32_t(1)); }); })}; invoke(t134887, NM(204), SITE(90416), t134888, uint32_t(5)); }); });
}
}
(void)({ const Value t134891 = P14_59978; ({ const Value t134892[] = {listed({listed({listed({Value(7.0), Value(1.1)}), listed({Value(11.6), Value(4.2)})})}), w_59979, Value(Jmax(1.6, (0.14 * num(get(P14_59978, NM(191), SITE(90417))))))}; invoke(t134891, NM(205), SITE(90418), t134892, uint32_t(3)); }); });
(void)({ const Value t134893 = P14_59978; ({ const Value t134894[] = {listed({listed({listed({Value(8.4), Value(2.05)}), listed({Value(9.4), Value(2.7)})}), listed({listed({Value(10.4), Value(3.4)}), listed({Value(11.2), Value(3.95)})})}), ({ const Value t134895 = T4_59977; ({ const Value t134896[] = {listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t134895, NM(197), SITE(90419), t134896, uint32_t(1)); }); }), Value(Jmax(1.6, (0.14 * num(get(P14_59978, NM(191), SITE(90420))))))}; invoke(t134893, NM(205), SITE(90421), t134894, uint32_t(3)); }); });
(void)({ const Value t134897 = K_59975; ({ const Value t134898[] = {Value((num(get(i_59976, NM(81), SITE(90422))) - 2.0)), Value((num(get(i_59976, NM(74), SITE(90423))) - 0.6)), ({ Obj* t134899 = object(6); copyInto(t134899, ({ const Value t134900 = K_59975; ({ const Value t134901[] = {Value(Jmod(num(get(i_59976, NM(72), SITE(90424))), 61.0))}; invoke(t134900, NM(323), SITE(90425), t134901, uint32_t(1)); }); })); t134899->put(NM(102), TX(7222)); t134899->put(NM(103), TX(7223)); t134899->put(NM(115), Value(1.0)); t134899->put(NM(116), TX(7223)); t134899->put(NM(84), ((std::fabs(({ Value t134902 = get(i_59976, NM(81), SITE(90426)); (num(t134902) - num(get(K_59975, NM(81), SITE(90427)))); })) < 60.0) ? TX(940) : TX(48))); Value{t134899}; })}; invoke(t134897, NM(96), SITE(90428), t134898, uint32_t(3)); }); });
(void)({ const Value t134903 = K_59975; ({ const Value t134904[] = {Value((num(get(i_59976, NM(81), SITE(90429))) - 7.0)), Value((num(get(i_59976, NM(74), SITE(90430))) - 0.6)), ({ Obj* t134905 = object(3); copyInto(t134905, ({ const Value t134906 = K_59975; ({ const Value t134907[] = {Value(Jmod(num(get(i_59976, NM(72), SITE(90431))), 59.0))}; invoke(t134906, NM(323), SITE(90432), t134907, uint32_t(1)); }); })); t134905->put(NM(84), TX(847)); t134905->put(NM(512), TX(909)); Value{t134905}; })}; invoke(t134903, NM(96), SITE(90433), t134904, uint32_t(3)); }); });
return undefined;
}
// function 65714
Value w9687(const Call& c) { Globals& G = *now_; (void)c;   const Value i_60064 = c.fn->held_()[0]; const Value K_60063 = c.fn->held_()[1]; const Value y_60066 = c.fn->held_()[2]; const Value T4_60065 = c.fn->held_()[3]; const Value P14_60067 = c.fn->held_()[4];   
{ double j_60070 = 0.0;
for (; (j_60070 < 4.0); (j_60070 = (j_60070 + 1.0))) {
{
Value X_60071 = ({ Value t135208 = get(i_60064, NM(81), SITE(90645)); add(t135208, ({ Value t135207 = listed({Value((-10.0)), Value((-4.6)), Value(1.6), Value(9.0)}); element(t135207, j_60070); })); }); Value k_60072 = ((j_60070 == 1.0) ? TX(1134) : TX(1022));
(void)({ const Value t135209 = K_60063; ({ const Value t135210[] = {k_60072, X_60071, get(i_60064, NM(74), SITE(90646)), made(SHAPE(1606), {Value((truthy(double(i32(j_60070) & i32(1.0))) ? (-1.0) : 1.0)), add(y_60066, Value(({ double t135211 = (equal(k_60072, TX(1022)) ? 0.7 : 0.3); (t135211 * num(get(T4_60065, NM(191), SITE(90647)))); }))), ({ Value t135212 = get(K_60063, NM(94), SITE(90648)); add(t135212, Value(j_60070)); }), Value(((j_60070 == 3.0) ? 0.8 : 0.0)), Value(0.5)})}; invoke(t135209, NM(914), SITE(90649), t135210, uint32_t(4)); }); });
(void)({ const Value t135213[] = {K_60063, ({ const Value t135214 = K_60063; ({ const Value t135215[] = {X_60071, get(i_60064, NM(74), SITE(90650))}; invoke(t135214, NM(260), SITE(90651), t135215, uint32_t(2)); }); }), add(y_60066, Value(2.0)), Value((3.0 * num(get(T4_60065, NM(191), SITE(90652))))), Value(2.0)}; call(G.ripple_1863, undefined, t135213, uint32_t(5)); });
}
} }
double s2_60069 = Jmod((num(get(K_60063, NM(94), SITE(90653))) * 0.3), 3.0);
if ((s2_60069 < 1.0)) {
{
(void)({ Value t135219 = get(K_60063, NM(99), SITE(90655)); ({ const Value t135218 = ({ const Value t135216 = K_60063; ({ const Value t135217[] = {G.WHITE10_1824, Value((0.5 * (1.0 - s2_60069)))}; invoke(t135216, NM(188), SITE(90654), t135217, uint32_t(2)); }); }); set(t135219, NM(49), t135218, SITE(90656)); t135218; }); });
{ double e_60073 = 0.0;
for (; (e_60073 < 12.0); (e_60073 = (e_60073 + 1.0))) {
{
(void)({ const Value t135221 = get(K_60063, NM(99), SITE(90657)); invoke(t135221, NM(132), SITE(90658), nullptr, uint32_t(0)); });
(void)({ const Value t135222 = get(K_60063, NM(99), SITE(90659)); ({ const Value t135223[] = {({ const Value t135224 = P14_60067; ({ const Value t135225[] = {Value(((-7.5) + ((1.0 + (5.0 * num(({ const Value t135226[] = {get(i_60064, NM(72), SITE(90660)), Value((40.0 + e_60073))}; call(G.hash_29, undefined, t135226, uint32_t(2)); })))) * s2_60069)))}; invoke(t135224, NM(76), SITE(90661), t135225, uint32_t(1)); }); }), ({ const Value t135227 = P14_60067; ({ const Value t135228[] = {Value((((0.9 + (5.0 * s2_60069)) - ((4.6 * s2_60069) * s2_60069)) + (0.9 * num(({ const Value t135229[] = {get(i_60064, NM(72), SITE(90662)), Value((60.0 + e_60073))}; call(G.hash_29, undefined, t135229, uint32_t(2)); })))))}; invoke(t135227, NM(198), SITE(90663), t135228, uint32_t(1)); }); }), Value(((0.1 * num(get(T4_60065, NM(191), SITE(90664)))) + 0.4)), Value(0.0), Value(G.TAU34_1823)}; invoke(t135222, NM(146), SITE(90665), t135223, uint32_t(5)); }); });
(void)({ const Value t135230 = get(K_60063, NM(99), SITE(90666)); invoke(t135230, NM(134), SITE(90667), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ Value t135240 = get(K_60063, NM(99), SITE(90677)); ({ const Value t135239 = ({ const Value t135231 = K_60063; ({ const Value t135232[] = {({ const Value t135233 = K_60063; ({ const Value t135234[] = {({ const Value t135235 = K_60063; ({ const Value t135236[] = {get(get(K_60063, NM(190), SITE(90668)), NM(38), SITE(90669)), get(get(K_60063, NM(190), SITE(90670)), NM(238), SITE(90671)), Value(0.6)}; invoke(t135235, NM(189), SITE(90672), t135236, uint32_t(3)); }); }), ({ const Value t135237 = get(K_60063, NM(190), SITE(90673)); ({ const Value t135238[] = {listed({Value(104.0), Value(102.0), Value(76.0)})}; invoke(t135237, NM(229), SITE(90674), t135238, uint32_t(1)); }); }), Value(0.5)}; invoke(t135233, NM(189), SITE(90675), t135234, uint32_t(3)); }); })}; invoke(t135231, NM(188), SITE(90676), t135232, uint32_t(1)); }); }); set(t135240, NM(49), t135239, SITE(90678)); t135239; }); });
(void)({ const Value t135241 = get(K_60063, NM(99), SITE(90679)); invoke(t135241, NM(132), SITE(90680), nullptr, uint32_t(0)); });
(void)({ const Value t135242 = get(K_60063, NM(99), SITE(90681)); ({ const Value t135243[] = {({ const Value t135244 = P14_60067; ({ const Value t135245[] = {Value(0.0)}; invoke(t135244, NM(76), SITE(90682), t135245, uint32_t(1)); }); }), add(y_60066, Value((0.5 * num(get(T4_60065, NM(191), SITE(90683)))))), Value((17.0 * num(get(T4_60065, NM(191), SITE(90684))))), Value((0.75 * num(get(T4_60065, NM(191), SITE(90685))))), Value(0.0), Value(0.0), Value(G.TAU34_1823)}; invoke(t135242, NM(133), SITE(90686), t135243, uint32_t(7)); }); });
(void)({ const Value t135246 = get(K_60063, NM(99), SITE(90687)); invoke(t135246, NM(134), SITE(90688), nullptr, uint32_t(0)); });
return undefined;
}
// dome3 65924
Value f9702(double x_60187, double y_60188, double r_60189, Value P14_60180, Value g_60182) { 
Value l_60190 = Value(array());
{ double e_60191 = 0.0;
for (; (e_60191 <= 12.0); (e_60191 = (e_60191 + 1.0))) {
{
double a2_60192 = (M_PI * (1.0 - (e_60191 / 12.0)));
(void)({ const Value t135644 = l_60190; ({ const Value t135645[] = {listed({Value((x_60187 + ((std::cos(a2_60192) * r_60189) * (1.0 + ((0.12 * std::sin((a2_60192 * 2.0))) * Jsign(std::cos(a2_60192))))))), Value(((y_60188 + ((std::sin(a2_60192) * r_60189) * 1.1)) + ((e_60191 == 6.0) ? (r_60189 * 0.3) : 0.0)))})}; invoke(t135644, NM(5), SITE(90964), t135645, uint32_t(1)); }); });
}
} }
(void)({ const Value t135646 = P14_60180; ({ const Value t135647[] = {l_60190, g_60182}; invoke(t135646, NM(203), SITE(90965), t135647, uint32_t(2)); }); });
return undefined;
}
// onStreet 66557
Value w9735(const Call& c) { (void)c;     Value g_60376 = c[0]; Value t136205 = c[1]; if (t136205.undef()) t136205 = Value(12.0); Value w_60377 = t136205; Value t136206 = c[2]; if (t136206.undef()) t136206 = Value(false); Value always_60378 = t136206; Value t136207 = c[3]; if (t136207.undef()) t136207 = null; Value heap5_60379 = t136207; 
return Value(function(w9736, "", 3, {heap5_60379, w_60377, g_60376, always_60378}, 2));
}
// function 66892
Value w9793(const Call& c) { (void)c;   const Value P14_60541 = c.fn->held_()[0]; const Value mat5_60542 = c.fn->held_()[1]; const Value S37_60540 = c.fn->held_()[2];   
{ double k_60544 = 0.0;
for (; (k_60544 < 2.0); (k_60544 = (k_60544 + 1.0))) {
{ double e_60545 = 0.0;
for (; (e_60545 < 9.0); (e_60545 = (e_60545 + 1.0))) {
{
double x_60546 = ({ double t136657 = ((-1.75) + (e_60545 * 0.43)); (t136657 + (k_60544 * 0.06)); }); double y_60547 = (0.08 + (k_60544 * 0.22));
(void)({ const Value t136658 = P14_60541; ({ const Value t136659[] = {listed({listed({Value((x_60546 - 0.15)), Value(y_60547)}), listed({Value((x_60546 - 0.15)), Value((y_60547 + 0.13))}), listed({Value(x_60546), Value((y_60547 + 0.1))}), listed({Value((x_60546 + 0.16)), Value((y_60547 + 0.05))}), listed({Value((x_60546 + 0.16)), Value(y_60547)})}), ({ const Value t136660[] = {({ Value t136663 = listed({listed({Value(52.0), Value(48.0), Value(50.0)}), listed({Value(226.0), Value(222.0), Value(212.0)}), listed({Value(150.0), Value(88.0), Value(58.0)}), listed({Value(190.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(130.0)})}); element(t136663, Jmod(double(i32(num(({ double t136662 = ({ double t136661 = (e_60545 * 2.0); (t136661 + k_60544); }); add(Value(t136662), get(S37_60540, NM(78), SITE(91594))); }))) & i32(31.0)), 5.0)); })}; call(mat5_60542, undefined, t136660, uint32_t(1)); }), Value(false)}; invoke(t136658, NM(203), SITE(91595), t136659, uint32_t(3)); }); });
}
} }
} }
return undefined;
}
// tarp2 68930
Value w9940(const Call& c) { (void)c;     Value K_61484 = c[0]; Value P14_61485 = c[1]; Value a2_61486 = c[2]; Value w_61487 = c[3]; Value h4_61488 = c[4]; Value col_61489 = c[5]; Value t139270 = c[6]; if (t139270.undef()) t139270 = Value(0.25); Value sag_61490 = t139270; 
(void)({ const Value t139271 = P14_61485; ({ const Value t139272[] = {listed({listed({a2_61486, h4_61488}), listed({add(a2_61486, Value((num(w_61487) / 2.0))), Value((num(h4_61488) - num(sag_61490))), add(a2_61486, w_61487), add(h4_61488, Value(0.15))}), listed({add(a2_61486, Value((num(w_61487) * 0.96))), add(h4_61488, Value(0.32))}), listed({add(a2_61486, Value((num(w_61487) / 2.0))), add(h4_61488, Value(0.06)), add(a2_61486, Value((num(w_61487) * 0.04))), add(h4_61488, Value(0.18))})}), col_61489}; invoke(t139271, NM(456), SITE(93180), t139272, uint32_t(2)); }); });
return undefined;
}
// hammocks 68998
Value w9948(const Call& c) { Globals& G = *now_; (void)c;     Value K_61539 = c[0]; Value q2_61540 = c[1]; Value T4_61541 = c[2]; 
const Value t139431 = T4_61541; needObject(t139431); Value r_61542 = get(t139431, NM(97), SITE(93278)); Value m3_61543 = get(t139431, NM(191), SITE(93279)); Value P14_61544 = ({ const Value t139432[] = {K_61539, get(T4_61541, NM(0), SITE(93280)), get(T4_61541, NM(33), SITE(93281)), m3_61543, get(T4_61541, NM(196), SITE(93282))}; call(G.pen4_1916, undefined, t139432, uint32_t(5)); }); Value f3_61545 = get(T4_61541, NM(134), SITE(93283)); const Value t139433 = K_61539; needObject(t139433); Value c2_61546 = get(t139433, NM(99), SITE(93284)); Value time_61547 = get(t139433, NM(94), SITE(93285));
(void)({ const Value t139434 = T4_61541; ({ const Value t139435[] = {get(T4_61541, NM(0), SITE(93286)), get(T4_61541, NM(33), SITE(93287)), Value(3.0)}; invoke(t139434, NM(281), SITE(93288), t139435, uint32_t(3)); }); });
(void)({ const double t139436 = 0.9; set(c2_61546, NM(135), Value(t139436), SITE(93289)); t139436; });
(void)({ const Value t139437 = P14_61544; ({ const Value t139438[] = {({ const Value t139439 = listed({Value((-3.0)), Value((-0.8)), Value(1.4)}); ({ const Value t139440[] = {Value(function(w9949, "", 1, {}, 2))}; invoke(t139439, NM(41), SITE(93290), t139440, uint32_t(1)); }); }), ({ const Value t139441[] = {listed({Value(140.0), Value(116.0), Value(88.0)})}; call(f3_61545, undefined, t139441, uint32_t(1)); }), Value(Jmax(1.1, (0.09 * num(m3_61543))))}; invoke(t139437, NM(205), SITE(93291), t139438, uint32_t(3)); }); });
(void)({ const Value t139442 = P14_61544; ({ const Value t139443[] = {listed({listed({Value((-3.7)), Value(2.15)}), listed({Value((-3.1)), Value(3.1)}), listed({Value(1.6), Value(3.1)}), listed({Value(2.2), Value(2.15)})}), ({ const Value t139444[] = {listed({Value(152.0), Value(134.0), Value(98.0)})}; call(f3_61545, undefined, t139444, uint32_t(1)); })}; invoke(t139442, NM(203), SITE(93292), t139443, uint32_t(2)); }); });
{ double j_61549 = 0.0;
for (; (j_61549 < 2.0); (j_61549 = (j_61549 + 1.0))) {
{
double a2_61550 = ((-3.0) + (j_61549 * 2.2)); double sw_61551 = (0.06 * std::sin(({ double t139446 = (num(time_61547) * 0.9); (t139446 + (j_61549 * 2.0)); }))); bool on13_61552 = less(({ const Value t139447[] = {Value((3.0 + j_61549))}; call(r_61542, undefined, t139447, uint32_t(1)); }), Value(0.7), 0);
(void)({ const Value t139448 = P14_61544; ({ const Value t139449[] = {listed({listed({Value(a2_61550), Value(1.6)}), listed({Value(((a2_61550 + 1.1) + sw_61551)), Value((on13_61552 ? 0.3 : 0.62)), Value((a2_61550 + 2.2)), Value(1.6)}), listed({Value(((a2_61550 + 1.1) + sw_61551)), Value((on13_61552 ? 0.06 : 0.4)), Value(a2_61550), Value(1.6)})}), ({ const Value t139450[] = {({ Value t139452 = listed({listed({Value(192.0), Value(82.0), Value(66.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(206.0), Value(170.0), Value(86.0)})}); element(t139452, Jmod(double(i32(num(({ Value t139451 = get(q2_61540, NM(78), SITE(93293)); add(t139451, Value(j_61549)); }))) & i32(255.0)), 3.0)); })}; call(f3_61545, undefined, t139450, uint32_t(1)); })}; invoke(t139448, NM(456), SITE(93294), t139449, uint32_t(2)); }); });
if (on13_61552) {
{
(void)({ const Value t139453 = P14_61544; ({ const Value t139454[] = {listed({listed({Value((a2_61550 + 0.5)), Value(1.12)}), listed({Value(((a2_61550 + 1.1) + sw_61551)), Value(0.62), Value((a2_61550 + 1.62)), Value(1.0)})}), null, ({ const Value t139455[] = {listed({Value(92.0), Value(96.0), Value(110.0)})}; call(f3_61545, undefined, t139455, uint32_t(1)); })}; invoke(t139453, NM(456), SITE(93295), t139454, uint32_t(3)); }); });
(void)({ const Value t139456 = P14_61544; ({ const Value t139457[] = {Value((a2_61550 + 0.46)), Value(1.17), Value(0.13), ({ const Value t139458[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_61545, undefined, t139458, uint32_t(1)); })}; invoke(t139456, NM(207), SITE(93296), t139457, uint32_t(4)); }); });
(void)({ const Value t139459 = P14_61544; ({ const Value t139460[] = {listed({listed({listed({Value((a2_61550 + 1.6)), Value(1.0)}), listed({Value((a2_61550 + 1.95)), Value(1.2)})})}), ({ const Value t139461[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_61545, undefined, t139461, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_61543))))}; invoke(t139459, NM(205), SITE(93297), t139460, uint32_t(3)); }); });
if (less(m3_61543, Value(7.0), 1)) {
(void)({ const Value t139462[] = {K_61539, ({ const Value t139463 = P14_61544; ({ const Value t139464[] = {Value((a2_61550 + 0.46))}; invoke(t139463, NM(76), SITE(93298), t139464, uint32_t(1)); }); }), ({ const Value t139465 = P14_61544; ({ const Value t139466[] = {Value(0.0)}; invoke(t139465, NM(198), SITE(93299), t139466, uint32_t(1)); }); }), m3_61543, Value(1.36), Value(0.2)}; call(G.cone4_1957, undefined, t139462, uint32_t(6)); });
}
}
}
}
} }
(void)({ const Value t139467 = P14_61544; ({ const Value t139468[] = {Value(2.6), Value(0.0), Value(1.1), Value(1.3), ({ const Value t139469[] = {listed({Value(190.0), Value(70.0), Value(54.0)})}; call(f3_61545, undefined, t139469, uint32_t(1)); })}; invoke(t139467, NM(204), SITE(93300), t139468, uint32_t(5)); }); });
(void)({ const Value t139470 = P14_61544; ({ const Value t139471[] = {Value(2.7), Value(0.55), Value(0.9), Value(0.65), ({ const Value t139472 = K_61539; ({ const Value t139473[] = {({ const Value t139474 = K_61539; ({ const Value t139475[] = {({ const Value t139476 = get(K_61539, NM(190), SITE(93301)); ({ const Value t139477[] = {listed({Value(160.0), Value(186.0), Value(190.0)})}; invoke(t139476, NM(229), SITE(93302), t139477, uint32_t(1)); }); }), G.WARM11_1907, Value((0.6 * num(get(get(K_61539, NM(190), SITE(93303)), NM(179), SITE(93304)))))}; invoke(t139474, NM(189), SITE(93305), t139475, uint32_t(3)); }); })}; invoke(t139472, NM(188), SITE(93306), t139473, uint32_t(1)); }); })}; invoke(t139470, NM(204), SITE(93307), t139471, uint32_t(5)); }); });
(void)({ const Value t139478[] = {K_61539, add(get(q2_61540, NM(81), SITE(93308)), Value(5.0)), get(q2_61540, NM(74), SITE(93309)), get(q2_61540, NM(78), SITE(93310))}; call(G.scoot_1973, undefined, t139478, uint32_t(4)); });
return undefined;
}
// oilpalm 69876
Value w10008(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61996 = c[0]; 
Value bark2_61997 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.042)), Value(0.3)}), listed({Value((-0.052)), Value(0.46)}), listed({Value(0.052), Value(0.46)}), listed({Value(0.042), Value(0.3)}), listed({Value(0.05), Value(0.0)})}); Value m3_61998 = listed({bark2_61997});
{ double i_62000 = 0.0;
for (; (i_62000 < 13.0); (i_62000 = (i_62000 + 1.0))) {
{
double u_62001 = (i_62000 / 12.0); Value a2_62002 = ({ Value t140694 = ({ const Value t140692[] = {Value((-0.2)), Value((M_PI + 0.2)), Value(u_62001)}; call(G.mix_26, undefined, t140692, uint32_t(3)); }); add(t140694, Value((0.1 * (num(({ const Value t140693[] = {s2_61996, Value(i_62000)}; call(G.hash_29, undefined, t140693, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t140695 = m3_61998; ({ const Value t140696[] = {({ const Value t140697[] = {Value(0.0), Value(0.48), a2_62002, Value((0.5 + (0.08 * num(({ const Value t140698[] = {s2_61996, Value(i_62000), Value(2.0)}; call(G.hash_29, undefined, t140698, uint32_t(3)); }))))), Value((0.16 + (0.22 * std::fabs(std::cos(num(a2_62002)))))), Value(0.055), Value(4.0)}; call(G.frond_1931, undefined, t140697, uint32_t(7)); })}; invoke(t140695, NM(5), SITE(94214), t140696, uint32_t(1)); }); });
}
} }
Value g_61999 = ({ const Value t140699[] = {m3_61998}; call(G.many3_1926, undefined, t140699, uint32_t(1)); });
(void)({ const Value t140700 = bark2_61997; set(g_61999, NM(185), t140700, SITE(94215)); t140700; });
(void)({ const double t140701 = 14.0; set(g_61999, NM(1392), Value(t140701), SITE(94216)); t140701; });
(void)({ const Value t140702 = listed({listed({Value((-0.04)), Value(0.0)}), listed({Value((-0.04)), Value(0.4)}), listed({Value((-0.5)), Value(0.34)}), listed({Value((-0.42)), Value(0.62)}), listed({Value((-0.2)), Value(0.84)}), listed({Value(0.0), Value(0.98)}), listed({Value(0.2), Value(0.84)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.5), Value(0.34)}), listed({Value(0.04), Value(0.4)}), listed({Value(0.04), Value(0.0)})}); set(g_61999, NM(305), t140702, SITE(94217)); t140702; });
return g_61999;
}
// function 72083
Value w10141(const Call& c) { (void)c;   const Value r_62997 = c.fn->held_()[0];  Value a2_63006 = c[0]; 
return ({ const Value t143446[] = {add(a2_63006, Value(20.0))}; call(r_62997, undefined, t143446, uint32_t(1)); });
}
// function 73096
Value w10261(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_63810 = c.fn->held_()[0]; const Value b_63811 = c.fn->held_()[1]; const Value most_63812 = c.fn->held_()[2];  Value d_63813 = c[0]; 
return ({ const Value t145724[] = {a2_63810, b_63811, Value((num(({ const Value t145725[] = {d_63813}; call(G.capeGreen_2078, undefined, t145725, uint32_t(1)); })) * num(most_63812)))}; call(G.rgb3_2059, undefined, t145724, uint32_t(3)); });
}
// harvest 73098
Value w10264(const Call& c) { Globals& G = *now_; (void)c;     Value e_63818 = c[0]; 
return ({ const Value t145731 = ({ const Value t145729[] = {e_63818}; call(G.dryDay2_2063, undefined, t145729, uint32_t(1)); }); !truthy(t145731) ? t145731 : Value((({ Value t145730 = get(e_63818, NM(301), SITE(97156)); equal(t145730, ({ 0.0; undefined; })); }) || (less(get(e_63818, NM(301), SITE(97157)), Value(22.0), 1) && less(get(e_63818, NM(301), SITE(97158)), Value(105.0), 0)))); });
}
// function 75925
Value w10464(const Call& c) { (void)c;   const Value k_64405 = c.fn->held_()[0];  Value q2_64406 = c[0]; 
return Value((truthy(element(q2_64406, k_64405)) ? 1.0 : 0.0));
}
// surfers 77238
Value w10547(const Call& c) { Globals& G = *now_; (void)c;     Value K_65102 = c[0]; Value q2_65103 = c[1]; Value T4_65104 = c[2]; 
const Value t149237 = K_65102; needObject(t149237); Value c2_65105 = get(t149237, NM(99), SITE(99167)); Value css11_65106 = get(t149237, NM(188), SITE(99168)); Value L2_65107 = get(t149237, NM(190), SITE(99169));
{ double j_65108 = 0.0;
for (; (j_65108 < 4.0); (j_65108 = (j_65108 + 1.0))) {
{
double z_65109 = ({ Value t149239 = get(q2_65103, NM(74), SITE(99170)); (num(t149239) * (1.0 + (0.09 * j_65108))); }); double m3_65110 = ({ Value t149240 = get(K_65102, NM(154), SITE(99171)); (num(t149240) / num(add(Value(z_65109), get(K_65102, NM(249), SITE(99172))))); }); double t_65111 = Jmod(num(({ double t149243 = (num(get(K_65102, NM(94), SITE(99173))) * 0.06); add(Value(t149243), ({ const Value t149241 = T4_65104; ({ const Value t149242[] = {Value(j_65108)}; invoke(t149241, NM(97), SITE(99174), t149242, uint32_t(1)); }); })); })), 1.0); bool go4_65112 = (t_65111 > 0.6); double u_65113 = ((t_65111 - 0.6) / 0.4); double X_65114 = (({ double t149244 = (num(get(q2_65103, NM(81), SITE(99175))) - 12.0); (t149244 + (j_65108 * 7.0)); }) + (go4_65112 ? (u_65113 * 26.0) : 0.0)); Value x_65115 = ({ const Value t149245 = K_65102; ({ const Value t149246[] = {Value(X_65114), Value(z_65109)}; invoke(t149245, NM(260), SITE(99176), t149246, uint32_t(2)); }); }); double y_65116 = ({ Value t149250 = ({ const Value t149247 = K_65102; ({ const Value t149248[] = {Value(0.0), Value(z_65109)}; invoke(t149247, NM(261), SITE(99177), t149248, uint32_t(2)); }); }); (num(t149250) - (go4_65112 ? ((0.5 * std::sin((M_PI * u_65113))) * m3_65110) : ((0.1 * m3_65110) * std::sin(num(({ Value t149249 = get(K_65102, NM(94), SITE(99178)); add(t149249, Value(j_65108)); })))))); }); Value P14_65117 = ({ const Value t149251[] = {K_65102, x_65115, Value(y_65116), Value(m3_65110), get(T4_65104, NM(196), SITE(99179))}; call(G.pen4_1916, undefined, t149251, uint32_t(5)); });
if (go4_65112) {
{
double a2_65119 = std::sin((M_PI * Jmin(1.0, (u_65113 * 1.1))));
(void)({ const Value t149252 = P14_65117; ({ const Value t149253[] = {listed({listed({Value((-7.0)), Value((-0.1))}), listed({Value((-2.0)), Value((1.5 * a2_65119)), Value(1.4), Value((1.1 * a2_65119))}), listed({Value(5.0), Value((0.9 * a2_65119)), Value(9.0), Value((-0.1))})}), ({ const Value t149254[] = {({ const Value t149255 = K_65102; ({ const Value t149256[] = {({ const Value t149257 = K_65102; ({ const Value t149258[] = {get(L2_65107, NM(238), SITE(99180)), listed({Value(90.0), Value(190.0), Value(190.0)}), Value((0.4 * num(get(L2_65107, NM(223), SITE(99181)))))}; invoke(t149257, NM(189), SITE(99182), t149258, uint32_t(3)); }); }), G.WHITE15_2142, Value((0.3 * num(get(L2_65107, NM(223), SITE(99183)))))}; invoke(t149255, NM(189), SITE(99184), t149256, uint32_t(3)); }); }), Value((0.8 * a2_65119))}; call(css11_65106, undefined, t149254, uint32_t(2)); }), Value(false)}; invoke(t149252, NM(456), SITE(99185), t149253, uint32_t(3)); }); });
(void)({ const Value t149259 = P14_65117; ({ const Value t149260[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-2.0)), Value((0.9 * a2_65119))}), listed({Value(2.0), Value((0.7 * a2_65119))})})}), ({ const Value t149261[] = {G.WHITE15_2142, Value(((0.7 * a2_65119) * (0.3 + (0.7 * num(get(L2_65107, NM(223), SITE(99186)))))))}; call(css11_65106, undefined, t149261, uint32_t(2)); }), Value(1.6)}; invoke(t149259, NM(205), SITE(99187), t149260, uint32_t(3)); }); });
}
}
(void)({ const Value t149262 = P14_65117; ({ const Value t149263[] = {listed({listed({listed({Value((-1.0)), Value(0.1)}), listed({Value(1.1), Value((go4_65112 ? 0.32 : 0.16))})})}), ({ const Value t149264 = T4_65104; ({ const Value t149265[] = {({ Value t149266 = G.SHADE_2149; element(t149266, Jmod(j_65108, 6.0)); })}; invoke(t149264, NM(134), SITE(99188), t149265, uint32_t(1)); }); }), Value(Jmax(1.3, (0.16 * m3_65110)))}; invoke(t149262, NM(205), SITE(99189), t149263, uint32_t(3)); }); });
Value skin2_65118 = ({ const Value t149267 = T4_65104; ({ const Value t149268[] = {listed({Value(184.0), Value(136.0), Value(104.0)})}; invoke(t149267, NM(134), SITE(99190), t149268, uint32_t(1)); }); });
if ((go4_65112 && (u_65113 < 0.94))) {
{
(void)({ const Value t149269 = P14_65117; ({ const Value t149270[] = {listed({listed({listed({Value((-0.35)), Value(0.3)}), listed({Value((-0.1)), Value(0.8)}), listed({Value(0.3), Value(0.35)})}), listed({listed({Value((-0.1)), Value(0.8)}), listed({Value(0.05), Value(1.35)})}), listed({listed({Value((-0.5)), Value(1.25)}), listed({Value(0.05), Value(1.25)}), listed({Value(0.55), Value(1.1)})})}), skin2_65118, Value(Jmax(1.2, (0.16 * m3_65110)))}; invoke(t149269, NM(205), SITE(99191), t149270, uint32_t(3)); }); });
(void)({ const Value t149271 = P14_65117; ({ const Value t149272[] = {Value(0.1), Value(1.55), Value(0.15), skin2_65118, Value(false)}; invoke(t149271, NM(207), SITE(99192), t149272, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t149273 = P14_65117; ({ const Value t149274[] = {listed({listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.02), Value(0.75)})})}), ({ const Value t149275 = T4_65104; ({ const Value t149276[] = {listed({Value(54.0), Value(66.0), Value(76.0)})}; invoke(t149275, NM(134), SITE(99193), t149276, uint32_t(1)); }); }), Value(Jmax(1.4, (0.26 * m3_65110)))}; invoke(t149273, NM(205), SITE(99194), t149274, uint32_t(3)); }); });
(void)({ const Value t149277 = P14_65117; ({ const Value t149278[] = {Value(0.03), Value(0.95), Value(0.15), skin2_65118, Value(false)}; invoke(t149277, NM(207), SITE(99195), t149278, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// turtlenest 77278
Value w10550(const Call& c) { Globals& G = *now_; (void)c;     Value K_65138 = c[0]; Value q2_65139 = c[1]; Value T4_65140 = c[2]; 
Value P14_65141 = ({ const Value t149333[] = {K_65138, T4_65140}; call(G.small5_2154, undefined, t149333, uint32_t(2)); });
for (Walk t149334(listed({Value((-1.2)), Value(1.2), Value(0.0)})); t149334.next();) { Value a2_65142 = t149334.now();
(void)({ const Value t149335 = P14_65141; ({ const Value t149336[] = {listed({listed({listed({a2_65142, Value(0.0)}), listed({a2_65142, Value(1.1)})})}), ({ const Value t149337 = T4_65140; ({ const Value t149338[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; invoke(t149337, NM(134), SITE(99229), t149338, uint32_t(1)); }); }), Value(1.4)}; invoke(t149335, NM(205), SITE(99230), t149336, uint32_t(3)); }); });
}
(void)({ const Value t149339 = P14_65141; ({ const Value t149340[] = {listed({listed({listed({Value((-1.2)), Value(0.8)}), listed({Value(0.0), Value(0.8)}), listed({Value(1.2), Value(0.8)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), ({ const Value t149341 = T4_65140; ({ const Value t149342[] = {listed({Value(226.0), Value(140.0), Value(70.0)})}; invoke(t149341, NM(134), SITE(99231), t149342, uint32_t(1)); }); }), Value(1.2)}; invoke(t149339, NM(205), SITE(99232), t149340, uint32_t(3)); }); });
(void)({ const Value t149343 = P14_65141; ({ const Value t149344[] = {Value((-0.4)), Value(0.7), Value(0.8), Value(0.6), ({ const Value t149345 = T4_65140; ({ const Value t149346[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t149345, NM(134), SITE(99233), t149346, uint32_t(1)); }); })}; invoke(t149343, NM(204), SITE(99234), t149344, uint32_t(5)); }); });
(void)({ const Value t149347 = P14_65141; ({ const Value t149348[] = {Value(0.0), Value(1.0), Value(0.15), ({ const Value t149349 = T4_65140; ({ const Value t149350[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t149349, NM(134), SITE(99235), t149350, uint32_t(1)); }); }), Value(false)}; invoke(t149347, NM(207), SITE(99236), t149348, uint32_t(5)); }); });
(void)({ const Value t149351 = P14_65141; ({ const Value t149352[] = {Value(0.19), Value(1.03), Value(0.06), ({ const Value t149353 = T4_65140; ({ const Value t149354[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t149353, NM(134), SITE(99237), t149354, uint32_t(1)); }); }), Value(false)}; invoke(t149351, NM(207), SITE(99238), t149352, uint32_t(5)); }); });
(void)({ const Value t149355 = P14_65141; ({ const Value t149356[] = {listed({listed({listed({Value((-0.2)), Value(1.16)}), listed({Value(0.2), Value(0.86)})}), listed({listed({Value((-0.18)), Value(0.86)}), listed({Value(0.12), Value(1.18)})})}), ({ const Value t149357 = T4_65140; ({ const Value t149358[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t149357, NM(134), SITE(99239), t149358, uint32_t(1)); }); }), Value(1.2)}; invoke(t149355, NM(205), SITE(99240), t149356, uint32_t(3)); }); });
return undefined;
}
// roosters 77693
Value w10601(const Call& c) { Globals& G = *now_; (void)c;     Value K_65485 = c[0]; Value q2_65486 = c[1]; Value T4_65487 = c[2]; 
Value f3_65488 = get(T4_65487, NM(134), SITE(99937));
{ double j_65489 = 0.0;
for (; (j_65489 < 5.0); (j_65489 = (j_65489 + 1.0))) {
{
Value X_65490 = ({ Value t150338 = ({ Value t150336 = get(q2_65486, NM(81), SITE(99938)); add(t150336, Value(((num(({ const Value t150334 = T4_65487; ({ const Value t150335[] = {Value(j_65489)}; invoke(t150334, NM(97), SITE(99939), t150335, uint32_t(1)); }); })) - 0.5) * 7.0))); }); add(t150338, Value((0.4 * std::sin(({ double t150337 = (num(get(K_65485, NM(94), SITE(99940))) * 0.7); (t150337 + (j_65489 * 2.0)); }))))); }); const Value t150340 = listOf(({ const Value t150339[] = {K_65485, X_65490, get(q2_65486, NM(74), SITE(99941))}; call(G.foot4_1958, undefined, t150339, uint32_t(3)); })); Value x_65491 = element(t150340, 0.0); Value y_65492 = element(t150340, 1.0); Value m3_65493 = element(t150340, 2.0); Value P14_65494 = ({ const Value t150341[] = {K_65485, x_65491, y_65492, m3_65493, get(T4_65487, NM(196), SITE(99942)), Value((less(({ const Value t150342 = T4_65487; ({ const Value t150343[] = {Value((10.0 + j_65489))}; invoke(t150342, NM(97), SITE(99943), t150343, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_1916, undefined, t150341, uint32_t(6)); }); double k_65495 = (truthy(j_65489) ? 0.8 : 1.15); double peck_65496 = (truthy(({ const double t150345 = j_65489; !truthy(t150345) ? Value(t150345) : Value((std::sin(({ double t150344 = (num(get(K_65485, NM(94), SITE(99944))) * 2.2); (t150344 + j_65489); })) > 0.4)); })) ? 0.16 : 0.0);

(void)({ const Value t150346 = P14_65494; ({ const Value t150347[] = {listed({f10602(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.18)})}), k_65495), f10602(listed({listed({Value(0.07), Value(0.0)}), listed({Value(0.07), Value(0.18)})}), k_65495)}), ({ const Value t150348[] = {listed({Value(214.0), Value(160.0), Value(70.0)})}; call(f3_65488, undefined, t150348, uint32_t(1)); }), Value(1.0)}; invoke(t150346, NM(205), SITE(99945), t150347, uint32_t(3)); }); });
(void)({ const Value t150349 = P14_65494; ({ const Value t150350[] = {f10602(listed({listed({Value((-0.26)), Value(0.3)}), listed({Value((-0.1)), Value(0.1), Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.26), Value(0.2), Value((0.42 - peck_65496))}), listed({Value(0.26), Value((0.54 - peck_65496))}), listed({Value(0.36), Value((0.48 - peck_65496))}), listed({Value(0.28), Value((0.6 - peck_65496))}), listed({Value(0.14), Value((0.62 - peck_65496)), Value(0.1), Value(0.42)}), listed({Value(0.0), Value(0.34), Value((-0.26)), Value(0.3)})}), k_65495), ({ const Value t150351[] = {(truthy(j_65489) ? listed({Value(176.0), Value(128.0), Value(82.0)}) : listed({Value(168.0), Value(78.0), Value(44.0)}))}; call(f3_65488, undefined, t150351, uint32_t(1)); }), Value(less(m3_65493, Value(5.0), 1))}; invoke(t150349, NM(456), SITE(99946), t150350, uint32_t(3)); }); });
if (!truthy(j_65489)) {
(void)({ const Value t150352 = P14_65494; ({ const Value t150353[] = {f10602(listed({listed({Value((-0.2)), Value(0.3)}), listed({Value((-0.5)), Value(0.4), Value((-0.44)), Value(0.7)}), listed({Value((-0.3)), Value(0.72), Value((-0.12)), Value(0.4)})}), k_65495), ({ const Value t150354[] = {listed({Value(44.0), Value(78.0), Value(74.0)})}; call(f3_65488, undefined, t150354, uint32_t(1)); })}; invoke(t150352, NM(456), SITE(99947), t150353, uint32_t(2)); }); });
}
(void)({ const Value t150355 = P14_65494; ({ const Value t150356[] = {listed({f10602(listed({listed({Value(0.2), Value((0.62 - peck_65496))}), listed({Value(0.28), Value((0.66 - peck_65496))})}), k_65495)}), ({ const Value t150357[] = {listed({Value(204.0), Value(52.0), Value(46.0)})}; call(f3_65488, undefined, t150357, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(m3_65493))))}; invoke(t150355, NM(205), SITE(99948), t150356, uint32_t(3)); }); });
}
} }
return undefined;
}
// teatro 78989
Value w10674(const Call& c) { Globals& G = *now_; (void)c;     Value K_65892 = c[0]; Value i_65893 = c[1]; Value T4_65894 = c[2]; 
Value P14_65895 = ({ const Value t151381[] = {K_65892, i_65893, T4_65894}; call(G.PT3_2218, undefined, t151381, uint32_t(3)); }); Value mat5_65896 = ({ const Value t151382[] = {K_65892}; call(G.near6_1913, undefined, t151382, uint32_t(1)); }); const Value t151383 = K_65892; needObject(t151383); Value L2_65897 = get(t151383, NM(190), SITE(100542)); Value q2_65898 = ({ Value t151387 = listed({({ const Value t151384[] = {listed({Value(112.0), Value(176.0), Value(172.0)})}; call(mat5_65896, undefined, t151384, uint32_t(1)); }), ({ const Value t151385[] = {listed({Value(232.0), Value(172.0), Value(152.0)})}; call(mat5_65896, undefined, t151385, uint32_t(1)); }), ({ const Value t151386[] = {listed({Value(236.0), Value(208.0), Value(140.0)})}; call(mat5_65896, undefined, t151386, uint32_t(1)); })}); element(t151387, Jmod(num(get(i_65893, NM(72), SITE(100543))), 3.0)); }); Value pale2_65899 = ({ const Value t151388[] = {G.CREAM3_2216}; call(mat5_65896, undefined, t151388, uint32_t(1)); }); Value on13_65900 = ({ const Value t151389[] = {get(L2_65897, NM(179), SITE(100544)), Value(0.02), Value(0.4)}; call(G.ease_28, undefined, t151389, uint32_t(3)); });
(void)({ const Value t151390 = P14_65895; ({ const Value t151391[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(11.0), q2_65898}; invoke(t151390, NM(204), SITE(100545), t151391, uint32_t(5)); }); });
(void)({ const Value t151392 = P14_65895; ({ const Value t151393[] = {listed({listed({Value((-13.0)), Value(11.0)}), listed({Value((-13.0)), Value(12.0)}), listed({Value((-6.0)), Value(12.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value(6.0), Value(14.0)}), listed({Value(6.0), Value(12.0)}), listed({Value(13.0), Value(12.0)}), listed({Value(13.0), Value(11.0)})}), q2_65898}; invoke(t151392, NM(203), SITE(100546), t151393, uint32_t(2)); }); });
{ double e_65901 = 0.0;
for (; (e_65901 < 5.0); (e_65901 = (e_65901 + 1.0))) {
(void)({ const Value t151395 = P14_65895; ({ const Value t151396[] = {Value(((-11.4) + (e_65901 * 1.5))), Value(5.4), Value(0.7), Value(5.0), pale2_65899, Value(false)}; invoke(t151395, NM(204), SITE(100547), t151396, uint32_t(6)); }); });
} }
{ double e_65902 = 0.0;
for (; (e_65902 < 5.0); (e_65902 = (e_65902 + 1.0))) {
(void)({ const Value t151398 = P14_65895; ({ const Value t151399[] = {Value((4.6 + (e_65902 * 1.5))), Value(5.4), Value(0.7), Value(5.0), pale2_65899, Value(false)}; invoke(t151398, NM(204), SITE(100548), t151399, uint32_t(6)); }); });
} }
(void)({ const Value t151400 = P14_65895; ({ const Value t151401[] = {Value((-10.0)), Value(0.1), Value(20.0), Value(3.2), ({ const Value t151402 = K_65892; ({ const Value t151403[] = {({ const Value t151404 = K_65892; ({ const Value t151405[] = {({ const Value t151406 = L2_65897; ({ const Value t151407[] = {listed({Value(92.0), Value(74.0), Value(66.0)})}; invoke(t151406, NM(229), SITE(100549), t151407, uint32_t(1)); }); }), listed({Value(255.0), Value(210.0), Value(146.0)}), Value((0.85 * num(get(L2_65897, NM(179), SITE(100550)))))}; invoke(t151404, NM(189), SITE(100551), t151405, uint32_t(3)); }); })}; invoke(t151402, NM(188), SITE(100552), t151403, uint32_t(1)); }); })}; invoke(t151400, NM(204), SITE(100553), t151401, uint32_t(5)); }); });
(void)({ const Value t151408 = P14_65895; ({ const Value t151409[] = {Value((-2.0)), Value(0.1), Value(4.0), Value(2.4), ({ const Value t151410[] = {listed({Value(142.0), Value(58.0), Value(54.0)})}; call(mat5_65896, undefined, t151410, uint32_t(1)); })}; invoke(t151408, NM(204), SITE(100554), t151409, uint32_t(5)); }); });
(void)({ const Value t151411 = P14_65895; ({ const Value t151412[] = {listed({listed({Value((-12.0)), Value(3.4)}), listed({Value((-12.0)), Value(5.0)}), listed({Value((-10.4)), Value(5.4)}), listed({Value(10.4), Value(5.4)}), listed({Value(12.0), Value(5.0)}), listed({Value(12.0), Value(3.4)})}), ({ const Value t151413 = K_65892; ({ const Value t151414[] = {({ const Value t151415 = K_65892; ({ const Value t151416[] = {({ const Value t151417 = L2_65897; ({ const Value t151418[] = {listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t151417, NM(229), SITE(100555), t151418, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), on13_65900}; invoke(t151415, NM(189), SITE(100556), t151416, uint32_t(3)); }); })}; invoke(t151413, NM(188), SITE(100557), t151414, uint32_t(1)); }); })}; invoke(t151411, NM(203), SITE(100558), t151412, uint32_t(2)); }); });
(void)({ const Value t151419 = P14_65895; ({ const Value t151420[] = {({ Value t151421 = listed({TX(7572), TX(7573), TX(7574)}); element(t151421, Jmod(num(get(i_65893, NM(72), SITE(100559))), 3.0)); }), Value(0.0), Value(3.9), Value(1.0), ({ const Value t151422[] = {listed({Value(142.0), Value(52.0), Value(50.0)})}; call(mat5_65896, undefined, t151422, uint32_t(1)); })}; invoke(t151419, NM(60), SITE(100560), t151420, uint32_t(5)); }); });
(void)({ const Value t151423 = P14_65895; ({ const Value t151424[] = {Value((-1.6)), Value(5.2), Value(3.2), Value(15.0), ({ const Value t151425[] = {listed({Value(62.0), Value(92.0), Value(122.0)})}; call(mat5_65896, undefined, t151425, uint32_t(1)); })}; invoke(t151423, NM(204), SITE(100561), t151424, uint32_t(5)); }); });
(void)({ const Value t151428 = ({ const Value t151426 = TX(7575); ({ const Value t151427[] = {TX(26)}; invoke(t151426, NM(45), SITE(100562), t151427, uint32_t(1)); }); }); ({ const Value t151429[] = {Value(function(w10675, "", 2, {K_65892, P14_65895}, 2))}; invoke(t151428, NM(12), SITE(100563), t151429, uint32_t(1)); }); });
(void)({ const Value t151430[] = {K_65892, P14_65895, listed({listed({listed({Value((-1.8)), Value(5.2)}), listed({Value((-1.8)), Value(20.4)}), listed({Value(1.8), Value(20.4)}), listed({Value(1.8), Value(5.2)})})}), get(G.NEON3_1911, NM(864), SITE(100564)), Value(1.4)}; call(G.tube4_1918, undefined, t151430, uint32_t(5)); });
(void)({ const Value t151431[] = {K_65892, P14_65895, listed({listed({listed({Value((-12.0)), Value(5.1)}), listed({Value(12.0), Value(5.1)})}), listed({listed({Value((-12.0)), Value(3.4)}), listed({Value(12.0), Value(3.4)})})}), get(G.NEON3_1911, NM(1498), SITE(100565)), Value(1.3)}; call(G.tube4_1918, undefined, t151431, uint32_t(5)); });
if (less(get(L2_65897, NM(179), SITE(100566)), Value(0.01), 1)) {
{
(void)({ const Value t151432[] = {K_65892, ({ const Value t151433 = P14_65895; ({ const Value t151434[] = {Value(0.0)}; invoke(t151433, NM(76), SITE(100567), t151434, uint32_t(1)); }); }), ({ const Value t151435 = P14_65895; ({ const Value t151436[] = {Value(12.0)}; invoke(t151435, NM(198), SITE(100568), t151436, uint32_t(1)); }); }), Value((13.0 * num(get(P14_65895, NM(191), SITE(100569))))), get(G.NEON3_1911, NM(775), SITE(100570)), Value((0.3 * num(get(L2_65897, NM(179), SITE(100571)))))}; call(G.glow2_1917, undefined, t151432, uint32_t(6)); });
(void)({ const Value t151437[] = {K_65892, P14_65895, ({ const Value t151438 = global(NM(126), SITE(100572)); ({ const Value t151439[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w10676, "", 2, {}, 2))}; invoke(t151438, NM(127), SITE(100573), t151439, uint32_t(2)); }); }), G.WARM15_2210, Value(1.0), Value(0.8)}; call(G.lampRow_1966, undefined, t151437, uint32_t(6)); });
}
}
{ double e_65907 = 0.0;
for (; (e_65907 < 4.0); (e_65907 = (e_65907 + 1.0))) {
(void)({ const Value t151441[] = {K_65892, P14_65895, Value(({ double t151442 = (num(get(i_65893, NM(81), SITE(100574))) - 7.0); (t151442 + (e_65907 * 1.1)); })), Value(59.4), ({ Obj* t151443 = object(2); copyInto(t151443, ({ const Value t151444 = K_65892; ({ const Value t151445[] = {({ Value t151446 = get(i_65893, NM(72), SITE(100575)); add(t151446, Value(e_65907)); })}; invoke(t151444, NM(323), SITE(100576), t151445, uint32_t(1)); }); })); t151443->put(NM(85), Value(1.0)); Value{t151443}; })}; call(G.folkAt_2224, undefined, t151441, uint32_t(5)); });
} }
return undefined;
}
// Q 79803
Value f10754(Value l_66479) { 
return ({ const Value t153375 = l_66479; ({ const Value t153376[] = {Value(function(w10755, "", 1, {}, 2))}; invoke(t153375, NM(41), SITE(101578), t153376, uint32_t(1)); }); });
}
// son 80073
Value w10783(const Call& c) { Globals& G = *now_; (void)c;     Value K_66673 = c[0]; Value q2_66674 = c[1]; Value T4_66675 = c[2]; 
Value P14_66676 = ({ const Value t153941[] = {K_66673, T4_66675}; call(G.S0_2259, undefined, t153941, uint32_t(2)); }); Value f3_66677 = get(T4_66675, NM(134), SITE(101896)); double w_66678 = (num(get(K_66673, NM(94), SITE(101897))) * 3.4);
{ double e_66679 = 0.0;
for (; (e_66679 < 2.0); (e_66679 = (e_66679 + 1.0))) {
{
(void)({ const Value t153943 = P14_66676; ({ const Value t153944[] = {listed({listed({Value((0.5 + (e_66679 * 0.5))), Value(0.0)}), listed({Value((0.36 + (e_66679 * 0.5))), Value(0.5)}), listed({Value((0.44 + (e_66679 * 0.5))), Value(0.9)}), listed({Value((0.82 + (e_66679 * 0.5))), Value(0.9)}), listed({Value((0.9 + (e_66679 * 0.5))), Value(0.5)}), listed({Value((0.76 + (e_66679 * 0.5))), Value(0.0)})}), ({ const Value t153945[] = {(truthy(e_66679) ? listed({Value(186.0), Value(92.0), Value(58.0)}) : listed({Value(212.0), Value(146.0), Value(72.0)}))}; call(f3_66677, undefined, t153945, uint32_t(1)); })}; invoke(t153943, NM(456), SITE(101898), t153944, uint32_t(2)); }); });
(void)({ const Value t153946 = P14_66676; ({ const Value t153947[] = {Value((0.42 + (e_66679 * 0.5))), Value(0.86), Value(0.42), Value(0.08), ({ const Value t153948[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(f3_66677, undefined, t153948, uint32_t(1)); }), Value(false)}; invoke(t153946, NM(204), SITE(101899), t153947, uint32_t(6)); }); });
}
} }
(void)({ const Value t153949 = K_66673; ({ const Value t153950[] = {get(q2_66674, NM(81), SITE(101900)), get(q2_66674, NM(74), SITE(101901)), ({ Obj* t153951 = object(5); copyInto(t153951, ({ const Value t153952 = K_66673; ({ const Value t153953[] = {get(q2_66674, NM(78), SITE(101902))}; invoke(t153952, NM(323), SITE(101903), t153953, uint32_t(1)); }); })); t153951->put(NM(84), TX(608)); t153951->put(NM(85), Value(1.0)); t153951->put(NM(115), Value(1.0)); t153951->put(NM(116), TX(7597)); Value{t153951}; })}; invoke(t153949, NM(96), SITE(101904), t153950, uint32_t(3)); }); });
(void)({ const Value t153954 = K_66673; ({ const Value t153955[] = {add(get(q2_66674, NM(81), SITE(101905)), Value(2.4)), get(q2_66674, NM(74), SITE(101906)), ({ Obj* t153956 = object(5); copyInto(t153956, ({ const Value t153957 = K_66673; ({ const Value t153958[] = {add(get(q2_66674, NM(78), SITE(101907)), Value(1.0))}; invoke(t153957, NM(323), SITE(101908), t153958, uint32_t(1)); }); })); t153956->put(NM(85), Value(1.0)); t153956->put(NM(84), TX(48)); t153956->put(NM(115), Value(1.0)); t153956->put(NM(116), TX(6630)); Value{t153956}; })}; invoke(t153954, NM(96), SITE(101909), t153955, uint32_t(3)); }); });
(void)({ const Value t153959 = P14_66676; ({ const Value t153960[] = {listed({listed({listed({Value(2.5), Value(1.44)}), listed({Value(3.3), Value((1.5 + (0.06 * std::sin(w_66678))))})})}), ({ const Value t153961[] = {listed({Value(226.0), Value(184.0), Value(84.0)})}; call(f3_66677, undefined, t153961, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(T4_66675, NM(191), SITE(101910))))))}; invoke(t153959, NM(205), SITE(101911), t153960, uint32_t(3)); }); });
(void)({ const Value t153962 = P14_66676; ({ const Value t153963[] = {listed({listed({Value(3.2), Value(1.6)}), listed({Value(3.5), Value(1.7)}), listed({Value(3.5), Value(1.3)}), listed({Value(3.2), Value(1.42)})}), ({ const Value t153964[] = {listed({Value(226.0), Value(184.0), Value(84.0)})}; call(f3_66677, undefined, t153964, uint32_t(1)); })}; invoke(t153962, NM(203), SITE(101912), t153963, uint32_t(2)); }); });
(void)({ const Value t153965 = K_66673; ({ const Value t153966[] = {add(get(q2_66674, NM(81), SITE(101913)), Value(4.4)), get(q2_66674, NM(74), SITE(101914)), ({ Obj* t153967 = object(2); copyInto(t153967, ({ const Value t153968 = K_66673; ({ const Value t153969[] = {add(get(q2_66674, NM(78), SITE(101915)), Value(2.0))}; invoke(t153968, NM(323), SITE(101916), t153969, uint32_t(1)); }); })); t153967->put(NM(85), Value((-1.0))); Value{t153967}; })}; invoke(t153965, NM(96), SITE(101917), t153966, uint32_t(3)); }); });
(void)({ const Value t153970 = P14_66676; ({ const Value t153971[] = {listed({listed({Value(3.7), Value(0.1)}), listed({Value(3.4), Value(0.6), Value(3.8), Value(0.84)}), listed({Value(3.7), Value(1.1), Value(4.0), Value(1.2)}), listed({Value(4.3), Value(1.1), Value(4.2), Value(0.84)}), listed({Value(4.6), Value(0.6), Value(4.3), Value(0.1)})}), ({ const Value t153972[] = {listed({Value(132.0), Value(74.0), Value(48.0)})}; call(f3_66677, undefined, t153972, uint32_t(1)); })}; invoke(t153970, NM(456), SITE(101918), t153971, uint32_t(2)); }); });
(void)({ const Value t153973 = P14_66676; ({ const Value t153974[] = {listed({listed({listed({Value(4.0), Value(1.2)}), listed({Value(4.04), Value(2.0)})})}), ({ const Value t153975[] = {listed({Value(72.0), Value(50.0), Value(40.0)})}; call(f3_66677, undefined, t153975, uint32_t(1)); }), Value(Jmax(1.4, (0.09 * num(get(T4_66675, NM(191), SITE(101919))))))}; invoke(t153973, NM(205), SITE(101920), t153974, uint32_t(3)); }); });
for (Walk t153976(listed({Value((-1.0)), Value(1.0)})); t153976.next();) { Value d_66680 = t153976.now();
(void)({ const Value t153977 = K_66673; ({ const Value t153978[] = {Value((({ double t153979 = (num(get(q2_66674, NM(81), SITE(101921))) - 3.0); (t153979 + (num(d_66680) * 0.42)); }) + (0.16 * std::sin((w_66678 * 0.5))))), get(q2_66674, NM(74), SITE(101922)), ({ Obj* t153980 = object(3); copyInto(t153980, ({ const Value t153981 = K_66673; ({ const Value t153982[] = {add(add(get(q2_66674, NM(78), SITE(101923)), Value(5.0)), d_66680)}; invoke(t153981, NM(323), SITE(101924), t153982, uint32_t(1)); }); })); t153980->put(NM(85), ((std::sin((w_66678 * 0.25)) > 0.0) ? Value((-num(d_66680))) : d_66680)); t153980->put(NM(84), ((std::sin(num(add(Value((w_66678 * 0.5)), d_66680))) > 0.0) ? TX(940) : TX(48))); Value{t153980}; })}; invoke(t153977, NM(96), SITE(101925), t153978, uint32_t(3)); }); });
}
return undefined;
}
// function 80142
Value w10790(const Call& c) { Globals& G = *now_; (void)c;   const Value K_66715 = c.fn->held_()[0]; const Value q2_66716 = c.fn->held_()[1]; const double dir_66718 = num(c.fn->held_()[2]); const Value u_66719 = c.fn->held_()[3]; const Value T4_66717 = c.fn->held_()[4];   
{ double e_66725 = 0.0;
for (; (e_66725 < 6.0); (e_66725 = (e_66725 + 1.0))) {
(void)({ const Value t154093 = K_66715; ({ const Value t154094[] = {({ Value t154096 = get(q2_66716, NM(81), SITE(101977)); add(t154096, Value((dir_66718 * ({ double t154095 = (num(u_66719) - (truthy(e_66725) ? 1.6 : 0.0)); (t154095 - (e_66725 * 0.8)); })))); }), ({ Value t154097 = get(q2_66716, NM(74), SITE(101978)); add(t154097, Value((Jmod(e_66725, 3.0) * 0.4))); }), ({ Obj* t154098 = object(4); copyInto(t154098, ({ const Value t154099 = K_66715; ({ const Value t154100[] = {({ Value t154101 = get(q2_66716, NM(78), SITE(101979)); add(t154101, Value(e_66725)); })}; invoke(t154099, NM(323), SITE(101980), t154100, uint32_t(1)); }); })); t154098->put(NM(85), Value(dir_66718)); t154098->put(NM(79), Value(({ double t154102 = (num(u_66719) * 4.0); (t154102 + e_66725); }))); copyInto(t154098, (truthy(e_66725) ? Value(object()) : made(SHAPE(153), {TX(7599), TX(7599)}))); Value{t154098}; })}; invoke(t154093, NM(96), SITE(101981), t154094, uint32_t(3)); }); });
} }
const Value t154105 = listOf(({ const Value t154103[] = {K_66715, ({ Value t154104 = get(q2_66716, NM(81), SITE(101982)); add(t154104, Value((dir_66718 * num(add(u_66719, Value(0.5)))))); }), get(q2_66716, NM(74), SITE(101983))}; call(G.foot4_1958, undefined, t154103, uint32_t(3)); })); Value x_66721 = element(t154105, 0.0); Value y_66722 = element(t154105, 1.0); Value m3_66723 = element(t154105, 2.0); Value P14_66724 = ({ const Value t154106[] = {K_66715, x_66721, y_66722, m3_66723, get(T4_66717, NM(196), SITE(101984)), Value(dir_66718)}; call(G.pen4_1916, undefined, t154106, uint32_t(6)); });
(void)({ const Value t154107 = P14_66724; ({ const Value t154108[] = {Value((-0.12)), Value(0.66), Value(0.24), Value(0.34), ({ const Value t154109 = K_66715; ({ const Value t154110[] = {listed({Value(255.0), Value(214.0), Value(140.0)})}; invoke(t154109, NM(188), SITE(101985), t154110, uint32_t(1)); }); })}; invoke(t154107, NM(204), SITE(101986), t154108, uint32_t(5)); }); });
(void)({ const Value t154111 = P14_66724; ({ const Value t154112[] = {listed({listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.16)}), listed({Value((-0.3)), Value(1.2)})})}), ({ const Value t154113 = T4_66717; ({ const Value t154114[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; invoke(t154113, NM(134), SITE(101987), t154114, uint32_t(1)); }); }), Value(1.0)}; invoke(t154111, NM(205), SITE(101988), t154112, uint32_t(3)); }); });
(void)({ const Value t154115[] = {K_66715, ({ const Value t154116 = P14_66724; ({ const Value t154117[] = {Value(0.0)}; invoke(t154116, NM(76), SITE(101989), t154117, uint32_t(1)); }); }), ({ const Value t154118 = P14_66724; ({ const Value t154119[] = {Value(0.83)}; invoke(t154118, NM(198), SITE(101990), t154119, uint32_t(1)); }); }), Value((6.0 * num(m3_66723))), G.WARM15_2210, Value(0.6)}; call(G.glow2_1917, undefined, t154115, uint32_t(6)); });
return undefined;
}
// park4 80332
bool f10805(Value q2_66812, Value sd_66808) { Globals& G = *now_; 
return less(({ const Value t154329[] = {sd_66808, Value(2700.0), q2_66812}; call(G.hash_29, undefined, t154329, uint32_t(3)); }), Value(0.74), 1);
}
// shade 80406
Value w10818(const Call& c) { (void)c;      
return undefined;
}
// function 80857
Value w10861(const Call& c) { Globals& G = *now_; (void)c;     Value e_66978 = c[0]; 
return ({ const Value t154658 = ({ const Value t154657 = ({ const Value t154656[] = {e_66978}; call(G.night6_2293, undefined, t154656, uint32_t(1)); }); !truthy(t154657) ? t154657 : Value(less(get(e_66978, NM(301), SITE(102304)), Value(80.0), 1)); }); !truthy(t154658) ? t154658 : Value(less(get(e_66978, NM(301), SITE(102305)), Value(170.0), 0)); });
}
// kept 82082
Value w10959(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.kept5_2368, NM(148), SITE(102676)), G.sum_2369});
}
// stall 82698
Value w11029(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67693 = c[0]; Value w_67694 = c[1]; Value h4_67695 = c[2]; Value sd_67696 = c[3]; 
Value A3_67697 = ({ Value t155940 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)}), listed({Value(150.0), Value(92.0), Value(140.0)})}); element(t155940, Jmod(num(sd_67696), 5.0)); });
for (Walk t155941(listed({Value((-1.55)), Value(1.5)})); t155941.next();) { Value x_67698 = t155941.now();
(void)({ const Value t155942 = B8_67693; ({ const Value t155943[] = {x_67698, Value(0.0), Value(0.07), Value(2.6), G.POST_2397}; invoke(t155942, NM(204), SITE(102996), t155943, uint32_t(5)); }); });
}
(void)({ const Value t155944 = B8_67693; ({ const Value t155945[] = {Value((-1.7)), Value(0.55), Value(3.4), Value(0.5), listed({Value(160.0), Value(120.0), Value(80.0)})}; invoke(t155944, NM(204), SITE(102997), t155945, uint32_t(5)); }); });
{ double r_67699 = 0.0;
for (; (r_67699 < 2.0); (r_67699 = (r_67699 + 1.0))) {
{ double i_67700 = 0.0;
for (; (i_67700 < 12.0); (i_67700 = (i_67700 + 1.0))) {
(void)({ const Value t155948 = B8_67693; ({ const Value t155949[] = {Value(({ double t155950 = ((-1.5) + (i_67700 * 0.27)); (t155950 + (r_67699 * 0.1)); })), Value((1.13 + (r_67699 * 0.15))), Value(0.13), ({ const Value t155951[] = {B8_67693, ((Jmod(num(sd_67696), 5.0) == 3.0) ? ({ Value t155952 = listed({listed({Value(226.0), Value(120.0), Value(170.0)}), listed({Value(250.0), Value(210.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(210.0)}), listed({Value(250.0), Value(250.0), Value(240.0)})}); element(t155952, double(i32(i_67700) & i32(3.0))); }) : ({ Value t155954 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)})}); element(t155954, double(i32(num(add(Value(({ double t155953 = std::floor((i_67700 / 3.0)); (t155953 + r_67699); })), sd_67696))) & i32(3.0))); })), Value(0.8)}; call(G.dim_2383, undefined, t155951, uint32_t(3)); })}; invoke(t155948, NM(207), SITE(102998), t155949, uint32_t(4)); }); });
} }
} }
{ double e_67701 = 0.0;
for (; (e_67701 < 8.0); (e_67701 = (e_67701 + 1.0))) {
(void)({ const Value t155956 = B8_67693; ({ const Value t155957[] = {listed({listed({Value(((-1.6) + (e_67701 * 0.4))), Value(2.95)}), listed({Value(((-1.95) + (e_67701 * 0.487))), Value(2.35)}), listed({Value(((-1.95) + ((e_67701 + 1.0) * 0.487))), Value(2.35)}), listed({Value(((-1.6) + ((e_67701 + 1.0) * 0.4))), Value(2.95)})}), (truthy(double(i32(e_67701) & i32(1.0))) ? A3_67697 : listed({Value(240.0), Value(234.0), Value(220.0)})), Value(0.2)}; invoke(t155956, NM(203), SITE(102999), t155957, uint32_t(3)); }); });
} }
if (truthy(get(B8_67693, NM(86), SITE(103000)))) {
{
(void)({ const Value t155958 = B8_67693; ({ const Value t155959[] = {Value(0.0), Value(2.2), Value(0.1), G.WARM17_2357}; invoke(t155958, NM(207), SITE(103001), t155959, uint32_t(4)); }); });
(void)({ const Value t155960 = B8_67693; ({ const Value t155961[] = {Value(0.0), Value(2.1), Value(2.2), G.WARM17_2357, Value(0.6)}; invoke(t155960, NM(280), SITE(103002), t155961, uint32_t(5)); }); });
}
}
return undefined;
}
// ground 83292
Value w11104(const Call& c) { Globals& G = *now_; (void)c;   const Value w_67972 = c.fn->held_()[0]; const Value h4_67973 = c.fn->held_()[1];  Value X_67977 = c[0]; 
return Value((num(({ const Value t156635 = w_67972; ({ const Value t156636[] = {({ const Value t156637[] = {X_67977, get(h4_67973, NM(100), SITE(103444)), get(h4_67973, NM(169), SITE(103445))}; call(G.clamp_25, undefined, t156637, uint32_t(3)); })}; invoke(t156635, NM(338), SITE(103446), t156636, uint32_t(1)); }); })) - 0.3));
}
// css 84004
Value w11140(const Call& c) { (void)c;     Value q2_68070 = c[0]; Value t156801 = c[1]; if (t156801.undef()) t156801 = Value(1.0); Value a2_68071 = t156801; 
return glue({TX(73), Value(double(i32(num(element(q2_68070, 0.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_68070, 1.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_68070, 2.0))) | i32(0.0))), TX(25), a2_68071, TX(74)});
}
// measures 86472
Value w11250(const Call& c) { (void)c;     Value B8_68556 = c[0]; 
return made(SHAPE(1733), {({ const Value t158042[] = {Value(900.0), Value(900.0), Value(190.0), TX(1394), TX(2243), TX(79)}; call(B8_68556, undefined, t158042, uint32_t(6)); }), ({ const Value t158043[] = {Value(80.0), Value(16.0), Value(12.0), TX(1617), TX(1410), TX(2243)}; call(B8_68556, undefined, t158043, uint32_t(6)); }), ({ const Value t158044[] = {Value(184.0), Value(60.0), Value(62.0), TX(1617), TX(1394), TX(2243)}; call(B8_68556, undefined, t158044, uint32_t(6)); }), ({ const Value t158045[] = {Value(120.0), Value(10.0), Value(30.0), TX(7761), TX(2317)}; call(B8_68556, undefined, t158045, uint32_t(5)); }), ({ const Value t158046[] = {Value(96.0), Value(20.0), Value(26.0), TX(2243), TX(2317), TX(1603)}; call(B8_68556, undefined, t158046, uint32_t(6)); }), ({ const Value t158047[] = {Value(170.0), Value(50.0), Value(18.0), TX(2317), TX(1617), TX(1410)}; call(B8_68556, undefined, t158047, uint32_t(6)); }), ({ const Value t158048[] = {Value(200.0), Value(60.0), Value(90.0), TX(1339)}; call(B8_68556, undefined, t158048, uint32_t(4)); }), ({ const Value t158049[] = {Value(8.0), Value(2.0), Value(2.0), TX(893), TX(2243)}; call(B8_68556, undefined, t158049, uint32_t(5)); }), ({ const Value t158050[] = {Value(15.0), Value(1.0), Value(2.6), TX(893), TX(1410)}; call(B8_68556, undefined, t158050, uint32_t(5)); }), ({ const Value t158051[] = {Value(16.0), Value(2.0), Value(2.2), TX(1410), TX(893)}; call(B8_68556, undefined, t158051, uint32_t(5)); }), ({ const Value t158052[] = {Value(3.0), Value(1.4), Value(7.2), TX(2317), TX(1410)}; call(B8_68556, undefined, t158052, uint32_t(5)); }), ({ const Value t158053[] = {Value(5.0), Value(2.0), Value(1.6), TX(22), TX(893)}; call(B8_68556, undefined, t158053, uint32_t(5)); }), ({ const Value t158054[] = {Value(1.0), Value(1.0), Value(1.95), TX(893)}; call(B8_68556, undefined, t158054, uint32_t(4)); }), ({ const Value t158055[] = {Value(7.0), Value(2.0), Value(2.0), TX(1603), TX(1410)}; call(B8_68556, undefined, t158055, uint32_t(5)); })});
}
// function 87588
Value w11322(const Call& c) { Globals& G = *now_; (void)c;   const double a0_68960 = num(c.fn->held_()[0]); const double cx_68957 = num(c.fn->held_()[1]); const double cy_68958 = num(c.fn->held_()[2]); const double R3_68959 = num(c.fn->held_()[3]);  Value __68962 = c[0]; Value e_68963 = c[1]; 
double a2_68964 = (a0_68960 + ((num(e_68963) * G.TAU49_2562) / 6.0));
return listed({listed({Value(cx_68957), Value(cy_68958)}), listed({Value((cx_68957 + (std::cos(a2_68964) * R3_68959))), Value((cy_68958 + (std::sin(a2_68964) * R3_68959)))})});
}
// observatory 87600
Value w11323(const Call& c) { Globals& G = *now_; (void)c;     Value K_68969 = c[0]; Value i_68970 = c[1]; Value T4_68971 = c[2]; 
Value P14_68972 = ({ const Value t159244[] = {K_68969, i_68970, T4_68971}; call(G.begin2_2574, undefined, t159244, uint32_t(3)); }); Value mat5_68973 = ({ const Value t159245[] = {K_68969, T4_68971}; call(G.matOf_2591, undefined, t159245, uint32_t(2)); }); const Value t159246 = K_68969; needObject(t159246); Value L2_68974 = get(t159246, NM(190), SITE(104988)); Value c2_68975 = get(t159246, NM(99), SITE(104989)); double a2_68976 = (0.75 + (0.15 * std::sin(num(({ double t159247 = (num(get(K_68969, NM(94), SITE(104990))) * 0.02); add(Value(t159247), get(i_68970, NM(72), SITE(104991))); })))));
(void)({ const Value t159248 = P14_68972; ({ const Value t159249[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(9.0), ({ const Value t159250[] = {listed({Value(196.0), Value(196.0), Value(190.0)})}; call(mat5_68973, undefined, t159250, uint32_t(1)); })}; invoke(t159248, NM(204), SITE(104992), t159249, uint32_t(5)); }); });
(void)({ const Value t159251 = P14_68972; ({ const Value t159252[] = {listed({listed({Value((-12.0)), Value(9.0)}), listed({Value((-12.0)), Value(13.0)}), listed({Value((-12.0)), Value(24.0), Value(0.0), Value(24.0)}), listed({Value(12.0), Value(24.0), Value(12.0), Value(13.0)}), listed({Value(12.0), Value(9.0)})}), ({ const Value t159253[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(mat5_68973, undefined, t159253, uint32_t(1)); })}; invoke(t159251, NM(456), SITE(104993), t159252, uint32_t(2)); }); });
(void)({ const Value t159254 = P14_68972; ({ const Value t159255[] = {listed({listed({Value(1.5), Value(9.6)}), listed({Value(2.4), Value(23.0)}), listed({Value(7.0), Value(21.4)}), listed({Value(7.4), Value(9.6)})}), ({ const Value t159256[] = {listed({Value(42.0), Value(46.0), Value(54.0)})}; call(mat5_68973, undefined, t159256, uint32_t(1)); })}; invoke(t159254, NM(203), SITE(104994), t159255, uint32_t(2)); }); });
double u_68977 = std::cos(a2_68976); double v_68978 = std::sin(a2_68976);
(void)({ const Value t159257 = P14_68972; ({ const Value t159258[] = {listed({f11324((-2.0), (-1.4), u_68977, v_68978), f11324(13.0, (-1.4), u_68977, v_68978), f11324(13.0, 1.4, u_68977, v_68978), f11324((-2.0), 1.4, u_68977, v_68978)}), ({ const Value t159259[] = {listed({Value(176.0), Value(182.0), Value(190.0)})}; call(mat5_68973, undefined, t159259, uint32_t(1)); })}; invoke(t159257, NM(203), SITE(104995), t159258, uint32_t(2)); }); });
(void)({ const Value t159260 = P14_68972; ({ const Value t159261[] = {Value(16.0), Value(0.0), Value(16.0), Value(5.0), ({ const Value t159262[] = {listed({Value(182.0), Value(182.0), Value(176.0)})}; call(mat5_68973, undefined, t159262, uint32_t(1)); })}; invoke(t159260, NM(204), SITE(104996), t159261, uint32_t(5)); }); });
{ double e_68982 = 0.0;
for (; (e_68982 < 5.0); (e_68982 = (e_68982 + 1.0))) {
{
(void)({ const Value t159266 = ({ const Value t159264[] = {K_68969, ({ const Value t159265[] = {get(i_68970, NM(72), SITE(104997)), Value(e_68982)}; call(G.hash_29, undefined, t159265, uint32_t(2)); }), listed({Value(255.0), Value(120.0), Value(90.0)})}; call(G.pane3_1915, undefined, t159264, uint32_t(3)); }); set(c2_68975, NM(49), t159266, SITE(104998)); t159266; });
(void)({ const Value t159267 = c2_68975; ({ const Value t159268[] = {({ const Value t159269 = P14_68972; ({ const Value t159270[] = {Value(((-13.0) + (e_68982 * 5.4)))}; invoke(t159269, NM(76), SITE(104999), t159270, uint32_t(1)); }); }), ({ const Value t159271 = P14_68972; ({ const Value t159272[] = {Value(6.4)}; invoke(t159271, NM(198), SITE(105000), t159272, uint32_t(1)); }); }), Value((2.0 * num(get(P14_68972, NM(191), SITE(105001))))), Value((2.0 * num(get(P14_68972, NM(191), SITE(105002)))))}; invoke(t159267, NM(235), SITE(105003), t159268, uint32_t(4)); }); });
}
} }
(void)({ const Value t159273 = P14_68972; ({ const Value t159274[] = {listed({listed({listed({Value((-11.6)), Value(14.0)}), listed({Value(11.6), Value(14.0)})}), listed({listed({Value((-9.6)), Value(19.0)}), listed({Value(1.8), Value(19.0)})})}), null, Value(0.7)}; invoke(t159273, NM(205), SITE(105004), t159274, uint32_t(3)); }); });
(void)({ Value t159277 = ({ const Value t159275[] = {listed({Value(210.0), Value(210.0), Value(204.0)})}; call(mat5_68973, undefined, t159275, uint32_t(1)); }); f3200(K_68969, P14_68972, 40.0, Value(9.0), Value(5.0), Value(1.1), t159277, ({ const Value t159276[] = {listed({Value(140.0), Value(142.0), Value(144.0)})}; call(mat5_68973, undefined, t159276, uint32_t(1)); })); });
(void)({ L2_68974; undefined; });
return undefined;
}
// shape7 88659
Value w11444(const Call& c) { (void)c;     Value k_69625 = c[0]; Value f3_69626 = c[1]; Value t160514 = c[2]; if (t160514.undef()) t160514 = Value(6.0); Value n3_69627 = t160514; 
return Value(function(w11445, "", 3, {n3_69627, f3_69626}, 2));
}
// seasonHue 89096
Value w11460(const Call& c) { Globals& G = *now_; (void)c;     Value K_69700 = c[0]; 
Value d_69701 = ({ const Value t160686[] = {K_69700}; call(G.dayOf2_2627, undefined, t160686, uint32_t(1)); }); Value r_69702 = ({ const Value t160687 = G.WHEN_2632; ({ const Value t160688[] = {d_69701}; invoke(t160687, NM(583), SITE(105731), t160688, uint32_t(1)); }); }); double b_69703 = ({ Value t160691 = ({ const Value t160689 = G.WHEN_2632; ({ const Value t160690[] = {d_69701}; invoke(t160689, NM(240), SITE(105732), t160690, uint32_t(1)); }); }); (num(t160691) * (1.0 - num(r_69702))); }); Value s2_69704 = ({ const Value t160692 = G.WHEN_2632; ({ const Value t160693[] = {Value((num(d_69701) - 5.0))}; invoke(t160692, NM(2845), SITE(105733), t160693, uint32_t(1)); }); });
return listed({({ const Value t160694[] = {({ const Value t160695[] = {({ const Value t160696[] = {listed({Value(74.0), Value(110.0), Value(54.0)}), listed({Value(176.0), Value(108.0), Value(48.0)}), r_69702}; call(G.rgb4_2634, undefined, t160696, uint32_t(3)); }), listed({Value(112.0), Value(98.0), Value(82.0)}), Value((b_69703 * 0.85))}; call(G.rgb4_2634, undefined, t160695, uint32_t(3)); }), listed({Value(226.0), Value(200.0), Value(202.0)}), Value((num(s2_69704) * 0.5))}; call(G.rgb4_2634, undefined, t160694, uint32_t(3)); }), ({ const Value t160697[] = {({ const Value t160698[] = {listed({Value(92.0), Value(126.0), Value(60.0)}), listed({Value(158.0), Value(72.0), Value(44.0)}), r_69702}; call(G.rgb4_2634, undefined, t160698, uint32_t(3)); }), listed({Value(122.0), Value(110.0), Value(90.0)}), Value((b_69703 * 0.8))}; call(G.rgb4_2634, undefined, t160697, uint32_t(3)); })});
}
// function 90751
Value w11535(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_70103 = c.fn->held_()[0]; const double w_70105 = num(c.fn->held_()[1]); const Value K_70099 = c.fn->held_()[2];  Value q2_70108 = c[0]; Value e_70109 = c[1]; 
return ({ const Value t161281 = P14_70103; ({ const Value t161282[] = {Value(((w_70105 / 2.0) + 3.1)), Value((7.0 - (num(e_70109) * 0.54))), Value(2.6), Value(0.55), ({ const Value t161283[] = {K_70099, q2_70108, Value((0.3 + (0.7 * num(({ const Value t161284[] = {K_70099}; call(G.eve3_2639, undefined, t161284, uint32_t(1)); })))))}; call(G.lit4_2641, undefined, t161283, uint32_t(3)); }), Value(false)}; invoke(t161281, NM(204), SITE(106028), t161282, uint32_t(6)); }); });
}
// waterwheel 91981
Value w11593(const Call& c) { Globals& G = *now_; (void)c;     Value K_70588 = c[0]; Value i_70589 = c[1]; Value T4_70590 = c[2]; 
Value P14_70591 = ({ const Value t162732[] = {K_70588, T4_70590}; call(G.at6_2743, undefined, t162732, uint32_t(2)); }); Value f3_70592 = ({ const Value t162733[] = {K_70588}; call(G.near6_1913, undefined, t162733, uint32_t(1)); }); const Value t162734 = K_70588; needObject(t162734); Value c2_70593 = get(t162734, NM(99), SITE(106790)); Value a2_70594 = ({ const Value t162735 = K_70588; ({ const Value t162736[] = {add(TX(7212), ({ const Value t162737[] = {get(i_70589, NM(72), SITE(106791)), Value(9.0)}; call(G.mod2_2693, undefined, t162737, uint32_t(2)); })), Value(0.5)}; invoke(t162735, NM(335), SITE(106792), t162736, uint32_t(2)); }); }); double R3_70595 = 2.6;
(void)({ const Value t162738 = P14_70591; ({ const Value t162739[] = {Value((-6.0)), Value(0.0), Value(6.0), Value(3.0), ({ const Value t162740[] = {listed({Value(128.0), Value(102.0), Value(78.0)})}; call(f3_70592, undefined, t162740, uint32_t(1)); })}; invoke(t162738, NM(204), SITE(106793), t162739, uint32_t(5)); }); });
(void)({ const Value t162741 = P14_70591; ({ const Value t162742[] = {Value((-5.2)), Value(0.0), Value(1.4), Value(2.1), ({ const Value t162743[] = {listed({Value(84.0), Value(64.0), Value(50.0)})}; call(f3_70592, undefined, t162743, uint32_t(1)); })}; invoke(t162741, NM(204), SITE(106794), t162742, uint32_t(5)); }); });
(void)({ const Value t162744[] = {K_70588, P14_70591, Value((-3.0)), Value(1.0), Value(2.0), Value(1.1), ({ const Value t162745[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; call(f3_70592, undefined, t162745, uint32_t(1)); }), get(i_70589, NM(72), SITE(106795))}; call(G.lattice2_2736, undefined, t162744, uint32_t(8)); });
(void)({ const Value t162746[] = {K_70588, P14_70591, Value((-3.0)), Value(6.0), Value(2.9), Value(3.6), ({ const Value t162747[] = {G.THATCH2_2758}; call(f3_70592, undefined, t162747, uint32_t(1)); }), made(SHAPE(1759), {Value(0.9), Value(1.0)})}; call(G.roof2_2648, undefined, t162746, uint32_t(8)); });
(void)({ const Value t162748 = P14_70591; ({ const Value t162749[] = {listed({listed({listed({Value(0.0), Value(5.0)}), listed({Value(9.0), Value(5.6)})})}), ({ const Value t162750[] = {listed({Value(120.0), Value(94.0), Value(70.0)})}; call(f3_70592, undefined, t162750, uint32_t(1)); }), Value(Jmax(2.0, (0.4 * num(get(P14_70591, NM(191), SITE(106796))))))}; invoke(t162748, NM(205), SITE(106797), t162749, uint32_t(3)); }); });
(void)({ const Value t162752 = ({ const Value t162751[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(f3_70592, undefined, t162751, uint32_t(1)); }); set(c2_70593, NM(131), t162752, SITE(106798)); t162752; });
(void)({ const double t162753 = Jmax(1.4, (0.26 * num(get(P14_70591, NM(191), SITE(106799))))); set(c2_70593, NM(135), Value(t162753), SITE(106800)); t162753; });
(void)({ const Value t162754 = c2_70593; invoke(t162754, NM(132), SITE(106801), nullptr, uint32_t(0)); });
(void)({ const Value t162755 = c2_70593; ({ const Value t162756[] = {({ const Value t162757 = P14_70591; ({ const Value t162758[] = {Value(2.8)}; invoke(t162757, NM(76), SITE(106802), t162758, uint32_t(1)); }); }), ({ const Value t162759 = P14_70591; ({ const Value t162760[] = {Value(2.5)}; invoke(t162759, NM(198), SITE(106803), t162760, uint32_t(1)); }); }), Value((R3_70595 * num(get(P14_70591, NM(191), SITE(106804))))), Value(0.0), Value(G.TAU50_2618)}; invoke(t162755, NM(146), SITE(106805), t162756, uint32_t(5)); }); });
(void)({ const Value t162761 = c2_70593; ({ const Value t162762[] = {({ const Value t162763 = P14_70591; ({ const Value t162764[] = {Value((2.8 + (R3_70595 * 0.8)))}; invoke(t162763, NM(76), SITE(106806), t162764, uint32_t(1)); }); }), ({ const Value t162765 = P14_70591; ({ const Value t162766[] = {Value(2.5)}; invoke(t162765, NM(198), SITE(106807), t162766, uint32_t(1)); }); })}; invoke(t162761, NM(139), SITE(106808), t162762, uint32_t(2)); }); });
(void)({ const Value t162767 = c2_70593; ({ const Value t162768[] = {({ const Value t162769 = P14_70591; ({ const Value t162770[] = {Value(2.8)}; invoke(t162769, NM(76), SITE(106809), t162770, uint32_t(1)); }); }), ({ const Value t162771 = P14_70591; ({ const Value t162772[] = {Value(2.5)}; invoke(t162771, NM(198), SITE(106810), t162772, uint32_t(1)); }); }), Value(((R3_70595 * 0.8) * num(get(P14_70591, NM(191), SITE(106811))))), Value(0.0), Value(G.TAU50_2618)}; invoke(t162767, NM(146), SITE(106812), t162768, uint32_t(5)); }); });
(void)({ const Value t162773 = c2_70593; invoke(t162773, NM(136), SITE(106813), nullptr, uint32_t(0)); });
(void)({ const Value t162774 = P14_70591; ({ const Value t162775[] = {({ const Value t162776 = global(NM(126), SITE(106814)); ({ const Value t162777[] = {made(SHAPE(9), {Value(10.0)}), Value(function(w11594, "", 2, {a2_70594, Value(R3_70595)}, 2))}; invoke(t162776, NM(127), SITE(106815), t162777, uint32_t(2)); }); }), ({ const Value t162778[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(f3_70592, undefined, t162778, uint32_t(1)); }), Value(Jmax(1.0, (0.15 * num(get(P14_70591, NM(191), SITE(106816))))))}; invoke(t162774, NM(205), SITE(106817), t162775, uint32_t(3)); }); });
{
Value wet6_70598 = ({ const Value t162779 = K_70588; ({ const Value t162780[] = {({ const Value t162781 = get(K_70588, NM(190), SITE(106818)); ({ const Value t162782[] = {listed({Value(206.0), Value(222.0), Value(230.0)})}; invoke(t162781, NM(229), SITE(106819), t162782, uint32_t(1)); }); }), Value(0.62)}; invoke(t162779, NM(188), SITE(106820), t162780, uint32_t(2)); }); }); Value l_70599 = Value(array());
{ double e_70600 = 0.0;
for (; (e_70600 < 14.0); (e_70600 = (e_70600 + 1.0))) {
{
Value u_70601 = ({ Value t162784 = get(K_70588, NM(94), SITE(106821)); double t162785 = e_70600; f45(t162784, 0.5, t162785, Value(14.0), get(i_70589, NM(72), SITE(106822))); }); double g_70602 = ((-1.25) + (2.5 * num(u_70601))); double r_70603 = (R3_70595 * (1.06 + (0.1 * num(({ const Value t162786[] = {Value(e_70600), Value(3.0)}; call(G.hash_29, undefined, t162786, uint32_t(2)); }))))); double x_70604 = (2.8 + (std::cos(g_70602) * r_70603)); double y_70605 = Jmax(0.2, (2.5 - (std::sin(g_70602) * r_70603)));
(void)({ const Value t162787 = l_70599; ({ const Value t162788[] = {listed({listed({Value(x_70604), Value(y_70605)}), listed({Value((x_70604 + 0.02)), Value(Jmax(0.1, (y_70605 - 0.34)))})})}; invoke(t162787, NM(5), SITE(106823), t162788, uint32_t(1)); }); });
}
} }
(void)({ const Value t162789 = P14_70591; ({ const Value t162790[] = {l_70599, wet6_70598, Value(Jmax(1.0, (0.07 * num(get(P14_70591, NM(191), SITE(106824))))))}; invoke(t162789, NM(205), SITE(106825), t162790, uint32_t(3)); }); });
(void)({ const Value t162791 = P14_70591; ({ const Value t162792[] = {listed({listed({Value(0.4), Value(5.15)}), listed({Value(2.6), Value(5.3), Value(3.4), Value(5.1)})}), null, wet6_70598}; invoke(t162791, NM(456), SITE(106826), t162792, uint32_t(3)); }); });
(void)({ const Value t162793 = P14_70591; ({ const Value t162794[] = {listed({listed({listed({Value(0.2), Value(5.0)}), listed({Value(0.2), Value(0.0)})}), listed({listed({Value(8.8), Value(5.5)}), listed({Value(8.8), Value(0.0)})})}), ({ const Value t162795[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(f3_70592, undefined, t162795, uint32_t(1)); }), Value(1.3)}; invoke(t162793, NM(205), SITE(106827), t162794, uint32_t(3)); }); });
}
(void)({ const Value t162796 = P14_70591; ({ const Value t162797[] = {listed({listed({Value((-1.0)), Value(0.2)}), listed({Value(9.0), Value(0.2)}), listed({Value(10.0), Value((-0.8))}), listed({Value((-1.0)), Value((-0.8))})}), ({ const Value t162798 = K_70588; ({ const Value t162799[] = {({ const Value t162800 = K_70588; ({ const Value t162801[] = {get(get(K_70588, NM(190), SITE(106828)), NM(238), SITE(106829)), ({ const Value t162802 = get(K_70588, NM(190), SITE(106830)); ({ const Value t162803[] = {listed({Value(90.0), Value(120.0), Value(130.0)})}; invoke(t162802, NM(229), SITE(106831), t162803, uint32_t(1)); }); }), Value(0.4)}; invoke(t162800, NM(189), SITE(106832), t162801, uint32_t(3)); }); }), Value(0.9)}; invoke(t162798, NM(188), SITE(106833), t162799, uint32_t(2)); }); }), Value(false)}; invoke(t162796, NM(203), SITE(106834), t162797, uint32_t(3)); }); });
(void)({ const Value t162804[] = {K_70588, P14_70591, Value((-1.2)), Value(10.0), Value((-0.8)), get(i_70589, NM(72), SITE(106835)), Value(9.0)}; call(G.rim_2766, undefined, t162804, uint32_t(7)); });
(void)({ const Value t162805[] = {K_70588, P14_70591, Value(11.4), Value(6.0), TX(2150), ({ const Value t162806[] = {get(i_70589, NM(72), SITE(106836)), Value(6.0)}; call(G.mod2_2693, undefined, t162806, uint32_t(2)); })}; call(G.grow2_2680, undefined, t162805, uint32_t(6)); });
return undefined;
}
// function 92499
Value w11639(const Call& c) { Globals& G = *now_; (void)c;     Value v_70890 = c[0]; 
return ({ const Value t163544 = ({ const Value t163542 = Value(Jround(num(({ const Value t163541[] = {v_70890, Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t163541, uint32_t(3)); })))); ({ const Value t163543[] = {Value(16.0)}; invoke(t163542, NM(954), SITE(107218), t163543, uint32_t(1)); }); }); ({ const Value t163545[] = {Value(2.0), TX(33)}; invoke(t163544, NM(955), SITE(107219), t163545, uint32_t(2)); }); });
}
// manju 93131
Value w11711(const Call& c) { Globals& G = *now_; (void)c;     Value K_71356 = c[0]; Value q2_71357 = c[1]; Value T4_71358 = c[2]; 
Value P14_71359 = ({ const Value t164946[] = {K_71356, T4_71358}; call(G.at7_2782, undefined, t164946, uint32_t(2)); }); Value f3_71360 = ({ const Value t164947[] = {K_71356}; call(G.near6_1913, undefined, t164947, uint32_t(1)); });
(void)({ const Value t164948 = T4_71358; ({ const Value t164949[] = {get(T4_71358, NM(0), SITE(108005)), get(T4_71358, NM(33), SITE(108006)), Value(1.7)}; invoke(t164948, NM(281), SITE(108007), t164949, uint32_t(3)); }); });
(void)({ const Value t164950[] = {K_71356, P14_71359, Value(2.6), TX(7902), listed({Value(120.0), Value(70.0), Value(50.0)}), listed({listed({Value(190.0), Value(130.0), Value(90.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}), get(q2_71357, NM(78), SITE(108008))}; call(G.stand3_2789, undefined, t164950, uint32_t(7)); });
{ double e_71361 = 0.0;
for (; (e_71361 < 3.0); (e_71361 = (e_71361 + 1.0))) {
(void)({ const Value t164952 = P14_71359; ({ const Value t164953[] = {Value((-0.9)), Value((0.86 + (e_71361 * 0.26))), Value(0.9), Value(0.24), ({ const Value t164954[] = {listed({Value(206.0), Value(170.0), Value(120.0)})}; call(f3_71360, undefined, t164954, uint32_t(1)); })}; invoke(t164952, NM(204), SITE(108009), t164953, uint32_t(5)); }); });
} }
(void)({ const Value t164955[] = {K_71356, P14_71359, Value((-0.5)), Value(1.7), Value(0.7), Value(2.6), Value(1.3), get(q2_71357, NM(78), SITE(108010))}; call(G.steam_2688, undefined, t164955, uint32_t(8)); });
(void)({ const Value t164956 = K_71356; ({ const Value t164957[] = {add(get(q2_71357, NM(81), SITE(108011)), Value(0.7)), add(get(q2_71357, NM(74), SITE(108012)), Value(0.3)), ({ Obj* t164958 = object(4); copyInto(t164958, ({ const Value t164959 = K_71356; ({ const Value t164960[] = {get(q2_71357, NM(78), SITE(108013))}; invoke(t164959, NM(323), SITE(108014), t164960, uint32_t(1)); }); })); t164958->put(NM(102), TX(7868)); t164958->put(NM(115), Value(1.0)); t164958->put(NM(116), TX(1954)); Value{t164958}; })}; invoke(t164956, NM(96), SITE(108015), t164957, uint32_t(3)); }); });
if (less(({ const Value t164961 = T4_71358; ({ const Value t164962[] = {Value(1.0)}; invoke(t164961, NM(97), SITE(108016), t164962, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ double t164963 = (num(get(q2_71357, NM(81), SITE(108017))) - 1.9); double t164964 = (num(get(q2_71357, NM(74), SITE(108018))) - 0.2); Value t164965 = add(get(q2_71357, NM(78), SITE(108019)), Value(3.0)); f3476(K_71356, Value(t164963), Value(t164964), t164965, made(SHAPE(1774), {Value(1.0)})); });
}
return undefined;
}
// tetrapods 93310
Value w11730(const Call& c) { Globals& G = *now_; (void)c;     Value K_71487 = c[0]; Value q2_71488 = c[1]; Value T4_71489 = c[2]; 
if (less(({ const Value t165326 = get(K_71487, NM(62), SITE(108260)); ({ const Value t165327[] = {get(q2_71488, NM(81), SITE(108261)), Value(92.0)}; invoke(t165326, NM(6), SITE(108262), t165327, uint32_t(2)); }); }), Value(0.6), 1)) {
return undefined;
}
Value P14_71490 = ({ const Value t165328[] = {K_71487, T4_71489}; call(G.at7_2782, undefined, t165328, uint32_t(2)); }); Value f3_71491 = ({ const Value t165329[] = {K_71487}; call(G.near6_1913, undefined, t165329, uint32_t(1)); });
{ double e_71492 = 0.0;
for (; (e_71492 < 13.0); (e_71492 = (e_71492 + 1.0))) {
(void)({ const Value t165331[] = {P14_71490, Value(((-8.0) + (e_71492 * 1.35))), Value((0.3 + (0.7 * double(i32(e_71492) & i32(1.0))))), ({ const Value t165332[] = {({ const Value t165333[] = {listed({Value(172.0), Value(170.0), Value(160.0)}), listed({Value(140.0), Value(138.0), Value(130.0)}), ({ const Value t165334[] = {get(q2_71488, NM(78), SITE(108263)), Value(e_71492)}; call(G.hash_29, undefined, t165334, uint32_t(2)); })}; call(G.rgb4_2634, undefined, t165333, uint32_t(3)); })}; call(f3_71491, undefined, t165332, uint32_t(1)); }), Value(1.1)}; call(G.tetra_2764, undefined, t165331, uint32_t(5)); });
} }
return undefined;
}
// at 95618
Value w11907(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_72230 = c[0]; Value X_72231 = c[1]; Value t166848 = c[2]; if (t166848.undef()) t166848 = TX(1748); Value what_72232 = t166848; 
Value u_72233 = ({ const Value t166849[] = {({ double t166851 = ({ double t166850 = (num(X_72231) - num(get(l_72230, NM(81), SITE(109209)))); (t166850 / G.GAP2_2900); }); add(Value(t166851), get(l_72230, NM(86), SITE(109210))); }), Value(0.0), Value((num(lengthOf(get(l_72230, NM(176), SITE(109211)), SITE(109212))) - 1.001))}; call(G.clamp_25, undefined, t166849, uint32_t(3)); }); double i_72234 = std::floor(num(u_72233));
return ({ const Value t166852[] = {element(element(l_72230, what_72232), i_72234), element(element(l_72230, what_72232), (i_72234 + 1.0)), Value((num(u_72233) - i_72234))}; call(G.mix_26, undefined, t166852, uint32_t(3)); });
}
// at11 97076
Value f12138(Value p_73468, Value o_73469, Value h4_73470, Value pt_73456) { 
return ({ const Value t168675[] = {p_73468, o_73469, Value((num(h4_73470) - num(get(p_73468, NM(176), SITE(110346)))))}; call(pt_73456, undefined, t168675, uint32_t(3)); });
}
Value w12138(const Call& c) { (void)c; const Value pt_73456 = c.fn->held_()[0]; return Value(f12138(c[0], c[1], c[2], pt_73456)); }
// function 97145
Value w12165(const Call& c) { (void)c;   const Value h4_73567 = c.fn->held_()[0];  Value s2_73582 = c[0]; 
return Value((less(s2_73582, add(get(h4_73567, NM(100), SITE(110468)), Value(18.0)), 1) && less(s2_73582, Value((num(get(h4_73567, NM(169), SITE(110469))) - 18.0)), 0)));
}
// helper 98875
Value w12324(const Call& c) { Globals& G = *now_; (void)c;      
return G.helper_5866;
}
// hold 99149
Value w12337(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_74269 = c[0]; Value t_74270 = c[1]; Value pos_74271 = c[2]; 
double w_74272 = (0.5 + (0.5 * std::sin((num(t_74270) * 5.2)))); Value g_74273 = ({ const Value t169828[] = {Value(((-num(pos_74271)) / 1.5))}; call(G.clamp9_3029, undefined, t169828, uint32_t(1)); });
return (equal(what_74269, TX(1332)) ? made(SHAPE(1817), {listed({Value(0.25), ({ const Value t169829[] = {Value((-0.13)), Value((-0.02)), Value(w_74272)}; call(G.mix5_3030, undefined, t169829, uint32_t(3)); })}), listed({({ const Value t169830[] = {Value(0.24), Value(0.13), Value(w_74272)}; call(G.mix5_3030, undefined, t169830, uint32_t(3)); }), ({ const Value t169831[] = {Value(0.12), Value(0.36), Value(w_74272)}; call(G.mix5_3030, undefined, t169831, uint32_t(3)); })}), Value(0.0), Value((0.35 * w_74272))}) : (equal(what_74269, TX(659)) ? made(SHAPE(1817), {listed({({ const Value t169832[] = {Value(0.17), Value(0.31), g_74273}; call(G.mix5_3030, undefined, t169832, uint32_t(3)); }), Value((-0.15))}), listed({({ const Value t169833[] = {Value(0.07), Value(0.44), g_74273}; call(G.mix5_3030, undefined, t169833, uint32_t(3)); }), ({ const Value t169834[] = {Value(0.02), Value(0.1), g_74273}; call(G.mix5_3030, undefined, t169834, uint32_t(3)); })}), Value(2.0), Value(0.0)}) : (equal(what_74269, TX(2277)) ? made(SHAPE(1817), {listed({Value(0.27), Value((-0.03))}), listed({Value(0.25), Value(0.27)}), Value(1.0), Value(0.0)}) : (equal(what_74269, TX(643)) ? made(SHAPE(1817), {listed({Value(0.24), Value((-0.18))}), listed({Value(0.17), ({ const Value t169835[] = {Value((-0.02)), Value(0.13), Value(w_74272)}; call(G.mix5_3030, undefined, t169835, uint32_t(3)); })}), Value(3.0), Value(0.0)}) : made(SHAPE(1817), {listed({Value(0.09), Value((-0.27))}), listed({Value(0.07), Value((-0.52))}), Value(0.0), Value(0.0)})))));
}
// made4 100373
double f12438(Value s2_74747, Value w_74602) { 
Value m3_74748 = ({ const Value t170931 = w_74602; ({ const Value t170932[] = {s2_74747}; invoke(t170931, NM(20), SITE(112198), t170932, uint32_t(1)); }); });
return (equal(m3_74748, TX(9)) ? 2.0 : ((equal(m3_74748, TX(180)) || equal(m3_74748, TX(5))) ? 1.0 : 0.0));
}
// function 100684
Value w12498(const Call& c) { (void)c;   const Value X_75103 = c.fn->held_()[0]; const Value r_75104 = c.fn->held_()[1];  Value q2_75105 = c[0]; 
return Value((less(X_75103, Value((num(get(q2_75105, NM(81), SITE(112849))) - num(r_75104))), 1) && less(X_75103, add(get(q2_75105, NM(82), SITE(112850)), r_75104), 0)));
}
// work 100751
Value w12507(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_75151 = c[0]; Value most_75152 = c[1]; Value t171730 = c[2]; if (t171730.undef()) t171730 = Value(7.0); Value budget_75153 = t171730; Value t171731 = c[3]; if (t171731.undef()) t171731 = Value(0.0); Value lead_75154 = t171731; 
Value t0_75155 = ({ const Value t171732 = global(NM(997), SITE(112869)); invoke(t171732, NM(907), SITE(112870), nullptr, uint32_t(0)); });
Value n3_75156 = ({ const Value t171733 = get(self, NM(92), SITE(112871)); ({ const Value t171734[] = {Value(8.0)}; invoke(t171733, NM(1389), SITE(112872), t171734, uint32_t(1)); }); });
if (truthy(get(self, NM(291), SITE(112873)))) {
{
(void)(n3_75156 = ({ Value t171737 = n3_75156; add(t171737, ({ const Value t171735 = get(self, NM(291), SITE(112874)); ({ const Value t171736[] = {self, s2_75151, Value((num(budget_75153) * 0.7))}; invoke(t171735, NM(1194), SITE(112875), t171736, uint32_t(3)); }); })); }));
if (less(Value((num(({ const Value t171738 = global(NM(997), SITE(112876)); invoke(t171738, NM(907), SITE(112877), nullptr, uint32_t(0)); })) - num(t0_75155))), budget_75153, 1)) {
return n3_75156;
}
}
}
for (Walk t171739(({ const Value t171740 = get(self, NM(173), SITE(112878)); invoke(t171740, NM(1114), SITE(112879), nullptr, uint32_t(0)); })); t171739.next();) { Value q2_75158 = t171739.now();
if ((((!truthy(get(q2_75158, NM(2143), SITE(112880))) && !truthy(({ const Value t171742 = get(get(self, NM(32), SITE(112881)), NM(63), SITE(112882)); !truthy(t171742) ? t171742 : ({ const Value t171741[] = {get(self, NM(32), SITE(112883)), add(get(q2_75158, NM(81), SITE(112884)), Value(50.0))}; call(G.near9_3086, undefined, t171741, uint32_t(2)); }); }))) && ({ Value t171744 = ({ Value t171743 = get(q2_75158, NM(81), SITE(112885)); add(t171743, Value(G.PIECE_3101)); }); less(t171744, Value((num(s2_75151) - 10.0)), 1); })) && ({ double t171745 = (num(get(q2_75158, NM(81), SITE(112886))) - num(s2_75151)); less(Value(t171745), add(Value(330.0), lead_75154), 0); }))) {
{
(void)({ const bool t171746 = true; set(q2_75158, NM(2143), Value(t171746), SITE(112887)); t171746; });
(void)({ const Value t171747 = get(self, NM(802), SITE(112888)); ({ const Value t171748[] = {self, q2_75158, G.NEARD_3110, made(SHAPE(1837), {({ const Value t171751 = ({ const Value t171749 = get(q2_75158, NM(83), SITE(112889)); ({ const Value t171750[] = {Value(function(w12508, "", 1, {}, 2))}; invoke(t171749, NM(4), SITE(112890), t171750, uint32_t(1)); }); }); ({ const Value t171752[] = {(truthy(get(self, NM(291), SITE(112895))) ? ({ const Value t171753 = get(self, NM(291), SITE(112891)); ({ const Value t171754[] = {get(q2_75158, NM(81), SITE(112892)), add(get(q2_75158, NM(81), SITE(112893)), Value(100.0))}; invoke(t171753, NM(2143), SITE(112894), t171754, uint32_t(2)); }); }) : Value(array()))}; invoke(t171751, NM(360), SITE(112896), t171752, uint32_t(1)); }); }), ({ const Value t171755 = get(q2_75158, NM(83), SITE(112897)); ({ const Value t171756[] = {Value(function(w12509, "", 1, {}, 2))}; invoke(t171755, NM(4), SITE(112898), t171756, uint32_t(1)); }); }), ({ const Value t171757 = get(q2_75158, NM(83), SITE(112899)); ({ const Value t171758[] = {Value(function(w12510, "", 1, {}, 2))}; invoke(t171757, NM(4), SITE(112900), t171758, uint32_t(1)); }); })})}; invoke(t171747, NM(998), SITE(112901), t171748, uint32_t(4)); }); });
if ((less((n3_75156 = Value((num(n3_75156) + 1.0))), Value(2.0), 1) && less(Value((num(({ const Value t171759 = global(NM(997), SITE(112902)); invoke(t171759, NM(907), SITE(112903), nullptr, uint32_t(0)); })) - num(t0_75155))), budget_75153, 1))) {
return n3_75156;
}
}
}
}
Value all6_75157 = Value(array());
for (Walk t171760(({ const Value t171761 = get(self, NM(173), SITE(112904)); invoke(t171761, NM(1114), SITE(112905), nullptr, uint32_t(0)); })); t171760.next();) { Value q2_75162 = t171760.now();
for (Walk t171762(get(q2_75162, NM(413), SITE(112906))); t171762.next();) { Value i_75163 = t171762.now();
{
if (truthy(get(i_75163, NM(1660), SITE(112907)))) {
continue;
}
double d_75164 = (num(get(i_75163, NM(76), SITE(112908))) - num(s2_75151)); Value want_75165 = ({ const Value t171763[] = {Value(({ Value t171764 = (equal(get(i_75163, NM(9), SITE(112910)), TX(643)) ? get(i_75163, NM(74), SITE(112909)) : Value(0.0)); Jmax(num(t171764), (d_75164 - num(lead_75154))); }))}; call(G.levelAt_3108, undefined, t171763, uint32_t(1)); });
if (truthy(({ const bool t171768 = (d_75164 < (-60.0)); t171768 ? Value(t171768) : ({ const Value t171767 = ({ const Value t171765 = get(i_75163, NM(825), SITE(112911)); !truthy(t171765) ? t171765 : Value(less(get(i_75163, NM(395), SITE(112912)), want_75165, 3)); }); !truthy(t171767) ? t171767 : Value(!truthy(({ const Value t171766 = get(i_75163, NM(359), SITE(112913)); !truthy(t171766) ? t171766 : Value((d_75164 < 700.0)); }))); }); }))) {
continue;
}
(void)({ const Value t171769 = all6_75157; ({ const Value t171770[] = {listed({Value(({ double t171772 = (truthy(get(i_75163, NM(825), SITE(112915))) ? (less(get(i_75163, NM(395), SITE(112914)), want_75165, 0) ? 300.0 : 2500.0) : 0.0); (t171772 + (std::fabs(d_75164) * (truthy(({ const Value t171771 = get(i_75163, NM(825), SITE(112916)); !truthy(t171771) ? t171771 : Value(less(get(i_75163, NM(395), SITE(112917)), want_75165, 0)); })) ? 0.5 : 1.0))); })), i_75163, q2_75162, (truthy(get(i_75163, NM(825), SITE(112919))) ? Value(Jmax(num(want_75165), num(get(i_75163, NM(395), SITE(112918))))) : want_75165)})}; invoke(t171769, NM(5), SITE(112920), t171770, uint32_t(1)); }); });
}
}
}
(void)({ const Value t171773 = all6_75157; ({ const Value t171774[] = {Value(function(w12511, "", 2, {}, 2))}; invoke(t171773, NM(21), SITE(112921), t171774, uint32_t(1)); }); });
for (Walk t171775(all6_75157); t171775.next();) { const Value t171776 = listOf(t171775.now()); Value i_75168 = element(t171776, 1.0); Value q2_75169 = element(t171776, 2.0); Value l_75170 = element(t171776, 3.0);
{
if ((less(n3_75156, most_75152, 3) || less(Value((num(({ const Value t171777 = global(NM(997), SITE(112922)); invoke(t171777, NM(907), SITE(112923), nullptr, uint32_t(0)); })) - num(t0_75155))), budget_75153, 1))) {
break;
}
(void)({ const Value t171778 = self; ({ const Value t171779[] = {i_75168, q2_75169, l_75170}; invoke(t171778, NM(1311), SITE(112924), t171779, uint32_t(3)); }); });
(n3_75156 = Value((num(n3_75156) + 1.0)));
}
}
(void)({ const double t171781 = Jmax(0.0, ({ Value t171780 = lengthOf(all6_75157, SITE(112925)); (num(t171780) - num(n3_75156)); })); set(self, NM(1550), Value(t171781), SITE(112926)); t171781; });
return n3_75156;
}
// pt 100993
Value w12542(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value out7_75345 = c.fn->held_()[0];  Value X_75367 = c[0]; Value o_75368 = c[1]; Value h4_75369 = c[2]; 
Value p_75370 = ({ const Value t172238 = self; ({ const Value t172239[] = {X_75367, out7_75345}; invoke(t172238, NM(199), SITE(113562), t172239, uint32_t(2)); }); }); Value l_75371 = ({ const Value t172240[] = {p_75370, o_75368}; call(G.bow2_2864, undefined, t172240, uint32_t(2)); });
return listed({({ Value t172241 = get(p_75370, NM(0), SITE(113563)); add(t172241, Value((num(get(p_75370, NM(99), SITE(113564))) * num(l_75371)))); }), Value((num(h4_75369) - num(get(out7_75345, NM(33), SITE(113565))))), ({ Value t172242 = get(p_75370, NM(74), SITE(113566)); add(t172242, Value((num(get(p_75370, NM(86), SITE(113567))) * num(l_75371)))); })});
}
// u 101105
double f12561(Value m3_75535, Value c2_75524) { 
return ({ double t172490 = (num(m3_75535) - num(get(c2_75524, NM(297), SITE(113782)))); (t172490 / ({ Value t172489 = get(c2_75524, NM(597), SITE(113783)); (num(t172489) - num(get(c2_75524, NM(297), SITE(113784)))); })); });
}
Value w12561(const Call& c) { (void)c; const Value c2_75524 = c.fn->held_()[0]; return Value(f12561(c[0], c2_75524)); }
// move 101477
Value w12596(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_75707 = c[0]; Value ds_75708 = c[1]; Value dt_75709 = c[2]; Value a2_75710 = c[3]; 
double z_75711 = Jmax(600.0, (num(get(e_75707, NM(74), SITE(114318))) - num(ds_75708))); Value d_75712 = ({ const Value t172958[] = {Value((num(get(e_75707, NM(1353), SITE(114319))) - num(a2_75710)))}; call(G.wrap_3129, undefined, t172958, uint32_t(1)); });
if ((std::fabs(num(d_75712)) < 1.45)) {
(void)({ const Value t172959 = e_75707; const Value t172961 = get(t172959, NM(1353), SITE(114320)); const Value t172962 = add(t172961, Value((num(d_75712) * ((num(get(e_75707, NM(74), SITE(114321))) / z_75711) - 1.0)))); set(t172959, NM(1353), t172962, SITE(114322)); t172962; });
}
(void)({ const Value t172963 = e_75707; const Value t172965 = get(t172963, NM(1353), SITE(114323)); const double t172966 = (num(t172965) - ((num(({ const Value t172970 = ({ Value t172968; t172968 = ({ const Value t172969 = get(self, NM(1261), SITE(114324)); if (t172969.none()) goto L172967; element(t172969, 0.0); }); L172967: t172968; }); truthy(t172970) ? t172970 : Value(0.0); })) * num(dt_75709)) / z_75711)); set(t172963, NM(1353), Value(t172966), SITE(114325)); t172966; });
(void)({ const double t172971 = z_75711; set(e_75707, NM(74), Value(t172971), SITE(114326)); t172971; });
(void)({ const Value t172972 = e_75707; const Value t172974 = get(t172972, NM(81), SITE(114327)); const Value t172975 = add(t172974, ds_75708); set(t172972, NM(81), t172975, SITE(114328)); t172975; });
return undefined;
}
// function 101734
Value w12637(const Call& c) { (void)c;   const Value r_75892 = c.fn->held_()[0]; Box* l_75891 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value s2_75894 = c.fn->held_()[2];  Value __75896 = c[0]; Value i_75897 = c[1]; 
double a2_75898 = Jmax(0.0, (num(i_75897) - num(r_75892))); double b_75899 = ({ Value t173381 = lengthOf(l_75891->v, SITE(114632)); Jmin(num(t173381), num(add(add(i_75897, r_75892), Value(1.0)))); });
return Value((({ Value t173382 = element(s2_75894, b_75899); (num(t173382) - num(element(s2_75894, a2_75898))); }) / (b_75899 - a2_75898)));
}
// nose 103761
Value w12738(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76198 = c[0]; 
Value roof4_76199 = ({ const Value t174385[] = {Value(208.0), Value(90.0), Value(264.0), Value(100.0), Value(20.0), Value(0.0), Value(3.0)}; call(G.pan_3164, undefined, t174385, uint32_t(7)); });
(void)({ const Value t174386 = P14_76198; ({ const Value t174387[] = {roof4_76199, Value(208.0), Value(268.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.4), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t174386, NM(192), SITE(114937), t174387, uint32_t(4)); }); });
(void)({ const Value t174388[] = {P14_76198, ({ const Value t174389[] = {Value(226.0), Value(40.0), Value(246.0), Value(44.0), Value(7.0), Value(0.0), Value(1.0)}; call(G.pan_3164, undefined, t174389, uint32_t(7)); }), Value(226.0), Value(248.0), Value(2.0)}; call(G.one5_3205, undefined, t174388, uint32_t(5)); });
Value c2_76200 = ({ const Value t174390[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(138.0), Value(10.0)}), listed({Value(87.0), Value(206.0), Value(10.0)}), listed({Value((-87.0)), Value(206.0), Value(10.0)}), listed({Value((-98.0)), Value(138.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_3161, undefined, t174390, uint32_t(8)); });
(void)({ const Value t174391 = P14_76198; ({ const Value t174392[] = {TX(8081), Value(1.4), TX(1408), Value(0.35)}; invoke(t174391, NM(1709), SITE(114938), t174392, uint32_t(4)); }); });
(void)({ const Value t174393 = P14_76198; ({ const Value t174394[] = {c2_76200, Value(40.0), Value(206.0), listed({listed({Value(0.0), G.SH_3170, Value(0.45)}), listed({Value(0.3), G.SH_3170, Value(0.0)})})}; invoke(t174393, NM(192), SITE(114939), t174394, uint32_t(4)); }); });
(void)({ Value t174395 = listed({Value(138.0), Value(86.0), Value(204.0), Value(78.0), Value(9.0), Value((-1.4)), Value(1.6)}); f4056(P14_76198, t174395, TX(35), made(SHAPE(1863), {Value(174.0), Value(42.0), Value(0.95)})); });
(void)({ const Value t174396 = P14_76198; ({ const Value t174397[] = {({ const Value t174398[] = {Value(100.0), Value(62.0), Value(135.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_3164, undefined, t174398, uint32_t(7)); }), Value(100.0), Value(135.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(0.5), TX(1339), Value(0.4)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t174396, NM(192), SITE(114940), t174397, uint32_t(4)); }); });
(void)({ const Value t174399[] = {P14_76198, TX(8082), TX(8083)}; call(G.line5_3185, undefined, t174399, uint32_t(3)); });
(void)({ const Value t174400[] = {P14_76198, Value(90.0)}; call(G.vanface_3215, undefined, t174400, uint32_t(2)); });
(void)({ const Value t174401[] = {P14_76198, ({ const Value t174402[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_3164, undefined, t174402, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole2_3187, undefined, t174401, uint32_t(4)); });
(void)({ const Value t174403[] = {P14_76198, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2336), Value(0.7), Value(1.2)}; call(G.slats_3186, undefined, t174403, uint32_t(9)); });
(void)({ const Value t174404[] = {P14_76198, Value(38.0), Value(70.0), TX(2304), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump2_5881, undefined, t174404, uint32_t(7)); });
(void)({ const Value t174405[] = {P14_76198, Value(56.0), TX(1685)}; call(G.plate3_5882, undefined, t174405, uint32_t(3)); });
return undefined;
}
// function 104767
Value w12818(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76362 = c.fn->held_()[0];   
(void)({ const Value t175641 = P14_76362; ({ const Value t175642[] = {({ const Value t175643[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(104.0)}; call(G.bx_3162, undefined, t175643, uint32_t(4)); }), Value(97.0), Value(104.0), listed({listed({Value(0.0), TX(1408), Value(0.65)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t175641, NM(192), SITE(115280), t175642, uint32_t(4)); }); });
return undefined;
}
// wire 106843
Value w12961(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76762 = c[0]; Value x_76763 = c[1]; Value r_76764 = c[2]; Value w_76765 = c[3]; 
Value d_76766 = ({ const Value t177929[] = {Value((num(x_76763) - (num(w_76765) / 2.0))), Value(0.0), add(x_76763, Value((num(w_76765) / 2.0))), Value((2.0 * num(r_76764))), Value((num(w_76765) * 0.3))}; call(G.bx_3162, undefined, t177929, uint32_t(5)); });
(void)({ const Value t177930 = P14_76762; ({ const Value t177931[] = {d_76766, listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t177930, NM(169), SITE(116021), t177931, uint32_t(2)); }); });
(void)({ const Value t177932 = P14_76762; ({ const Value t177933[] = {d_76766, Value(0.0), Value((2.0 * num(r_76764))), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t177932, NM(1710), SITE(116022), t177933, uint32_t(4)); }); });
{ double i_76767 = 0.0;
for (; (i_76767 < 9.0); (i_76767 = (i_76767 + 1.0))) {
{
Value y_76768 = ({ const Value t177935[] = {Value(2.0), Value(((2.0 * num(r_76764)) - 6.0)), Value((i_76767 / 8.0))}; call(G.I_3160, undefined, t177935, uint32_t(3)); });
(void)({ const Value t177936 = P14_76762; ({ const Value t177937[] = {glue({TX(2295), Value(((num(x_76763) - (num(w_76765) / 2.0)) + 1.0)), TX(25), ({ const Value t177938[] = {y_76768}; call(G.N4_3159, undefined, t177938, uint32_t(1)); }), TX(2296), x_76763, TX(25), ({ const Value t177939[] = {add(y_76768, Value(5.0))}; call(G.N4_3159, undefined, t177939, uint32_t(1)); }), TX(2296), Value((num(add(x_76763, Value((num(w_76765) / 2.0)))) - 1.0)), TX(25), ({ const Value t177940[] = {y_76768}; call(G.N4_3159, undefined, t177940, uint32_t(1)); })}), Value(1.3), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.7)}; invoke(t177936, NM(1709), SITE(116023), t177937, uint32_t(4)); }); });
}
} }
(void)({ const Value t177941 = P14_76762; ({ const Value t177942[] = {d_76766, Value(0.7), TX(1408), Value(0.8)}; invoke(t177941, NM(1709), SITE(116024), t177942, uint32_t(4)); }); });
return undefined;
}
// back 107108
Value w12984(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76807 = c[0]; 
(void)({ const Value t178190[] = {P14_76807, ({ const Value t178191[] = {Value(106.0), Value(54.0), Value(138.0), Value(38.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan_3164, undefined, t178191, uint32_t(7)); }), Value(106.0), Value(140.0), Value(2.2)}; call(G.one5_3205, undefined, t178190, uint32_t(5)); });
(void)({ const Value t178192[] = {P14_76807, ({ const Value t178193[] = {Value(106.0), Value(54.0), Value(138.0), Value(38.0), Value(12.0)}; call(G.pan_3164, undefined, t178193, uint32_t(5)); }), Value(function(w12985, "", 0, {P14_76807}, 2))}; call(G.inside7_3169, undefined, t178192, uint32_t(3)); });
(void)({ const Value t178194 = P14_76807; ({ const Value t178195[] = {({ const Value t178196[] = {Value(70.0), Value(70.0), Value(86.0), Value(68.0), Value(6.0)}; call(G.pan_3164, undefined, t178196, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t178194, NM(154), SITE(116106), t178195, uint32_t(2)); }); });
for (Walk t178197(listed({Value(26.0)})); t178197.next();) { Value x_76808 = t178197.now();
{
(void)({ const Value t178198 = P14_76807; ({ const Value t178199[] = {({ const Value t178200[] = {x_76808, Value(78.0), Value(16.0), Value(6.0)}; call(G.ov_3163, undefined, t178200, uint32_t(4)); }), listed({Value(44.0), Value(50.0), Value(54.0)})}; invoke(t178198, NM(169), SITE(116107), t178199, uint32_t(2)); }); });
(void)({ const Value t178201 = P14_76807; ({ const Value t178202[] = {({ const Value t178203[] = {x_76808, Value(78.0), Value(12.0), Value(4.0)}; call(G.ov_3163, undefined, t178203, uint32_t(4)); }), listed({Value(120.0), Value(178.0), Value(204.0)}), Value(0.7)}; invoke(t178201, NM(169), SITE(116108), t178202, uint32_t(3)); }); });
}
}
(void)({ const Value t178204[] = {P14_76807, TX(23), ({ const Value t178205[] = {Value(52.0), Value(75.0), Value(86.0), Value(81.0), Value(3.0)}; call(G.bx_3162, undefined, t178205, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178204, uint32_t(3)); });
(void)({ const Value t178206[] = {P14_76807, TX(1711), ({ const Value t178207[] = {Value(80.0), Value(66.0), Value(90.0), Value(70.0), Value(1.6)}; call(G.bx_3162, undefined, t178207, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178206, uint32_t(3)); });
(void)({ const Value t178208 = P14_76807; ({ const Value t178209[] = {TX(1405), ({ const Value t178210[] = {Value((-12.0)), Value(92.0), Value(12.0), Value(94.6), Value(1.0)}; call(G.bx_3162, undefined, t178210, uint32_t(5)); })}; invoke(t178208, NM(217), SITE(116109), t178209, uint32_t(2)); }); });
return undefined;
}
// nose 107258
Value w12998(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76845 = c[0]; 
(void)({ const Value t178324[] = {P14_76845, Value((-106.0)), Value(82.0), Value(106.0), Value(120.0)}; call(G.dust_3284, undefined, t178324, uint32_t(5)); });
(void)({ Value t178325 = listed({Value(160.0), Value(84.0), Value(280.0), Value(76.0), Value(22.0), Value((-3.0)), Value(3.0)}); f4056(P14_76845, t178325, TX(35), made(SHAPE(596), {Value(216.0), Value(40.0), Value(1.2), Value(0.0), Value(3.4)})); });
(void)({ const Value t178326 = P14_76845; ({ const Value t178327[] = {TX(8314), Value(3.0), TX(1339), Value(1.0)}; invoke(t178326, NM(156), SITE(116143), t178327, uint32_t(4)); }); });
(void)({ Value t178329 = ({ const Value t178328[] = {Value(54.0), Value(96.0), Value(92.0), Value(112.0), Value(5.0)}; call(G.bx_3162, undefined, t178328, uint32_t(5)); }); f4036(P14_76845, t178329, Value(96.0), Value(112.0), Value(64.0), Value(104.0), 6.0, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t178330 = P14_76845; ({ const Value t178331[] = {({ const Value t178332[] = {Value(82.0), Value(104.0), Value(6.0)}; call(G.ov_3163, undefined, t178332, uint32_t(3)); }), Value(0.7), TX(2336), Value(0.8)}; invoke(t178330, NM(1709), SITE(116144), t178331, uint32_t(4)); }); });
(void)({ const Value t178333 = P14_76845; ({ const Value t178334[] = {TX(1711), ({ const Value t178335[] = {Value(94.0), Value(96.0), Value(101.0), Value(112.0), Value(2.0)}; call(G.bx_3162, undefined, t178335, uint32_t(5)); })}; invoke(t178333, NM(217), SITE(116145), t178334, uint32_t(2)); }); });
(void)({ const Value t178336[] = {P14_76845, Value(82.0), Value(94.0), TX(2318), Value(102.0), Value(94.0)}; call(G.bump2_5881, undefined, t178336, uint32_t(6)); });
for (Walk t178337(listed({Value(30.0), Value(62.0)})); t178337.next();) { Value x_76846 = t178337.now();
{
(void)({ const Value t178338 = P14_76845; ({ const Value t178339[] = {({ const Value t178340[] = {Value((num(x_76846) - 7.0)), Value(288.0), add(x_76846, Value(7.0)), Value(297.0), Value(2.0)}; call(G.bx_3162, undefined, t178340, uint32_t(5)); }), TX(1408)}; invoke(t178338, NM(169), SITE(116146), t178339, uint32_t(2)); }); });
(void)({ const Value t178341 = P14_76845; ({ const Value t178342[] = {({ const Value t178343[] = {Value((num(x_76846) - 5.4)), Value(289.4), add(x_76846, Value(5.4)), Value(295.6), Value(1.6)}; call(G.bx_3162, undefined, t178343, uint32_t(5)); }), TX(1591)}; invoke(t178341, NM(169), SITE(116147), t178342, uint32_t(2)); }); });
}
}
return undefined;
}
// v 108423
Value f13075(Value q2_77094, Value x_77088, Value z_77090, Value y_77089) { Globals& G = *now_; 
return ({ const Value t180314[] = {add(({ const Value t180319 = ({ const Value t180317 = ({ const Value t180315 = q2_77094; ({ const Value t180316[] = {TX(183)}; invoke(t180315, NM(45), SITE(116797), t180316, uint32_t(1)); }); }); ({ const Value t180318[] = {Value(function(w13076, "", 1, {x_77088, z_77090, y_77089}, 2))}; invoke(t180317, NM(41), SITE(116798), t180318, uint32_t(1)); }); }); ({ const Value t180320[] = {TX(183)}; invoke(t180319, NM(42), SITE(116799), t180320, uint32_t(1)); }); }), TX(8696))}; call(G.s_3291, undefined, t180314, uint32_t(1)); });
}
// front 108816
Value w13088(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77205 = c[0]; 
(void)({ const Value t181096 = P14_77205; ({ const Value t181097[] = {({ const Value t181098[] = {TX(8859)}; call(G.s_3291, undefined, t181098, uint32_t(1)); }), TX(1400)}; invoke(t181096, NM(169), SITE(117064), t181097, uint32_t(2)); }); });
(void)({ const Value t181099 = P14_77205; ({ const Value t181100[] = {({ const Value t181101[] = {TX(8860)}; call(G.m_3292, undefined, t181101, uint32_t(1)); }), TX(1400)}; invoke(t181099, NM(154), SITE(117065), t181100, uint32_t(2)); }); });
Value B8_77206 = ({ const Value t181102[] = {G.S72_3302, TX(8861)}; call(G.hull4_3293, undefined, t181102, uint32_t(2)); });
(void)({ const Value t181103 = P14_77205; ({ const Value t181104[] = {Value(75.6), Value(32.0), Value(23.5)}; invoke(t181103, NM(513), SITE(117066), t181104, uint32_t(3)); }); });
(void)({ const Value t181105 = P14_77205; ({ const Value t181106[] = {({ const Value t181107[] = {TX(8862)}; call(G.m_3292, undefined, t181107, uint32_t(1)); }), TX(1408)}; invoke(t181105, NM(154), SITE(117067), t181106, uint32_t(2)); }); });
(void)({ const Value t181108 = P14_77205; ({ const Value t181109[] = {B8_77206}; invoke(t181108, NM(154), SITE(117068), t181109, uint32_t(1)); }); });
(void)({ const Value t181110[] = {P14_77205, B8_77206, Value(181.0), Value(127.8), Value(22.0), Value(58.0)}; call(G.round10_3296, undefined, t181110, uint32_t(6)); });
(void)({ const Value t181111 = P14_77205; ({ const Value t181112[] = {({ const Value t181113[] = {TX(8863)}; call(G.m_3292, undefined, t181113, uint32_t(1)); }), TX(1408)}; invoke(t181111, NM(154), SITE(117069), t181112, uint32_t(2)); }); });
(void)({ const Value t181114 = P14_77205; ({ const Value t181115[] = {({ const Value t181116[] = {TX(8864)}; call(G.m_3292, undefined, t181116, uint32_t(1)); }), Value(89.0), Value(123.0), listed({listed({Value(0.0), TX(1394)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t181114, NM(192), SITE(117070), t181115, uint32_t(4)); }); });
(void)({ const Value t181117 = P14_77205; ({ const Value t181118[] = {({ const Value t181119[] = {TX(8865)}; call(G.s_3291, undefined, t181119, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t181117, NM(1709), SITE(117071), t181118, uint32_t(4)); }); });
(void)({ const Value t181120 = P14_77205; ({ const Value t181121[] = {({ const Value t181122[] = {Value(0.0), Value(116.6), Value(15.0), Value(4.6), Value(1.6)}; call(G.box4_3295, undefined, t181122, uint32_t(5)); }), TX(1408), Value(0.55)}; invoke(t181120, NM(154), SITE(117072), t181121, uint32_t(3)); }); });
(void)({ const Value t181123 = P14_77205; ({ const Value t181124[] = {({ const Value t181125[] = {TX(8866)}; call(G.s_3291, undefined, t181125, uint32_t(1)); }), Value(0.6), TX(1408), Value(0.85)}; invoke(t181123, NM(156), SITE(117073), t181124, uint32_t(4)); }); });
(void)({ const Value t181126 = P14_77205; ({ const Value t181127[] = {({ const Value t181128[] = {TX(8867)}; call(G.s_3291, undefined, t181128, uint32_t(1)); }), Value(0.6), TX(1408), Value(0.85)}; invoke(t181126, NM(156), SITE(117074), t181127, uint32_t(4)); }); });
Value K_77207 = ({ const Value t181129[] = {TX(8868)}; call(G.m_3292, undefined, t181129, uint32_t(1)); });
(void)({ const Value t181130 = P14_77205; ({ const Value t181131[] = {K_77207, Value(62.0), Value(91.0), listed({listed({Value(0.0), TX(1400), Value(0.14)}), listed({Value(0.35), TX(1339), Value(0.04)}), listed({Value(1.0), TX(1339), Value(0.46)})})}; invoke(t181130, NM(192), SITE(117075), t181131, uint32_t(4)); }); });
(void)({ const Value t181132 = P14_77205; ({ const Value t181133[] = {({ const Value t181134[] = {TX(8869)}; call(G.s_3291, undefined, t181134, uint32_t(1)); }), Value(67.0), Value(90.0), listed({listed({Value(0.0), TX(1400), Value(0.0)}), listed({Value(0.5), TX(1400), Value(0.07)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t181132, NM(1710), SITE(117076), t181133, uint32_t(4)); }); });
(void)({ const Value t181135 = P14_77205; ({ const Value t181136[] = {({ const Value t181137[] = {TX(8870)}; call(G.s_3291, undefined, t181137, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.8)}; invoke(t181135, NM(1709), SITE(117077), t181136, uint32_t(4)); }); });
(void)({ const Value t181138 = P14_77205; ({ const Value t181139[] = {TX(8871), Value(0.5), TX(2299), Value(0.85)}; invoke(t181138, NM(156), SITE(117078), t181139, uint32_t(4)); }); });
(void)({ const Value t181140 = P14_77205; ({ const Value t181141[] = {({ const Value t181142[] = {TX(8872)}; call(G.s_3291, undefined, t181142, uint32_t(1)); }), Value(70.0), Value(92.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.6), TX(1339), Value(0.2)}), listed({Value(1.0), TX(1339), Value(0.52)})})}; invoke(t181140, NM(1710), SITE(117079), t181141, uint32_t(4)); }); });
Value L2_77208 = ({ const Value t181143[] = {TX(8873)}; call(G.s_3291, undefined, t181143, uint32_t(1)); });
(void)({ const Value t181144 = P14_77205; ({ const Value t181145[] = {L2_77208, listed({Value(38.0), Value(43.0), Value(47.0)})}; invoke(t181144, NM(169), SITE(117080), t181145, uint32_t(2)); }); });
(void)({ const Value t181146 = P14_77205; ({ const Value t181147[] = {L2_77208, Value(52.0), Value(68.0), listed({listed({Value(0.0), listed({Value(116.0), Value(126.0), Value(133.0)}), Value(0.45)}), listed({Value(0.6), listed({Value(116.0), Value(126.0), Value(133.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(140.0), Value(150.0), Value(157.0)}), Value(0.5)})})}; invoke(t181146, NM(1710), SITE(117081), t181147, uint32_t(4)); }); });
(void)({ const Value t181148 = P14_77205; ({ const Value t181149[] = {L2_77208, Value(0.8), TX(1408), Value(0.95)}; invoke(t181148, NM(1709), SITE(117082), t181149, uint32_t(4)); }); });
{ double x_77212 = 38.0;
for (; (x_77212 < 64.0); (void)(x_77212 = (x_77212 + 2.2))) {
(void)({ const Value t181151 = P14_77205; ({ const Value t181152[] = {glue({TX(2295), Value(x_77212), TX(8874), Value((x_77212 + 0.3)), TX(8875)}), Value(0.3), listed({Value(160.0), Value(168.0), Value(173.0)}), Value(0.5)}; invoke(t181151, NM(1709), SITE(117083), t181152, uint32_t(4)); }); });
} }
(void)({ const Value t181153 = P14_77205; ({ const Value t181154[] = {({ const Value t181155[] = {Value(43.0), Value(58.8), Value(7.0)}; call(G.ring3_3294, undefined, t181155, uint32_t(3)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t181153, NM(169), SITE(117084), t181154, uint32_t(2)); }); });
(void)({ const Value t181156 = P14_77205; ({ const Value t181157[] = {({ const Value t181158[] = {Value(43.0), Value(58.8), Value(6.9)}; call(G.ring3_3294, undefined, t181158, uint32_t(3)); }), Value(0.4), TX(1407), Value(0.6)}; invoke(t181156, NM(1709), SITE(117085), t181157, uint32_t(4)); }); });
(void)({ const Value t181159 = P14_77205; ({ const Value t181160[] = {TX(8000), ({ const Value t181161[] = {Value(43.0), Value(58.8), Value(3.0)}; call(G.ring3_3294, undefined, t181161, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(164.0)})}; invoke(t181159, NM(217), SITE(117086), t181160, uint32_t(3)); }); });
{ double x_77213 = 38.0;
for (; (x_77213 < 49.0); (void)(x_77213 = (x_77213 + 1.6))) {
{
double h4_77214 = std::sqrt((46.0 - Jpow((x_77213 - 43.0), 2.0)));
(void)({ const Value t181163 = P14_77205; ({ const Value t181164[] = {glue({TX(2295), Value(x_77213), TX(25), Value((58.8 - h4_77214)), TX(8771), Value((58.8 + h4_77214))}), Value(0.2), listed({Value(40.0), Value(45.0), Value(49.0)}), Value(0.5)}; invoke(t181163, NM(1709), SITE(117087), t181164, uint32_t(4)); }); });
}
} }
(void)({ const Value t181165 = P14_77205; ({ const Value t181166[] = {({ const Value t181167[] = {Value(56.6), Value(59.0), Value(5.0)}; call(G.ring3_3294, undefined, t181167, uint32_t(3)); }), TX(1408)}; invoke(t181165, NM(169), SITE(117088), t181166, uint32_t(2)); }); });
(void)({ const Value t181168 = P14_77205; ({ const Value t181169[] = {TX(166), ({ const Value t181170[] = {Value(56.6), Value(59.0), Value(3.9)}; call(G.ring3_3294, undefined, t181170, uint32_t(3)); }), listed({Value(122.0), Value(132.0), Value(139.0)})}; invoke(t181168, NM(217), SITE(117089), t181169, uint32_t(3)); }); });
(void)({ const Value t181171 = P14_77205; ({ const Value t181172[] = {({ const Value t181173[] = {Value(56.6), Value(59.0), Value(4.7)}; call(G.ring3_3294, undefined, t181173, uint32_t(3)); }), Value(0.5), TX(1407), Value(0.7)}; invoke(t181171, NM(1709), SITE(117090), t181172, uint32_t(4)); }); });
(void)({ const Value t181174 = P14_77205; ({ const Value t181175[] = {({ const Value t181176[] = {Value(65.4), Value(58.6), Value(3.4)}; call(G.ring3_3294, undefined, t181176, uint32_t(3)); }), listed({Value(70.0), Value(77.0), Value(82.0)})}; invoke(t181174, NM(169), SITE(117091), t181175, uint32_t(2)); }); });
(void)({ const Value t181177 = P14_77205; ({ const Value t181178[] = {({ const Value t181179[] = {Value(65.4), Value(58.6), Value(3.3)}; call(G.ring3_3294, undefined, t181179, uint32_t(3)); }), Value(0.4), TX(1407), Value(0.6)}; invoke(t181177, NM(1709), SITE(117092), t181178, uint32_t(4)); }); });
(void)({ const Value t181180 = P14_77205; ({ const Value t181181[] = {TX(166), ({ const Value t181182[] = {Value(65.4), Value(58.6), Value(1.8)}; call(G.ring3_3294, undefined, t181182, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(164.0)})}; invoke(t181180, NM(217), SITE(117093), t181181, uint32_t(3)); }); });
(void)({ const Value t181183 = P14_77205; ({ const Value t181184[] = {({ const Value t181185[] = {TX(8876)}; call(G.s_3291, undefined, t181185, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.65)}; invoke(t181183, NM(1709), SITE(117094), t181184, uint32_t(4)); }); });
(void)({ const Value t181186[] = {P14_77205, B8_77206, Value(40.0), Value(51.0), TX(1339), Value(0.42)}; call(G.band3_3297, undefined, t181186, uint32_t(6)); });
Value U2_77209 = ({ const Value t181187[] = {TX(8877)}; call(G.s_3291, undefined, t181187, uint32_t(1)); });
(void)({ const Value t181188 = P14_77205; ({ const Value t181189[] = {U2_77209, TX(1408)}; invoke(t181188, NM(169), SITE(117095), t181189, uint32_t(2)); }); });
(void)({ const Value t181190 = P14_77205; ({ const Value t181191[] = {U2_77209, Value(25.0), Value(45.0), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.7)}), listed({Value(0.5), TX(1408), Value(0.0)})})}; invoke(t181190, NM(1710), SITE(117096), t181191, uint32_t(4)); }); });
(void)({ const Value t181192 = P14_77205; ({ const Value t181193[] = {U2_77209, Value(0.4), TX(2299), Value(0.7)}; invoke(t181192, NM(1709), SITE(117097), t181193, uint32_t(4)); }); });
(void)({ const Value t181194 = P14_77205; ({ const Value t181195[] = {({ const Value t181196[] = {TX(8878)}; call(G.s_3291, undefined, t181196, uint32_t(1)); }), listed({Value(186.0), Value(192.0), Value(196.0)})}; invoke(t181194, NM(169), SITE(117098), t181195, uint32_t(2)); }); });
(void)({ const Value t181197 = P14_77205; ({ const Value t181198[] = {TX(1711), ({ const Value t181199[] = {TX(8879)}; call(G.s_3291, undefined, t181199, uint32_t(1)); })}; invoke(t181197, NM(217), SITE(117099), t181198, uint32_t(2)); }); });
{ double i_77215 = 0.0;
for (; (i_77215 < 5.0); (i_77215 = (i_77215 + 1.0))) {
(void)({ const Value t181201 = P14_77205; ({ const Value t181202[] = {glue({TX(2295), Value((62.4 + (i_77215 * 1.5))), TX(8880)}), Value(0.2), TX(1408), Value(0.3)}; invoke(t181201, NM(1709), SITE(117100), t181202, uint32_t(4)); }); });
} }
(void)({ const Value t181203 = P14_77205; ({ const Value t181204[] = {({ const Value t181205[] = {TX(8878)}; call(G.s_3291, undefined, t181205, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t181203, NM(1709), SITE(117101), t181204, uint32_t(4)); }); });
Value M6_77210 = ({ const Value t181206[] = {TX(8881)}; call(G.m_3292, undefined, t181206, uint32_t(1)); });
(void)({ const Value t181207 = P14_77205; ({ const Value t181208[] = {M6_77210, TX(1408)}; invoke(t181207, NM(154), SITE(117102), t181208, uint32_t(2)); }); });
(void)({ const Value t181209 = P14_77205; ({ const Value t181210[] = {({ const Value t181211[] = {TX(8882)}; call(G.s_3291, undefined, t181211, uint32_t(1)); })}; invoke(t181209, NM(169), SITE(117103), t181210, uint32_t(1)); }); });
(void)({ const Value t181212 = P14_77205; ({ const Value t181213[] = {({ const Value t181214[] = {TX(8882)}; call(G.s_3291, undefined, t181214, uint32_t(1)); }), Value(26.0), Value(38.0), listed({listed({Value(0.0), TX(1400), Value(0.45)}), listed({Value(1.0), TX(1621), Value(0.8)})})}; invoke(t181212, NM(1710), SITE(117104), t181213, uint32_t(4)); }); });
(void)({ const Value t181215 = P14_77205; ({ const Value t181216[] = {({ const Value t181217[] = {TX(8883)}; call(G.m_3292, undefined, t181217, uint32_t(1)); }), Value(27.0), Value(37.0), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)})}), listed({Value(1.0), listed({Value(24.0), Value(27.0), Value(30.0)})})})}; invoke(t181215, NM(192), SITE(117105), t181216, uint32_t(4)); }); });
{ double y_77216 = 28.2;
for (; (y_77216 < 36.4); (void)(y_77216 = (y_77216 + 1.3))) {
(void)({ const Value t181219 = P14_77205; ({ const Value t181220[] = {glue({TX(8884), Value(y_77216), TX(8885)}), Value(0.25), TX(1408), Value(0.7)}; invoke(t181219, NM(156), SITE(117106), t181220, uint32_t(4)); }); });
} }
(void)({ const Value t181221 = P14_77205; ({ const Value t181222[] = {M6_77210, Value(0.4), TX(2299), Value(0.8)}; invoke(t181221, NM(156), SITE(117107), t181222, uint32_t(4)); }); });
(void)({ const Value t181223[] = {P14_77205, B8_77206, Value(19.0), Value(25.0), TX(1339), Value(0.34)}; call(G.band3_3297, undefined, t181223, uint32_t(6)); });
(void)({ const Value t181224 = P14_77205; ({ const Value t181225[] = {Value(0.0), Value(40.4), Value(33.0), Value(16.5)}; invoke(t181224, NM(542), SITE(117108), t181225, uint32_t(4)); }); });
Value E2_77211 = ({ const Value t181226[] = {TX(8886)}; call(G.m_3292, undefined, t181226, uint32_t(1)); });
(void)({ const Value t181227 = P14_77205; ({ const Value t181228[] = {E2_77211, listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t181227, NM(154), SITE(117109), t181228, uint32_t(2)); }); });
(void)({ const Value t181229 = P14_77205; ({ const Value t181230[] = {E2_77211, Value(14.0), Value(26.0), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)})})}; invoke(t181229, NM(192), SITE(117110), t181230, uint32_t(4)); }); });
(void)({ const Value t181231 = P14_77205; ({ const Value t181232[] = {({ const Value t181233[] = {TX(8887)}; call(G.s_3291, undefined, t181233, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.7)}; invoke(t181231, NM(156), SITE(117111), t181232, uint32_t(4)); }); });
return undefined;
}
// front 110648
Value w13174(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77784 = c[0]; 
(void)({ const Value t184803 = P14_77784; ({ const Value t184804[] = {({ const Value t184805[] = {Value((-58.0)), Value(14.0), Value(116.0), Value(14.0)}; call(G.box5_3321, undefined, t184805, uint32_t(4)); }), TX(1408)}; invoke(t184803, NM(154), SITE(118339), t184804, uint32_t(2)); }); });
(void)({ const Value t184806 = P14_77784; ({ const Value t184807[] = {Value(70.4), Value(28.9), Value(19.0)}; invoke(t184806, NM(513), SITE(118340), t184807, uint32_t(3)); }); });
(void)({ const Value t184808 = P14_77784; ({ const Value t184809[] = {({ const Value t184810[] = {G.E56f_3351}; call(G.half2_3316, undefined, t184810, uint32_t(1)); }), TX(1430)}; invoke(t184808, NM(154), SITE(118341), t184809, uint32_t(2)); }); });
(void)({ const Value t184811[] = {P14_77784, ({ const Value t184812[] = {TX(9492)}; call(G.half2_3316, undefined, t184812, uint32_t(1)); }), ({ const Value t184813[] = {TX(9493)}; call(G.half2_3316, undefined, t184813, uint32_t(1)); }), Value(80.0), Value(110.0)}; call(G.pane5_3325, undefined, t184811, uint32_t(5)); });
(void)({ const Value t184814 = P14_77784; ({ const Value t184815[] = {({ const Value t184816[] = {TX(9494)}; call(G.shut_3318, undefined, t184816, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.75)}; invoke(t184814, NM(169), SITE(118342), t184815, uint32_t(3)); }); });
(void)({ const Value t184817 = P14_77784; ({ const Value t184818[] = {({ const Value t184819[] = {Value((-11.4)), Value(102.0), Value(23.0), Value(6.4), Value(2.4)}; call(G.box5_3321, undefined, t184819, uint32_t(5)); }), TX(1408), Value(0.85)}; invoke(t184817, NM(154), SITE(118343), t184818, uint32_t(3)); }); });
Value b_77785 = ({ const Value t184820[] = {TX(9495)}; call(G.half2_3316, undefined, t184820, uint32_t(1)); });
(void)({ const Value t184821 = P14_77784; ({ const Value t184822[] = {b_77785}; invoke(t184821, NM(154), SITE(118344), t184822, uint32_t(1)); }); });
(void)({ const Value t184823 = P14_77784; ({ const Value t184824[] = {b_77785, Value(17.0), Value(82.0), listed({listed({Value(0.0), TX(1621), Value(0.85)}), listed({Value(0.18), TX(1621), Value(0.42)}), listed({Value(0.4), TX(1621), Value(0.04)}), listed({Value(0.62), TX(1339), Value(0.05)}), listed({Value(0.66), TX(1339), Value(0.4)}), listed({Value(0.86), TX(1339), Value(0.22)}), listed({Value(1.0), TX(1339), Value(0.02)})})}; invoke(t184823, NM(192), SITE(118345), t184824, uint32_t(4)); }); });
(void)({ const Value t184825 = P14_77784; ({ const Value t184826[] = {b_77785, Value((-83.75)), Value(83.75), listed({listed({Value(0.0), TX(1621), Value(0.6)}), listed({Value(0.09), TX(1621), Value(0.2)}), listed({Value(0.2), TX(1621), Value(0.0)}), listed({Value(0.8), TX(1621), Value(0.0)}), listed({Value(0.91), TX(1621), Value(0.2)}), listed({Value(1.0), TX(1621), Value(0.6)})})}; invoke(t184825, NM(1708), SITE(118346), t184826, uint32_t(4)); }); });
(void)({ const Value t184827 = P14_77784; ({ const Value t184828[] = {({ const Value t184829[] = {TX(9496)}; call(G.half2_3316, undefined, t184829, uint32_t(1)); }), TX(1408), Value(0.85)}; invoke(t184827, NM(154), SITE(118347), t184828, uint32_t(3)); }); });
(void)({ const Value t184830 = P14_77784; ({ const Value t184831[] = {({ const Value t184832[] = {TX(9497)}; call(G.run4_3319, undefined, t184832, uint32_t(1)); }), Value(0.9), TX(1408), Value(0.9)}; invoke(t184830, NM(1709), SITE(118348), t184831, uint32_t(4)); }); });
(void)({ const Value t184833 = P14_77784; ({ const Value t184834[] = {({ const Value t184835[] = {TX(9498)}; call(G.arch_3317, undefined, t184835, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t184833, NM(156), SITE(118349), t184834, uint32_t(4)); }); });
(void)({ const Value t184836 = P14_77784; ({ const Value t184837[] = {({ const Value t184838[] = {TX(9499)}; call(G.run4_3319, undefined, t184838, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.75)}; invoke(t184836, NM(1709), SITE(118350), t184837, uint32_t(4)); }); });
(void)({ const Value t184839 = P14_77784; ({ const Value t184840[] = {({ const Value t184841[] = {TX(9500)}; call(G.run4_3319, undefined, t184841, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.28)}; invoke(t184839, NM(1709), SITE(118351), t184840, uint32_t(4)); }); });
(void)({ const Value t184842 = P14_77784; ({ const Value t184843[] = {({ const Value t184844[] = {Value(0.0), Value(77.4), Value(17.6), Value(4.0)}; call(G.ov2_3320, undefined, t184844, uint32_t(4)); }), Value(73.0), Value(81.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.5), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t184842, NM(192), SITE(118352), t184843, uint32_t(4)); }); });
Value lid6_77786 = ({ const Value t184845[] = {TX(9501)}; call(G.shut_3318, undefined, t184845, uint32_t(1)); });
(void)({ const Value t184846 = P14_77784; ({ const Value t184847[] = {lid6_77786, Value(61.0), Value(71.6), listed({listed({Value(0.0), TX(1339), Value(0.16)}), listed({Value(1.0), TX(1339), Value(0.02)})})}; invoke(t184846, NM(1710), SITE(118353), t184847, uint32_t(4)); }); });
(void)({ const Value t184848 = P14_77784; ({ const Value t184849[] = {lid6_77786, Value(0.5), TX(2299), Value(0.75)}; invoke(t184848, NM(1709), SITE(118354), t184849, uint32_t(4)); }); });
if (truthy(({ const Value t184850[] = {P14_77784}; call(G.LIT4_3331, undefined, t184850, uint32_t(1)); }))) {
{
(void)({ const Value t184851 = P14_77784; ({ const Value t184852[] = {({ const Value t184853[] = {TX(9502)}; call(G.shut_3318, undefined, t184853, uint32_t(1)); }), Value(60.0), Value(80.0), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.7), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t184851, NM(1710), SITE(118355), t184852, uint32_t(4)); }); });
(void)({ const Value t184854 = P14_77784; ({ const Value t184855[] = {({ const Value t184856[] = {Value(50.2), Value(70.0), Value(9.0)}; call(G.ov2_3320, undefined, t184856, uint32_t(3)); }), TX(1408)}; invoke(t184854, NM(169), SITE(118356), t184855, uint32_t(2)); }); });
(void)({ const Value t184857 = P14_77784; ({ const Value t184858[] = {TX(166), ({ const Value t184859[] = {Value(50.2), Value(70.0), Value(7.8)}; call(G.ov2_3320, undefined, t184859, uint32_t(3)); })}; invoke(t184857, NM(217), SITE(118357), t184858, uint32_t(2)); }); });
}
} else {
(void)({ Value t184861; t184861 = ({ const Value t184862 = get(get(P14_77784, NM(80), SITE(118358)), NM(451), SITE(118359)); if (t184862.none()) goto L184860; ({ const Value t184863[] = {made(SHAPE(1861), {TX(166), listed({Value(42.4), Value(62.2), Value(58.0), Value(77.8)})})}; invoke(t184862, NM(5), SITE(118360), t184863, uint32_t(1)); }); }); L184860: t184861; });
}
(void)({ const Value t184864 = P14_77784; ({ const Value t184865[] = {({ const Value t184866[] = {TX(9503)}; call(G.arch_3317, undefined, t184866, uint32_t(1)); }), Value(0.6), TX(2299), Value(0.8)}; invoke(t184864, NM(156), SITE(118361), t184865, uint32_t(4)); }); });
(void)({ const Value t184867 = P14_77784; ({ const Value t184868[] = {({ const Value t184869[] = {TX(9504)}; call(G.half2_3316, undefined, t184869, uint32_t(1)); }), Value(46.0), Value(60.0), listed({listed({Value(0.0), TX(1400), Value(0.12)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t184867, NM(192), SITE(118362), t184868, uint32_t(4)); }); });
Value lamp8_77787 = TX(9505);
(void)({ const Value t184870 = P14_77784; ({ const Value t184871[] = {({ const Value t184872[] = {TX(9506)}; call(G.shut_3318, undefined, t184872, uint32_t(1)); }), TX(1408), Value(0.8)}; invoke(t184870, NM(169), SITE(118363), t184871, uint32_t(3)); }); });
(void)({ const Value t184873 = P14_77784; ({ const Value t184874[] = {TX(1711), ({ const Value t184875[] = {lamp8_77787}; call(G.shut_3318, undefined, t184875, uint32_t(1)); }), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t184873, NM(217), SITE(118364), t184874, uint32_t(3)); }); });
(void)({ const Value t184876 = P14_77784; ({ const Value t184877[] = {TX(8000), ({ const Value t184878[] = {TX(9507)}; call(G.shut_3318, undefined, t184878, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t184876, NM(217), SITE(118365), t184877, uint32_t(3)); }); });
for (Walk t184879(listed({Value(38.0), Value(41.0), Value(44.0), Value(47.0), Value(50.0), Value(53.0)})); t184879.next();) { Value x_77788 = t184879.now();
(void)({ const Value t184880 = P14_77784; ({ const Value t184881[] = {glue({TX(2295), x_77788, TX(9508)}), Value(0.3), TX(2318), Value(0.5)}; invoke(t184880, NM(1709), SITE(118366), t184881, uint32_t(4)); }); });
}
(void)({ const Value t184882 = P14_77784; ({ const Value t184883[] = {({ const Value t184884[] = {TX(9509)}; call(G.half2_3316, undefined, t184884, uint32_t(1)); }), TX(1408)}; invoke(t184882, NM(154), SITE(118367), t184883, uint32_t(2)); }); });
(void)({ const Value t184885 = P14_77784; ({ const Value t184886[] = {({ const Value t184887[] = {TX(9510)}; call(G.half2_3316, undefined, t184887, uint32_t(1)); }), TX(2304)}; invoke(t184885, NM(154), SITE(118368), t184886, uint32_t(2)); }); });
(void)({ const Value t184888 = P14_77784; ({ const Value t184889[] = {({ const Value t184890[] = {TX(9511)}; call(G.arch_3317, undefined, t184890, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t184888, NM(156), SITE(118369), t184889, uint32_t(4)); }); });
(void)({ const Value t184891 = P14_77784; ({ const Value t184892[] = {Value(0.0), Value(39.6), Value(46.0), Value(10.4)}; invoke(t184891, NM(542), SITE(118370), t184892, uint32_t(4)); }); });
(void)({ const Value t184893 = P14_77784; ({ const Value t184894[] = {({ const Value t184895[] = {TX(9512)}; call(G.shut_3318, undefined, t184895, uint32_t(1)); }), listed({Value(168.0), Value(84.0), Value(30.0)})}; invoke(t184893, NM(169), SITE(118371), t184894, uint32_t(2)); }); });
(void)({ const Value t184896 = P14_77784; ({ const Value t184897[] = {({ const Value t184898[] = {TX(9513)}; call(G.run4_3319, undefined, t184898, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.75)}; invoke(t184896, NM(1709), SITE(118372), t184897, uint32_t(4)); }); });
return undefined;
}
// dash 110699
Value w13176(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77791 = c[0]; 
(void)({ const Value t184914[] = {P14_77791, Value((-1.0)), Value((-50.0)), Value((-66.0)), Value(128.0), Value(122.0)}; call(G.pillars_3332, undefined, t184914, uint32_t(6)); });
Value d_77792 = ({ const Value t184915[] = {TX(9519)}; call(G.shut_3318, undefined, t184915, uint32_t(1)); });
(void)({ const Value t184916 = P14_77791; ({ const Value t184917[] = {d_77792, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t184916, NM(154), SITE(118378), t184917, uint32_t(2)); }); });
(void)({ const Value t184918 = P14_77791; ({ const Value t184919[] = {d_77792, Value((-31.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.85)})})}; invoke(t184918, NM(192), SITE(118379), t184919, uint32_t(4)); }); });
(void)({ const Value t184920 = P14_77791; ({ const Value t184921[] = {({ const Value t184922[] = {TX(9520)}; call(G.run4_3319, undefined, t184922, uint32_t(1)); }), Value(0.5), TX(1408), Value(0.8)}; invoke(t184920, NM(156), SITE(118380), t184921, uint32_t(4)); }); });
(void)({ const Value t184923 = P14_77791; ({ const Value t184924[] = {({ const Value t184925[] = {TX(9521)}; call(G.shut_3318, undefined, t184925, uint32_t(1)); }), Value((-46.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(45.0)})})})}; invoke(t184923, NM(192), SITE(118381), t184924, uint32_t(4)); }); });
(void)({ const Value t184926 = P14_77791; ({ const Value t184927[] = {({ const Value t184928[] = {TX(9522)}; call(G.shut_3318, undefined, t184928, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t184926, NM(154), SITE(118382), t184927, uint32_t(2)); }); });
(void)({ const Value t184929 = P14_77791; ({ const Value t184930[] = {({ const Value t184931[] = {TX(9523)}; call(G.run4_3319, undefined, t184931, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.7)}; invoke(t184929, NM(156), SITE(118383), t184930, uint32_t(4)); }); });
(void)({ const Value t184932 = P14_77791; ({ const Value t184933[] = {({ const Value t184934[] = {TX(9524)}; call(G.shut_3318, undefined, t184934, uint32_t(1)); }), Value((-60.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(19.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(39.0)})})})}; invoke(t184932, NM(192), SITE(118384), t184933, uint32_t(4)); }); });
(void)({ const Value t184935 = P14_77791; ({ const Value t184936[] = {({ const Value t184937[] = {TX(9525)}; call(G.run4_3319, undefined, t184937, uint32_t(1)); }), Value(0.4), listed({Value(98.0), Value(102.0), Value(105.0)}), Value(0.5)}; invoke(t184935, NM(156), SITE(118385), t184936, uint32_t(4)); }); });
for (Walk t184938(listed({Value((-45.6)), Value((-32.6))})); t184938.next();) { Value x_77793 = t184938.now();
{
(void)({ const Value t184939 = P14_77791; ({ const Value t184940[] = {({ const Value t184941[] = {x_77793, Value((-29.4)), Value(5.2)}; call(G.ov2_3320, undefined, t184941, uint32_t(3)); }), TX(1408)}; invoke(t184939, NM(154), SITE(118386), t184940, uint32_t(2)); }); });
(void)({ const Value t184942 = P14_77791; ({ const Value t184943[] = {({ const Value t184944[] = {x_77793, Value((-29.4)), Value(5.2)}; call(G.ov2_3320, undefined, t184944, uint32_t(3)); }), Value(0.7), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t184942, NM(156), SITE(118387), t184943, uint32_t(4)); }); });
for (Walk t184945(listed({Value((-31.6)), Value((-29.4)), Value((-27.2))})); t184945.next();) { Value y_77794 = t184945.now();
(void)({ const Value t184946 = P14_77791; ({ const Value t184947[] = {glue({TX(2295), Value((num(x_77793) - 4.0)), TX(25), y_77794, TX(9526)}), Value(0.7), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t184946, NM(156), SITE(118388), t184947, uint32_t(4)); }); });
}
(void)({ const Value t184948 = P14_77791; ({ const Value t184949[] = {glue({TX(2295), x_77793, TX(9527)}), Value(0.6), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t184948, NM(156), SITE(118389), t184949, uint32_t(4)); }); });
}
}
(void)({ const Value t184950 = P14_77791; ({ const Value t184951[] = {({ const Value t184952[] = {Value((-39.1)), Value((-28.2)), Value(1.1)}; call(G.ov2_3320, undefined, t184952, uint32_t(3)); }), TX(22)}; invoke(t184950, NM(154), SITE(118390), t184951, uint32_t(2)); }); });
(void)({ const Value t184953 = P14_77791; ({ const Value t184954[] = {({ const Value t184955[] = {Value((-52.0)), Value((-43.0)), Value(25.0), Value(6.6), Value(1.0)}; call(G.box5_3321, undefined, t184955, uint32_t(5)); }), TX(1408)}; invoke(t184953, NM(154), SITE(118391), t184954, uint32_t(2)); }); });
for (Walk t184956(listed({Value((-38.4)), Value((-41.0))})); t184956.next();) { Value y_77795 = t184956.now();
(void)({ const Value t184957 = P14_77791; ({ const Value t184958[] = {glue({TX(9528), y_77795, TX(9529)}), Value(0.4), TX(2318), Value(0.8)}; invoke(t184957, NM(156), SITE(118392), t184958, uint32_t(4)); }); });
}
(void)({ const Value t184959 = P14_77791; ({ const Value t184960[] = {({ const Value t184961[] = {Value((-47.6)), Value((-39.8)), Value(2.2)}; call(G.ov2_3320, undefined, t184961, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t184959, NM(154), SITE(118393), t184960, uint32_t(2)); }); });
(void)({ const Value t184962 = P14_77791; ({ const Value t184963[] = {({ const Value t184964[] = {Value((-34.0)), Value((-39.2)), Value(1.6), Value(1.6)}; call(G.box5_3321, undefined, t184964, uint32_t(4)); }), TX(2336), Value(0.8)}; invoke(t184962, NM(154), SITE(118394), t184963, uint32_t(3)); }); });
(void)({ const Value t184965 = P14_77791; ({ const Value t184966[] = {({ const Value t184967[] = {Value((-39.0)), Value((-41.8)), Value(1.6), Value(1.6)}; call(G.box5_3321, undefined, t184967, uint32_t(4)); }), TX(2336), Value(0.8)}; invoke(t184965, NM(154), SITE(118395), t184966, uint32_t(3)); }); });
(void)({ const Value t184968 = P14_77791; ({ const Value t184969[] = {({ const Value t184970[] = {Value((-52.0)), Value((-50.6)), Value(25.0), Value(6.4), Value(0.6)}; call(G.box5_3321, undefined, t184970, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t184968, NM(154), SITE(118396), t184969, uint32_t(2)); }); });
(void)({ const Value t184971 = P14_77791; ({ const Value t184972[] = {({ const Value t184973[] = {Value((-46.0)), Value((-48.0)), Value(12.0), Value(2.4)}; call(G.box5_3321, undefined, t184973, uint32_t(4)); }), listed({Value(40.0), Value(60.0), Value(48.0)}), Value(0.7)}; invoke(t184971, NM(154), SITE(118397), t184972, uint32_t(3)); }); });
(void)({ const Value t184974 = P14_77791; ({ const Value t184975[] = {({ const Value t184976[] = {Value((-49.4)), Value((-47.4)), Value(1.2)}; call(G.ov2_3320, undefined, t184976, uint32_t(3)); }), TX(2318), Value(0.7)}; invoke(t184974, NM(154), SITE(118398), t184975, uint32_t(3)); }); });
(void)({ const Value t184977 = P14_77791; ({ const Value t184978[] = {({ const Value t184979[] = {Value((-29.8)), Value((-47.4)), Value(1.2)}; call(G.ov2_3320, undefined, t184979, uint32_t(3)); }), TX(2318), Value(0.7)}; invoke(t184977, NM(154), SITE(118399), t184978, uint32_t(3)); }); });
(void)({ const Value t184980 = P14_77791; ({ const Value t184981[] = {({ const Value t184982[] = {Value((-76.6)), Value((-27.4)), Value(3.6)}; call(G.ov2_3320, undefined, t184982, uint32_t(3)); }), TX(1408)}; invoke(t184980, NM(154), SITE(118400), t184981, uint32_t(2)); }); });
(void)({ const Value t184983 = P14_77791; ({ const Value t184984[] = {({ const Value t184985[] = {Value((-76.6)), Value((-27.4)), Value(3.6)}; call(G.ov2_3320, undefined, t184985, uint32_t(3)); }), Value(0.6), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t184983, NM(156), SITE(118401), t184984, uint32_t(4)); }); });
for (Walk t184986(listed({Value((-28.8)), Value((-27.4)), Value((-26.0))})); t184986.next();) { Value y_77796 = t184986.now();
(void)({ const Value t184987 = P14_77791; ({ const Value t184988[] = {glue({TX(9530), y_77796, TX(9531)}), Value(0.5), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t184987, NM(156), SITE(118402), t184988, uint32_t(4)); }); });
}
(void)({ const Value t184989 = P14_77791; ({ const Value t184990[] = {({ const Value t184991[] = {Value(40.0), Value((-31.0)), Value(5.4)}; call(G.ov2_3320, undefined, t184991, uint32_t(3)); }), TX(1408)}; invoke(t184989, NM(154), SITE(118403), t184990, uint32_t(2)); }); });
(void)({ const Value t184992 = P14_77791; ({ const Value t184993[] = {({ const Value t184994[] = {Value(40.0), Value((-31.0)), Value(5.4)}; call(G.ov2_3320, undefined, t184994, uint32_t(3)); }), Value(0.8), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t184992, NM(156), SITE(118404), t184993, uint32_t(4)); }); });
for (Walk t184995(listed({Value((-33.2)), Value((-31.0)), Value((-28.8))})); t184995.next();) { Value y_77797 = t184995.now();
(void)({ const Value t184996 = P14_77791; ({ const Value t184997[] = {glue({TX(9532), y_77797, TX(9526)}), Value(0.7), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t184996, NM(156), SITE(118405), t184997, uint32_t(4)); }); });
}
return undefined;
}
// front 111763
Value w13214(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77949 = c[0]; 
(void)({ const Value t187156 = P14_77949; ({ const Value t187157[] = {({ const Value t187158[] = {Value(15.0), Value(24.4), Value(20.0), Value(2.6), Value(0.8)}; call(G.box5_3321, undefined, t187158, uint32_t(5)); }), TX(1408)}; invoke(t187156, NM(169), SITE(119113), t187157, uint32_t(2)); }); });
(void)({ const Value t187159 = P14_77949; ({ const Value t187160[] = {TX(9958), Value(0.4), TX(1407), Value(0.6)}; invoke(t187159, NM(1709), SITE(119114), t187160, uint32_t(4)); }); });
(void)({ const Value t187161 = P14_77949; ({ const Value t187162[] = {({ const Value t187163[] = {TX(9959)}; call(G.shut_3318, undefined, t187163, uint32_t(1)); }), TX(1407)}; invoke(t187161, NM(154), SITE(119115), t187162, uint32_t(2)); }); });
(void)({ const Value t187164 = P14_77949; ({ const Value t187165[] = {({ const Value t187166[] = {TX(9959)}; call(G.shut_3318, undefined, t187166, uint32_t(1)); }), Value(14.0), Value(34.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.8)}), listed({Value(0.6), TX(1407), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.4)})})}; invoke(t187164, NM(192), SITE(119116), t187165, uint32_t(4)); }); });
(void)({ const Value t187167 = P14_77949; ({ const Value t187168[] = {({ const Value t187169[] = {TX(9960)}; call(G.half2_3316, undefined, t187169, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t187167, NM(154), SITE(119117), t187168, uint32_t(2)); }); });
(void)({ const Value t187170 = P14_77949; ({ const Value t187171[] = {({ const Value t187172[] = {TX(9961)}; call(G.shut_3318, undefined, t187172, uint32_t(1)); }), TX(1407)}; invoke(t187170, NM(154), SITE(119118), t187171, uint32_t(2)); }); });
(void)({ const Value t187173 = P14_77949; ({ const Value t187174[] = {({ const Value t187175[] = {TX(9961)}; call(G.shut_3318, undefined, t187175, uint32_t(1)); }), Value(24.0), Value(42.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.8)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t187173, NM(192), SITE(119119), t187174, uint32_t(4)); }); });
(void)({ const Value t187176[] = {P14_77949, ({ const Value t187177[] = {TX(9962)}; call(G.half2_3316, undefined, t187177, uint32_t(1)); }), Value(72.0), Value(132.0)}; call(G.back3_3336, undefined, t187176, uint32_t(4)); });
(void)({ const Value t187178 = P14_77949; ({ const Value t187179[] = {TX(9963), Value(0.5), TX(1408), Value(0.6)}; invoke(t187178, NM(156), SITE(119120), t187179, uint32_t(4)); }); });
(void)({ const Value t187180[] = {P14_77949, listed({listed({Value(14.0), Value(80.0), Value(9.6)}), listed({Value(25.0), Value(76.0), Value(8.8)}), listed({Value(29.0), Value(66.0), Value(7.4)}), listed({Value(28.0), Value(48.0), Value(5.8)}), listed({Value(27.0), Value(34.0), Value(4.8)})})}; call(G.limb4_3335, undefined, t187180, uint32_t(2)); });
(void)({ const Value t187181[] = {P14_77949, listed({listed({Value(27.0), Value(33.6), Value(5.0)}), listed({Value(27.6), Value(29.6), Value(5.0)})}), G.GLOVE_3337}; call(G.limb4_3335, undefined, t187181, uint32_t(3)); });
(void)({ const Value t187182[] = {P14_77949, listed({listed({Value(21.0), Value(121.0), Value(6.6)}), listed({Value(34.0), Value(109.0), Value(5.6)}), listed({Value(42.0), Value(104.0), Value(4.0)})})}; call(G.limb4_3335, undefined, t187182, uint32_t(2)); });
(void)({ const Value t187183[] = {P14_77949, Value(143.0), Value(1.0)}; call(G.hat2_3338, undefined, t187183, uint32_t(3)); });
{ double y_77953 = 46.0;
for (; (y_77953 < 68.0); (void)(y_77953 = (y_77953 + 2.4))) {
(void)({ const Value t187185 = P14_77949; ({ const Value t187186[] = {glue({TX(9964), ({ const Value t187187[] = {Value(y_77953)}; call(G.R_3312, undefined, t187187, uint32_t(1)); }), TX(9965)}), Value(0.9), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t187185, NM(156), SITE(119121), t187186, uint32_t(4)); }); });
} }
(void)({ const Value t187188 = P14_77949; ({ const Value t187189[] = {({ const Value t187190[] = {Value((-23.0)), Value(53.0), Value(9.0), Value(17.0), Value(4.0)}; call(G.box5_3321, undefined, t187190, uint32_t(5)); }), TX(1407)}; invoke(t187188, NM(154), SITE(119122), t187189, uint32_t(2)); }); });
(void)({ const Value t187191 = P14_77949; ({ const Value t187192[] = {({ const Value t187193[] = {Value((-23.0)), Value(53.0), Value(9.0), Value(17.0), Value(4.0)}; call(G.box5_3321, undefined, t187193, uint32_t(5)); }), Value(53.0), Value(70.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.8)}), listed({Value(0.6), TX(1407), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.4)})})}; invoke(t187191, NM(192), SITE(119123), t187192, uint32_t(4)); }); });
(void)({ const Value t187194 = P14_77949; ({ const Value t187195[] = {TX(9966), Value(2.4), TX(1408), Value(1.0)}; invoke(t187194, NM(1709), SITE(119124), t187195, uint32_t(4)); }); });
Value t_77950 = ({ const Value t187196[] = {TX(9967)}; call(G.half2_3316, undefined, t187196, uint32_t(1)); });
(void)({ const Value t187197 = P14_77949; ({ const Value t187198[] = {t_77950}; invoke(t187197, NM(154), SITE(119125), t187198, uint32_t(1)); }); });
(void)({ const Value t187199 = P14_77949; ({ const Value t187200[] = {t_77950, Value(74.0), Value(98.0), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.5), TX(1430), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.8)})})}; invoke(t187199, NM(192), SITE(119126), t187200, uint32_t(4)); }); });
(void)({ const Value t187201 = P14_77949; ({ const Value t187202[] = {t_77950, Value(0.4), TX(2299), Value(0.7)}; invoke(t187201, NM(156), SITE(119127), t187202, uint32_t(4)); }); });
(void)({ const Value t187203[] = {P14_77949, ({ const Value t187204[] = {TX(9968)}; call(G.run4_3319, undefined, t187204, uint32_t(1)); }), Value(2.5), TX(1407)}; call(G.tube6_3343, undefined, t187203, uint32_t(4)); });
(void)({ const Value t187205 = P14_77949; ({ const Value t187206[] = {TX(9936), Value(0.9), TX(1407), Value(1.0)}; invoke(t187205, NM(1709), SITE(119128), t187206, uint32_t(4)); }); });
(void)({ const Value t187207 = P14_77949; ({ const Value t187208[] = {({ const Value t187209[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov2_3320, undefined, t187209, uint32_t(4)); }), TX(1407)}; invoke(t187207, NM(169), SITE(119129), t187208, uint32_t(2)); }); });
(void)({ const Value t187210 = P14_77949; ({ const Value t187211[] = {({ const Value t187212[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov2_3320, undefined, t187212, uint32_t(4)); }), Value(115.0), Value(124.0), listed({listed({Value(0.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.7)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t187210, NM(1710), SITE(119130), t187211, uint32_t(4)); }); });
(void)({ const Value t187213[] = {P14_77949, TX(9969), Value(3.8), TX(1408), Value(0.1)}; call(G.tube6_3343, undefined, t187213, uint32_t(5)); });
(void)({ const Value t187214[] = {P14_77949, listed({listed({Value(41.0), Value(104.6), Value(4.0)}), listed({Value(44.0), Value(103.0), Value(4.0)})}), G.GLOVE_3337}; call(G.limb4_3335, undefined, t187214, uint32_t(3)); });
(void)({ const Value t187215[] = {P14_77949, Value(32.0), Value(13.0)}; call(G.tread_3342, undefined, t187215, uint32_t(3)); });
(void)({ const Value t187216 = P14_77949; ({ const Value t187217[] = {TX(9970), Value(0.9), listed({Value(214.0), Value(214.0), Value(208.0)}), Value(0.75)}; invoke(t187216, NM(1709), SITE(119131), t187217, uint32_t(4)); }); });
Value g_77951 = ({ const Value t187218[] = {TX(9971)}; call(G.half2_3316, undefined, t187218, uint32_t(1)); });
(void)({ const Value t187219 = P14_77949; ({ const Value t187220[] = {({ const Value t187221[] = {TX(9972)}; call(G.shut_3318, undefined, t187221, uint32_t(1)); }), TX(1400)}; invoke(t187219, NM(169), SITE(119132), t187220, uint32_t(2)); }); });
(void)({ const Value t187222 = P14_77949; ({ const Value t187223[] = {g_77951}; invoke(t187222, NM(154), SITE(119133), t187223, uint32_t(1)); }); });
(void)({ const Value t187224 = P14_77949; ({ const Value t187225[] = {g_77951, Value(52.0), Value(71.0), listed({listed({Value(0.0), TX(1621), Value(0.7)}), listed({Value(0.6), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.9)})})}; invoke(t187224, NM(192), SITE(119134), t187225, uint32_t(4)); }); });
(void)({ const Value t187226 = P14_77949; ({ const Value t187227[] = {g_77951, Value((-10.0)), Value(10.0), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(0.25), TX(1621), Value(0.0)}), listed({Value(0.45), TX(1339), Value(0.4)}), listed({Value(0.6), TX(1621), Value(0.0)}), listed({Value(1.0), TX(1621), Value(0.8)})})}; invoke(t187226, NM(1708), SITE(119135), t187227, uint32_t(4)); }); });
(void)({ const Value t187228 = P14_77949; ({ const Value t187229[] = {g_77951, Value(0.4), TX(2299), Value(0.8)}; invoke(t187228, NM(156), SITE(119136), t187229, uint32_t(4)); }); });
(void)({ const Value t187230 = P14_77949; ({ const Value t187231[] = {({ const Value t187232[] = {TX(9973)}; call(G.run4_3319, undefined, t187232, uint32_t(1)); }), Value(0.8), TX(1407), Value(1.0)}; invoke(t187230, NM(1709), SITE(119137), t187231, uint32_t(4)); }); });
for (Walk t187233(listed({listed({TX(9974), Value(5.0)}), listed({TX(9975), Value(6.8)})})); t187233.next();) { const Value t187234 = listOf(t187233.now()); Value d_77954 = element(t187234, 0.0); Value w_77955 = element(t187234, 1.0);
{
(void)({ const Value t187235 = P14_77949; ({ const Value t187236[] = {d_77954, add(w_77955, Value(0.5)), TX(1408), Value(0.6)}; invoke(t187235, NM(1709), SITE(119138), t187236, uint32_t(4)); }); });
(void)({ const Value t187237 = P14_77949; ({ const Value t187238[] = {d_77954, w_77955, TX(2317), Value(1.0)}; invoke(t187237, NM(1709), SITE(119139), t187238, uint32_t(4)); }); });
(void)({ const Value t187239 = P14_77949; ({ const Value t187240[] = {d_77954, Value((num(w_77955) * 0.5)), TX(1407), Value(1.0)}; invoke(t187239, NM(1709), SITE(119140), t187240, uint32_t(4)); }); });
(void)({ const Value t187241 = P14_77949; ({ const Value t187242[] = {d_77954, Value((num(w_77955) * 0.16)), TX(1551), Value(0.8)}; invoke(t187241, NM(1709), SITE(119141), t187242, uint32_t(4)); }); });
}
}
(void)({ const Value t187243 = P14_77949; ({ const Value t187244[] = {({ const Value t187245[] = {Value(12.6), Value(31.6), Value(3.0)}; call(G.ov2_3320, undefined, t187245, uint32_t(3)); }), TX(1407)}; invoke(t187243, NM(169), SITE(119142), t187244, uint32_t(2)); }); });
(void)({ const Value t187246 = P14_77949; ({ const Value t187247[] = {({ const Value t187248[] = {Value(12.6), Value(31.6), Value(3.0)}; call(G.ov2_3320, undefined, t187248, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.6)}; invoke(t187246, NM(1709), SITE(119143), t187247, uint32_t(4)); }); });
(void)({ const Value t187249 = P14_77949; ({ const Value t187250[] = {({ const Value t187251[] = {TX(9976)}; call(G.run4_3319, undefined, t187251, uint32_t(1)); }), Value(1.8), TX(1407), Value(1.0)}; invoke(t187249, NM(1709), SITE(119144), t187250, uint32_t(4)); }); });

(void)f13215(18.4, 83.4, 6.2, TX(8000), listed({Value(150.0), Value(158.0), Value(162.0)}), P14_77949);
(void)f13215(25.6, 77.6, 3.6, TX(1711), listed({Value(206.0), Value(120.0), Value(40.0)}), P14_77949);
(void)({ const Value t187252 = P14_77949; ({ const Value t187253[] = {({ const Value t187254[] = {Value(0.0), Value(93.4), Value(10.4)}; call(G.ov2_3320, undefined, t187254, uint32_t(3)); }), TX(1407)}; invoke(t187252, NM(154), SITE(119145), t187253, uint32_t(2)); }); });
(void)({ const Value t187255 = P14_77949; ({ const Value t187256[] = {({ const Value t187257[] = {Value(0.0), Value(93.4), Value(10.4)}; call(G.ov2_3320, undefined, t187257, uint32_t(3)); }), Value(83.0), Value(104.0), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}), listed({Value(0.5), TX(1407), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.5)})})}; invoke(t187255, NM(192), SITE(119146), t187256, uint32_t(4)); }); });
(void)({ const Value t187258 = P14_77949; ({ const Value t187259[] = {({ const Value t187260[] = {Value(0.0), Value(93.4), Value(10.4)}; call(G.ov2_3320, undefined, t187260, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.6)}; invoke(t187258, NM(156), SITE(119147), t187259, uint32_t(4)); }); });
(void)({ const Value t187261 = P14_77949; ({ const Value t187262[] = {TX(166), glue({TX(9977)}), listed({Value(146.0), Value(154.0), Value(158.0)})}; invoke(t187261, NM(217), SITE(119148), t187262, uint32_t(3)); }); });
(void)({ const Value t187263 = P14_77949; ({ const Value t187264[] = {({ const Value t187265[] = {Value(0.0), Value(93.4), Value(8.8)}; call(G.ov2_3320, undefined, t187265, uint32_t(3)); }), Value(84.0), Value(103.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t187263, NM(192), SITE(119149), t187264, uint32_t(4)); }); });
for (Walk t187266(listed({Value((-4.8)), Value((-1.6)), Value(1.6), Value(4.8)})); t187266.next();) { Value x_77962 = t187266.now();
(void)({ const Value t187267 = P14_77949; ({ const Value t187268[] = {glue({TX(2295), x_77962, TX(25), ({ const Value t187269[] = {Value((93.4 - std::sqrt((74.0 - (num(x_77962) * num(x_77962))))))}; call(G.R_3312, undefined, t187269, uint32_t(1)); }), TX(8771), ({ const Value t187270[] = {Value((93.4 + std::sqrt((74.0 - (num(x_77962) * num(x_77962))))))}; call(G.R_3312, undefined, t187270, uint32_t(1)); })}), Value(0.25), TX(2304), Value(0.4)}; invoke(t187267, NM(156), SITE(119150), t187268, uint32_t(4)); }); });
}
return undefined;
}
// bonnet 111829
Value w13216(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77963 = c[0]; 
(void)({ const Value t187286 = P14_77963; ({ const Value t187287[] = {({ const Value t187288[] = {TX(9979)}; call(G.run4_3319, undefined, t187288, uint32_t(1)); }), Value(1.6), TX(1407), Value(1.0)}; invoke(t187286, NM(1709), SITE(119152), t187287, uint32_t(4)); }); });
(void)({ const Value t187289 = P14_77963; ({ const Value t187290[] = {({ const Value t187291[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov2_3320, undefined, t187291, uint32_t(3)); }), TX(2317)}; invoke(t187289, NM(169), SITE(119153), t187290, uint32_t(2)); }); });
(void)({ const Value t187292 = P14_77963; ({ const Value t187293[] = {({ const Value t187294[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov2_3320, undefined, t187294, uint32_t(3)); }), Value((-27.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(0.6), TX(2317)}), listed({Value(1.0), TX(1551), Value(0.7)})})}; invoke(t187292, NM(1710), SITE(119154), t187293, uint32_t(4)); }); });
(void)({ const Value t187295 = P14_77963; ({ const Value t187296[] = {({ const Value t187297[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov2_3320, undefined, t187297, uint32_t(3)); }), TX(2317)}; invoke(t187295, NM(169), SITE(119155), t187296, uint32_t(2)); }); });
(void)({ const Value t187298 = P14_77963; ({ const Value t187299[] = {({ const Value t187300[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov2_3320, undefined, t187300, uint32_t(3)); }), Value((-28.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(1.0), TX(1407)})})}; invoke(t187298, NM(1710), SITE(119156), t187299, uint32_t(4)); }); });
Value h4_77964 = ({ const Value t187301[] = {TX(9980)}; call(G.half2_3316, undefined, t187301, uint32_t(1)); });
(void)({ const Value t187302 = P14_77963; ({ const Value t187303[] = {h4_77964, TX(1407)}; invoke(t187302, NM(154), SITE(119157), t187303, uint32_t(2)); }); });
(void)({ const Value t187304 = P14_77963; ({ const Value t187305[] = {h4_77964, Value((-28.0)), Value((-10.6)), listed({listed({Value(0.0), listed({Value(38.0), Value(44.0), Value(48.0)})}), listed({Value(0.45), listed({Value(120.0), Value(128.0), Value(132.0)})}), listed({Value(0.6), listed({Value(70.0), Value(84.0), Value(92.0)})}), listed({Value(0.8), TX(1407)}), listed({Value(1.0), TX(1551)})})}; invoke(t187304, NM(192), SITE(119158), t187305, uint32_t(4)); }); });
(void)({ const Value t187306 = P14_77963; ({ const Value t187307[] = {h4_77964, Value(0.4), TX(1408), Value(0.5)}; invoke(t187306, NM(156), SITE(119159), t187307, uint32_t(4)); }); });
return undefined;
}
// T44 118638
Value w13490(const Call& c) { (void)c;     Value P14_79679 = c[0]; 
return ({ const Value t199393 = get(get(P14_79679, NM(80), SITE(123704)), NM(537), SITE(123705)); truthy(t199393) ? t199393 : (truthy(get(get(P14_79679, NM(80), SITE(123706)), NM(1025), SITE(123707))) ? TX(2349) : listed({Value(232.0), Value(196.0), Value(28.0)})); });
}
// draw 119643
Value w13563(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80146 = c[0]; Value L2_80147 = c[1]; Value X_80148 = c[2]; 
const Value t201233 = listOf(({ const Value t201232[] = {P14_80146, L2_80147, X_80148, made(SHAPE(1895), {Value(0.86), Value(0.9), Value(7.0), Value(12.0), Value(6.0)})}; call(G.gap2_3483, undefined, t201232, uint32_t(4)); })); Value x_80149 = element(t201233, 0.0); Value y_80150 = element(t201233, 1.0);
(void)({ const Value t201234[] = {P14_80146, ({ const Value t201235[] = {Value((num(x_80149) * 0.66)), Value(0.0), Value((num(x_80149) * 0.7)), Value((num(y_80150) - 3.0)), Value(3.0)}; call(G.between4_3493, undefined, t201235, uint32_t(5)); }), Value(0.0), y_80150, Value(0.08)}; call(G.raise_3486, undefined, t201234, uint32_t(5)); });
(void)({ const Value t201236[] = {P14_80146, ({ const Value t201237[] = {Value((num(x_80149) * 0.66)), Value(0.0), Value((num(x_80149) * 0.7)), Value((num(y_80150) - 3.0)), Value(3.0)}; call(G.two5_3491, undefined, t201237, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_3485, undefined, t201236, uint32_t(4)); });
(void)({ const Value t201238[] = {P14_80146, Value((num(({ const Value t201239[] = {Value(4.0)}; call(X_80148, undefined, t201239, uint32_t(1)); })) * 0.86)), Value((num(({ const Value t201240[] = {Value((num(L2_80147) - 30.0))}; call(X_80148, undefined, t201240, uint32_t(1)); })) * 0.84)), Value(0.0), add(L2_80147, Value(20.0)), Value(7.0), Value(24.0), made(SHAPE(1892), {Value(3.0)})}; call(G.wing_3481, undefined, t201238, uint32_t(8)); });
for (Walk t201241(listed({Value(29.0)})); t201241.next();) { Value m3_80152 = t201241.now();
{
(void)({ const Value t201242 = P14_80146; ({ const Value t201243[] = {glue({TX(2295), Value((num(m3_80152) - 5.4)), TX(25), ({ const Value t201244[] = {Value((num(L2_80147) * 0.34))}; call(G.N5_3479, undefined, t201244, uint32_t(1)); }), TX(2296), add(m3_80152, Value(5.4)), TX(25), ({ const Value t201245[] = {Value((num(L2_80147) * 0.34))}; call(G.N5_3479, undefined, t201245, uint32_t(1)); }), TX(8002), add(m3_80152, Value(1.0)), TX(25), ({ const Value t201246[] = {Value((num(L2_80147) * 0.39))}; call(G.N5_3479, undefined, t201246, uint32_t(1)); }), TX(183), m3_80152, TX(25), ({ const Value t201247[] = {Value((num(L2_80147) * 0.46))}; call(G.N5_3479, undefined, t201247, uint32_t(1)); }), TX(8002), Value((num(m3_80152) - 1.0)), TX(25), ({ const Value t201248[] = {Value((num(L2_80147) * 0.39))}; call(G.N5_3479, undefined, t201248, uint32_t(1)); }), TX(183), Value((num(m3_80152) - 5.4)), TX(25), ({ const Value t201249[] = {Value((num(L2_80147) * 0.34))}; call(G.N5_3479, undefined, t201249, uint32_t(1)); }), TX(2297)}), TX(1408), Value(0.9)}; invoke(t201242, NM(169), SITE(124228), t201243, uint32_t(3)); }); });
}
}
Value q2_80151 = ({ const Value t201250[] = {Value((num(L2_80147) - 36.0))}; call(X_80148, undefined, t201250, uint32_t(1)); });
(void)({ const Value t201251[] = {P14_80146, Value((num(q2_80151) * 0.66)), Value((num(q2_80151) * 0.94)), Value((num(L2_80147) - 64.0)), Value((num(L2_80147) - 38.0))}; call(G.lid4_3489, undefined, t201251, uint32_t(5)); });
return undefined;
}
// x 119723
Value f13574(double v_80215, Value s2_80213) { Globals& G = *now_; 
return ({ const Value t201423[] = {Value((num(s2_80213) * v_80215))}; call(G.N5_3479, undefined, t201423, uint32_t(1)); });
}
// tex 119888
Value w13589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_80262 = c[0]; Value h4_80263 = c[1]; Value t201497 = c[2]; if (t201497.undef()) t201497 = Value(true); Value mips_80264 = t201497; 
Value t_80265 = made(SHAPE(1909), {(G.ids_3502 = Value((num(G.ids_3502) + 1.0))), w_80262, h4_80263, mips_80264});
(void)({ const Value t201498 = self; ({ const Value t201499[] = {TX(12591), get(t_80265, NM(1), SITE(124301)), w_80262, h4_80263, mips_80264}; invoke(t201498, NM(935), SITE(124302), t201499, uint32_t(5)); }); });
return t_80265;
}
// step 119976
Value w13600(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t201586 = c[0]; if (t201586.undef()) t201586 = Value(10.0); Value budget_80297 = t201586; Value t201587 = c[1]; if (t201587.undef()) t201587 = Value(3.0); Value most_80298 = t201587; 
if (truthy(get(self, NM(1804), SITE(124399)))) {
{
Value j_80309 = get(self, NM(1804), SITE(124400)); Value r_80310 = ({ const Value t201588 = get(j_80309, NM(3004), SITE(124401)); invoke(t201588, NM(469), SITE(124402), nullptr, uint32_t(0)); });
if (truthy(get(r_80310, NM(825), SITE(124403)))) {
{
(void)({ const Value t201589 = null; set(self, NM(1804), t201589, SITE(124404)); t201589; });
(void)({ const Value t201590 = self; ({ const Value t201591[] = {TX(1251), get(j_80309, NM(86), SITE(124405)), get(r_80310, NM(470), SITE(124406))}; invoke(t201590, NM(935), SITE(124407), t201591, uint32_t(3)); }); });
(void)({ const Value t201592 = get(self, NM(278), SITE(124408)); invoke(t201592, NM(514), SITE(124409), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(r_80310, NM(470), SITE(124410)))) {
(void)({ const Value t201593 = self; ({ const Value t201594[] = {TX(12594), get(j_80309, NM(86), SITE(124411)), get(r_80310, NM(470), SITE(124412))}; invoke(t201593, NM(935), SITE(124413), t201594, uint32_t(3)); }); });
}
}
}
}
Value l_80299 = ({ const Value t201595 = get(self, NM(1363), SITE(124414)); truthy(t201595) ? t201595 : Value(array()); }); Value own8_80300 = ({ const Value t201596 = l_80299; ({ const Value t201597[] = {Value(function(w13601, "", 1, {}, 2))}; invoke(t201596, NM(475), SITE(124415), t201597, uint32_t(1)); }); }); Value car3_80301 = Value(function(w13602, "car3", 1, {l_80299, self}, 2));
if (less(own8_80300, Value(0.0), 3)) {
return ({ const Value t201598[] = {own8_80300}; call(car3_80301, undefined, t201598, uint32_t(1)); });
}
if (truthy(({ const Value t201600 = lengthOf(l_80299, SITE(124416)); !truthy(t201600) ? t201600 : Value(({ const bool t201599 = !truthy(get(self, NM(335), SITE(124417))); set(self, NM(335), Value(t201599), SITE(124418)); t201599; })); }))) {
return ({ const Value t201601[] = {Value(0.0)}; call(car3_80301, undefined, t201601, uint32_t(1)); });
}
Value q2_80302 = get(self, NM(524), SITE(124419));
if ((!truthy(q2_80302) || !truthy(get(self, NM(2331), SITE(124420))))) {
return (truthy(lengthOf(l_80299, SITE(124422))) ? ({ const Value t201602[] = {Value(0.0)}; call(car3_80301, undefined, t201602, uint32_t(1)); }) : Value(!!truthy(get(self, NM(1804), SITE(124421)))));
}
Value st4_80303 = get(self, NM(3003), SITE(124423));
(void)({ const Value t201603 = get(q2_80302, NM(93), SITE(124424)); set(st4_80303, NM(68), t201603, SITE(124425)); t201603; });
(void)({ const Value t201604 = get(q2_80302, NM(94), SITE(124426)); set(st4_80303, NM(94), t201604, SITE(124427)); t201604; });
(void)({ const Value t201605 = get(q2_80302, NM(81), SITE(124428)); set(st4_80303, NM(6), t201605, SITE(124429)); t201605; });
(void)({ const Value t201606 = get(q2_80302, NM(180), SITE(124430)); set(st4_80303, NM(180), t201606, SITE(124431)); t201606; });
if (!equal(get(self, NM(3005), SITE(124432)), q2_80302)) {
{
(void)({ const Value t201607 = q2_80302; set(self, NM(3005), t201607, SITE(124433)); t201607; });
(void)({ const Value t201608 = st4_80303; ({ const Value t201609[] = {get(q2_80302, NM(81), SITE(124434))}; invoke(t201608, NM(3006), SITE(124435), t201609, uint32_t(1)); }); });
}
}
Value sc_80304 = ({ const Value t201611 = self; Value t201610 = get(t201611, NM(2108), SITE(124436)); if (!truthy(t201610)) { t201610 = ({ const Value t201612[] = {get(self, NM(278), SITE(124438)), get(self, NM(32), SITE(124439)), get(self, NM(1405), SITE(124440)), st4_80303, get(q2_80302, NM(81), SITE(124441))}; construct(G.Scene2_3125, t201612, uint32_t(5)); }); set(t201611, NM(2108), t201610, SITE(124437)); } t201610; });
(void)({ const Value t201613 = get(q2_80302, NM(300), SITE(124442)); set(sc_80304, NM(300), t201613, SITE(124443)); t201613; });
(void)({ const Value t201614 = get(q2_80302, NM(301), SITE(124444)); set(sc_80304, NM(301), t201614, SITE(124445)); t201614; });
(void)({ const Value t201615 = get(q2_80302, NM(565), SITE(124446)); set(sc_80304, NM(565), t201615, SITE(124447)); t201615; });
double lead_80305 = Jmin(400.0, (Jmax(0.0, num(get(q2_80302, NM(141), SITE(124448)))) * 1.6));
if (truthy(({ const Value t201622 = get(self, NM(3007), SITE(124449)); !truthy(t201622) ? t201622 : Value(((({ double t201620 = ({ double t201618 = std::fabs(({ Value t201616 = element(get(self, NM(3007), SITE(124450)), 0.0); (num(t201616) - num(element(get(q2_80302, NM(180), SITE(124451)), 0.0))); })); (t201618 + std::fabs(({ Value t201617 = element(get(self, NM(3007), SITE(124452)), 1.0); (num(t201617) - num(element(get(q2_80302, NM(180), SITE(124453)), 1.0))); }))); }); (t201620 + std::fabs(({ Value t201619 = element(get(self, NM(3007), SITE(124454)), 2.0); (num(t201619) - num(element(get(q2_80302, NM(180), SITE(124455)), 2.0))); }))); }) > 0.22) || (std::fabs(({ Value t201621 = get(self, NM(3008), SITE(124456)); (num(t201621) - num(get(q2_80302, NM(179), SITE(124457)))); })) > 0.14))); }))) {
{
(void)({ const Value t201623 = sc_80304; invoke(t201623, NM(2964), SITE(124458), nullptr, uint32_t(0)); });
(void)({ const Value t201624 = null; set(self, NM(3007), t201624, SITE(124459)); t201624; });
}
}
if (!truthy(get(self, NM(3007), SITE(124460)))) {
{
(void)({ const Value t201625 = get(q2_80302, NM(180), SITE(124461)); set(self, NM(3007), t201625, SITE(124462)); t201625; });
(void)({ const Value t201626 = get(q2_80302, NM(179), SITE(124463)); set(self, NM(3008), t201626, SITE(124464)); t201626; });
}
}
Value t0_80306 = ({ const Value t201627 = global(NM(997), SITE(124465)); invoke(t201627, NM(907), SITE(124466), nullptr, uint32_t(0)); });
Value n3_80307 = Value(0.0); Value m3_80308 = undefined;
do {
{
(void)(m3_80308 = ({ const Value t201628 = sc_80304; ({ const Value t201629[] = {get(q2_80302, NM(81), SITE(124467)), Value(1.0), Value(lead_80305)}; invoke(t201628, NM(2169), SITE(124468), t201629, uint32_t(3)); }); }));
if ((!truthy(m3_80308) || less(n3_80307, Value(9.0), 1))) {
(void)(m3_80308 = ({ Value t201632 = m3_80308; add(t201632, ({ const Value t201630 = sc_80304; ({ const Value t201631[] = {get(q2_80302, NM(81), SITE(124469)), Value(2.0), budget_80297, Value(lead_80305)}; invoke(t201630, NM(1194), SITE(124470), t201631, uint32_t(4)); }); })); }));
}
if (!truthy(m3_80308)) {
(void)(m3_80308 = ({ Value t201635 = m3_80308; add(t201635, ({ const Value t201633 = sc_80304; ({ const Value t201634[] = {get(q2_80302, NM(81), SITE(124471))}; invoke(t201633, NM(2776), SITE(124472), t201634, uint32_t(1)); }); })); }));
}
(void)(n3_80307 = ({ Value t201636 = n3_80307; add(t201636, m3_80308); }));
}
} while (truthy(({ const Value t201639 = ({ const Value t201638 = m3_80308; !truthy(t201638) ? t201638 : Value(less(Value((num(({ const Value t201637 = global(NM(997), SITE(124473)); invoke(t201637, NM(907), SITE(124474), nullptr, uint32_t(0)); })) - num(t0_80306))), budget_80297, 0)); }); !truthy(t201639) ? t201639 : Value(less(n3_80307, most_80298, 0)); })));
(void)({ const Value t201640 = self; ({ const Value t201641[] = {sc_80304}; invoke(t201640, NM(1980), SITE(124475), t201641, uint32_t(1)); }); });
return Value(((less(n3_80307, Value(0.0), 1) || less(lengthOf(l_80299, SITE(124476)), Value(0.0), 1)) || !!truthy(get(self, NM(1804), SITE(124477)))));
}
// function 120746
Value w13690(const Call& c) { (void)c;     Value v_80677 = c[0]; 
return Value((num(v_80677) / 255.0));
}
// look 121466
Value w13733(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_81038 = c[0]; Value K_81039 = c[1]; Value L2_81040 = c[2]; Value s2_81041 = c[3]; Value off3_81042 = c[4]; 
Value u_81043 = get(self, NM(3044), SITE(126071)); Value sun_81044 = get(get(K_81039, NM(287), SITE(126072)), NM(222), SITE(126073)); double up6_81045 = std::sin(num(get(sun_81044, NM(290), SITE(126074)))); Value space2_81046 = ({ const Value t203470 = get(L2_81040, NM(1314), SITE(126075)); truthy(t203470) ? t203470 : Value(0.0); }); Value air_81047 = f55(get(K_81039, NM(91), SITE(126076)), space2_81046); double k_81048 = (truthy(off3_81042) ? 0.0 : ({ double t203475 = ({ Value t203473 = ({ const Value t203471[] = {Value((0.46 + (0.14 * num(({ const Value t203472[] = {Value(up6_81045), Value(0.2), Value(0.6)}; call(G.ease_28, undefined, t203472, uint32_t(3)); }))))), Value(0.9), space2_81046}; call(G.mix_26, undefined, t203471, uint32_t(3)); }); (num(t203473) * num(get(L2_81040, NM(246), SITE(126077)))); }); (t203475 * num(({ const Value t203474[] = {Value(up6_81045), Value(0.03), Value(0.14)}; call(G.ease_28, undefined, t203474, uint32_t(3)); }))); }));
(void)({ const bool t203476 = (k_81048 > 0.02); set(self, NM(171), Value(t203476), SITE(126078)); t203476; });
(void)({ const Value t203477 = listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}); set(u_81043, NM(3042), t203477, SITE(126079)); t203477; });
if (!truthy(get(self, NM(171), SITE(126080)))) {
return undefined;
}
const Value t203478 = self; needObject(t203478); Value gl_81049 = get(t203478, NM(278), SITE(126081)); Value g_81050 = get(gl_81049, NM(192), SITE(126082)); double n3_81051 = ({ double t203479 = G.LONG4_3563; Jmin(t203479, (1.0 / std::tan(Jmax(0.02, num(get(sun_81044, NM(290), SITE(126083))))))); }); Value S37_81052 = listed({Value(((-std::sin(num(get(sun_81044, NM(293), SITE(126084))))) * n3_81051)), Value((std::cos(num(get(sun_81044, NM(293), SITE(126085)))) * n3_81051))}); Value e_81053 = get(A3_81038, NM(772), SITE(126086)); Value T4_81054 = get(A3_81038, NM(1405), SITE(126087)); Value W6_81055 = get(A3_81038, NM(32), SITE(126088));
(void)({ const Value t203480 = S37_81052; set(self, NM(616), t203480, SITE(126089)); t203480; });
Value soft9_81056 = get(gl_81049, NM(314), SITE(126090)); const Value t203481 = listOf((truthy(soft9_81056) ? G.SOFT4_3564 : G.HARD3_3565)); Value near11_81057 = element(t203481, 0.0); Value wide3_81058 = element(t203481, 1.0);
(void)({ const Value t203482 = listed({element(S37_81052, 0.0), element(S37_81052, 1.0), Value((k_81048 * num((truthy(soft9_81056) ? get(air_81047, NM(162), SITE(126091)) : Value(1.0))))), Value((truthy(soft9_81056) ? (num(get(air_81047, NM(160), SITE(126092))) * Jhypot(1.0, n3_81051)) : (truthy(space2_81046) ? 1.0 : 3.0)))}); set(u_81043, NM(3042), t203482, SITE(126093)); t203482; });
(void)({ Value t203484 = get(u_81043, NM(3043), SITE(126095)); ({ const Value t203483 = get(air_81047, NM(161), SITE(126094)); put(t203484, Value(2.0), t203483); t203483; }); });
if (!truthy(get(self, NM(100), SITE(126096)))) {
{
(void)({ const Value t203489 = (truthy(soft9_81056) ? ({ const Value t203485 = gl_81049; ({ const Value t203486[] = {get(near11_81057, NM(86), SITE(126097))}; invoke(t203485, NM(816), SITE(126098), t203486, uint32_t(1)); }); }) : ({ const Value t203487 = gl_81049; ({ const Value t203488[] = {get(near11_81057, NM(86), SITE(126099))}; invoke(t203487, NM(424), SITE(126100), t203488, uint32_t(1)); }); })); set(self, NM(100), t203489, SITE(126101)); t203489; });
(void)({ const Value t203494 = (truthy(soft9_81056) ? ({ const Value t203490 = gl_81049; ({ const Value t203491[] = {get(wide3_81058, NM(86), SITE(126102))}; invoke(t203490, NM(816), SITE(126103), t203491, uint32_t(1)); }); }) : ({ const Value t203492 = gl_81049; ({ const Value t203493[] = {get(wide3_81058, NM(86), SITE(126104))}; invoke(t203492, NM(424), SITE(126105), t203493, uint32_t(1)); }); })); set(self, NM(169), t203494, SITE(126106)); t203494; });
}
}
(void)({ const Value t203495 = g_81050; ({ const Value t203496[] = {get(g_81050, NM(1675), SITE(126107))}; invoke(t203495, NM(2978), SITE(126108), t203496, uint32_t(1)); }); });
(void)({ const Value t203497 = g_81050; ({ const Value t203498[] = {get(g_81050, NM(3028), SITE(126109))}; invoke(t203497, NM(2978), SITE(126110), t203498, uint32_t(1)); }); });
(void)({ const Value t203499 = g_81050; ({ const Value t203500[] = {get(g_81050, NM(3045), SITE(126111))}; invoke(t203499, NM(2978), SITE(126112), t203500, uint32_t(1)); }); });
(void)({ const Value t203501 = g_81050; ({ const Value t203502[] = {get(g_81050, NM(2976), SITE(126113))}; invoke(t203501, NM(2978), SITE(126114), t203502, uint32_t(1)); }); });
(void)({ const Value t203503 = g_81050; ({ const Value t203504[] = {get(g_81050, NM(2979), SITE(126115))}; invoke(t203503, NM(1676), SITE(126116), t203504, uint32_t(1)); }); });
(void)({ const Value t203505 = g_81050; ({ const Value t203506[] = {get(g_81050, NM(3046), SITE(126117))}; invoke(t203505, NM(3047), SITE(126118), t203506, uint32_t(1)); }); });
(void)({ const Value t203507 = g_81050; ({ const Value t203508[] = {Value(true)}; invoke(t203507, NM(1677), SITE(126119), t203508, uint32_t(1)); }); });
(void)({ const Value t203509 = g_81050; ({ const Value t203510[] = {Value(1.0)}; invoke(t203509, NM(3048), SITE(126120), t203510, uint32_t(1)); }); });
(void)({ const Value t203511 = g_81050; ({ const Value t203512[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t203511, NM(3049), SITE(126121), t203512, uint32_t(4)); }); });
double y02_81059 = (Jround((num(({ const Value t203513 = W6_81055; ({ const Value t203514[] = {s2_81041}; invoke(t203513, NM(338), SITE(126122), t203514, uint32_t(1)); }); })) / 64.0)) * 64.0);
for (Walk t203515(listed({listed({get(self, NM(169), SITE(126123)), wide3_81058, TX(12625)}), listed({get(self, NM(100), SITE(126124)), near11_81057, TX(12626)})})); t203515.next();) { const Value t203516 = listOf(t203515.now()); Value t_81060 = element(t203516, 0.0); Value q2_81061 = element(t203516, 1.0); Value name_81062 = element(t203516, 2.0);
{
Value p_81063 = ({ const Value t203517 = T4_81054; ({ const Value t203518[] = {add(s2_81041, get(q2_81061, NM(371), SITE(126125))), Value(object())}; invoke(t203517, NM(6), SITE(126126), t203518, uint32_t(2)); }); }); double y_81064 = (num(get(p_81063, NM(33), SITE(126127))) - y02_81059); double cell3_81065 = ({ double t203520 = ({ Value t203519 = get(q2_81061, NM(148), SITE(126128)); (num(t203519) / num(get(q2_81061, NM(86), SITE(126129)))); }); (t203520 * (truthy(soft9_81056) ? 16.0 : 1.0)); }); double cx_81066 = (Jround((num(({ Value t203521 = get(p_81063, NM(0), SITE(126130)); add(t203521, Value((num(element(S37_81052, 0.0)) * y_81064))); })) / cell3_81065)) * cell3_81065); double cz_81067 = (Jround((num(({ Value t203522 = get(p_81063, NM(74), SITE(126131)); add(t203522, Value((num(element(S37_81052, 1.0)) * y_81064))); })) / cell3_81065)) * cell3_81065); Value box10_81068 = ({ const Value t203529 = listed({Value((({ double t203525 = (num(({ Value t203524 = element(e_81053, 0.0); add(t203524, Value(({ Value t203523 = element(S37_81052, 0.0); (num(t203523) * (num(element(e_81053, 1.0)) - y02_81059)); }))); })) - cx_81066); (t203525 / num(get(q2_81061, NM(148), SITE(126132)))); }) + 0.5)), Value((({ double t203528 = (num(({ Value t203527 = element(e_81053, 2.0); add(t203527, Value(({ Value t203526 = element(S37_81052, 1.0); (num(t203526) * (num(element(e_81053, 1.0)) - y02_81059)); }))); })) - cz_81067); (t203528 / num(get(q2_81061, NM(148), SITE(126133)))); }) + 0.5)), Value((1.0 / num(get(q2_81061, NM(148), SITE(126134))))), Value((num(element(e_81053, 1.0)) - y02_81059))}); put(u_81043, name_81062, t203529); t203529; });
(void)({ const Value t203530 = gl_81049; ({ const Value t203531[] = {t_81060, Value((equal(name_81062, TX(12626)) ? 6.0 : 7.0))}; invoke(t203530, NM(887), SITE(126135), t203531, uint32_t(2)); }); });
(void)({ const Value t203532 = g_81050; ({ const Value t203533[] = {get(g_81050, NM(3050), SITE(126136)), null}; invoke(t203532, NM(3051), SITE(126137), t203533, uint32_t(2)); }); });
(void)({ const Value t203534 = g_81050; ({ const Value t203535[] = {get(g_81050, NM(3052), SITE(126138))}; invoke(t203534, NM(3053), SITE(126139), t203535, uint32_t(1)); }); });
(void)({ const Value t203536 = g_81050; ({ const Value t203537[] = {get(g_81050, NM(2973), SITE(126140)), get(t_81060, NM(154), SITE(126141))}; invoke(t203536, NM(2974), SITE(126142), t203537, uint32_t(2)); }); });
(void)({ const Value t203538 = g_81050; ({ const Value t203539[] = {Value(0.0), Value(0.0), get(q2_81061, NM(86), SITE(126143)), get(q2_81061, NM(86), SITE(126144))}; invoke(t203538, NM(2975), SITE(126145), t203539, uint32_t(4)); }); });
(void)({ const Value t203540 = g_81050; ({ const Value t203541[] = {Value(({ Value t203542 = get(g_81050, NM(3054), SITE(126146)); double(i32(num(t203542)) | i32(num((truthy(soft9_81056) ? get(g_81050, NM(3055), SITE(126147)) : Value(0.0))))); }))}; invoke(t203540, NM(149), SITE(126148), t203541, uint32_t(1)); }); });
(void)({ const double t203543 = (num(element(box10_81068, 3.0)) - y_81064); set(self, NM(423), Value(t203543), SITE(126149)); t203543; });
(void)({ Value t203545 = get(u_81043, NM(3043), SITE(126150)); ({ const double t203544 = y_81064; put(t203545, Value((equal(q2_81061, wide3_81058) ? 1.0 : 0.0)), Value(t203544)); t203544; }); });
(void)({ const Value t203546 = self; ({ const Value t203547[] = {A3_81038, s2_81041, box10_81068, Value((num(s2_81041) - 85.0)), add(({ Value t203548 = add(s2_81041, get(q2_81061, NM(371), SITE(126151))); add(t203548, Value((num(get(q2_81061, NM(148), SITE(126152))) * 0.5))); }), Value(30.0)), Value(equal(q2_81061, wide3_81058)), get(q2_81061, NM(313), SITE(126153))}; invoke(t203546, NM(232), SITE(126154), t203547, uint32_t(7)); }); });
if (truthy(soft9_81056)) {
(void)({ const Value t203549 = gl_81049; ({ const Value t203550[] = {t_81060}; invoke(t203549, NM(2878), SITE(126155), t203550, uint32_t(1)); }); });
}
}
}
(void)({ const Value t203551 = g_81050; ({ const Value t203552[] = {get(g_81050, NM(2973), SITE(126156)), null}; invoke(t203551, NM(2974), SITE(126157), t203552, uint32_t(2)); }); });
(void)({ const Value t203553 = g_81050; ({ const Value t203554[] = {null}; invoke(t203553, NM(2980), SITE(126158), t203554, uint32_t(1)); }); });
(void)({ const Value t203555 = gl_81049; ({ const Value t203556[] = {get(self, NM(100), SITE(126159)), Value(6.0)}; invoke(t203555, NM(887), SITE(126160), t203556, uint32_t(2)); }); });
(void)({ const Value t203557 = gl_81049; ({ const Value t203558[] = {get(self, NM(169), SITE(126161)), Value(7.0)}; invoke(t203557, NM(887), SITE(126162), t203558, uint32_t(2)); }); });
(void)({ const Value t203559 = g_81050; ({ const Value t203560[] = {get(g_81050, NM(3052), SITE(126163))}; invoke(t203559, NM(3053), SITE(126164), t203560, uint32_t(1)); }); });
return undefined;
}
// constructor 121636
Value w13743(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t203716 = Value(array()); set(self, NM(156), t203716, SITE(126308)); t203716; });
(void)({ const Value t203717 = null; set(self, NM(815), t203717, SITE(126309)); t203717; });
(void)({ const double t203718 = 0.0; set(self, NM(516), Value(t203718), SITE(126310)); t203718; });
(void)({ const double t203719 = 0.0; set(self, NM(608), Value(t203719), SITE(126311)); t203719; });
(void)({ const Value t203720 = null; set(self, NM(141), t203720, SITE(126312)); t203720; });
(void)({ const double t203721 = 0.0; set(self, NM(80), Value(t203721), SITE(126313)); t203721; });
(void)({ const double t203722 = 0.0; set(self, NM(2532), Value(t203722), SITE(126314)); t203722; });
(void)({ const double t203723 = 0.0; set(self, NM(77), Value(t203723), SITE(126315)); t203723; });
(void)({ const double t203724 = 0.0; set(self, NM(2591), Value(t203724), SITE(126316)); t203724; });
(void)({ const double t203726 = ({ const double t203725 = 0.0; set(self, NM(3058), Value(t203725), SITE(126317)); t203725; }); set(self, NM(3059), Value(t203726), SITE(126318)); t203726; });
return self;
}
// now3 122328
Value f13815(Value i_81610, Value gl_81507, Value lit6_81541) { 
return ({ const Value t205306 = gl_81507; ({ const Value t205307[] = {TX(12612), (truthy(({ const Value t205313 = get(i_81610, NM(180), SITE(127751)); !truthy(t205313) ? t205313 : Value(less(element(get(i_81610, NM(180), SITE(127752)), 0.0), Value(0.0), 3)); })) ? ({ const Value t205311 = listed({Value(({ Value t205308 = element(lit6_81541, 0.0); (num(t205308) / Jmax(0.04, num(element(get(i_81610, NM(180), SITE(127747)), 0.0)))); })), Value(({ Value t205309 = element(lit6_81541, 1.0); (num(t205309) / Jmax(0.04, num(element(get(i_81610, NM(180), SITE(127748)), 1.0)))); })), Value(({ Value t205310 = element(lit6_81541, 2.0); (num(t205310) / Jmax(0.04, num(element(get(i_81610, NM(180), SITE(127749)), 2.0)))); }))}); ({ const Value t205312[] = {Value(function(w13816, "", 1, {}, 2))}; invoke(t205311, NM(41), SITE(127750), t205312, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t205306, NM(150), SITE(127753), t205307, uint32_t(2)); }); });
}
// mix8 122741
Value w13858(const Call& c) { (void)c;     Value a2_81845 = c[0]; Value b_81846 = c[1]; Value f3_81847 = c[2]; 
return add(a2_81845, Value(((num(b_81846) - num(a2_81845)) * num(f3_81847))));
}
// rad 122742
Value w13859(const Call& c) { (void)c;     Value d_81848 = c[0]; 
return Value((((num(d_81848) - 90.0) * M_PI) / 180.0));
}
// X 122987
double f13895(double i_81999, double n3_81993) { 
return ((-13.2) + ((i_81999 / n3_81993) * 26.4));
}
// door 124476
Value w14051(const Call& c) { (void)c;     Value D9_82763 = c[0]; 
Value I2_82764 = TX(12829);
(void)({ const Value t208099 = D9_82763; ({ const Value t208100[] = {I2_82764, listed({Value(104.0), Value(109.0), Value(113.0)})}; invoke(t208099, NM(154), SITE(129910), t208100, uint32_t(2)); }); });
(void)({ const Value t208101 = D9_82763; ({ const Value t208102[] = {I2_82764, listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t208101, NM(192), SITE(129911), t208102, uint32_t(2)); }); });
(void)({ const Value t208103 = D9_82763; ({ const Value t208104[] = {I2_82764, Value(0.45), TX(1408), Value(0.8)}; invoke(t208103, NM(306), SITE(129912), t208104, uint32_t(4)); }); });
(void)({ const Value t208105 = D9_82763; ({ const Value t208106[] = {TX(12830), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t208105, NM(154), SITE(129913), t208106, uint32_t(2)); }); });
for (Walk t208107(listed({listed({Value(6.0), Value(13.0)}), listed({Value(9.4), Value(15.2)})})); t208107.next();) { const Value t208108 = listOf(t208107.now()); Value b_82765 = element(t208108, 0.0); Value h4_82766 = element(t208108, 1.0);
{
(void)({ const Value t208109 = D9_82763; ({ const Value t208110[] = {({ const Value t208111 = D9_82763; ({ const Value t208112[] = {b_82765, h4_82766, add(b_82765, Value(2.6)), add(h4_82766, Value(3.0)), Value(0.5)}; invoke(t208111, NM(204), SITE(129914), t208112, uint32_t(5)); }); }), TX(1408)}; invoke(t208109, NM(154), SITE(129915), t208110, uint32_t(2)); }); });
(void)({ const Value t208113 = D9_82763; ({ const Value t208114[] = {({ const Value t208115 = D9_82763; ({ const Value t208116[] = {b_82765, h4_82766, add(b_82765, Value(2.6)), add(h4_82766, Value(3.0)), Value(0.5)}; invoke(t208115, NM(204), SITE(129916), t208116, uint32_t(5)); }); }), Value(0.25), TX(2318), Value(0.6)}; invoke(t208113, NM(306), SITE(129917), t208114, uint32_t(4)); }); });
}
}
(void)({ const Value t208117 = D9_82763; ({ const Value t208118[] = {({ const Value t208119 = D9_82763; ({ const Value t208120[] = {Value(6.0), Value(22.0), Value(17.0), Value(28.0), Value(2.8)}; invoke(t208119, NM(204), SITE(129918), t208120, uint32_t(5)); }); }), TX(2336)}; invoke(t208117, NM(154), SITE(129919), t208118, uint32_t(2)); }); });
(void)({ const Value t208121 = D9_82763; ({ const Value t208122[] = {({ const Value t208123 = D9_82763; ({ const Value t208124[] = {Value(7.0), Value(23.0), Value(16.0), Value(27.0), Value(2.0)}; invoke(t208123, NM(204), SITE(129920), t208124, uint32_t(5)); }); }), TX(1408)}; invoke(t208121, NM(154), SITE(129921), t208122, uint32_t(2)); }); });
(void)({ const Value t208125 = D9_82763; ({ const Value t208126[] = {({ const Value t208127 = D9_82763; ({ const Value t208128[] = {Value(9.6), Value(23.4), Value(14.8), Value(25.6), Value(0.8)}; invoke(t208127, NM(204), SITE(129922), t208128, uint32_t(5)); }); }), TX(1407), Value(0.85), Value(1.0)}; invoke(t208125, NM(154), SITE(129923), t208126, uint32_t(4)); }); });
(void)({ const Value t208129 = D9_82763; ({ const Value t208130[] = {TX(12831), Value(0.7), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7), Value(3.0)}; invoke(t208129, NM(156), SITE(129924), t208130, uint32_t(5)); }); });
(void)({ const Value t208131 = D9_82763; ({ const Value t208132[] = {TX(12832), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(3.0)}; invoke(t208131, NM(154), SITE(129925), t208132, uint32_t(4)); }); });
return undefined;
}
// door 124553
Value w14055(const Call& c) { (void)c;     Value D9_82774 = c[0]; 
(void)({ const Value t208193 = D9_82774; ({ const Value t208194[] = {TX(12848), listed({Value(50.0), Value(53.0), Value(57.0)})}; invoke(t208193, NM(154), SITE(129955), t208194, uint32_t(2)); }); });
(void)({ const Value t208195 = D9_82774; ({ const Value t208196[] = {TX(12848), Value(0.4), TX(1408), Value(0.7)}; invoke(t208195, NM(306), SITE(129956), t208196, uint32_t(4)); }); });
(void)({ const Value t208197 = D9_82774; ({ const Value t208198[] = {TX(12849), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.5)}; invoke(t208197, NM(156), SITE(129957), t208198, uint32_t(4)); }); });
(void)({ const Value t208199 = D9_82774; ({ const Value t208200[] = {TX(12850), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(1.0), Value(1.5)}; invoke(t208199, NM(154), SITE(129958), t208200, uint32_t(4)); }); });
(void)({ const Value t208201 = D9_82774; ({ const Value t208202[] = {TX(12851), TX(1408), Value(0.85), Value(1.5)}; invoke(t208201, NM(154), SITE(129959), t208202, uint32_t(4)); }); });
(void)({ const Value t208203 = D9_82774; ({ const Value t208204[] = {TX(12852), listed({Value(128.0), Value(134.0), Value(139.0)}), Value(1.0), Value(3.0)}; invoke(t208203, NM(154), SITE(129960), t208204, uint32_t(4)); }); });
(void)({ const Value t208205 = D9_82774; ({ const Value t208206[] = {TX(12852), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.1)})}), Value(3.0)}; invoke(t208205, NM(192), SITE(129961), t208206, uint32_t(3)); }); });
(void)({ const Value t208207 = D9_82774; ({ const Value t208208[] = {TX(12853), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t208207, NM(154), SITE(129962), t208208, uint32_t(2)); }); });
(void)({ const Value t208209 = D9_82774; ({ const Value t208210[] = {TX(12853), Value(0.35), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t208209, NM(306), SITE(129963), t208210, uint32_t(4)); }); });
return undefined;
}
// before 124699
Value w14067(const Call& c) { (void)c;     Value D9_82810 = c[0]; Value P14_82811 = c[1]; Value far6_82812 = c[2]; 
if (!truthy(far6_82812)) {
{
(void)({ const Value t208406 = P14_82811; ({ const Value t208407[] = {({ const Value t208408 = D9_82810; ({ const Value t208409[] = {listed({listed({Value(70.0), Value((-3.0))}), listed({Value(100.0), Value((-4.6))})}), Value(false)}; invoke(t208408, NM(571), SITE(130060), t208409, uint32_t(2)); }); }), Value(0.7), listed({Value(150.0), Value(158.0), Value(163.0)}), Value(0.8)}; invoke(t208406, NM(156), SITE(130061), t208407, uint32_t(4)); }); });
(void)({ const Value t208410 = P14_82811; ({ const Value t208411[] = {({ const Value t208412 = D9_82810; ({ const Value t208413[] = {listed({listed({Value(84.0), Value((-3.6))}), listed({Value(84.4), Value((-24.0))})}), Value(false)}; invoke(t208412, NM(571), SITE(130062), t208413, uint32_t(2)); }); }), Value(0.7), listed({Value(150.0), Value(158.0), Value(163.0)}), Value(0.8)}; invoke(t208410, NM(156), SITE(130063), t208411, uint32_t(4)); }); });
}
}
return undefined;
}
// seatOf 125532
Value w14127(const Call& c) { (void)c;     Value P14_82988 = c[0]; Value i_82989 = c[1]; 
Value h4_82990 = element(made(SHAPE(1974), {listed({Value(31.0), Value((-64.5))}), listed({Value(27.0), Value((-68.0))}), listed({Value(30.0), Value((-72.0))}), listed({Value(26.0), Value((-72.0))})}), i_82989);
if (!truthy(h4_82990)) {
return undefined;
}
const Value t209362 = listOf(h4_82990); Value w_82991 = element(t209362, 0.0); Value y_82992 = element(t209362, 1.0);
(void)({ const Value t209363 = P14_82988; ({ const Value t209364[] = {glue({TX(2295), Value((-num(w_82991))), TX(25), y_82992, TX(2312), Value(((-num(w_82991)) * 0.6)), TX(25), add(y_82992, Value(1.6)), TX(183), Value((num(w_82991) * 0.6)), TX(25), add(y_82992, Value(1.6)), TX(183), w_82991, TX(25), y_82992, TX(2296), add(w_82991, Value(3.0)), TX(12992), Value(((-num(w_82991)) - 3.0)), TX(12993)}), y_82992, Value((num(y_82992) - 14.0)), listed({listed({Value(0.0), TX(1408)}), listed({Value(0.18), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(24.0), Value(26.0), Value(28.0)})})})}; invoke(t209363, NM(192), SITE(130552), t209364, uint32_t(4)); }); });
return undefined;
}
// clamp14 125842
Value w14160(const Call& c) { (void)c;     Value x_83174 = c[0]; Value t209823 = c[1]; if (t209823.undef()) t209823 = Value(0.0); Value a2_83175 = t209823; Value t209824 = c[2]; if (t209824.undef()) t209824 = Value(1.0); Value b_83176 = t209824; 
return (less(x_83174, a2_83175, 0) ? a2_83175 : (less(x_83174, b_83176, 1) ? b_83176 : x_83174));
}
// lensOf 125849
Value w14161(const Call& c) { Globals& G = *now_; (void)c;     Value i_83177 = c[0]; 
return ({ Value t209826; t209826 = ({ const Value t209827 = element(G.BIKES3_3695, i_83177); if (t209827.none()) goto L209825; get(t209827, NM(603), SITE(130978)); }); L209825: t209826; });
}
// state 127236
Value w14383(const Call& c) { (void)c;      
return made(SHAPE(1983), {Value(0.0)});
}
// heads 127758
Value w14435(const Call& c) { Globals& G = *now_; (void)c;     Value o_83896 = c[0]; 
return ({ const Value t211507[] = {o_83896, Value(G.STAND2_3829), Value((-2.0)), Value((-4.0)), TX(23), TX(23)}; call(G.pose2_3845, undefined, t211507, uint32_t(6)); });
}
// mix14 130119
Value w14584(const Call& c) { (void)c;     Value a2_84884 = c[0]; Value b_84885 = c[1]; Value f3_84886 = c[2]; 
return add(a2_84884, Value(((num(b_84885) - num(a2_84884)) * num(f3_84886))));
}
// lean 130228
Value w14595(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_84921 = c[0]; Value a2_84922 = c[1]; Value d_84923 = c[2]; 
(void)({ const Value t214888 = p_84921; const Value t214890 = get(t214888, NM(143), SITE(134776)); const Value t214891 = add(t214890, a2_84922); set(t214888, NM(143), t214891, SITE(134777)); t214891; });
(void)({ const Value t214892 = p_84921; const Value t214894 = get(t214892, NM(603), SITE(134778)); const Value t214895 = add(t214894, Value(((-num(d_84923)) * std::sin(num(a2_84922))))); set(t214892, NM(603), t214895, SITE(134779)); t214895; });
(void)({ const Value t214896 = p_84921; const Value t214898 = get(t214896, NM(339), SITE(134780)); const Value t214899 = add(t214898, Value((num(d_84923) * (1.0 - std::cos(num(a2_84922)))))); set(t214896, NM(339), t214899, SITE(134781)); t214899; });
return undefined;
}
// function 131140
Value w14669(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_85454 = c[0]; 
(void)({ const Value t216210 = global(NM(2151), SITE(136050)); ({ const Value t216211[] = {TX(13286), get(e_85454, NM(2312), SITE(136051))}; invoke(t216210, NM(58), SITE(136052), t216211, uint32_t(2)); }); });
(void)({ const Value t216212 = null; set(self, NM(2509), t216212, SITE(136053)); t216212; });
(void)({ const Value t216213 = TX(13288); set(get(self, NM(3275), SITE(136054)), NM(3276), t216213, SITE(136055)); t216213; });
return undefined;
}
// function 132010
Value w14778(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t217441 = self; ({ const Value t217442[] = {get(self, NM(78), SITE(137344)), get(self, NM(93), SITE(137345))}; invoke(t217441, NM(1812), SITE(137346), t217442, uint32_t(2)); }); });
}
// worry 132208
Value w14794(const Call& c) { (void)c;     Value c2_85874 = c[0]; 
return ({ const Value t217523 = get(get(c2_85874, NM(907), SITE(137446)), NM(823), SITE(137447)); !truthy(t217523) ? t217523 : Value(less(get(c2_85874, NM(1999), SITE(137448)), Value(0.0), 1)); });
}
// constructor 132211
Value w14796(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_85876 = c[0]; Value t217528 = c[1]; if (t217528.undef()) t217528 = Value(object()); const Value t217529 = t217528; needObject(t217529); Value t217530 = get(t217529, NM(1275), SITE(137454)); if (t217530.undef()) t217530 = get(global(NM(39), SITE(137455)), NM(1275), SITE(137456)); Value random_85877 = t217530; Value t217531 = get(t217529, NM(1802), SITE(137457)); if (t217531.undef()) t217531 = null; Value log_85878 = t217531; 
(void)({ const Value t217532 = host4_85876; set(self, NM(155), t217532, SITE(137458)); t217532; });
(void)({ const Value t217533 = random_85877; set(self, NM(1274), t217533, SITE(137459)); t217533; });
(void)({ const Value t217534 = log_85878; set(self, NM(1802), t217534, SITE(137460)); t217534; });
(void)({ const Value t217535 = Value(array()); set(self, NM(3327), t217535, SITE(137461)); t217535; });
(void)({ const Value t217536 = Value(object()); set(self, NM(1752), t217536, SITE(137462)); t217536; });
(void)({ const Value t217537 = construct(global(NM(369), SITE(137463)), nullptr, uint32_t(0)); set(self, NM(2742), t217537, SITE(137464)); t217537; });
(void)({ const Value t217538 = Value(object()); set(self, NM(522), t217538, SITE(137465)); t217538; });
(void)({ const double t217539 = 0.7; set(self, NM(2188), Value(t217539), SITE(137466)); t217539; });
(void)({ const double t217540 = 0.6; set(self, NM(3328), Value(t217540), SITE(137467)); t217540; });
(void)({ const double t217541 = 0.5; set(self, NM(1010), Value(t217541), SITE(137468)); t217541; });
(void)({ const Value t217542 = TX(2984); set(self, NM(988), t217542, SITE(137469)); t217542; });
(void)({ const double t217543 = 0.0; set(self, NM(3329), Value(t217543), SITE(137470)); t217543; });
(void)({ const double t217544 = 0.0; set(self, NM(898), Value(t217544), SITE(137471)); t217544; });
(void)({ const double t217545 = 402.0; set(self, NM(1668), Value(t217545), SITE(137472)); t217545; });
(void)({ const double t217546 = 0.0; set(self, NM(692), Value(t217546), SITE(137473)); t217546; });
(void)({ const double t217547 = 0.0; set(self, NM(93), Value(t217547), SITE(137474)); t217547; });
(void)({ const double t217548 = 0.0; set(self, NM(304), Value(t217548), SITE(137475)); t217548; });
(void)({ const Value t217549 = Value(object()); set(self, NM(2676), t217549, SITE(137476)); t217549; });
(void)({ const Value t217550 = Value(object()); set(self, NM(433), t217550, SITE(137477)); t217550; });
(void)({ const Value t217551 = Value(object()); set(self, NM(3330), t217551, SITE(137478)); t217551; });
(void)({ const Value t217552 = Value(array()); set(self, NM(3331), t217552, SITE(137479)); t217552; });
(void)({ const Value t217553 = Value(object()); set(self, NM(512), t217553, SITE(137480)); t217553; });
(void)({ const Value t217554 = Value(object()); set(self, NM(1904), t217554, SITE(137481)); t217554; });
(void)({ const Value t217555 = Value(object()); set(self, NM(465), t217555, SITE(137482)); t217555; });
(void)({ const Value t217556 = Value(array()); set(self, NM(1323), t217556, SITE(137483)); t217556; });
(void)({ const Value t217557 = Value(array()); set(self, NM(418), t217557, SITE(137484)); t217557; });
(void)({ const double t217558 = 0.2; set(self, NM(3332), Value(t217558), SITE(137485)); t217558; });
(void)({ const double t217559 = 0.0; set(self, NM(3333), Value(t217559), SITE(137486)); t217559; });
(void)({ const double t217560 = 0.0; set(self, NM(1999), Value(t217560), SITE(137487)); t217560; });
(void)({ const double t217561 = 0.0; set(self, NM(3334), Value(t217561), SITE(137488)); t217561; });
(void)({ const Value t217562 = made(SHAPE(2060), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((-9.0)), Value((-999.0))}); set(self, NM(2961), t217562, SITE(137489)); t217562; });
(void)({ const Value t217563 = self; invoke(t217563, NM(1313), SITE(137490), nullptr, uint32_t(0)); });
(void)({ const double t217564 = 6.0; set(self, NM(3339), Value(t217564), SITE(137491)); t217564; });
return self;
}
// fresh 132246
Value w14797(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t217565 = made(SHAPE(2061), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(false), Value(object()), get(self, NM(93), SITE(137492)), get(self, NM(93), SITE(137493))}); set(self, NM(907), t217565, SITE(137494)); t217565; });
(void)({ const double t217566 = G.READY_3951; set(self, NM(2361), Value(t217566), SITE(137495)); t217566; });
return undefined;
}
// maybe 132808
Value w14835(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_85987 = c[0]; Value pri_85988 = c[1]; Value g_85989 = c[2]; Value o_85990 = c[3]; 
if (({ Value t218285 = ({ const Value t218282 = self; invoke(t218282, NM(1274), SITE(138155), nullptr, uint32_t(0)); }); less(t218285, Value((1.0 - ({ double t218284 = (1.0 - num(({ const Value t218283[] = {p_85987, Value(0.0), Value(0.98)}; call(G.lim2_3967, undefined, t218283, uint32_t(3)); }))); Jpow(t218284, (2.0 * num(get(self, NM(3328), SITE(138156))))); }))), 0); })) {
return ({ const Value t218286 = self; ({ const Value t218287[] = {pri_85988, g_85989, o_85990}; invoke(t218286, NM(857), SITE(138157), t218287, uint32_t(3)); }); });
}
return undefined;
}
// function 133318
Value w14973(const Call& c) { Globals& G = *now_; (void)c;     Value e_86280 = c[0]; 
return Value(({ double t219608 = ({ Value t219605 = ({ const Value t219602[] = {e_86280, TX(13508), TX(1760), TX(13509)}; call(G.at9_3975, undefined, t219602, uint32_t(4)); }); (num(t219605) * num(({ const Value t219603 = e_86280; ({ const Value t219604[] = {Value((-2.0)), Value(3.0)}; invoke(t219603, NM(350), SITE(139178), t219604, uint32_t(2)); }); }))); }); (t219608 * num((equal(get(e_86280, NM(348), SITE(139180)), TX(13509)) ? Value(0.7) : ({ const Value t219606 = e_86280; ({ const Value t219607[] = {Value(275.0), Value(105.0)}; invoke(t219606, NM(368), SITE(139179), t219607, uint32_t(2)); }); })))); }));
}
// function 133351
Value w15004(const Call& c) { (void)c;     Value e_86311 = c[0]; 
return Value((({ Value t219786 = ({ const Value t219782 = e_86311; ({ const Value t219783[] = {TX(97), TX(168), TX(13171)}; invoke(t219782, NM(6), SITE(139269), t219783, uint32_t(3)); }); }); (num(t219786) * num(({ const Value t219784 = e_86311; ({ const Value t219785[] = {Value((-1.0)), Value(4.0)}; invoke(t219784, NM(350), SITE(139270), t219785, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133394
Value w15043(const Call& c) { Globals& G = *now_; (void)c;     Value e_86350 = c[0]; 
return Value((({ double t220115 = ({ double t220112 = ({ Value t220109 = ({ Value t220108 = ({ const Value t220105 = e_86350; ({ const Value t220106[] = {Value(2200.0)}; invoke(t220105, NM(173), SITE(139405), t220106, uint32_t(1)); }); }); add(t220108, Value((0.3 * num(({ const Value t220107[] = {e_86350, TX(1764), TX(1765)}; call(G.at9_3975, undefined, t220107, uint32_t(3)); }))))); }); (num(t220109) * ((!equal(get(e_86350, NM(62), SITE(139406)), TX(11)) && equal(get(e_86350, NM(1789), SITE(139407)), Value(0.0))) ? 0.0 : 1.0)); }); (t220112 * num(({ const Value t220110 = e_86350; ({ const Value t220111[] = {Value(4.0), Value(10.0)}; invoke(t220110, NM(350), SITE(139408), t220111, uint32_t(2)); }); }))); }); (t220115 * num(({ const Value t220113 = e_86350; ({ const Value t220114[] = {Value(265.0), Value(112.0)}; invoke(t220113, NM(368), SITE(139409), t220114, uint32_t(2)); }); }))); }) * 0.35));
}
// function 133456
Value w15102(const Call& c) { Globals& G = *now_; (void)c;     Value e_86412 = c[0]; 
return ({ const Value t220473[] = {get(e_86412, NM(70), SITE(139590)), Value(0.0), Value(4.0)}; call(G.up3_3973, undefined, t220473, uint32_t(3)); });
}
// function 133623
Value w15208(const Call& c) { (void)c;     Value e_86523 = c[0]; 
return Value((({ Value t221089 = ({ const Value t221085 = e_86523; ({ const Value t221086[] = {TX(7380)}; invoke(t221085, NM(6), SITE(139905), t221086, uint32_t(1)); }); }); (num(t221089) * ({ double t221088 = (num(get(e_86523, NM(3414), SITE(139906))) * 1.8); (t221088 + ({ double t221087 = (0.5 * num(get(e_86523, NM(3416), SITE(139907)))); (t221087 * num(get(e_86523, NM(223), SITE(139908)))); })); })); }) * 1.2));
}
// function 133668
Value w15260(const Call& c) { (void)c;     Value e_86575 = c[0]; 
return ({ const Value t221465 = e_86575; ({ const Value t221466[] = {TX(185)}; invoke(t221465, NM(6), SITE(140116), t221466, uint32_t(1)); }); });
}
// function 134264
Value w15345(const Call& c) { (void)c;     Value a2_86879 = c[0]; Value b_86880 = c[1]; 
return Value(({ double t222663 = ({ Value t222661 = element(b_86880, 2.0); (num(t222661) * Jpow(10.0, (num(element(b_86880, 1.0)) / 20.0))); }); (t222663 - ({ Value t222662 = element(a2_86879, 2.0); (num(t222662) * Jpow(10.0, (num(element(a2_86879, 1.0)) / 20.0))); })); }));
}
// function 134498
Value w15371(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value name_86974 = c.fn->held_()[0];  Value k_86976 = c[0]; 
return ({ const Value t223024 = ({ const bool t223016 = equal(k_86976, name_86974); t223016 ? Value(t223016) : ({ const Value t223015 = ({ const Value t223009 = k_86976; ({ const Value t223010[] = {name_86974}; invoke(t223009, NM(325), SITE(141537), t223010, uint32_t(1)); }); }); !truthy(t223015) ? t223015 : ({ const Value t223011 = regex(TX(13592), ""); ({ const Value t223012[] = {({ const Value t223013 = k_86976; ({ const Value t223014[] = {lengthOf(name_86974, SITE(141538))}; invoke(t223013, NM(187), SITE(141539), t223014, uint32_t(1)); }); })}; invoke(t223011, NM(186), SITE(141540), t223012, uint32_t(1)); }); }); }); }); !truthy(t223024) ? t223024 : ({ const Value t223023 = ({ const Value t223018 = ({ const Value t223017 = get(element(get(self, NM(3327), SITE(141541)), k_86976), NM(868), SITE(141542)); truthy(t223017) ? t223017 : listed({get(self, NM(62), SITE(141543))}); }); ({ const Value t223019[] = {get(self, NM(62), SITE(141544))}; invoke(t223018, NM(241), SITE(141545), t223019, uint32_t(1)); }); }); truthy(t223023) ? t223023 : ({ const bool t223022 = equal(get(self, NM(62), SITE(141546)), TX(1553)); !t223022 ? Value(t223022) : ({ const Value t223020 = G.UNDER_GLASS_4019; ({ const Value t223021[] = {name_86974}; invoke(t223020, NM(10), SITE(141547), t223021, uint32_t(1)); }); }); }); }); });
}
// pick 134765
Value w15392(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H5_87068 = ({ const Value t223408 = self; Value t223407 = get(t223408, NM(1784), SITE(141908)); if (!truthy(t223407)) { t223407 = Value(object()); set(t223408, NM(1784), t223407, SITE(141909)); } t223407; }); Value L2_87069 = ({ const Value t223411 = ({ const Value t223409 = global(NM(2), SITE(141910)); ({ const Value t223410[] = {get(self, NM(3459), SITE(141911))}; invoke(t223409, NM(415), SITE(141912), t223410, uint32_t(1)); }); }); ({ const Value t223412[] = {Value(function(w15393, "", 1, {self}, 2))}; invoke(t223411, NM(4), SITE(141913), t223412, uint32_t(1)); }); });
if (!truthy(lengthOf(L2_87069, SITE(141914)))) {
return null;
}
Value old2_87070 = ({ const Value t223413 = L2_87069; ({ const Value t223414[] = {Value(function(w15394, "", 1, {H5_87068}, 2))}; invoke(t223413, NM(4), SITE(141915), t223414, uint32_t(1)); }); }); double base9_87071 = num((truthy(lengthOf(old2_87070, SITE(141919))) ? ({ const Value t223415 = global(NM(39), SITE(141916)); ({ Arr* t223416 = array(1); spread(t223416, ({ const Value t223417 = old2_87070; ({ const Value t223418[] = {Value(function(w15395, "", 1, {H5_87068}, 2))}; invoke(t223417, NM(41), SITE(141917), t223418, uint32_t(1)); }); })); const Value t223416r = invoke(t223415, NM(251), SITE(141918), t223416->a, uint32_t(t223416->n)); keep(t223416); t223416r; }); }) : Value(0.0)));
for (Walk t223419(L2_87069); t223419.next();) { Value k2_87082 = t223419.now();
(void)({ const Value t223421 = H5_87068; const Value t223422 = k2_87082; Value t223420 = element(t223421, t223422); if (!truthy(t223420)) { t223420 = listed({Value(base9_87071), Value(0.0)}); put(t223421, t223422, t223420); } t223420; });
}
double few_87072 = num(({ const Value t223423 = global(NM(39), SITE(141920)); ({ Arr* t223424 = array(1); spread(t223424, ({ const Value t223425 = L2_87069; ({ const Value t223426[] = {Value(function(w15396, "", 1, {H5_87068}, 2))}; invoke(t223425, NM(41), SITE(141921), t223426, uint32_t(1)); }); })); const Value t223424r = invoke(t223423, NM(251), SITE(141922), t223424->a, uint32_t(t223424->n)); keep(t223424); t223424r; }); })); Value late_87073 = ({ const Value t223432 = ({ const Value t223430 = ({ const Value t223428 = ({ Arr* t223427 = array(1); spread(t223427, L2_87069); Value{t223427}; }); ({ const Value t223429[] = {Value(function(w15397, "", 1, {H5_87068}, 2))}; invoke(t223428, NM(4), SITE(141923), t223429, uint32_t(1)); }); }); ({ const Value t223431[] = {Value(function(w15398, "", 2, {H5_87068}, 2))}; invoke(t223430, NM(21), SITE(141924), t223431, uint32_t(1)); }); }); ({ const Value t223433[] = {Value(0.0), Value(Jmax(1.0, double(i32((num(lengthOf(L2_87069, SITE(141925))) / 3.0)) | i32(0.0))))}; invoke(t223432, NM(187), SITE(141926), t223433, uint32_t(2)); }); }); Value F6_87074 = ({ const Value t223434 = L2_87069; ({ const Value t223435[] = {Value(function(w15399, "", 1, {H5_87068, Value(few_87072)}, 2))}; invoke(t223434, NM(4), SITE(141927), t223435, uint32_t(1)); }); }); Value G14_87075 = ({ const Value t223436 = F6_87074; ({ const Value t223437[] = {Value(function(w15400, "", 1, {late_87073}, 2))}; invoke(t223436, NM(4), SITE(141928), t223437, uint32_t(1)); }); }); Value N8_87076 = ({ const Value t223438 = F6_87074; ({ const Value t223439[] = {Value(function(w15401, "", 1, {late_87073}, 2))}; invoke(t223438, NM(4), SITE(141929), t223439, uint32_t(1)); }); });
Value from3_87077 = (truthy(lengthOf(G14_87075, SITE(141931))) ? G14_87075 : (truthy(lengthOf(N8_87076, SITE(141930))) ? N8_87076 : F6_87074)); Value k_87078 = element(from3_87077, double(i32(({ Value t223441 = ({ const Value t223440 = self; invoke(t223440, NM(1274), SITE(141932), nullptr, uint32_t(0)); }); (num(t223441) * num(lengthOf(from3_87077, SITE(141933)))); })) | i32(0.0)));
(void)({ const Value t223444 = listed({Value((few_87072 + 1.0)), ({ const Value t223443 = add(({ const Value t223442 = get(H5_87068, NM(6), SITE(141934)); truthy(t223442) ? t223442 : Value(0.0); }), Value(1.0)); set(H5_87068, NM(6), t223443, SITE(141935)); t223443; })}); put(H5_87068, k_87078, t223444); t223444; });
(void)({ Value t223446; t223446 = ({ const Value t223447 = self; const Value t223448 = get(t223447, NM(2650), SITE(141936)); if (t223448.none()) goto L223445; ({ const Value t223449[] = {H5_87068}; call(t223448, t223447, t223449, uint32_t(1)); }); }); L223445: t223446; });
return k_87078;
}
// function 134913
Value w15419(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_87137 = c.fn->held_()[0];  Value x_87140 = c[0]; 
if (!truthy(x_87140)) {
(void)({ const Value t223653 = get(self, NM(2742), SITE(142157)); ({ const Value t223654[] = {id_87137}; invoke(t223653, NM(471), SITE(142158), t223654, uint32_t(1)); }); });
}
return x_87140;
}
// D9 134959
Value f15429(Value s2_87160, Value c2_87147) { 
Value d_87161 = ({ const Value t223777 = c2_87147; ({ const Value t223778[] = {Value(0.4)}; invoke(t223777, NM(3391), SITE(142310), t223778, uint32_t(1)); }); });
(void)({ const Value t223779 = s2_87160; set(get(d_87161, NM(3392), SITE(142311)), NM(470), t223779, SITE(142312)); t223779; });
return d_87161;
}
// eddies 135048
Value w15432(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_87179 = c[0]; Value seed2_87180 = c[1]; Value t223809 = c[2]; if (t223809.undef()) t223809 = Value(0.0); Value h4_87181 = t223809; 
Value t_87182 = get(self, NM(93), SITE(142358)); double n3_87183 = ({ double t223814 = ({ double t223812 = (std::sin(({ double t223810 = (num(t_87182) * 1.27); (t223810 + (num(seed2_87180) * 5.0)); })) * 0.4); (t223812 + (std::sin(({ double t223811 = (num(t_87182) * 3.1); (t223811 + (num(seed2_87180) * 11.0)); })) * 0.3)); }); (t223814 + (std::sin(({ double t223813 = (num(t_87182) * 0.43); (t223813 + (num(seed2_87180) * 2.0)); })) * 0.3)); });
return Value(Jpow(2.0, (({ double t223819 = Jmin(1.0, (num(d_87179) / 800.0)); (t223819 * (0.6 + (0.06 * Jmin(10.0, num(({ const Value t223818 = ({ Value t223816; t223816 = ({ const Value t223817 = get(get(self, NM(3463), SITE(142359)), NM(586), SITE(142360)); if (t223817.none()) goto L223815; get(t223817, NM(237), SITE(142361)); }); L223815: t223816; }); !t223818.none() ? t223818 : Value(3.0); })))))); }) * ((0.9 * n3_87183) - 0.35))));
}
// setCar 135985
Value w15555(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_87648 = c[0]; Value car3_87649 = c[1]; 
if (!equal(i_87648, get(self, NM(78), SITE(143547)))) {
{
(void)({ const Value t225149 = Value(array()); set(self, NM(2054), t225149, SITE(143548)); t225149; });
(void)({ const Value t225150 = Value(array()); set(self, NM(1276), t225150, SITE(143549)); t225150; });
(void)({ const double t225151 = 0.0; set(self, NM(280), Value(t225151), SITE(143550)); t225151; });
(void)({ const Value t225152 = get(self, NM(726), SITE(143551)); invoke(t225152, NM(149), SITE(143552), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t225153 = i_87648; set(self, NM(78), t225153, SITE(143553)); t225153; });
(void)({ const Value t225154 = car3_87649; set(self, NM(898), t225154, SITE(143554)); t225154; });
(void)({ const Value t225162 = ({ const Value t225161 = ({ Value t225156; t225156 = ({ const Value t225157 = car3_87649; if (t225157.none()) goto L225155; get(t225157, NM(2167), SITE(143555)); }); L225155: t225156; }); truthy(t225161) ? t225161 : ({ Value t225159; t225159 = ({ const Value t225160 = car3_87649; if (t225160.none()) goto L225158; get(t225160, NM(1812), SITE(143556)); }); L225158: t225159; }); }); set(self, NM(1965), t225162, SITE(143557)); t225162; });
(void)({ const Value t225163 = get(self, NM(2108), SITE(143558)); ({ const Value t225164[] = {i_87648, ({ Obj* t225165 = object(2); copyInto(t225165, car3_87649); t225165->put(NM(1405), null); Value{t225165}; })}; invoke(t225163, NM(2170), SITE(143559), t225164, uint32_t(2)); }); });
if (truthy(get(self, NM(81), SITE(143560)))) {
(void)({ const bool t225166 = true; set(get(self, NM(81), SITE(143561)), NM(2228), Value(t225166), SITE(143562)); t225166; });
}
Value d_87650 = get(self, NM(1965), SITE(143563));
if (truthy(d_87650)) {
{
(void)({ const Value t225169 = ({ const Value t225167 = get(d_87650, NM(29), SITE(143564)); ({ const Value t225168[] = {Value(function(w15556, "", 2, {d_87650}, 2))}; invoke(t225167, NM(41), SITE(143565), t225168, uint32_t(1)); }); }); set(self, NM(1741), t225169, SITE(143566)); t225169; });
(void)({ const Value t225174 = listed({Value((num(({ const Value t225170 = global(NM(39), SITE(143567)); ({ Arr* t225171 = array(1); spread(t225171, get(self, NM(1741), SITE(143568))); const Value t225171r = invoke(t225170, NM(252), SITE(143569), t225171->a, uint32_t(t225171->n)); keep(t225171); t225171r; }); })) * 1.12)), Value((num(({ const Value t225172 = global(NM(39), SITE(143570)); ({ Arr* t225173 = array(1); spread(t225173, get(d_87650, NM(29), SITE(143571))); const Value t225173r = invoke(t225172, NM(252), SITE(143572), t225173->a, uint32_t(t225173->n)); keep(t225173); t225173r; }); })) * 1.12))}); set(self, NM(38), t225174, SITE(143573)); t225174; });
}
}
return undefined;
}
// q_ 137289
double f15643(Value v_88303) { 
return (Jround((num(v_88303) / 10.0)) * 10.0);
}
Value w15643(const Call& c) { (void)c;  return Value(f15643(c[0])); }
// step 137408
Value w15656(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t227148 = c[0]; needObject(t227148); Value s2_88358 = get(t227148, NM(81), SITE(145296)); Value v_88359 = get(t227148, NM(141), SITE(145297)); Value dt_88360 = get(t227148, NM(2273), SITE(145298)); Value t227149 = get(t227148, NM(492), SITE(145299)); if (t227149.undef()) t227149 = Value(false); Value ask2_88361 = t227149; Value t227150 = get(t227148, NM(522), SITE(145300)); if (t227150.undef()) t227150 = Value(1.0); Value hand5_88362 = t227150; Value t227151 = get(t227148, NM(392), SITE(145301)); if (t227151.undef()) t227151 = Value(0.0); Value room7_88363 = t227151; Value t227152 = get(t227148, NM(988), SITE(145302)); if (t227152.undef()) t227152 = Value(1.0); Value mode_88364 = t227152; Value t227153 = get(t227148, NM(423), SITE(145303)); if (t227153.undef()) t227153 = Value(false); Value low9_88365 = t227153; Value t227154 = get(t227148, NM(11), SITE(145304)); if (t227154.undef()) t227154 = Value(4.5); Value len_88366 = t227154; Value t227155 = get(t227148, NM(1326), SITE(145305)); if (t227155.undef()) t227155 = Value(array()); Value things20_88367 = t227155; 
Value w_88368 = get(self, NM(32), SITE(145306)); Value tap_88369 = ({ const Value t227156 = ask2_88361; !truthy(t227156) ? t227156 : Value(!truthy(get(self, NM(1205), SITE(145307)))); }); Value span6_88370 = ({ const Value t227160 = ({ const Value t227157 = w_88368; ({ const Value t227158[] = {Value((num(s2_88358) - 1600.0)), ({ Value t227159 = add(s2_88358, get(G.FUEL_530, NM(353), SITE(145308))); add(t227159, get(G.STOP_527, NM(127), SITE(145309))); })}; invoke(t227157, NM(83), SITE(145310), t227158, uint32_t(2)); }); }); ({ const Value t227161[] = {Value(function(w15657, "", 1, {}, 2))}; invoke(t227160, NM(4), SITE(145311), t227161, uint32_t(1)); }); });
(void)({ const Value t227162 = ask2_88361; set(self, NM(1205), t227162, SITE(145312)); t227162; });
Value ahead2_88371 = ({ const Value t227167 = element(({ const Value t227165 = ({ const Value t227163 = span6_88370; ({ const Value t227164[] = {Value(function(w15658, "", 1, {s2_88358}, 2))}; invoke(t227163, NM(4), SITE(145313), t227164, uint32_t(1)); }); }); ({ const Value t227166[] = {Value(function(w15659, "", 2, {}, 2))}; invoke(t227165, NM(21), SITE(145314), t227166, uint32_t(1)); }); }), 0.0); truthy(t227167) ? t227167 : null; }); Value behind6_88372 = ({ const Value t227173 = ({ const Value t227172 = ({ const Value t227170 = ({ const Value t227168 = span6_88370; ({ const Value t227169[] = {Value(function(w15660, "", 1, {s2_88358}, 2))}; invoke(t227168, NM(4), SITE(145315), t227169, uint32_t(1)); }); }); ({ const Value t227171[] = {Value(function(w15661, "", 2, {}, 2))}; invoke(t227170, NM(21), SITE(145316), t227171, uint32_t(1)); }); }); invoke(t227172, NM(178), SITE(145317), nullptr, uint32_t(0)); }); truthy(t227173) ? t227173 : null; }); Value here3_88373 = ({ const Value t227176 = ({ const Value t227174 = span6_88370; ({ const Value t227175[] = {Value(function(w15662, "", 1, {s2_88358}, 2))}; invoke(t227174, NM(326), SITE(145318), t227175, uint32_t(1)); }); }); truthy(t227176) ? t227176 : null; });
Value i_88374 = ({ const Value t227185 = ({ const Value t227178 = here3_88373; truthy(t227178) ? t227178 : ({ const bool t227177 = less(v_88359, Value((-0.3)), 0); !t227177 ? Value(t227177) : behind6_88372; }); }); truthy(t227185) ? t227185 : (truthy(({ const Value t227184 = ({ const Value t227182 = ({ const Value t227179 = behind6_88372; !truthy(t227179) ? t227179 : Value(equal(behind6_88372, get(self, NM(1276), SITE(145319)))); }); !truthy(t227182) ? t227182 : ({ const Value t227181 = get(self, NM(335), SITE(145320)); truthy(t227181) ? t227181 : ({ const Value t227180 = low9_88365; !truthy(t227180) ? t227180 : Value(equal(get(behind6_88372, NM(9), SITE(145321)), TX(17))); }); }); }); !truthy(t227184) ? t227184 : Value(({ double t227183 = (num(s2_88358) - num(get(behind6_88372, NM(81), SITE(145322)))); (t227183 < (truthy(ahead2_88371) ? 500.0 : 1500.0)); })); })) ? behind6_88372 : ahead2_88371); });
if (truthy(({ const Value t227186 = i_88374; !truthy(t227186) ? t227186 : Value(!equal(i_88374, get(self, NM(1276), SITE(145323)))); }))) {
{
(void)({ const Value t227187 = i_88374; set(self, NM(1276), t227187, SITE(145324)); t227187; });
(void)({ const bool t227188 = false; set(self, NM(335), Value(t227188), SITE(145325)); t227188; });
}
}
if (equal(({ Value t227190; t227190 = ({ const Value t227191 = i_88374; if (t227191.none()) goto L227189; get(t227191, NM(9), SITE(145326)); }); L227189: t227190; }), TX(18))) {
(void)(mode_88364 = Value(1.0));
}
if (!truthy(i_88374)) {
{
(void)({ const bool t227192 = false; set(self, NM(404), Value(t227192), SITE(145327)); t227192; });
(void)({ const Value t227193 = self; ({ const Value t227194[] = {Value(0.0), v_88359, dt_88360}; invoke(t227193, NM(1197), SITE(145328), t227194, uint32_t(3)); }); });
(void)({ const bool t227195 = false; set(self, NM(335), Value(t227195), SITE(145329)); t227195; });
return ({ const Value t227196 = made(SHAPE(2181), {TX(189), Value(0.0), Value(0.0), Value(false), Value((-1.0)), Value(0.0), Value(0.0), null}); set(self, NM(414), t227196, SITE(145330)); t227196; });
}
}
double d_88375 = (num(s2_88358) - num(get(i_88374, NM(81), SITE(145331)))); double a2_88376 = std::fabs(d_88375);
if (truthy(({ const Value t227197 = tap_88369; !truthy(t227197) ? t227197 : Value(!truthy(get(self, NM(404), SITE(145332)))); }))) {
(void)({ const bool t227198 = !truthy(get(self, NM(335), SITE(145333))); set(self, NM(335), Value(t227198), SITE(145334)); t227198; });
}
if (less(Value(a2_88376), get(G.STOP_527, NM(127), SITE(145335)), 1)) {
{
if (truthy(({ const Value t227199 = get(self, NM(404), SITE(145336)); !truthy(t227199) ? t227199 : Value(less(v_88359, Value(0.0), 1)); }))) {
(void)({ const bool t227200 = false; set(self, NM(335), Value(t227200), SITE(145337)); t227200; });
}
(void)({ const bool t227201 = false; set(self, NM(404), Value(t227201), SITE(145338)); t227201; });
}
} else {
if (!truthy(get(self, NM(404), SITE(145339)))) {
{
if (((less(v_88359, Value(0.0), 1) && (d_88375 < (-95.0))) && !truthy(get(self, NM(1192), SITE(145340))))) {
{
if (truthy(({ const Value t227204 = get(self, NM(335), SITE(145341)); truthy(t227204) ? t227204 : ({ const Value t227203 = ({ const Value t227202 = mode_88364; !truthy(t227202) ? t227202 : Value(less(v_88359, Value(8.0), 0)); }); !truthy(t227203) ? t227203 : Value((d_88375 > (-180.0))); }); }))) {
(void)({ const bool t227205 = true; set(self, NM(404), Value(t227205), SITE(145342)); t227205; });
}
}
} else {
if ((less(v_88359, Value(0.0), 0) && (d_88375 > 95.0))) {
(void)({ const bool t227206 = true; set(self, NM(404), Value(t227206), SITE(145343)); t227206; });
}
}
}
}
}
if (truthy(({ const Value t227208 = ({ const Value t227207 = get(self, NM(404), SITE(145344)); !truthy(t227207) ? t227207 : Value((d_88375 > (num(get(G.STOP_527, NM(127), SITE(145345))) - 8.0))); }); !truthy(t227208) ? t227208 : Value(less(v_88359, Value(0.0), 1)); }))) {
{
(void)({ const bool t227209 = false; set(self, NM(335), Value(t227209), SITE(145346)); t227209; });
}
}
(void)({ const Value t227210 = self; ({ const Value t227211[] = {Value((truthy(get(self, NM(404), SITE(145348))) ? ({ Value t227213 = ({ const Value t227212[] = {Value(d_88375)}; call(G.slip_528, undefined, t227212, uint32_t(1)); }); (num(t227213) * num(get(G.STOP_527, NM(820), SITE(145347)))); }) : 0.0)), v_88359, dt_88360}; invoke(t227210, NM(1197), SITE(145349), t227211, uint32_t(3)); }); });
(void)({ const Value t227214 = self; ({ const Value t227215[] = {s2_88358, v_88359, dt_88360, Value(d_88375), len_88366, things20_88367, get(i_88374, NM(9), SITE(145350))}; invoke(t227214, NM(2961), SITE(145351), t227215, uint32_t(7)); }); });
double near11_88377 = (truthy(({ const Value t227216 = get(self, NM(404), SITE(145353)); truthy(t227216) ? t227216 : Value((a2_88376 < 250.0)); })) ? (Jmax(0.0, (1.0 - (Jmax(0.0, (a2_88376 - 20.0)) / 230.0))) * (truthy(get(self, NM(404), SITE(145352))) ? 1.0 : 0.6)) : 0.0); Value out7_88378 = made(SHAPE(2181), {TX(189), Value(0.0), Value(near11_88377), Value(false), Value((-1.0)), Value(0.0), Value((num(get(i_88374, NM(81), SITE(145354))) - num(s2_88358))), i_88374});
(void)({ const Value t227217 = out7_88378; set(self, NM(414), t227217, SITE(145355)); t227217; });
if (equal(mode_88364, Value(0.0))) {
{
Value f3_88388 = ({ const Value t227218[] = {w_88368, Value((num(s2_88358) - (num(v_88359) * num(dt_88360)))), s2_88358, dt_88360, made(SHAPE(2182), {get(self, NM(404), SITE(145356)), room7_88363})}; call(G.fuelStop_5259, undefined, t227218, uint32_t(5)); });
(void)({ const Value t227222 = (truthy(({ const Value t227221 = get(self, NM(404), SITE(145360)); !truthy(t227221) ? t227221 : Value((d_88375 < (-num(get(G.FUEL_530, NM(493), SITE(145361)))))); })) ? TX(2568) : (truthy(({ const Value t227220 = ({ const Value t227219 = get(self, NM(335), SITE(145358)); !truthy(t227219) ? t227219 : Value(!truthy(get(self, NM(404), SITE(145359)))); }); !truthy(t227220) ? t227220 : Value((d_88375 > (-95.0))); })) ? TX(13451) : get(f3_88388, NM(494), SITE(145357)))); set(out7_88378, NM(494), t227222, SITE(145362)); t227222; });
(void)({ const Value t227223 = get(f3_88388, NM(495), SITE(145363)); set(out7_88378, NM(495), t227223, SITE(145364)); t227223; });
(void)({ const bool t227224 = less(get(f3_88388, NM(495), SITE(145365)), Value(0.0), 1); set(out7_88378, NM(3465), Value(t227224), SITE(145366)); t227224; });
if (!equal(get(f3_88388, NM(494), SITE(145367)), TX(189))) {
(void)({ const Value t227225 = get(f3_88388, NM(37), SITE(145368)); set(out7_88378, NM(37), t227225, SITE(145369)); t227225; });
}
(void)({ const Value t227229 = (truthy(({ const bool t227228 = (equal(get(out7_88378, NM(494), SITE(145372)), TX(191)) || equal(get(out7_88378, NM(494), SITE(145373)), TX(192))); t227228 ? Value(t227228) : ({ const Value t227227 = ({ const Value t227226 = get(self, NM(335), SITE(145374)); !truthy(t227226) ? t227226 : Value(!truthy(get(self, NM(404), SITE(145375)))); }); !truthy(t227227) ? t227227 : Value((d_88375 < (-num(get(G.STOP_527, NM(127), SITE(145376)))))); }); })) ? Value(Jmax(0.0, ((-num(get(G.STOP_527, NM(127), SITE(145370)))) - d_88375))) : get(f3_88388, NM(37), SITE(145371))); set(out7_88378, NM(3526), t227229, SITE(145377)); t227229; });
(void)({ const Value t227230 = get(f3_88388, NM(500), SITE(145378)); set(out7_88378, NM(500), t227230, SITE(145379)); t227230; });
if (truthy(get(f3_88388, NM(496), SITE(145380)))) {
(void)({ const Value t227231 = get(f3_88388, NM(496), SITE(145381)); set(out7_88378, NM(496), t227231, SITE(145382)); t227231; });
}
return out7_88378;
}
}
if (truthy(({ const Value t227232 = get(self, NM(404), SITE(145383)); !truthy(t227232) ? t227232 : Value(equal(get(i_88374, NM(9), SITE(145384)), TX(18))); }))) {
{
(void)({ const double t227233 = 0.0; set(out7_88378, NM(850), Value(t227233), SITE(145385)); t227233; });
{ double q2_88389 = 1.0;
for (; ({ double t227235 = q2_88389; less(Value(t227235), get(G.STOP_527, NM(842), SITE(145386)), 0); }); (q2_88389 = (q2_88389 + 1.0))) {
if (({ double t227238 = std::fabs((num(({ const Value t227236[] = {i_88374, Value(q2_88389)}; call(G.dockAt_529, undefined, t227236, uint32_t(2)); })) - num(s2_88358))); (t227238 < std::fabs((num(({ const Value t227237[] = {i_88374, get(out7_88378, NM(850), SITE(145387))}; call(G.dockAt_529, undefined, t227237, uint32_t(2)); })) - num(s2_88358)))); })) {
(void)({ const double t227239 = q2_88389; set(out7_88378, NM(850), Value(t227239), SITE(145388)); t227239; });
}
} }
(void)({ const Value t227240 = ((d_88375 < (-num(get(G.STOP_527, NM(479), SITE(145392))))) ? TX(2568) : (less(Value(d_88375), get(G.STOP_527, NM(479), SITE(145391)), 1) ? TX(6266) : ((((std::fabs(num(v_88359)) < 0.3) && less(Value(std::fabs(d_88375)), get(G.REST4_4066, NM(173), SITE(145389)), 2)) && less(get(self, NM(820), SITE(145390)), Value(12.0), 1)) ? TX(18) : TX(3)))); set(out7_88378, NM(494), t227240, SITE(145393)); t227240; });
(void)({ const double t227241 = ((d_88375 < (-num(get(G.REST4_4066, NM(173), SITE(145397))))) ? ((-num(get(G.REST4_4066, NM(173), SITE(145394)))) - d_88375) : (less(Value(d_88375), get(G.REST4_4066, NM(173), SITE(145396)), 1) ? (num(get(G.REST4_4066, NM(173), SITE(145395))) - d_88375) : 0.0)); set(out7_88378, NM(3526), Value(t227241), SITE(145398)); t227241; });
return out7_88378;
}
}
if (truthy(get(self, NM(404), SITE(145399)))) {
{
double n3_88390 = (-1.0); double best2_88391 = 1000000000.0;
{ double q2_88394 = 0.0;
for (; ({ double t227243 = q2_88394; less(Value(t227243), get(G.STOP_527, NM(842), SITE(145400)), 0); }); (q2_88394 = (q2_88394 + 1.0))) {
{
double e_88395 = (num(({ const Value t227244[] = {i_88374, Value(q2_88394)}; call(G.dockAt_529, undefined, t227244, uint32_t(2)); })) - num(s2_88358));
if (((e_88395 > (-num(get(G.STOP_527, NM(173), SITE(145401))))) && (e_88395 < best2_88391))) {
{
(void)(best2_88391 = e_88395);
(void)(n3_88390 = q2_88394);
}
}
}
} }
if ((n3_88390 < 0.0)) {
{
(void)(n3_88390 = (num(get(G.STOP_527, NM(842), SITE(145402))) - 1.0));
(void)(best2_88391 = (num(({ const Value t227245[] = {i_88374, Value(n3_88390)}; call(G.dockAt_529, undefined, t227245, uint32_t(2)); })) - num(s2_88358)));
}
}
(void)({ const double t227246 = n3_88390; set(out7_88378, NM(850), Value(t227246), SITE(145403)); t227246; });
(void)({ const double t227247 = best2_88391; set(out7_88378, NM(3526), Value(t227247), SITE(145404)); t227247; });
bool still11_88392 = (std::fabs(num(v_88359)) < 0.15); bool on13_88393 = ((still11_88392 && ({ double t227248 = std::fabs(best2_88391); less(Value(t227248), get(G.STOP_527, NM(173), SITE(145405)), 2); })) && (std::fabs(({ Value t227249 = get(self, NM(820), SITE(145406)); (num(t227249) - num(get(G.STOP_527, NM(820), SITE(145407)))); })) < 0.7));
(void)({ const Value t227250 = ((d_88375 < (-num(get(G.STOP_527, NM(479), SITE(145409))))) ? TX(2568) : (less(Value(d_88375), get(G.STOP_527, NM(479), SITE(145408)), 1) ? TX(6266) : TX(3))); set(out7_88378, NM(494), t227250, SITE(145410)); t227250; });
if (on13_88393) {
{
(void)({ const Value t227251 = (less(hand5_88362, Value(0.5), 1) ? (less(room7_88363, Value(0.05), 0) ? TX(639) : TX(638)) : TX(637)); set(out7_88378, NM(494), t227251, SITE(145411)); t227251; });
(void)({ const Value t227252 = (less(hand5_88362, Value(0.5), 1) ? add(get(self, NM(93), SITE(145412)), dt_88360) : Value(0.0)); set(self, NM(93), t227252, SITE(145413)); t227252; });
if ((equal(get(out7_88378, NM(494), SITE(145414)), TX(638)) && ({ Value t227253 = get(self, NM(93), SITE(145415)); less(t227253, get(G.STOP_527, NM(900), SITE(145416)), 1); }))) {
{
(void)({ const double t227254 = Jmin(num(room7_88363), (num(get(G.FUEL_530, NM(498), SITE(145417))) * num(dt_88360))); set(out7_88378, NM(495), Value(t227254), SITE(145418)); t227254; });
(void)({ const bool t227255 = true; set(out7_88378, NM(3465), Value(t227255), SITE(145419)); t227255; });
(void)({ const double t227257 = ({ Value t227256 = get(out7_88378, NM(495), SITE(145420)); (num(t227256) * num(get(i_88374, NM(452), SITE(145421)))); }); set(out7_88378, NM(500), Value(t227257), SITE(145422)); t227257; });
}
}
}
} else {
(void)({ const double t227258 = 0.0; set(self, NM(93), Value(t227258), SITE(145423)); t227258; });
}
return out7_88378;
}
}
(void)({ const double t227259 = 0.0; set(self, NM(93), Value(t227259), SITE(145424)); t227259; });
double to_88379 = ((-num(get(G.STOP_527, NM(127), SITE(145425)))) - d_88375);
if (((d_88375 > (-95.0)) && (d_88375 < 1500.0))) {
{
(void)({ const Value t227261 = (truthy(({ const bool t227260 = (d_88375 > 0.0); t227260 ? Value(t227260) : get(self, NM(335), SITE(145426)); })) ? TX(13451) : TX(189)); set(out7_88378, NM(494), t227261, SITE(145427)); t227261; });
(void)({ const double t227262 = (d_88375 + 95.0); set(out7_88378, NM(3526), Value(t227262), SITE(145428)); t227262; });
if (((((d_88375 > 0.0) && (!truthy(low9_88365) || equal(get(i_88374, NM(9), SITE(145429)), TX(18)))) && !truthy(get(self, NM(335), SITE(145430)))) && less(v_88359, Value((-0.3)), 1))) {
(void)({ const Value t227263 = TX(189); set(out7_88378, NM(494), t227263, SITE(145431)); t227263; });
}
}
} else {
if (less(Value(to_88379), (equal(get(i_88374, NM(9), SITE(145434)), TX(18)) ? get(G.REST4_4066, NM(353), SITE(145432)) : get(G.FUEL_530, NM(353), SITE(145433))), 0)) {
{
(void)({ const Value t227264 = (less(Value(to_88379), get(G.FUEL_530, NM(425), SITE(145435)), 0) ? TX(191) : TX(192)); set(out7_88378, NM(494), t227264, SITE(145436)); t227264; });
(void)({ const double t227265 = Jmax(0.0, to_88379); set(out7_88378, NM(3526), Value(t227265), SITE(145437)); t227265; });
}
}
}
return out7_88378;
}
// between5 139539
Value w15835(const Call& c) { (void)c;     Value s2_88947 = c[0]; Value a2_88948 = c[1]; Value b_88949 = c[2]; 
return add(a2_88948, Value(({ double t229169 = (num(b_88949) - num(a2_88948)); (t229169 * f4367(s2_88947)); })));
}
// title 140387
Value w15993(const Call& c) { (void)c;      
return TX(13847);
}
// show2 140440
Value w16036(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89233 = c[0]; Value place6_89234 = c[1]; Value i_89235 = c[2]; Value what_89236 = c[3]; Value parts3_89237 = c[4]; Value hours2_89238 = c[5]; Value t229673 = c[6]; if (t229673.undef()) t229673 = null; Value botched_89239 = t229673; 
(void)({ const Value t229675 = made(SHAPE(2237), {place6_89234, i_89235, what_89236, parts3_89237, Value(Jround(num(({ const Value t229674[] = {Value((3.0 + (num(hours2_89238) * 0.55))), Value(4.0), Value(12.0)}; call(G.clamp28_4128, undefined, t229674, uint32_t(3)); })))), botched_89239}); set(s2_89233, NM(1003), t229675, SITE(147975)); t229675; });
return undefined;
}
// function 142445
Value w16274(const Call& c) { (void)c;   const Value c2_89767 = c.fn->held_()[0]; const Value k_89768 = c.fn->held_()[1]; const bool away3_89770 = truthy(c.fn->held_()[2]);  Value f3_89804 = c[0]; 
return ({ const Value t231918 = listed({TX(2701), TX(2707)}); ({ const Value t231919[] = {Value(function(w16275, "", 1, {f3_89804, c2_89767, k_89768, Value(away3_89770)}, 2))}; invoke(t231918, NM(41), SITE(149993), t231919, uint32_t(1)); }); });
}
// function 142794
Value w16373(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value host4_90036 = c.fn->held_()[0];   
return ({ const Value t232649 = get(self, NM(167), SITE(150926)); !truthy(t232649) ? t232649 : ({ const Value t232647 = host4_90036; ({ const Value t232648[] = {TX(1125), made(SHAPE(55), {Value(true)})}; invoke(t232647, NM(2174), SITE(150927), t232648, uint32_t(2)); }); }); });
}
// function 144324
Value w16567(const Call& c) { Globals& G = *now_; (void)c;     Value p2_90430 = c[0]; 
(void)({ const Value t233609 = p2_90430; ({ const Value t233610[] = {TX(14623), TX(3884)}; invoke(t233609, NM(755), SITE(151823), t233610, uint32_t(2)); }); });
(void)({ const Value t233611 = p2_90430; ({ const Value t233612[] = {TX(14624), TX(3884)}; invoke(t233611, NM(755), SITE(151824), t233612, uint32_t(2)); }); });
(void)({ const Value t233613 = p2_90430; ({ const Value t233614[] = {Value(0.09), Value(0.15), Value(0.06), Value(0.015), TX(14625)}; invoke(t233613, NM(97), SITE(151825), t233614, uint32_t(5)); }); });
(void)({ const Value t233615 = p2_90430; ({ const Value t233616[] = {Value(0.12), Value(0.175), Value(0.012), G.INK11_4425}; invoke(t233615, NM(80), SITE(151826), t233616, uint32_t(4)); }); });
(void)({ const Value t233617 = p2_90430; ({ const Value t233618[] = {Value(0.12), Value(0.13), Value(0.085), Value(0.3), Value((M_PI - 0.3)), TX(197), Value(0.014)}; invoke(t233617, NM(146), SITE(151827), t233618, uint32_t(7)); }); });
(void)({ const Value t233619 = p2_90430; ({ const Value t233620[] = {listed({listed({Value(0.06), Value(0.1)}), listed({Value(0.08), Value(0.13)})}), TX(2474), Value(0.008)}; invoke(t233619, NM(156), SITE(151828), t233620, uint32_t(3)); }); });
return undefined;
}
// cat2 144390
Value w16576(const Call& c) { (void)c;     Value p_90455 = c[0]; Value t_90456 = c[1]; Value t233707 = c[2]; if (t233707.undef()) t233707 = Value(object()); Value s2_90457 = t233707; 
Value f3_90458 = TX(14643); Value d_90459 = TX(14644); double br_90460 = (std::sin((num(t_90456) * 1.7)) * 0.006); double ear_90461 = ((Jmod(num(t_90456), 7.0) < 0.3) ? 0.03 : 0.0);
if (truthy(get(s2_90457, NM(735), SITE(151867)))) {
{
(void)({ const Value t233708 = p_90455; ({ const Value t233709[] = {glue({TX(14645), Value((0.06 + (0.03 * std::sin((num(t_90456) * 1.6)))))}), Value(0.0), f3_90458, Value(0.035)}; invoke(t233708, NM(755), SITE(151868), t233709, uint32_t(4)); }); });
(void)({ const Value t233710 = p_90455; ({ const Value t233711[] = {TX(14646), f3_90458}; invoke(t233710, NM(755), SITE(151869), t233711, uint32_t(2)); }); });
(void)({ const Value t233712 = p_90455; ({ const Value t233713[] = {Value((-0.03)), Value(0.34), Value(function(w16577, "", 1, {t_90456, f3_90458, d_90459, Value(ear_90461)}, 2))}; invoke(t233712, NM(404), SITE(151870), t233713, uint32_t(3)); }); });
(void)({ const Value t233714 = p_90455; ({ const Value t233715[] = {Value((-0.09)), Value(0.0), Value(0.05), Value(0.03), TX(14647), Value(0.0)}; invoke(t233714, NM(97), SITE(151871), t233715, uint32_t(6)); }); });
return undefined;
}
}
(void)({ const Value t233716 = p_90455; ({ const Value t233717[] = {glue({TX(14648), Value((0.2 + br_90460)), TX(3442), Value((0.25 + br_90460)), TX(14649)}), f3_90458}; invoke(t233716, NM(755), SITE(151872), t233717, uint32_t(2)); }); });
for (Walk t233718(listed({listed({Value((-0.12)), Value(0.17)}), listed({Value((-0.04)), Value(0.2)}), listed({Value(0.04), Value(0.205)})})); t233718.next();) { const Value t233719 = listOf(t233718.now()); Value a2_90463 = element(t233719, 0.0); Value b_90464 = element(t233719, 1.0);
(void)({ const Value t233720 = p_90455; ({ const Value t233721[] = {listed({listed({a2_90463, add(b_90464, Value(br_90460))}), listed({add(a2_90463, Value(0.015)), Value((num(b_90464) - 0.07))})}), d_90459, Value(0.014)}; invoke(t233720, NM(156), SITE(151873), t233721, uint32_t(3)); }); });
}
(void)({ const Value t233722 = p_90455; ({ const Value t233723[] = {glue({TX(14650), Value(((-0.02) + (truthy(get(s2_90457, NM(2075), SITE(151874))) ? (0.02 * std::sin((num(t_90456) * 9.0))) : 0.0))), TX(14651)}), Value(0.0), f3_90458, Value(0.045)}; invoke(t233722, NM(755), SITE(151875), t233723, uint32_t(4)); }); });
(void)({ const Value t233724 = p_90455; ({ const Value t233725[] = {TX(14652), Value(0.0), TX(14647), Value(0.045)}; invoke(t233724, NM(755), SITE(151876), t233725, uint32_t(4)); }); });
(void)({ const Value t233726 = p_90455; ({ const Value t233727[] = {Value((-0.17)), Value((0.1 + (truthy(get(s2_90457, NM(603), SITE(151877))) ? 0.07 : 0.0))), Value(function(w16578, "", 1, {t_90456, f3_90458, d_90459, s2_90457, Value(ear_90461)}, 2))}; invoke(t233726, NM(404), SITE(151878), t233727, uint32_t(3)); }); });
return undefined;
}
// function 144837
Value w16613(const Call& c) { (void)c;     Value c2_90570 = c[0]; 
return ({ const Value t234011 = c2_90570; ({ const Value t234012[] = {TX(3658), Value(function(w16614, "", 1, {c2_90570}, 2))}; invoke(t234011, NM(2073), SITE(152063), t234012, uint32_t(2)); }); });
}
// function 144837
Value w16614(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90570 = c.fn->held_()[0];  Value p_90571 = c[0]; 
if (!truthy(get(get(c2_90570, NM(81), SITE(152064)), NM(3662), SITE(152065)))) {
(void)({ const Value t234013[] = {p_90571, get(c2_90570, NM(93), SITE(152066)), get(get(c2_90570, NM(81), SITE(152067)), NM(3663), SITE(152068))}; call(G.kettle_4448, undefined, t234013, uint32_t(3)); });
}
return undefined;
}
// dim 145353
Value w16760(const Call& c) { Globals& G = *now_; (void)c;   const Value d_90822 = c.fn->held_()[0]; const Value dusk4_90823 = c.fn->held_()[1];  Value c2_90825 = c[0]; Value t234626 = c[1]; if (t234626.undef()) t234626 = Value(1.0); Value a2_90826 = t234626; 
return ({ const Value t234627[] = {({ const Value t234629 = (equal(Value(kindOf(c2_90825)), TX(86)) ? ({ const Value t234628[] = {c2_90825}; call(G.hex11_4501, undefined, t234628, uint32_t(1)); }) : c2_90825); ({ const Value t234630[] = {Value(function(w16761, "", 2, {d_90822, dusk4_90823}, 2))}; invoke(t234629, NM(41), SITE(152546), t234630, uint32_t(1)); }); }), a2_90826}; call(G.css10_4500, undefined, t234627, uint32_t(2)); });
}
// function 145731
Value w16774(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90855 = c.fn->held_()[0];  Value p_90870 = c[0]; 
(void)({ const Value t234750 = p_90870; ({ const Value t234751[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.36), TX(1432), G.INK12_4493, Value(0.01)}; invoke(t234750, NM(97), SITE(152667), t234751, uint32_t(7)); }); });
(void)({ const Value t234752 = p_90870; ({ const Value t234753[] = {Value(toStr(get(get(c2_90855, NM(81), SITE(152668)), NM(1638), SITE(152669)))), Value(0.35), Value(0.1), Value(0.2), TX(14757), TX(34), Value(600.0)}; invoke(t234752, NM(93), SITE(152670), t234753, uint32_t(7)); }); });
return undefined;
}
// S18 145824
Value w16792(const Call& c) { Globals& G = *now_; (void)c;     Value t_90925 = c[0]; Value a2_90926 = c[1]; Value b_90927 = c[2]; 
return ({ const Value t234875[] = {Value(({ double t234876 = (num(t_90925) - num(a2_90926)); (t234876 / (num(b_90927) - num(a2_90926))); }))}; call(G.ease15_4513, undefined, t234875, uint32_t(1)); });
}
// at 146762
Value w16916(const Call& c) { (void)c;   const Value h4_91236 = c.fn->held_()[0]; const Value g_91235 = c.fn->held_()[1];  Value t_91238 = c[0]; 
return made(SHAPE(2351), {({ const Value t235872 = h4_91236; ({ const Value t235873[] = {t_91238}; invoke(t235872, NM(6), SITE(153478), t235873, uint32_t(1)); }); }), listed({({ const Value t235874 = g_91235; ({ const Value t235875[] = {t_91238}; invoke(t235874, NM(6), SITE(153479), t235875, uint32_t(1)); }); })})});
}
// function 147004
Value w16952(const Call& c) { Globals& G = *now_; (void)c;   const bool truck3_91288 = truthy(c.fn->held_()[0]); const Value shop2_91276 = c.fn->held_()[1];  Value p3_91316 = c[0]; 
(void)({ const Value t236118 = p3_91316; ({ const Value t236119[] = {Value(0.55), Value(0.62), Value(0.5)}; invoke(t236118, NM(281), SITE(153607), t236119, uint32_t(3)); }); });
(void)({ const Value t236120 = p3_91316; ({ const Value t236121[] = {Value(0.0), Value(0.0), Value(1.1), Value(0.82), TX(14929), G.INK14_4563, Value(0.03)}; invoke(t236120, NM(97), SITE(153608), t236121, uint32_t(7)); }); });
(void)({ const Value t236122 = p3_91316; ({ const Value t236123[] = {Value(0.0), Value(0.7), Value(1.1), Value(0.02), TX(3813), Value(0.0)}; invoke(t236122, NM(97), SITE(153609), t236123, uint32_t(6)); }); });
(void)({ const Value t236124 = p3_91316; ({ const Value t236125[] = {Value(0.98), Value(0.6), Value(0.06), Value(0.05), TX(2404), Value(0.0)}; invoke(t236124, NM(97), SITE(153610), t236125, uint32_t(6)); }); });
(void)({ const Value t236126 = p3_91316; ({ const Value t236127[] = {TX(7685), Value(0.5), Value(0.4), Value(0.13), TX(2398), TX(34), Value(600.0)}; invoke(t236126, NM(93), SITE(153611), t236127, uint32_t(7)); }); });
(void)({ const Value t236128 = p3_91316; ({ const Value t236129[] = {TX(14930), Value(0.5), Value(0.3), Value(0.055), TX(3532)}; invoke(t236128, NM(93), SITE(153612), t236129, uint32_t(5)); }); });
(void)({ const Value t236130 = p3_91316; ({ const Value t236131[] = {Value(0.12), Value(0.82), Value(0.3), Value(0.035), TX(14931), G.INK14_4563, Value(0.004)}; invoke(t236130, NM(97), SITE(153613), t236131, uint32_t(7)); }); });
(void)({ const Value t236132 = p3_91316; ({ const Value t236133[] = {Value(0.3), Value(0.855), Value(function(w16953, "", 1, {}, 2))}; invoke(t236132, NM(404), SITE(153614), t236133, uint32_t(3)); }); });
if (truck3_91288) {
{
(void)({ const Value t236134 = p3_91316; ({ const Value t236135[] = {TX(14932), TX(14933)}; invoke(t236134, NM(755), SITE(153615), t236135, uint32_t(2)); }); });
(void)({ const Value t236136 = p3_91316; ({ const Value t236137[] = {listed({listed({Value(0.66), Value(0.88)}), listed({Value(0.98), Value(0.88)})}), TX(3778), Value(0.02)}; invoke(t236136, NM(156), SITE(153616), t236137, uint32_t(3)); }); });
(void)({ const Value t236138 = p3_91316; ({ const Value t236139[] = {TX(14934), TX(4167), Value(0.0)}; invoke(t236138, NM(755), SITE(153617), t236139, uint32_t(3)); }); });
}
} else {
(void)({ const Value t236140 = p3_91316; ({ const Value t236141[] = {Value(0.82), Value(0.82), Value(function(w16954, "", 1, {}, 2))}; invoke(t236140, NM(404), SITE(153618), t236141, uint32_t(3)); }); });
}
(void)({ const Value t236142 = p3_91316; ({ const Value t236143[] = {({ const Value t236145 = ({ Value t236144 = made(SHAPE(2369), {TX(14935), TX(14936), TX(14937)}); element(t236144, get(get(shop2_91276, NM(524), SITE(153619)), NM(1818), SITE(153620))); }); truthy(t236145) ? t236145 : TX(14938); }), Value(0.27), Value(0.828), Value(0.026), TX(14939)}; invoke(t236142, NM(93), SITE(153621), t236143, uint32_t(5)); }); });
return undefined;
}
// function 147091
Value w16967(const Call& c) { (void)c;     Value c2_91345 = c[0]; 
const Value t236220 = c2_91345; needObject(t236220); Value P14_91346 = get(t236220, NM(601), SITE(153669)); Value V3_91347 = get(t236220, NM(2067), SITE(153670)); Value t_91348 = get(t236220, NM(93), SITE(153671)); double u_91349 = Jmod((num(t_91348) * 0.5), 7.0);
if (!equal(get(get(get(c2_91345, NM(331), SITE(153672)), NM(524), SITE(153673)), NM(1818), SITE(153674)), TX(1268))) {
return undefined;
}
Value a2_91350 = add(add(get(P14_91346, NM(99), SITE(153675)), Value(1.2)), Value(((u_91349 < 2.0) ? 0.0 : ((u_91349 < 3.0) ? ((u_91349 - 2.0) * 0.5) : ((u_91349 < 5.5) ? 0.5 : (0.5 - (((u_91349 - 5.5) / 1.5) * 0.5)))))));
(void)({ const Value t236221 = get(c2_91345, NM(571), SITE(153676)); ({ const Value t236222[] = {({ const Value t236223 = c2_91345; ({ const Value t236224[] = {a2_91350}; invoke(t236223, NM(76), SITE(153677), t236224, uint32_t(1)); }); }), Value(({ Value t236225 = get(V3_91347, NM(799), SITE(153678)); (num(t236225) - (0.84 * num(get(V3_91347, NM(107), SITE(153679))))); })), Value(function(w16968, "", 1, {Value(u_91349)}, 2))}; invoke(t236221, NM(6), SITE(153680), t236222, uint32_t(3)); }); });
return undefined;
}
// play 147321
Value w17011(const Call& c) { Globals& G = *now_; (void)c;   const Value d_91497 = c.fn->held_()[0];  Value c2_91498 = c[0]; 
const Value t236596 = c2_91498; needObject(t236596); Value P14_91499 = get(t236596, NM(601), SITE(153891)); Value G14_91500 = get(t236596, NM(398), SITE(153892)); Value v_91501 = ({ const Value t236597[] = {d_91497}; call(G.kin2_4568, undefined, t236597, uint32_t(1)); }); Value who4_91502 = (truthy(v_91501) ? TX(2615) : TX(2596)); double a2_91503 = ({ Value t236598 = add(get(P14_91499, NM(97), SITE(153893)), Value(0.35)); Jmin(num(t236598), (num(get(P14_91499, NM(264), SITE(153894))) - 2.0)); }); Value y_91504 = ({ const Value t236599[] = {TX(2701), Value((a2_91503 + 0.9))}; construct(G.Way2_4405, t236599, uint32_t(2)); }); Value z_91505 = ({ const Value t236600[] = {who4_91502, add(get(P14_91499, NM(264), SITE(153895)), Value(0.5))}; construct(G.Way2_4405, t236600, uint32_t(2)); });
(void)({ const Value t236601 = y_91504; ({ const Value t236602[] = {Value((-1.0))}; invoke(t236601, NM(613), SITE(153896), t236602, uint32_t(1)); }); });
Value L2_91506 = (truthy(v_91501) ? listed({TX(4076), TX(4079), TX(4084)}) : listed({TX(4081)}));
(void)({ const Value t236613 = ({ const Value t236611 = ({ const Value t236609 = ({ const Value t236607 = ({ const Value t236605 = ({ const Value t236603 = z_91505; ({ const Value t236604[] = {Value((a2_91503 + 1.5)), Value(1.6)}; invoke(t236603, NM(886), SITE(153897), t236604, uint32_t(2)); }); }); ({ const Value t236606[] = {Value((-1.0))}; invoke(t236605, NM(613), SITE(153898), t236606, uint32_t(1)); }); }); ({ const Value t236608[] = {TX(45), Value((truthy(v_91501) ? 3.4 : 4.2))}; invoke(t236607, NM(890), SITE(153899), t236608, uint32_t(2)); }); }); ({ const Value t236610[] = {(truthy(v_91501) ? TX(773) : TX(452)), Value(3.0)}; invoke(t236609, NM(890), SITE(153900), t236610, uint32_t(2)); }); }); ({ const Value t236612[] = {TX(797), Value(3.4)}; invoke(t236611, NM(890), SITE(153901), t236612, uint32_t(2)); }); }); invoke(t236613, NM(82), SITE(153902), nullptr, uint32_t(0)); });
Value out7_91507 = ({ const Value t236614[] = {TX(2701), Value((a2_91503 + 0.45))}; construct(G.Way2_4405, t236614, uint32_t(2)); });
(void)({ const Value t236623 = ({ const Value t236621 = ({ const Value t236619 = ({ const Value t236617 = ({ const Value t236615 = out7_91507; ({ const Value t236616[] = {Value(1.0)}; invoke(t236615, NM(613), SITE(153903), t236616, uint32_t(1)); }); }); ({ const Value t236618[] = {TX(743), Value(4.4)}; invoke(t236617, NM(890), SITE(153904), t236618, uint32_t(2)); }); }); ({ const Value t236620[] = {TX(969), Value(3.0)}; invoke(t236619, NM(890), SITE(153905), t236620, uint32_t(2)); }); }); ({ const Value t236622[] = {TX(922), Value(5.0)}; invoke(t236621, NM(890), SITE(153906), t236622, uint32_t(2)); }); }); invoke(t236623, NM(82), SITE(153907), nullptr, uint32_t(0)); });
double len_91508 = (truthy(v_91501) ? 11.6 : 7.2);
return made(SHAPE(830), {Value(len_91508), Value(function(w17012, "view", 1, {Value(a2_91503)}, 2)), ({ const Value t236624 = L2_91506; ({ const Value t236625[] = {Value(function(w17013, "", 2, {who4_91502}, 2))}; invoke(t236624, NM(41), SITE(153908), t236625, uint32_t(1)); }); }), listed({listed({Value(0.1), TX(4111), Value(0.0), Value(0.5), Value(len_91508)})}), Value(function(w17014, "at", 1, {out7_91507, z_91505}, 2))});
}
// function 148889
Value w17120(const Call& c) { Globals& G = *now_; (void)c;     Value p2_91778 = c[0]; 
return ({ const Value t237065[] = {p2_91778}; call(G.creeper_3723, undefined, t237065, uint32_t(1)); });
}
// at 148988
Value w17155(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91867 = c.fn->held_()[0]; const Value x_91866 = c.fn->held_()[1]; const Value G14_91865 = c.fn->held_()[2]; const Value t0_91868 = c.fn->held_()[3];  Value t_91869 = c[0]; 
Value m3_91870 = ({ const Value t237276 = w_91867; ({ const Value t237277[] = {t_91869}; invoke(t237276, NM(6), SITE(154387), t237277, uint32_t(1)); }); });
if (equal(get(m3_91870, NM(84), SITE(154388)), TX(673))) {
(void)({ double t237279 = (num(x_91866) - 0.42); f4698(m3_91870, Value(t237279), Value(({ double t237278 = Jmin(1.25, (num(get(G14_91865, NM(401), SITE(154389))) * 0.72)); (t237278 + (0.06 * std::sin((num(t_91869) * 5.0)))); })), undefined); });
}
return made(SHAPE(2350), {m3_91870, (truthy(({ const Value t237280[] = {t_91869, add(t0_91868, Value(3.2)), add(t0_91868, Value(4.0))}; call(G.on9_4650, undefined, t237280, uint32_t(3)); })) ? listed({Value(function(w17156, "", 1, {t_91869, t0_91868, x_91866, G14_91865}, 2))}) : Value(array()))});
}
// HOST 149915
Value w17303(const Call& c) { Globals& G = *now_; (void)c;     Value room7_92267 = c[0]; 
return (truthy(element(G.OWN9_4603, room7_92267)) ? get(element(G.OWN9_4603, room7_92267), NM(2052), SITE(155429)) : room7_92267);
}
// ring4 151223
Value w17524(const Call& c) { (void)c;     Value p_92870 = c[0]; Value x_92871 = c[1]; Value y_92872 = c[2]; Value d_92873 = c[3]; Value u_92874 = c[4]; 
(void)({ const Value t240363 = p_92870; ({ const Value t240364[] = {Value((num(x_92871) - 3.0)), Value((num(y_92872) - 1.3)), Value(6.0), Value(4.0), TX(2397), Value(0.0)}; invoke(t240363, NM(97), SITE(157262), t240364, uint32_t(6)); }); });
(void)({ const Value t240365 = p_92870; ({ const Value t240366[] = {x_92871, y_92872, Value(function(w17525, "", 1, {u_92874, d_92873}, 2))}; invoke(t240365, NM(404), SITE(157263), t240366, uint32_t(3)); }); });
return undefined;
}
// play 151246
Value w17535(const Call& c) { (void)c;   const Value d_92895 = c.fn->held_()[0];  Value c2_92897 = c[0]; 
return f5325(c2_92897, d_92895);
}
// function 151922
Value w17632(const Call& c) { (void)c;   const Value p_93265 = c.fn->held_()[0];  Value a2_93285 = c[0]; 
(void)({ const Value t241358 = p_93265; ({ const Value t241359[] = {Value((num(a2_93285) - 0.16)), Value(0.0), Value(0.32), Value(0.3), TX(15307)}; invoke(t241358, NM(97), SITE(157855), t241359, uint32_t(5)); }); });
(void)({ const Value t241360 = p_93265; ({ const Value t241361[] = {listed({listed({a2_93285, Value(0.3)}), listed({a2_93285, Value(4.7)})}), TX(15308), Value(0.1)}; invoke(t241360, NM(215), SITE(157856), t241361, uint32_t(3)); }); });
(void)({ const Value t241362 = p_93265; ({ const Value t241363[] = {listed({listed({Value((num(a2_93285) - 0.62)), Value(4.74)}), listed({add(a2_93285, Value(0.62)), Value(4.74)})}), TX(15308), Value(0.07)}; invoke(t241362, NM(215), SITE(157857), t241363, uint32_t(3)); }); });
for (Walk t241364(listed({Value((-1.0)), Value(1.0)})); t241364.next();) { Value s2_93286 = t241364.now();
(void)({ const Value t241365 = p_93265; ({ const Value t241366[] = {listed({listed({add(a2_93285, Value((num(s2_93286) * 0.42))), Value(4.7)}), listed({add(a2_93285, Value((num(s2_93286) * 0.95))), Value(4.62)}), listed({add(a2_93285, Value((num(s2_93286) * 0.95))), Value(4.84)}), listed({add(a2_93285, Value((num(s2_93286) * 0.42))), Value(4.86)})}), TX(2446)}; invoke(t241365, NM(571), SITE(157858), t241366, uint32_t(2)); }); });
}
return undefined;
}
// at11 152530
Value f17710(Value s2_93537, Value fx2_93538, Value fy2_93539, double X_93540, double Y_93541) { 
return made(SHAPE(2476), {s2_93537, Value((X_93540 - (num(fx2_93538) * num(s2_93537)))), Value((Y_93541 - (num(fy2_93539) * num(s2_93537))))});
}
// bill 153527
Value w17841(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94133 = c[0]; Value n3_94134 = c[1]; 
Value c2_94135 = ({ Value t243703 = listed({listed({TX(15478), TX(15479)}), listed({TX(15573), TX(15574)}), listed({TX(15575), TX(15576)})}); element(t243703, Jmod(num(n3_94134), 3.0)); });
(void)({ const Value t243704 = p_94133; ({ const Value t243705[] = {Value((-0.033)), Value((-0.156)), Value(0.066), Value(0.156), ({ const Value t243706 = p_94133; ({ const Value t243707[] = {Value((-0.033)), Value(0.0), Value(0.033), Value(0.0), listed({Value(0.0), element(c2_94135, 1.0)}), listed({Value(0.5), element(c2_94135, 0.0)}), listed({Value(1.0), element(c2_94135, 1.0)})}; invoke(t243706, NM(192), SITE(159738), t243707, uint32_t(7)); }); }), TX(15577), Value(0.001), Value(0.0014)}; invoke(t243704, NM(97), SITE(159739), t243705, uint32_t(8)); }); });
(void)({ const Value t243708 = p_94133; ({ const Value t243709[] = {Value((-0.027)), Value((-0.15)), Value(0.054), Value(0.144), Value(0.0), TX(15578), Value(0.002), Value(0.0012)}; invoke(t243708, NM(97), SITE(159740), t243709, uint32_t(8)); }); });
(void)({ const Value t243710 = p_94133; ({ const Value t243711[] = {TX(4774), Value(0.0), Value((-0.026)), Value(0.02), TX(15484)}; invoke(t243710, NM(93), SITE(159741), t243711, uint32_t(5)); }); });
(void)({ const Value t243712 = p_94133; ({ const Value t243713[] = {Value(0.0), Value((-0.074)), Value(0.017), TX(15481), TX(15480), Value(0.001)}; invoke(t243712, NM(80), SITE(159742), t243713, uint32_t(6)); }); });
return undefined;
}
// function 154150
Value w17926(const Call& c) { Globals& G = *now_; (void)c;   const double w_94542 = num(c.fn->held_()[0]); const Value k_94540 = c.fn->held_()[1];  Value p2_94552 = c[0]; 
double W6_94553 = (w_94542 / num(k_94540));
{ double i_94554 = 0.0;
for (; (i_94554 < 15.0); (i_94554 = (i_94554 + 1.0))) {
{
double a2_94555 = (0.3 + ((W6_94553 - 0.6) * num(({ const Value t244641[] = {Value(i_94554), Value(2.0)}; call(G.hash_29, undefined, t244641, uint32_t(2)); })))); double l_94556 = (0.25 + (0.7 * num(({ const Value t244642[] = {Value(i_94554), Value(3.0)}; call(G.hash_29, undefined, t244642, uint32_t(2)); }))));
(void)({ const Value t244643 = p2_94552; ({ const Value t244644[] = {listed({listed({Value(a2_94555), Value(0.05)}), listed({Value((a2_94555 + (0.16 * (num(({ const Value t244645[] = {Value(i_94554), Value(4.0)}; call(G.hash_29, undefined, t244645, uint32_t(2)); })) - 0.5)))), Value(l_94556)})}), (truthy(Jmod(i_94554, 2.0)) ? TX(15668) : TX(15669)), Value(0.025)}; invoke(t244643, NM(156), SITE(160273), t244644, uint32_t(3)); }); });
}
} }
(void)({ const Value t244646 = p2_94552; ({ const Value t244647[] = {Value(0.0), Value(0.02), Value(W6_94553), Value(0.02), TX(15670), Value(0.0)}; invoke(t244646, NM(97), SITE(160274), t244647, uint32_t(6)); }); });
return undefined;
}
// live 154288
Value w17938(const Call& c) { Globals& G = *now_; (void)c;     Value p_94600 = c[0]; Value t_94601 = c[1]; 
bool dead2_94602 = less(t_94601, Value(1.9), 1); Value on13_94603 = ({ const Value t244801[] = {Value((1.0 - ((num(t_94601) - 1.9) * 6.0)))}; call(G.clamp49_4887, undefined, t244801, uint32_t(1)); }); double hit2_94604 = ({ double t244802 = (1.0 - (std::fabs((num(t_94601) - 3.62)) * 9.0)); Jmax(Jmax(0.0, t244802), (1.0 - (std::fabs((num(t_94601) - 4.37)) * 9.0))); });
(void)({ const Value t244803[] = {p_94600, Value(3.95), TX(2511), made(SHAPE(2492), {t_94601, Value((-1.0)), (less(t_94601, Value(5.0), 0) ? TX(922) : TX(906)), (less(t_94601, Value(5.0), 0) ? Value(0.0) : TX(674))})}; call(G.man2_4896, undefined, t244803, uint32_t(4)); });
(void)({ const Value t244804[] = {p_94600, Value(1.55), TX(15698), made(SHAPE(2493), {TX(3785), TX(15699), TX(14755), Value(1.0), TX(15700), TX(14754), G.L_4894, t_94601, TX(608), (less(t_94601, Value(3.2), 0) ? made(SHAPE(1231), {Value(0.16), listed({Value(0.42), Value(((-0.3) + ((0.03 * num(({ const Value t244805[] = {Value((num(t_94601) * 13.0))}; call(G.sin9_4891, undefined, t244805, uint32_t(1)); }))) * (dead2_94602 ? 0.0 : 1.0))))}), listed({Value(0.36), Value((-0.32))}), Value(0.2)}) : (less(t_94601, Value(4.9), 0) ? made(SHAPE(1231), {Value(0.2), listed({Value(0.52), Value((0.18 - (0.32 * hit2_94604)))}), listed({Value(0.3), Value((-0.34))}), Value(0.2)}) : made(SHAPE(1231), {Value((-0.04)), listed({Value(0.04), Value((0.2 + (0.015 * num(({ const Value t244806[] = {Value((num(t_94601) * 9.0))}; call(G.sin9_4891, undefined, t244806, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.15)})))})}; call(G.man2_4896, undefined, t244804, uint32_t(4)); });
(void)({ const Value t244807 = p_94600; ({ const Value t244808[] = {Value(1.85), Value(0.0), Value(function(w17939, "", 1, {Value(dead2_94602), Value(hit2_94604), on13_94603}, 2))}; invoke(t244807, NM(404), SITE(160331), t244808, uint32_t(3)); }); });
if (dead2_94602) {
(void)({ const Value t244809[] = {p_94600, t_94601, Value(2.7), Value(1.34), Value(6.0), Value(0.34), Value(0.1), listed({Value(96.0), Value(98.0), Value(100.0)}), Value((0.55 * num(({ const Value t244810[] = {Value(((num(t_94601) - 1.9) * 2.0))}; call(G.clamp49_4887, undefined, t244810, uint32_t(1)); })))), Value(0.22), Value(0.5)}; call(G.smoke5_4903, undefined, t244809, uint32_t(11)); });
}
return undefined;
}
// function 154377
Value w17952(const Call& c) { Globals& G = *now_; (void)c;   const double f3_94633 = num(c.fn->held_()[0]);  Value p2_94634 = c[0]; 
(void)({ const Value t244900 = p2_94634; ({ const Value t244901[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.5), TX(15718), G.INK21_4886, Value(0.004)}; invoke(t244900, NM(97), SITE(160372), t244901, uint32_t(7)); }); });
(void)({ const Value t244902 = p2_94634; ({ const Value t244903[] = {Value(0.25), Value(0.27), Value(function(w17953, "", 1, {}, 2))}; invoke(t244902, NM(404), SITE(160373), t244903, uint32_t(3)); }); });
(void)({ const Value t244904 = p2_94634; ({ const Value t244905[] = {Value(0.05), Value(0.2), Value(0.4), Value(0.22), TX(2404), G.INK21_4886}; invoke(t244904, NM(97), SITE(160374), t244905, uint32_t(6)); }); });
(void)({ const Value t244906 = p2_94634; ({ const Value t244907[] = {Value(0.25), Value(0.21), Value(function(w17955, "", 1, {}, 2)), Value(0.0), Value(0.3), Value(0.3)}; invoke(t244906, NM(404), SITE(160375), t244907, uint32_t(6)); }); });
(void)({ const Value t244908[] = {p2_94634, Value(0.05), Value(0.16), Value(0.4), Value(3.0)}; call(G.lines_4918, undefined, t244908, uint32_t(5)); });
{ double i_94637 = 0.0;
for (; (i_94637 < 8.0); (i_94637 = (i_94637 + 1.0))) {
if ((!(i_94637 == 2.0) && !(i_94637 == 5.0))) {
(void)({ const Value t244910 = p2_94634; ({ const Value t244911[] = {Value((0.0 + (i_94637 * 0.0625))), Value(0.0), Value(function(w17956, "", 1, {}, 2)), Value((f3_94633 * num(add(Value(0.6), ({ const Value t244912[] = {Value(i_94637), Value(5.0)}; call(G.hash_29, undefined, t244912, uint32_t(2)); })))))}; invoke(t244910, NM(404), SITE(160376), t244911, uint32_t(4)); }); });
}
} }
(void)({ const Value t244913 = p2_94634; ({ const Value t244914[] = {Value(0.25), Value(0.485), Value(0.014), TX(15678), G.INK21_4886, Value(0.004)}; invoke(t244913, NM(80), SITE(160377), t244914, uint32_t(6)); }); });
return undefined;
}
// live 154640
Value w17999(const Call& c) { Globals& G = *now_; (void)c;     Value p_94749 = c[0]; Value t_94750 = c[1]; 
(void)({ const Value t245166[] = {p_94749, Value(1.9), TX(702), ({ Obj* t245167 = object(3); t245167->put(NM(93), t_94750); t245167->put(NM(85), Value(1.0)); copyInto(t245167, (less(t_94750, Value(1.8), 0) ? made(SHAPE(793), {made(SHAPE(1233), {listed({Value(0.36), Value(((-0.3) + (0.03 * num(({ const Value t245168[] = {Value((num(t_94750) * 11.0))}; call(G.sin9_4891, undefined, t245168, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.32))}), Value(0.2)})}) : (less(t_94750, Value(5.4), 0) ? made(SHAPE(532), {TX(712)}) : made(SHAPE(793), {made(SHAPE(1233), {listed({Value(0.34), Value((0.02 + ({ double t245170 = (0.05 * Jmax(0.0, num(({ const Value t245169[] = {Value(((num(t_94750) - 5.4) * 6.0))}; call(G.sin9_4891, undefined, t245169, uint32_t(1)); })))); (t245170 * (less(t_94750, Value(7.4), 0) ? 1.0 : 0.0)); })))}), listed({Value(0.24), Value((-0.36))}), Value((-0.05))})})))); Value{t245167}; })}; call(G.man2_4896, undefined, t245166, uint32_t(4)); });
(void)({ const Value t245171[] = {p_94749, Value(5.0), Value(0.6)}; call(G.bar2_4913, undefined, t245171, uint32_t(3)); });
(void)({ const Value t245172[] = {p_94749, Value(2.55)}; call(G.till_4914, undefined, t245172, uint32_t(2)); });
(void)({ const Value t245173 = p_94749; ({ const Value t245174[] = {Value(4.1), Value(0.99), Value(function(w18000, "", 1, {}, 2))}; invoke(t245173, NM(404), SITE(160501), t245174, uint32_t(3)); }); });
return undefined;
}
// function 155402
Value w18142(const Call& c) { (void)c;      
return Value(0.0);
}
// phase 156927
Value w18401(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248050 = get(get(G.host3_4947, NM(907), SITE(162897)), NM(1681), SITE(162898)); truthy(t248050) ? t248050 : Value(0.0); });
}
// function 156948
Value w18407(const Call& c) { Globals& G = *now_; (void)c;   const Value i_95517 = c.fn->held_()[0];   
return ({ const Value t248069 = G.tour_5129; ({ const Value t248070[] = {Value((truthy(i_95517) ? 1.0 : (-1.0)))}; invoke(t248069, NM(2606), SITE(162915), t248070, uint32_t(1)); }); });
}
// ears3 156982
Value w18420(const Call& c) { Globals& G = *now_; (void)c;     Value long3_95526 = c[0]; 
Value open10_95527 = ({ Value t248092; t248092 = ({ const Value t248094 = ({ Value t248093 = G.ART_1119; element(t248093, get(G.S36_4966, NM(78), SITE(162937))); }); if (t248094.none()) goto L248091; get(t248094, NM(425), SITE(162938)); }); L248091: t248092; });
return listed({TX(16212), (truthy(({ const Value t248095 = long3_95526; !truthy(t248095) ? t248095 : Value(!truthy(open10_95527)); })) ? TX(16213) : TX(2716)), (truthy(open10_95527) ? TX(16214) : TX(16215))});
}
// function 157408
Value w18541(const Call& c) { (void)c;   const Value code_95676 = c.fn->held_()[0];  Value c2_95680 = c[0]; 
return Value(!equal(c2_95680, code_95676));
}
// function 157615
Value w18552(const Call& c) { (void)c;      
return f5406(TX(4433), undefined);
}
// level 157787
Value w18581(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_4966, NM(395), SITE(163776));
}
// function 157958
Value w18646(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.again2_5150, undefined, nullptr, uint32_t(0));
}
void endOf30() {}
extern const Place PLACES30[] = {{(const void*)f21, "draw.js:142 quick"},
{(const void*)w67, "shadows.js:40 function"},
{(const void*)w280, "road.js:129 function"},
{(const void*)w330, "road.js:38 function"},
{(const void*)f428, "roadcars.js:94 ink"},
{(const void*)f493, "figure.js:186 thing"},
{(const void*)w527, "figure.js:196 umbrella"},
{(const void*)w533, "figure.js:196 cash"},
{(const void*)w571, "figure.js:199 plug"},
{(const void*)f598, "fauna.js:159 st5"},
{(const void*)f613, "fauna.js:194 hump"},
{(const void*)f676, "roadbeasts.js:62 person"}, {(const void*)w676, "roadbeasts.js:62 person"},
{(const void*)f770, "restplace.js:20 trace3"},
{(const void*)f774, "restplace.js:23 run9"},
{(const void*)w785, "restplace.js:39 function"},
{(const void*)w985, "stationlocal.js:147 function"},
{(const void*)g993, "stationlocal.js:150 function"}, {(const void*)w993, "stationlocal.js:150 function"},
{(const void*)g1028, "stationwild.js:17 function"}, {(const void*)w1028, "stationwild.js:17 function"},
{(const void*)w1092, "stationwild.js:41 function"},
{(const void*)w1100, "stationwild.js:47 function"},
{(const void*)g1263, "stationmoonrest.js:30 function"}, {(const void*)w1263, "stationmoonrest.js:30 function"},
{(const void*)w1293, "stationmoonrest.js:41 function"},
{(const void*)g1318, "stationmoon.js:13 function"}, {(const void*)w1318, "stationmoon.js:13 function"},
{(const void*)w1454, "carforms.js:384 function"},
{(const void*)w1624, "roadcut.js:18 function"},
{(const void*)w1658, "groundwork.js:19 function"},
{(const void*)f1735, "roadpaint.js:81 in2"},
{(const void*)f1985, "roadview.js:466 at11"}, {(const void*)w1985, "roadview.js:466 at11"},
{(const void*)f2022, "roadview.js:561 stones"},
{(const void*)w2061, "roadview.js:623 function"},
{(const void*)f2128, "roadview.js:174 go4"},
{(const void*)w2140, "roadview.js:252 function"},
{(const void*)w2167, "roadview.js:294 function"},
{(const void*)w2201, "roadview.js:707 function"},
{(const void*)w2242, "alpsland.js:68 function"},
{(const void*)f2301, "nevadaview.js:314 house2"},
{(const void*)f2313, "nevadaland.js:40 strata"},
{(const void*)f2393, "nevadacanyon.js:37 top2"},
{(const void*)w2396, "nevadacanyon.js:42 function"},
{(const void*)f2479, "africaview.js:87 counter2"},
{(const void*)f2508, "africaview.js:140 paint_"},
{(const void*)w2539, "africamarket.js:67 function"},
{(const void*)w2540, "africamarket.js:67 function"},
{(const void*)f2583, "asiaview.js:133 wall"},
{(const void*)w2585, "asiaview.js:134 function"},
{(const void*)w2677, "asiaplaces.js:133 function"},
{(const void*)w3017, "mooncity.js:178 function"},
{(const void*)f3095, "moonsky.js:30 picture2"},
{(const void*)f3135, "moonlockview.js:95 kerb"},
{(const void*)w3208, "dreamview.js:129 function"},
{(const void*)f3307, "japantokyo.js:134 r"},
{(const void*)w3334, "japantokyo.js:163 function"},
{(const void*)w3491, "mould.js:14 beginPath"},
{(const void*)f3543, "mend.js:21 t"},
{(const void*)w3573, "form3.js:36 function"},
{(const void*)f3657, "form3.js:117 edge5"},
{(const void*)w3662, "form3.js:118 function"},
{(const void*)w3679, "form3.js:157 function"},
{(const void*)w3689, "form3.js:179 function"},
{(const void*)w3695, "houses.js:13 function"},
{(const void*)f3730, "houses.js:45 w"},
{(const void*)f3752, "lineup.js:19 gap"},
{(const void*)f3759, "loose.js:31 blaze"},
{(const void*)f3788, "meet.js:26 hall2"},
{(const void*)f3807, "meet.js:80 Q"},
{(const void*)w3897, "solid.js:34 function"},
{(const void*)w3905, "solid.js:43 function"},
{(const void*)f3924, "solid.js:59 prof"},
{(const void*)w3929, "solid.js:60 function"},
{(const void*)w3940, "solid.js:64 f3"},
{(const void*)f4074, "traffic.js:438 stripes2"},
{(const void*)f4106, "moonview.js:37 moonPools"},
{(const void*)w4109, "moonview.js:38 function"},
{(const void*)w4120, "sides.js:10 function"},
{(const void*)w4227, "radio.js:22 function"},
{(const void*)w4256, "builder.js:31 function"},
{(const void*)f4309, "builder.js:17 chance"},
{(const void*)w4327, "builder.js:45 function"},
{(const void*)w4482, "career.js:652 function"},
{(const void*)w4489, "career.js:655 function"},
{(const void*)w4669, "shoprudy.js:53 function"},
{(const void*)w4760, "shopollie.js:69 function"},
{(const void*)f4784, "shopollie.js:127 idle2"}, {(const void*)w4784, "shopollie.js:127 idle2"},
{(const void*)w4836, "shopdrive.js:39 function"},
{(const void*)w4868, "shophome.js:52 function"},
{(const void*)w4884, "shophome.js:58 function"},
{(const void*)w4909, "shophome.js:69 function"},
{(const void*)w4991, "shopshed.js:186 fx"},
{(const void*)w4992, "shopshed.js:186 function"},
{(const void*)w5003, "shopshed.js:199 view"},
{(const void*)w5039, "shopshed.js:238 at"},
{(const void*)w5342, "shopbig.js:68 function"},
{(const void*)f5372, "main.js:74 rebuild"},
{(const void*)w5496, "beat.js:11 learn"},
{(const void*)w5622, "draw.js:118 function"},
{(const void*)w5628, "draw.js:147 there"},
{(const void*)w5709, "dials2.js:31 function"},
{(const void*)w5744, "dials2.js:138 live"},
{(const void*)w5800, "dials2.js:281 function"},
{(const void*)w5816, "dials2.js:320 function"},
{(const void*)w5968, "dials.js:224 back"},
{(const void*)w6004, "dials.js:299 live"},
{(const void*)w6180, "form.js:42 clip"},
{(const void*)w6240, "germanyview.js:69 stall"},
{(const void*)w6318, "germanydom.js:21 stone"},
{(const void*)w6326, "germanydom.js:42 function"},
{(const void*)w6332, "germanydom.js:46 sure"},
{(const void*)w6435, "alpsview.js:129 fountain"},
{(const void*)w6510, "germanysights.js:86 oldskyline"},
{(const void*)w6561, "germanyland.js:6 lakes"},
{(const void*)w6598, "germanyland.js:52 function"},
{(const void*)w6643, "germanyregions.js:7 warm"},
{(const void*)w6653, "germanyregions.js:29 function"},
{(const void*)w6743, "europe.js:23 function"},
{(const void*)w6921, "roadclose.js:87 function"},
{(const void*)w6965, "roadhand.js:19 theirs"},
{(const void*)w7115, "figure.js:79 hold"},
{(const void*)w7120, "figure.js:84 low"},
{(const void*)w7140, "figure.js:104 warrior"},
{(const void*)w7336, "stationroom.js:52 function"},
{(const void*)g7502, "stationplays.js:85 function"}, {(const void*)w7502, "stationplays.js:85 function"},
{(const void*)w7513, "stationplays.js:92 function"},
{(const void*)w7635, "stationlife.js:105 front"},
{(const void*)w7656, "stationlife.js:133 function"},
{(const void*)w7706, "stationlife.js:187 function"},
{(const void*)w7763, "stationlife.js:252 puddle"},
{(const void*)w7791, "stationlife.js:256 crate"},
{(const void*)w7806, "stationlife.js:260 blink"},
{(const void*)w7818, "roadsky.js:31 constructor"},
{(const void*)w7876, "carlines.js:69 constructor"},
{(const void*)w7893, "bodylight.js:12 room"},
{(const void*)w7896, "paint.js:69 function"},
{(const void*)w7911, "paint.js:82 function"},
{(const void*)w8028, "roadage.js:71 strips"},
{(const void*)w8218, "weather.js:57 function"},
{(const void*)w8250, "wild.js:24 awning"},
{(const void*)w8261, "wild.js:55 hat"},
{(const void*)w8280, "wild.js:82 garden"},
{(const void*)f8351, "weatherview.js:77 band5"},
{(const void*)w8448, "roadview.js:52 dyke"},
{(const void*)w8468, "roadview.js:97 boulder"},
{(const void*)w8830, "nevadaview.js:61 add"},
{(const void*)w8890, "nevadaview.js:260 skull"},
{(const void*)w8912, "nevadaview.js:277 bikers"},
{(const void*)w8937, "nevadaview.js:338 room"},
{(const void*)w8950, "nevadaland.js:6 function"},
{(const void*)w8986, "nevadaland.js:72 function"},
{(const void*)w9024, "nevadaregions.js:6 warm7"},
{(const void*)w9180, "nevadasights.js:130 function"},
{(const void*)w9224, "nevadalittles.js:12 one4"},
{(const void*)w9300, "nevadalittles.js:109 function"},
{(const void*)w9366, "nevadalittles.js:189 roadcrew"},
{(const void*)w9397, "nevadacity.js:56 canalpalace"},
{(const void*)w9480, "africaplants.js:26 karoobush"},
{(const void*)w9624, "africalittles.js:93 angler"},
{(const void*)w9672, "africaview.js:40 gate"},
{(const void*)w9687, "africaview.js:54 function"},
{(const void*)f9702, "africaview.js:66 dome3"},
{(const void*)w9735, "stalls.js:14 onStreet"},
{(const void*)w9793, "africamarket.js:28 function"},
{(const void*)w9940, "asiaview.js:297 tarp2"},
{(const void*)w9948, "asiaview.js:309 hammocks"},
{(const void*)w10008, "asiaplaces.js:16 oilpalm"},
{(const void*)w10141, "africaplaces.js:116 function"},
{(const void*)w10261, "africa.js:32 function"},
{(const void*)w10264, "africa.js:32 harvest"},
{(const void*)w10464, "floridaview.js:63 function"},
{(const void*)w10547, "floridaview.js:230 surfers"},
{(const void*)w10550, "floridaview.js:233 turtlenest"},
{(const void*)w10601, "floridaview.js:290 roosters"},
{(const void*)w10674, "floridaplaces.js:165 teatro"},
{(const void*)f10754, "floridaplaces.js:240 Q"},
{(const void*)w10783, "floridaplaces.js:276 son"},
{(const void*)w10790, "floridaplaces.js:282 function"},
{(const void*)f10805, "floridacity.js:7 park4"},
{(const void*)w10818, "floridacity.js:25 shade"},
{(const void*)w10861, "florida.js:51 function"},
{(const void*)w10959, "moonstamp.js:33 kept"},
{(const void*)w11029, "moontown.js:53 stall"},
{(const void*)w11104, "mooncity.js:15 ground"},
{(const void*)w11140, "mooncity.js:127 css"},
{(const void*)w11250, "moonsights.js:62 measures"},
{(const void*)w11322, "dreamview.js:116 function"},
{(const void*)w11323, "dreamview.js:117 observatory"},
{(const void*)w11444, "japankit.js:104 shape7"},
{(const void*)w11460, "japankit.js:179 seasonHue"},
{(const void*)w11535, "japansights.js:23 function"},
{(const void*)w11593, "japanplaces.js:68 waterwheel"},
{(const void*)w11639, "japanlittles.js:19 function"},
{(const void*)w11711, "japanlittles.js:103 manju"},
{(const void*)w11730, "japanlittles.js:122 tetrapods"},
{(const void*)w11907, "rails.js:23 at"},
{(const void*)f12138, "moon.js:133 at11"}, {(const void*)w12138, "moon.js:133 at11"},
{(const void*)w12165, "moon.js:145 function"},
{(const void*)w12324, "meet.js:1 helper"},
{(const void*)w12337, "lineup.js:30 hold"},
{(const void*)f12438, "scene.js:91 made4"},
{(const void*)w12498, "scene.js:152 function"},
{(const void*)w12507, "scene.js:165 work"},
{(const void*)w12542, "scene.js:205 pt"},
{(const void*)f12561, "scene.js:234 u"}, {(const void*)w12561, "scene.js:234 u"},
{(const void*)w12596, "sky.js:50 move"},
{(const void*)w12637, "skin.js:6 function"},
{(const void*)w12738, "traffic.js:192 nose"},
{(const void*)w12818, "traffic.js:316 function"},
{(const void*)w12961, "traffic.js:586 wire"},
{(const void*)w12984, "traffic.js:619 back"},
{(const void*)w12998, "traffic.js:639 nose"},
{(const void*)f13075, "eight.js:276 v"},
{(const void*)w13088, "eight.js:406 front"},
{(const void*)w13174, "young.js:239 front"},
{(const void*)w13176, "young.js:258 dash"},
{(const void*)w13214, "young.js:626 front"},
{(const void*)w13216, "young.js:642 bonnet"},
{(const void*)w13490, "groupc.js:9 T44"},
{(const void*)w13563, "hoods.js:86 draw"},
{(const void*)f13574, "hoods.js:97 x"},
{(const void*)w13589, "maker.js:7 tex"},
{(const void*)w13600, "maker.js:22 step"},
{(const void*)w13690, "moonview.js:56 function"},
{(const void*)w13733, "sunmap.js:9 look"},
{(const void*)w13743, "others.js:23 constructor"},
{(const void*)f13815, "view.js:61 now3"},
{(const void*)w13858, "clocks.js:6 mix8"},
{(const void*)w13859, "clocks.js:6 rad"},
{(const void*)f13895, "clocks.js:96 X"},
{(const void*)w14051, "eight.js:9 door"},
{(const void*)w14055, "eight.js:39 door"},
{(const void*)w14067, "eight.js:93 before"},
{(const void*)w14127, "cab.js:27 seatOf"},
{(const void*)w14160, "fork.js:3 clamp14"},
{(const void*)w14161, "fork.js:11 lensOf"},
{(const void*)w14383, "shopwrecks.js:96 state"},
{(const void*)w14435, "scene.js:141 heads"},
{(const void*)w14584, "crash.js:9 mix14"},
{(const void*)w14595, "crash.js:29 lean"},
{(const void*)w14669, "strip.js:22 function"},
{(const void*)w14778, "garage.js:81 function"},
{(const void*)w14794, "crowd.js:28 worry"},
{(const void*)w14796, "crowd.js:32 constructor"},
{(const void*)w14797, "crowd.js:39 fresh"},
{(const void*)w14835, "crowd.js:210 maybe"},
{(const void*)w14973, "surroundlife.js:83 function"},
{(const void*)w15004, "surroundlife.js:115 function"},
{(const void*)w15043, "surroundlife.js:157 function"},
{(const void*)w15102, "surroundlife.js:208 function"},
{(const void*)w15208, "surround.js:119 function"},
{(const void*)w15260, "surround.js:164 function"},
{(const void*)w15345, "surround.js:288 function"},
{(const void*)w15371, "station.js:67 function"},
{(const void*)w15392, "station.js:125 pick"},
{(const void*)w15419, "station.js:153 function"},
{(const void*)f15429, "station.js:162 D9"},
{(const void*)w15432, "station.js:175 eddies"},
{(const void*)w15555, "stage.js:24 setCar"},
{(const void*)f15643, "venue.js:63 q_"}, {(const void*)w15643, "venue.js:63 q_"},
{(const void*)w15656, "roaddock.js:19 step"},
{(const void*)w15835, "career.js:19 between5"},
{(const void*)w15993, "career.js:454 title"},
{(const void*)w16036, "career.js:491 show2"},
{(const void*)w16274, "career.js:929 function"},
{(const void*)w16373, "careerrun.js:102 function"},
{(const void*)w16567, "shopollie.js:31 function"},
{(const void*)w16576, "shopollie.js:41 cat2"},
{(const void*)w16613, "shopollie.js:105 function"},
{(const void*)w16614, "shopollie.js:105 function"},
{(const void*)w16760, "shopdrive.js:26 dim"},
{(const void*)w16774, "shopdrive.js:61 function"},
{(const void*)w16792, "shophome.js:5 S18"},
{(const void*)w16916, "shophome.js:140 at"},
{(const void*)w16952, "shopshed.js:52 function"},
{(const void*)w16967, "shopshed.js:58 function"},
{(const void*)w17011, "shopshed.js:107 play"},
{(const void*)w17120, "shoplife.js:23 function"},
{(const void*)w17155, "shoplife.js:34 at"},
{(const void*)w17303, "shop.js:9 HOST"},
{(const void*)w17524, "shopbig.js:57 ring4"},
{(const void*)w17535, "shopbig.js:62 play"},
{(const void*)w17632, "firstplaces.js:113 function"},
{(const void*)f17710, "firstevening.js:87 at11"},
{(const void*)w17841, "tin.js:104 bill"},
{(const void*)w17926, "weekcard.js:55 function"},
{(const void*)w17938, "weekcard.js:79 live"},
{(const void*)w17952, "weekcard.js:92 function"},
{(const void*)w17999, "weekcard.js:120 live"},
{(const void*)w18142, "careerview.js:68 function"},
{(const void*)w18401, "main.js:235 phase"},
{(const void*)w18407, "main.js:237 function"},
{(const void*)w18420, "main.js:240 ears3"},
{(const void*)w18541, "main.js:352 function"},
{(const void*)w18552, "main.js:374 function"},
{(const void*)w18581, "main.js:407 level"},
{(const void*)w18646, "main.js:430 function"},
{(const void*)endOf30, nullptr}};
extern const size_t PLACED30 = sizeof PLACES30 / sizeof(Place);
