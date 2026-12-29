#include "game.hpp"
// function 7841
Value w67(const Call& c) { (void)c;     Value a2_6642 = c[0]; Value b_6643 = c[1]; 
return Value(({ const double t604 = ({ Value t602 = element(a2_6642, 0.0); (num(t602) - num(element(b_6643, 0.0))); }); truthy(t604) ? t604 : ({ Value t603 = element(a2_6642, 1.0); (num(t603) - num(element(b_6643, 1.0))); }); }));
}
// function 9280
Value w151(const Call& c) { Globals& G = *now_; (void)c;   const Value u_7428 = c.fn->held_()[0]; const Value b_7349 = c.fn->held_()[1]; const Value c2_7350 = c.fn->held_()[2];  Value p_7429 = c[0]; Value i_7430 = c[1]; 
Value y_7431 = ({ Value t1959 = ({ const Value t1956[] = {element(p_7429, 3.0), element(p_7429, 1.0), u_7428}; call(G.mix_26, undefined, t1956, uint32_t(3)); }); add(t1959, Value((1.2 * num(({ const Value t1957[] = {get(b_7349, NM(78), SITE(1320)), Value(3110.0), Value(({ Value t1958 = element(p_7429, 4.0); (num(t1958) / (num(get(b_7349, NM(173), SITE(1321))) * 0.3)); }))}; call(G.noise_30, undefined, t1957, uint32_t(3)); }))))); }); Value x_7432 = ({ const Value t1960[] = {element(p_7429, 2.0), element(p_7429, 0.0), u_7428}; call(G.mix_26, undefined, t1960, uint32_t(3)); });
(void)({ const Value t1961 = c2_7350; const Value t1962 = element(t1961, (truthy(i_7430) ? TX(87) : TX(88))); ({ const Value t1963[] = {x_7432, y_7431}; call(t1962, t1961, t1963, uint32_t(2)); }); });
return undefined;
}
// high4 16731
Value f266(Value x2_8437, Value humps_8347, double m3_8338, Value X_8336, Value E2_8344, Value H5_8342, Value G14_8343) { Globals& G = *now_; 
Value q2_8438 = f265(x2_8437, m3_8338, X_8336, E2_8344, H5_8342, G14_8343);
for (Walk t4287(humps_8347); t4287.next();) { const Value t4288 = listOf(t4287.now()); Value c0_8439 = element(t4288, 0.0); Value half5_8440 = element(t4288, 1.0); Value H6_8441 = element(t4288, 2.0);
{
double u_8442 = ((num(x2_8437) - num(c0_8439)) / num(half5_8440));
if ((std::fabs(u_8442) < 1.0)) {
{
double w_8443 = (G.PI2_513 / num(half5_8440));
(void)({ const Value t4289 = q2_8438; const Value t4290 = Value(0.0); const Value t4291 = element(t4289, t4290); const Value t4292 = add(t4291, Value(((num(H6_8441) * (1.0 + std::cos((G.PI2_513 * u_8442)))) / 2.0))); put(t4289, t4290, t4292); t4292; });
(void)({ const Value t4293 = q2_8438; const Value t4294 = Value(1.0); const Value t4295 = element(t4293, t4294); const double t4296 = (num(t4295) - (({ double t4297 = (num(H6_8441) * w_8443); (t4297 * std::sin((G.PI2_513 * u_8442))); }) / 2.0)); put(t4293, t4294, Value(t4296)); t4296; });
(void)({ const Value t4298 = q2_8438; const Value t4299 = Value(2.0); const Value t4300 = element(t4298, t4299); const double t4301 = (num(t4300) - (({ double t4302 = ((num(H6_8441) * w_8443) * w_8443); (t4302 * std::cos((G.PI2_513 * u_8442))); }) / 2.0)); put(t4298, t4299, Value(t4301)); t4301; });
}
}
}
}
return q2_8438;
}
Value w266(const Call& c) { (void)c; const Value humps_8347 = c.fn->held_()[0]; const double m3_8338 = num(c.fn->held_()[1]); const Value X_8336 = c.fn->held_()[2]; const Value E2_8344 = c.fn->held_()[3]; const Value H5_8342 = c.fn->held_()[4]; const Value G14_8343 = c.fn->held_()[5]; return Value(f266(c[0], humps_8347, m3_8338, X_8336, E2_8344, H5_8342, G14_8343)); }
// function 16841
Value w280(const Call& c) { (void)c;   Box* top2_8331 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_8517 = c[0]; 
return Value(({ Value t4373 = get(q2_8517, NM(0), SITE(2787)); less(t4373, top2_8331->v, 0); }));
}
// function 16606
Value w330(const Call& c) { (void)c;   Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_8685 = c[0]; 
return f310(q2_8685, TX(187), REG_8253);
}
// of2 17096
Value f368(Value s2_8796, Value f3_8797, Box* blend3_8294, Box* REG_8253, Box* find_8290, Box* EDGE4_8293, Box* here3_8289, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250, Box* N8_8268, Box* chapters_8262, Box* build7_8286) { Globals& G = *now_; 
const Value t4711 = listOf(f356(s2_8796, find_8290, EDGE4_8293, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286)); Value a2_8798 = element(t4711, 0.0); Value b_8799 = element(t4711, 1.0); Value t_8800 = element(t4711, 2.0);
return (truthy(t_8800) ? ({ const Value t4712[] = {({ const Value t4713[] = {element(REG_8253->v, a2_8798), a2_8798}; call(f3_8797, undefined, t4713, uint32_t(2)); }), ({ const Value t4714[] = {element(REG_8253->v, b_8799), b_8799}; call(f3_8797, undefined, t4714, uint32_t(2)); }), t_8800}; call(G.mix_26, undefined, t4712, uint32_t(3)); }) : ({ const Value t4715[] = {element(REG_8253->v, a2_8798), a2_8798}; call(f3_8797, undefined, t4715, uint32_t(2)); }));
}
Value w368(const Call& c) { (void)c; Box* blend3_8294 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* find_8290 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* EDGE4_8293 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f368(c[0], c[1], blend3_8294, REG_8253, find_8290, EDGE4_8293, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286)); }
// sky2 17100
Value f369(Value s2_8801, Value t_8802, Box* seed2_8250, Box* of2_8304, Box* day0_8258, Box* blend3_8294, Box* REG_8253, Box* find_8290, Box* EDGE4_8293, Box* here3_8289, Box* journeys9_8260, Box* JOURNEYS_8254, Box* N8_8268, Box* chapters_8262, Box* build7_8286) { Globals& G = *now_; 
Value q2_8803 = ({ double t4721 = ({ double t4720 = (num(({ const Value t4716[] = {seed2_8250->v, Value(71.0), Value((({ double t4717 = (num(s2_8801) / 52000.0); (t4717 + (num(t_8802) * 0.21)); }) + 500.0))}; call(G.noise_30, undefined, t4716, uint32_t(3)); })) * 0.72); (t4720 + (num(({ const Value t4718[] = {seed2_8250->v, Value(72.0), Value((({ double t4719 = (num(s2_8801) / 17000.0); (t4719 - (num(t_8802) * 0.33)); }) + 900.0))}; call(G.noise_30, undefined, t4718, uint32_t(3)); })) * 0.28)); }); add(Value(t4721), f368(s2_8801, Value(function(w370, "", 1, {Value(reinterpret_cast<uint64_t>(day0_8258), 0), t_8802}, 2)), blend3_8294, REG_8253, find_8290, EDGE4_8293, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286)); });
return made(SHAPE(61), {({ const Value t4722[] = {q2_8803, Value((-0.35)), Value(0.45)}; call(G.ease_28, undefined, t4722, uint32_t(3)); }), ({ const Value t4723[] = {q2_8803, Value(0.42), Value(0.72)}; call(G.ease_28, undefined, t4723, uint32_t(3)); }), ({ const Value t4724[] = {q2_8803, Value(0.36), Value(0.5)}; call(G.ease_28, undefined, t4724, uint32_t(3)); }), ({ double t4730 = ({ Value t4729 = ({ const Value t4725[] = {Value(({ Value t4728 = ({ const Value t4726[] = {seed2_8250->v, Value(73.0), Value(({ double t4727 = (num(s2_8801) / 38000.0); (t4727 + (num(t_8802) * 0.11)); }))}; call(G.noise_30, undefined, t4726, uint32_t(3)); }); (num(t4728) - (0.25 * num(q2_8803))); })), Value(0.25), Value(0.85)}; call(G.ease_28, undefined, t4725, uint32_t(3)); }); (num(t4729) * (1.0 - num(f368(s2_8801, Value(function(w371, "", 1, {}, 2)), blend3_8294, REG_8253, find_8290, EDGE4_8293, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286)))); }); add(Value(t4730), f368(s2_8801, Value(function(w372, "", 1, {}, 2)), blend3_8294, REG_8253, find_8290, EDGE4_8293, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286)); })});
}
Value w369(const Call& c) { (void)c; Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* of2_8304 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* day0_8258 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* blend3_8294 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* find_8290 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* EDGE4_8293 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f369(c[0], c[1], seed2_8250, of2_8304, day0_8258, blend3_8294, REG_8253, find_8290, EDGE4_8293, here3_8289, journeys9_8260, JOURNEYS_8254, N8_8268, chapters_8262, build7_8286)); }
// thing 22259
Value f493(Value K_9734, Value name_9735, Value R3_9736, bool far6_9737, Value L2_9738) { 
const Value t6930 = K_9734; needObject(t6930); Value c2_9739 = get(t6930, NM(99), SITE(4767)); Value w_9740 = get(t6930, NM(32), SITE(4768)); Value t_9741 = get(t6930, NM(93), SITE(4769)); Value tint4_9742 = get(t6930, NM(255), SITE(4770)); Value line8_9743 = get(t6930, NM(195), SITE(4771)); Value bone2_9744 = get(t6930, NM(615), SITE(4772)); Value area5_9745 = get(t6930, NM(203), SITE(4773)); Value disc_9746 = get(t6930, NM(207), SITE(4774)); Value S37_9747 = get(t6930, NM(616), SITE(4775)); Value o_9748 = get(t6930, NM(80), SITE(4776)); Value time_9749 = get(t6930, NM(94), SITE(4777)); const Value t6931 = listOf(R3_9736); Value x_9750 = element(t6931, 0.0); Value y_9751 = element(t6931, 1.0); Value it_9752 = ({ const Value t6932[] = {({ const Value t6933 = get(o_9748, NM(121), SITE(4778)); truthy(t6933) ? t6933 : TX(322); })}; call(tint4_9742, undefined, t6932, uint32_t(1)); });

Value T4_9756 = element(({ Obj* t6934 = object(90); t6934->put(NM(638), Value(function(w498, "carton", 0, {x_9750, y_9751, it_9752, tint4_9742, area5_9745, S37_9747, c2_9739, w_9740, line8_9743}, 2))); t6934->put(NM(639), Value(function(w499, "pouch", 0, {area5_9745, x_9750, y_9751, it_9752, S37_9747, tint4_9742, c2_9739, w_9740, line8_9743}, 2))); t6934->put(NM(640), Value(function(w500, "foil", 0, {area5_9745, x_9750, y_9751, tint4_9742, it_9752, S37_9747, c2_9739, w_9740, line8_9743}, 2))); t6934->put(NM(641), Value(function(w501, "cup", 0, {x_9750, y_9751, tint4_9742, o_9748, area5_9745}, 2))); t6934->put(NM(642), Value(function(w502, "can", 0, {x_9750, y_9751, it_9752, area5_9745}, 2))); t6934->put(NM(643), Value(function(w503, "bottle", 0, {x_9750, y_9751, tint4_9742, o_9748, t_9741, c2_9739, w_9740, time_9749, S37_9747, area5_9745}, 2))); t6934->put(NM(644), Value(function(w504, "beer", 0, {x_9750, y_9751, tint4_9742, area5_9745}, 2))); t6934->put(NM(645), Value(function(w505, "cone", 0, {area5_9745, x_9750, y_9751, tint4_9742, disc_9746, o_9748}, 2))); t6934->put(NM(646), Value(function(w506, "bread", 0, {x_9750, y_9751, tint4_9742, area5_9745}, 2))); t6934->put(NM(647), Value(function(w507, "pretzel", 0, {tint4_9742, c2_9739, x_9750, y_9751}, 2))); t6934->put(NM(648), Value(function(w508, "banana", 0, {tint4_9742, c2_9739, x_9750, y_9751}, 2))); t6934->put(NM(649), Value(function(w509, "melon", 0, {area5_9745, x_9750, y_9751, tint4_9742}, 2))); t6934->put(NM(650), Value(function(w510, "bowl", 0, {area5_9745, x_9750, y_9751, tint4_9742}, 2))); t6934->put(NM(651), Value(function(w511, "corn", 0, {x_9750, y_9751, tint4_9742, area5_9745}, 2))); t6934->put(NM(652), Value(function(w512, "cig", 0, {x_9750, y_9751, tint4_9742, c2_9739, time_9749, disc_9746, line8_9743, w_9740}, 2))); t6934->put(NM(653), Value(function(w513, "phone", 0, {x_9750, y_9751, tint4_9742, area5_9745}, 2))); t6934->put(NM(654), Value(function(w514, "camera", 0, {x_9750, y_9751, tint4_9742, area5_9745}, 2))); t6934->put(NM(655), Value(function(w515, "binoc", 0, {x_9750, y_9751, tint4_9742, area5_9745}, 2))); t6934->put(NM(117), Value(function(w516, "bag", 0, {x_9750, y_9751, tint4_9742, o_9748, area5_9745, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(656), Value(function(w517, "case", 0, {x_9750, y_9751, tint4_9742, o_9748, area5_9745, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(657), Value(function(w518, "gascan", 0, {x_9750, y_9751, tint4_9742, area5_9745, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(658), Value(function(w519, "bucket", 0, {area5_9745, x_9750, y_9751, tint4_9742, o_9748, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(659), Value(function(w520, "ext", 0, {x_9750, y_9751, area5_9745, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(660), Value(function(w521, "broom", 0, {x_9750, y_9751, tint4_9742, area5_9745, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(661), Value(function(w522, "rake", 0, {x_9750, y_9751, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(662), Value(function(w523, "squeegee", 0, {x_9750, y_9751, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(663), Value(function(w524, "rag", 0, {area5_9745, x_9750, y_9751, tint4_9742, o_9748}, 2))); t6934->put(NM(664), Value(function(w525, "hose", 0, {x_9750, y_9751, tint4_9742, c2_9739, w_9740, time_9749, line8_9743}, 2))); t6934->put(NM(665), Value(function(w526, "nozzle", 0, {x_9750, y_9751, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(120), Value(function(w527, "umbrella", 0, {x_9750, y_9751, S37_9747, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(41), Value(function(w528, "map", 0, {area5_9745, x_9750, y_9751, tint4_9742}, 2))); t6934->put(NM(666), Value(function(w529, "paper", 0, {x_9750, y_9751, tint4_9742, area5_9745}, 2))); t6934->put(NM(667), Value(function(w530, "book", 0, {x_9750, y_9751, it_9752, area5_9745}, 2))); t6934->put(NM(668), Value(function(w531, "pistol", 0, {x_9750, y_9751, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(669), Value(function(w532, "loot", 0, {disc_9746, x_9750, y_9751, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(670), Value(function(w533, "cash", 0, {x_9750, y_9751, tint4_9742, area5_9745}, 2))); t6934->put(NM(671), Value(function(w534, "sticks", 0, {L2_9738, x_9750, y_9751, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(672), Value(function(w535, "skis", 0, {S37_9747, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(673), Value(function(w536, "stick", 0, {x_9750, y_9751, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(674), Value(function(w537, "cane", 0, {x_9750, y_9751, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(675), Value(function(w538, "ball", 0, {disc_9746, x_9750, y_9751, tint4_9742, o_9748}, 2))); t6934->put(NM(676), Value(function(w539, "bigball", 0, {disc_9746, x_9750, y_9751, it_9752}, 2))); t6934->put(NM(677), Value(function(w540, "club", 0, {K_9734, x_9750, y_9751, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(678), Value(function(w541, "balloon", 0, {time_9749, x_9750, y_9751, c2_9739, it_9752, tint4_9742, line8_9743, w_9740}, 2))); t6934->put(NM(679), Value(function(w542, "flowers", 0, {x_9750, y_9751, tint4_9742, disc_9746, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(680), Value(function(w543, "fish", 0, {c2_9739, x_9750, y_9751, tint4_9742, area5_9745}, 2))); t6934->put(NM(681), Value(function(w544, "rod", 0, {x_9750, y_9751, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(682), Value(function(w545, "handfan", 0, {area5_9745, x_9750, y_9751, it_9752}, 2))); t6934->put(NM(683), Value(function(w546, "hammer", 0, {x_9750, y_9751, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(684), Value(function(w547, "wrench", 0, {x_9750, y_9751, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(685), Value(function(w548, "ratchet", 0, {x_9750, y_9751, tint4_9742, disc_9746, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(686), Value(function(w549, "grinder", 0, {bone2_9744, x_9750, y_9751, tint4_9742, disc_9746, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(687), Value(function(w550, "torch", 0, {x_9750, y_9751, tint4_9742, c2_9739, area5_9745, line8_9743, w_9740}, 2))); t6934->put(NM(688), Value(function(w551, "jack", 0, {x_9750, y_9751, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(689), Value(function(w552, "knife", 0, {x_9750, y_9751, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(690), Value(function(w553, "cuffs", 0, {disc_9746, x_9750, y_9751, tint4_9742}, 2))); t6934->put(NM(691), Value(function(w554, "ticket", 0, {x_9750, y_9751, tint4_9742, area5_9745}, 2))); t6934->put(NM(692), Value(function(w555, "mic", 0, {x_9750, y_9751, tint4_9742, disc_9746, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(115), Value(function(w556, "hat", 0, {area5_9745, x_9750, y_9751, tint4_9742, o_9748}, 2))); t6934->put(NM(693), Value(function(w557, "tray", 0, {x_9750, y_9751, tint4_9742, area5_9745}, 2))); t6934->put(NM(694), Value(function(w558, "basket", 0, {area5_9745, x_9750, y_9751, tint4_9742, disc_9746}, 2))); t6934->put(NM(695), Value(function(w559, "guitar", 0, {S37_9747, L2_9738, tint4_9742, disc_9746, o_9748, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(696), Value(function(w560, "accordion", 0, {S37_9747, L2_9738, tint4_9742, area5_9745}, 2))); t6934->put(NM(697), Value(function(w561, "fiddle", 0, {S37_9747, L2_9738, tint4_9742, disc_9746, x_9750, y_9751, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(698), Value(function(w562, "trumpet", 0, {S37_9747, tint4_9742, area5_9745, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(699), Value(function(w563, "flute", 0, {S37_9747, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(700), Value(function(w564, "harp", 0, {S37_9747, tint4_9742, area5_9745}, 2))); t6934->put(NM(701), Value(function(w565, "gun", 0, {x_9750, y_9751, tint4_9742, it_9752, line8_9743, c2_9739, w_9740, area5_9745}, 2))); t6934->put(NM(702), Value(function(w566, "spraygun", 0, {x_9750, y_9751, tint4_9742, area5_9745, it_9752, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(703), Value(function(w567, "stinger", 0, {x_9750, y_9751, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(545), Value(function(w568, "bar", 0, {x_9750, y_9751, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(704), Value(function(w569, "probe", 0, {x_9750, y_9751, tint4_9742, disc_9746, it_9752, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(705), Value(function(w570, "pad", 0, {x_9750, y_9751, tint4_9742, area5_9745}, 2))); t6934->put(NM(706), Value(function(w571, "plug", 0, {x_9750, y_9751, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(707), Value(function(w572, "pan", 0, {tint4_9742, area5_9745, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(708), Value(function(w573, "gongs", 0, {tint4_9742, disc_9746, line8_9743, c2_9739, w_9740, area5_9745}, 2))); t6934->put(NM(709), Value(function(w574, "pipe", 0, {x_9750, y_9751, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(700), Value(function(w575, "harp", 0, {x_9750, y_9751, tint4_9742, area5_9745}, 2))); t6934->put(NM(710), Value(function(w576, "drum", 0, {area5_9745, tint4_9742}, 2))); t6934->put(NM(204), Value(function(w577, "box", 0, {S37_9747, y_9751, tint4_9742, o_9748, area5_9745}, 2))); t6934->put(NM(711), Value(function(w578, "crate", 0, {S37_9747, y_9751, tint4_9742, disc_9746, o_9748, area5_9745}, 2))); t6934->put(NM(712), Value(function(w579, "baby", 0, {bone2_9744, x_9750, y_9751, tint4_9742, o_9748, disc_9746}, 2))); t6934->put(NM(713), Value(function(w580, "case2", 0, {S37_9747, y_9751, tint4_9742, area5_9745}, 2))); t6934->put(NM(714), Value(function(w581, "sack", 0, {c2_9739, S37_9747, tint4_9742, w_9740, line8_9743}, 2))); t6934->put(NM(672), Value(function(w582, "skis", 0, {x_9750, y_9751, it_9752, tint4_9742, line8_9743, c2_9739, w_9740}, 2))); t6934->put(NM(715), Value(function(w583, "surf", 0, {c2_9739, x_9750, y_9751, it_9752, line8_9743, w_9740}, 2))); t6934->put(NM(716), Value(function(w584, "tyre", 0, {disc_9746, x_9750, y_9751, tint4_9742}, 2))); t6934->put(NM(717), Value(function(w585, "headload", 0, {area5_9745, S37_9747, tint4_9742, disc_9746}, 2))); t6934->put(NM(718), Value(function(w586, "jerry", 0, {S37_9747, tint4_9742, area5_9745}, 2))); t6934->put(NM(719), Value(function(w587, "balls", 0, {time_9749, disc_9746, S37_9747, tint4_9742}, 2))); Value{t6934}; }), name_9735);
(void)({ Value t6936; t6936 = ({ const Value t6937 = T4_9756; if (t6937.none()) goto L6935; call(t6937, undefined, nullptr, uint32_t(0)); }); L6935: t6936; });
return undefined;
}
// cash 22416
Value w533(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value area5_9745 = c.fn->held_()[3];   
(void)({ double t7123 = (num(x_9750) - 0.02); f494(Value(t7123), y_9751, 0.13, 0.06, ({ const Value t7122[] = {TX(360)}; call(tint4_9742, undefined, t7122, uint32_t(1)); }), undefined, area5_9745); });
return undefined;
}
// ear 23020
Value f596(Value e_9965, bool far6_9966, Value sg_9967, Value base10_9968, Value hcol_9850, double flick22_9860, double flick3_9859, Value face4_9898, Value ha_9892, bool step3_9838, double ph_9864, Value eat_9863, Box* c2_9824, bool near11_9840, Value al_9862, Value line8_9843, double lw_9842, double hs_9889) { Globals& G = *now_; if (missing(sg_9967)) sg_9967 = Value(1.0); if (missing(base10_9968)) base10_9968 = hcol_9850; 
const Value t7882 = listOf(e_9965); Value X_9969 = element(t7882, 0.0); Value Y_9970 = element(t7882, 1.0); Value l_9971 = element(t7882, 2.0); Value w_9972 = element(t7882, 3.0); Value a2_9973 = element(t7882, 4.0); Value t_9974 = element(t7882, 5.0);
(void)(a2_9973 = ({ Value t7887 = a2_9973; add(t7887, Value(({ double t7886 = ({ double t7885 = (((far6_9966 ? (-0.22) : 0.0) + ((far6_9966 ? flick22_9860 : flick3_9859) * 0.5)) - (((!equal(t_9974, TX(450)) && !equal(t_9974, TX(451))) && !truthy(face4_9898)) ? (num(ha_9892) * 0.8) : 0.0)); (t7885 + ((equal(t_9974, TX(450)) && !truthy(face4_9898)) ? ({ double t7884 = (-num(ha_9892)); (t7884 + (step3_9838 ? (0.22 * num(({ const Value t7883[] = {Value(((ph_9864 * G.TAU15_687) * 2.0))}; call(G.sin3_688, undefined, t7883, uint32_t(1)); }))) : 0.0)); }) : 0.0)); }); (t7886 + (truthy(eat_9863) ? 0.0 : 0.0)); }))); }));
double dx_9975 = (num(({ const Value t7888[] = {a2_9973}; call(G.cos3_689, undefined, t7888, uint32_t(1)); })) * num(sg_9967)); Value dy_9976 = ({ const Value t7889[] = {a2_9973}; call(G.sin3_688, undefined, t7889, uint32_t(1)); }); double nx_9977 = ((-num(dy_9976)) * num(w_9972)); double ny_9978 = (dx_9975 * num(w_9972));
(void)(X_9969 = ({ Value t7890 = X_9969; add(t7890, Value(((far6_9966 && !truthy(face4_9898)) ? 0.035 : 0.0))); }));
(void)({ const Value t7891 = c2_9824->v; invoke(t7891, NM(132), SITE(5120), nullptr, uint32_t(0)); });
if (equal(t_9974, TX(451))) {
{
(void)({ const Value t7892 = c2_9824->v; ({ const Value t7893[] = {({ Value t7894 = X_9969; add(t7894, Value(((dx_9975 * num(l_9971)) * 0.5))); }), add(Y_9970, Value(((num(dy_9976) * num(l_9971)) * 0.5))), w_9972, Value((num(l_9971) * 0.62)), Value((std::atan2(num(dy_9976), dx_9975) - (num(G.PI4_697) / 2.0))), Value(0.0), Value(G.TAU15_687)}; invoke(t7892, NM(133), SITE(5121), t7893, uint32_t(7)); }); });
}
} else {
if (equal(t_9974, TX(70))) {
(void)({ const Value t7895 = c2_9824->v; ({ const Value t7896[] = {({ Value t7897 = X_9969; add(t7897, Value(((dx_9975 * num(l_9971)) * 0.35))); }), add(Y_9970, Value(((num(dy_9976) * num(l_9971)) * 0.35))), Value((num(l_9971) * 0.62)), Value(0.0), Value(G.TAU15_687)}; invoke(t7895, NM(146), SITE(5122), t7896, uint32_t(5)); }); });
} else {
{
(void)({ const Value t7898 = c2_9824->v; ({ const Value t7899[] = {Value((num(X_9969) - (nx_9977 * 0.7))), Value((num(Y_9970) - (ny_9978 * 0.7)))}; invoke(t7898, NM(139), SITE(5123), t7899, uint32_t(2)); }); });
(void)({ const Value t7900 = c2_9824->v; ({ const Value t7901[] = {Value(({ Value t7903 = ({ Value t7902 = X_9969; add(t7902, Value(((dx_9975 * num(l_9971)) * 0.5))); }); (num(t7903) - (nx_9977 * (equal(t_9974, TX(452)) ? 0.9 : 1.25))); })), Value(({ Value t7904 = add(Y_9970, Value(((num(dy_9976) * num(l_9971)) * 0.5))); (num(t7904) - (ny_9978 * (equal(t_9974, TX(452)) ? 0.9 : 1.25))); })), ({ Value t7905 = X_9969; add(t7905, Value((dx_9975 * num(l_9971)))); }), add(Y_9970, Value((num(dy_9976) * num(l_9971))))}; invoke(t7900, NM(322), SITE(5124), t7901, uint32_t(4)); }); });
(void)({ const Value t7906 = c2_9824->v; ({ const Value t7907[] = {({ Value t7909 = ({ Value t7908 = X_9969; add(t7908, Value(((dx_9975 * num(l_9971)) * 0.5))); }); add(t7909, Value((nx_9977 * (equal(t_9974, TX(452)) ? 0.9 : 1.25)))); }), ({ Value t7910 = add(Y_9970, Value(((num(dy_9976) * num(l_9971)) * 0.5))); add(t7910, Value((ny_9978 * (equal(t_9974, TX(452)) ? 0.9 : 1.25)))); }), add(X_9969, Value((nx_9977 * 0.7))), add(Y_9970, Value((ny_9978 * 0.7)))}; invoke(t7906, NM(322), SITE(5125), t7907, uint32_t(4)); }); });
(void)({ const Value t7911 = c2_9824->v; invoke(t7911, NM(137), SITE(5126), nullptr, uint32_t(0)); });
}
}
}
(void)({ Value t7914 = c2_9824->v; ({ const Value t7913 = (far6_9966 ? ({ const Value t7912[] = {base10_9968, TX(453), Value(0.28)}; call(G.blend2_702, undefined, t7912, uint32_t(3)); }) : base10_9968); set(t7914, NM(49), t7913, SITE(5127)); t7913; }); });
(void)({ const Value t7915 = c2_9824->v; invoke(t7915, NM(134), SITE(5128), nullptr, uint32_t(0)); });
if (near11_9840) {
{
(void)({ Value t7917 = c2_9824->v; ({ const double t7916 = (num(al_9862) * 0.5); set(t7917, NM(151), Value(t7916), SITE(5129)); t7916; }); });
(void)({ const Value t7918 = line8_9843; set(c2_9824->v, NM(131), t7918, SITE(5130)); t7918; });
(void)({ const double t7919 = (lw_9842 / hs_9889); set(c2_9824->v, NM(135), Value(t7919), SITE(5131)); t7919; });
(void)({ const Value t7920 = c2_9824->v; invoke(t7920, NM(136), SITE(5132), nullptr, uint32_t(0)); });
(void)({ const Value t7921 = al_9862; set(c2_9824->v, NM(151), t7921, SITE(5133)); t7921; });
}
}
if (((near11_9840 && !far6_9966) && (equal(t_9974, TX(79)) || equal(t_9974, TX(452))))) {
{
(void)({ const Value t7922 = c2_9824->v; invoke(t7922, NM(132), SITE(5134), nullptr, uint32_t(0)); });
(void)({ const Value t7923 = c2_9824->v; ({ const Value t7924[] = {({ Value t7925 = X_9969; add(t7925, Value(((dx_9975 * num(l_9971)) * 0.18))); }), add(Y_9970, Value(((num(dy_9976) * num(l_9971)) * 0.18)))}; invoke(t7923, NM(139), SITE(5135), t7924, uint32_t(2)); }); });
(void)({ const Value t7926 = c2_9824->v; ({ const Value t7927[] = {add(({ Value t7928 = X_9969; add(t7928, Value(((dx_9975 * num(l_9971)) * 0.5))); }), Value((nx_9977 * 0.55))), add(add(Y_9970, Value(((num(dy_9976) * num(l_9971)) * 0.5))), Value((ny_9978 * 0.55))), ({ Value t7929 = X_9969; add(t7929, Value(((dx_9975 * num(l_9971)) * 0.84))); }), add(Y_9970, Value(((num(dy_9976) * num(l_9971)) * 0.84)))}; invoke(t7926, NM(322), SITE(5136), t7927, uint32_t(4)); }); });
(void)({ const Value t7930 = c2_9824->v; ({ const Value t7931[] = {Value((num(({ Value t7932 = X_9969; add(t7932, Value(((dx_9975 * num(l_9971)) * 0.5))); })) - (nx_9977 * 0.4))), Value((num(add(Y_9970, Value(((num(dy_9976) * num(l_9971)) * 0.5)))) - (ny_9978 * 0.4))), ({ Value t7933 = X_9969; add(t7933, Value(((dx_9975 * num(l_9971)) * 0.18))); }), add(Y_9970, Value(((num(dy_9976) * num(l_9971)) * 0.18)))}; invoke(t7930, NM(322), SITE(5137), t7931, uint32_t(4)); }); });
(void)({ Value t7936 = c2_9824->v; ({ const Value t7935 = ({ const Value t7934[] = {base10_9968, TX(454), Value(0.45)}; call(G.blend2_702, undefined, t7934, uint32_t(3)); }); set(t7936, NM(49), t7935, SITE(5138)); t7935; }); });
(void)({ const Value t7937 = c2_9824->v; invoke(t7937, NM(134), SITE(5139), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// fixed 26056
Value f687(Value kind3_10820, Value mid6_10821, Value land_10822) { Globals& G = *now_; 
if (equal(kind3_10820, TX(18))) {
return Value(array());
}
Value l_10823 = listed({made(SHAPE(80), {({ const Value t11159[] = {mid6_10821, Value((30.0 - 18.2)), Value(31.0), Value(0.5)}; call(G.box3_828, undefined, t11159, uint32_t(4)); }), Value(true)})});
for (Walk t11160((equal(land_10822, TX(40)) ? listed({Value((-11.8)), Value((-9.0)), Value(9.0), Value(11.8)}) : (equal(land_10822, TX(12)) ? Value(array()) : listed({Value((-11.7)), Value(11.7)})))); t11160.next();) { Value x_10824 = t11160.now();
(void)({ const Value t11161 = l_10823; ({ const Value t11162[] = {made(SHAPE(80), {({ const Value t11163[] = {add(mid6_10821, x_10824), Value((30.0 - 14.3)), Value(0.7), Value(0.4)}; call(G.box3_828, undefined, t11163, uint32_t(4)); }), Value(true)})}; invoke(t11161, NM(5), SITE(7185), t11162, uint32_t(1)); }); });
}
return l_10823;
}
// poly 26803
Value w742(const Call& c) { (void)c; Value self = c.self;  const Value c2_11127 = c.fn->held_()[0]; const Value css11_11129 = c.fn->held_()[1]; const Value ink_11126 = c.fn->held_()[2];  Value p_11152 = c[0]; Value fill_11153 = c[1]; Value t11943 = c[2]; if (t11943.undef()) t11943 = Value(true); Value stroke_11154 = t11943; Value t11944 = c[3]; if (t11944.undef()) t11944 = Value(1.0); Value al_11155 = t11944; 
(void)({ const Value t11945 = c2_11127; invoke(t11945, NM(132), SITE(7665), nullptr, uint32_t(0)); });
(void)({ const Value t11946 = p_11152; ({ const Value t11947[] = {Value(function(w743, "", 2, {c2_11127, self}, 2))}; invoke(t11946, NM(12), SITE(7666), t11947, uint32_t(1)); }); });
(void)({ const Value t11948 = c2_11127; invoke(t11948, NM(137), SITE(7667), nullptr, uint32_t(0)); });
if (truthy(fill_11153)) {
{
(void)({ const Value t11950 = ({ const Value t11949[] = {fill_11153, al_11155}; call(css11_11129, undefined, t11949, uint32_t(2)); }); set(c2_11127, NM(49), t11950, SITE(7668)); t11950; });
(void)({ const Value t11951 = c2_11127; invoke(t11951, NM(134), SITE(7669), nullptr, uint32_t(0)); });
}
}
if (truthy(stroke_11154)) {
{
(void)({ const Value t11952 = ink_11126; set(c2_11127, NM(131), t11952, SITE(7670)); t11952; });
(void)({ const double t11953 = 1.0; set(c2_11127, NM(135), Value(t11953), SITE(7671)); t11953; });
(void)({ const Value t11954 = c2_11127; invoke(t11954, NM(136), SITE(7672), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 28010
static Sleeper g822(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11554 = c[0]; 
Value o_11555 = ({ const Value t13039 = S37_11554; ({ const Value t13040[] = {({ const Value t13041 = S37_11554; ({ const Value t13042[] = {TX(16), TX(653), TX(702)}; invoke(t13041, NM(887), SITE(8276), t13042, uint32_t(3)); }); }), ({ const Value t13043 = S37_11554; ({ const Value t13044[] = {TX(35), TX(32)}; invoke(t13043, NM(887), SITE(8277), t13044, uint32_t(2)); }); })}; invoke(t13039, NM(888), SITE(8278), t13040, uint32_t(2)); }); }); Value g_11556 = ({ const Value t13045 = S37_11554; ({ const Value t13046[] = {TX(677), o_11555, made(SHAPE(170), {TX(905)})}; invoke(t13045, NM(889), SITE(8279), t13046, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13047 = o_11555; ({ const Value t13048[] = {get(S37_11554, NM(0), SITE(8280)), get(S37_11554, NM(74), SITE(8281)), made(SHAPE(169), {Value(0.9)})}; invoke(t13047, NM(886), SITE(8282), t13048, uint32_t(3)); }); })});
(void)({ const Value t13049 = S37_11554; ({ const Value t13050[] = {TX(677), Value((-16.0)), g_11556}; invoke(t13049, NM(870), SITE(8283), t13050, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13051[] = {S37_11554, g_11556, Value(3.0)}; call(G.sniff_5342, undefined, t13051, uint32_t(3)); })});
(void)({ const bool t13052 = true; set(g_11556, NM(891), Value(t13052), SITE(8284)); t13052; });
Value b_11557 = ({ const Value t13053 = S37_11554; ({ const Value t13054[] = {TX(665), TX(32)}; invoke(t13053, NM(888), SITE(8285), t13054, uint32_t(2)); }); });
(void)({ const Value t13055 = TX(674); set(b_11557, NM(10), t13055, SITE(8286)); t13055; });
(void)(co_await Each{({ const Value t13056 = b_11557; ({ const Value t13057[] = {add(get(S37_11554, NM(0), SITE(8287)), Value(1.6)), get(S37_11554, NM(74), SITE(8288))}; invoke(t13056, NM(886), SITE(8289), t13057, uint32_t(2)); }); })});
(void)({ const Value t13058 = TX(906); set(b_11557, NM(84), t13058, SITE(8290)); t13058; });
(void)(co_await Each{({ const Value t13059 = g_11556; ({ const Value t13060[] = {Value((num(get(b_11557, NM(0), SITE(8291))) - 0.5)), Value((num(get(S37_11554, NM(74), SITE(8292))) - 0.05)), made(SHAPE(169), {Value(0.8)})}; invoke(t13059, NM(886), SITE(8293), t13060, uint32_t(3)); }); })});
(void)({ const double t13061 = 1.0; set(g_11556, NM(85), Value(t13061), SITE(8294)); t13061; });
(void)({ const double t13062 = 0.3; set(g_11556, NM(727), Value(t13062), SITE(8295)); t13062; });
(void)(co_await Each{({ const Value t13063 = S37_11554; ({ const Value t13064[] = {Value(1.5)}; invoke(t13063, NM(822), SITE(8296), t13064, uint32_t(1)); }); })});
(void)({ const Value t13065 = ({ 0.0; undefined; }); set(b_11557, NM(10), t13065, SITE(8297)); t13065; });
(void)(co_await Each{({ const Value t13066 = b_11557; ({ const Value t13067[] = {TX(907), Value(2.0)}; invoke(t13066, NM(890), SITE(8298), t13067, uint32_t(2)); }); })});
(void)({ const double t13068 = 1.0; set(g_11556, NM(727), Value(t13068), SITE(8299)); t13068; });
(void)({ const Value t13069 = S37_11554; ({ const Value t13070[] = {TX(677), Value((-18.0)), g_11556}; invoke(t13069, NM(870), SITE(8300), t13070, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13071 = S37_11554; ({ const Value t13072[] = {({ const Value t13073 = o_11555; ({ const Value t13074[] = {TX(908), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t13073, NM(890), SITE(8301), t13074, uint32_t(3)); }); }), ({ const Value t13075 = b_11557; ({ const Value t13076[] = {TX(904), Value(3.0)}; invoke(t13075, NM(890), SITE(8302), t13076, uint32_t(2)); }); })}; invoke(t13071, NM(232), SITE(8303), t13072, uint32_t(2)); }); })});
(void)({ const double t13077 = 0.0; set(g_11556, NM(727), Value(t13077), SITE(8304)); t13077; });
(void)({ const bool t13078 = false; set(g_11556, NM(891), Value(t13078), SITE(8305)); t13078; });
(void)(co_await Each{({ const Value t13079[] = {S37_11554, g_11556}; call(G.pee_5343, undefined, t13079, uint32_t(2)); })});
(void)({ const Value t13080 = S37_11554; ({ const Value t13081[] = {({ const Value t13082 = b_11557; ({ const Value t13083[] = {Value(1.0)}; invoke(t13082, NM(892), SITE(8306), t13083, uint32_t(1)); }); })}; invoke(t13080, NM(283), SITE(8307), t13081, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t13084 = o_11555; ({ const Value t13085[] = {Value((-1.0))}; invoke(t13084, NM(892), SITE(8308), t13085, uint32_t(1)); }); })});
co_return undefined;
}
Value w822(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g822(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28035
static Sleeper g823(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11558 = c[0]; 
Value o_11559 = ({ const Value t13086 = S37_11558; ({ const Value t13087[] = {({ const Value t13088 = S37_11558; ({ const Value t13089[] = {TX(16), TX(702), TX(652)}; invoke(t13088, NM(887), SITE(8309), t13089, uint32_t(3)); }); }), TX(35)}; invoke(t13086, NM(888), SITE(8310), t13087, uint32_t(2)); }); }); Value g_11560 = ({ const Value t13090 = S37_11558; ({ const Value t13091[] = {TX(677), o_11559, made(SHAPE(172), {Value(false)})}; invoke(t13090, NM(889), SITE(8311), t13091, uint32_t(3)); }); }); Value k_11561 = ({ const Value t13092 = listed({Value(0.0), Value(1.0)}); ({ const Value t13093[] = {Value(function(w824, "", 1, {S37_11558, o_11559}, 2))}; invoke(t13092, NM(41), SITE(8312), t13093, uint32_t(1)); }); });
(void)({ const bool t13094 = true; set(g_11560, NM(891), Value(t13094), SITE(8313)); t13094; });
(void)({ const double t13095 = (num(get(o_11559, NM(0), SITE(8314))) - 0.95); set(g_11560, NM(0), Value(t13095), SITE(8315)); t13095; });
(void)({ const Value t13096 = S37_11558; ({ const Value t13097[] = {TX(677), Value((-18.0)), g_11560}; invoke(t13096, NM(870), SITE(8316), t13097, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13098 = S37_11558; ({ Arr* t13099 = array(3); t13099->push(({ const Value t13100 = o_11559; ({ const Value t13101[] = {Value((num(get(S37_11558, NM(0), SITE(8317))) - 2.6)), add(get(S37_11558, NM(74), SITE(8318)), Value(0.25)), made(SHAPE(169), {Value(0.8)})}; invoke(t13100, NM(886), SITE(8319), t13101, uint32_t(3)); }); })); t13099->push(({ const Value t13102 = g_11560; ({ const Value t13103[] = {Value((num(get(S37_11558, NM(0), SITE(8320))) - 0.9)), get(S37_11558, NM(74), SITE(8321)), made(SHAPE(169), {Value(0.8)})}; invoke(t13102, NM(886), SITE(8322), t13103, uint32_t(3)); }); })); spread(t13099, ({ const Value t13104 = k_11561; ({ const Value t13105[] = {Value(function(w825, "", 2, {S37_11558}, 2))}; invoke(t13104, NM(41), SITE(8323), t13105, uint32_t(1)); }); })); const Value t13099r = invoke(t13098, NM(232), SITE(8324), t13099->a, uint32_t(t13099->n)); keep(t13099); t13099r; }); })});
(void)({ const double t13106 = 1.0; set(o_11559, NM(85), Value(t13106), SITE(8325)); t13106; });
(void)({ const Value t13107 = TX(743); set(o_11559, NM(433), t13107, SITE(8326)); t13107; });
(void)({ const Value t13108 = TX(743); set(o_11559, NM(84), t13108, SITE(8327)); t13108; });
(void)({ const double t13109 = 1.0; set(g_11560, NM(727), Value(t13109), SITE(8328)); t13109; });

(void)(co_await Each{({ const Value t13110 = S37_11558; ({ const Value t13111[] = {({ Value t13112 = element(k_11561, 0.0); f826(t13112, add(get(S37_11558, NM(0), SITE(8329)), Value(2.4)), S37_11558); }), ({ Value t13113 = element(k_11561, 1.0); f826(t13113, add(get(S37_11558, NM(0), SITE(8330)), Value(0.9)), S37_11558); }), ({ const Value t13114 = Value(function(w828, "", 0, {S37_11558, g_11560}, 0)); call(t13114, undefined, nullptr, uint32_t(0)); })}; invoke(t13110, NM(232), SITE(8331), t13111, uint32_t(3)); }); })});
(void)({ const double t13115 = 0.0; set(g_11560, NM(727), Value(t13115), SITE(8332)); t13115; });
(void)(co_await Each{({ const Value t13116 = o_11559; ({ const Value t13117[] = {TX(716), Value(1.4)}; invoke(t13116, NM(890), SITE(8333), t13117, uint32_t(2)); }); })});
(void)({ const double t13118 = 0.0; set(o_11559, NM(433), Value(t13118), SITE(8334)); t13118; });
(void)({ const Value t13119 = TX(48); set(o_11559, NM(84), t13119, SITE(8335)); t13119; });
(void)(co_await Each{({ const Value t13120 = S37_11558; ({ Arr* t13121 = array(2); t13121->push(({ const Value t13122 = o_11559; ({ const Value t13123[] = {Value(1.0), made(SHAPE(169), {Value(0.85)})}; invoke(t13122, NM(892), SITE(8336), t13123, uint32_t(2)); }); })); spread(t13121, ({ const Value t13125 = ({ Arr* t13124 = array(2); t13124->push(g_11560); spread(t13124, k_11561); Value{t13124}; }); ({ const Value t13126[] = {Value(function(w829, "", 2, {S37_11558}, 2))}; invoke(t13125, NM(41), SITE(8337), t13126, uint32_t(1)); }); })); const Value t13121r = invoke(t13120, NM(232), SITE(8338), t13121->a, uint32_t(t13121->n)); keep(t13121); t13121r; }); })});
co_return undefined;
}
Value w823(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g823(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28950
Value w985(const Call& c) { (void)c;     Value a2_11887 = c[0]; 
return ({ const Value t15107 = ({ 0.0; undefined; }); set(a2_11887, NM(10), t15107, SITE(9701)); t15107; });
}
// function 29681
Value w1092(const Call& c) { (void)c;     Value a2_12130 = c[0]; 
return ({ const Value t16847 = a2_12130; ({ const Value t16848[] = {Value((-1.0)), made(SHAPE(179), {Value(true)})}; invoke(t16847, NM(892), SITE(10845), t16848, uint32_t(2)); }); });
}
// function 29779
Value w1100(const Call& c) { (void)c;   const Value a2_12140 = c.fn->held_()[0];  Value q2_12145 = c[0]; 
return Value(!equal(q2_12145, a2_12140));
}
// function 30348
static Sleeper g1155(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12259 = c.fn->held_()[0]; const Value k_12261 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18103 = S37_12259; ({ const Value t18104[] = {Value(1.6)}; invoke(t18103, NM(822), SITE(11749), t18104, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18105 = k_12261; ({ const Value t18106[] = {Value(1.0), made(SHAPE(169), {Value(1.2)})}; invoke(t18105, NM(892), SITE(11750), t18106, uint32_t(2)); }); })});
co_return undefined;
}
Value w1155(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1155(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31121
static Sleeper g1247(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12512 = c[0]; 
Value a2_12513 = ({ const Value t19682 = S37_12512; ({ const Value t19683[] = {TX(665), ({ const Value t19684 = S37_12512; ({ const Value t19685[] = {TX(35), TX(32)}; invoke(t19684, NM(887), SITE(12747), t19685, uint32_t(2)); }); })}; invoke(t19682, NM(888), SITE(12748), t19683, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19686 = a2_12513; ({ const Value t19687[] = {get(S37_12512, NM(0), SITE(12749)), get(S37_12512, NM(74), SITE(12750))}; invoke(t19686, NM(886), SITE(12751), t19687, uint32_t(2)); }); })});
const Value t19689 = listOf(({ const Value t19688[] = {S37_12512}; call(G.snack_944, undefined, t19688, uint32_t(1)); })); Value has8_12514 = element(t19689, 0.0); Value p_12515 = element(t19689, 1.0);
(void)(co_await Each{({ const Value t19690 = a2_12513; ({ const Value t19691[] = {p_12515, ({ const Value t19692 = S37_12512; ({ const Value t19693[] = {Value(8.0), Value(16.0)}; invoke(t19692, NM(86), SITE(12752), t19693, uint32_t(2)); }); }), made(SHAPE(95), {has8_12514, TX(1150)})}; invoke(t19690, NM(890), SITE(12753), t19691, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19694[] = {S37_12512, a2_12513, ({ const Value t19695 = S37_12512; ({ const Value t19696[] = {Value(10.0), Value(25.0)}; invoke(t19695, NM(86), SITE(12754), t19696, uint32_t(2)); }); })}; call(G.idle_5347, undefined, t19694, uint32_t(3)); })});
if (truthy(({ const Value t19697 = S37_12512; ({ const Value t19698[] = {Value(0.3)}; invoke(t19697, NM(571), SITE(12755), t19698, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t19699[] = {S37_12512, a2_12513, Value(14.0)}; call(G.smoker_5346, undefined, t19699, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t19700 = a2_12513; invoke(t19700, NM(892), SITE(12756), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1247(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1247(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// lob 31141
static Sleeper g1248(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12516 = c[0]; Value p_12517 = c[1]; Value x12_12518 = c[2]; Value up1_12519 = c[3]; Value high4_12520 = c[4]; 
Value x02_12521 = get(p_12517, NM(0), SITE(12757)); Value u0_12522 = ({ const Value t19701 = get(p_12517, NM(603), SITE(12758)); truthy(t19701) ? t19701 : Value(0.0); }); double g_12523 = 1.62; double T1_12524 = std::sqrt(((2.0 * num(high4_12520)) / g_12523)); double T22_12525 = std::sqrt(((2.0 * (num(add(high4_12520, u0_12522)) - num(up1_12519))) / g_12523)); double T4_12526 = (T1_12524 + T22_12525); double v_12527 = (g_12523 * T1_12524);
double t_12528 = 0.0;
while ((t_12528 < T4_12526)) {
{
(void)(t_12528 = Jmin(T4_12526, num(({ double t19702 = t_12528; add(Value(t19702), (co_await Rest{undefined})); }))));
(void)({ const Value t19704 = add(x02_12521, Value((({ double t19703 = (num(x12_12518) - num(x02_12521)); (t19703 * t_12528); }) / T4_12526))); set(p_12517, NM(0), t19704, SITE(12759)); t19704; });
(void)({ const double t19708 = ({ Value t19707 = (less(up1_12519, u0_12522, 0) ? up1_12519 : Value(0.0)); Jmax(num(t19707), ({ Value t19706 = add(u0_12522, Value((v_12527 * t_12528))); (num(t19706) - ({ double t19705 = ((g_12523 / 2.0) * t_12528); (t19705 * t_12528); })); })); }); set(p_12517, NM(603), Value(t19708), SITE(12760)); t19708; });
}
}
(void)({ const Value t19709 = up1_12519; set(p_12517, NM(603), t19709, SITE(12761)); t19709; });
co_return Value(T4_12526);
}
Value w1248(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1248(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31481
Value w1293(const Call& c) { Globals& G = *now_; (void)c;     Value a2_12659 = c[0]; 
return ({ const Value t20540 = a2_12659; ({ const Value t20541[] = {Value((-1.0)), G.slow_932}; invoke(t20540, NM(892), SITE(13271), t20541, uint32_t(2)); }); });
}
// function 37339
Value w1454(const Call& c) { (void)c;   const double x02_13398 = num(c.fn->held_()[0]); const double s2_13397 = num(c.fn->held_()[1]); const Value high4_13399 = c.fn->held_()[2];  const Value t23464 = listOf(c[0]); Value x_13414 = element(t23464, 0.0); Value y_13415 = element(t23464, 1.0); 
return listed({Value(((num(x_13414) - x02_13398) * s2_13397)), Value(((num(high4_13399) - num(y_13415)) * s2_13397))});
}
// go4 40852
Value f1514(Value P14_14030, Value Q_14031, double d2_14032) { 
double l_14033 = ({ const double t24582 = ({ double t24581 = ({ Value t24579 = element(Q_14031, 0.0); (num(t24579) - num(element(P14_14030, 0.0))); }); Jhypot(t24581, ({ Value t24580 = element(Q_14031, 1.0); (num(t24580) - num(element(P14_14030, 1.0))); })); }); truthy(t24582) ? t24582 : 1.0; }); double m3_14034 = (Jmin(d2_14032, (l_14033 * 0.4)) / l_14033);
return listed({({ Value t24584 = element(P14_14030, 0.0); add(t24584, Value((({ Value t24583 = element(Q_14031, 0.0); (num(t24583) - num(element(P14_14030, 0.0))); }) * m3_14034))); }), ({ Value t24586 = element(P14_14030, 1.0); add(t24586, Value((({ Value t24585 = element(Q_14031, 1.0); (num(t24585) - num(element(P14_14030, 1.0))); }) * m3_14034))); })});
}
// function 40917
Value w1527(const Call& c) { (void)c;   const Value star3_14052 = c.fn->held_()[0]; const Value f3_14092 = c.fn->held_()[1];  Value v_14095 = c[0]; Value k_14096 = c[1]; 
return ({ const Value t24688 = get(star3_14052, NM(1035), SITE(16202)); const Value t24689 = element(t24688, (truthy(k_14096) ? TX(87) : TX(88))); ({ Arr* t24690 = array(1); spread(t24690, ({ const Value t24691[] = {v_14095}; call(f3_14092, undefined, t24691, uint32_t(1)); })); const Value t24690r = call(t24689, t24688, t24690->a, uint32_t(t24690->n)); keep(t24690); t24690r; }); });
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
// box_ 51470
Value f1967(Value x_18072, Value yy_18073, Value ww_18074, Value hh_18075, Box* c2_17093, Box* X_18050, double m3_18049, Box* y_18051) { 
return ({ const Value t34305 = c2_17093->v; ({ const Value t34306[] = {({ Value t34307 = X_18050->v; add(t34307, Value((num(x_18072) * m3_18049))); }), Value(({ Value t34308 = y_18051->v; (num(t34308) - (num(add(yy_18073, hh_18075)) * m3_18049)); })), Value((num(ww_18074) * m3_18049)), Value((num(hh_18075) * m3_18049))}; invoke(t34305, NM(227), SITE(22143), t34306, uint32_t(4)); }); });
}
Value w1967(const Call& c) { (void)c; Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_18050 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_18049 = num(c.fn->held_()[2]); Box* y_18051 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f1967(c[0], c[1], c[2], c[3], c2_17093, X_18050, m3_18049, y_18051)); }
// ok2 52557
bool f2014(double X_18495, Box* near11_17229, Box* blocked_17235, Value bridges_17230, Box* stop2_17233, Box* tunnels_17231, Box* stations_17232) { Globals& G = *now_; 
return ((((!truthy(({ const Value t35143 = near11_17229->v; ({ const Value t35144[] = {Value(function(w2015, "", 1, {Value(X_18495)}, 2))}; invoke(t35143, NM(8), SITE(22627), t35144, uint32_t(1)); }); })) && !f2145(Value(X_18495), tunnels_17231, stations_17232)) && !truthy(({ const Value t35145 = bridges_17230; ({ const Value t35146[] = {Value(function(w2016, "", 1, {Value(X_18495)}, 2))}; invoke(t35145, NM(8), SITE(22628), t35146, uint32_t(1)); }); }))) && !truthy(({ const Value t35148 = stop2_17233->v; !truthy(t35148) ? t35148 : Value(({ double t35147 = std::fabs((X_18495 - num(get(stop2_17233->v, NM(81), SITE(22629))))); less(Value(t35147), add(get(G.STOP_527, NM(127), SITE(22630)), Value(10.0)), 0); })); }))) && !truthy(({ const Value t35149 = near11_17229->v; ({ const Value t35150[] = {Value(function(w2017, "", 1, {Value(X_18495)}, 2))}; invoke(t35149, NM(8), SITE(22631), t35150, uint32_t(1)); }); })));
}
// function 52614
Value w2025(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_18517 = c.fn->held_()[2]; Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_17095 = c.fn->held_()[4]; Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_18516 = c.fn->held_()[11]; const double m3_18520 = num(c.fn->held_()[12]);  Value X_18528 = c[0]; Value i_18529 = c[1]; 
const Value t35272 = listOf(f2023(X_18528, PX_17125, zf_18517, PY_17126, world_17095, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119)); Value x_18530 = element(t35272, 0.0); Value y_18531 = element(t35272, 1.0);
(void)({ const Value t35273 = c2_17093->v; const Value t35274 = element(t35273, (truthy(i_18529) ? TX(87) : TX(88))); ({ const Value t35275[] = {x_18530, Value((num(y_18531) - f2024(X_18528, g_18516, m3_18520)))}; call(t35274, t35273, t35275, uint32_t(2)); }); });
return undefined;
}
// go4 49938
Value f2128(Value K_19140, Value paint4_19137, Value mk_19138) { 
return ({ const Value t36767[] = {K_19140, ({ Value t36769; t36769 = ({ const Value t36770 = mk_19138; if (t36770.none()) goto L36768; ({ const Value t36771[] = {K_19140}; call(t36770, undefined, t36771, uint32_t(1)); }); }); L36768: t36769; })}; call(paint4_19137, undefined, t36767, uint32_t(2)); });
}
// function 49939
Value w2130(const Call& c) { (void)c;   const Value mk_19138 = c.fn->held_()[0]; Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_17094 = c.fn->held_()[9]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_17095 = c.fn->held_()[11]; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value st4_17096 = c.fn->held_()[13]; Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[78].b);  Value l_19142 = c[0]; 
Value K_19143 = f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193); Value P15_19144 = ({ Value t36774; t36774 = ({ const Value t36775 = mk_19138; if (t36775.none()) goto L36773; ({ const Value t36776[] = {K_19143}; call(t36775, undefined, t36776, uint32_t(1)); }); }); L36773: t36774; });
for (Walk t36777(l_19142); t36777.next();) { Value f4_19145 = t36777.now();
(void)({ const Value t36778[] = {K_19143, P15_19144}; call(f4_19145, undefined, t36778, uint32_t(2)); });
}
return undefined;
}
// seaRaw 49944
bool f2131(Value X_19146, Value world_17095, Box* RG_17107) { 
const Value t36781 = listOf(({ const Value t36779 = world_17095; ({ const Value t36780[] = {X_19146}; invoke(t36779, NM(373), SITE(23555), t36780, uint32_t(1)); }); })); Value a2_19147 = element(t36781, 0.0); Value b_19148 = element(t36781, 1.0); Value t_19149 = element(t36781, 2.0);
return !!truthy(({ const Value t36784 = ({ const Value t36782 = get(element(RG_17107->v, a2_19147), NM(434), SITE(23556)); !truthy(t36782) ? t36782 : Value(less(t_19149, Value(0.985), 0)); }); truthy(t36784) ? t36784 : ({ const Value t36783 = get(element(RG_17107->v, b_19148), NM(434), SITE(23557)); !truthy(t36783) ? t36783 : Value(less(t_19149, Value(0.015), 1)); }); }));
}
// function 50384
Value w2140(const Call& c) { (void)c;   Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_19233 = c[0]; 
return Value(((equal(get(i_19233, NM(9), SITE(23650)), TX(41)) && less(get(i_19233, NM(81), SITE(23651)), X12_17222->v, 0)) && less(get(i_19233, NM(82), SITE(23652)), X02_17221->v, 1)));
}
// wetter 50523
Value f2165(Value k2_19314, Value R3_19280, Box* land_17111, Box* n3_19274, Box* f3_17114, double i0_19277, Value R22_19310, Box* PX_17125, double dx_19276, Value z_19275, Box* SP_17188, Value z2_19309, double X2_19311, Box* carX_17120, Box* s2_17116, Box* dz_17106) { 
return ({ const Value t37007 = ({ Value t36999 = get(R3_19280, NM(434), SITE(23716)); element(t36999, ({ const Value t36997 = land_17111->v; ({ const Value t36998[] = {n3_19274->v, f3_17114->v, add(Value(i0_19277), k2_19314)}; invoke(t36997, NM(1345), SITE(23717), t36998, uint32_t(3)); }); })); }); truthy(t37007) ? t37007 : ({ Value t37006 = get(R22_19310, NM(434), SITE(23718)); element(t37006, ({ const Value t37000 = land_17111->v; ({ const Value t37001[] = {add(n3_19274->v, Value(1.0)), f3_17114->v, Value(Jround(((({ double t37005 = ({ Value t37003 = ({ Value t37002 = f2094(Value((i0_19277 * dx_19276)), z_19275, carX_17120, s2_17116, f3_17114, dz_17106); add(t37002, Value((num(k2_19314) * num(SP_17188->v)))); }); (num(t37003) - num(f2094(Value(0.0), z2_19309, carX_17120, s2_17116, f3_17114, dz_17106))); }); (t37005 / ({ Value t37004 = f2094(Value(1000.0), z2_19309, carX_17120, s2_17116, f3_17114, dz_17106); (num(t37004) - num(f2094(Value(0.0), z2_19309, carX_17120, s2_17116, f3_17114, dz_17106))); })); }) * 1000.0) / X2_19311)))}; invoke(t37000, NM(1345), SITE(23719), t37001, uint32_t(3)); }); })); }); });
}
Value w2165(const Call& c) { (void)c; const Value R3_19280 = c.fn->held_()[0]; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_19274 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_19277 = num(c.fn->held_()[4]); const Value R22_19310 = c.fn->held_()[5]; Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double dx_19276 = num(c.fn->held_()[7]); const Value z_19275 = c.fn->held_()[8]; Box* SP_17188 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value z2_19309 = c.fn->held_()[10]; const double X2_19311 = num(c.fn->held_()[11]); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[14].b); return Value(f2165(c[0], R3_19280, land_17111, n3_19274, f3_17114, i0_19277, R22_19310, PX_17125, dx_19276, z_19275, SP_17188, z2_19309, X2_19311, carX_17120, s2_17116, dz_17106)); }
// function 50643
Value w2167(const Call& c) { (void)c;   Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_19275 = c.fn->held_()[1];  Value X_19343 = c[0]; 
return ({ const Value t37008 = land_17111->v; ({ const Value t37009[] = {X_19343, z_19275}; invoke(t37008, NM(6), SITE(23720), t37009, uint32_t(2)); }); });
}
// function 53590
Value w2201(const Call& c) { (void)c;   const double y_19486 = num(c.fn->held_()[0]); const double up6_19495 = num(c.fn->held_()[1]); const Value a2_19517 = c.fn->held_()[2];  Value b_19518 = c[0]; 
return add(Value((y_19486 + (up6_19495 * num(a2_19517)))), b_19518);
}
// area5 55202
Value f2230(Value l_19713, Value q2_19714, Value c2_19690, Value X_19699, Value Yb_19700, Value x_19686, Value m3_19688, Value y_19687) { 
(void)({ const Value t37686 = c2_19690; invoke(t37686, NM(132), SITE(24225), nullptr, uint32_t(0)); });
{ double i_19715 = 0.0;
for (; ({ double t37688 = i_19715; less(Value(t37688), lengthOf(l_19713, SITE(24226)), 0); }); (i_19715 = (i_19715 + 1.0))) {
(void)({ const Value t37689 = c2_19690; const Value t37690 = element(t37689, (truthy(i_19715) ? TX(87) : TX(88))); ({ const Value t37691[] = {f2228(element(element(l_19713, i_19715), 0.0), x_19686, m3_19688), Value(f2229(element(element(l_19713, i_19715), 1.0), y_19687, m3_19688))}; call(t37690, t37689, t37691, uint32_t(2)); }); });
} }
(void)({ const Value t37692 = c2_19690; invoke(t37692, NM(137), SITE(24227), nullptr, uint32_t(0)); });
(void)({ const Value t37693 = q2_19714; set(c2_19690, NM(49), t37693, SITE(24228)); t37693; });
(void)({ const Value t37694 = c2_19690; invoke(t37694, NM(134), SITE(24229), nullptr, uint32_t(0)); });
(void)({ const Value t37695 = c2_19690; invoke(t37695, NM(136), SITE(24230), nullptr, uint32_t(0)); });
return undefined;
}
// path4 57036
Value f2276(double up6_20010, Box* pen__20006, Value N8_19975, Value i0_19974, Value dx_19977, Value c2_19982, Value x02_19976, Value SP_19978, Value Y_19979, double m3_20004, Value K_19971) { 
(void)(pen__20006->v = Value(false));
{ double i_20011 = 0.0;
for (; less(Value(i_20011), N8_19975, 0); (i_20011 = (i_20011 + 1.0))) {
{
if (!f2274((num(add(i0_19974, Value(i_20011))) * num(dx_19977)), K_19971)) {
{
(void)(pen__20006->v = Value(false));
continue;
}
}
(void)({ const Value t38286 = c2_19982; const Value t38287 = element(t38286, (truthy(pen__20006->v) ? TX(87) : TX(88))); ({ const Value t38288[] = {add(x02_19976, Value((i_20011 * num(SP_19978)))), Value((num(element(Y_19979, i_20011)) - (up6_20010 * m3_20004)))}; call(t38287, t38286, t38288, uint32_t(2)); }); });
(void)(pen__20006->v = Value(true));
}
} }
return undefined;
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
// function 58546
Value w2321(const Call& c) { (void)c;   const Value c2_20323 = c.fn->held_()[0]; const Value x02_20318 = c.fn->held_()[1]; const Value SP_20320 = c.fn->held_()[2]; const Value Y_20321 = c.fn->held_()[3]; const Value K_20315 = c.fn->held_()[4]; const Value css11_20324 = c.fn->held_()[5]; const Value L2_20325 = c.fn->held_()[6]; const Value z_20322 = c.fn->held_()[7]; const double wet__20326 = num(c.fn->held_()[8]);  Value a2_20329 = c[0]; Value b_20330 = c[1]; 
(void)({ const Value t38928 = c2_20323; invoke(t38928, NM(132), SITE(24998), nullptr, uint32_t(0)); });
{ Value i_20331 = a2_20329;
for (; less(i_20331, b_20330, 2); (i_20331 = Value((num(i_20331) + 1.0)))) {
(void)({ const Value t38930 = c2_20323; ({ const Value t38931[] = {add(x02_20318, Value((num(i_20331) * num(SP_20320)))), element(Y_20321, i_20331)}; invoke(t38930, NM(138), SITE(24999), t38931, uint32_t(2)); }); });
} }
(void)({ const Value t38932 = c2_20323; ({ const Value t38933[] = {add(x02_20318, Value((num(b_20330) * num(SP_20320)))), get(K_20315, NM(258), SITE(25000))}; invoke(t38932, NM(138), SITE(25001), t38933, uint32_t(2)); }); });
(void)({ const Value t38934 = c2_20323; ({ const Value t38935[] = {add(x02_20318, Value((num(a2_20329) * num(SP_20320)))), get(K_20315, NM(258), SITE(25002))}; invoke(t38934, NM(138), SITE(25003), t38935, uint32_t(2)); }); });
(void)({ const Value t38936 = c2_20323; invoke(t38936, NM(137), SITE(25004), nullptr, uint32_t(0)); });
(void)({ const Value t38940 = ({ const Value t38937[] = {({ const Value t38938 = K_20315; ({ const Value t38939[] = {get(L2_20325, NM(238), SITE(25005)), get(L2_20325, NM(38), SITE(25006)), Value((less(z_20322, Value(400.0), 1) ? 0.15 : 0.4))}; invoke(t38938, NM(189), SITE(25007), t38939, uint32_t(3)); }); }), Value((0.55 * wet__20326))}; call(css11_20324, undefined, t38937, uint32_t(2)); }); set(c2_20323, NM(49), t38940, SITE(25008)); t38940; });
(void)({ const Value t38941 = c2_20323; invoke(t38941, NM(134), SITE(25009), nullptr, uint32_t(0)); });
return undefined;
}
// function 58926
Value w2361(const Call& c) { Globals& G = *now_; (void)c;   const Value x_20612 = c.fn->held_()[0]; const Value y_20613 = c.fn->held_()[1]; const double m3_20603 = num(c.fn->held_()[2]); const Value z_20596 = c.fn->held_()[3]; const Value r_20608 = c.fn->held_()[4];  Value K2_20621 = c[0]; 
return f89(K2_20621, made(SHAPE(29), {x_20612, y_20613, Value(m3_20603), ({ const Value t39428[] = {K2_20621, z_20596}; call(G.near23_1502, undefined, t39428, uint32_t(2)); }), ({ const Value t39429 = K2_20621; ({ const Value t39430[] = {({ const Value t39431 = K2_20621; ({ const Value t39432[] = {get(K2_20621, NM(195), SITE(25310)), get(get(K2_20621, NM(190), SITE(25311)), NM(238), SITE(25312)), ({ const Value t39433 = K2_20621; ({ const Value t39434[] = {z_20596}; invoke(t39433, NM(256), SITE(25313), t39434, uint32_t(1)); }); })}; invoke(t39431, NM(189), SITE(25314), t39432, uint32_t(3)); }); }), Value(0.6)}; invoke(t39429, NM(188), SITE(25315), t39430, uint32_t(2)); }); }), r_20608}), undefined);
}
// function 59107
Value w2376(const Call& c) { Globals& G = *now_; (void)c;   const Value i_20661 = c.fn->held_()[0];  Value K3_20705 = c[0]; Value P15_20706 = c[1]; 
return ({ const Value t39720 = P15_20706; ({ const Value t39721[] = {Value(8.6), Value(0.8), Value(1.2), Value(2.2), ({ const Value t39722 = K3_20705; ({ const Value t39723[] = {({ const Value t39724 = K3_20705; ({ const Value t39725[] = {({ const Value t39726 = get(K3_20705, NM(190), SITE(25458)); ({ const Value t39727[] = {listed({Value(120.0), Value(130.0), Value(160.0)})}; invoke(t39726, NM(229), SITE(25459), t39727, uint32_t(1)); }); }), ({ const Value t39728[] = {K3_20705, Value(double(i32(num(i_20661)) & i32(7.0))), Value(11.0)}; call(G.hue_1652, undefined, t39728, uint32_t(3)); }), Value((0.4 + (0.6 * num(get(get(K3_20705, NM(190), SITE(25460)), NM(179), SITE(25461))))))}; invoke(t39724, NM(189), SITE(25462), t39725, uint32_t(3)); }); })}; invoke(t39722, NM(188), SITE(25463), t39723, uint32_t(1)); }); })}; invoke(t39720, NM(204), SITE(25464), t39721, uint32_t(5)); }); });
}
// function 59828
Value w2396(const Call& c) { (void)c;     Value q2_20826 = c[0]; Value e_20827 = c[1]; 
return e_20827;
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
// robed 72763
Value f2732(Value K_23506, Value X_23507, Value z_23508, Value i_23509, Value dir_23510, Value walk4_23511) { Globals& G = *now_; if (missing(dir_23510)) dir_23510 = Value(1.0); 
double s2_23512 = (equal(walk4_23511, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk4_23511)) * 0.07)); Value q2_23513 = ({ Value t45685 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(96.0), Value(116.0), Value(150.0)}), listed({Value(150.0), Value(104.0), Value(74.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(112.0), Value(84.0), Value(96.0)}), listed({Value(124.0), Value(134.0), Value(104.0)})}); element(t45685, Jmod(double(i32(num(i_23509)) & i32(255.0)), 6.0)); });
(void)({ const Value t45686 = K_23506; ({ const Value t45687[] = {X_23507, z_23508, ({ Obj* t45688 = object(4); copyInto(t45688, ({ const Value t45689 = K_23506; ({ const Value t45690[] = {i_23509}; invoke(t45689, NM(323), SITE(28994), t45690, uint32_t(1)); }); })); t45688->put(NM(85), dir_23510); t45688->put(NM(79), walk4_23511); t45688->put(NM(103), TX(1899)); Value{t45688}; })}; invoke(t45686, NM(96), SITE(28995), t45687, uint32_t(3)); }); });
Value P14_23514 = ({ const Value t45691[] = {K_23506, X_23507, z_23508, dir_23510, listed({listed({Value(((-0.27) - s2_23512)), Value(0.1)}), listed({Value((-0.2)), Value(1.44)}), listed({Value(0.08), Value(1.5)}), listed({Value(0.2), Value(1.4)}), listed({Value((0.27 + s2_23512)), Value(0.1)})}), q2_23513}; call(G.cloth_2049, undefined, t45691, uint32_t(6)); });
if ((!(Jmod(double(i32(num(i_23509)) & i32(255.0)), 3.0) == 1.0) && less(get(P14_23514, NM(191), SITE(28996)), Value(3.0), 1))) {
(void)({ const Value t45692 = P14_23514; ({ const Value t45693[] = {listed({listed({Value((-0.16)), Value(1.52)}), listed({Value((-0.17)), Value(1.74)}), listed({Value(0.0), Value(1.86)}), listed({Value(0.15), Value(1.76)}), listed({Value(0.14), Value(1.66)}), listed({Value((-0.02)), Value(1.62)})}), ({ const Value t45694 = K_23506; ({ const Value t45695[] = {({ const Value t45696 = K_23506; ({ const Value t45697[] = {({ const Value t45698 = get(K_23506, NM(190), SITE(28997)); ({ const Value t45699[] = {(truthy(Jmod(double(i32(num(i_23509)) & i32(255.0)), 2.0)) ? listed({Value(236.0), Value(232.0), Value(220.0)}) : q2_23513)}; invoke(t45698, NM(229), SITE(28998), t45699, uint32_t(1)); }); }), get(get(K_23506, NM(190), SITE(28999)), NM(62), SITE(29000)), Value((0.3 * num(get(get(K_23506, NM(190), SITE(29001)), NM(179), SITE(29002)))))}; invoke(t45696, NM(189), SITE(29003), t45697, uint32_t(3)); }); })}; invoke(t45694, NM(188), SITE(29004), t45695, uint32_t(1)); }); })}; invoke(t45692, NM(203), SITE(29005), t45693, uint32_t(2)); }); });
}
return undefined;
}
// grass 76166
Value f2757(Value K_23814, Value n3_23815, Value z_23816, Value i0_23817, Value N8_23818, Value x02_23819, Value dx_23820, Value SP_23821, Value Y_23822) { Globals& G = *now_; 
const Value t46269 = K_23814; needObject(t46269); Value c2_23823 = get(t46269, NM(99), SITE(29379)); Value css11_23824 = get(t46269, NM(188), SITE(29380)); Value L2_23825 = get(t46269, NM(190), SITE(29381)); Value world_23826 = get(t46269, NM(90), SITE(29382)); Value PX_23827 = get(t46269, NM(260), SITE(29383)); Value PY_23828 = get(t46269, NM(261), SITE(29384)); Value land_23829 = get(t46269, NM(62), SITE(29385)); Value G14_23830 = element(G.BLADES_2181, z_23816); double m3_23831 = ({ Value t46270 = get(K_23814, NM(154), SITE(29386)); (num(t46270) / num(add(z_23816, get(K_23814, NM(249), SITE(29387))))); }); double a2_23832 = std::floor(((num(i0_23817) * num(dx_23820)) / num(G14_23830))); double b_23833 = std::ceil(((num(add(i0_23817, N8_23818)) * num(dx_23820)) / num(G14_23830))); double deep4_23834 = ({ Value t46273 = ({ const Value t46271[] = {Value(0.0), Value((num(z_23816) * 0.7))}; call(PY_23828, undefined, t46271, uint32_t(2)); }); (num(t46273) - num(({ const Value t46272[] = {Value(0.0), z_23816}; call(PY_23828, undefined, t46272, uint32_t(2)); }))); }); double wind_23835 = ({ double t46274 = (std::sin((num(get(K_23814, NM(94), SITE(29388))) * 0.9)) * 0.06); (t46274 + ((0.05 * num(get(get(K_23814, NM(91), SITE(29389)), NM(237), SITE(29390)))) / 10.0)); });
for (Walk t46275(listed({Value(0.0), Value(1.0)})); t46275.next();) { Value two6_23836 = t46275.now();
{
(void)({ const Value t46276 = c2_23823; invoke(t46276, NM(132), SITE(29391), nullptr, uint32_t(0)); });
{ double i_23837 = a2_23832;
for (; (i_23837 <= b_23833); (i_23837 = (i_23837 + 1.0))) {
{
if (!equal(Value(double(i32(i_23837) & i32(1.0))), two6_23836)) {
continue;
}
Value r_23838 = ({ const Value t46278[] = {get(world_23826, NM(72), SITE(29392)), add(Value(1720.0), n3_23815), Value(i_23837)}; call(G.hash_29, undefined, t46278, uint32_t(3)); }); double X_23839 = (num(add(Value(i_23837), r_23838)) * num(G14_23830));
if ((({ Value t46280 = ({ const Value t46279[] = {get(world_23826, NM(72), SITE(29393)), add(Value(1724.0), n3_23815), Value((X_23839 / (num(G14_23830) * 9.0)))}; call(G.noise_30, undefined, t46279, uint32_t(3)); }); less(t46280, Value(((num(r_23838) * 1.1) - 0.5)), 0); }) || less(({ const Value t46281[] = {K_23814, Value(X_23839), TX(1903)}; call(G.share3_2178, undefined, t46281, uint32_t(3)); }), r_23838, 0))) {
continue;
}
Value h0_23840 = ({ Value t46284 = get(element(get(land_23829, NM(573), SITE(29394)), n3_23815), NM(155), SITE(29395)); element(t46284, ({ const Value t46282 = land_23829; ({ const Value t46283[] = {n3_23815, get(K_23814, NM(154), SITE(29396)), Value(Jround((X_23839 / num(dx_23820))))}; invoke(t46282, NM(1345), SITE(29397), t46283, uint32_t(3)); }); })); }); Value lev_23841 = ({ const Value t46289 = ({ Value t46286; t46286 = ({ const Value t46288 = get(({ Value t46287 = get(K_23814, NM(344), SITE(29398)); element(t46287, get(K_23814, NM(345), SITE(29399))); }), NM(394), SITE(29400)); if (t46288.none()) goto L46285; get(t46288, NM(395), SITE(29401)); }); L46285: t46286; }); truthy(t46289) ? t46289 : Value(0.0); });
if (less(h0_23840, add(lev_23841, Value(0.1)), 0)) {
continue;
}
Value x_23842 = ({ const Value t46290[] = {Value(X_23839), z_23816}; call(PX_23827, undefined, t46290, uint32_t(2)); }); Value y_23843 = ({ Value t46293 = ({ const Value t46291[] = {h0_23840, z_23816}; call(PY_23828, undefined, t46291, uint32_t(2)); }); add(t46293, Value(((deep4_23834 * Jpow(num(({ const Value t46292[] = {Value(i_23837), Value(5.0), n3_23815}; call(G.hash_29, undefined, t46292, uint32_t(3)); })), 1.3)) * 0.8))); }); double T4_23844 = ({ double t46295 = ((0.55 + (1.1 * num(({ const Value t46294[] = {Value(i_23837), Value(3.0), n3_23815}; call(G.hash_29, undefined, t46294, uint32_t(3)); })))) * m3_23831); (t46295 * (less(z_23816, Value(200.0), 1) ? 1.4 : 1.0)); });
(void)({ const Value t46296 = c2_23823; ({ const Value t46297[] = {x_23842, y_23843}; invoke(t46296, NM(139), SITE(29402), t46297, uint32_t(2)); }); });
(void)({ const Value t46298 = c2_23823; ({ const Value t46299[] = {add(x_23842, Value((T4_23844 * ((wind_23835 * 3.0) + (0.5 * (num(({ const Value t46300[] = {Value(i_23837), Value(7.0), n3_23815}; call(G.hash_29, undefined, t46300, uint32_t(3)); })) - 0.5)))))), Value((num(y_23843) - T4_23844))}; invoke(t46298, NM(138), SITE(29403), t46299, uint32_t(2)); }); });
if (less(z_23816, Value(200.0), 0)) {
{
(void)({ const Value t46301 = c2_23823; ({ const Value t46302[] = {add(x_23842, Value(1.5)), y_23843}; invoke(t46301, NM(139), SITE(29404), t46302, uint32_t(2)); }); });
(void)({ const Value t46303 = c2_23823; ({ const Value t46304[] = {({ Value t46306 = add(x_23842, Value(1.5)); add(t46306, Value((T4_23844 * ((wind_23835 * 3.0) + (0.7 * (num(({ const Value t46305[] = {Value(i_23837), Value(8.0), n3_23815}; call(G.hash_29, undefined, t46305, uint32_t(3)); })) - 0.5)))))); }), Value((num(y_23843) - (T4_23844 * 0.7)))}; invoke(t46303, NM(138), SITE(29405), t46304, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t46316 = ({ const Value t46307[] = {(truthy(two6_23836) ? ({ const Value t46308 = K_23814; ({ const Value t46309[] = {z_23816, ({ const Value t46310 = L2_23825; ({ const Value t46311[] = {listed({Value(186.0), Value(176.0), Value(108.0)})}; invoke(t46310, NM(229), SITE(29406), t46311, uint32_t(1)); }); })}; invoke(t46308, NM(248), SITE(29407), t46309, uint32_t(2)); }); }) : ({ const Value t46312 = K_23814; ({ const Value t46313[] = {z_23816, ({ const Value t46314 = L2_23825; ({ const Value t46315[] = {listed({Value(106.0), Value(104.0), Value(58.0)})}; invoke(t46314, NM(229), SITE(29408), t46315, uint32_t(1)); }); })}; invoke(t46312, NM(248), SITE(29409), t46313, uint32_t(2)); }); })), Value(0.8)}; call(css11_23824, undefined, t46307, uint32_t(2)); }); set(c2_23823, NM(131), t46316, SITE(29410)); t46316; });
(void)({ const double t46317 = 0.9; set(c2_23823, NM(135), Value(t46317), SITE(29411)); t46317; });
(void)({ const Value t46318 = c2_23823; invoke(t46318, NM(136), SITE(29412), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// over14 78459
Value f2814(Value K_24323, Value n3_24324, Value z_24325, Value i0_24326, Value N8_24327, Value x02_24328, Value dx_24329, Value SP_24330, Value Y_24331) { Globals& G = *now_; 
(void)({ const Value t47245 = G.view6_2203; ({ const Value t47246[] = {K_24323, n3_24324, z_24325, i0_24326, N8_24327, x02_24328, dx_24329, SP_24330, Y_24331}; invoke(t47245, NM(454), SITE(29953), t47246, uint32_t(9)); }); });
Value A3_24332 = ({ Value t47247 = get(K_24323, NM(344), SITE(29954)); element(t47247, get(K_24323, NM(345), SITE(29955))); }); Value B8_24333 = ({ Value t47248 = get(K_24323, NM(344), SITE(29956)); element(t47248, get(K_24323, NM(347), SITE(29957))); });
if (truthy(({ const bool t47249 = (equal(z_24325, Value(95.0)) || equal(z_24325, Value(68.0))); !t47249 ? Value(t47249) : f2815(TX(1921), A3_24332, B8_24333); }))) {
(void)f2597(K_24323, z_24325, i0_24326, N8_24327, x02_24328, dx_24329, SP_24330, Y_24331, listed({listed({Value(238.0), Value(236.0), Value(228.0)}), listed({Value(244.0), Value(242.0), Value(234.0)}), listed({Value(206.0), Value(204.0), Value(194.0)})}));
}
if (truthy(({ const Value t47250 = element(G.WET_2248, z_24325); !truthy(t47250) ? t47250 : f2815(TX(1917), A3_24332, B8_24333); }))) {
(void)f2799(K_24323, n3_24324, z_24325, i0_24326, N8_24327, dx_24329);
}
if (truthy(({ const bool t47251 = equal(z_24325, Value(68.0)); !t47251 ? Value(t47251) : f2815(TX(1918), A3_24332, B8_24333); }))) {
(void)f2802(K_24323);
}
if (truthy(({ const Value t47252 = element(G.CANE_2249, z_24325); !truthy(t47252) ? t47252 : f2815(TX(1919), A3_24332, B8_24333); }))) {
(void)f2806(K_24323, n3_24324, z_24325, i0_24326, N8_24327, x02_24328, dx_24329, SP_24330, Y_24331);
}
if (truthy(({ const bool t47253 = ((equal(z_24325, Value(68.0)) || equal(z_24325, Value(150.0))) || equal(z_24325, Value(260.0))); !t47253 ? Value(t47253) : f2815(TX(1920), A3_24332, B8_24333); }))) {
(void)f2812(K_24323, n3_24324, z_24325, i0_24326, N8_24327, x02_24328, dx_24329, SP_24330, Y_24331);
}
if (truthy(({ const bool t47254 = (((equal(z_24325, Value(1800.0)) || equal(z_24325, Value(900.0))) || equal(z_24325, Value(480.0))) || equal(z_24325, Value(260.0))); !t47254 ? Value(t47254) : f2815(TX(1638), A3_24332, B8_24333); }))) {
(void)f2648(K_24323, z_24325, i0_24326, N8_24327, x02_24328, dx_24329, SP_24330, Y_24331);
}
return undefined;
}
Value w2814(const Call& c) { (void)c;  return Value(f2814(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 84393
Value w3017(const Call& c) { Globals& G = *now_; (void)c;   const double sd_25738 = num(c.fn->held_()[0]);  Value B8_25739 = c[0]; 
return ({ const Value t50786 = G.TOWER2_2374; ({ const Value t50787[] = {B8_25739, Value(6.0), Value(9.0), Value(sd_25738)}; invoke(t50786, NM(221), SITE(32020), t50787, uint32_t(4)); }); });
}
// function 84886
Value w3068(const Call& c) { (void)c;     Value B8_26105 = c[0]; 
(void)({ const Value t51703 = B8_26105; ({ const Value t51704[] = {Value((-0.18)), Value(0.0), Value(0.36), Value(1.0), listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t51703, NM(204), SITE(32639), t51704, uint32_t(5)); }); });
(void)({ const Value t51705 = B8_26105; ({ const Value t51706[] = {Value((-0.18)), Value(0.35), Value(0.36), Value(0.2), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(0.0)}; invoke(t51705, NM(204), SITE(32640), t51706, uint32_t(6)); }); });
return undefined;
}
// bend2 84945
Value f3083(Value a2_26146, Value b_26147, Value t_26148, Value s2_26149, Value world_26150, Value hour_26151) { Globals& G = *now_; if (missing(hour_26151)) hour_26151 = Value(12.0); 
double v_26152 = (truthy(world_26150) ? Jround((num(({ const Value t51751[] = {world_26150, s2_26149}; call(G.depthAt_2348, undefined, t51751, uint32_t(2)); })) * 40.0)) : 0.0); double d_26153 = (truthy(v_26152) ? Jround((num(({ const Value t51752[] = {Value(Jmod((Jmod(num(hour_26151), 24.0) + 24.0), 24.0))}; call(G.lampDay_2415, undefined, t51752, uint32_t(1)); })) * 30.0)) : 0.0); double g_26154 = (truthy(d_26153) ? Jround((num(({ const Value t51753[] = {world_26150, s2_26149}; call(G.lampOf_2347, undefined, t51753, uint32_t(2)); })) * 24.0)) : 0.0); double k_26155 = ((((v_26152 * 100.0) + d_26153) * 100.0) + g_26154);
Value q2_26156 = ({ const Value t51754 = G.bends_2463; ({ const Value t51755[] = {Value(k_26155)}; invoke(t51754, NM(147), SITE(32677), t51755, uint32_t(1)); }); });
if (!truthy(q2_26156)) {
{
if (less(get(G.bends_2463, NM(148), SITE(32678)), Value(400.0), 1)) {
(void)({ const Value t51756 = G.bends_2463; invoke(t51756, NM(149), SITE(32679), nullptr, uint32_t(0)); });
}
(void)({ const Value t51757 = G.bends_2463; ({ const Value t51758[] = {Value(k_26155), (q2_26156 = f3084((v_26152 / 40.0), (d_26153 / 30.0), (g_26154 / 24.0)))}; invoke(t51757, NM(150), SITE(32680), t51758, uint32_t(2)); }); });
}
}
return q2_26156;
}
Value w3083(const Call& c) { (void)c;  return Value(f3083(c[0], c[1], c[2], c[3], c[4], c[5])); }
// put2 85031
Value f3096(Value E2_26201, Value key7_26202, Value x_26203, Value y_26204, double w_26205, double h4_26206, double a2_26207, Value draw4_26208) { 
if ((((((a2_26207 < 0.01) || ({ Value t51863 = add(x_26203, Value((w_26205 / 2.0))); less(t51863, get(get(E2_26201, NM(204), SITE(32760)), NM(0), SITE(32761)), 0); })) || ({ double t51864 = (num(x_26203) - (w_26205 / 2.0)); less(Value(t51864), get(E2_26201, NM(264), SITE(32762)), 1); })) || ({ double t51866 = (num(y_26204) - (h4_26206 / 2.0)); less(Value(t51866), ({ Value t51865 = get(get(E2_26201, NM(204), SITE(32763)), NM(33), SITE(32764)); add(t51865, get(get(E2_26201, NM(204), SITE(32765)), NM(155), SITE(32766))); }), 1); })) || ({ Value t51867 = add(y_26204, Value((h4_26206 / 2.0))); less(t51867, get(get(E2_26201, NM(204), SITE(32767)), NM(33), SITE(32768)), 0); }))) {
return undefined;
}
Value q2_26209 = f3095(E2_26201, key7_26202, w_26205, h4_26206, draw4_26208);
if (!truthy(q2_26209)) {
return undefined;
}
const Value t51868 = E2_26201; needObject(t51868); Value c2_26210 = get(t51868, NM(99), SITE(32769)); Value o_26211 = get(c2_26210, NM(151), SITE(32770));
(void)({ const double t51869 = (num(o_26211) * a2_26207); set(c2_26210, NM(151), Value(t51869), SITE(32771)); t51869; });
(void)({ const Value t51870 = c2_26210; ({ const Value t51871[] = {q2_26209, Value((num(x_26203) - (w_26205 / 2.0))), Value((num(y_26204) - (h4_26206 / 2.0))), Value(w_26205), Value(h4_26206)}; invoke(t51870, NM(152), SITE(32772), t51871, uint32_t(5)); }); });
(void)({ const Value t51872 = o_26211; set(c2_26210, NM(151), t51872, SITE(32773)); t51872; });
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
// t 95969
Value f3543(Value x_29715, Value q2_29705) { 
double u_29716 = ({ double t60032 = (num(x_29715) - num(get(q2_29705, NM(571), SITE(37106)))); (t60032 / ({ Value t60031 = get(q2_29705, NM(97), SITE(37107)); (num(t60031) - num(get(q2_29705, NM(571), SITE(37108)))); })); });
return ({ Value t60034 = get(q2_29705, NM(1112), SITE(37109)); add(t60034, Value((({ Value t60033 = get(q2_29705, NM(1117), SITE(37110)); (num(t60033) - num(get(q2_29705, NM(1112), SITE(37111)))); }) * u_29716))); });
}
// function 97841
Value w3573(const Call& c) { (void)c;   const Value base9_29979 = c.fn->held_()[0];  Value s2_29983 = c[0]; 
return Value(!truthy(({ const Value t60721 = base9_29979; ({ const Value t60722[] = {s2_29983}; invoke(t60721, NM(10), SITE(37667), t60722, uint32_t(1)); }); })));
}
// function 98401
Value w3662(const Call& c) { Globals& G = *now_; (void)c;   const Value c0_30096 = c.fn->held_()[0]; const Value c1_30097 = c.fn->held_()[1];  Value v_30424 = c[0]; 
return ({ const Value t61469[] = {v_30424, c0_30096, c1_30097}; call(G.clamp_25, undefined, t61469, uint32_t(3)); });
}
// function 98455
Value w3679(const Call& c) { (void)c;     Value e_30477 = c[0]; 
return element(e_30477, 1.0);
}
// spread2 98458
Value f3680(Value free4_30442, Value T4_30443) { 
{ bool go4_30479 = true;
for (; go4_30479; ) {
{
(void)(go4_30479 = false);
for (Walk t61637(free4_30442); t61637.next();) { Value p_30480 = t61637.now();
if (truthy(({ const bool t61642 = !truthy(get(p_30480, NM(1220), SITE(38520))); !t61642 ? Value(t61642) : ({ const Value t61640 = ({ const Value t61638 = T4_30443; ({ const Value t61639[] = {p_30480}; invoke(t61638, NM(147), SITE(38521), t61639, uint32_t(1)); }); }); ({ const Value t61641[] = {Value(function(w3681, "", 1, {p_30480}, 2))}; invoke(t61640, NM(8), SITE(38522), t61641, uint32_t(1)); }); }); }))) {
(void)({ const bool t61643 = (go4_30479 = true); set(p_30480, NM(1220), Value(t61643), SITE(38523)); t61643; });
}
}
}
} }
return undefined;
}
// function 98566
Value w3689(const Call& c) { (void)c;     Value s2_30574 = c[0]; 
return get(s2_30574, NM(169), SITE(38617));
}
// function 98670
Value w3695(const Call& c) { (void)c;     Value s2_30608 = c[0]; 
return Value(!truthy(get(s2_30608, NM(1108), SITE(38659))));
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
// function 102193
Value w3905(const Call& c) { (void)c;   const Value wideH_31792 = c.fn->held_()[0]; const Value Lh_31784 = c.fn->held_()[1]; const double zH_31785 = num(c.fn->held_()[2]); const Value E2_31755 = c.fn->held_()[3]; const Value w_31764 = c.fn->held_()[4]; const Value len_31766 = c.fn->held_()[5]; const Value Ol_31774 = c.fn->held_()[6];  Value __31852 = c[0]; Value y_31853 = c[1]; 
return Value(f3903(Value(Jmin(num(y_31853), (num(Lh_31784) - 2.0))), zH_31785, E2_31755, w_31764, len_31766, Ol_31774));
}
// lid7 102247
Value f3912(double z_31919, Value E2_31755, Value Ol_31774, Value len_31766) { Globals& G = *now_; 
return (truthy(({ const Value t64215 = get(E2_31755, NM(1152), SITE(40077)); !truthy(t64215) ? t64215 : Value(less(Value(z_31919), element(({ const Value t64213 = get(E2_31755, NM(1152), SITE(40078)); ({ const Value t64214[] = {Value((-1.0))}; invoke(t64213, NM(6), SITE(40079), t64214, uint32_t(1)); }); }), 0.0), 0)); })) ? ({ const Value t64212[] = {get(E2_31755, NM(1152), SITE(40076)), Value(z_31919)}; call(G.line4_3155, undefined, t64212, uint32_t(2)); }) : f3902(Value(z_31919), Ol_31774, len_31766));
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
// function 120663
Value w4109(const Call& c) { (void)c;     Value h4_32940 = c[0]; 
return listed({add(get(h4_32940, NM(100), SITE(40841)), Value(20.0)), Value((num(get(h4_32940, NM(169), SITE(40842))) - 20.0))});
}
// function 125425
Value w4120(const Call& c) { (void)c;   const double s2_33016 = num(c.fn->held_()[0]);  const Value t66008 = listOf(c[0]); Value u_33023 = element(t66008, 0.0); Value v_33024 = element(t66008, 1.0); 
return listed({Value((num(u_33023) * s2_33016)), v_33024});
}
// draw 125434
Value w4125(const Call& c) { Globals& G = *now_; (void)c;   const Value near11_33017 = c.fn->held_()[0]; const Value far6_33018 = c.fn->held_()[1]; const Value q2_33015 = c.fn->held_()[2]; const Value P14_33013 = c.fn->held_()[3];  Value tall_33040 = c[0]; 
(void)({ const Value t66030 = tall_33040; set(near11_33017, NM(240), t66030, SITE(40926)); t66030; });
if (truthy(far6_33018)) {
(void)({ const Value t66031 = tall_33040; set(far6_33018, NM(240), t66031, SITE(40927)); t66031; });
}
(void)({ Value t66033; t66033 = ({ const Value t66034 = q2_33015; const Value t66035 = get(t66034, NM(283), SITE(40928)); if (t66035.none()) goto L66032; ({ const Value t66036[] = {P14_33013, near11_33017, far6_33018}; call(t66035, t66034, t66036, uint32_t(3)); }); }); L66032: t66033; });
if (truthy(far6_33018)) {
(void)({ const Value t66037[] = {far6_33018, q2_33015, P14_33013, Value(true)}; call(G.wall3_3665, undefined, t66037, uint32_t(4)); });
}
(void)({ const Value t66038[] = {near11_33017, q2_33015, P14_33013, Value(false)}; call(G.wall3_3665, undefined, t66038, uint32_t(4)); });
return undefined;
}
// function 135482
Value w4227(const Call& c) { (void)c;   const Value was_33734 = c.fn->held_()[0];  Value q3_33741 = c[0]; 
return Value(({ Value t67631 = get(q3_33741, NM(1752), SITE(41796)); !equal(t67631, ({ Value t67629; t67629 = ({ const Value t67630 = was_33734; if (t67630.none()) goto L67628; get(t67630, NM(1752), SITE(41797)); }); L67628: t67629; })); }));
}
// function 139129
Value w4256(const Call& c) { (void)c;     Value f3_33943 = c[0]; 
return made(SHAPE(622), {f3_33943, Value(false)});
}
// function 139497
Value w4288(const Call& c) { (void)c;   Box* ch2_33843 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* HANDS2_33825 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_34038 = c.fn->held_()[2]; const Value x_34041 = c.fn->held_()[3]; const Value off3_34048 = c.fn->held_()[4]; const Value s2_34037 = c.fn->held_()[5]; Box* round53_33857 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* clamp50_33858 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value h4_34049 = c[0]; 
return ({ const Value t68236[] = {(equal(h4_34049, TX(2701)) ? TX(2700) : get(element(HANDS2_33825->v, h4_34049), NM(18), SITE(42486))), listed({TX(141), get(c2_34038, NM(1), SITE(42487)), get(x_34041, NM(1), SITE(42488)), h4_34049}), made(SHAPE(643), {f4310(x_34041, h4_34049, round53_33857, HANDS2_33825), (equal(h4_34049, TX(2701)) ? get(x_34041, NM(1849), SITE(42489)) : Value(0.0)), Value(1.0), off3_34048, (equal(h4_34049, TX(2701)) ? glue({TX(2648), Value(Jround((num(f4309(s2_34037, c2_34038, x_34041, h4_34049, clamp50_33858, HANDS2_33825)) * 100.0))), TX(2702)}) : (equal(h4_34049, TX(2705)) ? TX(2703) : TX(2704)))})}; call(ch2_33843->v, undefined, t68236, uint32_t(3)); });
}
// function 139198
Value w4327(const Call& c) { (void)c;   const Value eid_34144 = c.fn->held_()[0];  Value x_34148 = c[0]; 
return Value(({ Value t68477 = get(x_34148, NM(1), SITE(42710)); equal(t68477, Value(num(eid_34144))); }));
}
// late 139436
Value f4352(Value s2_34207, Value answer3_33897, Box* stamp3_33836, Box* note2_33829, Box* a2_33850, Box* own8_33837, Box* cash3_33831, Box* pay2_33830, Box* worth3_33863, Box* bodily_33884, Box* show3_33865, Box* money2_33856, Box* between6_33840, Box* known4_33834, Box* OWNED2_33883, Box* makeCar2_33851, Box* pick7_33841, Box* carName2_33846, Box* low9_33855, Box* FAULTS2_33826) { 
Value q2_34208 = get(s2_34207, NM(735), SITE(42867));
if (truthy(({ const Value t68668 = q2_34208; !truthy(t68668) ? t68668 : ({ const Value t68666 = get(q2_34208, NM(107), SITE(42868)); ({ const Value t68667[] = {TX(2770)}; invoke(t68666, NM(325), SITE(42869), t68667, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t68669 = null; set(s2_34207, NM(735), t68669, SITE(42870)); t68669; });
(void)f4262(s2_34207, q2_34208, Value((equal(get(q2_34208, NM(107), SITE(42871)), TX(2602)) ? 1.0 : 0.0)), stamp3_33836, note2_33829, a2_33850, own8_33837, cash3_33831, pay2_33830, worth3_33863, bodily_33884, show3_33865, money2_33856, between6_33840, known4_33834, OWNED2_33883, makeCar2_33851, pick7_33841, carName2_33846, low9_33855, FAULTS2_33826);
}
}
return undefined;
}
Value w4352(const Call& c) { (void)c; const Value answer3_33897 = c.fn->held_()[0]; Box* stamp3_33836 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* note2_33829 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* a2_33850 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* own8_33837 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* cash3_33831 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* pay2_33830 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* worth3_33863 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* bodily_33884 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* show3_33865 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* money2_33856 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* between6_33840 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* known4_33834 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* OWNED2_33883 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* makeCar2_33851 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* pick7_33841 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carName2_33846 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* low9_33855 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* FAULTS2_33826 = reinterpret_cast<Box*>(c.fn->held_()[18].b); return Value(f4352(c[0], answer3_33897, stamp3_33836, note2_33829, a2_33850, own8_33837, cash3_33831, pay2_33830, worth3_33863, bodily_33884, show3_33865, money2_33856, between6_33840, known4_33834, OWNED2_33883, makeCar2_33851, pick7_33841, carName2_33846, low9_33855, FAULTS2_33826)); }
// function 141458
Value w4482(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_34636 = c.fn->held_()[0];  Value id_34651 = c[0]; 
return Value((!truthy(({ const Value t70249[] = {id_34651}; call(G.isRival_4229, undefined, t70249, uint32_t(1)); })) || ({ Value t70251 = get(element(get(s2_34636, NM(1841), SITE(44263)), id_34651), NM(892), SITE(44264)); less(t70251, ({ const Value t70250[] = {s2_34636}; call(G.stamp2_4225, undefined, t70250, uint32_t(1)); }), 2); })));
}
// function 141486
Value w4489(const Call& c) { (void)c;   const Value q2_34641 = c.fn->held_()[0];  Value g_34664 = c[0]; 
return Value(!equal(g_34664, get(q2_34641, NM(192), SITE(44276))));
}
// finishLadder 142005
Value f4531(Value s2_34843, Value e_34844) { Globals& G = *now_; 
if (truthy(get(e_34844, NM(1989), SITE(45177)))) {
{
(void)({ const Value t71056 = TX(2701); set(e_34844, NM(2010), t71056, SITE(45178)); t71056; });
if (truthy(get(e_34844, NM(1967), SITE(45179)))) {
(void)({ const Value t71057[] = {s2_34843, e_34844, get(e_34844, NM(1967), SITE(45180)), Value(2.0)}; call(G.gain_4315, undefined, t71057, uint32_t(4)); });
}
return undefined;
}
}
bool wonIt_34845 = (equal(get(e_34844, NM(1681), SITE(45181)), TX(3078)) || equal(get(e_34844, NM(1681), SITE(45182)), TX(3086)));
if ((!wonIt_34845 && ({ Value t71058 = get(e_34844, NM(1997), SITE(45183)); !equal(t71058, get(e_34844, NM(40), SITE(45184))); }))) {
(void)({ const Value t71059[] = {s2_34843, e_34844, get(e_34844, NM(1967), SITE(45185)), Value(10.0)}; call(G.gain_4315, undefined, t71059, uint32_t(4)); });
}
if (truthy(get(e_34844, NM(1998), SITE(45186)))) {
{
(void)({ const Value t71060 = get(e_34844, NM(1967), SITE(45187)); set(e_34844, NM(2010), t71060, SITE(45188)); t71060; });
(void)({ const Value t71061[] = {s2_34843, e_34844, get(e_34844, NM(1967), SITE(45189)), Value(5.0)}; call(G.gain_4315, undefined, t71061, uint32_t(4)); });
return undefined;
}
}
Value l_34846 = f4495(s2_34843, e_34844, (wonIt_34845 ? TX(2701) : get(e_34844, NM(1967), SITE(45190))));
while (less(lengthOf(l_34846, SITE(45191)), Value(1.0), 1)) {
{
Value next3_34847 = Value(array());
{ double j_34848 = 0.0;
for (; ({ double t71063 = j_34848; less(Value(t71063), lengthOf(l_34846, SITE(45192)), 0); }); (void)(j_34848 = (j_34848 + 2.0))) {
{
Value x_34849 = ({ Value t71064 = l_34846; element(t71064, j_34848); }); Value y_34850 = ({ Value t71065 = l_34846; element(t71065, (j_34848 + 1.0)); }); Value w_34851 = (equal(x_34849, TX(2701)) ? y_34850 : (equal(y_34850, TX(2701)) ? x_34849 : f4497(s2_34843, e_34844, x_34849, y_34850)));
(void)({ const Value t71066[] = {s2_34843, e_34844, w_34851, Value(10.0)}; call(G.gain_4315, undefined, t71066, uint32_t(4)); });
if (((equal(lengthOf(l_34846, SITE(45193)), Value(2.0)) && !equal(x_34849, TX(2701))) && !equal(y_34850, TX(2701)))) {
(void)({ const Value t71067[] = {s2_34843, e_34844, (equal(w_34851, x_34849) ? y_34850 : x_34849), Value(2.0)}; call(G.gain_4315, undefined, t71067, uint32_t(4)); });
}
(void)({ const Value t71068 = next3_34847; ({ const Value t71069[] = {w_34851}; invoke(t71068, NM(5), SITE(45194), t71069, uint32_t(1)); }); });
}
} }
(void)(l_34846 = next3_34847);
}
}
(void)({ const Value t71070 = element(l_34846, 0.0); set(e_34844, NM(2010), t71070, SITE(45195)); t71070; });
(void)({ const Value t71071[] = {s2_34843, e_34844, element(l_34846, 0.0), Value(5.0)}; call(G.gain_4315, undefined, t71071, uint32_t(4)); });
return undefined;
}
// hang 143192
Value f4624(Value id_35194, Value f3_35195, Value o_35196, Value p_35165, Value X_35160, Value B8_35164, Value k_35159, Value P14_35157) { if (missing(o_35196)) o_35196 = Value(object()); 
Value q2_35197 = f4623(id_35194, P14_35157);
if (truthy(q2_35197)) {
(void)({ const Value t72121 = p_35165; ({ const Value t72122[] = {({ const Value t72123[] = {get(q2_35197, NM(0), SITE(46035))}; call(X_35160, undefined, t72123, uint32_t(1)); }), Value((num(B8_35164) - (num(get(q2_35197, NM(33), SITE(46036))) * num(k_35159)))), f3_35195, o_35196}; invoke(t72121, NM(6), SITE(46037), t72122, uint32_t(4)); }); });
}
return undefined;
}
// function 143790
Value w4686(const Call& c) { (void)c;   const Value P14_35360 = c.fn->held_()[0];  Value p2_35373 = c[0]; 
const Value t72498 = listOf(listed({get(get(get(P14_35360, NM(6), SITE(46298)), NM(2043), SITE(46299)), NM(32), SITE(46300)), get(get(get(P14_35360, NM(6), SITE(46301)), NM(2043), SITE(46302)), NM(155), SITE(46303))})); Value w_35374 = element(t72498, 0.0); Value h4_35375 = element(t72498, 1.0);
(void)({ const Value t72499 = p2_35373; ({ const Value t72500[] = {Value((-0.04)), Value((-0.04)), add(w_35374, Value(0.08)), add(h4_35375, Value(0.08)), TX(2397)}; invoke(t72499, NM(97), SITE(46304), t72500, uint32_t(5)); }); });
return undefined;
}
// function 144107
Value w4702(const Call& c) { Globals& G = *now_; (void)c;   const Value X_35430 = c.fn->held_()[0]; const Value y_35439 = c.fn->held_()[1]; const double v_35438 = num(c.fn->held_()[2]); const double d_35431 = num(c.fn->held_()[3]); const Value G14_35428 = c.fn->held_()[4]; const Value show3_35440 = c.fn->held_()[5]; const Value x_35434 = c.fn->held_()[6]; const bool clu_35435 = truthy(c.fn->held_()[7]); const Value t_35437 = c.fn->held_()[8];  Value p_35444 = c[0]; 
(void)({ const Value t72635 = p_35444; ({ const Value t72636[] = {X_35430, Value(0.0), Value(function(w4703, "", 1, {y_35439, Value(v_35438)}, 2)), Value(0.0), Value((-d_35431)), Value(1.0)}; invoke(t72635, NM(404), SITE(46391), t72636, uint32_t(6)); }); });
(void)({ const Value t72637 = p_35444; ({ const Value t72638[] = {X_35430, y_35439, Value(function(w4704, "", 1, {G14_35428, Value(v_35438)}, 2)), Value(0.0), get(G14_35428, NM(2038), SITE(46392)), Value(1.0)}; invoke(t72637, NM(404), SITE(46393), t72638, uint32_t(6)); }); });
if (truthy(show3_35440)) {
(void)({ const Value t72639 = p_35444; ({ const Value t72640[] = {Value((num(x_35434) - (d_35431 * 0.5))), Value((G.LIE_4413 + 0.36)), Value(function(w4705, "", 1, {Value(clu_35435), t_35437}, 2)), Value((clu_35435 ? 0.0 : (0.1 * std::sin((num(t_35437) * 2.0))))), Value((clu_35435 ? 1.1 : 0.9))}; invoke(t72639, NM(404), SITE(46394), t72640, uint32_t(5)); }); });
}
return undefined;
}
// function 144773
Value w4782(const Call& c) { (void)c;     Value p3_35696 = c[0]; 
(void)({ const Value t73271 = p3_35696; ({ const Value t73272[] = {Value(0.0), Value(0.08), Value(0.08), TX(3781), TX(3754), Value(0.005)}; invoke(t73271, NM(80), SITE(46700), t73272, uint32_t(6)); }); });
(void)({ const Value t73273 = p3_35696; ({ const Value t73274[] = {Value(0.0), Value(0.2), Value(0.055), TX(3781), TX(3754), Value(0.005)}; invoke(t73273, NM(80), SITE(46701), t73274, uint32_t(6)); }); });
(void)({ const Value t73275 = p3_35696; ({ const Value t73276[] = {Value((-0.045)), Value(0.24), Value(0.09), Value(0.02), TX(3695), Value(0.0)}; invoke(t73275, NM(97), SITE(46702), t73276, uint32_t(6)); }); });
(void)({ const Value t73277 = p3_35696; ({ const Value t73278[] = {Value(0.02), Value(0.2), Value(function(w4783, "", 1, {}, 2)), Value((-1.5))}; invoke(t73277, NM(404), SITE(46703), t73278, uint32_t(4)); }); });
return undefined;
}
// function 145583
Value w4848(const Call& c) { (void)c;   const Value dim6_35845 = c.fn->held_()[0];  Value p3_35952 = c[0]; 
(void)({ const Value t74005 = p3_35952; ({ const Value t74006[] = {Value(0.0), Value(0.0), Value(0.31), TX(2477)}; invoke(t74005, NM(80), SITE(47083), t74006, uint32_t(4)); }); });
(void)({ const Value t74007 = p3_35952; ({ const Value t74008[] = {Value(0.0), Value(0.0), Value(0.16), ({ const Value t74009[] = {TX(2464)}; call(dim6_35845, undefined, t74009, uint32_t(1)); })}; invoke(t74007, NM(80), SITE(47084), t74008, uint32_t(4)); }); });
return undefined;
}
// function 146190
Value w4868(const Call& c) { (void)c;     Value p2_36042 = c[0]; 
(void)({ const Value t74352 = p2_36042; ({ const Value t74353[] = {Value(13.0), Value(0.0), Value(0.0), Value(0.05), made(SHAPE(790), {Value(1.0)})}; invoke(t74352, NM(898), SITE(47281), t74353, uint32_t(5)); }); });
return undefined;
}
// function 146347
Value w4909(const Call& c) { (void)c;     Value p2_36106 = c[0]; 
return ({ const Value t74583 = p2_36106; ({ const Value t74584[] = {Value(0.0), Value(0.0), Value(function(w4910, "", 1, {}, 2)), Value((-0.02))}; invoke(t74583, NM(404), SITE(47397), t74584, uint32_t(4)); }); });
}
// function 146571
Value w4918(const Call& c) { (void)c;   const Value p2_36132 = c.fn->held_()[0];  const Value t74648 = listOf(c[0]); Value a2_36133 = element(t74648, 0.0); Value b_36134 = element(t74648, 1.0); Value h4_36135 = element(t74648, 2.0); 
(void)({ const Value t74649 = p2_36132; ({ const Value t74650[] = {Value((num(b_36134) - 0.03)), Value(0.04), Value(0.06), Value(0.09), a2_36133, Value(0.0)}; invoke(t74649, NM(97), SITE(47454), t74650, uint32_t(6)); }); });
(void)({ const Value t74651 = p2_36132; ({ const Value t74652[] = {b_36134, Value(0.15), Value(0.022), TX(3983), Value(0.0)}; invoke(t74651, NM(80), SITE(47455), t74652, uint32_t(5)); }); });
(void)({ const Value t74653 = p2_36132; ({ const Value t74654[] = {Value((num(b_36134) - 0.024)), Value(0.16), Value(0.048), Value(0.016), h4_36135, Value(0.0)}; invoke(t74653, NM(97), SITE(47456), t74654, uint32_t(6)); }); });
return undefined;
}
// function 147395
Value w4963(const Call& c) { (void)c;   const Value t_36259 = c.fn->held_()[0]; const Value X_36253 = c.fn->held_()[1]; const Value u_36260 = c.fn->held_()[2];  Value p_36264 = c[0]; 
if (less(t_36259, Value(13.1), 1)) {
(void)({ const Value t75047 = p_36264; ({ const Value t75048[] = {add(X_36253, Value(1.65)), Value(0.0), Value(function(w4964, "", 1, {}, 2))}; invoke(t75047, NM(404), SITE(47625), t75048, uint32_t(3)); }); });
} else {
(void)({ const Value t75049 = p_36264; ({ const Value t75050[] = {X_36253, Value(0.02), Value(function(w4965, "", 1, {u_36260, t_36259}, 2))}; invoke(t75049, NM(404), SITE(47626), t75050, uint32_t(3)); }); });
}
return undefined;
}
// view 147589
Value w5003(const Call& c) { (void)c;   const bool v_36384 = truthy(c.fn->held_()[0]); const Value G14_36383 = c.fn->held_()[1]; const Value P14_36382 = c.fn->held_()[2];  Value t_36392 = c[0]; 
return ((v_36384 && less(t_36392, Value(7.0), 1)) ? listed({Value((num(get(G14_36383, NM(1805), SITE(47787))) - 0.42)), Value(0.2), Value(6.0)}) : listed({get(P14_36382, NM(99), SITE(47788)), Value(1.15), Value(1.35)}));
}
// at 147669
Value w5031(const Call& c) { Globals& G = *now_; (void)c;   const double t0_36470 = num(c.fn->held_()[0]); const double t1_36471 = num(c.fn->held_()[1]); const Value X_36469 = c.fn->held_()[2]; const Value d_36466 = c.fn->held_()[3]; const Value G14_36468 = c.fn->held_()[4]; const double x02_36473 = num(c.fn->held_()[5]);  Value t_36476 = c[0]; 
bool run9_36477 = less(t_36476, Value(0.6), 1); Value u_36478 = ({ const Value t75388[] = {Value(((num(t_36476) - t0_36470) / (t1_36471 - t0_36470)))}; call(G.clamp37_4560, undefined, t75388, uint32_t(1)); }); double f3_36479 = (num(u_36478) * num(u_36478)); double sag_36480 = (0.035 + (0.014 * (1.0 - Jpow((1.0 - num(({ const Value t75389[] = {Value((((num(t_36476) - t0_36470) + 0.5) / 0.4))}; call(G.clamp37_4560, undefined, t75389, uint32_t(1)); }))), 3.0)))); double up6_36481 = ({ Value t75394 = ({ const Value t75390[] = {Value(sag_36480), Value(G.UP_4588), ({ const Value t75391[] = {t_36476, Value(t0_36470), Value((t0_36470 + 0.5))}; call(G.S19_4564, undefined, t75391, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75390, uint32_t(3)); }); (num(t75394) - ({ double t75393 = ({ double t75392 = (0.012 * std::sin(((num(t_36476) - t0_36470) * 9.0))); (t75392 * std::exp(((-Jmax(0.0, (num(t_36476) - t0_36470))) * 1.8))); }); (t75393 * (less(t_36476, Value(t0_36470), 1) ? 1.0 : 0.0)); })); }); double j_36482 = (run9_36477 ? (0.013 * std::sin((num(t_36476) * 31.0))) : 0.0); Value y_36483 = ({ Value t75395 = listed({listed({Value(0.0), X_36469, TX(743)}), listed({Value((t0_36470 + 0.2)), X_36469, TX(907)}), listed({Value(9.0), X_36469, TX(48)}), listed({Value(10.4), X_36469, TX(969)})}); f4697(t_36476, TX(2701), t75395, made(SHAPE(171), {Value((-1.0))})); }); Value z_36484 = ({ Value t75396 = listed({listed({Value(0.0), add(X_36469, Value(0.85)), TX(922)}), listed({Value((t0_36470 + 0.4)), add(X_36469, Value(0.85)), TX(663)}), listed({Value(9.0), add(X_36469, Value(0.85)), TX(743)})}); f4697(t_36476, TX(2596), t75396, made(SHAPE(171), {Value((-1.0))})); });
return made(SHAPE(821), {made(SHAPE(822), {Value(run9_36477), Value(up6_36481), Value((less(t_36476, Value(t0_36470), 0) ? j_36482 : 0.0))}), listed({z_36484, y_36483}), (less(t_36476, Value(t0_36470), 0) ? listed({({ const Value t75397[] = {d_36466, G14_36468, Value(sag_36480), Value(0.0), Value(j_36482), made(SHAPE(823), {Value(run9_36477), t_36476, Value(less(t_36476, Value((t0_36470 - 0.5)), 1))})}; call(G.ghost_4589, undefined, t75397, uint32_t(6)); })}) : listed({({ const Value t75398[] = {d_36466, G14_36468, Value(up6_36481), Value(0.0), Value(0.0), made(SHAPE(813), {Value(1.0)})}; call(G.ghost_4589, undefined, t75398, uint32_t(6)); })})), (less(t_36476, Value(t0_36470), 0) ? Value(array()) : listed({Value(function(w5032, "", 1, {u_36478, G14_36468, Value(x02_36473), Value(f3_36479), Value(run9_36477), t_36476, Value(j_36482)}, 2))})), made(SHAPE(824), {Value(Jmin(num(t_36476), 5.0)), ({ const Value t75399[] = {t_36476, Value(6.0), Value(8.0)}; call(G.S19_4564, undefined, t75399, uint32_t(3)); })}), Value(function(w5034, "fx", 2, {Value(run9_36477), G14_36468, d_36466, t_36476, Value(t1_36471), Value(x02_36473)}, 2))});
}
// drop 148287
Value f5179(Value c2_37017, Value what_37018) { Globals& G = *now_; 
const Value t76402 = c2_37017; needObject(t76402); Value G14_37019 = get(t76402, NM(398), SITE(48524)); bool lift6_37020 = equal(get(c2_37017, NM(877), SITE(48525)), TX(2707)); double up6_37021 = (lift6_37020 ? 1.62 : 0.0); double F6_37022 = (lift6_37020 ? 0.0 : (-G.DEEP4_4370)); bool engine3_37023 = equal(what_37018, TX(1091)); Value X_37024 = (engine3_37023 ? get(G14_37019, NM(1805), SITE(48526)) : ({ const Value t76403[] = {get(G14_37019, NM(204), SITE(48527)), Value((num(get(G14_37019, NM(99), SITE(48528))) - 1.3)), add(get(G14_37019, NM(99), SITE(48529)), Value(1.3))}; call(G.clamp39_4619, undefined, t76403, uint32_t(3)); })); double y02_37025 = (up6_37021 + (engine3_37023 ? 0.22 : (num(get(G14_37019, NM(503), SITE(48530))) - 0.03))); double y12_37026 = (F6_37022 + (engine3_37023 ? 0.98 : 1.0)); Value mx_37027 = add(X_37024, Value((({ Value t76404 = (engine3_37023 ? X_37024 : get(G14_37019, NM(204), SITE(48531))); less(t76404, get(G14_37019, NM(99), SITE(48532)), 1); }) ? (-0.62) : 0.62))); double dir_37028 = Jsign((num(X_37024) - num(mx_37027))); double k_37029 = (engine3_37023 ? 0.5 : 1.0);
return made(SHAPE(758), {what_37018, listed({X_37024, Value((lift6_37020 ? 1.45 : 0.05)), Value(1.6)}), Value((equal(what_37018, TX(2548)) ? 5.0 : 4.8)), listed({Value(1.2), Value(3.8)}), listed({listed({Value(0.9), get(c2_37017, NM(877), SITE(48533)), (equal(what_37018, TX(2548)) ? TX(2548) : (equal(what_37018, TX(1091)) ? (equal(get(c2_37017, NM(877), SITE(48534)), TX(2705)) ? TX(4224) : TX(1091)) : TX(2547)))})}), ({ Arr* t76405 = array(3); t76405->push(listed({Value(0.02), TX(3642)})); t76405->push(listed({Value(0.86), TX(3643), Value(0.0), Value(0.5), Value(1.85)})); spread(t76405, (engine3_37023 ? Value(array()) : listed({listed({Value(3.36), TX(190)}), listed({Value(3.8), TX(190)}), listed({Value(4.22), TX(3642)})}))); Value{t76405}; }), Value(function(w5180, "at", 1, {Value(engine3_37023), Value(y02_37025), Value(y12_37026), what_37018, c2_37017, mx_37027, Value(dir_37028), Value(F6_37022), X_37024, Value(up6_37021), Value(lift6_37020), G14_37019}, 0))});
}
// function 151252
Value w5342(const Call& c) { (void)c;   const Value show3_37689 = c.fn->held_()[0];  Value c3_37695 = c[0]; 
return Value(({ Value t77572 = get(c3_37695, NM(1), SITE(49370)); equal(t77572, get(show3_37689, NM(1), SITE(49371))); }));
}
// function 1372
Value w5592(const Call& c) { (void)c;   const Value F6_38693 = c.fn->held_()[0]; const Value k_38694 = c.fn->held_()[1];  Value e_38695 = c[0]; 
Value o_38696 = ({ Value t80889; t80889 = ({ const Value t80890 = get(F6_38693, NM(2052), SITE(52668)); if (t80890.none()) goto L80888; get(t80890, NM(1115), SITE(52669)); }); L80888: t80889; });
if (!truthy(o_38696)) {
return undefined;
}
(void)({ const Value t80891 = Value(function(w5593, "", 1, {F6_38693}, 2)); set(o_38696, NM(2221), t80891, SITE(52670)); t80891; });
(void)({ const Value t80892 = o_38696; ({ const Value t80893[] = {({ const Value t80894[] = {k_38694, made(SHAPE(991), {Value(false), Value(true), get(e_38695, NM(2220), SITE(52671)), get(e_38695, NM(2389), SITE(52672)), get(e_38695, NM(2390), SITE(52673)), get(e_38695, NM(2391), SITE(52674)), get(e_38695, NM(2218), SITE(52675)), get(e_38695, NM(2392), SITE(52676)), get(e_38695, NM(2393), SITE(52677))})}; construct((truthy(({ const Value t80895 = k_38694; ({ const Value t80896[] = {TX(4653)}; invoke(t80895, NM(325), SITE(52680), t80896, uint32_t(1)); }); })) ? global(NM(2394), SITE(52678)) : global(NM(2395), SITE(52679))), t80894, uint32_t(2)); })}; invoke(t80892, NM(2396), SITE(52681), t80893, uint32_t(1)); }); });
return undefined;
}
// function 1604
Value w5622(const Call& c) { (void)c;   const Value twice_38791 = c.fn->held_()[0];  Value i_38793 = c[0]; 
return Value(!truthy(({ const Value t81157 = twice_38791; ({ const Value t81158[] = {i_38793}; invoke(t81157, NM(241), SITE(52949), t81158, uint32_t(1)); }); })));
}
// there 1672
Value w5628(const Call& c) { (void)c;      
return Value(!equal(get(get(get(global(NM(30), SITE(53008)), NM(31), SITE(53009)), NM(2224), SITE(53010)), NM(288), SITE(53011)), TX(2058)));
}
// back 3162
Value w5784(const Call& c) { (void)c; Value self = c.self;  const Value figured_39138 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1];  Value p_39739 = c[0]; Value S37_39740 = c[1]; Value D9_39741 = c[2]; 
Value I2_39742 = TX(4844); Value st4_39743 = made(SHAPE(995), {Value(0.6), Value(0.15), Value(0.9)}); const Value t83416 = listOf(get(self, NM(736), SITE(54444))); Value X_39744 = element(t83416, 0.0); Value Y_39745 = element(t83416, 1.0); Value w_39746 = element(t83416, 2.0); Value h4_39747 = element(t83416, 3.0);
(void)({ const Value t83417 = p_39739; ({ const Value t83418[] = {row({-166.0, 92.0, -164.0, -20.0, -136.0, -74.0, -96.0, -96.0, -56.0, -96.0, 0.0, -82.0, 56.0, -96.0, 96.0, -96.0, 136.0, -74.0, 164.0, -20.0, 166.0, 92.0}), row({12.0, 44.0, 36.0, 30.0, 30.0, 26.0, 30.0, 30.0, 36.0, 44.0, 12.0}), ({ const Value t83419 = p_39739; ({ const Value t83420[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(92.0), TX(5163), TX(5164), TX(4905)}; invoke(t83419, NM(1031), SITE(54445), t83420, uint32_t(7)); }); }), TX(4804), Value(1.4)}; invoke(t83417, NM(242), SITE(54446), t83418, uint32_t(5)); }); });
(void)({ const Value t83421 = p_39739; ({ const Value t83422[] = {row({-155.0, 88.0, -153.0, -18.0, -128.0, -66.0, -92.0, -86.0, -58.0, -86.0, 0.0, -72.0, 58.0, -86.0, 92.0, -86.0, 128.0, -66.0, 153.0, -18.0, 155.0, 88.0}), row({8.0, 38.0, 32.0, 28.0, 28.0, 24.0, 28.0, 28.0, 32.0, 38.0, 8.0}), ({ const Value t83423 = p_39739; ({ const Value t83424[] = {Value(0.0), Value((-86.0)), Value(0.0), Value(88.0), TX(5165), TX(5166), TX(5167)}; invoke(t83423, NM(1031), SITE(54447), t83424, uint32_t(7)); }); }), TX(4778), Value(1.2)}; invoke(t83421, NM(242), SITE(54448), t83422, uint32_t(5)); }); });
for (Walk t83425(listed({listed({Value((-76.0)), Value((-12.0)), Value(67.0)}), get(self, NM(65), SITE(54449))})); t83425.next();) { const Value t83426 = listOf(t83425.now()); Value x_39751 = element(t83426, 0.0); Value y_39752 = element(t83426, 1.0); Value r4_39753 = element(t83426, 2.0);
{
(void)({ const Value t83427 = p_39739; ({ const Value t83428[] = {x_39751, y_39752, add(r4_39753, Value(3.4)), TX(5168)}; invoke(t83427, NM(207), SITE(54450), t83428, uint32_t(4)); }); });
(void)({ const Value t83429 = p_39739; ({ const Value t83430[] = {x_39751, y_39752, add(r4_39753, Value(2.0)), ({ const Value t83431 = p_39739; ({ const Value t83432[] = {x_39751, y_39752, add(r4_39753, Value(2.0))}; invoke(t83431, NM(2443), SITE(54451), t83432, uint32_t(3)); }); })}; invoke(t83429, NM(207), SITE(54452), t83430, uint32_t(4)); }); });
(void)({ const Value t83433 = p_39739; ({ const Value t83434[] = {x_39751, y_39752, r4_39753, TX(5169), TX(5170)}; invoke(t83433, NM(650), SITE(54453), t83434, uint32_t(5)); }); });
}
}
(void)({ const Value t83435 = p_39739; ({ const Value t83436[] = {S37_39740, get(S37_39740, NM(1067), SITE(54454)), get(S37_39740, NM(252), SITE(54455)), Value(63.0), Value(5.0), TX(5171)}; invoke(t83435, NM(869), SITE(54456), t83436, uint32_t(6)); }); });
(void)({ const Value t83437 = p_39739; ({ const Value t83438[] = {S37_39740, Value(65.0), made(SHAPE(1020), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({I2_39742, I2_39742, I2_39742}), TX(5172)})}; invoke(t83437, NM(2431), SITE(54457), t83438, uint32_t(3)); }); });
(void)({ const Value t83439 = p_39739; ({ const Value t83440[] = {S37_39740, Value(45.0), Value(11.4), I2_39742, made(SHAPE(1021), {st4_39743, TX(5173)})}; invoke(t83439, NM(2432), SITE(54458), t83440, uint32_t(5)); }); });
(void)({ const Value t83441 = p_39739; ({ const Value t83442[] = {TX(4721), Value((-76.0)), Value(14.0), Value(6.6), TX(5174), made(SHAPE(1024), {Value(34.0)})}; invoke(t83441, NM(565), SITE(54459), t83442, uint32_t(6)); }); });
(void)({ const Value t83443 = p_39739; ({ const Value t83444[] = {add(TX(4794), get(S37_39740, NM(2433), SITE(54460))), Value((-76.0)), Value(22.6), Value(6.0), TX(5174), made(SHAPE(1024), {Value(34.0)})}; invoke(t83443, NM(565), SITE(54461), t83444, uint32_t(6)); }); });
const Value t83445 = listOf(get(self, NM(65), SITE(54462))); Value a2_39748 = element(t83445, 0.0); Value b_39749 = element(t83445, 1.0); Value r_39750 = element(t83445, 2.0);
(void)({ const Value t83446[] = {p_39739, a2_39748, b_39749, r_39750, Value(280.0), made(SHAPE(1048), {Value((-134.0)), Value(134.0), Value(40.0), Value(9.4), st4_39743, I2_39742, listed({Value(0.15), Value(0.09)}), listed({Value(2.4), Value(1.2)}), Value(0.68)})}; call(figured_39138, undefined, t83446, uint32_t(6)); });
(void)({ const Value t83447 = p_39739; ({ const Value t83448[] = {get(U2_39121, NM(86), SITE(54463)), a2_39748, add(b_39749, Value(27.0)), Value(6.6), TX(5174), made(SHAPE(1024), {Value(34.0)})}; invoke(t83447, NM(565), SITE(54464), t83448, uint32_t(6)); }); });
(void)({ const Value t83449 = p_39739; ({ const Value t83450[] = {Value(((num(X_39744) - (num(w_39746) / 2.0)) - 3.0)), Value(((num(Y_39745) - (num(h4_39747) / 2.0)) - 3.0)), add(w_39746, Value(6.0)), add(h4_39747, Value(6.0)), Value(5.0), TX(4844), TX(4804)}; invoke(t83449, NM(204), SITE(54465), t83450, uint32_t(7)); }); });
(void)({ const Value t83451 = p_39739; ({ const Value t83452[] = {Value((num(X_39744) - (num(w_39746) / 2.0))), Value((num(Y_39745) - (num(h4_39747) / 2.0))), w_39746, h4_39747, Value(3.0), TX(5175), TX(5176)}; invoke(t83451, NM(204), SITE(54466), t83452, uint32_t(7)); }); });
return undefined;
}
// function 3361
Value w5800(const Call& c) { (void)c;   const Value p_39866 = c.fn->held_()[0];  const Value t83751 = listOf(c[0]); Value c2_39886 = element(t83751, 0.0); Value on13_39887 = element(t83751, 1.0); Value i_39888 = c[1]; 
return ({ const Value t83752 = p_39866; ({ const Value t83753[] = {Value(((-20.0) + (num(i_39888) * 11.0))), Value(64.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on13_39887) ? c2_39886 : TX(4799))}; invoke(t83752, NM(204), SITE(54635), t83753, uint32_t(6)); }); });
}
// back 3695
Value w5830(const Call& c) { (void)c; Value self = c.self;  const Value figured_39138 = c.fn->held_()[0]; const Value U2_39121 = c.fn->held_()[1]; const Value clk2_39110 = c.fn->held_()[2];  Value p_40092 = c[0]; Value S37_40093 = c[1]; Value D9_40094 = c[2]; 
Value W6_40095 = TX(5299); Value st4_40096 = made(SHAPE(995), {Value(0.58), Value(0.12), Value(1.0)});
(void)({ const Value t84260 = p_40092; ({ const Value t84261[] = {row({-186.0, 88.0, -184.0, -20.0, -164.0, -60.0, -110.0, -84.0, -40.0, -94.0, 40.0, -94.0, 110.0, -84.0, 164.0, -60.0, 184.0, -20.0, 186.0, 88.0}), row({10.0, 40.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 40.0, 10.0}), ({ const Value t84262 = p_40092; ({ const Value t84263[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(88.0), TX(5300), TX(5301), TX(5064)}; invoke(t84262, NM(1031), SITE(54917), t84263, uint32_t(7)); }); }), TX(5149), Value(1.4)}; invoke(t84260, NM(242), SITE(54918), t84261, uint32_t(5)); }); });
(void)({ const Value t84264 = p_40092; ({ const Value t84265[] = {row({-177.0, 82.0, -175.0, -16.0, -157.0, -52.0, -106.0, -74.0, -40.0, -84.0, 40.0, -84.0, 106.0, -74.0, 157.0, -52.0, 175.0, -16.0, 177.0, 82.0}), row({8.0, 36.0, 40.0, 46.0, 56.0, 56.0, 46.0, 40.0, 36.0, 8.0}), TX(4262), TX(4803), Value(1.0)}; invoke(t84264, NM(242), SITE(54919), t84265, uint32_t(5)); }); });
(void)({ const Value t84266 = p_40092; ({ const Value t84267[] = {S37_40093, get(S37_40093, NM(1067), SITE(54920)), get(S37_40093, NM(252), SITE(54921)), Value(53.6), Value(3.8), TX(5210)}; invoke(t84266, NM(869), SITE(54922), t84267, uint32_t(6)); }); });
(void)({ const Value t84268 = p_40092; ({ const Value t84269[] = {S37_40093, Value(56.0), made(SHAPE(1047), {listed({Value(8.4), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W6_40095, W6_40095, TX(5211)}), Value(5.0), TX(5053)})}; invoke(t84268, NM(2431), SITE(54923), t84269, uint32_t(3)); }); });
(void)({ const Value t84270 = p_40092; ({ const Value t84271[] = {S37_40093, Value(40.6), Value(11.2), W6_40095, made(SHAPE(1021), {st4_40096, TX(5053)})}; invoke(t84270, NM(2432), SITE(54924), t84271, uint32_t(5)); }); });
(void)({ const Value t84272 = p_40092; ({ const Value t84273[] = {add(add(TX(4794), get(S37_40093, NM(2433), SITE(54925))), TX(4808)), Value((-58.0)), Value((-16.0)), Value(6.0), TX(5209), made(SHAPE(1024), {Value(44.0)})}; invoke(t84272, NM(565), SITE(54926), t84273, uint32_t(6)); }); });
(void)({ const Value t84274[] = {p_40092, Value(58.0), Value(6.0), Value(56.0), Value(f5694(D9_40094)), made(SHAPE(1046), {Value((-140.0)), Value(128.0), Value(40.0), Value(8.8), st4_40096, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.73), Value(0.3)})}; call(figured_39138, undefined, t84274, uint32_t(6)); });
(void)({ const Value t84275 = p_40092; ({ const Value t84276[] = {get(U2_39121, NM(86), SITE(54927)), Value(58.0), Value((-16.0)), Value(6.4), TX(5209)}; invoke(t84275, NM(565), SITE(54928), t84276, uint32_t(5)); }); });
for (Walk t84277(get(self, NM(1121), SITE(54929))); t84277.next();) { const Value t84278 = listOf(t84277.now()); Value X_40097 = element(t84278, 0.0); Value y_40098 = element(t84278, 1.0); Value n3_40099 = element(t84278, 2.0); Value a2_40100 = element(t84278, 3.0); Value b_40101 = element(t84278, 4.0);
{
{ double k_40102 = 0.0;
for (; (k_40102 <= 8.0); (k_40102 = (k_40102 + 1.0))) {
{
Value w_40103 = ({ const Value t84280[] = {Value(((-120.0) + (30.0 * k_40102)))}; call(clk2_39110, undefined, t84280, uint32_t(1)); }); double c2_40104 = std::cos(num(w_40103)); double s2_40105 = std::sin(num(w_40103)); bool q2_40106 = (Jmod(k_40102, 4.0) == 0.0);
(void)({ const Value t84281 = p_40092; ({ const Value t84282[] = {((equal(n3_40099, TX(4752)) ? (k_40102 == 8.0) : (k_40102 == 0.0)) ? TX(5213) : W6_40095), Value((q2_40106 ? 1.9 : 1.0)), add(X_40097, Value((c2_40104 * 26.0))), add(y_40098, Value((s2_40105 * 26.0))), add(X_40097, Value((c2_40104 * (q2_40106 ? 20.0 : 22.6)))), add(y_40098, Value((s2_40105 * (q2_40106 ? 20.0 : 22.6))))}; invoke(t84281, NM(195), SITE(54930), t84282, uint32_t(6)); }); });
}
} }
for (Walk t84283(listed({listed({a2_40100, Value((-14.0))}), listed({b_40101, Value(14.0)})})); t84283.next();) { const Value t84284 = listOf(t84283.now()); Value q2_40107 = element(t84284, 0.0); Value u_40108 = element(t84284, 1.0);
if (truthy(({ const Value t84285[] = {q2_40107}; call(global(NM(1039), SITE(54931)), undefined, t84285, uint32_t(1)); }))) {
(void)({ const Value t84286 = p_40092; ({ const Value t84287[] = {q2_40107, add(X_40097, u_40108), add(y_40098, Value(17.0)), Value(7.0), W6_40095, made(SHAPE(96), {Value(5.0)})}; invoke(t84286, NM(565), SITE(54932), t84287, uint32_t(6)); }); });
} else {
(void)({ const Value t84288 = p_40092; ({ const Value t84289[] = {q2_40107, add(X_40097, u_40108), add(y_40098, Value(17.0)), Value(6.4), W6_40095, st4_40096}; invoke(t84288, NM(2430), SITE(54933), t84289, uint32_t(6)); }); });
}
}
(void)({ const Value t84290 = p_40092; ({ const Value t84291[] = {n3_40099, X_40097, add(y_40098, Value(25.0)), Value(5.4), TX(5209), made(SHAPE(1038), {Value(26.0), Value(5.0)})}; invoke(t84290, NM(565), SITE(54934), t84291, uint32_t(6)); }); });
}
}
return undefined;
}
// function 4053
Value w5867(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_40349 = c.fn->held_()[0]; const Value clk2_39110 = c.fn->held_()[1]; const Value clamp50_39112 = c.fn->held_()[2]; const Value N8_40354 = c.fn->held_()[3]; const Value hub2_40355 = c.fn->held_()[4];  Value f3_40356 = c[0]; Value i_40357 = c[1]; 
const Value t84830 = listOf(element(get(self, NM(1121), SITE(55253)), i_40357)); Value X_40358 = element(t84830, 0.0); Value y_40359 = element(t84830, 1.0); Value d_40360 = element(t84830, 2.0);
(void)({ const Value t84831 = p_40349; ({ const Value t84832[] = {X_40358, y_40359, ({ const Value t84833[] = {Value((num(d_40360) * (90.0 - (96.0 * num(({ const Value t84834[] = {f3_40356, Value((-0.02)), Value(1.02)}; call(clamp50_39112, undefined, t84834, uint32_t(3)); }))))))}; call(clk2_39110, undefined, t84833, uint32_t(1)); }), TX(4826), Value(26.0), Value(2.2), N8_40354, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t84831, NM(522), SITE(55254), t84832, uint32_t(9)); }); });
(void)({ const Value t84835 = p_40349; ({ const Value t84836[] = {X_40358, y_40359, Value(7.0), hub2_40355}; invoke(t84835, NM(207), SITE(55255), t84836, uint32_t(4)); }); });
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
// pen 9354
Value w6223(const Call& c) { (void)c;     Value K_42107 = c[0]; Value x_42108 = c[1]; Value y_42109 = c[2]; Value m3_42110 = c[3]; Value ink_42111 = c[4]; Value t89279 = c[5]; if (t89279.undef()) t89279 = Value(1.0); Value dir_42112 = t89279; 
const Value t89280 = K_42107; needObject(t89280); Value c2_42113 = get(t89280, NM(99), SITE(58348)); Value X_42114 = Value(function(w6224, "X", 1, {x_42108, m3_42110, dir_42112}, 2)); Value Y_42115 = Value(function(w6225, "Y", 1, {y_42109, m3_42110}, 2));
return made(SHAPE(1103), {X_42114, Y_42115, Value(function(w6226, "area", 2, {c2_42113, X_42114, Y_42115, ink_42111, x_42108, m3_42110, dir_42112, y_42109}, 0)), Value(function(w6228, "lines", 3, {c2_42113, X_42114, Y_42115, x_42108, m3_42110, dir_42112, y_42109}, 0)), Value(function(w6230, "box", 6, {}, 0))});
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
// warm 14886
Value w6643(const Call& c) { (void)c;     Value e_44982 = c[0]; 
return Value(((less(get(e_44982, NM(300), SITE(63564)), Value(0.3), 0) && less(get(e_44982, NM(301), SITE(63565)), Value(84.0), 1)) && less(get(e_44982, NM(301), SITE(63566)), Value(304.0), 0)));
}
// function 15046
Value w6653(const Call& c) { (void)c;     Value e_44992 = c[0]; 
return Value((less(get(e_44992, NM(301), SITE(63573)), Value(255.0), 1) && less(get(e_44992, NM(301), SITE(63574)), Value(290.0), 0)));
}
// stripes 15349
Value w6667(const Call& c) { (void)c;     Value P14_45016 = c[0]; Value a2_45017 = c[1]; Value b_45018 = c[2]; Value w_45019 = c[3]; Value d_45020 = c[4]; Value h4_45021 = c[5]; Value n3_45022 = c[6]; Value q1_45023 = c[7]; Value q2_45024 = c[8]; 
{ double e_45025 = 0.0;
for (; less(Value(e_45025), n3_45022, 0); (e_45025 = (e_45025 + 1.0))) {
(void)({ const Value t97262 = P14_45016; ({ const Value t97263[] = {listed({listed({add(a2_45017, Value(((num(w_45019) * e_45025) / num(n3_45022)))), add(b_45018, h4_45021)}), listed({add(a2_45017, Value(((num(w_45019) * (e_45025 + 1.0)) / num(n3_45022)))), add(b_45018, h4_45021)}), listed({Value(({ double t97265 = (num(a2_45017) - num(d_45020)); (t97265 + (({ Value t97264 = add(w_45019, Value((2.0 * num(d_45020)))); (num(t97264) * (e_45025 + 1.0)); }) / num(n3_45022))); })), b_45018}), listed({Value(({ double t97267 = (num(a2_45017) - num(d_45020)); (t97267 + (({ Value t97266 = add(w_45019, Value((2.0 * num(d_45020)))); (num(t97266) * e_45025); }) / num(n3_45022))); })), b_45018})}), (truthy(double(i32(e_45025) & i32(1.0))) ? q1_45023 : q2_45024), Value(false)}; invoke(t97262, NM(203), SITE(63597), t97263, uint32_t(3)); }); });
} }
return undefined;
}
// end 19067
Value w6873(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_45954 = c[0]; Value st4_45955 = c[1]; 
Value T4_45956 = get(self, NM(798), SITE(65442)); Value q2_45957 = get(self, NM(2108), SITE(65443)); double d_45958 = (num(get(q2_45957, NM(81), SITE(65444))) - num(s2_45954));
if (((d_45958 < (-1000.0)) || (d_45958 > 14000.0))) {
{
(void)({ const Value t99725 = null; set(self, NM(2108), t99725, SITE(65445)); t99725; });
return undefined;
}
}
if (truthy(({ const Value t99727 = ({ const Value t99726 = get(q2_45957, NM(156), SITE(65446)); truthy(t99726) ? t99726 : Value((d_45958 > 950.0)); }); truthy(t99727) ? t99727 : Value((d_45958 < 420.0)); }))) {
{
if ((!truthy(get(q2_45957, NM(156), SITE(65447))) && (d_45958 < 420.0))) {
(void)({ const Value t99728 = null; set(self, NM(2108), t99728, SITE(65448)); t99728; });
}
return undefined;
}
}
(void)({ st4_45955; undefined; });
Value A3_45959 = ({ const Value t99729 = get(T4_45956, NM(32), SITE(65449)); ({ const Value t99730[] = {get(q2_45957, NM(81), SITE(65450))}; invoke(t99729, NM(87), SITE(65451), t99730, uint32_t(1)); }); }); double at11_45960 = (less(get(A3_45959, NM(1127), SITE(65453)), Value(1.5), 1) ? (-1.08) : ((-0.66) - (Jmax(0.0, num(get(A3_45959, NM(1127), SITE(65452)))) * 0.2)));
(void)({ const Value t99731 = Value(array()); set(q2_45957, NM(156), t99731, SITE(65454)); t99731; });
Box* x_45961 = box(get(q2_45957, NM(81), SITE(65455)));
(void)({ const Value t99732 = get(q2_45957, NM(1363), SITE(65456)); ({ const Value t99733[] = {Value(function(w6874, "", 2, {q2_45957, Value(reinterpret_cast<uint64_t>(x_45961), 0), Value(at11_45960), T4_45956}, 2))}; invoke(t99732, NM(12), SITE(65457), t99733, uint32_t(1)); }); });
({ const Value t99734 = get(self, NM(2147), SITE(65458)); const Value t99736 = get(t99734, NM(2108), SITE(65459)); const double t99737 = (num(t99736) + 1.0); set(t99734, NM(2108), Value(t99737), SITE(65460)); t99737; });
return undefined;
}
// ahead 19268
Value w6899(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_46063 = c[0]; Value s2_46064 = c[1]; Value v_46065 = c[2]; Value st4_46066 = c[3]; Value open10_46067 = c[4]; Value time_46068 = c[5]; 
Value T4_46069 = get(self, NM(798), SITE(65779)); Value l_46070 = get(T4_46069, NM(156), SITE(65780));
Value hit2_46071 = null; double gap3_46072 = 0.0; double half5_46073 = 0.0;
for (Walk t100030(l_46070); t100030.next();) { Value o_46077 = t100030.now();
if ((((less(get(o_46077, NM(85), SITE(65781)), Value(0.0), 1) && !truthy(get(o_46077, NM(497), SITE(65782)))) && less(get(o_46077, NM(6), SITE(65783)), Value(0.7), 0)) && less(v_46065, add(get(o_46077, NM(141), SITE(65784)), Value(0.6)), 1))) {
{
double h4_46078 = (num(({ Value t100031 = get(o_46077, NM(11), SITE(65785)); add(t100031, get(T4_46069, NM(11), SITE(65786))); })) / 2.0); double g_46079 = ((num(get(o_46077, NM(81), SITE(65787))) - num(s2_46064)) - h4_46078);
if ((((g_46079 > ((-2.0) * h4_46078)) && (g_46079 < Jmax(16.0, ((num(v_46065) - num(get(o_46077, NM(141), SITE(65788)))) * 4.0)))) && (!truthy(hit2_46071) || (g_46079 < gap3_46072)))) {
{
(void)(hit2_46071 = o_46077);
(void)(gap3_46072 = g_46079);
(void)(half5_46073 = h4_46078);
}
}
}
}
}
if (truthy(get(self, NM(1153), SITE(65789)))) {
{
Value c2_46080 = get(self, NM(1153), SITE(65790)); Value o_46081 = get(c2_46080, NM(80), SITE(65791));
if (truthy(({ const bool t100038 = ((!truthy(({ const Value t100032 = l_46070; ({ const Value t100033[] = {o_46081}; invoke(t100032, NM(241), SITE(65792), t100033, uint32_t(1)); }); })) || ({ Value t100034 = get(o_46081, NM(81), SITE(65793)); less(t100034, Value((num(s2_46064) - 25.0)), 0); })) || less(time_46068, add(get(c2_46080, NM(1145), SITE(65794)), Value(3.0)), 1)); t100038 ? Value(t100038) : ({ const Value t100037 = get(c2_46080, NM(823), SITE(65795)); !truthy(t100037) ? t100037 : Value(!truthy(({ const Value t100035 = l_46070; ({ const Value t100036[] = {get(c2_46080, NM(823), SITE(65796))}; invoke(t100035, NM(241), SITE(65797), t100036, uint32_t(1)); }); }))); }); }))) {
{
(void)({ const Value t100039 = null; set(self, NM(1153), t100039, SITE(65798)); t100039; });
(void)({ const Value t100040 = ({ 0.0; undefined; }); set(o_46081, NM(2552), t100040, SITE(65799)); t100040; });
if (truthy(get(c2_46080, NM(2553), SITE(65800)))) {
(void)({ const double t100041 = 0.0; set(get(c2_46080, NM(2553), SITE(65801)), NM(2554), Value(t100041), SITE(65802)); t100041; });
}
}
} else {
{
double r_46082 = (num(get(c2_46080, NM(1145), SITE(65803))) - num(time_46068)); double d_46083 = ({ double t100043 = (num(get(o_46081, NM(81), SITE(65804))) - num(s2_46064)); (t100043 - (num(({ Value t100042 = get(o_46081, NM(11), SITE(65805)); add(t100042, get(T4_46069, NM(11), SITE(65806))); })) / 2.0)); });
if ((r_46082 > 0.8)) {
{
(void)({ const Value t100046 = ({ const Value t100044[] = {Value(((d_46083 / r_46082) - num(v_46065))), Value((num(get(c2_46080, NM(141), SITE(65807))) * 0.72)), Value(({ Value t100045 = get(c2_46080, NM(38), SITE(65808)); Jmin(num(t100045), (num(get(c2_46080, NM(141), SITE(65809))) * 1.25)); }))}; call(G.clamp_25, undefined, t100044, uint32_t(3)); }); set(o_46081, NM(2552), t100046, SITE(65810)); t100046; });
if (truthy(get(c2_46080, NM(2553), SITE(65811)))) {
(void)({ Value t100049 = get(c2_46080, NM(2553), SITE(65814)); ({ const Value t100048 = ({ Value t100047 = get(o_46081, NM(2552), SITE(65812)); add(t100047, get(c2_46080, NM(2555), SITE(65813))); }); set(t100049, NM(2552), t100048, SITE(65815)); t100048; }); });
}
}
}
}
}
if (truthy(get(self, NM(1153), SITE(65816)))) {
return undefined;
}
}
}
double rel_46074 = (truthy(hit2_46071) ? (num(v_46065) - num(get(hit2_46071, NM(141), SITE(65817)))) : 0.0); Value tail3_46075 = (truthy(hit2_46071) ? ({ const Value t100050 = self; ({ const Value t100051[] = {Value(gap3_46072), Value(half5_46073), Value(rel_46074)}; invoke(t100050, NM(509), SITE(65818), t100051, uint32_t(3)); }); }) : Value(0.0)); Value busy3_46076 = ({ const Value t100052 = hit2_46071; !truthy(t100052) ? t100052 : Value(((gap3_46072 < (rel_46074 * 3.6)) || less(get(T4_46069, NM(892), SITE(65819)), Value(0.1), 1))); });
if (truthy(busy3_46076)) {
{
Value due2_46084 = ({ const Value t100058 = ({ const Value t100057 = ({ const Value t100056 = ({ const Value t100055 = ({ const Value t100054 = ({ const Value t100053 = open10_46067; !truthy(t100053) ? t100053 : Value(less(get(self, NM(469), SITE(65820)), Value(0.0), 0)); }); !truthy(t100054) ? t100054 : Value(equal(get(T4_46069, NM(1432), SITE(65821)), Value(1.0))); }); !truthy(t100055) ? t100055 : Value(less(get(T4_46069, NM(892), SITE(65822)), Value(0.6), 0)); }); !truthy(t100056) ? t100056 : Value((rel_46074 > 2.5)); }); !truthy(t100057) ? t100057 : Value(less(tail3_46075, Value(9.0), 0)); }); !truthy(t100058) ? t100058 : Value(less(tail3_46075, Value(1.0), 1)); });
if (truthy(due2_46084)) {
{
Value p_46085 = ({ const Value t100059 = get(T4_46069, NM(1204), SITE(65823)); ({ const Value t100060[] = {add(s2_46064, Value(60.0))}; invoke(t100059, NM(6), SITE(65824), t100060, uint32_t(1)); }); }); bool three_46086 = less(({ const Value t100061 = self; invoke(t100061, NM(1274), SITE(65825), nullptr, uint32_t(0)); }), Value(0.4), 0);
if (truthy(({ const Value t100062 = self; ({ const Value t100063[] = {s2_46064, v_46065, st4_46066, hit2_46071, tail3_46075, Value(three_46086)}; invoke(t100062, NM(1459), SITE(65826), t100063, uint32_t(6)); }); }))) {
return undefined;
}
(void)({ p_46085; undefined; });
}
}
{ double i_46087 = (num(lengthOf(l_46070, SITE(65827))) - 1.0);
for (; (i_46087 >= 0.0); (i_46087 = (i_46087 - 1.0))) {
{
Value o_46088 = element(l_46070, i_46087); double d_46089 = (num(get(o_46088, NM(81), SITE(65828))) - num(s2_46064));
if ((((((less(get(o_46088, NM(85), SITE(65829)), Value(0.0), 0) && !truthy(get(o_46088, NM(497), SITE(65830)))) && !truthy(get(o_46088, NM(119), SITE(65831)))) && !truthy(get(o_46088, NM(547), SITE(65832)))) && (d_46089 > ({ double t100065 = G.FAR_625; (t100065 + (num(v_46065) * 0.3)); }))) && ({ double t100066 = (d_46089 / num(add(v_46065, get(o_46088, NM(141), SITE(65833))))); less(Value(t100066), add(tail3_46075, Value(1.6)), 0); }))) {
(void)({ const Value t100067 = l_46070; ({ const Value t100068[] = {Value(i_46087), Value(1.0)}; invoke(t100067, NM(284), SITE(65834), t100068, uint32_t(2)); }); });
}
}
} }
}
} else {
if (truthy(({ const Value t100074 = ({ const Value t100071 = ({ const Value t100070 = ({ const Value t100069 = open10_46067; !truthy(t100069) ? t100069 : Value(less(get(self, NM(1403), SITE(65835)), Value(0.0), 0)); }); !truthy(t100070) ? t100070 : Value(less(get(T4_46069, NM(892), SITE(65836)), Value(0.1), 0)); }); !truthy(t100071) ? t100071 : Value(less(get(T4_46069, NM(892), SITE(65837)), Value((-0.1)), 1)); }); !truthy(t100074) ? t100074 : Value(!truthy(({ const Value t100072 = l_46070; ({ const Value t100073[] = {Value(function(w6900, "", 1, {s2_46064, v_46065}, 2))}; invoke(t100072, NM(8), SITE(65838), t100073, uint32_t(1)); }); }))); }))) {
(void)({ const Value t100075 = self; ({ const Value t100076[] = {s2_46064, v_46065, st4_46066}; invoke(t100075, NM(2556), SITE(65839), t100076, uint32_t(3)); }); });
}
}
return undefined;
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
// function 25872
Value w7265(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value town2_47654 = c.fn->held_()[0]; const Value side7_47653 = c.fn->held_()[1]; const Value n3_47652 = c.fn->held_()[2];   
Value w_47655 = get(self, NM(32), SITE(69575)); double G14_47656 = (truthy(town2_47654) ? G.TOWN_787 : G.SPOT_793);
{ double i_47660 = 0.0;
for (; ({ double t103985 = i_47660; (t103985 < (truthy(town2_47654) ? 2.0 : 4.0)); }); (i_47660 = (i_47660 + 1.0))) {
{
double X_47661 = Jround((num(({ Value t103986 = add(n3_47652, Value(0.1)); add(t103986, Value((0.8 * num(f7266(1.0, i_47660, w_47655, side7_47653, town2_47654, n3_47652))))); })) * G14_47656));
if (truthy(town2_47654)) {
(void)(X_47661 = ((std::floor((X_47661 / 35.0)) * 35.0) + 17.0));
}
if (!truthy((truthy(town2_47654) ? ({ const Value t103987 = self; ({ const Value t103988[] = {Value(X_47661), side7_47653}; invoke(t103987, NM(2611), SITE(69576), t103988, uint32_t(2)); }); }) : ({ const Value t103989 = self; ({ const Value t103990[] = {Value(X_47661), side7_47653}; invoke(t103989, NM(2567), SITE(69577), t103990, uint32_t(2)); }); })))) {
continue;
}
Value R3_47662 = get(({ const Value t103991 = w_47655; ({ const Value t103992[] = {Value(X_47661)}; invoke(t103991, NM(64), SITE(69578), t103992, uint32_t(1)); }); }), NM(65), SITE(69579)); Value r_47663 = (truthy(town2_47654) ? Value(8.0) : ({ Value t103993 = get(G.BAY_786, NM(314), SITE(69580)); add(t103993, get(G.BAY_786, NM(304), SITE(69581))); })); Value o_47664 = made(SHAPE(1277), {Value(X_47661), Value((X_47661 - num(r_47663))), add(Value(X_47661), r_47663), side7_47653, Value(!!truthy(town2_47654)), Value((equal(({ const Value t103994 = w_47655; ({ const Value t103995[] = {Value(X_47661)}; invoke(t103994, NM(20), SITE(69582), t103995, uint32_t(1)); }); }), TX(6)) && ({ Value t103996 = f7266(2.0, MISSING, w_47655, side7_47653, town2_47654, n3_47652); less(t103996, Value((truthy(get(R3_47662, NM(453), SITE(69583))) ? 0.15 : 0.5)), 0); }))), null}); Value l_47665 = ({ const Value t104002 = ({ Arr* t103997 = array(2); spread(t103997, ({ const Value t103998 = get(R3_47662, NM(1140), SITE(69584)); truthy(t103998) ? t103998 : Value(array()); })); spread(t103997, ({ const Value t104000 = ({ const Value t103999 = get(R3_47662, NM(1403), SITE(69585)); truthy(t103999) ? t103999 : Value(array()); }); ({ const Value t104001[] = {Value(function(w7267, "", 1, {}, 2))}; invoke(t104000, NM(41), SITE(69586), t104001, uint32_t(1)); }); })); Value{t103997}; }); ({ const Value t104003[] = {Value(function(w7268, "", 1, {self}, 2))}; invoke(t104002, NM(4), SITE(69587), t104003, uint32_t(1)); }); }); Value sum5_47666 = ({ const Value t104004 = l_47665; ({ const Value t104005[] = {Value(function(w7269, "", 2, {}, 2)), Value(0.0)}; invoke(t104004, NM(473), SITE(69588), t104005, uint32_t(2)); }); });
if ((less(sum5_47666, Value(0.0), 1) && ({ Value t104006 = f7266(3.0, MISSING, w_47655, side7_47653, town2_47654, n3_47652); less(t104006, Value((truthy(town2_47654) ? 0.5 : 0.3)), 0); }))) {
{
double u_47671 = (num(f7266(4.0, MISSING, w_47655, side7_47653, town2_47654, n3_47652)) * num(sum5_47666)); Value p_47672 = element(l_47665, 0.0);
for (Walk t104007(l_47665); t104007.next();) { Value q3_47675 = t104007.now();
if (((u_47671 = ({ double t104009 = u_47671; (t104009 - num(({ const Value t104008[] = {q3_47675}; call(G.much_805, undefined, t104008, uint32_t(1)); }))); })) <= 0.0)) {
{
(void)(p_47672 = q3_47675);
break;
}
}
}
double id_47673 = ({ double t104011 = ({ double t104010 = (700000.0 + (double(i32(num(n3_47652)) & i32(262143.0)) * 4.0)); (t104010 + (less(side7_47653, Value(0.0), 1) ? 1.0 : 0.0)); }); (t104011 + (truthy(town2_47654) ? 2.0 : 0.0)); }); Value q2_47674 = ({ const Value t104012 = w_47655; ({ const Value t104013[] = {Value(X_47661)}; invoke(t104012, NM(87), SITE(69589), t104013, uint32_t(1)); }); });
(void)({ const Value t104018 = made(SHAPE(1278), {Value(X_47661), (less(side7_47653, Value(0.0), 0) ? ({ Value t104017 = ({ Value t104016 = add(({ const Value t104014 = w_47655; ({ const Value t104015[] = {Value(X_47661), Value((-num(get(q2_47674, NM(191), SITE(69590))))), Value((-1.0))}; invoke(t104014, NM(74), SITE(69591), t104015, uint32_t(3)); }); }), Value(1.9)); add(t104016, get(q2_47674, NM(305), SITE(69592))); }); add(t104017, (truthy(town2_47654) ? get(G.BAY_786, NM(2611), SITE(69593)) : get(G.BAY_786, NM(820), SITE(69594)))); }) : Value(37.4)), element(p_47672, 0.0), Value(id_47673), Value(function(w7270, "r", 1, {w_47655, Value(id_47673)}, 2)), element(p_47672, 5.0), side7_47653, (truthy(town2_47654) ? get(G.BAY_786, NM(2611), SITE(69595)) : get(G.BAY_786, NM(820), SITE(69596)))}); set(o_47664, NM(524), t104018, SITE(69597)); t104018; });
}
}
if (truthy(({ const bool t104019 = !truthy(town2_47654); t104019 ? Value(t104019) : get(o_47664, NM(524), SITE(69598)); }))) {
return o_47664;
}
}
} }
return null;
}
// keep 26339
static Sleeper g7335(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_47856 = c[0]; Value k_47857 = c[1]; 
Value p_47858 = get(self, NM(571), SITE(70027));
{ for (; ; ) {
{
if (truthy(get(self, NM(2615), SITE(70028)))) {
{
(void)({ const double t104512 = (-num(get(p_47858, NM(81), SITE(70029)))); set(k_47857, NM(85), Value(t104512), SITE(70030)); t104512; });
(void)({ const Value t104514 = ({ const Value t104513 = TX(771); set(k_47857, NM(433), t104513, SITE(70031)); t104513; }); set(k_47857, NM(84), t104514, SITE(70032)); t104514; });
(void)(co_await Each{({ const Value t104515 = S37_47856; ({ const Value t104516[] = {Value(function(w7336, "", 0, {self}, 2)), Value(60.0)}; invoke(t104515, NM(903), SITE(70033), t104516, uint32_t(2)); }); })});
(void)({ const double t104517 = 0.0; set(k_47857, NM(433), Value(t104517), SITE(70034)); t104517; });
(void)(co_await Each{({ const Value t104518 = k_47857; ({ const Value t104519[] = {TX(907), Value(2.4)}; invoke(t104518, NM(890), SITE(70035), t104519, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t104520 = k_47857; ({ const Value t104521[] = {TX(716), Value(8.0), made(SHAPE(92), {TX(46)})}; invoke(t104520, NM(890), SITE(70036), t104521, uint32_t(3)); }); })});
continue;
}
}
Value a2_47859 = element(get(self, NM(524), SITE(70037)), 0.0);
if (truthy(({ const Value t104527 = ({ const Value t104525 = ({ const Value t104522 = a2_47859; !truthy(t104522) ? t104522 : get(a2_47859, NM(404), SITE(70038)); }); !truthy(t104525) ? t104525 : Value(less(({ const Value t104523[] = {Value(({ Value t104524 = get(a2_47859, NM(0), SITE(70039)); (num(t104524) - num(get(p_47858, NM(828), SITE(70040)))); }))}; call(G.abs5_858, undefined, t104523, uint32_t(1)); }), Value(0.3), 0)); }); !truthy(t104527) ? t104527 : Value(({ Value t104526 = get(a2_47859, NM(79), SITE(70041)); equal(t104526, ({ 0.0; undefined; })); })); }))) {
{
(void)({ const double t104528 = (-num(get(p_47858, NM(81), SITE(70042)))); set(k_47857, NM(85), Value(t104528), SITE(70043)); t104528; });
(void)(co_await Each{({ const Value t104529 = k_47857; ({ const Value t104530[] = {(truthy(get(self, NM(2614), SITE(70045))) ? ({ const Value t104531 = S37_47856; ({ const Value t104532[] = {TX(166), TX(45)}; invoke(t104531, NM(887), SITE(70044), t104532, uint32_t(2)); }); }) : TX(47)), ({ const Value t104533 = S37_47856; ({ const Value t104534[] = {Value(0.8), Value(1.8)}; invoke(t104533, NM(86), SITE(70046), t104534, uint32_t(2)); }); })}; invoke(t104529, NM(890), SITE(70047), t104530, uint32_t(2)); }); })});
if (truthy(({ const bool t104537 = !truthy(get(self, NM(2614), SITE(70048))); !t104537 ? Value(t104537) : ({ const Value t104535 = S37_47856; ({ const Value t104536[] = {Value(0.5)}; invoke(t104535, NM(571), SITE(70049), t104536, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t104538 = k_47857; ({ const Value t104539[] = {TX(940), Value(1.0)}; invoke(t104538, NM(890), SITE(70050), t104539, uint32_t(2)); }); })});
}
continue;
}
}
Value busy3_47860 = Value(function(w7337, "busy3", 0, {self}, 2)); Value r_47861 = ({ const Value t104540 = S37_47856; invoke(t104540, NM(97), SITE(70051), nullptr, uint32_t(0)); });
if (less(r_47861, Value(0.22), 0)) {
{
(void)({ const Value t104541 = get(p_47858, NM(81), SITE(70052)); set(k_47857, NM(85), t104541, SITE(70053)); t104541; });
(void)(co_await Each{({ const Value t104542 = k_47857; ({ const Value t104543[] = {TX(452), ({ const Value t104544 = S37_47856; ({ const Value t104545[] = {Value(1.0), Value(3.0)}; invoke(t104544, NM(86), SITE(70054), t104545, uint32_t(2)); }); })}; invoke(t104542, NM(890), SITE(70055), t104543, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t104546 = k_47857; ({ const Value t104547[] = {TX(166), ({ const Value t104548 = S37_47856; ({ const Value t104549[] = {Value(1.0), Value(4.0)}; invoke(t104548, NM(86), SITE(70056), t104549, uint32_t(2)); }); }), made(SHAPE(171), {get(p_47858, NM(81), SITE(70057))})}; invoke(t104546, NM(890), SITE(70058), t104547, uint32_t(3)); }); })});
(void)({ const double t104550 = (-num(get(p_47858, NM(81), SITE(70059)))); set(k_47857, NM(85), Value(t104550), SITE(70060)); t104550; });
}
} else {
if (less(r_47861, Value(0.3), 0)) {
{
(void)(co_await Each{({ const Value t104551 = k_47857; ({ const Value t104552[] = {TX(1200), Value(3.4)}; invoke(t104551, NM(890), SITE(70061), t104552, uint32_t(2)); }); })});
}
} else {
{
Value T4_47862 = ({ Value t104555 = get(S37_47856, NM(93), SITE(70062)); add(t104555, ({ const Value t104553 = S37_47856; ({ const Value t104554[] = {Value(3.0), Value(9.0)}; invoke(t104553, NM(86), SITE(70063), t104554, uint32_t(2)); }); })); }); Value o_47863 = ({ const Value t104556 = S37_47856; ({ const Value t104557[] = {TX(47), TX(922), TX(46), TX(673), TX(166), TX(47), TX(743), TX(906)}; invoke(t104556, NM(887), SITE(70064), t104557, uint32_t(8)); }); });
(void)(co_await Each{({ const Value t104558 = k_47857; ({ const Value t104559[] = {o_47863, Value(function(w7338, "", 0, {busy3_47860, S37_47856, T4_47862}, 2)), made(SHAPE(92), {(equal(o_47863, TX(46)) ? TX(46) : (equal(o_47863, TX(906)) ? TX(674) : (equal(o_47863, TX(673)) ? TX(762) : ({ 0.0; undefined; }))))})}; invoke(t104558, NM(890), SITE(70065), t104559, uint32_t(3)); }); })});
}
}
}
}
} }
co_return undefined;
}
Value w7335(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7335(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 26345
Value w7336(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return Value(!truthy(get(self, NM(2615), SITE(70066))));
}
// bring 27146
Value w7384(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t105185 = c[0]; if (t105185.undef()) t105185 = Value(object()); Value o_48021 = t105185; 
Value i_48022 = get(self, NM(78), SITE(70520)); bool rest5_48023 = equal(({ Value t105187; t105187 = ({ const Value t105188 = i_48022; if (t105188.none()) goto L105186; get(t105188, NM(9), SITE(70521)); }); L105186: t105187; }), TX(18)); Value lane3_48024 = (rest5_48023 ? TX(1089) : ({ const Value t105189 = get(o_48021, NM(493), SITE(70522)); truthy(t105189) ? t105189 : TX(1089); })); Value land_48025 = get(get(get(self, NM(32), SITE(70523)), NM(62), SITE(70524)), NM(555), SITE(70525));
if ((!truthy(i_48022) || less(lengthOf(get(self, NM(156), SITE(70526)), SITE(70527)), Value(6.0), 1))) {
return null;
}
if (truthy(({ const bool t105195 = equal(lane3_48024, TX(913)); !t105195 ? Value(t105195) : ({ const Value t105194 = ({ const Value t105190 = get(self, NM(156), SITE(70528)); ({ const Value t105191[] = {Value(function(w7385, "", 1, {}, 2))}; invoke(t105190, NM(8), SITE(70529), t105191, uint32_t(1)); }); }); truthy(t105194) ? t105194 : Value(less(lengthOf(({ const Value t105192 = get(self, NM(156), SITE(70530)); ({ const Value t105193[] = {Value(function(w7386, "", 1, {i_48022}, 2))}; invoke(t105192, NM(4), SITE(70531), t105193, uint32_t(1)); }); }), SITE(70532)), Value(1.0), 1)); }); }))) {
return null;
}
Value k_48026 = ({ const Value t105208 = get(o_48021, NM(107), SITE(70533)); truthy(t105208) ? t105208 : element(({ const Value t105196[] = {({ const Value t105205 = ({ const Value t105204 = ({ const Value t105203 = ({ const Value t105202 = ({ Value t105198; t105198 = ({ const Value t105199 = get(get(self, NM(32), SITE(70534)), NM(62), SITE(70535)); const Value t105200 = get(t105199, NM(853), SITE(70536)); if (t105200.none()) goto L105197; ({ const Value t105201[] = {get(self, NM(32), SITE(70537)), get(i_48022, NM(81), SITE(70538))}; call(t105200, t105199, t105201, uint32_t(2)); }); }); L105197: t105198; }); !truthy(t105202) ? t105202 : get(land_48025, NM(1632), SITE(70539)); }); truthy(t105203) ? t105203 : get(land_48025, NM(1370), SITE(70540)); }); truthy(t105204) ? t105204 : G.KINDS4_888; }); ({ const Value t105206[] = {Value(function(w7387, "", 1, {}, 2))}; invoke(t105205, NM(4), SITE(70541), t105206, uint32_t(1)); }); }), ({ const Value t105207 = self; invoke(t105207, NM(97), SITE(70542), nullptr, uint32_t(0)); })}; call(G.pick2_588, undefined, t105196, uint32_t(2)); }), 0.0); }); Value len_48027 = get(f418(k_48026, undefined), NM(11), SITE(70543)); Value p_48028 = (equal(lane3_48024, TX(913)) ? made(SHAPE(1292), {Value((-1.0)), ({ Value t105210 = get(i_48022, NM(81), SITE(70544)); add(t105210, ({ const Value t105209 = get(o_48021, NM(0), SITE(70545)); !t105209.none() ? t105209 : Value((-3.0)); })); })}) : (truthy(get(o_48021, NM(474), SITE(70549))) ? ({ const Value t105215 = ({ const Value t105211 = self; ({ const Value t105212[] = {lane3_48024, len_48027, Value(false)}; invoke(t105211, NM(2622), SITE(70546), t105212, uint32_t(3)); }); }); truthy(t105215) ? t105215 : ({ const Value t105213 = self; ({ const Value t105214[] = {lane3_48024, len_48027, Value(true)}; invoke(t105213, NM(2622), SITE(70547), t105214, uint32_t(3)); }); }); }) : ({ const Value t105216 = self; ({ const Value t105217[] = {lane3_48024, len_48027}; invoke(t105216, NM(2622), SITE(70548), t105217, uint32_t(2)); }); })));
if (!truthy(p_48028)) {
return null;
}
Value c2_48029 = get(land_48025, NM(229), SITE(70550)); Value g_48030 = made(SHAPE(1293), {lane3_48024, (rest5_48023 ? TX(38) : element(G.HOME_891, lane3_48024)), element(G.YARD_816, (rest5_48023 ? TX(38) : lane3_48024)), Value(0.0), get(p_48028, NM(850), SITE(70551)), k_48026, TX(26), Value(1.0), len_48027, get(p_48028, NM(882), SITE(70552)), Value(({ double t105219 = ({ Value t105218 = get(i_48022, NM(81), SITE(70553)); (num(t105218) - num(get(G.STOP_527, NM(127), SITE(70554)))); }); (t105219 - (truthy(get(o_48021, NM(916), SITE(70555))) ? 20.0 : 60.0)); })), Value((truthy(get(o_48021, NM(916), SITE(70556))) ? 24.0 : 17.0)), Value((-1.0)), ({ const Value t105222 = get(o_48021, NM(229), SITE(70557)); truthy(t105222) ? t105222 : element(c2_48029, double(i32(({ Value t105221 = ({ const Value t105220 = self; invoke(t105220, NM(97), SITE(70558), nullptr, uint32_t(0)); }); (num(t105221) * num(lengthOf(c2_48029, SITE(70559)))); })) | i32(0.0))); }), ({ const Value t105223 = get(o_48021, NM(902), SITE(70560)); truthy(t105223) ? t105223 : TX(2239); }), Value(0.0), Value(0.0), Value(std::floor((num(({ const Value t105224 = self; invoke(t105224, NM(97), SITE(70561), nullptr, uint32_t(0)); })) * 1000000.0))), Value(!!truthy(get(o_48021, NM(474), SITE(70562)))), Value(1000000000.0), Value(!!truthy(get(o_48021, NM(916), SITE(70563))))});
(void)({ const Value t105225 = get(g_48030, NM(420), SITE(70564)); set(g_48030, NM(479), t105225, SITE(70565)); t105225; });
Value L2_48031 = (equal(Value(kindOf(get(land_48025, NM(1409), SITE(70569)))), TX(96)) ? ({ const Value t105226 = land_48025; ({ const Value t105227[] = {k_48026, ({ const Value t105228 = get(self, NM(907), SITE(70566)); truthy(t105228) ? t105228 : made(SHAPE(380), {Value(0.0)}); })}; invoke(t105226, NM(1409), SITE(70567), t105227, uint32_t(2)); }); }) : ({ Value t105230; t105230 = ({ const Value t105231 = get(land_48025, NM(1409), SITE(70568)); if (t105231.none()) goto L105229; element(t105231, k_48026); }); L105229: t105230; }));
if (truthy(({ const Value t105234 = L2_48031; !truthy(t105234) ? t105234 : Value(({ Value t105233 = ({ const Value t105232 = self; invoke(t105232, NM(97), SITE(70570), nullptr, uint32_t(0)); }); less(t105233, element(L2_48031, 1.0), 0); })); }))) {
(void)({ const Value t105237 = element(({ const Value t105235[] = {element(L2_48031, 0.0), ({ const Value t105236 = self; invoke(t105236, NM(97), SITE(70571), nullptr, uint32_t(0)); })}; call(G.pick2_588, undefined, t105235, uint32_t(2)); }), 0.0); set(g_48030, NM(539), t105237, SITE(70572)); t105237; });
}
for (Walk t105238(get(self, NM(156), SITE(70573))); t105238.next();) { Value q2_48035 = t105238.now();
if (({ double t105241 = std::fabs(({ Value t105239 = get(q2_48035, NM(81), SITE(70574)); (num(t105239) - num(get(g_48030, NM(81), SITE(70575)))); })); (t105241 < ((num(({ Value t105240 = get(q2_48035, NM(11), SITE(70576)); add(t105240, get(g_48030, NM(11), SITE(70577))); })) / 2.0) + 6.0)); })) {
return null;
}
}
(void)({ const Value t105242 = get(self, NM(156), SITE(70578)); ({ const Value t105243[] = {g_48030}; invoke(t105242, NM(5), SITE(70579), t105243, uint32_t(1)); }); });
return g_48030;
}
// function 32383
Value w7513(const Call& c) { (void)c;   const Value S37_48462 = c.fn->held_()[0];  Value a2_48464 = c[0]; Value i_48465 = c[1]; 
return ({ const Value t107454 = a2_48464; ({ const Value t107455[] = {Value(({ double t107456 = (num(get(S37_48462, NM(0), SITE(72390))) - 0.8); (t107456 + (num(i_48465) * 1.6)); })), get(S37_48462, NM(74), SITE(72391))}; invoke(t107454, NM(886), SITE(72392), t107455, uint32_t(2)); }); });
}
// shop 33762
static Sleeper g7596(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t108800 = c[0]; if (t108800.undef()) t108800 = Value(12.0); Value secs_48727 = t108800; Value t108801 = c[1]; if (t108801.undef()) t108801 = Value(object()); Value o_48728 = t108801; 
Value P14_48729 = get(get(self, NM(839), SITE(73381)), NM(897), SITE(73382));
if (({ Value t108802 = get(P14_48729, NM(826), SITE(73383)); equal(t108802, ({ 0.0; undefined; })); })) {
co_return undefined;
}
(void)(co_await Each{({ const Value t108803 = self; ({ const Value t108804[] = {get(P14_48729, NM(826), SITE(73384)), get(G.Z2_981, NM(310), SITE(73385)), o_48728}; invoke(t108803, NM(886), SITE(73386), t108804, uint32_t(3)); }); })});
(void)({ const Value t108805 = get(self, NM(616), SITE(73387)); ({ const Value t108806[] = {TX(1117), Value((-20.0)), self}; invoke(t108805, NM(870), SITE(73388), t108806, uint32_t(3)); }); });
Value R3_48730 = get(get(self, NM(839), SITE(73389)), NM(392), SITE(73390));
if (truthy(R3_48730)) {
{
(void)(co_await Each{({ const Value t108807 = R3_48730; ({ const Value t108808[] = {self, secs_48727, o_48728}; invoke(t108807, NM(2618), SITE(73391), t108808, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t108809 = self; ({ const Value t108810[] = {get(P14_48729, NM(826), SITE(73392)), get(G.Z2_981, NM(310), SITE(73393)), o_48728}; invoke(t108809, NM(886), SITE(73394), t108810, uint32_t(3)); }); })});
(void)({ const Value t108811 = get(self, NM(616), SITE(73395)); ({ const Value t108812[] = {TX(1117), Value((-22.0)), self}; invoke(t108811, NM(870), SITE(73396), t108812, uint32_t(3)); }); });
co_return undefined;
}
}
(void)({ const bool t108813 = true; set(self, NM(919), Value(t108813), SITE(73397)); t108813; });
(void)(co_await Each{({ const Value t108814 = get(self, NM(616), SITE(73398)); ({ const Value t108815[] = {secs_48727}; invoke(t108814, NM(822), SITE(73399), t108815, uint32_t(1)); }); })});
(void)({ const bool t108816 = false; set(self, NM(919), Value(t108816), SITE(73400)); t108816; });
(void)({ const Value t108817 = get(P14_48729, NM(826), SITE(73401)); set(self, NM(0), t108817, SITE(73402)); t108817; });
(void)({ const Value t108818 = get(G.Z2_981, NM(310), SITE(73403)); set(self, NM(74), t108818, SITE(73404)); t108818; });
co_return undefined;
}
Value w7596(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7596(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// front 34044
Value w7635(const Call& c) { (void)c; Value self = c.self;  const Value g_48836 = c.fn->held_()[0];   
return ({ Value t109190 = get(self, NM(0), SITE(73700)); add(t109190, Value(({ double t109189 = (num(get(g_48836, NM(11), SITE(73701))) / 2.0); (t109189 * num(({ const Value t109188 = get(g_48836, NM(85), SITE(73702)); truthy(t109188) ? t109188 : Value(1.0); }))); }))); });
}
// function 34246
Value w7656(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_48916 = c[0]; 
return Value(({ Value t109529 = get(a2_48916, NM(903), SITE(74028)); less(t109529, get(self, NM(93), SITE(74029)), 1); }));
}
// room_ 34456
Value w7704(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49044 = c[0]; Value z_49045 = c[1]; Value w_49046 = c[2]; Value crowd4_49047 = c[3]; 
Value h4_49048 = ({ const Value t109880[] = {Value(0.4), Value(((num(w_49046) / 2.0) - 0.2))}; call(G.max8_974, undefined, t109880, uint32_t(2)); });
return ({ const bool t109887 = !truthy(({ const Value t109882 = ({ const Value t109881 = self; invoke(t109881, NM(948), SITE(74388), nullptr, uint32_t(0)); }); ({ const Value t109883[] = {Value(function(w7705, "", 1, {x_49044, h4_49048, z_49045}, 2))}; invoke(t109882, NM(8), SITE(74389), t109883, uint32_t(1)); }); })); !t109887 ? Value(t109887) : ({ const Value t109886 = crowd4_49047; truthy(t109886) ? t109886 : Value(!truthy(({ const Value t109884 = f1399(self); ({ const Value t109885[] = {Value(function(w7706, "", 1, {x_49044, h4_49048, z_49045}, 2))}; invoke(t109884, NM(8), SITE(74390), t109885, uint32_t(1)); }); }))); }); });
}
// indoors 34560
Value w7723(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value P14_49147 = get(self, NM(897), SITE(74546));
return (!truthy(P14_49147) ? Value(array()) : ({ const Value t110083 = ({ const Value t110081 = ({ const Value t110080 = self; invoke(t110080, NM(232), SITE(74547), nullptr, uint32_t(0)); }); ({ const Value t110082[] = {Value(function(w7724, "", 1, {}, 2))}; invoke(t110081, NM(4), SITE(74548), t110082, uint32_t(1)); }); }); ({ const Value t110084[] = {Value(function(w7725, "", 1, {self}, 2))}; invoke(t110083, NM(41), SITE(74549), t110084, uint32_t(1)); }); }));
}
// oval 34701
Value w7753(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_49190 = c.fn->held_()[0]; const Value X_49192 = c.fn->held_()[1]; const Value Y_49193 = c.fn->held_()[2]; const Value m3_49188 = c.fn->held_()[3]; const Value x_49186 = c.fn->held_()[4]; const Value d_49191 = c.fn->held_()[5]; const Value y_49187 = c.fn->held_()[6];  Value u_49219 = c[0]; Value v_49220 = c[1]; Value w_49221 = c[2]; Value h4_49222 = c[3]; Value col_49223 = c[4]; 
(void)({ const Value t110247 = c2_49190; invoke(t110247, NM(132), SITE(74685), nullptr, uint32_t(0)); });
(void)({ const Value t110248 = c2_49190; ({ const Value t110249[] = {f7745(u_49219, x_49186, m3_49188, d_49191), Value(f7746(v_49220, y_49187, m3_49188)), Value((num(w_49221) * num(m3_49188))), Value((num(h4_49222) * num(m3_49188))), Value(0.0), Value(0.0), Value(G.TAU18_978)}; invoke(t110248, NM(133), SITE(74686), t110249, uint32_t(7)); }); });
(void)({ const Value t110250 = col_49223; set(c2_49190, NM(49), t110250, SITE(74687)); t110250; });
(void)({ const Value t110251 = c2_49190; invoke(t110251, NM(134), SITE(74688), nullptr, uint32_t(0)); });
return undefined;
}
// spot 36287
Value w7848(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_49906 = c[0]; 
Value q2_49907 = ({ const Value t111639 = get(self, NM(768), SITE(75570)); ({ const Value t111640[] = {n3_49906}; invoke(t111639, NM(147), SITE(75571), t111640, uint32_t(1)); }); });
if (({ Value t111641 = q2_49907; !equal(t111641, ({ 0.0; undefined; })); })) {
return q2_49907;
}
(void)(q2_49907 = null);
Value w_49908 = get(self, NM(32), SITE(75572)); Value H5_49909 = get(get(w_49908, NM(62), SITE(75573)), NM(2545), SITE(75574));
if (truthy(({ const Value t111642 = H5_49909; !truthy(t111642) ? t111642 : Value(less(n3_49906, Value(0.0), 1)); }))) {
{ double i_49913 = 0.0;
for (; ((i_49913 < 5.0) && !truthy(q2_49907)); (i_49913 = (i_49913 + 1.0))) {
{
double s2_49914 = ({ Value t111645 = ({ Value t111644 = add(n3_49906, Value(0.08)); add(t111644, Value((0.84 * num(f7849(1.0, i_49913, w_49908, n3_49906))))); }); (num(t111645) * G.CELL5_1022); }); Value c2_49915 = ({ const Value t111646 = w_49908; ({ const Value t111647[] = {Value(s2_49914)}; invoke(t111646, NM(64), SITE(75575), t111647, uint32_t(1)); }); }); Value R3_49916 = ({ Value t111648 = get(get(w_49908, NM(62), SITE(75576)), NM(365), SITE(75577)); element(t111648, get(c2_49915, NM(67), SITE(75578))); });
if (truthy(({ const bool t111651 = (({ Value t111650 = f7849(2.0, MISSING, w_49908, n3_49906); less(t111650, ({ const Value t111649 = get(R3_49916, NM(442), SITE(75579)); truthy(t111649) ? t111649 : Value(0.0); }), 1); }) || !truthy(element(H5_49909, get(c2_49915, NM(67), SITE(75580))))); t111651 ? Value(t111651) : get(R3_49916, NM(405), SITE(75581)); }))) {
break;
}
if (truthy(({ const Value t111669 = ({ const Value t111664 = ({ const Value t111659 = ({ const Value t111652 = listed({Value(0.0), Value((-400.0)), Value(300.0)}); ({ const Value t111653[] = {Value(function(w7850, "", 1, {w_49908, Value(s2_49914)}, 2))}; invoke(t111652, NM(268), SITE(75582), t111653, uint32_t(1)); }); }); !truthy(t111659) ? t111659 : Value(!truthy(({ Value t111655; t111655 = ({ const Value t111656 = self; const Value t111657 = get(t111656, NM(310), SITE(75583)); if (t111657.none()) goto L111654; ({ const Value t111658[] = {Value((s2_49914 - 45.0)), Value((s2_49914 + 45.0))}; call(t111657, t111656, t111658, uint32_t(2)); }); }); L111654: t111655; }))); }); !truthy(t111664) ? t111664 : Value(!truthy(({ const Value t111662 = ({ const Value t111660 = w_49908; ({ const Value t111661[] = {Value((s2_49914 - 420.0)), Value((s2_49914 + 420.0))}; invoke(t111660, NM(83), SITE(75584), t111661, uint32_t(2)); }); }); ({ const Value t111663[] = {Value(function(w7851, "", 1, {Value(s2_49914)}, 2))}; invoke(t111662, NM(8), SITE(75585), t111663, uint32_t(1)); }); }))); }); !truthy(t111669) ? t111669 : Value(!truthy(({ const Value t111667 = ({ const Value t111665 = w_49908; ({ const Value t111666[] = {Value((s2_49914 - 9000.0)), Value((s2_49914 + 60.0))}; invoke(t111665, NM(83), SITE(75586), t111666, uint32_t(2)); }); }); ({ const Value t111668[] = {Value(function(w7852, "", 1, {Value(s2_49914)}, 2))}; invoke(t111667, NM(8), SITE(75587), t111668, uint32_t(1)); }); }))); }))) {
(void)(q2_49907 = made(SHAPE(1349), {Value(s2_49914), n3_49906, get(c2_49915, NM(67), SITE(75588))}));
}
}
} }
}
if (less(get(get(self, NM(768), SITE(75589)), NM(148), SITE(75590)), Value(400.0), 1)) {
(void)({ const Value t111670 = get(self, NM(768), SITE(75591)); invoke(t111670, NM(149), SITE(75592), nullptr, uint32_t(0)); });
}
(void)({ const Value t111671 = get(self, NM(768), SITE(75593)); ({ const Value t111672[] = {n3_49906, q2_49907}; invoke(t111671, NM(150), SITE(75594), t111672, uint32_t(2)); }); });
return q2_49907;
}
// constructor 36594
Value w7876(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t111951 = Value(array()); set(self, NM(232), t111951, SITE(75903)); t111951; });
return self;
}
// function 37960
Value w7911(const Call& c) { (void)c;   const Value g_50230 = c.fn->held_()[0];  const Value t112236 = listOf(c[0]); Value c2_50231 = element(t112236, 0.0); Value p_50232 = element(t112236, 1.0); 
return ({ const Value t112237 = g_50230; ({ const Value t112238[] = {p_50232, c2_50231}; invoke(t112237, NM(226), SITE(76040), t112238, uint32_t(2)); }); });
}
// function 41224
Value w7957(const Call& c) { Globals& G = *now_; (void)c;     Value d_50410 = c[0]; Value i_50411 = c[1]; 
return made(SHAPE(1361), {i_50411, Value((num(get(d_50410, NM(11), SITE(76208))) / 100.0)), Value((num(get(d_50410, NM(401), SITE(76209))) / 100.0)), Value((num(get(d_50410, NM(1087), SITE(76210))) / 100.0)), Value((num(element(get(d_50410, NM(478), SITE(76211)), 0.0)) / 100.0)), Value((num(element(get(d_50410, NM(478), SITE(76212)), 1.0)) / 100.0)), ({ const Value t112617 = get(d_50410, NM(552), SITE(76213)); ({ const Value t112618[] = {Value(function(w7958, "", 1, {}, 2))}; invoke(t112617, NM(41), SITE(76214), t112618, uint32_t(1)); }); }), ({ const Value t112619 = get(d_50410, NM(1018), SITE(76215)); ({ const Value t112620[] = {Value(function(w7959, "", 1, {}, 2))}; invoke(t112619, NM(41), SITE(76216), t112620, uint32_t(1)); }); }), made(SHAPE(70), {Value((num(element(get(d_50410, NM(217), SITE(76217)), 0.0)) / 100.0)), Value((num(element(get(d_50410, NM(217), SITE(76218)), 1.0)) / 100.0))}), made(SHAPE(70), {Value((num(element(get(d_50410, NM(525), SITE(76219)), 0.0)) / 100.0)), Value((num(element(get(d_50410, NM(525), SITE(76220)), 1.0)) / 100.0))}), made(SHAPE(70), {Value((num(element(get(d_50410, NM(1689), SITE(76221)), 0.0)) / 100.0)), Value((num(element(get(d_50410, NM(1689), SITE(76222)), 1.0)) / 100.0))}), (truthy(get(d_50410, NM(895), SITE(76227))) ? made(SHAPE(1362), {Value((num(element(get(d_50410, NM(895), SITE(76223)), 0.0)) / 100.0)), Value((num(element(get(d_50410, NM(895), SITE(76224)), 1.0)) / 100.0)), Value((num(element(get(d_50410, NM(895), SITE(76225)), 2.0)) / 100.0)), element(get(d_50410, NM(895), SITE(76226)), 3.0)}) : null), ({ const Value t112621 = get(d_50410, NM(735), SITE(76228)); truthy(t112621) ? t112621 : Value(0.0); }), Value((truthy(get(d_50410, NM(735), SITE(76235))) ? (({ double t112625 = ({ Value t112622 = element(get(d_50410, NM(478), SITE(76229)), 1.0); (num(t112622) * std::cos(num(get(d_50410, NM(735), SITE(76230))))); }); (t112625 - ({ double t112624 = ({ Value t112623 = element(get(d_50410, NM(895), SITE(76231)), 1.0); (num(t112623) - num(element(element(get(d_50410, NM(552), SITE(76232)), 0.0), 1.0))); }); (t112624 * std::sin(num(get(d_50410, NM(735), SITE(76233))))); })); }) / 100.0) : (num(element(get(d_50410, NM(478), SITE(76234)), 1.0)) / 100.0))), Value((num(({ const Value t112626 = global(NM(39), SITE(76236)); ({ Arr* t112627 = array(2); t112627->push(element(get(d_50410, NM(478), SITE(76237)), 0.0)); spread(t112627, (truthy(get(d_50410, NM(735), SITE(76241))) ? ({ const Value t112631 = ({ Arr* t112628 = array(1); spread(t112628, ({ const Value t112629 = get(d_50410, NM(892), SITE(76238)); ({ const Value t112630[] = {regex(TX(4270), "g")}; invoke(t112629, NM(2138), SITE(76239), t112630, uint32_t(1)); }); })); Value{t112628}; }); ({ const Value t112632[] = {Value(function(w7960, "", 1, {d_50410}, 2))}; invoke(t112631, NM(41), SITE(76240), t112632, uint32_t(1)); }); }) : Value(array()))); const Value t112627r = invoke(t112626, NM(251), SITE(76242), t112627->a, uint32_t(t112627->n)); keep(t112627); t112627r; }); })) / 100.0)), Value(!!truthy(get(d_50410, NM(1015), SITE(76243)))), Value(!!truthy(get(d_50410, NM(2187), SITE(76244)))), Value((({ Value t112633 = get(d_50410, NM(401), SITE(76245)); Jmax(num(t112633), num((truthy(get(d_50410, NM(1015), SITE(76247))) ? add(element(get(d_50410, NM(1015), SITE(76246)), 1.0), Value(15.0)) : Value(0.0)))); }) / 100.0)), get(d_50410, NM(228), SITE(76248)), made(SHAPE(70), {Value((num(element(element(G.SEAT2_1099, i_50411), 0.0)) / 100.0)), Value((num(element(element(G.SEAT2_1099, i_50411), 1.0)) / 100.0))}), (looseEqual(element(element(G.SEAT2_1099, i_50411), 2.0), null) ? null : made(SHAPE(1363), {Value((num(element(element(G.SEAT2_1099, i_50411), 2.0)) / 100.0)), Value((num(element(element(G.SEAT2_1099, i_50411), 3.0)) / 100.0))}))});
}
// f3 41258
Value f7968(Value c2_50436) { 
return (equal(element(c2_50436, 0.0), TX(1325)) ? ({ const Value t112678 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t112679[] = {Value(function(w7969, "", 1, {c2_50436}, 2))}; invoke(t112678, NM(41), SITE(76276), t112679, uint32_t(1)); }); }) : ({ const Value t112684 = ({ const Value t112682 = ({ const Value t112680 = c2_50436; ({ const Value t112681[] = {regex(TX(6179), "g")}; invoke(t112680, NM(1014), SITE(76277), t112681, uint32_t(1)); }); }); ({ const Value t112683[] = {Value(0.0), Value(3.0)}; invoke(t112682, NM(187), SITE(76278), t112683, uint32_t(2)); }); }); ({ const Value t112685[] = {global(NM(1012), SITE(76279))}; invoke(t112684, NM(41), SITE(76280), t112685, uint32_t(1)); }); }));
}
// skids 43457
Value w8074(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_50898 = c[0]; Value S03_50899 = c[1]; Value K_50900 = c[2]; Value throwN_50901 = c[3]; Value on13_50902 = c[4]; Value line8_50903 = c[5]; Value someLane_50904 = c[6]; 
(void)({ const Value t113632[] = {get(K_50900, NM(2662), SITE(76844)), Value(10.0), Value(function(w8075, "", 1, {S03_50899, someLane_50904, on13_50902, line8_50903, self}, 2))}; call(throwN_50901, undefined, t113632, uint32_t(3)); });
return undefined;
}
// function 46084
Value w8218(const Call& c) { (void)c;     Value a2_51924 = c[0]; Value e_51925 = c[1]; 
return add(a2_51924, element(e_51925, 1.0));
}
// dwarf 46869
Value w8274(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_52229 = c[0]; Value P14_52230 = c[1]; Value y_52231 = c[2]; Value t116508 = c[3]; if (t116508.undef()) t116508 = Value(1.0); Value k_52232 = t116508; 
(void)({ const Value t116509 = c2_52229; invoke(t116509, NM(54), SITE(78682), nullptr, uint32_t(0)); });
(void)({ const Value t116510 = c2_52229; ({ const Value t116511[] = {Value(0.0), y_52231}; invoke(t116510, NM(153), SITE(78683), t116511, uint32_t(2)); }); });
(void)({ const Value t116512 = c2_52229; ({ const Value t116513[] = {k_52232, k_52232}; invoke(t116512, NM(128), SITE(78684), t116513, uint32_t(2)); }); });
(void)({ const Value t116515 = ({ const Value t116514[] = {listed({Value(60.0), Value(86.0), Value(130.0)})}; call(P14_52230, undefined, t116514, uint32_t(1)); }); set(c2_52229, NM(49), t116515, SITE(78685)); t116515; });
(void)({ const Value t116516 = c2_52229; invoke(t116516, NM(132), SITE(78686), nullptr, uint32_t(0)); });
(void)({ const Value t116517 = c2_52229; ({ const Value t116518[] = {Value((-0.17)), Value(0.0)}; invoke(t116517, NM(139), SITE(78687), t116518, uint32_t(2)); }); });
(void)({ const Value t116519 = c2_52229; ({ const Value t116520[] = {Value((-0.14)), Value(0.32)}; invoke(t116519, NM(138), SITE(78688), t116520, uint32_t(2)); }); });
(void)({ const Value t116521 = c2_52229; ({ const Value t116522[] = {Value(0.12), Value(0.32)}; invoke(t116521, NM(138), SITE(78689), t116522, uint32_t(2)); }); });
(void)({ const Value t116523 = c2_52229; ({ const Value t116524[] = {Value(0.16), Value(0.0)}; invoke(t116523, NM(138), SITE(78690), t116524, uint32_t(2)); }); });
(void)({ const Value t116525 = c2_52229; invoke(t116525, NM(137), SITE(78691), nullptr, uint32_t(0)); });
(void)({ const Value t116526 = c2_52229; invoke(t116526, NM(134), SITE(78692), nullptr, uint32_t(0)); });
(void)({ const Value t116527 = c2_52229; invoke(t116527, NM(136), SITE(78693), nullptr, uint32_t(0)); });
(void)({ const Value t116529 = ({ const Value t116528[] = {listed({Value(216.0), Value(176.0), Value(148.0)})}; call(P14_52230, undefined, t116528, uint32_t(1)); }); set(c2_52229, NM(49), t116529, SITE(78694)); t116529; });
(void)({ const Value t116530 = c2_52229; invoke(t116530, NM(132), SITE(78695), nullptr, uint32_t(0)); });
(void)({ const Value t116531 = c2_52229; ({ const Value t116532[] = {Value(0.02), Value(0.4), Value(0.09), Value(0.0), Value(G.TAU26_1287)}; invoke(t116531, NM(146), SITE(78696), t116532, uint32_t(5)); }); });
(void)({ const Value t116533 = c2_52229; invoke(t116533, NM(134), SITE(78697), nullptr, uint32_t(0)); });
(void)({ const Value t116535 = ({ const Value t116534[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(P14_52230, undefined, t116534, uint32_t(1)); }); set(c2_52229, NM(49), t116535, SITE(78698)); t116535; });
(void)({ const Value t116536 = c2_52229; invoke(t116536, NM(132), SITE(78699), nullptr, uint32_t(0)); });
(void)({ const Value t116537 = c2_52229; ({ const Value t116538[] = {Value((-0.06)), Value(0.38)}; invoke(t116537, NM(139), SITE(78700), t116538, uint32_t(2)); }); });
(void)({ const Value t116539 = c2_52229; ({ const Value t116540[] = {Value(0.12), Value(0.4)}; invoke(t116539, NM(138), SITE(78701), t116540, uint32_t(2)); }); });
(void)({ const Value t116541 = c2_52229; ({ const Value t116542[] = {Value(0.07), Value(0.2)}; invoke(t116541, NM(138), SITE(78702), t116542, uint32_t(2)); }); });
(void)({ const Value t116543 = c2_52229; invoke(t116543, NM(137), SITE(78703), nullptr, uint32_t(0)); });
(void)({ const Value t116544 = c2_52229; invoke(t116544, NM(134), SITE(78704), nullptr, uint32_t(0)); });
(void)({ const Value t116546 = ({ const Value t116545[] = {listed({Value(186.0), Value(48.0), Value(42.0)})}; call(P14_52230, undefined, t116545, uint32_t(1)); }); set(c2_52229, NM(49), t116546, SITE(78705)); t116546; });
(void)({ const Value t116547 = c2_52229; invoke(t116547, NM(132), SITE(78706), nullptr, uint32_t(0)); });
(void)({ const Value t116548 = c2_52229; ({ const Value t116549[] = {Value((-0.12)), Value(0.44)}; invoke(t116548, NM(139), SITE(78707), t116549, uint32_t(2)); }); });
(void)({ const Value t116550 = c2_52229; ({ const Value t116551[] = {Value(0.13), Value(0.44)}; invoke(t116550, NM(138), SITE(78708), t116551, uint32_t(2)); }); });
(void)({ const Value t116552 = c2_52229; ({ const Value t116553[] = {Value(0.02), Value(0.6), Value((-0.1)), Value(0.74)}; invoke(t116552, NM(322), SITE(78709), t116553, uint32_t(4)); }); });
(void)({ const Value t116554 = c2_52229; invoke(t116554, NM(137), SITE(78710), nullptr, uint32_t(0)); });
(void)({ const Value t116555 = c2_52229; invoke(t116555, NM(134), SITE(78711), nullptr, uint32_t(0)); });
(void)({ const Value t116556 = c2_52229; invoke(t116556, NM(136), SITE(78712), nullptr, uint32_t(0)); });
(void)({ const Value t116557 = c2_52229; invoke(t116557, NM(132), SITE(78713), nullptr, uint32_t(0)); });
(void)({ const Value t116558 = c2_52229; ({ const Value t116559[] = {Value(0.1), Value(0.24)}; invoke(t116558, NM(139), SITE(78714), t116559, uint32_t(2)); }); });
(void)({ const Value t116560 = c2_52229; ({ const Value t116561[] = {Value(0.62), Value(0.56)}; invoke(t116560, NM(138), SITE(78715), t116561, uint32_t(2)); }); });
(void)({ const Value t116562 = c2_52229; ({ const Value t116563[] = {Value(0.66), Value(0.4), Value(0.64), Value(0.2)}; invoke(t116562, NM(322), SITE(78716), t116563, uint32_t(4)); }); });
(void)({ const Value t116564 = c2_52229; invoke(t116564, NM(136), SITE(78717), nullptr, uint32_t(0)); });
(void)({ const Value t116565 = c2_52229; invoke(t116565, NM(61), SITE(78718), nullptr, uint32_t(0)); });
return undefined;
}
// wiper 47287
Value w8305(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52370 = c[0]; Value g_52371 = c[1]; Value m3_52372 = c[2]; Value u_52373 = c[3]; Value t117142 = c[4]; if (t117142.undef()) t117142 = Value(1.0); Value a2_52374 = t117142; 
if (less(a2_52374, Value(0.02), 0)) {
return undefined;
}
const Value t117143 = K_52370; needObject(t117143); Value c2_52375 = get(t117143, NM(99), SITE(79168)); Value was_52376 = get(c2_52375, NM(151), SITE(79169)); double k_52377 = (0.22 + (0.6 * num(u_52373))); double x02_52378 = (num(add(element(g_52371, 0.0), Value(0.03))) * num(m3_52372)); double y02_52379 = ((-num(add(element(g_52371, 1.0), Value(0.02)))) * num(m3_52372)); double x12_52380 = ({ double t117145 = (num(({ const Value t117144[] = {element(g_52371, 0.0), element(g_52371, 2.0), Value(k_52377)}; call(G.mix_26, undefined, t117144, uint32_t(3)); })) * num(m3_52372)); (t117145 + (0.05 * num(m3_52372))); }); double y12_52381 = ({ double t117147 = ((-num(({ const Value t117146[] = {element(g_52371, 1.0), element(g_52371, 3.0), Value(k_52377)}; call(G.mix_26, undefined, t117146, uint32_t(3)); }))) * num(m3_52372)); (t117147 - (0.05 * num(m3_52372))); });
(void)({ const double t117148 = (num(was_52376) * num(a2_52374)); set(c2_52375, NM(151), Value(t117148), SITE(79170)); t117148; });
(void)({ const Value t117151 = ({ const Value t117149 = K_52370; ({ const Value t117150[] = {listed({Value(14.0), Value(17.0), Value(20.0)}), Value(0.95)}; invoke(t117149, NM(188), SITE(79171), t117150, uint32_t(2)); }); }); set(c2_52375, NM(131), t117151, SITE(79172)); t117151; });
(void)({ const double t117152 = Jmax(1.5, (0.07 * num(m3_52372))); set(c2_52375, NM(135), Value(t117152), SITE(79173)); t117152; });
(void)({ const Value t117153 = TX(70); set(c2_52375, NM(130), t117153, SITE(79174)); t117153; });
(void)({ const Value t117154 = c2_52375; invoke(t117154, NM(132), SITE(79175), nullptr, uint32_t(0)); });
(void)({ const Value t117155 = c2_52375; ({ const Value t117156[] = {Value(x02_52378), Value(y02_52379)}; invoke(t117155, NM(139), SITE(79176), t117156, uint32_t(2)); }); });
(void)({ const Value t117157 = c2_52375; ({ const Value t117158[] = {Value(x12_52380), Value(y12_52381)}; invoke(t117157, NM(138), SITE(79177), t117158, uint32_t(2)); }); });
(void)({ const Value t117159 = c2_52375; invoke(t117159, NM(136), SITE(79178), nullptr, uint32_t(0)); });
(void)({ const Value t117160 = get(K_52370, NM(196), SITE(79179)); set(c2_52375, NM(131), t117160, SITE(79180)); t117160; });
(void)({ const double t117161 = 0.7; set(c2_52375, NM(135), Value(t117161), SITE(79181)); t117161; });
(void)({ const Value t117162 = c2_52375; invoke(t117162, NM(136), SITE(79182), nullptr, uint32_t(0)); });
(void)({ const Value t117163 = was_52376; set(c2_52375, NM(151), t117163, SITE(79183)); t117163; });
return undefined;
}
// heavyOf 47554
Value w8329(const Call& c) { Globals& G = *now_; (void)c;     Value o_52537 = c[0]; 
return (({ Value t117516 = get(o_52537, NM(423), SITE(79468)); equal(t117516, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t117508[] = {Value(({ double t117515 = ({ double t117514 = ({ double t117513 = ({ double t117511 = (1.05 * num(({ const Value t117509[] = {Value(({ Value t117510 = get(o_52537, NM(69), SITE(79461)); (num(t117510) * (1.0 - num(get(o_52537, NM(856), SITE(79462))))); })), Value(0.2), Value(1.0)}; call(G.ease_28, undefined, t117509, uint32_t(3)); }))); (t117511 + (0.3 * num(get(o_52537, NM(423), SITE(79463))))); }); (t117513 + ({ double t117512 = (0.42 * num(get(o_52537, NM(1170), SITE(79464)))); (t117512 * (1.0 - num(get(o_52537, NM(1307), SITE(79465))))); })); }); (t117514 + (0.5 * num(get(o_52537, NM(1260), SITE(79466))))); }); (t117515 + (0.4 * num(get(o_52537, NM(1307), SITE(79467))))); }))}; call(G.clamp_25, undefined, t117508, uint32_t(1)); }));
}
// sky 47620
Value w8335(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52565 = c[0]; 
const Value t117588 = K_52565; needObject(t117588); Value c2_52566 = get(t117588, NM(99), SITE(79550)); Value box10_52567 = get(t117588, NM(204), SITE(79551)); Value right_52568 = get(t117588, NM(264), SITE(79552)); Value css11_52569 = get(t117588, NM(188), SITE(79553)); Value mixc12_52570 = get(t117588, NM(189), SITE(79554)); Value L2_52571 = get(t117588, NM(190), SITE(79555)); Value yh_52572 = get(t117588, NM(574), SITE(79556)); Value s2_52573 = get(t117588, NM(81), SITE(79557)); Value here3_52574 = get(t117588, NM(91), SITE(79558)); double H5_52575 = (num(yh_52572) - num(get(box10_52567, NM(33), SITE(79559)))); double hide_52576 = ({ double t117592 = (0.96 * num(get(self, NM(805), SITE(79560)))); double t117593 = (0.8 * num(({ const Value t117589[] = {get(self, NM(2727), SITE(79561)), Value(0.05), Value(0.6)}; call(G.ease_28, undefined, t117589, uint32_t(3)); }))); double t117594 = (0.97 * num(({ const Value t117590[] = {get(here3_52574, NM(163), SITE(79562)), Value(0.1), Value(0.6)}; call(G.ease_28, undefined, t117590, uint32_t(3)); }))); Jmax(Jmax(Jmax(t117592, t117593), t117594), (0.5 * num(({ const Value t117591[] = {get(here3_52574, NM(69), SITE(79563)), Value(0.1), Value(0.5)}; call(G.ease_28, undefined, t117591, uint32_t(3)); })))); });
if ((hide_52576 > 0.02)) {
{
Value g_52578 = ({ const Value t117595 = c2_52566; ({ const Value t117596[] = {Value(0.0), get(box10_52567, NM(33), SITE(79564)), Value(0.0), add(yh_52572, Value(2.0))}; invoke(t117595, NM(225), SITE(79565), t117596, uint32_t(4)); }); });
(void)({ const Value t117597 = g_52578; ({ const Value t117598[] = {Value(0.0), ({ const Value t117599[] = {get(L2_52571, NM(38), SITE(79566)), Value(hide_52576)}; call(css11_52569, undefined, t117599, uint32_t(2)); })}; invoke(t117597, NM(226), SITE(79567), t117598, uint32_t(2)); }); });
(void)({ const Value t117600 = g_52578; ({ const Value t117601[] = {Value(1.0), ({ const Value t117602[] = {get(L2_52571, NM(238), SITE(79568)), Value(hide_52576)}; call(css11_52569, undefined, t117602, uint32_t(2)); })}; invoke(t117600, NM(226), SITE(79569), t117601, uint32_t(2)); }); });
(void)({ const Value t117603 = g_52578; set(c2_52566, NM(49), t117603, SITE(79570)); t117603; });
(void)({ const Value t117604 = c2_52566; ({ const Value t117605[] = {get(box10_52567, NM(0), SITE(79571)), get(box10_52567, NM(33), SITE(79572)), Value((num(right_52568) - num(get(box10_52567, NM(0), SITE(79573))))), Value((H5_52575 + 2.0))}; invoke(t117604, NM(235), SITE(79574), t117605, uint32_t(4)); }); });
}
}
double h4_52577 = ({ double t117607 = ({ Value t117606 = get(self, NM(562), SITE(79575)); (num(t117606) * (1.0 - num(get(self, NM(805), SITE(79576))))); }); (t117607 * (1.0 - num(get(here3_52574, NM(163), SITE(79577))))); });
if ((h4_52577 > 0.04)) {
for (Walk t117608(listed({listed({Value(0.0), Value(0.6), Value(210.0), Value(0.55), Value(0.55)}), listed({Value(1.0), Value(0.44), Value(130.0), Value(0.62), Value(0.8)}), listed({Value(2.0), Value(0.26), Value(84.0), Value(0.66), Value(1.1)})})); t117608.next();) { const Value t117609 = listOf(t117608.now()); Value e_52579 = element(t117609, 0.0); Value low9_52580 = element(t117609, 1.0); Value sc_52581 = element(t117609, 2.0); Value al_52582 = element(t117609, 3.0); Value sp_52583 = element(t117609, 4.0);
{
Value y02_52584 = ({ Value t117610 = get(box10_52567, NM(33), SITE(79578)); add(t117610, Value(((H5_52575 * num(low9_52580)) * (0.55 + (0.45 * h4_52577))))); }); double off3_52585 = ({ double t117612 = ({ double t117611 = ((num(s2_52573) * 0.05) * num(sp_52583)); (t117611 - ((num(get(self, NM(1197), SITE(79579))) * 1.6) * num(sp_52583))); }); (t117612 + (900.0 * num(e_52579))); }); Value col_52586 = ({ const Value t117613[] = {({ const Value t117614[] = {get(L2_52571, NM(38), SITE(79580)), get(L2_52571, NM(62), SITE(79581)), Value((0.3 + (0.12 * num(e_52579))))}; call(mixc12_52570, undefined, t117614, uint32_t(3)); }), listed({Value(70.0), Value(80.0), Value(96.0)}), Value((0.1 * num(get(L2_52571, NM(223), SITE(79582)))))}; call(mixc12_52570, undefined, t117613, uint32_t(3)); }); Value g_52587 = ({ const Value t117615 = c2_52566; ({ const Value t117616[] = {Value(0.0), get(box10_52567, NM(33), SITE(79583)), Value(0.0), add(y02_52584, Value(34.0))}; invoke(t117615, NM(225), SITE(79584), t117616, uint32_t(4)); }); });
(void)({ const Value t117617 = g_52587; ({ const Value t117618[] = {Value(0.0), ({ const Value t117619[] = {col_52586, Value((num(al_52582) * h4_52577))}; call(css11_52569, undefined, t117619, uint32_t(2)); })}; invoke(t117617, NM(226), SITE(79585), t117618, uint32_t(2)); }); });
(void)({ const Value t117620 = g_52587; ({ const Value t117621[] = {Value(0.62), ({ const Value t117622[] = {col_52586, Value(((num(al_52582) * h4_52577) * 0.9))}; call(css11_52569, undefined, t117622, uint32_t(2)); })}; invoke(t117620, NM(226), SITE(79586), t117621, uint32_t(2)); }); });
(void)({ const Value t117623 = g_52587; ({ const Value t117624[] = {Value(1.0), ({ const Value t117625[] = {col_52586, Value(0.0)}; call(css11_52569, undefined, t117625, uint32_t(2)); })}; invoke(t117623, NM(226), SITE(79587), t117624, uint32_t(2)); }); });
(void)({ const Value t117626 = g_52587; set(c2_52566, NM(49), t117626, SITE(79588)); t117626; });
(void)({ const Value t117627 = c2_52566; invoke(t117627, NM(132), SITE(79589), nullptr, uint32_t(0)); });
double x02_52588 = ({ double t117628 = (num(get(box10_52567, NM(0), SITE(79590))) - 12.0); (t117628 - Jmod((Jmod(num(add(get(box10_52567, NM(0), SITE(79591)), Value(off3_52585))), 12.0) + 12.0), 12.0)); });
(void)({ const Value t117629 = c2_52566; ({ const Value t117630[] = {Value(x02_52588), get(box10_52567, NM(33), SITE(79592))}; invoke(t117629, NM(139), SITE(79593), t117630, uint32_t(2)); }); });
{ double x_52589 = x02_52588;
for (; ({ double t117632 = x_52589; less(Value(t117632), add(right_52568, Value(12.0)), 2); }); (void)(x_52589 = (x_52589 + 12.0))) {
{
double u_52590 = ((x_52589 + off3_52585) / num(sc_52581));
(void)({ const Value t117633 = c2_52566; ({ const Value t117634[] = {Value(x_52589), Value(({ double t117640 = ({ double t117638 = ({ double t117636 = (num(y02_52584) - 14.0); (t117636 + (34.0 * std::fabs(num(({ const Value t117635[] = {Value(61.0), e_52579, Value(u_52590)}; call(G.noise_30, undefined, t117635, uint32_t(3)); }))))); }); (t117638 + (15.0 * std::fabs(num(({ const Value t117637[] = {Value(62.0), e_52579, Value((u_52590 * 2.7))}; call(G.noise_30, undefined, t117637, uint32_t(3)); }))))); }); (t117640 + (4.0 * num(({ const Value t117639[] = {Value(63.0), e_52579, Value((u_52590 * 7.0))}; call(G.noise_30, undefined, t117639, uint32_t(3)); })))); }))}; invoke(t117633, NM(138), SITE(79594), t117634, uint32_t(2)); }); });
}
} }
(void)({ const Value t117641 = c2_52566; ({ const Value t117642[] = {add(right_52568, Value(12.0)), get(box10_52567, NM(33), SITE(79595))}; invoke(t117641, NM(138), SITE(79596), t117642, uint32_t(2)); }); });
(void)({ const Value t117643 = c2_52566; invoke(t117643, NM(137), SITE(79597), nullptr, uint32_t(0)); });
(void)({ const Value t117644 = c2_52566; invoke(t117644, NM(134), SITE(79598), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t117645 = self; ({ const Value t117646[] = {K_52565}; invoke(t117645, NM(1332), SITE(79599), t117646, uint32_t(1)); }); });
return undefined;
}
// lay2 47815
Value f8353(Value z0_52732, Value z1_52733, Value k_52734, Value c2_52691, Value K_52689, Value dX_52729, Value n3_52728, Value PX_52698, Value PY_52699, Value world_52700) { Globals& G = *now_; 
bool on13_52735 = false;
(void)({ const Value t117944 = c2_52691; invoke(t117944, NM(132), SITE(79883), nullptr, uint32_t(0)); });
{ double X_52736 = (std::floor((num(get(K_52689, NM(88), SITE(79884))) / 10.0)) * 10.0);
for (; ({ double t117946 = X_52736; less(Value(t117946), get(K_52689, NM(89), SITE(79885)), 0); }); (void)(X_52736 = (X_52736 + 10.0))) {
{
Value q3_52737 = ({ const Value t117947[] = {Value((X_52736 + 5.0))}; call(k_52734, undefined, t117947, uint32_t(1)); });
if (less(q3_52737, Value(0.3), 0)) {
continue;
}
(void)(on13_52735 = true);
Value i0_52738 = ({ const Value t117948[] = {Value(Jround((({ double t117949 = X_52736; (t117949 - num(get(K_52689, NM(88), SITE(79886)))); }) / num(dX_52729)))), Value(0.0), n3_52728}; call(G.clamp_25, undefined, t117948, uint32_t(3)); }); Value i1_52739 = ({ const Value t117950[] = {Value(Jround((({ double t117951 = (X_52736 + 10.0); (t117951 - num(get(K_52689, NM(88), SITE(79887)))); }) / num(dX_52729)))), Value(0.0), n3_52728}; call(G.clamp_25, undefined, t117950, uint32_t(3)); }); Value a2_52740 = ({ Value t117952 = get(K_52689, NM(88), SITE(79888)); add(t117952, Value((num(i0_52738) * num(dX_52729)))); }); Value b_52741 = ({ Value t117953 = get(K_52689, NM(88), SITE(79889)); add(t117953, Value((num(i1_52739) * num(dX_52729)))); });
(void)({ const Value t117954 = c2_52691; ({ const Value t117955[] = {({ const Value t117956[] = {a2_52740, ({ const Value t117957[] = {i0_52738}; call(z0_52732, undefined, t117957, uint32_t(1)); })}; call(PX_52698, undefined, t117956, uint32_t(2)); }), ({ const Value t117958[] = {({ const Value t117959 = world_52700; ({ const Value t117960[] = {a2_52740}; invoke(t117959, NM(338), SITE(79890), t117960, uint32_t(1)); }); }), ({ const Value t117961[] = {i0_52738}; call(z0_52732, undefined, t117961, uint32_t(1)); })}; call(PY_52699, undefined, t117958, uint32_t(2)); })}; invoke(t117954, NM(139), SITE(79891), t117955, uint32_t(2)); }); });
(void)({ const Value t117962 = c2_52691; ({ const Value t117963[] = {({ const Value t117964[] = {b_52741, ({ const Value t117965[] = {i1_52739}; call(z0_52732, undefined, t117965, uint32_t(1)); })}; call(PX_52698, undefined, t117964, uint32_t(2)); }), ({ const Value t117966[] = {({ const Value t117967 = world_52700; ({ const Value t117968[] = {b_52741}; invoke(t117967, NM(338), SITE(79892), t117968, uint32_t(1)); }); }), ({ const Value t117969[] = {i1_52739}; call(z0_52732, undefined, t117969, uint32_t(1)); })}; call(PY_52699, undefined, t117966, uint32_t(2)); })}; invoke(t117962, NM(138), SITE(79893), t117963, uint32_t(2)); }); });
(void)({ const Value t117970 = c2_52691; ({ const Value t117971[] = {({ const Value t117972[] = {b_52741, ({ const Value t117973[] = {i1_52739}; call(z1_52733, undefined, t117973, uint32_t(1)); })}; call(PX_52698, undefined, t117972, uint32_t(2)); }), ({ const Value t117974[] = {({ const Value t117975 = world_52700; ({ const Value t117976[] = {b_52741}; invoke(t117975, NM(338), SITE(79894), t117976, uint32_t(1)); }); }), ({ const Value t117977[] = {i1_52739}; call(z1_52733, undefined, t117977, uint32_t(1)); })}; call(PY_52699, undefined, t117974, uint32_t(2)); })}; invoke(t117970, NM(138), SITE(79895), t117971, uint32_t(2)); }); });
(void)({ const Value t117978 = c2_52691; ({ const Value t117979[] = {({ const Value t117980[] = {a2_52740, ({ const Value t117981[] = {i0_52738}; call(z1_52733, undefined, t117981, uint32_t(1)); })}; call(PX_52698, undefined, t117980, uint32_t(2)); }), ({ const Value t117982[] = {({ const Value t117983 = world_52700; ({ const Value t117984[] = {a2_52740}; invoke(t117983, NM(338), SITE(79896), t117984, uint32_t(1)); }); }), ({ const Value t117985[] = {i0_52738}; call(z1_52733, undefined, t117985, uint32_t(1)); })}; call(PY_52699, undefined, t117982, uint32_t(2)); })}; invoke(t117978, NM(138), SITE(79897), t117979, uint32_t(2)); }); });
}
} }
if (on13_52735) {
(void)({ const Value t117986 = c2_52691; invoke(t117986, NM(134), SITE(79898), nullptr, uint32_t(0)); });
}
return undefined;
}
// drop 49024
Value w8437(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_53548 = c[0]; Value e_53549 = c[1]; 
(void)({ const Value t119292 = get(self, NM(191), SITE(80856)); ({ const Value t119293[] = {k_53548}; invoke(t119292, NM(471), SITE(80857), t119293, uint32_t(1)); }); });
(void)({ const Value t119294 = self; const Value t119296 = get(t119294, NM(2742), SITE(80858)); const double t119297 = (num(t119296) - (({ Value t119298 = get(e_53549, NM(736), SITE(80859)); (num(t119298) * num(get(e_53549, NM(176), SITE(80860)))); }) * 4.0)); set(t119294, NM(2742), Value(t119297), SITE(80861)); t119297; });
(void)({ Value t119301 = get(e_53549, NM(290), SITE(80864)); ({ const double t119300 = ({ const double t119299 = 0.0; set(get(e_53549, NM(290), SITE(80862)), NM(338), Value(t119299), SITE(80863)); t119299; }); set(t119301, NM(51), Value(t119300), SITE(80865)); t119300; }); });
return undefined;
}
// dyke 49379
Value w8448(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_53615 = c[0]; 
return ({ const Value t119461[] = {({ const Value t119462[] = {get(get(self, NM(32), SITE(81022)), NM(72), SITE(81023)), Value(625.0), Value((num(X_53615) / 2100.0))}; call(G.noise_30, undefined, t119462, uint32_t(3)); }), Value((-0.32)), Value((-0.18))}; call(G.ease_28, undefined, t119461, uint32_t(3)); });
}
// scale 49517
Value w8461(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_53710 = c[0]; 
if (!equal(f3_53710, get(self, NM(154), SITE(81185)))) {
{
(void)({ const Value t119689 = f3_53710; set(self, NM(154), t119689, SITE(81186)); t119689; });
for (Walk t119690(get(self, NM(573), SITE(81187))); t119690.next();) { Value r_53711 = t119690.now();
(void)({ const Value t119691 = get(r_53711, NM(78), SITE(81188)); ({ const Value t119692[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t119691, NM(134), SITE(81189), t119692, uint32_t(1)); }); });
}
}
}
return undefined;
}
// romanchurch 53976
Value w8522(const Call& c) { Globals& G = *now_; (void)c;     Value K_54100 = c[0]; Value i_54101 = c[1]; Value T4_54102 = c[2]; 
Value P14_54103 = ({ const Value t120431[] = {K_54100, T4_54102, made(SHAPE(1144), {Value(1.0), Value((less(({ const Value t120432 = T4_54102; ({ const Value t120433[] = {Value(1.0)}; invoke(t120432, NM(97), SITE(81565), t120433, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1453, undefined, t120431, uint32_t(3)); }); Value q2_54104 = listed({Value(178.0), Value(168.0), Value(150.0)});
(void)({ const Value t120434 = P14_54103; ({ const Value t120435[] = {Value(6.0), Value((-0.4)), Value(20.0), Value(8.6), Value(4.6), q2_54104, G.TERRA_1444, Value(0.0)}; invoke(t120434, NM(123), SITE(81566), t120435, uint32_t(8)); }); });
(void)({ const Value t120436 = P14_54103; ({ const Value t120437[] = {Value(9.0), Value(4.0), Value(4.0), Value(1.0), Value(4.6), Value(0.0), Value(0.8), Value(2.4), get(i_54101, NM(72), SITE(81567)), made(SHAPE(405), {Value(1.0), Value(0.5)})}; invoke(t120436, NM(214), SITE(81568), t120437, uint32_t(10)); }); });
(void)({ const Value t120438 = P14_54103; ({ const Value t120439[] = {listed({({ const Value t120440 = global(NM(126), SITE(81569)); ({ const Value t120441[] = {made(SHAPE(9), {Value(21.0)}), Value(function(w8523, "", 2, {}, 2))}; invoke(t120440, NM(127), SITE(81570), t120441, uint32_t(2)); }); })}), listed({Value(206.0), Value(196.0), Value(176.0)}), Value(0.9)}; invoke(t120438, NM(205), SITE(81571), t120439, uint32_t(3)); }); });
(void)({ const Value t120442 = P14_54103; ({ const Value t120443[] = {listed({listed({Value(26.0), Value((-0.4))}), listed({Value(26.0), Value(6.0)}), listed({Value(28.0), Value(7.6)}), listed({Value(30.0), Value(6.0)}), listed({Value(30.0), Value((-0.4))})}), q2_54104}; invoke(t120442, NM(203), SITE(81572), t120443, uint32_t(2)); }); });
(void)({ const Value t120444[] = {P14_54103, Value(0.0), Value((-0.4)), Value((26.0 + (4.0 * num(({ const Value t120445 = T4_54102; ({ const Value t120446[] = {Value(2.0)}; invoke(t120445, NM(97), SITE(81573), t120446, uint32_t(1)); }); }))))), Value(5.4), get(i_54101, NM(72), SITE(81574)), Value((less(({ const Value t120447 = T4_54102; ({ const Value t120448[] = {Value(3.0)}; invoke(t120447, NM(97), SITE(81575), t120448, uint32_t(1)); }); }), Value(0.6), 0) ? 0.0 : 2.0)), q2_54104}; call(G.bell3_1455, undefined, t120444, uint32_t(8)); });
(void)({ const Value t120449 = P14_54103; ({ const Value t120450[] = {listed({listed({Value(7.0), Value((-0.4))}), listed({Value(7.0), Value(1.7)}), listed({Value(7.8), Value(2.5)}), listed({Value(8.6), Value(1.7)}), listed({Value(8.6), Value((-0.4))})}), listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t120449, NM(203), SITE(81576), t120450, uint32_t(2)); }); });
(void)({ const Value t120451 = P14_54103; ({ const Value t120452[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(5.4), Value(26.0)}), listed({Value(5.4), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t120451, NM(212), SITE(81577), t120452, uint32_t(3)); }); });
for (Walk t120453(listed({Value((-7.0)), Value((-11.0)), Value(35.0)})); t120453.next();) { Value a2_54107 = t120453.now();
if (less(get(get(K_54100, NM(91), SITE(81578)), NM(338), SITE(81579)), Value(900.0), 0)) {
(void)({ const Value t120454[] = {P14_54103, a2_54107, Value((-0.4)), Value((13.0 + (4.0 * num(({ const Value t120455[] = {get(i_54101, NM(72), SITE(81580)), a2_54107}; call(G.hash_29, undefined, t120455, uint32_t(2)); }))))), Value(double(i32(num(a2_54107)) & i32(3.0)))}; call(G.cypress_1451, undefined, t120454, uint32_t(5)); });
} else {
(void)({ const Value t120456 = P14_54103; ({ const Value t120457[] = {a2_54107, Value(0.0), Value((11.0 + (5.0 * num(({ const Value t120458[] = {get(i_54101, NM(72), SITE(81581)), a2_54107}; call(G.hash_29, undefined, t120458, uint32_t(2)); }))))), TX(90), Value(double(i32(num(a2_54107)) & i32(3.0)))}; invoke(t120456, NM(221), SITE(81582), t120457, uint32_t(5)); }); });
}
}
return undefined;
}
// room 58287
Value w8937(const Call& c) { (void)c;      
return made(SHAPE(1463), {Value((-6.8)), Value(7.8), Value(2.75), listed({listed({Value((-6.3)), Value(0.7), Value(4.9), Value(1.9), Value(2.0)}), listed({Value(1.0), Value(0.7), Value(5.2), Value(1.9), Value(2.0)})}), listed({Value((-0.75)), Value(1.35), Value(2.35), TX(79)}), listed({Value(196.0), Value(160.0), Value(116.0)}), listed({Value(126.0), Value(98.0), Value(72.0)}), listed({Value(112.0), Value(78.0), Value(52.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})});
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
// fossilhall 61416
Value w9193(const Call& c) { Globals& G = *now_; (void)c;     Value K_57523 = c[0]; Value i_57524 = c[1]; Value T4_57525 = c[2]; 
Value P14_57526 = ({ const Value t129006[] = {K_57523, T4_57525}; call(G.kit3_1717, undefined, t129006, uint32_t(2)); }); Value q2_57527 = listed({Value(206.0), Value(172.0), Value(140.0)});
(void)({ const Value t129007 = P14_57526; ({ const Value t129008[] = {Value((-22.0)), Value((-0.5)), Value(42.0), Value(4.2), q2_57527}; invoke(t129007, NM(204), SITE(86826), t129008, uint32_t(5)); }); });
(void)({ const Value t129009 = P14_57526; ({ const Value t129010[] = {Value((-24.0)), Value(3.7), Value(46.0), Value(1.0), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t129009, NM(204), SITE(86827), t129010, uint32_t(5)); }); });
(void)({ const Value t129011 = P14_57526; ({ const Value t129012[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value(10.0), Value(7.0)}), listed({Value(10.0), Value(0.0)})}), ({ const Value t129013 = K_57523; ({ const Value t129014[] = {({ const Value t129015 = K_57523; ({ const Value t129016[] = {({ const Value t129017 = get(K_57523, NM(190), SITE(86828)); ({ const Value t129018[] = {listed({Value(110.0), Value(134.0), Value(140.0)})}; invoke(t129017, NM(229), SITE(86829), t129018, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.75 * num(({ const Value t129019 = get(K_57523, NM(190), SITE(86830)); ({ const Value t129020[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t129019, NM(171), SITE(86831), t129020, uint32_t(4)); }); }))))}; invoke(t129015, NM(189), SITE(86832), t129016, uint32_t(3)); }); })}; invoke(t129013, NM(188), SITE(86833), t129014, uint32_t(1)); }); })}; invoke(t129011, NM(203), SITE(86834), t129012, uint32_t(2)); }); });
(void)({ const Value t129021 = P14_57526; ({ const Value t129022[] = {Value((-6.6)), Value(7.0), Value(17.2), Value(0.8), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t129021, NM(204), SITE(86835), t129022, uint32_t(5)); }); });
Value b_57528 = listed({Value(226.0), Value(214.0), Value(190.0)});
(void)({ const Value t129023 = P14_57526; ({ const Value t129024[] = {({ Arr* t129025 = array(4); t129025->push(listed({listed({Value((-4.6)), Value(3.6)}), listed({Value((-2.0)), Value(3.6)}), listed({Value(1.0), Value(4.2)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.0), Value(4.9)}), listed({Value(7.6), Value(5.6)})})); t129025->push(listed({listed({Value(1.0), Value(4.2)}), listed({Value(0.6), Value(0.3)})})); t129025->push(listed({listed({Value(3.6), Value(4.0)}), listed({Value(4.0), Value(0.3)})})); spread(t129025, ({ const Value t129026 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t129027[] = {Value(function(w9194, "", 1, {}, 2))}; invoke(t129026, NM(41), SITE(86836), t129027, uint32_t(1)); }); })); Value{t129025}; }), b_57528, Value(Jmax(1.4, (0.3 * num(get(P14_57526, NM(191), SITE(86837))))))}; invoke(t129023, NM(205), SITE(86838), t129024, uint32_t(3)); }); });
(void)({ const Value t129028 = P14_57526; ({ const Value t129029[] = {listed({listed({Value(7.2), Value(5.2)}), listed({Value(7.6), Value(6.1)}), listed({Value(9.2), Value(5.7)}), listed({Value(9.2), Value(5.2)})}), b_57528, Value(false)}; invoke(t129028, NM(203), SITE(86839), t129029, uint32_t(3)); }); });
(void)({ const Value t129030 = P14_57526; ({ const Value t129031[] = {({ const Value t129032 = listed({Value((-2.0)), Value(2.0), Value(6.0)}); ({ const Value t129033[] = {Value(function(w9195, "", 1, {}, 2))}; invoke(t129032, NM(41), SITE(86840), t129033, uint32_t(1)); }); }), listed({Value(150.0), Value(100.0), Value(80.0)}), Value(1.0)}; invoke(t129030, NM(205), SITE(86841), t129031, uint32_t(3)); }); });
(void)({ const Value t129034 = P14_57526; ({ const Value t129035[] = {Value((-20.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.6), Value(0.0), Value(2.2), Value(1.5), get(i_57524, NM(72), SITE(86842))}; invoke(t129034, NM(214), SITE(86843), t129035, uint32_t(9)); }); });
(void)({ const Value t129036 = P14_57526; ({ const Value t129037[] = {Value((-18.0)), Value(4.7), Value(8.0), Value(1.7), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t129036, NM(204), SITE(86844), t129037, uint32_t(5)); }); });
(void)({ const Value t129038 = P14_57526; ({ const Value t129039[] = {TX(7007), Value((-14.0)), Value(4.95), Value(1.3), listed({Value(240.0), Value(226.0), Value(200.0)})}; invoke(t129038, NM(60), SITE(86845), t129039, uint32_t(5)); }); });
(void)({ const Value t129040 = P14_57526; ({ const Value t129041[] = {listed({listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.0), Value(9.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.0)}; invoke(t129040, NM(205), SITE(86846), t129041, uint32_t(3)); }); });
(void)({ const Value t129042 = P14_57526; ({ const Value t129043[] = {listed({listed({Value(25.0), Value(9.0)}), listed({Value(28.0), Value(8.8)}), listed({Value(28.0), Value(7.2)}), listed({Value(25.0), Value(7.2)})}), listed({Value(80.0), Value(110.0), Value(140.0)})}; invoke(t129042, NM(203), SITE(86847), t129043, uint32_t(2)); }); });
(void)({ const Value t129044 = K_57523; ({ const Value t129045[] = {made(SHAPE(415), {TX(6991), Value((num(get(i_57524, NM(81), SITE(86848))) - 15.0)), Value(1.0), Value(0.0), Value(10.6), TX(6992), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_57524, NM(74), SITE(86849))) - 1.0)), Value(function(w9196, "", 1, {K_57523, i_57524}, 2))}; invoke(t129044, NM(1442), SITE(86850), t129045, uint32_t(3)); }); });
(void)({ const Value t129046[] = {K_57523, i_57524, Value((num(get(i_57524, NM(74), SITE(86851))) - 1.0)), listed({listed({Value((-5.0)), made(SHAPE(1500), {Value(0.72), Value(1.0)})}), listed({Value((-3.8)), made(SHAPE(1500), {Value(0.7), Value(1.0)})}), listed({Value((-2.6)), made(SHAPE(1500), {Value(0.74), Value(1.0)})}), listed({Value((-1.0)), made(SHAPE(1445), {Value((-1.0)), Value(2.0), TX(291)})})})}; call(G.people3_1723, undefined, t129046, uint32_t(4)); });
return undefined;
}
// cairns 61951
Value w9266(const Call& c) { Globals& G = *now_; (void)c;     Value K_57896 = c[0]; Value q2_57897 = c[1]; Value T4_57898 = c[2]; 
Value P14_57899 = f89(K_57896, T4_57898, undefined);
for (Walk t129919(listed({listed({Value((-1.6)), Value(5.0)}), listed({Value(0.0), Value(7.0)}), listed({Value(1.5), Value(4.0)})})); t129919.next();) { const Value t129920 = listOf(t129919.now()); Value a2_57900 = element(t129920, 0.0); Value n3_57901 = element(t129920, 1.0);
{ double e_57902 = 0.0;
for (; less(Value(e_57902), n3_57901, 0); (e_57902 = (e_57902 + 1.0))) {
(void)({ const Value t129922 = P14_57899; ({ const Value t129923[] = {add(a2_57900, Value((0.06 * std::sin(num(add(Value((e_57902 * 3.0)), a2_57900)))))), Value((0.1 + (e_57902 * 0.17))), Value((0.3 - (e_57902 * 0.033))), Value(0.1), (truthy(double(i32(e_57902) & i32(1.0))) ? listed({Value(178.0), Value(142.0), Value(122.0)}) : listed({Value(204.0), Value(170.0), Value(148.0)}))}; invoke(t129922, NM(208), SITE(87450), t129923, uint32_t(5)); }); });
} }
}
if (truthy(({ const Value t129927 = ({ const Value t129924[] = {K_57896}; call(G.out4_1740, undefined, t129924, uint32_t(1)); }); !truthy(t129927) ? t129927 : Value(less(({ const Value t129925 = T4_57898; ({ const Value t129926[] = {Value(2.0)}; invoke(t129925, NM(97), SITE(87451), t129926, uint32_t(1)); }); }), Value(0.7), 0)); }))) {
(void)({ const Value t129928[] = {K_57896, q2_57897, Value(2.6), made(SHAPE(1490), {TX(608), Value((-1.0)), Value(2.0)})}; call(G.one4_1743, undefined, t129928, uint32_t(4)); });
}
return undefined;
}
// function 62308
Value w9300(const Call& c) { (void)c;     Value a2_58099 = c[0]; 
return listed({listed({a2_58099, Value(0.0)}), listed({Value((num(a2_58099) - 0.1)), Value(1.3)})});
}
// snowboarders 62433
Value w9316(const Call& c) { Globals& G = *now_; (void)c;     Value K_58182 = c[0]; Value q2_58183 = c[1]; Value T4_58184 = c[2]; 
Value P14_58185 = f89(K_58182, T4_58184, undefined);
(void)({ const Value t130641[] = {K_58182, q2_58183, Value((-5.0)), TX(1913), Value(4.8), ({ Value t130642 = G.PAINT2_1747; element(t130642, Jmod((std::fabs(num(get(q2_58183, NM(78), SITE(87880)))) + 3.0), 7.0)); })}; call(G.lying_1748, undefined, t130641, uint32_t(6)); });
{ double e_58186 = 0.0;
for (; (e_58186 < 3.0); (e_58186 = (e_58186 + 1.0))) {
{
(void)({ const Value t130644[] = {K_58182, q2_58183, Value((e_58186 * 1.6)), made(SHAPE(1445), {Value((truthy(double(i32(e_58186) & i32(1.0))) ? (-1.0) : 1.0)), Value(3.0), ({ Value t130645 = listed({TX(7070), TX(6281), TX(7071)}); element(t130645, e_58186); })}), Value(e_58186)}; call(G.one4_1743, undefined, t130644, uint32_t(5)); });
(void)({ const Value t130646 = P14_58185; ({ const Value t130647[] = {Value(((e_58186 * 1.6) + 0.5)), Value(0.0), Value(0.26), Value(1.55), ({ Value t130648 = listed({listed({Value(80.0), Value(160.0), Value(170.0)}), listed({Value(214.0), Value(90.0), Value(120.0)}), listed({Value(236.0), Value(180.0), Value(70.0)})}); element(t130648, e_58186); })}; invoke(t130646, NM(204), SITE(87881), t130647, uint32_t(5)); }); });
}
} }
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
// cushion 64205
Value w9457(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58983 = c[0]; Value x_58984 = c[1]; Value y_58985 = c[2]; Value rx_58986 = c[3]; Value ry_58987 = c[4]; Value t132644 = c[5]; if (t132644.undef()) t132644 = Value(9.0); Value n3_58988 = t132644; 
Value l_58989 = listed({listed({Value((num(x_58984) - num(rx_58986))), y_58985})});
{ double e_58990 = 0.0;
for (; less(Value(e_58990), n3_58988, 2); (e_58990 = (e_58990 + 1.0))) {
{
double u_58991 = (e_58990 / num(n3_58988)); double a2_58992 = (M_PI * (1.0 - u_58991));
(void)({ const Value t132646 = l_58989; ({ const Value t132647[] = {listed({add(x_58984, Value(({ double t132649 = (std::cos(a2_58992) * num(rx_58986)); (t132649 * (0.94 + (0.1 * num(({ const Value t132648[] = {s2_58983, Value(e_58990)}; call(G.hash_29, undefined, t132648, uint32_t(2)); }))))); }))), add(y_58985, Value(({ double t132651 = (Jpow(std::sin(a2_58992), 0.7) * num(ry_58987)); (t132651 * (0.8 + (0.34 * num(({ const Value t132650[] = {s2_58983, Value(e_58990), Value(2.0)}; call(G.hash_29, undefined, t132650, uint32_t(3)); }))))); })))})}; invoke(t132646, NM(5), SITE(89117), t132647, uint32_t(1)); }); });
}
} }
(void)({ const Value t132652 = l_58989; ({ const Value t132653[] = {listed({add(x_58984, rx_58986), y_58985})}; invoke(t132652, NM(5), SITE(89118), t132653, uint32_t(1)); }); });
{ double e_58993 = 1.0;
for (; (e_58993 < 6.0); (e_58993 = (e_58993 + 1.0))) {
(void)({ const Value t132655 = l_58989; ({ const Value t132656[] = {listed({Value(({ Value t132658 = add(x_58984, rx_58986); (num(t132658) - (({ double t132657 = (2.0 * num(rx_58986)); (t132657 * e_58993); }) / 6.0)); })), Value((num(y_58985) - ({ double t132660 = (num(ry_58987) * 0.22); (t132660 * num(({ const Value t132659[] = {s2_58983, Value(e_58993), Value(3.0)}; call(G.hash_29, undefined, t132659, uint32_t(3)); }))); })))})}; invoke(t132655, NM(5), SITE(89119), t132656, uint32_t(1)); }); });
} }
return l_58989;
}
// protea 64391
Value w9486(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59187 = c[0]; 
Value L2_59188 = Value(array()); Value W6_59189 = Value(array());
{ double i_59190 = 0.0;
for (; (i_59190 < 6.0); (i_59190 = (i_59190 + 1.0))) {
{
double a2_59191 = ((-1.0) + ((2.0 * i_59190) / 5.0)); double x_59192 = (std::sin(a2_59191) * 0.5); double y_59193 = (0.4 + ((std::cos(a2_59191) * 0.34) * (0.8 + (0.4 * num(({ const Value t132894[] = {s2_59187, Value(i_59190)}; call(G.hash_29, undefined, t132894, uint32_t(2)); }))))));
(void)({ const Value t132895 = L2_59188; ({ const Value t132896[] = {({ const Value t132897[] = {Value(({ double t132898 = (num(s2_59187) * 5.0); (t132898 + i_59190); })), Value(x_59192), Value(y_59193), Value(0.2), Value(0.2), Value(11.0), Value(0.24)}; call(G.lobe_1795, undefined, t132897, uint32_t(7)); })}; invoke(t132895, NM(5), SITE(89168), t132896, uint32_t(1)); }); });
if (less(({ const Value t132899[] = {s2_59187, Value(i_59190), Value(7.0)}; call(G.hash_29, undefined, t132899, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t132900 = W6_59189; ({ const Value t132901[] = {listed({listed({Value((x_59192 - 0.05)), Value((y_59193 + 0.14))}), listed({Value((x_59192 - 0.07)), Value((y_59193 + 0.25))}), listed({Value(x_59192), Value((y_59193 + 0.3))}), listed({Value((x_59192 + 0.07)), Value((y_59193 + 0.25))}), listed({Value((x_59192 + 0.05)), Value((y_59193 + 0.14))})})}; invoke(t132900, NM(5), SITE(89169), t132901, uint32_t(1)); }); });
}
}
} }
return ({ const Value t132902[] = {L2_59188, W6_59189}; call(G.many2_1793, undefined, t132902, uint32_t(2)); });
}
// craft 65041
Value w9605(const Call& c) { Globals& G = *now_; (void)c;     Value K_59614 = c[0]; Value q2_59615 = c[1]; Value T4_59616 = c[2]; 
Value P14_59617 = ({ const Value t133770[] = {K_59614, q2_59615, T4_59616}; call(G.straight2_1836, undefined, t133770, uint32_t(3)); }); Value wood4_59618 = ({ const Value t133771 = T4_59616; ({ const Value t133772[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t133771, NM(134), SITE(89668), t133772, uint32_t(1)); }); });
(void)({ const Value t133773[] = {K_59614, P14_59617, Value(0.0), Value(4.4), Value(2.2), ({ const Value t133774 = T4_59616; ({ const Value t133775[] = {listed({Value(170.0), Value(142.0), Value(96.0)})}; invoke(t133774, NM(134), SITE(89669), t133775, uint32_t(1)); }); })}; call(G.shade4_1846, undefined, t133773, uint32_t(6)); });
(void)({ const Value t133776 = P14_59617; ({ const Value t133777[] = {listed({listed({listed({Value((-2.0)), Value(1.55)}), listed({Value(2.0), Value(1.62)})})}), wood4_59618, Value(1.4)}; invoke(t133776, NM(205), SITE(89670), t133777, uint32_t(3)); }); });
{ double e_59619 = 0.0;
for (; (e_59619 < 6.0); (e_59619 = (e_59619 + 1.0))) {
{
double a2_59620 = ((-1.85) + (e_59619 * 0.66)); Value col_59621 = ({ const Value t133779 = T4_59616; ({ const Value t133780[] = {({ Value t133783 = listed({listed({Value(196.0), Value(92.0), Value(58.0)}), listed({Value(232.0), Value(218.0), Value(190.0)}), listed({Value(70.0), Value(110.0), Value(116.0)}), listed({Value(214.0), Value(168.0), Value(80.0)})}); element(t133783, double(i32((num(({ const Value t133781 = T4_59616; ({ const Value t133782[] = {Value((10.0 + e_59619))}; invoke(t133781, NM(97), SITE(89671), t133782, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t133779, NM(134), SITE(89672), t133780, uint32_t(1)); }); });
(void)({ const Value t133784 = P14_59617; ({ const Value t133785[] = {listed({listed({Value(a2_59620), Value(1.56)}), listed({Value(a2_59620), Value(0.86)}), listed({Value((a2_59620 + 0.5)), Value(0.88)}), listed({Value((a2_59620 + 0.5)), Value(1.58)})}), col_59621}; invoke(t133784, NM(203), SITE(89673), t133785, uint32_t(2)); }); });
(void)({ const Value t133786 = P14_59617; ({ const Value t133787[] = {listed({listed({listed({Value(a2_59620), Value(1.34)}), listed({Value((a2_59620 + 0.25)), Value(1.12)}), listed({Value((a2_59620 + 0.5)), Value(1.34)})}), listed({listed({Value(a2_59620), Value(1.16)}), listed({Value((a2_59620 + 0.25)), Value(0.94)}), listed({Value((a2_59620 + 0.5)), Value(1.16)})})}), ({ const Value t133788 = K_59614; ({ const Value t133789[] = {G.BLACK8_1826, Value(0.4)}; invoke(t133788, NM(188), SITE(89674), t133789, uint32_t(2)); }); }), Value(0.9)}; invoke(t133786, NM(205), SITE(89675), t133787, uint32_t(3)); }); });
}
} }
{ double e_59622 = 0.0;
for (; (e_59622 < 5.0); (e_59622 = (e_59622 + 1.0))) {
{
double a2_59623 = ((-1.7) + (e_59622 * 0.8));
(void)({ const Value t133791 = P14_59617; ({ const Value t133792[] = {listed({listed({Value((a2_59623 - 0.2)), Value(0.0)}), listed({Value((a2_59623 - 0.28)), Value(0.2)}), listed({Value((a2_59623 - 0.12)), Value(0.42)}), listed({Value((a2_59623 + 0.12)), Value(0.42)}), listed({Value((a2_59623 + 0.28)), Value(0.2)}), listed({Value((a2_59623 + 0.2)), Value(0.0)})}), ({ const Value t133793 = T4_59616; ({ const Value t133794[] = {({ Value t133795 = listed({listed({Value(176.0), Value(108.0), Value(74.0)}), listed({Value(146.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(150.0), Value(104.0)})}); element(t133795, Jmod(e_59622, 3.0)); })}; invoke(t133793, NM(134), SITE(89676), t133794, uint32_t(1)); }); })}; invoke(t133791, NM(203), SITE(89677), t133792, uint32_t(2)); }); });
}
} }
(void)({ Value t133796 = add(get(q2_59615, NM(81), SITE(89678)), Value(2.9)); Value t133797 = get(q2_59615, NM(74), SITE(89679)); Value t133798 = get(q2_59615, NM(78), SITE(89680)); f2462(K_59614, t133796, t133797, t133798, made(SHAPE(1117), {TX(847), TX(1025), Value((-1.0))})); });
if (less(({ const Value t133799 = T4_59616; ({ const Value t133800[] = {Value(4.0)}; invoke(t133799, NM(97), SITE(89681), t133800, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t133801 = K_59614; ({ const Value t133802[] = {Value((num(get(q2_59615, NM(81), SITE(89682))) - 2.9)), Value((num(get(q2_59615, NM(74), SITE(89683))) - 0.4)), ({ Obj* t133803 = object(4); copyInto(t133803, ({ const Value t133804 = K_59614; ({ const Value t133805[] = {add(get(q2_59615, NM(78), SITE(89684)), Value(5.0))}; invoke(t133804, NM(323), SITE(89685), t133805, uint32_t(1)); }); })); t133803->put(NM(105), TX(1670)); t133803->put(NM(104), TX(7199)); t133803->put(NM(10), TX(607)); Value{t133803}; })}; invoke(t133801, NM(96), SITE(89686), t133802, uint32_t(3)); }); });
}
return undefined;
}
// wide2 65321
Value w9636(const Call& c) { (void)c;     Value K_59783 = c[0]; Value i_59784 = c[1]; Value a2_59785 = c[2]; Value b_59786 = c[3]; 
return Value((({ Value t134319 = ({ const Value t134317 = K_59783; ({ const Value t134318[] = {add(get(i_59784, NM(81), SITE(90015)), b_59786), get(i_59784, NM(74), SITE(90016))}; invoke(t134317, NM(260), SITE(90017), t134318, uint32_t(2)); }); }); less(t134319, Value((num(get(get(K_59783, NM(204), SITE(90018)), NM(0), SITE(90019))) - 40.0)), 1); }) && ({ Value t134322 = ({ const Value t134320 = K_59783; ({ const Value t134321[] = {add(get(i_59784, NM(81), SITE(90020)), a2_59785), get(i_59784, NM(74), SITE(90021))}; invoke(t134320, NM(260), SITE(90022), t134321, uint32_t(2)); }); }); less(t134322, add(get(K_59783, NM(264), SITE(90023)), Value(40.0)), 0); })));
}
// onStreet 66557
Value w9735(const Call& c) { (void)c;     Value g_60376 = c[0]; Value t136205 = c[1]; if (t136205.undef()) t136205 = Value(12.0); Value w_60377 = t136205; Value t136206 = c[2]; if (t136206.undef()) t136206 = Value(false); Value always_60378 = t136206; Value t136207 = c[3]; if (t136207.undef()) t136207 = null; Value heap5_60379 = t136207; 
return Value(function(w9736, "", 3, {heap5_60379, w_60377, g_60376, always_60378}, 2));
}
// monkeys 69304
Value w9973(const Call& c) { Globals& G = *now_; (void)c;     Value K_61783 = c[0]; Value q2_61784 = c[1]; Value T4_61785 = c[2]; 
double n3_61786 = (3.0 + double(i32((num(({ const Value t140090 = T4_61785; ({ const Value t140091[] = {Value(1.0)}; invoke(t140090, NM(97), SITE(93769), t140091, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_61787 = 0.0;
for (; (j_61787 < n3_61786); (j_61787 = (j_61787 + 1.0))) {
{
bool go4_61788 = less(({ const Value t140093 = T4_61785; ({ const Value t140094[] = {Value((3.0 + j_61787))}; invoke(t140093, NM(97), SITE(93770), t140094, uint32_t(1)); }); }), Value(0.35), 0); double u_61789 = ({ double t140095 = (num(get(K_61783, NM(94), SITE(93771))) * 0.3); (t140095 + (j_61787 * 2.0)); }); Value X_61790 = add(({ Value t140096 = get(q2_61784, NM(81), SITE(93772)); add(t140096, Value(((j_61787 - (n3_61786 / 2.0)) * 1.5))); }), Value((go4_61788 ? (std::sin(u_61789) * 3.0) : 0.0)));
(void)({ const Value t140097 = K_61783; ({ const Value t140098[] = {(go4_61788 ? TX(1018) : TX(564)), X_61790, get(q2_61784, NM(74), SITE(93773)), made(SHAPE(1632), {Value((go4_61788 ? ((std::cos(u_61789) > 0.0) ? 1.0 : (-1.0)) : (truthy(double(i32(j_61787) & i32(1.0))) ? (-1.0) : 1.0))), (go4_61788 ? Value(((((std::sin(u_61789) * 3.0) * ((std::cos(u_61789) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t140100 = (num(({ const Value t140099 = get(q2_61784, NM(78), SITE(93774)); truthy(t140099) ? t140099 : Value(1.0); })) * 7.0); (t140100 + j_61787); })), (go4_61788 ? Value(0.0) : ({ const Value t140101[] = {Value(std::sin(({ double t140102 = (num(get(K_61783, NM(94), SITE(93775))) * 0.17); (t140102 + (j_61787 * 2.0)); }))), Value(0.3), Value(0.5)}; call(G.ease_28, undefined, t140101, uint32_t(3)); })), ({ Value t140103 = listed({TX(7298), TX(7299), TX(7300)}); element(t140103, Jmod(j_61787, 3.0)); }), TX(7301), Value(({ double t140104 = (num(get(K_61783, NM(94), SITE(93776))) * 1.5); (t140104 + j_61787); }))})}; invoke(t140097, NM(914), SITE(93777), t140098, uint32_t(4)); }); });
}
} }
(void)({ const Value t140106 = ({ const Value t140105[] = {K_61783, get(T4_61785, NM(0), SITE(93778)), get(T4_61785, NM(33), SITE(93779)), get(T4_61785, NM(191), SITE(93780)), get(T4_61785, NM(196), SITE(93781))}; call(G.pen4_1916, undefined, t140105, uint32_t(5)); }); ({ const Value t140107[] = {listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.3), Value(0.3)}), listed({Value(2.6), Value(0.24)}), listed({Value(2.86), Value(0.32)}), listed({Value(2.8), Value(0.0)})}), ({ const Value t140108 = T4_61785; ({ const Value t140109[] = {listed({Value(214.0), Value(120.0), Value(70.0)})}; invoke(t140108, NM(134), SITE(93782), t140109, uint32_t(1)); }); })}; invoke(t140106, NM(203), SITE(93783), t140107, uint32_t(2)); }); });
return undefined;
}
// latex 71445
Value w10101(const Call& c) { Globals& G = *now_; (void)c;     Value K_62761 = c[0]; Value q2_62762 = c[1]; Value T4_62763 = c[2]; 
Value P14_62764 = ({ const Value t142972[] = {K_62761, get(T4_62763, NM(0), SITE(95547)), get(T4_62763, NM(33), SITE(95548)), get(T4_62763, NM(191), SITE(95549)), get(T4_62763, NM(196), SITE(95550))}; call(G.pen4_1916, undefined, t142972, uint32_t(5)); }); Value f3_62765 = get(T4_62763, NM(134), SITE(95551));
(void)({ const double t142973 = 0.9; set(get(K_62761, NM(99), SITE(95552)), NM(135), Value(t142973), SITE(95553)); t142973; });
(void)({ const Value t142974 = P14_62764; ({ const Value t142975[] = {({ const Value t142978 = ({ const Value t142976 = listed({Value((-3.6)), Value(0.0), Value(3.6)}); ({ const Value t142977[] = {Value(function(w10102, "", 1, {}, 2))}; invoke(t142976, NM(41), SITE(95554), t142977, uint32_t(1)); }); }); ({ const Value t142979[] = {listed({listed({listed({Value((-3.8)), Value(1.9)}), listed({Value(3.8), Value(1.9)})}), listed({listed({Value((-3.8)), Value(1.0)}), listed({Value(3.8), Value(1.0)})})})}; invoke(t142978, NM(360), SITE(95555), t142979, uint32_t(1)); }); }), ({ const Value t142980[] = {listed({Value(150.0), Value(122.0), Value(86.0)})}; call(f3_62765, undefined, t142980, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T4_62763, NM(191), SITE(95556))))))}; invoke(t142974, NM(205), SITE(95557), t142975, uint32_t(3)); }); });
{ double j_62767 = 0.0;
for (; (j_62767 < 2.0); (j_62767 = (j_62767 + 1.0))) {
{ double e_62768 = 0.0;
for (; (e_62768 < 11.0); (e_62768 = (e_62768 + 1.0))) {
{
double a2_62769 = ((-3.4) + (e_62768 * 0.62)); double s2_62770 = (0.03 * std::sin(({ double t142983 = (num(get(K_62761, NM(94), SITE(95558))) * 1.4); (t142983 + e_62768); })));
(void)({ const Value t142984 = P14_62764; ({ const Value t142985[] = {listed({listed({Value(a2_62769), Value((1.88 - (j_62767 * 0.9)))}), listed({Value((a2_62769 + 0.48)), Value((1.88 - (j_62767 * 0.9)))}), listed({Value(((a2_62769 + 0.48) + s2_62770)), Value((1.12 - (j_62767 * 0.9)))}), listed({Value((a2_62769 + s2_62770)), Value((1.12 - (j_62767 * 0.9)))})}), ({ const Value t142986[] = {((double(i32(num(({ double t142988 = e_62768; add(Value(t142988), get(q2_62762, NM(78), SITE(95559))); }))) & i32(3.0)) == 0.0) ? listed({Value(172.0), Value(122.0), Value(72.0)}) : (truthy(Jmod(({ double t142987 = e_62768; (t142987 + j_62767); }), 3.0)) ? listed({Value(226.0), Value(214.0), Value(182.0)}) : listed({Value(206.0), Value(176.0), Value(122.0)})))}; call(f3_62765, undefined, t142986, uint32_t(1)); })}; invoke(t142984, NM(203), SITE(95560), t142985, uint32_t(2)); }); });
}
} }
} }
(void)({ const Value t142989 = K_62761; ({ const Value t142990[] = {add(get(q2_62762, NM(81), SITE(95561)), Value(4.7)), get(q2_62762, NM(74), SITE(95562)), ({ Obj* t142991 = object(3); copyInto(t142991, ({ const Value t142992 = K_62761; ({ const Value t142993[] = {get(q2_62762, NM(78), SITE(95563))}; invoke(t142992, NM(323), SITE(95564), t142993, uint32_t(1)); }); })); t142991->put(NM(84), TX(638)); t142991->put(NM(85), Value((-1.0))); Value{t142991}; })}; invoke(t142989, NM(96), SITE(95565), t142990, uint32_t(3)); }); });
return undefined;
}
// function 72083
Value w10141(const Call& c) { (void)c;   const Value r_62997 = c.fn->held_()[0];  Value a2_63006 = c[0]; 
return ({ const Value t143446[] = {add(a2_63006, Value(20.0))}; call(r_62997, undefined, t143446, uint32_t(1)); });
}
// squarefire 72457
Value w10177(const Call& c) { Globals& G = *now_; (void)c;     Value K_63278 = c[0]; Value i_63279 = c[1]; Value T4_63280 = c[2]; 
Value P14_63281 = ({ const Value t144321[] = {K_63278, i_63279, T4_63280}; call(G.PT2_2025, undefined, t144321, uint32_t(3)); }); const Value t144322 = K_63278; needObject(t144322); Value L2_63282 = get(t144322, NM(190), SITE(96303)); Value c2_63283 = get(t144322, NM(99), SITE(96304)); Value time_63284 = get(t144322, NM(94), SITE(96305)); double t_63285 = Jmod((Jmod(num(get(get(K_63278, NM(92), SITE(96306)), NM(93), SITE(96307))), 24.0) + 24.0), 24.0); Value eve6_63286 = ({ Value t144325 = ({ const Value t144323[] = {Value(t_63285), Value(16.5), Value(18.5)}; call(G.ease_28, undefined, t144323, uint32_t(3)); }); add(t144325, Value(((t_63285 < 6.0) ? (1.0 - num(({ const Value t144324[] = {Value(t_63285), Value(0.6), Value(2.0)}; call(G.ease_28, undefined, t144324, uint32_t(3)); }))) : 0.0))); });
{ double y_63287 = 1.0;
for (; (y_63287 >= 0.0); (y_63287 = (y_63287 - 1.0))) {
{ double e_63288 = 0.0;
for (; (e_63288 < 7.0); (e_63288 = (e_63288 + 1.0))) {
{
double a2_63289 = ({ double t144328 = ((-23.0) + (e_63288 * 6.6)); (t144328 + (y_63287 * 3.0)); }); double b_63290 = (y_63287 * 1.5);
(void)({ const Value t144329 = P14_63281; ({ const Value t144330[] = {listed({listed({listed({Value(a2_63289), Value(b_63290)}), listed({Value(a2_63289), Value((b_63290 + 2.4))})}), listed({listed({Value((a2_63289 + 5.0)), Value(b_63290)}), listed({Value((a2_63289 + 5.0)), Value((b_63290 + 2.4))})})}), ({ const Value t144331 = T4_63280; ({ const Value t144332[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t144331, NM(197), SITE(96308), t144332, uint32_t(1)); }); }), Value(1.0)}; invoke(t144329, NM(205), SITE(96309), t144330, uint32_t(3)); }); });
(void)({ const Value t144333 = P14_63281; ({ const Value t144334[] = {listed({listed({Value((a2_63289 - 0.3)), Value((b_63290 + 2.3))}), listed({Value(a2_63289), Value((b_63290 + 3.0))}), listed({Value((a2_63289 + 5.0)), Value((b_63290 + 3.0))}), listed({Value((a2_63289 + 5.3)), Value((b_63290 + 2.3))})}), ({ const Value t144335 = T4_63280; ({ const Value t144336[] = {({ Value t144338 = listed({listed({Value(232.0), Value(228.0), Value(214.0)}), listed({Value(214.0), Value(158.0), Value(72.0)}), listed({Value(196.0), Value(82.0), Value(60.0)})}); element(t144338, Jmod(({ double t144337 = e_63288; (t144337 + y_63287); }), 3.0)); })}; invoke(t144335, NM(197), SITE(96310), t144336, uint32_t(1)); }); })}; invoke(t144333, NM(203), SITE(96311), t144334, uint32_t(2)); }); });
(void)({ const Value t144339 = P14_63281; ({ const Value t144340[] = {Value((a2_63289 + 0.3)), Value(b_63290), Value(4.4), Value(0.9), ({ const Value t144341 = T4_63280; ({ const Value t144342[] = {listed({Value(176.0), Value(152.0), Value(120.0)})}; invoke(t144341, NM(197), SITE(96312), t144342, uint32_t(1)); }); })}; invoke(t144339, NM(204), SITE(96313), t144340, uint32_t(5)); }); });
{ double k_63291 = 0.0;
for (; (k_63291 < 7.0); (k_63291 = (k_63291 + 1.0))) {
(void)({ const Value t144344 = P14_63281; ({ const Value t144345[] = {Value(((a2_63289 + 0.6) + (k_63291 * 0.62))), Value((b_63290 + 1.08)), Value(0.2), ({ const Value t144346 = T4_63280; ({ const Value t144347[] = {({ Value t144349 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(226.0), Value(132.0), Value(40.0)}), listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(150.0), Value(160.0), Value(80.0)})}); element(t144349, Jmod(({ double t144348 = e_63288; (t144348 + double(i32(k_63291) >> (u32(2.0) & 31))); }), 4.0)); })}; invoke(t144346, NM(197), SITE(96314), t144347, uint32_t(1)); }); }), Value(false)}; invoke(t144344, NM(207), SITE(96315), t144345, uint32_t(5)); }); });
} }
if (less(get(L2_63282, NM(179), SITE(96316)), Value(0.01), 1)) {
{
(void)({ const Value t144353 = ({ const Value t144350 = K_63278; ({ const Value t144351[] = {G.WARM13_2020, Value(({ double t144352 = (0.3 * num(eve6_63286)); (t144352 * num(get(L2_63282, NM(179), SITE(96317)))); }))}; invoke(t144350, NM(188), SITE(96318), t144351, uint32_t(2)); }); }); set(c2_63283, NM(49), t144353, SITE(96319)); t144353; });
(void)({ const Value t144354 = c2_63283; ({ const Value t144355[] = {({ const Value t144356 = P14_63281; ({ const Value t144357[] = {Value(a2_63289)}; invoke(t144356, NM(76), SITE(96320), t144357, uint32_t(1)); }); }), ({ const Value t144358 = P14_63281; ({ const Value t144359[] = {Value((b_63290 + 2.3))}; invoke(t144358, NM(198), SITE(96321), t144359, uint32_t(1)); }); }), Value((5.0 * num(get(T4_63280, NM(191), SITE(96322))))), Value((2.3 * num(get(T4_63280, NM(191), SITE(96323)))))}; invoke(t144354, NM(235), SITE(96324), t144355, uint32_t(4)); }); });
}
}
}
} }
} }
if (less(eve6_63286, Value(0.05), 1)) {
{ double j_63292 = 0.0;
for (; (j_63292 < 4.0); (j_63292 = (j_63292 + 1.0))) {
{ double e_63293 = 0.0;
for (; (e_63293 < 6.0); (e_63293 = (e_63293 + 1.0))) {
{
Value u_63294 = ({ double t144362 = e_63293; f45(time_63284, 0.13, t144362, Value(6.0), Value((j_63292 * 0.1))); });
(void)({ Value t144372 = ({ const Value t144363 = P14_63281; ({ const Value t144364[] = {Value(({ double t144365 = ((-18.0) + (j_63292 * 12.0)); (t144365 + (3.0 * num(u_63294))); }))}; invoke(t144363, NM(76), SITE(96325), t144364, uint32_t(1)); }); }); Value t144373 = ({ const Value t144366 = P14_63281; ({ const Value t144367[] = {Value((2.6 + (9.0 * num(u_63294))))}; invoke(t144366, NM(198), SITE(96326), t144367, uint32_t(1)); }); }); double t144374 = ({ double t144368 = (0.6 + (2.8 * num(u_63294))); (t144368 * num(get(T4_63280, NM(191), SITE(96327)))); }); Value t144375 = ({ const Value t144369 = K_63278; ({ const Value t144370[] = {get(L2_63282, NM(238), SITE(96328)), G.WARM13_2020, Value((0.4 * num(get(L2_63282, NM(179), SITE(96329)))))}; invoke(t144369, NM(189), SITE(96330), t144370, uint32_t(3)); }); }); double t144376 = ({ double t144371 = (0.4 * num(eve6_63286)); (t144371 * (1.0 - num(u_63294))); }); f52(c2_63283, t144372, t144373, t144374, t144375, Value(t144376), Value(e_63293)); });
}
} }
} }
}
{ double e_63295 = 0.0;
for (; (e_63295 < 11.0); (e_63295 = (e_63295 + 1.0))) {
(void)({ double t144384 = ({ double t144380 = ({ double t144378 = (num(get(i_63279, NM(81), SITE(96331))) - 24.0); (t144378 + (e_63295 * 4.8)); }); (t144380 + (1.8 * std::sin(({ double t144379 = (num(time_63284) * 0.14); (t144379 + (e_63295 * 2.0)); })))); }); double t144385 = (num(get(i_63279, NM(74), SITE(96332))) - 2.0); Value t144386 = ({ Value t144381 = get(i_63279, NM(72), SITE(96333)); add(t144381, Value(e_63295)); }); double t144387 = ((std::cos(({ double t144382 = (num(time_63284) * 0.14); (t144382 + (e_63295 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)); f2732(K_63278, Value(t144384), Value(t144385), t144386, Value(t144387), (truthy(Jmod(e_63295, 3.0)) ? Value(({ double t144383 = (num(time_63284) * 2.4); (t144383 + e_63295); })) : ({ 0.0; undefined; }))); });
} }
if (less(get(L2_63282, NM(179), SITE(96334)), Value(0.01), 1)) {
{
(void)({ const Value t144388[] = {K_63278, P14_63281, ({ const Value t144389 = global(NM(126), SITE(96335)); ({ const Value t144390[] = {made(SHAPE(9), {Value(7.0)}), Value(function(w10178, "", 2, {}, 2))}; invoke(t144389, NM(127), SITE(96336), t144390, uint32_t(2)); }); }), G.WARM13_2020, eve6_63286, Value(2.4)}; call(G.lampRow_1966, undefined, t144388, uint32_t(6)); });
(void)({ const Value t144391[] = {K_63278, ({ const Value t144392 = P14_63281; ({ const Value t144393[] = {Value(0.0)}; invoke(t144392, NM(76), SITE(96337), t144393, uint32_t(1)); }); }), ({ const Value t144394 = P14_63281; ({ const Value t144395[] = {Value(4.0)}; invoke(t144394, NM(198), SITE(96338), t144395, uint32_t(1)); }); }), Value((27.0 * num(get(T4_63280, NM(191), SITE(96339))))), G.WARM13_2020, Value(({ double t144396 = (0.3 * num(eve6_63286)); (t144396 * num(get(L2_63282, NM(179), SITE(96340)))); }))}; call(G.glow2_1917, undefined, t144391, uint32_t(6)); });
}
}
return undefined;
}
// function 73096
Value w10261(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_63810 = c.fn->held_()[0]; const Value b_63811 = c.fn->held_()[1]; const Value most_63812 = c.fn->held_()[2];  Value d_63813 = c[0]; 
return ({ const Value t145724[] = {a2_63810, b_63811, Value((num(({ const Value t145725[] = {d_63813}; call(G.capeGreen_2078, undefined, t145725, uint32_t(1)); })) * num(most_63812)))}; call(G.rgb3_2059, undefined, t145724, uint32_t(3)); });
}
// harvest 73098
Value w10264(const Call& c) { Globals& G = *now_; (void)c;     Value e_63818 = c[0]; 
return ({ const Value t145731 = ({ const Value t145729[] = {e_63818}; call(G.dryDay2_2063, undefined, t145729, uint32_t(1)); }); !truthy(t145731) ? t145731 : Value((({ Value t145730 = get(e_63818, NM(301), SITE(97156)); equal(t145730, ({ 0.0; undefined; })); }) || (less(get(e_63818, NM(301), SITE(97157)), Value(22.0), 1) && less(get(e_63818, NM(301), SITE(97158)), Value(105.0), 0)))); });
}
// species 73411
Value w10275(const Call& c) { (void)c;     Value r_63830 = c[0]; 
return (less(r_63830, Value(0.22), 0) ? listed({TX(7354), Value(2.4), Value(4.4)}) : (less(r_63830, Value(0.4), 0) ? listed({TX(1836), Value(5.0), Value(9.0)}) : (less(r_63830, Value(0.56), 0) ? listed({TX(7224), Value(9.0), Value(17.0)}) : (less(r_63830, Value(0.7), 0) ? listed({TX(7192), Value(1.4), Value(2.3)}) : (less(r_63830, Value(0.8), 0) ? listed({TX(61), Value(4.0), Value(7.0)}) : (less(r_63830, Value(0.88), 0) ? listed({TX(7214), Value(1.4), Value(3.0)}) : listed({TX(7349), Value(1.8), Value(3.6)})))))));
}
// function 74685
Value w10361(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_64023 = c.fn->held_()[0]; const Value i_64029 = c.fn->held_()[1];  Value n3_64032 = c[0]; 
return (equal(n3_64032, Value(1.0)) ? Value((0.25 + (0.75 * num(({ const Value t146257[] = {sd_64023, Value(2101.0), i_64029}; call(G.hash_29, undefined, t146257, uint32_t(3)); }))))) : (equal(n3_64032, Value(7.0)) ? Value(0.9) : ({ const Value t146258[] = {sd_64023, add(Value(2100.0), n3_64032), i_64029}; call(G.hash_29, undefined, t146258, uint32_t(3)); })));
}
// P03 74696
Value w10363(const Call& c) { Globals& G = *now_; (void)c;     Value K_64043 = c[0]; Value T4_64044 = c[1]; Value i_64045 = c[2]; 
(void)({ const double t146281 = 0.9; set(get(K_64043, NM(99), SITE(97484)), NM(135), Value(t146281), SITE(97485)); t146281; });
return ({ const Value t146282[] = {K_64043, get(T4_64044, NM(76), SITE(97486)), add(({ const Value t146283 = K_64043; ({ const Value t146284[] = {({ const Value t146285 = get(K_64043, NM(90), SITE(97487)); ({ const Value t146286[] = {get(i_64045, NM(81), SITE(97488))}; invoke(t146285, NM(338), SITE(97489), t146286, uint32_t(1)); }); }), get(i_64045, NM(74), SITE(97490))}; invoke(t146283, NM(261), SITE(97491), t146284, uint32_t(2)); }); }), Value(1.0)), get(T4_64044, NM(191), SITE(97492)), get(T4_64044, NM(195), SITE(97493))}; call(G.pen4_1916, undefined, t146282, uint32_t(5)); });
}
// function 75621
Value w10418(const Call& c) { (void)c;     Value k_64229 = c[0]; 
return listed({k_64229, listed({listed({TX(7386), TX(7387), TX(7388), TX(7389), TX(7390), TX(7391), TX(7392), TX(7393), TX(7394), TX(7395), TX(7396), TX(7397), TX(7398), TX(7399), TX(7400), TX(7401)}), (equal(k_64229, TX(1760)) ? listed({TX(7402), TX(7403), TX(7404), TX(7405), TX(7406), TX(7407), TX(7408)}) : ((equal(k_64229, TX(137)) || equal(k_64229, TX(7432))) ? listed({TX(7409), TX(7410), TX(7411), TX(7412), TX(7413), TX(7414)}) : ((((equal(k_64229, TX(7431)) || equal(k_64229, TX(7380))) || equal(k_64229, TX(1842))) || equal(k_64229, TX(6801))) ? listed({TX(7415), TX(7416), TX(7417), TX(7418), TX(7419), TX(7420), TX(7421)}) : listed({TX(7422), TX(7423), TX(7424), TX(7425), TX(7426), TX(7417), TX(7427), TX(7428), TX(7429), TX(7430)}))))})});
}
// function 75925
Value w10464(const Call& c) { (void)c;   const Value k_64405 = c.fn->held_()[0];  Value q2_64406 = c[0]; 
return Value((truthy(element(q2_64406, k_64405)) ? 1.0 : 0.0));
}
// padrow 79743
Value w10743(const Call& c) { Globals& G = *now_; (void)c;     Value K_66416 = c[0]; Value i_66417 = c[1]; Value T4_66418 = c[2]; 
Value P14_66419 = ({ const Value t153179[] = {K_66416, T4_66418}; call(G.P04_2217, undefined, t153179, uint32_t(2)); }); const Value t153180 = T4_66418; needObject(t153180); Value mat5_66420 = get(t153180, NM(197), SITE(101448)); Value m3_66421 = get(t153180, NM(191), SITE(101449)); Value r_66422 = get(t153180, NM(97), SITE(101450)); Value st4_66423 = ({ const Value t153181[] = {listed({Value(146.0), Value(154.0), Value(160.0)})}; call(mat5_66420, undefined, t153181, uint32_t(1)); }); Value con_66424 = ({ const Value t153182[] = {listed({Value(190.0), Value(186.0), Value(176.0)})}; call(mat5_66420, undefined, t153182, uint32_t(1)); });
for (Walk t153183(listed({Value((-150.0)), Value(60.0)})); t153183.next();) { Value x_66425 = t153183.now();
{
(void)({ const Value t153184 = P14_66419; ({ const Value t153185[] = {listed({listed({Value((num(x_66425) - 70.0)), Value(0.0)}), listed({Value((num(x_66425) - 30.0)), Value(11.0)}), listed({add(x_66425, Value(30.0)), Value(11.0)}), listed({add(x_66425, Value(56.0)), Value(0.0)})}), con_66424}; invoke(t153184, NM(203), SITE(101451), t153185, uint32_t(2)); }); });
(void)({ const Value t153186 = P14_66419; ({ const Value t153187[] = {listed({listed({listed({Value((num(x_66425) - 34.0)), Value(6.0)}), listed({Value((num(x_66425) - 34.0)), Value(150.0)})}), listed({listed({add(x_66425, Value(34.0)), Value(6.0)}), listed({add(x_66425, Value(34.0)), Value(150.0)})}), listed({listed({x_66425, Value((150.0 * 0.6))}), listed({x_66425, Value(11.0)})})}), st4_66423, Value(Jmax(1.1, (1.3 * num(m3_66421))))}; invoke(t153186, NM(205), SITE(101452), t153187, uint32_t(3)); }); });
(void)({ const Value t153188 = P14_66419; ({ const Value t153189[] = {listed({listed({listed({Value((num(x_66425) - 34.0)), Value(150.0)}), listed({x_66425, Value((160.0 * 0.75))}), listed({add(x_66425, Value(34.0)), Value(150.0)})})}), st4_66423, Value(0.7)}; invoke(t153188, NM(205), SITE(101453), t153189, uint32_t(3)); }); });
(void)({ const Value t153190 = P14_66419; ({ const Value t153191[] = {({ Arr* t153192 = array(3); t153192->push(listed({listed({Value((num(x_66425) - 12.0)), Value(11.0)}), listed({Value((num(x_66425) - 12.0)), Value(92.0)})})); t153192->push(listed({listed({Value((num(x_66425) - 4.0)), Value(11.0)}), listed({Value((num(x_66425) - 4.0)), Value(92.0)})})); spread(t153192, ({ const Value t153193 = global(NM(126), SITE(101454)); ({ const Value t153194[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w10744, "", 2, {x_66425}, 2))}; invoke(t153193, NM(127), SITE(101455), t153194, uint32_t(2)); }); })); Value{t153192}; }), st4_66423, Value(Jmax(1.0, (0.9 * num(m3_66421))))}; invoke(t153190, NM(205), SITE(101456), t153191, uint32_t(3)); }); });
if (({ bool t153195 = less(x_66425, Value(0.0), 0); (t153195 == !!truthy(double(i32(num(get(i_66417, NM(72), SITE(101457)))) & i32(1.0)))); })) {
{
(void)({ const Value t153196 = P14_66419; ({ const Value t153197[] = {listed({listed({add(x_66425, Value(1.0)), Value(12.0)}), listed({add(x_66425, Value(1.0)), Value(66.0)}), listed({add(x_66425, Value(3.0)), Value(74.0)}), listed({add(x_66425, Value(5.0)), Value(66.0)}), listed({add(x_66425, Value(5.0)), Value(12.0)})}), ({ const Value t153198[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_66420, undefined, t153198, uint32_t(1)); })}; invoke(t153196, NM(203), SITE(101458), t153197, uint32_t(2)); }); });
(void)({ const Value t153199 = P14_66419; ({ const Value t153200[] = {add(x_66425, Value(1.0)), Value(34.0), Value(4.0), Value(4.0), ({ const Value t153201[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(mat5_66420, undefined, t153201, uint32_t(1)); }), Value(false)}; invoke(t153199, NM(204), SITE(101459), t153200, uint32_t(6)); }); });
}
}
(void)({ const Value t153202 = P14_66419; ({ const Value t153203[] = {listed({listed({listed({add(x_66425, Value(62.0)), Value(0.0)}), listed({add(x_66425, Value(62.0)), Value(74.0)})}), listed({listed({add(x_66425, Value(74.0)), Value(0.0)}), listed({add(x_66425, Value(74.0)), Value(74.0)})})}), st4_66423, Value(Jmax(1.0, num(m3_66421)))}; invoke(t153202, NM(205), SITE(101460), t153203, uint32_t(3)); }); });
(void)({ const Value t153204 = P14_66419; ({ const Value t153205[] = {listed({listed({add(x_66425, Value(56.0)), Value(76.0)}), listed({add(x_66425, Value(58.0)), Value(92.0), add(x_66425, Value(68.0)), Value(92.0)}), listed({add(x_66425, Value(78.0)), Value(92.0), add(x_66425, Value(80.0)), Value(76.0)}), listed({add(x_66425, Value(68.0)), Value(70.0), add(x_66425, Value(56.0)), Value(76.0)})}), ({ const Value t153206[] = {listed({Value(226.0), Value(226.0), Value(220.0)})}; call(mat5_66420, undefined, t153206, uint32_t(1)); })}; invoke(t153204, NM(456), SITE(101461), t153205, uint32_t(2)); }); });
if (less(get(get(K_66416, NM(190), SITE(101462)), NM(179), SITE(101463)), Value(0.01), 1)) {
(void)({ const Value t153207[] = {K_66416, ({ const Value t153208 = P14_66419; ({ const Value t153209[] = {x_66425}; invoke(t153208, NM(76), SITE(101464), t153209, uint32_t(1)); }); }), ({ const Value t153210 = P14_66419; ({ const Value t153211[] = {Value(40.0)}; invoke(t153210, NM(198), SITE(101465), t153211, uint32_t(1)); }); }), Value((70.0 * num(m3_66421))), listed({Value(240.0), Value(240.0), Value(230.0)}), Value((0.4 * num(get(get(K_66416, NM(190), SITE(101466)), NM(179), SITE(101467)))))}; call(G.glow2_1917, undefined, t153207, uint32_t(6)); });
}
(void)({ const Value t153212[] = {K_66416, P14_66419, listed({listed({Value((num(x_66425) - 34.0)), Value(150.0)}), listed({add(x_66425, Value(34.0)), Value(150.0)}), listed({add(x_66425, Value(68.0)), Value(92.0)})}), G.RED10_2212}; call(G.lampRow_1966, undefined, t153212, uint32_t(4)); });
}
}
return undefined;
}
// Q 79803
Value f10754(Value l_66479) { 
return ({ const Value t153375 = l_66479; ({ const Value t153376[] = {Value(function(w10755, "", 1, {}, 2))}; invoke(t153375, NM(41), SITE(101578), t153376, uint32_t(1)); }); });
}
// otters 79978
Value w10772(const Call& c) { Globals& G = *now_; (void)c;     Value K_66588 = c[0]; Value q2_66589 = c[1]; Value T4_66590 = c[2]; 
Value lev_66591 = ({ const Value t153707[] = {K_66588, get(q2_66589, NM(81), SITE(101753))}; call(G.levOf_2246, undefined, t153707, uint32_t(2)); }); Value P14_66592 = ({ const Value t153708[] = {K_66588, get(T4_66590, NM(0), SITE(101754)), ({ const Value t153709 = K_66588; ({ const Value t153710[] = {lev_66591, get(q2_66589, NM(74), SITE(101755))}; invoke(t153709, NM(261), SITE(101756), t153710, uint32_t(2)); }); }), get(T4_66590, NM(191), SITE(101757)), get(T4_66590, NM(196), SITE(101758))}; call(G.pen4_1916, undefined, t153708, uint32_t(5)); }); Value f3_66593 = get(T4_66590, NM(134), SITE(101759));
(void)({ const Value t153711 = P14_66592; ({ const Value t153712[] = {listed({listed({Value((-2.6)), Value((-0.1))}), listed({Value((-2.8)), Value(0.2)}), listed({Value(2.4), Value(0.44)}), listed({Value(3.0), Value(0.26)}), listed({Value(2.8), Value(0.1)})}), ({ const Value t153713[] = {listed({Value(112.0), Value(94.0), Value(76.0)})}; call(f3_66593, undefined, t153713, uint32_t(1)); })}; invoke(t153711, NM(203), SITE(101760), t153712, uint32_t(2)); }); });
{ double e_66594 = 0.0;
for (; (e_66594 < 3.0); (e_66594 = (e_66594 + 1.0))) {
{
double w_66595 = ({ double t153715 = (num(get(K_66588, NM(94), SITE(101761))) * 0.8); (t153715 + (e_66594 * 2.0)); }); double a2_66596 = (((-1.5) + (e_66594 * 1.4)) + (0.3 * std::sin(w_66595))); double up6_66597 = (0.1 * Jmax(0.0, std::sin((w_66595 * 1.7)))); double b_66598 = (0.3 + (e_66594 * 0.03)); double d_66599 = (truthy(double(i32(e_66594) & i32(1.0))) ? (-1.0) : 1.0); Value c0_66601 = ({ const Value t153716[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; call(f3_66593, undefined, t153716, uint32_t(1)); });
(void)({ const Value t153717 = P14_66592; ({ const Value t153718[] = {listed({listed({Value(f10773((-0.5), a2_66596, d_66599)), Value(b_66598)}), listed({Value(f10773((-0.44), a2_66596, d_66599)), Value(((b_66598 + 0.3) + up6_66597)), Value(f10773(0.1, a2_66596, d_66599)), Value(((b_66598 + 0.3) + up6_66597))}), listed({Value(f10773(0.4, a2_66596, d_66599)), Value(((b_66598 + 0.5) + up6_66597)), Value(f10773(0.56, a2_66596, d_66599)), Value(((b_66598 + 0.4) + up6_66597))}), listed({Value(f10773(0.7, a2_66596, d_66599)), Value((b_66598 + 0.3)), Value(f10773(0.5, a2_66596, d_66599)), Value((b_66598 + 0.2))}), listed({Value(f10773(0.3, a2_66596, d_66599)), Value(b_66598)})}), c0_66601}; invoke(t153717, NM(456), SITE(101762), t153718, uint32_t(2)); }); });
(void)({ const Value t153719 = P14_66592; ({ const Value t153720[] = {listed({listed({listed({Value(f10773((-0.46), a2_66596, d_66599)), Value((b_66598 + 0.08))}), listed({Value(f10773((-1.0), a2_66596, d_66599)), Value((b_66598 - 0.04))})})}), c0_66601, Value(Jmax(1.2, (0.1 * num(get(P14_66592, NM(191), SITE(101763))))))}; invoke(t153719, NM(205), SITE(101764), t153720, uint32_t(3)); }); });
(void)({ const Value t153721 = P14_66592; ({ const Value t153722[] = {listed({listed({Value(f10773(0.4, a2_66596, d_66599)), Value(((b_66598 + 0.3) + up6_66597))}), listed({Value(f10773(0.66, a2_66596, d_66599)), Value(((b_66598 + 0.36) + up6_66597))}), listed({Value(f10773(0.52, a2_66596, d_66599)), Value((b_66598 + 0.18))})}), ({ const Value t153723[] = {listed({Value(176.0), Value(154.0), Value(130.0)})}; call(f3_66593, undefined, t153723, uint32_t(1)); }), Value(false)}; invoke(t153721, NM(456), SITE(101765), t153722, uint32_t(3)); }); });
}
} }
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
// ground 83292
Value w11104(const Call& c) { Globals& G = *now_; (void)c;   const Value w_67972 = c.fn->held_()[0]; const Value h4_67973 = c.fn->held_()[1];  Value X_67977 = c[0]; 
return Value((num(({ const Value t156635 = w_67972; ({ const Value t156636[] = {({ const Value t156637[] = {X_67977, get(h4_67973, NM(100), SITE(103444)), get(h4_67973, NM(169), SITE(103445))}; call(G.clamp_25, undefined, t156637, uint32_t(3)); })}; invoke(t156635, NM(338), SITE(103446), t156636, uint32_t(1)); }); })) - 0.3));
}
// KIOSK 83687
Value w11123(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68012 = c[0]; Value w_68013 = c[1]; Value h4_68014 = c[2]; Value sd_68015 = c[3]; 
Value q2_68016 = ({ Value t156671 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(110.0), Value(140.0), Value(104.0)})}); element(t156671, Jmod(num(sd_68015), 3.0)); });
(void)({ const Value t156672 = B8_68012; ({ const Value t156673[] = {Value(((-num(w_68013)) / 2.0)), Value(0.0), w_68013, Value(1.1), q2_68016}; invoke(t156672, NM(204), SITE(103489), t156673, uint32_t(5)); }); });
(void)({ const Value t156674 = B8_68012; ({ const Value t156675[] = {Value((((-num(w_68013)) / 2.0) + 0.1)), Value(1.1), Value((num(w_68013) - 0.2)), Value(1.2), ({ const Value t156676 = B8_68012; ({ const Value t156677[] = {G.WARM17_2357, Value(0.95), Value(0.4)}; invoke(t156676, NM(171), SITE(103490), t156677, uint32_t(3)); }); }), Value(0.5)}; invoke(t156674, NM(204), SITE(103491), t156675, uint32_t(6)); }); });
(void)({ const Value t156678 = B8_68012; ({ const Value t156679[] = {listed({listed({Value((((-num(w_68013)) / 2.0) - 0.5)), Value(2.3)}), listed({Value(((-num(w_68013)) / 2.0)), Value(2.9)}), listed({Value((num(w_68013) / 2.0)), Value(2.9)}), listed({Value(((num(w_68013) / 2.0) + 0.5)), Value(2.3)})}), element(G.STONE3_2364, 2.0)}; invoke(t156678, NM(203), SITE(103492), t156679, uint32_t(2)); }); });
{ double i_68017 = 0.0;
for (; (i_68017 < 6.0); (i_68017 = (i_68017 + 1.0))) {
(void)({ const Value t156681 = B8_68012; ({ const Value t156682[] = {Value(({ double t156684 = (((-num(w_68013)) / 2.0) + 0.4); (t156684 + (({ double t156683 = i_68017; (t156683 * (num(w_68013) - 0.8)); }) / 5.0)); })), Value(1.25), Value(0.16), ({ Value t156685 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(70.0)})}); element(t156685, double(i32(num(add(Value(i_68017), sd_68015))) & i32(3.0))); })}; invoke(t156681, NM(207), SITE(103493), t156682, uint32_t(4)); }); });
} }
(void)({ const Value t156686 = B8_68012; ({ const Value t156687[] = {({ Value t156688 = listed({TX(7731), TX(7732), TX(6207)}); element(t156688, Jmod(num(sd_68015), 3.0)); }), Value(0.0), Value(2.42), Value(0.38), (truthy(get(B8_68012, NM(86), SITE(103494))) ? listed({Value(255.0), Value(240.0), Value(210.0)}) : listed({Value(60.0), Value(60.0), Value(60.0)}))}; invoke(t156686, NM(60), SITE(103495), t156687, uint32_t(5)); }); });
return undefined;
}
// css 84004
Value w11140(const Call& c) { (void)c;     Value q2_68070 = c[0]; Value t156801 = c[1]; if (t156801.undef()) t156801 = Value(1.0); Value a2_68071 = t156801; 
return glue({TX(73), Value(double(i32(num(element(q2_68070, 0.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_68070, 1.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_68070, 2.0))) | i32(0.0))), TX(25), a2_68071, TX(74)});
}
// lit4 88371
Value w11406(const Call& c) { Globals& G = *now_; (void)c;     Value K_69338 = c[0]; Value q2_69339 = c[1]; Value t160016 = c[2]; if (t160016.undef()) t160016 = Value(1.0); Value on13_69340 = t160016; Value t160017 = c[3]; if (t160017.undef()) t160017 = Value(1.0); Value a2_69341 = t160017; 
const Value t160018 = K_69338; needObject(t160018); Value L2_69342 = get(t160018, NM(190), SITE(105439)); Value n3_69343 = ({ const Value t160019[] = {Value((num(({ const Value t160020[] = {K_69338}; call(G.eve3_2639, undefined, t160020, uint32_t(1)); })) * num(on13_69340)))}; call(G.clamp_25, undefined, t160019, uint32_t(1)); });
return ({ const Value t160021 = K_69338; ({ const Value t160022[] = {({ const Value t160023 = K_69338; ({ const Value t160024[] = {({ const Value t160025 = K_69338; ({ const Value t160026[] = {({ const Value t160027 = L2_69342; ({ const Value t160028[] = {q2_69339}; invoke(t160027, NM(229), SITE(105440), t160028, uint32_t(1)); }); }), get(L2_69342, NM(62), SITE(105441)), Value(0.1)}; invoke(t160025, NM(189), SITE(105442), t160026, uint32_t(3)); }); }), ({ const Value t160029 = K_69338; ({ const Value t160030[] = {q2_69339, G.WHITE23_2619, Value(0.16)}; invoke(t160029, NM(189), SITE(105443), t160030, uint32_t(3)); }); }), n3_69343}; invoke(t160023, NM(189), SITE(105444), t160024, uint32_t(3)); }); }), a2_69341}; invoke(t160021, NM(188), SITE(105445), t160022, uint32_t(2)); }); });
}
// shape7 88659
Value w11444(const Call& c) { (void)c;     Value k_69625 = c[0]; Value f3_69626 = c[1]; Value t160514 = c[2]; if (t160514.undef()) t160514 = Value(6.0); Value n3_69627 = t160514; 
return Value(function(w11445, "", 3, {n3_69627, f3_69626}, 2));
}
// function 90605
Value w11522(const Call& c) { Globals& G = *now_; (void)c;   const Value l_70023 = c.fn->held_()[0]; const Value K_70022 = c.fn->held_()[1];  Value X_70024 = c[0]; 
return ({ const Value t161126 = l_70023; ({ const Value t161127[] = {({ Value t161129; t161129 = ({ const Value t161131 = ({ const Value t161130[] = {K_70022, X_70024}; call(G.lookAt2_2696, undefined, t161130, uint32_t(2)); }); if (t161131.none()) goto L161128; get(t161131, NM(351), SITE(105959)); }); L161128: t161129; })}; invoke(t161126, NM(241), SITE(105960), t161127, uint32_t(1)); }); });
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
// snowpoles 93492
Value w11754(const Call& c) { Globals& G = *now_; (void)c;     Value K_71631 = c[0]; Value q2_71632 = c[1]; Value T4_71633 = c[2]; 
Value P14_71634 = ({ const Value t165711[] = {K_71631, T4_71633}; call(G.at7_2782, undefined, t165711, uint32_t(2)); }); Value f3_71635 = ({ const Value t165712[] = {K_71631}; call(G.near6_1913, undefined, t165712, uint32_t(1)); });
for (Walk t165713(listed({Value((-9.0)), Value(0.0), Value(9.0)})); t165713.next();) { Value a2_71636 = t165713.now();
{
(void)({ const Value t165714 = P14_71634; ({ const Value t165715[] = {listed({listed({listed({a2_71636, Value(0.0)}), listed({a2_71636, Value(4.6)})}), listed({listed({a2_71636, Value(4.5)}), listed({add(a2_71636, Value(0.7)), Value(4.5)})})}), ({ const Value t165716[] = {listed({Value(226.0), Value(90.0), Value(44.0)})}; call(f3_71635, undefined, t165716, uint32_t(1)); }), Value(Jmax(1.3, (0.09 * num(get(P14_71634, NM(191), SITE(108442))))))}; invoke(t165714, NM(205), SITE(108443), t165715, uint32_t(3)); }); });
for (Walk t165717(listed({Value(0.8), Value(2.0), Value(3.2)})); t165717.next();) { Value y_71637 = t165717.now();
(void)({ const Value t165718 = P14_71634; ({ const Value t165719[] = {Value((num(a2_71636) - 0.06)), y_71637, Value(0.12), Value(0.6), ({ const Value t165720[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_71635, undefined, t165720, uint32_t(1)); }), Value(false)}; invoke(t165718, NM(204), SITE(108444), t165719, uint32_t(6)); }); });
}
(void)({ const Value t165721 = P14_71634; ({ const Value t165722[] = {listed({listed({add(a2_71636, Value(0.42)), Value(4.5)}), listed({add(a2_71636, Value(1.0)), Value(4.5)}), listed({add(a2_71636, Value(0.71)), Value(3.9)})}), ({ const Value t165723[] = {listed({Value(226.0), Value(60.0), Value(44.0)})}; call(f3_71635, undefined, t165723, uint32_t(1)); })}; invoke(t165721, NM(203), SITE(108445), t165722, uint32_t(2)); }); });
}
}
return undefined;
}
// alp 94034
Value w11811(const Call& c) { Globals& G = *now_; (void)c;     Value X_71890 = c[0]; Value z_71891 = c[1]; Value base9_71892 = c[2]; Value k_71893 = c[3]; Value sd_71894 = c[4]; 
Value n3_71895 = ({ const Value t166200[] = {sd_71894, k_71893, X_71890, Value(((num(z_71891) * 0.42) + 230.0)), Value(((num(z_71891) * 0.15) + 70.0)), Value(((num(z_71891) * 0.05) + 22.0))}; call(G.N34_2830, undefined, t166200, uint32_t(6)); }); double off3_71896 = Jmax(0.0, (num(z_71891) - 38.0)); Value open10_71897 = ({ const Value t166201[] = {z_71891, Value(function(w11812, "", 1, {sd_71894, X_71890}, 2))}; call(G.softly2_2845, undefined, t166201, uint32_t(2)); }); Value r_71898 = ({ const Value t166202[] = {sd_71894, add(k_71893, Value(100.0)), X_71890, Value(((num(z_71891) * 0.24) + 420.0))}; call(G.ribs2_2832, undefined, t166202, uint32_t(4)); });
if (less(z_71891, Value(60.0), 0)) {
return Value((num(base9_71892) - ((off3_71896 * 0.3) * num(open10_71897))));
}
Value hill_71899 = add(base9_71892, Value(((Jmin(off3_71896, 1000.0) * 0.5) * ({ double t166203 = (0.45 + (0.8 * num(r_71898))); (t166203 + (0.3 * num(n3_71895))); })))); double out7_71900 = (less(z_71891, Value(1500.0), 0) ? (num(base9_71892) - (Jmin((off3_71896 * 0.5), 260.0) * (0.8 + (0.4 * num(n3_71895))))) : ({ double t166206 = ({ double t166205 = ({ double t166204 = (num(base9_71892) - 260.0); (t166204 + (640.0 * num(r_71898))); }); (t166205 + (less(z_71891, Value(5000.0), 1) ? (260.0 * num(r_71898)) : 0.0)); }); (t166206 + (less(z_71891, Value(12000.0), 1) ? (500.0 * num(r_71898)) : 0.0)); }));
return Value(Jmax(1.0, num(({ const Value t166207[] = {hill_71899, Value(out7_71900), open10_71897}; call(G.mix_26, undefined, t166207, uint32_t(3)); }))));
}
// noon 95115
Value w11868(const Call& c) { (void)c; const Value self = c.fn->held_()[12];  const Value go4_72030 = c.fn->held_()[0]; const Value at11_72002 = c.fn->held_()[1]; Box* notes_72010 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value out7_72026 = c.fn->held_()[3]; Box* m3_72007 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double ox_72027 = num(c.fn->held_()[5]); const double TW_72021 = num(c.fn->held_()[6]); const double kx2_72023 = num(c.fn->held_()[7]); const double oy_72028 = num(c.fn->held_()[8]); const double TH2_72022 = num(c.fn->held_()[9]); const double ky2_72024 = num(c.fn->held_()[10]); Box* form_72031 = reinterpret_cast<Box*>(c.fn->held_()[11].b);   
Value h5_72079 = get(self, NM(68), SITE(108968));
(void)({ const double t166557 = 12.5; set(self, NM(68), Value(t166557), SITE(108969)); t166557; });
{ Finally fin_166558([&] {
(void)({ const Value t166559 = h5_72079; set(self, NM(68), t166559, SITE(108970)); t166559; });
});
{
(void)call(go4_72030, undefined, nullptr, uint32_t(0));
(void)(form_72031->v = ({ const Value t166560 = at11_72002; ({ const Value t166561[] = {made(SHAPE(1785), {notes_72010->v, out7_72026, m3_72007->v, Value(((-ox_72027) / num(m3_72007->v))), Value((((TW_72021 / kx2_72023) - ox_72027) / num(m3_72007->v))), Value((oy_72028 / num(m3_72007->v))), Value(((oy_72028 - (TH2_72022 / ky2_72024)) / num(m3_72007->v)))})}; invoke(t166560, NM(1313), SITE(108971), t166561, uint32_t(1)); }); }));
}
}
return undefined;
}
// plain 96608
Value w12014(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_72814 = c[0]; 
if (truthy(get(t_72814, NM(1348), SITE(109843)))) {
return t_72814;
}
Value q2_72815 = ({ const Value t167720 = ({ const Value t167719 = self; Value t167718 = get(t167719, NM(112), SITE(109844)); if (!truthy(t167718)) { t167718 = construct(global(NM(2899), SITE(109846)), nullptr, uint32_t(0)); set(t167719, NM(112), t167718, SITE(109845)); } t167718; }); ({ const Value t167721[] = {t_72814}; invoke(t167720, NM(147), SITE(109847), t167721, uint32_t(1)); }); });
if (!truthy(q2_72815)) {
(void)({ const Value t167722 = get(self, NM(112), SITE(109848)); ({ const Value t167723[] = {t_72814, (q2_72815 = ({ const Value t167724 = global(NM(2), SITE(109849)); ({ const Value t167725[] = {({ const Value t167726 = global(NM(2), SITE(109850)); ({ const Value t167727[] = {t_72814}; invoke(t167726, NM(1454), SITE(109851), t167727, uint32_t(1)); }); }), made(SHAPE(1799), {Value(array()), Value(Jmod(Jround(num(get(t_72814, NM(81), SITE(109852)))), 3.0))})}; invoke(t167724, NM(400), SITE(109853), t167725, uint32_t(2)); }); }))}; invoke(t167722, NM(150), SITE(109854), t167723, uint32_t(2)); }); });
}
return q2_72815;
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
// pools 97204
Value w12200(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73680 = c[0]; Value h4_73681 = c[1]; Value Q_73682 = c[2]; Value l_73683 = c[3]; const Value t168917 = c[4]; needObject(t168917); Value z_73684 = get(t168917, NM(74), SITE(110530)); Value a2_73685 = c[5]; Value b_73686 = c[6]; 
double G14_73687 = 90.0; const Value t168918 = k_73680; needObject(t168918); Value L2_73688 = get(t168918, NM(190), SITE(110531)); Value F6_73689 = get(t168918, NM(247), SITE(110532)); Value pt_73690 = get(t168918, NM(2903), SITE(110533)); Value x02_73691 = (less(get(Q_73682, NM(77), SITE(110536)), Value(0.0), 0) ? a2_73685 : Value((num(({ Value t168919 = get(h4_73681, NM(100), SITE(110534)); add(t168919, get(h4_73681, NM(169), SITE(110535))); })) - num(b_73686)))); Value x12_73692 = (less(get(Q_73682, NM(77), SITE(110539)), Value(0.0), 0) ? b_73686 : Value((num(({ Value t168920 = get(h4_73681, NM(100), SITE(110537)); add(t168920, get(h4_73681, NM(169), SITE(110538))); })) - num(a2_73685))));
{ double i_73693 = std::floor((num(x02_73691) / G14_73687));
for (; ({ double t168922 = i_73693; (t168922 <= std::ceil((num(x12_73692) / G14_73687))); }); (i_73693 = (i_73693 + 1.0))) {
{
if (less(({ const Value t168923[] = {get(Q_73682, NM(72), SITE(110540)), Value(7660.0), Value(i_73693)}; call(G.hash_29, undefined, t168923, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_73694 = ((i_73693 + 0.5) * G14_73687); double wd_73695 = (16.0 + (12.0 * num(({ const Value t168924[] = {get(Q_73682, NM(72), SITE(110541)), Value(7661.0), Value(i_73693)}; call(G.hash_29, undefined, t168924, uint32_t(3)); }))));
if ((((less(Value(X_73694), x02_73691, 0) || less(Value(X_73694), x12_73692, 3)) || less(Value((X_73694 - wd_73695)), ({ const Value t168925 = Q_73682; ({ const Value t168926[] = {z_73684}; invoke(t168925, NM(100), SITE(110542), t168926, uint32_t(1)); }); }), 0)) || less(Value((X_73694 + wd_73695)), ({ const Value t168927 = Q_73682; ({ const Value t168928[] = {z_73684}; invoke(t168927, NM(169), SITE(110543), t168928, uint32_t(1)); }); }), 1))) {
continue;
}
Value col_73696 = ({ Value t168929 = listed({listed({Value(90.0), Value(220.0), Value(226.0)}), listed({Value(150.0), Value(130.0), Value(246.0)}), listed({Value(96.0), Value(226.0), Value(180.0)})}); element(t168929, Jmod(std::fabs(i_73693), 3.0)); }); Value s2_73697 = ({ const Value t168930 = Q_73682; ({ const Value t168931[] = {Value(X_73694)}; invoke(t168930, NM(81), SITE(110544), t168931, uint32_t(1)); }); }); Value f3_73698 = ({ const Value t168932[] = {s2_73697}; call(F6_73689, undefined, t168932, uint32_t(1)); }); Value o_73699 = ({ const Value t168933 = self; ({ const Value t168934[] = {get(Q_73682, NM(77), SITE(110545)), f3_73698, z_73684}; invoke(t168933, NM(367), SITE(110546), t168934, uint32_t(3)); }); }); Value c2_73701 = f12201(Value(0.0), 0.0, (-0.22), pt_73690, f3_73698, o_73699);
{ double e_73707 = 0.0;
for (; (e_73707 < 18.0); (e_73707 = (e_73707 + 1.0))) {
{
double p_73708 = ((e_73707 / 18.0) * 6.2832); double q2_73709 = (((e_73707 + 1.0) / 18.0) * 6.2832);
(void)({ const Value t168936 = L2_73688; ({ const Value t168937[] = {c2_73701, f12201(Value(p_73708), wd_73695, (-0.22), pt_73690, f3_73698, o_73699), f12201(Value(q2_73709), wd_73695, (-0.22), pt_73690, f3_73698, o_73699), c2_73701, ({ const Value t168938[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_73696, Value(0.42)}; call(G.mixc5_2957, undefined, t168938, uint32_t(3)); }), Value(2.0), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ 0.0; undefined; }), ({ const Value t168939[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_73696, Value(0.3)}; call(G.mixc5_2957, undefined, t168939, uint32_t(3)); })}; invoke(t168936, NM(1588), SITE(110547), t168937, uint32_t(11)); }); });
(void)({ const Value t168940 = L2_73688; ({ const Value t168941[] = {f12201(Value(p_73708), wd_73695, (-0.2), pt_73690, f3_73698, o_73699), f12201(Value(q2_73709), wd_73695, (-0.2), pt_73690, f3_73698, o_73699), f12201(Value(q2_73709), (wd_73695 + 0.8), (-0.1), pt_73690, f3_73698, o_73699), f12201(Value(p_73708), (wd_73695 + 0.8), (-0.1), pt_73690, f3_73698, o_73699), ({ const Value t168942[] = {col_73696, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; call(G.mixc5_2957, undefined, t168942, uint32_t(3)); }), Value(2.0)}; invoke(t168940, NM(1588), SITE(110548), t168941, uint32_t(6)); }); });
}
} }
if (truthy(get(self, NM(59), SITE(110549)))) {
for (Walk t168943(listed({Value(0.0), Value(1.57)})); t168943.next();) { Value e_73710 = t168943.now();
(void)({ const Value t168944 = self; ({ const Value t168945[] = {f12201(e_73710, wd_73695, 0.0, pt_73690, f3_73698, o_73699), f12201(add(e_73710, Value(3.1416)), wd_73695, 0.0, pt_73690, f3_73698, o_73699), f12201(add(e_73710, Value(3.1416)), (wd_73695 * 0.8), 9.0, pt_73690, f3_73698, o_73699), f12201(e_73710, (wd_73695 * 0.8), 9.0, pt_73690, f3_73698, o_73699), col_73696, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t168944, NM(805), SITE(110550), t168945, uint32_t(9)); }); });
}
}
}
} }
return undefined;
}
// lean2 97997
Value w12286(const Call& c) { Globals& G = *now_; (void)c;     Value s2_74159 = c[0]; Value y_74160 = c[1]; 
return (equal(get(s2_74159, NM(9), SITE(111207)), TX(2244)) ? ({ Value t169625 = get(s2_74159, NM(169), SITE(111189)); add(t169625, Value(({ Value t169624 = ({ const Value t169620[] = {Value(({ double t169621 = (num(y_74160) - num(get(s2_74159, NM(598), SITE(111190)))); (t169621 / num(get(s2_74159, NM(155), SITE(111191)))); }))}; call(G.clamp_25, undefined, t169620, uint32_t(1)); }); (num(t169624) * num(({ const Value t169622[] = {Value((({ Value t169623 = get(s2_74159, NM(32), SITE(111192)); (num(t169623) - num(get(s2_74159, NM(38), SITE(111193)))); }) / 2.0)), Value(0.0), Value((num(get(s2_74159, NM(827), SITE(111194))) / 2.0))}; call(G.clamp_25, undefined, t169622, uint32_t(3)); }))); }))); }) : (truthy(({ const Value t169631 = ({ const Value t169630 = get(s2_74159, NM(209), SITE(111202)); !truthy(t169630) ? t169630 : Value(!equal(get(get(s2_74159, NM(209), SITE(111203)), NM(9), SITE(111204)), TX(1711))); }); !truthy(t169631) ? t169631 : Value(less(y_74160, get(get(s2_74159, NM(209), SITE(111205)), NM(598), SITE(111206)), 1)); })) ? ({ Value t169629 = get(s2_74159, NM(169), SITE(111195)); add(t169629, Value((({ Value t169628 = ({ const Value t169626[] = {Value(({ double t169627 = (num(y_74160) - num(get(get(s2_74159, NM(209), SITE(111196)), NM(598), SITE(111197)))); (t169627 / num(get(get(s2_74159, NM(209), SITE(111198)), NM(155), SITE(111199)))); }))}; call(G.clamp_25, undefined, t169626, uint32_t(1)); }); (num(t169628) * num(get(s2_74159, NM(827), SITE(111200)))); }) / 2.0))); }) : get(s2_74159, NM(169), SITE(111201))));
}
// recolour 98634
Value w12308(const Call& c) { Globals& G = *now_; (void)c;     Value f3_74239 = c[0]; Value c2_74240 = c[1]; 
if (!truthy(get(c2_74240, NM(1948), SITE(111302)))) {
return undefined;
}
Value m3_74241 = construct(global(NM(369), SITE(111303)), nullptr, uint32_t(0));
for (Walk t169785(get(c2_74240, NM(1948), SITE(111304))); t169785.next();) { Value q2_74242 = t169785.now();
if (truthy(get(q2_74242, NM(99), SITE(111305)))) {
(void)({ const Value t169786 = m3_74241; ({ const Value t169787[] = {({ const Value t169788[] = {q2_74242}; call(G.key2_3012, undefined, t169788, uint32_t(1)); }), get(q2_74242, NM(99), SITE(111306))}; invoke(t169786, NM(150), SITE(111307), t169787, uint32_t(2)); }); });
}
}
for (Walk t169789(get(f3_74239, NM(156), SITE(111308))); t169789.next();) { Value s2_74243 = t169789.now();
for (Walk t169790(listed({s2_74243, get(s2_74243, NM(209), SITE(111309)), get(s2_74243, NM(1175), SITE(111310))})); t169790.next();) { Value q2_74244 = t169790.now();
if (truthy(q2_74244)) {
(void)({ const Value t169798 = ({ const Value t169797 = ({ const Value t169791 = m3_74241; ({ const Value t169792[] = {({ const Value t169793[] = {q2_74244}; call(G.key2_3012, undefined, t169793, uint32_t(1)); })}; invoke(t169791, NM(147), SITE(111311), t169792, uint32_t(1)); }); }); truthy(t169797) ? t169797 : (truthy(({ const Value t169796 = get(q2_74244, NM(2879), SITE(111315)); !truthy(t169796) ? t169796 : get(c2_74240, NM(958), SITE(111316)); })) ? ({ const Value t169794 = c2_74240; ({ const Value t169795[] = {get(q2_74244, NM(2879), SITE(111312))}; invoke(t169794, NM(958), SITE(111313), t169795, uint32_t(1)); }); }) : get(q2_74244, NM(99), SITE(111314))); }); set(q2_74244, NM(99), t169798, SITE(111317)); t169798; });
}
}
}
return undefined;
}
// helper 98875
Value w12324(const Call& c) { Globals& G = *now_; (void)c;      
return G.helper_5866;
}
// rnd2 99278
Value w12344(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.seed_3050 = ({ double t169874 = G.seed_3050; double(i32(t169874) ^ i32(double(int32_t(u32(G.seed_3050) << (u32(13.0) & 31))))); }));
(void)(G.seed_3050 = ({ double t169875 = G.seed_3050; double(i32(t169875) ^ i32(double(u32(G.seed_3050) >> (u32(17.0) & 31)))); }));
(void)(G.seed_3050 = ({ double t169876 = G.seed_3050; double(i32(t169876) ^ i32(double(int32_t(u32(G.seed_3050) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.seed_3050) >> (u32(0.0) & 31)) / 4294967296.0));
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
// sg 100686
Value w12500(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value a2_75094 = c.fn->held_()[0]; const Value b_75095 = c.fn->held_()[1]; const Value i_75107 = c.fn->held_()[2]; const Value out7_75085 = c.fn->held_()[3];  Value X_75109 = c[0]; 
if (((less(X_75109, a2_75094, 3) && less(X_75109, b_75095, 0)) && !truthy(({ const Value t171717 = get(self, NM(291), SITE(112853)); !truthy(t171717) ? t171717 : ({ const Value t171715 = get(self, NM(291), SITE(112854)); ({ const Value t171716[] = {X_75109}; invoke(t171715, NM(2949), SITE(112855), t171716, uint32_t(1)); }); }); })))) {
(void)f12496(made(SHAPE(553), {TX(1212), i_75107, X_75109, Value(1.0)}), out7_75085);
}
return undefined;
}
// at11 100872
Value w12531(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_75174 = c.fn->held_()[0]; const Value z_75254 = c.fn->held_()[1];  Value X_75258 = c[0]; 
return (less(get(i_75174, NM(77), SITE(113373)), Value(0.0), 0) ? ({ const Value t172090 = self; ({ const Value t172091[] = {X_75258, z_75254}; invoke(t172090, NM(37), SITE(113371), t172091, uint32_t(2)); }); }) : ({ const Value t172092 = self; ({ const Value t172093[] = {X_75258, z_75254}; invoke(t172092, NM(264), SITE(113372), t172093, uint32_t(2)); }); }));
}
// stand 100971
Value w12537(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_75304 = c[0]; Value out7_75305 = c[1]; Value p_75306 = c[2]; Value o_75307 = c[3]; Value H5_75308 = c[4]; Value flip4_75309 = c[5]; 
Value far0_75310 = o_75307;
(void)(o_75307 = ({ const Value t172143[] = {p_75306, o_75307}; call(G.bow2_2864, undefined, t172143, uint32_t(2)); }));
Value c2_75311 = get(i_75304, NM(1653), SITE(113472)); Value y02_75312 = ({ double t172144 = (num(H5_75308) - num(get(out7_75305, NM(33), SITE(113473)))); add(Value(t172144), get(c2_75311, NM(598), SITE(113474))); }); Value y12_75313 = ({ double t172145 = (num(H5_75308) - num(get(out7_75305, NM(33), SITE(113475)))); add(Value(t172145), get(c2_75311, NM(599), SITE(113476))); }); Value a2_75314 = listed({({ Value t172148 = get(p_75306, NM(0), SITE(113477)); add(t172148, Value(({ Value t172147 = get(p_75306, NM(99), SITE(113478)); (num(t172147) * num(({ Value t172146 = o_75307; add(t172146, get(c2_75311, NM(297), SITE(113479))); }))); }))); }), ({ Value t172151 = get(p_75306, NM(74), SITE(113480)); add(t172151, Value(({ Value t172150 = get(p_75306, NM(86), SITE(113481)); (num(t172150) * num(({ Value t172149 = o_75307; add(t172149, get(c2_75311, NM(297), SITE(113482))); }))); }))); })}); Value b_75315 = listed({({ Value t172154 = get(p_75306, NM(0), SITE(113483)); add(t172154, Value(({ Value t172153 = get(p_75306, NM(99), SITE(113484)); (num(t172153) * num(({ Value t172152 = o_75307; add(t172152, get(c2_75311, NM(597), SITE(113485))); }))); }))); }), ({ Value t172157 = get(p_75306, NM(74), SITE(113486)); add(t172157, Value(({ Value t172156 = get(p_75306, NM(86), SITE(113487)); (num(t172156) * num(({ Value t172155 = o_75307; add(t172155, get(c2_75311, NM(597), SITE(113488))); }))); }))); })}); double u0_75316 = (truthy(flip4_75309) ? 1.0 : 0.0); double u1_75317 = (1.0 - u0_75316);
(void)({ const Value t172158 = self; ({ const Value t172159[] = {i_75304, out7_75305, p_75306, far0_75310, H5_75308, a2_75314, b_75315, y02_75312, Value(u0_75316), Value(u1_75317)}; invoke(t172158, NM(2956), SITE(113489), t172159, uint32_t(10)); }); });
(void)({ const Value t172163 = ({ const Value t172160 = get(self, NM(278), SITE(113490)); ({ const Value t172161[] = {TX(2248), ({ const Value t172162[] = {listed({element(a2_75314, 0.0), y02_75312, element(a2_75314, 1.0), Value(u0_75316), Value(1.0), element(b_75315, 0.0), y02_75312, element(b_75315, 1.0), Value(u1_75317), Value(1.0), element(b_75315, 0.0), y12_75313, element(b_75315, 1.0), Value(u1_75317), Value(0.0), element(a2_75314, 0.0), y02_75312, element(a2_75314, 1.0), Value(u0_75316), Value(1.0), element(b_75315, 0.0), y12_75313, element(b_75315, 1.0), Value(u1_75317), Value(0.0), element(a2_75314, 0.0), y12_75313, element(a2_75314, 1.0), Value(u0_75316), Value(0.0)})}; construct(global(NM(485), SITE(113491)), t172162, uint32_t(1)); })}; invoke(t172160, NM(1659), SITE(113492), t172161, uint32_t(2)); }); }); set(i_75304, NM(191), t172163, SITE(113493)); t172163; });
return undefined;
}
// u 101105
double f12561(Value m3_75535, Value c2_75524) { 
return ({ double t172490 = (num(m3_75535) - num(get(c2_75524, NM(297), SITE(113782)))); (t172490 / ({ Value t172489 = get(c2_75524, NM(597), SITE(113783)); (num(t172489) - num(get(c2_75524, NM(297), SITE(113784)))); })); });
}
Value w12561(const Call& c) { (void)c; const Value c2_75524 = c.fn->held_()[0]; return Value(f12561(c[0], c2_75524)); }
// vannose 105972
Value w12910(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76590 = c[0]; 
(void)({ const Value t176713 = P14_76590; ({ const Value t176714[] = {({ const Value t176715[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx_3162, undefined, t176715, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t176713, NM(154), SITE(115606), t176714, uint32_t(3)); }); });
(void)({ const Value t176716[] = {P14_76590, ({ const Value t176717[] = {Value(140.0), Value(92.0), Value(214.0), Value(84.0), Value(12.0), Value(0.0), Value(1.6)}; call(G.pan_3164, undefined, t176717, uint32_t(7)); }), Value(140.0), Value(214.0), Value(2.4)}; call(G.one5_3205, undefined, t176716, uint32_t(5)); });
(void)({ const Value t176718 = P14_76590; ({ const Value t176719[] = {TX(8209), Value(2.6), TX(1408), Value(1.0)}; invoke(t176718, NM(1709), SITE(115607), t176719, uint32_t(4)); }); });
Value d_76591 = ({ const Value t176720[] = {Value(50.0), Value(66.0), Value(112.0), Value(60.0), Value(10.0), Value(0.0), Value(1.0)}; call(G.pan_3164, undefined, t176720, uint32_t(7)); });
(void)({ const Value t176721 = P14_76590; ({ const Value t176722[] = {d_76591, Value(0.7), TX(2299), Value(0.7)}; invoke(t176721, NM(156), SITE(115608), t176722, uint32_t(4)); }); });
(void)({ const Value t176723 = P14_76590; ({ const Value t176724[] = {d_76591, Value(50.0), Value(112.0), listed({listed({Value(0.0), TX(1408), Value(0.16)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t176723, NM(192), SITE(115609), t176724, uint32_t(4)); }); });
(void)({ const Value t176725 = P14_76590; ({ const Value t176726[] = {({ const Value t176727[] = {Value(36.0), Value(74.0), Value(44.0), Value(78.0), Value(1.0)}; call(G.bx_3162, undefined, t176727, uint32_t(5)); }), TX(2304)}; invoke(t176725, NM(169), SITE(115610), t176726, uint32_t(2)); }); });
(void)({ const Value t176728 = P14_76590; ({ const Value t176729[] = {({ const Value t176730[] = {Value(100.0), Value(78.0), Value(108.0), Value(82.0), Value(1.0)}; call(G.bx_3162, undefined, t176730, uint32_t(5)); }), TX(1591)}; invoke(t176728, NM(169), SITE(115611), t176729, uint32_t(2)); }); });
(void)({ const Value t176731 = P14_76590; ({ const Value t176732[] = {({ const Value t176733[] = {Value(94.0), Value(238.0), Value(102.0), Value(242.0), Value(1.0)}; call(G.bx_3162, undefined, t176733, uint32_t(5)); }), TX(1591)}; invoke(t176731, NM(169), SITE(115612), t176732, uint32_t(2)); }); });
(void)({ const Value t176734[] = {P14_76590}; call(G.drawbar_3258, undefined, t176734, uint32_t(1)); });
return undefined;
}
// nose 107677
Value w13039(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76920 = c[0]; 
for (Walk t178779(listed({Value(0.0), Value(46.0), Value(92.0)})); t178779.next();) { Value x_76921 = t178779.now();
(void)({ const Value t178780 = P14_76920; ({ const Value t178781[] = {({ const Value t178782[] = {listed({Value((num(x_76921) - (truthy(x_76921) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_76921, Value(5.0)), Value(121.0)}), listed({Value(((num(x_76921) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t178783 = (num(x_76921) * 1.24); (t178783 - (truthy(x_76921) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_3161, undefined, t178782, uint32_t(4)); }), TX(1400)}; invoke(t178780, NM(169), SITE(116270), t178781, uint32_t(2)); }); });
}
(void)({ const Value t178784 = P14_76920; ({ const Value t178785[] = {({ const Value t178786[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx_3162, undefined, t178786, uint32_t(5)); }), TX(1339)}; invoke(t178784, NM(154), SITE(116271), t178785, uint32_t(2)); }); });
(void)({ const Value t178787 = P14_76920; ({ const Value t178788[] = {({ const Value t178789[] = {Value(28.0), Value(64.0), Value(42.0), Value(112.0)}; call(G.bx_3162, undefined, t178789, uint32_t(4)); }), TX(2304)}; invoke(t178787, NM(169), SITE(116272), t178788, uint32_t(2)); }); });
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
// dash 113207
Value w13275(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78279 = c[0]; 
(void)({ const Value t189622 = P14_78279; ({ const Value t189623[] = {TX(10460), listed({Value(34.0), Value(35.0), Value(37.0)})}; invoke(t189622, NM(154), SITE(120029), t189623, uint32_t(2)); }); });
(void)({ const Value t189624 = P14_78279; ({ const Value t189625[] = {TX(10461), Value((-24.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(106.0), Value(108.0)}), Value(0.7)})})}; invoke(t189624, NM(192), SITE(120030), t189625, uint32_t(4)); }); });
Value A3_78280 = TX(10462); Value M6_78281 = listed({listed({Value(0.0), listed({Value(112.0), Value(116.0), Value(119.0)})}), listed({Value(0.5), listed({Value(146.0), Value(150.0), Value(152.0)})}), listed({Value(1.0), listed({Value(122.0), Value(126.0), Value(129.0)})})});
(void)({ const Value t189626 = P14_78279; ({ const Value t189627[] = {A3_78280, Value((-36.0)), Value((-18.0)), M6_78281}; invoke(t189626, NM(192), SITE(120031), t189627, uint32_t(4)); }); });
(void)({ const Value t189628 = P14_78279; ({ const Value t189629[] = {A3_78280, Value(0.6), TX(2336), Value(0.8)}; invoke(t189628, NM(156), SITE(120032), t189629, uint32_t(4)); }); });
(void)({ const Value t189630[] = {P14_78279, Value(41.0), Value((-26.0)), Value(22.0), Value(5.6), Value(4.0), TX(2336)}; call(G.slats2_3397, undefined, t189630, uint32_t(7)); });
(void)({ const Value t189631 = P14_78279; ({ const Value t189632[] = {TX(10463), Value((-35.0)), Value((-20.0)), M6_78281}; invoke(t189631, NM(192), SITE(120033), t189632, uint32_t(4)); }); });
(void)({ const Value t189633 = P14_78279; ({ const Value t189634[] = {TX(10464), Value(0.6), TX(2336), Value(0.7)}; invoke(t189633, NM(156), SITE(120034), t189634, uint32_t(4)); }); });
(void)({ const Value t189635 = P14_78279; ({ const Value t189636[] = {TX(10465), listed({Value(26.0), Value(27.0), Value(29.0)})}; invoke(t189635, NM(154), SITE(120035), t189636, uint32_t(2)); }); });
(void)({ const Value t189637 = P14_78279; ({ const Value t189638[] = {TX(10466), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t189637, NM(154), SITE(120036), t189638, uint32_t(2)); }); });
(void)({ const Value t189639 = P14_78279; ({ const Value t189640[] = {TX(10467), Value(0.7), TX(2336), Value(0.7)}; invoke(t189639, NM(156), SITE(120037), t189640, uint32_t(4)); }); });
(void)({ const Value t189641 = P14_78279; ({ const Value t189642[] = {({ const Value t189643[] = {Value(41.0), Value((-35.6)), Value(18.0), Value(5.0), Value(0.6)}; call(G.box6_3371, undefined, t189643, uint32_t(5)); }), TX(1408)}; invoke(t189641, NM(154), SITE(120038), t189642, uint32_t(2)); }); });
(void)({ const Value t189644 = P14_78279; ({ const Value t189645[] = {({ const Value t189646[] = {Value(41.0), Value((-35.2)), Value(9.6), Value(2.2), Value(0.3)}; call(G.box6_3371, undefined, t189646, uint32_t(5)); }), listed({Value(116.0), Value(128.0), Value(120.0)})}; invoke(t189644, NM(154), SITE(120039), t189645, uint32_t(2)); }); });
for (Walk t189647(listed({Value(33.6), Value(48.4)})); t189647.next();) { Value x_78282 = t189647.now();
{
(void)({ const Value t189648 = P14_78279; ({ const Value t189649[] = {({ const Value t189650[] = {x_78282, Value((-35.6)), Value(1.7)}; call(G.ell_3370, undefined, t189650, uint32_t(3)); }), TX(2336)}; invoke(t189648, NM(154), SITE(120040), t189649, uint32_t(2)); }); });
(void)({ const Value t189651 = P14_78279; ({ const Value t189652[] = {({ const Value t189653[] = {x_78282, Value((-35.6)), Value(0.8)}; call(G.ell_3370, undefined, t189653, uint32_t(3)); }), TX(2318)}; invoke(t189651, NM(154), SITE(120041), t189652, uint32_t(2)); }); });
}
}
(void)({ const Value t189654 = P14_78279; ({ const Value t189655[] = {({ const Value t189656[] = {Value(41.0), Value((-47.0)), Value(16.0), Value(13.0), Value(0.6)}; call(G.box6_3371, undefined, t189656, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t189654, NM(154), SITE(120042), t189655, uint32_t(3)); }); });
{ double x_78283 = 34.6;
for (; (x_78283 < 48.0); (void)(x_78283 = (x_78283 + 1.6))) {
(void)({ const Value t189658 = P14_78279; ({ const Value t189659[] = {glue({TX(2295), Value(x_78283), TX(10468)}), Value(0.4), TX(2318), Value(0.6)}; invoke(t189658, NM(156), SITE(120043), t189659, uint32_t(4)); }); });
} }
(void)({ const Value t189660[] = {P14_78279, Value(51.0), Value(18.6), Value(27.0), Value(7.0)}; call(G.mirror7_3376, undefined, t189660, uint32_t(5)); });
return undefined;
}
// rear 113548
Value w13289(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78352 = c[0]; 
Value D9_78353 = ({ const Value t190191[] = {G.B11_3392}; call(G.sym_3368, undefined, t190191, uint32_t(1)); });
(void)({ const Value t190192 = P14_78352; ({ const Value t190193[] = {Value(71.6), Value(31.6), Value(20.5)}; invoke(t190192, NM(513), SITE(120253), t190193, uint32_t(3)); }); });
(void)({ const Value t190194[] = {P14_78352, Value(124.0), Value(13.0), Value(34.0)}; call(G.under5_3374, undefined, t190194, uint32_t(4)); });
(void)({ const Value t190195 = P14_78352; ({ const Value t190196[] = {Value(55.4), Value(30.0), Value(3.9)}; invoke(t190195, NM(709), SITE(120254), t190196, uint32_t(3)); }); });
(void)({ const Value t190197 = P14_78352; ({ const Value t190198[] = {D9_78353}; invoke(t190197, NM(154), SITE(120255), t190198, uint32_t(1)); }); });
(void)({ const Value t190199[] = {P14_78352, D9_78353, Value(84.5), Value(26.0), Value(126.8)}; call(G.round11_3372, undefined, t190199, uint32_t(5)); });
(void)({ const Value t190200[] = {P14_78352, D9_78353, Value(52.0), Value(57.0), Value(60.0), TX(1339), Value(0.5)}; call(G.band4_3373, undefined, t190200, uint32_t(7)); });
(void)({ const Value t190201[] = {P14_78352, D9_78353, Value(30.0), Value(38.0), Value(46.0), TX(1400), Value(0.3)}; call(G.band4_3373, undefined, t190201, uint32_t(7)); });
Value W6_78354 = TX(10582);
(void)({ const Value t190202[] = {P14_78352, W6_78354, TX(10583), Value(96.0), Value(120.0), listed({listed({Value(30.0), Value(104.6), Value(20.0), Value(13.0)})})}; call(G.pane6_3375, undefined, t190202, uint32_t(6)); });
(void)({ const Value t190203 = P14_78352; ({ const Value t190204[] = {W6_78354, Value(0.5), TX(2299), Value(0.7)}; invoke(t190203, NM(156), SITE(120256), t190204, uint32_t(4)); }); });
(void)({ const Value t190205 = P14_78352; ({ const Value t190206[] = {({ const Value t190207[] = {Value((-22.0)), Value(96.0), Value(2.2), Value(1.6)}; call(G.ell_3370, undefined, t190207, uint32_t(4)); }), TX(1408)}; invoke(t190205, NM(154), SITE(120257), t190206, uint32_t(2)); }); });
(void)({ const Value t190208 = P14_78352; ({ const Value t190209[] = {TX(10584), Value(1.2), TX(1408), Value(1.0)}; invoke(t190208, NM(156), SITE(120258), t190209, uint32_t(4)); }); });
(void)({ const Value t190210 = P14_78352; ({ const Value t190211[] = {TX(10585), Value(0.8), TX(1408), Value(1.0)}; invoke(t190210, NM(156), SITE(120259), t190211, uint32_t(4)); }); });
(void)({ const Value t190212 = P14_78352; ({ const Value t190213[] = {TX(10586), Value(0.5), TX(1400), Value(0.5)}; invoke(t190212, NM(1709), SITE(120260), t190213, uint32_t(4)); }); });
(void)({ const Value t190214 = P14_78352; ({ const Value t190215[] = {TX(10587), Value(0.5), TX(2299), Value(0.8)}; invoke(t190214, NM(1709), SITE(120261), t190215, uint32_t(4)); }); });
(void)({ const Value t190216 = P14_78352; ({ const Value t190217[] = {TX(10588), Value(80.6), Value(92.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.6), TX(1400), Value(0.0)}), listed({Value(0.8), TX(1339), Value(0.15)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t190216, NM(1710), SITE(120262), t190217, uint32_t(4)); }); });
(void)({ const Value t190218 = P14_78352; ({ const Value t190219[] = {({ const Value t190220[] = {Value(0.0), Value(86.8), Value(18.0), Value(5.0), Value(1.2)}; call(G.box6_3371, undefined, t190220, uint32_t(5)); }), TX(1408)}; invoke(t190218, NM(154), SITE(120263), t190219, uint32_t(2)); }); });
(void)({ const Value t190221 = P14_78352; ({ const Value t190222[] = {TX(1405), ({ const Value t190223[] = {Value(0.0), Value(86.8), Value(16.0), Value(3.6), Value(0.8)}; call(G.box6_3371, undefined, t190223, uint32_t(5)); })}; invoke(t190221, NM(217), SITE(120264), t190222, uint32_t(2)); }); });
(void)({ const Value t190224 = P14_78352; ({ const Value t190225[] = {({ const Value t190226[] = {Value(0.0), Value(81.9), Value(1.5)}; call(G.ell_3370, undefined, t190226, uint32_t(3)); }), TX(1408)}; invoke(t190224, NM(154), SITE(120265), t190225, uint32_t(2)); }); });
(void)({ const Value t190227 = P14_78352; ({ const Value t190228[] = {({ const Value t190229[] = {Value(0.0), Value(81.9), Value(0.9)}; call(G.ell_3370, undefined, t190229, uint32_t(3)); }), TX(2336), Value(0.7)}; invoke(t190227, NM(154), SITE(120266), t190228, uint32_t(3)); }); });
Value T4_78355 = ({ const Value t190230[] = {TX(10589)}; call(G.sym_3368, undefined, t190230, uint32_t(1)); });
(void)({ const Value t190231 = P14_78352; ({ const Value t190232[] = {T4_78355, TX(1408)}; invoke(t190231, NM(154), SITE(120267), t190232, uint32_t(2)); }); });
(void)({ const Value t190233 = P14_78352; ({ const Value t190234[] = {T4_78355, Value(59.0), Value(80.0), listed({listed({Value(0.0), TX(2318), Value(0.1)}), listed({Value(0.8), TX(2318), Value(0.12)}), listed({Value(1.0), TX(2318), Value(0.5)})})}; invoke(t190233, NM(192), SITE(120268), t190234, uint32_t(4)); }); });
(void)({ const Value t190235 = P14_78352; ({ const Value t190236[] = {T4_78355, Value(0.5), TX(2299), Value(0.8)}; invoke(t190235, NM(156), SITE(120269), t190236, uint32_t(4)); }); });
(void)({ const Value t190237 = P14_78352; ({ const Value t190238[] = {({ const Value t190239[] = {Value(0.0), Value(69.6), Value(38.0), Value(18.0), Value(0.8)}; call(G.box6_3371, undefined, t190239, uint32_t(5)); }), listed({Value(6.0), Value(7.0), Value(8.0)})}; invoke(t190237, NM(154), SITE(120270), t190238, uint32_t(2)); }); });
(void)({ const Value t190240 = P14_78352; ({ const Value t190241[] = {({ const Value t190242[] = {Value(0.0), Value(69.6), Value(38.0), Value(18.0), Value(0.8)}; call(G.box6_3371, undefined, t190242, uint32_t(5)); }), Value(0.5), TX(2318), Value(0.5)}; invoke(t190240, NM(156), SITE(120271), t190241, uint32_t(4)); }); });
(void)({ const Value t190243 = P14_78352; ({ const Value t190244[] = {Value(0.0), Value(69.4), Value(30.5), Value(15.2)}; invoke(t190243, NM(542), SITE(120272), t190244, uint32_t(4)); }); });
(void)({ const Value t190245 = P14_78352; ({ const Value t190246[] = {TX(23), TX(10590), listed({Value(186.0), Value(26.0), Value(34.0)})}; invoke(t190245, NM(217), SITE(120273), t190246, uint32_t(3)); }); });
(void)({ const Value t190247 = P14_78352; ({ const Value t190248[] = {TX(23), TX(10591), listed({Value(174.0), Value(24.0), Value(32.0)})}; invoke(t190247, NM(217), SITE(120274), t190248, uint32_t(3)); }); });
(void)({ const Value t190249 = P14_78352; ({ const Value t190250[] = {TX(1711), TX(10592), listed({Value(206.0), Value(108.0), Value(26.0)})}; invoke(t190249, NM(217), SITE(120275), t190250, uint32_t(3)); }); });
(void)({ const Value t190251 = P14_78352; ({ const Value t190252[] = {TX(2329), TX(10593), listed({Value(150.0), Value(144.0), Value(136.0)})}; invoke(t190251, NM(217), SITE(120276), t190252, uint32_t(3)); }); });
(void)({ const Value t190253 = P14_78352; ({ const Value t190254[] = {TX(10594), Value(0.5), TX(2336), Value(0.7)}; invoke(t190253, NM(1709), SITE(120277), t190254, uint32_t(4)); }); });
for (Walk t190255(listed({Value(71.6), Value(73.5), Value(75.4)})); t190255.next();) { Value y_78357 = t190255.now();
(void)({ const Value t190256 = P14_78352; ({ const Value t190257[] = {glue({TX(10595), y_78357, TX(2296), Value((less(y_78357, Value(75.0), 1) ? 72.0 : 73.4)), TX(25), y_78357}), Value(0.22), TX(8024), Value(0.55)}; invoke(t190256, NM(1709), SITE(120278), t190257, uint32_t(4)); }); });
}
{ double x_78358 = 35.0;
for (; (x_78358 < 74.0); (void)(x_78358 = (x_78358 + 2.2))) {
(void)({ const Value t190259 = P14_78352; ({ const Value t190260[] = {glue({TX(2295), Value(x_78358), TX(10596)}), Value(0.2), TX(2299), Value(0.28)}; invoke(t190259, NM(1709), SITE(120279), t190260, uint32_t(4)); }); });
} }
(void)({ const Value t190261 = P14_78352; ({ const Value t190262[] = {TX(10597), Value(0.45), TX(2299), Value(0.55)}; invoke(t190261, NM(156), SITE(120280), t190262, uint32_t(4)); }); });
Value S37_78356 = TX(10598);
(void)({ const Value t190263 = P14_78352; ({ const Value t190264[] = {S37_78356, TX(2304)}; invoke(t190263, NM(154), SITE(120281), t190264, uint32_t(2)); }); });
(void)({ const Value t190265 = P14_78352; ({ const Value t190266[] = {S37_78356, Value(44.6), Value(52.0), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t190265, NM(192), SITE(120282), t190266, uint32_t(4)); }); });
(void)({ const Value t190267 = P14_78352; ({ const Value t190268[] = {TX(10599), Value(0.5), TX(1408), Value(0.8)}; invoke(t190267, NM(156), SITE(120283), t190268, uint32_t(4)); }); });
(void)({ const Value t190269 = P14_78352; ({ const Value t190270[] = {TX(10600), Value(0.5), TX(1408), Value(0.8)}; invoke(t190269, NM(156), SITE(120284), t190270, uint32_t(4)); }); });
(void)({ const Value t190271 = P14_78352; ({ const Value t190272[] = {S37_78356, Value(0.4), TX(2299), Value(0.7)}; invoke(t190271, NM(156), SITE(120285), t190272, uint32_t(4)); }); });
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
// dash 114910
Value w13358(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78742 = c[0]; 
(void)({ const Value t192603[] = {P14_78742, TX(11055), Value((-28.0)), Value((-15.4)), listed({Value(30.0), Value(32.0), Value(34.0)}), listed({Value(88.0), Value(92.0), Value(96.0)})}; call(G.lid3_3414, undefined, t192603, uint32_t(6)); });
Value p_78743 = TX(11056);
(void)({ const Value t192604 = P14_78742; ({ const Value t192605[] = {p_78743, listed({Value(170.0), Value(172.0), Value(170.0)})}; invoke(t192604, NM(154), SITE(121192), t192605, uint32_t(2)); }); });
(void)({ const Value t192606 = P14_78742; ({ const Value t192607[] = {p_78743, Value((-48.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(98.0), Value(98.0)}), Value(0.8)}), listed({Value(0.6), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(70.0), Value(72.0), Value(73.0)}), Value(0.75)})})}; invoke(t192606, NM(192), SITE(121193), t192607, uint32_t(4)); }); });
(void)({ const Value t192608 = P14_78742; ({ const Value t192609[] = {p_78743, Value(0.7), TX(1408), Value(0.9)}; invoke(t192608, NM(156), SITE(121194), t192609, uint32_t(4)); }); });
(void)({ const Value t192610 = P14_78742; ({ const Value t192611[] = {({ const Value t192612[] = {Value(16.4), Value((-36.6)), Value(1.3)}; call(G.el_3403, undefined, t192612, uint32_t(3)); }), TX(1408)}; invoke(t192610, NM(154), SITE(121195), t192611, uint32_t(2)); }); });
{ double i_78744 = 0.0;
for (; (i_78744 < 4.0); (i_78744 = (i_78744 + 1.0))) {
{
(void)({ const Value t192614 = P14_78742; ({ const Value t192615[] = {({ const Value t192616[] = {Value((18.6 + (i_78744 * 4.3))), Value((-43.6)), Value(3.6), Value(4.6), Value(0.4)}; call(G.rr_3402, undefined, t192616, uint32_t(5)); }), TX(1408)}; invoke(t192614, NM(154), SITE(121196), t192615, uint32_t(2)); }); });
(void)({ const Value t192617 = P14_78742; ({ const Value t192618[] = {({ const Value t192619[] = {Value((19.2 + (i_78744 * 4.3))), Value((-41.2)), Value(2.4), Value(1.8), Value(0.2)}; call(G.rr_3402, undefined, t192619, uint32_t(5)); }), listed({Value(64.0), Value(68.0), Value(71.0)})}; invoke(t192617, NM(154), SITE(121197), t192618, uint32_t(2)); }); });
}
} }
(void)({ const Value t192620 = P14_78742; ({ const Value t192621[] = {TX(11057), Value(0.5), TX(1408), Value(0.8)}; invoke(t192620, NM(156), SITE(121198), t192621, uint32_t(4)); }); });
(void)({ const Value t192622 = P14_78742; ({ const Value t192623[] = {TX(11058), Value(0.5), TX(1408), Value(0.8)}; invoke(t192622, NM(156), SITE(121199), t192623, uint32_t(4)); }); });
(void)({ const Value t192624 = P14_78742; ({ const Value t192625[] = {TX(11059), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t192624, NM(192), SITE(121200), t192625, uint32_t(4)); }); });
(void)({ const Value t192626[] = {P14_78742, Value((-58.0)), Value((-22.0)), Value((-92.0)), Value(60.0), Value(6.0), Value(9.0)}; call(G.pillar_3416, undefined, t192626, uint32_t(7)); });
(void)({ const Value t192627[] = {P14_78742, Value(106.0), Value((-24.0)), Value(138.0), Value(60.0), Value(6.0), Value(9.0)}; call(G.pillar_3416, undefined, t192627, uint32_t(7)); });
(void)({ const Value t192628[] = {P14_78742, Value(20.0), Value(17.0), Value(20.0), Value(5.6)}; call(G.mirror8_3415, undefined, t192628, uint32_t(5)); });
return undefined;
}
// function 115353
Value w13374(const Call& c) { (void)c;   Box* x_78850 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_78851 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t193419 = listOf(c[0]); Value a3_78853 = element(t193419, 0.0); Value b_78854 = element(t193419, 1.0); 
return glue({({ const Value t193420 = add(x_78850->v, a3_78853); ({ const Value t193421[] = {Value(1.0)}; invoke(t193420, NM(145), SITE(121511), t193421, uint32_t(1)); }); }), TX(25), ({ const Value t193422 = add(y_78851->v, b_78854); ({ const Value t193423[] = {Value(1.0)}; invoke(t193422, NM(145), SITE(121512), t193423, uint32_t(1)); }); })});
}
// g 115836
Value f13395(double d_78997) { Globals& G = *now_; 
return ({ const Value t194209[] = {glue({TX(2313), Value((61.0 - d_78997)), TX(11334), Value((61.4 - d_78997)), TX(2312), Value((88.0 + d_78997)), TX(25), Value((61.5 - d_78997)), TX(183), Value((90.0 + d_78997)), TX(25), Value((62.6 - d_78997)), TX(183), Value((90.6 + d_78997)), TX(11366), Value((90.4 + d_78997)), TX(11367), Value((90.0 + d_78997)), TX(25), Value((78.6 + d_78997)), TX(183), Value((88.0 + d_78997)), TX(25), Value((79.6 + d_78997)), TX(11337), Value((79.8 + d_78997)), TX(11368), Value((80.6 + d_78997)), TX(8189), Value((80.8 + d_78997)), TX(2344), Value((80.8 + d_78997))})}; call(G.sym_3368, undefined, t194209, uint32_t(1)); });
}
// draw 116850
Value w13425(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79263 = c[0]; 
(void)({ const Value t195964 = P14_79263; ({ const Value t195965[] = {({ const Value t195966[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3370, undefined, t195966, uint32_t(3)); }), Value(2.8), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(1.0)}; invoke(t195964, NM(156), SITE(122508), t195965, uint32_t(4)); }); });
(void)({ const Value t195967 = P14_79263; ({ const Value t195968[] = {({ const Value t195969[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_3370, undefined, t195969, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.55)}; invoke(t195967, NM(156), SITE(122509), t195968, uint32_t(4)); }); });
(void)({ const Value t195970 = P14_79263; ({ const Value t195971[] = {({ const Value t195972[] = {Value(0.0), Value(0.0), Value(17.3)}; call(G.ell_3370, undefined, t195972, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t195970, NM(156), SITE(122510), t195971, uint32_t(4)); }); });
for (Walk t195973(listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(1.0), Value(0.3)}), listed({Value((-1.0)), Value((-0.74))}), listed({Value(1.0), Value((-0.74))})})); t195973.next();) { const Value t195974 = listOf(t195973.now()); Value x_79265 = element(t195974, 0.0); Value y_79266 = element(t195974, 1.0);
(void)({ const Value t195975 = P14_79263; ({ const Value t195976[] = {glue({TX(2295), Value((num(x_79265) * 6.0)), TX(25), Value(((num(y_79266) * 8.0) + 1.8)), TX(2296), Value((num(x_79265) * (less(y_79266, Value(0.0), 1) ? 17.0 : 12.0))), TX(25), Value(((num(y_79266) * 17.0) + 2.0)), TX(2296), Value((num(x_79265) * (less(y_79266, Value(0.0), 1) ? 17.4 : 13.6))), TX(25), Value(((num(y_79266) * 17.0) - 1.6)), TX(2296), Value((num(x_79265) * 7.0)), TX(25), Value(((num(y_79266) * 8.0) - 2.0)), TX(2297)}), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t195975, NM(154), SITE(122511), t195976, uint32_t(2)); }); });
}
Value H5_79264 = TX(11726);
(void)({ const Value t195977 = P14_79263; ({ const Value t195978[] = {H5_79264, listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t195977, NM(154), SITE(122512), t195978, uint32_t(2)); }); });
(void)({ const Value t195979 = P14_79263; ({ const Value t195980[] = {H5_79264, Value((-10.0)), Value(6.4), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(100.0), Value(104.0), Value(107.0)}), Value(0.55)})})}; invoke(t195979, NM(192), SITE(122513), t195980, uint32_t(4)); }); });
(void)({ const Value t195981 = P14_79263; ({ const Value t195982[] = {H5_79264, Value(0.4), TX(1408), Value(0.85)}; invoke(t195981, NM(156), SITE(122514), t195982, uint32_t(4)); }); });
(void)({ const Value t195983 = P14_79263; ({ const Value t195984[] = {TX(11727), Value(0.3), TX(1408), Value(0.5)}; invoke(t195983, NM(156), SITE(122515), t195984, uint32_t(4)); }); });
(void)({ const Value t195985 = P14_79263; ({ const Value t195986[] = {({ const Value t195987[] = {Value(0.0), Value(0.4), Value(6.6), Value(1.5), Value(0.4)}; call(G.box6_3371, undefined, t195987, uint32_t(5)); }), listed({Value(72.0), Value(76.0), Value(79.0)})}; invoke(t195985, NM(154), SITE(122516), t195986, uint32_t(2)); }); });
return undefined;
}
// T44 118638
Value w13490(const Call& c) { (void)c;     Value P14_79679 = c[0]; 
return ({ const Value t199393 = get(get(P14_79679, NM(80), SITE(123704)), NM(537), SITE(123705)); truthy(t199393) ? t199393 : (truthy(get(get(P14_79679, NM(80), SITE(123706)), NM(1025), SITE(123707))) ? TX(2349) : listed({Value(232.0), Value(196.0), Value(28.0)})); });
}
// draw 119347
Value w13526(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79950 = c[0]; Value L2_79951 = c[1]; Value X_79952 = c[2]; 
const Value t200709 = listOf(({ const Value t200708[] = {P14_79950, L2_79951, X_79952, made(SHAPE(1895), {Value(0.78), Value(0.7), Value(14.0), Value(18.0), Value(8.0)})}; call(G.gap2_3483, undefined, t200708, uint32_t(4)); })); Value x_79953 = element(t200709, 0.0); Value y_79954 = element(t200709, 1.0);
(void)({ const Value t200710[] = {P14_79950, ({ const Value t200711[] = {Value((num(x_79953) * 0.44)), Value(0.0), Value((num(x_79953) * 0.3)), Value((num(y_79954) - 4.0)), Value(4.0)}; call(G.between4_3493, undefined, t200711, uint32_t(5)); }), Value(0.0), y_79954, Value(0.1)}; call(G.raise_3486, undefined, t200710, uint32_t(5)); });
(void)({ const Value t200712[] = {P14_79950, ({ const Value t200713[] = {Value((num(x_79953) * 0.44)), Value(0.0), Value((num(x_79953) * 0.3)), Value((num(y_79954) - 4.0)), Value(4.0)}; call(G.two5_3491, undefined, t200713, uint32_t(5)); }), Value(0.42), Value(1.3)}; call(G.fold_3485, undefined, t200712, uint32_t(4)); });
(void)({ const Value t200714[] = {P14_79950, Value((num(x_79953) * 0.6)), Value((num(x_79953) * 0.52)), Value((num(y_79954) * 0.26)), Value((num(y_79954) * 0.92)), Value((-2.4)), Value((num(x_79953) * 0.24)), made(SHAPE(1896), {Value(4.0), Value(22.0), Value(10.0)})}; call(G.wing_3481, undefined, t200714, uint32_t(8)); });
(void)({ const Value t200715[] = {P14_79950, Value((num(x_79953) * 1.16)), Value((num(x_79953) * 1.2)), Value(0.0), add(L2_79951, Value(20.0)), Value(4.0), Value(26.0), made(SHAPE(1892), {Value(3.0)})}; call(G.wing_3481, undefined, t200715, uint32_t(8)); });
if (!truthy(get(get(P14_79950, NM(80), SITE(124162)), NM(355), SITE(124163)))) {
(void)({ const Value t200716 = P14_79950; ({ const Value t200717[] = {glue({TX(2295), ({ const Value t200718[] = {Value((num(x_79953) * 0.56))}; call(G.N5_3479, undefined, t200718, uint32_t(1)); }), TX(25), ({ const Value t200719[] = {Value((num(y_79954) * 0.3))}; call(G.N5_3479, undefined, t200719, uint32_t(1)); }), TX(8002), ({ const Value t200720[] = {Value((num(x_79953) * 0.66))}; call(G.N5_3479, undefined, t200720, uint32_t(1)); }), TX(25), ({ const Value t200721[] = {Value((num(y_79954) * 0.5))}; call(G.N5_3479, undefined, t200721, uint32_t(1)); }), TX(183), ({ const Value t200722[] = {Value((num(x_79953) * 0.5))}; call(G.N5_3479, undefined, t200722, uint32_t(1)); }), TX(25), ({ const Value t200723[] = {Value((num(y_79954) * 0.82))}; call(G.N5_3479, undefined, t200723, uint32_t(1)); }), TX(8002), ({ const Value t200724[] = {Value((num(x_79953) * 0.5))}; call(G.N5_3479, undefined, t200724, uint32_t(1)); }), TX(25), ({ const Value t200725[] = {Value((num(y_79954) * 0.5))}; call(G.N5_3479, undefined, t200725, uint32_t(1)); }), TX(183), ({ const Value t200726[] = {Value((num(x_79953) * 0.56))}; call(G.N5_3479, undefined, t200726, uint32_t(1)); }), TX(25), ({ const Value t200727[] = {Value((num(y_79954) * 0.3))}; call(G.N5_3479, undefined, t200727, uint32_t(1)); }), TX(2297)}), TX(1408), Value(0.3)}; invoke(t200716, NM(169), SITE(124164), t200717, uint32_t(3)); }); });
}
(void)({ const Value t200728 = P14_79950; ({ const Value t200729[] = {glue({TX(2295), ({ const Value t200730[] = {Value((num(x_79953) * 0.54))}; call(G.N5_3479, undefined, t200730, uint32_t(1)); }), TX(25), ({ const Value t200731[] = {Value((num(y_79954) * 0.3))}; call(G.N5_3479, undefined, t200731, uint32_t(1)); }), TX(2296), ({ const Value t200732[] = {Value((num(x_79953) * 0.78))}; call(G.N5_3479, undefined, t200732, uint32_t(1)); }), TX(25), ({ const Value t200733[] = {Value((num(y_79954) * 0.27))}; call(G.N5_3479, undefined, t200733, uint32_t(1)); }), TX(2296), ({ const Value t200734[] = {Value((num(x_79953) * 0.76))}; call(G.N5_3479, undefined, t200734, uint32_t(1)); }), TX(25), ({ const Value t200735[] = {Value((num(y_79954) * 0.32))}; call(G.N5_3479, undefined, t200735, uint32_t(1)); }), TX(2296), ({ const Value t200736[] = {Value((num(x_79953) * 0.55))}; call(G.N5_3479, undefined, t200736, uint32_t(1)); }), TX(25), ({ const Value t200737[] = {Value((num(y_79954) * 0.35))}; call(G.N5_3479, undefined, t200737, uint32_t(1)); }), TX(2297)}), TX(1408), Value(0.9)}; invoke(t200728, NM(169), SITE(124165), t200729, uint32_t(3)); }); });
return undefined;
}
// x 119723
Value f13574(double v_80215, Value s2_80213) { Globals& G = *now_; 
return ({ const Value t201423[] = {Value((num(s2_80213) * v_80215))}; call(G.N5_3479, undefined, t201423, uint32_t(1)); });
}
// function 120699
Value w13684(const Call& c) { (void)c;   Box* L2_80643 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_80644 = c.fn->held_()[1]; const Value m3_80645 = c.fn->held_()[2];  Value e_80648 = c[0]; Value i_80649 = c[1]; 
Value q2_80650 = ({ const Value t202521 = L2_80643->v; ({ const Value t202522[] = {e_80648}; invoke(t202521, NM(229), SITE(125321), t202522, uint32_t(1)); }); });
{ double k_80651 = 0.0;
for (; (k_80651 < 3.0); (k_80651 = (k_80651 + 1.0))) {
(void)({ double t202527 = ({ double t202525 = (num(i_80649) * 4.0); (t202525 + k_80651); }); ({ const double t202526 = (({ Value t202524 = element(q2_80650, k_80651); (num(t202524) - num(element(z_80644, k_80651))); }) / 255.0); put(m3_80645, Value(t202527), Value(t202526)); t202526; }); });
} }
return undefined;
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
// tube7 124658
Value f14063(Value t_82797, double w_82798, Value P14_82785, Value D9_82784) { 
(void)({ const Value t208345 = P14_82785; ({ const Value t208346[] = {({ const Value t208347 = D9_82784; ({ const Value t208348[] = {t_82797, Value(false)}; invoke(t208347, NM(571), SITE(130031), t208348, uint32_t(2)); }); }), Value((w_82798 + 0.7)), TX(1408), Value(0.6)}; invoke(t208345, NM(156), SITE(130032), t208346, uint32_t(4)); }); });
(void)({ const Value t208349 = P14_82785; ({ const Value t208350[] = {({ const Value t208351 = D9_82784; ({ const Value t208352[] = {t_82797, Value(false)}; invoke(t208351, NM(571), SITE(130033), t208352, uint32_t(2)); }); }), Value(w_82798), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(1.0)}; invoke(t208349, NM(156), SITE(130034), t208350, uint32_t(4)); }); });
(void)({ const Value t208353 = P14_82785; ({ const Value t208354[] = {({ const Value t208355 = D9_82784; ({ const Value t208356[] = {({ const Value t208357 = t_82797; ({ const Value t208358[] = {Value(function(w14064, "", 1, {Value(w_82798)}, 2))}; invoke(t208357, NM(41), SITE(130035), t208358, uint32_t(1)); }); }), Value(false)}; invoke(t208355, NM(571), SITE(130036), t208356, uint32_t(2)); }); }), Value((w_82798 * 0.3)), listed({Value(158.0), Value(165.0), Value(170.0)}), Value(0.7)}; invoke(t208353, NM(156), SITE(130037), t208354, uint32_t(4)); }); });
return undefined;
}
// door 124847
Value w14078(const Call& c) { (void)c;     Value D9_82849 = c[0]; 
Value I2_82850 = TX(12894);
(void)({ const Value t208599 = D9_82849; ({ const Value t208600[] = {I2_82850, listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t208599, NM(154), SITE(130150), t208600, uint32_t(2)); }); });
(void)({ const Value t208601 = D9_82849; ({ const Value t208602[] = {I2_82850, Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.75)}; invoke(t208601, NM(306), SITE(130151), t208602, uint32_t(4)); }); });
(void)({ const Value t208603 = D9_82849; ({ const Value t208604[] = {TX(12895), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.5)})})}; invoke(t208603, NM(192), SITE(130152), t208604, uint32_t(2)); }); });
(void)({ const Value t208605 = D9_82849; ({ const Value t208606[] = {TX(12896), Value(0.4), listed({Value(54.0), Value(58.0), Value(62.0)}), Value(0.6)}; invoke(t208605, NM(156), SITE(130153), t208606, uint32_t(4)); }); });
(void)({ const Value t208607 = D9_82849; ({ const Value t208608[] = {({ const Value t208609 = D9_82849; ({ const Value t208610[] = {Value(7.0), Value(5.4), Value(2.2)}; invoke(t208609, NM(40), SITE(130154), t208610, uint32_t(3)); }); }), TX(1408), Value(1.0), Value(3.0)}; invoke(t208607, NM(154), SITE(130155), t208608, uint32_t(4)); }); });
(void)({ const Value t208611 = D9_82849; ({ const Value t208612[] = {({ const Value t208613 = D9_82849; ({ const Value t208614[] = {Value(7.0), Value(5.4), Value(2.2)}; invoke(t208613, NM(40), SITE(130156), t208614, uint32_t(3)); }); }), Value(0.4), TX(2336), Value(0.7), Value(3.0)}; invoke(t208611, NM(306), SITE(130157), t208612, uint32_t(5)); }); });
(void)({ const Value t208615 = D9_82849; ({ const Value t208616[] = {({ const Value t208617 = D9_82849; ({ const Value t208618[] = {Value(15.0), Value(4.6), Value(23.0), Value(7.4), Value(1.0)}; invoke(t208617, NM(204), SITE(130158), t208618, uint32_t(5)); }); }), TX(2317), Value(0.9), Value(1.2)}; invoke(t208615, NM(154), SITE(130159), t208616, uint32_t(4)); }); });
return undefined;
}
// door 124897
Value w14082(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82859 = c[0]; 
(void)({ const Value t208656 = D9_82859; ({ const Value t208657[] = {TX(12841), Value(0.45), TX(1408), Value(0.75)}; invoke(t208656, NM(156), SITE(130178), t208657, uint32_t(4)); }); });
Value I2_82860 = TX(12902);
(void)({ const Value t208658 = D9_82859; ({ const Value t208659[] = {I2_82860, listed({Value(44.0), Value(47.0), Value(51.0)})}; invoke(t208658, NM(154), SITE(130179), t208659, uint32_t(2)); }); });
for (Walk t208660(listed({Value(9.2), Value(11.4), Value(13.6), Value(15.8)})); t208660.next();) { Value h4_82861 = t208660.now();
{
(void)({ const Value t208661 = D9_82859; ({ const Value t208662[] = {listed({listed({Value(4.0), h4_82861}), listed({Value(60.0), h4_82861})}), Value(0.4), TX(1408), Value(0.65)}; invoke(t208661, NM(156), SITE(130180), t208662, uint32_t(4)); }); });
(void)({ const Value t208663 = D9_82859; ({ const Value t208664[] = {listed({listed({Value(4.0), add(h4_82861, Value(0.5))}), listed({Value(60.0), add(h4_82861, Value(0.5))})}), Value(0.25), listed({Value(104.0), Value(109.0), Value(114.0)}), Value(0.4)}; invoke(t208663, NM(156), SITE(130181), t208664, uint32_t(4)); }); });
}
}
(void)({ const Value t208665 = D9_82859; ({ const Value t208666[] = {I2_82860, Value(0.4), TX(1408), Value(0.7)}; invoke(t208665, NM(306), SITE(130182), t208666, uint32_t(4)); }); });
(void)({ const Value t208667 = D9_82859; ({ const Value t208668[] = {({ const Value t208669 = D9_82859; ({ const Value t208670[] = {Value(22.0), Value(8.6), Value(32.0), Value(13.8), Value(1.4)}; invoke(t208669, NM(204), SITE(130183), t208670, uint32_t(5)); }); }), TX(1408)}; invoke(t208667, NM(154), SITE(130184), t208668, uint32_t(2)); }); });
(void)({ const Value t208671 = D9_82859; ({ const Value t208672[] = {({ const Value t208673 = D9_82859; ({ const Value t208674[] = {Value(23.4), Value(9.8), Value(30.4), Value(12.0), Value(0.8)}; invoke(t208673, NM(204), SITE(130185), t208674, uint32_t(5)); }); }), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0), Value(1.3)}; invoke(t208671, NM(154), SITE(130186), t208672, uint32_t(4)); }); });
(void)({ const Value t208675[] = {D9_82859, Value(9.0), Value(11.4), Value(4.0), Value(7.6), G.BLACK20_3654}; call(G.crank3_3656, undefined, t208675, uint32_t(6)); });
(void)({ const Value t208676 = D9_82859; ({ const Value t208677[] = {TX(12903), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t208676, NM(154), SITE(130187), t208677, uint32_t(4)); }); });
(void)({ const Value t208678 = D9_82859; ({ const Value t208679[] = {TX(12904), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.6), Value(5.0)}; invoke(t208678, NM(156), SITE(130188), t208679, uint32_t(5)); }); });
(void)({ const Value t208680[] = {D9_82859, Value(5.0), Value(30.0), Value(5.6)}; call(G.speaker3_3655, undefined, t208680, uint32_t(4)); });
return undefined;
}
// door 125070
Value w14090(const Call& c) { (void)c;     Value D9_82881 = c[0]; 
(void)({ const Value t208848 = D9_82881; ({ const Value t208849[] = {TX(12938), Value(0.4), TX(1408), Value(0.6)}; invoke(t208848, NM(156), SITE(130268), t208849, uint32_t(4)); }); });
Value I2_82882 = TX(12939);
(void)({ const Value t208850 = D9_82881; ({ const Value t208851[] = {I2_82882, listed({Value(30.0), Value(40.0), Value(42.0)})}; invoke(t208850, NM(154), SITE(130269), t208851, uint32_t(2)); }); });
(void)({ const Value t208852 = D9_82881; ({ const Value t208853[] = {I2_82882, listed({listed({Value(0.0), TX(1408), Value(0.28)}), listed({Value(1.0), TX(1551), Value(0.05)})})}; invoke(t208852, NM(192), SITE(130270), t208853, uint32_t(2)); }); });
(void)({ const Value t208854 = D9_82881; ({ const Value t208855[] = {I2_82882, Value(0.4), TX(1408), Value(0.7)}; invoke(t208854, NM(306), SITE(130271), t208855, uint32_t(4)); }); });
(void)({ const Value t208856 = D9_82881; ({ const Value t208857[] = {({ const Value t208858 = D9_82881; ({ const Value t208859[] = {Value(16.0), Value(13.6), Value(25.0), Value(19.0), Value(2.0)}; invoke(t208858, NM(204), SITE(130272), t208859, uint32_t(5)); }); }), TX(1408)}; invoke(t208856, NM(154), SITE(130273), t208857, uint32_t(2)); }); });
(void)({ const Value t208860 = D9_82881; ({ const Value t208861[] = {({ const Value t208862 = D9_82881; ({ const Value t208863[] = {Value(17.2), Value(15.0), Value(24.0), Value(17.4), Value(0.8)}; invoke(t208862, NM(204), SITE(130274), t208863, uint32_t(5)); }); }), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(1.0), Value(1.3)}; invoke(t208860, NM(154), SITE(130275), t208861, uint32_t(4)); }); });
(void)({ const Value t208864 = D9_82881; ({ const Value t208865[] = {TX(12940), listed({Value(26.0), Value(28.0), Value(29.0)}), Value(1.0), Value(5.0)}; invoke(t208864, NM(154), SITE(130276), t208865, uint32_t(4)); }); });
Value W6_82883 = TX(12941);
(void)({ const Value t208866 = D9_82881; ({ const Value t208867[] = {W6_82883, listed({Value(92.0), Value(97.0), Value(100.0)}), Value(1.0), Value(5.2)}; invoke(t208866, NM(154), SITE(130277), t208867, uint32_t(4)); }); });
for (Walk t208868(listed({Value(18.0), Value(24.0), Value(30.0)})); t208868.next();) { Value x_82884 = t208868.now();
(void)({ const Value t208869 = D9_82881; ({ const Value t208870[] = {({ const Value t208871 = D9_82881; ({ const Value t208872[] = {Value((num(x_82884) - 2.0)), Value(24.7), add(x_82884, Value(2.0)), Value(26.9), Value(0.5)}; invoke(t208871, NM(204), SITE(130278), t208872, uint32_t(5)); }); }), TX(1408), Value(0.9), Value(5.4)}; invoke(t208869, NM(154), SITE(130279), t208870, uint32_t(4)); }); });
}
(void)({ const Value t208873 = D9_82881; ({ const Value t208874[] = {({ const Value t208875 = D9_82881; ({ const Value t208876[] = {Value(9.0), Value(39.0), Value(6.4)}; invoke(t208875, NM(40), SITE(130280), t208876, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t208873, NM(154), SITE(130281), t208874, uint32_t(2)); }); });
(void)({ const Value t208877 = D9_82881; ({ const Value t208878[] = {({ const Value t208879 = D9_82881; ({ const Value t208880[] = {Value(9.0), Value(39.0), Value(6.4)}; invoke(t208879, NM(40), SITE(130282), t208880, uint32_t(3)); }); }), Value(0.4), TX(2318), Value(0.4)}; invoke(t208877, NM(306), SITE(130283), t208878, uint32_t(4)); }); });
{ double k_82885 = (-3.0);
for (; (k_82885 < 4.0); (k_82885 = (k_82885 + 1.0))) {
(void)({ const Value t208882 = D9_82881; ({ const Value t208883[] = {listed({listed({Value(4.0), Value((39.0 + (k_82885 * 1.5)))}), listed({Value(14.0), Value((39.0 + (k_82885 * 1.5)))})}), Value(0.3), TX(2318), Value(0.3)}; invoke(t208882, NM(156), SITE(130284), t208883, uint32_t(4)); }); });
} }
return undefined;
}
// door 125336
Value w14104(const Call& c) { (void)c;     Value D9_82931 = c[0]; 
(void)({ const Value t209174 = D9_82931; ({ const Value t209175[] = {TX(12826), Value(0.4), TX(1408), Value(0.8)}; invoke(t209174, NM(156), SITE(130420), t209175, uint32_t(4)); }); });
{ double b_82932 = 4.0;
for (; (b_82932 < 60.0); (void)(b_82932 = (b_82932 + 6.0))) {
(void)({ const Value t209177 = D9_82931; ({ const Value t209178[] = {({ const Value t209179 = D9_82931; ({ const Value t209180[] = {Value(b_82932), Value(1.7), Value(0.5)}; invoke(t209179, NM(40), SITE(130421), t209180, uint32_t(3)); }); }), listed({Value(128.0), Value(134.0), Value(138.0)})}; invoke(t209177, NM(154), SITE(130422), t209178, uint32_t(2)); }); });
} }
(void)({ const Value t209181 = D9_82931; ({ const Value t209182[] = {({ const Value t209183 = D9_82931; ({ const Value t209184[] = {Value(8.0), Value(12.0), Value(40.0), Value(30.0), Value(3.0)}; invoke(t209183, NM(204), SITE(130423), t209184, uint32_t(5)); }); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t209181, NM(154), SITE(130424), t209182, uint32_t(2)); }); });
(void)({ const Value t209185 = D9_82931; ({ const Value t209186[] = {({ const Value t209187 = D9_82931; ({ const Value t209188[] = {Value(8.0), Value(12.0), Value(40.0), Value(30.0), Value(3.0)}; invoke(t209187, NM(204), SITE(130425), t209188, uint32_t(5)); }); }), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; invoke(t209185, NM(306), SITE(130426), t209186, uint32_t(4)); }); });
(void)({ const Value t209189 = D9_82931; ({ const Value t209190[] = {({ const Value t209191 = D9_82931; ({ const Value t209192[] = {Value(44.0), Value(9.0), Value(54.0), Value(12.0), Value(1.0)}; invoke(t209191, NM(204), SITE(130427), t209192, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t209189, NM(154), SITE(130428), t209190, uint32_t(2)); }); });
(void)({ const Value t209193 = D9_82931; ({ const Value t209194[] = {TX(12984), Value(1.1), listed({Value(180.0), Value(28.0), Value(30.0)}), Value(0.9), Value(2.0)}; invoke(t209193, NM(156), SITE(130429), t209194, uint32_t(5)); }); });
(void)({ const Value t209195 = D9_82931; ({ const Value t209196[] = {TX(12983), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t209195, NM(306), SITE(130430), t209196, uint32_t(4)); }); });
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
// bench 126617
Value w14295(const Call& c) { Globals& G = *now_; (void)c;     Value p_83405 = c[0]; Value t210355 = c[1]; if (t210355.undef()) t210355 = Value(object()); Value s2_83406 = t210355; 
(void)({ const Value t210356 = p_83405; ({ const Value t210357[] = {Value(0.8), Value(0.9), Value(0.5)}; invoke(t210356, NM(281), SITE(131293), t210357, uint32_t(3)); }); });
for (Walk t210358(listed({Value(0.06), Value(1.46)})); t210358.next();) { Value a2_83407 = t210358.now();
(void)({ const Value t210359 = p_83405; ({ const Value t210360[] = {a2_83407, Value(0.0), Value(0.08), Value(0.8), G.OLD2_3712}; invoke(t210359, NM(97), SITE(131294), t210360, uint32_t(5)); }); });
}
(void)({ const Value t210361 = p_83405; ({ const Value t210362[] = {Value(0.1), Value(0.14), Value(1.4), Value(0.035), TX(13046)}; invoke(t210361, NM(97), SITE(131295), t210362, uint32_t(5)); }); });
(void)({ const Value t210363 = p_83405; ({ const Value t210364[] = {Value(0.0), Value(0.8), Value(1.6), Value(0.08), ({ const Value t210365 = p_83405; ({ const Value t210366[] = {Value(0.0), Value(0.8), Value(0.0), Value(0.88), listed({Value(0.0), TX(13047)}), listed({Value(1.0), TX(3949)})}; invoke(t210365, NM(192), SITE(131296), t210366, uint32_t(6)); }); })}; invoke(t210363, NM(97), SITE(131297), t210364, uint32_t(5)); }); });
for (Walk t210367(listed({listed({Value(0.2), Value(0.4)}), listed({Value(0.72), Value(0.86)}), listed({Value(1.1), Value(1.38)})})); t210367.next();) { const Value t210368 = listOf(t210367.now()); Value a2_83408 = element(t210368, 0.0); Value b_83409 = element(t210368, 1.0);
(void)({ const Value t210369 = p_83405; ({ const Value t210370[] = {listed({listed({a2_83408, Value(0.868)}), listed({b_83409, Value(0.866)})}), TX(13048), Value(0.012)}; invoke(t210369, NM(156), SITE(131298), t210370, uint32_t(3)); }); });
}
(void)({ const Value t210371 = p_83405; ({ const Value t210372[] = {Value(0.98), Value(0.62), Value(0.46), Value(0.16), TX(3544)}; invoke(t210371, NM(97), SITE(131299), t210372, uint32_t(5)); }); });
(void)({ const Value t210373 = p_83405; ({ const Value t210374[] = {Value(1.21), Value(0.7), Value(0.018), G.BLACK21_3714}; invoke(t210373, NM(80), SITE(131300), t210374, uint32_t(4)); }); });
return undefined;
}
// state 127236
Value w14383(const Call& c) { (void)c;      
return made(SHAPE(1983), {Value(0.0)});
}
// paper 127385
Value w14397(const Call& c) { (void)c;     Value c2_83711 = c[0]; Value w_83712 = c[1]; Value h4_83713 = c[2]; 
(void)(c2_83711 = ({ const Value t211187 = c2_83711; truthy(t211187) ? t211187 : ({ const Value t211185 = global(NM(30), SITE(131747)); ({ const Value t211186[] = {TX(303)}; invoke(t211185, NM(591), SITE(131748), t211186, uint32_t(1)); }); }); }));
if ((less(get(c2_83711, NM(51), SITE(131749)), w_83712, 0) || less(get(c2_83711, NM(338), SITE(131750)), h4_83713, 0))) {
{
(void)({ Value t211189 = c2_83711; ({ const double t211188 = Jmax(num(get(c2_83711, NM(51), SITE(131751))), num(w_83712)); set(t211189, NM(51), Value(t211188), SITE(131752)); t211188; }); });
(void)({ Value t211191 = c2_83711; ({ const double t211190 = Jmax(num(get(c2_83711, NM(338), SITE(131753))), num(h4_83713)); set(t211191, NM(338), Value(t211190), SITE(131754)); t211190; }); });
}
}
return c2_83711;
}
// heads 127758
Value w14435(const Call& c) { Globals& G = *now_; (void)c;     Value o_83896 = c[0]; 
return ({ const Value t211507[] = {o_83896, Value(G.STAND2_3829), Value((-2.0)), Value((-4.0)), TX(23), TX(23)}; call(G.pose2_3845, undefined, t211507, uint32_t(6)); });
}
// mix14 130119
Value w14584(const Call& c) { (void)c;     Value a2_84884 = c[0]; Value b_84885 = c[1]; Value f3_84886 = c[2]; 
return add(a2_84884, Value(((num(b_84885) - num(a2_84884)) * num(f3_84886))));
}
// at 130487
Value w14608(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85096 = c[0]; Value q2_85097 = c[1]; Value x_85098 = c[2]; Value side7_85099 = c[3]; Value up6_85100 = c[4]; 
return ({ const Value t215337 = get(A3_85096, NM(1405), SITE(135184)); ({ const Value t215338[] = {add(get(q2_85097, NM(6), SITE(135185)), x_85098), add(({ const Value t215339 = get(q2_85097, NM(77), SITE(135186)); truthy(t215339) ? t215339 : Value(0.0); }), side7_85099), up6_85100}; invoke(t215337, NM(794), SITE(135187), t215338, uint32_t(3)); }); });
}
// function 132010
Value w14778(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t217441 = self; ({ const Value t217442[] = {get(self, NM(78), SITE(137344)), get(self, NM(93), SITE(137345))}; invoke(t217441, NM(1812), SITE(137346), t217442, uint32_t(2)); }); });
}
// worry 132208
Value w14794(const Call& c) { (void)c;     Value c2_85874 = c[0]; 
return ({ const Value t217523 = get(get(c2_85874, NM(907), SITE(137446)), NM(823), SITE(137447)); !truthy(t217523) ? t217523 : Value(less(get(c2_85874, NM(1999), SITE(137448)), Value(0.0), 1)); });
}
// unhurt 132629
Value w14822(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t218002 = c[0]; if (t218002.undef()) t218002 = Value(object()); const Value t218003 = t218002; needObject(t218003); Value t218004 = get(t218003, NM(3227), SITE(137878)); if (t218004.undef()) t218004 = Value(false); Value hurt_85936 = t218004; Value t218005 = get(t218003, NM(1094), SITE(137879)); if (t218005.undef()) t218005 = Value(false); Value seen2_85937 = t218005; 
Value n3_85938 = get(self, NM(907), SITE(137880));
if (truthy(({ const Value t218006 = hurt_85936; truthy(t218006) ? t218006 : get(n3_85938, NM(1915), SITE(137881)); }))) {
return undefined;
}
if (truthy(({ const Value t218009 = get(n3_85938, NM(823), SITE(137882)); !truthy(t218009) ? t218009 : Value(({ double t218008 = ({ Value t218007 = get(self, NM(93), SITE(137883)); (num(t218007) - num(get(n3_85938, NM(823), SITE(137884)))); }); (t218008 < G.CALM4_3963); })); }))) {
{
(void)({ const Value t218011 = n3_85938; Value t218010 = get(t218011, NM(3361), SITE(137885)); if (t218010.none()) { t218010 = ({ Value t218014 = add(({ Value t218012 = get(n3_85938, NM(823), SITE(137887)); add(t218012, Value(G.CALM4_3963)); }), Value(0.1)); add(t218014, Value((0.6 * num(({ const Value t218013 = self; invoke(t218013, NM(1274), SITE(137888), nullptr, uint32_t(0)); }))))); }); set(t218011, NM(3361), t218010, SITE(137886)); } t218010; });
return undefined;
}
}
(void)({ const Value t218015 = null; set(n3_85938, NM(3361), t218015, SITE(137889)); t218015; });
Value bad_85939 = ({ const Value t218017 = ({ const bool t218016 = less(get(self, NM(1999), SITE(137890)), Value(0.0), 1); t218016 ? Value(t218016) : get(n3_85938, NM(921), SITE(137891)); }); truthy(t218017) ? t218017 : get(n3_85938, NM(1211), SITE(137892)); });
(void)({ const bool t218018 = true; set(n3_85938, NM(1915), Value(t218018), SITE(137893)); t218018; });
(void)({ const Value t218019 = null; set(n3_85938, NM(3362), t218019, SITE(137894)); t218019; });
Value was_85940 = get(self, NM(1999), SITE(137895));
(void)({ const double t218020 = 0.0; set(self, NM(1999), Value(t218020), SITE(137896)); t218020; });
(void)({ const Value t218021 = self; ({ const Value t218022[] = {Value(0.35)}; invoke(t218021, NM(3097), SITE(137897), t218022, uint32_t(1)); }); });
if (!truthy(bad_85939)) {
return ({ const Value t218023 = self; ({ const Value t218024[] = {Value(0.4), Value(1.0), TX(955), made(SHAPE(2062), {Value(0.2)})}; invoke(t218023, NM(3346), SITE(137898), t218024, uint32_t(4)); }); });
}
(void)({ const Value t218025 = self; ({ const Value t218026[] = {Value((truthy(({ const Value t218027 = was_85940; truthy(t218027) ? t218027 : get(n3_85938, NM(823), SITE(137899)); })) ? 3.0 : 2.0)), listed({TX(13473), TX(955), TX(13473)}), made(SHAPE(2067), {Value(0.8), Value(0.3)})}; invoke(t218025, NM(2577), SITE(137900), t218026, uint32_t(3)); }); });
if (truthy(({ const Value t218028 = get(n3_85938, NM(823), SITE(137901)); truthy(t218028) ? t218028 : get(n3_85938, NM(1211), SITE(137902)); }))) {
(void)({ const Value t218029 = self; ({ const Value t218030[] = {Value(0.8), Value(3.0), TX(13474), made(SHAPE(2064), {add(Value(0.8), ({ const Value t218031 = self; invoke(t218031, NM(1274), SITE(137903), nullptr, uint32_t(0)); }))})}; invoke(t218029, NM(3346), SITE(137904), t218030, uint32_t(4)); }); });
}
(void)({ const Value t218032 = self; ({ const Value t218033[] = {Value(0.7), Value(2.0), listed({TX(772), TX(955)}), made(SHAPE(2067), {Value(0.7), Value(2.2)})}; invoke(t218032, NM(3346), SITE(137905), t218033, uint32_t(4)); }); });
(void)({ const Value t218034 = self; ({ const Value t218035[] = {Value((0.25 + (num(get(self, NM(1010), SITE(137906))) * 0.5))), Value(2.0), listed({TX(1203), TX(13459)}), made(SHAPE(2064), {Value(3.4)})}; invoke(t218034, NM(3346), SITE(137907), t218035, uint32_t(4)); }); });
return undefined;
}
// often 132857
Value w14842(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_86021 = c[0]; 
(void)({ const Value t218399 = ({ const Value t218397 = get(self, NM(3331), SITE(138225)); ({ const Value t218398[] = {Value(function(w14843, "", 1, {self}, 2))}; invoke(t218397, NM(4), SITE(138226), t218398, uint32_t(1)); }); }); set(self, NM(3331), t218399, SITE(138227)); t218399; });
return ({ const Value t218405 = ({ const Value t218400 = G.FEW3_3962; ({ const Value t218401[] = {Value(function(w14844, "", 1, {self}, 2))}; invoke(t218400, NM(8), SITE(138228), t218401, uint32_t(1)); }); }); truthy(t218405) ? t218405 : Value((({ Value t218404 = get(self, NM(93), SITE(138229)); (num(t218404) - num(({ const Value t218403 = ({ Value t218402 = get(self, NM(1904), SITE(138230)); element(t218402, get(c2_86021, NM(935), SITE(138231))); }); !t218403.none() ? t218403 : Value((-99.0)); }))); }) < 30.0)); });
}
// function 133252
Value w14911(const Call& c) { (void)c;     Value e_86218 = c[0]; 
return Value((({ double t219118 = ({ Value t219115 = ({ const Value t219111 = e_86218; ({ const Value t219112[] = {TX(1654), TX(13486), TX(1708)}; invoke(t219111, NM(6), SITE(138938), t219112, uint32_t(3)); }); }); (num(t219115) * num(({ const Value t219113 = e_86218; ({ const Value t219114[] = {Value(0.0), Value(5.0)}; invoke(t219113, NM(350), SITE(138939), t219114, uint32_t(2)); }); }))); }); (t219118 * num(add(Value(0.1), ({ const Value t219116 = e_86218; ({ const Value t219117[] = {Value(55.0), Value(165.0)}; invoke(t219116, NM(368), SITE(138940), t219117, uint32_t(2)); }); })))); }) * 0.6));
}
// function 133338
Value w14992(const Call& c) { Globals& G = *now_; (void)c;     Value e_86299 = c[0]; 
return Value((({ double t219716 = ({ Value t219713 = ({ const Value t219710[] = {e_86299, TX(13514), TX(13511), TX(162), TX(13515)}; call(G.at9_3975, undefined, t219710, uint32_t(5)); }); (num(t219713) * num(({ Value t219712 = ({ Value t219711 = get(e_86299, NM(292), SITE(139232)); add(t219711, Value((0.7 * num(get(e_86299, NM(3415), SITE(139233)))))); }); add(t219712, Value((truthy(get(e_86299, NM(1290), SITE(139235))) ? (0.4 * num(get(e_86299, NM(223), SITE(139234)))) : 0.0))); }))); }); (t219716 * num(({ const Value t219714 = e_86299; ({ const Value t219715[] = {Value(95.0), Value(300.0)}; invoke(t219714, NM(368), SITE(139236), t219715, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133351
Value w15004(const Call& c) { (void)c;     Value e_86311 = c[0]; 
return Value((({ Value t219786 = ({ const Value t219782 = e_86311; ({ const Value t219783[] = {TX(97), TX(168), TX(13171)}; invoke(t219782, NM(6), SITE(139269), t219783, uint32_t(3)); }); }); (num(t219786) * num(({ const Value t219784 = e_86311; ({ const Value t219785[] = {Value((-1.0)), Value(4.0)}; invoke(t219784, NM(350), SITE(139270), t219785, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133456
Value w15102(const Call& c) { Globals& G = *now_; (void)c;     Value e_86412 = c[0]; 
return ({ const Value t220473[] = {get(e_86412, NM(70), SITE(139590)), Value(0.0), Value(4.0)}; call(G.up3_3973, undefined, t220473, uint32_t(3)); });
}
// function 133623
Value w15208(const Call& c) { (void)c;     Value e_86523 = c[0]; 
return Value((({ Value t221089 = ({ const Value t221085 = e_86523; ({ const Value t221086[] = {TX(7380)}; invoke(t221085, NM(6), SITE(139905), t221086, uint32_t(1)); }); }); (num(t221089) * ({ double t221088 = (num(get(e_86523, NM(3414), SITE(139906))) * 1.8); (t221088 + ({ double t221087 = (0.5 * num(get(e_86523, NM(3416), SITE(139907)))); (t221087 * num(get(e_86523, NM(223), SITE(139908)))); })); })); }) * 1.2));
}
// function 133633
Value w15216(const Call& c) { (void)c;     Value e_86531 = c[0]; 
return Value(({ double t221136 = ({ double t221135 = ({ Value t221132 = ({ const Value t221128 = e_86531; ({ const Value t221129[] = {TX(1708), TX(13171), TX(168), TX(44)}; invoke(t221128, NM(6), SITE(139936), t221129, uint32_t(4)); }); }); (num(t221132) * num(({ const Value t221130 = e_86531; ({ const Value t221131[] = {Value((-4.0)), Value(2.0)}; invoke(t221130, NM(350), SITE(139937), t221131, uint32_t(2)); }); }))); }); (t221135 * num(({ const Value t221133 = e_86531; ({ const Value t221134[] = {Value(52.0), Value(225.0)}; invoke(t221133, NM(368), SITE(139938), t221134, uint32_t(2)); }); }))); }); (t221136 * (truthy(get(e_86531, NM(2879), SITE(139939))) ? 1.0 : 2.0)); }));
}
// function 133640
Value w15223(const Call& c) { (void)c;     Value e_86538 = c[0]; 
return Value((({ double t221192 = ({ Value t221189 = ({ const Value t221186 = e_86538; ({ const Value t221187[] = {TX(1708), TX(168), TX(44)}; invoke(t221186, NM(6), SITE(139964), t221187, uint32_t(3)); }); }); (num(t221189) * num(({ Value t221188 = get(e_86538, NM(292), SITE(139965)); add(t221188, Value((0.6 * num(get(e_86538, NM(3415), SITE(139966)))))); }))); }); (t221192 * num(({ const Value t221190 = e_86538; ({ const Value t221191[] = {Value(118.0), Value(240.0), Value(8.0)}; invoke(t221190, NM(368), SITE(139967), t221191, uint32_t(3)); }); }))); }) * 1.2));
}
// function 133665
Value w15249(const Call& c) { (void)c;     Value e_86564 = c[0]; 
return Value(({ double t221390 = ({ double t221389 = ({ Value t221386 = ({ const Value t221382 = e_86564; ({ const Value t221383[] = {Value(90.0), Value(195.0)}; invoke(t221382, NM(368), SITE(140071), t221383, uint32_t(2)); }); }); (num(t221386) * num(({ const Value t221384 = e_86564; ({ const Value t221385[] = {Value((-3.0)), Value(3.0)}; invoke(t221384, NM(350), SITE(140072), t221385, uint32_t(2)); }); }))); }); (t221389 * num(({ const Value t221387 = e_86564; ({ const Value t221388[] = {TX(1708)}; invoke(t221387, NM(6), SITE(140073), t221388, uint32_t(1)); }); }))); }); (t221390 * double(less(get(e_86564, NM(155), SITE(140074)), Value(1700.0), 0))); }));
}
// function 133668
Value w15260(const Call& c) { (void)c;     Value e_86575 = c[0]; 
return ({ const Value t221465 = e_86575; ({ const Value t221466[] = {TX(185)}; invoke(t221465, NM(6), SITE(140116), t221466, uint32_t(1)); }); });
}
// function 134264
Value w15345(const Call& c) { (void)c;     Value a2_86879 = c[0]; Value b_86880 = c[1]; 
return Value(({ double t222663 = ({ Value t222661 = element(b_86880, 2.0); (num(t222661) * Jpow(10.0, (num(element(b_86880, 1.0)) / 20.0))); }); (t222663 - ({ Value t222662 = element(a2_86879, 2.0); (num(t222662) * Jpow(10.0, (num(element(a2_86879, 1.0)) / 20.0))); })); }));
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
// shape 135023
Value w15430(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_87170 = ({ Value t223781 = G.HORN_4015; element(t223781, ({ const Value t223780 = get(self, NM(62), SITE(142313)); truthy(t223780) ? t223780 : TX(12); })); }); double n3_87171 = 1025.0; Value w_87172 = ({ const Value t223782[] = {Value(n3_87171)}; construct(global(NM(485), SITE(142314)), t223782, uint32_t(1)); });
(void)({ const Value t223783 = get(self, NM(62), SITE(142315)); set(self, NM(3479), t223783, SITE(142316)); t223783; });
{ double i_87173 = 0.0;
for (; (i_87173 < n3_87171); (i_87173 = (i_87173 + 1.0))) {
{
double x_87174 = (((i_87173 / (n3_87171 - 1.0)) * 2.0) - 1.0);
(void)({ double t223787 = i_87173; ({ const double t223786 = ({ double t223785 = std::tanh((num(get(h4_87170, NM(1962), SITE(142317))) * (x_87174 + ((0.12 * x_87174) * x_87174)))); (t223785 / std::tanh(num(get(h4_87170, NM(1962), SITE(142318))))); }); put(w_87172, Value(t223787), Value(t223786)); t223786; }); });
}
} }
(void)({ const Value t223788 = w_87172; set(get(self, NM(1127), SITE(142319)), NM(456), t223788, SITE(142320)); t223788; });
(void)({ Value t223790 = get(get(self, NM(3484), SITE(142322)), NM(3396), SITE(142323)); ({ const Value t223789 = get(h4_87170, NM(1023), SITE(142321)); set(t223790, NM(470), t223789, SITE(142324)); t223789; }); });
(void)({ Value t223792 = get(get(self, NM(3485), SITE(142326)), NM(3396), SITE(142327)); ({ const double t223791 = (num(get(h4_87170, NM(1023), SITE(142325))) * 0.8); set(t223792, NM(470), Value(t223791), SITE(142328)); t223791; }); });
(void)({ Value t223794 = get(get(self, NM(3480), SITE(142330)), NM(3396), SITE(142331)); ({ const double t223793 = (num(get(h4_87170, NM(1023), SITE(142329))) * 1.3); set(t223794, NM(470), Value(t223793), SITE(142332)); t223793; }); });
(void)({ Value t223796 = get(get(self, NM(3487), SITE(142334)), NM(3396), SITE(142335)); ({ const Value t223795 = element(get(h4_87170, NM(523), SITE(142333)), 0.0); set(t223796, NM(470), t223795, SITE(142336)); t223795; }); });
(void)({ Value t223798 = get(get(self, NM(3487), SITE(142338)), NM(590), SITE(142339)); ({ const Value t223797 = element(get(h4_87170, NM(523), SITE(142337)), 1.0); set(t223798, NM(470), t223797, SITE(142340)); t223797; }); });
(void)({ Value t223800 = get(get(self, NM(3488), SITE(142342)), NM(3396), SITE(142343)); ({ const Value t223799 = get(h4_87170, NM(587), SITE(142341)); set(t223800, NM(470), t223799, SITE(142344)); t223799; }); });
(void)({ Value t223802 = get(get(self, NM(3489), SITE(142346)), NM(3396), SITE(142347)); ({ const double t223801 = (num(get(h4_87170, NM(587), SITE(142345))) * 1.15); set(t223802, NM(470), Value(t223801), SITE(142348)); t223801; }); });
(void)({ Value t223804 = get(get(self, NM(3429), SITE(142350)), NM(590), SITE(142351)); ({ const double t223803 = (num(get(h4_87170, NM(3429), SITE(142349))) * 2.0); set(t223804, NM(470), Value(t223803), SITE(142352)); t223803; }); });
return undefined;
}
// q_ 137289
double f15643(Value v_88303) { 
return (Jround((num(v_88303) / 10.0)) * 10.0);
}
Value w15643(const Call& c) { (void)c;  return Value(f15643(c[0])); }
// step 137408
Value w15656(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t227150 = c[0]; needObject(t227150); Value s2_88358 = get(t227150, NM(81), SITE(145296)); Value v_88359 = get(t227150, NM(141), SITE(145297)); Value dt_88360 = get(t227150, NM(2273), SITE(145298)); Value t227151 = get(t227150, NM(492), SITE(145299)); if (t227151.undef()) t227151 = Value(false); Value ask2_88361 = t227151; Value t227152 = get(t227150, NM(522), SITE(145300)); if (t227152.undef()) t227152 = Value(1.0); Value hand5_88362 = t227152; Value t227153 = get(t227150, NM(392), SITE(145301)); if (t227153.undef()) t227153 = Value(0.0); Value room7_88363 = t227153; Value t227154 = get(t227150, NM(988), SITE(145302)); if (t227154.undef()) t227154 = Value(1.0); Value mode_88364 = t227154; Value t227155 = get(t227150, NM(423), SITE(145303)); if (t227155.undef()) t227155 = Value(false); Value low9_88365 = t227155; Value t227156 = get(t227150, NM(11), SITE(145304)); if (t227156.undef()) t227156 = Value(4.5); Value len_88366 = t227156; Value t227157 = get(t227150, NM(1326), SITE(145305)); if (t227157.undef()) t227157 = Value(array()); Value things20_88367 = t227157; 
Value w_88368 = get(self, NM(32), SITE(145306)); Value tap_88369 = ({ const Value t227158 = ask2_88361; !truthy(t227158) ? t227158 : Value(!truthy(get(self, NM(1205), SITE(145307)))); }); Value span6_88370 = ({ const Value t227162 = ({ const Value t227159 = w_88368; ({ const Value t227160[] = {Value((num(s2_88358) - 1600.0)), ({ Value t227161 = add(s2_88358, get(G.FUEL_530, NM(353), SITE(145308))); add(t227161, get(G.STOP_527, NM(127), SITE(145309))); })}; invoke(t227159, NM(83), SITE(145310), t227160, uint32_t(2)); }); }); ({ const Value t227163[] = {Value(function(w15657, "", 1, {}, 2))}; invoke(t227162, NM(4), SITE(145311), t227163, uint32_t(1)); }); });
(void)({ const Value t227164 = ask2_88361; set(self, NM(1205), t227164, SITE(145312)); t227164; });
Value ahead2_88371 = ({ const Value t227169 = element(({ const Value t227167 = ({ const Value t227165 = span6_88370; ({ const Value t227166[] = {Value(function(w15658, "", 1, {s2_88358}, 2))}; invoke(t227165, NM(4), SITE(145313), t227166, uint32_t(1)); }); }); ({ const Value t227168[] = {Value(function(w15659, "", 2, {}, 2))}; invoke(t227167, NM(21), SITE(145314), t227168, uint32_t(1)); }); }), 0.0); truthy(t227169) ? t227169 : null; }); Value behind6_88372 = ({ const Value t227175 = ({ const Value t227174 = ({ const Value t227172 = ({ const Value t227170 = span6_88370; ({ const Value t227171[] = {Value(function(w15660, "", 1, {s2_88358}, 2))}; invoke(t227170, NM(4), SITE(145315), t227171, uint32_t(1)); }); }); ({ const Value t227173[] = {Value(function(w15661, "", 2, {}, 2))}; invoke(t227172, NM(21), SITE(145316), t227173, uint32_t(1)); }); }); invoke(t227174, NM(178), SITE(145317), nullptr, uint32_t(0)); }); truthy(t227175) ? t227175 : null; }); Value here3_88373 = ({ const Value t227178 = ({ const Value t227176 = span6_88370; ({ const Value t227177[] = {Value(function(w15662, "", 1, {s2_88358}, 2))}; invoke(t227176, NM(326), SITE(145318), t227177, uint32_t(1)); }); }); truthy(t227178) ? t227178 : null; });
Value i_88374 = ({ const Value t227187 = ({ const Value t227180 = here3_88373; truthy(t227180) ? t227180 : ({ const bool t227179 = less(v_88359, Value((-0.3)), 0); !t227179 ? Value(t227179) : behind6_88372; }); }); truthy(t227187) ? t227187 : (truthy(({ const Value t227186 = ({ const Value t227184 = ({ const Value t227181 = behind6_88372; !truthy(t227181) ? t227181 : Value(equal(behind6_88372, get(self, NM(1276), SITE(145319)))); }); !truthy(t227184) ? t227184 : ({ const Value t227183 = get(self, NM(335), SITE(145320)); truthy(t227183) ? t227183 : ({ const Value t227182 = low9_88365; !truthy(t227182) ? t227182 : Value(equal(get(behind6_88372, NM(9), SITE(145321)), TX(17))); }); }); }); !truthy(t227186) ? t227186 : Value(({ double t227185 = (num(s2_88358) - num(get(behind6_88372, NM(81), SITE(145322)))); (t227185 < (truthy(ahead2_88371) ? 500.0 : 1500.0)); })); })) ? behind6_88372 : ahead2_88371); });
if (truthy(({ const Value t227188 = i_88374; !truthy(t227188) ? t227188 : Value(!equal(i_88374, get(self, NM(1276), SITE(145323)))); }))) {
{
(void)({ const Value t227189 = i_88374; set(self, NM(1276), t227189, SITE(145324)); t227189; });
(void)({ const bool t227190 = false; set(self, NM(335), Value(t227190), SITE(145325)); t227190; });
}
}
if (equal(({ Value t227192; t227192 = ({ const Value t227193 = i_88374; if (t227193.none()) goto L227191; get(t227193, NM(9), SITE(145326)); }); L227191: t227192; }), TX(18))) {
(void)(mode_88364 = Value(1.0));
}
if (!truthy(i_88374)) {
{
(void)({ const bool t227194 = false; set(self, NM(404), Value(t227194), SITE(145327)); t227194; });
(void)({ const Value t227195 = self; ({ const Value t227196[] = {Value(0.0), v_88359, dt_88360}; invoke(t227195, NM(1197), SITE(145328), t227196, uint32_t(3)); }); });
(void)({ const bool t227197 = false; set(self, NM(335), Value(t227197), SITE(145329)); t227197; });
return ({ const Value t227198 = made(SHAPE(2181), {TX(189), Value(0.0), Value(0.0), Value(false), Value((-1.0)), Value(0.0), Value(0.0), null}); set(self, NM(414), t227198, SITE(145330)); t227198; });
}
}
double d_88375 = (num(s2_88358) - num(get(i_88374, NM(81), SITE(145331)))); double a2_88376 = std::fabs(d_88375);
if (truthy(({ const Value t227199 = tap_88369; !truthy(t227199) ? t227199 : Value(!truthy(get(self, NM(404), SITE(145332)))); }))) {
(void)({ const bool t227200 = !truthy(get(self, NM(335), SITE(145333))); set(self, NM(335), Value(t227200), SITE(145334)); t227200; });
}
if (less(Value(a2_88376), get(G.STOP_527, NM(127), SITE(145335)), 1)) {
{
if (truthy(({ const Value t227201 = get(self, NM(404), SITE(145336)); !truthy(t227201) ? t227201 : Value(less(v_88359, Value(0.0), 1)); }))) {
(void)({ const bool t227202 = false; set(self, NM(335), Value(t227202), SITE(145337)); t227202; });
}
(void)({ const bool t227203 = false; set(self, NM(404), Value(t227203), SITE(145338)); t227203; });
}
} else {
if (!truthy(get(self, NM(404), SITE(145339)))) {
{
if (((less(v_88359, Value(0.0), 1) && (d_88375 < (-95.0))) && !truthy(get(self, NM(1192), SITE(145340))))) {
{
if (truthy(({ const Value t227206 = get(self, NM(335), SITE(145341)); truthy(t227206) ? t227206 : ({ const Value t227205 = ({ const Value t227204 = mode_88364; !truthy(t227204) ? t227204 : Value(less(v_88359, Value(8.0), 0)); }); !truthy(t227205) ? t227205 : Value((d_88375 > (-180.0))); }); }))) {
(void)({ const bool t227207 = true; set(self, NM(404), Value(t227207), SITE(145342)); t227207; });
}
}
} else {
if ((less(v_88359, Value(0.0), 0) && (d_88375 > 95.0))) {
(void)({ const bool t227208 = true; set(self, NM(404), Value(t227208), SITE(145343)); t227208; });
}
}
}
}
}
if (truthy(({ const Value t227210 = ({ const Value t227209 = get(self, NM(404), SITE(145344)); !truthy(t227209) ? t227209 : Value((d_88375 > (num(get(G.STOP_527, NM(127), SITE(145345))) - 8.0))); }); !truthy(t227210) ? t227210 : Value(less(v_88359, Value(0.0), 1)); }))) {
{
(void)({ const bool t227211 = false; set(self, NM(335), Value(t227211), SITE(145346)); t227211; });
}
}
(void)({ const Value t227212 = self; ({ const Value t227213[] = {Value((truthy(get(self, NM(404), SITE(145348))) ? ({ Value t227215 = ({ const Value t227214[] = {Value(d_88375)}; call(G.slip_528, undefined, t227214, uint32_t(1)); }); (num(t227215) * num(get(G.STOP_527, NM(820), SITE(145347)))); }) : 0.0)), v_88359, dt_88360}; invoke(t227212, NM(1197), SITE(145349), t227213, uint32_t(3)); }); });
(void)({ const Value t227216 = self; ({ const Value t227217[] = {s2_88358, v_88359, dt_88360, Value(d_88375), len_88366, things20_88367, get(i_88374, NM(9), SITE(145350))}; invoke(t227216, NM(2961), SITE(145351), t227217, uint32_t(7)); }); });
double near11_88377 = (truthy(({ const Value t227218 = get(self, NM(404), SITE(145353)); truthy(t227218) ? t227218 : Value((a2_88376 < 250.0)); })) ? (Jmax(0.0, (1.0 - (Jmax(0.0, (a2_88376 - 20.0)) / 230.0))) * (truthy(get(self, NM(404), SITE(145352))) ? 1.0 : 0.6)) : 0.0); Value out7_88378 = made(SHAPE(2181), {TX(189), Value(0.0), Value(near11_88377), Value(false), Value((-1.0)), Value(0.0), Value((num(get(i_88374, NM(81), SITE(145354))) - num(s2_88358))), i_88374});
(void)({ const Value t227219 = out7_88378; set(self, NM(414), t227219, SITE(145355)); t227219; });
if (equal(mode_88364, Value(0.0))) {
{
Value f3_88388 = ({ const Value t227220[] = {w_88368, Value((num(s2_88358) - (num(v_88359) * num(dt_88360)))), s2_88358, dt_88360, made(SHAPE(2182), {get(self, NM(404), SITE(145356)), room7_88363})}; call(G.fuelStop_5259, undefined, t227220, uint32_t(5)); });
(void)({ const Value t227224 = (truthy(({ const Value t227223 = get(self, NM(404), SITE(145360)); !truthy(t227223) ? t227223 : Value((d_88375 < (-num(get(G.FUEL_530, NM(493), SITE(145361)))))); })) ? TX(2568) : (truthy(({ const Value t227222 = ({ const Value t227221 = get(self, NM(335), SITE(145358)); !truthy(t227221) ? t227221 : Value(!truthy(get(self, NM(404), SITE(145359)))); }); !truthy(t227222) ? t227222 : Value((d_88375 > (-95.0))); })) ? TX(13451) : get(f3_88388, NM(494), SITE(145357)))); set(out7_88378, NM(494), t227224, SITE(145362)); t227224; });
(void)({ const Value t227225 = get(f3_88388, NM(495), SITE(145363)); set(out7_88378, NM(495), t227225, SITE(145364)); t227225; });
(void)({ const bool t227226 = less(get(f3_88388, NM(495), SITE(145365)), Value(0.0), 1); set(out7_88378, NM(3465), Value(t227226), SITE(145366)); t227226; });
if (!equal(get(f3_88388, NM(494), SITE(145367)), TX(189))) {
(void)({ const Value t227227 = get(f3_88388, NM(37), SITE(145368)); set(out7_88378, NM(37), t227227, SITE(145369)); t227227; });
}
(void)({ const Value t227231 = (truthy(({ const bool t227230 = (equal(get(out7_88378, NM(494), SITE(145372)), TX(191)) || equal(get(out7_88378, NM(494), SITE(145373)), TX(192))); t227230 ? Value(t227230) : ({ const Value t227229 = ({ const Value t227228 = get(self, NM(335), SITE(145374)); !truthy(t227228) ? t227228 : Value(!truthy(get(self, NM(404), SITE(145375)))); }); !truthy(t227229) ? t227229 : Value((d_88375 < (-num(get(G.STOP_527, NM(127), SITE(145376)))))); }); })) ? Value(Jmax(0.0, ((-num(get(G.STOP_527, NM(127), SITE(145370)))) - d_88375))) : get(f3_88388, NM(37), SITE(145371))); set(out7_88378, NM(3526), t227231, SITE(145377)); t227231; });
(void)({ const Value t227232 = get(f3_88388, NM(500), SITE(145378)); set(out7_88378, NM(500), t227232, SITE(145379)); t227232; });
if (truthy(get(f3_88388, NM(496), SITE(145380)))) {
(void)({ const Value t227233 = get(f3_88388, NM(496), SITE(145381)); set(out7_88378, NM(496), t227233, SITE(145382)); t227233; });
}
return out7_88378;
}
}
if (truthy(({ const Value t227234 = get(self, NM(404), SITE(145383)); !truthy(t227234) ? t227234 : Value(equal(get(i_88374, NM(9), SITE(145384)), TX(18))); }))) {
{
(void)({ const double t227235 = 0.0; set(out7_88378, NM(850), Value(t227235), SITE(145385)); t227235; });
{ double q2_88389 = 1.0;
for (; ({ double t227237 = q2_88389; less(Value(t227237), get(G.STOP_527, NM(842), SITE(145386)), 0); }); (q2_88389 = (q2_88389 + 1.0))) {
if (({ double t227240 = std::fabs((num(({ const Value t227238[] = {i_88374, Value(q2_88389)}; call(G.dockAt_529, undefined, t227238, uint32_t(2)); })) - num(s2_88358))); (t227240 < std::fabs((num(({ const Value t227239[] = {i_88374, get(out7_88378, NM(850), SITE(145387))}; call(G.dockAt_529, undefined, t227239, uint32_t(2)); })) - num(s2_88358)))); })) {
(void)({ const double t227241 = q2_88389; set(out7_88378, NM(850), Value(t227241), SITE(145388)); t227241; });
}
} }
(void)({ const Value t227242 = ((d_88375 < (-num(get(G.STOP_527, NM(479), SITE(145392))))) ? TX(2568) : (less(Value(d_88375), get(G.STOP_527, NM(479), SITE(145391)), 1) ? TX(6266) : ((((std::fabs(num(v_88359)) < 0.3) && less(Value(std::fabs(d_88375)), get(G.REST4_4066, NM(173), SITE(145389)), 2)) && less(get(self, NM(820), SITE(145390)), Value(12.0), 1)) ? TX(18) : TX(3)))); set(out7_88378, NM(494), t227242, SITE(145393)); t227242; });
(void)({ const double t227243 = ((d_88375 < (-num(get(G.REST4_4066, NM(173), SITE(145397))))) ? ((-num(get(G.REST4_4066, NM(173), SITE(145394)))) - d_88375) : (less(Value(d_88375), get(G.REST4_4066, NM(173), SITE(145396)), 1) ? (num(get(G.REST4_4066, NM(173), SITE(145395))) - d_88375) : 0.0)); set(out7_88378, NM(3526), Value(t227243), SITE(145398)); t227243; });
return out7_88378;
}
}
if (truthy(get(self, NM(404), SITE(145399)))) {
{
double n3_88390 = (-1.0); double best2_88391 = 1000000000.0;
{ double q2_88394 = 0.0;
for (; ({ double t227245 = q2_88394; less(Value(t227245), get(G.STOP_527, NM(842), SITE(145400)), 0); }); (q2_88394 = (q2_88394 + 1.0))) {
{
double e_88395 = (num(({ const Value t227246[] = {i_88374, Value(q2_88394)}; call(G.dockAt_529, undefined, t227246, uint32_t(2)); })) - num(s2_88358));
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
(void)(best2_88391 = (num(({ const Value t227247[] = {i_88374, Value(n3_88390)}; call(G.dockAt_529, undefined, t227247, uint32_t(2)); })) - num(s2_88358)));
}
}
(void)({ const double t227248 = n3_88390; set(out7_88378, NM(850), Value(t227248), SITE(145403)); t227248; });
(void)({ const double t227249 = best2_88391; set(out7_88378, NM(3526), Value(t227249), SITE(145404)); t227249; });
bool still11_88392 = (std::fabs(num(v_88359)) < 0.15); bool on13_88393 = ((still11_88392 && ({ double t227250 = std::fabs(best2_88391); less(Value(t227250), get(G.STOP_527, NM(173), SITE(145405)), 2); })) && (std::fabs(({ Value t227251 = get(self, NM(820), SITE(145406)); (num(t227251) - num(get(G.STOP_527, NM(820), SITE(145407)))); })) < 0.7));
(void)({ const Value t227252 = ((d_88375 < (-num(get(G.STOP_527, NM(479), SITE(145409))))) ? TX(2568) : (less(Value(d_88375), get(G.STOP_527, NM(479), SITE(145408)), 1) ? TX(6266) : TX(3))); set(out7_88378, NM(494), t227252, SITE(145410)); t227252; });
if (on13_88393) {
{
(void)({ const Value t227253 = (less(hand5_88362, Value(0.5), 1) ? (less(room7_88363, Value(0.05), 0) ? TX(639) : TX(638)) : TX(637)); set(out7_88378, NM(494), t227253, SITE(145411)); t227253; });
(void)({ const Value t227254 = (less(hand5_88362, Value(0.5), 1) ? add(get(self, NM(93), SITE(145412)), dt_88360) : Value(0.0)); set(self, NM(93), t227254, SITE(145413)); t227254; });
if ((equal(get(out7_88378, NM(494), SITE(145414)), TX(638)) && ({ Value t227255 = get(self, NM(93), SITE(145415)); less(t227255, get(G.STOP_527, NM(900), SITE(145416)), 1); }))) {
{
(void)({ const double t227256 = Jmin(num(room7_88363), (num(get(G.FUEL_530, NM(498), SITE(145417))) * num(dt_88360))); set(out7_88378, NM(495), Value(t227256), SITE(145418)); t227256; });
(void)({ const bool t227257 = true; set(out7_88378, NM(3465), Value(t227257), SITE(145419)); t227257; });
(void)({ const double t227259 = ({ Value t227258 = get(out7_88378, NM(495), SITE(145420)); (num(t227258) * num(get(i_88374, NM(452), SITE(145421)))); }); set(out7_88378, NM(500), Value(t227259), SITE(145422)); t227259; });
}
}
}
} else {
(void)({ const double t227260 = 0.0; set(self, NM(93), Value(t227260), SITE(145423)); t227260; });
}
return out7_88378;
}
}
(void)({ const double t227261 = 0.0; set(self, NM(93), Value(t227261), SITE(145424)); t227261; });
double to_88379 = ((-num(get(G.STOP_527, NM(127), SITE(145425)))) - d_88375);
if (((d_88375 > (-95.0)) && (d_88375 < 1500.0))) {
{
(void)({ const Value t227263 = (truthy(({ const bool t227262 = (d_88375 > 0.0); t227262 ? Value(t227262) : get(self, NM(335), SITE(145426)); })) ? TX(13451) : TX(189)); set(out7_88378, NM(494), t227263, SITE(145427)); t227263; });
(void)({ const double t227264 = (d_88375 + 95.0); set(out7_88378, NM(3526), Value(t227264), SITE(145428)); t227264; });
if (((((d_88375 > 0.0) && (!truthy(low9_88365) || equal(get(i_88374, NM(9), SITE(145429)), TX(18)))) && !truthy(get(self, NM(335), SITE(145430)))) && less(v_88359, Value((-0.3)), 1))) {
(void)({ const Value t227265 = TX(189); set(out7_88378, NM(494), t227265, SITE(145431)); t227265; });
}
}
} else {
if (less(Value(to_88379), (equal(get(i_88374, NM(9), SITE(145434)), TX(18)) ? get(G.REST4_4066, NM(353), SITE(145432)) : get(G.FUEL_530, NM(353), SITE(145433))), 0)) {
{
(void)({ const Value t227266 = (less(Value(to_88379), get(G.FUEL_530, NM(425), SITE(145435)), 0) ? TX(191) : TX(192)); set(out7_88378, NM(494), t227266, SITE(145436)); t227266; });
(void)({ const double t227267 = Jmax(0.0, to_88379); set(out7_88378, NM(3526), Value(t227267), SITE(145437)); t227267; });
}
}
}
return out7_88378;
}
// function 138464
Value w15756(const Call& c) { (void)c;   const Value x_88694 = c.fn->held_()[0]; const Value X_88768 = c.fn->held_()[1]; const Value Y_88769 = c.fn->held_()[2];  const Value t228653 = listOf(c[0]); Value a2_88770 = element(t228653, 0.0); Value b_88771 = element(t228653, 1.0); Value k_88772 = c[1]; 
return (truthy(k_88772) ? ({ const Value t228654 = x_88694; ({ const Value t228655[] = {add(X_88768, a2_88770), add(Y_88769, b_88771)}; invoke(t228654, NM(138), SITE(147140), t228655, uint32_t(2)); }); }) : ({ const Value t228656 = x_88694; ({ const Value t228657[] = {add(X_88768, a2_88770), add(Y_88769, b_88771)}; invoke(t228656, NM(139), SITE(147141), t228657, uint32_t(2)); }); }));
}
// between5 139539
Value w15835(const Call& c) { (void)c;     Value s2_88947 = c[0]; Value a2_88948 = c[1]; Value b_88949 = c[2]; 
return add(a2_88948, Value(({ double t229171 = (num(b_88949) - num(a2_88948)); (t229171 * f4367(s2_88947)); })));
}
// title 140387
Value w15993(const Call& c) { (void)c;      
return TX(13847);
}
// shortly 142252
Value w16179(const Call& c) { Globals& G = *now_; (void)c;     Value q2_89609 = c[0]; Value s2_89610 = c[1]; 
return (equal(get(q2_89609, NM(9), SITE(149011)), TX(511)) ? glue({TX(14087), ({ const Value t230980[] = {({ const Value t230981[] = {s2_89610, element(get(q2_89609, NM(1882), SITE(148993)), 0.0)}; call(G.pays_4335, undefined, t230981, uint32_t(2)); })}; call(G.money_4132, undefined, t230980, uint32_t(1)); }), TX(14088)}) : (equal(get(q2_89609, NM(9), SITE(149010)), TX(2925)) ? glue({TX(14089), ({ const Value t230982[] = {({ const Value t230983[] = {s2_89610, element(get(q2_89609, NM(1882), SITE(148994)), 0.0)}; call(G.pays_4335, undefined, t230983, uint32_t(2)); })}; call(G.money_4132, undefined, t230982, uint32_t(1)); }), TX(14088)}) : (equal(get(q2_89609, NM(167), SITE(149009)), TX(2997)) ? glue({TX(14090), ({ const Value t230984[] = {({ const Value t230985[] = {s2_89610, element(get(q2_89609, NM(1882), SITE(148995)), 0.0)}; call(G.pays_4335, undefined, t230985, uint32_t(2)); })}; call(G.money_4132, undefined, t230984, uint32_t(1)); }), TX(14088)}) : (equal(get(q2_89609, NM(9), SITE(149008)), TX(2796)) ? glue({TX(14091), ({ const Value t230986[] = {({ const Value t230987[] = {s2_89610, element(get(q2_89609, NM(1882), SITE(148996)), 0.0)}; call(G.pays_4335, undefined, t230987, uint32_t(2)); })}; call(G.money_4132, undefined, t230986, uint32_t(1)); }), TX(14088)}) : (equal(get(q2_89609, NM(9), SITE(149007)), TX(3002)) ? glue({Value(Jpow(2.0, num(get(q2_89609, NM(930), SITE(148997))))), TX(14092), ({ const Value t230988[] = {({ const Value t230989[] = {s2_89610, element(get(q2_89609, NM(1882), SITE(148998)), 0.0)}; call(G.pays_4335, undefined, t230989, uint32_t(2)); })}; call(G.money_4132, undefined, t230988, uint32_t(1)); }), TX(14088)}) : (truthy(get(q2_89609, NM(192), SITE(149006))) ? (truthy(get(get(q2_89609, NM(192), SITE(149001)), NM(775), SITE(149002))) ? TX(14093) : glue({({ const Value t230990[] = {get(get(q2_89609, NM(192), SITE(148999)), NM(1934), SITE(149000))}; call(G.money_4132, undefined, t230990, uint32_t(1)); }), TX(14094)})) : (equal(get(q2_89609, NM(9), SITE(149005)), TX(2981)) ? (equal(get(q2_89609, NM(167), SITE(149003)), TX(3025)) ? TX(14095) : TX(14096)) : get(q2_89609, NM(60), SITE(149004)))))))));
}
// function 142439
Value w16272(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89764 = c.fn->held_()[0]; const Value c2_89767 = c.fn->held_()[1]; const Value off3_89797 = c.fn->held_()[2];  Value h4_89801 = c[0]; 
Value have2_89802 = ({ const Value t231915 = ({ const Value t231914 = get(s2_89764, NM(3596), SITE(149982)); truthy(t231914) ? t231914 : Value(array()); }); ({ const Value t231916[] = {get(h4_89801, NM(86), SITE(149983))}; invoke(t231915, NM(241), SITE(149984), t231916, uint32_t(1)); }); });
return ({ const Value t231917[] = {get(h4_89801, NM(18), SITE(149985)), listed({TX(302), get(c2_89767, NM(1), SITE(149986)), get(h4_89801, NM(86), SITE(149987))}), made(SHAPE(2295), {get(h4_89801, NM(86), SITE(149988)), (truthy(have2_89802) ? Value(0.0) : get(h4_89801, NM(452), SITE(149989))), ({ const Value t231919 = glue({({ const Value t231918 = get(h4_89801, NM(451), SITE(149990)); truthy(t231918) ? t231918 : TX(26); }), (truthy(have2_89802) ? TX(14385) : TX(26))}); invoke(t231919, NM(1025), SITE(149991), nullptr, uint32_t(0)); }), off3_89797})}; call(G.ch_4341, undefined, t231917, uint32_t(3)); });
}
// function 142445
Value w16274(const Call& c) { (void)c;   const Value c2_89767 = c.fn->held_()[0]; const Value k_89768 = c.fn->held_()[1]; const bool away3_89770 = truthy(c.fn->held_()[2]);  Value f3_89804 = c[0]; 
return ({ const Value t231920 = listed({TX(2701), TX(2707)}); ({ const Value t231921[] = {Value(function(w16275, "", 1, {f3_89804, c2_89767, k_89768, Value(away3_89770)}, 2))}; invoke(t231920, NM(41), SITE(149993), t231921, uint32_t(1)); }); });
}
// function 142492
Value w16315(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89867 = c.fn->held_()[0];  Value v_89873 = c[0]; 
return ({ const Value t232194[] = {(less(v_89873, get(get(s2_89867, NM(1851), SITE(150291)), NM(37), SITE(150292)), 3) ? TX(14488) : glue({TX(14489), ({ const Value t232195[] = {v_89873}; call(G.money_4132, undefined, t232195, uint32_t(1)); })})), listed({TX(14490), v_89873}), made(SHAPE(2294), {v_89873, (less(v_89873, get(get(s2_89867, NM(1851), SITE(150293)), NM(37), SITE(150294)), 3) ? TX(14491) : TX(14492))})}; call(G.ch_4341, undefined, t232194, uint32_t(3)); });
}
// function 142794
Value w16373(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value host4_90036 = c.fn->held_()[0];   
return ({ const Value t232651 = get(self, NM(167), SITE(150926)); !truthy(t232651) ? t232651 : ({ const Value t232649 = host4_90036; ({ const Value t232650[] = {TX(1125), made(SHAPE(55), {Value(true)})}; invoke(t232649, NM(2174), SITE(150927), t232650, uint32_t(2)); }); }); });
}
// function 143366
Value w16405(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90068 = c[0]; 
Value d_90069 = ({ const Value t232722[] = {({ const Value t232723 = get(get(c2_90068, NM(81), SITE(151001)), NM(68), SITE(151002)); !t232723.none() ? t232723 : Value(14.0); })}; call(G.dayOf4_4364, undefined, t232722, uint32_t(1)); });
if (truthy(({ const bool t232724 = less(d_90069, Value(0.5), 0); t232724 ? Value(t232724) : get(get(c2_90068, NM(81), SITE(151003)), NM(463), SITE(151004)); }))) {
return undefined;
}
Value x_90070 = get(c2_90068, NM(0), SITE(151005)); Value w_90071 = get(get(get(c2_90068, NM(601), SITE(151006)), NM(6), SITE(151007)), NM(2043), SITE(151008)); Value X02_90072 = ({ const Value t232725 = c2_90068; ({ const Value t232726[] = {add(get(w_90071, NM(0), SITE(151009)), Value(0.1))}; invoke(t232725, NM(76), SITE(151010), t232726, uint32_t(1)); }); }); Value X12_90073 = ({ const Value t232727 = c2_90068; ({ const Value t232728[] = {({ Value t232729 = get(w_90071, NM(0), SITE(151011)); add(t232729, get(w_90071, NM(32), SITE(151012))); })}; invoke(t232727, NM(76), SITE(151013), t232728, uint32_t(1)); }); }); double Y_90074 = ({ Value t232732 = get(get(c2_90068, NM(2067), SITE(151014)), NM(799), SITE(151015)); (num(t232732) - ({ Value t232731 = ({ Value t232730 = get(w_90071, NM(33), SITE(151016)); add(t232730, get(w_90071, NM(155), SITE(151017))); }); (num(t232731) * num(get(get(c2_90068, NM(2067), SITE(151018)), NM(107), SITE(151019)))); })); }); Value k_90075 = get(get(c2_90068, NM(2067), SITE(151020)), NM(107), SITE(151021));
(void)({ const Value t232733 = glue({TX(14549), Value((0.1 * num(d_90069))), TX(74)}); set(x_90070, NM(49), t232733, SITE(151022)); t232733; });
(void)({ const Value t232734 = x_90070; invoke(t232734, NM(132), SITE(151023), nullptr, uint32_t(0)); });
(void)({ const Value t232735 = x_90070; ({ const Value t232736[] = {X02_90072, Value(Y_90074)}; invoke(t232735, NM(139), SITE(151024), t232736, uint32_t(2)); }); });
(void)({ const Value t232737 = x_90070; ({ const Value t232738[] = {X12_90073, Value(Y_90074)}; invoke(t232737, NM(138), SITE(151025), t232738, uint32_t(2)); }); });
(void)({ const Value t232739 = x_90070; ({ const Value t232740[] = {add(X12_90073, Value((1.5 * num(k_90075)))), get(get(c2_90068, NM(2067), SITE(151026)), NM(33), SITE(151027))}; invoke(t232739, NM(138), SITE(151028), t232740, uint32_t(2)); }); });
(void)({ const Value t232741 = x_90070; ({ const Value t232742[] = {add(X02_90072, Value((1.1 * num(k_90075)))), get(get(c2_90068, NM(2067), SITE(151029)), NM(33), SITE(151030))}; invoke(t232741, NM(138), SITE(151031), t232742, uint32_t(2)); }); });
(void)({ const Value t232743 = x_90070; invoke(t232743, NM(137), SITE(151032), nullptr, uint32_t(0)); });
(void)({ const Value t232744 = x_90070; invoke(t232744, NM(134), SITE(151033), nullptr, uint32_t(0)); });
{ double n3_90076 = 0.0;
for (; (n3_90076 < 16.0); (n3_90076 = (n3_90076 + 1.0))) {
{
const Value t232747 = listOf(({ Value t232746 = get(c2_90068, NM(93), SITE(151034)); f46(t232746, Value(0.024), Value(n3_90076), Value(13.0)); })); Value u_90077 = element(t232747, 0.0); Value r_90078 = element(t232747, 1.0); Value a2_90079 = ({ Value t232751 = ({ const Value t232748[] = {X02_90072, add(X12_90073, Value((1.2 * num(k_90075)))), ({ const Value t232749[] = {Value(1.0)}; call(r_90078, undefined, t232749, uint32_t(1)); })}; call(G.mix16_4367, undefined, t232748, uint32_t(3)); }); add(t232751, Value(((std::sin(({ double t232750 = (num(get(c2_90068, NM(93), SITE(151035))) * 0.3); (t232750 + n3_90076); })) * 0.06) * num(k_90075)))); });
(void)({ const Value t232752 = glue({TX(14550), Value((0.5 * std::sin((num(u_90077) * M_PI)))), TX(74)}); set(x_90070, NM(49), t232752, SITE(151036)); t232752; });
(void)({ const Value t232753 = x_90070; ({ const Value t232754[] = {a2_90079, ({ const Value t232755[] = {Value(Y_90074), get(get(c2_90068, NM(2067), SITE(151037)), NM(33), SITE(151038)), u_90077}; call(G.mix16_4367, undefined, t232755, uint32_t(3)); }), Value(1.1), Value(1.1)}; invoke(t232753, NM(235), SITE(151039), t232754, uint32_t(4)); }); });
}
} }
return undefined;
}
// under7 144378
Value w16574(const Call& c) { Globals& G = *now_; (void)c;     Value p_90450 = c[0]; Value t233689 = c[1]; if (t233689.undef()) t233689 = Value(object()); Value s2_90451 = t233689; 
(void)({ const Value t233690 = p_90450; ({ const Value t233691[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t233690, NM(281), SITE(151856), t233691, uint32_t(3)); }); });
(void)({ const Value t233692 = p_90450; ({ const Value t233693[] = {Value(0.06), Value(0.1), Value(0.62), Value(0.04), TX(13046)}; invoke(t233692, NM(97), SITE(151857), t233693, uint32_t(5)); }); });
for (Walk t233694(listed({Value(0.12), Value(0.62)})); t233694.next();) { Value a2_90453 = t233694.now();
(void)({ const Value t233695 = p_90450; ({ const Value t233696[] = {a2_90453, Value(0.05), Value(0.05), G.IRON_4441}; invoke(t233695, NM(80), SITE(151858), t233696, uint32_t(4)); }); });
}
Value c2_90452 = ({ const Value t233697 = get(s2_90451, NM(99), SITE(151859)); truthy(t233697) ? t233697 : TX(14637); });
(void)({ const Value t233698 = p_90450; ({ const Value t233699[] = {TX(14638), ({ const Value t233700 = p_90450; ({ const Value t233701[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.8), listed({Value(0.0), TX(14639)}), listed({Value(1.0), c2_90452})}; invoke(t233700, NM(192), SITE(151860), t233701, uint32_t(6)); }); })}; invoke(t233698, NM(755), SITE(151861), t233699, uint32_t(2)); }); });
(void)({ const Value t233702[] = {p_90450, listed({TX(14640), TX(14641), TX(14642)})}; call(G.folds_4450, undefined, t233702, uint32_t(2)); });
if (truthy(get(s2_90451, NM(1717), SITE(151862)))) {
(void)({ const Value t233703 = p_90450; ({ const Value t233704[] = {Value(0.4), Value(0.4), Value(function(w16575, "", 1, {s2_90451}, 2)), Value((-0.05))}; invoke(t233703, NM(404), SITE(151863), t233704, uint32_t(4)); }); });
}
return undefined;
}
// function 144837
Value w16613(const Call& c) { (void)c;     Value c2_90570 = c[0]; 
return ({ const Value t234013 = c2_90570; ({ const Value t234014[] = {TX(3658), Value(function(w16614, "", 1, {c2_90570}, 2))}; invoke(t234013, NM(2073), SITE(152063), t234014, uint32_t(2)); }); });
}
// function 144837
Value w16614(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90570 = c.fn->held_()[0];  Value p_90571 = c[0]; 
if (!truthy(get(get(c2_90570, NM(81), SITE(152064)), NM(3662), SITE(152065)))) {
(void)({ const Value t234015[] = {p_90571, get(c2_90570, NM(93), SITE(152066)), get(get(c2_90570, NM(81), SITE(152067)), NM(3663), SITE(152068))}; call(G.kettle_4448, undefined, t234015, uint32_t(3)); });
}
return undefined;
}
// function 145756
Value w16779(const Call& c) { (void)c;     Value c2_90886 = c[0]; 
if (!equal(get(get(c2_90886, NM(601), SITE(152713)), NM(897), SITE(152714)), TX(1654))) {
return undefined;
}
for (Walk t234783(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.9)})})); t234783.next();) { const Value t234784 = listOf(t234783.now()); Value n3_90887 = element(t234784, 0.0); Value z_90888 = element(t234784, 1.0);
{
double u_90889 = ({ double t234785 = (num(get(c2_90886, NM(93), SITE(152715))) * 0.11); (t234785 + (num(n3_90887) * 2.1)); }); Value a2_90890 = add(get(get(c2_90886, NM(601), SITE(152716)), NM(99), SITE(152717)), Value((std::sin(u_90889) * 2.4))); double pk_90891 = ((Jmod(num(({ Value t234786 = get(c2_90886, NM(93), SITE(152719)); add(t234786, Value((num(n3_90887) * 2.0))); })), 4.0) < 1.4) ? (std::fabs(std::sin((num(get(c2_90886, NM(93), SITE(152718))) * 5.0))) * 0.12) : 0.0);
(void)({ const Value t234787 = get(c2_90886, NM(571), SITE(152720)); ({ const Value t234788[] = {({ const Value t234789 = c2_90886; ({ const Value t234790[] = {a2_90890}; invoke(t234789, NM(76), SITE(152721), t234790, uint32_t(1)); }); }), Value(({ Value t234791 = get(get(c2_90886, NM(2067), SITE(152722)), NM(33), SITE(152723)); (num(t234791) - (0.3 * num(get(get(c2_90886, NM(2067), SITE(152724)), NM(107), SITE(152725))))); })), Value(function(w16780, "", 1, {n3_90887, Value(pk_90891), Value(u_90889), z_90888}, 2))}; invoke(t234787, NM(6), SITE(152726), t234788, uint32_t(3)); }); });
}
}
return undefined;
}
// S18 145824
Value w16792(const Call& c) { Globals& G = *now_; (void)c;     Value t_90925 = c[0]; Value a2_90926 = c[1]; Value b_90927 = c[2]; 
return ({ const Value t234877[] = {Value(({ double t234878 = (num(t_90925) - num(a2_90926)); (t234878 / (num(b_90927) - num(a2_90926))); }))}; call(G.ease15_4513, undefined, t234877, uint32_t(1)); });
}
// at 146762
Value w16916(const Call& c) { (void)c;   const Value h4_91236 = c.fn->held_()[0]; const Value g_91235 = c.fn->held_()[1];  Value t_91238 = c[0]; 
return made(SHAPE(2351), {({ const Value t235874 = h4_91236; ({ const Value t235875[] = {t_91238}; invoke(t235874, NM(6), SITE(153478), t235875, uint32_t(1)); }); }), listed({({ const Value t235876 = g_91235; ({ const Value t235877[] = {t_91238}; invoke(t235876, NM(6), SITE(153479), t235877, uint32_t(1)); }); })})});
}
// function 147427
Value w17034(const Call& c) { Globals& G = *now_; (void)c;   const Value d_91534 = c.fn->held_()[0]; const Value o_91539 = c.fn->held_()[1]; const Value dx_91537 = c.fn->held_()[2]; const Value G14_91535 = c.fn->held_()[3]; const Value pitch_91536 = c.fn->held_()[4]; const Value j_91538 = c.fn->held_()[5];  Value p_91540 = c[0]; 
if (truthy(({ const Value t236680 = ({ Value t236678 = G.outside3_3785; element(t236678, get(d_91534, NM(107), SITE(153939))); }); !truthy(t236680) ? t236680 : Value(!truthy(({ const Value t236679 = get(o_91539, NM(896), SITE(153940)); !truthy(t236679) ? t236679 : Value(equal(get(d_91534, NM(107), SITE(153941)), TX(4106))); }))); }))) {
(void)({ const Value t236681 = p_91540; ({ const Value t236682[] = {dx_91537, Value(0.0), Value(function(w17035, "", 1, {d_91534, G14_91535, pitch_91536, j_91538, o_91539}, 2))}; invoke(t236681, NM(404), SITE(153942), t236682, uint32_t(3)); }); });
}
if (equal(get(d_91534, NM(107), SITE(153943)), TX(1268))) {
(void)({ const Value t236683 = p_91540; ({ const Value t236684[] = {dx_91537, get(get(G14_91535, NM(508), SITE(153944)), NM(97), SITE(153945)), Value(function(w17036, "", 1, {G14_91535, j_91538}, 2)), pitch_91536}; invoke(t236683, NM(404), SITE(153946), t236684, uint32_t(4)); }); });
}
return undefined;
}
// onlooker 148487
Value w17078(const Call& c) { (void)c;     Value t_91690 = c[0]; Value c2_91691 = c[1]; Value d_91692 = c[2]; Value t236909 = c[3]; if (t236909.undef()) t236909 = Value(({ Value t236910 = get(get(c2_91691, NM(398), SITE(154089)), NM(99), SITE(154090)); (num(t236910) - (num(d_91692) * 0.9)); })); Value x_91693 = t236909; 
return ({ Value t236911 = (equal(get(c2_91691, NM(877), SITE(154091)), TX(2707)) ? TX(925) : TX(3060)); Value t236912 = (less(t_91690, Value(7.1), 0) ? listed({listed({Value(0.0), x_91693, TX(922)})}) : listed({listed({Value(7.1), x_91693, TX(922)}), listed({Value(8.9), x_91693, TX(48), Value(object())}), listed({Value(9.6), Value((num(x_91693) - (num(d_91692) * 0.6))), TX(643)}), listed({Value(11.3), Value((num(x_91693) - (num(d_91692) * 0.6))), TX(955)})})); f4697(t_91690, t236911, t236912, made(SHAPE(781), {d_91692, Value(1.0)})); });
}
// function 148889
Value w17120(const Call& c) { Globals& G = *now_; (void)c;     Value p2_91778 = c[0]; 
return ({ const Value t237067[] = {p2_91778}; call(G.creeper_3723, undefined, t237067, uint32_t(1)); });
}
// HOST 149915
Value w17303(const Call& c) { Globals& G = *now_; (void)c;     Value room7_92267 = c[0]; 
return (truthy(element(G.OWN9_4603, room7_92267)) ? get(element(G.OWN9_4603, room7_92267), NM(2052), SITE(155429)) : room7_92267);
}
// see 150218
Value w17354(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_92382 = c[0]; Value t239033 = c[1]; if (t239033.undef()) t239033 = Value(7.0); Value s2_92383 = t239033; 
Value V3_92384 = get(self, NM(2067), SITE(156006)); Value z_92385 = ({ const Value t239034[] = {Value(({ double t239037 = ({ double t239035 = (num(get(V3_92384, NM(32), SITE(156007))) * 0.5); (t239035 / num(get(q2_92382, NM(32), SITE(156008)))); }); Jmin(t239037, ({ double t239036 = (num(get(V3_92384, NM(155), SITE(156009))) * 0.56); (t239036 / num(get(q2_92382, NM(155), SITE(156010)))); })); })), Value(1.35), Value(3.1)}; call(G.clamp41_4687, undefined, t239034, uint32_t(3)); });
(void)({ const Value t239044 = made(SHAPE(2426), {get(q2_92382, NM(1), SITE(156011)), z_92385, ({ const Value t239038[] = {({ Value t239039 = get(q2_92382, NM(0), SITE(156012)); add(t239039, Value((num(get(q2_92382, NM(32), SITE(156013))) / 2.0))); }), Value(((num(get(V3_92384, NM(32), SITE(156014))) / 2.0) / num(z_92385))), Value(({ Value t239040 = get(V3_92384, NM(32), SITE(156015)); (num(t239040) - ((num(get(V3_92384, NM(32), SITE(156016))) / 2.0) / num(z_92385))); }))}; call(G.clamp41_4687, undefined, t239038, uint32_t(3)); }), ({ const Value t239041[] = {({ Value t239042 = get(q2_92382, NM(33), SITE(156017)); add(t239042, Value((num(get(q2_92382, NM(155), SITE(156018))) / 2.0))); }), Value(((num(get(V3_92384, NM(155), SITE(156019))) / 2.0) / num(z_92385))), Value(({ Value t239043 = get(V3_92384, NM(155), SITE(156020)); (num(t239043) - ((num(get(V3_92384, NM(155), SITE(156021))) / 2.0) / num(z_92385))); }))}; call(G.clamp41_4687, undefined, t239041, uint32_t(3)); }), s2_92383}); set(self, NM(479), t239044, SITE(156022)); t239044; });
(void)({ const double t239047 = ({ Value t239046 = ({ Value t239045 = get(q2_92382, NM(0), SITE(156023)); add(t239045, Value((num(get(q2_92382, NM(32), SITE(156024))) / 2.0))); }); (num(t239046) / num(get(V3_92384, NM(32), SITE(156025)))); }); set(self, NM(3715), Value(t239047), SITE(156026)); t239047; });
(void)({ const Value t239048 = self; ({ const Value t239049[] = {get(q2_92382, NM(1), SITE(156027))}; invoke(t239048, NM(1790), SITE(156028), t239049, uint32_t(1)); }); });
return get(q2_92382, NM(1), SITE(156029));
}
// shows 150603
Value w17426(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_92622 = c[0]; 
return ({ const Value t239810 = ({ const bool t239809 = equal(({ Value t239804; t239804 = ({ const Value t239805 = v_92622; if (t239805.none()) goto L239803; get(t239805, NM(1845), SITE(156763)); }); L239803: t239804; }), TX(178)); t239809 ? Value(t239809) : ({ Value t239807; t239807 = ({ const Value t239808 = v_92622; if (t239808.none()) goto L239806; get(t239808, NM(392), SITE(156764)); }); L239806: t239807; }); }); !truthy(t239810) ? t239810 : Value(!looseEqual(get(v_92622, NM(78), SITE(156765)), null)); });
}
// leave 150700
Value w17454(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!looseEqual(get(get(self, NM(331), SITE(156984)), NM(167), SITE(156985)), null)) {
(void)({ Value t240033; t240033 = ({ const Value t240034 = get(self, NM(3283), SITE(156986)); const Value t240035 = get(t240034, NM(1971), SITE(156987)); if (t240035.none()) goto L240032; call(t240035, t240034, nullptr, uint32_t(0)); }); L240032: t240033; });
}
if (truthy(get(get(self, NM(331), SITE(156988)), NM(304), SITE(156989)))) {
(void)({ const Value t240036 = get(self, NM(331), SITE(156990)); invoke(t240036, NM(1600), SITE(156991), nullptr, uint32_t(0)); });
}
(void)({ const Value t240037 = null; set(get(self, NM(331), SITE(156992)), NM(167), t240037, SITE(156993)); t240037; });
(void)({ const Value t240038 = get(self, NM(870), SITE(156994)); invoke(t240038, NM(3701), SITE(156995), nullptr, uint32_t(0)); });
return undefined;
}
// play 151246
Value w17535(const Call& c) { (void)c;   const Value d_92895 = c.fn->held_()[0];  Value c2_92897 = c[0]; 
return f5325(c2_92897, d_92895);
}
// at11 152530
Value f17710(Value s2_93537, Value fx2_93538, Value fy2_93539, double X_93540, double Y_93541) { 
return made(SHAPE(2476), {s2_93537, Value((X_93540 - (num(fx2_93538) * num(s2_93537)))), Value((Y_93541 - (num(fy2_93539) * num(s2_93537))))});
}
// function 153443
Value w17827(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94076 = c.fn->held_()[0];  Value p3_94078 = c[0]; 
(void)({ const Value t243561 = p3_94078; ({ const Value t243562[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), ({ const Value t243563 = p3_94078; ({ const Value t243564[] = {Value(0.0), Value(0.014), Value(0.0), Value(0.118), listed({Value(0.0), TX(15547)}), listed({Value(0.36), TX(15548)}), listed({Value(0.37), TX(15549)}), listed({Value(1.0), TX(15550)})}; invoke(t243563, NM(192), SITE(159636), t243564, uint32_t(8)); }); }), Value(0.0)}; invoke(t243561, NM(97), SITE(159637), t243562, uint32_t(6)); }); });
(void)({ const Value t243565 = p3_94078; ({ const Value t243566[] = {Value(0.045), Value(0.062), Value(0.02), TX(15551), Value(0.0)}; invoke(t243565, NM(80), SITE(159638), t243566, uint32_t(5)); }); });
(void)({ const Value t243567 = p3_94078; ({ const Value t243568[] = {Value(0.062), Value(0.058), Value(0.017), TX(15552), Value(0.0)}; invoke(t243567, NM(80), SITE(159639), t243568, uint32_t(5)); }); });
(void)({ const Value t243569 = p3_94078; ({ const Value t243570[] = {Value((-0.066)), Value(0.058), Value(0.018), TX(15553), Value(0.0)}; invoke(t243569, NM(80), SITE(159640), t243570, uint32_t(5)); }); });
(void)({ const Value t243571 = p3_94078; ({ const Value t243572[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.024), TX(15554), Value(0.0)}; invoke(t243571, NM(97), SITE(159641), t243572, uint32_t(6)); }); });
if (truthy(q2_94076)) {
{
double s2_94079 = 0.031; double big3_94080 = 60.0; Value c2_94081 = ({ const Value t243573 = global(NM(30), SITE(159642)); ({ const Value t243574[] = {TX(303)}; invoke(t243573, NM(591), SITE(159643), t243574, uint32_t(1)); }); });
(void)({ const double t243575 = (5.4 * big3_94080); set(c2_94081, NM(51), Value(t243575), SITE(159644)); t243575; });
(void)({ const double t243576 = (2.6 * big3_94080); set(c2_94081, NM(338), Value(t243576), SITE(159645)); t243576; });
Value o_94082 = ({ const Value t243577[] = {({ const Value t243578 = c2_94081; ({ const Value t243579[] = {TX(304)}; invoke(t243578, NM(592), SITE(159646), t243579, uint32_t(1)); }); }), Value(big3_94080)}; construct(G.Pen6_4837, t243577, uint32_t(2)); });
{ try {
(void)({ const Value t243581 = o_94082; ({ const Value t243582[] = {Value((num(get(c2_94081, NM(51), SITE(159647))) * 0.1)), Value((num(get(c2_94081, NM(338), SITE(159648))) * 0.86)), Value(function(w17828, "", 1, {q2_94076}, 2))}; invoke(t243581, NM(6), SITE(159649), t243582, uint32_t(3)); }); });
(void)({ const Value t243583 = get(p3_94078, NM(0), SITE(159650)); ({ const Value t243584[] = {get(get(p3_94078, NM(0), SITE(159651)), NM(1461), SITE(159652)), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t243583, NM(152), SITE(159653), t243584, uint32_t(5)); }); });
}
 catch (Thrown& t243580) { (void)t243580; 
} }
(void)({ const Value t243585 = get(p3_94078, NM(0), SITE(159654)); invoke(t243585, NM(54), SITE(159655), nullptr, uint32_t(0)); });
(void)({ const Value t243586 = get(p3_94078, NM(0), SITE(159656)); ({ const Value t243587[] = {Value(1.0), Value((-1.0))}; invoke(t243586, NM(128), SITE(159657), t243587, uint32_t(2)); }); });
(void)({ const Value t243588 = get(p3_94078, NM(0), SITE(159658)); ({ const Value t243589[] = {c2_94081, Value((-0.078)), Value((-(0.03 + ((2.6 * 0.86) * s2_94079)))), Value((5.4 * s2_94079)), Value((2.6 * s2_94079))}; invoke(t243588, NM(152), SITE(159659), t243589, uint32_t(5)); }); });
(void)({ const Value t243590 = get(p3_94078, NM(0), SITE(159660)); invoke(t243590, NM(61), SITE(159661), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 154644
Value w18000(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94751 = c[0]; 
(void)({ const Value t245177 = p2_94751; ({ const Value t245178[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.16), TX(15633), G.INK21_4886, Value(0.01)}; invoke(t245177, NM(97), SITE(160502), t245178, uint32_t(7)); }); });
{ double i_94752 = 0.0;
for (; (i_94752 < 5.0); (i_94752 = (i_94752 + 1.0))) {
{
(void)({ const Value t245180 = p2_94751; ({ const Value t245181[] = {listed({listed({Value(((-0.07) + (i_94752 * 0.035))), Value(0.14)}), listed({Value(((-0.08) + (i_94752 * 0.04))), Value(0.27)})}), TX(15627), Value(0.008)}; invoke(t245180, NM(156), SITE(160503), t245181, uint32_t(3)); }); });
(void)({ const Value t245182 = p2_94751; ({ const Value t245183[] = {Value(((-0.08) + (i_94752 * 0.04))), Value(0.28), Value(0.022), ({ Value t245184 = listed({TX(14892), TX(15207), TX(15635), TX(15742), TX(15634)}); element(t245184, i_94752); }), G.INK21_4886, Value(0.003)}; invoke(t245182, NM(80), SITE(160504), t245183, uint32_t(6)); }); });
}
} }
return undefined;
}
// back 154759
Value w18021(const Call& c) { Globals& G = *now_; (void)c;     Value p_94799 = c[0]; Value w_94800 = c[1]; Value h4_94801 = c[2]; 
(void)({ const Value t245295[] = {p_94799, Value((-0.1)), add(w_94800, Value(0.2)), h4_94801, TX(15751), TX(3459)}; call(G.block5_4908, undefined, t245295, uint32_t(6)); });
(void)({ const Value t245296[] = {p_94799, Value(0.7), Value(2.6), Value(1.6), TX(15752)}; call(G.planks3_4915, undefined, t245296, uint32_t(5)); });
for (Walk t245297(listed({Value(0.12), Value(1.02)})); t245297.next();) { Value y_94802 = t245297.now();
(void)({ const Value t245298 = p_94799; ({ const Value t245299[] = {Value(0.72), y_94802, Value(2.56), Value(0.1), TX(15753), G.INK21_4886}; invoke(t245298, NM(97), SITE(160541), t245299, uint32_t(6)); }); });
}
for (Walk t245300(listed({Value(0.13), Value(1.03)})); t245300.next();) { Value y_94803 = t245300.now();
{
(void)({ const Value t245301 = p_94799; ({ const Value t245302[] = {Value(0.6), y_94803, Value(0.5), Value(0.07), TX(5191), G.INK21_4886, Value(0.02)}; invoke(t245301, NM(97), SITE(160542), t245302, uint32_t(7)); }); });
(void)({ const Value t245303 = p_94799; ({ const Value t245304[] = {Value(1.02), add(y_94803, Value(0.035)), Value(0.014), TX(2464), Value(0.0)}; invoke(t245303, NM(80), SITE(160543), t245304, uint32_t(5)); }); });
}
}
(void)({ const Value t245305 = p_94799; ({ const Value t245306[] = {Value(1.86), Value(0.74), Value(0.2), Value(0.26), TX(3874), G.INK21_4886, Value(0.015)}; invoke(t245305, NM(97), SITE(160544), t245306, uint32_t(7)); }); });
(void)({ const Value t245307 = p_94799; ({ const Value t245308[] = {Value(1.96), Value(0.9), Value(0.035), TX(3561), G.INK21_4886, Value(0.006)}; invoke(t245307, NM(80), SITE(160545), t245308, uint32_t(6)); }); });
(void)({ const Value t245309 = p_94799; ({ const Value t245310[] = {Value(1.953), Value(0.83), Value(0.014), Value(0.05), TX(2477), Value(0.0)}; invoke(t245309, NM(97), SITE(160546), t245310, uint32_t(6)); }); });
(void)({ const Value t245311 = p_94799; ({ const Value t245312[] = {Value(1.9), Value(0.64), Value(0.24), Value(0.045), TX(2404), G.INK21_4886, Value(0.02)}; invoke(t245311, NM(97), SITE(160547), t245312, uint32_t(7)); }); });
{ double i_94804 = 0.0;
for (; (i_94804 < 17.0); (i_94804 = (i_94804 + 1.0))) {
{
double a2_94805 = (1.82 + (0.28 * num(({ const Value t245314[] = {Value(1.0), Value(i_94804)}; call(G.hash_29, undefined, t245314, uint32_t(2)); })))); double y_94806 = (0.72 + (0.28 * num(({ const Value t245315[] = {Value(2.0), Value(i_94804)}; call(G.hash_29, undefined, t245315, uint32_t(2)); })))); double r_94807 = (0.06 + (0.13 * num(({ const Value t245316[] = {Value(3.0), Value(i_94804)}; call(G.hash_29, undefined, t245316, uint32_t(2)); }))));
(void)({ const Value t245317 = p_94799; ({ const Value t245318[] = {listed({listed({Value(a2_94805), Value(y_94806)}), listed({Value((a2_94805 + (r_94807 * (num(({ const Value t245319[] = {Value(4.0), Value(i_94804)}; call(G.hash_29, undefined, t245319, uint32_t(2)); })) - 0.35)))), Value((y_94806 - (r_94807 * 0.6)))})}), (truthy(Jmod(i_94804, 3.0)) ? TX(2463) : TX(15754)), Value(0.007)}; invoke(t245317, NM(156), SITE(160548), t245318, uint32_t(3)); }); });
}
} }
(void)({ const Value t245320 = p_94799; ({ const Value t245321[] = {listed({listed({Value(2.07), Value(0.76)}), listed({Value(2.12), Value(0.78)}), listed({Value(2.09), Value(0.86)}), listed({Value(2.13), Value(0.9)}), listed({Value(2.07), Value(0.93)})}), TX(15755), G.INK21_4886, Value(0.004)}; invoke(t245320, NM(571), SITE(160549), t245321, uint32_t(4)); }); });
(void)({ const Value t245322[] = {p_94799, w_94800, TX(15756), Value(0.06)}; call(G.tarmac2_4907, undefined, t245322, uint32_t(4)); });
{ double i_94808 = 0.0;
for (; (i_94808 < 12.0); (i_94808 = (i_94808 + 1.0))) {
(void)({ const Value t245324 = p_94799; ({ const Value t245325[] = {listed({listed({Value((num(({ const Value t245326[] = {Value(5.0), Value(i_94808)}; call(G.hash_29, undefined, t245326, uint32_t(2)); })) * num(w_94800))), Value(0.06)}), listed({Value(((num(({ const Value t245327[] = {Value(5.0), Value(i_94808)}; call(G.hash_29, undefined, t245327, uint32_t(2)); })) * num(w_94800)) + 0.02)), Value((0.12 + (0.06 * num(({ const Value t245328[] = {Value(6.0), Value(i_94808)}; call(G.hash_29, undefined, t245328, uint32_t(2)); })))))})}), TX(15739), Value(0.008)}; invoke(t245324, NM(156), SITE(160550), t245325, uint32_t(3)); }); });
} }
(void)({ const Value t245329 = p_94799; ({ const Value t245330[] = {Value(2.65), Value((-0.07)), Value(function(w18022, "", 1, {}, 2))}; invoke(t245329, NM(404), SITE(160551), t245330, uint32_t(3)); }); });
(void)({ const Value t245331 = p_94799; ({ const Value t245332[] = {Value(3.72), Value((-0.06)), Value(function(w18023, "", 1, {}, 2))}; invoke(t245331, NM(404), SITE(160552), t245332, uint32_t(3)); }); });
return undefined;
}
// function 154831
Value w18032(const Call& c) { Globals& G = *now_; (void)c;   const Value u_94830 = c.fn->held_()[0];  Value p2_94833 = c[0]; 
(void)({ const Value t245406 = p2_94833; ({ const Value t245407[] = {Value(0.35), Value(0.9), Value(0.5)}; invoke(t245406, NM(281), SITE(160579), t245407, uint32_t(3)); }); });
(void)({ const Value t245408[] = {p2_94833, Value(3.0)}; call(G.lying2_3717, undefined, t245408, uint32_t(2)); });
(void)({ const Value t245409 = p2_94833; ({ const Value t245410[] = {Value(0.72), Value(0.0), Value(function(w18033, "", 1, {}, 2))}; invoke(t245409, NM(404), SITE(160580), t245410, uint32_t(3)); }); });
if (less(u_94830, Value(1.0), 0)) {
(void)({ const Value t245411 = p2_94833; ({ const Value t245412[] = {Value(1.0), Value(function(w18034, "", 0, {}, 2))}; invoke(t245411, NM(952), SITE(160581), t245412, uint32_t(2)); }); });
}
Value a2_94834 = ({ const Value t245413[] = {Value((-0.4)), Value(0.6), u_94830}; call(G.mix37_4888, undefined, t245413, uint32_t(3)); });
(void)({ const Value t245414 = p2_94833; ({ const Value t245415[] = {glue({TX(2295), a2_94834, TX(4146), add(a2_94834, Value(0.03)), TX(183), ({ const Value t245416[] = {Value(0.64), Value(0.6), u_94830}; call(G.mix37_4888, undefined, t245416, uint32_t(3)); }), TX(183), add(a2_94834, ({ const Value t245417[] = {Value(0.35), Value(0.22), u_94830}; call(G.mix37_4888, undefined, t245417, uint32_t(3)); })), TX(15773), ({ const Value t245418[] = {Value(0.75), Value(1.0), u_94830}; call(G.mix37_4888, undefined, t245418, uint32_t(3)); }), TX(15774), ({ const Value t245419[] = {Value(1.1), Value(1.2), u_94830}; call(G.mix37_4888, undefined, t245419, uint32_t(3)); }), TX(183), ({ const Value t245420[] = {Value(0.68), Value(0.74), u_94830}; call(G.mix37_4888, undefined, t245420, uint32_t(3)); }), TX(183), ({ const Value t245421[] = {Value(1.12), Value(1.52), u_94830}; call(G.mix37_4888, undefined, t245421, uint32_t(3)); }), TX(183), ({ const Value t245422[] = {Value(0.4), Value(0.86), u_94830}; call(G.mix37_4888, undefined, t245422, uint32_t(3)); }), TX(1751), ({ const Value t245423[] = {Value(1.14), Value(1.5), u_94830}; call(G.mix37_4888, undefined, t245423, uint32_t(3)); }), TX(183), ({ const Value t245424[] = {Value(0.2), Value(0.7), u_94830}; call(G.mix37_4888, undefined, t245424, uint32_t(3)); }), TX(15775), ({ const Value t245425[] = {Value(0.1), Value(0.4), u_94830}; call(G.mix37_4888, undefined, t245425, uint32_t(3)); }), TX(15776), ({ const Value t245426[] = {Value(0.7), Value(0.9), u_94830}; call(G.mix37_4888, undefined, t245426, uint32_t(3)); }), TX(4146), ({ const Value t245427[] = {Value(0.4), Value(0.8), u_94830}; call(G.mix37_4888, undefined, t245427, uint32_t(3)); }), TX(2483), ({ const Value t245428[] = {Value(0.2), Value(0.72), u_94830}; call(G.mix37_4888, undefined, t245428, uint32_t(3)); }), TX(4146), ({ const Value t245429[] = {Value((-0.1)), Value(0.66), u_94830}; call(G.mix37_4888, undefined, t245429, uint32_t(3)); }), TX(15777), a2_94834, TX(15778)}), TX(15779), G.INK21_4886, Value(0.02)}; invoke(t245414, NM(755), SITE(160582), t245415, uint32_t(4)); }); });
for (Walk t245430(listed({Value(0.8), Value(0.95), Value(1.05)})); t245430.next();) { Value b_94836 = t245430.now();
(void)({ const Value t245431 = p2_94833; ({ const Value t245432[] = {listed({listed({b_94836, Value(0.08)}), listed({Value((num(b_94836) - 0.03)), Value(0.5)})}), TX(15780), Value(0.015)}; invoke(t245431, NM(156), SITE(160583), t245432, uint32_t(3)); }); });
}
return undefined;
}
// function 155183
Value w18093(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94978 = c[0]; 
(void)({ const Value t245896 = p2_94978; ({ const Value t245897[] = {Value(0.01), Value(0.1), Value(0.3), Value(0.08)}; invoke(t245896, NM(281), SITE(160742), t245897, uint32_t(4)); }); });
(void)({ const Value t245898 = p2_94978; ({ const Value t245899[] = {Value(0.0), Value(0.0), Value(0.058), TX(3783), G.INK21_4886, Value(0.004)}; invoke(t245898, NM(80), SITE(160743), t245899, uint32_t(6)); }); });
(void)({ const Value t245900 = p2_94978; ({ const Value t245901[] = {Value(0.0), Value(0.0), Value(0.047), TX(15843), G.INK21_4886, Value(0.002)}; invoke(t245900, NM(80), SITE(160744), t245901, uint32_t(6)); }); });
(void)({ const Value t245902 = p2_94978; ({ const Value t245903[] = {Value((-0.07)), Value((-0.03)), Value(0.03), Value(1.2), Value(5.0), TX(3783), Value(0.013)}; invoke(t245902, NM(146), SITE(160745), t245903, uint32_t(7)); }); });
(void)({ const Value t245904 = p2_94978; ({ const Value t245905[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.6), Value(1.8), TX(15844), Value(0.004)}; invoke(t245904, NM(146), SITE(160746), t245905, uint32_t(7)); }); });
return undefined;
}
// function 155402
Value w18142(const Call& c) { (void)c;      
return Value(0.0);
}
// function 155752
Value w18183(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95158 = c[0]; 
double i_95159 = num(get(get(c2_95158, NM(2224), SITE(161537)), NM(78), SITE(161538))); Value d_95160 = get(c2_95158, NM(2224), SITE(161539));
(void)f4207(c2_95158, Value(i_95159), made(SHAPE(2539), {get(G.C_113, NM(60), SITE(161540)), (truthy(get(d_95160, NM(1752), SITE(161543))) ? ({ const Value t246662[] = {Value(i_95159), Value(num(get(d_95160, NM(1752), SITE(161541)))), null}; call(G.other_1080, undefined, t246662, uint32_t(3)); }) : ({ const Value t246663[] = {Value(i_95159), ({ const Value t246664[] = {({ const Value t246665 = get(d_95160, NM(990), SITE(161542)); truthy(t246665) ? t246665 : TX(33); })}; call(G.coatIn_4925, undefined, t246664, uint32_t(1)); })}; call(G.paintOf2_1073, undefined, t246663, uint32_t(2)); }))}));
return undefined;
}
// aDown 156878
Value w18386(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.holdA_5045 = (truthy(call(G.off2_5043, undefined, nullptr, uint32_t(0))) ? 4.0 : ((equal(get(G.S36_4966, NM(988), SITE(162853)), TX(15)) && equal(call(G.phase_5058, undefined, nullptr, uint32_t(0)), Value(0.0))) ? 1.0 : 3.0)));
if ((G.holdA_5045 == 4.0)) {
(void)({ const Value t248009[] = {Value(!less(get(get(G.host3_4947, NM(907), SITE(162854)), NM(1366), SITE(162855)), Value(0.0), 1))}; call(G.power_5044, undefined, t248009, uint32_t(1)); });
}
if ((G.holdA_5045 == 1.0)) {
{
if ((equal(get(get(G.host3_4947, NM(907), SITE(162856)), NM(57), SITE(162857)), Value(0.0)) && less(call(G.boxNow_5009, undefined, nullptr, uint32_t(0)), Value(2.0), 0))) {
(void)({ const Value t248010 = G.host3_4947; ({ const Value t248011[] = {TX(4526), made(SHAPE(55), {Value(1.0)})}; invoke(t248010, NM(2174), SITE(162858), t248011, uint32_t(2)); }); });
}
(void)({ const Value t248012 = G.host3_4947; ({ const Value t248013[] = {TX(2552), made(SHAPE(946), {Value(6.0), Value(1.0)})}; invoke(t248012, NM(2174), SITE(162859), t248013, uint32_t(2)); }); });
(void)({ const Value t248014 = G.pa_4948; ({ const Value t248015[] = {Value(0.0), Value(0.8), TX(13475)}; invoke(t248014, NM(935), SITE(162860), t248015, uint32_t(3)); }); });
}
}
if (((G.holdA_5045 == 3.0) && less(get(get(G.host3_4947, NM(907), SITE(162861)), NM(1739), SITE(162862)), Value(4.0), 1))) {
{
(void)(G.holdA_5045 = 5.0);
(void)call(G.handDown_5022, undefined, nullptr, uint32_t(0));
}
} else {
if (((G.holdA_5045 == 3.0) && !equal(get(G.S36_4966, NM(988), SITE(162863)), TX(15)))) {
(void)({ const Value t248016[] = {Value(false)}; call(G.power_5044, undefined, t248016, uint32_t(1)); });
}
}
return undefined;
}
// phase 156927
Value w18401(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248052 = get(get(G.host3_4947, NM(907), SITE(162897)), NM(1681), SITE(162898)); truthy(t248052) ? t248052 : Value(0.0); });
}
// function 156948
Value w18407(const Call& c) { Globals& G = *now_; (void)c;   const Value i_95517 = c.fn->held_()[0];   
return ({ const Value t248071 = G.tour_5129; ({ const Value t248072[] = {Value((truthy(i_95517) ? 1.0 : (-1.0)))}; invoke(t248071, NM(2606), SITE(162915), t248072, uint32_t(1)); }); });
}
// atLine 156987
Value w18421(const Call& c) { Globals& G = *now_; (void)c;     Value e_95528 = c[0]; 
Value r_95529 = (((equal(get(G.S36_4966, NM(288), SITE(162940)), TX(2607)) || equal(get(G.S36_4966, NM(288), SITE(162941)), TX(15))) && !truthy(({ const Value t248100 = e_95528; ({ const Value t248101[] = {TX(16216)}; invoke(t248100, NM(3300), SITE(162942), t248101, uint32_t(1)); }); }))) ? ({ const Value t248099 = ({ const Value t248098[] = {TX(4359)}; call(G.__4939, undefined, t248098, uint32_t(1)); }); invoke(t248099, NM(36), SITE(162939), nullptr, uint32_t(0)); }) : null);
(void)({ Value t248105 = get(e_95528, NM(46), SITE(162946)); ({ const Value t248104 = ({ const Value t248102 = get(get(e_95528, NM(46), SITE(162943)), NM(3781), SITE(162944)); ({ const Value t248103[] = {regex(TX(16217), "g"), TX(26)}; invoke(t248102, NM(1497), SITE(162945), t248103, uint32_t(2)); }); }); set(t248105, NM(3781), t248104, SITE(162947)); t248104; }); });
if (truthy(({ Value t248107; t248107 = ({ const Value t248108 = r_95529; if (t248108.none()) goto L248106; get(t248108, NM(51), SITE(162948)); }); L248106: t248107; }))) {
{
(void)({ Value t248111 = get(e_95528, NM(46), SITE(162951)); ({ const Value t248110 = add(Value(Jround(num(({ Value t248109 = get(r_95529, NM(37), SITE(162949)); add(t248109, Value((num(get(r_95529, NM(51), SITE(162950))) / 2.0))); })))), TX(31)); set(t248111, NM(37), t248110, SITE(162952)); t248110; }); });
(void)({ const Value t248112 = TX(1426); set(get(e_95528, NM(46), SITE(162953)), NM(38), t248112, SITE(162954)); t248112; });
(void)({ Value t248115 = get(e_95528, NM(46), SITE(162957)); ({ const Value t248114 = add(Value(Jround((({ Value t248113 = global(NM(35), SITE(162955)); (num(t248113) - num(get(r_95529, NM(1756), SITE(162956)))); }) + 1.0))), TX(31)); set(t248115, NM(1756), t248114, SITE(162958)); t248114; }); });
}
}
return undefined;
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
extern const Place PLACES30[] = {{(const void*)w67, "shadows.js:40 function"},
{(const void*)w151, "waterface.js:43 function"},
{(const void*)f266, "road.js:89 high4"}, {(const void*)w266, "road.js:89 high4"},
{(const void*)w280, "road.js:129 function"},
{(const void*)w330, "road.js:38 function"},
{(const void*)f368, "road.js:187 of2"}, {(const void*)w368, "road.js:187 of2"},
{(const void*)f369, "road.js:190 sky2"}, {(const void*)w369, "road.js:190 sky2"},
{(const void*)f493, "figure.js:186 thing"},
{(const void*)w533, "figure.js:196 cash"},
{(const void*)f596, "fauna.js:157 ear"},
{(const void*)f687, "roadyard.js:53 fixed"},
{(const void*)w742, "roadstop.js:36 poly"},
{(const void*)g822, "stationlocal.js:50 function"}, {(const void*)w822, "stationlocal.js:50 function"},
{(const void*)g823, "stationlocal.js:52 function"}, {(const void*)w823, "stationlocal.js:52 function"},
{(const void*)w985, "stationlocal.js:147 function"},
{(const void*)w1092, "stationwild.js:41 function"},
{(const void*)w1100, "stationwild.js:47 function"},
{(const void*)g1155, "stationwild.js:63 function"}, {(const void*)w1155, "stationwild.js:63 function"},
{(const void*)g1247, "stationrest.js:75 function"}, {(const void*)w1247, "stationrest.js:75 function"},
{(const void*)g1248, "stationmoonrest.js:9 lob"}, {(const void*)w1248, "stationmoonrest.js:9 lob"},
{(const void*)w1293, "stationmoonrest.js:41 function"},
{(const void*)w1454, "carforms.js:384 function"},
{(const void*)f1514, "carart.js:1223 go4"},
{(const void*)w1527, "carart.js:1236 function"},
{(const void*)w1624, "roadcut.js:18 function"},
{(const void*)w1658, "groundwork.js:19 function"},
{(const void*)f1735, "roadpaint.js:81 in2"},
{(const void*)f1967, "roadview.js:421 box_"}, {(const void*)w1967, "roadview.js:421 box_"},
{(const void*)f2014, "roadview.js:554 ok2"},
{(const void*)w2025, "roadview.js:563 function"},
{(const void*)f2128, "roadview.js:174 go4"},
{(const void*)w2130, "roadview.js:174 function"},
{(const void*)f2131, "roadview.js:177 seaRaw"},
{(const void*)w2140, "roadview.js:252 function"},
{(const void*)f2165, "roadview.js:279 wetter"}, {(const void*)w2165, "roadview.js:279 wetter"},
{(const void*)w2167, "roadview.js:294 function"},
{(const void*)w2201, "roadview.js:707 function"},
{(const void*)f2230, "alpsland.js:41 area5"},
{(const void*)f2276, "nevadaview.js:113 path4"},
{(const void*)f2301, "nevadaview.js:314 house2"},
{(const void*)w2321, "nevadaland.js:50 function"},
{(const void*)w2361, "nevadaland.js:127 function"},
{(const void*)w2376, "nevadaland.js:160 function"},
{(const void*)w2396, "nevadacanyon.js:42 function"},
{(const void*)w2539, "africamarket.js:67 function"},
{(const void*)w2540, "africamarket.js:67 function"},
{(const void*)f2583, "asiaview.js:133 wall"},
{(const void*)f2732, "africaplaces.js:193 robed"},
{(const void*)f2757, "floridaview.js:109 grass"},
{(const void*)f2814, "floridaplaces.js:82 over14"}, {(const void*)w2814, "floridaplaces.js:82 over14"},
{(const void*)w3017, "mooncity.js:178 function"},
{(const void*)w3068, "mooncity.js:231 function"},
{(const void*)f3083, "moonsky.js:9 bend2"}, {(const void*)w3083, "moonsky.js:9 bend2"},
{(const void*)f3096, "moonsky.js:33 put2"},
{(const void*)w3208, "dreamview.js:129 function"},
{(const void*)f3307, "japantokyo.js:134 r"},
{(const void*)w3334, "japantokyo.js:163 function"},
{(const void*)f3543, "mend.js:21 t"},
{(const void*)w3573, "form3.js:36 function"},
{(const void*)w3662, "form3.js:118 function"},
{(const void*)w3679, "form3.js:157 function"},
{(const void*)f3680, "form3.js:158 spread2"},
{(const void*)w3689, "form3.js:179 function"},
{(const void*)w3695, "houses.js:13 function"},
{(const void*)f3759, "loose.js:31 blaze"},
{(const void*)f3788, "meet.js:26 hall2"},
{(const void*)f3807, "meet.js:80 Q"},
{(const void*)w3905, "solid.js:43 function"},
{(const void*)f3912, "solid.js:49 lid7"},
{(const void*)w3929, "solid.js:60 function"},
{(const void*)w3940, "solid.js:64 f3"},
{(const void*)f4074, "traffic.js:438 stripes2"},
{(const void*)w4109, "moonview.js:38 function"},
{(const void*)w4120, "sides.js:10 function"},
{(const void*)w4125, "sides.js:11 draw"},
{(const void*)w4227, "radio.js:22 function"},
{(const void*)w4256, "builder.js:31 function"},
{(const void*)w4288, "builder.js:125 function"},
{(const void*)w4327, "builder.js:45 function"},
{(const void*)f4352, "builder.js:93 late"}, {(const void*)w4352, "builder.js:93 late"},
{(const void*)w4482, "career.js:652 function"},
{(const void*)w4489, "career.js:655 function"},
{(const void*)f4531, "career.js:777 finishLadder"},
{(const void*)f4624, "shoprudy.js:30 hang"},
{(const void*)w4686, "shopmarta.js:19 function"},
{(const void*)w4702, "shopunder.js:19 function"},
{(const void*)w4782, "shopollie.js:94 function"},
{(const void*)w4848, "shopdrive.js:47 function"},
{(const void*)w4868, "shophome.js:52 function"},
{(const void*)w4909, "shophome.js:69 function"},
{(const void*)w4918, "shophome.js:109 function"},
{(const void*)w4963, "shopshed.js:138 function"},
{(const void*)w5003, "shopshed.js:199 view"},
{(const void*)w5031, "shopshed.js:231 at"},
{(const void*)f5179, "shopacts.js:71 drop"},
{(const void*)w5342, "shopbig.js:68 function"},
{(const void*)w5592, "draw.js:38 function"},
{(const void*)w5622, "draw.js:118 function"},
{(const void*)w5628, "draw.js:147 there"},
{(const void*)w5784, "dials2.js:236 back"},
{(const void*)w5800, "dials2.js:281 function"},
{(const void*)w5830, "dials2.js:349 back"},
{(const void*)w5867, "dials2.js:429 function"},
{(const void*)w6180, "form.js:42 clip"},
{(const void*)w6223, "germanyview.js:6 pen"},
{(const void*)w6318, "germanydom.js:21 stone"},
{(const void*)w6326, "germanydom.js:42 function"},
{(const void*)w6332, "germanydom.js:46 sure"},
{(const void*)w6643, "germanyregions.js:7 warm"},
{(const void*)w6653, "germanyregions.js:29 function"},
{(const void*)w6667, "germanylittles.js:6 stripes"},
{(const void*)w6873, "roadfast.js:69 end"},
{(const void*)w6899, "roadclose.js:34 ahead"},
{(const void*)w7115, "figure.js:79 hold"},
{(const void*)w7120, "figure.js:84 low"},
{(const void*)w7140, "figure.js:104 warrior"},
{(const void*)w7265, "roadside.js:84 function"},
{(const void*)g7335, "stationroom.js:50 keep"}, {(const void*)w7335, "stationroom.js:50 keep"},
{(const void*)w7336, "stationroom.js:52 function"},
{(const void*)w7384, "roadstop.js:133 bring"},
{(const void*)w7513, "stationplays.js:92 function"},
{(const void*)g7596, "stationlife.js:54 shop"}, {(const void*)w7596, "stationlife.js:54 shop"},
{(const void*)w7635, "stationlife.js:105 front"},
{(const void*)w7656, "stationlife.js:133 function"},
{(const void*)w7704, "stationlife.js:187 room_"},
{(const void*)w7723, "stationlife.js:210 indoors"},
{(const void*)w7753, "stationlife.js:241 oval"},
{(const void*)w7848, "roadherd.js:17 spot"},
{(const void*)w7876, "carlines.js:69 constructor"},
{(const void*)w7911, "paint.js:82 function"},
{(const void*)w7957, "carart.js:1307 function"},
{(const void*)f7968, "carart.js:1321 f3"},
{(const void*)w8074, "roadage.js:129 skids"},
{(const void*)w8218, "weather.js:57 function"},
{(const void*)w8274, "wild.js:74 dwarf"},
{(const void*)w8305, "wild.js:130 wiper"},
{(const void*)w8329, "weatherview.js:27 heavyOf"},
{(const void*)w8335, "weatherview.js:45 sky"},
{(const void*)f8353, "weatherview.js:83 lay2"},
{(const void*)w8437, "stills.js:21 drop"},
{(const void*)w8448, "roadview.js:52 dyke"},
{(const void*)w8461, "roadview.js:85 scale"},
{(const void*)w8522, "alpssights.js:33 romanchurch"},
{(const void*)w8937, "nevadaview.js:338 room"},
{(const void*)w8986, "nevadaland.js:72 function"},
{(const void*)w9024, "nevadaregions.js:6 warm7"},
{(const void*)w9180, "nevadasights.js:130 function"},
{(const void*)w9193, "nevadasights.js:146 fossilhall"},
{(const void*)w9266, "nevadalittles.js:66 cairns"},
{(const void*)w9300, "nevadalittles.js:109 function"},
{(const void*)w9316, "nevadalittles.js:128 snowboarders"},
{(const void*)w9397, "nevadacity.js:56 canalpalace"},
{(const void*)w9457, "africaplants.js:7 cushion"},
{(const void*)w9486, "africaplants.js:30 protea"},
{(const void*)w9605, "africalittles.js:74 craft"},
{(const void*)w9636, "africaview.js:6 wide2"},
{(const void*)w9735, "stalls.js:14 onStreet"},
{(const void*)w9973, "asiaview.js:348 monkeys"},
{(const void*)w10101, "asiaplaces.js:241 latex"},
{(const void*)w10141, "africaplaces.js:116 function"},
{(const void*)w10177, "africaplaces.js:158 squarefire"},
{(const void*)w10261, "africa.js:32 function"},
{(const void*)w10264, "africa.js:32 harvest"},
{(const void*)w10275, "africa.js:75 species"},
{(const void*)w10361, "asiabazaar.js:58 function"},
{(const void*)w10363, "asiabazaar.js:63 P03"},
{(const void*)w10418, "asia.js:120 function"},
{(const void*)w10464, "floridaview.js:63 function"},
{(const void*)w10743, "floridaplaces.js:233 padrow"},
{(const void*)f10754, "floridaplaces.js:240 Q"},
{(const void*)w10772, "floridaplaces.js:262 otters"},
{(const void*)f10805, "floridacity.js:7 park4"},
{(const void*)w10818, "floridacity.js:25 shade"},
{(const void*)w10861, "florida.js:51 function"},
{(const void*)w10959, "moonstamp.js:33 kept"},
{(const void*)w11104, "mooncity.js:15 ground"},
{(const void*)w11123, "mooncity.js:86 KIOSK"},
{(const void*)w11140, "mooncity.js:127 css"},
{(const void*)w11406, "japankit.js:45 lit4"},
{(const void*)w11444, "japankit.js:104 shape7"},
{(const void*)w11522, "japantowns.js:37 function"},
{(const void*)w11593, "japanplaces.js:68 waterwheel"},
{(const void*)w11639, "japanlittles.js:19 function"},
{(const void*)w11754, "japanlittles.js:146 snowpoles"},
{(const void*)w11811, "japan.js:32 alp"},
{(const void*)w11868, "stamps.js:30 noon"},
{(const void*)w12014, "moon.js:30 plain"},
{(const void*)f12138, "moon.js:133 at11"}, {(const void*)w12138, "moon.js:133 at11"},
{(const void*)w12165, "moon.js:145 function"},
{(const void*)w12200, "moon.js:151 pools"},
{(const void*)w12286, "form3.js:67 lean2"},
{(const void*)w12308, "houses.js:6 recolour"},
{(const void*)w12324, "meet.js:1 helper"},
{(const void*)w12344, "loose.js:5 rnd2"},
{(const void*)f12438, "scene.js:91 made4"},
{(const void*)w12498, "scene.js:152 function"},
{(const void*)w12500, "scene.js:153 sg"},
{(const void*)w12531, "scene.js:181 at11"},
{(const void*)w12537, "scene.js:196 stand"},
{(const void*)f12561, "scene.js:234 u"}, {(const void*)w12561, "scene.js:234 u"},
{(const void*)w12910, "traffic.js:487 vannose"},
{(const void*)w13039, "traffic.js:675 nose"},
{(const void*)w13088, "eight.js:406 front"},
{(const void*)w13174, "young.js:239 front"},
{(const void*)w13176, "young.js:258 dash"},
{(const void*)w13214, "young.js:626 front"},
{(const void*)w13275, "street.js:305 dash"},
{(const void*)w13289, "street.js:431 rear"},
{(const void*)w13344, "icons.js:295 bonnet"},
{(const void*)w13358, "icons.js:434 dash"},
{(const void*)w13374, "icons.js:599 function"},
{(const void*)f13395, "cars3.js:68 g"},
{(const void*)w13425, "cars3.js:329 draw"},
{(const void*)w13490, "groupc.js:9 T44"},
{(const void*)w13526, "hoods.js:34 draw"},
{(const void*)f13574, "hoods.js:97 x"},
{(const void*)w13684, "moonview.js:48 function"},
{(const void*)w13690, "moonview.js:56 function"},
{(const void*)w13733, "sunmap.js:9 look"},
{(const void*)w13858, "clocks.js:6 mix8"},
{(const void*)w13859, "clocks.js:6 rad"},
{(const void*)f13895, "clocks.js:96 X"},
{(const void*)f14063, "eight.js:76 tube7"},
{(const void*)w14078, "icons.js:34 door"},
{(const void*)w14082, "icons.js:48 door"},
{(const void*)w14090, "cars3.js:26 door"},
{(const void*)w14104, "cars2.js:52 door"},
{(const void*)w14160, "fork.js:3 clamp14"},
{(const void*)w14161, "fork.js:11 lensOf"},
{(const void*)w14295, "shopthings.js:100 bench"},
{(const void*)w14383, "shopwrecks.js:96 state"},
{(const void*)w14397, "heat.js:6 paper"},
{(const void*)w14435, "scene.js:141 heads"},
{(const void*)w14584, "crash.js:9 mix14"},
{(const void*)w14608, "crash.js:82 at"},
{(const void*)w14778, "garage.js:81 function"},
{(const void*)w14794, "crowd.js:28 worry"},
{(const void*)w14822, "crowd.js:148 unhurt"},
{(const void*)w14842, "crowd.js:227 often"},
{(const void*)w14911, "surroundlife.js:18 function"},
{(const void*)w14992, "surroundlife.js:102 function"},
{(const void*)w15004, "surroundlife.js:115 function"},
{(const void*)w15102, "surroundlife.js:208 function"},
{(const void*)w15208, "surround.js:119 function"},
{(const void*)w15216, "surround.js:128 function"},
{(const void*)w15223, "surround.js:135 function"},
{(const void*)w15249, "surround.js:161 function"},
{(const void*)w15260, "surround.js:164 function"},
{(const void*)w15345, "surround.js:288 function"},
{(const void*)w15419, "station.js:153 function"},
{(const void*)f15429, "station.js:162 D9"},
{(const void*)w15430, "station.js:169 shape"},
{(const void*)f15643, "venue.js:63 q_"}, {(const void*)w15643, "venue.js:63 q_"},
{(const void*)w15656, "roaddock.js:19 step"},
{(const void*)w15756, "tour.js:170 function"},
{(const void*)w15835, "career.js:19 between5"},
{(const void*)w15993, "career.js:454 title"},
{(const void*)w16179, "career.js:839 shortly"},
{(const void*)w16272, "career.js:927 function"},
{(const void*)w16274, "career.js:929 function"},
{(const void*)w16315, "career.js:951 function"},
{(const void*)w16373, "careerrun.js:102 function"},
{(const void*)w16405, "shoprudy.js:64 function"},
{(const void*)w16574, "shopollie.js:39 under7"},
{(const void*)w16613, "shopollie.js:105 function"},
{(const void*)w16614, "shopollie.js:105 function"},
{(const void*)w16779, "shopdrive.js:64 function"},
{(const void*)w16792, "shophome.js:5 S18"},
{(const void*)w16916, "shophome.js:140 at"},
{(const void*)w17034, "shopshed.js:154 function"},
{(const void*)w17078, "shopacts.js:167 onlooker"},
{(const void*)w17120, "shoplife.js:23 function"},
{(const void*)w17303, "shop.js:9 HOST"},
{(const void*)w17354, "shop.js:62 see"},
{(const void*)w17426, "shopview.js:21 shows"},
{(const void*)w17454, "shopview.js:51 leave"},
{(const void*)w17535, "shopbig.js:62 play"},
{(const void*)f17710, "firstevening.js:87 at11"},
{(const void*)w17827, "tin.js:85 function"},
{(const void*)w18000, "weekcard.js:120 function"},
{(const void*)w18021, "weekcard.js:135 back"},
{(const void*)w18032, "weekcard.js:140 function"},
{(const void*)w18093, "weekcard.js:182 function"},
{(const void*)w18142, "careerview.js:68 function"},
{(const void*)w18183, "careerview.js:134 function"},
{(const void*)w18386, "main.js:230 aDown"},
{(const void*)w18401, "main.js:235 phase"},
{(const void*)w18407, "main.js:237 function"},
{(const void*)w18421, "main.js:242 atLine"},
{(const void*)w18541, "main.js:352 function"},
{(const void*)w18552, "main.js:374 function"},
{(const void*)w18581, "main.js:407 level"},
{(const void*)w18646, "main.js:430 function"},
{(const void*)endOf30, nullptr}};
extern const size_t PLACED30 = sizeof PLACES30 / sizeof(Place);
