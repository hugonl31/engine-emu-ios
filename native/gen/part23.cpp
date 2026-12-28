#include "game.hpp"
// function 7590
Value w30(const Call& c) { (void)c;     Value v_6357 = c[0]; 
return Value(double(i32(num(v_6357)) | i32(0.0)));
}
// thing 8313
Value f61(Value K_6512, Value name_6513, Value R3_6514, bool far6_6515, Value L2_6516) { 
const Value t817 = K_6512; needObject(t817); Value c2_6517 = get(t817, NM(127), SITE(582)); Value w_6518 = get(t817, NM(32), SITE(583)); Value t_6519 = get(t817, NM(89), SITE(584)); Value tint4_6520 = get(t817, NM(91), SITE(585)); Value line8_6521 = get(t817, NM(92), SITE(586)); Value bone2_6522 = get(t817, NM(128), SITE(587)); Value area5_6523 = get(t817, NM(129), SITE(588)); Value disc_6524 = get(t817, NM(130), SITE(589)); Value S37_6525 = get(t817, NM(131), SITE(590)); Value o_6526 = get(t817, NM(133), SITE(591)); Value time_6527 = get(t817, NM(90), SITE(592)); const Value t818 = listOf(R3_6514); Value x_6528 = element(t818, 0.0); Value y_6529 = element(t818, 1.0); Value it_6530 = ({ const Value t819[] = {({ const Value t820 = get(o_6526, NM(159), SITE(593)); truthy(t820) ? t820 : TX(73); })}; call(tint4_6520, undefined, t819, uint32_t(1)); });

Value T4_6534 = element(({ Obj* t821 = object(90); t821->put(NM(184), Value(function(w66, "carton", 0, {x_6528, y_6529, it_6530, tint4_6520, area5_6523, S37_6525, c2_6517, w_6518, line8_6521}, 2))); t821->put(NM(185), Value(function(w67, "pouch", 0, {area5_6523, x_6528, y_6529, it_6530, S37_6525, tint4_6520, c2_6517, w_6518, line8_6521}, 2))); t821->put(NM(186), Value(function(w68, "foil", 0, {area5_6523, x_6528, y_6529, tint4_6520, it_6530, S37_6525, c2_6517, w_6518, line8_6521}, 2))); t821->put(NM(187), Value(function(w69, "cup", 0, {x_6528, y_6529, tint4_6520, o_6526, area5_6523}, 2))); t821->put(NM(188), Value(function(w70, "can", 0, {x_6528, y_6529, it_6530, area5_6523}, 2))); t821->put(NM(189), Value(function(w71, "bottle", 0, {x_6528, y_6529, tint4_6520, o_6526, t_6519, c2_6517, w_6518, time_6527, S37_6525, area5_6523}, 2))); t821->put(NM(190), Value(function(w72, "beer", 0, {x_6528, y_6529, tint4_6520, area5_6523}, 2))); t821->put(NM(191), Value(function(w73, "cone", 0, {area5_6523, x_6528, y_6529, tint4_6520, disc_6524, o_6526}, 2))); t821->put(NM(192), Value(function(w74, "bread", 0, {x_6528, y_6529, tint4_6520, area5_6523}, 2))); t821->put(NM(193), Value(function(w75, "pretzel", 0, {tint4_6520, c2_6517, x_6528, y_6529}, 2))); t821->put(NM(194), Value(function(w76, "banana", 0, {tint4_6520, c2_6517, x_6528, y_6529}, 2))); t821->put(NM(195), Value(function(w77, "melon", 0, {area5_6523, x_6528, y_6529, tint4_6520}, 2))); t821->put(NM(196), Value(function(w78, "bowl", 0, {area5_6523, x_6528, y_6529, tint4_6520}, 2))); t821->put(NM(197), Value(function(w79, "corn", 0, {x_6528, y_6529, tint4_6520, area5_6523}, 2))); t821->put(NM(198), Value(function(w80, "cig", 0, {x_6528, y_6529, tint4_6520, c2_6517, time_6527, disc_6524, line8_6521, w_6518}, 2))); t821->put(NM(199), Value(function(w81, "phone", 0, {x_6528, y_6529, tint4_6520, area5_6523}, 2))); t821->put(NM(200), Value(function(w82, "camera", 0, {x_6528, y_6529, tint4_6520, area5_6523}, 2))); t821->put(NM(201), Value(function(w83, "binoc", 0, {x_6528, y_6529, tint4_6520, area5_6523}, 2))); t821->put(NM(156), Value(function(w84, "bag", 0, {x_6528, y_6529, tint4_6520, o_6526, area5_6523, line8_6521, c2_6517, w_6518}, 2))); t821->put(NM(202), Value(function(w85, "case", 0, {x_6528, y_6529, tint4_6520, o_6526, area5_6523, line8_6521, c2_6517, w_6518}, 2))); t821->put(NM(203), Value(function(w86, "gascan", 0, {x_6528, y_6529, tint4_6520, area5_6523, line8_6521, c2_6517, w_6518}, 2))); t821->put(NM(204), Value(function(w87, "bucket", 0, {area5_6523, x_6528, y_6529, tint4_6520, o_6526, line8_6521, c2_6517, w_6518}, 2))); t821->put(NM(205), Value(function(w88, "ext", 0, {x_6528, y_6529, area5_6523, line8_6521, c2_6517, w_6518}, 2))); t821->put(NM(206), Value(function(w89, "broom", 0, {x_6528, y_6529, tint4_6520, area5_6523, line8_6521, c2_6517, w_6518}, 2))); t821->put(NM(207), Value(function(w90, "rake", 0, {x_6528, y_6529, tint4_6520, line8_6521, c2_6517, w_6518}, 2))); t821->put(NM(208), Value(function(w91, "squeegee", 0, {x_6528, y_6529, tint4_6520, line8_6521, c2_6517, w_6518}, 2))); t821->put(NM(209), Value(function(w92, "rag", 0, {area5_6523, x_6528, y_6529, tint4_6520, o_6526}, 2))); t821->put(NM(210), Value(function(w93, "hose", 0, {x_6528, y_6529, tint4_6520, c2_6517, w_6518, time_6527, line8_6521}, 2))); t821->put(NM(211), Value(function(w94, "nozzle", 0, {x_6528, y_6529, tint4_6520, line8_6521, c2_6517, w_6518}, 2))); t821->put(NM(212), Value(function(w95, "umbrella", 0, {x_6528, y_6529, S37_6525, tint4_6520, line8_6521, c2_6517, w_6518}, 2))); t821->put(NM(41), Value(function(w96, "map", 0, {area5_6523, x_6528, y_6529, tint4_6520}, 2))); t821->put(NM(213), Value(function(w97, "paper", 0, {x_6528, y_6529, tint4_6520, area5_6523}, 2))); t821->put(NM(214), Value(function(w98, "book", 0, {x_6528, y_6529, it_6530, area5_6523}, 2))); t821->put(NM(215), Value(function(w99, "pistol", 0, {x_6528, y_6529, tint4_6520, line8_6521, c2_6517, w_6518}, 2))); t821->put(NM(216), Value(function(w100, "loot", 0, {disc_6524, x_6528, y_6529, tint4_6520, line8_6521, c2_6517, w_6518}, 2))); t821->put(NM(217), Value(function(w101, "cash", 0, {x_6528, y_6529, tint4_6520, area5_6523}, 2))); t821->put(NM(218), Value(function(w102, "sticks", 0, {L2_6516, x_6528, y_6529, tint4_6520, line8_6521, c2_6517, w_6518}, 2))); t821->put(NM(219), Value(function(w103, "skis", 0, {S37_6525, tint4_6520, line8_6521, c2_6517, w_6518}, 2))); t821->put(NM(220), Value(function(w104, "stick", 0, {x_6528, y_6529, tint4_6520, line8_6521, c2_6517, w_6518}, 2))); t821->put(NM(221), Value(function(w105, "cane", 0, {x_6528, y_6529, tint4_6520, line8_6521, c2_6517, w_6518}, 2))); t821->put(NM(222), Value(function(w106, "ball", 0, {disc_6524, x_6528, y_6529, tint4_6520, o_6526}, 2))); t821->put(NM(223), Value(function(w107, "bigball", 0, {disc_6524, x_6528, y_6529, it_6530}, 2))); t821->put(NM(224), Value(function(w108, "club", 0, {K_6512, x_6528, y_6529, tint4_6520, line8_6521, c2_6517, w_6518}, 2))); t821->put(NM(225), Value(function(w109, "balloon", 0, {time_6527, x_6528, y_6529, c2_6517, it_6530, tint4_6520, line8_6521, w_6518}, 2))); t821->put(NM(226), Value(function(w110, "flowers", 0, {x_6528, y_6529, tint4_6520, disc_6524, line8_6521, c2_6517, w_6518}, 2))); t821->put(NM(227), Value(function(w111, "fish", 0, {c2_6517, x_6528, y_6529, tint4_6520, area5_6523}, 2))); t821->put(NM(228), Value(function(w112, "rod", 0, {x_6528, y_6529, tint4_6520, line8_6521, c2_6517, w_6518}, 2))); t821->put(NM(229), Value(function(w113, "handfan", 0, {area5_6523, x_6528, y_6529, it_6530}, 2))); t821->put(NM(230), Value(function(w114, "hammer", 0, {x_6528, y_6529, tint4_6520, line8_6521, c2_6517, w_6518}, 2))); t821->put(NM(231), Value(function(w115, "wrench", 0, {x_6528, y_6529, tint4_6520, line8_6521, c2_6517, w_6518}, 2))); t821->put(NM(232), Value(function(w116, "ratchet", 0, {x_6528, y_6529, tint4_6520, disc_6524, line8_6521, c2_6517, w_6518}, 2))); t821->put(NM(233), Value(function(w117, "grinder", 0, {bone2_6522, x_6528, y_6529, tint4_6520, disc_6524, line8_6521, c2_6517, w_6518}, 2))); t821->put(NM(234), Value(function(w118, "torch", 0, {x_6528, y_6529, tint4_6520, c2_6517, area5_6523, line8_6521, w_6518}, 2))); t821->put(NM(235), Value(function(w119, "jack", 0, {x_6528, y_6529, tint4_6520, line8_6521, c2_6517, w_6518}, 2))); t821->put(NM(236), Value(function(w120, "knife", 0, {x_6528, y_6529, tint4_6520, line8_6521, c2_6517, w_6518}, 2))); t821->put(NM(237), Value(function(w121, "cuffs", 0, {disc_6524, x_6528, y_6529, tint4_6520}, 2))); t821->put(NM(238), Value(function(w122, "ticket", 0, {x_6528, y_6529, tint4_6520, area5_6523}, 2))); t821->put(NM(239), Value(function(w123, "mic", 0, {x_6528, y_6529, tint4_6520, disc_6524, line8_6521, c2_6517, w_6518}, 2))); t821->put(NM(183), Value(function(w124, "hat", 0, {area5_6523, x_6528, y_6529, tint4_6520, o_6526}, 2))); t821->put(NM(240), Value(function(w125, "tray", 0, {x_6528, y_6529, tint4_6520, area5_6523}, 2))); t821->put(NM(241), Value(function(w126, "basket", 0, {area5_6523, x_6528, y_6529, tint4_6520, disc_6524}, 2))); t821->put(NM(242), Value(function(w127, "guitar", 0, {S37_6525, L2_6516, tint4_6520, disc_6524, o_6526, line8_6521, c2_6517, w_6518}, 2))); t821->put(NM(243), Value(function(w128, "accordion", 0, {S37_6525, L2_6516, tint4_6520, area5_6523}, 2))); t821->put(NM(244), Value(function(w129, "fiddle", 0, {S37_6525, L2_6516, tint4_6520, disc_6524, x_6528, y_6529, line8_6521, c2_6517, w_6518}, 2))); t821->put(NM(245), Value(function(w130, "trumpet", 0, {S37_6525, tint4_6520, area5_6523, line8_6521, c2_6517, w_6518}, 2))); t821->put(NM(246), Value(function(w131, "flute", 0, {S37_6525, tint4_6520, line8_6521, c2_6517, w_6518}, 2))); t821->put(NM(247), Value(function(w132, "harp", 0, {S37_6525, tint4_6520, area5_6523}, 2))); t821->put(NM(248), Value(function(w133, "gun", 0, {x_6528, y_6529, tint4_6520, it_6530, line8_6521, c2_6517, w_6518, area5_6523}, 2))); t821->put(NM(249), Value(function(w134, "spraygun", 0, {x_6528, y_6529, tint4_6520, area5_6523, it_6530, line8_6521, c2_6517, w_6518}, 2))); t821->put(NM(250), Value(function(w135, "stinger", 0, {x_6528, y_6529, tint4_6520, line8_6521, c2_6517, w_6518}, 2))); t821->put(NM(251), Value(function(w136, "bar", 0, {x_6528, y_6529, tint4_6520, line8_6521, c2_6517, w_6518}, 2))); t821->put(NM(252), Value(function(w137, "probe", 0, {x_6528, y_6529, tint4_6520, disc_6524, it_6530, line8_6521, c2_6517, w_6518}, 2))); t821->put(NM(253), Value(function(w138, "pad", 0, {x_6528, y_6529, tint4_6520, area5_6523}, 2))); t821->put(NM(254), Value(function(w139, "plug", 0, {x_6528, y_6529, tint4_6520, line8_6521, c2_6517, w_6518}, 2))); t821->put(NM(255), Value(function(w140, "pan", 0, {tint4_6520, area5_6523, line8_6521, c2_6517, w_6518}, 2))); t821->put(NM(256), Value(function(w141, "gongs", 0, {tint4_6520, disc_6524, line8_6521, c2_6517, w_6518, area5_6523}, 2))); t821->put(NM(257), Value(function(w142, "pipe", 0, {x_6528, y_6529, tint4_6520, line8_6521, c2_6517, w_6518}, 2))); t821->put(NM(247), Value(function(w143, "harp", 0, {x_6528, y_6529, tint4_6520, area5_6523}, 2))); t821->put(NM(258), Value(function(w144, "drum", 0, {area5_6523, tint4_6520}, 2))); t821->put(NM(259), Value(function(w145, "box", 0, {S37_6525, y_6529, tint4_6520, o_6526, area5_6523}, 2))); t821->put(NM(260), Value(function(w146, "crate", 0, {S37_6525, y_6529, tint4_6520, disc_6524, o_6526, area5_6523}, 2))); t821->put(NM(261), Value(function(w147, "baby", 0, {bone2_6522, x_6528, y_6529, tint4_6520, o_6526, disc_6524}, 2))); t821->put(NM(262), Value(function(w148, "case2", 0, {S37_6525, y_6529, tint4_6520, area5_6523}, 2))); t821->put(NM(263), Value(function(w149, "sack", 0, {c2_6517, S37_6525, tint4_6520, w_6518, line8_6521}, 2))); t821->put(NM(219), Value(function(w150, "skis", 0, {x_6528, y_6529, it_6530, tint4_6520, line8_6521, c2_6517, w_6518}, 2))); t821->put(NM(264), Value(function(w151, "surf", 0, {c2_6517, x_6528, y_6529, it_6530, line8_6521, w_6518}, 2))); t821->put(NM(265), Value(function(w152, "tyre", 0, {disc_6524, x_6528, y_6529, tint4_6520}, 2))); t821->put(NM(266), Value(function(w153, "headload", 0, {area5_6523, S37_6525, tint4_6520, disc_6524}, 2))); t821->put(NM(267), Value(function(w154, "jerry", 0, {S37_6525, tint4_6520, area5_6523}, 2))); t821->put(NM(268), Value(function(w155, "balls", 0, {time_6527, disc_6524, S37_6525, tint4_6520}, 2))); Value{t821}; }), name_6513);
(void)({ Value t823; t823 = ({ const Value t824 = T4_6534; if (t824.none()) goto L822; call(t824, undefined, nullptr, uint32_t(0)); }); L822: t823; });
return undefined;
}
// rake 8435
Value w90(const Call& c) { (void)c;   const Value x_6528 = c.fn->held_()[0]; const Value y_6529 = c.fn->held_()[1]; const Value tint4_6520 = c.fn->held_()[2]; const Value line8_6521 = c.fn->held_()[3]; const Value c2_6517 = c.fn->held_()[4]; const Value w_6518 = c.fn->held_()[5];   
(void)({ Value t967 = listed({listed({Value((num(x_6528) - 0.06)), add(y_6529, Value(0.5))}), listed({add(x_6528, Value(0.2)), Value(0.05)})}); f63(t967, 0.028, ({ const Value t966[] = {TX(101)}; call(tint4_6520, undefined, t966, uint32_t(1)); }), line8_6521, c2_6517, w_6518); });
(void)({ Value t969 = listed({listed({add(x_6528, Value(0.08)), Value(0.04)}), listed({add(x_6528, Value(0.34)), Value(0.04)})}); f63(t969, 0.04, ({ const Value t968[] = {TX(103)}; call(tint4_6520, undefined, t968, uint32_t(1)); }), line8_6521, c2_6517, w_6518); });
return undefined;
}
// harp 8590
Value w132(const Call& c) { (void)c;   const Value S37_6525 = c.fn->held_()[0]; const Value tint4_6520 = c.fn->held_()[1]; const Value area5_6523 = c.fn->held_()[2];   
return ({ Value t1153 = add(element(S37_6525, 0.0), Value(0.12)); Value t1154 = add(element(S37_6525, 1.0), Value(0.13)); f62(t1153, t1154, 0.06, 0.045, ({ const Value t1152[] = {TX(119)}; call(tint4_6520, undefined, t1152, uint32_t(1)); }), undefined, area5_6523); });
}
// function 9621
Value w212(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_7006 = c.fn->held_()[0]; const Value sh2_7004 = c.fn->held_()[1]; const Value all6_7008 = c.fn->held_()[2]; const Value name_7003 = c.fn->held_()[3];  Value l_7023 = c[0]; 
return Value(((less(lengthOf(l_7023, SITE(1259)), Value(4.0), 1) && !f211(l_7023, sh2_7004, all6_7008, name_7003, kind3_7006)) && ({ Value t2085 = ({ const Value t2084[] = {l_7023}; call(G.round_332, undefined, t2084, uint32_t(1)); }); less(t2085, Value((equal(kind3_7006, TX(241)) ? 0.014 : 0.034)), 1); })));
}
// function 11713
Value w317(const Call& c) { (void)c;     Value q2_8008 = c[0]; 
return Value(less(element(q2_8008, 1.0), Value(10.0), 0));
}
// shopfront 16006
Value f372(Value K_8470, Value P14_8471, double w_8472, double sign4_8473, Value r_8474) { Globals& G = *now_; 
const Value t4839 = K_8470; needObject(t4839); Value L2_8475 = get(t4839, NM(97), SITE(2972)); Value css11_8476 = get(t4839, NM(359), SITE(2973)); Value mixc12_8477 = get(t4839, NM(360), SITE(2974)); Value t_8478 = element(G.STREET_518, Jmod((Jmod(sign4_8473, 15.0) + 15.0), 15.0)); double open__8479 = ({ Value t4845 = ({ const Value t4840 = L2_8475; ({ const Value t4841[] = {({ const Value t4842[] = {Value(14.0)}; call(r_8474, undefined, t4842, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t4840, NM(84), SITE(2975), t4841, uint32_t(4)); }); }); (num(t4845) * ((({ Value t4844 = get(K_8470, NM(292), SITE(2976)); less(t4844, add(Value(21.0), ({ const Value t4843[] = {Value(15.0)}; call(r_8474, undefined, t4843, uint32_t(1)); })), 1); }) || less(get(K_8470, NM(292), SITE(2977)), Value(6.0), 0)) ? 0.25 : 1.0)); }); Value q2_8480 = ({ Value t4847 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(70.0), Value(72.0), Value(78.0)}), listed({Value(196.0), Value(150.0), Value(60.0)})}); element(t4847, double(i32((num(({ const Value t4846[] = {Value(16.0)}; call(r_8474, undefined, t4846, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t4848 = P14_8471; ({ const Value t4849[] = {Value(0.3), Value(0.3), Value((w_8472 - 0.6)), Value(2.7), ({ const Value t4850[] = {({ const Value t4851[] = {({ const Value t4852 = L2_8475; ({ const Value t4853[] = {listed({Value(84.0), Value(98.0), Value(104.0)})}; invoke(t4852, NM(393), SITE(2978), t4853, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(176.0)}), Value((0.8 * open__8479))}; call(mixc12_8477, undefined, t4851, uint32_t(3)); })}; call(css11_8476, undefined, t4850, uint32_t(1)); })}; invoke(t4848, NM(259), SITE(2979), t4849, uint32_t(5)); }); });
(void)({ const Value t4854 = P14_8471; ({ const Value t4855[] = {listed({listed({listed({Value((w_8472 * 0.34)), Value(0.3)}), listed({Value((w_8472 * 0.34)), Value(3.0)})}), listed({listed({Value((w_8472 * 0.7)), Value(0.3)}), listed({Value((w_8472 * 0.7)), Value(3.0)})})}), listed({Value(206.0), Value(204.0), Value(196.0)}), Value(1.1)}; invoke(t4854, NM(372), SITE(2980), t4855, uint32_t(3)); }); });
(void)({ const Value t4856 = P14_8471; ({ const Value t4857[] = {Value(((w_8472 * 0.7) + 0.1)), Value(0.1), Value(0.95), Value(2.5), listed({Value(84.0), Value(74.0), Value(66.0)})}; invoke(t4856, NM(259), SITE(2981), t4857, uint32_t(5)); }); });
(void)({ const Value t4858 = P14_8471; ({ const Value t4859[] = {Value((-0.1)), Value(3.0), Value((w_8472 + 0.2)), Value(1.25), q2_8480}; invoke(t4858, NM(259), SITE(2982), t4859, uint32_t(5)); }); });
(void)({ const Value t4860 = P14_8471; ({ const Value t4861[] = {t_8478, Value((w_8472 / 2.0)), Value(3.18), Value(Jmin(1.12, (((w_8472 * 0.9) / num(lengthOf(t_8478, SITE(2983)))) * 1.9))), (less(get(L2_8475, NM(79), SITE(2984)), Value(0.1), 1) ? listed({Value(255.0), Value(232.0), Value(196.0)}) : listed({Value(240.0), Value(236.0), Value(224.0)}))}; invoke(t4860, NM(60), SITE(2985), t4861, uint32_t(5)); }); });
(void)({ const Value t4862 = P14_8471; ({ const Value t4863[] = {Value((w_8472 / 2.0)), Value(1.6), Value((w_8472 * 0.6)), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.22 * open__8479))}; invoke(t4862, NM(385), SITE(2986), t4863, uint32_t(5)); }); });
return undefined;
}
// down5 17944
Value f387(Value x2_8678, Value Hb_8615, Box* peak3_8621, Box* top2_8622, Value run9_8674) { Globals& G = *now_; 
return add(Hb_8615, Value(({ double t5451 = (num(peak3_8621->v) - num(Hb_8615)); (t5451 * num(({ const Value t5448[] = {Value(({ double t5450 = (num(({ Value t5449 = top2_8622->v; add(t5449, element(run9_8674, 1.0)); })) - num(x2_8678)); (t5450 / num(element(run9_8674, 1.0))); }))}; call(G.clamp_24, undefined, t5448, uint32_t(1)); }))); })));
}
// function 18121
Value w408(const Call& c) { (void)c;   const Value high4_8640 = c.fn->held_()[0]; Box* a2_8799 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value humps_8638 = c.fn->held_()[2]; const double m3_8629 = num(c.fn->held_()[3]); const Value X_8627 = c.fn->held_()[4]; const Value E2_8635 = c.fn->held_()[5]; const Value H5_8633 = c.fn->held_()[6]; const Value G14_8634 = c.fn->held_()[7];  Value u_8801 = c[0]; 
return Value(std::fabs(num(element(f399(add(a2_8799->v, u_8801), humps_8638, m3_8629, X_8627, E2_8635, H5_8633, G14_8634), 1.0))));
}
// kind3 17875
Value f447(Value j_8932, Box* JOURNEYS_8545, Box* seed2_8541) { 
Value n3_8933 = lengthOf(JOURNEYS_8545->v, SITE(3522)); double b_8934 = std::floor((num(j_8932) / num(n3_8933))); Value l_8935 = f445(b_8934, JOURNEYS_8545, seed2_8541); Value last3_8936 = ({ Value t5704 = f445((b_8934 - 1.0), JOURNEYS_8545, seed2_8541); element(t5704, (num(n3_8933) - 1.0)); });
if ((less(n3_8933, Value(2.0), 1) && equal(element(l_8935, 0.0), last3_8936))) {
(void)({ const Value t5705 = listed({element(l_8935, 1.0), element(l_8935, 0.0)}); const Value t5706 = listOf(t5705); ({ const Value t5707 = element(t5706, 0.0); put(l_8935, Value(0.0), t5707); t5707; }); ({ const Value t5708 = element(t5706, 1.0); put(l_8935, Value(1.0), t5708); t5708; }); t5705; });
}
return element(l_8935, (num(j_8932) - (b_8934 * num(n3_8933))));
}
// regionOf 18377
Value f497(Value s2_9074, Box* REG_8544, Box* find_8581, Box* here3_8580, Box* journeys9_8551, Box* JOURNEYS_8545, Box* seed2_8541, Box* N8_8559, Box* chapters_8553, Box* build7_8577) { 
return element(REG_8544->v, get(f486(s2_9074, here3_8580, journeys9_8551, JOURNEYS_8545, seed2_8541, N8_8559, chapters_8553, build7_8577), NM(291), SITE(3717)));
}
Value w497(const Call& c) { (void)c; Box* REG_8544 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* find_8581 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_8580 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8551 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8545 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8541 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_8559 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_8553 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build7_8577 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f497(c[0], REG_8544, find_8581, here3_8580, journeys9_8551, JOURNEYS_8545, seed2_8541, N8_8559, chapters_8553, build7_8577)); }
// locks2 23542
Value f616(Value l_10120, double len_10121, double gap3_10122, Box* c2_9898) { Globals& G = *now_; 
double n3_10123 = 0.0;
{ double i_10124 = 0.0;
for (; ({ double t8408 = (i_10124 + 1.0); less(Value(t8408), lengthOf(l_10120, SITE(5478)), 0); }); (i_10124 = (i_10124 + 1.0))) {
{
const Value t8409 = listOf(listed({element(l_10120, i_10124), element(l_10120, (i_10124 + 1.0))})); Value a2_10125 = element(t8409, 0.0); Value b_10126 = element(t8409, 1.0); Value k2_10127 = ({ const Value t8410[] = {Value(1.0), Value(Jround((num(({ const Value t8411[] = {Value(({ Value t8412 = element(b_10126, 0.0); (num(t8412) - num(element(a2_10125, 0.0))); })), Value(({ Value t8413 = element(b_10126, 1.0); (num(t8413) - num(element(a2_10125, 1.0))); }))}; call(G.hypot3_718, undefined, t8411, uint32_t(2)); })) / gap3_10122)))}; call(G.max3_714, undefined, t8410, uint32_t(2)); });
{ double e_10128 = 0.0;
for (; less(Value(e_10128), k2_10127, 0); (e_10128 = (e_10128 + 1.0))) {
{
Value x02_10129 = ({ const Value t8415[] = {element(a2_10125, 0.0), element(b_10126, 0.0), Value((e_10128 / num(k2_10127)))}; call(G.mix_25, undefined, t8415, uint32_t(3)); }); Value y02_10130 = ({ const Value t8416[] = {element(a2_10125, 1.0), element(b_10126, 1.0), Value((e_10128 / num(k2_10127)))}; call(G.mix_25, undefined, t8416, uint32_t(3)); }); Value x12_10131 = ({ const Value t8417[] = {element(a2_10125, 0.0), element(b_10126, 0.0), Value(((e_10128 + 1.0) / num(k2_10127)))}; call(G.mix_25, undefined, t8417, uint32_t(3)); }); Value y12_10132 = ({ const Value t8418[] = {element(a2_10125, 1.0), element(b_10126, 1.0), Value(((e_10128 + 1.0) / num(k2_10127)))}; call(G.mix_25, undefined, t8418, uint32_t(3)); }); double h4_10133 = (len_10121 * (0.65 + (0.7 * num(({ const Value t8419[] = {Value(({ const double t8420 = n3_10123; n3_10123 = (t8420 + 1.0); t8420; })), Value(95.0)}; call(G.hash_28, undefined, t8419, uint32_t(2)); }))))); double X_10134 = ((num(add(x02_10129, x12_10131)) / 2.0) - (h4_10133 * 0.25)); Value Y_10135 = ({ const Value t8421[] = {Value(0.015), Value(((num(add(y02_10130, y12_10132)) / 2.0) - h4_10133))}; call(G.max3_714, undefined, t8421, uint32_t(2)); });
(void)({ const Value t8422 = c2_9898->v; ({ const Value t8423[] = {add(x02_10129, Value(((X_10134 - num(x02_10129)) * 0.2))), add(y02_10130, Value(((num(Y_10135) - num(y02_10130)) * 0.6))), Value(X_10134), Y_10135}; invoke(t8422, NM(157), SITE(5479), t8423, uint32_t(4)); }); });
(void)({ const Value t8424 = c2_9898->v; ({ const Value t8425[] = {add(x12_10131, Value(((X_10134 - num(x12_10131)) * 0.6))), add(y12_10132, Value(((num(Y_10135) - num(y12_10132)) * 0.4))), x12_10131, y12_10132}; invoke(t8424, NM(157), SITE(5480), t8425, uint32_t(4)); }); });
}
} }
}
} }
return undefined;
}
// shopBack 26989
Value f734(Value K_11122, Value i_11123) { Globals& G = *now_; 
const Value t12024 = K_11122; needObject(t12024); Value c2_11124 = get(t12024, NM(127), SITE(7709)); Value world_11125 = get(t12024, NM(308), SITE(7710)); Value css11_11126 = get(t12024, NM(359), SITE(7711)); Value mixc12_11127 = get(t12024, NM(360), SITE(7712)); Value L2_11128 = get(t12024, NM(97), SITE(7713)); Value PX_11129 = get(t12024, NM(419), SITE(7714)); Value PY_11130 = get(t12024, NM(420), SITE(7715)); Value X02_11131 = get(t12024, NM(306), SITE(7716)); Value X12_11132 = get(t12024, NM(307), SITE(7717)); Value line8_11133 = get(t12024, NM(92), SITE(7718)); Value white2_11134 = get(t12024, NM(445), SITE(7719)); double a2_11135 = Jmax((({ Value t12025 = get(i_11123, NM(283), SITE(7720)); (num(t12025) - num(get(G.STOP_570, NM(320), SITE(7721)))); }) - 30.0), num(X02_11131)); double b_11136 = Jmin(num(add(({ Value t12026 = get(i_11123, NM(283), SITE(7722)); add(t12026, get(G.STOP_570, NM(320), SITE(7723))); }), Value(30.0))), num(X12_11132));
if ((b_11136 <= a2_11135)) {
return undefined;
}
Value XS_11137 = ({ const Value t12027 = K_11122; ({ const Value t12028[] = {Value(a2_11135), Value(b_11136), Value(3.0)}; invoke(t12027, NM(482), SITE(7724), t12028, uint32_t(3)); }); }); double n3_11138 = (num(lengthOf(XS_11137, SITE(7725))) - 1.0);
Value near11_11139 = Value(function(w735, "near11", 1, {i_11123}, 2)); Value far6_11140 = Value(function(w736, "far6", 1, {i_11123}, 2));
(void)f690(K_11122, i_11123, XS_11137);
Value tar5_11142 = ({ const Value t12029[] = {({ const Value t12030 = L2_11128; ({ const Value t12031[] = {({ const Value t12035 = ({ Value t12033; t12033 = ({ const Value t12034 = get(get(get(K_11122, NM(308), SITE(7726)), NM(287), SITE(7727)), NM(635), SITE(7728)); if (t12034.none()) goto L12032; get(t12034, NM(479), SITE(7729)); }); L12032: t12033; }); truthy(t12035) ? t12035 : listed({Value(104.0), Value(106.0), Value(107.0)}); })}; invoke(t12030, NM(393), SITE(7730), t12031, uint32_t(1)); }); }), get(get(K_11122, NM(97), SITE(7731)), NM(92), SITE(7732)), Value(0.08)}; call(mixc12_11127, undefined, t12029, uint32_t(3)); });
(void)({ const Value t12036 = c2_11124; invoke(t12036, NM(148), SITE(7733), nullptr, uint32_t(0)); });
(void)f737(near11_11139, undefined, n3_11138, XS_11137, c2_11124, PX_11129, PY_11130, world_11125);
(void)f737(far6_11140, Value(true), n3_11138, XS_11137, c2_11124, PX_11129, PY_11130, world_11125);
(void)({ const Value t12037 = c2_11124; invoke(t12037, NM(158), SITE(7734), nullptr, uint32_t(0)); });
(void)({ const Value t12042 = ({ const Value t12038[] = {(less(white2_11134, Value(0.3), 1) ? ({ const Value t12039[] = {tar5_11142, ({ const Value t12040 = L2_11128; ({ const Value t12041[] = {listed({Value(180.0), Value(188.0), Value(196.0)})}; invoke(t12040, NM(393), SITE(7735), t12041, uint32_t(1)); }); }), Value((0.25 * num(white2_11134)))}; call(mixc12_11127, undefined, t12039, uint32_t(3)); }) : tar5_11142)}; call(css11_11126, undefined, t12038, uint32_t(1)); }); set(c2_11124, NM(49), t12042, SITE(7736)); t12042; });
(void)({ const Value t12043 = c2_11124; invoke(t12043, NM(74), SITE(7737), nullptr, uint32_t(0)); });
if (less(get(get(K_11122, NM(309), SITE(7738)), NM(603), SITE(7739)), Value(0.05), 1)) {
{
(void)({ const Value t12046 = ({ const Value t12044[] = {({ const Value t12045[] = {get(L2_11128, NM(399), SITE(7740)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc12_11127, undefined, t12045, uint32_t(3)); }), Value((0.24 * num(get(get(K_11122, NM(309), SITE(7741)), NM(603), SITE(7742)))))}; call(css11_11126, undefined, t12044, uint32_t(2)); }); set(c2_11124, NM(49), t12046, SITE(7743)); t12046; });
(void)({ const Value t12047 = c2_11124; invoke(t12047, NM(74), SITE(7744), nullptr, uint32_t(0)); });
}
}
Value mark_11143 = ({ const Value t12048[] = {get(L2_11128, NM(92), SITE(7745)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.4)}; call(mixc12_11127, undefined, t12048, uint32_t(3)); });
(void)f738(Value(function(w739, "", 1, {near11_11139, i_11123}, 2)), 0.75, 1.4, c2_11124, n3_11138, XS_11137, PX_11129, PY_11130, world_11125, css11_11126, mark_11143);
(void)f738(Value(function(w740, "", 1, {far6_11140, i_11123}, 2)), 0.45, 1.0, c2_11124, n3_11138, XS_11137, PX_11129, PY_11130, world_11125, css11_11126, mark_11143);
Value slab2_11145 = Value(function(w741, "slab2", 5, {X02_11131, X12_11132, c2_11124, PX_11129, PY_11130, world_11125, css11_11126}, 2));
(void)({ double t12052 = (num(get(i_11123, NM(283), SITE(7746))) - 17.0); Value t12053 = add(get(i_11123, NM(283), SITE(7747)), Value(17.0)); f741(Value(t12052), t12053, Value(11.45), Value(23.9), ({ const Value t12049[] = {({ const Value t12050 = L2_11128; ({ const Value t12051[] = {listed({Value(134.0), Value(134.0), Value(130.0)})}; invoke(t12050, NM(393), SITE(7748), t12051, uint32_t(1)); }); }), get(L2_11128, NM(287), SITE(7749)), Value(0.1)}; call(mixc12_11127, undefined, t12049, uint32_t(3)); }), undefined, X02_11131, X12_11132, c2_11124, PX_11129, PY_11130, world_11125, css11_11126); });
if (less(get(L2_11128, NM(79), SITE(7750)), Value(0.01), 1)) {
{
(void)({ double t12054 = (num(get(i_11123, NM(283), SITE(7751))) - 19.0); Value t12055 = add(get(i_11123, NM(283), SITE(7752)), Value(19.0)); Value t12056 = listed({Value(255.0), Value(226.0), Value(178.0)}); f741(Value(t12054), t12055, Value(13.9), Value(23.4), t12056, Value((0.2 * num(get(L2_11128, NM(79), SITE(7753))))), X02_11131, X12_11132, c2_11124, PX_11129, PY_11130, world_11125, css11_11126); });
(void)({ double t12057 = (num(get(i_11123, NM(283), SITE(7754))) - 19.0); Value t12058 = add(get(i_11123, NM(283), SITE(7755)), Value(19.0)); Value t12059 = listed({Value(255.0), Value(226.0), Value(178.0)}); f741(Value(t12057), t12058, Value(11.45), Value(13.9), t12059, Value((0.1 * num(get(L2_11128, NM(79), SITE(7756))))), X02_11131, X12_11132, c2_11124, PX_11129, PY_11130, world_11125, css11_11126); });
}
}
(void)({ Value t12060 = listed({listed({Value(14.4), Value(1.0)}), listed({Value(21.4), Value(0.8)})}); f742(K_11122, i_11123, slab2_11145, mark_11143, t12060, listed({Value(12.9), Value(22.6)}), MISSING); });
{ double q2_11168 = 0.0;
for (; ({ double t12062 = q2_11168; less(Value(t12062), get(G.STOP_570, NM(851), SITE(7757)), 0); }); (q2_11168 = (q2_11168 + 1.0))) {
{
Value X_11169 = ({ const Value t12063[] = {i_11123, Value(q2_11168)}; call(G.dockAt_572, undefined, t12063, uint32_t(2)); });
for (Walk t12064(listed({listed({Value(14.6), Value(14.75)}), listed({Value(17.05), Value(17.2)})})); t12064.next();) { const Value t12065 = listOf(t12064.now()); Value za_11170 = element(t12065, 0.0); Value zb_11171 = element(t12065, 1.0);
(void)({ double t12066 = (num(X_11169) - 2.7); f741(Value(t12066), add(X_11169, Value(2.7)), za_11170, zb_11171, mark_11143, Value(0.55), X02_11131, X12_11132, c2_11124, PX_11129, PY_11130, world_11125, css11_11126); });
}
}
} }
return undefined;
}
Value w734(const Call& c) { (void)c;  return Value(f734(c[0], c[1])); }
// tree 27885
Value f813(Value K_11488, Value B8_11489, Value name_11490, Value x_11491, Value h4_11492, Value n3_11493) { Globals& G = *now_; 
const Value t12768 = K_11488; needObject(t12768); Value c2_11494 = get(t12768, NM(127), SITE(8218)); Value css11_11495 = get(t12768, NM(359), SITE(8219)); Value mixc12_11496 = get(t12768, NM(360), SITE(8220)); Value L2_11497 = get(t12768, NM(97), SITE(8221)); Value land_11498 = get(t12768, NM(287), SITE(8222)); double T4_11499 = (num(h4_11492) * num(get(B8_11489, NM(361), SITE(8223)))); Value l_11500 = ({ const Value t12771 = ({ const bool t12770 = (T4_11499 > 40.0); !t12770 ? Value(t12770) : ({ Value t12769 = get(K_11488, NM(400), SITE(8224)); element(t12769, add(name_11490, TX(245))); }); }); truthy(t12771) ? t12771 : element(get(K_11488, NM(400), SITE(8225)), name_11490); }); Value g_11501 = element(l_11500, Jmod(num(n3_11493), num(lengthOf(l_11500, SITE(8226))))); Value X_11502 = ({ const Value t12772 = B8_11489; ({ const Value t12773[] = {x_11491}; invoke(t12772, NM(300), SITE(8227), t12773, uint32_t(1)); }); }); Value Y_11503 = ({ const Value t12774 = B8_11489; ({ const Value t12775[] = {Value(0.0), x_11491}; invoke(t12774, NM(367), SITE(8228), t12775, uint32_t(2)); }); }); Value gold_11504 = ({ Value t12777; t12777 = ({ const Value t12778 = get(land_11498, NM(873), SITE(8229)); if (t12778.none()) goto L12776; element(t12778, name_11490); }); L12776: t12777; }); Value stem2_11507 = ({ const Value t12786 = ({ const Value t12785 = ({ Value t12780; t12780 = ({ const Value t12781 = get(get(get(K_11488, NM(308), SITE(8230)), NM(287), SITE(8231)), NM(874), SITE(8232)); if (t12781.none()) goto L12779; element(t12781, name_11490); }); L12779: t12780; }); truthy(t12785) ? t12785 : ({ Value t12783; t12783 = ({ const Value t12784 = get(get(get(K_11488, NM(308), SITE(8233)), NM(287), SITE(8234)), NM(875), SITE(8235)); if (t12784.none()) goto L12782; element(t12784, name_11490); }); L12782: t12783; }); }); truthy(t12786) ? t12786 : listed({Value(92.0), Value(76.0), Value(62.0)}); });
if (truthy(({ const Value t12787 = gold_11504; !truthy(t12787) ? t12787 : Value(less(get(K_11488, NM(136), SITE(8236)), Value(0.5), 1)); }))) {
{
Value wood4_11519 = f815(listed({Value(84.0), Value(74.0), Value(66.0)}), css11_11495, L2_11497, mixc12_11496); Value q2_11520 = ({ Value t12788 = get(get(K_11488, NM(400), SITE(8237)), NM(136), SITE(8238)); element(t12788, Jmod(num(n3_11493), num(lengthOf(get(get(K_11488, NM(400), SITE(8239)), NM(136), SITE(8240)), SITE(8241))))); });
for (Walk t12789(listed({Value(0.0), Value(1.0)})); t12789.next();) { Value pass2_11521 = t12789.now();
{
(void)({ const Value t12790 = c2_11494; invoke(t12790, NM(148), SITE(8242), nullptr, uint32_t(0)); });
for (Walk t12791(q2_11520); t12791.next();) { const Value t12792 = listOf(t12791.now()); Value a2_11522 = element(t12792, 0.0); Value b_11523 = element(t12792, 1.0); Value e_11524 = element(t12792, 2.0); Value f3_11525 = element(t12792, 3.0); Value deep4_11526 = element(t12792, 4.0);
{
if (!equal(Value((less(deep4_11526, Value(2.0), 1) ? 0.0 : 1.0)), pass2_11521)) {
continue;
}
(void)({ const Value t12793 = c2_11494; ({ const Value t12794[] = {add(X_11502, Value((num(a2_11522) * T4_11499))), Value((num(Y_11503) - (num(b_11523) * T4_11499)))}; invoke(t12793, NM(149), SITE(8243), t12794, uint32_t(2)); }); });
(void)({ const Value t12795 = c2_11494; ({ const Value t12796[] = {add(X_11502, Value((num(e_11524) * T4_11499))), Value((num(Y_11503) - (num(f3_11525) * T4_11499)))}; invoke(t12795, NM(62), SITE(8244), t12796, uint32_t(2)); }); });
}
}
(void)({ const Value t12797 = TX(51); set(c2_11494, NM(126), t12797, SITE(8245)); t12797; });
(void)({ const Value t12798 = wood4_11519; set(c2_11494, NM(146), t12798, SITE(8246)); t12798; });
(void)({ const Value t12801 = (truthy(pass2_11521) ? ({ const Value t12799[] = {Value((T4_11499 * 0.011)), Value(0.6), Value(1.6)}; call(G.clamp_24, undefined, t12799, uint32_t(3)); }) : ({ const Value t12800[] = {Value((T4_11499 * 0.024)), Value(1.0), Value(5.0)}; call(G.clamp_24, undefined, t12800, uint32_t(3)); })); set(c2_11494, NM(147), t12801, SITE(8247)); t12801; });
(void)({ const Value t12802 = c2_11494; invoke(t12802, NM(150), SITE(8248), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t12803 = c2_11494; invoke(t12803, NM(148), SITE(8249), nullptr, uint32_t(0)); });
(void)({ const Value t12804 = q2_11520; ({ const Value t12805[] = {Value(function(w816, "", 2, {c2_11494, X_11502, Value(T4_11499), Y_11503}, 2))}; invoke(t12804, NM(12), SITE(8250), t12805, uint32_t(1)); }); });
(void)({ const Value t12807 = ({ const Value t12806[] = {Value((T4_11499 * 0.005)), Value(0.5), Value(1.1)}; call(G.clamp_24, undefined, t12806, uint32_t(3)); }); set(c2_11494, NM(147), t12807, SITE(8251)); t12807; });
(void)({ const Value t12808 = c2_11494; invoke(t12808, NM(150), SITE(8252), nullptr, uint32_t(0)); });
(void)({ const Value t12809 = TX(678); set(c2_11494, NM(126), t12809, SITE(8253)); t12809; });
return undefined;
}
}
Value leaf4_11508 = ({ const Value t12811 = ({ const Value t12810 = element(get(land_11498, NM(850), SITE(8254)), name_11490); truthy(t12810) ? t12810 : get(get(land_11498, NM(850), SITE(8255)), NM(40), SITE(8256)); }); truthy(t12811) ? t12811 : listed({Value(96.0), Value(118.0), Value(72.0)}); });
if (truthy(gold_11504)) {
(void)(leaf4_11508 = ({ const Value t12812[] = {leaf4_11508, gold_11504, Value((0.5 * num(get(K_11488, NM(404), SITE(8257)))))}; call(mixc12_11496, undefined, t12812, uint32_t(3)); }));
}
Value paint4_11509 = f814(({ const Value t12813 = K_11488; ({ const Value t12814[] = {({ const Value t12815 = L2_11497; ({ const Value t12816[] = {leaf4_11508}; invoke(t12815, NM(393), SITE(8258), t12816, uint32_t(1)); }); }), Value(0.45)}; invoke(t12813, NM(405), SITE(8259), t12814, uint32_t(2)); }); }), mixc12_11496, L2_11497);
(void)f817(listed({g_11501}), paint4_11509, MISSING, c2_11494, K_11488, X_11502, Y_11503, T4_11499, css11_11495);
if (truthy(({ const bool t12817 = less(get(K_11488, NM(445), SITE(8260)), Value(0.2), 1); !t12817 ? Value(t12817) : get(g_11501, NM(370), SITE(8261)); }))) {
(void)({ Value t12820 = get(g_11501, NM(370), SITE(8262)); Value t12821 = ({ const Value t12818[] = {get(L2_11497, NM(287), SITE(8263)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t12819 = (0.2 + (0.16 * num(get(L2_11497, NM(436), SITE(8264))))); (t12819 + (0.64 * num(get(L2_11497, NM(389), SITE(8265))))); }))}; call(mixc12_11496, undefined, t12818, uint32_t(3)); }); f817(t12820, t12821, (0.85 * num(get(K_11488, NM(445), SITE(8266)))), c2_11494, K_11488, X_11502, Y_11503, T4_11499, css11_11495); });
}
(void)({ Value t12828 = ({ const Value t12825 = get(g_11501, NM(714), SITE(8267)); truthy(t12825) ? t12825 : (truthy(get(g_11501, NM(356), SITE(8269))) ? listed({get(g_11501, NM(356), SITE(8268))}) : (less(({ const Value t12824[] = {g_11501}; call(G.low2_932, undefined, t12824, uint32_t(1)); }), Value(0.12), 1) ? listed({listed({listed({Value((-0.013)), Value((-0.004))}), listed({Value((-0.012)), add(({ const Value t12822[] = {g_11501}; call(G.low2_932, undefined, t12822, uint32_t(1)); }), Value(0.02))}), listed({Value(0.012), add(({ const Value t12823[] = {g_11501}; call(G.low2_932, undefined, t12823, uint32_t(1)); }), Value(0.02))}), listed({Value(0.013), Value((-0.004))})})}) : Value(array()))); }); f817(t12828, f814(({ const Value t12826 = L2_11497; ({ const Value t12827[] = {stem2_11507}; invoke(t12826, NM(393), SITE(8270), t12827, uint32_t(1)); }); }), mixc12_11496, L2_11497), MISSING, c2_11494, K_11488, X_11502, Y_11503, T4_11499, css11_11495); });
(void)({ const Value t12829 = c2_11494; invoke(t12829, NM(148), SITE(8271), nullptr, uint32_t(0)); });
(void)({ const Value t12830 = K_11488; ({ const Value t12831[] = {c2_11494, g_11501, X_11502, Y_11503, Value(T4_11499)}; invoke(t12830, NM(402), SITE(8272), t12831, uint32_t(5)); }); });
(void)({ const Value t12832 = get(K_11488, NM(365), SITE(8273)); set(c2_11494, NM(146), t12832, SITE(8274)); t12832; });
(void)({ const double t12833 = 0.7; set(c2_11494, NM(147), Value(t12833), SITE(8275)); t12833; });
(void)({ const Value t12834 = c2_11494; invoke(t12834, NM(54), SITE(8276), nullptr, uint32_t(0)); });
(void)({ const Value t12835 = c2_11494; const Value t12837 = get(t12835, NM(72), SITE(8277)); const double t12838 = (num(t12837) * 0.35); set(t12835, NM(72), Value(t12838), SITE(8278)); t12838; });
(void)({ const Value t12839 = c2_11494; invoke(t12839, NM(150), SITE(8279), nullptr, uint32_t(0)); });
(void)({ const Value t12840 = c2_11494; invoke(t12840, NM(61), SITE(8280), nullptr, uint32_t(0)); });
Value w_11511 = ({ const Value t12841[] = {name_11490, g_11501}; call(G.workOf_337, undefined, t12841, uint32_t(2)); });
if (!truthy(w_11511)) {
return undefined;
}
double day17_11512 = (0.28 + (0.72 * num(get(L2_11497, NM(389), SITE(8281))))); double k_11513 = (less(get(L2_11497, NM(301), SITE(8282)), Value(0.0), 1) ? 1.0 : 0.0); Value sun_11514 = ({ const Value t12842[] = {Value((0.45 + (0.55 * ({ Value t12844 = get(L2_11497, NM(388), SITE(8283)); Jmax(num(t12844), ({ const double t12843 = (0.7 * num(get(L2_11497, NM(406), SITE(8284)))); truthy(t12843) ? t12843 : 0.0; })); }))))}; call(G.clamp_24, undefined, t12842, uint32_t(1)); }); Value BLACK22_11515 = listed({Value(8.0), Value(10.0), Value(12.0)}); Value light4_11516 = ({ const Value t12845[] = {paint4_11509, ({ const Value t12846[] = {({ const Value t12847 = L2_11497; ({ const Value t12848[] = {leaf4_11508}; invoke(t12847, NM(351), SITE(8285), t12848, uint32_t(1)); }); }), get(L2_11497, NM(130), SITE(8286)), Value(0.22)}; call(mixc12_11496, undefined, t12846, uint32_t(3)); }), Value(0.62)}; call(mixc12_11496, undefined, t12845, uint32_t(3)); });
(void)f817(get(w_11511, NM(353), SITE(8287)), paint4_11509, MISSING, c2_11494, K_11488, X_11502, Y_11503, T4_11499, css11_11495);
(void)({ Value t12850 = get(w_11511, NM(79), SITE(8288)); f817(t12850, ({ const Value t12849[] = {paint4_11509, BLACK22_11515, Value(0.36)}; call(mixc12_11496, undefined, t12849, uint32_t(3)); }), (0.6 * day17_11512), c2_11494, K_11488, X_11502, Y_11503, T4_11499, css11_11495); });
(void)({ Value t12851 = element(get(w_11511, NM(351), SITE(8289)), k_11513); f817(t12851, light4_11516, ((0.72 * day17_11512) * num(sun_11514)), c2_11494, K_11488, X_11502, Y_11503, T4_11499, css11_11495); });
(void)({ Value t12852 = element(get(w_11511, NM(352), SITE(8290)), k_11513); f817(t12852, light4_11516, ((0.8 * day17_11512) * num(sun_11514)), c2_11494, K_11488, X_11502, Y_11503, T4_11499, css11_11495); });
(void)({ Value t12854 = get(w_11511, NM(354), SITE(8291)); f817(t12854, ({ const Value t12853[] = {paint4_11509, BLACK22_11515, Value(0.72)}; call(mixc12_11496, undefined, t12853, uint32_t(3)); }), (0.6 * day17_11512), c2_11494, K_11488, X_11502, Y_11503, T4_11499, css11_11495); });
return undefined;
}
// function 29482
static Sleeper g1034(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12045 = c.fn->held_()[0]; const Value i_12050 = c.fn->held_()[1]; const Value r_12049 = c.fn->held_()[2]; const Value v_12048 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t15866 = S37_12045; ({ const Value t15867[] = {Value((num(i_12050) * 0.7))}; invoke(t15866, NM(831), SITE(10191), t15867, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t15868 = r_12049; ({ const Value t15869[] = {Value(({ double t15870 = (num(get(v_12048, NM(0), SITE(10192))) - 0.2); (t15870 - (num(i_12050) * 0.5)); })), get(v_12048, NM(301), SITE(10193)), made(SHAPE(176), {Value(true), Value(1.1)})}; invoke(t15868, NM(895), SITE(10194), t15869, uint32_t(3)); }); })});
(void)({ const bool t15871 = true; set(r_12049, NM(905), Value(t15871), SITE(10195)); t15871; });
co_return undefined;
}
Value w1034(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1034(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30310
Value w1122(const Call& c) { (void)c;   const Value S37_12257 = c.fn->held_()[0]; const Value s2_12258 = c.fn->held_()[1];  Value a2_12266 = c[0]; 
return (({ Value t17731 = get(get(S37_12257, NM(906), SITE(11446)), NM(835), SITE(11447)); !equal(t17731, ({ 0.0; undefined; })); }) ? ({ const Value t17727 = a2_12266; ({ const Value t17728[] = {made(SHAPE(181), {Value(true)})}; invoke(t17727, NM(562), SITE(11444), t17728, uint32_t(1)); }); }) : ({ const Value t17729 = a2_12266; ({ const Value t17730[] = {s2_12258, made(SHAPE(181), {Value(true)})}; invoke(t17729, NM(901), SITE(11445), t17730, uint32_t(2)); }); }));
}
// function 30323
static Sleeper g1123(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value h4_12260 = c.fn->held_()[0]; const Value s2_12258 = c.fn->held_()[1]; const Value S37_12257 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t17732 = h4_12260; ({ const Value t17733[] = {(less(s2_12258, Value(0.0), 1) ? Value((num(element(get(S37_12257, NM(433), SITE(11448)), 0.0)) - 4.0)) : add(element(get(S37_12257, NM(433), SITE(11449)), 1.0), Value(4.0))), get(S37_12257, NM(298), SITE(11450)), made(SHAPE(171), {Value(4.4)})}; invoke(t17732, NM(895), SITE(11451), t17733, uint32_t(3)); }); })});
(void)({ const bool t17734 = true; set(h4_12260, NM(905), Value(t17734), SITE(11452)); t17734; });
co_return undefined;
}
Value w1123(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1123(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30412
static Sleeper g1140(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12287 = c[0]; 
Value D9_12288 = ({ const Value t17902[] = {S37_12287}; call(G.door_945, undefined, t17902, uint32_t(1)); }); Value g_12289 = ({ const Value t17903 = S37_12287; ({ const Value t17904[] = {TX(1007), null, made(SHAPE(189), {Value((num(element(get(S37_12287, NM(433), SITE(11587)), 0.0)) - 3.0)), get(G.Z_961, NM(93), SITE(11588)), Value(1.15), Value(3.0)})}; invoke(t17903, NM(898), SITE(11589), t17904, uint32_t(3)); }); });
(void)({ const double t17905 = 1.0; set(g_12289, NM(121), Value(t17905), SITE(11590)); t17905; });
(void)({ const Value t17906 = S37_12287; ({ const Value t17907[] = {({ const Value t17908 = g_12289; ({ const Value t17909[] = {Value((num(D9_12288) - 2.2)), get(G.Z_961, NM(93), SITE(11591)), made(SHAPE(171), {Value(0.8)})}; invoke(t17908, NM(895), SITE(11592), t17909, uint32_t(3)); }); })}; invoke(t17906, NM(86), SITE(11593), t17907, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17910 = S37_12287; ({ const Value t17911[] = {Value(6.0)}; invoke(t17910, NM(831), SITE(11594), t17911, uint32_t(1)); }); })});
Value a2_12290 = ({ const Value t17912 = S37_12287; ({ const Value t17913[] = {TX(695), TX(698)}; invoke(t17912, NM(897), SITE(11595), t17913, uint32_t(2)); }); });
(void)({ const Value t17914 = TX(638); set(a2_12290, NM(10), t17914, SITE(11596)); t17914; });
(void)(co_await Each{({ const Value t17915 = a2_12290; ({ const Value t17916[] = {D9_12288, get(G.Z_961, NM(93), SITE(11597))}; invoke(t17915, NM(895), SITE(11598), t17916, uint32_t(2)); }); })});
(void)({ const double t17917 = (-1.0); set(a2_12290, NM(121), Value(t17917), SITE(11599)); t17917; });
(void)(co_await Each{({ const Value t17918 = a2_12290; ({ const Value t17919[] = {TX(686), Value(4.0), made(SHAPE(94), {TX(638)})}; invoke(t17918, NM(899), SITE(11600), t17919, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17920 = S37_12287; ({ const Value t17921[] = {Value(function(w1141, "", 0, {g_12289}, 2)), Value(40.0)}; invoke(t17920, NM(912), SITE(11601), t17921, uint32_t(2)); }); })});
(void)({ const Value t17922 = S37_12287; ({ const Value t17923[] = {TX(1007), Value((-8.0)), g_12289}; invoke(t17922, NM(879), SITE(11602), t17923, uint32_t(3)); }); });
(void)({ const Value t17924 = ({ 0.0; undefined; }); set(a2_12290, NM(10), t17924, SITE(11603)); t17924; });
(void)({ const Value t17925 = S37_12287; ({ const Value t17926[] = {TX(997), Value((-8.0)), a2_12290}; invoke(t17925, NM(879), SITE(11604), t17926, uint32_t(3)); }); });
(void)({ const Value t17927 = TX(961); set(a2_12290, NM(94), t17927, SITE(11605)); t17927; });
(void)(co_await Each{({ const Value t17928 = S37_12287; ({ const Value t17929[] = {Value(0.8)}; invoke(t17928, NM(831), SITE(11606), t17929, uint32_t(1)); }); })});
if (truthy(get(get(S37_12287, NM(848), SITE(11607)), NM(534), SITE(11608)))) {
(void)({ const Value t17930 = S37_12287; ({ const Value t17931[] = {({ const Value t17932 = Value(function(w1142, "", 0, {a2_12290, D9_12288}, 0)); call(t17932, undefined, nullptr, uint32_t(0)); })}; invoke(t17930, NM(86), SITE(11609), t17931, uint32_t(1)); }); });
} else {
(void)({ const bool t17933 = true; set(a2_12290, NM(928), Value(t17933), SITE(11610)); t17933; });
}
(void)({ const Value t17934 = S37_12287; ({ const Value t17935[] = {TX(1147), Value((-12.0)), a2_12290}; invoke(t17934, NM(879), SITE(11611), t17935, uint32_t(3)); }); });
Value l_12291 = listed({({ const Value t17936 = S37_12287; ({ const Value t17937[] = {TX(695), TX(32)}; invoke(t17936, NM(897), SITE(11612), t17937, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17938 = element(l_12291, 0.0); ({ const Value t17939[] = {add(D9_12288, Value(4.0)), get(G.Z_961, NM(93), SITE(11613))}; invoke(t17938, NM(895), SITE(11614), t17939, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17940 = element(l_12291, 0.0); ({ const Value t17941[] = {TX(635), Value(4.0), made(SHAPE(200), {TX(216), Value((-1.0))})}; invoke(t17940, NM(899), SITE(11615), t17941, uint32_t(3)); }); })});
Value w_12292 = ({ const Value t17942 = S37_12287; ({ const Value t17943[] = {({ Obj* t17944 = object(6); copyInto(t17944, ({ const Value t17945 = S37_12287; ({ const Value t17946[] = {TX(684)}; invoke(t17945, NM(886), SITE(11616), t17946, uint32_t(1)); }); })); t17944->put(NM(116), TX(1165)); t17944->put(NM(115), TX(1166)); t17944->put(NM(183), Value(2.0)); t17944->put(NM(168), TX(1166)); t17944->put(NM(175), Value(1.0)); Value{t17944}; }), TX(35)}; invoke(t17942, NM(897), SITE(11617), t17943, uint32_t(2)); }); });
(void)({ const Value t17947 = TX(836); set(w_12292, NM(10), t17947, SITE(11618)); t17947; });
(void)(co_await Each{({ const Value t17948 = w_12292; ({ const Value t17949[] = {Value((num(get(g_12289, NM(0), SITE(11619))) - 2.4)), get(G.Z_961, NM(93), SITE(11620))}; invoke(t17948, NM(895), SITE(11621), t17949, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17950 = w_12292; ({ const Value t17951[] = {TX(800), Value(3.0), made(SHAPE(173), {Value(1.0)})}; invoke(t17950, NM(899), SITE(11622), t17951, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17952 = w_12292; ({ const Value t17953[] = {TX(938), Value(4.0), made(SHAPE(173), {Value(1.0)})}; invoke(t17952, NM(899), SITE(11623), t17953, uint32_t(3)); }); })});
(void)({ const Value t17954 = S37_12287; ({ const Value t17955[] = {TX(1156), Value((-12.0)), g_12289}; invoke(t17954, NM(879), SITE(11624), t17955, uint32_t(3)); }); });
(void)({ const double t17956 = (-1.0); set(g_12289, NM(121), Value(t17956), SITE(11625)); t17956; });
(void)(co_await Each{({ const Value t17957 = S37_12287; ({ const Value t17958[] = {({ const Value t17959 = w_12292; ({ const Value t17960[] = {Value((num(element(get(S37_12287, NM(433), SITE(11626)), 0.0)) - 4.0)), get(G.Z_961, NM(93), SITE(11627)), made(SHAPE(171), {Value(0.9)})}; invoke(t17959, NM(895), SITE(11628), t17960, uint32_t(3)); }); }), ({ const Value t17961 = Value(function(w1143, "", 0, {S37_12287, g_12289}, 0)); call(t17961, undefined, nullptr, uint32_t(0)); })}; invoke(t17957, NM(396), SITE(11629), t17958, uint32_t(2)); }); })});
(void)({ const bool t17963 = ({ const bool t17962 = true; set(w_12292, NM(905), Value(t17962), SITE(11630)); t17962; }); set(g_12289, NM(905), Value(t17963), SITE(11631)); t17963; });
(void)({ const bool t17964 = false; set(a2_12290, NM(928), Value(t17964), SITE(11632)); t17964; });
(void)({ const double t17965 = 0.0; set(a2_12290, NM(574), Value(t17965), SITE(11633)); t17965; });
(void)(co_await Each{({ const Value t17966 = a2_12290; ({ const Value t17967[] = {add(D9_12288, Value(0.6)), get(G.Z_961, NM(93), SITE(11634))}; invoke(t17966, NM(895), SITE(11635), t17967, uint32_t(2)); }); })});
(void)({ const Value t17968 = S37_12287; ({ const Value t17969[] = {TX(976), Value((-14.0)), a2_12290}; invoke(t17968, NM(879), SITE(11636), t17969, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17970 = S37_12287; ({ const Value t17971[] = {({ const Value t17972 = a2_12290; ({ const Value t17973[] = {TX(985), Value(3.0)}; invoke(t17972, NM(899), SITE(11637), t17973, uint32_t(2)); }); }), ({ const Value t17974 = element(l_12291, 0.0); ({ const Value t17975[] = {TX(827), Value(2.0)}; invoke(t17974, NM(899), SITE(11638), t17975, uint32_t(2)); }); })}; invoke(t17970, NM(396), SITE(11639), t17971, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17976 = S37_12287; ({ const Value t17977[] = {({ const Value t17978 = a2_12290; ({ const Value t17979[] = {Value(1.0)}; invoke(t17978, NM(901), SITE(11640), t17979, uint32_t(1)); }); }), ({ const Value t17980 = element(l_12291, 0.0); ({ const Value t17981[] = {Value(1.0)}; invoke(t17980, NM(901), SITE(11641), t17981, uint32_t(1)); }); })}; invoke(t17976, NM(396), SITE(11642), t17977, uint32_t(2)); }); })});
co_return undefined;
}
Value w1140(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1140(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// oil 32019
static Sleeper g1319(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12802 = c[0]; Value a2_12803 = c[1]; Value car3_12804 = c[2]; 
(void)({ const Value t21182 = S37_12802; ({ const Value t21183[] = {TX(1120), Value((-18.0)), a2_12803}; invoke(t21182, NM(879), SITE(13710), t21183, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21184 = a2_12803; ({ const Value t21185[] = {TX(1121), ({ const Value t21186 = S37_12802; ({ const Value t21187[] = {Value(4.0), Value(9.0)}; invoke(t21186, NM(304), SITE(13711), t21187, uint32_t(2)); }); }), made(SHAPE(173), {Value((-1.0))})}; invoke(t21184, NM(899), SITE(13712), t21185, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21188 = a2_12803; ({ const Value t21189[] = {TX(217), Value(2.0), made(SHAPE(94), {TX(792)})}; invoke(t21188, NM(899), SITE(13713), t21189, uint32_t(3)); }); })});
if (truthy(({ const Value t21190 = S37_12802; ({ const Value t21191[] = {Value(0.4)}; invoke(t21190, NM(702), SITE(13714), t21191, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21192 = a2_12803; ({ const Value t21193[] = {TX(999), Value(2.0)}; invoke(t21192, NM(899), SITE(13715), t21193, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1319(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1319(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bow 40971
Value f1504(Value p_13918, Value a2_13919, Value b_13920) { 
double t_13921 = (4.0 * std::atan(num(get(b_13920, NM(343), SITE(16075))))); double d_13922 = ({ double t24489 = ({ Value t24487 = get(b_13920, NM(0), SITE(16076)); (num(t24487) - num(get(a2_13919, NM(0), SITE(16077)))); }); Jhypot(t24489, ({ Value t24488 = get(b_13920, NM(33), SITE(16078)); (num(t24488) - num(get(a2_13919, NM(33), SITE(16079)))); })); }); double R3_13923 = ((d_13922 / 2.0) / std::sin((t_13921 / 2.0))); double h4_13924 = ((({ double t24492 = ({ Value t24490 = get(b_13920, NM(33), SITE(16080)); (num(t24490) - num(get(a2_13919, NM(33), SITE(16081)))); }); std::atan2(t24492, ({ Value t24491 = get(b_13920, NM(0), SITE(16082)); (num(t24491) - num(get(a2_13919, NM(0), SITE(16083)))); })); }) + (M_PI / 2.0)) - (t_13921 / 2.0)); Value x_13925 = add(get(a2_13919, NM(0), SITE(16084)), Value((R3_13923 * std::cos(h4_13924)))); Value y_13926 = add(get(a2_13919, NM(33), SITE(16085)), Value((R3_13923 * std::sin(h4_13924)))); double s2_13927 = ({ double t24493 = (num(get(a2_13919, NM(33), SITE(16086))) - num(y_13926)); std::atan2(t24493, (num(get(a2_13919, NM(0), SITE(16087))) - num(x_13925))); });
(void)({ const Value t24494 = p_13918; ({ const Value t24495[] = {x_13925, y_13926, Value(std::fabs(R3_13923)), Value(s2_13927), Value((s2_13927 + t_13921)), Value((t_13921 < 0.0))}; invoke(t24494, NM(162), SITE(16088), t24495, uint32_t(6)); }); });
return undefined;
}
// function 42924
Value w1646(const Call& c) { (void)c;   const double w_14834 = num(c.fn->held_()[0]); const Value c2_14738 = c.fn->held_()[1]; const Value PX_14742 = c.fn->held_()[2]; const Value z_14748 = c.fn->held_()[3]; const Value m3_14749 = c.fn->held_()[4]; const Value PY_14743 = c.fn->held_()[5]; const Value world_14744 = c.fn->held_()[6];  const Value t27117 = listOf(c[0]); Value x_14838 = element(t27117, 0.0); Value v_14839 = element(t27117, 1.0); Value e_14840 = c[1]; 
Value g_14841 = f1639(Value((num(x_14838) - ((w_14834 * num(e_14840)) / 4.0))), v_14839, PX_14742, z_14748, m3_14749, PY_14743, world_14744);
(void)({ const Value t27118 = c2_14738; const Value t27119 = element(t27118, (truthy(e_14840) ? TX(56) : TX(57))); ({ const Value t27120[] = {element(g_14841, 0.0), element(g_14841, 1.0)}; call(t27119, t27118, t27120, uint32_t(2)); }); });
return undefined;
}
// function 43928
Value w1683(const Call& c) { Globals& G = *now_; (void)c;   const Value near11_15142 = c.fn->held_()[0]; const Value world_15128 = c.fn->held_()[1];  Value X_15158 = c[0]; 
return Value(({ Value t27585 = f1678(X_15158, world_15128); (num(t27585) - G.OURS_32); }));
}
// deep4 46211
Value f1818(double i_16546, Value z_16515, Value H5_16512, Value land_16528, double G14_16533, double zz_16531) { 
Value id_16547 = glue({TX(1631), z_16515, TX(255), Value(i_16546)});
Value q2_16548 = ({ const Value t29748 = get(H5_16512, NM(1220), SITE(19459)); ({ const Value t29749[] = {id_16547}; invoke(t29748, NM(325), SITE(19460), t29749, uint32_t(1)); }); });
if (({ Value t29750 = q2_16548; equal(t29750, ({ 0.0; undefined; })); })) {
{
(void)(q2_16548 = Value(1000000000.0));
{ double e_16549 = (-2.0);
for (; (e_16549 <= 2.0); (e_16549 = (e_16549 + 1.0))) {
(void)(q2_16548 = Value(({ Value t29754 = q2_16548; Jmin(num(t29754), num(({ const Value t29752 = land_16528; ({ const Value t29753[] = {Value(((i_16546 + (e_16549 * 0.22)) * G14_16533)), Value(zz_16531)}; invoke(t29752, NM(6), SITE(19461), t29753, uint32_t(2)); }); }))); })));
} }
(void)({ const Value t29755 = get(H5_16512, NM(1220), SITE(19462)); ({ const Value t29756[] = {id_16547, q2_16548}; invoke(t29755, NM(328), SITE(19463), t29756, uint32_t(2)); }); });
}
}
return q2_16548;
}
// p 51028
Value f1908(double d_17651, Value z_17652, Value H5_17653, Box* PX_17199, Value X_17645, Box* PY_17200, Box* carX_17194, Box* s2_17190, Box* f3_17188, Box* dz_17180, Box* yh_17196, Box* H0_17193) { 
return listed({f2104(add(X_17645, Value(d_17651)), z_17652, carX_17194, s2_17190, f3_17188, dz_17180), Value(f2105(H5_17653, z_17652, yh_17196, H0_17193, f3_17188, dz_17180))});
}
// red 51759
Value f1979(Value x_18150, Value yy_18151, Value a2_18152, Box* L2_17220, double m3_18123, double haze2_18127, Box* c2_17167, Box* X_18124, Box* y_18125) { Globals& G = *now_; if (missing(a2_18152)) a2_18152 = Value(1.0); 
if (less(get(L2_17220->v, NM(79), SITE(22303)), Value(0.02), 0)) {
return undefined;
}
Value q2_18153 = ({ const Value t34541[] = {Value(((1.6 * m3_18123) * 2.0)), Value(1.4), Value(2.6)}; call(G.clamp_24, undefined, t34541, uint32_t(3)); });
(void)({ Value t34544 = c2_17167->v; ({ const Value t34543 = ({ const Value t34542[] = {G.RED4_1410, Value(((num(get(L2_17220->v, NM(79), SITE(22304))) * num(a2_18152)) * (0.9 - (0.5 * haze2_18127))))}; call(G.css_1335, undefined, t34542, uint32_t(2)); }); set(t34544, NM(49), t34543, SITE(22305)); t34543; }); });
(void)({ const Value t34545 = c2_17167->v; ({ const Value t34546[] = {Value(({ Value t34548 = ({ Value t34547 = X_18124->v; add(t34547, Value((num(x_18150) * m3_18123))); }); (num(t34548) - (num(q2_18153) / 2.0)); })), Value(({ double t34550 = ({ Value t34549 = y_18125->v; (num(t34549) - (num(yy_18151) * m3_18123)); }); (t34550 - (num(q2_18153) / 2.0)); })), q2_18153, q2_18153}; invoke(t34545, NM(73), SITE(22306), t34546, uint32_t(4)); }); });
return undefined;
}
Value w1979(const Call& c) { (void)c; Box* L2_17220 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_18123 = num(c.fn->held_()[1]); const double haze2_18127 = num(c.fn->held_()[2]); Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* X_18124 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* y_18125 = reinterpret_cast<Box*>(c.fn->held_()[5].b); return Value(f1979(c[0], c[1], c[2], L2_17220, m3_18123, haze2_18127, c2_17167, X_18124, y_18125)); }
// banks 52835
Value f2021(Box* FARS2_17290, Box* f3_17188, Box* dz_17180, Value world_17169, Box* white2_17214, Box* near11_17303, Box* blocked_17309, Value bridges_17304, Box* stop2_17307, Box* L2_17220, Box* c2_17167, Box* PX_17199, Box* PY_17200, Box* X02_17295, Box* X12_17296, Box* tunnels_17305, Box* stations_17306, Box* carX_17194, Box* s2_17190, Box* yh_17196, Box* H0_17193) { Globals& G = *now_; 
Value z_18555 = add(FARS2_17290->v, Value(0.75)); double m3_18557 = (num(f3_17188->v) / num(add(z_18555, dz_17180->v)));
double step3_18560 = 1.5; Value up6_18561 = ({ const Value t35353[] = {get(L2_17220->v, NM(287), SITE(22773)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t35354 = (0.2 + (0.16 * num(get(L2_17220->v, NM(436), SITE(22774))))); (t35354 + (0.64 * num(get(L2_17220->v, NM(389), SITE(22775))))); }))}; call(G.mixc_1336, undefined, t35353, uint32_t(3)); }); Value low9_18562 = ({ const Value t35355[] = {up6_18561, ({ const Value t35356[] = {get(L2_17220->v, NM(287), SITE(22776)), get(L2_17220->v, NM(38), SITE(22777)), Value(0.5)}; call(G.mixc_1336, undefined, t35356, uint32_t(3)); }), Value(0.22)}; call(G.mixc_1336, undefined, t35355, uint32_t(3)); });
Box* l_18563 = box(Value(array()));

{ double X_18585 = (std::floor((num(X02_17295->v) / step3_18560)) * step3_18560);
for (; ({ double t35358 = X_18585; less(Value(t35358), add(X12_17296->v, Value(step3_18560)), 2); }); (void)(X_18585 = (X_18585 + step3_18560))) {
{
if (f2024(X_18585, near11_17303, blocked_17309, bridges_17304, stop2_17307, tunnels_17305, stations_17306)) {
(void)({ const Value t35359 = l_18563->v; ({ const Value t35360[] = {listed({Value(X_18585), Value(Jmax(0.06, f2023(X_18585, world_17169, white2_17214)))})}; invoke(t35359, NM(5), SITE(22778), t35360, uint32_t(1)); }); });
} else {
(void)f2028(l_18563, c2_17167, PX_17199, PY_17200, world_17169, low9_18562, up6_18561, m3_18557, z_18555, L2_17220, carX_17194, s2_17190, f3_17188, dz_17180, yh_17196, H0_17193);
}
}
} }
(void)f2028(l_18563, c2_17167, PX_17199, PY_17200, world_17169, low9_18562, up6_18561, m3_18557, z_18555, L2_17220, carX_17194, s2_17190, f3_17188, dz_17180, yh_17196, H0_17193);
return undefined;
}
// guards 52882
Value f2030(Value world_17169, Box* land_17185, Box* X02_17295, Box* X12_17296, Value rail2_17384, Box* f3_17188, Box* dz_17180, Box* smear_17261, Box* PX_17199, Box* PY_17200, Box* c2_17167, Box* along3_17368, Box* L2_17220, Box* pale2_17255, Box* carX_17194, Box* s2_17190, Box* yh_17196, Box* H0_17193) { 
Value zf_18586 = Value(function(w2031, "zf", 1, {world_17169}, 2));
for (Walk t35440(({ const Value t35441 = get(land_17185->v, NM(301), SITE(22823)); ({ const Value t35442[] = {Value((num(X02_17295->v) - 20.0)), add(X12_17296->v, Value(20.0)), Value((-1.0))}; invoke(t35441, NM(1431), SITE(22824), t35442, uint32_t(3)); }); })); t35440.next();) { Value g_18589 = t35440.now();
if (truthy(get(g_18589, NM(9), SITE(22825)))) { (void)f2032(g_18589, zf_18586, X02_17295, X12_17296, f3_17188, dz_17180, smear_17261, PX_17199, PY_17200, world_17169, c2_17167, along3_17368, L2_17220, carX_17194, s2_17190, yh_17196, H0_17193);
 } else { (void)({ Value t35443 = get(g_18589, NM(80), SITE(22826)); Value t35444 = get(g_18589, NM(343), SITE(22827)); f2044(t35443, t35444, zf_18586, Value(0.75), Value(1.0), get(g_18589, NM(104), SITE(22828)), X02_17295, X12_17296, f3_17188, dz_17180, c2_17167, along3_17368, PX_17199, PY_17200, world_17169, L2_17220, pale2_17255, smear_17261, carX_17194, s2_17190, yh_17196, H0_17193); });
 }
}
return undefined;
}
// function 53464
Value w2089(const Call& c) { (void)c;   Box* PY_17200 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_18906 = c.fn->held_()[1]; Box* yh_17196 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* H0_17193 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_17188 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_17180 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value h5_18943 = c[0]; 
return Value(f2105(h5_18943, z_18906, yh_17196, H0_17193, f3_17188, dz_17180));
}
// keep4 50219
Value f2137(Value key7_19206, Value x_19207, Value y_19208, Value m3_19209, Value b_19210, Value paint4_19211, Value mk_19212, Value STILL_17269, Box* c2_17167, Value still__17270, Value box10_17168, Box* keep4_17271, Box* big3_17264, Box* turn4_17184, Box* sunX_17205, Box* view10_17201, Box* along3_17368, Box* inTunnel_17277, Box* right_17198, Value world_17169, Box* land_17185, Value st4_17170, Box* s2_17190, Box* v_17177, Box* vel_17176, Box* f3_17188, Box* k_17187, Box* dz_17180, Box* PX_17199, Box* PY_17200, Box* H0_17193, Box* yh_17196, Box* bot_17197, Box* X02_17295, Box* X12_17296, Box* L2_17220, Box* line8_17256, Box* pale2_17255, Box* white2_17214, Box* here3_17191, Box* time_17182, Box* sky2_17202, Box* lamps3_17233, Box* lampK_17230, Box* glare_17235, Box* thick_17237, Box* win3_17240, Box* hour_17236, Box* dew_17263, Box* doy_17209, Box* sunEl_17203, Box* bare6_17211, Box* autumn2_17210, Box* snow2_17212, Box* ra_17215, Box* rb_17216, Box* rt_17217, Box* RG_17181, Box* now3_17242, Box* own8_17175, Box* len_17186, Box* water5_17276, Box* seaNow_17285, Box* FARS2_17290, Box* motor_17291, Box* tone3_17260, Box* across2_17329, Box* airy2_17258, Box* frost_17250, Box* dry6_17251, Box* ground4_17253, Box* rock2_17254, Box* smear_17261, Box* ride4_17403, Box* veh_17405, Box* folk3_17361, Box* lives_17357, Box* herd_17365, Box* animal_17363, Box* stroll2_17362, Box* looks_17360, Box* dust2_17366, Box* blinkOn_17367, Box* headlamp_17407, Box* near11_17303, Box* clearOf_17310, Box* kit__17267) { 

return (truthy(STILL_17269) ? ({ const Value t36995 = STILL_17269; ({ const Value t36996[] = {c2_17167->v, key7_19206, x_19207, y_19208, m3_19209, b_19210, still__17270, Value(function(w2139, "", 1, {Value(reinterpret_cast<uint64_t>(keep4_17271), 0), Value(reinterpret_cast<uint64_t>(big3_17264), 0), Value(reinterpret_cast<uint64_t>(turn4_17184), 0), Value(reinterpret_cast<uint64_t>(sunX_17205), 0), Value(reinterpret_cast<uint64_t>(view10_17201), 0), Value(reinterpret_cast<uint64_t>(along3_17368), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17277), 0), Value(reinterpret_cast<uint64_t>(c2_17167), 0), box10_17168, Value(reinterpret_cast<uint64_t>(right_17198), 0), world_17169, Value(reinterpret_cast<uint64_t>(land_17185), 0), st4_17170, Value(reinterpret_cast<uint64_t>(s2_17190), 0), Value(reinterpret_cast<uint64_t>(v_17177), 0), Value(reinterpret_cast<uint64_t>(vel_17176), 0), Value(reinterpret_cast<uint64_t>(f3_17188), 0), Value(reinterpret_cast<uint64_t>(k_17187), 0), Value(reinterpret_cast<uint64_t>(dz_17180), 0), Value(reinterpret_cast<uint64_t>(PX_17199), 0), Value(reinterpret_cast<uint64_t>(PY_17200), 0), Value(reinterpret_cast<uint64_t>(H0_17193), 0), Value(reinterpret_cast<uint64_t>(yh_17196), 0), Value(reinterpret_cast<uint64_t>(bot_17197), 0), Value(reinterpret_cast<uint64_t>(X02_17295), 0), Value(reinterpret_cast<uint64_t>(X12_17296), 0), Value(reinterpret_cast<uint64_t>(L2_17220), 0), Value(reinterpret_cast<uint64_t>(line8_17256), 0), Value(reinterpret_cast<uint64_t>(pale2_17255), 0), Value(reinterpret_cast<uint64_t>(white2_17214), 0), Value(reinterpret_cast<uint64_t>(here3_17191), 0), Value(reinterpret_cast<uint64_t>(time_17182), 0), Value(reinterpret_cast<uint64_t>(sky2_17202), 0), Value(reinterpret_cast<uint64_t>(lamps3_17233), 0), Value(reinterpret_cast<uint64_t>(lampK_17230), 0), Value(reinterpret_cast<uint64_t>(glare_17235), 0), Value(reinterpret_cast<uint64_t>(thick_17237), 0), Value(reinterpret_cast<uint64_t>(win3_17240), 0), Value(reinterpret_cast<uint64_t>(hour_17236), 0), Value(reinterpret_cast<uint64_t>(dew_17263), 0), Value(reinterpret_cast<uint64_t>(doy_17209), 0), Value(reinterpret_cast<uint64_t>(sunEl_17203), 0), Value(reinterpret_cast<uint64_t>(bare6_17211), 0), Value(reinterpret_cast<uint64_t>(autumn2_17210), 0), Value(reinterpret_cast<uint64_t>(snow2_17212), 0), Value(reinterpret_cast<uint64_t>(ra_17215), 0), Value(reinterpret_cast<uint64_t>(rb_17216), 0), Value(reinterpret_cast<uint64_t>(rt_17217), 0), Value(reinterpret_cast<uint64_t>(RG_17181), 0), Value(reinterpret_cast<uint64_t>(now3_17242), 0), Value(reinterpret_cast<uint64_t>(own8_17175), 0), Value(reinterpret_cast<uint64_t>(len_17186), 0), Value(reinterpret_cast<uint64_t>(water5_17276), 0), Value(reinterpret_cast<uint64_t>(seaNow_17285), 0), Value(reinterpret_cast<uint64_t>(FARS2_17290), 0), Value(reinterpret_cast<uint64_t>(motor_17291), 0), Value(reinterpret_cast<uint64_t>(tone3_17260), 0), Value(reinterpret_cast<uint64_t>(across2_17329), 0), Value(reinterpret_cast<uint64_t>(airy2_17258), 0), Value(reinterpret_cast<uint64_t>(frost_17250), 0), Value(reinterpret_cast<uint64_t>(dry6_17251), 0), Value(reinterpret_cast<uint64_t>(ground4_17253), 0), Value(reinterpret_cast<uint64_t>(rock2_17254), 0), Value(reinterpret_cast<uint64_t>(smear_17261), 0), Value(reinterpret_cast<uint64_t>(ride4_17403), 0), Value(reinterpret_cast<uint64_t>(veh_17405), 0), Value(reinterpret_cast<uint64_t>(folk3_17361), 0), Value(reinterpret_cast<uint64_t>(lives_17357), 0), Value(reinterpret_cast<uint64_t>(herd_17365), 0), Value(reinterpret_cast<uint64_t>(animal_17363), 0), Value(reinterpret_cast<uint64_t>(stroll2_17362), 0), Value(reinterpret_cast<uint64_t>(looks_17360), 0), Value(reinterpret_cast<uint64_t>(dust2_17366), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17367), 0), Value(reinterpret_cast<uint64_t>(headlamp_17407), 0), Value(reinterpret_cast<uint64_t>(near11_17303), 0), Value(reinterpret_cast<uint64_t>(clearOf_17310), 0), Value(reinterpret_cast<uint64_t>(kit__17267), 0), paint4_19211, mk_19212}, 2)), Value(function(w2140, "", 1, {mk_19212, Value(reinterpret_cast<uint64_t>(keep4_17271), 0), Value(reinterpret_cast<uint64_t>(big3_17264), 0), Value(reinterpret_cast<uint64_t>(turn4_17184), 0), Value(reinterpret_cast<uint64_t>(sunX_17205), 0), Value(reinterpret_cast<uint64_t>(view10_17201), 0), Value(reinterpret_cast<uint64_t>(along3_17368), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17277), 0), Value(reinterpret_cast<uint64_t>(c2_17167), 0), box10_17168, Value(reinterpret_cast<uint64_t>(right_17198), 0), world_17169, Value(reinterpret_cast<uint64_t>(land_17185), 0), st4_17170, Value(reinterpret_cast<uint64_t>(s2_17190), 0), Value(reinterpret_cast<uint64_t>(v_17177), 0), Value(reinterpret_cast<uint64_t>(vel_17176), 0), Value(reinterpret_cast<uint64_t>(f3_17188), 0), Value(reinterpret_cast<uint64_t>(k_17187), 0), Value(reinterpret_cast<uint64_t>(dz_17180), 0), Value(reinterpret_cast<uint64_t>(PX_17199), 0), Value(reinterpret_cast<uint64_t>(PY_17200), 0), Value(reinterpret_cast<uint64_t>(H0_17193), 0), Value(reinterpret_cast<uint64_t>(yh_17196), 0), Value(reinterpret_cast<uint64_t>(bot_17197), 0), Value(reinterpret_cast<uint64_t>(X02_17295), 0), Value(reinterpret_cast<uint64_t>(X12_17296), 0), Value(reinterpret_cast<uint64_t>(L2_17220), 0), Value(reinterpret_cast<uint64_t>(line8_17256), 0), Value(reinterpret_cast<uint64_t>(pale2_17255), 0), Value(reinterpret_cast<uint64_t>(white2_17214), 0), Value(reinterpret_cast<uint64_t>(here3_17191), 0), Value(reinterpret_cast<uint64_t>(time_17182), 0), Value(reinterpret_cast<uint64_t>(sky2_17202), 0), Value(reinterpret_cast<uint64_t>(lamps3_17233), 0), Value(reinterpret_cast<uint64_t>(lampK_17230), 0), Value(reinterpret_cast<uint64_t>(glare_17235), 0), Value(reinterpret_cast<uint64_t>(thick_17237), 0), Value(reinterpret_cast<uint64_t>(win3_17240), 0), Value(reinterpret_cast<uint64_t>(hour_17236), 0), Value(reinterpret_cast<uint64_t>(dew_17263), 0), Value(reinterpret_cast<uint64_t>(doy_17209), 0), Value(reinterpret_cast<uint64_t>(sunEl_17203), 0), Value(reinterpret_cast<uint64_t>(bare6_17211), 0), Value(reinterpret_cast<uint64_t>(autumn2_17210), 0), Value(reinterpret_cast<uint64_t>(snow2_17212), 0), Value(reinterpret_cast<uint64_t>(ra_17215), 0), Value(reinterpret_cast<uint64_t>(rb_17216), 0), Value(reinterpret_cast<uint64_t>(rt_17217), 0), Value(reinterpret_cast<uint64_t>(RG_17181), 0), Value(reinterpret_cast<uint64_t>(now3_17242), 0), Value(reinterpret_cast<uint64_t>(own8_17175), 0), Value(reinterpret_cast<uint64_t>(len_17186), 0), Value(reinterpret_cast<uint64_t>(water5_17276), 0), Value(reinterpret_cast<uint64_t>(seaNow_17285), 0), Value(reinterpret_cast<uint64_t>(FARS2_17290), 0), Value(reinterpret_cast<uint64_t>(motor_17291), 0), Value(reinterpret_cast<uint64_t>(tone3_17260), 0), Value(reinterpret_cast<uint64_t>(across2_17329), 0), Value(reinterpret_cast<uint64_t>(airy2_17258), 0), Value(reinterpret_cast<uint64_t>(frost_17250), 0), Value(reinterpret_cast<uint64_t>(dry6_17251), 0), Value(reinterpret_cast<uint64_t>(ground4_17253), 0), Value(reinterpret_cast<uint64_t>(rock2_17254), 0), Value(reinterpret_cast<uint64_t>(smear_17261), 0), Value(reinterpret_cast<uint64_t>(ride4_17403), 0), Value(reinterpret_cast<uint64_t>(veh_17405), 0), Value(reinterpret_cast<uint64_t>(folk3_17361), 0), Value(reinterpret_cast<uint64_t>(lives_17357), 0), Value(reinterpret_cast<uint64_t>(herd_17365), 0), Value(reinterpret_cast<uint64_t>(animal_17363), 0), Value(reinterpret_cast<uint64_t>(stroll2_17362), 0), Value(reinterpret_cast<uint64_t>(looks_17360), 0), Value(reinterpret_cast<uint64_t>(dust2_17366), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17367), 0), Value(reinterpret_cast<uint64_t>(headlamp_17407), 0), Value(reinterpret_cast<uint64_t>(near11_17303), 0), Value(reinterpret_cast<uint64_t>(clearOf_17310), 0), Value(reinterpret_cast<uint64_t>(kit__17267), 0)}, 2)), Value(((num(y_19208) - num(get(box10_17168, NM(33), SITE(23710)))) / num(m3_19209)))}; invoke(t36995, NM(429), SITE(23711), t36996, uint32_t(10)); }); }) : f2138(f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267), paint4_19211, mk_19212));
}
Value w2137(const Call& c) { (void)c; const Value STILL_17269 = c.fn->held_()[0]; Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value still__17270 = c.fn->held_()[2]; const Value box10_17168 = c.fn->held_()[3]; Box* keep4_17271 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* big3_17264 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* turn4_17184 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* sunX_17205 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* view10_17201 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* along3_17368 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* inTunnel_17277 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* right_17198 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_17169 = c.fn->held_()[12]; Box* land_17185 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value st4_17170 = c.fn->held_()[14]; Box* s2_17190 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* v_17177 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* vel_17176 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* f3_17188 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* k_17187 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* dz_17180 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PX_17199 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* PY_17200 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_17193 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_17196 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bot_17197 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X02_17295 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* X12_17296 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* L2_17220 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* line8_17256 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* pale2_17255 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* white2_17214 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here3_17191 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_17182 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_17202 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_17233 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_17230 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_17235 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_17237 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_17240 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_17236 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_17263 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_17209 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_17203 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_17211 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_17210 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_17212 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_17215 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_17216 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_17217 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_17181 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now3_17242 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_17175 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len_17186 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_17276 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_17285 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_17290 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_17291 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_17260 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_17329 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_17258 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_17250 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_17251 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground4_17253 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock2_17254 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_17261 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride4_17403 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_17405 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_17361 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_17357 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_17365 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_17363 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_17362 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_17360 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_17366 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_17367 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_17407 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near11_17303 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_17310 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__17267 = reinterpret_cast<Box*>(c.fn->held_()[79].b); return Value(f2137(c[0], c[1], c[2], c[3], c[4], c[5], c[6], STILL_17269, c2_17167, still__17270, box10_17168, keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267)); }
// shoreFrom 50704
Value f2168(Value sea2_19337, double N8_19338, Value FAR__19339, Value FAR11_17322) { if (missing(FAR__19339)) FAR__19339 = FAR11_17322; 
double P15_19340 = 70.0;
double d_19341 = 1000000000.0;
{ double i_19342 = (-P15_19340);
for (; (i_19342 < N8_19338); (i_19342 = (i_19342 + 1.0))) {
{
(void)(d_19341 = (truthy(({ const Value t37208[] = {Value(i_19342)}; call(sea2_19337, undefined, t37208, uint32_t(1)); })) ? 0.0 : (d_19341 + 1.0)));
if ((i_19342 >= 0.0)) {
(void)({ double t37210 = i_19342; ({ const double t37209 = d_19341; put(FAR__19339, Value(t37210), Value(t37209)); t37209; }); });
}
}
} }
(void)(d_19341 = 1000000000.0);
{ double i_19343 = ((N8_19338 - 1.0) + P15_19340);
for (; (i_19343 >= 0.0); (i_19343 = (i_19343 - 1.0))) {
{
(void)(d_19341 = (truthy(({ const Value t37212[] = {Value(i_19343)}; call(sea2_19337, undefined, t37212, uint32_t(1)); })) ? 0.0 : (d_19341 + 1.0)));
if (((i_19343 < N8_19338) && ({ double t37213 = d_19341; less(Value(t37213), element(FAR__19339, i_19343), 0); }))) {
(void)({ double t37215 = i_19343; ({ const double t37214 = d_19341; put(FAR__19339, Value(t37215), Value(t37214)); t37214; }); });
}
}
} }
return undefined;
}
// function 55038
Value w2268(const Call& c) { (void)c;   const Value out7_19899 = c.fn->held_()[0];  Value p2_19957 = c[0]; Value o_19958 = c[1]; Value y2_19959 = c[2]; 
return f2256(p2_19957, o_19958, (num(y2_19959) - num(get(p2_19957, NM(349), SITE(24373)))), out7_19899);
}
// way2 55465
Value f2279(double i_20041, double k_20042, Value X_20032) { 
Value a2_20043 = element(X_20032, i_20041); Value b_20044 = element(X_20032, k_20042);
if ((!truthy(a2_20043) || !truthy(b_20044))) {
return null;
}
double x_20045 = ({ Value t38130 = element(b_20044, 0.0); (num(t38130) - num(element(a2_20043, 0.0))); }); double z_20046 = ({ Value t38131 = element(b_20044, 2.0); (num(t38131) - num(element(a2_20043, 2.0))); }); double d_20047 = ({ const double t38132 = Jhypot(x_20045, z_20046); truthy(t38132) ? t38132 : 1.0; });
return listed({Value(((-z_20046) / d_20047)), Value((x_20045 / d_20047))});
}
// h4 56138
Value f2303(double q2_20329, Value sd_20298, Box* i_20311, Value n3_20279) { Globals& G = *now_; 
return ({ const Value t38640[] = {sd_20298, Value((1400.0 + q2_20329)), i_20311->v, n3_20279}; call(G.hash_28, undefined, t38640, uint32_t(4)); });
}
// function 56159
Value w2308(const Call& c) { (void)c;   const Value c2_20287 = c.fn->held_()[0];   
return ({ const Value t38658 = c2_20287; invoke(t38658, NM(74), SITE(24671), nullptr, uint32_t(0)); });
}
// seen2 56469
bool f2340(Value q2_20587, Value K_20544, double W6_20566) { 
return (({ Value t39221 = element(q2_20587, 0.0); less(t39221, Value((num(get(get(K_20544, NM(259), SITE(25018)), NM(0), SITE(25019))) - (W6_20566 * 1.5))), 1); }) && ({ Value t39222 = element(q2_20587, 0.0); less(t39222, add(get(K_20544, NM(422), SITE(25020)), Value((W6_20566 * 1.5))), 0); }));
}
// function 56536
Value w2346(const Call& c) { (void)c;     Value q2_20651 = c[0]; 
return ({ const Value t39269 = get(q2_20651, NM(1494), SITE(25058)); truthy(t39269) ? t39269 : Value(0.0); });
}
// function 58105
Value w2369(const Call& c) { (void)c;     Value e_20857 = c[0]; 
return listed({listed({Value(((-2.0) + (num(e_20857) * 0.34))), Value((1.86 - (0.1 * std::sin(((num(e_20857) / 6.0) * M_PI)))))}), listed({Value(((-2.0) + (num(e_20857) * 0.34))), Value((1.7 - (0.1 * std::sin(((num(e_20857) / 6.0) * M_PI)))))})});
}
// function 59851
Value w2472(const Call& c) { (void)c;     Value v_21741 = c[0]; 
return Value((num(v_21741) * 0.68));
}
// function 60079
Value w2499(const Call& c) { (void)c;     Value e_21896 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_21896) * 0.7))), Value(0.0)}), listed({Value(((-0.4) + (num(e_21896) * 0.7))), Value(1.6)})});
}
// function 60083
Value w2501(const Call& c) { (void)c;   const Value c2_21851 = c.fn->held_()[0]; const Value PX_21856 = c.fn->held_()[1]; const Value za_21897 = c.fn->held_()[2]; const Value ha_21898 = c.fn->held_()[3]; const Value PY_21857 = c.fn->held_()[4]; const Value world_21855 = c.fn->held_()[5];  Value X_21902 = c[0]; Value i_21903 = c[1]; 
return ({ const Value t42266 = c2_21851; const Value t42267 = element(t42266, (truthy(i_21903) ? TX(56) : TX(57))); ({ const Value t42268[] = {({ const Value t42269[] = {X_21902, ({ const Value t42270[] = {X_21902}; call(za_21897, undefined, t42270, uint32_t(1)); })}; call(PX_21856, undefined, t42269, uint32_t(2)); }), ({ Value t42273 = ({ const Value t42271[] = {X_21902}; call(za_21897, undefined, t42271, uint32_t(1)); }); f2497(X_21902, t42273, ({ const Value t42272[] = {X_21902}; call(ha_21898, undefined, t42272, uint32_t(1)); }), PY_21857, world_21855); })}; call(t42267, t42266, t42268, uint32_t(2)); }); });
}
// function 60088
Value w2504(const Call& c) { (void)c;   const double d_21905 = num(c.fn->held_()[0]); const double H5_21850 = num(c.fn->held_()[1]); const Value a0_21873 = c.fn->held_()[2]; const Value b0_21874 = c.fn->held_()[3];  Value X_21906 = c[0]; 
return Value((f2495(X_21906, H5_21850, a0_21873, b0_21874) + d_21905));
}
// down5 60953
bool f2555(Value k_22317, Box* S37_22240) { 
return ((equal(element(get(S37_22240->v, NM(133), SITE(27393)), k_22317), Value(0.0)) && equal(element(get(S37_22240->v, NM(321), SITE(27394)), k_22317), Value(0.0))) && !truthy(element(get(S37_22240->v, NM(423), SITE(27395)), k_22317)));
}
// kiosk 62439
Value w2580(const Call& c) { (void)c;   const Value U2_22435 = c.fn->held_()[0]; const double X_22437 = num(c.fn->held_()[1]); const double z_22438 = num(c.fn->held_()[2]); const Value kiosk_22441 = c.fn->held_()[3];  Value k_22473 = c[0]; 
return ({ const Value t43568 = U2_22435; ({ const Value t43569[] = {TX(1862), Value(X_22437), Value(z_22438), Value(3.0), Value(3.0), k_22473, kiosk_22441}; invoke(t43568, NM(913), SITE(27526), t43569, uint32_t(7)); }); });
}
// function 63428
Value w2693(const Call& c) { Globals& G = *now_; (void)c;   const double z_23157 = num(c.fn->held_()[0]); const double d_23158 = num(c.fn->held_()[1]);  Value k_23165 = c[0]; Value q2_23166 = c[1]; 
return f2692(k_23165, ({ Obj* t45317 = object(2); copyInto(t45317, q2_23166); t45317->put(NM(296), Value(G.LUCKY_1891)); Value{t45317}; }), z_23157, d_23158, 0.0, 1000000000.0);
}
// cometAt 64342
Value f2797(Value w_23798, Value s2_23799) { Globals& G = *now_; 
Value c2_23800 = ({ const Value t46711 = w_23798; ({ const Value t46712[] = {s2_23799}; invoke(t46711, NM(289), SITE(29519), t46712, uint32_t(1)); }); }); double n3_23801 = 0.0;
if (truthy(({ const Value t46714 = get(c2_23800, NM(1116), SITE(29520)); !truthy(t46714) ? t46714 : Value(less(s2_23799, Value((num(({ Value t46713 = get(get(c2_23800, NM(1116), SITE(29521)), NM(283), SITE(29522)); add(t46713, get(get(c2_23800, NM(1116), SITE(29523)), NM(85), SITE(29524))); })) / 2.0)), 0)); }))) {
(void)(c2_23800 = ({ const Value t46715 = w_23798; ({ const Value t46716[] = {Value((num(get(c2_23800, NM(467), SITE(29525))) - 1.0))}; invoke(t46715, NM(289), SITE(29526), t46716, uint32_t(1)); }); }));
}
while ((!truthy(get(c2_23800, NM(1116), SITE(29527))) && (({ const double t46717 = n3_23801; n3_23801 = (t46717 + 1.0); t46717; }) < 14.0))) {
(void)(c2_23800 = ({ const Value t46718 = w_23798; ({ const Value t46719[] = {Value((num(get(c2_23800, NM(467), SITE(29528))) - 1.0))}; invoke(t46718, NM(289), SITE(29529), t46719, uint32_t(1)); }); }));
}
return (({ Value t46721 = ({ const Value t46720[] = {get(w_23798, NM(296), SITE(29531)), Value(7990.0), Value(Jround(num(get(c2_23800, NM(467), SITE(29532)))))}; call(G.hash_28, undefined, t46720, uint32_t(3)); }); less(t46721, Value(G.COMET_1923), 0); }) ? made(SHAPE(479), {Value(Jround(num(get(c2_23800, NM(467), SITE(29530)))))}) : null);
}
// function 66545
Value w2874(const Call& c) { (void)c;   const double X_24490 = num(c.fn->held_()[0]); const double G14_24484 = num(c.fn->held_()[1]);  Value q2_24496 = c[0]; 
return Value(((equal(get(q2_24496, NM(9), SITE(30461)), TX(311)) && less(get(q2_24496, NM(298), SITE(30462)), Value(90.0), 0)) && (std::fabs(((X_24490 + (G14_24484 / 2.0)) - num(get(q2_24496, NM(283), SITE(30463))))) < 26.0)));
}
// paint 67325
Value w2920(const Call& c) { Globals& G = *now_; (void)c;   const Value k_24851 = c.fn->held_()[0]; const double sd_24853 = num(c.fn->held_()[1]); const Value q2_24843 = c.fn->held_()[2]; Box* i_24845 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B8_24854 = c[0]; 
(void)({ const Value t48992 = G.PANEL_2042; const Value t48993 = element(t48992, k_24851); ({ const Value t48994[] = {B8_24854, Value(12.0), Value(G.H3_2023), Value(sd_24853)}; call(t48993, t48992, t48994, uint32_t(4)); }); });
if ((equal(k_24851, TX(1950)) || equal(k_24851, TX(1949)))) {
(void)({ const Value t48995[] = {B8_24854, Value(function(w2921, "", 1, {q2_24843, Value(reinterpret_cast<uint64_t>(i_24845), 0), k_24851}, 2))}; call(G.onto3_2052, undefined, t48995, uint32_t(2)); });
}
return undefined;
}
// function 69174
Value w3003(const Call& c) { (void)c;   Box* B8_25073 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return B8_25073->v;
}
// function 69299
Value w3045(const Call& c) { (void)c;     Value e_25426 = c[0]; 
return element(e_25426, 1.0);
}
// clusters 69513
Value f3060(Value f3_25554) { 
Value g_25555 = ({ const Value t50380 = get(f3_25554, NM(330), SITE(32271)); ({ const Value t50381[] = {Value(function(w3061, "", 1, {}, 2))}; invoke(t50380, NM(4), SITE(32272), t50381, uint32_t(1)); }); });
(void)({ const Value t50382 = g_25555; ({ const Value t50383[] = {Value(function(w3062, "", 2, {}, 2))}; invoke(t50382, NM(12), SITE(32273), t50383, uint32_t(1)); }); });
{ double r_25560 = 0.0;
for (; (r_25560 < 4.0); (r_25560 = (r_25560 + 1.0))) {
for (Walk t50385(g_25555); t50385.next();) { Value s2_25561 = t50385.now();
for (Walk t50386(g_25555); t50386.next();) { Value q2_25562 = t50386.now();
if (((({ Value t50387 = get(s2_25561, NM(1600), SITE(32274)); !equal(t50387, get(q2_25562, NM(1600), SITE(32275))); }) && (({ double t50390 = ({ Value t50388 = get(s2_25561, NM(727), SITE(32276)); Jmin(num(t50388), num(get(q2_25562, NM(727), SITE(32277)))); }); (t50390 - ({ Value t50389 = get(s2_25561, NM(442), SITE(32278)); Jmax(num(t50389), num(get(q2_25562, NM(442), SITE(32279)))); })); }) > (-0.6))) && (({ double t50395 = ({ Value t50393 = ({ Value t50391 = get(s2_25561, NM(343), SITE(32280)); add(t50391, get(s2_25561, NM(836), SITE(32281))); }); Jmin(num(t50393), num(({ Value t50392 = get(q2_25562, NM(343), SITE(32282)); add(t50392, get(q2_25562, NM(836), SITE(32283))); }))); }); (t50395 - ({ Value t50394 = get(s2_25561, NM(343), SITE(32284)); Jmax(num(t50394), num(get(q2_25562, NM(343), SITE(32285)))); })); }) > (-0.9)))) {
{
double n3_25563 = ({ Value t50396 = get(s2_25561, NM(1600), SITE(32286)); Jmin(num(t50396), num(get(q2_25562, NM(1600), SITE(32287)))); });
(void)({ const double t50398 = ({ const double t50397 = n3_25563; set(q2_25562, NM(1600), Value(t50397), SITE(32288)); t50397; }); set(s2_25561, NM(1600), Value(t50398), SITE(32289)); t50398; });
}
}
}
}
} }

for (Walk t50399(get(f3_25554, NM(330), SITE(32290))); t50399.next();) { Value s2_25566 = t50399.now();
(void)({ const Value t50400 = f3063(s2_25566); set(s2_25566, NM(1600), t50400, SITE(32291)); t50400; });
}
return undefined;
}
// V3 70561
Value f3162(Value p_26227, double u_26228, double v_26229, Value b_26221, Value e_26219) { 
return ({ const Value t51355 = b_26221; ({ const Value t51356[] = {Value(({ Value t51357 = element(p_26227, 0.0); (num(t51357) - num(element(e_26219, 0.0))); })), Value(({ Value t51358 = element(p_26227, 1.0); (num(t51358) - num(element(e_26219, 1.0))); })), Value(({ Value t51359 = element(p_26227, 2.0); (num(t51359) - num(element(e_26219, 2.0))); })), Value(u_26228), Value(v_26229)}; invoke(t51355, NM(5), SITE(32879), t51356, uint32_t(5)); }); });
}
// fronts5 74235
Value f3202(Value K_26444) { Globals& G = *now_; 
(void)({ const Value t51774[] = {K_26444}; call(G.squares2_2292, undefined, t51774, uint32_t(1)); });
const Value t51775 = K_26444; needObject(t51775); Value world_26445 = get(t51775, NM(308), SITE(33119)); Value items_26446 = get(t51775, NM(346), SITE(33120)); Value f3_26447 = get(t51775, NM(101), SITE(33121)); Value dz_26448 = get(t51775, NM(409), SITE(33122)); double z_26449 = 60.0; double m3_26450 = (num(f3_26447) / num(add(Value(z_26449), dz_26448))); Value sd_26451 = get(world_26445, NM(296), SITE(33123)); double G14_26452 = 60.0; Value towns2_26453 = ({ const Value t51776 = items_26446; ({ const Value t51777[] = {Value(function(w3203, "", 1, {}, 2))}; invoke(t51776, NM(4), SITE(33124), t51777, uint32_t(1)); }); });
if (!truthy(lengthOf(towns2_26453, SITE(33125)))) {
return undefined;
}
Value looks_26454 = ({ const Value t51778 = towns2_26453; ({ const Value t51779[] = {Value(function(w3204, "", 1, {world_26445}, 2))}; invoke(t51778, NM(41), SITE(33126), t51779, uint32_t(1)); }); });
if (truthy(({ const Value t51780 = looks_26454; ({ const Value t51781[] = {Value(function(w3205, "", 1, {}, 2))}; invoke(t51780, NM(426), SITE(33127), t51781, uint32_t(1)); }); }))) {
return ({ const Value t51782 = G.view2_470; ({ const Value t51783[] = {K_26444}; invoke(t51782, NM(1340), SITE(33128), t51783, uint32_t(1)); }); });
}
(void)({ const Value t51784 = towns2_26453; ({ const Value t51785[] = {Value(function(w3206, "", 2, {looks_26454, Value(G14_26452), K_26444, f3_26447, dz_26448, sd_26451}, 2))}; invoke(t51784, NM(12), SITE(33129), t51785, uint32_t(1)); }); });
double a2_26455 = std::floor(((({ Value t51787 = get(K_26444, NM(283), SITE(33130)); (num(t51787) - (({ Value t51786 = get(K_26444, NM(283), SITE(33131)); (num(t51786) - num(get(K_26444, NM(306), SITE(33132)))); }) * 1.4)); }) - 40.0) / G14_26452)); double b_26456 = std::ceil((num(({ Value t51789 = get(K_26444, NM(283), SITE(33133)); add(t51789, Value((({ Value t51788 = get(K_26444, NM(307), SITE(33134)); (num(t51788) - num(get(K_26444, NM(283), SITE(33135)))); }) * 1.4))); })) / G14_26452));
{ Box* g_26470 = box(Value(a2_26455));
for (bool t51790 = false;; t51790 = true) { if (t51790) { g_26470 = box(g_26470->v); (g_26470->v = Value((num(g_26470->v) + 1.0)));
 } if (!less(g_26470->v, Value(b_26456), 2)) break;
{
double A3_26471 = (num(g_26470->v) * G14_26452); Value j_26472 = ({ const Value t51791 = towns2_26453; ({ const Value t51792[] = {Value(function(w3209, "", 1, {Value(A3_26471), Value(G14_26452)}, 2))}; invoke(t51791, NM(614), SITE(33136), t51792, uint32_t(1)); }); }); Value t_26473 = element(towns2_26453, j_26472); Value look7_26474 = element(looks_26454, j_26472);
if ((!truthy(t_26473) || !truthy(({ const Value t51793 = K_26444; ({ const Value t51794[] = {Value((A3_26471 + (G14_26452 / 2.0))), Value(46.0)}; invoke(t51793, NM(427), SITE(33137), t51794, uint32_t(2)); }); })))) {
continue;
}
Value ski_26476 = ({ const Value t51797 = get(({ Value t51795 = get(K_26444, NM(487), SITE(33138)); element(t51795, get(K_26444, NM(488), SITE(33139))); }), NM(1634), SITE(33140)); truthy(t51797) ? t51797 : get(({ Value t51796 = get(K_26444, NM(487), SITE(33141)); element(t51796, get(K_26444, NM(490), SITE(33142))); }), NM(1634), SITE(33143)); });
double mid6_26477 = Jround(((num(({ Value t51798 = get(t_26473, NM(283), SITE(33144)); add(t51798, get(t_26473, NM(85), SITE(33145))); })) / 2.0) / G14_26452)); bool dense_26478 = equal(look7_26474, TX(1982));
if ((!truthy(ski_26476) && equal(g_26470->v, Value(mid6_26477)))) {
continue;
}
double at11_26480 = (A3_26471 + (dense_26478 ? 0.0 : (3.0 * num(f3212(3.0, sd_26451, g_26470))))); Box* e_26481 = box(Value(0.0));
while ((at11_26480 < ((A3_26471 + G14_26452) - 7.0))) {
{
Value r_26486 = Value(function(w3213, "r", 1, {sd_26451, Value(reinterpret_cast<uint64_t>(g_26470), 0), Value(reinterpret_cast<uint64_t>(e_26481), 0)}, 2)); bool big3_26487 = equal(look7_26474, TX(1983)); double w_26488 = ({ double t51801 = ((A3_26471 + G14_26452) - at11_26480); Jmin(t51801, ({ double t51800 = (truthy(ski_26476) ? 10.0 : (big3_26487 ? 14.0 : (dense_26478 ? 7.6 : (equal(look7_26474, TX(1984)) ? 11.5 : 9.0)))); (t51800 + ({ double t51799 = ((big3_26487 && !truthy(ski_26476)) ? 8.0 : 4.6); (t51799 * num(f3213(Value(2.0), sd_26451, g_26470, e_26481))); })); })); }); Value x_26489 = ({ const Value t51802 = K_26444; ({ const Value t51803[] = {Value(at11_26480), Value(z_26449)}; invoke(t51802, NM(419), SITE(33146), t51803, uint32_t(2)); }); }); Value y_26490 = add(({ const Value t51804 = K_26444; ({ const Value t51805[] = {({ const Value t51806 = world_26445; ({ const Value t51807[] = {Value((at11_26480 + (w_26488 / 2.0)))}; invoke(t51806, NM(481), SITE(33147), t51807, uint32_t(1)); }); }), Value(z_26449)}; invoke(t51804, NM(420), SITE(33148), t51805, uint32_t(2)); }); }), Value(2.0));
if ((w_26488 < 6.4)) {
break;
}
(e_26481->v = Value((num(e_26481->v) + 1.0)));
double gap3_26491 = (dense_26478 ? (less(f3213(Value(3.0), sd_26451, g_26470, e_26481), Value(0.1), 0) ? 8.0 : 0.0) : (truthy(ski_26476) ? (0.9 + ({ double t51808 = (less(f3213(Value(3.0), sd_26451, g_26470, e_26481), Value(0.16), 0) ? 6.0 : 1.4); (t51808 * num(f3213(Value(4.0), sd_26451, g_26470, e_26481))); })) : (1.6 + (4.0 * num(f3213(Value(4.0), sd_26451, g_26470, e_26481)))))); Value seed2_26492 = add(Value(({ double t51809 = (num(g_26470->v) * 31.0); (t51809 + (num(e_26481->v) * 7.0)); })), sd_26451);
(void)(at11_26480 = (at11_26480 + (w_26488 + gap3_26491)));
if (truthy(({ const bool t51811 = (less(x_26489, add(get(K_26444, NM(422), SITE(33149)), Value(10.0)), 1) || ({ Value t51810 = add(x_26489, Value(((w_26488 + 4.0) * m3_26450))); less(t51810, Value((num(get(get(K_26444, NM(259), SITE(33150)), NM(0), SITE(33151))) - 10.0)), 0); })); t51811 ? Value(t51811) : f3210(((at11_26480 - gap3_26491) - (w_26488 / 2.0)), items_26446); }))) {
continue;
}

if (equal(look7_26474, TX(1984))) {
(void)({ const Value t51812[] = {K_26444, x_26489, y_26490, Value(m3_26450), made(SHAPE(515), {Value(w_26488), seed2_26492, ({ double t51813 = (num(g_26470->v) * 5.0); add(Value(t51813), e_26481->v); }), Value(less(f3213(Value(8.0), sd_26451, g_26470, e_26481), Value(0.3), 0))})}; call(G.engadin_2317, undefined, t51812, uint32_t(5)); });
} else {
if (big3_26487) {
{
(void)f327(K_26444, x_26489, y_26490, Value(m3_26450), made(SHAPE(31), {Value(w_26488), Value((2.0 + double(i32((num(f3213(Value(1.0), sd_26451, g_26470, e_26481)) * 2.6)) | i32(0.0)))), seed2_26492, Value(({ Value t51814 = f3213(Value(7.0), sd_26451, g_26470, e_26481); less(t51814, Value((truthy(ski_26476) ? 0.88 : 0.8)), 0); })), Value(less(f3213(Value(8.0), sd_26451, g_26470, e_26481), Value(0.6), 0))}));
if (less(f3213(Value(8.0), sd_26451, g_26470, e_26481), Value(0.6), 0)) {
{
Value l_26495 = get(get(G.DIALECT_512, NM(1486), SITE(33152)), NM(1635), SITE(33153)); Value t2_26496 = element(l_26495, ({ Value t51818 = ({ double t51817 = ({ Value t51816 = ({ double t51815 = (num(g_26470->v) * 6.0); add(Value(t51815), e_26481->v); }); Jmod(num(t51816), num(lengthOf(l_26495, SITE(33154)))); }); add(Value(t51817), lengthOf(l_26495, SITE(33155))); }); Jmod(num(t51818), num(lengthOf(l_26495, SITE(33156)))); }));
(void)({ const Value t51819[] = {K_26444, f3214(K_26444, x_26489, y_26490, m3_26450, r_26486), t2_26496, Value(w_26488), Value(2.5)}; call(G.sign3_2316, undefined, t51819, uint32_t(5)); });
if (truthy(({ const Value t51822 = ski_26476; !truthy(t51822) ? t51822 : ({ const Value t51820 = regex(TX(1985), ""); ({ const Value t51821[] = {t2_26496}; invoke(t51820, NM(357), SITE(33157), t51821, uint32_t(1)); }); }); }))) {
(void)({ const Value t51823[] = {K_26444, f3214(K_26444, x_26489, y_26490, m3_26450, r_26486), Value(w_26488), r_26486}; call(G.outside2_2293, undefined, t51823, uint32_t(4)); });
}
}
}
if ((less(get(get(K_26444, NM(97), SITE(33158)), NM(79), SITE(33159)), Value(0.01), 1) && less(get(K_26444, NM(445), SITE(33160)), Value(0.5), 1))) {
{
Value Q_26497 = f3214(K_26444, x_26489, y_26490, m3_26450, r_26486);
{ double q2_26498 = 0.0;
for (; (q2_26498 <= 14.0); (q2_26498 = (q2_26498 + 1.0))) {
(void)({ const Value t51825 = Q_26497; ({ const Value t51826[] = {Value(((w_26488 * q2_26498) / 14.0)), Value((3.0 - (0.3 * std::sin((q2_26498 * 1.05))))), Value(1.5), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.9), Value(0.5)}; invoke(t51825, NM(383), SITE(33161), t51826, uint32_t(6)); }); });
} }
}
}
}
} else {
if ((equal(look7_26474, TX(237)) && less(f3213(Value(7.0), sd_26451, g_26470, e_26481), Value(0.45), 0))) {
{
Value Q_26499 = f3214(K_26444, x_26489, y_26490, m3_26450, r_26486);
(void)({ const Value t51827 = Q_26499; ({ const Value t51828[] = {Value(0.6), Value(0.9), Value((w_26488 - 1.2)), Value(5.4), listed({Value(104.0), Value(74.0), Value(54.0)})}; invoke(t51827, NM(259), SITE(33162), t51828, uint32_t(5)); }); });
for (Walk t51829(listed({Value(0.9), Value((w_26488 * 0.5)), Value((w_26488 - 1.2))})); t51829.next();) { Value u_26500 = t51829.now();
{
(void)({ const Value t51830 = Q_26499; ({ const Value t51831[] = {Value((num(u_26500) - 0.15)), Value(0.0), Value(0.3), Value(0.6), listed({Value(150.0), Value(144.0), Value(134.0)})}; invoke(t51830, NM(259), SITE(33163), t51831, uint32_t(5)); }); });
(void)({ const Value t51832 = Q_26499; ({ const Value t51833[] = {Value((num(u_26500) - 0.55)), Value(0.6), Value(1.1), Value(0.3), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t51832, NM(259), SITE(33164), t51833, uint32_t(5)); }); });
}
}
(void)({ const Value t51834 = Q_26499; ({ const Value t51835[] = {({ const Value t51836 = global(NM(319), SITE(33165)); ({ const Value t51837[] = {made(SHAPE(14), {Value(12.0)}), Value(function(w3215, "", 2, {Value(w_26488)}, 2))}; invoke(t51836, NM(320), SITE(33166), t51837, uint32_t(2)); }); }), ({ const Value t51838 = K_26444; ({ const Value t51839[] = {G.BLACK2_341, Value(0.3)}; invoke(t51838, NM(359), SITE(33167), t51839, uint32_t(2)); }); }), Value(0.6)}; invoke(t51834, NM(372), SITE(33168), t51835, uint32_t(3)); }); });
(void)({ const Value t51840 = Q_26499; ({ const Value t51841[] = {listed({listed({Value(0.0), Value(6.0)}), listed({Value((w_26488 / 2.0)), Value((6.0 + (w_26488 * 0.24)))}), listed({Value(w_26488), Value(6.0)}), listed({Value((w_26488 + 0.7)), Value(6.1)}), listed({Value((w_26488 / 2.0)), Value((6.8 + (w_26488 * 0.24)))}), listed({Value((-0.7)), Value(6.1)})}), ({ const Value t51842 = Q_26499; ({ const Value t51843[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t51842, NM(375), SITE(33169), t51843, uint32_t(1)); }); })}; invoke(t51840, NM(129), SITE(33170), t51841, uint32_t(2)); }); });
(void)({ const Value t51844 = Q_26499; ({ const Value t51845[] = {Value((w_26488 * 0.25)), Value(3.0), Value(2.0), Value(1.0), Value((w_26488 * 0.3)), Value(0.0), Value(0.8), Value(0.9), seed2_26492}; invoke(t51844, NM(380), SITE(33171), t51845, uint32_t(9)); }); });
}
} else {
if (equal(look7_26474, TX(1986))) {
(void)f327(K_26444, x_26489, y_26490, Value(m3_26450), made(SHAPE(516), {Value(w_26488), Value((1.0 + (less(f3213(Value(1.0), sd_26451, g_26470, e_26481), Value(0.5), 0) ? 1.0 : 0.0))), seed2_26492, Value(less(f3213(Value(7.0), sd_26451, g_26470, e_26481), Value(0.6), 0))}));
} else {
(void)f363(K_26444, x_26489, y_26490, m3_26450, made(SHAPE(517), {(equal(look7_26474, TX(237)) ? TX(1987) : look7_26474), Value((w_26488 - (dense_26478 ? 0.0 : 0.2))), Value((dense_26478 ? (3.0 + double(i32((num(f3213(Value(1.0), sd_26451, g_26470, e_26481)) * 2.0)) | i32(0.0))) : (2.0 + double(i32((num(f3213(Value(1.0), sd_26451, g_26470, e_26481)) * 2.0)) | i32(0.0))))), seed2_26492, ({ double t51846 = (num(g_26470->v) * 7.0); add(Value(t51846), e_26481->v); }), ({ Value t51848 = element(made(SHAPE(518), {listed({TX(297), TX(1988), TX(297), TX(296)}), listed({TX(292), TX(1988), TX(293), TX(292)}), listed({TX(292), TX(1988)})}), look7_26474); element(t51848, double(i32(({ Value t51847 = f3213(Value(7.0), sd_26451, g_26470, e_26481); (num(t51847) * (equal(look7_26474, TX(237)) ? 2.0 : 4.0)); })) | i32(0.0))); }), Value(less(f3213(Value(8.0), sd_26451, g_26470, e_26481), Value((dense_26478 ? 0.6 : 0.34)), 0)), Value(0.85), (dense_26478 ? add(Value(1.5), f3213(Value(3.0), sd_26451, g_26470, e_26481)) : Value(0.0))}));
}
}
}
}
if (((gap3_26491 > 3.0) && less(f3213(Value(9.0), sd_26451, g_26470, e_26481), Value(0.7), 0))) {
{
Value Q_26503 = ({ const Value t51849 = global(NM(2), SITE(33172)); ({ const Value t51850[] = {f3214(K_26444, x_26489, y_26490, m3_26450, r_26486), made(SHAPE(519), {K_26444})}; invoke(t51849, NM(542), SITE(33173), t51850, uint32_t(2)); }); });
if (equal(look7_26474, TX(1982))) {
(void)({ const Value t51851[] = {Q_26503, Value((w_26488 + (gap3_26491 / 2.0))), Value(0.0), Value(13.0), e_26481->v}; call(G.cypress_2256, undefined, t51851, uint32_t(5)); });
} else {
if ((equal(look7_26474, TX(1984)) || big3_26487)) {
(void)({ const Value t51852 = Q_26503; ({ const Value t51853[] = {Value((w_26488 + (gap3_26491 / 2.0))), Value(0.0), Value((8.0 + (4.0 * num(f3213(Value(1.0), sd_26451, g_26470, e_26481))))), TX(246), e_26481->v}; invoke(t51852, NM(387), SITE(33174), t51853, uint32_t(5)); }); });
} else {
(void)({ const Value t51854 = Q_26503; ({ const Value t51855[] = {Value((w_26488 + (gap3_26491 / 2.0))), Value(0.0), Value((6.0 + (4.0 * num(f3213(Value(1.0), sd_26451, g_26470, e_26481))))), TX(51), e_26481->v}; invoke(t51854, NM(387), SITE(33175), t51855, uint32_t(5)); }); });
}
}
}
}
}
}
}
} }
return undefined;
}
Value w3202(const Call& c) { (void)c;  return Value(f3202(c[0])); }
// function 75971
Value w3244(const Call& c) { (void)c;   const Value x_26731 = c.fn->held_()[0]; const double w_26732 = num(c.fn->held_()[1]); Box* y_26736 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double tilt2_26735 = num(c.fn->held_()[3]);  const Value t52346 = listOf(c[0]); Value a2_26739 = element(t52346, 0.0); Value b_26740 = element(t52346, 1.0); 
return listed({add(x_26731, Value((num(a2_26739) * w_26732))), add(({ Value t52347 = y_26736->v; add(t52347, Value((num(a2_26739) * tilt2_26735))); }), b_26740)});
}
// shop2 77061
Value f3269(double a2_26885, double w_26886, double u_26887, Value P14_26854, Value K_26853, Value L2_26858, Value r_26855, bool all6_26865) { Globals& G = *now_; 
(void)({ const Value t52808 = P14_26854; ({ const Value t52809[] = {Value(a2_26885), Value(0.7), Value(w_26886), Value(1.7), ({ const Value t52810 = K_26853; ({ const Value t52811[] = {({ const Value t52812 = K_26853; ({ const Value t52813[] = {({ const Value t52814 = L2_26858; ({ const Value t52815[] = {listed({Value(72.0), Value(84.0), Value(90.0)})}; invoke(t52814, NM(393), SITE(33753), t52815, uint32_t(1)); }); }), G.WARM13_2363, Value(({ double t52817 = (less(({ const Value t52816[] = {Value(u_26887)}; call(r_26855, undefined, t52816, uint32_t(1)); }), Value(0.7), 0) ? 0.6 : 0.1); (t52817 * num(get(L2_26858, NM(79), SITE(33754)))); }))}; invoke(t52812, NM(360), SITE(33755), t52813, uint32_t(3)); }); })}; invoke(t52810, NM(359), SITE(33756), t52811, uint32_t(1)); }); })}; invoke(t52808, NM(259), SITE(33757), t52809, uint32_t(5)); }); });
if (all6_26865) {
(void)({ const Value t52818 = P14_26854; ({ const Value t52819[] = {listed({listed({listed({Value((a2_26885 + (w_26886 / 2.0))), Value(0.7)}), listed({Value((a2_26885 + (w_26886 / 2.0))), Value(2.4)})})}), ({ const Value t52820 = K_26853; ({ const Value t52821[] = {G.BLACK13_2364, Value(0.35)}; invoke(t52820, NM(359), SITE(33758), t52821, uint32_t(2)); }); }), Value(0.7)}; invoke(t52818, NM(372), SITE(33759), t52819, uint32_t(3)); }); });
}
return undefined;
}
// function 77874
Value w3332(const Call& c) { Globals& G = *now_; (void)c;   const Value K_27343 = c.fn->held_()[0];  Value q2_27346 = c[0]; 
return ({ const Value t53550[] = {K_27343, q2_27346}; call(G.typeOf_2462, undefined, t53550, uint32_t(2)); });
}
// on13 82568
double f3388(double X_27746, Value K_27729, Value zr_27730) { 
Value w_27747 = get(K_27729, NM(308), SITE(34818)); Value c2_27748 = ({ const Value t54561 = w_27747; ({ const Value t54562[] = {Value(X_27746)}; invoke(t54561, NM(289), SITE(34819), t54562, uint32_t(1)); }); }); Value R3_27749 = ({ Value t54563 = get(K_27729, NM(487), SITE(34820)); element(t54563, get(c2_27748, NM(291), SITE(34821))); });
if (!truthy(get(R3_27749, NM(1656), SITE(34822)))) {
return 0.0;
}
if (less(get(R3_27749, NM(1656), SITE(34823)), zr_27730, 2)) {
return 1.0;
}
if (!truthy(get(R3_27749, NM(529), SITE(34824)))) {
return 0.0;
}
Value CITY2_27750 = listed({TX(15), TX(2030), TX(1788)}); double d_27751 = (truthy(({ const Value t54568 = CITY2_27750; ({ const Value t54569[] = {get(({ const Value t54570 = w_27747; ({ const Value t54571[] = {add(get(c2_27748, NM(85), SITE(34831)), Value(1.0))}; invoke(t54570, NM(289), SITE(34832), t54571, uint32_t(1)); }); }), NM(291), SITE(34833))}; invoke(t54568, NM(401), SITE(34834), t54569, uint32_t(1)); }); })) ? (num(get(c2_27748, NM(85), SITE(34825))) - X_27746) : (truthy(({ const Value t54564 = CITY2_27750; ({ const Value t54565[] = {get(({ const Value t54566 = w_27747; ({ const Value t54567[] = {Value((num(get(c2_27748, NM(467), SITE(34827))) - 1.0))}; invoke(t54566, NM(289), SITE(34828), t54567, uint32_t(1)); }); }), NM(291), SITE(34829))}; invoke(t54564, NM(401), SITE(34830), t54565, uint32_t(1)); }); })) ? (X_27746 - num(get(c2_27748, NM(467), SITE(34826)))) : 1000000000.0));
return (less(Value(d_27751), element(made(SHAPE(531), {Value(5200.0), Value(1700.0)}), zr_27730), 0) ? 1.0 : 0.0);
}
// function 83331
Value w3413(const Call& c) { (void)c;   const Value x_27849 = c.fn->held_()[0]; const Value w_27850 = c.fn->held_()[1]; const Value h4_27851 = c.fn->held_()[2];  Value a2_27864 = c[0]; 
return listed({listed({add(x_27849, Value((num(a2_27864) * num(w_27850)))), Value(0.0)}), listed({add(x_27849, Value((num(a2_27864) * num(w_27850)))), Value((num(h4_27851) - 0.3))})});
}
// function 85033
Value w3459(const Call& c) { (void)c;   const Value c2_28118 = c.fn->held_()[0];  const Value t55467 = listOf(c[0]); Value x_28154 = element(t55467, 0.0); Value y_28155 = element(t55467, 1.0); Value e_28156 = c[1]; 
return ({ const Value t55468 = c2_28118; const Value t55469 = element(t55468, (truthy(e_28156) ? TX(56) : TX(57))); ({ const Value t55470[] = {x_28154, y_28155}; call(t55469, t55468, t55470, uint32_t(2)); }); });
}
// kind3 86241
double f3524(double X_28716, Value sd_28708) { Globals& G = *now_; 
return (less(({ const Value t56576[] = {sd_28708, Value(2320.0), Value((X_28716 / 1900.0))}; call(G.noise_29, undefined, t56576, uint32_t(3)); }), Value((-0.05)), 1) ? 1.0 : 2.0);
}
// function 86337
Value w3532(const Call& c) { Globals& G = *now_; (void)c;   const Value q0_28786 = c.fn->held_()[0]; const Value y_28796 = c.fn->held_()[1]; const double h4_28793 = num(c.fn->held_()[2]); const double m3_28785 = num(c.fn->held_()[3]); const Value x_28795 = c.fn->held_()[4]; const double w_28794 = num(c.fn->held_()[5]); const Value ink_28787 = c.fn->held_()[6]; const Value sd_28783 = c.fn->held_()[7]; Box* i_28789 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value z_28771 = c.fn->held_()[9]; const Value L2_28779 = c.fn->held_()[10]; const Value css11_28780 = c.fn->held_()[11];  Value K2_28799 = c[0]; 
const Value t56626 = K2_28799; needObject(t56626); Value c3_28800 = get(t56626, NM(127), SITE(36155)); Value lit6_28801 = listed({Value(array()), Value(array()), Value(array())});
(void)({ const double t56627 = 0.7; set(c3_28800, NM(147), Value(t56627), SITE(36156)); t56627; });
(void)({ const Value t56628 = element(q0_28786, double(i32((num(f3530(4.0, sd_28783, z_28771, i_28789)) * 4.0)) | i32(0.0))); set(c3_28800, NM(49), t56628, SITE(36157)); t56628; });
(void)({ const Value t56629 = c3_28800; invoke(t56629, NM(148), SITE(36158), nullptr, uint32_t(0)); });
double top2_28802 = (num(y_28796) - (h4_28793 * m3_28785));
if ((less(f3530(5.0, sd_28783, z_28771, i_28789), Value(0.25), 0) && (h4_28793 > 60.0))) {
{
(void)({ const Value t56630 = c3_28800; ({ const Value t56631[] = {x_28795, y_28796}; invoke(t56630, NM(149), SITE(36159), t56631, uint32_t(2)); }); });
(void)({ const Value t56632 = c3_28800; ({ const Value t56633[] = {x_28795, Value((top2_28802 + (8.0 * m3_28785)))}; invoke(t56632, NM(62), SITE(36160), t56633, uint32_t(2)); }); });
(void)({ const Value t56634 = c3_28800; ({ const Value t56635[] = {add(x_28795, Value(((w_28794 * m3_28785) * 0.3))), Value(top2_28802)}; invoke(t56634, NM(62), SITE(36161), t56635, uint32_t(2)); }); });
(void)({ const Value t56636 = c3_28800; ({ const Value t56637[] = {add(x_28795, Value((w_28794 * m3_28785))), Value(top2_28802)}; invoke(t56636, NM(62), SITE(36162), t56637, uint32_t(2)); }); });
(void)({ const Value t56638 = c3_28800; ({ const Value t56639[] = {add(x_28795, Value((w_28794 * m3_28785))), y_28796}; invoke(t56638, NM(62), SITE(36163), t56639, uint32_t(2)); }); });
}
} else {
if ((less(f3530(5.0, sd_28783, z_28771, i_28789), Value(0.5), 0) && (h4_28793 > 60.0))) {
{
(void)({ const Value t56640 = c3_28800; ({ const Value t56641[] = {x_28795, y_28796}; invoke(t56640, NM(149), SITE(36164), t56641, uint32_t(2)); }); });
(void)({ const Value t56642 = c3_28800; ({ const Value t56643[] = {x_28795, Value((top2_28802 + (14.0 * m3_28785)))}; invoke(t56642, NM(62), SITE(36165), t56643, uint32_t(2)); }); });
(void)({ const Value t56644 = c3_28800; ({ const Value t56645[] = {add(x_28795, Value(((w_28794 * m3_28785) * 0.18))), Value((top2_28802 + (14.0 * m3_28785)))}; invoke(t56644, NM(62), SITE(36166), t56645, uint32_t(2)); }); });
(void)({ const Value t56646 = c3_28800; ({ const Value t56647[] = {add(x_28795, Value(((w_28794 * m3_28785) * 0.18))), Value(top2_28802)}; invoke(t56646, NM(62), SITE(36167), t56647, uint32_t(2)); }); });
(void)({ const Value t56648 = c3_28800; ({ const Value t56649[] = {add(x_28795, Value(((w_28794 * m3_28785) * 0.82))), Value(top2_28802)}; invoke(t56648, NM(62), SITE(36168), t56649, uint32_t(2)); }); });
(void)({ const Value t56650 = c3_28800; ({ const Value t56651[] = {add(x_28795, Value(((w_28794 * m3_28785) * 0.82))), Value((top2_28802 + (14.0 * m3_28785)))}; invoke(t56650, NM(62), SITE(36169), t56651, uint32_t(2)); }); });
(void)({ const Value t56652 = c3_28800; ({ const Value t56653[] = {add(x_28795, Value((w_28794 * m3_28785))), Value((top2_28802 + (14.0 * m3_28785)))}; invoke(t56652, NM(62), SITE(36170), t56653, uint32_t(2)); }); });
(void)({ const Value t56654 = c3_28800; ({ const Value t56655[] = {add(x_28795, Value((w_28794 * m3_28785))), y_28796}; invoke(t56654, NM(62), SITE(36171), t56655, uint32_t(2)); }); });
}
} else {
(void)({ const Value t56656 = c3_28800; ({ const Value t56657[] = {x_28795, Value(top2_28802), Value((w_28794 * m3_28785)), Value((h4_28793 * m3_28785))}; invoke(t56656, NM(391), SITE(36172), t56657, uint32_t(4)); }); });
}
}
(void)({ const Value t56658 = c3_28800; invoke(t56658, NM(74), SITE(36173), nullptr, uint32_t(0)); });
if (((h4_28793 * m3_28785) > 9.0)) {
{
(void)({ const Value t56659 = ink_28787; set(c3_28800, NM(146), t56659, SITE(36174)); t56659; });
(void)({ const Value t56660 = c3_28800; invoke(t56660, NM(150), SITE(36175), nullptr, uint32_t(0)); });
}
}
double rows2_28803 = Jmin(16.0, double(i32(((h4_28793 * m3_28785) / 4.4)) | i32(0.0))); double cols_28804 = Jmin(5.0, double(i32(((w_28794 * m3_28785) / 3.4)) | i32(0.0)));
{ double e_28805 = 0.0;
for (; (e_28805 < rows2_28803); (e_28805 = (e_28805 + 1.0))) {
{ double k_28806 = 0.0;
for (; (k_28806 < cols_28804); (k_28806 = (k_28806 + 1.0))) {
{
Value v_28807 = ({ const Value t56663[] = {sd_28783, add(Value((num(i_28789->v) * 31.0)), z_28771), Value(e_28805), Value(k_28806)}; call(G.hash_28, undefined, t56663, uint32_t(4)); });
if (less(v_28807, Value(0.5), 0)) {
(void)({ const Value t56664 = element(lit6_28801, (less(v_28807, Value(0.34), 0) ? 0.0 : (less(v_28807, Value(0.46), 0) ? 1.0 : 2.0))); ({ const Value t56665[] = {listed({add(x_28795, Value((((w_28794 * m3_28785) * (k_28806 + 0.5)) / cols_28804))), Value((top2_28802 + (((h4_28793 * m3_28785) * (e_28805 + 0.6)) / (rows2_28803 + 0.6))))})}; invoke(t56664, NM(5), SITE(36176), t56665, uint32_t(1)); }); });
}
}
} }
} }
if (((h4_28793 > 120.0) && less(get(L2_28779, NM(79), SITE(36177)), Value(0.01), 1))) {
{
(void)({ const Value t56667 = ({ const Value t56666[] = {G.RED11_2703, get(L2_28779, NM(79), SITE(36178))}; call(css11_28780, undefined, t56666, uint32_t(2)); }); set(c3_28800, NM(49), t56667, SITE(36179)); t56667; });
(void)({ const Value t56668 = c3_28800; ({ const Value t56669[] = {Value((num(add(x_28795, Value(((w_28794 * m3_28785) / 2.0)))) - 0.8)), Value((top2_28802 - 1.4)), Value(1.6), Value(1.6)}; invoke(t56668, NM(73), SITE(36180), t56669, uint32_t(4)); }); });
}
}
if (less(get(L2_28779, NM(79), SITE(36181)), Value(0.01), 1)) {
for (Walk t56670(({ const Value t56672 = listed({G.WARM16_2701, listed({Value(206.0), Value(226.0), Value(255.0)}), get(G.NEON2_1561, NM(784), SITE(36182))}); invoke(t56672, NM(3), SITE(36183), nullptr, uint32_t(0)); })); t56670.next();) { const Value t56671 = listOf(t56670.now()); Value e_28808 = element(t56671, 0.0); Value q2_28809 = element(t56671, 1.0);
{
(void)({ const Value t56673 = c3_28800; invoke(t56673, NM(148), SITE(36184), nullptr, uint32_t(0)); });
for (Walk t56674(element(lit6_28801, e_28808)); t56674.next();) { const Value t56675 = listOf(t56674.now()); Value x2_28810 = element(t56675, 0.0); Value y2_28811 = element(t56675, 1.0);
(void)({ const Value t56676 = c3_28800; ({ const Value t56677[] = {Value((num(x2_28810) - 0.6)), Value((num(y2_28811) - 0.6)), Value(1.25), Value(1.25)}; invoke(t56676, NM(391), SITE(36185), t56677, uint32_t(4)); }); });
}
(void)({ const Value t56682 = ({ const Value t56678[] = {q2_28809, Value(({ double t56681 = (0.8 * num(get(L2_28779, NM(79), SITE(36186)))); (t56681 * num(({ const Value t56679 = L2_28779; ({ const Value t56680[] = {Value(0.5), Value(0.5)}; invoke(t56679, NM(395), SITE(36187), t56680, uint32_t(2)); }); }))); }))}; call(css11_28780, undefined, t56678, uint32_t(2)); }); set(c3_28800, NM(49), t56682, SITE(36188)); t56682; });
(void)({ const Value t56683 = c3_28800; invoke(t56683, NM(74), SITE(36189), nullptr, uint32_t(0)); });
}
}
} else {
if (less(z_28771, Value(600.0), 0)) {
{
(void)({ const Value t56684 = c3_28800; invoke(t56684, NM(148), SITE(36190), nullptr, uint32_t(0)); });
for (Walk t56685(lit6_28801); t56685.next();) { Value l_28812 = t56685.now();
for (Walk t56686(l_28812); t56686.next();) { const Value t56687 = listOf(t56686.now()); Value x2_28813 = element(t56687, 0.0); Value y2_28814 = element(t56687, 1.0);
(void)({ const Value t56688 = c3_28800; ({ const Value t56689[] = {Value((num(x2_28813) - 0.7)), Value((num(y2_28814) - 0.6)), Value(1.4), Value(1.0)}; invoke(t56688, NM(391), SITE(36191), t56689, uint32_t(4)); }); });
}
}
(void)({ const Value t56691 = ({ const Value t56690[] = {G.BLACK16_2702, Value(0.22)}; call(css11_28780, undefined, t56690, uint32_t(2)); }); set(c3_28800, NM(49), t56691, SITE(36192)); t56691; });
(void)({ const Value t56692 = c3_28800; invoke(t56692, NM(74), SITE(36193), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// over12 86388
Value f3534(Value K_28815, Value n3_28816, Value z_28817, Value i0_28818, Value N8_28819, Value x02_28820, Value dx_28821, Value SP_28822, Value Y_28823) { Globals& G = *now_; 
(void)({ const Value t56693 = G.view3_1626; ({ const Value t56694[] = {K_28815, n3_28816, z_28817, i0_28818, N8_28819, x02_28820, dx_28821, SP_28822, Y_28823}; invoke(t56693, NM(277), SITE(36194), t56694, uint32_t(9)); }); });
Value A3_28824 = ({ Value t56695 = get(K_28815, NM(487), SITE(36195)); element(t56695, get(K_28815, NM(488), SITE(36196))); }); Value B8_28825 = ({ Value t56696 = get(K_28815, NM(487), SITE(36197)); element(t56696, get(K_28815, NM(490), SITE(36198))); });
if (truthy(({ const bool t56697 = equal(z_28817, Value(15000.0)); !t56697 ? Value(t56697) : f3535(TX(2088), A3_28824, B8_28825); }))) {
(void)f3511(K_28815);
}
if (truthy(({ const Value t56698 = element(G.FIELD2_2720, z_28817); !truthy(t56698) ? t56698 : f3535(TX(2089), A3_28824, B8_28825); }))) {
(void)f3516(K_28815, z_28817, i0_28818, N8_28819, x02_28820, dx_28821, SP_28822, Y_28823);
}
if (truthy(({ const bool t56699 = ((equal(z_28817, Value(150.0)) || equal(z_28817, Value(95.0))) || equal(z_28817, Value(68.0))); !t56699 ? Value(t56699) : f3535(TX(2090), A3_28824, B8_28825); }))) {
(void)f3522(K_28815, z_28817, i0_28818, N8_28819, x02_28820, dx_28821, SP_28822, Y_28823);
}
if (truthy(({ const bool t56700 = (((equal(z_28817, Value(1800.0)) || equal(z_28817, Value(900.0))) || equal(z_28817, Value(480.0))) || equal(z_28817, Value(260.0))); !t56700 ? Value(t56700) : f3535(TX(1665), A3_28824, B8_28825); }))) {
(void)f3528(K_28815, z_28817, i0_28818, N8_28819, x02_28820, dx_28821, SP_28822, Y_28823);
}
return undefined;
}
Value w3534(const Call& c) { (void)c;  return Value(f3534(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 86731
Value w3565(const Call& c) { Globals& G = *now_; (void)c;   const Value r_29096 = c.fn->held_()[0]; Box* i_29094 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double G14_29087 = num(c.fn->held_()[2]); const double X_29095 = num(c.fn->held_()[3]);  Value K2_29103 = c[0]; Value P14_29104 = c[1]; 
(void)({ const double t57347 = 0.9; set(get(K2_29103, NM(127), SITE(36504)), NM(147), Value(t57347), SITE(36505)); t57347; });
(void)({ Value t57349 = ({ const Value t57348[] = {K2_29103}; call(G.near6_1563, undefined, t57348, uint32_t(1)); }); f3547(K2_29103, P14_29104, r_29096, t57349, num(i_29094->v), G14_29087, X_29095); });
return undefined;
}
// function 88222
Value w3597(const Call& c) { (void)c;   const double w_29368 = num(c.fn->held_()[0]); const double h4_29396 = num(c.fn->held_()[1]);  Value __29398 = c[0]; Value e_29399 = c[1]; 
return listed({listed({Value((1.0 + (((w_29368 - 2.0) * num(add(e_29399, Value(1.0)))) / 6.0))), Value(5.0)}), listed({Value((1.0 + (((w_29368 - 2.0) * num(add(e_29399, Value(1.0)))) / 6.0))), Value(h4_29396)})});
}
// function 88281
Value w3607(const Call& c) { (void)c;   const Value r_29450 = c.fn->held_()[0];  Value a2_29460 = c[0]; 
return (equal(a2_29460, Value(1.0)) ? Value(0.5) : ({ const Value t58100[] = {a2_29460}; call(r_29450, undefined, t58100, uint32_t(1)); }));
}
// function 93997
Value w3651(const Call& c) { Globals& G = *now_; (void)c;     Value c2_29921 = c[0]; Value dim6_29922 = c[1]; Value put5_29923 = c[2]; 
(void)({ const Value t58976[] = {G.HEAP_2914, listed({Value(228.0), Value(138.0), Value(54.0)})}; call(put5_29923, undefined, t58976, uint32_t(2)); });
(void)({ const Value t58977[] = {G.TUB_2915, listed({Value(196.0), Value(200.0), Value(196.0)})}; call(put5_29923, undefined, t58977, uint32_t(2)); });
(void)({ const Value t58978 = c2_29921; invoke(t58978, NM(148), SITE(37471), nullptr, uint32_t(0)); });
{ double x_29924 = (-6.0);
for (; (x_29924 < 3.0); (void)(x_29924 = (x_29924 + 1.8))) {
{
(void)({ const Value t58980 = c2_29921; ({ const Value t58981[] = {Value(x_29924), Value(1.3)}; invoke(t58980, NM(149), SITE(37472), t58981, uint32_t(2)); }); });
(void)({ const Value t58982 = c2_29921; ({ const Value t58983[] = {Value(x_29924), Value(3.0)}; invoke(t58982, NM(62), SITE(37473), t58983, uint32_t(2)); }); });
}
} }
(void)({ const Value t58984 = c2_29921; invoke(t58984, NM(150), SITE(37474), nullptr, uint32_t(0)); });
return undefined;
}
// function 94879
Value w3708(const Call& c) { (void)c;   const Value w_30415 = c.fn->held_()[0];  Value __30444 = c[0]; Value e_30445 = c[1]; 
return listed({listed({Value(((num(e_30445) * num(w_30415)) / 16.0)), Value(4.2)}), listed({Value(((num(e_30445) * num(w_30415)) / 16.0)), Value(5.0)})});
}
// paint4 103318
Value f3930(Value z_32002, double y_32003, double sideY_31851, double kS_31850, double y02_31997, double wide3_31996, Value seen2_31998, Value P05_31995) { 
double q2_32004 = ((((Jround(((sideY_31851 - 3.0) - (y_32003 * kS_31850))) - y02_31997) * wide3_31996) + Jround((num(add(Value(3.0), z_32002)) * kS_31850))) * 4.0); Value v_32005 = listed({element(seen2_31998, q2_32004), element(seen2_31998, (q2_32004 + 1.0)), element(seen2_31998, (q2_32004 + 2.0))});
return (less(({ const Value t64327 = global(NM(39), SITE(40144)); ({ Arr* t64328 = array(1); spread(t64328, ({ const Value t64329 = v_32005; ({ const Value t64330[] = {Value(function(w3931, "", 2, {P05_31995}, 2))}; invoke(t64329, NM(41), SITE(40145), t64330, uint32_t(1)); }); })); const Value t64328r = invoke(t64327, NM(412), SITE(40146), t64328->a, uint32_t(t64328->n)); keep(t64328); t64328r; }); }), Value(30.0), 0) ? v_32005 : null);
}
// f3 103484
Value w3970(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// stripes2 106774
Value f4091(Value P14_32825, double y02_32826, double y12_32827, double w_32828) { Globals& G = *now_; if (missing(w_32828)) w_32828 = 114.0; 
(void)({ const Value t65480[] = {P14_32825, ({ const Value t65481[] = {Value((-w_32828)), Value(y02_32826), Value(w_32828), Value(y12_32827)}; call(G.bx_3204, undefined, t65481, uint32_t(4)); }), Value(function(w4092, "", 0, {P14_32825, Value(w_32828), Value(y02_32826), Value(y12_32827)}, 2))}; call(G.inside7_3211, undefined, t65480, uint32_t(3)); });
return undefined;
}
// function 130691
Value w4175(const Call& c) { (void)c;   const double v_33456 = num(c.fn->held_()[0]);  Value n3_33457 = c[0]; 
return Value((num(n3_33457) * v_33456));
}
// face4 130699
Value f4177(Value l_33466, double v_33467, Value x_33436, Value P14_33451, Value light4_33442, Value c2_33450) { Globals& G = *now_; 
(void)({ const Value t67117 = x_33436; invoke(t67117, NM(148), SITE(41513), nullptr, uint32_t(0)); });
(void)({ const Value t67118 = l_33466; ({ const Value t67119[] = {Value(function(w4178, "", 2, {x_33436, P14_33451}, 2))}; invoke(t67118, NM(12), SITE(41514), t67119, uint32_t(1)); }); });
(void)({ const Value t67120 = x_33436; invoke(t67120, NM(158), SITE(41515), nullptr, uint32_t(0)); });
(void)({ const Value t67122 = ({ const Value t67121[] = {f4174(v_33467, light4_33442, c2_33450)}; call(G.css7_3893, undefined, t67121, uint32_t(1)); }); set(x_33436, NM(49), t67122, SITE(41516)); t67122; });
(void)({ const Value t67123 = x_33436; invoke(t67123, NM(74), SITE(41517), nullptr, uint32_t(0)); });
(void)({ const Value t67125 = ({ const Value t67124[] = {f4174(v_33467, light4_33442, c2_33450)}; call(G.css7_3893, undefined, t67124, uint32_t(1)); }); set(x_33436, NM(146), t67125, SITE(41518)); t67125; });
(void)({ const double t67126 = 1.0; set(x_33436, NM(147), Value(t67126), SITE(41519)); t67126; });
(void)({ const Value t67127 = x_33436; invoke(t67127, NM(150), SITE(41520), nullptr, uint32_t(0)); });
return undefined;
}
// function 139455
Value w4276(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_33999 = c.fn->held_()[0];  Value k_34005 = c[0]; 
return Value(({ Value t68132 = get(element(G.KITS_158, k_34005), NM(31), SITE(42355)); equal(t68132, get(c2_33999, NM(302), SITE(42356))); }));
}
// late 139419
Value f4352(Value s2_34199, Value answer3_33889, Box* stamp3_33828, Box* note2_33821, Box* a2_33842, Box* own8_33829, Box* cash3_33823, Box* pay2_33822, Box* worth3_33855, Box* bodily_33876, Box* show3_33857, Box* money2_33848, Box* between6_33832, Box* known4_33826, Box* OWNED2_33875, Box* makeCar2_33843, Box* pick7_33833, Box* carName2_33838, Box* low9_33847, Box* FAULTS2_33818) { 
Value q2_34200 = get(s2_34199, NM(745), SITE(42867));
if (truthy(({ const Value t68668 = q2_34200; !truthy(t68668) ? t68668 : ({ const Value t68666 = get(q2_34200, NM(88), SITE(42868)); ({ const Value t68667[] = {TX(2770)}; invoke(t68666, NM(468), SITE(42869), t68667, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t68669 = null; set(s2_34199, NM(745), t68669, SITE(42870)); t68669; });
(void)f4262(s2_34199, q2_34200, Value((equal(get(q2_34200, NM(88), SITE(42871)), TX(2602)) ? 1.0 : 0.0)), stamp3_33828, note2_33821, a2_33842, own8_33829, cash3_33823, pay2_33822, worth3_33855, bodily_33876, show3_33857, money2_33848, between6_33832, known4_33826, OWNED2_33875, makeCar2_33843, pick7_33833, carName2_33838, low9_33847, FAULTS2_33818);
}
}
return undefined;
}
Value w4352(const Call& c) { (void)c; const Value answer3_33889 = c.fn->held_()[0]; Box* stamp3_33828 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* note2_33821 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* a2_33842 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* own8_33829 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* cash3_33823 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* pay2_33822 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* worth3_33855 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* bodily_33876 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* show3_33857 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* money2_33848 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* between6_33832 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* known4_33826 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* OWNED2_33875 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* makeCar2_33843 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* pick7_33833 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carName2_33838 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* low9_33847 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* FAULTS2_33818 = reinterpret_cast<Box*>(c.fn->held_()[18].b); return Value(f4352(c[0], answer3_33889, stamp3_33828, note2_33821, a2_33842, own8_33829, cash3_33823, pay2_33822, worth3_33855, bodily_33876, show3_33857, money2_33848, between6_33832, known4_33826, OWNED2_33875, makeCar2_33843, pick7_33833, carName2_33838, low9_33847, FAULTS2_33818)); }
// useCars 139599
Value f4368(Value list4_34226, Value mixed_34227) { Globals& G = *now_; if (missing(mixed_34227)) mixed_34227 = Value(array()); 
(void)(G.T3_4140 = ({ const Value t68737 = global(NM(2), SITE(42943)); ({ const Value t68738[] = {({ const Value t68740 = ({ Arr* t68739 = array(2); spread(t68739, list4_34226); spread(t68739, mixed_34227); Value{t68739}; }); ({ const Value t68741[] = {Value(function(w4369, "", 1, {}, 2))}; invoke(t68740, NM(41), SITE(42944), t68741, uint32_t(1)); }); })}; invoke(t68737, NM(1062), SITE(42945), t68738, uint32_t(1)); }); }));
for (Keys t68742(G.LATER_4136); t68742.next();) { Value i_34232 = t68742.now();
if (truthy(element(G.T3_4140, i_34232))) {
{
(void)({ Value t68744 = G.CARS3_4135; ({ const Value t68743 = element(G.LATER_4136, i_34232); put(t68744, i_34232, t68743); t68743; }); });
Value g_34233 = ({ Value t68746; t68746 = ({ const Value t68748 = ({ Value t68747 = G.GROUPS2_4163; element(t68747, element(G.LATERGROUP_4138, i_34232)); }); if (t68748.none()) goto L68745; get(t68748, NM(1371), SITE(42946)); }); L68745: t68746; });
if (truthy(({ const Value t68751 = g_34233; !truthy(t68751) ? t68751 : Value(!truthy(({ const Value t68749 = g_34233; ({ const Value t68750[] = {Value(num(i_34232))}; invoke(t68749, NM(401), SITE(42947), t68750, uint32_t(1)); }); }))); }))) {
(void)({ const Value t68752 = g_34233; ({ const Value t68753[] = {Value(num(i_34232))}; invoke(t68752, NM(5), SITE(42948), t68753, uint32_t(1)); }); });
}
}
}
}
for (Keys t68754(G.LATERGUESTS_4137); t68754.next();) { Value i_34234 = t68754.now();
if (truthy(element(G.T3_4140, i_34234))) {
(void)({ Value t68756 = G.GUESTS_4139; ({ const Value t68755 = element(G.LATERGUESTS_4137, i_34234); put(t68756, i_34234, t68755); t68755; }); });
}
}
for (Walk t68757(mixed_34227); t68757.next();) { const Value t68758 = t68757.now(); needObject(t68758); Value i_34235 = get(t68758, NM(302), SITE(42949));
{
Value b_34236 = ({ Value t68760 = G.CARS3_4135; element(t68760, ({ const Value t68759[] = {i_34235}; call(G.bodyOf_155, undefined, t68759, uint32_t(1)); })); }); Value k_34237 = ({ const Value t68761[] = {i_34235}; call(G.kitOf_160, undefined, t68761, uint32_t(1)); }); Value q2_34238 = element(G.KITS_158, k_34237); bool d_34239 = !truthy(q2_34238);
if (!truthy(b_34236)) {
continue;
}
double more7_34240 = (truthy(({ Value t68764; t68764 = ({ const Value t68765 = q2_34238; if (t68765.none()) goto L68763; get(t68765, NM(1875), SITE(42951)); }); L68763: t68764; })) ? ((-num(get(b_34236, NM(1874), SITE(42950)))) * 0.4) : (truthy(q2_34238) ? Jround((num(({ const Value t68762[] = {k_34237}; call(G.partsOf_4115, undefined, t68762, uint32_t(1)); })) * 0.3)) : 0.0)); Value x_34241 = ({ Value t68767; t68767 = ({ const Value t68768 = q2_34238; if (t68768.none()) goto L68766; get(t68768, NM(1353), SITE(42952)); }); L68766: t68767; }); bool keep4_34242 = equal(({ Value t68770; t68770 = ({ const Value t68771 = q2_34238; if (t68771.none()) goto L68769; get(t68771, NM(1352), SITE(42953)); }); L68769: t68770; }), i_34235);
(void)({ const Value t68772 = global(NM(2), SITE(42954)); ({ const Value t68773[] = {G.CARS3_4135, i_34235, made(SHAPE(661), {Value(false), Value(true), (d_34239 ? ({ const Value t68774[] = {get(b_34236, NM(1878), SITE(42955)), Value((num(get(b_34236, NM(1874), SITE(42956))) * 0.3)), get(b_34236, NM(1805), SITE(42957)), get(b_34236, NM(259), SITE(42958)), get(b_34236, NM(1879), SITE(42959)), get(b_34236, NM(1807), SITE(42960)), get(b_34236, NM(265), SITE(42961)), Value(9.0), get(b_34236, NM(510), SITE(42962)), get(b_34236, NM(9), SITE(42963)), get(b_34236, NM(1123), SITE(42964)), get(b_34236, NM(1880), SITE(42965)), Value(1.0), Value(0.0)}; call(G.row5_4134, undefined, t68774, uint32_t(14)); }) : ({ const Value t68775[] = {add(get(b_34236, NM(1878), SITE(42966)), Value(more7_34240)), add(get(b_34236, NM(1874), SITE(42967)), Value(more7_34240)), get(x_34241, NM(1805), SITE(42968)), (keep4_34242 ? (truthy(({ Value t68777; t68777 = get(({ const Value t68780 = ({ const Value t68778 = get(q2_34238, NM(719), SITE(42971)); ({ const Value t68779[] = {Value(function(w4373, "", 1, {}, 2))}; invoke(t68778, NM(469), SITE(42972), t68779, uint32_t(1)); }); }); if (t68780.none()) goto L68776; get(t68780, NM(108), SITE(42973)); }), NM(1861), SITE(42974)); L68776: t68777; })) ? Value(Jround((num(get(x_34241, NM(259), SITE(42969))) * 0.6))) : get(b_34236, NM(259), SITE(42970))) : get(x_34241, NM(259), SITE(42975))), get(x_34241, NM(1879), SITE(42976)), get(x_34241, NM(1807), SITE(42977)), get(b_34236, NM(265), SITE(42978)), Value(9.0), get(b_34236, NM(510), SITE(42979)), get(b_34236, NM(9), SITE(42980)), get(b_34236, NM(1123), SITE(42981)), get(x_34241, NM(1880), SITE(42982)), Value(1.0), Value(0.0)}; call(G.row5_4134, undefined, t68775, uint32_t(14)); }))})}; invoke(t68772, NM(1464), SITE(42983), t68773, uint32_t(3)); }); });
}
}
if (truthy(lengthOf(mixed_34227, SITE(42984)))) {
(void)({ Value t68786 = G.GROUPS2_4163; ({ const Value t68785 = made(SHAPE(662), {TX(2781), ({ const Value t68783 = ({ const Value t68781 = mixed_34227; ({ const Value t68782[] = {Value(function(w4374, "", 1, {}, 2))}; invoke(t68781, NM(4), SITE(42985), t68782, uint32_t(1)); }); }); ({ const Value t68784[] = {Value(function(w4375, "", 1, {}, 2))}; invoke(t68783, NM(41), SITE(42986), t68784, uint32_t(1)); }); }), Value(80.0), listed({Value(1800.0), Value(600.0), Value(250.0)}), Value(7.0)}); set(t68786, NM(1883), t68785, SITE(42987)); t68785; }); });
}
return undefined;
}
// function 140316
Value w4448(const Call& c) { (void)c;   const Value s2_34515 = c.fn->held_()[0];  Value n3_34521 = c[0]; 
return Value((!truthy(({ Value t69695 = get(s2_34515, NM(1815), SITE(43745)); element(t69695, add(TX(2603), n3_34521)); })) && !truthy(({ const Value t69696 = get(s2_34515, NM(1817), SITE(43746)); ({ const Value t69697[] = {Value(function(w4449, "", 1, {n3_34521}, 2))}; invoke(t69696, NM(8), SITE(43747), t69697, uint32_t(1)); }); }))));
}
// situation 140387
Value f4453(Value s2_34538) { Globals& G = *now_; 
Value seen2_34539 = ({ const Value t69756 = get(s2_34538, NM(1815), SITE(43806)); Value t69755 = get(t69756, NM(996), SITE(43804)); if (!truthy(t69755)) { t69755 = Value(array()); set(t69756, NM(996), t69755, SITE(43805)); } t69755; }); Value free__34540 = ({ const Value t69759 = ({ const Value t69757 = global(NM(2), SITE(43807)); ({ const Value t69758[] = {G.SITS2_4274}; invoke(t69757, NM(557), SITE(43808), t69758, uint32_t(1)); }); }); ({ const Value t69760[] = {Value(function(w4454, "", 1, {seen2_34539, s2_34538}, 2))}; invoke(t69759, NM(4), SITE(43809), t69760, uint32_t(1)); }); });
if (less(lengthOf(seen2_34539, SITE(43810)), Value(13.0), 1)) {
(void)({ const Value t69761 = seen2_34539; ({ const Value t69762[] = {Value(0.0), Value(8.0)}; invoke(t69761, NM(87), SITE(43811), t69762, uint32_t(2)); }); });
}
Value k_34541 = ({ const Value t69763[] = {s2_34538, free__34540}; call(G.pick4_4129, undefined, t69763, uint32_t(2)); });
if (!truthy(k_34541)) {
return null;
}
(void)({ const Value t69764 = seen2_34539; ({ const Value t69765[] = {k_34541}; invoke(t69764, NM(5), SITE(43812), t69765, uint32_t(1)); }); });
Value q2_34542 = element(G.SITS2_4274, k_34541); Value id_34543 = ({ const Value t69771 = get(q2_34542, NM(1), SITE(43813)); truthy(t69771) ? t69771 : (truthy(get(q2_34542, NM(886), SITE(43817))) ? ({ const Value t69766[] = {s2_34538, ({ const Value t69769 = ({ const Value t69767 = global(NM(2), SITE(43814)); ({ const Value t69768[] = {G.RIVALS_4178}; invoke(t69767, NM(557), SITE(43815), t69768, uint32_t(1)); }); }); ({ const Value t69770[] = {Value(function(w4455, "", 1, {s2_34538}, 2))}; invoke(t69769, NM(4), SITE(43816), t69770, uint32_t(1)); }); })}; call(G.pick4_4129, undefined, t69766, uint32_t(2)); }) : null); }); Value r_34544 = ({ const Value t69772 = element(G.RIVALS_4178, id_34543); truthy(t69772) ? t69772 : s2_34538; });
return made(SHAPE(697), {k_34541, id_34543, ({ const Value t69773 = q2_34542; ({ const Value t69774[] = {r_34544}; invoke(t69773, NM(1829), SITE(43818), t69774, uint32_t(1)); }); }), ({ const Value t69775 = q2_34542; ({ const Value t69776[] = {r_34544}; invoke(t69775, NM(60), SITE(43819), t69776, uint32_t(1)); }); }), get(q2_34542, NM(80), SITE(43820)), (equal(Value(kindOf(get(q2_34542, NM(343), SITE(43823)))), TX(252)) ? ({ const Value t69777 = q2_34542; ({ const Value t69778[] = {r_34544}; invoke(t69777, NM(343), SITE(43821), t69778, uint32_t(1)); }); }) : get(q2_34542, NM(343), SITE(43822)))});
}
// function 141378
Value w4478(const Call& c) { (void)c;     Value x_34627 = c[0]; 
return element(x_34627, 1.0);
}
// plan3 143065
Value f4616(Value i_35129, Value wide3_35130, Value G14_35131) { Globals& G = *now_; if (missing(wide3_35130)) wide3_35130 = Value(0.0); 
Value A3_35132 = element(G.ART_1142, i_35129); double c2_35133 = (num(({ Value t71990 = get(A3_35132, NM(171), SITE(45955)); add(t71990, get(A3_35132, NM(646), SITE(45956))); })) / 2.0); double h4_35134 = Jmax(1.95, (num(lengthOf(A3_35132, SITE(45957))) / 2.0)); double l_35135 = ((c2_35133 - h4_35134) - 0.22); double r_35136 = ((c2_35133 + h4_35134) + 0.2); Value W6_35137 = Value(array());
(void)f4617(TX(1696), (l_35135 - 1.66), 0.0, TX(3488), undefined, W6_35137);
(void)f4617(TX(3489), (l_35135 - 1.42), 0.155, TX(1696), undefined, W6_35137);
(void)f4617(TX(3490), (l_35135 - 0.52), 0.88, TX(1696), undefined, W6_35137);
(void)f4617(TX(3491), (l_35135 - 1.6), 0.88, TX(1696), undefined, W6_35137);
(void)f4617(TX(3492), (l_35135 - 1.2), 0.88, TX(1696), undefined, W6_35137);
(void)f4617(TX(3493), (l_35135 - 0.98), 0.88, TX(1696), made(SHAPE(186), {listed({Value(0.36), Value(0.15)})}), W6_35137);
(void)f4617(TX(3494), (l_35135 - 1.62), 1.3, TX(1089), undefined, W6_35137);
(void)f4617(TX(3495), (c2_35133 - 2.2), 1.62, TX(1089), undefined, W6_35137);
(void)f4617(TX(3496), (c2_35133 - 0.68), 1.7, TX(1089), undefined, W6_35137);
(void)f4617(TX(1242), (c2_35133 - 0.08), 2.28, TX(1089), undefined, W6_35137);
(void)f4617(TX(3497), (c2_35133 - 0.02), 1.78, TX(1089), made(SHAPE(186), {listed({Value(0.62), Value(0.36)})}), W6_35137);
(void)f4617(TX(654), (c2_35133 + 0.92), 2.02, TX(1089), undefined, W6_35137);
(void)f4617(TX(3498), (c2_35133 + 0.96), 2.05, TX(654), made(SHAPE(186), {listed({Value(0.42), Value(0.27)})}), W6_35137);
(void)f4617(TX(3499), (c2_35133 + 1.44), 2.05, TX(654), made(SHAPE(186), {listed({Value(0.62), Value(0.2)})}), W6_35137);
(void)f4617(TX(3500), (c2_35133 + 1.12), 1.52, TX(1089), made(SHAPE(186), {listed({Value(0.38), Value(0.38)})}), W6_35137);
(void)f4617(TX(3501), (c2_35133 + 1.72), 1.52, TX(1089), made(SHAPE(186), {listed({Value(0.42), Value(0.3)})}), W6_35137);
(void)f4617(TX(820), r_35136, 0.0, TX(3488), undefined, W6_35137);
(void)f4617(TX(3502), (r_35136 - 0.01), 0.88, TX(820), undefined, W6_35137);
(void)f4617(TX(808), (r_35136 + 0.1), 2.2, TX(1089), undefined, W6_35137);
(void)f4617(TX(3503), (r_35136 + 0.78), 1.12, TX(1089), undefined, W6_35137);
(void)f4617(TX(3504), (r_35136 + 0.74), 1.0, TX(1089), made(SHAPE(186), {listed({Value(0.34), Value(0.03)})}), W6_35137);
(void)f4617(TX(3505), (r_35136 + 0.87), 1.03, TX(3504), made(SHAPE(186), {listed({Value(0.082), Value(0.095)})}), W6_35137);
(void)f4617(TX(3506), (r_35136 + 0.68), 0.0, TX(3488), undefined, W6_35137);
(void)f4617(TX(1904), (r_35136 + 1.5), 0.0, TX(3488), made(SHAPE(186), {listed({Value(0.65), Value(0.41)})}), W6_35137);
(void)f4617(TX(3507), (r_35136 + 1.55), 0.41, TX(1904), undefined, W6_35137);
(void)f4617(TX(3508), (r_35136 + 1.97), 0.41, TX(1904), made(SHAPE(747), {TX(705)}), W6_35137);
(void)f4617(TX(3509), (r_35136 + 1.44), 1.1, TX(1089), undefined, W6_35137);
if (less(wide3_35130, Value(0.7), 1)) {
{
(void)f4617(TX(3510), (l_35135 - 2.42), 0.0, TX(3488), made(SHAPE(186), {listed({Value(0.65), Value(1.03)})}), W6_35137);
(void)f4617(TX(3511), (l_35135 - 2.36), 1.55, TX(1089), made(SHAPE(186), {listed({Value(0.52), Value(0.72)})}), W6_35137);
}
}
if (less(wide3_35130, Value(1.6), 1)) {
(void)f4617(TX(3512), (r_35136 + 2.5), 0.0, TX(3488), undefined, W6_35137);
}
if (less(wide3_35130, Value(2.6), 1)) {
(void)f4617(TX(698), (r_35136 + 2.95), 0.0, TX(3488), made(SHAPE(186), {listed({Value(0.92), Value(2.05)})}), W6_35137);
}
return made(SHAPE(748), {W6_35137, ({ const Value t71991 = global(NM(2), SITE(45958)); ({ const Value t71992[] = {({ const Value t71993 = W6_35137; ({ const Value t71994[] = {Value(function(w4618, "", 1, {}, 2))}; invoke(t71993, NM(41), SITE(45959), t71994, uint32_t(1)); }); })}; invoke(t71991, NM(1062), SITE(45960), t71992, uint32_t(1)); }); }), Value(l_35135), Value(r_35136), Value(c2_35133), listed({Value(Jmin((c2_35133 - 1.65), (truthy(({ const Value t71998 = ({ Value t71996; t71996 = ({ const Value t71997 = G14_35131; if (t71997.none()) goto L71995; get(t71997, NM(2027), SITE(45962)); }); L71995: t71996; }); !truthy(t71998) ? t71998 : get(G14_35131, NM(907), SITE(45963)); })) ? (num(get(G14_35131, NM(1805), SITE(45961))) - 0.75) : 9000000000.0))), Value(Jmax((c2_35133 + 1.65), num((truthy(({ const Value t72002 = ({ Value t72000; t72000 = ({ const Value t72001 = G14_35131; if (t72001.none()) goto L71999; get(t72001, NM(2027), SITE(45965)); }); L71999: t72000; }); !truthy(t72002) ? t72002 : get(G14_35131, NM(907), SITE(45966)); })) ? add(get(G14_35131, NM(1805), SITE(45964)), Value(0.75)) : Value((-9000000000.0))))))}), listed({Value((c2_35133 - 1.35)), Value((c2_35133 + 1.15))}), Value((r_35136 + 0.4))});
}
Value w4616(const Call& c) { (void)c;  return Value(f4616(c[0], c[1], c[2])); }
// function 143179
Value w4625(const Call& c) { (void)c;   const Value s2_35150 = c.fn->held_()[0];  Value p2_35190 = c[0]; 
return f4660(p2_35190);
}
// function 143182
Value w4629(const Call& c) { (void)c;   const Value s2_35150 = c.fn->held_()[0];  Value p4_35194 = c[0]; 
return ({ const Value t72129 = p4_35194; ({ const Value t72130[] = {Value((truthy(get(s2_35150, NM(2031), SITE(46042))) ? 0.42 : 0.0)), Value(0.0), Value(function(w4630, "", 1, {s2_35150}, 2)), Value((truthy(get(s2_35150, NM(2031), SITE(46043))) ? M_PI : 0.0))}; invoke(t72129, NM(546), SITE(46044), t72130, uint32_t(4)); }); });
}
// bury 143270
Value f4662(Value m3_35250, double y_35251, Value f3_35252, double rot_35253, double sc_35254, Value p_35236, Value X_35239, Value g_35240, Value k_35238) { if (missing(rot_35253)) rot_35253 = 0.0; if (missing(sc_35254)) sc_35254 = 1.0; 
return ({ const Value t72275 = p_35236; ({ const Value t72276[] = {({ const Value t72277[] = {m3_35250}; call(X_35239, undefined, t72277, uint32_t(1)); }), add(g_35240, Value((y_35251 * num(k_35238)))), Value(function(w4663, "", 1, {f3_35252, Value(rot_35253), Value(sc_35254)}, 2))}; invoke(t72275, NM(6), SITE(46121), t72276, uint32_t(3)); }); });
}
// function 143315
Value w4671(const Call& c) { Globals& G = *now_; (void)c;     Value p3_35273 = c[0]; 
return ({ const Value t72326[] = {p3_35273, listed({listed({Value(0.0), Value(0.09), Value(0.12), TX(2396), TX(26)}), listed({Value(0.13), Value(0.11), Value(0.09), TX(3564), TX(26)})})}; call(G.tins_3749, undefined, t72326, uint32_t(2)); });
}
// function 144170
Value w4728(const Call& c) { Globals& G = *now_; (void)c;   const Value y_35512 = c.fn->held_()[0];  Value p2_35519 = c[0]; 
(void)({ const Value t72780 = p2_35519; ({ const Value t72781[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t72780, NM(82), SITE(46465), t72781, uint32_t(3)); }); });
(void)({ const Value t72782[] = {p2_35519, Value(Jmax(0.14, (num(y_35512) - 0.035))), Value(0.3)}; call(G.jack_3716, undefined, t72782, uint32_t(3)); });
(void)({ const Value t72783[] = {p2_35519, Value(Jmax(0.14, (num(y_35512) - 0.035)))}; call(G.wood3_4409, undefined, t72783, uint32_t(2)); });
return undefined;
}
// function 144179
Value w4732(const Call& c) { (void)c;     Value q2_35524 = c[0]; 
return Value((less(element(q2_35524, 0.0), Value(7.94), 0) || less(element(q2_35524, 0.0), Value(8.5), 1)));
}
// plan6 145304
Value f4811(Value i_35805, Value wide3_35806, Value G14_35807, Value q2_35808) { Globals& G = *now_; if (missing(wide3_35806)) wide3_35806 = Value(0.0); if (missing(q2_35808)) q2_35808 = Value(object()); 
Value A3_35809 = element(G.ART_1142, i_35805); double c2_35810 = (num(({ Value t73474 = get(A3_35809, NM(171), SITE(46818)); add(t73474, get(A3_35809, NM(646), SITE(46819))); })) / 2.0); double h4_35811 = ({ double t73475 = G.HALF5_4490; Jmax(t73475, (num(lengthOf(A3_35809, SITE(46820))) / 2.0)); }); double l_35812 = ((c2_35810 - h4_35811) - 0.22); double r_35813 = ((c2_35810 + h4_35811) + 0.2); Value W6_35814 = Value(array()); Value D9_35816 = ({ Value t73477 = G.PLACES6_4494; element(t73477, ({ const Value t73476 = get(q2_35808, NM(906), SITE(46821)); truthy(t73476) ? t73476 : TX(3796); })); });
if (equal(get(D9_35816, NM(9), SITE(46822)), TX(673))) {
{
(void)f4812(TX(3797), (c2_35810 - 1.05), 1.42, TX(1089), made(SHAPE(186), {listed({Value(1.25), Value(1.0)})}), W6_35814);
(void)f4812(TX(3798), (c2_35810 + 0.62), 0.02, TX(1089), made(SHAPE(186), {listed({Value(0.86), Value(2.02)})}), W6_35814);
(void)f4812(TX(3799), (c2_35810 + 1.62), 1.1, TX(1089), made(SHAPE(186), {listed({Value(0.36), Value(0.46)})}), W6_35814);
(void)f4812(TX(1608), (c2_35810 + 0.34), 1.75, TX(1089), made(SHAPE(186), {listed({Value(0.2), Value(0.16)})}), W6_35814);
(void)f4812(TX(3800), (c2_35810 + 0.97), 2.2, TX(1089), made(SHAPE(186), {listed({Value(0.18), Value(0.28)})}), W6_35814);
(void)f4812(TX(941), (l_35812 - 0.5), 0.0, TX(3488), made(SHAPE(186), {listed({Value(0.56), Value(1.07)})}), W6_35814);
(void)f4812(TX(3801), (r_35813 + 0.02), 0.0, TX(3488), made(SHAPE(186), {listed({Value(0.24), Value(0.5)})}), W6_35814);
}
}
if (equal(get(D9_35816, NM(9), SITE(46823)), TX(3802))) {
{
(void)f4812(TX(3803), (c2_35810 - 1.5), 0.02, TX(1089), made(SHAPE(186), {listed({Value(2.7), Value(2.7)})}), W6_35814);
(void)f4812(TX(3804), (c2_35810 + 1.45), 1.9, TX(1089), made(SHAPE(186), {listed({Value(0.16), Value(0.16)})}), W6_35814);
(void)f4812(TX(1695), (r_35813 - 0.05), 0.0, TX(3488), made(SHAPE(186), {listed({Value(1.15), Value(1.35)})}), W6_35814);
(void)f4812(TX(3805), (l_35812 - 0.5), 0.0, TX(3488), made(SHAPE(186), {listed({Value(0.36), Value(0.72)})}), W6_35814);
}
}
if (equal(get(D9_35816, NM(9), SITE(46824)), TX(2073))) {
{
(void)f4812(TX(1608), (c2_35810 - 0.1), 2.12, TX(1089), made(SHAPE(186), {listed({Value(0.34), Value(0.22)})}), W6_35814);
(void)f4812(TX(1912), (l_35812 - 0.34), 0.0, TX(3488), made(SHAPE(186), {listed({Value(0.16), Value(0.95)})}), W6_35814);
(void)f4812(TX(3806), (r_35813 + 0.15), 0.0, TX(3488), made(SHAPE(186), {listed({Value(0.78), Value(1.0)})}), W6_35814);
}
}
if (equal(get(D9_35816, NM(9), SITE(46825)), TX(3061))) {
{
(void)f4812(TX(3807), (r_35813 - 0.35), 0.02, TX(3488), made(SHAPE(186), {listed({Value(2.2), Value(2.5)})}), W6_35814);
(void)f4812(TX(3808), (r_35813 + 0.1), 0.0, TX(3488), made(SHAPE(186), {listed({Value(0.52), Value(0.4)})}), W6_35814);
(void)f4812(TX(674), (l_35812 - 1.0), 0.02, TX(1089), made(SHAPE(186), {listed({Value(0.8), Value(1.3)})}), W6_35814);
}
}
return made(SHAPE(786), {W6_35814, ({ const Value t73478 = global(NM(2), SITE(46826)); ({ const Value t73479[] = {({ const Value t73480 = W6_35814; ({ const Value t73481[] = {Value(function(w4813, "", 1, {}, 2))}; invoke(t73480, NM(41), SITE(46827), t73481, uint32_t(1)); }); })}; invoke(t73478, NM(1062), SITE(46828), t73479, uint32_t(1)); }); }), Value(l_35812), Value(r_35813), Value(c2_35810), Value(1.0), ({ const Value t73482 = get(q2_35808, NM(906), SITE(46829)); truthy(t73482) ? t73482 : TX(3796); }), Value((l_35812 - 0.72)), Value((l_35812 - 0.06)), (equal(get(D9_35816, NM(9), SITE(46830)), TX(673)) ? listed({Value((c2_35810 - 2.35)), Value((c2_35810 + 2.45))}) : listed({Value((c2_35810 - 1.9)), Value((c2_35810 + 2.25))})), Value(Jmax((r_35813 + 0.5), (c2_35810 + 2.95)))});
}
Value w4811(const Call& c) { (void)c;  return Value(f4811(c[0], c[1], c[2], c[3])); }
// function 147344
Value w4949(const Call& c) { (void)c;   const Value u_36224 = c.fn->held_()[0]; const Value t_36223 = c.fn->held_()[1];  Value p2_36230 = c[0]; 
return f4939(p2_36230, Value(0.42), Value(0.62), u_36224, 0.72, 0.92, t_36223);
}
// function 147574
Value w5005(const Call& c) { (void)c;   const bool v_36376 = truthy(c.fn->held_()[0]); const Value t_36385 = c.fn->held_()[1]; const double dead2_36378 = num(c.fn->held_()[2]); const Value G14_36375 = c.fn->held_()[3]; const double dx_36386 = num(c.fn->held_()[4]);  Value p_36389 = c[0]; 
if ((v_36376 && less(t_36385, Value(dead2_36378), 1))) {
{
Value a2_36390 = ({ double t75294 = f5001(Value(dead2_36378)); add(Value(t75294), get(G14_36375, NM(1805), SITE(47801))); });
(void)({ const Value t75295 = p_36389; ({ const Value t75296[] = {listed({listed({a2_36390, Value(0.02)}), listed({add(Value(dx_36386), get(G14_36375, NM(1805), SITE(47802))), Value(0.02)})}), TX(4112), Value(0.02)}; invoke(t75295, NM(330), SITE(47803), t75296, uint32_t(3)); }); });
}
}
return undefined;
}
// function 148777
Value w5238(const Call& c) { (void)c;   const Value visit3_37222 = c.fn->held_()[0]; const Value mem_37219 = c.fn->held_()[1];  Value id2_37228 = c[0]; 
return Value(((num(visit3_37222) - num(({ const Value t76763 = element(mem_37219, id2_37228); !t76763.none() ? t76763 : Value((-99.0)); }))) > 10.0));
}
// visit2 149201
Value f5241(Value mem_37236, Value room7_37237, Value q2_37238) { Globals& G = *now_; 
Value n3_37239 = ({ Value t76784 = ({ const Value t76782 = mem_37236; Value t76781 = get(t76782, NM(2128), SITE(48737)); if (!truthy(t76781)) { t76781 = Value(object()); set(t76782, NM(2128), t76781, SITE(48738)); } t76781; }); ({ const Value t76783 = add(({ const Value t76780 = element(get(mem_37236, NM(2128), SITE(48736)), room7_37237); truthy(t76780) ? t76780 : Value(0.0); }), Value(1.0)); put(t76784, room7_37237, t76783); t76783; }); }); Value R3_37240 = ({ const Value t76785[] = {({ Value t76790 = ({ double t76787 = (num(n3_37239) * 7.0); add(Value(t76787), ({ const Value t76786 = element(made(SHAPE(908), {Value(3.0), Value(5.0), Value(11.0)}), room7_37237); truthy(t76786) ? t76786 : Value(0.0); })); }); add(t76790, Value((num(({ const Value t76789 = mem_37236; Value t76788 = get(t76789, NM(296), SITE(48739)); if (!truthy(t76788)) { t76788 = Value(1.0); set(t76789, NM(296), t76788, SITE(48740)); } t76788; })) * 101.0))); })}; call(G.seeded_4651, undefined, t76785, uint32_t(1)); }); Value told4_37241 = ({ const Value t76792 = mem_37236; Value t76791 = get(t76792, NM(2130), SITE(48741)); if (!truthy(t76791)) { t76791 = Value(object()); set(t76792, NM(2130), t76791, SITE(48742)); } t76791; }); Value rare4_37242 = ({ const Value t76794 = mem_37236; Value t76793 = get(t76794, NM(1411), SITE(48743)); if (!truthy(t76793)) { t76793 = Value(object()); set(t76794, NM(1411), t76793, SITE(48744)); } t76793; }); Value said_37243 = ({ const Value t76796 = mem_37236; Value t76795 = get(t76796, NM(1904), SITE(48745)); if (!truthy(t76795)) { t76795 = Value(object()); set(t76796, NM(1904), t76795, SITE(48746)); } t76795; }); Value may_37244 = ({ const Value t76797 = element(G.ROOMS2_4646, room7_37237); ({ const Value t76798[] = {Value(function(w5242, "", 1, {n3_37239, told4_37241, q2_37238}, 2))}; invoke(t76797, NM(4), SITE(48747), t76798, uint32_t(1)); }); }); Value stories_37245 = Value(array());
while (truthy(({ const bool t76799 = less(lengthOf(stories_37245, SITE(48748)), Value(2.0), 0); !t76799 ? Value(t76799) : lengthOf(may_37244, SITE(48749)); }))) {
(void)({ const Value t76800 = stories_37245; ({ Arr* t76801 = array(1); spread(t76801, ({ const Value t76802 = may_37244; ({ const Value t76803[] = {Value(double(i32(({ Value t76804 = call(R3_37240, undefined, nullptr, uint32_t(0)); (num(t76804) * num(lengthOf(may_37244, SITE(48750)))); })) | i32(0.0))), Value(1.0)}; invoke(t76802, NM(87), SITE(48751), t76803, uint32_t(2)); }); })); const Value t76801r = invoke(t76800, NM(5), SITE(48752), t76801->a, uint32_t(t76801->n)); keep(t76801); t76801r; }); });
}
for (Walk t76805(stories_37245); t76805.next();) { Value k_37249 = t76805.now();
(void)({ const Value t76806 = n3_37239; put(told4_37241, k_37249, t76806); t76806; });
}
Value found2_37246 = null;
Value at11_37247 = ({ const Value t76809 = ({ const Value t76807 = global(NM(2), SITE(48753)); ({ const Value t76808[] = {G.RARE4_4647}; invoke(t76807, NM(557), SITE(48754), t76808, uint32_t(1)); }); }); ({ const Value t76810[] = {Value(function(w5243, "", 1, {room7_37237}, 2))}; invoke(t76809, NM(4), SITE(48755), t76810, uint32_t(1)); }); });
for (Walk t76811(at11_37247); t76811.next();) { Value k_37251 = t76811.now();
{
Value p_37252 = call(R3_37240, undefined, nullptr, uint32_t(0));
double long3_37253 = (num(n3_37239) - num(({ const Value t76812 = element(rare4_37242, k_37251); !t76812.none() ? t76812 : Value(0.0); })));
if (truthy(({ const bool t76817 = ((!truthy(found2_37246) && less(p_37252, Value((num(element(element(G.RARE4_4647, k_37251), 1.0)) * (1.0 + (Jmax(0.0, (long3_37253 - 90.0)) / 45.0)))), 0)) && ((num(n3_37239) - num(({ const Value t76813 = element(rare4_37242, k_37251); !t76813.none() ? t76813 : Value((-99.0)); }))) >= 40.0)); !t76817 ? Value(t76817) : ({ const Value t76814 = element(G.RARE4_4647, k_37251); const Value t76815 = element(t76814, Value(2.0)); ({ const Value t76816[] = {q2_37238}; call(t76815, t76814, t76816, uint32_t(1)); }); }); }))) {
{
(void)(found2_37246 = k_37251);
(void)({ const Value t76818 = n3_37239; put(rare4_37242, k_37251, t76818); t76818; });
}
}
}
}
return made(SHAPE(909), {n3_37239, room7_37237, stories_37245, found2_37246, f5237(said_37243, ({ const Value t76822 = ({ Value t76820; t76820 = ({ const Value t76821 = element(G.OWN9_4595, room7_37237); if (t76821.none()) goto L76819; get(t76821, NM(1330), SITE(48756)); }); L76819: t76820; }); truthy(t76822) ? t76822 : room7_37237; }), TX(4254), n3_37239, R3_37240), R3_37240, Value((truthy(get(q2_37238, NM(2087), SITE(48761))) ? (equal(({ const Value t76823 = get(q2_37238, NM(2087), SITE(48757)); invoke(t76823, NM(2133), SITE(48758), nullptr, uint32_t(0)); }), Value(3.0)) && equal(({ const Value t76824 = get(q2_37238, NM(2087), SITE(48759)); invoke(t76824, NM(2134), SITE(48760), nullptr, uint32_t(0)); }), Value(1.0))) : false)), ({ Value t76825 = listed({TX(3060), TX(4141), TX(4136)}); element(t76825, Jmod(num(n3_37239), 3.0)); })});
}
// clock4 151121
Value f5323(Value c2_37613, Value d_37614) { 
const Value t77429 = c2_37613; needObject(t77429); Value P14_37615 = get(t77429, NM(99), SITE(49240)); double L2_37616 = ({ Value t77430 = get(P14_37615, NM(422), SITE(49241)); (num(t77430) - num(get(P14_37615, NM(37), SITE(49242)))); }); Value m3_37617 = add(add(get(P14_37615, NM(37), SITE(49243)), Value((L2_37616 * 0.56))), Value(0.45)); double len_37618 = 5.0; double run9_37619 = 3.1;
return made(SHAPE(933), {Value(len_37618), Value(1.0), listed({m3_37617, Value(3.02), Value(3.7)}), Value(array()), listed({listed({Value(run9_37619), TX(4307), Value(1.0)})}), Value(function(w5324, "at", 1, {Value(run9_37619), d_37614}, 2))});
}
// tracksOf 602
Value w5531(const Call& c) { (void)c;     Value q2_38236 = c[0]; 
return Value((2.0 * ({ double t79896 = Jround(num(add(get(q2_38236, NM(304), SITE(51813)), Value(0.3)))); (t79896 + Jround(num(add(get(q2_38236, NM(361), SITE(51814)), Value(0.3))))); })));
}
// at 1504
Value w5603(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_38720 = c[0]; Value v_38721 = c[1]; Value span6_38722 = c[2]; Value dec_38723 = c[3]; Value t81013 = c[4]; if (t81013.undef()) t81013 = ({ const Value t81014 = global(NM(1006), SITE(52821)); invoke(t81014, NM(916), SITE(52822), nullptr, uint32_t(0)); }); Value now3_38724 = t81013; 
double unit2_38725 = Jpow(10.0, (-num(dec_38723)));
Value o_38726 = element(get(self, NM(361), SITE(52823)), k_38720);
if (((!truthy(o_38726) || ((num(now3_38724) - num(get(o_38726, NM(89), SITE(52824)))) > 400.0)) || less(now3_38724, get(o_38726, NM(89), SITE(52825)), 0))) {
(void)(o_38726 = ({ Value t81018 = get(self, NM(361), SITE(52827)); ({ const Value t81017 = made(SHAPE(992), {v_38721, Value(0.0), Value(0.0), v_38721, now3_38724, Value(num(({ const Value t81015 = v_38721; ({ const Value t81016[] = {dec_38723}; invoke(t81015, NM(81), SITE(52826), t81016, uint32_t(1)); }); }))), Value(0.0)}); put(t81018, k_38720, t81017); t81017; }); }));
}
double dt_38727 = ((num(now3_38724) - num(get(o_38726, NM(89), SITE(52828)))) / 1000.0);
if ((dt_38727 > 0.0)) {
{
double step3_38729 = (num(v_38721) - num(get(o_38726, NM(1574), SITE(52829))));
(void)({ const Value t81019 = o_38726; const Value t81021 = get(t81019, NM(285), SITE(52830)); const Value t81022 = add(t81021, Value(({ double t81023 = ((step3_38729 / dt_38727) - num(get(o_38726, NM(285), SITE(52831)))); (t81023 * f5604(Value(2.2), dt_38727)); }))); set(t81019, NM(285), t81022, SITE(52832)); t81022; });
(void)({ const Value t81024 = o_38726; const Value t81026 = get(t81024, NM(304), SITE(52833)); const Value t81027 = add(t81026, Value(({ double t81030 = ({ double t81029 = ({ double t81028 = std::fabs((step3_38729 - (num(get(o_38726, NM(285), SITE(52834))) * dt_38727))); Jmin(t81028, (num(span6_38722) * 0.1)); }); (t81029 - num(get(o_38726, NM(304), SITE(52835)))); }); (t81030 * f5604(Value(0.6), dt_38727)); }))); set(t81024, NM(304), t81027, SITE(52836)); t81027; });
double real3_38730 = Jmax(0.0, ({ double t81031 = std::fabs(num(get(o_38726, NM(285), SITE(52837)))); (t81031 - ((num(get(o_38726, NM(304), SITE(52838))) * 0.25) / dt_38727)); }));
double go4_38731 = ((Jsign(num(get(o_38726, NM(285), SITE(52839)))) * real3_38730) * dt_38727); double left_38732 = (num(v_38721) - num(get(o_38726, NM(0), SITE(52840))));
if (((go4_38731 * left_38732) > 0.0)) {
(void)({ const Value t81032 = o_38726; const Value t81034 = get(t81032, NM(0), SITE(52841)); const Value t81035 = add(t81034, Value(((std::fabs(go4_38731) < std::fabs(left_38732)) ? go4_38731 : left_38732))); set(t81032, NM(0), t81035, SITE(52842)); t81035; });
}
(void)({ const Value t81036 = o_38726; const Value t81038 = get(t81036, NM(0), SITE(52843)); const Value t81039 = add(t81038, Value(({ double t81041 = (num(v_38721) - num(get(o_38726, NM(0), SITE(52844)))); (t81041 * f5604(({ Value t81040 = get(self, NM(2404), SITE(52845)); add(t81040, Value(((num(get(self, NM(2405), SITE(52846))) * real3_38730) / num(span6_38722)))); }), dt_38727)); }))); set(t81036, NM(0), t81039, SITE(52847)); t81039; });
(void)({ const Value t81042 = v_38721; set(o_38726, NM(1574), t81042, SITE(52848)); t81042; });
(void)({ const Value t81043 = now3_38724; set(o_38726, NM(89), t81043, SITE(52849)); t81043; });
}
}
if ((less(now3_38724, get(o_38726, NM(609), SITE(52850)), 3) && ({ double t81045 = std::fabs(({ Value t81044 = get(o_38726, NM(0), SITE(52851)); (num(t81044) - num(get(o_38726, NM(440), SITE(52852)))); })); (t81045 > Jmax((unit2_38725 * 0.7), (num(get(o_38726, NM(304), SITE(52853))) * 0.8))); }))) {
{
(void)({ Value t81049 = o_38726; ({ const double t81048 = num(({ const Value t81046 = get(o_38726, NM(0), SITE(52854)); ({ const Value t81047[] = {dec_38723}; invoke(t81046, NM(81), SITE(52855), t81047, uint32_t(1)); }); })); set(t81049, NM(440), Value(t81048), SITE(52856)); t81048; }); });
(void)({ Value t81051 = o_38726; ({ const Value t81050 = add(now3_38724, get(self, NM(426), SITE(52857))); set(t81051, NM(609), t81050, SITE(52858)); t81050; }); });
}
}
return get(o_38726, NM(440), SITE(52859));
}
// function 3666
Value w5826(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_40068 = c.fn->held_()[0]; const Value clk2_39101 = c.fn->held_()[1]; const Value clamp50_39103 = c.fn->held_()[2]; const Value N8_40073 = c.fn->held_()[3]; const Value H5_40074 = c.fn->held_()[4];  Value f3_40075 = c[0]; Value i_40076 = c[1]; 
const Value t84243 = listOf(element(get(self, NM(1129), SITE(54901)), i_40076)); Value x_40077 = element(t84243, 0.0); Value y_40078 = element(t84243, 1.0); double r_40079 = (less(i_40076, Value(3.0), 1) ? 13.4 : (truthy(i_40076) ? 9.2 : 12.6));
(void)({ const Value t84244 = p_40068; ({ const Value t84245[] = {x_40077, y_40078, ({ const Value t84246[] = {Value(((-52.0) + (104.0 * num(({ const Value t84247[] = {f3_40075, Value((-0.03)), Value(1.05)}; call(clamp50_39103, undefined, t84247, uint32_t(3)); })))))}; call(clk2_39101, undefined, t84246, uint32_t(1)); }), TX(4826), Value(r_40079), Value(1.9), N8_40073, Value(3.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t84244, NM(657), SITE(54902), t84245, uint32_t(9)); }); });
(void)({ const Value t84248 = p_40068; ({ const Value t84249[] = {x_40077, y_40078, Value(2.6), H5_40074}; invoke(t84248, NM(130), SITE(54903), t84249, uint32_t(4)); }); });
return undefined;
}
// function 4638
Value w5873(const Call& c) { Globals& G = *now_; (void)c;   const Value place7_40379 = c.fn->held_()[0];  Value k_40380 = c[0]; 
return Value((equal(get(element(G.KITS_158, k_40380), NM(906), SITE(55301)), place7_40379) || equal(get(element(G.KITS_158, k_40380), NM(1352), SITE(55302)), place7_40379)));
}
// function 4919
Value w5901(const Call& c) { (void)c;   const Value g_40593 = c.fn->held_()[0];  Value s2_40594 = c[0]; 
return ({ const Value t85227 = g_40593; ({ Arr* t85228 = array(1); spread(t85228, s2_40594); const Value t85228r = invoke(t85227, NM(68), SITE(55506), t85228->a, uint32_t(t85228->n)); keep(t85228); t85228r; }); });
}
// wood 4937
Value w5906(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_40610 = c[0]; Value t_40611 = c[1]; Value w_40612 = c[2]; Value h4_40613 = c[3]; Value r_40614 = c[4]; Value dark4_40615 = c[5]; Value light4_40616 = c[6]; Value t85250 = c[7]; if (t85250.undef()) t85250 = Value(5.0); Value seed2_40617 = t85250; 
Value x_40618 = get(self, NM(0), SITE(55519));
(void)({ const Value t85251 = self; ({ const Value t85252[] = {l_40610, t_40611, w_40612, h4_40613, r_40614, ({ const Value t85253 = self; ({ const Value t85254[] = {l_40610, t_40611, add(l_40610, Value((num(w_40612) * 0.3))), add(t_40611, h4_40613), light4_40616, dark4_40615, light4_40616, dark4_40615}; invoke(t85253, NM(1040), SITE(55520), t85254, uint32_t(8)); }); })}; invoke(t85251, NM(259), SITE(55521), t85252, uint32_t(6)); }); });
(void)({ const Value t85255 = x_40618; invoke(t85255, NM(54), SITE(55522), nullptr, uint32_t(0)); });
(void)({ const Value t85256 = x_40618; invoke(t85256, NM(414), SITE(55523), nullptr, uint32_t(0)); });
Box* s2_40619 = box(seed2_40617);

{ double i_40621 = 0.0;
for (; (i_40621 < 46.0); (i_40621 = (i_40621 + 1.0))) {
{
Value y_40622 = add(t_40611, Value(((num(h4_40613) * i_40621) / 45.0))); double a2_40623 = (2.0 + (f5907(s2_40619) * 5.0)); double f3_40624 = (0.02 + (f5907(s2_40619) * 0.03)); double p_40625 = (f5907(s2_40619) * 9.0);
(void)({ const Value t85258 = (truthy(double(i32(i_40621) & i32(1.0))) ? TX(5389) : TX(5390)); set(x_40618, NM(146), t85258, SITE(55524)); t85258; });
(void)({ const double t85259 = (0.5 + (f5907(s2_40619) * 1.6)); set(x_40618, NM(147), Value(t85259), SITE(55525)); t85259; });
(void)({ const Value t85260 = x_40618; invoke(t85260, NM(148), SITE(55526), nullptr, uint32_t(0)); });
{ Value q2_40626 = l_40610;
for (; ({ Value t85262 = q2_40626; less(t85262, add(l_40610, w_40612), 2); }); (void)(q2_40626 = add(q2_40626, Value(5.0)))) {
(void)({ const Value t85263 = x_40618; ({ const Value t85264[] = {q2_40626, ({ Value t85265 = add(y_40622, Value((std::sin(((num(q2_40626) * f3_40624) + p_40625)) * a2_40623))); add(t85265, Value(((std::sin((((num(q2_40626) * f3_40624) * 2.7) + (p_40625 * 2.0))) * a2_40623) * 0.4))); })}; invoke(t85263, NM(62), SITE(55527), t85264, uint32_t(2)); }); });
} }
(void)({ const Value t85266 = x_40618; invoke(t85266, NM(150), SITE(55528), nullptr, uint32_t(0)); });
}
} }
{ double i_40627 = 0.0;
for (; (i_40627 < 9.0); (i_40627 = (i_40627 + 1.0))) {
{
Value px3_40628 = add(l_40610, Value((f5907(s2_40619) * num(w_40612)))); Value py2_40629 = add(t_40611, Value((f5907(s2_40619) * num(h4_40613)))); double q2_40630 = (2.0 + (f5907(s2_40619) * 4.0));
{ double j_40631 = 3.0;
for (; (j_40631 > 0.0); (j_40631 = (j_40631 - 1.0))) {
(void)({ const Value t85269 = self; ({ const Value t85270[] = {px3_40628, py2_40629, Value(((q2_40630 * j_40631) * 0.7)), Value(0.8), glue({TX(5391), Value((0.5 - (j_40631 * 0.1))), TX(43)})}; invoke(t85269, NM(450), SITE(55529), t85270, uint32_t(5)); }); });
} }
}
} }
(void)({ const Value t85271 = x_40618; invoke(t85271, NM(61), SITE(55530), nullptr, uint32_t(0)); });
return undefined;
}
// point 5114
Value w5921(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_40741 = c[0]; Value py2_40742 = c[1]; Value r_40743 = c[2]; Value a0_40744 = c[3]; Value a1_40745 = c[4]; Value f3_40746 = c[5]; Value c2_40747 = c[6]; Value t85512 = c[7]; if (t85512.undef()) t85512 = Value(0.09); Value w_40748 = t85512; Value t85513 = c[8]; if (t85513.undef()) t85513 = Value(object()); Value o_40749 = t85513; 
(void)({ const Value t85514 = self; ({ const Value t85515[] = {px3_40741, py2_40742, ({ const Value t85516[] = {({ const Value t85517[] = {a0_40744, a1_40745, ({ const Value t85518[] = {f3_40746, Value((-0.02)), Value(1.02)}; call(G.clamp3_164, undefined, t85518, uint32_t(3)); })}; call(G.mix2_166, undefined, t85517, uint32_t(3)); })}; call(G.clk_165, undefined, t85516, uint32_t(1)); }), ({ const Value t85519 = get(o_40749, NM(88), SITE(55703)); truthy(t85519) ? t85519 : TX(4797); }), Value((num(r_40743) * 0.76)), Value(((num(r_40743) * num(w_40748)) * 1.5)), c2_40747, Value((num(r_40743) * 0.16)), made(SHAPE(1033), {Value(less(r_40743, Value(24.0), 0))})}; invoke(t85514, NM(657), SITE(55704), t85515, uint32_t(9)); }); });
(void)({ const Value t85520 = self; ({ const Value t85521[] = {px3_40741, py2_40742, Value((num(r_40743) * 0.13)), ({ const Value t85522 = get(o_40749, NM(1052), SITE(55705)); truthy(t85522) ? t85522 : TX(4928); })}; invoke(t85520, NM(130), SITE(55706), t85521, uint32_t(4)); }); });
return undefined;
}
// live 5192
Value w5934(const Call& c) { Globals& G = *now_; (void)c;     Value p_40786 = c[0]; Value S37_40787 = c[1]; Value D9_40788 = c[2]; Value v_40789 = c[3]; 
Value t_40790 = get(v_40789, NM(89), SITE(55770));
(void)({ const Value t85619 = listed({({ const Value t85615[] = {t_40790}; call(G.oilP_174, undefined, t85615, uint32_t(1)); }), ({ const Value t85616[] = {t_40790}; call(G.oilT_175, undefined, t85616, uint32_t(1)); }), ({ const Value t85617[] = {t_40790}; call(G.water_176, undefined, t85617, uint32_t(1)); }), ({ const Value t85618[] = {t_40790, D9_40788}; call(G.fuel_177, undefined, t85618, uint32_t(2)); })}); ({ const Value t85620[] = {Value(function(w5935, "", 2, {p_40786}, 2))}; invoke(t85619, NM(12), SITE(55771), t85620, uint32_t(1)); }); });
(void)({ const Value t85621 = p_40786; ({ const Value t85622[] = {Value((-40.0)), Value(1.0), ({ const Value t85623 = p_40786; ({ const Value t85624[] = {S37_40787, get(v_40789, NM(28), SITE(55772))}; invoke(t85623, NM(1361), SITE(55773), t85624, uint32_t(2)); }); }), TX(4826), Value(78.0), Value(4.2), TX(5418), Value(0.0)}; invoke(t85621, NM(657), SITE(55774), t85622, uint32_t(8)); }); });
(void)({ const Value t85625 = p_40786; ({ const Value t85626[] = {Value((-40.0)), Value(1.0), Value(11.0), TX(4060)}; invoke(t85625, NM(130), SITE(55775), t85626, uint32_t(4)); }); });
(void)({ const Value t85627 = p_40786; ({ const Value t85628[] = {Value((-40.0)), Value(1.0), Value(11.0), Value(1.0), TX(5419)}; invoke(t85627, NM(450), SITE(55776), t85628, uint32_t(5)); }); });
(void)({ const Value t85629 = p_40786; ({ const Value t85630[] = {get(v_40789, NM(57), SITE(55777)), Value((-68.0)), Value(58.5), Value(20.0), ({ const Value t85631 = v_40789; ({ const Value t85632[] = {TX(5420), TX(5421)}; invoke(t85631, NM(365), SITE(55778), t85632, uint32_t(2)); }); }), ({ Obj* t85633 = object(2); copyInto(t85633, G.DIN_187); t85633->put(NM(2399), Value(21.0)); Value{t85633}; })}; invoke(t85629, NM(2429), SITE(55779), t85630, uint32_t(6)); }); });
(void)({ const Value t85634 = p_40786; ({ const Value t85635[] = {get(v_40789, NM(876), SITE(55780)), Value((-28.0)), Value(53.5), Value(15.5), TX(5420), ({ Obj* t85636 = object(2); copyInto(t85636, G.DIN_187); t85636->put(NM(2399), Value(46.0)); Value{t85636}; })}; invoke(t85634, NM(2429), SITE(55781), t85635, uint32_t(6)); }); });
(void)({ const Value t85637 = p_40786; ({ const Value t85638[] = {get(v_40789, NM(2438), SITE(55782)), Value((-28.0)), Value(68.5), Value(7.5), TX(5422), made(SHAPE(1059), {Value(1.0)})}; invoke(t85637, NM(60), SITE(55783), t85638, uint32_t(6)); }); });
return undefined;
}
// function 6283
Value w6012(const Call& c) { (void)c;   const Value v_41229 = c.fn->held_()[0];  Value f3_41230 = c[0]; 
return (truthy(({ const Value t87286 = v_41229; ({ const Value t87287[] = {f3_41230}; invoke(t87286, NM(351), SITE(56801), t87287, uint32_t(1)); }); })) ? TX(5747) : Value(0.0));
}
// T 6623
Value w6056(const Call& c) { (void)c;     Value f3_41398 = c[0]; 
return Value(((-8.0) - (16.0 * num(f3_41398))));
}
// to 7280
Value w6120(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_41726 = c[0]; 
double d_41727 = (num(t_41726) - num(({ const Value t88679 = get(self, NM(89), SITE(57875)); !t88679.none() ? t88679 : t_41726; })));
(void)({ const Value t88680 = t_41726; set(self, NM(89), t88680, SITE(57876)); t88680; });
(void)({ const double t88681 = (((d_41727 > 0.0) && (d_41727 < 0.3)) ? d_41727 : 0.0); set(self, NM(2272), Value(t88681), SITE(57877)); t88681; });
({ const Value t88682 = self; const Value t88684 = get(t88682, NM(304), SITE(57878)); const double t88685 = (num(t88684) + 1.0); set(t88682, NM(304), Value(t88685), SITE(57879)); t88685; });
if (less(get(get(self, NM(361), SITE(57880)), NM(326), SITE(57881)), Value(400.0), 1)) {
(void)({ const Value t88686 = get(self, NM(361), SITE(57882)); invoke(t88686, NM(327), SITE(57883), nullptr, uint32_t(0)); });
}
return self;
}
// stand 7688
Value w6157(const Call& c) { Globals& G = *now_; (void)c;     Value t_41826 = c[0]; 
return made(SHAPE(1100), {Value((0.02 * num(({ const Value t88823[] = {Value((num(t_41826) * 0.7))}; call(G.sin_238, undefined, t88823, uint32_t(1)); })))), G.D_251, G.E_252});
}
// cuffed 7815
Value w6220(const Call& c) { Globals& G = *now_; (void)c;     Value t_41911 = c[0]; 
return made(SHAPE(1124), {listed({Value((-0.17)), Value((-0.4))}), listed({Value((-0.16)), Value((-0.42))}), Value(1.0), Value(0.1), Value((0.35 + (0.04 * num(({ const Value t88978[] = {t_41911}; call(G.sin_238, undefined, t88978, uint32_t(1)); })))))});
}
// mix4 8692
Value w6285(const Call& c) { (void)c;     Value a2_41993 = c[0]; Value b_41994 = c[1]; Value t_41995 = c[2]; 
return add(a2_41993, Value(((num(b_41994) - num(a2_41993)) * num(t_41995))));
}
// once 9561
Value w6331(const Call& c) { (void)c;     Value world_42099 = c[0]; Value t_42100 = c[1]; Value G14_42101 = c[2]; Value n3_42102 = c[3]; Value key7_42103 = c[4]; 
Value m3_42104 = ({ const Value t89264 = t_42100; Value t89263 = get(t89264, NM(1090), SITE(58079)); if (!truthy(t89263)) { t89263 = Value(object()); set(t89264, NM(1090), t89263, SITE(58080)); } t89263; });
return ({ const Value t89266 = m3_42104; const Value t89267 = key7_42103; Value t89265 = element(t89266, t89267); if (!truthy(t89265)) { t89265 = ({ const Value t89268 = global(NM(319), SITE(58081)); ({ const Value t89269[] = {made(SHAPE(14), {n3_42102}), Value(function(w6332, "", 2, {t_42100, G14_42101, world_42099, key7_42103, n3_42102}, 2))}; invoke(t89268, NM(320), SITE(58082), t89269, uint32_t(2)); }); }); put(t89266, t89267, t89265); } t89265; });
}
// mirrorPx 10191
Value w6346(const Call& c) { Globals& G = *now_; (void)c;     Value K_42171 = c[0]; Value x02_42172 = c[1]; Value x12_42173 = c[2]; Value y02_42174 = c[3]; Value H5_42175 = c[4]; Value t89339 = c[5]; if (t89339.undef()) t89339 = Value(1.0); Value m3_42176 = t89339; 
const Value t89340 = K_42171; needObject(t89340); Value c2_42177 = get(t89340, NM(127), SITE(58120)); Value css11_42178 = get(t89340, NM(359), SITE(58121)); Value mixc12_42179 = get(t89340, NM(360), SITE(58122)); Value L2_42180 = get(t89340, NM(97), SITE(58123)); Value q2_42181 = ({ const Value t89341[] = {get(L2_42180, NM(287), SITE(58124)), G.BLACK2_341, Value(0.3)}; call(mixc12_42179, undefined, t89341, uint32_t(3)); }); double n3_42182 = 9.0;
(void)({ const Value t89342 = c2_42177; invoke(t89342, NM(148), SITE(58125), nullptr, uint32_t(0)); });
(void)({ const Value t89343 = c2_42177; ({ const Value t89344[] = {x02_42172, y02_42174}; invoke(t89343, NM(149), SITE(58126), t89344, uint32_t(2)); }); });
(void)({ const Value t89345 = c2_42177; ({ const Value t89346[] = {x12_42173, y02_42174}; invoke(t89345, NM(62), SITE(58127), t89346, uint32_t(2)); }); });
if (less(H5_42175, Value(4.0), 0)) {
{
(void)({ const Value t89347 = c2_42177; ({ const Value t89348[] = {x12_42173, add(y02_42174, H5_42175)}; invoke(t89347, NM(62), SITE(58128), t89348, uint32_t(2)); }); });
(void)({ const Value t89349 = c2_42177; ({ const Value t89350[] = {x02_42172, add(y02_42174, H5_42175)}; invoke(t89349, NM(62), SITE(58129), t89350, uint32_t(2)); }); });
}
} else {
{
{ double e_42184 = 0.0;
for (; (e_42184 <= n3_42182); (e_42184 = (e_42184 + 1.0))) {
{
double v_42185 = (e_42184 / n3_42182); double d_42186 = (((truthy(double(i32(e_42184) & i32(1.0))) ? 0.8 : 2.6) * v_42185) * num(m3_42176));
(void)({ const Value t89352 = c2_42177; ({ const Value t89353[] = {Value((num(x12_42173) - d_42186)), add(y02_42174, Value((num(H5_42175) * v_42185)))}; invoke(t89352, NM(62), SITE(58130), t89353, uint32_t(2)); }); });
}
} }
{ double e_42187 = n3_42182;
for (; (e_42187 >= 0.0); (e_42187 = (e_42187 - 1.0))) {
{
double v_42188 = (e_42187 / n3_42182); double d_42189 = (((truthy(double(i32(e_42187) & i32(1.0))) ? 0.8 : 2.6) * v_42188) * num(m3_42176));
(void)({ const Value t89355 = c2_42177; ({ const Value t89356[] = {add(x02_42172, Value(d_42189)), add(y02_42174, Value((num(H5_42175) * v_42188)))}; invoke(t89355, NM(62), SITE(58131), t89356, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t89357 = c2_42177; invoke(t89357, NM(158), SITE(58132), nullptr, uint32_t(0)); });
Value G14_42183 = ({ const Value t89358 = c2_42177; ({ const Value t89359[] = {Value(0.0), y02_42174, Value(0.0), add(y02_42174, H5_42175)}; invoke(t89358, NM(66), SITE(58133), t89359, uint32_t(4)); }); });
(void)({ const Value t89360 = G14_42183; ({ const Value t89361[] = {Value(0.0), ({ const Value t89362[] = {q2_42181, Value(0.34)}; call(css11_42178, undefined, t89362, uint32_t(2)); })}; invoke(t89360, NM(68), SITE(58134), t89361, uint32_t(2)); }); });
(void)({ const Value t89363 = G14_42183; ({ const Value t89364[] = {Value(1.0), ({ const Value t89365[] = {q2_42181, Value((less(H5_42175, Value(4.0), 0) ? 0.2 : 0.04))}; call(css11_42178, undefined, t89365, uint32_t(2)); })}; invoke(t89363, NM(68), SITE(58135), t89364, uint32_t(2)); }); });
(void)({ const Value t89366 = G14_42183; set(c2_42177, NM(49), t89366, SITE(58136)); t89366; });
(void)({ const Value t89367 = c2_42177; invoke(t89367, NM(74), SITE(58137), nullptr, uint32_t(0)); });
return undefined;
}
// function 10300
Value w6358(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value X_42249 = c[0]; 
return ({ const Value t89464[] = {({ const Value t89465 = get(self, NM(32), SITE(58232)); ({ const Value t89466[] = {X_42249}; invoke(t89465, NM(305), SITE(58233), t89466, uint32_t(1)); }); })}; call(G.farOf_42, undefined, t89464, uint32_t(1)); });
}
// ground 10356
Value w6366(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_42287 = c[0]; Value z_42288 = c[1]; Value h4_42289 = c[2]; 
if (((({ Value t89548 = get(self, NM(80), SITE(58313)); equal(t89548, ({ 0.0; undefined; })); }) || less(X_42287, get(self, NM(80), SITE(58314)), 0)) || less(X_42287, get(self, NM(343), SITE(58315)), 1))) {
(void)({ const Value t89549 = self; ({ const Value t89550[] = {X_42287, X_42287}; invoke(t89549, NM(303), SITE(58316), t89550, uint32_t(2)); }); });
}
for (Walk t89551(get(self, NM(330), SITE(58317))); t89551.next();) { Value b_42290 = t89551.now();
{
double a2_42291 = ({ double t89552 = std::fabs((num(X_42287) - num(get(b_42290, NM(283), SITE(58318))))); (t89552 / num(get(b_42290, NM(458), SITE(58319)))); });
if (({ double t89554 = (a2_42291 * num(get(b_42290, NM(458), SITE(58320)))); less(Value(t89554), ({ const Value t89553[] = {b_42290}; call(G.wide_359, undefined, t89553, uint32_t(1)); }), 1); })) {
continue;
}
double q2_42292 = (1.0 - num(({ const Value t89555[] = {Value(a2_42291), Value(1.0), Value(1.6)}; call(G.ease_27, undefined, t89555, uint32_t(3)); }))); Value S37_42293 = ({ const Value t89556 = self; ({ const Value t89557[] = {b_42290, X_42287}; invoke(t89556, NM(460), SITE(58321), t89557, uint32_t(2)); }); }); Value n3_42294 = (truthy(S37_42293) ? element(S37_42293, 0.0) : (truthy(get(get(b_42290, NM(88), SITE(58324)), NM(100), SITE(58325))) ? element(({ const Value t89558 = self; ({ const Value t89559[] = {b_42290, X_42287, Value(true)}; invoke(t89558, NM(460), SITE(58322), t89559, uint32_t(3)); }); }), 0.0) : get(b_42290, NM(658), SITE(58323)))); Value F6_42295 = (truthy(S37_42293) ? element(S37_42293, 1.0) : n3_42294); Value L2_42296 = get(b_42290, NM(97), SITE(58326));
if (truthy(({ const Value t89561 = ({ const Value t89560 = S37_42293; !truthy(t89560) ? t89560 : Value(less(z_42288, n3_42294, 3)); }); !truthy(t89561) ? t89561 : Value(less(z_42288, F6_42295, 2)); }))) {
{
(void)(h4_42289 = Value(({ double t89563 = ({ Value t89562 = h4_42289; Jmax(num(t89562), (num(L2_42296) - 9.0)); }); Jmin(t89563, (num(L2_42296) - 1.5)); })));
continue;
}
}
if ((!truthy(get(get(b_42290, NM(88), SITE(58327)), NM(100), SITE(58328))) && !equal(get(b_42290, NM(9), SITE(58329)), TX(2171)))) {
{
double u_42299 = ({ double t89564 = (num(X_42287) - num(get(b_42290, NM(283), SITE(58330)))); (t89564 / num(get(b_42290, NM(458), SITE(58331)))); }); double v_42300 = ({ double t89565 = std::log((num(z_42288) / num(get(b_42290, NM(658), SITE(58332))))); (t89565 / num(get(b_42290, NM(96), SITE(58333)))); }); double e_42301 = Jhypot(u_42299, v_42300); double g_42302 = (({ double t89566 = (u_42299 / num(get(b_42290, NM(458), SITE(58334)))); Jhypot(t89566, (v_42300 / (num(get(b_42290, NM(96), SITE(58335))) * num(z_42288)))); }) / Jmax(e_42301, 0.01)); double d_42303 = Jmax(0.0, ((e_42301 - 1.0) / Jmax(g_42302, 0.000001)));
(void)(h4_42289 = ({ const Value t89567[] = {h4_42289, Value(({ Value t89569 = h4_42289; Jmin(num(t89569), num(add(({ Value t89568 = add(L2_42296, Value((less(z_42288, F6_42295, 1) ? 1.6 : 0.6))); add(t89568, Value((d_42303 * (less(z_42288, get(b_42290, NM(658), SITE(58336)), 1) ? 0.2 : 0.1)))); }), Value(((d_42303 * d_42303) / 700.0))))); })), ({ const Value t89570[] = {z_42288, Value((num(get(b_42290, NM(346), SITE(58337))) * 0.6)), Value((num(get(b_42290, NM(346), SITE(58338))) * 0.95))}; call(G.ease_27, undefined, t89570, uint32_t(3)); })}; call(G.mix_25, undefined, t89567, uint32_t(3)); }));
double D9_42304 = ({ double t89571 = (Jmax(0.0, (a2_42291 - 1.0)) * num(get(b_42290, NM(458), SITE(58339)))); (t89571 + (Jmax(0.0, (num(z_42288) - (3.0 * num(get(b_42290, NM(449), SITE(58340)))))) * 0.12)); });
(void)(h4_42289 = Value(({ Value t89572 = h4_42289; Jmax(num(t89572), ((num(add(L2_42296, Value(0.4))) - (D9_42304 * 0.12)) - ((D9_42304 * D9_42304) / 700.0))); })));
}
}
double away3_42297 = (Jmax(0.0, (a2_42291 - 1.0)) * num(get(b_42290, NM(458), SITE(58341)))); double side7_42298 = ((away3_42297 * 0.22) + ((away3_42297 * away3_42297) / 700.0));
if (less(z_42288, n3_42294, 0)) {
{
Value eye3_42305 = ({ Value t89575 = ({ const Value t89573 = get(self, NM(32), SITE(58342)); ({ const Value t89574[] = {X_42287}; invoke(t89573, NM(481), SITE(58343), t89574, uint32_t(1)); }); }); add(t89575, Value(G.EYE2_353)); }); double cap3_42306 = ({ Value t89577 = add(L2_42296, Value(0.4)); Jmax(num(t89577), ({ double t89576 = ((num(eye3_42305) - (((num(eye3_42305) - num(L2_42296)) * num(z_42288)) / num(n3_42294))) - 0.25); (t89576 - (num(z_42288) * 0.0012)); })); });
(void)(h4_42289 = ({ const Value t89578[] = {h4_42289, Value(Jmin(num(h4_42289), cap3_42306)), Value(q2_42292)}; call(G.mix_25, undefined, t89578, uint32_t(3)); }));
if (truthy(({ const Value t89580 = ({ const Value t89579 = get(get(b_42290, NM(88), SITE(58344)), NM(100), SITE(58345)); !truthy(t89579) ? t89579 : Value(less(z_42288, Value((num(get(b_42290, NM(346), SITE(58346))) * 0.8)), 1)); }); !truthy(t89580) ? t89580 : Value(less(z_42288, Value(60.0), 1)); }))) {
(void)(h4_42289 = ({ const Value t89581[] = {h4_42289, Value(({ Value t89583 = h4_42289; Jmin(num(t89583), num(add(({ Value t89582 = add(L2_42296, Value(0.3)); add(t89582, Value(((num(n3_42294) - num(z_42288)) * 0.03))); }), Value(side7_42298)))); })), ({ const Value t89584[] = {z_42288, Value(60.0), Value(110.0)}; call(G.ease_27, undefined, t89584, uint32_t(3)); })}; call(G.mix_25, undefined, t89581, uint32_t(3)); }));
}
if (truthy(S37_42293)) {
(void)(h4_42289 = Value(({ Value t89585 = h4_42289; Jmax(num(t89585), num(add(L2_42296, Value(0.4)))); })));
}
}
} else {
if (!equal(get(b_42290, NM(9), SITE(58347)), TX(2171))) {
{
if (truthy(get(get(b_42290, NM(88), SITE(58348)), NM(100), SITE(58349)))) {
(void)(h4_42289 = ({ const Value t89586[] = {h4_42289, Value(({ Value t89589 = h4_42289; Jmin(num(t89589), num(add(({ Value t89588 = ({ Value t89587 = add(L2_42296, Value(1.6)); add(t89587, Value(((num(z_42288) - num(F6_42295)) * 0.2))); }); add(t89588, Value((Jpow((num(z_42288) - num(F6_42295)), 2.0) / 900.0))); }), Value(side7_42298)))); })), Value(1.0)}; call(G.mix_25, undefined, t89586, uint32_t(3)); }));
}
if (truthy(({ const Value t89590 = get(get(b_42290, NM(88), SITE(58350)), NM(100), SITE(58351)); !truthy(t89590) ? t89590 : Value(less(z_42288, Value((num(F6_42295) * 9.0)), 0)); }))) {
(void)(h4_42289 = ({ const Value t89591[] = {h4_42289, Value(({ Value t89593 = h4_42289; Jmax(num(t89593), num(({ Value t89592 = add(L2_42296, Value(1.0)); add(t89592, Value(Jmin(7.0, ((num(z_42288) - num(F6_42295)) * 0.012)))); }))); })), Value(q2_42292)}; call(G.mix_25, undefined, t89591, uint32_t(3)); }));
}
}
}
}
}
}
return h4_42289;
}
// roughOf 10415
Value w6372(const Call& c) { (void)c;     Value K_42318 = c[0]; 
return ({ const Value t89615 = K_42318; Value t89614 = get(t89615, NM(2469), SITE(58371)); if (t89614.none()) { t89614 = ({ Value t89616 = get(K_42318, NM(309), SITE(58373)); f267(t89616, get(get(K_42318, NM(310), SITE(58374)), NM(89), SITE(58375))); }); set(t89615, NM(2469), t89614, SITE(58372)); } t89614; });
}
// near 10651
Value w6374(const Call& c) { (void)c;     Value K_42323 = c[0]; 
return ({ const Value t89624 = global(NM(2), SITE(58379)); ({ const Value t89625[] = {Value(function(w6375, "", 1, {K_42323}, 2)), made(SHAPE(482), {Value(function(w6376, "sun", 1, {K_42323}, 2))})}; invoke(t89624, NM(542), SITE(58380), t89625, uint32_t(2)); }); });
}
// frisian 10895
Value w6395(const Call& c) { Globals& G = *now_; (void)c;     Value K_42495 = c[0]; Value i_42496 = c[1]; Value T4_42497 = c[2]; 
const Value t90120 = T4_42497; needObject(t90120); Value r_42498 = get(t90120, NM(313), SITE(58694)); Value m3_42499 = get(T4_42497, NM(361), SITE(58695)); Value P14_42500 = ({ const Value t90121[] = {K_42495, get(T4_42497, NM(300), SITE(58696)), add(get(T4_42497, NM(33), SITE(58697)), Value(1.0)), m3_42499, get(T4_42497, NM(92), SITE(58698)), Value((less(({ const Value t90122[] = {Value(1.0)}; call(r_42498, undefined, t90122, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen_376, undefined, t90121, uint32_t(6)); }); Value brick2_42501 = ({ const Value t90123 = T4_42497; ({ const Value t90124[] = {(less(({ const Value t90125[] = {Value(2.0)}; call(r_42498, undefined, t90125, uint32_t(1)); }), Value(0.6), 0) ? listed({Value(130.0), Value(78.0), Value(64.0)}) : listed({Value(212.0), Value(206.0), Value(194.0)}))}; invoke(t90123, NM(366), SITE(58699), t90124, uint32_t(1)); }); }); Value reed3_42502 = (less(get(K_42495, NM(445), SITE(58702)), Value(0.4), 1) ? ({ const Value t90126 = T4_42497; ({ const Value t90127[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t90126, NM(366), SITE(58700), t90127, uint32_t(1)); }); }) : ({ const Value t90128 = T4_42497; ({ const Value t90129[] = {listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t90128, NM(366), SITE(58701), t90129, uint32_t(1)); }); })); double w_42503 = 19.0;
(void)({ Value t90131 = get(K_42495, NM(127), SITE(58703)); ({ const double t90130 = (less(m3_42499, Value(2.5), 1) ? 1.0 : 0.8); set(t90131, NM(147), Value(t90130), SITE(58704)); t90130; }); });
(void)({ const Value t90132 = P14_42500; ({ const Value t90133[] = {Value(0.0), Value((-0.3)), Value(w_42503), Value(3.0), brick2_42501}; invoke(t90132, NM(259), SITE(58705), t90133, uint32_t(5)); }); });
(void)({ const Value t90134[] = {K_42495, P14_42500, Value(0.0), Value(w_42503), Value(2.5), Value(8.6), Value(2.6), reed3_42502, Value(0.0)}; call(G.longRoof_378, undefined, t90134, uint32_t(9)); });
(void)({ const Value t90135 = P14_42500; ({ const Value t90136[] = {listed({listed({Value(7.0), Value(2.6)}), listed({Value(7.0), Value(5.0)}), listed({Value(9.3), Value(8.0)}), listed({Value(11.6), Value(5.0)}), listed({Value(11.6), Value(2.6)})}), brick2_42501}; invoke(t90135, NM(129), SITE(58706), t90136, uint32_t(2)); }); });
(void)({ const Value t90137 = P14_42500; ({ const Value t90138[] = {listed({listed({Value(6.4), Value(4.6)}), listed({Value(9.3), Value(8.6)}), listed({Value(12.2), Value(4.6)}), listed({Value(11.6), Value(4.5)}), listed({Value(9.3), Value(7.7)}), listed({Value(7.0), Value(4.5)})}), reed3_42502}; invoke(t90137, NM(129), SITE(58707), t90138, uint32_t(2)); }); });
if (less(m3_42499, Value(0.9), 1)) {
{
(void)({ const Value t90139 = P14_42500; ({ const Value t90140[] = {Value(8.7), Value(0.0), Value(1.2), Value(2.2), ({ const Value t90141 = T4_42497; ({ const Value t90142[] = {listed({Value(52.0), Value(96.0), Value(92.0)})}; invoke(t90141, NM(366), SITE(58708), t90142, uint32_t(1)); }); })}; invoke(t90139, NM(259), SITE(58709), t90140, uint32_t(5)); }); });
for (Walk t90143(listed({Value(1.4), Value(4.2), Value(13.0), Value(15.8)})); t90143.next();) { Value a2_42504 = t90143.now();
(void)({ const Value t90144 = P14_42500; ({ const Value t90145[] = {a2_42504, Value(0.9), Value(1.4), Value(1.2), ({ const Value t90146[] = {K_42495, ({ const Value t90147[] = {Value(double(i32((num(a2_42504) * 9.0)) | i32(0.0)))}; call(r_42498, undefined, t90147, uint32_t(1)); })}; call(G.pane_377, undefined, t90146, uint32_t(2)); })}; invoke(t90144, NM(259), SITE(58710), t90145, uint32_t(5)); }); });
}
(void)({ const Value t90148 = P14_42500; ({ const Value t90149[] = {Value(8.8), Value(4.7), Value(1.0), Value(1.1), ({ const Value t90150[] = {K_42495, ({ const Value t90151[] = {Value(40.0)}; call(r_42498, undefined, t90151, uint32_t(1)); })}; call(G.pane_377, undefined, t90150, uint32_t(2)); })}; invoke(t90148, NM(259), SITE(58711), t90149, uint32_t(5)); }); });
}
}
(void)({ const Value t90152 = P14_42500; ({ const Value t90153[] = {Value(3.4), Value(8.2), Value(1.0), Value(1.6), brick2_42501}; invoke(t90152, NM(259), SITE(58712), t90153, uint32_t(5)); }); });
if (less(({ const Value t90154[] = {Value(6.0)}; call(r_42498, undefined, t90154, uint32_t(1)); }), Value(0.8), 0)) {
{
const Value t90155 = K_42495; needObject(t90155); Value c2_42505 = get(t90155, NM(127), SITE(58713));
(void)({ const Value t90160 = ({ const Value t90156 = T4_42497; ({ const Value t90157[] = {({ const Value t90158 = K_42495; ({ const Value t90159[] = {listed({Value(70.0), Value(92.0), Value(58.0)}), Value(0.45)}; invoke(t90158, NM(405), SITE(58714), t90159, uint32_t(2)); }); })}; invoke(t90156, NM(366), SITE(58715), t90157, uint32_t(1)); }); }); set(c2_42505, NM(49), t90160, SITE(58716)); t90160; });
(void)({ const Value t90161 = c2_42505; invoke(t90161, NM(148), SITE(58717), nullptr, uint32_t(0)); });
{ double e_42506 = 0.0;
for (; (e_42506 < 6.0); (e_42506 = (e_42506 + 1.0))) {
(void)({ const Value t90163 = c2_42505; ({ const Value t90164[] = {({ const Value t90165 = P14_42500; ({ const Value t90166[] = {Value(((-3.0) - (e_42506 * 2.3)))}; invoke(t90165, NM(300), SITE(58718), t90166, uint32_t(1)); }); }), ({ const Value t90167 = P14_42500; ({ const Value t90168[] = {add(Value(1.6), ({ const Value t90169[] = {Value((20.0 + e_42506))}; call(r_42498, undefined, t90169, uint32_t(1)); }))}; invoke(t90167, NM(367), SITE(58719), t90168, uint32_t(1)); }); }), Value((num(add(Value(1.5), ({ const Value t90170[] = {Value((30.0 + e_42506))}; call(r_42498, undefined, t90170, uint32_t(1)); }))) * num(m3_42499))), Value(0.0), Value(G.TAU11_371)}; invoke(t90163, NM(162), SITE(58720), t90164, uint32_t(5)); }); });
} }
(void)({ const Value t90171 = c2_42505; invoke(t90171, NM(74), SITE(58721), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// shopstreet 12022
Value w6506(const Call& c) { Globals& G = *now_; (void)c;     Value K_43123 = c[0]; Value i_43124 = c[1]; Value T4_43125 = c[2]; 
Value P14_43126 = f228(K_43123, T4_43125, undefined); const Value t91634 = K_43123; needObject(t91634); Value c2_43127 = get(t91634, NM(127), SITE(59641)); Value L2_43128 = get(t91634, NM(97), SITE(59642)); double W6_43129 = 8.4; double D9_43130 = 13.0;
(void)({ const Value t91635 = P14_43126; ({ const Value t91636[] = {listed({listed({Value((-W6_43129)), Value(0.0)}), f6508(Value((-W6_43129)), 0.0, Value(f6507(Value(D9_43130)))), f6508(Value(W6_43129), 0.0, Value(f6507(Value(D9_43130)))), listed({Value(W6_43129), Value(0.0)})}), listed({Value(172.0), Value(164.0), Value(152.0)})}; invoke(t91635, NM(129), SITE(59643), t91636, uint32_t(2)); }); });
{
double u_43139 = f6507(Value(D9_43130)); const Value t91637 = listOf(f6508(Value((-W6_43129)), 0.0, Value(u_43139))); Value a2_43140 = element(t91637, 0.0); Value b_43141 = element(t91637, 1.0); const Value t91638 = listOf(f6508(Value(W6_43129), 0.0, Value(u_43139))); Value d_43142 = element(t91638, 0.0);
(void)({ const Value t91639 = P14_43126; ({ const Value t91640[] = {listed({listed({a2_43140, b_43141}), listed({a2_43140, add(b_43141, Value(4.0))}), listed({d_43142, add(b_43141, Value(4.0))}), listed({d_43142, b_43141})}), ({ const Value t91641 = K_43123; ({ const Value t91642[] = {get(get(K_43123, NM(97), SITE(59644)), NM(399), SITE(59645))}; invoke(t91641, NM(359), SITE(59646), t91642, uint32_t(1)); }); })}; invoke(t91639, NM(129), SITE(59647), t91640, uint32_t(2)); }); });
(void)({ const Value t91643 = P14_43126; ({ const Value t91644[] = {listed({listed({Value((-0.7)), b_43141}), listed({Value((-0.7)), Value(5.6)}), listed({Value(0.05), Value(6.9)}), listed({Value(0.8), Value(5.6)}), listed({Value(0.8), b_43141})}), ({ const Value t91645[] = {Value(0.86)}; call(G.stone_431, undefined, t91645, uint32_t(1)); })}; invoke(t91643, NM(129), SITE(59648), t91644, uint32_t(2)); }); });
(void)({ const Value t91646 = P14_43126; ({ const Value t91647[] = {Value((-0.35)), b_43141, Value(0.8), Value(1.5), listed({Value(74.0), Value(70.0), Value(68.0)}), Value(false)}; invoke(t91646, NM(259), SITE(59649), t91647, uint32_t(6)); }); });
for (Walk t91648(listed({Value((-1.35)), Value(0.55)})); t91648.next();) { Value q2_43143 = t91648.now();
{
(void)({ const Value t91649 = P14_43126; ({ const Value t91650[] = {q2_43143, b_43141, Value(0.9), Value((6.2 - num(b_43141))), ({ const Value t91651[] = {Value(0.94)}; call(G.stone_431, undefined, t91651, uint32_t(1)); })}; invoke(t91649, NM(259), SITE(59650), t91650, uint32_t(5)); }); });
(void)({ const Value t91652 = P14_43126; ({ const Value t91653[] = {add(q2_43143, Value(0.2)), Value(3.6), Value(0.5), Value(1.9), listed({Value(74.0), Value(76.0), Value(82.0)}), Value(false)}; invoke(t91652, NM(259), SITE(59651), t91653, uint32_t(6)); }); });
(void)({ const Value t91654 = P14_43126; ({ const Value t91655[] = {listed({listed({q2_43143, Value(6.2)}), listed({add(q2_43143, Value(0.45)), Value(9.4)}), listed({add(q2_43143, Value(0.9)), Value(6.2)})}), ({ const Value t91656[] = {Value(0.8)}; call(G.stone_431, undefined, t91656, uint32_t(1)); })}; invoke(t91654, NM(129), SITE(59652), t91655, uint32_t(2)); }); });
}
}
}
{ double e_43144 = (D9_43130 - 1.0);
for (; (e_43144 >= 0.0); (e_43144 = (e_43144 - 1.0))) {
for (Walk t91658(listed({Value((-1.0)), Value(1.0)})); t91658.next();) { Value d_43145 = t91658.now();
{
double u0_43146 = f6507(Value(e_43144)); double u1_43147 = f6507(Value((e_43144 + 1.0))); double h4_43148 = (12.0 + (5.0 * num(({ const Value t91659[] = {get(i_43124, NM(296), SITE(59653)), Value(e_43144), add(d_43145, Value(2.0))}; call(G.hash_28, undefined, t91659, uint32_t(3)); })))); Value q2_43149 = ({ Value t91661 = G.TINTS_432; element(t91661, double(i32((num(({ const Value t91660[] = {get(i_43124, NM(296), SITE(59654)), Value(e_43144), add(d_43145, Value(5.0))}; call(G.hash_28, undefined, t91660, uint32_t(3)); })) * 9.0)) | i32(0.0))); }); Value A3_43150 = f6508(Value((num(d_43145) * W6_43129)), 0.0, Value(u0_43146)); Value B8_43151 = f6508(Value((num(d_43145) * W6_43129)), h4_43148, Value(u0_43146)); Value C3_43152 = f6508(Value((num(d_43145) * W6_43129)), h4_43148, Value(u1_43147)); Value E2_43153 = f6508(Value((num(d_43145) * W6_43129)), 0.0, Value(u1_43147));
(void)({ const Value t91662 = P14_43126; ({ const Value t91663[] = {listed({A3_43150, B8_43151, C3_43152, E2_43153}), q2_43149}; invoke(t91662, NM(129), SITE(59655), t91663, uint32_t(2)); }); });
(void)({ const Value t91664 = P14_43126; ({ const Value t91665[] = {listed({A3_43150, B8_43151, C3_43152, E2_43153}), Value((less(d_43145, Value(0.0), 0) ? 0.1 : 0.22))}; invoke(t91664, NM(376), SITE(59656), t91665, uint32_t(2)); }); });
Value s2_43154 = listed({({ double t91667 = (num(d_43145) * W6_43129); f6508(Value(t91667), 0.3, ({ const Value t91666[] = {Value(u0_43146), Value(u1_43147), Value(0.1)}; call(G.mix_25, undefined, t91666, uint32_t(3)); })); }), ({ double t91669 = (num(d_43145) * W6_43129); f6508(Value(t91669), 3.2, ({ const Value t91668[] = {Value(u0_43146), Value(u1_43147), Value(0.1)}; call(G.mix_25, undefined, t91668, uint32_t(3)); })); }), ({ double t91671 = (num(d_43145) * W6_43129); f6508(Value(t91671), 3.2, ({ const Value t91670[] = {Value(u0_43146), Value(u1_43147), Value(0.9)}; call(G.mix_25, undefined, t91670, uint32_t(3)); })); }), ({ double t91673 = (num(d_43145) * W6_43129); f6508(Value(t91673), 0.3, ({ const Value t91672[] = {Value(u0_43146), Value(u1_43147), Value(0.9)}; call(G.mix_25, undefined, t91672, uint32_t(3)); })); })});
(void)({ const Value t91674 = P14_43126; ({ const Value t91675[] = {s2_43154, ({ const Value t91676 = K_43123; ({ const Value t91677[] = {({ const Value t91678 = K_43123; ({ const Value t91679[] = {({ const Value t91680 = L2_43128; ({ const Value t91681[] = {listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t91680, NM(393), SITE(59657), t91681, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(({ double t91684 = (0.85 * num(({ const Value t91682 = L2_43128; ({ const Value t91683[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t91682, NM(84), SITE(59658), t91683, uint32_t(4)); }); }))); (t91684 * ((less(get(K_43123, NM(292), SITE(59659)), Value(21.5), 1) || less(get(K_43123, NM(292), SITE(59660)), Value(7.0), 0)) ? 0.5 : 1.0)); }))}; invoke(t91678, NM(360), SITE(59661), t91679, uint32_t(3)); }); })}; invoke(t91676, NM(359), SITE(59662), t91677, uint32_t(1)); }); }), Value((e_43144 < 4.0))}; invoke(t91674, NM(129), SITE(59663), t91675, uint32_t(3)); }); });
(void)({ const Value t91685 = P14_43126; ({ const Value t91686[] = {listed({({ double t91688 = (num(d_43145) * W6_43129); f6508(Value(t91688), 3.3, ({ const Value t91687[] = {Value(u0_43146), Value(u1_43147), Value(0.06)}; call(G.mix_25, undefined, t91687, uint32_t(3)); })); }), ({ double t91690 = (num(d_43145) * W6_43129); f6508(Value(t91690), 4.0, ({ const Value t91689[] = {Value(u0_43146), Value(u1_43147), Value(0.06)}; call(G.mix_25, undefined, t91689, uint32_t(3)); })); }), ({ double t91692 = (num(d_43145) * W6_43129); f6508(Value(t91692), 4.0, ({ const Value t91691[] = {Value(u0_43146), Value(u1_43147), Value(0.94)}; call(G.mix_25, undefined, t91691, uint32_t(3)); })); }), ({ double t91694 = (num(d_43145) * W6_43129); f6508(Value(t91694), 3.3, ({ const Value t91693[] = {Value(u0_43146), Value(u1_43147), Value(0.94)}; call(G.mix_25, undefined, t91693, uint32_t(3)); })); })}), ({ Value t91695 = listed({listed({Value(150.0), Value(58.0), Value(52.0)}), listed({Value(58.0), Value(92.0), Value(130.0)}), listed({Value(70.0), Value(110.0), Value(86.0)}), listed({Value(196.0), Value(154.0), Value(70.0)}), listed({Value(70.0), Value(72.0), Value(78.0)})}); element(t91695, Jmod(num(add(add(Value((e_43144 * 2.0)), d_43145), Value(7.0))), 5.0)); }), Value(false)}; invoke(t91685, NM(129), SITE(59664), t91686, uint32_t(3)); }); });
if ((e_43144 < 6.0)) {
{ double f3_43155 = 0.0;
for (; (f3_43155 < 3.0); (f3_43155 = (f3_43155 + 1.0))) {
{ double k_43156 = 0.0;
for (; (k_43156 < 2.0); (k_43156 = (k_43156 + 1.0))) {
{
Value g_43157 = ({ const Value t91698[] = {Value(u0_43146), Value(u1_43147), Value((0.2 + (k_43156 * 0.42)))}; call(G.mix_25, undefined, t91698, uint32_t(3)); }); Value g2_43158 = ({ const Value t91699[] = {Value(u0_43146), Value(u1_43147), Value((0.4 + (k_43156 * 0.42)))}; call(G.mix_25, undefined, t91699, uint32_t(3)); }); double y_43159 = (5.0 + (f3_43155 * 3.0));
if (((y_43159 + 1.8) > h4_43148)) {
continue;
}
(void)({ const Value t91700 = P14_43126; ({ const Value t91701[] = {listed({f6508(Value((num(d_43145) * W6_43129)), y_43159, g_43157), f6508(Value((num(d_43145) * W6_43129)), (y_43159 + 1.7), g_43157), f6508(Value((num(d_43145) * W6_43129)), (y_43159 + 1.7), g2_43158), f6508(Value((num(d_43145) * W6_43129)), y_43159, g2_43158)}), ({ const Value t91702 = K_43123; ({ const Value t91703[] = {({ const Value t91704 = K_43123; ({ const Value t91705[] = {({ const Value t91706 = L2_43128; ({ const Value t91707[] = {listed({Value(76.0), Value(88.0), Value(98.0)})}; invoke(t91706, NM(393), SITE(59665), t91707, uint32_t(1)); }); }), G.WARM2_340, Value((0.85 * num(({ const Value t91708 = L2_43128; ({ const Value t91709[] = {({ const Value t91710[] = {get(i_43124, NM(296), SITE(59666)), Value(e_43144), Value(f3_43155)}; call(G.hash_28, undefined, t91710, uint32_t(3)); }), ({ const Value t91711[] = {get(i_43124, NM(296), SITE(59667)), Value(e_43144), Value((f3_43155 + 4.0))}; call(G.hash_28, undefined, t91711, uint32_t(3)); })}; invoke(t91708, NM(395), SITE(59668), t91709, uint32_t(2)); }); }))))}; invoke(t91704, NM(360), SITE(59669), t91705, uint32_t(3)); }); })}; invoke(t91702, NM(359), SITE(59670), t91703, uint32_t(1)); }); }), Value(false)}; invoke(t91700, NM(129), SITE(59671), t91701, uint32_t(3)); }); });
}
} }
} }
}
}
}
} }
Value doy_43133 = ({ const Value t91712[] = {K_43123}; call(G.doyOf_348, undefined, t91712, uint32_t(1)); }); bool xmas_43134 = (less(doy_43133, Value(328.0), 1) || less(doy_43133, Value(6.0), 0));
for (Walk t91713(listed({Value(6.0), Value(4.0), Value(2.4), Value(1.2)})); t91713.next();) { Value e_43160 = t91713.now();
{
double u_43161 = f6507(e_43160); Value l_43162 = Value(array());
{ double k_43163 = 0.0;
for (; (k_43163 <= 12.0); (k_43163 = (k_43163 + 1.0))) {
(void)({ const Value t91715 = l_43162; ({ const Value t91716[] = {({ double t91717 = ((-W6_43129) + (((2.0 * W6_43129) * k_43163) / 12.0)); f6508(Value(t91717), (8.6 - (1.4 * std::sin(((k_43163 / 12.0) * M_PI)))), Value(u_43161)); })}; invoke(t91715, NM(5), SITE(59672), t91716, uint32_t(1)); }); });
} }
(void)({ const Value t91718 = P14_43126; ({ const Value t91719[] = {listed({l_43162}), get(P14_43126, NM(365), SITE(59673)), Value(0.8)}; invoke(t91718, NM(372), SITE(59674), t91719, uint32_t(3)); }); });
if (xmas_43134) {
{ double k_43164 = 1.0;
for (; (k_43164 < 12.0); (k_43164 = (k_43164 + 1.0))) {
{
(void)({ const Value t91721 = P14_43126; ({ Arr* t91722 = array(4); spread(t91722, element(l_43162, k_43164)); t91722->push(Value(Jmax(1.2, ((0.3 * num(get(P14_43126, NM(361), SITE(59675)))) * (1.0 - u_43161))))); t91722->push(({ Value t91723 = listed({listed({Value(255.0), Value(214.0), Value(140.0)}), listed({Value(255.0), Value(236.0), Value(200.0)}), listed({Value(255.0), Value(190.0), Value(120.0)})}); element(t91723, Jmod(k_43164, 3.0)); })); t91722->push(Value(0.95)); const Value t91722r = invoke(t91721, NM(383), SITE(59676), t91722->a, uint32_t(t91722->n)); keep(t91722); t91722r; }); });
}
} }
}
}
}
if (less(get(get(K_43123, NM(97), SITE(59677)), NM(465), SITE(59678)), Value((-12.0)), 1)) {
{ double e_43165 = 0.0;
for (; (e_43165 < 16.0); (e_43165 = (e_43165 + 1.0))) {
{
double u_43166 = f6507(Value(((6.4 * (1.0 - (e_43165 / 16.0))) + 0.1))); Value v_43167 = ({ const Value t91725[] = {K_43123, Value(0.8), Value(0.3), ({ const Value t91726[] = {Value(e_43165), Value(4.0)}; call(G.hash_28, undefined, t91726, uint32_t(2)); })}; call(G.toFro_347, undefined, t91725, uint32_t(4)); }); const Value t91729 = listOf(f6508(({ double t91728 = (((num(({ const Value t91727[] = {Value(e_43165), get(i_43124, NM(296), SITE(59679))}; call(G.hash_28, undefined, t91727, uint32_t(2)); })) - 0.5) * W6_43129) * 1.7); add(Value(t91728), get(v_43167, NM(0), SITE(59680))); }), 0.0, Value(u_43166))); Value x_43168 = element(t91729, 0.0); Value y_43169 = element(t91729, 1.0); double k_43170 = (1.0 - u_43166); const Value t91732 = listOf(listed({({ const Value t91730 = P14_43126; ({ const Value t91731[] = {x_43168}; invoke(t91730, NM(300), SITE(59681), t91731, uint32_t(1)); }); })})); Value X_43171 = element(t91732, 0.0); double h4_43172 = ((1.72 * k_43170) * num(get(P14_43126, NM(361), SITE(59682))));
for (Walk t91733(listed({Value((-1.0)), Value(1.0)})); t91733.next();) { Value q2_43173 = t91733.now();
{
(void)({ const Value t91734 = c2_43127; invoke(t91734, NM(148), SITE(59683), nullptr, uint32_t(0)); });
(void)({ const Value t91735 = c2_43127; ({ const Value t91736[] = {add(X_43171, Value(((num(q2_43173) * h4_43172) * 0.02))), Value((num(({ const Value t91737 = P14_43126; ({ const Value t91738[] = {y_43169}; invoke(t91737, NM(367), SITE(59684), t91738, uint32_t(1)); }); })) - (h4_43172 * 0.5)))}; invoke(t91735, NM(149), SITE(59685), t91736, uint32_t(2)); }); });
(void)({ const Value t91739 = c2_43127; ({ const Value t91740[] = {add(X_43171, Value(({ double t91742 = (num(q2_43173) * h4_43172); (t91742 * (0.05 + (0.05 * std::fabs(std::sin(({ double t91741 = (num(get(K_43123, NM(90), SITE(59686))) * 2.6); (t91741 + e_43165); })))))); }))), ({ const Value t91743 = P14_43126; ({ const Value t91744[] = {y_43169}; invoke(t91743, NM(367), SITE(59687), t91744, uint32_t(1)); }); })}; invoke(t91739, NM(62), SITE(59688), t91740, uint32_t(2)); }); });
(void)({ const Value t91747 = ({ const Value t91745 = P14_43126; ({ const Value t91746[] = {listed({Value(58.0), Value(60.0), Value(68.0)})}; invoke(t91745, NM(368), SITE(59689), t91746, uint32_t(1)); }); }); set(c2_43127, NM(146), t91747, SITE(59690)); t91747; });
(void)({ const double t91748 = Jmax(0.8, (h4_43172 * 0.085)); set(c2_43127, NM(147), Value(t91748), SITE(59691)); t91748; });
(void)({ const Value t91749 = c2_43127; invoke(t91749, NM(150), SITE(59692), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t91750 = c2_43127; invoke(t91750, NM(148), SITE(59693), nullptr, uint32_t(0)); });
(void)({ const Value t91751 = c2_43127; ({ const Value t91752[] = {X_43171, Value((num(({ const Value t91753 = P14_43126; ({ const Value t91754[] = {y_43169}; invoke(t91753, NM(367), SITE(59694), t91754, uint32_t(1)); }); })) - (h4_43172 * 0.65))), Value((h4_43172 * 0.12)), Value((h4_43172 * 0.2)), Value(0.0), Value(0.0), Value(G.TAU8_338)}; invoke(t91751, NM(170), SITE(59695), t91752, uint32_t(7)); }); });
(void)({ const Value t91758 = ({ const Value t91755 = P14_43126; ({ const Value t91756[] = {({ Value t91757 = listed({listed({Value(150.0), Value(60.0), Value(56.0)}), listed({Value(60.0), Value(84.0), Value(120.0)}), listed({Value(72.0), Value(74.0), Value(78.0)}), listed({Value(190.0), Value(176.0), Value(150.0)}), listed({Value(90.0), Value(116.0), Value(90.0)})}); element(t91757, Jmod(e_43165, 5.0)); })}; invoke(t91755, NM(368), SITE(59696), t91756, uint32_t(1)); }); }); set(c2_43127, NM(49), t91758, SITE(59697)); t91758; });
(void)({ const Value t91759 = c2_43127; invoke(t91759, NM(74), SITE(59698), nullptr, uint32_t(0)); });
(void)({ const Value t91760 = c2_43127; invoke(t91760, NM(148), SITE(59699), nullptr, uint32_t(0)); });
(void)({ const Value t91761 = c2_43127; ({ const Value t91762[] = {X_43171, Value((num(({ const Value t91763 = P14_43126; ({ const Value t91764[] = {y_43169}; invoke(t91763, NM(367), SITE(59700), t91764, uint32_t(1)); }); })) - (h4_43172 * 0.92))), Value((h4_43172 * 0.085)), Value(0.0), Value(G.TAU8_338)}; invoke(t91761, NM(162), SITE(59701), t91762, uint32_t(5)); }); });
(void)({ const Value t91767 = ({ const Value t91765 = P14_43126; ({ const Value t91766[] = {listed({Value(190.0), Value(156.0), Value(132.0)})}; invoke(t91765, NM(368), SITE(59702), t91766, uint32_t(1)); }); }); set(c2_43127, NM(49), t91767, SITE(59703)); t91767; });
(void)({ const Value t91768 = c2_43127; invoke(t91768, NM(74), SITE(59704), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t91769[] = {K_43123, i_43124, Value((num(get(i_43124, NM(298), SITE(59705))) - 1.0)), listed({listed({Value((-5.6)), made(SHAPE(94), {TX(638)})}), listed({Value((-1.0)), made(SHAPE(1162), {Value(1.0), Value((num(get(K_43123, NM(90), SITE(59706))) * 5.0))})}), listed({Value(3.4), made(SHAPE(559), {TX(216)})}), listed({Value(6.0), made(SHAPE(173), {Value((-1.0))})})})}; call(G.people_438, undefined, t91769, uint32_t(4)); });
(void)({ const Value t91770 = P14_43126; ({ const Value t91771[] = {Value(0.0), Value(2.0), Value(12.0), listed({Value(255.0), Value(214.0), Value(160.0)}), Value(0.34)}; invoke(t91770, NM(385), SITE(59707), t91771, uint32_t(5)); }); });
for (Walk t91772(listed({Value((-1.0)), Value(1.0)})); t91772.next();) { Value d_43174 = t91772.now();
{
double a2_43175 = (less(d_43174, Value(0.0), 0) ? ((-W6_43129) - 15.0) : W6_43129);
(void)({ double t91773 = (16.5 + (2.0 * num(d_43174))); double t91774 = double(i32(num(add(get(i_43124, NM(296), SITE(59708)), d_43174))) & i32(1023.0)); f322(P14_43126, a2_43175, 15.0, t91773, t91774, get(P14_43126, NM(361), SITE(59709)), Value(true)); });
(void)({ const Value t91775 = P14_43126; ({ const Value t91776[] = {Value((a2_43175 + 0.5)), Value(0.2), Value(14.0), Value(3.0), ({ const Value t91777 = K_43123; ({ const Value t91778[] = {({ const Value t91779 = K_43123; ({ const Value t91780[] = {({ const Value t91781 = L2_43128; ({ const Value t91782[] = {listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t91781, NM(393), SITE(59710), t91782, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.85 * num(({ const Value t91783 = L2_43128; ({ const Value t91784[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t91783, NM(84), SITE(59711), t91784, uint32_t(4)); }); }))))}; invoke(t91779, NM(360), SITE(59712), t91780, uint32_t(3)); }); })}; invoke(t91777, NM(359), SITE(59713), t91778, uint32_t(1)); }); })}; invoke(t91775, NM(259), SITE(59714), t91776, uint32_t(5)); }); });
(void)({ const Value t91785 = P14_43126; ({ const Value t91786[] = {Value(a2_43175), Value(3.1), Value(15.0), Value(1.3), (less(d_43174, Value(0.0), 0) ? listed({Value(70.0), Value(72.0), Value(78.0)}) : listed({Value(150.0), Value(58.0), Value(52.0)}))}; invoke(t91785, NM(259), SITE(59715), t91786, uint32_t(5)); }); });
(void)({ const Value t91787 = P14_43126; ({ const Value t91788[] = {(less(d_43174, Value(0.0), 0) ? TX(5982) : TX(5983)), Value((a2_43175 + 7.5)), Value(3.34), Value(1.12)}; invoke(t91787, NM(60), SITE(59716), t91788, uint32_t(4)); }); });
}
}
return undefined;
}
// cooling 14083
Value w6628(const Call& c) { (void)c;     Value P14_44000 = c[0]; Value a2_44001 = c[1]; Value w_44002 = c[2]; Value h4_44003 = c[3]; Value s2_44004 = c[4]; Value al_44005 = c[5]; 
Value l_44006 = Value(array()); double n3_44007 = 14.0;
{ double e_44009 = 0.0;
for (; (e_44009 <= n3_44007); (e_44009 = (e_44009 + 1.0))) {
{
double u_44010 = (e_44009 / n3_44007); double q2_44011 = (0.5 * (0.62 + (0.38 * Jpow(((u_44010 - 0.74) / 0.74), 2.0))));
(void)({ const Value t94370 = l_44006; ({ const Value t94371[] = {listed({Value((u_44010 * num(h4_44003))), Value(q2_44011)})}; invoke(t94370, NM(5), SITE(61672), t94371, uint32_t(1)); }); });
}
} }

(void)({ const Value t94372 = P14_44000; ({ const Value t94373[] = {({ Arr* t94374 = array(2); spread(t94374, f6629((-1.0), l_44006, a2_44001, w_44002)); spread(t94374, ({ const Value t94375 = f6629(1.0, l_44006, a2_44001, w_44002); invoke(t94375, NM(160), SITE(61673), nullptr, uint32_t(0)); })); Value{t94374}; }), listed({Value(186.0), Value(184.0), Value(176.0)}), Value(false)}; invoke(t94372, NM(129), SITE(61674), t94373, uint32_t(3)); }); });
(void)({ const Value t94376 = P14_44000; ({ const Value t94377[] = {({ Arr* t94378 = array(2); spread(t94378, f6629(1.0, l_44006, a2_44001, w_44002)); spread(t94378, ({ const Value t94381 = ({ const Value t94379 = f6629(1.0, l_44006, a2_44001, w_44002); ({ const Value t94380[] = {Value(function(w6631, "", 1, {a2_44001}, 2))}; invoke(t94379, NM(41), SITE(61675), t94380, uint32_t(1)); }); }); invoke(t94381, NM(160), SITE(61676), nullptr, uint32_t(0)); })); Value{t94378}; }), Value(0.15)}; invoke(t94376, NM(376), SITE(61677), t94377, uint32_t(2)); }); });
(void)({ const Value t94382 = P14_44000; ({ const Value t94383[] = {listed({f6629((-1.0), l_44006, a2_44001, w_44002), f6629(1.0, l_44006, a2_44001, w_44002), listed({listed({Value((num(a2_44001) - (num(element(element(l_44006, n3_44007), 1.0)) * num(w_44002)))), h4_44003}), listed({add(a2_44001, Value((num(element(element(l_44006, n3_44007), 1.0)) * num(w_44002)))), h4_44003})})})}; invoke(t94382, NM(372), SITE(61678), t94383, uint32_t(1)); }); });
(void)({ const Value t94384 = P14_44000; ({ const Value t94385[] = {a2_44001, add(h4_44003, Value(2.0)), Value((num(w_44002) * 0.24)), Value((num(w_44002) * 0.62)), Value((num(h4_44003) * 1.5)), al_44005, Value(13.0)}; invoke(t94384, NM(386), SITE(61679), t94385, uint32_t(7)); }); });
return undefined;
}
// gasometer 14162
Value w6638(const Call& c) { Globals& G = *now_; (void)c;     Value K_44075 = c[0]; Value i_44076 = c[1]; Value T4_44077 = c[2]; 
Value P14_44078 = f228(K_44075, T4_44077, made(SHAPE(1161), {Value(1.0)})); bool big3_44079 = less(({ const Value t94495 = T4_44077; ({ const Value t94496[] = {Value(1.0)}; invoke(t94495, NM(313), SITE(61742), t94496, uint32_t(1)); }); }), Value(0.6), 0); double w_44080 = (big3_44079 ? 68.0 : 45.0); double h4_44081 = (big3_44079 ? 112.0 : 66.0); Value q2_44082 = listed({Value(148.0), Value(134.0), Value(122.0)});
(void)({ const Value t94497 = P14_44078; ({ const Value t94498[] = {Value(((-w_44080) / 2.0)), Value(0.0), Value(w_44080), Value(h4_44081), q2_44082}; invoke(t94497, NM(381), SITE(61743), t94498, uint32_t(5)); }); });
(void)({ const Value t94499 = P14_44078; ({ const Value t94500[] = {listed({listed({Value(((-w_44080) / 2.0)), Value(h4_44081)}), listed({Value(((-w_44080) * 0.3)), Value((h4_44081 + (w_44080 * 0.07)))}), listed({Value((w_44080 * 0.3)), Value((h4_44081 + (w_44080 * 0.07)))}), listed({Value((w_44080 / 2.0)), Value(h4_44081)})}), listed({Value(120.0), Value(112.0), Value(106.0)})}; invoke(t94499, NM(129), SITE(61744), t94500, uint32_t(2)); }); });
Value l_44083 = Value(array());
{ double e_44084 = 1.0;
for (; (e_44084 < 10.0); (e_44084 = (e_44084 + 1.0))) {
{
double a2_44085 = (((-std::cos(((e_44084 / 10.0) * M_PI))) * w_44080) / 2.0);
(void)({ const Value t94502 = l_44083; ({ const Value t94503[] = {listed({listed({Value(a2_44085), Value(0.0)}), listed({Value(a2_44085), Value(h4_44081)})})}; invoke(t94502, NM(5), SITE(61745), t94503, uint32_t(1)); }); });
}
} }
{ double e_44086 = 1.0;
for (; (e_44086 < 8.0); (e_44086 = (e_44086 + 1.0))) {
(void)({ const Value t94505 = l_44083; ({ const Value t94506[] = {listed({listed({Value(((-w_44080) / 2.0)), Value(((h4_44081 * e_44086) / 8.0))}), listed({Value((w_44080 / 2.0)), Value(((h4_44081 * e_44086) / 8.0))})})}; invoke(t94505, NM(5), SITE(61746), t94506, uint32_t(1)); }); });
} }
(void)({ const Value t94507 = P14_44078; ({ const Value t94508[] = {l_44083, ({ const Value t94509 = K_44075; ({ const Value t94510[] = {({ const Value t94511 = K_44075; ({ const Value t94512[] = {get(get(K_44075, NM(97), SITE(61747)), NM(287), SITE(61748)), G.BLACK2_341, Value(0.4)}; invoke(t94511, NM(360), SITE(61749), t94512, uint32_t(3)); }); }), Value(0.32)}; invoke(t94509, NM(359), SITE(61750), t94510, uint32_t(2)); }); }), Value(0.7)}; invoke(t94507, NM(372), SITE(61751), t94508, uint32_t(3)); }); });
(void)({ const Value t94513 = P14_44078; ({ const Value t94514[] = {Value(((w_44080 / 2.0) + 3.0)), Value(0.0), Value(20.0), Value(9.0), G.BRICK_342}; invoke(t94513, NM(259), SITE(61752), t94514, uint32_t(5)); }); });
(void)({ const Value t94515 = P14_44078; ({ const Value t94516[] = {Value(((w_44080 / 2.0) + 5.0)), Value(2.0), Value(4.0), Value(1.0), Value(4.4), Value(0.0), Value(2.4), Value(4.0), get(i_44076, NM(296), SITE(61753))}; invoke(t94515, NM(380), SITE(61754), t94516, uint32_t(9)); }); });
{ double e_44087 = 0.0;
for (; (e_44087 < 9.0); (e_44087 = (e_44087 + 1.0))) {
(void)({ const Value t94518 = P14_44078; ({ const Value t94519[] = {Value((((e_44087 - 4.0) * w_44080) / 9.0)), Value((h4_44081 + (w_44080 * 0.05))), Value(1.4), listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.8), Value((0.2 + (e_44087 * 0.02)))}; invoke(t94518, NM(383), SITE(61755), t94519, uint32_t(6)); }); });
} }
(void)({ const Value t94520 = P14_44078; ({ const Value t94521[] = {Value(0.0), Value((h4_44081 + 8.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t94520, NM(383), SITE(61756), t94521, uint32_t(5)); }); });
return undefined;
}
// spa 14995
Value w6688(const Call& c) { Globals& G = *now_; (void)c;     Value K_44560 = c[0]; Value i_44561 = c[1]; Value T4_44562 = c[2]; 
double n3_44563 = 4.0;
{
Value G14_44564 = f228(K_44560, T4_44562, undefined);
(void)({ const Value t96004 = G14_44564; ({ const Value t96005[] = {listed({listed({Value((-58.0)), Value((-7.0))}), listed({Value((-47.0)), Value(1.1)}), listed({Value(45.0), Value(1.1)}), listed({Value(56.0), Value((-7.0))})}), ({ const Value t96006 = K_44560; ({ const Value t96007[] = {get(K_44560, NM(479), SITE(62635))}; invoke(t96006, NM(359), SITE(62636), t96007, uint32_t(1)); }); })}; invoke(t96004, NM(129), SITE(62637), t96005, uint32_t(2)); }); });
(void)({ const Value t96008 = G14_44564; ({ const Value t96009[] = {listed({listed({listed({Value((-47.0)), Value(1.1)}), listed({Value(45.0), Value(1.1)})})}), listed({Value(206.0), Value(202.0), Value(190.0)}), Value(1.6)}; invoke(t96008, NM(372), SITE(62638), t96009, uint32_t(3)); }); });
}
{ double e_44565 = 0.0;
for (; (e_44565 < n3_44563); (e_44565 = (e_44565 + 1.0))) {
{
Value P14_44566 = f228(K_44560, T4_44562, made(SHAPE(1189), {Value(((e_44565 - (n3_44563 / 2.0)) * 19.0)), Value(1.0)})); Value s2_44567 = ({ Value t96011 = get(i_44561, NM(296), SITE(62639)); add(t96011, Value((e_44565 * 11.0))); }); double h4_44568 = (truthy(Jmod(e_44565, 2.0)) ? 9.6 : 12.6); double w_44569 = 15.4; double f3_44570 = (truthy(Jmod(e_44565, 2.0)) ? 3.0 : 4.0); Value wall4_44571 = ({ Value t96013 = listed({listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(214.0), Value(224.0), Value(226.0)})}); element(t96013, double(i32((num(({ const Value t96012[] = {s2_44567, Value(1.0)}; call(G.hash_28, undefined, t96012, uint32_t(2)); })) * 3.0)) | i32(0.0))); }); Value ro_44572 = ({ Value t96015 = listed({listed({Value(142.0), Value(78.0), Value(60.0)}), listed({Value(92.0), Value(98.0), Value(104.0)})}); element(t96015, double(i32((num(({ const Value t96014[] = {s2_44567, Value(2.0)}; call(G.hash_28, undefined, t96014, uint32_t(2)); })) * 2.0)) | i32(0.0))); });
(void)({ const Value t96016 = P14_44566; ({ const Value t96017[] = {Value(0.0), Value((-0.3)), Value(w_44569), Value(h4_44568), Value(4.0), wall4_44571, ro_44572, Value(3.0)}; invoke(t96016, NM(169), SITE(62640), t96017, uint32_t(8)); }); });
(void)({ const Value t96018 = P14_44566; ({ const Value t96019[] = {Value(1.2), Value(1.0), Value(6.0), Value(f3_44570), Value(2.4), Value(3.0), Value(1.2), Value(1.8), s2_44567}; invoke(t96018, NM(380), SITE(62641), t96019, uint32_t(9)); }); });
double a2_44573 = 4.2; Value l_44574 = Value(array());
(void)({ const Value t96020 = P14_44566; ({ const Value t96021[] = {Value(a2_44573), Value(0.0), Value(7.0), Value(h4_44568), listed({Value(238.0), Value(237.0), Value(231.0)})}; invoke(t96020, NM(259), SITE(62642), t96021, uint32_t(5)); }); });
{ double q2_44575 = 0.0;
for (; (q2_44575 < f3_44570); (q2_44575 = (q2_44575 + 1.0))) {
{
(void)({ const Value t96023 = P14_44566; ({ const Value t96024[] = {Value((a2_44573 + 0.6)), Value((0.9 + (q2_44575 * 3.0))), Value(3.0), Value(1.0), Value(2.1), Value(0.0), Value(1.6), Value(1.8), add(s2_44567, Value(q2_44575))}; invoke(t96023, NM(380), SITE(62643), t96024, uint32_t(9)); }); });
(void)({ const Value t96025 = l_44574; ({ const Value t96026[] = {listed({listed({Value(a2_44573), Value((0.6 + (q2_44575 * 3.0)))}), listed({Value((a2_44573 + 7.0)), Value((0.6 + (q2_44575 * 3.0)))})}), listed({listed({Value(a2_44573), Value((2.9 + (q2_44575 * 3.0)))}), listed({Value((a2_44573 + 1.1)), Value((2.4 + (q2_44575 * 3.0)))}), listed({Value((a2_44573 + 2.2)), Value((2.9 + (q2_44575 * 3.0)))}), listed({Value((a2_44573 + 3.4)), Value((2.4 + (q2_44575 * 3.0)))}), listed({Value((a2_44573 + 4.6)), Value((2.9 + (q2_44575 * 3.0)))}), listed({Value((a2_44573 + 5.8)), Value((2.4 + (q2_44575 * 3.0)))}), listed({Value((a2_44573 + 7.0)), Value((2.9 + (q2_44575 * 3.0)))})})}; invoke(t96025, NM(5), SITE(62644), t96026, uint32_t(2)); }); });
}
} }
if (less(get(T4_44562, NM(361), SITE(62645)), Value(1.4), 1)) {
(void)({ const Value t96027 = P14_44566; ({ const Value t96028[] = {l_44574, ({ const Value t96029 = K_44560; ({ const Value t96030[] = {({ const Value t96031 = K_44560; ({ const Value t96032[] = {({ const Value t96033 = get(K_44560, NM(97), SITE(62646)); ({ const Value t96034[] = {listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t96033, NM(393), SITE(62647), t96034, uint32_t(1)); }); }), get(get(K_44560, NM(97), SITE(62648)), NM(287), SITE(62649)), Value(0.3)}; invoke(t96031, NM(360), SITE(62650), t96032, uint32_t(3)); }); })}; invoke(t96029, NM(359), SITE(62651), t96030, uint32_t(1)); }); }), Value(0.8)}; invoke(t96027, NM(372), SITE(62652), t96028, uint32_t(3)); }); });
}
if (less(({ const Value t96035[] = {s2_44567, Value(3.0)}; call(G.hash_28, undefined, t96035, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t96036 = P14_44566; ({ const Value t96037[] = {Value((w_44569 - 3.8)), Value(0.0), Value(4.0), Value((h4_44568 + 2.0)), wall4_44571}; invoke(t96036, NM(381), SITE(62653), t96037, uint32_t(5)); }); });
(void)({ const Value t96038 = P14_44566; ({ const Value t96039[] = {listed({listed({Value((w_44569 - 4.4)), Value((h4_44568 + 2.0))}), listed({Value((w_44569 - 1.8)), Value((h4_44568 + 8.0))}), listed({Value((w_44569 + 0.8)), Value((h4_44568 + 2.0))})}), ({ const Value t96040 = P14_44566; ({ const Value t96041[] = {ro_44572}; invoke(t96040, NM(375), SITE(62654), t96041, uint32_t(1)); }); })}; invoke(t96038, NM(129), SITE(62655), t96039, uint32_t(2)); }); });
}
} else {
(void)({ const Value t96042 = P14_44566; ({ const Value t96043[] = {Value((a2_44573 - 0.4)), Value((h4_44568 - 0.2)), Value(7.8), Value(0.6), Value(4.0), listed({Value(238.0), Value(237.0), Value(231.0)}), ro_44572, Value(0.4)}; invoke(t96042, NM(379), SITE(62656), t96043, uint32_t(8)); }); });
}
if (less(get(T4_44562, NM(361), SITE(62657)), Value(1.8), 1)) {
(void)({ const Value t96044 = P14_44566; ({ const Value t96045[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-2.6)), Value(1.3)}), listed({Value((-0.6)), Value(1.3)}), listed({Value((-0.4)), Value(0.0)})}), listed({Value(84.0), Value(112.0), Value(66.0)})}; invoke(t96044, NM(129), SITE(62658), t96045, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// logistics 15088
Value w6693(const Call& c) { Globals& G = *now_; (void)c;     Value K_44604 = c[0]; Value i_44605 = c[1]; Value T4_44606 = c[2]; 
Value P14_44607 = f228(K_44604, T4_44606, made(SHAPE(1161), {Value(1.0)})); double W6_44608 = 96.0; Value q2_44609 = ({ Value t96157 = listed({listed({Value(186.0), Value(190.0), Value(190.0)}), listed({Value(150.0), Value(164.0), Value(172.0)}), listed({Value(204.0), Value(200.0), Value(190.0)})}); element(t96157, double(i32((num(({ const Value t96155 = T4_44606; ({ const Value t96156[] = {Value(1.0)}; invoke(t96155, NM(313), SITE(62725), t96156, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t96158 = P14_44607; ({ const Value t96159[] = {Value((-W6_44608)), Value((-0.4)), Value((W6_44608 * 2.0)), Value(12.6), q2_44609}; invoke(t96158, NM(259), SITE(62726), t96159, uint32_t(5)); }); });
(void)({ const Value t96160 = P14_44607; ({ const Value t96161[] = {Value((-W6_44608)), Value(10.4), Value((W6_44608 * 2.0)), Value(1.8), ({ Value t96164 = listed({listed({Value(44.0), Value(88.0), Value(130.0)}), listed({Value(160.0), Value(58.0), Value(46.0)}), listed({Value(64.0), Value(110.0), Value(82.0)})}); element(t96164, double(i32((num(({ const Value t96162 = T4_44606; ({ const Value t96163[] = {Value(2.0)}; invoke(t96162, NM(313), SITE(62727), t96163, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t96160, NM(259), SITE(62728), t96161, uint32_t(6)); }); });
(void)({ const Value t96165 = P14_44607; ({ const Value t96166[] = {({ const Value t96167 = global(NM(319), SITE(62729)); ({ const Value t96168[] = {made(SHAPE(14), {Value(23.0)}), Value(function(w6694, "", 2, {Value(W6_44608)}, 2))}; invoke(t96167, NM(320), SITE(62730), t96168, uint32_t(2)); }); }), ({ const Value t96169 = K_44604; ({ const Value t96170[] = {G.BLACK2_341, Value(0.12)}; invoke(t96169, NM(359), SITE(62731), t96170, uint32_t(2)); }); }), Value(0.6)}; invoke(t96165, NM(372), SITE(62732), t96166, uint32_t(3)); }); });
(void)({ const Value t96171 = P14_44607; ({ const Value t96172[] = {Value((W6_44608 - 24.0)), Value(0.0), Value(24.0), Value(15.0), listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t96171, NM(259), SITE(62733), t96172, uint32_t(5)); }); });
(void)({ const Value t96173 = P14_44607; ({ const Value t96174[] = {Value((W6_44608 - 22.0)), Value(2.0), Value(6.0), Value(4.0), Value(3.6), Value(3.2), Value(2.6), Value(1.8), get(i_44605, NM(296), SITE(62734))}; invoke(t96173, NM(380), SITE(62735), t96174, uint32_t(9)); }); });
{ double e_44613 = 0.0;
for (; (e_44613 < 17.0); (e_44613 = (e_44613 + 1.0))) {
{
double a2_44614 = (((-W6_44608) + 5.0) + (e_44613 * 9.6)); Value open10_44615 = ({ const Value t96176 = T4_44606; ({ const Value t96177[] = {Value(3.0), Value(e_44613)}; invoke(t96176, NM(313), SITE(62736), t96177, uint32_t(2)); }); });
(void)({ const Value t96178 = P14_44607; ({ const Value t96179[] = {Value(a2_44614), Value(0.9), Value(3.4), Value(3.4), (less(open10_44615, Value(0.5), 0) ? listed({Value(70.0), Value(76.0), Value(80.0)}) : listed({Value(214.0), Value(214.0), Value(206.0)}))}; invoke(t96178, NM(259), SITE(62737), t96179, uint32_t(5)); }); });
if (less(({ const Value t96180 = T4_44606; ({ const Value t96181[] = {Value(4.0), Value(e_44613)}; invoke(t96180, NM(313), SITE(62738), t96181, uint32_t(2)); }); }), Value(0.55), 0)) {
{
(void)({ const Value t96182 = P14_44607; ({ const Value t96183[] = {Value((a2_44614 - 0.2)), Value(1.0), Value(3.6), Value(3.2), ({ Value t96186 = listed({listed({Value(208.0), Value(206.0), Value(198.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(66.0), Value(52.0)}), listed({Value(92.0), Value(122.0), Value(90.0)})}); element(t96186, double(i32((num(({ const Value t96184 = T4_44606; ({ const Value t96185[] = {Value(5.0), Value(e_44613)}; invoke(t96184, NM(313), SITE(62739), t96185, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t96182, NM(259), SITE(62740), t96183, uint32_t(5)); }); });
(void)({ const Value t96187 = P14_44607; ({ const Value t96188[] = {listed({listed({listed({Value((a2_44614 + 0.4)), Value(0.1)}), listed({Value((a2_44614 + 0.4)), Value(1.0)})}), listed({listed({Value((a2_44614 + 3.0)), Value(0.1)}), listed({Value((a2_44614 + 3.0)), Value(1.0)})})}), get(P14_44607, NM(365), SITE(62741)), Value(1.0)}; invoke(t96187, NM(372), SITE(62742), t96188, uint32_t(3)); }); });
}
}
(void)({ const Value t96189 = P14_44607; ({ const Value t96190[] = {Value((a2_44614 + 1.7)), Value(5.2), Value(1.6), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.9)}; invoke(t96189, NM(383), SITE(62743), t96190, uint32_t(5)); }); });
}
} }
Value x_44610 = ({ const Value t96191[] = {K_44604, Value(70.0), Value(3.0), Value((num(({ const Value t96192 = T4_44606; ({ const Value t96193[] = {Value(6.0)}; invoke(t96192, NM(313), SITE(62744), t96193, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_347, undefined, t96191, uint32_t(4)); });
(void)({ const Value t96194 = P14_44607; ({ const Value t96195[] = {Value((num(get(x_44610, NM(0), SITE(62745))) - 6.0)), Value(1.0), Value(12.0), Value(2.9), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t96194, NM(259), SITE(62746), t96195, uint32_t(5)); }); });
(void)({ const Value t96196 = P14_44607; ({ const Value t96197[] = {(less(get(x_44610, NM(121), SITE(62749)), Value(0.0), 1) ? add(get(x_44610, NM(0), SITE(62747)), Value(6.3)) : Value((num(get(x_44610, NM(0), SITE(62748))) - 8.5))), Value(0.6), Value(2.2), Value(2.7), listed({Value(58.0), Value(92.0), Value(128.0)})}; invoke(t96196, NM(259), SITE(62750), t96197, uint32_t(5)); }); });
return undefined;
}
// signpost 16956
Value w6849(const Call& c) { Globals& G = *now_; (void)c;     Value K_45422 = c[0]; Value q2_45423 = c[1]; Value T4_45424 = c[2]; 
Value P14_45425 = f228(K_45422, T4_45424, undefined);
(void)({ const Value t98102 = P14_45425; ({ const Value t98103[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(2.2)}; invoke(t98102, NM(372), SITE(63934), t98103, uint32_t(3)); }); });
for (Walk t98104(listed({listed({Value(2.5), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t98104.next();) { const Value t98105 = listOf(t98104.now()); Value b_45426 = element(t98105, 0.0); Value d_45427 = element(t98105, 1.0);
(void)({ const Value t98106 = P14_45425; ({ const Value t98107[] = {(less(d_45427, Value(0.0), 1) ? listed({listed({Value(0.1), b_45426}), listed({Value(1.4), b_45426}), listed({Value(1.7), add(b_45426, Value(0.16))}), listed({Value(1.4), add(b_45426, Value(0.32))}), listed({Value(0.1), add(b_45426, Value(0.32))})}) : listed({listed({Value((-0.1)), b_45426}), listed({Value((-1.4)), b_45426}), listed({Value((-1.7)), add(b_45426, Value(0.16))}), listed({Value((-1.4)), add(b_45426, Value(0.32))}), listed({Value((-0.1)), add(b_45426, Value(0.32))})})), listed({Value(214.0), Value(178.0), Value(66.0)})}; invoke(t98106, NM(129), SITE(63935), t98107, uint32_t(2)); }); });
}
if (truthy(({ const Value t98108[] = {K_45422}; call(G.out_539, undefined, t98108, uint32_t(1)); }))) {
{
(void)({ const Value t98109[] = {K_45422, q2_45423, Value(1.9), made(SHAPE(1218), {TX(228), Value((-1.0)), Value(2.0), TX(6108), TX(114)})}; call(G.one2_541, undefined, t98109, uint32_t(4)); });
(void)({ const Value t98110[] = {K_45422, q2_45423, Value(2.8), made(SHAPE(1219), {TX(634), Value((-1.0)), TX(208), TX(6066)}), Value(1.0)}; call(G.one2_541, undefined, t98110, uint32_t(5)); });
}
}
return undefined;
}
// wait 20094
Value w6999(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_46016 = c[0]; 
return Value((3600.0 * num(({ Value t99630 = get(q2_46016, NM(1589), SITE(65023)); add(t99630, Value(({ double t99629 = ({ Value t99627 = get(q2_46016, NM(426), SITE(65024)); (num(t99627) - num(get(q2_46016, NM(1589), SITE(65025)))); }); (t99629 * (-std::log((1.0 - (0.985 * num(({ const Value t99628 = self; invoke(t99628, NM(1282), SITE(65026), nullptr, uint32_t(0)); }))))))); }))); }))));
}
// function 20400
Value w7033(const Call& c) { (void)c;     Value q2_46201 = c[0]; 
return get(q2_46201, NM(1), SITE(65588));
}
// night 21905
Value w7172(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t102264 = c[0]; if (t102264.undef()) t102264 = Value(21.0); Value t_46972 = t102264; 
double h4_46973 = Jmod(num(add(t_46972, Value(24.0))), 24.0);
return ((h4_46973 > 12.0) ? ((h4_46973 < 21.0) ? Value(0.7) : ({ const Value t102265[] = {Value(0.7), Value(0.5), ({ const Value t102266[] = {Value(((h4_46973 - 21.0) / 3.0)), Value(0.0), Value(1.0)}; call(G.clamp_24, undefined, t102266, uint32_t(3)); })}; call(G.mix_25, undefined, t102265, uint32_t(3)); })) : ((h4_46973 < 1.0) ? ({ const Value t102267[] = {Value(0.5), Value(0.45), Value(h4_46973)}; call(G.mix_25, undefined, t102267, uint32_t(3)); }) : ((h4_46973 < 4.0) ? Value(0.45) : ({ const Value t102268[] = {Value(0.45), Value(0.75), ({ const Value t102269[] = {Value(((h4_46973 - 4.0) / 2.0)), Value(0.0), Value(1.0)}; call(G.clamp_24, undefined, t102269, uint32_t(3)); })}; call(G.mix_25, undefined, t102268, uint32_t(3)); }))));
}
// P5 24815
Value w7221(const Call& c) { Globals& G = *now_; (void)c;     Value s2_47398 = c[0]; 
return (G.DOM4_770 ? ({ const Value t103498[] = {s2_47398}; construct(global(NM(485), SITE(69249)), t103498, uint32_t(1)); }) : s2_47398);
}
// function 26494
Value w7335(const Call& c) { (void)c;     const Value t104356 = listOf(c[0]); Value x_47839 = element(t104356, 0.0); Value z_47840 = element(t104356, 1.0); 
return listed({x_47839, z_47840, Value(true)});
}
// step 27352
Value w7386(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_47999 = c[0]; 
(void)({ const Value t105063 = get(st4_47999, NM(916), SITE(70361)); set(self, NM(916), t105063, SITE(70362)); t105063; });
Value f3_48000 = get(st4_47999, NM(556), SITE(70363)); Value i_48001 = ({ Value t105065; t105065 = ({ const Value t105066 = f3_48000; if (t105066.none()) goto L105064; get(t105066, NM(635), SITE(70364)); }); L105064: t105065; }); Value dt_48002 = ({ const Value t105067[] = {Value(({ Value t105069 = get(st4_47999, NM(90), SITE(70365)); (num(t105069) - num(({ const Value t105068 = get(self, NM(90), SITE(70366)); !t105068.none() ? t105068 : get(st4_47999, NM(90), SITE(70367)); }))); })), Value(0.0), Value(0.5)}; call(G.clamp_24, undefined, t105067, uint32_t(3)); });
(void)({ const Value t105070 = get(st4_47999, NM(90), SITE(70368)); set(self, NM(90), t105070, SITE(70369)); t105070; });
if ((!truthy(i_48001) || (std::fabs(({ Value t105071 = get(st4_47999, NM(283), SITE(70370)); (num(t105071) - num(get(i_48001, NM(283), SITE(70371)))); })) > 420.0))) {
{
(void)({ const double t105072 = 0.0; set(get(self, NM(330), SITE(70372)), NM(7), Value(t105072), SITE(70373)); t105072; });
(void)({ const Value t105073 = null; set(self, NM(302), t105073, SITE(70374)); t105073; });
(void)({ const double t105074 = 0.0; set(self, NM(84), Value(t105074), SITE(70375)); t105074; });
return undefined;
}
}
if (!equal(i_48001, get(self, NM(302), SITE(70376)))) {
{
(void)({ const Value t105075 = i_48001; set(self, NM(302), t105075, SITE(70377)); t105075; });
(void)({ const double t105076 = 0.0; set(get(self, NM(330), SITE(70378)), NM(7), Value(t105076), SITE(70379)); t105076; });
(void)({ const double t105077 = 0.0; set(self, NM(84), Value(t105077), SITE(70380)); t105077; });
(void)({ const double t105078 = 0.0; set(self, NM(609), Value(t105078), SITE(70381)); t105078; });
(void)({ const double t105079 = Jmod(std::floor(num(get(st4_47999, NM(90), SITE(70382)))), 9973.0); set(self, NM(304), Value(t105079), SITE(70383)); t105079; });
(void)({ const Value t105082 = ({ Value t105080 = get(i_48001, NM(9), SITE(70384)); Value t105081 = get(i_48001, NM(283), SITE(70385)); f697(t105080, t105081, get(get(get(self, NM(32), SITE(70386)), NM(287), SITE(70387)), NM(1), SITE(70388))); }); set(self, NM(732), t105082, SITE(70389)); t105082; });
if (equal(get(i_48001, NM(9), SITE(70390)), TX(18))) {
(void)({ const Value t105083 = self; invoke(t105083, NM(2265), SITE(70391), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t105085 = ({ const Value t105084 = get(f3_48000, NM(859), SITE(70392)); !t105084.none() ? t105084 : Value((-1.0)); }); set(self, NM(859), t105085, SITE(70393)); t105085; });
(void)({ const Value t105089 = (less(get(st4_47999, NM(829), SITE(70399)), Value(0.8), 1) ? made(SHAPE(1292), {get(st4_47999, NM(283), SITE(70394)), get(st4_47999, NM(829), SITE(70395)), ({ const Value t105086 = get(st4_47999, NM(11), SITE(70396)); truthy(t105086) ? t105086 : Value(4.5); }), Value(1.9), ({ const Value t105087 = get(st4_47999, NM(321), SITE(70397)); truthy(t105087) ? t105087 : Value(0.0); }), ({ const Value t105088 = get(st4_47999, NM(828), SITE(70398)); truthy(t105088) ? t105088 : Value(0.0); }), Value(true)}) : null); set(self, NM(824), t105089, SITE(70400)); t105089; });
if (truthy(get(self, NM(824), SITE(70401)))) {
(void)({ Value t105098 = get(self, NM(824), SITE(70413)); ({ const Value t105097 = ({ const Value t105090[] = {get(st4_47999, NM(283), SITE(70402)), get(st4_47999, NM(829), SITE(70403)), get(get(self, NM(824), SITE(70404)), NM(11), SITE(70405)), Value(1.9), ({ Value t105096 = get(get(self, NM(824), SITE(70406)), NM(828), SITE(70407)); add(t105096, ({ const Value t105091[] = {Value(({ Value t105092 = get(st4_47999, NM(283), SITE(70408)); (num(t105092) - num(get(i_48001, NM(283), SITE(70409)))); })), Value(({ Value t105095 = get(st4_47999, NM(829), SITE(70410)); (num(t105095) / Jmax(0.05, num(({ const Value t105093[] = {Value(({ Value t105094 = get(st4_47999, NM(283), SITE(70411)); (num(t105094) - num(get(i_48001, NM(283), SITE(70412)))); }))}; call(G.slip_571, undefined, t105093, uint32_t(1)); })))); }))}; call(G.slope_848, undefined, t105091, uint32_t(2)); })); })}; call(G.box3_851, undefined, t105090, uint32_t(5)); }); set(t105098, NM(259), t105097, SITE(70414)); t105097; }); });
}
if (truthy(get(st4_47999, NM(309), SITE(70415)))) {
{
(void)({ const Value t105099 = self; const Value t105101 = get(t105099, NM(84), SITE(70416)); const Value t105102 = add(t105101, dt_48002); set(t105099, NM(84), t105102, SITE(70417)); t105102; });
if (!truthy(get(self, NM(609), SITE(70418)))) {
(void)({ const double t105104 = (4.0 + (5.0 * num(({ const Value t105103 = self; invoke(t105103, NM(313), SITE(70419), nullptr, uint32_t(0)); })))); set(self, NM(609), Value(t105104), SITE(70420)); t105104; });
}
Value here3_48004 = lengthOf(({ const Value t105105 = get(self, NM(330), SITE(70421)); ({ const Value t105106[] = {Value(function(w7387, "", 1, {}, 2))}; invoke(t105105, NM(4), SITE(70422), t105106, uint32_t(1)); }); }), SITE(70423));
(void)({ const bool t105109 = (({ Value t105107 = get(self, NM(84), SITE(70424)); less(t105107, get(self, NM(609), SITE(70425)), 1); }) && less(here3_48004, ({ const Value t105108 = get(self, NM(938), SITE(70426)); truthy(t105108) ? t105108 : Value(5.0); }), 0)); set(self, NM(2523), Value(t105109), SITE(70427)); t105109; });
if (truthy(({ const Value t105110 = get(self, NM(2523), SITE(70428)); !truthy(t105110) ? t105110 : Value(!truthy(get(self, NM(2242), SITE(70429)))); }))) {
{
(void)({ const bool t105111 = false; set(self, NM(2523), Value(t105111), SITE(70430)); t105111; });
(void)({ const Value t105116 = ({ Value t105115 = get(self, NM(84), SITE(70431)); add(t105115, Value(({ double t105114 = (11.0 + (26.0 * Jpow(num(({ const Value t105112 = self; invoke(t105112, NM(313), SITE(70432), nullptr, uint32_t(0)); })), 2.0))); (t105114 * num(({ const Value t105113 = get(self, NM(637), SITE(70433)); truthy(t105113) ? t105113 : Value(1.0); }))); }))); }); set(self, NM(609), t105116, SITE(70434)); t105116; });
(void)({ const Value t105117 = self; invoke(t105117, NM(2618), SITE(70435), nullptr, uint32_t(0)); });
}
}
}
}
Value walkers4_48003 = ({ const Value t105123 = ({ const Value t105122 = ({ Value t105119; t105119 = ({ const Value t105120 = self; const Value t105121 = get(t105120, NM(312), SITE(70436)); if (t105121.none()) goto L105118; call(t105121, t105120, nullptr, uint32_t(0)); }); L105118: t105119; }); truthy(t105122) ? t105122 : Value(array()); }); ({ const Value t105124[] = {Value(function(w7388, "", 1, {}, 2))}; invoke(t105123, NM(41), SITE(70437), t105124, uint32_t(1)); }); });
for (Walk t105125(get(self, NM(330), SITE(70438))); t105125.next();) { Value g_48007 = t105125.now();
(void)({ const Value t105127 = ({ const Value t105126[] = {g_48007, get(i_48001, NM(283), SITE(70439))}; call(G.bodyOf2_864, undefined, t105126, uint32_t(2)); }); set(g_48007, NM(259), t105127, SITE(70440)); t105127; });
}
{ double q2_48008 = 0.0; double n3_48009 = Jmax(1.0, std::ceil((num(dt_48002) / 0.12)));
for (; (q2_48008 < n3_48009); (q2_48008 = (q2_48008 + 1.0))) {
{ double q3_48010 = (num(lengthOf(get(self, NM(330), SITE(70441)), SITE(70442))) - 1.0);
for (; (q3_48010 >= 0.0); (q3_48010 = (q3_48010 - 1.0))) {
(void)({ const Value t105130 = self; ({ const Value t105131[] = {({ Value t105132 = get(self, NM(330), SITE(70443)); element(t105132, q3_48010); }), i_48001, st4_47999, f3_48000, Value((num(dt_48002) / n3_48009)), Value(q3_48010), walkers4_48003}; invoke(t105130, NM(2424), SITE(70444), t105131, uint32_t(7)); }); });
} }
} }
return undefined;
}
// beside4 27419
Value w7402(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value len_48029 = c.fn->held_()[0]; const Value l_48035 = c.fn->held_()[1];  Value x_48050 = c[0]; 
return ({ const Value t105250 = get(self, NM(330), SITE(70558)); ({ const Value t105251[] = {Value(function(w7403, "", 1, {x_48050, len_48029, l_48035}, 2))}; invoke(t105250, NM(8), SITE(70559), t105251, uint32_t(1)); }); });
}
// function 27431
Value w7407(const Call& c) { (void)c;     Value g2_48070 = c[0]; 
return Value(equal(get(g2_48070, NM(632), SITE(70625)), TX(943)));
}
// picnic 28224
Value w7463(const Call& c) { (void)c;     Value t106253 = c[0]; if (t106253.undef()) t106253 = Value(object()); Value o_48294 = t106253; 
return Value(function(w7464, "", 1, {o_48294}, 0));
}
// follow 34391
Value w7669(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_48899 = c[0]; Value dt_48900 = c[1]; 
Value o_48901 = get(a2_48899, NM(933), SITE(73842)); Value L2_48902 = get(self, NM(848), SITE(73843));
if (truthy(get(o_48901, NM(905), SITE(73844)))) {
{
(void)({ const bool t109375 = true; set(a2_48899, NM(905), Value(t109375), SITE(73845)); t109375; });
return undefined;
}
}
(void)({ const Value t109376 = get(o_48901, NM(928), SITE(73846)); set(a2_48899, NM(928), t109376, SITE(73847)); t109376; });
(void)({ const Value t109377 = get(o_48901, NM(546), SITE(73848)); set(a2_48899, NM(546), t109377, SITE(73849)); t109377; });
if (truthy(get(o_48901, NM(928), SITE(73850)))) {
{
(void)({ const Value t109378 = get(o_48901, NM(0), SITE(73851)); set(a2_48899, NM(0), t109378, SITE(73852)); t109378; });
(void)({ const Value t109379 = get(o_48901, NM(298), SITE(73853)); set(a2_48899, NM(298), t109379, SITE(73854)); t109379; });
return undefined;
}
}
if (truthy(get(a2_48899, NM(900), SITE(73855)))) {
return undefined;
}
const Value t109381 = listOf(({ const Value t109380 = f1397(a2_48899); truthy(t109380) ? t109380 : listed({Value(0.3), Value(0.1)}); })); Value w_48903 = element(t109381, 0.0); Value h4_48904 = element(t109381, 1.0); double far6_48905 = ({ double t109386 = Jsign(num(({ const Value t109382 = get(a2_48899, NM(915), SITE(73856)); truthy(t109382) ? t109382 : Value(1.0); }))); (t109386 * num(({ const Value t109383[] = {({ const Value t109384[] = {({ const Value t109385 = get(a2_48899, NM(915), SITE(73857)); truthy(t109385) ? t109385 : Value(1.0); })}; call(G.abs7_998, undefined, t109384, uint32_t(1)); }), add(w_48903, Value(0.32))}; call(G.max8_997, undefined, t109383, uint32_t(2)); }))); });
Value X_48906 = ({ Value t109387 = get(o_48901, NM(0), SITE(73858)); add(t109387, Value((num((truthy(get(a2_48899, NM(934), SITE(73861))) ? Value((-num(get(o_48901, NM(121), SITE(73859))))) : get(o_48901, NM(121), SITE(73860)))) * far6_48905))); }); Value Z5_48907 = ({ const Value t109388[] = {({ const Value t109389[] = {Value(9.9), get(o_48901, NM(298), SITE(73862))}; call(G.min8_996, undefined, t109389, uint32_t(2)); }), Value(((num(get(o_48901, NM(298), SITE(73863))) - 0.24) - num(h4_48904)))}; call(G.max8_997, undefined, t109388, uint32_t(2)); });

if (truthy(({ const bool t109391 = (!truthy(get(L2_48902, NM(518), SITE(73864))) && !truthy(get(o_48901, NM(546), SITE(73865)))); !t109391 ? Value(t109391) : ({ Value t109390 = X_48906; f7670(t109390, Z5_48907, L2_48902, a2_48899, w_48903, h4_48904); }); }))) {
{
for (Walk t109392(listed({listed({Value(0.0), Value((-0.4))}), listed({Value(0.0), Value((-0.75))}), listed({Value(((-2.0) * ({ Value t109394 = X_48906; (num(t109394) - num(get(o_48901, NM(0), SITE(73866)))); }))), Value((-0.1))}), listed({Value(((-2.0) * ({ Value t109395 = X_48906; (num(t109395) - num(get(o_48901, NM(0), SITE(73867)))); }))), Value((-0.5))}), listed({Value(0.0), Value(0.5)})})); t109392.next();) { const Value t109393 = listOf(t109392.now()); Value u_48915 = element(t109393, 0.0); Value v_48916 = element(t109393, 1.0);
if ((less(add(Z5_48907, v_48916), Value(9.7), 1) && !truthy(({ Value t109396 = add(X_48906, u_48915); f7670(t109396, add(Z5_48907, v_48916), L2_48902, a2_48899, w_48903, h4_48904); })))) {
{
(void)(X_48906 = add(X_48906, u_48915));
(void)(Z5_48907 = add(Z5_48907, v_48916));
break;
}
}
}
}
}
double d_48909 = ({ Value t109397 = X_48906; (num(t109397) - num(get(a2_48899, NM(0), SITE(73868)))); }); double dz_48910 = ({ Value t109398 = Z5_48907; (num(t109398) - num(get(a2_48899, NM(298), SITE(73869)))); }); Value D9_48911 = ({ const Value t109399[] = {Value(d_48909), Value(dz_48910)}; call(G.hypot5_999, undefined, t109399, uint32_t(2)); });
Value D02_48912 = D9_48911;
if (((less(D9_48911, Value(1.3), 1) && !truthy(get(o_48901, NM(546), SITE(73870)))) && !truthy(get(L2_48902, NM(518), SITE(73871))))) {
{
Value W6_48917 = ({ const Value t109400 = L2_48902; ({ const Value t109401[] = {get(a2_48899, NM(0), SITE(73872)), get(a2_48899, NM(298), SITE(73873)), X_48906, Z5_48907, a2_48899}; invoke(t109400, NM(1212), SITE(73874), t109401, uint32_t(5)); }); }); Value q2_48918 = ({ const Value t109406 = ({ const bool t109405 = less(({ const Value t109402[] = {Value(({ Value t109403 = element(element(W6_48917, 0.0), 0.0); (num(t109403) - num(get(a2_48899, NM(0), SITE(73875)))); })), Value(({ Value t109404 = element(element(W6_48917, 0.0), 1.0); (num(t109404) - num(get(a2_48899, NM(298), SITE(73876)))); }))}; call(G.hypot5_999, undefined, t109402, uint32_t(2)); }), Value(0.15), 0); !t109405 ? Value(t109405) : element(W6_48917, 1.0); }); truthy(t109406) ? t109406 : element(W6_48917, 0.0); });
(void)(d_48909 = ({ Value t109407 = element(q2_48918, 0.0); (num(t109407) - num(get(a2_48899, NM(0), SITE(73877)))); }));
(void)(dz_48910 = ({ Value t109408 = element(q2_48918, 1.0); (num(t109408) - num(get(a2_48899, NM(298), SITE(73878)))); }));
(void)(D9_48911 = ({ const Value t109410 = ({ const Value t109409[] = {Value(d_48909), Value(dz_48910)}; call(G.hypot5_999, undefined, t109409, uint32_t(2)); }); truthy(t109410) ? t109410 : Value(0.01); }));
}
}
if ((less(D9_48911, Value(0.12), 1) || (({ Value t109411 = get(o_48901, NM(93), SITE(73879)); !equal(t109411, ({ 0.0; undefined; })); }) && less(D9_48911, Value(0.02), 1)))) {
{
Value v_48919 = ({ const Value t109412[] = {Value((num(D02_48912) * 2.2)), Value(0.5), Value((truthy(get(o_48901, NM(100), SITE(73880))) ? 4.4 : 2.0))}; call(G.clamp6_1002, undefined, t109412, uint32_t(3)); }); Value q2_48920 = ({ const Value t109413[] = {D9_48911, Value((num(v_48919) * num(dt_48900)))}; call(G.min8_996, undefined, t109413, uint32_t(2)); }); Value to_48921 = (truthy(({ const Value t109423 = ({ const Value t109422 = get(L2_48902, NM(518), SITE(73885)); truthy(t109422) ? t109422 : get(o_48901, NM(546), SITE(73886)); }); truthy(t109423) ? t109423 : Value(less(D02_48912, Value(9.0), 1)); })) ? listed({Value(({ double t109414 = d_48909; (t109414 / num(D9_48911)); })), Value(({ double t109415 = dz_48910; (t109415 / num(D9_48911)); }))}) : ({ const Value t109421 = ({ const Value t109416[] = {L2_48902, a2_48899, ({ Value t109417 = get(a2_48899, NM(0), SITE(73881)); add(t109417, Value(d_48909)); }), ({ Value t109418 = get(a2_48899, NM(298), SITE(73882)); add(t109418, Value(dz_48910)); }), made(SHAPE(59), {v_48919}), made(SHAPE(1310), {Value((less(get(a2_48899, NM(499), SITE(73883)), Value(6.0), 1) ? 0.5 : 1.0))})}; call(G.ahead_5359, undefined, t109416, uint32_t(6)); }); truthy(t109421) ? t109421 : ((less(D02_48912, Value(2.6), 1) && less(get(a2_48899, NM(499), SITE(73884)), Value(9.0), 1)) ? listed({Value(({ double t109419 = d_48909; (t109419 / num(D9_48911)); })), Value(({ double t109420 = dz_48910; (t109420 / num(D9_48911)); }))}) : null); }));
(void)({ const Value t109428 = (truthy(to_48921) ? ({ const Value t109424[] = {Value(0.0), Value(({ Value t109426 = ({ const Value t109425 = get(a2_48899, NM(499), SITE(73887)); truthy(t109425) ? t109425 : Value(0.0); }); (num(t109426) - (num(dt_48900) * 0.5)); }))}; call(G.max8_997, undefined, t109424, uint32_t(2)); }) : add(({ const Value t109427 = get(a2_48899, NM(499), SITE(73888)); truthy(t109427) ? t109427 : Value(0.0); }), dt_48900)); set(a2_48899, NM(499), t109428, SITE(73889)); t109428; });
if (truthy(({ const bool t109436 = !truthy(to_48921); t109436 ? Value(t109436) : ({ const bool t109435 = (!truthy(get(a2_48899, NM(546), SITE(73890))) && less(D02_48912, Value(5.0), 0)); !t109435 ? Value(t109435) : ({ const Value t109429 = L2_48902; ({ const Value t109430[] = {({ Value t109432 = get(a2_48899, NM(0), SITE(73891)); add(t109432, Value(({ Value t109431 = element(to_48921, 0.0); (num(t109431) * num(add(q2_48920, Value(0.1)))); }))); }), ({ Value t109434 = get(a2_48899, NM(298), SITE(73892)); add(t109434, Value(({ Value t109433 = element(to_48921, 1.0); (num(t109433) * num(add(q2_48920, Value(0.1)))); }))); }), get(a2_48899, NM(0), SITE(73893)), get(a2_48899, NM(298), SITE(73894))}; invoke(t109429, NM(918), SITE(73895), t109430, uint32_t(4)); }); }); }); }))) {
{
(void)({ const Value t109437 = a2_48899; invoke(t109437, NM(636), SITE(73896), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t109438 = a2_48899; const Value t109440 = get(t109438, NM(0), SITE(73897)); const Value t109441 = add(t109440, Value((num(element(to_48921, 0.0)) * num(q2_48920)))); set(t109438, NM(0), t109441, SITE(73898)); t109441; });
(void)({ const Value t109442 = a2_48899; const Value t109444 = get(t109442, NM(298), SITE(73899)); const Value t109445 = add(t109444, Value((num(element(to_48921, 1.0)) * num(q2_48920)))); set(t109442, NM(298), t109445, SITE(73900)); t109445; });
if ((less(({ const Value t109446[] = {Value(d_48909)}; call(G.abs7_998, undefined, t109446, uint32_t(1)); }), Value(0.06), 1) && less(({ const Value t109447[] = {element(to_48921, 0.0)}; call(G.abs7_998, undefined, t109447, uint32_t(1)); }), Value(0.3), 1))) {
(void)({ const double t109448 = (less(element(to_48921, 0.0), Value(0.0), 0) ? (-1.0) : 1.0); set(a2_48899, NM(121), Value(t109448), SITE(73901)); t109448; });
}
(void)({ const Value t109449 = listed({Value((num(element(to_48921, 0.0)) * num(v_48919))), Value((num(element(to_48921, 1.0)) * num(v_48919)))}); set(a2_48899, NM(960), t109449, SITE(73902)); t109449; });
(void)({ const Value t109450 = a2_48899; ({ const Value t109451[] = {q2_48920, v_48919}; invoke(t109450, NM(1592), SITE(73903), t109451, uint32_t(2)); }); });
(void)({ const double t109452 = 0.0; set(a2_48899, NM(737), Value(t109452), SITE(73904)); t109452; });
}
} else {
{
(void)({ const Value t109453 = a2_48899; invoke(t109453, NM(636), SITE(73905), nullptr, uint32_t(0)); });
if (({ Value t109454 = get(o_48901, NM(93), SITE(73906)); !equal(t109454, ({ 0.0; undefined; })); })) {
(void)({ const Value t109455 = get(o_48901, NM(121), SITE(73907)); set(a2_48899, NM(121), t109455, SITE(73908)); t109455; });
}
}
}
return undefined;
}
// function 34460
Value w7674(const Call& c) { (void)c;     Value a2_48935 = c[0]; 
return Value(((((!truthy(get(a2_48935, NM(913), SITE(73937))) && !truthy(get(a2_48935, NM(546), SITE(73938)))) && !truthy(get(a2_48935, NM(928), SITE(73939)))) && !truthy(get(a2_48935, NM(905), SITE(73940)))) && less(get(a2_48935, NM(298), SITE(73941)), Value(24.0), 0)));
}
// function 34761
Value w7734(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_49121 = c.fn->held_()[0]; const Value P14_49113 = c.fn->held_()[1]; const Value b_49122 = c.fn->held_()[2];  const Value t110015 = c[0]; needObject(t110015); Value e_49123 = get(t110015, NM(259), SITE(74499)); 
double X_49124 = ({ Value t110016 = add(a2_49121, P14_49113); (num(t110016) - num(get(e_49123, NM(0), SITE(74500)))); }); double Y_49125 = ({ double t110017 = (30.0 - num(b_49122)); (t110017 - num(get(e_49123, NM(33), SITE(74501)))); });
return Value((({ Value t110020 = ({ const Value t110018[] = {Value(({ double t110019 = (X_49124 * num(get(e_49123, NM(127), SITE(74502)))); (t110019 + (Y_49125 * num(get(e_49123, NM(283), SITE(74503))))); }))}; call(G.abs7_998, undefined, t110018, uint32_t(1)); }); less(t110020, add(get(e_49123, NM(80), SITE(74504)), Value(0.25)), 0); }) && ({ Value t110023 = ({ const Value t110021[] = {Value(({ double t110022 = (Y_49125 * num(get(e_49123, NM(127), SITE(74505)))); (t110022 - (X_49124 * num(get(e_49123, NM(283), SITE(74506))))); }))}; call(G.abs7_998, undefined, t110021, uint32_t(1)); }); less(t110023, add(get(e_49123, NM(343), SITE(74507)), Value(0.25)), 0); })));
}
// function 34977
Value w7774(const Call& c) { (void)c;   const Value c2_49228 = c.fn->held_()[0]; const Value X_49230 = c.fn->held_()[1]; const Value Y_49231 = c.fn->held_()[2]; const Value x_49224 = c.fn->held_()[3]; const Value m3_49226 = c.fn->held_()[4]; const Value d_49229 = c.fn->held_()[5]; const Value y_49225 = c.fn->held_()[6];  const Value t110317 = listOf(c[0]); Value u_49254 = element(t110317, 0.0); Value v_49255 = element(t110317, 1.0); Value i_49256 = c[1]; 
return ({ const Value t110318 = c2_49228; const Value t110319 = element(t110318, (truthy(i_49256) ? TX(56) : TX(57))); ({ const Value t110320[] = {f7767(u_49254, x_49224, m3_49226, d_49229), Value(f7768(v_49255, y_49225, m3_49226))}; call(t110319, t110318, t110320, uint32_t(2)); }); });
}
// ladder 35160
Value w7811(const Call& c) { Globals& G = *now_; (void)c;     Value K_49548 = c[0]; Value a2_49549 = c[1]; Value x_49550 = c[2]; Value y_49551 = c[3]; Value m3_49552 = c[4]; Value t_49553 = c[5]; 
Value P14_49554 = ({ const Value t110641[] = {K_49548, a2_49549, x_49550, y_49551, m3_49552}; call(G.pen2_1020, undefined, t110641, uint32_t(5)); }); Value q2_49555 = ({ const Value t110642[] = {TX(1069)}; call(t_49553, undefined, t110642, uint32_t(1)); });
(void)({ const Value t110643 = P14_49554; ({ const Value t110644[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.1), Value(3.2)})}), q2_49555, Value(0.05)}; invoke(t110643, NM(92), SITE(74860), t110644, uint32_t(3)); }); });
(void)({ const Value t110645 = P14_49554; ({ const Value t110646[] = {listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.35), Value(3.2)})}), q2_49555, Value(0.05)}; invoke(t110645, NM(92), SITE(74861), t110646, uint32_t(3)); }); });
{ double i_49556 = 1.0;
for (; (i_49556 < 10.0); (i_49556 = (i_49556 + 1.0))) {
(void)({ const Value t110648 = P14_49554; ({ const Value t110649[] = {listed({listed({Value(((-0.5) + (i_49556 * 0.06))), Value((i_49556 * 0.32))}), listed({Value(((-0.2) + (i_49556 * 0.055))), Value((i_49556 * 0.32))})}), q2_49555}; invoke(t110648, NM(92), SITE(74862), t110649, uint32_t(2)); }); });
} }
return undefined;
}
// hang 35590
Value w7852(const Call& c) { Globals& G = *now_; (void)c;     Value c2_49839 = c[0]; Value x_49840 = c[1]; Value y_49841 = c[2]; Value m3_49842 = c[3]; Value d_49843 = c[4]; Value o_49844 = c[5]; 
double k_49845 = Jmax(num(m3_49842), 0.55);
(void)({ const Value t111289 = ({ const Value t111286 = o_49844; ({ const Value t111287[] = {({ Value t111288 = G.HUES_1027; element(t111288, double(i32((num(get(o_49844, NM(967), SITE(75328))) * 5.0)) | i32(0.0))); })}; invoke(t111286, NM(368), SITE(75329), t111287, uint32_t(1)); }); }); set(c2_49839, NM(49), t111289, SITE(75330)); t111289; });
(void)({ const Value t111290 = c2_49839; invoke(t111290, NM(148), SITE(75331), nullptr, uint32_t(0)); });
(void)({ const Value t111291 = c2_49839; ({ const Value t111292[] = {add(x_49840, Value(((num(d_49843) * 2.0) * k_49845))), Value((num(y_49841) - (2.3 * k_49845)))}; invoke(t111291, NM(149), SITE(75332), t111292, uint32_t(2)); }); });
(void)({ const Value t111293 = c2_49839; ({ const Value t111294[] = {Value((num(x_49840) - ((num(d_49843) * 2.6) * k_49845))), Value((num(y_49841) - (3.5 * k_49845)))}; invoke(t111293, NM(62), SITE(75333), t111294, uint32_t(2)); }); });
(void)({ const Value t111295 = c2_49839; ({ const Value t111296[] = {Value((num(x_49840) - ((num(d_49843) * 1.5) * k_49845))), Value((num(y_49841) - (2.3 * k_49845)))}; invoke(t111295, NM(62), SITE(75334), t111296, uint32_t(2)); }); });
(void)({ const Value t111297 = c2_49839; invoke(t111297, NM(158), SITE(75335), nullptr, uint32_t(0)); });
(void)({ const Value t111298 = c2_49839; invoke(t111298, NM(74), SITE(75336), nullptr, uint32_t(0)); });
(void)({ const Value t111299 = get(o_49844, NM(365), SITE(75337)); set(c2_49839, NM(146), t111299, SITE(75338)); t111299; });
(void)({ const double t111300 = 0.7; set(c2_49839, NM(147), Value(t111300), SITE(75339)); t111300; });
(void)({ const Value t111301 = c2_49839; invoke(t111301, NM(148), SITE(75340), nullptr, uint32_t(0)); });
(void)({ const Value t111302 = c2_49839; ({ const Value t111303[] = {add(x_49840, Value(((num(d_49843) * 0.3) * k_49845))), Value((num(y_49841) - (2.4 * k_49845)))}; invoke(t111302, NM(149), SITE(75341), t111303, uint32_t(2)); }); });
(void)({ const Value t111304 = c2_49839; ({ const Value t111305[] = {add(x_49840, Value(((num(d_49843) * 0.5) * k_49845))), Value((num(y_49841) - (0.3 * k_49845)))}; invoke(t111304, NM(62), SITE(75342), t111305, uint32_t(2)); }); });
(void)({ const Value t111306 = c2_49839; ({ const Value t111307[] = {Value((num(x_49840) - ((num(d_49843) * 0.1) * k_49845))), Value((num(y_49841) - (0.2 * k_49845)))}; invoke(t111306, NM(62), SITE(75343), t111307, uint32_t(2)); }); });
(void)({ const Value t111308 = c2_49839; ({ const Value t111309[] = {add(x_49840, Value(((num(d_49843) * 0.1) * k_49845))), Value((num(y_49841) - (2.4 * k_49845)))}; invoke(t111308, NM(62), SITE(75344), t111309, uint32_t(2)); }); });
(void)({ const Value t111310 = c2_49839; invoke(t111310, NM(150), SITE(75345), nullptr, uint32_t(0)); });
(void)({ const double t111311 = Jmax(1.0, (0.32 * k_49845)); set(c2_49839, NM(147), Value(t111311), SITE(75346)); t111311; });
(void)({ const Value t111312 = c2_49839; invoke(t111312, NM(148), SITE(75347), nullptr, uint32_t(0)); });
(void)({ const Value t111313 = c2_49839; ({ const Value t111314[] = {Value((num(x_49840) - ((num(d_49843) * 1.2) * k_49845))), Value((num(y_49841) - (0.55 * k_49845)))}; invoke(t111313, NM(149), SITE(75348), t111314, uint32_t(2)); }); });
(void)({ const Value t111315 = c2_49839; ({ const Value t111316[] = {add(x_49840, Value(((num(d_49843) * 0.5) * k_49845))), Value((num(y_49841) - (0.75 * k_49845)))}; invoke(t111315, NM(62), SITE(75349), t111316, uint32_t(2)); }); });
(void)({ const Value t111317 = c2_49839; invoke(t111317, NM(150), SITE(75350), nullptr, uint32_t(0)); });
return undefined;
}
// word 36729
Value w7890(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_50063 = c[0]; Value far6_50064 = c[1]; 
for (Walk t111973(({ const Value t111974 = get(self, NM(766), SITE(75881)); invoke(t111974, NM(1122), SITE(75882), nullptr, uint32_t(0)); })); t111973.next();) { Value g_50065 = t111973.now();
{
double d_50066 = (({ Value t111975 = get(g_50065, NM(283), SITE(75883)); (num(t111975) - num(get(g_50065, NM(458), SITE(75884)))); }) - num(s2_50063));
if (((d_50066 < (((-num(get(g_50065, NM(458), SITE(75885)))) * 2.0) - 6.0)) || less(Value(d_50066), get(self, NM(347), SITE(75886)), 1))) {
continue;
}
Value N8_50067 = get(get(g_50065, NM(965), SITE(75887)), NM(18), SITE(75888)); Value one7_50068 = get(get(g_50065, NM(965), SITE(75889)), NM(826), SITE(75890));
if ((!truthy(get(g_50065, NM(295), SITE(75891))) && !truthy(get(g_50065, NM(1689), SITE(75892))))) {
{
if (truthy(({ const Value t111976 = get(g_50065, NM(586), SITE(75893)); truthy(t111976) ? t111976 : Value(less(get(g_50065, NM(89), SITE(75894)), Value(8.0), 1)); }))) {
continue;
}
}
}
if (truthy(({ const Value t111978 = get(g_50065, NM(586), SITE(75895)); truthy(t111978) ? t111978 : ({ const bool t111977 = !truthy(get(g_50065, NM(295), SITE(75896))); !t111977 ? Value(t111977) : get(g_50065, NM(1949), SITE(75897)); }); }))) {
return (((d_50066 > (-4.0)) && (d_50066 < 60.0)) ? listed({TX(6335), TX(2606)}) : null);
}
if ((d_50066 < 45.0)) {
return ((std::fabs(num(get(self, NM(321), SITE(75900)))) < 2.0) ? listed({(truthy(get(g_50065, NM(1000), SITE(75898))) ? glue({N8_50067, TX(335), (truthy(one7_50068) ? TX(6336) : TX(6337)), TX(6338)}) : glue({N8_50067, TX(6339)})), TX(2606)}) : listed({glue({TX(6340), ({ const Value t111979 = N8_50067; invoke(t111979, NM(1872), SITE(75899), nullptr, uint32_t(0)); }), TX(6341)}), TX(2574)}));
}
return listed({glue({N8_50067, TX(6342), ({ const Value t111980[] = {Value(d_50066)}; call(far6_50064, undefined, t111980, uint32_t(1)); })}), ((d_50066 < ({ double t111982 = (std::fabs(num(get(self, NM(321), SITE(75901)))) * 5.0); (t111982 + (({ Value t111981 = get(self, NM(321), SITE(75902)); (num(t111981) * num(get(self, NM(321), SITE(75903)))); }) / 9.0)); })) ? TX(2574) : TX(4563))});
}
}
return null;
}
// function 36748
Value w7892(const Call& c) { (void)c;   const Value K_50069 = c.fn->held_()[0]; const double X_50072 = num(c.fn->held_()[1]); const Value g_50071 = c.fn->held_()[2];   
return f1452(K_50069, X_50072, g_50071);
}
// put5 43539
Value f8051(Value x02_50716, Value x12_50717, Value o0_50718, Value o1_50719, Value f3_50720, Value more7_50721, Value a2_50711, Value b_50712, Value out7_50713) { Globals& G = *now_; 
Value p_50722 = ({ const Value t113312[] = {a2_50711, x02_50716}; call(G.max9_1175, undefined, t113312, uint32_t(2)); }); Value q2_50723 = ({ const Value t113313[] = {b_50712, x12_50717}; call(G.min9_1174, undefined, t113313, uint32_t(2)); });
if (((num(q2_50723) - num(p_50722)) > 0.5)) {
(void)({ const Value t113314 = out7_50713; ({ const Value t113315[] = {({ Obj* t113316 = object(6); t113316->put(NM(80), p_50722); t113316->put(NM(343), q2_50723); t113316->put(NM(1124), o0_50718); t113316->put(NM(1121), o1_50719); t113316->put(NM(101), f3_50720); copyInto(t113316, more7_50721); Value{t113316}; })}; invoke(t113314, NM(5), SITE(76754), t113315, uint32_t(1)); }); });
}
return undefined;
}
// far6 43602
double f8071(Value X_50809, Value w_50765) { Globals& G = *now_; 
return ({ Value t113473 = ({ const Value t113470[] = {({ const Value t113471 = w_50765; ({ const Value t113472[] = {X_50809}; invoke(t113471, NM(305), SITE(76845), t113472, uint32_t(1)); }); })}; call(G.farOf_42, undefined, t113470, uint32_t(1)); }); (num(t113473) - G.OURS_32); });
}
Value w8071(const Call& c) { (void)c; const Value w_50765 = c.fn->held_()[0]; return Value(f8071(c[0], w_50765)); }
// as 45010
Value w8179(const Call& c) { Globals& G = *now_; (void)c;     Value s2_51616 = c[0]; Value ph_51617 = c[1]; Value r_51618 = c[2]; 
Value a2_51619 = ({ const Value t114633[] = {Value((-0.5)), Value(0.5)}; call(r_51618, undefined, t114633, uint32_t(2)); }); double ca_51620 = std::cos(num(a2_51619)); double sa_51621 = std::sin(num(a2_51619)); Value s0_51622 = ({ const Value t114634[] = {s2_51616, Value(7.0)}; call(G.hash_28, undefined, t114634, uint32_t(2)); }); Value s1_51623 = ({ const Value t114635[] = {s2_51616, Value(8.0)}; call(G.hash_28, undefined, t114635, uint32_t(2)); });
return Value(function(w8180, "", 3, {Value(ca_51620), Value(sa_51621), s0_51622, s1_51623, ph_51617}, 2));
}
// DOM8 45640
Value w8208(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(30)))), TX(24)) && equal(Value(kindOf(get(global(NM(30), SITE(77089)), NM(721), SITE(77090)))), TX(252))));
}
// get 45709
Value w8215(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_51828 = c[0]; Value kind3_51829 = c[1]; Value cw_51830 = c[2]; Value ch2_51831 = c[3]; Value seed2_51832 = c[4]; Value p_51833 = c[5]; Value seen2_51834 = c[6]; Value light4_51835 = c[7]; Value order3_51836 = c[8]; 
Value make6_51837 = Value(function(w8216, "make6", 2, {kind3_51829, cw_51830, ch2_51831, seed2_51832, p_51833, self}, 2));
Value q2_51838 = ({ const Value t114977 = ({ const Value t114974 = get(self, NM(555), SITE(77214)); ({ const Value t114975[] = {key7_51828}; invoke(t114974, NM(325), SITE(77215), t114975, uint32_t(1)); }); }); truthy(t114977) ? t114977 : ({ const Value t114976[] = {key7_51828, Value(0.0)}; call(make6_51837, undefined, t114976, uint32_t(2)); }); });
bool other2_51839 = ((((num(get(q2_51838, NM(712), SITE(77216))) / num(cw_51830)) < 0.6) || ((num(get(q2_51838, NM(712), SITE(77217))) / num(cw_51830)) > 2.2)) || !!truthy(({ const Value t114979 = get(q2_51838, NM(702), SITE(77218)); !truthy(t114979) ? t114979 : Value(({ Value t114978 = get(get(q2_51838, NM(702), SITE(77219)), NM(1154), SITE(77220)); !equal(t114978, get(p_51833, NM(1154), SITE(77221))); })); })));
if ((other2_51839 && !truthy(get(q2_51838, NM(188), SITE(77222))))) {
{
(void)({ const Value t114980 = self; ({ const Value t114981[] = {key7_51828, q2_51838}; invoke(t114980, NM(890), SITE(77223), t114981, uint32_t(2)); }); });
(void)(q2_51838 = ({ const Value t114982[] = {key7_51828, Value(0.0)}; call(make6_51837, undefined, t114982, uint32_t(2)); }));
}
} else {
if (other2_51839) {
{
Value e_51843 = get(q2_51838, NM(609), SITE(77224));
if (truthy(({ const Value t114986 = e_51843; !truthy(t114986) ? t114986 : ({ const bool t114985 = (!equal(get(e_51843, NM(712), SITE(77225)), cw_51830) && (((num(get(e_51843, NM(712), SITE(77226))) / num(cw_51830)) < 0.6) || ((num(get(e_51843, NM(712), SITE(77227))) / num(cw_51830)) > 2.2))); t114985 ? Value(t114985) : ({ const Value t114984 = get(e_51843, NM(702), SITE(77228)); !truthy(t114984) ? t114984 : Value(({ Value t114983 = get(get(e_51843, NM(702), SITE(77229)), NM(1154), SITE(77230)); !equal(t114983, get(p_51833, NM(1154), SITE(77231))); })); }); }); }))) {
{
(void)({ const Value t114987 = self; ({ const Value t114988[] = {get(e_51843, NM(341), SITE(77232)), e_51843}; invoke(t114987, NM(890), SITE(77233), t114988, uint32_t(2)); }); });
(void)({ const Value t114989 = null; set(q2_51838, NM(609), t114989, SITE(77234)); t114989; });
}
}
Value m3_51844 = ({ const Value t114991 = q2_51838; Value t114990 = get(t114991, NM(609), SITE(77235)); if (!truthy(t114990)) { t114990 = ({ const Value t114992[] = {add(TX(1606), key7_51828), get(q2_51838, NM(2360), SITE(77237))}; call(make6_51837, undefined, t114992, uint32_t(2)); }); set(t114991, NM(609), t114990, SITE(77236)); } t114990; });
if (truthy(({ const Value t114993 = self; ({ const Value t114994[] = {m3_51844, seen2_51834, light4_51835, Value(0.4)}; invoke(t114993, NM(631), SITE(77238), t114994, uint32_t(4)); }); }))) {
{
(void)({ const Value t114995 = get(self, NM(555), SITE(77239)); ({ const Value t114996[] = {get(m3_51844, NM(341), SITE(77240))}; invoke(t114995, NM(611), SITE(77241), t114996, uint32_t(1)); }); });
(void)({ const Value t114997 = key7_51828; set(m3_51844, NM(341), t114997, SITE(77242)); t114997; });
(void)({ const Value t114998 = get(self, NM(555), SITE(77243)); ({ const Value t114999[] = {key7_51828, m3_51844}; invoke(t114998, NM(328), SITE(77244), t114999, uint32_t(2)); }); });
(void)({ const Value t115000 = null; set(q2_51838, NM(609), t115000, SITE(77245)); t115000; });
if (truthy(get(q2_51838, NM(1218), SITE(77246)))) {
{
(void)({ const Value t115001 = self; ({ const Value t115002[] = {get(q2_51838, NM(1218), SITE(77247))}; invoke(t115001, NM(586), SITE(77248), t115002, uint32_t(1)); }); });
(void)({ const Value t115003 = null; set(q2_51838, NM(1218), t115003, SITE(77249)); t115003; });
}
}
(void)({ const Value t115004 = q2_51838; set(m3_51844, NM(1218), t115004, SITE(77250)); t115004; });
(void)(q2_51838 = m3_51844);
}
}
}
} else {
if (truthy(get(q2_51838, NM(609), SITE(77251)))) {
{
(void)({ const Value t115005 = self; ({ const Value t115006[] = {get(get(q2_51838, NM(609), SITE(77252)), NM(341), SITE(77253)), get(q2_51838, NM(609), SITE(77254))}; invoke(t115005, NM(890), SITE(77255), t115006, uint32_t(2)); }); });
(void)({ const Value t115007 = null; set(q2_51838, NM(609), t115007, SITE(77256)); t115007; });
}
}
}
}
return ({ const Value t115008 = self; ({ const Value t115009[] = {q2_51838, seen2_51834, light4_51835, order3_51836}; invoke(t115008, NM(631), SITE(77257), t115009, uint32_t(4)); }); });
}
// umbrella 46928
Value w8281(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52180 = c[0]; Value e_52181 = c[1]; Value c2_52182 = c[2]; Value P14_52183 = c[3]; Value t_52184 = c[4]; 
Value g_52185 = ({ const Value t116264[] = {({ Value t116265 = listed({listed({Value(178.0), Value(52.0), Value(46.0)}), listed({Value(44.0), Value(70.0), Value(112.0)}), listed({Value(40.0), Value(46.0), Value(50.0)}), listed({Value(206.0), Value(162.0), Value(60.0)})}); element(t116265, double(i32((num(get(e_52181, NM(967), SITE(78537))) * 4.0)) | i32(0.0))); })}; call(P14_52183, undefined, t116264, uint32_t(1)); });
(void)({ const Value t116266 = c2_52182; ({ const Value t116267[] = {Value(({ double t116268 = ((num(t_52184) * num(get(e_52181, NM(644), SITE(78538)))) * 0.7); (t116268 + (0.6 * std::sin((num(t_52184) * 3.0)))); }))}; invoke(t116266, NM(124), SITE(78539), t116267, uint32_t(1)); }); });
(void)({ const Value t116269 = self; ({ const Value t116270[] = {c2_52182, g_52185, Value(0.0)}; invoke(t116269, NM(581), SITE(78540), t116270, uint32_t(3)); }); });
return undefined;
}
// draw 47210
Value w8301(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K_52282 = c.fn->held_()[0]; const Value y_52287 = c.fn->held_()[1]; const Value x_52288 = c.fn->held_()[2]; const double m3_52289 = num(c.fn->held_()[3]);   
return ({ const Value t116685 = self; ({ const Value t116686[] = {K_52282, y_52287, x_52288, Value(m3_52289)}; invoke(t116685, NM(2717), SITE(78824), t116686, uint32_t(4)); }); });
}
// at11 47215
Value w8304(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_52290 = c.fn->held_()[0]; const Value y_52291 = c.fn->held_()[1];  Value X_52315 = c[0]; 
return add(({ const Value t116713 = K_52290; ({ const Value t116714[] = {({ const Value t116715 = self; ({ const Value t116716[] = {K_52290, add(get(y_52291, NM(300), SITE(78846)), X_52315), get(y_52291, NM(298), SITE(78847))}; invoke(t116715, NM(479), SITE(78848), t116716, uint32_t(3)); }); }), get(y_52291, NM(298), SITE(78849))}; invoke(t116713, NM(420), SITE(78850), t116714, uint32_t(2)); }); }), Value(1.0));
}
// function 48756
Value w8425(const Call& c) { Globals& G = *now_; (void)c;     Value r_53486 = c[0]; 
return ({ Arr* t119133 = array(2); spread(t119133, ({ const Value t119134[] = {({ const Value t119135[] = {element(r_53486, 1.0)}; call(G.hex2_1334, undefined, t119135, uint32_t(1)); })}; call(G.lab_1346, undefined, t119134, uint32_t(1)); })); spread(t119133, ({ const Value t119136[] = {({ const Value t119137[] = {element(r_53486, 2.0)}; call(G.hex2_1334, undefined, t119137, uint32_t(1)); })}; call(G.lab_1346, undefined, t119136, uint32_t(1)); })); Value{t119133}; });
}
// old 49312
Value w8460(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_53588 = c[0]; 
Value a2_53589 = get(e_53588, NM(2742), SITE(80911)); Value b_53590 = get(self, NM(2742), SITE(80912));
{ double i_53591 = 0.0;
for (; ({ double t119377 = i_53591; less(Value(t119377), lengthOf(b_53590, SITE(80913)), 0); }); (i_53591 = (i_53591 + 1.0))) {
if (((({ Value t119378 = element(a2_53589, i_53591); (num(t119378) - num(element(b_53590, i_53591))); }) > 1.2) || (({ Value t119379 = element(b_53590, i_53591); (num(t119379) - num(element(a2_53589, i_53591))); }) > 1.2))) {
return Value(true);
}
} }
return Value((std::fabs((({ Value t119380 = get(e_53588, NM(361), SITE(80914)); (num(t119380) / num(get(e_53588, NM(2743), SITE(80915)))); }) - 1.0)) > 0.012));
}
// scrub 49951
Value w8500(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53873 = c[0]; 
Value l_53874 = listed({listed({Value((-0.1)), Value(0.0)})});
{ double i_53875 = 0.0;
for (; (i_53875 <= 12.0); (i_53875 = (i_53875 + 1.0))) {
{
double a2_53876 = ((-1.25) + ((2.5 * i_53875) / 12.0)); double r_53877 = (truthy(double(i32(i_53875) & i32(1.0))) ? 0.52 : (0.85 + (0.3 * num(({ const Value t119933[] = {s2_53873, Value(i_53875)}; call(G.hash_28, undefined, t119933, uint32_t(2)); })))));
(void)({ const Value t119934 = l_53874; ({ const Value t119935[] = {listed({Value(((std::sin(a2_53876) * r_53877) * 1.05)), Value(Jmax(0.02, (std::cos(a2_53876) * r_53877)))})}; invoke(t119934, NM(5), SITE(81321), t119935, uint32_t(1)); }); });
}
} }
(void)({ const Value t119936 = l_53874; ({ const Value t119937[] = {listed({Value(0.1), Value(0.0)})}; invoke(t119936, NM(5), SITE(81322), t119937, uint32_t(1)); }); });
return l_53874;
}
// text 55872
Value w8680(const Call& c) { (void)c;   const Value m3_54739 = c.fn->held_()[0]; const Value K_54736 = c.fn->held_()[1]; const Value c2_54742 = c.fn->held_()[2]; const Value X_54743 = c.fn->held_()[3]; const Value Y_54744 = c.fn->held_()[4]; const Value x_54737 = c.fn->held_()[5]; const Value dir_54741 = c.fn->held_()[6]; const Value y_54738 = c.fn->held_()[7];  Value t_54773 = c[0]; Value a2_54774 = c[1]; Value b_54775 = c[2]; Value h4_54776 = c[3]; Value col_54777 = c[4]; Value t121511 = c[5]; if (t121511.undef()) t121511 = TX(34); Value al_54778 = t121511; Value t121512 = c[6]; if (t121512.undef()) t121512 = Value(700.0); Value w_54779 = t121512; 
if (((num(h4_54776) * num(m3_54739)) < 3.4)) {
return undefined;
}
(void)({ const Value t121515 = ({ const Value t121513 = K_54736; ({ const Value t121514[] = {Value((num(h4_54776) * num(m3_54739))), w_54779}; invoke(t121513, NM(407), SITE(82514), t121514, uint32_t(2)); }); }); set(c2_54742, NM(48), t121515, SITE(82515)); t121515; });
(void)({ const Value t121516 = al_54778; set(c2_54742, NM(52), t121516, SITE(82516)); t121516; });
(void)({ const Value t121517 = col_54777; set(c2_54742, NM(49), t121517, SITE(82517)); t121517; });
(void)({ const Value t121518 = c2_54742; ({ const Value t121519[] = {t_54773, f8673(a2_54774, x_54737, m3_54739, dir_54741), Value(f8674(b_54775, y_54738, m3_54739))}; invoke(t121518, NM(53), SITE(82518), t121519, uint32_t(3)); }); });
(void)({ const Value t121520 = TX(35); set(c2_54742, NM(52), t121520, SITE(82519)); t121520; });
return undefined;
}
// ricedry 57778
Value w8801(const Call& c) { Globals& G = *now_; (void)c;     Value K_55762 = c[0]; Value q2_55763 = c[1]; Value T4_55764 = c[2]; 
double z_55765 = (num(get(K_55762, NM(1367), SITE(84234))) - 0.2); const Value t124252 = K_55762; needObject(t124252); Value c2_55766 = get(t124252, NM(127), SITE(84235)); Value css11_55767 = get(t124252, NM(359), SITE(84236)); double w_55768 = (7.0 + (5.0 * num(({ const Value t124253 = T4_55764; ({ const Value t124254[] = {Value(1.0)}; invoke(t124253, NM(313), SITE(84237), t124254, uint32_t(1)); }); })))); double a2_55769 = (num(get(q2_55763, NM(283), SITE(84238))) - w_55768); Value b_55770 = add(get(q2_55763, NM(283), SITE(84239)), Value(w_55768));
(void)({ const Value t124255 = c2_55766; invoke(t124255, NM(148), SITE(84240), nullptr, uint32_t(0)); });
{ double e_55773 = 0.0;
for (; (e_55773 <= 10.0); (e_55773 = (e_55773 + 1.0))) {
{
Value X_55774 = ({ const Value t124257[] = {Value(a2_55769), b_55770, Value((e_55773 / 10.0))}; call(G.mix_25, undefined, t124257, uint32_t(3)); });
(void)({ const Value t124258 = c2_55766; ({ const Value t124259[] = {({ const Value t124260 = K_55762; ({ const Value t124261[] = {X_55774, Value((z_55765 + 2.2))}; invoke(t124260, NM(419), SITE(84241), t124261, uint32_t(2)); }); }), ({ const Value t124262 = K_55762; ({ const Value t124263[] = {f8802(X_55774, K_55762), Value((z_55765 + 2.2))}; invoke(t124262, NM(420), SITE(84242), t124263, uint32_t(2)); }); })}; invoke(t124258, NM(62), SITE(84243), t124259, uint32_t(2)); }); });
}
} }
{ double e_55775 = 10.0;
for (; (e_55775 >= 0.0); (e_55775 = (e_55775 - 1.0))) {
{
Value X_55776 = ({ const Value t124265[] = {Value(a2_55769), b_55770, Value((e_55775 / 10.0))}; call(G.mix_25, undefined, t124265, uint32_t(3)); });
(void)({ const Value t124266 = c2_55766; ({ const Value t124267[] = {({ const Value t124268 = K_55762; ({ const Value t124269[] = {X_55776, Value(z_55765)}; invoke(t124268, NM(419), SITE(84244), t124269, uint32_t(2)); }); }), ({ const Value t124270 = K_55762; ({ const Value t124271[] = {f8802(X_55776, K_55762), Value(z_55765)}; invoke(t124270, NM(420), SITE(84245), t124271, uint32_t(2)); }); })}; invoke(t124266, NM(62), SITE(84246), t124267, uint32_t(2)); }); });
}
} }
(void)({ const Value t124272 = c2_55766; invoke(t124272, NM(158), SITE(84247), nullptr, uint32_t(0)); });
(void)({ const Value t124278 = ({ const Value t124273[] = {({ const Value t124274 = K_55762; ({ const Value t124275[] = {({ const Value t124276 = get(K_55762, NM(97), SITE(84248)); ({ const Value t124277[] = {listed({Value(222.0), Value(188.0), Value(104.0)})}; invoke(t124276, NM(393), SITE(84249), t124277, uint32_t(1)); }); }), get(get(K_55762, NM(97), SITE(84250)), NM(287), SITE(84251)), Value(0.08)}; invoke(t124274, NM(360), SITE(84252), t124275, uint32_t(3)); }); })}; call(css11_55767, undefined, t124273, uint32_t(1)); }); set(c2_55766, NM(49), t124278, SITE(84253)); t124278; });
(void)({ const Value t124279 = c2_55766; invoke(t124279, NM(74), SITE(84254), nullptr, uint32_t(0)); });
(void)({ const Value t124281 = ({ const Value t124280[] = {get(K_55762, NM(92), SITE(84255)), Value(0.4)}; call(css11_55767, undefined, t124280, uint32_t(2)); }); set(c2_55766, NM(146), t124281, SITE(84256)); t124281; });
(void)({ const double t124282 = 0.8; set(c2_55766, NM(147), Value(t124282), SITE(84257)); t124282; });
(void)({ const Value t124283 = c2_55766; invoke(t124283, NM(150), SITE(84258), nullptr, uint32_t(0)); });
(void)({ const Value t124284 = c2_55766; invoke(t124284, NM(148), SITE(84259), nullptr, uint32_t(0)); });
{ double e_55777 = 1.0;
for (; (e_55777 < 6.0); (e_55777 = (e_55777 + 1.0))) {
{
double zz_55778 = (z_55765 + ((2.2 * e_55777) / 6.0));
(void)({ const Value t124286 = c2_55766; ({ const Value t124287[] = {({ const Value t124288 = K_55762; ({ const Value t124289[] = {Value((a2_55769 + 0.4)), Value(zz_55778)}; invoke(t124288, NM(419), SITE(84260), t124289, uint32_t(2)); }); }), ({ const Value t124290 = K_55762; ({ const Value t124291[] = {f8802(Value(a2_55769), K_55762), Value(zz_55778)}; invoke(t124290, NM(420), SITE(84261), t124291, uint32_t(2)); }); })}; invoke(t124286, NM(149), SITE(84262), t124287, uint32_t(2)); }); });
(void)({ const Value t124292 = c2_55766; ({ const Value t124293[] = {({ const Value t124294 = K_55762; ({ const Value t124295[] = {Value((num(b_55770) - 0.4)), Value(zz_55778)}; invoke(t124294, NM(419), SITE(84263), t124295, uint32_t(2)); }); }), ({ const Value t124296 = K_55762; ({ const Value t124297[] = {f8802(b_55770, K_55762), Value(zz_55778)}; invoke(t124296, NM(420), SITE(84264), t124297, uint32_t(2)); }); })}; invoke(t124292, NM(62), SITE(84265), t124293, uint32_t(2)); }); });
}
} }
(void)({ const Value t124301 = ({ const Value t124298[] = {({ const Value t124299 = get(K_55762, NM(97), SITE(84266)); ({ const Value t124300[] = {listed({Value(176.0), Value(138.0), Value(66.0)})}; invoke(t124299, NM(393), SITE(84267), t124300, uint32_t(1)); }); }), Value(0.5)}; call(css11_55767, undefined, t124298, uint32_t(2)); }); set(c2_55766, NM(146), t124301, SITE(84268)); t124301; });
(void)({ const double t124302 = 0.7; set(c2_55766, NM(147), Value(t124302), SITE(84269)); t124302; });
(void)({ const Value t124303 = c2_55766; invoke(t124303, NM(150), SITE(84270), nullptr, uint32_t(0)); });
(void)({ const Value t124304[] = {K_55762, ({ Value t124305 = get(q2_55763, NM(283), SITE(84271)); add(t124305, Value(((w_55768 - 1.0) * std::sin((num(get(K_55762, NM(90), SITE(84272))) * 0.08))))); }), Value((z_55765 + 1.4)), get(q2_55763, NM(302), SITE(84273)), made(SHAPE(1467), {Value((num(get(K_55762, NM(90), SITE(84274))) * 1.8)), Value(((std::cos((num(get(K_55762, NM(90), SITE(84275))) * 0.08)) > 0.0) ? 1.0 : (-1.0))), TX(641)})}; call(G.farmer_1609, undefined, t124304, uint32_t(5)); });
return undefined;
}
// function 59984
Value w8968(const Call& c) { Globals& G = *now_; (void)c;   const Value K_56680 = c.fn->held_()[0]; const Value P14_56681 = c.fn->held_()[1]; const Value G14_56684 = c.fn->held_()[2]; const double n3_56687 = num(c.fn->held_()[3]); const Value X_56685 = c.fn->held_()[4];   
return ({ const Value t126091[] = {K_56680, P14_56681, Value((num(G14_56684) * 0.5)), Value((num(G14_56684) * 0.5)), Value((n3_56687 + 1.0)), X_56685}; call(G.townhouse2_1736, undefined, t126091, uint32_t(6)); });
}
// mixc2 60534
Value w8988(const Call& c) { (void)c;     Value a2_56727 = c[0]; Value b_56728 = c[1]; Value t_56729 = c[2]; 
return listed({({ Value t126132 = element(a2_56727, 0.0); add(t126132, Value((({ Value t126131 = element(b_56728, 0.0); (num(t126131) - num(element(a2_56727, 0.0))); }) * num(t_56729)))); }), ({ Value t126134 = element(a2_56727, 1.0); add(t126134, Value((({ Value t126133 = element(b_56728, 1.0); (num(t126133) - num(element(a2_56727, 1.0))); }) * num(t_56729)))); }), ({ Value t126136 = element(a2_56727, 2.0); add(t126136, Value((({ Value t126135 = element(b_56728, 2.0); (num(t126135) - num(element(a2_56727, 2.0))); }) * num(t_56729)))); })});
}
// reach2 60843
Value w9035(const Call& c) { (void)c;     Value v_56951 = c[0]; Value t126547 = c[1]; if (t126547.undef()) t126547 = Value(0.0); Value a2_56952 = t126547; 
Value u_56953 = add(v_56951, Value((Jmax(0.0, num(a2_56952)) * 0.8)));
return Value(({ double t126548 = ((num(u_56953) * 1.42) + 7.0); Jmax(t126548, Jmin(13.0, ((num(u_56953) * 3.0) + 6.0))); }));
}
// lampOf 61126
Value w9053(const Call& c) { Globals& G = *now_; (void)c;     Value w_57025 = c[0]; Value s2_57026 = c[1]; 
Value t_57027 = get(({ const Value t126660[] = {w_57025, s2_57026}; call(G.chapter_1783, undefined, t126660, uint32_t(2)); }), NM(1116), SITE(85754));
if (!truthy(t_57027)) {
return Value(0.0);
}
double v_57028 = 0.1;
for (Walk t126661(get(t_57027, NM(1356), SITE(85755))); t126661.next();) { Value h4_57029 = t126661.now();
(void)(v_57028 = ({ double t126667 = v_57028; Jmax(t126667, num(({ const Value t126662[] = {Value(0.1), ({ Value t126663 = G.LAMP2_1791; element(t126663, get(h4_57029, NM(9), SITE(85756))); }), Value(({ Value t126666 = ({ const Value t126664[] = {Value((num(s2_57026) - num(get(h4_57029, NM(80), SITE(85757))))), Value((-30.0)), Value(170.0)}; call(G.ease_27, undefined, t126664, uint32_t(3)); }); (num(t126666) * num(({ const Value t126665[] = {Value((num(get(h4_57029, NM(343), SITE(85758))) - num(s2_57026))), Value((-30.0)), Value(170.0)}; call(G.ease_27, undefined, t126665, uint32_t(3)); }))); }))}; call(G.mix_25, undefined, t126662, uint32_t(3)); }))); }));
}
return Value(v_57028);
}
// base2 66678
Value w9444(const Call& c) { Globals& G = *now_; (void)c;     Value B8_58922 = c[0]; Value col_58923 = c[1]; Value low9_58924 = c[2]; 
(void)({ const Value t131225 = B8_58922; ({ const Value t131226[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), low9_58924, Value(0.3)}; invoke(t131225, NM(259), SITE(88449), t131226, uint32_t(6)); }); });
(void)({ const Value t131227 = B8_58922; ({ const Value t131228[] = {Value((-6.0)), Value(1.2), Value(12.0), Value((G.H3_2023 - 1.2)), col_58923, Value(0.0)}; invoke(t131227, NM(259), SITE(88450), t131228, uint32_t(6)); }); });
for (Walk t131229(listed({Value(2.9), Value(4.7)})); t131229.next();) { Value y_58925 = t131229.now();
(void)({ const Value t131230 = B8_58922; ({ const Value t131231[] = {listed({listed({Value((-6.0)), y_58925}), listed({Value(6.0), y_58925})}), null, Value(0.0), Value(0.22)}; invoke(t131230, NM(92), SITE(88451), t131231, uint32_t(4)); }); });
}
(void)({ const Value t131232 = B8_58922; ({ const Value t131233[] = {Value((-6.0)), Value(1.14), Value(12.0), Value(0.1), listed({Value(58.0), Value(62.0), Value(68.0)}), Value(0.0)}; invoke(t131232, NM(259), SITE(88452), t131233, uint32_t(6)); }); });
return undefined;
}
// function 68130
Value w9707(const Call& c) { (void)c;   const Value s2_60150 = c.fn->held_()[0];  Value p_60157 = c[0]; Value q2_60158 = c[1]; 
return Value(({ Value t133100 = ({ const Value t133096 = p_60157; ({ const Value t133097[] = {s2_60150}; invoke(t133096, NM(449), SITE(89538), t133097, uint32_t(1)); }); }); (num(t133100) - num(({ const Value t133098 = q2_60158; ({ const Value t133099[] = {s2_60150}; invoke(t133098, NM(449), SITE(89539), t133099, uint32_t(1)); }); }))); }));
}
// dark2 69027
Value w9791(const Call& c) { (void)c;     Value c2_60557 = c[0]; Value k_60558 = c[1]; 
return ({ const Value t133760 = c2_60557; ({ const Value t133761[] = {Value(function(w9792, "", 1, {k_60558}, 2))}; invoke(t133760, NM(41), SITE(90163), t133761, uint32_t(1)); }); });
}
// recolour 69478
Value w9798(const Call& c) { Globals& G = *now_; (void)c;     Value f3_60579 = c[0]; Value c2_60580 = c[1]; 
if (!truthy(get(c2_60580, NM(1948), SITE(90177)))) {
return undefined;
}
Value m3_60581 = construct(global(NM(511), SITE(90178)), nullptr, uint32_t(0));
for (Walk t133797(get(c2_60580, NM(1948), SITE(90179))); t133797.next();) { Value q2_60582 = t133797.now();
if (truthy(get(q2_60582, NM(127), SITE(90180)))) {
(void)({ const Value t133798 = m3_60581; ({ const Value t133799[] = {({ const Value t133800[] = {q2_60582}; call(G.key_2115, undefined, t133800, uint32_t(1)); }), get(q2_60582, NM(127), SITE(90181))}; invoke(t133798, NM(328), SITE(90182), t133799, uint32_t(2)); }); });
}
}
for (Walk t133801(get(f3_60579, NM(330), SITE(90183))); t133801.next();) { Value s2_60583 = t133801.now();
for (Walk t133802(listed({s2_60583, get(s2_60583, NM(375), SITE(90184)), get(s2_60583, NM(1183), SITE(90185))})); t133802.next();) { Value q2_60584 = t133802.now();
if (truthy(q2_60584)) {
(void)({ const Value t133810 = ({ const Value t133809 = ({ const Value t133803 = m3_60581; ({ const Value t133804[] = {({ const Value t133805[] = {q2_60584}; call(G.key_2115, undefined, t133805, uint32_t(1)); })}; invoke(t133803, NM(325), SITE(90186), t133804, uint32_t(1)); }); }); truthy(t133809) ? t133809 : (truthy(({ const Value t133808 = get(q2_60584, NM(2763), SITE(90190)); !truthy(t133808) ? t133808 : get(c2_60580, NM(967), SITE(90191)); })) ? ({ const Value t133806 = c2_60580; ({ const Value t133807[] = {get(q2_60584, NM(2763), SITE(90187))}; invoke(t133806, NM(967), SITE(90188), t133807, uint32_t(1)); }); }) : get(q2_60584, NM(127), SITE(90189))); }); set(q2_60584, NM(127), t133810, SITE(90192)); t133810; });
}
}
}
return undefined;
}
// barrier 69713
Value w9808(const Call& c) { Globals& G = *now_; (void)c;      
return G.barrier_5663;
}
// bi 69891
Value w9822(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((num(call(G.rnd2_2137, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0));
}
// canopy2 70524
Value w9843(const Call& c) { (void)c;      
Value c2_60720 = ({ const Value t134159 = global(NM(30), SITE(90360)); ({ const Value t134160[] = {TX(453)}; invoke(t134159, NM(721), SITE(90361), t134160, uint32_t(1)); }); });
(void)({ const double t134162 = ({ const double t134161 = 256.0; set(c2_60720, NM(481), Value(t134161), SITE(90362)); t134161; }); set(c2_60720, NM(51), Value(t134162), SITE(90363)); t134162; });
Value x_60721 = ({ const Value t134163 = c2_60720; ({ const Value t134164[] = {TX(454)}; invoke(t134163, NM(722), SITE(90364), t134164, uint32_t(1)); }); }); double n3_60722 = 12.0;
{ double i_60724 = 0.0;
for (; (i_60724 < n3_60722); (i_60724 = (i_60724 + 1.0))) {
{
double a2_60725 = (((i_60724 / n3_60722) * M_PI) * 2.0); double b_60726 = ((((i_60724 + 1.0) / n3_60722) * M_PI) * 2.0);
(void)({ const Value t134166 = x_60721; invoke(t134166, NM(148), SITE(90365), nullptr, uint32_t(0)); });
(void)({ const Value t134167 = x_60721; ({ const Value t134168[] = {Value((128.0 + (std::cos(a2_60725) * 14.0))), Value((128.0 + (std::sin(a2_60725) * 14.0)))}; invoke(t134167, NM(149), SITE(90366), t134168, uint32_t(2)); }); });
(void)({ const Value t134169 = x_60721; ({ const Value t134170[] = {Value((128.0 + (std::cos(a2_60725) * 118.0))), Value((128.0 + (std::sin(a2_60725) * 118.0)))}; invoke(t134169, NM(62), SITE(90367), t134170, uint32_t(2)); }); });
double e_60727 = ((a2_60725 + b_60726) / 2.0);
(void)({ const Value t134171 = x_60721; ({ const Value t134172[] = {Value((128.0 + (std::cos(e_60727) * 110.0))), Value((128.0 + (std::sin(e_60727) * 110.0))), Value((128.0 + (std::cos(b_60726) * 118.0))), Value((128.0 + (std::sin(b_60726) * 118.0)))}; invoke(t134171, NM(157), SITE(90368), t134172, uint32_t(4)); }); });
(void)({ const Value t134173 = x_60721; ({ const Value t134174[] = {Value((128.0 + (std::cos(b_60726) * 14.0))), Value((128.0 + (std::sin(b_60726) * 14.0)))}; invoke(t134173, NM(62), SITE(90369), t134174, uint32_t(2)); }); });
(void)({ const Value t134175 = x_60721; invoke(t134175, NM(158), SITE(90370), nullptr, uint32_t(0)); });
(void)({ const Value t134176 = (truthy(double(i32(i_60724) & i32(1.0))) ? TX(6685) : TX(6686)); set(x_60721, NM(49), t134176, SITE(90371)); t134176; });
(void)({ const Value t134177 = x_60721; invoke(t134177, NM(74), SITE(90372), nullptr, uint32_t(0)); });
(void)({ const Value t134178 = TX(6687); set(x_60721, NM(146), t134178, SITE(90373)); t134178; });
(void)({ const double t134179 = 2.0; set(x_60721, NM(147), Value(t134179), SITE(90374)); t134179; });
(void)({ const Value t134180 = x_60721; invoke(t134180, NM(150), SITE(90375), nullptr, uint32_t(0)); });
}
} }
Value g_60723 = ({ const Value t134181 = x_60721; ({ const Value t134182[] = {Value(110.0), Value(96.0), Value(20.0), Value(128.0), Value(128.0), Value(120.0)}; invoke(t134181, NM(282), SITE(90376), t134182, uint32_t(6)); }); });
(void)({ const Value t134183 = g_60723; ({ const Value t134184[] = {Value(0.0), TX(1454)}; invoke(t134183, NM(68), SITE(90377), t134184, uint32_t(2)); }); });
(void)({ const Value t134185 = g_60723; ({ const Value t134186[] = {Value(1.0), TX(6688)}; invoke(t134185, NM(68), SITE(90378), t134186, uint32_t(2)); }); });
(void)({ const Value t134187 = TX(6689); set(x_60721, NM(65), t134187, SITE(90379)); t134187; });
(void)({ const Value t134188 = g_60723; set(x_60721, NM(49), t134188, SITE(90380)); t134188; });
(void)({ const Value t134189 = x_60721; ({ const Value t134190[] = {Value(0.0), Value(0.0), Value(256.0), Value(256.0)}; invoke(t134189, NM(73), SITE(90381), t134190, uint32_t(4)); }); });
(void)({ const Value t134191 = TX(41); set(x_60721, NM(65), t134191, SITE(90382)); t134191; });
(void)({ const Value t134192 = TX(6690); set(x_60721, NM(49), t134192, SITE(90383)); t134192; });
(void)({ const Value t134193 = x_60721; ({ const Value t134194[] = {Value(0.0), Value(0.0), Value(9.0), Value(9.0)}; invoke(t134193, NM(73), SITE(90384), t134194, uint32_t(4)); }); });
return c2_60720;
}
// f3 70785
Value w9872(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value q2_60831 = c.fn->held_()[0]; const Value side7_60826 = c.fn->held_()[1]; const Value e_60829 = c.fn->held_()[2]; const Value p_60825 = c.fn->held_()[3];  Value d2_60839 = c[0]; 
return ({ const Value t134452 = self; ({ const Value t134453[] = {q2_60831, side7_60826, add(e_60829, d2_60839), ({ const Value t134454 = self; ({ const Value t134455[] = {p_60825, Value((num(side7_60826) * num(add(e_60829, d2_60839))))}; invoke(t134454, NM(2775), SITE(90610), t134455, uint32_t(2)); }); })}; invoke(t134452, NM(736), SITE(90611), t134453, uint32_t(4)); }); });
}
// cut3 70903
Value f9899(Value q3_61010, Value r_61011, Value p_61012, double u_61001, double w0_61000, Value at11_60927, Value side7_60961, Value oy_60911) { Globals& G = *now_; 
Value h4_61013 = ({ const Value t134868[] = {get(q3_61010, NM(103), SITE(91000)), get(r_61011, NM(103), SITE(91001)), Value(u_61001)}; call(G.mix_25, undefined, t134868, uint32_t(3)); });
return ({ Obj* t134869 = object(4); copyInto(t134869, q3_61010); t134869->put(NM(285), Value(w0_61000)); t134869->put(NM(103), h4_61013); t134869->put(NM(702), f9892(p_61012, Value((num(side7_60961) * num(add((less(side7_60961, Value(0.0), 0) ? get(p_61012, NM(1482), SITE(91002)) : get(p_61012, NM(1601), SITE(91003))), Value(w0_61000))))), h4_61013, oy_60911)); Value{t134869}; });
}
// function 70935
Value w9903(const Call& c) { (void)c;     Value v_61024 = c[0]; 
return Value((num(v_61024) * 1.04));
}
// function 70960
Value w9910(const Call& c) { (void)c;     Value v_61040 = c[0]; Value i2_61041 = c[1]; 
return add(v_61040, Value((num(i2_61041) * 7.0)));
}
// structures 71043
Value w9931(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L2_61115 = c[0]; Value P14_61116 = c[1]; Value at11_61117 = c[2]; Value out7_61118 = c[3]; const Value t134963 = c[4]; needObject(t134963); Value tun_61119 = get(t134963, NM(2654), SITE(91128)); Value bri_61120 = get(t134963, NM(2655), SITE(91129)); Value town2_61121 = get(t134963, NM(290), SITE(91130)); Value stops2_61122 = get(t134963, NM(2829), SITE(91131)); Value step3_61123 = get(t134963, NM(512), SITE(91132)); Value N8_61124 = get(t134963, NM(441), SITE(91133)); Value M6_61125 = get(t134963, NM(1130), SITE(91134)); 
Value w_61126 = get(self, NM(32), SITE(91135)); Value R02_61127 = Value(function(w9932, "R02", 3, {at11_61117}, 2));
if (truthy(get(w_61126, NM(288), SITE(91136)))) {
{
(void)f3132(self, L2_61115, out7_61118);
return undefined;
}
}
{ double i_61134 = 0.0;
for (; less(Value(i_61134), N8_61124, 0); (i_61134 = (i_61134 + 1.0))) {
{
Value a2_61135 = element(P14_61116, i_61134); Value b_61136 = element(P14_61116, (i_61134 + 1.0)); Value s2_61137 = get(a2_61135, NM(283), SITE(91137)); Value B8_61138 = ({ const Value t134965 = bri_61120; ({ const Value t134966[] = {Value(function(w9933, "", 1, {s2_61137, step3_61123}, 2))}; invoke(t134965, NM(469), SITE(91138), t134966, uint32_t(1)); }); });
if ((less(get(get(a2_61135, NM(659), SITE(91139)), NM(619), SITE(91140)), Value(0.6), 1) && !truthy(get(a2_61135, NM(2654), SITE(91141))))) {
for (Walk t134967(listed({Value((-0.35)), Value(0.35)})); t134967.next();) { Value e_61147 = t134967.now();
{

(void)({ Value t134968 = f9935(a2_61135, e_61147); Value t134969 = f9935(b_61136, e_61147); f9934(t134968, t134969, 0.42, 0.74, G.STEEL5_2200, MISSING, L2_61115, R02_61127, a2_61135, b_61136); });
(void)({ Value t134970 = f9935(a2_61135, e_61147); Value t134971 = f9935(b_61136, e_61147); f9934(t134970, t134971, 0.74, 0.78, G.WHITE20_2202, MISSING, L2_61115, R02_61127, a2_61135, b_61136); });
if (less(e_61147, Value(0.0), 1)) {
(void)({ const Value t134972 = self; ({ const Value t134973[] = {L2_61115, a2_61135, at11_61117, f9935(a2_61135, e_61147), Value(0.1), Value(0.5), Value(0.1), G.POLE3_2201}; invoke(t134972, NM(858), SITE(91142), t134973, uint32_t(8)); }); });
}
}
}
}
if (truthy(B8_61138)) {
for (Walk t134974(listed({Value((-1.0)), Value(1.0)})); t134974.next();) { Value side7_61150 = t134974.now();
{

(void)({ const Value t134975 = L2_61115; ({ const Value t134976[] = {({ const Value t134977[] = {a2_61135, Value(f9936(a2_61135, side7_61150)), Value((-0.9))}; call(R02_61127, undefined, t134977, uint32_t(3)); }), ({ const Value t134978[] = {b_61136, Value(f9936(b_61136, side7_61150)), Value((-0.9))}; call(R02_61127, undefined, t134978, uint32_t(3)); }), ({ const Value t134979[] = {b_61136, Value(f9936(b_61136, side7_61150)), Value(0.12)}; call(R02_61127, undefined, t134979, uint32_t(3)); }), ({ const Value t134980[] = {a2_61135, Value(f9936(a2_61135, side7_61150)), Value(0.12)}; call(R02_61127, undefined, t134980, uint32_t(3)); }), listed({Value((num(element(G.CONCRETE2_2199, 0.0)) * 0.8)), Value((num(element(G.CONCRETE2_2199, 1.0)) * 0.8)), Value((num(element(G.CONCRETE2_2199, 2.0)) * 0.8))}), Value(3.0), G.DECK_2186, G.DECK_2186, G.DECK_2186, G.DECK_2186}; invoke(t134975, NM(1481), SITE(91143), t134976, uint32_t(10)); }); });
(void)({ const Value t134981 = L2_61115; ({ const Value t134982[] = {({ const Value t134983[] = {a2_61135, Value(f9936(a2_61135, side7_61150)), Value(0.12)}; call(R02_61127, undefined, t134983, uint32_t(3)); }), ({ const Value t134984[] = {b_61136, Value(f9936(b_61136, side7_61150)), Value(0.12)}; call(R02_61127, undefined, t134984, uint32_t(3)); }), ({ const Value t134985[] = {b_61136, Value(({ double t134986 = f9936(b_61136, side7_61150); (t134986 - (num(side7_61150) * 0.5)); })), Value(0.12)}; call(R02_61127, undefined, t134985, uint32_t(3)); }), ({ const Value t134987[] = {a2_61135, Value(({ double t134988 = f9936(a2_61135, side7_61150); (t134988 - (num(side7_61150) * 0.5)); })), Value(0.12)}; call(R02_61127, undefined, t134987, uint32_t(3)); }), G.CONCRETE2_2199}; invoke(t134981, NM(1481), SITE(91144), t134982, uint32_t(5)); }); });
(void)({ double t134989 = f9936(a2_61135, side7_61150); double t134990 = f9936(b_61136, side7_61150); f9934(Value(t134989), Value(t134990), 0.5, 0.58, G.STEEL5_2200, MISSING, L2_61115, R02_61127, a2_61135, b_61136); });
(void)({ double t134991 = f9936(a2_61135, side7_61150); double t134992 = f9936(b_61136, side7_61150); f9934(Value(t134991), Value(t134992), 1.02, 1.1, G.STEEL5_2200, MISSING, L2_61115, R02_61127, a2_61135, b_61136); });
(void)({ const Value t134993 = self; ({ const Value t134994[] = {L2_61115, a2_61135, at11_61117, Value(f9936(a2_61135, side7_61150)), Value(0.09), Value(1.1), Value(0.09), G.POLE3_2201}; invoke(t134993, NM(858), SITE(91145), t134994, uint32_t(8)); }); });
}
}
}
if (truthy(({ const Value t134996 = ({ const Value t134995 = get(a2_61135, NM(2654), SITE(91146)); !truthy(t134995) ? t134995 : get(b_61136, NM(2654), SITE(91147)); }); !truthy(t134996) ? t134996 : Value(!truthy(M6_61125)); }))) {
{
Value W6_61153 = listed({Value(118.0), Value(116.0), Value(108.0)}); double hi_61154 = 5.3; Value A3_61156 = f9937(a2_61135, hi_61154); Value C3_61157 = f9937(b_61136, hi_61154);
{ double j_61160 = 0.0;
for (; (j_61160 < 6.0); (j_61160 = (j_61160 + 1.0))) {
{
Value k_61161 = ({ Value t134998 = listed({Value(0.4), Value(0.3), Value(0.2), Value(0.2), Value(0.3), Value(0.4)}); element(t134998, j_61160); }); Value c2_61162 = listed({Value((num(element(W6_61153, 0.0)) * num(k_61161))), Value((num(element(W6_61153, 1.0)) * num(k_61161))), Value((num(element(W6_61153, 2.0)) * num(k_61161)))});
(void)({ const Value t134999 = L2_61115; ({ const Value t135000[] = {({ Arr* t135001 = array(2); t135001->push(a2_61135); spread(t135001, element(A3_61156, j_61160)); const Value t135001r = call(R02_61127, undefined, t135001->a, uint32_t(t135001->n)); keep(t135001); t135001r; }), ({ Arr* t135002 = array(2); t135002->push(b_61136); spread(t135002, element(C3_61157, j_61160)); const Value t135002r = call(R02_61127, undefined, t135002->a, uint32_t(t135002->n)); keep(t135002); t135002r; }), ({ Arr* t135003 = array(2); t135003->push(b_61136); spread(t135003, element(C3_61157, (j_61160 + 1.0))); const Value t135003r = call(R02_61127, undefined, t135003->a, uint32_t(t135003->n)); keep(t135003); t135003r; }), ({ Arr* t135004 = array(2); t135004->push(a2_61135); spread(t135004, element(A3_61156, (j_61160 + 1.0))); const Value t135004r = call(R02_61127, undefined, t135004->a, uint32_t(t135004->n)); keep(t135004); t135004r; }), c2_61162, Value(2.0)}; invoke(t134999, NM(1481), SITE(91148), t135000, uint32_t(6)); }); });
}
} }
for (Walk t135005(listed({Value((-1.0)), Value(1.0)})); t135005.next();) { Value e_61163 = t135005.now();
{

(void)({ const Value t135006 = L2_61115; ({ const Value t135007[] = {({ const Value t135008[] = {a2_61135, f9938(a2_61135, e_61163), Value(0.0)}; call(R02_61127, undefined, t135008, uint32_t(3)); }), ({ const Value t135009[] = {b_61136, f9938(b_61136, e_61163), Value(0.0)}; call(R02_61127, undefined, t135009, uint32_t(3)); }), ({ const Value t135010[] = {b_61136, Value(({ Value t135011 = f9938(b_61136, e_61163); (num(t135011) - (num(e_61163) * 1.2)); })), Value(0.02)}; call(R02_61127, undefined, t135010, uint32_t(3)); }), ({ const Value t135012[] = {a2_61135, Value(({ Value t135013 = f9938(a2_61135, e_61163); (num(t135013) - (num(e_61163) * 1.2)); })), Value(0.02)}; call(R02_61127, undefined, t135012, uint32_t(3)); }), listed({Value(50.0), Value(50.0), Value(48.0)}), Value(2.0)}; invoke(t135006, NM(1481), SITE(91149), t135007, uint32_t(6)); }); });
(void)({ const Value t135014 = L2_61115; ({ const Value t135015[] = {({ const Value t135016[] = {a2_61135, Value(({ Value t135017 = f9938(a2_61135, e_61163); (num(t135017) - (num(e_61163) * 0.02)); })), Value(1.1)}; call(R02_61127, undefined, t135016, uint32_t(3)); }), ({ const Value t135018[] = {b_61136, Value(({ Value t135019 = f9938(b_61136, e_61163); (num(t135019) - (num(e_61163) * 0.02)); })), Value(1.1)}; call(R02_61127, undefined, t135018, uint32_t(3)); }), ({ const Value t135020[] = {b_61136, Value(({ Value t135021 = f9938(b_61136, e_61163); (num(t135021) - (num(e_61163) * 0.02)); })), Value(1.25)}; call(R02_61127, undefined, t135020, uint32_t(3)); }), ({ const Value t135022[] = {a2_61135, Value(({ Value t135023 = f9938(a2_61135, e_61163); (num(t135023) - (num(e_61163) * 0.02)); })), Value(1.25)}; call(R02_61127, undefined, t135022, uint32_t(3)); }), listed({Value(92.0), Value(88.0), Value(70.0)}), Value(2.0)}; invoke(t135014, NM(1481), SITE(91150), t135015, uint32_t(6)); }); });
}
}

if ((Jmod(Jround((num(get(a2_61135, NM(283), SITE(91151))) / num(step3_61123))), 2.0) == 0.0)) {
{
(void)({ const Value t135024 = L2_61115; ({ const Value t135025[] = {({ const Value t135026[] = {a2_61135, Value((f9939(a2_61135) - 0.35)), Value((hi_61154 + 0.2))}; call(R02_61127, undefined, t135026, uint32_t(3)); }), ({ const Value t135027[] = {a2_61135, Value((f9939(a2_61135) + 0.35)), Value((hi_61154 + 0.2))}; call(R02_61127, undefined, t135027, uint32_t(3)); }), (truthy(lengthOf(listed({b_61136, Value(0.0)}), SITE(91152))) ? ({ const Value t135028[] = {({ const Value t135029[] = {a2_61135, Value((f9939(a2_61135) + 0.35)), Value((hi_61154 + 0.2))}; call(R02_61127, undefined, t135029, uint32_t(3)); }), ({ const Value t135030[] = {b_61136, Value((f9939(b_61136) + 0.35)), Value((hi_61154 + 0.2))}; call(R02_61127, undefined, t135030, uint32_t(3)); }), Value(0.5)}; call(G.mid4_2212, undefined, t135028, uint32_t(3)); }) : Value(0.0)), ({ const Value t135031[] = {({ const Value t135032[] = {a2_61135, Value((f9939(a2_61135) - 0.35)), Value((hi_61154 + 0.2))}; call(R02_61127, undefined, t135032, uint32_t(3)); }), ({ const Value t135033[] = {b_61136, Value((f9939(b_61136) - 0.35)), Value((hi_61154 + 0.2))}; call(R02_61127, undefined, t135033, uint32_t(3)); }), Value(0.5)}; call(G.mid4_2212, undefined, t135031, uint32_t(3)); }), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(2.0)}; invoke(t135024, NM(1481), SITE(91153), t135025, uint32_t(6)); }); });
(void)({ const Value t135034 = get(out7_61118, NM(384), SITE(91154)); ({ const Value t135035[] = {made(SHAPE(1560), {({ const Value t135036[] = {a2_61135, Value(f9939(a2_61135)), Value(hi_61154)}; call(R02_61127, undefined, t135036, uint32_t(3)); }), Value(2.6), listed({Value(1.0), Value(0.84), Value(0.6)}), Value(0.5), Value(1.0)})}; invoke(t135034, NM(5), SITE(91155), t135035, uint32_t(1)); }); });
}
}
(void)({ const Value t135037 = L2_61115; ({ const Value t135038[] = {({ const Value t135039[] = {a2_61135, Value(((-num(get(a2_61135, NM(1482), SITE(91156)))) - 1.0)), add(get(a2_61135, NM(349), SITE(91157)), Value(9.5))}; call(at11_61117, undefined, t135039, uint32_t(3)); }), ({ const Value t135040[] = {a2_61135, add(get(a2_61135, NM(1601), SITE(91158)), Value(1.0)), add(get(a2_61135, NM(349), SITE(91159)), Value(9.5))}; call(at11_61117, undefined, t135040, uint32_t(3)); }), ({ const Value t135041[] = {b_61136, add(get(b_61136, NM(1601), SITE(91160)), Value(1.0)), add(get(b_61136, NM(349), SITE(91161)), Value(9.5))}; call(at11_61117, undefined, t135041, uint32_t(3)); }), ({ const Value t135042[] = {b_61136, Value(((-num(get(b_61136, NM(1482), SITE(91162)))) - 1.0)), add(get(b_61136, NM(349), SITE(91163)), Value(9.5))}; call(at11_61117, undefined, t135042, uint32_t(3)); }), ({ const Value t135043 = self; ({ const Value t135044[] = {G.ROCK2_2204}; invoke(t135043, NM(405), SITE(91164), t135044, uint32_t(1)); }); }), Value(0.0)}; invoke(t135037, NM(1481), SITE(91165), t135038, uint32_t(6)); }); });
}
}
}
} }
for (Walk t135045(tun_61119); t135045.next();) { Value t_61167 = t135045.now();
for (Walk t135046(listed({listed({get(t_61167, NM(283), SITE(91166)), Value(1.0)}), listed({get(t_61167, NM(85), SITE(91167)), Value((-1.0))})})); t135046.next();) { const Value t135047 = listOf(t135046.now()); Value s2_61168 = element(t135047, 0.0); Value dir_61169 = element(t135047, 1.0);
if ((less(s2_61168, get(out7_61118, NM(283), SITE(91168)), 3) && less(s2_61168, ({ Value t135048 = get(out7_61118, NM(283), SITE(91169)); add(t135048, get(out7_61118, NM(11), SITE(91170))); }), 0))) {
{
Value c2_61170 = ({ const Value t135049 = get(self, NM(89), SITE(91171)); ({ const Value t135050[] = {s2_61168, Value(object())}; invoke(t135049, NM(6), SITE(91172), t135050, uint32_t(2)); }); }); Value q2_61171 = ({ const Value t135051 = w_61126; ({ const Value t135052[] = {s2_61168}; invoke(t135051, NM(305), SITE(91173), t135052, uint32_t(1)); }); }); Value p_61172 = made(SHAPE(1581), {s2_61168, Value(({ Value t135053 = get(c2_61170, NM(0), SITE(91174)); (num(t135053) - num(get(out7_61118, NM(0), SITE(91175)))); })), Value(({ Value t135054 = get(c2_61170, NM(33), SITE(91176)); (num(t135054) - num(get(out7_61118, NM(33), SITE(91177)))); })), Value(({ Value t135055 = get(c2_61170, NM(298), SITE(91178)); (num(t135055) - num(get(out7_61118, NM(298), SITE(91179)))); })), Value(std::cos(num(get(c2_61170, NM(80), SITE(91180))))), Value(std::sin(num(get(c2_61170, NM(80), SITE(91181))))), get(c2_61170, NM(33), SITE(91182))}); double eL_61173 = (num(({ const Value t135056[] = {q2_61171}; call(G.farOf_42, undefined, t135056, uint32_t(1)); })) - 30.0); double eR_61174 = (30.0 - num(({ const Value t135057[] = {q2_61171}; call(G.nearOf_41, undefined, t135057, uint32_t(1)); }))); Value col_61175 = listed({Value(142.0), Value(138.0), Value(128.0)}); double top2_61176 = 10.6;
double l_61178 = (truthy(M6_61125) ? (-8.3) : ((-eL_61173) - 1.1)); double r_61179 = (eR_61174 + (truthy(M6_61125) ? 1.4 : 1.1));
if (!truthy(M6_61125)) {
{
(void)f9940((l_61178 - 16.0), Value(l_61178), (-1.0), top2_61176, undefined, col_61175, L2_61115, R02_61127, p_61172);
(void)f9940(r_61179, Value((r_61179 + 16.0)), (-1.0), top2_61176, undefined, col_61175, L2_61115, R02_61127, p_61172);
}
}
if (truthy(M6_61125)) {
{
(void)f9940((l_61178 - 0.7), Value(l_61178), (-1.0), top2_61176, undefined, col_61175, L2_61115, R02_61127, p_61172);
(void)f9940(r_61179, Value((r_61179 + 0.7)), (-1.0), top2_61176, undefined, col_61175, L2_61115, R02_61127, p_61172);
Value m3_61186 = ({ const Value t135058 = G.Moon_2078; ({ const Value t135059[] = {made(SHAPE(1582), {Value(eR_61174)})}; invoke(t135058, NM(2830), SITE(91183), t135059, uint32_t(1)); }); });
(void)f9940(l_61178, Value(r_61179), 6.1, top2_61176, undefined, col_61175, L2_61115, R02_61127, p_61172);
(void)({ const Value t135060 = L2_61115; ({ const Value t135061[] = {({ Arr* t135062 = array(2); t135062->push(p_61172); spread(t135062, element(m3_61186, 1.0)); const Value t135062r = call(R02_61127, undefined, t135062->a, uint32_t(t135062->n)); keep(t135062); t135062r; }), ({ Arr* t135063 = array(2); t135063->push(p_61172); spread(t135063, element(m3_61186, 2.0)); const Value t135063r = call(R02_61127, undefined, t135063->a, uint32_t(t135063->n)); keep(t135063); t135063r; }), ({ Arr* t135064 = array(2); t135064->push(p_61172); spread(t135064, element(m3_61186, 2.0)); const Value t135064r = call(R02_61127, undefined, t135064->a, uint32_t(t135064->n)); keep(t135064); t135064r; }), ({ const Value t135065[] = {p_61172, Value(l_61178), Value(6.1)}; call(R02_61127, undefined, t135065, uint32_t(3)); }), col_61175}; invoke(t135060, NM(1481), SITE(91184), t135061, uint32_t(5)); }); });
(void)({ const Value t135066 = L2_61115; ({ const Value t135067[] = {({ Arr* t135068 = array(2); t135068->push(p_61172); spread(t135068, element(m3_61186, 3.0)); const Value t135068r = call(R02_61127, undefined, t135068->a, uint32_t(t135068->n)); keep(t135068); t135068r; }), ({ Arr* t135069 = array(2); t135069->push(p_61172); spread(t135069, element(m3_61186, 4.0)); const Value t135069r = call(R02_61127, undefined, t135069->a, uint32_t(t135069->n)); keep(t135069); t135069r; }), ({ const Value t135070[] = {p_61172, Value(r_61179), Value(6.1)}; call(R02_61127, undefined, t135070, uint32_t(3)); }), ({ const Value t135071[] = {p_61172, Value(r_61179), Value(6.1)}; call(R02_61127, undefined, t135071, uint32_t(3)); }), col_61175}; invoke(t135066, NM(1481), SITE(91185), t135067, uint32_t(5)); }); });
(void)f9940((l_61178 - 1.0), Value((r_61179 + 1.0)), top2_61176, (top2_61176 + 0.8), listed({Value(170.0), Value(166.0), Value(156.0)}), col_61175, L2_61115, R02_61127, p_61172);
(void)({ const Value t135072 = L2_61115; ({ const Value t135073[] = {({ const Value t135074[] = {p_61172, Value((l_61178 - 1.0)), Value((top2_61176 + 0.8))}; call(R02_61127, undefined, t135074, uint32_t(3)); }), ({ const Value t135075[] = {p_61172, Value((r_61179 + 1.0)), Value((top2_61176 + 0.8))}; call(R02_61127, undefined, t135075, uint32_t(3)); }), ({ const Value t135076[] = {({ const Value t135077 = self; ({ const Value t135078[] = {p_61172, Value((num(dir_61169) * 3.0))}; invoke(t135077, NM(107), SITE(91186), t135078, uint32_t(2)); }); }), Value((r_61179 + 1.0)), Value((top2_61176 + 0.8))}; call(R02_61127, undefined, t135076, uint32_t(3)); }), ({ const Value t135079[] = {({ const Value t135080 = self; ({ const Value t135081[] = {p_61172, Value((num(dir_61169) * 3.0))}; invoke(t135080, NM(107), SITE(91187), t135081, uint32_t(2)); }); }), Value((l_61178 - 1.0)), Value((top2_61176 + 0.8))}; call(R02_61127, undefined, t135079, uint32_t(3)); }), listed({Value(176.0), Value(172.0), Value(162.0)})}; invoke(t135072, NM(1481), SITE(91188), t135073, uint32_t(5)); }); });
for (Walk t135082(listed({Value((l_61178 + 0.7)), Value(((l_61178 + r_61179) / 2.0)), Value((r_61179 - 0.7))})); t135082.next();) { Value o_61187 = t135082.now();
(void)({ double t135083 = (num(o_61187) - 0.12); Value t135084 = add(o_61187, Value(0.12)); f9940(t135083, t135084, 7.0, top2_61176, listed({Value(118.0), Value(114.0), Value(106.0)}), col_61175, L2_61115, R02_61127, p_61172); });
}
continue;
}
}
(void)f9940(l_61178, Value(r_61179), 5.5, top2_61176, undefined, col_61175, L2_61115, R02_61127, p_61172);
Value A3_61180 = listed({listed({Value(l_61178), Value(3.0)}), listed({Value(((l_61178 * 0.72) - 0.3)), Value(4.8)}), listed({Value(((l_61178 + r_61179) / 2.0)), Value(5.7)}), listed({Value(((r_61179 * 0.72) + 0.3)), Value(4.8)}), listed({Value(r_61179), Value(3.0)})});
{ double j_61188 = 0.0;
for (; (j_61188 < 4.0); (j_61188 = (j_61188 + 1.0))) {
(void)({ const Value t135086 = L2_61115; ({ const Value t135087[] = {({ const Value t135088[] = {p_61172, element(element(A3_61180, j_61188), 0.0), element(element(A3_61180, j_61188), 1.0)}; call(R02_61127, undefined, t135088, uint32_t(3)); }), ({ const Value t135089[] = {p_61172, element(element(A3_61180, (j_61188 + 1.0)), 0.0), element(element(A3_61180, (j_61188 + 1.0)), 1.0)}; call(R02_61127, undefined, t135089, uint32_t(3)); }), ({ const Value t135090[] = {p_61172, element(element(A3_61180, (j_61188 + 1.0)), 0.0), Value(5.8)}; call(R02_61127, undefined, t135090, uint32_t(3)); }), ({ const Value t135091[] = {p_61172, element(element(A3_61180, j_61188), 0.0), Value(5.8)}; call(R02_61127, undefined, t135091, uint32_t(3)); }), col_61175}; invoke(t135086, NM(1481), SITE(91189), t135087, uint32_t(5)); }); });
} }
(void)f9940((l_61178 - 16.0), Value((r_61179 + 16.0)), top2_61176, (top2_61176 + 0.7), listed({Value(170.0), Value(166.0), Value(156.0)}), col_61175, L2_61115, R02_61127, p_61172);
(void)f9940((l_61178 - 0.5), Value(l_61178), 0.0, 3.2, listed({Value(96.0), Value(94.0), Value(88.0)}), col_61175, L2_61115, R02_61127, p_61172);
(void)f9940(r_61179, Value((r_61179 + 0.5)), 0.0, 3.2, listed({Value(96.0), Value(94.0), Value(88.0)}), col_61175, L2_61115, R02_61127, p_61172);
(void)({ dir_61169; undefined; });
}
}
}
}
for (Walk t135092(town2_61121); t135092.next();) { Value t_61189 = t135092.now();
{ Box* X_61190 = box(Value((std::ceil((({ Value t135094 = add(get(t_61189, NM(283), SITE(91190)), Value(20.0)); Jmax(num(t135094), num(get(out7_61118, NM(283), SITE(91191)))); }) / 35.0)) * 35.0)));
for (bool t135093 = false;; t135093 = true) { if (t135093) { X_61190 = box(X_61190->v); (void)(X_61190->v = add(X_61190->v, Value(35.0)));
 } if (!({ Value t135097 = X_61190->v; less(t135097, Value(({ double t135096 = (num(get(t_61189, NM(85), SITE(91192))) - 20.0); Jmin(t135096, num(({ Value t135095 = get(out7_61118, NM(283), SITE(91193)); add(t135095, get(out7_61118, NM(11), SITE(91194))); }))); })), 0); })) break;
{
if (truthy(({ const Value t135102 = ({ const Value t135098 = tun_61119; ({ const Value t135099[] = {Value(function(w9941, "", 1, {Value(reinterpret_cast<uint64_t>(X_61190), 0)}, 2))}; invoke(t135098, NM(8), SITE(91195), t135099, uint32_t(1)); }); }); truthy(t135102) ? t135102 : ({ const Value t135100 = bri_61120; ({ const Value t135101[] = {Value(function(w9942, "", 1, {Value(reinterpret_cast<uint64_t>(X_61190), 0)}, 2))}; invoke(t135100, NM(8), SITE(91196), t135101, uint32_t(1)); }); }); }))) {
continue;
}
Value p_61191 = ({ const Value t135103 = self; ({ const Value t135104[] = {X_61190->v, out7_61118}; invoke(t135103, NM(368), SITE(91197), t135104, uint32_t(2)); }); });
for (Walk t135105(listed({Value((-1.0)), Value(1.0)})); t135105.next();) { Value side7_61194 = t135105.now();
{
double o_61195 = (num(side7_61194) * num(add(({ Value t135106 = (less(side7_61194, Value(0.0), 0) ? get(p_61191, NM(1482), SITE(91198)) : get(p_61191, NM(1601), SITE(91199))); add(t135106, Value(G.KERB_818)); }), Value(0.08))));
if ((less(side7_61194, Value(0.0), 1) && less(get(p_61191, NM(1601), SITE(91200)), Value(8.0), 1))) {
continue;
}
(void)({ const Value t135107 = self; ({ const Value t135108[] = {L2_61115, p_61191, at11_61117, Value(o_61195), Value(0.16), Value(8.0), Value(0.16), G.POLE3_2201}; invoke(t135107, NM(858), SITE(91201), t135108, uint32_t(8)); }); });
{
Value e_61196 = ({ const Value t135109[] = {Value((({ Value t135114 = ({ const Value t135110 = w_61126; ({ const Value t135111[] = {add(X_61190->v, Value(6.0))}; invoke(t135110, NM(481), SITE(91202), t135111, uint32_t(1)); }); }); (num(t135114) - num(({ const Value t135112 = w_61126; ({ const Value t135113[] = {Value((num(X_61190->v) - 6.0))}; invoke(t135112, NM(481), SITE(91203), t135113, uint32_t(1)); }); }))); }) / 12.0)), Value((-0.2)), Value(0.2)}; call(G.clamp_24, undefined, t135109, uint32_t(3)); }); Value V3_61197 = ({ const Value t135116 = out7_61118; Value t135115 = get(t135116, NM(2856), SITE(91204)); if (!truthy(t135115)) { t135115 = Value(array()); set(t135116, NM(2856), t135115, SITE(91205)); } t135115; }); Value f3_61198 = ({ const Value t135117[] = {p_61191, Value(o_61195), get(p_61191, NM(349), SITE(91206))}; call(at11_61117, undefined, t135117, uint32_t(3)); });
for (Walk t135118(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t135118.next();) { const Value t135119 = listOf(t135118.now()); Value m3_61199 = element(t135119, 0.0); Value t2_61200 = element(t135119, 1.0);
(void)({ const Value t135120 = V3_61197; ({ Arr* t135121 = array(7); spread(t135121, f3_61198); t135121->push(Value((-1.0))); t135121->push(Value((-1.0))); t135121->push(Value((num(m3_61199) * 0.09))); t135121->push(Value((num(t2_61200) * 8.0))); t135121->push(Value((num(get(p_61191, NM(304), SITE(91207))) * num(e_61196)))); t135121->push(Value(((-num(get(p_61191, NM(127), SITE(91208)))) * num(e_61196)))); const Value t135121r = invoke(t135120, NM(5), SITE(91209), t135121->a, uint32_t(t135121->n)); keep(t135121); t135121r; }); });
}
}
(void)({ const Value t135122 = self; ({ const Value t135123[] = {L2_61115, p_61191, at11_61117, Value((o_61195 - (num(side7_61194) * 0.9))), Value(1.9), Value(0.1), Value(0.12), G.POLE3_2201, Value(7.95)}; invoke(t135122, NM(858), SITE(91210), t135123, uint32_t(9)); }); });
(void)({ const Value t135124 = self; ({ const Value t135125[] = {L2_61115, p_61191, at11_61117, Value((o_61195 - (num(side7_61194) * 1.7))), Value(0.8), Value(0.12), Value(0.3), listed({Value(190.0), Value(194.0), Value(194.0)}), Value(7.84)}; invoke(t135124, NM(858), SITE(91211), t135125, uint32_t(9)); }); });
(void)({ const Value t135126 = get(out7_61118, NM(384), SITE(91212)); ({ const Value t135127[] = {made(SHAPE(403), {({ const Value t135128[] = {p_61191, Value((o_61195 - (num(side7_61194) * 1.7))), add(get(p_61191, NM(349), SITE(91213)), Value(7.8))}; call(at11_61117, undefined, t135128, uint32_t(3)); }), Value(3.4), listed({Value(1.0), Value(0.78), Value(0.48)}), Value(0.75), Value(({ double t135129 = (Jround((num(X_61190->v) / 35.0)) * 2.0); (t135129 + (less(side7_61194, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t135130[] = {p_61191, Value((o_61195 - (num(side7_61194) * 1.7))), add(get(p_61191, NM(349), SITE(91214)), Value(0.05))}; call(at11_61117, undefined, t135130, uint32_t(3)); })})}; invoke(t135126, NM(5), SITE(91215), t135127, uint32_t(1)); }); });
}
}
}
} }
}
(void)({ const Value t135131 = self; ({ const Value t135132[] = {L2_61115, at11_61117, out7_61118}; invoke(t135131, NM(1443), SITE(91216), t135132, uint32_t(3)); }); });
Value kind3_61128 = ({ Value t135135 = get(get(get(self, NM(32), SITE(91217)), NM(287), SITE(91218)), NM(507), SITE(91219)); element(t135135, element(({ const Value t135133 = w_61126; ({ const Value t135134[] = {add(get(out7_61118, NM(283), SITE(91220)), Value(50.0))}; invoke(t135133, NM(515), SITE(91221), t135134, uint32_t(1)); }); }), 0.0)); });
Value what_61129 = ({ const Value t135137 = ({ const Value t135136 = get(kind3_61128, NM(857), SITE(91222)); !t135136.none() ? t135136 : get(get(w_61126, NM(287), SITE(91223)), NM(857), SITE(91224)); }); !t135137.none() ? t135137 : TX(1712); }); double every_61130 = (equal(what_61129, TX(1712)) ? 50.0 : (equal(what_61129, TX(1610)) ? 100.0 : (equal(what_61129, TX(237)) ? 10.0 : 0.0)));
if (truthy(({ const double t135138 = every_61130; !truthy(t135138) ? Value(t135138) : Value(!truthy(get(kind3_61128, NM(290), SITE(91225)))); }))) {
{ Box* X_61201 = box(Value((std::ceil((num(get(out7_61118, NM(283), SITE(91226))) / every_61130)) * every_61130)));
for (bool t135139 = false;; t135139 = true) { if (t135139) { X_61201 = box(X_61201->v); (void)(X_61201->v = add(X_61201->v, Value(every_61130)));
 } if (!({ Value t135141 = X_61201->v; less(t135141, ({ Value t135140 = get(out7_61118, NM(283), SITE(91227)); add(t135140, get(out7_61118, NM(11), SITE(91228))); }), 0); })) break;
{
if (truthy(({ const Value t135163 = ({ const Value t135160 = ({ const Value t135158 = ({ const Value t135155 = ({ const Value t135149 = ({ const Value t135142 = town2_61121; ({ const Value t135143[] = {Value(function(w9943, "", 1, {Value(reinterpret_cast<uint64_t>(X_61201), 0)}, 2))}; invoke(t135142, NM(8), SITE(91229), t135143, uint32_t(1)); }); }); truthy(t135149) ? t135149 : ({ Value t135145; t135145 = ({ const Value t135147 = ({ const Value t135146 = M6_61125; if (t135146.none()) goto L135144; get(t135146, NM(2801), SITE(91230)); }); ({ const Value t135148[] = {Value(function(w9944, "", 1, {Value(reinterpret_cast<uint64_t>(X_61201), 0)}, 2))}; invoke(t135147, NM(8), SITE(91231), t135148, uint32_t(1)); }); }); L135144: t135145; }); }); truthy(t135155) ? t135155 : ({ Value t135151; t135151 = ({ const Value t135153 = ({ const Value t135152 = M6_61125; if (t135152.none()) goto L135150; get(t135152, NM(2820), SITE(91232)); }); ({ const Value t135154[] = {Value(function(w9945, "", 1, {Value(reinterpret_cast<uint64_t>(X_61201), 0)}, 2))}; invoke(t135153, NM(8), SITE(91233), t135154, uint32_t(1)); }); }); L135150: t135151; }); }); truthy(t135158) ? t135158 : ({ const Value t135156 = tun_61119; ({ const Value t135157[] = {Value(function(w9946, "", 1, {Value(reinterpret_cast<uint64_t>(X_61201), 0)}, 2))}; invoke(t135156, NM(8), SITE(91234), t135157, uint32_t(1)); }); }); }); truthy(t135160) ? t135160 : ({ const Value t135159[] = {w_61126, X_61201->v}; call(G.roofed_1499, undefined, t135159, uint32_t(2)); }); }); truthy(t135163) ? t135163 : ({ const Value t135161 = bri_61120; ({ const Value t135162[] = {Value(function(w9947, "", 1, {Value(reinterpret_cast<uint64_t>(X_61201), 0)}, 2))}; invoke(t135161, NM(8), SITE(91235), t135162, uint32_t(1)); }); }); }))) {
continue;
}
Value p_61202 = ({ const Value t135164 = self; ({ const Value t135165[] = {X_61201->v, out7_61118}; invoke(t135164, NM(368), SITE(91236), t135165, uint32_t(2)); }); });
for (Walk t135166(listed({Value((-1.0)), Value(1.0)})); t135166.next();) { Value side7_61208 = t135166.now();
{
if (((less(side7_61208, Value(0.0), 1) && less(get(p_61202, NM(1601), SITE(91237)), Value(8.0), 1)) || ((equal(what_61129, TX(237)) && !truthy(get(kind3_61128, NM(532), SITE(91238)))) && less(({ const Value t135167[] = {get(w_61126, NM(296), SITE(91239)), Value(623.0), Value((num(X_61201->v) / 260.0))}; call(G.noise_29, undefined, t135167, uint32_t(3)); }), Value(0.12), 0)))) {
continue;
}
if (less(({ const Value t135168 = get(self, NM(301), SITE(91240)); ({ const Value t135169[] = {X_61201->v, side7_61208}; invoke(t135168, NM(1360), SITE(91241), t135169, uint32_t(2)); }); }), Value(0.3), 1)) {
continue;
}
Value Q_61209 = ({ const Value t135170 = w_61126; ({ const Value t135171[] = {X_61201->v}; invoke(t135170, NM(305), SITE(91242), t135171, uint32_t(1)); }); }); Value on13_61210 = ({ const Value t135172 = get(self, NM(301), SITE(91243)); ({ const Value t135173[] = {X_61201->v, side7_61208}; invoke(t135172, NM(619), SITE(91244), t135173, uint32_t(2)); }); }); double o_61211 = (num(side7_61208) * num(({ Value t135176 = (less(side7_61208, Value(0.0), 0) ? get(p_61202, NM(1482), SITE(91245)) : get(p_61202, NM(1601), SITE(91246))); add(t135176, (truthy(on13_61210) ? Value((num(({ const Value t135174[] = {Q_61209, side7_61208}; call(G.railOff_820, undefined, t135174, uint32_t(2)); })) - 0.12)) : ({ const Value t135175[] = {Q_61209, side7_61208}; call(G.postOff_821, undefined, t135175, uint32_t(2)); }))); })));
if (equal(what_61129, TX(1610))) {
{
(void)({ const Value t135177 = self; ({ const Value t135178[] = {L2_61115, p_61202, at11_61117, Value(o_61211), Value(0.07), Value(1.2), Value(0.05), G.STEEL5_2200}; invoke(t135177, NM(858), SITE(91247), t135178, uint32_t(8)); }); });
(void)({ const Value t135179 = self; ({ const Value t135180[] = {L2_61115, ({ const Value t135181 = self; ({ const Value t135182[] = {p_61202, Value(0.03)}; invoke(t135181, NM(107), SITE(91248), t135182, uint32_t(2)); }); }), at11_61117, Value(o_61211), Value(0.11), Value(0.13), Value(0.06), G.WHITE20_2202, Value(1.05)}; invoke(t135179, NM(858), SITE(91249), t135180, uint32_t(9)); }); });
(void)({ const Value t135183 = get(out7_61118, NM(857), SITE(91250)); ({ const Value t135184[] = {made(SHAPE(1583), {({ const Value t135185[] = {p_61202, Value(o_61211), add(get(p_61202, NM(349), SITE(91251)), Value(1.12))}; call(at11_61117, undefined, t135185, uint32_t(3)); }), side7_61208})}; invoke(t135183, NM(5), SITE(91252), t135184, uint32_t(1)); }); });
continue;
}
}
if (equal(what_61129, TX(237))) {
{
(void)({ const Value t135186 = self; ({ const Value t135187[] = {L2_61115, p_61202, at11_61117, Value(o_61211), Value(0.2), Value(0.54), Value(0.2), G.WHITE20_2202}; invoke(t135186, NM(858), SITE(91253), t135187, uint32_t(8)); }); });
(void)({ const Value t135188 = self; ({ const Value t135189[] = {L2_61115, p_61202, at11_61117, Value(o_61211), Value(0.2), Value(0.2), Value(0.2), listed({Value(182.0), Value(50.0), Value(42.0)}), Value(0.54)}; invoke(t135188, NM(858), SITE(91254), t135189, uint32_t(9)); }); });
(void)({ const Value t135190 = get(out7_61118, NM(857), SITE(91255)); ({ const Value t135191[] = {made(SHAPE(1583), {({ const Value t135192[] = {p_61202, Value(o_61211), add(get(p_61202, NM(349), SITE(91256)), Value(0.62))}; call(at11_61117, undefined, t135192, uint32_t(3)); }), side7_61208})}; invoke(t135190, NM(5), SITE(91257), t135191, uint32_t(1)); }); });
continue;
}
}
(void)({ const Value t135193 = self; ({ const Value t135194[] = {L2_61115, p_61202, at11_61117, Value(o_61211), Value(0.13), Value(1.0), Value(0.1), G.WHITE20_2202}; invoke(t135193, NM(858), SITE(91258), t135194, uint32_t(8)); }); });
(void)({ const Value t135195 = self; ({ const Value t135196[] = {L2_61115, ({ const Value t135197 = self; ({ const Value t135198[] = {p_61202, Value(0.03)}; invoke(t135197, NM(107), SITE(91259), t135198, uint32_t(2)); }); }), at11_61117, Value(o_61211), Value(0.17), Value(0.22), Value(0.16), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(0.68)}; invoke(t135195, NM(858), SITE(91260), t135196, uint32_t(9)); }); });
(void)({ const Value t135199 = get(out7_61118, NM(857), SITE(91261)); ({ const Value t135200[] = {made(SHAPE(1583), {({ const Value t135201[] = {p_61202, Value(o_61211), add(get(p_61202, NM(349), SITE(91262)), Value(0.79))}; call(at11_61117, undefined, t135201, uint32_t(3)); }), side7_61208})}; invoke(t135199, NM(5), SITE(91263), t135200, uint32_t(1)); }); });
}
}
}
} }
}
for (Walk t135202(stops2_61122); t135202.next();) { Value i_61212 = t135202.now();
{
if (({ double t135206 = std::fabs(({ double t135204 = ({ Value t135203 = get(i_61212, NM(283), SITE(91264)); (num(t135203) - num(get(out7_61118, NM(283), SITE(91265)))); }); (t135204 - (num(get(out7_61118, NM(11), SITE(91266))) / 2.0)); })); less(Value(t135206), ({ Value t135205 = add(get(G.STOP_570, NM(320), SITE(91267)), Value(40.0)); add(t135205, Value((num(get(out7_61118, NM(11), SITE(91268))) / 2.0))); }), 0); })) {
(void)f2283(self, L2_61115, i_61212, at11_61117, out7_61118);
}
if ((({ Value t135207 = get(i_61212, NM(283), SITE(91269)); less(t135207, get(out7_61118, NM(283), SITE(91270)), 3); }) && ({ Value t135209 = get(i_61212, NM(283), SITE(91271)); less(t135209, ({ Value t135208 = get(out7_61118, NM(283), SITE(91272)); add(t135208, get(out7_61118, NM(11), SITE(91273))); }), 0); }))) {
(void)f2289(self, L2_61115, i_61212, at11_61117, out7_61118);
}
}
}
for (Walk t135210(({ const Value t135211 = w_61126; ({ const Value t135212[] = {get(out7_61118, NM(283), SITE(91274)), ({ Value t135213 = get(out7_61118, NM(283), SITE(91275)); add(t135213, get(out7_61118, NM(11), SITE(91276))); }), TX(334)}; invoke(t135211, NM(303), SITE(91277), t135212, uint32_t(3)); }); })); t135210.next();) { Value i_61213 = t135210.now();
(void)({ const Value t135214 = self; ({ const Value t135215[] = {L2_61115, i_61213, at11_61117, out7_61118}; invoke(t135214, NM(1224), SITE(91278), t135215, uint32_t(4)); }); });
}
return undefined;
}
// C3 71180
Value w9955(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value cols_61237 = c.fn->held_()[0]; const Value out7_61231 = c.fn->held_()[1];  Value X_61243 = c[0]; 
Value p_61244 = ({ const Value t135367 = cols_61237; ({ const Value t135368[] = {X_61243}; invoke(t135367, NM(325), SITE(91416), t135368, uint32_t(1)); }); });
if (!truthy(p_61244)) {
(void)({ const Value t135369 = cols_61237; ({ const Value t135370[] = {X_61243, (p_61244 = ({ const Value t135371 = self; ({ const Value t135372[] = {X_61243, out7_61231}; invoke(t135371, NM(368), SITE(91417), t135372, uint32_t(2)); }); }))}; invoke(t135369, NM(328), SITE(91418), t135370, uint32_t(2)); }); });
}
return p_61244;
}
// terrace 71595
Value w10016(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_61648 = c[0]; Value out7_61649 = c[1]; 
Value c2_61650 = get(i_61648, NM(1599), SITE(92366)); Value L2_61651 = ({ const Value t136149[] = {Value(60.0)}; construct(G.Heap_2209, t136149, uint32_t(1)); }); Value sg_61652 = get(i_61648, NM(301), SITE(92367)); Value F6_61653 = get(i_61648, NM(335), SITE(92368)); double x02_61654 = (num(({ Value t136150 = get(i_61648, NM(509), SITE(92369)); add(t136150, get(c2_61650, NM(442), SITE(92370))); })) - 0.5); Value x12_61655 = add(({ Value t136151 = get(i_61648, NM(509), SITE(92371)); add(t136151, get(c2_61650, NM(727), SITE(92372))); }), Value(0.5)); Value p0_61656 = ({ const Value t136152 = self; ({ const Value t136153[] = {get(i_61648, NM(300), SITE(92373)), out7_61649}; invoke(t136152, NM(368), SITE(92374), t136153, uint32_t(2)); }); }); Value C3_61657 = ({ const Value t136154 = self; ({ const Value t136155[] = {get(({ const Value t136156 = self; ({ const Value t136157[] = {get(i_61648, NM(300), SITE(92375)), ({ const Value t136158 = self; ({ const Value t136159[] = {p0_61656, get(i_61648, NM(509), SITE(92376))}; invoke(t136158, NM(2775), SITE(92377), t136159, uint32_t(2)); }); }), F6_61653, sg_61652}; invoke(t136156, NM(1485), SITE(92378), t136157, uint32_t(4)); }); }), NM(127), SITE(92379))}; invoke(t136154, NM(405), SITE(92380), t136155, uint32_t(1)); }); });
Value land_61659 = Value(function(w10018, "land", 2, {out7_61649, sg_61652, self}, 2)); Value pt_61660 = Value(function(w10019, "pt", 3, {out7_61649, self}, 2)); Value W6_61661 = Value(function(w10020, "W6", 2, {}, 2));
double n3_61663 = 6.0; double near11_61664 = (num(get(i_61648, NM(300), SITE(92381))) - 1.6); Value far6_61665 = add(get(i_61648, NM(300), SITE(92382)), Value(7.0));
{ double e_61691 = 0.0;
for (; (e_61691 < n3_61663); (e_61691 = (e_61691 + 1.0))) {
{
Value a2_61692 = ({ const Value t136161[] = {Value(x02_61654), x12_61655, Value((e_61691 / n3_61663))}; call(G.mix_25, undefined, t136161, uint32_t(3)); }); Value b_61693 = ({ const Value t136162[] = {Value(x02_61654), x12_61655, Value(((e_61691 + 1.0) / n3_61663))}; call(G.mix_25, undefined, t136162, uint32_t(3)); });
(void)({ Value t136163 = listed({Value(near11_61664), a2_61692, F6_61653}); Value t136164 = listed({Value(near11_61664), b_61693, F6_61653}); Value t136165 = listed({far6_61665, b_61693, F6_61653}); f10021(t136163, t136164, t136165, listed({far6_61665, a2_61692, F6_61653}), 1.03, L2_61651, pt_61660, C3_61657, W6_61661); });
(void)({ Value t136166 = f10023(Value(near11_61664), a2_61692, (-1.0), Value(0.0), F6_61653, land_61659); Value t136167 = f10023(Value(near11_61664), b_61693, (-1.0), Value(0.0), F6_61653, land_61659); Value t136168 = listed({Value(near11_61664), b_61693, F6_61653}); f10021(t136166, t136167, t136168, listed({Value(near11_61664), a2_61692, F6_61653}), 0.9, L2_61651, pt_61660, C3_61657, W6_61661); });
}
} }
for (Walk t136169(listed({listed({Value(x02_61654), Value((-1.0))}), listed({x12_61655, Value(1.0)})})); t136169.next();) { const Value t136170 = listOf(t136169.now()); Value x_61694 = element(t136170, 0.0); Value d_61695 = element(t136170, 1.0);
{
Value a2_61696 = f10023(Value(near11_61664), x_61694, 0.0, d_61695, F6_61653, land_61659); Value b_61697 = f10023(far6_61665, x_61694, 0.0, d_61695, F6_61653, land_61659);
(void)({ Value t136171 = listed({far6_61665, x_61694, F6_61653}); Value t136172 = listed({Value(near11_61664), x_61694, F6_61653}); f10021(a2_61696, b_61697, t136171, t136172, (less(d_61695, Value(0.0), 0) ? 0.84 : 0.98), L2_61651, pt_61660, C3_61657, W6_61661); });
Value q2_61698 = f10023(Value(near11_61664), x_61694, (-1.0), Value(0.0), F6_61653, land_61659);
(void)({ Value t136173 = listed({Value(near11_61664), x_61694, F6_61653}); f10021(q2_61698, a2_61696, t136173, listed({Value(near11_61664), x_61694, F6_61653}), 0.88, L2_61651, pt_61660, C3_61657, W6_61661); });
}
}
(void)({ const Value t136177 = ({ const Value t136174 = get(self, NM(75), SITE(92383)); ({ const Value t136175[] = {TX(1978), ({ const Value t136176 = L2_61651; invoke(t136176, NM(724), SITE(92384), nullptr, uint32_t(0)); })}; invoke(t136174, NM(1605), SITE(92385), t136175, uint32_t(2)); }); }); set(i_61648, NM(379), t136177, SITE(92386)); t136177; });
return undefined;
}
// at11 72747
double f10130(double u_62480, double w_62475, Value n3_62474) { Globals& G = *now_; 
return (((w_62475 * Jmin(1.0, (0.5 + (u_62480 * 2.6)))) * std::sqrt(Jmax(0.0, (1.0 - (Jpow(((u_62480 - 0.22) / 0.78), 2.0) * double((u_62480 > 0.22))))))) * (1.0 + (0.1 * (num(({ const Value t137811[] = {n3_62474, Value(double(i32((u_62480 * 97.0)) | i32(0.0))), Value(5.0)}; call(G.hash_28, undefined, t137811, uint32_t(3)); })) - 0.5))));
}
// function 73167
Value w10162(const Call& c) { (void)c;   const Value T4_62753 = c.fn->held_()[0];  Value q2_62756 = c[0]; 
return Value(({ double t138539 = (num(element(q2_62756, 1.0)) - 0.8); (t138539 - (1.4 * num(({ const Value t138537 = T4_62753; ({ const Value t138538[] = {Value(5.0), add(element(q2_62756, 0.0), Value(50.0))}; invoke(t138537, NM(313), SITE(94119), t138538, uint32_t(2)); }); })))); }));
}
// function 74547
Value w10315(const Call& c) { (void)c;     Value e_63504 = c[0]; 
return Value(less(get(get(e_63504, NM(309), SITE(95285)), NM(481), SITE(95286)), Value(1700.0), 0));
}
// lemonstand 74631
Value w10330(const Call& c) { Globals& G = *now_; (void)c;     Value K_63557 = c[0]; Value q2_63558 = c[1]; Value T4_63559 = c[2]; 
Value P14_63560 = f228(K_63557, T4_63559, undefined);
(void)({ const Value t140421[] = {P14_63560, Value((-2.0)), Value(4.0), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(216.0)})}; call(G.stall2_2344, undefined, t140421, uint32_t(5)); });
(void)({ const Value t140422[] = {P14_63560, Value((-1.8)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(236.0), Value(208.0), Value(62.0)})})}; call(G.heap3_2345, undefined, t140422, uint32_t(6)); });
(void)({ const Value t140423[] = {P14_63560, Value((-0.4)), Value(1.05), Value(9.0), Value(0.13), listed({listed({Value(226.0), Value(138.0), Value(48.0)})})}; call(G.heap3_2345, undefined, t140423, uint32_t(6)); });
if (truthy(({ const Value t140424[] = {K_63557}; call(G.warm5_2339, undefined, t140424, uint32_t(1)); }))) {
(void)({ const Value t140425[] = {P14_63560, Value(1.0), Value(1.12), Value(5.0), Value(0.2), listed({listed({Value(96.0), Value(138.0), Value(70.0)})})}; call(G.heap3_2345, undefined, t140425, uint32_t(6)); });
}
(void)({ const Value t140426[] = {P14_63560, TX(6830), Value(0.0), Value(2.92), Value(0.55), listed({Value(70.0), Value(104.0), Value(66.0)})}; call(G.board4_2347, undefined, t140426, uint32_t(6)); });
if (truthy(({ const Value t140427[] = {K_63557}; call(G.out3_2338, undefined, t140427, uint32_t(1)); }))) {
{
(void)({ const Value t140428[] = {K_63557, q2_63558, Value((-2.9)), made(SHAPE(1624), {Value(1.0), Value(2.0), TX(6123)})}; call(G.one3_2341, undefined, t140428, uint32_t(4)); });
(void)({ const Value t140429[] = {K_63557, q2_63558, Value(3.1), made(SHAPE(177), {Value((-1.0)), TX(228)}), Value(1.0)}; call(G.one3_2341, undefined, t140429, uint32_t(5)); });
}
}
return undefined;
}
// function 74961
Value w10362(const Call& c) { (void)c;   const Value K_63741 = c.fn->held_()[0]; const Value q2_63742 = c.fn->held_()[1];  Value X_63744 = c[0]; 
return ({ const Value t140843 = get(K_63741, NM(287), SITE(95574)); ({ const Value t140844[] = {X_63744, get(q2_63742, NM(298), SITE(95575))}; invoke(t140843, NM(6), SITE(95576), t140844, uint32_t(2)); }); });
}
// bikers 74965
Value w10363(const Call& c) { Globals& G = *now_; (void)c;     Value K_63746 = c[0]; Value q2_63747 = c[1]; Value T4_63748 = c[2]; 
if (truthy(({ const bool t140847 = !truthy(({ const Value t140845[] = {K_63746}; call(G.out3_2338, undefined, t140845, uint32_t(1)); })); t140847 ? Value(t140847) : ({ const Value t140846[] = {K_63746}; call(G.snowy3_2340, undefined, t140846, uint32_t(1)); }); }))) {
return undefined;
}
Value P14_63749 = f228(K_63746, T4_63748, undefined);
{ double e_63750 = 0.0;
for (; (e_63750 < 3.0); (e_63750 = (e_63750 + 1.0))) {
{
double a2_63751 = ((-4.0) + (e_63750 * 2.1));
for (Walk t140849(listed({Value((-0.55)), Value(0.55)})); t140849.next();) { Value b_63752 = t140849.now();
(void)({ const Value t140850 = P14_63749; ({ const Value t140851[] = {add(Value(a2_63751), b_63752), Value(0.37), Value(0.36), null}; invoke(t140850, NM(130), SITE(95577), t140851, uint32_t(4)); }); });
}
(void)({ const Value t140852 = P14_63749; ({ const Value t140853[] = {listed({listed({listed({Value((a2_63751 - 0.55)), Value(0.37)}), listed({Value((a2_63751 - 0.15)), Value(0.85)}), listed({Value((a2_63751 + 0.38)), Value(0.85)}), listed({Value(a2_63751), Value(0.4)}), listed({Value((a2_63751 - 0.55)), Value(0.37)})}), listed({listed({Value((a2_63751 + 0.55)), Value(0.37)}), listed({Value((a2_63751 + 0.36)), Value(1.02)}), listed({Value((a2_63751 + 0.5)), Value(1.05)})}), listed({listed({Value(a2_63751), Value(0.4)}), listed({Value((a2_63751 - 0.22)), Value(1.0)})})}), ({ Value t140854 = listed({listed({Value(196.0), Value(60.0), Value(44.0)}), listed({Value(60.0), Value(130.0), Value(150.0)}), listed({Value(210.0), Value(170.0), Value(60.0)})}); element(t140854, e_63750); }), Value(1.3)}; invoke(t140852, NM(372), SITE(95578), t140853, uint32_t(3)); }); });
(void)({ const Value t140855[] = {K_63746, q2_63747, Value((a2_63751 + 0.1)), made(SHAPE(1626), {Value(1.0), Value(1.0), ({ Value t140856 = listed({TX(6043), TX(6855), TX(6836)}); element(t140856, e_63750); }), TX(228)}), Value(e_63750)}; call(G.one3_2341, undefined, t140855, uint32_t(5)); });
}
} }
(void)({ const Value t140857[] = {K_63746, q2_63747, Value(3.0), made(SHAPE(1212), {TX(640), Value((-1.0)), Value(1.0), TX(6861)}), Value(5.0)}; call(G.one3_2341, undefined, t140857, uint32_t(5)); });
return undefined;
}
// rock 75099
Value w10381(const Call& c) { (void)c;     Value r_63828 = c[0]; 
return (less(r_63828, Value(0.28), 0) ? listed({Value(164.0), Value(146.0), Value(132.0)}) : (less(r_63828, Value(0.6), 0) ? listed({Value(132.0), Value(132.0), Value(134.0)}) : listed({Value(118.0), Value(116.0), Value(114.0)})));
}
// neonText2 75526
Value w10413(const Call& c) { Globals& G = *now_; (void)c;     Value K_63946 = c[0]; Value P14_63947 = c[1]; Value t_63948 = c[2]; Value a2_63949 = c[3]; Value b_63950 = c[4]; Value h4_63951 = c[5]; Value col_63952 = c[6]; Value t141312 = c[7]; if (t141312.undef()) t141312 = Value(1.0); Value on13_63953 = t141312; Value t141313 = c[8]; if (t141313.undef()) t141313 = TX(34); Value al_63954 = t141313; 
double n3_63955 = (num(get(get(K_63946, NM(97), SITE(95869)), NM(79), SITE(95870))) * num(on13_63953)); const Value t141314 = K_63946; needObject(t141314); Value c2_63956 = get(t141314, NM(127), SITE(95871));
if (((num(h4_63951) * num(get(P14_63947, NM(361), SITE(95872)))) < 3.4)) {
return undefined;
}
(void)({ const Value t141317 = ({ const Value t141315 = K_63946; ({ const Value t141316[] = {Value((num(h4_63951) * num(get(P14_63947, NM(361), SITE(95873))))), Value(700.0)}; invoke(t141315, NM(407), SITE(95874), t141316, uint32_t(2)); }); }); set(c2_63956, NM(48), t141317, SITE(95875)); t141317; });
(void)({ const Value t141318 = al_63954; set(c2_63956, NM(52), t141318, SITE(95876)); t141318; });
Value q2_63957 = ({ const Value t141319[] = {Value(n3_63955), Value(0.02), Value(0.4)}; call(G.ease_27, undefined, t141319, uint32_t(3)); });
if ((n3_63955 > 0.02)) {
{
(void)({ const Value t141322 = ({ const Value t141320 = K_63946; ({ const Value t141321[] = {col_63952, Value((0.3 * n3_63955))}; invoke(t141320, NM(359), SITE(95877), t141321, uint32_t(2)); }); }); set(c2_63956, NM(146), t141322, SITE(95878)); t141322; });
(void)({ const double t141323 = 3.0; set(c2_63956, NM(147), Value(t141323), SITE(95879)); t141323; });
(void)({ const Value t141324 = c2_63956; ({ const Value t141325[] = {t_63948, ({ const Value t141326 = P14_63947; ({ const Value t141327[] = {a2_63949}; invoke(t141326, NM(300), SITE(95880), t141327, uint32_t(1)); }); }), ({ const Value t141328 = P14_63947; ({ const Value t141329[] = {b_63950}; invoke(t141328, NM(367), SITE(95881), t141329, uint32_t(1)); }); })}; invoke(t141324, NM(281), SITE(95882), t141325, uint32_t(3)); }); });
}
}
(void)({ const Value t141342 = ({ const Value t141330 = K_63946; ({ const Value t141331[] = {({ const Value t141332 = K_63946; ({ const Value t141333[] = {({ const Value t141334 = K_63946; ({ const Value t141335[] = {({ const Value t141336 = get(K_63946, NM(97), SITE(95883)); ({ const Value t141337[] = {({ const Value t141338 = K_63946; ({ const Value t141339[] = {col_63952, G.WHITE21_2362, Value(0.3)}; invoke(t141338, NM(360), SITE(95884), t141339, uint32_t(3)); }); })}; invoke(t141336, NM(393), SITE(95885), t141337, uint32_t(1)); }); }), get(get(K_63946, NM(97), SITE(95886)), NM(287), SITE(95887)), Value(0.15)}; invoke(t141334, NM(360), SITE(95888), t141335, uint32_t(3)); }); }), ({ const Value t141340 = K_63946; ({ const Value t141341[] = {col_63952, G.WHITE21_2362, Value(0.45)}; invoke(t141340, NM(360), SITE(95889), t141341, uint32_t(3)); }); }), q2_63957}; invoke(t141332, NM(360), SITE(95890), t141333, uint32_t(3)); }); }), Value((1.0 - ((num(q2_63957) * 0.7) * (1.0 - n3_63955))))}; invoke(t141330, NM(359), SITE(95891), t141331, uint32_t(2)); }); }); set(c2_63956, NM(49), t141342, SITE(95892)); t141342; });
(void)({ const Value t141343 = c2_63956; ({ const Value t141344[] = {t_63948, ({ const Value t141345 = P14_63947; ({ const Value t141346[] = {a2_63949}; invoke(t141345, NM(300), SITE(95893), t141346, uint32_t(1)); }); }), ({ const Value t141347 = P14_63947; ({ const Value t141348[] = {b_63950}; invoke(t141347, NM(367), SITE(95894), t141348, uint32_t(1)); }); })}; invoke(t141343, NM(53), SITE(95895), t141344, uint32_t(3)); }); });
(void)({ const Value t141349 = TX(35); set(c2_63956, NM(52), t141349, SITE(95896)); t141349; });
(void)({ const double t141350 = 1.0; set(c2_63956, NM(147), Value(t141350), SITE(95897)); t141350; });
return undefined;
}
// q2 76336
Value f10465(double a2_64262, double b_64263, double big3_64260) { 
return listed({Value((a2_64262 * big3_64260)), Value((b_64263 * big3_64260))});
}
// function 76755
Value w10516(const Call& c) { (void)c;     Value a2_64549 = c[0]; 
return listed({listed({a2_64549, Value(0.0)}), listed({add(a2_64549, Value(0.1)), Value(0.34)}), listed({add(a2_64549, Value(0.3)), Value(0.4)})});
}
// patrol 76879
Value w10533(const Call& c) { Globals& G = *now_; (void)c;     Value K_64640 = c[0]; Value q2_64641 = c[1]; Value T4_64642 = c[2]; 
Value fast_64643 = ({ const Value t143416 = ({ const Value t143414 = get(get(K_64640, NM(309), SITE(97185)), NM(584), SITE(97186)); !truthy(t143414) ? t143414 : Value(({ double t143413 = (num(get(K_64640, NM(321), SITE(97187))) * 3.6); (t143413 > (num(get(get(K_64640, NM(309), SITE(97188)), NM(584), SITE(97189))) * 1.12)); })); }); !truthy(t143416) ? t143416 : Value((std::fabs(({ Value t143415 = get(K_64640, NM(283), SITE(97190)); (num(t143415) - num(get(q2_64641, NM(283), SITE(97191)))); })) < 130.0)); });
(void)({ const Value t143417 = K_64640; ({ const Value t143418[] = {made(SHAPE(1653), {(truthy(get(G.CARS_617, NM(2924), SITE(97192))) ? TX(6968) : TX(447)), get(q2_64641, NM(283), SITE(97193)), Value(1.0), Value(0.0), Value(4.7), TX(422), TX(420), TX(433), Value(true), Value(0.0), fast_64643, Value(1.0)}), get(q2_64641, NM(298), SITE(97194)), get(get(K_64640, NM(308), SITE(97195)), NM(481), SITE(97196))}; invoke(t143417, NM(1450), SITE(97197), t143418, uint32_t(3)); }); });
const Value t143419 = K_64640; needObject(t143419); Value c2_64644 = get(t143419, NM(127), SITE(97198)); Value P14_64645 = ({ const Value t143420[] = {K_64640, q2_64641, T4_64642}; call(G.straight_2405, undefined, t143420, uint32_t(3)); });
if (!truthy(get(G.CARS_617, NM(2924), SITE(97199)))) {
(void)({ const Value t143421 = P14_64645; ({ const Value t143422[] = {Value((-0.75)), Value(0.5), Value(0.95), Value(0.5), ({ const Value t143423 = T4_64642; ({ const Value t143424[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t143423, NM(74), SITE(97200), t143424, uint32_t(1)); }); }), Value(false)}; invoke(t143421, NM(259), SITE(97201), t143422, uint32_t(6)); }); });
}
if (truthy(fast_64643)) {
(void)({ const Value t143425[] = {K_64640, ({ const Value t143426 = P14_64645; ({ const Value t143427[] = {Value((-0.4))}; invoke(t143426, NM(300), SITE(97202), t143427, uint32_t(1)); }); }), ({ const Value t143428 = P14_64645; ({ const Value t143429[] = {Value(1.5)}; invoke(t143428, NM(367), SITE(97203), t143429, uint32_t(1)); }); }), Value((5.0 * num(get(T4_64642, NM(361), SITE(97204))))), ((Jmod((num(get(K_64640, NM(90), SITE(97205))) * 5.0), 1.0) < 0.5) ? listed({Value(255.0), Value(74.0), Value(61.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)})), Value(0.34)}; call(G.glow2_2370, undefined, t143425, uint32_t(6)); });
}
(void)({ c2_64644; undefined; });
(void)({ const Value t143430 = K_64640; ({ const Value t143431[] = {Value((num(get(q2_64641, NM(283), SITE(97206))) - 3.4)), get(q2_64641, NM(298), SITE(97207)), made(SHAPE(1654), {TX(6969), TX(6970), TX(6971), Value(2.0), TX(441), TX(216), Value((-1.0))})}; invoke(t143430, NM(312), SITE(97208), t143431, uint32_t(3)); }); });
return undefined;
}
// range2 77244
Value w10565(const Call& c) { (void)c;     Value near__64807 = c[0]; Value far__64808 = c[1]; Value w_64809 = c[2]; 
return Value(function(w10566, "", 5, {near__64807, far__64808, w_64809}, 2));
}
// has4 77288
Value w10574(const Call& c) { (void)c;     Value K_64873 = c[0]; Value k_64874 = c[1]; 
return ({ const Value t143907 = element(({ Value t143905 = get(K_64873, NM(487), SITE(97476)); element(t143905, get(K_64873, NM(488), SITE(97477))); }), k_64874); truthy(t143907) ? t143907 : element(({ Value t143906 = get(K_64873, NM(487), SITE(97478)); element(t143906, get(K_64873, NM(490), SITE(97479))); }), k_64874); });
}
// blob2 77291
Value w10580(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64883 = c[0]; Value x_64884 = c[1]; Value y_64885 = c[2]; Value rx_64886 = c[3]; Value ry_64887 = c[4]; Value t143913 = c[5]; if (t143913.undef()) t143913 = Value(11.0); Value n3_64888 = t143913; Value t143914 = c[6]; if (t143914.undef()) t143914 = Value(0.84); Value k0_64889 = t143914; 
Value l_64890 = Value(array());
{ double e_64891 = 0.0;
for (; less(Value(e_64891), n3_64888, 0); (e_64891 = (e_64891 + 1.0))) {
{
double a2_64892 = ({ double t143916 = (e_64891 / num(n3_64888)); (t143916 * G.TAU8_338); }); double r_64893 = ({ Value t143918 = (truthy(double(i32(e_64891) & i32(1.0))) ? k0_64889 : Value(1.06)); (num(t143918) * (0.92 + (0.16 * num(({ const Value t143917[] = {s2_64883, Value(e_64891), n3_64888}; call(G.hash_28, undefined, t143917, uint32_t(3)); }))))); });
(void)({ const Value t143919 = l_64890; ({ const Value t143920[] = {listed({add(x_64884, Value(((std::cos(a2_64892) * num(rx_64886)) * r_64893))), add(y_64885, Value(((std::sin(a2_64892) * num(ry_64887)) * r_64893)))})}; invoke(t143919, NM(5), SITE(97484), t143920, uint32_t(1)); }); });
}
} }
return l_64890;
}
// balanced 79397
Value w10725(const Call& c) { Globals& G = *now_; (void)c;     Value K_65475 = c[0]; Value i_65476 = c[1]; Value T4_65477 = c[2]; 
Value P14_65478 = ({ const Value t145060[] = {K_65475, T4_65477, made(SHAPE(173), {Value((less(({ const Value t145061 = T4_65477; ({ const Value t145062[] = {Value(1.0)}; invoke(t145061, NM(313), SITE(98135), t145062, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2511, undefined, t145060, uint32_t(3)); }); Value R__65479 = ({ const Value t145069 = ({ Value t145064; t145064 = ({ const Value t145068 = ({ Value t145067 = get(K_65475, NM(487), SITE(98136)); element(t145067, get(({ const Value t145065 = get(K_65475, NM(308), SITE(98137)); ({ const Value t145066[] = {get(i_65476, NM(283), SITE(98138)), Value(12.0)}; invoke(t145065, NM(6), SITE(98139), t145066, uint32_t(2)); }); }), NM(491), SITE(98140))); }); if (t145068.none()) goto L145063; get(t145068, NM(452), SITE(98141)); }); L145063: t145064; }); truthy(t145069) ? t145069 : G.RED9_2513; }); Value q0_65480 = ({ const Value t145070 = K_65475; ({ const Value t145071[] = {R__65479, listed({Value(190.0), Value(110.0), Value(80.0)}), Value(0.3)}; invoke(t145070, NM(360), SITE(98142), t145071, uint32_t(3)); }); }); Value q1_65481 = ({ const Value t145072 = q0_65480; ({ const Value t145073[] = {Value(function(w10726, "", 1, {}, 2))}; invoke(t145072, NM(41), SITE(98143), t145073, uint32_t(1)); }); });
(void)({ const Value t145074[] = {K_65475, P14_65478, listed({listed({Value((-22.0)), Value((-3.0))}), listed({Value((-13.0)), Value(4.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value((-3.0)), Value(13.0)}), listed({Value((-2.2)), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))})}), q0_65480, Value(6.0), Value(0.3)}; call(G.beds_2523, undefined, t145074, uint32_t(6)); });
(void)({ const Value t145075 = P14_65478; ({ const Value t145076[] = {listed({listed({Value(0.6), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))}), listed({Value(6.0), Value((-3.0))}), listed({Value(3.0), Value(7.0)})}), Value(0.16)}; invoke(t145075, NM(376), SITE(98144), t145076, uint32_t(2)); }); });
(void)({ const Value t145077[] = {K_65475, P14_65478, Value(0.5), Value(17.4), Value(12.0), Value(13.0), get(i_65476, NM(296), SITE(98145)), q1_65481}; call(G.block2_2522, undefined, t145077, uint32_t(8)); });
{ double e_65483 = 0.0;
for (; (e_65483 < 3.0); (e_65483 = (e_65483 + 1.0))) {
(void)({ const Value t145079[] = {K_65475, P14_65478, ({ Value t145080 = listed({Value((-17.0)), Value(12.0), Value(19.0)}); element(t145080, e_65483); }), Value((-1.0)), Value(5.0), Value(3.4), ({ Value t145081 = get(i_65476, NM(296), SITE(98146)); add(t145081, Value(e_65483)); }), q1_65481}; call(G.block2_2522, undefined, t145079, uint32_t(8)); });
} }
(void)({ const Value t145082[] = {K_65475, i_65476, Value((num(get(i_65476, NM(298), SITE(98147))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(200), {TX(639), Value(1.0)})}), listed({Value(9.0), made(SHAPE(7), {TX(970), Value((-1.0))})})})}; call(G.people3_2517, undefined, t145082, uint32_t(4)); });
return undefined;
}
// radarhill 80088
Value w10782(const Call& c) { Globals& G = *now_; (void)c;     Value K_65863 = c[0]; Value i_65864 = c[1]; Value T4_65865 = c[2]; 
Value P14_65866 = ({ const Value t146253[] = {K_65863, T4_65865, made(SHAPE(1196), {({ const Value t146254 = K_65863; ({ const Value t146255[] = {Value(0.7), get(T4_65865, NM(361), SITE(98897))}; invoke(t146254, NM(492), SITE(98898), t146255, uint32_t(2)); }); }), Value((less(({ const Value t146256 = T4_65865; ({ const Value t146257[] = {Value(1.0)}; invoke(t146256, NM(313), SITE(98899), t146257, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2511, undefined, t146253, uint32_t(3)); });
(void)({ const Value t146258 = P14_65866; ({ const Value t146259[] = {listed({listed({Value((-110.0)), Value((-70.0))}), listed({Value((-64.0)), Value((-4.0))}), listed({Value((-30.0)), Value(14.0)}), listed({Value(0.0), Value(20.0)}), listed({Value(32.0), Value(16.0)}), listed({Value(66.0), Value(0.0)}), listed({Value(112.0), Value((-70.0))})}), ({ const Value t146260 = K_65863; ({ const Value t146261[] = {listed({Value(158.0), Value(126.0), Value(100.0)}), Value(0.8)}; invoke(t146260, NM(405), SITE(98900), t146261, uint32_t(2)); }); })}; invoke(t146258, NM(129), SITE(98901), t146259, uint32_t(2)); }); });
(void)({ const Value t146262 = P14_65866; ({ const Value t146263[] = {listed({listed({Value(6.0), Value(20.0)}), listed({Value(32.0), Value(16.0)}), listed({Value(66.0), Value(0.0)}), listed({Value(112.0), Value((-70.0))}), listed({Value(40.0), Value((-70.0))}), listed({Value(30.0), Value(0.0)})}), Value(0.12)}; invoke(t146262, NM(376), SITE(98902), t146263, uint32_t(2)); }); });
for (Walk t146264(listed({listed({Value((-22.0)), Value(17.0), Value(8.0)}), listed({Value(2.0), Value(21.0), Value(11.0)}), listed({Value(27.0), Value(17.0), Value(7.0)})})); t146264.next();) { const Value t146265 = listOf(t146264.now()); Value a2_65868 = element(t146265, 0.0); Value b_65869 = element(t146265, 1.0); Value r_65870 = element(t146265, 2.0);
{
(void)({ const Value t146266 = P14_65866; ({ const Value t146267[] = {Value((num(a2_65868) - (num(r_65870) * 0.7))), Value((num(b_65869) - 3.0)), Value((num(r_65870) * 1.4)), Value(6.0), listed({Value(186.0), Value(182.0), Value(170.0)})}; invoke(t146266, NM(259), SITE(98903), t146267, uint32_t(5)); }); });
(void)({ const Value t146268 = P14_65866; ({ const Value t146269[] = {a2_65868, add(add(b_65869, Value((num(r_65870) * 0.7))), Value(2.0)), r_65870, listed({Value(230.0), Value(230.0), Value(224.0)})}; invoke(t146268, NM(130), SITE(98904), t146269, uint32_t(4)); }); });
Value l_65871 = Value(array());
{ double e_65872 = 1.0;
for (; (e_65872 < 4.0); (e_65872 = (e_65872 + 1.0))) {
(void)({ const Value t146271 = l_65871; ({ const Value t146272[] = {listed({listed({Value((num(a2_65868) - (num(r_65870) * std::sin((e_65872 * 0.785))))), ({ Value t146273 = add(add(b_65869, Value((num(r_65870) * 0.7))), Value(2.0)); add(t146273, Value((num(r_65870) * std::cos((e_65872 * 0.785))))); })}), listed({add(a2_65868, Value((num(r_65870) * std::sin((e_65872 * 0.785))))), ({ Value t146274 = add(add(b_65869, Value((num(r_65870) * 0.7))), Value(2.0)); add(t146274, Value((num(r_65870) * std::cos((e_65872 * 0.785))))); })})})}; invoke(t146271, NM(5), SITE(98905), t146272, uint32_t(1)); }); });
} }
(void)({ const Value t146275 = P14_65866; ({ const Value t146276[] = {l_65871, listed({Value(190.0), Value(190.0), Value(186.0)}), Value(0.7)}; invoke(t146275, NM(372), SITE(98906), t146276, uint32_t(3)); }); });
(void)({ const Value t146277 = P14_65866; ({ const Value t146278[] = {a2_65868, add(add(b_65869, Value((num(r_65870) * 1.7))), Value(2.4)), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t146277, NM(383), SITE(98907), t146278, uint32_t(4)); }); });
}
}
double w_65867 = std::cos((num(get(K_65863, NM(90), SITE(98908))) * 0.5));
(void)({ const Value t146279 = P14_65866; ({ const Value t146280[] = {listed({listed({listed({Value(46.0), Value(8.0)}), listed({Value(46.0), Value(17.0)})})}), get(P14_65866, NM(365), SITE(98909)), Value(1.2)}; invoke(t146279, NM(372), SITE(98910), t146280, uint32_t(3)); }); });
(void)({ const Value t146281 = P14_65866; ({ const Value t146282[] = {listed({listed({Value((46.0 - (6.0 * w_65867))), Value(17.0)}), listed({Value((46.0 - (5.4 * w_65867))), Value(20.6)}), listed({Value((46.0 + (5.4 * w_65867))), Value(20.6)}), listed({Value((46.0 + (6.0 * w_65867))), Value(17.0)})}), listed({Value(196.0), Value(196.0), Value(190.0)})}; invoke(t146281, NM(129), SITE(98911), t146282, uint32_t(2)); }); });
return undefined;
}
// function 82517
Value w11036(const Call& c) { (void)c;   const Value first3_67363 = c.fn->held_()[0];  Value K_67364 = c[0]; Value n3_67365 = c[1]; Value z_67366 = c[2]; Value i0_67367 = c[3]; Value N8_67368 = c[4]; Value x02_67369 = c[5]; Value dx_67370 = c[6]; Value SP_67371 = c[7]; Value Y_67372 = c[8]; 
bool wet6_67373 = (equal(get(({ Value t150166 = get(K_67364, NM(487), SITE(101324)); element(t150166, get(K_67364, NM(488), SITE(101325))); }), NM(1652), SITE(101326)), TX(2013)) || equal(get(({ Value t150167 = get(K_67364, NM(487), SITE(101327)); element(t150167, get(K_67364, NM(490), SITE(101328))); }), NM(1652), SITE(101329)), TX(2013)));
if (wet6_67373) {
(void)f3355(K_67364, n3_67365, z_67366, i0_67367, N8_67368, x02_67369, dx_67370, SP_67371, Y_67372);
}
(void)({ const Value t150168[] = {K_67364, n3_67365, z_67366, i0_67367, N8_67368, x02_67369, dx_67370, SP_67371, Y_67372}; call(first3_67363, undefined, t150168, uint32_t(9)); });
if (!wet6_67373) {
(void)f3355(K_67364, n3_67365, z_67366, i0_67367, N8_67368, x02_67369, dx_67370, SP_67371, Y_67372);
}
(void)f3364(K_67364, z_67366, i0_67367, N8_67368, x02_67369, dx_67370);
if (equal(z_67366, Value(900.0))) {
(void)f3385(K_67364);
}
(void)f3387(K_67364, z_67366);
if (equal(z_67366, Value(95.0))) {
(void)f3396(K_67364);
}
return undefined;
}
// function 83047
Value w11058(const Call& c) { (void)c;     Value p_67420 = c[0]; 
return add(({ const Value t150208 = Value((std::floor((num(p_67420) * 190.0)) / 100.0)); ({ const Value t150209[] = {Value(2.0)}; invoke(t150208, NM(81), SITE(101352), t150209, uint32_t(1)); }); }), TX(36));
}
// h4 83239
Value f11091(Value n3_67639, Value s2_67634) { Globals& G = *now_; 
return ({ const Value t150469[] = {s2_67634, n3_67639}; call(G.hash_28, undefined, t150469, uint32_t(2)); });
}
// r 83612
Value w11157(const Call& c) { (void)c;   const Value T4_67836 = c.fn->held_()[0];  Value n3_67838 = c[0]; 
return (equal(n3_67838, Value(33.0)) ? Value(0.0) : ({ const Value t150746 = T4_67836; ({ const Value t150747[] = {n3_67838}; invoke(t150746, NM(313), SITE(101534), t150747, uint32_t(1)); }); }));
}
// quivers 84839
Value w11317(const Call& c) { Globals& G = *now_; (void)c;     Value K_68697 = c[0]; Value i_68698 = c[1]; Value T4_68699 = c[2]; 
if (!truthy(({ const Value t153355[] = {K_68697, i_68698, Value((-40.0)), Value(40.0)}; call(G.wide2_2651, undefined, t153355, uint32_t(4)); }))) {
return undefined;
}
Value P14_68700 = ({ const Value t153356[] = {K_68697, i_68698, T4_68699}; call(G.at5_2650, undefined, t153356, uint32_t(3)); }); Value l_68701 = Value(array());
{ double e_68702 = 0.0;
for (; (e_68702 < 11.0); (e_68702 = (e_68702 + 1.0))) {
{
bool big3_68703 = less(({ const Value t153358 = T4_68699; ({ const Value t153359[] = {Value((e_68702 + 50.0))}; invoke(t153358, NM(313), SITE(103278), t153359, uint32_t(1)); }); }), Value(0.35), 0);
(void)({ const Value t153360 = l_68701; ({ const Value t153361[] = {listed({Value(((-31.0) + (62.0 * Jmod(num(({ double t153364 = (e_68702 * 0.618); add(Value(t153364), ({ const Value t153362 = T4_68699; ({ const Value t153363[] = {Value(70.0)}; invoke(t153362, NM(313), SITE(103279), t153363, uint32_t(1)); }); })); })), 1.0)))), Value(0.2), Value((big3_68703 ? (3.0 + (2.4 * num(({ const Value t153365 = T4_68699; ({ const Value t153366[] = {Value(e_68702)}; invoke(t153365, NM(313), SITE(103280), t153366, uint32_t(1)); }); })))) : (0.8 + (1.2 * num(({ const Value t153367 = T4_68699; ({ const Value t153368[] = {Value(e_68702)}; invoke(t153367, NM(313), SITE(103281), t153368, uint32_t(1)); }); }))))))})}; invoke(t153360, NM(5), SITE(103282), t153361, uint32_t(1)); }); });
}
} }
(void)({ const Value t153369[] = {K_68697, P14_68700, get(T4_68699, NM(366), SITE(103283)), l_68701, get(i_68698, NM(296), SITE(103284)), listed({Value(150.0), Value(100.0), Value(78.0)})}; call(G.rocks2_2655, undefined, t153369, uint32_t(6)); });
{ double e_68704 = 0.0;
for (; (e_68704 < 8.0); (e_68704 = (e_68704 + 1.0))) {
(void)({ double t153378 = ({ double t153374 = ({ double t153371 = (num(get(i_68698, NM(283), SITE(103285))) - 30.0); (t153371 + (e_68704 * 8.4)); }); (t153374 + (3.0 * num(({ const Value t153372 = T4_68699; ({ const Value t153373[] = {Value((e_68704 + 20.0))}; invoke(t153372, NM(313), SITE(103286), t153373, uint32_t(1)); }); })))); }); double t153379 = (num(get(i_68698, NM(298), SITE(103287))) - 1.0); double t153380 = (4.5 + (3.0 * num(({ const Value t153375 = T4_68699; ({ const Value t153376[] = {Value((e_68704 + 30.0))}; invoke(t153375, NM(313), SITE(103288), t153376, uint32_t(1)); }); })))); Value t153381 = ({ Value t153377 = get(i_68698, NM(296), SITE(103289)); add(t153377, Value(e_68704)); }); f3420(K_68697, TX(7475), Value(t153378), Value(t153379), Value(t153380), t153381, get(T4_68699, NM(366), SITE(103290)), undefined, undefined); });
} }
return undefined;
}
// kiosk 85718
Value w11396(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68997 = c[0]; 
const Value t154181 = S37_68997; needObject(t154181); Value P14_68998 = get(t154181, NM(99), SITE(103797)); Value mat5_68999 = get(t154181, NM(366), SITE(103798)); Value K_69000 = get(t154181, NM(965), SITE(103799)); Value q2_69001 = ({ Value t154182 = listed({listed({Value(58.0), Value(118.0), Value(160.0)}), listed({Value(206.0), Value(98.0), Value(52.0)}), listed({Value(82.0), Value(138.0), Value(92.0)}), listed({Value(226.0), Value(178.0), Value(66.0)})}); element(t154182, double(i32(num(get(S37_68997, NM(302), SITE(103800)))) & i32(3.0))); }); double w_69002 = 2.3;
(void)({ const Value t154183 = P14_68998; ({ const Value t154184[] = {Value(((-w_69002) / 2.0)), Value(0.08), Value(w_69002), Value(2.3), ({ const Value t154185[] = {q2_69001}; call(mat5_68999, undefined, t154185, uint32_t(1)); })}; invoke(t154183, NM(259), SITE(103801), t154184, uint32_t(5)); }); });
(void)({ const Value t154186 = P14_68998; ({ const Value t154187[] = {Value((((-w_69002) / 2.0) + 0.25)), Value(1.0), Value((w_69002 - 0.5)), Value(0.85), ({ const Value t154188 = K_69000; ({ const Value t154189[] = {({ const Value t154190 = K_69000; ({ const Value t154191[] = {({ const Value t154192 = get(K_69000, NM(97), SITE(103802)); ({ const Value t154193[] = {listed({Value(56.0), Value(52.0), Value(54.0)})}; invoke(t154192, NM(393), SITE(103803), t154193, uint32_t(1)); }); }), G.WARM15_2669, Value(({ double t154194 = (0.75 * num(get(S37_68997, NM(351), SITE(103804)))); (t154194 * (0.3 + (0.7 * num(get(S37_68997, NM(901), SITE(103805)))))); }))}; invoke(t154190, NM(360), SITE(103806), t154191, uint32_t(3)); }); })}; invoke(t154188, NM(359), SITE(103807), t154189, uint32_t(1)); }); })}; invoke(t154186, NM(259), SITE(103808), t154187, uint32_t(5)); }); });
(void)({ const Value t154195 = P14_68998; ({ const Value t154196[] = {listed({listed({Value((((-w_69002) / 2.0) - 0.1)), Value(1.85)}), listed({Value((((-w_69002) / 2.0) - 0.15)), Value(2.08)}), listed({Value(((w_69002 / 2.0) + 0.15)), Value(2.08)}), listed({Value(((w_69002 / 2.0) + 0.1)), Value(1.85)})}), ({ const Value t154197[] = {({ const Value t154198 = q2_69001; ({ const Value t154199[] = {Value(function(w11397, "", 1, {}, 2))}; invoke(t154198, NM(41), SITE(103809), t154199, uint32_t(1)); }); })}; call(mat5_68999, undefined, t154197, uint32_t(1)); })}; invoke(t154195, NM(129), SITE(103810), t154196, uint32_t(2)); }); });
(void)({ const Value t154200 = P14_68998; ({ const Value t154201[] = {Value((((-w_69002) / 2.0) - 0.1)), Value(2.36), Value((w_69002 + 0.2)), Value(0.5), ({ const Value t154202[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_68999, undefined, t154202, uint32_t(1)); })}; invoke(t154200, NM(259), SITE(103811), t154201, uint32_t(5)); }); });
(void)({ const Value t154203 = P14_68998; ({ const Value t154204[] = {(less(({ const Value t154205 = S37_68997; ({ const Value t154206[] = {Value(5.0)}; invoke(t154205, NM(313), SITE(103812), t154206, uint32_t(1)); }); }), Value(0.6), 0) ? TX(7494) : TX(7495)), Value(0.0), Value(2.48), Value(0.3), ({ const Value t154207 = K_69000; ({ const Value t154208[] = {listed({Value(50.0), Value(42.0), Value(44.0)}), Value(0.9)}; invoke(t154207, NM(359), SITE(103813), t154208, uint32_t(2)); }); })}; invoke(t154203, NM(60), SITE(103814), t154204, uint32_t(5)); }); });
if (truthy(get(S37_68997, NM(492), SITE(103815)))) {
(void)({ const Value t154209 = P14_68998; ({ const Value t154210[] = {listed({listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.0), Value(1.0)})})}), ({ const Value t154211[] = {S37_68997, Value(0.2)}; call(G.K__2679, undefined, t154211, uint32_t(2)); }), Value(0.7)}; invoke(t154209, NM(372), SITE(103816), t154210, uint32_t(3)); }); });
}
(void)({ const Value t154212 = S37_68997; ({ const Value t154213[] = {Value(function(w11398, "", 0, {K_69000, S37_68997}, 2))}; invoke(t154212, NM(1012), SITE(103817), t154213, uint32_t(1)); }); });
(void)({ const Value t154214[] = {S37_68997, Value(2.1), q2_69001, made(SHAPE(1037), {Value(1.1)})}; call(G.sunshade_5740, undefined, t154214, uint32_t(4)); });
(void)({ const Value t154215 = S37_68997; ({ const Value t154216[] = {Value(0.0), Value(1.8)}; invoke(t154215, NM(1665), SITE(103818), t154216, uint32_t(2)); }); });
return undefined;
}
// region 86086
Value w11441(const Call& c) { (void)c;     Value K_69144 = c[0]; Value X_69145 = c[1]; 
return get(({ const Value t154679 = get(K_69144, NM(308), SITE(104094)); ({ const Value t154680[] = {X_69145}; invoke(t154679, NM(289), SITE(104095), t154680, uint32_t(1)); }); }), NM(96), SITE(104096));
}
// boma 88546
Value w11599(const Call& c) { Globals& G = *now_; (void)c;     Value K_70332 = c[0]; Value i_70333 = c[1]; Value T4_70334 = c[2]; 
const Value t158002 = T4_70334; needObject(t158002); Value r_70335 = get(t158002, NM(313), SITE(106023)); Value P14_70336 = ({ const Value t158003[] = {K_70332, T4_70334}; call(G.P02_2742, undefined, t158003, uint32_t(2)); }); Value mud_70337 = ({ const Value t158004 = T4_70334; ({ const Value t158005[] = {listed({Value(150.0), Value(124.0), Value(100.0)})}; invoke(t158004, NM(366), SITE(106024), t158005, uint32_t(1)); }); });
{ double e_70340 = 0.0;
for (; (e_70340 < 5.0); (e_70340 = (e_70340 + 1.0))) {
{
double a2_70341 = ({ double t158008 = ((-24.0) + (e_70340 * 11.0)); (t158008 + (2.0 * num(({ const Value t158007[] = {Value(e_70340)}; call(r_70335, undefined, t158007, uint32_t(1)); })))); });
(void)({ const Value t158009 = P14_70336; ({ const Value t158010[] = {listed({listed({Value(a2_70341), Value(0.0)}), listed({Value(a2_70341), Value(1.2), Value((a2_70341 + 0.8)), Value(1.5)}), listed({Value((a2_70341 + 3.0)), Value(1.9), Value((a2_70341 + 5.6)), Value(1.5)}), listed({Value((a2_70341 + 6.4)), Value(1.2), Value((a2_70341 + 6.4)), Value(0.0)})}), mud_70337}; invoke(t158009, NM(596), SITE(106025), t158010, uint32_t(2)); }); });
(void)({ const Value t158011 = P14_70336; ({ const Value t158012[] = {listed({listed({Value((a2_70341 + 2.4)), Value(0.0)}), listed({Value((a2_70341 + 2.4)), Value(1.1)}), listed({Value((a2_70341 + 3.2)), Value(1.1)}), listed({Value((a2_70341 + 3.2)), Value(0.0)})}), ({ const Value t158013[] = {K_70332, Value(0.6)}; call(G.shade7_2744, undefined, t158013, uint32_t(2)); })}; invoke(t158011, NM(129), SITE(106026), t158012, uint32_t(2)); }); });
if (less(get(T4_70334, NM(361), SITE(106027)), Value(3.0), 1)) {
(void)({ const Value t158014 = P14_70336; ({ const Value t158015[] = {listed({listed({listed({Value((a2_70341 + 0.4)), Value(0.7)}), listed({Value((a2_70341 + 6.0)), Value(0.8)})}), listed({listed({Value((a2_70341 + 1.0)), Value(1.2)}), listed({Value((a2_70341 + 5.6)), Value(1.2)})})}), ({ const Value t158016[] = {K_70332, Value(0.12)}; call(G.shade7_2744, undefined, t158016, uint32_t(2)); }), Value(0.7)}; invoke(t158014, NM(372), SITE(106028), t158015, uint32_t(3)); }); });
}
}
} }
Value d_70338 = ({ const Value t158017[] = {K_70332, get(i_70333, NM(296), SITE(106029))}; call(G.day10_2613, undefined, t158017, uint32_t(2)); }); Value l_70339 = Value(array());
{ double e_70342 = 0.0;
for (; (e_70342 < 5.0); (e_70342 = (e_70342 + 1.0))) {
(void)({ const Value t158019 = K_70332; ({ const Value t158020[] = {((e_70342 == 3.0) ? TX(707) : TX(1169)), Value(({ double t158021 = (num(get(i_70333, NM(283), SITE(106030))) - 14.0); (t158021 + (e_70342 * 6.4)); })), Value((num(get(i_70333, NM(298), SITE(106031))) - 1.0)), made(SHAPE(1797), {Value((truthy(double(i32(e_70342) & i32(1.0))) ? 1.0 : (-1.0))), Value((truthy(double(i32(e_70342) & i32(1.0))) ? 0.8 : 0.0)), ({ Value t158022 = get(K_70332, NM(90), SITE(106032)); add(t158022, Value(e_70342)); }), TX(6898), Value(double(i32(e_70342) & i32(3.0)))})}; invoke(t158019, NM(923), SITE(106033), t158020, uint32_t(4)); }); });
} }
{ double e_70343 = 0.0;
for (; (e_70343 < 40.0); (e_70343 = (e_70343 + 1.0))) {
{
double a2_70344 = ((-31.0) + (e_70343 * 1.6));
(void)({ const Value t158024 = l_70339; ({ const Value t158025[] = {listed({listed({Value(a2_70344), Value(0.0)}), listed({Value((a2_70344 + (1.3 * (num(({ const Value t158026[] = {get(i_70333, NM(296), SITE(106034)), Value(e_70343)}; call(G.hash_28, undefined, t158026, uint32_t(2)); })) - 0.3)))), Value((1.1 + (0.5 * num(({ const Value t158027[] = {Value(e_70343), get(i_70333, NM(296), SITE(106035))}; call(G.hash_28, undefined, t158027, uint32_t(2)); })))))})}), listed({listed({Value((a2_70344 + 0.6)), Value(0.0)}), listed({Value((a2_70344 - 0.5)), Value(0.9)})})}; invoke(t158024, NM(5), SITE(106036), t158025, uint32_t(2)); }); });
}
} }
(void)({ const Value t158028 = P14_70336; ({ const Value t158029[] = {l_70339, ({ const Value t158030 = T4_70334; ({ const Value t158031[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; invoke(t158030, NM(366), SITE(106037), t158031, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T4_70334, NM(361), SITE(106038))))))}; invoke(t158028, NM(372), SITE(106039), t158029, uint32_t(3)); }); });
(void)({ const Value t158032[] = {K_70332, d_70338, Value(function(w11600, "", 0, {K_70332, i_70333}, 2))}; call(G.show_2615, undefined, t158032, uint32_t(3)); });
if (less(get(get(K_70332, NM(97), SITE(106040)), NM(79), SITE(106041)), Value(0.01), 1)) {
(void)({ const Value t158033[] = {K_70332, Value((1.0 - num(d_70338))), Value(function(w11601, "", 0, {K_70332, P14_70336}, 2))}; call(G.show_2615, undefined, t158033, uint32_t(3)); });
}
return undefined;
}
// dry 89670
Value w11712(const Call& c) { Globals& G = *now_; (void)c;     Value d_70995 = c[0]; 
return Value(((0.3 * num(({ const Value t159742[] = {d_70995}; call(G.green3_2776, undefined, t159742, uint32_t(1)); }))) - 0.05));
}
// regions7 91048
Value w11811(const Call& c) { (void)c;     Value town2_71287 = c[0]; 
Value people8_71288 = listed({listed({TX(7554), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7555), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(7556), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7557), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(1102), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7558), Value(1.2), Value(0.0), Value(0.0), Value(0.0), Value(function(w11812, "", 1, {}, 2))})});
Value own8_71289 = ({ Obj* t160553 = object(7); copyInto(t160553, town2_71287); t160553->put(NM(14), Value(2.4)); t160553->put(NM(595), Value(8.5)); t160553->put(NM(578), Value(true)); t160553->put(NM(1495), Value(0.3)); t160553->put(NM(572), listed({Value(900.0), Value(1400.0)})); t160553->put(NM(868), Value(0.1)); Value{t160553}; });
return made(SHAPE(1814), {({ Obj* t160554 = object(5); copyInto(t160554, own8_71289); t160554->put(NM(18), TX(7559)); t160554->put(NM(494), TX(2085)); t160554->put(NM(570), listed({listed({TX(7560), Value(66.0), Value(66.0), Value(1.0)}), listed({TX(7561), Value(74.0), Value(78.0), Value(1.0)}), listed({TX(7562), Value(78.0), Value(84.0), Value(1.0)}), listed({TX(7563), Value(64.0), Value(68.0), Value(1.0)}), listed({TX(859), Value(76.0), Value(80.0), Value(1.0)})})); t160554->put(NM(1148), ({ Arr* t160555 = array(2); spread(t160555, people8_71288); t160555->push(listed({TX(7564), Value(2.0), Value(0.0), Value(0.0), Value(0.0), Value(function(w11813, "", 1, {}, 2))})); Value{t160555}; })); Value{t160554}; }), ({ Obj* t160556 = object(6); copyInto(t160556, own8_71289); t160556->put(NM(18), TX(7565)); t160556->put(NM(494), TX(7550)); t160556->put(NM(14), Value(1.8)); t160556->put(NM(570), listed({listed({TX(7550), Value(68.0), Value(68.0), Value(1.0)}), listed({TX(7566), Value(68.0), Value(72.0), Value(1.0)}), listed({TX(7563), Value(64.0), Value(68.0), Value(1.0)})})); t160556->put(NM(1148), ({ Arr* t160557 = array(2); spread(t160557, people8_71288); t160557->push(listed({TX(857), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w11814, "", 1, {}, 2))})); Value{t160557}; })); Value{t160556}; })});
}
// species 91223
Value w11837(const Call& c) { (void)c;     Value r_71376 = c[0]; 
return (less(r_71376, Value(0.44), 0) ? listed({TX(6986), Value(8.0), Value(15.0)}) : (less(r_71376, Value(0.56), 0) ? listed({TX(7567), Value(7.0), Value(12.0)}) : (less(r_71376, Value(0.8), 0) ? listed({TX(1047), Value(2.6), Value(4.8)}) : listed({TX(7569), Value(7.0), Value(13.0)}))));
}
// sabal 92105
Value w11886(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160901[] = {Value(6.0), ({ const Value t160902[] = {G.sabal_2880}; call(G.mid3_1591, undefined, t160902, uint32_t(1)); })}; call(G.set3_1574, undefined, t160901, uint32_t(2)); });
}
// rocket2 92728
Value f11923(double y_71790, Value al_71791, Value c2_71770, Value P14_71776, Value T4_71769) { 
(void)({ const Value t161565 = c2_71770; invoke(t161565, NM(54), SITE(108089), nullptr, uint32_t(0)); });
(void)({ const Value t161566 = al_71791; set(c2_71770, NM(72), t161566, SITE(108090)); t161566; });
(void)({ const Value t161567 = P14_71776; ({ const Value t161568[] = {listed({listed({Value((-2.2)), Value(y_71790)}), listed({Value((-2.2)), Value((y_71790 + 26.0))}), listed({Value(0.0), Value((y_71790 + 32.0))}), listed({Value(2.2), Value((y_71790 + 26.0))}), listed({Value(2.2), Value(y_71790)})}), ({ const Value t161569 = T4_71769; ({ const Value t161570[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; invoke(t161569, NM(366), SITE(108091), t161570, uint32_t(1)); }); })}; invoke(t161567, NM(129), SITE(108092), t161568, uint32_t(2)); }); });
(void)({ const Value t161571 = P14_71776; ({ const Value t161572[] = {listed({listed({Value((-4.0)), Value(y_71790)}), listed({Value((-4.0)), Value((y_71790 + 15.0))}), listed({Value((-3.1)), Value((y_71790 + 17.0))}), listed({Value((-2.2)), Value((y_71790 + 15.0))}), listed({Value((-2.2)), Value(y_71790)})}), ({ const Value t161573 = T4_71769; ({ const Value t161574[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t161573, NM(366), SITE(108093), t161574, uint32_t(1)); }); })}; invoke(t161571, NM(129), SITE(108094), t161572, uint32_t(2)); }); });
(void)({ const Value t161575 = P14_71776; ({ const Value t161576[] = {listed({listed({Value(4.0), Value(y_71790)}), listed({Value(4.0), Value((y_71790 + 15.0))}), listed({Value(3.1), Value((y_71790 + 17.0))}), listed({Value(2.2), Value((y_71790 + 15.0))}), listed({Value(2.2), Value(y_71790)})}), ({ const Value t161577 = T4_71769; ({ const Value t161578[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t161577, NM(366), SITE(108095), t161578, uint32_t(1)); }); })}; invoke(t161575, NM(129), SITE(108096), t161576, uint32_t(2)); }); });
(void)({ const Value t161579 = c2_71770; invoke(t161579, NM(61), SITE(108097), nullptr, uint32_t(0)); });
return undefined;
}
// function 93182
Value w11962(const Call& c) { (void)c;   const Value time_72075 = c.fn->held_()[0]; const double R3_72083 = num(c.fn->held_()[1]);  Value __72093 = c[0]; Value e_72094 = c[1]; 
double a2_72095 = ({ double t162772 = ((num(e_72094) / 8.0) * M_PI); (t162772 + (num(time_72075) * 0.06)); });
return listed({listed({Value((50.0 - (R3_72083 * std::cos(a2_72095)))), Value((27.0 - (R3_72083 * std::sin(a2_72095))))}), listed({Value((50.0 + (R3_72083 * std::cos(a2_72095)))), Value((27.0 + (R3_72083 * std::sin(a2_72095))))})});
}
// gullflock 93495
Value w11985(const Call& c) { Globals& G = *now_; (void)c;     Value K_72290 = c[0]; Value q2_72291 = c[1]; Value T4_72292 = c[2]; 
double n3_72293 = (9.0 + double(i32((num(({ const Value t163313 = T4_72292; ({ const Value t163314[] = {Value(1.0)}; invoke(t163313, NM(313), SITE(109099), t163314, uint32_t(1)); }); })) * 8.0)) | i32(0.0))); double close3_72294 = ((((std::fabs(({ Value t163315 = get(K_72290, NM(283), SITE(109100)); (num(t163315) - num(get(q2_72291, NM(283), SITE(109101)))); })) < 26.0) && less(get(K_72290, NM(321), SITE(109102)), Value(14.0), 1)) && less(get(q2_72291, NM(298), SITE(109103)), Value(74.0), 0)) ? 1.0 : 0.0);
(void)({ close3_72294; undefined; });
{ double j_72295 = 0.0;
for (; (j_72295 < n3_72293); (j_72295 = (j_72295 + 1.0))) {
{
Value X_72296 = ({ Value t163322 = ({ Value t163319 = get(q2_72291, NM(283), SITE(109104)); add(t163319, Value(((num(({ const Value t163317 = T4_72292; ({ const Value t163318[] = {Value((3.0 + j_72295))}; invoke(t163317, NM(313), SITE(109105), t163318, uint32_t(1)); }); })) - 0.5) * 16.0))); }); add(t163322, Value(((std::sin(({ double t163321 = (num(get(K_72290, NM(90), SITE(109107))) * 0.5); (t163321 + (j_72295 * 3.0)); })) > 0.7) ? (0.3 * std::sin(({ double t163320 = (num(get(K_72290, NM(90), SITE(109106))) * 3.0); (t163320 + j_72295); }))) : 0.0))); }); double z_72297 = ({ Value t163325 = get(q2_72291, NM(298), SITE(109108)); (num(t163325) - (4.0 * num(({ const Value t163323 = T4_72292; ({ const Value t163324[] = {Value((30.0 + j_72295))}; invoke(t163323, NM(313), SITE(109109), t163324, uint32_t(1)); }); })))); }); const Value t163327 = listOf(({ const Value t163326[] = {K_72290, X_72296, Value(z_72297)}; call(G.foot3_1608, undefined, t163326, uint32_t(3)); })); Value x_72298 = element(t163327, 0.0); Value y_72299 = element(t163327, 1.0); Value m3_72300 = element(t163327, 2.0); Value P14_72301 = ({ const Value t163328[] = {K_72290, x_72298, y_72299, m3_72300, get(T4_72292, NM(365), SITE(109110)), Value((less(({ const Value t163329 = T4_72292; ({ const Value t163330[] = {Value((50.0 + j_72295))}; invoke(t163329, NM(313), SITE(109111), t163330, uint32_t(1)); }); }), Value(0.7), 0) ? 1.0 : (-1.0)))}; call(G.pen3_1566, undefined, t163328, uint32_t(6)); });
(void)({ const Value t163331 = P14_72301; ({ const Value t163332[] = {listed({listed({Value((-0.26)), Value(0.2)}), listed({Value(0.0), Value(0.08), Value(0.16), Value(0.16)}), listed({Value(0.24), Value(0.3), Value(0.14), Value(0.34)}), listed({Value(0.04), Value(0.36), Value(0.02), Value(0.28)}), listed({Value((-0.1)), Value(0.28), Value((-0.26)), Value(0.2)})}), ({ const Value t163333 = T4_72292; ({ const Value t163334[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t163333, NM(74), SITE(109112), t163334, uint32_t(1)); }); }), Value(less(m3_72300, Value(7.0), 1))}; invoke(t163331, NM(596), SITE(109113), t163332, uint32_t(3)); }); });
(void)({ const Value t163335 = P14_72301; ({ const Value t163336[] = {listed({listed({listed({Value((-0.28)), Value(0.22)}), listed({Value(0.0), Value(0.26)})})}), ({ const Value t163337 = T4_72292; ({ const Value t163338[] = {listed({Value(130.0), Value(138.0), Value(144.0)})}; invoke(t163337, NM(74), SITE(109114), t163338, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(m3_72300))))}; invoke(t163335, NM(372), SITE(109115), t163336, uint32_t(3)); }); });
}
} }
return undefined;
}
// cigarworks 95192
Value w12109(const Call& c) { Globals& G = *now_; (void)c;     Value K_73043 = c[0]; Value i_73044 = c[1]; Value T4_73045 = c[2]; 
Value P14_73046 = ({ const Value t165338[] = {K_73043, i_73044, T4_73045}; call(G.PT3_2936, undefined, t165338, uint32_t(3)); }); const Value t165339 = T4_73045; needObject(t165339); Value mat5_73047 = get(t165339, NM(366), SITE(110403)); Value br_73048 = ({ const Value t165340[] = {listed({Value(172.0), Value(92.0), Value(74.0)})}; call(mat5_73047, undefined, t165340, uint32_t(1)); }); Value pale2_73049 = ({ const Value t165341[] = {listed({Value(222.0), Value(208.0), Value(182.0)})}; call(mat5_73047, undefined, t165341, uint32_t(1)); }); double h4_73050 = 14.0;
(void)({ const Value t165342 = P14_73046; ({ const Value t165343[] = {Value((-34.0)), Value(0.0), Value(60.0), Value(h4_73050), br_73048}; invoke(t165342, NM(259), SITE(110404), t165343, uint32_t(5)); }); });
(void)({ const Value t165344 = P14_73046; ({ const Value t165345[] = {Value((-34.6)), Value((h4_73050 - 0.3)), Value(61.2), Value(0.8), pale2_73049}; invoke(t165344, NM(259), SITE(110405), t165345, uint32_t(5)); }); });
(void)({ const Value t165346 = P14_73046; ({ const Value t165347[] = {Value((-34.0)), Value(4.6), Value(60.0), Value(0.3), pale2_73049, Value(false)}; invoke(t165346, NM(259), SITE(110406), t165347, uint32_t(6)); }); });
{ double f3_73052 = 0.0;
for (; (f3_73052 < 3.0); (f3_73052 = (f3_73052 + 1.0))) {
{ double e_73053 = 0.0;
for (; (e_73053 < 17.0); (e_73053 = (e_73053 + 1.0))) {
{
double x_73054 = ((-32.4) + (e_73053 * 3.45));
(void)({ const Value t165350 = P14_73046; ({ const Value t165351[] = {listed({listed({Value((x_73054 - 0.9)), Value((1.0 + (f3_73052 * 4.5)))}), listed({Value((x_73054 - 0.9)), Value((3.2 + (f3_73052 * 4.5)))}), listed({Value(x_73054), Value((4.1 + (f3_73052 * 4.5))), Value((x_73054 + 0.9)), Value((3.2 + (f3_73052 * 4.5)))}), listed({Value((x_73054 + 0.9)), Value((1.0 + (f3_73052 * 4.5)))})}), ({ const Value t165352[] = {K_73043, ({ const Value t165353[] = {get(i_73044, NM(296), SITE(110407)), Value(e_73053), Value(f3_73052)}; call(G.hash_28, undefined, t165353, uint32_t(3)); })}; call(G.pane2_1565, undefined, t165352, uint32_t(2)); }), Value(less(get(P14_73046, NM(361), SITE(110408)), Value(2.0), 1))}; invoke(t165350, NM(596), SITE(110409), t165351, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t165354 = P14_73046; ({ const Value t165355[] = {Value(26.0), Value(0.0), Value(9.0), Value(25.0), br_73048}; invoke(t165354, NM(259), SITE(110410), t165355, uint32_t(5)); }); });
(void)({ const Value t165356 = P14_73046; ({ const Value t165357[] = {Value(25.6), Value(19.0), Value(9.8), Value(0.6), pale2_73049}; invoke(t165356, NM(259), SITE(110411), t165357, uint32_t(5)); }); });
(void)({ const Value t165358 = P14_73046; ({ const Value t165359[] = {Value(30.5), Value(21.8), Value(2.0), pale2_73049}; invoke(t165358, NM(130), SITE(110412), t165359, uint32_t(4)); }); });
Value t_73051 = get(get(K_73043, NM(310), SITE(110413)), NM(89), SITE(110414));
(void)({ const Value t165360 = P14_73046; ({ const Value t165361[] = {listed({listed({listed({Value(30.5), Value(21.8)}), listed({Value((30.5 + (std::sin(((num(t_73051) / 6.0) * M_PI)) * 1.0))), Value((21.8 + (std::cos(((num(t_73051) / 6.0) * M_PI)) * 1.0)))})}), listed({listed({Value(30.5), Value(21.8)}), listed({Value((30.5 + (std::sin(({ double t165362 = Jmod(num(t_73051), 1.0); (t165362 * G.TAU53_2926); })) * 1.5))), Value((21.8 + (std::cos(({ double t165363 = Jmod(num(t_73051), 1.0); (t165363 * G.TAU53_2926); })) * 1.5)))})})}), ({ const Value t165364[] = {listed({Value(54.0), Value(48.0), Value(46.0)})}; call(mat5_73047, undefined, t165364, uint32_t(1)); }), Value(1.2)}; invoke(t165360, NM(372), SITE(110415), t165361, uint32_t(3)); }); });
(void)({ const Value t165365 = P14_73046; ({ const Value t165366[] = {listed({listed({Value(25.4), Value(25.0)}), listed({Value(30.5), Value(31.0)}), listed({Value(35.6), Value(25.0)})}), ({ const Value t165367[] = {listed({Value(112.0), Value(118.0), Value(114.0)})}; call(mat5_73047, undefined, t165367, uint32_t(1)); })}; invoke(t165365, NM(129), SITE(110416), t165366, uint32_t(2)); }); });
(void)({ const Value t165368 = P14_73046; ({ const Value t165369[] = {Value(29.4), Value(0.0), Value(2.2), Value(3.6), ({ const Value t165370[] = {listed({Value(84.0), Value(64.0), Value(54.0)})}; call(mat5_73047, undefined, t165370, uint32_t(1)); })}; invoke(t165368, NM(259), SITE(110417), t165369, uint32_t(5)); }); });
(void)({ const Value t165371 = P14_73046; ({ const Value t165372[] = {Value((-24.0)), Value(9.6), Value(26.0), Value(2.0), pale2_73049}; invoke(t165371, NM(259), SITE(110418), t165372, uint32_t(5)); }); });
(void)({ const Value t165373 = P14_73046; ({ const Value t165374[] = {TX(7760), Value((-11.0)), Value(10.0), Value(1.3), ({ const Value t165375[] = {listed({Value(122.0), Value(52.0), Value(46.0)})}; call(mat5_73047, undefined, t165375, uint32_t(1)); })}; invoke(t165373, NM(60), SITE(110419), t165374, uint32_t(5)); }); });
(void)({ const Value t165376 = P14_73046; ({ const Value t165377[] = {listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(h4_73050)}), listed({Value(26.0), Value(h4_73050)}), listed({Value(26.0), Value(0.0)})}), ({ const Value t165378[] = {K_73043, Value(0.05)}; call(G.dark3_2937, undefined, t165378, uint32_t(2)); }), Value(false)}; invoke(t165376, NM(129), SITE(110420), t165377, uint32_t(3)); }); });
if (less(get(get(K_73043, NM(97), SITE(110421)), NM(79), SITE(110422)), Value(0.01), 1)) {
(void)({ const Value t165379[] = {K_73043, ({ const Value t165380 = P14_73046; ({ const Value t165381[] = {Value(30.5)}; invoke(t165380, NM(300), SITE(110423), t165381, uint32_t(1)); }); }), ({ const Value t165382 = P14_73046; ({ const Value t165383[] = {Value(21.8)}; invoke(t165382, NM(367), SITE(110424), t165383, uint32_t(1)); }); }), Value((6.0 * num(get(P14_73046, NM(361), SITE(110425))))), G.WARM19_2928, Value((0.5 * num(get(get(K_73043, NM(97), SITE(110426)), NM(79), SITE(110427)))))}; call(G.glow_1567, undefined, t165379, uint32_t(6)); });
}
for (Walk t165384(listed({Value((-40.0)), Value(40.0)})); t165384.next();) { Value x_73055 = t165384.now();
(void)({ double t165386 = double(i32(num(add(get(i_73044, NM(296), SITE(110428)), x_73055))) & i32(1023.0)); f3641(K_73043, P14_73046, x_73055, Value(13.0), Value(t165386), ({ const Value t165385[] = {G.LEAF3_2931}; call(mat5_73047, undefined, t165385, uint32_t(1)); }), TX(2138)); });
}
return undefined;
}
// yachtrow 96726
Value w12264(const Call& c) { Globals& G = *now_; (void)c;     Value K_74042 = c[0]; Value i_74043 = c[1]; Value T4_74044 = c[2]; 
Value mat5_74045 = ({ const Value t168481[] = {K_74042}; call(G.near6_1563, undefined, t168481, uint32_t(1)); }); Value z_74046 = get(i_74043, NM(298), SITE(112087)); double m3_74047 = ({ Value t168482 = get(K_74042, NM(101), SITE(112088)); (num(t168482) / num(add(z_74046, get(K_74042, NM(409), SITE(112089))))); }); const Value t168483 = K_74042; needObject(t168483); Value L2_74048 = get(t168483, NM(97), SITE(112090)); Value night10_74049 = ({ const Value t168484 = L2_74048; ({ const Value t168485[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t168484, NM(84), SITE(112091), t168485, uint32_t(4)); }); });
{ Box* e_74050 = box(Value(3.0));
for (bool t168486 = false;; t168486 = true) { if (t168486) { e_74050 = box(e_74050->v); (e_74050->v = Value((num(e_74050->v) - 1.0)));
 } if (!less(e_74050->v, Value(0.0), 3)) break;
{
double len_74052 = (30.0 + (26.0 * num(f12265(1.0, i_74043, e_74050)))); double a2_74053 = ((-96.0) + (num(e_74050->v) * 58.0)); double h4_74054 = (len_74052 / 34.0); Value P14_74055 = ({ const Value t168487[] = {K_74042, ({ const Value t168488 = K_74042; ({ const Value t168489[] = {add(get(i_74043, NM(283), SITE(112092)), Value(a2_74053)), z_74046}; invoke(t168488, NM(419), SITE(112093), t168489, uint32_t(2)); }); }), ({ const Value t168490 = K_74042; ({ const Value t168491[] = {Value((0.08 * std::sin(num(({ double t168492 = (num(get(K_74042, NM(90), SITE(112094))) * 0.7); add(Value(t168492), e_74050->v); }))))), z_74046}; invoke(t168490, NM(420), SITE(112095), t168491, uint32_t(2)); }); }), Value(m3_74047), get(T4_74044, NM(92), SITE(112096)), Value((truthy(double(i32(num(e_74050->v)) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen3_1566, undefined, t168487, uint32_t(6)); }); Value hull6_74056 = ({ const Value t168493[] = {(less(f12265(2.0, i_74043, e_74050), Value(0.7), 0) ? listed({Value(240.0), Value(240.0), Value(236.0)}) : (less(f12265(2.0, i_74043, e_74050), Value(0.85), 0) ? listed({Value(40.0), Value(56.0), Value(78.0)}) : listed({Value(92.0), Value(100.0), Value(108.0)})))}; call(mat5_74045, undefined, t168493, uint32_t(1)); }); Value white2_74057 = ({ const Value t168494[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(mat5_74045, undefined, t168494, uint32_t(1)); }); Value win3_74058 = ({ const Value t168495 = K_74042; ({ const Value t168496[] = {({ const Value t168497 = K_74042; ({ const Value t168498[] = {({ const Value t168499 = L2_74048; ({ const Value t168500[] = {listed({Value(48.0), Value(62.0), Value(72.0)})}; invoke(t168499, NM(393), SITE(112097), t168500, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.8 * num(night10_74049)))}; invoke(t168497, NM(360), SITE(112098), t168498, uint32_t(3)); }); })}; invoke(t168495, NM(359), SITE(112099), t168496, uint32_t(1)); }); });
(void)({ const double t168501 = 0.9; set(get(K_74042, NM(127), SITE(112100)), NM(147), Value(t168501), SITE(112101)); t168501; });
if ((({ Value t168504 = ({ const Value t168502 = P14_74055; ({ const Value t168503[] = {Value((-60.0))}; invoke(t168502, NM(300), SITE(112102), t168503, uint32_t(1)); }); }); less(t168504, add(get(K_74042, NM(422), SITE(112103)), Value(300.0)), 1); }) || ({ Value t168507 = ({ const Value t168505 = P14_74055; ({ const Value t168506[] = {Value(60.0)}; invoke(t168505, NM(300), SITE(112104), t168506, uint32_t(1)); }); }); less(t168507, Value((num(get(get(K_74042, NM(259), SITE(112105)), NM(0), SITE(112106))) - 300.0)), 0); }))) {
continue;
}
(void)({ const Value t168508 = P14_74055; ({ const Value t168509[] = {listed({listed({Value(((-len_74052) / 2.0)), Value((-0.4))}), listed({Value((((-len_74052) / 2.0) - 0.4)), Value((2.4 * h4_74054))}), listed({Value((len_74052 * 0.28)), Value((2.8 * h4_74054))}), listed({Value((len_74052 / 2.0)), Value((4.0 * h4_74054))}), listed({Value((len_74052 * 0.4)), Value(0.4)}), listed({Value((len_74052 * 0.36)), Value((-0.4))})}), hull6_74056}; invoke(t168508, NM(129), SITE(112107), t168509, uint32_t(2)); }); });
(void)({ const Value t168510 = P14_74055; ({ const Value t168511[] = {listed({listed({listed({Value(((-len_74052) / 2.0)), Value(0.5)}), listed({Value((len_74052 * 0.39)), Value(0.7)})})}), ({ const Value t168512[] = {listed({Value(176.0), Value(60.0), Value(52.0)})}; call(mat5_74045, undefined, t168512, uint32_t(1)); }), Value(1.0)}; invoke(t168510, NM(372), SITE(112108), t168511, uint32_t(3)); }); });
(void)({ const Value t168513 = P14_74055; ({ const Value t168514[] = {listed({listed({listed({Value(((-len_74052) * 0.4)), Value((1.6 * h4_74054))}), listed({Value((len_74052 * 0.26)), Value((1.9 * h4_74054))})})}), win3_74058, Value(Jmax(1.2, (0.5 * m3_74047)))}; invoke(t168513, NM(372), SITE(112109), t168514, uint32_t(3)); }); });
(void)({ const Value t168515 = P14_74055; ({ const Value t168516[] = {listed({listed({Value(((-len_74052) * 0.42)), Value((2.5 * h4_74054))}), listed({Value(((-len_74052) * 0.4)), Value((4.7 * h4_74054))}), listed({Value((len_74052 * 0.16)), Value((4.7 * h4_74054))}), listed({Value((len_74052 * 0.27)), Value((2.8 * h4_74054))})}), white2_74057}; invoke(t168515, NM(129), SITE(112110), t168516, uint32_t(2)); }); });
(void)({ const Value t168517 = P14_74055; ({ const Value t168518[] = {listed({listed({Value(((-len_74052) * 0.36)), Value((3.0 * h4_74054))}), listed({Value(((-len_74052) * 0.36)), Value((4.2 * h4_74054))}), listed({Value((len_74052 * 0.14)), Value((4.2 * h4_74054))}), listed({Value((len_74052 * 0.22)), Value((3.1 * h4_74054))})}), win3_74058}; invoke(t168517, NM(129), SITE(112111), t168518, uint32_t(2)); }); });
(void)({ const Value t168519 = P14_74055; ({ const Value t168520[] = {listed({listed({Value(((-len_74052) * 0.3)), Value((4.7 * h4_74054))}), listed({Value(((-len_74052) * 0.28)), Value((6.7 * h4_74054))}), listed({Value((len_74052 * 0.04)), Value((6.7 * h4_74054))}), listed({Value((len_74052 * 0.13)), Value((4.7 * h4_74054))})}), white2_74057}; invoke(t168519, NM(129), SITE(112112), t168520, uint32_t(2)); }); });
(void)({ const Value t168521 = P14_74055; ({ const Value t168522[] = {listed({listed({Value(((-len_74052) * 0.22)), Value((5.1 * h4_74054))}), listed({Value(((-len_74052) * 0.22)), Value((6.2 * h4_74054))}), listed({Value((len_74052 * 0.02)), Value((6.2 * h4_74054))}), listed({Value((len_74052 * 0.09)), Value((5.1 * h4_74054))})}), win3_74058}; invoke(t168521, NM(129), SITE(112113), t168522, uint32_t(2)); }); });
if ((len_74052 > 42.0)) {
{
(void)({ const Value t168523 = P14_74055; ({ const Value t168524[] = {listed({listed({Value(((-len_74052) * 0.2)), Value((6.7 * h4_74054))}), listed({Value(((-len_74052) * 0.18)), Value((8.2 * h4_74054))}), listed({Value(((-len_74052) * 0.02)), Value((8.2 * h4_74054))}), listed({Value((len_74052 * 0.02)), Value((6.7 * h4_74054))})}), white2_74057}; invoke(t168523, NM(129), SITE(112114), t168524, uint32_t(2)); }); });
}
}
(void)({ const Value t168525 = P14_74055; ({ const Value t168526[] = {listed({listed({listed({Value(((-len_74052) * 0.1)), Value((6.7 * h4_74054))}), listed({Value(((-len_74052) * 0.13)), Value((11.0 * h4_74054))})}), listed({listed({Value(((-len_74052) * 0.16)), Value((9.4 * h4_74054))}), listed({Value(((-len_74052) * 0.08)), Value((9.4 * h4_74054))})})}), white2_74057, Value(1.4)}; invoke(t168525, NM(372), SITE(112115), t168526, uint32_t(3)); }); });
(void)({ const Value t168527 = P14_74055; ({ const Value t168528[] = {Value(((-len_74052) * 0.13)), Value((11.0 * h4_74054)), Value(0.2), ({ const Value t168529 = K_74042; ({ const Value t168530[] = {listed({Value(255.0), Value(250.0), Value(236.0)}), get(L2_74048, NM(79), SITE(112116))}; invoke(t168529, NM(359), SITE(112117), t168530, uint32_t(2)); }); }), Value(false)}; invoke(t168527, NM(130), SITE(112118), t168528, uint32_t(5)); }); });
if (less(night10_74049, Value(0.02), 1)) {
{
(void)({ const Value t168531 = P14_74055; ({ const Value t168532[] = {Value(((-len_74052) * 0.45)), Value((-0.5)), Value((len_74052 * 0.8)), Value(0.5), ({ const Value t168533 = K_74042; ({ const Value t168534[] = {listed({Value(88.0), Value(200.0), Value(230.0)}), Value((0.5 * num(night10_74049)))}; invoke(t168533, NM(359), SITE(112119), t168534, uint32_t(2)); }); }), Value(false)}; invoke(t168531, NM(259), SITE(112120), t168532, uint32_t(6)); }); });
(void)({ const Value t168535[] = {K_74042, ({ const Value t168536 = P14_74055; ({ const Value t168537[] = {Value(0.0)}; invoke(t168536, NM(300), SITE(112121), t168537, uint32_t(1)); }); }), ({ const Value t168538 = P14_74055; ({ const Value t168539[] = {Value((-0.4))}; invoke(t168538, NM(367), SITE(112122), t168539, uint32_t(1)); }); }), Value(((len_74052 * 0.4) * m3_74047)), listed({Value(70.0), Value(190.0), Value(226.0)}), Value((0.24 * num(night10_74049)))}; call(G.glow_1567, undefined, t168535, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// mikan 99380
Value w12412(const Call& c) { Globals& G = *now_; (void)c;     Value K_74746 = c[0]; Value i_74747 = c[1]; Value T4_74748 = c[2]; 
Value P14_74749 = ({ const Value t170042[] = {K_74746, T4_74748}; call(G.at6_3053, undefined, t170042, uint32_t(2)); }); Value f3_74750 = ({ const Value t170043[] = {K_74746}; call(G.near6_1563, undefined, t170043, uint32_t(1)); }); Value s2_74751 = get(i_74747, NM(296), SITE(112899)); Value d_74752 = ({ const Value t170044[] = {K_74746}; call(G.dayOf2_1640, undefined, t170044, uint32_t(1)); }); double ripe_74753 = ({ double t170048 = ({ Value t170047 = ({ const Value t170045[] = {d_74752, Value(285.0), Value(320.0)}; call(G.ease_27, undefined, t170045, uint32_t(3)); }); (num(t170047) * (1.0 - num(({ const Value t170046[] = {d_74752, Value(350.0), Value(364.0)}; call(G.ease_27, undefined, t170046, uint32_t(3)); })))); }); (t170048 + (less(d_74752, Value(25.0), 0) ? (1.0 - (num(d_74752) / 25.0)) : 0.0)); });
{ double y2_74759 = 2.0;
for (; (y2_74759 >= 0.0); (y2_74759 = (y2_74759 - 1.0))) {
{
(void)({ const Value t170050 = P14_74749; ({ const Value t170051[] = {Value(((-22.0) + (y2_74759 * 2.0))), Value(((y2_74759 * 3.0) - 0.9)), Value((44.0 - (y2_74759 * 4.0))), Value(1.1), ({ const Value t170052[] = {listed({Value(150.0), Value(146.0), Value(134.0)})}; call(f3_74750, undefined, t170052, uint32_t(1)); })}; invoke(t170050, NM(259), SITE(112900), t170051, uint32_t(5)); }); });
{ double e_74760 = 0.0;
for (; ({ double t170054 = e_74760; (t170054 < (10.0 - y2_74759)); }); (e_74760 = (e_74760 + 1.0))) {
{
Value a3_74761 = ({ double t170057 = ({ double t170055 = ((-20.0) + (y2_74759 * 2.0)); (t170055 + (e_74760 * 4.4)); }); add(Value(t170057), ({ const Value t170056[] = {s2_74751, Value(e_74760), Value(y2_74759)}; call(G.hash_28, undefined, t170056, uint32_t(3)); })); });
(void)({ const Value t170058 = P14_74749; ({ const Value t170059[] = {({ const Value t170060[] = {({ Value t170061 = add(s2_74751, Value((e_74760 * 3.0))); add(t170061, Value(y2_74759)); }), a3_74761, Value(((y2_74759 * 3.0) + 1.7)), Value(1.7), Value(1.5), Value(13.0), Value(0.2)}; call(G.blob_1580, undefined, t170060, uint32_t(7)); }), ({ const Value t170062[] = {listed({Value(58.0), Value(96.0), Value(48.0)})}; call(f3_74750, undefined, t170062, uint32_t(1)); })}; invoke(t170058, NM(129), SITE(112901), t170059, uint32_t(2)); }); });
if ((ripe_74753 > 0.05)) {
{
{ double k_74762 = 0.0;
for (; (k_74762 < 9.0); (k_74762 = (k_74762 + 1.0))) {
if (less(({ const Value t170064[] = {s2_74751, Value(({ double t170065 = (e_74760 * 9.0); (t170065 + k_74762); })), Value(y2_74759)}; call(G.hash_28, undefined, t170064, uint32_t(3)); }), Value(ripe_74753), 0)) {
(void)({ const Value t170066 = P14_74749; ({ const Value t170067[] = {add(a3_74761, Value((2.6 * (num(({ const Value t170068[] = {s2_74751, Value(k_74762), Value(e_74760)}; call(G.hash_28, undefined, t170068, uint32_t(3)); })) - 0.5)))), Value(({ double t170070 = ((y2_74759 * 3.0) + 0.9); (t170070 + (1.7 * num(({ const Value t170069[] = {s2_74751, Value((k_74762 + 9.0)), Value(e_74760)}; call(G.hash_28, undefined, t170069, uint32_t(3)); })))); })), Value(0.17), ({ const Value t170071[] = {listed({Value(238.0), Value(140.0), Value(36.0)})}; call(f3_74750, undefined, t170071, uint32_t(1)); }), Value(false)}; invoke(t170066, NM(130), SITE(112902), t170067, uint32_t(5)); }); });
}
} }
}
}
}
} }
}
} }
(void)({ const Value t170072 = P14_74749; ({ const Value t170073[] = {listed({listed({listed({Value((-24.0)), Value(0.4)}), listed({Value(24.0), Value(8.6)})})}), ({ const Value t170074[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(f3_74750, undefined, t170074, uint32_t(1)); }), Value(1.4)}; invoke(t170072, NM(372), SITE(112903), t170073, uint32_t(3)); }); });
double u_74754 = Jmod(num(({ double t170077 = (num(get(K_74746, NM(90), SITE(112904))) * 0.02); add(Value(t170077), ({ const Value t170075 = T4_74748; ({ const Value t170076[] = {Value(2.0)}; invoke(t170075, NM(313), SITE(112905), t170076, uint32_t(1)); }); })); })), 1.0); double a2_74755 = Jmin(Jmin(1.0, (u_74754 * 9.0)), ((1.0 - u_74754) * 9.0)); Value g_74756 = get(get(K_74746, NM(127), SITE(112906)), NM(72), SITE(112907));
(void)({ Value t170079 = get(K_74746, NM(127), SITE(112908)); ({ const double t170078 = (num(g_74756) * a2_74755); set(t170079, NM(72), Value(t170078), SITE(112909)); t170078; }); });
double x_74757 = ((-23.0) + (46.0 * u_74754)); double y_74758 = (0.4 + ((8.2 * (x_74757 + 24.0)) / 48.0));
(void)({ const Value t170080 = P14_74749; ({ const Value t170081[] = {Value((x_74757 - 1.0)), Value((y_74758 + 0.15)), Value(2.0), Value(0.8), ({ const Value t170082[] = {listed({Value(200.0), Value(70.0), Value(50.0)})}; call(f3_74750, undefined, t170082, uint32_t(1)); })}; invoke(t170080, NM(259), SITE(112910), t170081, uint32_t(5)); }); });
(void)({ const Value t170083 = P14_74749; ({ const Value t170084[] = {Value((x_74757 - 3.4)), Value((y_74758 - 0.25)), Value(2.0), Value(0.7), ({ const Value t170085[] = {listed({Value(236.0), Value(150.0), Value(50.0)})}; call(f3_74750, undefined, t170085, uint32_t(1)); })}; invoke(t170083, NM(259), SITE(112911), t170084, uint32_t(5)); }); });
(void)({ const Value t170086 = g_74756; set(get(K_74746, NM(127), SITE(112912)), NM(72), t170086, SITE(112913)); t170086; });
return undefined;
}
// rim 99868
Value w12455(const Call& c) { Globals& G = *now_; (void)c;     Value K_75091 = c[0]; Value P14_75092 = c[1]; Value a2_75093 = c[2]; Value b_75094 = c[3]; Value y_75095 = c[4]; Value seed2_75096 = c[5]; Value n3_75097 = c[6]; 
Value f3_75098 = ({ const Value t171156[] = {K_75091}; call(G.near6_1563, undefined, t171156, uint32_t(1)); });
{ Box* e_75099 = box(Value(0.0));
for (bool t171157 = false;; t171157 = true) { if (t171157) { e_75099 = box(e_75099->v); (e_75099->v = Value((num(e_75099->v) + 1.0)));
 } if (!less(e_75099->v, n3_75097, 0)) break;
{
double w_75100 = ({ double t171159 = ((num(b_75094) - num(a2_75093)) / num(n3_75097)); (t171159 * (0.42 + (0.22 * num(({ const Value t171158[] = {seed2_75096, e_75099->v, Value(11.0)}; call(G.hash_28, undefined, t171158, uint32_t(3)); }))))); });
Value x_75101 = add(a2_75093, Value((({ double t171160 = (num(b_75094) - num(a2_75093)); (t171160 * num(add(e_75099->v, Value(0.5)))); }) / num(n3_75097)))); double h4_75102 = (0.34 + (0.2 * num(({ const Value t171161[] = {seed2_75096, e_75099->v, Value(12.0)}; call(G.hash_28, undefined, t171161, uint32_t(3)); }))));
(void)({ const Value t171162 = P14_75092; ({ const Value t171163[] = {({ const Value t171164 = listed({listed({Value((-1.0)), Value((-0.7))}), listed({Value((-0.92)), Value(0.1)}), listed({Value((-0.5)), Value(0.8)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.66), Value(0.7)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.9), Value((-0.7))})}); ({ const Value t171165[] = {Value(function(w12456, "", 2, {x_75101, Value(w_75100), seed2_75096, Value(reinterpret_cast<uint64_t>(e_75099), 0), y_75095, Value(h4_75102)}, 2))}; invoke(t171164, NM(41), SITE(113474), t171165, uint32_t(1)); }); }), ({ const Value t171166[] = {(truthy(({ const bool t171168 = less(get(K_75091, NM(445), SITE(113475)), Value(0.4), 1); !t171168 ? Value(t171168) : Value(double(i32(num(e_75099->v)) & i32(1.0))); })) ? listed({Value(222.0), Value(228.0), Value(234.0)}) : ({ Value t171167 = listed({listed({Value(122.0), Value(120.0), Value(112.0)}), listed({Value(138.0), Value(134.0), Value(124.0)}), listed({Value(108.0), Value(108.0), Value(102.0)})}); element(t171167, Jmod(num(e_75099->v), 3.0)); }))}; call(f3_75098, undefined, t171166, uint32_t(1)); })}; invoke(t171162, NM(129), SITE(113476), t171163, uint32_t(2)); }); });
}
} }
return undefined;
}
// walkers3 100115
Value w12476(const Call& c) { Globals& G = *now_; (void)c;     Value K_75196 = c[0]; Value q2_75197 = c[1]; Value T4_75198 = c[2]; Value n3_75199 = c[3]; Value reach5_75200 = c[4]; Value v_75201 = c[5]; Value f3_75202 = c[6]; 
double dir_75203 = (less(({ const Value t171345 = T4_75198; ({ const Value t171346[] = {Value(1.0)}; invoke(t171345, NM(313), SITE(113591), t171346, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t171350 = listOf(({ const Value t171347[] = {get(K_75196, NM(90), SITE(113592)), v_75201, reach5_75200, Value((num(({ const Value t171348 = T4_75198; ({ const Value t171349[] = {Value(2.0)}; invoke(t171348, NM(313), SITE(113593), t171349, uint32_t(1)); }); })) * num(reach5_75200))), Value(4.0)}; call(G.way_1703, undefined, t171347, uint32_t(5)); })); Value u_75204 = element(t171350, 0.0); Value a2_75205 = element(t171350, 1.0); Value c2_75206 = get(K_75196, NM(127), SITE(113594)); Value g_75207 = get(c2_75206, NM(72), SITE(113595));
if (less(a2_75205, Value(0.02), 0)) {
return undefined;
}
(void)({ const double t171351 = (num(g_75207) * num(a2_75205)); set(c2_75206, NM(72), Value(t171351), SITE(113596)); t171351; });
{ double j_75208 = (num(n3_75199) - 1.0);
for (; (j_75208 >= 0.0); (j_75208 = (j_75208 - 1.0))) {
(void)({ const Value t171353[] = {({ Value t171354 = get(q2_75197, NM(283), SITE(113597)); add(t171354, Value((dir_75203 * (num(u_75204) - (j_75208 * 1.15))))); }), Value(j_75208), Value(dir_75203), Value((num(u_75204) - (j_75208 * 1.15)))}; call(f3_75202, undefined, t171353, uint32_t(4)); });
} }
(void)({ const Value t171355 = g_75207; set(c2_75206, NM(72), t171355, SITE(113598)); t171355; });
return undefined;
}
// one7 102342
Value w12676(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  Box* kind3_76254 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value stay_76250 = c.fn->held_()[1]; const Value c2_76244 = c.fn->held_()[2]; const Value W6_76246 = c.fn->held_()[3]; const Value H5_76247 = c.fn->held_()[4]; const Value q2_76243 = c.fn->held_()[5]; const Value F6_76248 = c.fn->held_()[6]; const Value a2_76245 = c.fn->held_()[7]; const double low9_76251 = num(c.fn->held_()[8]); Box* r_76252 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value dry6_76263 = c[0]; 
Value was_76264 = get(kind3_76254->v, NM(925), SITE(115203));
(void)({ const bool t174130 = true; set(kind3_76254->v, NM(925), Value(t174130), SITE(115204)); t174130; });
(void)({ const double t174131 = 0.0; set(get(stay_76250, NM(303), SITE(115205)), NM(7), Value(t174131), SITE(115206)); t174131; });
(void)({ const Value t174132 = c2_76244; invoke(t174132, NM(54), SITE(115207), nullptr, uint32_t(0)); });
{ Finally fin_174133([&] {
(void)({ const Value t174134 = c2_76244; invoke(t174134, NM(61), SITE(115208), nullptr, uint32_t(0)); });
(void)({ const Value t174135 = was_76264; set(kind3_76254->v, NM(925), t174135, SITE(115209)); t174135; });
});
{
(void)({ const Value t174136 = c2_76244; ({ const Value t174137[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t174136, NM(1017), SITE(115210), t174137, uint32_t(6)); }); });
if (truthy(dry6_76263)) {
{
(void)({ const Value t174138 = c2_76244; invoke(t174138, NM(148), SITE(115211), nullptr, uint32_t(0)); });
(void)({ const Value t174139 = c2_76244; ({ const Value t174140[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t174139, NM(391), SITE(115212), t174140, uint32_t(4)); }); });
(void)({ const Value t174141 = c2_76244; invoke(t174141, NM(414), SITE(115213), nullptr, uint32_t(0)); });
}
}
(void)(r_76252->v = ({ Value t174147 = made(SHAPE(1437), {Value(0.0), Value(0.0), W6_76246, H5_76247}); Value t174148 = get(self, NM(32), SITE(115214)); f1882(c2_76244, t174147, t174148, ({ Obj* t174142 = object(14); copyInto(t174142, get(q2_76243, NM(310), SITE(115215))); t174142->put(NM(90), ({ const Value t174143 = self; const Value t174145 = get(t174143, NM(2456), SITE(115216)); const Value t174146 = add(t174145, Value(0.2)); set(t174143, NM(2456), t174146, SITE(115217)); t174146; })); t174142->put(NM(1310), null); t174142->put(NM(6), Value(0.5)); t174142->put(NM(122), Value((num(F6_76248) / 30.0))); t174142->put(NM(1311), Value(1.0)); t174142->put(NM(346), Value(0.0)); t174142->put(NM(494), Value(0.0)); t174142->put(NM(829), Value(0.0)); t174142->put(NM(433), a2_76245); t174142->put(NM(418), TX(1281)); t174142->put(NM(565), Value(low9_76251)); t174142->put(NM(40), Value(true)); t174142->put(NM(891), stay_76250); Value{t174142}; })); }));
}
}
return undefined;
}
// function 102635
Value w12694(const Call& c) { (void)c;     Value p2_76366 = c[0]; Value q3_76367 = c[1]; 
return Value(({ Value t174529 = get(p2_76366, NM(304), SITE(115611)); (num(t174529) - num(get(q3_76367, NM(304), SITE(115612)))); }));
}
// soft8 102797
Value w12726(const Call& c) { Globals& G = *now_; (void)c;     Value t_76496 = c[0]; 
(void)(t_76496 = ({ const Value t174728[] = {t_76496}; call(G.clamp_24, undefined, t174728, uint32_t(1)); }));
return Value((1.0 - ({ double t174730 = ({ Value t174729 = t_76496; (num(t174729) * num(t_76496)); }); (t174730 * (3.0 - (2.0 * num(t_76496)))); })));
}
// over 104533
Value w12809(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76739 = c[0]; 
(void)({ const Value t175442 = P14_76739; ({ const Value t175443[] = {({ const Value t175444[] = {Value((-32.0)), Value(147.0), Value(32.0), Value(151.0), Value(1.0)}; call(G.bx_3204, undefined, t175444, uint32_t(5)); }), TX(2336)}; invoke(t175442, NM(101), SITE(115947), t175443, uint32_t(2)); }); });
(void)({ Arr* t175445 = array(5); t175445->push(P14_76739); t175445->push(Value(50.0)); t175445->push(Value(152.0)); t175445->push(Value(163.0)); spread(t175445, get(G.LTS_3241, NM(3014), SITE(115948))); const Value t175445r = call(G.beam_3238, undefined, t175445->a, uint32_t(t175445->n)); keep(t175445); t175445r; });
return undefined;
}
// nose 104956
Value w12838(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76836 = c[0]; 
(void)({ const Value t175890 = P14_76836; ({ const Value t175891[] = {({ const Value t175892[] = {Value(300.0), Value(118.0), Value(350.0), Value(108.0), Value(14.0), Value(0.0), Value(2.0)}; call(G.pan_3206, undefined, t175892, uint32_t(7)); }), TX(1368), Value(0.25)}; invoke(t175890, NM(101), SITE(116066), t175891, uint32_t(3)); }); });
(void)({ Value t175893 = listed({Value(198.0), Value(116.0), Value(318.0), Value(108.0), Value(12.0), Value((-1.0)), Value(2.0)}); f4073(P14_76836, t175893, TX(35), made(SHAPE(1872), {Value(246.0), Value(56.0), Value(1.1), Value(0.0)})); });
(void)({ const Value t175894 = P14_76836; ({ const Value t175895[] = {TX(8109), Value(2.6), TX(1435), Value(1.0)}; invoke(t175894, NM(330), SITE(116067), t175895, uint32_t(4)); }); });
(void)({ const Value t175896[] = {P14_76836, Value(201.0), Value(104.0)}; call(G.wipe2_3221, undefined, t175896, uint32_t(3)); });
(void)({ const Value t175897 = P14_76836; ({ const Value t175898[] = {TX(8110), Value(0.7), TX(2299), Value(0.7)}; invoke(t175897, NM(330), SITE(116068), t175898, uint32_t(4)); }); });
Value d_76837 = ({ const Value t175899[] = {Value(96.0), Value(58.0), Value(128.0), Value(62.0), Value(6.0), Value(0.0), Value(0.0)}; call(G.pan_3206, undefined, t175899, uint32_t(7)); });
(void)({ const Value t175900[] = {P14_76836, d_76837, Value(96.0), Value(128.0)}; call(G.hole2_3229, undefined, t175900, uint32_t(4)); });
(void)({ const Value t175901[] = {P14_76836, Value(98.0), Value(126.0), Value(5.0), Value(56.0), Value(60.0), TX(2318), Value(0.7), Value(1.4)}; call(G.slats_3228, undefined, t175901, uint32_t(9)); });
(void)({ const Value t175902 = P14_76836; ({ const Value t175903[] = {d_76837, Value(1.6), TX(1434), Value(0.8)}; invoke(t175902, NM(330), SITE(116069), t175903, uint32_t(4)); }); });
for (Walk t175904(listed({Value(82.0), Value(102.0)})); t175904.next();) { Value x_76838 = t175904.now();
{
(void)({ const Value t175905 = P14_76836; ({ const Value t175906[] = {TX(318), ({ const Value t175907[] = {Value((num(x_76838) - 8.0)), Value(98.0), add(x_76838, Value(8.0)), Value(112.0), Value(2.0)}; call(G.bx_3204, undefined, t175907, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t175905, NM(383), SITE(116070), t175906, uint32_t(3)); }); });
(void)({ const Value t175908 = P14_76836; ({ const Value t175909[] = {({ const Value t175910[] = {Value((num(x_76838) - 8.0)), Value(98.0), add(x_76838, Value(8.0)), Value(112.0), Value(2.0)}; call(G.bx_3204, undefined, t175910, uint32_t(5)); }), Value(1.2), TX(1434), Value(1.0)}; invoke(t175908, NM(1710), SITE(116071), t175909, uint32_t(4)); }); });
}
}
(void)({ const Value t175911 = P14_76836; ({ const Value t175912[] = {TX(1738), ({ const Value t175913[] = {Value(112.0), Value(97.0), Value(121.0), Value(113.0), Value(2.0)}; call(G.bx_3204, undefined, t175913, uint32_t(5)); })}; invoke(t175911, NM(383), SITE(116072), t175912, uint32_t(2)); }); });
(void)({ const Value t175914 = P14_76836; ({ const Value t175915[] = {({ const Value t175916[] = {Value(74.0), Value(74.0), Value(100.0), Value(84.0), Value(2.0)}; call(G.bx_3204, undefined, t175916, uint32_t(5)); }), TX(2304)}; invoke(t175914, NM(343), SITE(116073), t175915, uint32_t(2)); }); });
(void)({ const Value t175917[] = {P14_76836, Value(48.0), Value(72.0), TX(1457), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump2_5876, undefined, t175917, uint32_t(7)); });
(void)({ const Value t175918 = P14_76836; ({ const Value t175919[] = {Value(0.0), Value(60.0), Value(30.5), Value(15.0)}; invoke(t175918, NM(676), SITE(116074), t175919, uint32_t(4)); }); });
for (Walk t175920(listed({Value((-12.0)), Value(0.0), Value(12.0)})); t175920.next();) { Value x_76839 = t175920.now();
(void)({ const Value t175921 = P14_76836; ({ const Value t175922[] = {({ const Value t175923[] = {Value((num(x_76839) - 3.0)), Value(352.0), add(x_76839, Value(3.0)), Value(355.4), Value(1.0)}; call(G.bx_3204, undefined, t175923, uint32_t(5)); }), TX(1437)}; invoke(t175921, NM(101), SITE(116075), t175922, uint32_t(2)); }); });
}
(void)({ const Value t175924 = P14_76836; ({ const Value t175925[] = {({ const Value t175926[] = {Value(100.0), Value(350.0), Value(107.0), Value(353.4), Value(1.0)}; call(G.bx_3204, undefined, t175926, uint32_t(5)); }), TX(1437)}; invoke(t175924, NM(343), SITE(116076), t175925, uint32_t(2)); }); });
return undefined;
}
// nose 105819
Value w12907(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76967 = c[0]; 
(void)({ Value t176952 = ({ const Value t176951[] = {listed({Value(44.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(72.0), Value(86.0), Value(5.0)}), listed({Value(48.0), Value(85.0), Value(3.0)})}; call(G.pp_3203, undefined, t176951, uint32_t(4)); }); f4053(P14_76967, t176952, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.0, listed({Value(140.0), Value(152.0), Value(158.0)})); });
(void)({ const Value t176953 = P14_76967; ({ const Value t176954[] = {TX(1738), ({ const Value t176955[] = {Value(60.0), Value(54.0), Value(71.0), Value(59.0), Value(1.4)}; call(G.bx_3204, undefined, t176955, uint32_t(5)); })}; invoke(t176953, NM(383), SITE(116361), t176954, uint32_t(2)); }); });
(void)({ const Value t176956 = P14_76967; ({ const Value t176957[] = {({ const Value t176958[] = {Value((-40.0)), Value(70.0), Value(40.0), Value(82.0), Value(3.0)}; call(G.bx_3204, undefined, t176958, uint32_t(5)); }), Value(0.6), TX(2299), Value(0.6)}; invoke(t176956, NM(330), SITE(116362), t176957, uint32_t(4)); }); });
(void)({ const Value t176959[] = {P14_76967, ({ const Value t176960[] = {Value((-34.0)), Value(50.0), Value(34.0), Value(55.0), Value(1.6)}; call(G.bx_3204, undefined, t176960, uint32_t(5)); }), Value(50.0), Value(55.0)}; call(G.hole2_3229, undefined, t176959, uint32_t(4)); });
(void)({ const Value t176961[] = {P14_76967, Value(38.0)}; call(G.keip_3275, undefined, t176961, uint32_t(2)); });
return undefined;
}
// nose 107999
Value w13058(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77389 = c[0]; 
(void)({ const Value t179362 = P14_77389; ({ const Value t179363[] = {({ const Value t179364[] = {({ const Value t179365[] = {listed({Value(42.0), Value(34.0)}), listed({Value(48.0), Value(37.0), Value(5.0)}), listed({Value(50.0), Value(56.0), Value(8.0)}), listed({Value(46.0), Value(84.0), Value(6.0)}), listed({Value(0.0), Value(87.0)})}; call(G.sec_3207, undefined, t179365, uint32_t(5)); })}; call(G.shell2_3209, undefined, t179364, uint32_t(1)); }), TX(1435), Value(0.34)}; invoke(t179362, NM(101), SITE(117143), t179363, uint32_t(3)); }); });
(void)({ const Value t179366 = P14_77389; ({ const Value t179367[] = {TX(8322), Value(3.6), TX(2336), Value(1.0)}; invoke(t179366, NM(1710), SITE(117144), t179367, uint32_t(4)); }); });
(void)({ const Value t179368[] = {P14_77389, Value(30.0), Value(12.0)}; call(G.tyre_3305, undefined, t179368, uint32_t(3)); });
Value f3_77390 = ({ const Value t179369[] = {listed({Value((-13.0)), Value(58.0), Value(5.0)}), listed({Value(13.0), Value(58.0), Value(5.0)}), listed({Value(17.0), Value(84.0), Value(8.0)}), listed({Value(12.0), Value(104.0), Value(6.0)}), listed({Value((-12.0)), Value(104.0), Value(6.0)}), listed({Value((-17.0)), Value(84.0), Value(8.0)})}; call(G.pp_3203, undefined, t179369, uint32_t(6)); });
(void)({ const Value t179370 = P14_77389; ({ const Value t179371[] = {f3_77390, TX(1457)}; invoke(t179370, NM(101), SITE(117145), t179371, uint32_t(2)); }); });
(void)({ const Value t179372 = P14_77389; ({ const Value t179373[] = {f3_77390, Value(58.0), Value(104.0), listed({listed({Value(0.0), G.SH_3212, Value(0.4)}), listed({Value(1.0), TX(1578), Value(0.26)})})}; invoke(t179372, NM(362), SITE(117146), t179373, uint32_t(4)); }); });
(void)({ const Value t179374 = P14_77389; ({ const Value t179375[] = {f3_77390, Value(0.6), TX(2299), Value(0.7)}; invoke(t179374, NM(330), SITE(117147), t179375, uint32_t(4)); }); });
(void)({ const Value t179376 = P14_77389; ({ const Value t179377[] = {({ const Value t179378[] = {Value(0.0), Value(82.0), Value(9.0), Value(6.0)}; call(G.ov_3205, undefined, t179378, uint32_t(4)); }), TX(1435)}; invoke(t179376, NM(101), SITE(117148), t179377, uint32_t(2)); }); });
(void)({ const Value t179379 = P14_77389; ({ const Value t179380[] = {TX(318), ({ const Value t179381[] = {Value(1.0), Value(78.0), Value(8.0), Value(86.0), Value(3.0)}; call(G.bx_3204, undefined, t179381, uint32_t(5)); })}; invoke(t179379, NM(383), SITE(117149), t179380, uint32_t(2)); }); });
(void)({ const Value t179382 = P14_77389; ({ const Value t179383[] = {TX(1738), ({ const Value t179384[] = {Value(19.0), Value(74.0), Value(3.4), Value(2.6)}; call(G.ov_3205, undefined, t179384, uint32_t(4)); })}; invoke(t179382, NM(383), SITE(117150), t179383, uint32_t(2)); }); });
(void)({ const Value t179385 = P14_77389; ({ const Value t179386[] = {TX(8323), Value(3.0), TX(2304), Value(1.0)}; invoke(t179385, NM(330), SITE(117151), t179386, uint32_t(4)); }); });
if (!truthy(get(get(P14_77389, NM(133), SITE(117152)), NM(155), SITE(117153)))) {
{
(void)({ const Value t179387 = P14_77389; ({ const Value t179388[] = {TX(8324), Value(8.4), listed({Value(92.0), Value(124.0), Value(122.0)}), Value(1.0)}; invoke(t179387, NM(1710), SITE(117154), t179388, uint32_t(4)); }); });
(void)({ const Value t179389 = P14_77389; ({ const Value t179390[] = {({ const Value t179391[] = {Value(28.0), Value(106.0), Value(4.4)}; call(G.ov_3205, undefined, t179391, uint32_t(3)); }), listed({Value(150.0), Value(108.0), Value(84.0)})}; invoke(t179389, NM(343), SITE(117155), t179390, uint32_t(2)); }); });
}
}
return undefined;
}
// moontail 108256
Value w13080(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77423 = c[0]; Value w_77424 = c[1]; Value y_77425 = c[2]; 
Value d_77426 = ({ const Value t179597[] = {Value((-num(w_77424))), y_77425, w_77424, add(y_77425, Value(18.0)), Value(3.0)}; call(G.bx_3204, undefined, t179597, uint32_t(5)); });
(void)({ const Value t179598 = P14_77423; ({ const Value t179599[] = {d_77426, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t179598, NM(101), SITE(117209), t179599, uint32_t(2)); }); });
(void)({ const Value t179600 = P14_77423; ({ const Value t179601[] = {d_77426, y_77425, add(y_77425, Value(18.0)), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), TX(1578), Value(0.14)})})}; invoke(t179600, NM(362), SITE(117210), t179601, uint32_t(4)); }); });
(void)({ const Value t179602[] = {P14_77423, TX(23), ({ const Value t179603[] = {Value((num(w_77424) - 42.0)), add(y_77425, Value(5.0)), Value((num(w_77424) - 6.0)), add(y_77425, Value(13.0)), Value(3.0)}; call(G.bx_3204, undefined, t179603, uint32_t(5)); })}; call(G.strip2_3321, undefined, t179602, uint32_t(3)); });
(void)({ const Value t179604[] = {P14_77423, TX(1738), ({ const Value t179605[] = {Value((num(w_77424) - 54.0)), add(y_77425, Value(5.0)), Value((num(w_77424) - 47.0)), add(y_77425, Value(13.0)), Value(2.0)}; call(G.bx_3204, undefined, t179605, uint32_t(5)); })}; call(G.strip2_3321, undefined, t179604, uint32_t(3)); });
(void)({ const Value t179606 = P14_77423; ({ const Value t179607[] = {TX(2329), ({ const Value t179608[] = {Value((num(w_77424) - 72.0)), add(y_77425, Value(6.0)), Value((num(w_77424) - 60.0)), add(y_77425, Value(12.0)), Value(2.0)}; call(G.bx_3204, undefined, t179608, uint32_t(5)); })}; invoke(t179606, NM(383), SITE(117211), t179607, uint32_t(2)); }); });
return undefined;
}
// rear 114149
Value w13361(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78861 = c[0]; 
Value D9_78862 = ({ const Value t190728[] = {G.B24_3428}; call(G.sym_3410, undefined, t190728, uint32_t(1)); });
(void)({ const Value t190729 = P14_78861; ({ const Value t190730[] = {Value(74.0), Value(32.4), Value(18.8)}; invoke(t190729, NM(650), SITE(121024), t190730, uint32_t(3)); }); });
(void)({ const Value t190731[] = {P14_78861, Value(124.0), Value(14.0), Value(35.0)}; call(G.under5_3416, undefined, t190731, uint32_t(4)); });
(void)({ const Value t190732 = P14_78861; ({ const Value t190733[] = {({ const Value t190734[] = {Value(38.0), Value(29.0), Value(7.0), Value(6.0), Value(1.0)}; call(G.box6_3413, undefined, t190734, uint32_t(5)); }), TX(1435)}; invoke(t190732, NM(343), SITE(121025), t190733, uint32_t(2)); }); });
(void)({ const Value t190735 = P14_78861; ({ const Value t190736[] = {({ const Value t190737[] = {Value(38.0), Value(28.6), Value(3.4)}; call(G.ell_3412, undefined, t190737, uint32_t(3)); }), TX(1434)}; invoke(t190735, NM(343), SITE(121026), t190736, uint32_t(2)); }); });
(void)({ const Value t190738 = P14_78861; ({ const Value t190739[] = {({ const Value t190740[] = {Value(38.0), Value(28.6), Value(2.6)}; call(G.ell_3412, undefined, t190740, uint32_t(3)); }), TX(1435)}; invoke(t190738, NM(343), SITE(121027), t190739, uint32_t(2)); }); });
(void)({ const Value t190741 = P14_78861; ({ const Value t190742[] = {({ const Value t190743[] = {Value(38.0), Value(28.6), Value(3.4)}; call(G.ell_3412, undefined, t190743, uint32_t(3)); }), Value(0.3), TX(2299), Value(0.7)}; invoke(t190741, NM(1710), SITE(121028), t190742, uint32_t(4)); }); });
(void)({ const Value t190744 = P14_78861; ({ const Value t190745[] = {D9_78862}; invoke(t190744, NM(101), SITE(121029), t190745, uint32_t(1)); }); });
(void)({ const Value t190746[] = {P14_78861, D9_78862, Value(90.0), Value(33.0), Value(131.4)}; call(G.round11_3414, undefined, t190746, uint32_t(5)); });
Value W6_78863 = TX(10430);
(void)({ const Value t190747[] = {P14_78861, W6_78863, TX(10431), Value(102.0), Value(126.0), listed({listed({Value(32.0), Value(107.0), Value(24.0), Value(9.0)})})}; call(G.pane6_3417, undefined, t190747, uint32_t(6)); });
(void)({ const Value t190748 = P14_78861; ({ const Value t190749[] = {W6_78863, Value(1.0), TX(2336), Value(0.95)}; invoke(t190748, NM(330), SITE(121030), t190749, uint32_t(4)); }); });
(void)({ const Value t190750 = P14_78861; ({ const Value t190751[] = {W6_78863, Value(0.3), TX(2299), Value(0.4)}; invoke(t190750, NM(330), SITE(121031), t190751, uint32_t(4)); }); });
(void)({ const Value t190752 = P14_78861; ({ const Value t190753[] = {TX(10432), Value(0.5), TX(1427), Value(0.5)}; invoke(t190752, NM(1710), SITE(121032), t190753, uint32_t(4)); }); });
(void)({ const Value t190754 = P14_78861; ({ const Value t190755[] = {TX(10433), Value(95.0), Value(128.0), listed({listed({Value(0.0), TX(1427), Value(0.35)}), listed({Value(1.0), TX(1368), Value(0.25)})})}; invoke(t190754, NM(1711), SITE(121033), t190755, uint32_t(4)); }); });
Value L2_78864 = TX(10434);
(void)({ const Value t190756 = P14_78861; ({ const Value t190757[] = {L2_78864, Value(85.0), Value(100.0), listed({listed({Value(0.0), TX(1368), Value(0.5)}), listed({Value(0.35), TX(1368), Value(0.3)}), listed({Value(1.0), TX(1427), Value(0.15)})})}; invoke(t190756, NM(362), SITE(121034), t190757, uint32_t(4)); }); });
(void)({ const Value t190758 = P14_78861; ({ const Value t190759[] = {TX(10435), Value(0.5), TX(2299), Value(0.85)}; invoke(t190758, NM(1710), SITE(121035), t190759, uint32_t(4)); }); });
(void)({ const Value t190760 = P14_78861; ({ const Value t190761[] = {TX(10436), Value(0.5), TX(1427), Value(0.3)}; invoke(t190760, NM(1710), SITE(121036), t190761, uint32_t(4)); }); });
Value T4_78865 = ({ const Value t190762[] = {TX(10437)}; call(G.sym_3410, undefined, t190762, uint32_t(1)); });
(void)({ const Value t190763 = P14_78861; ({ const Value t190764[] = {T4_78865, TX(1427), Value(0.5)}; invoke(t190763, NM(101), SITE(121037), t190764, uint32_t(3)); }); });
(void)({ const Value t190765 = P14_78861; ({ const Value t190766[] = {T4_78865, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(1427), Value(0.1)}), listed({Value(0.3), TX(1427), Value(0.1)}), listed({Value(0.42), TX(1368), Value(0.3)}), listed({Value(0.47), TX(1427), Value(0.5)}), listed({Value(0.75), TX(1427), Value(0.25)}), listed({Value(1.0), TX(1435), Value(0.6)})})}; invoke(t190765, NM(362), SITE(121038), t190766, uint32_t(4)); }); });
(void)({ const Value t190767 = P14_78861; ({ const Value t190768[] = {TX(10438), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(1435), Value(0.2)}), listed({Value(1.0), TX(1435), Value(0.4)})})}; invoke(t190767, NM(1711), SITE(121039), t190768, uint32_t(4)); }); });
(void)({ const Value t190769 = P14_78861; ({ const Value t190770[] = {TX(10439), Value(1.5), TX(1434), Value(1.0)}; invoke(t190769, NM(1710), SITE(121040), t190770, uint32_t(4)); }); });
(void)({ const Value t190771 = P14_78861; ({ const Value t190772[] = {TX(10440), Value(0.3), TX(2299), Value(0.5)}; invoke(t190771, NM(1710), SITE(121041), t190772, uint32_t(4)); }); });
for (Walk t190773(listed({Value(53.2), Value(62.4), Value(71.6)})); t190773.next();) { Value x_78867 = t190773.now();
{

(void)({ const Value t190774 = P14_78861; ({ const Value t190775[] = {f13362(0.5, x_78867), TX(1434)}; invoke(t190774, NM(343), SITE(121042), t190775, uint32_t(2)); }); });
(void)({ const Value t190776 = P14_78861; ({ const Value t190777[] = {f13362(0.6, x_78867), Value(0.3), TX(2299), Value(0.7)}; invoke(t190776, NM(1710), SITE(121043), t190777, uint32_t(4)); }); });
(void)({ const Value t190778 = P14_78861; ({ const Value t190779[] = {f13362((-0.7), x_78867), TX(1435)}; invoke(t190778, NM(343), SITE(121044), t190779, uint32_t(2)); }); });
(void)({ const Value t190780 = P14_78861; ({ const Value t190781[] = {TX(23), f13362((-1.0), x_78867), listed({Value(146.0), Value(22.0), Value(26.0)})}; invoke(t190780, NM(383), SITE(121045), t190781, uint32_t(3)); }); });
(void)({ const Value t190782 = P14_78861; ({ const Value t190783[] = {glue({TX(2295), add(x_78867, Value(1.0)), TX(10441), add(x_78867, Value(6.2)), TX(10442)}), Value(0.3), TX(8043), Value(0.7)}; invoke(t190782, NM(1710), SITE(121046), t190783, uint32_t(4)); }); });
}
}
(void)({ const Value t190784 = P14_78861; ({ const Value t190785[] = {({ const Value t190786[] = {Value(0.0), Value(80.4), Value(3.0)}; call(G.ell_3412, undefined, t190786, uint32_t(3)); }), TX(1435), Value(0.6)}; invoke(t190784, NM(101), SITE(121047), t190785, uint32_t(3)); }); });
(void)({ const Value t190787 = P14_78861; ({ const Value t190788[] = {({ const Value t190789[] = {Value(0.0), Value(80.4), Value(1.8)}; call(G.ell_3412, undefined, t190789, uint32_t(3)); }), TX(2336)}; invoke(t190787, NM(101), SITE(121048), t190788, uint32_t(2)); }); });
(void)({ const Value t190790 = P14_78861; ({ const Value t190791[] = {({ const Value t190792[] = {Value(0.0), Value(80.4), Value(0.8)}; call(G.ell_3412, undefined, t190792, uint32_t(3)); }), TX(1435), Value(0.6)}; invoke(t190790, NM(101), SITE(121049), t190791, uint32_t(3)); }); });
(void)({ const Value t190793 = P14_78861; ({ const Value t190794[] = {({ const Value t190795[] = {Value(0.0), Value(70.6), Value(8.2), Value(7.8)}; call(G.ell_3412, undefined, t190795, uint32_t(4)); }), TX(1435), Value(0.55)}; invoke(t190793, NM(101), SITE(121050), t190794, uint32_t(3)); }); });
(void)({ const Value t190796 = P14_78861; ({ const Value t190797[] = {({ const Value t190798[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_3412, undefined, t190798, uint32_t(3)); }), TX(1434)}; invoke(t190796, NM(101), SITE(121051), t190797, uint32_t(2)); }); });
(void)({ const Value t190799 = P14_78861; ({ const Value t190800[] = {({ const Value t190801[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_3412, undefined, t190801, uint32_t(3)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t190799, NM(330), SITE(121052), t190800, uint32_t(4)); }); });
(void)({ const Value t190802 = P14_78861; ({ const Value t190803[] = {({ const Value t190804[] = {Value(0.0), Value(70.8), Value(5.2)}; call(G.ell_3412, undefined, t190804, uint32_t(3)); }), TX(2318)}; invoke(t190802, NM(101), SITE(121053), t190803, uint32_t(2)); }); });
(void)({ const Value t190805 = P14_78861; ({ const Value t190806[] = {({ const Value t190807[] = {Value(0.0), Value(70.8), Value(5.0)}; call(G.ell_3412, undefined, t190807, uint32_t(3)); }), Value(0.5), TX(2336), Value(0.9)}; invoke(t190805, NM(330), SITE(121054), t190806, uint32_t(4)); }); });
(void)({ const Value t190808 = P14_78861; ({ const Value t190809[] = {({ const Value t190810[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_3412, undefined, t190810, uint32_t(3)); }), TX(2304)}; invoke(t190808, NM(101), SITE(121055), t190809, uint32_t(2)); }); });
(void)({ const Value t190811 = P14_78861; ({ const Value t190812[] = {({ const Value t190813[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_3412, undefined, t190813, uint32_t(3)); }), Value(0.5), TX(2336), Value(0.8)}; invoke(t190811, NM(330), SITE(121056), t190812, uint32_t(4)); }); });
(void)({ const Value t190814 = P14_78861; ({ const Value t190815[] = {({ const Value t190816[] = {TX(10443)}; call(G.sym_3410, undefined, t190816, uint32_t(1)); }), TX(1427), Value(0.35)}; invoke(t190814, NM(101), SITE(121057), t190815, uint32_t(3)); }); });
(void)({ const Value t190817 = P14_78861; ({ const Value t190818[] = {({ const Value t190819[] = {TX(10443)}; call(G.sym_3410, undefined, t190819, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(0.7), TX(1435), Value(0.1)}), listed({Value(1.0), TX(1435), Value(0.7)})})}; invoke(t190817, NM(362), SITE(121058), t190818, uint32_t(4)); }); });
(void)({ const Value t190820 = P14_78861; ({ const Value t190821[] = {TX(10444), TX(2304)}; invoke(t190820, NM(343), SITE(121059), t190821, uint32_t(2)); }); });
(void)({ const Value t190822 = P14_78861; ({ const Value t190823[] = {TX(10445), Value(0.5), TX(2318), Value(0.7)}; invoke(t190822, NM(1710), SITE(121060), t190823, uint32_t(4)); }); });
(void)({ const Value t190824 = P14_78861; ({ const Value t190825[] = {({ const Value t190826[] = {Value(0.0), Value(41.4), Value(32.0), Value(16.4), Value(0.8)}; call(G.box6_3413, undefined, t190826, uint32_t(5)); }), TX(1435)}; invoke(t190824, NM(101), SITE(121061), t190825, uint32_t(2)); }); });
(void)({ const Value t190827 = P14_78861; ({ const Value t190828[] = {Value(0.0), Value(41.4), Value(30.0), Value(14.6)}; invoke(t190827, NM(676), SITE(121062), t190828, uint32_t(4)); }); });
(void)({ const Value t190829 = P14_78861; ({ const Value t190830[] = {({ const Value t190831[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_3412, undefined, t190831, uint32_t(3)); }), TX(1434)}; invoke(t190829, NM(343), SITE(121063), t190830, uint32_t(2)); }); });
(void)({ const Value t190832 = P14_78861; ({ const Value t190833[] = {({ const Value t190834[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_3412, undefined, t190834, uint32_t(3)); }), Value(0.3), TX(2299), Value(0.6)}; invoke(t190832, NM(1710), SITE(121064), t190833, uint32_t(4)); }); });
(void)({ const Value t190835 = P14_78861; ({ const Value t190836[] = {TX(2329), ({ const Value t190837[] = {Value(61.0), Value(41.4), Value(3.8)}; call(G.ell_3412, undefined, t190837, uint32_t(3)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t190835, NM(383), SITE(121065), t190836, uint32_t(3)); }); });
Value M6_78866 = ({ const Value t190838[] = {TX(10446)}; call(G.sym_3410, undefined, t190838, uint32_t(1)); });
(void)({ const Value t190839 = P14_78861; ({ const Value t190840[] = {M6_78866, TX(1434)}; invoke(t190839, NM(101), SITE(121066), t190840, uint32_t(2)); }); });
(void)({ const Value t190841 = P14_78861; ({ const Value t190842[] = {M6_78866, Value(47.0), Value(66.0), listed({listed({Value(0.0), TX(2299), Value(0.75)}), listed({Value(0.16), TX(2318), Value(0.7)}), listed({Value(0.3), TX(1578), Value(0.5)}), listed({Value(0.42), TX(2299), Value(0.5)}), listed({Value(0.5), TX(1578), Value(0.7)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t190841, NM(362), SITE(121067), t190842, uint32_t(4)); }); });
(void)({ const Value t190843 = P14_78861; ({ const Value t190844[] = {M6_78866, Value(0.4), TX(2299), Value(0.8)}; invoke(t190843, NM(330), SITE(121068), t190844, uint32_t(4)); }); });
(void)({ const Value t190845 = P14_78861; ({ const Value t190846[] = {({ const Value t190847[] = {Value(57.0), Value(52.0), Value(0.9)}; call(G.ell_3412, undefined, t190847, uint32_t(3)); }), TX(2318)}; invoke(t190845, NM(343), SITE(121069), t190846, uint32_t(2)); }); });
return undefined;
}
// function 114982
Value w13396(const Call& c) { (void)c;     Value n3_79076 = c[0]; 
return Value(num(({ const Value t192183 = n3_79076; ({ const Value t192184[] = {Value(2.0)}; invoke(t192183, NM(81), SITE(121608), t192184, uint32_t(1)); }); })));
}
// draw 115519
Value w13432(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79248 = c[0]; 
(void)({ const Value t193147[] = {P14_79248, Value(19.0), Value(3.2), listed({Value(34.0), Value(35.0), Value(37.0)}), listed({Value(104.0), Value(106.0), Value(108.0)})}; call(G.rim3_3455, undefined, t193147, uint32_t(5)); });
(void)({ const Value t193148 = P14_79248; ({ const Value t193149[] = {TX(10926), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t193148, NM(1710), SITE(121980), t193149, uint32_t(4)); }); });
(void)({ const Value t193150 = P14_79248; ({ const Value t193151[] = {TX(10927), Value(0.22), listed({Value(150.0), Value(40.0), Value(36.0)}), Value(0.9)}; invoke(t193150, NM(1710), SITE(121981), t193151, uint32_t(4)); }); });
(void)({ const Value t193152 = P14_79248; ({ const Value t193153[] = {TX(10928), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t193152, NM(343), SITE(121982), t193153, uint32_t(2)); }); });
(void)({ const Value t193154 = P14_79248; ({ const Value t193155[] = {TX(10929), Value(0.45), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.8)}; invoke(t193154, NM(1710), SITE(121983), t193155, uint32_t(4)); }); });
(void)({ const Value t193156 = P14_79248; ({ const Value t193157[] = {TX(10930), Value(0.4), TX(1435), Value(0.9)}; invoke(t193156, NM(1710), SITE(121984), t193157, uint32_t(4)); }); });
(void)({ const Value t193158 = P14_79248; ({ const Value t193159[] = {TX(10931), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t193158, NM(101), SITE(121985), t193159, uint32_t(2)); }); });
Value h4_79249 = TX(10932);
(void)({ const Value t193160 = P14_79248; ({ const Value t193161[] = {h4_79249, Value((-13.4)), Value(6.8), listed({listed({Value(0.0), listed({Value(27.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)})})})}; invoke(t193160, NM(362), SITE(121986), t193161, uint32_t(4)); }); });
(void)({ const Value t193162 = P14_79248; ({ const Value t193163[] = {h4_79249, Value(0.4), TX(1435), Value(0.9)}; invoke(t193162, NM(330), SITE(121987), t193163, uint32_t(4)); }); });
(void)({ const Value t193164 = P14_79248; ({ const Value t193165[] = {({ const Value t193166[] = {Value(0.0), Value(1.2), Value(4.8)}; call(G.el_3445, undefined, t193166, uint32_t(3)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t193164, NM(101), SITE(121988), t193165, uint32_t(2)); }); });
(void)({ const Value t193167 = P14_79248; ({ const Value t193168[] = {({ const Value t193169[] = {Value(0.0), Value(1.2), Value(3.4)}; call(G.el_3445, undefined, t193169, uint32_t(3)); }), TX(2317)}; invoke(t193167, NM(101), SITE(121989), t193168, uint32_t(2)); }); });
(void)({ const Value t193170 = P14_79248; ({ const Value t193171[] = {({ const Value t193172[] = {Value(0.0), Value(1.2), Value(2.7)}; call(G.el_3445, undefined, t193172, uint32_t(3)); }), TX(1435)}; invoke(t193170, NM(101), SITE(121990), t193171, uint32_t(2)); }); });
return undefined;
}
// draw 116571
Value w13469(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79486 = c[0]; 
Value s2_79487 = TX(11260);
(void)({ const Value t194950 = P14_79486; ({ const Value t194951[] = {s2_79487, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t194950, NM(343), SITE(122670), t194951, uint32_t(2)); }); });
(void)({ const Value t194952 = P14_79486; ({ const Value t194953[] = {s2_79487, Value((-5.0)), Value(3.4), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), listed({Value(140.0), Value(147.0), Value(152.0)}), Value(0.4)})})}; invoke(t194952, NM(1711), SITE(122671), t194953, uint32_t(4)); }); });
(void)({ const Value t194954 = P14_79486; ({ const Value t194955[] = {s2_79487, Value(0.35), TX(1435), Value(0.8)}; invoke(t194954, NM(1710), SITE(122672), t194955, uint32_t(4)); }); });
(void)({ const Value t194956 = P14_79486; ({ const Value t194957[] = {({ const Value t194958[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_3444, undefined, t194958, uint32_t(5)); }), TX(1435)}; invoke(t194956, NM(343), SITE(122673), t194957, uint32_t(2)); }); });
(void)({ const Value t194959 = P14_79486; ({ const Value t194960[] = {({ const Value t194961[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_3444, undefined, t194961, uint32_t(5)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.8)}; invoke(t194959, NM(1710), SITE(122674), t194960, uint32_t(4)); }); });
(void)({ const Value t194962 = P14_79486; ({ const Value t194963[] = {TX(11261), listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t194962, NM(101), SITE(122675), t194963, uint32_t(2)); }); });
(void)({ const Value t194964 = P14_79486; ({ const Value t194965[] = {TX(11262), TX(1435)}; invoke(t194964, NM(101), SITE(122676), t194965, uint32_t(2)); }); });
Value r_79488 = TX(11263);
(void)({ const Value t194966 = P14_79486; ({ const Value t194967[] = {r_79488, Value(3.5), TX(1435), Value(1.0)}; invoke(t194966, NM(330), SITE(122677), t194967, uint32_t(4)); }); });
(void)({ const Value t194968 = P14_79486; ({ const Value t194969[] = {r_79488, Value(2.9), listed({Value(38.0), Value(40.0), Value(43.0)}), Value(1.0)}; invoke(t194968, NM(330), SITE(122678), t194969, uint32_t(4)); }); });
(void)({ const Value t194970 = P14_79486; ({ const Value t194971[] = {TX(11264), Value(0.7), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t194970, NM(330), SITE(122679), t194971, uint32_t(4)); }); });
(void)({ const Value t194972 = P14_79486; ({ const Value t194973[] = {({ const Value t194974[] = {Value(0.0), Value((-0.6)), Value(7.4)}; call(G.el_3445, undefined, t194974, uint32_t(3)); }), TX(1435)}; invoke(t194972, NM(101), SITE(122680), t194973, uint32_t(2)); }); });
(void)({ const Value t194975 = P14_79486; ({ const Value t194976[] = {({ const Value t194977[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_3445, undefined, t194977, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t194975, NM(101), SITE(122681), t194976, uint32_t(2)); }); });
(void)({ const Value t194978 = P14_79486; ({ const Value t194979[] = {({ const Value t194980[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_3445, undefined, t194980, uint32_t(3)); }), Value((-8.0)), Value(6.4), listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(1.0), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.35)})})}; invoke(t194978, NM(362), SITE(122682), t194979, uint32_t(4)); }); });
(void)({ const Value t194981 = P14_79486; ({ const Value t194982[] = {({ const Value t194983[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_3445, undefined, t194983, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t194981, NM(101), SITE(122683), t194982, uint32_t(2)); }); });
(void)({ const Value t194984 = P14_79486; ({ const Value t194985[] = {({ const Value t194986[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_3445, undefined, t194986, uint32_t(3)); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t194984, NM(330), SITE(122684), t194985, uint32_t(4)); }); });
return undefined;
}
// X 117750
Value f13511(double y_79824, double f3_79825) { 
Value o_79826 = listed({listed({Value(69.0), Value(78.6)}), listed({Value(82.0), Value(78.2)}), listed({Value(94.0), Value(76.2)}), listed({Value(108.0), Value(72.4)}), listed({Value(120.0), Value(68.4)}), listed({Value(136.4), Value(61.6)})}); Value i_79827 = listed({listed({Value(69.0), Value(66.8)}), listed({Value(95.0), Value(65.8)}), listed({Value(118.0), Value(62.6)}), listed({Value(136.4), Value(59.6)})});
Value t_79828 = (truthy(f3_79825) ? o_79826 : i_79827);
double k_79829 = 0.0;
while ((({ double t197051 = k_79829; (t197051 < (num(lengthOf(t_79828, SITE(123500))) - 2.0)); }) && less(Value(y_79824), element(element(t_79828, (k_79829 + 1.0)), 0.0), 1))) {
(k_79829 = (k_79829 + 1.0));
}
const Value t197052 = listOf(listed({element(t_79828, k_79829), element(t_79828, (k_79829 + 1.0))})); Value a2_79830 = element(t197052, 0.0); Value b_79831 = element(t197052, 1.0);
return ({ Value t197057 = element(a2_79830, 1.0); add(t197057, Value(({ double t197056 = ({ double t197054 = ({ Value t197053 = element(b_79831, 1.0); (num(t197053) - num(element(a2_79830, 1.0))); }); (t197054 * (y_79824 - num(element(a2_79830, 0.0)))); }); (t197056 / ({ Value t197055 = element(b_79831, 0.0); (num(t197055) - num(element(a2_79830, 0.0))); })); }))); });
}
// fill 120964
Value w13681(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_80872 = c[0]; Value canvas2_80873 = c[1]; Value t202858 = c[2]; if (t202858.undef()) t202858 = Value(0.0); Value x_80874 = t202858; Value t202859 = c[3]; if (t202859.undef()) t202859 = Value(0.0); Value y_80875 = t202859; Value t202860 = c[4]; if (t202860.undef()) t202860 = Value(true); Value mips_80876 = t202860; 
Value w_80877 = get(canvas2_80873, NM(51), SITE(125396)); Value h4_80878 = get(canvas2_80873, NM(481), SITE(125397)); Value c2_80879 = ({ const Value t202861 = canvas2_80873; ({ const Value t202862[] = {TX(454)}; invoke(t202861, NM(722), SITE(125398), t202862, uint32_t(1)); }); }); double row7_80880 = Jmax(1.0, std::floor((262144.0 / num(w_80877))));
{ double a2_80881 = 0.0;
for (; less(Value(a2_80881), h4_80878, 0); (void)(a2_80881 = (a2_80881 + row7_80880))) {
{
double n3_80882 = Jmin(row7_80880, (num(h4_80878) - a2_80881)); Value d_80883 = get(({ const Value t202864 = c2_80879; ({ const Value t202865[] = {Value(0.0), Value(a2_80881), w_80877, Value(n3_80882)}; invoke(t202864, NM(1018), SITE(125399), t202865, uint32_t(4)); }); }), NM(724), SITE(125400)); Value u_80884 = ({ const Value t202866[] = {get(d_80883, NM(1479), SITE(125401))}; construct(global(NM(1480), SITE(125402)), t202866, uint32_t(1)); });
{ double i_80885 = 0.0; double j_80886 = 3.0;
for (; ({ double t202868 = i_80885; less(Value(t202868), lengthOf(u_80884, SITE(125403)), 0); }); (i_80885 = (i_80885 + 1.0)), (void)(j_80886 = (j_80886 + 4.0))) {
{
Value k_80887 = element(d_80883, j_80886);
if (equal(k_80887, Value(255.0))) {
continue;
}
if (equal(k_80887, Value(0.0))) {
{
(void)({ const double t202869 = 0.0; put(u_80884, Value(i_80885), Value(t202869)); t202869; });
continue;
}
}
(void)({ double t202871 = (j_80886 - 3.0); ({ const double t202870 = ((num(element(d_80883, (j_80886 - 3.0))) * num(k_80887)) / 255.0); put(d_80883, Value(t202871), Value(t202870)); t202870; }); });
(void)({ double t202873 = (j_80886 - 2.0); ({ const double t202872 = ((num(element(d_80883, (j_80886 - 2.0))) * num(k_80887)) / 255.0); put(d_80883, Value(t202873), Value(t202872)); t202872; }); });
(void)({ double t202875 = (j_80886 - 1.0); ({ const double t202874 = ((num(element(d_80883, (j_80886 - 1.0))) * num(k_80887)) / 255.0); put(d_80883, Value(t202875), Value(t202874)); t202874; }); });
}
} }
(void)({ const Value t202876 = self; ({ const Value t202877[] = {TX(670), get(t_80872, NM(1), SITE(125404)), ({ const Value t202878[] = {get(d_80883, NM(1479), SITE(125405))}; construct(global(NM(1152), SITE(125406)), t202878, uint32_t(1)); }), w_80877, Value(n3_80882), x_80874, add(y_80875, Value(a2_80881))}; invoke(t202876, NM(944), SITE(125407), t202877, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t202879 = get(t_80872, NM(2762), SITE(125408)); !truthy(t202879) ? t202879 : mips_80876; }))) {
(void)({ const Value t202880 = self; ({ const Value t202881[] = {TX(12611), get(t_80872, NM(1), SITE(125409))}; invoke(t202880, NM(944), SITE(125410), t202881, uint32_t(2)); }); });
}
return undefined;
}
// function 121235
Value w13711(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_80960 = restArgs(c, 0); 
return ({ const Value t203173 = get(self, NM(659), SITE(125792)); ({ const Value t203174[] = {q2_80960}; invoke(t203173, NM(5), SITE(125793), t203174, uint32_t(1)); }); });
}
// mod3 121806
Value w13764(const Call& c) { (void)c;     Value a2_81273 = c[0]; Value b_81274 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_81273), num(b_81274))), b_81274)), num(b_81274)));
}
// one7 122438
Value f13828(Value i_81644, Value gl_81636, Value lit6_81632) { 
(void)({ const Value t205388 = gl_81636; ({ const Value t205389[] = {get(i_81644, NM(89), SITE(127807))}; invoke(t205388, NM(896), SITE(127808), t205389, uint32_t(1)); }); });
(void)({ const Value t205390 = gl_81636; ({ const Value t205391[] = {TX(6698), (truthy(({ const Value t205394 = get(i_81644, NM(351), SITE(127810)); !truthy(t205394) ? t205394 : Value(less(element(get(i_81644, NM(351), SITE(127811)), 0.0), Value(0.0), 3)); })) ? ({ const Value t205392 = lit6_81632; ({ const Value t205393[] = {Value(function(w13829, "", 2, {i_81644}, 2))}; invoke(t205392, NM(41), SITE(127809), t205393, uint32_t(1)); }); }) : listed({Value(1.0), Value(1.0), Value(1.0)}))}; invoke(t205390, NM(328), SITE(127812), t205391, uint32_t(2)); }); });
(void)({ const Value t205395 = gl_81636; ({ const Value t205396[] = {get(i_81644, NM(559), SITE(127813))}; invoke(t205395, NM(429), SITE(127814), t205396, uint32_t(1)); }); });
return undefined;
}
// on 122866
Value w13883(const Call& c) { Globals& G = *now_; (void)c;     Value p_81945 = c[0]; Value v_81946 = c[1]; 
(void)f4117(p_81945, 0.0, 0.0, 4.7, ({ Value t205985 = get(v_81946, NM(876), SITE(128366)); (num(t205985) / num(get(v_81946, NM(2846), SITE(128367)))); }), TX(403), TX(5439));
(void)({ const Value t205986 = p_81945; ({ const Value t205987[] = {get(v_81946, NM(876), SITE(128368)), Value(0.0), Value(0.1), Value(2.1), TX(403)}; invoke(t205986, NM(2379), SITE(128369), t205987, uint32_t(5)); }); });
(void)({ const Value t205988 = p_81945; ({ const Value t205989[] = {get(G.U_106, NM(304), SITE(128370)), Value(0.0), Value(2.6), Value(1.05), TX(12666)}; invoke(t205988, NM(2906), SITE(128371), t205989, uint32_t(5)); }); });
return undefined;
}
// high 123793
Value w13978(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_82469 = c[0]; Value o_82470 = c[1]; 
Value y_82471 = ({ const Value t207121 = (equal(Value(kindOf(t_82469)), TX(40)) ? ({ const Value t207120[] = {t_82469}; call(G.list2_3635, undefined, t207120, uint32_t(1)); }) : t_82469); ({ const Value t207122[] = {Value(function(w13979, "", 1, {o_82470, self}, 2))}; invoke(t207121, NM(41), SITE(129397), t207122, uint32_t(1)); }); });
return listed({({ const Value t207123 = global(NM(39), SITE(129398)); ({ Arr* t207124 = array(1); spread(t207124, y_82471); const Value t207124r = invoke(t207123, NM(411), SITE(129399), t207124->a, uint32_t(t207124->n)); keep(t207124); t207124r; }); }), ({ const Value t207125 = global(NM(39), SITE(129400)); ({ Arr* t207126 = array(1); spread(t207126, y_82471); const Value t207126r = invoke(t207125, NM(412), SITE(129401), t207126->a, uint32_t(t207126->n)); keep(t207126); t207126r; }); })});
}
// door 124119
Value w14024(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82682 = c[0]; 
(void)({ const Value t207655 = D9_82682; ({ const Value t207656[] = {TX(12771), TX(1457)}; invoke(t207655, NM(101), SITE(129685), t207656, uint32_t(2)); }); });
(void)({ const Value t207657 = D9_82682; ({ const Value t207658[] = {({ const Value t207659 = D9_82682; ({ const Value t207660[] = {Value(0.0), Value(7.0)}; invoke(t207659, NM(1183), SITE(129686), t207660, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1435), Value(0.35)}), listed({Value(0.6), TX(1435), Value(0.1)}), listed({Value(1.0), TX(1578), Value(0.1)})})}; invoke(t207657, NM(362), SITE(129687), t207658, uint32_t(2)); }); });
(void)({ const Value t207661 = D9_82682; ({ const Value t207662[] = {TX(12772), Value(0.55), TX(1435), Value(0.9)}; invoke(t207661, NM(330), SITE(129688), t207662, uint32_t(4)); }); });
(void)({ const Value t207663 = D9_82682; ({ const Value t207664[] = {TX(12773), Value(0.4), TX(1435), Value(0.7)}; invoke(t207663, NM(450), SITE(129689), t207664, uint32_t(4)); }); });
(void)({ const Value t207665 = D9_82682; ({ const Value t207666[] = {({ const Value t207667 = D9_82682; ({ const Value t207668[] = {Value(10.0), Value(10.0), Value(2.2)}; invoke(t207667, NM(40), SITE(129690), t207668, uint32_t(3)); }); }), TX(1434), Value(1.0), Value(1.0)}; invoke(t207665, NM(101), SITE(129691), t207666, uint32_t(4)); }); });
(void)({ const Value t207669 = D9_82682; ({ const Value t207670[] = {TX(12774), Value(1.6), TX(1434), Value(1.0), Value(3.0)}; invoke(t207669, NM(330), SITE(129692), t207670, uint32_t(5)); }); });
(void)({ const Value t207671[] = {D9_82682, Value(9.0), Value(20.0), Value(4.6), Value(8.0), TX(1434)}; call(G.crank_3640, undefined, t207671, uint32_t(6)); });
(void)({ const Value t207672 = D9_82682; ({ const Value t207673[] = {TX(12775), listed({Value(34.0), Value(36.0), Value(38.0)}), Value(1.0), Value(6.0)}; invoke(t207672, NM(101), SITE(129693), t207673, uint32_t(4)); }); });
(void)({ const Value t207674 = D9_82682; ({ const Value t207675[] = {TX(12776), Value(0.6), listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.55), Value(6.0)}; invoke(t207674, NM(330), SITE(129694), t207675, uint32_t(5)); }); });
return undefined;
}
// door 124238
Value w14034(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82711 = c[0]; 
Value I2_82712 = TX(12791);
(void)({ const Value t207808 = D9_82711; ({ const Value t207809[] = {I2_82712, listed({Value(44.0), Value(68.0), Value(126.0)})}; invoke(t207808, NM(101), SITE(129757), t207809, uint32_t(2)); }); });
(void)({ const Value t207810 = D9_82711; ({ const Value t207811[] = {I2_82712, listed({listed({Value(0.0), TX(1435), Value(0.5)}), listed({Value(1.0), TX(1435), Value(0.04)})})}; invoke(t207810, NM(362), SITE(129758), t207811, uint32_t(2)); }); });
(void)({ const Value t207812 = D9_82711; ({ const Value t207813[] = {I2_82712, Value(0.4), TX(1435), Value(0.8)}; invoke(t207812, NM(450), SITE(129759), t207813, uint32_t(4)); }); });
(void)({ const Value t207814 = D9_82711; ({ const Value t207815[] = {({ const Value t207816 = D9_82711; ({ const Value t207817[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t207816, NM(259), SITE(129760), t207817, uint32_t(5)); }); }), TX(1435)}; invoke(t207814, NM(101), SITE(129761), t207815, uint32_t(2)); }); });
(void)({ const Value t207818 = D9_82711; ({ const Value t207819[] = {({ const Value t207820 = D9_82711; ({ const Value t207821[] = {Value(9.0), Value(9.0), Value(20.0), Value(14.4), Value(2.4)}; invoke(t207820, NM(259), SITE(129762), t207821, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.5)}; invoke(t207818, NM(450), SITE(129763), t207819, uint32_t(4)); }); });
(void)({ const Value t207822 = D9_82711; ({ const Value t207823[] = {({ const Value t207824 = D9_82711; ({ const Value t207825[] = {Value(11.0), Value(10.4), Value(18.6), Value(12.8), Value(1.0)}; invoke(t207824, NM(259), SITE(129764), t207825, uint32_t(5)); }); }), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(1.0), Value(1.4)}; invoke(t207822, NM(101), SITE(129765), t207823, uint32_t(4)); }); });
(void)({ const Value t207826 = D9_82711; ({ const Value t207827[] = {TX(12792), listed({Value(24.0), Value(26.0), Value(28.0)}), Value(1.0), Value(2.0)}; invoke(t207826, NM(101), SITE(129766), t207827, uint32_t(4)); }); });
(void)({ const Value t207828 = D9_82711; ({ const Value t207829[] = {TX(12793), Value(0.45), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(2.0)}; invoke(t207828, NM(330), SITE(129767), t207829, uint32_t(5)); }); });
for (Walk t207830(listed({Value(14.0), Value(18.0), Value(22.0)})); t207830.next();) { Value b_82713 = t207830.now();
(void)({ const Value t207831 = D9_82711; ({ const Value t207832[] = {({ const Value t207833 = D9_82711; ({ const Value t207834[] = {b_82713, Value(17.3), add(b_82713, Value(2.8)), Value(19.0), Value(0.4)}; invoke(t207833, NM(259), SITE(129768), t207834, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(2.4)}; invoke(t207831, NM(101), SITE(129769), t207832, uint32_t(4)); }); });
}
(void)({ const Value t207835 = D9_82711; ({ const Value t207836[] = {TX(12794), Value(0.45), TX(1435), Value(0.7)}; invoke(t207835, NM(330), SITE(129770), t207836, uint32_t(4)); }); });
(void)({ const Value t207837[] = {D9_82711, Value(10.0), Value(35.0), Value(7.4)}; call(G.speaker2_3643, undefined, t207837, uint32_t(4)); });
return undefined;
}
// seat2 125453
Value w14109(const Call& c) { Globals& G = *now_; (void)c;     Value i_82948 = c[0]; 
Value C3_82949 = ({ Value t209291; t209291 = ({ const Value t209292 = element(G.ENDS_3539, i_82948); if (t209292.none()) goto L209290; get(t209292, NM(3149), SITE(130473)); }); L209290: t209291; });
return Value((truthy(({ const bool t209293 = !truthy(C3_82949); t209293 ? Value(t209293) : get(element(G.ENDS_3539, i_82948), NM(106), SITE(130476)); })) ? 0.0 : (equal(get(C3_82949, NM(301), SITE(130475)), TX(35)) ? (-0.35) : (equal(get(C3_82949, NM(301), SITE(130474)), TX(32)) ? 0.35 : 0.0))));
}
// gearbox 126465
Value w14276(const Call& c) { Globals& G = *now_; (void)c;     Value p_83340 = c[0]; Value t210109 = c[1]; if (t210109.undef()) t210109 = Value(object()); Value s2_83341 = t210109; 
if (truthy(get(s2_83341, NM(305), SITE(131148)))) {
{
(void)({ const Value t210110 = p_83340; ({ const Value t210111[] = {TX(13023), ({ const Value t210112 = p_83340; ({ const Value t210113[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.36), listed({Value(0.0), TX(13024)}), listed({Value(1.0), TX(2400)})}; invoke(t210112, NM(362), SITE(131149), t210113, uint32_t(6)); }); })}; invoke(t210110, NM(285), SITE(131150), t210111, uint32_t(2)); }); });
(void)({ const Value t210114 = p_83340; ({ const Value t210115[] = {Value((-0.1)), Value(0.14), Value(0.085), TX(2393)}; invoke(t210114, NM(133), SITE(131151), t210115, uint32_t(4)); }); });
(void)({ const Value t210116 = p_83340; ({ const Value t210117[] = {Value((-0.1)), Value(0.14), Value(0.035), TX(2397)}; invoke(t210116, NM(133), SITE(131152), t210117, uint32_t(4)); }); });
(void)({ const Value t210118 = p_83340; ({ const Value t210119[] = {Value((-0.02)), Value(0.33), Value(0.07), Value(0.05), TX(2404)}; invoke(t210118, NM(313), SITE(131153), t210119, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t210120 = p_83340; ({ const Value t210121[] = {TX(13025), ({ const Value t210122 = p_83340; ({ const Value t210123[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.38), listed({Value(0.0), TX(13024)}), listed({Value(1.0), TX(2400)})}; invoke(t210122, NM(362), SITE(131154), t210123, uint32_t(6)); }); })}; invoke(t210120, NM(285), SITE(131155), t210121, uint32_t(2)); }); });
(void)({ const Value t210124 = p_83340; ({ const Value t210125[] = {Value((-0.4)), Value(0.15), Value(0.07), Value(0.06), G.STEEL6_3703}; invoke(t210124, NM(313), SITE(131156), t210125, uint32_t(5)); }); });
for (Walk t210126(listed({Value((-0.18)), Value((-0.06)), Value(0.06)})); t210126.next();) { Value a2_83342 = t210126.now();
(void)({ const Value t210127 = p_83340; ({ const Value t210128[] = {listed({listed({a2_83342, Value(0.09)}), listed({a2_83342, Value(0.28)})}), TX(13026), Value(0.01)}; invoke(t210127, NM(330), SITE(131157), t210128, uint32_t(3)); }); });
}
(void)({ const Value t210129 = p_83340; ({ const Value t210130[] = {Value((-0.13)), Value(0.28), Value(0.09), Value(0.035), TX(2404)}; invoke(t210129, NM(313), SITE(131158), t210130, uint32_t(5)); }); });
(void)({ const Value t210131 = p_83340; ({ const Value t210132[] = {listed({listed({Value((-0.09)), Value(0.3)}), listed({Value((-0.12)), Value(0.43)})}), G.STEEL6_3703, Value(0.016)}; invoke(t210131, NM(381), SITE(131159), t210132, uint32_t(3)); }); });
(void)({ const Value t210133 = p_83340; ({ const Value t210134[] = {Value((-0.12)), Value(0.44), Value(0.02), G.BLACK21_3708}; invoke(t210133, NM(133), SITE(131160), t210134, uint32_t(4)); }); });
}
}
if (truthy(get(s2_83341, NM(567), SITE(131161)))) {
{
double X_83343 = (truthy(get(s2_83341, NM(305), SITE(131162))) ? 0.2 : 0.3);
(void)({ const Value t210135 = p_83340; ({ const Value t210136[] = {Value(X_83343), Value(0.16), Value(0.045), Value(0.035), G.STEEL6_3703}; invoke(t210135, NM(313), SITE(131163), t210136, uint32_t(5)); }); });
}
}
return undefined;
}
// function 126609
Value w14293(const Call& c) { (void)c;   const Value s2_83399 = c.fn->held_()[0]; const Value p_83398 = c.fn->held_()[1];  Value n3_83402 = c[0]; Value i_83403 = c[1]; 
double X_83404 = (0.1 + (num(i_83403) * 0.083)); double L2_83405 = (0.11 + (num(n3_83402) * 0.0078));
if ((equal(n3_83402, Value(10.0)) && !truthy(get(s2_83399, NM(2030), SITE(131277))))) {
{
(void)({ const Value t210367 = get(p_83398, NM(0), SITE(131278)); ({ const Value t210368[] = {listed({Value(0.018), Value(0.014)})}; invoke(t210367, NM(1101), SITE(131279), t210368, uint32_t(1)); }); });
(void)({ const Value t210369 = p_83398; ({ const Value t210370[] = {listed({listed({Value((X_83404 - 0.025)), Value((0.7 - L2_83405))}), listed({Value((X_83404 - 0.025)), Value(0.72)}), listed({Value((X_83404 + 0.025)), Value(0.72)}), listed({Value((X_83404 + 0.025)), Value((0.7 - L2_83405))}), listed({Value((X_83404 - 0.025)), Value((0.7 - L2_83405))})}), TX(3752), Value(0.007)}; invoke(t210369, NM(330), SITE(131280), t210370, uint32_t(3)); }); });
(void)({ const Value t210371 = get(p_83398, NM(0), SITE(131281)); ({ const Value t210372[] = {Value(array())}; invoke(t210371, NM(1101), SITE(131282), t210372, uint32_t(1)); }); });
}
} else {
(void)({ const Value t210373 = p_83398; ({ const Value t210374[] = {Value(X_83404), Value((0.7 - L2_83405)), Value(function(w14294, "", 1, {Value(L2_83405), n3_83402}, 2))}; invoke(t210373, NM(546), SITE(131283), t210374, uint32_t(3)); }); });
}
(void)({ const Value t210375 = p_83398; ({ const Value t210376[] = {Value(toStr(n3_83402)), Value(X_83404), Value(0.33), Value(0.035), (equal(n3_83402, Value(10.0)) ? TX(13055) : TX(3749)), TX(34), Value(600.0)}; invoke(t210375, NM(89), SITE(131284), t210376, uint32_t(7)); }); });
return undefined;
}
// function 126728
Value w14304(const Call& c) { Globals& G = *now_; (void)c;     Value p2_83446 = c[0]; 
{ double n3_83447 = 0.0;
for (; (n3_83447 < 4.0); (n3_83447 = (n3_83447 + 1.0))) {
(void)({ const Value t210544 = p2_83446; ({ const Value t210545[] = {Value(0.0), Value(0.0), Value(function(w14305, "", 1, {}, 2)), Value((({ double t210546 = n3_83447; (t210546 * G.TAU58_3694); }) / 4.0))}; invoke(t210544, NM(546), SITE(131381), t210545, uint32_t(4)); }); });
} }
return undefined;
}
// dog2 126808
Value w14318(const Call& c) { (void)c;     Value p_83492 = c[0]; Value t210680 = c[1]; if (t210680.undef()) t210680 = Value(object()); Value s2_83493 = t210680; 
Value f3_83494 = TX(13118); Value d_83495 = TX(13119); Value w_83496 = TX(13120); Value t_83497 = ({ const Value t210681 = get(s2_83493, NM(89), SITE(131452)); truthy(t210681) ? t210681 : Value(0.0); }); double br_83498 = (std::sin((num(t_83497) * 2.1)) * 0.008); double tail3_83499 = (truthy(get(s2_83493, NM(730), SITE(131454))) ? ({ double t210682 = (std::sin((num(t_83497) * 15.0)) * 0.12); (t210682 * num(get(s2_83493, NM(730), SITE(131453)))); }) : 0.0);
if ((equal(get(s2_83493, NM(1584), SITE(131455)), TX(218)) || equal(get(s2_83493, NM(1584), SITE(131456)), TX(877)))) {
{
if (equal(get(s2_83493, NM(1584), SITE(131457)), TX(877))) {
{
(void)({ const Value t210683 = p_83492; ({ const Value t210684[] = {glue({TX(13121), Value((0.04 + tail3_83499)), TX(13122), Value((0.1 + tail3_83499))}), Value(0.0), f3_83494, Value(0.035)}; invoke(t210683, NM(285), SITE(131458), t210684, uint32_t(4)); }); });
(void)({ const Value t210685 = p_83492; ({ const Value t210686[] = {TX(13123), f3_83494}; invoke(t210685, NM(285), SITE(131459), t210686, uint32_t(2)); }); });
(void)({ const Value t210687 = p_83492; ({ const Value t210688[] = {TX(13124), w_83496, Value(0.0)}; invoke(t210687, NM(285), SITE(131460), t210688, uint32_t(3)); }); });
(void)({ const Value t210689 = p_83492; ({ const Value t210690[] = {Value(0.12), Value(0.55), Value(function(w14319, "", 1, {s2_83493, f3_83494, d_83495, w_83496}, 2)), Value((truthy(get(s2_83493, NM(104), SITE(131461))) ? 0.35 : 0.0))}; invoke(t210689, NM(546), SITE(131462), t210690, uint32_t(4)); }); });
return undefined;
}
}
Value a2_83500 = ({ const Value t210691 = get(s2_83493, NM(93), SITE(131463)); truthy(t210691) ? t210691 : Value(0.0); });
for (Walk t210692(listed({listed({Value((-0.24)), Value(0.4), d_83495}), listed({Value(0.17), Value(1.9), d_83495}), listed({Value((-0.19)), Value(3.5), f3_83494}), listed({Value(0.22), Value(5.0), f3_83494})})); t210692.next();) { const Value t210693 = listOf(t210692.now()); Value x_83502 = element(t210693, 0.0); Value q2_83503 = element(t210693, 1.0); Value c2_83504 = element(t210693, 2.0);
{
double S37_83505 = (std::sin(num(add(a2_83500, q2_83503))) * 0.1);
(void)({ const Value t210694 = p_83492; ({ const Value t210695[] = {listed({listed({x_83502, Value(0.28)}), listed({Value((num(add(x_83502, Value((S37_83505 * 0.4)))) - 0.02)), Value(0.14)}), listed({add(x_83502, Value(S37_83505)), Value((0.02 + (Jmax(0.0, std::cos(num(add(a2_83500, q2_83503)))) * 0.04)))})}), c2_83504, Value(0.045)}; invoke(t210694, NM(381), SITE(131464), t210695, uint32_t(3)); }); });
}
}
(void)({ const Value t210696 = p_83492; ({ const Value t210697[] = {glue({TX(13125), Value((0.46 + tail3_83499)), TX(13126), Value((0.55 + tail3_83499))}), Value(0.0), f3_83494, Value(0.035)}; invoke(t210696, NM(285), SITE(131465), t210697, uint32_t(4)); }); });
(void)({ const Value t210698 = p_83492; ({ const Value t210699[] = {TX(13127), f3_83494}; invoke(t210698, NM(285), SITE(131466), t210699, uint32_t(2)); }); });
(void)({ const Value t210700 = p_83492; ({ const Value t210701[] = {TX(13128), w_83496, Value(0.0)}; invoke(t210700, NM(285), SITE(131467), t210701, uint32_t(3)); }); });
(void)({ const Value t210702 = p_83492; ({ const Value t210703[] = {Value(0.33), Value(0.47), Value(function(w14320, "", 1, {s2_83493, f3_83494, d_83495, w_83496}, 2)), Value((truthy(get(s2_83493, NM(565), SITE(131468))) ? (-0.6) : 0.0))}; invoke(t210702, NM(546), SITE(131469), t210703, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t210704 = p_83492; ({ const Value t210705[] = {glue({TX(13129), Value((0.04 + (tail3_83499 * 0.6))), TX(13130), Value((0.1 + tail3_83499))}), Value(0.0), f3_83494, Value(0.04)}; invoke(t210704, NM(285), SITE(131470), t210705, uint32_t(4)); }); });
(void)({ const Value t210706 = p_83492; ({ const Value t210707[] = {glue({TX(13131), Value((0.2 + br_83498)), TX(2414), Value((0.24 + br_83498)), TX(13132), Value((0.25 + br_83498)), TX(13133)}), f3_83494}; invoke(t210706, NM(285), SITE(131471), t210707, uint32_t(2)); }); });
(void)({ const Value t210708 = p_83492; ({ const Value t210709[] = {glue({TX(13134)}), f3_83494}; invoke(t210708, NM(285), SITE(131472), t210709, uint32_t(2)); }); });
(void)({ const Value t210710 = p_83492; ({ const Value t210711[] = {listed({listed({Value(0.46), Value(0.035)}), listed({Value(0.66), Value(0.03)})}), w_83496, Value(0.045)}; invoke(t210710, NM(381), SITE(131473), t210711, uint32_t(3)); }); });
if (equal(get(s2_83493, NM(1584), SITE(131474)), TX(801))) {
(void)({ const Value t210712 = p_83492; ({ const Value t210713[] = {Value(0.55), Value(0.25), Value(function(w14321, "", 1, {s2_83493, f3_83494, d_83495, w_83496}, 2))}; invoke(t210712, NM(546), SITE(131475), t210713, uint32_t(3)); }); });
} else {
(void)({ const Value t210714 = p_83492; ({ const Value t210715[] = {Value(0.56), Value(0.1), Value(function(w14322, "", 1, {s2_83493, f3_83494, d_83495, w_83496}, 2)), Value((-0.12))}; invoke(t210714, NM(546), SITE(131476), t210715, uint32_t(4)); }); });
}
return undefined;
}
// leaf3 126945
Value w14351(const Call& c) { (void)c;     Value p_83565 = c[0]; Value h4_83566 = c[1]; 
(void)({ const Value t210881 = p_83565; ({ const Value t210882[] = {glue({TX(2482), Value((num(h4_83566) * 0.1)), TX(335), Value((num(h4_83566) * 0.5)), TX(335), Value(((-num(h4_83566)) * 0.08)), TX(335), h4_83566}), Value(0.0), TX(13165), Value(0.012)}; invoke(t210881, NM(285), SITE(131563), t210882, uint32_t(4)); }); });
for (Walk t210883(listed({listed({Value(0.45), Value(1.0)}), listed({Value(0.62), Value((-1.0))}), listed({Value(0.85), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t210883.next();) { const Value t210884 = listOf(t210883.now()); Value y_83567 = element(t210884, 0.0); Value d_83568 = element(t210884, 1.0);
(void)({ const Value t210885 = p_83565; ({ const Value t210886[] = {glue({TX(3768), Value((num(h4_83566) * num(y_83567))), TX(13166), Value(((num(d_83568) * num(h4_83566)) * 0.16)), TX(335), Value((num(h4_83566) * 0.16)), TX(335), Value(((num(d_83568) * num(h4_83566)) * 0.34)), TX(335), Value((num(h4_83566) * 0.04)), TX(13166), Value((((-num(d_83568)) * num(h4_83566)) * 0.14)), TX(335), Value(((-num(h4_83566)) * 0.16)), TX(335), Value((((-num(d_83568)) * num(h4_83566)) * 0.34)), TX(335), Value(((-num(h4_83566)) * 0.04)), TX(3404)}), TX(4066), TX(13167), Value(0.005)}; invoke(t210885, NM(285), SITE(131564), t210886, uint32_t(4)); }); });
}
return undefined;
}
// ridge6 127189
Value w14372(const Call& c) { (void)c;     Value p_83627 = c[0]; Value a2_83628 = c[1]; Value b_83629 = c[2]; Value t210998 = c[3]; if (t210998.undef()) t210998 = Value(0.0); Value t_83630 = t210998; 
{ Value x_83631 = a2_83628; double n3_83632 = 0.0;
for (; less(x_83631, b_83629, 0); (void)(x_83631 = add(x_83631, Value(0.3))), (n3_83632 = (n3_83632 + 1.0))) {
{
(void)({ const Value t211000 = p_83627; ({ const Value t211001[] = {glue({TX(2295), Value((num(x_83631) - 0.2)), TX(3630), x_83631, TX(335), Value((0.1 + (0.03 * std::sin((n3_83632 * 5.0))))), TX(335), add(x_83631, Value(0.2)), TX(13198)}), (truthy(double(i32(n3_83632) & i32(1.0))) ? TX(13178) : TX(13199)), Value(0.0)}; invoke(t211000, NM(285), SITE(131641), t211001, uint32_t(3)); }); });
if (truthy(Jmod(n3_83632, 3.0))) {
for (Walk t211002(listed({Value((-0.08)), Value(0.02), Value(0.1)})); t211002.next();) { Value d_83633 = t211002.now();
(void)({ const Value t211003 = p_83627; ({ const Value t211004[] = {add(x_83631, d_83633), Value((0.06 + (0.02 * std::sin(({ double t211005 = n3_83632; (t211005 + (num(d_83633) * 30.0)); }))))), Value(0.075), Value(0.05), ({ Value t211007 = listed({TX(13165), TX(4066), TX(13181)}); element(t211007, Jmod(({ double t211006 = n3_83632; (t211006 + (less(d_83633, Value(0.0), 1) ? 1.0 : 0.0)); }), 3.0)); }), TX(13200), Value(0.006)}; invoke(t211003, NM(284), SITE(131642), t211004, uint32_t(7)); }); });
}
} else {
(void)({ const Value t211008 = p_83627; ({ const Value t211009[] = {x_83631, Value(0.02), Value(function(w14373, "", 1, {}, 2))}; invoke(t211008, NM(546), SITE(131643), t211009, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// fetchCap 128783
Value w14511(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84245 = c[0]; 
Value i_84246 = (truthy(get(self, NM(2003), SITE(132763))) ? get(get(self, NM(2003), SITE(132761)), NM(696), SITE(132762)) : Value((-1.0))); Value x_84247 = (less(i_84246, Value(0.0), 3) ? element(get(self, NM(775), SITE(132764)), i_84246) : Value(NAN)); Value more7_84248 = ((std::fabs((num(x_84247) - num(get(s2_84245, NM(0), SITE(132766))))) < 14.0) ? listed({({ const Value t212696[] = {add(x_84247, Value((less(x_84247, get(s2_84245, NM(0), SITE(132765)), 1) ? (-0.3) : 0.3)))}; call(G.walk2_3857, undefined, t212696, uint32_t(1)); }), ({ const Value t212697[] = {TX(1297), Value(1.2)}; call(G.act_3861, undefined, t212697, uint32_t(2)); }), ({ const Value t212698[] = {Value(function(w14512, "", 1, {i_84246, self}, 2))}; call(G.call2_3862, undefined, t212698, uint32_t(1)); }), ({ const Value t212699[] = {Value(90.0), Value(0.4)}; call(G.turn3_3860, undefined, t212699, uint32_t(2)); }), ({ const Value t212700[] = {TX(1308), Value(1.2)}; call(G.act_3861, undefined, t212700, uint32_t(2)); }), ({ const Value t212701[] = {Value(180.0), Value(0.4)}; call(G.turn3_3860, undefined, t212701, uint32_t(2)); })}) : listed({({ const Value t212702[] = {Value(90.0), Value(0.4)}; call(G.turn3_3860, undefined, t212702, uint32_t(2)); }), ({ const Value t212703[] = {TX(803), Value(1.4)}; call(G.act_3861, undefined, t212703, uint32_t(2)); }), ({ const Value t212704[] = {Value(180.0), Value(0.4)}; call(G.turn3_3860, undefined, t212704, uint32_t(2)); })}));
(void)({ const Value t212705 = get(s2_84245, NM(659), SITE(132767)); ({ Arr* t212706 = array(3); t212706->push(add(get(s2_84245, NM(88), SITE(132768)), Value(1.0))); t212706->push(Value(0.0)); spread(t212706, more7_84248); const Value t212706r = invoke(t212705, NM(87), SITE(132769), t212706->a, uint32_t(t212706->n)); keep(t212706); t212706r; }); });
return undefined;
}
// wants 129153
Value w14526(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(1313), SITE(133438));
}
// front 129988
Value w14572(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84802 = c[0]; Value v_84803 = c[1]; 
if ((!truthy(get(self, NM(537), SITE(134455))) || !truthy(get(self, NM(2849), SITE(134456))))) {
return undefined;
}
Value k_84804 = get(v_84803, NM(88), SITE(134457)); Value y_84805 = get(v_84803, NM(33), SITE(134458)); Value K_84806 = get(self, NM(965), SITE(134459));
(void)({ const Value t214540 = x_84802; invoke(t214540, NM(54), SITE(134460), nullptr, uint32_t(0)); });
(void)({ const Value t214541 = TX(51); set(x_84802, NM(125), t214541, SITE(134461)); t214541; });
if (less(get(self, NM(1219), SITE(134462)), Value(0.02), 1)) {
(void)({ const Value t214542 = self; ({ const Value t214543[] = {x_84802, v_84803}; invoke(t214542, NM(3243), SITE(134463), t214543, uint32_t(2)); }); });
}
(void)({ const Value t214544 = self; ({ const Value t214545[] = {x_84802, v_84803, Value(1.0)}; invoke(t214544, NM(2653), SITE(134464), t214545, uint32_t(3)); }); });
{ double i_84807 = 0.0;
for (; ({ double t214547 = i_84807; less(Value(t214547), lengthOf(get(self, NM(315), SITE(134465)), SITE(134466)), 0); }); (i_84807 = (i_84807 + 1.0))) {
if (truthy(({ const Value t214552 = get(({ Value t214548 = get(self, NM(315), SITE(134467)); element(t214548, i_84807); }), NM(2407), SITE(134468)); !truthy(t214552) ? t214552 : ({ const Value t214549 = self; ({ const Value t214550[] = {({ Value t214551 = get(self, NM(315), SITE(134469)); element(t214551, i_84807); })}; invoke(t214549, NM(3244), SITE(134470), t214550, uint32_t(1)); }); }); }))) {
(void)({ const Value t214553 = self; ({ const Value t214554[] = {x_84802, v_84803, ({ Value t214555 = get(self, NM(315), SITE(134471)); element(t214555, i_84807); })}; invoke(t214553, NM(826), SITE(134472), t214554, uint32_t(3)); }); });
}
} }
if (truthy(({ const bool t214556 = less(get(self, NM(3186), SITE(134473)), Value(0.02), 1); !t214556 ? Value(t214556) : get(self, NM(850), SITE(134474)); }))) {
(void)({ const Value t214557 = self; ({ const Value t214558[] = {x_84802, ({ const Value t214559 = v_84803; ({ const Value t214560[] = {get(self, NM(442), SITE(134475))}; invoke(t214559, NM(300), SITE(134476), t214560, uint32_t(1)); }); }), y_84805, k_84804}; invoke(t214557, NM(3245), SITE(134477), t214558, uint32_t(4)); }); });
}
{ double i_84808 = 0.0;
for (; ({ double t214562 = i_84808; less(Value(t214562), lengthOf(get(self, NM(315), SITE(134478)), SITE(134479)), 0); }); (i_84808 = (i_84808 + 1.0))) {
if (truthy(({ const Value t214567 = get(({ Value t214563 = get(self, NM(315), SITE(134480)); element(t214563, i_84808); }), NM(2407), SITE(134481)); !truthy(t214567) ? t214567 : Value(!truthy(({ const Value t214564 = self; ({ const Value t214565[] = {({ Value t214566 = get(self, NM(315), SITE(134482)); element(t214566, i_84808); })}; invoke(t214564, NM(3244), SITE(134483), t214565, uint32_t(1)); }); }))); }))) {
(void)({ const Value t214568 = self; ({ const Value t214569[] = {x_84802, v_84803, ({ Value t214570 = get(self, NM(315), SITE(134484)); element(t214570, i_84808); })}; invoke(t214568, NM(826), SITE(134485), t214569, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t214571 = get(self, NM(2106), SITE(134486)); !truthy(t214571) ? t214571 : get(self, NM(1385), SITE(134487)); }))) {
{
const Value t214572 = listOf(get(self, NM(1385), SITE(134488))); Value a2_84809 = element(t214572, 0.0); Value b_84810 = element(t214572, 1.0); Value c2_84811 = element(t214572, 2.0); Value d_84812 = element(t214572, 3.0); Value X_84813 = ({ const Value t214573 = v_84803; ({ const Value t214574[] = {a2_84809}; invoke(t214573, NM(300), SITE(134489), t214574, uint32_t(1)); }); }); double Y_84814 = (num(y_84805) - (num(b_84810) * num(k_84804))); Value U2_84815 = ({ const Value t214575 = v_84803; ({ const Value t214576[] = {c2_84811}; invoke(t214575, NM(300), SITE(134490), t214576, uint32_t(1)); }); }); double W6_84816 = (num(y_84805) - (num(d_84812) * num(k_84804))); double w_84817 = (0.2 * num(k_84804)); Value G14_84818 = ({ const Value t214577 = x_84802; ({ const Value t214578[] = {X_84813, Value(Y_84814), U2_84815, Value(W6_84816)}; invoke(t214577, NM(66), SITE(134491), t214578, uint32_t(4)); }); });
(void)({ const Value t214579 = G14_84818; ({ const Value t214580[] = {Value(0.0), TX(13270)}; invoke(t214579, NM(68), SITE(134492), t214580, uint32_t(2)); }); });
(void)({ const Value t214581 = G14_84818; ({ const Value t214582[] = {Value(1.0), TX(13271)}; invoke(t214581, NM(68), SITE(134493), t214582, uint32_t(2)); }); });
(void)({ const Value t214583 = G14_84818; set(x_84802, NM(49), t214583, SITE(134494)); t214583; });
(void)({ const Value t214584 = x_84802; invoke(t214584, NM(148), SITE(134495), nullptr, uint32_t(0)); });
(void)({ const Value t214585 = x_84802; ({ const Value t214586[] = {X_84813, Value((Y_84814 - (0.02 * num(k_84804))))}; invoke(t214585, NM(149), SITE(134496), t214586, uint32_t(2)); }); });
(void)({ const Value t214587 = x_84802; ({ const Value t214588[] = {U2_84815, Value((W6_84816 - w_84817))}; invoke(t214587, NM(62), SITE(134497), t214588, uint32_t(2)); }); });
(void)({ const Value t214589 = x_84802; ({ const Value t214590[] = {U2_84815, Value((W6_84816 + w_84817))}; invoke(t214589, NM(62), SITE(134498), t214590, uint32_t(2)); }); });
(void)({ const Value t214591 = x_84802; ({ const Value t214592[] = {X_84813, Value((Y_84814 + (0.02 * num(k_84804))))}; invoke(t214591, NM(62), SITE(134499), t214592, uint32_t(2)); }); });
(void)({ const Value t214593 = x_84802; invoke(t214593, NM(158), SITE(134500), nullptr, uint32_t(0)); });
(void)({ const Value t214594 = x_84802; invoke(t214594, NM(74), SITE(134501), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t214595 = self; ({ const Value t214596[] = {x_84802, v_84803}; invoke(t214595, NM(348), SITE(134502), t214596, uint32_t(2)); }); });
(void)({ const Value t214597 = self; ({ const Value t214598[] = {x_84802, v_84803}; invoke(t214597, NM(3097), SITE(134503), t214598, uint32_t(2)); }); });
(void)({ const Value t214599 = x_84802; invoke(t214599, NM(61), SITE(134504), nullptr, uint32_t(0)); });
return undefined;
}
// rest 130845
Value w14631(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_85327 = c[0]; 
(void)({ const Value t215753 = self; invoke(t215753, NM(740), SITE(135517), nullptr, uint32_t(0)); });
(void)({ const double t215754 = 0.0; set(self, NM(88), Value(t215754), SITE(135518)); t215754; });
(void)({ const bool t215755 = false; set(self, NM(1878), Value(t215755), SITE(135519)); t215755; });
(void)({ const Value t215757 = add(({ const Value t215756 = get(self, NM(1748), SITE(135520)); truthy(t215756) ? t215756 : Value(0.0); }), dt_85327); set(self, NM(1748), t215757, SITE(135521)); t215757; });
return Value((({ Value t215758 = get(self, NM(1748), SITE(135522)); less(t215758, Value(G.KEEP5_3896), 0); }) && !truthy(get(self, NM(1993), SITE(135523)))));
}
// m3 132031
double f14782(double p_85841, double q2_85842) { 
return (((p_85841 > 0.0) && (q2_85842 > 0.0)) ? Jmin(Jmin(((p_85841 + q2_85842) / 2.0), (3.0 * p_85841)), (3.0 * q2_85842)) : 0.0);
}
// function 132841
Value w14844(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_86015 = c.fn->held_()[0]; const Value has8_86021 = c.fn->held_()[1];  Value c3_86027 = c[0]; 
return Value(({ double t218413 = std::exp(({ double t218410 = ((-std::fabs((num(get(c3_86027, NM(326), SITE(138237))) - num(want_86015)))) * 1.5); (t218410 - (Jpow(({ Value t218409 = get(c3_86027, NM(1019), SITE(138238)); (num(t218409) - (num(get(self, NM(1019), SITE(138239))) * 0.9)); }), 2.0) * 3.0)); })); (t218413 * (truthy(({ const Value t218411 = has8_86021; ({ const Value t218412[] = {get(c3_86027, NM(1), SITE(138240))}; invoke(t218411, NM(10), SITE(138241), t218412, uint32_t(1)); }); })) ? 6.0 : 1.0)); }));
}
// start 132855
Value w14848(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_86042 = c[0]; 
if (((less(get(self, NM(3332), SITE(138266)), Value(0.5), 1) && !truthy(get(p_86042, NM(3346), SITE(138267)))) && less(get(p_86042, NM(3358), SITE(138268)), Value(3.0), 0))) {
return undefined;
}
if ((less(get(self, NM(1999), SITE(138269)), Value(0.5), 1) && less(get(p_86042, NM(3358), SITE(138270)), Value(3.0), 0))) {
return undefined;
}
if (truthy(({ const bool t218446 = equal(get(p_86042, NM(3358), SITE(138271)), Value(0.0)); !t218446 ? Value(t218446) : lengthOf(get(self, NM(1331), SITE(138272)), SITE(138273)); }))) {
return undefined;
}
if (truthy(({ const Value t218453 = ({ const Value t218450 = ({ const Value t218447 = get(get(self, NM(916), SITE(138274)), NM(1219), SITE(138275)); !truthy(t218447) ? t218447 : Value(!truthy(get(get(self, NM(916), SITE(138276)), NM(1915), SITE(138277)))); }); !truthy(t218450) ? t218450 : Value(!truthy(({ const Value t218448 = G.SAD_3955; ({ const Value t218449[] = {get(get(p_86042, NM(127), SITE(138278)), NM(1960), SITE(138279))}; invoke(t218448, NM(10), SITE(138280), t218449, uint32_t(1)); }); }))); }); !truthy(t218453) ? t218453 : Value(!truthy(({ const Value t218451 = listed({TX(13460), TX(13462)}); ({ const Value t218452[] = {get(get(p_86042, NM(127), SITE(138281)), NM(1960), SITE(138282))}; invoke(t218451, NM(401), SITE(138283), t218452, uint32_t(1)); }); }))); }))) {
return undefined;
}
if (truthy(({ const Value t218457 = ({ const Value t218454 = get(get(p_86042, NM(127), SITE(138284)), NM(886), SITE(138285)); !truthy(t218454) ? t218454 : Value(less(get(p_86042, NM(3358), SITE(138286)), Value(3.0), 0)); }); !truthy(t218457) ? t218457 : ({ const Value t218455 = self; ({ const Value t218456[] = {get(p_86042, NM(127), SITE(138287))}; invoke(t218455, NM(3372), SITE(138288), t218456, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ const Value t218461 = ({ const Value t218459 = ({ const Value t218458 = get(self, NM(3373), SITE(138289)); truthy(t218458) ? t218458 : Value(array()); }); ({ const Value t218460[] = {Value(function(w14849, "", 1, {self}, 2))}; invoke(t218459, NM(4), SITE(138290), t218460, uint32_t(1)); }); }); set(self, NM(3373), t218461, SITE(138291)); t218461; });
if ((less(get(p_86042, NM(3358), SITE(138292)), Value(2.0), 0) && ({ Value t218463 = lengthOf(get(self, NM(3373), SITE(138293)), SITE(138294)); less(t218463, ({ Value t218462 = listed({Value(9.0), Value(13.0)}); element(t218462, get(p_86042, NM(3358), SITE(138295))); }), 3); }))) {
return undefined;
}
Value many4_86043 = element(({ Value t218464 = G.KIND11_3953; element(t218464, get(get(p_86042, NM(127), SITE(138296)), NM(1960), SITE(138297))); }), 3.0); Value out7_86044 = Value(array()); bool shock_86045 = less(get(p_86042, NM(3358), SITE(138298)), Value(2.0), 1); Value young_86046 = Value(function(w14850, "young", 1, {Value(shock_86045), self}, 2)); Value same_86047 = ({ const Value t218467 = ({ const Value t218465 = get(self, NM(1331), SITE(138299)); ({ const Value t218466[] = {Value(function(w14851, "", 1, {many4_86043}, 2))}; invoke(t218465, NM(4), SITE(138300), t218466, uint32_t(1)); }); }); ({ const Value t218468[] = {Value(function(w14852, "", 2, {}, 2))}; invoke(t218467, NM(21), SITE(138301), t218468, uint32_t(1)); }); });
if (truthy(many4_86043)) {
for (Walk t218469(same_86047); t218469.next();) { Value v2_86054 = t218469.now();
{
if (({ Value t218474 = ({ const Value t218470 = G.SAD_3955; ({ const Value t218471[] = {get(v2_86054, NM(1960), SITE(138302))}; invoke(t218470, NM(10), SITE(138303), t218471, uint32_t(1)); }); }); !equal(t218474, ({ const Value t218472 = G.SAD_3955; ({ const Value t218473[] = {get(get(p_86042, NM(127), SITE(138304)), NM(1960), SITE(138305))}; invoke(t218472, NM(10), SITE(138306), t218473, uint32_t(1)); }); })); })) {
(void)({ const Value t218475 = out7_86044; ({ const Value t218476[] = {listed({v2_86054, Value(0.6)})}; invoke(t218475, NM(5), SITE(138307), t218476, uint32_t(1)); }); });
} else {
if ((!truthy(get(p_86042, NM(2407), SITE(138308))) && ({ Value t218477 = get(v2_86054, NM(3358), SITE(138309)); less(t218477, get(p_86042, NM(3358), SITE(138310)), 0); }))) {
(void)({ const Value t218478 = out7_86044; ({ const Value t218479[] = {listed({v2_86054, Value((({ Value t218480 = get(v2_86054, NM(1960), SITE(138311)); equal(t218480, get(get(p_86042, NM(127), SITE(138312)), NM(1960), SITE(138313))); }) ? 0.95 : 0.7))})}; invoke(t218478, NM(5), SITE(138314), t218479, uint32_t(1)); }); });
}
}
}
}
}
if (({ double t218482 = ({ Value t218481 = lengthOf(same_86047, SITE(138315)); (num(t218481) - num(lengthOf(out7_86044, SITE(138316)))); }); (t218482 >= (truthy(many4_86043) ? 3.0 : 2.0)); })) {
{
Value v2_86055 = ({ const Value t218483 = same_86047; ({ const Value t218484[] = {Value(function(w14853, "", 1, {out7_86044}, 2))}; invoke(t218483, NM(469), SITE(138317), t218484, uint32_t(1)); }); });
if (({ Value t218485 = get(v2_86055, NM(3358), SITE(138318)); less(t218485, get(p_86042, NM(3358), SITE(138319)), 1); })) {
return undefined;
}
(void)({ const Value t218486 = out7_86044; ({ const Value t218487[] = {listed({v2_86055, Value(0.5)})}; invoke(t218486, NM(5), SITE(138320), t218487, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t218488 = out7_86044; ({ const Value t218489[] = {Value(function(w14855, "", 1, {young_86046}, 2))}; invoke(t218488, NM(8), SITE(138321), t218489, uint32_t(1)); }); }))) {
{
if (truthy(({ const Value t218492 = get(p_86042, NM(2407), SITE(138322)); truthy(t218492) ? t218492 : Value(less(({ const Value t218491 = add(({ const Value t218490 = get(p_86042, NM(1520), SITE(138323)); truthy(t218490) ? t218490 : Value(0.0); }), Value(1.0)); set(p_86042, NM(1520), t218491, SITE(138324)); t218491; }), Value(3.0), 1)); }))) {
return undefined;
}
(void)({ const Value t218493 = add(get(self, NM(89), SITE(138325)), Value(0.7)); set(p_86042, NM(6), t218493, SITE(138326)); t218493; });
(void)({ const Value t218494 = get(self, NM(560), SITE(138327)); ({ const Value t218495[] = {p_86042}; invoke(t218494, NM(5), SITE(138328), t218495, uint32_t(1)); }); });
return undefined;
}
}
for (Walk t218496(out7_86044); t218496.next();) { const Value t218497 = listOf(t218496.now()); Value v2_86059 = element(t218497, 0.0); Value f3_86060 = element(t218497, 1.0);
(void)({ const Value t218498 = self; ({ const Value t218499[] = {v2_86059, f3_86060}; invoke(t218498, NM(890), SITE(138329), t218499, uint32_t(2)); }); });
}
Value v_86048 = made(SHAPE(2077), {get(get(p_86042, NM(127), SITE(138330)), NM(1), SITE(138331)), get(get(p_86042, NM(127), SITE(138332)), NM(1960), SITE(138333)), get(p_86042, NM(3358), SITE(138334)), many4_86043, get(self, NM(89), SITE(138335)), ({ Value t218502 = get(self, NM(89), SITE(138336)); add(t218502, Value(({ double t218501 = ({ Value t218500 = get(get(p_86042, NM(127), SITE(138337)), NM(11), SITE(138338)); (num(t218500) / num(get(p_86042, NM(1535), SITE(138339)))); }); Jmin(t218501, num(get(p_86042, NM(891), SITE(138340)))); }))); }), p_86042});
(void)({ const Value t218503 = get(self, NM(1331), SITE(138341)); ({ const Value t218504[] = {v_86048}; invoke(t218503, NM(5), SITE(138342), t218504, uint32_t(1)); }); });
(void)({ const Value t218505 = get(self, NM(3373), SITE(138343)); ({ const Value t218506[] = {get(self, NM(89), SITE(138344))}; invoke(t218505, NM(5), SITE(138345), t218506, uint32_t(1)); }); });
(void)({ Value t218508 = get(self, NM(3329), SITE(138347)); Value t218509 = get(v_86048, NM(1), SITE(138348)); ({ const Value t218507 = get(self, NM(89), SITE(138346)); put(t218508, t218509, t218507); t218507; }); });
if (truthy(get(get(p_86042, NM(127), SITE(138349)), NM(886), SITE(138350)))) {
{
(void)({ const Value t218510 = get(self, NM(3330), SITE(138351)); ({ const Value t218511[] = {get(self, NM(89), SITE(138352))}; invoke(t218510, NM(5), SITE(138353), t218511, uint32_t(1)); }); });
(void)({ Value t218513 = get(self, NM(1904), SITE(138355)); Value t218514 = get(get(p_86042, NM(127), SITE(138356)), NM(944), SITE(138357)); ({ const Value t218512 = get(self, NM(89), SITE(138354)); put(t218513, t218514, t218512); t218512; }); });
}
}
(void)({ Value t218516; t218516 = ({ const Value t218517 = self; const Value t218518 = get(t218517, NM(1802), SITE(138358)); if (t218518.none()) goto L218515; ({ const Value t218519[] = {made(SHAPE(2078), {get(self, NM(89), SITE(138359)), get(self, NM(100), SITE(138360)), get(v_86048, NM(1), SITE(138361)), get(v_86048, NM(1960), SITE(138362)), get(v_86048, NM(3358), SITE(138363)), get(get(p_86042, NM(127), SITE(138364)), NM(326), SITE(138365)), get(get(p_86042, NM(127), SITE(138366)), NM(1019), SITE(138367)), Value(({ Value t218520 = get(v_86048, NM(618), SITE(138368)); (num(t218520) - num(get(v_86048, NM(320), SITE(138369)))); })), get(p_86042, NM(880), SITE(138370)), get(self, NM(2360), SITE(138371)), get(self, NM(3332), SITE(138372)), get(self, NM(1999), SITE(138373)), get(p_86042, NM(2407), SITE(138374)), get(get(p_86042, NM(127), SITE(138375)), NM(886), SITE(138376)), get(get(p_86042, NM(127), SITE(138377)), NM(944), SITE(138378)), get(p_86042, NM(255), SITE(138379)), get(p_86042, NM(449), SITE(138380))})}; call(t218518, t218517, t218519, uint32_t(1)); }); }); L218515: t218516; });
(void)({ const Value t218521 = self; ({ const Value t218522[] = {v_86048}; invoke(t218521, NM(1982), SITE(138381), t218522, uint32_t(1)); }); });
return undefined;
}
// function 133357
Value w15029(const Call& c) { Globals& G = *now_; (void)c;     Value e_86326 = c[0]; 
return Value((({ Value t219973 = ({ Value t219971 = ({ const Value t219959[] = {e_86326, TX(13519)}; call(G.at9_3969, undefined, t219959, uint32_t(2)); }); add(t219971, ({ const Value t219970 = ({ const Value t219967 = ({ const Value t219964 = ({ const Value t219960 = e_86326; ({ const Value t219961[] = {TX(13532), Value(600.0)}; invoke(t219960, NM(2053), SITE(139328), t219961, uint32_t(2)); }); }); truthy(t219964) ? t219964 : ({ const Value t219962 = e_86326; ({ const Value t219963[] = {TX(13533), Value(600.0)}; invoke(t219962, NM(2053), SITE(139329), t219963, uint32_t(2)); }); }); }); truthy(t219967) ? t219967 : ({ const Value t219965 = e_86326; ({ const Value t219966[] = {TX(7566), Value(600.0)}; invoke(t219965, NM(2053), SITE(139330), t219966, uint32_t(2)); }); }); }); truthy(t219970) ? t219970 : ({ const Value t219968 = e_86326; ({ const Value t219969[] = {TX(7562), Value(500.0)}; invoke(t219968, NM(2053), SITE(139331), t219969, uint32_t(2)); }); }); })); }); (num(t219973) * num(({ const Value t219972[] = {e_86326, Value(1.0), Value(2.6)}; call(G.airy_3974, undefined, t219972, uint32_t(3)); }))); }) * 0.9));
}
// wet4 133406
Value w15074(const Call& c) { (void)c;     Value e_86371 = c[0]; 
return Value((truthy(get(e_86371, NM(1298), SITE(139492))) ? 1.0 : 0.0));
}
// function 133417
Value w15087(const Call& c) { Globals& G = *now_; (void)c;     Value e_86384 = c[0]; 
return Value((({ double t220419 = ({ Value t220418 = ({ const Value t220416 = get(e_86384, NM(1565), SITE(139536)); truthy(t220416) ? t220416 : ({ const Value t220415[] = {e_86384, TX(2111)}; call(G.at9_3969, undefined, t220415, uint32_t(2)); }); }); (num(t220418) * num(({ const Value t220417[] = {get(e_86384, NM(398), SITE(139537)), Value(1.0), Value(4.0)}; call(G.up3_3967, undefined, t220417, uint32_t(3)); }))); }); (t220419 * double(less(get(e_86384, NM(294), SITE(139538)), Value((-2.0)), 1))); }) * 0.9));
}
// function 133623
Value w15227(const Call& c) { (void)c;     Value e_86532 = c[0]; 
return Value((({ Value t221217 = ({ const Value t221213 = e_86532; ({ const Value t221214[] = {TX(337), TX(13503)}; invoke(t221213, NM(6), SITE(139967), t221214, uint32_t(2)); }); }); (num(t221217) * num(({ const Value t221215 = e_86532; ({ const Value t221216[] = {Value(1.0), Value(6.0)}; invoke(t221215, NM(493), SITE(139968), t221216, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133624
Value w15228(const Call& c) { (void)c;     Value e_86533 = c[0]; 
return Value((({ Value t221222 = ({ const Value t221218 = e_86533; ({ const Value t221219[] = {TX(13503), TX(253), TX(337)}; invoke(t221218, NM(6), SITE(139969), t221219, uint32_t(3)); }); }); (num(t221222) * num(({ const Value t221220 = e_86533; ({ const Value t221221[] = {Value((-1.0)), Value(3.0)}; invoke(t221220, NM(493), SITE(139970), t221221, uint32_t(2)); }); }))); }) * 1.1));
}
// scene 134423
Value w15363(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t222821 = c[0]; if (t222821.undef()) t222821 = Value(object()); const Value t222822 = t222821; needObject(t222822); Value land_86927 = get(t222822, NM(287), SITE(141378)); Value t222823 = get(t222822, NM(346), SITE(141379)); if (t222823.undef()) t222823 = Value(0.0); Value near11_86928 = t222823; Value t222824 = get(t222822, NM(633), SITE(141380)); if (t222824.undef()) t222824 = TX(341); Value state4_86929 = t222824; Value t222825 = get(t222822, NM(3464), SITE(141381)); if (t222825.undef()) t222825 = Value(false); Value filling_86930 = t222825; Value t222826 = get(t222822, NM(634), SITE(141382)); if (t222826.undef()) t222826 = Value(0.0); Value litres_86931 = t222826; Value t222827 = get(t222822, NM(1739), SITE(141383)); if (t222827.undef()) t222827 = Value(0.0); Value kmh_86932 = t222827; Value t222828 = get(t222822, NM(293), SITE(141384)); if (t222828.undef()) t222828 = null; Value rain2_86933 = t222828; Value t222829 = get(t222822, NM(79), SITE(141385)); if (t222829.undef()) t222829 = Value(0.0); Value dark4_86934 = t222829; Value t222830 = get(t222822, NM(294), SITE(141386)); if (t222830.undef()) t222830 = Value(15.0); Value temp_86935 = t222830; Value t222831 = get(t222822, NM(575), SITE(141387)); if (t222831.undef()) t222831 = Value(false); Value sea_86936 = t222831; Value t222832 = get(t222822, NM(1378), SITE(141388)); if (t222832.undef()) t222832 = null; Value guests2_86937 = t222832; Value t222833 = get(t222822, NM(569), SITE(141389)); if (t222833.undef()) t222833 = Value(false); Value tunnel_86938 = t222833; Value t222834 = get(t222822, NM(829), SITE(141390)); if (t222834.undef()) t222834 = Value(false); Value off3_86939 = t222834; Value t222835 = get(t222822, NM(308), SITE(141391)); if (t222835.undef()) t222835 = null; Value world_86940 = t222835; Value t222836 = get(t222822, NM(1621), SITE(141392)); if (t222836.undef()) t222836 = null; Value pos_86941 = t222836; Value t222837 = get(t222822, NM(292), SITE(141393)); if (t222837.undef()) t222837 = null; Value hour_86942 = t222837; Value t222838 = get(t222822, NM(389), SITE(141394)); if (t222838.undef()) t222838 = null; Value day17_86943 = t222838; Value t222839 = get(t222822, NM(605), SITE(141395)); if (t222839.undef()) t222839 = null; Value air_86944 = t222839; Value t222840 = get(t222822, NM(90), SITE(141396)); if (t222840.undef()) t222840 = null; Value time_86945 = t222840; Value t222841 = get(t222822, NM(763), SITE(141397)); if (t222841.undef()) t222841 = Value(false); Value horn3_86946 = t222841; Value t222842 = get(t222822, NM(2267), SITE(141398)); if (t222842.undef()) t222842 = null; Value vehicles_86947 = t222842; Value t222843 = c[1]; if (t222843.undef()) t222843 = null; Value dt_86948 = t222843; 
if (truthy(off3_86939)) {
{
if (!truthy(get(self, NM(829), SITE(141399)))) {
{
(void)({ const Value t222844 = self; invoke(t222844, NM(2242), SITE(141400), nullptr, uint32_t(0)); });
(void)({ const double t222845 = 0.0; set(self, NM(346), Value(t222845), SITE(141401)); t222845; });
}
}
(void)({ const bool t222846 = true; set(self, NM(829), Value(t222846), SITE(141402)); t222846; });
return undefined;
}
}
(void)({ const bool t222847 = false; set(self, NM(829), Value(t222847), SITE(141403)); t222847; });
double wall4_86949 = (!equal(Value(kindOf(globalOr(NM(1006)))), TX(24)) ? (num(({ const Value t222848 = global(NM(1006), SITE(141404)); invoke(t222848, NM(916), SITE(141405), nullptr, uint32_t(0)); })) / 1000.0) : 0.0);
if (equal(dt_86948, null)) {
{
(void)(dt_86948 = Value((equal(get(self, NM(1284), SITE(141407)), null) ? 0.0 : (wall4_86949 - num(get(self, NM(1284), SITE(141406)))))));
(void)({ const double t222849 = wall4_86949; set(self, NM(1284), Value(t222849), SITE(141408)); t222849; });
}
}
if (less(dt_86948, Value(1.5), 1)) {
(void)({ const Value t222850 = self; invoke(t222850, NM(2242), SITE(141409), nullptr, uint32_t(0)); });
}
(void)(dt_86948 = ({ const Value t222851[] = {dt_86948, Value(0.0), Value(0.25)}; call(G.lim5_4001, undefined, t222851, uint32_t(3)); }));
(void)({ const Value t222852 = self; const Value t222854 = get(t222852, NM(89), SITE(141410)); const Value t222855 = add(t222854, dt_86948); set(t222852, NM(89), t222855, SITE(141411)); t222855; });
if (((!truthy(get(self, NM(287), SITE(141412))) || (!looseEqual(land_86927, null) && ({ Value t222857 = ({ const Value t222856[] = {land_86927}; call(G.landOf2_4008, undefined, t222856, uint32_t(1)); }); !equal(t222857, get(self, NM(287), SITE(141413))); }))) || (!truthy(get(self, NM(1765), SITE(141414))) && !truthy(get(self, NM(1854), SITE(141415)))))) {
(void)({ const Value t222858 = self; ({ const Value t222859[] = {({ const Value t222860 = land_86927; !t222860.none() ? t222860 : get(self, NM(287), SITE(141416)); })}; invoke(t222858, NM(673), SITE(141417), t222859, uint32_t(1)); }); });
}
if (!truthy(get(self, NM(1765), SITE(141418)))) {
return undefined;
}
(void)({ const double t222862 = std::fabs(num(({ const Value t222861 = kmh_86932; truthy(t222861) ? t222861 : Value(0.0); }))); set(self, NM(1739), Value(t222862), SITE(141419)); t222862; });
(void)({ const Value t222865 = ({ const Value t222863[] = {Value(({ const double t222864 = num(near11_86928); truthy(t222864) ? t222864 : 0.0; }))}; call(G.lim5_4001, undefined, t222863, uint32_t(1)); }); set(self, NM(346), t222865, SITE(141420)); t222865; });
if (!looseEqual(rain2_86933, null)) {
{
(void)({ const Value t222867 = ({ const Value t222866[] = {Value(num(rain2_86933))}; call(G.lim5_4001, undefined, t222866, uint32_t(1)); }); set(self, NM(293), t222867, SITE(141421)); t222867; });
(void)({ const Value t222868 = get(self, NM(89), SITE(141422)); set(self, NM(2728), t222868, SITE(141423)); t222868; });
}
} else {
if ((({ Value t222869 = get(self, NM(89), SITE(141424)); (num(t222869) - num(get(self, NM(2728), SITE(141425)))); }) > 2.0)) {
(void)({ const double t222870 = 0.0; set(self, NM(293), Value(t222870), SITE(141426)); t222870; });
}
}
(void)({ const bool t222875 = !!truthy(({ Value t222872; t222872 = ({ const Value t222874 = ({ const Value t222873 = world_86940; if (t222873.none()) goto L222871; get(t222873, NM(525), SITE(141427)); }); if (t222874.none()) goto L222871; get(t222874, NM(2695), SITE(141428)); }); L222871: t222872; })); set(self, NM(272), Value(t222875), SITE(141429)); t222875; });
{ Value i_86954 = lengthOf(get(self, NM(1331), SITE(141430)), SITE(141431));
for (; truthy(({ const double t222877 = num(i_86954); i_86954 = Value((t222877 - 1.0)); t222877; })); ) {
if (({ Value t222879 = get(({ Value t222878 = get(self, NM(1331), SITE(141432)); element(t222878, i_86954); }), NM(618), SITE(141433)); less(t222879, get(self, NM(89), SITE(141434)), 2); })) {
(void)({ const Value t222880 = get(self, NM(1331), SITE(141435)); ({ const Value t222881[] = {i_86954, Value(1.0)}; invoke(t222880, NM(87), SITE(141436), t222881, uint32_t(2)); }); });
}
} }
Value room7_86950 = (equal(get(self, NM(287), SITE(141439)), TX(1580)) ? ({ const Value t222889 = ({ Value t222883; t222883 = ({ const Value t222885 = ({ const Value t222884 = world_86940; if (t222884.none()) goto L222882; get(t222884, NM(287), SITE(141437)); }); if (t222885.none()) goto L222882; const Value t222886 = get(t222885, NM(1753), SITE(141438)); if (t222886.none()) goto L222882; ({ const Value t222887[] = {world_86940, ({ const Value t222888 = pos_86941; !t222888.none() ? t222888 : Value(0.0); })}; call(t222886, t222885, t222887, uint32_t(2)); }); }); L222882: t222883; }); truthy(t222889) ? t222889 : TX(26); }) : null);
(void)({ const bool t222890 = equal(room7_86950, TX(26)); set(self, NM(894), Value(t222890), SITE(141440)); t222890; });
(void)({ const Value t222895 = (equal(room7_86950, TX(26)) ? Value(0.0) : (equal(room7_86950, TX(668)) ? ({ const Value t222891[] = {({ const Value t222892 = get(world_86940, NM(287), SITE(141441)); ({ const Value t222893[] = {world_86940, ({ const Value t222894 = pos_86941; !t222894.none() ? t222894 : Value(0.0); })}; invoke(t222892, NM(1755), SITE(141442), t222893, uint32_t(2)); }); })}; call(G.lim5_4001, undefined, t222891, uint32_t(1)); }) : Value(1.0))); set(self, NM(457), t222895, SITE(141443)); t222895; });
if (equal(room7_86950, TX(668))) {
for (Walk t222896(({ const Value t222897 = get(world_86940, NM(287), SITE(141444)); ({ const Value t222898[] = {world_86940, ({ const Value t222899 = pos_86941; !t222899.none() ? t222899 : Value(0.0); })}; invoke(t222897, NM(3465), SITE(141445), t222898, uint32_t(2)); }); })); t222896.next();) { Value l_86955 = t222896.now();
{
Value all6_86956 = ({ const Value t222900 = self; ({ const Value t222901[] = {get(l_86955, NM(88), SITE(141446))}; invoke(t222900, NM(881), SITE(141447), t222901, uint32_t(1)); }); });
if (truthy(lengthOf(all6_86956, SITE(141448)))) {
(void)({ const Value t222902 = self; ({ const Value t222903[] = {element(all6_86956, double(i32(({ Value t222905 = ({ const Value t222904 = self; invoke(t222904, NM(1282), SITE(141449), nullptr, uint32_t(0)); }); (num(t222905) * num(lengthOf(all6_86956, SITE(141450)))); })) | i32(0.0))), ({ const Value t222906 = get(l_86955, NM(831), SITE(141451)); truthy(t222906) ? t222906 : Value(0.0); }), get(l_86955, NM(880), SITE(141452)), made(SHAPE(2117), {get(l_86955, NM(255), SITE(141453)), get(l_86955, NM(1535), SITE(141454)), Value(0.2), Value(2.0)})}; invoke(t222902, NM(3371), SITE(141455), t222903, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t222907 = room7_86950; !truthy(t222907) ? t222907 : Value(!equal(room7_86950, TX(668))); }))) {
(void)(tunnel_86938 = Value(false));
}
(void)({ const Value t222908 = self; ({ const Value t222909[] = {state4_86929, filling_86930, Value(({ const double t222910 = num(litres_86931); truthy(t222910) ? t222910 : 0.0; }))}; invoke(t222908, NM(856), SITE(141456), t222909, uint32_t(3)); }); });
(void)({ const Value t222911 = self; ({ const Value t222912[] = {guests2_86937, state4_86929}; invoke(t222911, NM(1378), SITE(141457), t222912, uint32_t(2)); }); });
(void)({ const Value t222913 = self; ({ const Value t222914[] = {state4_86929}; invoke(t222913, NM(1983), SITE(141458), t222914, uint32_t(1)); }); });
Value q2_86951 = ({ const Value t222918 = ({ Value t222916; t222916 = ({ const Value t222917 = get(self, NM(103), SITE(141459)); if (t222917.none()) goto L222915; get(t222917, NM(916), SITE(141460)); }); L222915: t222916; }); truthy(t222918) ? t222918 : Value(object()); }); bool run9_86952 = (less(get(q2_86951, NM(2178), SITE(141461)), Value(0.0), 1) || equal(get(q2_86951, NM(2178), SITE(141462)), Value(true))); double loud_86953 = (run9_86952 ? ({ Value t222925 = ({ const Value t222919[] = {Value(((({ Value t222922 = ({ const Value t222920 = get(q2_86951, NM(28), SITE(141463)); truthy(t222920) ? t222920 : Value(0.0); }); (num(t222922) / num(({ const Value t222921 = get(q2_86951, NM(1749), SITE(141464)); truthy(t222921) ? t222921 : Value(7000.0); }))); }) * 1.15) - 0.1))}; call(G.lim5_4001, undefined, t222919, uint32_t(1)); }); (num(t222925) * (0.35 + (0.65 * num(({ const Value t222923[] = {({ const Value t222924 = get(q2_86951, NM(2361), SITE(141465)); truthy(t222924) ? t222924 : Value(0.0); })}; call(G.lim5_4001, undefined, t222923, uint32_t(1)); }))))); }) : 0.0);
(void)({ const double t222931 = ({ double t222930 = ({ double t222927 = Jpow(num(({ const Value t222926[] = {Value((1.0 - (num(get(self, NM(1739), SITE(141466))) / 62.0)))}; call(G.lim5_4001, undefined, t222926, uint32_t(1)); })), 1.25); (t222927 * (truthy(tunnel_86938) ? 0.0 : 1.0)); }); (t222930 * (1.0 - ({ double t222929 = (0.55 * num(({ const Value t222928[] = {Value((num(get(self, NM(346), SITE(141467))) * 1.2))}; call(G.lim5_4001, undefined, t222928, uint32_t(1)); }))); (t222929 * (truthy(get(self, NM(916), SITE(141468))) ? 1.0 : 0.3)); }))); }); set(self, NM(825), Value(t222931), SITE(141469)); t222931; });
(void)({ const Value t222932 = get(self, NM(3462), SITE(141470)); ({ const Value t222933[] = {made(SHAPE(2118), {get(self, NM(287), SITE(141471)), world_86940, ({ const Value t222934 = pos_86941; !t222934.none() ? t222934 : ({ 0.0; undefined; }); }), ({ const Value t222935 = hour_86942; !t222935.none() ? t222935 : Value((less(dark4_86934, Value(0.55), 1) ? 23.2 : 10.7)); }), ({ const Value t222940 = ({ const Value t222939 = day17_86943; !t222939.none() ? t222939 : ({ Value t222937; t222937 = ({ const Value t222938 = world_86940; if (t222938.none()) goto L222936; get(t222938, NM(464), SITE(141472)); }); L222936: t222937; }); }); !t222940.none() ? t222940 : Value(150.0); }), ({ Value t222942; t222942 = ({ const Value t222943 = world_86940; if (t222943.none()) goto L222941; get(t222943, NM(510), SITE(141473)); }); L222941: t222942; }), dark4_86934, temp_86935, get(self, NM(293), SITE(141474)), ({ const Value t222945 = air_86944; truthy(t222945) ? t222945 : made(SHAPE(2119), {temp_86935, get(self, NM(293), SITE(141475)), tunnel_86938, (truthy(sea_86936) ? ({ Value t222944 = made(SHAPE(2120), {TX(289), TX(2113), TX(289), TX(289), TX(289)}); element(t222944, get(self, NM(287), SITE(141476))); }) : ({ 0.0; undefined; }))}); }), time_86945, get(self, NM(1739), SITE(141477)), Value(loud_86953), Value(run9_86952), horn3_86946, get(self, NM(346), SITE(141478)), Value(!!truthy(({ Value t222947; t222947 = ({ const Value t222948 = vehicles_86947; if (t222948.none()) goto L222946; ({ const Value t222949[] = {Value(function(w15364, "", 1, {}, 2))}; invoke(t222948, NM(8), SITE(141479), t222949, uint32_t(1)); }); }); L222946: t222947; })))}), dt_86948}; invoke(t222932, NM(512), SITE(141480), t222933, uint32_t(2)); }); });
{ Value i_86958 = lengthOf(get(self, NM(560), SITE(141481)), SITE(141482));
for (; truthy(({ const double t222951 = num(i_86958); i_86958 = Value((t222951 - 1.0)); t222951; })); ) {
if (({ Value t222953 = get(({ Value t222952 = get(self, NM(560), SITE(141483)); element(t222952, i_86958); }), NM(2523), SITE(141484)); less(t222953, get(self, NM(89), SITE(141485)), 2); })) {
(void)({ const Value t222954 = self; ({ const Value t222955[] = {element(({ const Value t222956 = get(self, NM(560), SITE(141486)); ({ const Value t222957[] = {i_86958, Value(1.0)}; invoke(t222956, NM(87), SITE(141487), t222957, uint32_t(2)); }); }), 0.0)}; invoke(t222954, NM(909), SITE(141488), t222955, uint32_t(1)); }); });
}
} }
(void)({ const Value t222958 = self; ({ const Value t222959[] = {dt_86948}; invoke(t222958, NM(688), SITE(141489), t222959, uint32_t(1)); }); });
return undefined;
}
// names 135669
Value w15486(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (equal(get(get(self, NM(328), SITE(143185)), NM(886), SITE(143186)), Value(1.0)) ? listed({TX(1648)}) : (equal(get(get(self, NM(328), SITE(143183)), NM(886), SITE(143184)), Value(2.0)) ? listed({TX(1502)}) : listed({TX(1648), TX(1502)})));
}
// box10 136212
Value f15576(Value a2_87770, Value b_87771, Value c2_87772, Value d_87773, Value f3_87774, Value s3_87775, Value lw_87776, Value r_87777, Value x_87748) { Globals& G = *now_; if (missing(s3_87775)) s3_87775 = G.INK8_4041; if (missing(lw_87776)) lw_87776 = Value(1.0); if (missing(r_87777)) r_87777 = Value(1.5); 
(void)({ const Value t225775 = x_87748; invoke(t225775, NM(148), SITE(144117), nullptr, uint32_t(0)); });
if (truthy(get(x_87748, NM(273), SITE(144118)))) { (void)({ const Value t225776 = x_87748; ({ const Value t225777[] = {a2_87770, b_87771, c2_87772, d_87773, r_87777}; invoke(t225776, NM(273), SITE(144119), t225777, uint32_t(5)); }); });
 } else { (void)({ const Value t225778 = x_87748; ({ const Value t225779[] = {a2_87770, b_87771, c2_87772, d_87773}; invoke(t225778, NM(391), SITE(144120), t225779, uint32_t(4)); }); });
 }
if (truthy(f3_87774)) {
{
(void)({ const Value t225780 = f3_87774; set(x_87748, NM(49), t225780, SITE(144121)); t225780; });
(void)({ const Value t225781 = x_87748; invoke(t225781, NM(74), SITE(144122), nullptr, uint32_t(0)); });
}
}
if (truthy(s3_87775)) {
{
(void)({ const Value t225782 = s3_87775; set(x_87748, NM(146), t225782, SITE(144123)); t225782; });
(void)({ const Value t225783 = lw_87776; set(x_87748, NM(147), t225783, SITE(144124)); t225783; });
(void)({ const Value t225784 = x_87748; invoke(t225784, NM(150), SITE(144125), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w15576(const Call& c) { (void)c; const Value x_87748 = c.fn->held_()[0]; return Value(f15576(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], x_87748)); }
// PY 137156
double f15630(Value H6_88187, Value z_88188, Value yh_88148, double up6_88161, double f3_88157, double dz_88158) { 
return (num(yh_88148) - ({ double t226850 = ((num(H6_88187) - up6_88161) * f3_88157); (t226850 / num(add(z_88188, Value(dz_88158)))); }));
}
Value w15630(const Call& c) { (void)c; const Value yh_88148 = c.fn->held_()[0]; const double up6_88161 = num(c.fn->held_()[1]); const double f3_88157 = num(c.fn->held_()[2]); const double dz_88158 = num(c.fn->held_()[3]); return Value(f15630(c[0], c[1], yh_88148, up6_88161, f3_88157, dz_88158)); }
// horn 138089
Value w15716(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_88557 = c[0]; 
if (truthy(({ const Value t227897 = ({ const Value t227896 = on13_88557; !truthy(t227896) ? t227896 : Value(!truthy(get(self, NM(2266), SITE(146141)))); }); !truthy(t227897) ? t227897 : get(self, NM(308), SITE(146142)); }))) {
(void)({ Value t227898 = get(self, NM(308), SITE(146143)); f1878(t227898, (truthy(get(self, NM(79), SITE(146144))) ? 1.0 : 0.0)); });
}
(void)({ const bool t227899 = !!truthy(on13_88557); set(self, NM(2266), Value(t227899), SITE(146145)); t227899; });
return undefined;
}
// codes 138607
Value w15771(const Call& c) { (void)c;     Value s2_88809 = c[0]; 
return (truthy(s2_88809) ? ({ const Value t228737 = s2_88809; ({ const Value t228738[] = {TX(25)}; invoke(t228737, NM(45), SITE(147232), t228738, uint32_t(1)); }); }) : Value(array()));
}
// mixPace 139842
Value w15880(const Call& c) { (void)c;     Value car3_89048 = c[0]; 
return Value((!truthy(get(car3_89048, NM(688), SITE(147688))) ? 1.0 : (!truthy(get(get(car3_89048, NM(688), SITE(147686)), NM(1228), SITE(147687))) ? 1.004 : (equal(get(get(car3_89048, NM(688), SITE(147684)), NM(88), SITE(147685)), TX(13808)) ? 0.994 : 1.002))));
}
// hornsFor 139958
Value w15912(const Call& c) { Globals& G = *now_; (void)c;     Value i_89111 = c[0]; 
return (truthy(({ const Value t229406[] = {i_89111}; call(G.roadable_4201, undefined, t229406, uint32_t(1)); })) ? ({ const Value t229404 = G.HORNS2_4227; ({ const Value t229405[] = {Value(function(w15913, "", 1, {i_89111}, 2))}; invoke(t229404, NM(4), SITE(147769), t229405, uint32_t(1)); }); }) : Value(array()));
}
// jobName 140037
Value w15939(const Call& c) { Globals& G = *now_; (void)c;     Value j_89152 = c[0]; 
return (equal(get(j_89152, NM(88), SITE(147843)), TX(2311)) ? glue({TX(13823), ({ const Value t229523[] = {get(j_89152, NM(302), SITE(147838))}; call(G.a_4148, undefined, t229523, uint32_t(1)); })}) : glue({TX(13824), get(j_89152, NM(286), SITE(147839)), TX(2889), element(({ const Value t229525 = get(({ Value t229524 = G.RIVALS_4178; element(t229524, get(j_89152, NM(1623), SITE(147840))); }), NM(304), SITE(147841)); ({ const Value t229526[] = {TX(335)}; invoke(t229525, NM(45), SITE(147842), t229526, uint32_t(1)); }); }), 0.0)}));
}
// title 140377
Value w16013(const Call& c) { (void)c;      
return TX(13872);
}
// week 140509
Value w16040(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89245 = c[0]; 
(void)({ const Value t229677[] = {s2_89245}; call(G.free2_4282, undefined, t229677, uint32_t(1)); });
Value l_89246 = f4452(s2_89245);
for (Walk t229678(get(l_89246, NM(1957), SITE(147982))); t229678.next();) { Value id_89247 = t229678.now();
(void)({ const Value t229679 = G.A2_4285; ({ const Value t229680[] = {s2_89245, id_89247}; invoke(t229679, NM(1869), SITE(147983), t229680, uint32_t(2)); }); });
}
{ double k_89248 = 0.0;
for (; ({ double t229682 = k_89248; less(Value(t229682), get(l_89246, NM(1887), SITE(147984)), 0); }); (k_89248 = (k_89248 + 1.0))) {
(void)({ const Value t229683 = G.A2_4285; ({ const Value t229684[] = {s2_89245}; invoke(t229683, NM(369), SITE(147985), t229684, uint32_t(1)); }); });
} }
(void)f4536(s2_89245);
return undefined;
}
// function 140556
Value w16054(const Call& c) { (void)c;   const Value l_89272 = c.fn->held_()[0];  Value x_89281 = c[0]; 
return Value(!equal(x_89281, l_89272));
}
// hopeless 141271
Value w16134(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89520 = c[0]; 
return Value((((!!truthy(get(s2_89520, NM(1851), SITE(148837))) && less(get(get(s2_89520, NM(1851), SITE(148838)), NM(37), SITE(148839)), Value(4000.0), 1)) && ({ Value t230821 = get(get(s2_89520, NM(1851), SITE(148840)), NM(37), SITE(148841)); less(t230821, Value((num(({ const Value t230818[] = {({ const Value t230819 = get(s2_89520, NM(1371), SITE(148842)); ({ const Value t230820[] = {G.worth_5957}; invoke(t230819, NM(41), SITE(148843), t230820, uint32_t(1)); }); })}; call(G.sum3_4123, undefined, t230818, uint32_t(1)); })) * 0.8)), 1); })) && less(get(s2_89520, NM(861), SITE(148844)), Value(300.0), 0)));
}
// function 142226
Value w16169(const Call& c) { (void)c;     Value x_89597 = c[0]; 
return get(x_89597, NM(1926), SITE(148963));
}
// pays 142234
Value w16174(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89602 = c[0]; Value v_89603 = c[1]; 
return Value(Jround((num(v_89603) * num(({ Value t230958 = G.LEVELPAY_4164; element(t230958, get(s2_89602, NM(537), SITE(148986))); })))));
}
// function 142364
Value w16213(const Call& c) { Globals& G = *now_; (void)c;   const Value l_89686 = c.fn->held_()[0];  Value q2_89697 = c[0]; 
return Value(Jpow((num(q2_89697) - ({ Value t231398 = ({ const Value t231397[] = {l_89686}; call(G.sum3_4123, undefined, t231397, uint32_t(1)); }); (num(t231398) / num(lengthOf(l_89686, SITE(149527)))); })), 2.0));
}
// under 144051
Value w16538(const Call& c) { Globals& G = *now_; (void)c;      
return G.under7_4444;
}
// function 144828
Value w16615(const Call& c) { Globals& G = *now_; (void)c;     Value p2_90572 = c[0]; 
return ({ const Value t234011[] = {p2_90572, made(SHAPE(787), {TX(3783)})}; call(G.mug_3738, undefined, t234011, uint32_t(2)); });
}
// things16 144930
Value w16637(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_90657 = c[0]; 
Value V3_90658 = get(shop2_90657, NM(2067), SITE(152227)); Value P14_90659 = get(shop2_90657, NM(560), SITE(152228)); Value s2_90660 = ({ const Value t234165 = get(shop2_90657, NM(328), SITE(152229)); truthy(t234165) ? t234165 : Value(object()); }); Value l_90661 = listed({made(SHAPE(2339), {TX(14723), ({ const Value t234166 = V3_90658; ({ const Value t234167[] = {Value((num(get(P14_90659, NM(2062), SITE(152230))) - 0.36))}; invoke(t234166, NM(300), SITE(152231), t234167, uint32_t(1)); }); }), ({ Value t234168 = get(V3_90658, NM(33), SITE(152232)); add(t234168, Value((0.14 * num(get(V3_90658, NM(88), SITE(152233)))))); }), Value((0.74 * num(get(V3_90658, NM(88), SITE(152234))))), Value((0.4 * num(get(V3_90658, NM(88), SITE(152235)))))}), made(SHAPE(2339), {TX(808), ({ const Value t234169 = V3_90658; ({ const Value t234170[] = {Value((num(get(P14_90659, NM(2016), SITE(152236))) - 0.8))}; invoke(t234169, NM(300), SITE(152237), t234170, uint32_t(1)); }); }), Value(({ Value t234172 = get(V3_90658, NM(808), SITE(152238)); (num(t234172) - ({ double t234171 = (G.HIGH5_4422 - 0.3); (t234171 * num(get(V3_90658, NM(88), SITE(152239)))); })); })), Value((1.6 * num(get(V3_90658, NM(88), SITE(152240))))), Value((0.4 * num(get(V3_90658, NM(88), SITE(152241)))))})});
(void)({ const Value t234173 = get(P14_90659, NM(384), SITE(152242)); ({ const Value t234174[] = {Value(function(w16638, "", 2, {l_90661, V3_90658}, 2))}; invoke(t234173, NM(12), SITE(152243), t234174, uint32_t(1)); }); });
if (truthy(({ const bool t234175 = equal(get(s2_90660, NM(2071), SITE(152244)), TX(1120)); !t234175 ? Value(t234175) : get(s2_90660, NM(1704), SITE(152245)); }))) {
(void)({ const Value t234176 = l_90661; ({ const Value t234177[] = {made(SHAPE(2339), {TX(921), ({ const Value t234178 = V3_90658; ({ const Value t234179[] = {Value((num(element(get(s2_90660, NM(1704), SITE(152246)), 0.0)) - 0.28))}; invoke(t234178, NM(300), SITE(152247), t234179, uint32_t(1)); }); }), Value(({ Value t234182 = get(V3_90658, NM(33), SITE(152248)); (num(t234182) - ({ Value t234181 = add(({ Value t234180 = element(get(s2_90660, NM(1704), SITE(152249)), 1.0); add(t234180, Value(G.DECK3_4426)); }), Value(0.3)); (num(t234181) * num(get(V3_90658, NM(88), SITE(152250)))); })); })), Value((0.56 * num(get(V3_90658, NM(88), SITE(152251))))), Value((0.34 * num(get(V3_90658, NM(88), SITE(152252)))))})}; invoke(t234176, NM(5), SITE(152253), t234177, uint32_t(1)); }); });
}
return l_90661;
}
// function 145109
Value w16660(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90715 = c[0]; 
const Value t234272 = c2_90715; needObject(t234272); Value P14_90716 = get(t234272, NM(99), SITE(152304)); double x_90717 = (num(get(get(get(P14_90716, NM(6), SITE(152305)), NM(2069), SITE(152306)), NM(0), SITE(152307))) - 0.1); Value w_90718 = ({ const Value t234273[] = {TX(2706), get(P14_90716, NM(562), SITE(152308)), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4397, t234273, uint32_t(3)); });
(void)({ const Value t234276 = ({ const Value t234274 = w_90718; ({ const Value t234275[] = {Value(x_90717), Value(1.0)}; invoke(t234274, NM(895), SITE(152309), t234275, uint32_t(2)); }); }); ({ const Value t234277[] = {Value(1.0)}; invoke(t234276, NM(117), SITE(152310), t234277, uint32_t(1)); }); });
Value t0_90719 = get(w_90718, NM(89), SITE(152311));
(void)({ const Value t234286 = ({ const Value t234284 = ({ const Value t234282 = ({ const Value t234280 = ({ const Value t234278 = w_90718; ({ const Value t234279[] = {TX(484), Value(1.4), made(SHAPE(793), {made(SHAPE(2343), {listed({Value(0.2), Value(0.2)}), Value((-0.35))})})}; invoke(t234278, NM(899), SITE(152312), t234279, uint32_t(3)); }); }); ({ const Value t234281[] = {TX(936), Value(2.6), made(SHAPE(793), {made(SHAPE(2343), {listed({Value(0.2), Value((-0.2))}), Value(0.4)})})}; invoke(t234280, NM(899), SITE(152313), t234281, uint32_t(3)); }); }); ({ const Value t234283[] = {TX(999), Value(1.4)}; invoke(t234282, NM(899), SITE(152314), t234283, uint32_t(2)); }); }); ({ const Value t234285[] = {get(P14_90716, NM(562), SITE(152315)), Value(1.0)}; invoke(t234284, NM(895), SITE(152316), t234285, uint32_t(2)); }); }); invoke(t234286, NM(85), SITE(152317), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_90718, NM(89), SITE(152318)), listed({listed({add(t0_90719, Value(3.2)), TX(2706), TX(14727)})}), listed({listed({add(t0_90719, Value(4.0)), TX(4120), Value((-8.0))})}), Value(function(w16661, "at", 1, {w_90718, t0_90719, Value(x_90717)}, 2))});
}
// about 148773
Value w17091(const Call& c) { Globals& G = *now_; (void)c;     Value who4_91711 = c[0]; Value when_91712 = c[1]; 
return ({ const Value t236923 = ({ const Value t236921 = G.LINES6_4634; ({ const Value t236922[] = {Value(function(w17092, "", 1, {who4_91711, when_91712}, 2))}; invoke(t236921, NM(4), SITE(154103), t236922, uint32_t(1)); }); }); ({ const Value t236924[] = {Value(function(w17093, "", 1, {}, 2))}; invoke(t236923, NM(41), SITE(154104), t236924, uint32_t(1)); }); });
}
// function 148925
Value w17133(const Call& c) { (void)c;   const double x_91817 = num(c.fn->held_()[0]); const Value r_91806 = c.fn->held_()[1]; const Value G14_91805 = c.fn->held_()[2]; const Value a2_91807 = c.fn->held_()[3]; const Value c2_91803 = c.fn->held_()[4];  Value p_91819 = c[0]; 
(void)({ const Value t237150 = p_91819; ({ const Value t237151[] = {Value(x_91817), Value(0.0), Value(function(w17134, "", 1, {}, 2))}; invoke(t237150, NM(546), SITE(154287), t237151, uint32_t(3)); }); });
(void)({ const Value t237152 = p_91819; ({ const Value t237153[] = {Value(x_91817), r_91806, Value(function(w17135, "", 1, {G14_91805, Value(x_91817), a2_91807, r_91806, c2_91803}, 2))}; invoke(t237152, NM(546), SITE(154288), t237153, uint32_t(3)); }); });
return undefined;
}
// function 149073
Value w17180(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91953 = c[0]; 
const Value t237537 = c2_91953; needObject(t237537); Value P14_91954 = get(t237537, NM(99), SITE(154589)); Value G14_91955 = get(t237537, NM(540), SITE(154590)); double d_91956 = (truthy(get(G14_91955, NM(660), SITE(154591))) ? (-1.0) : 1.0); double x_91957 = (truthy(get(G14_91955, NM(660), SITE(154595))) ? (num(get(G14_91955, NM(1805), SITE(154592))) - 0.55) : ({ double t237538 = (num(get(G14_91955, NM(646), SITE(154593))) - 0.15); Jmin(t237538, num(add(get(G14_91955, NM(1805), SITE(154594)), Value(0.62)))); })); Value w_91958 = ({ const Value t237539[] = {TX(2707), get(P14_91954, NM(562), SITE(154596))}; construct(G.Way2_4397, t237539, uint32_t(2)); });
(void)({ const Value t237542 = ({ const Value t237540 = w_91958; ({ const Value t237541[] = {Value(x_91957)}; invoke(t237540, NM(895), SITE(154597), t237541, uint32_t(1)); }); }); ({ const Value t237543[] = {Value((-d_91956))}; invoke(t237542, NM(117), SITE(154598), t237543, uint32_t(1)); }); });
Value t0_91959 = get(w_91958, NM(89), SITE(154599));
(void)({ const Value t237550 = ({ const Value t237548 = ({ const Value t237546 = ({ const Value t237544 = w_91958; ({ const Value t237545[] = {TX(4075), Value(4.0), made(SHAPE(97), {TX(4244), TX(3782)})}; invoke(t237544, NM(899), SITE(154600), t237545, uint32_t(3)); }); }); ({ const Value t237547[] = {TX(208), Value(1.6)}; invoke(t237546, NM(899), SITE(154601), t237547, uint32_t(2)); }); }); ({ const Value t237549[] = {get(P14_91954, NM(562), SITE(154602))}; invoke(t237548, NM(895), SITE(154603), t237549, uint32_t(1)); }); }); invoke(t237550, NM(85), SITE(154604), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91958, NM(89), SITE(154605)), listed({listed({add(t0_91959, Value(3.0)), TX(2707), TX(15067)})}), Value(array()), Value(function(w17181, "at", 1, {w_91958, Value(x_91957), Value(d_91956), G14_91955, t0_91959}, 2))});
}
// function 149162
Value w17207(const Call& c) { (void)c;      
return Value(1.0);
}
// gain 149299
Value w17235(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ double t237740 = ({ double t237739 = Jpow(num(get(self, NM(537), SITE(154766))), 1.5); (t237739 * num(get(self, NM(2188), SITE(154767)))); }); (t237740 * G.LEVEL7_4653); }));
}
// clock3 149479
Value w17253(const Call& c) { (void)c;      
return Value((num(({ const Value t238007 = global(NM(1006), SITE(155005)); invoke(t238007, NM(916), SITE(155006), nullptr, uint32_t(0)); })) / 1000.0));
}
// function 149609
Value w17261(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(global(NM(30), SITE(155038)), NM(928), SITE(155039)))) {
(void)({ const Value t238045 = self; invoke(t238045, NM(3701), SITE(155040), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 149677
Value w17279(const Call& c) { (void)c;      
return null;
}
// function 150192
Value w17349(const Call& c) { (void)c;     Value a2_92375 = c[0]; Value b_92376 = c[1]; 
return Value(({ double t239011 = ({ Value t239010 = ({ Value t239009 = get(a2_92375, NM(0), SITE(155996)); add(t239009, Value((num(get(a2_92375, NM(32), SITE(155997))) / 2.0))); }); (num(t239010) - num(get(b_92376, NM(0), SITE(155998)))); }); (t239011 - (num(get(b_92376, NM(32), SITE(155999))) / 2.0)); }));
}
// away 150945
Value w17493(const Call& c) { Globals& G = *now_; (void)c;     Value G14_92801 = c[0]; Value t_92802 = c[1]; 
return Value((truthy(({ const Value t240228[] = {G14_92801}; call(G.pushed2_4715, undefined, t240228, uint32_t(1)); })) ? ({ double t240227 = ((-0.95) * num(({ const Value t240226[] = {Value(Jmin(1.0, (num(t_92802) / 1.2)))}; call(G.ease20_4698, undefined, t240226, uint32_t(1)); }))); (t240227 * Jmax(0.0, (num(t_92802) - 0.3))); }) : ((-0.8) * Jpow(Jmax(0.0, num(t_92802)), 2.0))));
}
// function 151830
Value w17615(const Call& c) { (void)c;   const double g_93222 = num(c.fn->held_()[0]);  Value v_93223 = c[0]; 
return Value((num(v_93223) * g_93222));
}
// show 152318
Value w17687(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_93465 = c[0]; 
Value s2_93466 = get(self, NM(1102), SITE(158260));
if (equal(get(s2_93466, NM(906), SITE(158261)), p_93465)) {
return undefined;
}
(void)({ const Value t241939 = (less(get(s2_93466, NM(688), SITE(158264)), Value(0.5), 1) ? get(s2_93466, NM(906), SITE(158262)) : get(s2_93466, NM(502), SITE(158263))); set(s2_93466, NM(502), t241939, SITE(158265)); t241939; });
(void)({ const Value t241940 = get(self, NM(3742), SITE(158266)); set(s2_93466, NM(3743), t241940, SITE(158267)); t241940; });
(void)({ const Value t241941 = p_93465; set(s2_93466, NM(906), t241941, SITE(158268)); t241941; });
(void)({ const double t241942 = (truthy(get(self, NM(636), SITE(158269))) ? 1.0 : 0.0); set(s2_93466, NM(688), Value(t241942), SITE(158270)); t241942; });
(void)({ const Value t241943 = null; set(self, NM(3742), t241943, SITE(158271)); t241943; });
return undefined;
}
// function 153018
Value w17759(const Call& c) { (void)c;   const double w_93853 = num(c.fn->held_()[0]); const double h4_93854 = num(c.fn->held_()[1]); const Value col_93878 = c.fn->held_()[2]; const Value line8_93879 = c.fn->held_()[3]; const double rot_93855 = num(c.fn->held_()[4]);  Value p_93880 = c[0]; 
return ({ const Value t243069 = p_93880; ({ const Value t243070[] = {Value(0.0), Value(0.0), Value(function(w17760, "", 1, {Value(w_93853), Value(h4_93854), col_93878, line8_93879}, 2)), Value(rot_93855)}; invoke(t243069, NM(546), SITE(159282), t243070, uint32_t(4)); }); });
}
// function 153522
Value w17843(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W6_94140 = num(c.fn->held_()[0]); const double H5_94141 = num(c.fn->held_()[1]); const double r_94142 = num(c.fn->held_()[2]); const Value q2_94132 = c.fn->held_()[3]; const Value tip2_94139 = c.fn->held_()[4]; const Value arm3_94133 = c.fn->held_()[5];  Value p4_94147 = c[0]; 
return ({ const Value t243721 = p4_94147; ({ const Value t243722[] = {Value((-W6_94140)), Value(0.0), Value(function(w17844, "", 1, {Value(H5_94141), Value(W6_94140), Value(r_94142), q2_94132, tip2_94139, arm3_94133, self}, 2))}; invoke(t243721, NM(546), SITE(159752), t243722, uint32_t(3)); }); });
}
// function 153922
Value w17890(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value b_94370 = c.fn->held_()[0]; const Value lit6_94371 = c.fn->held_()[1];  Value p2_94372 = c[0]; 
if (!truthy(b_94370)) {
(void)({ const Value t244279 = p2_94372; ({ const Value t244280[] = {Value(0.0), Value(0.06), Value(0.5), Value(0.007)}; invoke(t244279, NM(82), SITE(160129), t244280, uint32_t(4)); }); });
}
(void)({ const Value t244281[] = {p2_94372, Value(0.215), made(SHAPE(248), {Value(toStr(get(get(self, NM(285), SITE(160130)), NM(2848), SITE(160131))))})}; call(G.trophy_4730, undefined, t244281, uint32_t(3)); });
if (less(lit6_94371, Value(0.02), 1)) {
(void)({ const Value t244282 = p2_94372; ({ const Value t244283[] = {Value((-0.02)), Value(0.14), Value(0.035), listed({Value(255.0), Value(250.0), Value(226.0)}), Value((0.5 * num(lit6_94371)))}; invoke(t244282, NM(78), SITE(160132), t244283, uint32_t(5)); }); });
}
return undefined;
}
// block5 154013
Value w17906(const Call& c) { Globals& G = *now_; (void)c;     Value p_94458 = c[0]; Value a2_94459 = c[1]; Value w_94460 = c[2]; Value h4_94461 = c[3]; Value c2_94462 = c[4]; Value t244384 = c[5]; if (t244384.undef()) t244384 = TX(505); Value line8_94463 = t244384; Value t244385 = c[6]; if (t244385.undef()) t244385 = Value(0.2); Value bh_94464 = t244385; Value t244386 = c[7]; if (t244386.undef()) t244386 = Value(0.42); Value bw_94465 = t244386; 
(void)({ const Value t244387 = p_94458; ({ const Value t244388[] = {a2_94459, Value(0.0), w_94460, h4_94461, c2_94462, Value(0.0)}; invoke(t244387, NM(313), SITE(160170), t244388, uint32_t(6)); }); });
{ double r_94466 = 0.0;
for (; less(Value((r_94466 * num(bh_94464))), h4_94461, 0); (r_94466 = (r_94466 + 1.0))) {
{
(void)({ const Value t244390 = p_94458; ({ const Value t244391[] = {listed({listed({a2_94459, Value((r_94466 * num(bh_94464)))}), listed({add(a2_94459, w_94460), Value((r_94466 * num(bh_94464)))})}), line8_94463, Value(0.008)}; invoke(t244390, NM(330), SITE(160171), t244391, uint32_t(3)); }); });
{ double q2_94467 = 0.0;
for (; less(Value((q2_94467 * num(bw_94465))), w_94460, 0); (q2_94467 = (q2_94467 + 1.0))) {
{
Value x_94468 = ({ Value t244393 = add(a2_94459, Value((q2_94467 * num(bw_94465)))); add(t244393, Value((truthy(double(i32(r_94466) & i32(1.0))) ? (num(bw_94465) / 2.0) : 0.0))); });
if (less(x_94468, add(a2_94459, w_94460), 0)) {
(void)({ const Value t244394 = p_94458; ({ const Value t244395[] = {listed({listed({x_94468, Value((r_94466 * num(bh_94464)))}), listed({x_94468, Value(Jmin(num(h4_94461), num(add(Value((r_94466 * num(bh_94464))), bh_94464))))})}), line8_94463, Value(0.008)}; invoke(t244394, NM(330), SITE(160172), t244395, uint32_t(3)); }); });
}
if (less(({ const Value t244396[] = {Value(r_94466), Value(q2_94467), Value(7.0)}; call(G.hash_28, undefined, t244396, uint32_t(3)); }), Value(0.3), 0)) {
(void)({ const Value t244397 = p_94458; ({ const Value t244398[] = {x_94468, Value((r_94466 * num(bh_94464))), Value(Jmin(num(bw_94465), (num(add(a2_94459, w_94460)) - num(x_94468)))), Value(Jmin(num(bh_94464), (num(h4_94461) - (r_94466 * num(bh_94464))))), (less(({ const Value t244399[] = {Value(r_94466), Value(q2_94467), Value(8.0)}; call(G.hash_28, undefined, t244399, uint32_t(3)); }), Value(0.5), 0) ? TX(15627) : TX(3726)), Value(0.0)}; invoke(t244397, NM(313), SITE(160173), t244398, uint32_t(6)); }); });
}
}
} }
}
} }
return undefined;
}
// board8 154098
Value w17916(const Call& c) { Globals& G = *now_; (void)c;     Value p_94513 = c[0]; Value w_94514 = c[1]; Value h4_94515 = c[2]; Value t244543 = c[3]; if (t244543.undef()) t244543 = Value(0.0); Value y_94516 = t244543; 
(void)({ const Value t244544 = p_94513; ({ const Value t244545[] = {Value((-0.05)), Value((num(y_94516) - 0.05)), add(w_94514, Value(0.1)), add(h4_94515, Value(0.1)), TX(15666), Value(0.0)}; invoke(t244544, NM(313), SITE(160228), t244545, uint32_t(6)); }); });
{ double i_94517 = 0.0;
for (; ({ double t244547 = (i_94517 * 0.19); less(Value(t244547), add(h4_94515, Value(0.1)), 0); }); (i_94517 = (i_94517 + 1.0))) {
{
(void)({ const Value t244548 = p_94513; ({ const Value t244549[] = {listed({listed({Value(0.0), add(y_94516, Value((i_94517 * 0.19)))}), listed({w_94514, add(y_94516, Value((i_94517 * 0.19)))})}), TX(15667), Value(0.004)}; invoke(t244548, NM(330), SITE(160229), t244549, uint32_t(3)); }); });
{ double n3_94518 = 0.0;
for (; (n3_94518 < 9.0); (n3_94518 = (n3_94518 + 1.0))) {
{
double a2_94519 = (num(({ const Value t244551[] = {Value(i_94517), Value(n3_94518)}; call(G.hash_28, undefined, t244551, uint32_t(2)); })) * num(w_94514)); Value b_94520 = ({ Value t244553 = add(add(y_94516, Value((i_94517 * 0.19))), Value(0.02)); add(t244553, Value((0.15 * num(({ const Value t244552[] = {Value(i_94517), Value(n3_94518), Value(2.0)}; call(G.hash_28, undefined, t244552, uint32_t(3)); }))))); });
(void)({ const Value t244554 = p_94513; ({ const Value t244555[] = {listed({listed({Value(a2_94519), b_94520}), listed({Value(((a2_94519 + 0.1) + (0.2 * num(({ const Value t244556[] = {Value(i_94517), Value(n3_94518), Value(3.0)}; call(G.hash_28, undefined, t244556, uint32_t(3)); }))))), add(b_94520, Value(0.004))})}), TX(15668), Value(0.0025)}; invoke(t244554, NM(330), SITE(160230), t244555, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// over 154216
Value w17928(const Call& c) { Globals& G = *now_; (void)c;   const double V3_94556 = num(c.fn->held_()[0]);  Value p_94577 = c[0]; Value t_94578 = c[1]; 
double g_94579 = (0.35 + (0.65 * num(({ const Value t244732[] = {Value((0.5 + (0.5 * num(({ const Value t244733[] = {Value(((num(t_94578) * 6.2) - 1.2))}; call(G.sin9_4883, undefined, t244733, uint32_t(1)); }))))), Value(1.0), ({ const Value t244734[] = {t_94578, Value(8.0), Value(8.55)}; call(G.st3_4835, undefined, t244734, uint32_t(3)); })}; call(G.mix37_4880, undefined, t244732, uint32_t(3)); }))));
(void)({ const Value t244735 = p_94577; ({ const Value t244736[] = {Value((V3_94556 + 0.03)), Value(1.21), Value(0.055), glue({TX(15701), Value(g_94579), TX(43)}), Value(0.0)}; invoke(t244735, NM(133), SITE(160311), t244736, uint32_t(5)); }); });
(void)({ const Value t244737 = p_94577; ({ const Value t244738[] = {Value((V3_94556 + 0.03)), Value(1.21), Value(0.75), listed({Value(255.0), Value(168.0), Value(60.0)}), Value((0.5 * g_94579))}; invoke(t244737, NM(78), SITE(160312), t244738, uint32_t(5)); }); });
(void)({ const Value t244739 = p_94577; ({ const Value t244740[] = {Value(V3_94556), Value(0.74), Value(0.07), Value(0.36), TX(15702), Value(0.0)}; invoke(t244739, NM(313), SITE(160313), t244740, uint32_t(6)); }); });
(void)({ const Value t244741 = p_94577; ({ const Value t244742[] = {Value(V3_94556), Value(0.92), Value(0.7), listed({Value(255.0), Value(60.0), Value(40.0)}), Value(0.4)}; invoke(t244741, NM(78), SITE(160314), t244742, uint32_t(5)); }); });
for (Walk t244743(listed({listed({Value(1.6), Value(1.0)}), listed({Value(5.9), Value((-1.0))})})); t244743.next();) { const Value t244744 = listOf(t244743.now()); Value a2_94580 = element(t244744, 0.0); Value b_94581 = element(t244744, 1.0);
{
double u_94582 = ((num(t_94578) - num(a2_94580)) / 1.5);
if (((u_94582 > 0.0) && (u_94582 < 1.0))) {
{
Value x_94583 = (less(b_94581, Value(0.0), 1) ? ({ const Value t244745[] = {Value((-3.0)), Value(14.0), Value(u_94582)}; call(G.mix37_4880, undefined, t244745, uint32_t(3)); }) : ({ const Value t244746[] = {Value(14.0), Value((-3.0)), Value(u_94582)}; call(G.mix37_4880, undefined, t244746, uint32_t(3)); }));
double z_94584 = (1.0 - num(({ const Value t244747[] = {Value((((num(add(x_94583, Value((num(b_94581) * 2.2)))) - V3_94556) + 0.7) / 0.6))}; call(G.clamp49_4879, undefined, t244747, uint32_t(1)); })));
(void)({ const Value t244748 = p_94577; ({ const Value t244749[] = {add(x_94583, Value((num(b_94581) * 2.4))), Value(0.85), Value(2.6), listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.3 * z_94584)), Value(1.0)}; invoke(t244748, NM(78), SITE(160315), t244749, uint32_t(6)); }); });
(void)({ const Value t244750 = p_94577; ({ const Value t244751[] = {add(x_94583, Value((num(b_94581) * 1.9))), Value(0.85), Value(0.5), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.6 * z_94584))}; invoke(t244750, NM(78), SITE(160316), t244751, uint32_t(5)); }); });
}
}
}
}
return undefined;
}
// phood 154596
Value w17990(const Call& c) { Globals& G = *now_; (void)c;     Value q2_94731 = c[0]; 
return made(SHAPE(2503), {Value(10.6), Value(8.2), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER3_4903, listed({listed({Value(0.3), TX(1155), Value((-9.0)), Value(0.5)}), listed({Value(3.0), TX(1155), Value((-10.0)), Value(0.5)}), listed({Value(4.6), TX(1143), Value((-12.0)), Value(0.6)}), listed({Value(6.4), TX(720), Value((-13.0)), Value(0.6)})}), Value(function(w17991, "back", 3, {}, 2)), Value(function(w17992, "live", 2, {}, 2))});
}
// function 155030
Value w18067(const Call& c) { Globals& G = *now_; (void)c;   const Value t_94914 = c.fn->held_()[0];  Value p2_94923 = c[0]; 
(void)({ const Value t245721 = p2_94923; ({ const Value t245722[] = {Value((-0.09)), Value(0.018), Value(0.18), Value(0.075), TX(2505), G.INK21_4878, Value(0.012)}; invoke(t245721, NM(313), SITE(160681), t245722, uint32_t(7)); }); });
(void)({ const Value t245723 = p2_94923; ({ const Value t245724[] = {Value((less(t_94914, Value(4.7), 0) ? (-0.085) : 0.035)), Value(0.05), Value(0.05), Value(0.032), TX(14754), Value(0.0)}; invoke(t245723, NM(313), SITE(160682), t245724, uint32_t(6)); }); });
for (Walk t245725(listed({Value((-0.055)), Value(0.055)})); t245725.next();) { Value a2_94924 = t245725.now();
(void)({ const Value t245726 = p2_94923; ({ const Value t245727[] = {a2_94924, Value(0.018), Value(0.018), TX(2477)}; invoke(t245726, NM(133), SITE(160683), t245727, uint32_t(4)); }); });
}
return undefined;
}
// over 155127
Value w18082(const Call& c) { (void)c;     Value p_94963 = c[0]; 
(void)({ const Value t245844 = p_94963; ({ const Value t245845[] = {listed({listed({Value(3.3), Value(3.0)}), listed({Value(3.3), Value(2.02)})}), TX(2477), Value(0.015)}; invoke(t245844, NM(330), SITE(160726), t245845, uint32_t(3)); }); });
(void)({ const Value t245846 = p_94963; ({ const Value t245847[] = {Value(3.3), Value(1.93), Value(0.7), listed({Value(255.0), Value(226.0), Value(160.0)}), Value(0.6)}; invoke(t245846, NM(78), SITE(160727), t245847, uint32_t(5)); }); });
(void)({ const Value t245848 = p_94963; ({ const Value t245849[] = {Value(3.3), Value(1.94), Value(0.055), TX(15851), Value(0.0)}; invoke(t245848, NM(133), SITE(160728), t245849, uint32_t(5)); }); });
return undefined;
}
// function 155302
Value w18117(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_95056 = c[0]; 
Value a2_95057 = ({ const Value t246081 = self; invoke(t246081, NM(976), SITE(160916), nullptr, uint32_t(0)); });
if (truthy(a2_95057)) {
(void)({ const Value t246082 = self; ({ const Value t246083[] = {p2_95056, a2_95057}; invoke(t246082, NM(347), SITE(160917), t246083, uint32_t(2)); }); });
}
return undefined;
}
// function 155755
Value w18193(const Call& c) { (void)c;     Value o_95187 = c[0]; const Value t246742 = listOf(c[1]); Value k_95188 = element(t246742, 0.0); Value v_95189 = element(t246742, 1.0); 
return ({ ({ const Value t246744 = add(({ const Value t246743 = element(o_95187, k_95188); truthy(t246743) ? t246743 : Value(0.0); }), v_95189); put(o_95187, k_95188, t246744); t246744; }); (o_95187); });
}
// function 155835
Value w18233(const Call& c) { (void)c;     Value g_95273 = c[0]; 
return Value(!truthy(get(g_95273, NM(1921), SITE(161969))));
}
// function 155909
Value w18266(const Call& c) { Globals& G = *now_; (void)c;     Value x_95356 = c[0]; 
return glue({TX(16088), (truthy(get(x_95356, NM(1940), SITE(162127))) ? TX(16089) : TX(26)), TX(4409), ({ const Value t247232[] = {get(x_95356, NM(89), SITE(162128))}; call(G.h3_4923, undefined, t247232, uint32_t(1)); }), TX(4446)});
}
// plain 155938
Value w18288(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95393 = c[0]; 
Value s2_95394 = get(self, NM(283), SITE(162238)); Value out7_95395 = listed({({ const Value t247325 = self; invoke(t247325, NM(1941), SITE(162239), nullptr, uint32_t(0)); })}); Value main_95396 = ({ const Value t247328 = ({ const Value t247326 = get(v_95393, NM(1847), SITE(162240)); ({ const Value t247327[] = {Value(function(w18289, "", 1, {}, 2))}; invoke(t247326, NM(588), SITE(162241), t247327, uint32_t(1)); }); }); ({ const Value t247329[] = {Value(function(w18290, "", 1, {}, 2))}; invoke(t247328, NM(469), SITE(162242), t247329, uint32_t(1)); }); });
Value shop2_95397 = ({ const Value t247334 = ({ const Value t247330 = G.ShopView_4694; ({ const Value t247331[] = {v_95393}; invoke(t247330, NM(3772), SITE(162243), t247331, uint32_t(1)); }); }); !truthy(t247334) ? t247334 : ({ const Value t247332 = get(self, NM(474), SITE(162244)); ({ const Value t247333[] = {s2_95394, element(get(self, NM(6), SITE(162245)), 1.0), get(get(get(self, NM(474), SITE(162246)), NM(259), SITE(162247)), NM(1746), SITE(162248))}; invoke(t247332, NM(563), SITE(162249), t247333, uint32_t(3)); }); }); });
if (truthy(shop2_95397)) {
(void)({ const Value t247335 = out7_95395; ({ const Value t247336[] = {({ const Value t247337 = get(self, NM(474), SITE(162250)); invoke(t247337, NM(1531), SITE(162251), nullptr, uint32_t(0)); })}; invoke(t247335, NM(5), SITE(162252), t247336, uint32_t(1)); }); });
} else {
if (!looseEqual(get(v_95393, NM(302), SITE(162253)), null)) {
(void)({ const Value t247338 = out7_95395; ({ const Value t247339[] = {glue({TX(16123), ({ const Value t247340[] = {v_95393}; call(G.pic_4916, undefined, t247340, uint32_t(1)); }), TX(4392)})}; invoke(t247338, NM(5), SITE(162254), t247339, uint32_t(1)); }); });
}
}
if (equal(get(v_95393, NM(1845), SITE(162255)), TX(2793))) {
(void)({ const Value t247341 = out7_95395; ({ const Value t247342[] = {({ const Value t247343 = self; ({ const Value t247344[] = {glue({TX(16124), get(s2_95394, NM(861), SITE(162256)), TX(335), ({ Value t247346; t247346 = ({ const Value t247347 = get(s2_95394, NM(1851), SITE(162257)); if (t247347.none()) goto L247345; get(t247347, NM(37), SITE(162258)); }); L247345: t247346; })}), Value(array())}; invoke(t247343, NM(845), SITE(162259), t247344, uint32_t(2)); }); })}; invoke(t247341, NM(5), SITE(162260), t247342, uint32_t(1)); }); });
}
if (truthy(({ const Value t247348 = get(v_95393, NM(60), SITE(162261)); !truthy(t247348) ? t247348 : Value(!equal(get(v_95393, NM(1845), SITE(162262)), TX(2607))); }))) {
(void)({ const Value t247349 = out7_95395; ({ const Value t247350[] = {glue({TX(15999), ({ const Value t247351[] = {get(v_95393, NM(60), SITE(162263))}; call(G.h3_4923, undefined, t247351, uint32_t(1)); }), TX(4446)})}; invoke(t247349, NM(5), SITE(162264), t247350, uint32_t(1)); }); });
}
if (truthy(({ const Value t247352 = get(v_95393, NM(1863), SITE(162265)); !truthy(t247352) ? t247352 : Value(equal(get(v_95393, NM(1845), SITE(162266)), TX(2607))); }))) {
(void)({ const Value t247353 = out7_95395; ({ const Value t247354[] = {({ const Value t247355 = self; ({ const Value t247356[] = {get(v_95393, NM(1863), SITE(162267))}; invoke(t247355, NM(1863), SITE(162268), t247356, uint32_t(1)); }); })}; invoke(t247353, NM(5), SITE(162269), t247354, uint32_t(1)); }); });
}
if (truthy(({ const Value t247360 = ({ Value t247358; t247358 = ({ const Value t247359 = get(v_95393, NM(1846), SITE(162270)); if (t247359.none()) goto L247357; lengthOf(t247359, SITE(162271)); }); L247357: t247358; }); !truthy(t247360) ? t247360 : Value(!truthy(get(v_95393, NM(3626), SITE(162272)))); }))) {
(void)({ const Value t247361 = out7_95395; ({ const Value t247362[] = {({ const Value t247363 = self; ({ const Value t247364[] = {({ const Value t247365 = get(v_95393, NM(1846), SITE(162273)); ({ const Value t247366[] = {Value(function(w18291, "", 1, {}, 2))}; invoke(t247365, NM(4), SITE(162274), t247366, uint32_t(1)); }); })}; invoke(t247363, NM(1846), SITE(162275), t247364, uint32_t(1)); }); })}; invoke(t247361, NM(5), SITE(162276), t247362, uint32_t(1)); }); });
}
if (truthy(({ const Value t247367 = get(v_95393, NM(1855), SITE(162277)); !truthy(t247367) ? t247367 : Value(!looseEqual(get(v_95393, NM(1856), SITE(162278)), null)); }))) {
(void)({ const Value t247368 = out7_95395; ({ const Value t247369[] = {(({ Value t247374 = get(self, NM(84), SITE(162284)); equal(t247374, get(v_95393, NM(1856), SITE(162285))); }) ? glue({TX(16125), ({ const Value t247370 = global(NM(2312), SITE(162279)); ({ const Value t247371[] = {get(self, NM(6), SITE(162280))}; invoke(t247370, NM(2313), SITE(162281), t247371, uint32_t(1)); }); }), TX(16126)}) : glue({TX(16127), get(v_95393, NM(1856), SITE(162282)), TX(16128), ({ const Value t247372[] = {({ const Value t247373 = get(v_95393, NM(1857), SITE(162283)); truthy(t247373) ? t247373 : TX(26); })}; call(G.h3_4923, undefined, t247372, uint32_t(1)); }), TX(16129)}))}; invoke(t247368, NM(5), SITE(162286), t247369, uint32_t(1)); }); });
}
if ((!looseEqual(get(v_95393, NM(1856), SITE(162287)), null) && !equal(({ Value t247376; t247376 = ({ const Value t247377 = get(self, NM(3282), SITE(162288)); const Value t247378 = get(t247377, NM(2230), SITE(162289)); if (t247378.none()) goto L247375; call(t247378, t247377, nullptr, uint32_t(0)); }); L247375: t247376; }), Value(0.0)))) {
(void)({ const Value t247379 = out7_95395; ({ const Value t247380[] = {TX(16130)}; invoke(t247379, NM(5), SITE(162290), t247380, uint32_t(1)); }); });
}
(void)({ const Value t247381 = get(v_95393, NM(1847), SITE(162291)); ({ const Value t247382[] = {Value(function(w18292, "", 2, {out7_95395, main_95396, v_95393, self}, 2))}; invoke(t247381, NM(12), SITE(162292), t247382, uint32_t(1)); }); });
if (truthy(({ const bool t247383 = equal(get(v_95393, NM(1845), SITE(162293)), TX(2607)); !t247383 ? Value(t247383) : lengthOf(get(v_95393, NM(1791), SITE(162294)), SITE(162295)); }))) {
(void)({ const Value t247384 = out7_95395; ({ const Value t247385[] = {glue({TX(16131), ({ const Value t247386 = self; ({ const Value t247387[] = {get(v_95393, NM(1791), SITE(162296))}; invoke(t247386, NM(2298), SITE(162297), t247387, uint32_t(1)); }); })})}; invoke(t247384, NM(5), SITE(162298), t247385, uint32_t(1)); }); });
}
if (equal(get(v_95393, NM(1845), SITE(162299)), TX(2793))) {
(void)({ const Value t247388 = out7_95395; ({ const Value t247389[] = {glue({TX(16132), (equal(get(self, NM(423), SITE(162300)), TX(4525)) ? TX(15948) : TX(26)), TX(16133), (equal(get(self, NM(423), SITE(162301)), TX(4525)) ? TX(15951) : TX(16134)), TX(16135)})}; invoke(t247388, NM(5), SITE(162302), t247389, uint32_t(1)); }); });
}
return made(SHAPE(2552), {get(v_95393, NM(1829), SITE(162303)), get(v_95393, NM(1640), SITE(162304)), get(v_95393, NM(1309), SITE(162305)), ({ const Value t247390 = get(v_95393, NM(107), SITE(162306)); truthy(t247390) ? t247390 : listed({TX(2713)}); }), ({ const Value t247391 = out7_95395; ({ const Value t247392[] = {TX(26)}; invoke(t247391, NM(42), SITE(162307), t247392, uint32_t(1)); }); }), shop2_95397, (truthy(main_95396) ? ({ const Value t247393 = self; ({ const Value t247394[] = {main_95396, get(main_95396, NM(592), SITE(162308))}; invoke(t247393, NM(1852), SITE(162309), t247394, uint32_t(2)); }); }) : TX(26))});
}
// upUp 156714
Value w18356(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.pro_5003, undefined, nullptr, uint32_t(0)))) {
{
(void)({ const Value t247896 = G.host3_4939; ({ const Value t247897[] = {TX(4526), made(SHAPE(59), {Value(1.0)})}; invoke(t247896, NM(2174), SITE(162766), t247897, uint32_t(2)); }); });
(void)({ const double t247898 = 0.0; set(G.S36_4958, NM(1808), Value(t247898), SITE(162767)); t247898; });
(void)call(G.pedals_4992, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 156765
Value w18368(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t247932[] = {Value(false)}; call(G.horn2_5020, undefined, t247932, uint32_t(1)); });
}
// function 157447
Value w18541(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sureD_5115 = Value(0.0));
if (equal(G.sheet8_5081, TX(4126))) {
(void)f5406(G.sheet8_5081, Value(true));
}
return undefined;
}
// tour 157769
Value w18576(const Call& c) { Globals& G = *now_; (void)c;      
return G.tour_5121;
}
// function 157915
Value w18622(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249137 = G.tour_5121; ({ const Value t249138[] = {Value(1.0)}; invoke(t249137, NM(2605), SITE(163913), t249138, uint32_t(1)); }); });
}
// function 157960
Value w18651(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t249162 = !equal(get(G.S36_4958, NM(997), SITE(163931)), TX(15)); !t249162 ? Value(t249162) : call(G.togDemo_5071, undefined, nullptr, uint32_t(0)); });
}
void endOf23() {}
extern const Place PLACES23[] = {{(const void*)w30, "form.js:50 function"},
{(const void*)f61, "figure.js:186 thing"},
{(const void*)w90, "figure.js:195 rake"},
{(const void*)w132, "figure.js:198 harp"},
{(const void*)w212, "leafwork.js:17 function"},
{(const void*)w317, "germanydom.js:26 function"},
{(const void*)f372, "germanyland.js:132 shopfront"},
{(const void*)f387, "road.js:63 down5"},
{(const void*)w408, "road.js:125 function"},
{(const void*)f447, "road.js:24 kind3"},
{(const void*)f497, "road.js:182 regionOf"}, {(const void*)w497, "road.js:182 regionOf"},
{(const void*)f616, "fauna.js:185 locks2"},
{(const void*)f734, "roadstop.js:14 shopBack"}, {(const void*)w734, "roadstop.js:14 shopBack"},
{(const void*)f813, "restplace.js:56 tree"},
{(const void*)g1034, "stationwild.js:12 function"}, {(const void*)w1034, "stationwild.js:12 function"},
{(const void*)w1122, "stationwild.js:54 function"},
{(const void*)g1123, "stationwild.js:54 function"}, {(const void*)w1123, "stationwild.js:54 function"},
{(const void*)g1140, "stationwild.js:57 function"}, {(const void*)w1140, "stationwild.js:57 function"},
{(const void*)g1319, "stationplays.js:39 oil"}, {(const void*)w1319, "stationplays.js:39 oil"},
{(const void*)f1504, "carart.js:1176 bow"},
{(const void*)w1646, "roadcut.js:30 function"},
{(const void*)w1683, "roadpaint.js:18 function"},
{(const void*)f1818, "clouds.js:257 deep4"},
{(const void*)f1908, "roadview.js:316 p"},
{(const void*)f1979, "roadview.js:422 red"}, {(const void*)w1979, "roadview.js:422 red"},
{(const void*)f2021, "roadview.js:553 banks"},
{(const void*)f2030, "roadview.js:560 guards"},
{(const void*)w2089, "roadview.js:644 function"},
{(const void*)f2137, "roadview.js:174 keep4"}, {(const void*)w2137, "roadview.js:174 keep4"},
{(const void*)f2168, "roadview.js:265 shoreFrom"},
{(const void*)w2268, "gallery.js:21 function"},
{(const void*)f2279, "mend.js:19 way2"},
{(const void*)f2303, "asiaview.js:83 h4"},
{(const void*)w2308, "asiaview.js:86 function"},
{(const void*)f2340, "asiaview.js:137 seen2"},
{(const void*)w2346, "asiaview.js:147 function"},
{(const void*)w2369, "asiaview.js:379 function"},
{(const void*)w2472, "japantokyo.js:137 function"},
{(const void*)w2499, "japantokyo.js:174 function"},
{(const void*)w2501, "japantokyo.js:175 function"},
{(const void*)w2504, "japantokyo.js:175 function"},
{(const void*)f2555, "moonlock.js:58 down5"},
{(const void*)w2580, "moontown.js:142 kiosk"},
{(const void*)w2693, "mooncity.js:143 function"},
{(const void*)f2797, "moonsky.js:26 cometAt"},
{(const void*)w2874, "dreamview.js:169 function"},
{(const void*)w2920, "moonlockview.js:121 paint"},
{(const void*)w3003, "form3.js:112 function"},
{(const void*)w3045, "form3.js:157 function"},
{(const void*)f3060, "houses.js:13 clusters"},
{(const void*)f3162, "meet.js:80 V3"},
{(const void*)f3202, "alpsland.js:64 fronts5"}, {(const void*)w3202, "alpsland.js:64 fronts5"},
{(const void*)w3244, "nevadaview.js:123 function"},
{(const void*)f3269, "nevadaview.js:317 shop2"},
{(const void*)w3332, "nevadaland.js:142 function"},
{(const void*)f3388, "nevadacity.js:153 on13"},
{(const void*)w3413, "africahouses.js:26 function"},
{(const void*)w3459, "africaview.js:110 function"},
{(const void*)f3524, "asiaplaces.js:58 kind3"},
{(const void*)w3532, "asiaplaces.js:72 function"},
{(const void*)f3534, "asiaplaces.js:77 over12"}, {(const void*)w3534, "asiaplaces.js:77 over12"},
{(const void*)w3565, "asiaplaces.js:139 function"},
{(const void*)w3597, "africaplaces.js:95 function"},
{(const void*)w3607, "africaplaces.js:109 function"},
{(const void*)w3651, "floridaview.js:304 function"},
{(const void*)w3708, "floridaplaces.js:118 function"},
{(const void*)f3930, "solid.js:49 paint4"},
{(const void*)w3970, "solid.js:70 f3"},
{(const void*)f4091, "traffic.js:438 stripes2"},
{(const void*)w4175, "crash.js:129 function"},
{(const void*)f4177, "crash.js:131 face4"},
{(const void*)w4276, "builder.js:111 function"},
{(const void*)f4352, "builder.js:93 late"}, {(const void*)w4352, "builder.js:93 late"},
{(const void*)f4368, "career.js:71 useCars"},
{(const void*)w4448, "career.js:428 function"},
{(const void*)f4453, "career.js:466 situation"},
{(const void*)w4478, "career.js:636 function"},
{(const void*)f4616, "shoprudy.js:9 plan3"}, {(const void*)w4616, "shoprudy.js:9 plan3"},
{(const void*)w4625, "shoprudy.js:31 function"},
{(const void*)w4629, "shoprudy.js:31 function"},
{(const void*)f4662, "shoprudy.js:48 bury"},
{(const void*)w4671, "shoprudy.js:53 function"},
{(const void*)w4728, "shopunder.js:47 function"},
{(const void*)w4732, "shopunder.js:49 function"},
{(const void*)f4811, "shopdrive.js:17 plan6"}, {(const void*)w4811, "shopdrive.js:17 plan6"},
{(const void*)w4949, "shopshed.js:123 function"},
{(const void*)w5005, "shopshed.js:201 function"},
{(const void*)w5238, "shoplines.js:39 function"},
{(const void*)f5241, "shoplife.js:71 visit2"},
{(const void*)f5323, "shopbig.js:39 clock4"},
{(const void*)w5531, "roadshape.js:84 tracksOf"},
{(const void*)w5603, "draw.js:81 at"},
{(const void*)w5826, "dials2.js:344 function"},
{(const void*)w5873, "swaps.js:370 function"},
{(const void*)w5901, "dials.js:69 function"},
{(const void*)w5906, "dials.js:73 wood"},
{(const void*)w5921, "dials.js:108 point"},
{(const void*)w5934, "dials.js:132 live"},
{(const void*)w6012, "dials.js:323 function"},
{(const void*)w6056, "dials.js:374 T"},
{(const void*)w6120, "flow.js:21 to"},
{(const void*)w6157, "figure.js:10 stand"},
{(const void*)w6220, "figure.js:74 cuffed"},
{(const void*)w6285, "lineup.js:5 mix4"},
{(const void*)w6331, "many.js:26 once"},
{(const void*)w6346, "germanykit.js:68 mirrorPx"},
{(const void*)w6358, "water.js:57 function"},
{(const void*)w6366, "water.js:72 ground"},
{(const void*)w6372, "waterface.js:6 roughOf"},
{(const void*)w6374, "germanyview.js:5 near"},
{(const void*)w6395, "germanyview.js:71 frisian"},
{(const void*)w6506, "germanydom.js:80 shopstreet"},
{(const void*)w6628, "germanysights.js:6 cooling"},
{(const void*)w6638, "germanysights.js:24 gasometer"},
{(const void*)w6688, "germanysights.js:123 spa"},
{(const void*)w6693, "germanysights.js:133 logistics"},
{(const void*)w6849, "germanylittles.js:59 signpost"},
{(const void*)w6999, "roadfast.js:13 wait"},
{(const void*)w7033, "roadfast.js:77 function"},
{(const void*)w7172, "traffic.js:48 night"},
{(const void*)w7221, "wildkin.js:6 P5"},
{(const void*)w7335, "stationroom.js:22 function"},
{(const void*)w7386, "roadstop.js:111 step"},
{(const void*)w7402, "roadstop.js:128 beside4"},
{(const void*)w7407, "roadstop.js:134 function"},
{(const void*)w7463, "stationlocal.js:34 picnic"},
{(const void*)w7669, "stationlife.js:113 follow"},
{(const void*)w7674, "stationlife.js:124 function"},
{(const void*)w7734, "stationlife.js:194 function"},
{(const void*)w7774, "stationlife.js:241 function"},
{(const void*)w7811, "stationlife.js:256 ladder"},
{(const void*)w7852, "roadsky.js:71 hang"},
{(const void*)w7890, "roadherd.js:58 word"},
{(const void*)w7892, "roadherd.js:63 function"},
{(const void*)f8051, "roadage.js:72 put5"},
{(const void*)f8071, "roadage.js:90 far6"}, {(const void*)w8071, "roadage.js:90 far6"},
{(const void*)w8179, "cloudpaint.js:167 as"},
{(const void*)w8208, "clouds.js:113 DOM8"},
{(const void*)w8215, "clouds.js:129 get"},
{(const void*)w8281, "wild.js:52 umbrella"},
{(const void*)w8301, "wild.js:80 draw"},
{(const void*)w8304, "wild.js:83 at11"},
{(const void*)w8425, "light.js:29 function"},
{(const void*)w8460, "stills.js:23 old"},
{(const void*)w8500, "roadview.js:108 scrub"},
{(const void*)w8680, "asiaview.js:17 text"},
{(const void*)w8801, "asiaview.js:336 ricedry"},
{(const void*)w8968, "japantokyo.js:155 function"},
{(const void*)w8988, "close.js:5 mixc2"},
{(const void*)w9035, "moonlock.js:37 reach2"},
{(const void*)w9053, "moonplace.js:39 lampOf"},
{(const void*)w9444, "moonlockview.js:16 base2"},
{(const void*)w9707, "moon.js:162 function"},
{(const void*)w9791, "form3.js:95 dark2"},
{(const void*)w9798, "houses.js:6 recolour"},
{(const void*)w9808, "meet.js:1 barrier"},
{(const void*)w9822, "loose.js:5 bi"},
{(const void*)w9843, "meet.js:78 canopy2"},
{(const void*)w9872, "scene.js:50 f3"},
{(const void*)f9899, "scene.js:80 cut3"},
{(const void*)w9903, "scene.js:82 function"},
{(const void*)w9910, "scene.js:84 function"},
{(const void*)w9931, "scene.js:100 structures"},
{(const void*)w9955, "scene.js:125 C3"},
{(const void*)w10016, "scene.js:203 terrace"},
{(const void*)f10130, "alpssights.js:10 at11"},
{(const void*)w10162, "alpssights.js:59 function"},
{(const void*)w10315, "alpsregions.js:41 function"},
{(const void*)w10330, "alpslittles.js:17 lemonstand"},
{(const void*)w10362, "alpslittles.js:68 function"},
{(const void*)w10363, "alpslittles.js:70 bikers"},
{(const void*)w10381, "alps.js:23 rock"},
{(const void*)w10413, "nevadaview.js:20 neonText2"},
{(const void*)f10465, "nevadaview.js:198 q2"},
{(const void*)w10516, "nevadaview.js:270 function"},
{(const void*)w10533, "nevadaview.js:286 patrol"},
{(const void*)w10565, "nevadaland.js:8 range2"},
{(const void*)w10574, "nevadaland.js:23 has4"},
{(const void*)w10580, "nevadaland.js:26 blob2"},
{(const void*)w10725, "nevadasights.js:55 balanced"},
{(const void*)w10782, "nevadasights.js:127 radarhill"},
{(const void*)w11036, "nevadacity.js:144 function"},
{(const void*)w11058, "nevada.js:92 function"},
{(const void*)f11091, "africaplants.js:29 h4"},
{(const void*)w11157, "africalittles.js:36 r"},
{(const void*)w11317, "africaview.js:73 quivers"},
{(const void*)w11396, "africamarket.js:27 kiosk"},
{(const void*)w11441, "asiaplaces.js:9 region"},
{(const void*)w11599, "africaplaces.js:142 boma"},
{(const void*)w11712, "africa.js:77 dry"},
{(const void*)w11811, "asiabazaar.js:80 regions7"},
{(const void*)w11837, "asia.js:41 species"},
{(const void*)w11886, "floridaview.js:31 sabal"},
{(const void*)f11923, "floridaview.js:158 rocket2"},
{(const void*)w11962, "floridaview.js:202 function"},
{(const void*)w11985, "floridaview.js:232 gullflock"},
{(const void*)w12109, "floridaplaces.js:163 cigarworks"},
{(const void*)w12264, "floridacity.js:48 yachtrow"},
{(const void*)w12412, "japanplaces.js:49 mikan"},
{(const void*)w12455, "japanplaces.js:97 rim"},
{(const void*)w12476, "japanlittles.js:25 walkers3"},
{(const void*)w12676, "sky.js:16 one7"},
{(const void*)w12694, "sky.js:66 function"},
{(const void*)w12726, "skin.js:6 soft8"},
{(const void*)w12809, "traffic.js:144 over"},
{(const void*)w12838, "traffic.js:218 nose"},
{(const void*)w12907, "traffic.js:313 nose"},
{(const void*)w13058, "traffic.js:597 nose"},
{(const void*)w13080, "traffic.js:629 moontail"},
{(const void*)w13361, "street.js:266 rear"},
{(const void*)w13396, "icons.js:3 function"},
{(const void*)w13432, "icons.js:241 draw"},
{(const void*)w13469, "icons.js:655 draw"},
{(const void*)f13511, "cars3.js:290 X"},
{(const void*)w13681, "maker.js:8 fill"},
{(const void*)w13711, "mirror.js:15 function"},
{(const void*)w13764, "fall.js:5 mod3"},
{(const void*)f13828, "view.js:80 one7"},
{(const void*)w13883, "clocks.js:62 on"},
{(const void*)w13978, "room.js:27 high"},
{(const void*)w14024, "young.js:47 door"},
{(const void*)w14034, "street.js:18 door"},
{(const void*)w14109, "cab.js:10 seat2"},
{(const void*)w14276, "shopthings.js:81 gearbox"},
{(const void*)w14293, "shopthings.js:103 function"},
{(const void*)w14304, "shopthings.js:114 function"},
{(const void*)w14318, "shopthings.js:124 dog2"},
{(const void*)w14351, "shopwrecks.js:10 leaf3"},
{(const void*)w14372, "shopwrecks.js:90 ridge6"},
{(const void*)w14511, "scene.js:402 fetchCap"},
{(const void*)w14526, "scene.js:506 wants"},
{(const void*)w14572, "scene.js:635 front"},
{(const void*)w14631, "ride.js:11 rest"},
{(const void*)f14782, "rival.js:6 m3"},
{(const void*)w14844, "crowd.js:231 function"},
{(const void*)w14848, "crowd.js:238 start"},
{(const void*)w15029, "surroundlife.js:147 function"},
{(const void*)w15074, "surroundlife.js:197 wet4"},
{(const void*)w15087, "surroundlife.js:202 function"},
{(const void*)w15227, "surround.js:145 function"},
{(const void*)w15228, "surround.js:146 function"},
{(const void*)w15363, "station.js:53 scene"},
{(const void*)w15486, "announcer.js:18 names"},
{(const void*)f15576, "stage.js:81 box10"}, {(const void*)w15576, "stage.js:81 box10"},
{(const void*)f15630, "venue.js:39 PY"}, {(const void*)w15630, "venue.js:39 PY"},
{(const void*)w15716, "tour.js:74 horn"},
{(const void*)w15771, "pad.js:11 codes"},
{(const void*)w15880, "career.js:220 mixPace"},
{(const void*)w15912, "career.js:280 hornsFor"},
{(const void*)w15939, "career.js:331 jobName"},
{(const void*)w16013, "career.js:461 title"},
{(const void*)w16040, "career.js:511 week"},
{(const void*)w16054, "career.js:516 function"},
{(const void*)w16134, "career.js:598 hopeless"},
{(const void*)w16169, "career.js:833 function"},
{(const void*)w16174, "career.js:838 pays"},
{(const void*)w16213, "career.js:902 function"},
{(const void*)w16538, "shopollie.js:1 under"},
{(const void*)w16615, "shopollie.js:107 function"},
{(const void*)w16637, "shopollie.js:125 things16"},
{(const void*)w16660, "shopollie.js:178 function"},
{(const void*)w17091, "shoplines.js:37 about"},
{(const void*)w17133, "shoplife.js:28 function"},
{(const void*)w17180, "shoplife.js:43 function"},
{(const void*)w17207, "shoplife.js:55 function"},
{(const void*)w17235, "shopvoice.js:34 gain"},
{(const void*)w17253, "shopvoice.js:75 clock3"},
{(const void*)w17261, "shopsound.js:20 function"},
{(const void*)w17279, "shopsound.js:33 function"},
{(const void*)w17349, "shop.js:61 function"},
{(const void*)w17493, "shopdeal.js:81 away"},
{(const void*)w17615, "firstplaces.js:92 function"},
{(const void*)w17687, "firstevening.js:50 show"},
{(const void*)w17759, "firstevening.js:176 function"},
{(const void*)w17843, "tin.js:109 function"},
{(const void*)w17890, "lastweek.js:92 function"},
{(const void*)w17906, "weekcard.js:35 block5"},
{(const void*)w17916, "weekcard.js:51 board8"},
{(const void*)w17928, "weekcard.js:70 over"},
{(const void*)w17990, "weekcard.js:117 phood"},
{(const void*)w18067, "weekcard.js:168 function"},
{(const void*)w18082, "weekcard.js:177 over"},
{(const void*)w18117, "weekcard.js:207 function"},
{(const void*)w18193, "careerview.js:144 function"},
{(const void*)w18233, "careerview.js:187 function"},
{(const void*)w18266, "careerview.js:227 function"},
{(const void*)w18288, "careerview.js:242 plain"},
{(const void*)w18356, "main.js:207 upUp"},
{(const void*)w18368, "main.js:214 function"},
{(const void*)w18541, "main.js:358 function"},
{(const void*)w18576, "main.js:406 tour"},
{(const void*)w18622, "main.js:429 function"},
{(const void*)w18651, "main.js:430 function"},
{(const void*)endOf23, nullptr}};
extern const size_t PLACED23 = sizeof PLACES23 / sizeof(Place);
