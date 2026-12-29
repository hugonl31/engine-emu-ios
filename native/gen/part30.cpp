#include "game.hpp"
// shift 8158
Value w93(const Call& c) { (void)c;   Box* ox_6881 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_6886 = c[0]; Value f3_6887 = c[1]; 
(void)(ox_6881->v = add(ox_6881->v, a2_6886));
(void)call(f3_6887, undefined, nullptr, uint32_t(0));
(void)(ox_6881->v = Value((num(ox_6881->v) - num(a2_6886))));
return undefined;
}
// dim6 14468
Value f223(Value q2_8067, Value css11_8046, Value mixc12_8047, Value K_8040, Value o_8044, Value L2_8048) { 
return ({ const Value t3339[] = {({ const Value t3340[] = {({ const Value t3341 = K_8040; ({ const Value t3342[] = {get(o_8044, NM(74), SITE(2178)), ({ const Value t3343 = L2_8048; ({ const Value t3344[] = {q2_8067}; invoke(t3343, NM(229), SITE(2179), t3344, uint32_t(1)); }); })}; invoke(t3341, NM(248), SITE(2180), t3342, uint32_t(2)); }); }), get(L2_8048, NM(62), SITE(2181)), Value((0.2 + (0.5 * (1.0 - num(get(L2_8048, NM(223), SITE(2182)))))))}; call(mixc12_8047, undefined, t3340, uint32_t(3)); })}; call(css11_8046, undefined, t3339, uint32_t(1)); });
}
Value w223(const Call& c) { (void)c; const Value css11_8046 = c.fn->held_()[0]; const Value mixc12_8047 = c.fn->held_()[1]; const Value K_8040 = c.fn->held_()[2]; const Value o_8044 = c.fn->held_()[3]; const Value L2_8048 = c.fn->held_()[4]; return Value(f223(c[0], css11_8046, mixc12_8047, K_8040, o_8044, L2_8048)); }
// r 14750
Value f245(Value n3_8236, Value sd_8197, Box* g_8201, Box* e_8210) { Globals& G = *now_; 
return ({ const Value t3729[] = {sd_8197, add(Value(1745.0), n3_8236), ({ double t3730 = (num(g_8201->v) * 9.0); add(Value(t3730), e_8210->v); })}; call(G.hash_29, undefined, t3729, uint32_t(3)); });
}
Value w245(const Call& c) { (void)c; const Value sd_8197 = c.fn->held_()[0]; Box* g_8201 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_8210 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f245(c[0], sd_8197, g_8201, e_8210)); }
// function 16868
Value w284(const Call& c) { (void)c;   const Value c2_8318 = c.fn->held_()[0]; Box* owners_8277 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value q2_8536 = c[0]; 
return f350(c2_8318, element(q2_8536, 0.0), owners_8277, seed2_8250, REG_8253, journeys9_8260, JOURNEYS_8254);
}
// idOf2 16594
double f321(double j_8661, double i_8662, Box* N8_8268) { 
return ((j_8661 * num(N8_8268->v)) + i_8662);
}
// classOf2 17013
Value f357(Value c2_8739, Box* REG_8253, Box* seed2_8250) { Globals& G = *now_; 
Value R3_8740 = element(REG_8253->v, get(c2_8739, NM(67), SITE(2993)));
return (truthy(get(R3_8740, NM(387), SITE(2998))) ? TX(161) : ({ const Value t4621 = ({ const Value t4620[] = {seed2_8250->v, add(Value(100.0), get(c2_8739, NM(78), SITE(2994))), get(c2_8739, NM(327), SITE(2995))}; call(G.dice2_516, undefined, t4620, uint32_t(3)); }); ({ const Value t4622[] = {get(R3_8740, NM(385), SITE(2996))}; invoke(t4621, NM(266), SITE(2997), t4622, uint32_t(1)); }); }));
}
// function 17105
Value w375(const Call& c) { (void)c;     Value R3_8819 = c[0]; 
return ({ const Value t4749 = get(R3_8819, NM(483), SITE(3109)); !t4749.none() ? t4749 : Value((truthy(get(R3_8819, NM(453), SITE(3110))) ? 9.0 : 0.0)); });
}
// function 17236
Value w401(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_8932 = c.fn->held_()[0];  Value i_8945 = c[0]; 
return Value(less(({ Value t4826 = get(i_8945, NM(81), SITE(3166)); add(t4826, get(G.FUEL_530, NM(493), SITE(3167))); }), a2_8932, 1));
}
// thing 22259
Value f493(Value K_9734, Value name_9735, Value R3_9736, bool far6_9737, Value L2_9738) { 
const Value t6930 = K_9734; needObject(t6930); Value c2_9739 = get(t6930, NM(99), SITE(4767)); Value w_9740 = get(t6930, NM(32), SITE(4768)); Value t_9741 = get(t6930, NM(93), SITE(4769)); Value tint4_9742 = get(t6930, NM(255), SITE(4770)); Value line8_9743 = get(t6930, NM(195), SITE(4771)); Value bone2_9744 = get(t6930, NM(615), SITE(4772)); Value area5_9745 = get(t6930, NM(203), SITE(4773)); Value disc_9746 = get(t6930, NM(207), SITE(4774)); Value S37_9747 = get(t6930, NM(616), SITE(4775)); Value o_9748 = get(t6930, NM(80), SITE(4776)); Value time_9749 = get(t6930, NM(94), SITE(4777)); const Value t6931 = listOf(R3_9736); Value x_9750 = element(t6931, 0.0); Value y_9751 = element(t6931, 1.0); Value it_9752 = ({ const Value t6932[] = {({ const Value t6933 = get(o_9748, NM(121), SITE(4778)); truthy(t6933) ? t6933 : TX(322); })}; call(tint4_9742, undefined, t6932, uint32_t(1)); });

Value T4_9756 = element(({ Obj* t6934 = object(90); t6934->put(NM(638), Value(function(w498, "carton", 0, {x_9750, y_9751, it_9752, tint4_9742, area5_9745, S37_9747, c2_9739, w_9740, line8_9743}, 2))); t6934->put(NM(639), Value(function(w499, "pouch", 0, {area5_9745, x_9750, y_9751, it_9752, S37_9747, tint4_9742, c2_9739, w_9740, line8_9743}, 2))); t6934->put(NM(640), Value(function(w500, "foil", 0, {area5_9745, x_9750, y_9751, tint4_9742, it_9752, S37_9747, c2_9739, w_9740, line8_9743}, 2))); t6934->put(NM(641), Value(function(w501, "cup", 0, {x_9750, y_9751, tint4_9742, o_9748, area5_9745}, 2))); t6934->put(NM(642), Value(function(w502, "can", 0, {x_9750, y_9751, it_9752, area5_9745}, 2))); t6934->put(NM(643), Value(function(w503, "bottle", 0, {x_9750, y_9751, tint4_9742, o_9748, t_9741, c2_9739, w_9740, time_9749, S37_9747, area5_9745}, 2))); t6934->put(NM(644), Value(function(w504, "beer", 0, {x_9750, y_9751, tint4_9742, area5_9745}, 2))); t6934->put(NM(645), Value(function(w505, "cone", 0, {area5_9745, x_9750, y_9751, tint4_9742, disc_9746, o_9748}, 2))); t6934->put(NM(646), Value(function(w506, "bread", 0, {x_9750, y_9751, tint4_9742, area5_9745}, 2))); t6934->put(NM(647), Value(function(w507, "pretzel", 0, {tint4_9742, c2_9739, x_9750, y_9751}, 2))); t6934->put(NM(648), Value(function(w508, "banana", 0, {tint4_9742, c2_9739, x_9750, y_9751}, 2))); t6934->put(NM(649), Value(function(w509, "melon", 0, {area5_9745, x_9750, y_9751, tint4_9742}, 2))); t6934->put(NM(650), Value(function(w510, "bowl", 0, {area5_9745, x_9750, y_9751, tint4_9742}, 2))); t6934->put(NM(651), Value(function(w511, "corn", 0, {x_9750, y_9751, tint4_9742, area5_9745}, 2))); t6934->put(NM(652), Value(function(w512, "cig", 0, {x_9750, y_9751, tint4_9742, c2_9739, time_9749, disc_9746, line8_9743, w_9740}, 2))); t6934->put(NM(653), Value(function(w513, "phone", 0, {x_9750, y_9751, tint4_9742, area5_9745}, 2))); t6934->put(NM(654), Value(function(w514, "camera", 0, {x_9750, y_9751, tint4_9742, area5_9745}, 2))); t6934->put(NM(655), Value(function(w515, "binoc", 0, {x_9750, y_9751, tint4_9742, area5_9745}, 2))); t6934->put(NM(117), Value(function(w516, "bag", 0, {x_9750, y_9751, tint4_9742, o_9748, area5_9745, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(656), Value(function(w517, "case", 0, {x_9750, y_9751, tint4_9742, o_9748, area5_9745, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(657), Value(function(w518, "gascan", 0, {x_9750, y_9751, tint4_9742, area5_9745, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(658), Value(function(w519, "bucket", 0, {area5_9745, x_9750, y_9751, tint4_9742, o_9748, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(659), Value(function(w520, "ext", 0, {x_9750, y_9751, area5_9745, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(660), Value(function(w521, "broom", 0, {x_9750, y_9751, tint4_9742, area5_9745, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(661), Value(function(w522, "rake", 0, {x_9750, y_9751, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(662), Value(function(w523, "squeegee", 0, {x_9750, y_9751, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(663), Value(function(w524, "rag", 0, {area5_9745, x_9750, y_9751, tint4_9742, o_9748}, 2))); t6934->put(NM(664), Value(function(w525, "hose", 0, {x_9750, y_9751, tint4_9742, c2_9739, w_9740, time_9749, line8_9743}, 2))); t6934->put(NM(665), Value(function(w526, "nozzle", 0, {x_9750, y_9751, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(120), Value(function(w527, "umbrella", 0, {x_9750, y_9751, S37_9747, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(41), Value(function(w528, "map", 0, {area5_9745, x_9750, y_9751, tint4_9742}, 2))); t6934->put(NM(666), Value(function(w529, "paper", 0, {x_9750, y_9751, tint4_9742, area5_9745}, 2))); t6934->put(NM(667), Value(function(w530, "book", 0, {x_9750, y_9751, it_9752, area5_9745}, 2))); t6934->put(NM(668), Value(function(w531, "pistol", 0, {x_9750, y_9751, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(669), Value(function(w532, "loot", 0, {disc_9746, x_9750, y_9751, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(670), Value(function(w533, "cash", 0, {x_9750, y_9751, tint4_9742, area5_9745}, 2))); t6934->put(NM(671), Value(function(w534, "sticks", 0, {L2_9738, x_9750, y_9751, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(672), Value(function(w535, "skis", 0, {S37_9747, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(673), Value(function(w536, "stick", 0, {x_9750, y_9751, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(674), Value(function(w537, "cane", 0, {x_9750, y_9751, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(675), Value(function(w538, "ball", 0, {disc_9746, x_9750, y_9751, tint4_9742, o_9748}, 2))); t6934->put(NM(676), Value(function(w539, "bigball", 0, {disc_9746, x_9750, y_9751, it_9752}, 2))); t6934->put(NM(677), Value(function(w540, "club", 0, {K_9734, x_9750, y_9751, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(678), Value(function(w541, "balloon", 0, {time_9749, x_9750, y_9751, c2_9739, it_9752, tint4_9742, line8_9743, w_9740}, 2))); t6934->put(NM(679), Value(function(w542, "flowers", 0, {x_9750, y_9751, tint4_9742, disc_9746, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(680), Value(function(w543, "fish", 0, {c2_9739, x_9750, y_9751, tint4_9742, area5_9745}, 2))); t6934->put(NM(681), Value(function(w544, "rod", 0, {x_9750, y_9751, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(682), Value(function(w545, "handfan", 0, {area5_9745, x_9750, y_9751, it_9752}, 2))); t6934->put(NM(683), Value(function(w546, "hammer", 0, {x_9750, y_9751, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(684), Value(function(w547, "wrench", 0, {x_9750, y_9751, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(685), Value(function(w548, "ratchet", 0, {x_9750, y_9751, tint4_9742, disc_9746, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(686), Value(function(w549, "grinder", 0, {bone2_9744, x_9750, y_9751, tint4_9742, disc_9746, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(687), Value(function(w550, "torch", 0, {x_9750, y_9751, tint4_9742, c2_9739, area5_9745, line8_9743, w_9740}, 2))); t6934->put(NM(688), Value(function(w551, "jack", 0, {x_9750, y_9751, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(689), Value(function(w552, "knife", 0, {x_9750, y_9751, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(690), Value(function(w553, "cuffs", 0, {disc_9746, x_9750, y_9751, tint4_9742}, 2))); t6934->put(NM(691), Value(function(w554, "ticket", 0, {x_9750, y_9751, tint4_9742, area5_9745}, 2))); t6934->put(NM(692), Value(function(w555, "mic", 0, {x_9750, y_9751, tint4_9742, disc_9746, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(115), Value(function(w556, "hat", 0, {area5_9745, x_9750, y_9751, tint4_9742, o_9748}, 2))); t6934->put(NM(693), Value(function(w557, "tray", 0, {x_9750, y_9751, tint4_9742, area5_9745}, 2))); t6934->put(NM(694), Value(function(w558, "basket", 0, {area5_9745, x_9750, y_9751, tint4_9742, disc_9746}, 2))); t6934->put(NM(695), Value(function(w559, "guitar", 0, {S37_9747, L2_9738, tint4_9742, disc_9746, o_9748, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(696), Value(function(w560, "accordion", 0, {S37_9747, L2_9738, tint4_9742, area5_9745}, 2))); t6934->put(NM(697), Value(function(w561, "fiddle", 0, {S37_9747, L2_9738, tint4_9742, disc_9746, x_9750, y_9751, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(698), Value(function(w562, "trumpet", 0, {S37_9747, tint4_9742, area5_9745, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(699), Value(function(w563, "flute", 0, {S37_9747, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(700), Value(function(w564, "harp", 0, {S37_9747, tint4_9742, area5_9745}, 2))); t6934->put(NM(701), Value(function(w565, "gun", 0, {x_9750, y_9751, tint4_9742, it_9752, line8_9743, c2_9739, w_9740, area5_9745}, 2))); t6934->put(NM(702), Value(function(w566, "spraygun", 0, {x_9750, y_9751, tint4_9742, area5_9745, it_9752, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(703), Value(function(w567, "stinger", 0, {x_9750, y_9751, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(545), Value(function(w568, "bar", 0, {x_9750, y_9751, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(704), Value(function(w569, "probe", 0, {x_9750, y_9751, tint4_9742, disc_9746, it_9752, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(705), Value(function(w570, "pad", 0, {x_9750, y_9751, tint4_9742, area5_9745}, 2))); t6934->put(NM(706), Value(function(w571, "plug", 0, {x_9750, y_9751, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(707), Value(function(w572, "pan", 0, {tint4_9742, area5_9745, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(708), Value(function(w573, "gongs", 0, {tint4_9742, disc_9746, line8_9743, c2_9739, w_9740, area5_9745}, 2))); t6934->put(NM(709), Value(function(w574, "pipe", 0, {x_9750, y_9751, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(700), Value(function(w575, "harp", 0, {x_9750, y_9751, tint4_9742, area5_9745}, 2))); t6934->put(NM(710), Value(function(w576, "drum", 0, {area5_9745, tint4_9742}, 2))); t6934->put(NM(204), Value(function(w577, "box", 0, {S37_9747, y_9751, tint4_9742, o_9748, area5_9745}, 2))); t6934->put(NM(711), Value(function(w578, "crate", 0, {S37_9747, y_9751, tint4_9742, disc_9746, o_9748, area5_9745}, 2))); t6934->put(NM(712), Value(function(w579, "baby", 0, {bone2_9744, x_9750, y_9751, tint4_9742, o_9748, disc_9746}, 2))); t6934->put(NM(713), Value(function(w580, "case2", 0, {S37_9747, y_9751, tint4_9742, area5_9745}, 2))); t6934->put(NM(714), Value(function(w581, "sack", 0, {c2_9739, S37_9747, tint4_9742, w_9740, line8_9743}, 2))); t6934->put(NM(672), Value(function(w582, "skis", 0, {x_9750, y_9751, it_9752, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(715), Value(function(w583, "surf", 0, {c2_9739, x_9750, y_9751, it_9752, line8_9743, w_9740}, 2))); t6934->put(NM(716), Value(function(w584, "tyre", 0, {disc_9746, x_9750, y_9751, tint4_9742}, 2))); t6934->put(NM(717), Value(function(w585, "headload", 0, {area5_9745, S37_9747, tint4_9742, disc_9746}, 2))); t6934->put(NM(718), Value(function(w586, "jerry", 0, {S37_9747, tint4_9742, area5_9745}, 2))); t6934->put(NM(719), Value(function(w587, "balls", 0, {time_9749, disc_9746, S37_9747, tint4_9742}, 2))); Value{t6934}; }), name_9735);
(void)({ Value t6936; t6936 = ({ const Value t6937 = T4_9756; if (t6937.none()) goto L6935; call(t6937, undefined, nullptr, uint32_t(0)); }); L6935: t6936; });
return undefined;
}
// carton 22281
Value w498(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value it_9752 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3]; const Value area5_9745 = c.fn->held_()[4]; const Value S37_9747 = c.fn->held_()[5]; const Value c2_9739 = c.fn->held_()[6]; const Value w_9740 = c.fn->held_()[7]; const Value line8_9743 = c.fn->held_()[8];   
(void)({ double t6962 = (num(x_9750) - 0.035); f494(Value(t6962), Value((num(y_9751) - 0.05)), 0.085, 0.13, it_9752, undefined, area5_9745); });
(void)({ double t6964 = (num(x_9750) - 0.035); double t6965 = (num(y_9751) - 0.01); f494(Value(t6964), Value(t6965), 0.085, 0.04, ({ const Value t6963[] = {TX(323)}; call(tint4_9742, undefined, t6963, uint32_t(1)); }), Value(false), area5_9745); });
(void)({ Value t6966 = add(x_9750, Value(0.02)); f497(t6966, add(y_9751, Value(0.08)), S37_9747, tint4_9742, c2_9739, w_9740, line8_9743); });
return undefined;
}
// cup 22295
Value w501(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value o_9748 = c.fn->held_()[3]; const Value area5_9745 = c.fn->held_()[4];   
return ({ double t6975 = (num(x_9750) - 0.03); double t6976 = (num(y_9751) - 0.03); f494(Value(t6975), Value(t6976), 0.075, 0.11, ({ const Value t6973[] = {({ const Value t6974 = get(o_9748, NM(121), SITE(4790)); truthy(t6974) ? t6974 : TX(325); })}; call(tint4_9742, undefined, t6973, uint32_t(1)); }), undefined, area5_9745); });
}
// case 22360
Value w517(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value o_9748 = c.fn->held_()[3]; const Value area5_9745 = c.fn->held_()[4]; const Value line8_9743 = c.fn->held_()[5]; const Value c2_9739 = c.fn->held_()[6]; const Value w_9740 = c.fn->held_()[7];   
(void)({ double t7065 = (num(x_9750) - 0.2); double t7066 = (num(y_9751) - 0.42); f494(Value(t7065), Value(t7066), 0.42, 0.34, ({ const Value t7063[] = {({ const Value t7064 = get(o_9748, NM(121), SITE(4816)); truthy(t7064) ? t7064 : TX(345); })}; call(tint4_9742, undefined, t7063, uint32_t(1)); }), undefined, area5_9745); });
(void)f495(listed({listed({Value((num(x_9750) - 0.06)), Value((num(y_9751) - 0.08))}), listed({x_9750, y_9751}), listed({add(x_9750, Value(0.06)), Value((num(y_9751) - 0.08))})}), 0.02, undefined, line8_9743, c2_9739, w_9740);
return undefined;
}
// loot 22412
Value w532(const Call& c) { (void)c;   const Value disc_9746 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3]; const Value line8_9743 = c.fn->held_()[4]; const Value c2_9739 = c.fn->held_()[5]; const Value w_9740 = c.fn->held_()[6];   
(void)({ const Value t7118[] = {add(x_9750, Value(0.04)), Value((num(y_9751) - 0.2)), Value(0.17), ({ const Value t7119[] = {TX(359)}; call(tint4_9742, undefined, t7119, uint32_t(1)); })}; call(disc_9746, undefined, t7118, uint32_t(4)); });
(void)({ Value t7121 = listed({listed({add(x_9750, Value(0.02)), Value((num(y_9751) - 0.04))}), listed({add(x_9750, Value(0.06)), add(y_9751, Value(0.02))})}); f495(t7121, 0.05, ({ const Value t7120[] = {TX(359)}; call(tint4_9742, undefined, t7120, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
return undefined;
}
// function 26187
Value w692(const Call& c) { (void)c;     Value u_10860 = c[0]; 
return Value(!equal(get(u_10860, NM(107), SITE(7234)), TX(618)));
}
// function 28418
Value w900(const Call& c) { (void)c;     Value b_11712 = c[0]; 
return ({ const Value t13966 = b_11712; ({ const Value t13967[] = {Value(1.0)}; invoke(t13966, NM(892), SITE(8885), t13967, uint32_t(1)); }); });
}
// function 28715
Value w946(const Call& c) { (void)c;   const Value S37_11804 = c.fn->held_()[0];  Value a2_11807 = c[0]; Value i_11808 = c[1]; 
return ({ const Value t14582 = a2_11807; ({ const Value t14583[] = {Value(({ double t14584 = (num(get(S37_11804, NM(0), SITE(9325))) - 1.4); (t14584 + (num(i_11808) * 1.4)); })), get(S37_11804, NM(74), SITE(9326))}; invoke(t14582, NM(886), SITE(9327), t14583, uint32_t(2)); }); });
}
// function 28762
Value w955(const Call& c) { (void)c;   const Value s2_11817 = c.fn->held_()[0]; const Value S37_11816 = c.fn->held_()[1];  Value c2_11826 = c[0]; 
return ({ const Value t14677 = Value(function(w956, "", 0, {c2_11826, s2_11817, S37_11816}, 0)); call(t14677, undefined, nullptr, uint32_t(0)); });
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
// function 30384
Value w1161(const Call& c) { (void)c;     Value q2_12276 = c[0]; 
return ({ const Value t18199 = q2_12276; ({ const Value t18200[] = {Value(1.0)}; invoke(t18199, NM(892), SITE(11808), t18200, uint32_t(1)); }); });
}
// function 30688
Value w1193(const Call& c) { Globals& G = *now_; (void)c;     Value a2_12368 = c[0]; Value i_12369 = c[1]; 
return ({ const Value t18721 = a2_12368; ({ const Value t18722[] = {Value(({ double t18723 = G.BOARD_901; (t18723 + (truthy(i_12369) ? 1.1 : (-0.9))); })), Value(24.7)}; invoke(t18721, NM(886), SITE(12110), t18722, uint32_t(2)); }); });
}
// function 30924
static Sleeper g1227(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12455 = c.fn->held_()[0]; const Value o_12459 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t19285 = S37_12455; ({ const Value t19286[] = {Value(9.0)}; invoke(t19285, NM(822), SITE(12476), t19286, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19287 = o_12459; ({ const Value t19288[] = {Value((num(get(S37_12455, NM(0), SITE(12477))) - 1.2)), get(S37_12455, NM(74), SITE(12478))}; invoke(t19287, NM(886), SITE(12479), t19288, uint32_t(2)); }); })});
(void)({ const double t19289 = 1.0; set(o_12459, NM(85), Value(t19289), SITE(12480)); t19289; });
(void)(co_await Each{({ const Value t19290 = o_12459; ({ const Value t19291[] = {TX(743), Value(5.0)}; invoke(t19290, NM(890), SITE(12481), t19291, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19292 = o_12459; ({ const Value t19293[] = {TX(797), Value(2.0)}; invoke(t19292, NM(890), SITE(12482), t19293, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19294 = o_12459; ({ const Value t19295[] = {Value((-1.0))}; invoke(t19294, NM(892), SITE(12483), t19295, uint32_t(1)); }); })});
co_return undefined;
}
Value w1227(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1227(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31467
Value w1285(const Call& c) { (void)c;     Value a2_12647 = c[0]; 
return ({ const Value t20501 = a2_12647; ({ const Value t20502[] = {TX(712), Value(2.4)}; invoke(t20501, NM(890), SITE(13246), t20502, uint32_t(2)); }); });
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
// leg3 35911
Value f1423(Value l_13238, Value c2_13187) { 
(void)({ const Value t22928 = c2_13187; invoke(t22928, NM(132), SITE(14989), nullptr, uint32_t(0)); });
for (Walk t22929(l_13238); t22929.next();) { const Value t22930 = listOf(t22929.now()); Value a2_13239 = element(t22930, 0.0); Value b_13240 = element(t22930, 1.0); Value t_13241 = element(t22930, 2.0);
(void)({ const Value t22931 = c2_13187; ({ const Value t22932[] = {Value((num(a2_13239) - (num(t_13241) / 2.0))), b_13240}; invoke(t22931, NM(138), SITE(14990), t22932, uint32_t(2)); }); });
}
{ double i_13242 = (num(lengthOf(l_13238, SITE(14991))) - 1.0);
for (; (i_13242 >= 0.0); (i_13242 = (i_13242 - 1.0))) {
(void)({ const Value t22934 = c2_13187; ({ const Value t22935[] = {({ Value t22936 = element(element(l_13238, i_13242), 0.0); add(t22936, Value((num(element(element(l_13238, i_13242), 2.0)) / 2.0))); }), element(element(l_13238, i_13242), 1.0)}; invoke(t22934, NM(138), SITE(14992), t22935, uint32_t(2)); }); });
} }
(void)({ const Value t22937 = c2_13187; invoke(t22937, NM(137), SITE(14993), nullptr, uint32_t(0)); });
return undefined;
}
// function 42088
Value w1604(const Call& c) { (void)c;   const Value g_14555 = c.fn->held_()[0]; const Value S37_14554 = c.fn->held_()[1]; const Value tone3_14273 = c.fn->held_()[2];  Value h4_14556 = c[0]; Value n3_14557 = c[1]; 
return ({ const Value t26231 = g_14555; ({ const Value t26232[] = {Value((num(n3_14557) / (num(lengthOf(S37_14554, SITE(17405))) - 1.0))), ({ const Value t26233[] = {h4_14556}; call(tone3_14273, undefined, t26233, uint32_t(1)); })}; invoke(t26231, NM(226), SITE(17406), t26232, uint32_t(2)); }); });
}
// function 42914
Value w1660(const Call& c) { (void)c;   const Value c2_14895 = c.fn->held_()[0];  Value p_15005 = c[0]; Value x_15006 = c[1]; Value y_15007 = c[2]; Value k_15008 = c[3]; 
if (equal(get(p_15005, NM(107), SITE(17916)), TX(78))) {
(void)f1659(p_15005, x_15006, y_15007, k_15008, 0.0, c2_14895);
}
return undefined;
}
// kAt 43652
Value f1675(Value X_15095, Value parts3_15072) { 
return get(({ const Value t27359 = ({ const Value t27357 = parts3_15072; ({ const Value t27358[] = {Value(function(w1676, "", 1, {X_15095}, 2))}; invoke(t27357, NM(326), SITE(18116), t27358, uint32_t(1)); }); }); truthy(t27359) ? t27359 : element(parts3_15072, 0.0); }), NM(107), SITE(18117));
}
// h4 49786
Value f1871(double q2_17092, Value world_17083, double n3_17088) { Globals& G = *now_; 
return ({ const Value t30625[] = {get(world_17083, NM(72), SITE(19808)), Value(q2_17092), Value(n3_17088)}; call(G.hash_29, undefined, t30625, uint32_t(3)); });
}
// lo 50781
Value f1903(double X_17604, Box* land_17111, double n3_17588, Box* f3_17114, double dx2_17599) { 
return ({ Value t32595 = get(element(get(land_17111->v, NM(573), SITE(21168)), (n3_17588 + 1.0)), NM(155), SITE(21169)); element(t32595, ({ const Value t32593 = land_17111->v; ({ const Value t32594[] = {Value((n3_17588 + 1.0)), f3_17114->v, Value(Jround((X_17604 / dx2_17599)))}; invoke(t32593, NM(1345), SITE(21170), t32594, uint32_t(3)); }); })); });
}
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
// function 49882
Value w2103(const Call& c) { Globals& G = *now_; (void)c;   Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_19086 = c[0]; Value i_19087 = c[1]; 
return Value(Jmax(num(q2_19086), num(({ const Value t36703[] = {Value((num(get(i_19087, NM(82), SITE(23518))) - num(own8_17101->v))), Value(6.0), Value(60.0)}; call(G.ease_28, undefined, t36703, uint32_t(3)); }))));
}
// near32 49884
Value f2107(Value key7_19091, Box* now3_17168, Box* RG_17107, Box* ra_17141, Box* rb_17142, Box* rt_17143, Box* doy_17135) { Globals& G = *now_; 
return ({ const Value t36707[] = {f2106(element(element(RG_17107->v, ra_17141->v), key7_19091), doy_17135), f2106(element(element(RG_17107->v, rb_17142->v), key7_19091), doy_17135), rt_17143->v}; call(G.mixc_1313, undefined, t36707, uint32_t(3)); });
}
// function 56537
Value w2248(const Call& c) { (void)c;   const Value x_19795 = c.fn->held_()[0];  const Value t37842 = listOf(c[0]); Value a2_19797 = element(t37842, 0.0); Value r_19798 = element(t37842, 1.0); 
return listed({Value((num(a2_19797) - num(x_19795))), r_19798});
}
// function 56541
Value w2249(const Call& c) { (void)c;   const Value front5_19792 = c.fn->held_()[0]; const Value t_19796 = c.fn->held_()[1];   
return listed({front5_19792, t_19796});
}
// function 57087
Value w2282(const Call& c) { (void)c;   const Value c2_20025 = c.fn->held_()[0];  Value p_20054 = c[0]; Value e_20055 = c[1]; 
return ({ const Value t38336 = c2_20025; const Value t38337 = element(t38336, (truthy(e_20055) ? TX(87) : TX(88))); ({ const Value t38338[] = {element(p_20054, 0.0), element(p_20054, 1.0)}; call(t38337, t38336, t38338, uint32_t(2)); }); });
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
// function 65297
Value w2474(const Call& c) { Globals& G = *now_; (void)c;   const Value K_21349 = c.fn->held_()[0]; const Value P14_21354 = c.fn->held_()[1]; const Value X_21350 = c.fn->held_()[2]; const Value z_21351 = c.fn->held_()[3]; const Value i_21352 = c.fn->held_()[4];   
(void)f2457(K_21349, P14_21354, 4.4, 0.9);
(void)({ const Value t41162[] = {K_21349, ({ const Value t41163 = P14_21354; ({ const Value t41164[] = {Value((-3.0))}; invoke(t41163, NM(76), SITE(26354), t41164, uint32_t(1)); }); }), ({ const Value t41165 = P14_21354; ({ const Value t41166[] = {Value(1.7)}; invoke(t41165, NM(198), SITE(26355), t41166, uint32_t(1)); }); }), Value((3.0 * num(get(P14_21354, NM(191), SITE(26356))))), G.WARM9_1825, Value((0.35 * num(get(get(K_21349, NM(190), SITE(26357)), NM(179), SITE(26358)))))}; call(G.glow_1570, undefined, t41162, uint32_t(6)); });
(void)({ const Value t41167 = K_21349; ({ const Value t41168[] = {add(X_21350, Value(5.7)), z_21351, ({ Obj* t41169 = object(4); copyInto(t41169, ({ const Value t41170 = K_21349; ({ const Value t41171[] = {i_21352}; invoke(t41170, NM(323), SITE(26359), t41171, uint32_t(1)); }); })); t41169->put(NM(84), TX(847)); t41169->put(NM(512), TX(1833)); t41169->put(NM(85), Value((-1.0))); Value{t41169}; })}; invoke(t41167, NM(96), SITE(26360), t41168, uint32_t(3)); }); });
(void)({ const Value t41172 = K_21349; ({ const Value t41173[] = {add(X_21350, Value(3.0)), z_21351, ({ Obj* t41174 = object(4); copyInto(t41174, ({ const Value t41175 = K_21349; ({ const Value t41176[] = {add(i_21352, Value(1.0))}; invoke(t41175, NM(323), SITE(26361), t41176, uint32_t(1)); }); })); t41174->put(NM(84), TX(847)); t41174->put(NM(512), TX(1833)); t41174->put(NM(85), Value(1.0)); Value{t41174}; })}; invoke(t41172, NM(96), SITE(26362), t41173, uint32_t(3)); }); });
(void)({ const Value t41177[] = {K_21349, P14_21354, Value(4.4), Value(1.0), Value(7.0), Value(0.12)}; call(G.smoke2_1832, undefined, t41177, uint32_t(6)); });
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
// lo 67566
Value f2552(double X_21958, Value PY_21942, Value land_21940, Value n3_21927, Value K_21926, double dx2_21948, Value z2_21945) { 
return ({ const Value t42388[] = {({ Value t42392 = get(({ Value t42389 = get(land_21940, NM(573), SITE(27148)); element(t42389, add(n3_21927, Value(1.0))); }), NM(155), SITE(27149)); element(t42392, ({ const Value t42390 = land_21940; ({ const Value t42391[] = {add(n3_21927, Value(1.0)), get(K_21926, NM(154), SITE(27150)), Value(Jround((X_21958 / dx2_21948)))}; invoke(t42390, NM(1345), SITE(27151), t42391, uint32_t(3)); }); })); }), z2_21945}; call(PY_21942, undefined, t42388, uint32_t(2)); });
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
// function 67895
Value w2588(const Call& c) { (void)c;   const double m3_22207 = num(c.fn->held_()[0]);  Value q2_22233 = c[0]; 
return Value(({ Value t42973 = element(q2_22233, 1.0); (num(t42973) - (num(element(q2_22233, 2.0)) * m3_22207)); }));
}
// function 69535
Value w2619(const Call& c) { (void)c;     Value e_22505 = c[0]; 
return listed({listed({Value(((-2.0) + (num(e_22505) * 0.34))), Value((1.86 - (0.1 * std::sin(((num(e_22505) / 6.0) * M_PI)))))}), listed({Value(((-2.0) + (num(e_22505) * 0.34))), Value((1.7 - (0.1 * std::sin(((num(e_22505) / 6.0) * M_PI)))))})});
}
// ring5 71698
Value f2691(double k_23159, Value c2_23137, Value world_23143, Value cx_23150, Value a2_23151, Value zc_23153, Value b_23152, Value PX_23141, Value PY_23142, Value H5_23145) { Globals& G = *now_; 
(void)({ const Value t44970 = c2_23137; invoke(t44970, NM(132), SITE(28636), nullptr, uint32_t(0)); });
{ double e_23160 = 0.0;
for (; (e_23160 <= 72.0); (e_23160 = (e_23160 + 1.0))) {
{
double g2_23161 = ({ double t44972 = (e_23160 / 72.0); (t44972 * G.TAU38_2018); }); double q2_23162 = (k_23159 * (1.0 + (0.12 * num(({ const Value t44973[] = {get(world_23143, NM(72), SITE(28637)), Value((2514.0 + double(i32(num(cx_23150)) | i32(0.0)))), Value((((std::cos(g2_23161) * 1.6) + 7.0) + std::sin(g2_23161)))}; call(G.noise_30, undefined, t44973, uint32_t(3)); }))))); const Value t44975 = listOf(({ Value t44974 = add(cx_23150, Value(((num(a2_23151) * q2_23162) * std::cos(g2_23161)))); f2690(t44974, add(zc_23153, Value(((num(b_23152) * Jmin(1.1, q2_23162)) * std::sin(g2_23161)))), PX_23141, PY_23142, H5_23145); })); Value x_23163 = element(t44975, 0.0); Value y_23164 = element(t44975, 1.0);
(void)({ const Value t44976 = c2_23137; const Value t44977 = element(t44976, (truthy(e_23160) ? TX(87) : TX(88))); ({ const Value t44978[] = {x_23163, y_23164}; call(t44977, t44976, t44978, uint32_t(2)); }); });
}
} }
(void)({ const Value t44979 = c2_23137; invoke(t44979, NM(137), SITE(28638), nullptr, uint32_t(0)); });
return undefined;
}
// shops 71971
Value f2716(double a2_23416, double ww_23417, double n3_23418, Value i_23389, Value P14_23386, Value K_23385, Value L2_23392, Value mat5_23388) { Globals& G = *now_; 
{ double e_23419 = 0.0;
for (; (e_23419 < n3_23418); (e_23419 = (e_23419 + 1.0))) {
{
double x_23420 = (a2_23416 + ((ww_23417 * e_23419) / n3_23418)); Value q2_23421 = ({ Value t45547 = G.STRONG_1827; element(t45547, Jmod(double(i32(({ double t45546 = (num(i_23389) * 3.0); (t45546 + e_23419); })) & i32(255.0)), 9.0)); });
(void)({ const Value t45548 = P14_23386; ({ const Value t45549[] = {Value((x_23420 + 0.1)), Value(0.0), Value(((ww_23417 / n3_23418) - 0.2)), Value(3.3), ({ const Value t45550 = K_23385; ({ const Value t45551[] = {({ const Value t45552 = K_23385; ({ const Value t45553[] = {({ const Value t45554 = L2_23392; ({ const Value t45555[] = {listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t45554, NM(229), SITE(28913), t45555, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t45558 = (0.8 * num(get(L2_23392, NM(179), SITE(28914)))); (t45558 * num(({ const Value t45556 = L2_23392; ({ const Value t45557[] = {Value(0.3), Value(0.6)}; invoke(t45556, NM(231), SITE(28915), t45557, uint32_t(2)); }); }))); }))}; invoke(t45552, NM(189), SITE(28916), t45553, uint32_t(3)); }); })}; invoke(t45550, NM(188), SITE(28917), t45551, uint32_t(1)); }); })}; invoke(t45548, NM(204), SITE(28918), t45549, uint32_t(5)); }); });
(void)({ const Value t45559 = P14_23386; ({ const Value t45560[] = {Value((x_23420 + 0.1)), Value(2.6), Value(((ww_23417 / n3_23418) - 0.2)), Value(0.8), ({ const Value t45561[] = {q2_23421}; call(mat5_23388, undefined, t45561, uint32_t(1)); })}; invoke(t45559, NM(204), SITE(28919), t45560, uint32_t(5)); }); });
if (less(get(P14_23386, NM(191), SITE(28920)), Value(4.0), 1)) {
(void)({ const Value t45562 = P14_23386; ({ const Value t45563[] = {({ Value t45565 = G.FIRMS_2044; element(t45565, Jmod(double(i32(({ double t45564 = (num(i_23389) * 7.0); (t45564 + (e_23419 * 3.0)); })) & i32(1023.0)), 10.0)); }), Value((x_23420 + ((ww_23417 / n3_23418) / 2.0))), Value(2.78), Value(0.5), ({ const Value t45566 = K_23385; ({ const Value t45567[] = {(less(({ Value t45569 = ({ Value t45568 = element(q2_23421, 0.0); add(t45568, element(q2_23421, 1.0)); }); add(t45569, element(q2_23421, 2.0)); }), Value(470.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : G.WHITE14_2019), Value(0.95)}; invoke(t45566, NM(188), SITE(28921), t45567, uint32_t(2)); }); })}; invoke(t45562, NM(60), SITE(28922), t45563, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// since 81678
double f2860(Value o_24754, Value W6_24710, Value now3_24711) { 
return (truthy(({ const Value t48616 = W6_24710; ({ const Value t48617[] = {o_24754}; invoke(t48616, NM(10), SITE(30695), t48617, uint32_t(1)); }); })) ? (num(now3_24711) - num(({ const Value t48614 = W6_24710; ({ const Value t48615[] = {o_24754}; invoke(t48614, NM(147), SITE(30694), t48615, uint32_t(1)); }); }))) : 0.0);
}
// function 83895
Value w2955(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_25305 = c.fn->held_()[0]; const double X_25383 = num(c.fn->held_()[1]); const Value thing2_25307 = c.fn->held_()[2]; const Value r_25382 = c.fn->held_()[3]; const Value busy3_25302 = c.fn->held_()[4]; const Value K_25295 = c.fn->held_()[5]; const Value i_25381 = c.fn->held_()[6]; const Value Q_25296 = c.fn->held_()[7];   
if (!f2934(Value(X_25383), Value(43.0), undefined, K_25295, Q_25296)) {
return undefined;
}
(void)f2937(TX(1669), Value(X_25383), Value(43.0), Value(2.0), Value(1.0), Value(0.0), G.BENCH_2440, seen2_25305, K_25295, Q_25296);
if (less(({ const Value t49921[] = {Value(21.0)}; call(r_25382, undefined, t49921, uint32_t(1)); }), busy3_25302, 0)) {
(void)f2919(K_25295, Value((X_25383 - 0.4)), Value(42.9), ({ Obj* t49922 = object(4); copyInto(t49922, f2916(Value(std::floor((num(({ const Value t49923[] = {Value(22.0)}; call(r_25382, undefined, t49923, uint32_t(1)); })) * 1000000.0))))); t49922->put(NM(84), ({ Value t49925 = listed({TX(847), TX(990), TX(991), TX(847)}); element(t49925, double(i32((num(({ const Value t49924[] = {Value(23.0)}; call(r_25382, undefined, t49924, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t49922->put(NM(85), Value(1.0)); t49922->put(NM(1), i_25381); Value{t49922}; }), MISSING);
}
if (({ Value t49927 = ({ const Value t49926[] = {Value(24.0)}; call(r_25382, undefined, t49926, uint32_t(1)); }); less(t49927, Value((num(busy3_25302) * 0.5)), 0); })) {
(void)f2919(K_25295, Value((X_25383 + 0.5)), Value(42.9), ({ Obj* t49928 = object(4); copyInto(t49928, f2916(Value(std::floor((num(({ const Value t49929[] = {Value(25.0)}; call(r_25382, undefined, t49929, uint32_t(1)); })) * 1000000.0))))); t49928->put(NM(84), TX(991)); t49928->put(NM(85), Value((-1.0))); t49928->put(NM(1), add(i_25381, Value(4.0))); Value{t49928}; }), MISSING);
}
return undefined;
}
// function 83903
Value w2956(const Call& c) { (void)c;   const Value K_25295 = c.fn->held_()[0]; const Value Q_25296 = c.fn->held_()[1]; const double S37_25311 = num(c.fn->held_()[2]); const Value st4_25297 = c.fn->held_()[3];   
return f2925(K_25295, Q_25296, 51.0, 1.15, 9.0, (0.5 * S37_25311), 1.0, st4_25297);
}
// look 83910
Value w2963(const Call& c) { (void)c;     Value id_25407 = c[0]; 
return ({ Obj* t49936 = object(6); copyInto(t49936, f2916(id_25407)); t49936->put(NM(113), ({ Value t49937 = listed({TX(1987), TX(1988), TX(1973)}); element(t49937, Jmod(num(id_25407), 3.0)); })); t49936->put(NM(110), Value(0.0)); t49936->put(NM(117), Value(0.0)); t49936->put(NM(119), Value(0.0)); t49936->put(NM(107), Value(0.97)); Value{t49936}; });
}
// cyclists 83915
Value f2966(Value K_25411, Value Q_25412, double z_25413, Value v_25414, Value G14_25415, double share6_25416, Value key7_25417) { Globals& G = *now_; 
if (truthy(get(K_25411, NM(1557), SITE(31571)))) {
return undefined;
}
double off3_25418 = (num(v_25414) * num(get(K_25411, NM(94), SITE(31572)))); const Value t49940 = listOf(({ const Value t49939[] = {K_25411, Value(z_25413), Value(4.0)}; call(G.span3_2414, undefined, t49939, uint32_t(3)); })); Value x02_25419 = element(t49940, 0.0); Value x12_25420 = element(t49940, 1.0);
{ Box* i_25421 = box(Value((std::floor(((num(x02_25419) - off3_25418) / num(G14_25415))) - 1.0)));
for (bool t49941 = false;; t49941 = true) { if (t49941) { i_25421 = box(i_25421->v); (i_25421->v = Value((num(i_25421->v) + 1.0)));
 } if (!({ Value t49942 = i_25421->v; less(t49942, Value(std::ceil(((num(x12_25420) - off3_25418) / num(G14_25415)))), 2); })) break;
{

if (less(f2967(0.0, Q_25412, key7_25417, i_25421), Value(share6_25416), 1)) {
continue;
}
double X_25423 = ((num(({ Value t49943 = i_25421->v; add(t49943, Value((0.7 * num(f2967(1.0, Q_25412, key7_25417, i_25421))))); })) * num(G14_25415)) + off3_25418);
if ((less(Value(X_25423), add(({ const Value t49944 = Q_25412; ({ const Value t49945[] = {Value(z_25413)}; invoke(t49944, NM(100), SITE(31573), t49945, uint32_t(1)); }); }), Value(12.0)), 0) || (X_25423 > (num(({ const Value t49946 = Q_25412; ({ const Value t49947[] = {Value(z_25413)}; invoke(t49946, NM(169), SITE(31574), t49947, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
(void)({ const Value t49948 = K_25411; ({ const Value t49949[] = {made(SHAPE(457), {TX(1826), Value(Jmod(std::fabs(num(i_25421->v)), 7.0)), Value(X_25423), Value(Jsign(num(v_25414))), Value(std::fabs(num(v_25414))), Value(1.8), ({ Value t49950 = listed({TX(1989), TX(1990), TX(1991), TX(1992)}); element(t49950, Jmod(std::fabs(num(i_25421->v)), 4.0)); }), Value(std::fabs(X_25423)), Value(0.0), Value(true)}), Value(z_25413), Value(function(w2968, "", 1, {Q_25412}, 2))}; invoke(t49948, NM(1442), SITE(31575), t49949, uint32_t(3)); }); });
double m3_25424 = ({ Value t49951 = get(K_25411, NM(154), SITE(31576)); (num(t49951) / num(add(Value(z_25413), get(K_25411, NM(249), SITE(31577))))); }); double n3_25425 = (0.74 * num(get(get(K_25411, NM(190), SITE(31578)), NM(179), SITE(31579))));
(void)({ Value t49961 = ({ const Value t49952[] = {K_25411, ({ const Value t49953 = K_25411; ({ const Value t49954[] = {Value(X_25423), Value(z_25413)}; invoke(t49953, NM(260), SITE(31580), t49954, uint32_t(2)); }); }), ({ const Value t49955 = K_25411; ({ const Value t49956[] = {add(({ const Value t49957 = Q_25412; ({ const Value t49958[] = {Value(X_25423)}; invoke(t49957, NM(336), SITE(31581), t49958, uint32_t(1)); }); }), Value(0.3)), Value(z_25413)}; invoke(t49955, NM(261), SITE(31582), t49956, uint32_t(2)); }); }), Value(m3_25424), ({ const Value t49959 = K_25411; ({ const Value t49960[] = {get(K_25411, NM(195), SITE(31583)), Value(0.6)}; invoke(t49959, NM(188), SITE(31584), t49960, uint32_t(2)); }); }), Value(Jsign(num(v_25414)))}; call(G.pen4_1916, undefined, t49952, uint32_t(6)); }); Value t49962 = f2916(Value(std::floor((num(f2967(2.0, Q_25412, key7_25417, i_25421)) * 1000000.0)))); f2443(t49961, std::fabs(X_25423), t49962, Value(function(w2969, "", 1, {K_25411, Value(n3_25425)}, 2)), undefined); });
}
} }
return undefined;
}
// table8 83931
Value f2970(Value K_25430, Value Q_25431, double X_25432, double z_25433, bool taken_25434) { Globals& G = *now_; 
if (truthy(get(K_25430, NM(1557), SITE(31594)))) {
return undefined;
}
double m3_25435 = ({ Value t49975 = get(K_25430, NM(154), SITE(31595)); (num(t49975) / num(add(Value(z_25433), get(K_25430, NM(249), SITE(31596))))); }); Value P14_25436 = ({ const Value t49976[] = {K_25430, ({ const Value t49977 = K_25430; ({ const Value t49978[] = {Value(X_25432), Value(z_25433)}; invoke(t49977, NM(260), SITE(31597), t49978, uint32_t(2)); }); }), ({ const Value t49979 = K_25430; ({ const Value t49980[] = {add(({ const Value t49981 = Q_25431; ({ const Value t49982[] = {Value(X_25432)}; invoke(t49981, NM(336), SITE(31598), t49982, uint32_t(1)); }); }), Value(0.3)), Value(z_25433)}; invoke(t49979, NM(261), SITE(31599), t49980, uint32_t(2)); }); }), Value(m3_25435), ({ const Value t49983 = K_25430; ({ const Value t49984[] = {get(K_25430, NM(195), SITE(31600)), Value(0.6)}; invoke(t49983, NM(188), SITE(31601), t49984, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t49976, uint32_t(5)); });
(void)({ const double t49985 = 0.8; set(get(K_25430, NM(99), SITE(31602)), NM(135), Value(t49985), SITE(31603)); t49985; });
for (Walk t49986(listed({Value((-1.0)), Value(1.0)})); t49986.next();) { Value s2_25439 = t49986.now();
(void)({ const Value t49987 = P14_25436; ({ const Value t49988[] = {listed({listed({listed({Value((num(s2_25439) * 0.75)), Value(0.0)}), listed({Value((num(s2_25439) * 0.75)), Value(0.46)}), listed({Value((num(s2_25439) * 1.02)), Value(0.46)}), listed({Value((num(s2_25439) * 1.06)), Value(0.95)})})}), f2971(listed({Value(170.0), Value(150.0), Value(120.0)}), K_25430), Value(Jmax(1.0, (0.06 * m3_25435)))}; invoke(t49987, NM(205), SITE(31604), t49988, uint32_t(3)); }); });
}
if (taken_25434) {
{
double id_25440 = std::floor((num(({ const Value t49989[] = {Value(double(i32((X_25432 * 10.0)) | i32(0.0))), Value(5.0)}; call(G.hash_29, undefined, t49989, uint32_t(2)); })) * 1000000.0));
(void)f2919(K_25430, Value((X_25432 - 0.8)), Value(z_25433), ({ Obj* t49990 = object(5); copyInto(t49990, f2916(Value(id_25440))); t49990->put(NM(84), element(listed({TX(990), TX(991), TX(1149)}), Jmod(id_25440, 3.0))); t49990->put(NM(85), Value(1.0)); t49990->put(NM(117), Value(0.0)); t49990->put(NM(1), Value(id_25440)); Value{t49990}; }), -0.0);
if (truthy(Jmod(id_25440, 4.0))) {
(void)f2919(K_25430, Value((X_25432 + 0.8)), Value(z_25433), ({ Obj* t49991 = object(5); copyInto(t49991, f2916(Value((id_25440 + 3.0)))); t49991->put(NM(84), element(listed({TX(991), TX(990)}), Jmod(id_25440, 2.0))); t49991->put(NM(85), Value((-1.0))); t49991->put(NM(117), Value(0.0)); t49991->put(NM(1), Value((id_25440 + 2.0))); Value{t49991}; }), 0.0);
}
}
}
(void)({ const Value t49992 = P14_25436; ({ const Value t49993[] = {Value((-0.42)), Value(0.7), Value(0.84), Value(0.06), f2971(listed({Value(206.0), Value(196.0), Value(176.0)}), K_25430), Value(true)}; invoke(t49992, NM(204), SITE(31605), t49993, uint32_t(6)); }); });
(void)({ const Value t49994 = P14_25436; ({ const Value t49995[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.7)})})}), f2971(listed({Value(120.0), Value(126.0), Value(130.0)}), K_25430), Value(Jmax(1.0, (0.07 * m3_25435)))}; invoke(t49994, NM(205), SITE(31606), t49995, uint32_t(3)); }); });
return undefined;
}
// apron 84685
Value f3045(Value K_25941, Value t_25942) { 
for (Walk t51340(get(t_25942, NM(1348), SITE(32365))); t51340.next();) { Value h4_25943 = t51340.now();
(void)f3046(K_25941, h4_25943);
}
return undefined;
}
Value w3045(const Call& c) { (void)c;  return Value(f3045(c[0], c[1])); }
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
// function 88926
Value w3240(const Call& c) { (void)c;     Value q2_27431 = c[0]; 
return ({ const Value t54513 = get(q2_27431, NM(1516), SITE(34382)); truthy(t54513) ? t54513 : Value(0.0); });
}
// function 89879
Value w3329(const Call& c) { (void)c;     Value v_28101 = c[0]; 
return Value((num(v_28101) * 0.94));
}
// strip4 89948
Value f3344(Value za_28186, Value ha_28187, Value zb_28188, Value hb_28189, Value col_28190, Value c2_28140, Value l_28168, Value PX_28145, Value PY_28146, Value world_28144) { 
(void)({ const Value t56322 = c2_28140; invoke(t56322, NM(132), SITE(35280), nullptr, uint32_t(0)); });
(void)({ const Value t56323 = l_28168; ({ const Value t56324[] = {Value(function(w3345, "", 2, {c2_28140, PX_28145, za_28186, ha_28187, PY_28146, world_28144}, 2))}; invoke(t56323, NM(12), SITE(35281), t56324, uint32_t(1)); }); });
{ double i_28193 = (num(lengthOf(l_28168, SITE(35282))) - 1.0);
for (; (i_28193 >= 0.0); (i_28193 = (i_28193 - 1.0))) {
(void)({ const Value t56326 = c2_28140; ({ const Value t56327[] = {({ const Value t56328[] = {element(l_28168, i_28193), ({ const Value t56329[] = {element(l_28168, i_28193)}; call(zb_28188, undefined, t56329, uint32_t(1)); })}; call(PX_28145, undefined, t56328, uint32_t(2)); }), ({ Value t56332 = element(l_28168, i_28193); Value t56333 = ({ const Value t56330[] = {element(l_28168, i_28193)}; call(zb_28188, undefined, t56330, uint32_t(1)); }); f3341(t56332, t56333, ({ const Value t56331[] = {element(l_28168, i_28193)}; call(hb_28189, undefined, t56331, uint32_t(1)); }), PY_28146, world_28144); })}; invoke(t56326, NM(138), SITE(35283), t56327, uint32_t(2)); }); });
} }
(void)({ const Value t56334 = c2_28140; invoke(t56334, NM(137), SITE(35284), nullptr, uint32_t(0)); });
(void)({ const Value t56335 = col_28190; set(c2_28140, NM(49), t56335, SITE(35285)); t56335; });
(void)({ const Value t56336 = c2_28140; invoke(t56336, NM(134), SITE(35286), nullptr, uint32_t(0)); });
return undefined;
}
// function 90320
Value w3374(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28449 = c.fn->held_()[0];  Value X_28453 = c[0]; 
return ({ Value t56963; t56963 = ({ const Value t56965 = ({ const Value t56964[] = {K_28449, X_28453}; call(G.lookAt2_2696, undefined, t56964, uint32_t(2)); }); if (t56965.none()) goto L56962; get(t56965, NM(351), SITE(35637)); }); L56962: t56963; });
}
// lanterngate 90945
Value f3423(Value K_28777, Value i_28778, Value T4_28779) { Globals& G = *now_; 
Value P14_28780 = ({ const Value t57960[] = {K_28777, T4_28779}; call(G.at6_2743, undefined, t57960, uint32_t(2)); }); Value s2_28781 = get(i_28778, NM(72), SITE(36083));
(void)f3390(K_28777, P14_28780, 0.0, 11.6, made(SHAPE(535), {Value(1.0), TX(2167), TX(2168), s2_28781}));
for (Walk t57961(listed({Value((-1.0)), Value(1.0)})); t57961.next();) { Value d_28783 = t57961.now();
{
(void)({ const Value t57962[] = {K_28777, P14_28780, Value((num(d_28783) * 9.0)), Value(2.4)}; call(G.lantern_2737, undefined, t57962, uint32_t(4)); });
}
}
Value t_28782 = ({ const Value t57963[] = {K_28777}; call(G.hourOf_2628, undefined, t57963, uint32_t(1)); });
if ((less(t_28782, Value(6.0), 1) && less(t_28782, Value(22.0), 0))) {
{
{ double e_28784 = 0.0;
for (; (e_28784 < 5.0); (e_28784 = (e_28784 + 1.0))) {
(void)({ const Value t57965[] = {K_28777, get(i_28778, NM(81), SITE(36084)), Value(({ double t57966 = (num(get(i_28778, NM(74), SITE(36085))) - 0.7); (t57966 - (0.2 * Jmod(e_28784, 3.0))); })), Value(({ double t57967 = (num(s2_28781) * 5.0); (t57967 + e_28784); })), Value(24.0), Value((0.7 + (0.1 * e_28784))), ((Jmod(e_28784, 3.0) == 0.0) ? made(SHAPE(534), {TX(2169)}) : Value(object()))}; call(G.goes_2747, undefined, t57965, uint32_t(7)); });
} }
(void)({ const Value t57968[] = {K_28777, add(get(i_28778, NM(81), SITE(36086)), Value(7.0)), Value((num(get(i_28778, NM(74), SITE(36087))) - 0.7)), Value(2.0), s2_28781, Value(5.0), made(SHAPE(92), {TX(607)})}; call(G.crowd_2745, undefined, t57968, uint32_t(7)); });
}
}
return undefined;
}
Value w3423(const Call& c) { (void)c;  return Value(f3423(c[0], c[1], c[2])); }
// function 90994
Value w3428(const Call& c) { (void)c;   const double a2_28821 = num(c.fn->held_()[0]); const double w_28816 = num(c.fn->held_()[1]);  Value __28825 = c[0]; Value k_28826 = c[1]; 
return listed({listed({Value((a2_28821 + 0.2)), Value((0.4 + (num(k_28826) * 0.4)))}), listed({Value(((a2_28821 + w_28816) - 0.2)), Value((0.4 + (num(k_28826) * 0.4)))})});
}
// function 95509
Value w3526(const Call& c) { (void)c;   const Value ro_29554 = c.fn->held_()[0];  Value p2_29580 = c[0]; 
return add(f3520(p2_29580), Value(0.4));
}
// atCut 98192
Value f3599(Value a2_30108, Value b_30109, Value cut3_30095, Value c0_30096, Value c1_30097) { Globals& G = *now_; 
return ({ const Value t61219 = cut3_30095; !truthy(t61219) ? t61219 : Value(((less(({ const Value t61215[] = {Value((num(element(a2_30108, 0.0)) - num(c0_30096)))}; call(G.abs10_2978, undefined, t61215, uint32_t(1)); }), Value(0.001), 0) && less(({ const Value t61216[] = {Value((num(element(b_30109, 0.0)) - num(c0_30096)))}; call(G.abs10_2978, undefined, t61216, uint32_t(1)); }), Value(0.001), 0)) || (less(({ const Value t61217[] = {Value((num(element(a2_30108, 0.0)) - num(c1_30097)))}; call(G.abs10_2978, undefined, t61217, uint32_t(1)); }), Value(0.001), 0) && less(({ const Value t61218[] = {Value((num(element(b_30109, 0.0)) - num(c1_30097)))}; call(G.abs10_2978, undefined, t61218, uint32_t(1)); }), Value(0.001), 0)))); });
}
// function 98332
Value w3639(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_30112 = c.fn->held_()[0]; Box* B8_30124 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_30329 = c[0]; 
return Value((((((!equal(q2_30329, s2_30112) && ({ Value t61436 = get(q2_30329, NM(86), SITE(38317)); less(t61436, get(s2_30112, NM(86), SITE(38318)), 1); })) && less(({ const Value t61437[] = {get(q2_30329, NM(297), SITE(38319)), get(q2_30329, NM(597), SITE(38320)), get(s2_30112, NM(297), SITE(38321)), get(s2_30112, NM(597), SITE(38322))}; call(G.cross2_2987, undefined, t61437, uint32_t(4)); }), Value(0.1), 1)) && ({ Value t61438 = get(q2_30329, NM(599), SITE(38323)); less(t61438, add(get(s2_30112, NM(598), SITE(38324)), Value(2.0)), 1); })) && ({ Value t61439 = get(q2_30329, NM(169), SITE(38325)); less(t61439, add(B8_30124->v, Value(0.2)), 0); })) && less(get(q2_30329, NM(155), SITE(38326)), Value(2.0), 1)));
}
// blob3 98900
Value f3738(double x_30881, double y_30882, double rx_30883, double ry_30884, Value col_30885, Value L2_30858) { 
return ({ const Value t62138 = L2_30858; ({ const Value t62139[] = {listed({Value(1.0), listed({Value(x_30881), Value(y_30882), Value(rx_30883), Value(ry_30884)}), Value(0.0), col_30885})}; invoke(t62138, NM(5), SITE(38915), t62139, uint32_t(1)); }); });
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
// rear 101767
Value w3818(const Call& c) { (void)c;   const Value rear2_31393 = c.fn->held_()[0]; const Value base9_31383 = c.fn->held_()[1]; const double N8_31387 = num(c.fn->held_()[2]);  Value y_31415 = c[0]; 
return f3812(rear2_31393, y_31415, base9_31383, N8_31387);
}
// uH 102170
Value f3901(Value p_31842, Value xH_31788, double kH_31787, double S37_31760, double yH_31789, double zH_31785, double TT_31762) { 
return listed({Value((num(add(xH_31788, Value((num(element(p_31842, 0.0)) * kH_31787)))) / S37_31760)), Value(((yH_31789 - ((num(element(p_31842, 2.0)) - zH_31785) * kH_31787)) / TT_31762))});
}
Value w3901(const Call& c) { (void)c; const Value xH_31788 = c.fn->held_()[0]; const double kH_31787 = num(c.fn->held_()[1]); const double S37_31760 = num(c.fn->held_()[2]); const double yH_31789 = num(c.fn->held_()[3]); const double zH_31785 = num(c.fn->held_()[4]); const double TT_31762 = num(c.fn->held_()[5]); return Value(f3901(c[0], xH_31788, kH_31787, S37_31760, yH_31789, zH_31785, TT_31762)); }
// function 102518
Value w3985(const Call& c) { (void)c;   const double zH_31785 = num(c.fn->held_()[0]); const Value Ol_31774 = c.fn->held_()[1]; const Value len_31766 = c.fn->held_()[2];  const Value t64518 = listOf(c[0]); Value y_32279 = element(t64518, 0.0); Value e_32280 = element(t64518, 1.0); 
return listed({add(Value(zH_31785), y_32279), add(f3902(add(Value(zH_31785), y_32279), Ol_31774, len_31766), e_32280), Value((num(f3902(add(Value(zH_31785), y_32279), Ol_31774, len_31766)) - 2.0))});
}
// function 105206
Value w4071(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_32700 = c.fn->held_()[0];   
(void)({ const Value t65279 = P14_32700; ({ const Value t65280[] = {({ const Value t65281[] = {Value((-116.0)), Value(118.0), Value(116.0), Value(392.0)}; call(G.bx_3162, undefined, t65281, uint32_t(4)); }), listed({Value(22.0), Value(26.0), Value(29.0)})}; invoke(t65279, NM(154), SITE(40527), t65280, uint32_t(2)); }); });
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
// glyph 131069
double f4191(Value x_33565, Value i_33566, double px3_33567, Value py2_33568, double k_33569, Value dist_33570, Value o_33571) { Globals& G = *now_; if (missing(o_33571)) o_33571 = Value(object()); 
Value a2_33572 = element(G.ART_1119, i_33566); Value q2_33573 = ({ const Value t67295 = get(a2_33572, NM(1740), SITE(41589)); !t67295.none() ? t67295 : get(a2_33572, NM(507), SITE(41590)); }); Value nose_33574 = add(q2_33573, Value(({ double t67297 = (num(get(a2_33572, NM(507), SITE(41591))) - num(q2_33573)); (t67297 * num(({ const Value t67296 = get(o_33571, NM(971), SITE(41592)); truthy(t67296) ? t67296 : Value(0.0); }))); })));
(void)({ double t67299 = (px3_33567 - (num(nose_33574) * k_33569)); f1558(x_33565, i_33566, Value(t67299), py2_33568, Value(k_33569), ({ Obj* t67298 = object(2); t67298->put(NM(516), Value((num(dist_33570) / num(get(element(get(a2_33572, NM(552), SITE(41593)), 0.0), NM(97), SITE(41594)))))); copyInto(t67298, o_33571); Value{t67298}; })); });
return (num(lengthOf(a2_33572, SITE(41595))) * k_33569);
}
// function 139429
Value w4267(const Call& c) { Globals& G = *now_; (void)c;   const Value k_33980 = c.fn->held_()[0];  Value c2_33989 = c[0]; 
return Value((({ Value t68032 = get(c2_33989, NM(78), SITE(42266)); equal(t68032, get(element(G.KITS_161, k_33980), NM(31), SITE(42267))); }) && !truthy(get(c2_33989, NM(1804), SITE(42268)))));
}
// function 139298
Value w4340(const Call& c) { (void)c;   const Value e_34182 = c.fn->held_()[0];  Value x_34185 = c[0]; 
return Value(!equal(x_34185, e_34182));
}
// prace 140086
Value w4414(const Call& c) { Globals& G = *now_; (void)c;   const Value r_34398 = c.fn->held_()[0]; const Value q2_34397 = c.fn->held_()[1];   
return glue({({ const Value t69262[] = {({ const Value t69263[] = {r_34398}; call(G.he_4194, undefined, t69263, uint32_t(1)); })}; call(G.cap2_4196, undefined, t69262, uint32_t(1)); }), TX(2846), ({ const Value t69264[] = {r_34398}; call(G.his_4195, undefined, t69264, uint32_t(1)); }), TX(2847), ({ const Value t69265[] = {r_34398}; call(G.he_4194, undefined, t69265, uint32_t(1)); }), TX(2848), ({ const Value t69266[] = {get(get(q2_34397, NM(192), SITE(43349)), NM(1934), SITE(43350))}; call(G.money_4132, undefined, t69266, uint32_t(1)); }), TX(2849)});
}
// function 141395
Value w4477(const Call& c) { (void)c;     Value x_34634 = c[0]; 
return element(x_34634, 1.0);
}
// function 141458
Value w4480(const Call& c) { (void)c;     Value x_34649 = c[0]; 
return get(x_34649, NM(86), SITE(44261));
}
// function 142267
Value w4584(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34929 = c.fn->held_()[0];  Value c2_34977 = c[0]; 
return ({ const Value t71598[] = {s2_34929, ({ Obj* t71599 = object(1); copyInto(t71599, c2_34977); Value{t71599}; })}; call(G.guard_4343, undefined, t71598, uint32_t(2)); });
}
// function 143794
Value w4687(const Call& c) { (void)c;   const Value P14_35360 = c.fn->held_()[0];  Value p2_35376 = c[0]; 
return ({ const Value t72501 = p2_35376; ({ const Value t72502[] = {Value((-0.05)), Value(0.0), add(get(get(get(P14_35360, NM(6), SITE(46305)), NM(503), SITE(46306)), NM(32), SITE(46307)), Value(0.1)), Value(0.05), TX(3618)}; invoke(t72501, NM(97), SITE(46308), t72502, uint32_t(5)); }); });
}
// function 144108
Value w4703(const Call& c) { Globals& G = *now_; (void)c;   const Value y_35439 = c.fn->held_()[0]; const double v_35438 = num(c.fn->held_()[1]);  Value p2_35445 = c[0]; 
(void)({ const Value t72641 = p2_35445; ({ const Value t72642[] = {Value(0.0), Value(0.45), Value(0.5)}; invoke(t72641, NM(281), SITE(46395), t72642, uint32_t(3)); }); });
(void)({ const Value t72643[] = {p2_35445, Value(Jmax(0.14, (num(y_35439) - 0.035))), Value((0.4 + (0.4 * v_35438)))}; call(G.jack_3722, undefined, t72643, uint32_t(3)); });
(void)({ const Value t72644[] = {p2_35445, Value(Jmax(0.14, (num(y_35439) - 0.035)))}; call(G.wood3_4417, undefined, t72644, uint32_t(2)); });
return undefined;
}
// at 144147
Value w4715(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_35466 = num(c.fn->held_()[0]); const Value a2_35463 = c.fn->held_()[1]; const Value c2_35461 = c.fn->held_()[2]; const Value x_35469 = c.fn->held_()[3]; const double d_35468 = num(c.fn->held_()[4]); const Value ex_35467 = c.fn->held_()[5]; const Value y02_35470 = c.fn->held_()[6]; const Value up6_35465 = c.fn->held_()[7];  Value t_35474 = c[0]; 
if (less(t_35474, Value(cut3_35466), 3)) {
{
Value q2_35477 = ({ const Value t72686 = a2_35463; ({ const Value t72687[] = {t_35474}; invoke(t72686, NM(6), SITE(46421), t72687, uint32_t(1)); }); });
for (Walk t72688(get(q2_35477, NM(2050), SITE(46422))); t72688.next();) { Value m4_35478 = t72688.now();
(void)({ const Value t72689 = get(c2_35461, NM(877), SITE(46423)); set(m4_35478, NM(877), t72689, SITE(46424)); t72689; });
}
return q2_35477;
}
}
double run9_35475 = ({ Value t72692 = ({ const Value t72690[] = {t_35474, Value(0.6), Value(0.75)}; call(G.S16_4411, undefined, t72690, uint32_t(3)); }); (num(t72692) * (1.0 - (0.55 * num(({ const Value t72691[] = {t_35474, Value(1.5), Value(cut3_35466)}; call(G.S16_4411, undefined, t72691, uint32_t(3)); }))))); }); Value m3_35476 = ({ const Value t72693[] = {t_35474, get(c2_35461, NM(877), SITE(46425)), x_35469, Value(d_35468), made(SHAPE(92), {(less(t_35474, Value(0.7), 0) ? TX(3642) : ({ 0.0; undefined; }))})}; call(G.lies2_4418, undefined, t72693, uint32_t(5)); });
if (less(t_35474, Value(0.7), 0)) {
(void)({ const Value t72694[] = {m3_35476, add(ex_35467, Value((d_35468 * 0.12))), add(y02_35470, Value((0.03 * num(({ const Value t72695[] = {Value(Jmin(num(t_35474), 0.6)), Value(0.02)}; call(G.swing2_4399, undefined, t72695, uint32_t(2)); })))))}; call(G.reach4_4414, undefined, t72694, uint32_t(3)); });
} else {
(void)({ const Value t72696[] = {m3_35476, add(ex_35467, Value((d_35468 * 0.5))), Value((G.LIE_4413 + 0.34))}; call(G.reach4_4414, undefined, t72696, uint32_t(3)); });
}
return made(SHAPE(759), {made(SHAPE(235), {up6_35465}), listed({m3_35476}), listed({({ const Value t72697[] = {x_35469, Value(d_35468)}; call(G.board7_4415, undefined, t72697, uint32_t(2)); })}), listed({Value(function(w4716, "", 1, {ex_35467, t_35474, Value(run9_35475), y02_35470}, 2))})});
}
// at 144196
Value w4733(const Call& c) { (void)c;   const Value at11_35517 = c.fn->held_()[0]; const Value a2_35515 = c.fn->held_()[1]; const Value c2_35501 = c.fn->held_()[2]; const double T1_35516 = num(c.fn->held_()[3]); const Value y02_35511 = c.fn->held_()[4]; const double y12_35512 = num(c.fn->held_()[5]); const bool swap3_35507 = truthy(c.fn->held_()[6]); const Value X_35510 = c.fn->held_()[7]; const double end_35513 = num(c.fn->held_()[8]); const double mx_35514 = num(c.fn->held_()[9]); const Value up6_35509 = c.fn->held_()[10]; const Value i1_35505 = c.fn->held_()[11]; const Value i2_35506 = c.fn->held_()[12];  Value t_35533 = c[0]; 
if (less(t_35533, Value(8.7), 0)) {
return f4726(t_35533, T1_35516, y02_35511, y12_35512, swap3_35507, X_35510, end_35513, c2_35501, mx_35514, up6_35509, i1_35505, i2_35506);
}
Value q2_35534 = ({ const Value t72788 = a2_35515; ({ const Value t72789[] = {t_35533}; invoke(t72788, NM(6), SITE(46470), t72789, uint32_t(1)); }); });
for (Walk t72790(get(q2_35534, NM(2050), SITE(46471))); t72790.next();) { Value m3_35535 = t72790.now();
if (equal(get(m3_35535, NM(877), SITE(46472)), TX(2701))) {
(void)({ const Value t72791 = get(c2_35501, NM(877), SITE(46473)); set(m3_35535, NM(877), t72791, SITE(46474)); t72791; });
}
}
return q2_35534;
}
// function 145004
Value w4791(const Call& c) { (void)c;     Value p2_35732 = c[0]; 
return ({ const Value t73316 = p2_35732; ({ const Value t73317[] = {Value(0.19), Value(0.79), Value(function(w4792, "", 1, {}, 2))}; invoke(t73316, NM(404), SITE(46750), t73317, uint32_t(3)); }); });
}
// function 145367
Value w4815(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_35846 = c.fn->held_()[0];  Value p2_35859 = c[0]; 
(void)({ const Value t73591 = p2_35859; ({ const Value t73592[] = {Value(0.0), Value(0.0), Value(0.6), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t73591, NM(280), SITE(46912), t73592, uint32_t(5)); }); });
(void)({ const Value t73593 = p2_35859; ({ const Value t73594[] = {Value(0.0), Value(0.0), Value(0.14), TX(3811), Value(0.0)}; invoke(t73593, NM(80), SITE(46913), t73594, uint32_t(5)); }); });
(void)({ const Value t73595 = p2_35859; ({ const Value t73596[] = {Value(0.05), Value(0.03), Value(0.12), ({ const Value t73597[] = {up6_35846}; call(G.css10_4500, undefined, t73597, uint32_t(1)); }), Value(0.0)}; invoke(t73595, NM(80), SITE(46914), t73596, uint32_t(5)); }); });
return undefined;
}
// function 145508
Value w4838(const Call& c) { (void)c;   const Value dim6_35845 = c.fn->held_()[0];  Value p2_35928 = c[0]; 
(void)({ const Value t73857 = p2_35928; ({ const Value t73858[] = {TX(3847), Value(0.17), Value(0.06), Value(0.2), ({ const Value t73859[] = {TX(3843)}; call(dim6_35845, undefined, t73859, uint32_t(1)); })}; invoke(t73857, NM(93), SITE(47032), t73858, uint32_t(5)); }); });
return undefined;
}
// function 146124
Value w4864(const Call& c) { (void)c;     Value p3_36031 = c[0]; 
(void)({ const Value t74329 = p3_36031; ({ const Value t74330[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.42), TX(3941), Value(1.0), Value(0.02)}; invoke(t74329, NM(97), SITE(47270), t74330, uint32_t(7)); }); });
(void)({ const Value t74331 = p3_36031; ({ const Value t74332[] = {Value(0.03), Value(0.12), Value(0.24), Value(0.22), TX(197), Value(1.0), Value(0.02)}; invoke(t74331, NM(97), SITE(47271), t74332, uint32_t(7)); }); });
{ double n3_36032 = 0.0;
for (; (n3_36032 < 4.0); (n3_36032 = (n3_36032 + 1.0))) {
(void)({ const Value t74334 = p3_36031; ({ const Value t74335[] = {Value((0.06 + (n3_36032 * 0.06))), Value(0.06), Value(0.014), TX(2428), Value(0.0)}; invoke(t74334, NM(80), SITE(47272), t74335, uint32_t(5)); }); });
} }
return undefined;
}
// function 146328
Value w4903(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35994 = c.fn->held_()[0]; const Value H5_36004 = c.fn->held_()[1];  Value p2_36093 = c[0]; 
(void)({ const Value t74546 = p2_36093; ({ const Value t74547[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t74546, NM(281), SITE(47377), t74547, uint32_t(3)); }); });
for (Walk t74548(listed({Value(0.02), Value(0.36), Value(0.7)})); t74548.next();) { Value a2_36098 = t74548.now();
(void)({ const Value t74549 = p2_36093; ({ const Value t74550[] = {a2_36098, Value(0.0), Value(0.08), Value(0.09), TX(3698)}; invoke(t74549, NM(97), SITE(47378), t74550, uint32_t(5)); }); });
}
(void)({ const Value t74551 = p2_36093; ({ const Value t74552[] = {Value(0.0), Value(0.09), Value(0.8), Value(0.03), TX(3762)}; invoke(t74551, NM(97), SITE(47379), t74552, uint32_t(5)); }); });
Value e_36094 = ({ const Value t74553 = get(s2_35994, NM(2089), SITE(47380)); !t74553.none() ? t74553 : Value(7.0); }); const Value t74555 = listOf(({ const Value t74554[] = {e_36094}; call(G.engineSize_3728, undefined, t74554, uint32_t(1)); })); Value W6_36095 = element(t74555, 0.0); Value Hh_36096 = element(t74555, 1.0); double z_36097 = ({ double t74556 = (0.72 / num(W6_36095)); Jmin(Jmin(1.0, t74556), (0.72 / num(Hh_36096))); });
(void)({ const Value t74557 = p2_36093; ({ const Value t74558[] = {Value(0.4), Value(0.12), Value(function(w4904, "", 1, {e_36094}, 2)), Value(0.0), Value(z_36097)}; invoke(t74557, NM(404), SITE(47381), t74558, uint32_t(5)); }); });
(void)({ const Value t74559 = p2_36093; ({ const Value t74560[] = {glue({TX(4002), Value((0.2 + (num(Hh_36096) * z_36097))), TX(3409), Value((0.22 + (num(Hh_36096) * z_36097))), TX(4003), Value((0.2 + (num(Hh_36096) * z_36097))), TX(4004)}), TX(4005), TX(4006), Value(0.006)}; invoke(t74559, NM(755), SITE(47382), t74560, uint32_t(4)); }); });
(void)({ const Value t74561 = p2_36093; ({ const Value t74562[] = {Value(0.62), Value(0.3), Value(function(w4905, "", 1, {}, 2)), Value((-0.08))}; invoke(t74561, NM(404), SITE(47383), t74562, uint32_t(4)); }); });
if (less(lengthOf(get(H5_36004, NM(1860), SITE(47384)), SITE(47385)), Value(1.0), 1)) {
(void)({ const Value t74563 = p2_36093; ({ const Value t74564[] = {glue({TX(4007), Value((num(lengthOf(get(H5_36004, NM(1860), SITE(47386)), SITE(47387))) - 1.0)), TX(4008)}), Value(0.4), Value(0.025), Value(0.036), TX(3710)}; invoke(t74563, NM(93), SITE(47388), t74564, uint32_t(5)); }); });
}
return undefined;
}
// function 147724
Value w5052(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36543 = c[0]; 
return ({ const Value t75522[] = {p2_36543, Value(1.0)}; call(G.shadesOn_4571, undefined, t75522, uint32_t(2)); });
}
// function 148332
Value w5195(const Call& c) { Globals& G = *now_; (void)c;     Value p2_37074 = c[0]; 
return ({ const Value t76491[] = {p2_37074}; call(G.silencer_3732, undefined, t76491, uint32_t(1)); });
}
// talk2 149497
Value f5251(Value ctx_37321, Value st4_37322, Value id_37323) { Globals& G = *now_; 
Value q2_37324 = get(st4_37322, NM(1904), SITE(48792));
(void)({ const Value t76890[] = {G.soon_4672}; call(global(NM(1219), SITE(48793)), undefined, t76890, uint32_t(1)); });
if ((!truthy(q2_37324) || !truthy(ctx_37321))) {
return undefined;
}
(void)({ const Value t76891 = G.voice2_4670; ({ const Value t76892[] = {ctx_37321, get(st4_37322, NM(392), SITE(48794))}; invoke(t76891, NM(539), SITE(48795), t76892, uint32_t(2)); }); });
Value now3_37325 = call(G.clock3_4673, undefined, nullptr, uint32_t(0)); double rest5_37326 = (num(G.until_4671) - num(now3_37325)); double first3_37327 = Jmax(0.0, (-num(get(q2_37324, NM(93), SITE(48796)))));
if ((((rest5_37326 <= 0.0) || (rest5_37326 > 1.6)) || !truthy(get(get(G.voice2_4670, NM(171), SITE(48797)), NM(148), SITE(48798))))) {
(void)({ const Value t76893 = G.voice2_4670; invoke(t76893, NM(912), SITE(48799), nullptr, uint32_t(0)); });
}

if (truthy(({ const bool t76894 = ((rest5_37326 > first3_37327) && (rest5_37326 <= 1.6)); !t76894 ? Value(t76894) : get(get(G.voice2_4670, NM(171), SITE(48800)), NM(148), SITE(48801)); }))) {
{
(void)({ const double t76895 = Jmin(num(get(q2_37324, NM(93), SITE(48802))), ((-rest5_37326) - 0.12)); set(q2_37324, NM(93), Value(t76895), SITE(48803)); t76895; });
(void)(G.soon_4672 = ({ const Value t76896[] = {Value(function(w5253, "", 0, {st4_37322, q2_37324, id_37323}, 2)), Value(((rest5_37326 + 0.12) * 1000.0))}; call(global(NM(999), SITE(48804)), undefined, t76896, uint32_t(2)); }));
}
} else {
(void)f5252(first3_37327, id_37323, st4_37322, q2_37324);
}
return undefined;
}
// rulesChanged 157114
Value f5400(Value tuning_37905) { Globals& G = *now_; 
if (truthy(get(G.S36_4966, NM(2158), SITE(50076)))) {
{
(void)({ Value t78242 = get(G.runs3_5135, NM(1344), SITE(50088)); ({ const Value t78241 = ({ Obj* t78236 = object(5); copyInto(t78236, get(get(G.runs3_5135, NM(1344), SITE(50077)), NM(2184), SITE(50078))); t78236->put(NM(204), get(get(G.S36_4966, NM(2184), SITE(50079)), NM(204), SITE(50080))); t78236->put(NM(233), get(get(G.S36_4966, NM(2184), SITE(50081)), NM(233), SITE(50082))); t78236->put(NM(1017), get(get(G.S36_4966, NM(2184), SITE(50083)), NM(1017), SITE(50084))); copyInto(t78236, ({ const Value t78237 = global(NM(2), SITE(50085)); ({ const Value t78238[] = {({ const Value t78239 = G.TASTE_3518; ({ const Value t78240[] = {Value(function(w5401, "", 1, {}, 2))}; invoke(t78239, NM(41), SITE(50086), t78240, uint32_t(1)); }); })}; invoke(t78237, NM(1053), SITE(50087), t78238, uint32_t(1)); }); })); Value{t78236}; }); set(t78242, NM(2184), t78241, SITE(50089)); t78241; }); });
(void)({ const Value t78243 = G.store4_3934; ({ const Value t78244[] = {TX(4432), get(get(G.runs3_5135, NM(1344), SITE(50090)), NM(2184), SITE(50091))}; invoke(t78243, NM(150), SITE(50092), t78244, uint32_t(2)); }); });
(void)f5373();
(void)f5411();
return undefined;
}
}
(void)({ const Value t78245 = G.store4_3934; ({ const Value t78246[] = {TX(4433), get(G.S36_4966, NM(395), SITE(50093))}; invoke(t78245, NM(150), SITE(50094), t78246, uint32_t(2)); }); });
(void)({ const Value t78247 = G.store4_3934; ({ const Value t78248[] = {TX(4432), get(G.S36_4966, NM(2184), SITE(50095))}; invoke(t78247, NM(150), SITE(50096), t78248, uint32_t(2)); }); });
if (truthy(({ const bool t78251 = less(get(get(G.S36_4966, NM(2184), SITE(50097)), NM(2185), SITE(50098)), Value(2.0), 0); !t78251 ? Value(t78251) : lengthOf(({ const Value t78249 = global(NM(2), SITE(50099)); ({ const Value t78250[] = {get(G.S36_4966, NM(1880), SITE(50100))}; invoke(t78249, NM(415), SITE(50101), t78250, uint32_t(1)); }); }), SITE(50102)); }))) {
{
(void)({ Value t78253 = G.S36_4966; ({ const Value t78252 = Value(object()); set(t78253, NM(1880), t78252, SITE(50103)); t78252; }); });
(void)({ const Value t78254 = G.store4_3934; ({ const Value t78255[] = {TX(4352), Value(object())}; invoke(t78254, NM(150), SITE(50104), t78255, uint32_t(2)); }); });
}
}
(void)f5373();
if (equal(get(G.S36_4966, NM(988), SITE(50105)), TX(15))) {
{
(void)({ const Value t78256 = G.host3_4947; ({ const Value t78257[] = {TX(4415)}; invoke(t78256, NM(2174), SITE(50106), t78257, uint32_t(1)); }); });
if (less(get(get(G.S36_4966, NM(2184), SITE(50107)), NM(2185), SITE(50108)), Value(2.0), 0)) {
(void)({ const Value t78258 = G.host3_4947; ({ const Value t78259[] = {TX(2955)}; invoke(t78258, NM(2174), SITE(50109), t78259, uint32_t(1)); }); });
}
}
}
(void)f5365(Value(false));
(void)({ const Value t78260 = G.host3_4947; ({ const Value t78261[] = {TX(2552), made(SHAPE(946), {Value(13.0), ((equal(get(G.S36_4966, NM(988), SITE(50114)), TX(2607)) && !truthy(get(G.S36_4966, NM(2158), SITE(50115)))) ? get(G.S36_4966, NM(2180), SITE(50110)) : get(get(get(G.S36_4966, NM(898), SITE(50111)), NM(1983), SITE(50112)), NM(414), SITE(50113)))})}; invoke(t78260, NM(2174), SITE(50116), t78261, uint32_t(2)); }); });
if (equal(get(G.S36_4966, NM(288), SITE(50117)), TX(178))) {
(void)({ const Value t78262 = G.garage2_5133; ({ const Value t78263[] = {call(G.mineNow_4978, undefined, nullptr, uint32_t(0))}; invoke(t78262, NM(425), SITE(50118), t78263, uint32_t(1)); }); });
}
return undefined;
}
// farOf 467
Value w5524(const Call& c) { Globals& G = *now_; (void)c;     Value q2_38217 = c[0]; 
return ({ Value t79853 = ({ Value t79852 = ({ Value t79851 = ({ const Value t79849[] = {q2_38217}; call(G.base_39, undefined, t79849, uint32_t(1)); }); add(t79851, Value(({ double t79850 = G.LANE_32; (t79850 * (num(get(q2_38217, NM(191), SITE(51787))) - 1.0)); }))); }); add(t79852, Value(G.HALF_34)); }); add(t79853, get(q2_38217, NM(305), SITE(51788))); });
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
// function 3831
Value w5844(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_40179 = c.fn->held_()[0]; const Value clk2_39110 = c.fn->held_()[1]; const Value clamp50_39112 = c.fn->held_()[2]; const Value N8_40184 = c.fn->held_()[3]; const Value hub2_40185 = c.fn->held_()[4];  Value f3_40186 = c[0]; Value i_40187 = c[1]; 
const Value t84495 = listOf(element(get(self, NM(1121), SITE(55056)), i_40187)); Value X_40188 = element(t84495, 0.0); Value y_40189 = element(t84495, 1.0);
(void)({ const Value t84496 = p_40179; ({ const Value t84497[] = {X_40188, y_40189, ({ const Value t84498[] = {Value(((-56.0) + (112.0 * num(({ const Value t84499[] = {f3_40186, Value((-0.02)), Value(1.02)}; call(clamp50_39112, undefined, t84499, uint32_t(3)); })))))}; call(clk2_39110, undefined, t84498, uint32_t(1)); }), TX(4826), Value(19.0), Value(2.4), N8_40184, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t84496, NM(522), SITE(55057), t84497, uint32_t(9)); }); });
(void)({ const Value t84500 = p_40179; ({ const Value t84501[] = {X_40188, y_40189, Value(5.4), hub2_40185}; invoke(t84500, NM(207), SITE(55058), t84501, uint32_t(4)); }); });
return undefined;
}
// function 4058
Value w5868(const Call& c) { (void)c;   const Value p_40349 = c.fn->held_()[0];  const Value t84837 = listOf(c[0]); Value c2_40361 = element(t84837, 0.0); Value on13_40362 = element(t84837, 1.0); Value i_40363 = c[1]; 
return ({ const Value t84838 = p_40349; ({ const Value t84839[] = {Value(((-29.0) + (num(i_40363) * 15.0))), Value(64.0), Value(11.0), Value(6.0), Value(1.4), (truthy(on13_40362) ? c2_40361 : TX(5094))}; invoke(t84838, NM(204), SITE(55256), t84839, uint32_t(6)); }); });
}
// wood 4941
Value w5908(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_40619 = c[0]; Value t_40620 = c[1]; Value w_40621 = c[2]; Value h4_40622 = c[3]; Value r_40623 = c[4]; Value dark4_40624 = c[5]; Value light4_40625 = c[6]; Value t85260 = c[7]; if (t85260.undef()) t85260 = Value(5.0); Value seed2_40626 = t85260; 
Value x_40627 = get(self, NM(0), SITE(55532));
(void)({ const Value t85261 = self; ({ const Value t85262[] = {l_40619, t_40620, w_40621, h4_40622, r_40623, ({ const Value t85263 = self; ({ const Value t85264[] = {l_40619, t_40620, add(l_40619, Value((num(w_40621) * 0.3))), add(t_40620, h4_40622), light4_40625, dark4_40624, light4_40625, dark4_40624}; invoke(t85263, NM(1031), SITE(55533), t85264, uint32_t(8)); }); })}; invoke(t85261, NM(204), SITE(55534), t85262, uint32_t(6)); }); });
(void)({ const Value t85265 = x_40627; invoke(t85265, NM(54), SITE(55535), nullptr, uint32_t(0)); });
(void)({ const Value t85266 = x_40627; invoke(t85266, NM(254), SITE(55536), nullptr, uint32_t(0)); });
Box* s2_40628 = box(seed2_40626);

{ double i_40630 = 0.0;
for (; (i_40630 < 46.0); (i_40630 = (i_40630 + 1.0))) {
{
Value y_40631 = add(t_40620, Value(((num(h4_40622) * i_40630) / 45.0))); double a2_40632 = (2.0 + (f5909(s2_40628) * 5.0)); double f3_40633 = (0.02 + (f5909(s2_40628) * 0.03)); double p_40634 = (f5909(s2_40628) * 9.0);
(void)({ const Value t85268 = (truthy(double(i32(i_40630) & i32(1.0))) ? TX(5389) : TX(5390)); set(x_40627, NM(131), t85268, SITE(55537)); t85268; });
(void)({ const double t85269 = (0.5 + (f5909(s2_40628) * 1.6)); set(x_40627, NM(135), Value(t85269), SITE(55538)); t85269; });
(void)({ const Value t85270 = x_40627; invoke(t85270, NM(132), SITE(55539), nullptr, uint32_t(0)); });
{ Value q2_40635 = l_40619;
for (; ({ Value t85272 = q2_40635; less(t85272, add(l_40619, w_40621), 2); }); (void)(q2_40635 = add(q2_40635, Value(5.0)))) {
(void)({ const Value t85273 = x_40627; ({ const Value t85274[] = {q2_40635, ({ Value t85275 = add(y_40631, Value((std::sin(((num(q2_40635) * f3_40633) + p_40634)) * a2_40632))); add(t85275, Value(((std::sin((((num(q2_40635) * f3_40633) * 2.7) + (p_40634 * 2.0))) * a2_40632) * 0.4))); })}; invoke(t85273, NM(138), SITE(55540), t85274, uint32_t(2)); }); });
} }
(void)({ const Value t85276 = x_40627; invoke(t85276, NM(136), SITE(55541), nullptr, uint32_t(0)); });
}
} }
{ double i_40636 = 0.0;
for (; (i_40636 < 9.0); (i_40636 = (i_40636 + 1.0))) {
{
Value px3_40637 = add(l_40619, Value((f5909(s2_40628) * num(w_40621)))); Value py2_40638 = add(t_40620, Value((f5909(s2_40628) * num(h4_40622)))); double q2_40639 = (2.0 + (f5909(s2_40628) * 4.0));
{ double j_40640 = 3.0;
for (; (j_40640 > 0.0); (j_40640 = (j_40640 - 1.0))) {
(void)({ const Value t85279 = self; ({ const Value t85280[] = {px3_40637, py2_40638, Value(((q2_40639 * j_40640) * 0.7)), Value(0.8), glue({TX(5391), Value((0.5 - (j_40640 * 0.1))), TX(74)})}; invoke(t85279, NM(306), SITE(55542), t85280, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t85281 = x_40627; invoke(t85281, NM(61), SITE(55543), nullptr, uint32_t(0)); });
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
// live 5814
Value w5980(const Call& c) { (void)c; Value self = c.self;    Value p_41037 = c[0]; Value S37_41038 = c[1]; Value D9_41039 = c[2]; Value v_41040 = c[3]; 
(void)({ const Value t86616 = TX(5623); set(get(p_41037, NM(0), SITE(56388)), NM(49), t86616, SITE(56389)); t86616; });
{ double i_41041 = 0.0;
for (; (i_41041 < 40.0); (i_41041 = (i_41041 + 1.0))) {
if (truthy(({ const Value t86618 = v_41040; ({ const Value t86619[] = {Value(({ double t86620 = ((i_41041 + 0.5) / 40.0); (t86620 * num(get(S37_41038, NM(252), SITE(56390)))); }))}; invoke(t86618, NM(180), SITE(56391), t86619, uint32_t(1)); }); }))) {
{
Value u_41042 = ({ const Value t86621 = self; ({ const Value t86622[] = {Value((i_41041 / 40.0))}; invoke(t86621, NM(603), SITE(56392), t86622, uint32_t(1)); }); });
(void)({ const Value t86623 = get(p_41037, NM(0), SITE(56393)); ({ const Value t86624[] = {({ const Value t86625 = self; ({ const Value t86626[] = {Value((i_41041 / 40.0))}; invoke(t86625, NM(76), SITE(56394), t86626, uint32_t(1)); }); }), add(Value(10.0), u_41042), Value(3.4), Value((36.0 - num(u_41042)))}; invoke(t86623, NM(235), SITE(56395), t86624, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t86627 = p_41037; ({ const Value t86628[] = {get(v_41040, NM(57), SITE(56396)), Value((-43.0)), Value((-32.0)), Value(24.0), ({ const Value t86629 = v_41040; ({ const Value t86630[] = {TX(5623), TX(5624)}; invoke(t86629, NM(196), SITE(56397), t86630, uint32_t(2)); }); }), TX(5625), made(SHAPE(1024), {Value(20.0)})}; invoke(t86627, NM(2438), SITE(56398), t86628, uint32_t(7)); }); });
(void)({ const Value t86631 = p_41037; ({ const Value t86632[] = {get(v_41040, NM(867), SITE(56399)), Value(4.0), Value((-32.0)), Value(24.0), TX(5623), TX(5625), made(SHAPE(1025), {Value(3.0), Value(50.0)})}; invoke(t86631, NM(2438), SITE(56400), t86632, uint32_t(7)); }); });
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
// turn 7540
Value w6127(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_41748 = c[0]; Value rate_41749 = c[1]; 
Value q2_41750 = ({ const Value t88721 = get(self, NM(191), SITE(57908)); ({ const Value t88722[] = {key7_41748}; invoke(t88721, NM(147), SITE(57909), t88722, uint32_t(1)); }); });
if (!truthy(q2_41750)) {
{
double h4_41751 = 0.0;
for (Walk t88723(Value(toStr(key7_41748))); t88723.next();) { Value c2_41752 = t88723.now();
(void)(h4_41751 = double(i32(num(({ double t88726 = (h4_41751 * 31.0); add(Value(t88726), ({ const Value t88724 = c2_41752; ({ const Value t88725[] = {Value(0.0)}; invoke(t88724, NM(122), SITE(57910), t88725, uint32_t(1)); }); })); }))) | i32(0.0)));
}
(void)({ const Value t88727 = get(self, NM(191), SITE(57911)); ({ const Value t88728[] = {key7_41748, (q2_41750 = made(SHAPE(1099), {Value((num(({ const Value t88729[] = {Value(h4_41751), Value(7.0)}; call(G.hash_29, undefined, t88729, uint32_t(2)); })) * 500.0)), get(self, NM(86), SITE(57912))}))}; invoke(t88727, NM(150), SITE(57913), t88728, uint32_t(2)); }); });
}
}
if (({ Value t88730 = get(q2_41750, NM(86), SITE(57914)); !equal(t88730, get(self, NM(86), SITE(57915))); })) {
{
(void)({ const Value t88731 = q2_41750; const Value t88733 = get(t88731, NM(81), SITE(57916)); const Value t88734 = add(t88733, Value((num(rate_41749) * num(get(self, NM(2273), SITE(57917)))))); set(t88731, NM(81), t88734, SITE(57918)); t88734; });
(void)({ Value t88736 = q2_41750; ({ const Value t88735 = get(self, NM(86), SITE(57919)); set(t88736, NM(86), t88735, SITE(57920)); t88735; }); });
}
}
return get(q2_41750, NM(81), SITE(57921));
}
// mirrorPx 8522
Value w6162(const Call& c) { Globals& G = *now_; (void)c;     Value K_41876 = c[0]; Value x02_41877 = c[1]; Value x12_41878 = c[2]; Value y02_41879 = c[3]; Value H5_41880 = c[4]; Value t88871 = c[5]; if (t88871.undef()) t88871 = Value(1.0); Value m3_41881 = t88871; 
const Value t88872 = K_41876; needObject(t88872); Value c2_41882 = get(t88872, NM(99), SITE(57987)); Value css11_41883 = get(t88872, NM(188), SITE(57988)); Value mixc12_41884 = get(t88872, NM(189), SITE(57989)); Value L2_41885 = get(t88872, NM(190), SITE(57990)); Value q2_41886 = ({ const Value t88873[] = {get(L2_41885, NM(62), SITE(57991)), G.BLACK2_263, Value(0.3)}; call(mixc12_41884, undefined, t88873, uint32_t(3)); }); double n3_41887 = 9.0;
(void)({ const Value t88874 = c2_41882; invoke(t88874, NM(132), SITE(57992), nullptr, uint32_t(0)); });
(void)({ const Value t88875 = c2_41882; ({ const Value t88876[] = {x02_41877, y02_41879}; invoke(t88875, NM(139), SITE(57993), t88876, uint32_t(2)); }); });
(void)({ const Value t88877 = c2_41882; ({ const Value t88878[] = {x12_41878, y02_41879}; invoke(t88877, NM(138), SITE(57994), t88878, uint32_t(2)); }); });
if (less(H5_41880, Value(4.0), 0)) {
{
(void)({ const Value t88879 = c2_41882; ({ const Value t88880[] = {x12_41878, add(y02_41879, H5_41880)}; invoke(t88879, NM(138), SITE(57995), t88880, uint32_t(2)); }); });
(void)({ const Value t88881 = c2_41882; ({ const Value t88882[] = {x02_41877, add(y02_41879, H5_41880)}; invoke(t88881, NM(138), SITE(57996), t88882, uint32_t(2)); }); });
}
} else {
{
{ double e_41889 = 0.0;
for (; (e_41889 <= n3_41887); (e_41889 = (e_41889 + 1.0))) {
{
double v_41890 = (e_41889 / n3_41887); double d_41891 = (((truthy(double(i32(e_41889) & i32(1.0))) ? 0.8 : 2.6) * v_41890) * num(m3_41881));
(void)({ const Value t88884 = c2_41882; ({ const Value t88885[] = {Value((num(x12_41878) - d_41891)), add(y02_41879, Value((num(H5_41880) * v_41890)))}; invoke(t88884, NM(138), SITE(57997), t88885, uint32_t(2)); }); });
}
} }
{ double e_41892 = n3_41887;
for (; (e_41892 >= 0.0); (e_41892 = (e_41892 - 1.0))) {
{
double v_41893 = (e_41892 / n3_41887); double d_41894 = (((truthy(double(i32(e_41892) & i32(1.0))) ? 0.8 : 2.6) * v_41893) * num(m3_41881));
(void)({ const Value t88887 = c2_41882; ({ const Value t88888[] = {add(x02_41877, Value(d_41894)), add(y02_41879, Value((num(H5_41880) * v_41893)))}; invoke(t88887, NM(138), SITE(57998), t88888, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t88889 = c2_41882; invoke(t88889, NM(137), SITE(57999), nullptr, uint32_t(0)); });
Value G14_41888 = ({ const Value t88890 = c2_41882; ({ const Value t88891[] = {Value(0.0), y02_41879, Value(0.0), add(y02_41879, H5_41880)}; invoke(t88890, NM(225), SITE(58000), t88891, uint32_t(4)); }); });
(void)({ const Value t88892 = G14_41888; ({ const Value t88893[] = {Value(0.0), ({ const Value t88894[] = {q2_41886, Value(0.34)}; call(css11_41883, undefined, t88894, uint32_t(2)); })}; invoke(t88892, NM(226), SITE(58001), t88893, uint32_t(2)); }); });
(void)({ const Value t88895 = G14_41888; ({ const Value t88896[] = {Value(1.0), ({ const Value t88897[] = {q2_41886, Value((less(H5_41880, Value(4.0), 0) ? 0.2 : 0.04))}; call(css11_41883, undefined, t88897, uint32_t(2)); })}; invoke(t88895, NM(226), SITE(58002), t88896, uint32_t(2)); }); });
(void)({ const Value t88898 = G14_41888; set(c2_41882, NM(49), t88898, SITE(58003)); t88898; });
(void)({ const Value t88899 = c2_41882; invoke(t88899, NM(134), SITE(58004), nullptr, uint32_t(0)); });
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
// function 9780
Value w6269(const Call& c) { (void)c;   const Value c2_42371 = c.fn->held_()[0];  const Value t90161 = listOf(c[0]); Value x_42453 = element(t90161, 0.0); Value y_42454 = element(t90161, 1.0); Value e_42455 = c[1]; 
return ({ const Value t90162 = c2_42371; const Value t90163 = element(t90162, (truthy(e_42455) ? TX(87) : TX(88))); ({ const Value t90164[] = {x_42453, y_42454}; call(t90163, t90162, t90164, uint32_t(2)); }); });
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
// species 15167
Value w6657(const Call& c) { (void)c;     Value r_44996 = c[0]; 
return (less(r_44996, Value(0.5), 0) ? listed({TX(70), Value(9.0), Value(18.0)}) : (less(r_44996, Value(0.72), 0) ? listed({TX(92), Value(11.0), Value(19.0)}) : (less(r_44996, Value(0.86), 0) ? listed({TX(6070), Value(9.0), Value(15.0)}) : listed({TX(77), Value(1.5), Value(3.5)}))));
}
// bikes 17774
Value w6795(const Call& c) { Globals& G = *now_; (void)c;     Value c2_45637 = c[0]; Value a2_45638 = c[1]; Value b_45639 = c[2]; Value y_45640 = c[3]; 
double m3_45641 = (num(add(a2_45638, b_45639)) / 2.0); double r_45642 = 0.3;
for (Walk t98808(listed({Value((m3_45641 - 0.48)), Value((m3_45641 + 0.48))})); t98808.next();) { Value x_45643 = t98808.now();
{
(void)({ const Value t98809 = c2_45637; ({ const Value t98810[] = {add(x_45643, Value(r_45642)), add(y_45640, Value(0.38))}; invoke(t98809, NM(139), SITE(64510), t98810, uint32_t(2)); }); });
(void)({ const Value t98811 = c2_45637; ({ const Value t98812[] = {x_45643, add(y_45640, Value(0.38)), Value(r_45642), Value(0.0), Value(G.TAU12_561)}; invoke(t98811, NM(146), SITE(64511), t98812, uint32_t(5)); }); });
}
}
(void)({ const Value t98813 = c2_45637; ({ const Value t98814[] = {Value((m3_45641 - 0.48)), add(y_45640, Value(0.38))}; invoke(t98813, NM(139), SITE(64512), t98814, uint32_t(2)); }); });
(void)({ const Value t98815 = c2_45637; ({ const Value t98816[] = {Value((m3_45641 - 0.15)), add(y_45640, Value(0.82))}; invoke(t98815, NM(138), SITE(64513), t98816, uint32_t(2)); }); });
(void)({ const Value t98817 = c2_45637; ({ const Value t98818[] = {Value((m3_45641 + 0.36)), add(y_45640, Value(0.86))}; invoke(t98817, NM(138), SITE(64514), t98818, uint32_t(2)); }); });
(void)({ const Value t98819 = c2_45637; ({ const Value t98820[] = {Value(m3_45641), add(y_45640, Value(0.36))}; invoke(t98819, NM(138), SITE(64515), t98820, uint32_t(2)); }); });
(void)({ const Value t98821 = c2_45637; invoke(t98821, NM(137), SITE(64516), nullptr, uint32_t(0)); });
(void)({ const Value t98822 = c2_45637; ({ const Value t98823[] = {Value((m3_45641 - 0.18)), add(y_45640, Value(0.92))}; invoke(t98822, NM(139), SITE(64517), t98823, uint32_t(2)); }); });
(void)({ const Value t98824 = c2_45637; ({ const Value t98825[] = {Value(m3_45641), add(y_45640, Value(0.36))}; invoke(t98824, NM(138), SITE(64518), t98825, uint32_t(2)); }); });
(void)({ const Value t98826 = c2_45637; ({ const Value t98827[] = {Value((m3_45641 + 0.3)), add(y_45640, Value(0.98))}; invoke(t98826, NM(139), SITE(64519), t98827, uint32_t(2)); }); });
(void)({ const Value t98828 = c2_45637; ({ const Value t98829[] = {Value((m3_45641 + 0.48)), add(y_45640, Value(0.38))}; invoke(t98828, NM(138), SITE(64520), t98829, uint32_t(2)); }); });
(void)({ const Value t98830 = c2_45637; ({ const Value t98831[] = {Value((m3_45641 - 0.28)), add(y_45640, Value(0.92))}; invoke(t98830, NM(139), SITE(64521), t98831, uint32_t(2)); }); });
(void)({ const Value t98832 = c2_45637; ({ const Value t98833[] = {Value((m3_45641 - 0.06)), add(y_45640, Value(0.92))}; invoke(t98832, NM(138), SITE(64522), t98833, uint32_t(2)); }); });
(void)({ const Value t98834 = c2_45637; ({ const Value t98835[] = {a2_45638, add(y_45640, Value(0.06))}; invoke(t98834, NM(139), SITE(64523), t98835, uint32_t(2)); }); });
(void)({ const Value t98836 = c2_45637; ({ const Value t98837[] = {add(b_45639, Value(0.1)), add(y_45640, Value(0.06))}; invoke(t98836, NM(138), SITE(64524), t98837, uint32_t(2)); }); });
return undefined;
}
// warm3 18637
Value w6834(const Call& c) { (void)c;     Value n3_45779 = c[0]; 
return Value(!truthy(get(n3_45779, NM(300), SITE(64908))));
}
// reach5 19126
double f6885(Value o_46004, Value T4_45997) { 
return std::fabs(({ Value t99879 = get(o_46004, NM(81), SITE(65585)); (num(t99879) - num(get(T4_45997, NM(81), SITE(65586)))); }));
}
// S_ 20422
Value w6998(const Call& c) { Globals& G = *now_; (void)c;     Value z_46670 = c[0]; Value q2_46671 = c[1]; 
return Value((less(z_46670, Value(({ double t101618 = G.OURS_33; (t101618 - (G.LANE_32 * 0.3)); })), 0) || less(z_46670, ({ Value t101621 = ({ const Value t101619[] = {q2_46671}; call(G.base_39, undefined, t101619, uint32_t(1)); }); add(t101621, Value(({ double t101620 = G.LANE_32; (t101620 * ((num(get(q2_46671, NM(191), SITE(67416))) - 1.0) + 0.3)); }))); }), 1)));
}
// lick 21653
Value w7060(const Call& c) { Globals& G = *now_; (void)c;     Value t_47079 = c[0]; 
return made(SHAPE(1233), {listed({Value(0.2), Value((0.06 + (0.03 * num(({ const Value t102968[] = {Value((num(t_47079) * 3.0))}; call(G.sin2_668, undefined, t102968, uint32_t(1)); })))))}), G.E_682, Value((0.08 * num(({ const Value t102969[] = {Value((num(t_47079) * 3.0))}; call(G.sin2_668, undefined, t102969, uint32_t(1)); }))))});
}
// gun 21835
Value w7159(const Call& c) { Globals& G = *now_; (void)c;     Value t_47201 = c[0]; 
return made(SHAPE(1239), {Value(0.5), Value((-0.06)), Value((0.2 + (0.012 * num(({ const Value t103178[] = {Value((num(t_47201) * 60.0))}; call(G.sin2_668, undefined, t103178, uint32_t(1)); }))))), listed({Value((0.44 + (0.006 * num(({ const Value t103179[] = {Value((num(t_47201) * 70.0))}; call(G.sin2_668, undefined, t103179, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.36), Value((-0.38))}), listed({listed({Value(0.36), Value(0.0)}), listed({Value((-0.42)), Value(0.03)})}), Value(0.26)});
}
// iguana 25316
Value w7218(const Call& c) { (void)c;      
return Value(0.24);
}
// bay 25902
Value w7272(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_47685 = c[0]; Value side7_47686 = c[1]; 
for (Walk t104040(({ const Value t104041 = self; ({ const Value t104042[] = {s2_47685, add(s2_47685, Value(0.01)), side7_47686}; invoke(t104041, NM(1402), SITE(69608), t104042, uint32_t(3)); }); })); t104040.next();) { Value q2_47687 = t104040.now();
if (!truthy(get(q2_47687, NM(66), SITE(69609)))) {
return Value(({ Value t104048 = get(G.BAY_786, NM(263), SITE(69610)); (num(t104048) * ({ Value t104047 = ({ const Value t104043[] = {s2_47685, get(q2_47687, NM(100), SITE(69611)), ({ Value t104044 = get(q2_47687, NM(100), SITE(69612)); add(t104044, get(G.BAY_786, NM(304), SITE(69613))); })}; call(G.ease_28, undefined, t104043, uint32_t(3)); }); Jmin(num(t104047), (1.0 - num(({ const Value t104045[] = {s2_47685, Value(({ Value t104046 = get(q2_47687, NM(169), SITE(69614)); (num(t104046) - num(get(G.BAY_786, NM(304), SITE(69615)))); })), get(q2_47687, NM(169), SITE(69616))}; call(G.ease_28, undefined, t104045, uint32_t(3)); })))); })); }));
}
}
return Value(0.0);
}
// opens 26055
Value w7289(const Call& c) { Globals& G = *now_; (void)c;     Value x_47729 = c[0]; Value len_47730 = c[1]; Value mid6_47731 = c[2]; Value things20_47732 = c[3]; 
return Value(!truthy(get(({ Value t104138 = made(SHAPE(1280), {x_47729, get(G.YARD_816, NM(1353), SITE(69664)), Value(0.0), len_47730, Value(0.0), Value(1.8)}); Value t104139 = get(G.YARD_816, NM(827), SITE(69665)); f685(t104138, t104139, mid6_47731, ({ Arr* t104135 = array(2); spread(t104135, things20_47732); t104135->push(made(SHAPE(1279), {({ const Value t104136[] = {add(({ Value t104137 = add(x_47729, Value((num(len_47730) / 2.0))); add(t104137, Value(G.KEEP3_818)); }), Value(2.25)), get(G.YARD_816, NM(1353), SITE(69666)), Value(4.5), Value(1.8)}; call(G.box3_828, undefined, t104136, uint32_t(4)); })})); Value{t104135}; }), Value(18.0), MISSING, undefined, undefined, undefined); }), NM(823), SITE(69667))));
}
// function 26218
Value w7317(const Call& c) { (void)c;     Value a2_47807 = c[0]; 
return Value((equal(get(a2_47807, NM(945), SITE(69824)), Value(2.0)) && !truthy(get(a2_47807, NM(896), SITE(69825)))));
}
// function 26331
Value w7334(const Call& c) { (void)c;   const Value k_47848 = c.fn->held_()[0];  Value a2_47853 = c[0]; 
return Value((!equal(a2_47853, k_47848) && !truthy(get(a2_47853, NM(896), SITE(70026)))));
}
// tint 26851
Value w7344(const Call& c) { Globals& G = *now_; (void)c;     Value K_47881 = c[0]; Value i_47882 = c[1]; Value look7_47883 = c[2]; Value ink_47884 = c[3]; 
const Value t104696 = K_47881; needObject(t104696); Value css11_47885 = get(t104696, NM(188), SITE(70160)); Value mixc12_47886 = get(t104696, NM(189), SITE(70161)); Value L2_47887 = get(t104696, NM(190), SITE(70162)); Value P14_47888 = Value(function(w7345, "P14", 1, {mixc12_47886, L2_47887}, 2));
return made(SHAPE(87), {P14_47888, ink_47884, Value(function(w7346, "glow", 0, {css11_47885, L2_47887}, 2)), get(L2_47887, NM(179), SITE(70163)), Value(function(w7347, "r", 1, {i_47882}, 2)), ({ Value t104701 = ({ const Value t104697 = get(look7_47883, NM(844), SITE(70164)); truthy(t104697) ? t104697 : G.ACCENT_874; }); element(t104701, ({ Value t104700 = ({ const Value t104698 = get(i_47882, NM(72), SITE(70165)); truthy(t104698) ? t104698 : Value(0.0); }); Jmod(num(t104700), num(lengthOf(({ const Value t104699 = get(look7_47883, NM(844), SITE(70166)); truthy(t104699) ? t104699 : G.ACCENT_874; }), SITE(70167)))); })); })});
}
// gap 27161
Value w7388(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_48036 = c[0]; Value U2_48037 = c[1]; 
Value y_48038 = ({ const Value t105245[] = {Value(({ Value t105246 = get(g_48036, NM(81), SITE(70584)); (num(t105246) - num(get(get(self, NM(78), SITE(70585)), NM(81), SITE(70586)))); })), U2_48037}; call(G.lat_821, undefined, t105245, uint32_t(2)); });
for (Walk t105247(({ Arr* t105248 = array(2); spread(t105248, get(self, NM(156), SITE(70587))); t105248->push(get(self, NM(815), SITE(70588))); Value{t105248}; })); t105247.next();) { Value o_48039 = t105247.now();
if (truthy(({ const Value t105252 = ({ const Value t105250 = ({ const Value t105249 = o_48039; !truthy(t105249) ? t105249 : Value(!equal(o_48039, g_48036)); }); !truthy(t105250) ? t105250 : Value((std::fabs(num(get(o_48039, NM(141), SITE(70589)))) > 0.4)); }); !truthy(t105252) ? t105252 : Value(({ Value t105251 = get(o_48039, NM(81), SITE(70590)); less(t105251, add(get(g_48036, NM(81), SITE(70591)), Value(1.0)), 0); })); }))) {
{
double w_48040 = ((num(({ Value t105255 = ({ const Value t105253[] = {o_48039}; call(G.width_827, undefined, t105253, uint32_t(1)); }); add(t105255, ({ const Value t105254[] = {g_48036}; call(G.width_827, undefined, t105254, uint32_t(1)); })); })) / 2.0) + 0.3); Value oy_48041 = ({ const Value t105256[] = {Value(({ Value t105257 = get(o_48039, NM(81), SITE(70592)); (num(t105257) - num(get(get(self, NM(78), SITE(70593)), NM(81), SITE(70594)))); })), get(o_48039, NM(820), SITE(70595))}; call(G.lat_821, undefined, t105256, uint32_t(2)); });
if (truthy(({ const Value t105267 = ({ const bool t105262 = (std::fabs((num(oy_48041) - num(y_48038))) < w_48040); t105262 ? Value(t105262) : ({ const Value t105261 = get(o_48039, NM(479), SITE(70596)); !truthy(t105261) ? t105261 : Value((std::fabs((num(({ const Value t105258[] = {Value(({ Value t105259 = get(g_48036, NM(81), SITE(70597)); (num(t105259) - num(get(get(self, NM(78), SITE(70598)), NM(81), SITE(70599)))); })), ({ Value t105260 = G.YARD_816; element(t105260, get(o_48039, NM(479), SITE(70600))); })}; call(G.lat_821, undefined, t105258, uint32_t(2)); })) - num(y_48038))) < w_48040)); }); }); !truthy(t105267) ? t105267 : Value(({ double t105266 = ({ double t105265 = ({ Value t105263 = get(g_48036, NM(81), SITE(70601)); (num(t105263) - num(get(o_48039, NM(81), SITE(70602)))); }); (t105265 - (num(({ Value t105264 = get(g_48036, NM(11), SITE(70603)); add(t105264, get(o_48039, NM(11), SITE(70604))); })) / 2.0)); }); (t105266 < ((num(get(o_48039, NM(141), SITE(70605))) * 3.2) + 2.0)); })); }))) {
return Value(false);
}
}
}
}
return Value(true);
}
// function 27954
Value w7444(const Call& c) { (void)c;   const Value X_48262 = c.fn->held_()[0]; const Value S37_48257 = c.fn->held_()[1];  Value a2_48268 = c[0]; Value i_48269 = c[1]; 
(void)({ const double t106256 = (less(element(X_48262, i_48269), Value(0.0), 0) ? 1.0 : (-1.0)); set(a2_48268, NM(85), Value(t106256), SITE(71518)); t106256; });
(void)({ const Value t106258 = ({ const Value t106257 = TX(1149); set(a2_48268, NM(84), t106257, SITE(71519)); t106257; }); set(a2_48268, NM(433), t106258, SITE(71520)); t106258; });
return ({ const Value t106259 = S37_48257; ({ const Value t106260[] = {TX(1025), get(a2_48268, NM(0), SITE(71521)), add(get(a2_48268, NM(74), SITE(71522)), Value(0.02)), made(SHAPE(177), {TX(6218)})}; invoke(t106259, NM(895), SITE(71523), t106260, uint32_t(4)); }); });
}
// function 27977
Value w7451(const Call& c) { (void)c;   const Value S37_48278 = c.fn->held_()[0]; const Value who4_48279 = c.fn->held_()[1]; const Value from3_48281 = c.fn->held_()[2]; const Value gap3_48282 = c.fn->held_()[3];  Value __48283 = c[0]; Value i_48284 = c[1]; 
Value a2_48285 = ({ const Value t106282 = S37_48278; ({ const Value t106283[] = {(truthy(({ const Value t106287 = global(NM(126), SITE(71537)); ({ const Value t106288[] = {who4_48279}; invoke(t106287, NM(1505), SITE(71538), t106288, uint32_t(1)); }); })) ? ({ const Value t106284 = S37_48278; ({ const Value t106285[] = {who4_48279}; invoke(t106284, NM(887), SITE(71536), t106285, uint32_t(1)); }); }) : (equal(Value(kindOf(who4_48279)), TX(96)) ? ({ const Value t106286[] = {S37_48278, i_48284}; call(who4_48279, undefined, t106286, uint32_t(2)); }) : who4_48279)), from3_48281}; invoke(t106282, NM(888), SITE(71539), t106283, uint32_t(2)); }); });
(void)({ const Value t106289 = a2_48285; const Value t106291 = get(t106289, NM(0), SITE(71540)); const double t106292 = (num(t106291) - ((num(get(a2_48285, NM(85), SITE(71541))) * num(i_48284)) * num(gap3_48282))); set(t106289, NM(0), Value(t106292), SITE(71542)); t106292; });
return a2_48285;
}
// function 32523
Value w7529(const Call& c) { (void)c;     Value a2_48507 = c[0]; 
return Value(({ const double t107779 = 1.0; set(a2_48507, NM(85), Value(t107779), SITE(72607)); t107779; }));
}
// function 32640
static Sleeper g7546(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48551 = c[0]; 
Value a2_48552 = ({ const Value t107997 = S37_48551; ({ const Value t107998[] = {TX(665)}; invoke(t107997, NM(888), SITE(72765), t107998, uint32_t(1)); }); });
(void)({ const Value t107999 = TX(61); set(a2_48552, NM(10), t107999, SITE(72766)); t107999; });
(void)({ const Value t108002 = ({ const Value t108000 = S37_48551; ({ const Value t108001[] = {TX(62), TX(6236), TX(371), TX(6237)}; invoke(t108000, NM(887), SITE(72767), t108001, uint32_t(4)); }); }); set(a2_48552, NM(121), t108002, SITE(72768)); t108002; });
(void)({ const Value t108003 = TX(900); set(a2_48552, NM(433), t108003, SITE(72769)); t108003; });
(void)(co_await Each{({ const Value t108004 = a2_48552; ({ const Value t108005[] = {get(S37_48551, NM(0), SITE(72770)), get(S37_48551, NM(74), SITE(72771))}; invoke(t108004, NM(886), SITE(72772), t108005, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108006 = a2_48552; ({ const Value t108007[] = {({ const Value t108008 = S37_48551; ({ const Value t108009[] = {TX(47), TX(900)}; invoke(t108008, NM(887), SITE(72773), t108009, uint32_t(2)); }); }), ({ const Value t108010 = S37_48551; ({ const Value t108011[] = {Value(6.0), Value(14.0)}; invoke(t108010, NM(86), SITE(72774), t108011, uint32_t(2)); }); })}; invoke(t108006, NM(890), SITE(72775), t108007, uint32_t(2)); }); })});
if (truthy(({ const bool t108014 = less(get(get(S37_48551, NM(907), SITE(72776)), NM(237), SITE(72777)), Value(9.0), 1); !t108014 ? Value(t108014) : ({ const Value t108012 = S37_48551; ({ const Value t108013[] = {Value(0.5)}; invoke(t108012, NM(571), SITE(72778), t108013, uint32_t(1)); }); }); }))) {
{
(void)(co_await Each{({ const Value t108015 = a2_48552; ({ const Value t108016[] = {TX(908), Value(3.0)}; invoke(t108015, NM(890), SITE(72779), t108016, uint32_t(2)); }); })});
(void)({ const Value t108017 = ({ 0.0; undefined; }); set(a2_48552, NM(10), t108017, SITE(72780)); t108017; });
(void)({ const Value t108018 = S37_48551; ({ const Value t108019[] = {TX(967), Value((-20.0)), a2_48552}; invoke(t108018, NM(870), SITE(72781), t108019, uint32_t(3)); }); });
(void)({ const double t108020 = 0.0; set(a2_48552, NM(433), Value(t108020), SITE(72782)); t108020; });
(void)(co_await Each{({ const Value t108021 = a2_48552; ({ const Value t108022[] = {TX(907), Value(1.5)}; invoke(t108021, NM(890), SITE(72783), t108022, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108023 = a2_48552; ({ const Value t108024[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t108023, NM(892), SITE(72784), t108024, uint32_t(2)); }); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t108025 = a2_48552; invoke(t108025, NM(892), SITE(72785), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7546(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7546(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// also 34007
Value w7623(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gen_48828 = c[0]; 
Value q2_48829 = made(SHAPE(1321), {gen_48828, Value(false)});
(void)({ const Value t109155 = get(self, NM(1358), SITE(73668)); ({ const Value t109156[] = {q2_48829}; invoke(t109155, NM(5), SITE(73669), t109156, uint32_t(1)); }); });
if (truthy(get(({ const Value t109157 = get(q2_48829, NM(910), SITE(73670)); invoke(t109157, NM(469), SITE(73671), nullptr, uint32_t(0)); }), NM(825), SITE(73672)))) {
(void)({ const bool t109158 = true; set(q2_48829, NM(825), Value(t109158), SITE(73673)); t109158; });
}
return q2_48829;
}
// moveTo 36597
Value w7877(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50045 = c[0]; Value y_50046 = c[1]; 
(void)({ const Value t111952 = listed({listed({x_50045, y_50046})}); set(self, NM(524), t111952, SITE(75904)); t111952; });
(void)({ const Value t111953 = get(self, NM(232), SITE(75905)); ({ const Value t111954[] = {get(self, NM(524), SITE(75906))}; invoke(t111953, NM(5), SITE(75907), t111954, uint32_t(1)); }); });
return undefined;
}
// function 43220
Value w8025(const Call& c) { (void)c;   const double x_50639 = num(c.fn->held_()[0]);  Value t_50658 = c[0]; 
return Value((less(Value(x_50639), get(t_50658, NM(81), SITE(76653)), 1) && less(Value(x_50639), get(t_50658, NM(82), SITE(76654)), 0)));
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
// mixc_ 43622
Value w8104(const Call& c) { (void)c;     Value K_51083 = c[0]; Value q2_51084 = c[1]; Value t_51085 = c[2]; 
return ({ const Value t113922 = K_51083; ({ const Value t113923[] = {({ const Value t113924 = K_51083; ({ const Value t113925[] = {({ const Value t113926 = get(K_51083, NM(190), SITE(76942)); ({ const Value t113927[] = {q2_51084}; invoke(t113926, NM(229), SITE(76943), t113927, uint32_t(1)); }); }), Value(0.3)}; invoke(t113924, NM(245), SITE(76944), t113925, uint32_t(2)); }); }), get(get(K_51083, NM(190), SITE(76945)), NM(195), SITE(76946)), t_51085}; invoke(t113922, NM(189), SITE(76947), t113923, uint32_t(3)); }); });
}
// kh 44599
Value w8139(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51379 = c[0]; Value seed2_51380 = c[1]; Value ph_51381 = c[2]; 
Value r_51382 = ({ const Value t114340[] = {seed2_51380, Value(17.0)}; call(G.dice4_1202, undefined, t114340, uint32_t(2)); }); Value P14_51383 = ({ const Value t114341[] = {Value(0.72), Value(0.92)}; call(r_51382, undefined, t114341, uint32_t(2)); }); Value s2_51384 = ({ const Value t114342[] = {seed2_51380, Value(4.0)}; call(G.hash_29, undefined, t114342, uint32_t(2)); }); Value C3_51385 = Value(array()); double turn4_51386 = (2.7 + (0.2 * std::sin((num(ph_51381) * 0.7))));
{ double i_51387 = (-1.0);
for (; ({ double t114344 = i_51387; (t114344 < ((num(W6_51379) / num(P14_51383)) + 1.0)); }); (i_51387 = (i_51387 + 1.0))) {
(void)({ const Value t114345 = C3_51385; ({ const Value t114346[] = {listed({Value((num(({ double t114348 = (i_51387 + 0.5); add(Value(t114348), ({ const Value t114347[] = {Value((-0.13)), Value(0.13)}; call(r_51382, undefined, t114347, uint32_t(2)); })); })) * num(P14_51383))), add(Value(0.56), ({ const Value t114349[] = {Value((-0.03)), Value(0.05)}; call(r_51382, undefined, t114349, uint32_t(2)); })), ({ const Value t114350[] = {Value(0.75), Value(1.12)}; call(r_51382, undefined, t114350, uint32_t(2)); })})}; invoke(t114345, NM(5), SITE(76993), t114346, uint32_t(1)); }); });
} }
return Value(function(w8140, "", 2, {s2_51384, ph_51381, C3_51385, P14_51383, Value(turn4_51386), W6_51379}, 2));
}
// deck 44767
Value w8163(const Call& c) { Globals& G = *now_; (void)c;     Value s2_51632 = c[0]; Value ph_51633 = c[1]; Value r_51634 = c[2]; Value p_51635 = c[3]; 
Value a2_51636 = ({ const Value t114612[] = {Value((-0.5)), Value(0.5)}; call(r_51634, undefined, t114612, uint32_t(2)); }); double ca_51637 = std::cos(num(a2_51636)); double sa_51638 = std::sin(num(a2_51636)); Value s0_51639 = ({ const Value t114613[] = {s2_51632, Value(7.0)}; call(G.hash_29, undefined, t114613, uint32_t(2)); }); Value s1_51640 = ({ const Value t114614[] = {s2_51632, Value(8.0)}; call(G.hash_29, undefined, t114614, uint32_t(2)); }); Value torn_51641 = ({ const Value t114615[] = {Value(0.6), Value(1.25)}; call(r_51634, undefined, t114615, uint32_t(2)); }); Value gap3_51642 = ({ const Value t114616 = get(p_51635, NM(267), SITE(76996)); !t114616.none() ? t114616 : Value(0.12); });
return Value(function(w8164, "", 3, {Value(ca_51637), Value(sa_51638), s0_51639, s1_51640, ph_51633, torn_51641, p_51635, gap3_51642}, 2));
}
// function 45511
Value w8198(const Call& c) { (void)c;     Value __51819 = c[0]; Value i_51820 = c[1]; 
return Value((Jmod(num(i_51820), 32.0) == 0.0));
}
// function 45512
Value w8199(const Call& c) { (void)c;   const Value q2_51815 = c.fn->held_()[0];  Value e_51821 = c[0]; Value i_51822 = c[1]; 
return Value((std::fabs((num(e_51821) - num(element(get(q2_51815, NM(2678), SITE(77312)), i_51822)))) < 5.0));
}
// drop 45527
Value w8200(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_51823 = c[0]; Value q2_51824 = c[1]; 
(void)({ const Value t115008 = get(self, NM(413), SITE(77313)); ({ const Value t115009[] = {key7_51823}; invoke(t115008, NM(471), SITE(77314), t115009, uint32_t(1)); }); });
if (truthy(get(q2_51824, NM(469), SITE(77315)))) {
{
(void)({ const Value t115010 = get(self, NM(413), SITE(77316)); ({ const Value t115011[] = {get(get(q2_51824, NM(469), SITE(77317)), NM(167), SITE(77318))}; invoke(t115010, NM(471), SITE(77319), t115011, uint32_t(1)); }); });
(void)({ const Value t115012 = self; ({ const Value t115013[] = {get(q2_51824, NM(469), SITE(77320))}; invoke(t115012, NM(445), SITE(77321), t115013, uint32_t(1)); }); });
(void)({ const Value t115014 = null; set(q2_51824, NM(469), t115014, SITE(77322)); t115014; });
}
}
(void)({ const Value t115015 = self; ({ const Value t115016[] = {q2_51824}; invoke(t115015, NM(445), SITE(77323), t115016, uint32_t(1)); }); });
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
// off3 46942
double f8284(double a2_52281, double b_52282, Value v_52283, Value st4_52264) { Globals& G = *now_; if (missing(v_52283)) v_52283 = st4_52264; 
return (1.0 - num(({ const Value t116652[] = {v_52283, Value(a2_52281), Value(b_52282)}; call(G.ease_28, undefined, t116652, uint32_t(3)); })));
}
// arm3 49656
Value f8477(double x_53823, double y_53824, double a2_53825, double len_53826, double w_53827, double deep4_53828, Value m3_53821, Value s2_53820) { Globals& G = *now_; 
double x12_53829 = (x_53823 + (std::sin(a2_53825) * len_53826)); double y12_53830 = (y_53824 + (std::cos(a2_53825) * len_53826)); double u_53831 = (std::cos(a2_53825) * w_53827); double v_53832 = ((-std::sin(a2_53825)) * w_53827);
(void)({ const Value t119847 = m3_53821; ({ const Value t119848[] = {listed({listed({Value((x_53823 - u_53831)), Value((y_53824 - v_53832))}), listed({Value((x12_53829 - (u_53831 * 0.8))), Value((y12_53830 - (v_53832 * 0.8)))}), listed({Value((x12_53829 + (u_53831 * 0.8))), Value((y12_53830 + (v_53832 * 0.8)))}), listed({Value((x_53823 + u_53831)), Value((y_53824 + v_53832))})})}; invoke(t119847, NM(5), SITE(81270), t119848, uint32_t(1)); }); });
if (!truthy(deep4_53828)) {
{
(void)({ const Value t119849 = m3_53821; ({ const Value t119850[] = {({ const Value t119851[] = {Value(x12_53829), Value((y12_53830 + 0.03)), Value(0.1), add(s2_53820, lengthOf(m3_53821, SITE(81271)))}; call(G.spiky_1406, undefined, t119851, uint32_t(4)); })}; invoke(t119849, NM(5), SITE(81272), t119850, uint32_t(1)); }); });
return undefined;
}
}
double n3_53833 = (2.0 + (less(({ const Value t119852[] = {s2_53820, add(Value(40.0), lengthOf(m3_53821, SITE(81273)))}; call(G.hash_29, undefined, t119852, uint32_t(2)); }), Value(0.45), 0) ? 1.0 : 0.0));
{ double i_53834 = 0.0;
for (; (i_53834 < n3_53833); (i_53834 = (i_53834 + 1.0))) {
(void)({ double t119857 = ((a2_53825 * 0.4) + ({ double t119855 = (i_53834 - ((n3_53833 - 1.0) / 2.0)); (t119855 * (0.75 + (0.4 * num(({ const Value t119854[] = {s2_53820, add(Value(50.0), lengthOf(m3_53821, SITE(81274)))}; call(G.hash_29, undefined, t119854, uint32_t(2)); }))))); })); f8477(x12_53829, (y12_53830 - 0.02), t119857, (len_53826 * (0.55 + (0.25 * num(({ const Value t119856[] = {s2_53820, add(Value(60.0), lengthOf(m3_53821, SITE(81275)))}; call(G.hash_29, undefined, t119856, uint32_t(2)); }))))), (w_53827 * 0.75), (deep4_53828 - 1.0), m3_53821, s2_53820); });
} }
return undefined;
}
// function 49735
Value w8492(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53892 = c[0]; 
return ({ const Value t119942[] = {add(s2_53892, Value(20.0))}; call(G.firBig_1398, undefined, t119942, uint32_t(1)); });
}
// observatory 54615
Value w8568(const Call& c) { Globals& G = *now_; (void)c;     Value K_54496 = c[0]; Value i_54497 = c[1]; Value T4_54498 = c[2]; 
Value P14_54499 = f89(K_54496, T4_54498, made(SHAPE(1143), {({ const Value t121650 = K_54496; ({ const Value t121651[] = {Value(0.8), get(T4_54498, NM(191), SITE(82324))}; invoke(t121650, NM(349), SITE(82325), t121651, uint32_t(2)); }); })}));
(void)({ const Value t121652 = P14_54499; ({ const Value t121653[] = {listed({listed({Value((-30.0)), Value((-8.0))}), listed({Value((-20.0)), Value(2.0)}), listed({Value(26.0), Value(2.0)}), listed({Value(36.0), Value((-8.0))})}), G.GRANITE_1447}; invoke(t121652, NM(203), SITE(82326), t121653, uint32_t(2)); }); });
(void)({ const Value t121654 = P14_54499; ({ const Value t121655[] = {Value((-16.0)), Value(1.0), Value(15.0), Value(8.0), listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t121654, NM(204), SITE(82327), t121655, uint32_t(5)); }); });
(void)({ const Value t121656 = P14_54499; ({ const Value t121657[] = {listed({listed({Value((-17.0)), Value(9.0)}), listed({Value((-8.5)), Value(13.0)}), listed({Value(0.0), Value(9.0)})}), ({ const Value t121658 = P14_54499; ({ const Value t121659[] = {listed({Value(110.0), Value(96.0), Value(88.0)})}; invoke(t121658, NM(209), SITE(82328), t121659, uint32_t(1)); }); })}; invoke(t121656, NM(203), SITE(82329), t121657, uint32_t(2)); }); });
(void)({ const Value t121660 = P14_54499; ({ const Value t121661[] = {Value((-14.0)), Value(3.0), Value(4.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), get(i_54497, NM(72), SITE(82330))}; invoke(t121660, NM(214), SITE(82331), t121661, uint32_t(9)); }); });
(void)({ const Value t121662 = P14_54499; ({ const Value t121663[] = {Value(6.0), Value(1.0), Value(12.0), Value(9.0), listed({Value(216.0), Value(214.0), Value(206.0)})}; invoke(t121662, NM(215), SITE(82332), t121663, uint32_t(5)); }); });
Value l_54500 = Value(array());
{ double e_54501 = 0.0;
for (; (e_54501 <= 12.0); (e_54501 = (e_54501 + 1.0))) {
{
double u_54502 = ((M_PI * e_54501) / 12.0);
(void)({ const Value t121665 = l_54500; ({ const Value t121666[] = {listed({Value((12.0 + (std::cos(u_54502) * 6.6))), Value((10.0 + (std::sin(u_54502) * 6.4)))})}; invoke(t121665, NM(5), SITE(82333), t121666, uint32_t(1)); }); });
}
} }
(void)({ const Value t121667 = P14_54499; ({ const Value t121668[] = {l_54500, listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t121667, NM(203), SITE(82334), t121668, uint32_t(2)); }); });
(void)({ const Value t121669 = P14_54499; ({ const Value t121670[] = {listed({listed({listed({Value(12.0), Value(10.0)}), listed({Value(12.0), Value(16.4)})}), listed({listed({Value(10.0), Value(10.0)}), listed({Value(10.6), Value(16.2)})})}), get(P14_54499, NM(196), SITE(82335)), Value(0.8)}; invoke(t121669, NM(205), SITE(82336), t121670, uint32_t(3)); }); });
return undefined;
}
// function 55619
Value w8692(const Call& c) { Globals& G = *now_; (void)c;     Value e_54996 = c[0]; 
return ({ const Value t122724 = ({ const Value t122723[] = {e_54996}; call(G.open3_1519, undefined, t122723, uint32_t(1)); }); !truthy(t122724) ? t122724 : Value(less(get(get(e_54996, NM(91), SITE(83025)), NM(338), SITE(83026)), Value(1450.0), 1)); });
}
// kerbstones 56022
Value w8740(const Call& c) { Globals& G = *now_; (void)c;     Value K_55227 = c[0]; Value q2_55228 = c[1]; Value T4_55229 = c[2]; 
Value P14_55230 = f89(K_55227, T4_55229, undefined);
{ double e_55231 = 0.0;
for (; (e_55231 < 12.0); (e_55231 = (e_55231 + 1.0))) {
{
const Value t123208 = listOf(({ const Value t123205 = T4_55229; ({ const Value t123206[] = {({ Value t123207 = get(q2_55228, NM(81), SITE(83309)); add(t123207, Value(((e_55231 - 5.5) * 3.2))); })}; invoke(t123205, NM(6), SITE(83310), t123206, uint32_t(1)); }); })); Value x_55232 = element(t123208, 0.0); Value y_55233 = element(t123208, 1.0); Value Q_55234 = f89(K_55227, ({ Obj* t123209 = object(3); copyInto(t123209, T4_55229); t123209->put(NM(0), x_55232); t123209->put(NM(33), y_55233); Value{t123209}; }), undefined); double h4_55235 = (0.75 + (0.2 * num(({ const Value t123210[] = {get(q2_55228, NM(78), SITE(83311)), Value(e_55231)}; call(G.hash_29, undefined, t123210, uint32_t(2)); }))));
(void)({ const Value t123211 = Q_55234; ({ const Value t123212[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.22)), Value((h4_55235 * 0.8))}), listed({Value((-0.1)), Value(h4_55235)}), listed({Value(0.12), Value((h4_55235 * 0.98))}), listed({Value(0.22), Value((h4_55235 * 0.76))}), listed({Value(0.25), Value(0.0)})}), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t123211, NM(203), SITE(83312), t123212, uint32_t(2)); }); });
if (less(get(K_55227, NM(300), SITE(83313)), Value(0.3), 1)) {
(void)({ const Value t123213 = Q_55234; ({ const Value t123214[] = {Value((-0.2)), Value((h4_55235 * 0.9)), Value(0.4), Value(0.16), listed({Value(232.0), Value(236.0), Value(240.0)}), Value(false)}; invoke(t123213, NM(204), SITE(83314), t123214, uint32_t(6)); }); });
}
}
} }
(void)({ P14_55230; undefined; });
return undefined;
}
// snowbar 56101
Value w8749(const Call& c) { Globals& G = *now_; (void)c;     Value K_55280 = c[0]; Value q2_55281 = c[1]; Value T4_55282 = c[2]; 
Value P14_55283 = f89(K_55280, T4_55282, undefined);
(void)({ const Value t123332 = P14_55283; ({ const Value t123333[] = {listed({listed({Value((-4.0)), Value(2.4)}), listed({Value(0.0), Value(4.4)}), listed({Value(4.0), Value(2.4)})}), listed({Value(178.0), Value(56.0), Value(48.0)})}; invoke(t123332, NM(203), SITE(83399), t123333, uint32_t(2)); }); });
(void)({ const Value t123334 = P14_55283; ({ const Value t123335[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.4)})}), listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-3.6)), Value(2.4)})}), listed({listed({Value(3.6), Value(0.0)}), listed({Value(3.6), Value(2.4)})})}), get(P14_55283, NM(196), SITE(83400)), Value(1.2)}; invoke(t123334, NM(205), SITE(83401), t123335, uint32_t(3)); }); });
(void)({ const Value t123336 = P14_55283; ({ const Value t123337[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.05), listed({Value(150.0), Value(112.0), Value(76.0)})}; invoke(t123336, NM(204), SITE(83402), t123337, uint32_t(5)); }); });
if ((less(get(get(K_55280, NM(91), SITE(83403)), NM(69), SITE(83404)), Value(0.4), 0) && less(get(get(K_55280, NM(190), SITE(83405)), NM(321), SITE(83406)), Value((-16.0)), 1))) {
{ double e_55284 = 0.0;
for (; (e_55284 < 7.0); (e_55284 = (e_55284 + 1.0))) {
(void)({ const Value t123339[] = {K_55280, q2_55281, Value(((-5.0) + (e_55284 * 1.6))), made(SHAPE(1459), {Value((truthy(double(i32(e_55284) & i32(1.0))) ? 1.0 : (-1.0))), ((std::sin(({ double t123340 = (num(get(K_55280, NM(94), SITE(83407))) * 3.0); (t123340 + (e_55284 * 2.0)); })) > 0.7) ? TX(940) : TX(48)), (truthy(double(i32(e_55284) & i32(1.0))) ? TX(606) : ({ 0.0; undefined; })), Value((truthy(({ const Value t123341[] = {K_55280}; call(G.snowy3_1535, undefined, t123341, uint32_t(1)); })) ? 3.0 : 0.0)), ({ Value t123342 = listed({TX(6077), TX(6583), TX(6117)}); element(t123342, Jmod(e_55284, 3.0)); })}), Value(e_55284)}; call(G.one3_1536, undefined, t123339, uint32_t(5)); });
} }
}
{ double e_55285 = 0.0;
for (; (e_55285 <= 8.0); (e_55285 = (e_55285 + 1.0))) {
(void)({ const Value t123344 = P14_55283; ({ const Value t123345[] = {Value(((-4.0) + e_55285)), Value(2.3), Value(1.8), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(1.0), Value(0.5)}; invoke(t123344, NM(217), SITE(83408), t123345, uint32_t(6)); }); });
} }
(void)({ const Value t123346 = P14_55283; ({ const Value t123347[] = {Value(0.0), Value(1.8), Value(5.0), G.WARM3_262, Value(0.25), Value(0.5)}; invoke(t123346, NM(219), SITE(83409), t123347, uint32_t(6)); }); });
return undefined;
}
// X 56570
Value f8791(Value a2_55408, Value x_55400, Value m3_55402, Value dir_55404) { 
return add(x_55400, Value(((num(a2_55408) * num(m3_55402)) * num(dir_55404))));
}
Value w8791(const Call& c) { (void)c; const Value x_55400 = c.fn->held_()[0]; const Value m3_55402 = c.fn->held_()[1]; const Value dir_55404 = c.fn->held_()[2]; return Value(f8791(c[0], x_55400, m3_55402, dir_55404)); }
// cottonwood 56757
Value w8824(const Call& c) { (void)c;     Value q2_55564 = c[0]; Value h4_55565 = c[1]; Value S37_55566 = c[2]; 
return get(S37_55566, NM(40), SITE(83679));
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
// y 60671
double f9129(double a2_57101) { 
return ((22.0 + (13.0 * std::sin((a2_57101 * 0.09)))) + (6.0 * std::sin((a2_57101 * 0.21))));
}
// function 61537
Value w9208(const Call& c) { (void)c;   const double a2_57603 = num(c.fn->held_()[0]); const Value h4_57605 = c.fn->held_()[1]; const double w_57604 = num(c.fn->held_()[2]);  Value __57606 = c[0]; Value k_57607 = c[1]; 
return listed({listed({Value(a2_57603), Value(((num(k_57607) * num(h4_57605)) / 6.0))}), listed({Value((a2_57603 + w_57604)), Value(((num(k_57607) * num(h4_57605)) / 6.0))})});
}
// elk 62313
Value w9301(const Call& c) { Globals& G = *now_; (void)c;     Value K_58100 = c[0]; Value q2_58101 = c[1]; Value T4_58102 = c[2]; 
(void)({ const Value t130445[] = {K_58100, q2_58101, TX(1683), Value((4.0 + double(i32((num(({ const Value t130446 = T4_58102; ({ const Value t130447[] = {Value(1.0)}; invoke(t130446, NM(97), SITE(87760), t130447, uint32_t(1)); }); })) * 4.0)) | i32(0.0)))), Value(20.0), made(SHAPE(1535), {TX(1682), listed({TX(7050), TX(7051)}), TX(7052), Value(1.22)})}; call(G.flock_1753, undefined, t130445, uint32_t(6)); });
return undefined;
}
// function 62518
Value w9328(const Call& c) { (void)c;   const Value K_58227 = c.fn->held_()[0]; const Value q2_58228 = c.fn->held_()[1];  Value X_58234 = c[0]; 
return ({ const Value t130757 = get(K_58227, NM(62), SITE(87949)); ({ const Value t130758[] = {X_58234, get(q2_58228, NM(74), SITE(87950))}; invoke(t130757, NM(6), SITE(87951), t130758, uint32_t(2)); }); });
}
// hardhats 62564
Value w9333(const Call& c) { Globals& G = *now_; (void)c;     Value K_58262 = c[0]; Value q2_58263 = c[1]; Value T4_58264 = c[2]; 
(void)({ const Value t130818[] = {K_58262, q2_58263, Value((-4.4)), TX(1267), Value(5.6), TX(1954)}; call(G.lying_1748, undefined, t130818, uint32_t(6)); });
{ double e_58265 = 0.0;
for (; (e_58265 < 4.0); (e_58265 = (e_58265 + 1.0))) {
(void)({ const Value t130820[] = {K_58262, q2_58263, Value((0.4 + (e_58265 * 1.1))), made(SHAPE(1546), {Value((truthy(double(i32(e_58265) & i32(1.0))) ? (-1.0) : 1.0)), Value(4.0), ({ Value t130821 = listed({TX(7088), TX(6995), TX(7085), TX(7088)}); element(t130821, e_58265); }), ({ Value t130822 = listed({TX(7085), TX(7086)}); element(t130822, double(i32(e_58265) & i32(1.0))); }), ((e_58265 == 1.0) ? TX(606) : ({ 0.0; undefined; })), ((e_58265 == 3.0) ? TX(46) : ({ 0.0; undefined; }))}), Value(e_58265)}; call(G.one4_1743, undefined, t130820, uint32_t(5)); });
} }
return undefined;
}
// r 62813
Value w9362(const Call& c) { (void)c;   const Value d_58438 = c.fn->held_()[0];   
return Value((less(d_58438, Value(0.0), 1) ? 0.0 : 0.9));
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
// function 65713
Value w9686(const Call& c) { Globals& G = *now_; (void)c;   const Value K_60063 = c.fn->held_()[0]; const Value i_60064 = c.fn->held_()[1]; const Value T4_60065 = c.fn->held_()[2];   
return ({ const Value t135204 = G.things5_1864; ({ const Value t135205[] = {K_60063, i_60064, T4_60065}; invoke(t135204, NM(2805), SITE(90644), t135205, uint32_t(3)); }); });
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
// dry 73249
Value w10269(const Call& c) { Globals& G = *now_; (void)c;     Value d_63824 = c[0]; 
return Value(((0.24 * num(({ const Value t145733[] = {d_63824}; call(G.green2_2058, undefined, t145733, uint32_t(1)); }))) - 0.52));
}
// function 74391
Value w10315(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_63894 = c.fn->held_()[0];   
(void)({ const Value t145852 = S37_63894; ({ const Value t145853[] = {Value((-2.5)), made(SHAPE(1615), {Value(0.1), TX(608), Value(1.0), Value(1.0)})}; invoke(t145852, NM(96), SITE(97228), t145853, uint32_t(2)); }); });
(void)({ const Value t145854[] = {S37_63894, Value(0.9), Value(0.0)}; call(G.table7_2094, undefined, t145854, uint32_t(3)); });
(void)({ const Value t145855[] = {S37_63894, Value(2.6), Value(1.0)}; call(G.table7_2094, undefined, t145855, uint32_t(3)); });
return undefined;
}
// clothes 74498
Value w10330(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63938 = c[0]; 
const Value t146025 = S37_63938; needObject(t146025); Value P14_63939 = get(t146025, NM(601), SITE(97324));
(void)({ const Value t146026 = P14_63939; ({ const Value t146027[] = {listed({listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(2.2)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.2)})}), listed({listed({Value((-2.1)), Value(2.15)}), listed({Value(2.1), Value(2.15)})}), listed({listed({Value((-2.1)), Value(1.2)}), listed({Value(2.1), Value(1.2)})})}), ({ const Value t146028 = S37_63938; ({ const Value t146029[] = {listed({Value(170.0), Value(174.0), Value(172.0)})}; invoke(t146028, NM(197), SITE(97325), t146029, uint32_t(1)); }); }), get(S37_63938, NM(781), SITE(97326))}; invoke(t146026, NM(205), SITE(97327), t146027, uint32_t(3)); }); });
(void)({ const Value t146030 = S37_63938; ({ const Value t146031[] = {Value(function(w10331, "", 0, {S37_63938}, 2))}; invoke(t146030, NM(1003), SITE(97328), t146031, uint32_t(1)); }); });
(void)({ const Value t146032[] = {S37_63938, Value(2.6)}; call(G.seller2_2092, undefined, t146032, uint32_t(2)); });
(void)({ const Value t146033[] = {S37_63938, listed({Value((-0.8))})}; call(G.buyers2_2093, undefined, t146033, uint32_t(2)); });
(void)({ const Value t146034 = S37_63938; ({ const Value t146035[] = {Value(0.0), Value(2.25)}; invoke(t146034, NM(1509), SITE(97329), t146035, uint32_t(2)); }); });
return undefined;
}
// each2 74580
Value w10348(const Call& c) { (void)c;     Value K_63986 = c[0]; Value z_63987 = c[1]; Value G14_63988 = c[2]; Value f3_63989 = c[3]; 
double m3_63990 = ({ Value t146170 = get(K_63986, NM(154), SITE(97424)); (num(t146170) / num(add(z_63987, get(K_63986, NM(249), SITE(97425))))); }); Value x02_63991 = ({ const Value t146171 = K_63986; ({ const Value t146172[] = {get(K_63986, NM(81), SITE(97426)), z_63987}; invoke(t146171, NM(260), SITE(97427), t146172, uint32_t(2)); }); }); double a2_63992 = (std::floor((({ Value t146173 = get(K_63986, NM(81), SITE(97428)); (num(t146173) - (((num(x02_63991) - num(get(get(K_63986, NM(204), SITE(97429)), NM(0), SITE(97430)))) + 60.0) / m3_63990)); }) / num(G14_63988))) - 1.0); double b_63993 = std::ceil((num(({ Value t146174 = get(K_63986, NM(81), SITE(97431)); add(t146174, Value((((num(get(K_63986, NM(264), SITE(97432))) - num(x02_63991)) + 60.0) / m3_63990))); })) / num(G14_63988)));
(void)({ const double t146175 = 0.9; set(get(K_63986, NM(99), SITE(97433)), NM(135), Value(t146175), SITE(97434)); t146175; });
{ double i_63994 = a2_63992;
for (; (i_63994 <= b_63993); (i_63994 = (i_63994 + 1.0))) {
(void)({ const Value t146177[] = {Value(i_63994), Value((i_63994 * num(G14_63988))), Value(m3_63990)}; call(f3_63989, undefined, t146177, uint32_t(3)); });
} }
return undefined;
}
// lounger 77143
Value w10537(const Call& c) { (void)c;     Value P14_65021 = c[0]; Value a2_65022 = c[1]; Value col_65023 = c[2]; Value up6_65024 = c[3]; 
(void)({ const Value t149034 = P14_65021; ({ const Value t149035[] = {listed({listed({listed({Value((num(a2_65022) - 0.9)), Value(0.28)}), listed({add(a2_65022, Value(0.3)), Value(0.3)}), listed({add(a2_65022, Value(0.9)), Value((truthy(up6_65024) ? 0.85 : 0.42))})}), listed({listed({Value((num(a2_65022) - 0.7)), Value(0.0)}), listed({Value((num(a2_65022) - 0.7)), Value(0.28)})}), listed({listed({add(a2_65022, Value(0.3)), Value(0.0)}), listed({add(a2_65022, Value(0.3)), Value(0.3)})})}), col_65023, Value(Jmax(1.1, (0.1 * num(get(P14_65021, NM(191), SITE(99041))))))}; invoke(t149034, NM(205), SITE(99042), t149035, uint32_t(3)); }); });
return undefined;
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
// function 77697
Value w10604(const Call& c) { (void)c;   const double k_65495 = num(c.fn->held_()[0]);  Value v_65500 = c[0]; 
return Value((num(v_65500) * k_65495));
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
// ok 80553
Value w10833(const Call& c) { Globals& G = *now_; (void)c;     Value e_66914 = c[0]; 
return ({ const Value t154604 = ({ const Value t154603[] = {e_66914}; call(G.day14_2288, undefined, t154603, uint32_t(1)); }); !truthy(t154604) ? t154604 : Value(less(get(get(e_66914, NM(91), SITE(102274)), NM(69), SITE(102275)), Value(0.15), 0)); });
}
// function 80729
Value w10852(const Call& c) { (void)c;     Value e_66969 = c[0]; 
return Value(less(get(get(e_66969, NM(91), SITE(102293)), NM(69), SITE(102294)), Value(0.3), 0));
}
// twin 82220
Value w10975(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67351 = c[0]; Value w_67352 = c[1]; Value h4_67353 = c[2]; Value sd_67354 = c[3]; 
Value st4_67356 = ({ Value t155242 = G.STONE3_2364; element(t155242, Jmod(num(add(sd_67354, Value(1.0))), 5.0)); }); double W6_67357 = (num(w_67352) * 0.36); double k_67358 = (0.78 + (0.18 * num(f10976(1.0, sd_67354))));
for (Walk t155243(listed({listed({Value(((-num(w_67352)) * 0.32)), h4_67353, st4_67356}), listed({Value((num(w_67352) * 0.32)), Value((num(h4_67353) * k_67358)), ({ const Value t155245[] = {st4_67356, element(G.METAL2_2365, 0.0), Value(0.4)}; call(G.mixc2_2356, undefined, t155245, uint32_t(3)); })})})); t155243.next();) { const Value t155244 = listOf(t155243.now()); Value x_67360 = element(t155244, 0.0); Value hh_67361 = element(t155244, 1.0); Value q2_67362 = element(t155244, 2.0);
{
(void)({ const Value t155246 = B8_67351; ({ const Value t155247[] = {Value((num(x_67360) - (W6_67357 / 2.0))), Value(0.0), Value(W6_67357), hh_67361, q2_67362}; invoke(t155246, NM(204), SITE(102724), t155247, uint32_t(5)); }); });
(void)({ const Value t155248 = B8_67351; ({ const Value t155249[] = {Value(((num(x_67360) - (W6_67357 / 2.0)) + 0.8)), Value((num(add(x_67360, Value((W6_67357 / 2.0)))) - 0.8)), Value(5.0), Value((num(hh_67361) - 3.0)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_67354, Value(double(i32(num(x_67360)) | i32(0.0))))}; invoke(t155248, NM(1568), SITE(102725), t155249, uint32_t(9)); }); });
(void)({ const Value t155250 = B8_67351; ({ const Value t155251[] = {Value((num(x_67360) - (W6_67357 / 2.0))), Value(0.0), Value(W6_67357), hh_67361, Value(0.26)}; invoke(t155250, NM(40), SITE(102726), t155251, uint32_t(5)); }); });
(void)({ const Value t155252 = B8_67351; ({ const Value t155253[] = {Value((num(x_67360) - (W6_67357 / 2.0))), hh_67361, Value(W6_67357), Value(2.0), add(sd_67354, Value(4.0))}; invoke(t155252, NM(25), SITE(102727), t155253, uint32_t(5)); }); });
}
}
{ double y_67363 = (22.0 + (12.0 * num(f10976(2.0, sd_67354))));
for (; ({ double t155256 = y_67363; (t155256 < ((num(h4_67353) * k_67358) - 8.0)); }); (void)(y_67363 = ({ double t155254 = y_67363; (t155254 + (30.0 + (14.0 * num(f10976(double(i32(y_67363) | i32(0.0)), sd_67354))))); }))) {
{
(void)({ const Value t155257 = B8_67351; ({ const Value t155258[] = {Value(((-num(w_67352)) * 0.16)), Value(y_67363), Value((num(w_67352) * 0.32)), Value(4.0), element(G.STONE3_2364, 2.0)}; invoke(t155257, NM(204), SITE(102728), t155258, uint32_t(5)); }); });
(void)({ const Value t155259 = B8_67351; ({ const Value t155260[] = {Value(((-num(w_67352)) * 0.16)), Value((y_67363 + 1.0)), Value((num(w_67352) * 0.32)), Value(1.7), ({ const Value t155261 = B8_67351; ({ const Value t155262[] = {G.WARM17_2357, Value(0.95), Value(0.35)}; invoke(t155261, NM(171), SITE(102729), t155262, uint32_t(3)); }); }), Value(0.0)}; invoke(t155259, NM(204), SITE(102730), t155260, uint32_t(6)); }); });
(void)({ const Value t155263 = B8_67351; ({ const Value t155264[] = {Value(((-num(w_67352)) * 0.15)), Value((y_67363 + 4.0)), Value((num(w_67352) * 0.3)), Value(1.4), sd_67354}; invoke(t155263, NM(25), SITE(102731), t155264, uint32_t(5)); }); });
}
} }
return undefined;
}
// r 82501
Value f11011(double i_67591, Value sd_67579, Value s2_67581) { Globals& G = *now_; 
return ({ const Value t155707[] = {add(sd_67579, Value((num(s2_67581) * 7.0))), Value(61.0), Value(i_67591)}; call(G.hash_29, undefined, t155707, uint32_t(3)); });
}
// half5 83295
double f11110(Value z_67986, Value d_67984) { 
return std::sqrt(Jmax(0.0, ({ double t156641 = ({ Value t156640 = get(d_67984, NM(65), SITE(103454)); (num(t156640) * num(get(d_67984, NM(65), SITE(103455)))); }); (t156641 - Jpow((num(z_67986) - num(get(d_67984, NM(1584), SITE(103456)))), 2.0)); })));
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
// sasa 88636
Value w11442(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69613 = c[0]; 
Value m3_69614 = Value(array());
{ double i_69615 = 0.0;
for (; (i_69615 < 10.0); (i_69615 = (i_69615 + 1.0))) {
{
double a2_69616 = ((-1.1) + ((2.2 * i_69615) / 9.0)); double L2_69617 = (0.5 + (0.45 * num(({ const Value t160500[] = {s2_69613, Value(i_69615)}; call(G.hash_29, undefined, t160500, uint32_t(2)); }))));
(void)({ const Value t160501 = m3_69614; ({ const Value t160502[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((((std::sin(a2_69616) * L2_69617) * 0.6) - 0.05)), Value(((std::cos(a2_69616) * L2_69617) * 0.7))}), listed({Value((std::sin(a2_69616) * L2_69617)), Value((std::cos(a2_69616) * L2_69617))}), listed({Value((((std::sin(a2_69616) * L2_69617) * 0.6) + 0.06)), Value(((std::cos(a2_69616) * L2_69617) * 0.6))})})}; invoke(t160501, NM(5), SITE(105651), t160502, uint32_t(1)); }); });
}
} }
return ({ const Value t160503[] = {m3_69614}; call(G.many3_1926, undefined, t160503, uint32_t(1)); });
}
// g 91637
Value f11565(Value u_70341, double dir_70339) { 
return listed({Value((dir_70339 * ({ double t161970 = ((-15.0) + (33.0 * num(u_70341))); (t161970 - ((7.0 * std::sin((num(u_70341) * 3.2))) * num(u_70341))); }))), Value(({ double t161971 = ((9.4 * num(u_70341)) * num(u_70341)); (t161971 + (1.2 * num(u_70341))); }))});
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
// rim 92268
Value w11619(const Call& c) { Globals& G = *now_; (void)c;     Value K_70786 = c[0]; Value P14_70787 = c[1]; Value a2_70788 = c[2]; Value b_70789 = c[3]; Value y_70790 = c[4]; Value seed2_70791 = c[5]; Value n3_70792 = c[6]; 
Value f3_70793 = ({ const Value t163357[] = {K_70786}; call(G.near6_1913, undefined, t163357, uint32_t(1)); });
{ Box* e_70794 = box(Value(0.0));
for (bool t163358 = false;; t163358 = true) { if (t163358) { e_70794 = box(e_70794->v); (e_70794->v = Value((num(e_70794->v) + 1.0)));
 } if (!less(e_70794->v, n3_70792, 0)) break;
{
double w_70795 = ({ double t163360 = ((num(b_70789) - num(a2_70788)) / num(n3_70792)); (t163360 * (0.42 + (0.22 * num(({ const Value t163359[] = {seed2_70791, e_70794->v, Value(11.0)}; call(G.hash_29, undefined, t163359, uint32_t(3)); }))))); });
Value x_70796 = add(a2_70788, Value((({ double t163361 = (num(b_70789) - num(a2_70788)); (t163361 * num(add(e_70794->v, Value(0.5)))); }) / num(n3_70792)))); double h4_70797 = (0.34 + (0.2 * num(({ const Value t163362[] = {seed2_70791, e_70794->v, Value(12.0)}; call(G.hash_29, undefined, t163362, uint32_t(3)); }))));
(void)({ const Value t163363 = P14_70787; ({ const Value t163364[] = {({ const Value t163365 = listed({listed({Value((-1.0)), Value((-0.7))}), listed({Value((-0.92)), Value(0.1)}), listed({Value((-0.5)), Value(0.8)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.66), Value(0.7)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.9), Value((-0.7))})}); ({ const Value t163366[] = {Value(function(w11620, "", 2, {x_70796, Value(w_70795), seed2_70791, Value(reinterpret_cast<uint64_t>(e_70794), 0), y_70790, Value(h4_70797)}, 2))}; invoke(t163365, NM(41), SITE(107103), t163366, uint32_t(1)); }); }), ({ const Value t163367[] = {(truthy(({ const bool t163369 = less(get(K_70786, NM(300), SITE(107104)), Value(0.4), 1); !t163369 ? Value(t163369) : Value(double(i32(num(e_70794->v)) & i32(1.0))); })) ? listed({Value(222.0), Value(228.0), Value(234.0)}) : ({ Value t163368 = listed({listed({Value(122.0), Value(120.0), Value(112.0)}), listed({Value(138.0), Value(134.0), Value(124.0)}), listed({Value(108.0), Value(108.0), Value(102.0)})}); element(t163368, Jmod(num(e_70794->v), 3.0)); }))}; call(f3_70793, undefined, t163367, uint32_t(1)); })}; invoke(t163363, NM(203), SITE(107105), t163364, uint32_t(2)); }); });
}
} }
return undefined;
}
// solid2 92304
Value w11625(const Call& c) { Globals& G = *now_; (void)c;     Value K_70826 = c[0]; Value X_70827 = c[1]; 
Value w_70828 = get(K_70826, NM(90), SITE(107131)); Value R3_70829 = get(({ const Value t163428 = w_70828; ({ const Value t163429[] = {X_70827}; invoke(t163428, NM(6), SITE(107132), t163429, uint32_t(1)); }); }), NM(348), SITE(107133)); Value r_70830 = element(get(get(w_70828, NM(62), SITE(107134)), NM(365), SITE(107135)), R3_70829);
if (truthy(({ const Value t163431 = ({ const bool t163430 = !truthy(r_70830); t163430 ? Value(t163430) : get(r_70830, NM(387), SITE(107136)); }); truthy(t163431) ? t163431 : Value(less(get(r_70830, NM(374), SITE(107137)), Value(1.0), 1)); }))) {
return Value(false);
}
Value p_70831 = (truthy(get(r_70830, NM(2866), SITE(107141))) ? Value(1.0) : ({ const Value t163432 = get(r_70830, NM(2865), SITE(107138)); !t163432.none() ? t163432 : Value((truthy(get(r_70830, NM(66), SITE(107140))) ? 0.22 : (truthy(get(r_70830, NM(866), SITE(107139))) ? 0.62 : 0.34))); }));
return Value(less(({ const Value t163433[] = {get(w_70828, NM(72), SITE(107142)), Value(4801.0), Value(std::floor(((num(X_70827) / G.G7_2772) / 7.0)))}; call(G.hash_29, undefined, t163433, uint32_t(3)); }), p_70831, 0));
}
// sospost 93368
Value w11736(const Call& c) { Globals& G = *now_; (void)c;     Value K_71527 = c[0]; Value q2_71528 = c[1]; Value T4_71529 = c[2]; 
Value P14_71530 = ({ const Value t165447[] = {K_71527, T4_71529}; call(G.at7_2782, undefined, t165447, uint32_t(2)); }); Value f3_71531 = ({ const Value t165448[] = {K_71527}; call(G.near6_1913, undefined, t165448, uint32_t(1)); });
(void)({ const Value t165449 = P14_71530; ({ const Value t165450[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(1.6), ({ const Value t165451[] = {listed({Value(232.0), Value(150.0), Value(40.0)})}; call(f3_71531, undefined, t165451, uint32_t(1)); })}; invoke(t165449, NM(204), SITE(108308), t165450, uint32_t(5)); }); });
(void)({ const Value t165452 = P14_71530; ({ const Value t165453[] = {Value((-0.3)), Value(0.8), Value(0.6), Value(0.6), ({ const Value t165454[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_71531, undefined, t165454, uint32_t(1)); })}; invoke(t165452, NM(204), SITE(108309), t165453, uint32_t(5)); }); });
(void)({ const Value t165455 = P14_71530; ({ const Value t165456[] = {TX(7918), Value(0.0), Value(1.68), Value(0.36), ({ const Value t165457[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_71531, undefined, t165457, uint32_t(1)); })}; invoke(t165455, NM(60), SITE(108310), t165456, uint32_t(5)); }); });
(void)({ const Value t165458 = P14_71530; ({ const Value t165459[] = {Value((-0.45)), Value(1.6), Value(0.9), Value(0.5), ({ const Value t165460[] = {listed({Value(20.0), Value(116.0), Value(74.0)})}; call(f3_71531, undefined, t165460, uint32_t(1)); })}; invoke(t165458, NM(204), SITE(108311), t165459, uint32_t(5)); }); });
(void)({ const Value t165461 = P14_71530; ({ const Value t165462[] = {TX(7918), Value(0.0), Value(1.72), Value(0.34), ({ const Value t165463[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_71531, undefined, t165463, uint32_t(1)); })}; invoke(t165461, NM(60), SITE(108312), t165462, uint32_t(5)); }); });
(void)({ const Value t165464 = P14_71530; ({ const Value t165465[] = {TX(7919), Value(0.0), Value(0.98), Value(0.15), ({ const Value t165466[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_71531, undefined, t165466, uint32_t(1)); })}; invoke(t165464, NM(60), SITE(108313), t165465, uint32_t(5)); }); });
return undefined;
}
// yen 93743
Value f11776(Value q2_71760) { 
return Value(toStr(Value(Jround((num(q2_71760) * 100.0)))));
}
// bay2 93984
Value w11801(const Call& c) { Globals& G = *now_; (void)c;     Value X_71828 = c[0]; Value z_71829 = c[1]; Value base9_71830 = c[2]; Value k_71831 = c[3]; Value sd_71832 = c[4]; 
return Value((less(z_71829, Value(72.0), 0) ? (num(base9_71830) - 1.2) : (less(z_71829, Value(800.0), 0) ? (-8.0) : (less(z_71829, Value(9000.0), 0) ? 3.0 : (3.0 + (300.0 * num(({ const Value t166123[] = {sd_71832, add(k_71831, Value(100.0)), X_71828, Value((num(z_71829) * 0.3))}; call(G.ribs2_2832, undefined, t166123, uint32_t(4)); }))))))));
}
// function 95054
Value w11861(const Call& c) { (void)c;   const Value k2_72046 = c.fn->held_()[0]; const Value ox2_72044 = c.fn->held_()[1]; const Value m4_72043 = c.fn->held_()[2];  Value X_72055 = c[0]; 
return Value((((num(X_72055) / num(k2_72046)) - num(ox2_72044)) / num(m4_72043)));
}
// function 96592
Value w12010(const Call& c) { (void)c;   const Value s2_72801 = c.fn->held_()[0];  Value q2_72803 = c[0]; 
return Value((less(s2_72801, Value((num(get(q2_72803, NM(100), SITE(109828))) - 2.0)), 1) && less(s2_72801, add(get(q2_72803, NM(169), SITE(109829)), Value(2.0)), 0)));
}
// D9 97036
Value f12129(Value v_73415) { 
return listed({element(v_73415, 0.0), Value((num(element(v_73415, 1.0)) - 7.0)), element(v_73415, 2.0)});
}
// function 97158
Value w12175(const Call& c) { (void)c;   const Value o_73604 = c.fn->held_()[0];  Value f3_73608 = c[0]; 
return Value((num(({ const Value t168855[] = {f3_73608}; call(o_73604, undefined, t168855, uint32_t(1)); })) - 3.0));
}
// P14 97233
Value f12204(double e_73737, double r_73738, Value pt_73733, Value f3_73734, Value o_73735, Value wd_73727) { 
Value p_73739 = ({ const Value t168973[] = {f3_73734, add(o_73735, Value(((std::sin(e_73737) * r_73738) * 34.0))), Value((-0.18))}; call(pt_73733, undefined, t168973, uint32_t(3)); }); double d_73740 = (((std::cos(e_73737) * r_73738) * num(wd_73727)) * 0.8);
return listed({({ Value t168974 = element(p_73739, 0.0); add(t168974, Value((num(get(f3_73734, NM(86), SITE(110567))) * d_73740))); }), element(p_73739, 1.0), Value(({ Value t168975 = element(p_73739, 2.0); (num(t168975) - (num(get(f3_73734, NM(99), SITE(110568))) * d_73740)); }))});
}
// o 97244
Value w12206(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q_73746 = c.fn->held_()[0]; const Value z_73748 = c.fn->held_()[1];  Value f3_73763 = c[0]; 
return ({ const Value t169019 = self; ({ const Value t169020[] = {get(Q_73746, NM(77), SITE(110594)), f3_73763, z_73748}; invoke(t169019, NM(367), SITE(110595), t169020, uint32_t(3)); }); });
}
// left0 100120
Value w12384(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_74480 = c[0]; Value z_74481 = c[1]; 
Value w_74482 = get(self, NM(32), SITE(111732)); Value l_74483 = get(self, NM(62), SITE(111733));
if (truthy(get(self, NM(291), SITE(111734)))) {
{
Value H5_74484 = ({ const Value t170424 = w_74482; ({ const Value t170425[] = {X_74480}; invoke(t170424, NM(338), SITE(111735), t170425, uint32_t(1)); }); });
return (less(z_74481, Value(53.0), 3) ? Value(f12385(z_74481, l_74483, X_74480, H5_74484)) : (less(z_74481, Value(45.0), 2) ? Value((num(H5_74484) - (0.06 * Jmin(1.0, (num(z_74481) - 30.0))))) : ({ const Value t170426[] = {H5_74484, Value(f12385(Value(53.0), l_74483, X_74480, H5_74484)), Value(((num(z_74481) - 45.0) / 8.0))}; call(G.mix_26, undefined, t170426, uint32_t(3)); })));
}
}
return (less(z_74481, Value(53.0), 3) ? ({ const Value t170427 = l_74483; ({ const Value t170428[] = {X_74480, z_74481}; invoke(t170427, NM(6), SITE(111736), t170428, uint32_t(2)); }); }) : (less(z_74481, Value(45.0), 2) ? Value(({ Value t170431 = ({ const Value t170429 = w_74482; ({ const Value t170430[] = {X_74480}; invoke(t170429, NM(338), SITE(111737), t170430, uint32_t(1)); }); }); (num(t170431) - (0.06 * Jmin(1.0, (num(z_74481) - 30.0)))); })) : ({ const Value t170432[] = {({ const Value t170433 = w_74482; ({ const Value t170434[] = {X_74480}; invoke(t170433, NM(338), SITE(111738), t170434, uint32_t(1)); }); }), ({ const Value t170435 = l_74483; ({ const Value t170436[] = {X_74480, Value(53.0)}; invoke(t170435, NM(6), SITE(111739), t170436, uint32_t(2)); }); }), Value(((num(z_74481) - 45.0) / 8.0))}; call(G.mix_26, undefined, t170432, uint32_t(3)); })));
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
// lat2 101104
Value f12560(Value e_75534, Value i_75521, Value off3_75528) { 
return (less(get(i_75521, NM(77), SITE(113781)), Value(0.0), 0) ? Value(((-num(get(e_75534, NM(1628), SITE(113779)))) - num(off3_75528))) : add(get(e_75534, NM(1655), SITE(113780)), off3_75528));
}
// pt 101130
Value f12567(Value v_75578, double y_75579, Value P14_75574, Value O2_75575, Value i_75521, Value out7_75522) { Globals& G = *now_; 
Value o3_75580 = ({ const Value t172514[] = {P14_75574, add(O2_75575, Value((num(get(i_75521, NM(77), SITE(113808))) * num(v_75578))))}; call(G.bow2_2864, undefined, t172514, uint32_t(2)); });
return listed({({ Value t172515 = get(P14_75574, NM(0), SITE(113809)); add(t172515, Value((num(get(P14_75574, NM(99), SITE(113810))) * num(o3_75580)))); }), Value((({ Value t172516 = get(P14_75574, NM(176), SITE(113811)); (num(t172516) - num(get(out7_75522, NM(33), SITE(113812)))); }) + y_75579)), ({ Value t172517 = get(P14_75574, NM(74), SITE(113813)); add(t172517, Value((num(get(P14_75574, NM(86), SITE(113814))) * num(o3_75580)))); })});
}
// pp 102706
Value w12654(const Call& c) { (void)c;     Value p_75950 = restArgs(c, 0); 
Box* t_75951 = box(TX(26));
Value n3_75952 = lengthOf(p_75950, SITE(114667));
(void)({ const Value t173438 = p_75950; ({ const Value t173439[] = {Value(function(w12655, "", 2, {p_75950, n3_75952, Value(reinterpret_cast<uint64_t>(t_75951), 0)}, 2))}; invoke(t173438, NM(12), SITE(114668), t173439, uint32_t(1)); }); });
return add(t_75951->v, TX(3404));
}
// back 103106
Value w12688(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76077 = c[0]; 
(void)({ const Value t173729[] = {P14_76077, TX(8028)}; call(G.line5_3185, undefined, t173729, uint32_t(2)); });
(void)({ const Value t173730 = P14_76077; ({ const Value t173731[] = {({ const Value t173732[] = {Value(71.0), Value(31.0), Value(89.0), Value(33.0), Value(3.0)}; call(G.pan_3164, undefined, t173732, uint32_t(5)); }), TX(1400), Value(0.8)}; invoke(t173730, NM(154), SITE(114748), t173731, uint32_t(3)); }); });
(void)({ const Value t173733 = P14_76077; ({ const Value t173734[] = {({ const Value t173735[] = {Value((-20.0)), Value(89.6), Value(20.0), Value(92.0), Value(1.0)}; call(G.bx_3162, undefined, t173735, uint32_t(5)); }), TX(2304)}; invoke(t173733, NM(154), SITE(114749), t173734, uint32_t(2)); }); });
(void)({ const Value t173736[] = {P14_76077, listed({listed({Value(74.0), Value(86.0)}), listed({Value(89.0), Value(86.0)}), listed({Value(87.0), Value(115.0)}), listed({Value(75.0), Value(119.0)})}), TX(8029), Value(true), Value(2.4)}; call(G.lam_5878, undefined, t173736, uint32_t(5)); });
(void)({ const Value t173737 = P14_76077; ({ const Value t173738[] = {({ const Value t173739[] = {Value(35.0), Value(40.0), Value(44.0), Value(44.0), Value(3.0)}; call(G.pan_3164, undefined, t173739, uint32_t(5)); }), TX(2317), Value(0.75)}; invoke(t173737, NM(154), SITE(114750), t173738, uint32_t(3)); }); });
(void)({ const Value t173740 = P14_76077; ({ const Value t173741[] = {({ const Value t173742[] = {Value(62.0), Value(47.0), Value(78.0), Value(50.4), Value(1.0)}; call(G.bx_3162, undefined, t173742, uint32_t(5)); }), TX(8024)}; invoke(t173740, NM(169), SITE(114751), t173741, uint32_t(2)); }); });
(void)({ const Value t173743 = P14_76077; ({ const Value t173744[] = {TX(1405), ({ const Value t173745[] = {Value((-11.0)), Value(159.4), Value(11.0), Value(161.6), Value(1.0)}; call(G.bx_3162, undefined, t173745, uint32_t(5)); })}; invoke(t173743, NM(217), SITE(114752), t173744, uint32_t(2)); }); });
return undefined;
}
// back 104740
Value w12815(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76360 = c[0]; 
(void)({ const Value t175581[] = {P14_76360, TX(8143)}; call(G.line5_3185, undefined, t175581, uint32_t(2)); });
(void)({ const Value t175582[] = {P14_76360, listed({listed({Value(60.0), Value(50.0)}), listed({Value(73.0), Value(50.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(60.4), Value(82.0)})}), TX(8014), Value(true), Value(1.4)}; call(G.lam_5878, undefined, t175582, uint32_t(5)); });
(void)({ const Value t175583 = P14_76360; ({ const Value t175584[] = {({ const Value t175585[] = {Value(62.0), Value(20.0), Value(86.0), Value(21.0), Value(2.5)}; call(G.pan_3164, undefined, t175585, uint32_t(5)); }), TX(1400), Value(0.6)}; invoke(t175583, NM(154), SITE(115265), t175584, uint32_t(3)); }); });
(void)({ const Value t175586[] = {P14_76360, Value(74.0)}; call(G.keip_3233, undefined, t175586, uint32_t(2)); });
(void)({ const Value t175587 = P14_76360; ({ const Value t175588[] = {({ const Value t175589[] = {Value((-8.0)), Value(92.0), Value(8.0), Value(95.0), Value(1.0)}; call(G.bx_3162, undefined, t175589, uint32_t(5)); }), TX(2304)}; invoke(t175587, NM(154), SITE(115266), t175588, uint32_t(2)); }); });
(void)({ const Value t175590 = P14_76360; ({ const Value t175591[] = {TX(1405), ({ const Value t175592[] = {Value((-8.0)), Value(177.0), Value(8.0), Value(179.0), Value(0.8)}; call(G.bx_3162, undefined, t175592, uint32_t(5)); })}; invoke(t175590, NM(217), SITE(115267), t175591, uint32_t(2)); }); });
return undefined;
}
// first 105023
Value w12837(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76413 = c[0]; 
(void)({ const Value t175806 = P14_76413; ({ const Value t175807[] = {TX(8153), Value(2.6), TX(2336), Value(1.0)}; invoke(t175806, NM(156), SITE(115318), t175807, uint32_t(4)); }); });
(void)({ const Value t175808 = P14_76413; ({ const Value t175809[] = {TX(8154), Value(1.6), TX(2336), Value(1.0)}; invoke(t175808, NM(156), SITE(115319), t175809, uint32_t(4)); }); });
(void)({ const Value t175810 = P14_76413; ({ const Value t175811[] = {({ const Value t175812[] = {Value(70.0), Value(92.0), Value(78.0), Value(150.0)}; call(G.bx_3162, undefined, t175812, uint32_t(4)); }), TX(2304)}; invoke(t175810, NM(169), SITE(115320), t175811, uint32_t(2)); }); });
return undefined;
}
// first 106063
Value w12917(const Call& c) { (void)c;     Value P14_76611 = c[0]; 
(void)f4082(P14_76611);
return undefined;
}
// first 106099
Value w12920(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76616 = c[0]; Value back4_76617 = c[1]; 
if (!truthy(back4_76617)) {
(void)f4080(P14_76616, 92.0, 88.0, 46.0, undefined);
} else {
{
(void)({ const Value t176844 = P14_76616; ({ const Value t176845[] = {({ const Value t176846[] = {Value(56.0), Value(20.0), Value(80.0), Value(110.0)}; call(G.bx_3162, undefined, t176846, uint32_t(4)); }), TX(2338)}; invoke(t176844, NM(169), SITE(115644), t176845, uint32_t(2)); }); });
(void)f4080(P14_76616, 92.0, 88.0, 46.0, undefined);
}
}
(void)({ const Value t176847 = P14_76616; ({ const Value t176848[] = {({ const Value t176849[] = {Value((-46.0)), Value(58.0), Value(46.0), Value(128.0), Value(4.0)}; call(G.bx_3162, undefined, t176849, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t176847, NM(154), SITE(115645), t176848, uint32_t(2)); }); });
(void)({ const Value t176850 = P14_76616; ({ const Value t176851[] = {({ const Value t176852[] = {Value(46.0), Value(84.0), Value(72.0), Value(92.0)}; call(G.bx_3162, undefined, t176852, uint32_t(4)); }), TX(2304)}; invoke(t176850, NM(169), SITE(115646), t176851, uint32_t(2)); }); });
(void)({ const Value t176853 = P14_76616; ({ const Value t176854[] = {({ const Value t176855[] = {Value((-54.5)), Value(279.0), Value((-49.5)), Value(285.0), Value(1.0)}; call(G.bx_3162, undefined, t176855, uint32_t(5)); }), TX(2304)}; invoke(t176853, NM(154), SITE(115647), t176854, uint32_t(2)); }); });
(void)({ const Value t176856 = P14_76616; ({ const Value t176857[] = {({ const Value t176858[] = {Value((-57.0)), Value(284.0), Value((-47.0)), Value(297.0), Value(4.0)}; call(G.bx_3162, undefined, t176858, uint32_t(5)); }), TX(1410)}; invoke(t176856, NM(154), SITE(115648), t176857, uint32_t(2)); }); });
(void)({ const Value t176859 = P14_76616; ({ const Value t176860[] = {({ const Value t176861[] = {Value((-57.0)), Value(284.0), Value((-47.0)), Value(297.0), Value(4.0)}; call(G.bx_3162, undefined, t176861, uint32_t(5)); }), Value(284.0), Value(297.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.25)})})}; invoke(t176859, NM(192), SITE(115649), t176860, uint32_t(4)); }); });
return undefined;
}
// face 107237
Value w12996(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76842 = c[0]; 
(void)({ const Value t178288 = P14_76842; ({ const Value t178289[] = {({ const Value t178290[] = {Value((-108.0)), Value(120.0), Value(108.0), Value(136.0)}; call(G.bx_3162, undefined, t178290, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t178288, NM(154), SITE(116132), t178289, uint32_t(3)); }); });
return undefined;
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
// pane5 109981
Value w13139(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77566 = c[0]; Value frame5_77567 = c[1]; Value glass3_77568 = c[2]; Value y02_77569 = c[3]; Value y12_77570 = c[4]; 
(void)({ const Value t183429 = P14_77566; ({ const Value t183430[] = {frame5_77567, TX(1408)}; invoke(t183429, NM(154), SITE(117868), t183430, uint32_t(2)); }); });
(void)({ const Value t183431 = P14_77566; ({ const Value t183432[] = {glass3_77568, y02_77569, y12_77570, listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.45), TX(1394)}), listed({Value(1.0), G.PANE_3324})})}; invoke(t183431, NM(192), SITE(117869), t183432, uint32_t(4)); }); });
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
// function 111285
Value w13198(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_77871 = c.fn->held_()[0];   
Value b_77872 = ({ const Value t186185[] = {TX(9799)}; call(G.shut_3318, undefined, t186185, uint32_t(1)); });
(void)({ const Value t186186 = P14_77871; ({ const Value t186187[] = {b_77872, Value((-30.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t186186, NM(192), SITE(118792), t186187, uint32_t(4)); }); });
(void)({ const Value t186188 = P14_77871; ({ const Value t186189[] = {({ const Value t186190[] = {TX(9800)}; call(G.run4_3319, undefined, t186190, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t186188, NM(156), SITE(118793), t186189, uint32_t(4)); }); });
(void)({ const Value t186191 = P14_77871; ({ const Value t186192[] = {({ const Value t186193[] = {TX(9801)}; call(G.run4_3319, undefined, t186193, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t186191, NM(156), SITE(118794), t186192, uint32_t(4)); }); });
(void)({ const Value t186194 = P14_77871; ({ const Value t186195[] = {({ const Value t186196[] = {TX(9802)}; call(G.run4_3319, undefined, t186196, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t186194, NM(156), SITE(118795), t186195, uint32_t(4)); }); });
(void)({ const Value t186197 = P14_77871; ({ const Value t186198[] = {({ const Value t186199[] = {TX(9803)}; call(G.run4_3319, undefined, t186199, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.4)}; invoke(t186197, NM(156), SITE(118796), t186198, uint32_t(4)); }); });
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
// bonnet 112863
Value w13262(const Call& c) { (void)c;     Value P14_78219 = c[0]; 
(void)({ const Value t189015 = P14_78219; ({ const Value t189016[] = {TX(10320), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t189015, NM(192), SITE(119789), t189016, uint32_t(4)); }); });
(void)({ const Value t189017 = P14_78219; ({ const Value t189018[] = {TX(10321), Value(0.4), TX(2299), Value(0.6)}; invoke(t189017, NM(156), SITE(119790), t189018, uint32_t(4)); }); });
(void)({ const Value t189019 = P14_78219; ({ const Value t189020[] = {TX(10322), Value(0.9), TX(1408), Value(1.0)}; invoke(t189019, NM(156), SITE(119791), t189020, uint32_t(4)); }); });
(void)({ const Value t189021 = P14_78219; ({ const Value t189022[] = {TX(10323), Value(0.9), TX(1408), Value(1.0)}; invoke(t189021, NM(156), SITE(119792), t189022, uint32_t(4)); }); });
return undefined;
}
// bonnet 114576
Value w13344(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78659 = c[0]; 
Value mid6_78660 = TX(10937); Value wl_78661 = TX(10938); Value wr_78662 = TX(10939);
(void)({ const Value t192029 = P14_78659; ({ const Value t192030[] = {mid6_78660, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.7), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t192029, NM(192), SITE(120972), t192030, uint32_t(4)); }); });
(void)({ const Value t192031 = P14_78659; ({ const Value t192032[] = {TX(10940), Value(0.4), TX(2299), Value(0.4)}; invoke(t192031, NM(156), SITE(120973), t192032, uint32_t(4)); }); });
for (Walk t192033(listed({wl_78661, wr_78662})); t192033.next();) { Value d_78663 = t192033.now();
{
(void)({ const Value t192034 = P14_78659; ({ const Value t192035[] = {d_78663, Value((-28.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1621)}), listed({Value(0.55), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t192034, NM(192), SITE(120974), t192035, uint32_t(4)); }); });
(void)({ const Value t192036 = P14_78659; ({ const Value t192037[] = {d_78663, Value(0.4), TX(2299), Value(0.5)}; invoke(t192036, NM(156), SITE(120975), t192037, uint32_t(4)); }); });
}
}
(void)({ const Value t192038 = P14_78659; ({ const Value t192039[] = {TX(10941), Value(0.7), TX(2317), Value(0.9)}; invoke(t192038, NM(156), SITE(120976), t192039, uint32_t(4)); }); });
(void)({ const Value t192040 = P14_78659; ({ const Value t192041[] = {TX(10942), Value(0.7), TX(2317), Value(0.9)}; invoke(t192040, NM(156), SITE(120977), t192041, uint32_t(4)); }); });
(void)({ const Value t192042 = P14_78659; ({ const Value t192043[] = {({ const Value t192044[] = {Value(12.0), Value((-19.0)), Value(1.2), Value(0.7)}; call(G.el_3403, undefined, t192044, uint32_t(4)); }), TX(1407)}; invoke(t192042, NM(154), SITE(120978), t192043, uint32_t(2)); }); });
(void)({ const Value t192045 = P14_78659; ({ const Value t192046[] = {({ const Value t192047[] = {Value(62.0), Value((-19.0)), Value(1.2), Value(0.7)}; call(G.el_3403, undefined, t192047, uint32_t(4)); }), TX(1407)}; invoke(t192045, NM(154), SITE(120979), t192046, uint32_t(2)); }); });
return undefined;
}
// draw 114771
Value w13354(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78707 = c[0]; 
Value c2_78708 = listed({Value(52.0), Value(56.0), Value(60.0)}); Value d_78709 = TX(11008);
(void)({ const Value t192368 = P14_78707; ({ const Value t192369[] = {d_78709, c2_78708}; invoke(t192368, NM(154), SITE(121097), t192369, uint32_t(2)); }); });
(void)({ const Value t192370 = P14_78707; ({ const Value t192371[] = {d_78709, Value((-18.0)), Value(7.0), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t192370, NM(192), SITE(121098), t192371, uint32_t(4)); }); });
(void)({ const Value t192372 = P14_78707; ({ const Value t192373[] = {d_78709, Value(0.4), TX(1408), Value(0.8)}; invoke(t192372, NM(156), SITE(121099), t192373, uint32_t(4)); }); });
(void)({ const Value t192374 = P14_78707; ({ const Value t192375[] = {({ const Value t192376[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_3403, undefined, t192376, uint32_t(3)); }), TX(1408)}; invoke(t192374, NM(154), SITE(121100), t192375, uint32_t(2)); }); });
(void)({ const Value t192377 = P14_78707; ({ const Value t192378[] = {({ const Value t192379[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_3403, undefined, t192379, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t192377, NM(156), SITE(121101), t192378, uint32_t(4)); }); });
(void)({ const Value t192380[] = {P14_78707, Value(18.7), Value(3.0), listed({Value(46.0), Value(50.0), Value(54.0)}), listed({Value(112.0), Value(118.0), Value(122.0)})}; call(G.rim3_3413, undefined, t192380, uint32_t(5)); });
(void)({ const Value t192381 = P14_78707; ({ const Value t192382[] = {({ const Value t192383[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_3402, undefined, t192383, uint32_t(5)); }), listed({Value(168.0), Value(34.0), Value(30.0)})}; invoke(t192381, NM(154), SITE(121102), t192382, uint32_t(2)); }); });
(void)({ const Value t192384 = P14_78707; ({ const Value t192385[] = {({ const Value t192386[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_3402, undefined, t192386, uint32_t(5)); }), Value(0.4), Value(5.8), listed({listed({Value(0.0), TX(1408), Value(0.25)}), listed({Value(1.0), TX(1551), Value(0.18)})})}; invoke(t192384, NM(192), SITE(121103), t192385, uint32_t(4)); }); });
(void)({ const Value t192387 = P14_78707; ({ const Value t192388[] = {({ const Value t192389[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_3402, undefined, t192389, uint32_t(5)); }), Value(0.35), TX(1408), Value(0.8)}; invoke(t192387, NM(156), SITE(121104), t192388, uint32_t(4)); }); });
return undefined;
}
// draw 118050
Value w13468(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79533 = c[0]; 
(void)({ const Value t198236[] = {P14_79533, Value(3.8), Value(25.0)}; call(G.stalks_3330, undefined, t198236, uint32_t(3)); });
Value c2_79534 = listed({Value(44.0), Value(47.0), Value(50.0)});
for (Walk t198237(listed({Value((-1.0)), Value(1.0)})); t198237.next();) { Value k_79536 = t198237.now();
{
(void)({ const Value t198238[] = {P14_79533, listed({listed({Value((num(k_79536) * 6.0)), Value(2.6)}), listed({Value((num(k_79536) * 17.4)), Value(4.2)})}), Value(6.4), Value(4.4), c2_79534}; call(G.spoke2_3328, undefined, t198238, uint32_t(5)); });
(void)({ const Value t198239[] = {P14_79533, listed({listed({Value((num(k_79536) * 6.0)), Value((-5.0))}), listed({Value((num(k_79536) * 14.4)), Value((-11.2))})}), Value(6.0), Value(4.4), c2_79534}; call(G.spoke2_3328, undefined, t198239, uint32_t(5)); });
}
}
(void)({ const Value t198240[] = {P14_79533, Value(18.8), Value(2.9), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim2_3327, undefined, t198240, uint32_t(4)); });
Value h4_79535 = ({ const Value t198241[] = {TX(12173)}; call(G.half2_3316, undefined, t198241, uint32_t(1)); });
(void)({ const Value t198242 = P14_79533; ({ const Value t198243[] = {h4_79535, Value((-9.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t198242, NM(192), SITE(123322), t198243, uint32_t(4)); }); });
(void)({ const Value t198244 = P14_79533; ({ const Value t198245[] = {h4_79535, Value(0.45), TX(1408), Value(0.8)}; invoke(t198244, NM(156), SITE(123323), t198245, uint32_t(4)); }); });
(void)({ const Value t198246 = P14_79533; ({ const Value t198247[] = {({ const Value t198248[] = {TX(12174)}; call(G.arch_3317, undefined, t198248, uint32_t(1)); }), Value(0.3), TX(1408), Value(0.55)}; invoke(t198246, NM(156), SITE(123324), t198247, uint32_t(4)); }); });
return undefined;
}
// draw 119540
Value w13551(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80078 = c[0]; Value L2_80079 = c[1]; Value X_80080 = c[2]; 
const Value t201028 = listOf(({ const Value t201027[] = {P14_80078, L2_80079, X_80080, made(SHAPE(1895), {Value(0.9), Value(0.86), Value(6.0), Value(6.0), Value(4.0)})}; call(G.gap2_3483, undefined, t201027, uint32_t(4)); })); Value x_80081 = element(t201028, 0.0); Value y_80082 = element(t201028, 1.0);
(void)({ const Value t201029[] = {P14_80078, ({ const Value t201030[] = {Value((num(x_80081) * 0.66)), Value(0.0), Value((num(x_80081) * 0.6)), Value((num(y_80082) - 8.0))}; call(G.two5_3491, undefined, t201030, uint32_t(4)); }), Value(0.3), Value(1.3)}; call(G.fold_3485, undefined, t201029, uint32_t(4)); });
(void)({ const Value t201031[] = {P14_80078, Value((num(x_80081) * 0.66)), Value((num(x_80081) * 0.6)), Value(0.0), Value((num(y_80082) - 8.0)), Value(1.2), Value(16.0)}; call(G.swell_3480, undefined, t201031, uint32_t(7)); });
(void)({ const Value t201032[] = {P14_80078, Value((num(x_80081) * 0.33)), Value((num(x_80081) * 0.31)), Value((num(L2_80079) * 0.22)), Value((num(L2_80079) * 0.8)), Value(3.2), Value(6.0), made(SHAPE(1900), {Value(14.0), Value(12.0)})}; call(G.swell_3480, undefined, t201032, uint32_t(8)); });
if (!truthy(get(get(P14_80078, NM(80), SITE(124207)), NM(355), SITE(124208)))) {
(void)({ const Value t201033[] = {P14_80078, ({ const Value t201034[] = {Value((num(x_80081) * 0.33)), Value((num(L2_80079) * 0.22)), Value((num(x_80081) * 0.31)), Value((num(L2_80079) * 0.8))}; call(G.between4_3493, undefined, t201034, uint32_t(4)); }), Value(0.0), y_80082, Value(0.13)}; call(G.raise_3486, undefined, t201033, uint32_t(5)); });
}
double a2_80083 = (num(x_80081) * 0.2); double b_80084 = (num(L2_80079) * 0.42); double c2_80085 = (num(L2_80079) * 0.64);
(void)({ const Value t201035 = P14_80078; ({ const Value t201036[] = {({ const Value t201037[] = {Value((-a2_80083)), Value(b_80084), Value(a2_80083), Value(c2_80085), Value(1.5)}; call(G.box7_3488, undefined, t201037, uint32_t(5)); }), TX(1408), Value(0.95)}; invoke(t201035, NM(154), SITE(124209), t201036, uint32_t(3)); }); });
{ double i_80086 = 1.0;
for (; (i_80086 < 7.0); (i_80086 = (i_80086 + 1.0))) {
(void)({ const Value t201039 = P14_80078; ({ const Value t201040[] = {glue({TX(2295), ({ const Value t201041[] = {Value(((-a2_80083) + 1.0))}; call(G.N5_3479, undefined, t201041, uint32_t(1)); }), TX(25), ({ const Value t201042[] = {Value((b_80084 + (((c2_80085 - b_80084) * i_80086) / 7.0)))}; call(G.N5_3479, undefined, t201042, uint32_t(1)); }), TX(2296), ({ const Value t201043[] = {Value((a2_80083 - 1.0))}; call(G.N5_3479, undefined, t201043, uint32_t(1)); }), TX(25), ({ const Value t201044[] = {Value((b_80084 + (((c2_80085 - b_80084) * i_80086) / 7.0)))}; call(G.N5_3479, undefined, t201044, uint32_t(1)); })}), Value(0.7), TX(1551), Value(0.16)}; invoke(t201039, NM(156), SITE(124210), t201040, uint32_t(4)); }); });
} }
(void)({ const Value t201045 = P14_80078; ({ const Value t201046[] = {({ const Value t201047[] = {Value((-a2_80083)), Value(b_80084), Value(a2_80083), Value(c2_80085), Value(1.5)}; call(G.box7_3488, undefined, t201047, uint32_t(5)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t201045, NM(156), SITE(124211), t201046, uint32_t(4)); }); });
(void)({ const Value t201048 = P14_80078; ({ const Value t201049[] = {({ const Value t201050[] = {Value(((-num(x_80081)) * 0.74)), Value(1.0), Value((num(x_80081) * 0.74)), Value(4.4), Value(1.0)}; call(G.box7_3488, undefined, t201050, uint32_t(5)); }), TX(1408), Value(0.92)}; invoke(t201048, NM(154), SITE(124212), t201049, uint32_t(3)); }); });
return undefined;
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
// function 120142
Value w13618(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_80352 = c[0]; 
(void)({ const Value t201796 = global(NM(2151), SITE(124671)); ({ const Value t201797[] = {TX(12604), get(e_80352, NM(2312), SITE(124672))}; invoke(t201796, NM(58), SITE(124673), t201797, uint32_t(2)); }); });
(void)({ const Value t201798 = self; invoke(t201798, NM(420), SITE(124674), nullptr, uint32_t(0)); });
return undefined;
}
// function 120169
Value w13621(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_80354 = restArgs(c, 0); 
return ({ const Value t201821 = get(self, NM(524), SITE(124701)); ({ const Value t201822[] = {q2_80354}; invoke(t201821, NM(5), SITE(124702), t201822, uint32_t(1)); }); });
}
// end 120218
Value w13629(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    

(void)(G.spare2_3507 = ({ Value t201869 = get(self, NM(107), SITE(124760)); f13630(t201869, G.spare2_3507); }));
(void)(G.spare22_3508 = ({ Value t201870 = get(self, NM(603), SITE(124761)); f13630(t201870, G.spare22_3508); }));
(void)({ const Value t201872 = ({ const Value t201871 = null; set(self, NM(603), t201871, SITE(124762)); t201871; }); set(self, NM(107), t201872, SITE(124763)); t201872; });
(void)({ const Value t201873[] = {G.tired_3510}; call(global(NM(1219), SITE(124764)), undefined, t201873, uint32_t(1)); });
(void)(G.tired_3510 = ({ const Value t201874[] = {Value(function(w13631, "", 0, {}, 2)), Value(20000.0)}; call(global(NM(999), SITE(124765)), undefined, t201874, uint32_t(2)); }));
return undefined;
}
// able 120408
Value w13646(const Call& c) { Globals& G = *now_; (void)c;      
return G.able_3900;
}
// moves 120867
Value w13704(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_80775 = c[0]; Value s2_80776 = c[1]; Value time_80777 = c[2]; 
Value w_80778 = get(self, NM(32), SITE(125546)); Value t_80779 = get(self, NM(93), SITE(125547)); Value halls_80780 = (truthy(t_80779) ? get(t_80779, NM(1348), SITE(125548)) : Value(array())); Value M6_80781 = ({ const Value t202818 = self; Value t202817 = get(t202818, NM(3027), SITE(125549)); if (!truthy(t202817)) { t202817 = construct(G.Movers_3533, nullptr, uint32_t(0)); set(t202818, NM(3027), t202817, SITE(125550)); } t202817; }); Value n3_80782 = ({ const Value t202819 = M6_80781; ({ const Value t202820[] = {get(self, NM(1353), SITE(125551)), w_80778, halls_80780, ({ const Value t202821[] = {w_80778, Value((num(s2_80776) - 100.0)), add(s2_80776, Value(2400.0))}; call(G.domesNear_2350, undefined, t202821, uint32_t(3)); }), s2_80776, time_80777, (truthy(({ const Value t202830 = t_80779; !truthy(t202830) ? t202830 : ({ const Value t202829[] = {w_80778, s2_80776}; call(G.underAt_2339, undefined, t202829, uint32_t(2)); }); })) ? ({ const Value t202822[] = {Value(Jmod((Jmod(num(get(st4_80775, NM(93), SITE(125552))), 24.0) + 24.0), 24.0))}; call(G.lampDay_2415, undefined, t202822, uint32_t(1)); }) : ({ const Value t202823[] = {Value(((num(({ const Value t202828 = ({ Value t202825; t202825 = ({ const Value t202827 = ({ const Value t202826 = get(get(self, NM(278), SITE(125553)), NM(3025), SITE(125554)); if (t202826.none()) goto L202824; get(t202826, NM(3026), SITE(125555)); }); if (t202827.none()) goto L202824; element(t202827, 1.0); }); L202824: t202825; }); !t202828.none() ? t202828 : Value(1.0); })) * 1.2) - 0.1))}; call(G.clamp_25, undefined, t202823, uint32_t(1)); }))}; invoke(t202819, NM(271), SITE(125556), t202820, uint32_t(7)); }); }); Value gl_80783 = get(self, NM(278), SITE(125557));
if (truthy(n3_80782)) {
{
(void)({ const Value t202831 = gl_80783; ({ const Value t202832[] = {TX(2292), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t202831, NM(150), SITE(125558), t202832, uint32_t(2)); }); });
(void)({ const Value t202833 = gl_80783; ({ const Value t202834[] = {TX(2290), Value(1.0)}; invoke(t202833, NM(150), SITE(125559), t202834, uint32_t(2)); }); });
(void)({ const Value t202835 = gl_80783; ({ const Value t202836[] = {TX(2289), get(get(M6_80781, NM(190), SITE(125560)), NM(154), SITE(125561)), Value((num(n3_80782) * 6.0))}; invoke(t202835, NM(757), SITE(125562), t202836, uint32_t(3)); }); });
}
}
return undefined;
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
// matrix 122029
Value w13793(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_81418 = c[0]; 
Value z_81419 = ({ const Value t204516 = L2_81418; ({ const Value t204517[] = {listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t204516, NM(229), SITE(127037), t204517, uint32_t(1)); }); }); Value m3_81420 = ({ const Value t204519 = self; Value t204518 = get(t204519, NM(180), SITE(127038)); if (!truthy(t204518)) { t204518 = ({ const Value t204520[] = {Value(16.0)}; construct(global(NM(485), SITE(127040)), t204520, uint32_t(1)); }); set(t204519, NM(180), t204518, SITE(127039)); } t204518; });
(void)({ const Value t204521 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t204522[] = {Value(function(w13794, "", 2, {L2_81418, z_81419, m3_81420}, 2))}; invoke(t204521, NM(12), SITE(127041), t204522, uint32_t(1)); }); });
{ double k_81425 = 0.0;
for (; (k_81425 < 3.0); (k_81425 = (k_81425 + 1.0))) {
(void)({ double t204525 = (12.0 + k_81425); ({ const double t204524 = (num(element(z_81419, k_81425)) / 255.0); put(m3_81420, Value(t204525), Value(t204524)); t204524; }); });
} }
(void)({ const double t204526 = 1.0; put(m3_81420, Value(15.0), Value(t204526)); t204526; });
return m3_81420;
}
// function 122636
Value w13846(const Call& c) { (void)c;   const Value po_81764 = c.fn->held_()[0];  const Value t205739 = listOf(c[0]); Value l_81772 = element(t205739, 1.0); Value i_81773 = c[1]; 
return ({ const Value t205740 = po_81764; ({ const Value t205741[] = {({ const Value t205742 = l_81772; ({ const Value t205743[] = {Value(0.0), Value(4.0)}; invoke(t205742, NM(187), SITE(128155), t205743, uint32_t(2)); }); }), Value((num(i_81773) * 4.0))}; invoke(t205740, NM(150), SITE(128156), t205741, uint32_t(2)); }); });
}
// door 124264
Value w14039(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82726 = c[0]; 
Value I2_82727 = TX(12791);
(void)({ const Value t207848 = D9_82726; ({ const Value t207849[] = {I2_82727, listed({Value(44.0), Value(68.0), Value(126.0)})}; invoke(t207848, NM(154), SITE(129796), t207849, uint32_t(2)); }); });
(void)({ const Value t207850 = D9_82726; ({ const Value t207851[] = {I2_82727, listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.04)})})}; invoke(t207850, NM(192), SITE(129797), t207851, uint32_t(2)); }); });
(void)({ const Value t207852 = D9_82726; ({ const Value t207853[] = {I2_82727, Value(0.4), TX(1408), Value(0.8)}; invoke(t207852, NM(306), SITE(129798), t207853, uint32_t(4)); }); });
(void)({ const Value t207854 = D9_82726; ({ const Value t207855[] = {({ const Value t207856 = D9_82726; ({ const Value t207857[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t207856, NM(204), SITE(129799), t207857, uint32_t(5)); }); }), TX(1408)}; invoke(t207854, NM(154), SITE(129800), t207855, uint32_t(2)); }); });
(void)({ const Value t207858 = D9_82726; ({ const Value t207859[] = {({ const Value t207860 = D9_82726; ({ const Value t207861[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t207860, NM(204), SITE(129801), t207861, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.5)}; invoke(t207858, NM(306), SITE(129802), t207859, uint32_t(4)); }); });
(void)({ const Value t207862 = D9_82726; ({ const Value t207863[] = {({ const Value t207864 = D9_82726; ({ const Value t207865[] = {Value(11.0), Value(10.4), Value(18.6), Value(12.8), Value(1.0)}; invoke(t207864, NM(204), SITE(129803), t207865, uint32_t(5)); }); }), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(1.0), Value(1.4)}; invoke(t207862, NM(154), SITE(129804), t207863, uint32_t(4)); }); });
(void)({ const Value t207866 = D9_82726; ({ const Value t207867[] = {TX(12792), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(2.0)}; invoke(t207866, NM(154), SITE(129805), t207867, uint32_t(4)); }); });
(void)({ const Value t207868 = D9_82726; ({ const Value t207869[] = {TX(12793), Value(0.45), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(2.0)}; invoke(t207868, NM(156), SITE(129806), t207869, uint32_t(5)); }); });
for (Walk t207870(listed({Value(14.0), Value(18.0), Value(22.0)})); t207870.next();) { Value b_82728 = t207870.now();
(void)({ const Value t207871 = D9_82726; ({ const Value t207872[] = {({ const Value t207873 = D9_82726; ({ const Value t207874[] = {b_82728, Value(17.3), add(b_82728, Value(2.8)), Value(19.0), Value(0.4)}; invoke(t207873, NM(204), SITE(129807), t207874, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(2.4)}; invoke(t207871, NM(154), SITE(129808), t207872, uint32_t(4)); }); });
}
(void)({ const Value t207875 = D9_82726; ({ const Value t207876[] = {TX(12794), Value(0.45), TX(1408), Value(0.7)}; invoke(t207875, NM(156), SITE(129809), t207876, uint32_t(4)); }); });
(void)({ const Value t207877[] = {D9_82726, Value(10.0), Value(35.0), Value(7.4)}; call(G.speaker2_3649, undefined, t207877, uint32_t(4)); });
return undefined;
}
// constructor 125514
Value w14123(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value c2_82975 = c[0]; Value o_82976 = c[1]; Value f3_82977 = c[2]; 
(void)({ const Value t209347[] = {c2_82975, o_82976}; superCall(self, c.fn, t209347, uint32_t(2), fresh); });
(void)({ const Value t209348 = f3_82977; set(self, NM(248), t209348, SITE(130537)); t209348; });
return self;
}
// creeper 126039
Value w14199(const Call& c) { Globals& G = *now_; (void)c;      
return G.creeper_3723;
}
// turbo 126515
Value w14283(const Call& c) { Globals& G = *now_; (void)c;     Value p_83362 = c[0]; Value t210185 = c[1]; if (t210185.undef()) t210185 = Value(object()); Value s2_83363 = t210185; 
Value C3_83364 = (truthy(get(s2_83363, NM(1313), SITE(131207))) ? TX(2399) : TX(13028)); Value H5_83365 = (truthy(get(s2_83363, NM(1313), SITE(131208))) ? TX(13029) : G.RUST3_3710);
(void)({ const Value t210186 = p_83362; ({ const Value t210187[] = {TX(13030), H5_83365}; invoke(t210186, NM(755), SITE(131209), t210187, uint32_t(2)); }); });
(void)({ const Value t210188 = p_83362; ({ const Value t210189[] = {Value((-0.115)), Value(0.1), Value(0.035), TX(13031)}; invoke(t210188, NM(80), SITE(131210), t210189, uint32_t(4)); }); });
(void)({ const Value t210190 = p_83362; ({ const Value t210191[] = {Value((-0.05)), Value(0.06), Value(0.07), Value(0.08), TX(2404)}; invoke(t210190, NM(97), SITE(131211), t210191, uint32_t(5)); }); });
(void)({ const Value t210192 = p_83362; ({ const Value t210193[] = {Value(0.085), Value(0.1), Value(0.085), C3_83364}; invoke(t210192, NM(80), SITE(131212), t210193, uint32_t(4)); }); });
(void)({ const Value t210194 = p_83362; ({ const Value t210195[] = {Value(0.085), Value(0.1), Value(0.045), TX(2397)}; invoke(t210194, NM(80), SITE(131213), t210195, uint32_t(4)); }); });
(void)({ const Value t210196 = p_83362; ({ const Value t210197[] = {Value(0.085), Value(0.1), Value(function(w14284, "", 1, {}, 2)), ({ const Value t210198 = get(s2_83363, NM(505), SITE(131214)); truthy(t210198) ? t210198 : Value(0.0); })}; invoke(t210196, NM(404), SITE(131215), t210197, uint32_t(4)); }); });
(void)({ const Value t210199 = p_83362; ({ const Value t210200[] = {listed({listed({Value(0.13), Value(0.17)}), listed({Value(0.2), Value(0.15)}), listed({Value(0.2), Value(0.22)}), listed({Value(0.15), Value(0.23)})}), C3_83364}; invoke(t210199, NM(571), SITE(131216), t210200, uint32_t(2)); }); });
return undefined;
}
// function 126673
Value w14303(const Call& c) { (void)c;     Value p2_83430 = c[0]; 
return ({ const Value t210455 = p2_83430; ({ const Value t210456[] = {Value(0.0), Value(0.0), Value(0.33), Value(0.02), TX(13060), TX(13061)}; invoke(t210455, NM(97), SITE(131346), t210456, uint32_t(6)); }); });
}
// plate4 126782
Value w14313(const Call& c) { (void)c;     Value p_83469 = c[0]; Value lines2_83470 = c[1]; Value t210620 = c[2]; if (t210620.undef()) t210620 = Value(object()); Value s2_83471 = t210620; 
Value w_83472 = ({ const Value t210621 = get(s2_83471, NM(32), SITE(131438)); truthy(t210621) ? t210621 : Value(0.74); }); Value h4_83473 = ({ const Value t210622 = get(s2_83471, NM(155), SITE(131439)); truthy(t210622) ? t210622 : Value(0.3); });
(void)({ const Value t210623 = p_83469; ({ const Value t210624[] = {Value(0.0), Value(0.0), w_83472, h4_83473, ({ const Value t210625 = get(s2_83471, NM(99), SITE(131440)); truthy(t210625) ? t210625 : TX(13102); }), ({ const Value t210626 = get(s2_83471, NM(182), SITE(131441)); truthy(t210626) ? t210626 : TX(13103); }), Value(0.015), Value(0.014)}; invoke(t210623, NM(97), SITE(131442), t210624, uint32_t(8)); }); });
for (Walk t210627(listed({Value(0.03), Value((num(w_83472) - 0.03))})); t210627.next();) { Value a2_83474 = t210627.now();
(void)({ const Value t210628 = p_83469; ({ const Value t210629[] = {a2_83474, Value((num(h4_83473) - 0.03)), Value(0.009), TX(13104), Value(0.0)}; invoke(t210628, NM(80), SITE(131443), t210629, uint32_t(5)); }); });
}
(void)({ const Value t210630 = lines2_83470; ({ const Value t210631[] = {Value(function(w14314, "", 1, {p_83469, w_83472}, 2))}; invoke(t210630, NM(12), SITE(131444), t210631, uint32_t(1)); }); });
return undefined;
}
// hung2 127108
Value w14357(const Call& c) { (void)c;     Value p_83584 = c[0]; Value t210927 = c[1]; if (t210927.undef()) t210927 = Value(object()); Value s2_83585 = t210927; 
(void)({ const Value t210928 = p_83584; ({ const Value t210929[] = {Value(0.5), Value(0.1), Value(function(w14358, "", 1, {}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t210928, NM(404), SITE(131604), t210929, uint32_t(6)); }); });
if (truthy(get(s2_83585, NM(2104), SITE(131605)))) {
(void)({ const Value t210930 = p_83584; ({ const Value t210931[] = {TX(13168), Value(0.0), TX(4112), Value(0.014)}; invoke(t210930, NM(755), SITE(131606), t210931, uint32_t(4)); }); });
}
(void)({ const Value t210932 = p_83584; ({ const Value t210933[] = {Value(0.0), Value(0.0), Value(function(w14359, "", 1, {s2_83585}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t210932, NM(404), SITE(131607), t210933, uint32_t(6)); }); });
return undefined;
}
// beckon 127826
Value w14445(const Call& c) { Globals& G = *now_; (void)c;     Value o_83923 = c[0]; Value u_83924 = c[1]; 
(void)({ const Value t211580[] = {o_83923, Value(G.STAND2_3829), Value(0.0), Value(0.0), TX(940), TX(940)}; call(G.pose2_3845, undefined, t211580, uint32_t(6)); });
double s2_83925 = std::sin(((num(u_83924) * G.TAU60_3804) * 0.9));
(void)({ const Value t211581 = o_83923; const Value t211582 = Value(10.0); const Value t211583 = element(t211581, t211582); const double t211584 = (num(t211583) - (0.16 + (0.16 * s2_83925))); put(t211581, t211582, Value(t211584)); t211584; });
(void)({ const Value t211585 = o_83923; const Value t211586 = Value(12.0); const Value t211587 = element(t211585, t211586); const double t211588 = (num(t211587) - (0.16 + (0.16 * s2_83925))); put(t211585, t211586, Value(t211588)); t211588; });
(void)({ const Value t211589 = o_83923; const Value t211590 = Value(9.0); const Value t211591 = element(t211589, t211590); const Value t211592 = add(t211591, Value(0.1)); put(t211589, t211590, t211592); t211592; });
(void)({ const Value t211593 = o_83923; const Value t211594 = Value(11.0); const Value t211595 = element(t211593, t211594); const Value t211596 = add(t211595, Value(0.1)); put(t211593, t211594, t211596); t211596; });
return undefined;
}
// place 128473
Value w14483(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84058 = c[0]; Value y_84059 = c[1]; 
Value g_84060 = get(self, NM(2927), SITE(132322)); double a2_84061 = ({ Value t212012 = get(g_84060, NM(735), SITE(132323)); (num(t212012) * (1.0 - num(get(self, NM(971), SITE(132324))))); });
if (!truthy(a2_84061)) {
{
(void)({ const Value t212013 = x_84058; set(self, NM(1723), t212013, SITE(132325)); t212013; });
(void)({ const Value t212014 = y_84059; set(self, NM(3163), t212014, SITE(132326)); t212014; });
return undefined;
}
}
double C1_84062 = std::cos(a2_84061); double S110_84063 = std::sin(a2_84061);
(void)({ const double t212016 = ({ double t212015 = (num(x_84058) * C1_84062); (t212015 - ((num(y_84059) - num(get(g_84060, NM(97), SITE(132327)))) * S110_84063)); }); set(self, NM(1723), Value(t212016), SITE(132328)); t212016; });
(void)({ const Value t212019 = ({ Value t212018 = ({ Value t212017 = get(g_84060, NM(97), SITE(132329)); add(t212017, Value(((num(y_84059) - num(get(g_84060, NM(97), SITE(132330)))) * C1_84062))); }); add(t212018, Value((num(x_84058) * S110_84063))); }); set(self, NM(3163), t212019, SITE(132331)); t212019; });
return undefined;
}
// exhale 128541
Value w14486(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_84088 = c[0]; Value life_84089 = c[1]; Value size2_84090 = c[2]; Value t212125 = c[3]; if (t212125.undef()) t212125 = Value(1.0); Value push_84091 = t212125; 
if (truthy(get(self, NM(1203), SITE(132424)))) {
{
double f3_84096 = (1.0 - num(({ const Value t212126[] = {Value(((num(({ const Value t212127 = get(self, NM(1997), SITE(132425)); truthy(t212127) ? t212127 : Value(0.0); })) - 0.5) / 1.8))}; call(G.clamp18_3810, undefined, t212126, uint32_t(1)); })));
if (((f3_84096 <= 0.0) || less(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)), Value(f3_84096), 1))) {
return undefined;
}
(void)(life_84089 = Value((num(life_84089) * (0.3 + (0.25 * f3_84096)))));
(void)(size2_84090 = Value((num(size2_84090) * (0.5 + (0.25 * f3_84096)))));
(void)(push_84091 = Value(1.6));
}
}
Value g_84092 = get(self, NM(2927), SITE(132426)); Value x_84093 = get(self, NM(297), SITE(132427)); bool up6_84094 = equal(get(self, NM(9), SITE(132428)), TX(1268)); Value n3_84095 = lengthOf(get(g_84092, NM(1648), SITE(132429)), SITE(132430));
{ double i_84097 = (less(n3_84095, Value(2.0), 1) ? double(i32((num(call(G.rnd2_3051, undefined, nullptr, uint32_t(0))) * num(n3_84095))) | i32(0.0)) : 0.0); double k_84098 = 0.0;
for (; (k_84098 < Jmin(num(n3_84095), 2.0)); (k_84098 = (k_84098 + 1.0)), (void)(i_84097 = Jmod((i_84097 + 1.0), num(n3_84095)))) {
{
Value q2_84099 = ({ Value t212129 = get(g_84092, NM(1648), SITE(132431)); element(t212129, i_84097); });
(void)({ const Value t212130 = self; ({ const Value t212131[] = {get(q2_84099, NM(0), SITE(132432)), get(q2_84099, NM(33), SITE(132433))}; invoke(t212130, NM(897), SITE(132434), t212131, uint32_t(2)); }); });
(void)({ const Value t212132 = self; ({ const Value t212133[] = {type_84088, add(x_84093, get(self, NM(1723), SITE(132435))), get(self, NM(3163), SITE(132436)), Value(({ Value t212136 = get(self, NM(141), SITE(132437)); (num(t212136) - ({ Value t212135 = (up6_84094 ? Value(0.3) : ({ const Value t212134[] = {Value(0.6), Value(1.6)}; call(G.between3_3053, undefined, t212134, uint32_t(2)); })); (num(t212135) * num(push_84091)); })); })), (up6_84094 ? Value(({ Value t212138 = ({ const Value t212137[] = {Value(1.2), Value(2.4)}; call(G.between3_3053, undefined, t212137, uint32_t(2)); }); (num(t212138) * num(push_84091)); })) : ({ const Value t212139[] = {Value(0.0), Value(0.35)}; call(G.between3_3053, undefined, t212139, uint32_t(2)); })), Value(({ Value t212141 = life_84089; (num(t212141) * num(({ const Value t212140[] = {Value(0.8), Value(1.2)}; call(G.between3_3053, undefined, t212140, uint32_t(2)); }))); })), size2_84090}; invoke(t212132, NM(762), SITE(132438), t212133, uint32_t(7)); }); });
}
} }
return undefined;
}
// function 128660
Value w14497(const Call& c) { Globals& G = *now_; (void)c;   const double n3_84152 = num(c.fn->held_()[0]);  Value q2_84154 = c[0]; 
return ({ Value t212350 = G.SUITS2_3850; element(t212350, Jmod(num(add(Value(n3_84152), q2_84154)), 5.0)); });
}
// function 128721
Value w14503(const Call& c) { (void)c;     Value s2_84208 = c[0]; 
(void)({ const double t212489 = 1.0; set(s2_84208, NM(2408), Value(t212489), SITE(132689)); t212489; });
return undefined;
}
// headOf 131520
Value w14701(const Call& c) { Globals& G = *now_; (void)c;     Value c2_85651 = c[0]; 
return ({ const Value t216840 = ({ const Value t216839 = ({ Value t216833 = G.OWN8_3919; element(t216833, ({ const Value t216832 = get(c2_85651, NM(1780), SITE(136715)); !t216832.none() ? t216832 : get(c2_85651, NM(78), SITE(136716)); })); }); truthy(t216839) ? t216839 : ({ Value t216835; t216835 = ({ const Value t216838 = ({ const Value t216836 = G.HEADS2_3918; ({ const Value t216837[] = {Value(function(w14702, "", 1, {c2_85651}, 2))}; invoke(t216836, NM(326), SITE(136717), t216837, uint32_t(1)); }); }); if (t216838.none()) goto L216834; element(t216838, 0.0); }); L216834: t216835; }); }); truthy(t216840) ? t216840 : G.FUN_3921; });
}
// rename 131585
Value w14723(const Call& c) { (void)c; Value self = c.self;    Value name_85681 = c[0]; 
Value n3_85682 = ({ const Value t216924 = ({ const Value t216923 = ({ const Value t216922 = name_85681; truthy(t216922) ? t216922 : TX(26); }); invoke(t216923, NM(1025), SITE(136775), nullptr, uint32_t(0)); }); ({ const Value t216925[] = {Value(0.0), Value(18.0)}; invoke(t216924, NM(187), SITE(136776), t216925, uint32_t(2)); }); });
if (truthy(n3_85682)) {
{
(void)({ const Value t216926 = n3_85682; set(get(self, NM(907), SITE(136777)), NM(18), t216926, SITE(136778)); t216926; });
(void)({ const Value t216927 = self; invoke(t216927, NM(54), SITE(136779), nullptr, uint32_t(0)); });
}
}
return get(get(self, NM(907), SITE(136780)), NM(18), SITE(136781));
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
// function 132594
Value w14819(const Call& c) { (void)c;     Value p_85930 = c[0]; 
return Value(less(get(p_85930, NM(3359), SITE(137843)), Value(1.0), 1));
}
// function 132868
Value w14849(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_86030 = c.fn->held_()[0]; const Value has8_86036 = c.fn->held_()[1];  Value c3_86042 = c[0]; 
return Value(({ double t218454 = std::exp(({ double t218451 = ((-std::fabs((num(get(c3_86042, NM(148), SITE(138274))) - num(want_86030)))) * 1.5); (t218451 - (Jpow(({ Value t218450 = get(c3_86042, NM(1010), SITE(138275)); (num(t218450) - (num(get(self, NM(1010), SITE(138276))) * 0.9)); }), 2.0) * 3.0)); })); (t218454 * (truthy(({ const Value t218452 = has8_86036; ({ const Value t218453[] = {get(c3_86042, NM(1), SITE(138277))}; invoke(t218452, NM(10), SITE(138278), t218453, uint32_t(1)); }); })) ? 6.0 : 1.0)); }));
}
// function 133128
Value w14890(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value kind3_86161 = c.fn->held_()[0];  Value c2_86165 = c[0]; 
return ({ const Value t218885 = ({ const Value t218882 = get(c2_86165, NM(1), SITE(138746)); ({ const Value t218883[] = {kind3_86161}; invoke(t218882, NM(325), SITE(138747), t218883, uint32_t(1)); }); }); !truthy(t218885) ? t218885 : Value(({ Value t218884 = get(c2_86165, NM(1), SITE(138748)); !equal(t218884, get(self, NM(3407), SITE(138749))); })); });
}
// function 133309
Value w14965(const Call& c) { Globals& G = *now_; (void)c;     Value e_86272 = c[0]; 
return Value((({ Value t219549 = ({ const Value t219546[] = {e_86272, TX(13505), TX(13507), TX(1912), TX(7605)}; call(G.at9_3975, undefined, t219546, uint32_t(5)); }); (num(t219549) * num(({ const Value t219547 = e_86272; ({ const Value t219548[] = {Value(0.0), Value(5.0)}; invoke(t219547, NM(350), SITE(139154), t219548, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133313
Value w14969(const Call& c) { (void)c;     Value e_86276 = c[0]; 
return Value((({ double t219577 = ({ Value t219574 = ({ const Value t219570 = e_86276; ({ const Value t219571[] = {TX(185)}; invoke(t219570, NM(6), SITE(139164), t219571, uint32_t(1)); }); }); (num(t219574) * num(({ const Value t219572 = e_86276; ({ const Value t219573[] = {Value((-1.0)), Value(4.0)}; invoke(t219572, NM(350), SITE(139165), t219573, uint32_t(2)); }); }))); }); (t219577 * num(({ const Value t219575 = e_86276; ({ const Value t219576[] = {Value(100.0), Value(222.0), Value(8.0)}; invoke(t219575, NM(368), SITE(139166), t219576, uint32_t(3)); }); }))); }) * 0.7));
}
// function 133427
Value w15074(const Call& c) { (void)c;     Value e_86381 = c[0]; 
return Value((((equal(get(e_86381, NM(392), SITE(139519)), TX(138)) || equal(get(e_86381, NM(392), SITE(139520)), TX(1394))) || equal(get(e_86381, NM(392), SITE(139521)), TX(1639))) ? 0.8 : 0.0));
}
// function 133543
Value w15132(const Call& c) { (void)c;     Value e_86447 = c[0]; 
return Value((({ double t220563 = ({ Value t220560 = ({ const Value t220556 = e_86447; ({ const Value t220557[] = {TX(1708), TX(1654), TX(97), TX(13486)}; invoke(t220556, NM(6), SITE(139619), t220557, uint32_t(4)); }); }); (num(t220560) * num(({ const Value t220558 = e_86447; ({ const Value t220559[] = {Value((-2.0)), Value(3.0)}; invoke(t220558, NM(350), SITE(139620), t220559, uint32_t(2)); }); }))); }); (t220563 * num(add(({ const Value t220561 = e_86447; ({ const Value t220562[] = {Value(20.0), Value(170.0)}; invoke(t220561, NM(368), SITE(139621), t220562, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8));
}
// function 133557
Value w15146(const Call& c) { (void)c;     Value e_86461 = c[0]; 
return Value((({ double t220667 = ({ Value t220664 = ({ const Value t220661 = e_86461; ({ const Value t220662[] = {TX(1708), TX(1654)}; invoke(t220661, NM(6), SITE(139666), t220662, uint32_t(2)); }); }); (num(t220664) * num(({ Value t220663 = get(e_86461, NM(292), SITE(139667)); add(t220663, get(e_86461, NM(3415), SITE(139668))); }))); }); (t220667 * num(({ const Value t220665 = e_86461; ({ const Value t220666[] = {Value(120.0), Value(235.0)}; invoke(t220665, NM(368), SITE(139669), t220666, uint32_t(2)); }); }))); }) * 0.4));
}
// function 133573
Value w15162(const Call& c) { (void)c;     Value e_86477 = c[0]; 
return Value(({ double t220799 = ({ double t220797 = (equal(get(e_86477, NM(62), SITE(139744)), TX(10)) ? (1.6 * double(equal(get(e_86477, NM(348), SITE(139743)), TX(97)))) : 1.0); (t220797 * num(({ const Value t220795 = e_86477; ({ const Value t220796[] = {Value(1800.0)}; invoke(t220795, NM(173), SITE(139745), t220796, uint32_t(1)); }); }))); }); (t220799 * ({ double t220798 = (num(get(e_86477, NM(3414), SITE(139746))) * 1.8); (t220798 + (0.22 * num(get(e_86477, NM(223), SITE(139747))))); })); }));
}
// function 133578
Value w15166(const Call& c) { (void)c;     Value e_86481 = c[0]; 
return Value((({ double t220831 = ({ bool t220828 = equal(get(e_86481, NM(348), SITE(139761)), TX(7131)); (double(t220828) * num(({ const Value t220826 = e_86481; ({ const Value t220827[] = {Value((-3.0)), Value(2.0)}; invoke(t220826, NM(350), SITE(139762), t220827, uint32_t(2)); }); }))); }); (t220831 * num(({ const Value t220829 = e_86481; ({ const Value t220830[] = {Value(105.0), Value(245.0)}; invoke(t220829, NM(368), SITE(139763), t220830, uint32_t(2)); }); }))); }) * 1.2));
}
// function 133618
Value w15203(const Call& c) { (void)c;     Value e_86518 = c[0]; 
return Value((({ Value t221063 = ({ const Value t221059 = e_86518; ({ const Value t221060[] = {TX(7380), TX(168), TX(97), TX(13171)}; invoke(t221059, NM(6), SITE(139892), t221060, uint32_t(4)); }); }); (num(t221063) * num(({ const Value t221061 = e_86518; ({ const Value t221062[] = {Value(3.0), Value(9.0)}; invoke(t221061, NM(350), SITE(139893), t221062, uint32_t(2)); }); }))); }) * 1.1));
}
// function 134264
Value w15342(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t222650 = listOf(c[0]); Value k_86874 = element(t222650, 0.0); 
return lengthOf(({ const Value t222651 = self; ({ const Value t222652[] = {k_86874}; invoke(t222651, NM(3444), SITE(141196), t222652, uint32_t(1)); }); }), SITE(141197));
}
// any 134577
Value w15378(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_87010 = c[0]; 
Value L2_87011 = ({ const Value t223163 = ({ const Value t223162 = self; Value t223161 = get(t223162, NM(3473), SITE(141673)); if (!truthy(t223161)) { t223161 = construct(global(NM(369), SITE(141675)), nullptr, uint32_t(0)); set(t223162, NM(3473), t223161, SITE(141674)); } t223161; }); ({ const Value t223164[] = {name_87010}; invoke(t223163, NM(147), SITE(141676), t223164, uint32_t(1)); }); });
if (!truthy(L2_87011)) {
(void)({ const Value t223165 = get(self, NM(3473), SITE(141677)); ({ const Value t223166[] = {name_87010, (L2_87011 = ({ const Value t223169 = ({ const Value t223167 = global(NM(2), SITE(141678)); ({ const Value t223168[] = {get(self, NM(3327), SITE(141679))}; invoke(t223167, NM(415), SITE(141680), t223168, uint32_t(1)); }); }); ({ const Value t223170[] = {Value(function(w15379, "", 1, {name_87010}, 2))}; invoke(t223169, NM(4), SITE(141681), t223170, uint32_t(1)); }); }))}; invoke(t223165, NM(150), SITE(141682), t223166, uint32_t(2)); }); });
}
return L2_87011;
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
// start 134870
Value w15411(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_87125 = c[0]; 
bool own8_87126 = equal(get(p_87125, NM(1960), SITE(142073)), TX(190));

if (((!own8_87126 && less(get(p_87125, NM(3359), SITE(142074)), Value(2.0), 0)) && ({ Value t223579 = lengthOf(({ const Value t223577 = get(self, NM(1323), SITE(142075)); ({ const Value t223578[] = {Value(function(w15413, "", 1, {p_87125}, 2))}; invoke(t223577, NM(4), SITE(142076), t223578, uint32_t(1)); }); }), SITE(142077)); less(t223579, Value((truthy(f15412(p_87125)) ? 4.0 : 5.0)), 1); }))) {
return null;
}
Value v_87128 = made(SHAPE(2135), {get(p_87125, NM(107), SITE(142078)), p_87125, get(self, NM(93), SITE(142079)), ({ Value t223582 = get(self, NM(93), SITE(142080)); add(t223582, Value(({ Value t223581 = get(({ Value t223580 = get(self, NM(3327), SITE(142081)); element(t223580, get(p_87125, NM(107), SITE(142082))); }), NM(81), SITE(142083)); (num(t223581) / num(get(p_87125, NM(1552), SITE(142084)))); }))); })});
(void)({ const Value t223583 = get(self, NM(1323), SITE(142085)); ({ const Value t223584[] = {v_87128}; invoke(t223583, NM(5), SITE(142086), t223584, uint32_t(1)); }); });
(void)({ Value t223586; t223586 = ({ const Value t223587 = self; const Value t223588 = get(t223587, NM(1802), SITE(142087)); if (t223588.none()) goto L223585; ({ const Value t223589[] = {made(SHAPE(2136), {get(self, NM(93), SITE(142088)), get(p_87125, NM(107), SITE(142089)), get(p_87125, NM(871), SITE(142090)), get(p_87125, NM(1960), SITE(142091)), get(p_87125, NM(305), SITE(142092)), get(self, NM(1739), SITE(142093)), get(self, NM(173), SITE(142094)), Value(!!truthy(get(p_87125, NM(6), SITE(142095))))})}; call(t223588, t223587, t223589, uint32_t(1)); }); }); L223585: t223586; });
(void)({ const Value t223590 = self; ({ const Value t223591[] = {v_87128}; invoke(t223590, NM(1982), SITE(142096), t223591, uint32_t(1)); }); });
return v_87128;
}
// figures 135879
Value w15544(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sec6_87620 = c[0]; Value kmh_87621 = c[1]; Value t225096 = c[2]; if (t225096.undef()) t225096 = Value(false); Value loud_87622 = t225096; Value t225097 = c[3]; if (t225097.undef()) t225097 = Value(false); Value calm2_87623 = t225097; 
double c2_87624 = Jround((num(sec6_87620) * 100.0)); double a2_87625 = std::floor((c2_87624 / 100.0)); double z_87626 = Jmod(c2_87624, 100.0); double v_87627 = Jround((num(kmh_87621) * num(get(G.U_107, NM(107), SITE(143509))))); Value unit2_87628 = (less(get(G.U_107, NM(107), SITE(143510)), Value(1.0), 0) ? TX(640) : TX(4722)); double h4_87629 = std::floor((v_87627 / 100.0)); Value ways2_87630 = Value(array());
Value sp_87631 = ((!(v_87627 >= 10.0) || (v_87627 >= 500.0)) ? null : (truthy(h4_87629) ? (truthy(Jmod(v_87627, 100.0)) ? listed({add(TX(504), Value(h4_87629)), add(TX(1375), Value(Jmod(v_87627, 100.0))), unit2_87628}) : listed({add(TX(504), Value(h4_87629)), TX(13620), unit2_87628})) : listed({TX(2292), add(TX(1375), Value(v_87627)), unit2_87628}))); bool t_87632 = ((a2_87625 >= 1.0) && (a2_87625 <= 60.0));
if (truthy(({ const bool t225098 = t_87632; !t225098 ? Value(t225098) : sp_87631; }))) {
(void)({ const Value t225099 = ways2_87630; ({ const Value t225100[] = {({ Arr* t225101 = array(4); t225101->push(add(TX(1417), Value(a2_87625))); t225101->push(add(TX(1377), Value(z_87626))); t225101->push(Value(0.12)); spread(t225101, sp_87631); Value{t225101}; }), ({ Arr* t225102 = array(4); t225102->push(add(TX(1417), Value(a2_87625))); t225102->push(add(TX(1375), Value(z_87626))); t225102->push(Value(0.3)); spread(t225102, sp_87631); Value{t225102}; })}; invoke(t225099, NM(5), SITE(143511), t225100, uint32_t(2)); }); });
}
if (t_87632) {
(void)({ const Value t225103 = ways2_87630; ({ const Value t225104[] = {listed({add(TX(1417), Value(a2_87625)), add(TX(1375), Value(z_87626))})}; invoke(t225103, NM(5), SITE(143512), t225104, uint32_t(1)); }); });
}
return made(SHAPE(2155), {calm2_87623, (truthy(loud_87622) ? ways2_87630 : ({ Arr* t225105 = array(2); spread(t225105, ({ const Value t225106 = ways2_87630; ({ const Value t225107[] = {Value(function(w15545, "", 1, {}, 2))}; invoke(t225106, NM(41), SITE(143513), t225107, uint32_t(1)); }); })); spread(t225105, ways2_87630); Value{t225105}; }))});
}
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
// shine 138339
Value w15738(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(218), SITE(146721))) ? (less(get(get(self, NM(218), SITE(146716)), NM(423), SITE(146717)), Value(0.3), 1) || less(get(get(self, NM(218), SITE(146718)), NM(401), SITE(146719)), Value(0.05), 1)) : !!truthy(get(self, NM(179), SITE(146720)))));
}
// shade8 138410
Value f15750(double y02_88746, double y12_88747, double a0_88748, Value a1_88749, Value x_88694, Value w_88695) { 
Value q2_88750 = ({ const Value t228612 = x_88694; ({ const Value t228613[] = {Value(0.0), Value(y02_88746), Value(0.0), Value(y12_88747)}; invoke(t228612, NM(225), SITE(147113), t228613, uint32_t(4)); }); });
(void)({ const Value t228614 = q2_88750; ({ const Value t228615[] = {Value(0.0), glue({TX(1724), Value(a0_88748), TX(74)})}; invoke(t228614, NM(226), SITE(147114), t228615, uint32_t(2)); }); });
(void)({ const Value t228616 = q2_88750; ({ const Value t228617[] = {Value(1.0), glue({TX(1724), a1_88749, TX(74)})}; invoke(t228616, NM(226), SITE(147115), t228617, uint32_t(2)); }); });
(void)({ const Value t228618 = q2_88750; set(x_88694, NM(49), t228618, SITE(147116)); t228618; });
(void)({ const Value t228619 = x_88694; ({ const Value t228620[] = {Value(0.0), Value(Jmin(y02_88746, y12_88747)), w_88695, Value(std::fabs((y12_88747 - y02_88746)))}; invoke(t228619, NM(235), SITE(147117), t228620, uint32_t(4)); }); });
return undefined;
}
// function 138590
Value w15772(const Call& c) { (void)c;     Value q2_88807 = c[0]; 
return ({ const Value t228739[] = {q2_88807, Value(900.0)}; call(global(NM(999), SITE(147217)), undefined, t228739, uint32_t(2)); });
}
// fuelPrice 140024
Value w15937(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89145 = c[0]; Value land_89146 = c[1]; 
Value d_89147 = ({ Value t229511 = ({ const Value t229505[] = {s2_89145}; call(G.stamp2_4225, undefined, t229505, uint32_t(1)); }); add(t229511, Value((num(({ const Value t229508 = ({ const Value t229506 = global(NM(2), SITE(147832)); ({ const Value t229507[] = {G.LAND_4256}; invoke(t229506, NM(415), SITE(147833), t229507, uint32_t(1)); }); }); ({ const Value t229509[] = {({ const Value t229510[] = {land_89146}; call(G.landOf3_4257, undefined, t229510, uint32_t(1)); })}; invoke(t229508, NM(328), SITE(147834), t229509, uint32_t(1)); }); })) * 7.0))); });
return ({ const Value t229512[] = {Value(({ Value t229516 = get(({ Value t229514 = G.LAND_4256; element(t229514, ({ const Value t229513[] = {land_89146}; call(G.landOf3_4257, undefined, t229513, uint32_t(1)); })); }), NM(414), SITE(147835)); (num(t229516) * ({ double t229515 = (1.0 + (0.05 * std::sin((num(d_89147) * 0.9)))); (t229515 + (0.03 * std::sin((num(d_89147) * 2.7)))); })); }))}; call(G.r2_4129, undefined, t229512, uint32_t(1)); });
}
// win 140316
Value w15952(const Call& c) { (void)c;      
return made(SHAPE(2233), {TX(1387), Value(1.0), TX(13820)});
}
// text 140393
Value w16015(const Call& c) { (void)c;      
return TX(13861);
}
// function 142248
Value w16175(const Call& c) { (void)c;     Value c2_89604 = c[0]; 
return get(c2_89604, NM(78), SITE(148983));
}
// h2 142507
Value w16324(const Call& c) { (void)c;     Value s2_89883 = c[0]; 
return ({ const Value t232205 = Value(toStr(({ const Value t232204 = s2_89883; !t232204.none() ? t232204 : TX(26); }))); ({ const Value t232206[] = {regex(TX(13321), "g"), Value(function(w16325, "", 1, {}, 2))}; invoke(t232205, NM(1497), SITE(150303), t232206, uint32_t(2)); }); });
}
// function 143413
Value w16419(const Call& c) { (void)c;     Value c2_90099 = c[0]; 
return ({ const Value t232794 = c2_90099; ({ const Value t232795[] = {TX(3489), Value(function(w16420, "", 1, {c2_90099}, 2))}; invoke(t232794, NM(2073), SITE(151081), t232795, uint32_t(2)); }); });
}
// function 143413
Value w16421(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90099 = c.fn->held_()[0];  Value p2_90101 = c[0]; 
return ({ const Value t232798[] = {p2_90101, made(SHAPE(2326), {get(c2_90099, NM(93), SITE(151083)), ({ const Value t232799[] = {get(c2_90099, NM(93), SITE(151084)), get(c2_90099, NM(81), SITE(151085))}; call(G.pumping_4377, undefined, t232799, uint32_t(2)); }), ({ const Value t232800 = get(get(c2_90099, NM(81), SITE(151086)), NM(545), SITE(151087)); !t232800.none() ? t232800 : Value((0.35 + (0.5 * (Jmod(num(get(c2_90099, NM(93), SITE(151088))), 53.0) / 53.0)))); })})}; call(G.compressor_3737, undefined, t232798, uint32_t(2)); });
}
// function 144845
Value w16619(const Call& c) { Globals& G = *now_; (void)c;     Value p2_90577 = c[0]; 
return ({ const Value t234030[] = {p2_90577, made(SHAPE(787), {TX(3783)})}; call(G.mug_3744, undefined, t234030, uint32_t(2)); });
}
// rings2 145110
Value w16658(const Call& c) { Globals& G = *now_; (void)c;     Value m3_90709 = c[0]; Value t_90710 = c[1]; 
if (truthy(({ const Value t234256 = m3_90709; !truthy(t234256) ? t234256 : Value(less(t_90710, Value(3.4), 0)); }))) {
(void)({ const Value t234259 = ({ Obj* t234257 = object(2); copyInto(t234257, get(m3_90709, NM(601), SITE(152289))); t234257->put(NM(65), listed({Value(0.24), add(Value(0.08), ({ const Value t234258[] = {t_90710, G.RING_4483, Value(0.1)}; call(G.blow2_4403, undefined, t234258, uint32_t(3)); }))})); Value{t234257}; }); set(m3_90709, NM(601), t234259, SITE(152290)); t234259; });
}
return m3_90709;
}
// function 145250
Value w16709(const Call& c) { (void)c;      
return Value(1.0);
}
// weeks 145282
Value w16735(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks2_4548;
}
// function 145940
Value w16810(const Call& c) { (void)c;   const Value p_90956 = c.fn->held_()[0];  const Value t235024 = listOf(c[0]); Value c2_90964 = element(t235024, 0.0); Value a2_90965 = element(t235024, 1.0); Value b_90966 = element(t235024, 2.0); Value q2_90967 = element(t235024, 3.0); 
return ({ const Value t235025 = p_90956; ({ const Value t235026[] = {q2_90967, a2_90965, b_90966, Value(0.075), c2_90964}; invoke(t235025, NM(93), SITE(152888), t235026, uint32_t(5)); }); });
}
// chest2 145967
Value w16815(const Call& c) { (void)c;     Value p_90979 = c[0]; 
(void)({ const Value t235064 = p_90979; ({ const Value t235065[] = {Value(0.34), Value(0.42), Value(0.5)}; invoke(t235064, NM(281), SITE(152906), t235065, uint32_t(3)); }); });
for (Walk t235066(listed({Value(0.08), Value(0.6)})); t235066.next();) { Value a2_90980 = t235066.now();
(void)({ const Value t235067 = p_90979; ({ const Value t235068[] = {a2_90980, Value(0.05), Value(0.05), TX(197)}; invoke(t235067, NM(80), SITE(152907), t235068, uint32_t(4)); }); });
}
(void)({ const Value t235069 = p_90979; ({ const Value t235070[] = {Value(0.0), Value(0.1), Value(0.68), Value(0.9), ({ const Value t235071 = p_90979; ({ const Value t235072[] = {Value(0.0), Value(0.1), Value(0.0), Value(1.0), listed({Value(0.0), TX(14806)}), listed({Value(1.0), TX(14807)})}; invoke(t235071, NM(192), SITE(152908), t235072, uint32_t(6)); }); }), Value(1.0), Value(0.015)}; invoke(t235069, NM(97), SITE(152909), t235070, uint32_t(7)); }); });
(void)({ const Value t235073 = listed({Value(0.13), Value(0.13), Value(0.15), Value(0.18), Value(0.24)}); ({ const Value t235074[] = {Value(function(w16816, "", 3, {p_90979}, 2)), Value(0.12)}; invoke(t235073, NM(473), SITE(152910), t235074, uint32_t(2)); }); });
(void)({ const Value t235075 = p_90979; ({ const Value t235076[] = {Value((-0.02)), Value(0.98), Value(0.72), Value(0.03), TX(3832)}; invoke(t235075, NM(97), SITE(152911), t235076, uint32_t(5)); }); });
return undefined;
}
// function 147279
Value w16994(const Call& c) { Globals& G = *now_; (void)c;   const Value what_91451 = c.fn->held_()[0]; const Value t_91448 = c.fn->held_()[1];  Value p2_91456 = c[0]; 
(void)({ const Value t236518[] = {p2_91456, listed({Value(0.0), Value(0.0)}), listed({Value((-0.2)), Value((-0.32))})}; call(G.chain_3735, undefined, t236518, uint32_t(3)); });
(void)({ const Value t236519[] = {p2_91456, listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((-0.32))})}; call(G.chain_3735, undefined, t236519, uint32_t(3)); });
(void)({ const Value t236520 = p2_91456; ({ const Value t236521[] = {Value(0.0), Value((-1.38)), Value(function(w16995, "", 1, {what_91451}, 2)), Value((0.04 * std::sin((num(t_91448) * 2.2))))}; invoke(t236520, NM(404), SITE(153855), t236521, uint32_t(4)); }); });
return undefined;
}
// function 147307
Value w16999(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_91476 = c.fn->held_()[0];   
Value g_91477 = get(({ Value t236558 = G.ART_1119; element(t236558, get(G14_91476, NM(78), SITE(153868))); }), NM(228), SITE(153869)); Value l_91478 = ({ const Value t236564 = ({ const Value t236563 = ({ const Value t236561 = (truthy(({ const Value t236559 = global(NM(126), SITE(153870)); ({ const Value t236560[] = {g_91477}; invoke(t236559, NM(1505), SITE(153871), t236560, uint32_t(1)); }); })) ? g_91477 : listed({g_91477})); ({ const Value t236562[] = {Value(function(w17000, "", 1, {}, 2))}; invoke(t236561, NM(41), SITE(153872), t236562, uint32_t(1)); }); }); invoke(t236563, NM(605), SITE(153873), nullptr, uint32_t(0)); }); ({ const Value t236565[] = {Value(function(w17003, "", 1, {G14_91476}, 2))}; invoke(t236564, NM(4), SITE(153874), t236565, uint32_t(1)); }); });
if ((!equal(get(G14_91476, NM(9), SITE(153875)), TX(2311)) || !truthy(lengthOf(l_91478, SITE(153876))))) {
return listed({Value((num(get(get(G14_91476, NM(330), SITE(153877)), NM(0), SITE(153878))) - 0.4)), Value(1.1), Value(0.8)});
}
Value foot7_91479 = ({ const Value t236566 = l_91478; ({ const Value t236567[] = {Value(function(w17004, "", 2, {}, 2))}; invoke(t236566, NM(473), SITE(153879), t236567, uint32_t(1)); }); }); double top2_91480 = num(({ const Value t236568 = global(NM(39), SITE(153880)); ({ Arr* t236569 = array(1); spread(t236569, ({ const Value t236570 = l_91478; ({ const Value t236571[] = {Value(function(w17005, "", 1, {}, 2))}; invoke(t236570, NM(41), SITE(153881), t236571, uint32_t(1)); }); })); const Value t236569r = invoke(t236568, NM(252), SITE(153882), t236569->a, uint32_t(t236569->n)); keep(t236569); t236569r; }); })); Value head5_91481 = ({ const Value t236574 = ({ const Value t236572 = l_91478; ({ const Value t236573[] = {Value(function(w17006, "", 1, {Value(top2_91480)}, 2))}; invoke(t236572, NM(4), SITE(153883), t236573, uint32_t(1)); }); }); ({ const Value t236575[] = {Value(function(w17007, "", 2, {}, 2))}; invoke(t236574, NM(473), SITE(153884), t236575, uint32_t(1)); }); }); double a2_91482 = ({ double t236578 = ({ Value t236576 = element(head5_91481, 1.0); (num(t236576) - num(element(foot7_91479, 1.0))); }); std::atan2(t236578, ({ Value t236577 = element(foot7_91479, 0.0); (num(t236577) - num(element(head5_91481, 0.0))); })); });
return listed({Value((num(element(foot7_91479, 0.0)) - 0.06)), add(element(foot7_91479, 1.0), Value(0.13)), Value(a2_91482)});
}
// at 147329
Value w17014(const Call& c) { (void)c;   const Value out7_91507 = c.fn->held_()[0]; const Value z_91505 = c.fn->held_()[1];  Value t_91512 = c[0]; 
return made(SHAPE(937), {listed({({ const Value t236628 = out7_91507; ({ const Value t236629[] = {t_91512}; invoke(t236628, NM(6), SITE(153909), t236629, uint32_t(1)); }); }), ({ const Value t236630 = z_91505; ({ const Value t236631[] = {t_91512}; invoke(t236630, NM(6), SITE(153910), t236631, uint32_t(1)); }); })})});
}
// play 147337
Value w17020(const Call& c) { (void)c;   const Value d_91520 = c.fn->held_()[0];  Value c2_91521 = c[0]; 
return f4975(c2_91521, d_91520);
}
// lean4 148198
Value w17074(const Call& c) { (void)c;     Value G14_91666 = c[0]; 
return (equal(get(G14_91666, NM(9), SITE(154073)), TX(1209)) ? add(get(G14_91666, NM(1805), SITE(154064)), Value(0.5)) : Value((truthy(({ const Value t236887 = get(G14_91666, NM(525), SITE(154070)); !truthy(t236887) ? t236887 : ({ const Value t236886 = get(G14_91666, NM(2027), SITE(154071)); truthy(t236886) ? t236886 : Value(less(get(G14_91666, NM(1805), SITE(154072)), Value(0.4), 1)); }); })) ? (num(get(G14_91666, NM(509), SITE(154065))) - 0.2) : (truthy(get(G14_91666, NM(525), SITE(154069))) ? (num(get(G14_91666, NM(1805), SITE(154066))) - 0.55) : ({ double t236885 = (num(get(G14_91666, NM(507), SITE(154067))) - 0.15); Jmin(t236885, num(add(get(G14_91666, NM(1805), SITE(154068)), Value(0.62)))); })))));
}
// long 148829
Value w17100(const Call& c) { (void)c;     Value w_91726 = restArgs(c, 0); 
return ({ const Value t236946 = global(NM(39), SITE(154111)); ({ Arr* t236947 = array(1); spread(t236947, ({ const Value t236948 = w_91726; ({ const Value t236949[] = {Value(function(w17101, "", 1, {}, 2))}; invoke(t236948, NM(41), SITE(154112), t236949, uint32_t(1)); }); })); const Value t236947r = invoke(t236946, NM(252), SITE(154113), t236947->a, uint32_t(t236947->n)); keep(t236947); t236947r; }); });
}
// function 149118
Value w17190(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91982 = c[0]; 
const Value t237610 = c2_91982; needObject(t237610); Value P14_91983 = get(t237610, NM(601), SITE(154644)); Value x_91984 = add(get(get(get(P14_91983, NM(6), SITE(154645)), NM(600), SITE(154646)), NM(0), SITE(154647)), Value(0.5)); Value w_91985 = ({ const Value t237611[] = {TX(2707), get(P14_91983, NM(420), SITE(154648)), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4405, t237611, uint32_t(3)); });
(void)({ const Value t237614 = ({ const Value t237612 = w_91985; ({ const Value t237613[] = {add(x_91984, Value(0.4)), Value(1.15), made(SHAPE(92), {TX(2805)})}; invoke(t237612, NM(886), SITE(154649), t237613, uint32_t(3)); }); }); ({ const Value t237615[] = {Value((-1.0))}; invoke(t237614, NM(613), SITE(154650), t237615, uint32_t(1)); }); });
Value t0_91986 = get(w_91985, NM(93), SITE(154651)); Value SHUT2_91987 = add(t0_91986, Value(1.9));
(void)({ const Value t237622 = ({ const Value t237620 = ({ const Value t237618 = ({ const Value t237616 = w_91985; ({ const Value t237617[] = {TX(769), Value(2.6)}; invoke(t237616, NM(890), SITE(154652), t237617, uint32_t(2)); }); }); ({ const Value t237619[] = {TX(667), Value(1.4)}; invoke(t237618, NM(890), SITE(154653), t237619, uint32_t(2)); }); }); ({ const Value t237621[] = {get(P14_91983, NM(420), SITE(154654)), Value(1.15)}; invoke(t237620, NM(886), SITE(154655), t237621, uint32_t(2)); }); }); invoke(t237622, NM(82), SITE(154656), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91985, NM(93), SITE(154657)), Value(array()), listed({listed({SHUT2_91987, TX(1131), Value(0.0), Value(0.2)})}), Value(function(w17191, "at", 1, {w_91985, SHUT2_91987, t0_91986, x_91984}, 2))});
}
// choose 149365
Value w17247(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_92084 = c[0]; Value as_92085 = c[1]; 
if (truthy(({ const Value t237839 = ({ const Value t237836 = ({ const Value t237833 = as_92085; !truthy(t237833) ? t237833 : element(G.AS_4665, as_92085); }); !truthy(t237836) ? t237836 : ({ const Value t237834 = regex(TX(15064), ""); ({ const Value t237835[] = {id_92084}; invoke(t237834, NM(186), SITE(154847), t237835, uint32_t(1)); }); }); }); !truthy(t237839) ? t237839 : ({ const Value t237837 = self; ({ const Value t237838[] = {add(id_92084, element(G.AS_4665, as_92085))}; invoke(t237837, NM(10), SITE(154848), t237838, uint32_t(1)); }); }); }))) {
return add(id_92084, element(G.AS_4665, as_92085));
}
if (truthy(({ const Value t237844 = ({ const Value t237840 = regex(TX(15064), ""); ({ const Value t237841[] = {id_92084}; invoke(t237840, NM(186), SITE(154849), t237841, uint32_t(1)); }); }); truthy(t237844) ? t237844 : Value(!truthy(({ const Value t237842 = self; ({ const Value t237843[] = {add(id_92084, TX(15065))}; invoke(t237842, NM(10), SITE(154850), t237843, uint32_t(1)); }); }))); }))) {
return id_92084;
}
Value l_92086 = ({ const Value t237845 = listed({id_92084, add(id_92084, TX(15065))}); ({ const Value t237846[] = {Value(function(w17248, "", 1, {id_92084, self}, 2))}; invoke(t237845, NM(4), SITE(154851), t237846, uint32_t(1)); }); });
return ({ Value t237850 = get(self, NM(1276), SITE(154854)); ({ const Value t237849 = element(l_92086, double(i32(({ Value t237848 = ({ const Value t237847 = self; invoke(t237847, NM(1274), SITE(154852), nullptr, uint32_t(0)); }); (num(t237848) * num(lengthOf(l_92086, SITE(154853)))); })) | i32(0.0))); put(t237850, id_92084, t237849); t237849; }); });
}
// engine 150693
Value w17452(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value next3_92666 = c.fn->held_()[0]; const Value c2_92672 = c.fn->held_()[1];  Value on13_92688 = c[0]; 
return ({ Value t240020; t240020 = ({ const Value t240021 = get(self, NM(3283), SITE(156973)); const Value t240022 = get(t240021, NM(1859), SITE(156974)); if (t240022.none()) goto L240019; ({ const Value t240023[] = {(truthy(on13_92688) ? f4499(next3_92666, c2_92672) : null)}; call(t240022, t240021, t240023, uint32_t(1)); }); }); L240019: t240020; });
}
// constructor 151353
Value w17549(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_92929 = c[0]; Value el2_92930 = c[1]; Value snd_92931 = c[2]; 
(void)({ const Value t240500 = app_92929; set(self, NM(3283), t240500, SITE(157380)); t240500; });
(void)({ const Value t240501 = el2_92930; set(self, NM(290), t240501, SITE(157381)); t240501; });
(void)({ const Value t240502 = snd_92931; set(self, NM(870), t240502, SITE(157382)); t240502; });
Value b_92932 = ({ const Value t240505 = ({ const Value t240503 = global(NM(30), SITE(157383)); ({ const Value t240504[] = {TX(15194)}; invoke(t240503, NM(591), SITE(157384), t240504, uint32_t(1)); }); }); set(self, NM(204), t240505, SITE(157385)); t240505; });
(void)({ const Value t240506 = TX(15195); set(b_92932, NM(2209), t240506, SITE(157386)); t240506; });
(void)({ const Value t240507 = TX(15196); set(b_92932, NM(2214), t240507, SITE(157387)); t240507; });
(void)({ const Value t240510 = ({ const Value t240508 = b_92932; ({ const Value t240509[] = {TX(2250)}; invoke(t240508, NM(2232), SITE(157388), t240509, uint32_t(1)); }); }); set(self, NM(1956), t240510, SITE(157389)); t240510; });
(void)({ const Value t240514 = ({ const Value t240511[] = {({ const Value t240512 = b_92932; ({ const Value t240513[] = {TX(303)}; invoke(t240512, NM(2232), SITE(157390), t240513, uint32_t(1)); }); }), made(SHAPE(2457), {Value(function(w17550, "now", 0, {self}, 2)), Value(function(w17551, "sound", 0, {snd_92931}, 2)), Value(function(w17552, "hold", 0, {snd_92931}, 2)), Value(function(w17553, "tick", 1, {snd_92931}, 2))})}; construct(G.Film_4750, t240511, uint32_t(2)); }); set(self, NM(484), t240514, SITE(157391)); t240514; });
(void)({ Value t240516 = get(self, NM(484), SITE(157392)); ({ const Value t240515 = Value(function(w17554, "", 1, {app_92929, self}, 2)); set(t240516, NM(3711), t240515, SITE(157393)); t240515; }); });
(void)({ const Value t240517 = b_92932; ({ const Value t240518[] = {TX(4120), Value(function(w17555, "", 1, {self}, 2))}; invoke(t240517, NM(2215), SITE(157394), t240518, uint32_t(2)); }); });
return self;
}
// function 152867
Value w17735(const Call& c) { (void)c;     Value p2_93754 = c[0]; 
return ({ const Value t242770 = p2_93754; ({ const Value t242771[] = {Value(0.0), Value((-1.42)), Value(1.0), Value(1.42), TX(15443), Value(0.0)}; invoke(t242770, NM(97), SITE(159108), t242771, uint32_t(6)); }); });
}
// function 153292
Value w17807(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at11_94001 = c.fn->held_()[0];   
return Value((num(at11_94001) - num(get(self, NM(93), SITE(159460)))));
}
// board 153328
Value w17812(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94020 = c[0]; 
(void)({ const Value t243362 = p_94020; ({ const Value t243363[] = {Value((-0.01)), Value((-0.024)), Value(1.02), Value(0.024), ({ const Value t243364 = p_94020; ({ const Value t243365[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.024)), listed({Value(0.0), TX(15518)}), listed({Value(0.3), TX(15519)}), listed({Value(1.0), TX(15520)})}; invoke(t243364, NM(192), SITE(159493), t243365, uint32_t(7)); }); })}; invoke(t243362, NM(97), SITE(159494), t243363, uint32_t(5)); }); });
{ double i_94021 = 0.0;
for (; (i_94021 < 9.0); (i_94021 = (i_94021 + 1.0))) {
{
Value a2_94022 = ({ const Value t243367[] = {Value(5.0), Value(i_94021)}; call(G.hash_29, undefined, t243367, uint32_t(2)); }); double l_94023 = (0.05 + (0.12 * num(({ const Value t243368[] = {Value(6.0), Value(i_94021)}; call(G.hash_29, undefined, t243368, uint32_t(2)); }))));
(void)({ const Value t243369 = p_94020; ({ const Value t243370[] = {listed({listed({a2_94022, Value(((-0.006) - (0.013 * num(({ const Value t243371[] = {Value(7.0), Value(i_94021)}; call(G.hash_29, undefined, t243371, uint32_t(2)); })))))}), listed({add(a2_94022, Value(l_94023)), Value(((-0.006) - (0.013 * num(({ const Value t243372[] = {Value(7.0), Value(i_94021)}; call(G.hash_29, undefined, t243372, uint32_t(2)); })))))})}), TX(15521), Value(0.0016)}; invoke(t243369, NM(156), SITE(159495), t243370, uint32_t(3)); }); });
}
} }
return undefined;
}
// cup3 154025
Value w17907(const Call& c) { (void)c;     Value p_94453 = c[0]; Value a2_94454 = c[1]; Value y_94455 = c[2]; Value c2_94456 = c[3]; 
return ({ const Value t244387 = p_94453; ({ const Value t244388[] = {a2_94454, y_94455, Value(function(w17908, "", 1, {c2_94456}, 2))}; invoke(t244387, NM(404), SITE(160172), t244388, uint32_t(3)); }); });
}
// heardrival 154390
Value w17957(const Call& c) { (void)c;     Value q2_94639 = c[0]; 
return made(SHAPE(2496), {TX(642), Value(9.4), Value(8.0), listed({TX(3061), Value(8.4), Value(18.4)}), listed({Value(208.0), Value(200.0), Value(204.0)}), listed({listed({Value(3.0), Value(1.5), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4115), Value((-8.0)), Value(0.3)}), listed({Value(3.0), TX(4307), Value((-15.0)), Value(0.7), Value(0.9)}), listed({Value(5.4), TX(713), Value((-15.0)), Value(0.3)})}), Value(function(w17958, "live", 2, {q2_94639}, 2))});
}
// prace 154483
Value w17977(const Call& c) { Globals& G = *now_; (void)c;     Value q2_94680 = c[0]; 
Value la_94681 = ({ const Value t244990[] = {get(q2_94680, NM(815), SITE(160411))}; call(G.long2_4898, undefined, t244990, uint32_t(1)); }); Value lb_94682 = ({ const Value t244991[] = {get(q2_94680, NM(3004), SITE(160412))}; call(G.long2_4898, undefined, t244991, uint32_t(1)); }); double w_94683 = Jmax(11.5, num(add(add(la_94681, Value(Jmin(num(lb_94682), 5.0))), Value(3.4)))); double a2_94684 = (0.3 + (num(la_94681) / 2.0)); Value b_94685 = ({ Value t244992 = add(la_94681, Value(2.9)); add(t244992, Value((num(lb_94682) / 2.0))); });
return made(SHAPE(2503), {Value(w_94683), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), ({ const Value t244993 = G.UNDER3_4911; ({ const Value t244994[] = {Value(function(w17978, "", 1, {Value(w_94683)}, 2))}; invoke(t244993, NM(41), SITE(160413), t244994, uint32_t(1)); }); }), listed({listed({Value(0.2), TX(4128), Value((-10.0)), Value(0.6)}), listed({Value(0.5), TX(13599), Value((-6.0)), Value(0.3)}), listed({Value(2.2), TX(13600), Value((-8.0)), Value(0.3)}), listed({Value(6.0), TX(4120), Value((-4.0)), Value(0.6)})}), Value(function(w17979, "back", 3, {la_94681, lb_94682}, 2)), Value(function(w17980, "live", 2, {q2_94680, Value(a2_94684), b_94685, la_94681}, 2))});
}
// car3 154733
Value f18016(Value q2_94781, Value p_94782, double a2_94784) { Globals& G = *now_; 
return ({ const Value t245275 = get(q2_94781, NM(1660), SITE(160536)); truthy(t245275) ? t245275 : ({ const Value t245274[] = {p_94782, get(q2_94781, NM(815), SITE(160537)), Value(a2_94784)}; call(G.auto_4900, undefined, t245274, uint32_t(3)); }); });
}
// film 154887
Value w18044(const Call& c) { (void)c;     Value q2_94849 = c[0]; 
return made(SHAPE(2520), {Value(10.6), Value(8.8), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({listed({Value(0.7), TX(4120), Value(0.0), Value(0.3)}), listed({Value(2.4), TX(1113), Value((-9.0)), Value(0.8), Value(0.0), Value(3.4)}), listed({Value(5.2), TX(1113), Value((-13.0)), Value(0.8), Value(0.0), Value(5.7)}), listed({Value(0.0), TX(4111), Value((-15.0)), Value(0.7), Value(0.8)})}), Value(function(w18045, "back", 3, {}, 2)), Value(function(w18047, "live", 2, {}, 2))});
}
// function 154935
Value w18052(const Call& c) { (void)c;   const double u_94869 = num(c.fn->held_()[0]); const Value k_94868 = c.fn->held_()[1];  Value x_94870 = c[0]; Value m3_94871 = c[1]; 
{ double i_94872 = 0.0;
for (; (i_94872 < 5.0); (i_94872 = (i_94872 + 1.0))) {
{
double v_94873 = (u_94869 - (i_94872 * 0.05));
if ((v_94873 > 0.0)) {
(void)({ double t245572 = ((-(0.12 + ((v_94873 * 1.0) * num(k_94868)))) * num(m3_94871)); double t245573 = ((-((0.1 * i_94872) + ((0.7 * v_94873) * v_94873))) * num(m3_94871)); double t245574 = (((0.06 + (0.24 * v_94873)) * num(k_94868)) * num(m3_94871)); Value t245575 = listed({Value(222.0), Value(224.0), Value(222.0)}); f52(x_94870, Value(t245572), Value(t245573), t245574, t245575, Value(((0.7 * (1.0 - u_94869)) * Jmin(1.0, (v_94873 * 9.0)))), Value(i_94872)); });
}
}
} }
return undefined;
}
// function 155121
Value w18081(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94942 = c.fn->held_()[0]; const bool T4_94943 = truthy(c.fn->held_()[1]); const Value y02_94945 = c.fn->held_()[2]; const Value draw4_94944 = c.fn->held_()[3]; const Value big3_94946 = c.fn->held_()[4]; const Value t_94960 = c.fn->held_()[5]; const double foot7_94949 = num(c.fn->held_()[6]); const Value bw_94947 = c.fn->held_()[7]; const Value bh_94948 = c.fn->held_()[8];  Value p2_94961 = c[0]; 
(void)({ const Value t245837 = p2_94961; ({ const Value t245838[] = {Value(0.0), Value(0.95), Value(0.6)}; invoke(t245837, NM(281), SITE(160720), t245838, uint32_t(3)); }); });
if (equal(get(q2_94942, NM(1818), SITE(160721)), TX(4092))) {
{
(void)({ const Value t245839 = p2_94961; ({ const Value t245840[] = {listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.43)), Value(0.24)})}), TX(15815)}; invoke(t245839, NM(571), SITE(160722), t245840, uint32_t(2)); }); });
(void)({ const Value t245841 = p2_94961; ({ const Value t245842[] = {listed({listed({Value(0.64), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.43), Value(0.24)})}), TX(15815)}; invoke(t245841, NM(571), SITE(160723), t245842, uint32_t(2)); }); });
}
} else {
{
for (Walk t245843(listed({Value((-0.75)), Value((-0.06)), Value(0.62)})); t245843.next();) { Value a2_94962 = t245843.now();
(void)({ const Value t245844 = p2_94961; ({ const Value t245845[] = {a2_94962, Value(0.0), Value(0.14), Value(0.09), TX(15815)}; invoke(t245844, NM(97), SITE(160724), t245845, uint32_t(5)); }); });
}
(void)({ const Value t245846 = p2_94961; ({ const Value t245847[] = {Value((-0.8)), Value(0.09), Value(1.6), Value(0.04), TX(14947)}; invoke(t245846, NM(97), SITE(160725), t245847, uint32_t(5)); }); });
}
}
if (T4_94943) {
(void)({ const Value t245848 = p2_94961; ({ const Value t245849[] = {Value(0.0), Value(0.13), Value(function(w18082, "", 1, {}, 2))}; invoke(t245848, NM(404), SITE(160726), t245849, uint32_t(3)); }); });
} else {
{
(void)({ const Value t245850 = p2_94961; ({ const Value t245851[] = {Value(0.0), y02_94945, Value(function(w18083, "", 1, {draw4_94944}, 2)), Value(0.0), big3_94946}; invoke(t245850, NM(404), SITE(160727), t245851, uint32_t(5)); }); });
Value u_94964 = ({ const Value t245852[] = {Value(((num(t_94960) - 2.4) / 2.0))}; call(G.clamp49_4887, undefined, t245852, uint32_t(1)); });
if (less(u_94964, Value(1.0), 0)) {
(void)({ const Value t245853 = p2_94961; ({ const Value t245854[] = {Value(0.0), Value(foot7_94949), Value(function(w18084, "", 1, {bw_94947, bh_94948, u_94964, big3_94946, t_94960}, 2)), Value(0.0), big3_94946}; invoke(t245853, NM(404), SITE(160728), t245854, uint32_t(5)); }); });
} else {
(void)({ const Value t245855 = p2_94961; ({ const Value t245856[] = {Value(1.35), Value(0.0), Value(function(w18085, "", 1, {}, 2))}; invoke(t245855, NM(404), SITE(160729), t245856, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 155339
Value w18130(const Call& c) { (void)c;     Value __95073 = c[0]; Value n3_95074 = c[1]; 
return glue({Value(Jround((num(n3_95074) / 2.54))), TX(15881)});
}
// function 155525
Value w18159(const Call& c) { (void)c;   const double id_95108 = num(c.fn->held_()[0]);  Value l_95113 = c[0]; 
return Value(equal(get(l_95113, NM(1), SITE(161182)), Value(id_95108)));
}
// function 156782
Value w18372(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t247951[] = {Value(false)}; call(G.horn2_5028, undefined, t247951, uint32_t(1)); });
}
// function 157171
Value w18440(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248202 = get(G.S36_4966, NM(898), SITE(163053)); !truthy(t248202) ? t248202 : f5405(); });
}
// function 157291
Value w18499(const Call& c) { Globals& G = *now_; (void)c;     Value p_95636 = c[0]; Value i_95637 = c[1]; 
return ({ const Value t248568[] = {p_95636, i_95637, TX(32)}; call(G.padPart_5107, undefined, t248568, uint32_t(3)); });
}
// rules 157311
Value w18507(const Call& c) { Globals& G = *now_; (void)c;      
return f5403(get(G.S36_4966, NM(395), SITE(163450)), Value(true));
}
// pages 157353
Value w18533(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(G.S36_4966, NM(2213), SITE(163533))) ? G.PAGES2_5092 : listed({listed({TX(4437), TX(14210)}), listed({TX(4440), TX(16569)}), listed({TX(4126), TX(13319)})}));
}
// function 157760
Value w18569(const Call& c) { Globals& G = *now_; (void)c;   const Value send2_95701 = c.fn->held_()[0];  Value k_95702 = c[0]; Value v_95703 = c[1]; Value over18_95704 = c[2]; 
return (truthy(({ const bool t248954 = G.shut2_4976; !t248954 ? Value(t248954) : ({ const Value t248953 = ({ const Value t248942 = G.CAR3_5132; ({ const Value t248943[] = {k_95702}; invoke(t248942, NM(10), SITE(163759), t248943, uint32_t(1)); }); }); truthy(t248953) ? t248953 : Value((equal(k_95702, TX(2552)) && ((equal(({ Value t248945; t248945 = ({ const Value t248946 = v_95703; if (t248946.none()) goto L248944; get(t248946, NM(107), SITE(163760)); }); L248944: t248945; }), Value(6.0)) || equal(({ Value t248948; t248948 = ({ const Value t248949 = v_95703; if (t248949.none()) goto L248947; get(t248949, NM(107), SITE(163761)); }); L248947: t248948; }), Value(70.0))) || equal(({ Value t248951; t248951 = ({ const Value t248952 = v_95703; if (t248952.none()) goto L248950; get(t248952, NM(107), SITE(163762)); }); L248950: t248951; }), Value(75.0))))); }); })) ? ({ 0.0; undefined; }) : ({ const Value t248941[] = {k_95702, v_95703, over18_95704}; call(send2_95701, undefined, t248941, uint32_t(3)); }));
}
// hint2 158024
Value w18664(const Call& c) { Globals& G = *now_; (void)c;     Value e_95757 = c[0]; Value a2_95758 = c[1]; 
Value n3_95759 = (truthy(a2_95758) ? ({ const Value t249226 = G.pad_5152; ({ const Value t249227[] = {element(get(G.pad_5152, NM(41), SITE(163971)), a2_95758)}; invoke(t249226, NM(18), SITE(163972), t249227, uint32_t(1)); }); }) : TX(26));
if (!equal(get(get(e_95757, NM(2224), SITE(163973)), NM(705), SITE(163974)), n3_95759)) {
(void)({ const Value t249228 = n3_95759; set(get(e_95757, NM(2224), SITE(163975)), NM(705), t249228, SITE(163976)); t249228; });
}
return undefined;
}
// text 158092
Value w18666(const Call& c) { (void)c;     Value el2_95766 = c[0]; Value s2_95767 = c[1]; 
if (!equal(get(get(el2_95766, NM(2224), SITE(163981)), NM(81), SITE(163982)), s2_95767)) {
{
(void)({ const Value t249239 = s2_95767; set(get(el2_95766, NM(2224), SITE(163983)), NM(81), t249239, SITE(163984)); t249239; });
(void)({ const Value t249240 = s2_95767; set(el2_95766, NM(2172), t249240, SITE(163985)); t249240; });
(void)({ const Value t249241 = el2_95766; ({ const Value t249242[] = {({ const Value t249243 = global(NM(30), SITE(163986)); ({ const Value t249244[] = {TX(13678)}; invoke(t249243, NM(591), SITE(163987), t249244, uint32_t(1)); }); })}; invoke(t249241, NM(2208), SITE(163988), t249242, uint32_t(1)); }); });
}
}
return undefined;
}
void endOf30() {}
extern const Place PLACES30[] = {{(const void*)w93, "germanykit.js:8 shift"},
{(const void*)f223, "germanyland.js:80 dim6"}, {(const void*)w223, "germanyland.js:80 dim6"},
{(const void*)f245, "germanyland.js:140 r"}, {(const void*)w245, "germanyland.js:140 r"},
{(const void*)w284, "road.js:138 function"},
{(const void*)f321, "road.js:31 idOf2"},
{(const void*)f357, "road.js:172 classOf2"},
{(const void*)w375, "road.js:192 function"},
{(const void*)w401, "road.js:249 function"},
{(const void*)f493, "figure.js:186 thing"},
{(const void*)w498, "figure.js:190 carton"},
{(const void*)w501, "figure.js:191 cup"},
{(const void*)w517, "figure.js:193 case"},
{(const void*)w532, "figure.js:196 loot"},
{(const void*)w692, "stationroom.js:15 function"},
{(const void*)w900, "stationlocal.js:94 function"},
{(const void*)w946, "stationlocal.js:123 function"},
{(const void*)w955, "stationlocal.js:125 function"},
{(const void*)g993, "stationlocal.js:150 function"}, {(const void*)w993, "stationlocal.js:150 function"},
{(const void*)g1028, "stationwild.js:17 function"}, {(const void*)w1028, "stationwild.js:17 function"},
{(const void*)w1161, "stationwild.js:64 function"},
{(const void*)w1193, "stationrest.js:54 function"},
{(const void*)g1227, "stationrest.js:66 function"}, {(const void*)w1227, "stationrest.js:66 function"},
{(const void*)w1285, "stationmoonrest.js:40 function"},
{(const void*)g1318, "stationmoon.js:13 function"}, {(const void*)w1318, "stationmoon.js:13 function"},
{(const void*)f1423, "africabeasts.js:93 leg3"},
{(const void*)w1604, "carart.js:1419 function"},
{(const void*)w1660, "groundwork.js:22 function"},
{(const void*)f1675, "roadpaint.js:22 kAt"},
{(const void*)f1871, "roadview.js:130 h4"},
{(const void*)f1903, "roadview.js:319 lo"},
{(const void*)f2022, "roadview.js:561 stones"},
{(const void*)w2103, "roadview.js:159 function"},
{(const void*)f2107, "roadview.js:160 near32"},
{(const void*)w2248, "tow.js:9 function"},
{(const void*)w2249, "tow.js:10 function"},
{(const void*)w2282, "nevadaview.js:124 function"},
{(const void*)f2301, "nevadaview.js:314 house2"},
{(const void*)w2474, "africalittles.js:107 function"},
{(const void*)f2508, "africaview.js:140 paint_"},
{(const void*)f2552, "asiaview.js:81 lo"},
{(const void*)f2583, "asiaview.js:133 wall"},
{(const void*)w2588, "asiaview.js:137 function"},
{(const void*)w2619, "asiaview.js:379 function"},
{(const void*)f2691, "africaplaces.js:36 ring5"},
{(const void*)f2716, "africaplaces.js:93 shops"},
{(const void*)f2860, "moonlock.js:51 since"},
{(const void*)w2955, "mooncity.js:109 function"},
{(const void*)w2956, "mooncity.js:110 function"},
{(const void*)w2963, "mooncity.js:111 look"},
{(const void*)f2966, "mooncity.js:115 cyclists"},
{(const void*)f2970, "mooncity.js:116 table8"},
{(const void*)f3045, "mooncity.js:202 apron"}, {(const void*)w3045, "mooncity.js:202 apron"},
{(const void*)f3135, "moonlockview.js:95 kerb"},
{(const void*)w3240, "japankit.js:154 function"},
{(const void*)w3329, "japantokyo.js:160 function"},
{(const void*)f3344, "japantokyo.js:175 strip4"},
{(const void*)w3374, "japantokyo.js:223 function"},
{(const void*)f3423, "japansights.js:50 lanterngate"}, {(const void*)w3423, "japansights.js:50 lanterngate"},
{(const void*)w3428, "japansights.js:56 function"},
{(const void*)w3526, "gallery.js:17 function"},
{(const void*)f3599, "form3.js:100 atCut"},
{(const void*)w3639, "form3.js:112 function"},
{(const void*)f3738, "fans.js:11 blob3"},
{(const void*)f3752, "lineup.js:19 gap"},
{(const void*)f3759, "loose.js:31 blaze"},
{(const void*)w3818, "skin.js:13 rear"},
{(const void*)f3901, "solid.js:39 uH"}, {(const void*)w3901, "solid.js:39 uH"},
{(const void*)w3985, "solid.js:88 function"},
{(const void*)w4071, "traffic.js:380 function"},
{(const void*)f4106, "moonview.js:37 moonPools"},
{(const void*)f4191, "strip.js:8 glyph"},
{(const void*)w4267, "builder.js:89 function"},
{(const void*)w4340, "builder.js:54 function"},
{(const void*)w4414, "career.js:339 prace"},
{(const void*)w4477, "career.js:636 function"},
{(const void*)w4480, "career.js:652 function"},
{(const void*)w4584, "career.js:847 function"},
{(const void*)w4687, "shopmarta.js:19 function"},
{(const void*)w4703, "shopunder.js:19 function"},
{(const void*)w4715, "shopunder.js:33 at"},
{(const void*)w4733, "shopunder.js:49 at"},
{(const void*)w4791, "shopollie.js:132 function"},
{(const void*)w4815, "shopdrive.js:30 function"},
{(const void*)w4838, "shopdrive.js:41 function"},
{(const void*)w4864, "shophome.js:48 function"},
{(const void*)w4903, "shophome.js:67 function"},
{(const void*)w5052, "shopshed.js:254 function"},
{(const void*)w5195, "shopacts.js:91 function"},
{(const void*)f5251, "shopvoice.js:76 talk2"},
{(const void*)f5400, "main.js:262 rulesChanged"},
{(const void*)w5524, "roadshape.js:21 farOf"},
{(const void*)w5744, "dials2.js:138 live"},
{(const void*)w5844, "dials2.js:379 function"},
{(const void*)w5868, "dials2.js:430 function"},
{(const void*)w5908, "dials.js:73 wood"},
{(const void*)w5968, "dials.js:224 back"},
{(const void*)w5980, "dials.js:248 live"},
{(const void*)w6004, "dials.js:299 live"},
{(const void*)w6127, "flow.js:22 turn"},
{(const void*)w6162, "germanykit.js:68 mirrorPx"},
{(const void*)w6240, "germanyview.js:69 stall"},
{(const void*)w6269, "germanyview.js:100 function"},
{(const void*)w6435, "alpsview.js:129 fountain"},
{(const void*)w6510, "germanysights.js:86 oldskyline"},
{(const void*)w6657, "germanyregions.js:43 species"},
{(const void*)w6795, "roadcars.js:82 bikes"},
{(const void*)w6834, "roaddrivers.js:17 warm3"},
{(const void*)f6885, "roadfast.js:81 reach5"},
{(const void*)w6998, "roadhand.js:130 S_"},
{(const void*)w7060, "figure.js:23 lick"},
{(const void*)w7159, "figure.js:124 gun"},
{(const void*)w7218, "wildkin.js:139 iguana"},
{(const void*)w7272, "roadside.js:94 bay"},
{(const void*)w7289, "roadyard.js:51 opens"},
{(const void*)w7317, "stationroom.js:24 function"},
{(const void*)w7334, "stationroom.js:47 function"},
{(const void*)w7344, "roadstop.js:47 tint"},
{(const void*)w7388, "roadstop.js:139 gap"},
{(const void*)w7444, "stationlocal.js:35 function"},
{(const void*)w7451, "stationlocal.js:39 function"},
{(const void*)w7529, "stationplays.js:101 function"},
{(const void*)g7546, "stationplays.js:108 function"}, {(const void*)w7546, "stationplays.js:108 function"},
{(const void*)w7623, "stationlife.js:100 also"},
{(const void*)w7877, "carlines.js:69 moveTo"},
{(const void*)w8025, "roadage.js:59 function"},
{(const void*)w8028, "roadage.js:71 strips"},
{(const void*)w8104, "roadpaint.js:13 mixc_"},
{(const void*)w8139, "cloudpaint.js:131 kh"},
{(const void*)w8163, "cloudpaint.js:175 deck"},
{(const void*)w8198, "clouds.js:143 function"},
{(const void*)w8199, "clouds.js:143 function"},
{(const void*)w8200, "clouds.js:144 drop"},
{(const void*)w8280, "wild.js:82 garden"},
{(const void*)f8284, "wild.js:83 off3"},
{(const void*)f8477, "roadview.js:107 arm3"},
{(const void*)w8492, "roadview.js:118 function"},
{(const void*)w8568, "alpssights.js:104 observatory"},
{(const void*)w8692, "alpsregions.js:41 function"},
{(const void*)w8740, "alpslittles.js:66 kerbstones"},
{(const void*)w8749, "alpslittles.js:81 snowbar"},
{(const void*)f8791, "nevadaview.js:11 X"}, {(const void*)w8791, "nevadaview.js:11 X"},
{(const void*)w8824, "nevadaview.js:39 cottonwood"},
{(const void*)w8890, "nevadaview.js:260 skull"},
{(const void*)f9129, "nevadasights.js:68 y"},
{(const void*)w9208, "nevadasights.js:159 function"},
{(const void*)w9301, "nevadalittles.js:111 elk"},
{(const void*)w9328, "nevadalittles.js:138 function"},
{(const void*)w9333, "nevadalittles.js:145 hardhats"},
{(const void*)w9362, "nevadalittles.js:181 r"},
{(const void*)w9397, "nevadacity.js:56 canalpalace"},
{(const void*)w9672, "africaview.js:40 gate"},
{(const void*)w9686, "africaview.js:54 function"},
{(const void*)w9687, "africaview.js:54 function"},
{(const void*)w9948, "asiaview.js:309 hammocks"},
{(const void*)w10269, "africa.js:57 dry"},
{(const void*)w10315, "asiabazaar.js:14 function"},
{(const void*)w10330, "asiabazaar.js:26 clothes"},
{(const void*)w10348, "asiabazaar.js:41 each2"},
{(const void*)w10537, "floridaview.js:219 lounger"},
{(const void*)w10547, "floridaview.js:230 surfers"},
{(const void*)w10601, "floridaview.js:290 roosters"},
{(const void*)w10604, "floridaview.js:290 function"},
{(const void*)w10674, "floridaplaces.js:165 teatro"},
{(const void*)w10783, "floridaplaces.js:276 son"},
{(const void*)w10833, "floridacity.js:57 ok"},
{(const void*)w10852, "florida.js:36 function"},
{(const void*)w10975, "moonstamp.js:62 twin"},
{(const void*)f11011, "moontown.js:30 r"},
{(const void*)f11110, "mooncity.js:16 half5"},
{(const void*)w11323, "dreamview.js:117 observatory"},
{(const void*)w11442, "japankit.js:100 sasa"},
{(const void*)f11565, "japanplaces.js:39 g"},
{(const void*)w11593, "japanplaces.js:68 waterwheel"},
{(const void*)w11619, "japanplaces.js:97 rim"},
{(const void*)w11625, "japanroad.js:6 solid2"},
{(const void*)w11736, "japanlittles.js:128 sospost"},
{(const void*)f11776, "japancars.js:40 yen"},
{(const void*)w11801, "japan.js:15 bay2"},
{(const void*)w11861, "stamps.js:24 function"},
{(const void*)w12010, "moon.js:26 function"},
{(const void*)f12129, "moon.js:123 D9"},
{(const void*)w12175, "moon.js:146 function"},
{(const void*)f12204, "moon.js:154 P14"},
{(const void*)w12206, "moon.js:155 o"},
{(const void*)w12384, "scene.js:34 left0"},
{(const void*)w12507, "scene.js:165 work"},
{(const void*)f12560, "scene.js:234 lat2"},
{(const void*)f12567, "scene.js:236 pt"},
{(const void*)w12654, "traffic.js:8 pp"},
{(const void*)w12688, "traffic.js:91 back"},
{(const void*)w12815, "traffic.js:312 back"},
{(const void*)w12837, "traffic.js:360 first"},
{(const void*)w12917, "traffic.js:500 first"},
{(const void*)w12920, "traffic.js:503 first"},
{(const void*)w12996, "traffic.js:637 face"},
{(const void*)w13088, "eight.js:406 front"},
{(const void*)w13139, "young.js:20 pane5"},
{(const void*)w13174, "young.js:239 front"},
{(const void*)w13176, "young.js:258 dash"},
{(const void*)w13198, "young.js:479 function"},
{(const void*)w13214, "young.js:626 front"},
{(const void*)w13262, "street.js:197 bonnet"},
{(const void*)w13344, "icons.js:295 bonnet"},
{(const void*)w13354, "icons.js:372 draw"},
{(const void*)w13468, "cars2.js:261 draw"},
{(const void*)w13551, "hoods.js:72 draw"},
{(const void*)w13600, "maker.js:22 step"},
{(const void*)w13618, "mirror.js:12 function"},
{(const void*)w13621, "mirror.js:16 function"},
{(const void*)w13629, "mirror.js:24 end"},
{(const void*)w13646, "ride.js:1 able"},
{(const void*)w13704, "moonview.js:86 moves"},
{(const void*)w13733, "sunmap.js:9 look"},
{(const void*)w13793, "view.js:11 matrix"},
{(const void*)w13846, "view.js:108 function"},
{(const void*)w14039, "street.js:18 door"},
{(const void*)w14123, "cab.js:20 constructor"},
{(const void*)w14199, "shopthings.js:1 creeper"},
{(const void*)w14283, "shopthings.js:86 turbo"},
{(const void*)w14303, "shopthings.js:106 function"},
{(const void*)w14313, "shopthings.js:117 plate4"},
{(const void*)w14357, "shopwrecks.js:62 hung2"},
{(const void*)w14445, "scene.js:151 beckon"},
{(const void*)w14483, "scene.js:288 place"},
{(const void*)w14486, "scene.js:310 exhale"},
{(const void*)w14497, "scene.js:353 function"},
{(const void*)w14503, "scene.js:374 function"},
{(const void*)w14701, "order.js:7 headOf"},
{(const void*)w14723, "profile.js:15 rename"},
{(const void*)w14796, "crowd.js:32 constructor"},
{(const void*)w14819, "crowd.js:140 function"},
{(const void*)w14849, "crowd.js:231 function"},
{(const void*)w14890, "crowd.js:289 function"},
{(const void*)w14965, "surroundlife.js:74 function"},
{(const void*)w14969, "surroundlife.js:78 function"},
{(const void*)w15074, "surroundlife.js:190 function"},
{(const void*)w15132, "surround.js:40 function"},
{(const void*)w15146, "surround.js:54 function"},
{(const void*)w15162, "surround.js:70 function"},
{(const void*)w15166, "surround.js:75 function"},
{(const void*)w15203, "surround.js:114 function"},
{(const void*)w15342, "surround.js:288 function"},
{(const void*)w15378, "station.js:85 any"},
{(const void*)w15392, "station.js:125 pick"},
{(const void*)w15411, "station.js:144 start"},
{(const void*)w15544, "announcer.js:81 figures"},
{(const void*)w15656, "roaddock.js:19 step"},
{(const void*)w15738, "tour.js:136 shine"},
{(const void*)f15750, "tour.js:163 shade8"},
{(const void*)w15772, "tilt.js:15 function"},
{(const void*)w15937, "career.js:317 fuelPrice"},
{(const void*)w15952, "career.js:422 win"},
{(const void*)w16015, "career.js:460 text"},
{(const void*)w16175, "career.js:834 function"},
{(const void*)w16324, "careerrun.js:7 h2"},
{(const void*)w16419, "shoprudy.js:70 function"},
{(const void*)w16421, "shoprudy.js:70 function"},
{(const void*)w16619, "shopollie.js:107 function"},
{(const void*)w16658, "shopollie.js:174 rings2"},
{(const void*)w16709, "shopollie.js:192 function"},
{(const void*)w16735, "shophome.js:1 weeks"},
{(const void*)w16810, "shophome.js:28 function"},
{(const void*)w16815, "shophome.js:31 chest2"},
{(const void*)w16994, "shopshed.js:94 function"},
{(const void*)w16999, "shopshed.js:101 function"},
{(const void*)w17014, "shopshed.js:109 at"},
{(const void*)w17020, "shopshed.js:113 play"},
{(const void*)w17074, "shopacts.js:43 lean4"},
{(const void*)w17100, "shoplife.js:16 long"},
{(const void*)w17190, "shoplife.js:45 function"},
{(const void*)w17247, "shopvoice.js:53 choose"},
{(const void*)w17452, "shopview.js:48 engine"},
{(const void*)w17549, "shopfilm.js:35 constructor"},
{(const void*)w17735, "firstevening.js:146 function"},
{(const void*)w17807, "tin.js:50 function"},
{(const void*)w17812, "tin.js:55 board"},
{(const void*)w17907, "weekcard.js:33 cup3"},
{(const void*)w17957, "weekcard.js:94 heardrival"},
{(const void*)w17977, "weekcard.js:106 prace"},
{(const void*)f18016, "weekcard.js:131 car3"},
{(const void*)w18044, "weekcard.js:148 film"},
{(const void*)w18052, "weekcard.js:154 function"},
{(const void*)w18081, "weekcard.js:175 function"},
{(const void*)w18130, "careerview.js:12 function"},
{(const void*)w18159, "careerview.js:91 function"},
{(const void*)w18372, "main.js:214 function"},
{(const void*)w18440, "main.js:270 function"},
{(const void*)w18499, "main.js:320 function"},
{(const void*)w18507, "main.js:331 rules"},
{(const void*)w18533, "main.js:340 pages"},
{(const void*)w18569, "main.js:401 function"},
{(const void*)w18664, "main.js:437 hint2"},
{(const void*)w18666, "main.js:450 text"},
{(const void*)endOf30, nullptr}};
extern const size_t PLACED30 = sizeof PLACES30 / sizeof(Place);
