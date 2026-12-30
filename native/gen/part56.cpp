#include "game.hpp"
// apart 9280
Value f32(Value l_7233) { Globals& G = *now_; 
(void)({ const Value t322 = l_7233; ({ const Value t323[] = {Value(function(w33, "", 2, {}, 2))}; invoke(t322, NM(67), SITE(238), t323, uint32_t(1)); }); });
for (Walk t324(l_7233); t324.next();) { Value p_7236 = t324.now();
(void)({ const Value t325 = get(p_7236, NM(108), SITE(239)); set(p_7236, NM(109), t325, SITE(240)); t325; });
}
{ double k_7237 = 0.0;
for (; (k_7237 < 3.0); (k_7237 = (k_7237 + 1.0))) {
{ double i_7238 = 0.0;
for (; ({ double t328 = i_7238; less(Value(t328), lengthOf(l_7233, SITE(241)), 0); }); (i_7238 = (i_7238 + 1.0))) {
{ double j_7239 = (i_7238 + 1.0);
for (; (({ double t330 = j_7239; less(Value(t330), lengthOf(l_7233, SITE(242)), 0); }) && ({ double t332 = ({ Value t331 = get(element(l_7233, j_7239), NM(83), SITE(243)); (num(t331) - num(get(element(l_7233, i_7238), NM(83), SITE(244)))); }); (t332 < G.SOON_320); })); (j_7239 = (j_7239 + 1.0))) {
{
Value p_7240 = element(l_7233, i_7238); Value q2_7241 = element(l_7233, j_7239);
if ((({ Value t333 = get(p_7240, NM(84), SITE(245)); !equal(t333, get(q2_7241, NM(84), SITE(246))); }) || ({ double t334 = std::floor(num(get(p_7240, NM(110), SITE(247)))); (t334 == std::floor(num(get(q2_7241, NM(110), SITE(248))))); }))) {
continue;
}
double e_7242 = ({ Value t335 = get(q2_7241, NM(109), SITE(249)); (num(t335) - num(get(p_7240, NM(109), SITE(250)))); }); double g_7243 = ((std::fabs(e_7242) > 0.000001) ? Jsign(e_7242) : (({ Value t336 = get(p_7240, NM(110), SITE(251)); less(t336, get(q2_7241, NM(110), SITE(252)), 0); }) ? 1.0 : (-1.0))); double d_7244 = (({ Value t337 = get(q2_7241, NM(108), SITE(253)); (num(t337) - num(get(p_7240, NM(108), SITE(254)))); }) * g_7243); double need3_7245 = ({ double t341 = G.ROOM_319; (t341 * num(({ const Value t338[] = {Value(({ double t340 = G.SOON_320; (t340 - std::fabs(({ Value t339 = get(q2_7241, NM(83), SITE(255)); (num(t339) - num(get(p_7240, NM(83), SITE(256)))); }))); })), Value(0.0), Value((G.SOON_320 - 0.6))}; call(G.ease_223, undefined, t338, uint32_t(3)); }))); });
if ((d_7244 >= need3_7245)) {
continue;
}
double m3_7246 = ((need3_7245 - d_7244) * g_7243); double a2_7247 = (({ Value t343 = get(p_7240, NM(111), SITE(258)); equal(t343, ({ 0.0; undefined; })); }) ? 0.0 : (({ Value t342 = get(q2_7241, NM(111), SITE(257)); equal(t342, ({ 0.0; undefined; })); }) ? 1.0 : 0.5));
(void)({ const Value t344 = p_7240; const Value t346 = get(t344, NM(108), SITE(259)); const double t347 = (num(t346) - (m3_7246 * a2_7247)); set(t344, NM(108), Value(t347), SITE(260)); t347; });
(void)({ const Value t348 = p_7240; const Value t350 = get(t348, NM(112), SITE(261)); const double t351 = (num(t350) - ((num(get(p_7240, NM(84), SITE(262))) * m3_7246) * a2_7247)); set(t348, NM(112), Value(t351), SITE(263)); t351; });
(void)({ const Value t352 = q2_7241; const Value t354 = get(t352, NM(108), SITE(264)); const Value t355 = add(t354, Value((m3_7246 * (1.0 - a2_7247)))); set(t352, NM(108), t355, SITE(265)); t355; });
(void)({ const Value t356 = q2_7241; const Value t358 = get(t356, NM(112), SITE(266)); const Value t359 = add(t358, Value(((num(get(q2_7241, NM(84), SITE(267))) * m3_7246) * (1.0 - a2_7247)))); set(t356, NM(112), t359, SITE(268)); t359; });
}
} }
} }
} }
return l_7233;
}
// function 9482
Value w57(const Call& c) { (void)c;   const Value c2_7337 = c.fn->held_()[0];  const Value t545 = listOf(c[0]); Value x_7399 = element(t545, 0.0); Value y_7400 = element(t545, 1.0); Value i_7401 = c[1]; 
return (truthy(i_7401) ? ({ const Value t546 = c2_7337; ({ const Value t547[] = {x_7399, y_7400}; invoke(t546, NM(165), SITE(442), t547, uint32_t(2)); }); }) : ({ const Value t548 = c2_7337; ({ const Value t549[] = {x_7399, y_7400}; invoke(t548, NM(166), SITE(443), t549, uint32_t(2)); }); }));
}
// closePath 10283
Value w111(const Call& c) { (void)c; Value self = c.self;  Box* cur_7791 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_7788 = c.fn->held_()[1];   
(void)(cur_7791->v = null);
(void)({ const Value t1080 = get(own8_7788, NM(164), SITE(731)); ({ const Value t1081[] = {self}; invoke(t1080, NM(226), SITE(732), t1081, uint32_t(1)); }); });
return undefined;
}
// at14 14065
Value w247(const Call& c) { (void)c;   const Value a2_8987 = c.fn->held_()[0]; const double d_8943 = num(c.fn->held_()[1]); const Value m3_8939 = c.fn->held_()[2];  Value q2_8991 = c[0]; Value h4_8992 = c[1]; 
return listed({({ Value t3389 = element(a2_8987, 0.0); add(t3389, Value(((d_8943 * num(q2_8991)) * num(m3_8939)))); }), Value(({ Value t3390 = element(a2_8987, 1.0); (num(t3390) - (num(h4_8992) * num(m3_8939))); }))});
}
// function 19296
Value w340(const Call& c) { (void)c;   const Value seen2_9536 = c.fn->held_()[0]; Box* x2_9712 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value put__9539 = c.fn->held_()[2];  Value q2_9721 = c[0]; 
return Value((!truthy(({ const Value t4922 = seen2_9536; ({ const Value t4923[] = {element(q2_9721, 0.0)}; invoke(t4922, NM(57), SITE(3073), t4923, uint32_t(1)); }); })) && !truthy(({ Value t4924 = element(q2_9721, 0.0); f337(t4924, x2_9712->v, put__9539); }))));
}
// function 19036
Value w388(const Call& c) { (void)c;   Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_9869 = c[0]; 
return f362(c2_9869, TX(175), REG_9423);
}
// could 19043
Value f393(Value j_9877, Value key7_9878, Box* REG_9423, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420) { 
return ({ const Value t5115 = f368(j_9877, journeys9_9430, JOURNEYS_9424, seed2_9420); ({ const Value t5116[] = {Value(function(w394, "", 1, {Value(reinterpret_cast<uint64_t>(REG_9423), 0), key7_9878}, 2))}; invoke(t5115, NM(52), SITE(3232), t5116, uint32_t(1)); }); });
}
// blind 19510
Value f419(Value s2_9963, Box* find2_9460, Box* here3_9459, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420, Box* N8_9438, Box* chapters_9432, Box* build9_9456) { Globals& G = *now_; 
Value c2_9964 = f405(s2_9963, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456); double k_9965 = std::floor(((num(s2_9963) - num(get(c2_9964, NM(98), SITE(3366)))) / 20.0)); Value m3_9966 = ({ const Value t5236 = c2_9964; Value t5235 = get(t5236, NM(403), SITE(3367)); if (!truthy(t5235)) { t5235 = construct(global(NM(396), SITE(3369)), nullptr, uint32_t(0)); set(t5236, NM(403), t5235, SITE(3368)); } t5235; });
Value v_9967 = ({ const Value t5237 = m3_9966; ({ const Value t5238[] = {Value(k_9965)}; invoke(t5237, NM(176), SITE(3370), t5238, uint32_t(1)); }); });
if (({ Value t5239 = v_9967; equal(t5239, ({ 0.0; undefined; })); })) {
{
Value x_9968 = ({ const Value t5240[] = {Value(((k_9965 * 20.0) + 10.0)), Value(0.0), get(c2_9964, NM(171), SITE(3371))}; call(G.clamp4_220, undefined, t5240, uint32_t(3)); });
(void)({ const Value t5241 = m3_9966; ({ const Value t5242[] = {Value(k_9965), (v_9967 = Value(((std::fabs(num(element(({ const Value t5243 = c2_9964; ({ const Value t5244[] = {x_9968}; invoke(t5243, NM(438), SITE(3372), t5244, uint32_t(1)); }); }), 0.0))) > (1.0 / 760.0)) || less(element(({ const Value t5245 = c2_9964; ({ const Value t5246[] = {x_9968}; invoke(t5245, NM(428), SITE(3373), t5246, uint32_t(1)); }); }), 2.0), Value(((-1.0) / 7100.0)), 0))))}; invoke(t5241, NM(179), SITE(3374), t5242, uint32_t(2)); }); });
}
}
return v_9967;
}
Value w419(const Call& c) { (void)c; Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f419(c[0], find2_9460, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456)); }
// r 20554
double f489(double q2_10425, double t_10423) { Globals& G = *now_; 
return Jpow(Jmax(0.0, std::cos(((t_10423 + q2_10425) * G.TAU13_710))), 2.0);
}
// thing 25557
Value f554(Value K_10969, Value name_10970, Value R3_10971, bool far7_10972, Value L3_10973) { 
const Value t7719 = K_10969; needObject(t7719); Value c2_10974 = get(t7719, NM(128), SITE(5274)); Value w_10975 = get(t7719, NM(4), SITE(5275)); Value t_10976 = get(t7719, NM(122), SITE(5276)); Value tint4_10977 = get(t7719, NM(291), SITE(5277)); Value line8_10978 = get(t7719, NM(48), SITE(5278)); Value bone2_10979 = get(t7719, NM(646), SITE(5279)); Value area5_10980 = get(t7719, NM(245), SITE(5280)); Value disc_10981 = get(t7719, NM(231), SITE(5281)); Value S37_10982 = get(t7719, NM(601), SITE(5282)); Value o_10983 = get(t7719, NM(112), SITE(5283)); Value time_10984 = get(t7719, NM(123), SITE(5284)); const Value t7720 = listOf(R3_10971); Value x_10985 = element(t7720, 0.0); Value y_10986 = element(t7720, 1.0); Value it_10987 = ({ const Value t7721[] = {({ const Value t7722 = get(o_10983, NM(149), SITE(5285)); truthy(t7722) ? t7722 : TX(338); })}; call(tint4_10977, undefined, t7721, uint32_t(1)); });

Value T4_10991 = element(({ Obj* t7723 = object(92); t7723->put(NM(670), Value(function(w559, "lid", 0, {x_10985, y_10986, c2_10974, tint4_10977, o_10983, w_10975, line8_10978, area5_10980}, 2))); t7723->put(NM(671), Value(function(w561, "carton", 0, {x_10985, y_10986, it_10987, tint4_10977, area5_10980, S37_10982, c2_10974, w_10975, line8_10978}, 2))); t7723->put(NM(672), Value(function(w562, "pouch", 0, {area5_10980, x_10985, y_10986, it_10987, S37_10982, tint4_10977, c2_10974, w_10975, line8_10978}, 2))); t7723->put(NM(673), Value(function(w563, "foil", 0, {area5_10980, x_10985, y_10986, tint4_10977, it_10987, S37_10982, c2_10974, w_10975, line8_10978}, 2))); t7723->put(NM(674), Value(function(w564, "cup", 0, {x_10985, y_10986, tint4_10977, o_10983, area5_10980}, 2))); t7723->put(NM(675), Value(function(w565, "can", 0, {x_10985, y_10986, it_10987, area5_10980}, 2))); t7723->put(NM(676), Value(function(w566, "bottle", 0, {x_10985, y_10986, tint4_10977, o_10983, t_10976, c2_10974, w_10975, time_10984, S37_10982, area5_10980}, 2))); t7723->put(NM(677), Value(function(w567, "beer", 0, {x_10985, y_10986, tint4_10977, area5_10980}, 2))); t7723->put(NM(678), Value(function(w568, "cone", 0, {area5_10980, x_10985, y_10986, tint4_10977, disc_10981, o_10983}, 2))); t7723->put(NM(679), Value(function(w569, "bread", 0, {x_10985, y_10986, tint4_10977, area5_10980}, 2))); t7723->put(NM(680), Value(function(w570, "pretzel", 0, {tint4_10977, c2_10974, x_10985, y_10986}, 2))); t7723->put(NM(681), Value(function(w571, "banana", 0, {tint4_10977, c2_10974, x_10985, y_10986}, 2))); t7723->put(NM(682), Value(function(w572, "melon", 0, {area5_10980, x_10985, y_10986, tint4_10977}, 2))); t7723->put(NM(683), Value(function(w573, "bowl", 0, {area5_10980, x_10985, y_10986, tint4_10977}, 2))); t7723->put(NM(684), Value(function(w574, "corn", 0, {x_10985, y_10986, tint4_10977, area5_10980}, 2))); t7723->put(NM(685), Value(function(w575, "cig", 0, {x_10985, y_10986, tint4_10977, c2_10974, time_10984, disc_10981, line8_10978, w_10975}, 2))); t7723->put(NM(686), Value(function(w576, "phone", 0, {x_10985, y_10986, tint4_10977, area5_10980}, 2))); t7723->put(NM(687), Value(function(w577, "camera", 0, {x_10985, y_10986, tint4_10977, area5_10980}, 2))); t7723->put(NM(688), Value(function(w578, "binoc", 0, {x_10985, y_10986, tint4_10977, area5_10980}, 2))); t7723->put(NM(145), Value(function(w579, "bag", 0, {x_10985, y_10986, tint4_10977, o_10983, area5_10980, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(689), Value(function(w580, "case", 0, {x_10985, y_10986, tint4_10977, o_10983, area5_10980, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(690), Value(function(w581, "gascan", 0, {x_10985, y_10986, tint4_10977, area5_10980, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(691), Value(function(w582, "bucket", 0, {area5_10980, x_10985, y_10986, tint4_10977, o_10983, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(692), Value(function(w583, "ext", 0, {x_10985, y_10986, area5_10980, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(693), Value(function(w584, "broom", 0, {x_10985, y_10986, tint4_10977, area5_10980, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(694), Value(function(w585, "shovel", 0, {x_10985, y_10986, tint4_10977, area5_10980, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(695), Value(function(w586, "rake", 0, {x_10985, y_10986, tint4_10977, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(696), Value(function(w587, "squeegee", 0, {x_10985, y_10986, tint4_10977, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(697), Value(function(w588, "rag", 0, {area5_10980, x_10985, y_10986, tint4_10977, o_10983}, 2))); t7723->put(NM(698), Value(function(w589, "hose", 0, {x_10985, y_10986, tint4_10977, c2_10974, w_10975, time_10984, line8_10978}, 2))); t7723->put(NM(699), Value(function(w590, "nozzle", 0, {x_10985, y_10986, tint4_10977, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(148), Value(function(w591, "umbrella", 0, {x_10985, y_10986, S37_10982, tint4_10977, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(16), Value(function(w592, "map", 0, {area5_10980, x_10985, y_10986, tint4_10977}, 2))); t7723->put(NM(700), Value(function(w593, "paper", 0, {x_10985, y_10986, tint4_10977, area5_10980}, 2))); t7723->put(NM(701), Value(function(w594, "book", 0, {x_10985, y_10986, it_10987, area5_10980}, 2))); t7723->put(NM(702), Value(function(w595, "pistol", 0, {x_10985, y_10986, tint4_10977, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(703), Value(function(w596, "loot", 0, {disc_10981, x_10985, y_10986, tint4_10977, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(704), Value(function(w597, "cash", 0, {x_10985, y_10986, tint4_10977, area5_10980}, 2))); t7723->put(NM(705), Value(function(w598, "sticks", 0, {L3_10973, x_10985, y_10986, tint4_10977, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(706), Value(function(w599, "skis", 0, {S37_10982, tint4_10977, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(707), Value(function(w600, "stick", 0, {x_10985, y_10986, tint4_10977, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(708), Value(function(w601, "cane", 0, {x_10985, y_10986, tint4_10977, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(709), Value(function(w602, "ball", 0, {disc_10981, x_10985, y_10986, tint4_10977, o_10983}, 2))); t7723->put(NM(710), Value(function(w603, "bigball", 0, {disc_10981, x_10985, y_10986, it_10987}, 2))); t7723->put(NM(711), Value(function(w604, "club", 0, {K_10969, x_10985, y_10986, tint4_10977, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(712), Value(function(w605, "balloon", 0, {time_10984, x_10985, y_10986, c2_10974, it_10987, tint4_10977, line8_10978, w_10975}, 2))); t7723->put(NM(713), Value(function(w606, "flowers", 0, {x_10985, y_10986, tint4_10977, disc_10981, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(714), Value(function(w607, "fish", 0, {c2_10974, x_10985, y_10986, tint4_10977, area5_10980}, 2))); t7723->put(NM(715), Value(function(w608, "rod", 0, {x_10985, y_10986, tint4_10977, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(716), Value(function(w609, "handfan", 0, {area5_10980, x_10985, y_10986, it_10987}, 2))); t7723->put(NM(717), Value(function(w610, "hammer", 0, {x_10985, y_10986, tint4_10977, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(718), Value(function(w611, "wrench", 0, {x_10985, y_10986, tint4_10977, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(719), Value(function(w612, "ratchet", 0, {x_10985, y_10986, tint4_10977, disc_10981, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(720), Value(function(w613, "grinder", 0, {bone2_10979, x_10985, y_10986, tint4_10977, disc_10981, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(721), Value(function(w614, "torch", 0, {x_10985, y_10986, tint4_10977, c2_10974, area5_10980, line8_10978, w_10975}, 2))); t7723->put(NM(722), Value(function(w615, "jack", 0, {x_10985, y_10986, tint4_10977, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(723), Value(function(w616, "knife", 0, {x_10985, y_10986, tint4_10977, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(724), Value(function(w617, "cuffs", 0, {disc_10981, x_10985, y_10986, tint4_10977}, 2))); t7723->put(NM(725), Value(function(w618, "ticket", 0, {x_10985, y_10986, tint4_10977, area5_10980}, 2))); t7723->put(NM(726), Value(function(w619, "mic", 0, {x_10985, y_10986, tint4_10977, disc_10981, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(143), Value(function(w620, "hat", 0, {area5_10980, x_10985, y_10986, tint4_10977, o_10983}, 2))); t7723->put(NM(727), Value(function(w621, "tray", 0, {x_10985, y_10986, tint4_10977, area5_10980}, 2))); t7723->put(NM(728), Value(function(w622, "basket", 0, {area5_10980, x_10985, y_10986, tint4_10977, disc_10981}, 2))); t7723->put(NM(729), Value(function(w623, "guitar", 0, {S37_10982, L3_10973, tint4_10977, disc_10981, o_10983, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(730), Value(function(w624, "accordion", 0, {S37_10982, L3_10973, tint4_10977, area5_10980}, 2))); t7723->put(NM(731), Value(function(w625, "fiddle", 0, {S37_10982, L3_10973, tint4_10977, disc_10981, x_10985, y_10986, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(732), Value(function(w626, "trumpet", 0, {S37_10982, tint4_10977, area5_10980, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(733), Value(function(w627, "flute", 0, {S37_10982, tint4_10977, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(734), Value(function(w628, "harp", 0, {S37_10982, tint4_10977, area5_10980}, 2))); t7723->put(NM(735), Value(function(w629, "gun", 0, {x_10985, y_10986, tint4_10977, it_10987, line8_10978, c2_10974, w_10975, area5_10980}, 2))); t7723->put(NM(736), Value(function(w630, "spraygun", 0, {x_10985, y_10986, tint4_10977, area5_10980, it_10987, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(737), Value(function(w631, "stinger", 0, {x_10985, y_10986, tint4_10977, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(576), Value(function(w632, "bar", 0, {x_10985, y_10986, tint4_10977, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(738), Value(function(w633, "probe", 0, {x_10985, y_10986, tint4_10977, disc_10981, it_10987, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(739), Value(function(w634, "pad", 0, {x_10985, y_10986, tint4_10977, area5_10980}, 2))); t7723->put(NM(740), Value(function(w635, "plug", 0, {x_10985, y_10986, tint4_10977, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(741), Value(function(w636, "pan", 0, {tint4_10977, area5_10980, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(742), Value(function(w637, "gongs", 0, {tint4_10977, disc_10981, line8_10978, c2_10974, w_10975, area5_10980}, 2))); t7723->put(NM(743), Value(function(w638, "pipe", 0, {x_10985, y_10986, tint4_10977, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(734), Value(function(w639, "harp", 0, {x_10985, y_10986, tint4_10977, area5_10980}, 2))); t7723->put(NM(744), Value(function(w640, "drum", 0, {area5_10980, tint4_10977}, 2))); t7723->put(NM(82), Value(function(w641, "box", 0, {S37_10982, y_10986, tint4_10977, o_10983, area5_10980}, 2))); t7723->put(NM(745), Value(function(w642, "crate", 0, {S37_10982, y_10986, tint4_10977, disc_10981, o_10983, area5_10980}, 2))); t7723->put(NM(746), Value(function(w643, "baby", 0, {bone2_10979, x_10985, y_10986, tint4_10977, o_10983, disc_10981}, 2))); t7723->put(NM(747), Value(function(w644, "case2", 0, {S37_10982, y_10986, tint4_10977, area5_10980}, 2))); t7723->put(NM(748), Value(function(w645, "sack", 0, {c2_10974, S37_10982, tint4_10977, w_10975, line8_10978}, 2))); t7723->put(NM(706), Value(function(w646, "skis", 0, {x_10985, y_10986, it_10987, tint4_10977, line8_10978, c2_10974, w_10975}, 2))); t7723->put(NM(749), Value(function(w647, "surf", 0, {c2_10974, x_10985, y_10986, it_10987, line8_10978, w_10975}, 2))); t7723->put(NM(750), Value(function(w648, "tyre", 0, {disc_10981, x_10985, y_10986, tint4_10977}, 2))); t7723->put(NM(751), Value(function(w649, "headload", 0, {area5_10980, S37_10982, tint4_10977, disc_10981}, 2))); t7723->put(NM(752), Value(function(w650, "jerry", 0, {S37_10982, tint4_10977, area5_10980}, 2))); t7723->put(NM(753), Value(function(w651, "balls", 0, {time_10984, disc_10981, S37_10982, tint4_10977}, 2))); Value{t7723}; }), name_10970);
(void)({ Value t7725; t7725 = ({ const Value t7726 = T4_10991; if (t7726.none()) goto L7724; call(t7726, undefined, nullptr, uint32_t(0)); }); L7724: t7725; });
return undefined;
}
// pretzel 25639
Value w570(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_10977 = c.fn->held_()[0]; const Value c2_10974 = c.fn->held_()[1]; const Value x_10985 = c.fn->held_()[2]; const Value y_10986 = c.fn->held_()[3];   
(void)({ const Value t7824 = ({ const Value t7823[] = {TX(353)}; call(tint4_10977, undefined, t7823, uint32_t(1)); }); set(c2_10974, NM(158), t7824, SITE(5319)); t7824; });
(void)({ const double t7825 = 0.035; set(c2_10974, NM(162), Value(t7825), SITE(5320)); t7825; });
(void)({ const Value t7826 = c2_10974; invoke(t7826, NM(159), SITE(5321), nullptr, uint32_t(0)); });
(void)({ const Value t7827 = c2_10974; ({ const Value t7828[] = {add(x_10985, Value(0.03)), add(y_10986, Value(0.08)), Value(0.06), Value(0.0), Value(G.TAU15_843)}; invoke(t7827, NM(175), SITE(5322), t7828, uint32_t(5)); }); });
(void)({ const Value t7829 = c2_10974; ({ const Value t7830[] = {Value((num(x_10985) - 0.02)), add(y_10986, Value(0.03))}; invoke(t7829, NM(166), SITE(5323), t7830, uint32_t(2)); }); });
(void)({ const Value t7831 = c2_10974; ({ const Value t7832[] = {add(x_10985, Value(0.08)), add(y_10986, Value(0.1))}; invoke(t7831, NM(165), SITE(5324), t7832, uint32_t(2)); }); });
(void)({ const Value t7833 = c2_10974; invoke(t7833, NM(163), SITE(5325), nullptr, uint32_t(0)); });
return undefined;
}
// knife 25815
Value w616(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value line8_10978 = c.fn->held_()[3]; const Value c2_10974 = c.fn->held_()[4]; const Value w_10975 = c.fn->held_()[5];   
return ({ Value t8016 = listed({listed({x_10985, y_10986}), listed({add(x_10985, Value(0.16)), add(y_10986, Value(0.02))})}); f556(t8016, 0.025, ({ const Value t8015[] = {TX(395)}; call(tint4_10977, undefined, t8015, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
}
// function 30990
Value w871(const Call& c) { (void)c;   const Value K_12620 = c.fn->held_()[0];  Value q2_12688 = c[0]; 
return ({ Value t13389 = get(K_12620, NM(275), SITE(8598)); element(t13389, element(q2_12688, 0.0)); });
}
// function 31620
Value w925(const Call& c) { (void)c;   const Value v_12924 = c.fn->held_()[0]; const Value S37_12923 = c.fn->held_()[1];  Value a2_12926 = c[0]; Value i_12927 = c[1]; 
return ({ const Value t14380 = a2_12926; ({ const Value t14381[] = {({ Value t14382 = add(get(v_12924, NM(7), SITE(9137)), Value(1.0)); add(t14382, Value((num(i_12927) * 0.75))); }), Value(({ Value t14383 = get(v_12924, NM(84), SITE(9138)); (num(t14383) - (equal(get(get(S37_12923, NM(929), SITE(9139)), NM(56), SITE(9140)), TX(41)) ? 0.95 : 0.35)); })), made(SHAPE(191), {Value(less(get(a2_12926, NM(135), SITE(9141)), Value(0.8), 0))})}; invoke(t14380, NM(918), SITE(9142), t14381, uint32_t(3)); }); });
}
// function 33358
static Sleeper g1182(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13473 = c[0]; 
Value w_13474 = ({ const Value t18128 = S37_13473; ({ const Value t18129[] = {TX(671), TX(12)}; invoke(t18128, NM(920), SITE(11676), t18129, uint32_t(2)); }); }); Value t_13475 = ({ const Value t18130 = S37_13473; ({ const Value t18131[] = {({ Obj* t18132 = object(2); copyInto(t18132, ({ const Value t18133 = S37_13473; ({ const Value t18134[] = {TX(1137)}; invoke(t18133, NM(909), SITE(11677), t18134, uint32_t(1)); }); })); t18132->put(NM(662), Value(0.0)); Value{t18132}; }), TX(9)}; invoke(t18130, NM(920), SITE(11678), t18131, uint32_t(2)); }); });
(void)({ const double t18135 = 1.0; set(w_13474, NM(145), Value(t18135), SITE(11679)); t18135; });
(void)(co_await Each{({ const Value t18136 = S37_13473; ({ const Value t18137[] = {({ const Value t18138 = w_13474; ({ const Value t18139[] = {get(S37_13473, NM(7), SITE(11680)), get(S37_13473, NM(108), SITE(11681))}; invoke(t18138, NM(918), SITE(11682), t18139, uint32_t(2)); }); }), ({ const Value t18140 = t_13475; ({ const Value t18141[] = {add(get(S37_13473, NM(7), SITE(11683)), Value(1.2)), get(S37_13473, NM(108), SITE(11684))}; invoke(t18140, NM(918), SITE(11685), t18141, uint32_t(2)); }); })}; invoke(t18136, NM(270), SITE(11686), t18137, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18142 = t_13475; ({ const Value t18143[] = {add(get(S37_13473, NM(7), SITE(11687)), Value(0.5)), get(S37_13473, NM(108), SITE(11688)), made(SHAPE(191), {Value(true)})}; invoke(t18142, NM(918), SITE(11689), t18143, uint32_t(3)); }); })});
(void)({ const Value t18144 = S37_13473; ({ const Value t18145[] = {TX(986), Value((-10.0)), w_13474}; invoke(t18144, NM(902), SITE(11690), t18145, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18146 = S37_13473; ({ const Value t18147[] = {({ const Value t18148 = t_13475; ({ const Value t18149[] = {TX(927), Value(1.6), made(SHAPE(183), {Value((-1.0))})}; invoke(t18148, NM(922), SITE(11691), t18149, uint32_t(3)); }); }), ({ const Value t18150 = w_13474; ({ const Value t18151[] = {TX(927), Value(1.6), made(SHAPE(183), {Value(1.0)})}; invoke(t18150, NM(922), SITE(11692), t18151, uint32_t(3)); }); })}; invoke(t18146, NM(270), SITE(11693), t18147, uint32_t(2)); }); })});
if (truthy(({ const Value t18152 = S37_13473; ({ const Value t18153[] = {Value(0.55)}; invoke(t18152, NM(221), SITE(11694), t18153, uint32_t(1)); }); }))) {
{
(void)({ const Value t18154 = S37_13473; ({ const Value t18155[] = {TX(984), Value((-12.0)), w_13474}; invoke(t18154, NM(902), SITE(11695), t18155, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18156 = S37_13473; ({ const Value t18157[] = {({ const Value t18158 = w_13474; ({ const Value t18159[] = {TX(1148), Value(1.0), made(SHAPE(183), {Value(1.0)})}; invoke(t18158, NM(922), SITE(11696), t18159, uint32_t(3)); }); }), ({ const Value t18160 = t_13475; ({ const Value t18161[] = {TX(926), Value(1.0)}; invoke(t18160, NM(922), SITE(11697), t18161, uint32_t(2)); }); })}; invoke(t18156, NM(270), SITE(11698), t18157, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18162 = S37_13473; ({ const Value t18163[] = {({ const Value t18164 = w_13474; ({ const Value t18165[] = {TX(1148), Value(1.2), made(SHAPE(183), {Value(1.0)})}; invoke(t18164, NM(922), SITE(11699), t18165, uint32_t(3)); }); }), ({ const Value t18166 = t_13475; ({ const Value t18167[] = {TX(1005), Value(1.6)}; invoke(t18166, NM(922), SITE(11700), t18167, uint32_t(2)); }); })}; invoke(t18162, NM(270), SITE(11701), t18163, uint32_t(2)); }); })});
(void)({ const Value t18168 = S37_13473; ({ const Value t18169[] = {({ const Value t18170 = t_13475; ({ const Value t18171[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t18170, NM(924), SITE(11702), t18171, uint32_t(2)); }); })}; invoke(t18168, NM(317), SITE(11703), t18169, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18172 = w_13474; ({ const Value t18173[] = {TX(686), Value(2.0)}; invoke(t18172, NM(922), SITE(11704), t18173, uint32_t(2)); }); })});
(void)({ const Value t18174 = S37_13473; ({ const Value t18175[] = {TX(965), Value((-14.0)), w_13474}; invoke(t18174, NM(902), SITE(11705), t18175, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18176 = w_13474; ({ const Value t18177[] = {TX(762), Value(3.0)}; invoke(t18176, NM(922), SITE(11706), t18177, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18178 = w_13474; ({ const Value t18179[] = {Value(1.0)}; invoke(t18178, NM(924), SITE(11707), t18179, uint32_t(1)); }); })});
}
} else {
{
(void)({ const double t18180 = 0.0; set(w_13474, NM(145), Value(t18180), SITE(11708)); t18180; });
(void)({ const double t18181 = 1.0; set(t_13475, NM(145), Value(t18181), SITE(11709)); t18181; });
Value h4_13476 = ({ const Value t18182 = S37_13473; ({ const Value t18183[] = {({ const Value t18184 = S37_13473; ({ const Value t18185[] = {TX(943), TX(672), TX(759), TX(718)}; invoke(t18184, NM(919), SITE(11710), t18185, uint32_t(4)); }); }), TX(9), get(S37_13473, NM(108), SITE(11711))}; invoke(t18182, NM(920), SITE(11712), t18183, uint32_t(3)); }); }); Value d_13477 = ({ const Value t18191 = ({ const Value t18186 = S37_13473; ({ const Value t18187[] = {Value(0.5)}; invoke(t18186, NM(221), SITE(11713), t18187, uint32_t(1)); }); }); !truthy(t18191) ? t18191 : ({ const Value t18188 = S37_13473; ({ const Value t18189[] = {({ const Value t18190[] = {S37_13473}; call(G.breed_1128, undefined, t18190, uint32_t(1)); }), h4_13476}; invoke(t18188, NM(921), SITE(11714), t18189, uint32_t(2)); }); }); });
(void)(co_await Each{({ const Value t18192 = S37_13473; ({ const Value t18193[] = {({ const Value t18194 = t_13475; ({ const Value t18195[] = {Value((num(element(get(S37_13473, NM(322), SITE(11715)), 1.0)) - 1.0)), get(S37_13473, NM(108), SITE(11716)), made(SHAPE(191), {Value(true)})}; invoke(t18194, NM(918), SITE(11717), t18195, uint32_t(3)); }); }), ({ const Value t18196 = h4_13476; ({ const Value t18197[] = {Value((num(element(get(S37_13473, NM(322), SITE(11718)), 1.0)) - 2.4)), get(S37_13473, NM(108), SITE(11719))}; invoke(t18196, NM(918), SITE(11720), t18197, uint32_t(2)); }); })}; invoke(t18192, NM(270), SITE(11721), t18193, uint32_t(2)); }); })});
if (truthy(d_13477)) {
{
(void)({ const bool t18199 = ({ const bool t18198 = true; set(d_13477, NM(470), Value(t18198), SITE(11722)); t18198; }); set(d_13477, NM(923), Value(t18199), SITE(11723)); t18199; });
(void)({ const Value t18200[] = {S37_13473, d_13477, Value((-8.0))}; call(G.bark_1129, undefined, t18200, uint32_t(3)); });
}
}
(void)({ const Value t18201 = S37_13473; ({ const Value t18202[] = {TX(1053), Value((-8.0)), h4_13476}; invoke(t18201, NM(902), SITE(11724), t18202, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18203 = S37_13473; ({ const Value t18204[] = {({ const Value t18205 = t_13475; ({ const Value t18206[] = {TX(1005), Value(2.0)}; invoke(t18205, NM(922), SITE(11725), t18206, uint32_t(2)); }); }), ({ const Value t18207 = h4_13476; ({ const Value t18208[] = {TX(762), Value(2.0)}; invoke(t18207, NM(922), SITE(11726), t18208, uint32_t(2)); }); })}; invoke(t18203, NM(270), SITE(11727), t18204, uint32_t(2)); }); })});
(void)({ const double t18209 = 0.0; set(t_13475, NM(145), Value(t18209), SITE(11728)); t18209; });
(void)({ const double t18210 = 1.0; set(h4_13476, NM(145), Value(t18210), SITE(11729)); t18210; });
(void)({ const Value t18211 = S37_13473; ({ const Value t18212[] = {({ const Value t18213 = t_13475; ({ const Value t18214[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t18213, NM(924), SITE(11730), t18214, uint32_t(2)); }); })}; invoke(t18211, NM(317), SITE(11731), t18212, uint32_t(1)); }); });
if (truthy(d_13477)) {
(void)({ const bool t18216 = ({ const bool t18215 = false; set(d_13477, NM(470), Value(t18215), SITE(11732)); t18215; }); set(d_13477, NM(923), Value(t18216), SITE(11733)); t18216; });
}
(void)(co_await Each{({ const Value t18217 = h4_13476; ({ const Value t18218[] = {add(get(S37_13473, NM(7), SITE(11734)), Value(0.8)), get(S37_13473, NM(108), SITE(11735))}; invoke(t18217, NM(918), SITE(11736), t18218, uint32_t(2)); }); })});
(void)({ const double t18219 = 0.0; set(h4_13476, NM(145), Value(t18219), SITE(11737)); t18219; });
(void)({ const double t18220 = 1.0; set(w_13474, NM(145), Value(t18220), SITE(11738)); t18220; });
(void)(co_await Each{({ const Value t18221 = S37_13473; ({ const Value t18222[] = {({ const Value t18223 = w_13474; ({ const Value t18224[] = {TX(1116), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t18223, NM(922), SITE(11739), t18224, uint32_t(3)); }); }), ({ const Value t18225 = h4_13476; ({ const Value t18226[] = {TX(1116), Value(3.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t18225, NM(922), SITE(11740), t18226, uint32_t(3)); }); })}; invoke(t18221, NM(270), SITE(11741), t18222, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18227 = S37_13473; ({ const Value t18228[] = {({ const Value t18229 = w_13474; ({ const Value t18230[] = {Value((-1.0))}; invoke(t18229, NM(924), SITE(11742), t18230, uint32_t(1)); }); }), ({ const Value t18231 = h4_13476; ({ const Value t18232[] = {Value(1.0)}; invoke(t18231, NM(924), SITE(11743), t18232, uint32_t(1)); }); })}; invoke(t18227, NM(270), SITE(11744), t18228, uint32_t(2)); }); })});
}
}
co_return undefined;
}
Value w1182(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1182(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34136
static Sleeper g1275(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13684 = c[0]; 
Value a2_13685 = ({ const Value t19703 = S37_13684; ({ const Value t19704[] = {({ const Value t19705 = S37_13684; ({ const Value t19706[] = {TX(672), TX(689), TX(718), TX(886)}; invoke(t19705, NM(919), SITE(12725), t19706, uint32_t(4)); }); }), ({ const Value t19707 = S37_13684; ({ const Value t19708[] = {TX(12), TX(9)}; invoke(t19707, NM(919), SITE(12726), t19708, uint32_t(2)); }); })}; invoke(t19703, NM(920), SITE(12727), t19704, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19709 = a2_13685; ({ const Value t19710[] = {get(S37_13684, NM(7), SITE(12728)), get(S37_13684, NM(108), SITE(12729))}; invoke(t19709, NM(918), SITE(12730), t19710, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19711 = a2_13685; ({ const Value t19712[] = {TX(180), Value(1.6)}; invoke(t19711, NM(922), SITE(12731), t19712, uint32_t(2)); }); })});
Value b_13686 = ({ const Value t19713 = S37_13684; ({ const Value t19714[] = {TX(939), get(S37_13684, NM(7), SITE(12732)), add(get(S37_13684, NM(108), SITE(12733)), Value(0.1)), made(SHAPE(189), {({ const Value t19715 = S37_13684; ({ const Value t19716[] = {TX(1213), TX(1214), TX(1215)}; invoke(t19715, NM(919), SITE(12734), t19716, uint32_t(3)); }); })})}; invoke(t19713, NM(927), SITE(12735), t19714, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19717 = a2_13685; ({ const Value t19718[] = {TX(629), Value(3.0)}; invoke(t19717, NM(922), SITE(12736), t19718, uint32_t(2)); }); })});
Value t0_13687 = get(S37_13684, NM(122), SITE(12737)); Value T4_13688 = ({ const Value t19719 = S37_13684; ({ const Value t19720[] = {Value(35.0), Value(80.0)}; invoke(t19719, NM(115), SITE(12738), t19720, uint32_t(2)); }); });
while (less(Value((num(get(S37_13684, NM(122), SITE(12739))) - num(t0_13687))), T4_13688, 0)) {
{
(void)(co_await Each{({ const Value t19721 = a2_13685; ({ const Value t19722[] = {TX(1216), Value(8.0)}; invoke(t19721, NM(922), SITE(12740), t19722, uint32_t(2)); }); })});
if (truthy(({ const Value t19723 = S37_13684; ({ const Value t19724[] = {Value(0.6)}; invoke(t19723, NM(221), SITE(12741), t19724, uint32_t(1)); }); }))) {
(void)({ const Value t19725 = S37_13684; ({ const Value t19726[] = {TX(1007), Value((-28.0)), a2_13685}; invoke(t19725, NM(902), SITE(12742), t19726, uint32_t(3)); }); });
}
}
}
(void)(co_await Each{({ const Value t19727 = a2_13685; ({ const Value t19728[] = {TX(629), Value(2.0)}; invoke(t19727, NM(922), SITE(12743), t19728, uint32_t(2)); }); })});
(void)({ const Value t19729 = a2_13685; ({ const Value t19730[] = {TX(1217), Value((-24.0))}; invoke(t19729, NM(967), SITE(12744), t19730, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19731 = a2_13685; ({ const Value t19732[] = {TX(730), Value(3.3)}; invoke(t19731, NM(922), SITE(12745), t19732, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19733 = a2_13685; ({ const Value t19734[] = {TX(180), Value(1.6)}; invoke(t19733, NM(922), SITE(12746), t19734, uint32_t(2)); }); })});
(void)({ const bool t19735 = true; set(b_13686, NM(928), Value(t19735), SITE(12747)); t19735; });
(void)(co_await Each{({ const Value t19736 = a2_13685; invoke(t19736, NM(924), SITE(12748), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1275(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1275(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34477
static Sleeper g1314(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13798 = c[0]; 
Value T4_13799 = ({ const Value t20443 = get(S37_13798, NM(873), SITE(13227)); ({ const Value t20444[] = {S37_13798, get(S37_13798, NM(7), SITE(13228))}; invoke(t20443, NM(959), SITE(13229), t20444, uint32_t(2)); }); });
if (!truthy(T4_13799)) {
co_return undefined;
}
double z_13800 = (G.TZ_1082 - 0.05); Value o_13801 = ({ const Value t20445 = S37_13798; ({ const Value t20446[] = {({ const Value t20447 = S37_13798; ({ const Value t20448[] = {TX(39), TX(672), TX(721)}; invoke(t20447, NM(919), SITE(13230), t20448, uint32_t(3)); }); }), TX(12)}; invoke(t20445, NM(920), SITE(13231), t20446, uint32_t(2)); }); }); Value g_13802 = ({ const Value t20449 = S37_13798; ({ const Value t20450[] = {TX(696), null, made(SHAPE(206), {add(get(o_13801, NM(7), SITE(13232)), Value(2.4)), Value(z_13800), Value(1.0)})}; invoke(t20449, NM(921), SITE(13233), t20450, uint32_t(3)); }); });
(void)({ const Value t20451 = S37_13798; ({ const Value t20452[] = {TX(696), Value((-18.0)), g_13802}; invoke(t20451, NM(902), SITE(13234), t20452, uint32_t(3)); }); });
(void)({ const Value t20453 = S37_13798; ({ const Value t20454[] = {({ const Value t20455 = o_13801; ({ const Value t20456[] = {Value((num(get(T4_13799, NM(7), SITE(13235))) - 3.4)), Value(z_13800), made(SHAPE(181), {Value(0.75)})}; invoke(t20455, NM(918), SITE(13236), t20456, uint32_t(3)); }); })}; invoke(t20453, NM(317), SITE(13237), t20454, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20457 = g_13802; ({ const Value t20458[] = {Value((num(get(T4_13799, NM(7), SITE(13238))) - 1.75)), Value(z_13800), made(SHAPE(181), {Value(0.95)})}; invoke(t20457, NM(918), SITE(13239), t20458, uint32_t(3)); }); })});
(void)({ const double t20459 = 1.0; set(g_13802, NM(91), Value(t20459), SITE(13240)); t20459; });
(void)(co_await Each{({ const Value t20460 = S37_13798; ({ const Value t20461[] = {Value(1.6)}; invoke(t20460, NM(856), SITE(13241), t20461, uint32_t(1)); }); })});
(void)({ const Value t20462 = ({ 0.0; undefined; }); set(g_13802, NM(91), t20462, SITE(13242)); t20462; });
(void)(co_await Each{({ const Value t20463[] = {S37_13798, g_13802, Value((num(get(T4_13799, NM(7), SITE(13243))) - 0.3)), Value(0.79), Value(0.3)}; call(G.hop_6054, undefined, t20463, uint32_t(5)); })});
(void)(co_await Each{({ const Value t20464 = S37_13798; ({ const Value t20465[] = {Value(1.2)}; invoke(t20464, NM(856), SITE(13244), t20465, uint32_t(1)); }); })});
(void)({ const double t20466 = 1.0; set(g_13802, NM(91), Value(t20466), SITE(13245)); t20466; });
(void)({ const Value t20467 = S37_13798; ({ const Value t20468[] = {TX(696), Value((-14.0)), g_13802}; invoke(t20467, NM(902), SITE(13246), t20468, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20469 = S37_13798; ({ const Value t20470[] = {({ const Value t20471 = S37_13798; ({ const Value t20472[] = {Value(2.5), Value(4.0)}; invoke(t20471, NM(115), SITE(13247), t20472, uint32_t(2)); }); })}; invoke(t20469, NM(856), SITE(13248), t20470, uint32_t(1)); }); })});
(void)({ const Value t20473 = ({ 0.0; undefined; }); set(g_13802, NM(91), t20473, SITE(13249)); t20473; });
Value b_13803 = ({ const Value t20474 = S37_13798; ({ const Value t20475[] = {TX(684), TX(9)}; invoke(t20474, NM(920), SITE(13250), t20475, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20476 = b_13803; ({ const Value t20477[] = {add(get(T4_13799, NM(7), SITE(13251)), Value(2.7)), Value(z_13800)}; invoke(t20476, NM(918), SITE(13252), t20477, uint32_t(2)); }); })});
(void)({ const double t20478 = (-1.0); set(b_13803, NM(114), Value(t20478), SITE(13253)); t20478; });
(void)(co_await Each{({ const Value t20479 = S37_13798; ({ const Value t20480[] = {({ const Value t20481 = b_13803; ({ const Value t20482[] = {TX(620), ({ const Value t20483 = S37_13798; ({ const Value t20484[] = {Value(4.0), Value(7.0)}; invoke(t20483, NM(115), SITE(13254), t20484, uint32_t(2)); }); }), made(SHAPE(104), {TX(59)})}; invoke(t20481, NM(922), SITE(13255), t20482, uint32_t(3)); }); }), ({ const Value t20485 = Value(function(w1315, "", 0, {S37_13798, g_13802}, 0)); call(t20485, undefined, nullptr, uint32_t(0)); })}; invoke(t20479, NM(270), SITE(13256), t20480, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20486 = o_13801; ({ const Value t20487[] = {TX(735), Value(1.6), made(SHAPE(183), {Value(1.0)})}; invoke(t20486, NM(922), SITE(13257), t20487, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20488 = S37_13798; ({ const Value t20489[] = {({ const Value t20490 = S37_13798; ({ const Value t20491[] = {Value(2.0), Value(5.0)}; invoke(t20490, NM(115), SITE(13258), t20491, uint32_t(2)); }); })}; invoke(t20488, NM(856), SITE(13259), t20489, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20492 = o_13801; ({ const Value t20493[] = {TX(959), Value(1.6), made(SHAPE(183), {Value(1.0)})}; invoke(t20492, NM(922), SITE(13260), t20493, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20494 = o_13801; ({ const Value t20495[] = {TX(792), Value(1.5)}; invoke(t20494, NM(922), SITE(13261), t20495, uint32_t(2)); }); })});
(void)({ const double t20496 = (-1.0); set(g_13802, NM(114), Value(t20496), SITE(13262)); t20496; });
(void)(co_await Each{({ const Value t20497 = S37_13798; ({ const Value t20498[] = {Value(0.6)}; invoke(t20497, NM(856), SITE(13263), t20498, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20499[] = {S37_13798, g_13802, Value((num(get(T4_13799, NM(7), SITE(13264))) - 1.85)), Value(0.0), Value(0.22)}; call(G.hop_6054, undefined, t20499, uint32_t(5)); })});
(void)(co_await Each{({ const Value t20500 = S37_13798; ({ const Value t20501[] = {Value(0.5)}; invoke(t20500, NM(856), SITE(13265), t20501, uint32_t(1)); }); })});
(void)({ const Value t20502 = S37_13798; ({ const Value t20503[] = {({ const Value t20504 = b_13803; ({ const Value t20505[] = {Value(1.0)}; invoke(t20504, NM(924), SITE(13266), t20505, uint32_t(1)); }); })}; invoke(t20502, NM(317), SITE(13267), t20503, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20506 = S37_13798; ({ const Value t20507[] = {({ const Value t20508 = o_13801; ({ const Value t20509[] = {Value((-1.0)), made(SHAPE(181), {Value(0.9)})}; invoke(t20508, NM(924), SITE(13268), t20509, uint32_t(2)); }); }), ({ const Value t20510 = Value(function(w1316, "", 0, {S37_13798, g_13802}, 0)); call(t20510, undefined, nullptr, uint32_t(0)); })}; invoke(t20506, NM(270), SITE(13269), t20507, uint32_t(2)); }); })});
co_return undefined;
}
Value w1314(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1314(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// smoker 35044
static Sleeper g1376(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13995 = c[0]; Value a2_13996 = c[1]; Value secs_13997 = c[2]; 
if (equal(({ Value t21670; t21670 = ({ const Value t21672 = ({ const Value t21671 = get(S37_13995, NM(873), SITE(13998)); if (t21671.none()) goto L21669; get(t21671, NM(939), SITE(13999)); }); if (t21672.none()) goto L21669; get(t21672, NM(78), SITE(14000)); }); L21669: t21670; }), TX(55))) {
{
(void)(co_await Each{({ const Value t21673 = a2_13996; ({ const Value t21674[] = {TX(674), secs_13997, made(SHAPE(104), {TX(623)})}; invoke(t21673, NM(922), SITE(14001), t21674, uint32_t(3)); }); })});
co_return undefined;
}
}
(void)({ const Value t21675 = S37_13995; ({ const Value t21676[] = {TX(296), Value((-28.0)), a2_13996}; invoke(t21675, NM(902), SITE(14002), t21676, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21677 = a2_13996; ({ const Value t21678[] = {TX(763), secs_13997, made(SHAPE(104), {TX(764)})}; invoke(t21677, NM(922), SITE(14003), t21678, uint32_t(3)); }); })});
if (truthy(({ const Value t21679 = S37_13995; ({ const Value t21680[] = {Value(0.25)}; invoke(t21679, NM(221), SITE(14004), t21680, uint32_t(1)); }); }))) {
{
(void)({ const Value t21681 = S37_13995; ({ const Value t21682[] = {TX(709), Value((-20.0)), a2_13996}; invoke(t21681, NM(902), SITE(14005), t21682, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21683 = a2_13996; ({ const Value t21684[] = {TX(709), Value(1.6)}; invoke(t21683, NM(922), SITE(14006), t21684, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t21685 = a2_13996; ({ const Value t21686[] = {TX(765), Value(0.9)}; invoke(t21685, NM(922), SITE(14007), t21686, uint32_t(2)); }); })});
co_return undefined;
}
Value w1376(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1376(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36650
Value w1441(const Call& c) { (void)c;     Value a2_14208 = c[0]; 
return ({ const Value t22971 = a2_14208; ({ const Value t22972[] = {TX(682), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t22971, NM(922), SITE(14854), t22972, uint32_t(3)); }); });
}
// function 36722
Value w1457(const Call& c) { (void)c;     Value a2_14244 = c[0]; 
return ({ const Value t23155 = a2_14244; ({ const Value t23156[] = {TX(815), Value(2.2)}; invoke(t23155, NM(922), SITE(14972), t23156, uint32_t(2)); }); });
}
// leash 38085
Value f1492(Value K_14438, Value P14_14439, Value a2_14440) { Globals& G = *now_; 
Value o_14441 = get(a2_14440, NM(957), SITE(15308)); double m3_14442 = ({ Value t23570 = get(K_14438, NM(181), SITE(15309)); (num(t23570) / num(({ Value t23569 = get(o_14441, NM(108), SITE(15310)); add(t23569, get(K_14438, NM(285), SITE(15311))); }))); }); Value B12_14443 = ({ Value t23571 = G.BEASTS_950; element(t23571, get(a2_14440, NM(946), SITE(15312))); }); Value k_14444 = ({ const Value t23572 = get(o_14441, NM(135), SITE(15313)); truthy(t23572) ? t23572 : Value(1.0); }); Value x02_14445 = ({ Value t23576 = ({ const Value t23573 = K_14438; ({ const Value t23574[] = {({ Value t23575 = get(P14_14439, NM(77), SITE(15314)); add(t23575, get(o_14441, NM(7), SITE(15315))); }), get(o_14441, NM(108), SITE(15316))}; invoke(t23573, NM(296), SITE(15317), t23574, uint32_t(2)); }); }); add(t23576, Value((((num(get(o_14441, NM(114), SITE(15318))) * 0.12) * m3_14442) * num(k_14444)))); }); double y02_14446 = ({ Value t23582 = ({ const Value t23577 = K_14438; ({ const Value t23578[] = {({ const Value t23579 = get(K_14438, NM(119), SITE(15319)); ({ const Value t23580[] = {({ Value t23581 = get(P14_14439, NM(77), SITE(15320)); add(t23581, get(o_14441, NM(7), SITE(15321))); })}; invoke(t23579, NM(40), SITE(15322), t23580, uint32_t(1)); }); }), get(o_14441, NM(108), SITE(15323))}; invoke(t23577, NM(297), SITE(15324), t23578, uint32_t(2)); }); }); (num(t23582) - ((0.92 * m3_14442) * num(k_14444))); }); Value x12_14447 = ({ Value t23587 = ({ const Value t23583 = K_14438; ({ const Value t23584[] = {({ Value t23585 = get(P14_14439, NM(77), SITE(15325)); add(t23585, get(a2_14440, NM(7), SITE(15326))); }), get(a2_14440, NM(108), SITE(15327))}; invoke(t23583, NM(296), SITE(15328), t23584, uint32_t(2)); }); }); add(t23587, Value(((({ Value t23586 = get(a2_14440, NM(114), SITE(15329)); (num(t23586) * num(get(B12_14443, NM(428), SITE(15330)))); }) * 0.4) * m3_14442))); }); double y12_14448 = ({ Value t23593 = ({ const Value t23588 = K_14438; ({ const Value t23589[] = {({ const Value t23590 = get(K_14438, NM(119), SITE(15331)); ({ const Value t23591[] = {({ Value t23592 = get(P14_14439, NM(77), SITE(15332)); add(t23592, get(a2_14440, NM(7), SITE(15333))); })}; invoke(t23590, NM(40), SITE(15334), t23591, uint32_t(1)); }); }), get(a2_14440, NM(108), SITE(15335))}; invoke(t23588, NM(297), SITE(15336), t23589, uint32_t(2)); }); }); (num(t23593) - ((num(get(B12_14443, NM(428), SITE(15337))) * 0.74) * m3_14442)); });
(void)({ const Value t23594 = get(K_14438, NM(128), SITE(15338)); invoke(t23594, NM(159), SITE(15339), nullptr, uint32_t(0)); });
(void)({ const Value t23595 = get(K_14438, NM(128), SITE(15340)); ({ const Value t23596[] = {x02_14445, Value(y02_14446)}; invoke(t23595, NM(166), SITE(15341), t23596, uint32_t(2)); }); });
(void)({ const Value t23597 = get(K_14438, NM(128), SITE(15342)); ({ const Value t23598[] = {Value((num(add(x02_14445, x12_14447)) / 2.0)), add(({ const Value t23599[] = {Value(y02_14446), Value(y12_14448)}; call(G.max8_1161, undefined, t23599, uint32_t(2)); }), Value((0.1 * m3_14442))), x12_14447, Value(y12_14448)}; invoke(t23597, NM(212), SITE(15343), t23598, uint32_t(4)); }); });
(void)({ Value t23605 = get(K_14438, NM(128), SITE(15345)); ({ const Value t23604 = ({ const Value t23601 = ({ const Value t23600[] = {K_14438}; call(G.toner_1180, undefined, t23600, uint32_t(1)); }); ({ const Value t23602[] = {({ const Value t23603 = get(a2_14440, NM(925), SITE(15344)); truthy(t23603) ? t23603 : TX(711); })}; call(t23601, undefined, t23602, uint32_t(1)); }); }); set(t23605, NM(158), t23604, SITE(15346)); t23604; }); });
(void)({ Value t23608 = get(K_14438, NM(128), SITE(15347)); ({ const Value t23607 = ({ const Value t23606[] = {Value(1.0), Value((0.022 * m3_14442))}; call(G.max8_1161, undefined, t23606, uint32_t(2)); }); set(t23608, NM(162), t23607, SITE(15348)); t23607; }); });
(void)({ const Value t23609 = get(K_14438, NM(128), SITE(15349)); invoke(t23609, NM(163), SITE(15350), nullptr, uint32_t(0)); });
return undefined;
}
// shift 39363
Value f1499(Value f3_14545, Value c2_14489, double bob_14508) { 
(void)({ const Value t23830 = c2_14489; invoke(t23830, NM(31), SITE(15564), nullptr, uint32_t(0)); });
if (truthy(bob_14508)) {
(void)({ const Value t23831 = c2_14489; ({ const Value t23832[] = {Value(0.0), Value(bob_14508)}; invoke(t23831, NM(180), SITE(15565), t23832, uint32_t(2)); }); });
}
(void)call(f3_14545, undefined, nullptr, uint32_t(0));
(void)({ const Value t23833 = c2_14489; invoke(t23833, NM(38), SITE(15566), nullptr, uint32_t(0)); });
return undefined;
}
// function 41005
Value w1543(const Call& c) { (void)c;     Value a2_14889 = c[0]; Value b_14890 = c[1]; 
return (({ double t24699 = ({ Value t24697 = element(b_14890, 1.0); (num(t24697) - num(element(b_14890, 0.0))); }); (t24699 > ({ Value t24698 = element(a2_14889, 1.0); (num(t24698) - num(element(a2_14889, 0.0))); })); }) ? b_14890 : a2_14889);
}
// function 45946
Value w1694(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_15574 = c.fn->held_()[0];  Value c2_15940 = c[0]; 
return ({ const Value t27493[] = {c2_15940, get(P14_15574, NM(128), SITE(18240))}; call(G.rubyOf_1318, undefined, t27493, uint32_t(2)); });
}
// e1 53078
Value f1862(Value X_17680, Value world_17655, Value noise3_17664, Value sd_17668, Value calm2_17674) { Globals& G = *now_; 
return ({ Value t30609 = ({ Value t30607 = add(({ const Value t30603[] = {({ const Value t30604 = world_17655; ({ const Value t30605[] = {X_17680}; invoke(t30604, NM(116), SITE(19907), t30605, uint32_t(1)); }); })}; call(G.farOf_238, undefined, t30603, uint32_t(1)); }), Value(0.3)); add(t30607, Value((0.6 * num(({ const Value t30606[] = {sd_17668, Value(1743.0), Value((num(X_17680) / 8.0))}; call(noise3_17664, undefined, t30606, uint32_t(3)); }))))); }); add(t30609, Value(((0.3 * num(({ const Value t30608[] = {sd_17668, Value(1744.0), Value((num(X_17680) / 2.1))}; call(noise3_17664, undefined, t30608, uint32_t(3)); }))) * num(calm2_17674)))); });
}
Value w1862(const Call& c) { (void)c; const Value world_17655 = c.fn->held_()[0]; const Value noise3_17664 = c.fn->held_()[1]; const Value sd_17668 = c.fn->held_()[2]; const Value calm2_17674 = c.fn->held_()[3]; return Value(f1862(c[0], world_17655, noise3_17664, sd_17668, calm2_17674)); }
// dashes 53178
Value f1880(Value z_17790, Value k_17791, double a2_17792, Value on13_17793, double w_17794, Value kinds4_17748, Value parts4_17743, Value S37_17734, Value smear_17724, Value v_17726, Value c2_17715, Value at14_17740, Value X02_17729, Value dX_17731, Value M7_17728, Value bare6_17741, Value kindOf7_17747, Value PX_17716, Value PY_17717, Value H6_17733, Value css12_17719, Value A_2_17742, Value Q2_17727, Value mixc16_17720, Value WHITE32_17722, Value L3_17721, Value white2_17738) { Globals& G = *now_; if (missing(w_17794)) w_17794 = 1.0; 
for (Walk t30760(kinds4_17748); t30760.next();) { Value kind3_17795 = t30760.now();
for (Walk t30761(parts4_17743); t30761.next();) { Value u_17796 = t30761.now();
{
if (equal(get(get(u_17796, NM(135), SITE(20009)), NM(56), SITE(20010)), TX(28))) {
continue;
}
const Value t30762 = listOf(element(S37_17734, kind3_17795)); Value on__17797 = element(t30762, 0.0); Value off__17798 = element(t30762, 1.0); Value per_17799 = add(on__17797, off__17798); double soft9_17800 = (num(smear_17724) * 0.8); double thin2_17801 = ({ double t30764 = (num(on__17797) / num(add(on__17797, Value((soft9_17800 * 1.4))))); (t30764 * (1.0 - (0.45 * num(({ const Value t30763[] = {Value((num(v_17726) / 95.0))}; call(G.clamp11_1606, undefined, t30763, uint32_t(1)); }))))); }); Value l_17802 = ({ double t30765 = (num(get(u_17796, NM(95), SITE(20011))) - num(on__17797)); f1875(w_17794, Value(t30765), add(get(u_17796, NM(96), SITE(20012)), on__17797), smear_17724, A_2_17742); });
bool any2_17803 = false;
(void)({ const Value t30766 = c2_17715; invoke(t30766, NM(159), SITE(20013), nullptr, uint32_t(0)); });
{ double j_17804 = std::floor((num(get(u_17796, NM(95), SITE(20014))) / num(per_17799)));
for (; ({ double t30768 = (j_17804 * num(per_17799)); less(Value(t30768), get(u_17796, NM(96), SITE(20015)), 0); }); (j_17804 = (j_17804 + 1.0))) {
{
double X_17805 = (j_17804 * num(per_17799)); double mid__17806 = (X_17805 + (num(on__17797) / 2.0));
if ((less(Value(mid__17806), get(u_17796, NM(95), SITE(20016)), 0) || less(Value(mid__17806), get(u_17796, NM(96), SITE(20017)), 3))) {
continue;
}
Value A3_17807 = f1873(Value(mid__17806), Q2_17727, X02_17729, dX_17731, M7_17728); Value i_17808 = ({ const Value t30769[] = {Value(Jround(((mid__17806 - num(X02_17729)) / num(dX_17731)))), Value(0.0), M7_17728}; call(G.clamp11_1606, undefined, t30769, uint32_t(3)); });
if (truthy(({ const Value t30772 = ({ const Value t30770 = element(bare6_17741, i_17808); truthy(t30770) ? t30770 : Value((less(lengthOf(kinds4_17748, SITE(20018)), Value(1.0), 1) && !equal(f1878(A3_17807), kind3_17795))); }); truthy(t30772) ? t30772 : Value(!truthy(({ const Value t30771[] = {A3_17807, i_17808}; call(on13_17793, undefined, t30771, uint32_t(2)); }))); }))) {
continue;
}
Value Z6_17809 = ({ const Value t30773[] = {A3_17807}; call(z_17790, undefined, t30773, uint32_t(1)); });
double from3_17810 = (X_17805 - soft9_17800);
for (Walk t30774(({ Arr* t30776 = array(2); spread(t30776, l_17802); t30776->push(listed({add(add(Value(X_17805), on__17797), Value(soft9_17800)), Value(1000000000000.0)})); Value{t30776}; })); t30774.next();) { const Value t30775 = listOf(t30774.now()); Value g0_17811 = element(t30775, 0.0); Value g1_17812 = element(t30775, 1.0);
{
if ((less(g1_17812, Value(from3_17810), 2) || less(g0_17811, add(add(Value(X_17805), on__17797), Value(soft9_17800)), 1))) {
continue;
}
if (less(g0_17811, Value((from3_17810 + 0.1)), 1)) {
{
(void)({ const Value t30777 = c2_17715; ({ const Value t30778[] = {({ const Value t30779[] = {Value(from3_17810), Z6_17809}; call(PX_17716, undefined, t30779, uint32_t(2)); }), ({ const Value t30780[] = {({ const Value t30781[] = {Value(from3_17810)}; call(H6_17733, undefined, t30781, uint32_t(1)); }), Z6_17809}; call(PY_17717, undefined, t30780, uint32_t(2)); })}; invoke(t30777, NM(166), SITE(20019), t30778, uint32_t(2)); }); });
(void)({ const Value t30782 = c2_17715; ({ const Value t30783[] = {({ const Value t30784[] = {g0_17811, Z6_17809}; call(PX_17716, undefined, t30784, uint32_t(2)); }), ({ const Value t30785[] = {({ const Value t30786[] = {g0_17811}; call(H6_17733, undefined, t30786, uint32_t(1)); }), Z6_17809}; call(PY_17717, undefined, t30785, uint32_t(2)); })}; invoke(t30782, NM(165), SITE(20020), t30783, uint32_t(2)); }); });
(void)(any2_17803 = true);
}
}
(void)(from3_17810 = Jmax(from3_17810, num(g1_17812)));
}
}
}
} }
if (!any2_17803) {
continue;
}
(void)({ const Value t30788 = ({ const Value t30787[] = {f1872(k_17791, mixc16_17720, WHITE32_17722, L3_17721, white2_17738), Value(((a2_17792 * thin2_17801) * f1874(get(get(u_17796, NM(135), SITE(20021)), NM(267), SITE(20022)))))}; call(css12_17719, undefined, t30787, uint32_t(2)); }); set(c2_17715, NM(158), t30788, SITE(20023)); t30788; });
(void)({ const double t30789 = 1.5; set(c2_17715, NM(162), Value(t30789), SITE(20024)); t30789; });
(void)({ const Value t30790 = c2_17715; invoke(t30790, NM(163), SITE(20025), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 53240
Value w1903(const Call& c) { (void)c;     Value q2_17852 = c[0]; 
return Value(less(get(q2_17852, NM(505), SITE(20044)), Value(0.02), 1));
}
// beams 54236
Value f1963(Value K_18433, double wood4_18434) { Globals& G = *now_; 
const Value t31898 = K_18433; needObject(t31898); Value c2_18435 = get(t31898, NM(128), SITE(20488)); Value css12_18436 = get(t31898, NM(233), SITE(20489)); Value L3_18437 = get(t31898, NM(171), SITE(20490)); Value here3_18438 = get(t31898, NM(120), SITE(20491)); Value PX_18439 = get(t31898, NM(296), SITE(20492)); Value PY_18440 = get(t31898, NM(297), SITE(20493)); Value s2_18441 = get(t31898, NM(77), SITE(20494)); Value f3_18442 = get(t31898, NM(181), SITE(20495)); Value dz_18443 = get(t31898, NM(285), SITE(20496)); Value box10_18444 = get(t31898, NM(82), SITE(20497)); Value right_18445 = get(t31898, NM(300), SITE(20498)); Value world_18446 = get(t31898, NM(119), SITE(20499)); double thick_18447 = (1.0 - std::exp((((-3.912) / Jmax(80.0, num(get(here3_18438, NM(184), SITE(20500))))) * 260.0))); double a2_18448 = ({ double t31909 = ({ double t31907 = ({ double t31905 = ({ double t31902 = ({ double t31900 = (wood4_18434 * num(get(L3_18437, NM(282), SITE(20501)))); (t31900 * num(({ const Value t31899[] = {get(L3_18437, NM(324), SITE(20502)), Value((-0.2)), Value(3.5)}; call(G.ease_223, undefined, t31899, uint32_t(3)); }))); }); (t31902 * (1.0 - num(({ const Value t31901[] = {get(L3_18437, NM(324), SITE(20503)), Value(26.0), Value(42.0)}; call(G.ease_223, undefined, t31901, uint32_t(3)); })))); }); (t31905 * num(({ const Value t31903[] = {Value((((thick_18447 - 0.03) * 2.2) + (0.5 * num(({ const Value t31904 = get(K_18433, NM(1329), SITE(20504)); truthy(t31904) ? t31904 : Value(0.0); })))))}; call(G.clamp4_220, undefined, t31903, uint32_t(1)); }))); }); (t31907 * (1.0 - num(({ const Value t31906[] = {get(L3_18437, NM(1147), SITE(20505)), Value(0.5), Value(0.85)}; call(G.ease_223, undefined, t31906, uint32_t(3)); })))); }); (t31909 * (1.0 - num(({ const Value t31908[] = {get(K_18433, NM(167), SITE(20506)), Value(45.0), Value(80.0)}; call(G.ease_223, undefined, t31908, uint32_t(3)); })))); });
if ((a2_18448 < 0.02)) {
return undefined;
}
if (truthy(get(K_18433, NM(1283), SITE(20507)))) {
return undefined;
}
Value V3_18449 = f1962(K_18433); double z_18450 = 64.0; Value Z6_18451 = add(Value(z_18450), dz_18443); double m3_18452 = (num(f3_18442) / num(Z6_18451)); double G16_18453 = 13.0; double i0_18454 = (std::floor(((num(s2_18441) - (({ Value t31911 = ({ const Value t31910[] = {s2_18441, Value(z_18450)}; call(PX_18439, undefined, t31910, uint32_t(2)); }); (num(t31911) - num(get(box10_18444, NM(7), SITE(20508)))); }) / m3_18452)) / G16_18453)) - 9.0); double i1_18455 = (std::ceil((num(add(s2_18441, Value(((num(right_18445) - num(({ const Value t31912[] = {s2_18441, Value(z_18450)}; call(PX_18439, undefined, t31912, uint32_t(2)); }))) / m3_18452)))) / G16_18453)) + 9.0); double si_18456 = std::sin(Jmax(num(get(V3_18449, NM(324), SITE(20509))), 0.02)); bool toward2_18457 = less(get(V3_18449, NM(918), SITE(20510)), Value(0.0), 1); double wide4_18458 = ((num(right_18445) - num(get(box10_18444, NM(7), SITE(20511)))) * 0.75);
{ double i_18459 = i0_18454;
for (; (i_18459 <= i1_18455); (i_18459 = (i_18459 + 1.0))) {
{
Value r_18460 = ({ const Value t31914[] = {get(world_18446, NM(106), SITE(20512)), Value(891.0), Value(i_18459)}; call(G.hash_224, undefined, t31914, uint32_t(3)); });
if (less(r_18460, Value(0.62), 1)) {
continue;
}
double X_18461 = (num(({ double t31916 = i_18459; add(Value(t31916), ({ const Value t31915[] = {get(world_18446, NM(106), SITE(20513)), Value(892.0), Value(i_18459)}; call(G.hash_224, undefined, t31915, uint32_t(3)); })); })) * G16_18453); double high4_18462 = (4.0 + (6.0 * num(({ const Value t31917[] = {get(world_18446, NM(106), SITE(20514)), Value(893.0), Value(i_18459)}; call(G.hash_224, undefined, t31917, uint32_t(3)); }))));
if (less(({ Value t31919; t31919 = ({ const Value t31920 = get(K_18433, NM(78), SITE(20515)); if (t31920.none()) goto L31918; const Value t31921 = get(t31920, NM(306), SITE(20516)); if (t31921.none()) goto L31918; ({ const Value t31922[] = {Value(X_18461), Value(z_18450)}; call(t31921, t31920, t31922, uint32_t(2)); }); }); L31918: t31919; }), Value(3.0), 1)) {
continue;
}
Value x02_18463 = ({ const Value t31923[] = {Value(X_18461), Value(z_18450)}; call(PX_18439, undefined, t31923, uint32_t(2)); }); Value y02_18464 = ({ const Value t31924[] = {add(({ const Value t31925 = world_18446; ({ const Value t31926[] = {Value(X_18461)}; invoke(t31925, NM(40), SITE(20517), t31926, uint32_t(1)); }); }), Value(high4_18462)), Value(z_18450)}; call(PY_18440, undefined, t31924, uint32_t(2)); }); double t_18465 = Jmin(Jmin((high4_18462 / si_18456), 75.0), (toward2_18457 ? ({ double t31927 = (num(Z6_18451) - 24.0); (t31927 / num(get(V3_18449, NM(918), SITE(20518)))); }) : 75.0)); double k_18466 = (num(Z6_18451) / (num(Z6_18451) - (t_18465 * num(get(V3_18449, NM(918), SITE(20519)))))); Value x12_18467 = ({ Value t31928 = get(V3_18449, NM(7), SITE(20520)); add(t31928, Value(((num(x02_18463) - num(get(V3_18449, NM(7), SITE(20521)))) * k_18466))); }); Value y12_18468 = ({ Value t31929 = get(V3_18449, NM(8), SITE(20522)); add(t31929, Value(((num(y02_18464) - num(get(V3_18449, NM(8), SITE(20523)))) * k_18466))); }); double w_18469 = ((0.5 + (1.9 * num(r_18460))) * m3_18452);
if (((Jmax(num(x02_18463), num(x12_18467)) < (num(get(box10_18444, NM(7), SITE(20524))) - 40.0)) || less(Value(Jmin(num(x02_18463), num(x12_18467))), add(right_18445, Value(40.0)), 1))) {
continue;
}
double dx_18470 = (num(x12_18467) - num(x02_18463)); double dy_18471 = (num(y12_18468) - num(y02_18464)); double len2_18472 = Jhypot(dx_18470, dy_18471);
if ((len2_18472 < 6.0)) {
continue;
}
double nx_18473 = ((-dy_18471) / len2_18472); double ny_18474 = (dx_18470 / len2_18472); double far7_18475 = (({ double t31930 = (num(x02_18463) - num(get(V3_18449, NM(7), SITE(20525)))); Jhypot(t31930, (num(y02_18464) - num(get(V3_18449, NM(8), SITE(20526))))); }) / wide4_18458); double al_18476 = (a2_18448 * (toward2_18457 ? (0.35 + (0.65 * std::exp(((-far7_18475) * far7_18475)))) : 0.3)); Value g_18477 = ({ const Value t31931 = c2_18435; ({ const Value t31932[] = {x02_18463, y02_18464, x12_18467, y12_18468}; invoke(t31931, NM(265), SITE(20527), t31932, uint32_t(4)); }); });
for (Walk t31933(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.2)}), listed({Value(0.3), Value(0.32)}), listed({Value(0.62), Value(0.17)}), listed({Value(1.0), Value(0.0)})})); t31933.next();) { const Value t31934 = listOf(t31933.now()); Value u_18478 = element(t31934, 0.0); Value q2_18479 = element(t31934, 1.0);
(void)({ const Value t31935 = g_18477; ({ const Value t31936[] = {u_18478, ({ const Value t31937[] = {get(L3_18437, NM(231), SITE(20528)), Value((num(q2_18479) * al_18476))}; call(css12_18436, undefined, t31937, uint32_t(2)); })}; invoke(t31935, NM(43), SITE(20529), t31936, uint32_t(2)); }); });
}
(void)({ const Value t31938 = g_18477; set(c2_18435, NM(25), t31938, SITE(20530)); t31938; });
for (Walk t31939(listed({Value(1.0), Value(0.55)})); t31939.next();) { Value e_18480 = t31939.now();
{
double p_18481 = (w_18469 * num(e_18480)); double q2_18482 = (p_18481 * k_18466);
(void)({ const Value t31940 = c2_18435; invoke(t31940, NM(159), SITE(20531), nullptr, uint32_t(0)); });
(void)({ const Value t31941 = c2_18435; ({ const Value t31942[] = {Value((num(x02_18463) - (nx_18473 * p_18481))), Value((num(y02_18464) - (ny_18474 * p_18481)))}; invoke(t31941, NM(166), SITE(20532), t31942, uint32_t(2)); }); });
(void)({ const Value t31943 = c2_18435; ({ const Value t31944[] = {add(x02_18463, Value((nx_18473 * p_18481))), add(y02_18464, Value((ny_18474 * p_18481)))}; invoke(t31943, NM(165), SITE(20533), t31944, uint32_t(2)); }); });
(void)({ const Value t31945 = c2_18435; ({ const Value t31946[] = {add(x12_18467, Value((nx_18473 * q2_18482))), add(y12_18468, Value((ny_18474 * q2_18482)))}; invoke(t31945, NM(165), SITE(20534), t31946, uint32_t(2)); }); });
(void)({ const Value t31947 = c2_18435; ({ const Value t31948[] = {Value((num(x12_18467) - (nx_18473 * q2_18482))), Value((num(y12_18468) - (ny_18474 * q2_18482)))}; invoke(t31947, NM(165), SITE(20535), t31948, uint32_t(2)); }); });
(void)({ const Value t31949 = c2_18435; invoke(t31949, NM(164), SITE(20536), nullptr, uint32_t(0)); });
(void)({ const Value t31950 = c2_18435; invoke(t31950, NM(161), SITE(20537), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 55349
Value w1984(const Call& c) { Globals& G = *now_; (void)c;     Value d_18925 = c[0]; 
return Value((num(d_18925) - ({ double t33660 = G.TAU33_1688; (t33660 * Jround((num(d_18925) / G.TAU33_1688))); })));
}
// mouth2 55916
Value f1999(Value X_19060, Value za_19061, Value zb_19062, Value Ha_19063, Value Hb_19064, Box* PX_18603, Box* PY_18604, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580, Box* yh_18600, Box* H0_18597) { 

return listed({f2000((-3.4), za_19061, ({ const Value t33951[] = {Value((num(X_19060) - 3.4))}; call(Ha_19063, undefined, t33951, uint32_t(1)); }), PX_18603, X_19060, PY_18604, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597), f2000(3.4, za_19061, ({ const Value t33952[] = {add(X_19060, Value(3.4))}; call(Ha_19063, undefined, t33952, uint32_t(1)); }), PX_18603, X_19060, PY_18604, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597), f2000(3.4, zb_19062, ({ const Value t33953[] = {add(X_19060, Value(3.4))}; call(Hb_19064, undefined, t33953, uint32_t(1)); }), PX_18603, X_19060, PY_18604, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597), f2000((-3.4), zb_19062, ({ const Value t33954[] = {Value((num(X_19060) - 3.4))}; call(Hb_19064, undefined, t33954, uint32_t(1)); }), PX_18603, X_19060, PY_18604, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597)});
}
// see3 56521
Value f2047(Value T5_19451) { Globals& G = *now_; 
return ({ const Value t35020[] = {Value(((num(T5_19451) - 28.0) / 22.0))}; call(G.clamp4_220, undefined, t35020, uint32_t(1)); });
}
// on13 56609
Value f2061(double X_19530, Value world_18569, bool pole2_19517, Value st4_18570) { 
Value q2_19531 = ({ const Value t35155 = world_18569; ({ const Value t35156[] = {Value(X_19530)}; invoke(t35155, NM(408), SITE(22614), t35156, uint32_t(1)); }); });
return ({ const Value t35160 = ({ const Value t35157 = q2_19531; !truthy(t35157) ? t35157 : Value(equal(get(q2_19531, NM(460), SITE(22615)), Value(pole2_19517))); }); !truthy(t35160) ? t35160 : Value(!truthy(get(({ const Value t35158 = world_18569; ({ const Value t35159[] = {Value(X_19530), get(st4_18570, NM(122), SITE(22616))}; invoke(t35158, NM(53), SITE(22617), t35159, uint32_t(2)); }); }), NM(453), SITE(22618)))); });
}
// base10 57988
double f2153(Value X_20163, Value world_18569, Value a2_20135) { 
return ({ double t37169 = Jround(num(({ const Value t37167 = world_18569; ({ const Value t37168[] = {a2_20135}; invoke(t37167, NM(40), SITE(23775), t37168, uint32_t(1)); }); }))); (t37169 + (0.05 * (num(X_20163) - num(a2_20135)))); });
}
// posts3 58127
Value f2157(Value far7_20229, Box* X02_18701, Box* X12_18702, Box* RG_18581, Value world_18569, Box* blocked_18715, Box* land_18585, Box* stop2_18713, Box* near13_18709, Box* f3_18588, Box* dz_18580, Box* smear_18667, Box* mo_18574, Box* PX_18603, Box* PY_18604, Box* hot3_18798, Box* L3_18624, Box* c2_18567, Box* tunnels_18711, Box* stations_18712, Box* carX_18598, Box* s2_18590, Box* yh_18600, Box* H0_18597, Box* lamps3_18637, Box* lampK_18634, Box* glare_18641, Box* own8_18575, Box* highK_18635, Value st4_18570, Box* keep4_18677, Box* big3_18670, Box* turn5_18584, Box* sunX_18609, Box* view10_18605, Box* along3_18778, Box* inTunnel_18683, Value box10_18568, Box* right_18602, Box* v_18577, Box* vel_18576, Box* k_18587, Box* bot_18601, Box* line8_18662, Box* pale2_18661, Box* white2_18618, Box* here3_18595, Box* here__18622, Box* time_18582, Box* sky2_18606, Box* thick_18643, Box* win3_18646, Box* hour_18642, Box* dew_18669, Box* doy_18613, Box* sunEl_18607, Box* bare6_18615, Box* autumn2_18614, Box* snow2_18616, Box* ra_18619, Box* rb_18620, Box* rt_18621, Box* now4_18648, Box* len2_18586, Box* water5_18682, Box* seaNow_18691, Box* FARS2_18696, Box* motor_18697, Box* tone3_18666, Box* across2_18737, Box* airy2_18664, Box* frost_18656, Box* dry6_18657, Box* ground5_18659, Box* rock3_18660, Box* ride5_18815, Box* veh_18817, Box* folk3_18771, Box* lives_18767, Box* herd_18775, Box* animal_18773, Box* stroll2_18772, Box* looks_18770, Box* dust2_18776, Box* blinkOn_18777, Box* headlamp_18819, Box* clearOf_18716, Box* kit__18673) { Globals& G = *now_; 
{ double j_20230 = (std::floor((num(X02_18701->v) / 10.0)) - 1.0); double e_20231 = (std::ceil((num(X12_18702->v) / 10.0)) + 1.0);
for (; (j_20230 < e_20231); (j_20230 = (j_20230 + 1.0))) {
{
double X_20232 = ({ double t37194 = (j_20230 * 10.0); (t37194 + (truthy(far7_20229) ? 7.0 : 5.0)); }); Value R3_20233 = element(RG_18581->v, element(({ const Value t37195 = world_18569; ({ const Value t37196[] = {Value(X_20232)}; invoke(t37195, NM(400), SITE(23785), t37196, uint32_t(1)); }); }), 0.0)); Value kind3_20234 = ({ const Value t37198 = ({ const Value t37197 = get(R3_20233, NM(881), SITE(23786)); !t37197.none() ? t37197 : get(get(world_18569, NM(78), SITE(23787)), NM(881), SITE(23788)); }); !t37198.none() ? t37198 : TX(1830); }); double every_20235 = (equal(kind3_20234, TX(1830)) ? 5.0 : (equal(kind3_20234, TX(1756)) ? 10.0 : 1.0));
if (truthy(({ const Value t37201 = ({ const bool t37199 = equal(kind3_20234, TX(203)); t37199 ? Value(t37199) : Value(Jmod((Jmod((j_20230 - 2.0), every_20235) + every_20235), every_20235)); }); truthy(t37201) ? t37201 : Value(((equal(kind3_20234, TX(89)) && !truthy(get(R3_20233, NM(417), SITE(23789)))) && less(({ const Value t37200[] = {get(world_18569, NM(106), SITE(23790)), Value(623.0), Value((X_20232 / 260.0))}; call(G.noise_225, undefined, t37200, uint32_t(3)); }), Value(0.12), 0))); }))) {
continue;
}
if (truthy(({ const Value t37213 = ({ const Value t37210 = ({ const Value t37206 = ({ const bool t37202 = (((X_20232 < (num(X02_18701->v) - 4.0)) || less(Value(X_20232), add(X12_18702->v, Value(4.0)), 1)) || f2267(Value(X_20232), tunnels_18711, stations_18712)); t37202 ? Value(t37202) : f2315(Value(X_20232), near13_18709); }); truthy(t37206) ? t37206 : ({ const Value t37205 = far7_20229; !truthy(t37205) ? t37205 : Value(less(({ const Value t37203 = get(land_18585->v, NM(84), SITE(23791)); ({ const Value t37204[] = {Value(X_20232), Value((-1.0))}; invoke(t37203, NM(1384), SITE(23792), t37204, uint32_t(2)); }); }), Value(0.3), 1)); }); }); truthy(t37210) ? t37210 : ({ const Value t37209 = ({ const bool t37207 = !truthy(far7_20229); !t37207 ? Value(t37207) : stop2_18713->v; }); !truthy(t37209) ? t37209 : Value(({ double t37208 = std::fabs((X_20232 - num(get(stop2_18713->v, NM(77), SITE(23793))))); less(Value(t37208), add(get(G.STOP_672, NM(100), SITE(23794)), Value(8.0)), 0); })); }); }); truthy(t37213) ? t37213 : ({ const Value t37211 = near13_18709->v; ({ const Value t37212[] = {Value(function(w2158, "", 1, {Value(X_20232)}, 2))}; invoke(t37211, NM(55), SITE(23795), t37212, uint32_t(1)); }); }); }))) {
continue;
}
double w0_20236 = (equal(kind3_20234, TX(1756)) ? 0.06 : (equal(kind3_20234, TX(89)) ? 0.17 : 0.13)); double tall2_20237 = (equal(kind3_20234, TX(1756)) ? 1.2 : (equal(kind3_20234, TX(89)) ? 0.72 : 1.02)); Value q__20238 = ({ const Value t37214 = world_18569; ({ const Value t37215[] = {Value(X_20232)}; invoke(t37214, NM(116), SITE(23796), t37215, uint32_t(1)); }); }); Value z_20239 = (truthy(far7_20229) ? ({ Value t37221 = ({ const Value t37216[] = {q__20238}; call(G.farOf_238, undefined, t37216, uint32_t(1)); }); add(t37221, (truthy(({ const Value t37219 = get(land_18585->v, NM(84), SITE(23797)); ({ const Value t37220[] = {Value(X_20232), Value((-1.0))}; invoke(t37219, NM(505), SITE(23798), t37220, uint32_t(2)); }); })) ? Value((num(({ const Value t37217[] = {q__20238, Value((-1.0))}; call(G.railOff_981, undefined, t37217, uint32_t(2)); })) - 0.12)) : ({ const Value t37218[] = {q__20238, Value((-1.0))}; call(G.postOff_982, undefined, t37218, uint32_t(2)); }))); }) : Value(({ Value t37224 = ({ const Value t37222[] = {q__20238}; call(G.nearOf_237, undefined, t37222, uint32_t(1)); }); (num(t37224) - Jmin(1.7, num(({ const Value t37223[] = {q__20238, Value(1.0)}; call(G.postOff_982, undefined, t37223, uint32_t(2)); })))); }))); double m3_20240 = (num(f3_18588->v) / num(add(z_20239, dz_18580->v))); double W8_20241 = ({ double t37228 = ((w0_20236 * m3_20240) + ((num(smear_18667->v) * m3_20240) * 0.22)); (t37228 + (truthy(({ const Value t37227 = mo_18574->v; !truthy(t37227) ? t37227 : Value(!truthy(far7_20229)); })) ? (0.3 * num(({ const Value t37225 = mo_18574->v; ({ const Value t37226[] = {Value(m3_20240)}; invoke(t37225, NM(857), SITE(23799), t37226, uint32_t(1)); }); }))) : 0.0)); }); double thin2_20242 = (Jpow(((w0_20236 * m3_20240) / W8_20241), 0.5) * (truthy(({ const Value t37229 = mo_18574->v; !truthy(t37229) ? t37229 : Value(!truthy(far7_20229)); })) ? (1.0 - (0.5 * num(get(mo_18574->v, NM(187), SITE(23800))))) : 1.0)); Value x_20243 = f2216(Value(X_20232), z_20239, carX_18598, s2_18590, f3_18588, dz_18580); double y_20244 = f2217(({ const Value t37230 = world_18569; ({ const Value t37231[] = {Value(X_20232)}; invoke(t37230, NM(40), SITE(23801), t37231, uint32_t(1)); }); }), z_20239, yh_18600, H0_18597, f3_18588, dz_18580); double g_20245 = f2314(Value(X_20232), lamps3_18637, lampK_18634, glare_18641, own8_18575, highK_18635);
(void)({ Value t37237 = c2_18567->v; ({ const Value t37236 = ({ const Value t37232[] = {({ const Value t37233[] = {(equal(kind3_20234, TX(1756)) ? ({ const Value t37234 = L3_18624->v; ({ const Value t37235[] = {listed({Value(150.0), Value(156.0), Value(156.0)})}; invoke(t37234, NM(267), SITE(23802), t37235, uint32_t(1)); }); }) : listed({Value(214.0), Value(218.0), Value(218.0)})), get(L3_18624->v, NM(78), SITE(23803)), Value(((0.55 * num(get(L3_18624->v, NM(203), SITE(23804)))) * (1.0 - g_20245)))}; call(G.mixc2_1626, undefined, t37233, uint32_t(3)); }), Value((0.95 * thin2_20242))}; call(G.css2_1625, undefined, t37232, uint32_t(2)); }); set(t37237, NM(25), t37236, SITE(23805)); t37236; }); });
(void)({ const Value t37238 = c2_18567->v; ({ const Value t37239[] = {Value((num(x_20243) - (W8_20241 / 2.0))), Value((y_20244 - (tall2_20237 * m3_20240))), Value(W8_20241), Value((tall2_20237 * m3_20240))}; invoke(t37238, NM(44), SITE(23806), t37239, uint32_t(4)); }); });
if (equal(kind3_20234, TX(1830))) {
{
(void)({ Value t37242 = c2_18567->v; ({ const Value t37241 = ({ const Value t37240[] = {G.BLACK7_1702, Value((0.85 * thin2_20242))}; call(G.css2_1625, undefined, t37240, uint32_t(2)); }); set(t37242, NM(25), t37241, SITE(23807)); t37241; }); });
(void)({ const Value t37243 = c2_18567->v; ({ const Value t37244[] = {Value((num(x_20243) - (W8_20241 / 2.0))), Value((y_20244 - (0.86 * m3_20240))), Value(W8_20241), Value((0.26 * m3_20240))}; invoke(t37243, NM(44), SITE(23808), t37244, uint32_t(4)); }); });
(void)({ Value t37248 = c2_18567->v; ({ const Value t37247 = ((g_20245 > 0.02) ? ({ const Value t37245[] = {G.LAMP2_1701, Value((g_20245 * thin2_20242))}; call(G.css2_1625, undefined, t37245, uint32_t(2)); }) : ({ const Value t37246[] = {listed({Value(225.0), Value(228.0), Value(228.0)}), Value(((0.7 * thin2_20242) * (1.0 - (0.6 * num(get(L3_18624->v, NM(203), SITE(23809)))))))}; call(G.css2_1625, undefined, t37246, uint32_t(2)); })); set(t37248, NM(25), t37247, SITE(23810)); t37247; }); });
(void)({ const Value t37249 = c2_18567->v; ({ const Value t37250[] = {Value((num(x_20243) - (W8_20241 * 0.3))), Value((y_20244 - (0.82 * m3_20240))), Value((W8_20241 * 0.6)), Value((0.17 * m3_20240))}; invoke(t37249, NM(44), SITE(23811), t37250, uint32_t(4)); }); });
}
} else {
if (equal(kind3_20234, TX(1756))) {
{
(void)({ Value t37255 = c2_18567->v; ({ const Value t37254 = ({ const Value t37251[] = {((g_20245 > 0.02) ? ({ const Value t37252[] = {listed({Value(225.0), Value(228.0), Value(228.0)}), G.LAMP2_1701, Value(g_20245)}; call(G.mixc2_1626, undefined, t37252, uint32_t(3)); }) : listed({Value(225.0), Value(228.0), Value(228.0)})), Value((thin2_20242 * num(({ const Value t37253[] = {Value((0.9 - (0.6 * num(get(L3_18624->v, NM(203), SITE(23812)))))), Value(1.0), Value(g_20245)}; call(G.mix3_221, undefined, t37253, uint32_t(3)); }))))}; call(G.css2_1625, undefined, t37251, uint32_t(2)); }); set(t37255, NM(25), t37254, SITE(23813)); t37254; }); });
(void)({ const Value t37256 = c2_18567->v; ({ const Value t37257[] = {Value((num(x_20243) - (Jmax(W8_20241, (0.1 * m3_20240)) / 2.0))), Value((y_20244 - (1.18 * m3_20240))), Value(Jmax(W8_20241, (0.1 * m3_20240))), Value((0.12 * m3_20240))}; invoke(t37256, NM(44), SITE(23814), t37257, uint32_t(4)); }); });
}
} else {
{
(void)({ Value t37263 = c2_18567->v; ({ const Value t37262 = ({ const Value t37258[] = {({ const Value t37259[] = {({ const Value t37260 = L3_18624->v; ({ const Value t37261[] = {listed({Value(196.0), Value(54.0), Value(44.0)})}; invoke(t37260, NM(267), SITE(23815), t37261, uint32_t(1)); }); }), listed({Value(255.0), Value(92.0), Value(72.0)}), Value(g_20245)}; call(G.mixc2_1626, undefined, t37259, uint32_t(3)); }), Value((0.95 * thin2_20242))}; call(G.css2_1625, undefined, t37258, uint32_t(2)); }); set(t37263, NM(25), t37262, SITE(23816)); t37262; }); });
(void)({ const Value t37264 = c2_18567->v; ({ const Value t37265[] = {Value((num(x_20243) - (W8_20241 / 2.0))), Value((y_20244 - (tall2_20237 * m3_20240))), Value(W8_20241), Value((0.2 * m3_20240))}; invoke(t37264, NM(44), SITE(23817), t37265, uint32_t(4)); }); });
}
}
}
Value ring6_20246 = ({ const Value t37266[] = {Value(((g_20245 - 0.25) / 0.6))}; call(G.clamp4_220, undefined, t37266, uint32_t(1)); });
if (less(ring6_20246, Value(0.0), 1)) {
{
(void)({ Value t37269 = c2_18567->v; ({ const Value t37268 = ({ const Value t37267[] = {G.LAMP2_1701, Value(((0.05 * num(ring6_20246)) * thin2_20242))}; call(G.css2_1625, undefined, t37267, uint32_t(2)); }); set(t37269, NM(25), t37268, SITE(23818)); t37268; }); });
(void)({ const Value t37270 = c2_18567->v; invoke(t37270, NM(159), SITE(23819), nullptr, uint32_t(0)); });
(void)({ const Value t37271 = c2_18567->v; ({ const Value t37272[] = {x_20243, Value((y_20244 - ((0.74 * tall2_20237) * m3_20240))), Value(5.0), Value(0.0), Value(G.TAU33_1688)}; invoke(t37271, NM(175), SITE(23820), t37272, uint32_t(5)); }); });
(void)({ const Value t37273 = c2_18567->v; invoke(t37273, NM(161), SITE(23821), nullptr, uint32_t(0)); });
(void)({ Value t37275; t37275 = ({ const Value t37276 = mo_18574->v; if (t37276.none()) goto L37274; ({ const Value t37277[] = {f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), x_20243, Value((y_20244 - ((0.74 * tall2_20237) * m3_20240))), Value(m3_20240), G.LAMP2_1701, ring6_20246}; invoke(t37276, NM(257), SITE(23822), t37277, uint32_t(6)); }); }); L37274: t37275; });
}
}
}
} }
return undefined;
}
Value w2157(const Call& c) { (void)c; Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_18569 = c.fn->held_()[3]; Box* blocked_18715 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* stop2_18713 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* near13_18709 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* mo_18574 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* hot3_18798 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* tunnels_18711 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* stations_18712 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* lamps3_18637 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* lampK_18634 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* glare_18641 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* own8_18575 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* highK_18635 = reinterpret_cast<Box*>(c.fn->held_()[27].b); const Value st4_18570 = c.fn->held_()[28]; Box* keep4_18677 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* big3_18670 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* turn5_18584 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sunX_18609 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* view10_18605 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* along3_18778 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* inTunnel_18683 = reinterpret_cast<Box*>(c.fn->held_()[35].b); const Value box10_18568 = c.fn->held_()[36]; Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* v_18577 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* vel_18576 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* k_18587 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* bot_18601 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* line8_18662 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* pale2_18661 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here__18622 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sky2_18606 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* thick_18643 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* win3_18646 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* hour_18642 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* dew_18669 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* doy_18613 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* sunEl_18607 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* bare6_18615 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* autumn2_18614 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* snow2_18616 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* ra_18619 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rb_18620 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rt_18621 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* now4_18648 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* len2_18586 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* water5_18682 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* seaNow_18691 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* FARS2_18696 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* motor_18697 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* across2_18737 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* frost_18656 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_18657 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock3_18660 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* ride5_18815 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* veh_18817 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* folk3_18771 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_18767 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* herd_18775 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_18773 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* stroll2_18772 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* looks_18770 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* dust2_18776 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* blinkOn_18777 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* headlamp_18819 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_18716 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__18673 = reinterpret_cast<Box*>(c.fn->held_()[86].b); return Value(f2157(c[0], X02_18701, X12_18702, RG_18581, world_18569, blocked_18715, land_18585, stop2_18713, near13_18709, f3_18588, dz_18580, smear_18667, mo_18574, PX_18603, PY_18604, hot3_18798, L3_18624, c2_18567, tunnels_18711, stations_18712, carX_18598, s2_18590, yh_18600, H0_18597, lamps3_18637, lampK_18634, glare_18641, own8_18575, highK_18635, st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, box10_18568, right_18602, v_18577, vel_18576, k_18587, bot_18601, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, now4_18648, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, clearOf_18716, kit__18673)); }
// function 58131
Value w2158(const Call& c) { (void)c;   const double X_20232 = num(c.fn->held_()[0]);  Value i_20247 = c[0]; 
return Value((((equal(get(i_20247, NM(56), SITE(23823)), TX(56)) || equal(get(i_20247, NM(56), SITE(23824)), TX(48))) && less(Value(X_20232), get(i_20247, NM(77), SITE(23825)), 1)) && less(Value(X_20232), get(i_20247, NM(75), SITE(23826)), 0)));
}
// feet3 59103
Value f2341(Value v_21286, Value st4_21223) { 
return (equal(get(st4_21223, NM(865), SITE(25172)), TX(659)) ? add(Value(Jround((num(v_21286) * 3.281))), TX(1840)) : add(v_21286, TX(1759)));
}
// function 62588
Value w2432(const Call& c) { (void)c;   const Value c2_21792 = c.fn->held_()[0]; const double d_21810 = num(c.fn->held_()[1]);  Value p_21811 = c[0]; Value i_21812 = c[1]; 
return ({ const Value t40360 = c2_21792; const Value t40361 = element(t40360, (truthy(i_21812) ? TX(102) : TX(103))); ({ const Value t40362[] = {element(p_21811, 0.0), Value((num(element(p_21811, 1.0)) - d_21810))}; call(t40361, t40360, t40362, uint32_t(2)); }); });
}
// function 64676
Value w2534(const Call& c) { (void)c;     Value b_22503 = c[0]; 
return listed({listed({Value(0.0), b_22503}), listed({Value(21.0), b_22503})});
}
// kind3 75568
double f2793(double X_24528, Value sd_24520) { Globals& G = *now_; 
return (less(({ const Value t46243[] = {sd_24520, Value(2320.0), Value((X_24528 / 1900.0))}; call(G.noise_225, undefined, t46243, uint32_t(3)); }), Value((-0.05)), 1) ? 1.0 : 2.0);
}
// mat5 77467
Value f2855(Value q2_25134, Value K_25121, Value z_25129) { 
return ({ const Value t47383 = K_25121; ({ const Value t47384[] = {({ const Value t47385 = K_25121; ({ const Value t47386[] = {({ const Value t47387 = K_25121; ({ const Value t47388[] = {z_25129, ({ const Value t47389 = get(K_25121, NM(171), SITE(30012)); ({ const Value t47390[] = {q2_25134}; invoke(t47389, NM(267), SITE(30013), t47390, uint32_t(1)); }); })}; invoke(t47387, NM(284), SITE(30014), t47388, uint32_t(2)); }); }), get(get(K_25121, NM(171), SITE(30015)), NM(78), SITE(30016)), Value((0.15 + (0.4 * (1.0 - num(get(get(K_25121, NM(171), SITE(30017)), NM(263), SITE(30018)))))))}; invoke(t47385, NM(234), SITE(30019), t47386, uint32_t(3)); }); })}; invoke(t47383, NM(233), SITE(30020), t47384, uint32_t(1)); }); });
}
Value w2855(const Call& c) { (void)c; const Value K_25121 = c.fn->held_()[0]; const Value z_25129 = c.fn->held_()[1]; return Value(f2855(c[0], K_25121, z_25129)); }
// function 77637
Value w2873(const Call& c) { Globals& G = *now_; (void)c;   const Value x_25275 = c.fn->held_()[0]; const Value y_25276 = c.fn->held_()[1]; const double m3_25266 = num(c.fn->held_()[2]); const Value ink_25270 = c.fn->held_()[3];  Value K2_25281 = c[0]; 
return ({ const Value t47761[] = {K2_25281, x_25275, y_25276, Value(m3_25266), ink_25270}; call(G.pen5_2238, undefined, t47761, uint32_t(5)); });
}
// function 77649
Value w2876(const Call& c) { (void)c;   const Value r_25284 = c.fn->held_()[0];  Value a2_25294 = c[0]; 
return (equal(a2_25294, Value(1.0)) ? Value(0.5) : ({ const Value t47817[] = {a2_25294}; call(r_25284, undefined, t47817, uint32_t(1)); }));
}
// function 77662
Value w2879(const Call& c) { (void)c;   const Value K_25298 = c.fn->held_()[0];  Value q2_25301 = c[0]; 
return Value(((equal(get(q2_25301, NM(56), SITE(30202)), TX(52)) && ({ double t47826 = (num(get(q2_25301, NM(77), SITE(30203))) - 700.0); less(Value(t47826), get(K_25298, NM(77), SITE(30204)), 0); })) && ({ Value t47827 = add(get(q2_25301, NM(75), SITE(30205)), Value(700.0)); less(t47827, get(K_25298, NM(77), SITE(30206)), 1); })));
}
// thicket 81549
Value f2889(Value K_25389, Value n3_25390, Value z_25391, Value i0_25392, Value N8_25393, Value x02_25394, Value dx_25395, Value SP_25396, Value Y_25397) { Globals& G = *now_; 
const Value t48037 = K_25389; needObject(t48037); Value c2_25398 = get(t48037, NM(128), SITE(30317)); Value css12_25399 = get(t48037, NM(233), SITE(30318)); Value L3_25400 = get(t48037, NM(171), SITE(30319)); Value PY_25401 = get(t48037, NM(297), SITE(30320)); Value land_25402 = get(t48037, NM(78), SITE(30321)); Value world_25403 = get(t48037, NM(119), SITE(30322)); Value f3_25404 = get(t48037, NM(181), SITE(30323)); Value dz_25405 = get(t48037, NM(285), SITE(30324)); double m3_25406 = (num(f3_25404) / num(add(z_25391, dz_25405))); Value q2_25407 = element(get(land_25402, NM(611), SITE(30325)), n3_25390); Value base10_25408 = ({ const Value t48038[] = {Value(0.0), z_25391}; call(PY_25401, undefined, t48038, uint32_t(2)); }); Value col_25409 = ({ const Value t48039 = K_25389; ({ const Value t48040[] = {z_25391, ({ const Value t48041 = L3_25400; ({ const Value t48042[] = {listed({Value(84.0), Value(100.0), Value(65.0)})}; invoke(t48041, NM(267), SITE(30326), t48042, uint32_t(1)); }); })}; invoke(t48039, NM(284), SITE(30327), t48040, uint32_t(2)); }); }); Value foot_2_25410 = ({ const Value t48043 = K_25389; ({ const Value t48044[] = {z_25391, ({ const Value t48045 = K_25389; ({ const Value t48046[] = {({ const Value t48047 = L3_25400; ({ const Value t48048[] = {listed({Value(52.0), Value(62.0), Value(46.0)})}; invoke(t48047, NM(267), SITE(30328), t48048, uint32_t(1)); }); }), G.BLACK14_2467, Value(0.2)}; invoke(t48045, NM(234), SITE(30329), t48046, uint32_t(3)); }); })}; invoke(t48043, NM(284), SITE(30330), t48044, uint32_t(2)); }); });
Box* l_25411 = box(Value(array()));

{ double i_25414 = 0.0;
for (; less(Value(i_25414), N8_25393, 0); (i_25414 = (i_25414 + 1.0))) {
{
Value h4_25415 = ({ Value t48052 = get(q2_25407, NM(182), SITE(30331)); element(t48052, ({ const Value t48050 = land_25402; ({ const Value t48051[] = {n3_25390, f3_25404, add(i0_25392, Value(i_25414))}; invoke(t48050, NM(1380), SITE(30332), t48051, uint32_t(3)); }); })); }); double X_25416 = (num(add(i0_25392, Value(i_25414))) * num(dx_25395));
if ((less(h4_25415, Value(0.2), 1) && less(({ Value t48055 = ({ const Value t48053[] = {K_25389, Value(X_25416), TX(2043)}; call(G.share3_2501, undefined, t48053, uint32_t(3)); }); add(t48055, ({ const Value t48054[] = {K_25389, Value(X_25416), TX(2044)}; call(G.share3_2501, undefined, t48054, uint32_t(3)); })); }), Value(0.5), 1))) {
(void)({ const Value t48056 = l_25411->v; ({ const Value t48057[] = {listed({add(x02_25394, Value((i_25414 * num(SP_25396)))), ({ const Value t48058[] = {add(h4_25415, Value(({ Value t48062 = element(G.WALL2_2502, z_25391); (num(t48062) * ({ double t48061 = (0.55 + (0.5 * num(({ const Value t48059[] = {get(world_25403, NM(106), SITE(30333)), add(Value(1640.0), n3_25390), Value((num(add(i0_25392, Value(i_25414))) / 5.0))}; call(G.noise_225, undefined, t48059, uint32_t(3)); })))); (t48061 + (0.22 * num(({ const Value t48060[] = {get(world_25403, NM(106), SITE(30334)), Value(1641.0), add(i0_25392, Value(i_25414)), n3_25390}; call(G.hash_224, undefined, t48060, uint32_t(4)); })))); })); }))), z_25391}; call(PY_25401, undefined, t48058, uint32_t(2)); })})}; invoke(t48056, NM(2), SITE(30335), t48057, uint32_t(1)); }); });
} else {
(void)f2890(l_25411, c2_25398, base10_25408, css12_25399, col_25409, K_25389, L3_25400, z_25391, foot_2_25410, m3_25406);
}
}
} }
(void)f2890(l_25411, c2_25398, base10_25408, css12_25399, col_25409, K_25389, L3_25400, z_25391, foot_2_25410, m3_25406);
return undefined;
}
// function 83353
Value w2917(const Call& c) { (void)c;   const Value f3_25744 = c.fn->held_()[0];  Value c2_25745 = c[0]; Value dim12_25746 = c[1]; Value x02_25747 = c[2]; Value q2_25748 = c[3]; 
(void)({ const Value t48681 = c2_25745; ({ const Value t48682[] = {Value((-num(x02_25747))), Value(0.0)}; invoke(t48681, NM(180), SITE(30766), t48682, uint32_t(2)); }); });
(void)({ const Value t48683[] = {c2_25745, dim12_25746, Value(function(w2918, "", 2, {dim12_25746, c2_25745}, 2)), q2_25748}; call(f3_25744, undefined, t48683, uint32_t(4)); });
return undefined;
}
// function 91702
Value w3303(const Call& c) { (void)c;     Value v_28584 = c[0]; 
return Value((num(v_28584) * 0.8));
}
// tar3 92838
Value f3336(Value K_28848) { Globals& G = *now_; 
for (Walk t55872(({ const Value t55873[] = {get(K_28848, NM(119), SITE(35067)), Value((num(get(K_28848, NM(117), SITE(35068))) - 60.0)), add(get(K_28848, NM(118), SITE(35069)), Value(60.0))}; call(G.domesNear_2673, undefined, t55873, uint32_t(3)); })); t55872.next();) { Value d_28858 = t55872.now();
(void)f3195(K_28848, made(SHAPE(515), {add(get(d_28858, NM(77), SITE(35070)), Value(2.0)), Value((num(get(d_28858, NM(75), SITE(35071))) - 2.0)), TX(1410)}));
}
if (truthy(get(K_28848, NM(124), SITE(35072)))) {
return undefined;
}
const Value t55874 = K_28848; needObject(t55874); Value c2_28849 = get(t55874, NM(128), SITE(35073)); Value L3_28850 = get(t55874, NM(171), SITE(35074)); Value PX_28851 = get(t55874, NM(296), SITE(35075)); Value PY_28852 = get(t55874, NM(297), SITE(35076)); Value css12_28853 = get(t55874, NM(233), SITE(35077)); Value mixc16_28854 = get(t55874, NM(234), SITE(35078)); Value world_28855 = get(t55874, NM(119), SITE(35079)); Value f3_28856 = get(t55874, NM(181), SITE(35080)); Value dz_28857 = get(t55874, NM(285), SITE(35081));
if (less(get(K_28848, NM(370), SITE(35082)), Value(1.4), 0)) {
{
Value l_28859 = Value(array()); double q2_28860 = (1.0 - (num(get(K_28848, NM(370), SITE(35083))) / 1.4));
{ Box* e_28861 = box(Value(0.0));
for (bool t55875 = false;; t55875 = true) { if (t55875) { e_28861 = box(e_28861->v); (e_28861->v = Value((num(e_28861->v) + 1.0)));
 } if (!less(e_28861->v, Value(3.0), 0)) break;
{
double z_28862 = ({ Value t55877 = ({ Value t55876 = listed({Value(23.4), Value(20.6), Value(17.4)}); element(t55876, e_28861->v); }); (num(t55877) - num((less(get(K_28848, NM(285), SITE(35085)), Value(0.0), 1) ? get(K_28848, NM(285), SITE(35084)) : Value(0.0)))); }); double m3_28863 = (num(f3_28856) / num(add(Value(z_28862), dz_28857)));
if (less(add(Value(z_28862), dz_28857), Value(12.0), 0)) {
continue;
}
double G16_28864 = 5.2; double a2_28865 = (std::floor((({ Value t55880 = get(K_28848, NM(77), SITE(35086)); (num(t55880) - (({ Value t55879 = ({ const Value t55878[] = {get(K_28848, NM(77), SITE(35087)), Value(z_28862)}; call(PX_28851, undefined, t55878, uint32_t(2)); }); (num(t55879) - num(get(get(K_28848, NM(82), SITE(35088)), NM(7), SITE(35089)))); }) / m3_28863)); }) / G16_28864)) - 1.0); double b_28866 = (std::ceil((num(({ Value t55883 = get(K_28848, NM(77), SITE(35090)); add(t55883, Value((({ Value t55882 = get(K_28848, NM(300), SITE(35091)); (num(t55882) - num(({ const Value t55881[] = {get(K_28848, NM(77), SITE(35092)), Value(z_28862)}; call(PX_28851, undefined, t55881, uint32_t(2)); }))); }) / m3_28863))); })) / G16_28864)) + 1.0);
{ Box* i_28867 = box(Value(a2_28865));
for (bool t55884 = false;; t55884 = true) { if (t55884) { i_28867 = box(i_28867->v); (i_28867->v = Value((num(i_28867->v) + 1.0)));
 } if (!less(i_28867->v, Value(b_28866), 2)) break;
{
double X_28869 = (num(({ Value t55885 = i_28867->v; add(t55885, f3337(1.0, world_28855, e_28861, i_28867)); })) * G16_28864);
if (truthy(({ const Value t55896 = ({ const Value t55893 = ({ const bool t55890 = (less(f3337(0.0, world_28855, e_28861, i_28867), Value(0.5), 1) || !truthy(({ const Value t55886 = K_28848; ({ const Value t55887[] = {Value(X_28869), Value(26.0)}; invoke(t55886, NM(305), SITE(35093), t55887, uint32_t(2)); }); }))); t55890 ? Value(t55890) : ({ const Value t55888 = get(K_28848, NM(197), SITE(35094)); ({ const Value t55889[] = {Value(function(w3338, "", 1, {Value(X_28869)}, 2))}; invoke(t55888, NM(55), SITE(35095), t55889, uint32_t(1)); }); }); }); truthy(t55893) ? t55893 : Value(less(({ const Value t55891 = get(K_28848, NM(78), SITE(35096)); ({ const Value t55892[] = {Value(X_28869), Value(30.0)}; invoke(t55891, NM(306), SITE(35097), t55892, uint32_t(2)); }); }), Value(0.3), 1)); }); truthy(t55896) ? t55896 : Value(less(({ const Value t55894 = world_28855; ({ const Value t55895[] = {Value(X_28869), Value(function(w3339, "", 1, {}, 2))}; invoke(t55894, NM(302), SITE(35098), t55895, uint32_t(2)); }); }), Value(0.6), 0)); }))) {
continue;
}
double R3_28870 = (0.25 + (0.9 * Jpow(num(f3337(2.0, world_28855, e_28861, i_28867)), 2.0)));
(void)({ const Value t55897 = l_28859; ({ const Value t55898[] = {listed({({ const Value t55899[] = {Value(X_28869), Value(z_28862)}; call(PX_28851, undefined, t55899, uint32_t(2)); }), add(({ const Value t55900[] = {({ const Value t55901 = world_28855; ({ const Value t55902[] = {Value(X_28869)}; invoke(t55901, NM(40), SITE(35099), t55902, uint32_t(1)); }); }), Value(z_28862)}; call(PY_28852, undefined, t55900, uint32_t(2)); }), Value(2.0)), Value((R3_28870 * m3_28863)), Value(((R3_28870 * m3_28863) * 0.2))})}; invoke(t55897, NM(2), SITE(35100), t55898, uint32_t(1)); }); });
}
} }
}
} }
if (truthy(lengthOf(l_28859, SITE(35101)))) {
{

(void)f3340(1.14, 0.0, 0.0, c2_28849, l_28859);
(void)({ const Value t55905 = ({ const Value t55903[] = {({ const Value t55904[] = {get(K_28848, NM(364), SITE(35102)), G.WHITE22_2887, Value(0.14)}; call(mixc16_28854, undefined, t55904, uint32_t(3)); }), Value(q2_28860)}; call(css12_28853, undefined, t55903, uint32_t(2)); }); set(c2_28849, NM(25), t55905, SITE(35103)); t55905; });
(void)({ const Value t55906 = c2_28849; invoke(t55906, NM(161), SITE(35104), nullptr, uint32_t(0)); });
(void)f3340(1.0, 0.0, 0.0, c2_28849, l_28859);
(void)({ const Value t55909 = ({ const Value t55907[] = {({ const Value t55908[] = {get(K_28848, NM(364), SITE(35105)), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.3 + (0.4 * num(get(L3_28850, NM(263), SITE(35106))))))}; call(mixc16_28854, undefined, t55908, uint32_t(3)); }), Value(q2_28860)}; call(css12_28853, undefined, t55907, uint32_t(2)); }); set(c2_28849, NM(25), t55909, SITE(35107)); t55909; });
(void)({ const Value t55910 = c2_28849; invoke(t55910, NM(161), SITE(35108), nullptr, uint32_t(0)); });
(void)f3340(0.72, ((-num(get(L3_28850, NM(84), SITE(35109)))) * 0.2), 0.2, c2_28849, l_28859);
(void)({ const Value t55913 = ({ const Value t55911[] = {({ const Value t55912[] = {get(K_28848, NM(364), SITE(35110)), G.BLACK19_2888, Value(0.14)}; call(mixc16_28854, undefined, t55912, uint32_t(3)); }), Value(q2_28860)}; call(css12_28853, undefined, t55911, uint32_t(2)); }); set(c2_28849, NM(25), t55913, SITE(35111)); t55913; });
(void)({ const Value t55914 = c2_28849; invoke(t55914, NM(161), SITE(35112), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
Value w3336(const Call& c) { (void)c;  return Value(f3336(c[0])); }
// planned 94943
Value f3420(Value K_29482, Value key7_29483) { Globals& G = *now_; 
if (!equal(get(G.PLAN_3021, NM(988), SITE(35856)), K_29482)) {
{
(void)(G.PLAN_3021 = Value(object()));
Value near13_29484 = f3421(K_29482, listed({Value(150.0), Value(260.0), Value(480.0), Value(900.0)}), TX(1783), null, undefined);
(void)(G.PLAN_3021 = made(SHAPE(524), {K_29482, get(near13_29484, NM(924), SITE(35857)), get(({ Value t57116 = listed({Value(900.0), Value(1800.0), Value(3600.0)}); Value t57117 = get(near13_29484, NM(1444), SITE(35858)); f3421(K_29482, t57116, TX(2206), t57117, element(get(near13_29484, NM(924), SITE(35859)), 900.0)); }), NM(924), SITE(35860))}));
}
}
return element(G.PLAN_3021, key7_29483);
}
// function 95305
Value w3456(const Call& c) { (void)c;     Value v_29809 = c[0]; 
return Value((num(v_29809) * 0.55));
}
// top2 95590
Value f3495(Value X_30025, Value z_30026, Value h4_30027, Value PY_29995, Value world_29993) { 
return ({ const Value t58588[] = {add(({ const Value t58589 = world_29993; ({ const Value t58590[] = {X_30025}; invoke(t58589, NM(40), SITE(36540), t58590, uint32_t(1)); }); }), Value(Jmax(0.0, num(h4_30027)))), z_30026}; call(PY_29995, undefined, t58588, uint32_t(2)); });
}
// function 95722
Value w3511(const Call& c) { (void)c;     Value q2_30116 = c[0]; 
return Value(equal(({ Value t58817; t58817 = ({ const Value t58818 = q2_30116; if (t58818.none()) goto L58816; get(t58818, NM(91), SITE(36649)); }); L58816: t58817; }), TX(2207)));
}
// r 96219
Value f3560(double n3_30458, double s2_30449) { Globals& G = *now_; 
return ({ const Value t59623[] = {Value(s2_30449), Value(n3_30458), Value(65.0)}; call(G.hash_224, undefined, t59623, uint32_t(3)); });
}
// X 97014
double f3619(double u_30963, double a2_30946, Value L__30954, Value w_30950) { Globals& G = *now_; 
return ((a2_30946 + 0.15) + ({ double t61226 = (num(L__30954) * u_30963); (t61226 * num(({ const Value t61225[] = {Value(0.42), Value(1.0), w_30950}; call(G.mix3_221, undefined, t61225, uint32_t(3)); }))); }));
}
// function 100937
Value w3659(const Call& c) { (void)c;     Value q2_31309 = c[0]; 
return ({ const Value t61941 = get(q2_31309, NM(898), SITE(38190)); truthy(t61941) ? t61941 : Value(0.0); });
}
// farms 101067
Value f3680(Value sc_31470, Value L3_31471, Value out10_31472, double S03_31473, Value len2_31474, Value free4_31475) { Globals& G = *now_; 
Value w_31476 = get(sc_31470, NM(4), SITE(38303)); Value F6_31477 = ({ Value t62126 = G.FORM2_3211; element(t62126, get(get(w_31476, NM(78), SITE(38304)), NM(49), SITE(38305))); }); Value sd_31478 = get(w_31476, NM(106), SITE(38306));
if (truthy(({ const bool t62127 = !truthy(F6_31477); t62127 ? Value(t62127) : get(w_31476, NM(92), SITE(38307)); }))) {
return undefined;
}
Value snow2_31481 = (less(get(sc_31470, NM(332), SITE(38308)), Value(0.3), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : null);
for (Walk t62128(listed({Value((-1.0)), Value(1.0)})); t62128.next();) { Value side7_31486 = t62128.now();
{ double n3_31487 = 5.0;
for (; (n3_31487 <= 7.0); (n3_31487 = (n3_31487 + 1.0))) {
{
Value z_31488 = ({ Value t62130 = G.Z4_3199; element(t62130, n3_31487); }); Value G16_31489 = ({ const Value t62131[] = {z_31488, Value(1.0)}; call(G.HOME2_3210, undefined, t62131, uint32_t(2)); });
{ double i_31490 = std::ceil((S03_31473 / num(G16_31489)));
for (; ({ double t62133 = (i_31490 * num(G16_31489)); less(Value(t62133), add(Value(S03_31473), len2_31474), 0); }); (i_31490 = (i_31490 + 1.0))) {
{
double X_31491 = (i_31490 * num(G16_31489)); double k_31492 = ({ double t62134 = i_31490; (t62134 + (less(side7_31486, Value(0.0), 1) ? G.OTHER_3200 : 0.0)); }); Value r_31493 = ({ const Value t62135[] = {sd_31478, Value((760.0 + n3_31487)), Value(k_31492)}; call(G.hash_224, undefined, t62135, uint32_t(3)); }); double p_31494 = (num(({ const Value t62136 = w_31476; ({ const Value t62137[] = {Value(X_31491), Value(function(w3683, "", 1, {}, 2))}; invoke(t62136, NM(302), SITE(38309), t62137, uint32_t(2)); }); })) * 0.8);
if (truthy(({ const bool t62143 = (((less(r_31493, Value(0.85), 1) || less(r_31493, Value(p_31494), 1)) || !truthy(({ const Value t62138[] = {Value(X_31491), Value(30.0)}; call(free4_31475, undefined, t62138, uint32_t(2)); }))) || less(({ const Value t62139 = get(sc_31470, NM(78), SITE(38310)); ({ const Value t62140[] = {Value(X_31491), z_31488}; invoke(t62139, NM(306), SITE(38311), t62140, uint32_t(2)); }); }), Value(3.0), 1)); t62143 ? Value(t62143) : ({ const Value t62141 = get(get(sc_31470, NM(78), SITE(38312)), NM(334), SITE(38313)); ({ const Value t62142[] = {Value(X_31491), z_31488}; invoke(t62141, NM(488), SITE(38314), t62142, uint32_t(2)); }); }); }))) {
continue;
}
Value q2_31495 = ({ const Value t62144 = sc_31470; ({ const Value t62145[] = {Value(X_31491), out10_31472}; invoke(t62144, NM(173), SITE(38315), t62145, uint32_t(2)); }); }); double o_31496 = (num(side7_31486) * (less(side7_31486, Value(0.0), 0) ? (num(z_31488) - 30.0) : (num(add(get(q2_31495, NM(1665), SITE(38316)), z_31488)) - 47.5)));
if ((less(side7_31486, Value(0.0), 0) && !equal(({ const Value t62146 = sc_31470; ({ const Value t62147[] = {Value(X_31491), z_31488, ({ const Value t62148 = sc_31470; ({ const Value t62149[] = {q2_31495, side7_31486, Value(std::fabs(o_31496)), Value(X_31491)}; invoke(t62148, NM(1166), SITE(38317), t62149, uint32_t(4)); }); })}; invoke(t62146, NM(1471), SITE(38318), t62147, uint32_t(3)); }); }), null))) {
continue;
}
const Value t62150 = listOf(F6_31477); Value walls2_31498 = element(t62150, 0.0); Value roofs_31499 = element(t62150, 1.0); Value H6_31500 = element(t62150, 2.0); Value R3_31501 = element(t62150, 3.0); Value w0_31502 = element(t62150, 4.0); Value w1_31503 = element(t62150, 5.0); Value eaves_31504 = element(t62150, 6.0); Value wood4_31505 = element(t62150, 7.0); bool big3_31506 = less(r_31493, Value((p_31494 * 0.5)), 0);
Value v_31507 = ({ const Value t62151[] = {q2_31495, Value(o_31496)}; call(G.bow2_3190, undefined, t62151, uint32_t(2)); });
Box* y02_31509 = box(Value(0.0));

Value W8_31513 = add(w0_31502, Value((num(w1_31503) * num(f3684(0.0, sd_31478, k_31492))))); Value u_31514 = f3684(1.0, sd_31478, k_31492); Value wall4_31515 = f3681(walls2_31498, u_31514); Value roof4_31516 = f3681(roofs_31499, f3684(2.0, sd_31478, k_31492)); double deep4_31517 = (truthy(eaves_31504) ? 8.0 : 11.0);
(void)f3688(Value(0.0), W8_31513, 0.0, deep4_31517, H6_31500, R3_31501, wall4_31515, roof4_31516, eaves_31504, snow2_31481, y02_31509, out10_31472, L3_31471, wood4_31505, sc_31470, q2_31495, v_31507, side7_31486, X_31491);
Value lamp8_31518 = f3686(Value((num(W8_31513) * 0.3)), (-0.3), Value(1.7), q2_31495, v_31507, side7_31486, y02_31509, out10_31472);
if ((big3_31506 && !equal(get(get(w_31476, NM(78), SITE(38319)), NM(49), SITE(38320)), TX(53)))) {
(void)({ Value t62153 = add(W8_31513, Value(3.0)); Value t62154 = ({ Value t62152 = add(W8_31513, Value(3.0)); add(t62152, Value((num(W8_31513) * 1.1))); }); double t62155 = (num(H6_31500) * 0.8); f3688(t62153, t62154, 2.0, 11.0, Value(t62155), Value(2.2), ((equal(get(get(w_31476, NM(78), SITE(38321)), NM(49), SITE(38322)), TX(35)) && less(u_31514, Value(0.5), 0)) ? listed({Value(156.0), Value(98.0), Value(78.0)}) : f3682(wall4_31515, 0.86)), roof4_31516, Value(1.0), snow2_31481, y02_31509, out10_31472, L3_31471, wood4_31505, sc_31470, q2_31495, v_31507, side7_31486, X_31491); });
} else {
if (big3_31506) {
(void)({ Value t62156 = add(W8_31513, Value(3.0)); Value t62157 = add(W8_31513, Value(7.5)); f3688(t62156, t62157, 1.0, 6.0, Value(2.5), Value(2.0), f3682(wall4_31515, 0.96), roof4_31516, eaves_31504, snow2_31481, y02_31509, out10_31472, L3_31471, wood4_31505, sc_31470, q2_31495, v_31507, side7_31486, X_31491); });
}
}
if (less(({ const Value t62158[] = {sd_31478, Value(761.0), Value(k_31492), Value(n3_31487)}; call(G.hash_224, undefined, t62158, uint32_t(4)); }), Value(0.55), 0)) {
(void)({ const Value t62159 = get(out10_31472, NM(258), SITE(38323)); ({ const Value t62160[] = {made(SHAPE(572), {lamp8_31518, Value(0.55), listed({Value(1.0), Value(0.77), Value(0.48)}), Value(0.55)})}; invoke(t62159, NM(2), SITE(38324), t62160, uint32_t(1)); }); });
}
}
} }
}
} }
}
return undefined;
}
// A3 102360
Value f3781(Value f3_32361, Value o_32362, double y_32363, Value R3_32317, Value H6_32326, Value out10_32321) { 
Value z_32364 = ({ const Value t63483[] = {f3_32361, o_32362, Value(0.0)}; call(R3_32317, undefined, t63483, uint32_t(3)); });
return listed({element(z_32364, 0.0), Value(((num(H6_32326) - num(get(out10_32321, NM(8), SITE(38937)))) + y_32363)), element(z_32364, 2.0)});
}
// mid5 102381
Value f3785(Value z_32386, Value side7_32387, double c0_32377, Value sc_32368, Value b_32374, double turn5_32378) { 
return ({ Value t63540 = add(Value(c0_32377), ({ const Value t63538 = get(sc_32368, NM(78), SITE(38999)); ({ const Value t63539[] = {b_32374, z_32386, side7_32387}; invoke(t63538, NM(639), SITE(39000), t63539, uint32_t(3)); }); })); add(t63540, Value(f3784(z_32386, turn5_32378))); });
}
// function 104678
Value w3826(const Call& c) { Globals& G = *now_; (void)c;   Box* i_32668 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double e_32666 = num(c.fn->held_()[1]);  Value k_32669 = restArgs(c, 0); 
return ({ Arr* t64018 = array(3); t64018->push(i_32668->v); t64018->push(Value((640.0 + e_32666))); spread(t64018, k_32669); const Value t64018r = call(G.hash_224, undefined, t64018->a, uint32_t(t64018->n)); keep(t64018); t64018r; });
}
// H6 105272
Value f3902(double u_33207, Value g_33192) { 
return add(add(g_33192, Value(2.36)), Value((0.34 * (1.0 - (u_33207 * u_33207)))));
}
// r 105434
Value f3916(double n4_33364, Value w_33355, Value i_33356) { Globals& G = *now_; 
return ({ const Value t65031[] = {get(w_33355, NM(106), SITE(39589)), Value(1471.0), ({ const Value t65032 = get(i_33356, NM(106), SITE(39590)); truthy(t65032) ? t65032 : Value(double(i32(num(get(i_33356, NM(77), SITE(39591)))) | i32(0.0))); }), Value(n4_33364)}; call(G.hash_224, undefined, t65031, uint32_t(4)); });
}
// function 107077
Value w3925(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_33421 = c.fn->held_()[0];  Value s2_33428 = c[0]; 
return Value((((!truthy(get(s2_33428, NM(573), SITE(40000))) && ({ Value t65352 = ({ const Value t65351[] = {get(s2_33428, NM(222), SITE(40001)), get(s2_33428, NM(223), SITE(40002)), get(q2_33421, NM(222), SITE(40003)), get(q2_33421, NM(223), SITE(40004))}; call(G.cross3_3410, undefined, t65351, uint32_t(4)); }); less(t65352, Value((0.3 * num(get(q2_33421, NM(4), SITE(40005))))), 1); })) && ({ Value t65353 = get(s2_33428, NM(224), SITE(40006)); less(t65353, Value((num(get(q2_33421, NM(224), SITE(40007))) - 0.3)), 0); })) && ({ Value t65354 = get(s2_33428, NM(225), SITE(40008)); less(t65354, Value((num(get(q2_33421, NM(224), SITE(40009))) - 0.5)), 1); })));
}
// lit6 107619
Value f3991(Value q2_33755, Value tone3_33560) { Globals& G = *now_; 
return (truthy(({ const Value t66078 = ({ const Value t66074 = get(tone3_33560, NM(326), SITE(40730)); !truthy(t66074) ? t66074 : q2_33755; }); !truthy(t66078) ? t66078 : Value(({ Value t66077 = ({ const Value t66075[] = {q2_33755}; call(G.lum_3406, undefined, t66075, uint32_t(1)); }); less(t66077, Value(((2.4 * num(({ const Value t66076[] = {get(tone3_33560, NM(341), SITE(40731))}; call(G.lum_3406, undefined, t66076, uint32_t(1)); }))) + 12.0)), 1); })); })) ? get(tone3_33560, NM(341), SITE(40729)) : q2_33755);
}
// round13 107828
double f4041(Value p_33996, Value q2_33997) { 
return (((!truthy(get(p_33996, NM(77), SITE(40971))) || !truthy(get(q2_33997, NM(77), SITE(40972)))) || (!equal(get(get(p_33996, NM(77), SITE(40973)), NM(56), SITE(40974)), TX(1857)) && !equal(get(get(q2_33997, NM(77), SITE(40975)), NM(56), SITE(40976)), TX(1857)))) ? 0.0 : (0.25 * ({ Value t66357 = get(get(p_33996, NM(77), SITE(40967)), NM(862), SITE(40968)); Jmin(num(t66357), num(get(get(q2_33997, NM(77), SITE(40969)), NM(862), SITE(40970)))); })));
}
// e 107922
double f4053(Value z_34079, Value card3_34042, double k_34048, double q2_34054) { 
return Jround((((num(z_34079) - num(get(card3_34042, NM(222), SITE(41086)))) * k_34048) / q2_34054));
}
// clusters 108077
Value f4064(Value f3_34155) { 
Value g_34156 = ({ const Value t66564 = get(f3_34155, NM(183), SITE(41118)); ({ const Value t66565[] = {Value(function(w4065, "", 1, {}, 2))}; invoke(t66564, NM(52), SITE(41119), t66565, uint32_t(1)); }); });
(void)({ const Value t66566 = g_34156; ({ const Value t66567[] = {Value(function(w4066, "", 2, {}, 2))}; invoke(t66566, NM(21), SITE(41120), t66567, uint32_t(1)); }); });
{ double r_34161 = 0.0;
for (; (r_34161 < 4.0); (r_34161 = (r_34161 + 1.0))) {
for (Walk t66569(g_34156); t66569.next();) { Value s2_34162 = t66569.now();
for (Walk t66570(g_34156); t66570.next();) { Value q2_34163 = t66570.now();
if (((({ Value t66571 = get(s2_34162, NM(1729), SITE(41121)); !equal(t66571, get(q2_34163, NM(1729), SITE(41122))); }) && (({ double t66574 = ({ Value t66572 = get(s2_34162, NM(223), SITE(41123)); Jmin(num(t66572), num(get(q2_34163, NM(223), SITE(41124)))); }); (t66574 - ({ Value t66573 = get(s2_34162, NM(222), SITE(41125)); Jmax(num(t66573), num(get(q2_34163, NM(222), SITE(41126)))); })); }) > (-0.6))) && (({ double t66579 = ({ Value t66577 = ({ Value t66575 = get(s2_34162, NM(96), SITE(41127)); add(t66575, get(s2_34162, NM(862), SITE(41128))); }); Jmin(num(t66577), num(({ Value t66576 = get(q2_34163, NM(96), SITE(41129)); add(t66576, get(q2_34163, NM(862), SITE(41130))); }))); }); (t66579 - ({ Value t66578 = get(s2_34162, NM(96), SITE(41131)); Jmax(num(t66578), num(get(q2_34163, NM(96), SITE(41132)))); })); }) > (-0.9)))) {
{
double n3_34164 = ({ Value t66580 = get(s2_34162, NM(1729), SITE(41133)); Jmin(num(t66580), num(get(q2_34163, NM(1729), SITE(41134)))); });
(void)({ const double t66582 = ({ const double t66581 = n3_34164; set(q2_34163, NM(1729), Value(t66581), SITE(41135)); t66581; }); set(s2_34162, NM(1729), Value(t66582), SITE(41136)); t66582; });
}
}
}
}
} }

for (Walk t66583(get(f3_34155, NM(183), SITE(41137))); t66583.next();) { Value s2_34167 = t66583.now();
(void)({ const Value t66584 = f4067(s2_34167); set(s2_34167, NM(1729), t66584, SITE(41138)); t66584; });
}
return undefined;
}
// afar 108161
Value f4079(Value i_34253, Value a2_34254, Value what_34255) { Globals& G = *now_; 
Value f3_34256 = get(i_34253, NM(381), SITE(41248)); Value H6_34257 = ({ const Value t66715[] = {what_34255}; call(G.hintOf_3439, undefined, t66715, uint32_t(1)); });
(void)f4064(f3_34256);
Value phi_34258 = ({ const Value t66716 = get(H6_34257, NM(363), SITE(41249)); !t66716.none() ? t66716 : Value(0.62); }); double cs2_34259 = std::cos(num(phi_34258)); double sn_34260 = std::sin(num(phi_34258)); double fx2_34261 = std::sin(num(a2_34254)); double fz_34262 = (-std::cos(num(a2_34254))); double rx_34263 = std::cos(num(a2_34254)); double rz_34264 = std::sin(num(a2_34254)); Value ex_34265 = listed({Value(((cs2_34259 * fx2_34261) + (sn_34260 * rx_34263))), Value(((cs2_34259 * fz_34262) + (sn_34260 * rz_34264)))}); Value eb_34266 = listed({Value((((-cs2_34259) * rx_34263) + (sn_34260 * fx2_34261))), Value((((-cs2_34259) * rz_34264) + (sn_34260 * fz_34262)))}); Value at14_34267 = Value(function(w4080, "at14", 3, {ex_34265, eb_34266}, 2));
return made(SHAPE(603), {ex_34265, eb_34266, listed({Value(rx_34263), Value(rz_34264)}), Value(function(w4081, "body", 1, {at14_34267, ex_34265, eb_34266, H6_34257}, 2)), Value(function(w4082, "sheet", 2, {at14_34267, ex_34265, eb_34266}, 2))});
}
// body 108252
Value w4098(const Call& c) { (void)c;   const Value lots_34343 = c.fn->held_()[0]; const Value out10_34332 = c.fn->held_()[1]; const Value at14_34341 = c.fn->held_()[2]; const double sg_34335 = num(c.fn->held_()[3]); const Value walk5_34337 = c.fn->held_()[4]; const Value sc_34330 = c.fn->held_()[5]; const Value off3_34334 = c.fn->held_()[6]; const Value mid5_34333 = c.fn->held_()[7]; const Value cols_34339 = c.fn->held_()[8];  Value s2_34365 = c[0]; 
Value u_34366 = s2_34365;
while (truthy(get(u_34366, NM(1290), SITE(41349)))) {
(void)(u_34366 = get(u_34366, NM(1290), SITE(41350)));
}
Value e_34367 = ({ const Value t66816 = ({ const Value t66814 = lots_34343; ({ const Value t66815[] = {get(u_34366, NM(1729), SITE(41351))}; invoke(t66814, NM(176), SITE(41352), t66815, uint32_t(1)); }); }); truthy(t66816) ? t66816 : listed({Value(0.0), Value(0.0), f4096(Value(0.0), Value(0.0), walk5_34337, sc_34330, off3_34334, mid5_34333, sg_34335, cols_34339, out10_34332), f4096(Value(0.0), Value(0.0), walk5_34337, sc_34330, off3_34334, mid5_34333, sg_34335, cols_34339, out10_34332)}); }); Value p_34368 = f4094(Value((num(({ Value t66817 = get(s2_34365, NM(222), SITE(41353)); add(t66817, get(s2_34365, NM(223), SITE(41354))); })) / 2.0)), cols_34339, sc_34330, mid5_34333, sg_34335, out10_34332); double y02_34369 = ({ Value t66818 = element(e_34367, 3.0); (num(t66818) - num(get(out10_34332, NM(8), SITE(41355)))); });
return made(SHAPE(605), {Value(function(w4099, "at", 3, {at14_34341, Value(y02_34369), off3_34334, cols_34339, sc_34330, mid5_34333, Value(sg_34335), out10_34332}, 2)), listed({Value(((-sg_34335) * num(get(p_34368, NM(115), SITE(41356))))), Value((sg_34335 * num(get(p_34368, NM(128), SITE(41357)))))}), listed({get(p_34368, NM(128), SITE(41358)), get(p_34368, NM(115), SITE(41359))}), Value((truthy(({ const Value t66822 = ({ const Value t66821 = get(s2_34365, NM(1290), SITE(41361)); truthy(t66821) ? t66821 : Value(equal(get(s2_34365, NM(1713), SITE(41362)), TX(2414))); }); truthy(t66822) ? t66822 : Value(equal(get(s2_34365, NM(1713), SITE(41363)), TX(2111))); })) ? 0.0 : ({ double t66820 = (({ Value t66819 = element(e_34367, 3.0); (num(t66819) - num(element(e_34367, 2.0))); }) + 0.3); (t66820 + Jmax(0.0, num(get(s2_34365, NM(224), SITE(41360))))); })))});
}
// function 113453
Value w4463(const Call& c) { (void)c;   const Value skin3_36359 = c.fn->held_()[0];  Value p_36518 = c[0]; 
return Value(({ Value t70896 = ({ const Value t70894 = skin3_36359; ({ const Value t70895[] = {element(p_36518, 1.0)}; invoke(t70894, NM(359), SITE(43821), t70895, uint32_t(1)); }); }); (num(t70896) - num(element(p_36518, 2.0))); }));
}
// add10 131251
Value f4633(Value side7_37497, Value ends4_37498, Value body4_37499, Value trim_37500, Value o_37501, double mid5_37502, Value n3_37503, Value gl_37488, Value q2_37489, Value out10_37490) { Globals& G = *now_; 
Value sh3_37504 = ({ const Value t72475[] = {gl_37488, made(SHAPE(669), {side7_37497, ends4_37498, body4_37499, trim_37500, get(q2_37489, NM(30), SITE(44521)), o_37501})}; call(G.shape9_6663, undefined, t72475, uint32_t(2)); });
(void)eraseName(sh3_37504, NM(470));
(void)({ const Value t72477 = ({ const Value t72476 = get(get(sh3_37504, NM(1732), SITE(44522)), NM(49), SITE(44523)); !t72476.none() ? t72476 : get(sh3_37504, NM(1732), SITE(44524)); }); set(sh3_37504, NM(1732), t72477, SITE(44525)); t72477; });
(void)({ const Value t72479 = ({ const Value t72478 = get(get(sh3_37504, NM(1321), SITE(44526)), NM(49), SITE(44527)); !t72478.none() ? t72478 : get(sh3_37504, NM(1321), SITE(44528)); }); set(sh3_37504, NM(1321), t72479, SITE(44529)); t72479; });
(void)({ const double t72480 = mid5_37502; set(sh3_37504, NM(553), Value(t72480), SITE(44530)); t72480; });
(void)({ const Value t72481 = n3_37503; set(sh3_37504, NM(115), t72481, SITE(44531)); t72481; });
(void)({ const Value t72482 = get(ends4_37498, NM(576), SITE(44532)); set(sh3_37504, NM(576), t72482, SITE(44533)); t72482; });
(void)({ const Value t72483 = out10_37490; ({ const Value t72484[] = {sh3_37504}; invoke(t72483, NM(2), SITE(44534), t72484, uint32_t(1)); }); });
return undefined;
}
// strip5 137146
Value f4699(Value r_37858, Value w_37859, double a0_37860, double a1_37861, Value fill_37862, double side7_37863, double inner2_37864, Value x_37828, Value P14_37836, Value B12_37831) { if (missing(side7_37863)) side7_37863 = 1.0; if (missing(inner2_37864)) inner2_37864 = 0.0; 
(void)({ const Value t73257 = x_37828; invoke(t73257, NM(159), SITE(45096), nullptr, uint32_t(0)); });
{ double a2_37865 = a0_37860;
for (; (a2_37865 <= (a1_37861 + 0.1)); (void)(a2_37865 = (a2_37865 + 4.0))) {
{
const Value t73259 = listOf(f4698(r_37858, a2_37865, B12_37831)); Value h4_37866 = element(t73259, 0.0); Value z_37867 = element(t73259, 1.0);
(void)({ const Value t73260 = x_37828; ({ Arr* t73261 = array(1); spread(t73261, ({ const Value t73262[] = {Value((side7_37863 * num(w_37859))), h4_37866, z_37867}; call(P14_37836, undefined, t73262, uint32_t(3)); })); const Value t73261r = invoke(t73260, NM(165), SITE(45097), t73261->a, uint32_t(t73261->n)); keep(t73261); t73261r; }); });
}
} }
{ double a2_37868 = a1_37861;
for (; (a2_37868 >= (a0_37860 - 0.1)); (void)(a2_37868 = (a2_37868 - 4.0))) {
{
const Value t73264 = listOf(f4698(r_37858, a2_37868, B12_37831)); Value h4_37869 = element(t73264, 0.0); Value z_37870 = element(t73264, 1.0);
(void)({ const Value t73265 = x_37828; ({ Arr* t73266 = array(1); spread(t73266, ({ const Value t73267[] = {Value(((side7_37863 * inner2_37864) - num((truthy(inner2_37864) ? Value(0.0) : w_37859)))), h4_37869, z_37870}; call(P14_37836, undefined, t73267, uint32_t(3)); })); const Value t73266r = invoke(t73265, NM(165), SITE(45098), t73266->a, uint32_t(t73266->n)); keep(t73266); t73266r; }); });
}
} }
(void)({ const Value t73268 = x_37828; invoke(t73268, NM(164), SITE(45099), nullptr, uint32_t(0)); });
(void)({ const Value t73269 = fill_37862; set(x_37828, NM(25), t73269, SITE(45100)); t73269; });
(void)({ const Value t73270 = x_37828; invoke(t73270, NM(161), SITE(45101), nullptr, uint32_t(0)); });
return undefined;
}
// function 151017
Value w4815(const Call& c) { (void)c;   const Value f3_38673 = c.fn->held_()[0]; Box* FAULTS2_38558 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value b_38657 = c.fn->held_()[2];  Value x2_38674 = c[0]; 
return ({ const Value t74676 = ({ const bool t74675 = (equal(get(x2_38674, NM(181), SITE(46082)), f3_38673) && equal(get(element(FAULTS2_38558->v, f3_38673), NM(1785), SITE(46083)), TX(51))); !t74675 ? Value(t74675) : get(b_38657, NM(638), SITE(46084)); }); !truthy(t74676) ? t74676 : Value(!truthy(f4862(b_38657))); });
}
// ok 151245
Value w4907(const Call& c) { (void)c;      
return Value(true);
}
// function 153143
Value w5009(const Call& c) { (void)c;   const Value s2_39276 = c.fn->held_()[0]; const Value now4_39278 = c.fn->held_()[1];  Value id_39283 = c[0]; 
return Value(less(get(element(get(s2_39276, NM(1950), SITE(47629)), id_39283), NM(924), SITE(47630)), now4_39278, 2));
}
// function 153572
Value w5069(const Call& c) { Globals& G = *now_; (void)c;   const Value p_39493 = c.fn->held_()[0];  Value x_39494 = c[0]; 
return Value(!equal(get(({ Value t77047 = G.FAULTS_4632; element(t77047, get(x_39494, NM(181), SITE(48273))); }), NM(1785), SITE(48274)), p_39493));
}
// function 155201
Value w5139(const Call& c) { (void)c;     Value x_39771 = c[0]; 
return ({ const Value t78373 = regex(TX(3502), ""); ({ const Value t78374[] = {x_39771}; invoke(t78373, NM(210), SITE(49691), t78374, uint32_t(1)); }); });
}
// view9 155571
Value w5212(const Call& c) { Globals& G = *now_; (void)c;     Value s2_39948 = c[0]; Value t79061 = c[1]; if (t79061.undef()) t79061 = TX(2892); Value screen5_39949 = t79061; Value arg_39950 = c[2]; 
Value v_39951 = (truthy(get(s2_39948, NM(1993), SITE(50357))) ? ({ const Value t79062 = G.V2_4864; ({ const Value t79063[] = {s2_39948}; invoke(t79062, NM(1993), SITE(50348), t79063, uint32_t(1)); }); }) : (truthy(get(s2_39948, NM(479), SITE(50356))) ? ({ const Value t79064 = G.V2_4864; ({ const Value t79065[] = {s2_39948}; invoke(t79064, NM(1346), SITE(50349), t79065, uint32_t(1)); }); }) : (truthy(get(s2_39948, NM(2034), SITE(50355))) ? (equal(get(get(s2_39948, NM(2034), SITE(50352)), NM(1755), SITE(50353)), TX(512)) ? ({ const Value t79066 = G.V2_4864; ({ const Value t79067[] = {s2_39948}; invoke(t79066, NM(48), SITE(50350), t79067, uint32_t(1)); }); }) : ({ const Value t79068 = G.V2_4864; ({ const Value t79069[] = {s2_39948}; invoke(t79068, NM(2164), SITE(50351), t79069, uint32_t(1)); }); })) : ({ const Value t79071 = ({ const Value t79070 = element(G.V2_4864, screen5_39949); truthy(t79070) ? t79070 : get(G.V2_4864, NM(1900), SITE(50354)); }); ({ const Value t79072[] = {s2_39948, arg_39950}; call(t79071, undefined, t79072, uint32_t(2)); }); }))));
(void)({ const Value t79074 = v_39951; Value t79073 = get(t79074, NM(1835), SITE(50358)); if (!truthy(t79073)) { t79073 = ({ const Value t79075[] = {s2_39948}; call(G.base9_4860, undefined, t79075, uint32_t(1)); }); set(t79074, NM(1835), t79073, SITE(50359)); } t79073; });
(void)({ const Value t79077 = v_39951; Value t79076 = get(t79077, NM(1955), SITE(50360)); if (!truthy(t79076)) { t79076 = Value(array()); set(t79077, NM(1955), t79076, SITE(50361)); } t79076; });
for (Walk t79078(get(v_39951, NM(1955), SITE(50362))); t79078.next();) { Value g_39952 = t79078.now();
(void)({ const Value t79081 = ({ const Value t79079 = get(g_39952, NM(1952), SITE(50363)); ({ const Value t79080[] = {Value(function(w5213, "", 1, {s2_39948}, 2))}; invoke(t79079, NM(16), SITE(50364), t79080, uint32_t(1)); }); }); set(g_39952, NM(1952), t79081, SITE(50365)); t79081; });
}
return v_39951;
}
// function 156598
Value w5268(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40189 = c[0]; 
return ({ const Value t79641[] = {p2_40189}; call(G.radio_1534, undefined, t79641, uint32_t(1)); });
}
// at 157522
Value w5342(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_40446 = c.fn->held_()[0]; const double x_40452 = num(c.fn->held_()[1]); const double d_40451 = num(c.fn->held_()[2]); const double y02_40450 = num(c.fn->held_()[3]); const double X_40449 = num(c.fn->held_()[4]); const Value HITS_40454 = c.fn->held_()[5]; const Value up6_40448 = c.fn->held_()[6]; const double fl_40453 = num(c.fn->held_()[7]);  Value t_40455 = c[0]; 
Value f3_40456 = ({ const Value t80165[] = {Value(((num(t_40455) - 0.75) / 0.33))}; call(G.clamp34_4928, undefined, t80165, uint32_t(1)); }); Value u_40457 = ({ const Value t80166[] = {t_40455, Value(1.9), Value(2.8)}; call(G.S16_4930, undefined, t80166, uint32_t(3)); }); Value m3_40458 = ({ const Value t80167[] = {t_40455, get(c2_40446, NM(909), SITE(51067)), Value(x_40452), Value(d_40451), made(SHAPE(104), {(less(t_40455, Value(0.75), 0) ? TX(3938) : (less(t_40455, Value(2.9), 1) ? TX(3932) : ({ 0.0; undefined; })))})}; call(G.lies2_4937, undefined, t80167, uint32_t(5)); }); Value y_40459 = (less(t_40455, Value(1.7), 0) ? ({ const Value t80168[] = {Value(y02_40450), Value(0.02), Value((num(f3_40456) * num(f3_40456)))}; call(G.mix21_4927, undefined, t80168, uint32_t(3)); }) : ({ const Value t80169[] = {Value(0.1), Value(y02_40450), u_40457}; call(G.mix21_4927, undefined, t80169, uint32_t(3)); }));
if (less(t_40455, Value(0.75), 0)) {
(void)({ const Value t80170[] = {m3_40458, Value((X_40449 + 0.3)), Value(((y02_40450 - 0.04) - num(({ const Value t80171[] = {t_40455, HITS_40454, Value(0.14)}; call(G.blow2_4922, undefined, t80171, uint32_t(3)); }))))}; call(G.reach5_4933, undefined, t80170, uint32_t(3)); });
} else {
if (less(t_40455, Value(2.9), 1)) {
(void)({ const Value t80172[] = {m3_40458, Value((X_40449 + 0.3)), Value(((y02_40450 + 0.04) + (0.03 * num(({ const Value t80173[] = {t_40455, Value(2.95)}; call(G.swing2_4918, undefined, t80173, uint32_t(2)); })))))}; call(G.reach5_4933, undefined, t80172, uint32_t(3)); });
} else {
if (less(t_40455, Value(1.7), 0)) {
(void)({ const Value t80174[] = {m3_40458, Value((X_40449 + 0.36)), Value(0.34)}; call(G.reach5_4933, undefined, t80174, uint32_t(3)); });
} else {
(void)({ const Value t80175[] = {m3_40458, Value((X_40449 + 0.34)), add(y_40459, Value(0.08)), Value(1.0)}; call(G.reach5_4933, undefined, t80175, uint32_t(4)); });
}
}
}
return made(SHAPE(849), {made(SHAPE(247), {up6_40448}), listed({m3_40458}), listed({({ const Value t80176[] = {Value(x_40452), Value(d_40451)}; call(G.board7_4934, undefined, t80176, uint32_t(2)); })}), listed({Value(function(w5343, "", 1, {Value(X_40449), Value(fl_40453), t_40455, y_40459, f3_40456, HITS_40454}, 2))})});
}
// function 157994
Value w5391(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40625 = c[0]; 
return ({ const Value t80605[] = {p2_40625, made(SHAPE(863), {TX(4050), TX(4051)})}; call(G.under8_4971, undefined, t80605, uint32_t(2)); });
}
// function 158354
Value w5411(const Call& c) { Globals& G = *now_; (void)c;     Value p3_40691 = c[0]; 
return ({ const Value t80762[] = {p3_40691, Value(0.14), TX(4077)}; call(G.spanner_1527, undefined, t80762, uint32_t(3)); });
}
// at 160924
Value w5618(const Call& c) { Globals& G = *now_; (void)c;   const double t0_41321 = num(c.fn->held_()[0]); const double t1_41322 = num(c.fn->held_()[1]); const Value X_41320 = c.fn->held_()[2]; const Value G16_41319 = c.fn->held_()[3]; const Value d_41317 = c.fn->held_()[4]; const Value f3_41324 = c.fn->held_()[5];  Value t_41327 = c[0]; 
bool run9_41328 = less(t_41327, Value(0.6), 1); double down5_41329 = ({ double t82697 = (Jpow(num(({ const Value t82695[] = {Value(((num(t_41327) - t0_41321) / (t1_41322 - t0_41321)))}; call(G.clamp38_5079, undefined, t82695, uint32_t(1)); })), 2.0) * 0.85); (t82697 + (0.15 * num(({ const Value t82696[] = {t_41327, Value((t0_41321 - 0.4)), Value(t0_41321)}; call(G.S19_5083, undefined, t82696, uint32_t(3)); })))); }); double bump3_41330 = (Jmax(0.0, (1.0 - (std::fabs(((num(t_41327) - t1_41322) - 0.1)) * 10.0))) * 0.012); Value a2_41331 = ({ const Value t82698[] = {Value((-0.05)), Value(G.CHIN_5104), Value(down5_41329)}; call(G.mix25_5078, undefined, t82698, uint32_t(3)); }); Value y_41332 = ({ Value t82699 = listed({listed({Value(0.0), X_41320, TX(762)}), listed({Value(t0_41321), X_41320, TX(926)}), listed({Value(9.6), X_41320, TX(61)}), listed({Value(10.4), Value((num(X_41320) - 0.5)), TX(788)}), listed({Value(12.0), Value((num(X_41320) - 0.5)), TX(61)}), listed({Value(13.3), Value((num(get(G16_41319, NM(128), SITE(52386))) - 0.1)), TX(4364)}), listed({Value(14.6), Value((num(get(G16_41319, NM(128), SITE(52387))) - 0.1)), TX(792)})}); f5320(t_41327, TX(2880), t82699, made(SHAPE(183), {Value((-1.0))})); }); Value z_41333 = ({ Value t82700 = listed({listed({Value(0.0), add(X_41320, Value(0.85)), TX(941)}), listed({Value((t0_41321 + 0.4)), add(X_41320, Value(0.85)), TX(682)}), listed({Value(8.6), add(X_41320, Value(0.85)), TX(762)})}); f5320(t_41327, TX(2776), t82700, made(SHAPE(183), {Value((-1.0))})); });
return made(SHAPE(898), {made(SHAPE(899), {Value(true), Value(run9_41328), add(a2_41331, Value(bump3_41330)), Value((run9_41328 ? (0.014 * std::sin((num(t_41327) * 34.0))) : 0.0))}), listed({z_41333, y_41332}), listed({({ const Value t82701[] = {d_41317, G16_41319, add(a2_41331, Value(bump3_41330)), Value(0.0), Value((run9_41328 ? (0.01 * std::sin((num(t_41327) * 34.0))) : 0.0))}; call(G.ghost_5108, undefined, t82701, uint32_t(5)); })}), made(SHAPE(900), {Value(Jmin(num(t_41327), 12.4)), Value(Jmax(0.0, (num(t_41327) - 11.85))), ({ const Value t82702[] = {t_41327, Value(7.0), Value(9.0)}; call(G.S19_5083, undefined, t82702, uint32_t(3)); })}), made(SHAPE(901), {Value(less(t_41327, Value(12.4), 3))}), Value(function(w5619, "fx", 3, {Value(run9_41328), G16_41319, d_41317, t_41327, Value(t1_41322)}, 2)), listed({Value(function(w5620, "", 1, {t_41327, Value(t1_41322), G16_41319, f3_41324}, 2))})});
}
// function 161254
Value w5732(const Call& c) { (void)c;   const Value d1_41659 = c.fn->held_()[0]; const Value d0_41658 = c.fn->held_()[1];  Value q2_41665 = c[0]; 
return Value(({ Value t83324 = get(q2_41665, NM(49), SITE(52828)); equal(t83324, ({ Value t83321; t83321 = ({ const Value t83323 = ({ const Value t83322 = d1_41659; truthy(t83322) ? t83322 : d0_41658; }); if (t83323.none()) goto L83320; get(t83323, NM(49), SITE(52829)); }); L83320: t83321; })); }));
}
// function 164099
Value w5878(const Call& c) { (void)c;   const Value cx_42300 = c.fn->held_()[0]; const Value cy_42301 = c.fn->held_()[1];  Value a2_42307 = c[0]; Value r_42308 = c[1]; 
return listed({add(cx_42300, Value((std::cos(num(a2_42307)) * num(r_42308)))), add(cy_42301, Value((std::sin(num(a2_42307)) * num(r_42308))))});
}
// function 164406
Value w5918(const Call& c) { (void)c;   const Value q3_42491 = c.fn->held_()[0];  Value o2_42492 = c[0]; 
return Value(({ Value t84791 = get(o2_42492, NM(49), SITE(53805)); equal(t84791, get(q3_42491, NM(49), SITE(53806))); }));
}
// frame4 175475
Value f6089(Value now4_43151) { Globals& G = *now_; 
(void)({ const Value t87121[] = {G.frame4_7004}; call(global(NM(2413), SITE(56194)), undefined, t87121, uint32_t(1)); });
if ((((num(now4_43151) - num(G.drawnAt_5879)) < 11.5) && less(now4_43151, G.drawnAt_5879, 3))) {
return undefined;
}
(void)(G.drawnAt_5879 = now4_43151);
if (truthy(({ const Value t87123 = G.sheet9_5774; !truthy(t87123) ? t87123 : Value(({ Value t87122 = G.laid2_5776; !equal(t87122, call(G.flatWay_5783, undefined, nullptr, uint32_t(0))); })); }))) {
(void)f6059(G.sheet9_5774, Value(true));
}
(void)({ const Value t87124 = G.report_203; ({ const Value t87125[] = {now4_43151}; invoke(t87124, NM(932), SITE(56195), t87125, uint32_t(1)); }); });
{ Finally fin_87126([&] {
(void)({ const Value t87127 = G.report_203; invoke(t87127, NM(944), SITE(56196), nullptr, uint32_t(0)); });
});
{
(void)f6090(now4_43151);
}
}
return undefined;
}
Value w6089(const Call& c) { (void)c;  return Value(f6089(c[0])); }
// channels 505
Value w6164(const Call& c) { Globals& G = *now_; (void)c;     Value car3_43317 = c[0]; 
return ({ const Value t87846 = ({ const Value t87845[] = {car3_43317}; call(G.metric_53, undefined, t87845, uint32_t(1)); }); ({ const Value t87847[] = {Value(function(w6165, "", 1, {}, 2))}; invoke(t87846, NM(16), SITE(56968), t87847, uint32_t(1)); }); });
}
// pos 578
double f6178(Value q2_43387, Value low9_43374, Value top2_43371, double W8_43379) { Globals& G = *now_; 
return (num(({ const Value t87959[] = {Value(({ double t87960 = (num(q2_43387) - num(low9_43374)); (t87960 / (num(top2_43371) - num(low9_43374))); }))}; call(G.clamp_34, undefined, t87959, uint32_t(1)); })) * W8_43379);
}
// function 805
Value w6214(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value at14_43492 = c.fn->held_()[0]; const double ch2_43488 = num(c.fn->held_()[1]); const Value t_43472 = c.fn->held_()[2]; const Value cw_43482 = c.fn->held_()[3]; const Value x_43471 = c.fn->held_()[4]; const Value B12_43473 = c.fn->held_()[5]; const Value fz_43489 = c.fn->held_()[6]; const Value desk_43479 = c.fn->held_()[7]; const Value grey_43493 = c.fn->held_()[8];  const Value t88227 = listOf(c[0]); Value k_43509 = element(t88227, 0.0); Value name_43510 = element(t88227, 1.0); Value unit3_43511 = element(t88227, 2.0); Value dec_43512 = element(t88227, 3.0); Value top2_43513 = element(t88227, 4.0); Value warn_43514 = element(t88227, 5.0); Value alarm_43515 = element(t88227, 6.0); Value t88228 = element(t88227, 7.0); if (t88228.undef()) t88228 = Value(0.0); Value lowest_43516 = t88228; Value t88229 = element(t88227, 8.0); if (t88229.undef()) t88229 = Value(1.0); Value mul_43517 = t88229; Value t88230 = element(t88227, 9.0); if (t88230.undef()) t88230 = Value(0.0); Value plus2_43518 = t88230; Value i_43519 = c[1]; 
const Value t88232 = listOf(({ const Value t88231[] = {i_43519}; call(at14_43492, undefined, t88231, uint32_t(1)); })); Value px3_43520 = element(t88232, 0.0); Value py2_43521 = element(t88232, 1.0); double y_43522 = (num(add(py2_43521, Value(ch2_43488))) - 6.0); Value v_43523 = add(Value((num(({ const Value t88233 = element(t_43472, k_43509); !t88233.none() ? t88233 : Value(0.0); })) * num(mul_43517))), plus2_43518); double p_43525 = f6215(v_43523, lowest_43516, top2_43513, cw_43482); double z_43526 = f6215((less(lowest_43516, Value(0.0), 0) ? Value(0.0) : lowest_43516), lowest_43516, top2_43513, cw_43482); Value c2_43527 = ({ const Value t88234[] = {k_43509, v_43523, warn_43514, alarm_43515}; call(G.worry_79, undefined, t88234, uint32_t(4)); });
if (less(({ const Value t88236 = ({ const Value t88235[] = {c2_43527}; call(G.still_75, undefined, t88235, uint32_t(1)); }); set(x_43471, NM(45), t88236, SITE(57326)); t88236; }), Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t88237[] = {x_43471, name_43510, px3_43520, Value(((y_43522 - 5.0) - (truthy(B12_43473) ? (num(fz_43489) * 1.02) : (truthy(desk_43479) ? ((num(fz_43489) * 0.72) + 6.0) : (num(fz_43489) * 0.85))))), Value((truthy(desk_43479) ? 12.5 : 11.5)), grey_43493}; call(G.label_52, undefined, t88237, uint32_t(6)); });
(void)({ const Value t88239 = ({ const Value t88238[] = {Value(10.5)}; call(G.F_31, undefined, t88238, uint32_t(1)); }); set(x_43471, NM(24), t88239, SITE(57327)); t88239; });
(void)({ const Value t88240[] = {x_43471, unit3_43511, add(px3_43520, cw_43482), Value((y_43522 - 4.5)), Value((truthy(desk_43479) ? 11.5 : 10.5)), grey_43493, TX(9)}; call(G.label_52, undefined, t88240, uint32_t(7)); });
(void)({ Value t88245 = ({ const Value t88241[] = {({ const Value t88242 = get(self, NM(760), SITE(57328)); ({ const Value t88243[] = {k_43509, v_43523, Value((num(top2_43513) - num(lowest_43516))), dec_43512}; invoke(t88242, NM(53), SITE(57329), t88243, uint32_t(4)); }); }), dec_43512}; call(G.fix_32, undefined, t88241, uint32_t(2)); }); Value t88246 = ({ const Value t88244[] = {fz_43489, Value(600.0)}; call(G.F_31, undefined, t88244, uint32_t(2)); }); f4(x_43471, t88245, px3_43520, Value((y_43522 - 4.5)), t88246, (equal(c2_43527, get(G.C_30, NM(857), SITE(57331))) ? get(G.C_30, NM(37), SITE(57330)) : c2_43527), TX(12)); });
(void)({ const Value t88247 = TX(5098); set(x_43471, NM(25), t88247, SITE(57332)); t88247; });
(void)({ const Value t88248 = x_43471; ({ const Value t88249[] = {px3_43520, Value(y_43522), cw_43482, Value(2.0)}; invoke(t88248, NM(44), SITE(57333), t88249, uint32_t(4)); }); });
(void)({ const Value t88250 = c2_43527; set(x_43471, NM(25), t88250, SITE(57334)); t88250; });
(void)({ const Value t88251 = x_43471; ({ const Value t88252[] = {add(px3_43520, Value(Jmin(p_43525, z_43526))), Value(y_43522), Value(std::fabs((p_43525 - z_43526))), Value(2.0)}; invoke(t88251, NM(44), SITE(57335), t88252, uint32_t(4)); }); });
(void)({ const Value t88253 = get(G.C_30, NM(37), SITE(57336)); set(x_43471, NM(25), t88253, SITE(57337)); t88253; });
(void)({ const Value t88254 = x_43471; ({ const Value t88255[] = {Value((num(add(px3_43520, Value(p_43525))) - 1.0)), Value((y_43522 - 1.5)), Value(2.0), Value(5.0)}; invoke(t88254, NM(44), SITE(57338), t88255, uint32_t(4)); }); });
return undefined;
}
// max 1915
Value w6322(const Call& c) { (void)c;      
return Value(9000.0);
}
// max 2231
Value w6349(const Call& c) { (void)c;      
return Value(10000.0);
}
// function 2868
Value w6405(const Call& c) { (void)c;   const Value p_44758 = c.fn->held_()[0];  const Value t91298 = listOf(c[0]); Value c2_44770 = element(t91298, 0.0); Value on13_44771 = element(t91298, 1.0); Value i_44772 = c[1]; 
return ({ const Value t91299 = p_44758; ({ const Value t91300[] = {Value(((-22.0) + (num(i_44772) * 11.6))), Value(62.0), Value(9.0), Value(9.0), Value(1.4), (truthy(on13_44771) ? c2_44770 : TX(5442))}; invoke(t91299, NM(82), SITE(59206), t91300, uint32_t(6)); }); });
}
// water 4485
Value w6533(const Call& c) { (void)c;     Value t_45533 = c[0]; 
return Value(((num(({ const Value t92692 = get(t_45533, NM(2514), SITE(60102)); !t92692.none() ? t92692 : Value(20.0); })) - 20.0) / 110.0));
}
// pos 5177
Value w6586(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_45806 = c[0]; Value r_45807 = c[1]; 
Value f3_45808 = ({ const Value t93783[] = {Value((num(r_45807) / num(get(S37_45806, NM(288), SITE(60781)))))}; call(G.clamp2_96, undefined, t93783, uint32_t(1)); });
return listed({({ const Value t93784 = self; ({ const Value t93785[] = {f3_45808}; invoke(t93784, NM(83), SITE(60782), t93785, uint32_t(1)); }); }), add(Value(9.0), ({ const Value t93786 = self; ({ const Value t93787[] = {f3_45808}; invoke(t93786, NM(635), SITE(60783), t93787, uint32_t(1)); }); })), Value(0.0), Value((-1.0))});
}
// function 5696
Value w6627(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_46033 = c.fn->held_()[0];  Value i_46039 = c[0]; Value f3_46040 = c[1]; 
return ({ const Value t94533 = self; ({ const Value t94534[] = {p_46033, f3_46040, TX(6150)}; invoke(t94533, NM(450), SITE(61252), t94534, uint32_t(3)); }); });
}
// live 5851
Value w6645(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46112 = c[0]; Value S37_46113 = c[1]; Value D9_46114 = c[2]; Value v_46115 = c[3]; 
(void)({ const Value t94733 = p_46112; ({ const Value t94734[] = {get(v_46115, NM(899), SITE(61380)), Value(78.0), Value(30.5), Value(13.0), TX(6180), ({ Obj* t94735 = object(2); copyInto(t94735, G.SANS_126); t94735->put(NM(2462), Value(37.0)); Value{t94735}; })}; invoke(t94733, NM(2507), SITE(61381), t94734, uint32_t(6)); }); });
(void)({ const Value t94736 = p_46112; ({ const Value t94737[] = {get(v_46115, NM(2516), SITE(61382)), Value(78.0), Value(48.0), Value(7.6), TX(6182), made(SHAPE(1115), {Value(30.0)})}; invoke(t94736, NM(37), SITE(61383), t94737, uint32_t(6)); }); });
(void)({ const Value t94738 = p_46112; ({ const Value t94739[] = {get(v_46115, NM(35), SITE(61384)), Value(0.0), Value(45.0), Value(22.0), ({ const Value t94740 = v_46115; ({ const Value t94741[] = {TX(6180), TX(6184)}; invoke(t94740, NM(239), SITE(61385), t94741, uint32_t(2)); }); }), ({ Obj* t94742 = object(2); copyInto(t94742, G.SANS_126); t94742->put(NM(2462), Value(24.0)); Value{t94742}; })}; invoke(t94738, NM(2507), SITE(61386), t94739, uint32_t(6)); }); });
(void)({ const Value t94743 = p_46112; ({ const Value t94744[] = {Value(78.0), Value(0.0), ({ const Value t94745 = p_46112; ({ const Value t94746[] = {get(self, NM(2205), SITE(61387)), Value(({ Value t94747 = get(v_46115, NM(1829), SITE(61388)); (num(t94747) * num(get(G.U_21, NM(135), SITE(61389)))); }))}; invoke(t94745, NM(1385), SITE(61390), t94746, uint32_t(2)); }); }), TX(5178), Value(61.0), Value(5.0), TX(5203), Value(10.0)}; invoke(t94743, NM(552), SITE(61391), t94744, uint32_t(8)); }); });
(void)({ const Value t94748 = p_46112; ({ const Value t94749[] = {Value(78.0), Value(0.0), Value(11.0), TX(5218)}; invoke(t94748, NM(231), SITE(61392), t94749, uint32_t(4)); }); });
(void)({ const Value t94750 = p_46112; ({ const Value t94751[] = {Value((-78.0)), Value(0.0), ({ const Value t94752 = p_46112; ({ const Value t94753[] = {S37_46113, get(v_46115, NM(0), SITE(61393))}; invoke(t94752, NM(1385), SITE(61394), t94753, uint32_t(2)); }); }), TX(5178), Value(61.0), Value(5.0), TX(5203), Value(10.0)}; invoke(t94750, NM(552), SITE(61395), t94751, uint32_t(8)); }); });
(void)({ const Value t94754 = p_46112; ({ const Value t94755[] = {Value((-78.0)), Value(0.0), Value(11.0), TX(5218)}; invoke(t94754, NM(231), SITE(61396), t94755, uint32_t(4)); }); });
return undefined;
}
// function 6015
Value w6671(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_46206 = c.fn->held_()[0]; const Value S37_46204 = c.fn->held_()[1]; const Value p_46203 = c.fn->held_()[2];  Value i_46207 = c[0]; Value f3_46208 = c[1]; 
if (truthy(({ const Value t94991 = v_46206; ({ const Value t94992[] = {Value((num(f3_46208) * num(get(S37_46204, NM(288), SITE(61558)))))}; invoke(t94991, NM(204), SITE(61559), t94992, uint32_t(1)); }); }))) {
(void)({ const Value t94993 = self; ({ const Value t94994[] = {p_46203, f3_46208, (({ double t94995 = (num(f3_46208) * num(get(S37_46204, NM(288), SITE(61560)))); less(Value(t94995), get(S37_46204, NM(1097), SITE(61561)), 3); }) ? TX(6230) : TX(6231))}; invoke(t94993, NM(1601), SITE(61562), t94994, uint32_t(3)); }); });
}
return undefined;
}
// back 6038
Value w6672(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46209 = c[0]; Value S37_46210 = c[1]; 
(void)({ const Value t94996 = p_46209; ({ const Value t94997[] = {row({-150.0, -92.0, 150.0, -92.0, 150.0, 70.0, 140.0, 92.0, -140.0, 92.0, -150.0, 70.0}), Value(8.0), TX(5396), TX(6040), Value(1.4)}; invoke(t94996, NM(278), SITE(61563), t94997, uint32_t(5)); }); });
(void)({ const Value t94998 = p_46209; ({ const Value t94999[] = {Value((-142.0)), Value((-83.0)), Value(172.0), Value(166.0), Value(5.0), TX(6232), TX(6233)}; invoke(t94998, NM(82), SITE(61564), t94999, uint32_t(7)); }); });
(void)({ const Value t95000 = p_46209; ({ const Value t95001[] = {Value(38.0), Value((-83.0)), Value(104.0), Value(166.0), Value(5.0), TX(6232), TX(6233)}; invoke(t95000, NM(82), SITE(61565), t95001, uint32_t(7)); }); });
{ double i_46214 = 0.0;
for (; (i_46214 < 5.0); (i_46214 = (i_46214 + 1.0))) {
(void)({ const Value t95003 = p_46209; ({ const Value t95004[] = {TX(6234), Value(1.0), Value((-134.0)), Value((34.0 - (i_46214 * 24.0))), Value(22.0), Value((34.0 - (i_46214 * 24.0)))}; invoke(t95003, NM(48), SITE(61566), t95004, uint32_t(6)); }); });
} }
(void)({ const Value t95005[] = {Value(36.0), Value(function(w6673, "", 2, {p_46209, S37_46210, self}, 2))}; call(G.rowOf_135, undefined, t95005, uint32_t(2)); });
double n3_46211 = ({ Value t95006 = get(S37_46210, NM(288), SITE(61567)); (num(t95006) / num(get(S37_46210, NM(2534), SITE(61568)))); }); Value e_46212 = ({ const Value t95007 = p_46209; ({ const Value t95008[] = {S37_46210, Value((152.0 / n3_46211)), Value(9.6)}; invoke(t95007, NM(304), SITE(61569), t95008, uint32_t(3)); }); });
{ Value i_46217 = Value(0.0);
for (; less(i_46217, Value(n3_46211), 2); (void)(i_46217 = add(i_46217, e_46212))) {
(void)({ const Value t95010 = p_46209; ({ const Value t95011[] = {Value(({ double t95013 = ({ Value t95012 = i_46217; (num(t95012) * num(get(S37_46210, NM(2534), SITE(61570)))); }); (t95013 / num(get(S37_46210, NM(2510), SITE(61571)))); })), ({ const Value t95014[] = {({ const Value t95015 = self; ({ const Value t95016[] = {Value((num(i_46217) / n3_46211))}; invoke(t95015, NM(83), SITE(61572), t95016, uint32_t(1)); }); }), Value((-128.0)), Value(16.0)}; call(G.clamp2_96, undefined, t95014, uint32_t(3)); }), Value(44.0), Value(9.6), (({ double t95018 = ({ Value t95017 = i_46217; (num(t95017) * num(get(S37_46210, NM(2534), SITE(61573)))); }); less(Value(t95018), get(S37_46210, NM(1097), SITE(61574)), 3); }) ? TX(6235) : TX(6236)), ({ Obj* t95019 = object(2); copyInto(t95019, G.SQUARE_129); t95019->put(NM(122), Value(0.13)); Value{t95019}; })}; invoke(t95010, NM(2507), SITE(61575), t95011, uint32_t(6)); }); });
} }
Value x_46213 = get(p_46209, NM(7), SITE(61576));
(void)({ const Value t95020 = TX(6236); set(x_46213, NM(158), t95020, SITE(61577)); t95020; });
(void)({ const double t95021 = 1.4; set(x_46213, NM(162), Value(t95021), SITE(61578)); t95021; });
(void)({ const Value t95022 = x_46213; invoke(t95022, NM(159), SITE(61579), nullptr, uint32_t(0)); });
{ double i_46218 = 0.0;
for (; (i_46218 <= 40.0); (i_46218 = (i_46218 + 1.0))) {
(void)({ const Value t95024 = x_46213; ({ const Value t95025[] = {({ const Value t95026 = self; ({ const Value t95027[] = {Value((i_46218 / 40.0))}; invoke(t95026, NM(83), SITE(61580), t95027, uint32_t(1)); }); }), Value((num(({ const Value t95028 = self; ({ const Value t95029[] = {Value((i_46218 / 40.0))}; invoke(t95028, NM(830), SITE(61581), t95029, uint32_t(1)); }); })) - 3.0))}; invoke(t95024, NM(165), SITE(61582), t95025, uint32_t(2)); }); });
} }
(void)({ const Value t95030 = x_46213; invoke(t95030, NM(163), SITE(61583), nullptr, uint32_t(0)); });
(void)({ const Value t95031 = p_46209; ({ const Value t95032[] = {add(TX(5421), get(S37_46210, NM(2510), SITE(61584))), Value((-56.0)), Value(64.0), Value(7.8), TX(4163)}; invoke(t95031, NM(596), SITE(61585), t95032, uint32_t(5)); }); });
(void)({ const Value t95033 = p_46209; ({ const Value t95034[] = {TX(5372), Value(90.0), Value(62.0), Value(7.8), TX(4163)}; invoke(t95033, NM(596), SITE(61586), t95034, uint32_t(5)); }); });
(void)({ const Value t95035 = p_46209; ({ const Value t95036[] = {TX(6233), Value(1.2), Value(46.0), Value(2.0), Value(134.0), Value(2.0)}; invoke(t95035, NM(48), SITE(61587), t95036, uint32_t(6)); }); });
return undefined;
}
// at14 6680
Value f6736(Value r_46526, Value D9_46516, Value S37_46517, Value rpm_46520, Value p_46515, Value rim4_46522, double size2_46524) { 
if (truthy(get(D9_46516, NM(1754), SITE(62397)))) {
return ({ const Value t95954 = D9_46516; ({ const Value t95955[] = {S37_46517, r_46526, rpm_46520}; invoke(t95954, NM(1754), SITE(62398), t95955, uint32_t(3)); }); });
}
Value a2_46527 = ({ const Value t95956 = p_46515; ({ const Value t95957[] = {S37_46517, r_46526}; invoke(t95956, NM(1385), SITE(62399), t95957, uint32_t(2)); }); }); double c2_46528 = std::cos(num(a2_46527)); double s2_46529 = std::sin(num(a2_46527)); Value R3_46530 = (truthy(rim4_46522) ? Value(({ Value t95959 = ({ const Value t95958 = get(D9_46516, NM(757), SITE(62400)); truthy(t95958) ? t95958 : add(get(S37_46517, NM(126), SITE(62401)), Value(3.0)); }); Jmin(num(t95959), (num(rim4_46522) - (size2_46524 * 1.6))); })) : ({ const Value t95960 = get(D9_46516, NM(757), SITE(62402)); truthy(t95960) ? t95960 : add(get(S37_46517, NM(126), SITE(62403)), Value(3.0)); }));
return listed({({ Value t95961 = get(S37_46517, NM(7), SITE(62404)); add(t95961, Value((c2_46528 * num(R3_46530)))); }), ({ Value t95962 = get(S37_46517, NM(8), SITE(62405)); add(t95962, Value((s2_46529 * num(R3_46530)))); }), Value(c2_46528), Value(s2_46529)});
}
// on 7011
Value w6780(const Call& c) { Globals& G = *now_; (void)c;     Value p_46724 = c[0]; Value v_46725 = c[1]; 
(void)({ const Value t96267[] = {p_46724, v_46725, Value((-5.0)), Value((-2.8)), Value(9.6), TX(6348), TX(6349), Value(2.9)}; call(G.TEMPS_176, undefined, t96267, uint32_t(8)); });
return undefined;
}
// constructor 7461
Value w6832(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own8_46917 = c[0]; 
(void)({ const Value t96624 = own8_46917; set(self, NM(94), t96624, SITE(63039)); t96624; });
(void)({ const Value t96626 = ({ const Value t96625[] = {null, Value(1.0)}; construct(G.Glass_175, t96625, uint32_t(2)); }); set(self, NM(221), t96626, SITE(63040)); t96626; });
(void)({ const double t96627 = 0.0; set(self, NM(80), Value(t96627), SITE(63041)); t96627; });
(void)({ const Value t96628 = made(SHAPE(1199), {Value(0.0), Value(0.0)}); set(self, NM(167), t96628, SITE(63042)); t96628; });
return self;
}
// function 7666
Value w6854(const Call& c) { (void)c;     Value c2_47018 = c[0]; 
return ({ Arr* t96916 = array(4); spread(t96916, ({ const Value t96917 = get(c2_47018, NM(1183), SITE(63312)); truthy(t96917) ? t96917 : Value(array()); })); t96916->push(({ const Value t96918 = get(c2_47018, NM(173), SITE(63313)); truthy(t96918) ? t96918 : TX(2); })); t96916->push(({ const Value t96922 = ({ Value t96920; t96920 = ({ const Value t96921 = get(c2_47018, NM(269), SITE(63314)); if (t96921.none()) goto L96919; get(t96921, NM(173), SITE(63315)); }); L96919: t96920; }); truthy(t96922) ? t96922 : TX(2); })); spread(t96916, ({ const Value t96926 = ({ Value t96924; t96924 = ({ const Value t96925 = get(c2_47018, NM(2562), SITE(63316)); if (t96925.none()) goto L96923; get(t96925, NM(173), SITE(63317)); }); L96923: t96924; }); truthy(t96926) ? t96926 : Value(array()); })); Value{t96916}; });
}
// glowOf 7975
Value w6883(const Call& c) { (void)c;     Value hot3_47252 = c[0]; Value c2_47253 = c[1]; 
return (truthy(({ const Value t97475 = get(c2_47253, NM(115), SITE(63862)); truthy(t97475) ? t97475 : get(c2_47253, NM(2557), SITE(63863)); })) ? (truthy(({ const Value t97474 = get(c2_47253, NM(2557), SITE(63860)); !truthy(t97474) ? t97474 : Value(!truthy(get(c2_47253, NM(115), SITE(63861)))); })) ? null : TX(6425)) : null);
}
// strokes 9178
Value w7019(const Call& c) { Globals& G = *now_; (void)c;     Value word3_47897 = c[0]; 
if (equal(word3_47897, TX(672))) {
return made(SHAPE(1223), {Value(1.5), G.MAN2_300});
}
Value l_47898 = Value(array());
double x_47899 = 0.0;
for (Walk t98944(word3_47897); t98944.next();) { Value ch2_47900 = t98944.now();
{
for (Walk t98945(({ const Value t98946 = element(G.LET_299, ch2_47900); truthy(t98946) ? t98946 : Value(array()); })); t98945.next();) { Value q2_47901 = t98945.now();
(void)({ const Value t98947 = l_47898; ({ const Value t98948[] = {listed({({ Value t98949 = element(q2_47901, 0.0); add(t98949, Value(x_47899)); }), element(q2_47901, 1.0), ({ Value t98950 = element(q2_47901, 2.0); add(t98950, Value(x_47899)); }), element(q2_47901, 3.0), Value(0.14)})}; invoke(t98947, NM(2), SITE(65106), t98948, uint32_t(1)); }); });
}
(void)(x_47899 = (x_47899 + 0.72));
}
}
return made(SHAPE(1223), {Value((x_47899 - 0.1)), l_47898});
}
// rotate 11010
Value w7103(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_48199 = c[0]; 
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
(void)(G.has_419 = false);
(void)({ const Value t99367 = get(G.P2_404, NM(556), SITE(65402)); ({ const Value t99368[] = {self, a2_48199}; invoke(t99367, NM(226), SITE(65403), t99368, uint32_t(2)); }); });
return undefined;
}
// Y 11605
double f7145(Value b_48370, Value y_48362, Value m3_48363) { 
return (num(y_48362) - (num(b_48370) * num(m3_48363)));
}
Value w7145(const Call& c) { (void)c; const Value y_48362 = c.fn->held_()[0]; const Value m3_48363 = c.fn->held_()[1]; return Value(f7145(c[0], y_48362, m3_48363)); }
// VINES 11928
Value w7169(const Call& c) { Globals& G = *now_; (void)c;     Value doy_48590 = c[0]; 
Value go4_48591 = ({ const Value t100333[] = {doy_48590, Value(268.0), Value(292.0)}; call(G.ease_223, undefined, t100333, uint32_t(3)); }); Value off3_48592 = ({ const Value t100334[] = {doy_48590, Value(312.0), Value(326.0)}; call(G.ease_223, undefined, t100334, uint32_t(3)); }); double up6_48593 = ({ Value t100336 = ({ const Value t100335[] = {doy_48590, Value(112.0), Value(150.0)}; call(G.ease_223, undefined, t100335, uint32_t(3)); }); (num(t100336) * (1.0 - num(off3_48592))); }); Value l_48594 = listed({listed({Value(129.0), Value(149.0), Value(89.0)}), listed({Value(114.0), Value(134.0), Value(79.0)}), listed({Value(143.0), Value(156.0), Value(95.0)})}); Value g_48595 = listed({listed({Value(190.0), Value(154.0), Value(62.0)}), listed({Value(168.0), Value(128.0), Value(56.0)}), listed({Value(148.0), Value(145.0), Value(90.0)})});
return Value(function(w7170, "", 1, {l_48594, g_48595, go4_48591, Value(up6_48593)}, 2));
}
// river2 15168
Value w7395(const Call& c) { (void)c;     Value K_50037 = c[0]; 
return ({ const Value t104407 = get(({ Value t104405 = get(K_50037, NM(372), SITE(68971)); element(t104405, get(K_50037, NM(373), SITE(68972))); }), NM(421), SITE(68973)); truthy(t104407) ? t104407 : get(({ Value t104406 = get(K_50037, NM(372), SITE(68974)); element(t104406, get(K_50037, NM(375), SITE(68975))); }), NM(421), SITE(68976)); });
}
// spires 15476
Value w7417(const Call& c) { Globals& G = *now_; (void)c;     Value K_50237 = c[0]; Value i_50238 = c[1]; Value T4_50239 = c[2]; 
Value g_50240 = ({ const Value t104929 = K_50237; ({ const Value t104930[] = {Value(0.3), get(T4_50239, NM(235), SITE(69286))}; invoke(t104929, NM(30), SITE(69287), t104930, uint32_t(2)); }); }); Value P14_50241 = f126(K_50237, T4_50239, made(SHAPE(807), {g_50240}));
{ double e_50242 = 0.0;
for (; (e_50242 < 30.0); (e_50242 = (e_50242 + 1.0))) {
{
double a2_50243 = ({ double t104934 = ((e_50242 - 15.0) * 21.0); (t104934 + (9.0 * num(({ const Value t104932 = T4_50239; ({ const Value t104933[] = {Value(1.0), Value(e_50242)}; invoke(t104932, NM(126), SITE(69288), t104933, uint32_t(2)); }); })))); }); double h4_50244 = (17.0 + (12.0 * num(({ const Value t104935 = T4_50239; ({ const Value t104936[] = {Value(2.0), Value(e_50242)}; invoke(t104935, NM(126), SITE(69289), t104936, uint32_t(2)); }); })))); double w_50245 = (18.0 + (8.0 * num(({ const Value t104937 = T4_50239; ({ const Value t104938[] = {Value(3.0), Value(e_50242)}; invoke(t104937, NM(126), SITE(69290), t104938, uint32_t(2)); }); })))); Value q2_50246 = ({ const Value t104939 = T4_50239; ({ const Value t104940[] = {Value(4.0), Value(e_50242)}; invoke(t104939, NM(126), SITE(69291), t104940, uint32_t(2)); }); });
(void)({ const Value t104941 = P14_50241; ({ const Value t104942[] = {Value(a2_50243), Value((-3.0)), Value(w_50245), Value(h4_50244), (less(q2_50246, Value(0.5), 0) ? listed({Value(150.0), Value(92.0), Value(74.0)}) : (less(q2_50246, Value(0.8), 0) ? listed({Value(186.0), Value(176.0), Value(158.0)}) : listed({Value(132.0), Value(130.0), Value(126.0)})))}; invoke(t104941, NM(82), SITE(69292), t104942, uint32_t(5)); }); });
(void)({ const Value t104943 = P14_50241; ({ const Value t104944[] = {listed({listed({Value((a2_50243 - 0.5)), Value((h4_50244 - 3.4))}), listed({Value((a2_50243 + 3.0)), Value((h4_50244 + 3.0))}), listed({Value(((a2_50243 + w_50245) - 3.0)), Value((h4_50244 + 3.0))}), listed({Value(((a2_50243 + w_50245) + 0.5)), Value((h4_50244 - 3.4))})}), ({ const Value t104945 = P14_50241; ({ const Value t104946[] = {(less(q2_50246, Value(0.4), 0) ? G.COPPER2_575 : G.TILE_396)}; invoke(t104945, NM(249), SITE(69293), t104946, uint32_t(1)); }); })}; invoke(t104943, NM(245), SITE(69294), t104944, uint32_t(2)); }); });
(void)({ const Value t104947 = P14_50241; ({ const Value t104948[] = {Value((a2_50243 + 2.0)), Value(4.0), Value(4.0), Value(3.0), Value(4.6), Value(5.0), Value(1.8), Value(2.4), ({ Value t104949 = get(i_50238, NM(106), SITE(69295)); add(t104949, Value(e_50242)); }), made(SHAPE(1237), {Value(0.8)})}; invoke(t104947, NM(254), SITE(69296), t104948, uint32_t(10)); }); });
}
} }
(void)({ const Value t104950 = listed({listed({Value((-190.0)), Value(132.0), Value(0.0)}), listed({Value((-104.0)), Value(109.0), Value(1.0)}), listed({Value((-22.0)), Value(132.0), Value(2.0)}), listed({Value(70.0), Value(147.0), Value(0.0)}), listed({Value(168.0), Value(114.0), Value(3.0)})}); ({ const Value t104951[] = {Value(function(w7418, "", 1, {P14_50241}, 2))}; invoke(t104950, NM(21), SITE(69297), t104951, uint32_t(1)); }); });
return undefined;
}
// function 15855
Value w7441(const Call& c) { (void)c;   const double W8_50465 = num(c.fn->held_()[0]);  Value __50467 = c[0]; Value q2_50468 = c[1]; 
return listed({listed({Value(((-W8_50465) + ((num(q2_50468) * W8_50465) / 11.0))), Value(0.0)}), listed({Value(((-W8_50465) + ((num(q2_50468) * W8_50465) / 11.0))), Value(1.5)})});
}
// function 16497
Value w7497(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_50873 = c.fn->held_()[0];  Value _2_50874 = c[0]; Value e_50875 = c[1]; 
double a2_50876 = ({ double t106842 = (num(e_50875) / 30.0); (t106842 * G.TAU7_390); }); double r_50877 = ({ double t106847 = ({ double t106845 = (0.86 + ({ double t106844 = (0.14 * std::sin(((a2_50876 * 3.0) + (num(s2_50873) * 1.9)))); (t106844 * num(({ const Value t106843[] = {s2_50873, Value(41.0)}; call(G.hash_224, undefined, t106843, uint32_t(2)); }))); })); (t106845 + (0.1 * std::fabs(std::sin(num(add(Value((a2_50876 * 5.5)), s2_50873)))))); }); (t106847 + (0.05 * num(({ const Value t106846[] = {s2_50873, e_50875}; call(G.hash_224, undefined, t106846, uint32_t(2)); })))); });
return listed({Value(((std::cos(a2_50876) * 0.95) * r_50877)), Value((1.85 + ((std::sin(a2_50876) * ((std::sin(a2_50876) < 0.0) ? 0.95 : 1.2)) * r_50877)))});
}
// on13 16806
double f7534(Value X_51110, Value sd_51093, Value K_51084) { Globals& G = *now_; 
return ({ Value t107408 = ({ const Value t107405[] = {sd_51093, X_51110}; call(G.pit_586, undefined, t107405, uint32_t(2)); }); (num(t107408) * num(({ const Value t107406 = get(K_51084, NM(119), SITE(70759)); ({ const Value t107407[] = {X_51110, Value(function(w7535, "", 1, {}, 2))}; invoke(t107406, NM(302), SITE(70760), t107407, uint32_t(2)); }); }))); });
}
Value w7534(const Call& c) { (void)c; const Value sd_51093 = c.fn->held_()[0]; const Value K_51084 = c.fn->held_()[1]; return Value(f7534(c[0], sd_51093, K_51084)); }
// bikes 17931
Value w7608(const Call& c) { Globals& G = *now_; (void)c;     Value K_51395 = c[0]; Value q2_51396 = c[1]; Value T4_51397 = c[2]; 
Value P14_51398 = f126(K_51395, T4_51397, undefined);
(void)({ const Value t107948 = P14_51398; ({ const Value t107949[] = {listed({listed({listed({Value((-4.0)), Value(0.7)}), listed({Value(4.0), Value(0.7)})})}), get(P14_51398, NM(239), SITE(71123)), Value(1.2)}; invoke(t107948, NM(246), SITE(71124), t107949, uint32_t(3)); }); });
{ double e_51399 = 0.0;
for (; (e_51399 < 7.0); (e_51399 = (e_51399 + 1.0))) {
{
double a2_51400 = ((-3.6) + (e_51399 * 1.2));
(void)({ const Value t107951 = P14_51398; ({ const Value t107952[] = {Value((a2_51400 - 0.3)), Value(0.34), Value(0.33), null}; invoke(t107951, NM(231), SITE(71125), t107952, uint32_t(4)); }); });
(void)({ const Value t107953 = P14_51398; ({ const Value t107954[] = {Value((a2_51400 + 0.55)), Value(0.34), Value(0.33), null}; invoke(t107953, NM(231), SITE(71126), t107954, uint32_t(4)); }); });
(void)({ const Value t107955 = P14_51398; ({ const Value t107956[] = {listed({listed({listed({Value((a2_51400 - 0.3)), Value(0.34)}), listed({Value(a2_51400), Value(0.8)}), listed({Value((a2_51400 + 0.45)), Value(0.8)}), listed({Value((a2_51400 + 0.55)), Value(0.34)})}), listed({listed({Value(a2_51400), Value(0.8)}), listed({Value((a2_51400 + 0.2)), Value(0.34)}), listed({Value((a2_51400 + 0.45)), Value(0.8)})})}), ({ Value t107957 = listed({listed({Value(180.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(100.0), Value(150.0)}), listed({Value(200.0), Value(170.0), Value(70.0)})}); element(t107957, Jmod(e_51399, 3.0)); }), Value(1.2)}; invoke(t107955, NM(246), SITE(71127), t107956, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t107960 = ({ const Value t107958[] = {K_51395}; call(G.out_640, undefined, t107958, uint32_t(1)); }); !truthy(t107960) ? t107960 : ({ const Value t107959[] = {K_51395}; call(G.warm3_641, undefined, t107959, uint32_t(1)); }); }))) {
{
Value g_51401 = ({ const Value t107961[] = {K_51395, Value(60.0), Value(4.2), Value((num(({ const Value t107962 = T4_51397; ({ const Value t107963[] = {Value(1.0)}; invoke(t107962, NM(126), SITE(71128), t107963, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t107961, uint32_t(4)); });
(void)({ const Value t107964[] = {K_51395, q2_51396, ({ Value t107965 = get(q2_51396, NM(77), SITE(71129)); add(t107965, get(g_51401, NM(7), SITE(71130))); }), get(g_51401, NM(114), SITE(71131)), get(g_51401, NM(80), SITE(71132)), Value(1.0)}; call(G.cyc_643, undefined, t107964, uint32_t(6)); });
(void)({ const Value t107966[] = {K_51395, q2_51396, Value(({ Value t107968 = ({ Value t107967 = get(q2_51396, NM(77), SITE(71133)); add(t107967, get(g_51401, NM(7), SITE(71134))); }); (num(t107968) - (num(get(g_51401, NM(114), SITE(71135))) * 3.0)); })), get(g_51401, NM(114), SITE(71136)), get(g_51401, NM(80), SITE(71137)), Value(2.0)}; call(G.cyc_643, undefined, t107966, uint32_t(6)); });
}
}
return undefined;
}
// tram 18168
Value w7629(const Call& c) { Globals& G = *now_; (void)c;     Value K_51534 = c[0]; Value q2_51535 = c[1]; Value T4_51536 = c[2]; 
Value g_51537 = ({ const Value t108297[] = {K_51534, Value(190.0), Value(8.5), Value((num(({ const Value t108298 = T4_51536; ({ const Value t108299[] = {Value(1.0)}; invoke(t108298, NM(126), SITE(71323), t108299, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t108297, uint32_t(4)); }); Value X_51538 = ({ Value t108300 = get(q2_51535, NM(77), SITE(71324)); add(t108300, get(g_51537, NM(7), SITE(71325))); }); Value q1_51539 = ({ Value t108301 = listed({listed({Value(218.0), Value(180.0), Value(48.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(226.0), Value(224.0), Value(214.0)})}); element(t108301, Jmod(std::fabs(num(get(q2_51535, NM(110), SITE(71326)))), 3.0)); }); const Value t108302 = K_51534; needObject(t108302); Value c2_51540 = get(t108302, NM(128), SITE(71327)); double n3_51541 = 3.0; Value hold4_51542 = get(g_51537, NM(114), SITE(71328));
{ double e_51547 = 0.0;
for (; (e_51547 < n3_51541); (e_51547 = (e_51547 + 1.0))) {
{
double Xm_51548 = (num(X_51538) - ((e_51547 - 1.0) * 9.6)); const Value t108306 = listOf(({ const Value t108304 = T4_51536; ({ const Value t108305[] = {Value(Xm_51548)}; invoke(t108304, NM(53), SITE(71329), t108305, uint32_t(1)); }); })); Value x_51549 = element(t108306, 0.0); Value y_51550 = element(t108306, 1.0);
if ((less(x_51549, Value((num(get(get(K_51534, NM(82), SITE(71330)), NM(7), SITE(71331))) - 60.0)), 0) || less(x_51549, add(get(K_51534, NM(300), SITE(71332)), Value(60.0)), 1))) {
continue;
}
Value P14_51551 = ({ Value t108308 = ({ Obj* t108307 = object(3); copyInto(t108307, T4_51536); t108307->put(NM(7), x_51549); t108307->put(NM(8), y_51550); Value{t108307}; }); f126(K_51534, t108308, made(SHAPE(183), {hold4_51542})); }); bool front6_51552 = (e_51547 == 0.0);
(void)({ const Value t108309 = P14_51551; ({ const Value t108310[] = {listed({listed({Value((-4.6)), Value(0.35)}), listed({Value((-4.6)), Value(3.3)}), listed({Value((front6_51552 ? 3.9 : 4.6)), Value(3.3)}), listed({Value((front6_51552 ? 4.7 : 4.6)), Value(1.8)}), listed({Value((front6_51552 ? 4.7 : 4.6)), Value(0.35)})}), q1_51539}; invoke(t108309, NM(245), SITE(71333), t108310, uint32_t(2)); }); });
(void)({ const Value t108311 = P14_51551; ({ const Value t108312[] = {Value((-4.6)), Value(0.35), Value(9.2), Value(0.5), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(false)}; invoke(t108311, NM(82), SITE(71334), t108312, uint32_t(6)); }); });
(void)({ const Value t108313 = P14_51551; ({ const Value t108314[] = {Value((-4.1)), Value(1.5), Value(5.0), Value(1.0), Value(1.68), Value(0.0), Value(1.4), Value(1.3), Value(7.0), made(SHAPE(427), {Value(1.0)})}; invoke(t108313, NM(254), SITE(71335), t108314, uint32_t(10)); }); });
if (front6_51552) {
{
(void)({ const Value t108315 = P14_51551; ({ const Value t108316[] = {listed({listed({Value(3.95), Value(3.0)}), listed({Value(4.5), Value(1.85)}), listed({Value(4.3), Value(1.7)}), listed({Value(3.7), Value(1.7)}), listed({Value(3.7), Value(3.0)})}), listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t108315, NM(245), SITE(71336), t108316, uint32_t(2)); }); });
(void)({ const Value t108317 = P14_51551; ({ const Value t108318[] = {Value(4.6), Value(0.9), Value(2.4), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.5)}; invoke(t108317, NM(257), SITE(71337), t108318, uint32_t(6)); }); });
}
}
if ((e_51547 == 1.0)) {
(void)({ const Value t108319 = P14_51551; ({ const Value t108320[] = {listed({listed({listed({Value((-1.4)), Value(3.3)}), listed({Value(0.2), Value(4.4)}), listed({Value((-0.8)), Value(5.1)})})}), get(P14_51551, NM(239), SITE(71338)), Value(1.0)}; invoke(t108319, NM(246), SITE(71339), t108320, uint32_t(3)); }); });
}
}
} }
(void)({ c2_51540; undefined; });
const Value t108323 = listOf(({ const Value t108321 = T4_51536; ({ const Value t108322[] = {Value((num(get(q2_51535, NM(77), SITE(71340))) - 40.0))}; invoke(t108321, NM(53), SITE(71341), t108322, uint32_t(1)); }); })); Value a2_51543 = element(t108323, 0.0); Value y02_51544 = element(t108323, 1.0); const Value t108326 = listOf(({ const Value t108324 = T4_51536; ({ const Value t108325[] = {add(get(q2_51535, NM(77), SITE(71342)), Value(40.0))}; invoke(t108324, NM(53), SITE(71343), t108325, uint32_t(1)); }); })); Value b_51545 = element(t108326, 0.0); Value y12_51546 = element(t108326, 1.0);
(void)({ const Value t108327 = c2_51540; invoke(t108327, NM(159), SITE(71344), nullptr, uint32_t(0)); });
(void)({ const Value t108328 = c2_51540; ({ const Value t108329[] = {a2_51543, add(y02_51544, Value(0.5))}; invoke(t108328, NM(166), SITE(71345), t108329, uint32_t(2)); }); });
(void)({ const Value t108330 = c2_51540; ({ const Value t108331[] = {b_51545, add(y12_51546, Value(0.5))}; invoke(t108330, NM(165), SITE(71346), t108331, uint32_t(2)); }); });
(void)({ const Value t108334 = ({ const Value t108332 = T4_51536; ({ const Value t108333[] = {listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t108332, NM(161), SITE(71347), t108333, uint32_t(1)); }); }); set(c2_51540, NM(158), t108334, SITE(71348)); t108334; });
(void)({ const double t108335 = 1.0; set(c2_51540, NM(162), Value(t108335), SITE(71349)); t108335; });
(void)({ const Value t108336 = c2_51540; invoke(t108336, NM(163), SITE(71350), nullptr, uint32_t(0)); });
return undefined;
}
// roadworks 18469
Value w7652(const Call& c) { (void)c;     Value K_51714 = c[0]; Value q2_51715 = c[1]; Value T4_51716 = c[2]; 
Value P14_51717 = f126(K_51714, T4_51716, undefined);
{ double e_51718 = 0.0;
for (; (e_51718 < 7.0); (e_51718 = (e_51718 + 1.0))) {
{
double a2_51719 = ((-8.0) + (e_51718 * 2.6));
(void)({ const Value t108877 = P14_51717; ({ const Value t108878[] = {listed({listed({Value((a2_51719 - 0.24)), Value(0.0)}), listed({Value((a2_51719 - 0.06)), Value(0.7)}), listed({Value((a2_51719 + 0.06)), Value(0.7)}), listed({Value((a2_51719 + 0.24)), Value(0.0)})}), listed({Value(216.0), Value(92.0), Value(44.0)})}; invoke(t108877, NM(245), SITE(71714), t108878, uint32_t(2)); }); });
(void)({ const Value t108879 = P14_51717; ({ const Value t108880[] = {Value((a2_51719 - 0.14)), Value(0.3), Value(0.28), Value(0.14), listed({Value(236.0), Value(234.0), Value(226.0)}), Value(false)}; invoke(t108879, NM(82), SITE(71715), t108880, uint32_t(6)); }); });
}
} }
(void)({ const Value t108881 = P14_51717; ({ const Value t108882[] = {listed({listed({Value(3.3), Value(0.75)}), listed({Value(3.3), Value(1.75)}), listed({Value(4.3), Value(1.75)}), listed({Value(4.4), Value(1.25)}), listed({Value(5.2), Value(1.25)}), listed({Value(5.2), Value(1.85)}), listed({Value(7.1), Value(1.75)}), listed({Value(7.1), Value(0.75)})}), listed({Value(222.0), Value(180.0), Value(60.0)})}; invoke(t108881, NM(245), SITE(71716), t108882, uint32_t(2)); }); });
(void)({ const Value t108883 = P14_51717; ({ const Value t108884[] = {Value(4.4), Value(1.25), Value(0.5), Value(0.45), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t108883, NM(82), SITE(71717), t108884, uint32_t(5)); }); });
(void)({ const Value t108885 = P14_51717; ({ const Value t108886[] = {Value(3.4), Value(0.7), Value(0.7), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t108885, NM(231), SITE(71718), t108886, uint32_t(4)); }); });
(void)({ const Value t108887 = P14_51717; ({ const Value t108888[] = {Value(7.0), Value(0.7), Value(0.7), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t108887, NM(231), SITE(71719), t108888, uint32_t(4)); }); });
(void)({ const Value t108889 = P14_51717; ({ const Value t108890[] = {listed({listed({listed({Value(4.4), Value(1.7)}), listed({Value(4.4), Value(2.9)})}), listed({listed({Value(6.2), Value(1.7)}), listed({Value(6.2), Value(2.9)})}), listed({listed({Value(4.1), Value(2.9)}), listed({Value(6.5), Value(2.9)})})}), get(P14_51717, NM(239), SITE(71720)), Value(1.4)}; invoke(t108889, NM(246), SITE(71721), t108890, uint32_t(3)); }); });
if (less(get(get(K_51714, NM(171), SITE(71722)), NM(352), SITE(71723)), Value((-3.0)), 1)) {
{ double e_51720 = 0.0;
for (; (e_51720 < 3.0); (e_51720 = (e_51720 + 1.0))) {
(void)({ const Value t108892 = K_51714; ({ const Value t108893[] = {Value(({ double t108894 = (num(get(q2_51715, NM(77), SITE(71724))) - 6.0); (t108894 + (e_51720 * 3.1)); })), get(q2_51715, NM(108), SITE(71725)), ({ Obj* t108895 = object(8); copyInto(t108895, ({ const Value t108896 = K_51714; ({ const Value t108897[] = {({ Value t108898 = get(q2_51715, NM(110), SITE(71726)); add(t108898, Value(e_51720)); })}; invoke(t108896, NM(353), SITE(71727), t108897, uint32_t(1)); }); })); t108895->put(NM(130), TX(6628)); t108895->put(NM(131), TX(6628)); t108895->put(NM(143), Value(4.0)); t108895->put(NM(144), TX(6629)); t108895->put(NM(113), ({ Value t108899 = listed({TX(625), TX(61), TX(625)}); element(t108899, e_51720); })); t108895->put(NM(57), ({ Value t108900 = listed({TX(626), TX(623), TX(934)}); element(t108900, e_51720); })); t108895->put(NM(114), Value((truthy(double(i32(e_51720) & i32(1.0))) ? (-1.0) : 1.0))); Value{t108895}; })}; invoke(t108892, NM(125), SITE(71728), t108893, uint32_t(3)); }); });
} }
}
if ((std::sin((num(get(K_51714, NM(123), SITE(71729))) * 6.0)) > 0.0)) {
(void)({ const Value t108901 = P14_51717; ({ const Value t108902[] = {Value((-8.0)), Value(0.9), Value(3.0), listed({Value(255.0), Value(180.0), Value(50.0)}), Value(1.0), Value(0.7)}; invoke(t108901, NM(257), SITE(71730), t108902, uint32_t(6)); }); });
}
return undefined;
}
// function 21467
Value w7795(const Call& c) { (void)c;   const Value s2_52191 = c.fn->held_()[0];  Value o_52209 = c[0]; 
return Value((less(get(o_52209, NM(77), SITE(72785)), s2_52191, 0) && ({ Value t110113 = get(o_52209, NM(77), SITE(72786)); less(t110113, Value((num(s2_52191) - 130.0)), 1); })));
}
// test 22404
Value w7890(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52685 = c[0]; Value z0_52686 = c[1]; Value z_52687 = c[2]; Value h4_52688 = c[3]; Value list5_52689 = c[4]; Value gap3_52690 = c[5]; 
double slack_52691 = 99.0; double first3_52692 = 0.0;
Value us_52693 = ({ const Value t111255 = list5_52689; ({ const Value t111256[] = {Value(function(w7891, "", 1, {self}, 2))}; invoke(t111255, NM(355), SITE(73998), t111256, uint32_t(1)); }); }); Value back5_52694 = (({ Value t111263 = ({ Value t111261; t111261 = ({ const Value t111262 = us_52693; if (t111262.none()) goto L111260; get(t111262, NM(75), SITE(74001)); }); L111260: t111261; }); equal(t111263, ({ 0.0; undefined; })); }) ? Value(99.0) : add(({ Value t111259 = get(us_52693, NM(75), SITE(73999)); add(t111259, ({ const Value t111257 = self; ({ const Value t111258[] = {o_52685, Value((num(z_52687) - num(z0_52686)))}; invoke(t111257, NM(2520), SITE(74000), t111258, uint32_t(2)); }); })); }), Value(0.45)));
for (Walk t111264(list5_52689); t111264.next();) { Value e_52696 = t111264.now();
{
if ((!equal(e_52696, us_52693) && less(get(e_52696, NM(1138), SITE(74002)), back5_52694, 1))) {
continue;
}
bool free4_52697 = (({ double t111265 = (num(z_52687) - num(h4_52688)); (t111265 >= (num(add(get(e_52696, NM(96), SITE(74003)), gap3_52690)) - 0.01)); }) || ({ Value t111266 = add(z_52687, h4_52688); less(t111266, Value(((num(get(e_52696, NM(95), SITE(74004))) - num(gap3_52690)) + 0.01)), 2); })); bool up6_52698 = less(z_52687, Value((num(({ Value t111267 = get(e_52696, NM(95), SITE(74005)); add(t111267, get(e_52696, NM(96), SITE(74006))); })) / 2.0)), 1); double d_52699 = (up6_52698 ? (num(add(add(get(e_52696, NM(96), SITE(74007)), h4_52688), Value(0.05))) - num(z0_52686)) : (num(z0_52686) - ((num(get(e_52696, NM(95), SITE(74008))) - num(h4_52688)) - 0.05)));
if ((free4_52697 && (d_52699 <= 0.0))) {
continue;
}
if (free4_52697) {
{
double s2_52701 = ({ double t111272 = ({ Value t111270 = get(e_52696, NM(1138), SITE(74009)); (num(t111270) - num(({ const Value t111268 = self; ({ const Value t111269[] = {o_52685, Value(d_52699), Value((num(z_52687) - num(z0_52686)))}; invoke(t111268, NM(2757), SITE(74010), t111269, uint32_t(3)); }); }))); }); (t111272 - num(({ const Value t111271[] = {o_52685}; call(G.tailOf_789, undefined, t111271, uint32_t(1)); }))); });
if ((s2_52701 >= 0.0)) {
{
if ((s2_52701 < slack_52691)) {
(void)(slack_52691 = s2_52701);
}
continue;
}
}
}
}
if (equal(e_52696, us_52693)) {
return null;
}
double into2_52700 = (less(z_52687, z0_52686, 1) ? (((num(get(e_52696, NM(95), SITE(74011))) - num(h4_52688)) - 0.1) - num(z0_52686)) : (((num(z0_52686) - num(get(e_52696, NM(96), SITE(74012)))) - num(h4_52688)) - 0.1));
if ((into2_52700 <= 0.0)) {
return null;
}
(void)(first3_52692 = ({ double t111276 = first3_52692; Jmax(t111276, (({ Value t111275 = add(get(e_52696, NM(1139), SITE(74013)), Value(0.05)); (num(t111275) - num(({ const Value t111273 = self; ({ const Value t111274[] = {o_52685, Value(into2_52700), Value((num(z_52687) - num(z0_52686)))}; invoke(t111273, NM(2757), SITE(74014), t111274, uint32_t(3)); }); }))); }) + 0.06)); }));
}
}
(void)({ const double t111277 = first3_52692; set(self, NM(457), Value(t111277), SITE(74015)); t111277; });
return (((slack_52691 < 0.0) || ({ double t111278 = first3_52692; (t111278 > slack_52691); })) ? null : Value(slack_52691));
}
// slimmer 23395
Value w7971(const Call& c) { Globals& G = *now_; (void)c;     Value o_53209 = c[0]; 
return Value(less(({ const Value t112714[] = {o_53209}; call(G.halfOf_798, undefined, t112714, uint32_t(1)); }), Value(0.5), 0));
}
// balance 25012
Value w8142(const Call& c) { Globals& G = *now_; (void)c;     Value t_53828 = c[0]; 
return made(SHAPE(890), {listed({Value(0.42), Value((0.02 + (0.1 * num(({ const Value t114718[] = {Value((num(t_53828) * 3.0))}; call(G.sin2_844, undefined, t114718, uint32_t(1)); })))))}), listed({Value((-0.4)), Value((0.02 - (0.1 * num(({ const Value t114719[] = {Value((num(t_53828) * 3.0))}; call(G.sin2_844, undefined, t114719, uint32_t(1)); })))))}), Value((0.06 * num(({ const Value t114720[] = {Value((num(t_53828) * 3.0))}; call(G.sin2_844, undefined, t114720, uint32_t(1)); })))), Value(0.88)});
}
// function 29485
Value w8293(const Call& c) { (void)c;   const Value q3_54405 = c.fn->held_()[0]; const double mid5_54398 = num(c.fn->held_()[1]); const Value T4_54404 = c.fn->held_()[2]; const double far7_54406 = num(c.fn->held_()[3]);  Value q5_54419 = c[0]; 
return listed({q5_54419, get(f8291(q5_54419, q3_54405, mid5_54398, T4_54404, far7_54406), NM(470), SITE(78314))});
}
// function 29607
Value w8312(const Call& c) { (void)c;     Value a2_54458 = c[0]; 
return get(a2_54458, NM(977), SITE(78366));
}
// begin 29716
static Sleeper g8327(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_54500 = c[0]; 
Value p_54501 = get(self, NM(221), SITE(78552)); Value N8_54502 = get(S37_54500, NM(939), SITE(78553)); Value k_54503 = ({ const Value t116043 = S37_54500; ({ const Value t116044[] = {({ Obj* t116045 = object(8); copyInto(t116045, ({ const Value t116046 = S37_54500; ({ const Value t116047[] = {({ const Value t116048 = S37_54500; ({ const Value t116049[] = {TX(907), TX(886), TX(672), TX(714)}; invoke(t116048, NM(919), SITE(78554), t116049, uint32_t(4)); }); })}; invoke(t116046, NM(909), SITE(78555), t116047, uint32_t(1)); }); })); t116045->put(NM(57), ({ 0.0; undefined; })); t116045->put(NM(143), ({ const Value t116050 = S37_54500; ({ const Value t116051[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t116050, NM(919), SITE(78556), t116051, uint32_t(3)); }); })); t116045->put(NM(667), Value(0.0)); t116045->put(NM(141), Value(0.0)); t116045->put(NM(147), Value(0.0)); t116045->put(NM(654), ({ const Value t116052 = S37_54500; ({ const Value t116053[] = {TX(711), TX(6712), TX(1228), TX(74)}; invoke(t116052, NM(919), SITE(78557), t116053, uint32_t(4)); }); })); t116045->put(NM(135), Value(1.0)); Value{t116045}; }), get(p_54501, NM(864), SITE(78558)), get(G.IN_1049, NM(871), SITE(78559))}; invoke(t116043, NM(448), SITE(78560), t116044, uint32_t(3)); }); });
(void)({ const bool t116054 = true; set(k_54503, NM(431), Value(t116054), SITE(78561)); t116054; });
(void)({ const double t116055 = (-num(get(p_54501, NM(77), SITE(78562)))); set(k_54503, NM(114), Value(t116055), SITE(78563)); t116055; });
(void)({ const Value t116056 = k_54503; set(self, NM(2820), t116056, SITE(78564)); t116056; });
(void)({ const Value t116057 = S37_54500; ({ const Value t116058[] = {({ const Value t116059 = self; ({ const Value t116060[] = {S37_54500, k_54503}; invoke(t116059, NM(638), SITE(78565), t116060, uint32_t(2)); }); })}; invoke(t116057, NM(317), SITE(78566), t116058, uint32_t(1)); }); });
bool wide4_54504 = (({ Value t116061 = get(get(self, NM(2210), SITE(78567)), NM(96), SITE(78568)); (num(t116061) - num(get(get(self, NM(2210), SITE(78569)), NM(95), SITE(78570)))); }) > 12.5);

{ double i_54509 = 0.0; Value n3_54510 = (f8329(S37_54500) ? ({ const Value t116063 = S37_54500; ({ const Value t116064[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t116063, NM(919), SITE(78571), t116064, uint32_t(3)); }); }) : (wide4_54504 ? ({ const Value t116065 = S37_54500; ({ const Value t116066[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t116065, NM(919), SITE(78572), t116066, uint32_t(3)); }); }) : ({ const Value t116067 = S37_54500; ({ const Value t116068[] = {Value(0.0), Value(1.0), Value(1.0)}; invoke(t116067, NM(919), SITE(78573), t116068, uint32_t(3)); }); })));
for (; less(Value(i_54509), n3_54510, 0); (i_54509 = (i_54509 + 1.0))) {
(void)({ const Value t116069 = S37_54500; ({ const Value t116070[] = {({ const Value t116071 = self; ({ const Value t116072[] = {S37_54500, Value(true), Value(i_54509)}; invoke(t116071, NM(910), SITE(78574), t116072, uint32_t(3)); }); })}; invoke(t116069, NM(317), SITE(78575), t116070, uint32_t(1)); }); });
} }
if (wide4_54504) {
(void)({ const Value t116073 = S37_54500; ({ const Value t116074[] = {({ const Value t116075 = self; ({ const Value t116076[] = {S37_54500}; invoke(t116075, NM(552), SITE(78576), t116076, uint32_t(1)); }); })}; invoke(t116073, NM(317), SITE(78577), t116074, uint32_t(1)); }); });
}
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t116078 = S37_54500; ({ const Value t116079[] = {Value(({ Value t116082 = ({ const Value t116080 = S37_54500; ({ const Value t116081[] = {Value(40.0), Value(120.0)}; invoke(t116080, NM(115), SITE(78578), t116081, uint32_t(2)); }); }); (num(t116082) / std::sqrt(num(get(get(self, NM(873), SITE(78579)), NM(480), SITE(78580))))); }))}; invoke(t116078, NM(856), SITE(78581), t116079, uint32_t(1)); }); })});
if (truthy(({ const bool t116085 = (({ Value t116083 = f8330(S37_54500, k_54503); less(t116083, Value(f8328(wide4_54504, S37_54500)), 0); }) && !truthy(get(self, NM(2818), SITE(78582)))); !t116085 ? Value(t116085) : ({ const Value t116084 = get(self, NM(873), SITE(78583)); invoke(t116084, NM(2102), SITE(78584), nullptr, uint32_t(0)); }); }))) {
(void)({ const Value t116086 = S37_54500; ({ const Value t116087[] = {({ const Value t116088 = self; ({ const Value t116089[] = {S37_54500, Value(false)}; invoke(t116088, NM(910), SITE(78585), t116089, uint32_t(2)); }); })}; invoke(t116086, NM(317), SITE(78586), t116087, uint32_t(1)); }); });
}
}
} }
co_return undefined;
}
Value w8327(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8327(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29760
Value w8335(const Call& c) { (void)c;   const Value busy3_54515 = c.fn->held_()[0]; const Value S37_54511 = c.fn->held_()[1]; const Value T4_54517 = c.fn->held_()[2];   
return ({ const Value t116141 = call(busy3_54515, undefined, nullptr, uint32_t(0)); truthy(t116141) ? t116141 : Value(less(get(S37_54511, NM(122), SITE(78636)), T4_54517, 1)); });
}
// rear 30772
Value w8396(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_54779 = c[0]; Value i_54780 = c[1]; Value m3_54781 = c[2]; 
double x_54782 = ({ Value t117226 = get(g_54779, NM(77), SITE(79614)); (num(t117226) - (({ double t117225 = std::cos(num(get(g_54779, NM(602), SITE(79615)))); (t117225 * num(add(get(g_54779, NM(58), SITE(79616)), m3_54781))); }) / 2.0)); }); Value y_54783 = ({ const Value t117227[] = {Value((x_54782 - num(get(i_54780, NM(77), SITE(79617))))), Value(({ Value t117229 = get(g_54779, NM(854), SITE(79618)); (num(t117229) - (({ double t117228 = std::sin(num(get(g_54779, NM(602), SITE(79619)))); (t117228 * num(add(get(g_54779, NM(58), SITE(79620)), m3_54781))); }) / 2.0)); }))}; call(G.lat_1005, undefined, t117227, uint32_t(2)); });
return ({ const Value t117230[] = {Value(x_54782), y_54783, m3_54781, ({ const Value t117231[] = {g_54779}; call(G.width_1011, undefined, t117231, uint32_t(1)); }), get(g_54779, NM(602), SITE(79621))}; call(G.box3_1012, undefined, t117230, uint32_t(5)); });
}
// function 31319
Value w8434(const Call& c) { (void)c;     Value q2_54908 = c[0]; 
return Value(!truthy(get(q2_54908, NM(860), SITE(79991))));
}
// P8 34993
Value w8474(const Call& c) { Globals& G = *now_; (void)c;     Value id_55004 = c[0]; Value r_55005 = c[1]; Value o_55006 = c[2]; Value play_55007 = c[3]; 
return ({ const Value t118071 = G.PLAYS_1123; ({ const Value t118072[] = {({ Obj* t118073 = object(4); t118073->put(NM(49), id_55004); t118073->put(NM(126), r_55005); copyInto(t118073, o_55006); t118073->put(NM(890), play_55007); Value{t118073}; })}; invoke(t118071, NM(2), SITE(80259), t118072, uint32_t(1)); }); });
}
// function 35314
static Sleeper g8478(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55015 = c[0]; 
Value a2_55016 = ({ const Value t118100 = S37_55015; ({ const Value t118101[] = {TX(684), ({ const Value t118102 = S37_55015; ({ const Value t118103[] = {TX(12), TX(9)}; invoke(t118102, NM(919), SITE(80279), t118103, uint32_t(2)); }); })}; invoke(t118100, NM(920), SITE(80280), t118101, uint32_t(2)); }); });
if (truthy(({ const Value t118104 = S37_55015; ({ const Value t118105[] = {Value(0.5)}; invoke(t118104, NM(221), SITE(80281), t118105, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t118106 = a2_55016; ({ const Value t118107[] = {get(S37_55015, NM(7), SITE(80282))}; invoke(t118106, NM(918), SITE(80283), t118107, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t118108[] = {S37_55015, a2_55016, ({ const Value t118109 = S37_55015; ({ const Value t118110[] = {Value(3.0), Value(9.0)}; invoke(t118109, NM(115), SITE(80284), t118110, uint32_t(2)); }); })}; call(G.idle_6072, undefined, t118108, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t118111 = a2_55016; ({ const Value t118112[] = {Value((equal(get(a2_55016, NM(100), SITE(80285)), TX(12)) ? 1.0 : (-1.0)))}; invoke(t118111, NM(924), SITE(80286), t118112, uint32_t(1)); }); })});
co_return undefined;
}
Value w8478(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8478(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35515
static Sleeper g8494(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55069 = c[0]; 
Value o_55070 = ({ const Value t118496 = S37_55069; ({ const Value t118497[] = {TX(684)}; invoke(t118496, NM(920), SITE(80569), t118497, uint32_t(1)); }); }); Value k_55071 = ({ const Value t118498[] = {S37_55069}; call(G.breed_1128, undefined, t118498, uint32_t(1)); }); Value d_55072 = ({ const Value t118499 = S37_55069; ({ const Value t118500[] = {k_55071, o_55070}; invoke(t118499, NM(921), SITE(80570), t118500, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t118501 = o_55070; ({ const Value t118502[] = {get(S37_55069, NM(7), SITE(80571)), get(S37_55069, NM(108), SITE(80572))}; invoke(t118501, NM(918), SITE(80573), t118502, uint32_t(2)); }); })});
(void)({ const bool t118503 = true; set(d_55072, NM(923), Value(t118503), SITE(80574)); t118503; });
(void)(co_await Each{({ const Value t118504 = o_55070; ({ const Value t118505[] = {TX(789), Value(2.2)}; invoke(t118504, NM(922), SITE(80575), t118505, uint32_t(2)); }); })});
(void)({ const bool t118506 = true; set(d_55072, NM(470), Value(t118506), SITE(80576)); t118506; });
(void)({ const bool t118507 = false; set(d_55072, NM(926), Value(t118507), SITE(80577)); t118507; });
double t_55073 = 90.0;
Value buy2_55074 = ({ const Value t118508 = S37_55069; ({ const Value t118509[] = {({ const Value t118510 = o_55070; ({ const Value t118511[] = {({ const Value t118512 = S37_55069; ({ const Value t118513[] = {Value(16.0), Value(40.0)}; invoke(t118512, NM(115), SITE(80578), t118513, uint32_t(2)); }); })}; invoke(t118510, NM(360), SITE(80579), t118511, uint32_t(1)); }); })}; invoke(t118508, NM(317), SITE(80580), t118509, uint32_t(1)); }); });
while (((t_55073 > 0.0) && !truthy(get(buy2_55074, NM(860), SITE(80581))))) {
{
Value s2_55075 = ({ const Value t118514 = S37_55069; ({ const Value t118515[] = {Value(2.0), Value(6.0)}; invoke(t118514, NM(115), SITE(80582), t118515, uint32_t(2)); }); });
(void)(t_55073 = (t_55073 - num(s2_55075)));
Value m3_55076 = ({ const Value t118516 = S37_55069; ({ const Value t118517[] = {TX(178), TX(6731), TX(2724), TX(4409), TX(2755), (truthy(({ const Value t118518 = S37_55069; ({ const Value t118519[] = {Value(0.3)}; invoke(t118518, NM(221), SITE(80583), t118519, uint32_t(1)); }); })) ? TX(6732) : TX(178))}; invoke(t118516, NM(919), SITE(80584), t118517, uint32_t(6)); }); });
(void)({ const bool t118520 = equal(m3_55076, TX(2724)); set(d_55072, NM(764), Value(t118520), SITE(80585)); t118520; });
(void)({ const double t118521 = (equal(m3_55076, TX(4409)) ? 1.0 : 0.0); set(d_55072, NM(761), Value(t118521), SITE(80586)); t118521; });
if (equal(m3_55076, TX(6731))) {
(void)({ const Value t118522[] = {S37_55069, d_55072}; call(G.bark_1129, undefined, t118522, uint32_t(2)); });
}
if (equal(m3_55076, TX(2755))) {
(void)({ const Value t118523 = S37_55069; ({ const Value t118524[] = {TX(1146), Value((-24.0)), d_55072}; invoke(t118523, NM(902), SITE(80587), t118524, uint32_t(3)); }); });
}
if (equal(m3_55076, TX(6732))) {
(void)({ const Value t118525 = S37_55069; ({ const Value t118526[] = {TX(6732), Value((-18.0)), d_55072}; invoke(t118525, NM(902), SITE(80588), t118526, uint32_t(3)); }); });
}
if (truthy(({ const Value t118527 = S37_55069; ({ const Value t118528[] = {Value(0.4)}; invoke(t118527, NM(221), SITE(80589), t118528, uint32_t(1)); }); }))) {
(void)({ const double t118529 = (-num(get(d_55072, NM(114), SITE(80590)))); set(d_55072, NM(114), Value(t118529), SITE(80591)); t118529; });
}
(void)(co_await Each{({ const Value t118530 = S37_55069; ({ const Value t118531[] = {s2_55075}; invoke(t118530, NM(856), SITE(80592), t118531, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t118532 = S37_55069; ({ const Value t118533[] = {Value(function(w8495, "", 0, {buy2_55074}, 2)), Value(60.0)}; invoke(t118532, NM(935), SITE(80593), t118533, uint32_t(2)); }); })});
(void)({ const bool t118534 = false; set(d_55072, NM(764), Value(t118534), SITE(80594)); t118534; });
(void)({ const double t118535 = 0.0; set(d_55072, NM(761), Value(t118535), SITE(80595)); t118535; });
(void)({ const double t118536 = 14.0; set(d_55072, NM(754), Value(t118536), SITE(80596)); t118536; });
(void)({ const Value t118537[] = {S37_55069, d_55072, Value((-20.0))}; call(G.bark_1129, undefined, t118537, uint32_t(3)); });
(void)({ const Value t118538 = S37_55069; ({ const Value t118539[] = {TX(6733), Value((-28.0)), d_55072, Value(1.2)}; invoke(t118538, NM(902), SITE(80597), t118539, uint32_t(4)); }); });
(void)({ const double t118540 = 1.0; set(o_55070, NM(145), Value(t118540), SITE(80598)); t118540; });
(void)(co_await Each{({ const Value t118541 = o_55070; ({ const Value t118542[] = {get(S37_55069, NM(7), SITE(80599)), get(S37_55069, NM(108), SITE(80600))}; invoke(t118541, NM(918), SITE(80601), t118542, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118543 = o_55070; ({ const Value t118544[] = {TX(789), Value(2.0)}; invoke(t118543, NM(922), SITE(80602), t118544, uint32_t(2)); }); })});
(void)({ const bool t118546 = ({ const bool t118545 = false; set(d_55072, NM(923), Value(t118545), SITE(80603)); t118545; }); set(d_55072, NM(470), Value(t118546), SITE(80604)); t118546; });
(void)({ const bool t118547 = true; set(d_55072, NM(926), Value(t118547), SITE(80605)); t118547; });
(void)(co_await Each{({ const Value t118548 = o_55070; invoke(t118548, NM(924), SITE(80606), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8494(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8494(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35622
static Sleeper g8501(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55092 = c[0]; 
Value s2_55093 = ({ const Value t118666 = S37_55092; ({ const Value t118667[] = {TX(12), TX(9)}; invoke(t118666, NM(919), SITE(80697), t118667, uint32_t(2)); }); }); Value a2_55094 = ({ const Value t118668 = S37_55092; ({ const Value t118669[] = {({ const Value t118670 = S37_55092; ({ const Value t118671[] = {TX(672), TX(886), TX(718)}; invoke(t118670, NM(919), SITE(80698), t118671, uint32_t(3)); }); }), s2_55093}; invoke(t118668, NM(920), SITE(80699), t118669, uint32_t(2)); }); });
(void)({ const double t118672 = 1.0; set(a2_55094, NM(141), Value(t118672), SITE(80700)); t118672; });
(void)({ const double t118673 = 1.0; set(a2_55094, NM(140), Value(t118673), SITE(80701)); t118673; });
(void)({ const Value t118676 = ({ const Value t118674 = S37_55092; ({ const Value t118675[] = {TX(962), TX(963), TX(2190)}; invoke(t118674, NM(919), SITE(80702), t118675, uint32_t(3)); }); }); set(a2_55094, NM(130), t118676, SITE(80703)); t118676; });
(void)({ const Value t118677 = S37_55092; ({ const Value t118678[] = {TX(1162), Value((-26.0)), a2_55094}; invoke(t118677, NM(902), SITE(80704), t118678, uint32_t(3)); }); });
if (truthy(({ const Value t118679 = S37_55092; ({ const Value t118680[] = {Value(0.5)}; invoke(t118679, NM(221), SITE(80705), t118680, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t118681 = a2_55094; ({ const Value t118682[] = {get(S37_55092, NM(7), SITE(80706)), get(S37_55092, NM(108), SITE(80707)), made(SHAPE(181), {Value(2.8)})}; invoke(t118681, NM(918), SITE(80708), t118682, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t118683 = a2_55094; ({ const Value t118684[] = {({ const Value t118685 = S37_55092; ({ const Value t118686[] = {TX(1040), TX(510), TX(730), TX(765)}; invoke(t118685, NM(919), SITE(80709), t118686, uint32_t(4)); }); }), ({ const Value t118687 = S37_55092; ({ const Value t118688[] = {Value(3.0), Value(6.0)}; invoke(t118687, NM(115), SITE(80710), t118688, uint32_t(2)); }); })}; invoke(t118683, NM(922), SITE(80711), t118684, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118689 = a2_55094; ({ const Value t118690[] = {TX(762), Value(3.0)}; invoke(t118689, NM(922), SITE(80712), t118690, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t118691 = a2_55094; ({ const Value t118692[] = {Value((equal(s2_55093, TX(12)) ? 1.0 : (-1.0))), made(SHAPE(181), {Value(2.8)})}; invoke(t118691, NM(924), SITE(80713), t118692, uint32_t(2)); }); })});
co_return undefined;
}
Value w8501(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8501(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// z 37454
Value w8631(const Call& c) { (void)c;   const Value g_55499 = c.fn->held_()[0];   
return Value(f8629(g_55499));
}
// near3 37583
Value w8648(const Call& c) { Globals& G = *now_; (void)c;     Value g_55549 = c[0]; Value s2_55550 = c[1]; Value z_55551 = c[2]; Value w_55552 = c[3]; Value more7_55553 = c[4]; 
double X_55554 = (num(s2_55550) - num(get(g_55549, NM(77), SITE(82446)))); double Y_55555 = ({ double t120994 = (30.0 - num(z_55551)); (t120994 - num(get(g_55549, NM(854), SITE(82447)))); }); Value a2_55556 = ({ const Value t120995 = get(g_55549, NM(602), SITE(82448)); truthy(t120995) ? t120995 : Value(0.0); }); double c2_55557 = std::cos(num(a2_55556)); double q2_55558 = std::sin(num(a2_55556));
return Value((less(({ const Value t120996[] = {Value(((Y_55555 * c2_55557) - (X_55554 * q2_55558)))}; call(G.abs7_1162, undefined, t120996, uint32_t(1)); }), w_55552, 0) && ({ Value t120998 = ({ const Value t120997[] = {Value(((X_55554 * c2_55557) + (Y_55555 * q2_55558)))}; call(G.abs7_1162, undefined, t120997, uint32_t(1)); }); less(t120998, add(Value((num(get(g_55549, NM(58), SITE(82449))) / 2.0)), more7_55553), 0); })));
}
// pace 37757
Value w8673(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value N8_55619 = get(self, NM(939), SITE(82756)); Value H6_55620 = listed({listed({Value(0.0), Value(0.16)}), listed({Value(4.0), Value(0.1)}), listed({Value(6.0), Value(0.36)}), listed({Value(8.0), Value(0.72)}), listed({Value(10.0), Value(0.78)}), listed({Value(12.5), Value(1.0)}), listed({Value(14.5), Value(0.82)}), listed({Value(17.5), Value(0.86)}), listed({Value(20.0), Value(0.55)}), listed({Value(22.0), Value(0.3)}), listed({Value(24.0), Value(0.16)})}); double h4_55621 = Jmod(num(({ const Value t121264 = get(N8_55619, NM(102), SITE(82757)); !t121264.none() ? t121264 : Value(13.0); })), 24.0); Value i_55622 = ({ const Value t121265 = H6_55620; ({ const Value t121266[] = {Value(function(w8674, "", 1, {Value(h4_55621)}, 2))}; invoke(t121265, NM(500), SITE(82758), t121266, uint32_t(1)); }); }); const Value t121267 = listOf(element(H6_55620, (num(i_55622) - 1.0))); Value a2_55623 = element(t121267, 0.0); Value p_55624 = element(t121267, 1.0); const Value t121268 = listOf(element(H6_55620, i_55622)); Value b_55625 = element(t121268, 0.0); Value q2_55626 = element(t121268, 1.0); double c2_55627 = (Jmod((num(({ const Value t121272 = ({ Value t121270; t121270 = ({ const Value t121271 = get(self, NM(929), SITE(82759)); if (t121271.none()) goto L121269; get(t121271, NM(106), SITE(82760)); }); L121269: t121270; }); truthy(t121272) ? t121272 : Value(1.0); })) * 7919.0), 101.0) / 100.0);
return ({ const Value t121273[] = {Value(({ double t121280 = (({ Value t121278 = add(p_55624, Value(({ double t121275 = ({ double t121274 = (num(q2_55626) - num(p_55624)); (t121274 * (h4_55621 - num(a2_55623))); }); (t121275 / (num(b_55625) - num(a2_55623))); }))); (num(t121278) * num(({ const Value t121277 = ({ Value t121276 = made(SHAPE(1466), {Value(0.8), Value(0.85), Value(0.85), Value(1.05), Value(1.05)}); element(t121276, get(N8_55619, NM(78), SITE(82761))); }); truthy(t121277) ? t121277 : Value(1.0); }))); }) * (0.78 + (0.44 * c2_55627))); (t121280 * (truthy(({ const bool t121279 = less(get(N8_55619, NM(103), SITE(82762)), Value(0.3), 1); t121279 ? Value(t121279) : get(N8_55619, NM(243), SITE(82763)); })) ? 0.75 : 1.0)); })), Value(0.08), Value(1.15)}; call(G.clamp6_1166, undefined, t121273, uint32_t(3)); });
}
// box 38101
Value w8748(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_55867 = c.fn->held_()[0]; const Value X_55869 = c.fn->held_()[1]; const Value Y_55870 = c.fn->held_()[2]; const Value m3_55865 = c.fn->held_()[3]; const Value line8_55866 = c.fn->held_()[4]; const Value x_55863 = c.fn->held_()[5]; const Value d_55868 = c.fn->held_()[6]; const Value y_55864 = c.fn->held_()[7];  Value u_55873 = c[0]; Value v_55874 = c[1]; Value w_55875 = c[2]; Value h4_55876 = c[3]; Value col_55877 = c[4]; Value t121863 = c[5]; if (t121863.undef()) t121863 = Value(true); Value ink_55878 = t121863; 
(void)({ const Value t121864 = c2_55867; invoke(t121864, NM(159), SITE(83291), nullptr, uint32_t(0)); });
(void)({ const Value t121865 = c2_55867; ({ const Value t121866[] = {({ const Value t121867[] = {f8746(u_55873, x_55863, m3_55865, d_55868), f8746(add(u_55873, w_55875), x_55863, m3_55865, d_55868)}; call(G.min8_1160, undefined, t121867, uint32_t(2)); }), Value(f8747(add(v_55874, h4_55876), y_55864, m3_55865)), Value((num(({ const Value t121868[] = {w_55875}; call(G.abs7_1162, undefined, t121868, uint32_t(1)); })) * num(m3_55865))), Value((num(h4_55876) * num(m3_55865)))}; invoke(t121865, NM(214), SITE(83292), t121866, uint32_t(4)); }); });
(void)({ const Value t121869 = col_55877; set(c2_55867, NM(25), t121869, SITE(83293)); t121869; });
(void)({ const Value t121870 = c2_55867; invoke(t121870, NM(161), SITE(83294), nullptr, uint32_t(0)); });
if (truthy(ink_55878)) {
{
(void)({ const Value t121871 = line8_55866; set(c2_55867, NM(158), t121871, SITE(83295)); t121871; });
(void)({ const double t121872 = 0.8; set(c2_55867, NM(162), Value(t121872), SITE(83296)); t121872; });
(void)({ const Value t121873 = c2_55867; invoke(t121873, NM(163), SITE(83297), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// poly 38112
Value w8749(const Call& c) { (void)c;   const Value c2_55867 = c.fn->held_()[0]; const Value X_55869 = c.fn->held_()[1]; const Value Y_55870 = c.fn->held_()[2]; const Value line8_55866 = c.fn->held_()[3]; const Value x_55863 = c.fn->held_()[4]; const Value m3_55865 = c.fn->held_()[5]; const Value d_55868 = c.fn->held_()[6]; const Value y_55864 = c.fn->held_()[7];  Value p_55879 = c[0]; Value col_55880 = c[1]; Value t121874 = c[2]; if (t121874.undef()) t121874 = Value(true); Value ink_55881 = t121874; 
(void)({ const Value t121875 = c2_55867; invoke(t121875, NM(159), SITE(83298), nullptr, uint32_t(0)); });
(void)({ const Value t121876 = p_55879; ({ const Value t121877[] = {Value(function(w8750, "", 2, {c2_55867, X_55869, Y_55870, x_55863, m3_55865, d_55868, y_55864}, 2))}; invoke(t121876, NM(21), SITE(83299), t121877, uint32_t(1)); }); });
(void)({ const Value t121878 = c2_55867; invoke(t121878, NM(164), SITE(83300), nullptr, uint32_t(0)); });
if (truthy(col_55880)) {
{
(void)({ const Value t121879 = col_55880; set(c2_55867, NM(25), t121879, SITE(83301)); t121879; });
(void)({ const Value t121880 = c2_55867; invoke(t121880, NM(161), SITE(83302), nullptr, uint32_t(0)); });
}
}
if (truthy(ink_55881)) {
{
(void)({ const Value t121881 = line8_55866; set(c2_55867, NM(158), t121881, SITE(83303)); t121881; });
(void)({ const double t121882 = 0.8; set(c2_55867, NM(162), Value(t121882), SITE(83304)); t121882; });
(void)({ const Value t121883 = c2_55867; invoke(t121883, NM(163), SITE(83305), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 39739
Value w8851(const Call& c) { (void)c;   const Value w_56585 = c.fn->held_()[0]; const double s2_56591 = num(c.fn->held_()[1]);  Value d_56594 = c[0]; 
Value q3_56595 = ({ const Value t123337 = w_56585; ({ const Value t123338[] = {add(Value(s2_56591), d_56594)}; invoke(t123337, NM(116), SITE(84230), t123338, uint32_t(1)); }); });
return Value(((equal(get(q3_56595, NM(115), SITE(84231)), Value(1.0)) && equal(get(q3_56595, NM(235), SITE(84232)), Value(1.0))) && less(get(q3_56595, NM(1308), SITE(84233)), Value(0.1), 0)));
}
// lineTo 40048
Value w8880(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_56724 = c[0]; Value y_56725 = c[1]; 
if (!truthy(get(self, NM(554), SITE(84545)))) {
return ({ const Value t123619 = self; ({ const Value t123620[] = {x_56724, y_56725}; invoke(t123619, NM(166), SITE(84546), t123620, uint32_t(2)); }); });
}
const Value t123621 = listOf(get(self, NM(53), SITE(84547))); Value a2_56726 = element(t123621, 0.0); Value b_56727 = element(t123621, 1.0); double n3_56728 = Jmax(1.0, std::ceil((({ double t123622 = (num(x_56724) - num(a2_56726)); Jhypot(t123622, (num(y_56725) - num(b_56727))); }) / 3.0)));
{ double e_56729 = 1.0;
for (; (e_56729 <= n3_56728); (e_56729 = (e_56729 + 1.0))) {
(void)({ const Value t123624 = get(self, NM(554), SITE(84548)); ({ const Value t123625[] = {listed({add(a2_56726, Value((({ double t123626 = (num(x_56724) - num(a2_56726)); (t123626 * e_56729); }) / n3_56728))), add(b_56727, Value((({ double t123627 = (num(y_56725) - num(b_56727)); (t123627 * e_56729); }) / n3_56728)))})}; invoke(t123624, NM(2), SITE(84549), t123625, uint32_t(1)); }); });
} }
return undefined;
}
// chain 46137
Value w9042(const Call& c) { Globals& G = *now_; (void)c;      
return G.chain_1520;
}
// torquecase 46176
Value w9081(const Call& c) { Globals& G = *now_; (void)c;      
return G.torquecase_1548;
}
// times 46214
Value w9087(const Call& c) { (void)c;     Value c2_57219 = c[0]; Value k_57220 = c[1]; 
return listed({Value((num(element(c2_57219, 0.0)) * num(k_57220))), Value((num(element(c2_57219, 1.0)) * num(k_57220))), Value((num(element(c2_57219, 2.0)) * num(k_57220)))});
}
// by3 46270
Value f9100(Value f3_57258, Value l_57256) { 
return ({ const Value t124646 = l_57256; ({ const Value t124647[] = {f3_57258}; invoke(t124646, NM(52), SITE(85082), t124647, uint32_t(1)); }); });
}
// strips 46322
Value w9115(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_57305 = c[0]; Value b_57306 = c[1]; 
Value out10_57307 = Value(array()); Value w_57308 = get(self, NM(4), SITE(85142));
if (truthy(get(w_57308, NM(92), SITE(85143)))) {
return out10_57307;
}
for (Walk t124747(({ const Value t124749 = self; ({ const Value t124750[] = {a2_57305, b_57306}; invoke(t124749, NM(353), SITE(85147), t124750, uint32_t(2)); }); })); t124747.next();) { const Value t124748 = t124747.now(); needObject(t124748); Value x02_57318 = get(t124748, NM(95), SITE(85144)); Value x12_57319 = get(t124748, NM(96), SITE(85145)); Value k_57320 = get(t124748, NM(135), SITE(85146));
{
if ((equal(get(k_57320, NM(56), SITE(85148)), TX(28)) || equal(get(k_57320, NM(56), SITE(85149)), TX(194)))) {
continue;
}
Value Q2_57321 = ({ const Value t124751 = w_57308; ({ const Value t124752[] = {Value((num(add(x02_57318, x12_57319)) / 2.0))}; invoke(t124751, NM(116), SITE(85150), t124752, uint32_t(1)); }); }); Value h4_57322 = Value(function(w9117, "h4", 1, {k_57320, self}, 2)); bool tar5_57323 = (!equal(get(k_57320, NM(56), SITE(85151)), TX(32)) && !equal(get(k_57320, NM(56), SITE(85152)), TX(1751))); Value younger_57324 = ({ const Value t124753 = element(get(get(self, NM(830), SITE(85153)), NM(1273), SITE(85154)), 0.0); ({ const Value t124754[] = {Value(function(w9118, "", 2, {k_57320}, 2))}; invoke(t124753, NM(16), SITE(85155), t124754, uint32_t(1)); }); });
bool half5_57325 = (equal(get(k_57320, NM(56), SITE(85156)), TX(38)) || (((tar5_57323 && less(get(Q2_57321, NM(115), SITE(85157)), Value(1.9), 1)) && equal(get(k_57320, NM(56), SITE(85158)), TX(6926))) && less(({ const Value t124755[] = {Value(0.0)}; call(h4_57322, undefined, t124755, uint32_t(1)); }), Value(0.5), 0)));
if (half5_57325) {
{
(void)({ Value t124758 = Value(function(w9119, "", 1, {w_57308}, 2)); Value t124759 = Value(function(w9120, "", 0, {}, 2)); Value t124760 = ({ const Value t124756 = younger_57324; ({ const Value t124757[] = {Value(function(w9121, "", 1, {}, 2))}; invoke(t124756, NM(16), SITE(85159), t124757, uint32_t(1)); }); }); f9116(x02_57318, x12_57319, t124758, t124759, t124760, made(SHAPE(1509), {Value(1.0)}), a2_57305, b_57306, out10_57307); });
}
}
if (less(get(Q2_57321, NM(505), SITE(85160)), Value(0.5), 1)) {
{
for (Walk t124761(({ const Value t124763 = self; ({ const Value t124764[] = {x02_57318, x12_57319, Value((-1.0))}; invoke(t124763, NM(353), SITE(85164), t124764, uint32_t(3)); }); })); t124761.next();) { const Value t124762 = t124761.now(); needObject(t124762); Value y02_57331 = get(t124762, NM(95), SITE(85161)); Value y12_57332 = get(t124762, NM(96), SITE(85162)); Value t_57333 = get(t124762, NM(135), SITE(85163));
if ((!equal(get(t_57333, NM(56), SITE(85165)), TX(28)) && !equal(get(t_57333, NM(56), SITE(85166)), TX(194)))) {
(void)({ Value t124767 = Value(function(w9122, "", 1, {w_57308}, 2)); Value t124768 = Value(function(w9123, "", 1, {w_57308}, 2)); Value t124769 = ({ const Value t124765 = get(t_57333, NM(291), SITE(85167)); ({ const Value t124766[] = {Value(function(w9124, "", 2, {k_57320}, 2))}; invoke(t124765, NM(16), SITE(85168), t124766, uint32_t(1)); }); }); f9116(y02_57331, y12_57332, t124767, t124768, t124769, made(SHAPE(318), {Value(1.0)}), a2_57305, b_57306, out10_57307); });
}
}
}
}
}
}
{ Value K_57338 = ({ const Value t124771[] = {Value(((num(a2_57305) - 60.0) / 1000.0))}; call(G.floor4_1342, undefined, t124771, uint32_t(1)); });
for (; ({ double t124772 = (num(K_57338) * 1000.0); less(Value(t124772), add(b_57306, Value(60.0)), 0); }); (K_57338 = Value((num(K_57338) + 1.0)))) {
for (Walk t124773(get(({ const Value t124774 = self; ({ const Value t124775[] = {Value(((num(K_57338) * 1000.0) + 1.0))}; invoke(t124774, NM(1361), SITE(85169), t124775, uint32_t(1)); }); }), NM(72), SITE(85170))); t124773.next();) { Value i_57339 = t124773.now();
if ((({ Value t124776 = get(i_57339, NM(77), SITE(85171)); less(t124776, Value((num(K_57338) * 1000.0)), 3); }) && ({ Value t124777 = get(i_57339, NM(77), SITE(85172)); less(t124777, Value(((num(K_57338) * 1000.0) + 1000.0)), 0); }))) {
{
Value q2_57340 = ({ const Value t124778 = w_57308; ({ const Value t124779[] = {get(i_57339, NM(77), SITE(85173))}; invoke(t124778, NM(116), SITE(85174), t124779, uint32_t(1)); }); }); double g_57341 = (0.55 + (0.45 * num(({ const Value t124780 = self; ({ const Value t124781[] = {Value(46.0), ({ const Value t124782[] = {get(i_57339, NM(77), SITE(85175))}; call(G.round5_1343, undefined, t124782, uint32_t(1)); })}; invoke(t124780, NM(182), SITE(85176), t124781, uint32_t(2)); }); }))));
for (Walk t124783(listed({Value(1.0), Value((-1.0))})); t124783.next();) { Value side7_57342 = t124783.now();
{ double l_57343 = 0.0;
for (; ({ double t124786 = l_57343; less(Value(t124786), ({ const Value t124785[] = {q2_57340, side7_57342}; call(G.lanesOf_239, undefined, t124785, uint32_t(2)); }), 0); }); (l_57343 = (l_57343 + 1.0))) {
{
Value o_57344 = ({ const Value t124787 = self; ({ const Value t124788[] = {get(i_57339, NM(77), SITE(85177)), side7_57342, Value(l_57343)}; invoke(t124787, NM(519), SITE(85178), t124788, uint32_t(3)); }); });
if (equal(o_57344, null)) {
continue;
}
double e_57345 = ({ Value t124789 = get(i_57339, NM(77), SITE(85179)); (num(t124789) - (num(side7_57342) * 8.8)); }); double f3_57346 = ({ Value t124793 = get(i_57339, NM(77), SITE(85180)); (num(t124793) - (num(side7_57342) * (34.0 + (22.0 * num(({ const Value t124790 = self; ({ const Value t124791[] = {Value(47.0), ({ const Value t124792[] = {get(i_57339, NM(77), SITE(85181))}; call(G.round5_1343, undefined, t124792, uint32_t(1)); }), side7_57342}; invoke(t124790, NM(182), SITE(85182), t124791, uint32_t(3)); }); })))))); }); Value p_57347 = ({ const Value t124794[] = {Value(e_57345), Value(f3_57346)}; call(G.min9_1344, undefined, t124794, uint32_t(2)); }); Value r_57348 = ({ const Value t124795[] = {Value(e_57345), Value(f3_57346)}; call(G.max9_1345, undefined, t124795, uint32_t(2)); }); double fa_57349 = (less(side7_57342, Value(0.0), 1) ? 0.0 : 1.0); double fb2_57350 = (1.0 - fa_57349);
for (Walk t124796(listed({Value((-G.TRACK_255)), Value(G.TRACK_255)})); t124796.next();) { Value u_57351 = t124796.now();
(void)({ Value t124797 = Value(function(w9125, "", 0, {o_57344, u_57351}, 2)); Value t124798 = Value(function(w9126, "", 0, {o_57344, u_57351}, 2)); Value t124799 = listed({Value((1.0 - (0.2 * g_57341))), Value((1.0 - (0.2 * g_57341))), Value((1.0 - (0.19 * g_57341)))}); f9116(p_57347, r_57348, t124797, t124798, t124799, made(SHAPE(1510), {Value(fa_57349), Value(fb2_57350), p_57347, r_57348, add(add(get(i_57339, NM(77), SITE(85183)), TX(2100)), side7_57342)}), a2_57305, b_57306, out10_57307); });
}
(void)({ Value t124800 = Value(function(w9127, "", 0, {o_57344}, 2)); Value t124801 = Value(function(w9128, "", 0, {o_57344}, 2)); Value t124802 = listed({Value((1.0 - (0.11 * g_57341))), Value((1.0 - (0.12 * g_57341))), Value((1.0 - (0.13 * g_57341)))}); f9116(p_57347, r_57348, t124800, t124801, t124802, made(SHAPE(1510), {Value(fa_57349), Value(fb2_57350), p_57347, r_57348, add(add(get(i_57339, NM(77), SITE(85184)), TX(1389)), side7_57342)}), a2_57305, b_57306, out10_57307); });
}
} }
}
}
}
}
} }
return out10_57307;
}
// within2 46885
Value w9204(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57771 = c[0]; Value x_57772 = c[1]; Value wa_57773 = c[2]; 
double m3_57774 = ({ double t125555 = (num(W8_57771) * 0.5); Jmin(t125555, (({ double t125554 = (num(wa_57773) * 1.12); (t125554 + (num(W8_57771) * 0.035)); }) + 0.05)); });
return ({ const Value t125556[] = {x_57772, Value(m3_57774), Value((num(W8_57771) - m3_57774))}; call(G.clamp4_220, undefined, t125556, uint32_t(3)); });
}
// function 47162
Value w9226(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_58052 = c.fn->held_()[0]; const Value ph_58044 = c.fn->held_()[1]; const Value top2_58049 = c.fn->held_()[2]; const Value long5_58050 = c.fn->held_()[3]; const double x02_58047 = num(c.fn->held_()[4]); const double d_58046 = num(c.fn->held_()[5]); const Value slant_58051 = c.fn->held_()[6]; const double wide4_58048 = num(c.fn->held_()[7]);  Value x_58053 = c[0]; Value y_58054 = c[1]; 
Value m3_58055 = ({ const Value t125956[] = {add(Value((num(x_58053) * 0.12)), s2_58052), Value(({ double t125957 = (num(y_58054) * 0.12); (t125957 + (num(ph_58044) * 0.01)); }))}; call(G.fb_1376, undefined, t125956, uint32_t(2)); }); Value m22_58056 = ({ const Value t125958[] = {add(Value((num(x_58053) * 0.8)), s2_58052), Value((num(y_58054) * 0.8))}; call(G.fb_1376, undefined, t125958, uint32_t(2)); }); Value m32_58057 = ({ const Value t125959[] = {Value((num(x_58053) * 2.2)), add(Value((num(y_58054) * 2.2)), s2_58052)}; call(G.fb_1376, undefined, t125959, uint32_t(2)); }); double q2_58058 = (({ double t125960 = (num(top2_58049) - num(y_58054)); (t125960 + (0.1 * num(m3_58055))); }) / num(long5_58050)); Value p_58059 = ({ const Value t125961[] = {Value(q2_58058)}; call(G.clamp4_220, undefined, t125961, uint32_t(1)); }); double P14_58060 = Jmax(0.0, q2_58058); double X_58061 = (({ double t125962 = (num(x_58053) - x02_58047); (t125962 + (((d_58046 * num(slant_58051)) * num(long5_58050)) * ((0.25 * P14_58060) + ((0.75 * P14_58060) * P14_58060)))); }) / wide4_58048); Value reach7_58062 = ({ const Value t125963[] = {Value(({ double t125966 = (0.62 + (0.9 * num(({ const Value t125964[] = {add(Value((X_58061 * 0.16)), s2_58052), Value(0.3)}; call(G.fb_1376, undefined, t125964, uint32_t(2)); })))); (t125966 + (0.35 * num(({ const Value t125965[] = {add(Value((X_58061 * 0.6)), s2_58052), Value(0.7)}; call(G.fb_1376, undefined, t125965, uint32_t(2)); })))); })), Value(0.3), Value(1.0)}; call(G.clamp4_220, undefined, t125963, uint32_t(3)); });
Value th2_58063 = ({ const Value t125967[] = {add(Value((X_58061 * 0.24)), s2_58052), Value(({ double t125968 = (num(p_58059) * 0.05); (t125968 + (num(s2_58052) * 0.37)); }))}; call(G.fb_1376, undefined, t125967, uint32_t(2)); }); Value t2_58064 = ({ const Value t125969[] = {add(Value((X_58061 * 0.85)), s2_58052), Value(({ double t125970 = (num(p_58059) * 0.09); (t125970 + (0.01 * num(m22_58056))); }))}; call(G.fb_1376, undefined, t125969, uint32_t(2)); }); double t_58065 = ({ double t125976 = ({ double t125974 = (std::exp((((-X_58061) * X_58061) * 1.1)) * num(({ const Value t125971[] = {Value(({ double t125972 = (0.3 + (1.2 * num(th2_58063))); (t125972 + (0.9 * num(t2_58064))); }))}; call(G.clamp4_220, undefined, t125971, uint32_t(1)); }))); (t125974 * num(({ const Value t125973[] = {Value(q2_58058), Value((-0.06)), Value(0.1)}; call(G.ease_223, undefined, t125973, uint32_t(3)); }))); }); (t125976 * (1.0 - num(({ const Value t125975[] = {Value(q2_58058), Value((num(reach7_58062) * 0.35)), reach7_58062}; call(G.ease_223, undefined, t125975, uint32_t(3)); })))); }); double v_58066 = (({ double t125977 = (num(y_58054) - num(top2_58049)); (t125977 + (0.1 * num(m3_58055))); }) / 0.075); double cap4_58067 = (std::exp(((((-X_58061) * X_58061) * 0.8) - ((v_58066 * v_58066) * ((v_58066 > 0.0) ? 1.0 : 0.6)))) * num(({ const Value t125978[] = {Value(({ double t125979 = (0.55 + (1.3 * num(m22_58056))); (t125979 + (0.7 * num(m32_58057))); }))}; call(G.clamp4_220, undefined, t125978, uint32_t(1)); })));
(void)(G.A_1378 = Value((1.0 - std::exp(((-1.6) * (cap4_58067 + (t_58065 * 0.9)))))));
(void)(G.H2_1379 = Value(0.0));
(void)(G.O_1380 = Value((0.2 * (1.0 - num(G.A_1378)))));
return undefined;
}
// deck 47262
Value w9243(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58203 = c[0]; Value ph_58204 = c[1]; Value r_58205 = c[2]; Value p_58206 = c[3]; 
Value a2_58207 = ({ const Value t126117[] = {Value((-0.5)), Value(0.5)}; call(r_58205, undefined, t126117, uint32_t(2)); }); double ca_58208 = std::cos(num(a2_58207)); double sa_58209 = std::sin(num(a2_58207)); Value s0_58210 = ({ const Value t126118[] = {s2_58203, Value(7.0)}; call(G.hash_224, undefined, t126118, uint32_t(2)); }); Value s1_58211 = ({ const Value t126119[] = {s2_58203, Value(8.0)}; call(G.hash_224, undefined, t126119, uint32_t(2)); }); Value torn_58212 = ({ const Value t126120[] = {Value(0.6), Value(1.25)}; call(r_58205, undefined, t126120, uint32_t(2)); }); Value gap3_58213 = ({ const Value t126121 = get(p_58206, NM(303), SITE(85434)); !t126121.none() ? t126121 : Value(0.12); });
return Value(function(w9244, "", 3, {Value(ca_58208), Value(sa_58209), s0_58210, s1_58211, ph_58204, torn_58212, p_58206, gap3_58213}, 2));
}
// function 47264
Value w9244(const Call& c) { Globals& G = *now_; (void)c;   const double ca_58208 = num(c.fn->held_()[0]); const double sa_58209 = num(c.fn->held_()[1]); const Value s0_58210 = c.fn->held_()[2]; const Value s1_58211 = c.fn->held_()[3]; const Value ph_58204 = c.fn->held_()[4]; const Value torn_58212 = c.fn->held_()[5]; const Value p_58206 = c.fn->held_()[6]; const Value gap3_58213 = c.fn->held_()[7];  Value U2_58214 = c[0]; Value Z6_58215 = c[1]; Value lod_58216 = c[2]; 
double x_58217 = ({ double t126122 = (num(U2_58214) * ca_58208); (t126122 + (num(Z6_58215) * sa_58209)); }); double y_58218 = ({ double t126123 = ((-num(U2_58214)) * sa_58209); (t126123 + (num(Z6_58215) * ca_58208)); }); Value m3_58219 = ({ const Value t126124[] = {add(Value((x_58217 * 0.05)), s0_58210), ({ Value t126125 = add(Value((y_58218 * 0.05)), s1_58211); add(t126125, Value((num(ph_58204) * 0.005))); })}; call(G.fb_1376, undefined, t126124, uint32_t(2)); }); double w_58220 = (0.1 * num(m3_58219)); Value n3_58221 = ({ const Value t126126[] = {add(add(Value(((x_58217 * 0.125) * num(torn_58212))), s1_58211), Value(w_58220)), Value(((y_58218 * 0.135) + w_58220))}; call(G.fb_1376, undefined, t126126, uint32_t(2)); }); Value g_58222 = ({ const Value t126127[] = {({ Value t126128 = add(add(Value((x_58217 * 0.15)), s0_58210), Value((0.5 * w_58220))); add(t126128, Value((0.06 * num(n3_58221)))); }), ({ Value t126129 = add(Value((y_58218 * 0.17)), s1_58211); add(t126129, Value((0.06 * num(n3_58221)))); })}; call(G.wo_1377, undefined, t126127, uint32_t(2)); }); Value g2_58223 = ({ const Value t126130[] = {({ Value t126131 = add(Value((x_58217 * 0.36)), s1_58211); add(t126131, Value((0.05 * num(n3_58221)))); }), ({ Value t126132 = add(Value((y_58218 * 0.4)), s0_58210); add(t126132, Value((0.05 * num(n3_58221)))); })}; call(G.wo_1377, undefined, t126130, uint32_t(2)); }); Value f3_58224 = ({ const Value t126133[] = {Value(((x_58217 * 0.44) + (0.12 * num(n3_58221)))), add(Value((y_58218 * 0.52)), s0_58210)}; call(G.fb_1376, undefined, t126133, uint32_t(2)); }); Value e_58225 = ({ const Value t126134[] = {add(Value((x_58217 * 1.25)), s1_58211), Value((y_58218 * 1.5))}; call(G.fb_1376, undefined, t126134, uint32_t(2)); }); double d_58226 = ({ double t126143 = ({ double t126141 = ({ double t126135 = (truthy(get(p_58206, NM(568), SITE(85435))) ? 0.66 : 0.56); (t126135 + (1.15 * num(m3_58219))); }); (t126141 + ({ double t126140 = ({ double t126138 = ({ double t126136 = (0.66 * num(n3_58221)); (t126136 + (0.72 * (num(g_58222) - 0.52))); }); (t126138 + ({ double t126137 = (0.26 * num(lod_58216)); (t126137 * (num(g2_58223) - 0.5)); })); }); (t126140 * num(({ const Value t126139[] = {Value(0.45), Value(1.0), lod_58216}; call(G.mix3_221, undefined, t126139, uint32_t(3)); }))); })); }); (t126143 + ((({ double t126142 = (0.22 * num(f3_58224)); (t126142 + ((0.09 * num(e_58225)) * num(lod_58216))); }) * num(lod_58216)) * num(lod_58216))); });
Value k_58227 = Value(1.0);
if (truthy(get(p_58206, NM(568), SITE(85436)))) {
{
double t_58228 = (1.0 / num(Z6_58215));
(void)(k_58227 = ({ const Value t126144[] = {Value(({ double t126149 = ({ double t126147 = ({ double t126146 = (t_58228 - num(get(p_58206, NM(568), SITE(85437)))); (t126146 - (0.06 * num(({ const Value t126145[] = {Value((((num(U2_58214) * t_58228) * 0.55) + 0.31)), Value(0.4)}; call(G.fb_1376, undefined, t126145, uint32_t(2)); })))); }); (t126147 - (0.016 * num(n3_58221))); }); (t126149 - (({ double t126148 = (0.02 * num(f3_58224)); (t126148 + (0.012 * num(e_58225))); }) * num(lod_58216))); })), Value((-0.006)), Value(0.034)}; call(G.ease_223, undefined, t126144, uint32_t(3)); }));
}
}
(void)(G.A_1378 = Value(({ Value t126154 = ({ const Value t126150[] = {Value(({ Value t126153 = ({ const Value t126151[] = {Value(d_58226), Value((num(gap3_58213) - 0.16)), add(gap3_58213, Value(0.34))}; call(G.ease_223, undefined, t126151, uint32_t(3)); }); (num(t126153) * (0.6 + (0.4 * num(({ const Value t126152[] = {Value(d_58226), Value(0.15), Value(0.62)}; call(G.ease_223, undefined, t126152, uint32_t(3)); }))))); }))}; call(G.clamp4_220, undefined, t126150, uint32_t(1)); }); (num(t126154) * num(k_58227)); })));
(void)(G.H2_1379 = Value(((0.16 * d_58226) * num(lod_58216))));
(void)(G.O_1380 = ({ const Value t126155[] = {({ Value t126157 = ({ const Value t126156[] = {Value(d_58226), Value(0.1), Value(0.92)}; call(G.ease_223, undefined, t126156, uint32_t(3)); }); add(t126157, Value(((0.1 * num(f3_58224)) * num(lod_58216)))); })}; call(G.clamp4_220, undefined, t126155, uint32_t(1)); }));
return undefined;
}
// seeing 48520
Value w9288(const Call& c) { Globals& G = *now_; (void)c;     Value base10_58465 = c[0]; Value rain2_58466 = c[1]; Value snowy7_58467 = c[2]; Value fog_58468 = c[3]; Value sand3_58469 = c[4]; 
Value i_58470 = ({ const Value t126748[] = {rain2_58466}; call(G.mmh_1456, undefined, t126748, uint32_t(1)); });
double k_58471 = ({ double t126750 = ({ double t126749 = (3.912 / num(base10_58465)); (t126749 + (((1.0 - num(snowy7_58467)) * 0.00036) * Jpow(num(i_58470), 0.63))); }); (t126750 + ((num(snowy7_58467) * 0.009) * Jpow(num(rain2_58466), 1.5))); });
if (less(fog_58468, Value(0.0), 1)) {
(void)(k_58471 = ({ double t126754 = k_58471; (t126754 + ({ double t126753 = (num(({ const Value t126751[] = {fog_58468, Value(0.0), Value(0.12)}; call(G.ease_223, undefined, t126751, uint32_t(3)); })) * 3.912); (t126753 / std::exp(num(({ const Value t126752[] = {Value(std::log(30000.0)), Value(std::log(62.0)), Value(Jpow(num(fog_58468), 0.55))}; call(G.mix3_221, undefined, t126752, uint32_t(3)); })))); })); }));
}
if (less(sand3_58469, Value(0.0), 1)) {
(void)(k_58471 = ({ double t126758 = k_58471; (t126758 + ({ double t126757 = (num(({ const Value t126755[] = {sand3_58469, Value(0.0), Value(0.12)}; call(G.ease_223, undefined, t126755, uint32_t(3)); })) * 3.912); (t126757 / std::exp(num(({ const Value t126756[] = {Value(std::log(20000.0)), Value(std::log(110.0)), Value(Jpow(num(sand3_58469), 0.6))}; call(G.mix3_221, undefined, t126756, uint32_t(3)); })))); })); }));
}
return Value((3.912 / k_58471));
}
// lab 53504
Value w9688(const Call& c) { Globals& G = *now_; (void)c;     Value c2_60794 = c[0]; 
Value r_60795 = ({ const Value t132434[] = {element(c2_60794, 0.0)}; call(G.lin1_1633, undefined, t132434, uint32_t(1)); }); Value g_60796 = ({ const Value t132435[] = {element(c2_60794, 1.0)}; call(G.lin1_1633, undefined, t132435, uint32_t(1)); }); Value b_60797 = ({ const Value t132436[] = {element(c2_60794, 2.0)}; call(G.lin1_1633, undefined, t132436, uint32_t(1)); }); double l_60798 = Jcbrt(({ double t132438 = ({ double t132437 = (0.4122214708 * num(r_60795)); (t132437 + (0.5363325363 * num(g_60796))); }); (t132438 + (0.0514459929 * num(b_60797))); })); double m3_60799 = Jcbrt(({ double t132440 = ({ double t132439 = (0.2119034982 * num(r_60795)); (t132439 + (0.6806995451 * num(g_60796))); }); (t132440 + (0.1073969566 * num(b_60797))); })); double s2_60800 = Jcbrt(({ double t132442 = ({ double t132441 = (0.0883024619 * num(r_60795)); (t132441 + (0.2817188376 * num(g_60796))); }); (t132442 + (0.6299787005 * num(b_60797))); }));
return listed({Value((((0.2104542553 * l_60798) + (0.793617785 * m3_60799)) - (0.0040720468 * s2_60800))), Value((((1.9779984951 * l_60798) - (2.428592205 * m3_60799)) + (0.4505937099 * s2_60800))), Value((((0.0259040371 * l_60798) + (0.7827717662 * m3_60799)) - (0.808675766 * s2_60800)))});
}
// poplar 54737
Value w9764(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61201 = c[0]; 
Value l_61202 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.02)), Value(0.1)})});
{ double i_61203 = 0.0;
for (; (i_61203 <= 6.0); (i_61203 = (i_61203 + 1.0))) {
(void)({ const Value t133293 = l_61202; ({ const Value t133294[] = {listed({Value(({ double t133296 = (-(0.085 + (0.03 * num(({ const Value t133295[] = {s2_61201, Value(i_61203)}; call(G.hash_224, undefined, t133295, uint32_t(2)); }))))); (t133296 * std::sin((M_PI * (0.12 + ((0.88 * i_61203) / 6.0))))); })), Value((0.1 + ((0.9 * i_61203) / 6.0)))})}; invoke(t133293, NM(2), SITE(90972), t133294, uint32_t(1)); }); });
} }
{ double i_61204 = 5.0;
for (; (i_61204 >= 0.0); (i_61204 = (i_61204 - 1.0))) {
(void)({ const Value t133298 = l_61202; ({ const Value t133299[] = {listed({Value(({ double t133301 = (0.085 + (0.03 * num(({ const Value t133300[] = {s2_61201, Value(i_61204), Value(1.0)}; call(G.hash_224, undefined, t133300, uint32_t(3)); })))); (t133301 * std::sin((M_PI * (0.12 + ((0.88 * i_61204) / 6.0))))); })), Value((0.1 + ((0.9 * i_61204) / 6.0)))})}; invoke(t133298, NM(2), SITE(90973), t133299, uint32_t(1)); }); });
} }
(void)({ const Value t133302 = l_61202; ({ const Value t133303[] = {listed({Value(0.015), Value(0.0)})}; invoke(t133302, NM(2), SITE(90974), t133303, uint32_t(1)); }); });
(void)({ const Value t133304 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.015)), Value(0.115)}), listed({Value(0.015), Value(0.115)}), listed({Value(0.015), Value(0.0)})}); set(l_61202, NM(209), t133304, SITE(90975)); t133304; });
return l_61202;
}
// function 54806
Value w9774(const Call& c) { (void)c;     Value q2_61264 = c[0]; 
return element(q2_61264, 3.0);
}
// woodbridge 59552
Value w9825(const Call& c) { Globals& G = *now_; (void)c;     Value K_61573 = c[0]; Value i_61574 = c[1]; Value T4_61575 = c[2]; 
Value R3_61576 = ({ const Value t134158[] = {K_61573}; call(G.river3_1760, undefined, t134158, uint32_t(1)); });
if (!truthy(R3_61576)) {
return undefined;
}
double z_61577 = 128.0;
if ((less(({ const Value t134159[] = {get(K_61573, NM(119), SITE(91431)), Value((num(get(i_61574, NM(77), SITE(91432))) - 80.0))}; call(G.far2_475, undefined, t134159, uint32_t(2)); }), Value(180.0), 0) || less(({ const Value t134160[] = {get(K_61573, NM(119), SITE(91433)), add(get(i_61574, NM(77), SITE(91434)), Value(80.0))}; call(G.far2_475, undefined, t134160, uint32_t(2)); }), Value(180.0), 0))) {
return undefined;
}
double m3_61578 = ({ Value t134161 = get(K_61573, NM(181), SITE(91435)); (num(t134161) / num(add(Value(z_61577), get(K_61573, NM(285), SITE(91436))))); }); Value P14_61579 = ({ const Value t134162[] = {K_61573, ({ Obj* t134163 = object(4); copyInto(t134163, T4_61575); t134163->put(NM(83), ({ const Value t134164 = K_61573; ({ const Value t134165[] = {get(i_61574, NM(77), SITE(91437)), Value(z_61577)}; invoke(t134164, NM(296), SITE(91438), t134165, uint32_t(2)); }); })); t134163->put(NM(8), ({ const Value t134166 = K_61573; ({ const Value t134167[] = {get(R3_61576, NM(422), SITE(91439)), Value(z_61577)}; invoke(t134166, NM(297), SITE(91440), t134167, uint32_t(2)); }); })); t134163->put(NM(235), Value(m3_61578)); Value{t134163}; }), made(SHAPE(183), {Value((less(({ const Value t134168 = T4_61575; ({ const Value t134169[] = {Value(1.0)}; invoke(t134168, NM(126), SITE(91441), t134169, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1771, undefined, t134162, uint32_t(3)); }); Value wood4_61580 = listed({Value(104.0), Value(78.0), Value(58.0)}); double l_61581 = 92.0;
Value st4_61582 = Value(array());
{ double e_61583 = 0.0;
for (; (e_61583 <= 16.0); (e_61583 = (e_61583 + 1.0))) {
{
double a2_61584 = ((-l_61581) + (((e_61583 * 2.0) * l_61581) / 16.0));
(void)({ const Value t134171 = st4_61582; ({ const Value t134172[] = {listed({listed({Value(a2_61584), Value((-1.0))}), listed({Value(a2_61584), Value(2.6)})}), listed({listed({Value((a2_61584 + 1.2)), Value((-1.0))}), listed({Value((a2_61584 + 1.2)), Value(2.6)})})}; invoke(t134171, NM(2), SITE(91442), t134172, uint32_t(2)); }); });
}
} }
(void)({ const Value t134173 = P14_61579; ({ const Value t134174[] = {st4_61582, listed({Value(84.0), Value(66.0), Value(52.0)}), Value(Jmax(1.2, (0.5 * m3_61578)))}; invoke(t134173, NM(246), SITE(91443), t134174, uint32_t(3)); }); });
for (Walk t134175(listed({Value((-1.0)), Value(1.0)})); t134175.next();) { Value d_61585 = t134175.now();
{
(void)({ const Value t134176 = P14_61579; ({ const Value t134177[] = {listed({listed({Value((num(d_61585) * (l_61581 - 2.0))), Value((-1.0))}), listed({Value((num(d_61585) * (l_61581 - 2.0))), Value(2.4)}), listed({Value((num(d_61585) * (l_61581 + 22.0))), Value(1.6)}), listed({Value((num(d_61585) * (l_61581 + 30.0))), Value((-1.0))})}), G.STONE2_1763}; invoke(t134176, NM(245), SITE(91444), t134177, uint32_t(2)); }); });
(void)({ const Value t134178 = P14_61579; ({ const Value t134179[] = {Value((num(d_61585) * (l_61581 + 9.0))), Value(1.8), Value(12.0), TX(82), add(Value(2.0), d_61585)}; invoke(t134178, NM(261), SITE(91445), t134179, uint32_t(5)); }); });
(void)({ const Value t134180 = P14_61579; ({ const Value t134181[] = {Value((num(d_61585) * (l_61581 + 18.0))), Value(1.4), Value(9.0), TX(82), Value(4.0)}; invoke(t134180, NM(261), SITE(91446), t134181, uint32_t(5)); }); });
}
}
(void)({ const Value t134182 = P14_61579; ({ const Value t134183[] = {Value((-l_61581)), Value(2.5), Value((2.0 * l_61581)), Value(1.3), wood4_61580}; invoke(t134182, NM(82), SITE(91447), t134183, uint32_t(5)); }); });
(void)({ const Value t134184 = P14_61579; ({ const Value t134185[] = {Value((-l_61581)), Value(3.8), Value((2.0 * l_61581)), Value(1.5), ({ const Value t134186 = K_61573; ({ const Value t134187[] = {({ const Value t134188 = K_61573; ({ const Value t134189[] = {({ const Value t134190 = get(K_61573, NM(171), SITE(91448)); ({ const Value t134191[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t134190, NM(267), SITE(91449), t134191, uint32_t(1)); }); }), G.WARM4_392, Value((0.45 * num(({ const Value t134192 = get(K_61573, NM(171), SITE(91450)); ({ const Value t134193[] = {Value(0.3), Value(1.0), Value((-4.0)), Value(1.0)}; invoke(t134192, NM(101), SITE(91451), t134193, uint32_t(4)); }); }))))}; invoke(t134188, NM(234), SITE(91452), t134189, uint32_t(3)); }); })}; invoke(t134186, NM(233), SITE(91453), t134187, uint32_t(1)); }); }), Value(false)}; invoke(t134184, NM(82), SITE(91454), t134185, uint32_t(6)); }); });
(void)({ const Value t134194 = P14_61579; ({ const Value t134195[] = {({ const Value t134196 = global(NM(154), SITE(91455)); ({ const Value t134197[] = {made(SHAPE(11), {Value(47.0)}), Value(function(w9826, "", 2, {Value(l_61581)}, 2))}; invoke(t134196, NM(100), SITE(91456), t134197, uint32_t(2)); }); }), wood4_61580, Value(1.0)}; invoke(t134194, NM(246), SITE(91457), t134195, uint32_t(3)); }); });
(void)({ const Value t134198 = P14_61579; ({ const Value t134199[] = {listed({listed({Value(((-l_61581) - 1.0)), Value(5.1)}), listed({Value(((-l_61581) + 0.6)), Value(7.9)}), listed({Value((l_61581 - 0.6)), Value(7.9)}), listed({Value((l_61581 + 1.0)), Value(5.1)})}), ({ const Value t134200 = P14_61579; ({ const Value t134201[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t134200, NM(249), SITE(91458), t134201, uint32_t(1)); }); })}; invoke(t134198, NM(245), SITE(91459), t134199, uint32_t(2)); }); });
if ((less(get(K_61573, NM(332), SITE(91460)), Value(0.3), 0) && less(get(K_61573, NM(276), SITE(91461)), Value(0.5), 0))) {
{ double e_61588 = 0.0;
for (; (e_61588 < 46.0); (e_61588 = (e_61588 + 1.0))) {
(void)({ const Value t134203 = P14_61579; ({ const Value t134204[] = {Value((((-l_61581) + 1.0) + (e_61588 * 4.0))), Value(2.9), Value(2.4), Value(0.7), ({ Value t134205 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(214.0), Value(92.0), Value(122.0)})}); element(t134205, double(i32(e_61588) & i32(1.0))); }), Value(false)}; invoke(t134203, NM(82), SITE(91462), t134204, uint32_t(6)); }); });
} }
}
(void)({ const Value t134206 = P14_61579; ({ const Value t134207[] = {Value(20.0), Value((-1.0)), Value(11.0), Value(27.0), listed({Value(172.0), Value(162.0), Value(146.0)})}; invoke(t134206, NM(255), SITE(91463), t134207, uint32_t(5)); }); });
(void)({ const Value t134208 = P14_61579; ({ const Value t134209[] = {listed({listed({Value(18.6), Value(26.0)}), listed({Value(25.5), Value(39.0)}), listed({Value(32.4), Value(26.0)})}), ({ const Value t134210 = P14_61579; ({ const Value t134211[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t134210, NM(249), SITE(91464), t134211, uint32_t(1)); }); })}; invoke(t134208, NM(245), SITE(91465), t134209, uint32_t(2)); }); });
(void)({ const Value t134212 = P14_61579; ({ const Value t134213[] = {Value(24.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(5.6), Value(1.2), Value(1.8), get(i_61574, NM(106), SITE(91466))}; invoke(t134212, NM(254), SITE(91467), t134213, uint32_t(9)); }); });
(void)({ const Value t134214 = P14_61579; ({ const Value t134215[] = {listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(26.0)}), listed({Value(31.0), Value(26.0)}), listed({Value(31.0), Value(0.0)})}), Value(0.45), Value(0.1)}; invoke(t134214, NM(252), SITE(91468), t134215, uint32_t(3)); }); });
{ double e_61589 = 0.0;
for (; (e_61589 < 5.0); (e_61589 = (e_61589 + 1.0))) {
{
double a2_61590 = ({ double t134218 = ((-70.0) + (e_61589 * 8.0)); (t134218 + (2.0 * std::sin(({ double t134217 = (num(get(K_61573, NM(123), SITE(91469))) * 0.2); (t134217 + e_61589); })))); });
(void)({ const Value t134219 = P14_61579; ({ const Value t134220[] = {listed({listed({Value(a2_61590), Value(0.0)}), listed({Value((a2_61590 + 0.3)), Value(0.5)}), listed({Value((a2_61590 + 1.0)), Value(0.45)}), listed({Value((a2_61590 + 1.1)), Value(1.1)}), listed({Value((a2_61590 + 1.4)), Value(0.9)}), listed({Value((a2_61590 + 1.2)), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)}), Value(false)}; invoke(t134219, NM(245), SITE(91470), t134220, uint32_t(3)); }); });
}
} }
(void)({ const Value t134221[] = {K_61573, P14_61579, Value((-l_61581)), Value(l_61581), Value(3.0)}; call(G.mirror_403, undefined, t134221, uint32_t(5)); });
return undefined;
}
// at14 59934
Value f9853(double u_61839, Value i_61825, double z1_61832, Value K_61824, Value s0_61831, double dir_61827) { 
double z_61840 = ({ Value t134980 = get(i_61825, NM(108), SITE(91939)); (num(t134980) * Jpow((z1_61832 / num(get(i_61825, NM(108), SITE(91940)))), u_61839)); }); double m3_61841 = ({ Value t134981 = get(K_61824, NM(181), SITE(91941)); (num(t134981) / num(add(Value(z_61840), get(K_61824, NM(285), SITE(91942))))); }); Value a2_61842 = add(s0_61831, Value((dir_61827 * (13.0 + (0.42 * (z_61840 - num(get(i_61825, NM(108), SITE(91943)))))))));
return made(SHAPE(1585), {Value(m3_61841), ({ const Value t134982 = K_61824; ({ const Value t134983[] = {a2_61842, Value(z_61840)}; invoke(t134982, NM(296), SITE(91944), t134983, uint32_t(2)); }); }), ({ const Value t134984 = K_61824; ({ const Value t134985[] = {({ const Value t134986 = get(K_61824, NM(78), SITE(91945)); ({ const Value t134987[] = {a2_61842, Value(z_61840)}; invoke(t134986, NM(53), SITE(91946), t134987, uint32_t(2)); }); }), Value(z_61840)}; invoke(t134984, NM(297), SITE(91947), t134985, uint32_t(2)); }); })});
}
// wineyard 61310
Value w10019(const Call& c) { Globals& G = *now_; (void)c;     Value K_62564 = c[0]; Value q2_62565 = c[1]; Value T4_62566 = c[2]; 
Value P14_62567 = f126(K_62564, T4_62566, undefined);
(void)({ const Value t136486 = P14_62567; ({ const Value t136487[] = {listed({listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.4)), Value(2.7)})}), listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.7)})}), listed({listed({Value((-3.8)), Value(2.7)}), listed({Value(3.8), Value(2.7)})})}), listed({Value(116.0), Value(90.0), Value(66.0)}), Value(1.5)}; invoke(t136486, NM(246), SITE(92902), t136487, uint32_t(3)); }); });
if (less(get(K_62564, NM(276), SITE(92903)), Value(0.6), 0)) {
{ double e_62568 = 0.0;
for (; (e_62568 < 44.0); (e_62568 = (e_62568 + 1.0))) {
(void)({ const Value t136489 = P14_62567; ({ const Value t136490[] = {Value(((-3.7) + ((7.4 * num(({ double t136492 = e_62568; add(Value(t136492), ({ const Value t136491[] = {Value(e_62568), get(q2_62565, NM(110), SITE(92904))}; call(G.hash_224, undefined, t136491, uint32_t(2)); })); }))) / 44.0))), Value((2.72 + (0.3 * (num(({ const Value t136493[] = {Value(e_62568), Value(3.0)}; call(G.hash_224, undefined, t136493, uint32_t(2)); })) - 0.4)))), Value((0.15 + (0.13 * num(({ const Value t136494[] = {Value(e_62568), Value(5.0)}; call(G.hash_224, undefined, t136494, uint32_t(2)); }))))), ({ const Value t136495 = K_62564; ({ const Value t136496[] = {({ Value t136497 = listed({listed({Value(102.0), Value(120.0), Value(74.0)}), listed({Value(88.0), Value(104.0), Value(64.0)}), listed({Value(112.0), Value(131.0), Value(81.0)})}); element(t136497, Jmod(e_62568, 3.0)); }), ({ Value t136498 = listed({listed({Value(186.0), Value(120.0), Value(54.0)}), listed({Value(168.0), Value(92.0), Value(46.0)}), listed({Value(196.0), Value(146.0), Value(62.0)})}); element(t136498, Jmod(e_62568, 3.0)); }), get(K_62564, NM(280), SITE(92905))}; invoke(t136495, NM(234), SITE(92906), t136496, uint32_t(3)); }); }), Value(false)}; invoke(t136489, NM(231), SITE(92907), t136490, uint32_t(5)); }); });
} }
}
(void)({ const Value t136499 = P14_62567; ({ const Value t136500[] = {Value((-3.0)), Value(0.0), Value(1.0), Value(1.1), listed({Value(134.0), Value(94.0), Value(62.0)})}; invoke(t136499, NM(255), SITE(92908), t136500, uint32_t(5)); }); });
(void)({ const Value t136501 = P14_62567; ({ const Value t136502[] = {listed({listed({listed({Value((-3.0)), Value(0.35)}), listed({Value((-2.0)), Value(0.35)})}), listed({listed({Value((-3.0)), Value(0.8)}), listed({Value((-2.0)), Value(0.8)})})}), get(P14_62567, NM(239), SITE(92909)), Value(1.0)}; invoke(t136501, NM(246), SITE(92910), t136502, uint32_t(3)); }); });
(void)({ const Value t136503[] = {P14_62567, Value((-0.8)), Value(2.4)}; call(G.table4_1858, undefined, t136503, uint32_t(3)); });
if (truthy(({ const Value t136506 = ({ const Value t136505 = ({ const Value t136504[] = {K_62564}; call(G.warm6_1854, undefined, t136504, uint32_t(1)); }); !truthy(t136505) ? t136505 : Value(less(get(get(K_62564, NM(120), SITE(92911)), NM(103), SITE(92912)), Value(0.2), 0)); }); !truthy(t136506) ? t136506 : Value(less(get(get(K_62564, NM(171), SITE(92913)), NM(352), SITE(92914)), Value((-10.0)), 1)); }))) {
{
{ double e_62569 = 0.0;
for (; (e_62569 < 4.0); (e_62569 = (e_62569 + 1.0))) {
(void)({ const Value t136508[] = {K_62564, q2_62565, Value(((-1.2) + (e_62569 * 1.05))), made(SHAPE(1243), {TX(866), TX(1044), Value(((e_62569 < 2.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_62569) & i32(1.0))) ? TX(623) : ({ 0.0; undefined; }))}), Value(e_62569)}; call(G.one3_1856, undefined, t136508, uint32_t(5)); });
} }
}
}
(void)({ const Value t136509 = P14_62567; ({ const Value t136510[] = {Value(0.0), Value(2.5), Value(2.2), G.WARM4_392, Value(1.0), Value(0.5)}; invoke(t136509, NM(257), SITE(92915), t136510, uint32_t(6)); }); });
return undefined;
}
// function 61798
Value w10064(const Call& c) { Globals& G = *now_; (void)c;     Value e_62772 = c[0]; 
return ({ const Value t136941 = ({ const Value t136940[] = {e_62772}; call(G.open4_1867, undefined, t136940, uint32_t(1)); }); !truthy(t136941) ? t136941 : Value(less(get(get(e_62772, NM(120), SITE(93180)), NM(40), SITE(93181)), Value(1450.0), 1)); });
}
// function 61798
Value w10066(const Call& c) { Globals& G = *now_; (void)c;     Value e_62774 = c[0]; 
return ({ const Value t136945 = ({ const Value t136944[] = {e_62774}; call(G.day3_1866, undefined, t136944, uint32_t(1)); }); !truthy(t136945) ? t136945 : Value(less(get(get(e_62774, NM(120), SITE(93184)), NM(40), SITE(93185)), Value(1700.0), 1)); });
}
// cypress 61889
Value w10069(const Call& c) { (void)c;     Value set7_62779 = c[0]; Value h4_62780 = c[1]; Value S37_62781 = c[2]; 
return ({ const Value t136946[] = {Value(4.0), Value(function(w10070, "", 1, {h4_62780}, 2))}; call(set7_62779, undefined, t136946, uint32_t(2)); });
}
// stick 62145
Value w10106(const Call& c) { (void)c;     Value x02_62924 = c[0]; Value y02_62925 = c[1]; Value x12_62926 = c[2]; Value y12_62927 = c[3]; Value w0_62928 = c[4]; Value t137293 = c[5]; if (t137293.undef()) t137293 = w0_62928; Value w1_62929 = t137293; 
double d_62930 = ({ const double t137295 = ({ double t137294 = (num(x12_62926) - num(x02_62924)); Jhypot(t137294, (num(y12_62927) - num(y02_62925))); }); truthy(t137295) ? t137295 : 1.0; }); double a2_62931 = ((-(num(y12_62927) - num(y02_62925))) / d_62930); double b_62932 = ((num(x12_62926) - num(x02_62924)) / d_62930);
return listed({listed({add(x02_62924, Value((a2_62931 * num(w0_62928)))), add(y02_62925, Value((b_62932 * num(w0_62928))))}), listed({add(x12_62926, Value((a2_62931 * num(w1_62929)))), add(y12_62927, Value((b_62932 * num(w1_62929))))}), listed({Value((num(x12_62926) - (a2_62931 * num(w1_62929)))), Value((num(y12_62927) - (b_62932 * num(w1_62929))))}), listed({Value((num(x02_62924) - (a2_62931 * num(w0_62928)))), Value((num(y02_62925) - (b_62932 * num(w0_62928))))})});
}
// creosote 62250
Value w10119(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137410[] = {Value(6.0), G.creosote_1906}; call(G.set3_1894, undefined, t137410, uint32_t(2)); });
}
// burros 63311
Value w10191(const Call& c) { (void)c;     Value K_63456 = c[0]; Value q2_63457 = c[1]; Value T4_63458 = c[2]; 
(void)({ const Value t138984 = K_63456; ({ const Value t138985[] = {q2_63457, TX(771), made(SHAPE(1233), {Value(double(i32((2.0 + (num(({ const Value t138986 = T4_63458; ({ const Value t138987[] = {Value(1.0)}; invoke(t138986, NM(126), SITE(94435), t138987, uint32_t(1)); }); })) * 3.0))) | i32(0.0))), Value((less(get(q2_63457, NM(108), SITE(94436)), Value(45.0), 0) ? 5.0 : 11.0)), listed({listed({TX(7445), TX(7446)}), listed({TX(774), TX(7447)}), listed({TX(7448), TX(7449)}), listed({TX(7450), TX(7451)})})})}; invoke(t138984, NM(1446), SITE(94437), t138985, uint32_t(3)); }); });
return undefined;
}
// function 64415
Value w10295(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63971 = c.fn->held_()[0]; const Value t_63972 = c.fn->held_()[1];  Value q2_63976 = c[0]; Value i_63977 = c[1]; 
return listed({({ const Value t140079[] = {get(get(K_63971, NM(119), SITE(95073)), NM(106), SITE(95074)), add(Value(1935.0), i_63977), Value(double(i32(num(get(t_63972, NM(77), SITE(95075)))) | i32(0.0)))}; call(G.hash_224, undefined, t140079, uint32_t(3)); }), q2_63976});
}
// dusk3 65474
Value w10357(const Call& c) { (void)c;     Value e_64128 = c[0]; 
return Value(less(get(e_64128, NM(203), SITE(95224)), Value(0.45), 1));
}
// houseboats 66370
Value w10444(const Call& c) { Globals& G = *now_; (void)c;     Value K_64643 = c[0]; Value i_64644 = c[1]; Value T4_64645 = c[2]; 
Value o_64646 = ({ const Value t141591[] = {K_64643, i_64644, T4_64645, Value(0.8), Value(400.0)}; call(G.afloat2_1767, undefined, t141591, uint32_t(5)); });
if (!truthy(o_64646)) {
return undefined;
}
Value P14_64647 = ({ const Value t141592[] = {K_64643, get(o_64646, NM(830), SITE(96000)), made(SHAPE(1583), {get(o_64646, NM(114), SITE(96001)), Value(Jmax(1.0, (2.1 / num(get(o_64646, NM(235), SITE(96002))))))})}; call(G.kit3_2039, undefined, t141592, uint32_t(3)); }); Value q2_64648 = ({ Value t141593 = listed({listed({Value(206.0), Value(94.0), Value(70.0)}), listed({Value(70.0), Value(128.0), Value(156.0)}), listed({Value(226.0), Value(186.0), Value(92.0)})}); element(t141593, Jmod(num(get(i_64644, NM(106), SITE(96003))), 3.0)); });
(void)({ const Value t141594 = P14_64647; ({ const Value t141595[] = {listed({listed({Value((-11.0)), Value(0.0)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(10.6), Value(1.0)}), listed({Value(12.0), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t141594, NM(245), SITE(96004), t141595, uint32_t(2)); }); });
(void)({ const Value t141596 = P14_64647; ({ const Value t141597[] = {Value((-9.4)), Value(1.0), Value(16.6), Value(2.6), listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t141596, NM(82), SITE(96005), t141597, uint32_t(5)); }); });
(void)({ const Value t141598 = P14_64647; ({ const Value t141599[] = {Value((-8.4)), Value(1.5), Value(6.0), Value(1.0), Value(2.6), Value(0.0), Value(1.8), Value(1.4), get(i_64644, NM(106), SITE(96006)), made(SHAPE(432), {Value(0.9)})}; invoke(t141598, NM(254), SITE(96007), t141599, uint32_t(10)); }); });
(void)({ const Value t141600 = P14_64647; ({ const Value t141601[] = {Value((-10.4)), Value(3.6), Value(19.0), Value(0.35), q2_64648}; invoke(t141600, NM(82), SITE(96008), t141601, uint32_t(5)); }); });
(void)({ const Value t141602 = P14_64647; ({ const Value t141603[] = {listed({listed({listed({Value((-10.0)), Value(3.9)}), listed({Value((-10.0)), Value(5.0)})}), listed({listed({Value((-4.0)), Value(3.9)}), listed({Value((-4.0)), Value(5.0)})}), listed({listed({Value(2.0), Value(3.9)}), listed({Value(2.0), Value(5.0)})}), listed({listed({Value(8.0), Value(3.9)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})})}), get(P14_64647, NM(239), SITE(96009)), Value(0.9)}; invoke(t141602, NM(246), SITE(96010), t141603, uint32_t(3)); }); });
(void)({ const Value t141604 = P14_64647; ({ const Value t141605[] = {listed({listed({Value((-3.0)), Value(5.7)}), listed({Value((-2.4)), Value(6.2)}), listed({Value(4.0), Value(6.2)}), listed({Value(4.6), Value(5.7)})}), q2_64648}; invoke(t141604, NM(245), SITE(96011), t141605, uint32_t(2)); }); });
(void)({ const Value t141606 = P14_64647; ({ const Value t141607[] = {listed({listed({listed({Value((-10.0)), Value(4.6)}), listed({Value((-12.4)), Value(3.0)}), listed({Value((-13.6)), Value(0.5)})})}), listed({Value(240.0), Value(200.0), Value(80.0)}), Value(Jmax(1.6, (0.5 * num(get(P14_64647, NM(235), SITE(96012))))))}; invoke(t141606, NM(246), SITE(96013), t141607, uint32_t(3)); }); });
if (truthy(({ const Value t141608[] = {K_64643}; call(G.day6_2040, undefined, t141608, uint32_t(1)); }))) {
{ double e_64649 = 0.0;
for (; (e_64649 < 3.0); (e_64649 = (e_64649 + 1.0))) {
(void)({ const Value t141610 = P14_64647; ({ const Value t141611[] = {listed({listed({listed({Value(((-7.0) + (e_64649 * 4.0))), Value(3.95)}), listed({Value(((-7.0) + (e_64649 * 4.0))), Value(5.4)})})}), ({ Value t141612 = listed({listed({Value(200.0), Value(80.0), Value(60.0)}), listed({Value(70.0), Value(110.0), Value(150.0)}), listed({Value(230.0), Value(200.0), Value(90.0)})}); element(t141612, e_64649); }), Value(Jmax(1.6, (0.4 * num(get(P14_64647, NM(235), SITE(96014))))))}; invoke(t141610, NM(246), SITE(96015), t141611, uint32_t(3)); }); });
} }
}
(void)({ const Value t141613 = P14_64647; ({ const Value t141614[] = {listed({listed({listed({Value(10.0), Value(1.0)}), listed({Value(10.0), Value(2.2)})}), listed({listed({Value(8.0), Value(2.2)}), listed({Value(11.6), Value(2.2)})})}), get(P14_64647, NM(239), SITE(96016)), Value(0.9)}; invoke(t141613, NM(246), SITE(96017), t141614, uint32_t(3)); }); });
(void)({ const Value t141615[] = {K_64643, P14_64647, Value((-11.0)), Value(14.0)}; call(G.wake3_1768, undefined, t141615, uint32_t(4)); });
(void)({ const Value t141616[] = {K_64643, P14_64647, Value((-11.0)), Value(11.0), Value(1.2)}; call(G.mirror_403, undefined, t141616, uint32_t(5)); });
(void)({ const double t141617 = 1.0; set(get(K_64643, NM(128), SITE(96018)), NM(45), Value(t141617), SITE(96019)); t141617; });
return undefined;
}
// h4 67239
Value f10538(double j_65211, Value q2_65203, Box* e_65208) { Globals& G = *now_; 
return ({ const Value t143145[] = {get(q2_65203, NM(110), SITE(96965)), e_65208->v, Value((j_65211 + 60.0))}; call(G.hash_224, undefined, t143145, uint32_t(3)); });
}
// rvbreak 68362
Value w10665(const Call& c) { Globals& G = *now_; (void)c;     Value K_65911 = c[0]; Value q2_65912 = c[1]; Value T4_65913 = c[2]; 
Value P14_65914 = f126(K_65911, T4_65913, undefined);
(void)({ const Value t144904 = T4_65913; ({ const Value t144905[] = {get(T4_65913, NM(7), SITE(98064)), get(T4_65913, NM(8), SITE(98065)), Value(5.4)}; invoke(t144904, NM(315), SITE(98066), t144905, uint32_t(3)); }); });
(void)({ const Value t144906 = P14_65914; ({ const Value t144907[] = {listed({listed({Value((-5.0)), Value(0.5)}), listed({Value((-5.0)), Value(3.3)}), listed({Value(4.6), Value(3.3)}), listed({Value(5.0), Value(2.6)}), listed({Value(5.1), Value(0.5)})}), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t144906, NM(245), SITE(98067), t144907, uint32_t(2)); }); });
(void)({ const Value t144908 = P14_65914; ({ const Value t144909[] = {listed({listed({Value((-5.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(1.0), Value(1.7)}), listed({Value(5.0), Value(1.3)}), listed({Value(5.0), Value(1.0)}), listed({Value(1.0), Value(1.3)}), listed({Value((-2.0)), Value(0.6)}), listed({Value((-5.0)), Value(0.8)})}), ({ Value t144910 = listed({listed({Value(176.0), Value(80.0), Value(56.0)}), listed({Value(80.0), Value(120.0), Value(140.0)}), listed({Value(150.0), Value(130.0), Value(90.0)})}); element(t144910, Jmod(std::fabs(num(get(q2_65912, NM(110), SITE(98068)))), 3.0)); }), Value(false)}; invoke(t144908, NM(245), SITE(98069), t144909, uint32_t(3)); }); });
(void)({ const Value t144911 = P14_65914; ({ const Value t144912[] = {Value((-4.4)), Value(1.9), Value(4.0), Value(1.0), Value(1.9), Value(0.0), Value(1.4), Value(0.9), get(q2_65912, NM(110), SITE(98070)), made(SHAPE(427), {Value(1.0)})}; invoke(t144911, NM(254), SITE(98071), t144912, uint32_t(10)); }); });
(void)({ const Value t144913 = P14_65914; ({ const Value t144914[] = {listed({listed({Value(3.8), Value(1.6)}), listed({Value(3.8), Value(2.9)}), listed({Value(4.7), Value(2.9)}), listed({Value(5.0), Value(1.6)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t144913, NM(245), SITE(98072), t144914, uint32_t(2)); }); });
for (Walk t144915(listed({Value((-3.3)), Value((-2.25)), Value(3.4)})); t144915.next();) { Value a2_65915 = t144915.now();
{
(void)({ const Value t144916 = P14_65914; ({ const Value t144917[] = {a2_65915, Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t144916, NM(231), SITE(98073), t144917, uint32_t(4)); }); });
(void)({ const Value t144918 = P14_65914; ({ const Value t144919[] = {a2_65915, Value(0.5), Value(0.24), listed({Value(150.0), Value(152.0), Value(154.0)})}; invoke(t144918, NM(231), SITE(98074), t144919, uint32_t(4)); }); });
}
}
(void)({ const Value t144920 = P14_65914; ({ const Value t144921[] = {listed({listed({Value((-4.6)), Value(3.0)}), listed({Value((-4.8)), Value(2.3)}), listed({Value((-0.4)), Value(2.3)}), listed({Value((-0.6)), Value(3.0)})}), listed({Value(214.0), Value(130.0), Value(70.0)})}; invoke(t144920, NM(245), SITE(98075), t144921, uint32_t(2)); }); });
if (less(get(get(K_65911, NM(120), SITE(98076)), NM(103), SITE(98077)), Value(0.3), 1)) {
return undefined;
}
(void)({ const Value t144922[] = {K_65911, q2_65912, Value((-3.6)), made(SHAPE(4), {TX(866), Value(1.0)})}; call(G.one4_2065, undefined, t144922, uint32_t(4)); });
(void)({ const Value t144923[] = {K_65911, q2_65912, Value((-1.6)), made(SHAPE(1600), {TX(866), Value((-1.0)), TX(623)}), Value(1.0)}; call(G.one4_2065, undefined, t144923, uint32_t(5)); });
(void)({ const Value t144924 = K_65911; ({ const Value t144925[] = {TX(513), add(get(q2_65912, NM(77), SITE(98078)), Value(0.6)), Value((num(get(q2_65912, NM(108), SITE(98079))) - 0.5)), made(SHAPE(1704), {Value((-1.0)), Value(0.6), TX(1017), Value((num(get(K_65911, NM(123), SITE(98080))) * 8.0))})}; invoke(t144924, NM(946), SITE(98081), t144925, uint32_t(4)); }); });
return undefined;
}
// warm10 69313
Value w10738(const Call& c) { Globals& G = *now_; (void)c;     Value e_66378 = c[0]; 
return ({ const Value t146165 = ({ const Value t146164[] = {e_66378}; call(G.day9_2101, undefined, t146164, uint32_t(1)); }); !truthy(t146165) ? t146165 : Value(less(get(get(e_66378, NM(120), SITE(98853)), NM(104), SITE(98854)), Value(9.0), 1)); });
}
// karoobush 69885
Value w10781(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66612 = c[0]; 
Value L3_66613 = Value(array()); Value W8_66614 = Value(array()); double n3_66615 = 5.0;
{ double i_66616 = 0.0;
for (; (i_66616 < n3_66615); (i_66616 = (i_66616 + 1.0))) {
{
double u_66617 = ((((i_66616 + 0.5) / n3_66615) * 2.0) - 1.0);
(void)({ const Value t146436 = W8_66614; ({ const Value t146437[] = {({ const Value t146438[] = {Value(0.0), Value(0.0), Value((u_66617 * 0.6)), Value(0.36), Value(0.016), Value(0.01)}; call(G.stick2_2116, undefined, t146438, uint32_t(6)); })}; invoke(t146436, NM(2), SITE(98912), t146437, uint32_t(1)); }); });
(void)({ const Value t146439 = L3_66613; ({ const Value t146440[] = {({ const Value t146441[] = {Value(({ double t146442 = (num(s2_66612) * 5.0); (t146442 + i_66616); })), Value((u_66617 * 0.66)), Value(((0.42 + (0.24 * (1.0 - (u_66617 * u_66617)))) + (0.1 * num(({ const Value t146443[] = {s2_66612, Value(i_66616)}; call(G.hash_224, undefined, t146443, uint32_t(2)); }))))), Value((0.25 + (0.07 * num(({ const Value t146444[] = {s2_66612, Value(i_66616), Value(2.0)}; call(G.hash_224, undefined, t146444, uint32_t(3)); }))))), Value((0.22 + (0.06 * num(({ const Value t146445[] = {s2_66612, Value(i_66616), Value(3.0)}; call(G.hash_224, undefined, t146445, uint32_t(3)); }))))), Value(10.0), Value(0.22)}; call(G.lobe_2117, undefined, t146441, uint32_t(7)); })}; invoke(t146439, NM(2), SITE(98913), t146440, uint32_t(1)); }); });
}
} }
return ({ const Value t146446[] = {({ const Value t146447[] = {L3_66613, W8_66614}; call(G.many2_2115, undefined, t146447, uint32_t(2)); }), listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.84)), Value(0.4)}), listed({Value((-0.3)), Value(0.9)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.7), Value(0.6)}), listed({Value(0.84), Value(0.1)})})}; call(G.far3_2119, undefined, t146446, uint32_t(2)); });
}
// church 71174
Value w10980(const Call& c) { Globals& G = *now_; (void)c;     Value K_67479 = c[0]; Value i_67480 = c[1]; Value T4_67481 = c[2]; 
if (!truthy(({ const Value t148605[] = {K_67479, i_67480, Value((-18.0)), Value(18.0)}; call(G.wide2_2179, undefined, t148605, uint32_t(4)); }))) {
return undefined;
}
Value w_67482 = ({ const Value t148606 = T4_67481; ({ const Value t148607[] = {listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t148606, NM(240), SITE(100263), t148607, uint32_t(1)); }); }); Value roof4_67483 = ({ const Value t148608 = T4_67481; ({ const Value t148609[] = {listed({Value(112.0), Value(84.0), Value(74.0)})}; invoke(t148608, NM(240), SITE(100264), t148609, uint32_t(1)); }); }); Value P14_67484 = ({ const Value t148610[] = {K_67479, i_67480, T4_67481}; call(G.at5_2178, undefined, t148610, uint32_t(3)); }); Value lit6_67485 = ({ const Value t148611[] = {K_67479, get(i_67480, NM(106), SITE(100265))}; call(G.inside6_2177, undefined, t148611, uint32_t(2)); });
(void)({ const Value t148612 = P14_67484; ({ const Value t148613[] = {Value((-8.0)), Value(0.0), Value(13.0), Value(4.6), w_67482}; invoke(t148612, NM(82), SITE(100266), t148613, uint32_t(5)); }); });
(void)({ const Value t148614 = P14_67484; ({ const Value t148615[] = {listed({listed({Value((-8.5)), Value(4.5)}), listed({Value((-7.4)), Value(8.0)}), listed({Value(4.6), Value(8.0)}), listed({Value(5.4), Value(4.5)})}), roof4_67483}; invoke(t148614, NM(245), SITE(100267), t148615, uint32_t(2)); }); });
for (Walk t148616(listed({Value((-6.6)), Value((-3.8)), Value((-1.0)), Value(1.8)})); t148616.next();) { Value x_67486 = t148616.now();
(void)({ const Value t148617 = P14_67484; ({ const Value t148618[] = {listed({listed({x_67486, Value(1.3)}), listed({x_67486, Value(3.0)}), listed({add(x_67486, Value(0.5)), Value(3.7)}), listed({add(x_67486, Value(1.0)), Value(3.0)}), listed({add(x_67486, Value(1.0)), Value(1.3)})}), ({ const Value t148619 = T4_67481; ({ const Value t148620[] = {listed({Value(72.0), Value(96.0), Value(110.0)})}; invoke(t148619, NM(240), SITE(100268), t148620, uint32_t(1)); }); })}; invoke(t148617, NM(245), SITE(100269), t148618, uint32_t(2)); }); });
if (less(lit6_67485, Value(0.02), 1)) { (void)({ const Value t148621 = P14_67484; ({ const Value t148622[] = {listed({listed({x_67486, Value(1.3)}), listed({x_67486, Value(3.0)}), listed({add(x_67486, Value(0.5)), Value(3.7)}), listed({add(x_67486, Value(1.0)), Value(3.0)}), listed({add(x_67486, Value(1.0)), Value(1.3)})}), ({ const Value t148623 = K_67479; ({ const Value t148624[] = {G.WARM10_2147, Value((0.8 * num(lit6_67485)))}; invoke(t148623, NM(233), SITE(100270), t148624, uint32_t(2)); }); }), Value(false)}; invoke(t148621, NM(245), SITE(100271), t148622, uint32_t(3)); }); });
 }
}
(void)({ const Value t148625 = P14_67484; ({ const Value t148626[] = {Value(4.6), Value(0.0), Value(3.8), Value(9.6), w_67482}; invoke(t148625, NM(82), SITE(100272), t148626, uint32_t(5)); }); });
(void)({ const Value t148627 = P14_67484; ({ const Value t148628[] = {listed({listed({Value(4.2), Value(9.5)}), listed({Value(6.5), Value(14.6)}), listed({Value(8.8), Value(9.5)})}), roof4_67483}; invoke(t148627, NM(245), SITE(100273), t148628, uint32_t(2)); }); });
(void)({ const Value t148629 = P14_67484; ({ const Value t148630[] = {listed({listed({listed({Value(6.5), Value(14.6)}), listed({Value(6.5), Value(16.2)})}), listed({listed({Value(6.0), Value(15.6)}), listed({Value(7.0), Value(15.6)})})}), get(T4_67481, NM(48), SITE(100274)), Value(1.0)}; invoke(t148629, NM(246), SITE(100275), t148630, uint32_t(3)); }); });
(void)({ const Value t148631 = P14_67484; ({ const Value t148632[] = {Value(5.7), Value(0.0), Value(1.6), Value(2.6), ({ const Value t148633 = T4_67481; ({ const Value t148634[] = {listed({Value(110.0), Value(74.0), Value(54.0)})}; invoke(t148633, NM(240), SITE(100276), t148634, uint32_t(1)); }); })}; invoke(t148631, NM(82), SITE(100277), t148632, uint32_t(5)); }); });
(void)({ const Value t148635 = P14_67484; ({ const Value t148636[] = {listed({listed({Value(5.9), Value(6.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.5), Value(8.5)}), listed({Value(7.1), Value(7.8)}), listed({Value(7.1), Value(6.4)})}), ({ const Value t148637 = T4_67481; ({ const Value t148638[] = {listed({Value(64.0), Value(62.0), Value(62.0)})}; invoke(t148637, NM(240), SITE(100278), t148638, uint32_t(1)); }); })}; invoke(t148635, NM(245), SITE(100279), t148636, uint32_t(2)); }); });
(void)({ double t148639 = (num(get(i_67480, NM(77), SITE(100280))) - 12.0); Value t148640 = add(get(i_67480, NM(108), SITE(100281)), Value(2.0)); Value t148641 = get(i_67480, NM(106), SITE(100282)); f2606(K_67479, TX(7997), Value(t148639), t148640, Value(14.0), t148641, get(T4_67481, NM(240), SITE(100283)), undefined, undefined); });
(void)({ const Value t148642[] = {K_67479, ({ const Value t148643[] = {K_67479, get(i_67480, NM(106), SITE(100284)), Value(0.8)}; call(G.day10_2141, undefined, t148643, uint32_t(3)); }), Value(function(w10981, "", 0, {K_67479, i_67480}, 2))}; call(G.show_2143, undefined, t148642, uint32_t(3)); });
return undefined;
}
// dayOf 72786
Value w11135(const Call& c) { (void)c;     Value K_68136 = c[0]; 
return Value(Jmod(num(({ Value t150666 = get(get(K_68136, NM(119), SITE(101597)), NM(351), SITE(101598)); add(t150666, Value((num(get(get(K_68136, NM(121), SITE(101599)), NM(122), SITE(101600))) / 24.0))); })), 365.0));
}
// bloom 72919
Value w11158(const Call& c) { Globals& G = *now_; (void)c;     Value P14_68241 = c[0]; Value s2_68242 = c[1]; Value x_68243 = c[2]; Value y_68244 = c[3]; Value rx_68245 = c[4]; Value ry_68246 = c[5]; Value a2_68247 = c[6]; Value b_68248 = c[7]; 
{ double e_68249 = 0.0;
for (; (e_68249 < 11.0); (e_68249 = (e_68249 + 1.0))) {
{
Value q2_68250 = ({ double t150852 = (e_68249 * 2.4); add(Value(t150852), ({ const Value t150851[] = {s2_68242, Value(e_68249)}; call(G.hash_224, undefined, t150851, uint32_t(2)); })); }); double d_68251 = std::sqrt(((e_68249 + 0.5) / 11.0)); double k_68252 = (0.24 + (0.14 * num(({ const Value t150853[] = {s2_68242, Value(e_68249), Value(3.0)}; call(G.hash_224, undefined, t150853, uint32_t(3)); }))));
(void)({ const Value t150854 = P14_68241; ({ const Value t150855[] = {({ const Value t150856[] = {add(s2_68242, Value(e_68249)), add(x_68243, Value((((std::cos(num(q2_68250)) * num(rx_68245)) * d_68251) * 0.86))), add(y_68244, Value((((std::sin(num(q2_68250)) * num(ry_68246)) * d_68251) * 0.86))), Value((num(rx_68245) * k_68252)), Value(((num(ry_68246) * k_68252) * 1.05)), Value(9.0), Value(0.3)}; call(G.blob2_2252, undefined, t150856, uint32_t(7)); }), (truthy(Jmod(e_68249, 3.0)) ? a2_68247 : b_68248), Value(false)}; invoke(t150854, NM(245), SITE(101717), t150855, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 74414
Value w11238(const Call& c) { (void)c;   const double a2_68905 = num(c.fn->held_()[0]); const double h4_68906 = num(c.fn->held_()[1]);  Value __68908 = c[0]; Value e_68909 = c[1]; 
return listed({listed({Value((a2_68905 - 12.0)), Value(((h4_68906 * num(e_68909)) / 7.0))}), listed({Value((a2_68905 + 12.0)), Value(((h4_68906 * num(e_68909)) / 7.0))})});
}
// lookout 74910
Value w11279(const Call& c) { Globals& G = *now_; (void)c;     Value K_69284 = c[0]; Value q2_69285 = c[1]; Value T4_69286 = c[2]; 
Value P14_69287 = ({ const Value t153772[] = {K_69284, get(T4_69286, NM(7), SITE(103605)), get(T4_69286, NM(8), SITE(103606)), get(T4_69286, NM(235), SITE(103607)), get(T4_69286, NM(239), SITE(103608))}; call(G.pen5_2238, undefined, t153772, uint32_t(5)); }); Value f3_69288 = get(T4_69286, NM(161), SITE(103609)); const Value t153773 = T4_69286; needObject(t153773); Value r_69289 = get(t153773, NM(126), SITE(103610)); Value l_69290 = listed({listed({listed({Value((-7.0)), Value(0.9)}), listed({Value(7.0), Value(0.9)})}), listed({listed({Value((-7.0)), Value(0.5)}), listed({Value(7.0), Value(0.5)})})});
(void)({ const double t153774 = 0.9; set(get(K_69284, NM(128), SITE(103611)), NM(162), Value(t153774), SITE(103612)); t153774; });
{ double a2_69291 = (-7.0);
for (; (a2_69291 <= 7.0); (void)(a2_69291 = (a2_69291 + 2.0))) {
(void)({ const Value t153776 = l_69290; ({ const Value t153777[] = {listed({listed({Value(a2_69291), Value(0.0)}), listed({Value(a2_69291), Value(0.95)})})}; invoke(t153776, NM(2), SITE(103613), t153777, uint32_t(1)); }); });
} }
(void)({ const Value t153778 = K_69284; ({ const Value t153779[] = {Value((num(get(q2_69285, NM(77), SITE(103614))) - 5.0)), add(get(q2_69285, NM(108), SITE(103615)), Value(0.2)), ({ Obj* t153780 = object(3); copyInto(t153780, ({ const Value t153781 = K_69284; ({ const Value t153782[] = {add(get(q2_69285, NM(110), SITE(103616)), Value(1.0))}; invoke(t153781, NM(353), SITE(103617), t153782, uint32_t(1)); }); })); t153780->put(NM(113), TX(959)); t153780->put(NM(114), Value(1.0)); Value{t153780}; })}; invoke(t153778, NM(125), SITE(103618), t153779, uint32_t(3)); }); });
(void)({ const Value t153783 = K_69284; ({ const Value t153784[] = {Value((num(get(q2_69285, NM(77), SITE(103619))) - 5.8)), add(get(q2_69285, NM(108), SITE(103620)), Value(0.2)), ({ Obj* t153785 = object(3); copyInto(t153785, ({ const Value t153786 = K_69284; ({ const Value t153787[] = {add(get(q2_69285, NM(110), SITE(103621)), Value(2.0))}; invoke(t153786, NM(353), SITE(103622), t153787, uint32_t(1)); }); })); t153785->put(NM(113), TX(61)); t153785->put(NM(114), Value(1.0)); Value{t153785}; })}; invoke(t153783, NM(125), SITE(103623), t153784, uint32_t(3)); }); });
(void)({ const Value t153788 = P14_69287; ({ const Value t153789[] = {l_69290, ({ const Value t153790[] = {listed({Value(206.0), Value(204.0), Value(194.0)})}; call(f3_69288, undefined, t153790, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(get(T4_69286, NM(235), SITE(103624))))))}; invoke(t153788, NM(246), SITE(103625), t153789, uint32_t(3)); }); });
(void)({ const Value t153791 = K_69284; ({ const Value t153792[] = {Value((num(get(q2_69285, NM(77), SITE(103626))) - 3.0)), Value((num(get(q2_69285, NM(108), SITE(103627))) - 0.4)), ({ Obj* t153793 = object(3); copyInto(t153793, ({ const Value t153794 = K_69284; ({ const Value t153795[] = {get(q2_69285, NM(110), SITE(103628))}; invoke(t153794, NM(353), SITE(103629), t153795, uint32_t(1)); }); })); t153793->put(NM(57), TX(624)); t153793->put(NM(114), Value((-1.0))); Value{t153793}; })}; invoke(t153791, NM(125), SITE(103630), t153792, uint32_t(3)); }); });
{ double e_69292 = 0.0;
for (; (e_69292 < 3.0); (e_69292 = (e_69292 + 1.0))) {
(void)({ const Value t153797[] = {K_69284, ({ Value t153798 = add(get(q2_69285, NM(77), SITE(103631)), Value(1.0)); add(t153798, Value((e_69292 * 1.1))); }), Value((num(get(q2_69285, NM(108), SITE(103632))) - 0.6)), Value(({ double t153800 = double(i32((num(({ const Value t153799[] = {Value(3.0)}; call(r_69289, undefined, t153799, uint32_t(1)); })) * 7.0)) | i32(0.0)); (t153800 + e_69292); }))}; call(G.scoot_2296, undefined, t153797, uint32_t(4)); });
} }
if (less(({ const Value t153801[] = {Value(1.0)}; call(r_69289, undefined, t153801, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t153802 = P14_69287; ({ const Value t153803[] = {Value(4.6), Value(0.0), Value(1.7), Value(1.0), ({ const Value t153804[] = {listed({Value(176.0), Value(72.0), Value(56.0)})}; call(f3_69288, undefined, t153804, uint32_t(1)); })}; invoke(t153802, NM(82), SITE(103633), t153803, uint32_t(5)); }); });
(void)({ const Value t153805 = P14_69287; ({ const Value t153806[] = {listed({listed({listed({Value(5.4), Value(1.0)}), listed({Value(5.4), Value(2.3)})})}), get(T4_69286, NM(239), SITE(103634)), Value(1.2)}; invoke(t153805, NM(246), SITE(103635), t153806, uint32_t(3)); }); });
(void)({ const Value t153807 = P14_69287; ({ const Value t153808[] = {listed({listed({Value(4.0), Value(2.2)}), listed({Value(5.4), Value(2.75)}), listed({Value(6.8), Value(2.2)})}), ({ const Value t153809[] = {listed({Value(214.0), Value(172.0), Value(84.0)})}; call(f3_69288, undefined, t153809, uint32_t(1)); })}; invoke(t153807, NM(245), SITE(103636), t153808, uint32_t(2)); }); });
(void)({ const Value t153810 = K_69284; ({ const Value t153811[] = {add(get(q2_69285, NM(77), SITE(103637)), Value(7.2)), get(q2_69285, NM(108), SITE(103638)), ({ Obj* t153812 = object(3); copyInto(t153812, ({ const Value t153813 = K_69284; ({ const Value t153814[] = {add(get(q2_69285, NM(110), SITE(103639)), Value(5.0))}; invoke(t153813, NM(353), SITE(103640), t153814, uint32_t(1)); }); })); t153812->put(NM(113), TX(61)); t153812->put(NM(114), Value((-1.0))); Value{t153812}; })}; invoke(t153810, NM(125), SITE(103641), t153811, uint32_t(3)); }); });
}
}
return undefined;
}
// lantern 75004
Value w11286(const Call& c) { Globals& G = *now_; (void)c;     Value K_69349 = c[0]; Value q2_69350 = c[1]; Value T4_69351 = c[2]; 
Value P14_69352 = ({ const Value t153938[] = {K_69349, get(T4_69351, NM(7), SITE(103740)), get(T4_69351, NM(8), SITE(103741)), get(T4_69351, NM(235), SITE(103742)), get(T4_69351, NM(239), SITE(103743))}; call(G.pen5_2238, undefined, t153938, uint32_t(5)); }); Value l_69353 = Value(array()); double k_69354 = double(i32((num(({ const Value t153939 = T4_69351; ({ const Value t153940[] = {Value(1.0)}; invoke(t153939, NM(126), SITE(103744), t153940, uint32_t(1)); }); })) * 7.0)) | i32(0.0));
{ double e_69355 = 0.0;
for (; (e_69355 <= 12.0); (e_69355 = (e_69355 + 1.0))) {
(void)({ const Value t153942 = l_69353; ({ const Value t153943[] = {listed({Value(((-5.0) + ((e_69355 * 10.0) / 12.0))), Value((4.0 - (0.7 * std::sin(((e_69355 / 12.0) * M_PI)))))})}; invoke(t153942, NM(2), SITE(103745), t153943, uint32_t(1)); }); });
} }
(void)({ const Value t153944 = P14_69352; ({ const Value t153945[] = {listed({listed({listed({Value((-5.0)), Value(0.0)}), listed({Value((-5.0)), Value(4.1)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(4.1)})}), l_69353}), get(T4_69351, NM(239), SITE(103746)), Value(0.9)}; invoke(t153944, NM(246), SITE(103747), t153945, uint32_t(3)); }); });
{ double e_69356 = 1.0;
for (; (e_69356 < 12.0); (e_69356 = (e_69356 + 1.0))) {
{
const Value t153947 = listOf(element(l_69353, e_69356)); Value a2_69357 = element(t153947, 0.0); Value b_69358 = element(t153947, 1.0); Value q22_69359 = ({ Value t153949 = G.NEON3_2233; element(t153949, ({ Value t153948 = G.COLS3_2234; element(t153948, Jmod((e_69356 + k_69354), 7.0)); })); }); double y_69360 = ({ double t153951 = (num(b_69358) - 0.38); (t153951 + (0.02 * std::sin(({ double t153950 = (num(get(K_69349, NM(123), SITE(103748))) * 2.0); (t153950 + e_69356); })))); });
(void)({ const Value t153952[] = {K_69349, ({ const Value t153953 = P14_69352; ({ const Value t153954[] = {a2_69357}; invoke(t153953, NM(83), SITE(103749), t153954, uint32_t(1)); }); }), ({ const Value t153955 = P14_69352; ({ const Value t153956[] = {Value(y_69360)}; invoke(t153955, NM(241), SITE(103750), t153956, uint32_t(1)); }); }), Value((1.1 * num(get(T4_69351, NM(235), SITE(103751))))), q22_69359, Value((0.4 * num(get(get(K_69349, NM(171), SITE(103752)), NM(203), SITE(103753)))))}; call(G.glow2_2239, undefined, t153952, uint32_t(6)); });
(void)({ const Value t153957 = get(K_69349, NM(128), SITE(103754)); invoke(t153957, NM(159), SITE(103755), nullptr, uint32_t(0)); });
(void)({ const Value t153958 = get(K_69349, NM(128), SITE(103756)); ({ const Value t153959[] = {({ const Value t153960 = P14_69352; ({ const Value t153961[] = {a2_69357}; invoke(t153960, NM(83), SITE(103757), t153961, uint32_t(1)); }); }), ({ const Value t153962 = P14_69352; ({ const Value t153963[] = {Value(y_69360)}; invoke(t153962, NM(241), SITE(103758), t153963, uint32_t(1)); }); }), Value((0.24 * num(get(T4_69351, NM(235), SITE(103759))))), Value((0.3 * num(get(T4_69351, NM(235), SITE(103760))))), Value(0.0), Value(0.0), Value(G.TAU39_2227)}; invoke(t153958, NM(160), SITE(103761), t153959, uint32_t(7)); }); });
(void)({ Value t153973 = get(K_69349, NM(128), SITE(103769)); ({ const Value t153972 = ({ const Value t153964 = K_69349; ({ const Value t153965[] = {({ const Value t153966 = K_69349; ({ const Value t153967[] = {({ const Value t153968 = get(K_69349, NM(171), SITE(103762)); ({ const Value t153969[] = {q22_69359}; invoke(t153968, NM(267), SITE(103763), t153969, uint32_t(1)); }); }), ({ const Value t153970 = K_69349; ({ const Value t153971[] = {q22_69359, G.WHITE12_2228, Value(0.2)}; invoke(t153970, NM(234), SITE(103764), t153971, uint32_t(3)); }); }), get(get(K_69349, NM(171), SITE(103765)), NM(203), SITE(103766))}; invoke(t153966, NM(234), SITE(103767), t153967, uint32_t(3)); }); }), Value(0.95)}; invoke(t153964, NM(233), SITE(103768), t153965, uint32_t(2)); }); }); set(t153973, NM(25), t153972, SITE(103770)); t153972; }); });
(void)({ const Value t153974 = get(K_69349, NM(128), SITE(103771)); invoke(t153974, NM(161), SITE(103772), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// splitgate 76325
Value w11348(const Call& c) { Globals& G = *now_; (void)c;     Value K_69728 = c[0]; Value i_69729 = c[1]; Value T4_69730 = c[2]; 
Value P14_69731 = ({ const Value t155055[] = {K_69728, T4_69730, Value(1.0), Value(1.0)}; call(G.P0_2309, undefined, t155055, uint32_t(4)); }); const Value t155056 = T4_69730; needObject(t155056); Value r_69732 = get(t155056, NM(126), SITE(104406)); Value st4_69733 = ({ const Value t155057 = T4_69730; ({ const Value t155058[] = {listed({Value(112.0), Value(104.0), Value(98.0)})}; invoke(t155057, NM(240), SITE(104407), t155058, uint32_t(1)); }); }); Value rim4_69734 = ({ const Value t155059 = T4_69730; ({ const Value t155060[] = {listed({Value(176.0), Value(108.0), Value(80.0)})}; invoke(t155059, NM(240), SITE(104408), t155060, uint32_t(1)); }); }); Value black_69735 = ({ const Value t155061 = T4_69730; ({ const Value t155062[] = {listed({Value(62.0), Value(58.0), Value(56.0)})}; invoke(t155061, NM(240), SITE(104409), t155062, uint32_t(1)); }); }); double n3_69736 = (3.0 + (2.0 * double(i32((num(({ const Value t155063[] = {Value(1.0)}; call(r_69732, undefined, t155063, uint32_t(1)); })) * 2.0)) | i32(0.0))));
(void)({ const Value t155064 = P14_69731; ({ const Value t155065[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(2.3), st4_69733}; invoke(t155064, NM(82), SITE(104410), t155065, uint32_t(5)); }); });
(void)({ const Value t155066 = P14_69731; ({ const Value t155067[] = {Value((-24.4)), Value(2.2), Value(48.8), Value(0.4), rim4_69734}; invoke(t155066, NM(82), SITE(104411), t155067, uint32_t(5)); }); });
{ double e_69737 = 0.0;
for (; (e_69737 < 8.0); (e_69737 = (e_69737 + 1.0))) {
(void)({ const Value t155069 = P14_69731; ({ const Value t155070[] = {Value(((-23.0) + (e_69737 * 6.3))), Value(2.6), Value(1.0), Value(1.0), st4_69733}; invoke(t155069, NM(82), SITE(104412), t155070, uint32_t(5)); }); });
} }
for (Walk t155071(listed({listed({Value((-13.0)), Value(n3_69736), Value(0.9)}), listed({Value(13.4), Value((n3_69736 + 2.0)), Value(1.0)}), listed({Value(19.6), Value(3.0), Value(0.8)})})); t155071.next();) { const Value t155072 = listOf(t155071.now()); Value a2_69738 = element(t155072, 0.0); Value k_69739 = element(t155072, 1.0); Value h4_69740 = element(t155072, 2.0);
{
(void)({ const Value t155073 = P14_69731; ({ const Value t155074[] = {Value((num(a2_69738) - (1.8 * num(h4_69740)))), Value(2.3), Value((3.6 * num(h4_69740))), Value((2.4 * num(h4_69740))), ({ const Value t155075 = T4_69730; ({ const Value t155076[] = {listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t155075, NM(240), SITE(104413), t155076, uint32_t(1)); }); })}; invoke(t155073, NM(82), SITE(104414), t155074, uint32_t(5)); }); });
double y_69741 = (2.3 + (2.4 * num(h4_69740))); double w_69742 = (3.6 * num(h4_69740));
{ double e_69743 = 0.0;
for (; less(Value(e_69743), k_69739, 0); (e_69743 = (e_69743 + 1.0))) {
{
(void)({ const Value t155078 = P14_69731; ({ const Value t155079[] = {listed({listed({Value((num(a2_69738) - w_69742)), Value(y_69741)}), listed({Value((num(a2_69738) - (w_69742 * 0.7))), Value((y_69741 + 0.5)), Value((num(a2_69738) - (w_69742 * 0.4))), Value(({ double t155080 = y_69741; (t155080 + (1.15 * num(h4_69740))); }))}), listed({add(a2_69738, Value((w_69742 * 0.4))), Value(({ double t155081 = y_69741; (t155081 + (1.15 * num(h4_69740))); }))}), listed({add(a2_69738, Value((w_69742 * 0.7))), Value((y_69741 + 0.5)), add(a2_69738, Value(w_69742)), Value(y_69741)})}), black_69735}; invoke(t155078, NM(481), SITE(104415), t155079, uint32_t(2)); }); });
(void)(y_69741 = ({ double t155082 = y_69741; (t155082 + (1.7 * num(h4_69740))); }));
(void)(w_69742 = (w_69742 * 0.84));
(void)({ const Value t155083 = P14_69731; ({ const Value t155084[] = {Value((num(a2_69738) - (w_69742 * 0.3))), Value(({ double t155085 = y_69741; (t155085 - (0.6 * num(h4_69740))); })), Value((w_69742 * 0.6)), Value((0.65 * num(h4_69740))), ({ const Value t155086 = T4_69730; ({ const Value t155087[] = {listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t155086, NM(240), SITE(104416), t155087, uint32_t(1)); }); }), Value(false)}; invoke(t155083, NM(82), SITE(104417), t155084, uint32_t(6)); }); });
}
} }
(void)({ const Value t155088 = P14_69731; ({ const Value t155089[] = {listed({listed({listed({a2_69738, Value((y_69741 - 0.4))}), listed({a2_69738, Value((y_69741 + 0.8))})})}), ({ const Value t155090 = T4_69730; ({ const Value t155091[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t155090, NM(240), SITE(104418), t155091, uint32_t(1)); }); }), Value(1.4)}; invoke(t155088, NM(246), SITE(104419), t155089, uint32_t(3)); }); });
}
}
for (Walk t155092(listed({Value((-1.0)), Value(1.0)})); t155092.next();) { Value d_69744 = t155092.now();
{
Value g_69745 = ({ const Value t155093 = listed({listed({Value(1.1), Value(0.0)}), listed({Value(1.1), Value(9.4)}), listed({Value(1.7), Value(9.2)}), listed({Value(2.0), Value(8.0)}), listed({Value(2.7), Value(7.9)}), listed({Value(2.8), Value(6.6)}), listed({Value(3.6), Value(6.4)}), listed({Value(3.7), Value(4.9)}), listed({Value(4.6), Value(4.7)}), listed({Value(4.7), Value(3.0)}), listed({Value(5.6), Value(2.8)}), listed({Value(5.6), Value(0.0)})}); ({ const Value t155094[] = {Value(function(w11349, "", 1, {d_69744}, 2))}; invoke(t155093, NM(16), SITE(104420), t155094, uint32_t(1)); }); });
(void)({ const Value t155095 = P14_69731; ({ const Value t155096[] = {g_69745, st4_69733}; invoke(t155095, NM(245), SITE(104421), t155096, uint32_t(2)); }); });
(void)({ const Value t155097 = P14_69731; ({ const Value t155098[] = {listed({listed({listed({Value((num(d_69744) * 1.1)), Value(7.9)}), listed({Value((num(d_69744) * 2.0)), Value(7.9)})}), listed({listed({Value((num(d_69744) * 1.1)), Value(6.4)}), listed({Value((num(d_69744) * 2.8)), Value(6.4)})}), listed({listed({Value((num(d_69744) * 1.1)), Value(4.7)}), listed({Value((num(d_69744) * 3.7)), Value(4.7)})}), listed({listed({Value((num(d_69744) * 1.1)), Value(2.8)}), listed({Value((num(d_69744) * 4.7)), Value(2.8)})})}), rim4_69734, Value(Jmax(1.0, (0.16 * num(get(T4_69730, NM(235), SITE(104422))))))}; invoke(t155097, NM(246), SITE(104423), t155098, uint32_t(3)); }); });
(void)({ const Value t155099 = P14_69731; ({ const Value t155100[] = {listed({listed({listed({Value((num(d_69744) * 7.6)), Value(0.0)}), listed({Value((num(d_69744) * 7.6)), Value(5.0)})})}), ({ const Value t155101 = T4_69730; ({ const Value t155102[] = {listed({Value(140.0), Value(126.0), Value(104.0)})}; invoke(t155101, NM(240), SITE(104424), t155102, uint32_t(1)); }); }), Value(1.1)}; invoke(t155099, NM(246), SITE(104425), t155100, uint32_t(3)); }); });
(void)({ const Value t155103 = P14_69731; ({ const Value t155104[] = {listed({listed({Value(((num(d_69744) * 7.6) - 1.2)), Value(4.7)}), listed({Value((num(d_69744) * 7.6)), Value(5.7)}), listed({Value(((num(d_69744) * 7.6) + 1.2)), Value(4.7)})}), ({ const Value t155105 = T4_69730; ({ const Value t155106[] = {(less(d_69744, Value(0.0), 0) ? listed({Value(226.0), Value(186.0), Value(70.0)}) : listed({Value(226.0), Value(226.0), Value(216.0)}))}; invoke(t155105, NM(240), SITE(104426), t155106, uint32_t(1)); }); })}; invoke(t155103, NM(245), SITE(104427), t155104, uint32_t(2)); }); });
}
}
(void)({ const Value t155107 = P14_69731; ({ const Value t155108[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.1)), Value(0.8)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.1), Value(0.0)})}), ({ const Value t155109 = T4_69730; ({ const Value t155110[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t155109, NM(240), SITE(104428), t155110, uint32_t(1)); }); })}; invoke(t155107, NM(245), SITE(104429), t155108, uint32_t(2)); }); });
if (less(get(T4_69730, NM(235), SITE(104430)), Value(3.0), 1)) {
{
(void)({ const Value t155111 = K_69728; ({ const Value t155112[] = {Value((num(get(i_69729, NM(77), SITE(104431))) - 1.0)), Value((num(get(i_69729, NM(108), SITE(104432))) - 1.5)), ({ Obj* t155113 = object(4); copyInto(t155113, ({ const Value t155114 = K_69728; ({ const Value t155115[] = {get(i_69729, NM(106), SITE(104433))}; invoke(t155114, NM(353), SITE(104434), t155115, uint32_t(1)); }); })); t155113->put(NM(130), TX(8088)); t155113->put(NM(131), TX(8089)); t155113->put(NM(114), Value(1.0)); Value{t155113}; })}; invoke(t155111, NM(125), SITE(104435), t155112, uint32_t(3)); }); });
(void)({ const Value t155116 = K_69728; ({ const Value t155117[] = {add(get(i_69729, NM(77), SITE(104436)), Value(7.0)), Value((num(get(i_69729, NM(108), SITE(104437))) - 1.5)), ({ Obj* t155118 = object(3); copyInto(t155118, ({ const Value t155119 = K_69728; ({ const Value t155120[] = {add(get(i_69729, NM(106), SITE(104438)), Value(1.0))}; invoke(t155119, NM(353), SITE(104439), t155120, uint32_t(1)); }); })); t155118->put(NM(114), Value((-1.0))); t155118->put(NM(57), TX(624)); Value{t155118}; })}; invoke(t155116, NM(125), SITE(104440), t155117, uint32_t(3)); }); });
}
}
if (less(get(get(K_69728, NM(171), SITE(104441)), NM(203), SITE(104442)), Value(0.01), 1)) {
(void)({ const Value t155121[] = {K_69728, P14_69731, listed({listed({Value((-6.0)), Value(2.8)}), listed({Value(6.0), Value(2.8)})}), G.WARM13_2306, Value(1.0), Value(2.4)}; call(G.lampRow_2289, undefined, t155121, uint32_t(6)); });
}
return undefined;
}
// oxcart 76933
Value w11398(const Call& c) { Globals& G = *now_; (void)c;     Value K_70182 = c[0]; Value q2_70183 = c[1]; Value T4_70184 = c[2]; 
double dir_70185 = (less(({ const Value t156396 = T4_70184; ({ const Value t156397[] = {Value(1.0)}; invoke(t156396, NM(126), SITE(105198), t156397, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_70186 = (Jmod((Jmod(({ double t156400 = (num(get(K_70182, NM(123), SITE(105199))) * 1.0); (t156400 + (num(({ const Value t156398 = T4_70184; ({ const Value t156399[] = {Value(2.0)}; invoke(t156398, NM(126), SITE(105200), t156399, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0); Value X_70187 = add(get(q2_70183, NM(77), SITE(105201)), Value((dir_70185 * u_70186))); const Value t156402 = listOf(({ const Value t156401[] = {K_70182, X_70187, get(q2_70183, NM(108), SITE(105202))}; call(G.foot4_2280, undefined, t156401, uint32_t(3)); })); Value x_70188 = element(t156402, 0.0); Value y_70189 = element(t156402, 1.0); Value m3_70190 = element(t156402, 2.0); Value P14_70191 = ({ const Value t156403[] = {K_70182, x_70188, y_70189, m3_70190, get(T4_70184, NM(239), SITE(105203)), Value(dir_70185)}; call(G.pen5_2238, undefined, t156403, uint32_t(6)); }); Value f3_70192 = get(T4_70184, NM(161), SITE(105204)); Value a2_70193 = get(get(K_70182, NM(128), SITE(105205)), NM(45), SITE(105206)); bool hay_70194 = less(({ const Value t156404 = T4_70184; ({ const Value t156405[] = {Value(3.0)}; invoke(t156404, NM(126), SITE(105207), t156405, uint32_t(1)); }); }), Value(0.55), 0); const Value t156406 = K_70182; needObject(t156406); Value c2_70195 = get(t156406, NM(128), SITE(105208));
(void)({ const double t156408 = (num(a2_70193) * num(({ const Value t156407[] = {Value(std::fabs(u_70186)), Value(36.0), Value(31.0)}; call(G.ease_223, undefined, t156407, uint32_t(3)); }))); set(c2_70195, NM(45), Value(t156408), SITE(105209)); t156408; });
for (Walk t156409(listed({Value(1.0), Value(0.0)})); t156409.next();) { Value e_70197 = t156409.now();
(void)({ const Value t156410 = K_70182; ({ const Value t156411[] = {TX(8095), add(X_70187, Value((dir_70185 * (2.7 + (num(e_70197) * 0.25))))), ({ Value t156412 = get(q2_70183, NM(108), SITE(105210)); add(t156412, Value((num(e_70197) * 0.9))); }), made(SHAPE(1779), {Value(dir_70185), add(Value((u_70186 * 1.5)), e_70197), (truthy(e_70197) ? TX(7447) : TX(8096)), add(Value((num(get(K_70182, NM(123), SITE(105211))) * 1.2)), e_70197), TX(8097)})}; invoke(t156410, NM(946), SITE(105212), t156411, uint32_t(4)); }); });
}
(void)({ const Value t156413 = P14_70191; ({ const Value t156414[] = {listed({listed({listed({Value((-1.4)), Value(0.95)}), listed({Value(3.2), Value(1.12)})})}), ({ const Value t156415[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_70192, undefined, t156415, uint32_t(1)); }), Value(Jmax(1.3, (0.1 * num(m3_70190))))}; invoke(t156413, NM(246), SITE(105213), t156414, uint32_t(3)); }); });
(void)({ const Value t156416 = P14_70191; ({ const Value t156417[] = {Value((-1.9)), Value(0.86), Value(2.9), Value(0.16), ({ const Value t156418[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_70192, undefined, t156418, uint32_t(1)); })}; invoke(t156416, NM(82), SITE(105214), t156417, uint32_t(5)); }); });
if (hay_70194) {
(void)({ const Value t156419 = P14_70191; ({ const Value t156420[] = {listed({listed({Value((-2.1)), Value(1.0)}), listed({Value((-2.4)), Value(2.4), Value((-0.8)), Value(2.6)}), listed({Value(0.7), Value(2.5), Value(0.8), Value(1.0)})}), ({ const Value t156421[] = {listed({Value(206.0), Value(176.0), Value(98.0)})}; call(f3_70192, undefined, t156421, uint32_t(1)); })}; invoke(t156419, NM(481), SITE(105215), t156420, uint32_t(2)); }); });
} else {
{
(void)({ const Value t156422 = P14_70191; ({ const Value t156423[] = {listed({listed({listed({Value((-1.8)), Value(1.0)}), listed({Value((-1.8)), Value(1.6)}), listed({Value(0.8), Value(1.6)})}), listed({listed({Value((-0.9)), Value(1.0)}), listed({Value((-0.9)), Value(1.6)})}), listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.6)})})}), ({ const Value t156424[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_70192, undefined, t156424, uint32_t(1)); }), Value(1.2)}; invoke(t156422, NM(246), SITE(105216), t156423, uint32_t(3)); }); });
{ double e_70198 = 0.0;
for (; (e_70198 < 2.0); (e_70198 = (e_70198 + 1.0))) {
{
(void)({ const Value t156426 = P14_70191; ({ const Value t156427[] = {listed({listed({Value(((-1.6) + (e_70198 * 0.8))), Value(1.0)}), listed({Value(((-1.54) + (e_70198 * 0.8))), Value(1.72)}), listed({Value(((-1.2) + (e_70198 * 0.8))), Value(1.72)}), listed({Value(((-1.14) + (e_70198 * 0.8))), Value(1.0)})}), ({ const Value t156428[] = {({ Value t156429 = listed({listed({Value(176.0), Value(80.0), Value(96.0)}), listed({Value(90.0), Value(128.0), Value(150.0)})}); element(t156429, e_70198); })}; call(f3_70192, undefined, t156428, uint32_t(1)); })}; invoke(t156426, NM(245), SITE(105217), t156427, uint32_t(2)); }); });
(void)({ const Value t156430 = P14_70191; ({ const Value t156431[] = {Value(((-1.37) + (e_70198 * 0.8))), Value(1.9), Value(0.13), ({ const Value t156432[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_70192, undefined, t156432, uint32_t(1)); })}; invoke(t156430, NM(231), SITE(105218), t156431, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t156433 = P14_70191; ({ const Value t156434[] = {listed({listed({Value(0.9), Value(1.0)}), listed({Value(0.94), Value(1.62)}), listed({Value(1.24), Value(1.62)}), listed({Value(1.3), Value(1.0)})}), ({ const Value t156435[] = {listed({Value(206.0), Value(200.0), Value(184.0)})}; call(f3_70192, undefined, t156435, uint32_t(1)); })}; invoke(t156433, NM(245), SITE(105219), t156434, uint32_t(2)); }); });
(void)({ const Value t156436 = P14_70191; ({ const Value t156437[] = {Value(1.1), Value(1.8), Value(0.13), ({ const Value t156438[] = {listed({Value(150.0), Value(110.0), Value(82.0)})}; call(f3_70192, undefined, t156438, uint32_t(1)); })}; invoke(t156436, NM(231), SITE(105220), t156437, uint32_t(4)); }); });
(void)({ const Value t156439[] = {K_70182, ({ const Value t156440 = P14_70191; ({ const Value t156441[] = {Value(1.1)}; invoke(t156440, NM(83), SITE(105221), t156441, uint32_t(1)); }); }), y_70189, m3_70190, Value(1.94), Value(0.25)}; call(G.cone4_2279, undefined, t156439, uint32_t(6)); });
double R3_70196 = 0.74;
(void)({ const Value t156442 = P14_70191; ({ const Value t156443[] = {Value((-0.5)), Value(R3_70196), Value(R3_70196), null, Value(true)}; invoke(t156442, NM(231), SITE(105222), t156443, uint32_t(5)); }); });
(void)({ const Value t156444 = P14_70191; ({ const Value t156445[] = {Value((-0.5)), Value(R3_70196), Value((R3_70196 - 0.1)), null, Value(true)}; invoke(t156444, NM(231), SITE(105223), t156445, uint32_t(5)); }); });
(void)({ const Value t156446 = P14_70191; ({ const Value t156447[] = {Value((-0.5)), Value(R3_70196), Value(0.13), ({ const Value t156448[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; call(f3_70192, undefined, t156448, uint32_t(1)); })}; invoke(t156446, NM(231), SITE(105224), t156447, uint32_t(4)); }); });
(void)({ const Value t156449 = P14_70191; ({ const Value t156450[] = {({ const Value t156451 = global(NM(154), SITE(105225)); ({ const Value t156452[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w11399, "", 2, {Value(u_70186), Value(R3_70196)}, 2))}; invoke(t156451, NM(100), SITE(105226), t156452, uint32_t(2)); }); }), ({ const Value t156453[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_70192, undefined, t156453, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_70190))))}; invoke(t156449, NM(246), SITE(105227), t156450, uint32_t(3)); }); });
(void)({ const Value t156454 = a2_70193; set(c2_70195, NM(45), t156454, SITE(105228)); t156454; });
return undefined;
}
// foodcarts 77037
Value w11408(const Call& c) { Globals& G = *now_; (void)c;     Value K_70261 = c[0]; Value q2_70262 = c[1]; Value T4_70263 = c[2]; 
Value f3_70264 = get(T4_70263, NM(161), SITE(105367)); const Value t156637 = K_70261; needObject(t156637); Value L3_70265 = get(t156637, NM(171), SITE(105368)); Value c2_70266 = get(t156637, NM(128), SITE(105369)); Value time_70267 = get(t156637, NM(123), SITE(105370));
{ double j_70268 = 0.0;
for (; (j_70268 < 2.0); (j_70268 = (j_70268 + 1.0))) {
{
Value P14_70269 = ({ const Value t156639[] = {K_70261, ({ Value t156641 = get(T4_70263, NM(7), SITE(105371)); add(t156641, Value(({ double t156640 = (truthy(j_70268) ? 2.8 : (-2.4)); (t156640 * num(get(T4_70263, NM(235), SITE(105372)))); }))); }), get(T4_70263, NM(8), SITE(105373)), get(T4_70263, NM(235), SITE(105374)), get(T4_70263, NM(239), SITE(105375))}; call(G.pen5_2238, undefined, t156639, uint32_t(5)); });
(void)({ const double t156642 = 0.9; set(c2_70266, NM(162), Value(t156642), SITE(105376)); t156642; });
(void)({ const Value t156643 = P14_70269; ({ const Value t156644[] = {Value((-1.1)), Value(0.5), Value(2.2), Value(0.7), ({ const Value t156645[] = {(truthy(j_70268) ? listed({Value(117.0), Value(144.0), Value(101.0)}) : listed({Value(196.0), Value(78.0), Value(60.0)}))}; call(f3_70264, undefined, t156645, uint32_t(1)); })}; invoke(t156643, NM(82), SITE(105377), t156644, uint32_t(5)); }); });
(void)({ const Value t156646 = P14_70269; ({ const Value t156647[] = {Value((-0.6)), Value(0.3), Value(0.3), ({ const Value t156648[] = {listed({Value(50.0), Value(52.0), Value(54.0)})}; call(f3_70264, undefined, t156648, uint32_t(1)); })}; invoke(t156646, NM(231), SITE(105378), t156647, uint32_t(4)); }); });
(void)({ const Value t156649 = P14_70269; ({ const Value t156650[] = {Value(0.7), Value(0.3), Value(0.3), ({ const Value t156651[] = {listed({Value(50.0), Value(52.0), Value(54.0)})}; call(f3_70264, undefined, t156651, uint32_t(1)); })}; invoke(t156649, NM(231), SITE(105379), t156650, uint32_t(4)); }); });
(void)({ const Value t156652 = P14_70269; ({ const Value t156653[] = {listed({listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-1.0)), Value(2.3)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(1.0), Value(2.3)})})})}; invoke(t156652, NM(246), SITE(105380), t156653, uint32_t(1)); }); });
(void)({ const Value t156654 = P14_70269; ({ const Value t156655[] = {listed({listed({Value((-1.4)), Value(2.2)}), listed({Value(0.0), Value(2.8)}), listed({Value(1.4), Value(2.2)})}), ({ const Value t156656[] = {(truthy(j_70268) ? listed({Value(228.0), Value(220.0), Value(200.0)}) : listed({Value(226.0), Value(180.0), Value(76.0)}))}; call(f3_70264, undefined, t156656, uint32_t(1)); })}; invoke(t156654, NM(245), SITE(105381), t156655, uint32_t(2)); }); });
if (truthy(j_70268)) {
{
(void)({ const Value t156657 = P14_70269; ({ const Value t156658[] = {Value(0.0), Value(1.5), Value(0.3), ({ const Value t156659[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_70264, undefined, t156659, uint32_t(1)); })}; invoke(t156657, NM(231), SITE(105382), t156658, uint32_t(4)); }); });
(void)({ const Value t156660 = P14_70269; ({ const Value t156661[] = {({ const Value t156662 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t156663[] = {Value(function(w11409, "", 1, {}, 2))}; invoke(t156662, NM(16), SITE(105383), t156663, uint32_t(1)); }); }), ({ const Value t156664[] = {listed({Value(152.0), Value(170.0), Value(110.0)})}; call(f3_70264, undefined, t156664, uint32_t(1)); }), Value(1.3)}; invoke(t156660, NM(246), SITE(105384), t156661, uint32_t(3)); }); });
}
} else {
{
{ double e_70271 = 0.0;
for (; (e_70271 < 6.0); (e_70271 = (e_70271 + 1.0))) {
(void)({ const Value t156666 = P14_70269; ({ const Value t156667[] = {listed({listed({listed({Value(((-0.8) + (e_70271 * 0.28))), Value(1.22)}), listed({Value(((-0.6) + (e_70271 * 0.28))), Value(1.42)})})}), ({ const Value t156668[] = {listed({Value(150.0), Value(84.0), Value(52.0)})}; call(f3_70264, undefined, t156668, uint32_t(1)); }), Value(1.4)}; invoke(t156666, NM(246), SITE(105385), t156667, uint32_t(3)); }); });
} }
{ double e_70272 = 0.0;
for (; (e_70272 < 4.0); (e_70272 = (e_70272 + 1.0))) {
{
Value u_70273 = f58(time_70267, 0.26, e_70272, Value(4.0), undefined);
(void)({ Value t156677 = ({ const Value t156670 = P14_70269; ({ const Value t156671[] = {Value(((-0.2) + (num(u_70273) * 0.6)))}; invoke(t156670, NM(83), SITE(105386), t156671, uint32_t(1)); }); }); Value t156678 = ({ const Value t156672 = P14_70269; ({ const Value t156673[] = {Value((1.5 + (2.4 * num(u_70273))))}; invoke(t156672, NM(241), SITE(105387), t156673, uint32_t(1)); }); }); double t156679 = ({ double t156674 = (0.14 + (0.6 * num(u_70273))); (t156674 * num(get(T4_70263, NM(235), SITE(105388)))); }); Value t156680 = ({ const Value t156675 = K_70261; ({ const Value t156676[] = {get(L3_70265, NM(274), SITE(105389)), G.WHITE13_2305, Value(0.25)}; invoke(t156675, NM(234), SITE(105390), t156676, uint32_t(3)); }); }); double t156681 = (0.36 * (1.0 - num(u_70273))); f66(c2_70266, t156677, t156678, t156679, t156680, Value(t156681), Value(e_70272)); });
}
} }
}
}
(void)({ const Value t156682 = K_70261; ({ const Value t156683[] = {add(({ Value t156684 = get(q2_70262, NM(77), SITE(105391)); add(t156684, Value((truthy(j_70268) ? 2.8 : (-2.4)))); }), Value(1.5)), add(get(q2_70262, NM(108), SITE(105392)), Value(0.3)), ({ Obj* t156685 = object(3); copyInto(t156685, ({ const Value t156686 = K_70261; ({ const Value t156687[] = {({ Value t156688 = get(q2_70262, NM(110), SITE(105393)); add(t156688, Value(j_70268)); })}; invoke(t156686, NM(353), SITE(105394), t156687, uint32_t(1)); }); })); t156685->put(NM(114), Value((-1.0))); t156685->put(NM(113), TX(625)); Value{t156685}; })}; invoke(t156682, NM(125), SITE(105395), t156683, uint32_t(3)); }); });
if (less(get(L3_70265, NM(203), SITE(105396)), Value(0.01), 1)) {
(void)({ const Value t156689[] = {K_70261, P14_70269, listed({listed({Value(0.0), Value(2.1)})}), G.WARM13_2306, Value(1.0), Value(2.0)}; call(G.lampRow_2289, undefined, t156689, uint32_t(6)); });
}
}
} }
{ double e_70274 = 0.0;
for (; (e_70274 < 3.0); (e_70274 = (e_70274 + 1.0))) {
(void)({ const Value t156691 = K_70261; ({ const Value t156692[] = {Value(({ double t156693 = (num(get(q2_70262, NM(77), SITE(105397))) - 5.0); (t156693 - (e_70274 * 0.8)); })), get(q2_70262, NM(108), SITE(105398)), ({ Obj* t156694 = object(3); copyInto(t156694, ({ const Value t156695 = K_70261; ({ const Value t156696[] = {({ Value t156697 = add(get(q2_70262, NM(110), SITE(105399)), Value(5.0)); add(t156697, Value(e_70274)); })}; invoke(t156695, NM(353), SITE(105400), t156696, uint32_t(1)); }); })); t156694->put(NM(114), Value(1.0)); t156694->put(NM(113), ((e_70274 == 1.0) ? TX(59) : TX(61))); Value{t156694}; })}; invoke(t156691, NM(125), SITE(105401), t156692, uint32_t(3)); }); });
} }
return undefined;
}
// seaglow 77091
Value w11412(const Call& c) { Globals& G = *now_; (void)c;     Value K_70298 = c[0]; Value q2_70299 = c[1]; Value T4_70300 = c[2]; 
const Value t156774 = K_70298; needObject(t156774); Value c2_70301 = get(t156774, NM(128), SITE(105454)); Value css12_70302 = get(t156774, NM(233), SITE(105455)); Value L3_70303 = get(t156774, NM(171), SITE(105456)); Value time_70304 = get(t156774, NM(123), SITE(105457));
{ double j_70305 = 0.0;
for (; (j_70305 < 60.0); (j_70305 = (j_70305 + 1.0))) {
{
double z_70306 = (104.0 + (60.0 * Jpow(num(({ const Value t156776[] = {get(q2_70299, NM(110), SITE(105458)), Value(j_70305)}; call(G.hash_224, undefined, t156776, uint32_t(2)); })), 2.0))); Value X_70307 = ({ Value t156778 = get(q2_70299, NM(77), SITE(105459)); add(t156778, Value(((num(({ const Value t156777[] = {get(q2_70299, NM(110), SITE(105460)), Value(j_70305), Value(1.0)}; call(G.hash_224, undefined, t156777, uint32_t(3)); })) - 0.5) * 130.0))); }); double p_70308 = Jpow(Jmax(0.0, std::sin(({ double t156780 = ((num(time_70304) * 1.1) + (z_70306 * 0.3)); (t156780 + (2.0 * num(({ const Value t156779[] = {get(q2_70299, NM(110), SITE(105461)), Value(j_70305), Value(2.0)}; call(G.hash_224, undefined, t156779, uint32_t(3)); })))); }))), 3.0); Value x_70309 = ({ const Value t156781 = K_70298; ({ const Value t156782[] = {X_70307, Value(z_70306)}; invoke(t156781, NM(296), SITE(105462), t156782, uint32_t(2)); }); }); Value y_70310 = ({ const Value t156783 = K_70298; ({ const Value t156784[] = {Value(0.0), Value(z_70306)}; invoke(t156783, NM(297), SITE(105463), t156784, uint32_t(2)); }); });
if (((((p_70308 < 0.05) || less(x_70309, get(get(K_70298, NM(82), SITE(105464)), NM(7), SITE(105465)), 0)) || less(x_70309, get(K_70298, NM(300), SITE(105466)), 1)) || less(({ const Value t156785 = get(K_70298, NM(78), SITE(105467)); ({ const Value t156786[] = {X_70307, Value(104.0)}; invoke(t156785, NM(53), SITE(105468), t156786, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
(void)({ const Value t156788 = ({ const Value t156787[] = {listed({Value(90.0), Value(200.0), Value(255.0)}), Value(((0.8 * p_70308) * num(get(L3_70303, NM(203), SITE(105469)))))}; call(css12_70302, undefined, t156787, uint32_t(2)); }); set(c2_70301, NM(25), t156788, SITE(105470)); t156788; });
(void)({ const Value t156789 = c2_70301; ({ const Value t156790[] = {Value(((num(x_70309) - 2.0) - (3.0 * p_70308))), y_70310, Value((4.0 + (7.0 * p_70308))), Value(1.1)}; invoke(t156789, NM(44), SITE(105471), t156790, uint32_t(4)); }); });
}
} }
(void)({ T4_70300; undefined; });
return undefined;
}
// u 77740
double f11448(double y_70511) { 
return (2.7 - (0.06 * y_70511));
}
// bowl 77832
Value w11455(const Call& c) { Globals& G = *now_; (void)c;     Value K_70565 = c[0]; Value i_70566 = c[1]; Value T4_70567 = c[2]; 
Value P14_70568 = ({ const Value t157345[] = {K_70565, T4_70567}; call(G.P02_2347, undefined, t157345, uint32_t(2)); }); const Value t157346 = K_70565; needObject(t157346); Value L3_70569 = get(t157346, NM(171), SITE(105760)); const Value t157347 = T4_70567; needObject(t157347); Value r_70570 = get(t157347, NM(126), SITE(105761));
(void)({ const Value t157348 = P14_70568; ({ const Value t157349[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-78.0)), Value(14.0), Value((-80.0)), Value(26.0)}), listed({Value((-74.0)), Value(34.0), Value((-60.0)), Value(36.0)}), listed({Value(60.0), Value(36.0)}), listed({Value(74.0), Value(34.0), Value(80.0), Value(26.0)}), listed({Value(78.0), Value(14.0), Value(62.0), Value(0.0)})}), ({ const Value t157350 = T4_70567; ({ const Value t157351[] = {listed({Value(172.0), Value(110.0), Value(76.0)})}; invoke(t157350, NM(240), SITE(105762), t157351, uint32_t(1)); }); })}; invoke(t157348, NM(481), SITE(105763), t157349, uint32_t(2)); }); });
{ double y_70571 = 0.0;
for (; (y_70571 < 6.0); (y_70571 = (y_70571 + 1.0))) {
{ double e_70572 = 0.0;
for (; (e_70572 < 26.0); (e_70572 = (e_70572 + 1.0))) {
{
double x_70573 = ((-74.0) + (e_70572 * 5.8)); Value k_70574 = ({ const Value t157354[] = {get(i_70566, NM(106), SITE(105764)), Value(y_70571), Value(e_70572)}; call(G.hash_224, undefined, t157354, uint32_t(3)); });
if ((std::fabs((x_70573 + 2.8)) > (62.0 + (y_70571 * 3.0)))) {
continue;
}
(void)({ const Value t157355 = P14_70568; ({ const Value t157356[] = {Value(x_70573), Value((3.0 + (y_70571 * 5.0))), Value(5.2), Value(4.4), ({ const Value t157357 = T4_70567; ({ const Value t157358[] = {({ Value t157359 = listed({listed({Value(186.0), Value(122.0), Value(84.0)}), listed({Value(152.0), Value(90.0), Value(62.0)}), listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(134.0), Value(78.0), Value(58.0)}), listed({Value(194.0), Value(104.0), Value(70.0)})}); element(t157359, double(i32((num(k_70574) * 5.0)) | i32(0.0))); })}; invoke(t157357, NM(240), SITE(105765), t157358, uint32_t(1)); }); }), Value(false)}; invoke(t157355, NM(82), SITE(105766), t157356, uint32_t(6)); }); });
if (less(k_70574, Value(0.86), 1)) {
(void)({ const Value t157360 = P14_70568; ({ const Value t157361[] = {Value((x_70573 + 0.6)), Value((4.0 + (y_70571 * 5.0))), Value(4.0), Value(2.4), ({ const Value t157362[] = {K_70565, Value(Jmod((num(k_70574) * 7.0), 1.0))}; call(G.pane3_2237, undefined, t157362, uint32_t(2)); }), Value(false)}; invoke(t157360, NM(82), SITE(105767), t157361, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t157363 = P14_70568; ({ const Value t157364[] = {listed({listed({Value((-70.0)), Value(34.4)}), listed({Value((-52.0)), Value(40.0)}), listed({Value(52.0), Value(40.0)}), listed({Value(70.0), Value(34.4)})}), ({ const Value t157365 = T4_70567; ({ const Value t157366[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; invoke(t157365, NM(240), SITE(105768), t157366, uint32_t(1)); }); })}; invoke(t157363, NM(245), SITE(105769), t157364, uint32_t(2)); }); });
for (Walk t157367(listed({Value((-12.0)), Value(12.0)})); t157367.next();) { Value a2_70575 = t157367.now();
(void)({ const Value t157368 = P14_70568; ({ const Value t157369[] = {Value((num(a2_70575) - 3.0)), Value(0.0), Value(6.0), Value(6.0), ({ const Value t157370[] = {K_70565, Value(0.5)}; call(G.shade6_2349, undefined, t157370, uint32_t(2)); })}; invoke(t157368, NM(82), SITE(105770), t157369, uint32_t(5)); }); });
}
if (less(get(L3_70569, NM(203), SITE(105771)), Value(0.01), 1)) {
(void)({ const Value t157371[] = {K_70565, ({ const Value t157372 = P14_70568; ({ const Value t157373[] = {Value(0.0)}; invoke(t157372, NM(83), SITE(105772), t157373, uint32_t(1)); }); }), ({ const Value t157374 = P14_70568; ({ const Value t157375[] = {Value(38.0)}; invoke(t157374, NM(241), SITE(105773), t157375, uint32_t(1)); }); }), Value((80.0 * num(get(T4_70567, NM(235), SITE(105774))))), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.4 * num(get(L3_70569, NM(203), SITE(105775)))))}; call(G.glow2_2239, undefined, t157371, uint32_t(6)); });
}
(void)({ r_70570; undefined; });
return undefined;
}
// cane 80066
Value w11627(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71392 = c[0]; 
const Value t159556 = S37_71392; needObject(t159556); Value P14_71393 = get(t159556, NM(633), SITE(107051)); Value mat5_71394 = get(t159556, NM(240), SITE(107052)); Value K_71395 = get(t159556, NM(988), SITE(107053));
(void)({ const Value t159557[] = {S37_71392, Value(0.0), Value(1.7), listed({Value(84.0), Value(146.0), Value(96.0)})}; call(G.cart_2418, undefined, t159557, uint32_t(4)); });
(void)({ const Value t159558 = P14_71393; ({ const Value t159559[] = {Value((-0.6)), Value(1.12), Value(0.7), Value(0.8), ({ const Value t159560[] = {listed({Value(178.0), Value(184.0), Value(184.0)})}; call(mat5_71394, undefined, t159560, uint32_t(1)); })}; invoke(t159558, NM(82), SITE(107054), t159559, uint32_t(5)); }); });
(void)({ const Value t159561 = P14_71393; ({ const Value t159562[] = {Value((-0.25)), Value(1.55), Value(0.36), ({ const Value t159563[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; call(mat5_71394, undefined, t159563, uint32_t(1)); })}; invoke(t159561, NM(231), SITE(107055), t159562, uint32_t(4)); }); });
(void)({ const Value t159564 = P14_71393; ({ const Value t159565[] = {({ const Value t159566 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t159567[] = {Value(function(w11628, "", 1, {K_71395, S37_71392}, 2))}; invoke(t159566, NM(16), SITE(107056), t159567, uint32_t(1)); }); }), get(S37_71392, NM(239), SITE(107057)), Value(1.0)}; invoke(t159564, NM(246), SITE(107058), t159565, uint32_t(3)); }); });
(void)({ const Value t159568 = S37_71392; ({ const Value t159569[] = {Value(function(w11629, "", 0, {P14_71393, S37_71392, mat5_71394}, 2))}; invoke(t159568, NM(1034), SITE(107059), t159569, uint32_t(1)); }); });
(void)({ const Value t159570[] = {S37_71392, Value(0.1), ({ const Value t159571 = S37_71392; ({ const Value t159572[] = {G.CLOTHS_2201, Value(2.0)}; invoke(t159571, NM(919), SITE(107060), t159572, uint32_t(2)); }); }), made(SHAPE(215), {Value(2.6)})}; call(G.sunshade_6258, undefined, t159570, uint32_t(4)); });
(void)({ const Value t159573[] = {S37_71392, listed({Value(0.5)})}; call(G.buyers2_2416, undefined, t159573, uint32_t(2)); });
return undefined;
}
// fronts10 80272
Value w11660(const Call& c) { Globals& G = *now_; (void)c;     Value K_71488 = c[0]; Value look7_71489 = c[1]; 
Value sd_71490 = get(get(K_71488, NM(119), SITE(107227)), NM(106), SITE(107228));
if (equal(look7_71489, TX(8134))) {
{
(void)({ const Value t159826[] = {K_71488, Value(60.0), Value(4.4), Value(function(w11661, "", 3, {K_71488, sd_71490}, 2))}; call(G.each2_2426, undefined, t159826, uint32_t(4)); });
}
} else {
(void)({ const Value t159827[] = {K_71488, Value(60.0), Value(5.2), Value(function(w11662, "", 3, {K_71488, sd_71490}, 2))}; call(G.each2_2426, undefined, t159827, uint32_t(4)); });
}
(void)f2778(K_71488);
return undefined;
}
// function 80285
Value w11663(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_71490 = c.fn->held_()[0]; const Value i_71496 = c.fn->held_()[1];  Value n3_71499 = c[0]; 
return (equal(n3_71499, Value(1.0)) ? Value((0.25 + (0.75 * num(({ const Value t159849[] = {sd_71490, Value(2101.0), i_71496}; call(G.hash_224, undefined, t159849, uint32_t(3)); }))))) : (equal(n3_71499, Value(7.0)) ? Value(0.9) : ({ const Value t159850[] = {sd_71490, add(Value(2100.0), n3_71499), i_71496}; call(G.hash_224, undefined, t159850, uint32_t(3)); })));
}
// function 81266
Value w11721(const Call& c) { Globals& G = *now_; (void)c;     Value K_71697 = c[0]; Value n3_71698 = c[1]; Value z_71699 = c[2]; Value l_71700 = restArgs(c, 3); 
(void)({ const Value t160224 = G.more4_2337; ({ Arr* t160225 = array(4); t160225->push(K_71697); t160225->push(n3_71698); t160225->push(z_71699); spread(t160225, l_71700); const Value t160225r = invoke(t160224, NM(479), SITE(107391), t160225->a, uint32_t(t160225->n)); keep(t160225); t160225r; }); });
if ((equal(get(({ Value t160226 = get(K_71697, NM(372), SITE(107392)); element(t160226, get(K_71697, NM(373), SITE(107393))); }), NM(91), SITE(107394)), TX(1981)) || equal(get(({ Value t160227 = get(K_71697, NM(372), SITE(107395)); element(t160227, get(K_71697, NM(375), SITE(107396))); }), NM(91), SITE(107397)), TX(1981)))) {
(void)({ const Value t160228[] = {K_71697, z_71699}; call(G.back_2427, undefined, t160228, uint32_t(2)); });
}
return undefined;
}
// function 81990
Value w11781(const Call& c) { (void)c;   const double H6_71973 = num(c.fn->held_()[0]);  Value x_71989 = c[0]; 
return listed({listed({x_71989, Value((H6_71973 + 0.4))}), listed({x_71989, Value((H6_71973 + 1.4))})});
}
// strollers 82820
Value w11847(const Call& c) { Globals& G = *now_; (void)c;     Value K_72557 = c[0]; Value q2_72558 = c[1]; Value T4_72559 = c[2]; 
const Value t162796 = T4_72559; needObject(t162796); Value r_72560 = get(t162796, NM(126), SITE(108892)); const Value t162800 = listOf(({ const Value t162797[] = {({ Value t162799 = get(K_72557, NM(123), SITE(108893)); add(t162799, Value((num(({ const Value t162798[] = {Value(2.0)}; call(r_72560, undefined, t162798, uint32_t(1)); })) * 120.0))); }), Value(1.1), Value(34.0)}; call(G.turn_2509, undefined, t162797, uint32_t(3)); })); Value at14_72561 = element(t162800, 0.0); Value dir_72562 = element(t162800, 1.0); double u_72563 = (num(at14_72561) * num(dir_72562)); double k_72564 = double(i32(num(get(q2_72558, NM(110), SITE(108894)))) & i32(63.0)); bool onsand_72565 = less(get(q2_72558, NM(108), SITE(108895)), Value(60.0), 1);
if (onsand_72565) {
{
(void)({ const Value t162801[] = {K_72557, ({ Value t162802 = get(q2_72558, NM(77), SITE(108896)); add(t162802, Value((num(dir_72562) * u_72563))); }), get(q2_72558, NM(108), SITE(108897)), Value(k_72564), made(SHAPE(1241), {dir_72562, Value((((num(get(K_72557, NM(123), SITE(108898))) * 1.15) + k_72564) * 4.6))})}; call(G.swim_2483, undefined, t162801, uint32_t(5)); });
(void)({ const Value t162803[] = {K_72557, ({ Value t162804 = add(get(q2_72558, NM(77), SITE(108899)), Value(0.8)); add(t162804, Value((num(dir_72562) * u_72563))); }), Value((num(get(q2_72558, NM(108), SITE(108900))) - 0.2)), Value((k_72564 + 5.0)), made(SHAPE(1811), {dir_72562, Value(0.97), Value(((((num(get(K_72557, NM(123), SITE(108901))) * 1.15) + k_72564) + 5.0) * 4.6))})}; call(G.swim_2483, undefined, t162803, uint32_t(5)); });
}
} else {
{
(void)({ const Value t162805[] = {K_72557, get(q2_72558, NM(77), SITE(108902)), get(q2_72558, NM(108), SITE(108903)), Value(k_72564), dir_72562, Value(u_72563)}; call(G.walk_2482, undefined, t162805, uint32_t(6)); });
(void)({ const Value t162806[] = {K_72557, add(get(q2_72558, NM(77), SITE(108904)), Value(0.8)), Value((num(get(q2_72558, NM(108), SITE(108905))) - 0.2)), Value((k_72564 + 5.0)), dir_72562, Value(u_72563), made(SHAPE(1812), {Value(2.0), TX(8116)})}; call(G.walk_2482, undefined, t162806, uint32_t(7)); });
}
}
if (less(({ const Value t162807[] = {Value(3.0)}; call(r_72560, undefined, t162807, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t162808 = K_72557; ({ const Value t162809[] = {TX(513), ({ Value t162810 = get(q2_72558, NM(77), SITE(108906)); add(t162810, Value((num(dir_72562) * (u_72563 + 1.8)))); }), Value((num(get(q2_72558, NM(108), SITE(108907))) - 0.3)), made(SHAPE(1608), {dir_72562, Value((num(get(K_72557, NM(123), SITE(108908))) * 8.0)), element(listed({TX(1977), TX(8280), TX(7748)}), Jmod(k_72564, 3.0))})}; invoke(t162808, NM(946), SITE(108909), t162809, uint32_t(4)); }); });
}
return undefined;
}
// airboat 83131
Value w11882(const Call& c) { Globals& G = *now_; (void)c;     Value K_72811 = c[0]; Value q2_72812 = c[1]; Value T4_72813 = c[2]; 
const Value t163509 = listOf(({ const Value t163505[] = {({ Value t163508 = get(K_72811, NM(123), SITE(109390)); add(t163508, Value((num(({ const Value t163506 = T4_72813; ({ const Value t163507[] = {Value(2.0)}; invoke(t163506, NM(126), SITE(109391), t163507, uint32_t(1)); }); })) * 90.0))); }), Value(13.0), Value(170.0), Value(9.0)}; call(G.lap_2033, undefined, t163505, uint32_t(4)); })); Value u_72814 = element(t163509, 0.0); Value off3_72815 = element(t163509, 1.0); Value h4_72816 = element(t163509, 2.0); Value z_72817 = add(get(q2_72812, NM(108), SITE(109392)), off3_72815); Value X_72818 = add(get(q2_72812, NM(77), SITE(109393)), u_72814); double m3_72819 = ({ Value t163510 = get(K_72811, NM(181), SITE(109394)); (num(t163510) / num(add(z_72817, get(K_72811, NM(285), SITE(109395))))); }); Value x_72820 = ({ const Value t163511 = K_72811; ({ const Value t163512[] = {X_72818, z_72817}; invoke(t163511, NM(296), SITE(109396), t163512, uint32_t(2)); }); });
if ((less(x_72820, Value((num(get(get(K_72811, NM(82), SITE(109397)), NM(7), SITE(109398))) - 60.0)), 0) || less(x_72820, add(get(K_72811, NM(300), SITE(109399)), Value(60.0)), 1))) {
return undefined;
}
(void)({ const double t163513 = 0.9; set(get(K_72811, NM(128), SITE(109400)), NM(162), Value(t163513), SITE(109401)); t163513; });
(void)({ Value t163520 = ({ const Value t163514[] = {K_72811, x_72820, ({ const Value t163515 = K_72811; ({ const Value t163516[] = {({ const Value t163517 = get(K_72811, NM(78), SITE(109402)); ({ const Value t163518[] = {X_72818, z_72817}; invoke(t163517, NM(53), SITE(109403), t163518, uint32_t(2)); }); }), z_72817}; invoke(t163515, NM(297), SITE(109404), t163516, uint32_t(2)); }); }), Value(m3_72819), get(T4_72813, NM(239), SITE(109405)), ({ const Value t163519[] = {h4_72816, Value(0.4)}; call(G.broad_2035, undefined, t163519, uint32_t(2)); })}; call(G.pen5_2238, undefined, t163514, uint32_t(6)); }); Value t163521 = Value(function(w11883, "", 1, {T4_72813}, 2)); f2914(K_72811, t163520, t163521, get(q2_72812, NM(110), SITE(109406)), u_72814, true); });
(void)({ const double t163522 = 1.0; set(get(K_72811, NM(128), SITE(109407)), NM(45), Value(t163522), SITE(109408)); t163522; });
return undefined;
}
// gatoreyes 83145
Value w11885(const Call& c) { Globals& G = *now_; (void)c;     Value K_72826 = c[0]; Value q2_72827 = c[1]; Value T4_72828 = c[2]; 
const Value t163537 = K_72826; needObject(t163537); Value c2_72829 = get(t163537, NM(128), SITE(109419)); Value css12_72830 = get(t163537, NM(233), SITE(109420)); Value L3_72831 = get(t163537, NM(171), SITE(109421)); Value lev_72832 = ({ const Value t163538[] = {K_72826, get(q2_72827, NM(77), SITE(109422))}; call(G.lev__2516, undefined, t163538, uint32_t(2)); }); double a2_72833 = ({ Value t163541 = ({ const Value t163539[] = {get(L3_72831, NM(203), SITE(109423)), Value(0.5), Value(0.9)}; call(G.ease_223, undefined, t163539, uint32_t(3)); }); (num(t163541) * ((std::fabs(({ Value t163540 = get(K_72826, NM(77), SITE(109424)); (num(t163540) - num(get(q2_72827, NM(77), SITE(109425)))); })) < 60.0) ? 1.0 : 0.5)); });
if ((a2_72833 < 0.02)) {
return undefined;
}
{ double j_72834 = 0.0;
for (; (j_72834 < 5.0); (j_72834 = (j_72834 + 1.0))) {
{
double z_72835 = (num(({ Value t163543 = get(q2_72827, NM(108), SITE(109426)); add(t163543, Value((2.0 * j_72834))); })) - 4.0); double X_72836 = ({ double t163546 = (num(get(q2_72827, NM(77), SITE(109427))) - 10.0); (t163546 + (22.0 * num(({ const Value t163544 = T4_72828; ({ const Value t163545[] = {Value(j_72834)}; invoke(t163544, NM(126), SITE(109428), t163545, uint32_t(1)); }); })))); }); double m3_72837 = ({ Value t163547 = get(K_72826, NM(181), SITE(109429)); (num(t163547) / num(add(Value(z_72835), get(K_72826, NM(285), SITE(109430))))); }); Value x_72838 = ({ const Value t163548 = K_72826; ({ const Value t163549[] = {Value(X_72836), Value(z_72835)}; invoke(t163548, NM(296), SITE(109431), t163549, uint32_t(2)); }); }); double y_72839 = (num(({ const Value t163550 = K_72826; ({ const Value t163551[] = {lev_72832, Value(z_72835)}; invoke(t163550, NM(297), SITE(109432), t163551, uint32_t(2)); }); })) - (0.14 * m3_72837)); double dim12_72840 = (0.5 + (0.5 * Jmin(1.0, (std::fabs(std::sin(({ double t163552 = (num(get(K_72826, NM(123), SITE(109433))) * 0.23); (t163552 + (j_72834 * 1.9)); }))) * 6.0))));
for (Walk t163553(listed({Value((-0.13)), Value(0.13)})); t163553.next();) { Value d_72841 = t163553.now();
{
(void)({ const Value t163555 = ({ const Value t163554[] = {listed({Value(255.0), Value(96.0), Value(56.0)}), Value((a2_72833 * dim12_72840))}; call(css12_72830, undefined, t163554, uint32_t(2)); }); set(c2_72829, NM(25), t163555, SITE(109434)); t163555; });
(void)({ const Value t163556 = c2_72829; invoke(t163556, NM(159), SITE(109435), nullptr, uint32_t(0)); });
(void)({ const Value t163557 = c2_72829; ({ const Value t163558[] = {add(x_72838, Value(((num(d_72841) * m3_72837) * 1.4))), Value(y_72839), Value(Jmax(1.0, (0.06 * m3_72837))), Value(0.0), Value(G.TAU42_2464)}; invoke(t163557, NM(175), SITE(109436), t163558, uint32_t(5)); }); });
(void)({ const Value t163559 = c2_72829; invoke(t163559, NM(161), SITE(109437), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// padrow 85341
Value w12044(const Call& c) { Globals& G = *now_; (void)c;     Value K_73880 = c[0]; Value i_73881 = c[1]; Value T4_73882 = c[2]; 
Value P14_73883 = ({ const Value t166753[] = {K_73880, T4_73882}; call(G.P04_2540, undefined, t166753, uint32_t(2)); }); const Value t166754 = T4_73882; needObject(t166754); Value mat5_73884 = get(t166754, NM(240), SITE(111191)); Value m3_73885 = get(t166754, NM(235), SITE(111192)); Value r_73886 = get(t166754, NM(126), SITE(111193)); Value st4_73887 = ({ const Value t166755[] = {listed({Value(146.0), Value(154.0), Value(160.0)})}; call(mat5_73884, undefined, t166755, uint32_t(1)); }); Value con_73888 = ({ const Value t166756[] = {listed({Value(190.0), Value(186.0), Value(176.0)})}; call(mat5_73884, undefined, t166756, uint32_t(1)); });
for (Walk t166757(listed({Value((-150.0)), Value(60.0)})); t166757.next();) { Value x_73889 = t166757.now();
{
(void)({ const Value t166758 = P14_73883; ({ const Value t166759[] = {listed({listed({Value((num(x_73889) - 70.0)), Value(0.0)}), listed({Value((num(x_73889) - 30.0)), Value(11.0)}), listed({add(x_73889, Value(30.0)), Value(11.0)}), listed({add(x_73889, Value(56.0)), Value(0.0)})}), con_73888}; invoke(t166758, NM(245), SITE(111194), t166759, uint32_t(2)); }); });
(void)({ const Value t166760 = P14_73883; ({ const Value t166761[] = {listed({listed({listed({Value((num(x_73889) - 34.0)), Value(6.0)}), listed({Value((num(x_73889) - 34.0)), Value(150.0)})}), listed({listed({add(x_73889, Value(34.0)), Value(6.0)}), listed({add(x_73889, Value(34.0)), Value(150.0)})}), listed({listed({x_73889, Value((150.0 * 0.6))}), listed({x_73889, Value(11.0)})})}), st4_73887, Value(Jmax(1.1, (1.3 * num(m3_73885))))}; invoke(t166760, NM(246), SITE(111195), t166761, uint32_t(3)); }); });
(void)({ const Value t166762 = P14_73883; ({ const Value t166763[] = {listed({listed({listed({Value((num(x_73889) - 34.0)), Value(150.0)}), listed({x_73889, Value((160.0 * 0.75))}), listed({add(x_73889, Value(34.0)), Value(150.0)})})}), st4_73887, Value(0.7)}; invoke(t166762, NM(246), SITE(111196), t166763, uint32_t(3)); }); });
(void)({ const Value t166764 = P14_73883; ({ const Value t166765[] = {({ Arr* t166766 = array(3); t166766->push(listed({listed({Value((num(x_73889) - 12.0)), Value(11.0)}), listed({Value((num(x_73889) - 12.0)), Value(92.0)})})); t166766->push(listed({listed({Value((num(x_73889) - 4.0)), Value(11.0)}), listed({Value((num(x_73889) - 4.0)), Value(92.0)})})); spread(t166766, ({ const Value t166767 = global(NM(154), SITE(111197)); ({ const Value t166768[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w12045, "", 2, {x_73889}, 2))}; invoke(t166767, NM(100), SITE(111198), t166768, uint32_t(2)); }); })); Value{t166766}; }), st4_73887, Value(Jmax(1.0, (0.9 * num(m3_73885))))}; invoke(t166764, NM(246), SITE(111199), t166765, uint32_t(3)); }); });
if (({ bool t166769 = less(x_73889, Value(0.0), 0); (t166769 == !!truthy(double(i32(num(get(i_73881, NM(106), SITE(111200)))) & i32(1.0)))); })) {
{
(void)({ const Value t166770 = P14_73883; ({ const Value t166771[] = {listed({listed({add(x_73889, Value(1.0)), Value(12.0)}), listed({add(x_73889, Value(1.0)), Value(66.0)}), listed({add(x_73889, Value(3.0)), Value(74.0)}), listed({add(x_73889, Value(5.0)), Value(66.0)}), listed({add(x_73889, Value(5.0)), Value(12.0)})}), ({ const Value t166772[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_73884, undefined, t166772, uint32_t(1)); })}; invoke(t166770, NM(245), SITE(111201), t166771, uint32_t(2)); }); });
(void)({ const Value t166773 = P14_73883; ({ const Value t166774[] = {add(x_73889, Value(1.0)), Value(34.0), Value(4.0), Value(4.0), ({ const Value t166775[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(mat5_73884, undefined, t166775, uint32_t(1)); }), Value(false)}; invoke(t166773, NM(82), SITE(111202), t166774, uint32_t(6)); }); });
}
}
(void)({ const Value t166776 = P14_73883; ({ const Value t166777[] = {listed({listed({listed({add(x_73889, Value(62.0)), Value(0.0)}), listed({add(x_73889, Value(62.0)), Value(74.0)})}), listed({listed({add(x_73889, Value(74.0)), Value(0.0)}), listed({add(x_73889, Value(74.0)), Value(74.0)})})}), st4_73887, Value(Jmax(1.0, num(m3_73885)))}; invoke(t166776, NM(246), SITE(111203), t166777, uint32_t(3)); }); });
(void)({ const Value t166778 = P14_73883; ({ const Value t166779[] = {listed({listed({add(x_73889, Value(56.0)), Value(76.0)}), listed({add(x_73889, Value(58.0)), Value(92.0), add(x_73889, Value(68.0)), Value(92.0)}), listed({add(x_73889, Value(78.0)), Value(92.0), add(x_73889, Value(80.0)), Value(76.0)}), listed({add(x_73889, Value(68.0)), Value(70.0), add(x_73889, Value(56.0)), Value(76.0)})}), ({ const Value t166780[] = {listed({Value(226.0), Value(226.0), Value(220.0)})}; call(mat5_73884, undefined, t166780, uint32_t(1)); })}; invoke(t166778, NM(481), SITE(111204), t166779, uint32_t(2)); }); });
if (less(get(get(K_73880, NM(171), SITE(111205)), NM(203), SITE(111206)), Value(0.01), 1)) {
(void)({ const Value t166781[] = {K_73880, ({ const Value t166782 = P14_73883; ({ const Value t166783[] = {x_73889}; invoke(t166782, NM(83), SITE(111207), t166783, uint32_t(1)); }); }), ({ const Value t166784 = P14_73883; ({ const Value t166785[] = {Value(40.0)}; invoke(t166784, NM(241), SITE(111208), t166785, uint32_t(1)); }); }), Value((70.0 * num(m3_73885))), listed({Value(240.0), Value(240.0), Value(230.0)}), Value((0.4 * num(get(get(K_73880, NM(171), SITE(111209)), NM(203), SITE(111210)))))}; call(G.glow2_2239, undefined, t166781, uint32_t(6)); });
}
(void)({ const Value t166786[] = {K_73880, P14_73883, listed({listed({Value((num(x_73889) - 34.0)), Value(150.0)}), listed({add(x_73889, Value(34.0)), Value(150.0)}), listed({add(x_73889, Value(68.0)), Value(92.0)})}), G.RED13_2535}; call(G.lampRow_2289, undefined, t166786, uint32_t(4)); });
}
}
return undefined;
}
// morningriders 85749
Value w12092(const Call& c) { Globals& G = *now_; (void)c;     Value K_74190 = c[0]; Value q2_74191 = c[1]; Value T4_74192 = c[2]; 
double dir_74193 = (less(({ const Value t167694 = T4_74192; ({ const Value t167695[] = {Value(1.0)}; invoke(t167694, NM(126), SITE(111734), t167695, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_74194 = (2.0 + double(i32((num(({ const Value t167696 = T4_74192; ({ const Value t167697[] = {Value(2.0)}; invoke(t167696, NM(126), SITE(111735), t167697, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); const Value t167699 = listOf(({ const Value t167698[] = {K_74190, T4_74192, Value(2.6), Value(36.0)}; call(G.pace3_2583, undefined, t167698, uint32_t(4)); })); Value u_74195 = element(t167699, 0.0); Value a2_74196 = element(t167699, 1.0);
(void)({ const Value t167700[] = {K_74190, a2_74196, Value(function(w12093, "", 0, {Value(n3_74194), K_74190, q2_74191, Value(dir_74193), u_74195, T4_74192}, 2))}; call(G.faded2_2584, undefined, t167700, uint32_t(3)); });
return undefined;
}
// regions8 86155
Value w12135(const Call& c) { Globals& G = *now_; (void)c;     Value base10_74379 = c[0]; Value deco_74380 = c[1]; 
return made(SHAPE(1829), {({ Obj* t168182 = object(42); copyInto(t168182, base10_74379); t168182->put(NM(64), TX(8378)); t168182->put(NM(1414), listed({Value(150.0), Value(140.0), Value(126.0)})); t168182->put(NM(422), Value(5.4)); t168182->put(NM(70), Value(4000.0)); t168182->put(NM(474), Value(0.4)); t168182->put(NM(397), listed({Value(360.0), Value(480.0)})); t168182->put(NM(475), Value(0.3)); t168182->put(NM(288), Value(3.0)); t168182->put(NM(415), Value(60.0)); t168182->put(NM(416), Value(28.0)); t168182->put(NM(126), listed({Value(900.0), Value(3400.0)})); t168182->put(NM(437), Value(0.75)); t168182->put(NM(441), Value(5.0)); t168182->put(NM(273), Value(3.0)); t168182->put(NM(412), listed({TX(52)})); t168182->put(NM(99), Value(true)); t168182->put(NM(60), Value(2.2)); t168182->put(NM(480), Value(9.0)); t168182->put(NM(588), TX(156)); t168182->put(NM(464), Value(false)); t168182->put(NM(457), listed({Value(900.0), Value(1300.0)})); t168182->put(NM(459), Value(true)); t168182->put(NM(3036), Value(true)); t168182->put(NM(421), made(SHAPE(1067), {Value(0.0)})); t168182->put(NM(423), Value(4.0)); t168182->put(NM(461), Value(false)); t168182->put(NM(462), Value(true)); t168182->put(NM(537), G.city_2596); t168182->put(NM(449), Value(array())); t168182->put(NM(1292), Value(0.0)); t168182->put(NM(3037), Value(1.0)); t168182->put(NM(455), listed({listed({TX(8379), Value(62.0), Value(62.0), Value(1.0)}), listed({TX(8380), Value(63.0), Value(63.0), Value(1.0)}), listed({TX(8381), Value(1900.0), Value(4200.0)}), listed({TX(8382), Value(330.0), Value(520.0)}), listed({TX(7260), Value(62.0), Value(62.0), Value(1.0)}), listed({TX(8383), Value(420.0), Value(800.0)}), listed({TX(8384), Value(380.0), Value(700.0)})})); t168182->put(NM(364), listed({Value(156.0), Value(150.0), Value(118.0)})); t168182->put(NM(850), listed({listed({Value(150.0), Value(148.0), Value(112.0)})})); t168182->put(NM(78), listed({Value(0.002), Value(8.0)})); t168182->put(NM(219), Value(0.0)); t168182->put(NM(86), Value(0.0)); t168182->put(NM(892), get(deco_74380, NM(892), SITE(112021))); t168182->put(NM(490), listed({listed({TX(6497), Value(5.0)}), listed({TX(8385), Value(3.0)}), listed({TX(6822), Value(0.8)}), listed({TX(6498), Value(1.0)}), listed({TX(7524), Value(0.5)})})); t168182->put(NM(1133), listed({listed({TX(8386), Value(4.0), Value(0.0), Value(0.0), Value(0.0), G.ok_2612}), listed({TX(818), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.ok_2612}), listed({TX(8387), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.ok_2612}), listed({TX(8388), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w12136, "", 1, {}, 2))}), listed({TX(8389), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day14_2611}), listed({TX(8390), Value(1.6), Value(0.0), Value(0.0), Value(0.0)}), listed({TX(8391), Value(2.0), Value(0.0), Value(0.0), Value(0.0)}), listed({TX(8392), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day14_2611}), listed({TX(8393), Value(0.8), Value(0.0), Value(0.0), Value(0.0)})})); t168182->put(NM(1430), listed({listed({TX(8394), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(8395), Value(1.0), Value(0.0), Value(0.0), Value(0.0)})})); Value{t168182}; })});
}
// key 86208
Value w12142(const Call& c) { Globals& G = *now_; (void)c;     Value sd_74392 = c[0]; Value k_74393 = c[1]; Value X_74394 = c[2]; Value z_74395 = c[3]; Value share6_74396 = c[4]; 
return Value((num(({ Value t168195 = ({ const Value t168193[] = {sd_74392, add(k_74393, Value(200.0)), Value((num(X_74394) / ((num(z_74395) * 0.34) + 190.0)))}; call(G.noise_225, undefined, t168193, uint32_t(3)); }); add(t168195, Value((0.35 * num(({ const Value t168194[] = {sd_74392, add(k_74393, Value(240.0)), Value((num(X_74394) / ((num(z_74395) * 0.1) + 60.0)))}; call(G.noise_225, undefined, t168194, uint32_t(3)); }))))); })) - num(share6_74396)));
}
// clear2 87065
Value f12195(Value K_74477, Value q2_74478, Value memo2_74475) { 
Value key7_74479 = ({ double t168254 = (num(get(q2_74478, NM(77), SITE(112084))) * 1000.0); add(Value(t168254), get(q2_74478, NM(108), SITE(112085))); });
Value v_74480 = ({ const Value t168255 = memo2_74475; ({ const Value t168256[] = {key7_74479}; invoke(t168255, NM(176), SITE(112086), t168256, uint32_t(1)); }); });
if (({ Value t168257 = v_74480; equal(t168257, ({ 0.0; undefined; })); })) {
{
if (less(get(memo2_74475, NM(177), SITE(112087)), Value(400.0), 1)) {
(void)({ const Value t168258 = memo2_74475; invoke(t168258, NM(178), SITE(112088), nullptr, uint32_t(0)); });
}
Value eye4_74481 = add(({ const Value t168259 = get(K_74477, NM(119), SITE(112089)); ({ const Value t168260[] = {get(q2_74478, NM(77), SITE(112090))}; invoke(t168259, NM(40), SITE(112091), t168260, uint32_t(1)); }); }), Value(4.6)); double foot8_74483 = ({ double t168262 = f12196(get(q2_74478, NM(108), SITE(112092)), K_74477, q2_74478, eye4_74481); (t168262 + (0.35 / num(({ Value t168261 = get(q2_74478, NM(108), SITE(112093)); add(t168261, get(K_74477, NM(285), SITE(112094))); })))); });
(void)(v_74480 = Value(true));
{ double z_74485 = 54.0;
for (; truthy(({ const bool t168265 = ({ double t168264 = z_74485; (t168264 < (num(get(q2_74478, NM(108), SITE(112095))) - 1.0)); }); !t168265 ? Value(t168265) : v_74480; })); (void)(z_74485 = (z_74485 + 3.0))) {
if ((f12196(Value(z_74485), K_74477, q2_74478, eye4_74481) > foot8_74483)) {
(void)(v_74480 = Value(false));
}
} }
(void)({ const Value t168266 = memo2_74475; ({ const Value t168267[] = {key7_74479, v_74480}; invoke(t168266, NM(179), SITE(112096), t168267, uint32_t(2)); }); });
}
}
return v_74480;
}
// soundAt 87488
Value w12235(const Call& c) { Globals& G = *now_; (void)c;     Value w_74611 = c[0]; Value s2_74612 = c[1]; 
Value r_74613 = ({ const Value t168460[] = {w_74611, s2_74612}; call(G.roofOver_2665, undefined, t168460, uint32_t(2)); });
return (!truthy(r_74613) ? TX(2) : (truthy(({ const Value t168466[] = {w_74611, s2_74612}; call(G.lockAt_2645, undefined, t168466, uint32_t(2)); })) ? TX(655) : (equal(r_74613, TX(1410)) ? TX(1410) : ({ const Value t168465 = ({ Value t168462; t168462 = ({ const Value t168464 = ({ const Value t168463[] = {w_74611, s2_74612}; call(G.hallAt_2664, undefined, t168463, uint32_t(2)); }); if (t168464.none()) goto L168461; get(t168464, NM(56), SITE(112270)); }); L168461: t168462; }); truthy(t168465) ? t168465 : TX(655); }))));
}
// L3 87809
double f12274(double u_74810, Value w_74801) { 
return ({ double t168817 = ((-num(w_74801)) / 2.0); (t168817 + ((num(w_74801) * 0.5) * Jpow(u_74810, 2.2))); });
}
// hang 87876
Value w12282(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74852 = c[0]; Value w_74853 = c[1]; Value h4_74854 = c[2]; Value sd_74855 = c[3]; 
double n3_74857 = Jmax(3.0, Jround((num(h4_74854) / 16.0))); Value st4_74858 = ({ Value t168888 = G.STONE3_2687; element(t168888, Jmod(num(add(sd_74855, Value(3.0))), 5.0)); });
double y_74859 = 8.0;
{ double i_74862 = 0.0;
for (; (i_74862 < n3_74857); (i_74862 = (i_74862 + 1.0))) {
{
double W8_74863 = ({ double t168890 = (num(w_74853) * (1.0 - (0.62 * Jpow((i_74862 / n3_74857), 1.2)))); (t168890 * (0.94 + (0.12 * num(f12283(i_74862, sd_74855))))); }); double hh_74864 = (num(h4_74854) / n3_74857);
(void)({ const Value t168891 = B12_74852; ({ const Value t168892[] = {Value(((-W8_74863) / 2.0)), Value(((-y_74859) - hh_74864)), Value(W8_74863), Value((hh_74864 + (truthy(i_74862) ? 0.0 : 8.0))), (truthy(double(i32(i_74862) & i32(1.0))) ? ({ const Value t168893[] = {st4_74858, element(G.METAL2_2688, 0.0), Value(0.3)}; call(G.mixc3_2679, undefined, t168893, uint32_t(3)); }) : st4_74858)}; invoke(t168891, NM(82), SITE(112499), t168892, uint32_t(5)); }); });
(void)({ const Value t168894 = B12_74852; ({ const Value t168895[] = {Value((((-W8_74863) / 2.0) + 0.8)), Value(((W8_74863 / 2.0) - 0.8)), Value((((-y_74859) - hh_74864) + 0.8)), Value(((-y_74859) - 0.8)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_74855, Value(i_74862)), Value(0.66)}; invoke(t168894, NM(1605), SITE(112500), t168895, uint32_t(10)); }); });
if (truthy(({ const double t168896 = i_74862; !truthy(t168896) ? Value(t168896) : Value(less(f12283((i_74862 + 9.0), sd_74855), Value(0.6), 0)); }))) {
(void)({ const Value t168897 = B12_74852; ({ const Value t168898[] = {Value((((-W8_74863) / 2.0) - 0.6)), Value(((-y_74859) - 0.8)), Value((W8_74863 + 1.2)), Value(1.4), add(sd_74855, Value(i_74862))}; invoke(t168897, NM(71), SITE(112501), t168898, uint32_t(5)); }); });
}
(void)(y_74859 = (y_74859 + hh_74864));
}
} }
(void)({ const Value t168899 = B12_74852; ({ const Value t168900[] = {Value(((-num(w_74853)) / 2.0)), Value((-y_74859)), w_74853, Value(y_74859), Value(0.24)}; invoke(t168899, NM(15), SITE(112502), t168900, uint32_t(5)); }); });
double R3_74860 = (num(w_74853) * 0.2);
(void)({ const Value t168901 = B12_74852; ({ const Value t168902[] = {listed({listed({Value((-R3_74860)), Value((-y_74859))}), listed({Value(((-R3_74860) * 1.2)), Value(((-y_74859) - (R3_74860 * 1.6))), Value(0.0), Value(((-y_74859) - (R3_74860 * 1.9)))}), listed({Value((R3_74860 * 1.2)), Value(((-y_74859) - (R3_74860 * 1.6))), Value(R3_74860), Value((-y_74859))})}), ({ const Value t168903 = B12_74852; ({ const Value t168904[] = {G.WARM18_2680, Value(0.9), Value(0.3)}; invoke(t168903, NM(101), SITE(112503), t168904, uint32_t(3)); }); })}; invoke(t168901, NM(245), SITE(112504), t168902, uint32_t(2)); }); });
(void)({ const Value t168905 = B12_74852; ({ const Value t168906[] = {listed({listed({Value(((-R3_74860) * 1.05)), Value(((-y_74859) - (R3_74860 * 0.7)))}), listed({Value((R3_74860 * 1.05)), Value(((-y_74859) - (R3_74860 * 0.7)))})})}; invoke(t168905, NM(48), SITE(112505), t168906, uint32_t(1)); }); });
if (truthy(get(B12_74852, NM(115), SITE(112506)))) {
(void)({ const Value t168907 = B12_74852; ({ const Value t168908[] = {Value(0.0), Value(((-y_74859) - R3_74860)), Value((R3_74860 * 3.0)), G.WARM18_2680, Value(0.5)}; invoke(t168907, NM(314), SITE(112507), t168908, uint32_t(5)); }); });
}
(void)({ const Value t168909 = B12_74852; ({ const Value t168910[] = {listed({listed({Value(0.0), Value(((-y_74859) - (R3_74860 * 1.9)))}), listed({Value(0.0), Value((((-y_74859) - (R3_74860 * 1.9)) - 6.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.4)}; invoke(t168909, NM(48), SITE(112508), t168910, uint32_t(3)); }); });
return undefined;
}
// r 88109
Value f12312(double i_75055, Value sd_75043, Value s2_75045) { Globals& G = *now_; 
return ({ const Value t169284[] = {add(sd_75043, Value((num(s2_75045) * 7.0))), Value(61.0), Value(i_75055)}; call(G.hash_224, undefined, t169284, uint32_t(3)); });
}
// function 88898
Value w12402(const Call& c) { (void)c;   const Value h4_75437 = c.fn->held_()[0]; const Value w_75436 = c.fn->held_()[1];   

return made(SHAPE(1866), {h4_75437, add(TX(522), get(h4_75437, NM(106), SITE(113184))), get(h4_75437, NM(106), SITE(113185)), get(h4_75437, NM(56), SITE(113186)), Value(true), f12403(0.0, h4_75437), f12403(1.0, h4_75437), Value(function(w12405, "ground", 1, {w_75436, h4_75437}, 2)), Value(function(w12406, "roof", 2, {h4_75437, w_75436}, 2)), Value(function(w12407, "top", 1, {h4_75437}, 2)), Value(function(w12408, "may", 2, {h4_75437, w_75436}, 2))});
}
// function 89203
Value w12420(const Call& c) { Globals& G = *now_; (void)c;     Value k_75467 = c[0]; 
return element(G.BEASTS_950, k_75467);
}
// function 89661
Value w12447(const Call& c) { (void)c;   const Value K_75536 = c.fn->held_()[0]; const Value U2_75538 = c.fn->held_()[1];  Value q2_75542 = c[0]; 
return ({ const Value t170389 = K_75536; ({ const Value t170390[] = {({ const Value t170391 = U2_75538; ({ const Value t170392[] = {q2_75542}; invoke(t170391, NM(633), SITE(113331), t170392, uint32_t(1)); }); })}; invoke(t170389, NM(233), SITE(113332), t170390, uint32_t(1)); }); });
}
// watchers 92021
Value w12543(const Call& c) { Globals& G = *now_; (void)c;     Value K_75983 = c[0]; Value i_75984 = c[1]; 
(void)({ const Value t171510 = K_75983; ({ const Value t171511[] = {made(SHAPE(476), {TX(2202), Value(Jmod(num(get(i_75984, NM(106), SITE(113971))), 90.0)), Value((num(get(i_75984, NM(77), SITE(113972))) - 5.0)), Value(1.0), Value(0.0), Value(3.1), TX(8529), Value(0.0), Value(1.0), Value(true)}), get(i_75984, NM(108), SITE(113973)), Value(function(w12544, "", 1, {K_75983, i_75984}, 2))}; invoke(t171510, NM(1475), SITE(113974), t171511, uint32_t(3)); }); });
(void)({ const Value t171512[] = {K_75983, get(i_75984, NM(77), SITE(113975)), get(i_75984, NM(108), SITE(113976)), made(SHAPE(1878), {Value(1.0), element(G.HUE2_2906, 0.0)})}; call(G.standing_2843, undefined, t171512, uint32_t(4)); });
(void)({ const Value t171513[] = {K_75983, add(get(i_75984, NM(77), SITE(113977)), Value(1.6)), get(i_75984, NM(108), SITE(113978)), made(SHAPE(1879), {Value(1.0), element(G.HUE2_2906, 1.0), (truthy(Jmod(num(get(i_75984, NM(106), SITE(113979))), 3.0)) ? ({ 0.0; undefined; }) : TX(959))})}; call(G.standing_2843, undefined, t171513, uint32_t(4)); });
return undefined;
}
// mat5 92477
Value f12574(Value q2_76196, Value K_76190, Value T4_76193) { 
return ({ const Value t172243 = K_76190; ({ const Value t172244[] = {({ const Value t172245 = T4_76193; ({ const Value t172246[] = {q2_76196}; invoke(t172245, NM(633), SITE(114371), t172246, uint32_t(1)); }); })}; invoke(t172243, NM(233), SITE(114372), t172244, uint32_t(1)); }); });
}
Value w12574(const Call& c) { (void)c; const Value K_76190 = c.fn->held_()[0]; const Value T4_76193 = c.fn->held_()[1]; return Value(f12574(c[0], K_76190, T4_76193)); }
// shuttlepad 93143
Value w12620(const Call& c) { Globals& G = *now_; (void)c;     Value K_76382 = c[0]; Value i_76383 = c[1]; Value T4_76384 = c[2]; 
Value P14_76385 = ({ const Value t172635[] = {K_76382, i_76383, T4_76384}; call(G.begin2_2897, undefined, t172635, uint32_t(3)); }); Value mat5_76386 = ({ const Value t172636[] = {K_76382, T4_76384}; call(G.matOf_2914, undefined, t172636, uint32_t(2)); }); const Value t172637 = K_76382; needObject(t172637); Value L3_76387 = get(t172637, NM(171), SITE(114631)); Value c2_76388 = get(t172637, NM(128), SITE(114632)); Value time_76389 = get(t172637, NM(123), SITE(114633)); double C5_76390 = 74.0; double u_76391 = Jmod(num(add(time_76389, Value(Jmod(num(get(i_76383, NM(106), SITE(114634))), C5_76390)))), C5_76390); double y_76392 = (truthy(get(K_76382, NM(523), SITE(114635))) ? 0.0 : ((u_76391 < 14.0) ? (300.0 * Jpow((1.0 - (u_76391 / 14.0)), 2.0)) : ((u_76391 < 52.0) ? 0.0 : ((1.6 * Jpow((u_76391 - 52.0), 2.0)) * 0.6)))); double burn2_76393 = (truthy(get(K_76382, NM(523), SITE(114636))) ? 0.0 : ((u_76391 < 14.0) ? 1.0 : ((u_76391 > 51.0) ? 1.0 : 0.0))); double a2_76394 = ((y_76392 > 0.0) ? (1.0 - num(({ const Value t172638[] = {Value(y_76392), Value(200.0), Value(330.0)}; call(G.ease_223, undefined, t172638, uint32_t(3)); }))) : 1.0);
(void)({ const Value t172639 = P14_76385; ({ const Value t172640[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(2.0), ({ const Value t172641[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(mat5_76386, undefined, t172641, uint32_t(1)); })}; invoke(t172639, NM(82), SITE(114637), t172640, uint32_t(5)); }); });
{ double e_76395 = (-22.0);
for (; (e_76395 <= 22.0); (void)(e_76395 = (e_76395 + 11.0))) {
(void)({ const Value t172643[] = {K_76382, P14_76385, Value(e_76395), Value(2.6), G.AMBER3_2891, Value(((Jmod(({ double t172644 = (num(time_76389) * 1.4); (t172644 + (e_76395 / 11.0)); }), 5.0) < 1.4) ? 0.95 : 0.3))}; call(G.c4_2916, undefined, t172643, uint32_t(6)); });
} }
(void)({ const Value t172645 = P14_76385; ({ const Value t172646[] = {f3353(P14_76385, Value(34.0), 2.6, 1.4, Value(34.0), 6.0), null, Value(0.8)}; invoke(t172645, NM(246), SITE(114638), t172646, uint32_t(3)); }); });
(void)({ const Value t172647[] = {K_76382, P14_76385, Value(34.0), Value(35.0)}; call(G.blinker_2915, undefined, t172647, uint32_t(4)); });
(void)({ const Value t172648 = P14_76385; ({ const Value t172649[] = {Value((-52.0)), Value(0.0), Value(20.0), Value(7.0), ({ const Value t172650[] = {listed({Value(196.0), Value(196.0), Value(190.0)})}; call(mat5_76386, undefined, t172650, uint32_t(1)); })}; invoke(t172648, NM(82), SITE(114639), t172649, uint32_t(5)); }); });
{ double e_76396 = 0.0;
for (; (e_76396 < 4.0); (e_76396 = (e_76396 + 1.0))) {
{
(void)({ const Value t172654 = ({ const Value t172652[] = {K_76382, ({ const Value t172653[] = {get(i_76383, NM(106), SITE(114640)), Value(e_76396)}; call(G.hash_224, undefined, t172653, uint32_t(2)); })}; call(G.pane3_2237, undefined, t172652, uint32_t(2)); }); set(c2_76388, NM(25), t172654, SITE(114641)); t172654; });
(void)({ const Value t172655 = c2_76388; ({ const Value t172656[] = {({ const Value t172657 = P14_76385; ({ const Value t172658[] = {Value(((-49.0) + (e_76396 * 4.4)))}; invoke(t172657, NM(83), SITE(114642), t172658, uint32_t(1)); }); }), ({ const Value t172659 = P14_76385; ({ const Value t172660[] = {Value(5.0)}; invoke(t172659, NM(241), SITE(114643), t172660, uint32_t(1)); }); }), Value((2.4 * num(get(P14_76385, NM(235), SITE(114644))))), Value((2.0 * num(get(P14_76385, NM(235), SITE(114645)))))}; invoke(t172655, NM(44), SITE(114646), t172656, uint32_t(4)); }); });
}
} }
if ((a2_76394 > 0.01)) {
{
Value o_76397 = get(c2_76388, NM(45), SITE(114647));
(void)({ const double t172661 = (num(o_76397) * a2_76394); set(c2_76388, NM(45), Value(t172661), SITE(114648)); t172661; });
(void)({ const Value t172662 = c2_76388; invoke(t172662, NM(31), SITE(114649), nullptr, uint32_t(0)); });
(void)({ const Value t172663 = c2_76388; ({ const Value t172664[] = {Value(0.0), Value(((-y_76392) * num(get(P14_76385, NM(235), SITE(114650)))))}; invoke(t172663, NM(180), SITE(114651), t172664, uint32_t(2)); }); });
if (truthy(burn2_76393)) {
{
double f3_76398 = (10.0 + (3.0 * std::sin((num(time_76389) * 37.0))));
Value g_76399 = ({ const Value t172665 = c2_76388; ({ const Value t172666[] = {Value(0.0), ({ const Value t172667 = P14_76385; ({ const Value t172668[] = {Value(3.0)}; invoke(t172667, NM(241), SITE(114652), t172668, uint32_t(1)); }); }), Value(0.0), ({ const Value t172669 = P14_76385; ({ const Value t172670[] = {Value((3.0 - f3_76398))}; invoke(t172669, NM(241), SITE(114653), t172670, uint32_t(1)); }); })}; invoke(t172665, NM(265), SITE(114654), t172666, uint32_t(4)); }); });
(void)({ const Value t172671 = g_76399; ({ const Value t172672[] = {Value(0.0), ({ const Value t172673 = K_76382; ({ const Value t172674[] = {listed({Value(200.0), Value(224.0), Value(255.0)}), Value(0.9)}; invoke(t172673, NM(233), SITE(114655), t172674, uint32_t(2)); }); })}; invoke(t172671, NM(43), SITE(114656), t172672, uint32_t(2)); }); });
(void)({ const Value t172675 = g_76399; ({ const Value t172676[] = {Value(1.0), ({ const Value t172677 = K_76382; ({ const Value t172678[] = {listed({Value(130.0), Value(170.0), Value(255.0)}), Value(0.0)}; invoke(t172677, NM(233), SITE(114657), t172678, uint32_t(2)); }); })}; invoke(t172675, NM(43), SITE(114658), t172676, uint32_t(2)); }); });
(void)({ const Value t172679 = g_76399; set(c2_76388, NM(25), t172679, SITE(114659)); t172679; });
(void)({ const Value t172680 = c2_76388; invoke(t172680, NM(159), SITE(114660), nullptr, uint32_t(0)); });
(void)({ const Value t172681 = c2_76388; ({ const Value t172682[] = {({ const Value t172683 = P14_76385; ({ const Value t172684[] = {Value((-2.0))}; invoke(t172683, NM(83), SITE(114661), t172684, uint32_t(1)); }); }), ({ const Value t172685 = P14_76385; ({ const Value t172686[] = {Value(4.0)}; invoke(t172685, NM(241), SITE(114662), t172686, uint32_t(1)); }); })}; invoke(t172681, NM(166), SITE(114663), t172682, uint32_t(2)); }); });
(void)({ const Value t172687 = c2_76388; ({ const Value t172688[] = {({ const Value t172689 = P14_76385; ({ const Value t172690[] = {Value(2.0)}; invoke(t172689, NM(83), SITE(114664), t172690, uint32_t(1)); }); }), ({ const Value t172691 = P14_76385; ({ const Value t172692[] = {Value(4.0)}; invoke(t172691, NM(241), SITE(114665), t172692, uint32_t(1)); }); })}; invoke(t172687, NM(165), SITE(114666), t172688, uint32_t(2)); }); });
(void)({ const Value t172693 = c2_76388; ({ const Value t172694[] = {({ const Value t172695 = P14_76385; ({ const Value t172696[] = {Value(0.5)}; invoke(t172695, NM(83), SITE(114667), t172696, uint32_t(1)); }); }), ({ const Value t172697 = P14_76385; ({ const Value t172698[] = {Value((3.0 - f3_76398))}; invoke(t172697, NM(241), SITE(114668), t172698, uint32_t(1)); }); })}; invoke(t172693, NM(165), SITE(114669), t172694, uint32_t(2)); }); });
(void)({ const Value t172699 = c2_76388; ({ const Value t172700[] = {({ const Value t172701 = P14_76385; ({ const Value t172702[] = {Value((-0.5))}; invoke(t172701, NM(83), SITE(114670), t172702, uint32_t(1)); }); }), ({ const Value t172703 = P14_76385; ({ const Value t172704[] = {Value((3.0 - f3_76398))}; invoke(t172703, NM(241), SITE(114671), t172704, uint32_t(1)); }); })}; invoke(t172699, NM(165), SITE(114672), t172700, uint32_t(2)); }); });
(void)({ const Value t172705 = c2_76388; invoke(t172705, NM(161), SITE(114673), nullptr, uint32_t(0)); });
(void)({ const Value t172706[] = {K_76382, ({ const Value t172707 = P14_76385; ({ const Value t172708[] = {Value(0.0)}; invoke(t172707, NM(83), SITE(114674), t172708, uint32_t(1)); }); }), ({ const Value t172709 = P14_76385; ({ const Value t172710[] = {Value(2.0)}; invoke(t172709, NM(241), SITE(114675), t172710, uint32_t(1)); }); }), Value((15.0 * num(get(P14_76385, NM(235), SITE(114676))))), listed({Value(170.0), Value(200.0), Value(255.0)}), Value(0.5)}; call(G.glow2_2239, undefined, t172706, uint32_t(6)); });
}
}
(void)({ const Value t172711 = P14_76385; ({ const Value t172712[] = {listed({listed({listed({Value((-4.0)), Value(6.0)}), listed({Value((-7.0)), Value(2.0)})}), listed({listed({Value(4.0), Value(6.0)}), listed({Value(7.0), Value(2.0)})})}), null, Value(1.2)}; invoke(t172711, NM(246), SITE(114677), t172712, uint32_t(3)); }); });
(void)({ const Value t172713 = P14_76385; ({ const Value t172714[] = {listed({listed({Value((-6.0)), Value(5.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value((-5.0)), Value(19.0), Value(0.0), Value(20.0)}), listed({Value(5.0), Value(19.0), Value(6.0), Value(14.0)}), listed({Value(6.0), Value(5.0)})}), ({ const Value t172715[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_76386, undefined, t172715, uint32_t(1)); })}; invoke(t172713, NM(481), SITE(114678), t172714, uint32_t(2)); }); });
(void)({ const Value t172716 = P14_76385; ({ const Value t172717[] = {Value((-6.0)), Value(8.0), Value(12.0), Value(1.6), ({ const Value t172718[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_76386, undefined, t172718, uint32_t(1)); }), Value(false)}; invoke(t172716, NM(82), SITE(114679), t172717, uint32_t(6)); }); });
for (Walk t172719(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t172719.next();) { Value x_76400 = t172719.now();
(void)({ const Value t172720 = P14_76385; ({ const Value t172721[] = {x_76400, Value(13.4), Value(0.8), ({ const Value t172722 = K_76382; ({ const Value t172723[] = {({ const Value t172724 = K_76382; ({ const Value t172725[] = {({ const Value t172726 = mat5_76386; ({ const Value t172727[] = {listed({Value(50.0), Value(60.0), Value(70.0)})}; invoke(t172726, NM(1630), SITE(114680), t172727, uint32_t(1)); }); }), G.WARM21_2886, Value((0.8 * num(get(L3_76387, NM(203), SITE(114681)))))}; invoke(t172724, NM(234), SITE(114682), t172725, uint32_t(3)); }); })}; invoke(t172722, NM(233), SITE(114683), t172723, uint32_t(1)); }); }), Value(true)}; invoke(t172720, NM(231), SITE(114684), t172721, uint32_t(5)); }); });
}
(void)({ const Value t172728 = c2_76388; invoke(t172728, NM(38), SITE(114685), nullptr, uint32_t(0)); });
(void)({ const Value t172729 = o_76397; set(c2_76388, NM(45), t172729, SITE(114686)); t172729; });
}
}
return undefined;
}
// pen6 93926
Value w12678(const Call& c) { Globals& G = *now_; (void)c;     Value K_76737 = c[0]; Value x_76738 = c[1]; Value y_76739 = c[2]; Value m3_76740 = c[3]; Value ink_76741 = c[4]; Value dir_76742 = c[5]; 
Value P14_76743 = ({ const Value t173509[] = {K_76737, x_76738, y_76739, m3_76740, ({ const Value t173512 = ink_76741; !t173512.none() ? t173512 : ({ const Value t173510 = K_76737; ({ const Value t173511[] = {get(K_76737, NM(48), SITE(115153)), Value(0.6)}; invoke(t173510, NM(233), SITE(115154), t173511, uint32_t(2)); }); }); }), dir_76742}; call(G.pen5_2238, undefined, t173509, uint32_t(6)); });
(void)({ const Value t173513 = Value(function(w12679, "", 5, {m3_76740, K_76737, P14_76743}, 2)); set(P14_76743, NM(37), t173513, SITE(115155)); t173513; });
return P14_76743;
}
// function 94248
Value w12740(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_77062 = c.fn->held_()[0];  Value i_77063 = c[0]; 
return ({ const Value t174062[] = {add(s2_77062, i_77063), Value(((((num(i_77063) / 5.0) * 2.0) - 1.0) * 0.42)), Value((0.42 + (0.16 * num(({ const Value t174063[] = {s2_77062, i_77063}; call(G.hash_224, undefined, t174063, uint32_t(2)); }))))), Value(0.24), Value(0.3), Value(10.0), Value(0.2)}; call(G.blob2_2252, undefined, t174062, uint32_t(7)); });
}
// steam 94779
Value w12762(const Call& c) { Globals& G = *now_; (void)c;     Value K_77171 = c[0]; Value P14_77172 = c[1]; Value a2_77173 = c[2]; Value b_77174 = c[3]; Value w_77175 = c[4]; Value h4_77176 = c[5]; Value t174282 = c[6]; if (t174282.undef()) t174282 = Value(1.0); Value k_77177 = t174282; Value t174283 = c[7]; if (t174283.undef()) t174283 = Value(0.0); Value seed2_77178 = t174283; Value t174284 = c[8]; if (t174284.undef()) t174284 = null; Value q2_77179 = t174284; 
const Value t174285 = K_77171; needObject(t174285); Value c2_77180 = get(t174285, NM(128), SITE(115490)); double n3_77181 = 8.0; Value wind_77182 = ({ const Value t174286[] = {Value((num(({ const Value t174291 = ({ const Value t174290 = ({ Value t174288; t174288 = ({ const Value t174289 = get(get(K_77171, NM(120), SITE(115491)), NM(273), SITE(115492)); if (t174289.none()) goto L174287; get(t174289, NM(899), SITE(115493)); }); L174287: t174288; }); !t174290.none() ? t174290 : get(get(K_77171, NM(120), SITE(115494)), NM(273), SITE(115495)); }); !t174291.none() ? t174291 : Value(2.0); })) * 0.12)), Value(0.0), Value(1.4)}; call(G.clamp4_220, undefined, t174286, uint32_t(3)); }); Value col_77183 = ({ const Value t174294 = q2_77179; truthy(t174294) ? t174294 : ({ const Value t174292 = K_77171; ({ const Value t174293[] = {get(get(K_77171, NM(171), SITE(115496)), NM(274), SITE(115497)), G.WHITE23_2942, Value((0.25 + (0.5 * num(get(get(K_77171, NM(171), SITE(115498)), NM(263), SITE(115499))))))}; invoke(t174292, NM(234), SITE(115500), t174293, uint32_t(3)); }); }); });
if (truthy(({ const Value t174295[] = {c2_77180, ({ const Value t174296 = P14_77172; ({ const Value t174297[] = {a2_77173}; invoke(t174296, NM(83), SITE(115501), t174297, uint32_t(1)); }); }), ({ const Value t174298 = P14_77172; ({ const Value t174299[] = {b_77174}; invoke(t174298, NM(241), SITE(115502), t174299, uint32_t(1)); }); }), Value(({ Value t174304 = ({ const Value t174300 = P14_77172; ({ const Value t174301[] = {add(a2_77173, Value(((0.7 * num(h4_77176)) * num(wind_77182))))}; invoke(t174300, NM(83), SITE(115503), t174301, uint32_t(1)); }); }); (num(t174304) - num(({ const Value t174302 = P14_77172; ({ const Value t174303[] = {a2_77173}; invoke(t174302, NM(83), SITE(115504), t174303, uint32_t(1)); }); }))); })), Value(({ Value t174309 = ({ const Value t174305 = P14_77172; ({ const Value t174306[] = {add(b_77174, h4_77176)}; invoke(t174305, NM(241), SITE(115505), t174306, uint32_t(1)); }); }); (num(t174309) - num(({ const Value t174307 = P14_77172; ({ const Value t174308[] = {b_77174}; invoke(t174307, NM(241), SITE(115506), t174308, uint32_t(1)); }); }))); })), Value(({ double t174310 = (num(w_77175) * 0.5); (t174310 * num(get(P14_77172, NM(235), SITE(115507)))); })), Value(({ double t174311 = (num(w_77175) * 2.0); (t174311 * num(get(P14_77172, NM(235), SITE(115508)))); })), col_77183, Value((0.5 * num(k_77177)))}; call(G.source_345, undefined, t174295, uint32_t(9)); }))) {
return undefined;
}
if (((num(w_77175) * num(get(P14_77172, NM(235), SITE(115509)))) < 0.8)) {
return undefined;
}
{ double e_77184 = 0.0;
for (; (e_77184 < n3_77181); (e_77184 = (e_77184 + 1.0))) {
{
Value u_77185 = ({ Value t174313 = get(K_77171, NM(123), SITE(115510)); double t174314 = e_77184; f58(t174313, 0.09, t174314, Value(n3_77181), Value((num(seed2_77178) * 0.37))); }); double al_77186 = ({ double t174317 = ({ double t174315 = (0.34 * num(k_77177)); (t174315 * Jpow((1.0 - num(u_77185)), 1.4)); }); (t174317 * num(({ const Value t174316[] = {u_77185, Value(0.0), Value(0.16)}; call(G.ease_223, undefined, t174316, uint32_t(3)); }))); });
if ((al_77186 < 0.01)) {
continue;
}
double r_77187 = ({ double t174318 = (num(w_77175) * (0.5 + (1.5 * num(u_77185)))); (t174318 * num(get(P14_77172, NM(235), SITE(115511)))); }); Value x_77188 = ({ const Value t174319 = P14_77172; ({ const Value t174320[] = {({ Value t174325 = ({ Value t174322 = add(a2_77173, Value((((num(({ const Value t174321[] = {seed2_77178, Value(e_77184)}; call(G.hash_224, undefined, t174321, uint32_t(2)); })) - 0.5) * num(w_77175)) * 0.5))); add(t174322, Value((((num(u_77185) * num(u_77185)) * num(h4_77176)) * num(wind_77182)))); }); add(t174325, Value(({ double t174324 = (0.3 * num(w_77175)); (t174324 * std::sin(({ double t174323 = (num(u_77185) * 5.0); (t174323 + e_77184); }))); }))); })}; invoke(t174319, NM(83), SITE(115512), t174320, uint32_t(1)); }); }); Value y_77189 = ({ const Value t174326 = P14_77172; ({ const Value t174327[] = {add(b_77174, Value((num(u_77185) * num(h4_77176))))}; invoke(t174326, NM(241), SITE(115513), t174327, uint32_t(1)); }); }); Value g_77190 = ({ const Value t174328 = c2_77180; ({ const Value t174329[] = {x_77188, y_77189, Value(0.0), x_77188, y_77189, Value(r_77187)}; invoke(t174328, NM(42), SITE(115514), t174329, uint32_t(6)); }); });
(void)({ const Value t174330 = g_77190; ({ const Value t174331[] = {Value(0.0), ({ const Value t174332 = K_77171; ({ const Value t174333[] = {col_77183, Value(al_77186)}; invoke(t174332, NM(233), SITE(115515), t174333, uint32_t(2)); }); })}; invoke(t174330, NM(43), SITE(115516), t174331, uint32_t(2)); }); });
(void)({ const Value t174334 = g_77190; ({ const Value t174335[] = {Value(0.5), ({ const Value t174336 = K_77171; ({ const Value t174337[] = {col_77183, Value((al_77186 * 0.55))}; invoke(t174336, NM(233), SITE(115517), t174337, uint32_t(2)); }); })}; invoke(t174334, NM(43), SITE(115518), t174335, uint32_t(2)); }); });
(void)({ const Value t174338 = g_77190; ({ const Value t174339[] = {Value(1.0), ({ const Value t174340 = K_77171; ({ const Value t174341[] = {col_77183, Value(0.0)}; invoke(t174340, NM(233), SITE(115519), t174341, uint32_t(2)); }); })}; invoke(t174338, NM(43), SITE(115520), t174339, uint32_t(2)); }); });
(void)({ const Value t174342 = g_77190; set(c2_77180, NM(25), t174342, SITE(115521)); t174342; });
(void)({ const Value t174343 = c2_77180; ({ const Value t174344[] = {Value((num(x_77188) - r_77187)), Value((num(y_77189) - r_77187)), Value((2.0 * r_77187)), Value((2.0 * r_77187))}; invoke(t174343, NM(44), SITE(115522), t174344, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 94826
Value w12774(const Call& c) { Globals& G = *now_; (void)c;   const Value o_77225 = c.fn->held_()[0];  Value K2_77226 = c[0]; Value P15_77227 = c[1]; 
return ({ Arr* t174368 = array(3); t174368->push(K2_77226); t174368->push(P15_77227); spread(t174368, o_77225); const Value t174368r = call(G.side3_3024, undefined, t174368->a, uint32_t(t174368->n)); keep(t174368); t174368r; });
}
// oldshop 95386
Value w12792(const Call& c) { Globals& G = *now_; (void)c;     Value l_77348 = restArgs(c, 0); 
return ({ Arr* t174541 = array(3); t174541->push(TX(8561)); t174541->push(G.oldshop__6487); spread(t174541, l_77348); const Value t174541r = call(G.whole_3020, undefined, t174541->a, uint32_t(t174541->n)); keep(t174541); t174541r; });
}
// function 96389
Value w12840(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_77570 = c.fn->held_()[0]; const double w_77572 = num(c.fn->held_()[1]); const Value K_77566 = c.fn->held_()[2];  Value q2_77575 = c[0]; Value e_77576 = c[1]; 
return ({ const Value t174873 = P14_77570; ({ const Value t174874[] = {Value(((w_77572 / 2.0) + 3.1)), Value((7.0 - (num(e_77576) * 0.54))), Value(2.6), Value(0.55), ({ const Value t174875[] = {K_77566, q2_77575, Value((0.3 + (0.7 * num(({ const Value t174876[] = {K_77566}; call(G.eve3_2962, undefined, t174876, uint32_t(1)); })))))}; call(G.lit5_2964, undefined, t174875, uint32_t(3)); }), Value(false)}; invoke(t174873, NM(82), SITE(115773), t174874, uint32_t(6)); }); });
}
// quay3 96796
Value w12844(const Call& c) { Globals& G = *now_; (void)c;     Value K_77609 = c[0]; Value P14_77610 = c[1]; Value w_77611 = c[2]; Value T4_77612 = c[3]; Value s2_77613 = c[4]; 
(void)({ const Value t174962 = P14_77610; ({ const Value t174963[] = {Value((-num(w_77611))), Value((-9.0)), Value((2.0 * num(w_77611))), Value(11.0), ({ const Value t174964 = T4_77612; ({ const Value t174965[] = {listed({Value(168.0), Value(166.0), Value(156.0)})}; invoke(t174964, NM(240), SITE(115815), t174965, uint32_t(1)); }); })}; invoke(t174962, NM(82), SITE(115816), t174963, uint32_t(5)); }); });
(void)({ const Value t174966 = P14_77610; ({ const Value t174967[] = {Value((-num(w_77611))), Value(0.6), Value((2.0 * num(w_77611))), Value(1.6), ({ const Value t174968 = T4_77612; ({ const Value t174969[] = {(equal(s2_77613, ({ 0.0; undefined; })) ? listed({Value(150.0), Value(150.0), Value(144.0)}) : listed({Value(110.0), Value(127.0), Value(84.0)}))}; invoke(t174968, NM(240), SITE(115817), t174969, uint32_t(1)); }); }), Value(false)}; invoke(t174966, NM(82), SITE(115818), t174967, uint32_t(6)); }); });
if (!equal(s2_77613, ({ 0.0; undefined; }))) {
{
{ double e_77614 = 0.0;
for (; (e_77614 < 14.0); (e_77614 = (e_77614 + 1.0))) {
if ((std::fabs((e_77614 - 6.5)) > 2.4)) {
(void)({ const Value t174971[] = {K_77609, P14_77610, Value(({ double t174973 = ((-num(w_77611)) + 8.0); (t174973 + (({ double t174972 = e_77614; (t174972 * ((2.0 * num(w_77611)) - 16.0)); }) / 13.0)); })), Value((8.0 + (4.0 * num(({ const Value t174974[] = {s2_77613, Value(e_77614)}; call(G.hash_224, undefined, t174974, uint32_t(2)); }))))), TX(2261), Value(Jmod(e_77614, 6.0)), null, Value(1.6)}; call(G.grow2_3003, undefined, t174971, uint32_t(8)); });
}
} }
}
}
return undefined;
}
// line3 97026
Value w12845(const Call& c) { Globals& G = *now_; (void)c;     Value K_77615 = c[0]; Value i_77616 = c[1]; Value T4_77617 = c[2]; Value low9_77618 = c[3]; 
Value P14_77619 = ({ const Value t174975[] = {K_77615, T4_77617}; call(G.at6_3069, undefined, t174975, uint32_t(2)); }); Value m3_77620 = get(T4_77617, NM(235), SITE(115819)); const Value t174976 = K_77615; needObject(t174976); Value c2_77621 = get(t174976, NM(128), SITE(115820)); Value L3_77622 = get(t174976, NM(171), SITE(115821)); double H6_77623 = 9.5; double A3_77624 = 1500.0; Value f3_77625 = get(T4_77617, NM(240), SITE(115822)); double P05_77626 = Jmax((-A3_77624), (truthy(get(P14_77619, NM(3075), SITE(115826))) ? 0.0 : ((({ Value t174977 = get(get(K_77615, NM(82), SITE(115823)), NM(7), SITE(115824)); (num(t174977) - num(get(T4_77617, NM(83), SITE(115825)))); }) / num(m3_77620)) - 30.0))); double P1_77627 = Jmin(A3_77624, ((({ Value t174978 = get(K_77615, NM(300), SITE(115827)); (num(t174978) - num(get(T4_77617, NM(83), SITE(115828)))); }) / num(m3_77620)) + 30.0));
if ((P1_77627 > P05_77626)) {
{
(void)({ const Value t174979 = c2_77621; invoke(t174979, NM(159), SITE(115829), nullptr, uint32_t(0)); });
{ double e_77630 = std::floor((P05_77626 / 25.0));
for (; (e_77630 <= (P1_77627 / 25.0)); (e_77630 = (e_77630 + 1.0))) {
(void)({ const Value t174981 = c2_77621; ({ const Value t174982[] = {({ const Value t174983 = P14_77619; ({ const Value t174984[] = {Value(((e_77630 * 25.0) - 1.6))}; invoke(t174983, NM(83), SITE(115830), t174984, uint32_t(1)); }); }), ({ const Value t174985 = P14_77619; ({ const Value t174986[] = {Value((H6_77623 - 1.8))}; invoke(t174985, NM(241), SITE(115831), t174986, uint32_t(1)); }); }), Value((3.2 * num(m3_77620))), Value((((H6_77623 - 1.8) - num(({ const Value t174987[] = {Value((e_77630 * 25.0))}; call(low9_77618, undefined, t174987, uint32_t(1)); }))) * num(m3_77620)))}; invoke(t174981, NM(214), SITE(115832), t174982, uint32_t(4)); }); });
} }
(void)({ const Value t174989 = ({ const Value t174988[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; call(f3_77625, undefined, t174988, uint32_t(1)); }); set(c2_77621, NM(25), t174989, SITE(115833)); t174989; });
(void)({ const Value t174990 = c2_77621; invoke(t174990, NM(161), SITE(115834), nullptr, uint32_t(0)); });
(void)({ const Value t174991 = P14_77619; ({ const Value t174992[] = {Value(P05_77626), Value((H6_77623 - 1.9)), Value((P1_77627 - P05_77626)), Value(1.9), ({ const Value t174993[] = {listed({Value(184.0), Value(182.0), Value(174.0)})}; call(f3_77625, undefined, t174993, uint32_t(1)); }), Value(false)}; invoke(t174991, NM(82), SITE(115835), t174992, uint32_t(6)); }); });
(void)({ const Value t174994 = P14_77619; ({ const Value t174995[] = {Value(P05_77626), Value(H6_77623), Value((P1_77627 - P05_77626)), Value(1.1), ({ const Value t174996[] = {listed({Value(200.0), Value(198.0), Value(190.0)})}; call(f3_77625, undefined, t174996, uint32_t(1)); }), Value(false)}; invoke(t174994, NM(82), SITE(115836), t174995, uint32_t(6)); }); });
(void)({ const Value t174997 = P14_77619; ({ const Value t174998[] = {listed({listed({listed({Value(P05_77626), Value((H6_77623 + 1.1))}), listed({Value(P1_77627), Value((H6_77623 + 1.1))})}), listed({listed({Value(P05_77626), Value((H6_77623 - 1.9))}), listed({Value(P1_77627), Value((H6_77623 - 1.9))})})}), get(T4_77617, NM(48), SITE(115837)), Value(0.8)}; invoke(t174997, NM(246), SITE(115838), t174998, uint32_t(3)); }); });
Value po_77628 = Value(array());
{ double e_77631 = std::floor((P05_77626 / 50.0));
for (; (e_77631 <= (P1_77627 / 50.0)); (e_77631 = (e_77631 + 1.0))) {
(void)({ const Value t175000 = po_77628; ({ const Value t175001[] = {listed({listed({Value((e_77631 * 50.0)), Value((H6_77623 + 1.0))}), listed({Value((e_77631 * 50.0)), Value((H6_77623 + 7.6))}), listed({Value(((e_77631 * 50.0) + 3.0)), Value((H6_77623 + 7.4))})})}; invoke(t175000, NM(2), SITE(115839), t175001, uint32_t(1)); }); });
} }
(void)({ const Value t175002 = P14_77619; ({ const Value t175003[] = {po_77628, ({ const Value t175004[] = {listed({Value(140.0), Value(144.0), Value(146.0)})}; call(f3_77625, undefined, t175004, uint32_t(1)); }), Value(1.0)}; invoke(t175002, NM(246), SITE(115840), t175003, uint32_t(3)); }); });
(void)({ const Value t175005 = P14_77619; ({ const Value t175006[] = {listed({listed({listed({Value(P05_77626), Value((H6_77623 + 6.6))}), listed({Value(P1_77627), Value((H6_77623 + 6.6))})}), listed({listed({Value(P05_77626), Value((H6_77623 + 7.6))}), listed({Value(P1_77627), Value((H6_77623 + 7.6))})})}), get(T4_77617, NM(48), SITE(115841)), Value(0.5)}; invoke(t175005, NM(246), SITE(115842), t175006, uint32_t(3)); }); });
Value t_77629 = f63(i_77616, get(K_77615, NM(123), SITE(115843)));
if (truthy(t_77629)) {
{
Value d_77632 = get(t_77629, NM(114), SITE(115844)); double x_77633 = ({ Value t175007 = get(t_77629, NM(7), SITE(115845)); (num(t175007) - num(get(i_77616, NM(77), SITE(115846)))); }); Value L__77634 = get(t_77629, NM(58), SITE(115847)); double a2_77635 = (less(d_77632, Value(0.0), 1) ? (x_77633 - num(L__77634)) : x_77633); Value b_77636 = (less(d_77632, Value(0.0), 1) ? Value(x_77633) : add(Value(x_77633), L__77634)); double a1_77637 = Jmax(a2_77635, P05_77626); double b1_77638 = Jmin(num(b_77636), P1_77627);
if ((b1_77638 > a1_77637)) {
{
double N8_77639 = 13.0; Value w_77640 = ({ const Value t175008[] = {listed({Value(240.0), Value(242.0), Value(242.0)})}; call(f3_77625, undefined, t175008, uint32_t(1)); }); Value body3_77641 = listed({listed({Value((a2_77635 + (less(d_77632, Value(0.0), 1) ? 0.0 : N8_77639))), Value((H6_77623 + 4.4))}), listed({Value((num(b_77636) - (less(d_77632, Value(0.0), 1) ? N8_77639 : 0.0))), Value((H6_77623 + 4.4))})});
(void)({ const Value t175009 = c2_77621; invoke(t175009, NM(31), SITE(115848), nullptr, uint32_t(0)); });
(void)({ const Value t175010 = c2_77621; invoke(t175010, NM(159), SITE(115849), nullptr, uint32_t(0)); });
(void)({ const Value t175011 = c2_77621; ({ const Value t175012[] = {({ const Value t175013 = P14_77619; ({ const Value t175014[] = {Value(P05_77626)}; invoke(t175013, NM(83), SITE(115850), t175014, uint32_t(1)); }); }), Value(0.0), Value(((P1_77627 - P05_77626) * num(m3_77620))), Value(9999.0)}; invoke(t175011, NM(214), SITE(115851), t175012, uint32_t(4)); }); });
(void)({ const Value t175015 = c2_77621; invoke(t175015, NM(290), SITE(115852), nullptr, uint32_t(0)); });

(void)({ const Value t175016 = P14_77619; ({ const Value t175017[] = {element(element(body3_77641, 0.0), 0.0), Value((H6_77623 + 0.9)), Value(({ Value t175018 = element(element(body3_77641, 1.0), 0.0); (num(t175018) - num(element(element(body3_77641, 0.0), 0.0))); })), Value(3.5), w_77640, Value(false)}; invoke(t175016, NM(82), SITE(115853), t175017, uint32_t(6)); }); });
(void)f12846((num(b_77636) - N8_77639), 1.0, P14_77619, H6_77623, N8_77639, w_77640);
(void)f12846((a2_77635 + N8_77639), (-1.0), P14_77619, H6_77623, N8_77639, w_77640);
(void)({ const Value t175019 = P14_77619; ({ const Value t175020[] = {Value((a2_77635 + 3.0)), Value((H6_77623 + 1.5)), Value((num(L__77634) - 6.0)), Value(0.5), ({ const Value t175021[] = {listed({Value(32.0), Value(72.0), Value(160.0)})}; call(f3_77625, undefined, t175021, uint32_t(1)); }), Value(false)}; invoke(t175019, NM(82), SITE(115854), t175020, uint32_t(6)); }); });
(void)({ const Value t175022 = c2_77621; invoke(t175022, NM(159), SITE(115855), nullptr, uint32_t(0)); });
{ double q2_77646 = std::floor((a1_77637 / 1.3));
for (; (q2_77646 <= (b1_77638 / 1.3)); (q2_77646 = (q2_77646 + 1.0))) {
{
double X_77647 = (q2_77646 * 1.3);
if ((((X_77647 > (a2_77635 + (N8_77639 * 0.8))) && (X_77647 < (num(b_77636) - (N8_77639 * 0.8)))) && (std::fabs(Jmod((X_77647 - a2_77635), 25.0)) > 2.4))) {
(void)({ const Value t175024 = c2_77621; ({ const Value t175025[] = {({ const Value t175026 = P14_77619; ({ const Value t175027[] = {Value(X_77647)}; invoke(t175026, NM(83), SITE(115856), t175027, uint32_t(1)); }); }), ({ const Value t175028 = P14_77619; ({ const Value t175029[] = {Value((H6_77623 + 3.5))}; invoke(t175028, NM(241), SITE(115857), t175029, uint32_t(1)); }); }), Value((0.75 * num(m3_77620))), Value(Jmax(1.0, (0.75 * num(m3_77620))))}; invoke(t175024, NM(214), SITE(115858), t175025, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t175037 = ({ const Value t175030 = K_77615; ({ const Value t175031[] = {({ const Value t175032 = K_77615; ({ const Value t175033[] = {({ const Value t175034 = L3_77622; ({ const Value t175035[] = {listed({Value(62.0), Value(74.0), Value(88.0)})}; invoke(t175034, NM(267), SITE(115859), t175035, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(216.0)}), ({ const Value t175036[] = {K_77615}; call(G.eve3_2962, undefined, t175036, uint32_t(1)); })}; invoke(t175032, NM(234), SITE(115860), t175033, uint32_t(3)); }); })}; invoke(t175030, NM(233), SITE(115861), t175031, uint32_t(1)); }); }); set(c2_77621, NM(25), t175037, SITE(115862)); t175037; });
(void)({ const Value t175038 = c2_77621; invoke(t175038, NM(161), SITE(115863), nullptr, uint32_t(0)); });
double hx7_77643 = (less(d_77632, Value(0.0), 1) ? (num(b_77636) - 2.0) : (a2_77635 + 2.0));
if (less(({ const Value t175039[] = {K_77615}; call(G.eve3_2962, undefined, t175039, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t175040[] = {K_77615, ({ const Value t175041 = P14_77619; ({ const Value t175042[] = {Value(hx7_77643)}; invoke(t175041, NM(83), SITE(115864), t175042, uint32_t(1)); }); }), ({ const Value t175043 = P14_77619; ({ const Value t175044[] = {Value((H6_77623 + 1.7))}; invoke(t175043, NM(241), SITE(115865), t175044, uint32_t(1)); }); }), Value((9.0 * num(m3_77620))), listed({Value(255.0), Value(250.0), Value(230.0)}), Value((0.5 * num(({ const Value t175045[] = {K_77615}; call(G.eve3_2962, undefined, t175045, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t175040, uint32_t(6)); });
}
(void)({ const Value t175046 = c2_77621; invoke(t175046, NM(38), SITE(115866), nullptr, uint32_t(0)); });
}
}
}
}
}
}
for (Walk t175047(listed({Value((-1.0)), Value(1.0)})); t175047.next();) { Value e_77648 = t175047.now();
if ((({ Value t175051 = ({ const Value t175048 = P14_77619; ({ const Value t175049[] = {Value((num(e_77648) * A3_77624))}; invoke(t175048, NM(83), SITE(115867), t175049, uint32_t(1)); }); }); less(t175051, Value(({ Value t175050 = get(get(K_77615, NM(82), SITE(115868)), NM(7), SITE(115869)); (num(t175050) - (90.0 * num(m3_77620))); })), 1); }) && ({ Value t175055 = ({ const Value t175052 = P14_77619; ({ const Value t175053[] = {Value((num(e_77648) * A3_77624))}; invoke(t175052, NM(83), SITE(115870), t175053, uint32_t(1)); }); }); less(t175055, ({ Value t175054 = get(K_77615, NM(300), SITE(115871)); add(t175054, Value((90.0 * num(m3_77620)))); }), 0); }))) {
{
double y02_77649 = ({ Value t175058 = ({ const Value t175056[] = {Value(((num(e_77648) * A3_77624) - 60.0))}; call(low9_77618, undefined, t175056, uint32_t(1)); }); Jmin(Jmin((-14.0), num(t175058)), num(({ const Value t175057[] = {Value(((num(e_77648) * A3_77624) + 60.0))}; call(low9_77618, undefined, t175057, uint32_t(1)); }))); });
(void)({ const Value t175059 = P14_77619; ({ const Value t175060[] = {listed({listed({Value(((num(e_77648) * A3_77624) - 60.0)), Value(y02_77649)}), listed({Value(((num(e_77648) * A3_77624) - 46.0)), Value(14.0), Value(((num(e_77648) * A3_77624) - 20.0)), Value(22.0)}), listed({Value((num(e_77648) * A3_77624)), Value(30.0), Value(((num(e_77648) * A3_77624) + 24.0)), Value(21.0)}), listed({Value(((num(e_77648) * A3_77624) + 50.0)), Value(14.0), Value(((num(e_77648) * A3_77624) + 62.0)), Value(y02_77649)})}), ({ const Value t175061[] = {listed({Value(73.0), Value(89.0), Value(57.0)})}; call(f3_77625, undefined, t175061, uint32_t(1)); })}; invoke(t175059, NM(481), SITE(115872), t175060, uint32_t(2)); }); });
(void)({ const Value t175062 = P14_77619; ({ const Value t175063[] = {listed({listed({Value((({ double t175064 = (num(e_77648) * A3_77624); (t175064 - (num(e_77648) * 34.0)); }) - 5.0)), Value((H6_77623 - 0.5))}), listed({Value((({ double t175065 = (num(e_77648) * A3_77624); (t175065 - (num(e_77648) * 34.0)); }) - 5.0)), Value((H6_77623 + 5.0))}), listed({Value(({ double t175066 = (num(e_77648) * A3_77624); (t175066 - (num(e_77648) * 34.0)); })), Value((H6_77623 + 7.4))}), listed({Value((({ double t175067 = (num(e_77648) * A3_77624); (t175067 - (num(e_77648) * 34.0)); }) + 5.0)), Value((H6_77623 + 5.0))}), listed({Value((({ double t175068 = (num(e_77648) * A3_77624); (t175068 - (num(e_77648) * 34.0)); }) + 5.0)), Value((H6_77623 - 0.5))})}), ({ const Value t175069[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; call(f3_77625, undefined, t175069, uint32_t(1)); })}; invoke(t175062, NM(245), SITE(115873), t175063, uint32_t(2)); }); });
{ double k_77650 = 0.0;
for (; (k_77650 < 16.0); (k_77650 = (k_77650 + 1.0))) {
(void)({ const Value t175071[] = {K_77615, P14_77619, Value(({ double t175072 = ((num(e_77648) * A3_77624) - 54.0); (t175072 + (k_77650 * 7.2)); })), Value((15.0 + (7.0 * num(({ const Value t175073 = T4_77617; ({ const Value t175074[] = {Value((50.0 + k_77650))}; invoke(t175073, NM(126), SITE(115874), t175074, uint32_t(1)); }); }))))), (truthy(Jmod(k_77650, 3.0)) ? TX(2330) : TX(8544)), ({ const Value t175075[] = {({ Value t175076 = get(i_77616, NM(106), SITE(115875)); add(t175076, Value(k_77650)); }), Value(6.0)}; call(G.mod2_3016, undefined, t175075, uint32_t(2)); }), null, Value((2.0 + (16.0 * std::sin((((k_77650 + 0.5) / 16.0) * M_PI)))))}; call(G.grow2_3003, undefined, t175071, uint32_t(8)); });
} }
}
}
}
return undefined;
}
// grove 97079
Value w12848(const Call& c) { Globals& G = *now_; (void)c;     Value K_77654 = c[0]; Value i_77655 = c[1]; Value T4_77656 = c[2]; 
Value P14_77657 = ({ const Value t175086[] = {K_77654, T4_77656}; call(G.at6_3069, undefined, t175086, uint32_t(2)); }); Value s2_77658 = get(i_77655, NM(106), SITE(115883));
(void)({ const Value t175087[] = {K_77654, P14_77657, listed({listed({Value((-13.0)), Value(14.0), TX(2261)}), listed({Value((-7.0)), Value(20.0), TX(2330)}), listed({Value((-2.0)), Value(23.0), TX(2330)}), listed({Value(3.0), Value(21.0), TX(2330)}), listed({Value(8.0), Value(18.0), TX(2261)}), listed({Value(13.0), Value(15.0), TX(2330)}), listed({Value(17.0), Value(9.0), TX(8544)}), listed({Value((-18.0)), Value(9.0), TX(8544)})}), s2_77658}; call(G.trees_3074, undefined, t175087, uint32_t(4)); });
(void)f3552(K_77654, P14_77657, 2.0, 6.0, made(SHAPE(1905), {s2_77658, Value(false)}));
(void)({ const Value t175088[] = {K_77654, P14_77657, Value((-4.4)), Value(4.2), G.VERM_2947, Value(object())}; call(G.torii_2973, undefined, t175088, uint32_t(6)); });
(void)({ const Value t175089[] = {K_77654, P14_77657, Value(7.0), Value(1.8)}; call(G.lantern_3063, undefined, t175089, uint32_t(4)); });
return undefined;
}
// function 97277
Value w12871(const Call& c) { (void)c;   const double dir_77806 = num(c.fn->held_()[0]);  Value __77809 = c[0]; Value e_77810 = c[1]; 
return f12870(Value((num(e_77810) / 12.0)), dir_77806);
}
// function 97777
Value w12915(const Call& c) { (void)c;     Value __78167 = c[0]; Value e_78168 = c[1]; 
return listed({Value(((-13.0) + ((num(e_78168) * 13.0) / 6.0))), Value(f12914(Value(((-13.0) + ((num(e_78168) * 13.0) / 6.0)))))});
}
// schoolkids 98354
Value w12972(const Call& c) { Globals& G = *now_; (void)c;     Value K_78506 = c[0]; Value q2_78507 = c[1]; Value T4_78508 = c[2]; 
bool small11_78509 = less(({ const Value t177545 = T4_78508; ({ const Value t177546[] = {Value(5.0)}; invoke(t177545, NM(126), SITE(117179), t177546, uint32_t(1)); }); }), Value(0.45), 0); double n3_78510 = (2.0 + double(i32((num(({ const Value t177547 = T4_78508; ({ const Value t177548[] = {Value(3.0)}; invoke(t177547, NM(126), SITE(117180), t177548, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
(void)({ const Value t177549[] = {K_78506, q2_78507, T4_78508, Value(n3_78510), Value(60.0), Value((small11_78509 ? 0.95 : 1.25)), Value(function(w12973, "", 4, {K_78506, q2_78507, Value(small11_78509)}, 2))}; call(G.walkers3_3112, undefined, t177549, uint32_t(7)); });
return undefined;
}
// deliveryman 98664
Value w13005(const Call& c) { Globals& G = *now_; (void)c;     Value K_78754 = c[0]; Value q2_78755 = c[1]; Value T4_78756 = c[2]; 
(void)({ const Value t178261[] = {K_78754, get(q2_78755, NM(77), SITE(117601)), get(q2_78755, NM(108), SITE(117602)), get(q2_78755, NM(110), SITE(117603)), Value(36.0), Value(1.3), Value(object()), Value(function(w13006, "", 3, {K_78754, q2_78755, T4_78756}, 2))}; call(G.goes_3073, undefined, t178261, uint32_t(8)); });
return undefined;
}
// yen 99382
Value f13081(Value q2_79227) { 
return Value(toStr(Value(Jround((num(q2_79227) * 100.0)))));
}
// valley3 99664
Value w13114(const Call& c) { Globals& G = *now_; (void)c;     Value X_79345 = c[0]; Value z_79346 = c[1]; Value base10_79347 = c[2]; Value k_79348 = c[3]; Value sd_79349 = c[4]; 
Value n3_79350 = ({ const Value t179772[] = {sd_79349, k_79348, X_79345, Value(((num(z_79346) * 0.42) + 200.0)), Value(((num(z_79346) * 0.15) + 60.0)), Value(((num(z_79346) * 0.05) + 20.0))}; call(G.N34_3156, undefined, t179772, uint32_t(6)); }); double edge5_79351 = (210.0 + (90.0 * num(({ const Value t179773[] = {sd_79349, Value(611.0), Value((num(X_79345) / 1100.0))}; call(G.noise_225, undefined, t179773, uint32_t(3)); })))); double off3_79352 = Jmax(0.0, (num(z_79346) - edge5_79351)); Value r_79353 = ({ const Value t179774[] = {sd_79349, add(k_79348, Value(100.0)), X_79345, Value(((num(z_79346) * 0.24) + 260.0))}; call(G.ribs2_3158, undefined, t179774, uint32_t(4)); });
return Value(({ double t179779 = ({ double t179778 = ({ double t179777 = ({ double t179776 = ({ double t179775 = (num(base10_79347) - 0.5); (t179775 + ((Jmin(num(z_79346), 260.0) * 0.006) * num(n3_79350))); }); (t179776 + ((Jmin(off3_79352, 900.0) * 0.5) * (0.3 + (1.0 * num(r_79353))))); }); (t179777 + (less(z_79346, Value(1500.0), 1) ? (200.0 * num(r_79353)) : 0.0)); }); (t179778 + (less(z_79346, Value(5000.0), 1) ? (460.0 * num(r_79353)) : 0.0)); }); (t179779 + (less(z_79346, Value(12000.0), 1) ? (700.0 * num(r_79353)) : 0.0)); }));
}
// constructor 100343
Value w13139(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_79397 = c[0]; 
(void)({ const Value t179827 = w_79397; set(self, NM(4), t179827, SITE(118430)); t179827; });
(void)({ const Value t179828 = self; ({ const Value t179829[] = {Value(0.0)}; invoke(t179828, NM(3080), SITE(118431), t179829, uint32_t(1)); }); });
return self;
}
// run9 100540
Value w13164(const Call& c) { Globals& G = *now_; (void)c;   const Value at14_79494 = c.fn->held_()[0]; Box* run__79508 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* plumes_79506 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value a2_79537 = restArgs(c, 0); 
if (!truthy(get(at14_79494, NM(292), SITE(118662)))) {
return ({ Arr* t180106 = array(1); spread(t180106, a2_79537); const Value t180106r = call(run__79508->v, undefined, t180106->a, uint32_t(t180106->n)); keep(t180106); t180106r; });
}
Value l_79538 = Value(array()); Value was_79539 = ({ const Value t180107[] = {l_79538}; call(G.vent_344, undefined, t180107, uint32_t(1)); }); const Value t180108 = listOf(a2_79537); Value m4_79540 = element(t180108, 3.0); Value ox2_79541 = element(t180108, 4.0); Value oy2_79542 = element(t180108, 5.0); Value k2_79543 = element(t180108, 6.0); Value t180109 = element(t180108, 7.0); if (t180109.undef()) t180109 = k2_79543; Value k22_79544 = t180109;
{ Finally fin_180110([&] {
(void)({ const Value t180111[] = {was_79539}; call(G.vent_344, undefined, t180111, uint32_t(1)); });
});
{
(void)({ Arr* t180112 = array(1); spread(t180112, a2_79537); const Value t180112r = call(run__79508->v, undefined, t180112->a, uint32_t(t180112->n)); keep(t180112); t180112r; });
}
}
(void)(plumes_79506->v = ({ const Value t180115 = ({ const Value t180113 = l_79538; ({ const Value t180114[] = {Value(function(w13165, "", 1, {k2_79543, ox2_79541, m4_79540, oy2_79542, k22_79544}, 2))}; invoke(t180113, NM(16), SITE(118663), t180114, uint32_t(1)); }); }); ({ const Value t180116[] = {Value(function(w13166, "", 1, {}, 2))}; invoke(t180115, NM(52), SITE(118664), t180116, uint32_t(1)); }); }));
return undefined;
}
// dryOf 100901
Value w13203(const Call& c) { Globals& G = *now_; (void)c;     Value w_79686 = c[0]; Value doy_79687 = c[1]; 
return Value((truthy(({ const Value t180369 = get(get(w_79686, NM(78), SITE(118893)), NM(1344), SITE(118894)); truthy(t180369) ? t180369 : get(get(w_79686, NM(78), SITE(118895)), NM(848), SITE(118896)); })) ? 0.0 : ({ Value t180368 = ({ const Value t180366[] = {doy_79687, Value(318.0), Value(338.0)}; call(G.ease_223, undefined, t180366, uint32_t(3)); }); Jmax(num(t180368), (1.0 - num(({ const Value t180367[] = {doy_79687, Value(78.0), Value(112.0)}; call(G.ease_223, undefined, t180367, uint32_t(3)); })))); })));
}
// over17 101782
Value w13268(const Call& c) { Globals& G = *now_; (void)c;     Value w_80082 = c[0]; Value X_80083 = c[1]; 
return ({ const Value t180880 = ({ const Value t180879[] = {w_80082, X_80083}; call(G.near9_3255, undefined, t180879, uint32_t(2)); }); ({ const Value t180881[] = {Value(function(w13269, "", 1, {X_80083}, 2))}; invoke(t180880, NM(55), SITE(119234), t180881, uint32_t(1)); }); });
}
// function 102756
Value w13280(const Call& c) { (void)c;     Value q2_80113 = c[0]; 
return listed({element(q2_80113, 0.0), ({ const Value t180918 = ({ const Value t180916 = ({ const Value t180914 = q2_80113; ({ const Value t180915[] = {Value(2.0)}; invoke(t180914, NM(211), SITE(119271), t180915, uint32_t(1)); }); }); ({ const Value t180917[] = {TX(197)}; invoke(t180916, NM(20), SITE(119272), t180917, uint32_t(1)); }); }); ({ const Value t180919[] = {Value(function(w13281, "", 1, {}, 2))}; invoke(t180918, NM(16), SITE(119273), t180919, uint32_t(1)); }); })});
}
// rope2 103684
Value w13395(const Call& c) { Globals& G = *now_; (void)c;     Value K_80886 = c[0]; Value a2_80887 = c[1]; Value b_80888 = c[2]; Value d_80889 = c[3]; 
{ double X_80890 = (std::ceil((num(a2_80887) / 4.0)) * 4.0);
for (; less(Value(X_80890), b_80888, 0); (void)(X_80890 = (X_80890 + 4.0))) {
{
(void)({ const Value t182362 = K_80886; ({ const Value t182363[] = {Value(X_80890), d_80889, Value(0.0), Value(1.05), Value(0.05), get(G.C2_3305, NM(621), SITE(119930))}; invoke(t182362, NM(460), SITE(119931), t182363, uint32_t(6)); }); });
(void)({ const Value t182364 = K_80886; ({ const Value t182365[] = {Value(X_80890), Value(0.95), d_80889, Value((X_80890 + 2.0)), Value(0.84), d_80889, Value(0.03), get(G.C2_3305, NM(332), SITE(119932))}; invoke(t182364, NM(576), SITE(119933), t182365, uint32_t(8)); }); });
(void)({ const Value t182366 = K_80886; ({ const Value t182367[] = {Value((X_80890 + 2.0)), Value(0.84), d_80889, Value((X_80890 + 4.0)), Value(0.95), d_80889, Value(0.03), get(G.C2_3305, NM(332), SITE(119934))}; invoke(t182366, NM(576), SITE(119935), t182367, uint32_t(8)); }); });
}
} }
return undefined;
}
// function 105998
Value w13576(const Call& c) { (void)c;     Value f3_81769 = c[0]; 
return add(get(f3_81769, NM(1677), SITE(121358)), Value(1.4));
}
// E2 106139
Value f13600(Value q2_81960, Value pt_81832, Value o_81949, double R3_81950) { 
return Value(function(w13601, "", 2, {pt_81832, q2_81960, o_81949, Value(R3_81950)}, 2));
}
// function 106217
Value w13619(const Call& c) { Globals& G = *now_; (void)c;   const Value S03_81993 = c.fn->held_()[0]; const Value S110_81994 = c.fn->held_()[1]; const Value F6_81986 = c.fn->held_()[2]; const Value r0_82001 = c.fn->held_()[3]; const Value L3_81985 = c.fn->held_()[4]; const Value pt_81987 = c.fn->held_()[5]; const double l0_82000 = num(c.fn->held_()[6]); const double H6_81997 = num(c.fn->held_()[7]); const Value fine_81991 = c.fn->held_()[8]; const Value sc_81984 = c.fn->held_()[9]; const Value at14_82002 = c.fn->held_()[10]; const bool glass3_81999 = truthy(c.fn->held_()[11]); const Value q2_81983 = c.fn->held_()[12];  Value g_82050 = c[0]; Value n3_82051 = c[1]; 
if ((less(g_82050, S03_81993, 0) || less(g_82050, S110_81994, 3))) {
return undefined;
}
Value f3_82052 = ({ const Value t185060[] = {Value((num(g_82050) - 0.6))}; call(F6_81986, undefined, t185060, uint32_t(1)); }); Value e_82053 = ({ const Value t185061[] = {add(g_82050, Value(0.6))}; call(F6_81986, undefined, t185061, uint32_t(1)); }); double jl_82054 = (-7.7); Value jr_82055 = add(get(f3_82052, NM(1677), SITE(121519)), Value(0.7)); double G16_82056 = 5.6; Value c2_82057 = listed({Value(96.0), Value(102.0), Value(108.0)}); Value rr2_82058 = f13605(f3_82052);
for (Walk t185062(listed({listed({f3_82052, Value(1.0)}), listed({e_82053, Value(0.94)})})); t185062.next();) { const Value t185063 = listOf(t185062.now()); Value p_82060 = element(t185063, 0.0); Value s2_82061 = element(t185063, 1.0);
{

(void)f13620(Value(l0_82000), Value(jl_82054), 0.0, H6_81997, c2_82057, L3_81985, pt_81987, p_82060, s2_82061);
(void)f13620(jr_82055, rr2_82058, 0.0, H6_81997, c2_82057, L3_81985, pt_81987, p_82060, s2_82061);
(void)f13620(Value(jl_82054), jr_82055, G16_82056, H6_81997, listed({Value(78.0), Value(84.0), Value(90.0)}), L3_81985, pt_81987, p_82060, s2_82061);
}
}
for (Walk t185064(listed({listed({Value(jl_82054), Value(0.0), Value(jl_82054), Value(G16_82056), Value(0.7)}), listed({jr_82055, Value(0.0), jr_82055, Value(G16_82056), Value(0.62)}), listed({Value(jl_82054), Value(G16_82056), jr_82055, Value(G16_82056), Value(0.42)})})); t185064.next();) { const Value t185065 = listOf(t185064.now()); Value x02_82068 = element(t185065, 0.0); Value y02_82069 = element(t185065, 1.0); Value x12_82070 = element(t185065, 2.0); Value y12_82071 = element(t185065, 3.0); Value s2_82072 = element(t185065, 4.0);
(void)({ const Value t185066 = L3_81985; ({ const Value t185067[] = {({ const Value t185068[] = {f3_82052, x02_82068, y02_82069}; call(pt_81987, undefined, t185068, uint32_t(3)); }), ({ const Value t185069[] = {e_82053, x02_82068, y02_82069}; call(pt_81987, undefined, t185069, uint32_t(3)); }), ({ const Value t185070[] = {e_82053, x12_82070, y12_82071}; call(pt_81987, undefined, t185070, uint32_t(3)); }), ({ const Value t185071[] = {f3_82052, x12_82070, y12_82071}; call(pt_81987, undefined, t185071, uint32_t(3)); }), ({ const Value t185072[] = {c2_82057, s2_82072}; call(G.dim7_3381, undefined, t185072, uint32_t(2)); }), Value(18.0)}; invoke(t185066, NM(1625), SITE(121520), t185067, uint32_t(6)); }); });
}

(void)f13621((-0.9), 0.9, jl_82054, jr_82055, listed({Value(104.0), Value(108.0), Value(112.0)}), 0.025, F6_81986, g_82050, L3_81985, pt_81987);
(void)f13621((-0.33), 0.33, jl_82054, jr_82055, listed({Value(26.0), Value(28.0), Value(32.0)}), 0.032, F6_81986, g_82050, L3_81985, pt_81987);
if (truthy(fine_81991)) {
{
{ double x_82081 = jl_82054;
for (; ({ double t185074 = x_82081; (t185074 < (num(jr_82055) - 0.3)); }); (void)(x_82081 = (x_82081 + 1.2))) {
{
(void)({ double t185075 = x_82081; double t185076 = Jmin(num(jr_82055), (x_82081 + 0.6)); f13621((-0.9), (-0.5), t185075, Value(t185076), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F6_81986, g_82050, L3_81985, pt_81987); });
(void)({ double t185077 = Jmin(num(jr_82055), (x_82081 + 0.6)); double t185078 = Jmin(num(jr_82055), (x_82081 + 1.2)); f13621(0.5, 0.9, t185077, Value(t185078), listed({Value(178.0), Value(138.0), Value(46.0)}), 0.034, F6_81986, g_82050, L3_81985, pt_81987); });
}
} }
}
}
(void)({ const Value t185079 = sc_81984; ({ const Value t185080[] = {L3_81985, ({ const Value t185081[] = {Value((num(g_82050) - 0.98))}; call(F6_81986, undefined, t185081, uint32_t(1)); }), at14_82002, Value(0.0), Value(1.9), Value(0.56), Value(0.36), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(5.62), Value(18.0)}; invoke(t185079, NM(882), SITE(121521), t185080, uint32_t(10)); }); });
(void)({ const Value t185082 = sc_81984; ({ const Value t185083[] = {L3_81985, ({ const Value t185084[] = {Value((num(g_82050) - 0.9))}; call(F6_81986, undefined, t185084, uint32_t(1)); }), at14_82002, Value((num(jr_82055) - 0.02)), Value(0.4), Value(1.9), Value(0.28), listed({Value(24.0), Value(28.0), Value(32.0)}), Value(2.0), Value(18.0)}; invoke(t185082, NM(882), SITE(121522), t185083, uint32_t(10)); }); });
if (glass3_81999) {
{
double h1_82082 = 9.9; double lo_82083 = (-8.85); Value ro_82084 = add(get(f3_82052, NM(1677), SITE(121523)), Value(1.85)); Value p_82085 = ({ const Value t185085[] = {Value((num(g_82050) - 1.5))}; call(F6_81986, undefined, t185085, uint32_t(1)); }); Value r_82086 = ({ const Value t185086[] = {add(g_82050, Value(1.5))}; call(F6_81986, undefined, t185086, uint32_t(1)); }); Value W8_82087 = listed({Value(206.0), Value(208.0), Value(204.0)});
for (Walk t185087(listed({p_82085, r_82086})); t185087.next();) { Value m3_82092 = t185087.now();
{
(void)({ Value t185088 = listed({m3_82092, Value(lo_82083), Value(7.6)}); f13622(t185088, listed({m3_82092, ro_82084}), W8_82087, L3_81985, pt_81987, h1_82082); });
(void)({ const Value t185089 = L3_81985; ({ const Value t185090[] = {({ const Value t185091[] = {m3_82092, Value(lo_82083), Value((-1.6))}; call(pt_81987, undefined, t185091, uint32_t(3)); }), ({ const Value t185092[] = {m3_82092, Value((lo_82083 + 0.32)), Value((-1.6))}; call(pt_81987, undefined, t185092, uint32_t(3)); }), ({ const Value t185093[] = {m3_82092, Value((lo_82083 + 0.32)), Value(7.7)}; call(pt_81987, undefined, t185093, uint32_t(3)); }), ({ const Value t185094[] = {m3_82092, Value(lo_82083), Value(7.7)}; call(pt_81987, undefined, t185094, uint32_t(3)); }), W8_82087, Value(3.0)}; invoke(t185089, NM(1625), SITE(121524), t185090, uint32_t(6)); }); });
(void)({ const Value t185095 = L3_81985; ({ const Value t185096[] = {({ const Value t185097[] = {m3_82092, Value((num(ro_82084) - 0.32)), Value((-1.6))}; call(pt_81987, undefined, t185097, uint32_t(3)); }), ({ const Value t185098[] = {m3_82092, ro_82084, Value((-1.6))}; call(pt_81987, undefined, t185098, uint32_t(3)); }), ({ const Value t185099[] = {m3_82092, ro_82084, Value(7.7)}; call(pt_81987, undefined, t185099, uint32_t(3)); }), ({ const Value t185100[] = {m3_82092, Value((num(ro_82084) - 0.32)), Value(7.7)}; call(pt_81987, undefined, t185100, uint32_t(3)); }), W8_82087, Value(3.0)}; invoke(t185095, NM(1625), SITE(121525), t185096, uint32_t(6)); }); });
}
}
(void)({ Value t185102 = listed({p_82085, Value(lo_82083), Value((-1.6))}); Value t185103 = listed({r_82086, Value(lo_82083)}); f13622(t185102, t185103, ({ const Value t185101[] = {W8_82087, Value(0.84)}; call(G.dim7_3381, undefined, t185101, uint32_t(2)); }), L3_81985, pt_81987, h1_82082); });
(void)({ Value t185105 = listed({p_82085, ro_82084, Value((-1.6))}); Value t185106 = listed({r_82086, ro_82084}); f13622(t185105, t185106, ({ const Value t185104[] = {W8_82087, Value(0.74)}; call(G.dim7_3381, undefined, t185104, uint32_t(2)); }), L3_81985, pt_81987, h1_82082); });
(void)({ const Value t185107 = L3_81985; ({ const Value t185108[] = {({ const Value t185109[] = {p_82085, Value(lo_82083), Value(h1_82082)}; call(pt_81987, undefined, t185109, uint32_t(3)); }), ({ const Value t185110[] = {p_82085, ro_82084, Value(h1_82082)}; call(pt_81987, undefined, t185110, uint32_t(3)); }), ({ const Value t185111[] = {r_82086, ro_82084, Value(h1_82082)}; call(pt_81987, undefined, t185111, uint32_t(3)); }), ({ const Value t185112[] = {r_82086, Value(lo_82083), Value(h1_82082)}; call(pt_81987, undefined, t185112, uint32_t(3)); }), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; invoke(t185107, NM(1625), SITE(121526), t185108, uint32_t(6)); }); });
for (Walk t185113(listed({p_82085, r_82086})); t185113.next();) { Value m3_82093 = t185113.now();
{
Value m22_82094 = ({ const Value t185114[] = {({ Value t185115 = get(m3_82093, NM(77), SITE(121527)); add(t185115, Value((equal(m3_82093, p_82085) ? (-0.03) : 0.03))); })}; call(F6_81986, undefined, t185114, uint32_t(1)); });
(void)({ const Value t185116 = L3_81985; ({ const Value t185117[] = {({ const Value t185118[] = {m22_82094, Value(lo_82083), Value(7.95)}; call(pt_81987, undefined, t185118, uint32_t(3)); }), ({ const Value t185119[] = {m22_82094, ro_82084, Value(7.95)}; call(pt_81987, undefined, t185119, uint32_t(3)); }), ({ const Value t185120[] = {m22_82094, ro_82084, Value(8.25)}; call(pt_81987, undefined, t185120, uint32_t(3)); }), ({ const Value t185121[] = {m22_82094, Value(lo_82083), Value(8.25)}; call(pt_81987, undefined, t185121, uint32_t(3)); }), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(3.0)}; invoke(t185116, NM(1625), SITE(121528), t185117, uint32_t(6)); }); });
}
}
if ((({ Value t185122 = get(q2_81983, NM(84), SITE(121529)); equal(t185122, Value((truthy(n3_82051) ? (-1.0) : 1.0))); }) && (equal(n3_82051, Value(0.0)) || equal(n3_82051, Value((num(lengthOf(get(q2_81983, NM(1584), SITE(121530)), SITE(121531))) - 1.0)))))) {
{
Value s2_82095 = (truthy(n3_82051) ? r_82086 : p_82085);
(void)({ const Value t185123 = sc_81984; ({ const Value t185124[] = {L3_81985, s2_82095, at14_82002, Value((-5.2)), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_82082), Value(3.0)}; invoke(t185123, NM(882), SITE(121532), t185124, uint32_t(10)); }); });
(void)({ const Value t185125 = sc_81984; ({ const Value t185126[] = {L3_81985, s2_82095, at14_82002, Value(0.0), Value(0.24), Value(0.5), Value(0.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(h1_82082), Value(3.0)}; invoke(t185125, NM(882), SITE(121533), t185126, uint32_t(10)); }); });
(void)({ const Value t185127 = L3_81985; ({ const Value t185128[] = {({ const Value t185129[] = {s2_82095, Value((-5.8)), Value(10.2)}; call(pt_81987, undefined, t185129, uint32_t(3)); }), ({ const Value t185130[] = {s2_82095, Value(0.6), Value(10.2)}; call(pt_81987, undefined, t185130, uint32_t(3)); }), ({ const Value t185131[] = {s2_82095, Value(0.6), Value(11.25)}; call(pt_81987, undefined, t185131, uint32_t(3)); }), ({ const Value t185132[] = {s2_82095, Value((-5.8)), Value(11.25)}; call(pt_81987, undefined, t185132, uint32_t(3)); }), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(3.0)}; invoke(t185127, NM(1625), SITE(121534), t185128, uint32_t(6)); }); });
}
}
}
}
return undefined;
}
// function 106375
Value w13656(const Call& c) { (void)c;     Value v_82288 = c[0]; 
return Value((num(v_82288) / 255.0));
}
// function 106410
Value w13666(const Call& c) { (void)c;   const Value o_82317 = c.fn->held_()[0]; const Value e_82326 = c.fn->held_()[1];  Value f3_82330 = c[0]; 
return add(({ const Value t185462[] = {f3_82330}; call(o_82317, undefined, t185462, uint32_t(1)); }), e_82326);
}
// function 106484
Value w13707(const Call& c) { (void)c;   const Value o_82468 = c.fn->held_()[0];  Value f3_82470 = c[0]; 
return Value((num(({ const Value t185599[] = {f3_82470}; call(o_82468, undefined, t185599, uint32_t(1)); })) - 0.8));
}
// look 106665
Value w13744(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_82657 = (truthy(get(get(self, NM(554), SITE(122083)), NM(1584), SITE(122084))) ? (less(get(get(self, NM(554), SITE(122073)), NM(84), SITE(122074)), Value(0.0), 1) ? Value((num(get(get(self, NM(554), SITE(122069)), NM(95), SITE(122070))) - 20.0)) : add(get(get(self, NM(554), SITE(122071)), NM(96), SITE(122072)), Value(20.0))) : (({ Value t185851 = get(get(self, NM(554), SITE(122081)), NM(95), SITE(122082)); !equal(t185851, ({ 0.0; undefined; })); }) ? Value((num(({ Value t185850 = get(get(self, NM(554), SITE(122075)), NM(95), SITE(122076)); add(t185850, get(get(self, NM(554), SITE(122077)), NM(96), SITE(122078))); })) / 2.0)) : get(get(self, NM(554), SITE(122079)), NM(1058), SITE(122080)))); Value n3_82658 = ({ const Value t185852 = get(self, NM(1302), SITE(122085)); ({ const Value t185853[] = {s2_82657}; invoke(t185852, NM(3146), SITE(122086), t185853, uint32_t(1)); }); });
if ((std::fabs((num(n3_82658) - num(get(self, NM(115), SITE(122087))))) > 0.04)) {
{
(void)({ const Value t185854 = n3_82658; set(self, NM(115), t185854, SITE(122088)); t185854; });
if (truthy(get(self, NM(1878), SITE(122089)))) {
(void)({ const Value t185857 = ({ const Value t185855 = get(self, NM(74), SITE(122090)); ({ const Value t185856[] = {Value(function(w13745, "", 1, {}, 2))}; invoke(t185855, NM(52), SITE(122091), t185856, uint32_t(1)); }); }); set(self, NM(1636), t185857, SITE(122092)); t185857; });
}
}
}
return undefined;
}
// function 108028
Value w13825(const Call& c) { (void)c;     Value v_83056 = c[0]; 
return Value(Jround((num(v_83056) * 6.0)));
}
// read3 108035
Value w13827(const Call& c) { Globals& G = *now_; (void)c;     Value what_83063 = c[0]; Value ground5_83064 = c[1]; 
Value H6_83065 = (truthy(ground5_83064) ? ({ Obj* t186516 = object(2); copyInto(t186516, ({ const Value t186517[] = {what_83063}; call(G.hintOf_3439, undefined, t186517, uint32_t(1)); })); t186516->put(NM(364), ground5_83064); Value{t186516}; }) : ({ const Value t186518[] = {what_83063}; call(G.hintOf_3439, undefined, t186518, uint32_t(1)); }));
return (truthy(get(H6_83065, NM(637), SITE(122674))) ? null : Value(function(w13828, "", 1, {H6_83065}, 2)));
}
// flies 108043
bool f13831(Value s2_83071) { 
while (truthy(s2_83071)) {
{
if (truthy(get(s2_83071, NM(1725), SITE(122702)))) {
return true;
}
(void)(s2_83071 = get(s2_83071, NM(1290), SITE(122703)));
}
}
return false;
}
// calm_ 110561
Value w13958(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_83455 = c[0]; Value side7_83456 = c[1]; Value o_83457 = c[2]; Value z_83458 = c[3]; 
Value f0_83459 = Value(function(w13959, "f0", 1, {side7_83456, z_83458, self}, 2)); Value k_83460 = (less(side7_83456, Value(0.0), 0) ? get(p_83455, NM(3082), SITE(123426)) : get(p_83455, NM(1411), SITE(123427)));
if ((!less(k_83460, Value(0.00002), 1) || less(o_83457, Value(80.0), 0))) {
return ({ const Value t187522[] = {get(p_83455, NM(77), SITE(123428))}; call(f0_83459, undefined, t187522, uint32_t(1)); });
}
double b0_83461 = std::fabs(num(({ const Value t187523[] = {p_83455, Value((num(side7_83456) * num(o_83457)))}; call(G.bow2_3190, undefined, t187523, uint32_t(2)); }))); double r0_83462 = ((b0_83461 * num(k_83460)) / 0.9); double out10_83463 = (truthy(get(self, NM(325), SITE(123429))) ? 0.0 : ({ Value t187526 = ({ const Value t187524[] = {Value(r0_83462), Value(0.5), Value(0.85)}; call(G.ease_223, undefined, t187524, uint32_t(3)); }); Jmax(num(t187526), num(({ const Value t187525[] = {Value((num(o_83457) - b0_83461)), Value(120.0), Value(480.0)}; call(G.ease_223, undefined, t187525, uint32_t(3)); }))); })); Value H8_83464 = ((out10_83463 > 0.0) ? ({ const Value t187527[] = {Value((num(({ const Value t187528 = get(self, NM(4), SITE(123430)); ({ const Value t187529[] = {get(p_83455, NM(77), SITE(123431))}; invoke(t187528, NM(40), SITE(123432), t187529, uint32_t(1)); }); })) - 8.0)), ({ const Value t187530 = self; ({ const Value t187531[] = {get(p_83455, NM(77), SITE(123433))}; invoke(t187530, NM(3178), SITE(123434), t187531, uint32_t(1)); }); }), Value(({ Value t187534 = ({ const Value t187532[] = {Value(r0_83462), Value(0.55), Value(0.98)}; call(G.ease_223, undefined, t187532, uint32_t(3)); }); Jmax(num(t187534), num(({ const Value t187533[] = {Value((num(o_83457) - b0_83461)), Value(200.0), Value(800.0)}; call(G.ease_223, undefined, t187533, uint32_t(3)); }))); }))}; call(G.mix3_221, undefined, t187527, uint32_t(3)); }) : Value(0.0));
Value u_83466 = ({ const Value t187535[] = {Value((num(k_83460) * std::fabs(num(({ const Value t187536[] = {p_83455, o_83457}; call(G.bow2_3190, undefined, t187536, uint32_t(2)); }))))), Value(0.35), Value(0.86)}; call(G.ease_223, undefined, t187535, uint32_t(3)); });
if (less(u_83466, Value(0.02), 0)) {
return f13960(get(p_83455, NM(77), SITE(123435)), f0_83459, out10_83463, H8_83464);
}
double W8_83467 = (num(u_83466) * Jmin(620.0, (0.8 / num(k_83460))));
double a2_83468 = 0.0; double n3_83469 = 0.0;
{ double e_83473 = (-3.0);
for (; (e_83473 <= 3.0); (e_83473 = (e_83473 + 1.0))) {
{
double g_83474 = (1.0 - (std::fabs(e_83473) / 4.5));
(void)(a2_83468 = ({ double t187539 = a2_83468; (t187539 + (g_83474 * num(f13960(({ Value t187538 = get(p_83455, NM(77), SITE(123436)); add(t187538, Value(((e_83473 * W8_83467) / 3.0))); }), f0_83459, out10_83463, H8_83464)))); }));
(void)(n3_83469 = (n3_83469 + g_83474));
}
} }
return Value(({ double t187540 = a2_83468; (t187540 / n3_83469); }));
}
// water 110645
Value w13970(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83543 = c[0]; Value z_83544 = c[1]; Value h4_83545 = c[2]; Value t187660 = c[3]; if (t187660.undef()) t187660 = Value(false); Value true__83546 = t187660; 
Value w_83547 = get(self, NM(4), SITE(123544)); Value l_83548 = get(self, NM(78), SITE(123545)); const Value t187663 = listOf(({ const Value t187661 = w_83547; ({ const Value t187662[] = {X_83543}; invoke(t187661, NM(400), SITE(123546), t187662, uint32_t(1)); }); })); Value a2_83549 = element(t187663, 0.0); Value b_83550 = element(t187663, 1.0); Value t_83551 = element(t187663, 2.0); Value A3_83552 = element(get(l_83548, NM(372), SITE(123547)), a2_83549); Value B12_83553 = element(get(l_83548, NM(372), SITE(123548)), b_83550); Value rv_83554 = ({ const Value t187664 = get(A3_83552, NM(421), SITE(123549)); truthy(t187664) ? t187664 : get(B12_83553, NM(421), SITE(123550)); });
if (truthy(({ const Value t187665 = rv_83554; !truthy(t187665) ? t187665 : Value(less(h4_83545, get(rv_83554, NM(422), SITE(123551)), 0)); }))) {
return get(rv_83554, NM(422), SITE(123552));
}
if ((less(({ double t187666 = (truthy(get(A3_83552, NM(459), SITE(123553))) ? (1.0 - num(t_83551)) : 0.0); add(Value(t187666), (truthy(get(B12_83553, NM(459), SITE(123554))) ? t_83551 : Value(0.0))); }), Value(0.4), 1) && less(h4_83545, Value(0.2), 0))) {
return Value(0.0);
}
if (truthy(({ const bool t187672 = less(z_83544, Value(45.0), 1); !t187672 ? Value(t187672) : ({ Value t187668; t187668 = ({ const Value t187669 = get(l_83548, NM(334), SITE(123555)); const Value t187670 = get(t187669, NM(488), SITE(123556)); if (t187670.none()) goto L187667; ({ const Value t187671[] = {X_83543, z_83544}; call(t187670, t187669, t187671, uint32_t(2)); }); }); L187667: t187668; }); }))) {
return (truthy(true__83546) ? ({ const Value t187673 = get(l_83548, NM(334), SITE(123557)); ({ const Value t187674[] = {X_83543, z_83544}; invoke(t187673, NM(53), SITE(123558), t187674, uint32_t(2)); }); }) : h4_83545);
}
return null;
}
// signal 111176
Value w14084(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_84086 = c[0]; Value i_84087 = c[1]; Value at14_84088 = c[2]; Value out10_84089 = c[3]; 
Value p_84090 = ({ const Value t188778 = self; ({ const Value t188779[] = {Value((num(get(i_84087, NM(77), SITE(124567))) - 1.0)), out10_84089}; invoke(t188778, NM(173), SITE(124568), t188779, uint32_t(2)); }); });
for (Walk t188780(listed({listed({add(({ Value t188782 = get(p_84090, NM(1665), SITE(124569)); add(t188782, Value(G.KERB_979)); }), Value(0.07)), Value(1.0)}), listed({Value((({ double t188783 = (-num(get(p_84090, NM(1664), SITE(124570)))); (t188783 - G.KERB_979); }) - 0.07)), Value((-1.0))})})); t188780.next();) { const Value t188781 = listOf(t188780.now()); Value o_84091 = element(t188781, 0.0); Value dir_84092 = element(t188781, 1.0);
{
(void)({ const Value t188784 = self; ({ const Value t188785[] = {L3_84086, p_84090, at14_84088, o_84091, Value(0.14), Value(5.4), Value(0.14), G.DARK9_3576}; invoke(t188784, NM(882), SITE(124571), t188785, uint32_t(8)); }); });
(void)({ const Value t188786 = self; ({ const Value t188787[] = {L3_84086, p_84090, at14_84088, Value((num(o_84091) - (Jsign(num(o_84091)) * 1.6))), Value(3.3), Value(0.12), Value(0.12), G.DARK9_3576, Value(5.3)}; invoke(t188786, NM(882), SITE(124572), t188787, uint32_t(9)); }); });
(void)({ const Value t188788 = self; ({ const Value t188789[] = {L3_84086, p_84090, at14_84088, Value((num(o_84091) - (Jsign(num(o_84091)) * 2.9))), Value(0.42), Value(1.15), Value(0.3), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(4.7)}; invoke(t188788, NM(882), SITE(124573), t188789, uint32_t(9)); }); });
if (less(dir_84092, Value(0.0), 1)) {
(void)({ const Value t188792 = ({ const Value t188791 = out10_84089; Value t188790 = get(t188791, NM(3188), SITE(124574)); if (!truthy(t188790)) { t188790 = Value(array()); set(t188791, NM(3188), t188790, SITE(124575)); } t188790; }); ({ const Value t188793[] = {made(SHAPE(2013), {i_84087, listed({({ const Value t188794[] = {p_84090, Value((num(o_84091) - 2.9)), add(get(p_84090, NM(200), SITE(124576)), Value(5.6))}; call(at14_84088, undefined, t188794, uint32_t(3)); }), ({ const Value t188795[] = {p_84090, Value((num(o_84091) - 2.9)), add(get(p_84090, NM(200), SITE(124577)), Value(5.27))}; call(at14_84088, undefined, t188795, uint32_t(3)); }), ({ const Value t188796[] = {p_84090, Value((num(o_84091) - 2.9)), add(get(p_84090, NM(200), SITE(124578)), Value(4.94))}; call(at14_84088, undefined, t188796, uint32_t(3)); })})})}; invoke(t188792, NM(2), SITE(124579), t188793, uint32_t(1)); }); });
}
}
}
return undefined;
}
// w 111281
double f14109(Value X_84209, Value q2_84203) { Globals& G = *now_; 
return ({ Value t188997 = get(G.BAY_970, NM(299), SITE(124743)); (num(t188997) * ({ Value t188996 = ({ const Value t188992[] = {X_84209, get(q2_84203, NM(95), SITE(124744)), ({ Value t188993 = get(q2_84203, NM(95), SITE(124745)); add(t188993, get(G.BAY_970, NM(336), SITE(124746))); })}; call(G.ease_223, undefined, t188992, uint32_t(3)); }); Jmin(num(t188996), (1.0 - num(({ const Value t188994[] = {X_84209, Value(({ Value t188995 = get(q2_84203, NM(96), SITE(124747)); (num(t188995) - num(get(G.BAY_970, NM(336), SITE(124748)))); })), get(q2_84203, NM(96), SITE(124749))}; call(G.ease_223, undefined, t188994, uint32_t(3)); })))); })); });
}
// function 111739
Value w14172(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value i_84491 = c.fn->held_()[0]; const Value out10_84492 = c.fn->held_()[1]; const bool flip4_84610 = truthy(c.fn->held_()[2]); const Value c3_84609 = c.fn->held_()[3]; const Value p_84522 = c.fn->held_()[4]; const Value l0_84611 = c.fn->held_()[5];  Value x_84612 = c[0]; Value y_84613 = c[1]; 
if (truthy(get(i_84491, NM(151), SITE(125837)))) {
{
Value r_84614 = ({ const Value t189940 = self; ({ const Value t189941[] = {Value(({ Value t189943 = get(i_84491, NM(83), SITE(125838)); (num(t189943) - ({ Value t189942 = get(i_84491, NM(84), SITE(125839)); (num(t189942) * num(x_84612)); })); })), out10_84492}; invoke(t189940, NM(173), SITE(125840), t189941, uint32_t(2)); }); }); Value l_84615 = ({ const Value t189944[] = {r_84614, Value(({ Value t189946 = get(i_84491, NM(84), SITE(125841)); (num(t189946) * ({ double t189945 = std::fabs(num(get(i_84491, NM(394), SITE(125842)))); Jmax(t189945, num(add((less(get(i_84491, NM(84), SITE(125845)), Value(0.0), 0) ? get(r_84614, NM(1664), SITE(125843)) : get(r_84614, NM(1665), SITE(125844))), Value(12.0)))); })); }))}; call(G.bow2_3190, undefined, t189944, uint32_t(2)); });
return listed({({ Value t189947 = get(r_84614, NM(7), SITE(125846)); add(t189947, Value((num(get(r_84614, NM(128), SITE(125847))) * num(l_84615)))); }), add(Value(({ Value t189948 = get(i_84491, NM(188), SITE(125848)); (num(t189948) - num(get(out10_84492, NM(8), SITE(125849)))); })), y_84613), ({ Value t189949 = get(r_84614, NM(108), SITE(125850)); add(t189949, Value((num(get(r_84614, NM(115), SITE(125851))) * num(l_84615)))); })});
}
}
if (flip4_84610) {
(void)(x_84612 = Value(({ Value t189951 = ({ Value t189950 = get(c3_84609, NM(222), SITE(125852)); add(t189950, get(c3_84609, NM(223), SITE(125853))); }); (num(t189951) - num(x_84612)); })));
}
return listed({({ Value t189953 = get(p_84522, NM(7), SITE(125854)); add(t189953, Value(({ Value t189952 = get(p_84522, NM(128), SITE(125855)); (num(t189952) * num(add(l0_84611, x_84612))); }))); }), add(Value(({ Value t189954 = get(i_84491, NM(188), SITE(125856)); (num(t189954) - num(get(out10_84492, NM(8), SITE(125857)))); })), y_84613), ({ Value t189956 = get(p_84522, NM(108), SITE(125858)); add(t189956, Value(({ Value t189955 = get(p_84522, NM(115), SITE(125859)); (num(t189955) * num(add(l0_84611, x_84612))); }))); })});
}
// rungs 114699
Value w14374(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85603 = c[0]; Value x02_85604 = c[1]; Value x12_85605 = c[2]; Value y02_85606 = c[3]; Value y12_85607 = c[4]; Value t192246 = c[5]; if (t192246.undef()) t192246 = Value(6.0); Value n3_85608 = t192246; Value t192247 = c[6]; if (t192247.undef()) t192247 = TX(2549); Value col_85609 = t192247; 
for (Walk t192248(listed({x02_85604, x12_85605})); t192248.next();) { Value x_85610 = t192248.now();
(void)({ const Value t192249 = P14_85603; ({ const Value t192250[] = {glue({TX(1643), x_85610, TX(1), y02_85606, TX(2502), x_85610, TX(1), y12_85607}), Value(2.4), col_85609, Value(1.0)}; invoke(t192249, NM(183), SITE(127655), t192250, uint32_t(4)); }); });
}
{ double i_85611 = 0.0;
for (; less(Value(i_85611), n3_85608, 0); (i_85611 = (i_85611 + 1.0))) {
{
Value y_85612 = ({ const Value t192252[] = {({ const Value t192253[] = {y02_85606, y12_85607, Value(((i_85611 + 0.5) / num(n3_85608)))}; call(G.I_3623, undefined, t192253, uint32_t(3)); })}; call(G.N4_3622, undefined, t192252, uint32_t(1)); });
(void)({ const Value t192254 = P14_85603; ({ const Value t192255[] = {glue({TX(1643), x02_85604, TX(1), y_85612, TX(2502), x12_85605, TX(1), y_85612}), Value(1.9), col_85609, Value(1.0)}; invoke(t192254, NM(183), SITE(127656), t192255, uint32_t(4)); }); });
(void)({ const Value t192256 = P14_85603; ({ const Value t192257[] = {glue({TX(1643), x02_85604, TX(1), Value((num(y_85612) - 1.0)), TX(2502), x12_85605, TX(1), Value((num(y_85612) - 1.0))}), Value(0.5), TX(1424), Value(0.5)}; invoke(t192256, NM(183), SITE(127657), t192257, uint32_t(4)); }); });
}
} }
return undefined;
}
// back 115946
Value w14470(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85821 = c[0]; 
(void)({ const Value t193756[] = {P14_85821, ({ const Value t193757[] = {G.KTRU_3699}; call(G.shell2_3630, undefined, t193757, uint32_t(1)); }), Value(function(w14471, "", 0, {P14_85821}, 2))}; call(G.inside9_3632, undefined, t193756, uint32_t(3)); });
(void)({ const Value t193758[] = {P14_85821, ({ const Value t193759[] = {Value(116.0), Value(50.0), Value(158.0), Value(47.0), Value(5.0)}; call(G.pan2_3627, undefined, t193759, uint32_t(5)); }), Value(116.0), Value(158.0), Value(1.8)}; call(G.one6_3668, undefined, t193758, uint32_t(5)); });
(void)({ const Value t193760[] = {P14_85821, ({ const Value t193761[] = {Value(116.0), Value(50.0), Value(158.0), Value(47.0), Value(5.0)}; call(G.pan2_3627, undefined, t193761, uint32_t(5)); }), Value(function(w14472, "", 0, {P14_85821}, 2))}; call(G.inside9_3632, undefined, t193760, uint32_t(3)); });
(void)({ const Value t193762 = P14_85821; ({ const Value t193763[] = {TX(8958), Value(2.6), TX(2510), Value(1.0)}; invoke(t193762, NM(183), SITE(128067), t193763, uint32_t(4)); }); });
for (Walk t193764(listed({Value(20.0), Value(40.0)})); t193764.next();) { Value x_85823 = t193764.now();
(void)({ const Value t193765 = P14_85821; ({ const Value t193766[] = {glue({TX(1643), x_85823, TX(8857), x_85823, TX(8959)}), Value(1.8), TX(2510), Value(1.0)}; invoke(t193765, NM(1804), SITE(128068), t193766, uint32_t(4)); }); });
}
Value g_85822 = ({ const Value t193767[] = {Value((-73.0)), Value(60.0), Value(73.0), Value(98.0), Value(1.5)}; call(G.bx_3625, undefined, t193767, uint32_t(5)); });
(void)({ const Value t193768 = P14_85821; ({ const Value t193769[] = {g_85822}; invoke(t193768, NM(181), SITE(128069), t193769, uint32_t(1)); }); });
(void)({ const Value t193770 = P14_85821; ({ const Value t193771[] = {g_85822, Value(60.0), Value(98.0), listed({listed({Value(0.0), G.SH_3633, Value(0.3)}), listed({Value(0.5), G.SH_3633, Value(0.06)}), listed({Value(0.92), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t193770, NM(236), SITE(128070), t193771, uint32_t(4)); }); });
(void)({ const Value t193772 = P14_85821; ({ const Value t193773[] = {g_85822, Value(0.7), TX(2505), Value(0.8)}; invoke(t193772, NM(183), SITE(128071), t193773, uint32_t(4)); }); });
for (Walk t193774(listed({Value(70.0), Value(79.0), Value(88.0)})); t193774.next();) { Value y_85824 = t193774.now();
(void)({ const Value t193775 = P14_85821; ({ const Value t193776[] = {glue({TX(8932), y_85824, TX(8933), y_85824}), Value(0.7), TX(2505), Value(0.5)}; invoke(t193775, NM(183), SITE(128072), t193776, uint32_t(4)); }); });
}
(void)({ const Value t193777 = P14_85821; ({ const Value t193778[] = {({ const Value t193779[] = {Value(66.0), Value(88.0), Value(71.0), Value(95.0), Value(1.0)}; call(G.bx_3625, undefined, t193779, uint32_t(5)); }), TX(2510)}; invoke(t193777, NM(96), SITE(128073), t193778, uint32_t(2)); }); });
for (Walk t193780(listed({Value(30.0)})); t193780.next();) { Value x_85825 = t193780.now();
(void)({ const Value t193781 = P14_85821; ({ const Value t193782[] = {({ const Value t193783[] = {Value((num(x_85825) - 3.0)), Value(58.0), add(x_85825, Value(3.0)), Value(63.0), Value(1.0)}; call(G.bx_3625, undefined, t193783, uint32_t(5)); }), TX(2510)}; invoke(t193781, NM(96), SITE(128074), t193782, uint32_t(2)); }); });
}
(void)({ const Value t193784 = P14_85821; ({ const Value t193785[] = {({ const Value t193786[] = {Value((-70.0)), Value(34.0), Value(70.0), Value(59.0), Value(2.0)}; call(G.bx_3625, undefined, t193786, uint32_t(5)); }), TX(2510)}; invoke(t193784, NM(181), SITE(128075), t193785, uint32_t(2)); }); });
(void)({ const Value t193787 = P14_85821; ({ const Value t193788[] = {({ const Value t193789[] = {Value((-70.0)), Value(34.0), Value(70.0), Value(59.0), Value(2.0)}; call(G.bx_3625, undefined, t193789, uint32_t(5)); }), Value(34.0), Value(59.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t193787, NM(236), SITE(128076), t193788, uint32_t(4)); }); });
(void)({ const Value t193790[] = {P14_85821, listed({listed({Value(44.0), Value(44.0)}), listed({Value(69.0), Value(44.0)}), listed({Value(69.0), Value(54.0)}), listed({Value(44.0), Value(54.0)})}), TX(8960), Value(false), Value(1.0), TX(2510)}; call(G.lam_6667, undefined, t193790, uint32_t(6)); });
(void)({ const Value t193791[] = {P14_85821, Value(47.0)}; call(G.keip_3696, undefined, t193791, uint32_t(2)); });
(void)({ const Value t193792[] = {P14_85821, Value((-34.0)), Value(31.0), Value(2.2)}; call(G.pipe2_3640, undefined, t193792, uint32_t(4)); });
return undefined;
}
// back 116000
Value w14474(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85827 = c[0]; 
(void)({ const Value t193810[] = {P14_85827, TX(8961)}; call(G.line5_3648, undefined, t193810, uint32_t(2)); });
(void)({ const Value t193811 = P14_85827; ({ const Value t193812[] = {({ const Value t193813[] = {Value(69.0), Value(21.0), Value(91.0), Value(22.0), Value(3.0)}; call(G.pan2_3627, undefined, t193813, uint32_t(5)); }), TX(1416), Value(0.7)}; invoke(t193811, NM(181), SITE(128080), t193812, uint32_t(3)); }); });
(void)({ const Value t193814 = P14_85827; ({ const Value t193815[] = {({ const Value t193816[] = {Value((-26.0)), Value(93.0), Value(26.0), Value(96.0), Value(1.0)}; call(G.bx_3625, undefined, t193816, uint32_t(5)); }), TX(1423), Value(0.85)}; invoke(t193814, NM(181), SITE(128081), t193815, uint32_t(3)); }); });
(void)({ const Value t193817[] = {P14_85827, listed({listed({Value(70.0), Value(84.0)}), listed({Value(85.0), Value(84.0)}), listed({Value(82.0), Value(132.0)}), listed({Value(74.0), Value(126.0)})}), TX(8962), Value(true), Value(3.0), TX(8813)}; call(G.lam_6667, undefined, t193817, uint32_t(6)); });
(void)({ const Value t193818 = P14_85827; ({ const Value t193819[] = {TX(1421), ({ const Value t193820[] = {Value((-12.0)), Value(172.0), Value(12.0), Value(174.2), Value(1.0)}; call(G.bx_3625, undefined, t193820, uint32_t(5)); })}; invoke(t193818, NM(257), SITE(128082), t193819, uint32_t(2)); }); });
(void)({ const Value t193821 = P14_85827; ({ const Value t193822[] = {({ const Value t193823[] = {Value(58.0), Value(34.0), Value(74.0), Value(37.0), Value(1.0)}; call(G.bx_3625, undefined, t193823, uint32_t(5)); }), TX(8813)}; invoke(t193821, NM(96), SITE(128083), t193822, uint32_t(2)); }); });
return undefined;
}
// bars2 117591
Value w14596(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86157 = c[0]; Value y_86158 = c[1]; Value w_86159 = c[2]; Value t195412 = c[3]; if (t195412.undef()) t195412 = Value(118.0); Value m3_86160 = t195412; 
(void)({ const Value t195413 = P14_86157; ({ const Value t195414[] = {glue({TX(1643), Value((-num(w_86159))), TX(1), y_86158, TX(9055), Value((num(y_86158) - 3.0)), TX(9056), Value((num(y_86158) - 3.0)), TX(2502), w_86159, TX(1), y_86158}), Value(3.0), TX(2510), Value(1.0)}; invoke(t195413, NM(183), SITE(128585), t195414, uint32_t(4)); }); });
if (truthy(m3_86160)) {
{
(void)({ const Value t195415 = P14_86157; ({ const Value t195416[] = {glue({TX(1643), Value((num(w_86159) * 0.74)), TX(1), y_86158, TX(2502), Value((num(w_86159) * 0.92)), TX(1), Value((num(m3_86160) - 4.0))}), Value(1.6), TX(2510), Value(1.0)}; invoke(t195415, NM(1804), SITE(128586), t195416, uint32_t(4)); }); });
(void)({ const Value t195417 = P14_86157; ({ const Value t195418[] = {({ const Value t195419[] = {Value((num(w_86159) * 0.98)), m3_86160, Value(6.4), Value(4.4)}; call(G.ov_3626, undefined, t195419, uint32_t(4)); }), TX(2510)}; invoke(t195417, NM(96), SITE(128587), t195418, uint32_t(2)); }); });
}
}
return undefined;
}
// nose 118252
Value w14633(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86261 = c[0]; 
(void)({ Value t196312 = listed({Value(122.0), Value(82.0), Value(206.0), Value(74.0), Value(14.0), Value((-2.0)), Value(2.0)}); f4583(P14_86261, t196312, TX(12), made(SHAPE(665), {Value(164.0), Value(38.0), Value(1.0), Value(0.0), Value(2.6)})); });
Value n3_86262 = ({ const Value t196313[] = {listed({Value((-84.0)), Value(56.0), Value(6.0)}), listed({Value(84.0), Value(56.0), Value(6.0)}), listed({Value(87.0), Value(92.0), Value(14.0)}), listed({Value(80.0), Value(116.0), Value(10.0)}), listed({Value((-80.0)), Value(116.0), Value(10.0)}), listed({Value((-87.0)), Value(92.0), Value(14.0)})}; call(G.pp_3624, undefined, t196313, uint32_t(6)); });
(void)({ const Value t196314 = P14_86261; ({ const Value t196315[] = {n3_86262, Value(56.0), Value(118.0), listed({listed({Value(0.0), G.SH_3633, Value(0.1)}), listed({Value(0.8), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t196314, NM(236), SITE(128894), t196315, uint32_t(4)); }); });
(void)({ const Value t196316 = P14_86261; ({ const Value t196317[] = {n3_86262, Value(0.6), TX(2505), Value(0.6)}; invoke(t196316, NM(183), SITE(128895), t196317, uint32_t(4)); }); });
(void)({ const Value t196318 = P14_86261; ({ const Value t196319[] = {({ const Value t196320[] = {Value(70.0), Value(80.0), Value(82.0), Value(82.0), Value(5.0)}; call(G.pan2_3627, undefined, t196320, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t196318, NM(181), SITE(128896), t196319, uint32_t(2)); }); });
(void)({ const Value t196321[] = {P14_86261, TX(180), ({ const Value t196322[] = {Value(48.0), Value(72.6), Value(78.0), Value(79.6), Value(3.0)}; call(G.bx_3625, undefined, t196322, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196321, uint32_t(3)); });
(void)({ const Value t196323[] = {P14_86261, TX(1857), ({ const Value t196324[] = {Value(38.0), Value(72.6), Value(45.0), Value(79.6), Value(2.0)}; call(G.bx_3625, undefined, t196324, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196323, uint32_t(3)); });
(void)({ const Value t196325 = P14_86261; ({ const Value t196326[] = {({ const Value t196327[] = {Value((-18.0)), Value(98.0), Value(18.0), Value(103.0), Value(2.0)}; call(G.bx_3625, undefined, t196327, uint32_t(5)); }), TX(2562)}; invoke(t196325, NM(181), SITE(128897), t196326, uint32_t(2)); }); });
(void)({ const Value t196328[] = {P14_86261, Value(36.0), Value(54.0), TX(2532), Value(86.0), Value(80.0)}; call(G.bump2_6670, undefined, t196328, uint32_t(6)); });
return undefined;
}
// q2 120314
Value f14750(double r_86734, double w_86735, double c2_86730, double t_86731) { Globals& G = *now_; 
return glue({({ const Value t199947[] = {Value(((c2_86730 * r_86734) - (t_86731 * w_86735)))}; call(G.n2_3752, undefined, t199947, uint32_t(1)); }), TX(1), ({ const Value t199948[] = {Value(((t_86731 * r_86734) + (c2_86730 * w_86735)))}; call(G.n2_3752, undefined, t199948, uint32_t(1)); }), TX(1396)});
}
// dash 121664
Value w14821(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87204 = c[0]; 
(void)({ const Value t202586 = P14_87204; ({ const Value t202587[] = {({ const Value t202588[] = {Value(26.0), Value(24.0), Value(24.0), Value(7.0), Value(1.6)}; call(G.box6_3784, undefined, t202588, uint32_t(5)); }), TX(1424)}; invoke(t202586, NM(181), SITE(131019), t202587, uint32_t(2)); }); });
(void)({ const Value t202589 = P14_87204; ({ const Value t202590[] = {({ const Value t202591[] = {Value(27.2), Value(25.0), Value(21.6), Value(5.0), Value(1.0)}; call(G.box6_3784, undefined, t202591, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t202589, NM(236), SITE(131020), t202590, uint32_t(4)); }); });
(void)({ const Value t202592 = P14_87204; ({ const Value t202593[] = {({ const Value t202594[] = {Value(36.8), Value(30.0), Value(2.6), Value(20.0)}; call(G.box6_3784, undefined, t202594, uint32_t(4)); }), TX(1424)}; invoke(t202592, NM(181), SITE(131021), t202593, uint32_t(2)); }); });
Value d_87205 = ({ const Value t202595[] = {TX(10254)}; call(G.shut_3781, undefined, t202595, uint32_t(1)); });
(void)({ const Value t202596 = P14_87204; ({ const Value t202597[] = {d_87205, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t202596, NM(181), SITE(131022), t202597, uint32_t(2)); }); });
(void)({ const Value t202598 = P14_87204; ({ const Value t202599[] = {d_87205, Value((-26.0)), Value((-16.8)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.95)})})}; invoke(t202598, NM(236), SITE(131023), t202599, uint32_t(4)); }); });
(void)({ const Value t202600 = P14_87204; ({ const Value t202601[] = {({ const Value t202602[] = {TX(10255)}; call(G.run4_3782, undefined, t202602, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t202600, NM(183), SITE(131024), t202601, uint32_t(4)); }); });
(void)({ const Value t202603 = P14_87204; ({ const Value t202604[] = {({ const Value t202605[] = {TX(10256)}; call(G.shut_3781, undefined, t202605, uint32_t(1)); }), Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(38.0), Value(41.0), Value(44.0)})})})}; invoke(t202603, NM(236), SITE(131025), t202604, uint32_t(4)); }); });
(void)({ const Value t202606 = P14_87204; ({ const Value t202607[] = {({ const Value t202608[] = {TX(10257)}; call(G.run4_3782, undefined, t202608, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t202606, NM(183), SITE(131026), t202607, uint32_t(4)); }); });
(void)({ const Value t202609 = P14_87204; ({ const Value t202610[] = {({ const Value t202611[] = {TX(10258)}; call(G.shut_3781, undefined, t202611, uint32_t(1)); }), Value((-58.0)), Value((-41.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(31.0), Value(33.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t202609, NM(236), SITE(131027), t202610, uint32_t(4)); }); });
(void)({ const Value t202612 = P14_87204; ({ const Value t202613[] = {({ const Value t202614[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box6_3784, undefined, t202614, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t202612, NM(181), SITE(131028), t202613, uint32_t(2)); }); });
(void)({ const Value t202615 = P14_87204; ({ const Value t202616[] = {({ const Value t202617[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box6_3784, undefined, t202617, uint32_t(5)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t202615, NM(183), SITE(131029), t202616, uint32_t(4)); }); });
(void)({ const Value t202618 = P14_87204; ({ const Value t202619[] = {({ const Value t202620[] = {Value((-26.8)), Value((-36.6)), Value(57.0), Value(15.6), Value(1.0)}; call(G.box6_3784, undefined, t202620, uint32_t(5)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t202618, NM(181), SITE(131030), t202619, uint32_t(2)); }); });
Value G16_87206 = ({ const Value t202621[] = {Value((-25.4)), Value((-34.8)), Value(54.2), Value(14.6), Value(1.4)}; call(G.box6_3784, undefined, t202621, uint32_t(5)); });
(void)({ const Value t202622 = P14_87204; ({ const Value t202623[] = {G16_87206, listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t202622, NM(181), SITE(131031), t202623, uint32_t(2)); }); });
(void)({ const Value t202624 = P14_87204; ({ const Value t202625[] = {G16_87206, Value((-35.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1575), Value(0.06)}), listed({Value(0.6), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t202624, NM(236), SITE(131032), t202625, uint32_t(4)); }); });
(void)({ const Value t202626 = P14_87204; ({ const Value t202627[] = {G16_87206, Value(0.3), TX(1424), Value(0.7)}; invoke(t202626, NM(183), SITE(131033), t202627, uint32_t(4)); }); });
for (Walk t202628(listed({Value((-1.0)), Value(1.0)})); t202628.next();) { Value k_87207 = t202628.now();
for (Walk t202629(listed({listed({Value(5.2), Value((-23.6)), listed({Value(92.0), Value(34.0), Value(38.0)})}), listed({Value(9.2), Value((-23.6)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(5.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(9.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})})})); t202629.next();) { const Value t202630 = listOf(t202629.now()); Value x_87208 = element(t202630, 0.0); Value y_87209 = element(t202630, 1.0); Value c2_87210 = element(t202630, 2.0);
{
(void)({ const Value t202631 = P14_87204; ({ const Value t202632[] = {({ const Value t202633[] = {Value((1.0 + (num(k_87207) * num(x_87208)))), y_87209, Value(1.05)}; call(G.ov2_3783, undefined, t202633, uint32_t(3)); }), c2_87210}; invoke(t202631, NM(181), SITE(131034), t202632, uint32_t(2)); }); });
(void)({ const Value t202634 = P14_87204; ({ const Value t202635[] = {({ const Value t202636[] = {Value((1.0 + (num(k_87207) * num(x_87208)))), y_87209, Value(1.05)}; call(G.ov2_3783, undefined, t202636, uint32_t(3)); }), Value(0.2), TX(1424), Value(0.7)}; invoke(t202634, NM(183), SITE(131035), t202635, uint32_t(4)); }); });
}
}
}
(void)({ const Value t202637[] = {P14_87204, Value((-46.0)), Value((-40.0)), Value(12.0), Value(17.0), Value(7.0), Value(2.0)}; call(G.vent3_3792, undefined, t202637, uint32_t(7)); });
(void)({ const Value t202638 = P14_87204; ({ const Value t202639[] = {({ const Value t202640[] = {Value((-46.0)), Value((-48.0)), Value(12.0), Value(6.0), Value(0.6)}; call(G.box6_3784, undefined, t202640, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t202638, NM(181), SITE(131036), t202639, uint32_t(2)); }); });
(void)({ const Value t202641 = P14_87204; ({ const Value t202642[] = {({ const Value t202643[] = {TX(10259)}; call(G.shut_3781, undefined, t202643, uint32_t(1)); }), Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(48.0)})})})}; invoke(t202641, NM(236), SITE(131037), t202642, uint32_t(4)); }); });
(void)({ const Value t202644 = P14_87204; ({ const Value t202645[] = {TX(10260), Value(0.4), TX(1424), Value(0.8)}; invoke(t202644, NM(183), SITE(131038), t202645, uint32_t(4)); }); });
(void)({ const Value t202646 = P14_87204; ({ const Value t202647[] = {TX(10261), Value(0.4), TX(1424), Value(0.8)}; invoke(t202646, NM(183), SITE(131039), t202647, uint32_t(4)); }); });
(void)({ const Value t202648 = P14_87204; ({ const Value t202649[] = {({ const Value t202650[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box6_3784, undefined, t202650, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t202648, NM(181), SITE(131040), t202649, uint32_t(2)); }); });
(void)({ const Value t202651 = P14_87204; ({ const Value t202652[] = {({ const Value t202653[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box6_3784, undefined, t202653, uint32_t(5)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t202651, NM(183), SITE(131041), t202652, uint32_t(4)); }); });
(void)({ const Value t202654 = P14_87204; ({ const Value t202655[] = {({ const Value t202656[] = {Value(38.0), Value((-27.4)), Value(2.6), Value(5.2), Value(0.7)}; call(G.box6_3784, undefined, t202656, uint32_t(5)); }), Value(0.35), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.9)}; invoke(t202654, NM(183), SITE(131042), t202655, uint32_t(4)); }); });
(void)({ const Value t202657 = P14_87204; ({ const Value t202658[] = {TX(10262), Value(0.25), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.8)}; invoke(t202657, NM(183), SITE(131043), t202658, uint32_t(4)); }); });
{ double i_87211 = 0.0;
for (; (i_87211 < 4.0); (i_87211 = (i_87211 + 1.0))) {
for (Walk t202660(listed({Value(44.4), Value(49.0)})); t202660.next();) { Value x_87212 = t202660.now();
{
Value y_87213 = ({ const Value t202661[] = {Value(((-22.6) - (i_87211 * 1.55)))}; call(G.R_3775, undefined, t202661, uint32_t(1)); });
(void)({ const Value t202662 = P14_87204; ({ const Value t202663[] = {({ const Value t202664[] = {Value((num(x_87212) - 1.0)), Value((num(y_87213) - 0.45)), Value(2.0), Value(0.9), Value(0.2)}; call(G.box6_3784, undefined, t202664, uint32_t(5)); }), listed({Value(150.0), Value(108.0), Value(34.0)}), Value(0.75)}; invoke(t202662, NM(181), SITE(131044), t202663, uint32_t(3)); }); });
(void)({ const Value t202665 = P14_87204; ({ const Value t202666[] = {({ const Value t202667[] = {add(x_87212, Value(1.7)), y_87213, Value(0.25)}; call(G.ov2_3783, undefined, t202667, uint32_t(3)); }), (truthy(i_87211) ? listed({Value(70.0), Value(30.0), Value(28.0)}) : listed({Value(150.0), Value(40.0), Value(34.0)}))}; invoke(t202665, NM(181), SITE(131045), t202666, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t202668 = P14_87204; ({ const Value t202669[] = {({ const Value t202670[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box6_3784, undefined, t202670, uint32_t(5)); }), listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t202668, NM(181), SITE(131046), t202669, uint32_t(2)); }); });
(void)({ const Value t202671 = P14_87204; ({ const Value t202672[] = {({ const Value t202673[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box6_3784, undefined, t202673, uint32_t(5)); }), Value((-37.4)), Value((-29.4)), listed({listed({Value(0.0), TX(1575), Value(0.06)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t202671, NM(236), SITE(131047), t202672, uint32_t(4)); }); });
(void)({ const Value t202674 = P14_87204; ({ const Value t202675[] = {({ const Value t202676[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box6_3784, undefined, t202676, uint32_t(5)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t202674, NM(183), SITE(131048), t202675, uint32_t(4)); }); });
(void)({ const Value t202677 = P14_87204; ({ const Value t202678[] = {({ const Value t202679[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box6_3784, undefined, t202679, uint32_t(5)); }), TX(1424)}; invoke(t202677, NM(181), SITE(131049), t202678, uint32_t(2)); }); });
(void)({ const Value t202680 = P14_87204; ({ const Value t202681[] = {({ const Value t202682[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box6_3784, undefined, t202682, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t202680, NM(183), SITE(131050), t202681, uint32_t(4)); }); });
(void)({ const Value t202683 = P14_87204; ({ const Value t202684[] = {({ const Value t202685[] = {Value(39.6), Value((-42.6)), Value(9.4), Value(2.2), Value(0.3)}; call(G.box6_3784, undefined, t202685, uint32_t(5)); }), listed({Value(58.0), Value(74.0), Value(60.0)}), Value(0.8)}; invoke(t202683, NM(181), SITE(131051), t202684, uint32_t(3)); }); });
(void)({ const Value t202686 = P14_87204; ({ const Value t202687[] = {({ const Value t202688[] = {Value(37.4), Value((-42.4)), Value(1.4)}; call(G.ov2_3783, undefined, t202688, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t202686, NM(181), SITE(131052), t202687, uint32_t(2)); }); });
(void)({ const Value t202689 = P14_87204; ({ const Value t202690[] = {({ const Value t202691[] = {Value(51.2), Value((-42.4)), Value(1.4)}; call(G.ov2_3783, undefined, t202691, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t202689, NM(181), SITE(131053), t202690, uint32_t(2)); }); });
{ double i_87214 = 0.0;
for (; (i_87214 < 5.0); (i_87214 = (i_87214 + 1.0))) {
(void)({ const Value t202693 = P14_87204; ({ const Value t202694[] = {({ const Value t202695[] = {Value((39.7 + (i_87214 * 1.95))), Value((-45.0)), Value(1.5), Value(1.0), Value(0.2)}; call(G.box6_3784, undefined, t202695, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t202693, NM(181), SITE(131054), t202694, uint32_t(2)); }); });
} }
{ double i_87215 = 0.0;
for (; (i_87215 < 5.0); (i_87215 = (i_87215 + 1.0))) {
{
(void)({ const Value t202697 = P14_87204; ({ const Value t202698[] = {({ const Value t202699[] = {Value((35.2 + (i_87215 * 3.75))), Value((-50.4)), Value(3.3), Value(3.2), Value(0.4)}; call(G.box6_3784, undefined, t202699, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t202697, NM(181), SITE(131055), t202698, uint32_t(2)); }); });
(void)({ const Value t202700 = P14_87204; ({ const Value t202701[] = {glue({TX(1643), Value((36.1 + (i_87215 * 3.75))), TX(10263)}), Value(0.3), listed({Value(180.0), Value(186.0), Value(189.0)}), Value(0.7)}; invoke(t202700, NM(183), SITE(131056), t202701, uint32_t(4)); }); });
}
} }
(void)({ const Value t202702 = P14_87204; ({ const Value t202703[] = {({ const Value t202704[] = {Value(35.0), Value((-57.0)), Value(18.6), Value(5.4), Value(0.6)}; call(G.box6_3784, undefined, t202704, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t202702, NM(181), SITE(131057), t202703, uint32_t(2)); }); });
for (Walk t202705(listed({listed({Value((-53.0)), Value(42.0), listed({Value(90.0), Value(150.0), Value(200.0)})}), listed({Value((-55.2)), Value(47.0), listed({Value(200.0), Value(70.0), Value(56.0)})})})); t202705.next();) { const Value t202706 = listOf(t202705.now()); Value y_87216 = element(t202706, 0.0); Value x_87217 = element(t202706, 1.0); Value c2_87218 = element(t202706, 2.0);
{
(void)({ const Value t202707 = P14_87204; ({ const Value t202708[] = {glue({TX(10264), y_87216, TX(10265)}), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t202707, NM(183), SITE(131058), t202708, uint32_t(3)); }); });
(void)({ const Value t202709 = P14_87204; ({ const Value t202710[] = {({ const Value t202711[] = {x_87217, Value((num(y_87216) - 0.9)), Value(2.0), Value(1.8), Value(0.3)}; call(G.box6_3784, undefined, t202711, uint32_t(5)); }), c2_87218, Value(0.85)}; invoke(t202709, NM(181), SITE(131059), t202710, uint32_t(3)); }); });
}
}
(void)({ const Value t202712 = P14_87204; ({ const Value t202713[] = {({ const Value t202714[] = {TX(10266)}; call(G.shut_3781, undefined, t202714, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t202712, NM(181), SITE(131060), t202713, uint32_t(2)); }); });
(void)({ const Value t202715 = P14_87204; ({ const Value t202716[] = {({ const Value t202717[] = {TX(10267)}; call(G.shut_3781, undefined, t202717, uint32_t(1)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t202715, NM(181), SITE(131061), t202716, uint32_t(2)); }); });
(void)({ const Value t202718 = P14_87204; ({ const Value t202719[] = {TX(10268), Value(1.3), TX(2531)}; invoke(t202718, NM(183), SITE(131062), t202719, uint32_t(3)); }); });
(void)({ const Value t202720 = P14_87204; ({ const Value t202721[] = {({ const Value t202722[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov2_3783, undefined, t202722, uint32_t(3)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t202720, NM(181), SITE(131063), t202721, uint32_t(2)); }); });
(void)({ const Value t202723 = P14_87204; ({ const Value t202724[] = {({ const Value t202725[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov2_3783, undefined, t202725, uint32_t(3)); }), Value((-52.0)), Value((-46.0)), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.24)})})}; invoke(t202723, NM(236), SITE(131064), t202724, uint32_t(4)); }); });
return undefined;
}
// front 122379
Value w14845(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87308 = c[0]; 
(void)({ const Value t204133 = P14_87308; ({ const Value t204134[] = {({ const Value t204135[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box6_3784, undefined, t204135, uint32_t(4)); }), TX(1424)}; invoke(t204133, NM(181), SITE(131525), t204134, uint32_t(2)); }); });
(void)({ const Value t204136 = P14_87308; ({ const Value t204137[] = {Value(72.8), Value(31.3), Value(20.6)}; invoke(t204136, NM(539), SITE(131526), t204137, uint32_t(3)); }); });
(void)({ const Value t204138 = P14_87308; ({ const Value t204139[] = {({ const Value t204140[] = {G.E60f_3823}; call(G.half2_3779, undefined, t204140, uint32_t(1)); })}; invoke(t204138, NM(181), SITE(131527), t204139, uint32_t(1)); }); });
(void)({ const Value t204141 = P14_87308; ({ const Value t204142[] = {({ const Value t204143[] = {G.E60f_3823}; call(G.half2_3779, undefined, t204143, uint32_t(1)); }), Value(24.0), Value(48.0), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(1.0), TX(1766), Value(0.08)})})}; invoke(t204141, NM(236), SITE(131528), t204142, uint32_t(4)); }); });
(void)({ const Value t204144[] = {P14_87308, get(get(P14_87308, NM(112), SITE(131529)), NM(1056), SITE(131530)), Value(function(w14846, "", 0, {P14_87308}, 2))}; call(G.dress6_3789, undefined, t204144, uint32_t(3)); });
(void)({ const Value t204145 = P14_87308; ({ const Value t204146[] = {({ const Value t204147[] = {TX(10570)}; call(G.half2_3779, undefined, t204147, uint32_t(1)); }), Value(44.0), Value(47.6), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t204145, NM(236), SITE(131531), t204146, uint32_t(4)); }); });
(void)({ const Value t204148 = P14_87308; ({ const Value t204149[] = {({ const Value t204150[] = {TX(10571)}; call(G.shut_3781, undefined, t204150, uint32_t(1)); }), TX(1424)}; invoke(t204148, NM(96), SITE(131532), t204149, uint32_t(2)); }); });
(void)({ const Value t204151 = P14_87308; ({ const Value t204152[] = {TX(1857), ({ const Value t204153[] = {Value(47.2), Value(43.8), Value(17.6), Value(6.0), Value(0.8)}; call(G.box6_3784, undefined, t204153, uint32_t(5)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t204151, NM(257), SITE(131533), t204152, uint32_t(3)); }); });
(void)({ const Value t204154 = P14_87308; ({ const Value t204155[] = {({ const Value t204156[] = {Value(47.2), Value(43.8), Value(17.6), Value(6.0), Value(0.8)}; call(G.box6_3784, undefined, t204156, uint32_t(5)); }), Value(43.0), Value(50.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t204154, NM(1805), SITE(131534), t204155, uint32_t(4)); }); });
for (Walk t204157(listed({Value(45.0), Value(46.8), Value(48.6)})); t204157.next();) { Value y_87312 = t204157.now();
(void)({ const Value t204158 = P14_87308; ({ const Value t204159[] = {glue({TX(10572), y_87312, TX(10573)}), Value(0.4), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.9)}; invoke(t204158, NM(1804), SITE(131535), t204159, uint32_t(4)); }); });
}
(void)({ const Value t204160 = P14_87308; ({ const Value t204161[] = {({ const Value t204162[] = {TX(10574)}; call(G.half2_3779, undefined, t204162, uint32_t(1)); }), TX(1424), Value(0.8)}; invoke(t204160, NM(181), SITE(131536), t204161, uint32_t(3)); }); });
for (Walk t204163(listed({Value(33.2), Value(36.0), Value(38.8)})); t204163.next();) { Value y_87313 = t204163.now();
(void)({ const Value t204164 = P14_87308; ({ const Value t204165[] = {glue({TX(1643), Value(((-34.0) - ((num(y_87313) - 31.0) * 0.4))), TX(1), y_87313, TX(9241), Value((34.0 + ((num(y_87313) - 31.0) * 0.4)))}), Value(0.5), listed({Value(48.0), Value(51.0), Value(54.0)}), Value(0.8)}; invoke(t204164, NM(183), SITE(131537), t204165, uint32_t(4)); }); });
}
(void)({ const Value t204166 = P14_87308; ({ const Value t204167[] = {({ const Value t204168[] = {TX(10575)}; call(G.arch2_3780, undefined, t204168, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t204166, NM(183), SITE(131538), t204167, uint32_t(4)); }); });
(void)({ const Value t204169 = P14_87308; ({ const Value t204170[] = {({ const Value t204171[] = {TX(10576)}; call(G.half2_3779, undefined, t204171, uint32_t(1)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.26)})})}; invoke(t204169, NM(236), SITE(131539), t204170, uint32_t(4)); }); });
(void)({ const Value t204172 = P14_87308; ({ const Value t204173[] = {({ const Value t204174[] = {TX(10577)}; call(G.arch2_3780, undefined, t204174, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t204172, NM(183), SITE(131540), t204173, uint32_t(4)); }); });
(void)({ const Value t204175 = P14_87308; ({ const Value t204176[] = {Value(0.0), Value(41.0), Value(33.0), Value(16.4)}; invoke(t204175, NM(573), SITE(131541), t204176, uint32_t(4)); }); });
(void)({ const Value t204177 = P14_87308; ({ const Value t204178[] = {({ const Value t204179[] = {TX(10578)}; call(G.run4_3782, undefined, t204179, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t204177, NM(1804), SITE(131542), t204178, uint32_t(4)); }); });
return undefined;
}
// front 126132
Value w15011(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88195 = c[0]; 
Value roof4_88196 = listed({Value(38.0), Value(40.0), Value(43.0)});
(void)({ const Value t210793 = P14_88195; ({ const Value t210794[] = {Value(62.6), Value(30.5), Value(13.0)}; invoke(t210793, NM(539), SITE(134019), t210794, uint32_t(3)); }); });
(void)({ const Value t210795 = P14_88195; ({ const Value t210796[] = {TX(11876), TX(1424)}; invoke(t210795, NM(181), SITE(134020), t210796, uint32_t(2)); }); });
Value G16_88197 = ({ const Value t210797[] = {listed({listed({Value(53.6), Value(60.0), Value(1.0)}), listed({Value(54.2), Value(93.6)}), listed({Value(53.0), Value(105.0)}), listed({Value(50.6), Value(124.0)}), listed({Value(47.0), Value(141.0)}), listed({Value(43.6), Value(150.0)}), listed({Value(38.0), Value(155.4)}), listed({Value(28.0), Value(158.4)}), listed({Value(0.0), Value(160.0)})})}; call(G.hull5_3862, undefined, t210797, uint32_t(1)); });
(void)({ const Value t210798[] = {P14_88195, G16_88197, Value(54.0), Value(160.0), made(SHAPE(663), {Value(0.4)})}; call(G.shell3_3866, undefined, t210798, uint32_t(5)); });
Value c2_88198 = ({ const Value t210799[] = {listed({listed({Value(0.0), Value(146.0)}), listed({Value(45.4), Value(145.0), Value(1.0)}), listed({Value(43.0), Value(150.4)}), listed({Value(37.4), Value(155.0)}), listed({Value(27.0), Value(158.0)}), listed({Value(0.0), Value(159.4)})})}; call(G.hull5_3862, undefined, t210799, uint32_t(1)); });
(void)({ const Value t210800 = P14_88195; ({ const Value t210801[] = {c2_88198, roof4_88196}; invoke(t210800, NM(181), SITE(134021), t210801, uint32_t(2)); }); });
(void)({ const Value t210802 = P14_88195; ({ const Value t210803[] = {c2_88198, Value(145.0), Value(160.0), listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.3), TX(1424), Value(0.1)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)})})}; invoke(t210802, NM(236), SITE(134022), t210803, uint32_t(4)); }); });
(void)({ const Value t210804 = P14_88195; ({ const Value t210805[] = {c2_88198, Value(0.5), TX(1424), Value(0.8)}; invoke(t210804, NM(183), SITE(134023), t210805, uint32_t(4)); }); });
(void)({ const Value t210806[] = {P14_88195, ({ const Value t210807[] = {listed({listed({Value(0.0), Value(105.4)}), listed({Value(44.0), Value(105.6)}), listed({Value(49.0), Value(108.0)}), listed({Value(49.6), Value(112.0)}), listed({Value(47.0), Value(132.0)}), listed({Value(44.8), Value(141.0)}), listed({Value(41.0), Value(143.4)}), listed({Value(0.0), Value(144.0)})})}; call(G.hull5_3862, undefined, t210807, uint32_t(1)); }), ({ const Value t210808[] = {listed({listed({Value(0.0), Value(107.4)}), listed({Value(43.6), Value(107.6)}), listed({Value(47.0), Value(109.4)}), listed({Value(47.4), Value(112.6)}), listed({Value(44.8), Value(131.0)}), listed({Value(42.8), Value(139.4)}), listed({Value(40.0), Value(141.4)}), listed({Value(0.0), Value(142.0)})})}; call(G.hull5_3862, undefined, t210808, uint32_t(1)); }), Value(107.0), Value(142.0), listed({listed({Value(14.0), Value(107.0), Value(22.0), Value(15.0)})})}; call(G.pane7_3867, undefined, t210806, uint32_t(6)); });
(void)({ const Value t210809 = P14_88195; ({ const Value t210810[] = {TX(11877), Value(0.9), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0)}; invoke(t210809, NM(183), SITE(134024), t210810, uint32_t(4)); }); });
(void)({ const Value t210811 = P14_88195; ({ const Value t210812[] = {TX(11878), Value(0.9), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0)}; invoke(t210811, NM(183), SITE(134025), t210812, uint32_t(4)); }); });
(void)({ const Value t210813 = P14_88195; ({ const Value t210814[] = {({ const Value t210815[] = {Value((-49.6)), Value(98.0), Value(99.2), Value(5.0), Value(1.6)}; call(G.rr_3864, undefined, t210815, uint32_t(5)); }), TX(1446)}; invoke(t210813, NM(181), SITE(134026), t210814, uint32_t(2)); }); });
(void)({ const Value t210816 = P14_88195; ({ const Value t210817[] = {({ const Value t210818[] = {Value((-49.6)), Value(98.0), Value(99.2), Value(5.0), Value(1.6)}; call(G.rr_3864, undefined, t210818, uint32_t(5)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t210816, NM(183), SITE(134027), t210817, uint32_t(4)); }); });
(void)({ const Value t210819 = P14_88195; ({ const Value t210820[] = {TX(11879), Value(0.5), TX(1423), Value(0.8)}; invoke(t210819, NM(183), SITE(134028), t210820, uint32_t(4)); }); });
Value w_88199 = TX(11880);
(void)({ const Value t210821 = P14_88195; ({ const Value t210822[] = {w_88199, TX(1446)}; invoke(t210821, NM(96), SITE(134029), t210822, uint32_t(2)); }); });
(void)({ const Value t210823[] = {P14_88195, w_88199, Value(29.0), Value(74.4), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.22), TX(1766), Value(0.25)}), listed({Value(0.5), TX(1355), Value(0.15)}), listed({Value(0.72), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; call(G.side4_3870, undefined, t210823, uint32_t(5)); });
(void)({ const Value t210824 = P14_88195; ({ const Value t210825[] = {w_88199, Value(47.0), Value(86.0), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.35), TX(1766), Value(0.1)}), listed({Value(0.6), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t210824, NM(1805), SITE(134030), t210825, uint32_t(4)); }); });
(void)({ const Value t210826 = P14_88195; ({ const Value t210827[] = {w_88199, Value(0.5), TX(2505), Value(0.7)}; invoke(t210826, NM(1804), SITE(134031), t210827, uint32_t(4)); }); });
Value b_88200 = ({ const Value t210828[] = {listed({listed({Value(0.0), Value(46.6)}), listed({Value(27.6), Value(47.6), Value(1.0)}), listed({Value(30.0), Value(58.0)}), listed({Value(33.0), Value(73.0)}), listed({Value(38.4), Value(86.0)}), listed({Value(48.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(14.0), Value(99.0)}), listed({Value(0.0), Value(100.0)})})}; call(G.hull5_3862, undefined, t210828, uint32_t(1)); });
(void)({ const Value t210829 = P14_88195; ({ const Value t210830[] = {b_88200, TX(1446)}; invoke(t210829, NM(181), SITE(134032), t210830, uint32_t(2)); }); });
(void)({ const Value t210831 = P14_88195; ({ const Value t210832[] = {b_88200, Value((-48.0)), Value(48.0), listed({listed({Value(0.0), TX(1766), Value(0.75)}), listed({Value(0.2), TX(1416), Value(0.5)}), listed({Value(0.32), TX(1355), Value(0.15)}), listed({Value(0.5), TX(1355), Value(0.05)}), listed({Value(0.68), TX(1355), Value(0.15)}), listed({Value(0.8), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1766), Value(0.75)})})}; invoke(t210831, NM(1803), SITE(134033), t210832, uint32_t(4)); }); });
(void)({ const Value t210833 = P14_88195; ({ const Value t210834[] = {b_88200, Value(46.0), Value(100.0), listed({listed({Value(0.0), TX(1766), Value(0.4)}), listed({Value(0.2), TX(1416), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t210833, NM(236), SITE(134034), t210834, uint32_t(4)); }); });
(void)({ const Value t210835 = P14_88195; ({ const Value t210836[] = {b_88200, Value(0.55), TX(2505), Value(0.8)}; invoke(t210835, NM(183), SITE(134035), t210836, uint32_t(4)); }); });
for (Walk t210837(listed({listed({Value(13.0), Value(10.0), Value(80.0)}), listed({Value(15.6), Value(12.4), Value(80.0)}), listed({Value(30.0), Value(21.6), Value(77.6)}), listed({Value(33.0), Value(24.4), Value(77.0)})})); t210837.next();) { const Value t210838 = listOf(t210837.now()); Value a2_88204 = element(t210838, 0.0); Value c1_88205 = element(t210838, 1.0); Value y_88206 = element(t210838, 2.0);
(void)({ const Value t210839 = P14_88195; ({ const Value t210840[] = {glue({TX(1643), a2_88204, TX(11881), Value((num(a2_88204) - 1.0)), TX(11882), add(c1_88205, Value(1.0)), TX(10123), c1_88205, TX(1), y_88206}), Value(0.7), ((equal(a2_88204, Value(13.0)) || equal(a2_88204, Value(30.0))) ? TX(1355) : TX(1766)), Value(0.6)}; invoke(t210839, NM(1804), SITE(134036), t210840, uint32_t(4)); }); });
}
(void)({ const Value t210841 = P14_88195; ({ const Value t210842[] = {TX(11883), Value(0.5), TX(1355), Value(0.5)}; invoke(t210841, NM(183), SITE(134037), t210842, uint32_t(4)); }); });
(void)({ const Value t210843 = P14_88195; ({ const Value t210844[] = {TX(11884), Value(0.4), TX(1355), Value(0.5)}; invoke(t210843, NM(1804), SITE(134038), t210844, uint32_t(4)); }); });
Value f3_88201 = TX(11885); Value i_88202 = TX(11886);
(void)({ const Value t210845 = P14_88195; ({ const Value t210846[] = {f3_88201, TX(1423)}; invoke(t210845, NM(181), SITE(134039), t210846, uint32_t(2)); }); });
(void)({ const Value t210847 = P14_88195; ({ const Value t210848[] = {f3_88201, Value(55.0), Value(74.4), listed({listed({Value(0.0), TX(2531), Value(0.8)}), listed({Value(0.5), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t210847, NM(236), SITE(134040), t210848, uint32_t(4)); }); });
(void)({ const Value t210849 = P14_88195; ({ const Value t210850[] = {f3_88201, Value(0.4), TX(1424), Value(0.7)}; invoke(t210849, NM(183), SITE(134041), t210850, uint32_t(4)); }); });
(void)({ const Value t210851 = P14_88195; ({ const Value t210852[] = {i_88202, TX(1424)}; invoke(t210851, NM(181), SITE(134042), t210852, uint32_t(2)); }); });
for (Walk t210853(listed({listed({Value(60.6), Value(22.0)}), listed({Value(64.0), Value(22.6)}), listed({Value(67.4), Value(23.2)})})); t210853.next();) { const Value t210854 = listOf(t210853.now()); Value y_88207 = element(t210854, 0.0); Value x_88208 = element(t210854, 1.0);
{
(void)({ const Value t210855 = P14_88195; ({ const Value t210856[] = {glue({TX(1643), Value((-num(x_88208))), TX(1), y_88207, TX(2502), x_88208, TX(1), y_88207}), Value(1.0), TX(2549), Value(1.0)}; invoke(t210855, NM(183), SITE(134043), t210856, uint32_t(4)); }); });
(void)({ const Value t210857 = P14_88195; ({ const Value t210858[] = {glue({TX(1643), Value((-num(x_88208))), TX(1), Value((num(y_88207) - 0.5)), TX(2502), x_88208, TX(1), Value((num(y_88207) - 0.5))}), Value(0.3), TX(1424), Value(0.6)}; invoke(t210857, NM(183), SITE(134044), t210858, uint32_t(4)); }); });
}
}
(void)({ const Value t210859 = P14_88195; ({ const Value t210860[] = {TX(11887), Value(0.8), TX(2549), Value(0.9)}; invoke(t210859, NM(1804), SITE(134045), t210860, uint32_t(4)); }); });
(void)({ const Value t210861 = P14_88195; ({ const Value t210862[] = {TX(11888), TX(2531)}; invoke(t210861, NM(96), SITE(134046), t210862, uint32_t(2)); }); });
(void)({ const Value t210863 = P14_88195; ({ const Value t210864[] = {TX(11889), Value(0.4), TX(1424), Value(0.7)}; invoke(t210863, NM(1804), SITE(134047), t210864, uint32_t(4)); }); });
(void)({ const Value t210865[] = {P14_88195, Value(49.6), Value(81.4), Value(7.4), TX(180)}; call(G.glassRound_3872, undefined, t210865, uint32_t(5)); });
(void)({ const Value t210866 = P14_88195; ({ const Value t210867[] = {({ const Value t210868[] = {Value(61.6), Value(62.0), Value(4.6)}; call(G.el_3865, undefined, t210868, uint32_t(3)); }), TX(1424), Value(0.5)}; invoke(t210866, NM(96), SITE(134048), t210867, uint32_t(3)); }); });
(void)({ const Value t210869 = P14_88195; ({ const Value t210870[] = {({ const Value t210871[] = {Value(61.6), Value(62.0), Value(4.4)}; call(G.el_3865, undefined, t210871, uint32_t(3)); }), listed({Value(212.0), Value(204.0), Value(186.0)})}; invoke(t210869, NM(96), SITE(134049), t210870, uint32_t(2)); }); });
(void)({ const Value t210872 = P14_88195; ({ const Value t210873[] = {TX(1857), ({ const Value t210874[] = {Value(61.6), Value(62.0), Value(3.4)}; call(G.el_3865, undefined, t210874, uint32_t(3)); })}; invoke(t210872, NM(257), SITE(134050), t210873, uint32_t(2)); }); });
(void)({ const Value t210875 = P14_88195; ({ const Value t210876[] = {({ const Value t210877[] = {Value(61.6), Value(62.0), Value(1.8)}; call(G.el_3865, undefined, t210877, uint32_t(3)); }), Value(0.3), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.7)}; invoke(t210875, NM(1804), SITE(134051), t210876, uint32_t(4)); }); });
(void)({ const Value t210878 = P14_88195; ({ const Value t210879[] = {TX(11890), TX(1575), Value(0.5)}; invoke(t210878, NM(96), SITE(134052), t210879, uint32_t(3)); }); });
Value m3_88203 = TX(11891);
(void)({ const Value t210880 = P14_88195; ({ const Value t210881[] = {m3_88203, listed({Value(158.0), Value(162.0), Value(164.0)})}; invoke(t210880, NM(181), SITE(134053), t210881, uint32_t(2)); }); });
(void)({ const Value t210882 = P14_88195; ({ const Value t210883[] = {m3_88203, Value(40.6), Value(47.6), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(0.3), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(0.5)}), listed({Value(0.62), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(0.75), listed({Value(222.0), Value(225.0), Value(226.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(154.0), Value(157.0)}), Value(0.5)})})}; invoke(t210882, NM(236), SITE(134054), t210883, uint32_t(4)); }); });
(void)({ const Value t210884 = P14_88195; ({ const Value t210885[] = {m3_88203, Value(0.45), TX(1424), Value(0.7)}; invoke(t210884, NM(183), SITE(134055), t210885, uint32_t(4)); }); });
(void)({ const Value t210886 = P14_88195; ({ const Value t210887[] = {({ const Value t210888[] = {Value(33.0), Value(44.0), Value(0.9)}; call(G.el_3865, undefined, t210888, uint32_t(3)); }), TX(2531)}; invoke(t210886, NM(96), SITE(134056), t210887, uint32_t(2)); }); });
(void)({ const Value t210889 = P14_88195; ({ const Value t210890[] = {({ const Value t210891[] = {Value(33.0), Value(44.0), Value(0.9)}; call(G.el_3865, undefined, t210891, uint32_t(3)); }), Value(0.25), TX(1424), Value(0.7)}; invoke(t210889, NM(1804), SITE(134057), t210890, uint32_t(4)); }); });
(void)({ const Value t210892 = P14_88195; ({ const Value t210893[] = {TX(11892), listed({Value(168.0), Value(172.0), Value(174.0)})}; invoke(t210892, NM(96), SITE(134058), t210893, uint32_t(2)); }); });
(void)({ const Value t210894 = P14_88195; ({ const Value t210895[] = {TX(11892), Value(0.4), TX(1424), Value(0.7)}; invoke(t210894, NM(1804), SITE(134059), t210895, uint32_t(4)); }); });
(void)({ const Value t210896 = P14_88195; ({ const Value t210897[] = {({ const Value t210898[] = {Value(38.2), Value(39.4), Value(2.8), Value(17.4), Value(1.2)}; call(G.rr_3864, undefined, t210898, uint32_t(5)); }), TX(1424)}; invoke(t210896, NM(96), SITE(134060), t210897, uint32_t(2)); }); });
(void)({ const Value t210899 = P14_88195; ({ const Value t210900[] = {Value(0.0), Value(41.0), Value(46.0), Value(10.0)}; invoke(t210899, NM(573), SITE(134061), t210900, uint32_t(4)); }); });
return undefined;
}
// draw 126417
Value w15020(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88258 = c[0]; 
Value d_88259 = TX(11983);
(void)({ const Value t211275 = P14_88258; ({ const Value t211276[] = {d_88259, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t211275, NM(181), SITE(134210), t211276, uint32_t(2)); }); });
(void)({ const Value t211277 = P14_88258; ({ const Value t211278[] = {d_88259, Value((-16.0)), Value(6.6), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.35)})})}; invoke(t211277, NM(236), SITE(134211), t211278, uint32_t(4)); }); });
(void)({ const Value t211279 = P14_88258; ({ const Value t211280[] = {d_88259, Value(0.45), TX(1424), Value(0.85)}; invoke(t211279, NM(183), SITE(134212), t211280, uint32_t(4)); }); });
(void)({ const Value t211281 = P14_88258; ({ const Value t211282[] = {TX(11984), Value(0.35), TX(1424), Value(0.7)}; invoke(t211281, NM(183), SITE(134213), t211282, uint32_t(4)); }); });
(void)({ const Value t211283[] = {P14_88258, Value(19.3), Value(2.9), listed({Value(36.0), Value(37.0), Value(39.0)}), listed({Value(112.0), Value(114.0), Value(116.0)})}; call(G.rim3_3875, undefined, t211283, uint32_t(5)); });
(void)({ const Value t211284 = P14_88258; ({ const Value t211285[] = {({ const Value t211286[] = {Value(0.0), Value((-0.6)), Value(2.7)}; call(G.el_3865, undefined, t211286, uint32_t(3)); }), TX(1424)}; invoke(t211284, NM(181), SITE(134214), t211285, uint32_t(2)); }); });
(void)({ const Value t211287 = P14_88258; ({ const Value t211288[] = {({ const Value t211289[] = {Value(0.0), Value((-0.6)), Value(2.7)}; call(G.el_3865, undefined, t211289, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t211287, NM(183), SITE(134215), t211288, uint32_t(4)); }); });
return undefined;
}
// oct 126874
Value w15042(const Call& c) { (void)c;     Value x_88387 = c[0]; Value y_88388 = c[1]; Value w_88389 = c[2]; Value h4_88390 = c[3]; Value c2_88391 = c[4]; 
return glue({TX(1643), add(Value((num(x_88387) - (num(w_88389) / 2.0))), c2_88391), TX(1), Value((num(y_88388) - (num(h4_88390) / 2.0))), TX(2506), Value((num(w_88389) - (2.0 * num(c2_88391)))), TX(2552), c2_88391, TX(1), c2_88391, TX(2507), Value((num(h4_88390) - (2.0 * num(c2_88391)))), TX(2552), Value((-num(c2_88391))), TX(1), c2_88391, TX(2506), Value(((2.0 * num(c2_88391)) - num(w_88389))), TX(2552), Value((-num(c2_88391))), TX(1), Value((-num(c2_88391))), TX(2507), Value(((2.0 * num(c2_88391)) - num(h4_88390))), TX(2503)});
}
// rear 129040
Value w15120(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88948 = c[0]; 
(void)({ const Value t215889 = P14_88948; ({ const Value t215890[] = {({ const Value t215891[] = {Value((-62.0)), Value(19.0), Value(124.0), Value(22.0)}; call(G.box6_3784, undefined, t215891, uint32_t(4)); }), TX(1424)}; invoke(t215889, NM(181), SITE(135968), t215890, uint32_t(2)); }); });
(void)({ const Value t215892 = P14_88948; ({ const Value t215893[] = {Value(72.4), Value(31.4), Value(23.6)}; invoke(t215892, NM(539), SITE(135969), t215893, uint32_t(3)); }); });
(void)({ const Value t215894[] = {P14_88948, ({ const Value t215895[] = {G.E48r_3929}; call(G.half2_3779, undefined, t215895, uint32_t(1)); }), Value(173.5), Value(23.0), Value(124.4), Value(86.0)}; call(G.paint2_3786, undefined, t215894, uint32_t(6)); });
(void)({ const Value t215896[] = {P14_88948, ({ const Value t215897[] = {TX(12885)}; call(G.half2_3779, undefined, t215897, uint32_t(1)); }), ({ const Value t215898[] = {TX(12886)}; call(G.half2_3779, undefined, t215898, uint32_t(1)); }), Value(92.0), Value(117.0)}; call(G.pane5_3788, undefined, t215896, uint32_t(5)); });
for (Walk t215899(listed({Value((-30.0)), Value(30.0)})); t215899.next();) { Value x_88952 = t215899.now();
(void)({ const Value t215900 = P14_88948; ({ const Value t215901[] = {({ const Value t215902[] = {glue({Value((num(x_88952) - 9.0)), TX(12887), Value((num(x_88952) - 8.0)), TX(12888), Value((num(x_88952) - 4.6)), TX(12889), add(x_88952, Value(4.6)), TX(12889), add(x_88952, Value(8.0)), TX(12888), add(x_88952, Value(9.0)), TX(12890)})}; call(G.shut_3781, undefined, t215902, uint32_t(1)); }), listed({Value(13.0), Value(16.0), Value(18.0)}), Value(0.55)}; invoke(t215900, NM(96), SITE(135970), t215901, uint32_t(3)); }); });
}
for (Walk t215903(listed({Value(99.0), Value(103.0), Value(107.0), Value(111.0)})); t215903.next();) { Value y_88953 = t215903.now();
(void)({ const Value t215904 = P14_88948; ({ const Value t215905[] = {({ const Value t215906[] = {glue({TX(9426), add(y_88953, Value(0.5)), TX(197), Value((64.0 - ((num(y_88953) - 97.0) * 0.6))), TX(1), y_88953})}; call(G.arch2_3780, undefined, t215906, uint32_t(1)); }), Value(0.2), TX(2532), Value(0.3)}; invoke(t215904, NM(183), SITE(135971), t215905, uint32_t(4)); }); });
}
(void)({ const Value t215907 = P14_88948; ({ const Value t215908[] = {({ const Value t215909[] = {TX(12891)}; call(G.run4_3782, undefined, t215909, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.95)}; invoke(t215907, NM(183), SITE(135972), t215908, uint32_t(4)); }); });
(void)({ const Value t215910 = P14_88948; ({ const Value t215911[] = {({ const Value t215912[] = {Value((-33.0)), Value(96.8), Value(1.6), Value(1.2)}; call(G.ov2_3783, undefined, t215912, uint32_t(4)); }), TX(1424)}; invoke(t215910, NM(181), SITE(135973), t215911, uint32_t(2)); }); });
Value B12_88949 = ({ const Value t215913[] = {TX(12892)}; call(G.half2_3779, undefined, t215913, uint32_t(1)); });
(void)({ const Value t215914 = P14_88948; ({ const Value t215915[] = {B12_88949, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t215914, NM(181), SITE(135974), t215915, uint32_t(2)); }); });
(void)({ const Value t215916 = P14_88948; ({ const Value t215917[] = {B12_88949, Value(88.0), Value(98.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.5), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.9)})})}; invoke(t215916, NM(236), SITE(135975), t215917, uint32_t(4)); }); });
(void)({ const Value t215918 = P14_88948; ({ const Value t215919[] = {({ const Value t215920[] = {TX(12893)}; call(G.arch2_3780, undefined, t215920, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.7)}; invoke(t215918, NM(183), SITE(135976), t215919, uint32_t(4)); }); });
(void)({ const Value t215921 = P14_88948; ({ const Value t215922[] = {({ const Value t215923[] = {TX(12894)}; call(G.half2_3779, undefined, t215923, uint32_t(1)); }), Value(81.0), Value(90.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.5), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t215921, NM(236), SITE(135977), t215922, uint32_t(4)); }); });
(void)({ const Value t215924 = P14_88948; ({ const Value t215925[] = {({ const Value t215926[] = {TX(12895)}; call(G.arch2_3780, undefined, t215926, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t215924, NM(183), SITE(135978), t215925, uint32_t(4)); }); });
(void)({ const Value t215927 = P14_88948; ({ const Value t215928[] = {TX(12896), Value(0.4), TX(2505), Value(0.7)}; invoke(t215927, NM(1804), SITE(135979), t215928, uint32_t(4)); }); });
(void)({ const Value t215929 = P14_88948; ({ const Value t215930[] = {({ const Value t215931[] = {TX(12897)}; call(G.run4_3782, undefined, t215931, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.35)}; invoke(t215929, NM(1804), SITE(135980), t215930, uint32_t(4)); }); });
(void)({ const Value t215932 = P14_88948; ({ const Value t215933[] = {({ const Value t215934[] = {Value(0.0), Value(84.4), Value(1.2)}; call(G.ov2_3783, undefined, t215934, uint32_t(3)); }), TX(1424), Value(0.8)}; invoke(t215932, NM(181), SITE(135981), t215933, uint32_t(3)); }); });
Value L3_88950 = ({ const Value t215935[] = {TX(12898)}; call(G.shut_3781, undefined, t215935, uint32_t(1)); });
(void)({ const Value t215936 = P14_88948; ({ const Value t215937[] = {L3_88950, listed({Value(18.0), Value(18.0), Value(19.0)})}; invoke(t215936, NM(96), SITE(135982), t215937, uint32_t(2)); }); });
(void)({ const Value t215938 = P14_88948; ({ const Value t215939[] = {TX(160), ({ const Value t215940[] = {Value(32.0), Value(68.0), Value(11.6), Value(7.0)}; call(G.box6_3784, undefined, t215940, uint32_t(4)); }), listed({Value(168.0), Value(24.0), Value(27.0)})}; invoke(t215938, NM(257), SITE(135983), t215939, uint32_t(3)); }); });
(void)({ const Value t215941 = P14_88948; ({ const Value t215942[] = {TX(2524), ({ const Value t215943[] = {Value(44.6), Value(68.0), Value(11.0), Value(7.0)}; call(G.box6_3784, undefined, t215943, uint32_t(4)); }), listed({Value(212.0), Value(214.0), Value(212.0)})}; invoke(t215941, NM(257), SITE(135984), t215942, uint32_t(3)); }); });
(void)({ const Value t215944 = P14_88948; ({ const Value t215945[] = {TX(1857), ({ const Value t215946[] = {TX(12899)}; call(G.shut_3781, undefined, t215946, uint32_t(1)); }), listed({Value(218.0), Value(112.0), Value(36.0)})}; invoke(t215944, NM(257), SITE(135985), t215945, uint32_t(3)); }); });
(void)({ const Value t215947 = P14_88948; ({ const Value t215948[] = {TX(46), ({ const Value t215949[] = {Value(32.0), Value(60.2), Value(11.6), Value(6.9)}; call(G.box6_3784, undefined, t215949, uint32_t(4)); }), listed({Value(160.0), Value(22.0), Value(25.0)})}; invoke(t215947, NM(257), SITE(135986), t215948, uint32_t(3)); }); });
(void)({ const Value t215950 = P14_88948; ({ const Value t215951[] = {TX(46), ({ const Value t215952[] = {Value(44.6), Value(60.2), Value(11.0), Value(6.9)}; call(G.box6_3784, undefined, t215952, uint32_t(4)); }), listed({Value(160.0), Value(22.0), Value(25.0)})}; invoke(t215950, NM(257), SITE(135987), t215951, uint32_t(3)); }); });
(void)({ const Value t215953 = P14_88948; ({ const Value t215954[] = {TX(160), ({ const Value t215955[] = {TX(12900)}; call(G.shut_3781, undefined, t215955, uint32_t(1)); }), listed({Value(168.0), Value(24.0), Value(27.0)})}; invoke(t215953, NM(257), SITE(135988), t215954, uint32_t(3)); }); });
(void)({ const Value t215956 = P14_88948; ({ const Value t215957[] = {L3_88950, Value(59.0), Value(76.0), listed({listed({Value(0.0), TX(1424), Value(0.26)}), listed({Value(0.55), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t215956, NM(1805), SITE(135989), t215957, uint32_t(4)); }); });
{ double y_88954 = 61.6;
for (; (y_88954 < 75.0); (void)(y_88954 = (y_88954 + 1.7))) {
(void)({ const Value t215959 = P14_88948; ({ const Value t215960[] = {glue({TX(12496), Value(y_88954), TX(12901)}), Value(0.18), TX(1424), Value(0.35)}; invoke(t215959, NM(1804), SITE(135990), t215960, uint32_t(4)); }); });
} }
(void)({ const Value t215961 = P14_88948; ({ const Value t215962[] = {Value(0.0), Value(66.6), Value(52.0), Value(11.0)}; invoke(t215961, NM(573), SITE(135991), t215962, uint32_t(4)); }); });
for (Walk t215963(listed({Value(51.4), Value(53.4), Value(55.4)})); t215963.next();) { Value y_88955 = t215963.now();
(void)({ const Value t215964 = P14_88948; ({ const Value t215965[] = {({ const Value t215966[] = {glue({TX(9426), y_88955, TX(12902), y_88955})}; call(G.arch2_3780, undefined, t215966, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.6)}; invoke(t215964, NM(183), SITE(135992), t215965, uint32_t(4)); }); });
}
(void)({ const Value t215967 = P14_88948; ({ const Value t215968[] = {({ const Value t215969[] = {TX(12903)}; call(G.half2_3779, undefined, t215969, uint32_t(1)); }), Value(49.0), Value(58.0), listed({listed({Value(0.0), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.0)})})}; invoke(t215967, NM(236), SITE(135993), t215968, uint32_t(4)); }); });
Value R3_88951 = ({ const Value t215970[] = {TX(12904)}; call(G.half2_3779, undefined, t215970, uint32_t(1)); });
(void)({ const Value t215971 = P14_88948; ({ const Value t215972[] = {R3_88951, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t215971, NM(181), SITE(135994), t215972, uint32_t(2)); }); });
(void)({ const Value t215973 = P14_88948; ({ const Value t215974[] = {R3_88951, Value(41.0), Value(48.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.7), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.9)})})}; invoke(t215973, NM(236), SITE(135995), t215974, uint32_t(4)); }); });
(void)({ const Value t215975 = P14_88948; ({ const Value t215976[] = {({ const Value t215977[] = {TX(12905)}; call(G.half2_3779, undefined, t215977, uint32_t(1)); }), Value(36.0), Value(41.4), listed({listed({Value(0.0), TX(1416), Value(0.35)}), listed({Value(1.0), TX(1416), Value(0.55)})})}; invoke(t215975, NM(236), SITE(135996), t215976, uint32_t(4)); }); });
(void)({ const Value t215978 = P14_88948; ({ const Value t215979[] = {({ const Value t215980[] = {TX(12906)}; call(G.half2_3779, undefined, t215980, uint32_t(1)); }), TX(1424)}; invoke(t215978, NM(181), SITE(135997), t215979, uint32_t(2)); }); });
(void)({ const Value t215981 = P14_88948; ({ const Value t215982[] = {({ const Value t215983[] = {TX(12907)}; call(G.half2_3779, undefined, t215983, uint32_t(1)); }), Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.7), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t215981, NM(236), SITE(135998), t215982, uint32_t(4)); }); });
(void)({ const Value t215984 = P14_88948; ({ const Value t215985[] = {({ const Value t215986[] = {TX(12908)}; call(G.run4_3782, undefined, t215986, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t215984, NM(1804), SITE(135999), t215985, uint32_t(4)); }); });
(void)({ const Value t215987 = P14_88948; ({ const Value t215988[] = {({ const Value t215989[] = {TX(12909)}; call(G.shut_3781, undefined, t215989, uint32_t(1)); }), TX(1424)}; invoke(t215987, NM(181), SITE(136000), t215988, uint32_t(2)); }); });
(void)({ const Value t215990 = P14_88948; ({ const Value t215991[] = {Value((-35.6)), Value(24.4), Value(5.2), Value(4.6), Value(false)}; invoke(t215990, NM(743), SITE(136001), t215991, uint32_t(5)); }); });
(void)({ const Value t215992 = P14_88948; ({ const Value t215993[] = {({ const Value t215994[] = {TX(12910)}; call(G.run4_3782, undefined, t215994, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.6)}; invoke(t215992, NM(1804), SITE(136002), t215993, uint32_t(4)); }); });
return undefined;
}
// draw 130626
Value w15205(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89501 = c[0]; Value L3_89502 = c[1]; Value X_89503 = c[2]; 
const Value t218941 = listOf(({ const Value t218940[] = {P14_89501, L3_89502, X_89503, made(SHAPE(2086), {Value(0.93), Value(0.95), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap2_3953, undefined, t218940, uint32_t(4)); })); Value x_89504 = element(t218941, 0.0); Value y_89505 = element(t218941, 1.0);
(void)({ const Value t218942[] = {P14_89501, ({ const Value t218943[] = {Value((num(x_89504) * 0.66)), Value(0.0), Value((num(x_89504) * 0.44)), y_89505}; call(G.between4_3964, undefined, t218943, uint32_t(4)); }), Value(0.0), y_89505, Value(0.07)}; call(G.raise_3956, undefined, t218942, uint32_t(5)); });
(void)({ const Value t218944[] = {P14_89501, ({ const Value t218945[] = {Value((num(x_89504) * 0.66)), Value(0.0), Value((num(x_89504) * 0.44)), y_89505}; call(G.two5_3962, undefined, t218945, uint32_t(4)); }), Value(0.36)}; call(G.fold_3955, undefined, t218944, uint32_t(3)); });
(void)({ const Value t218946[] = {P14_89501, Value((num(x_89504) * 0.34)), Value((num(L3_89502) * 0.38))}; call(G.jets_3961, undefined, t218946, uint32_t(3)); });
return undefined;
}
// draw 130767
Value w15222(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89597 = c[0]; Value L3_89598 = c[1]; Value X_89599 = c[2]; 
const Value t219163 = listOf(({ const Value t219162[] = {P14_89597, L3_89598, X_89599, made(SHAPE(2086), {Value(0.84), Value(0.62), Value(9.0), Value(16.0), Value(6.0)})}; call(G.gap2_3953, undefined, t219162, uint32_t(4)); })); Value x_89600 = element(t219163, 0.0); Value y_89601 = element(t219163, 1.0);
(void)({ const Value t219164[] = {P14_89597, ({ const Value t219165[] = {Value((num(x_89600) * 0.92)), Value(0.0), Value((num(x_89600) * 0.52)), Value((num(y_89601) - 2.0)), Value(4.0)}; call(G.between4_3964, undefined, t219165, uint32_t(5)); }), Value(0.0), y_89601, Value(0.08)}; call(G.raise_3956, undefined, t219164, uint32_t(5)); });
(void)({ const Value t219166[] = {P14_89597, ({ const Value t219167[] = {Value((num(x_89600) * 0.92)), Value(0.0), Value((num(x_89600) * 0.52)), Value((num(y_89601) - 2.0)), Value(4.0)}; call(G.two5_3962, undefined, t219167, uint32_t(5)); }), Value(0.34), Value(1.6)}; call(G.fold_3955, undefined, t219166, uint32_t(4)); });
(void)({ const Value t219168[] = {P14_89597, Value((num(x_89600) * 1.18)), Value((num(x_89600) * 1.3)), Value(0.0), add(L3_89598, Value(20.0)), Value(3.0), Value(26.0), made(SHAPE(2082), {Value(3.0)})}; call(G.wing2_3951, undefined, t219168, uint32_t(8)); });
for (Walk t219169(listed({Value((-1.0)), Value(1.0)})); t219169.next();) { Value s2_89602 = t219169.now();
(void)({ const Value t219170[] = {P14_89597, listed({listed({Value(((num(s2_89602) * num(x_89600)) * 0.34)), Value((num(L3_89598) * 0.13))}), listed({Value(((num(s2_89602) * num(x_89600)) * 0.74)), Value((num(L3_89598) * 0.08))}), listed({Value(((num(s2_89602) * num(x_89600)) * 0.8)), Value((num(L3_89598) * 0.13))}), listed({Value(((num(s2_89602) * num(x_89600)) * 0.46)), Value((num(L3_89598) * 0.2))})}), made(SHAPE(2090), {Value(1.0), Value(2.0)})}; call(G.hole3_3957, undefined, t219170, uint32_t(3)); });
}
return undefined;
}
// THROW 132815
Value w15469(const Call& c) { (void)c;     Value attr_90824 = c[0]; Value body3_90825 = c[1]; Value cut3_90826 = c[2]; 
return listed({glue({TX(13404), attr_90824, TX(13410), body3_90825, TX(13411)}), glue({TX(13412), cut3_90826, TX(13413)})});
}
// O2 134224
Value f15580(Value q2_91540, Value ex_91483, Value ey_91484, Value ez_91485) { 
return listed({Value((num(get(q2_91540, NM(7), SITE(141186))) - num(ex_91483))), Value((num(get(q2_91540, NM(8), SITE(141187))) - num(ey_91484))), Value((num(get(q2_91540, NM(108), SITE(141188))) - num(ez_91485)))});
}
Value w15580(const Call& c) { (void)c; const Value ex_91483 = c.fn->held_()[0]; const Value ey_91484 = c.fn->held_()[1]; const Value ez_91485 = c.fn->held_()[2]; return Value(f15580(c[0], ex_91483, ey_91484, ez_91485)); }
// twice 134322
Value f15593(Value f4_91573, bool glowing_91523, Value g_91461) { 
if (!glowing_91523) {
{
(void)({ const Value t224224[] = {Value(0.0)}; call(f4_91573, undefined, t224224, uint32_t(1)); });
return undefined;
}
}
(void)({ const Value t224225[] = {Value(1.0)}; call(f4_91573, undefined, t224225, uint32_t(1)); });
(void)({ const Value t224226 = g_91461; ({ const Value t224227[] = {Value(false)}; invoke(t224226, NM(1674), SITE(141212), t224227, uint32_t(1)); }); });
(void)({ const Value t224228[] = {Value(2.0)}; call(f4_91573, undefined, t224228, uint32_t(1)); });
(void)({ const Value t224229 = g_91461; ({ const Value t224230[] = {Value(true)}; invoke(t224229, NM(1674), SITE(141213), t224230, uint32_t(1)); }); });
return undefined;
}
// l 134904
Value w15663(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_91967 = c[0]; Value t225099 = c[1]; if (t225099.undef()) t225099 = Value(0.4); Value w_91968 = t225099; Value t225100 = c[2]; if (t225100.undef()) t225100 = TX(1424); Value col_91969 = t225100; Value t225101 = c[3]; if (t225101.undef()) t225101 = Value(0.8); Value a2_91970 = t225101; Value t225102 = c[4]; if (t225102.undef()) t225102 = Value(0.0); Value o_91971 = t225102; 
(void)({ const Value t225103 = get(self, NM(633), SITE(141934)); ({ const Value t225104[] = {({ const Value t225105 = self; ({ const Value t225106[] = {t_91967, Value(false), o_91971}; invoke(t225105, NM(217), SITE(141935), t225106, uint32_t(3)); }); }), w_91968, col_91969, a2_91970}; invoke(t225103, NM(183), SITE(141936), t225104, uint32_t(4)); }); });
return undefined;
}
// door 135533
Value w15721(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92236 = c[0]; 
(void)({ const Value t225992 = D9_92236; ({ const Value t225993[] = {TX(13515), Value(0.45), TX(1424), Value(0.6)}; invoke(t225992, NM(183), SITE(142399), t225993, uint32_t(4)); }); });
(void)({ const Value t225994 = D9_92236; ({ const Value t225995[] = {({ const Value t225996 = D9_92236; ({ const Value t225997[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t225996, NM(15), SITE(142400), t225997, uint32_t(3)); }); }), TX(1424)}; invoke(t225994, NM(181), SITE(142401), t225995, uint32_t(2)); }); });
(void)({ const Value t225998 = D9_92236; ({ const Value t225999[] = {({ const Value t226000 = D9_92236; ({ const Value t226001[] = {Value(4.2), Value(10.6), Value(1.9)}; invoke(t226000, NM(15), SITE(142402), t226001, uint32_t(3)); }); }), Value(0.3), listed({Value(122.0), Value(124.0), Value(125.0)}), Value(0.6)}; invoke(t225998, NM(47), SITE(142403), t225999, uint32_t(4)); }); });
(void)({ const Value t226002[] = {D9_92236, Value(8.0), Value(8.4), listed({Value(90.0), Value(94.0), Value(96.0)})}; call(G.opener_4132, undefined, t226002, uint32_t(4)); });
Value I2_92237 = TX(13536);
(void)({ const Value t226003 = D9_92236; ({ const Value t226004[] = {I2_92237, listed({Value(86.0), Value(90.0), Value(96.0)})}; invoke(t226003, NM(181), SITE(142404), t226004, uint32_t(2)); }); });
(void)({ const Value t226005 = D9_92236; ({ const Value t226006[] = {I2_92237, listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.12)})})}; invoke(t226005, NM(236), SITE(142405), t226006, uint32_t(2)); }); });
(void)({ const Value t226007 = D9_92236; ({ const Value t226008[] = {I2_92237, Value(0.4), TX(1424), Value(0.7)}; invoke(t226007, NM(47), SITE(142406), t226008, uint32_t(4)); }); });
(void)({ const Value t226009 = D9_92236; ({ const Value t226010[] = {TX(13537), listed({Value(48.0), Value(50.0), Value(51.0)}), Value(1.0), Value(5.0)}; invoke(t226009, NM(181), SITE(142407), t226010, uint32_t(4)); }); });
(void)({ const Value t226011 = D9_92236; ({ const Value t226012[] = {TX(13538), Value(0.6), listed({Value(128.0), Value(130.0), Value(131.0)}), Value(0.5), Value(5.0)}; invoke(t226011, NM(183), SITE(142408), t226012, uint32_t(5)); }); });
(void)({ const Value t226013 = D9_92236; ({ const Value t226014[] = {({ const Value t226015 = D9_92236; ({ const Value t226016[] = {Value(28.0), Value(21.0), Value(40.0), Value(23.4), Value(1.0)}; invoke(t226015, NM(82), SITE(142409), t226016, uint32_t(5)); }); }), TX(1424), Value(0.85), Value(5.4)}; invoke(t226013, NM(181), SITE(142410), t226014, uint32_t(4)); }); });
(void)({ const Value t226017[] = {D9_92236, Value(8.0), Value(34.0), Value(6.4), listed({Value(34.0), Value(35.0), Value(36.0)})}; call(G.speaker2_4131, undefined, t226017, uint32_t(5)); });
return undefined;
}
// function 136665
Value w15807(const Call& c) { Globals& G = *now_; (void)c;     Value n3_92499 = c[0]; 
return Value(Jround(num(({ const Value t227363[] = {n3_92499, Value(0.0), Value(255.0)}; call(G.clamp14_4148, undefined, t227363, uint32_t(3)); }))));
}
// function 136828
Value w15824(const Call& c) { (void)c;   Box* q2_92584 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value box10_92583 = c.fn->held_()[1]; const Value C5_92586 = c.fn->held_()[2]; const double mid5_92588 = num(c.fn->held_()[3]);  Value c2_92628 = c[0]; 
return Value(((equal(get(c2_92628, NM(135), SITE(143634)), TX(6352)) && ({ Value t227882 = ({ Value t227881 = get(q2_92584->v, NM(607), SITE(143635)); add(t227881, Value(({ double t227880 = ({ Value t227879 = get(c2_92628, NM(126), SITE(143636)); (num(t227879) - num(get(c2_92628, NM(8), SITE(143637)))); }); (t227880 * num(get(q2_92584->v, NM(135), SITE(143638)))); }))); }); less(t227882, Value((num(get(box10_92583, NM(182), SITE(143639))) - 124.0)), 1); })) && (equal(get(C5_92586, NM(84), SITE(143648)), TX(9)) ? ({ double t227885 = (mid5_92588 + ({ double t227884 = ({ Value t227883 = get(c2_92628, NM(7), SITE(143640)); (num(t227883) - num(get(c2_92628, NM(126), SITE(143641)))); }); (t227884 * num(get(q2_92584->v, NM(135), SITE(143642)))); })); (t227885 < (num(get(box10_92583, NM(4), SITE(143643))) * 0.44)); }) : ({ double t227888 = (mid5_92588 + ({ Value t227887 = ({ Value t227886 = get(c2_92628, NM(7), SITE(143644)); add(t227886, get(c2_92628, NM(126), SITE(143645))); }); (num(t227887) * num(get(q2_92584->v, NM(135), SITE(143646)))); })); (t227888 > (num(get(box10_92583, NM(4), SITE(143647))) * 0.56)); }))));
}
// after 138715
Value w15974(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_93273 = c[0]; Value t229445 = c[1]; if (t229445.undef()) t229445 = get(self, NM(939), SITE(144761)); Value t_93274 = t229445; Value t229446 = c[2]; if (t229446.undef()) t229446 = Value(false); Value hot3_93275 = t229446; 
Value g_93276 = get(self, NM(3158), SITE(144762)); Value c2_93277 = get(self, NM(1981), SITE(144763)); Value X_93278 = (truthy(c2_93277) ? Value(({ double t229449 = ({ Value t229448 = ({ Value t229447 = get(self, NM(532), SITE(144764)); add(t229447, get(c2_93277, NM(270), SITE(144765))); }); (num(t229448) - num(get(c2_93277, NM(533), SITE(144766)))); }); (t229449 - num(get(g_93276, NM(532), SITE(144767)))); })) : get(self, NM(222), SITE(144768))); double nose_93279 = ({ Value t229450 = add(X_93278, get(g_93276, NM(532), SITE(144769))); (num(t229450) - num((truthy(c2_93277) ? get(c2_93277, NM(1828), SITE(144770)) : Value(0.0)))); }); bool sober_93280 = less(get(self, NM(422), SITE(144771)), Value(2.0), 0); double home2_93281 = (num(add(X_93278, get(g_93276, NM(534), SITE(144772)))) - 60.0); Value eng_93282 = add(X_93278, get(get(self, NM(128), SITE(144773)), NM(1915), SITE(144774))); bool front6_93283 = (({ Value t229451 = get(get(self, NM(128), SITE(144775)), NM(1915), SITE(144776)); less(t229451, Value((num(get(self, NM(1118), SITE(144777))) * 0.45)), 1); }) && !equal(get(self, NM(56), SITE(144778)), TX(8795))); bool modern2_93284 = ({ Value t229452 = get(self, NM(395), SITE(144779)); less(t229452, Value(G.PHONE_4217), 3); }); Value off3_93285 = (truthy(get(self, NM(872), SITE(144782))) ? listed({({ const Value t229453[] = {({ const Value t229454 = get(self, NM(3157), SITE(144780)); !t229454.none() ? t229454 : Value((num(add(X_93278, get(g_93276, NM(534), SITE(144781)))) - 1.2)); })}; call(G.walk2_4256, undefined, t229453, uint32_t(1)); }), ({ const Value t229455[] = {TX(13726), Value(0.9)}; call(G.act_4260, undefined, t229455, uint32_t(2)); }), ({ const Value t229456[] = {TX(623)}; call(G.has5_4263, undefined, t229456, uint32_t(1)); }), ({ const Value t229457[] = {Value(20.0), Value(0.5)}; call(G.turn4_4259, undefined, t229457, uint32_t(2)); }), ({ const Value t229458[] = {TX(621), Value(10000.0)}; call(G.act_4260, undefined, t229458, uint32_t(2)); })}) : listed({({ const Value t229459[] = {Value(home2_93281)}; call(G.walk2_4256, undefined, t229459, uint32_t(1)); })})); bool plane2_93287 = equal(get(self, NM(56), SITE(144783)), TX(8795));
Value helm_93288 = listed({({ const Value t229460[] = {TX(13727), Value(1.3)}; call(G.act_4260, undefined, t229460, uint32_t(2)); }), ({ const Value t229461[] = {Value(function(w15976, "", 1, {}, 2))}; call(G.call2_4261, undefined, t229461, uint32_t(1)); })}); Value bye_93289 = listed({f15975(90.0), (less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? ({ const Value t229462[] = {TX(13728), Value(2.2)}; call(G.act_4260, undefined, t229462, uint32_t(2)); }) : ({ const Value t229463[] = {TX(959), Value(2.4)}; call(G.act_4260, undefined, t229463, uint32_t(2)); })), f15975(180.0)}); Value kick_93291 = listed({({ const Value t229464[] = {Value(((num(X_93278) - num(get(g_93276, NM(126), SITE(144784)))) - 0.42))}; call(G.walk2_4256, undefined, t229464, uint32_t(1)); }), f15975(0.0)});
if (truthy(({ const Value t229467 = ({ const Value t229466 = ({ const bool t229465 = equal(get(self, NM(56), SITE(144785)), TX(1226)); !t229465 ? Value(t229465) : c2_93277; }); !truthy(t229466) ? t229466 : get(c2_93277, NM(1947), SITE(144786)); }); !truthy(t229467) ? t229467 : Value(!truthy(hot3_93275)); }))) {
{
Value head6_93295 = listed({({ const Value t229468[] = {add(X_93278, Value(1.1))}; call(G.walk2_4256, undefined, t229468, uint32_t(1)); })}); Value n3_93296 = (sober_93280 ? TX(178) : ({ const Value t229469 = self; ({ const Value t229470[] = {TX(943), listed({listed({Value(4.0), TX(178)}), listed({Value(2.0), TX(792)}), listed({Value(2.0), TX(13729)}), listed({Value(2.0), TX(2620)}), listed({Value(1.0), TX(908)}), listed({Value((modern2_93284 ? 1.5 : 0.0)), TX(59)})})}; invoke(t229469, NM(919), SITE(144787), t229470, uint32_t(2)); }); }));
return ({ const Value t229487 = element(made(SHAPE(2202), {({ Arr* t229471 = array(4); spread(t229471, head6_93295); t229471->push(({ const Value t229472[] = {TX(178), Value(2.0)}; call(G.act_4260, undefined, t229472, uint32_t(2)); })); t229471->push(({ const Value t229473[] = {TX(988), Value(1.6)}; call(G.act_4260, undefined, t229473, uint32_t(2)); })); spread(t229471, bye_93289); Value{t229471}; }), ({ Arr* t229474 = array(5); spread(t229474, head6_93295); t229474->push(({ const Value t229475[] = {TX(178), Value(1.4)}; call(G.act_4260, undefined, t229475, uint32_t(2)); })); t229474->push(f15975(90.0)); t229474->push(({ const Value t229476[] = {TX(792), Value(1.3)}; call(G.act_4260, undefined, t229476, uint32_t(2)); })); t229474->push(f15975(180.0)); Value{t229474}; }), ({ Arr* t229477 = array(4); spread(t229477, head6_93295); t229477->push(({ const Value t229478[] = {TX(1115), Value(1.8)}; call(G.act_4260, undefined, t229478, uint32_t(2)); })); t229477->push(({ const Value t229479[] = {TX(61), Value(0.5)}; call(G.act_4260, undefined, t229479, uint32_t(2)); })); spread(t229477, bye_93289); Value{t229477}; }), ({ Arr* t229480 = array(6); spread(t229480, head6_93295); spread(t229480, helm_93288); t229480->push(({ const Value t229481[] = {TX(61), Value(1.0)}; call(G.act_4260, undefined, t229481, uint32_t(2)); })); t229480->push(f15975(90.0)); t229480->push(({ const Value t229482[] = {TX(959), Value(2.0)}; call(G.act_4260, undefined, t229482, uint32_t(2)); })); t229480->push(f15975(180.0)); Value{t229480}; }), listed({f15975(90.0), ({ const Value t229483[] = {TX(13728), Value(1.8)}; call(G.act_4260, undefined, t229483, uint32_t(2)); }), ({ const Value t229484[] = {TX(908), Value(1.9)}; call(G.act_4260, undefined, t229484, uint32_t(2)); }), f15975(180.0)}), ({ Arr* t229485 = array(3); spread(t229485, head6_93295); t229485->push(({ const Value t229486[] = {TX(178), Value(1.4)}; call(G.act_4260, undefined, t229486, uint32_t(2)); })); spread(t229485, f15977(5.0)); Value{t229485}; })}), n3_93296); ({ const Value t229488[] = {off3_93285}; invoke(t229487, NM(386), SITE(144788), t229488, uint32_t(1)); }); });
}
}
if (truthy(hot3_93275)) {
{
Value n3_93297 = (sober_93280 ? TX(13730) : ({ const Value t229489 = self; ({ const Value t229490[] = {TX(4984), listed({listed({Value(3.0), TX(13730)}), listed({Value(2.0), TX(13731)}), listed({Value(2.0), TX(13732)}), listed({Value(1.0), TX(974)})})}; invoke(t229489, NM(919), SITE(144789), t229490, uint32_t(2)); }); }));
return ({ Arr* t229491 = array(5); t229491->push(({ const Value t229492[] = {Value((truthy(get(self, NM(872), SITE(144792))) ? (num(add(X_93278, get(g_93276, NM(534), SITE(144790)))) - 1.5) : ({ Value t229494 = add(X_93278, get(g_93276, NM(534), SITE(144791))); (num(t229494) - num(({ const Value t229493[] = {Value(5.5), Value(7.5)}; call(G.between3_3466, undefined, t229493, uint32_t(2)); }))); }))), Value(4.0)}; call(G.run5_4258, undefined, t229492, uint32_t(2)); })); t229491->push(({ const Value t229495[] = {Value(0.0), Value(0.5)}; call(G.turn4_4259, undefined, t229495, uint32_t(2)); })); spread(t229491, element(made(SHAPE(2203), {listed({({ const Value t229496[] = {TX(178), Value(3.0)}; call(G.act_4260, undefined, t229496, uint32_t(2)); }), ({ const Value t229497[] = {TX(988), Value(2.0)}; call(G.act_4260, undefined, t229497, uint32_t(2)); }), ({ const Value t229498[] = {TX(13733), Value(6.0)}; call(G.act_4260, undefined, t229498, uint32_t(2)); })}), listed({({ const Value t229499[] = {TX(13731), Value(4.0)}; call(G.act_4260, undefined, t229499, uint32_t(2)); }), ({ const Value t229500[] = {TX(792), Value(1.4)}; call(G.act_4260, undefined, t229500, uint32_t(2)); }), ({ const Value t229501[] = {TX(13733), Value(4.0)}; call(G.act_4260, undefined, t229501, uint32_t(2)); })}), listed({({ const Value t229502[] = {TX(13732), Value(3.4)}; call(G.act_4260, undefined, t229502, uint32_t(2)); }), ({ const Value t229503[] = {TX(178), Value(5.0)}; call(G.act_4260, undefined, t229503, uint32_t(2)); })}), listed({({ const Value t229504[] = {TX(178), Value(8.0)}; call(G.act_4260, undefined, t229504, uint32_t(2)); }), ({ const Value t229505[] = {TX(974), Value(2.4)}; call(G.act_4260, undefined, t229505, uint32_t(2)); }), ({ const Value t229506[] = {TX(61), Value(1.0)}; call(G.act_4260, undefined, t229506, uint32_t(2)); })})}), n3_93297)); spread(t229491, bye_93289); spread(t229491, off3_93285); Value{t229491}; });
}
}
if (truthy(c2_93277)) {
{
Value n3_93298 = (sober_93280 ? TX(13734) : ({ const Value t229507 = self; ({ const Value t229508[] = {add(TX(8450), get(c2_93277, NM(1947), SITE(144793))), (truthy(get(c2_93277, NM(1947), SITE(144796))) ? listed({listed({Value(4.0), TX(13734)}), listed({Value(2.0), TX(792)}), listed({Value(2.0), TX(1115)}), listed({Value(2.0), TX(765)}), listed({Value(2.0), TX(2620)}), listed({Value(1.0), TX(13729)}), listed({Value(1.4), TX(13731)}), listed({Value((modern2_93284 ? 2.0 : 0.0)), TX(59)}), listed({Value(0.6), TX(908)}), listed({Value(((less(get(c2_93277, NM(1307), SITE(144794)), Value(0.35), 1) && equal(get(self, NM(56), SITE(144795)), TX(2525))) ? 2.5 : 0.0)), TX(1405)})}) : listed({listed({Value(3.0), TX(13735)}), listed({Value(3.0), TX(13734)}), listed({Value(1.0), TX(13729)}), listed({Value(2.0), TX(792)}), listed({Value(1.0), TX(908)})}))}; invoke(t229507, NM(919), SITE(144797), t229508, uint32_t(2)); }); })); Value to_93299 = ({ const Value t229509[] = {Value((nose_93279 - (plane2_93287 ? 1.9 : 0.75)))}; call(G.walk2_4256, undefined, t229509, uint32_t(1)); });
return ({ const Value t229541 = element(made(SHAPE(2204), {({ Arr* t229510 = array(4); t229510->push(to_93299); t229510->push(({ const Value t229511[] = {TX(178), Value(2.0)}; call(G.act_4260, undefined, t229511, uint32_t(2)); })); t229510->push(({ const Value t229512[] = {TX(988), Value(1.8)}; call(G.act_4260, undefined, t229512, uint32_t(2)); })); spread(t229510, bye_93289); Value{t229510}; }), listed({to_93299, ({ const Value t229513[] = {TX(1115), Value(1.8)}; call(G.act_4260, undefined, t229513, uint32_t(2)); }), ({ const Value t229514[] = {TX(61), Value(0.4)}; call(G.act_4260, undefined, t229514, uint32_t(2)); }), f15975(90.0), ({ const Value t229515[] = {TX(816), Value(1.4)}; call(G.act_4260, undefined, t229515, uint32_t(2)); }), f15975(180.0)}), listed({to_93299, ({ const Value t229516[] = {TX(178), Value(1.5)}; call(G.act_4260, undefined, t229516, uint32_t(2)); }), f15975(90.0), ({ const Value t229517[] = {TX(792), Value(1.4)}; call(G.act_4260, undefined, t229517, uint32_t(2)); }), f15975(180.0)}), ({ Arr* t229518 = array(4); t229518->push(to_93299); t229518->push(({ const Value t229519[] = {TX(1115), Value(2.2)}; call(G.act_4260, undefined, t229519, uint32_t(2)); })); t229518->push(({ const Value t229520[] = {TX(13725), Value(2.0)}; call(G.act_4260, undefined, t229520, uint32_t(2)); })); spread(t229518, bye_93289); Value{t229518}; }), ({ Arr* t229521 = array(5); spread(t229521, kick_93291); t229521->push(({ const Value t229522[] = {TX(178), Value(1.2)}; call(G.act_4260, undefined, t229522, uint32_t(2)); })); t229521->push(({ const Value t229523[] = {TX(765), Value(1.05)}; call(G.act_4260, undefined, t229523, uint32_t(2)); })); t229521->push((less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? ({ const Value t229524[] = {TX(1292), Value(1.6)}; call(G.act_4260, undefined, t229524, uint32_t(2)); }) : ({ const Value t229525[] = {TX(13733), Value(1.6)}; call(G.act_4260, undefined, t229525, uint32_t(2)); }))); t229521->push(f15975(180.0)); Value{t229521}; }), ({ Arr* t229526 = array(6); t229526->push(to_93299); spread(t229526, helm_93288); t229526->push(({ const Value t229527[] = {TX(61), Value(1.4)}; call(G.act_4260, undefined, t229527, uint32_t(2)); })); t229526->push(f15975(90.0)); t229526->push(({ const Value t229528[] = {TX(959), Value(1.8)}; call(G.act_4260, undefined, t229528, uint32_t(2)); })); t229526->push(f15975(180.0)); Value{t229526}; }), ({ Arr* t229529 = array(4); t229529->push(to_93299); t229529->push(({ const Value t229530[] = {TX(13729), Value(2.4)}; call(G.act_4260, undefined, t229530, uint32_t(2)); })); t229529->push(({ const Value t229531[] = {TX(61), Value(0.4)}; call(G.act_4260, undefined, t229531, uint32_t(2)); })); spread(t229529, bye_93289); Value{t229529}; }), listed({to_93299, ({ const Value t229532[] = {TX(13731), Value(2.6)}; call(G.act_4260, undefined, t229532, uint32_t(2)); }), ({ const Value t229533[] = {TX(792), Value(1.4)}; call(G.act_4260, undefined, t229533, uint32_t(2)); }), f15975(180.0)}), ({ Arr* t229534 = array(5); t229534->push(to_93299); t229534->push(({ const Value t229535[] = {TX(178), Value(1.4)}; call(G.act_4260, undefined, t229535, uint32_t(2)); })); t229534->push(f15975(180.0)); t229534->push(({ const Value t229536[] = {Value((-1.6))}; call(G.stroll_4257, undefined, t229536, uint32_t(1)); })); spread(t229534, f15977(6.0)); Value{t229534}; }), listed({f15975(90.0), ({ const Value t229537[] = {TX(13728), Value(2.0)}; call(G.act_4260, undefined, t229537, uint32_t(2)); }), ({ const Value t229538[] = {TX(908), Value(2.0)}; call(G.act_4260, undefined, t229538, uint32_t(2)); }), f15975(180.0)}), listed({to_93299, ({ const Value t229539[] = {TX(178), Value(1.6)}; call(G.act_4260, undefined, t229539, uint32_t(2)); }), ({ const Value t229540[] = {Value(function(w15978, "", 1, {self}, 2))}; call(G.call2_4261, undefined, t229540, uint32_t(1)); })})}), n3_93298); ({ const Value t229542[] = {off3_93285}; invoke(t229541, NM(386), SITE(144798), t229542, uint32_t(1)); }); });
}
}
if (equal(why_93273, TX(13736))) {
{
Value n3_93301 = (sober_93280 ? TX(694) : ({ const Value t229543 = self; ({ const Value t229544[] = {TX(13736), listed({listed({Value(3.0), TX(694)}), listed({Value(2.0), TX(1111)}), listed({Value(2.0), TX(765)}), listed({Value((modern2_93284 ? 1.0 : 0.0)), TX(59)})})}; invoke(t229543, NM(919), SITE(144799), t229544, uint32_t(2)); }); })); Value take3_93302 = listed({({ const Value t229545[] = {Value((num(add(X_93278, get(g_93276, NM(534), SITE(144800)))) - 0.35))}; call(G.walk2_4256, undefined, t229545, uint32_t(1)); }), f15975(0.0), ({ const Value t229546[] = {TX(1284), Value(1.3)}; call(G.act_4260, undefined, t229546, uint32_t(2)); }), ({ const Value t229547[] = {TX(694)}; call(G.has5_4263, undefined, t229547, uint32_t(1)); })});
return ({ const Value t229560 = element(made(SHAPE(2205), {({ Arr* t229548 = array(2); spread(t229548, take3_93302); t229548->push(({ const Value t229549[] = {TX(61), Value(0.5)}; call(G.act_4260, undefined, t229549, uint32_t(2)); })); Value{t229548}; }), ({ Arr* t229550 = array(5); spread(t229550, take3_93302); t229550->push(({ const Value t229551[] = {TX(694), Value(1.8)}; call(G.act_4260, undefined, t229551, uint32_t(2)); })); t229550->push(f15975(90.0)); t229550->push(({ const Value t229552[] = {TX(792), Value(1.3)}; call(G.act_4260, undefined, t229552, uint32_t(2)); })); t229550->push(f15975(180.0)); Value{t229550}; }), ({ Arr* t229553 = array(4); spread(t229553, kick_93291); t229553->push(({ const Value t229554[] = {TX(765), Value(1.05)}; call(G.act_4260, undefined, t229554, uint32_t(2)); })); t229553->push(({ const Value t229555[] = {TX(988), Value(1.5)}; call(G.act_4260, undefined, t229555, uint32_t(2)); })); spread(t229553, take3_93302); Value{t229553}; }), ({ Arr* t229556 = array(4); spread(t229556, take3_93302); t229556->push(({ const Value t229557[] = {TX(59)}; call(G.has5_4263, undefined, t229557, uint32_t(1)); })); t229556->push(({ const Value t229558[] = {TX(59), Value(4.0)}; call(G.act_4260, undefined, t229558, uint32_t(2)); })); t229556->push(({ const Value t229559[] = {TX(694)}; call(G.has5_4263, undefined, t229559, uint32_t(1)); })); Value{t229556}; })}), n3_93301); ({ const Value t229561[] = {off3_93285}; invoke(t229560, NM(386), SITE(144801), t229561, uint32_t(1)); }); });
}
}
if (equal(why_93273, TX(1110))) {
{
bool lid6_93303 = (front6_93283 && (equal(get(self, NM(56), SITE(144802)), TX(2525)) || equal(get(self, NM(56), SITE(144803)), TX(1285)))); Value at14_93304 = ({ const Value t229562[] = {Value((front6_93283 ? (num(eng_93282) - 0.75) : (num(eng_93282) - 0.2)))}; call(G.walk2_4256, undefined, t229562, uint32_t(1)); }); Value open11_93305 = listed({at14_93304, f15975(0.0), ({ const Value t229563[] = {TX(1284), Value(0.9)}; call(G.act_4260, undefined, t229563, uint32_t(2)); }), ({ const Value t229564[] = {Value(function(w15979, "", 0, {Value(lid6_93303), self}, 2))}; call(G.call2_4261, undefined, t229564, uint32_t(1)); })}); Value n3_93306 = (sober_93280 ? TX(178) : ({ const Value t229565 = self; ({ const Value t229566[] = {TX(1110), listed({listed({Value(3.0), TX(178)}), listed({Value(2.0), TX(4984)}), listed({Value(2.0), TX(792)}), listed({Value(2.0), TX(13731)}), listed({Value(1.0), TX(13729)}), listed({Value(((lid6_93303 && less(get(self, NM(395), SITE(144804)), Value(2000.0), 0)) ? 2.0 : 0.0)), TX(6843)}), listed({Value((modern2_93284 ? 1.5 : 0.0)), TX(59)})})}; invoke(t229565, NM(919), SITE(144805), t229566, uint32_t(2)); }); }));
return ({ const Value t229590 = element(made(SHAPE(2206), {({ Arr* t229567 = array(8); spread(t229567, open11_93305); t229567->push(({ const Value t229568[] = {TX(178), Value(1.6)}; call(G.act_4260, undefined, t229568, uint32_t(2)); })); t229567->push(({ const Value t229569[] = {Value(function(w15980, "", 0, {self}, 2))}; call(G.call2_4261, undefined, t229569, uint32_t(1)); })); t229567->push(({ const Value t229570[] = {TX(178), Value(0.25)}; call(G.act_4260, undefined, t229570, uint32_t(2)); })); t229567->push(({ const Value t229571[] = {Value(function(w15981, "", 0, {self}, 2))}; call(G.call2_4261, undefined, t229571, uint32_t(1)); })); t229567->push(({ const Value t229572[] = {TX(13731), Value(1.5)}; call(G.act_4260, undefined, t229572, uint32_t(2)); })); t229567->push(({ const Value t229573[] = {TX(1292), Value(1.3)}; call(G.act_4260, undefined, t229573, uint32_t(2)); })); spread(t229567, bye_93289); Value{t229567}; }), ({ Arr* t229574 = array(4); spread(t229574, open11_93305); t229574->push(({ const Value t229575[] = {TX(178), Value(2.2)}; call(G.act_4260, undefined, t229575, uint32_t(2)); })); t229574->push(({ const Value t229576[] = {TX(988), Value(1.8)}; call(G.act_4260, undefined, t229576, uint32_t(2)); })); spread(t229574, bye_93289); Value{t229574}; }), ({ Arr* t229577 = array(4); spread(t229577, open11_93305); t229577->push(({ const Value t229578[] = {TX(4984), Value(2.4)}; call(G.act_4260, undefined, t229578, uint32_t(2)); })); t229577->push(({ const Value t229579[] = {TX(178), Value(1.4)}; call(G.act_4260, undefined, t229579, uint32_t(2)); })); t229577->push(f15975(180.0)); Value{t229577}; }), ({ Arr* t229580 = array(5); spread(t229580, open11_93305); t229580->push(({ const Value t229581[] = {TX(178), Value(1.4)}; call(G.act_4260, undefined, t229581, uint32_t(2)); })); t229580->push(f15975(90.0)); t229580->push(({ const Value t229582[] = {TX(792), Value(1.4)}; call(G.act_4260, undefined, t229582, uint32_t(2)); })); t229580->push(f15975(180.0)); Value{t229580}; }), ({ Arr* t229583 = array(4); t229583->push(at14_93304); t229583->push(f15975(0.0)); t229583->push(({ const Value t229584[] = {TX(13731), Value(2.4)}; call(G.act_4260, undefined, t229584, uint32_t(2)); })); spread(t229583, bye_93289); Value{t229583}; }), listed({at14_93304, f15975(0.0), ({ const Value t229585[] = {TX(178), Value(1.5)}; call(G.act_4260, undefined, t229585, uint32_t(2)); }), ({ const Value t229586[] = {TX(13729), Value(2.4)}; call(G.act_4260, undefined, t229586, uint32_t(2)); }), f15975(180.0)}), ({ Arr* t229587 = array(5); spread(t229587, open11_93305); t229587->push(({ const Value t229588[] = {TX(4984), Value(1.4)}; call(G.act_4260, undefined, t229588, uint32_t(2)); })); t229587->push(f15975(180.0)); t229587->push(({ const Value t229589[] = {Value((-1.5))}; call(G.stroll_4257, undefined, t229589, uint32_t(1)); })); spread(t229587, f15977(6.0)); Value{t229587}; })}), n3_93306); ({ const Value t229591[] = {off3_93285}; invoke(t229590, NM(386), SITE(144806), t229591, uint32_t(1)); }); });
}
}
if (equal(why_93273, TX(51))) {
{
Value m3_93307 = ({ const Value t229592[] = {Value((num(add(X_93278, Value((num(get(self, NM(1118), SITE(144807))) * 0.45)))) - 0.4))}; call(G.walk2_4256, undefined, t229592, uint32_t(1)); }); Value n3_93308 = (sober_93280 ? TX(1115) : ({ const Value t229593 = self; ({ const Value t229594[] = {TX(51), listed({listed({Value((truthy(({ const Value t229595 = get(self, NM(82), SITE(144808)); !truthy(t229595) ? t229595 : Value(equal(get(get(self, NM(82), SITE(144809)), NM(1019), SITE(144810)), Value(1.0))); })) ? 4.0 : 0.0)), TX(2630)}), listed({Value(3.0), TX(1115)}), listed({Value(2.0), TX(765)}), listed({Value(2.0), TX(792)}), listed({Value(1.0), TX(13733)})})}; invoke(t229593, NM(919), SITE(144811), t229594, uint32_t(2)); }); }));
return ({ const Value t229610 = element(made(SHAPE(2207), {listed({({ const Value t229596[] = {TX(178), Value(0.8)}; call(G.act_4260, undefined, t229596, uint32_t(2)); }), ({ const Value t229597[] = {Value(function(w15982, "", 1, {self}, 2))}; call(G.call2_4261, undefined, t229597, uint32_t(1)); })}), ({ Arr* t229598 = array(6); t229598->push(m3_93307); t229598->push(f15975(0.0)); t229598->push(({ const Value t229599[] = {TX(1115), Value(2.6)}; call(G.act_4260, undefined, t229599, uint32_t(2)); })); t229598->push(({ const Value t229600[] = {TX(61), Value(0.4)}; call(G.act_4260, undefined, t229600, uint32_t(2)); })); t229598->push(({ const Value t229601[] = {TX(988), Value(1.5)}; call(G.act_4260, undefined, t229601, uint32_t(2)); })); spread(t229598, bye_93289); Value{t229598}; }), ({ Arr* t229602 = array(4); spread(t229602, kick_93291); t229602->push(({ const Value t229603[] = {TX(765), Value(1.05)}; call(G.act_4260, undefined, t229603, uint32_t(2)); })); t229602->push(({ const Value t229604[] = {TX(1292), Value(1.3)}; call(G.act_4260, undefined, t229604, uint32_t(2)); })); t229602->push(f15975(180.0)); Value{t229602}; }), listed({m3_93307, f15975(0.0), ({ const Value t229605[] = {TX(1115), Value(1.6)}; call(G.act_4260, undefined, t229605, uint32_t(2)); }), f15975(90.0), ({ const Value t229606[] = {TX(792), Value(1.4)}; call(G.act_4260, undefined, t229606, uint32_t(2)); }), f15975(180.0)}), listed({({ const Value t229607[] = {Value((num(add(X_93278, get(g_93276, NM(534), SITE(144812)))) - 0.6))}; call(G.walk2_4256, undefined, t229607, uint32_t(1)); }), f15975(0.0), ({ const Value t229608[] = {TX(13733), Value(3.0)}; call(G.act_4260, undefined, t229608, uint32_t(2)); }), ({ const Value t229609[] = {TX(178), Value(1.5)}; call(G.act_4260, undefined, t229609, uint32_t(2)); }), f15975(180.0)})}), n3_93308); ({ const Value t229611[] = {off3_93285}; invoke(t229610, NM(386), SITE(144813), t229611, uint32_t(1)); }); });
}
}
if (equal(why_93273, TX(6745))) {
{
Value b_93310 = ({ const Value t229612 = get(self, NM(2070), SITE(144814)); !truthy(t229612) ? t229612 : get(get(self, NM(2070), SITE(144815)), NM(53), SITE(144816)); }); Value wx_93311 = listed({({ const Value t229613[] = {Value((num(add(X_93278, Value((truthy(b_93310) ? ({ Value t229614 = get(g_93276, NM(359), SITE(144817)); (num(t229614) - num(get(g_93276, NM(3162), SITE(144818)))); }) : ({ Value t229615 = get(g_93276, NM(555), SITE(144819)); (num(t229615) - num(get(g_93276, NM(126), SITE(144820)))); }))))) - 0.42))}; call(G.walk2_4256, undefined, t229613, uint32_t(1)); }), f15975(0.0)}); Value n3_93312 = (sober_93280 ? TX(178) : ({ const Value t229616 = self; ({ const Value t229617[] = {TX(6745), listed({listed({Value(3.0), TX(178)}), listed({Value(2.0), TX(765)}), listed({Value(2.0), TX(1115)}), listed({Value(1.0), TX(792)})})}; invoke(t229616, NM(919), SITE(144821), t229617, uint32_t(2)); }); }));
return ({ const Value t229631 = element(made(SHAPE(2208), {({ Arr* t229618 = array(4); spread(t229618, wx_93311); t229618->push(({ const Value t229619[] = {TX(178), Value(2.0)}; call(G.act_4260, undefined, t229619, uint32_t(2)); })); t229618->push(({ const Value t229620[] = {TX(988), Value(1.5)}; call(G.act_4260, undefined, t229620, uint32_t(2)); })); spread(t229618, bye_93289); Value{t229618}; }), ({ Arr* t229621 = array(4); spread(t229621, wx_93311); t229621->push(({ const Value t229622[] = {TX(765), Value(1.05)}; call(G.act_4260, undefined, t229622, uint32_t(2)); })); t229621->push(({ const Value t229623[] = {TX(178), Value(1.6)}; call(G.act_4260, undefined, t229623, uint32_t(2)); })); t229621->push(f15975(180.0)); Value{t229621}; }), ({ Arr* t229624 = array(4); spread(t229624, wx_93311); t229624->push(({ const Value t229625[] = {TX(1115), Value(2.4)}; call(G.act_4260, undefined, t229625, uint32_t(2)); })); t229624->push(({ const Value t229626[] = {TX(13725), Value(1.6)}; call(G.act_4260, undefined, t229626, uint32_t(2)); })); t229624->push(f15975(180.0)); Value{t229624}; }), ({ Arr* t229627 = array(6); spread(t229627, wx_93311); t229627->push(({ const Value t229628[] = {TX(178), Value(1.0)}; call(G.act_4260, undefined, t229628, uint32_t(2)); })); t229627->push(f15975(90.0)); t229627->push(({ const Value t229629[] = {TX(792), Value(1.4)}; call(G.act_4260, undefined, t229629, uint32_t(2)); })); t229627->push(({ const Value t229630[] = {TX(959), Value(1.6)}; call(G.act_4260, undefined, t229630, uint32_t(2)); })); t229627->push(f15975(180.0)); Value{t229627}; })}), n3_93312); ({ const Value t229632[] = {off3_93285}; invoke(t229631, NM(386), SITE(144822), t229632, uint32_t(1)); }); });
}
}
if (equal(why_93273, TX(4992))) {
return ({ Arr* t229633 = array(7); t229633->push(({ const Value t229634[] = {Value((num(get(self, NM(75), SITE(144823))) - 0.55))}; call(G.walk2_4256, undefined, t229634, uint32_t(1)); })); t229633->push(({ const Value t229635[] = {TX(178), Value(1.4)}; call(G.act_4260, undefined, t229635, uint32_t(2)); })); t229633->push(f15975(90.0)); t229633->push(({ const Value t229636[] = {TX(1434), Value(2.6)}; call(G.act_4260, undefined, t229636, uint32_t(2)); })); t229633->push(({ const Value t229637[] = {TX(959), Value(2.0)}; call(G.act_4260, undefined, t229637, uint32_t(2)); })); t229633->push(f15975(180.0)); spread(t229633, off3_93285); Value{t229633}; });
}
return ({ Arr* t229638 = array(2); spread(t229638, bye_93289); spread(t229638, off3_93285); Value{t229638}; });
}
// see3 138716
Value f15975(double d_93292) { Globals& G = *now_; 
return ({ const Value t229639[] = {Value(d_93292), Value(0.4)}; call(G.turn4_4259, undefined, t229639, uint32_t(2)); });
}
// at14 139815
Value w16039(const Call& c) { (void)c;   Box* c2_93829 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double ux_93834 = num(c.fn->held_()[1]); const double uy_93835 = num(c.fn->held_()[2]); const Value ox_93810 = c.fn->held_()[3]; const Value k_93812 = c.fn->held_()[4]; const Value y_93811 = c.fn->held_()[5];  Value u_93844 = c[0]; Value v_93845 = c[1]; 
return listed({f16037(({ Value t231326 = ({ Value t231325 = element(c2_93829->v, 0.0); add(t231325, Value((ux_93834 * num(u_93844)))); }); add(t231326, Value((uy_93835 * num(v_93845)))); }), ox_93810, k_93812), Value(f16038(Value(({ Value t231328 = ({ Value t231327 = element(c2_93829->v, 1.0); add(t231327, Value((uy_93835 * num(u_93844)))); }); (num(t231328) - (ux_93834 * num(v_93845))); })), y_93811, k_93812))});
}
// wide 141004
Value w16126(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_94472 = c[0]; Value box10_94473 = c[1]; Value q2_94474 = c[2]; 
double more7_94475 = (truthy(get(q2_94474, NM(1783), SITE(147820))) ? 0.5 : 1.0); double base10_94476 = (truthy(get(q2_94474, NM(1971), SITE(147821))) ? 0.33 : 0.29); Value C5_94477 = ({ const bool t232935 = equal(get(q2_94474, NM(1343), SITE(147822)), Value(2.0)); !t232935 ? Value(t232935) : ({ Value t232933; t232933 = ({ const Value t232934 = element(G.ENDS_3968, i_94472); if (t232934.none()) goto L232932; get(t232934, NM(1450), SITE(147823)); }); L232932: t232933; }); });
if (!truthy(C5_94477)) {
return Value((base10_94476 + (more7_94475 * (equal(get(q2_94474, NM(1343), SITE(147828)), Value(0.0)) ? (truthy(get(q2_94474, NM(1971), SITE(147824))) ? 0.11 : 0.025) : (truthy(({ const bool t232937 = equal(get(q2_94474, NM(1343), SITE(147827)), Value(1.0)); !t232937 ? Value(t232937) : ({ const Value t232936[] = {i_94472}; call(G.lensOf_4185, undefined, t232936, uint32_t(1)); }); })) ? (truthy(get(q2_94474, NM(1971), SITE(147825))) ? 0.09 : 0.07) : (truthy(get(q2_94474, NM(1971), SITE(147826))) ? 0.17 : 0.13))))));
}
return ({ const Value t232938[] = {Value(({ double t232942 = (-num(({ const Value t232939 = G.Cab_4169; ({ const Value t232940[] = {i_94472, box10_94473, ({ const Value t232941[] = {box10_94473}; call(G.scaleOf_4296, undefined, t232941, uint32_t(1)); }), q2_94474}; invoke(t232939, NM(3511), SITE(147829), t232940, uint32_t(4)); }); }))); (t232942 / num(get(box10_94473, NM(182), SITE(147830)))); })), Value(base10_94476), Value((truthy(get(q2_94474, NM(1971), SITE(147831))) ? 0.48 : 0.42))}; call(G.clamp20_4294, undefined, t232938, uint32_t(3)); });
}
// esc 141830
Value w16188(const Call& c) { (void)c;     Value s2_94852 = c[0]; 
return ({ const Value t234265 = ({ const Value t234263 = Value(toStr(s2_94852)); ({ const Value t234264[] = {regex(TX(13812), "g"), TX(13813)}; invoke(t234263, NM(1536), SITE(149189), t234264, uint32_t(2)); }); }); ({ const Value t234266[] = {regex(TX(13814), "g"), TX(13815)}; invoke(t234265, NM(1536), SITE(149190), t234266, uint32_t(2)); }); });
}
// function 142075
Value w16243(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value store5_94924 = c.fn->held_()[0]; const Value cars6_94923 = c.fn->held_()[1];  Value e_94927 = c[0]; 
Value d_94928 = get(e_94927, NM(629), SITE(149398));
if ((({ Value t234495 = get(d_94928, NM(110), SITE(149399)); !equal(t234495, get(self, NM(110), SITE(149400))); }) || ({ Value t234496 = get(d_94928, NM(193), SITE(149401)); !equal(t234496, get(self, NM(193), SITE(149402))); }))) {
return undefined;
}
if (truthy(get(d_94928, NM(860), SITE(149403)))) {
{
(void)({ const Value t234497 = store5_94924; ({ const Value t234498[] = {add(TX(13839), get(d_94928, NM(110), SITE(149404))), made(SHAPE(2257), {get(d_94928, NM(193), SITE(149405)), get(d_94928, NM(1922), SITE(149406))})}; invoke(t234497, NM(179), SITE(149407), t234498, uint32_t(2)); }); });
(void)({ const Value t234499 = null; set(self, NM(790), t234499, SITE(149408)); t234499; });
(void)({ const Value t234500 = get(self, NM(3524), SITE(149409)); invoke(t234500, NM(3550), SITE(149410), nullptr, uint32_t(0)); });
(void)({ const Value t234501 = self; invoke(t234501, NM(3549), SITE(149411), nullptr, uint32_t(0)); });
}
} else {
if (less(lengthOf(get(get(d_94928, NM(1922), SITE(149412)), NM(0), SITE(149413)), SITE(149414)), Value(1.0), 1)) {
{
(void)({ const Value t234502 = get(d_94928, NM(1922), SITE(149415)); set(self, NM(790), t234502, SITE(149416)); t234502; });
(void)({ const Value t234503 = get(self, NM(481), SITE(149417)); ({ const Value t234504[] = {({ const Value t234505 = self; invoke(t234505, NM(930), SITE(149418), nullptr, uint32_t(0)); }), get(element(cars6_94923, get(d_94928, NM(110), SITE(149419))), NM(1922), SITE(149420)), get(d_94928, NM(1922), SITE(149421))}; invoke(t234503, NM(179), SITE(149422), t234504, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 142157
Value w16254(const Call& c) { (void)c;   Box* id_94929 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_94930 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* on13_94935 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_94931 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value at14_94939 = c.fn->held_()[4]; Box* last4_94934 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_94932 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* vx_94933 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* W8_94936 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* way3_94937 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value show4_94942 = c.fn->held_()[10];  Value e_94965 = c[0]; 
if (({ Value t234567 = get(e_94965, NM(2359), SITE(149475)); !equal(t234567, id_94929->v); })) {
return undefined;
}
double n3_94966 = ({ Value t234568 = get(e_94965, NM(2353), SITE(149476)); (num(t234568) - num(x02_94930->v)); });
if (!truthy(on13_94935->v)) {
{
if (((std::fabs(n3_94966) < 8.0) || (std::fabs(n3_94966) < std::fabs(({ Value t234569 = get(e_94965, NM(2354), SITE(149477)); (num(t234569) - num(y02_94931->v)); }))))) {
return undefined;
}
if (!truthy(call(at14_94939, undefined, nullptr, uint32_t(0)))) {
return ({ (id_94929->v = null); undefined; });
}
(void)(on13_94935->v = Value(true));
(void)(x02_94930->v = add(x02_94930->v, Value((Jsign(n3_94966) * 8.0))));
return undefined;
}
}
double dt_94967 = Jmax(1.0, ({ Value t234570 = get(e_94965, NM(2448), SITE(149478)); (num(t234570) - num(last4_94934->v)); }));
(void)(vx_94933->v = ({ Value t234572 = vx_94933->v; add(t234572, Value((({ double t234571 = ((n3_94966 - num(dx_94932->v)) / dt_94967); (t234571 - num(vx_94933->v)); }) * Jmin(1.0, (dt_94967 / 40.0))))); }));
(void)(last4_94934->v = get(e_94965, NM(2448), SITE(149479)));
(void)(dx_94932->v = Value(({ double t234573 = (-num(W8_94936->v)); Jmax(t234573, Jmin(num(W8_94936->v), n3_94966)); })));
(void)(way3_94937->v = Value((-Jsign(num(dx_94932->v)))));
if (truthy(way3_94937->v)) {
(void)({ const Value t234574[] = {way3_94937->v}; call(show4_94942, undefined, t234574, uint32_t(1)); });
}
(void)f16248(num(dx_94932->v), MISSING, at14_94939);
return undefined;
}
// smoke 143101
Value w16339(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_95190 = c[0]; Value dt_95191 = c[1]; Value then_95192 = c[2]; 
Value n3_95193 = get(self, NM(939), SITE(150494)); bool on13_95194 = ((({ Value t235603 = ({ const Value t235601 = get(t_95190, NM(2550), SITE(150495)); truthy(t235601) ? t235601 : Value(0.0); }); (num(t235603) - num(({ const Value t235602 = get(t_95190, NM(1829), SITE(150496)); truthy(t235602) ? t235602 : Value(0.0); }))); }) > 22.0) && less(({ const Value t235604 = get(t_95190, NM(2646), SITE(150497)); truthy(t235604) ? t235604 : Value(0.0); }), Value(0.25), 1));
(void)({ const Value t235606 = (on13_95194 ? add(get(n3_95193, NM(1318), SITE(150498)), dt_95191) : Value(Jmax(0.0, ({ Value t235605 = get(n3_95193, NM(1318), SITE(150499)); (num(t235605) - (3.0 * num(dt_95191))); })))); set(n3_95193, NM(1318), t235606, SITE(150500)); t235606; });
if ((less(get(n3_95193, NM(1318), SITE(150501)), Value(0.9), 1) && !truthy(get(n3_95193, NM(3616), SITE(150502))))) {
{
(void)({ const bool t235607 = true; set(n3_95193, NM(3616), Value(t235607), SITE(150503)); t235607; });
(void)call(then_95192, undefined, nullptr, uint32_t(0));
}
}
if (equal(get(n3_95193, NM(1318), SITE(150504)), Value(0.0))) {
(void)({ const bool t235608 = false; set(n3_95193, NM(3616), Value(t235608), SITE(150505)); t235608; });
}
return Value(on13_95194);
}
// function 143560
Value w16403(const Call& c) { (void)c;   const Value g_95403 = c.fn->held_()[0]; const Value s2_95402 = c.fn->held_()[1];   
{ try {
(void)({ const Value t236411 = g_95403; invoke(t236411, NM(3560), SITE(151293), nullptr, uint32_t(0)); });
(void)({ const Value t236412 = s2_95402; invoke(t236412, NM(3560), SITE(151294), nullptr, uint32_t(0)); });
}
 catch (Thrown& t236410) { (void)t236410; 
} }
return undefined;
}
// function 143682
Value w16438(const Call& c) { Globals& G = *now_; (void)c;     Value e_95468 = c[0]; 
return Value((({ double t236762 = ({ Value t236759 = ({ Value t236756 = ({ const Value t236754[] = {e_95468, TX(2022), TX(6573)}; call(G.at12_4388, undefined, t236754, uint32_t(3)); }); add(t236756, Value((0.6 * num(({ const Value t236755[] = {e_95468, TX(166), TX(14003)}; call(G.at12_4388, undefined, t236755, uint32_t(3)); }))))); }); (num(t236759) * num(({ const Value t236757 = e_95468; ({ const Value t236758[] = {Value(2.0), Value(8.0)}; invoke(t236757, NM(377), SITE(151525), t236758, uint32_t(2)); }); }))); }); (t236762 * num(({ const Value t236760 = e_95468; ({ const Value t236761[] = {Value(85.0), Value(215.0), Value(8.0)}; invoke(t236760, NM(395), SITE(151526), t236761, uint32_t(3)); }); }))); }) * 0.5));
}
// function 143684
Value w16440(const Call& c) { (void)c;     Value e_95470 = c[0]; 
return Value(({ double t236779 = ({ double t236778 = ({ Value t236775 = ({ const Value t236771 = e_95470; ({ const Value t236772[] = {TX(1854)}; invoke(t236771, NM(53), SITE(151532), t236772, uint32_t(1)); }); }); (num(t236775) * num(({ const Value t236773 = e_95470; ({ const Value t236774[] = {Value(0.0), Value(5.0)}; invoke(t236773, NM(377), SITE(151533), t236774, uint32_t(2)); }); }))); }); (t236778 * (0.35 + (0.4 * num(({ const Value t236776 = e_95470; ({ const Value t236777[] = {Value(255.0), Value(310.0)}; invoke(t236776, NM(395), SITE(151534), t236777, uint32_t(2)); }); }))))); }); (t236779 * double(less(get(e_95470, NM(182), SITE(151535)), Value(1700.0), 0))); }));
}
// function 143778
Value w16527(const Call& c) { Globals& G = *now_; (void)c;     Value e_95557 = c[0]; 
return Value(({ double t237363 = ({ double t237361 = ({ Value t237358 = ({ const Value t237355 = e_95557; ({ const Value t237356[] = {Value(232.0), Value(300.0), Value(8.0)}; invoke(t237355, NM(395), SITE(151819), t237356, uint32_t(3)); }); }); (num(t237358) * num(({ Value t237357 = get(e_95557, NM(326), SITE(151820)); add(t237357, Value((0.5 * num(get(e_95557, NM(3662), SITE(151821)))))); }))); }); (t237361 * num(({ const Value t237359 = e_95557; ({ const Value t237360[] = {TX(3334), TX(199), TX(182)}; invoke(t237359, NM(53), SITE(151822), t237360, uint32_t(3)); }); }))); }); (t237363 * num(({ const Value t237362[] = {get(e_95557, NM(104), SITE(151823)), Value(11.0), Value(16.0)}; call(G.up3_4386, undefined, t237362, uint32_t(3)); }))); }));
}
// function 144054
Value w16734(const Call& c) { (void)c;     Value e_95772 = c[0]; 
return Value((({ double t238689 = ({ Value t238686 = ({ const Value t238683 = e_95772; ({ const Value t238684[] = {TX(1854), TX(182), TX(57)}; invoke(t238683, NM(53), SITE(152476), t238684, uint32_t(3)); }); }); (num(t238686) * num(({ Value t238685 = get(e_95772, NM(326), SITE(152477)); add(t238685, Value((0.6 * num(get(e_95772, NM(3662), SITE(152478)))))); }))); }); (t238689 * num(({ const Value t238687 = e_95772; ({ const Value t238688[] = {Value(118.0), Value(240.0), Value(8.0)}; invoke(t238687, NM(395), SITE(152479), t238688, uint32_t(3)); }); }))); }) * 1.2));
}
// function 144079
Value w16759(const Call& c) { (void)c;     Value e_95797 = c[0]; 
return Value((({ double t238878 = ({ double t238877 = ({ Value t238874 = ({ const Value t238870 = e_95797; ({ const Value t238871[] = {Value(145.0), Value(268.0), Value(10.0)}; invoke(t238870, NM(395), SITE(152578), t238871, uint32_t(3)); }); }); (num(t238874) * num(add(({ const Value t238872 = e_95797; ({ const Value t238873[] = {Value((-5.0)), Value(1.0)}; invoke(t238872, NM(377), SITE(152579), t238873, uint32_t(2)); }); }), Value(0.1)))); }); (t238877 * num(({ const Value t238875 = e_95797; ({ const Value t238876[] = {TX(14006)}; invoke(t238875, NM(53), SITE(152580), t238876, uint32_t(1)); }); }))); }); (t238878 * double((less(get(e_95797, NM(182), SITE(152581)), Value(2300.0), 0) && less(get(e_95797, NM(182), SITE(152582)), Value(900.0), 1)))); }) * 0.9));
}
// cue 144817
Value w16872(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_96158 = c[0]; Value dB_96159 = c[1]; Value radio3_96160 = c[2]; 
return ({ const Value t240301 = self; ({ const Value t240302[] = {k_96158, Value(0.0), dB_96159, made(SHAPE(2317), {radio3_96160, Value(1.0)})}; invoke(t240301, NM(3620), SITE(153875), t240302, uint32_t(4)); }); });
}
// gain2 145767
Value f16969(Value c2_96556) { 
Value g2_96590 = ({ const Value t241833 = c2_96556; invoke(t241833, NM(3641), SITE(155323), nullptr, uint32_t(0)); });
(void)({ const double t241834 = 0.0; set(get(g2_96590, NM(627), SITE(155324)), NM(495), Value(t241834), SITE(155325)); t241834; });
return g2_96590;
}
// function 146139
Value w17008(const Call& c) { (void)c;      
return Value(object());
}
// function 146447
Value w17097(const Call& c) { (void)c;   const Value o_96954 = c.fn->held_()[0];  Value c2_96962 = c[0]; 
return listed({o_96954, c2_96962});
}
// function 146487
Value w17109(const Call& c) { (void)c;     Value x_96999 = c[0]; 
return (equal(Value(kindOf(x_96999)), TX(100)) ? add(TX(7139), x_96999) : x_96999);
}
// function 146642
Value w17124(const Call& c) { (void)c;     Value q2_97039 = c[0]; 
return q2_97039;
}
// floor 146780
Value w17132(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97078 = c[0]; 
const Value t243354 = get(self, NM(167), SITE(156704)); needObject(t243354); Value k_97079 = get(t243354, NM(135), SITE(156705)); Value X_97080 = get(t243354, NM(83), SITE(156706)); Value g_97081 = get(get(self, NM(167), SITE(156707)), NM(8), SITE(156708));
if (less(get(self, NM(1676), SITE(156709)), Value(0.02), 1)) {
{
Value a2_97082 = ({ const Value t243355[] = {get(self, NM(3765), SITE(156710))}; call(X_97080, undefined, t243355, uint32_t(1)); }); double r_97083 = ((0.14 + (0.64 * num(get(self, NM(1676), SITE(156711))))) * num(k_97079)); double b_97084 = Jmax(1.6, ({ double t243356 = (0.055 * num(k_97079)); (t243356 * (0.5 + (0.5 * num(get(self, NM(1676), SITE(156712)))))); })); double y_97085 = (num(g_97081) - (0.055 * num(k_97079)));
(void)({ const Value t243357 = TX(14137); set(x_97078, NM(25), t243357, SITE(156713)); t243357; });
(void)({ const Value t243358 = x_97078; invoke(t243358, NM(159), SITE(156714), nullptr, uint32_t(0)); });
(void)({ const Value t243359 = x_97078; ({ const Value t243360[] = {a2_97082, Value(y_97085), Value(r_97083), Value(b_97084), Value(0.0), Value(0.0), Value(G.TAU65_4464)}; invoke(t243359, NM(160), SITE(156715), t243360, uint32_t(7)); }); });
(void)({ const Value t243361 = x_97078; ({ const Value t243362[] = {add(a2_97082, Value((r_97083 * 0.7))), Value((y_97085 + (b_97084 * 0.3))), Value((r_97083 * 0.5)), Value((b_97084 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU65_4464)}; invoke(t243361, NM(160), SITE(156716), t243362, uint32_t(7)); }); });
(void)({ const Value t243363 = x_97078; invoke(t243363, NM(161), SITE(156717), nullptr, uint32_t(0)); });
(void)({ const Value t243364 = TX(14138); set(x_97078, NM(158), t243364, SITE(156718)); t243364; });
(void)({ const double t243365 = 0.8; set(x_97078, NM(162), Value(t243365), SITE(156719)); t243365; });
(void)({ const Value t243366 = x_97078; invoke(t243366, NM(159), SITE(156720), nullptr, uint32_t(0)); });
(void)({ const Value t243367 = x_97078; ({ const Value t243368[] = {Value((num(a2_97082) - (r_97083 * 0.1))), Value((y_97085 - (b_97084 * 0.1))), Value((r_97083 * 0.6)), Value((b_97084 * 0.5)), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.7))}; invoke(t243367, NM(160), SITE(156721), t243368, uint32_t(7)); }); });
(void)({ const Value t243369 = x_97078; invoke(t243369, NM(163), SITE(156722), nullptr, uint32_t(0)); });
}
}
if (truthy(get(self, NM(626), SITE(156723)))) {
for (Walk t243370(get(self, NM(626), SITE(156724))); t243370.next();) { const Value t243371 = listOf(t243370.now()); Value m3_97086 = element(t243371, 0.0); Value d_97087 = element(t243371, 1.0); Value side7_97088 = element(t243371, 2.0); Value wet7_97089 = element(t243371, 3.0);
(void)({ Value t243373 = ({ const Value t243372[] = {m3_97086}; call(X_97080, undefined, t243372, uint32_t(1)); }); f4796(x_97078, t243373, (num(g_97081) - ((truthy(side7_97088) ? 0.045 : 0.13) * num(k_97079))), k_97079, d_97087, wet7_97089, undefined); });
}
}
return undefined;
}
// function 146825
Value w17142(const Call& c) { (void)c;   const Value own8_97108 = c.fn->held_()[0];  Value b_97117 = c[0]; Value n3_97118 = c[1]; 
return Value((std::fabs((({ Value t243414 = element(b_97117, 1.0); (num(t243414) / num(element(element(own8_97108, n3_97118), 1.0))); }) - 1.0)) < 0.03));
}
// function 147426
Value w17173(const Call& c) { (void)c;   const Value x_97344 = c.fn->held_()[0]; const double a2_97357 = num(c.fn->held_()[1]); const Value k_97346 = c.fn->held_()[2]; const double y_97358 = num(c.fn->held_()[3]); const double b_97359 = num(c.fn->held_()[4]); const double shake_97353 = num(c.fn->held_()[5]);   
(void)({ const Value t244212 = x_97344; invoke(t244212, NM(159), SITE(157345), nullptr, uint32_t(0)); });
(void)({ const Value t244213 = x_97344; ({ const Value t244214[] = {Value((a2_97357 - (0.17 * num(k_97346)))), Value(y_97358)}; invoke(t244213, NM(166), SITE(157346), t244214, uint32_t(2)); }); });
(void)({ const Value t244215 = x_97344; ({ const Value t244216[] = {Value((b_97359 + (0.1 * num(k_97346)))), Value(((y_97358 + (0.1 * num(k_97346))) + shake_97353)), Value(b_97359), Value((y_97358 - (0.1 * num(k_97346)))), Value(b_97359), Value((y_97358 - (0.75 * num(k_97346))))}; invoke(t244215, NM(213), SITE(157347), t244216, uint32_t(6)); }); });
(void)({ const Value t244217 = x_97344; ({ const Value t244218[] = {Value((b_97359 + (shake_97353 * 0.4))), Value((-9.0))}; invoke(t244217, NM(165), SITE(157348), t244218, uint32_t(2)); }); });
return undefined;
}
// stands 148046
Value w17235(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y_97685 = c[0]; Value finish2_97686 = c[1]; Value k_97687 = c[2]; 
(void)({ const Value t245212 = finish2_97686; set(self, NM(1631), t245212, SITE(158217)); t245212; });
if (({ Value t245213 = get(get(self, NM(988), SITE(158218)), NM(1745), SITE(158219)); !equal(t245213, get(G.SITES_3319, NM(447), SITE(158220))); })) {
return ({ const Value t245214 = self; ({ const Value t245215[] = {y_97685, finish2_97686, Value((num(k_97687) * 0.62))}; invoke(t245214, NM(929), SITE(158221), t245215, uint32_t(3)); }); });
}
const Value t245216 = get(self, NM(988), SITE(158222)); needObject(t245216); Value c2_97688 = get(t245216, NM(128), SITE(158223)); Value box10_97689 = get(t245216, NM(82), SITE(158224)); Value right_97690 = get(t245216, NM(300), SITE(158225)); Value L3_97691 = get(t245216, NM(171), SITE(158226)); Value here3_97692 = get(t245216, NM(120), SITE(158227)); Value s2_97693 = get(t245216, NM(77), SITE(158228)); Value line8_97694 = get(t245216, NM(48), SITE(158229)); Value lit6_97695 = get(t245216, NM(204), SITE(158230)); double m3_97696 = (num(k_97687) * 0.62); Value X_97697 = Value(function(w17236, "X", 1, {box10_97689, s2_97693, Value(m3_97696)}, 2)); double W8_97698 = 25.0; double hazy2_97699 = (1.0 - std::exp((((-3.912) * 60.0) / num(get(here3_97692, NM(184), SITE(158231)))))); Value tone3_97700 = Value(function(w17237, "tone3", 1, {L3_97691, lit6_97695, Value(hazy2_97699)}, 2)); double rows3_97701 = 5.0; double step4_97702 = (0.62 * m3_97696); double n0_97703 = (std::floor(({ double t245217 = (num(s2_97693) - (num(get(box10_97689, NM(4), SITE(158232))) / m3_97696)); (t245217 / G.G10_3303); })) - 1.0); double n1_97704 = (std::ceil(({ Value t245218 = add(s2_97693, Value((num(get(box10_97689, NM(4), SITE(158233))) / m3_97696))); (num(t245218) / G.G10_3303); })) + 1.0); Value now4_97705 = get(self, NM(123), SITE(158234)); Value wetish_97706 = ({ const Value t245219[] = {get(here3_97692, NM(103), SITE(158235)), Value(0.05), Value(0.25)}; call(G.ease_223, undefined, t245219, uint32_t(3)); }); Value folk3_97707 = Value(array()); Value heads2_97708 = construct(global(NM(396), SITE(158236)), nullptr, uint32_t(0));
Value late3_97710 = null;
{ double n3_97720 = n0_97703;
for (; (n3_97720 <= n1_97704); (n3_97720 = (n3_97720 + 1.0))) {
{
double a2_97721 = (({ double t245221 = n3_97720; (t245221 * G.G10_3303); }) + 4.0);
if (((a2_97721 < (-34.0)) || less(Value(a2_97721), add(finish2_97686, Value(60.0)), 1))) {
continue;
}
Value x_97722 = f17236(Value(a2_97721), box10_97689, s2_97693, m3_97696); double w_97723 = (W8_97698 * m3_97696);
if ((less(x_97722, add(right_97690, Value(20.0)), 1) || ({ Value t245222 = add(x_97722, Value(w_97723)); less(t245222, Value((num(get(box10_97689, NM(7), SITE(158237))) - 20.0)), 0); }))) {
continue;
}
if ((n3_97720 == 1.0)) {
{
(void)(late3_97710 = ({ const Value t245223 = self; ({ const Value t245224[] = {Value(1.0), finish2_97686}; invoke(t245223, NM(1785), SITE(158238), t245224, uint32_t(2)); }); }));
continue;
}
}
(void)({ const Value t245225 = f17237(listed({Value(64.0), Value(68.0), Value(72.0)}), Value(0.04), L3_97691, lit6_97695, hazy2_97699); set(c2_97688, NM(25), t245225, SITE(158239)); t245225; });
(void)({ const Value t245226 = c2_97688; invoke(t245226, NM(159), SITE(158240), nullptr, uint32_t(0)); });
(void)({ const Value t245227 = c2_97688; ({ const Value t245228[] = {x_97722, y_97685}; invoke(t245227, NM(166), SITE(158241), t245228, uint32_t(2)); }); });
(void)({ const Value t245229 = c2_97688; ({ const Value t245230[] = {x_97722, Value((num(y_97685) - step4_97702))}; invoke(t245229, NM(165), SITE(158242), t245230, uint32_t(2)); }); });
(void)({ const Value t245231 = c2_97688; ({ const Value t245232[] = {add(x_97722, Value(step4_97702)), Value((num(y_97685) - (rows3_97701 * step4_97702)))}; invoke(t245231, NM(165), SITE(158243), t245232, uint32_t(2)); }); });
(void)({ const Value t245233 = c2_97688; ({ const Value t245234[] = {Value((num(add(x_97722, Value(w_97723))) - step4_97702)), Value((num(y_97685) - (rows3_97701 * step4_97702)))}; invoke(t245233, NM(165), SITE(158244), t245234, uint32_t(2)); }); });
(void)({ const Value t245235 = c2_97688; ({ const Value t245236[] = {add(x_97722, Value(w_97723)), Value((num(y_97685) - step4_97702))}; invoke(t245235, NM(165), SITE(158245), t245236, uint32_t(2)); }); });
(void)({ const Value t245237 = c2_97688; ({ const Value t245238[] = {add(x_97722, Value(w_97723)), y_97685}; invoke(t245237, NM(165), SITE(158246), t245238, uint32_t(2)); }); });
(void)({ const Value t245239 = c2_97688; invoke(t245239, NM(161), SITE(158247), nullptr, uint32_t(0)); });
(void)({ const Value t245240 = f17237(listed({Value(120.0), Value(126.0), Value(130.0)}), undefined, L3_97691, lit6_97695, hazy2_97699); set(c2_97688, NM(158), t245240, SITE(158248)); t245240; });
(void)({ const double t245241 = 0.7; set(c2_97688, NM(162), Value(t245241), SITE(158249)); t245241; });
(void)({ const Value t245242 = c2_97688; invoke(t245242, NM(159), SITE(158250), nullptr, uint32_t(0)); });
{ double r_97724 = 1.0;
for (; (r_97724 <= rows3_97701); (r_97724 = (r_97724 + 1.0))) {
{
(void)({ const Value t245244 = c2_97688; ({ const Value t245245[] = {add(x_97722, Value(((r_97724 * 0.2) * step4_97702))), Value((num(y_97685) - (r_97724 * step4_97702)))}; invoke(t245244, NM(166), SITE(158251), t245245, uint32_t(2)); }); });
(void)({ const Value t245246 = c2_97688; ({ const Value t245247[] = {Value(({ Value t245248 = add(x_97722, Value(w_97723)); (num(t245248) - ((r_97724 * 0.2) * step4_97702)); })), Value((num(y_97685) - (r_97724 * step4_97702)))}; invoke(t245246, NM(165), SITE(158252), t245247, uint32_t(2)); }); });
}
} }
(void)({ const Value t245249 = c2_97688; invoke(t245249, NM(163), SITE(158253), nullptr, uint32_t(0)); });
{ double r_97725 = 0.0;
for (; (r_97725 < rows3_97701); (r_97725 = (r_97725 + 1.0))) {
{ double i_97726 = 0.0;
for (; (i_97726 < 30.0); (i_97726 = (i_97726 + 1.0))) {
{
Value h4_97727 = ({ const Value t245252[] = {Value(n3_97720), Value(r_97725), Value(i_97726)}; call(G.hash_224, undefined, t245252, uint32_t(3)); }); double full_97728 = (1.0 - (0.45 * num(({ const Value t245253[] = {Value((std::fabs((a2_97721 - (num(finish2_97686) * 0.15))) / num(finish2_97686)))}; call(G.clamp4_220, undefined, t245253, uint32_t(1)); })))); Value a__97729 = ({ const Value t245254[] = {Value(((num(get(self, NM(2822), SITE(158254))) * full_97728) - num(h4_97727))), Value(0.0), Value(0.06)}; call(G.ease_223, undefined, t245254, uint32_t(3)); });
if (less(a__97729, Value(0.02), 2)) {
continue;
}
Value px3_97730 = ({ Value t245257 = add(x_97722, Value((step4_97702 * (0.5 + (0.2 * r_97725))))); add(t245257, Value(((({ double t245256 = (i_97726 + 0.25); (t245256 + (0.5 * num(({ const Value t245255[] = {Value(n3_97720), Value(r_97725), Value(i_97726), Value(1.0)}; call(G.hash_224, undefined, t245255, uint32_t(4)); })))); }) * (w_97723 - (2.0 * step4_97702))) / 30.0))); }); double py2_97731 = (num(y_97685) - ((r_97725 + 1.0) * step4_97702)); Value die2_97732 = ({ const Value t245258[] = {Value(n3_97720), Value(i_97726), Value(r_97725), Value(2.0)}; call(G.hash_224, undefined, t245258, uint32_t(4)); }); double up6_97733 = (({ double t245262 = (std::fabs(std::sin(({ double t245259 = (num(now4_97705) * (3.0 + (2.0 * num(h4_97727)))); (t245259 + i_97726); }))) * 0.1); (t245262 * num(({ const Value t245260[] = {({ const Value t245261 = get(self, NM(1104), SITE(158255)); truthy(t245261) ? t245261 : Value(0.0); }), Value(0.4), Value(1.0)}; call(G.ease_223, undefined, t245260, uint32_t(3)); }))); }) * m3_97696);
(void)({ const Value t245263 = folk3_97707; ({ const Value t245264[] = {listed({Value(r_97725), px3_97730, Value((py2_97731 - up6_97733)), a__97729, Value(double(i32(({ Value t245266 = ({ const Value t245265[] = {Value(n3_97720), Value(i_97726), Value(r_97725), Value(5.0)}; call(G.hash_224, undefined, t245265, uint32_t(4)); }); (num(t245266) * G.FANS_3283); })) | i32(0.0))), die2_97732})}; invoke(t245263, NM(2), SITE(158256), t245264, uint32_t(1)); }); });
double o_97734 = (num(({ const Value t245267[] = {Value(({ double t245269 = (0.6 * num(wetish_97706)); (t245269 - num(({ const Value t245268[] = {Value(n3_97720), Value(i_97726), Value(r_97725), Value(3.0)}; call(G.hash_224, undefined, t245268, uint32_t(4)); }))); })), Value(0.0), Value(0.08)}; call(G.ease_223, undefined, t245267, uint32_t(3)); })) * num(a__97729));
if ((o_97734 > 0.05)) {
(void)({ Value t245272 = add(TX(2386), f17237(({ Value t245271 = G.BROLLY_4483; element(t245271, double(i32((num(({ const Value t245270[] = {Value(n3_97720), Value(i_97726), Value(r_97725), Value(4.0)}; call(G.hash_224, undefined, t245270, uint32_t(4)); })) * 5.0)) | i32(0.0))); }), Value(0.04), L3_97691, lit6_97695, hazy2_97699)); f17238(t245272, listed({px3_97730, Value((py2_97731 - up6_97733)), Value(o_97734)}), heads2_97708); });
}
}
} }
} }
}
} }
double hw_97711 = Jmax(1.4, (0.42 * m3_97696)); double hh_97712 = (1.5 * m3_97696);
if (truthy(lengthOf(folk3_97707, SITE(158257)))) {
{
Value q__97735 = Value(function(w17239, "q_", 1, {}, 2)); Value g_97736 = ({ const Value t245277 = listed({({ const Value t245273 = L3_97691; ({ const Value t245274[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t245273, NM(267), SITE(158258), t245274, uint32_t(1)); }); }), ({ const Value t245275 = L3_97691; ({ const Value t245276[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t245275, NM(267), SITE(158259), t245276, uint32_t(1)); }); }), get(L3_97691, NM(274), SITE(158260))}); ({ const Value t245278[] = {Value(function(w17240, "", 1, {q__97735}, 2))}; invoke(t245277, NM(16), SITE(158261), t245278, uint32_t(1)); }); }); double hz_97737 = (Jround((num(({ const Value t245279[] = {Value((hazy2_97699 + 0.06))}; call(G.clamp4_220, undefined, t245279, uint32_t(1)); })) * 20.0)) / 20.0); double li_97738 = (Jround((num(lit6_97695) * 10.0)) / 10.0); double w_97739 = Jmin(64.0, Jmax(16.0, (std::ceil((((1.1 * m3_97696) * num(({ const Value t245280 = get(global(NM(2182), SITE(158262)), NM(1112), SITE(158263)); truthy(t245280) ? t245280 : Value(1.0); }))) / 8.0)) * 8.0))); Value I2_97740 = ({ Value t245283 = Value(function(w17241, "", 1, {L3_97691, Value(li_97738), Value(hz_97737)}, 2)); f3816(t245283, ({ const Value t245281 = global(NM(2598), SITE(158264)); ({ const Value t245282[] = {listed({Value(w_97739), g_97736, Value(hz_97737), Value(li_97738)})}; invoke(t245281, NM(2599), SITE(158265), t245282, uint32_t(1)); }); }), w_97739, undefined); }); double W1_97741 = (1.1 * m3_97696); double H1_97742 = (2.2 * m3_97696);
(void)({ const Value t245284 = Value(function(w17242, "", 4, {c2_97688, I2_97740, Value(w_97739), now4_97705, Value(W1_97741), Value(H1_97742), self}, 2)); set(self, NM(852), t245284, SITE(158266)); t245284; });
(void)({ const Value t245285 = folk3_97707; ({ const Value t245286[] = {Value(function(w17243, "", 2, {}, 2))}; invoke(t245285, NM(67), SITE(158267), t245286, uint32_t(1)); }); });
for (Walk t245287(folk3_97707); t245287.next();) { const Value t245288 = listOf(t245287.now()); Value px3_97752 = element(t245288, 1.0); Value py2_97753 = element(t245288, 2.0); Value a__97754 = element(t245288, 3.0); Value k__97755 = element(t245288, 4.0); Value die2_97756 = element(t245288, 5.0);
(void)({ const Value t245289 = c2_97688; ({ const Value t245290[] = {I2_97740, Value((num(k__97755) * w_97739)), Value(((f3815(now4_97705, die2_97756, ({ const Value t245291 = get(self, NM(1104), SITE(158268)); truthy(t245291) ? t245291 : Value(0.0); })) * 2.0) * w_97739)), Value(w_97739), Value((2.0 * w_97739)), Value((num(px3_97752) - ((W1_97741 / 2.0) * num(a__97754)))), Value(({ Value t245292 = add(py2_97753, Value((0.55 * m3_97696))); (num(t245292) - (H1_97742 * num(a__97754))); })), Value((W1_97741 * num(a__97754))), Value((H1_97742 * num(a__97754)))}; invoke(t245289, NM(46), SITE(158269), t245290, uint32_t(9)); }); });
}
}
}
for (Walk t245293(heads2_97708); t245293.next();) { const Value t245294 = listOf(t245293.now()); Value col_97757 = element(t245294, 0.0); Value l_97758 = element(t245294, 1.0);
if (equal(element(col_97757, 0.0), TX(2386))) {
{
(void)({ const Value t245297 = ({ const Value t245295 = col_97757; ({ const Value t245296[] = {Value(1.0)}; invoke(t245295, NM(211), SITE(158270), t245296, uint32_t(1)); }); }); set(c2_97688, NM(25), t245297, SITE(158271)); t245297; });
(void)({ const Value t245298 = c2_97688; invoke(t245298, NM(159), SITE(158272), nullptr, uint32_t(0)); });
for (Walk t245299(l_97758); t245299.next();) { const Value t245300 = listOf(t245299.now()); Value px3_97759 = element(t245300, 0.0); Value py2_97760 = element(t245300, 1.0); Value o_97761 = element(t245300, 2.0);
{
double q2_97762 = ((hw_97711 * 0.95) * num(o_97761));
(void)({ const Value t245301 = c2_97688; ({ const Value t245302[] = {Value((num(px3_97759) - q2_97762)), Value((num(py2_97760) - (hh_97712 * 1.05)))}; invoke(t245301, NM(166), SITE(158273), t245302, uint32_t(2)); }); });
(void)({ const Value t245303 = c2_97688; ({ const Value t245304[] = {px3_97759, Value((num(py2_97760) - (hh_97712 * 1.9))), add(px3_97759, Value(q2_97762)), Value((num(py2_97760) - (hh_97712 * 1.05)))}; invoke(t245303, NM(212), SITE(158274), t245304, uint32_t(4)); }); });
}
}
(void)({ const Value t245305 = c2_97688; invoke(t245305, NM(161), SITE(158275), nullptr, uint32_t(0)); });
}
}
}
if (truthy(late3_97710)) {
{
Value men_97763 = (truthy(get(self, NM(909), SITE(158278))) ? Value(array()) : ({ const Value t245306 = get(late3_97710, NM(125), SITE(158276)); invoke(t245306, NM(211), SITE(158277), nullptr, uint32_t(0)); }));
for (Walk t245307(get(late3_97710, NM(183), SITE(158279))); t245307.next();) { Value f3_97768 = t245307.now();
{
if (truthy(({ const Value t245309 = get(self, NM(909), SITE(158280)); !truthy(t245309) ? t245309 : Value(({ Value t245308 = element(element(get(f3_97768, NM(221), SITE(158281)), 0.0), 0.0); less(t245308, Value(G.STALL_3322), 1); })); }))) {
continue;
}
while (truthy(({ const Value t245311 = lengthOf(men_97763, SITE(158282)); !truthy(t245311) ? t245311 : Value(({ Value t245310 = element(element(men_97763, 0.0), 1.0); less(t245310, get(f3_97768, NM(217), SITE(158283)), 1); })); }))) {
{
const Value t245313 = listOf(({ const Value t245312 = men_97763; invoke(t245312, NM(242), SITE(158284), nullptr, uint32_t(0)); })); Value mx_97769 = element(t245313, 0.0); Value my_97770 = element(t245313, 2.0); Value who4_97771 = element(t245313, 3.0); Value die2_97772 = element(t245313, 4.0);
(void)({ Value t245315; t245315 = ({ const Value t245316 = self; const Value t245317 = get(t245316, NM(852), SITE(158285)); if (t245317.none()) goto L245314; ({ const Value t245318[] = {f17236(mx_97769, box10_97689, s2_97693, m3_97696), Value((num(y_97685) - (num(my_97770) * m3_97696))), who4_97771, die2_97772}; call(t245317, t245316, t245318, uint32_t(4)); }); }); L245314: t245315; });
}
}
(void)({ const Value t245319 = (equal(get(f3_97768, NM(135), SITE(158288)), Value(2.0)) ? f17245(get(f3_97768, NM(128), SITE(158286)), L3_97691, lit6_97695, hazy2_97699) : f17244(get(f3_97768, NM(128), SITE(158287)), tone3_97700, L3_97691, lit6_97695, hazy2_97699)); set(c2_97688, NM(25), t245319, SITE(158289)); t245319; });
(void)({ const Value t245320 = c2_97688; invoke(t245320, NM(159), SITE(158290), nullptr, uint32_t(0)); });
if (truthy(get(f3_97768, NM(112), SITE(158291)))) {
{
double r_97773 = (({ Value t245321 = element(element(get(f3_97768, NM(221), SITE(158292)), 1.0), 0.0); (num(t245321) - num(element(element(get(f3_97768, NM(221), SITE(158293)), 0.0), 0.0))); }) / 2.0);
(void)({ const Value t245322 = c2_97688; ({ const Value t245323[] = {f17236(add(element(element(get(f3_97768, NM(221), SITE(158294)), 0.0), 0.0), Value(r_97773)), box10_97689, s2_97693, m3_97696), Value((num(y_97685) - (num(add(element(element(get(f3_97768, NM(221), SITE(158295)), 0.0), 1.0), Value(r_97773))) * m3_97696))), Value(Jmax(0.3, (r_97773 * m3_97696))), Value(0.0), Value(G.TAU66_4477)}; invoke(t245322, NM(175), SITE(158296), t245323, uint32_t(5)); }); });
}
} else {
(void)({ const Value t245324 = get(f3_97768, NM(221), SITE(158297)); ({ const Value t245325[] = {Value(function(w17246, "", 2, {c2_97688, X_97697, y_97685, Value(m3_97696), box10_97689, s2_97693}, 2))}; invoke(t245324, NM(21), SITE(158298), t245325, uint32_t(1)); }); });
}
(void)({ const Value t245326 = c2_97688; invoke(t245326, NM(161), SITE(158299), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t245327 = f17237(listed({Value(26.0), Value(28.0), Value(30.0)}), undefined, L3_97691, lit6_97695, hazy2_97699); set(c2_97688, NM(25), t245327, SITE(158300)); t245327; });
for (Walk t245328(({ const Value t245329[] = {get(get(self, NM(3517), SITE(158301)), NM(102), SITE(158302))}; call(G.hands_3325, undefined, t245329, uint32_t(1)); })); t245328.next();) { Value q2_97777 = t245328.now();
{
(void)({ const Value t245330 = c2_97688; invoke(t245330, NM(159), SITE(158303), nullptr, uint32_t(0)); });
(void)({ const Value t245331 = q2_97777; ({ const Value t245332[] = {Value(function(w17247, "", 2, {X_97697, y_97685, Value(m3_97696), c2_97688, box10_97689, s2_97693}, 2))}; invoke(t245331, NM(21), SITE(158304), t245332, uint32_t(1)); }); });
(void)({ const Value t245333 = c2_97688; invoke(t245333, NM(161), SITE(158305), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t245335 = ({ const Value t245334[] = {line8_97694, Value((0.75 * (1.0 - hazy2_97699)))}; call(G.css2_1625, undefined, t245334, uint32_t(2)); }); set(c2_97688, NM(158), t245335, SITE(158306)); t245335; });
(void)({ const double t245336 = 1.0; set(c2_97688, NM(162), Value(t245336), SITE(158307)); t245336; });
double T4_97713 = Jmin((7.5 * m3_97696), ((num(y_97685) - num(get(box10_97689, NM(8), SITE(158308)))) * 0.82));
(void)({ const Value t245337 = Value(array()); set(self, NM(3777), t245337, SITE(158309)); t245337; });
(void)({ const Value t245338 = c2_97688; invoke(t245338, NM(159), SITE(158310), nullptr, uint32_t(0)); });
{ double n3_97783 = n0_97703;
for (; (n3_97783 <= n1_97704); (n3_97783 = (n3_97783 + 1.0))) {
{
Value x_97784 = f17236(Value((({ double t245340 = n3_97783; (t245340 * G.G10_3303); }) + 1.5)), box10_97689, s2_97693, m3_97696);
if (((((({ double t245341 = n3_97783; (t245341 * G.G10_3303); }) < (-34.0)) || ({ double t245343 = ({ double t245342 = n3_97783; (t245342 * G.G10_3303); }); less(Value(t245343), add(finish2_97686, Value(170.0)), 1); })) || less(x_97784, Value((num(get(box10_97689, NM(7), SITE(158311))) - 40.0)), 0)) || less(x_97784, add(right_97690, Value(40.0)), 1))) {
continue;
}
(void)({ const Value t245344 = c2_97688; ({ const Value t245345[] = {x_97784, y_97685}; invoke(t245344, NM(166), SITE(158312), t245345, uint32_t(2)); }); });
(void)({ const Value t245346 = c2_97688; ({ const Value t245347[] = {x_97784, Value((num(y_97685) - T4_97713))}; invoke(t245346, NM(165), SITE(158313), t245347, uint32_t(2)); }); });
(void)({ const Value t245348 = c2_97688; ({ const Value t245349[] = {Value((num(x_97784) - 4.0)), Value((num(y_97685) - T4_97713))}; invoke(t245348, NM(166), SITE(158314), t245349, uint32_t(2)); }); });
(void)({ const Value t245350 = c2_97688; ({ const Value t245351[] = {add(x_97784, Value(4.0)), Value((num(y_97685) - T4_97713))}; invoke(t245350, NM(165), SITE(158315), t245351, uint32_t(2)); }); });
(void)({ const Value t245352 = get(self, NM(3777), SITE(158316)); ({ const Value t245353[] = {listed({x_97784, Value((num(y_97685) - T4_97713))})}; invoke(t245352, NM(2), SITE(158317), t245353, uint32_t(1)); }); });
}
} }
(void)({ const Value t245354 = c2_97688; invoke(t245354, NM(163), SITE(158318), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(909), SITE(158319)))) {
(void)({ Value t245355 = made(SHAPE(2391), {X_97697, Value(m3_97696), y_97685, Value((num(y_97685) - num(get(get(self, NM(988), SITE(158320)), NM(612), SITE(158321))))), tone3_97700, get(box10_97689, NM(7), SITE(158322)), right_97690}); f4139(c2_97688, t245355, finish2_97686, get(self, NM(909), SITE(158323))); });
}
(void)({ const Value t245356 = f17237(listed({Value(104.0), Value(108.0), Value(112.0)}), undefined, L3_97691, lit6_97695, hazy2_97699); set(c2_97688, NM(25), t245356, SITE(158324)); t245356; });
(void)({ const Value t245357 = c2_97688; ({ const Value t245358[] = {get(box10_97689, NM(7), SITE(158325)), Value((num(y_97685) - (0.5 * m3_97696))), get(box10_97689, NM(4), SITE(158326)), Value((0.5 * m3_97696))}; invoke(t245357, NM(44), SITE(158327), t245358, uint32_t(4)); }); });
(void)({ const Value t245360 = ({ const Value t245359[] = {get(get(self, NM(988), SITE(158328)), NM(32), SITE(158329)), Value(0.3)}; call(G.css2_1625, undefined, t245359, uint32_t(2)); }); set(c2_97688, NM(25), t245360, SITE(158330)); t245360; });
(void)({ const Value t245361 = c2_97688; ({ const Value t245362[] = {get(box10_97689, NM(7), SITE(158331)), Value((num(y_97685) - (0.5 * m3_97696))), get(box10_97689, NM(4), SITE(158332)), Value(1.0)}; invoke(t245361, NM(44), SITE(158333), t245362, uint32_t(4)); }); });
if ((std::fabs((num(finish2_97686) - 400.0)) < 0.5)) {
{
Value x_97785 = f17236(add(finish2_97686, Value(2.336)), box10_97689, s2_97693, m3_97696);
if ((less(x_97785, Value((num(get(box10_97689, NM(7), SITE(158334))) - 20.0)), 1) && less(x_97785, add(right_97690, Value(20.0)), 0))) {
{
(void)({ const Value t245363 = f17237(listed({Value(146.0), Value(150.0), Value(150.0)}), undefined, L3_97691, lit6_97695, hazy2_97699); set(c2_97688, NM(25), t245363, SITE(158335)); t245363; });
for (Walk t245364(listed({Value((-0.22)), Value(0.22)})); t245364.next();) { Value e_97786 = t245364.now();
for (Walk t245365(listed({Value(0.16), Value(0.36)})); t245365.next();) { Value v_97787 = t245365.now();
{
(void)({ const Value t245366 = c2_97688; invoke(t245366, NM(159), SITE(158336), nullptr, uint32_t(0)); });
(void)({ const Value t245367 = c2_97688; ({ const Value t245368[] = {add(x_97785, Value((num(e_97786) * m3_97696))), Value((num(y_97685) - (num(v_97787) * m3_97696))), Value(Jmax(1.0, (0.06 * m3_97696))), Value(0.0), Value(G.TAU66_4477)}; invoke(t245367, NM(175), SITE(158337), t245368, uint32_t(5)); }); });
(void)({ const Value t245369 = c2_97688; invoke(t245369, NM(161), SITE(158338), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t245370 = f17237(listed({Value(92.0), Value(104.0), Value(72.0)}), undefined, L3_97691, lit6_97695, hazy2_97699); set(c2_97688, NM(158), t245370, SITE(158339)); t245370; });
(void)({ const double t245371 = Jmax(1.0, (0.05 * m3_97696)); set(c2_97688, NM(162), Value(t245371), SITE(158340)); t245371; });
for (Walk t245372(listed({listed({Value((-0.1)), Value(0.55)}), listed({Value(0.05), Value(0.75)}), listed({Value(0.18), Value(0.45)})})); t245372.next();) { const Value t245373 = listOf(t245372.now()); Value a2_97788 = element(t245373, 0.0); Value v_97789 = element(t245373, 1.0);
{
(void)({ const Value t245374 = c2_97688; invoke(t245374, NM(159), SITE(158341), nullptr, uint32_t(0)); });
(void)({ const Value t245375 = c2_97688; ({ const Value t245376[] = {add(x_97785, Value((0.75 * m3_97696))), y_97685}; invoke(t245375, NM(166), SITE(158342), t245376, uint32_t(2)); }); });
(void)({ const Value t245377 = c2_97688; ({ const Value t245378[] = {add(x_97785, Value((num(add(Value(0.75), a2_97788)) * m3_97696))), Value((num(y_97685) - (num(v_97789) * m3_97696)))}; invoke(t245377, NM(165), SITE(158343), t245378, uint32_t(2)); }); });
(void)({ const Value t245379 = c2_97688; invoke(t245379, NM(163), SITE(158344), nullptr, uint32_t(0)); });
(void)({ const Value t245380 = f17237(listed({Value(128.0), Value(88.0), Value(124.0)}), undefined, L3_97691, lit6_97695, hazy2_97699); set(c2_97688, NM(25), t245380, SITE(158345)); t245380; });
(void)({ const Value t245381 = c2_97688; invoke(t245381, NM(159), SITE(158346), nullptr, uint32_t(0)); });
(void)({ const Value t245382 = c2_97688; ({ const Value t245383[] = {add(x_97785, Value((num(add(Value(0.75), a2_97788)) * m3_97696))), Value((num(y_97685) - (num(v_97789) * m3_97696))), Value(Jmax(1.2, (0.07 * m3_97696))), Value(0.0), Value(G.TAU66_4477)}; invoke(t245382, NM(175), SITE(158347), t245383, uint32_t(5)); }); });
(void)({ const Value t245384 = c2_97688; invoke(t245384, NM(161), SITE(158348), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// out 149523
Value w17390(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t247245 = ({ Value t247243; t247243 = ({ const Value t247244 = get(self, NM(873), SITE(160198)); if (t247244.none()) goto L247242; get(t247244, NM(1734), SITE(160199)); }); L247242: t247243; }); truthy(t247245) ? t247245 : null; });
}
// note2 149736
Value w17406(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_98540 = c[0]; Value long5_98541 = c[1]; 
(void)({ const Value t247631 = made(SHAPE(2428), {k_98540, get(self, NM(123), SITE(160678)), long5_98541}); set(self, NM(79), t247631, SITE(160679)); t247631; });
return undefined;
}
// function 150006
Value w17434(const Call& c) { (void)c;   const Value x_98630 = c.fn->held_()[0];  Value s2_98731 = c[0]; Value q2_98732 = c[1]; 
return add(add(s2_98731, f17433(q2_98732, x_98630)), Value(9.0));
}
// set 150242
static Sleeper g17465(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value on13_98823 = c[0]; 
if (!truthy(on13_98823)) {
{
(void)({ const bool t248467 = false; set(self, NM(101), Value(t248467), SITE(161690)); t248467; });
(void)({ const Value t248468 = TX(2); set(self, NM(520), t248468, SITE(161691)); t248468; });
(void)({ Value t248470; t248470 = ({ const Value t248471 = global(NM(1111), SITE(161692)); const Value t248472 = get(t248471, NM(3835), SITE(161693)); if (t248472.none()) goto L248469; ({ const Value t248473[] = {Value(false)}; call(t248472, t248471, t248473, uint32_t(1)); }); }); L248469: t248470; });
(void)({ const Value t248474[] = {TX(14307), get(self, NM(1968), SITE(161695))}; call(global(NM(3836), SITE(161694)), undefined, t248474, uint32_t(2)); });
(void)({ const Value t248475[] = {TX(14308), get(self, NM(3831), SITE(161697))}; call(global(NM(3836), SITE(161696)), undefined, t248475, uint32_t(2)); });
co_return ({ const Value t248476 = self; invoke(t248476, NM(3080), SITE(161698), nullptr, uint32_t(0)); });
}
}
Value D9_98824 = get(global(NM(1111), SITE(161699)), NM(3837), SITE(161700));
if (!truthy(D9_98824)) {
co_return ({ const Value t248477 = TX(203); set(self, NM(520), t248477, SITE(161701)); t248477; });
}
if (truthy(get(D9_98824, NM(3838), SITE(161702)))) {
{
{ bool t248480 = false; Value t248479; try {
if (!equal((co_await Wait{({ const Value t248481 = D9_98824; invoke(t248481, NM(3838), SITE(161703), nullptr, uint32_t(0)); })}), TX(14309))) {
co_return ({ const Value t248482 = TX(2783); set(self, NM(520), t248482, SITE(161704)); t248482; });
}
}
 catch (Thrown& t248478) { t248480 = true; t248479 = t248478.v; } if (t248480) { 
co_return ({ const Value t248483 = TX(60); set(self, NM(520), t248483, SITE(161705)); t248483; });
} }
}
}
if (!truthy(get(self, NM(101), SITE(161706)))) {
{
(void)({ const bool t248484 = true; set(self, NM(101), Value(t248484), SITE(161707)); t248484; });
(void)({ const Value t248485 = self; invoke(t248485, NM(3080), SITE(161708), nullptr, uint32_t(0)); });
(void)({ Value t248487; t248487 = ({ const Value t248488 = global(NM(1111), SITE(161709)); const Value t248489 = get(t248488, NM(3835), SITE(161710)); if (t248489.none()) goto L248486; ({ const Value t248490[] = {Value(true)}; call(t248489, t248488, t248490, uint32_t(1)); }); }); L248486: t248487; });
(void)({ const Value t248491[] = {TX(14307), get(self, NM(1968), SITE(161712))}; call(global(NM(2355), SITE(161711)), undefined, t248491, uint32_t(2)); });
(void)({ const Value t248492[] = {TX(14308), get(self, NM(3831), SITE(161714))}; call(global(NM(2355), SITE(161713)), undefined, t248492, uint32_t(2)); });
(void)({ const Value t248493 = TX(2415); set(self, NM(520), t248493, SITE(161715)); t248493; });
(void)(co_await Wait{({ const Value t248494[] = {Value(function(w17466, "", 1, {}, 2))}; construct(global(NM(2949), SITE(161716)), t248494, uint32_t(1)); })});
if ((equal(get(self, NM(553), SITE(161717)), null) && !truthy(get(self, NM(122), SITE(161718))))) {
(void)({ const Value t248495 = TX(203); set(self, NM(520), t248495, SITE(161719)); t248495; });
}
}
}
co_return get(self, NM(520), SITE(161720));
}
Value w17465(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17465(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// rumble 150668
Value w17514(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_98967 = c[0]; Value t248980 = c[1]; if (t248980.undef()) t248980 = Value(0.7); Value strong_98968 = t248980; Value t248981 = c[2]; if (t248981.undef()) t248981 = Value(0.5); Value weak2_98969 = t248981; 
if (!truthy(get(self, NM(101), SITE(162120)))) {
return undefined;
}
Value p_98970 = ({ const Value t248982 = self; invoke(t248982, NM(355), SITE(162121), nullptr, uint32_t(0)); });
{ try {
(void)({ Value t248985; t248985 = ({ const Value t248990 = ({ const Value t248987 = ({ const Value t248986 = p_98970; if (t248986.none()) goto L248984; get(t248986, NM(3854), SITE(162122)); }); if (t248987.none()) goto L248984; const Value t248988 = get(t248987, NM(3855), SITE(162123)); if (t248988.none()) goto L248984; ({ const Value t248989[] = {TX(14348), made(SHAPE(2440), {Value(Jmin(1500.0, num(ms_98967))), strong_98968, weak2_98969})}; call(t248988, t248987, t248989, uint32_t(2)); }); }); if (t248990.none()) goto L248984; const Value t248991 = get(t248990, NM(2596), SITE(162124)); if (t248991.none()) goto L248984; ({ const Value t248992[] = {Value(function(w17515, "", 0, {}, 2))}; call(t248991, t248990, t248992, uint32_t(1)); }); }); L248984: t248985; });
}
 catch (Thrown& t248983) { (void)t248983; 
} }
return undefined;
}
// lines 151776
Value w17640(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14772)}), listed({TX(2), TX(14773)})});
}
// none 151967
Value w17707(const Call& c) { (void)c;     Value x_99184 = c[0]; 
(void)({ const Value t249256 = TX(2783); set(get(x_99184, NM(181), SITE(162413)), NM(445), t249256, SITE(162414)); t249256; });
return TX(14998);
}
// function 152311
Value w17799(const Call& c) { (void)c;     Value x_99277 = c[0]; 
return Value((equal(get(get(get(x_99277, NM(77), SITE(162594)), NM(1983), SITE(162595)), NM(75), SITE(162596)), TX(2963)) || equal(get(get(get(x_99277, NM(77), SITE(162597)), NM(1983), SITE(162598)), NM(75), SITE(162599)), TX(2397))));
}
// function 152866
Value w17882(const Call& c) { Globals& G = *now_; (void)c;   const Value part_99414 = c.fn->held_()[0];  Value m3_99415 = c[0]; Value x_99416 = c[1]; 
return (equal(get(({ Value t249526 = G.FAULTS_4632; element(t249526, get(x_99416, NM(181), SITE(162731))); }), NM(1785), SITE(162732)), part_99414) ? Value((num(m3_99415) * ({ Value t249525 = get(({ Value t249523 = G.FAULTS_4632; element(t249523, get(x_99416, NM(181), SITE(162728))); }), NM(543), SITE(162729)); Jpow(num(t249525), num(({ const Value t249524 = get(x_99416, NM(236), SITE(162730)); !t249524.none() ? t249524 : Value(1.0); }))); }))) : m3_99415);
}
// short 153140
Value w17965(const Call& c) { (void)c;     Value n3_99580 = c[0]; 
return ({ const Value t249857 = ({ const Value t249853 = ({ const Value t249851 = ({ const Value t249850 = n3_99580; truthy(t249850) ? t249850 : TX(2); }); ({ const Value t249852[] = {TX(197)}; invoke(t249851, NM(20), SITE(162948), t249852, uint32_t(1)); }); }); ({ const Value t249854[] = {Value(0.0), Value((truthy(({ const Value t249855 = regex(TX(15366), ""); ({ const Value t249856[] = {n3_99580}; invoke(t249855, NM(210), SITE(162949), t249856, uint32_t(1)); }); })) ? 2.0 : 1.0))}; invoke(t249853, NM(211), SITE(162950), t249854, uint32_t(2)); }); }); ({ const Value t249858[] = {TX(197)}; invoke(t249857, NM(17), SITE(162951), t249858, uint32_t(1)); }); });
}
// ok 153516
Value w18055(const Call& c) { (void)c;     Value s2_99668 = c[0]; 
return ({ const Value t249993 = get(s2_99668, NM(1391), SITE(163081)); ({ const Value t249994[] = {Value(function(w18056, "", 1, {s2_99668}, 2))}; invoke(t249993, NM(55), SITE(163082), t249994, uint32_t(1)); }); });
}
// final 153971
Value w18134(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99844 = c[0]; Value id_99845 = c[1]; Value fd_99846 = c[2]; Value t250603 = c[3]; if (t250603.undef()) t250603 = TX(2880); Value who4_99847 = t250603; 
(void)({ const Value t250604[] = {s2_99844}; call(G.free2_4787, undefined, t250604, uint32_t(1)); });
Value c2_99848 = ({ const Value t250605[] = {s2_99844, id_99845}; call(G.own7_4714, undefined, t250605, uint32_t(2)); }); Value p_99849 = ({ const Value t250606[] = {({ Value t250608; t250608 = ({ const Value t250609 = c2_99848; if (t250609.none()) goto L250607; get(t250609, NM(110), SITE(163531)); }); L250607: t250608; }), who4_99847}; call(G.finalPrice_4793, undefined, t250606, uint32_t(2)); });
(void)({ const Value t250610[] = {({ const Value t250619 = ({ const Value t250617 = ({ const Value t250614 = ({ const Value t250611 = c2_99848; !truthy(t250611) ? t250611 : Value(!truthy(get(c2_99848, NM(1914), SITE(163532)))); }); !truthy(t250614) ? t250614 : Value(({ Value t250613 = get(c2_99848, NM(924), SITE(163533)); less(t250613, ({ const Value t250612[] = {s2_99844}; call(G.stamp2_4713, undefined, t250612, uint32_t(1)); }), 2); })); }); !truthy(t250617) ? t250617 : ({ const Value t250615 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t250616[] = {Value(num(fd_99846))}; invoke(t250615, NM(277), SITE(163534), t250616, uint32_t(1)); }); }); }); !truthy(t250619) ? t250619 : Value(({ Value t250618 = get(c2_99848, NM(1921), SITE(163535)); !equal(t250618, Value(num(fd_99846))); })); }), TX(15509)}; call(G.need2_4786, undefined, t250610, uint32_t(2)); });
(void)({ const Value t250620[] = {s2_99844, p_99849}; call(G.cash_4789, undefined, t250620, uint32_t(2)); });
if (equal(who4_99847, TX(2880))) {
(void)({ const Value t250621[] = {s2_99844}; call(G.evening_4788, undefined, t250621, uint32_t(1)); });
}
(void)({ double t250622 = (-num(p_99849)); f4979(s2_99844, Value(t250622), (equal(who4_99847, TX(2880)) ? TX(2919) : TX(2931))); });
(void)({ const double t250623 = num(fd_99846); set(c2_99848, NM(1921), Value(t250623), SITE(163536)); t250623; });
return undefined;
}
// stage 154366
Value w18173(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99956 = c[0]; Value v_99957 = c[1]; 
Value e_99958 = get(s2_99956, NM(2034), SITE(163960));
(void)({ const Value t251169[] = {({ const Value t251170 = e_99958; !truthy(t251170) ? t251170 : Value(equal(get(e_99958, NM(1755), SITE(163961)), TX(3316))); }), TX(15470)}; call(G.need2_4786, undefined, t251169, uint32_t(2)); });
if (truthy(({ const bool t251171 = !looseEqual(v_99957, null); !t251171 ? Value(t251171) : get(e_99958, NM(2052), SITE(163962)); }))) {
(void)({ const Value t251172 = G.A2_4790; ({ const Value t251173[] = {s2_99956, v_99957}; invoke(t251172, NM(2053), SITE(163963), t251173, uint32_t(2)); }); });
}
(void)({ const Value t251174 = TX(3025); set(e_99958, NM(1019), t251174, SITE(163964)); t251174; });
(void)({ const Value t251175 = TX(512); set(e_99958, NM(1755), t251175, SITE(163965)); t251175; });
return undefined;
}
// pays 155498
Value w18247(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100107 = c[0]; Value v_100108 = c[1]; 
return Value(Jround((num(v_100108) * num(({ Value t251483 = G.LEVELPAY_4649; element(t251483, get(s2_100107, NM(422), SITE(164245))); })))));
}
// function 155587
Value w18268(const Call& c) { (void)c;   const Value s2_100148 = c.fn->held_()[0];  Value k_100154 = c[0]; 
return made(SHAPE(2490), {k_100154, f5076(s2_100148, k_100154)});
}
// function 155702
Value w18343(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100281 = c.fn->held_()[0];  Value t_100308 = c[0]; Value n3_100309 = c[1]; 
return ({ const Value t252543[] = {glue({({ const Value t252544[] = {get(c2_100281, NM(110), SITE(165327)), get(t_100308, NM(56), SITE(165328))}; call(G.tyreName_4630, undefined, t252544, uint32_t(2)); }), TX(16019)}), listed({TX(2742), get(c2_100281, NM(49), SITE(165329)), n3_100309}), made(SHAPE(710), {glue({Value(Jround(num(get(t_100308, NM(12), SITE(165330))))), TX(16020)})})}; call(G.ch_4856, undefined, t252543, uint32_t(3)); });
}
// table 155767
Value w18388(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100387 = c[0]; 
return made(SHAPE(2547), {TX(663), TX(3651), TX(16106), G.SCREENS_4859, ({ const Value t252809 = ({ const Value t252807 = global(NM(50), SITE(165636)); ({ const Value t252808[] = {G.CLASSES_4646}; invoke(t252807, NM(442), SITE(165637), t252808, uint32_t(1)); }); }); ({ const Value t252810[] = {Value(function(w18389, "", 1, {s2_100387}, 2))}; invoke(t252809, NM(16), SITE(165638), t252810, uint32_t(1)); }); }), listed({made(SHAPE(708), {TX(16107), (truthy(lengthOf(get(s2_100387, NM(2036), SITE(165642)), SITE(165643))) ? add(({ const Value t252813 = ({ const Value t252811 = get(s2_100387, NM(2036), SITE(165639)); ({ const Value t252812[] = {Value(function(w18391, "", 1, {}, 2))}; invoke(t252811, NM(16), SITE(165640), t252812, uint32_t(1)); }); }); ({ const Value t252814[] = {TX(2762)}; invoke(t252813, NM(17), SITE(165641), t252814, uint32_t(1)); }); }), TX(2801)) : TX(16108)), Value(array())}), made(SHAPE(708), {TX(16109), ({ const Value t252821 = ({ const Value t252819 = ({ const Value t252817 = ({ const Value t252815 = global(NM(50), SITE(165644)); ({ const Value t252816[] = {get(s2_100387, NM(1012), SITE(165645))}; invoke(t252815, NM(51), SITE(165646), t252816, uint32_t(1)); }); }); ({ const Value t252818[] = {Value(function(w18392, "", 1, {}, 2))}; invoke(t252817, NM(16), SITE(165647), t252818, uint32_t(1)); }); }); ({ const Value t252820[] = {TX(2762)}; invoke(t252819, NM(17), SITE(165648), t252820, uint32_t(1)); }); }); truthy(t252821) ? t252821 : TX(16108); }), Value(array())})})});
}
// startWord 155825
Value w18422(const Call& c) { (void)c;     Value rt_100439 = c[0]; Value pro2_100440 = c[1]; 
Value s2_100441 = ({ const Value t252932 = Value(std::fabs(num(rt_100439))); ({ const Value t252933[] = {Value(2.0)}; invoke(t252932, NM(174), SITE(165742), t252933, uint32_t(1)); }); }); Value when_100442 = (truthy(pro2_100440) ? TX(16143) : TX(16144));
return (less(rt_100439, Value((-0.25)), 0) ? glue({s2_100441, TX(16145), when_100442, TX(2801)}) : (less(rt_100439, Value((-0.05)), 0) ? glue({s2_100441, TX(16146)}) : (less(rt_100439, Value(0.0), 0) ? TX(16147) : (less(rt_100439, Value(0.06), 0) ? TX(16148) : (less(rt_100439, Value(0.2), 0) ? TX(2) : (less(rt_100439, Value(0.4), 0) ? glue({TX(16149), when_100442, TX(16150)}) : (less(rt_100439, Value(1.2), 0) ? glue({TX(16151), s2_100441, TX(16152), when_100442, TX(2801)}) : glue({s2_100441, TX(16153), when_100442, TX(2801)}))))))));
}
// function 156743
Value w18507(const Call& c) { (void)c;     Value c2_100653 = c[0]; 
return ({ const Value t253571 = c2_100653; ({ const Value t253572[] = {TX(3793), Value(function(w18508, "", 1, {c2_100653}, 2))}; invoke(t253571, NM(2211), SITE(166561), t253572, uint32_t(2)); }); });
}
// function 157347
Value w18599(const Call& c) { (void)c;   const Value k_100910 = c.fn->held_()[0]; const Value dB_100911 = c.fn->held_()[1]; const Value at14_100912 = c.fn->held_()[2];  Value t_100913 = c[0]; 
return listed({t_100913, k_100910, dB_100911, at14_100912});
}
// covered 157409
Value w18623(const Call& c) { Globals& G = *now_; (void)c;      
return G.covered_4970;
}
// function 158182
Value w18706(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101129 = c.fn->held_()[0];  Value m3_101130 = c[0]; Value n3_101131 = c[1]; 
Value o_101132 = ({ const Value t254797 = ({ Value t254796 = get(c2_101129, NM(77), SITE(167563)); element(t254796, add(TX(1334), n3_101131)); }); !t254797.none() ? t254797 : Value(1.0); }); double a2_101133 = ({ double t254802 = (0.012 * std::sin(({ double t254798 = (num(get(c2_101129, NM(122), SITE(167564))) * 0.9); (t254798 + (num(n3_101131) * 2.0)); }))); (t254802 + (({ Value t254801 = ({ const Value t254800 = ({ Value t254799 = get(c2_101129, NM(77), SITE(167565)); element(t254799, add(TX(3026), n3_101131)); }); truthy(t254800) ? t254800 : Value(0.0); }); (num(t254801) * std::sin((num(get(c2_101129, NM(122), SITE(167566))) * 5.0))); }) * 0.3)); });
(void)({ const Value t254803 = get(c2_101129, NM(221), SITE(167567)); ({ const Value t254804[] = {({ const Value t254805 = c2_101129; ({ const Value t254806[] = {m3_101130}; invoke(t254805, NM(83), SITE(167568), t254806, uint32_t(1)); }); }), Value(({ Value t254808 = get(get(c2_101129, NM(2205), SITE(167569)), NM(88), SITE(167570)); (num(t254808) - ({ double t254807 = (G.HIGH6_4949 - 0.1); (t254807 * num(get(get(c2_101129, NM(2205), SITE(167571)), NM(135), SITE(167572)))); })); })), Value(function(w18707, "", 1, {o_101132, Value(a2_101133)}, 2))}; invoke(t254803, NM(53), SITE(167573), t254804, uint32_t(3)); }); });
return undefined;
}
// dim 158711
Value w18858(const Call& c) { Globals& G = *now_; (void)c;   const Value lamps3_101390 = c.fn->held_()[0]; const Value d_101391 = c.fn->held_()[1]; const Value dusk4_101392 = c.fn->held_()[2];  Value c2_101394 = c[0]; Value t255440 = c[1]; if (t255440.undef()) t255440 = Value(1.0); Value a2_101395 = t255440; 
return ({ const Value t255441[] = {({ const Value t255443 = (equal(Value(kindOf(c2_101394)), TX(100)) ? ({ const Value t255442[] = {c2_101394}; call(G.hex12_5020, undefined, t255442, uint32_t(1)); }) : c2_101394); ({ const Value t255444[] = {Value(function(w18859, "", 2, {lamps3_101390, d_101391, dusk4_101392}, 2))}; invoke(t255443, NM(16), SITE(168066), t255444, uint32_t(1)); }); }), a2_101395}; call(G.css11_5019, undefined, t255441, uint32_t(2)); });
}
// function 159042
Value w18865(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101409 = c.fn->held_()[0];  Value p_101410 = c[0]; 
Value s2_101411 = get(c2_101409, NM(77), SITE(168116)); Value d_101412 = ({ const Value t255483[] = {({ const Value t255484 = get(s2_101411, NM(102), SITE(168117)); !t255484.none() ? t255484 : Value(14.0); })}; call(G.dayOf4_4883, undefined, t255483, uint32_t(1)); }); Value lit6_101413 = ({ const bool t255485 = less(d_101412, Value(0.5), 0); t255485 ? Value(t255485) : get(s2_101411, NM(488), SITE(168118)); }); double j_101414 = (truthy(get(s2_101411, NM(111), SITE(168120))) ? (std::sin((num(get(c2_101409, NM(122), SITE(168119))) * 47.0)) * 0.006) : 0.0);
(void)({ const Value t255486 = p_101410; ({ const Value t255487[] = {Value(0.0), Value(0.0), Value(1.25), Value(1.0), (truthy(lit6_101413) ? TX(16388) : TX(16389))}; invoke(t255486, NM(126), SITE(168121), t255487, uint32_t(5)); }); });
(void)({ const Value t255488 = p_101410; ({ const Value t255489[] = {Value(0.0), Value(0.52), Value(1.25), Value(0.025), (truthy(lit6_101413) ? TX(4612) : TX(16390)), Value(0.0)}; invoke(t255488, NM(126), SITE(168122), t255489, uint32_t(6)); }); });
(void)({ const Value t255490 = listed({listed({TX(4073), Value(0.16)}), listed({TX(3856), Value(0.36)}), listed({TX(3831), Value(0.56)}), listed({TX(4282), Value(0.78)}), listed({TX(16306), Value(1.0)})}); ({ const Value t255491[] = {Value(function(w18866, "", 2, {s2_101411, p_101410, Value(j_101414)}, 2))}; invoke(t255490, NM(21), SITE(168123), t255491, uint32_t(1)); }); });
(void)({ const Value t255492 = p_101410; ({ const Value t255493[] = {Value(0.1), Value(0.0), Value(0.3), Value(0.2), (truthy(lit6_101413) ? TX(16391) : TX(16392)), Value(0.0)}; invoke(t255492, NM(126), SITE(168124), t255493, uint32_t(6)); }); });
(void)({ const Value t255494 = p_101410; ({ const Value t255495[] = {Value(0.92), Value(0.12), Value(0.1), (truthy(lit6_101413) ? TX(16306) : TX(16393)), Value(0.0)}; invoke(t255494, NM(112), SITE(168125), t255495, uint32_t(5)); }); });
(void)({ const Value t255496 = p_101410; ({ const Value t255497[] = {glue({TX(16394), Value(0.3), TX(16395), Value((0.18 + (truthy(get(s2_101411, NM(2233), SITE(168126))) ? 0.1 : 0.0))), TX(16396)}), TX(16397), Value(0.0)}; invoke(t255496, NM(217), SITE(168127), t255497, uint32_t(3)); }); });
(void)({ const Value t255498 = p_101410; ({ const Value t255499[] = {TX(16398), TX(16397), Value(0.0)}; invoke(t255498, NM(217), SITE(168128), t255499, uint32_t(3)); }); });
if (truthy(get(s2_101411, NM(2233), SITE(168129)))) {
{
(void)({ const Value t255500 = p_101410; ({ const Value t255501[] = {TX(16399), TX(4273), G.INK11_5012, Value(0.01)}; invoke(t255500, NM(217), SITE(168130), t255501, uint32_t(4)); }); });
(void)({ const Value t255502 = p_101410; ({ const Value t255503[] = {Value(0.36), Value(0.38), Value(0.1), TX(4142), G.INK11_5012, Value(0.01)}; invoke(t255502, NM(112), SITE(168131), t255503, uint32_t(6)); }); });
(void)({ const Value t255504 = p_101410; ({ const Value t255505[] = {TX(16400), TX(6156), Value(0.0)}; invoke(t255504, NM(217), SITE(168132), t255505, uint32_t(3)); }); });
}
}
(void)({ const Value t255506 = p_101410; ({ const Value t255507[] = {Value(0.61), Value(0.0), Value(0.03), Value(1.0), TX(4117), Value(0.0)}; invoke(t255506, NM(126), SITE(168133), t255507, uint32_t(6)); }); });
(void)({ const Value t255508 = p_101410; ({ const Value t255509[] = {listed({listed({Value(0.1), Value(0.92)}), listed({Value(0.3), Value(0.5)})}), TX(4469), Value(0.05)}; invoke(t255508, NM(183), SITE(168134), t255509, uint32_t(3)); }); });
return undefined;
}
// function 160458
Value w19067(const Call& c) { (void)c;     Value p2_101921 = c[0]; 
return ({ const Value t257052 = p2_101921; ({ const Value t257053[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(0.0)}), listed({Value(0.012), Value(0.02)})}), TX(4455), Value(0.0)}; invoke(t257052, NM(221), SITE(169208), t257053, uint32_t(3)); }); });
}
// function 161849
Value w19179(const Call& c) { Globals& G = *now_; (void)c;     Value t_102265 = c[0]; 
return Value((num(t_102265) - G.HALF8_5156));
}
// long2 162188
Value w19198(const Call& c) { (void)c;     Value w_102295 = restArgs(c, 0); 
return ({ const Value t257761 = global(NM(14), SITE(169633)); ({ Arr* t257762 = array(1); spread(t257762, ({ const Value t257763 = w_102295; ({ const Value t257764[] = {Value(function(w19199, "", 1, {}, 2))}; invoke(t257763, NM(16), SITE(169634), t257764, uint32_t(1)); }); })); const Value t257762r = invoke(t257761, NM(288), SITE(169635), t257762->a, uint32_t(t257762->n)); keep(t257762); t257762r; }); });
}
// function 162227
Value w19211(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102322 = c[0]; 
const Value t257833 = c2_102322; needObject(t257833); Value P14_102323 = get(t257833, NM(633), SITE(169687)); Value w_102324 = ({ const Value t257834[] = {TX(2884), get(P14_102323, NM(447), SITE(169688))}; construct(G.Way2_4924, t257834, uint32_t(2)); });
(void)({ const Value t257839 = ({ const Value t257837 = ({ const Value t257835 = w_102324; ({ const Value t257836[] = {Value(1.0)}; invoke(t257835, NM(644), SITE(169689), t257836, uint32_t(1)); }); }); ({ const Value t257838[] = {TX(926), Value(1.4)}; invoke(t257837, NM(922), SITE(169690), t257838, uint32_t(2)); }); }); ({ const Value t257840[] = {Value((num(get(P14_102323, NM(126), SITE(169691))) - 0.28))}; invoke(t257839, NM(918), SITE(169692), t257840, uint32_t(1)); }); });
Value t1_102325 = get(w_102324, NM(122), SITE(169693));
(void)({ const Value t257845 = ({ const Value t257843 = ({ const Value t257841 = w_102324; ({ const Value t257842[] = {Value(1.0)}; invoke(t257841, NM(644), SITE(169694), t257842, uint32_t(1)); }); }); ({ const Value t257844[] = {TX(762), Value(1.2)}; invoke(t257843, NM(922), SITE(169695), t257844, uint32_t(2)); }); }); ({ const Value t257846[] = {TX(16674), Value(0.9)}; invoke(t257845, NM(922), SITE(169696), t257846, uint32_t(2)); }); });
double hit2_102326 = (num(get(w_102324, NM(122), SITE(169697))) - 0.3);
(void)({ const Value t257853 = ({ const Value t257851 = ({ const Value t257849 = ({ const Value t257847 = w_102324; ({ const Value t257848[] = {TX(762), Value(2.0)}; invoke(t257847, NM(922), SITE(169698), t257848, uint32_t(2)); }); }); ({ const Value t257850[] = {TX(790), Value(1.2), made(SHAPE(883), {made(SHAPE(2581), {listed({Value(0.2), Value(0.1)}), Value((-0.4))})})}; invoke(t257849, NM(922), SITE(169699), t257850, uint32_t(3)); }); }); ({ const Value t257852[] = {get(P14_102323, NM(447), SITE(169700))}; invoke(t257851, NM(918), SITE(169701), t257852, uint32_t(1)); }); }); invoke(t257853, NM(75), SITE(169702), nullptr, uint32_t(0)); });
return made(SHAPE(2578), {get(w_102324, NM(122), SITE(169703)), listed({listed({Value((num(t1_102325) - 0.6)), TX(2884), TX(16675)}), listed({Value((hit2_102326 + 0.8)), TX(2884), TX(16676)})}), listed({listed({Value(hit2_102326), TX(3937), Value((-3.0)), Value(0.8)}), listed({Value((hit2_102326 + 0.02)), TX(16677), Value(0.0), Value(0.8)})}), Value(function(w19212, "at", 1, {w_102324, Value(hit2_102326)}, 0))});
}
// function 162547
Value w19318(const Call& c) { (void)c;      
return Value(1.0);
}
// gain 162673
Value w19336(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ double t258575 = ({ double t258574 = Jpow(num(get(self, NM(422), SITE(170295))), 1.5); (t258574 * num(get(self, NM(2329), SITE(170296)))); }); (t258575 * G.LEVEL9_5180); }));
}
// function 163538
Value w19443(const Call& c) { Globals& G = *now_; (void)c;   const Value l_102928 = c.fn->held_()[0]; const Value V3_102927 = c.fn->held_()[1];  Value m3_102933 = c[0]; Value n3_102934 = c[1]; 
return ({ const Value t259795 = l_102928; ({ const Value t259796[] = {made(SHAPE(2577), {add(TX(2114), n3_102934), ({ const Value t259797 = V3_102927; ({ const Value t259798[] = {Value((num(m3_102933) - 0.6))}; invoke(t259797, NM(83), SITE(171480), t259798, uint32_t(1)); }); }), Value(({ Value t259800 = get(V3_102927, NM(88), SITE(171481)); (num(t259800) - ({ double t259799 = (G.HIGH5_4890 - 0.25); (t259799 * num(get(V3_102927, NM(135), SITE(171482)))); })); })), Value((1.2 * num(get(V3_102927, NM(135), SITE(171483))))), Value((0.25 * num(get(V3_102927, NM(135), SITE(171484)))))})}; invoke(t259795, NM(2), SITE(171485), t259796, uint32_t(1)); }); });
}
// function 163929
Value w19511(const Call& c) { (void)c;     Value f3_103179 = c[0]; 
return Value(equal(get(f3_103179, NM(181), SITE(172235)), TX(3218)));
}
// function 163996
Value w19533(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value now4_103208 = c.fn->held_()[0];  Value r_103209 = c[0]; 
return glue({TX(16767), r_103209, TX(13905), Value(equal(r_103209, now4_103208)), TX(13923), (truthy(({ const Value t260709 = get(self, NM(977), SITE(172386)); !truthy(t260709) ? t260709 : Value(!equal(r_103209, get(self, NM(977), SITE(172387)))); })) ? TX(13924) : TX(2)), TX(16768), element(G.ROOM12_5212, r_103209), TX(4798), element(G.SHORT5_5213, r_103209), TX(4841)});
}
// haggle 164398
Value w19603(const Call& c) { Globals& G = *now_; (void)c;     Value d_103395 = c[0]; 
return made(SHAPE(2610), {({ Value t261094 = made(SHAPE(1005), {TX(16807), TX(16808), TX(16809), TX(16810)}); element(t261094, get(d_103395, NM(75), SITE(172734))); }), listed({({ const Value t261095[] = {d_103395, Value(function(w19604, "", 1, {d_103395}, 2)), Value(15.6)}; call(G.scene2_5240, undefined, t261095, uint32_t(3)); })})});
}
// function 164586
Value w19625(const Call& c) { Globals& G = *now_; (void)c;   const double w_103453 = num(c.fn->held_()[0]); const double l_103452 = num(c.fn->held_()[1]);  Value p3_103454 = c[0]; 
return ({ const Value t261220 = p3_103454; ({ const Value t261221[] = {Value(0.0), Value(((-w_103453) / 2.0)), Value(l_103452), Value(w_103453), TX(4142), G.INK15_5252, Value((w_103453 / 2.0))}; invoke(t261220, NM(126), SITE(172809), t261221, uint32_t(7)); }); });
}
// function 165231
Value w19721(const Call& c) { (void)c;   const double g_103824 = num(c.fn->held_()[0]);  Value v_103825 = c[0]; 
return Value((num(v_103825) * g_103824));
}
// place7 165239
Value w19723(const Call& c) { (void)c;     Value d_103827 = c[0]; 
Box* a2_103828 = box(Value(0.0));
return ({ const Value t262086 = ({ const Value t262084 = get(d_103827, NM(1729), SITE(173336)); ({ const Value t262085[] = {Value(0.0), Value(5.0)}; invoke(t262084, NM(211), SITE(173337), t262085, uint32_t(2)); }); }); ({ const Value t262087[] = {Value(function(w19724, "", 1, {Value(reinterpret_cast<uint64_t>(a2_103828), 0)}, 2))}; invoke(t262086, NM(16), SITE(173338), t262087, uint32_t(1)); }); });
}
// function 165835
Value w19802(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at14_104074 = c.fn->held_()[0];   
return Value((num(at14_104074) - num(get(self, NM(122), SITE(174013)))));
}
// function 166932
Value w19950(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double H6_104731 = num(c.fn->held_()[0]); const double W8_104730 = num(c.fn->held_()[1]); const double r_104732 = num(c.fn->held_()[2]); const Value q2_104722 = c.fn->held_()[3]; const Value tip2_104729 = c.fn->held_()[4]; const Value arm3_104723 = c.fn->held_()[5];  Value p5_104738 = c[0]; 
(void)({ const Value t264600 = p5_104738; ({ const Value t264601[] = {Value(0.0), Value(H6_104731), Value(W8_104730), Value(r_104732), TX(17223), G.INK18_5361, Value(0.002)}; invoke(t264600, NM(216), SITE(175332), t264601, uint32_t(7)); }); });
double n3_104739 = Jmin(20.0, std::ceil((num(get(q2_104722, NM(1407), SITE(175333))) / 250.0)));
if (less(tip2_104729, Value(0.5), 0)) {
{
(void)({ const Value t264602 = get(p5_104738, NM(7), SITE(175334)); invoke(t264602, NM(31), SITE(175335), nullptr, uint32_t(0)); });
(void)({ const Value t264603 = get(p5_104738, NM(7), SITE(175336)); invoke(t264603, NM(159), SITE(175337), nullptr, uint32_t(0)); });
(void)({ const Value t264604 = get(p5_104738, NM(7), SITE(175338)); ({ const Value t264605[] = {Value((-0.2)), Value((H6_104731 - 0.004)), Value(0.4), Value(0.4)}; invoke(t264604, NM(214), SITE(175339), t264605, uint32_t(4)); }); });
(void)({ const Value t264606 = get(p5_104738, NM(7), SITE(175340)); ({ const Value t264607[] = {Value(0.0), Value(H6_104731), Value((W8_104730 - 0.003)), Value((r_104732 - 0.002)), Value(0.0), Value(0.0), G.TAU83_5360}; invoke(t264606, NM(160), SITE(175341), t264607, uint32_t(7)); }); });
(void)({ const Value t264608 = get(p5_104738, NM(7), SITE(175342)); invoke(t264608, NM(290), SITE(175343), nullptr, uint32_t(0)); });
{ Box* i_104741 = box(Value(0.0));
for (bool t264609 = false;; t264609 = true) { if (t264609) { i_104741 = box(i_104741->v); (i_104741->v = Value((num(i_104741->v) + 1.0)));
 } if (!less(i_104741->v, Value(n3_104739), 0)) break;
(void)({ const Value t264610 = p5_104738; ({ const Value t264611[] = {Value(((num(({ const Value t264612[] = {Value(11.0), i_104741->v}; call(G.hash_224, undefined, t264612, uint32_t(2)); })) - 0.5) * 0.088)), Value(({ double t264614 = ((H6_104731 + 0.016) + (0.03 * num(({ const Value t264613[] = {Value(12.0), i_104741->v}; call(G.hash_224, undefined, t264613, uint32_t(2)); })))); (t264614 + (0.0016 * num(i_104741->v))); })), Value(function(w19951, "", 1, {Value(reinterpret_cast<uint64_t>(i_104741), 0), self}, 2)), Value(((num(({ const Value t264615[] = {Value(13.0), i_104741->v}; call(G.hash_224, undefined, t264615, uint32_t(2)); })) - 0.5) * 0.42))}; invoke(t264610, NM(431), SITE(175344), t264611, uint32_t(4)); }); });
} }
if (truthy(arm3_104723)) {
(void)({ const Value t264616 = self; ({ const Value t264617[] = {p5_104738, arm3_104723, Value((-G.TIN5_5370))}; invoke(t264616, NM(1443), SITE(175345), t264617, uint32_t(3)); }); });
}
(void)({ const Value t264618 = get(p5_104738, NM(7), SITE(175346)); invoke(t264618, NM(38), SITE(175347), nullptr, uint32_t(0)); });
}
}
Value g_104740 = ({ const Value t264619 = p5_104738; ({ const Value t264620[] = {Value((-W8_104730)), Value(0.0), Value(W8_104730), Value(0.0), listed({Value(0.0), TX(17224)}), listed({Value(0.28), TX(17225)}), listed({Value(0.5), TX(17226)}), listed({Value(1.0), TX(17227)})}; invoke(t264619, NM(236), SITE(175348), t264620, uint32_t(8)); }); });
(void)({ const Value t264621 = get(p5_104738, NM(7), SITE(175349)); invoke(t264621, NM(159), SITE(175350), nullptr, uint32_t(0)); });
(void)({ const Value t264622 = get(p5_104738, NM(7), SITE(175351)); ({ const Value t264623[] = {Value((-W8_104730)), Value(H6_104731)}; invoke(t264622, NM(166), SITE(175352), t264623, uint32_t(2)); }); });
(void)({ const Value t264624 = get(p5_104738, NM(7), SITE(175353)); ({ const Value t264625[] = {Value(0.0), Value(H6_104731), Value(W8_104730), Value(r_104732), Value(0.0), Value(M_PI), Value(0.0), Value(false)}; invoke(t264624, NM(160), SITE(175354), t264625, uint32_t(8)); }); });
(void)({ const Value t264626 = get(p5_104738, NM(7), SITE(175355)); ({ const Value t264627[] = {Value(W8_104730), Value(0.008)}; invoke(t264626, NM(165), SITE(175356), t264627, uint32_t(2)); }); });
(void)({ const Value t264628 = get(p5_104738, NM(7), SITE(175357)); ({ const Value t264629[] = {Value(0.0), Value(0.008), Value(W8_104730), Value(0.008), Value(0.0), Value(0.0), Value((-M_PI)), Value(true)}; invoke(t264628, NM(160), SITE(175358), t264629, uint32_t(8)); }); });
(void)({ const Value t264630 = get(p5_104738, NM(7), SITE(175359)); invoke(t264630, NM(164), SITE(175360), nullptr, uint32_t(0)); });
(void)({ const Value t264631 = g_104740; set(get(p5_104738, NM(7), SITE(175361)), NM(25), t264631, SITE(175362)); t264631; });
(void)({ const Value t264632 = get(p5_104738, NM(7), SITE(175363)); invoke(t264632, NM(161), SITE(175364), nullptr, uint32_t(0)); });
(void)({ const Value t264633 = p5_104738; ({ const Value t264634[] = {Value(1.0), Value(0.002)}; invoke(t264633, NM(239), SITE(175365), t264634, uint32_t(2)); }); });
for (Walk t264635(listed({Value(0.016), Value((H6_104731 - 0.02))})); t264635.next();) { Value y_104743 = t264635.now();
(void)({ const Value t264636 = p5_104738; ({ const Value t264637[] = {listed({listed({Value(((-W8_104730) + 0.002)), y_104743}), listed({Value(((-W8_104730) * 0.5)), Value((num(y_104743) - 0.008))}), listed({Value(0.0), Value((num(y_104743) - 0.011))}), listed({Value((W8_104730 * 0.5)), Value((num(y_104743) - 0.008))}), listed({Value((W8_104730 - 0.002)), y_104743})}), TX(3852), Value(0.0032)}; invoke(t264636, NM(183), SITE(175366), t264637, uint32_t(3)); }); });
}
(void)({ const Value t264638 = p5_104738; ({ const Value t264639[] = {listed({listed({Value((-0.062)), Value(0.03)}), listed({Value(0.06), Value(0.026)}), listed({Value(0.062), Value(0.092)}), listed({Value((-0.06)), Value(0.096)})}), TX(3998), G.INK18_5361, Value(0.0013)}; invoke(t264638, NM(221), SITE(175367), t264639, uint32_t(4)); }); });
(void)({ const Value t264640[] = {p5_104738, TX(4086), Value((-0.05)), Value(0.048), Value(0.0162), TX(17140), Value(0.0024)}; call(G.hand3_5356, undefined, t264640, uint32_t(7)); });
(void)({ const Value t264641 = get(p5_104738, NM(7), SITE(175368)); invoke(t264641, NM(159), SITE(175369), nullptr, uint32_t(0)); });
(void)({ const Value t264642 = get(p5_104738, NM(7), SITE(175370)); ({ const Value t264643[] = {Value(0.0), Value(H6_104731), Value(W8_104730), Value(r_104732), Value(0.0), Value(M_PI), G.TAU83_5360, Value(false)}; invoke(t264642, NM(160), SITE(175371), t264643, uint32_t(8)); }); });
(void)({ const Value t264644 = TX(17228); set(get(p5_104738, NM(7), SITE(175372)), NM(158), t264644, SITE(175373)); t264644; });
(void)({ const double t264645 = 0.003; set(get(p5_104738, NM(7), SITE(175374)), NM(162), Value(t264645), SITE(175375)); t264645; });
(void)({ const Value t264646 = get(p5_104738, NM(7), SITE(175376)); invoke(t264646, NM(163), SITE(175377), nullptr, uint32_t(0)); });
if (less(tip2_104729, Value(0.5), 3)) {
{
(void)({ const Value t264647 = p5_104738; ({ const Value t264648[] = {Value(0.0), Value(H6_104731), Value(W8_104730), Value(r_104732), TX(17229), G.INK18_5361, Value(0.002)}; invoke(t264647, NM(216), SITE(175378), t264648, uint32_t(7)); }); });
(void)({ const Value t264649 = p5_104738; ({ const Value t264650[] = {Value(0.0), Value(H6_104731), Value((W8_104730 * 0.99)), Value(0.0), Value(0.0), G.INK18_5361, Value(0.001)}; invoke(t264649, NM(175), SITE(175379), t264650, uint32_t(7)); }); });
}
}
return undefined;
}
// function 167774
Value w20053(const Call& c) { Globals& G = *now_; (void)c;   const Value w_105216 = c.fn->held_()[0]; const Value h4_105217 = c.fn->held_()[1]; const Value c2_105218 = c.fn->held_()[2];  Value p2_105220 = c[0]; 
(void)({ const Value t265757 = p2_105220; ({ const Value t265758[] = {Value(0.0), Value(0.0), w_105216, h4_105217, c2_105218, G.INK20_5408, Value(0.004)}; invoke(t265757, NM(126), SITE(175947), t265758, uint32_t(7)); }); });
(void)({ const Value t265759[] = {(truthy(get(p2_105220, NM(431), SITE(175948))) ? p2_105220 : p2_105220), Value(0.03), Value((num(h4_105217) - 0.06)), Value((num(w_105216) - 0.07)), Value(4.0)}; call(G.lines3_5442, undefined, t265759, uint32_t(5)); });
(void)({ const Value t265760 = p2_105220; ({ const Value t265761[] = {Value((num(w_105216) / 2.0)), Value((num(h4_105217) - 0.015)), Value(0.012), TX(16854), Value(0.0)}; invoke(t265760, NM(112), SITE(175949), t265761, uint32_t(5)); }); });
return undefined;
}
// live 167850
Value w20072(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105245 = c.fn->held_()[0];  Value p_105249 = c[0]; Value t_105250 = c[1]; 
Value how_105251 = ({ const Value t265833 = ({ Value t265832 = G.PUMP2_5432; element(t265832, get(q2_105245, NM(1095), SITE(175978))); }); truthy(t265833) ? t265833 : Value(array()); }); Value like_105252 = made(SHAPE(1043), {({ const Value t265834 = get(q2_105245, NM(1600), SITE(175979)); !t265834.none() ? t265834 : Value(11.0); }), Value(1.0)}); Value L3_105253 = ({ const Value t265835[] = {like_105252}; call(G.long3_5420, undefined, t265835, uint32_t(1)); });
if (equal(element(how_105251, 0.0), TX(17367))) {
{
double X_105256 = (4.75 + (num(L3_105253) / 2.0)); double a2_105257 = (less(element(how_105251, 1.0), Value(0.0), 0) ? 4.35 : (X_105256 + ({ double t265836 = (num(L3_105253) * 0.5); (t265836 * num(element(how_105251, 1.0))); })));
(void)({ const Value t265837[] = {p_105249, get(q2_105245, NM(846), SITE(175980)), Value((2.0 - (num(({ const Value t265838[] = {get(q2_105245, NM(846), SITE(175981))}; call(G.long3_5420, undefined, t265838, uint32_t(1)); })) / 2.0))), Value((-1.0))}; call(G.auto_5422, undefined, t265837, uint32_t(4)); });
(void)({ const Value t265839 = p_105249; ({ const Value t265840[] = {listed({listed({Value(2.7), Value(0.9)}), listed({Value(2.5), Value(0.5)}), listed({Value(2.2), Value(0.52)}), listed({Value(2.0), Value(0.86)})}), TX(5180), Value(0.03)}; invoke(t265839, NM(255), SITE(175982), t265840, uint32_t(3)); }); });
(void)({ const Value t265841[] = {p_105249, Value(2.42), TX(2880), made(SHAPE(2741), {t_105250, Value((-1.0)), TX(657), made(SHAPE(2742), {Value((0.1 * num(({ const Value t265842[] = {Value((num(t_105250) * 0.8))}; call(G.sin9_5413, undefined, t265842, uint32_t(1)); })))), listed({Value(0.4), Value((-0.52))})})})}; call(G.man2_5418, undefined, t265841, uint32_t(4)); });
if (less(element(how_105251, 1.0), Value(0.0), 3)) {
(void)({ const Value t265843 = p_105249; ({ const Value t265844[] = {Value(0.0), Value(0.16), Value(function(w20073, "", 1, {Value(a2_105257), how_105251, t_105250}, 2))}; invoke(t265843, NM(431), SITE(175983), t265844, uint32_t(3)); }); });
}
(void)({ const Value t265845[] = {p_105249, like_105252, Value(X_105256), Value(1.0)}; call(G.auto_5422, undefined, t265845, uint32_t(4)); });
if (less(element(how_105251, 1.0), Value(0.0), 0)) {
(void)({ const Value t265846[] = {p_105249, Value(a2_105257), element(how_105251, 2.0), made(SHAPE(2738), {t_105250, element(how_105251, 3.0), (less(t_105250, Value(3.0), 0) ? TX(61) : ({ const Value t265847 = element(how_105251, 4.0); truthy(t265847) ? t265847 : TX(58); }))})}; call(G.man2_5418, undefined, t265846, uint32_t(4)); });
}
return undefined;
}
}
bool slow5_105254 = equal(get(q2_105245, NM(1095), SITE(175984)), TX(1159)); double u_105255 = (slow5_105254 ? (num(t_105250) / 7.4) : ((num(t_105250) - 1.4) / 4.0));
if (((!truthy(element(how_105251, 0.0)) && (u_105255 > 0.0)) && (u_105255 < 1.0))) {
{
Value x_105259 = (slow5_105254 ? ({ const Value t265848[] = {Value(3.0), Value(9.0), Value(u_105255)}; call(G.mix38_5410, undefined, t265848, uint32_t(3)); }) : ({ const Value t265849[] = {Value(5.0), Value(14.0), Value((u_105255 * u_105255))}; call(G.mix38_5410, undefined, t265849, uint32_t(3)); }));
(void)({ const Value t265850 = p_105249; ({ const Value t265851[] = {get(like_105252, NM(110), SITE(175985)), x_105259, Value(0.22), Value(0.94), made(SHAPE(1567), {Value(1.0), Value(1.0), Value((num(x_105259) * 3.0))})}; invoke(t265850, NM(930), SITE(175986), t265851, uint32_t(5)); }); });
if ((equal(get(q2_105245, NM(1095), SITE(175987)), TX(17368)) && (u_105255 > 0.4))) {
(void)({ const Value t265852[] = {p_105249, t_105250, Value((num(x_105259) - 2.0)), Value(0.3), Value(9.0), Value(1.0), Value(0.4), listed({Value(214.0), Value(214.0), Value(212.0)}), Value(0.4), Value((-0.8)), Value(0.5)}; call(G.smoke5_5425, undefined, t265852, uint32_t(11)); });
}
}
}
if (truthy(get(q2_105245, NM(3166), SITE(175988)))) {
(void)({ const Value t265853[] = {p_105249, Value(9.3), t_105250, Value((u_105255 > 1.0))}; call(G.boy_5433, undefined, t265853, uint32_t(4)); });
}
if (equal(element(how_105251, 0.0), TX(638))) {
(void)({ const Value t265854 = p_105249; ({ const Value t265855[] = {Value(0.0), Value(0.1), Value(function(w20074, "", 1, {t_105250}, 2))}; invoke(t265854, NM(431), SITE(175989), t265855, uint32_t(3)); }); });
}
if (equal(element(how_105251, 0.0), TX(17369))) {
(void)({ const Value t265856[] = {p_105249, t_105250, element(how_105251, 1.0), (less(element(how_105251, 2.0), Value(0.0), 0) ? listed({listed({Value(0.0), Value(1.2)}), listed({Value(2.0), Value(2.75)}), listed({Value(9.0), Value(2.75)})}) : listed({listed({Value(0.0), Value(10.4)}), listed({Value(2.4), Value(Jmin(9.9, num(add(Value(4.2), ({ const Value t265857[] = {get(q2_105245, NM(846), SITE(175990))}; call(G.long3_5420, undefined, t265857, uint32_t(1)); })))))}), listed({Value(9.0), Value(Jmin(9.9, num(add(Value(4.2), ({ const Value t265858[] = {get(q2_105245, NM(846), SITE(175991))}; call(G.long3_5420, undefined, t265858, uint32_t(1)); })))))})})), made(SHAPE(4), {(less(t_105250, Value(3.6), 0) ? TX(4364) : TX(58)), Value((less(element(how_105251, 2.0), Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.walk3_5419, undefined, t265856, uint32_t(5)); });
}
(void)({ const Value t265859[] = {p_105249, get(q2_105245, NM(846), SITE(175992)), Value(((3.9 + (num(({ const Value t265860[] = {get(q2_105245, NM(846), SITE(175993))}; call(G.long3_5420, undefined, t265860, uint32_t(1)); })) / 2.0)) - 0.2)), Value(1.0)}; call(G.auto_5422, undefined, t265859, uint32_t(4)); });
(void)({ const Value t265861 = p_105249; ({ const Value t265862[] = {listed({listed({Value(3.1), Value(0.9)}), listed({Value(3.3), Value(0.5)}), listed({Value(3.6), Value(0.52)}), listed({Value(3.86), Value(0.86)})}), TX(5180), Value(0.03)}; invoke(t265861, NM(255), SITE(175994), t265862, uint32_t(3)); }); });
(void)({ const Value t265863[] = {p_105249, Value(3.45), TX(2880), made(SHAPE(2743), {t_105250, TX(657), made(SHAPE(2742), {Value((0.14 * num(({ const Value t265864[] = {Value((num(t_105250) * 0.8))}; call(G.sin9_5413, undefined, t265864, uint32_t(1)); })))), listed({Value(0.4), Value((-0.52))})})})}; call(G.man2_5418, undefined, t265863, uint32_t(4)); });
return undefined;
}
// function 167857
Value w20073(const Call& c) { Globals& G = *now_; (void)c;   const double a2_105257 = num(c.fn->held_()[0]); const Value how_105251 = c.fn->held_()[1]; const Value t_105250 = c.fn->held_()[2];  Value p2_105258 = c[0]; 
return ({ const Value t265865[] = {p2_105258, Value(a2_105257), element(how_105251, 2.0), made(SHAPE(2738), {t_105250, element(how_105251, 3.0), (less(t_105250, Value(3.0), 0) ? TX(61) : ({ const Value t265866 = element(how_105251, 4.0); truthy(t265866) ? t265866 : TX(58); }))})}; call(G.man2_5418, undefined, t265865, uint32_t(4)); });
}
// pcar 167986
Value w20095(const Call& c) { (void)c;     Value q2_105316 = c[0]; 
return made(SHAPE(2739), {Value(9.0), Value(8.2), listed({Value(146.0), Value(146.0), Value(160.0)}), listed({listed({Value(2.0), Value(1.9), Value(3.4), Value(2.4), listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.62)})}), listed({listed({Value(0.0), TX(4421), Value((-10.0)), Value(0.8), Value(0.2)}), listed({Value(2.4), TX(468), Value((-4.0)), Value(0.4)}), listed({Value(5.2), TX(468), Value((-3.0)), Value(0.7)}), listed({Value(6.7), TX(468), Value((-6.0)), Value(0.4)})}), Value(function(w20096, "back", 3, {}, 2)), Value(function(w20097, "live", 2, {q2_105316}, 0))});
}
// function 168475
Value w20177(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105528 = c[0]; 
{ double i_105529 = 0.0;
for (; (i_105529 < 2.0); (i_105529 = (i_105529 + 1.0))) {
(void)({ const Value t266646 = p2_105528; ({ const Value t266647[] = {Value((-0.05)), Value((0.008 * i_105529)), Value(0.1), Value(0.01), TX(17470), G.INK20_5408, Value(0.0), Value(0.004)}; invoke(t266646, NM(126), SITE(176282), t266647, uint32_t(8)); }); });
} }
return undefined;
}
// pier 170179
Value w20434(const Call& c) { (void)c;      
return made(SHAPE(1036), {Value(8.0), Value(0.6), listed({Value(92.0), Value(98.0), Value(126.0)}), listed({listed({Value(4.0), Value(2.0), Value(3.6), Value(2.6), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.5)}), listed({Value(1.0), Value(1.0), Value(2.0), Value(1.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.25)})}), listed({listed({Value(0.4), TX(817), Value((-12.0)), Value(0.3), Value(0.7)}), listed({Value(3.0), TX(17819), Value((-40.0)), Value(0.5)}), listed({Value(2.6), TX(17820), Value((-26.0)), Value(0.9), Value(0.9)})}), Value(function(w20435, "back", 3, {}, 2)), Value(function(w20436, "live", 3, {}, 2)), Value(function(w20437, "over", 2, {}, 2))});
}
// function 170408
Value w20468(const Call& c) { (void)c;     Value p_106380 = c[0]; Value w_106381 = c[1]; Value h4_106382 = c[2]; 
(void)({ const Value t268947 = p_106380; ({ const Value t268948[] = {Value((-0.1)), Value((-0.2)), add(w_106381, Value(0.2)), add(h4_106382, Value(0.4)), ({ const Value t268949 = p_106380; ({ const Value t268950[] = {Value(0.0), Value(0.0), Value(0.0), h4_106382, listed({Value(0.0), TX(17849)}), listed({Value(1.0), TX(17850)})}; invoke(t268949, NM(236), SITE(177396), t268950, uint32_t(6)); }); }), Value(0.0)}; invoke(t268947, NM(126), SITE(177397), t268948, uint32_t(6)); }); });
{ double a2_106383 = 0.02;
for (; less(Value(a2_106383), w_106381, 0); (void)(a2_106383 = (a2_106383 + 0.15))) {
(void)({ const Value t268952 = p_106380; ({ const Value t268953[] = {Value(a2_106383), Value((-0.1)), Value(0.06), add(h4_106382, Value(0.2)), TX(17851), Value(0.0)}; invoke(t268952, NM(126), SITE(177398), t268953, uint32_t(6)); }); });
} }
return undefined;
}
// function 170441
Value w20479(const Call& c) { (void)c;     Value p2_106416 = c[0]; 
(void)({ const Value t269009 = p2_106416; ({ const Value t269010[] = {Value(61.0), Value(0.0), Value(0.0), Value(0.13), made(SHAPE(829), {Value(0.0), Value(1.0)})}; invoke(t269009, NM(930), SITE(177428), t269010, uint32_t(5)); }); });
(void)({ const Value t269011 = p2_106416; ({ const Value t269012[] = {Value(0.2), Value(0.12), Value(0.16), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.3)}; invoke(t269011, NM(314), SITE(177429), t269012, uint32_t(5)); }); });
return undefined;
}
// live 170680
Value w20527(const Call& c) { Globals& G = *now_; (void)c;     Value p_106571 = c[0]; Value t_106572 = c[1]; Value q3_106573 = c[2]; 
bool off3_106574 = equal(get(q3_106573, NM(919), SITE(177622)), TX(2957)); double b_106575 = (num(({ const Value t269442[] = {q3_106573, Value(1.3)}; call(G.pit2_5510, undefined, t269442, uint32_t(2)); })) - (off3_106574 ? 0.0 : 0.09));
(void)f5983(p_106571, TX(2960), 0.66, Value(b_106575), 1.3, made(SHAPE(2838), {t_106572, (off3_106574 ? TX(919) : TX(2111)), listed({Value(0.16), Value((-0.36))}), (off3_106574 ? Value(function(w20528, "", 2, {t_106572}, 2)) : Value(0.0)), Value(1.0), ({ const Value t269443 = q3_106573; ({ const Value t269444[] = {TX(2960), t_106572}; invoke(t269443, NM(2285), SITE(177623), t269444, uint32_t(2)); }); }), (off3_106574 ? TX(2) : TX(2724)), Value((off3_106574 ? 1.0 : (-0.5))), TX(4652)}));
if (!off3_106574) {
(void)({ const Value t269445[] = {p_106571, Value(0.69), Value((b_106575 + 0.245)), Value(1.32), t_106572, Value(1.0)}; call(G.helmet2_5521, undefined, t269445, uint32_t(6)); });
}
(void)({ const Value t269446[] = {p_106571, t_106572, Value(1.7), get(q3_106573, NM(200), SITE(177624)), Value(40.0)}; call(G.drops_5485, undefined, t269446, uint32_t(5)); });
return undefined;
}
// live 170756
Value w20547(const Call& c) { Globals& G = *now_; (void)c;     Value p_106634 = c[0]; Value t_106635 = c[1]; Value q3_106636 = c[2]; 
double y_106637 = (num(get(q3_106636, NM(200), SITE(177673))) * 0.44);
(void)({ const Value t269551 = p_106634; ({ const Value t269552[] = {Value((-0.1)), Value(y_106637), Value(function(w20548, "", 1, {}, 2)), Value(0.02)}; invoke(t269551, NM(431), SITE(177674), t269552, uint32_t(4)); }); });
(void)({ const Value t269553 = p_106634; ({ const Value t269554[] = {listed({listed({Value(0.4), Value((y_106637 + 0.07))}), listed({Value(0.405), Value((num(get(q3_106636, NM(200), SITE(177675))) * 0.7))})}), TX(4023), Value(0.012)}; invoke(t269553, NM(183), SITE(177676), t269554, uint32_t(3)); }); });
(void)f5991(p_106634, TX(4712), Value(0.14), Value((y_106637 - 0.12)), Value(0.55), 1.1, get(G.CUFF_5515, NM(1985), SITE(177677)));
(void)({ const Value t269555 = p_106634; ({ const Value t269556[] = {listed({listed({Value((-0.1)), Value((y_106637 - 0.32))}), listed({Value(0.12), Value((y_106637 - 0.19))}), listed({Value(0.1), Value((y_106637 - 0.1))}), listed({Value((-0.1)), Value((y_106637 - 0.16))})}), TX(4691), G.INK21_5463, Value(0.003)}; invoke(t269555, NM(221), SITE(177678), t269556, uint32_t(4)); }); });
(void)f5991(p_106634, TX(4712), Value(0.62), Value((y_106637 + 0.24)), Value(0.64), 1.0, ({ Obj* t269557 = object(2); copyInto(t269557, get(G.CUFF_5515, NM(1985), SITE(177679))); t269557->put(NM(114), Value((-1.0))); Value{t269557}; }));
(void)({ const Value t269558 = p_106634; ({ const Value t269559[] = {Value(0.415), Value(((num(get(q3_106636, NM(200), SITE(177680))) * 0.7) - 0.02)), Value(0.012), Value(0.03), TX(4023), G.INK21_5463, Value(0.002), Value(0.001)}; invoke(t269558, NM(126), SITE(177681), t269559, uint32_t(8)); }); });
(void)({ const Value t269560[] = {p_106634, t_106635, Value(0.9), get(q3_106636, NM(200), SITE(177682)), Value(26.0)}; call(G.drops_5485, undefined, t269560, uint32_t(5)); });
return undefined;
}
// function 171110
Value w20619(const Call& c) { Globals& G = *now_; (void)c;     Value p_106856 = c[0]; Value w_106857 = c[1]; Value h4_106858 = c[2]; 
(void)({ const Value t270092[] = {p_106856, Value((-0.1)), add(w_106857, Value(0.2)), add(h4_106858, Value(0.2)), TX(16885), Value(0.17)}; call(G.planks3_5439, undefined, t270092, uint32_t(6)); });
(void)({ const Value t270093 = p_106856; ({ const Value t270094[] = {Value((-0.1)), Value((num(h4_106858) * 0.94)), add(w_106857, Value(0.2)), Value(0.2), TX(17275), G.INK21_5463}; invoke(t270093, NM(126), SITE(177931), t270094, uint32_t(6)); }); });
return undefined;
}
// function 171137
Value w20629(const Call& c) { Globals& G = *now_; (void)c;     Value p_106885 = c[0]; Value w_106886 = c[1]; Value h4_106887 = c[2]; 
(void)({ const Value t270140[] = {p_106885, w_106886, h4_106887, made(SHAPE(2856), {Value(0.5), Value(0.12)})}; call(G.FAR13_5514, undefined, t270140, uint32_t(4)); });
return undefined;
}
// lasts 172508
Value w20930(const Call& c) { Globals& G = *now_; (void)c;      
return Value((truthy(get(get(G.S36_5579, NM(2327), SITE(180456)), NM(441), SITE(180457))) ? (num(get(get(get(G.S36_5579, NM(930), SITE(180453)), NM(1432), SITE(180454)), NM(1318), SITE(180455))) * 1.6) : 0.0));
}
// main 174250
Value w21198(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274142 = ({ const Value t274139 = ({ const Value t274136 = ({ const Value t274135 = ({ const Value t274134 = ({ const Value t274133 = ({ const Value t274132 = ({ const Value t274131 = ({ const bool t274130 = equal(get(G.S36_5579, NM(422), SITE(181950)), Value(1.0)); !t274130 ? Value(t274130) : ({ const Value t274129 = G.isStd_5816; invoke(t274129, NM(2327), SITE(181951), nullptr, uint32_t(0)); }); }); !truthy(t274131) ? t274131 : Value(equal(get(G.S36_5579, NM(2330), SITE(181952)), Value(0.9))); }); !truthy(t274132) ? t274132 : Value(!truthy(get(G.S36_5579, NM(726), SITE(181953)))); }); !truthy(t274133) ? t274133 : Value(equal(get(G.S36_5579, NM(337), SITE(181954)), Value(2.0))); }); !truthy(t274134) ? t274134 : Value(!truthy(get(get(G.S36_5579, NM(1034), SITE(181955)), NM(865), SITE(181956)))); }); !truthy(t274135) ? t274135 : Value(!truthy(get(get(G.S36_5579, NM(1034), SITE(181957)), NM(4056), SITE(181958)))); }); !truthy(t274136) ? t274136 : Value(!truthy(get(get(G.S36_5579, NM(1034), SITE(181959)), NM(4057), SITE(181960)))); }); !truthy(t274139) ? t274139 : ({ const Value t274137 = G.TOUCH_5813; ({ const Value t274138[] = {Value(function(w21199, "", 1, {}, 2))}; invoke(t274137, NM(304), SITE(181961), t274138, uint32_t(1)); }); }); }); !truthy(t274142) ? t274142 : ({ const Value t274140 = listed({TX(14221), TX(14219), TX(1763), TX(14224)}); ({ const Value t274141[] = {Value(function(w21200, "", 1, {}, 2))}; invoke(t274140, NM(304), SITE(181962), t274141, uint32_t(1)); }); }); });
}
// function 174876
Value w21325(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.aUp_5717, undefined, nullptr, uint32_t(0));
(void)f6050(Value(false));
return undefined;
}
// spoken 174958
Value w21346(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107938 = c[0]; 
for (Walk t274736(G.KEYS3_5851); t274736.next();) { const Value t274737 = listOf(t274736.now()); Value q2_107939 = element(t274737, 0.0); Value a2_107940 = element(t274737, 1.0); Value w_107941 = element(t274737, 2.0); Value t274738 = element(t274737, 3.0); if (t274738.undef()) t274738 = TX(2); Value z_107942 = t274738;
if (truthy(({ const Value t274739 = q2_107939; ({ const Value t274740[] = {s2_107938}; invoke(t274739, NM(210), SITE(182470), t274740, uint32_t(1)); }); }))) {
{
Value n3_107943 = ({ const Value t274741 = G.pad2_5848; ({ const Value t274742[] = {element(({ const Value t274743[] = {element(get(G.pad2_5848, NM(16), SITE(182471)), a2_107940)}; call(G.codes_4546, undefined, t274743, uint32_t(1)); }), 0.0)}; invoke(t274741, NM(64), SITE(182472), t274742, uint32_t(1)); }); });
return (truthy(n3_107943) ? ({ const Value t274744 = s2_107938; ({ const Value t274745[] = {q2_107939, add(add(w_107941, n3_107943), z_107942)}; invoke(t274744, NM(1536), SITE(182473), t274745, uint32_t(2)); }); }) : s2_107938);
}
}
}
return s2_107938;
}
// say4 175726
Value w21374(const Call& c) { Globals& G = *now_; (void)c;     Value q2_107987 = restArgs(c, 0); 
(void)({ const Value t274886 = G.buf_5884; ({ const Value t274887[] = {q2_107987}; invoke(t274886, NM(2), SITE(182675), t274887, uint32_t(1)); }); });
for (Walk t274888(q2_107987); t274888.next();) { Value d_107988 = t274888.now();
if (truthy(({ Value t274890; t274890 = ({ const Value t274891 = d_107988; if (t274891.none()) goto L274889; get(t274891, NM(1661), SITE(182676)); }); L274889: t274890; }))) {
{
(void)({ const Value t274892 = G.move2_5885; ({ const Value t274893[] = {get(d_107988, NM(1661), SITE(182677))}; invoke(t274892, NM(2), SITE(182678), t274893, uint32_t(1)); }); });
(void)(G.open10_5882 = ({ Value t274894 = G.open10_5882; add(t274894, get(d_107988, NM(3127), SITE(182679))); }));
}
}
}
return undefined;
}
void endOf56() {}
extern const Place PLACES56[] = {{(const void*)f32, "townfolk.js:24 apart"},
{(const void*)w57, "townfolk.js:76 function"},
{(const void*)w111, "mould.js:22 closePath"},
{(const void*)w247, "alpsview.js:114 at14"},
{(const void*)w340, "road.js:138 function"},
{(const void*)w388, "road.js:43 function"},
{(const void*)f393, "road.js:49 could"},
{(const void*)f419, "road.js:186 blind"}, {(const void*)w419, "road.js:186 blind"},
{(const void*)f489, "roadcars.js:131 r"},
{(const void*)f554, "figure.js:199 thing"},
{(const void*)w570, "figure.js:207 pretzel"},
{(const void*)w616, "figure.js:212 knife"},
{(const void*)w871, "restplace.js:49 function"},
{(const void*)w925, "stationlocal.js:64 function"},
{(const void*)g1182, "stationwild.js:52 function"}, {(const void*)w1182, "stationwild.js:52 function"},
{(const void*)g1275, "stationrest.js:57 function"}, {(const void*)w1275, "stationrest.js:57 function"},
{(const void*)g1314, "stationrest.js:73 function"}, {(const void*)w1314, "stationrest.js:73 function"},
{(const void*)g1376, "stationplays.js:21 smoker"}, {(const void*)w1376, "stationplays.js:21 smoker"},
{(const void*)w1441, "stationmoon.js:31 function"},
{(const void*)w1457, "stationmoon.js:35 function"},
{(const void*)f1492, "stationlife.js:242 leash"},
{(const void*)f1499, "africabeasts.js:94 shift"},
{(const void*)w1543, "bodylight.js:30 function"},
{(const void*)w1694, "carart.js:1479 function"},
{(const void*)f1862, "roadpaint.js:46 e1"}, {(const void*)w1862, "roadpaint.js:46 e1"},
{(const void*)f1880, "roadpaint.js:63 dashes"},
{(const void*)w1903, "roadpaint.js:80 function"},
{(const void*)f1963, "lightview.js:17 beams"},
{(const void*)w1984, "roadview.js:232 function"},
{(const void*)f1999, "roadview.js:334 mouth2"},
{(const void*)f2047, "roadview.js:425 see3"},
{(const void*)f2061, "roadview.js:435 on13"},
{(const void*)f2153, "roadview.js:614 base10"},
{(const void*)f2157, "roadview.js:632 posts3"}, {(const void*)w2157, "roadview.js:632 posts3"},
{(const void*)w2158, "roadview.js:632 function"},
{(const void*)f2341, "roadview.js:789 feet3"},
{(const void*)w2432, "nevadaview.js:130 function"},
{(const void*)w2534, "nevadaland.js:176 function"},
{(const void*)f2793, "asiaplaces.js:58 kind3"},
{(const void*)f2855, "africaplaces.js:76 mat5"}, {(const void*)w2855, "africaplaces.js:76 mat5"},
{(const void*)w2873, "africaplaces.js:108 function"},
{(const void*)w2876, "africaplaces.js:113 function"},
{(const void*)w2879, "africaplaces.js:115 function"},
{(const void*)f2889, "floridaview.js:71 thicket"},
{(const void*)w2917, "floridaview.js:305 function"},
{(const void*)w3303, "moonlockview.js:127 function"},
{(const void*)f3336, "dreamview.js:47 tar3"}, {(const void*)w3336, "dreamview.js:47 tar3"},
{(const void*)f3420, "japantokyo.js:44 planned"},
{(const void*)w3456, "japantokyo.js:124 function"},
{(const void*)f3495, "japantokyo.js:174 top2"},
{(const void*)w3511, "japantokyo.js:197 function"},
{(const void*)f3560, "japantowns.js:35 r"},
{(const void*)f3619, "japanplaces.js:11 X"},
{(const void*)w3659, "coarse.js:28 function"},
{(const void*)f3680, "coarse.js:74 farms"},
{(const void*)f3781, "bridges.js:31 A3"},
{(const void*)f3785, "bridges.js:37 mid5"},
{(const void*)w3826, "sites.js:312 function"},
{(const void*)f3902, "stop.js:39 H6"},
{(const void*)f3916, "stop.js:76 r"},
{(const void*)w3925, "form3.js:24 function"},
{(const void*)f3991, "form3.js:109 lit6"},
{(const void*)f4041, "form3.js:170 round13"},
{(const void*)f4053, "form3.js:192 e"},
{(const void*)f4064, "houses.js:13 clusters"},
{(const void*)f4079, "houses.js:26 afar"},
{(const void*)w4098, "houses.js:43 body"},
{(const void*)w4463, "solid.js:76 function"},
{(const void*)f4633, "fleet.js:8 add10"},
{(const void*)f4699, "fork.js:15 strip5"},
{(const void*)w4815, "builder.js:31 function"},
{(const void*)w4907, "builder.js:69 ok"},
{(const void*)w5009, "career.js:358 function"},
{(const void*)w5069, "career.js:533 function"},
{(const void*)w5139, "career.js:839 function"},
{(const void*)w5212, "career.js:953 view9"},
{(const void*)w5268, "shoprudy.js:39 function"},
{(const void*)w5342, "shopunder.js:37 at"},
{(const void*)w5391, "shopollie.js:72 function"},
{(const void*)w5411, "shopollie.js:129 function"},
{(const void*)w5618, "shopshed.js:191 at"},
{(const void*)w5732, "shopshed.js:301 function"},
{(const void*)w5878, "shopdeal.js:9 function"},
{(const void*)w5918, "shopdeal.js:113 function"},
{(const void*)f6089, "main.js:626 frame4"}, {(const void*)w6089, "main.js:626 frame4"},
{(const void*)w6164, "draw.js:110 channels"},
{(const void*)f6178, "draw.js:137 pos"},
{(const void*)w6214, "draw.js:201 function"},
{(const void*)w6322, "dials2.js:175 max"},
{(const void*)w6349, "dials2.js:244 max"},
{(const void*)w6405, "dials2.js:377 function"},
{(const void*)w6533, "dials.js:151 water"},
{(const void*)w6586, "dials.js:288 pos"},
{(const void*)w6627, "dials.js:379 function"},
{(const void*)w6645, "dials.js:402 live"},
{(const void*)w6671, "dials.js:422 function"},
{(const void*)w6672, "dials.js:424 back"},
{(const void*)f6736, "dials.js:553 at14"},
{(const void*)w6780, "clocks.js:57 on"},
{(const void*)w6832, "clocks.js:224 constructor"},
{(const void*)w6854, "clocks.js:266 function"},
{(const void*)w6883, "clocks.js:341 glowOf"},
{(const void*)w7019, "tunnelwall.js:28 strokes"},
{(const void*)w7103, "form.js:43 rotate"},
{(const void*)f7145, "germanyview.js:6 Y"}, {(const void*)w7145, "germanyview.js:6 Y"},
{(const void*)w7169, "germanyview.js:86 VINES"},
{(const void*)w7395, "germanysights.js:4 river2"},
{(const void*)w7417, "germanysights.js:62 spires"},
{(const void*)w7441, "germanysights.js:99 function"},
{(const void*)w7497, "germanyland.js:25 function"},
{(const void*)f7534, "germanyland.js:70 on13"}, {(const void*)w7534, "germanyland.js:70 on13"},
{(const void*)w7608, "germanylittles.js:36 bikes"},
{(const void*)w7629, "germanylittles.js:74 tram"},
{(const void*)w7652, "germanylittles.js:109 roadworks"},
{(const void*)w7795, "roadfast.js:60 function"},
{(const void*)w7890, "roadroom.js:37 test"},
{(const void*)w7971, "traffic.js:14 slimmer"},
{(const void*)w8142, "figure.js:118 balance"},
{(const void*)w8293, "roadyard.js:66 function"},
{(const void*)w8312, "stationroom.js:23 function"},
{(const void*)g8327, "stationroom.js:45 begin"}, {(const void*)w8327, "stationroom.js:45 begin"},
{(const void*)w8335, "stationroom.js:54 function"},
{(const void*)w8396, "roadstop.js:180 rear"},
{(const void*)w8434, "stationlocal.js:26 function"},
{(const void*)w8474, "stationplays.js:11 P8"},
{(const void*)g8478, "stationplays.js:68 function"}, {(const void*)w8478, "stationplays.js:68 function"},
{(const void*)g8494, "stationplays.js:81 function"}, {(const void*)w8494, "stationplays.js:81 function"},
{(const void*)g8501, "stationplays.js:85 function"}, {(const void*)w8501, "stationplays.js:85 function"},
{(const void*)w8631, "stationlife.js:105 z"},
{(const void*)w8648, "stationlife.js:122 near3"},
{(const void*)w8673, "stationlife.js:155 pace"},
{(const void*)w8748, "stationlife.js:246 box"},
{(const void*)w8749, "stationlife.js:246 poly"},
{(const void*)w8851, "roadherd.js:17 function"},
{(const void*)w8880, "carlines.js:69 lineTo"},
{(const void*)w9042, "shopthings.js:1 chain"},
{(const void*)w9081, "shopthings.js:1 torquecase"},
{(const void*)w9087, "roadage.js:40 times"},
{(const void*)f9100, "roadage.js:53 by3"},
{(const void*)w9115, "roadage.js:71 strips"},
{(const void*)w9204, "cloudpaint.js:72 within2"},
{(const void*)w9226, "cloudpaint.js:149 function"},
{(const void*)w9243, "cloudpaint.js:175 deck"},
{(const void*)w9244, "cloudpaint.js:175 function"},
{(const void*)w9288, "weather.js:47 seeing"},
{(const void*)w9688, "light.js:17 lab"},
{(const void*)w9764, "roadview.js:107 poplar"},
{(const void*)w9774, "roadview.js:118 function"},
{(const void*)w9825, "alpssights.js:44 woodbridge"},
{(const void*)f9853, "alpssights.js:91 at14"},
{(const void*)w10019, "alpslittles.js:36 wineyard"},
{(const void*)w10064, "alps.js:45 function"},
{(const void*)w10066, "alps.js:45 function"},
{(const void*)w10069, "alps.js:65 cypress"},
{(const void*)w10106, "nevadaview.js:27 stick"},
{(const void*)w10119, "nevadaview.js:41 creosote"},
{(const void*)w10191, "nevadaview.js:263 burros"},
{(const void*)w10295, "nevadaland.js:125 function"},
{(const void*)w10357, "nevadathird.js:4 dusk3"},
{(const void*)w10444, "nevadasights.js:86 houseboats"},
{(const void*)f10538, "nevadalittles.js:23 h4"},
{(const void*)w10665, "nevadalittles.js:186 rvbreak"},
{(const void*)w10738, "nevada.js:4 warm10"},
{(const void*)w10781, "africaplants.js:26 karoobush"},
{(const void*)w10980, "africaview.js:47 church"},
{(const void*)w11135, "asiaview.js:9 dayOf"},
{(const void*)w11158, "asiaview.js:37 bloom"},
{(const void*)w11238, "asiaview.js:291 function"},
{(const void*)w11279, "asiaview.js:358 lookout"},
{(const void*)w11286, "asiaview.js:369 lantern"},
{(const void*)w11348, "asiaplaces.js:176 splitgate"},
{(const void*)w11398, "asiaplaces.js:235 oxcart"},
{(const void*)w11408, "asiaplaces.js:247 foodcarts"},
{(const void*)w11412, "asiaplaces.js:252 seaglow"},
{(const void*)f11448, "africaplaces.js:128 u"},
{(const void*)w11455, "africaplaces.js:136 bowl"},
{(const void*)w11627, "asiabazaar.js:23 cane"},
{(const void*)w11660, "asiabazaar.js:56 fronts10"},
{(const void*)w11663, "asiabazaar.js:58 function"},
{(const void*)w11721, "asia.js:142 function"},
{(const void*)w11781, "floridaview.js:149 function"},
{(const void*)w11847, "floridaview.js:231 strollers"},
{(const void*)w11882, "floridaview.js:268 airboat"},
{(const void*)w11885, "floridaview.js:271 gatoreyes"},
{(const void*)w12044, "floridaplaces.js:233 padrow"},
{(const void*)w12092, "floridaplaces.js:284 morningriders"},
{(const void*)w12135, "floridacity.js:58 regions8"},
{(const void*)w12142, "florida.js:9 key"},
{(const void*)f12195, "florida.js:152 clear2"},
{(const void*)w12235, "moonplace.js:33 soundAt"},
{(const void*)f12274, "moonstamp.js:60 L3"},
{(const void*)w12282, "moonstamp.js:68 hang"},
{(const void*)f12312, "moontown.js:30 r"},
{(const void*)w12402, "mooncity.js:15 function"},
{(const void*)w12420, "mooncity.js:65 function"},
{(const void*)w12447, "mooncity.js:134 function"},
{(const void*)w12543, "moonsights.js:46 watchers"},
{(const void*)f12574, "moonstation.js:71 mat5"}, {(const void*)w12574, "moonstation.js:71 mat5"},
{(const void*)w12620, "dreamview.js:113 shuttlepad"},
{(const void*)w12678, "japankit.js:10 pen6"},
{(const void*)w12740, "japankit.js:98 function"},
{(const void*)w12762, "japankit.js:186 steam"},
{(const void*)w12774, "japantokyo.js:21 function"},
{(const void*)w12792, "japantokyo.js:141 oldshop"},
{(const void*)w12840, "japansights.js:23 function"},
{(const void*)w12844, "japansights.js:78 quay3"},
{(const void*)w12845, "japanplaces.js:12 line3"},
{(const void*)w12848, "japanplaces.js:18 grove"},
{(const void*)w12871, "japanplaces.js:40 function"},
{(const void*)w12915, "japanplaces.js:81 function"},
{(const void*)w12972, "japanlittles.js:61 schoolkids"},
{(const void*)w13005, "japanlittles.js:91 deliveryman"},
{(const void*)f13081, "japancars.js:40 yen"},
{(const void*)w13114, "japan.js:28 valley3"},
{(const void*)w13139, "track.js:6 constructor"},
{(const void*)w13164, "stamps.js:22 run9"},
{(const void*)w13203, "coarse.js:9 dryOf"},
{(const void*)w13268, "portal.js:10 over17"},
{(const void*)w13280, "sites.js:15 function"},
{(const void*)w13395, "sites.js:155 rope2"},
{(const void*)w13576, "moon.js:74 function"},
{(const void*)f13600, "moon.js:101 E2"},
{(const void*)w13619, "moon.js:116 function"},
{(const void*)w13656, "moon.js:146 function"},
{(const void*)w13666, "moon.js:152 function"},
{(const void*)w13707, "moon.js:161 function"},
{(const void*)w13744, "moon.js:190 look"},
{(const void*)w13825, "houses.js:4 function"},
{(const void*)w13827, "houses.js:8 read3"},
{(const void*)f13831, "houses.js:8 flies"},
{(const void*)w13958, "scene.js:54 calm_"},
{(const void*)w13970, "scene.js:81 water"},
{(const void*)w14084, "scene.js:172 signal"},
{(const void*)f14109, "scene.js:190 w"},
{(const void*)w14172, "scene.js:262 function"},
{(const void*)w14374, "traffic.js:159 rungs"},
{(const void*)w14470, "traffic.js:316 back"},
{(const void*)w14474, "traffic.js:320 back"},
{(const void*)w14596, "traffic.js:543 bars2"},
{(const void*)w14633, "traffic.js:613 nose"},
{(const void*)f14750, "eight.js:509 q2"},
{(const void*)w14821, "young.js:187 dash"},
{(const void*)w14845, "young.js:457 front"},
{(const void*)w15011, "icons.js:470 front"},
{(const void*)w15020, "icons.js:576 draw"},
{(const void*)w15042, "cars3.js:14 oct"},
{(const void*)w15120, "cars2.js:214 rear"},
{(const void*)w15205, "hoods.js:62 draw"},
{(const void*)w15222, "hoods.js:84 draw"},
{(const void*)w15469, "gl.js:62 THROW"},
{(const void*)f15580, "view.js:53 O2"}, {(const void*)w15580, "view.js:53 O2"},
{(const void*)f15593, "view.js:69 twice"},
{(const void*)w15663, "room.js:28 l"},
{(const void*)w15721, "street.js:53 door"},
{(const void*)w15807, "cab.js:28 function"},
{(const void*)w15824, "cab.js:61 function"},
{(const void*)w15974, "scene.js:385 after"},
{(const void*)f15975, "scene.js:386 see3"},
{(const void*)w16039, "scene.js:621 at14"},
{(const void*)w16126, "ride.js:40 wide"},
{(const void*)w16188, "carbook.js:13 esc"},
{(const void*)w16243, "garage.js:26 function"},
{(const void*)w16254, "garage.js:39 function"},
{(const void*)w16339, "crowd.js:173 smoke"},
{(const void*)w16403, "crowd.js:290 function"},
{(const void*)w16438, "surroundlife.js:34 function"},
{(const void*)w16440, "surroundlife.js:36 function"},
{(const void*)w16527, "surroundlife.js:128 function"},
{(const void*)w16734, "surround.js:135 function"},
{(const void*)w16759, "surround.js:161 function"},
{(const void*)w16872, "station.js:37 cue"},
{(const void*)f16969, "station.js:226 gain2"},
{(const void*)w17008, "announcer.js:27 function"},
{(const void*)w17097, "announcer.js:113 function"},
{(const void*)w17109, "announcer.js:126 function"},
{(const void*)w17124, "stage.js:35 function"},
{(const void*)w17132, "stage.js:63 floor"},
{(const void*)w17142, "stage.js:75 function"},
{(const void*)w17173, "stage.js:148 function"},
{(const void*)w17235, "venue.js:103 stands"},
{(const void*)w17390, "tour.js:74 out"},
{(const void*)w17406, "tour.js:111 note2"},
{(const void*)w17434, "tour.js:196 function"},
{(const void*)g17465, "tilt.js:12 set"}, {(const void*)w17465, "tilt.js:12 set"},
{(const void*)w17514, "pad.js:63 rumble"},
{(const void*)w17640, "story.js:217 lines"},
{(const void*)w17707, "story.js:322 none"},
{(const void*)w17799, "story.js:487 function"},
{(const void*)w17882, "career.js:202 function"},
{(const void*)w17965, "career.js:354 short"},
{(const void*)w18055, "career.js:499 ok"},
{(const void*)w18134, "career.js:581 final"},
{(const void*)w18173, "career.js:629 stage"},
{(const void*)w18247, "career.js:912 pays"},
{(const void*)w18268, "career.js:963 function"},
{(const void*)w18343, "career.js:1017 function"},
{(const void*)w18388, "career.js:1047 table"},
{(const void*)w18422, "careerrun.js:11 startWord"},
{(const void*)w18507, "shoprudy.js:66 function"},
{(const void*)w18599, "shopway.js:18 function"},
{(const void*)w18623, "shopollie.js:1 covered"},
{(const void*)w18706, "shopollie.js:103 function"},
{(const void*)w18858, "shopdrive.js:27 dim"},
{(const void*)w18865, "shopdrive.js:60 function"},
{(const void*)w19067, "shopshed.js:58 function"},
{(const void*)w19179, "shopacts.js:169 function"},
{(const void*)w19198, "shoplife.js:16 long2"},
{(const void*)w19211, "shoplife.js:22 function"},
{(const void*)w19318, "shoplife.js:57 function"},
{(const void*)w19336, "shopvoice.js:34 gain"},
{(const void*)w19443, "shop.js:57 function"},
{(const void*)w19511, "shopview.js:13 function"},
{(const void*)w19533, "shopview.js:31 function"},
{(const void*)w19603, "shopdeal.js:105 haggle"},
{(const void*)w19625, "shopbig.js:57 function"},
{(const void*)w19721, "firstplaces.js:94 function"},
{(const void*)w19723, "firstplaces.js:101 place7"},
{(const void*)w19802, "firstevening.js:70 function"},
{(const void*)w19950, "tin.js:110 function"},
{(const void*)w20053, "weekcard.js:94 function"},
{(const void*)w20072, "weekcard.js:105 live"},
{(const void*)w20073, "weekcard.js:107 function"},
{(const void*)w20095, "weekcard.js:121 pcar"},
{(const void*)w20177, "weekcard.js:175 function"},
{(const void*)w20434, "storyart.js:143 pier"},
{(const void*)w20468, "storyart.js:171 function"},
{(const void*)w20479, "storyart.js:175 function"},
{(const void*)w20527, "storyart.js:194 live"},
{(const void*)w20547, "storyart.js:200 live"},
{(const void*)w20619, "storyart.js:227 function"},
{(const void*)w20629, "storyart.js:229 function"},
{(const void*)w20930, "main.js:47 lasts"},
{(const void*)w21198, "main.js:411 main"},
{(const void*)w21325, "main.js:500 function"},
{(const void*)w21346, "main.js:512 spoken"},
{(const void*)w21374, "makerwork.js:3 say4"},
{(const void*)endOf56, nullptr}};
extern const size_t PLACED56 = sizeof PLACES56 / sizeof(Place);
