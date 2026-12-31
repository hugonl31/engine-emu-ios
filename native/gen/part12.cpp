#include "game.hpp"
// Y 11165
double f142(Value b_8625, double y_8613, double m3_8610) { 
return (y_8613 - (num(b_8625) * m3_8610));
}
Value w142(const Call& c) { (void)c; const double y_8613 = num(c.fn->held_()[0]); const double m3_8610 = num(c.fn->held_()[1]); return Value(f142(c[0], y_8613, m3_8610)); }
// onto 11904
Value f184(Value x_8952, Value f3_8953) { Globals& G = *now_; 
if (!truthy(G.c_493)) {
return call(f3_8953, undefined, nullptr, uint32_t(0));
}
if (truthy(({ const bool t2025 = equal(get(G.c_493, NM(344), SITE(1342)), Value(true)); !t2025 ? Value(t2025) : get(x_8952, NM(344), SITE(1343)); }))) {
{
Value was2_8957 = G.c_493;
(void)(G.c_493 = x_8952);
(void)({ const Value t2026 = global(NM(347), SITE(1344)); ({ const Value t2027[] = {x_8952}; invoke(t2026, NM(348), SITE(1345), t2027, uint32_t(1)); }); });
{ Finally fin_2028([&] {
(void)({ const Value t2029 = global(NM(347), SITE(1346)); ({ const Value t2030[] = {x_8952}; invoke(t2029, NM(76), SITE(1347), t2030, uint32_t(1)); }); });
(void)(G.c_493 = was2_8957);
});
{
return call(f3_8953, undefined, nullptr, uint32_t(0));
}
}
}
}
(void)call(G.flush_518, undefined, nullptr, uint32_t(0));
(void)(G.has_506 = false);
Value was_8954 = G.c_493; Value q2_8955 = listed({G.x0_494, G.y0_495, G.x1_496, G.y1_497, G.kx_501, G.ky_502}); Value l_8956 = ({ const Value t2031 = G.stack_503; ({ const Value t2032[] = {Value(0.0)}; invoke(t2031, NM(349), SITE(1348), t2032, uint32_t(1)); }); });
for (Walk t2033(G.NAMES2_492); t2033.next();) { Value k_8958 = t2033.now();
(void)({ const Value t2034 = element(G.OWN2_523, k_8958); put(x_8952, k_8958, t2034); t2034; });
}
(void)(G.c_493 = x_8952);
(void)(G.x0_494 = (G.y0_495 = Value(1000000000.0)));
(void)(G.x1_496 = (G.y1_497 = Value((-1000000000.0))));
(void)(G.kx_501 = (G.ky_502 = Value(1.0)));
{ Finally fin_2035([&] {
(void)call(G.flush_518, undefined, nullptr, uint32_t(0));
(void)(G.has_506 = false);
for (Walk t2036(G.NAMES2_492); t2036.next();) { Value k_8959 = t2036.now();
(void)eraseAt(x_8952, k_8959);
}
(void)(G.c_493 = was_8954);
(void)({ const Value t2037 = q2_8955; const Value t2038 = listOf(t2037); G.x0_494 = element(t2038, 0.0); G.y0_495 = element(t2038, 1.0); G.x1_496 = element(t2038, 2.0); G.y1_497 = element(t2038, 3.0); G.kx_501 = element(t2038, 4.0); G.ky_502 = element(t2038, 5.0); t2037; });
(void)({ const double t2039 = 0.0; set(G.stack_503, NM(55), Value(t2039), SITE(1349)); t2039; });
(void)({ const Value t2040 = G.stack_503; ({ Arr* t2041 = array(1); spread(t2041, l_8956); const Value t2041r = invoke(t2040, NM(2), SITE(1350), t2041->a, uint32_t(t2041->n)); keep(t2041); t2041r; }); });
});
{
return call(f3_8953, undefined, nullptr, uint32_t(0));
}
}
}
// r 13521
Value f241(double n4_9497, double i_9488) { Globals& G = *now_; 
return ({ const Value t3025[] = {Value(i_9488), Value(n4_9497), Value(71.0)}; call(G.hash_260, undefined, t3025, uint32_t(3)); });
}
// r 14722
Value f258(double n3_9643, Value o_9624) { Globals& G = *now_; 
return ({ const Value t3492[] = {get(o_9624, NM(144), SITE(2265)), Value(n3_9643)}; call(G.hash_260, undefined, t3492, uint32_t(2)); });
}
// function 20500
Value w334(const Call& c) { (void)c;   Box* top3_10222 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_10227 = c.fn->held_()[1]; Box* b_10301 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_10302 = c[0]; Value i_10303 = c[1]; 
if (({ double t5079 = std::fabs((num(x2_10302) - num(top3_10222->v))); (t5079 < std::fabs(({ Value t5078 = element(X_10227, b_10301->v); (num(t5078) - num(top3_10222->v)); }))); })) {
(void)(b_10301->v = i_10303);
}
return undefined;
}
// function 20708
Value w366(const Call& c) { (void)c;   const Value seen2_10261 = c.fn->held_()[0];  Value q2_10455 = c[0]; 
return ({ const Value t5239 = seen2_10261; ({ const Value t5240[] = {element(q2_10455, 0.0)}; invoke(t5239, NM(58), SITE(3321), t5240, uint32_t(1)); }); });
}
// inside12 20961
Value f464(Value c2_10762, Value kind4_10763, Value s2_10764) { 
for (Walk t5635(get(c2_10762, NM(472), SITE(3658))); t5635.next();) { Value i_10765 = t5635.now();
if (((equal(get(i_10765, NM(57), SITE(3659)), kind4_10763) && less(s2_10764, get(i_10765, NM(78), SITE(3660)), 3)) && less(s2_10764, get(i_10765, NM(76), SITE(3661)), 0))) {
return i_10765;
}
}
return null;
}
// function 22651
Value w537(const Call& c) { (void)c;     Value a2_11376 = c[0]; Value b_11377 = c[1]; 
return (({ double t6564 = ({ Value t6562 = element(b_11377, 1.0); (num(t6562) - num(element(b_11377, 0.0))); }); (t6564 > ({ Value t6563 = element(a2_11376, 1.0); (num(t6563) - num(element(a2_11376, 0.0))); })); }) ? b_11377 : a2_11376);
}
// function 25832
Value w566(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_11645 = c.fn->held_()[0];  Value t_11681 = c[0]; 
if (equal(element(t_11681, 0.0), TX(345))) {
{
const Value t7103 = listOf(({ const Value t7101 = ({ const Value t7099 = t_11681; ({ const Value t7100[] = {Value(1.0)}; invoke(t7099, NM(237), SITE(4498), t7100, uint32_t(1)); }); }); ({ const Value t7102[] = {TX(1)}; invoke(t7101, NM(20), SITE(4499), t7102, uint32_t(1)); }); })); Value n3_11688 = element(t7103, 0.0); Value R5_11689 = element(t7103, 1.0); Value a2_11690 = element(t7103, 2.0); Value b_11691 = element(t7103, 3.0); Value t7104 = element(t7103, 4.0); if (t7104.undef()) t7104 = Value(0.0); Value dx_11692 = t7104; Value t7105 = element(t7103, 5.0); if (t7105.undef()) t7105 = Value(0.0); Value dy_11693 = t7105; Value c3_11694 = element(ax2_11645, (equal(n3_11688, TX(347)) ? (num(lengthOf(ax2_11645, SITE(4500))) - 1.0) : (equal(n3_11688, TX(346)) ? 1.0 : 0.0)));
return made(SHAPE(91), {Value(1.0), Value(({ double t7106 = (num(get(c3_11694, NM(7), SITE(4501))) * 100.0); (t7106 + num(dx_11692)); })), Value(({ double t7107 = (num(get(c3_11694, NM(165), SITE(4502))) * 100.0); (t7107 + num(dy_11693)); })), Value(num(R5_11689)), Value(num(a2_11690)), Value(num(b_11691))});
}
}
Value e_11682 = ({ const Value t7108 = t_11681; ({ const Value t7109[] = {TX(348)}; invoke(t7108, NM(388), SITE(4503), t7109, uint32_t(1)); }); }); Value on13_11683 = ({ const Value t7110 = t_11681; ({ const Value t7111[] = {TX(349)}; invoke(t7110, NM(618), SITE(4504), t7111, uint32_t(1)); }); }); Value c2_11684 = ({ const Value t7115 = ({ const Value t7114 = ({ const Value t7112 = t_11681; ({ const Value t7113[] = {TX(350)}; invoke(t7112, NM(618), SITE(4505), t7113, uint32_t(1)); }); }); truthy(t7114) ? t7114 : Value(less(e_11682, Value(0.0), 1)); }); truthy(t7115) ? t7115 : on13_11683; }); const Value t7121 = listOf(({ const Value t7116[] = {(less(e_11682, Value(0.0), 1) ? ({ const Value t7117 = t_11681; ({ const Value t7118[] = {Value(0.0), e_11682}; invoke(t7117, NM(237), SITE(4506), t7118, uint32_t(2)); }); }) : (truthy(c2_11684) ? ({ const Value t7119 = t_11681; ({ const Value t7120[] = {Value(0.0), Value((-1.0))}; invoke(t7119, NM(237), SITE(4507), t7120, uint32_t(2)); }); }) : t_11681))}; call(G.num3_970, undefined, t7116, uint32_t(1)); })); Value x_11685 = element(t7121, 0.0); Value y_11686 = element(t7121, 1.0); Value r_11687 = element(t7121, 2.0);
return made(SHAPE(92), {x_11685, y_11686, r_11687, on13_11683, Value((less(e_11682, Value(0.0), 1) ? num(({ const Value t7122 = t_11681; ({ const Value t7123[] = {add(e_11682, Value(1.0)), Value((-1.0))}; invoke(t7122, NM(237), SITE(4508), t7123, uint32_t(2)); }); })) : 0.0)), ({ const Value t7124 = c2_11684; truthy(t7124) ? t7124 : Value(less(r_11687, Value(0.0), 1)); })});
}
// of3 26317
Value f620(Value k_12028, Value F7_12026) { 
return ({ const Value t7744 = ({ const Value t7742 = F7_12026; ({ const Value t7743[] = {Value(function(w621, "", 1, {k_12028}, 2))}; invoke(t7742, NM(53), SITE(4887), t7743, uint32_t(1)); }); }); ({ const Value t7745[] = {Value(function(w622, "", 1, {}, 2))}; invoke(t7744, NM(16), SITE(4888), t7745, uint32_t(1)); }); });
}
// function 33412
Value w772(const Call& c) { (void)c;     Value q2_13270 = c[0]; 
return element(q2_13270, 3.0);
}
// melon 33942
Value w813(const Call& c) { (void)c;   const Value area5_13365 = c.fn->held_()[0]; const Value x_13370 = c.fn->held_()[1]; const Value y_13371 = c.fn->held_()[2]; const Value tint4_13362 = c.fn->held_()[3];   
return ({ const Value t11849[] = {listed({listed({Value((num(x_13370) - 0.1)), add(y_13371, Value(0.06))}), listed({add(x_13370, Value(0.14)), add(y_13371, Value(0.06))}), listed({add(x_13370, Value(0.02)), Value((num(y_13371) - 0.06))})}), ({ const Value t11850[] = {TX(704)}; call(tint4_13362, undefined, t11850, uint32_t(1)); })}; call(area5_13365, undefined, t11849, uint32_t(2)); });
}
// corn 33944
Value w815(const Call& c) { (void)c;   const Value x_13370 = c.fn->held_()[0]; const Value y_13371 = c.fn->held_()[1]; const Value tint4_13362 = c.fn->held_()[2]; const Value area5_13365 = c.fn->held_()[3];   
return ({ double t11854 = (num(x_13370) - 0.02); double t11855 = (num(y_13371) - 0.02); f796(Value(t11854), Value(t11855), 0.05, 0.2, ({ const Value t11853[] = {TX(706)}; call(tint4_13362, undefined, t11853, uint32_t(1)); }), undefined, area5_13365); });
}
// ticket 34106
Value w859(const Call& c) { (void)c;   const Value x_13370 = c.fn->held_()[0]; const Value y_13371 = c.fn->held_()[1]; const Value tint4_13362 = c.fn->held_()[2]; const Value area5_13365 = c.fn->held_()[3];   
return ({ double t12028 = (num(y_13371) - 0.02); f796(x_13370, Value(t12028), 0.08, 0.13, ({ const Value t12027[] = {TX(751)}; call(tint4_13362, undefined, t12027, uint32_t(1)); }), undefined, area5_13365); });
}
// tamed 37297
Value f984(Value q2_14378, bool dry6_14379) { Globals& G = *now_; 
if (equal(Value(kindOf(q2_14378)), TX(143))) {
{
Box* day17_14380 = box(Value(NAN)); Box* was_14381 = box(null);
return Value(function(w985, "", 1, {Value(reinterpret_cast<uint64_t>(day17_14380), 0), Value(reinterpret_cast<uint64_t>(was_14381), 0), q2_14378, Value(dry6_14379)}, 2));
}
}
return (truthy(({ const Value t15800[] = {q2_14378}; call(G.colour_1336, undefined, t15800, uint32_t(1)); })) ? f983(q2_14378, Value(dry6_14379)) : q2_14378);
}
// drawRoom 38117
Value w1009(const Call& c) { Globals& G = *now_; (void)c;     Value K_14534 = c[0]; Value B13_14535 = c[1]; Value T5_14536 = c[2]; Value R5_14537 = c[3]; const Value t16116 = c[4]; needObject(t16116); Value t16117 = get(t16116, NM(144), SITE(10536)); if (t16117.undef()) t16117 = Value(1.0); Value seed2_14538 = t16117; Value t16118 = get(t16116, NM(945), SITE(10537)); if (t16118.undef()) t16118 = null; Value live3_14539 = t16118; Value t16119 = get(t16116, NM(168), SITE(10538)); if (t16119.undef()) t16119 = Value(array()); Value people9_14540 = t16119; Value box10_14541 = get(t16116, NM(84), SITE(10539)); 
const Value t16120 = K_14534; needObject(t16120); Value c2_14542 = get(t16120, NM(167), SITE(10540)); Value css12_14543 = get(t16120, NM(268), SITE(10541)); Value mixc17_14544 = get(t16120, NM(269), SITE(10542)); Value L3_14545 = get(t16120, NM(198), SITE(10543)); Value p_14546 = f1002(R5_14537, seed2_14538); Value land2_14547 = get(get(get(K_14534, NM(157), SITE(10544)), NM(79), SITE(10545)), NM(50), SITE(10546)); Value n3_14548 = ({ const Value t16121[] = {get(L3_14545, NM(230), SITE(10547)), ({ const Value t16122 = get(R5_14537, NM(231), SITE(10548)); truthy(t16122) ? t16122 : Value(0.0); })}; call(G.max6_1408, undefined, t16121, uint32_t(2)); }); Value q2_14549 = ({ const Value t16123[] = {get(B13_14535, NM(270), SITE(10549)), Value(9.0), Value(13.5)}; call(G.ease4_1415, undefined, t16123, uint32_t(3)); }); Value W9_14550 = get(R5_14537, NM(304), SITE(10550)); const Value t16124 = listOf(get(R5_14537, NM(1008), SITE(10551))); Value dx_14551 = element(t16124, 0.0); Value dw_14552 = element(t16124, 1.0); Value dh_14553 = element(t16124, 2.0); Value t16125 = element(t16124, 3.0); if (t16125.undef()) t16125 = TX(985); Value kind3_14554 = t16125; Value G17_14555 = ({ const Value t16126 = element(G.GOODS_1419, land2_14547); truthy(t16126) ? t16126 : get(G.GOODS_1419, NM(721), SITE(10552)); }); Value r_14556 = Value(function(w1010, "r", 0, {seed2_14538}, 2)); Value al_14557 = get(c2_14542, NM(30), SITE(10553));
Value I2_14558 = Value(function(w1011, "I2", 1, {T5_14536, n3_14548}, 2)); Value wall5_14560 = ({ const Value t16127 = get(R5_14537, NM(372), SITE(10554)); truthy(t16127) ? t16127 : listed({Value(206.0), Value(196.0), Value(172.0)}); }); Value wood4_14561 = ({ const Value t16128 = get(R5_14537, NM(788), SITE(10555)); truthy(t16128) ? t16128 : listed({Value(128.0), Value(98.0), Value(70.0)}); });
if (less(n3_14548, Value(0.03), 1)) {
{
Value S37_14570 = ({ const Value t16129[] = {Value(22.6)}; call(box10_14541, undefined, t16129, uint32_t(1)); });
for (Walk t16130(({ Arr* t16132 = array(2); spread(t16132, W9_14550); t16132->push(listed({dx_14551, Value(0.0), dw_14552})); Value{t16132}; })); t16130.next();) { const Value t16131 = listOf(t16130.now()); Value x_14571 = element(t16131, 0.0); Value w_14572 = element(t16131, 2.0);
{
Value g_14573 = ({ const Value t16133 = c2_14542; ({ const Value t16134[] = {Value(0.0), ({ const Value t16135 = B13_14535; ({ const Value t16136[] = {Value(0.0), x_14571}; invoke(t16135, NM(276), SITE(10556), t16136, uint32_t(2)); }); }), Value(0.0), ({ const Value t16137 = S37_14570; ({ const Value t16138[] = {Value(0.0), x_14571}; invoke(t16137, NM(276), SITE(10557), t16138, uint32_t(2)); }); })}; invoke(t16133, NM(300), SITE(10558), t16134, uint32_t(4)); }); });
(void)({ const Value t16139 = g_14573; ({ const Value t16140[] = {Value(0.0), glue({TX(986), Value((0.42 * num(n3_14548))), TX(22)})}; invoke(t16139, NM(45), SITE(10559), t16140, uint32_t(2)); }); });
(void)({ const Value t16141 = g_14573; ({ const Value t16142[] = {Value(1.0), TX(987)}; invoke(t16141, NM(45), SITE(10560), t16142, uint32_t(2)); }); });
(void)({ const Value t16143 = g_14573; set(c2_14542, NM(27), t16143, SITE(10561)); t16143; });
(void)({ const Value t16144 = c2_14542; invoke(t16144, NM(186), SITE(10562), nullptr, uint32_t(0)); });
(void)({ const Value t16145 = c2_14542; ({ const Value t16146[] = {({ const Value t16147 = B13_14535; ({ const Value t16148[] = {x_14571}; invoke(t16147, NM(122), SITE(10563), t16148, uint32_t(1)); }); }), ({ const Value t16149 = B13_14535; ({ const Value t16150[] = {Value(0.0), x_14571}; invoke(t16149, NM(276), SITE(10564), t16150, uint32_t(2)); }); })}; invoke(t16145, NM(193), SITE(10565), t16146, uint32_t(2)); }); });
(void)({ const Value t16151 = c2_14542; ({ const Value t16152[] = {({ const Value t16153 = B13_14535; ({ const Value t16154[] = {add(x_14571, w_14572)}; invoke(t16153, NM(122), SITE(10566), t16154, uint32_t(1)); }); }), ({ const Value t16155 = B13_14535; ({ const Value t16156[] = {Value(0.0), add(x_14571, w_14572)}; invoke(t16155, NM(276), SITE(10567), t16156, uint32_t(2)); }); })}; invoke(t16151, NM(192), SITE(10568), t16152, uint32_t(2)); }); });
(void)({ const Value t16157 = c2_14542; ({ const Value t16158[] = {({ const Value t16159 = S37_14570; ({ const Value t16160[] = {add(add(x_14571, w_14572), Value(0.5))}; invoke(t16159, NM(122), SITE(10569), t16160, uint32_t(1)); }); }), ({ const Value t16161 = S37_14570; ({ const Value t16162[] = {Value(0.0), add(x_14571, w_14572)}; invoke(t16161, NM(276), SITE(10570), t16162, uint32_t(2)); }); })}; invoke(t16157, NM(192), SITE(10571), t16158, uint32_t(2)); }); });
(void)({ const Value t16163 = c2_14542; ({ const Value t16164[] = {({ const Value t16165 = S37_14570; ({ const Value t16166[] = {Value((num(x_14571) - 0.5))}; invoke(t16165, NM(122), SITE(10572), t16166, uint32_t(1)); }); }), ({ const Value t16167 = S37_14570; ({ const Value t16168[] = {Value(0.0), x_14571}; invoke(t16167, NM(276), SITE(10573), t16168, uint32_t(2)); }); })}; invoke(t16163, NM(192), SITE(10574), t16164, uint32_t(2)); }); });
(void)({ const Value t16169 = c2_14542; invoke(t16169, NM(188), SITE(10575), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t16170(({ Arr* t16172 = array(2); spread(t16172, W9_14550); t16172->push(listed({dx_14551, Value(0.0), dw_14552, dh_14553})); Value{t16172}; })); t16170.next();) { const Value t16171 = listOf(t16170.now()); Value x_14574 = element(t16171, 0.0); Value y_14575 = element(t16171, 1.0); Value w_14576 = element(t16171, 2.0); Value h4_14577 = element(t16171, 3.0);
{
(void)({ const Value t16173 = B13_14535; ({ const Value t16174[] = {x_14574, y_14575, w_14576, h4_14577, ({ const Value t16175 = T5_14536; ({ const Value t16176[] = {listed({Value(54.0), Value(66.0), Value(74.0)})}; invoke(t16175, NM(797), SITE(10576), t16176, uint32_t(1)); }); }), Value(false)}; invoke(t16173, NM(250), SITE(10577), t16174, uint32_t(6)); }); });
(void)({ const Value t16177 = B13_14535; ({ const Value t16178[] = {x_14574, y_14575, w_14576, h4_14577, ({ const Value t16179 = T5_14536; ({ const Value t16180[] = {Value(0.95)}; invoke(t16179, NM(245), SITE(10578), t16180, uint32_t(1)); }); }), Value(false)}; invoke(t16177, NM(250), SITE(10579), t16178, uint32_t(6)); }); });
}
}
if (less(q2_14549, Value(0.01), 1)) {
{
(void)({ const Value t16181 = c2_14542; invoke(t16181, NM(35), SITE(10580), nullptr, uint32_t(0)); });
(void)({ const Value t16182 = c2_14542; invoke(t16182, NM(186), SITE(10581), nullptr, uint32_t(0)); });
for (Walk t16183(({ Arr* t16185 = array(2); spread(t16185, W9_14550); t16185->push(listed({dx_14551, Value(0.0), dw_14552, dh_14553})); Value{t16185}; })); t16183.next();) { const Value t16184 = listOf(t16183.now()); Value x_14594 = element(t16184, 0.0); Value y_14595 = element(t16184, 1.0); Value w_14596 = element(t16184, 2.0); Value h4_14597 = element(t16184, 3.0);
(void)({ const Value t16186 = c2_14542; ({ const Value t16187[] = {({ const Value t16188 = B13_14535; ({ const Value t16189[] = {x_14594}; invoke(t16188, NM(122), SITE(10582), t16189, uint32_t(1)); }); }), ({ const Value t16190 = B13_14535; ({ const Value t16191[] = {add(y_14595, h4_14597), x_14594}; invoke(t16190, NM(276), SITE(10583), t16191, uint32_t(2)); }); }), Value((num(w_14596) * num(get(B13_14535, NM(270), SITE(10584))))), Value((num(h4_14597) * num(get(B13_14535, NM(270), SITE(10585)))))}; invoke(t16186, NM(250), SITE(10586), t16187, uint32_t(4)); }); });
}
(void)({ const Value t16192 = c2_14542; invoke(t16192, NM(322), SITE(10587), nullptr, uint32_t(0)); });
(void)({ const double t16193 = (num(al_14557) * num(q2_14549)); set(c2_14542, NM(30), Value(t16193), SITE(10588)); t16193; });
Value Z6_14578 = ({ const Value t16194[] = {get(G.IN_1416, NM(372), SITE(10589))}; call(box10_14541, undefined, t16194, uint32_t(1)); }); Value S37_14579 = ({ const Value t16195[] = {Value((num(get(G.IN_1416, NM(372), SITE(10590))) - 0.25))}; call(box10_14541, undefined, t16195, uint32_t(1)); }); Value H6_14580 = get(R5_14537, NM(209), SITE(10591)); Value a2_14581 = get(R5_14537, NM(134), SITE(10592)); Value b_14582 = get(R5_14537, NM(135), SITE(10593));
(void)({ Value t16196 = listed({listed({Z6_14578, a2_14581, Value(0.0)}), listed({Z6_14578, b_14582, Value(0.0)}), listed({Z6_14578, b_14582, H6_14580}), listed({Z6_14578, a2_14581, H6_14580})}); f1014(t16196, f1013(wall5_14560, undefined, css12_14543, I2_14558, T5_14536, n3_14548), c2_14542); });
(void)({ Value t16198 = listed({listed({B13_14535, a2_14581, Value(0.0)}), listed({B13_14535, b_14582, Value(0.0)}), listed({Z6_14578, b_14582, Value(0.0)}), listed({Z6_14578, a2_14581, Value(0.0)})}); f1014(t16198, f1013(({ const Value t16197 = get(R5_14537, NM(455), SITE(10594)); truthy(t16197) ? t16197 : listed({Value(150.0), Value(144.0), Value(132.0)}); }), undefined, css12_14543, I2_14558, T5_14536, n3_14548), c2_14542); });
(void)({ Value t16201 = listed({listed({B13_14535, a2_14581, H6_14580}), listed({B13_14535, b_14582, H6_14580}), listed({Z6_14578, b_14582, H6_14580}), listed({Z6_14578, a2_14581, H6_14580})}); f1014(t16201, f1013(({ const Value t16199 = wall5_14560; ({ const Value t16200[] = {Value(function(w1016, "", 1, {}, 2))}; invoke(t16199, NM(16), SITE(10595), t16200, uint32_t(1)); }); }), undefined, css12_14543, I2_14558, T5_14536, n3_14548), c2_14542); });
(void)({ Value t16204 = listed({listed({B13_14535, a2_14581, Value(0.0)}), listed({Z6_14578, a2_14581, Value(0.0)}), listed({Z6_14578, a2_14581, H6_14580}), listed({B13_14535, a2_14581, H6_14580})}); f1014(t16204, f1013(({ const Value t16202 = wall5_14560; ({ const Value t16203[] = {Value(function(w1017, "", 1, {}, 2))}; invoke(t16202, NM(16), SITE(10596), t16203, uint32_t(1)); }); }), undefined, css12_14543, I2_14558, T5_14536, n3_14548), c2_14542); });
(void)({ Value t16207 = listed({listed({B13_14535, b_14582, Value(0.0)}), listed({Z6_14578, b_14582, Value(0.0)}), listed({Z6_14578, b_14582, H6_14580}), listed({B13_14535, b_14582, H6_14580})}); f1014(t16207, f1013(({ const Value t16205 = wall5_14560; ({ const Value t16206[] = {Value(function(w1018, "", 1, {}, 2))}; invoke(t16205, NM(16), SITE(10597), t16206, uint32_t(1)); }); }), undefined, css12_14543, I2_14558, T5_14536, n3_14548), c2_14542); });
if (equal(get(R5_14537, NM(1013), SITE(10598)), TX(988))) {
(void)({ const Value t16208 = Z6_14578; ({ const Value t16209[] = {({ const Value t16210 = global(NM(181), SITE(10599)); ({ const Value t16211[] = {made(SHAPE(12), {Value(std::floor(((num(b_14582) - num(a2_14581)) / 1.4)))}), Value(function(w1019, "", 2, {a2_14581, H6_14580}, 2))}; invoke(t16210, NM(139), SITE(10600), t16211, uint32_t(2)); }); }), Value(0.8), Value(0.3)}; invoke(t16208, NM(281), SITE(10601), t16209, uint32_t(3)); }); });
} else {
if (equal(get(R5_14537, NM(1013), SITE(10602)), TX(116))) {
{
{ Value x_14609 = a2_14581; Box* e_14610 = box(Value(0.0));
for (bool t16212 = false;; t16212 = true) { if (t16212) { e_14610 = box(e_14610->v); (void)(x_14609 = add(x_14609, Value(0.8)));
(e_14610->v = Value((num(e_14610->v) + 1.0)));
 } if (!less(x_14609, b_14582, 0)) break;
(void)({ const Value t16213 = Z6_14578; ({ const Value t16214[] = {x_14609, Value(0.0), Value(0.78), H6_14580, f1013(({ const Value t16215 = wall5_14560; ({ const Value t16216[] = {Value(function(w1020, "", 1, {r_14556, Value(reinterpret_cast<uint64_t>(e_14610), 0)}, 2))}; invoke(t16215, NM(16), SITE(10603), t16216, uint32_t(1)); }); }), undefined, css12_14543, I2_14558, T5_14536, n3_14548), Value(false)}; invoke(t16213, NM(250), SITE(10604), t16214, uint32_t(6)); }); });
} }
}
} else {
if (equal(get(R5_14537, NM(1013), SITE(10605)), TX(44))) {
{ double e_14612 = 0.0;
for (; (e_14612 < 3.0); (e_14612 = (e_14612 + 1.0))) {
{
(void)({ const Value t16218 = c2_14542; invoke(t16218, NM(186), SITE(10606), nullptr, uint32_t(0)); });
{ Value x_14613 = add(a2_14581, Value((e_14612 * 0.13))); double i_14614 = 0.0;
for (; less(x_14613, b_14582, 0); (void)(x_14613 = add(x_14613, Value(0.42))), (i_14614 = (i_14614 + 1.0))) {
{
double g_14615 = ({ double t16221 = (0.12 + (0.1 * num(({ const Value t16220[] = {Value(71.0), Value(i_14614), Value(e_14612)}; call(r_14556, undefined, t16220, uint32_t(3)); })))); (t16221 * num(get(Z6_14578, NM(270), SITE(10607)))); }); double y_14616 = ({ double t16223 = (num(H6_14580) - 0.1); (t16223 - (0.42 * num(({ const Value t16222[] = {Value(72.0), Value(i_14614), Value(e_14612)}; call(r_14556, undefined, t16222, uint32_t(3)); })))); });
(void)({ const Value t16224 = c2_14542; ({ const Value t16225[] = {add(({ const Value t16226 = Z6_14578; ({ const Value t16227[] = {x_14613}; invoke(t16226, NM(122), SITE(10608), t16227, uint32_t(1)); }); }), Value(g_14615)), ({ const Value t16228 = Z6_14578; ({ const Value t16229[] = {Value(y_14616), x_14613}; invoke(t16228, NM(276), SITE(10609), t16229, uint32_t(2)); }); })}; invoke(t16224, NM(193), SITE(10610), t16225, uint32_t(2)); }); });
(void)({ const Value t16230 = c2_14542; ({ const Value t16231[] = {({ const Value t16232 = Z6_14578; ({ const Value t16233[] = {x_14613}; invoke(t16232, NM(122), SITE(10611), t16233, uint32_t(1)); }); }), ({ const Value t16234 = Z6_14578; ({ const Value t16235[] = {Value(y_14616), x_14613}; invoke(t16234, NM(276), SITE(10612), t16235, uint32_t(2)); }); }), Value(g_14615), Value(0.0), Value(7.0)}; invoke(t16230, NM(202), SITE(10613), t16231, uint32_t(5)); }); });
}
} }
(void)({ const Value t16237 = f1013(({ Value t16236 = listed({listed({Value(78.0), Value(124.0), Value(70.0)}), listed({Value(98.0), Value(142.0), Value(80.0)}), listed({Value(66.0), Value(106.0), Value(72.0)})}); element(t16236, e_14612); }), undefined, css12_14543, I2_14558, T5_14536, n3_14548); set(c2_14542, NM(27), t16237, SITE(10614)); t16237; });
(void)({ const Value t16238 = c2_14542; invoke(t16238, NM(188), SITE(10615), nullptr, uint32_t(0)); });
}
} }
}
}
}
Value heap5_14584 = ({ const Value t16239 = G17_14555; ({ const Value t16240[] = {Value(function(w1021, "", 0, {}, 2))}; invoke(t16239, NM(16), SITE(10616), t16240, uint32_t(1)); }); });

for (Walk t16241(get(p_14546, NM(1012), SITE(10617))); t16241.next();) { Value u_14643 = t16241.now();
{
const Value t16242 = u_14643; needObject(t16242); Value x_14644 = get(t16242, NM(7), SITE(10618)); Value w_14645 = get(t16242, NM(4), SITE(10619)); Value k_14646 = get(t16242, NM(87), SITE(10620));
if (equal(k_14646, TX(984))) {
{
(void)({ const Value t16243 = S37_14579; ({ const Value t16244[] = {Value((num(add(x_14644, Value((num(w_14645) / 2.0)))) - 0.5)), Value(0.0), Value(1.0), Value(2.1), f1013(listed({Value(112.0), Value(96.0), Value(80.0)}), undefined, css12_14543, I2_14558, T5_14536, n3_14548)}; invoke(t16243, NM(250), SITE(10621), t16244, uint32_t(5)); }); });
(void)({ const Value t16245 = S37_14579; ({ const Value t16246[] = {Value((num(add(x_14644, Value((num(w_14645) / 2.0)))) - 0.3)), Value(1.75), Value(0.6), Value(0.2), f1013(listed({Value(226.0), Value(222.0), Value(206.0)}), undefined, css12_14543, I2_14558, T5_14536, n3_14548), Value(false)}; invoke(t16245, NM(250), SITE(10622), t16246, uint32_t(6)); }); });
(void)({ const Value t16247 = S37_14579; ({ const Value t16248[] = {add(add(x_14644, Value((num(w_14645) / 2.0))), Value(0.36)), Value(1.0), Value(0.05), f1013(listed({Value(210.0), Value(200.0), Value(160.0)}), undefined, css12_14543, I2_14558, T5_14536, n3_14548)}; invoke(t16247, NM(267), SITE(10623), t16248, uint32_t(4)); }); });
}
} else {
if (equal(k_14646, TX(267))) {
{
(void)({ const Value t16249 = S37_14579; ({ const Value t16250[] = {x_14644, Value(0.0), w_14645, Value(2.15), f1013(listed({Value(92.0), Value(98.0), Value(104.0)}), undefined, css12_14543, I2_14558, T5_14536, n3_14548)}; invoke(t16249, NM(250), SITE(10624), t16250, uint32_t(5)); }); });
(void)({ const Value t16251 = S37_14579; ({ const Value t16252[] = {add(x_14644, Value(0.05)), Value(0.22), Value((num(w_14645) - 0.1)), Value(1.66), ({ const Value t16253[] = {listed({Value(214.0), Value(232.0), Value(240.0)}), Value((0.72 + (0.28 * num(n3_14548))))}; call(css12_14543, undefined, t16253, uint32_t(2)); }), Value(false)}; invoke(t16251, NM(250), SITE(10625), t16252, uint32_t(6)); }); });
(void)({ Value t16254 = add(x_14644, Value(0.05)); double t16255 = (num(w_14645) - 0.1); f1026(S37_14579, t16254, 0.24, t16255, 1.62, 5.0, add(get(u_14643, NM(153), SITE(10626)), Value(40.0)), Value(1.0), r_14556, heap5_14584); });
(void)f1023(1.12, heap5_14584, c2_14542, G17_14555, css12_14543, I2_14558, T5_14536, n3_14548);
(void)({ const Value t16256 = S37_14579; ({ const Value t16257[] = {x_14644, Value(1.9), w_14645, Value(0.25), f1013(get(T5_14536, NM(1014), SITE(10627)), undefined, css12_14543, I2_14558, T5_14536, n3_14548), Value(false)}; invoke(t16256, NM(250), SITE(10628), t16257, uint32_t(6)); }); });
(void)({ const Value t16258 = S37_14579; ({ const Value t16259[] = {listed({listed({listed({add(x_14644, Value((num(w_14645) / 2.0))), Value(0.2)}), listed({add(x_14644, Value((num(w_14645) / 2.0))), Value(1.88)})}), listed({listed({Value((num(add(x_14644, Value((num(w_14645) / 2.0)))) - 0.07)), Value(0.8)}), listed({Value((num(add(x_14644, Value((num(w_14645) / 2.0)))) - 0.07)), Value(1.25)})}), listed({listed({add(add(x_14644, Value((num(w_14645) / 2.0))), Value(0.07)), Value(0.8)}), listed({add(add(x_14644, Value((num(w_14645) / 2.0))), Value(0.07)), Value(1.25)})})}), Value(1.0), Value(0.75)}; invoke(t16258, NM(281), SITE(10629), t16259, uint32_t(3)); }); });
(void)({ const Value t16260 = glue({TX(989), Value((0.1 + (0.1 * num(n3_14548)))), TX(22)}); set(c2_14542, NM(27), t16260, SITE(10630)); t16260; });
(void)({ const Value t16261 = c2_14542; ({ const Value t16262[] = {({ const Value t16263 = S37_14579; ({ const Value t16264[] = {x_14644}; invoke(t16263, NM(122), SITE(10631), t16264, uint32_t(1)); }); }), ({ const Value t16265 = S37_14579; ({ const Value t16266[] = {Value(2.1), x_14644}; invoke(t16265, NM(276), SITE(10632), t16266, uint32_t(2)); }); }), Value((num(w_14645) * num(get(S37_14579, NM(270), SITE(10633))))), Value((2.1 * num(get(S37_14579, NM(270), SITE(10634)))))}; invoke(t16261, NM(46), SITE(10635), t16262, uint32_t(4)); }); });
}
} else {
if (equal(k_14646, TX(982))) {
{
(void)({ const Value t16267 = S37_14579; ({ const Value t16268[] = {x_14644, Value(0.0), w_14645, Value(0.9), f1013(wood4_14561, undefined, css12_14543, I2_14558, T5_14536, n3_14548)}; invoke(t16267, NM(250), SITE(10636), t16268, uint32_t(5)); }); });
(void)({ const Value t16269 = S37_14579; ({ const Value t16270[] = {add(x_14644, Value(0.12)), Value(0.9), Value(0.55), Value(0.62), f1013(listed({Value(54.0), Value(56.0), Value(60.0)}), undefined, css12_14543, I2_14558, T5_14536, n3_14548)}; invoke(t16269, NM(250), SITE(10637), t16270, uint32_t(5)); }); });
(void)({ const Value t16271 = S37_14579; ({ const Value t16272[] = {add(x_14644, Value(0.2)), Value(1.28), Value(0.38), Value(0.16), ({ const Value t16273[] = {listed({Value(255.0), Value(190.0), Value(96.0)}), Value(0.9)}; call(css12_14543, undefined, t16273, uint32_t(2)); }), Value(false)}; invoke(t16271, NM(250), SITE(10638), t16272, uint32_t(6)); }); });
(void)({ const Value t16274 = S37_14579; ({ const Value t16275[] = {add(x_14644, Value(0.28)), Value(0.92), Value(0.1), Value(0.12), f1013(listed({Value(236.0), Value(232.0), Value(220.0)}), undefined, css12_14543, I2_14558, T5_14536, n3_14548), Value(false)}; invoke(t16274, NM(250), SITE(10639), t16275, uint32_t(6)); }); });
{ double e_14648 = 0.0;
for (; (e_14648 < 4.0); (e_14648 = (e_14648 + 1.0))) {
(void)({ const Value t16277 = S37_14579; ({ const Value t16278[] = {({ Value t16279 = add(x_14644, Value(0.78)); add(t16279, Value((double(i32(e_14648) & i32(1.0)) * 0.13))); }), Value((0.9 + (double(i32(e_14648) >> (u32(1.0) & 31)) * 0.13))), Value(0.11), Value(0.12), f1013(listed({Value(232.0), Value(226.0), Value(210.0)}), undefined, css12_14543, I2_14558, T5_14536, n3_14548), Value(false)}; invoke(t16277, NM(250), SITE(10640), t16278, uint32_t(6)); }); });
} }
(void)({ const Value t16280 = S37_14579; ({ const Value t16281[] = {add(x_14644, Value(0.05)), Value(1.6), Value((num(w_14645) - 0.1)), Value(0.4), f1013(listed({Value(44.0), Value(40.0), Value(38.0)}), undefined, css12_14543, I2_14558, T5_14536, n3_14548)}; invoke(t16280, NM(250), SITE(10641), t16281, uint32_t(5)); }); });
Value drink_14647 = ({ const Value t16283 = ({ const Value t16282[] = {get(K_14534, NM(157), SITE(10642)), get(K_14534, NM(78), SITE(10643)), TX(982)}; call(G.wordAt_362, undefined, t16282, uint32_t(3)); }); truthy(t16283) ? t16283 : (equal(land2_14547, TX(36)) ? TX(990) : (equal(land2_14547, TX(164)) ? TX(991) : TX(992))); });
(void)({ const Value t16284 = S37_14579; ({ const Value t16285[] = {drink_14647, add(x_14644, Value((num(w_14645) / 2.0))), Value(1.7), ({ const Value t16286[] = {drink_14647, Value((num(w_14645) - 0.15)), Value(0.26)}; call(G.fitOf_371, undefined, t16286, uint32_t(3)); }), TX(993), Value(700.0), TX(11)}; invoke(t16284, NM(39), SITE(10644), t16285, uint32_t(7)); }); });
if (less(get(S37_14579, NM(270), SITE(10645)), Value(12.0), 1)) {
{
(void)({ const Value t16287 = c2_14542; invoke(t16287, NM(35), SITE(10646), nullptr, uint32_t(0)); });
{ double e_14649 = 0.0;
for (; (e_14649 < 3.0); (e_14649 = (e_14649 + 1.0))) {
{
Value t_14650 = ({ Value t16289 = get(K_14534, NM(161), SITE(10647)); f62(t16289, 0.4, e_14649, Value(3.0), undefined); });
(void)({ const double t16291 = ({ double t16290 = ((num(al_14557) * num(q2_14549)) * 0.3); (t16290 * (1.0 - num(t_14650))); }); set(c2_14542, NM(30), Value(t16291), SITE(10648)); t16291; });
(void)({ const Value t16292 = S37_14579; ({ const Value t16293[] = {({ Value t16296 = add(x_14644, Value(0.33)); add(t16296, Value((0.05 * num(({ const Value t16294[] = {Value(({ double t16295 = (num(t_14650) * 7.0); (t16295 + e_14649); }))}; call(G.sin6_1410, undefined, t16294, uint32_t(1)); }))))); }), Value((1.05 + (num(t_14650) * 0.5))), Value((0.05 + (0.06 * num(t_14650)))), listed({Value(236.0), Value(240.0), Value(240.0)})}; invoke(t16292, NM(267), SITE(10649), t16293, uint32_t(4)); }); });
}
} }
(void)({ const Value t16297 = c2_14542; invoke(t16297, NM(40), SITE(10650), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(k_14646, TX(983))) {
{
(void)({ const Value t16298 = S37_14579; ({ const Value t16299[] = {add(x_14644, Value(0.05)), Value(0.0), Value((num(w_14645) - 0.1)), Value(1.75), f1013(wood4_14561, undefined, css12_14543, I2_14558, T5_14536, n3_14548)}; invoke(t16298, NM(250), SITE(10651), t16299, uint32_t(5)); }); });
{ double e_14651 = 0.0;
for (; (e_14651 < 4.0); (e_14651 = (e_14651 + 1.0))) {
{ double g_14652 = 0.0;
for (; (g_14652 < 4.0); (g_14652 = (g_14652 + 1.0))) {
(void)({ const Value t16302 = S37_14579; ({ const Value t16303[] = {({ Value t16305 = add(x_14644, Value(0.1)); add(t16305, Value((({ double t16304 = g_14652; (t16304 * (num(w_14645) - 0.2)); }) / 4.0))); }), Value((0.2 + (e_14651 * 0.38))), Value((((num(w_14645) - 0.2) / 4.0) - 0.03)), Value(0.3), f1013((less(({ const Value t16307[] = {get(u_14643, NM(153), SITE(10653)), Value(e_14651), Value(g_14652)}; call(r_14556, undefined, t16307, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(226.0), Value(220.0), Value(202.0)}) : element(G17_14555, double(i32((num(({ const Value t16306[] = {Value(e_14651), Value(g_14652), get(u_14643, NM(153), SITE(10652))}; call(r_14556, undefined, t16306, uint32_t(3)); })) * 7.0)) | i32(0.0)))), undefined, css12_14543, I2_14558, T5_14536, n3_14548), Value(false)}; invoke(t16302, NM(250), SITE(10654), t16303, uint32_t(6)); }); });
} }
} }
}
} else {
{
bool till2_14653 = equal(k_14646, TX(981)); double y02_14654 = (till2_14653 ? 1.05 : 0.08); double h4_14655 = (till2_14653 ? 1.1 : 1.95);
(void)({ const Value t16308 = S37_14579; ({ const Value t16309[] = {x_14644, Value((till2_14653 ? 0.0 : 0.0)), w_14645, Value((till2_14653 ? 0.95 : 2.06)), f1013(wood4_14561, undefined, css12_14543, I2_14558, T5_14536, n3_14548)}; invoke(t16308, NM(250), SITE(10655), t16309, uint32_t(5)); }); });
if (till2_14653) {
(void)({ const Value t16310 = S37_14579; ({ const Value t16311[] = {x_14644, Value(1.0), w_14645, Value(1.2), f1013(({ const Value t16312 = wood4_14561; ({ const Value t16313[] = {Value(function(w1027, "", 1, {}, 2))}; invoke(t16312, NM(16), SITE(10656), t16313, uint32_t(1)); }); }), undefined, css12_14543, I2_14558, T5_14536, n3_14548), Value(false)}; invoke(t16310, NM(250), SITE(10657), t16311, uint32_t(6)); }); });
}
(void)({ Value t16314 = add(x_14644, Value(0.03)); double t16315 = (num(w_14645) - 0.06); f1026(S37_14579, t16314, y02_14654, t16315, h4_14655, (till2_14653 ? 4.0 : 5.0), add(get(u_14643, NM(153), SITE(10658)), Value(20.0)), Value(till2_14653), r_14556, heap5_14584); });
(void)f1023(MISSING, heap5_14584, c2_14542, G17_14555, css12_14543, I2_14558, T5_14536, n3_14548);
(void)({ const Value t16316 = S37_14579; ({ const Value t16317[] = {({ const Value t16320 = ({ const Value t16318 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t16319[] = {Value(0.0), Value((till2_14653 ? 4.0 : 5.0))}; invoke(t16318, NM(237), SITE(10659), t16319, uint32_t(2)); }); }); ({ const Value t16321[] = {Value(function(w1028, "", 1, {x_14644, Value(y02_14654), Value(h4_14655), Value(till2_14653), w_14645}, 2))}; invoke(t16320, NM(16), SITE(10660), t16321, uint32_t(1)); }); }), Value(0.7), Value(0.4)}; invoke(t16316, NM(281), SITE(10661), t16317, uint32_t(3)); }); });
}
}
}
}
}
}
}
Value high4_14588 = ({ const Value t16322[] = {Value((num(H6_14580) - 0.28)), Value(2.5)}; call(G.min6_1407, undefined, t16322, uint32_t(2)); }); Value cx_14589 = ({ Value t16323 = get(p_14546, NM(1009), SITE(10662)); add(t16323, Value((num(get(p_14546, NM(78), SITE(10663))) * 0.4))); }); Value Q6_14590 = listed({({ const Value t16324 = Z6_14578; ({ const Value t16325[] = {cx_14589}; invoke(t16324, NM(122), SITE(10664), t16325, uint32_t(1)); }); }), ({ const Value t16326 = Z6_14578; ({ const Value t16327[] = {high4_14588, cx_14589}; invoke(t16326, NM(276), SITE(10665), t16327, uint32_t(2)); }); })}); double hr_14591 = Jmod(num(get(get(K_14534, NM(159), SITE(10666)), NM(160), SITE(10667))), 24.0);
if (less(H6_14580, Value(2.55), 1)) {
{
(void)({ const Value t16328 = Z6_14578; ({ const Value t16329[] = {cx_14589, high4_14588, Value(0.2), f1013(listed({Value(236.0), Value(234.0), Value(224.0)}), undefined, css12_14543, I2_14558, T5_14536, n3_14548)}; invoke(t16328, NM(267), SITE(10668), t16329, uint32_t(4)); }); });
(void)({ const Value t16330 = f1013(listed({Value(40.0), Value(40.0), Value(44.0)}), undefined, css12_14543, I2_14558, T5_14536, n3_14548); set(c2_14542, NM(185), t16330, SITE(10669)); t16330; });
(void)({ const Value t16332 = ({ const Value t16331[] = {Value(0.8), Value((0.035 * num(get(Z6_14578, NM(270), SITE(10670)))))}; call(G.max6_1408, undefined, t16331, uint32_t(2)); }); set(c2_14542, NM(189), t16332, SITE(10671)); t16332; });
(void)({ const Value t16333 = c2_14542; invoke(t16333, NM(186), SITE(10672), nullptr, uint32_t(0)); });
for (Walk t16334(listed({listed({Value((hr_14591 / 12.0)), Value(0.1)}), listed({Value(Jmod(hr_14591, 1.0)), Value(0.155)})})); t16334.next();) { const Value t16335 = listOf(t16334.now()); Value ang_14658 = element(t16335, 0.0); Value l_14659 = element(t16335, 1.0);
{
(void)({ const Value t16336 = c2_14542; ({ Arr* t16337 = array(1); spread(t16337, Q6_14590); const Value t16337r = invoke(t16336, NM(193), SITE(10673), t16337->a, uint32_t(t16337->n)); keep(t16337); t16337r; }); });
(void)({ const Value t16338 = c2_14542; ({ const Value t16339[] = {({ Value t16343 = element(Q6_14590, 0.0); add(t16343, Value(({ double t16342 = (num(({ const Value t16340[] = {Value(({ double t16341 = (num(ang_14658) * 2.0); (t16341 * num(G.PI6_1413)); }))}; call(G.sin6_1410, undefined, t16340, uint32_t(1)); })) * num(l_14659)); (t16342 * num(get(Z6_14578, NM(270), SITE(10674)))); }))); }), Value(({ Value t16347 = element(Q6_14590, 1.0); (num(t16347) - ({ double t16346 = (num(({ const Value t16344[] = {Value(({ double t16345 = (num(ang_14658) * 2.0); (t16345 * num(G.PI6_1413)); }))}; call(G.cos6_1411, undefined, t16344, uint32_t(1)); })) * num(l_14659)); (t16346 * num(get(Z6_14578, NM(270), SITE(10675)))); })); }))}; invoke(t16338, NM(192), SITE(10676), t16339, uint32_t(2)); }); });
}
}
(void)({ const Value t16348 = c2_14542; invoke(t16348, NM(190), SITE(10677), nullptr, uint32_t(0)); });
}
}
if (less(H6_14580, Value(2.7), 1)) {
{
Value tx_14660 = ({ Value t16349 = get(p_14546, NM(1011), SITE(10678)); add(t16349, Value((num(get(p_14546, NM(78), SITE(10679))) * 0.2))); }); double f3_14661 = double(i32((num(get(K_14534, NM(161), SITE(10680))) * 0.7)) | i32(0.0));
(void)({ const Value t16350 = S37_14579; ({ const Value t16351[] = {Value((num(tx_14660) - 0.5)), Value((num(H6_14580) - 0.8)), Value(1.0), Value(0.58), f1013(listed({Value(24.0), Value(26.0), Value(30.0)}), undefined, css12_14543, I2_14558, T5_14536, n3_14548)}; invoke(t16350, NM(250), SITE(10681), t16351, uint32_t(5)); }); });
(void)({ const Value t16352 = S37_14579; ({ const Value t16353[] = {Value((num(tx_14660) - 0.45)), Value((num(H6_14580) - 0.75)), Value(0.9), Value(0.48), ({ const Value t16354[] = {({ const Value t16357 = ({ Value t16356 = listed({listed({Value(96.0), Value(150.0), Value(200.0)}), listed({Value(120.0), Value(170.0), Value(90.0)}), listed({Value(206.0), Value(180.0), Value(120.0)}), listed({Value(180.0), Value(90.0), Value(90.0)})}); element(t16356, double(i32((num(({ const Value t16355[] = {Value(f3_14661)}; call(G.hash2_1417, undefined, t16355, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); ({ const Value t16358[] = {Value(function(w1029, "", 1, {Value(f3_14661)}, 2))}; invoke(t16357, NM(16), SITE(10682), t16358, uint32_t(1)); }); }), Value(1.0)}; call(css12_14543, undefined, t16354, uint32_t(2)); }), Value(false)}; invoke(t16352, NM(250), SITE(10683), t16353, uint32_t(6)); }); });
}
}
for (Walk t16359(listed({Value(26.2), Value(27.7)})); t16359.next();) { Value z_14663 = t16359.now();
{
Value V5_14664 = ({ const Value t16360[] = {z_14663}; call(box10_14541, undefined, t16360, uint32_t(1)); }); Value m3_14665 = ({ const Value t16361[] = {Value(2.0), Value(Jround(((num(b_14582) - num(a2_14581)) / 3.0)))}; call(G.max6_1408, undefined, t16361, uint32_t(2)); });
{ double e_14666 = 0.0;
for (; less(Value(e_14666), m3_14665, 0); (e_14666 = (e_14666 + 1.0))) {
{
Value x_14667 = add(a2_14581, Value((({ double t16363 = (e_14666 + 0.5); (t16363 * (num(b_14582) - num(a2_14581))); }) / num(m3_14665))));
(void)({ const Value t16364 = V5_14664; ({ const Value t16365[] = {Value((num(x_14667) - 0.6)), Value((num(H6_14580) - 0.09)), Value(1.2), Value(0.07), ({ const Value t16366[] = {listed({Value(255.0), Value(240.0), Value(208.0)}), Value((0.55 + (0.45 * num(n3_14548))))}; call(css12_14543, undefined, t16366, uint32_t(2)); }), Value(false)}; invoke(t16364, NM(250), SITE(10684), t16365, uint32_t(6)); }); });
}
} }
}
}
if (truthy(({ const bool t16369 = less(H6_14580, Value(2.6), 1); !t16369 ? Value(t16369) : ({ const Value t16367 = listed({TX(97), TX(80), TX(34), TX(35)}); ({ const Value t16368[] = {land2_14547}; invoke(t16367, NM(311), SITE(10685), t16368, uint32_t(1)); }); }); }))) {
{
Value V5_14668 = ({ const Value t16370[] = {Value(27.1)}; call(box10_14541, undefined, t16370, uint32_t(1)); }); Value x_14669 = (truthy(get(p_14546, NM(457), SITE(10689))) ? Value((num(({ Value t16371 = element(get(p_14546, NM(457), SITE(10686)), 0.0); add(t16371, element(get(p_14546, NM(457), SITE(10687)), 1.0)); })) / 2.0)) : get(p_14546, NM(1009), SITE(10688))); double l_14670 = (0.75 * num(({ const Value t16372[] = {({ const Value t16373[] = {Value((num(get(K_14534, NM(161), SITE(10690))) * 5.0))}; call(G.cos6_1411, undefined, t16373, uint32_t(1)); })}; call(G.abs5_1409, undefined, t16372, uint32_t(1)); })));
(void)({ const Value t16374 = V5_14668; ({ const Value t16375[] = {Value((num(x_14669) - 0.02)), Value((num(H6_14580) - 0.34)), Value(0.04), Value(0.34), f1013(listed({Value(80.0), Value(80.0), Value(80.0)}), undefined, css12_14543, I2_14558, T5_14536, n3_14548), Value(false)}; invoke(t16374, NM(250), SITE(10691), t16375, uint32_t(6)); }); });
(void)({ const Value t16376 = V5_14668; ({ const Value t16377[] = {Value((num(x_14669) - l_14670)), Value((num(H6_14580) - 0.38)), Value((2.0 * l_14670)), Value(0.05), f1013(listed({Value(120.0), Value(92.0), Value(66.0)}), undefined, css12_14543, I2_14558, T5_14536, n3_14548), Value(false)}; invoke(t16376, NM(250), SITE(10692), t16377, uint32_t(6)); }); });
}
}
Value row7_14592 = Value(array());
if (truthy(get(p_14546, NM(457), SITE(10693)))) {
(void)({ const Value t16378 = row7_14592; ({ const Value t16379[] = {listed({get(G.IN_1416, NM(1015), SITE(10694)), Value(function(w1030, "", 0, {box10_14541, p_14546, T5_14536, css12_14543, I2_14558, n3_14548, r_14556, heap5_14584, c2_14542, G17_14555}, 2))})}; invoke(t16378, NM(2), SITE(10695), t16379, uint32_t(1)); }); });
}
(void)({ const Value t16380 = row7_14592; ({ const Value t16381[] = {listed({add(get(G.IN_1416, NM(1016), SITE(10696)), Value(0.02)), Value(function(w1032, "", 0, {box10_14541, p_14546, wood4_14561, T5_14536, css12_14543, n3_14548, G17_14555, seed2_14538, land2_14547, K_14534, I2_14558}, 2))})}; invoke(t16380, NM(2), SITE(10697), t16381, uint32_t(1)); }); });
if (!looseEqual(get(p_14546, NM(566), SITE(10698)), null)) {
(void)({ const Value t16382 = row7_14592; ({ const Value t16383[] = {listed({add(get(G.IN_1416, NM(392), SITE(10699)), Value(0.32)), Value(function(w1033, "", 0, {box10_14541, p_14546, css12_14543, I2_14558, T5_14536, n3_14548}, 2))}), listed({add(get(G.IN_1416, NM(392), SITE(10700)), Value(0.28)), Value(function(w1034, "", 0, {box10_14541, p_14546, css12_14543, I2_14558, T5_14536, n3_14548}, 2))})}; invoke(t16382, NM(2), SITE(10701), t16383, uint32_t(2)); }); });
}
Value kit5_14593 = ({ Obj* t16384 = object(2); copyInto(t16384, K_14534); t16384->put(NM(1017), I2_14558); Value{t16384}; });
for (Walk t16385(people9_14540); t16385.next();) { Value f3_14685 = t16385.now();
{
Value g_14686 = ({ const Value t16386[] = {kit5_14593}; call(f3_14685, undefined, t16386, uint32_t(1)); });
if (truthy(g_14686)) {
(void)({ const Value t16387 = row7_14592; ({ const Value t16388[] = {g_14686}; invoke(t16387, NM(2), SITE(10702), t16388, uint32_t(1)); }); });
}
}
}
(void)({ const Value t16389 = row7_14592; ({ const Value t16390[] = {Value(function(w1035, "", 2, {}, 2))}; invoke(t16389, NM(68), SITE(10703), t16390, uint32_t(1)); }); });
for (Walk t16391(row7_14592); t16391.next();) { Value e_14689 = t16391.now();
(void)({ const Value t16392 = e_14689; const Value t16393 = element(t16392, Value(1.0)); call(t16393, t16392, nullptr, uint32_t(0)); });
}
if (less(n3_14548, Value(0.9), 0)) {
{
(void)({ const double t16395 = (({ double t16394 = (num(al_14557) * num(q2_14549)); (t16394 * (1.0 - num(n3_14548))); }) * 0.13); set(c2_14542, NM(30), Value(t16395), SITE(10704)); t16395; });
(void)({ const Value t16398 = ({ const Value t16396[] = {({ const Value t16397[] = {get(L3_14545, NM(308), SITE(10705)), listed({Value(235.0), Value(242.0), Value(246.0)}), Value(0.5)}; call(mixc17_14544, undefined, t16397, uint32_t(3)); })}; call(css12_14543, undefined, t16396, uint32_t(1)); }); set(c2_14542, NM(27), t16398, SITE(10706)); t16398; });
for (Walk t16399(W9_14550); t16399.next();) { const Value t16400 = listOf(t16399.now()); Value x_14690 = element(t16400, 0.0); Value y_14691 = element(t16400, 1.0); Value w_14692 = element(t16400, 2.0); Value h4_14693 = element(t16400, 3.0);
{
(void)({ const Value t16401 = c2_14542; invoke(t16401, NM(186), SITE(10707), nullptr, uint32_t(0)); });
{ double e_14694 = 0.15;
for (; less(Value(e_14694), w_14692, 0); (void)(e_14694 = (e_14694 + 2.6))) {
{
(void)({ const Value t16403 = c2_14542; ({ const Value t16404[] = {({ const Value t16405 = B13_14535; ({ const Value t16406[] = {add(x_14690, Value(e_14694))}; invoke(t16405, NM(122), SITE(10708), t16406, uint32_t(1)); }); }), ({ const Value t16407 = B13_14535; ({ const Value t16408[] = {y_14691, x_14690}; invoke(t16407, NM(276), SITE(10709), t16408, uint32_t(2)); }); })}; invoke(t16403, NM(193), SITE(10710), t16404, uint32_t(2)); }); });
(void)({ const Value t16409 = c2_14542; ({ const Value t16410[] = {({ const Value t16411 = B13_14535; ({ const Value t16412[] = {add(add(x_14690, Value(e_14694)), Value(0.7))}; invoke(t16411, NM(122), SITE(10711), t16412, uint32_t(1)); }); }), ({ const Value t16413 = B13_14535; ({ const Value t16414[] = {y_14691, x_14690}; invoke(t16413, NM(276), SITE(10712), t16414, uint32_t(2)); }); })}; invoke(t16409, NM(192), SITE(10713), t16410, uint32_t(2)); }); });
(void)({ const Value t16415 = c2_14542; ({ const Value t16416[] = {({ const Value t16417 = B13_14535; ({ const Value t16418[] = {({ Value t16419 = add(add(x_14690, Value(e_14694)), Value(0.7)); add(t16419, Value((num(h4_14693) * 0.4))); })}; invoke(t16417, NM(122), SITE(10714), t16418, uint32_t(1)); }); }), ({ const Value t16420 = B13_14535; ({ const Value t16421[] = {add(y_14691, h4_14693), x_14690}; invoke(t16420, NM(276), SITE(10715), t16421, uint32_t(2)); }); })}; invoke(t16415, NM(192), SITE(10716), t16416, uint32_t(2)); }); });
(void)({ const Value t16422 = c2_14542; ({ const Value t16423[] = {({ const Value t16424 = B13_14535; ({ const Value t16425[] = {({ Value t16426 = add(x_14690, Value(e_14694)); add(t16426, Value((num(h4_14693) * 0.4))); })}; invoke(t16424, NM(122), SITE(10717), t16425, uint32_t(1)); }); }), ({ const Value t16427 = B13_14535; ({ const Value t16428[] = {add(y_14691, h4_14693), x_14690}; invoke(t16427, NM(276), SITE(10718), t16428, uint32_t(2)); }); })}; invoke(t16422, NM(192), SITE(10719), t16423, uint32_t(2)); }); });
}
} }
(void)({ const Value t16429 = c2_14542; invoke(t16429, NM(188), SITE(10720), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t16430 = c2_14542; invoke(t16430, NM(40), SITE(10721), nullptr, uint32_t(0)); });
}
}
for (Walk t16431(({ const Value t16436 = W9_14550; invoke(t16436, NM(52), SITE(10722), nullptr, uint32_t(0)); })); t16431.next();) { const Value t16432 = listOf(t16431.now()); Value i_14695 = element(t16432, 0.0); const Value t16433 = listOf(element(t16432, 1.0)); Value x_14696 = element(t16433, 0.0); Value y_14697 = element(t16433, 1.0); Value w_14698 = element(t16433, 2.0); Value h4_14699 = element(t16433, 3.0); Value t16434 = element(t16433, 4.0); if (t16434.undef()) t16434 = ({ const Value t16435[] = {Value(1.0), Value(Jround((num(w_14698) / 2.1)))}; call(G.max6_1408, undefined, t16435, uint32_t(2)); }); Value m3_14700 = t16434;
{
(void)({ const Value t16437 = B13_14535; ({ const Value t16438[] = {x_14696, y_14697, w_14698, h4_14699, null}; invoke(t16437, NM(250), SITE(10723), t16438, uint32_t(5)); }); });
(void)({ const Value t16439 = B13_14535; ({ const Value t16440[] = {({ const Value t16441 = global(NM(181), SITE(10724)); ({ const Value t16442[] = {made(SHAPE(12), {Value((num(m3_14700) - 1.0))}), Value(function(w1036, "", 2, {x_14696, w_14698, m3_14700, y_14697, h4_14699}, 2))}; invoke(t16441, NM(139), SITE(10725), t16442, uint32_t(2)); }); }), ({ const Value t16443[] = {Value(1.0), Value((0.05 * num(get(B13_14535, NM(270), SITE(10726)))))}; call(G.max6_1408, undefined, t16443, uint32_t(2)); }), Value(0.85)}; invoke(t16439, NM(281), SITE(10727), t16440, uint32_t(3)); }); });
if ((less(q2_14549, Value(0.3), 1) && less(({ const Value t16444[] = {i_14695, Value(60.0)}; call(r_14556, undefined, t16444, uint32_t(2)); }), Value(0.6), 0))) {
{
Value s2_14703 = add(add(x_14696, Value(((double(i32((num(({ const Value t16445[] = {i_14695, Value(61.0)}; call(r_14556, undefined, t16445, uint32_t(2)); })) * num(m3_14700))) | i32(0.0)) * num(w_14698)) / num(m3_14700)))), Value(0.1));
(void)({ const Value t16446 = B13_14535; ({ const Value t16447[] = {s2_14703, add(y_14697, Value(0.06)), Value(0.5), Value(0.66), ({ const Value t16448 = T5_14536; ({ const Value t16449[] = {(less(({ const Value t16450[] = {i_14695, Value(62.0)}; call(r_14556, undefined, t16450, uint32_t(2)); }), Value(0.5), 0) ? get(T5_14536, NM(1014), SITE(10728)) : listed({Value(226.0), Value(218.0), Value(196.0)}))}; invoke(t16448, NM(797), SITE(10729), t16449, uint32_t(1)); }); })}; invoke(t16446, NM(250), SITE(10730), t16447, uint32_t(5)); }); });
(void)({ const Value t16451 = B13_14535; ({ const Value t16452[] = {add(s2_14703, Value(0.08)), add(y_14697, Value(0.3)), Value(0.34), Value(0.3), ({ const Value t16453 = T5_14536; ({ const Value t16454[] = {element(G17_14555, double(i32((num(({ const Value t16455[] = {i_14695, Value(63.0)}; call(r_14556, undefined, t16455, uint32_t(2)); })) * 7.0)) | i32(0.0)))}; invoke(t16453, NM(797), SITE(10731), t16454, uint32_t(1)); }); }), Value(false)}; invoke(t16451, NM(250), SITE(10732), t16452, uint32_t(6)); }); });
}
}
}
}
Value o_14562 = ({ const Value t16459 = ({ Value t16457; t16457 = ({ const Value t16458 = live3_14539; if (t16458.none()) goto L16456; get(t16458, NM(404), SITE(10733)); }); L16456: t16457; }); truthy(t16459) ? t16459 : Value(0.0); });
if (equal(kind3_14554, TX(985))) {
{
double w_14704 = (num(dw_14552) / 2.0);
for (Walk t16460(listed({Value((-1.0)), Value(1.0)})); t16460.next();) { Value s2_14705 = t16460.now();
{
Value x_14706 = ({ Value t16461 = add(dx_14551, Value((less(s2_14705, Value(0.0), 1) ? w_14704 : 0.0))); add(t16461, Value((((num(s2_14705) * num(o_14562)) * w_14704) * 0.86))); });
(void)({ const Value t16462 = B13_14535; ({ const Value t16463[] = {x_14706, Value(0.0), Value(w_14704), dh_14553, listed({Value(206.0), Value(224.0), Value(232.0)}), Value(true), Value(0.1)}; invoke(t16462, NM(250), SITE(10734), t16463, uint32_t(7)); }); });
(void)({ const Value t16464 = B13_14535; ({ const Value t16465[] = {listed({listed({listed({add(x_14706, Value((less(s2_14705, Value(0.0), 0) ? (w_14704 - 0.12) : 0.12))), Value(0.9)}), listed({add(x_14706, Value((less(s2_14705, Value(0.0), 0) ? (w_14704 - 0.12) : 0.12))), Value(1.3)})})}), Value(1.5), Value(0.9)}; invoke(t16464, NM(281), SITE(10735), t16465, uint32_t(3)); }); });
}
}
(void)({ const Value t16466 = B13_14535; ({ const Value t16467[] = {Value((num(dx_14551) - 0.06)), dh_14553, add(dw_14552, Value(0.12)), Value(0.14), ({ const Value t16468 = T5_14536; ({ const Value t16469[] = {listed({Value(70.0), Value(76.0), Value(82.0)})}; invoke(t16468, NM(797), SITE(10736), t16469, uint32_t(1)); }); })}; invoke(t16466, NM(250), SITE(10737), t16467, uint32_t(5)); }); });
}
} else {
if (equal(kind3_14554, TX(994))) {
{
(void)({ const Value t16470 = c2_14542; invoke(t16470, NM(35), SITE(10738), nullptr, uint32_t(0)); });
(void)({ const Value t16471 = al_14557; set(c2_14542, NM(30), t16471, SITE(10739)); t16471; });
(void)({ const Value t16472 = c2_14542; invoke(t16472, NM(186), SITE(10740), nullptr, uint32_t(0)); });
(void)({ const Value t16473 = c2_14542; ({ const Value t16474[] = {({ const Value t16475 = B13_14535; ({ const Value t16476[] = {dx_14551}; invoke(t16475, NM(122), SITE(10741), t16476, uint32_t(1)); }); }), ({ const Value t16477 = B13_14535; ({ const Value t16478[] = {dh_14553, dx_14551}; invoke(t16477, NM(276), SITE(10742), t16478, uint32_t(2)); }); }), Value((num(dw_14552) * num(get(B13_14535, NM(270), SITE(10743))))), Value((num(dh_14553) * num(get(B13_14535, NM(270), SITE(10744)))))}; invoke(t16473, NM(250), SITE(10745), t16474, uint32_t(4)); }); });
(void)({ const Value t16479 = c2_14542; invoke(t16479, NM(322), SITE(10746), nullptr, uint32_t(0)); });
(void)({ const Value t16480 = B13_14535; ({ const Value t16481[] = {dx_14551, Value(0.0), dw_14552, dh_14553, f1013(listed({Value(176.0), Value(186.0), Value(190.0)}), undefined, css12_14543, I2_14558, T5_14536, n3_14548)}; invoke(t16480, NM(250), SITE(10747), t16481, uint32_t(5)); }); });
(void)({ const Value t16482 = B13_14535; ({ const Value t16483[] = {add(dx_14551, Value(0.3)), Value(0.06), Value((num(dw_14552) - 0.6)), Value((num(dh_14553) - 0.34)), f1013(listed({Value(128.0), Value(138.0), Value(144.0)}), undefined, css12_14543, I2_14558, T5_14536, n3_14548)}; invoke(t16482, NM(250), SITE(10748), t16483, uint32_t(5)); }); });
(void)({ const Value t16484 = B13_14535; ({ const Value t16485[] = {add(dx_14551, Value((num(dw_14552) / 2.0))), Value(1.62), Value(0.2), ({ const Value t16486[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.9)}; call(css12_14543, undefined, t16486, uint32_t(2)); })}; invoke(t16484, NM(267), SITE(10749), t16485, uint32_t(4)); }); });
(void)({ const Value t16487 = B13_14535; ({ const Value t16488[] = {dx_14551, Value(0.0), dw_14552, Value(0.07), f1013(listed({Value(90.0), Value(96.0), Value(100.0)}), undefined, css12_14543, I2_14558, T5_14536, n3_14548), Value(false)}; invoke(t16487, NM(250), SITE(10750), t16488, uint32_t(6)); }); });
(void)({ const Value t16489 = B13_14535; ({ const Value t16490[] = {dx_14551, Value((num(dh_14553) - 0.12)), dw_14552, Value(0.08), ({ const Value t16491[] = {listed({Value(236.0), Value(246.0), Value(255.0)}), Value(0.9)}; call(css12_14543, undefined, t16491, uint32_t(2)); }), Value(false)}; invoke(t16489, NM(250), SITE(10751), t16490, uint32_t(6)); }); });
if (less(o_14562, Value(0.004), 1)) {
for (Walk t16492(({ const Value t16498 = ({ Value t16494; t16494 = ({ const Value t16496 = ({ const Value t16495 = live3_14539; if (t16495.none()) goto L16493; get(t16495, NM(1018), SITE(10752)); }); if (t16496.none()) goto L16493; const Value t16497 = get(t16496, NM(1019), SITE(10753)); if (t16497.none()) goto L16493; call(t16497, t16496, nullptr, uint32_t(0)); }); L16493: t16494; }); truthy(t16498) ? t16498 : Value(array()); })); t16492.next();) { Value f3_14708 = t16492.now();
(void)({ const Value t16501 = ({ const Value t16499[] = {({ Obj* t16500 = object(2); copyInto(t16500, K_14534); t16500->put(NM(1017), I2_14558); Value{t16500}; })}; call(f3_14708, undefined, t16499, uint32_t(1)); }); const Value t16502 = element(t16501, Value(1.0)); call(t16502, t16501, nullptr, uint32_t(0)); });
}
}
double w_14707 = (num(dw_14552) / 2.0);
for (Walk t16503(listed({Value((-1.0)), Value(1.0)})); t16503.next();) { Value s2_14709 = t16503.now();
{
Value x_14710 = ({ Value t16505 = add(dx_14551, Value((less(s2_14709, Value(0.0), 1) ? w_14707 : 0.0))); add(t16505, Value(((num(s2_14709) * num(({ const Value t16504[] = {o_14562, Value(0.0), Value(1.0)}; call(G.ease4_1415, undefined, t16504, uint32_t(3)); }))) * w_14707))); });
(void)({ const Value t16506 = B13_14535; ({ const Value t16507[] = {x_14710, Value(0.0), Value(w_14707), dh_14553, ({ const Value t16508 = T5_14536; ({ const Value t16509[] = {listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t16508, NM(797), SITE(10754), t16509, uint32_t(1)); }); })}; invoke(t16506, NM(250), SITE(10755), t16507, uint32_t(5)); }); });
(void)({ const Value t16510 = B13_14535; ({ const Value t16511[] = {x_14710, Value(1.0), Value(w_14707), Value(0.16), ({ const Value t16512[] = {({ const Value t16513 = T5_14536; ({ const Value t16514[] = {get(T5_14536, NM(1014), SITE(10756))}; invoke(t16513, NM(797), SITE(10757), t16514, uint32_t(1)); }); })}; call(css12_14543, undefined, t16512, uint32_t(1)); }), Value(false)}; invoke(t16510, NM(250), SITE(10758), t16511, uint32_t(6)); }); });
(void)({ const Value t16515 = B13_14535; ({ const Value t16516[] = {listed({listed({listed({add(x_14710, Value(0.1)), Value(0.12)}), listed({Value((num(add(x_14710, Value(w_14707))) - 0.1)), Value(0.12)}), listed({Value((num(add(x_14710, Value(w_14707))) - 0.1)), Value((num(dh_14553) - 0.14))}), listed({add(x_14710, Value(0.1)), Value((num(dh_14553) - 0.14))}), listed({add(x_14710, Value(0.1)), Value(0.12)})})}), Value(0.8), Value(0.5)}; invoke(t16515, NM(281), SITE(10759), t16516, uint32_t(3)); }); });
(void)({ const Value t16517 = B13_14535; ({ const Value t16518[] = {add(x_14710, Value((w_14707 / 2.0))), Value(1.66), Value(0.21), ({ const Value t16519 = T5_14536; ({ const Value t16520[] = {listed({Value(96.0), Value(102.0), Value(106.0)})}; invoke(t16519, NM(797), SITE(10760), t16520, uint32_t(1)); }); })}; invoke(t16517, NM(267), SITE(10761), t16518, uint32_t(4)); }); });
(void)({ const Value t16521 = B13_14535; ({ const Value t16522[] = {add(x_14710, Value((w_14707 / 2.0))), Value(1.66), Value(0.16), ({ const Value t16523[] = {({ const Value t16524[] = {listed({Value(214.0), Value(232.0), Value(238.0)}), listed({Value(255.0), Value(222.0), Value(170.0)}), n3_14548}; call(mixc17_14544, undefined, t16524, uint32_t(3)); }), Value(0.95)}; call(css12_14543, undefined, t16523, uint32_t(2)); })}; invoke(t16521, NM(267), SITE(10762), t16522, uint32_t(4)); }); });
}
}
(void)({ const Value t16525 = c2_14542; invoke(t16525, NM(40), SITE(10763), nullptr, uint32_t(0)); });
(void)({ const Value t16526 = B13_14535; ({ const Value t16527[] = {Value((num(dx_14551) - 0.06)), dh_14553, add(dw_14552, Value(0.12)), Value(0.1), ({ const Value t16528 = T5_14536; ({ const Value t16529[] = {listed({Value(70.0), Value(76.0), Value(82.0)})}; invoke(t16528, NM(797), SITE(10764), t16529, uint32_t(1)); }); })}; invoke(t16526, NM(250), SITE(10765), t16527, uint32_t(5)); }); });
}
} else {
{
double w_14711 = (num(dw_14552) * (1.0 - (0.8 * num(({ const Value t16530[] = {o_14562, Value(0.0), Value(1.0)}; call(G.ease4_1415, undefined, t16530, uint32_t(3)); }))))); Value D22_14712 = ({ const Value t16531 = get(R5_14537, NM(1002), SITE(10766)); truthy(t16531) ? t16531 : listed({Value(96.0), Value(72.0), Value(52.0)}); }); Value f3_14713 = ({ const Value t16532 = T5_14536; ({ const Value t16533[] = {D22_14712}; invoke(t16532, NM(797), SITE(10767), t16533, uint32_t(1)); }); });
(void)({ const Value t16534 = B13_14535; ({ const Value t16535[] = {listed({listed({dx_14551, Value(0.0)}), listed({add(dx_14551, Value(w_14711)), Value((0.1 * num(o_14562)))}), listed({add(dx_14551, Value(w_14711)), Value((num(dh_14553) - (0.1 * num(o_14562))))}), listed({dx_14551, dh_14553})}), null}; invoke(t16534, NM(312), SITE(10768), t16535, uint32_t(2)); }); });
(void)({ const Value t16536 = B13_14535; ({ const Value t16537[] = {dx_14551, Value(0.0), Value(w_14711), Value(0.7), f3_14713}; invoke(t16536, NM(250), SITE(10769), t16537, uint32_t(5)); }); });
(void)({ const Value t16538 = B13_14535; ({ const Value t16539[] = {dx_14551, Value((num(dh_14553) - 0.16)), Value(w_14711), Value(0.16), f3_14713, Value(false)}; invoke(t16538, NM(250), SITE(10770), t16539, uint32_t(6)); }); });
(void)({ const Value t16540 = B13_14535; ({ const Value t16541[] = {dx_14551, Value(0.0), Value((w_14711 * 0.13)), dh_14553, f3_14713, Value(false)}; invoke(t16540, NM(250), SITE(10771), t16541, uint32_t(6)); }); });
(void)({ const Value t16542 = B13_14535; ({ const Value t16543[] = {add(dx_14551, Value((w_14711 * 0.87))), Value(0.0), Value((w_14711 * 0.13)), dh_14553, f3_14713, Value(false)}; invoke(t16542, NM(250), SITE(10772), t16543, uint32_t(6)); }); });
(void)({ const Value t16544 = B13_14535; ({ const Value t16545[] = {add(dx_14551, Value((w_14711 * 0.92))), Value(1.02), Value(0.05), ({ const Value t16546 = T5_14536; ({ const Value t16547[] = {listed({Value(214.0), Value(196.0), Value(130.0)})}; invoke(t16546, NM(797), SITE(10773), t16547, uint32_t(1)); }); })}; invoke(t16544, NM(267), SITE(10774), t16545, uint32_t(4)); }); });
(void)({ const Value t16548 = B13_14535; ({ const Value t16549[] = {Value((num(dx_14551) - 0.07)), Value(0.0), Value(0.07), dh_14553, f3_14713, Value(false)}; invoke(t16548, NM(250), SITE(10775), t16549, uint32_t(6)); }); });
(void)({ const Value t16550 = B13_14535; ({ const Value t16551[] = {add(dx_14551, dw_14552), Value(0.0), Value(0.07), dh_14553, f3_14713, Value(false)}; invoke(t16550, NM(250), SITE(10776), t16551, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 39098
Value w1088(const Call& c) { (void)c;   const Value K_14978 = c.fn->held_()[0]; const Value i_14979 = c.fn->held_()[1]; const Value B13_15004 = c.fn->held_()[2]; const Value T5_14996 = c.fn->held_()[3]; const Value look7_14993 = c.fn->held_()[4]; const Value me_14980 = c.fn->held_()[5];   
return f1091(K_14978, i_14979, B13_15004, T5_14996, look7_14993, me_14980);
}
// function 39993
Value w1147(const Call& c) { (void)c;     Value v_15306 = c[0]; 
return Value((num(v_15306) * 0.7));
}
// function 40434
Value w1177(const Call& c) { (void)c;   const Value l_15409 = c.fn->held_()[0];  Value a2_15412 = c[0]; Value i_15413 = c[1]; 
return Value(({ const double t18580 = (less(i_15413, Value((num(lengthOf(l_15409, SITE(12025))) / 2.0)), 0) ? 1.0 : (-1.0)); set(a2_15412, NM(152), Value(t18580), SITE(12026)); t18580; }));
}
// function 40564
static Sleeper g1206(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15468 = c[0]; 
Value L3_15469 = listed({listed({TX(1094), TX(1094)}), listed({TX(965), TX(965)}), listed({TX(1317), TX(1317)})}); Value l_15470 = ({ const Value t18838[] = {S37_15468, Value(function(w1207, "", 1, {}, 2)), Value(3.0)}; call(G.group2_1494, undefined, t18838, uint32_t(3)); });
(void)({ const Value t18839 = l_15470; ({ const Value t18840[] = {Value(function(w1208, "", 2, {L3_15469}, 2))}; invoke(t18839, NM(21), SITE(12200), t18840, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18841 = S37_15468; ({ Arr* t18842 = array(1); spread(t18842, ({ const Value t18843 = l_15470; ({ const Value t18844[] = {Value(function(w1209, "", 2, {S37_15468}, 2))}; invoke(t18843, NM(16), SITE(12201), t18844, uint32_t(1)); }); })); const Value t18842r = invoke(t18841, NM(305), SITE(12202), t18842->a, uint32_t(t18842->n)); keep(t18842); t18842r; }); })});
(void)({ const Value t18845 = l_15470; ({ const Value t18846[] = {Value(function(w1210, "", 2, {L3_15469}, 2))}; invoke(t18845, NM(21), SITE(12203), t18846, uint32_t(1)); }); });
Value o_15471 = ({ const Value t18847 = S37_15468; ({ const Value t18848[] = {TX(1318), element(l_15470, 1.0), Value((-12.0))}; invoke(t18847, NM(1082), SITE(12204), t18848, uint32_t(3)); }); }); Value c2_15472 = Value(array());
{ Box* i_15480 = box(Value(0.0));
for (bool t18849 = false;; t18849 = true) { if (t18849) { i_15480 = box(i_15480->v); (i_15480->v = Value((num(i_15480->v) + 1.0)));
 } if (!less(i_15480->v, Value(4.0), 0)) break;
(void)({ const Value t18850 = c2_15472; ({ const Value t18851[] = {({ const Value t18852 = S37_15468; ({ const Value t18853[] = {({ const Value t18854 = Value(function(w1211, "", 0, {S37_15468, Value(reinterpret_cast<uint64_t>(i_15480), 0)}, 0)); call(t18854, undefined, nullptr, uint32_t(0)); })}; invoke(t18852, NM(348), SITE(12205), t18853, uint32_t(1)); }); })}; invoke(t18850, NM(2), SITE(12206), t18851, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t18855 = S37_15468; ({ const Value t18856[] = {({ const Value t18857 = S37_15468; ({ const Value t18858[] = {Value(40.0), Value(55.0)}; invoke(t18857, NM(153), SITE(12207), t18858, uint32_t(2)); }); })}; invoke(t18855, NM(1004), SITE(12208), t18856, uint32_t(1)); }); })});
(void)call(o_15471, undefined, nullptr, uint32_t(0));
(void)({ const Value t18859 = S37_15468; ({ const Value t18860[] = {TX(1130), Value((-14.0)), element(l_15470, 0.0)}; invoke(t18859, NM(1051), SITE(12209), t18860, uint32_t(3)); }); });
(void)({ const Value t18861 = l_15470; ({ const Value t18862[] = {Value(function(w1212, "", 1, {}, 2))}; invoke(t18861, NM(21), SITE(12210), t18862, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18863 = S37_15468; ({ Arr* t18864 = array(1); spread(t18864, ({ const Value t18865 = l_15470; ({ const Value t18866[] = {Value(function(w1213, "", 1, {}, 2))}; invoke(t18865, NM(16), SITE(12211), t18866, uint32_t(1)); }); })); const Value t18864r = invoke(t18863, NM(305), SITE(12212), t18864->a, uint32_t(t18864->n)); keep(t18864); t18864r; }); })});
(void)(co_await Each{({ const Value t18867 = S37_15468; ({ const Value t18868[] = {Value(function(w1214, "", 0, {c2_15472}, 2)), Value(40.0)}; invoke(t18867, NM(1080), SITE(12213), t18868, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18869 = S37_15468; ({ Arr* t18870 = array(1); spread(t18870, ({ const Value t18871 = l_15470; ({ const Value t18872[] = {Value(function(w1216, "", 1, {}, 2))}; invoke(t18871, NM(16), SITE(12214), t18872, uint32_t(1)); }); })); const Value t18870r = invoke(t18869, NM(305), SITE(12215), t18870->a, uint32_t(t18870->n)); keep(t18870); t18870r; }); })});
co_return undefined;
}
Value w1206(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1206(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41030
static Sleeper g1287(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15629 = c[0]; 
Value s2_15630 = ({ const Value t19821 = S37_15629; ({ const Value t19822[] = {Value((-1.0)), Value(1.0)}; invoke(t19821, NM(1066), SITE(12887), t19822, uint32_t(2)); }); }); Value h4_15631 = ({ const Value t19823 = S37_15629; ({ const Value t19824[] = {TX(1377), null, made(SHAPE(246), {(less(s2_15630, Value(0.0), 1) ? Value((num(element(get(S37_15629, NM(353), SITE(12888)), 0.0)) - 1.0)) : add(element(get(S37_15629, NM(353), SITE(12889)), 1.0), Value(1.0))), get(S37_15629, NM(146), SITE(12890))})}; invoke(t19823, NM(1068), SITE(12891), t19824, uint32_t(3)); }); }); Value l_15632 = listed({h4_15631});
(void)({ const Value t19825 = s2_15630; set(h4_15631, NM(152), t19825, SITE(12892)); t19825; });
{ double i_15633 = 0.0;
for (; (i_15633 < 5.0); (i_15633 = (i_15633 + 1.0))) {
(void)({ const Value t19827 = l_15632; ({ const Value t19828[] = {({ const Value t19829 = S37_15629; ({ const Value t19830[] = {TX(1377), null, made(SHAPE(255), {Value(({ Value t19831 = get(h4_15631, NM(7), SITE(12893)); (num(t19831) - (num(s2_15630) * (0.5 + (i_15633 * 0.28)))); })), Value((num(get(S37_15629, NM(146), SITE(12894))) - 0.03)), Value(0.24), TX(879)})}; invoke(t19829, NM(1068), SITE(12895), t19830, uint32_t(3)); }); })}; invoke(t19827, NM(2), SITE(12896), t19828, uint32_t(1)); }); });
} }
if (truthy(({ const Value t19832 = S37_15629; ({ const Value t19833[] = {Value(0.5)}; invoke(t19832, NM(259), SITE(12897), t19833, uint32_t(1)); }); }))) {
(void)({ const Value t19834 = S37_15629; ({ const Value t19835[] = {TX(1387), Value((-22.0)), h4_15631}; invoke(t19834, NM(1051), SITE(12898), t19835, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t19836 = S37_15629; ({ Arr* t19837 = array(1); spread(t19837, ({ const Value t19838 = l_15632; ({ const Value t19839[] = {Value(function(w1288, "", 2, {S37_15629, s2_15630}, 2))}; invoke(t19838, NM(16), SITE(12899), t19839, uint32_t(1)); }); })); const Value t19837r = invoke(t19836, NM(305), SITE(12900), t19837->a, uint32_t(t19837->n)); keep(t19837); t19837r; }); })});
{ double i_15636 = 0.0;
for (; (i_15636 < 4.0); (i_15636 = (i_15636 + 1.0))) {
{
(void)({ const Value t19841 = l_15632; ({ const Value t19842[] = {Value(function(w1289, "", 1, {S37_15629}, 2))}; invoke(t19841, NM(21), SITE(12901), t19842, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19843 = S37_15629; ({ const Value t19844[] = {({ const Value t19845 = S37_15629; ({ const Value t19846[] = {Value(1.5), Value(3.0)}; invoke(t19845, NM(153), SITE(12902), t19846, uint32_t(2)); }); })}; invoke(t19843, NM(1004), SITE(12903), t19844, uint32_t(1)); }); })});
}
} }
(void)({ const Value t19847 = l_15632; ({ const Value t19848[] = {Value(function(w1290, "", 1, {}, 2))}; invoke(t19847, NM(21), SITE(12904), t19848, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19849 = S37_15629; ({ Arr* t19850 = array(1); spread(t19850, ({ const Value t19851 = l_15632; ({ const Value t19852[] = {Value(function(w1291, "", 1, {s2_15630, S37_15629}, 2))}; invoke(t19851, NM(16), SITE(12905), t19852, uint32_t(1)); }); })); const Value t19850r = invoke(t19849, NM(305), SITE(12906), t19850->a, uint32_t(t19850->n)); keep(t19850); t19850r; }); })});
co_return undefined;
}
Value w1287(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1287(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41325
static Sleeper g1337(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_15733 = c.fn->held_()[0]; const Value i_15741 = c.fn->held_()[1]; const Value a2_15740 = c.fn->held_()[2]; const Value p_15738 = c.fn->held_()[3]; const Value d_15739 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t20513 = S37_15733; ({ const Value t20514[] = {({ double t20517 = (0.12 * num(i_15741)); add(Value(t20517), ({ const Value t20515 = S37_15733; ({ const Value t20516[] = {Value(0.0), Value(0.2)}; invoke(t20515, NM(153), SITE(13357), t20516, uint32_t(2)); }); })); })}; invoke(t20513, NM(1004), SITE(13358), t20514, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20518 = a2_15740; ({ const Value t20519[] = {p_15738, d_15739}; invoke(t20518, NM(1069), SITE(13359), t20519, uint32_t(2)); }); })});
co_return undefined;
}
Value w1337(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1337(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41348
static Sleeper g1346(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15753 = c[0]; 
Value a2_15754 = ({ const Value t20593 = S37_15753; ({ const Value t20594[] = {({ const Value t20595 = S37_15753; ({ const Value t20596[] = {TX(1013), made(SHAPE(260), {TX(1405), TX(1405), Value(1.0), Value(1.0), Value(6.0), TX(1406), Value(0.0), Value(0.0), Value(0.0), Value(0.8)})}; invoke(t20595, NM(700), SITE(13401), t20596, uint32_t(2)); }); }), TX(13)}; invoke(t20593, NM(1067), SITE(13402), t20594, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20597 = a2_15754; ({ const Value t20598[] = {get(S37_15753, NM(7), SITE(13403)), get(S37_15753, NM(146), SITE(13404))}; invoke(t20597, NM(1065), SITE(13405), t20598, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20599 = a2_15754; ({ const Value t20600[] = {TX(1407), Value(6.0)}; invoke(t20599, NM(1069), SITE(13406), t20600, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20601 = a2_15754; ({ const Value t20602[] = {TX(1258), Value(3.4)}; invoke(t20601, NM(1069), SITE(13407), t20602, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20603 = a2_15754; ({ const Value t20604[] = {Value(1.0)}; invoke(t20603, NM(585), SITE(13408), t20604, uint32_t(1)); }); })});
co_return undefined;
}
Value w1346(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1346(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41580
static Sleeper g1381(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15827 = c[0]; 
Value o_15828 = ({ const Value t21126 = S37_15827; ({ const Value t21127[] = {TX(1025), TX(13)}; invoke(t21126, NM(1067), SITE(13724), t21127, uint32_t(2)); }); }); Value d_15829 = ({ const Value t21128 = S37_15827; ({ const Value t21129[] = {({ const Value t21130[] = {S37_15827}; call(G.breed_1515, undefined, t21130, uint32_t(1)); }), o_15828, made(SHAPE(232), {Value(false)})}; invoke(t21128, NM(1068), SITE(13725), t21129, uint32_t(3)); }); });
(void)({ const bool t21131 = true; set(d_15829, NM(504), Value(t21131), SITE(13726)); t21131; });
(void)({ const bool t21132 = true; set(d_15829, NM(1070), Value(t21132), SITE(13727)); t21132; });
(void)({ const Value t21133 = add(get(o_15828, NM(7), SITE(13728)), Value(5.0)); set(d_15829, NM(7), t21133, SITE(13729)); t21133; });
(void)({ const double t21134 = 1.0; set(d_15829, NM(152), Value(t21134), SITE(13730)); t21134; });
(void)({ const Value t21135 = TX(817); set(o_15828, NM(492), t21135, SITE(13731)); t21135; });
(void)({ const Value t21136 = S37_15827; ({ const Value t21137[] = {TX(1401), Value((-12.0)), o_15828}; invoke(t21136, NM(1051), SITE(13732), t21137, uint32_t(3)); }); });
{ Box* i_15830 = box(Value(0.0));
for (bool t21138 = false;; t21138 = true) { if (t21138) { i_15830 = box(i_15830->v); (i_15830->v = Value((num(i_15830->v) + 1.0)));
 } if (!less(i_15830->v, Value(4.0), 0)) break;
{
Value x_15831 = ({ Value t21142 = ({ Value t21139 = get(S37_15827, NM(7), SITE(13733)); add(t21139, Value((truthy(double(i32(num(i_15830->v)) & i32(1.0))) ? 3.0 : (-3.0)))); }); add(t21142, ({ const Value t21140 = S37_15827; ({ const Value t21141[] = {Value((-1.0)), Value(1.0)}; invoke(t21140, NM(153), SITE(13734), t21141, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t21143 = S37_15827; ({ const Value t21144[] = {({ const Value t21145 = d_15829; ({ const Value t21146[] = {x_15831, Value((num(get(S37_15827, NM(146), SITE(13735))) - 0.1)), made(SHAPE(229), {Value(4.6)})}; invoke(t21145, NM(1065), SITE(13736), t21146, uint32_t(3)); }); }), ({ const Value t21147 = Value(function(w1382, "", 0, {S37_15827, o_15828, x_15831, Value(reinterpret_cast<uint64_t>(i_15830), 0)}, 0)); call(t21147, undefined, nullptr, uint32_t(0)); })}; invoke(t21143, NM(305), SITE(13737), t21144, uint32_t(2)); }); })});
(void)({ const Value t21148[] = {S37_15827, d_15829}; call(G.bark_1516, undefined, t21148, uint32_t(2)); });
(void)(co_await Each{({ const Value t21149 = o_15828; ({ const Value t21150[] = {TX(1389), Value(1.4)}; invoke(t21149, NM(1069), SITE(13738), t21150, uint32_t(2)); }); })});
}
} }
(void)({ const double t21151 = 0.0; set(o_15828, NM(492), Value(t21151), SITE(13739)); t21151; });
(void)(co_await Each{({ const Value t21152 = o_15828; ({ const Value t21153[] = {TX(1103), Value(2.0)}; invoke(t21152, NM(1069), SITE(13740), t21153, uint32_t(2)); }); })});
(void)({ const double t21155 = (({ Value t21154 = get(d_15829, NM(7), SITE(13741)); less(t21154, get(o_15828, NM(7), SITE(13742)), 1); }) ? 1.0 : (-1.0)); set(o_15828, NM(152), Value(t21155), SITE(13743)); t21155; });
(void)(co_await Each{({ const Value t21156 = o_15828; ({ const Value t21157[] = {TX(1129), Value(2.0), made(SHAPE(140), {TX(1017)})}; invoke(t21156, NM(1069), SITE(13744), t21157, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21158 = d_15829; ({ const Value t21159[] = {({ Value t21160 = get(o_15828, NM(7), SITE(13745)); add(t21160, Value((num(get(o_15828, NM(152), SITE(13746))) * 0.6))); }), Value((num(get(S37_15827, NM(146), SITE(13747))) - 0.1)), made(SHAPE(229), {Value(2.0)})}; invoke(t21158, NM(1065), SITE(13748), t21159, uint32_t(3)); }); })});
(void)({ const double t21161 = 0.3; set(d_15829, NM(919), Value(t21161), SITE(13749)); t21161; });
(void)(co_await Each{({ const Value t21162 = o_15828; ({ const Value t21163[] = {TX(1129), Value(3.0)}; invoke(t21162, NM(1069), SITE(13750), t21163, uint32_t(2)); }); })});
(void)({ const double t21164 = 0.0; set(d_15829, NM(919), Value(t21164), SITE(13751)); t21164; });
(void)({ const bool t21166 = ({ const bool t21165 = false; set(d_15829, NM(1070), Value(t21165), SITE(13752)); t21165; }); set(d_15829, NM(504), Value(t21166), SITE(13753)); t21166; });
(void)({ const bool t21167 = true; set(d_15829, NM(1072), Value(t21167), SITE(13754)); t21167; });
(void)(co_await Each{({ const Value t21168 = o_15828; invoke(t21168, NM(585), SITE(13755), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1381(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1381(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41840
Value w1403(const Call& c) { (void)c;   const Value o_15893 = c.fn->held_()[0];   
return get(o_15893, NM(1073), SITE(14111));
}
// function 42384
static Sleeper g1461(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value k_16019 = c.fn->held_()[0]; const Value S37_16017 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22804 = k_16019; ({ const Value t22805[] = {add(element(get(S37_16017, NM(353), SITE(14912)), 1.0), Value(8.0)), get(k_16019, NM(146), SITE(14913)), made(SHAPE(229), {Value(1.35)})}; invoke(t22804, NM(1065), SITE(14914), t22805, uint32_t(3)); }); })});
(void)({ const bool t22806 = true; set(k_16019, NM(1073), Value(t22806), SITE(14915)); t22806; });
co_return undefined;
}
Value w1461(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1461(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42810
static Sleeper g1511(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value k_16132 = c.fn->held_()[0]; const Value q2_16135 = c.fn->held_()[1]; const Value i_16136 = c.fn->held_()[2]; const Value S37_16129 = c.fn->held_()[3]; const Value T5_16131 = c.fn->held_()[4];  
bool flies_16137 = (equal(k_16132, TX(1346)) || equal(k_16132, TX(907))); Value X_16138 = get(q2_16135, NM(7), SITE(15415));
if (flies_16137) {
{
(void)({ const Value t23579 = add(add(X_16138, Value(11.0)), i_16136); set(q2_16135, NM(7), t23579, SITE(15416)); t23579; });
(void)({ const double t23580 = 5.0; set(q2_16135, NM(668), Value(t23580), SITE(15417)); t23580; });
(void)({ const double t23581 = (-1.0); set(q2_16135, NM(152), Value(t23581), SITE(15418)); t23581; });
(void)(co_await Each{({ const Value t23582 = q2_16135; ({ const Value t23583[] = {X_16138, Value(0.0), made(SHAPE(302), {Value(true)})}; invoke(t23582, NM(1084), SITE(15419), t23583, uint32_t(3)); }); })});
}
} else {
{
(void)({ const Value t23585 = ({ Value t23584 = add(element(get(S37_16129, NM(353), SITE(15420)), 1.0), Value(1.0)); add(t23584, Value((num(i_16136) * 0.7))); }); set(q2_16135, NM(7), t23585, SITE(15421)); t23585; });
(void)(co_await Each{({ const Value t23586 = q2_16135; ({ const Value t23587[] = {X_16138, get(q2_16135, NM(146), SITE(15422)), made(SHAPE(229), {Value(1.0)})}; invoke(t23586, NM(1065), SITE(15423), t23587, uint32_t(3)); }); })});
}
}
{ double n3_16139 = 0.0;
for (; (n3_16139 < 5.0); (n3_16139 = (n3_16139 + 1.0))) {
{
(void)(co_await Each{({ const Value t23589 = q2_16135; ({ const Value t23590[] = {({ Value t23593 = add(get(T5_16131, NM(7), SITE(15424)), Value(1.4)); add(t23593, ({ const Value t23591 = S37_16129; ({ const Value t23592[] = {Value(0.0), Value(1.4)}; invoke(t23591, NM(153), SITE(15425), t23592, uint32_t(2)); }); })); }), Value(({ double t23594 = (G.TZ_1466 - 0.5); (t23594 + (num(i_16136) * 0.14)); })), made(SHAPE(229), {Value(0.6)})}; invoke(t23589, NM(1065), SITE(15426), t23590, uint32_t(3)); }); })});
(void)({ const double t23595 = 1.0; set(q2_16135, NM(919), Value(t23595), SITE(15427)); t23595; });
(void)(co_await Each{({ const Value t23596 = S37_16129; ({ const Value t23597[] = {({ const Value t23598 = S37_16129; ({ const Value t23599[] = {Value(1.0), Value(2.5)}; invoke(t23598, NM(153), SITE(15428), t23599, uint32_t(2)); }); })}; invoke(t23596, NM(1004), SITE(15429), t23597, uint32_t(1)); }); })});
(void)({ const double t23600 = 0.0; set(q2_16135, NM(919), Value(t23600), SITE(15430)); t23600; });
}
} }
if (flies_16137) {
{
(void)(co_await Each{({ const Value t23601 = q2_16135; ({ const Value t23602[] = {add(get(q2_16135, NM(7), SITE(15431)), Value(13.0)), Value(7.0), made(SHAPE(303), {Value(false)})}; invoke(t23601, NM(1084), SITE(15432), t23602, uint32_t(3)); }); })});
(void)({ const bool t23603 = true; set(q2_16135, NM(1073), Value(t23603), SITE(15433)); t23603; });
}
} else {
(void)(co_await Each{({ const Value t23604 = q2_16135; ({ const Value t23605[] = {Value(1.0), made(SHAPE(229), {Value(1.6)})}; invoke(t23604, NM(585), SITE(15434), t23605, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1511(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1511(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43384
static Sleeper g1581(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16326 = c[0]; 
Value a2_16327 = ({ const Value t24824 = S37_16326; ({ const Value t24825[] = {TX(1025), ({ const Value t24826 = S37_16326; ({ const Value t24827[] = {TX(13), TX(9)}; invoke(t24826, NM(1066), SITE(16232), t24827, uint32_t(2)); }); })}; invoke(t24824, NM(1067), SITE(16233), t24825, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24828 = a2_16327; ({ const Value t24829[] = {get(S37_16326, NM(7), SITE(16234)), get(S37_16326, NM(146), SITE(16235))}; invoke(t24828, NM(1065), SITE(16236), t24829, uint32_t(2)); }); })});
const Value t24831 = listOf(({ const Value t24830[] = {S37_16326}; call(G.snack_1520, undefined, t24830, uint32_t(1)); })); Value has10_16328 = element(t24831, 0.0); Value p_16329 = element(t24831, 1.0);
(void)(co_await Each{({ const Value t24832 = a2_16327; ({ const Value t24833[] = {p_16329, ({ const Value t24834 = S37_16326; ({ const Value t24835[] = {Value(8.0), Value(16.0)}; invoke(t24834, NM(153), SITE(16237), t24835, uint32_t(2)); }); }), made(SHAPE(143), {has10_16328, TX(1515)})}; invoke(t24832, NM(1069), SITE(16238), t24833, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24836[] = {S37_16326, a2_16327, ({ const Value t24837 = S37_16326; ({ const Value t24838[] = {Value(10.0), Value(25.0)}; invoke(t24837, NM(153), SITE(16239), t24838, uint32_t(2)); }); })}; call(G.idle_6655, undefined, t24836, uint32_t(3)); })});
if (truthy(({ const Value t24839 = S37_16326; ({ const Value t24840[] = {Value(0.3)}; invoke(t24839, NM(259), SITE(16240), t24840, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t24841[] = {S37_16326, a2_16327, Value(14.0)}; call(G.smoker_6654, undefined, t24841, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t24842 = a2_16327; invoke(t24842, NM(585), SITE(16241), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1581(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1581(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// R5 43435
Value f1586(Value id_16361, double r_16362, Value o_16363, Value f3_16364, Value P16_16353) { 
return f1585(id_16361, r_16362, ({ Obj* t24901 = object(2); t24901->put(NM(54), TX(42)); copyInto(t24901, o_16363); Value{t24901}; }), f3_16364, P16_16353);
}
// wc2 43435
Value f1587(Value S37_16365) { Globals& G = *now_; 
return made(SHAPE(246), {get(G.WC_1467, NM(1008), SITE(16268)), Value(24.2)});
}
// function 45294
Value w1662(const Call& c) { Globals& G = *now_; (void)c;     Value a2_16637 = c[0]; 
return ({ const Value t26666 = a2_16637; ({ const Value t26667[] = {Value(1.0), G.slow3_1524}; invoke(t26666, NM(585), SITE(17410), t26667, uint32_t(2)); }); });
}
// function 45418
static Sleeper g1686(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_16676 = c.fn->held_()[0]; const Value i_16684 = c.fn->held_()[1]; const Value a2_16683 = c.fn->held_()[2]; const Value p_16682 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t26971 = S37_16676; ({ const Value t26972[] = {Value((num(i_16684) * 0.3))}; invoke(t26971, NM(1004), SITE(17611), t26972, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t26973 = a2_16683; ({ const Value t26974[] = {p_16682, Value((4.2 - (num(i_16684) * 0.3))), made(SHAPE(231), {Value(1.0)})}; invoke(t26973, NM(1069), SITE(17612), t26974, uint32_t(3)); }); })});
co_return undefined;
}
Value w1686(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1686(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45573
static Sleeper g1713(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_16754 = c[0]; 
Value a2_16755 = ({ const Value t27351 = S37_16754; ({ const Value t27352[] = {TX(1293), TX(13)}; invoke(t27351, NM(1067), SITE(17868), t27352, uint32_t(2)); }); }); Value b_16756 = ({ const Value t27353 = S37_16754; ({ const Value t27354[] = {TX(1012), TX(13)}; invoke(t27353, NM(1067), SITE(17869), t27354, uint32_t(2)); }); }); Value c2_16757 = ({ const Value t27355 = S37_16754; ({ const Value t27356[] = {TX(1260), null, made(SHAPE(246), {add(element(get(S37_16754, NM(353), SITE(17870)), 1.0), Value(1.0)), get(S37_16754, NM(146), SITE(17871))})}; invoke(t27355, NM(1068), SITE(17872), t27356, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27357 = S37_16754; ({ const Value t27358[] = {({ const Value t27359 = a2_16755; ({ const Value t27360[] = {Value((num(get(S37_16754, NM(7), SITE(17873))) - 0.8)), get(S37_16754, NM(146), SITE(17874))}; invoke(t27359, NM(1065), SITE(17875), t27360, uint32_t(2)); }); }), ({ const Value t27361 = b_16756; ({ const Value t27362[] = {Value((num(get(S37_16754, NM(7), SITE(17876))) - 1.9)), get(S37_16754, NM(146), SITE(17877))}; invoke(t27361, NM(1065), SITE(17878), t27362, uint32_t(2)); }); })}; invoke(t27357, NM(305), SITE(17879), t27358, uint32_t(2)); }); })});
(void)({ const double t27364 = ({ const double t27363 = 1.0; set(b_16756, NM(152), Value(t27363), SITE(17880)); t27363; }); set(a2_16755, NM(152), Value(t27364), SITE(17881)); t27364; });
(void)({ const double t27365 = (-1.0); set(c2_16757, NM(152), Value(t27365), SITE(17882)); t27365; });
(void)(co_await Each{({ const Value t27366 = c2_16757; ({ const Value t27367[] = {add(get(S37_16754, NM(7), SITE(17883)), Value(1.6)), get(S37_16754, NM(146), SITE(17884)), made(SHAPE(229), {Value(1.0)})}; invoke(t27366, NM(1065), SITE(17885), t27367, uint32_t(3)); }); })});
double t_16758 = 0.0;
Value x02_16759 = get(c2_16757, NM(7), SITE(17886));
while ((t_16758 < 1.0)) {
{
(void)(t_16758 = Jmin(1.0, ({ double t27368 = t_16758; (t27368 + (num((co_await Rest{undefined})) / 2.6)); })));
(void)({ const double t27369 = (num(x02_16759) - (1.7 * t_16758)); set(c2_16757, NM(7), Value(t27369), SITE(17887)); t27369; });
(void)({ const double t27371 = ({ double t27370 = ((4.0 * 1.35) * t_16758); (t27370 * (1.0 - t_16758)); }); set(c2_16757, NM(668), Value(t27371), SITE(17888)); t27371; });
}
}
(void)({ const double t27372 = 0.0; set(c2_16757, NM(668), Value(t27372), SITE(17889)); t27372; });
(void)({ const Value t27373 = S37_16754; ({ const Value t27374[] = {TX(1335), Value((-22.0)), b_16756}; invoke(t27373, NM(1051), SITE(17890), t27374, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27375 = S37_16754; ({ const Value t27376[] = {({ const Value t27377 = a2_16755; ({ const Value t27378[] = {TX(1323), Value(2.0)}; invoke(t27377, NM(1069), SITE(17891), t27378, uint32_t(2)); }); }), ({ const Value t27379 = b_16756; ({ const Value t27380[] = {TX(1276), Value(2.0)}; invoke(t27379, NM(1069), SITE(17892), t27380, uint32_t(2)); }); })}; invoke(t27375, NM(305), SITE(17893), t27376, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27381 = a2_16755; ({ const Value t27382[] = {TX(1129), Value(4.0)}; invoke(t27381, NM(1069), SITE(17894), t27382, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27383 = S37_16754; ({ const Value t27384[] = {({ const Value t27385 = c2_16757; ({ const Value t27386[] = {Value((num(element(get(S37_16754, NM(353), SITE(17895)), 0.0)) - 2.0)), get(S37_16754, NM(146), SITE(17896)), made(SHAPE(229), {Value(2.0)})}; invoke(t27385, NM(1065), SITE(17897), t27386, uint32_t(3)); }); }), ({ const Value t27387 = Value(function(w1714, "", 0, {S37_16754, a2_16755}, 0)); call(t27387, undefined, nullptr, uint32_t(0)); }), ({ const Value t27388 = Value(function(w1715, "", 0, {S37_16754, b_16756}, 0)); call(t27388, undefined, nullptr, uint32_t(0)); })}; invoke(t27383, NM(305), SITE(17898), t27384, uint32_t(3)); }); })});
(void)({ const bool t27389 = true; set(c2_16757, NM(1073), Value(t27389), SITE(17899)); t27389; });
co_return undefined;
}
Value w1713(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1713(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// clear2 45822
bool f1740(Value px3_16906, Value pz_16907, double t_16908, Value near13_16883, Value a2_16869) { Globals& G = *now_; 
for (Walk t27691(near13_16883); t27691.next();) { Value n3_16909 = t27691.now();
{
if (truthy(element(n3_16909, 6.0))) {
{
double ex_16913 = ({ Value t27693 = ({ const Value t27692[] = {Value((num(px3_16906) - num(element(n3_16909, 0.0))))}; call(G.abs6_1531, undefined, t27692, uint32_t(1)); }); (num(t27693) - num(element(n3_16909, 2.0))); }); double ez_16914 = ({ Value t27695 = ({ const Value t27694[] = {Value((num(pz_16907) - num(element(n3_16909, 1.0))))}; call(G.abs6_1531, undefined, t27694, uint32_t(1)); }); (num(t27695) - num(element(n3_16909, 3.0))); });
if (((ex_16913 < 0.0) && (ez_16914 < 0.0))) {
{
if ((equal(element(n3_16909, 6.0), Value(2.0)) && ({ Value t27704 = ({ const Value t27696[] = {Value(ex_16913), Value(ez_16914)}; call(G.max7_1533, undefined, t27696, uint32_t(2)); }); less(t27704, Value((num(({ const Value t27697[] = {Value(({ Value t27700 = ({ const Value t27698[] = {Value(({ Value t27699 = get(a2_16869, NM(7), SITE(18124)); (num(t27699) - num(element(n3_16909, 0.0))); }))}; call(G.abs6_1531, undefined, t27698, uint32_t(1)); }); (num(t27700) - num(element(n3_16909, 2.0))); })), Value(({ Value t27703 = ({ const Value t27701[] = {Value(({ Value t27702 = get(a2_16869, NM(146), SITE(18125)); (num(t27702) - num(element(n3_16909, 1.0))); }))}; call(G.abs6_1531, undefined, t27701, uint32_t(1)); }); (num(t27703) - num(element(n3_16909, 3.0))); }))}; call(G.max7_1533, undefined, t27697, uint32_t(2)); })) - 0.000001)), 1); }))) {
continue;
}
return false;
}
}
continue;
}
}
Value ox_16910 = ({ Value t27707 = element(n3_16909, 0.0); add(t27707, Value((truthy(element(n3_16909, 5.0)) ? ({ Value t27706 = element(element(n3_16909, 5.0), 0.0); (num(t27706) * num(({ const Value t27705[] = {Value(t_16908), Value(0.8)}; call(G.min7_1532, undefined, t27705, uint32_t(2)); }))); }) : 0.0))); }); Value oz_16911 = ({ Value t27710 = element(n3_16909, 1.0); add(t27710, Value((truthy(element(n3_16909, 5.0)) ? ({ Value t27709 = element(element(n3_16909, 5.0), 1.0); (num(t27709) * num(({ const Value t27708[] = {Value(t_16908), Value(0.8)}; call(G.min7_1532, undefined, t27708, uint32_t(2)); }))); }) : 0.0))); }); Value q2_16912 = ({ const Value t27711[] = {px3_16906, pz_16907, null, ox_16910, oz_16911, element(n3_16909, 2.0), element(n3_16909, 3.0)}; call(G.deep_1544, undefined, t27711, uint32_t(7)); });
if ((less(q2_16912, Value(1.0), 0) && !(less(element(n3_16909, 4.0), Value(1.0), 0) && less(q2_16912, Value((num(element(n3_16909, 4.0)) - 0.000001)), 1)))) {
return false;
}
}
}
return true;
}
// function 51323
Value w1828(const Call& c) { (void)c;   const Value z_18007 = c.fn->held_()[0]; const Value f3_17900 = c.fn->held_()[1]; const Value dz_17901 = c.fn->held_()[2]; const Value r_18002 = c.fn->held_()[3]; const double id_18026 = num(c.fn->held_()[4]); const double seed2_18027 = num(c.fn->held_()[5]); const Value stay_17914 = c.fn->held_()[6]; const Value X_18024 = c.fn->held_()[7]; const double m3_18008 = num(c.fn->held_()[8]); const Value carX_17907 = c.fn->held_()[9]; const double at15_18021 = num(c.fn->held_()[10]); const double dr_18012 = num(c.fn->held_()[11]); const Value s2_17902 = c.fn->held_()[12]; const double come_18025 = num(c.fn->held_()[13]); const Value yh_17899 = c.fn->held_()[14]; const Value box10_17896 = c.fn->held_()[15]; const double soon2_17919 = num(c.fn->held_()[16]); const Value right_17897 = c.fn->held_()[17]; const Value here3_17905 = c.fn->held_()[18]; const double clear2_17912 = num(c.fn->held_()[19]); const Value L3_17895 = c.fn->held_()[20]; const Value H6_17908 = c.fn->held_()[21]; const Value K_17893 = c.fn->held_()[22]; const Value cx_17910 = c.fn->held_()[23]; const Value rain2_17913 = c.fn->held_()[24]; Box* SPOT2_17928 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* drawn2_17923 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value time_17904 = c.fn->held_()[27]; const Value c2_17894 = c.fn->held_()[28];  Value q2_18044 = c[0]; Value n3_18045 = c[1]; 
if (less(element(q2_18044, 2.0), Value(0.0), 1)) {
(void)f1827(q2_18044, n3_18045, z_18007, f3_17900, dz_17901, r_18002, id_18026, seed2_18027, stay_17914, X_18024, m3_18008, carX_17907, at15_18021, dr_18012, s2_17902, come_18025, yh_17899, box10_17896, soon2_17919, right_17897, here3_17905, clear2_17912, L3_17895, H6_17908, K_17893, cx_17910, rain2_17913, SPOT2_17928, drawn2_17923, time_17904, c2_17894);
}
return undefined;
}
// function 55549
Value w1903(const Call& c) { (void)c;   const double w_18551 = num(c.fn->held_()[0]); const Value c2_18455 = c.fn->held_()[1]; const Value PX_18459 = c.fn->held_()[2]; const Value z_18465 = c.fn->held_()[3]; const Value m3_18466 = c.fn->held_()[4]; const Value PY_18460 = c.fn->held_()[5]; const Value world_18461 = c.fn->held_()[6];  const Value t31175 = listOf(c[0]); Value x_18555 = element(t31175, 0.0); Value v_18556 = element(t31175, 1.0); Value e_18557 = c[1]; 
Value g_18558 = f1896(Value((num(x_18555) - ((w_18551 * num(e_18557)) / 4.0))), v_18556, PX_18459, z_18465, m3_18466, PY_18460, world_18461);
(void)({ const Value t31176 = c2_18455; const Value t31177 = element(t31176, (truthy(e_18557) ? TX(134) : TX(135))); ({ const Value t31178[] = {element(g_18558, 0.0), element(g_18558, 1.0)}; call(t31177, t31176, t31178, uint32_t(2)); }); });
return undefined;
}
// function 56260
Value w1955(const Call& c) { Globals& G = *now_; (void)c;   const Value world_18848 = c.fn->held_()[0]; const double l_18965 = num(c.fn->held_()[1]); const double n3_18961 = num(c.fn->held_()[2]);  Value X_18966 = c[0]; 
return Value(({ double t31743 = ({ Value t31742 = ({ const Value t31739[] = {({ const Value t31740 = world_18848; ({ const Value t31741[] = {X_18966}; invoke(t31740, NM(154), SITE(20720), t31741, uint32_t(1)); }); })}; call(G.base_271, undefined, t31739, uint32_t(1)); }); (num(t31742) - G.OURS_265); }); (t31743 + (G.LANE_264 * (l_18965 - n3_18961))); }));
}
// e0 56294
double f1961(Value X_19026, Value world_19002, Value noise4_19011, Value sd_19015, Value calm2_19021) { Globals& G = *now_; 
return ({ double t31885 = ({ double t31883 = (num(({ const Value t31879[] = {({ const Value t31880 = world_19002; ({ const Value t31881[] = {X_19026}; invoke(t31880, NM(154), SITE(20803), t31881, uint32_t(1)); }); })}; call(G.nearOf_274, undefined, t31879, uint32_t(1)); })) - 0.25); (t31883 - (0.55 * num(({ const Value t31882[] = {sd_19015, Value(1741.0), Value((num(X_19026) / 7.0))}; call(noise4_19011, undefined, t31882, uint32_t(3)); })))); }); (t31885 - ((0.3 * num(({ const Value t31884[] = {sd_19015, Value(1742.0), Value((num(X_19026) / 1.9))}; call(noise4_19011, undefined, t31884, uint32_t(3)); }))) * num(calm2_19021))); });
}
Value w1961(const Call& c) { (void)c; const Value world_19002 = c.fn->held_()[0]; const Value noise4_19011 = c.fn->held_()[1]; const Value sd_19015 = c.fn->held_()[2]; const Value calm2_19021 = c.fn->held_()[3]; return Value(f1961(c[0], world_19002, noise4_19011, sd_19015, calm2_19021)); }
// function 60134
Value w2189(const Call& c) { Globals& G = *now_; (void)c;   const Value l_21044 = c.fn->held_()[0]; Box* WX_19993 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_21045 = c.fn->held_()[2]; Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double blur3_20992 = num(c.fn->held_()[4]);  Value i_21068 = c[0]; 
if (truthy(get(element(l_21044, i_21068), NM(788), SITE(23621)))) {
{
if (truthy(WX_19993->v)) {
(void)(G.BEND_2030 = ({ const Value t36775 = WX_19993->v; ({ const Value t36776[] = {element(l_21044, add(i_21068, Value(1.0))), element(l_21044, add(i_21068, Value(4.0))), name_21045}; invoke(t36775, NM(470), SITE(23622), t36776, uint32_t(3)); }); }));
}
for (Walk t36777(get(element(l_21044, i_21068), NM(788), SITE(23623))); t36777.next();) { Value q2_21069 = t36777.now();
(void)({ const Value t36778[] = {c2_19935->v, q2_21069, element(l_21044, add(i_21068, Value(1.0))), element(l_21044, add(i_21068, Value(2.0))), element(l_21044, add(i_21068, Value(3.0))), Value((1.0 + (blur3_20992 / ((num(element(l_21044, add(i_21068, Value(3.0)))) * 0.5) + 4.0))))}; call(G.poly_2031, undefined, t36778, uint32_t(6)); });
}
}
}
return undefined;
}
// top3 61269
Value f2452(Value i_22701, Box* X02_20070, double dX_20069, Value A3_20075, Box* seaNow_20060, Value world_19937, Box* PX_19971, Box* PY_19972, Value P16_20073, Value V5_20074, Box* carX_19966, Box* s2_19958, Box* f3_19956, Box* dz_19948, Box* yh_19968, Box* H0_19965) { Globals& G = *now_; 
double X_22702 = num(add(X02_20070->v, Value((num(i_22701) * dX_20069)))); Value z_22703 = ({ Value t40703 = element(A3_20075, i_22701); add(t40703, Value((truthy(seaNow_20060->v) ? (4.2 + (1.2 * num(({ const Value t40702[] = {get(world_19937, NM(144), SITE(25929)), Value(645.0), Value((X_22702 / 9.0))}; call(G.noise_261, undefined, t40702, uint32_t(3)); })))) : 5.0))); });
return listed({f2365(Value(X_22702), z_22703, carX_19966, s2_19958, f3_19956, dz_19948), Value(f2366(Value(({ Value t40705 = element(P16_20073, i_22701); (num(t40705) - ({ Value t40704 = element(V5_20074, i_22701); (num(t40704) * (less(element(V5_20074, i_22701), Value(1.0), 1) ? 1.0 : 0.0)); })); })), z_22703, yh_19968, H0_19965, f3_19956, dz_19948))});
}
// hot3 61811
double f2464(Value X_22775, Box* lamps3_20005, Box* lampK_20002, Box* glare2_20009, Box* own9_19943, Box* highK_20003) { Globals& G = *now_; 
return (truthy(lamps3_20005->v) ? ({ double t40746 = Jmin(1.3, ({ double t40744 = ({ double t40742 = (num(lampK_20002->v) * (0.25 + (0.75 * num(glare2_20009->v)))); (t40742 * std::exp(((-Jmax(0.0, ((num(X_22775) - num(own9_19943->v)) - 3.0))) / 70.0))); }); (t40744 + ({ double t40743 = (0.6 * num(highK_20003->v)); (t40743 * std::exp(((-Jmax(0.0, ((num(X_22775) - num(own9_19943->v)) - 3.0))) / 130.0))); })); })); (t40746 * num(({ const Value t40745[] = {Value((num(X_22775) - num(own9_19943->v))), Value(2.2), Value(7.0)}; call(G.ease_259, undefined, t40745, uint32_t(3)); }))); }) : 0.0);
}
Value w2464(const Call& c) { (void)c; Box* lamps3_20005 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* lampK_20002 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* glare2_20009 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own9_19943 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* highK_20003 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2464(c[0], lamps3_20005, lampK_20002, glare2_20009, own9_19943, highK_20003)); }
// h4 63982
Value f2519(double n3_23067, Value i_23018, Box* j_23055) { Globals& G = *now_; 
return ({ const Value t41408[] = {get(i_23018, NM(144), SITE(26476)), j_23055->v, Value(n3_23067)}; call(G.hash_260, undefined, t41408, uint32_t(3)); });
}
// haze2 66019
Value f2551(Value q2_23244, Value mixc17_23222, Value L3_23220, Value K_23213, Value z_23225) { Globals& G = *now_; 
return ({ const Value t41807[] = {q2_23244, get(L3_23220, NM(308), SITE(26762)), Value(({ double t41811 = (num(({ const Value t41808 = K_23213; ({ const Value t41809[] = {z_23225}; invoke(t41808, NM(324), SITE(26763), t41809, uint32_t(1)); }); })) * 0.8); (t41811 + (0.1 * num(({ const Value t41810[] = {z_23225, Value(1500.0), Value(9000.0)}; call(G.ease_259, undefined, t41810, uint32_t(3)); })))); }))}; call(mixc17_23222, undefined, t41807, uint32_t(3)); });
}
// fill 66287
Value f2576(Value g_23442, Value col_23443, Value line9_23444, Value c2_23417) { 
(void)({ const Value t42105 = c2_23417; invoke(t42105, NM(186), SITE(26952), nullptr, uint32_t(0)); });
for (Walk t42106(g_23442); t42106.next();) { Value l_23445 = t42106.now();
(void)({ const Value t42107 = l_23445; ({ const Value t42108[] = {Value(function(w2577, "", 2, {c2_23417}, 2))}; invoke(t42107, NM(21), SITE(26953), t42108, uint32_t(1)); }); });
}
(void)({ const Value t42109 = col_23443; set(c2_23417, NM(27), t42109, SITE(26954)); t42109; });
(void)({ const Value t42110 = c2_23417; invoke(t42110, NM(188), SITE(26955), nullptr, uint32_t(0)); });
if (truthy(line9_23444)) {
{
(void)({ const Value t42111 = line9_23444; set(c2_23417, NM(185), t42111, SITE(26956)); t42111; });
(void)({ const double t42112 = 0.7; set(c2_23417, NM(189), Value(t42112), SITE(26957)); t42112; });
(void)({ const Value t42113 = c2_23417; invoke(t42113, NM(190), SITE(26958), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r 68445
Value f2690(Value n3_24186, Value sd_24174, Box* i_24180) { Globals& G = *now_; 
return ({ const Value t43720[] = {sd_24174, add(Value(1895.0), n3_24186), i_24180->v}; call(G.hash_260, undefined, t43720, uint32_t(3)); });
}
Value w2690(const Call& c) { (void)c; const Value sd_24174 = c.fn->held_()[0]; Box* i_24180 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2690(c[0], sd_24174, i_24180)); }
// function 72869
Value w2716(const Call& c) { (void)c;   const double h4_24403 = num(c.fn->held_()[0]); const Value C6_24401 = c.fn->held_()[1];  Value K3_24409 = c[0]; Value P17_24410 = c[1]; 
return f2719(K3_24409, P17_24410, 13.0, h4_24403, C6_24401);
}
// halo3 72961
Value f2721(Value K_24437) { Globals& G = *now_; 
double v_24438 = ({ Value t44288 = get(get(K_24437, NM(198), SITE(28201)), NM(230), SITE(28202)); (num(t44288) * num(({ const Value t44286 = get(K_24437, NM(157), SITE(28203)); ({ const Value t44287[] = {get(K_24437, NM(78), SITE(28204)), call(G.LIGHTS_2397, undefined, nullptr, uint32_t(0))}; invoke(t44286, NM(334), SITE(28205), t44287, uint32_t(2)); }); }))); });
if ((v_24438 < 0.03)) {
return undefined;
}
const Value t44289 = K_24437; needObject(t44289); Value c2_24439 = get(t44289, NM(167), SITE(28206)); Value L3_24440 = get(t44289, NM(198), SITE(28207)); Value y_24441 = ({ const Value t44290 = K_24437; ({ const Value t44291[] = {({ const Value t44292 = get(K_24437, NM(157), SITE(28208)); ({ const Value t44293[] = {get(K_24437, NM(78), SITE(28209))}; invoke(t44292, NM(42), SITE(28210), t44293, uint32_t(1)); }); }), Value(900.0)}; invoke(t44290, NM(329), SITE(28211), t44291, uint32_t(2)); }); }); double H6_24442 = (truthy(get(get(K_24437, NM(84), SITE(28214)), NM(209), SITE(28215))) ? (num(get(get(K_24437, NM(84), SITE(28212)), NM(209), SITE(28213))) * 0.42) : 340.0); Value g_24443 = ({ const Value t44294 = c2_24439; ({ const Value t44295[] = {Value(0.0), Value((num(y_24441) - H6_24442)), Value(0.0), y_24441}; invoke(t44294, NM(300), SITE(28216), t44295, uint32_t(4)); }); });
(void)({ const Value t44296 = g_24443; ({ const Value t44297[] = {Value(0.0), ({ const Value t44298 = K_24437; ({ const Value t44299[] = {listed({Value(150.0), Value(96.0), Value(120.0)}), Value(0.0)}; invoke(t44298, NM(268), SITE(28217), t44299, uint32_t(2)); }); })}; invoke(t44296, NM(45), SITE(28218), t44297, uint32_t(2)); }); });
(void)({ const Value t44300 = g_24443; ({ const Value t44301[] = {Value(0.55), ({ const Value t44302 = K_24437; ({ const Value t44303[] = {listed({Value(176.0), Value(112.0), Value(112.0)}), Value((0.1 * v_24438))}; invoke(t44302, NM(268), SITE(28219), t44303, uint32_t(2)); }); })}; invoke(t44300, NM(45), SITE(28220), t44301, uint32_t(2)); }); });
(void)({ const Value t44304 = g_24443; ({ const Value t44305[] = {Value(1.0), ({ const Value t44306 = K_24437; ({ const Value t44307[] = {listed({Value(255.0), Value(186.0), Value(124.0)}), Value((0.34 * v_24438))}; invoke(t44306, NM(268), SITE(28221), t44307, uint32_t(2)); }); })}; invoke(t44304, NM(45), SITE(28222), t44305, uint32_t(2)); }); });
(void)({ const Value t44308 = g_24443; set(c2_24439, NM(27), t44308, SITE(28223)); t44308; });
(void)({ const Value t44309 = c2_24439; ({ const Value t44310[] = {get(get(K_24437, NM(84), SITE(28224)), NM(7), SITE(28225)), Value((num(y_24441) - H6_24442)), Value(({ Value t44311 = get(K_24437, NM(332), SITE(28226)); (num(t44311) - num(get(get(K_24437, NM(84), SITE(28227)), NM(7), SITE(28228)))); })), Value((H6_24442 + 4.0))}; invoke(t44309, NM(46), SITE(28229), t44310, uint32_t(4)); }); });
(void)({ L3_24440; undefined; });
return undefined;
}
// function 73759
Value w2747(const Call& c) { (void)c;   const Value x_24574 = c.fn->held_()[0]; const Value H6_24581 = c.fn->held_()[1]; const double e_24582 = num(c.fn->held_()[2]); const double y_24583 = num(c.fn->held_()[3]); const Value h4_24576 = c.fn->held_()[4];  Value a2_24591 = c[0]; 
return listed({listed({add(x_24574, Value((num(a2_24591) * 0.12))), Value((num(H6_24581) - 0.1))}), listed({add(x_24574, Value(((num(a2_24591) * e_24582) * 0.6))), Value((y_24583 + ((num(H6_24581) - num(h4_24576)) * 0.34)))}), listed({add(x_24574, Value((num(a2_24591) * e_24582))), Value(y_24583)})});
}
// function 75700
Value w2812(const Call& c) { (void)c;   const Value c2_25041 = c.fn->held_()[0]; const Value PX_25045 = c.fn->held_()[1]; const Value PY_25046 = c.fn->held_()[2]; const Value world_25047 = c.fn->held_()[3];  const Value t45727 = listOf(c[0]); Value X_25088 = element(t45727, 0.0); Value z_25089 = element(t45727, 1.0); Value i_25090 = c[1]; 
return ({ const Value t45728 = c2_25041; const Value t45729 = element(t45728, (truthy(i_25090) ? TX(134) : TX(135))); ({ const Value t45730[] = {({ const Value t45731[] = {X_25088, z_25089}; call(PX_25045, undefined, t45731, uint32_t(2)); }), f2810(X_25088, z_25089, PY_25046, world_25047)}; call(t45729, t45728, t45730, uint32_t(2)); }); });
}
// pick 75925
Value w2817(const Call& c) { (void)c;   const Value r_25111 = c.fn->held_()[0]; const double i_25104 = num(c.fn->held_()[1]);  Value l_25126 = c[0]; Value n3_25127 = c[1]; 
return element(l_25126, double(i32(({ Value t45780 = f2815(n3_25127, i_25104); (num(t45780) * num(lengthOf(l_25126, SITE(29165)))); })) | i32(0.0)));
}
// function 76948
Value w2856(const Call& c) { (void)c;     Value q2_25393 = c[0]; 
return Value((truthy(get(q2_25393, NM(1590), SITE(29482))) ? 1.0 : 0.0));
}
// function 79365
Value w2947(const Call& c) { (void)c;     Value q2_26138 = c[0]; 
return ({ const Value t47997 = get(q2_26138, NM(1608), SITE(30482)); truthy(t47997) ? t47997 : Value(0.0); });
}
// function 79585
Value w2961(const Call& c) { (void)c;   const double w_26269 = num(c.fn->held_()[0]);  Value __26285 = c[0]; Value e_26286 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_26286) * (w_26269 - 0.6)) / 7.0))), Value(3.9)}), listed({Value((0.3 + ((num(e_26286) * (w_26269 - 0.6)) / 7.0))), Value(4.55)})});
}
// tree3 86497
Value f3062(Value K_27314, Value P16_27315, Value a2_27316, Value h4_27317, Value s2_27318, Value col_27319, Value kind3_27320) { Globals& G = *now_; if (missing(kind3_27320)) kind3_27320 = TX(2140); 
Value g_27321 = element(({ const Value t50310 = G.TREES_2812; const Value t50311 = kind3_27320; Value t50309 = element(t50310, t50311); if (!truthy(t50309)) { t50309 = ({ const Value t50312 = G.shapes6_2796; const Value t50313 = element(t50312, kind3_27320); call(t50313, t50312, nullptr, uint32_t(0)); }); put(t50310, t50311, t50309); } t50309; }), Jmod(std::fabs(num(s2_27318)), 4.0)); Value l_27322 = ({ const Value t50315 = ({ const bool t50314 = ((num(get(P16_27315, NM(270), SITE(31756))) * num(h4_27317)) < 62.0); !t50314 ? Value(t50314) : get(g_27321, NM(624), SITE(31757)); }); truthy(t50315) ? t50315 : g_27321; }); const Value t50316 = K_27314; needObject(t50316); Value c2_27323 = get(t50316, NM(167), SITE(31758));
(void)({ const Value t50317 = c2_27323; invoke(t50317, NM(186), SITE(31759), nullptr, uint32_t(0)); });
for (Walk t50318(get(l_27322, NM(235), SITE(31760))); t50318.next();) { Value q2_27324 = t50318.now();
(void)({ const Value t50319 = q2_27324; ({ const Value t50320[] = {Value(function(w3063, "", 2, {c2_27323, P16_27315, a2_27316, h4_27317}, 2))}; invoke(t50319, NM(21), SITE(31761), t50320, uint32_t(1)); }); });
}
(void)({ const Value t50321 = col_27319; set(c2_27323, NM(27), t50321, SITE(31762)); t50321; });
(void)({ const Value t50322 = c2_27323; invoke(t50322, NM(188), SITE(31763), nullptr, uint32_t(0)); });
if (truthy(get(g_27321, NM(236), SITE(31764)))) {
{
(void)({ const Value t50323 = c2_27323; invoke(t50323, NM(186), SITE(31765), nullptr, uint32_t(0)); });
(void)({ const Value t50324 = get(g_27321, NM(236), SITE(31766)); ({ const Value t50325[] = {Value(function(w3064, "", 2, {c2_27323, P16_27315, a2_27316, h4_27317}, 2))}; invoke(t50324, NM(21), SITE(31767), t50325, uint32_t(1)); }); });
(void)({ const Value t50332 = ({ const Value t50326 = K_27314; ({ const Value t50327[] = {({ const Value t50328 = K_27314; ({ const Value t50329[] = {({ const Value t50330 = get(K_27314, NM(198), SITE(31768)); ({ const Value t50331[] = {(equal(kind3_27320, TX(2141)) ? listed({Value(186.0), Value(182.0), Value(170.0)}) : listed({Value(152.0), Value(140.0), Value(122.0)}))}; invoke(t50330, NM(302), SITE(31769), t50331, uint32_t(1)); }); }), get(get(K_27314, NM(198), SITE(31770)), NM(79), SITE(31771)), Value(0.14)}; invoke(t50328, NM(269), SITE(31772), t50329, uint32_t(3)); }); })}; invoke(t50326, NM(268), SITE(31773), t50327, uint32_t(1)); }); }); set(c2_27323, NM(27), t50332, SITE(31774)); t50332; });
(void)({ const Value t50333 = c2_27323; invoke(t50333, NM(188), SITE(31775), nullptr, uint32_t(0)); });
}
}
if ((((num(get(P16_27315, NM(270), SITE(31776))) * num(h4_27317)) > 40.0) && !equal(kind3_27320, TX(2142)))) {
{
(void)({ const Value t50334 = c2_27323; invoke(t50334, NM(186), SITE(31777), nullptr, uint32_t(0)); });
for (Walk t50335(get(l_27322, NM(235), SITE(31778))); t50335.next();) { Value q2_27331 = t50335.now();
(void)({ const Value t50336 = q2_27331; ({ const Value t50337[] = {Value(function(w3065, "", 2, {c2_27323, P16_27315, a2_27316, h4_27317}, 2))}; invoke(t50336, NM(21), SITE(31779), t50337, uint32_t(1)); }); });
}
(void)({ const Value t50340 = ({ const Value t50338 = K_27314; ({ const Value t50339[] = {get(K_27314, NM(49), SITE(31780)), Value(0.28)}; invoke(t50338, NM(268), SITE(31781), t50339, uint32_t(2)); }); }); set(c2_27323, NM(185), t50340, SITE(31782)); t50340; });
(void)({ const double t50341 = 0.8; set(c2_27323, NM(189), Value(t50341), SITE(31783)); t50341; });
(void)({ const Value t50342 = c2_27323; invoke(t50342, NM(190), SITE(31784), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// scene 92571
Value f3177(Value K_28290, Value Q6_28291, Value U2_28292, Value what_28293, double X_28294, double z_28295, Value r_28296, Value i_28297, Value kiosk2_28298) { Globals& G = *now_; 
double m3_28299 = ({ Value t52670 = get(K_28290, NM(208), SITE(33090)); (num(t52670) / num(add(Value(z_28295), get(K_28290, NM(319), SITE(33091))))); }); Value P16_28300 = ({ const Value t52671[] = {K_28290, ({ const Value t52672 = K_28290; ({ const Value t52673[] = {Value(X_28294), Value(z_28295)}; invoke(t52672, NM(328), SITE(33092), t52673, uint32_t(2)); }); }), ({ const Value t52674 = K_28290; ({ const Value t52675[] = {add(({ const Value t52676 = Q6_28291; ({ const Value t52677[] = {Value(X_28294)}; invoke(t52676, NM(397), SITE(33093), t52677, uint32_t(1)); }); }), Value(0.3)), Value(z_28295)}; invoke(t52674, NM(329), SITE(33094), t52675, uint32_t(2)); }); }), Value(m3_28299), ({ const Value t52678 = K_28290; ({ const Value t52679[] = {({ const Value t52680 = K_28290; ({ const Value t52681[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), listed({Value(70.0), Value(66.0), Value(62.0)}), get(get(K_28290, NM(198), SITE(33095)), NM(230), SITE(33096))}; invoke(t52680, NM(269), SITE(33097), t52681, uint32_t(3)); }); }), Value(0.6)}; invoke(t52678, NM(268), SITE(33098), t52679, uint32_t(2)); }); })}; call(G.pen5_2532, undefined, t52671, uint32_t(5)); });
(void)({ const double t52682 = 0.8; set(get(K_28290, NM(167), SITE(33099)), NM(189), Value(t52682), SITE(33100)); t52682; });
Value col_28302 = Value(function(w3179, "col", 1, {K_28290}, 2));
Value E2_28303 = made(SHAPE(490), {K_28290, Q6_28291, U2_28292, Value(X_28294), Value(z_28295), r_28296, i_28297, get(K_28290, NM(161), SITE(33101)), get(U2_28292, NM(1070), SITE(33102)), Value((less(get(K_28290, NM(140), SITE(33103)), Value(6.8), 1) && less(get(K_28290, NM(140), SITE(33104)), Value(21.2), 0))), Value(m3_28299), P16_28300, col_28302, Value(function(w3181, "who", 2, {K_28290, Value(X_28294), Value(z_28295), Q6_28291, i_28297}, 2)), Value(function(w3182, "fig", 3, {K_28290, Value(z_28295), Q6_28291, i_28297}, 2)), Value(function(w3183, "put", 5, {U2_28292, Value(X_28294), Value(z_28295)}, 2)), Value(function(w3185, "tree", 5, {U2_28292, Value(X_28294), Value(z_28295)}, 2)), Value(function(w3186, "kiosk", 1, {U2_28292, Value(X_28294), Value(z_28295), kiosk2_28298}, 2))});
(void)({ const Value t52683 = G.ITEMS_3028; const Value t52684 = element(t52683, what_28293); ({ const Value t52685[] = {E2_28303}; call(t52684, t52683, t52685, uint32_t(1)); }); });
return undefined;
}
// seen2 93169
bool f3235(Value X_28731, Value z_28732, Value pad3_28733, Value K_28713, Value Q6_28714) { if (missing(pad3_28733)) pad3_28733 = Value(9.0); 
Value x_28734 = ({ const Value t53666 = K_28713; ({ const Value t53667[] = {X_28731, z_28732}; invoke(t53666, NM(328), SITE(33776), t53667, uint32_t(2)); }); });
return (((less(x_28734, Value(({ Value t53669 = get(get(K_28713, NM(84), SITE(33777)), NM(7), SITE(33778)); (num(t53669) - ({ double t53668 = (num(pad3_28733) * num(get(K_28713, NM(208), SITE(33779)))); (t53668 / num(add(z_28732, get(K_28713, NM(319), SITE(33780))))); })); })), 1) && less(x_28734, ({ Value t53671 = get(K_28713, NM(332), SITE(33781)); add(t53671, Value(({ double t53670 = (num(pad3_28733) * num(get(K_28713, NM(208), SITE(33782)))); (t53670 / num(add(z_28732, get(K_28713, NM(319), SITE(33783))))); }))); }), 0)) && less(X_28731, add(({ const Value t53672 = Q6_28714; ({ const Value t53673[] = {z_28732}; invoke(t53672, NM(134), SITE(33784), t53673, uint32_t(1)); }); }), Value(6.0)), 1)) && less(X_28731, Value((num(({ const Value t53674 = Q6_28714; ({ const Value t53675[] = {z_28732}; invoke(t53674, NM(135), SITE(33785), t53675, uint32_t(1)); }); })) - 6.0)), 0));
}
Value w3235(const Call& c) { (void)c; const Value K_28713 = c.fn->held_()[0]; const Value Q6_28714 = c.fn->held_()[1]; return Value(f3235(c[0], c[1], c[2], K_28713, Q6_28714)); }
// isles 93784
Value f3315(Value K_29130, Value Q6_29131, Value z_29132, Value fog_29133) { Globals& G = *now_; 
const Value t54650 = K_29130; needObject(t54650); Value c2_29134 = get(t54650, NM(167), SITE(34285)); double G17_29135 = 210.0;
const Value t54652 = listOf(({ const Value t54651[] = {K_29130, z_29132, Value(90.0)}; call(G.span3_3038, undefined, t54651, uint32_t(3)); })); Value x02_29136 = element(t54652, 0.0); Value x12_29137 = element(t54652, 1.0);
{ Box* i_29138 = box(Value(std::floor((num(x02_29136) / G17_29135))));
for (bool t54653 = false;; t54653 = true) { if (t54653) { i_29138 = box(i_29138->v); (i_29138->v = Value((num(i_29138->v) + 1.0)));
 } if (!({ Value t54654 = i_29138->v; less(t54654, Value(std::ceil((num(x12_29137) / G17_29135))), 2); })) break;
{

if (less(f3316(0.0, Q6_29131, z_29132, i_29138), Value(0.72), 1)) {
continue;
}
double X_29140 = (num(({ Value t54655 = add(i_29138->v, Value(0.3)); add(t54655, Value((0.4 * num(f3316(1.0, Q6_29131, z_29132, i_29138))))); })) * G17_29135); double w_29141 = (34.0 + (30.0 * num(f3316(2.0, Q6_29131, z_29132, i_29138)))); double g_29142 = ({ Value t54658 = ({ const Value t54656 = Q6_29131; ({ const Value t54657[] = {Value(X_29140)}; invoke(t54656, NM(397), SITE(34286), t54657, uint32_t(1)); }); }); (num(t54658) - G.DEEP2_3074); });
if ((less(Value((X_29140 - w_29141)), add(({ const Value t54659 = Q6_29131; ({ const Value t54660[] = {z_29132}; invoke(t54659, NM(134), SITE(34287), t54660, uint32_t(1)); }); }), Value(12.0)), 0) || ((X_29140 + w_29141) > (num(({ const Value t54661 = Q6_29131; ({ const Value t54662[] = {z_29132}; invoke(t54661, NM(135), SITE(34288), t54662, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
double m3_29143 = ({ Value t54663 = get(K_29130, NM(208), SITE(34289)); (num(t54663) / num(add(z_29132, get(K_29130, NM(319), SITE(34290))))); }); Value P16_29144 = ({ const Value t54664[] = {K_29130, ({ const Value t54665 = K_29130; ({ const Value t54666[] = {Value(X_29140), z_29132}; invoke(t54665, NM(328), SITE(34291), t54666, uint32_t(2)); }); }), ({ const Value t54667 = K_29130; ({ const Value t54668[] = {Value(g_29142), z_29132}; invoke(t54667, NM(329), SITE(34292), t54668, uint32_t(2)); }); }), Value(m3_29143), ({ const Value t54669 = K_29130; ({ const Value t54670[] = {get(K_29130, NM(49), SITE(34293)), Value(0.5)}; invoke(t54669, NM(268), SITE(34294), t54670, uint32_t(2)); }); })}; call(G.pen5_2532, undefined, t54664, uint32_t(5)); }); Value D10_29146 = Value(array());
{ double e_29149 = (-1.0);
for (; (e_29149 <= 1.0); (e_29149 = (e_29149 + 1.0))) {
{
Value kind3_29150 = ({ Value t54672 = listed({TX(2241), TX(998), TX(2242), TX(2243)}); element(t54672, double(i32((num(f3316((4.0 + e_29149), Q6_29131, z_29132, i_29138)) * 4.0)) | i32(0.0))); });
if (truthy(({ const double t54673 = e_29149; !truthy(t54673) ? Value(t54673) : Value(less(f3316((7.0 + e_29149), Q6_29131, z_29132, i_29138), Value(0.3), 0)); }))) {
continue;
}
(void)({ const Value t54674 = D10_29146; ({ const Value t54675[] = {listed({Value((X_29140 + ((e_29149 * w_29141) * 0.56))), made(SHAPE(491), {kind3_29150, Value(Jround((equal(kind3_29150, TX(2241)) ? 30.0 : 15.0))), Value(Jround(({ double t54676 = (truthy(e_29149) ? 16.0 : 26.0); (t54676 + (34.0 * num(f3316((9.0 + e_29149), Q6_29131, z_29132, i_29138)))); }))), Value(double(i32((num(f3316((12.0 + e_29149), Q6_29131, z_29132, i_29138)) * 99.0)) | i32(0.0)))})})}; invoke(t54674, NM(2), SITE(34295), t54675, uint32_t(1)); }); });
}
} }
if (truthy(get(K_29130, NM(1634), SITE(34296)))) {
(void)({ const Value t54677 = K_29130; ({ const Value t54678[] = {TX(2244), made(SHAPE(519), {Value(X_29140), z_29132, Value(w_29141)})}; invoke(t54677, NM(1634), SITE(34297), t54678, uint32_t(2)); }); });
}
(void)({ const Value t54679 = c2_29134; invoke(t54679, NM(35), SITE(34298), nullptr, uint32_t(0)); });
(void)({ const Value t54680 = c2_29134; invoke(t54680, NM(186), SITE(34299), nullptr, uint32_t(0)); });
(void)({ const Value t54681 = c2_29134; ({ const Value t54682[] = {get(get(K_29130, NM(84), SITE(34300)), NM(7), SITE(34301)), ({ const Value t54683 = P16_29144; ({ const Value t54684[] = {Value(0.0)}; invoke(t54683, NM(276), SITE(34302), t54684, uint32_t(1)); }); }), Value(({ Value t54685 = get(K_29130, NM(332), SITE(34303)); (num(t54685) - num(get(get(K_29130, NM(84), SITE(34304)), NM(7), SITE(34305)))); })), Value(900.0)}; invoke(t54681, NM(250), SITE(34306), t54682, uint32_t(4)); }); });
(void)({ const Value t54686 = c2_29134; invoke(t54686, NM(322), SITE(34307), nullptr, uint32_t(0)); });
for (Walk t54687(D10_29146); t54687.next();) { const Value t54688 = listOf(t54687.now()); Value x_29151 = element(t54688, 0.0); Value d_29152 = element(t54688, 1.0);
(void)f3193(K_29130, Q6_29131, d_29152, x_29151, z_29132, Value((g_29142 - 3.0)), made(SHAPE(493), {Value(true), Value(0.32), Value(1.0)}));
}
(void)({ const Value t54689 = c2_29134; invoke(t54689, NM(40), SITE(34308), nullptr, uint32_t(0)); });
(void)({ const Value t54690 = P16_29144; ({ const Value t54691[] = {listed({listed({Value(((-w_29141) * 1.15)), Value(0.0)}), listed({Value((-w_29141)), Value(3.4), Value(((-w_29141) * 0.6)), Value(3.2)}), listed({Value((w_29141 * 0.6)), Value(3.4)}), listed({Value(w_29141), Value(3.2), Value((w_29141 * 1.15)), Value(0.0)})}), f3317(listed({Value(104.0), Value(100.0), Value(96.0)}), K_29130, fog_29133, z_29132)}; invoke(t54690, NM(518), SITE(34309), t54691, uint32_t(2)); }); });
(void)({ const Value t54692 = P16_29144; ({ const Value t54693[] = {Value((-w_29141)), Value(2.6), Value((2.0 * w_29141)), Value(0.9), f3317(listed({Value(150.0), Value(146.0), Value(136.0)}), K_29130, fog_29133, z_29132), Value(false)}; invoke(t54692, NM(84), SITE(34310), t54693, uint32_t(6)); }); });
for (Walk t54694(D10_29146); t54694.next();) { const Value t54695 = listOf(t54694.now()); Value x_29153 = element(t54695, 0.0); Value d_29154 = element(t54695, 1.0);
(void)f3193(K_29130, Q6_29131, d_29154, x_29153, z_29132, Value((g_29142 + 3.0)), undefined);
}
{ double e_29155 = 0.0;
for (; (e_29155 < 7.0); (e_29155 = (e_29155 + 1.0))) {
{
double x_29156 = (X_29140 + (((num(f3316((20.0 + e_29155), Q6_29131, z_29132, i_29138)) - 0.5) * 2.0) * w_29141)); double sd_29157 = double(i32((num(f3316((30.0 + e_29155), Q6_29131, z_29132, i_29138)) * 9.0)) | i32(0.0));
(void)({ const Value t54697[] = {K_29130, glue({TX(2245), Value(sd_29157)}), Value(9.0), Value((-0.3)), Value(12.0), ({ const Value t54698 = K_29130; ({ const Value t54699[] = {Value(x_29156), z_29132}; invoke(t54698, NM(328), SITE(34311), t54699, uint32_t(2)); }); }), ({ const Value t54700 = K_29130; ({ const Value t54701[] = {Value((g_29142 + 3.0)), z_29132}; invoke(t54700, NM(329), SITE(34312), t54701, uint32_t(2)); }); }), Value(m3_29143), Value(function(w3318, "", 1, {Value(sd_29157)}, 2))}; call(G.lay_6923, undefined, t54697, uint32_t(9)); });
}
} }
(void)({ const Value t54704 = ({ const Value t54702 = K_29130; ({ const Value t54703[] = {G.WARM20_2981, Value(0.9)}; invoke(t54702, NM(268), SITE(34313), t54703, uint32_t(2)); }); }); set(c2_29134, NM(27), t54704, SITE(34314)); t54704; });
{ double e_29159 = (-5.0);
for (; (e_29159 <= 5.0); (e_29159 = (e_29159 + 1.0))) {
(void)({ const Value t54706 = c2_29134; ({ const Value t54707[] = {({ const Value t54708 = P16_29144; ({ const Value t54709[] = {Value(((e_29159 * w_29141) * 0.19))}; invoke(t54708, NM(122), SITE(34315), t54709, uint32_t(1)); }); }), ({ const Value t54710 = P16_29144; ({ const Value t54711[] = {Value(2.2)}; invoke(t54710, NM(276), SITE(34316), t54711, uint32_t(1)); }); }), Value(1.5), Value(1.5)}; invoke(t54706, NM(46), SITE(34317), t54707, uint32_t(4)); }); });
} }
}
} }
return undefined;
}
// G17 94059
Value f3342(double X_29345, Value world_29333) { 
return ({ const Value t55267 = world_29333; ({ const Value t55268[] = {Value(X_29345)}; invoke(t55267, NM(42), SITE(34664), t55268, uint32_t(1)); }); });
}
// earth 94478
Value f3400(Value c2_29650, double r_29651, Value li_29652) { Globals& G = *now_; 
(void)({ const Value t55829 = c2_29650; invoke(t55829, NM(35), SITE(35094), nullptr, uint32_t(0)); });
Value h4_29653 = ({ const Value t55830 = c2_29650; ({ const Value t55831[] = {Value(0.0), Value(0.0), Value((r_29651 * 0.9)), Value(0.0), Value(0.0), Value((r_29651 * 1.35))}; invoke(t55830, NM(44), SITE(35095), t55831, uint32_t(6)); }); });
(void)({ const Value t55832 = h4_29653; ({ const Value t55833[] = {Value(0.0), ({ const Value t55834[] = {listed({Value(120.0), Value(170.0), Value(226.0)}), Value(0.4)}; call(G.css2_1915, undefined, t55834, uint32_t(2)); })}; invoke(t55832, NM(45), SITE(35096), t55833, uint32_t(2)); }); });
(void)({ const Value t55835 = h4_29653; ({ const Value t55836[] = {Value(1.0), ({ const Value t55837[] = {listed({Value(120.0), Value(170.0), Value(226.0)}), Value(0.0)}; call(G.css2_1915, undefined, t55837, uint32_t(2)); })}; invoke(t55835, NM(45), SITE(35097), t55836, uint32_t(2)); }); });
(void)({ const Value t55838 = h4_29653; set(c2_29650, NM(27), t55838, SITE(35098)); t55838; });
(void)({ const Value t55839 = c2_29650; ({ const Value t55840[] = {Value(((-r_29651) * 1.4)), Value(((-r_29651) * 1.4)), Value((r_29651 * 2.8)), Value((r_29651 * 2.8))}; invoke(t55839, NM(46), SITE(35099), t55840, uint32_t(4)); }); });
(void)({ const Value t55841[] = {c2_29650, Value(r_29651)}; call(G.round8_3094, undefined, t55841, uint32_t(2)); });
(void)({ const Value t55842 = c2_29650; invoke(t55842, NM(35), SITE(35100), nullptr, uint32_t(0)); });
(void)({ const Value t55843 = c2_29650; invoke(t55843, NM(322), SITE(35101), nullptr, uint32_t(0)); });
(void)({ const Value t55845 = ({ const Value t55844[] = {listed({Value(40.0), Value(96.0), Value(172.0)})}; call(G.css2_1915, undefined, t55844, uint32_t(1)); }); set(c2_29650, NM(27), t55845, SITE(35102)); t55845; });
(void)({ const Value t55846 = c2_29650; ({ const Value t55847[] = {Value((-r_29651)), Value((-r_29651)), Value((2.0 * r_29651)), Value((2.0 * r_29651))}; invoke(t55846, NM(46), SITE(35103), t55847, uint32_t(4)); }); });
for (Walk t55848(listed({listed({Value((-0.34)), Value((-0.42)), Value(0.44), Value(0.3), Value(0.3), listed({Value(98.0), Value(116.0), Value(78.0)})}), listed({Value((-0.16)), Value((-0.16)), Value(0.16), Value(0.16), Value(0.9), listed({Value(120.0), Value(112.0), Value(76.0)})}), listed({Value(0.02), Value(0.32), Value(0.22), Value(0.4), Value((-0.2)), listed({Value(88.0), Value(118.0), Value(76.0)})}), listed({Value(0.62), Value((-0.34)), Value(0.36), Value(0.44), Value(0.4), listed({Value(152.0), Value(134.0), Value(92.0)})}), listed({Value(0.72), Value(0.2), Value(0.22), Value(0.4), Value(0.1), listed({Value(104.0), Value(118.0), Value(74.0)})}), listed({Value((-0.1)), Value((-0.86)), Value(0.3), Value(0.12), Value(0.0), listed({Value(222.0), Value(230.0), Value(236.0)})}), listed({Value(0.0), Value(0.95), Value(0.6), Value(0.12), Value(0.0), listed({Value(228.0), Value(236.0), Value(240.0)})})})); t55848.next();) { const Value t55849 = listOf(t55848.now()); Value x_29654 = element(t55849, 0.0); Value y_29655 = element(t55849, 1.0); Value w_29656 = element(t55849, 2.0); Value hh_29657 = element(t55849, 3.0); Value a2_29658 = element(t55849, 4.0); Value col_29659 = element(t55849, 5.0);
{
(void)({ const Value t55850 = c2_29650; invoke(t55850, NM(186), SITE(35104), nullptr, uint32_t(0)); });
{ double i_29660 = 0.0;
for (; (i_29660 <= 18.0); (i_29660 = (i_29660 + 1.0))) {
{
double t_29661 = ({ double t55852 = (i_29660 / 18.0); (t55852 * G.TAU49_3083); }); double k_29662 = (1.0 + (0.28 * num(({ const Value t55853[] = {Value(77.0), Value(double(i32((num(x_29654) * 90.0)) | i32(0.0))), Value((Jmod(i_29660, 18.0) * 0.8))}; call(G.noise_261, undefined, t55853, uint32_t(3)); }))));
double px3_29663 = (({ Value t55854 = add(x_29654, Value((((std::cos(t_29661) * num(w_29656)) * k_29662) * std::cos(num(a2_29658))))); (num(t55854) - (((std::sin(t_29661) * num(hh_29657)) * k_29662) * std::sin(num(a2_29658)))); }) * r_29651); double py2_29664 = (num(({ Value t55855 = add(y_29655, Value((((std::cos(t_29661) * num(w_29656)) * k_29662) * std::sin(num(a2_29658))))); add(t55855, Value((((std::sin(t_29661) * num(hh_29657)) * k_29662) * std::cos(num(a2_29658))))); })) * r_29651);
if (truthy(i_29660)) { (void)({ const Value t55856 = c2_29650; ({ const Value t55857[] = {Value(px3_29663), Value(py2_29664)}; invoke(t55856, NM(192), SITE(35105), t55857, uint32_t(2)); }); });
 } else { (void)({ const Value t55858 = c2_29650; ({ const Value t55859[] = {Value(px3_29663), Value(py2_29664)}; invoke(t55858, NM(193), SITE(35106), t55859, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t55861 = ({ const Value t55860[] = {col_29659, Value(0.9)}; call(G.css2_1915, undefined, t55860, uint32_t(2)); }); set(c2_29650, NM(27), t55861, SITE(35107)); t55861; });
(void)({ const Value t55862 = c2_29650; invoke(t55862, NM(188), SITE(35108), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t55863 = TX(109); set(c2_29650, NM(184), t55863, SITE(35109)); t55863; });
{ double i_29665 = 0.0;
for (; (i_29665 < 15.0); (i_29665 = (i_29665 + 1.0))) {
{
double y_29666 = (((num(({ const Value t55865[] = {Value(5.0), Value(i_29665)}; call(G.hash_260, undefined, t55865, uint32_t(2)); })) * 2.0) - 1.0) * 0.9); double x_29667 = (((num(({ const Value t55866[] = {Value(6.0), Value(i_29665)}; call(G.hash_260, undefined, t55866, uint32_t(2)); })) * 2.0) - 1.0) * 0.8); double w_29668 = (0.16 + (0.34 * num(({ const Value t55867[] = {Value(7.0), Value(i_29665)}; call(G.hash_260, undefined, t55867, uint32_t(2)); }))));
(void)({ const Value t55868 = c2_29650; invoke(t55868, NM(186), SITE(35110), nullptr, uint32_t(0)); });
(void)({ const Value t55869 = c2_29650; ({ const Value t55870[] = {Value(((x_29667 - w_29668) * r_29651)), Value(((y_29666 + 0.04) * r_29651))}; invoke(t55869, NM(193), SITE(35111), t55870, uint32_t(2)); }); });
(void)({ const Value t55871 = c2_29650; ({ const Value t55872[] = {Value((x_29667 * r_29651)), Value(((y_29666 - 0.12) * r_29651)), Value(((x_29667 + w_29668) * r_29651)), Value(((y_29666 + (0.1 * (num(({ const Value t55873[] = {Value(8.0), Value(i_29665)}; call(G.hash_260, undefined, t55873, uint32_t(2)); })) - 0.4))) * r_29651))}; invoke(t55871, NM(248), SITE(35112), t55872, uint32_t(4)); }); });
(void)({ const Value t55876 = ({ const Value t55874[] = {listed({Value(236.0), Value(242.0), Value(246.0)}), Value((0.5 + (0.35 * num(({ const Value t55875[] = {Value(9.0), Value(i_29665)}; call(G.hash_260, undefined, t55875, uint32_t(2)); })))))}; call(G.css2_1915, undefined, t55874, uint32_t(2)); }); set(c2_29650, NM(185), t55876, SITE(35113)); t55876; });
(void)({ const double t55878 = ((0.05 + (0.09 * num(({ const Value t55877[] = {Value(10.0), Value(i_29665)}; call(G.hash_260, undefined, t55877, uint32_t(2)); })))) * r_29651); set(c2_29650, NM(189), Value(t55878), SITE(35114)); t55878; });
(void)({ const Value t55879 = c2_29650; invoke(t55879, NM(190), SITE(35115), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t55880 = c2_29650; invoke(t55880, NM(40), SITE(35116), nullptr, uint32_t(0)); });
(void)({ const Value t55881[] = {c2_29650, Value(r_29651), li_29652, listed({Value(4.0), Value(7.0), Value(16.0)}), Value(0.96)}; call(G.night7_6994, undefined, t55881, uint32_t(5)); });
(void)({ const Value t55882 = c2_29650; invoke(t55882, NM(40), SITE(35117), nullptr, uint32_t(0)); });
(void)({ const Value t55883 = c2_29650; invoke(t55883, NM(35), SITE(35118), nullptr, uint32_t(0)); });
(void)({ const Value t55884 = c2_29650; ({ const Value t55885[] = {element(li_29652, 0.0)}; invoke(t55884, NM(654), SITE(35119), t55885, uint32_t(1)); }); });
(void)({ const Value t55886 = c2_29650; invoke(t55886, NM(186), SITE(35120), nullptr, uint32_t(0)); });
(void)({ const Value t55887 = c2_29650; ({ const Value t55888[] = {Value(0.0), Value(0.0), Value(r_29651), Value((-1.2)), Value(1.2)}; invoke(t55887, NM(202), SITE(35121), t55888, uint32_t(5)); }); });
(void)({ const Value t55890 = ({ const Value t55889[] = {listed({Value(176.0), Value(212.0), Value(246.0)}), Value(0.7)}; call(G.css2_1915, undefined, t55889, uint32_t(2)); }); set(c2_29650, NM(185), t55890, SITE(35122)); t55890; });
(void)({ const double t55891 = 0.9; set(c2_29650, NM(189), Value(t55891), SITE(35123)); t55891; });
(void)({ const Value t55892 = c2_29650; invoke(t55892, NM(190), SITE(35124), nullptr, uint32_t(0)); });
(void)({ const Value t55893 = c2_29650; invoke(t55893, NM(40), SITE(35125), nullptr, uint32_t(0)); });
return undefined;
}
// cranes 100645
Value f3749(Value K_32435, Value i_32436, Value T5_32437) { Globals& G = *now_; 
Value P16_32438 = ({ const Value t62503[] = {K_32435, T5_32437}; call(G.at7_3368, undefined, t62503, uint32_t(2)); }); Value q2_32439 = ({ const Value t62504 = T5_32437; ({ const Value t62505[] = {listed({Value(206.0), Value(76.0), Value(58.0)})}; invoke(t62504, NM(275), SITE(38645), t62505, uint32_t(1)); }); }); Value w_32440 = ({ const Value t62506 = T5_32437; ({ const Value t62507[] = {listed({Value(224.0), Value(222.0), Value(214.0)})}; invoke(t62506, NM(275), SITE(38646), t62507, uint32_t(1)); }); }); double n3_32441 = 5.0;
(void)({ const Value t62508[] = {K_32435, P16_32438, Value(140.0), T5_32437}; call(G.quay3_3381, undefined, t62508, uint32_t(4)); });
{ double e_32442 = 0.0;
for (; (e_32442 < 16.0); (e_32442 = (e_32442 + 1.0))) {
{ double k_32443 = 0.0;
for (; ({ double t62513 = k_32443; (t62513 < (1.0 + double(i32((num(({ const Value t62511 = T5_32437; ({ const Value t62512[] = {Value((30.0 + e_32442))}; invoke(t62511, NM(165), SITE(38647), t62512, uint32_t(1)); }); })) * 4.0)) | i32(0.0)))); }); (k_32443 = (k_32443 + 1.0))) {
(void)({ const Value t62514 = P16_32438; ({ const Value t62515[] = {Value(((-120.0) + (e_32442 * 15.0))), Value((k_32443 * 2.6)), Value(14.0), Value(2.5), ({ const Value t62516 = T5_32437; ({ const Value t62517[] = {({ Value t62520 = G.BAND_3248; element(t62520, Jmod(double(i32(num(({ double t62519 = ({ double t62518 = (e_32442 * 3.0); (t62518 + (k_32443 * 5.0)); }); add(Value(t62519), get(i_32436, NM(144), SITE(38648))); }))) & i32(255.0)), 8.0)); })}; invoke(t62516, NM(275), SITE(38649), t62517, uint32_t(1)); }); }), Value(false)}; invoke(t62514, NM(84), SITE(38650), t62515, uint32_t(6)); }); });
} }
} }
{ double j_32444 = 0.0;
for (; (j_32444 < n3_32441); (j_32444 = (j_32444 + 1.0))) {
{
double a2_32445 = ({ double t62524 = ((j_32444 - 2.0) * 46.0); (t62524 + (12.0 * num(({ const Value t62522 = T5_32437; ({ const Value t62523[] = {Value(j_32444)}; invoke(t62522, NM(165), SITE(38651), t62523, uint32_t(1)); }); })))); }); double up6_32446 = (less(({ const Value t62525 = T5_32437; ({ const Value t62526[] = {Value((10.0 + j_32444))}; invoke(t62525, NM(165), SITE(38652), t62526, uint32_t(1)); }); }), Value(0.35), 0) ? 1.0 : 0.0); Value l_32447 = listed({listed({listed({Value((a2_32445 - 9.0)), Value(0.0)}), listed({Value((a2_32445 - 9.0)), Value(46.0)})}), listed({listed({Value((a2_32445 + 9.0)), Value(0.0)}), listed({Value((a2_32445 + 9.0)), Value(46.0)})}), listed({listed({Value((a2_32445 - 9.0)), Value(14.0)}), listed({Value((a2_32445 + 9.0)), Value(14.0)})}), listed({listed({Value((a2_32445 - 9.0)), Value(38.0)}), listed({Value((a2_32445 + 9.0)), Value(38.0)})}), listed({listed({Value((a2_32445 - 9.0)), Value(14.0)}), listed({Value((a2_32445 + 9.0)), Value(38.0)})}), listed({listed({Value((a2_32445 + 2.0)), Value(46.0)}), listed({Value((a2_32445 + 4.0)), Value(66.0)}), listed({Value((a2_32445 + 9.0)), Value(46.0)})}), (truthy(up6_32446) ? listed({listed({Value((a2_32445 - 9.0)), Value(44.0)}), listed({Value((a2_32445 - 30.0)), Value(84.0)}), listed({Value((a2_32445 + 3.0)), Value(66.0)})}) : listed({listed({Value((a2_32445 - 48.0)), Value(44.0)}), listed({Value((a2_32445 + 24.0)), Value(44.0)})})), (truthy(up6_32446) ? listed({listed({Value((a2_32445 + 24.0)), Value(44.0)}), listed({Value((a2_32445 - 9.0)), Value(44.0)})}) : listed({listed({Value((a2_32445 - 44.0)), Value(45.0)}), listed({Value((a2_32445 + 4.0)), Value(66.0)}), listed({Value((a2_32445 + 22.0)), Value(45.0)})}))});
(void)({ const Value t62527 = P16_32438; ({ const Value t62528[] = {l_32447, (truthy(double(i32(j_32444) & i32(1.0))) ? w_32440 : q2_32439), Value(Jmax(1.1, (1.5 * num(get(P16_32438, NM(270), SITE(38653))))))}; invoke(t62527, NM(281), SITE(38654), t62528, uint32_t(3)); }); });
if (!truthy(up6_32446)) {
{
double x_32448 = ((a2_32445 - 28.0) + (22.0 * std::sin(({ double t62529 = (num(get(K_32435, NM(161), SITE(38655))) * 0.05); (t62529 + (j_32444 * 2.0)); })))); double y_32449 = (16.0 + (12.0 * std::sin(({ double t62530 = (num(get(K_32435, NM(161), SITE(38656))) * 0.07); (t62530 + j_32444); }))));
(void)({ const Value t62531 = P16_32438; ({ const Value t62532[] = {listed({listed({listed({Value(x_32448), Value(44.0)}), listed({Value(x_32448), Value(y_32449)})})}), get(T5_32437, NM(49), SITE(38657)), Value(0.7)}; invoke(t62531, NM(281), SITE(38658), t62532, uint32_t(3)); }); });
(void)({ const Value t62533 = P16_32438; ({ const Value t62534[] = {Value((x_32448 - 5.0)), Value((y_32449 - 2.6)), Value(10.0), Value(2.5), ({ const Value t62535 = T5_32437; ({ const Value t62536[] = {({ Value t62537 = G.BAND_3248; element(t62537, Jmod(((j_32444 * 3.0) + 1.0), 8.0)); })}; invoke(t62535, NM(275), SITE(38659), t62536, uint32_t(1)); }); }), Value(false)}; invoke(t62533, NM(84), SITE(38660), t62534, uint32_t(6)); }); });
}
}
if (less(({ const Value t62538[] = {K_32435}; call(G.eve3_3261, undefined, t62538, uint32_t(1)); }), Value(0.3), 1)) {
{
(void)({ const Value t62539 = T5_32437; ({ const Value t62540[] = {({ const Value t62541 = P16_32438; ({ const Value t62542[] = {Value((a2_32445 + 4.0))}; invoke(t62541, NM(122), SITE(38661), t62542, uint32_t(1)); }); }), ({ const Value t62543 = P16_32438; ({ const Value t62544[] = {Value(66.0)}; invoke(t62543, NM(276), SITE(38662), t62544, uint32_t(1)); }); }), Value(1.6)}; invoke(t62539, NM(231), SITE(38663), t62540, uint32_t(3)); }); });
(void)({ const Value t62545 = T5_32437; ({ const Value t62546[] = {({ const Value t62547 = P16_32438; ({ const Value t62548[] = {Value((a2_32445 - 9.0))}; invoke(t62547, NM(122), SITE(38664), t62548, uint32_t(1)); }); }), ({ const Value t62549 = P16_32438; ({ const Value t62550[] = {Value(44.0)}; invoke(t62549, NM(276), SITE(38665), t62550, uint32_t(1)); }); }), Value(1.4)}; invoke(t62545, NM(231), SITE(38666), t62546, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
Value w3749(const Call& c) { (void)c;  return Value(f3749(c[0], c[1], c[2])); }
// function 103085
Value w3790(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_32764 = c.fn->held_()[0]; const Value b_32765 = c.fn->held_()[1]; const Value n3_32766 = c.fn->held_()[2]; const Value yy_32763 = c.fn->held_()[3];  Value __32768 = c[0]; Value e_32769 = c[1]; 
return listed({({ const Value t63443[] = {a2_32764, b_32765, Value((num(e_32769) / (num(n3_32766) - 1.0)))}; call(G.mix3_257, undefined, t63443, uint32_t(3)); }), yy_32763});
}
// function 104860
Value w3815(const Call& c) { (void)c;   const Value kind3_32938 = c.fn->held_()[0];  Value q2_32954 = c[0]; 
return ({ const Value t63687 = element(q2_32954, kind3_32938); truthy(t63687) ? t63687 : Value(0.0); });
}
// function 105091
Value w3848(const Call& c) { (void)c;   const Value L3_33204 = c.fn->held_()[0]; const Value w_33221 = c.fn->held_()[1];  Value v_33245 = c[0]; Value n3_33246 = c[1]; 
return ({ const Value t64070 = L3_33204; ({ const Value t64071[] = {element(v_33245, 0.0), element(v_33245, 1.0), Value(0.0), element(element(w_33221, n3_33246), 0.0), element(element(w_33221, n3_33246), 1.0)}; invoke(t64070, NM(482), SITE(39438), t64071, uint32_t(5)); }); });
}
// function 105345
Value w3892(const Call& c) { (void)c;   const Value side7_33637 = c.fn->held_()[0]; const double k_33641 = num(c.fn->held_()[1]);  Value t_33642 = c[0]; 
return Value((num(side7_33637) * num(add((less(side7_33637, Value(0.0), 0) ? get(t_33642, NM(1700), SITE(39849)) : get(t_33642, NM(1716), SITE(39850))), Value(k_33641)))));
}
// p 106199
Value f4018(Value e_34339, double y_34340, double y02_34332, double r12_34337, double r0_34331, Value a2_34328, Value s2_34329, double o_34330) { 
double r_34341 = ((y_34340 > y02_34332) ? r12_34337 : r0_34331);
return ({ const Value t65900[] = {add(s2_34329, Value((r_34341 * std::cos(((num(add(e_34339, Value(0.5))) / 4.0) * M_PI))))), Value((o_34330 + (r_34341 * std::sin(((num(add(e_34339, Value(0.5))) / 4.0) * M_PI))))), Value(y_34340)}; call(a2_34328, undefined, t65900, uint32_t(3)); });
}
// function 113215
Value w4397(const Call& c) { (void)c;   const Value g_37018 = c.fn->held_()[0]; const Value card4_37009 = c.fn->held_()[1]; const double k_37015 = num(c.fn->held_()[2]);  const Value t70468 = listOf(c[0]); Value x_37034 = element(t70468, 0.0); Value y_37035 = element(t70468, 1.0); Value i_37036 = c[1]; 
return ({ const Value t70469 = g_37018; const Value t70470 = element(t70469, (truthy(i_37036) ? TX(134) : TX(135))); ({ const Value t70471[] = {Value(((num(x_37034) - num(get(card4_37009, NM(260), SITE(43784)))) * k_37015)), Value(((num(get(card4_37009, NM(263), SITE(43785))) - num(y_37035)) * k_37015))}; call(t70470, t70469, t70471, uint32_t(2)); }); });
}
// sky 114690
Value w4507(const Call& c) { Globals& G = *now_; (void)c;   const Value w_37734 = c.fn->held_()[0]; const Value a0_37739 = c.fn->held_()[1];  Value t_37745 = c[0]; 
return ({ const Value t71627[] = {({ const Value t71628 = w_37734; ({ const Value t71629[] = {t_37745}; invoke(t71628, NM(352), SITE(44722), t71629, uint32_t(1)); }); }), Value((num(a0_37739) - (M_PI / 2.0)))}; call(G.swing_1966, undefined, t71627, uint32_t(2)); });
}
// tone3 115071
Value f4558(Value q2_38086, Value K_38080, Value L3_38081) { Globals& G = *now_; 
return ({ const Value t72241 = K_38080; ({ const Value t72242[] = {({ const Value t72243 = K_38080; ({ const Value t72244[] = {({ const Value t72245 = L3_38081; ({ const Value t72246[] = {({ const Value t72247[] = {q2_38086}; call(G.hex3_1914, undefined, t72247, uint32_t(1)); })}; invoke(t72245, NM(302), SITE(44993), t72246, uint32_t(1)); }); }), get(L3_38081, NM(79), SITE(44994)), Value((0.3 * num(get(L3_38081, NM(230), SITE(44995)))))}; invoke(t72243, NM(269), SITE(44996), t72244, uint32_t(3)); }); })}; invoke(t72241, NM(268), SITE(44997), t72242, uint32_t(1)); }); });
}
Value w4558(const Call& c) { (void)c; const Value K_38080 = c.fn->held_()[0]; const Value L3_38081 = c.fn->held_()[1]; return Value(f4558(c[0], K_38080, L3_38081)); }
// O2 115476
double f4617(Value p_38446) { 
return ((-num(get(p_38446, NM(1700), SITE(45461)))) - 3.2);
}
// function 118672
Value w4689(const Call& c) { Globals& G = *now_; (void)c;   const Value l_38849 = c.fn->held_()[0]; const Value have2_38851 = c.fn->held_()[1]; const double r_38850 = num(c.fn->held_()[2]);  Value e_38855 = c[0]; 
Box* h4_38856 = box(Value(0.0));
return ({ const Value t73476[] = {({ const Value t73477 = l_38849; ({ const Value t73478[] = {Value(function(w4690, "", 2, {Value(reinterpret_cast<uint64_t>(h4_38856), 0), have2_38851, l_38849, e_38855}, 2))}; invoke(t73477, NM(16), SITE(45768), t73478, uint32_t(1)); }); }), Value(r_38850)}; call(G.blur2_4032, undefined, t73476, uint32_t(2)); });
}
// out10 118921
Value f4733(Value q2_39095, Value sec7_39091) { 
return add(add(TX(278), ({ const Value t73648 = ({ const Value t73646 = ({ Arr* t73639 = array(2); spread(t73639, ({ const Value t73640 = sec7_39091; ({ const Value t73641[] = {Value(function(w4734, "", 1, {}, 2))}; invoke(t73640, NM(16), SITE(45899), t73641, uint32_t(1)); }); })); spread(t73639, ({ const Value t73644 = ({ const Value t73643 = ({ const Value t73642 = sec7_39091; invoke(t73642, NM(237), SITE(45900), nullptr, uint32_t(0)); }); invoke(t73643, NM(228), SITE(45901), nullptr, uint32_t(0)); }); ({ const Value t73645[] = {Value(function(w4735, "", 1, {}, 2))}; invoke(t73644, NM(16), SITE(45902), t73645, uint32_t(1)); }); })); Value{t73639}; }); ({ const Value t73647[] = {Value(function(w4736, "", 1, {}, 2))}; invoke(t73646, NM(16), SITE(45903), t73647, uint32_t(1)); }); }); ({ const Value t73649[] = {TX(259)}; invoke(t73648, NM(17), SITE(45904), t73649, uint32_t(1)); }); })), TX(280));
}
// f3 119335
Value w4810(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// Q6 119503
Value f4853(Value q2_39744, double k_39745, Value n4_39746, Value put7_39156, Value V5_39155, Value len2_39116) { 
for (Walk t75065(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t75065.next();) { Value i_39747 = t75065.now();
(void)({ Value t75066 = element(q2_39744, i_39747); f4771(t75066, listed({Value(0.0), Value(0.0)}), Value(k_39745), Value(0.0), n4_39746, V5_39155, len2_39116); });
}
return undefined;
}
// function 119632
Value w4872(const Call& c) { (void)c;   const Value rod3_39381 = c.fn->held_()[0];   
return rod3_39381;
}
// at15 119848
Value f4908(double u_40105, double v_40106, Value a2_40088, Value b_40089, Value d_40091, Value c2_40090) { Globals& G = *now_; 
return listed({({ const Value t75238[] = {({ const Value t75239[] = {element(a2_40088, 0.0), element(b_40089, 0.0), Value(u_40105)}; call(G.I_4042, undefined, t75239, uint32_t(3)); }), ({ const Value t75240[] = {element(d_40091, 0.0), element(c2_40090, 0.0), Value(u_40105)}; call(G.I_4042, undefined, t75240, uint32_t(3)); }), Value(v_40106)}; call(G.I_4042, undefined, t75238, uint32_t(3)); }), ({ const Value t75241[] = {({ const Value t75242[] = {element(a2_40088, 1.0), element(b_40089, 1.0), Value(u_40105)}; call(G.I_4042, undefined, t75242, uint32_t(3)); }), ({ const Value t75243[] = {element(d_40091, 1.0), element(c2_40090, 1.0), Value(u_40105)}; call(G.I_4042, undefined, t75243, uint32_t(3)); }), Value(v_40106)}; call(G.I_4042, undefined, t75241, uint32_t(3)); })});
}
// doors3 121926
Value f4933(Value P16_40203, double x_40204, double y02_40205, double y12_40206, Value o_40207) { Globals& G = *now_; if (missing(o_40207)) o_40207 = Value(object()); 
(void)({ const Value t75610 = P16_40203; ({ const Value t75611[] = {({ const Value t75612[] = {Value((-x_40204)), Value(y02_40205), Value(x_40204), Value(y12_40206), Value(1.5)}; call(G.bx2_4044, undefined, t75612, uint32_t(5)); }), Value(1.2), TX(2598), Value(0.8)}; invoke(t75610, NM(210), SITE(46911), t75611, uint32_t(4)); }); });
(void)({ const Value t75613 = P16_40203; ({ const Value t75614[] = {glue({TX(2615), Value(y02_40205), TX(2618), Value(y12_40206)}), Value(1.6), TX(260), Value(0.85)}; invoke(t75613, NM(210), SITE(46912), t75614, uint32_t(4)); }); });
Value n3_40208 = ({ const Value t75615 = get(o_40207, NM(1881), SITE(46913)); !t75615.none() ? t75615 : Value(4.0); });
{ double i_40209 = 0.0;
for (; less(Value(i_40209), n3_40208, 0); (i_40209 = (i_40209 + 1.0))) {
{
Value y_40210 = ({ const Value t75617[] = {Value((y02_40205 + 14.0)), Value((y12_40206 - 20.0)), Value(({ double t75618 = i_40209; (t75618 / (num(n3_40208) - 1.0)); }))}; call(G.I_4042, undefined, t75617, uint32_t(3)); });
(void)({ const Value t75619 = P16_40203; ({ const Value t75620[] = {({ const Value t75621[] = {Value((x_40204 - 15.0)), y_40210, Value((x_40204 + 2.0)), add(y_40210, Value(5.4)), Value(1.0)}; call(G.bx2_4044, undefined, t75621, uint32_t(5)); }), TX(2619)}; invoke(t75619, NM(135), SITE(46914), t75620, uint32_t(2)); }); });
(void)({ const Value t75622 = P16_40203; ({ const Value t75623[] = {glue({TX(278), Value((x_40204 - 15.0)), TX(1), ({ const Value t75624[] = {y_40210}; call(G.N4_4041, undefined, t75624, uint32_t(1)); }), TX(259), Value((x_40204 + 1.0)), TX(1), ({ const Value t75625[] = {y_40210}; call(G.N4_4041, undefined, t75625, uint32_t(1)); })}), Value(0.7), TX(260), Value(0.6)}; invoke(t75622, NM(574), SITE(46915), t75623, uint32_t(4)); }); });
}
} }
for (Walk t75626(({ const Value t75627 = get(o_40207, NM(1882), SITE(46916)); truthy(t75627) ? t75627 : listed({Value(26.0), Value(66.0)}); })); t75626.next();) { Value r_40211 = t75626.now();
{
double X_40212 = ((x_40204 * num(r_40211)) / 100.0);
(void)({ const Value t75628 = P16_40203; ({ const Value t75629[] = {glue({TX(278), ({ const Value t75630[] = {Value(X_40212)}; call(G.N4_4041, undefined, t75630, uint32_t(1)); }), TX(1), Value((y02_40205 + 2.0)), TX(259), ({ const Value t75631[] = {Value(X_40212)}; call(G.N4_4041, undefined, t75631, uint32_t(1)); }), TX(1), Value((y12_40206 - 2.0))}), Value(2.6), TX(2619), Value(1.0)}; invoke(t75628, NM(574), SITE(46917), t75629, uint32_t(4)); }); });
(void)({ const Value t75632 = P16_40203; ({ const Value t75633[] = {glue({TX(278), ({ const Value t75634[] = {Value((X_40212 - 0.7))}; call(G.N4_4041, undefined, t75634, uint32_t(1)); }), TX(1), Value((y02_40205 + 2.0)), TX(259), ({ const Value t75635[] = {Value((X_40212 - 0.7))}; call(G.N4_4041, undefined, t75635, uint32_t(1)); }), TX(1), Value((y12_40206 - 2.0))}), Value(0.7), TX(281), Value(0.4)}; invoke(t75632, NM(574), SITE(46918), t75633, uint32_t(4)); }); });
(void)({ const Value t75636 = P16_40203; ({ const Value t75637[] = {glue({TX(278), ({ const Value t75638[] = {Value((X_40212 + 1.4))}; call(G.N4_4041, undefined, t75638, uint32_t(1)); }), TX(1), Value((y02_40205 + 2.0)), TX(259), ({ const Value t75639[] = {Value((X_40212 + 1.4))}; call(G.N4_4041, undefined, t75639, uint32_t(1)); }), TX(1), Value((y12_40206 - 2.0))}), Value(0.5), TX(260), Value(0.5)}; invoke(t75636, NM(574), SITE(46919), t75637, uint32_t(4)); }); });
for (Walk t75640(listed({Value(0.03), Value(0.33), Value(0.66), Value(0.97)})); t75640.next();) { Value t_40214 = t75640.now();
(void)({ const Value t75641 = P16_40203; ({ const Value t75642[] = {({ const Value t75643[] = {Value((X_40212 - 3.6)), Value((num(({ const Value t75644[] = {Value(y02_40205), Value(y12_40206), t_40214}; call(G.I_4042, undefined, t75644, uint32_t(3)); })) - 2.6)), Value((X_40212 + 3.6)), add(({ const Value t75645[] = {Value(y02_40205), Value(y12_40206), t_40214}; call(G.I_4042, undefined, t75645, uint32_t(3)); }), Value(2.6)), Value(1.0)}; call(G.bx2_4044, undefined, t75643, uint32_t(5)); }), TX(2619)}; invoke(t75641, NM(135), SITE(46920), t75642, uint32_t(2)); }); });
}
Value h4_40213 = add(Value(y02_40205), ({ const Value t75646 = get(o_40207, NM(802), SITE(46921)); !t75646.none() ? t75646 : Value(34.0); }));
(void)({ const Value t75647 = P16_40203; ({ const Value t75648[] = {glue({TX(278), ({ const Value t75649[] = {Value(X_40212)}; call(G.N4_4041, undefined, t75649, uint32_t(1)); }), TX(1), h4_40213, TX(259), ({ const Value t75650[] = {Value((X_40212 - (x_40204 * 0.24)))}; call(G.N4_4041, undefined, t75650, uint32_t(1)); }), TX(1), Value((num(h4_40213) - 2.0))}), Value(3.0), TX(2619), Value(1.0)}; invoke(t75647, NM(574), SITE(46922), t75648, uint32_t(4)); }); });
(void)({ const Value t75651 = P16_40203; ({ const Value t75652[] = {glue({TX(278), ({ const Value t75653[] = {Value(X_40212)}; call(G.N4_4041, undefined, t75653, uint32_t(1)); }), TX(1), Value((num(h4_40213) - 1.4)), TX(259), ({ const Value t75654[] = {Value((X_40212 - (x_40204 * 0.24)))}; call(G.N4_4041, undefined, t75654, uint32_t(1)); }), TX(1), Value((num(h4_40213) - 3.4))}), Value(0.7), TX(260), Value(0.5)}; invoke(t75651, NM(574), SITE(46923), t75652, uint32_t(4)); }); });
}
}
return undefined;
}
// function 148362
Value w5099(const Call& c) { Globals& G = *now_; (void)c;     Value f3_41486 = c[0]; 
return glue({TX(2796), ({ const Value t78422[] = {f3_41486}; call(G.esc_4772, undefined, t78422, uint32_t(1)); }), TX(2739)});
}
// function 158708
Value w5186(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_41958 = c.fn->held_()[0];  Value t2_41968 = c[0]; 
return Value((less(get(t2_41968, NM(54), SITE(49338)), now4_41958, 2) && ({ Value t79299 = get(t2_41968, NM(153), SITE(49339)); less(t79299, lengthOf(get(({ Value t79298 = G.DOOMED_123; element(t79298, get(t2_41968, NM(87), SITE(49340))); }), NM(2027), SITE(49341)), SITE(49342)), 0); })));
}
// unswap 158564
Value w5256(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_41851 = c.fn->held_()[0]; Box* own9_41826 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_41822 = c.fn->held_()[2]; Box* stamp3_41825 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_41820 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_41819 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K_41812 = c.fn->held_()[6];  Value s2_42164 = c[0]; Value id_42165 = c[1]; 
(void)({ const Value t79840[] = {s2_42164}; call(free4_41851, undefined, t79840, uint32_t(1)); });
Value c2_42166 = ({ const Value t79841[] = {s2_42164, id_42165}; call(own9_41826->v, undefined, t79841, uint32_t(2)); });
(void)({ const Value t79842[] = {({ const Value t79854 = ({ const Value t79850 = ({ const Value t79847 = ({ const Value t79846 = ({ Value t79844; t79844 = ({ const Value t79845 = c2_42166; if (t79845.none()) goto L79843; get(t79845, NM(96), SITE(49875)); }); L79843: t79844; }); !truthy(t79846) ? t79846 : get(c2_42166, NM(483), SITE(49876)); }); !truthy(t79847) ? t79847 : Value(!truthy(get(c2_42166, NM(2011), SITE(49877)))); }); !truthy(t79850) ? t79850 : Value(({ Value t79849 = get(c2_42166, NM(585), SITE(49878)); less(t79849, ({ const Value t79848[] = {s2_42164}; call(stamp3_41825->v, undefined, t79848, uint32_t(1)); }), 2); })); }); !truthy(t79854) ? t79854 : Value(!truthy(({ Value t79852; t79852 = ({ const Value t79853 = get(c2_42166, NM(1997), SITE(49879)); if (t79853.none()) goto L79851; get(t79853, NM(12), SITE(49880)); }); L79851: t79852; }))); }), TX(2898)}; call(need3_41822, undefined, t79842, uint32_t(2)); });
(void)({ const Value t79855[] = {Value(!truthy(get(c2_42166, NM(2039), SITE(49881)))), TX(2911)}; call(need3_41822, undefined, t79855, uint32_t(2)); });
(void)({ const Value t79856[] = {Value(less(lengthOf(f5212(s2_42164), SITE(49882)), Value(2.0), 0)), TX(3001)}; call(need3_41822, undefined, t79856, uint32_t(2)); });
(void)({ const Value t79857[] = {Value(less(get(s2_42164, NM(2038), SITE(49883)), Value(0.0), 1)), TX(3012)}; call(need3_41822, undefined, t79857, uint32_t(2)); });
double p_42167 = (truthy(f5217(c2_42166)) ? 0.0 : G.GASKETS_5045);
(void)({ const Value t79858[] = {s2_42164, Value(p_42167)}; call(cash3_41820->v, undefined, t79858, uint32_t(2)); });
if (truthy(p_42167)) {
(void)({ const Value t79859[] = {s2_42164, Value((-p_42167)), TX(3006)}; call(pay2_41819->v, undefined, t79859, uint32_t(3)); });
}
(void)({ const Value t79862 = ({ const Value t79860 = get(s2_42164, NM(2016), SITE(49884)); ({ const Value t79861[] = {Value(function(w5257, "", 1, {c2_42166}, 2))}; invoke(t79860, NM(53), SITE(49885), t79861, uint32_t(1)); }); }); set(s2_42164, NM(2016), t79862, SITE(49886)); t79862; });
(void)({ const Value t79863 = made(SHAPE(770), {TX(2829), TX(365), Value((truthy(f5217(c2_42166)) ? 1.0 : 3.0)), Value(0.0)}); set(c2_42166, NM(1997), t79863, SITE(49887)); t79863; });
(void)({ const Value t79864 = get(K_41812, NM(2057), SITE(49888)); ({ const Value t79865[] = {s2_42164, id_42165}; invoke(t79864, NM(2058), SITE(49889), t79865, uint32_t(2)); }); });
return undefined;
}
// idle 158601
Value w5262(const Call& c) { (void)c;   const Value free4_41851 = c.fn->held_()[0]; Box* own9_41826 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_41822 = c.fn->held_()[2]; Box* ready7_41827 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* fell_41881 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* stamp3_41825 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* note2_41818 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value s2_42181 = c[0]; Value id_42182 = c[1]; 
(void)({ const Value t79899[] = {s2_42181}; call(free4_41851, undefined, t79899, uint32_t(1)); });
Value c2_42183 = ({ const Value t79900[] = {s2_42181, id_42182}; call(own9_41826->v, undefined, t79900, uint32_t(2)); });
(void)({ const Value t79901[] = {({ const Value t79906 = ({ Value t79903; t79903 = ({ const Value t79904 = c2_42183; if (t79904.none()) goto L79902; get(t79904, NM(2011), SITE(49914)); }); L79902: t79903; }); !truthy(t79906) ? t79906 : ({ const Value t79905[] = {s2_42181, c2_42183}; call(ready7_41827->v, undefined, t79905, uint32_t(2)); }); }), TX(3032)}; call(need3_41822, undefined, t79901, uint32_t(2)); });
(void)f5177(s2_42181, c2_42183, TX(2991), stamp3_41825, note2_41818);
return undefined;
}
// level 159945
Value w5325(const Call& c) { (void)c;   Box* n3_42232 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D10_42231 = c.fn->held_()[1];  Value s2_42370 = c[0]; 
return Value((!!truthy(({ Value t80278; t80278 = get(({ const Value t80279 = get(s2_42370, NM(2064), SITE(50306)); if (t80279.none()) goto L80277; get(t80279, NM(208), SITE(50307)); }), NM(454), SITE(50308)); L80277: t80278; })) || (f5308(s2_42370, D10_42231) > 8.0)));
}
// function 160052
Value w5332(const Call& c) { (void)c;     Value d_42380 = c[0]; 
return ({ const Value t80347 = get(d_42380, NM(1358), SITE(50378)); truthy(t80347) ? t80347 : Value(0.3); });
}
// function 160541
Value w5369(const Call& c) { (void)c;   const Value s2_42533 = c.fn->held_()[0]; const Value now4_42535 = c.fn->held_()[1];  Value id_42540 = c[0]; 
return Value(less(get(element(get(s2_42533, NM(2031), SITE(50712)), id_42540), NM(585), SITE(50713)), now4_42535, 2));
}
// eventInfo 161902
Value f5436(Value s2_42773, Value key7_42774) { Globals& G = *now_; 
const Value t81554 = listOf(({ const Value t81552 = key7_42774; ({ const Value t81553[] = {TX(147)}; invoke(t81552, NM(20), SITE(51380), t81553, uint32_t(1)); }); })); Value k_42775 = element(t81554, 0.0); Value x_42776 = element(t81554, 1.0); Value q2_42777 = made(SHAPE(829), {key7_42774, k_42775});
if (equal(k_42775, TX(3313))) {
return ({ Obj* t81555 = object(8); copyInto(t81555, q2_42777); t81555->put(NM(65), (equal(x_42776, TX(3320)) ? TX(3318) : TX(3319))); t81555->put(NM(298), TX(3048)); t81555->put(NM(2098), Value(G.FRIDAY_5136)); t81555->put(NM(1377), Value(2.0)); t81555->put(NM(2171), Value(6.0)); t81555->put(NM(1106), Value(0.0)); t81555->put(NM(39), (equal(x_42776, TX(3320)) ? TX(3321) : TX(3322))); Value{t81555}; });
}
if (equal(k_42775, TX(873))) {
{
Value c2_42778 = element(G.CLASSES_5125, x_42776);
return ({ Obj* t81556 = object(15); copyInto(t81556, q2_42777); t81556->put(NM(2138), x_42776); t81556->put(NM(65), glue({TX(3323), Value((num(get(s2_42773, NM(1983), SITE(51381))) / 2.0)), TX(64), get(c2_42778, NM(65), SITE(51382))})); t81556->put(NM(298), TX(3047)); t81556->put(NM(2098), get(c2_42778, NM(2098), SITE(51383))); t81556->put(NM(2172), get(c2_42778, NM(2172), SITE(51384))); t81556->put(NM(2099), get(c2_42778, NM(2099), SITE(51385))); t81556->put(NM(1377), Value(2.0)); t81556->put(NM(2171), Value(1.0)); t81556->put(NM(1106), Value(4.0)); t81556->put(NM(2133), Value(true)); t81556->put(NM(612), get(c2_42778, NM(612), SITE(51386))); t81556->put(NM(613), get(c2_42778, NM(613), SITE(51387))); t81556->put(NM(668), get(c2_42778, NM(668), SITE(51388))); t81556->put(NM(39), glue({TX(3324), (less(get(c2_42778, NM(612), SITE(51390)), Value(8.0), 0) ? TX(2) : add(({ const Value t81557[] = {get(c2_42778, NM(612), SITE(51389))}; call(G.sec5_5080, undefined, t81557, uint32_t(1)); }), TX(3325))), (less(get(c2_42778, NM(613), SITE(51393)), Value(25.0), 0) ? add(({ Value t81559 = add((less(get(c2_42778, NM(612), SITE(51391)), Value(8.0), 0) ? TX(18) : TX(3326)), TX(3327)); add(t81559, ({ const Value t81558[] = {get(c2_42778, NM(613), SITE(51392))}; call(G.sec5_5080, undefined, t81558, uint32_t(1)); })); }), TX(2772)) : TX(2)), TX(2888)})); Value{t81556}; });
}
}
if (equal(k_42775, TX(3250))) {
{
Value g_42779 = element(G.GROUPS2_5127, x_42776);
return ({ Obj* t81560 = object(13); copyInto(t81560, q2_42777); t81560->put(NM(2173), x_42776); t81560->put(NM(65), glue({TX(3328), get(g_42779, NM(65), SITE(51394))})); t81560->put(NM(298), TX(3047)); t81560->put(NM(2098), get(g_42779, NM(2098), SITE(51395))); t81560->put(NM(2099), get(g_42779, NM(2099), SITE(51396))); t81560->put(NM(1377), Value(2.0)); t81560->put(NM(2171), Value(1.0)); t81560->put(NM(1106), Value(3.0)); t81560->put(NM(1434), get(g_42779, NM(1434), SITE(51397))); t81560->put(NM(1804), Value(true)); t81560->put(NM(668), get(g_42779, NM(668), SITE(51398))); t81560->put(NM(39), (equal(x_42776, TX(3335)) ? TX(3329) : glue({TX(3330), (equal(x_42776, TX(2664)) ? TX(3331) : TX(3332)), TX(3333), ({ const Value t81561[] = {Value((num(({ const Value t81562 = global(NM(14), SITE(51399)); ({ Arr* t81563 = array(1); spread(t81563, ({ const Value t81564 = get(g_42779, NM(1434), SITE(51400)); ({ const Value t81565[] = {Value(function(w5437, "", 1, {}, 2))}; invoke(t81564, NM(16), SITE(51401), t81565, uint32_t(1)); }); })); const Value t81563r = invoke(t81562, NM(257), SITE(51402), t81563->a, uint32_t(t81563->n)); keep(t81563); t81563r; }); })) * 0.985))}; call(G.sec5_5080, undefined, t81561, uint32_t(1)); }), TX(3334)}))); Value{t81560}; });
}
}
if (equal(k_42775, TX(241))) {
return ({ Obj* t81566 = object(15); copyInto(t81566, q2_42777); t81566->put(NM(57), TX(3112)); t81566->put(NM(1812), TX(241)); t81566->put(NM(397), TX(2499)); t81566->put(NM(65), element(get(G.SAY3_3693, NM(2174), SITE(51403)), 0.0)); t81566->put(NM(298), TX(3048)); t81566->put(NM(2098), Value(40.0)); t81566->put(NM(2099), listed({Value(500.0), Value(180.0), Value(70.0)})); t81566->put(NM(1377), Value(5.0)); t81566->put(NM(2171), Value(0.0)); t81566->put(NM(1106), Value(3.0)); t81566->put(NM(2133), Value(true)); t81566->put(NM(1364), Value(true)); t81566->put(NM(668), Value(2.0)); t81566->put(NM(39), TX(3336)); Value{t81566}; });
}
if (equal(k_42775, TX(3312))) {
return ({ Obj* t81567 = object(13); copyInto(t81567, q2_42777); t81567->put(NM(57), TX(3112)); t81567->put(NM(65), TX(3337)); t81567->put(NM(298), TX(3047)); t81567->put(NM(2098), Value(25.0)); t81567->put(NM(2099), listed({Value(200.0), Value(50.0), Value(0.0)})); t81567->put(NM(1377), Value(0.0)); t81567->put(NM(2171), Value(1.0)); t81567->put(NM(1106), Value(2.0)); t81567->put(NM(2133), Value(true)); t81567->put(NM(576), Value(true)); t81567->put(NM(668), Value(3.0)); t81567->put(NM(39), TX(3338)); Value{t81567}; });
}
if (equal(k_42775, TX(3112))) {
return ({ Obj* t81568 = object(12); copyInto(t81568, q2_42777); t81568->put(NM(65), TX(3339)); t81568->put(NM(298), TX(3047)); t81568->put(NM(2098), Value(50.0)); t81568->put(NM(2099), listed({Value(1000.0), Value(350.0), Value(140.0)})); t81568->put(NM(1377), Value(0.0)); t81568->put(NM(2171), Value(0.0)); t81568->put(NM(1106), Value(3.0)); t81568->put(NM(2133), Value(true)); t81568->put(NM(1364), Value(true)); t81568->put(NM(668), Value(5.0)); t81568->put(NM(39), TX(3340)); Value{t81568}; });
}
if (truthy(({ const bool t81569 = equal(k_42775, TX(3341)); !t81569 ? Value(t81569) : x_42776; }))) {
return ({ Obj* t81570 = object(14); copyInto(t81570, q2_42777); t81570->put(NM(65), TX(3342)); t81570->put(NM(298), TX(3047)); t81570->put(NM(2098), Value(600.0)); t81570->put(NM(2172), Value(150.0)); t81570->put(NM(2099), listed({Value(50000.0), Value(8000.0), Value(3000.0), Value(1500.0), Value(600.0), Value(0.0)})); t81570->put(NM(1377), Value(2.0)); t81570->put(NM(2171), Value(1.0)); t81570->put(NM(1106), Value(6.0)); t81570->put(NM(2133), Value(true)); t81570->put(NM(1476), Value(0.62)); t81570->put(NM(668), Value(25.0)); t81570->put(NM(2175), Value(200.0)); t81570->put(NM(39), TX(3343)); Value{t81570}; });
}
if (equal(k_42775, TX(3341))) {
return ({ Obj* t81571 = object(14); copyInto(t81571, q2_42777); t81571->put(NM(65), TX(3344)); t81571->put(NM(298), TX(3047)); t81571->put(NM(2098), Value(250.0)); t81571->put(NM(2172), Value(75.0)); t81571->put(NM(2099), listed({Value(10000.0), Value(2000.0), Value(500.0), Value(250.0), Value(0.0)})); t81571->put(NM(1377), Value(2.0)); t81571->put(NM(2171), Value(1.0)); t81571->put(NM(1106), Value(5.0)); t81571->put(NM(2133), Value(true)); t81571->put(NM(1476), Value(0.8)); t81571->put(NM(668), Value(12.0)); t81571->put(NM(2175), Value(120.0)); t81571->put(NM(39), TX(3345)); Value{t81571}; });
}
if (equal(k_42775, TX(2540))) {
{
Value w_42781 = (equal(x_42776, TX(232)) ? G.VILLAGE_5224 : ({ Value t81573; t81573 = ({ const Value t81574 = element(G.LAND2_5223, x_42776); if (t81574.none()) goto L81572; get(t81574, NM(1488), SITE(51404)); }); L81572: t81573; }));
return ({ const Value t81588 = w_42781; !truthy(t81588) ? t81588 : ({ Obj* t81575 = object(18); copyInto(t81575, q2_42777); t81575->put(NM(57), TX(3341)); t81575->put(NM(1488), ({ const Value t81576 = get(w_42781, NM(79), SITE(51405)); truthy(t81576) ? t81576 : x_42776; })); t81575->put(NM(1812), ({ const Value t81577 = get(w_42781, NM(1812), SITE(51406)); truthy(t81577) ? t81577 : TX(2); })); t81575->put(NM(397), ({ const Value t81578 = get(w_42781, NM(397), SITE(51407)); truthy(t81578) ? t81578 : TX(2); })); t81575->put(NM(65), get(w_42781, NM(65), SITE(51408))); t81575->put(NM(298), TX(3047)); t81575->put(NM(2098), get(w_42781, NM(2098), SITE(51409))); t81575->put(NM(2099), ({ const Value t81580 = ({ Arr* t81579 = array(2); spread(t81579, get(w_42781, NM(2099), SITE(51410))); t81579->push(Value(0.0)); Value{t81579}; }); ({ const Value t81581[] = {Value(0.0), Value(5.0)}; invoke(t81580, NM(237), SITE(51411), t81581, uint32_t(2)); }); })); t81575->put(NM(1377), get(w_42781, NM(1377), SITE(51412))); t81575->put(NM(2171), Value(1.0)); t81575->put(NM(1106), Value(4.0)); t81575->put(NM(2133), Value(true)); t81575->put(NM(1476), Value(0.95)); t81575->put(NM(668), Value(8.0)); t81575->put(NM(1540), get(w_42781, NM(1540), SITE(51413))); t81575->put(NM(2175), ({ const Value t81582[] = {Value((80.0 + (num(get(w_42781, NM(1540), SITE(51414))) * 0.45)))}; call(G.round52_5079, undefined, t81582, uint32_t(1)); })); t81575->put(NM(39), glue({get(w_42781, NM(39), SITE(51415)), TX(249), (truthy(get(w_42781, NM(79), SITE(51424))) ? glue({TX(3346), get(w_42781, NM(1540), SITE(51416)), TX(1933)}) : (equal(x_42776, G.here_5250) ? glue({get(w_42781, NM(1540), SITE(51417)), TX(3347)}) : (truthy(({ const Value t81587 = ({ const Value t81583 = listed({TX(36), TX(43)}); ({ const Value t81584[] = {x_42776}; invoke(t81583, NM(311), SITE(51422), t81584, uint32_t(1)); }); }); !truthy(t81587) ? t81587 : ({ const Value t81585 = listed({TX(36), TX(43)}); ({ const Value t81586[] = {G.here_5250}; invoke(t81585, NM(311), SITE(51423), t81586, uint32_t(1)); }); }); })) ? glue({get(element(G.LAND2_5223, x_42776), NM(65), SITE(51418)), TX(64), get(w_42781, NM(1540), SITE(51419)), TX(3347)}) : glue({get(element(G.LAND2_5223, x_42776), NM(65), SITE(51420)), TX(3348), get(w_42781, NM(1540), SITE(51421)), TX(1933)})))), TX(2888)})); Value{t81575}; }); });
}
}
if (equal(k_42775, TX(3311))) {
return ({ Obj* t81589 = object(9); copyInto(t81589, q2_42777); t81589->put(NM(65), TX(3349)); t81589->put(NM(298), TX(3047)); t81589->put(NM(2098), Value(150.0)); t81589->put(NM(1377), Value(num(x_42776))); t81589->put(NM(2171), Value(0.0)); t81589->put(NM(1106), Value(0.0)); t81589->put(NM(1490), Value(2.0)); t81589->put(NM(39), glue({TX(3350), ({ Value t81590 = listed({TX(2), TX(2), TX(2), TX(3351), TX(3352)}); element(t81590, num(x_42776)); }), TX(3353)})); Value{t81589}; });
}
if (equal(k_42775, TX(3257))) {
return ({ Obj* t81591 = object(12); copyInto(t81591, q2_42777); t81591->put(NM(65), (truthy(({ const Value t81597 = ({ const Value t81592 = G.GROUPC_5293; ({ const Value t81593[] = {Value(num(x_42776))}; invoke(t81592, NM(311), SITE(51425), t81593, uint32_t(1)); }); }); !truthy(t81597) ? t81597 : ({ const Value t81594 = G.GROUPC_5293; ({ const Value t81595[] = {({ const Value t81596[] = {Value(num(x_42776))}; call(G.foeOf_5294, undefined, t81596, uint32_t(1)); })}; invoke(t81594, NM(311), SITE(51426), t81595, uint32_t(1)); }); }); })) ? TX(3354) : TX(3355))); t81591->put(NM(298), TX(3047)); t81591->put(NM(2098), Value(0.0)); t81591->put(NM(1377), Value(2.0)); t81591->put(NM(2171), Value(1.0)); t81591->put(NM(1106), Value(1.0)); t81591->put(NM(1804), Value(true)); t81591->put(NM(1057), Value(num(x_42776))); t81591->put(NM(2099), listed({Value(2000.0), Value(1000.0)})); t81591->put(NM(668), Value(8.0)); t81591->put(NM(39), glue({TX(3356), ({ const Value t81598[] = {Value(num(x_42776))}; call(G.carName_5095, undefined, t81598, uint32_t(1)); }), TX(3357), ({ const Value t81599[] = {({ const Value t81600[] = {Value(num(x_42776))}; call(G.foeOf_5294, undefined, t81600, uint32_t(1)); })}; call(G.carName_5095, undefined, t81599, uint32_t(1)); }), TX(3358)})); Value{t81591}; });
}
if (equal(k_42775, TX(3314))) {
{
Value g_42782 = ({ Value t81601 = get(s2_42773, NM(2016), SITE(51427)); element(t81601, num(x_42776)); });
if (!truthy(g_42782)) {
return null;
}
return ({ Obj* t81602 = object(10); copyInto(t81602, q2_42777); t81602->put(NM(65), glue({TX(3359), get(({ Value t81603 = G.RIVALS_5142; element(t81603, get(g_42782, NM(1823), SITE(51428))); }), NM(153), SITE(51429))})); t81602->put(NM(298), TX(3048)); t81602->put(NM(2098), Value(0.0)); t81602->put(NM(1377), get(g_42782, NM(1377), SITE(51430))); t81602->put(NM(2171), Value(0.0)); t81602->put(NM(1106), Value(1.0)); t81602->put(NM(271), g_42782); t81602->put(NM(1804), Value(true)); t81602->put(NM(39), (truthy(get(g_42782, NM(960), SITE(51432))) ? TX(3360) : glue({({ const Value t81604[] = {get(g_42782, NM(2147), SITE(51431))}; call(G.money_5078, undefined, t81604, uint32_t(1)); }), TX(3361)}))); Value{t81602}; });
}
}
return null;
}
// function 162854
Value w5529(const Call& c) { Globals& G = *now_; (void)c;     Value h4_43121 = c[0]; 
return Value(!truthy(({ const Value t83224 = G.GONE_4778; ({ const Value t83225[] = {get(h4_43121, NM(148), SITE(53147))}; invoke(t83224, NM(58), SITE(53148), t83225, uint32_t(1)); }); })));
}
// man 164704
Value f5680(Value t_43620, Value who3_43621, Value keys4_43622, Value base10_43623) { Globals& G = *now_; if (missing(base10_43623)) base10_43623 = Value(object()); 
double n3_43624 = 0.0;
while ((({ double t84501 = (n3_43624 + 1.0); less(Value(t84501), lengthOf(keys4_43622, SITE(54061)), 0); }) && less(element(element(keys4_43622, (n3_43624 + 1.0)), 0.0), t_43620, 2))) {
(n3_43624 = (n3_43624 + 1.0));
}
const Value t84502 = listOf(element(keys4_43622, n3_43624)); Value t0_43625 = element(t84502, 0.0); Value x02_43626 = element(t84502, 1.0); Value pose3_43627 = element(t84502, 2.0); Value t84503 = element(t84502, 3.0); if (t84503.undef()) t84503 = Value(object()); Value o_43628 = t84503; Value nx_43629 = element(keys4_43622, (n3_43624 + 1.0)); Value m3_43630 = ({ Obj* t84504 = object(7); t84504->put(NM(700), who3_43621); t84504->put(NM(7), x02_43626); t84504->put(NM(151), pose3_43627); t84504->put(NM(160), Value((num(t_43620) - num(t0_43625)))); t84504->put(NM(152), Value(1.0)); copyInto(t84504, base10_43623); copyInto(t84504, o_43628); Value{t84504}; });
if (truthy(({ const Value t84505 = nx_43629; !truthy(t84505) ? t84505 : Value((std::fabs((num(element(nx_43629, 1.0)) - num(x02_43626))) > 0.02)); }))) {
{
Value u_43631 = (truthy(get(o_43628, NM(1113), SITE(54062))) ? ({ const Value t84506[] = {t_43620, t0_43625, element(nx_43629, 0.0)}; call(G.S15_5395, undefined, t84506, uint32_t(3)); }) : ({ const Value t84507[] = {Value(({ double t84508 = (num(t_43620) - num(t0_43625)); (t84508 / (num(element(nx_43629, 0.0)) - num(t0_43625))); }))}; call(G.clamp35_5393, undefined, t84507, uint32_t(1)); }));
(void)({ const Value t84510 = ({ const Value t84509[] = {x02_43626, element(nx_43629, 1.0), u_43631}; call(G.mix20_5392, undefined, t84509, uint32_t(3)); }); set(m3_43630, NM(7), t84510, SITE(54063)); t84510; });
if (!truthy(get(o_43628, NM(1113), SITE(54064)))) {
{
(void)({ const double t84512 = ({ double t84511 = ((num(get(m3_43630, NM(7), SITE(54065))) - num(x02_43626)) / 0.42); (t84511 * Jsign((num(element(nx_43629, 1.0)) - num(x02_43626)))); }); set(m3_43630, NM(149), Value(t84512), SITE(54066)); t84512; });
(void)({ const double t84513 = Jsign((num(element(nx_43629, 1.0)) - num(x02_43626))); set(m3_43630, NM(152), Value(t84513), SITE(54067)); t84513; });
if (truthy(get(o_43628, NM(657), SITE(54068)))) {
{
(void)({ const double t84514 = (-num(get(m3_43630, NM(152), SITE(54069)))); set(m3_43630, NM(152), Value(t84514), SITE(54070)); t84514; });
(void)({ const double t84515 = (-num(get(m3_43630, NM(149), SITE(54071)))); set(m3_43630, NM(149), Value(t84515), SITE(54072)); t84515; });
}
}
}
}
}
}
return m3_43630;
}
Value w5680(const Call& c) { (void)c;  return Value(f5680(c[0], c[1], c[2], c[3])); }
// function 165510
Value w5761(const Call& c) { (void)c;   const Value p2_43902 = c.fn->held_()[0]; const double h4_43889 = num(c.fn->held_()[1]); const Value t_43891 = c.fn->held_()[2]; const Value d_43892 = c.fn->held_()[3];  const Value t85167 = listOf(c[0]); Value a2_43908 = element(t85167, 0.0); Value c2_43909 = element(t85167, 1.0); Value n3_43910 = c[1]; 
return ({ const Value t85168 = p2_43902; ({ const Value t85169[] = {a2_43908, Value((h4_43889 * 0.47)), Value(function(w5762, "", 1, {n3_43910, c2_43909, d_43892}, 2)), Value((std::sin(num(add(Value((num(t_43891) * 1.3)), n3_43910))) * 0.1))}; invoke(t85168, NM(463), SITE(54401), t85169, uint32_t(4)); }); });
}
// function 165768
Value w5779(const Call& c) { (void)c;   const Value t_43943 = c.fn->held_()[0];  Value p3_43960 = c[0]; 
(void)({ const Value t85251 = p3_43960; ({ const Value t85252[] = {Value(0.0), Value(0.0), Value(function(w5780, "", 1, {t_43943}, 2)), Value(0.0), Value(1.1)}; invoke(t85251, NM(463), SITE(54469), t85252, uint32_t(5)); }); });
(void)({ const Value t85253 = p3_43960; ({ const Value t85254[] = {Value(0.0), Value(0.02), Value(0.16), listed({Value(255.0), Value(220.0), Value(140.0)}), Value(0.5)}; invoke(t85253, NM(245), SITE(54470), t85254, uint32_t(5)); }); });
return undefined;
}
// function 166205
Value w5813(const Call& c) { (void)c;   const Value dim15_44067 = c.fn->held_()[0]; const Value D10_44065 = c.fn->held_()[1];  Value p2_44124 = c[0]; 
(void)({ const Value t85672 = p2_44124; ({ const Value t85673[] = {Value(0.0), Value(0.0), Value(0.2), Value(0.16), ({ const Value t85674[] = {TX(4199)}; call(dim15_44067, undefined, t85674, uint32_t(1)); }), Value(1.0), Value(0.02)}; invoke(t85672, NM(165), SITE(54706), t85673, uint32_t(7)); }); });
(void)({ const Value t85675 = p2_44124; ({ const Value t85676[] = {get(D10_44065, NM(1225), SITE(54707)), Value(0.1), Value(0.035), Value(0.12), TX(4200)}; invoke(t85675, NM(160), SITE(54708), t85676, uint32_t(5)); }); });
return undefined;
}
// blanket 167639
Value f5922(Value p_44424, Value w_44425, Value h4_44426, Value u_44427, double x_44428, double y_44429, Value t_44430) { Globals& G = *now_; 
Value P16_44431 = listed({listed({Value(((-num(w_44425)) - 0.1)), Value(0.02)}), listed({Value(((-num(w_44425)) - 0.06)), Value((num(h4_44426) * 0.5))}), listed({Value(((-num(w_44425)) + 0.02)), Value((num(h4_44426) * 0.9))}), listed({Value(((-num(w_44425)) * 0.45)), add(h4_44426, Value(0.015))}), listed({Value(0.0), add(h4_44426, Value(0.03))}), listed({Value((num(w_44425) * 0.5)), add(h4_44426, Value(0.01))}), listed({Value((num(w_44425) - 0.02)), Value((num(h4_44426) * 0.88))}), listed({add(w_44425, Value(0.07)), Value((num(h4_44426) * 0.45))}), listed({add(w_44425, Value(0.12)), Value(0.02)}), listed({Value((num(w_44425) * 0.6)), Value(0.05)}), listed({Value((num(w_44425) * 0.2)), Value(0.0)}), listed({Value(((-num(w_44425)) * 0.3)), Value(0.06)}), listed({Value(((-num(w_44425)) * 0.7)), Value(0.01)})}); Value n3_44432 = lengthOf(P16_44431, SITE(55246)); Value Q6_44433 = ({ const Value t86743 = P16_44431; ({ const Value t86744[] = {Value(function(w5923, "", 2, {u_44427, n3_44432, Value(x_44428), t_44430, Value(y_44429)}, 2))}; invoke(t86743, NM(16), SITE(55247), t86744, uint32_t(1)); }); });
(void)({ const Value t86745 = p_44424; ({ const Value t86746[] = {Q6_44433, TX(4441), G.INK14_5561, Value(0.012)}; invoke(t86745, NM(259), SITE(55248), t86746, uint32_t(4)); }); });
if (less(u_44427, Value(0.5), 0)) {
{
(void)({ const Value t86747 = get(p_44424, NM(7), SITE(55249)); invoke(t86747, NM(35), SITE(55250), nullptr, uint32_t(0)); });
(void)({ const Value t86748 = get(p_44424, NM(7), SITE(55251)); const Value t86750 = get(t86748, NM(30), SITE(55252)); const double t86751 = (num(t86750) * (1.0 - (num(u_44427) * 2.0))); set(t86748, NM(30), Value(t86751), SITE(55253)); t86751; });
for (Walk t86752(listed({listed({Value(1.0), Value(7.0), TX(4442)}), listed({Value(0.0), Value(8.0), TX(4152)})})); t86752.next();) { const Value t86753 = listOf(t86752.now()); Value i_44440 = element(t86753, 0.0); Value j_44441 = element(t86753, 1.0); Value c2_44442 = element(t86753, 2.0);
(void)({ const Value t86754 = p_44424; ({ const Value t86755[] = {listed({element(Q6_44433, i_44440), ({ const Value t86756 = element(Q6_44433, (equal(i_44440, Value(0.0)) ? 11.0 : (4.0 - 1.0))); ({ const Value t86757[] = {Value(function(w5924, "", 2, {Q6_44433, i_44440, j_44441}, 2))}; invoke(t86756, NM(16), SITE(55254), t86757, uint32_t(1)); }); }), element(Q6_44433, j_44441)}), c2_44442, Value(0.03)}; invoke(t86754, NM(210), SITE(55255), t86755, uint32_t(3)); }); });
}
for (Walk t86758(listed({Value(3.0), Value(5.0)})); t86758.next();) { Value i_44445 = t86758.now();
(void)({ const Value t86759 = p_44424; ({ const Value t86760[] = {listed({element(Q6_44433, i_44445), listed({Value((num(element(element(Q6_44433, i_44445), 0.0)) * 1.1)), Value((num(element(element(Q6_44433, i_44445), 1.0)) * 0.35))})}), TX(4443), Value(0.02)}; invoke(t86759, NM(210), SITE(55256), t86760, uint32_t(3)); }); });
}
(void)({ const Value t86761 = p_44424; ({ const Value t86762[] = {TX(4444), Value(0.0), Value((num(h4_44426) * 0.3)), Value(0.085), TX(4442), TX(11), Value(600.0)}; invoke(t86761, NM(160), SITE(55257), t86762, uint32_t(7)); }); });
(void)({ const Value t86763 = get(p_44424, NM(7), SITE(55258)); invoke(t86763, NM(40), SITE(55259), nullptr, uint32_t(0)); });
}
}
{ double i_44446 = 0.0;
for (; (i_44446 < 6.0); (i_44446 = (i_44446 + 1.0))) {
(void)({ const Value t86765 = p_44424; ({ const Value t86766[] = {listed({listed({Value(({ double t86767 = (num(element(element(Q6_44433, 8.0), 0.0)) - 0.02); (t86767 - (i_44446 * 0.03)); })), element(element(Q6_44433, 8.0), 1.0)}), listed({Value(({ double t86768 = (num(element(element(Q6_44433, 8.0), 0.0)) - 0.02); (t86768 - (i_44446 * 0.03)); })), Value((num(element(element(Q6_44433, 8.0), 1.0)) - 0.03))})}), TX(4442), Value(0.008)}; invoke(t86765, NM(210), SITE(55260), t86766, uint32_t(3)); }); });
} }
return undefined;
}
// folds2 168320
Value f5976(Value c2_44573, Value d_44574) { 
const Value t87163 = c2_44573; needObject(t87163); Value P16_44575 = get(t87163, NM(797), SITE(55463)); Value G17_44576 = get(t87163, NM(457), SITE(55464)); Value X_44577 = add(get(G17_44576, NM(720), SITE(55465)), Value(0.42)); double t0_44578 = 5.0; double t1_44579 = 6.5; double len2_44580 = 15.4; Value f3_44581 = get(G17_44576, NM(392), SITE(55466)); double mid5_44582 = (num(add(add(get(G17_44576, NM(669), SITE(55467)), X_44577), Value(1.05))) / 2.0);
return made(SHAPE(938), {Value(len2_44580), listed({Value(4.3), Value(8.2)}), listed({Value(0.7)}), Value((len2_44580 - 0.1)), Value(function(w5977, "view", 1, {Value(mid5_44582), f3_44581}, 2)), listed({listed({Value(1.4), TX(2863), TX(4482)}), listed({Value(9.0), TX(2863), TX(4483)})}), listed({listed({Value(0.8), TX(4484), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4484), Value(0.0), Value(0.3)}), listed({Value(3.2), TX(4484), Value(1.0), Value(0.3)}), listed({Value((t0_44578 - 0.3)), TX(4485), Value(6.0), Value(0.7), Value(t1_44579)}), listed({Value(t1_44579), TX(4486), Value(3.0), Value(0.7)}), listed({Value((t1_44579 + 0.01)), TX(4021), Value(2.0), Value(0.7)}), listed({Value(12.4), TX(1364), Value(0.0), Value(0.3)})}), Value(function(w5978, "at", 1, {Value(t0_44578), Value(t1_44579), X_44577, G17_44576, d_44574, f3_44581}, 0))});
}
Value w5976(const Call& c) { (void)c;  return Value(f5976(c[0], c[1])); }
// stops 168343
Value f5983(Value c2_44602, Value d_44603) { 
const Value t87201 = c2_44602; needObject(t87201); Value P16_44604 = get(t87201, NM(797), SITE(55495)); Value G17_44605 = get(t87201, NM(457), SITE(55496)); bool v_44606 = equal(get(d_44603, NM(87), SITE(55497)), TX(4461)); double dead2_44608 = 1.6; Value X_44609 = (v_44606 ? add(get(G17_44605, NM(720), SITE(55498)), Value(0.35)) : add(get(G17_44605, NM(167), SITE(55499)), Value(0.1))); double len2_44610 = 11.5;
return made(SHAPE(946), {Value(len2_44610), listed({Value(0.6)}), Value((v_44606 ? dead2_44608 : (len2_44610 - 0.2))), (v_44606 ? listed({Value(7.0)}) : Value(array())), Value(function(w5986, "view", 1, {Value(v_44606), G17_44605, P16_44604}, 2)), (v_44606 ? Value(array()) : listed({listed({Value(7.6), TX(4420), TX(4488)})})), ({ Arr* t87202 = array(3); t87202->push(listed({Value(dead2_44608), TX(361), Value(5.0), Value(0.3)})); spread(t87202, (v_44606 ? Value(array()) : listed({listed({Value((dead2_44608 - 0.05)), TX(4485), Value(6.0), Value(0.4), Value((dead2_44608 + 0.9))}), listed({Value((dead2_44608 + 0.9)), TX(4486), Value(3.0), Value(0.5)}), listed({Value((dead2_44608 + 0.91)), TX(4021), Value(2.0), Value(0.5)})}))); t87202->push(listed({Value(4.5), TX(1475)})); Value{t87202}; }), Value(function(w5987, "at", 1, {G17_44605, Value(v_44606), X_44609, P16_44604, Value(dead2_44608), d_44603}, 0))});
}
Value w5983(const Call& c) { (void)c;  return Value(f5983(c[0], c[1])); }
// function 168398
Value w6001(const Call& c) { (void)c;   const Value G17_44643 = c.fn->held_()[0];  Value p_44661 = c[0]; 
return ({ const Value t87273 = p_44661; ({ const Value t87274[] = {add(get(G17_44643, NM(720), SITE(55555)), Value(0.1)), Value(1.36), Value(function(w6002, "", 1, {}, 2))}; invoke(t87273, NM(463), SITE(55556), t87274, uint32_t(3)); }); });
}
// function 168506
Value w6045(const Call& c) { (void)c;   const bool second4_44786 = truthy(c.fn->held_()[0]); const Value lx2_44790 = c.fn->held_()[1]; const Value t_44784 = c.fn->held_()[2]; const Value up6_44788 = c.fn->held_()[3]; const bool off3_44789 = truthy(c.fn->held_()[4]); const Value P16_44775 = c.fn->held_()[5];  Value p_44795 = c[0]; 
if (second4_44786) {
{
(void)({ const Value t87483 = p_44795; ({ const Value t87484[] = {lx2_44790, Value(0.0), Value(function(w6046, "", 1, {t_44784, up6_44788, Value(off3_44789)}, 2))}; invoke(t87483, NM(463), SITE(55718), t87484, uint32_t(3)); }); });
(void)({ const Value t87485 = p_44795; ({ const Value t87486[] = {Value((num(get(P16_44775, NM(167), SITE(55719))) - 1.55)), Value(0.0), Value(function(w6049, "", 1, {}, 2))}; invoke(t87485, NM(463), SITE(55720), t87486, uint32_t(3)); }); });
(void)({ const Value t87487 = p_44795; ({ const Value t87488[] = {Value((num(get(P16_44775, NM(167), SITE(55721))) - 2.35)), Value(0.0), Value(function(w6050, "", 1, {}, 2))}; invoke(t87487, NM(463), SITE(55722), t87488, uint32_t(3)); }); });
}
}
return undefined;
}
// at 168886
Value w6121(const Call& c) { Globals& G = *now_; (void)c;   const Value hx7_45085 = c.fn->held_()[0]; const bool marta_45092 = truthy(c.fn->held_()[1]); const Value mx_45088 = c.fn->held_()[2]; const Value hy2_45086 = c.fn->held_()[3]; const Value r_45087 = c.fn->held_()[4]; const double wait_45090 = num(c.fn->held_()[5]); const double from3_45093 = num(c.fn->held_()[6]); const bool one9_45091 = truthy(c.fn->held_()[7]); const Value c2_45080 = c.fn->held_()[8]; const Value pose3_45089 = c.fn->held_()[9]; const Value gun_45095 = c.fn->held_()[10]; const double CLICK_45096 = num(c.fn->held_()[11]); const Value up6_45084 = c.fn->held_()[12]; const Value n3_45082 = c.fn->held_()[13]; const Value G17_45081 = c.fn->held_()[14];  Value t_45099 = c[0]; 
bool off3_45100 = (less(t_45099, Value(0.95), 1) && less(t_45099, Value(2.98), 0)); Value a2_45101 = ({ const Value t88054[] = {t_45099, Value(0.95), Value(1.25)}; call(G.S21_5620, undefined, t88054, uint32_t(3)); }); double roll4_45102 = Jmax(0.0, (num(t_45099) - 1.32)); Value ox_45103 = ({ Value t88057 = add(hx7_45085, Value((num(a2_45101) * 0.1))); add(t88057, Value((marta_45092 ? ({ double t88056 = (num(add(mx_45088, Value(0.62))) - num(hx7_45085)); (t88056 * num(({ const Value t88055[] = {t_45099, Value(1.35), Value(2.2)}; call(G.S21_5620, undefined, t88055, uint32_t(3)); }))); }) : (((1.55 * roll4_45102) * roll4_45102) / 1.1)))); }); Value fall3_45104 = ({ const Value t88058[] = {Value(((num(t_45099) - 1.02) / 0.28))}; call(G.clamp42_5617, undefined, t88058, uint32_t(1)); }); Value oy_45105 = ({ const Value t88059[] = {hy2_45086, r_45087, Value((num(fall3_45104) * num(fall3_45104)))}; call(G.mix27_5616, undefined, t88059, uint32_t(3)); }); Value u_45106 = ({ const Value t88060[] = {t_45099, Value(1.95), Value(2.6)}; call(G.S21_5620, undefined, t88060, uint32_t(3)); }); Value nx_45107 = ({ const Value t88061[] = {Value(wait_45090), hx7_45085, u_45106}; call(G.mix27_5616, undefined, t88061, uint32_t(3)); }); Value ny_45108 = ({ const Value t88062[] = {r_45087, hy2_45086, ({ const Value t88063[] = {t_45099, Value(2.62), Value(2.96)}; call(G.S21_5620, undefined, t88063, uint32_t(3)); })}; call(G.mix27_5616, undefined, t88062, uint32_t(3)); }); double end_45109 = (from3_45093 + (one9_45091 ? 1.2 : (5.0 * G.NUT2_5623)));
Value m3_45110 = ({ Value t88064 = get(c2_45080, NM(700), SITE(56113)); Value t88065 = (marta_45092 ? listed({listed({Value(0.0), mx_45088, pose3_45089, gun_45095}), listed({Value(0.95), mx_45088, pose3_45089}), listed({Value(1.35), mx_45088, TX(1103)}), listed({Value(1.9), mx_45088, TX(4018)}), listed({Value(3.0), mx_45088, pose3_45089}), listed({Value(3.95), mx_45088, pose3_45089, made(SHAPE(140), {TX(3120)})}), listed({Value(4.8), mx_45088, pose3_45089})}) : listed({listed({Value(0.0), mx_45088, pose3_45089, gun_45095}), listed({Value(0.95), mx_45088, pose3_45089}), listed({Value(1.35), mx_45088, TX(1103)}), listed({Value(1.9), mx_45088, TX(4018)}), listed({Value(from3_45093), mx_45088, pose3_45089, gun_45095}), listed({Value(end_45109), mx_45088, TX(1155)})})); f5680(t_45099, t88064, t88065, made(SHAPE(231), {Value((-1.0))})); });
if (less(t_45099, Value(0.95), 0)) {
{
Value q2_45113 = (one9_45091 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t88066[] = {({ const Value t88067[] = {Value(std::floor((num(t_45099) / G.NUT_5622))), Value(0.0), Value(4.0)}; call(G.clamp42_5617, undefined, t88067, uint32_t(3)); })}; call(G.nutAt_5624, undefined, t88066, uint32_t(1)); }));
(void)({ Value t88070 = ({ Value t88068 = add(hx7_45085, Value(0.22)); add(t88068, element(q2_45113, 0.0)); }); f5681(m3_45110, t88070, ({ Value t88069 = add(hy2_45086, Value(0.02)); add(t88069, element(q2_45113, 1.0)); }), undefined); });
}
} else {
if (less(t_45099, Value(1.35), 0)) {
(void)({ double t88072 = ({ Value t88071 = add(ox_45103, Value((num(r_45087) * 0.55))); Jmin(num(t88071), (num(mx_45088) - 0.1)); }); Value t88073 = add(oy_45105, Value(0.06)); f5681(m3_45110, Value(t88072), t88073, made(SHAPE(899), {Value(1.0)})); });
} else {
if (truthy(({ const Value t88074[] = {t_45099, Value(1.9), Value(3.0)}; call(G.on8_5621, undefined, t88074, uint32_t(3)); }))) {
(void)({ Value t88075 = add(nx_45107, Value((num(r_45087) * 0.7))); Value t88076 = add(ny_45108, Value(0.05)); f5681(m3_45110, t88075, t88076, made(SHAPE(899), {Value(1.0)})); });
} else {
if (((marta_45092 && less(t_45099, Value(3.0), 3)) && less(t_45099, Value(3.95), 0))) {
{
Value q2_45114 = f6122(((num(t_45099) - 3.0) / 0.19), one9_45091);
(void)({ Value t88079 = ({ Value t88077 = add(hx7_45085, Value(0.05)); add(t88077, element(q2_45114, 0.0)); }); f5681(m3_45110, t88079, ({ Value t88078 = add(hy2_45086, element(q2_45114, 1.0)); add(t88078, Value((0.012 * std::sin((num(t_45099) * 40.0))))); }), undefined); });
}
} else {
if ((marta_45092 && less(t_45099, Value(3.95), 3))) {
(void)({ Value t88084 = add(hx7_45085, Value(0.3)); f5681(m3_45110, t88084, Value(({ Value t88083 = ({ Value t88081 = add(hy2_45086, Value(0.06)); add(t88081, Value((0.09 * num(({ const Value t88080[] = {t_45099, Value(4.0), Value(4.33)}; call(G.S21_5620, undefined, t88080, uint32_t(3)); }))))); }); (num(t88083) - (0.15 * num(({ const Value t88082[] = {Value(((num(t_45099) - 4.35) / (CLICK_45096 - 4.35)))}; call(G.clamp42_5617, undefined, t88082, uint32_t(1)); })))); })), undefined); });
} else {
if (truthy(({ const Value t88085[] = {t_45099, Value(from3_45093), Value(end_45109)}; call(G.on8_5621, undefined, t88085, uint32_t(3)); }))) {
{
Value q2_45115 = f6122(({ double t88086 = (num(t_45099) - from3_45093); (t88086 / G.NUT2_5623); }), one9_45091);
(void)({ Value t88089 = ({ Value t88087 = add(hx7_45085, Value(0.22)); add(t88087, element(q2_45115, 0.0)); }); f5681(m3_45110, t88089, ({ Value t88088 = add(hy2_45086, Value(0.02)); add(t88088, element(q2_45115, 1.0)); }), undefined); });
}
}
}
}
}
}
}
return made(SHAPE(1004), {made(SHAPE(1005), {up6_45084, (off3_45100 ? listed({n3_45082}) : null)}), up6_45084, up6_45084, listed({m3_45110}), listed({Value(function(w6123, "", 1, {t_45099, hx7_45085, hy2_45086, G17_45081, Value(off3_45100), ox_45103, oy_45105, r_45087, n3_45082, c2_45080, nx_45107, ny_45108, Value(wait_45090)}, 2))})});
}
// home 171866
Value f6292(Value c2_45781, Value d_45782) { Globals& G = *now_; 
const Value t89301 = c2_45781; needObject(t89301); Value P16_45783 = get(t89301, NM(797), SITE(56931)); Value G17_45784 = get(t89301, NM(457), SITE(56932)); bool first3_45785 = equal(get(d_45782, NM(57), SITE(56933)), TX(4673)); Value a2_45786 = ({ const Value t89302[] = {P16_45783, Value(1.7)}; call(G.spot5_5738, undefined, t89302, uint32_t(2)); }); double stop2_45787 = 3.2; double len2_45788 = 6.6; Value small11_45790 = ({ const Value t89303 = get(G17_45784, NM(102), SITE(56934)); truthy(t89303) ? t89303 : Value(equal(get(G17_45784, NM(57), SITE(56935)), TX(1572))); }); Value who3_45791 = (first3_45785 ? listed({listed({TX(2971), Value(0.0)})}) : G.crew2_5737);
return made(SHAPE(960), {Value(len2_45788), listed({Value(0.62)}), Value(4.1), Value(function(w6294, "view", 1, {G17_45784, a2_45786}, 2)), Value(array()), (first3_45785 ? listed({listed({Value(1.0), TX(1314), Value(3.0), Value(0.2)})}) : listed({listed({Value(0.3), TX(4674), Value(0.0), Value(0.2)}), listed({Value(3.4), TX(4674), Value((-1.0)), Value(0.3)})})), Value(function(w6295, "at", 1, {G17_45784, small11_45790, who3_45791, a2_45786, d_45782, Value(first3_45785), Value(stop2_45787)}, 0))});
}
Value w6292(const Call& c) { (void)c;  return Value(f6292(c[0], c[1])); }
// function 171906
Value w6311(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_45852 = c.fn->held_()[0]; const Value d_45851 = c.fn->held_()[1]; const Value t_45860 = c.fn->held_()[2]; const double A3_45856 = num(c.fn->held_()[3]);  Value p_45863 = c[0]; 
return ({ const Value t89375[] = {p_45863, get(P16_45852, NM(167), SITE(56974)), Value(1.3), d_45851, ({ const Value t89376[] = {t_45860, Value((A3_45856 + 0.5)), Value((A3_45856 + 2.6))}; call(G.S35_5732, undefined, t89376, uint32_t(3)); })}; call(G.page2_5741, undefined, t89375, uint32_t(5)); });
}
// spray2 180646
Value f6410(Value v_46265) { Globals& G = *now_; 
(void)(v_46265 = ({ const Value t90536 = v_46265; !truthy(t90536) ? t90536 : call(G.nosOn_6116, undefined, nullptr, uint32_t(0)); }));
if (({ Value t90537 = v_46265; equal(t90537, G.spraying_6118); })) {
return undefined;
}
(void)(G.spraying_6118 = v_46265);
(void)({ const Value t90538 = G.host3_6039; ({ const Value t90539[] = {TX(66), made(SHAPE(1096), {Value(11.0), Value(num(v_46265))})}; invoke(t90538, NM(2389), SITE(58081), t90539, uint32_t(2)); }); });
if (truthy(v_46265)) {
(void)({ const Value t90540[] = {Value(15.0)}; call(G.buzz_6096, undefined, t90540, uint32_t(1)); });
}
return undefined;
}
// frame4 183241
Value f6450(Value now4_46422) { Globals& G = *now_; 
(void)({ const Value t91671[] = {G.frame4_7620}; call(global(NM(2482), SITE(59342)), undefined, t91671, uint32_t(1)); });
if ((((num(now4_46422) - num(G.drawnAt_6411)) < 11.5) && less(now4_46422, G.drawnAt_6411, 3))) {
return undefined;
}
(void)(G.drawnAt_6411 = now4_46422);
if (truthy(({ const Value t91673 = G.sheet9_6262; !truthy(t91673) ? t91673 : Value(({ Value t91672 = G.laid2_6263; !equal(t91672, call(G.flatWay_6276, undefined, nullptr, uint32_t(0))); })); }))) {
(void)f6420(G.sheet9_6262, Value(true));
}
(void)({ const Value t91674 = G.report_239; ({ const Value t91675[] = {now4_46422}; invoke(t91674, NM(1077), SITE(59343), t91675, uint32_t(1)); }); });
{ Finally fin_91676([&] {
(void)({ const Value t91677 = G.report_239; invoke(t91677, NM(1088), SITE(59344), nullptr, uint32_t(0)); });
});
{
(void)f6451(now4_46422);
}
}
return undefined;
}
Value w6450(const Call& c) { (void)c;  return Value(f6450(c[0])); }
// seen 948
Value w6614(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_46868 = c[0]; Value cab3_46869 = c[1]; 
return ((!truthy(get(G.EYE_105, NM(1849), SITE(60627))) || !truthy(call(G.there_64, undefined, nullptr, uint32_t(0)))) ? get(self, NM(167), SITE(60621)) : (truthy(cab3_46869) ? get(self, NM(2547), SITE(60622)) : (less(n3_46868, lengthOf(get(self, NM(1490), SITE(60625)), SITE(60626)), 0) ? get(self, NM(167), SITE(60623)) : get(self, NM(1490), SITE(60624)))));
}
// k 1320
Value f6660(Value d_47147) { 
return ({ const Value t93618 = get(d_47147, NM(1), SITE(61214)); ({ const Value t93619[] = {Value(function(w6661, "", 2, {d_47147}, 2))}; invoke(t93618, NM(16), SITE(61215), t93619, uint32_t(1)); }); });
}
Value w6660(const Call& c) { (void)c;  return Value(f6660(c[0])); }
// cut3 2178
Value f6741(Value X_47643, double y_47644, double w_47645, double h4_47646, double c2_47647) { 
return listed({Value(((num(X_47643) - (w_47645 / 2.0)) + c2_47647)), Value((y_47644 - (h4_47646 / 2.0))), Value((num(add(X_47643, Value((w_47645 / 2.0)))) - c2_47647)), Value((y_47644 - (h4_47646 / 2.0))), add(X_47643, Value((w_47645 / 2.0))), Value(((y_47644 - (h4_47646 / 2.0)) + c2_47647)), add(X_47643, Value((w_47645 / 2.0))), Value(((y_47644 + (h4_47646 / 2.0)) - c2_47647)), Value((num(add(X_47643, Value((w_47645 / 2.0)))) - c2_47647)), Value((y_47644 + (h4_47646 / 2.0))), Value(((num(X_47643) - (w_47645 / 2.0)) + c2_47647)), Value((y_47644 + (h4_47646 / 2.0))), Value((num(X_47643) - (w_47645 / 2.0))), Value(((y_47644 + (h4_47646 / 2.0)) - c2_47647)), Value((num(X_47643) - (w_47645 / 2.0))), Value(((y_47644 - (h4_47646 / 2.0)) + c2_47647))});
}
// back 2340
Value w6755(const Call& c) { (void)c; Value self = c.self;  const Value figured_47258 = c.fn->held_()[0]; const Value U2_47239 = c.fn->held_()[1]; const Value clk2_47228 = c.fn->held_()[2]; const Value TOP13_47250 = c.fn->held_()[3]; const Value bodyOf3_47240 = c.fn->held_()[4];  Value p_47735 = c[0]; Value S37_47736 = c[1]; Value D10_47737 = c[2]; 
Value W9_47738 = TX(5584); Value st4_47739 = made(SHAPE(1139), {Value(0.54), Value(0.13), Value(0.9)});
(void)({ const Value t95041 = p_47735; ({ const Value t95042[] = {row({-192.0, 78.0, -190.0, -16.0, -120.0, -52.0, -44.0, -84.0, 172.0, -88.0, 190.0, -72.0, 192.0, 78.0, 182.0, 90.0, -182.0, 90.0}), row({12.0, 26.0, 40.0, 40.0, 16.0, 16.0, 12.0, 10.0, 10.0}), ({ const Value t95043 = p_47735; ({ const Value t95044[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(90.0), TX(5585), TX(5449), TX(5528)}; invoke(t95043, NM(622), SITE(62099), t95044, uint32_t(7)); }); }), TX(5293), Value(1.4)}; invoke(t95041, NM(312), SITE(62100), t95042, uint32_t(5)); }); });
(void)({ const Value t95045 = p_47735; ({ const Value t95046[] = {row({-184.0, 72.0, -182.0, -10.0, -116.0, -44.0, -42.0, -76.0, 168.0, -80.0, 182.0, -66.0, 184.0, 72.0, 176.0, 81.0, -176.0, 81.0}), row({9.0, 22.0, 36.0, 36.0, 12.0, 12.0, 9.0, 8.0, 8.0}), TX(5504), TX(5266), Value(1.2)}; invoke(t95045, NM(312), SITE(62101), t95046, uint32_t(5)); }); });
(void)({ const Value t95047[] = {p_47735, Value((-26.0)), Value(0.0), Value(60.0), f6682(D10_47737, TOP13_47250, bodyOf3_47240), made(SHAPE(1190), {Value((-128.0)), Value(128.0), Value(8.4), st4_47739, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_47258, undefined, t95047, uint32_t(6)); });
(void)({ const Value t95048 = p_47735; ({ const Value t95049[] = {get(U2_47239, NM(153), SITE(62102)), Value((-26.0)), Value(20.0), Value(6.8), W9_47738}; invoke(t95048, NM(118), SITE(62103), t95049, uint32_t(5)); }); });
(void)({ const Value t95050 = p_47735; ({ const Value t95051[] = {S37_47736, Value(56.0), made(SHAPE(1165), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.2), Value(0.0)}), listed({W9_47738, W9_47738, W9_47738}), TX(5586)})}; invoke(t95050, NM(2585), SITE(62104), t95051, uint32_t(3)); }); });
(void)({ const Value t95052 = p_47735; ({ const Value t95053[] = {S37_47736, get(S37_47736, NM(24), SITE(62105)), get(S37_47736, NM(256), SITE(62106)), Value(57.0), Value(3.0), TX(5587)}; invoke(t95052, NM(1050), SITE(62107), t95053, uint32_t(6)); }); });
(void)({ const Value t95054 = p_47735; ({ const Value t95055[] = {S37_47736, Value(39.0), Value(12.0), W9_47738, made(SHAPE(1166), {st4_47739, TX(5588)})}; invoke(t95054, NM(2586), SITE(62108), t95055, uint32_t(5)); }); });
(void)({ const Value t95056 = p_47735; ({ const Value t95057[] = {add(add(TX(5283), get(S37_47736, NM(2587), SITE(62109))), TX(2764)), Value(104.0), Value(26.0), Value(6.6), W9_47738, made(SHAPE(1169), {Value(46.0)})}; invoke(t95056, NM(118), SITE(62110), t95057, uint32_t(6)); }); });
for (Walk t95058(get(self, NM(1194), SITE(62111))); t95058.next();) { const Value t95059 = listOf(t95058.now()); Value X_47740 = element(t95059, 0.0); Value y_47741 = element(t95059, 1.0); Value a2_47742 = element(t95059, 2.0); Value b_47743 = element(t95059, 3.0); Value n3_47744 = element(t95059, 4.0);
{
{ double k_47745 = 0.0;
for (; (k_47745 <= 4.0); (k_47745 = (k_47745 + 1.0))) {
{
Value w_47746 = ({ const Value t95061[] = {Value((20.0 + (k_47745 * 22.5)))}; call(clk2_47228, undefined, t95061, uint32_t(1)); }); double c2_47747 = std::cos(num(w_47746)); double s2_47748 = std::sin(num(w_47746)); bool hot3_47749 = (equal(n3_47744, TX(5239)) ? (k_47745 == 4.0) : (k_47745 == 0.0));
(void)({ const Value t95062 = p_47735; ({ const Value t95063[] = {(hot3_47749 ? TX(5586) : W9_47738), Value((truthy(Jmod(k_47745, 2.0)) ? 1.1 : 2.2)), Value(((num(X_47740) - 12.0) + (c2_47747 * 38.0))), add(y_47741, Value((s2_47748 * 38.0))), Value(((num(X_47740) - 12.0) + (c2_47747 * 31.0))), add(y_47741, Value((s2_47748 * 31.0)))}; invoke(t95062, NM(49), SITE(62112), t95063, uint32_t(6)); }); });
}
} }
(void)({ const Value t95064 = p_47735; ({ const Value t95065[] = {(equal(n3_47744, TX(5239)) ? b_47743 : b_47743), add(X_47740, Value(8.0)), Value((num(y_47741) - 42.0)), Value(7.0), W9_47738, st4_47739}; invoke(t95064, NM(2584), SITE(62113), t95065, uint32_t(6)); }); });
(void)({ const Value t95066 = p_47735; ({ const Value t95067[] = {a2_47742, add(X_47740, Value(26.0)), add(y_47741, Value(24.0)), Value(7.0), W9_47738, st4_47739}; invoke(t95066, NM(2584), SITE(62114), t95067, uint32_t(6)); }); });
(void)({ const Value t95068 = p_47735; ({ const Value t95069[] = {n3_47744, Value((num(X_47740) - 6.0)), add(y_47741, Value(34.0)), Value(6.0), TX(5589), made(SHAPE(1169), {Value(34.0)})}; invoke(t95068, NM(118), SITE(62115), t95069, uint32_t(6)); }); });
}
}
(void)({ const Value t95070 = p_47735; ({ const Value t95071[] = {Value((-66.0)), Value(61.0), Value(80.0), Value(14.0), Value(2.0), TX(5590), TX(5293), Value(0.8)}; invoke(t95070, NM(84), SITE(62116), t95071, uint32_t(8)); }); });
return undefined;
}
// sign 4295
Value w6886(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_48630 = c[0]; Value px3_48631 = c[1]; Value py2_48632 = c[2]; Value h4_48633 = c[3]; Value c2_48634 = c[4]; 
if (truthy(({ const Value t97093 = self; ({ const Value t97094[] = {px3_48631, py2_48632}; invoke(t97093, NM(1073), SITE(63301), t97094, uint32_t(2)); }); }))) {
return undefined;
}
Value x_48635 = get(self, NM(7), SITE(63302)); double w_48636 = ({ double t97095 = (num(h4_48633) * 0.1); Jmax(t97095, (0.9 / num(get(self, NM(87), SITE(63303))))); });
(void)({ const Value t97097 = ({ const Value t97096 = TX(109); set(x_48635, NM(183), t97096, SITE(63304)); t97096; }); set(x_48635, NM(184), t97097, SITE(63305)); t97097; });
(void)({ const Value t97098 = c2_48634; set(x_48635, NM(185), t97098, SITE(63306)); t97098; });
(void)({ const double t97099 = w_48636; set(x_48635, NM(189), Value(t97099), SITE(63307)); t97099; });
(void)({ const Value t97100 = G.icons_137; const Value t97101 = element(t97100, k_48630); ({ const Value t97102[] = {self, px3_48631, py2_48632, h4_48633, c2_48634, Value(w_48636)}; call(t97101, t97100, t97102, uint32_t(6)); }); });
(void)({ const Value t97103 = TX(338); set(x_48635, NM(184), t97103, SITE(63308)); t97103; });
(void)({ const Value t97104 = TX(1686); set(x_48635, NM(183), t97104, SITE(63309)); t97104; });
return undefined;
}
// box 4491
Value w6903(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_48788 = c[0]; Value t_48789 = c[1]; Value w_48790 = c[2]; Value h4_48791 = c[3]; Value r_48792 = c[4]; Value c2_48793 = c[5]; Value e_48794 = c[6]; Value t97344 = c[7]; if (t97344.undef()) t97344 = Value(1.0); Value ew_48795 = t97344; 
Value x_48796 = get(self, NM(7), SITE(63463));
(void)({ const Value t97345 = x_48796; invoke(t97345, NM(186), SITE(63464), nullptr, uint32_t(0)); });
if (truthy(({ const Value t97349 = ({ const Value t97346 = get(self, NM(327), SITE(63465)); !truthy(t97346) ? t97346 : Value(less(w_48790, element(get(self, NM(327), SITE(63466)), 2.0), 0)); }); !truthy(t97349) ? t97349 : ({ const Value t97347 = self; ({ const Value t97348[] = {add(l_48788, Value((num(w_48790) / 2.0))), add(t_48789, Value((num(h4_48791) / 2.0))), Value(0.9)}; invoke(t97347, NM(1073), SITE(63467), t97348, uint32_t(3)); }); }); }))) {
return undefined;
}
if (truthy(get(x_48796, NM(1546), SITE(63468)))) { (void)({ const Value t97350 = x_48796; ({ const Value t97351[] = {l_48788, t_48789, w_48790, h4_48791, r_48792}; invoke(t97350, NM(1546), SITE(63469), t97351, uint32_t(5)); }); });
 } else { (void)({ const Value t97352 = x_48796; ({ const Value t97353[] = {l_48788, t_48789, w_48790, h4_48791}; invoke(t97352, NM(250), SITE(63470), t97353, uint32_t(4)); }); });
 }
if (truthy(c2_48793)) {
{
(void)({ const Value t97354 = c2_48793; set(x_48796, NM(27), t97354, SITE(63471)); t97354; });
(void)({ const Value t97355 = x_48796; invoke(t97355, NM(188), SITE(63472), nullptr, uint32_t(0)); });
}
}
if (truthy(e_48794)) {
{
(void)({ const Value t97356 = e_48794; set(x_48796, NM(185), t97356, SITE(63473)); t97356; });
(void)({ const Value t97357 = ew_48795; set(x_48796, NM(189), t97357, SITE(63474)); t97357; });
(void)({ const Value t97358 = x_48796; invoke(t97358, NM(190), SITE(63475), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// shape11 4606
Value f6921(Value x_48887, Value kind3_48881, Value T5_48888, double h4_48889, Value L3_48882, Value w_48883, Value o_48886) { 
(void)({ const Value t97485 = x_48887; invoke(t97485, NM(186), SITE(63565), nullptr, uint32_t(0)); });
if (equal(kind3_48881, TX(5286))) {
{
(void)({ const Value t97486 = x_48887; ({ const Value t97487[] = {Value((-num(T5_48888))), Value(((-h4_48889) * 1.15))}; invoke(t97486, NM(193), SITE(63566), t97487, uint32_t(2)); }); });
(void)({ const Value t97488 = x_48887; ({ const Value t97489[] = {L3_48882, Value((-0.5))}; invoke(t97488, NM(192), SITE(63567), t97489, uint32_t(2)); }); });
(void)({ const Value t97490 = x_48887; ({ const Value t97491[] = {L3_48882, Value(0.5)}; invoke(t97490, NM(192), SITE(63568), t97491, uint32_t(2)); }); });
(void)({ const Value t97492 = x_48887; ({ const Value t97493[] = {Value((-num(T5_48888))), Value((h4_48889 * 1.15))}; invoke(t97492, NM(192), SITE(63569), t97493, uint32_t(2)); }); });
}
} else {
if (equal(kind3_48881, TX(5315))) {
{
(void)({ const Value t97494 = x_48887; ({ const Value t97495[] = {Value((-num(T5_48888))), Value((-h4_48889))}; invoke(t97494, NM(193), SITE(63570), t97495, uint32_t(2)); }); });
(void)({ const Value t97496 = x_48887; ({ const Value t97497[] = {Value((num(L3_48882) - num(w_48883))), Value((-h4_48889))}; invoke(t97496, NM(192), SITE(63571), t97497, uint32_t(2)); }); });
(void)({ const Value t97498 = x_48887; ({ const Value t97499[] = {L3_48882, Value(0.0)}; invoke(t97498, NM(192), SITE(63572), t97499, uint32_t(2)); }); });
(void)({ const Value t97500 = x_48887; ({ const Value t97501[] = {Value((num(L3_48882) - num(w_48883))), Value(h4_48889)}; invoke(t97500, NM(192), SITE(63573), t97501, uint32_t(2)); }); });
(void)({ const Value t97502 = x_48887; ({ const Value t97503[] = {Value((-num(T5_48888))), Value(h4_48889)}; invoke(t97502, NM(192), SITE(63574), t97503, uint32_t(2)); }); });
}
} else {
if (equal(kind3_48881, TX(1283))) {
{
(void)({ const Value t97504 = x_48887; ({ const Value t97505[] = {Value((-num(T5_48888))), Value((-h4_48889)), add(L3_48882, T5_48888), w_48883}; invoke(t97504, NM(250), SITE(63575), t97505, uint32_t(4)); }); });
}
} else {
if (equal(kind3_48881, TX(5361))) {
{
(void)({ const Value t97506 = x_48887; ({ const Value t97507[] = {Value((-num(T5_48888))), Value((-h4_48889))}; invoke(t97506, NM(193), SITE(63576), t97507, uint32_t(2)); }); });
(void)({ const Value t97508 = x_48887; ({ const Value t97509[] = {Value(((-num(T5_48888)) * 0.5)), Value(((-h4_48889) * 0.4))}; invoke(t97508, NM(192), SITE(63577), t97509, uint32_t(2)); }); });
(void)({ const Value t97510 = x_48887; ({ const Value t97511[] = {Value((num(L3_48882) * 0.56)), Value(((-h4_48889) * 0.4))}; invoke(t97510, NM(192), SITE(63578), t97511, uint32_t(2)); }); });
(void)({ const Value t97512 = x_48887; ({ const Value t97513[] = {Value((num(L3_48882) * 0.66)), Value((-h4_48889))}; invoke(t97512, NM(192), SITE(63579), t97513, uint32_t(2)); }); });
(void)({ const Value t97514 = x_48887; ({ const Value t97515[] = {L3_48882, Value(0.0)}; invoke(t97514, NM(192), SITE(63580), t97515, uint32_t(2)); }); });
(void)({ const Value t97516 = x_48887; ({ const Value t97517[] = {Value((num(L3_48882) * 0.66)), Value(h4_48889)}; invoke(t97516, NM(192), SITE(63581), t97517, uint32_t(2)); }); });
(void)({ const Value t97518 = x_48887; ({ const Value t97519[] = {Value((num(L3_48882) * 0.56)), Value((h4_48889 * 0.4))}; invoke(t97518, NM(192), SITE(63582), t97519, uint32_t(2)); }); });
(void)({ const Value t97520 = x_48887; ({ const Value t97521[] = {Value(((-num(T5_48888)) * 0.5)), Value((h4_48889 * 0.4))}; invoke(t97520, NM(192), SITE(63583), t97521, uint32_t(2)); }); });
(void)({ const Value t97522 = x_48887; ({ const Value t97523[] = {Value((-num(T5_48888))), Value(h4_48889)}; invoke(t97522, NM(192), SITE(63584), t97523, uint32_t(2)); }); });
}
} else {
if (equal(kind3_48881, TX(5884))) {
{
(void)({ const Value t97524 = x_48887; ({ const Value t97525[] = {Value((-num(T5_48888))), Value(0.0)}; invoke(t97524, NM(193), SITE(63585), t97525, uint32_t(2)); }); });
(void)({ const Value t97526 = x_48887; ({ const Value t97527[] = {Value(0.0), Value(((-h4_48889) * 0.5))}; invoke(t97526, NM(192), SITE(63586), t97527, uint32_t(2)); }); });
(void)({ const Value t97528 = x_48887; ({ const Value t97529[] = {Value((num(L3_48882) * 0.62)), Value(((-h4_48889) * 0.35))}; invoke(t97528, NM(192), SITE(63587), t97529, uint32_t(2)); }); });
(void)({ const Value t97530 = x_48887; ({ const Value t97531[] = {Value((num(L3_48882) * 0.74)), Value(((-h4_48889) * 1.7)), L3_48882, Value(0.0)}; invoke(t97530, NM(248), SITE(63588), t97531, uint32_t(4)); }); });
(void)({ const Value t97532 = x_48887; ({ const Value t97533[] = {Value((num(L3_48882) * 0.74)), Value((h4_48889 * 1.7)), Value((num(L3_48882) * 0.62)), Value((h4_48889 * 0.35))}; invoke(t97532, NM(248), SITE(63589), t97533, uint32_t(4)); }); });
(void)({ const Value t97534 = x_48887; ({ const Value t97535[] = {Value(0.0), Value((h4_48889 * 0.5))}; invoke(t97534, NM(192), SITE(63590), t97535, uint32_t(2)); }); });
}
} else {
if (equal(kind3_48881, TX(4709))) {
{
Value q2_48891 = ({ const Value t97536 = get(o_48886, NM(139), SITE(63591)); !t97536.none() ? t97536 : Value((num(L3_48882) * 0.6)); });
(void)({ const Value t97537 = x_48887; ({ const Value t97538[] = {q2_48891, Value((-h4_48889))}; invoke(t97537, NM(193), SITE(63592), t97538, uint32_t(2)); }); });
(void)({ const Value t97539 = x_48887; ({ const Value t97540[] = {L3_48882, Value((-0.7))}; invoke(t97539, NM(192), SITE(63593), t97540, uint32_t(2)); }); });
(void)({ const Value t97541 = x_48887; ({ const Value t97542[] = {L3_48882, Value(0.7)}; invoke(t97541, NM(192), SITE(63594), t97542, uint32_t(2)); }); });
(void)({ const Value t97543 = x_48887; ({ const Value t97544[] = {q2_48891, Value(h4_48889)}; invoke(t97543, NM(192), SITE(63595), t97544, uint32_t(2)); }); });
}
}
}
}
}
}
}
return undefined;
}
// A 4674
Value w6922(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_48892 = c[0]; Value v_48893 = c[1]; 
(void)(v_48893 = ({ const Value t97545[] = {v_48893, Value(((-num(get(S37_48892, NM(256), SITE(63596)))) * 0.012)), Value((num(get(S37_48892, NM(256), SITE(63597))) * 1.012))}; call(G.clamp2_128, undefined, t97545, uint32_t(3)); }));
if (truthy(get(S37_48892, NM(470), SITE(63598)))) {
{
Value b_48894 = get(S37_48892, NM(470), SITE(63599));
{ double i_48895 = 1.0;
for (; ({ double t97547 = i_48895; less(Value(t97547), lengthOf(b_48894, SITE(63600)), 0); }); (i_48895 = (i_48895 + 1.0))) {
if ((({ Value t97548 = v_48893; less(t97548, element(element(b_48894, i_48895), 0.0), 2); }) || ({ double t97549 = i_48895; (t97549 == (num(lengthOf(b_48894, SITE(63601))) - 1.0)); }))) {
return ({ const Value t97550[] = {({ Value t97556 = element(element(b_48894, (i_48895 - 1.0)), 1.0); add(t97556, Value(({ double t97555 = ({ double t97553 = ({ Value t97551 = element(element(b_48894, i_48895), 1.0); (num(t97551) - num(element(element(b_48894, (i_48895 - 1.0)), 1.0))); }); (t97553 * ({ Value t97552 = v_48893; (num(t97552) - num(element(element(b_48894, (i_48895 - 1.0)), 0.0))); })); }); (t97555 / ({ Value t97554 = element(element(b_48894, i_48895), 0.0); (num(t97554) - num(element(element(b_48894, (i_48895 - 1.0)), 0.0))); })); }))); })}; call(G.clk_129, undefined, t97550, uint32_t(1)); });
}
} }
}
}
return ({ const Value t97557[] = {({ Value t97561 = get(S37_48892, NM(2581), SITE(63602)); add(t97561, Value(({ double t97560 = ({ double t97559 = ({ Value t97558 = get(S37_48892, NM(2582), SITE(63603)); (num(t97558) - num(get(S37_48892, NM(2581), SITE(63604)))); }); (t97559 * num(v_48893)); }); (t97560 / num(get(S37_48892, NM(256), SITE(63605)))); }))); })}; call(G.clk_129, undefined, t97557, uint32_t(1)); });
}
// crackle 4847
Value w6956(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// pos 6573
Value w7119(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_49831 = c[0]; Value r_49832 = c[1]; 
return listed({({ const Value t100419 = self; ({ const Value t100420[] = {({ const Value t100421[] = {Value((num(r_49832) / num(get(S37_49831, NM(256), SITE(65452)))))}; call(G.clamp2_128, undefined, t100421, uint32_t(1)); })}; invoke(t100419, NM(122), SITE(65453), t100420, uint32_t(1)); }); }), Value((-25.0)), Value(0.0), Value(1.0)});
}
// marks 7092
Value w7164(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_50094 = c[0]; Value D10_50095 = c[1]; Value S37_50096 = c[2]; Value t_50097 = c[3]; Value o_50098 = c[4]; Value rpm_50099 = c[5]; Value on13_50100 = c[6]; Value rim4_50101 = c[7]; 
Value x_50102 = get(p_50094, NM(7), SITE(66182)); double size2_50103 = Jmax(6.4, (5.4 / num(get(p_50094, NM(87), SITE(66183)))));
if (truthy(({ const Value t101149 = ({ const Value t101147 = on13_50100; !truthy(t101147) ? t101147 : Value(({ Value t101146 = get(self, NM(452), SITE(66184)); less(t101146, Value((num(get(S37_50096, NM(24), SITE(66185))) * 0.08)), 1); })); }); !truthy(t101149) ? t101149 : Value(({ double t101148 = (num(get(self, NM(452), SITE(66186))) - num(rpm_50099)); (t101148 > (num(get(S37_50096, NM(256), SITE(66187))) * 0.004)); })); }))) {
{
Value q2_50110 = f7165(Value(({ Value t101150 = get(self, NM(452), SITE(66188)); Jmin(num(t101150), num(get(S37_50096, NM(256), SITE(66189)))); })), D10_50095, S37_50096, rpm_50099, p_50094, rim4_50101, size2_50103);
if (truthy(q2_50110)) {
{
if (truthy(({ const Value t101151 = get(D10_50095, NM(2237), SITE(66190)); !truthy(t101151) ? t101151 : Value(!truthy(get(D10_50095, NM(1821), SITE(66191)))); }))) {
{
Value a2_50111 = ({ const Value t101152 = p_50094; ({ const Value t101153[] = {S37_50096, get(self, NM(452), SITE(66192))}; invoke(t101152, NM(1428), SITE(66193), t101153, uint32_t(2)); }); });
(void)({ const Value t101154 = p_50094; ({ const Value t101155[] = {get(S37_50096, NM(7), SITE(66194)), get(S37_50096, NM(8), SITE(66195)), a2_50111, TX(1283), Value((num(get(S37_50096, NM(165), SITE(66196))) * 0.8)), Value(1.8), get(D10_50095, NM(2237), SITE(66197)), Value(0.0), made(SHAPE(1178), {Value(1.0)})}; invoke(t101154, NM(685), SITE(66198), t101155, uint32_t(9)); }); });
}
} else {
(void)({ const Value t101156 = p_50094; ({ const Value t101157[] = {({ const Value t101158 = get(D10_50095, NM(452), SITE(66199)); truthy(t101158) ? t101158 : TX(6424); }), Value(2.2), element(q2_50110, 0.0), element(q2_50110, 1.0), ({ Value t101159 = element(q2_50110, 0.0); add(t101159, Value((num(element(q2_50110, 2.0)) * size2_50103))); }), ({ Value t101160 = element(q2_50110, 1.0); add(t101160, Value((num(element(q2_50110, 3.0)) * size2_50103))); })}; invoke(t101156, NM(49), SITE(66200), t101157, uint32_t(6)); }); });
}
}
}
}
}
if (((!equal(get(o_50098, NM(247), SITE(66201)), Value(false)) && less(get(t_50097, NM(2464), SITE(66202)), Value(0.0), 1)) && ({ Value t101161 = get(t_50097, NM(2464), SITE(66203)); less(t101161, get(S37_50096, NM(256), SITE(66204)), 0); }))) {
{
Value q2_50112 = f7165(get(t_50097, NM(2464), SITE(66205)), D10_50095, S37_50096, rpm_50099, p_50094, rim4_50101, size2_50103);
if (truthy(q2_50112)) {
{
const Value t101162 = listOf(q2_50112); Value a2_50113 = element(t101162, 0.0); Value b_50114 = element(t101162, 1.0); Value c2_50115 = element(t101162, 2.0); Value s2_50116 = element(t101162, 3.0);
(void)({ const Value t101163 = x_50102; invoke(t101163, NM(186), SITE(66206), nullptr, uint32_t(0)); });
(void)({ const Value t101164 = x_50102; ({ const Value t101165[] = {a2_50113, b_50114}; invoke(t101164, NM(193), SITE(66207), t101165, uint32_t(2)); }); });
(void)({ const Value t101166 = x_50102; ({ const Value t101167[] = {Value(({ Value t101168 = add(a2_50113, Value(((num(c2_50115) * size2_50103) * 1.5))); (num(t101168) - ((num(s2_50116) * size2_50103) * 0.85)); })), ({ Value t101169 = add(b_50114, Value(((num(s2_50116) * size2_50103) * 1.5))); add(t101169, Value(((num(c2_50115) * size2_50103) * 0.85))); })}; invoke(t101166, NM(192), SITE(66208), t101167, uint32_t(2)); }); });
(void)({ const Value t101170 = x_50102; ({ const Value t101171[] = {({ Value t101172 = add(a2_50113, Value(((num(c2_50115) * size2_50103) * 1.5))); add(t101172, Value(((num(s2_50116) * size2_50103) * 0.85))); }), Value(({ Value t101173 = add(b_50114, Value(((num(s2_50116) * size2_50103) * 1.5))); (num(t101173) - ((num(c2_50115) * size2_50103) * 0.85)); }))}; invoke(t101170, NM(192), SITE(66209), t101171, uint32_t(2)); }); });
(void)({ const Value t101174 = x_50102; invoke(t101174, NM(191), SITE(66210), nullptr, uint32_t(0)); });
(void)({ const Value t101175 = TX(109); set(x_50102, NM(183), t101175, SITE(66211)); t101175; });
(void)({ const Value t101177 = ({ const Value t101176 = get(D10_50095, NM(301), SITE(66212)); truthy(t101176) ? t101176 : TX(489); }); set(x_50102, NM(185), t101177, SITE(66213)); t101177; });
(void)({ const double t101178 = 2.6; set(x_50102, NM(189), Value(t101178), SITE(66214)); t101178; });
(void)({ const Value t101179 = x_50102; invoke(t101179, NM(190), SITE(66215), nullptr, uint32_t(0)); });
(void)({ const Value t101181 = ({ const Value t101180 = get(D10_50095, NM(2087), SITE(66216)); truthy(t101180) ? t101180 : TX(6425); }); set(x_50102, NM(27), t101181, SITE(66217)); t101181; });
(void)({ const Value t101182 = x_50102; invoke(t101182, NM(188), SITE(66218), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// v 7346
Value w7193(const Call& c) { (void)c;     Value t_50250 = c[0]; 
return ({ const Value t101463 = get(t_50250, NM(2394), SITE(66507)); !t101463.none() ? t101463 : Value(20.0); });
}
// V 7360
Value w7201(const Call& c) { (void)c;     Value x_50261 = c[0]; Value y_50262 = c[1]; Value r_50263 = c[2]; Value o_50264 = c[3]; 
return ({ Obj* t101471 = object(5); t101471->put(NM(87), TX(5213)); t101471->put(NM(7), x_50261); t101471->put(NM(8), y_50262); t101471->put(NM(165), r_50263); copyInto(t101471, o_50264); Value{t101471}; });
}
// lotOf 9911
Value w7491(const Call& c) { Globals& G = *now_; (void)c;     Value look7_51601 = c[0]; 
return ({ const Value t104356 = element(G.CELL2_390, look7_51601); truthy(t104356) ? t104356 : Value(15.0); });
}
// function 10509
Value w7526(const Call& c) { (void)c;     Value __51727 = c[0]; Value n3_51728 = c[1]; 
return ({ const Value t104542 = global(NM(181), SITE(69180)); ({ const Value t104543[] = {made(SHAPE(12), {n3_51728}), Value(function(w7527, "", 2, {n3_51728}, 2))}; invoke(t104542, NM(139), SITE(69181), t104543, uint32_t(2)); }); });
}
// sill 11965
Value w7585(const Call& c) { (void)c;     Value z_51927 = c[0]; Value edge5_51928 = c[1]; 
return Value((({ double t104811 = (3.75 * num(z_51927)); (t104811 / num(add(edge5_51928, Value(0.6)))); }) - 4.6));
}
// whiteship 12540
Value w7629(const Call& c) { Globals& G = *now_; (void)c;     Value K_52164 = c[0]; Value i_52165 = c[1]; Value T5_52166 = c[2]; 
const Value t105359 = T5_52166; needObject(t105359); Value r_52167 = get(t105359, NM(165), SITE(69782)); Value R5_52168 = ({ const Value t105360[] = {K_52164}; call(G.river_554, undefined, t105360, uint32_t(1)); });
if (!truthy(R5_52168)) {
return undefined;
}
double dir_52169 = (less(({ const Value t105361[] = {Value(2.0)}; call(r_52167, undefined, t105361, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_52170 = ({ Value t105364 = get(i_52165, NM(78), SITE(69783)); add(t105364, ({ const Value t105362[] = {K_52164, Value(480.0), Value(4.4), ({ const Value t105363[] = {Value(3.0)}; call(r_52167, undefined, t105363, uint32_t(1)); }), Value(dir_52169)}; call(G.run2_555, undefined, t105362, uint32_t(5)); })); }); Value z_52171 = get(i_52165, NM(146), SITE(69784)); double m3_52172 = ({ Value t105365 = get(K_52164, NM(208), SITE(69785)); (num(t105365) / num(add(z_52171, get(K_52164, NM(319), SITE(69786))))); }); Value X_52173 = ({ const Value t105366 = K_52164; ({ const Value t105367[] = {x_52170, z_52171}; invoke(t105366, NM(328), SITE(69787), t105367, uint32_t(2)); }); });
if ((less(X_52173, Value((num(get(get(K_52164, NM(84), SITE(69788)), NM(7), SITE(69789))) - (60.0 * m3_52172))), 0) || less(X_52173, add(get(K_52164, NM(332), SITE(69790)), Value((60.0 * m3_52172))), 1))) {
return undefined;
}
Value y_52174 = ({ const Value t105368 = K_52164; ({ const Value t105369[] = {get(R5_52168, NM(454), SITE(69791)), z_52171}; invoke(t105368, NM(329), SITE(69792), t105369, uint32_t(2)); }); }); Value P16_52175 = ({ const Value t105370[] = {K_52164, X_52173, y_52174, Value(m3_52172), get(T5_52166, NM(49), SITE(69793)), Value(dir_52169)}; call(G.pen_550, undefined, t105370, uint32_t(6)); }); Value wh_52176 = ({ const Value t105371 = T5_52166; ({ const Value t105372[] = {listed({Value(224.0), Value(226.0), Value(224.0)})}; invoke(t105371, NM(275), SITE(69794), t105372, uint32_t(1)); }); });
(void)({ const double t105373 = 0.9; set(get(K_52164, NM(167), SITE(69795)), NM(189), Value(t105373), SITE(69796)); t105373; });
(void)({ const Value t105374[] = {K_52164, Value((num(X_52173) - ((dir_52169 * 25.0) * m3_52172))), y_52174, Value(m3_52172), Value(dir_52169), Value(22.0)}; call(G.wake_556, undefined, t105374, uint32_t(6)); });
(void)({ const Value t105375 = P16_52175; ({ const Value t105376[] = {listed({listed({Value((-25.0)), Value(0.0)}), listed({Value((-26.0)), Value(1.7)}), listed({Value(22.0), Value(1.9)}), listed({Value(27.0), Value(2.7)}), listed({Value(24.5), Value(0.0)})}), ({ const Value t105377 = T5_52166; ({ const Value t105378[] = {listed({Value(48.0), Value(72.0), Value(104.0)})}; invoke(t105377, NM(275), SITE(69797), t105378, uint32_t(1)); }); })}; invoke(t105375, NM(280), SITE(69798), t105376, uint32_t(2)); }); });
(void)({ const Value t105379 = P16_52175; ({ const Value t105380[] = {listed({listed({Value((-24.0)), Value(1.7)}), listed({Value((-24.0)), Value(4.4)}), listed({Value(17.0), Value(4.4)}), listed({Value(20.5), Value(1.9)})}), wh_52176}; invoke(t105379, NM(280), SITE(69799), t105380, uint32_t(2)); }); });
(void)({ const Value t105381 = P16_52175; ({ const Value t105382[] = {listed({listed({Value((-22.0)), Value(4.4)}), listed({Value((-22.0)), Value(6.9)}), listed({Value(9.0), Value(6.9)}), listed({Value(11.0), Value(4.4)})}), wh_52176}; invoke(t105381, NM(280), SITE(69800), t105382, uint32_t(2)); }); });
{ double a2_52177 = (-22.6);
for (; (a2_52177 < 16.0); (void)(a2_52177 = (a2_52177 + 2.6))) {
(void)({ const Value t105384 = P16_52175; ({ const Value t105385[] = {Value(a2_52177), Value(2.6), Value(2.0), Value(1.1), ({ const Value t105386[] = {K_52164, Value(0.1)}; call(G.pane_551, undefined, t105386, uint32_t(2)); }), Value(false)}; invoke(t105384, NM(84), SITE(69801), t105385, uint32_t(6)); }); });
} }
{ double a2_52178 = (-20.6);
for (; (a2_52178 < 8.0); (void)(a2_52178 = (a2_52178 + 2.6))) {
(void)({ const Value t105388 = P16_52175; ({ const Value t105389[] = {Value(a2_52178), Value(5.1), Value(2.0), Value(1.1), ({ const Value t105390[] = {K_52164, Value(0.1)}; call(G.pane_551, undefined, t105390, uint32_t(2)); }), Value(false)}; invoke(t105388, NM(84), SITE(69802), t105389, uint32_t(6)); }); });
} }
(void)({ const Value t105391 = P16_52175; ({ const Value t105392[] = {listed({listed({listed({Value((-22.0)), Value(7.9)}), listed({Value(9.0), Value(7.9)})}), listed({listed({Value((-24.6)), Value(1.7)}), listed({Value((-24.6)), Value(5.0)})})}), get(T5_52166, NM(49), SITE(69803)), Value(0.7)}; invoke(t105391, NM(281), SITE(69804), t105392, uint32_t(3)); }); });
{ double e_52179 = 0.0;
for (; (e_52179 < 14.0); (e_52179 = (e_52179 + 1.0))) {
if (((less(({ const Value t105394[] = {Value(10.0), Value(e_52179)}; call(r_52167, undefined, t105394, uint32_t(2)); }), Value(0.7), 0) && ({ Value t105396 = get(get(K_52164, NM(198), SITE(69805)), NM(383), SITE(69806)); less(t105396, Value((1.0 - (5.0 * num(({ const Value t105395[] = {Value(12.0), Value(e_52179)}; call(r_52167, undefined, t105395, uint32_t(2)); }))))), 1); })) && ({ Value t105398 = get(get(K_52164, NM(158), SITE(69807)), NM(141), SITE(69808)); less(t105398, Value((0.05 + (0.1 * num(({ const Value t105397[] = {Value(13.0), Value(e_52179)}; call(r_52167, undefined, t105397, uint32_t(2)); }))))), 0); }))) {
{
(void)({ Value t105404 = get(K_52164, NM(167), SITE(69810)); ({ const Value t105403 = ({ const Value t105399 = T5_52166; ({ const Value t105400[] = {({ Value t105402 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(102.0), Value(119.0), Value(84.0)})}); element(t105402, double(i32((num(({ const Value t105401[] = {Value(11.0), Value(e_52179)}; call(r_52167, undefined, t105401, uint32_t(2)); })) * 4.0)) | i32(0.0))); })}; invoke(t105399, NM(275), SITE(69809), t105400, uint32_t(1)); }); }); set(t105404, NM(27), t105403, SITE(69811)); t105403; }); });
(void)({ const Value t105405 = get(K_52164, NM(167), SITE(69812)); ({ const Value t105406[] = {({ const Value t105407 = P16_52175; ({ const Value t105408[] = {Value(((-20.5) + (e_52179 * 2.1)))}; invoke(t105407, NM(122), SITE(69813), t105408, uint32_t(1)); }); }), ({ const Value t105409 = P16_52175; ({ const Value t105410[] = {Value(8.0)}; invoke(t105409, NM(276), SITE(69814), t105410, uint32_t(1)); }); }), Value(Jmax(1.0, (0.5 * m3_52172))), Value(Jmax(1.2, (1.1 * m3_52172)))}; invoke(t105405, NM(46), SITE(69815), t105406, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t105411 = P16_52175; ({ const Value t105412[] = {Value(10.4), Value(4.4), Value(3.4), Value(2.1), wh_52176}; invoke(t105411, NM(84), SITE(69816), t105412, uint32_t(5)); }); });
(void)({ const Value t105413[] = {K_52164, Value((num(X_52173) - (25.0 * m3_52172))), add(X_52173, Value((25.0 * m3_52172))), y_52174, Value((1.4 * m3_52172))}; call(G.mirror2_557, undefined, t105413, uint32_t(5)); });
return undefined;
}
// stationhall 13722
Value w7743(const Call& c) { Globals& G = *now_; (void)c;     Value K_52841 = c[0]; Value i_52842 = c[1]; Value T5_52843 = c[2]; 
Value P16_52844 = f140(K_52841, T5_52843, made(SHAPE(1297), {Value(1.0)})); double W9_52845 = 92.0; double H6_52846 = 24.0; Value gl_52847 = ({ const Value t107000 = K_52841; ({ const Value t107001[] = {({ const Value t107002 = K_52841; ({ const Value t107003[] = {({ const Value t107004 = K_52841; ({ const Value t107005[] = {({ const Value t107006 = get(K_52841, NM(198), SITE(70814)); ({ const Value t107007[] = {listed({Value(128.0), Value(146.0), Value(152.0)})}; invoke(t107006, NM(302), SITE(70815), t107007, uint32_t(1)); }); }), get(get(K_52841, NM(198), SITE(70816)), NM(308), SITE(70817)), Value(0.3)}; invoke(t107004, NM(269), SITE(70818), t107005, uint32_t(3)); }); }), G.WARM4_479, Value((0.35 * num(({ const Value t107008 = get(K_52841, NM(198), SITE(70819)); ({ const Value t107009[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t107008, NM(81), SITE(70820), t107009, uint32_t(4)); }); }))))}; invoke(t107002, NM(269), SITE(70821), t107003, uint32_t(3)); }); }), Value(0.96)}; invoke(t107000, NM(268), SITE(70822), t107001, uint32_t(2)); }); }); Value q2_52848 = listed({Value(84.0), Value(98.0), Value(100.0)});
(void)({ const Value t107010 = P16_52844; ({ const Value t107011[] = {Value((-W9_52845)), Value((-2.0)), Value((2.0 * W9_52845)), Value(7.6), listed({Value(150.0), Value(138.0), Value(122.0)})}; invoke(t107010, NM(84), SITE(70823), t107011, uint32_t(5)); }); });
{ double e_52850 = 0.0;
for (; (e_52850 < 12.0); (e_52850 = (e_52850 + 1.0))) {
(void)({ const Value t107013 = P16_52844; ({ const Value t107014[] = {listed({listed({Value((((-W9_52845) + 4.0) + (e_52850 * 15.4))), Value(0.0)}), listed({Value((((-W9_52845) + 4.0) + (e_52850 * 15.4))), Value(2.7)}), listed({Value((((-W9_52845) + 4.7) + (e_52850 * 15.4))), Value(4.0)}), listed({Value((((-W9_52845) + 6.4) + (e_52850 * 15.4))), Value(5.0)}), listed({Value((((-W9_52845) + 8.5) + (e_52850 * 15.4))), Value(5.3)}), listed({Value((((-W9_52845) + 10.6) + (e_52850 * 15.4))), Value(5.0)}), listed({Value((((-W9_52845) + 12.3) + (e_52850 * 15.4))), Value(4.0)}), listed({Value((((-W9_52845) + 13.0) + (e_52850 * 15.4))), Value(2.7)}), listed({Value((((-W9_52845) + 13.0) + (e_52850 * 15.4))), Value(0.0)})}), ({ const Value t107015 = K_52841; ({ const Value t107016[] = {({ const Value t107017 = K_52841; ({ const Value t107018[] = {({ const Value t107019 = get(K_52841, NM(198), SITE(70824)); ({ const Value t107020[] = {listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t107019, NM(302), SITE(70825), t107020, uint32_t(1)); }); }), G.WARM4_479, Value((0.6 * num(({ const Value t107021 = get(K_52841, NM(198), SITE(70826)); ({ const Value t107022[] = {Value(0.4), Value(0.4), Value((-3.0)), Value(1.0)}; invoke(t107021, NM(81), SITE(70827), t107022, uint32_t(4)); }); }))))}; invoke(t107017, NM(269), SITE(70828), t107018, uint32_t(3)); }); })}; invoke(t107015, NM(268), SITE(70829), t107016, uint32_t(1)); }); })}; invoke(t107013, NM(280), SITE(70830), t107014, uint32_t(2)); }); });
} }
for (Walk t107023(listed({listed({Value(1500.0), Value(0.1)}), listed({Value(1900.0), Value(0.6)})})); t107023.next();) { const Value t107024 = listOf(t107023.now()); Value v_52851 = element(t107024, 0.0); Value k_52852 = element(t107024, 1.0);
{
Value x_52853 = ({ const Value t107025[] = {K_52841, v_52851, Value(9.0), add(k_52852, Value((num(get(i_52842, NM(144), SITE(70831))) * 0.01))), Value((less(k_52852, Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_485, undefined, t107025, uint32_t(5)); });
{ double e_52854 = 0.0;
for (; (e_52854 < 7.0); (e_52854 = (e_52854 + 1.0))) {
{
Value a2_52855 = add(x_52853, Value(((e_52854 - 3.5) * 25.0)));
if ((std::fabs(num(a2_52855)) > 330.0)) {
continue;
}
bool red_52856 = less(k_52852, Value(0.5), 0);
(void)({ const Value t107027 = P16_52844; ({ const Value t107028[] = {a2_52855, Value(5.6), Value(24.4), Value(3.9), (red_52856 ? listed({Value(198.0), Value(50.0), Value(44.0)}) : listed({Value(230.0), Value(232.0), Value(232.0)}))}; invoke(t107027, NM(84), SITE(70832), t107028, uint32_t(5)); }); });
(void)({ const Value t107029 = P16_52844; ({ const Value t107030[] = {a2_52855, Value(6.2), Value(24.4), Value(0.5), (red_52856 ? listed({Value(230.0), Value(230.0), Value(226.0)}) : listed({Value(198.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t107029, NM(84), SITE(70833), t107030, uint32_t(6)); }); });
(void)({ const Value t107031 = P16_52844; ({ const Value t107032[] = {add(a2_52855, Value(1.2)), Value(7.4), Value(8.0), Value(1.0), Value(2.9), Value(0.0), Value(2.2), Value(1.2), Value(6.0), made(SHAPE(455), {Value(1.0)})}; invoke(t107031, NM(289), SITE(70834), t107032, uint32_t(10)); }); });
}
} }
}
}
(void)({ const Value t107033 = P16_52844; ({ const Value t107034[] = {listed({listed({Value((-W9_52845)), Value(9.8)}), listed({Value((-W9_52845)), Value(15.0)}), listed({Value(((-W9_52845) + 3.0)), Value(20.0)}), listed({Value(((-W9_52845) + 8.0)), Value(H6_52846)}), listed({Value((W9_52845 - 8.0)), Value(H6_52846)}), listed({Value((W9_52845 - 3.0)), Value(20.0)}), listed({Value(W9_52845), Value(15.0)}), listed({Value(W9_52845), Value(9.8)})}), gl_52847}; invoke(t107033, NM(280), SITE(70835), t107034, uint32_t(2)); }); });
(void)({ const Value t107035 = P16_52844; ({ const Value t107036[] = {listed({listed({Value(((-W9_52845) + 6.0)), Value(H6_52846)}), listed({Value(((-W9_52845) + 9.0)), Value((H6_52846 + 3.0))}), listed({Value((W9_52845 - 9.0)), Value((H6_52846 + 3.0))}), listed({Value((W9_52845 - 6.0)), Value(H6_52846)})}), ({ const Value t107037 = P16_52844; ({ const Value t107038[] = {listed({Value(112.0), Value(120.0), Value(122.0)})}; invoke(t107037, NM(284), SITE(70836), t107038, uint32_t(1)); }); })}; invoke(t107035, NM(280), SITE(70837), t107036, uint32_t(2)); }); });
Value l_52849 = Value(array());
{ double e_52857 = 0.0;
for (; (e_52857 <= 20.0); (e_52857 = (e_52857 + 1.0))) {
{
double a2_52858 = ((-W9_52845) + ((e_52857 * W9_52845) / 10.0));
(void)({ const Value t107040 = l_52849; ({ const Value t107041[] = {listed({listed({Value(a2_52858), Value(9.8)}), listed({Value(a2_52858), Value(15.4)}), listed({({ const Value t107042[] = {Value(a2_52858), Value(0.0), Value(0.02)}; call(G.mix3_257, undefined, t107042, uint32_t(3)); }), Value(H6_52846)})})}; invoke(t107040, NM(2), SITE(70838), t107041, uint32_t(1)); }); });
}
} }
(void)({ const Value t107043 = l_52849; ({ const Value t107044[] = {listed({listed({Value((-W9_52845)), Value(13.0)}), listed({Value(W9_52845), Value(13.0)})}), listed({listed({Value(((-W9_52845) + 1.6)), Value(17.6)}), listed({Value((W9_52845 - 1.6)), Value(17.6)})}), listed({listed({Value(((-W9_52845) + 5.0)), Value(21.4)}), listed({Value((W9_52845 - 5.0)), Value(21.4)})})}; invoke(t107043, NM(2), SITE(70839), t107044, uint32_t(3)); }); });
(void)({ const Value t107045 = P16_52844; ({ const Value t107046[] = {l_52849, q2_52848, Value(Jmax(1.0, (0.34 * num(get(T5_52843, NM(270), SITE(70840))))))}; invoke(t107045, NM(281), SITE(70841), t107046, uint32_t(3)); }); });
(void)({ const Value t107047 = P16_52844; ({ const Value t107048[] = {Value(0.0), Value(28.6), Value(2.6), ({ const Value t107049 = K_52841; ({ const Value t107050[] = {({ const Value t107051 = K_52841; ({ const Value t107052[] = {({ const Value t107053 = K_52841; ({ const Value t107054[] = {get(i_52842, NM(146), SITE(70842)), ({ const Value t107055 = get(K_52841, NM(198), SITE(70843)); ({ const Value t107056[] = {listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t107055, NM(302), SITE(70844), t107056, uint32_t(1)); }); })}; invoke(t107053, NM(318), SITE(70845), t107054, uint32_t(2)); }); }), listed({Value(255.0), Value(240.0), Value(208.0)}), Value((0.9 * num(({ const Value t107057 = get(K_52841, NM(198), SITE(70846)); ({ const Value t107058[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t107057, NM(81), SITE(70847), t107058, uint32_t(4)); }); }))))}; invoke(t107051, NM(269), SITE(70848), t107052, uint32_t(3)); }); })}; invoke(t107049, NM(268), SITE(70849), t107050, uint32_t(1)); }); })}; invoke(t107047, NM(267), SITE(70850), t107048, uint32_t(4)); }); });
(void)({ const Value t107059 = P16_52844; ({ const Value t107060[] = {listed({listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ double t107061 = (num(get(get(K_52841, NM(159), SITE(70851)), NM(160), SITE(70852))) / 12.0); (t107061 * G.TAU7_477); })) * 1.4)), Value((28.6 + (std::cos(({ double t107062 = (num(get(get(K_52841, NM(159), SITE(70853)), NM(160), SITE(70854))) / 12.0); (t107062 * G.TAU7_477); })) * 1.4)))})}), listed({listed({Value(0.0), Value(28.6)}), listed({Value((std::sin(({ Value t107063 = get(get(K_52841, NM(159), SITE(70855)), NM(160), SITE(70856)); (num(t107063) * G.TAU7_477); })) * 2.1)), Value((28.6 + (std::cos(({ Value t107064 = get(get(K_52841, NM(159), SITE(70857)), NM(160), SITE(70858)); (num(t107064) * G.TAU7_477); })) * 2.1)))})})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(1.2)}; invoke(t107059, NM(281), SITE(70859), t107060, uint32_t(3)); }); });
(void)({ const Value t107065 = P16_52844; ({ const Value t107066[] = {Value(0.0), Value(8.0), Value(60.0), G.WARM4_479, Value(0.22)}; invoke(t107065, NM(294), SITE(70860), t107066, uint32_t(5)); }); });
return undefined;
}
// warm2 13897
Value w7750(const Call& c) { (void)c;     Value e_52947 = c[0]; 
return Value(less(get(e_52947, NM(1400), SITE(71044)), Value(0.4), 1));
}
// shop 14444
Value w7853(const Call& c) { (void)c;     Value K_53288 = c[0]; Value i_53289 = c[1]; Value B13_53290 = c[2]; Value T5_53291 = c[3]; 
Value P16_53292 = get(T5_53291, NM(797), SITE(71643)); const Value t108315 = K_53288; needObject(t108315); Value L3_53293 = get(t108315, NM(198), SITE(71644));
(void)({ const Value t108316 = B13_53290; ({ const Value t108317[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(4.6), ({ const Value t108318[] = {listed({Value(228.0), Value(228.0), Value(222.0)})}; call(P16_53292, undefined, t108318, uint32_t(1)); })}; invoke(t108316, NM(250), SITE(71645), t108317, uint32_t(5)); }); });
(void)({ const Value t108319 = B13_53290; ({ const Value t108320[] = {Value((-9.2)), Value(3.45), Value(23.4), Value(1.2), ({ const Value t108321 = K_53288; ({ const Value t108322[] = {({ const Value t108323 = K_53288; ({ const Value t108324[] = {({ const Value t108325[] = {get(T5_53291, NM(1014), SITE(71646))}; call(P16_53292, undefined, t108325, uint32_t(1)); }), get(T5_53291, NM(1014), SITE(71647)), Value((0.6 * num(get(L3_53293, NM(230), SITE(71648)))))}; invoke(t108323, NM(269), SITE(71649), t108324, uint32_t(3)); }); })}; invoke(t108321, NM(268), SITE(71650), t108322, uint32_t(1)); }); })}; invoke(t108319, NM(250), SITE(71651), t108320, uint32_t(5)); }); });
(void)({ const Value t108326 = T5_53291; ({ const Value t108327[] = {B13_53290}; invoke(t108326, NM(451), SITE(71652), t108327, uint32_t(1)); }); });
(void)({ const Value t108328 = B13_53290; ({ const Value t108329[] = {TX(152), Value((-5.4)), Value(3.72), Value(0.8), ({ const Value t108330 = K_53288; ({ const Value t108331[] = {(less(get(L3_53293, NM(230), SITE(71653)), Value(0.3), 1) ? listed({Value(255.0), Value(250.0), Value(236.0)}) : ({ const Value t108332[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(P16_53292, undefined, t108332, uint32_t(1)); }))}; invoke(t108330, NM(268), SITE(71654), t108331, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t108328, NM(39), SITE(71655), t108329, uint32_t(7)); }); });
return undefined;
}
// function 14457
Value w7855(const Call& c) { (void)c;   const double a2_53304 = num(c.fn->held_()[0]); const Value b_53305 = c.fn->held_()[1];  Value __53308 = c[0]; Value e_53309 = c[1]; 
return Value((a2_53304 + (((num(b_53305) - a2_53304) * num(e_53309)) / 16.0)));
}
// function 14565
Value w7863(const Call& c) { (void)c;   const Value K_53343 = c.fn->held_()[0];  Value q2_53344 = c[0]; 
return ({ const Value t108460 = K_53343; ({ const Value t108461[] = {({ const Value t108462 = K_53343; ({ const Value t108463[] = {({ const Value t108464 = get(K_53343, NM(198), SITE(71729)); ({ const Value t108465[] = {q2_53344}; invoke(t108464, NM(302), SITE(71730), t108465, uint32_t(1)); }); }), get(get(K_53343, NM(198), SITE(71731)), NM(79), SITE(71732)), Value(0.14)}; invoke(t108462, NM(269), SITE(71733), t108463, uint32_t(3)); }); })}; invoke(t108460, NM(268), SITE(71734), t108461, uint32_t(1)); }); });
}
// X 14808
Value f7871(Value a2_53387, Value x_53376, Value m3_53378) { 
return add(x_53376, Value((num(a2_53387) * num(m3_53378))));
}
// high4 15322
double f7931(double u_53744, Value i_53736) { Globals& G = *now_; 
return ((50.0 * Jpow(std::cos(((Jmin(1.0, std::fabs(u_53744)) * M_PI) / 2.0)), 1.5)) + ((5.0 * num(({ const Value t109460[] = {get(i_53736, NM(144), SITE(72436)), Value(4.0), Value((u_53744 * 5.0))}; call(G.noise_261, undefined, t109460, uint32_t(3)); }))) * (1.0 - (u_53744 * u_53744))));
}
// photo 16173
Value w7974(const Call& c) { Globals& G = *now_; (void)c;     Value K_54081 = c[0]; Value q2_54082 = c[1]; 
(void)({ const Value t110674 = K_54081; ({ const Value t110675[] = {get(q2_54082, NM(78), SITE(73368)), get(q2_54082, NM(146), SITE(73369)), ({ Obj* t110676 = object(4); copyInto(t110676, ({ const Value t110677 = K_54081; ({ const Value t110678[] = {get(q2_54082, NM(148), SITE(73370))}; invoke(t110677, NM(384), SITE(73371), t110678, uint32_t(1)); }); })); t110676->put(NM(58), TX(967)); t110676->put(NM(152), Value(1.0)); t110676->put(NM(113), Value(1.0)); Value{t110676}; })}; invoke(t110674, NM(164), SITE(73372), t110675, uint32_t(3)); }); });
(void)({ const Value t110679 = K_54081; ({ const Value t110680[] = {add(get(q2_54082, NM(78), SITE(73373)), Value(3.2)), get(q2_54082, NM(146), SITE(73374)), ({ Obj* t110681 = object(3); copyInto(t110681, ({ const Value t110682 = K_54081; ({ const Value t110683[] = {add(get(q2_54082, NM(148), SITE(73375)), Value(1.0))}; invoke(t110682, NM(384), SITE(73376), t110683, uint32_t(1)); }); })); t110681->put(NM(151), TX(1308)); t110681->put(NM(152), Value((-1.0))); Value{t110681}; })}; invoke(t110679, NM(164), SITE(73377), t110680, uint32_t(3)); }); });
(void)({ const Value t110684 = K_54081; ({ const Value t110685[] = {add(get(q2_54082, NM(78), SITE(73378)), Value(4.0)), get(q2_54082, NM(146), SITE(73379)), ({ const Value t110686[] = {K_54081, add(get(q2_54082, NM(148), SITE(73380)), Value(2.0)), made(SHAPE(231), {Value((-1.0))})}; call(G.kid_713, undefined, t110686, uint32_t(3)); })}; invoke(t110684, NM(164), SITE(73381), t110685, uint32_t(3)); }); });
(void)({ const Value t110687 = K_54081; ({ const Value t110688[] = {made(SHAPE(462), {({ Value t110689 = listed({TX(656), TX(2150), TX(1635), TX(6698)}); element(t110689, Jmod(std::fabs(num(get(q2_54082, NM(148), SITE(73382)))), 4.0)); }), Value((num(get(q2_54082, NM(78), SITE(73383))) - 5.4)), Value(1.0), Value(0.0), Value(4.6), TX(6714), Value(0.0), Value(1.0), Value(true)}), get(q2_54082, NM(146), SITE(73384)), get(get(K_54081, NM(157), SITE(73385)), NM(42), SITE(73386))}; invoke(t110687, NM(1515), SITE(73387), t110688, uint32_t(3)); }); });
return undefined;
}
// painter 16202
Value w7977(const Call& c) { (void)c;     Value K_54105 = c[0]; Value q2_54106 = c[1]; Value T5_54107 = c[2]; 
const Value t110739 = K_54105; needObject(t110739); Value c2_54108 = get(t110739, NM(167), SITE(73428)); const Value t110740 = T5_54107; needObject(t110740); Value x_54109 = get(t110740, NM(7), SITE(73429)); Value y_54110 = get(t110740, NM(8), SITE(73430)); Value m3_54111 = get(t110740, NM(270), SITE(73431));
(void)({ const Value t110741 = get(T5_54107, NM(274), SITE(73432)); set(c2_54108, NM(185), t110741, SITE(73433)); t110741; });
(void)({ const double t110742 = 1.0; set(c2_54108, NM(189), Value(t110742), SITE(73434)); t110742; });
(void)({ const Value t110743 = c2_54108; invoke(t110743, NM(186), SITE(73435), nullptr, uint32_t(0)); });
(void)({ const Value t110744 = c2_54108; ({ const Value t110745[] = {Value((num(x_54109) - (0.5 * num(m3_54111)))), y_54110}; invoke(t110744, NM(193), SITE(73436), t110745, uint32_t(2)); }); });
(void)({ const Value t110746 = c2_54108; ({ const Value t110747[] = {x_54109, Value((num(y_54110) - (1.8 * num(m3_54111))))}; invoke(t110746, NM(192), SITE(73437), t110747, uint32_t(2)); }); });
(void)({ const Value t110748 = c2_54108; ({ const Value t110749[] = {add(x_54109, Value((0.5 * num(m3_54111)))), y_54110}; invoke(t110748, NM(192), SITE(73438), t110749, uint32_t(2)); }); });
(void)({ const Value t110750 = c2_54108; invoke(t110750, NM(190), SITE(73439), nullptr, uint32_t(0)); });
(void)({ const Value t110753 = ({ const Value t110751 = T5_54107; ({ const Value t110752[] = {listed({Value(228.0), Value(224.0), Value(210.0)})}; invoke(t110751, NM(188), SITE(73440), t110752, uint32_t(1)); }); }); set(c2_54108, NM(27), t110753, SITE(73441)); t110753; });
(void)({ const Value t110754 = c2_54108; invoke(t110754, NM(186), SITE(73442), nullptr, uint32_t(0)); });
(void)({ const Value t110755 = c2_54108; ({ const Value t110756[] = {Value((num(x_54109) - (0.5 * num(m3_54111)))), Value((num(y_54110) - (1.6 * num(m3_54111)))), Value((1.0 * num(m3_54111))), Value((0.75 * num(m3_54111)))}; invoke(t110755, NM(250), SITE(73443), t110756, uint32_t(4)); }); });
(void)({ const Value t110757 = c2_54108; invoke(t110757, NM(188), SITE(73444), nullptr, uint32_t(0)); });
(void)({ const Value t110758 = c2_54108; invoke(t110758, NM(190), SITE(73445), nullptr, uint32_t(0)); });
(void)({ const Value t110761 = ({ const Value t110759 = T5_54107; ({ const Value t110760[] = {listed({Value(110.0), Value(140.0), Value(160.0)})}; invoke(t110759, NM(188), SITE(73446), t110760, uint32_t(1)); }); }); set(c2_54108, NM(27), t110761, SITE(73447)); t110761; });
(void)({ const Value t110762 = c2_54108; ({ const Value t110763[] = {Value((num(x_54109) - (0.44 * num(m3_54111)))), Value((num(y_54110) - (1.54 * num(m3_54111)))), Value((0.88 * num(m3_54111))), Value((0.3 * num(m3_54111)))}; invoke(t110762, NM(46), SITE(73448), t110763, uint32_t(4)); }); });
(void)({ const Value t110766 = ({ const Value t110764 = T5_54107; ({ const Value t110765[] = {listed({Value(106.0), Value(122.0), Value(82.0)})}; invoke(t110764, NM(188), SITE(73449), t110765, uint32_t(1)); }); }); set(c2_54108, NM(27), t110766, SITE(73450)); t110766; });
(void)({ const Value t110767 = c2_54108; ({ const Value t110768[] = {Value((num(x_54109) - (0.44 * num(m3_54111)))), Value((num(y_54110) - (1.24 * num(m3_54111)))), Value((0.88 * num(m3_54111))), Value((0.33 * num(m3_54111)))}; invoke(t110767, NM(46), SITE(73451), t110768, uint32_t(4)); }); });
(void)({ const Value t110769 = K_54105; ({ const Value t110770[] = {add(get(q2_54106, NM(78), SITE(73452)), Value(1.1)), get(q2_54106, NM(146), SITE(73453)), ({ Obj* t110771 = object(5); copyInto(t110771, ({ const Value t110772 = K_54105; ({ const Value t110773[] = {get(q2_54106, NM(148), SITE(73454))}; invoke(t110772, NM(384), SITE(73455), t110773, uint32_t(1)); }); })); t110771->put(NM(151), TX(125)); t110771->put(NM(152), Value((-1.0))); t110771->put(NM(113), Value(2.0)); t110771->put(NM(114), TX(6682)); Value{t110771}; })}; invoke(t110769, NM(164), SITE(73456), t110770, uint32_t(3)); }); });
return undefined;
}
// bavfarm 17044
Value w8018(const Call& c) { (void)c;     Value K_54459 = c[0]; Value i_54460 = c[1]; Value T5_54461 = c[2]; 
Value P16_54462 = f140(K_54459, T5_54461, made(SHAPE(1329), {Value(1.0), Value((less(({ const Value t111779 = T5_54461; ({ const Value t111780[] = {Value(1.0)}; invoke(t111779, NM(165), SITE(74092), t111780, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood4_54463 = ({ Value t111783 = listed({listed({Value(110.0), Value(78.0), Value(54.0)}), listed({Value(92.0), Value(68.0), Value(50.0)})}); element(t111783, double(i32((num(({ const Value t111781 = T5_54461; ({ const Value t111782[] = {Value(2.0)}; invoke(t111781, NM(165), SITE(74093), t111782, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); Value white2_54464 = listed({Value(226.0), Value(220.0), Value(204.0)});
(void)({ const Value t111784 = P16_54462; ({ const Value t111785[] = {Value(8.0), Value((-0.3)), Value(32.0), Value(6.2), Value(5.0), white2_54464, listed({Value(128.0), Value(82.0), Value(64.0)}), Value(0.0), Value(1.2)}; invoke(t111784, NM(105), SITE(74094), t111785, uint32_t(9)); }); });
(void)({ const Value t111786 = P16_54462; ({ const Value t111787[] = {Value(20.0), Value(2.8), Value(20.0), Value(3.4), wood4_54463}; invoke(t111786, NM(84), SITE(74095), t111787, uint32_t(5)); }); });
(void)({ const Value t111788 = P16_54462; ({ const Value t111789[] = {Value(26.0), Value((-0.2)), Value(4.4), Value(3.6), listed({Value(84.0), Value(62.0), Value(46.0)})}; invoke(t111788, NM(84), SITE(74096), t111789, uint32_t(5)); }); });
(void)({ const Value t111790 = P16_54462; ({ const Value t111791[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value((-0.3))})}), white2_54464}; invoke(t111790, NM(280), SITE(74097), t111791, uint32_t(2)); }); });
(void)({ const Value t111792 = P16_54462; ({ const Value t111793[] = {listed({listed({Value(0.0), Value(5.6)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value(5.6)})}), wood4_54463}; invoke(t111792, NM(280), SITE(74098), t111793, uint32_t(2)); }); });
(void)({ const Value t111794 = P16_54462; ({ const Value t111795[] = {Value(1.4), Value(1.0), Value(5.0), Value(2.0), Value(2.7), Value(2.7), Value(1.1), Value(1.3), get(i_54460, NM(144), SITE(74099)), made(SHAPE(31), {listed({Value(84.0), Value(116.0), Value(92.0)})})}; invoke(t111794, NM(289), SITE(74100), t111795, uint32_t(10)); }); });
(void)({ const Value t111796 = P16_54462; ({ const Value t111797[] = {Value((-0.7)), Value(3.1), Value(16.4), Value(0.9), wood4_54463}; invoke(t111796, NM(84), SITE(74101), t111797, uint32_t(5)); }); });
if ((less(get(get(K_54459, NM(198), SITE(74102)), NM(298), SITE(74103)), Value(0.1), 1) && less(get(K_54459, NM(363), SITE(74104)), Value(0.3), 0))) {
(void)({ const Value t111798 = P16_54462; ({ const Value t111799[] = {Value((-0.6)), Value(4.0), Value(16.2), Value(0.34), ({ Value t111802 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(208.0), Value(86.0), Value(116.0)})}); element(t111802, double(i32((num(({ const Value t111800 = T5_54461; ({ const Value t111801[] = {Value(4.0)}; invoke(t111800, NM(165), SITE(74105), t111801, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }), Value(false)}; invoke(t111798, NM(84), SITE(74106), t111799, uint32_t(6)); }); });
}
(void)({ const Value t111803 = P16_54462; ({ const Value t111804[] = {listed({listed({Value((-1.6)), Value(5.7)}), listed({Value(7.5), Value(9.9)}), listed({Value(16.6), Value(5.7)}), listed({Value(16.6), Value(6.2)}), listed({Value(7.5), Value(10.6)}), listed({Value((-1.6)), Value(6.2)})}), ({ const Value t111805 = P16_54462; ({ const Value t111806[] = {listed({Value(128.0), Value(82.0), Value(64.0)})}; invoke(t111805, NM(284), SITE(74107), t111806, uint32_t(1)); }); })}; invoke(t111803, NM(280), SITE(74108), t111804, uint32_t(2)); }); });
(void)({ const Value t111807 = P16_54462; ({ const Value t111808[] = {Value(6.9), Value(10.3), Value(1.2), Value(1.4), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t111807, NM(84), SITE(74109), t111808, uint32_t(5)); }); });
(void)({ const Value t111809 = P16_54462; ({ const Value t111810[] = {listed({listed({Value(6.6), Value(11.6)}), listed({Value(7.5), Value(12.6)}), listed({Value(8.4), Value(11.6)})}), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t111809, NM(280), SITE(74110), t111810, uint32_t(2)); }); });
(void)({ const Value t111811 = P16_54462; ({ const Value t111812[] = {Value((-7.0)), Value(0.0), Value(12.0), TX(109), Value(Jmod(num(get(i_54460, NM(144), SITE(74111))), 6.0))}; invoke(t111811, NM(296), SITE(74112), t111812, uint32_t(5)); }); });
if (less(({ const Value t111813 = T5_54461; ({ const Value t111814[] = {Value(5.0)}; invoke(t111813, NM(165), SITE(74113), t111814, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_54465 = 0.0;
for (; (e_54465 < 5.0); (e_54465 = (e_54465 + 1.0))) {
(void)({ const Value t111816 = P16_54462; ({ const Value t111817[] = {Value((43.0 + (e_54465 * 1.6))), Value(0.0), Value(1.4), Value(1.4), listed({Value(206.0), Value(212.0), Value(206.0)})}; invoke(t111816, NM(84), SITE(74114), t111817, uint32_t(5)); }); });
} }
}
return undefined;
}
// tablefort 17332
Value w8037(const Call& c) { Globals& G = *now_; (void)c;     Value K_54637 = c[0]; Value i_54638 = c[1]; Value T5_54639 = c[2]; 
Value g_54640 = ({ const Value t112321 = K_54637; ({ const Value t112322[] = {Value(0.34), get(T5_54639, NM(270), SITE(74403))}; invoke(t112321, NM(34), SITE(74404), t112322, uint32_t(2)); }); }); Value P16_54641 = f140(K_54637, T5_54639, made(SHAPE(850), {g_54640}));
(void)({ const Value t112323 = P16_54641; ({ const Value t112324[] = {listed({listed({Value((-250.0)), Value((-20.0))}), listed({Value((-190.0)), Value(60.0)}), listed({Value((-168.0)), Value(72.0)}), listed({Value((-160.0)), Value(168.0)}), listed({Value(150.0), Value(172.0)}), listed({Value(160.0), Value(76.0)}), listed({Value(190.0), Value(60.0)}), listed({Value(260.0), Value((-20.0))})}), ({ const Value t112325 = K_54637; ({ const Value t112326[] = {({ const Value t112327 = K_54637; ({ const Value t112328[] = {get(i_54638, NM(146), SITE(74405)), ({ const Value t112329 = K_54637; ({ const Value t112330[] = {({ const Value t112331 = get(K_54637, NM(198), SITE(74406)); ({ const Value t112332[] = {listed({Value(88.0), Value(101.0), Value(68.0)})}; invoke(t112331, NM(302), SITE(74407), t112332, uint32_t(1)); }); })}; invoke(t112329, NM(315), SITE(74408), t112330, uint32_t(1)); }); })}; invoke(t112327, NM(318), SITE(74409), t112328, uint32_t(2)); }); })}; invoke(t112325, NM(268), SITE(74410), t112326, uint32_t(1)); }); })}; invoke(t112323, NM(280), SITE(74411), t112324, uint32_t(2)); }); });
(void)({ const Value t112333 = P16_54641; ({ const Value t112334[] = {listed({listed({Value((-170.0)), Value(74.0)}), listed({Value((-161.0)), Value(168.0)}), listed({Value(151.0), Value(172.0)}), listed({Value(161.0), Value(78.0)}), listed({Value(120.0), Value(88.0)}), listed({Value(40.0), Value(80.0)}), listed({Value((-60.0)), Value(90.0)})}), listed({Value(176.0), Value(156.0), Value(128.0)})}; invoke(t112333, NM(280), SITE(74412), t112334, uint32_t(2)); }); });
Value l_54642 = Value(array());
{ double e_54643 = 0.0;
for (; (e_54643 < 17.0); (e_54643 = (e_54643 + 1.0))) {
{
double a2_54644 = ({ double t112338 = ((-158.0) + (e_54643 * 19.0)); (t112338 + (8.0 * num(({ const Value t112336 = T5_54639; ({ const Value t112337[] = {Value(1.0), Value(e_54643)}; invoke(t112336, NM(165), SITE(74413), t112337, uint32_t(2)); }); })))); });
(void)({ const Value t112339 = l_54642; ({ const Value t112340[] = {listed({listed({Value(a2_54644), Value(166.0)}), listed({Value((a2_54644 + 2.0)), Value((104.0 + (20.0 * num(({ const Value t112341 = T5_54639; ({ const Value t112342[] = {Value(2.0), Value(e_54643)}; invoke(t112341, NM(165), SITE(74414), t112342, uint32_t(2)); }); })))))})})}; invoke(t112339, NM(2), SITE(74415), t112340, uint32_t(1)); }); });
}
} }
(void)({ const Value t112343 = P16_54641; ({ const Value t112344[] = {l_54642, ({ const Value t112345 = K_54637; ({ const Value t112346[] = {G.BLACK2_480, Value(0.28)}; invoke(t112345, NM(268), SITE(74416), t112346, uint32_t(2)); }); }), Value(0.8)}; invoke(t112343, NM(281), SITE(74417), t112344, uint32_t(3)); }); });
(void)({ const Value t112347 = P16_54641; ({ const Value t112348[] = {Value((-159.0)), Value(166.0), Value(309.0), Value(12.0), listed({Value(190.0), Value(166.0), Value(132.0)})}; invoke(t112347, NM(84), SITE(74418), t112348, uint32_t(5)); }); });
for (Walk t112349(listed({listed({Value((-120.0)), Value(40.0), Value(18.0)}), listed({Value((-60.0)), Value(26.0), Value(15.0)}), listed({Value(20.0), Value(52.0), Value(20.0)}), listed({Value(96.0), Value(30.0), Value(16.0)})})); t112349.next();) { const Value t112350 = listOf(t112349.now()); Value a2_54645 = element(t112350, 0.0); Value w_54646 = element(t112350, 1.0); Value h4_54647 = element(t112350, 2.0);
{
(void)({ const Value t112351 = P16_54641; ({ const Value t112352[] = {a2_54645, Value(176.0), w_54646, h4_54647, listed({Value(214.0), Value(200.0), Value(170.0)})}; invoke(t112351, NM(84), SITE(74419), t112352, uint32_t(5)); }); });
(void)({ const Value t112353 = P16_54641; ({ const Value t112354[] = {listed({listed({Value((num(a2_54645) - 1.0)), add(Value(176.0), h4_54647)}), listed({add(a2_54645, Value(4.0)), add(Value(184.0), h4_54647)}), listed({Value((num(add(a2_54645, w_54646)) - 4.0)), add(Value(184.0), h4_54647)}), listed({add(add(a2_54645, w_54646), Value(1.0)), add(Value(176.0), h4_54647)})}), ({ const Value t112355 = P16_54641; ({ const Value t112356[] = {G.TILE_483}; invoke(t112355, NM(284), SITE(74420), t112356, uint32_t(1)); }); })}; invoke(t112353, NM(280), SITE(74421), t112354, uint32_t(2)); }); });
}
}
(void)({ const Value t112357 = P16_54641; ({ const Value t112358[] = {Value(0.0), Value(178.0), Value(8.0), Value(34.0), listed({Value(206.0), Value(188.0), Value(156.0)})}; invoke(t112357, NM(84), SITE(74422), t112358, uint32_t(5)); }); });
(void)({ const Value t112359 = P16_54641; ({ const Value t112360[] = {listed({listed({Value((-1.0)), Value(212.0)}), listed({Value(4.0), Value(224.0)}), listed({Value(9.0), Value(212.0)})}), ({ const Value t112361 = P16_54641; ({ const Value t112362[] = {G.SLATE_482}; invoke(t112361, NM(284), SITE(74423), t112362, uint32_t(1)); }); })}; invoke(t112359, NM(280), SITE(74424), t112360, uint32_t(2)); }); });
(void)({ const Value t112363 = P16_54641; ({ const Value t112364[] = {listed({listed({Value((-160.0)), Value(100.0)}), listed({Value((-160.0)), Value(190.0)}), listed({Value(150.0), Value(190.0)}), listed({Value(150.0), Value(100.0)})}), Value(0.3), Value(0.1)}; invoke(t112363, NM(287), SITE(74425), t112364, uint32_t(3)); }); });
return undefined;
}
// at 21691
Value w8342(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t115987 = get(self, NM(730), SITE(76566)); element(t115987, (num(lengthOf(get(self, NM(730), SITE(76567)), SITE(76568))) - 1.0)); });
}
// draw 22950
Value w8363(const Call& c) { Globals& G = *now_; (void)c;     Value x_56272 = c[0]; Value w_56273 = c[1]; Value h4_56274 = c[2]; Value r_56275 = c[3]; 
(void)({ const Value t116136 = TX(6811); set(x_56272, NM(27), t116136, SITE(76632)); t116136; });
(void)({ const Value t116137 = x_56272; ({ const Value t116138[] = {Value(0.0), Value(0.0), w_56273, h4_56274}; invoke(t116137, NM(46), SITE(76633), t116138, uint32_t(4)); }); });
(void)({ const Value t116139[] = {x_56272, w_56273, h4_56274, r_56275, listed({TX(6812), TX(6813), TX(6814), TX(6815)}), Value(26.0), Value(0.35)}; call(G.cloudy_933, undefined, t116139, uint32_t(7)); });
{ double i_56276 = 0.0;
for (; (i_56276 < 150.0); (i_56276 = (i_56276 + 1.0))) {
{
Value t_56277 = call(r_56275, undefined, nullptr, uint32_t(0)); double X_56278 = (num(w_56273) * num(t_56277)); double Y_56279 = ({ double t116143 = (num(h4_56274) * (0.62 - (0.3 * num(t_56277)))); (t116143 + ({ double t116142 = ({ double t116141 = (num(h4_56274) * 0.3); (t116141 * (num(call(r_56275, undefined, nullptr, uint32_t(0))) - 0.5)); }); (t116142 * num(call(r_56275, undefined, nullptr, uint32_t(0)))); })); }); double R5_56280 = (num(h4_56274) * (0.05 + (0.16 * num(call(r_56275, undefined, nullptr, uint32_t(0)))))); Value g_56281 = ({ const Value t116144 = x_56272; ({ const Value t116145[] = {Value(X_56278), Value(Y_56279), Value(0.0), Value(X_56278), Value(Y_56279), Value(R5_56280)}; invoke(t116144, NM(44), SITE(76634), t116145, uint32_t(6)); }); });
(void)({ const Value t116146 = g_56281; ({ const Value t116147[] = {Value(0.0), TX(6816)}; invoke(t116146, NM(45), SITE(76635), t116147, uint32_t(2)); }); });
(void)({ const Value t116148 = g_56281; ({ const Value t116149[] = {Value(1.0), TX(6817)}; invoke(t116148, NM(45), SITE(76636), t116149, uint32_t(2)); }); });
(void)({ const Value t116150 = g_56281; set(x_56272, NM(27), t116150, SITE(76637)); t116150; });
(void)({ const Value t116151 = x_56272; ({ const Value t116152[] = {Value((X_56278 - R5_56280)), Value((Y_56279 - R5_56280)), Value((2.0 * R5_56280)), Value((2.0 * R5_56280))}; invoke(t116151, NM(46), SITE(76638), t116152, uint32_t(4)); }); });
}
} }
{ double i_56282 = 0.0;
for (; (i_56282 < 520.0); (i_56282 = (i_56282 + 1.0))) {
{
(void)({ const double t116154 = (0.3 + (0.7 * num(call(r_56275, undefined, nullptr, uint32_t(0))))); set(x_56272, NM(30), Value(t116154), SITE(76639)); t116154; });
(void)({ const Value t116156 = ({ Value t116155 = listed({TX(400), TX(6818), TX(6819)}); element(t116155, Jmod(i_56282, 3.0)); }); set(x_56272, NM(27), t116156, SITE(76640)); t116156; });
double s2_56283 = ((Jpow(num(call(r_56275, undefined, nullptr, uint32_t(0))), 6.0) * 2.4) + 0.5);
(void)({ const Value t116157 = x_56272; invoke(t116157, NM(186), SITE(76641), nullptr, uint32_t(0)); });
(void)({ const Value t116158 = x_56272; ({ const Value t116159[] = {Value((num(call(r_56275, undefined, nullptr, uint32_t(0))) * num(w_56273))), Value((num(call(r_56275, undefined, nullptr, uint32_t(0))) * num(h4_56274))), Value(s2_56283), Value(0.0), Value(7.0)}; invoke(t116158, NM(202), SITE(76642), t116159, uint32_t(5)); }); });
(void)({ const Value t116160 = x_56272; invoke(t116160, NM(188), SITE(76643), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t116161 = 1.0; set(x_56272, NM(30), Value(t116161), SITE(76644)); t116161; });
return undefined;
}
// function 26271
Value w8423(const Call& c) { (void)c;   const Value c2_56534 = c.fn->held_()[0];  const Value t116655 = listOf(c[0]); Value x_56544 = element(t116655, 0.0); Value y_56545 = element(t116655, 1.0); Value i_56546 = c[1]; 
return (truthy(i_56546) ? ({ const Value t116656 = c2_56534; ({ const Value t116657[] = {x_56544, y_56545}; invoke(t116656, NM(192), SITE(76866), t116657, uint32_t(2)); }); }) : ({ const Value t116658 = c2_56534; ({ const Value t116659[] = {x_56544, y_56545}; invoke(t116658, NM(193), SITE(76867), t116659, uint32_t(2)); }); }));
}
// function 28115
Value w8488(const Call& c) { (void)c;     Value x_56700 = c[0]; 
return listed({x_56700, Value(1.3), x_56700, Value(3.66), Value(0.13), TX(5973)});
}
// function 29698
Value w8590(const Call& c) { (void)c;   const Value used_57083 = c.fn->held_()[0];  Value i_57086 = c[0]; 
return Value(!truthy(({ const Value t118081 = used_57083; ({ const Value t118082[] = {i_57086}; invoke(t118081, NM(58), SITE(78138), t118082, uint32_t(1)); }); })));
}
// function 30695
Value w8693(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value q2_57628 = c.fn->held_()[0]; const Value e_57625 = c.fn->held_()[1]; const Value m3_57632 = c.fn->held_()[2]; const Value W9_57620 = c.fn->held_()[3]; const Value h4_57629 = c.fn->held_()[4]; const Value L3_57630 = c.fn->held_()[5]; const Value o_57617 = c.fn->held_()[6];   
return ({ const Value t119335 = ({ const Value t119331 = ({ const Value t119325 = self; ({ const Value t119326[] = {q2_57628, get(e_57625, NM(1178), SITE(79405)), ({ const Value t119327[] = {Value(1.85)}; call(m3_57632, undefined, t119327, uint32_t(1)); }), W9_57620, f8692(Value(1.85), L3_57630, o_57617, m3_57632, e_57625, W9_57620)}; invoke(t119325, NM(386), SITE(79406), t119326, uint32_t(5)); }); }); truthy(t119331) ? t119331 : ({ const Value t119328 = self; ({ const Value t119329[] = {q2_57628, get(e_57625, NM(1178), SITE(79407)), ({ const Value t119330[] = {Value(1.6)}; call(m3_57632, undefined, t119330, uint32_t(1)); }), W9_57620, f8692(h4_57629, L3_57630, o_57617, m3_57632, e_57625, W9_57620)}; invoke(t119328, NM(60), SITE(79408), t119329, uint32_t(5)); }); }); }); truthy(t119335) ? t119335 : ({ const Value t119332 = self; ({ const Value t119333[] = {q2_57628, get(e_57625, NM(1178), SITE(79409)), ({ const Value t119334[] = {h4_57629}; call(m3_57632, undefined, t119334, uint32_t(1)); }), W9_57620, f8692(h4_57629, L3_57630, o_57617, m3_57632, e_57625, W9_57620)}; invoke(t119332, NM(60), SITE(79410), t119333, uint32_t(5)); }); }); });
}
// tell 31012
Value w8718(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57783 = c[0]; Value how_57784 = c[1]; Value why_57785 = c[2]; Value t119711 = c[3]; if (t119711.undef()) t119711 = Value(0.1); Value wait_57786 = t119711; Value t119712 = c[4]; if (t119712.undef()) t119712 = Value(false); Value beside6_57787 = t119712; 
Value H6_57788 = get(get(self, NM(566), SITE(79802)), NM(1373), SITE(79803));
(void)({ const double t119714 = Jmax(num(({ const Value t119713 = get(o_57783, NM(231), SITE(79804)); truthy(t119713) ? t119713 : Value(0.0); })), 0.9); set(o_57783, NM(231), Value(t119714), SITE(79805)); t119714; });
(void)({ const Value t119715 = get(H6_57788, NM(2027), SITE(79806)); ({ const Value t119716[] = {made(SHAPE(1390), {o_57783, add(wait_57786, Value((0.25 * num(({ const Value t119717 = get(self, NM(566), SITE(79807)); invoke(t119717, NM(1308), SITE(79808), nullptr, uint32_t(0)); }))))), Value(function(w8719, "do", 1, {beside6_57787, H6_57788, how_57784, why_57785, self}, 2))})}; invoke(t119715, NM(2), SITE(79809), t119716, uint32_t(1)); }); });
return undefined;
}
// offer 33324
Value w8960(const Call& c) { (void)c;     Value t_58751 = c[0]; 
return made(SHAPE(1482), {Value(0.5), Value(0.34), Value((-0.06)), listed({Value(0.42), Value((-0.2))}), listed({Value(0.4), Value((-0.4))}), listed({listed({Value(0.34), Value(0.0)}), listed({Value((-0.4)), Value(0.03)})}), Value(0.1)});
}
// f3 34276
double f8973(Value v_58789) { 
return num(({ const Value t122889 = v_58789; ({ const Value t122890[] = {Value(4.0)}; invoke(t122889, NM(201), SITE(83114), t122890, uint32_t(1)); }); }));
}
// store 38423
Value w9149(const Call& c) { Globals& G = *now_; (void)c;     Value K_59479 = c[0]; Value i_59480 = c[1]; Value B13_59481 = c[2]; Value T5_59482 = c[3]; 
Value P16_59483 = get(T5_59482, NM(797), SITE(84188)); Value wood4_59484 = (truthy(double(i32(num(get(i_59480, NM(144), SITE(84189)))) & i32(1.0))) ? listed({Value(156.0), Value(132.0), Value(98.0)}) : listed({Value(128.0), Value(142.0), Value(132.0)})); Value tin_59485 = (truthy(double(i32(num(get(i_59480, NM(144), SITE(84190)))) & i32(1.0))) ? listed({Value(156.0), Value(148.0), Value(134.0)}) : listed({Value(158.0), Value(116.0), Value(92.0)})); Value post2_59486 = ({ const Value t124398 = listed({TX(6964), TX(6965), TX(6966), TX(6967), TX(6968)}); ({ const Value t124399[] = {get(i_59480, NM(409), SITE(84191))}; invoke(t124398, NM(311), SITE(84192), t124399, uint32_t(1)); }); });
(void)({ const Value t124400 = B13_59481; ({ const Value t124401[] = {Value((-8.8)), Value(0.0), Value(15.6), Value(3.2), ({ const Value t124402[] = {wood4_59484}; call(P16_59483, undefined, t124402, uint32_t(1)); })}; invoke(t124400, NM(250), SITE(84193), t124401, uint32_t(5)); }); });
if (less(get(B13_59481, NM(270), SITE(84194)), Value(6.0), 1)) {
(void)({ const Value t124403 = B13_59481; ({ const Value t124404[] = {({ const Value t124405[] = {Value((-8.8)), Value(6.8), listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.5)})}; call(G.rows_1427, undefined, t124405, uint32_t(3)); }), Value(0.5), Value(0.25)}; invoke(t124403, NM(281), SITE(84195), t124404, uint32_t(3)); }); });
}
(void)({ const Value t124406 = B13_59481; ({ const Value t124407[] = {listed({listed({Value((-9.4)), Value(3.1)}), listed({Value((-8.5)), Value(4.7)}), listed({Value(6.5), Value(4.7)}), listed({Value(7.4), Value(3.1)})}), ({ const Value t124408[] = {K_59479, T5_59482, tin_59485}; call(G.top_1429, undefined, t124408, uint32_t(3)); })}; invoke(t124406, NM(312), SITE(84196), t124407, uint32_t(2)); }); });
(void)({ const Value t124409 = B13_59481; ({ const Value t124410[] = {listed({listed({Value((-7.0)), Value(3.4)}), listed({Value((-6.6)), Value(4.5)}), listed({Value((-4.7)), Value(4.5)}), listed({Value((-4.9)), Value(3.4)})}), ({ const Value t124411[] = {(truthy(double(i32(num(get(i_59480, NM(144), SITE(84197)))) & i32(1.0))) ? listed({Value(148.0), Value(98.0), Value(70.0)}) : listed({Value(150.0), Value(146.0), Value(138.0)}))}; call(P16_59483, undefined, t124411, uint32_t(1)); }), Value(false)}; invoke(t124409, NM(312), SITE(84198), t124410, uint32_t(3)); }); });
(void)({ const Value t124412 = B13_59481; ({ const Value t124413[] = {listed({listed({Value(4.0), Value(3.2)}), listed({Value(4.1), Value(4.2)}), listed({Value(6.0), Value(4.2)}), listed({Value(6.4), Value(3.2)})}), ({ const Value t124414[] = {listed({Value(132.0), Value(128.0), Value(122.0)})}; call(P16_59483, undefined, t124414, uint32_t(1)); }), Value(false)}; invoke(t124412, NM(312), SITE(84199), t124413, uint32_t(3)); }); });
(void)({ const Value t124415 = T5_59482; ({ const Value t124416[] = {B13_59481}; invoke(t124415, NM(451), SITE(84200), t124416, uint32_t(1)); }); });
(void)({ const Value t124417 = B13_59481; ({ const Value t124418[] = {listed({listed({Value((-9.2)), Value(2.45)}), listed({Value((-8.8)), Value(3.1)}), listed({Value(6.8), Value(3.1)}), listed({Value(7.2), Value(2.45)})}), ({ const Value t124419[] = {listed({Value(148.0), Value(110.0), Value(84.0)})}; call(P16_59483, undefined, t124419, uint32_t(1)); })}; invoke(t124417, NM(312), SITE(84201), t124418, uint32_t(2)); }); });
if (less(get(B13_59481, NM(270), SITE(84202)), Value(6.0), 1)) {
(void)({ const Value t124420 = B13_59481; ({ const Value t124421[] = {({ const Value t124422[] = {Value(2.5), Value(3.08), Value((-8.4)), Value(6.6), Value(0.75)}; call(G.cols_1428, undefined, t124422, uint32_t(5)); }), Value(0.5), Value(0.3)}; invoke(t124420, NM(281), SITE(84203), t124421, uint32_t(3)); }); });
}
(void)({ const Value t124423 = B13_59481; ({ const Value t124424[] = {listed({listed({Value((-5.9)), Value(3.0)}), listed({Value((-5.9)), Value(5.2)}), listed({Value((-4.4)), Value(5.2)}), listed({Value((-4.4)), Value(5.75)}), listed({Value(2.4), Value(5.75)}), listed({Value(2.4), Value(5.2)}), listed({Value(3.9), Value(5.2)}), listed({Value(3.9), Value(3.0)})}), ({ const Value t124425[] = {listed({Value(206.0), Value(190.0), Value(154.0)})}; call(P16_59483, undefined, t124425, uint32_t(1)); })}; invoke(t124423, NM(312), SITE(84204), t124424, uint32_t(2)); }); });
(void)({ const Value t124426[] = {K_59479, B13_59481, T5_59482, (truthy(post2_59486) ? TX(6969) : TX(6970)), Value((-1.0)), Value(4.05), Value((truthy(post2_59486) ? 1.05 : 0.98)), listed({Value(126.0), Value(47.0), Value(44.0)})}; call(G.say2_1426, undefined, t124426, uint32_t(8)); });
(void)({ const Value t124427 = B13_59481; ({ const Value t124428[] = {listed({listed({listed({Value((-5.4)), Value(3.75)}), listed({Value(3.4), Value(3.75)})}), listed({listed({Value((-4.0)), Value(5.35)}), listed({Value(2.0), Value(5.35)})})}), Value(1.4), Value(0.9), listed({Value(84.0), Value(130.0), Value(128.0)})}; invoke(t124427, NM(281), SITE(84205), t124428, uint32_t(4)); }); });
for (Walk t124429(listed({listed({Value((-8.7)), Value(0.1)}), listed({Value((-5.6)), Value((-0.08))}), listed({Value((-2.5)), Value(0.05)}), listed({Value(0.2), Value(0.08)}), listed({Value(3.4), Value((-0.1))}), listed({Value(6.6), Value(0.05)})})); t124429.next();) { const Value t124430 = listOf(t124429.now()); Value x_59487 = element(t124430, 0.0); Value u_59488 = element(t124430, 1.0);
(void)({ const Value t124431 = B13_59481; ({ const Value t124432[] = {listed({listed({listed({x_59487, Value(0.0)}), listed({add(x_59487, u_59488), Value(2.5)})})}), Value(Jmax(1.5, (0.15 * num(get(B13_59481, NM(270), SITE(84206)))))), Value(1.0), listed({Value(126.0), Value(98.0), Value(74.0)})}; invoke(t124431, NM(281), SITE(84207), t124432, uint32_t(4)); }); });
}
(void)({ const Value t124433 = B13_59481; ({ const Value t124434[] = {Value((-9.0)), Value(0.0), Value(16.0), Value(0.18), ({ const Value t124435[] = {listed({Value(138.0), Value(112.0), Value(86.0)})}; call(P16_59483, undefined, t124435, uint32_t(1)); })}; invoke(t124433, NM(250), SITE(84208), t124434, uint32_t(5)); }); });
for (Walk t124436(listed({listed({Value((-7.7)), Value(0.55)})})); t124436.next();) { const Value t124437 = listOf(t124436.now()); Value x_59489 = element(t124437, 0.0); Value r_59490 = element(t124437, 1.0);
{
(void)({ const Value t124438 = B13_59481; ({ const Value t124439[] = {x_59489, r_59490, r_59490, ({ const Value t124440[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; call(P16_59483, undefined, t124440, uint32_t(1)); })}; invoke(t124438, NM(267), SITE(84209), t124439, uint32_t(4)); }); });
(void)({ const Value t124441 = B13_59481; ({ const Value t124442[] = {x_59489, r_59490, Value((num(r_59490) - 0.11)), ({ const Value t124443[] = {wood4_59484}; call(P16_59483, undefined, t124443, uint32_t(1)); })}; invoke(t124441, NM(267), SITE(84210), t124442, uint32_t(4)); }); });
(void)({ const Value t124444 = B13_59481; ({ const Value t124445[] = {({ const Value t124446 = listed({Value(0.0), Value(0.8), Value(1.6), Value(2.4)}); ({ const Value t124447[] = {Value(function(w9150, "", 1, {x_59489, r_59490}, 2))}; invoke(t124446, NM(16), SITE(84211), t124447, uint32_t(1)); }); }), Value(1.1), Value(1.0), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t124444, NM(281), SITE(84212), t124445, uint32_t(4)); }); });
}
}
(void)({ const Value t124448 = B13_59481; ({ const Value t124449[] = {listed({listed({Value((-1.35)), Value(2.62)}), listed({Value((-1.45)), Value(2.95)}), listed({Value((-1.0)), Value(2.95)}), listed({Value((-1.1)), Value(2.62)})}), ({ const Value t124450[] = {G.CREAM4_1422}; call(P16_59483, undefined, t124450, uint32_t(1)); }), Value(false)}; invoke(t124448, NM(312), SITE(84213), t124449, uint32_t(3)); }); });
(void)({ const Value t124451 = B13_59481; ({ const Value t124452[] = {listed({listed({listed({Value((-1.4)), Value(2.9)}), listed({Value((-1.95)), Value(3.05)}), listed({Value((-2.05)), Value(3.3)})}), listed({listed({Value((-1.05)), Value(2.9)}), listed({Value((-0.5)), Value(3.05)}), listed({Value((-0.4)), Value(3.3)})})}), Value(1.8), Value(1.0), listed({Value(232.0), Value(222.0), Value(196.0)})}; invoke(t124451, NM(281), SITE(84214), t124452, uint32_t(4)); }); });
(void)({ const Value t124453 = B13_59481; ({ const Value t124454[] = {Value(5.6), Value(0.18), Value(1.2), Value(1.45), ({ const Value t124455[] = {listed({Value(222.0), Value(226.0), Value(226.0)})}; call(P16_59483, undefined, t124455, uint32_t(1)); })}; invoke(t124453, NM(250), SITE(84215), t124454, uint32_t(5)); }); });
(void)({ const Value t124456 = B13_59481; ({ const Value t124457[] = {TX(6971), Value(6.2), Value(0.75), Value(0.5), ({ const Value t124458 = K_59479; ({ const Value t124459[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t124458, NM(268), SITE(84216), t124459, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t124456, NM(39), SITE(84217), t124457, uint32_t(7)); }); });
if (!truthy(get(T5_59482, NM(430), SITE(84218)))) {
{
Value W9_59492 = ({ const Value t124460[] = {listed({Value(138.0), Value(108.0), Value(80.0)})}; call(P16_59483, undefined, t124460, uint32_t(1)); });
(void)({ const Value t124461 = B13_59481; ({ const Value t124462[] = {listed({listed({listed({Value(10.1), Value(0.0)}), listed({Value(10.6), Value(5.0)})}), listed({listed({Value(13.1), Value(0.0)}), listed({Value(12.6), Value(5.0)})}), listed({listed({Value(11.4), Value(0.0)}), listed({Value(11.5), Value(5.0)})}), listed({listed({Value(10.2), Value(0.8)}), listed({Value(12.8), Value(3.4)})}), listed({listed({Value(13.0), Value(0.8)}), listed({Value(10.5), Value(3.4)})}), listed({listed({Value(10.4), Value(3.4)}), listed({Value(12.8), Value(3.4)})})}), Value(Jmax(1.4, (0.14 * num(get(B13_59481, NM(270), SITE(84219)))))), Value(1.0), listed({Value(118.0), Value(92.0), Value(68.0)})}; invoke(t124461, NM(281), SITE(84220), t124462, uint32_t(4)); }); });
(void)({ const Value t124463 = B13_59481; ({ const Value t124464[] = {Value(10.0), Value(5.0), Value(3.2), Value(2.7), W9_59492}; invoke(t124463, NM(250), SITE(84221), t124464, uint32_t(5)); }); });
(void)({ const Value t124465 = B13_59481; ({ const Value t124466[] = {listed({listed({listed({Value(10.0), Value(5.7)}), listed({Value(13.2), Value(5.7)})}), listed({listed({Value(10.0), Value(6.9)}), listed({Value(13.2), Value(6.9)})})}), Value(1.2), Value(0.8), listed({Value(80.0), Value(74.0), Value(70.0)})}; invoke(t124465, NM(281), SITE(84222), t124466, uint32_t(4)); }); });
(void)({ const Value t124467 = B13_59481; ({ const Value t124468[] = {listed({listed({Value(9.7), Value(7.6)}), listed({Value(11.6), Value(9.0)}), listed({Value(13.5), Value(7.6)})}), ({ const Value t124469[] = {listed({Value(134.0), Value(124.0), Value(112.0)})}; call(P16_59483, undefined, t124469, uint32_t(1)); })}; invoke(t124467, NM(312), SITE(84223), t124468, uint32_t(2)); }); });
Value q2_59493 = ({ const Value t124470[] = {listed({Value(116.0), Value(136.0), Value(132.0)})}; call(P16_59483, undefined, t124470, uint32_t(1)); });
(void)({ const Value t124471 = B13_59481; ({ const Value t124472[] = {listed({listed({Value((-15.6)), Value(0.45)}), listed({Value((-15.6)), Value(1.05)}), listed({Value((-13.4)), Value(1.05)}), listed({Value((-13.2)), Value(1.75)}), listed({Value((-11.9)), Value(1.75)}), listed({Value((-11.6)), Value(1.1)}), listed({Value((-10.3)), Value(1.0)}), listed({Value((-10.2)), Value(0.45)})}), q2_59493}; invoke(t124471, NM(312), SITE(84224), t124472, uint32_t(2)); }); });
(void)({ const Value t124473 = B13_59481; ({ const Value t124474[] = {listed({listed({Value((-13.0)), Value(1.1)}), listed({Value((-12.9)), Value(1.6)}), listed({Value((-12.1)), Value(1.6)}), listed({Value((-11.9)), Value(1.1)})}), ({ const Value t124475[] = {listed({Value(64.0), Value(66.0), Value(66.0)})}; call(P16_59483, undefined, t124475, uint32_t(1)); })}; invoke(t124473, NM(312), SITE(84225), t124474, uint32_t(2)); }); });
for (Walk t124476(listed({Value((-14.6)), Value((-11.1))})); t124476.next();) { Value x_59494 = t124476.now();
(void)({ const Value t124477 = B13_59481; ({ const Value t124478[] = {x_59494, Value(0.34), Value(0.34), ({ const Value t124479[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; call(P16_59483, undefined, t124479, uint32_t(1)); })}; invoke(t124477, NM(267), SITE(84226), t124478, uint32_t(4)); }); });
}
(void)({ const Value t124480 = B13_59481; ({ const Value t124481[] = {Value((-15.2)), Value(0.7), Value(1.2), Value(0.2), ({ const Value t124482[] = {listed({Value(150.0), Value(92.0), Value(64.0)})}; call(P16_59483, undefined, t124482, uint32_t(1)); }), Value(false)}; invoke(t124480, NM(250), SITE(84227), t124481, uint32_t(6)); }); });
if (equal(get(i_59480, NM(409), SITE(84228)), TX(6972))) {
(void)({ const Value t124483 = B13_59481; ({ const Value t124484[] = {listed({listed({listed({Value((-10.9)), Value(0.9)}), listed({Value((-10.9)), Value(2.5)})}), listed({listed({Value((-10.9)), Value(1.6)}), listed({Value((-11.35)), Value(1.8)}), listed({Value((-11.35)), Value(2.3)})}), listed({listed({Value((-10.9)), Value(1.4)}), listed({Value((-10.45)), Value(1.6)}), listed({Value((-10.45)), Value(2.0)})})}), Value(Jmax(2.2, (0.26 * num(get(B13_59481, NM(270), SITE(84229)))))), Value(1.0), listed({Value(96.0), Value(118.0), Value(80.0)})}; invoke(t124483, NM(281), SITE(84230), t124484, uint32_t(4)); }); });
} else {
{
(void)({ const Value t124485 = B13_59481; ({ const Value t124486[] = {listed({listed({listed({Value((-10.9)), Value(0.9)}), listed({Value((-10.9)), Value(1.9)}), listed({Value((-11.4)), Value(2.5)})}), listed({listed({Value((-10.9)), Value(1.7)}), listed({Value((-10.4)), Value(2.35)})})}), Value(Jmax(1.6, (0.2 * num(get(B13_59481, NM(270), SITE(84231)))))), Value(1.0), listed({Value(122.0), Value(100.0), Value(76.0)})}; invoke(t124485, NM(281), SITE(84232), t124486, uint32_t(4)); }); });
for (Walk t124487(listed({listed({Value((-11.45)), Value(2.6)}), listed({Value((-10.35)), Value(2.45)}), listed({Value((-10.85)), Value(2.15)})})); t124487.next();) { const Value t124488 = listOf(t124487.now()); Value x_59495 = element(t124488, 0.0); Value y_59496 = element(t124488, 1.0);
{ double e_59497 = 0.0;
for (; (e_59497 < 7.0); (e_59497 = (e_59497 + 1.0))) {
{
double a2_59498 = ((-1.6) + (e_59497 * 0.53));
(void)({ const Value t124490 = B13_59481; ({ const Value t124491[] = {listed({listed({Value((num(x_59495) - 0.06)), y_59496}), listed({add(x_59495, Value((0.42 * std::sin(a2_59498)))), add(y_59496, Value((0.42 * std::cos(a2_59498))))}), listed({add(x_59495, Value(0.06)), y_59496})}), ({ const Value t124492[] = {(truthy(double(i32(e_59497) & i32(1.0))) ? listed({Value(112.0), Value(128.0), Value(84.0)}) : listed({Value(92.0), Value(112.0), Value(74.0)}))}; call(P16_59483, undefined, t124492, uint32_t(1)); }), Value(false)}; invoke(t124490, NM(312), SITE(84233), t124491, uint32_t(3)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// function 38642
Value w9165(const Call& c) { (void)c;     Value v_59612 = c[0]; 
return Value((num(v_59612) * 0.8));
}
// beastBy 40050
Value w9264(const Call& c) { (void)c;     Value kind3_60054 = c[0]; Value t126308 = c[1]; if (t126308.undef()) t126308 = Value(object()); Value o_60055 = t126308; 
return Value(function(w9265, "", 1, {o_60055, kind3_60054}, 0));
}
// function 45118
static Sleeper g9410(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60462 = c[0]; 
Value l_60463 = Value(array());
{ double i_60465 = 0.0;
for (; (i_60465 < 4.0); (i_60465 = (i_60465 + 1.0))) {
{
Value a2_60466 = ({ const Value t128896 = S37_60462; ({ const Value t128897[] = {({ const Value t128898 = S37_60462; ({ const Value t128899[] = {TX(1013), TX(1236), TX(1293), TX(1012), TX(40), TX(1059)}; invoke(t128898, NM(1066), SITE(87426), t128899, uint32_t(6)); }); }), TX(13)}; invoke(t128896, NM(1067), SITE(87427), t128897, uint32_t(2)); }); });
(void)({ const Value t128900 = a2_60466; const Value t128902 = get(t128900, NM(7), SITE(87428)); const double t128903 = (num(t128902) - (i_60465 * 0.8)); set(t128900, NM(7), Value(t128903), SITE(87429)); t128903; });
(void)({ const Value t128904 = l_60463; ({ const Value t128905[] = {a2_60466}; invoke(t128904, NM(2), SITE(87430), t128905, uint32_t(1)); }); });
}
} }
Value f3_60464 = ({ const Value t128906 = S37_60462; ({ const Value t128907[] = {({ const Value t128908 = S37_60462; ({ const Value t128909[] = {TX(1013), TX(1059)}; invoke(t128908, NM(1066), SITE(87431), t128909, uint32_t(2)); }); }), TX(13)}; invoke(t128906, NM(1067), SITE(87432), t128907, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t128910 = S37_60462; ({ Arr* t128911 = array(2); t128911->push(({ const Value t128912 = f3_60464; ({ const Value t128913[] = {add(get(S37_60462, NM(7), SITE(87433)), Value(2.4)), get(S37_60462, NM(146), SITE(87434))}; invoke(t128912, NM(1065), SITE(87435), t128913, uint32_t(2)); }); })); spread(t128911, ({ const Value t128914 = l_60463; ({ const Value t128915[] = {Value(function(w9411, "", 2, {S37_60462}, 2))}; invoke(t128914, NM(16), SITE(87436), t128915, uint32_t(1)); }); })); const Value t128911r = invoke(t128910, NM(305), SITE(87437), t128911->a, uint32_t(t128911->n)); keep(t128911); t128911r; }); })});
(void)({ const double t128916 = (-1.0); set(f3_60464, NM(152), Value(t128916), SITE(87438)); t128916; });
(void)({ const Value t128917 = l_60463; ({ const Value t128918[] = {Value(function(w9412, "", 1, {}, 2))}; invoke(t128917, NM(21), SITE(87439), t128918, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t128919 = S37_60462; ({ Arr* t128920 = array(2); t128920->push(({ const Value t128921 = f3_60464; ({ const Value t128922[] = {TX(963), Value(5.0), made(SHAPE(140), {TX(967)})}; invoke(t128921, NM(1069), SITE(87440), t128922, uint32_t(3)); }); })); spread(t128920, ({ const Value t128923 = l_60463; ({ const Value t128924[] = {Value(function(w9413, "", 1, {S37_60462}, 2))}; invoke(t128923, NM(16), SITE(87441), t128924, uint32_t(1)); }); })); const Value t128920r = invoke(t128919, NM(305), SITE(87442), t128920->a, uint32_t(t128920->n)); keep(t128920); t128920r; }); })});
(void)({ const Value t128925 = S37_60462; ({ const Value t128926[] = {TX(1559), Value((-24.0)), f3_60464}; invoke(t128925, NM(1051), SITE(87443), t128926, uint32_t(3)); }); });
if (truthy(({ const Value t128927 = S37_60462; ({ const Value t128928[] = {Value(0.4)}; invoke(t128927, NM(259), SITE(87444), t128928, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t128929 = element(l_60463, 0.0); ({ const Value t128930[] = {TX(1365), Value(2.0)}; invoke(t128929, NM(1069), SITE(87445), t128930, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128931 = f3_60464; ({ const Value t128932[] = {TX(1131), Value(2.0)}; invoke(t128931, NM(1069), SITE(87446), t128932, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128933 = f3_60464; ({ const Value t128934[] = {TX(963), Value(3.0), made(SHAPE(140), {TX(967)})}; invoke(t128933, NM(1069), SITE(87447), t128934, uint32_t(3)); }); })});
(void)({ const Value t128935 = S37_60462; ({ const Value t128936[] = {TX(1559), Value((-24.0)), f3_60464}; invoke(t128935, NM(1051), SITE(87448), t128936, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t128937 = f3_60464; ({ const Value t128938[] = {TX(1155), Value(1.6)}; invoke(t128937, NM(1069), SITE(87449), t128938, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128939 = S37_60462; ({ Arr* t128940 = array(2); t128940->push(({ const Value t128941 = f3_60464; ({ const Value t128942[] = {Value(1.0)}; invoke(t128941, NM(585), SITE(87450), t128942, uint32_t(1)); }); })); spread(t128940, ({ const Value t128943 = l_60463; ({ const Value t128944[] = {Value(function(w9414, "", 1, {}, 2))}; invoke(t128943, NM(16), SITE(87451), t128944, uint32_t(1)); }); })); const Value t128940r = invoke(t128939, NM(305), SITE(87452), t128940->a, uint32_t(t128940->n)); keep(t128940); t128940r; }); })});
co_return undefined;
}
Value w9410(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9410(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// leave 46289
Value w9468(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_60682 = c[0]; Value x_60683 = c[1]; Value z_60684 = c[2]; Value t129678 = c[3]; if (t129678.undef()) t129678 = Value(60.0); Value secs2_60685 = t129678; Value t129679 = c[4]; if (t129679.undef()) t129679 = Value(object()); Value o_60686 = t129679; 
Value a2_60687 = ({ const Value t129680[] = {self, ({ Obj* t129681 = object(3); t129681->put(NM(1081), kind3_60682); t129681->put(NM(1080), add(get(get(self, NM(1018), SITE(88056)), NM(160), SITE(88057)), secs2_60685)); copyInto(t129681, o_60686); Value{t129681}; }), x_60683, z_60684}; construct(G.Actor_1564, t129680, uint32_t(4)); });
(void)({ const Value t129682 = get(get(self, NM(1018), SITE(88058)), NM(12), SITE(88059)); ({ const Value t129683[] = {a2_60687}; invoke(t129682, NM(2), SITE(88060), t129683, uint32_t(1)); }); });
if (less(lengthOf(get(get(self, NM(1018), SITE(88061)), NM(12), SITE(88062)), SITE(88063)), Value(14.0), 1)) {
(void)({ const Value t129684 = get(get(self, NM(1018), SITE(88064)), NM(12), SITE(88065)); invoke(t129684, NM(277), SITE(88066), nullptr, uint32_t(0)); });
}
if ((equal(kind3_60682, TX(29)) && !equal(({ Value t129686; t129686 = ({ const Value t129687 = get(get(self, NM(1018), SITE(88067)), NM(1074), SITE(88068)); if (t129687.none()) goto L129685; get(t129687, NM(79), SITE(88069)); }); L129685: t129686; }), TX(82)))) {
(void)({ const Value t129688 = self; ({ const Value t129689[] = {TX(7038), Value((-30.0)), a2_60687, ({ const Value t129690 = self; ({ const Value t129691[] = {Value(4.0), Value(9.0)}; invoke(t129690, NM(153), SITE(88070), t129691, uint32_t(2)); }); })}; invoke(t129688, NM(1051), SITE(88071), t129689, uint32_t(4)); }); });
}
return a2_60687;
}
// leave 46366
Value w9488(const Call& c) { (void)c; Value self = c.self;  const Value g_60706 = c.fn->held_()[0]; const Value L3_60707 = c.fn->held_()[1];   
(void)({ const bool t129768 = false; set(g_60706, NM(535), Value(t129768), SITE(88133)); t129768; });
(void)({ const Value t129769 = get(g_60706, NM(160), SITE(88134)); set(g_60706, NM(76), t129769, SITE(88135)); t129769; });
(void)({ const Value t129770 = L3_60707; ({ const Value t129771[] = {TX(4807), Value((-16.0)), self, Value(0.8)}; invoke(t129770, NM(1051), SITE(88136), t129771, uint32_t(4)); }); });
return undefined;
}
// function 46736
Value w9545(const Call& c) { (void)c;     Value a2_60889 = c[0]; Value b_60890 = c[1]; 
return Value(({ Value t130424 = element(get(b_60890, NM(209), SITE(88794)), 1.0); (num(t130424) - num(element(get(a2_60889, NM(209), SITE(88795)), 1.0))); }));
}
// flowers 47238
Value w9644(const Call& c) { Globals& G = *now_; (void)c;     Value K_61428 = c[0]; Value a2_61429 = c[1]; Value x_61430 = c[2]; Value y_61431 = c[3]; Value m3_61432 = c[4]; Value t_61433 = c[5]; 
Value P16_61434 = ({ const Value t131230[] = {K_61428, a2_61429, x_61430, y_61431, m3_61432}; call(G.pen2_1573, undefined, t131230, uint32_t(5)); });
{ double i_61435 = 0.0;
for (; (i_61435 < 6.0); (i_61435 = (i_61435 + 1.0))) {
{
(void)({ const Value t131232 = P16_61434; ({ const Value t131233[] = {listed({listed({Value(((i_61435 * 0.1) - 0.25)), Value(0.0)}), listed({Value(((i_61435 * 0.1) - 0.25)), Value(0.22)})}), ({ const Value t131234[] = {TX(735)}; call(t_61433, undefined, t131234, uint32_t(1)); }), Value(0.015)}; invoke(t131232, NM(49), SITE(89323), t131233, uint32_t(3)); }); });
(void)({ const Value t131235 = P16_61434; ({ const Value t131236[] = {Value(((i_61435 * 0.1) - 0.25)), Value(0.25), Value(0.05), ({ const Value t131237[] = {({ Value t131238 = listed({TX(736), TX(737), TX(7079)}); element(t131238, Jmod(i_61435, 3.0)); })}; call(t_61433, undefined, t131237, uint32_t(1)); }), Value(false)}; invoke(t131235, NM(267), SITE(89324), t131236, uint32_t(5)); }); });
}
} }
return undefined;
}
// propeller 47671
Value w9682(const Call& c) { Globals& G = *now_; (void)c;     Value c2_61692 = c[0]; Value x_61693 = c[1]; Value y_61694 = c[2]; Value m3_61695 = c[3]; Value d_61696 = c[4]; Value o_61697 = c[5]; 
double k_61698 = Jmax(num(m3_61695), 0.8);
(void)({ const Value t131875 = c2_61692; invoke(t131875, NM(35), SITE(89805), nullptr, uint32_t(0)); });
(void)({ const Value t131876 = c2_61692; ({ const Value t131877[] = {x_61693, y_61694}; invoke(t131876, NM(207), SITE(89806), t131877, uint32_t(2)); }); });
(void)({ const Value t131878 = c2_61692; ({ const Value t131879[] = {Value((num(d_61696) * k_61698)), Value(k_61698)}; invoke(t131878, NM(182), SITE(89807), t131879, uint32_t(2)); }); });
(void)({ const Value t131880 = get(o_61697, NM(274), SITE(89808)); set(c2_61692, NM(185), t131880, SITE(89809)); t131880; });
(void)({ const double t131881 = (0.7 / k_61698); set(c2_61692, NM(189), Value(t131881), SITE(89810)); t131881; });
(void)({ const Value t131882 = get(o_61697, NM(274), SITE(89811)); set(c2_61692, NM(27), t131882, SITE(89812)); t131882; });
(void)({ const Value t131883 = c2_61692; invoke(t131883, NM(186), SITE(89813), nullptr, uint32_t(0)); });
for (Walk t131884(listed({Value(2.5), Value(0.4)})); t131884.next();) { Value e_61699 = t131884.now();
{
(void)({ const Value t131885 = c2_61692; ({ const Value t131886[] = {add(e_61699, Value(0.28)), Value(1.25)}; invoke(t131885, NM(193), SITE(89814), t131886, uint32_t(2)); }); });
(void)({ const Value t131887 = c2_61692; ({ const Value t131888[] = {e_61699, Value(1.25), Value(0.28), Value(0.0), Value(G.TAU21_1579)}; invoke(t131887, NM(202), SITE(89815), t131888, uint32_t(5)); }); });
}
}
(void)({ const Value t131889 = c2_61692; invoke(t131889, NM(188), SITE(89816), nullptr, uint32_t(0)); });
(void)({ const Value t131890 = c2_61692; invoke(t131890, NM(186), SITE(89817), nullptr, uint32_t(0)); });
(void)({ const Value t131891 = c2_61692; ({ const Value t131892[] = {Value(2.5), Value(0.5)}; invoke(t131891, NM(193), SITE(89818), t131892, uint32_t(2)); }); });
(void)({ const Value t131893 = c2_61692; ({ const Value t131894[] = {Value(2.5), Value(1.2)}; invoke(t131893, NM(192), SITE(89819), t131894, uint32_t(2)); }); });
(void)({ const Value t131895 = c2_61692; ({ const Value t131896[] = {Value(0.8), Value(0.5)}; invoke(t131895, NM(193), SITE(89820), t131896, uint32_t(2)); }); });
(void)({ const Value t131897 = c2_61692; ({ const Value t131898[] = {Value(0.4), Value(1.2)}; invoke(t131897, NM(192), SITE(89821), t131898, uint32_t(2)); }); });
(void)({ const Value t131899 = c2_61692; invoke(t131899, NM(190), SITE(89822), nullptr, uint32_t(0)); });
(void)({ const Value t131902 = ({ const Value t131900 = o_61697; ({ const Value t131901[] = {listed({Value(216.0), Value(218.0), Value(216.0)})}; invoke(t131900, NM(200), SITE(89823), t131901, uint32_t(1)); }); }); set(c2_61692, NM(27), t131902, SITE(89824)); t131902; });
(void)({ const Value t131903 = c2_61692; invoke(t131903, NM(186), SITE(89825), nullptr, uint32_t(0)); });
(void)({ const Value t131904 = c2_61692; ({ const Value t131905[] = {Value(3.3), Value(0.3)}; invoke(t131904, NM(193), SITE(89826), t131905, uint32_t(2)); }); });
(void)({ const Value t131906 = c2_61692; ({ const Value t131907[] = {Value(3.4), Value((-0.35))}; invoke(t131906, NM(192), SITE(89827), t131907, uint32_t(2)); }); });
(void)({ const Value t131908 = c2_61692; ({ const Value t131909[] = {Value(2.6), Value((-0.6)), Value(1.9), Value((-0.55))}; invoke(t131908, NM(248), SITE(89828), t131909, uint32_t(4)); }); });
(void)({ const Value t131910 = c2_61692; ({ const Value t131911[] = {Value(1.3), Value((-1.2))}; invoke(t131910, NM(192), SITE(89829), t131911, uint32_t(2)); }); });
(void)({ const Value t131912 = c2_61692; ({ const Value t131913[] = {Value((-0.6)), Value((-1.2))}; invoke(t131912, NM(192), SITE(89830), t131913, uint32_t(2)); }); });
(void)({ const Value t131914 = c2_61692; ({ const Value t131915[] = {Value((-3.4)), Value((-0.45))}; invoke(t131914, NM(192), SITE(89831), t131915, uint32_t(2)); }); });
(void)({ const Value t131916 = c2_61692; ({ const Value t131917[] = {Value((-4.3)), Value((-1.75))}; invoke(t131916, NM(192), SITE(89832), t131917, uint32_t(2)); }); });
(void)({ const Value t131918 = c2_61692; ({ const Value t131919[] = {Value((-4.75)), Value((-1.75))}; invoke(t131918, NM(192), SITE(89833), t131919, uint32_t(2)); }); });
(void)({ const Value t131920 = c2_61692; ({ const Value t131921[] = {Value((-4.4)), Value((-0.05))}; invoke(t131920, NM(192), SITE(89834), t131921, uint32_t(2)); }); });
(void)({ const Value t131922 = c2_61692; ({ const Value t131923[] = {Value((-1.0)), Value(0.6)}; invoke(t131922, NM(192), SITE(89835), t131923, uint32_t(2)); }); });
(void)({ const Value t131924 = c2_61692; ({ const Value t131925[] = {Value(2.4), Value(0.6)}; invoke(t131924, NM(192), SITE(89836), t131925, uint32_t(2)); }); });
(void)({ const Value t131926 = c2_61692; invoke(t131926, NM(191), SITE(89837), nullptr, uint32_t(0)); });
(void)({ const Value t131927 = c2_61692; invoke(t131927, NM(188), SITE(89838), nullptr, uint32_t(0)); });
(void)({ const Value t131928 = c2_61692; invoke(t131928, NM(190), SITE(89839), nullptr, uint32_t(0)); });
(void)({ const Value t131931 = ({ const Value t131929 = o_61697; ({ const Value t131930[] = {listed({Value(62.0), Value(78.0), Value(90.0)})}; invoke(t131929, NM(200), SITE(89840), t131930, uint32_t(1)); }); }); set(c2_61692, NM(27), t131931, SITE(89841)); t131931; });
(void)({ const Value t131932 = c2_61692; invoke(t131932, NM(186), SITE(89842), nullptr, uint32_t(0)); });
(void)({ const Value t131933 = c2_61692; ({ const Value t131934[] = {Value(1.7), Value((-0.5))}; invoke(t131933, NM(193), SITE(89843), t131934, uint32_t(2)); }); });
(void)({ const Value t131935 = c2_61692; ({ const Value t131936[] = {Value(1.2), Value((-1.05))}; invoke(t131935, NM(192), SITE(89844), t131936, uint32_t(2)); }); });
(void)({ const Value t131937 = c2_61692; ({ const Value t131938[] = {Value((-0.7)), Value((-1.05))}; invoke(t131937, NM(192), SITE(89845), t131938, uint32_t(2)); }); });
(void)({ const Value t131939 = c2_61692; ({ const Value t131940[] = {Value((-1.0)), Value((-0.5))}; invoke(t131939, NM(192), SITE(89846), t131940, uint32_t(2)); }); });
(void)({ const Value t131941 = c2_61692; invoke(t131941, NM(191), SITE(89847), nullptr, uint32_t(0)); });
(void)({ const Value t131942 = c2_61692; invoke(t131942, NM(188), SITE(89848), nullptr, uint32_t(0)); });
(void)({ const Value t131945 = ({ const Value t131943 = o_61697; ({ const Value t131944[] = {listed({Value(170.0), Value(60.0), Value(50.0)})}; invoke(t131943, NM(200), SITE(89849), t131944, uint32_t(1)); }); }); set(c2_61692, NM(27), t131945, SITE(89850)); t131945; });
(void)({ const Value t131946 = c2_61692; ({ const Value t131947[] = {Value((-0.6)), Value((-1.42)), Value(2.0), Value(0.26)}; invoke(t131946, NM(46), SITE(89851), t131947, uint32_t(4)); }); });
(void)({ const Value t131948 = c2_61692; ({ const Value t131949[] = {Value((-4.6)), Value((-0.42)), Value(1.3), Value(0.16)}; invoke(t131948, NM(46), SITE(89852), t131949, uint32_t(4)); }); });
(void)({ const double t131950 = 0.5; set(c2_61692, NM(30), Value(t131950), SITE(89853)); t131950; });
(void)({ const Value t131951 = c2_61692; invoke(t131951, NM(186), SITE(89854), nullptr, uint32_t(0)); });
(void)({ const Value t131952 = c2_61692; ({ const Value t131953[] = {Value(3.5), Value((-1.0))}; invoke(t131952, NM(193), SITE(89855), t131953, uint32_t(2)); }); });
(void)({ const Value t131954 = c2_61692; ({ const Value t131955[] = {Value(3.5), Value(1.0)}; invoke(t131954, NM(192), SITE(89856), t131955, uint32_t(2)); }); });
(void)({ const Value t131956 = c2_61692; invoke(t131956, NM(190), SITE(89857), nullptr, uint32_t(0)); });
(void)({ const double t131957 = 1.0; set(c2_61692, NM(30), Value(t131957), SITE(89858)); t131957; });
(void)({ const Value t131958 = c2_61692; invoke(t131958, NM(40), SITE(89859), nullptr, uint32_t(0)); });
if (less(get(o_61697, NM(230), SITE(89860)), Value(0.1), 1)) {
(void)({ const Value t131959[] = {c2_61692, x_61693, y_61694, o_61697}; call(G.blink_1582, undefined, t131959, uint32_t(4)); });
}
return undefined;
}
// h4 48630
Value f9700(double e_61795, double i_61796, Value w_61792, Value n3_61790) { Globals& G = *now_; if (missing(i_61796)) i_61796 = 0.0; 
return ({ const Value t132304[] = {get(w_61792, NM(144), SITE(90094)), Value((1900.0 + e_61795)), n3_61790, Value(i_61796)}; call(G.hash_260, undefined, t132304, uint32_t(4)); });
}
// function 48637
Value w9703(const Call& c) { (void)c;   const double s2_61798 = num(c.fn->held_()[0]);  Value q3_61804 = c[0]; 
return Value(less(get(q3_61804, NM(76), SITE(90104)), Value((s2_61798 - 420.0)), 1));
}
// herd 48699
Value w9710(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_61853 = c[0]; Value dt_61854 = c[1]; Value s2_61855 = c[2]; Value v_61856 = c[3]; Value len2_61857 = c[4]; Value cars6_61858 = c[5]; Value honk_61859 = c[6]; 
(void)({ const Value t132389 = g_61853; const Value t132391 = get(t132389, NM(160), SITE(90183)); const Value t132392 = add(t132391, dt_61854); set(t132389, NM(160), t132392, SITE(90184)); t132392; });
const Value t132393 = g_61853; needObject(t132393); Value K_61860 = get(t132393, NM(1133), SITE(90185)); double d_61861 = ({ double t132395 = ({ Value t132394 = get(g_61853, NM(78), SITE(90186)); (num(t132394) - num(get(g_61853, NM(376), SITE(90187)))); }); (t132395 - num(add(s2_61855, Value((num(len2_61857) / 2.0))))); });
if ((((std::fabs(d_61861) < 60.0) && (std::fabs(num(v_61856)) < 4.0)) || less(get(g_61853, NM(160), SITE(90188)), Value(150.0), 1))) {
(void)({ const bool t132396 = true; set(g_61853, NM(2078), Value(t132396), SITE(90189)); t132396; });
}
if (truthy(({ const Value t132397 = honk_61859; !truthy(t132397) ? t132397 : Value((std::fabs((num(get(g_61853, NM(78), SITE(90190))) - num(s2_61855))) < 160.0)); }))) {
(void)({ const bool t132399 = ({ const bool t132398 = true; set(g_61853, NM(1164), Value(t132398), SITE(90191)); t132398; }); set(g_61853, NM(2078), Value(t132399), SITE(90192)); t132399; });
}
if (truthy(get(g_61853, NM(2078), SITE(90193)))) {
(void)({ const Value t132400 = g_61853; const Value t132402 = get(t132400, NM(2079), SITE(90194)); const Value t132403 = add(t132402, Value((num(dt_61854) * (truthy(({ const Value t132404 = get(g_61853, NM(1164), SITE(90196)); !truthy(t132404) ? t132404 : honk_61859; })) ? 3.0 : (truthy(get(g_61853, NM(1164), SITE(90195))) ? 1.6 : 1.0))))); set(t132400, NM(2079), t132403, SITE(90197)); t132403; });
}
Value soon2_61862 = Value(function(w9711, "soon2", 2, {s2_61855, v_61856, len2_61857, cars6_61858, self}, 2));
double left_61863 = 0.0; bool ours3_61864 = false; bool other2_61865 = false;
Value all6_61866 = get(g_61853, NM(210), SITE(90198));
for (Walk t132405(all6_61866); t132405.next();) { Value q2_61876 = t132405.now();
{
Value want_61877 = (equal(get(q2_61876, NM(1161), SITE(90204)), TX(6928)) ? get(q2_61876, NM(146), SITE(90199)) : ((equal(get(q2_61876, NM(1161), SITE(90202)), TX(2830)) || equal(get(q2_61876, NM(1161), SITE(90203)), TX(3320))) ? get(q2_61876, NM(585), SITE(90200)) : get(q2_61876, NM(1034), SITE(90201)))); double lane3_61878 = (({ double t132409 = std::fabs(({ Value t132408 = get(q2_61876, NM(146), SITE(90206)); (num(t132408) - G.OURS2_1599); })); (t132409 < G.CLEAR3_1602); }) ? 1.0 : (({ double t132407 = std::fabs(({ Value t132406 = get(q2_61876, NM(146), SITE(90205)); (num(t132406) - G.THEIRS2_1600); })); (t132407 < G.CLEAR3_1602); }) ? 2.0 : 0.0));
Value fast_61879 = Value(({ Value t132411 = get(K_61860, NM(149), SITE(90207)); (num(t132411) * (truthy(({ const bool t132410 = equal(get(q2_61876, NM(1161), SITE(90208)), TX(2830)); !t132410 ? Value(t132410) : get(g_61853, NM(1164), SITE(90209)); })) ? 2.1 : 1.0)); })); Value goal_61880 = want_61877;
if (((equal(get(q2_61876, NM(1161), SITE(90210)), TX(6928)) && ({ Value t132412 = get(g_61853, NM(160), SITE(90211)); less(t132412, get(q2_61876, NM(54), SITE(90212)), 1); })) && !truthy(get(g_61853, NM(2078), SITE(90213))))) {
(void)({ const Value t132413 = TX(1691); set(q2_61876, NM(1161), t132413, SITE(90214)); t132413; });
}
if ((equal(get(q2_61876, NM(1161), SITE(90215)), TX(1691)) && (std::fabs(({ Value t132414 = get(q2_61876, NM(146), SITE(90216)); (num(t132414) - num(get(q2_61876, NM(1034), SITE(90217)))); })) < 0.15))) {
(void)({ const Value t132415 = TX(88); set(q2_61876, NM(1161), t132415, SITE(90218)); t132415; });
}
if (((({ Value t132416 = get(g_61853, NM(2079), SITE(90219)); less(t132416, get(q2_61876, NM(1065), SITE(90220)), 1); }) && !equal(get(q2_61876, NM(1161), SITE(90221)), TX(3320))) && (!equal(get(q2_61876, NM(1161), SITE(90222)), TX(6928)) || less(get(g_61853, NM(139), SITE(90223)), Value(0.0), 0)))) {
(void)({ const Value t132417 = TX(2830); set(q2_61876, NM(1161), t132417, SITE(90224)); t132417; });
}
if ((equal(get(q2_61876, NM(1161), SITE(90225)), TX(2830)) && (std::fabs(({ Value t132418 = get(q2_61876, NM(146), SITE(90226)); (num(t132418) - num(get(q2_61876, NM(585), SITE(90227)))); })) < 0.2))) {
(void)({ const Value t132419 = TX(3320); set(q2_61876, NM(1161), t132419, SITE(90228)); t132419; });
}
Value a2_61881 = (({ double t132422 = std::fabs(({ Value t132421 = get(q2_61876, NM(146), SITE(90230)); (num(t132421) - G.OURS2_1599); })); (t132422 < (G.CLEAR3_1602 + 1.2)); }) ? ({ const Value t132420[] = {get(q2_61876, NM(122), SITE(90229)), Value(true)}; call(soon2_61862, undefined, t132420, uint32_t(2)); }) : Value(99.0)); Value b_61882 = (({ double t132425 = std::fabs(({ Value t132424 = get(q2_61876, NM(146), SITE(90232)); (num(t132424) - G.THEIRS2_1600); })); (t132425 < (G.CLEAR3_1602 + 1.2)); }) ? ({ const Value t132423[] = {get(q2_61876, NM(122), SITE(90231)), Value(false)}; call(soon2_61862, undefined, t132423, uint32_t(2)); }) : Value(99.0));
(void)({ const double t132426 = 0.0; set(q2_61876, NM(2850), Value(t132426), SITE(90233)); t132426; });
if (truthy(({ const bool t132428 = (Jmin(num(a2_61881), num(b_61882)) < 2.4); !t132428 ? Value(t132428) : ({ const double t132427 = lane3_61878; truthy(t132427) ? Value(t132427) : get(q2_61876, NM(1159), SITE(90234)); }); }))) {
{
(void)({ const double t132429 = 1.0; set(q2_61876, NM(2850), Value(t132429), SITE(90235)); t132429; });
(void)(fast_61879 = get(K_61860, NM(367), SITE(90236)));
if (!truthy(get(q2_61876, NM(1159), SITE(90237)))) {
{
double T5_61887 = Jmin(num(a2_61881), num(b_61882));
(void)({ const Value t132434 = element(({ const Value t132432 = listed({Value((({ double t132430 = G.OURS2_1599; (t132430 - G.CLEAR3_1602); }) - 0.6)), Value(G.MID_1603), Value((({ double t132431 = G.THEIRS2_1600; (t132431 + G.CLEAR3_1602); }) + 0.5))}); ({ const Value t132433[] = {Value(function(w9714, "", 2, {q2_61876, a2_61881, b_61882, K_61860, Value(T5_61887)}, 2))}; invoke(t132432, NM(68), SITE(90238), t132433, uint32_t(1)); }); }), 0.0); set(q2_61876, NM(80), t132434, SITE(90239)); t132434; });
}
}
(void)(goal_61880 = get(q2_61876, NM(80), SITE(90240)));
(void)({ const double t132435 = 1.6; set(q2_61876, NM(1159), Value(t132435), SITE(90241)); t132435; });
}
} else {
if (truthy(get(q2_61876, NM(1159), SITE(90242)))) {
(void)(goal_61880 = get(q2_61876, NM(146), SITE(90243)));
} else {
if (({ Value t132436 = goal_61880; !equal(t132436, get(q2_61876, NM(146), SITE(90244))); })) {
{
double into2_61892 = (({ Value t132437 = goal_61880; less(t132437, get(q2_61876, NM(146), SITE(90245)), 1); }) ? 1.0 : (-1.0)); double stop1_61893 = ({ double t132438 = G.OURS2_1599; (t132438 - (into2_61892 * (G.CLEAR3_1602 + 0.4))); }); double stop2_61894 = ({ double t132439 = G.THEIRS2_1600; (t132439 - (into2_61892 * (G.CLEAR3_1602 + 0.1))); });
if (!truthy(lane3_61878)) {
{
if (((((((num(get(q2_61876, NM(146), SITE(90246))) - stop1_61893) * into2_61892) <= 0.05) && (((num(goal_61880) - stop1_61893) * into2_61892) > 0.0)) && (std::fabs((num(get(q2_61876, NM(146), SITE(90247))) - stop1_61893)) < 0.5)) && less(({ const Value t132440[] = {get(q2_61876, NM(122), SITE(90248)), Value(true)}; call(soon2_61862, undefined, t132440, uint32_t(2)); }), Value(6.0), 0))) {
(void)(goal_61880 = get(q2_61876, NM(146), SITE(90249)));
}
if ((((into2_61892 < 0.0) && (std::fabs((num(get(q2_61876, NM(146), SITE(90250))) - stop2_61894)) < 0.5)) && less(({ const Value t132441[] = {get(q2_61876, NM(122), SITE(90251)), Value(false)}; call(soon2_61862, undefined, t132441, uint32_t(2)); }), Value(6.0), 0))) {
(void)(goal_61880 = get(q2_61876, NM(146), SITE(90252)));
}
}
}
}
}
}
}
(void)({ const double t132443 = Jmax(0.0, (num(({ const Value t132442 = get(q2_61876, NM(1159), SITE(90253)); truthy(t132442) ? t132442 : Value(0.0); })) - num(dt_61854))); set(q2_61876, NM(1159), Value(t132443), SITE(90254)); t132443; });
double dz_61883 = ({ Value t132444 = goal_61880; (num(t132444) - num(get(q2_61876, NM(146), SITE(90255)))); }); double st4_61884 = Jmin(std::fabs(dz_61883), (({ Value t132445 = fast_61879; (num(t132445) * (truthy(get(q2_61876, NM(2850), SITE(90256))) ? 1.0 : 0.72)); }) * num(dt_61854)));
(void)({ const Value t132446 = q2_61876; const Value t132448 = get(t132446, NM(146), SITE(90257)); const Value t132449 = add(t132448, Value((Jsign(dz_61883) * st4_61884))); set(t132446, NM(146), t132449, SITE(90258)); t132449; });
bool on13_61885 = (st4_61884 > 0.00001);
if (on13_61885) {
{
double x_61895 = (truthy(get(q2_61876, NM(2850), SITE(90259))) ? (0.35 * st4_61884) : (0.9 * st4_61884));
(void)({ const Value t132450 = q2_61876; const Value t132452 = get(t132450, NM(122), SITE(90260)); const Value t132453 = add(t132452, Value((num(get(q2_61876, NM(152), SITE(90261))) * x_61895))); set(t132450, NM(122), t132453, SITE(90262)); t132453; });
(void)({ const Value t132454 = q2_61876; const Value t132456 = get(t132454, NM(270), SITE(90263)); const Value t132457 = add(t132456, Value((st4_61884 + x_61895))); set(t132454, NM(270), t132457, SITE(90264)); t132457; });
(void)({ const Value t132460 = ({ const Value t132459 = get(q2_61876, NM(2850), SITE(90265)); truthy(t132459) ? t132459 : ({ const Value t132458 = get(g_61853, NM(1164), SITE(90266)); !truthy(t132458) ? t132458 : get(K_61860, NM(1162), SITE(90267)); }); }); set(q2_61876, NM(367), t132460, SITE(90268)); t132460; });
}
}
(void)({ const double t132462 = (truthy(({ const bool t132461 = on13_61885; !t132461 ? Value(t132461) : dt_61854; })) ? (st4_61884 / num(dt_61854)) : 0.0); set(q2_61876, NM(194), Value(t132462), SITE(90269)); t132462; });
(void)({ const bool t132463 = on13_61885; set(q2_61876, NM(81), Value(t132463), SITE(90270)); t132463; });
(void)({ const double t132466 = (truthy(get(q2_61876, NM(2850), SITE(90273))) ? Jmin(1.0, num(({ Value t132464 = get(q2_61876, NM(668), SITE(90271)); add(t132464, Value((num(dt_61854) * 7.0))); }))) : Jmax(0.0, ({ Value t132465 = get(q2_61876, NM(668), SITE(90272)); (num(t132465) - (num(dt_61854) * 4.0)); }))); set(q2_61876, NM(668), Value(t132466), SITE(90274)); t132466; });
if (!equal(get(q2_61876, NM(1161), SITE(90275)), TX(3320))) {
(left_61863 = (left_61863 + 1.0));
}

if (f9715(G.OURS2_1599, q2_61876)) {
(void)(ours3_61864 = true);
}
if (f9715(G.THEIRS2_1600, q2_61876)) {
(void)(other2_61865 = true);
}
}
}
if (truthy(get(g_61853, NM(1694), SITE(90276)))) {
{
Value m3_61897 = get(g_61853, NM(1694), SITE(90277)); double last4_61898 = (num(({ const Value t132467 = global(NM(14), SITE(90278)); ({ Arr* t132468 = array(1); spread(t132468, ({ const Value t132469 = all6_61866; ({ const Value t132470[] = {Value(function(w9716, "", 1, {}, 2))}; invoke(t132469, NM(16), SITE(90279), t132470, uint32_t(1)); }); })); const Value t132468r = invoke(t132467, NM(257), SITE(90280), t132468->a, uint32_t(t132468->n)); keep(t132468); t132468r; }); })) - 1.6); Value z_61899 = (truthy(get(g_61853, NM(2078), SITE(90285))) ? ({ const Value t132471[] = {Value((num(({ const Value t132472 = global(NM(14), SITE(90281)); ({ Arr* t132473 = array(1); spread(t132473, ({ const Value t132474 = all6_61866; ({ const Value t132475[] = {Value(function(w9717, "", 1, {}, 2))}; invoke(t132474, NM(16), SITE(90282), t132475, uint32_t(1)); }); })); const Value t132473r = invoke(t132472, NM(257), SITE(90283), t132473->a, uint32_t(t132473->n)); keep(t132473); t132473r; }); })) - 0.8)), Value(25.6), Value(40.0)}; call(G.clamp4_256, undefined, t132471, uint32_t(3)); }) : get(m3_61897, NM(146), SITE(90284))); Value zz_61900 = ((({ double t132476 = std::fabs((num(z_61899) - G.OURS2_1599)); (t132476 < G.CLEAR3_1602); }) && less(({ const Value t132477[] = {Value(last4_61898), Value(true)}; call(soon2_61862, undefined, t132477, uint32_t(2)); }), Value(6.0), 0)) ? Value(26.6) : z_61899); Value dz_61901 = ({ const Value t132478[] = {Value((num(zz_61900) - num(get(m3_61897, NM(146), SITE(90286))))), Value(((-3.0) * num(dt_61854))), Value((3.0 * num(dt_61854)))}; call(G.clamp4_256, undefined, t132478, uint32_t(3)); }); Value dx_61902 = ({ const Value t132479[] = {Value((last4_61898 - num(get(m3_61897, NM(122), SITE(90287))))), Value(((-1.4) * num(dt_61854))), Value((1.4 * num(dt_61854)))}; call(G.clamp4_256, undefined, t132479, uint32_t(3)); });
(void)({ const Value t132480 = m3_61897; const Value t132482 = get(t132480, NM(146), SITE(90288)); const Value t132483 = add(t132482, dz_61901); set(t132480, NM(146), t132483, SITE(90289)); t132483; });
(void)({ const Value t132484 = m3_61897; const Value t132486 = get(t132484, NM(122), SITE(90290)); const Value t132487 = add(t132486, dx_61902); set(t132484, NM(122), t132487, SITE(90291)); t132487; });
(void)({ const Value t132488 = m3_61897; const Value t132490 = get(t132488, NM(270), SITE(90292)); const Value t132491 = add(t132490, Value((std::fabs(num(dz_61901)) + std::fabs(num(dx_61902))))); set(t132488, NM(270), t132491, SITE(90293)); t132491; });
(void)({ const bool t132492 = ((std::fabs(num(dz_61901)) + std::fabs(num(dx_61902))) > (0.2 * num(dt_61854))); set(m3_61897, NM(81), Value(t132492), SITE(90294)); t132492; });
if ((std::fabs(({ Value t132493 = get(m3_61897, NM(146), SITE(90295)); (num(t132493) - G.OURS2_1599); })) < 1.8)) {
(void)(ours3_61864 = true);
}
}
}
(void)({ const double t132494 = left_61863; set(g_61853, NM(12), Value(t132494), SITE(90296)); t132494; });
(void)({ const bool t132495 = ours3_61864; set(g_61853, NM(143), Value(t132495), SITE(90297)); t132495; });
(void)({ const bool t132496 = other2_61865; set(g_61853, NM(1633), Value(t132496), SITE(90298)); t132496; });
if (!truthy(left_61863)) {
(void)({ const bool t132497 = true; set(g_61853, NM(504), Value(t132497), SITE(90299)); t132497; });
}
return undefined;
}
// pieces 48801
Value w9720(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_61915 = c[0]; 
Value out10_61916 = Value(array());
for (Walk t132540(({ const Value t132541 = get(self, NM(945), SITE(90358)); invoke(t132541, NM(1336), SITE(90359), nullptr, uint32_t(0)); })); t132540.next();) { Value g_61917 = t132540.now();
{
double X_61918 = ({ Value t132542 = get(g_61917, NM(78), SITE(90360)); (num(t132542) - G.SIGN2_1601); });
if ((std::fabs((X_61918 - num(get(K_61915, NM(78), SITE(90361))))) < 80.0)) {
(void)({ const Value t132543 = out10_61916; ({ const Value t132544[] = {listed({Value(36.9), Value(function(w9721, "", 0, {K_61915, Value(X_61918), g_61917}, 2))})}; invoke(t132543, NM(2), SITE(90362), t132544, uint32_t(1)); }); });
}
if ((std::fabs(({ Value t132545 = get(g_61917, NM(78), SITE(90363)); (num(t132545) - num(get(K_61915, NM(78), SITE(90364)))); })) > 90.0)) {
continue;
}
const Value t132546 = g_61917; needObject(t132546); Value T5_61919 = get(t132546, NM(1133), SITE(90365));
for (Walk t132547(get(g_61917, NM(210), SITE(90366))); t132547.next();) { Value q2_61921 = t132547.now();
{
Value p_61922 = f1777(g_61917, q2_61921, K_61915);
if (truthy(p_61922)) {
(void)({ const Value t132548 = out10_61916; ({ const Value t132549[] = {listed({get(q2_61921, NM(146), SITE(90367)), Value(function(w9722, "", 0, {K_61915, p_61922, q2_61921}, 2))})}; invoke(t132548, NM(2), SITE(90368), t132549, uint32_t(1)); }); });
}
}
}
double up6_61920 = (truthy(get(g_61917, NM(1694), SITE(90372))) ? (1.0 - num(({ const Value t132550 = get(K_61915, NM(198), SITE(90369)); ({ const Value t132551[] = {({ const Value t132552[] = {Value(double(i32(num(get(g_61917, NM(78), SITE(90370)))) | i32(0.0))), Value(771.0)}; call(G.hash_260, undefined, t132552, uint32_t(2)); }), Value((-1.2)), Value((-3.4)), Value(1.0)}; invoke(t132550, NM(81), SITE(90371), t132551, uint32_t(4)); }); }))) : 0.0);
if ((up6_61920 > 0.01)) {
{
Value m3_61923 = get(g_61917, NM(1694), SITE(90373));
(void)({ const Value t132553 = out10_61916; ({ const Value t132554[] = {listed({get(m3_61923, NM(146), SITE(90374)), Value(function(w9723, "", 0, {K_61915, Value(up6_61920), m3_61923}, 2))})}; invoke(t132553, NM(2), SITE(90375), t132554, uint32_t(1)); }); });
}
}
}
}
return out10_61916;
}
// extinguisher 49044
Value w9765(const Call& c) { Globals& G = *now_; (void)c;      
return G.extinguisher_1826;
}
// function 49206
Value w9819(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value n3_61964 = c.fn->held_()[0]; const Value side7_61963 = c.fn->held_()[1];   
double x_61966 = ({ double t132633 = (num(n3_61964) * G.STEP5_1614); (t132633 + (G.STEP5_1614 / 2.0)); }); Value w_61967 = get(self, NM(4), SITE(90446)); double q2_61968 = (less(side7_61963, Value(0.0), 0) ? 370.0 : 0.0); Value i_61969 = ({ const Value t132634 = self; ({ const Value t132635[] = {Value((x_61966 + q2_61968))}; invoke(t132634, NM(2711), SITE(90447), t132635, uint32_t(1)); }); }); Value h4_61970 = Value(function(w9820, "h4", 1, {side7_61963, i_61969, self}, 2)); Value N8_61971 = ({ const Value t132636 = self; ({ const Value t132637[] = {Value(x_61966)}; invoke(t132636, NM(1402), SITE(90448), t132637, uint32_t(1)); }); }); Value over23_61972 = ({ const Value t132638 = get(N8_61971, NM(1712), SITE(90449)); ({ const Value t132639[] = {Value(function(w9821, "", 1, {Value(x_61966)}, 2))}; invoke(t132638, NM(386), SITE(90450), t132639, uint32_t(1)); }); }); Value bri_61973 = ({ const bool t132642 = !truthy(over23_61972); !t132642 ? Value(t132642) : ({ const Value t132640 = get(N8_61971, NM(1713), SITE(90451)); ({ const Value t132641[] = {Value(function(w9822, "", 1, {Value(x_61966)}, 2))}; invoke(t132640, NM(386), SITE(90452), t132641, uint32_t(1)); }); }); }); Value t0_61974 = ({ const Value t132643 = w_61967; ({ const Value t132644[] = {Value(x_61966)}; invoke(t132643, NM(67), SITE(90453), t132644, uint32_t(1)); }); }); Value made4_61975 = (truthy(over23_61972) ? TX(30) : t0_61974);
Value kind3_61976 = undefined;
Value key7_61977 = ({ Value t132649 = add(add((truthy(over23_61972) ? add(TX(263), ({ const Value t132645[] = {get(over23_61972, NM(78), SITE(90454))}; call(G.round6_1619, undefined, t132645, uint32_t(1)); })) : (truthy(bri_61973) ? add(TX(264), ({ const Value t132646[] = {get(bri_61973, NM(78), SITE(90455))}; call(G.round6_1619, undefined, t132646, uint32_t(1)); })) : i_61969)), made4_61975), side7_61963); add(t132649, ((equal(made4_61975, TX(29)) || equal(made4_61975, TX(245))) ? get(({ const Value t132647 = w_61967; ({ const Value t132648[] = {Value(x_61966)}; invoke(t132647, NM(438), SITE(90456), t132648, uint32_t(1)); }); }), NM(65), SITE(90457)) : TX(2))); }); Value was_61978 = get(self, NM(1314), SITE(90458));
if (equal(({ Value t132651; t132651 = ({ const Value t132652 = was_61978; if (t132652.none()) goto L132650; get(t132652, NM(220), SITE(90459)); }); L132650: t132651; }), key7_61977)) {
return was_61978;
}
if (truthy(over23_61972)) {
(void)(kind3_61976 = TX(2206));
} else {
if ((equal(made4_61975, TX(29)) || equal(made4_61975, TX(245)))) {
(void)(kind3_61976 = made4_61975);
} else {
if (truthy(bri_61973)) {
(void)(kind3_61976 = TX(1701));
} else {
if (equal(made4_61975, TX(33))) {
(void)(kind3_61976 = TX(33));
} else {
if (equal(made4_61975, TX(31))) {
(void)(kind3_61976 = TX(1853));
} else {
{
Value u_61986 = ({ const Value t132653[] = {Value(2.0)}; call(h4_61970, undefined, t132653, uint32_t(1)); });
(void)(kind3_61976 = TX(379));
for (Walk t132654(({ const Value t132656 = global(NM(51), SITE(90460)); ({ const Value t132657[] = {({ const Value t132658 = element(G.LEAN2_1628, made4_61975); truthy(t132658) ? t132658 : get(get(self, NM(1133), SITE(90461)), NM(753), SITE(90462)); })}; invoke(t132656, NM(52), SITE(90463), t132657, uint32_t(1)); }); })); t132654.next();) { const Value t132655 = listOf(t132654.now()); Value a2_61987 = element(t132655, 0.0); Value p_61988 = element(t132655, 1.0);
if (less((u_61986 = Value((num(u_61986) - num(p_61988)))), Value(0.0), 0)) {
{
(void)(kind3_61976 = a2_61987);
break;
}
}
}
}
}
}
}
}
}
Value H6_61979 = ({ Value t132659 = G.HOW3_1627; element(t132659, kind3_61976); }); Value C6_61980 = ({ const Value t132661 = ({ Value t132660 = G.CONC_1625; element(t132660, get(self, NM(50), SITE(90464))); }); truthy(t132661) ? t132661 : get(G.CONC_1625, NM(721), SITE(90465)); }); Value tone3_61981 = ((equal(kind3_61976, TX(29)) || equal(kind3_61976, TX(245))) ? ({ const Value t132662[] = {({ const Value t132663[] = {get(w_61967, NM(79), SITE(90466)), ({ const Value t132664 = w_61967; ({ const Value t132665[] = {Value(x_61966)}; invoke(t132664, NM(438), SITE(90467), t132665, uint32_t(1)); }); })}; call(G.soilOf_288, undefined, t132663, uint32_t(2)); }), Value((0.93 + (0.12 * num(({ const Value t132666[] = {Value(3.0)}; call(h4_61970, undefined, t132666, uint32_t(1)); })))))}; call(G.times_1630, undefined, t132662, uint32_t(2)); }) : ((equal(kind3_61976, TX(33)) || equal(kind3_61976, TX(1853))) ? ({ const Value t132667[] = {C6_61980, ({ const Value t132668[] = {Value(3.0)}; call(h4_61970, undefined, t132668, uint32_t(1)); })}; call(G.pick3_1629, undefined, t132667, uint32_t(2)); }) : ({ const Value t132669[] = {({ const Value t132674 = ({ Value t132673 = get(self, NM(566), SITE(90468)); element(t132673, ({ const Value t132672 = ({ Value t132671 = made(SHAPE(1567), {TX(7105), TX(7105), TX(379), (less(({ const Value t132670[] = {Value(9.0)}; call(h4_61970, undefined, t132670, uint32_t(1)); }), Value(0.4), 0) ? TX(5012) : TX(379))}); element(t132671, kind3_61976); }); truthy(t132672) ? t132672 : kind3_61976; })); }); truthy(t132674) ? t132674 : get(get(self, NM(566), SITE(90469)), NM(498), SITE(90470)); }), ({ const Value t132675[] = {Value(3.0)}; call(h4_61970, undefined, t132675, uint32_t(1)); })}; call(G.pick3_1629, undefined, t132669, uint32_t(2)); }))); double k0_61982 = (equal(kind3_61976, TX(2206)) ? 0.9 : (0.97 + (0.06 * num(({ const Value t132676[] = {Value(4.0)}; call(h4_61970, undefined, t132676, uint32_t(1)); })))));
return ({ const Value t132684 = made(SHAPE(1568), {key7_61977, i_61969, made4_61975, kind3_61976, ({ const Value t132677[] = {tone3_61981, Value(k0_61982)}; call(G.times_1630, undefined, t132677, uint32_t(2)); }), ({ const Value t132678[] = {({ Value t132680 = get(H6_61979, NM(302), SITE(90471)); add(t132680, Value(((num(({ const Value t132679[] = {Value(5.0)}; call(h4_61970, undefined, t132679, uint32_t(1)); })) - 0.5) * 0.22))); }), Value(0.0), Value(1.0)}; call(G.clamp4_256, undefined, t132678, uint32_t(3)); }), Value(({ Value t132682 = get(H6_61979, NM(723), SITE(90472)); (num(t132682) * (0.8 + (0.4 * num(({ const Value t132681[] = {Value(6.0)}; call(h4_61970, undefined, t132681, uint32_t(1)); }))))); })), get(H6_61979, NM(1629), SITE(90473)), Value((truthy(get(get(self, NM(1133), SITE(90474)), NM(216), SITE(90475))) ? (0.5 + (0.5 * num(({ const Value t132683[] = {Value(7.0)}; call(h4_61970, undefined, t132683, uint32_t(1)); })))) : 0.0))}); set(self, NM(1314), t132684, SITE(90476)); t132684; });
}
// function 49274
Value w9840(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value j_62047 = c.fn->held_()[0];   
if (truthy(get(get(self, NM(4), SITE(90546)), NM(131), SITE(90547)))) {
return Value(array());
}
Value l_62048 = ({ const Value t132791 = self; ({ const Value t132792[] = {j_62047}; invoke(t132791, NM(582), SITE(90548), t132792, uint32_t(1)); }); });
for (Walk t132793(l_62048); t132793.next();) { Value m3_62049 = t132793.now();
for (Walk t132794(get(m3_62049, NM(259), SITE(90549))); t132794.next();) { Value p_62050 = t132794.now();
{
Value q2_62051 = ({ const Value t132795 = get(self, NM(4), SITE(90550)); ({ const Value t132796[] = {element(p_62050, 0.0)}; invoke(t132795, NM(154), SITE(90551), t132796, uint32_t(1)); }); });
(void)({ const Value t132802 = ({ const Value t132797[] = {element(p_62050, 1.0), Value((({ Value t132799 = ({ const Value t132798[] = {q2_62051}; call(G.nearOf_274, undefined, t132798, uint32_t(1)); }); (num(t132799) - G.OURS_265); }) - 0.05)), Value((({ Value t132801 = ({ const Value t132800[] = {q2_62051}; call(G.farOf_275, undefined, t132800, uint32_t(1)); }); (num(t132801) - G.OURS_265); }) + 0.05))}; call(G.clamp4_256, undefined, t132797, uint32_t(3)); }); put(p_62050, Value(1.0), t132802); t132802; });
}
}
}
return l_62048;
}
// function 49574
Value w9894(const Call& c) { (void)c;   const Value area5_62392 = c.fn->held_()[0]; const Value k_62390 = c.fn->held_()[1];  Value p_62412 = c[0]; 
return ({ const Value t133456[] = {p_62412, ({ const Value t133457 = get(k_62390, NM(323), SITE(90755)); ({ const Value t133458[] = {Value(function(w9895, "", 2, {}, 2))}; invoke(t133457, NM(16), SITE(90756), t133458, uint32_t(1)); }); }), made(SHAPE(245), {Value(2.0)})}; call(area5_62392, undefined, t133456, uint32_t(3)); });
}
// film 51507
Value w10011(const Call& c) { (void)c;     Value i_63252 = c[0]; 
return Value((0.2257 * std::sqrt(num(i_63252))));
}
// breath 52967
Value w10122(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63779 = c[0]; Value x_63780 = c[1]; Value y_63781 = c[2]; Value m3_63782 = c[3]; Value d_63783 = c[4]; Value seed2_63784 = c[5]; Value t136927 = c[6]; if (t136927.undef()) t136927 = Value(1.0); Value big4_63785 = t136927; 
if (less(m3_63782, Value(6.0), 0)) {
return undefined;
}
double T5_63786 = 3.4; double u_63787 = Jmod(num(({ double t136929 = (num(get(K_63779, NM(161), SITE(93129))) / T5_63786); add(Value(t136929), ({ const Value t136928[] = {Value(double(i32(num(seed2_63784)) | i32(0.0))), Value(7.0)}; call(G.hash_260, undefined, t136928, uint32_t(2)); })); })), 1.0); double a2_63788 = ({ double t136934 = ({ double t136932 = ((1.0 - num(({ const Value t136930[] = {get(get(K_63779, NM(158), SITE(93130)), NM(142), SITE(93131)), Value((-3.0)), Value(3.0)}; call(G.ease_259, undefined, t136930, uint32_t(3)); }))) * 0.95); (t136932 * num(({ const Value t136931[] = {Value(u_63787), Value(0.0), Value(0.08)}; call(G.ease_259, undefined, t136931, uint32_t(3)); }))); }); (t136934 * (1.0 - num(({ const Value t136933[] = {Value(u_63787), Value(0.2), Value(0.7)}; call(G.ease_259, undefined, t136933, uint32_t(3)); })))); });
if ((a2_63788 < 0.02)) {
return undefined;
}
(void)({ const Value t136935 = get(self, NM(194), SITE(93132)); ({ const Value t136936[] = {get(K_63779, NM(167), SITE(93133)), Value(({ Value t136937 = add(x_63780, Value((((num(d_63783) * (0.12 + (0.9 * u_63787))) * num(m3_63782)) * num(big4_63785)))); (num(t136937) - (((num(get(get(K_63779, NM(158), SITE(93134)), NM(307), SITE(93135))) * 0.05) * u_63787) * num(m3_63782))); })), Value((num(y_63781) - ((0.35 * u_63787) * num(m3_63782)))), Value((((0.12 + (0.55 * u_63787)) * num(m3_63782)) * num(big4_63785))), Value((((0.09 + (0.34 * u_63787)) * num(m3_63782)) * num(big4_63785))), ({ const Value t136938 = K_63779; ({ const Value t136939[] = {get(get(K_63779, NM(198), SITE(93136)), NM(308), SITE(93137)), get(K_63779, NM(1165), SITE(93138)), Value(0.85)}; invoke(t136938, NM(269), SITE(93139), t136939, uint32_t(3)); }); }), Value(a2_63788)}; invoke(t136935, NM(576), SITE(93140), t136936, uint32_t(7)); }); });
return undefined;
}
// fade 54383
Value w10241(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_64976 = c[0]; Value f3_64977 = c[1]; 
if (less(a2_64976, Value(0.005), 0)) {
return undefined;
}
Value x_64978 = get(self, NM(7), SITE(94956)); Value was_64979 = get(x_64978, NM(30), SITE(94957));
(void)({ const double t139061 = (num(was_64979) * Jmin(1.0, num(a2_64976))); set(x_64978, NM(30), Value(t139061), SITE(94958)); t139061; });
(void)({ const Value t139062[] = {self}; call(f3_64977, undefined, t139062, uint32_t(1)); });
(void)({ const Value t139063 = was_64979; set(x_64978, NM(30), t139063, SITE(94959)); t139063; });
return undefined;
}
// caliper 54410
Value w10244(const Call& c) { (void)c;     Value p_64992 = c[0]; Value x_64993 = c[1]; Value y_64994 = c[2]; Value t139080 = c[3]; if (t139080.undef()) t139080 = Value(0.5); Value rot_64995 = t139080; Value t139081 = c[4]; if (t139081.undef()) t139081 = TX(544); Value col_64996 = t139081; 
return ({ const Value t139082 = p_64992; ({ const Value t139083[] = {x_64993, y_64994, Value(function(w10245, "", 1, {col_64996}, 2)), rot_64995}; invoke(t139082, NM(463), SITE(94968), t139083, uint32_t(4)); }); });
}
// function 54931
Value w10299(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_65181 = c.fn->held_()[0]; const Value f3_65182 = c.fn->held_()[1]; const Value d_65183 = c.fn->held_()[2]; const Value w_65184 = c.fn->held_()[3];  Value p2_65189 = c[0]; 
return ({ const Value t139811[] = {p2_65189, s2_65181, f3_65182, d_65183, w_65184}; call(G.head2_1834, undefined, t139811, uint32_t(5)); });
}
// blown 55242
Value w10347(const Call& c) { (void)c;     Value p_65300 = c[0]; Value G17_65301 = c[1]; Value t140058 = c[2]; if (t140058.undef()) t140058 = Value(0.0); Value pitch_65302 = t140058; Value t140059 = c[3]; if (t140059.undef()) t140059 = Value(0.0); Value j_65303 = t140059; Value t140060 = c[4]; if (t140060.undef()) t140060 = Value(object()); Value o_65304 = t140060; 
return ({ const Value t140061 = p_65300; ({ const Value t140062[] = {Value(0.0), get(G17_65301, NM(165), SITE(95495)), Value(function(w10348, "", 1, {G17_65301, j_65303, o_65304}, 2)), pitch_65302}; invoke(t140061, NM(463), SITE(95496), t140062, uint32_t(4)); }); });
}
// key 55256
Value w10352(const Call& c) { (void)c;     Value s2_65312 = c[0]; 
return ({ const Value t140072 = listed({TX(3419), Value(Jround(num(get(s2_65312, NM(140), SITE(95516)))))}); invoke(t140072, NM(17), SITE(95517), nullptr, uint32_t(0)); });
}
// function 55381
Value w10371(const Call& c) { (void)c;     Value p3_65382 = c[0]; 
(void)({ const Value t140243 = p3_65382; ({ const Value t140244[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)})}), TX(5913), Value(0.05)}; invoke(t140243, NM(210), SITE(95611), t140244, uint32_t(3)); }); });
(void)({ const Value t140245 = p3_65382; ({ const Value t140246[] = {Value((-0.16)), Value(2.25), Value(0.32), Value(0.1), TX(1740)}; invoke(t140245, NM(165), SITE(95612), t140246, uint32_t(5)); }); });
(void)({ const Value t140247 = p3_65382; ({ const Value t140248[] = {Value(0.0), Value(2.3), Value(0.9), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t140247, NM(245), SITE(95613), t140248, uint32_t(5)); }); });
return undefined;
}
// window_ 57171
Value w10448(const Call& c) { Globals& G = *now_; (void)c;     Value L3_65766 = c[0]; Value h4_65767 = c[1]; Value r_65768 = c[2]; Value p_65769 = c[3]; 
(void)(h4_65767 = Value(Jmod((Jmod(num(h4_65767), 24.0) + 24.0), 24.0)));
Value d_65770 = ({ const Value t140892[] = {get(L3_65766, NM(383), SITE(96007)), p_65769, Value(1.5), Value((-3.5)), Value(0.3)}; call(G.lampAt_1951, undefined, t140892, uint32_t(5)); });
if (less(d_65770, Value(0.0), 2)) {
return Value(0.0);
}
if (less(r_65768, Value(0.968), 1)) {
return d_65770;
}
if (less(r_65768, Value(0.8), 1)) {
return Value(0.0);
}
double w_65771 = (1.0 / 50.0); double on13_65772 = (16.4 + (3.6 * num(({ const Value t140893[] = {Value(({ double t140894 = (num(r_65768) * 7.31); (t140894 + (num(p_65769) * 0.37)); }))}; call(G.frac3_1957, undefined, t140893, uint32_t(1)); })))); double off3_65773 = (21.0 + (3.1 * num(({ const Value t140895[] = {({ const Value t140896[] = {Value(({ double t140897 = (num(p_65769) * 5.17); (t140897 + (num(r_65768) * 2.3)); }))}; call(G.frac3_1957, undefined, t140896, uint32_t(1)); })}; call(G.S6_1952, undefined, t140895, uint32_t(1)); })))); double e_65774 = ({ double t140904 = ({ Value t140900 = ({ const Value t140898[] = {Value(((num(h4_65767) - on13_65772) / w_65771))}; call(G.clamp4_256, undefined, t140898, uint32_t(1)); }); (num(t140900) * num(({ const Value t140899[] = {Value(((off3_65773 - num(h4_65767)) / w_65771))}; call(G.clamp4_256, undefined, t140899, uint32_t(1)); }))); }); (t140904 + ({ Value t140903 = ({ const Value t140901[] = {Value(((num(add(h4_65767, Value(24.0))) - on13_65772) / w_65771))}; call(G.clamp4_256, undefined, t140901, uint32_t(1)); }); (num(t140903) * num(({ const Value t140902[] = {Value((((off3_65773 - num(h4_65767)) - 24.0) / w_65771))}; call(G.clamp4_256, undefined, t140902, uint32_t(1)); }))); })); }); double m0_65775 = (4.9 + (2.2 * num(({ const Value t140905[] = {Value((num(r_65768) * 13.7))}; call(G.frac3_1957, undefined, t140905, uint32_t(1)); })))); double m3_65776 = ((Jmod((num(r_65768) * 10.0), 1.0) < 0.62) ? ({ Value t140909 = ({ const Value t140906[] = {Value(((num(h4_65767) - m0_65775) / w_65771))}; call(G.clamp4_256, undefined, t140906, uint32_t(1)); }); (num(t140909) * num(({ const Value t140907[] = {Value((({ double t140908 = ((m0_65775 + 0.5) + (1.4 * num(p_65769))); (t140908 - num(h4_65767)); }) / w_65771))}; call(G.clamp4_256, undefined, t140907, uint32_t(1)); }))); }) : 0.0);
return Value((num(d_65770) * Jmax(e_65774, m3_65776)));
}
// function 57820
Value w10488(const Call& c) { (void)c;     Value i_65991 = c[0]; 
return Value((((!equal(get(i_65991, NM(124), SITE(96366)), TX(1876)) && !equal(get(i_65991, NM(124), SITE(96367)), TX(1879))) && !equal(get(i_65991, NM(124), SITE(96368)), TX(1888))) && !equal(get(i_65991, NM(124), SITE(96369)), TX(1880))));
}
// bush 58101
Value w10514(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66191 = c[0]; 
Value l_66192 = listed({listed({Value((-0.5)), Value(0.0)})}); double n3_66193 = (3.0 + Jmod(num(s2_66191), 3.0)); double p_66194 = (num(({ const Value t141835[] = {s2_66191, Value(7.0)}; call(G.hash_260, undefined, t141835, uint32_t(2)); })) * 0.8); double tilt2_66195 = ((num(({ const Value t141836[] = {s2_66191, Value(8.0)}; call(G.hash_260, undefined, t141836, uint32_t(2)); })) - 0.5) * 0.3);
{ double i_66196 = 0.0;
for (; (i_66196 <= 16.0); (i_66196 = (i_66196 + 1.0))) {
{
double a2_66197 = (M_PI * (1.0 - (i_66196 / 16.0))); double r_66198 = ((0.84 + (0.16 * std::fabs(std::sin(((n3_66193 * a2_66197) + p_66194))))) + (0.05 * (num(({ const Value t141838[] = {s2_66191, Value(i_66196)}; call(G.hash_260, undefined, t141838, uint32_t(2)); })) - 0.5)));
(void)({ const Value t141839 = l_66192; ({ const Value t141840[] = {listed({Value(((std::cos(a2_66197) * r_66198) * 0.66)), Value((((Jpow(std::sin(a2_66197), 0.7) * r_66198) * (0.92 + (tilt2_66195 * std::cos(a2_66197)))) + 0.02))})}; invoke(t141839, NM(2), SITE(96648), t141840, uint32_t(1)); }); });
}
} }
(void)({ const Value t141841 = l_66192; ({ const Value t141842[] = {listed({Value(0.5), Value(0.0)})}; invoke(t141841, NM(2), SITE(96649), t141842, uint32_t(1)); }); });
return l_66192;
}
// r 63144
Value w10567(const Call& c) { (void)c;   const Value T5_66510 = c.fn->held_()[0]; const Value e_66511 = c.fn->held_()[1];  Value n3_66513 = c[0]; 
return (equal(n3_66513, Value(3.0)) ? ({ Value t142523 = ({ const Value t142521 = T5_66510; ({ const Value t142522[] = {Value(3.0)}; invoke(t142521, NM(165), SITE(97003), t142522, uint32_t(1)); }); }); add(t142523, Value((num(e_66511) * 0.5))); }) : ({ const Value t142524 = T5_66510; ({ const Value t142525[] = {n3_66513}; invoke(t142524, NM(165), SITE(97004), t142525, uint32_t(1)); }); }));
}
// planes 66646
Value w10903(const Call& c) { Globals& G = *now_; (void)c;     Value K_68206 = c[0]; Value i_68207 = c[1]; Value T5_68208 = c[2]; 
const Value t146596 = T5_68208; needObject(t146596); Value r_68209 = get(t146596, NM(165), SITE(99478)); double n3_68210 = 6.0; Value white2_68211 = ({ const Value t146597 = T5_68208; ({ const Value t146598[] = {listed({Value(214.0), Value(214.0), Value(210.0)})}; invoke(t146597, NM(275), SITE(99479), t146598, uint32_t(1)); }); });
(void)({ const double t146599 = 0.8; set(get(K_68206, NM(167), SITE(99480)), NM(189), Value(t146599), SITE(99481)); t146599; });
{ double j_68212 = 0.0;
for (; (j_68212 < n3_68210); (j_68212 = (j_68212 + 1.0))) {
{
Value P16_68213 = ({ const Value t146601[] = {K_68206, ({ Value t146605 = ({ Value t146603 = get(T5_68208, NM(122), SITE(99482)); add(t146603, Value(({ double t146602 = ((j_68212 - (n3_68210 / 2.0)) * 52.0); (t146602 * num(get(T5_68208, NM(270), SITE(99483)))); }))); }); add(t146605, Value((6.0 * num(({ const Value t146604[] = {Value(j_68212)}; call(r_68209, undefined, t146604, uint32_t(1)); }))))); }), ({ Value t146607 = get(T5_68208, NM(8), SITE(99484)); add(t146607, Value(({ double t146606 = (double(i32(j_68212) & i32(1.0)) * 1.6); (t146606 * num(get(T5_68208, NM(270), SITE(99485)))); }))); }), Value(({ Value t146608 = get(T5_68208, NM(270), SITE(99486)); (num(t146608) * (truthy(double(i32(j_68212) & i32(1.0))) ? 1.06 : 0.98)); })), get(T5_68208, NM(49), SITE(99487))}; call(G.pen4_2184, undefined, t146601, uint32_t(5)); }); double big4_68214 = (less(({ const Value t146609[] = {Value((20.0 + j_68212))}; call(r_68209, undefined, t146609, uint32_t(1)); }), Value(0.3), 0) ? 1.25 : 1.0);
(void)({ const Value t146610 = P16_68213; ({ const Value t146611[] = {listed({listed({f10904((-3.0), 0.0, big4_68214), f10904((-3.0), 2.2, big4_68214)}), listed({f10904(3.0, 0.0, big4_68214), f10904(3.0, 2.2, big4_68214)}), listed({f10904(14.0, 0.0, big4_68214), f10904(14.0, 2.2, big4_68214)})}), get(T5_68208, NM(49), SITE(99488)), Value(0.9)}; invoke(t146610, NM(281), SITE(99489), t146611, uint32_t(3)); }); });
(void)({ const Value t146612 = P16_68213; ({ const Value t146613[] = {listed({f10904((-19.0), 5.6, big4_68214), f10904((-24.0), 13.0, big4_68214), f10904((-20.4), 13.0, big4_68214), f10904((-14.0), 6.0, big4_68214)}), ({ const Value t146614 = T5_68208; ({ const Value t146615[] = {({ Value t146617 = listed({listed({Value(178.0), Value(70.0), Value(56.0)}), listed({Value(54.0), Value(92.0), Value(132.0)}), listed({Value(206.0), Value(152.0), Value(62.0)}), listed({Value(92.0), Value(126.0), Value(104.0)}), listed({Value(208.0), Value(206.0), Value(200.0)}), listed({Value(120.0), Value(72.0), Value(110.0)})}); element(t146617, double(i32((num(({ const Value t146616[] = {Value((30.0 + j_68212))}; call(r_68209, undefined, t146616, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; invoke(t146614, NM(275), SITE(99490), t146615, uint32_t(1)); }); })}; invoke(t146612, NM(280), SITE(99491), t146613, uint32_t(2)); }); });
(void)({ const Value t146618 = P16_68213; ({ const Value t146619[] = {listed({f10904((-21.0), 5.4, big4_68214), f10904((-15.0), 6.0, big4_68214), f10904(15.0, 6.0, big4_68214), f10904(18.4, 4.8, big4_68214), f10904(19.6, 3.6, big4_68214), f10904(17.0, 2.4, big4_68214), f10904((-9.0), 2.2, big4_68214)}), white2_68211}; invoke(t146618, NM(280), SITE(99492), t146619, uint32_t(2)); }); });
(void)({ const Value t146620 = P16_68213; ({ const Value t146621[] = {listed({f10904((-20.0), 5.2, big4_68214), f10904((-25.0), 6.2, big4_68214), f10904((-23.0), 6.4, big4_68214), f10904((-15.0), 5.4, big4_68214)}), white2_68211}; invoke(t146620, NM(280), SITE(99493), t146621, uint32_t(2)); }); });
(void)({ const Value t146622 = P16_68213; ({ const Value t146623[] = {listed({f10904(4.0, 3.0, big4_68214), f10904((-7.0), 2.4, big4_68214), f10904((-9.6), 2.5, big4_68214), f10904((-2.0), 3.2, big4_68214)}), ({ const Value t146624 = T5_68208; ({ const Value t146625[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; invoke(t146624, NM(275), SITE(99494), t146625, uint32_t(1)); }); })}; invoke(t146622, NM(280), SITE(99495), t146623, uint32_t(2)); }); });
(void)({ const Value t146626 = P16_68213; ({ const Value t146627[] = {Value(((-1.4) * big4_68214)), Value((1.1 * big4_68214)), Value((3.4 * big4_68214)), Value((1.3 * big4_68214)), ({ const Value t146628 = T5_68208; ({ const Value t146629[] = {listed({Value(184.0), Value(172.0), Value(150.0)})}; invoke(t146628, NM(275), SITE(99496), t146629, uint32_t(1)); }); })}; invoke(t146626, NM(84), SITE(99497), t146627, uint32_t(5)); }); });
if (less(get(T5_68208, NM(270), SITE(99498)), Value(0.8), 1)) {
{
(void)({ Value t146633 = get(K_68206, NM(167), SITE(99500)); ({ const Value t146632 = ({ const Value t146630 = K_68206; ({ const Value t146631[] = {G.BLACK8_2179, Value(0.34)}; invoke(t146630, NM(268), SITE(99499), t146631, uint32_t(2)); }); }); set(t146633, NM(27), t146632, SITE(99501)); t146632; }); });
{ double e_68218 = (-10.0);
for (; (e_68218 < 14.0); (void)(e_68218 = (e_68218 + 1.7))) {
(void)({ const Value t146635 = get(K_68206, NM(167), SITE(99502)); ({ const Value t146636[] = {({ const Value t146637 = P16_68213; ({ const Value t146638[] = {Value((e_68218 * big4_68214))}; invoke(t146637, NM(122), SITE(99503), t146638, uint32_t(1)); }); }), ({ const Value t146639 = P16_68213; ({ const Value t146640[] = {Value((4.8 * big4_68214))}; invoke(t146639, NM(276), SITE(99504), t146640, uint32_t(1)); }); }), Value((0.8 * num(get(P16_68213, NM(270), SITE(99505))))), Value((0.7 * num(get(P16_68213, NM(270), SITE(99506)))))}; invoke(t146635, NM(46), SITE(99507), t146636, uint32_t(4)); }); });
} }
}
}
}
} }
return undefined;
}
// sleeper 66981
Value w10935(const Call& c) { Globals& G = *now_; (void)c;     Value K_68413 = c[0]; Value P16_68414 = c[1]; Value a2_68415 = c[2]; Value seed2_68416 = c[3]; 
Value o_68417 = ({ const Value t147431 = K_68413; ({ const Value t147432[] = {seed2_68416}; invoke(t147431, NM(384), SITE(100032), t147432, uint32_t(1)); }); }); const Value t147433 = K_68413; needObject(t147433); Value c2_68418 = get(t147433, NM(167), SITE(100033)); Value L3_68419 = get(t147433, NM(198), SITE(100034)); Value w_68421 = get(P16_68414, NM(270), SITE(100035)); double breath_68422 = (0.012 * std::sin(num(add(Value((num(get(K_68413, NM(161), SITE(100036))) * 1.5)), seed2_68416)))); Value wood4_68424 = ({ const Value t147434 = K_68413; ({ const Value t147435[] = {({ const Value t147436 = K_68413; ({ const Value t147437[] = {({ const Value t147438 = L3_68419; ({ const Value t147439[] = {listed({Value(122.0), Value(88.0), Value(62.0)})}; invoke(t147438, NM(302), SITE(100037), t147439, uint32_t(1)); }); }), get(L3_68419, NM(79), SITE(100038)), Value(0.1)}; invoke(t147436, NM(269), SITE(100039), t147437, uint32_t(3)); }); })}; invoke(t147434, NM(268), SITE(100040), t147435, uint32_t(1)); }); });
(void)({ const Value t147440 = P16_68414; ({ const Value t147441[] = {listed({listed({listed({f10937((-0.42), a2_68415), Value(0.0)}), listed({f10937((-0.2), a2_68415), Value(0.46)}), listed({f10937((-0.52), a2_68415), Value(1.12)})}), listed({listed({f10937((-0.2), a2_68415), Value(0.46)}), listed({f10937(0.2, a2_68415), Value(0.52)}), listed({f10937(0.02, a2_68415), Value(0.0)})})}), wood4_68424, Value(Jmax(1.3, (0.06 * num(w_68421))))}; invoke(t147440, NM(281), SITE(100041), t147441, uint32_t(3)); }); });
(void)({ const Value t147442 = P16_68414; ({ const Value t147443[] = {listed({listed({listed({f10937(0.78, a2_68415), Value(0.0)}), listed({f10937(0.78, a2_68415), Value(0.62)})}), listed({listed({f10937(0.5, a2_68415), Value(0.6)}), listed({f10937(1.5, a2_68415), Value(0.6)})}), listed({listed({f10937(1.4, a2_68415), Value(0.0)}), listed({f10937(1.4, a2_68415), Value(0.62)})})}), wood4_68424, Value(Jmax(1.2, (0.05 * num(w_68421))))}; invoke(t147442, NM(281), SITE(100042), t147443, uint32_t(3)); }); });
(void)({ Value t147444 = listed({listed({f10937((-0.12), a2_68415), Value(0.58)}), listed({f10937(0.34, a2_68415), Value(0.74)}), listed({f10937(0.86, a2_68415), Value(0.7)}), listed({f10937(0.98, a2_68415), Value(0.86)})}); f10938(t147444, f10936(get(o_68417, NM(107), SITE(100043)), K_68413, L3_68419), 0.13, c2_68418, P16_68414, w_68421); });
(void)({ Value t147445 = listed({listed({f10937((-0.14), a2_68415), Value(0.6)}), listed({f10937((-0.34), a2_68415), Value((1.06 + breath_68422))})}); f10938(t147445, f10936(get(o_68417, NM(101), SITE(100044)), K_68413, L3_68419), 0.24, c2_68418, P16_68414, w_68421); });
(void)({ Value t147446 = listed({listed({f10937((-0.32), a2_68415), Value((1.0 + breath_68422))}), listed({f10937((-0.08), a2_68415), Value((0.8 + breath_68422))}), listed({f10937(0.06, a2_68415), Value((0.82 + breath_68422))})}); f10938(t147446, f10936(get(o_68417, NM(101), SITE(100045)), K_68413, L3_68419), 0.08, c2_68418, P16_68414, w_68421); });
(void)({ const Value t147447 = P16_68414; ({ const Value t147448[] = {f10937((-0.4), a2_68415), Value((1.27 + breath_68422)), Value(0.115), f10936(get(o_68417, NM(99), SITE(100046)), K_68413, L3_68419), Value(true)}; invoke(t147447, NM(267), SITE(100047), t147448, uint32_t(5)); }); });
(void)({ const Value t147449 = P16_68414; ({ const Value t147450[] = {({ const Value t147451 = listed({listed({f10937((-0.56), a2_68415), Value(1.42)}), listed({f10937((-0.5), a2_68415), Value(1.5)}), listed({f10937((-0.3), a2_68415), Value(1.44)}), listed({f10937((-0.24), a2_68415), Value(1.3)}), listed({f10937((-0.14), a2_68415), Value(1.22)}), listed({f10937((-0.2), a2_68415), Value(1.17)}), listed({f10937((-0.36), a2_68415), Value(1.32)})}); ({ const Value t147452[] = {Value(function(w10939, "", 1, {Value(breath_68422)}, 2))}; invoke(t147451, NM(16), SITE(100048), t147452, uint32_t(1)); }); }), f10936(({ Value t147453 = G.HATS2_2222; element(t147453, Jmod(num(seed2_68416), 4.0)); }), K_68413, L3_68419)}; invoke(t147449, NM(280), SITE(100049), t147450, uint32_t(2)); }); });
(void)({ const Value t147454 = TX(338); set(c2_68418, NM(184), t147454, SITE(100050)); t147454; });
(void)({ const Value t147455 = TX(1686); set(c2_68418, NM(183), t147455, SITE(100051)); t147455; });
return undefined;
}
// mailboxes 67138
Value w10965(const Call& c) { Globals& G = *now_; (void)c;     Value K_68551 = c[0]; Value q2_68552 = c[1]; Value T5_68553 = c[2]; 
Value P16_68554 = ({ const Value t147792[] = {K_68551, q2_68552, T5_68553}; call(G.straight_2221, undefined, t147792, uint32_t(3)); }); double n3_68555 = (3.0 + double(i32((num(({ const Value t147793 = T5_68553; ({ const Value t147794[] = {Value(1.0)}; invoke(t147793, NM(165), SITE(100298), t147794, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
(void)({ const Value t147795[] = {K_68551, P16_68554, Value(0.2), Value(0.95)}; call(G.post_2227, undefined, t147795, uint32_t(4)); });
(void)({ const Value t147796[] = {K_68551, P16_68554, Value(((n3_68555 * 0.62) - 0.4)), Value(0.95)}; call(G.post_2227, undefined, t147796, uint32_t(4)); });
(void)({ const Value t147797 = P16_68554; ({ const Value t147798[] = {Value((-0.1)), Value(0.92), Value(((n3_68555 * 0.62) + 0.1)), Value(0.09), ({ const Value t147799 = T5_68553; ({ const Value t147800[] = {listed({Value(140.0), Value(110.0), Value(82.0)})}; invoke(t147799, NM(188), SITE(100299), t147800, uint32_t(1)); }); })}; invoke(t147797, NM(84), SITE(100300), t147798, uint32_t(5)); }); });
{ double j_68556 = 0.0;
for (; (j_68556 < n3_68555); (j_68556 = (j_68556 + 1.0))) {
{
double a2_68557 = (j_68556 * 0.62);
(void)({ const Value t147802 = P16_68554; ({ const Value t147803[] = {listed({listed({Value(a2_68557), Value(1.02)}), listed({Value(a2_68557), Value(1.26)}), listed({Value((a2_68557 + 0.08)), Value(1.36)}), listed({Value((a2_68557 + 0.36)), Value(1.36)}), listed({Value((a2_68557 + 0.46)), Value(1.26)}), listed({Value((a2_68557 + 0.46)), Value(1.02)})}), ({ const Value t147804 = T5_68553; ({ const Value t147805[] = {({ Value t147808 = listed({listed({Value(178.0), Value(182.0), Value(182.0)}), listed({Value(172.0), Value(70.0), Value(54.0)}), listed({Value(92.0), Value(126.0), Value(142.0)}), listed({Value(206.0), Value(176.0), Value(104.0)}), listed({Value(70.0), Value(78.0), Value(84.0)})}); element(t147808, double(i32((num(({ const Value t147806 = T5_68553; ({ const Value t147807[] = {Value((5.0 + j_68556))}; invoke(t147806, NM(165), SITE(100301), t147807, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t147804, NM(188), SITE(100302), t147805, uint32_t(1)); }); })}; invoke(t147802, NM(280), SITE(100303), t147803, uint32_t(2)); }); });
if (less(({ const Value t147809 = T5_68553; ({ const Value t147810[] = {Value((20.0 + j_68556))}; invoke(t147809, NM(165), SITE(100304), t147810, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t147811 = P16_68554; ({ const Value t147812[] = {listed({listed({listed({Value((a2_68557 + 0.4)), Value(1.2)}), listed({Value((a2_68557 + 0.4)), Value(1.5)}), listed({Value((a2_68557 + 0.28)), Value(1.5)})})}), ({ const Value t147813 = T5_68553; ({ const Value t147814[] = {listed({Value(206.0), Value(60.0), Value(46.0)})}; invoke(t147813, NM(188), SITE(100305), t147814, uint32_t(1)); }); }), Value(1.6)}; invoke(t147811, NM(281), SITE(100306), t147812, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// cells2 68257
Value w11061(const Call& c) { Globals& G = *now_; (void)c;     Value K_69013 = c[0]; Value type_69014 = c[1]; Value z_69015 = c[2]; Value G17_69016 = c[3]; Value key7_69017 = c[4]; Value f3_69018 = c[5]; 
double m3_69019 = ({ Value t148735 = get(K_69013, NM(208), SITE(100841)); (num(t148735) / num(add(z_69015, get(K_69013, NM(319), SITE(100842))))); }); Value sd_69020 = get(get(K_69013, NM(157), SITE(100843)), NM(144), SITE(100844)); Value xl_69021 = ({ const Value t148736 = K_69013; ({ const Value t148737[] = {get(K_69013, NM(78), SITE(100845)), z_69015}; invoke(t148736, NM(328), SITE(100846), t148737, uint32_t(2)); }); }); double a2_69022 = (std::floor((({ Value t148738 = get(K_69013, NM(78), SITE(100847)); (num(t148738) - ((num(xl_69021) - num(get(get(K_69013, NM(84), SITE(100848)), NM(7), SITE(100849)))) / m3_69019)); }) / num(G17_69016))) - 1.0); double b_69023 = std::ceil((num(({ Value t148739 = get(K_69013, NM(78), SITE(100850)); add(t148739, Value(((num(get(K_69013, NM(332), SITE(100851))) - num(xl_69021)) / m3_69019))); })) / num(G17_69016))); Value ink2_69024 = ({ const Value t148740 = K_69013; ({ const Value t148741[] = {get(K_69013, NM(49), SITE(100852)), Value(0.75)}; invoke(t148740, NM(268), SITE(100853), t148741, uint32_t(2)); }); });
{ Box* i_69025 = box(Value(a2_69022));
for (bool t148742 = false;; t148742 = true) { if (t148742) { i_69025 = box(i_69025->v); (i_69025->v = Value((num(i_69025->v) + 1.0)));
 } if (!less(i_69025->v, Value(b_69023), 2)) break;
{
double X_69026 = (num(i_69025->v) * num(G17_69016)); Value t_69027 = ({ const Value t148743[] = {K_69013, Value(X_69026), add(Value(X_69026), G17_69016)}; call(G.homeAt_393, undefined, t148743, uint32_t(3)); });
if (truthy(({ const bool t148749 = ((!truthy(t_69027) || !equal(({ const Value t148744[] = {K_69013, t_69027}; call(G.typeOf_2280, undefined, t148744, uint32_t(2)); }), type_69014)) || !truthy(({ const Value t148745 = K_69013; ({ const Value t148746[] = {Value((X_69026 + (num(G17_69016) / 2.0))), Value(((num(G17_69016) / 2.0) + 18.0))}; invoke(t148745, NM(337), SITE(100854), t148746, uint32_t(2)); }); }))); t148749 ? Value(t148749) : ({ const Value t148747 = get(K_69013, NM(224), SITE(100855)); ({ const Value t148748[] = {Value(function(w11062, "", 1, {Value(X_69026), G17_69016}, 2))}; invoke(t148747, NM(56), SITE(100856), t148748, uint32_t(1)); }); }); }))) {
continue;
}
Value r_69028 = Value(function(w11063, "r", 1, {sd_69020, key7_69017, Value(reinterpret_cast<uint64_t>(i_69025), 0)}, 2)); Value x_69029 = ({ const Value t148750 = K_69013; ({ const Value t148751[] = {Value(X_69026), z_69015}; invoke(t148750, NM(328), SITE(100857), t148751, uint32_t(2)); }); }); Value y_69030 = add(({ const Value t148752 = K_69013; ({ const Value t148753[] = {({ const Value t148754 = get(K_69013, NM(157), SITE(100858)); ({ const Value t148755[] = {Value((X_69026 + (num(G17_69016) / 2.0)))}; invoke(t148754, NM(42), SITE(100859), t148755, uint32_t(1)); }); }), z_69015}; invoke(t148752, NM(329), SITE(100860), t148753, uint32_t(2)); }); }), Value(2.0));
Value on13_69031 = ({ const Value t148756[] = {K_69013, i_69025->v}; call(G.flick_2188, undefined, t148756, uint32_t(2)); });
(void)({ const Value t148757 = K_69013; ({ const Value t148758[] = {glue({type_69014, on13_69031, TX(147), i_69025->v}), x_69029, y_69030, Value(m3_69019), listed({Value((-4.0)), Value(26.0), add(G17_69016, Value(5.0)), Value(2.5)}), Value(function(w11064, "", 2, {f3_69018, r_69028, Value(reinterpret_cast<uint64_t>(i_69025), 0), Value(X_69026), on13_69031}, 2)), Value(function(w11065, "", 1, {x_69029, y_69030, Value(m3_69019), ink2_69024, r_69028}, 2))}; invoke(t148757, NM(677), SITE(100861), t148758, uint32_t(7)); }); });
}
} }
return undefined;
}
// kindOf4 68275
Value w11067(const Call& c) { Globals& G = *now_; (void)c;     Value K_69038 = c[0]; Value i_69039 = c[1]; 
return (equal(i_69039, element(({ const Value t148772[] = {get(K_69038, NM(157), SITE(100871)), ({ const Value t148773[] = {K_69038, Value((num(i_69039) * 24.0))}; call(G.townAt_452, undefined, t148773, uint32_t(2)); }), Value(24.0), Value(1.0), Value(2.0)}; call(G.once_451, undefined, t148772, uint32_t(5)); }), 0.0)) ? Value(0.5) : ({ Value t148771 = G.ROW__2287; element(t148771, Jmod((Jmod(num(add(i_69039, Value(double(i32((num(({ const Value t148770[] = {get(get(K_69038, NM(157), SITE(100869)), NM(144), SITE(100870)), Value(1859.0), Value(std::floor((num(i_69039) / 13.0)))}; call(G.hash_260, undefined, t148770, uint32_t(3)); })) * 13.0)) | i32(0.0))))), 13.0) + 13.0), 13.0)); }));
}
// function 68817
Value w11095(const Call& c) { Globals& G = *now_; (void)c;     Value e_69085 = c[0]; 
return ({ const Value t148840 = ({ const Value t148839[] = {e_69085}; call(G.dry_2297, undefined, t148839, uint32_t(1)); }); !truthy(t148840) ? t148840 : Value(less(get(get(e_69085, NM(158), SITE(100935)), NM(142), SITE(100936)), Value(17.0), 1)); });
}
// function 70290
Value w11214(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69751 = c.fn->held_()[0]; const Value T5_69753 = c.fn->held_()[1]; const Value i_69752 = c.fn->held_()[2];   
Value P16_69754 = ({ const Value t150498[] = {K_69751, T5_69753}; call(G.kit3_2336, undefined, t150498, uint32_t(2)); }); Value log_69755 = listed({Value(126.0), Value(86.0), Value(58.0)});
(void)({ const Value t150499 = P16_69754; ({ const Value t150500[] = {Value((-24.0)), Value((-1.0)), Value(22.0), Value(7.0), Value(4.6), log_69755, listed({Value(96.0), Value(108.0), Value(96.0)}), Value(0.0), Value(1.0)}; invoke(t150499, NM(105), SITE(101902), t150500, uint32_t(9)); }); });
(void)({ const Value t150501 = P16_69754; ({ const Value t150502[] = {Value((-4.0)), Value((-1.0)), Value(16.0), Value(8.4), Value(6.0), log_69755, listed({Value(96.0), Value(108.0), Value(96.0)}), Value(1.2)}; invoke(t150501, NM(288), SITE(101903), t150502, uint32_t(8)); }); });
(void)({ const Value t150503 = P16_69754; ({ const Value t150504[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(4.0), Value(11.4)}), listed({Value(6.0), Value(9.0)}), listed({Value(6.0), Value(0.0)})}), ({ const Value t150505 = K_69751; ({ const Value t150506[] = {({ const Value t150507 = K_69751; ({ const Value t150508[] = {({ const Value t150509 = get(K_69751, NM(198), SITE(101904)); ({ const Value t150510[] = {listed({Value(84.0), Value(100.0), Value(106.0)})}; invoke(t150509, NM(302), SITE(101905), t150510, uint32_t(1)); }); }), G.WARM4_479, Value((0.85 * num(({ const Value t150511 = get(K_69751, NM(198), SITE(101906)); ({ const Value t150512[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t150511, NM(81), SITE(101907), t150512, uint32_t(4)); }); }))))}; invoke(t150507, NM(269), SITE(101908), t150508, uint32_t(3)); }); })}; invoke(t150505, NM(268), SITE(101909), t150506, uint32_t(1)); }); })}; invoke(t150503, NM(280), SITE(101910), t150504, uint32_t(2)); }); });
(void)({ const Value t150513 = P16_69754; ({ const Value t150514[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(11.0)})}), listed({listed({Value(2.0), Value(4.0)}), listed({Value(6.0), Value(4.0)})}), listed({listed({Value(2.0), Value(7.4)}), listed({Value(6.0), Value(7.4)})})}), log_69755, Value(1.4)}; invoke(t150513, NM(281), SITE(101911), t150514, uint32_t(3)); }); });
(void)({ const Value t150515 = P16_69754; ({ const Value t150516[] = {Value(8.4), Value((-1.0)), Value(2.4), Value(17.0), listed({Value(148.0), Value(142.0), Value(134.0)})}; invoke(t150515, NM(84), SITE(101912), t150516, uint32_t(5)); }); });
(void)({ const Value t150517 = P16_69754; ({ const Value t150518[] = {Value((-22.0)), Value(1.0), Value(5.0), Value(2.0), Value(3.8), Value(3.2), Value(1.7), Value(1.6), get(i_69752, NM(144), SITE(101913))}; invoke(t150517, NM(289), SITE(101914), t150518, uint32_t(9)); }); });
(void)({ const Value t150519 = P16_69754; ({ const Value t150520[] = {Value(9.6), Value(16.4), Value(0.5), Value(2.2), Value(12.0), Value(0.4), Value(11.0)}; invoke(t150519, NM(295), SITE(101915), t150520, uint32_t(7)); }); });
(void)({ const Value t150521 = P16_69754; ({ const Value t150522[] = {listed({listed({listed({Value(2.6), Value(9.9)}), listed({Value(1.4), Value(11.4)})}), listed({listed({Value(2.0), Value(10.6)}), listed({Value(1.2), Value(10.7)})}), listed({listed({Value(5.4), Value(9.9)}), listed({Value(6.6), Value(11.4)})}), listed({listed({Value(6.0), Value(10.6)}), listed({Value(6.8), Value(10.7)})})}), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(1.2)}; invoke(t150521, NM(281), SITE(101916), t150522, uint32_t(3)); }); });
for (Walk t150523(listed({listed({Value((-32.0)), Value(15.0)}), listed({Value((-28.0)), Value(12.0)}), listed({Value(16.0), Value(16.0)}), listed({Value(21.0), Value(13.0)}), listed({Value(25.0), Value(10.0)})})); t150523.next();) { const Value t150524 = listOf(t150523.now()); Value a2_69756 = element(t150524, 0.0); Value h4_69757 = element(t150524, 1.0);
(void)({ const Value t150525 = P16_69754; ({ const Value t150526[] = {a2_69756, Value((-1.0)), h4_69757, TX(137), Value(double(i32(num(a2_69756)) & i32(7.0)))}; invoke(t150525, NM(296), SITE(101917), t150526, uint32_t(5)); }); });
}
return undefined;
}
// byWater 70936
Value w11276(const Call& c) { Globals& G = *now_; (void)c;     Value K_70142 = c[0]; Value q2_70143 = c[1]; 
return ({ const Value t151639[] = {K_70142, made(SHAPE(1717), {get(q2_70143, NM(78), SITE(102560)), Value(118.0)})}; call(G.wet3_2128, undefined, t151639, uint32_t(2)); });
}
// shades 71555
Value w11353(const Call& c) { Globals& G = *now_; (void)c;     Value K_70565 = c[0]; Value q2_70566 = c[1]; Value T5_70567 = c[2]; 
if (!truthy(({ const Value t152595[] = {K_70565, q2_70566}; call(G.byWater_2357, undefined, t152595, uint32_t(2)); }))) {
return undefined;
}
Value P16_70568 = f140(K_70565, T5_70567, undefined);
if ((less(get(get(K_70565, NM(158), SITE(103202)), NM(141), SITE(103203)), Value(0.3), 1) || !truthy(({ const Value t152596[] = {K_70565}; call(G.day7_2361, undefined, t152596, uint32_t(1)); })))) {
return undefined;
}
{ double e_70569 = 0.0;
for (; (e_70569 < 3.0); (e_70569 = (e_70569 + 1.0))) {
{
(void)({ const Value t152598[] = {P16_70568, Value(((-5.0) + (e_70569 * 4.6))), Value(2.3), Value(1.4), ({ Value t152600 = listed({listed({Value(214.0), Value(90.0), Value(70.0)}), listed({Value(70.0), Value(130.0), Value(160.0)}), listed({Value(236.0), Value(196.0), Value(90.0)})}); element(t152600, Jmod(double(i32(num(({ double t152599 = e_70569; add(Value(t152599), get(q2_70566, NM(148), SITE(103204))); }))) & i32(3.0)), 3.0)); })}; call(G.umbrella3_2369, undefined, t152598, uint32_t(5)); });
(void)({ const Value t152601[] = {K_70565, q2_70566, Value(((-5.6) + (e_70569 * 4.6))), made(SHAPE(1366), {TX(1214), Value(1.0), TX(7993)}), Value(e_70569)}; call(G.one4_2362, undefined, t152601, uint32_t(5)); });
(void)({ const Value t152602 = P16_70568; ({ const Value t152603[] = {Value(((-4.2) + (e_70569 * 4.6))), Value(0.0), Value(0.6), Value(0.4), listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t152602, NM(84), SITE(103205), t152603, uint32_t(5)); }); });
}
} }
(void)({ const Value t152604 = K_70565; ({ const Value t152605[] = {add(get(q2_70566, NM(78), SITE(103206)), Value(7.0)), get(q2_70566, NM(146), SITE(103207)), ({ const Value t152606[] = {K_70565, get(q2_70566, NM(148), SITE(103208)), made(SHAPE(1347), {Value((-1.0)), TX(968)})}; call(G.kids_488, undefined, t152606, uint32_t(3)); })}; invoke(t152604, NM(164), SITE(103209), t152605, uint32_t(3)); }); });
return undefined;
}
// balestack 72040
Value w11412(const Call& c) { Globals& G = *now_; (void)c;     Value K_70879 = c[0]; Value q2_70880 = c[1]; Value T5_70881 = c[2]; 
Value P16_70882 = f140(K_70879, T5_70881, undefined); double n3_70883 = 5.0;
(void)({ const Value t153350 = T5_70881; ({ const Value t153351[] = {get(T5_70881, NM(7), SITE(103658)), get(T5_70881, NM(8), SITE(103659)), Value(4.0)}; invoke(t153350, NM(346), SITE(103660), t153351, uint32_t(3)); }); });
{ double r_70884 = 0.0;
for (; (r_70884 < 3.0); (r_70884 = (r_70884 + 1.0))) {
{ double e_70885 = 0.0;
for (; ({ double t153354 = e_70885; (t153354 < (n3_70883 - r_70884)); }); (e_70885 = (e_70885 + 1.0))) {
(void)({ const Value t153355 = P16_70882; ({ const Value t153356[] = {Value(({ double t153357 = ((-4.0) + (e_70885 * 1.62)); (t153357 + (r_70884 * 0.8)); })), Value((r_70884 * 0.86)), Value(1.58), Value(0.84), (truthy(double(i32(({ double t153358 = r_70884; (t153358 + e_70885); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(180.0), Value(164.0), Value(92.0)}))}; invoke(t153355, NM(84), SITE(103661), t153356, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t153359[] = {K_70879}; call(G.snowy6_2360, undefined, t153359, uint32_t(1)); }))) {
(void)({ const Value t153360 = P16_70882; ({ const Value t153361[] = {listed({listed({Value((-2.6)), Value(2.58)}), listed({Value((-2.4)), Value(2.72)}), listed({Value(2.0), Value(2.72)}), listed({Value(2.3), Value(2.58)})}), ({ const Value t153362 = get(K_70879, NM(198), SITE(103662)); ({ const Value t153363[] = {listed({Value(232.0), Value(236.0), Value(240.0)})}; invoke(t153362, NM(302), SITE(103663), t153363, uint32_t(1)); }); }), Value(false)}; invoke(t153360, NM(280), SITE(103664), t153361, uint32_t(3)); }); });
}
return undefined;
}
// mopane 73697
Value w11563(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155130[] = {Value(6.0), G.mopane_2428}; call(G.set6_2411, undefined, t155130, uint32_t(2)); });
}
// g 75068
Value f11750(Value z_72589, Value PY_72585, Value y_72586) { 
return ({ const Value t157553[] = {y_72586, z_72589}; call(PY_72585, undefined, t157553, uint32_t(2)); });
}
// function 75901
Value w11809(const Call& c) { (void)c;   const Value K2_72917 = c.fn->held_()[0]; const Value X_72914 = c.fn->held_()[1]; const Value z_72915 = c.fn->held_()[2]; const Value o_72916 = c.fn->held_()[3];   
return ({ const Value t158558 = K2_72917; ({ const Value t158559[] = {X_72914, z_72915, o_72916}; invoke(t158558, NM(164), SITE(106889), t158559, uint32_t(3)); }); });
}
// bloom 76689
Value w11916(const Call& c) { Globals& G = *now_; (void)c;     Value P16_73278 = c[0]; Value s2_73279 = c[1]; Value x_73280 = c[2]; Value y_73281 = c[3]; Value rx_73282 = c[4]; Value ry_73283 = c[5]; Value a2_73284 = c[6]; Value b_73285 = c[7]; 
{ double e_73286 = 0.0;
for (; (e_73286 < 11.0); (e_73286 = (e_73286 + 1.0))) {
{
Value q2_73287 = ({ double t159559 = (e_73286 * 2.4); add(Value(t159559), ({ const Value t159558[] = {s2_73279, Value(e_73286)}; call(G.hash_260, undefined, t159558, uint32_t(2)); })); }); double d_73288 = std::sqrt(((e_73286 + 0.5) / 11.0)); double k_73289 = (0.24 + (0.14 * num(({ const Value t159560[] = {s2_73279, Value(e_73286), Value(3.0)}; call(G.hash_260, undefined, t159560, uint32_t(3)); }))));
(void)({ const Value t159561 = P16_73278; ({ const Value t159562[] = {({ const Value t159563[] = {add(s2_73279, Value(e_73286)), add(x_73280, Value((((std::cos(num(q2_73287)) * num(rx_73282)) * d_73288) * 0.86))), add(y_73281, Value((((std::sin(num(q2_73287)) * num(ry_73283)) * d_73288) * 0.86))), Value((num(rx_73282) * k_73289)), Value(((num(ry_73283) * k_73289) * 1.05)), Value(9.0), Value(0.3)}; call(G.blob2_2546, undefined, t159563, uint32_t(7)); }), (truthy(Jmod(e_73286, 3.0)) ? a2_73284 : b_73285), Value(false)}; invoke(t159561, NM(280), SITE(107476), t159562, uint32_t(3)); }); });
}
} }
return undefined;
}
// areca 76734
Value w11921(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73331 = c[0]; 
Value m3_73332 = listed({({ const Value t159613[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.78), Value(0.009), Value(0.008)}; call(G.stick3_2543, undefined, t159613, uint32_t(6)); })});
{ double i_73334 = 0.0;
for (; (i_73334 < 7.0); (i_73334 = (i_73334 + 1.0))) {
{
double u_73335 = (i_73334 / 6.0); Value a2_73336 = ({ const Value t159615[] = {Value(0.15), Value((M_PI - 0.15)), Value(u_73335)}; call(G.mix3_257, undefined, t159615, uint32_t(3)); });
(void)({ const Value t159616 = m3_73332; ({ const Value t159617[] = {({ const Value t159618[] = {Value(0.0), Value(0.8), a2_73336, Value((0.17 + (0.03 * num(({ const Value t159619[] = {s2_73331, Value(i_73334)}; call(G.hash_260, undefined, t159619, uint32_t(2)); }))))), Value(0.09), Value(0.04)}; call(G.frond_2547, undefined, t159618, uint32_t(6)); })}; invoke(t159616, NM(2), SITE(107489), t159617, uint32_t(1)); }); });
}
} }
(void)({ const Value t159620 = m3_73332; ({ const Value t159621[] = {({ const Value t159622[] = {Value(0.0), Value(0.74), Value(0.0), Value(0.82), Value(0.014)}; call(G.stick3_2543, undefined, t159622, uint32_t(5)); })}; invoke(t159620, NM(2), SITE(107490), t159621, uint32_t(1)); }); });
Value g_73333 = ({ const Value t159623[] = {m3_73332}; call(G.many3_2542, undefined, t159623, uint32_t(1)); });
(void)({ const Value t159624 = element(m3_73332, 0.0); set(g_73333, NM(236), t159624, SITE(107491)); t159624; });
return g_73333;
}
// heads 76918
Value w11956(const Call& c) { (void)c;     Value l_73459 = c[0]; 
return ({ const Value t159856 = ({ const Value t159854 = l_73459; ({ const Value t159855[] = {Value(function(w11957, "", 1, {}, 2))}; invoke(t159854, NM(16), SITE(107541), t159855, uint32_t(1)); }); }); ({ const Value t159857[] = {TX(2)}; invoke(t159856, NM(17), SITE(107542), t159857, uint32_t(1)); }); });
}
// skyscrapers 78158
Value w12010(const Call& c) { Globals& G = *now_; (void)c;     Value K_73974 = c[0]; Value i_73975 = c[1]; Value T5_73976 = c[2]; 
const Value t161426 = T5_73976; needObject(t161426); Value r_73977 = get(t161426, NM(165), SITE(108586)); const Value t161427 = K_73974; needObject(t161427); Value c2_73978 = get(t161427, NM(167), SITE(108587)); Value css12_73979 = get(t161427, NM(268), SITE(108588)); Value L3_73980 = get(t161427, NM(198), SITE(108589)); double m3_73981 = Jmax(num(get(T5_73976, NM(270), SITE(108590))), 0.3); Value P16_73982 = ({ const Value t161428[] = {K_73974, get(T5_73976, NM(122), SITE(108591)), add(get(T5_73976, NM(8), SITE(108592)), Value(2.0)), Value(m3_73981), get(T5_73976, NM(49), SITE(108593))}; call(G.pen5_2532, undefined, t161428, uint32_t(5)); }); Value l_73983 = Value(array());
(void)({ const double t161429 = 0.8; set(c2_73978, NM(189), Value(t161429), SITE(108594)); t161429; });
{ double j_73984 = 0.0;
for (; (j_73984 < 13.0); (j_73984 = (j_73984 + 1.0))) {
{
double a2_73985 = ({ double t161432 = ((j_73984 - 6.5) * 24.0); (t161432 + (12.0 * num(({ const Value t161431[] = {Value(1.0), Value(j_73984)}; call(r_73977, undefined, t161431, uint32_t(2)); })))); }); double mid5_73986 = (1.0 - (std::fabs((j_73984 - 6.0)) / 7.0)); double h4_73987 = ({ double t161435 = (18.0 + (30.0 * num(({ const Value t161433[] = {Value(2.0), Value(j_73984)}; call(r_73977, undefined, t161433, uint32_t(2)); })))); (t161435 + ((120.0 * mid5_73986) * num(({ const Value t161434[] = {Value(3.0), Value(j_73984)}; call(r_73977, undefined, t161434, uint32_t(2)); })))); }); double w_73988 = (13.0 + (9.0 * num(({ const Value t161436[] = {Value(4.0), Value(j_73984)}; call(r_73977, undefined, t161436, uint32_t(2)); })))); Value q2_73989 = ({ const Value t161437 = T5_73976; ({ const Value t161438[] = {({ Value t161440 = listed({listed({Value(186.0), Value(182.0), Value(172.0)}), listed({Value(150.0), Value(164.0), Value(172.0)}), listed({Value(204.0), Value(186.0), Value(156.0)})}); element(t161440, double(i32((num(({ const Value t161439[] = {Value(5.0), Value(j_73984)}; call(r_73977, undefined, t161439, uint32_t(2)); })) * 3.0)) | i32(0.0))); })}; invoke(t161437, NM(275), SITE(108595), t161438, uint32_t(1)); }); });
(void)({ const Value t161441 = P16_73982; ({ const Value t161442[] = {Value(a2_73985), Value(0.0), Value(w_73988), Value(h4_73987), q2_73989}; invoke(t161441, NM(84), SITE(108596), t161442, uint32_t(5)); }); });
if (less(({ const Value t161443[] = {Value(6.0), Value(j_73984)}; call(r_73977, undefined, t161443, uint32_t(2)); }), Value(0.35), 0)) {
{
(void)({ const Value t161444 = P16_73982; ({ const Value t161445[] = {Value((a2_73985 + (w_73988 * 0.14))), Value(h4_73987), Value((w_73988 * 0.72)), Value(5.0), q2_73989}; invoke(t161444, NM(84), SITE(108597), t161445, uint32_t(5)); }); });
(void)({ const Value t161446 = P16_73982; ({ const Value t161447[] = {Value((a2_73985 + (w_73988 * 0.3))), Value((h4_73987 + 5.0)), Value((w_73988 * 0.4)), Value(4.0), q2_73989}; invoke(t161446, NM(84), SITE(108598), t161447, uint32_t(5)); }); });
}
}
if ((h4_73987 > 80.0)) {
{
(void)({ const Value t161448 = P16_73982; ({ const Value t161449[] = {listed({listed({listed({Value((a2_73985 + (w_73988 / 2.0))), Value((less(({ const Value t161450[] = {Value(6.0), Value(j_73984)}; call(r_73977, undefined, t161450, uint32_t(2)); }), Value(0.35), 0) ? (h4_73987 + 9.0) : h4_73987))}), listed({Value((a2_73985 + (w_73988 / 2.0))), Value((h4_73987 + 16.0))})})})}; invoke(t161448, NM(281), SITE(108599), t161449, uint32_t(1)); }); });
if (truthy(get(T5_73976, NM(24), SITE(108600)))) { (void)({ const Value t161451 = l_73983; ({ const Value t161452[] = {listed({Value((a2_73985 + (w_73988 / 2.0))), Value((h4_73987 + 16.0))})}; invoke(t161451, NM(2), SITE(108601), t161452, uint32_t(1)); }); });
 }
}
}
double rows4_73990 = Jmin(9.0, double(i32(((h4_73987 * m3_73981) / 5.0)) | i32(0.0))); double cols3_73991 = Jmin(4.0, double(i32(((w_73988 * m3_73981) / 3.0)) | i32(0.0)));
if (less(get(L3_73980, NM(230), SITE(108602)), Value(0.01), 1)) {
{
(void)({ const Value t161454 = ({ const Value t161453[] = {G.WARM14_2523, Value((0.8 * num(get(L3_73980, NM(230), SITE(108603)))))}; call(css12_73979, undefined, t161453, uint32_t(2)); }); set(c2_73978, NM(27), t161454, SITE(108604)); t161454; });
{ double e_73992 = 0.0;
for (; (e_73992 < rows4_73990); (e_73992 = (e_73992 + 1.0))) {
{ double k_73993 = 0.0;
for (; (k_73993 < cols3_73991); (k_73993 = (k_73993 + 1.0))) {
if (less(({ const Value t161457[] = {({ Value t161458 = get(i_73975, NM(144), SITE(108605)); add(t161458, Value(j_73984)); }), Value(e_73992), Value(k_73993)}; call(G.hash_260, undefined, t161457, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t161459 = c2_73978; ({ const Value t161460[] = {({ const Value t161461 = P16_73982; ({ const Value t161462[] = {Value((a2_73985 + ((w_73988 * (k_73993 + 0.4)) / cols3_73991)))}; invoke(t161461, NM(122), SITE(108606), t161462, uint32_t(1)); }); }), ({ const Value t161463 = P16_73982; ({ const Value t161464[] = {Value(((h4_73987 * (e_73992 + 0.7)) / rows4_73990))}; invoke(t161463, NM(276), SITE(108607), t161464, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t161459, NM(46), SITE(108608), t161460, uint32_t(4)); }); });
}
} }
} }
if (less(({ const Value t161465[] = {Value(7.0), Value(j_73984)}; call(r_73977, undefined, t161465, uint32_t(2)); }), Value(0.3), 0)) {
{
(void)({ const Value t161470 = ({ const Value t161466[] = {({ Value t161469 = G.NEON3_2527; element(t161469, ({ Value t161468 = G.COLS3_2528; element(t161468, Jmod(({ double t161467 = j_73984; (t161467 + std::floor((num(get(K_73974, NM(161), SITE(108609))) / 3.0))); }), 7.0)); })); }), Value((0.8 * num(get(L3_73980, NM(230), SITE(108610)))))}; call(css12_73979, undefined, t161466, uint32_t(2)); }); set(c2_73978, NM(27), t161470, SITE(108611)); t161470; });
(void)({ const Value t161471 = c2_73978; ({ const Value t161472[] = {({ const Value t161473 = P16_73982; ({ const Value t161474[] = {Value(a2_73985)}; invoke(t161473, NM(122), SITE(108612), t161474, uint32_t(1)); }); }), ({ const Value t161475 = P16_73982; ({ const Value t161476[] = {Value(h4_73987)}; invoke(t161475, NM(276), SITE(108613), t161476, uint32_t(1)); }); }), Value((w_73988 * m3_73981)), Value(1.5)}; invoke(t161471, NM(46), SITE(108614), t161472, uint32_t(4)); }); });
(void)({ const Value t161477 = c2_73978; ({ const Value t161478[] = {({ const Value t161479 = P16_73982; ({ const Value t161480[] = {Value(a2_73985)}; invoke(t161479, NM(122), SITE(108615), t161480, uint32_t(1)); }); }), ({ const Value t161481 = P16_73982; ({ const Value t161482[] = {Value(h4_73987)}; invoke(t161481, NM(276), SITE(108616), t161482, uint32_t(1)); }); }), Value(1.2), Value(((h4_73987 * m3_73981) * 0.7))}; invoke(t161477, NM(46), SITE(108617), t161478, uint32_t(4)); }); });
}
}
}
} else {
if ((m3_73981 > 0.5)) {
{
Value n3_73994 = ({ const Value t161483[] = {Value(double(i32((h4_73987 / 7.0)) | i32(0.0))), Value(4.0), Value(18.0)}; call(G.clamp4_256, undefined, t161483, uint32_t(3)); });
(void)({ const Value t161484 = P16_73982; ({ const Value t161485[] = {({ const Value t161486 = global(NM(181), SITE(108618)); ({ const Value t161487[] = {made(SHAPE(12), {Value((num(n3_73994) - 1.0))}), Value(function(w12011, "", 2, {Value(a2_73985), Value(w_73988), Value(h4_73987), n3_73994}, 2))}; invoke(t161486, NM(139), SITE(108619), t161487, uint32_t(2)); }); }), ({ const Value t161488[] = {G.BLACK11_2524, Value(0.14)}; call(css12_73979, undefined, t161488, uint32_t(2)); }), Value(Jmax(0.6, (1.6 * m3_73981)))}; invoke(t161484, NM(281), SITE(108620), t161485, uint32_t(3)); }); });
(void)({ const Value t161489 = P16_73982; ({ const Value t161490[] = {Value((a2_73985 + (w_73988 * 0.62))), Value(0.0), Value((w_73988 * 0.38)), Value(h4_73987), ({ const Value t161491[] = {G.BLACK11_2524, Value(0.09)}; call(css12_73979, undefined, t161491, uint32_t(2)); }), Value(false)}; invoke(t161489, NM(84), SITE(108621), t161490, uint32_t(6)); }); });
}
}
}
}
} }
for (Walk t161492(l_73983); t161492.next();) { const Value t161493 = listOf(t161492.now()); Value a2_73997 = element(t161493, 0.0); Value b_73998 = element(t161493, 1.0);
{
(void)({ const Value t161495 = ({ const Value t161494[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(L3_73980, NM(230), SITE(108622))}; call(css12_73979, undefined, t161494, uint32_t(2)); }); set(c2_73978, NM(27), t161495, SITE(108623)); t161495; });
(void)({ const Value t161496 = c2_73978; ({ const Value t161497[] = {Value((num(({ const Value t161498 = P16_73982; ({ const Value t161499[] = {a2_73997}; invoke(t161498, NM(122), SITE(108624), t161499, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t161500 = P16_73982; ({ const Value t161501[] = {b_73998}; invoke(t161500, NM(276), SITE(108625), t161501, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t161496, NM(46), SITE(108626), t161497, uint32_t(4)); }); });
}
}
return undefined;
}
// function 78183
Value w12011(const Call& c) { (void)c;   const double a2_73985 = num(c.fn->held_()[0]); const double w_73988 = num(c.fn->held_()[1]); const double h4_73987 = num(c.fn->held_()[2]); const Value n3_73994 = c.fn->held_()[3];  Value __73995 = c[0]; Value e_73996 = c[1]; 
return listed({listed({Value((a2_73985 + (w_73988 * 0.08))), Value(((h4_73987 * num(add(e_73996, Value(1.0)))) / num(n3_73994)))}), listed({Value((a2_73985 + (w_73988 * 0.92))), Value(((h4_73987 * num(add(e_73996, Value(1.0)))) / num(n3_73994)))})});
}
// oilpalm 79225
Value w12085(const Call& c) { Globals& G = *now_; (void)c;     Value s2_74569 = c[0]; 
Value bark2_74570 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.042)), Value(0.3)}), listed({Value((-0.052)), Value(0.46)}), listed({Value(0.052), Value(0.46)}), listed({Value(0.042), Value(0.3)}), listed({Value(0.05), Value(0.0)})}); Value m3_74571 = listed({bark2_74570});
{ double i_74573 = 0.0;
for (; (i_74573 < 13.0); (i_74573 = (i_74573 + 1.0))) {
{
double u_74574 = (i_74573 / 12.0); Value a2_74575 = ({ Value t163084 = ({ const Value t163082[] = {Value((-0.2)), Value((M_PI + 0.2)), Value(u_74574)}; call(G.mix3_257, undefined, t163082, uint32_t(3)); }); add(t163084, Value((0.1 * (num(({ const Value t163083[] = {s2_74569, Value(i_74573)}; call(G.hash_260, undefined, t163083, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t163085 = m3_74571; ({ const Value t163086[] = {({ const Value t163087[] = {Value(0.0), Value(0.48), a2_74575, Value((0.5 + (0.08 * num(({ const Value t163088[] = {s2_74569, Value(i_74573), Value(2.0)}; call(G.hash_260, undefined, t163088, uint32_t(3)); }))))), Value((0.16 + (0.22 * std::fabs(std::cos(num(a2_74575)))))), Value(0.055), Value(4.0)}; call(G.frond_2547, undefined, t163087, uint32_t(7)); })}; invoke(t163085, NM(2), SITE(109761), t163086, uint32_t(1)); }); });
}
} }
Value g_74572 = ({ const Value t163089[] = {m3_74571}; call(G.many3_2542, undefined, t163089, uint32_t(1)); });
(void)({ const Value t163090 = bark2_74570; set(g_74572, NM(236), t163090, SITE(109762)); t163090; });
(void)({ const double t163091 = 14.0; set(g_74572, NM(1462), Value(t163091), SITE(109763)); t163091; });
(void)({ const Value t163092 = listed({listed({Value((-0.04)), Value(0.0)}), listed({Value((-0.04)), Value(0.4)}), listed({Value((-0.5)), Value(0.34)}), listed({Value((-0.42)), Value(0.62)}), listed({Value((-0.2)), Value(0.84)}), listed({Value(0.0), Value(0.98)}), listed({Value(0.2), Value(0.84)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.5), Value(0.34)}), listed({Value(0.04), Value(0.4)}), listed({Value(0.04), Value(0.0)})}); set(g_74572, NM(368), t163092, SITE(109764)); t163092; });
return g_74572;
}
// function 80826
Value w12183(const Call& c) { Globals& G = *now_; (void)c;   const Value T5_75363 = c.fn->held_()[0]; Box* j_75365 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_75362 = c.fn->held_()[2];  Value K2_75369 = c[0]; 
{ double e_75370 = 0.0;
for (; (e_75370 < 14.0); (e_75370 = (e_75370 + 1.0))) {
if (less(({ const Value t165442 = T5_75363; ({ const Value t165443[] = {Value(({ double t165444 = (20.0 + e_75370); (t165444 + (num(j_75365->v) * 20.0)); }))}; invoke(t165442, NM(165), SITE(111154), t165443, uint32_t(1)); }); }), Value(0.92), 0)) {
{
const Value t165449 = listOf(({ const Value t165445[] = {K2_75369, ({ Value t165447 = ({ Value t165446 = get(q2_75362, NM(78), SITE(111155)); add(t165446, Value(((e_75370 - 6.0) * 0.86))); }); add(t165447, Value((num(j_75365->v) * 0.3))); }), ({ Value t165448 = get(q2_75362, NM(146), SITE(111156)); add(t165448, Value((num(j_75365->v) * 1.9))); })}; call(G.foot4_2579, undefined, t165445, uint32_t(3)); })); Value x_75371 = element(t165449, 0.0); Value y_75372 = element(t165449, 1.0); Value m3_75373 = element(t165449, 2.0);
(void)({ const Value t165450[] = {({ const Value t165451[] = {K2_75369, x_75371, y_75372, m3_75373, get(T5_75363, NM(274), SITE(111157))}; call(G.pen5_2532, undefined, t165451, uint32_t(5)); }), Value(std::fabs(num(({ double t165453 = ({ double t165452 = (num(get(q2_75362, NM(148), SITE(111158))) * 3.0); (t165452 + (e_75370 * 5.0)); }); add(Value(t165453), j_75365->v); })))), get(T5_75363, NM(188), SITE(111159))}; call(G.rear_2594, undefined, t165450, uint32_t(3)); });
}
}
} }
return undefined;
}
// function 81022
Value w12209(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_75503 = c.fn->held_()[0]; const double G17_75505 = num(c.fn->held_()[1]);  Value j_75508 = c[0]; 
return listed({Value((num(({ Value t165733 = add(j_75508, Value(0.5)); add(t165733, Value((0.3 * (num(({ const Value t165732[] = {sd_75503, Value(2511.0), j_75508}; call(G.hash_260, undefined, t165732, uint32_t(3)); })) - 0.5)))); })) * G17_75505)), Value((2500.0 + (1300.0 * num(({ const Value t165734[] = {sd_75503, Value(2512.0), j_75508}; call(G.hash_260, undefined, t165734, uint32_t(3)); }))))), Value((900.0 + (420.0 * num(({ const Value t165735[] = {sd_75503, Value(2513.0), j_75508}; call(G.hash_260, undefined, t165735, uint32_t(3)); })))))});
}
// function 81734
Value w12244(const Call& c) { (void)c;   const Value K_75745 = c.fn->held_()[0]; const Value P16_75749 = c.fn->held_()[1];   
return f2757(K_75745, P16_75749, 0.0, 1.0);
}
// snow 82562
Value w12346(const Call& c) { (void)c;     Value d_76401 = c[0]; 
return Value((5000.0 + (500.0 * std::cos(((((num(d_76401) - 20.0) / 365.0) * 2.0) * M_PI)))));
}
// species 84507
Value w12491(const Call& c) { (void)c;     Value r_76800 = c[0]; 
return (less(r_76800, Value(0.3), 0) ? listed({TX(8401), Value(6.0), Value(12.0)}) : (less(r_76800, Value(0.5), 0) ? listed({TX(1385), Value(2.4), Value(4.4)}) : (less(r_76800, Value(0.9), 0) ? listed({TX(8402), Value(7.0), Value(14.0)}) : listed({TX(8404), Value(1.0), Value(2.0)}))));
}
// swim 85137
Value w12520(const Call& c) { Globals& G = *now_; (void)c;     Value K_76870 = c[0]; Value X_76871 = c[1]; Value z_76872 = c[2]; Value seed2_76873 = c[3]; Value t169135 = c[4]; if (t169135.undef()) t169135 = Value(object()); Value o_76874 = t169135; 
const Value t169137 = listOf(({ const Value t169136[] = {K_76870, X_76871, z_76872}; call(G.foot4_2579, undefined, t169136, uint32_t(3)); })); Value x_76875 = element(t169137, 0.0); Value y_76876 = element(t169137, 1.0); Value m3_76877 = element(t169137, 2.0); double S37_76878 = Jmod(double(u32(num(seed2_76873)) >> (u32(0.0) & 31)), 64.0); double girl_76879 = double(i32(double(i32(S37_76878) >> (u32(2.0) & 31))) & i32(1.0)); Value skin3_76880 = element(listed({TX(8412), TX(8413), TX(8414), TX(8415)}), double(i32(S37_76878) & i32(3.0))); Value col_76881 = element(listed({TX(8416), TX(8417), TX(8418), TX(7016), TX(8419), TX(8420)}), Jmod(S37_76878, 6.0)); Value f3_76882 = ({ const Value t169138[] = {K_76870}; call(G.near6_2529, undefined, t169138, uint32_t(1)); });
if (((less(x_76875, Value((num(get(get(K_76870, NM(84), SITE(113284)), NM(7), SITE(113285))) - 30.0)), 0) || less(x_76875, add(get(K_76870, NM(332), SITE(113286)), Value(30.0)), 1)) || less(get(get(K_76870, NM(158), SITE(113287)), NM(141), SITE(113288)), Value(0.25), 1))) {
return undefined;
}
const Value t169139 = K_76870; needObject(t169139); Value c2_76883 = get(t169139, NM(167), SITE(113289));
(void)({ const Value t169140 = c2_76883; invoke(t169140, NM(35), SITE(113290), nullptr, uint32_t(0)); });
if (less(get(get(K_76870, NM(198), SITE(113291)), NM(297), SITE(113292)), Value(0.05), 1)) {
{
(void)({ const Value t169143 = ({ const Value t169141 = K_76870; ({ const Value t169142[] = {G.BLACK14_2768, Value((0.28 * num(get(get(K_76870, NM(198), SITE(113293)), NM(297), SITE(113294)))))}; invoke(t169141, NM(268), SITE(113295), t169142, uint32_t(2)); }); }); set(c2_76883, NM(27), t169143, SITE(113296)); t169143; });
(void)({ const Value t169144 = c2_76883; invoke(t169144, NM(186), SITE(113297), nullptr, uint32_t(0)); });
(void)({ const Value t169145 = c2_76883; ({ const Value t169146[] = {x_76875, y_76876, Value((0.35 * num(m3_76877))), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU43_2765)}; invoke(t169145, NM(187), SITE(113298), t169146, uint32_t(7)); }); });
(void)({ const Value t169147 = c2_76883; invoke(t169147, NM(188), SITE(113299), nullptr, uint32_t(0)); });
}
}
(void)f764(c2_76883, x_76875, y_76876, m3_76877, ({ Obj* t169148 = object(12); copyInto(t169148, ({ const Value t169149 = K_76870; ({ const Value t169150[] = {Value(S37_76878)}; invoke(t169149, NM(384), SITE(113300), t169150, uint32_t(1)); }); })); t169148->put(NM(99), skin3_76880); t169148->put(NM(310), Value(1.0)); t169148->put(NM(103), Value(1.0)); t169148->put(NM(101), (truthy(girl_76879) ? col_76881 : skin3_76880)); t169148->put(NM(107), col_76881); t169148->put(NM(105), Value(girl_76879)); t169148->put(NM(170), skin3_76880); t169148->put(NM(161), get(K_76870, NM(161), SITE(113301))); t169148->put(NM(323), Value(function(w12521, "tint", 1, {f3_76882, K_76870}, 2))); t169148->put(NM(49), ({ const Value t169151 = K_76870; ({ const Value t169152[] = {get(K_76870, NM(49), SITE(113302)), Value(0.7)}; invoke(t169151, NM(268), SITE(113303), t169152, uint32_t(2)); }); })); copyInto(t169148, o_76874); Value{t169148}; }));
(void)({ const Value t169153 = c2_76883; invoke(t169153, NM(40), SITE(113304), nullptr, uint32_t(0)); });
return undefined;
}
// function 86055
Value w12584(const Call& c) { (void)c;     Value x_77312 = c[0]; 
return listed({listed({listed({x_77312, Value(2.3)}), listed({Value((num(x_77312) - 1.2)), Value(1.7)}), listed({Value((num(x_77312) - 1.0)), Value(0.6)})}), listed({listed({add(x_77312, Value(0.4)), Value(2.3)}), listed({add(x_77312, Value(1.0)), Value(1.5)}), listed({add(x_77312, Value(1.4)), Value(0.6)})})});
}
// ranch 86306
Value w12606(const Call& c) { Globals& G = *now_; (void)c;     Value K_77459 = c[0]; Value i_77460 = c[1]; Value T5_77461 = c[2]; 
const Value t170949 = T5_77461; needObject(t170949); Value r_77462 = get(t170949, NM(165), SITE(114322)); Value P16_77463 = ({ const Value t170950[] = {K_77459, i_77460, T5_77461}; call(G.begin_2777, undefined, t170950, uint32_t(3)); }); Value q2_77464 = ({ const Value t170951 = T5_77461; ({ const Value t170952[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t170951, NM(275), SITE(114323), t170952, uint32_t(1)); }); });
(void)({ const Value t170953 = P16_77463; ({ const Value t170954[] = {Value((-14.0)), Value(0.0), Value(12.0), Value(5.0), ({ const Value t170955 = T5_77461; ({ const Value t170956[] = {listed({Value(164.0), Value(76.0), Value(62.0)})}; invoke(t170955, NM(275), SITE(114324), t170956, uint32_t(1)); }); })}; invoke(t170953, NM(84), SITE(114325), t170954, uint32_t(5)); }); });
(void)({ const Value t170957 = P16_77463; ({ const Value t170958[] = {listed({listed({Value((-15.0)), Value(4.8)}), listed({Value((-12.0)), Value(8.2)}), listed({Value((-8.0)), Value(9.6)}), listed({Value((-4.0)), Value(8.2)}), listed({Value((-1.0)), Value(4.8)})}), ({ const Value t170959 = T5_77461; ({ const Value t170960[] = {element(G.TIN4_2775, 1.0)}; invoke(t170959, NM(275), SITE(114326), t170960, uint32_t(1)); }); })}; invoke(t170957, NM(280), SITE(114327), t170958, uint32_t(2)); }); });
(void)({ const Value t170961 = P16_77463; ({ const Value t170962[] = {Value((-10.0)), Value(0.0), Value(4.0), Value(3.8), ({ const Value t170963 = T5_77461; ({ const Value t170964[] = {listed({Value(120.0), Value(54.0), Value(46.0)})}; invoke(t170963, NM(275), SITE(114328), t170964, uint32_t(1)); }); })}; invoke(t170961, NM(84), SITE(114329), t170962, uint32_t(5)); }); });
(void)({ const Value t170965 = P16_77463; ({ const Value t170966[] = {listed({listed({listed({Value((-10.0)), Value(0.0)}), listed({Value((-6.0)), Value(3.8)})}), listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-10.0)), Value(3.8)})})}), q2_77464, Value(1.0)}; invoke(t170965, NM(281), SITE(114330), t170966, uint32_t(3)); }); });
(void)({ const Value t170967 = P16_77463; ({ const Value t170968[] = {Value(5.0), Value(0.0), Value(13.0), Value(3.4), q2_77464}; invoke(t170967, NM(84), SITE(114331), t170968, uint32_t(5)); }); });
(void)({ const Value t170969 = P16_77463; ({ const Value t170970[] = {listed({listed({Value(4.0), Value(3.3)}), listed({Value(7.0), Value(6.0)}), listed({Value(16.0), Value(6.0)}), listed({Value(19.0), Value(3.3)})}), ({ const Value t170971 = T5_77461; ({ const Value t170972[] = {listed({Value(116.0), Value(120.0), Value(124.0)})}; invoke(t170971, NM(275), SITE(114332), t170972, uint32_t(1)); }); })}; invoke(t170969, NM(280), SITE(114333), t170970, uint32_t(2)); }); });
(void)({ const Value t170973 = P16_77463; ({ const Value t170974[] = {Value(6.6), Value(1.0), Value(1.5), Value(1.5), ({ const Value t170975[] = {K_77459, ({ const Value t170976[] = {Value(1.0)}; call(r_77462, undefined, t170976, uint32_t(1)); })}; call(G.pane3_2531, undefined, t170975, uint32_t(2)); })}; invoke(t170973, NM(84), SITE(114334), t170974, uint32_t(5)); }); });
(void)({ const Value t170977 = P16_77463; ({ const Value t170978[] = {Value(14.6), Value(1.0), Value(1.5), Value(1.5), ({ const Value t170979[] = {K_77459, ({ const Value t170980[] = {Value(2.0)}; call(r_77462, undefined, t170980, uint32_t(1)); })}; call(G.pane3_2531, undefined, t170979, uint32_t(2)); })}; invoke(t170977, NM(84), SITE(114335), t170978, uint32_t(5)); }); });
(void)({ const Value t170981 = P16_77463; ({ const Value t170982[] = {Value(10.6), Value(0.0), Value(1.4), Value(2.4), ({ const Value t170983 = T5_77461; ({ const Value t170984[] = {listed({Value(84.0), Value(112.0), Value(122.0)})}; invoke(t170983, NM(275), SITE(114336), t170984, uint32_t(1)); }); })}; invoke(t170981, NM(84), SITE(114337), t170982, uint32_t(5)); }); });
Value l_77465 = Value(array());
{ double x_77466 = (-34.0);
for (; (x_77466 <= 34.0); (void)(x_77466 = (x_77466 + 3.4))) {
(void)({ const Value t170986 = l_77465; ({ const Value t170987[] = {listed({listed({Value(x_77466), Value((-1.4))}), listed({Value(x_77466), Value(0.1)})})}; invoke(t170986, NM(2), SITE(114338), t170987, uint32_t(1)); }); });
} }
for (Walk t170988(listed({Value((-0.9)), Value((-0.4)), Value(0.05)})); t170988.next();) { Value y_77467 = t170988.now();
(void)({ const Value t170989 = l_77465; ({ const Value t170990[] = {listed({listed({Value((-34.0)), y_77467}), listed({Value(34.0), y_77467})})}; invoke(t170989, NM(2), SITE(114339), t170990, uint32_t(1)); }); });
}
(void)({ const Value t170991 = P16_77463; ({ const Value t170992[] = {l_77465, q2_77464, Value(1.2)}; invoke(t170991, NM(281), SITE(114340), t170992, uint32_t(3)); }); });
if (less(get(get(K_77459, NM(198), SITE(114341)), NM(230), SITE(114342)), Value(0.7), 0)) {
{ double e_77468 = 0.0;
for (; (e_77468 < 4.0); (e_77468 = (e_77468 + 1.0))) {
(void)({ const Value t170994 = K_77459; ({ const Value t170995[] = {TX(1326), Value(({ double t170998 = ({ double t170996 = (num(get(i_77460, NM(78), SITE(114343))) - 26.0); (t170996 + (e_77468 * 14.0)); }); (t170998 + (2.0 * std::sin(({ double t170997 = (num(get(K_77459, NM(161), SITE(114344))) * 0.05); (t170997 + e_77468); })))); })), Value((num(get(i_77460, NM(146), SITE(114345))) - 3.0)), made(SHAPE(1685), {Value((less(({ const Value t170999[] = {Value((10.0 + e_77468))}; call(r_77462, undefined, t170999, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t171000 = (num(get(K_77459, NM(161), SITE(114346))) * 0.2); (t171000 + (e_77468 * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t171001 = listed({TX(7593), TX(7594), TX(7595), TX(8460)}); element(t171001, e_77468); }), TX(914), Value(({ double t171002 = (num(get(K_77459, NM(161), SITE(114347))) * 1.3); (t171002 + e_77468); }))})}; invoke(t170994, NM(1090), SITE(114348), t170995, uint32_t(4)); }); });
} }
}
(void)({ Value t171005 = get(i_77460, NM(144), SITE(114349)); f3062(K_77459, P16_77463, Value(25.0), Value(12.0), t171005, ({ const Value t171003 = T5_77461; ({ const Value t171004[] = {listed({Value(86.0), Value(99.0), Value(67.0)})}; invoke(t171003, NM(275), SITE(114350), t171004, uint32_t(1)); }); }), TX(2142)); });
return undefined;
}
// function 87347
Value w12695(const Call& c) { (void)c;   const Value g_78111 = c.fn->held_()[0];   
return call(g_78111, undefined, nullptr, uint32_t(0));
}
// function 89033
Value w12818(const Call& c) { (void)c;     Value __78939 = c[0]; Value e_78940 = c[1]; 
return listed({add(Value(20.0), e_78940), Value((3.3 + (truthy(double(i32(num(e_78940)) & i32(1.0))) ? 0.8 : 0.1)))});
}
// raccoons 89600
Value w12881(const Call& c) { Globals& G = *now_; (void)c;     Value K_79344 = c[0]; Value q2_79345 = c[1]; Value T5_79346 = c[2]; 
Value P16_79347 = ({ const Value t176594[] = {K_79344, T5_79346}; call(G.S0_2883, undefined, t176594, uint32_t(2)); }); Value f3_79348 = get(T5_79346, NM(188), SITE(117576));
(void)({ const Value t176595 = P16_79347; ({ const Value t176596[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.9)}), listed({Value(0.42), Value(0.9)}), listed({Value(0.36), Value(0.0)})}), ({ const Value t176597[] = {listed({Value(92.0), Value(112.0), Value(96.0)})}; call(f3_79348, undefined, t176597, uint32_t(1)); })}; invoke(t176595, NM(280), SITE(117577), t176596, uint32_t(2)); }); });
(void)({ const Value t176598 = P16_79347; ({ const Value t176599[] = {listed({listed({Value((-0.5)), Value(0.9)}), listed({Value((-0.3)), Value(1.1)}), listed({Value(0.5), Value(1.3)}), listed({Value(0.56), Value(1.16)})}), ({ const Value t176600[] = {listed({Value(82.0), Value(100.0), Value(88.0)})}; call(f3_79348, undefined, t176600, uint32_t(1)); })}; invoke(t176598, NM(280), SITE(117578), t176599, uint32_t(2)); }); });
{ double e_79349 = 0.0;
for (; (e_79349 < 3.0); (e_79349 = (e_79349 + 1.0))) {
{
Value a2_79350 = ({ Value t176602 = listed({Value((-1.1)), Value(0.06), Value(1.2)}); element(t176602, e_79349); }); double b_79351 = ((e_79349 == 1.0) ? 0.92 : 0.0); double d_79352 = ((e_79349 == 2.0) ? (-1.0) : 1.0); Value g_79353 = ({ const Value t176603[] = {listed({Value(122.0), Value(120.0), Value(114.0)})}; call(f3_79348, undefined, t176603, uint32_t(1)); });
(void)({ const Value t176604 = P16_79347; ({ const Value t176605[] = {listed({listed({Value((num(a2_79350) - (0.3 * d_79352))), Value(b_79351)}), listed({Value((num(a2_79350) - (0.36 * d_79352))), Value((b_79351 + 0.36)), a2_79350, Value((b_79351 + 0.34))}), listed({add(a2_79350, Value((0.3 * d_79352))), Value((b_79351 + 0.3)), add(a2_79350, Value((0.28 * d_79352))), Value(b_79351)})}), g_79353}; invoke(t176604, NM(518), SITE(117579), t176605, uint32_t(2)); }); });
double h4_79354 = ((b_79351 + 0.34) + (0.03 * std::sin(({ double t176606 = (num(get(K_79344, NM(161), SITE(117580))) * 2.0); (t176606 + e_79349); })))); double W9_79355 = Jmax(1.6, (0.12 * num(get(T5_79346, NM(270), SITE(117581)))));
(void)({ const Value t176607 = P16_79347; ({ const Value t176608[] = {listed({listed({add(a2_79350, Value((0.2 * d_79352))), Value((h4_79354 + 0.06))}), listed({add(a2_79350, Value((0.22 * d_79352))), Value((h4_79354 + 0.2))}), listed({add(a2_79350, Value((0.3 * d_79352))), Value((h4_79354 + 0.1))})}), g_79353}; invoke(t176607, NM(280), SITE(117582), t176608, uint32_t(2)); }); });
(void)({ const Value t176609 = P16_79347; ({ const Value t176610[] = {listed({listed({add(a2_79350, Value((0.32 * d_79352))), Value((h4_79354 + 0.1))}), listed({add(a2_79350, Value((0.38 * d_79352))), Value((h4_79354 + 0.19))}), listed({add(a2_79350, Value((0.4 * d_79352))), Value((h4_79354 + 0.06))})}), g_79353}; invoke(t176609, NM(280), SITE(117583), t176610, uint32_t(2)); }); });
(void)({ const Value t176611 = P16_79347; ({ const Value t176612[] = {listed({listed({add(a2_79350, Value((0.18 * d_79352))), Value((h4_79354 + 0.02))}), listed({add(a2_79350, Value((0.28 * d_79352))), Value((h4_79354 + 0.12))}), listed({add(a2_79350, Value((0.4 * d_79352))), Value((h4_79354 + 0.08))}), listed({add(a2_79350, Value((0.52 * d_79352))), Value((h4_79354 - 0.06))}), listed({add(a2_79350, Value((0.34 * d_79352))), Value((h4_79354 - 0.11))}), listed({add(a2_79350, Value((0.2 * d_79352))), Value((h4_79354 - 0.08))})}), g_79353}; invoke(t176611, NM(280), SITE(117584), t176612, uint32_t(2)); }); });
(void)({ const Value t176613 = P16_79347; ({ const Value t176614[] = {listed({listed({add(a2_79350, Value((0.26 * d_79352))), Value((h4_79354 + 0.05))}), listed({add(a2_79350, Value((0.42 * d_79352))), Value((h4_79354 + 0.04))}), listed({add(a2_79350, Value((0.44 * d_79352))), Value((h4_79354 - 0.02))}), listed({add(a2_79350, Value((0.28 * d_79352))), Value((h4_79354 - 0.02))})}), ({ const Value t176615[] = {listed({Value(46.0), Value(44.0), Value(44.0)})}; call(f3_79348, undefined, t176615, uint32_t(1)); }), Value(false)}; invoke(t176613, NM(280), SITE(117585), t176614, uint32_t(3)); }); });
(void)({ const Value t176616 = P16_79347; ({ const Value t176617[] = {listed({listed({listed({Value((num(a2_79350) - (0.3 * d_79352))), Value((b_79351 + 0.1))}), listed({Value((num(a2_79350) - (0.68 * d_79352))), Value((b_79351 + 0.16))})})}), g_79353, Value(W9_79355)}; invoke(t176616, NM(281), SITE(117586), t176617, uint32_t(3)); }); });
(void)({ const Value t176618 = P16_79347; ({ const Value t176619[] = {({ const Value t176620 = listed({Value(0.38), Value(0.5), Value(0.62)}); ({ const Value t176621[] = {Value(function(w12882, "", 1, {a2_79350, Value(d_79352), Value(b_79351)}, 2))}; invoke(t176620, NM(16), SITE(117587), t176621, uint32_t(1)); }); }), ({ const Value t176622[] = {listed({Value(58.0), Value(56.0), Value(54.0)})}; call(f3_79348, undefined, t176622, uint32_t(1)); }), Value(W9_79355)}; invoke(t176618, NM(281), SITE(117588), t176619, uint32_t(3)); }); });
if (less(get(K_79344, NM(1354), SITE(117589)), Value(0.3), 1)) {
{
(void)({ Value t176626 = get(K_79344, NM(167), SITE(117591)); ({ const Value t176625 = ({ const Value t176623 = K_79344; ({ const Value t176624[] = {listed({Value(220.0), Value(255.0), Value(190.0)}), Value(0.8)}; invoke(t176623, NM(268), SITE(117590), t176624, uint32_t(2)); }); }); set(t176626, NM(27), t176625, SITE(117592)); t176625; }); });
(void)({ const Value t176627 = get(K_79344, NM(167), SITE(117593)); ({ const Value t176628[] = {({ const Value t176629 = P16_79347; ({ const Value t176630[] = {add(a2_79350, Value((0.32 * d_79352)))}; invoke(t176629, NM(122), SITE(117594), t176630, uint32_t(1)); }); }), ({ const Value t176631 = P16_79347; ({ const Value t176632[] = {Value((b_79351 + 0.37))}; invoke(t176631, NM(276), SITE(117595), t176632, uint32_t(1)); }); }), Value(1.4), Value(1.2)}; invoke(t176627, NM(46), SITE(117596), t176628, uint32_t(4)); }); });
}
}
}
} }
{ double e_79357 = 0.0;
for (; (e_79357 < 4.0); (e_79357 = (e_79357 + 1.0))) {
(void)({ const Value t176634 = P16_79347; ({ const Value t176635[] = {Value(((-1.8) + (e_79357 * 1.1))), Value(0.0), Value(0.2), Value(0.12), ({ const Value t176636[] = {({ Value t176637 = G.LOUD_2875; element(t176637, e_79357); })}; call(f3_79348, undefined, t176636, uint32_t(1)); }), Value(false)}; invoke(t176634, NM(84), SITE(117597), t176635, uint32_t(6)); }); });
} }
return undefined;
}
// species 90181
Value w12938(const Call& c) { (void)c;     Value r_79551 = c[0]; 
return (less(r_79551, Value(0.36), 0) ? listed({TX(2140), Value(6.0), Value(11.0)}) : (less(r_79551, Value(0.7), 0) ? listed({TX(8604), Value(3.0), Value(5.5)}) : (less(r_79551, Value(0.86), 0) ? listed({TX(2187), Value(2.0), Value(4.0)}) : listed({TX(2151), Value(5.0), Value(8.0)}))));
}
// function 91243
Value w13007(const Call& c) { Globals& G = *now_; (void)c;   const double free4_79673 = num(c.fn->held_()[0]); const Value sum5_79674 = c.fn->held_()[1]; const Value halls_79675 = c.fn->held_()[2]; const Value c2_79662 = c.fn->held_()[3]; Box* x_79676 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value seed2_79665 = c.fn->held_()[5];  Value kind3_79684 = c[0]; Value i_79685 = c[1]; 
double len2_79686 = ((free4_79673 * num(get(element(G.HALL_2958, kind3_79684), NM(61), SITE(117996)))) / num(sum5_79674)); Value H6_79687 = element(G.HALL_2958, kind3_79684);
(void)({ const Value t177212 = halls_79675; ({ const Value t177213[] = {made(SHAPE(1897), {({ Value t177214 = get(c2_79662, NM(137), SITE(117997)); add(t177214, x_79676->v); }), add(({ Value t177215 = get(c2_79662, NM(137), SITE(117998)); add(t177215, x_79676->v); }), Value(len2_79686)), kind3_79684, Value(({ Value t177218 = get(H6_79687, NM(460), SITE(117999)); (num(t177218) * num(({ const Value t177216[] = {Value(0.88), Value(1.14), ({ const Value t177217[] = {seed2_79665, Value(7001.0), get(c2_79662, NM(50), SITE(118000)), i_79685}; call(G.hash_260, undefined, t177217, uint32_t(4)); })}; call(G.mix3_257, undefined, t177216, uint32_t(3)); }))); })), get(H6_79687, NM(166), SITE(118001)), Value(std::floor((1000000.0 * num(({ const Value t177219[] = {seed2_79665, Value(7002.0), get(c2_79662, NM(50), SITE(118002)), i_79685}; call(G.hash_260, undefined, t177219, uint32_t(4)); })))))})}; invoke(t177212, NM(2), SITE(118003), t177213, uint32_t(1)); }); });
(void)(x_79676->v = ({ Value t177220 = x_79676->v; add(t177220, Value((len2_79686 + G.WALL3_2957))); }));
return undefined;
}
// sail 91616
Value w13057(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79917 = c[0]; Value w_79918 = c[1]; Value h4_79919 = c[2]; Value sd_79920 = c[3]; 
double s2_79921 = (truthy(double(i32(num(sd_79920)) & i32(1.0))) ? 1.0 : (-1.0)); Value l_79924 = Value(array()); double n3_79925 = 14.0;
{ double i_79929 = 0.0;
for (; (i_79929 <= n3_79925); (i_79929 = (i_79929 + 1.0))) {
(void)({ const Value t177612 = l_79924; ({ const Value t177613[] = {listed({Value((s2_79921 * f13058((i_79929 / n3_79925), w_79918))), Value(((num(h4_79919) * i_79929) / n3_79925))})}; invoke(t177612, NM(2), SITE(118248), t177613, uint32_t(1)); }); });
} }
{ double i_79930 = n3_79925;
for (; (i_79930 >= 0.0); (i_79930 = (i_79930 - 1.0))) {
(void)({ const Value t177615 = l_79924; ({ const Value t177616[] = {listed({Value((s2_79921 * f13059((i_79930 / n3_79925), w_79918))), Value(((num(h4_79919) * i_79930) / n3_79925))})}; invoke(t177615, NM(2), SITE(118249), t177616, uint32_t(1)); }); });
} }
(void)({ const Value t177617 = B13_79917; ({ const Value t177618[] = {l_79924, listed({Value(86.0), Value(108.0), Value(122.0)})}; invoke(t177617, NM(280), SITE(118250), t177618, uint32_t(2)); }); });
Value c2_79926 = get(B13_79917, NM(167), SITE(118251));
(void)({ const Value t177619 = c2_79926; invoke(t177619, NM(35), SITE(118252), nullptr, uint32_t(0)); });
(void)({ const Value t177620 = B13_79917; ({ const Value t177621[] = {l_79924}; invoke(t177620, NM(279), SITE(118253), t177621, uint32_t(1)); }); });
(void)({ const Value t177622 = c2_79926; invoke(t177622, NM(191), SITE(118254), nullptr, uint32_t(0)); });
(void)({ const Value t177623 = c2_79926; invoke(t177623, NM(322), SITE(118255), nullptr, uint32_t(0)); });
(void)({ const Value t177624 = B13_79917; ({ const Value t177625[] = {Value(((-num(w_79918)) / 2.0)), Value((num(w_79918) / 2.0)), Value(3.0), Value((num(h4_79919) - 3.0)), Value(2.5), Value(3.8), Value(0.86), Value(0.5), sd_79920, Value(0.56), (truthy(Jmod(num(sd_79920), 3.0)) ? G.WARM20_2981 : G.TEAL_2984)}; invoke(t177624, NM(1645), SITE(118256), t177625, uint32_t(11)); }); });
{ double y_79931 = (-num(w_79918));
for (; ({ double t177628 = y_79931; less(Value(t177628), add(h4_79919, w_79918), 0); }); (void)(y_79931 = ({ double t177626 = y_79931; (t177626 + (num(w_79918) * 0.62)); }))) {
{
(void)({ const Value t177629 = B13_79917; ({ const Value t177630[] = {listed({listed({Value(((-num(w_79918)) / 2.0)), Value(y_79931)}), listed({Value((num(w_79918) / 2.0)), Value(({ double t177631 = y_79931; (t177631 + (num(w_79918) * 0.8)); }))})}), element(G.STONE3_2988, 2.0), Value(0.8), Value(0.9)}; invoke(t177629, NM(49), SITE(118257), t177630, uint32_t(4)); }); });
(void)({ const Value t177632 = B13_79917; ({ const Value t177633[] = {listed({listed({Value((num(w_79918) / 2.0)), Value(y_79931)}), listed({Value(((-num(w_79918)) / 2.0)), Value(({ double t177634 = y_79931; (t177634 + (num(w_79918) * 0.8)); }))})}), element(G.STONE3_2988, 2.0), Value(0.8), Value(0.9)}; invoke(t177632, NM(49), SITE(118258), t177633, uint32_t(4)); }); });
}
} }
(void)({ const Value t177635 = c2_79926; invoke(t177635, NM(40), SITE(118259), nullptr, uint32_t(0)); });
(void)({ const Value t177636 = B13_79917; ({ const Value t177637[] = {({ const Value t177638 = l_79924; ({ const Value t177639[] = {Value(0.0), Value((n3_79925 + 1.0))}; invoke(t177638, NM(237), SITE(118260), t177639, uint32_t(2)); }); }), element(G.STONE3_2988, 2.0), Value(1.1)}; invoke(t177636, NM(49), SITE(118261), t177637, uint32_t(3)); }); });
(void)({ const Value t177640 = B13_79917; ({ const Value t177641[] = {({ const Value t177642 = l_79924; ({ const Value t177643[] = {Value((n3_79925 + 1.0))}; invoke(t177642, NM(237), SITE(118262), t177643, uint32_t(1)); }); }), element(G.STONE3_2988, 2.0), Value(1.1)}; invoke(t177640, NM(49), SITE(118263), t177641, uint32_t(3)); }); });
return undefined;
}
// garden 91885
Value w13093(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80136 = c[0]; Value w_80137 = c[1]; Value h4_80138 = c[2]; Value sd_80139 = c[3]; 
double W9_80141 = (7.6 + (num(f13094(Value(1.0), sd_80139)) * 1.6)); double x_80142 = ((-6.6) + (num(f13094(Value(2.0), sd_80139)) * 1.2)); double H6_80143 = (less(h4_80138, Value(7.0), 1) ? 5.4 : 2.9); Value wall5_80144 = ({ Value t178007 = G.PLASTER3_3011; element(t178007, std::floor((6.0 * num(f13094(Value(3.0), sd_80139))))); }); Value roof5_80145 = (less(f13094(Value(4.0), sd_80139), Value(0.4), 0) ? null : ({ Value t178008 = G.ROOFS4_3012; element(t178008, std::floor((4.0 * num(f13094(Value(5.0), sd_80139))))); }));
(void)({ const Value t178009 = B13_80136; ({ const Value t178010[] = {Value(x_80142), Value(0.0), Value(W9_80141), Value(H6_80143), wall5_80144}; invoke(t178009, NM(84), SITE(118414), t178010, uint32_t(5)); }); });
(void)({ const Value t178011[] = {B13_80136, Value((x_80142 + 0.8)), Value(1.0), Value(1.5), Value(1.3), G.WARM20_2981, Value(less(f13094(Value(6.0), sd_80139), Value(0.8), 0))}; call(G.win2_3008, undefined, t178011, uint32_t(7)); });
(void)({ const Value t178012[] = {B13_80136, Value((x_80142 + 3.0)), Value(1.0), Value(2.1), ({ Value t178013 = listed({listed({Value(86.0), Value(122.0), Value(96.0)}), listed({Value(166.0), Value(80.0), Value(60.0)}), listed({Value(74.0), Value(104.0), Value(134.0)})}); element(t178013, std::floor((3.0 * num(f13094(Value(7.0), sd_80139))))); })}; call(G.door2_3009, undefined, t178012, uint32_t(5)); });
(void)({ const Value t178014[] = {B13_80136, Value((x_80142 + 5.0)), Value(1.0), Value(1.6), Value(1.3), G.WARM20_2981, Value(less(f13094(Value(8.0), sd_80139), Value(0.7), 0))}; call(G.win2_3008, undefined, t178014, uint32_t(7)); });
if ((H6_80143 > 4.0)) {
for (Walk t178015(listed({listed({Value(0.9), Value(9.0)}), listed({Value(3.0), Value(10.0)}), listed({Value(5.1), Value(11.0)})})); t178015.next();) { const Value t178016 = listOf(t178015.now()); Value e_80149 = element(t178016, 0.0); Value k_80150 = element(t178016, 1.0);
(void)({ const Value t178017[] = {B13_80136, add(Value(x_80142), e_80149), Value(3.5), Value(1.3), Value(1.3), G.WARM20_2981, Value(less(f13094(k_80150, sd_80139), Value(0.6), 0))}; call(G.win2_3008, undefined, t178017, uint32_t(7)); });
}
}
if (truthy(roof5_80145)) {
{
(void)({ const Value t178018[] = {B13_80136, listed({listed({Value((x_80142 - 0.5)), Value(H6_80143)}), listed({Value((x_80142 + (W9_80141 * 0.2))), Value((H6_80143 + 2.4))}), listed({Value((x_80142 + (W9_80141 * 0.8))), Value((H6_80143 + 2.4))}), listed({Value(((x_80142 + W9_80141) + 0.5)), Value(H6_80143)})}), roof5_80145}; call(G.tiles2_3010, undefined, t178018, uint32_t(3)); });
(void)({ const Value t178019[] = {B13_80136, Value((x_80142 + (W9_80141 * 0.42))), Value((H6_80143 + 0.5)), Value(1.2), Value(1.1), G.WARM20_2981, Value(less(f13094(Value(12.0), sd_80139), Value(0.5), 0))}; call(G.win2_3008, undefined, t178019, uint32_t(7)); });
}
} else {
{
(void)({ const Value t178020 = B13_80136; ({ const Value t178021[] = {Value((x_80142 - 0.3)), Value(H6_80143), Value((W9_80141 + 0.6)), Value(0.3), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t178020, NM(84), SITE(118415), t178021, uint32_t(5)); }); });
(void)({ const Value t178022 = B13_80136; ({ const Value t178023[] = {Value((x_80142 - 0.2)), Value((H6_80143 + 0.3)), Value((W9_80141 + 0.4)), Value(1.0), sd_80139, Value(1.0)}; invoke(t178022, NM(72), SITE(118416), t178023, uint32_t(6)); }); });
}
}
double gx_80146 = ((x_80142 + W9_80141) + 0.7); double gw_80147 = (6.9 - gx_80146);
if ((gw_80147 > 3.0)) {
{
if (less(f13094(Value(13.0), sd_80139), Value(0.5), 0)) {
{
(void)({ const Value t178024 = B13_80136; ({ const Value t178025[] = {listed({listed({Value(gx_80146), Value(0.0)}), listed({Value(gx_80146), Value(1.7)}), listed({Value((gx_80146 + (gw_80147 / 2.0))), Value(2.6)}), listed({Value((gx_80146 + gw_80147)), Value(1.7)}), listed({Value((gx_80146 + gw_80147)), Value(0.0)})}), ({ const Value t178026 = B13_80136; ({ const Value t178027[] = {listed({Value(190.0), Value(226.0), Value(206.0)}), Value(0.55), Value(0.7)}; invoke(t178026, NM(81), SITE(118417), t178027, uint32_t(3)); }); }), Value(0.7)}; invoke(t178024, NM(280), SITE(118418), t178025, uint32_t(3)); }); });
(void)({ const Value t178028 = B13_80136; ({ const Value t178029[] = {Value((gx_80146 + 0.2)), Value(0.1), Value((gw_80147 - 0.4)), Value(0.9), add(sd_80139, Value(2.0)), Value(1.0)}; invoke(t178028, NM(72), SITE(118419), t178029, uint32_t(6)); }); });
{ double e_80151 = (gx_80146 + 0.9);
for (; (e_80151 < (gx_80146 + gw_80147)); (void)(e_80151 = (e_80151 + 0.9))) {
(void)({ const Value t178031 = B13_80136; ({ const Value t178032[] = {listed({listed({Value(e_80151), Value(0.0)}), listed({Value(e_80151), Value(2.1)})}), G.WHITE18_3001, Value(0.05), Value(0.8)}; invoke(t178031, NM(49), SITE(118420), t178032, uint32_t(4)); }); });
} }
}
} else {
{
(void)({ const Value t178033 = B13_80136; ({ const Value t178034[] = {listed({listed({Value((gx_80146 + (gw_80147 / 2.0))), Value(0.0)}), listed({Value((gx_80146 + (gw_80147 / 2.0))), Value(1.7)})}), listed({Value(104.0), Value(84.0), Value(64.0)}), Value(0.22)}; invoke(t178033, NM(49), SITE(118421), t178034, uint32_t(3)); }); });
for (Walk t178035(listed({listed({Value((-0.8)), Value(2.6), Value(1.1)}), listed({Value(0.8), Value(2.7), Value(1.1)}), listed({Value(0.0), Value(3.4), Value(1.2)})})); t178035.next();) { const Value t178036 = listOf(t178035.now()); Value a2_80152 = element(t178036, 0.0); Value b_80153 = element(t178036, 1.0); Value q2_80154 = element(t178036, 2.0);
(void)({ const Value t178037 = B13_80136; ({ const Value t178038[] = {add(Value((gx_80146 + (gw_80147 / 2.0))), a2_80152), b_80153, q2_80154, ({ Value t178039 = G.LEAFS_2987; element(t178039, double(i32(num(add(sd_80139, Value(less(a2_80152, Value(0.0), 1))))) & i32(3.0))); })}; invoke(t178037, NM(267), SITE(118422), t178038, uint32_t(4)); }); });
}
{ double i_80155 = 0.0;
for (; (i_80155 < 12.0); (i_80155 = (i_80155 + 1.0))) {
(void)({ const Value t178041 = B13_80136; ({ const Value t178042[] = {Value(((gx_80146 + (gw_80147 / 2.0)) + (1.5 * ((num(f13094(Value((20.0 + i_80155)), sd_80139)) * 2.0) - 1.0)))), Value((2.0 + (2.2 * num(f13094(Value((40.0 + i_80155)), sd_80139))))), Value(0.13), (less(f13094(Value(14.0), sd_80139), Value(0.5), 0) ? listed({Value(214.0), Value(62.0), Value(48.0)}) : listed({Value(238.0), Value(176.0), Value(60.0)}))}; invoke(t178041, NM(267), SITE(118423), t178042, uint32_t(4)); }); });
} }
}
}
}
}
(void)({ const Value t178043 = B13_80136; ({ const Value t178044[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(0.9), add(sd_80139, Value(5.0)), Value(1.3)}; invoke(t178043, NM(72), SITE(118424), t178044, uint32_t(6)); }); });
{ double e_80156 = (x_80142 + 2.6);
for (; (e_80156 < (x_80142 + 4.4)); (void)(e_80156 = (e_80156 + 0.26))) {
(void)({ const Value t178046 = B13_80136; ({ const Value t178047[] = {Value(e_80156), Value(0.0), Value(0.14), Value(1.0), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t178046, NM(84), SITE(118425), t178047, uint32_t(6)); }); });
} }
return undefined;
}
// oldcar 97286
Value w13436(const Call& c) { Globals& G = *now_; (void)c;     Value K_81770 = c[0]; Value q2_81771 = c[1]; 
const Value t182207 = K_81770; needObject(t182207); Value c2_81772 = get(t182207, NM(167), SITE(120898)); Value y_81773 = ({ const Value t182208 = K_81770; ({ const Value t182209[] = {({ const Value t182210 = get(K_81770, NM(157), SITE(120899)); ({ const Value t182211[] = {get(q2_81771, NM(78), SITE(120900))}; invoke(t182210, NM(42), SITE(120901), t182211, uint32_t(1)); }); }), get(q2_81771, NM(146), SITE(120902))}; invoke(t182208, NM(329), SITE(120903), t182209, uint32_t(2)); }); }); double m3_81774 = ({ Value t182213 = get(K_81770, NM(208), SITE(120904)); (num(t182213) / num(({ Value t182212 = get(q2_81771, NM(146), SITE(120905)); add(t182212, get(K_81770, NM(319), SITE(120906))); }))); });
(void)({ const Value t182214 = c2_81772; invoke(t182214, NM(35), SITE(120907), nullptr, uint32_t(0)); });
(void)({ const Value t182215 = c2_81772; invoke(t182215, NM(186), SITE(120908), nullptr, uint32_t(0)); });
(void)({ const Value t182216 = c2_81772; ({ const Value t182217[] = {Value((num(({ const Value t182218 = K_81770; ({ const Value t182219[] = {get(q2_81771, NM(78), SITE(120909)), get(q2_81771, NM(146), SITE(120910))}; invoke(t182218, NM(328), SITE(120911), t182219, uint32_t(2)); }); })) - (2.0 * m3_81774))), Value((num(y_81773) - (3.0 * m3_81774))), Value((4.0 * m3_81774)), Value((2.45 * m3_81774))}; invoke(t182216, NM(250), SITE(120912), t182217, uint32_t(4)); }); });
(void)({ const Value t182220 = c2_81772; invoke(t182220, NM(322), SITE(120913), nullptr, uint32_t(0)); });
(void)({ const Value t182221[] = {K_81770, Value((num(get(q2_81771, NM(78), SITE(120914))) - 0.3)), Value((num(get(q2_81771, NM(146), SITE(120915))) - 0.3)), made(SHAPE(1962), {Value(1.0), TX(1214), Value((-0.08))})}; call(G.who_3205, undefined, t182221, uint32_t(4)); });
(void)({ const Value t182222 = c2_81772; invoke(t182222, NM(40), SITE(120916), nullptr, uint32_t(0)); });
(void)({ const Value t182223 = K_81770; ({ const Value t182224[] = {made(SHAPE(504), {TX(257), get(q2_81771, NM(148), SITE(120917)), get(q2_81771, NM(78), SITE(120918)), Value(1.0), Value(0.0), Value(4.4), TX(7669), Value(0.0), Value(1.0), Value(true)}), get(q2_81771, NM(146), SITE(120919)), Value(function(w13437, "", 1, {K_81770}, 2))}; invoke(t182223, NM(1515), SITE(120920), t182224, uint32_t(3)); }); });
return undefined;
}
// susuki 97721
Value w13476(const Call& c) { Globals& G = *now_; (void)c;     Value d_81888 = c[0]; 
return ({ const Value t182368[] = {d_81888, Value(256.0), Value(272.0), Value(345.0), Value(362.0)}; call(G.span4_3253, undefined, t182368, uint32_t(5)); });
}
// function 98157
Value w13546(const Call& c) { (void)c;   const Value k_82297 = c.fn->held_()[0]; const Value RG_82288 = c.fn->held_()[1];  Value e_82298 = c[0]; 
return ({ const bool t183108 = equal(element(e_82298, 0.0), k_82297); !t183108 ? Value(t183108) : ({ Value t183106; t183106 = ({ const Value t183107 = element(RG_82288, k_82297); if (t183107.none()) goto L183105; get(t183107, NM(3149), SITE(121282)); }); L183105: t183106; }); });
}
// function 99284
Value w13591(const Call& c) { Globals& G = *now_; (void)c;   const Value K_82515 = c.fn->held_()[0]; const Value P16_82516 = c.fn->held_()[1]; const Value G17_82519 = c.fn->held_()[2]; const double n3_82522 = num(c.fn->held_()[3]); const Value X_82520 = c.fn->held_()[4];   
return ({ const Value t183419[] = {K_82515, P16_82516, Value((num(G17_82519) * 0.5)), Value((num(G17_82519) * 0.5)), Value((n3_82522 + 1.0)), X_82520}; call(G.townhouse2_3346, undefined, t183419, uint32_t(6)); });
}
// function 100980
Value w13646(const Call& c) { (void)c;     Value a2_82881 = c[0]; 
return listed({listed({a2_82881, Value(2.0)}), listed({a2_82881, Value(17.0)})});
}
// function 100984
Value w13648(const Call& c) { (void)c;   Box* q2_82882 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __82885 = c[0]; Value e_82886 = c[1]; 
return listed({Value(((-66.0) + ((132.0 * num(e_82886)) / 12.0))), Value(f13647((num(e_82886) / 12.0), q2_82882))});
}
// bump 101983
Value w13742(const Call& c) { (void)c;     Value t_83556 = c[0]; Value m3_83557 = c[1]; Value w_83558 = c[2]; 
return Value(std::exp(({ double t186086 = (-Jpow((Jmod(((num(t_83556) - num(m3_83557)) + 36.0), 24.0) - 12.0), 2.0)); (t186086 / ((2.0 * num(w_83558)) * num(w_83558))); })));
}
// crows 102294
Value w13774(const Call& c) { Globals& G = *now_; (void)c;     Value K_83761 = c[0]; Value q2_83762 = c[1]; Value T5_83763 = c[2]; 
Value P16_83764 = ({ const Value t186760[] = {K_83761, T5_83763}; call(G.at8_3407, undefined, t186760, uint32_t(2)); }); double n3_83765 = (3.0 + double(i32((num(({ const Value t186761 = T5_83763; ({ const Value t186762[] = {Value(1.0)}; invoke(t186761, NM(165), SITE(123191), t186762, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value f3_83766 = ({ const Value t186764 = ({ const Value t186763[] = {K_83761}; call(G.near6_2529, undefined, t186763, uint32_t(1)); }); ({ const Value t186765[] = {listed({Value(38.0), Value(40.0), Value(48.0)})}; call(t186764, undefined, t186765, uint32_t(1)); }); });
{ double e_83767 = 0.0;
for (; (e_83767 < n3_83765); (e_83767 = (e_83767 + 1.0))) {
{
Value u_83768 = ({ double t186768 = (num(get(K_83761, NM(161), SITE(123192))) * 0.13); add(Value(t186768), ({ const Value t186767[] = {get(q2_83762, NM(148), SITE(123193)), Value(e_83767)}; call(G.hash_260, undefined, t186767, uint32_t(2)); })); }); double hop2_83769 = (Jpow(Jmax(0.0, std::sin(((num(u_83768) * G.TAU53_3240) * 3.0))), 8.0) * 0.16);
(void)({ const Value t186769[] = {P16_83764, Value((((num(({ const Value t186770[] = {get(q2_83762, NM(148), SITE(123194)), Value(e_83767), Value(2.0)}; call(G.hash_260, undefined, t186770, uint32_t(3)); })) - 0.5) * 9.0) + (1.4 * std::sin(num(u_83768))))), Value((less(({ const Value t186771[] = {get(q2_83762, NM(148), SITE(123195)), Value(e_83767), Value(3.0)}; call(G.hash_260, undefined, t186771, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0))), f3_83766, Value(hop2_83769)}; call(G.crowBird_3422, undefined, t186769, uint32_t(5)); });
}
} }
return undefined;
}
// one9 102421
Value f13789(Value X_83872, Value j_83873, Value dir_83874, Value u_83875, Value K_83864, Value q2_83865, Value summer3_83868, bool par_83870, Value T5_83866) { Globals& G = *now_; 
(void)({ Value t187057 = get(q2_83865, NM(146), SITE(123371)); Value t187058 = add(Value((num(get(q2_83865, NM(148), SITE(123372))) * 3.0)), j_83873); f3783(K_83864, X_83872, t187057, t187058, made(SHAPE(1983), {summer3_83868, dir_83874, (equal(u_83875, ({ 0.0; undefined; })) ? ({ 0.0; undefined; }) : add(Value((num(({ const Value t187056[] = {u_83875}; call(G.step3_3412, undefined, t187056, uint32_t(1)); })) * 1.25)), j_83873)), Value((equal(j_83873, Value(1.0)) ? 1.0 : 0.0))})); });
if ((par_83870 && !truthy(j_83873))) {
{
Value P16_83876 = ({ const Value t187059[] = {K_83864, ({ const Value t187060 = K_83864; ({ const Value t187061[] = {X_83872, get(q2_83865, NM(146), SITE(123373))}; invoke(t187060, NM(328), SITE(123374), t187061, uint32_t(2)); }); }), ({ const Value t187062 = K_83864; ({ const Value t187063[] = {({ const Value t187064 = get(K_83864, NM(157), SITE(123375)); ({ const Value t187065[] = {X_83872}; invoke(t187064, NM(42), SITE(123376), t187065, uint32_t(1)); }); }), get(q2_83865, NM(146), SITE(123377))}; invoke(t187062, NM(329), SITE(123378), t187063, uint32_t(2)); }); }), get(T5_83866, NM(270), SITE(123379)), get(T5_83866, NM(274), SITE(123380)), dir_83874}; call(G.pen6_3252, undefined, t187059, uint32_t(6)); }); Value f3_83877 = ({ const Value t187066[] = {K_83864}; call(G.near6_2529, undefined, t187066, uint32_t(1)); }); Value c2_83878 = ({ Value t187068 = listed({listed({Value(196.0), Value(50.0), Value(56.0)}), listed({Value(110.0), Value(80.0), Value(140.0)}), listed({Value(230.0), Value(214.0), Value(190.0)})}); element(t187068, ({ const Value t187067[] = {get(q2_83865, NM(148), SITE(123381)), Value(3.0)}; call(G.mod2_3315, undefined, t187067, uint32_t(2)); })); });
(void)({ const Value t187069 = P16_83876; ({ const Value t187070[] = {listed({listed({listed({Value(0.14), Value(1.1)}), listed({Value((-0.06)), Value(2.1)})})}), ({ const Value t187071[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_83877, undefined, t187071, uint32_t(1)); }), Value(1.0)}; invoke(t187069, NM(281), SITE(123382), t187070, uint32_t(3)); }); });
(void)({ const Value t187072 = P16_83876; ({ const Value t187073[] = {listed({listed({Value((-0.66)), Value(1.78)}), listed({Value((-0.44)), Value(2.16), Value((-0.02)), Value(2.24)}), listed({Value(0.42), Value(2.1), Value(0.56), Value(1.72)})}), ({ const Value t187074[] = {c2_83878}; call(f3_83877, undefined, t187074, uint32_t(1)); })}; invoke(t187072, NM(518), SITE(123383), t187073, uint32_t(2)); }); });
(void)({ const Value t187075 = P16_83876; ({ const Value t187076[] = {listed({listed({listed({Value((-0.3)), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})}), listed({listed({Value(0.2), Value(1.86)}), listed({Value((-0.02)), Value(2.24)})})}), ({ const Value t187077[] = {({ const Value t187078[] = {c2_83878, G.WHITE24_3241, Value(0.4)}; call(G.rgb7_3256, undefined, t187078, uint32_t(3)); })}; call(f3_83877, undefined, t187077, uint32_t(1)); }), Value(0.8)}; invoke(t187075, NM(281), SITE(123384), t187076, uint32_t(3)); }); });
}
}
return undefined;
}
Value w13789(const Call& c) { (void)c; const Value K_83864 = c.fn->held_()[0]; const Value q2_83865 = c.fn->held_()[1]; const Value summer3_83868 = c.fn->held_()[2]; const bool par_83870 = truthy(c.fn->held_()[3]); const Value T5_83866 = c.fn->held_()[4]; return Value(f13789(c[0], c[1], c[2], c[3], K_83864, q2_83865, summer3_83868, par_83870, T5_83866)); }
// deckbox 102772
Value w13827(const Call& c) { Globals& G = *now_; (void)c;     Value K_84123 = c[0]; Value q2_84124 = c[1]; Value T5_84125 = c[2]; 
Value P16_84126 = ({ const Value t187850[] = {K_84123, T5_84125}; call(G.at8_3407, undefined, t187850, uint32_t(2)); }); Value f3_84127 = ({ const Value t187851[] = {K_84123}; call(G.near6_2529, undefined, t187851, uint32_t(1)); }); Value k_84128 = ({ const Value t187852[] = {get(q2_84124, NM(148), SITE(123841)), Value(3.0)}; call(G.mod2_3315, undefined, t187852, uint32_t(2)); });
if (equal(k_84128, Value(0.0))) {
{
(void)({ const Value t187853 = P16_84126; ({ const Value t187854[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(1.2), ({ const Value t187855[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_84127, undefined, t187855, uint32_t(1)); })}; invoke(t187853, NM(84), SITE(123842), t187854, uint32_t(5)); }); });
(void)({ const Value t187856 = P16_84126; ({ const Value t187857[] = {TX(8894), Value(0.0), Value(0.36), Value(0.5), ({ const Value t187858[] = {listed({Value(20.0), Value(130.0), Value(80.0)})}; call(f3_84127, undefined, t187858, uint32_t(1)); })}; invoke(t187856, NM(39), SITE(123843), t187857, uint32_t(5)); }); });
(void)({ const Value t187859 = P16_84126; ({ const Value t187860[] = {Value((-1.4)), Value(1.2), Value(2.8), Value(0.9), ({ const Value t187861 = K_84123; ({ const Value t187862[] = {({ const Value t187863 = K_84123; ({ const Value t187864[] = {({ const Value t187865 = get(K_84123, NM(198), SITE(123844)); ({ const Value t187866[] = {listed({Value(24.0), Value(140.0), Value(84.0)})}; invoke(t187865, NM(302), SITE(123845), t187866, uint32_t(1)); }); }), listed({Value(50.0), Value(220.0), Value(130.0)}), ({ const Value t187867[] = {K_84123}; call(G.eve3_3261, undefined, t187867, uint32_t(1)); })}; invoke(t187863, NM(269), SITE(123846), t187864, uint32_t(3)); }); })}; invoke(t187861, NM(268), SITE(123847), t187862, uint32_t(1)); }); })}; invoke(t187859, NM(84), SITE(123848), t187860, uint32_t(5)); }); });
(void)({ const Value t187868 = P16_84126; ({ const Value t187869[] = {listed({listed({Value((-0.3)), Value(1.3)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.3), Value(1.6)}), listed({Value(0.2), Value(1.95)}), listed({Value((-0.1)), Value(1.8)})}), ({ const Value t187870[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_84127, undefined, t187870, uint32_t(1)); }), Value(false)}; invoke(t187868, NM(280), SITE(123849), t187869, uint32_t(3)); }); });
}
} else {
if (equal(k_84128, Value(1.0))) {
{
(void)({ const Value t187871 = P16_84126; ({ const Value t187872[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(1.9), ({ const Value t187873[] = {listed({Value(226.0), Value(100.0), Value(40.0)})}; call(f3_84127, undefined, t187873, uint32_t(1)); })}; invoke(t187871, NM(84), SITE(123850), t187872, uint32_t(5)); }); });
(void)({ const Value t187874 = P16_84126; ({ const Value t187875[] = {TX(8895), Value(0.0), Value(1.3), Value(0.34), ({ const Value t187876[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(f3_84127, undefined, t187876, uint32_t(1)); })}; invoke(t187874, NM(39), SITE(123851), t187875, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t187877[] = {K_84123, P16_84126, Value(0.0), Value(3.2)}; call(G.mast3_3416, undefined, t187877, uint32_t(4)); });
(void)({ const Value t187878[] = {K_84123, P16_84126, Value(0.0), Value(3.0), ({ const Value t187879[] = {K_84123, get(q2_84124, NM(78), SITE(123852))}; call(G.limitOf_3419, undefined, t187879, uint32_t(2)); }), Value(0.46)}; call(G.ring2_3415, undefined, t187878, uint32_t(6)); });
}
}
}
return undefined;
}
// pickOf4 105137
Value w14010(const Call& c) { (void)c;     Value l_84895 = c[0]; Value r_84896 = c[1]; 
return element(({ const Value t189354 = l_84895; ({ const Value t189355[] = {Value(function(w14011, "", 1, {r_84896}, 2))}; invoke(t189354, NM(386), SITE(124803), t189355, uint32_t(1)); }); }), 0.0);
}
// ring3 105947
Value w14051(const Call& c) { Globals& G = *now_; (void)c;     Value T5_85039 = c[0]; Value L3_85040 = c[1]; Value s0_85041 = c[2]; Value s1_85042 = c[3]; Value o0_85043 = c[4]; Value o1_85044 = c[5]; Value y02_85045 = c[6]; Value y12_85046 = c[7]; Value c2_85047 = c[8]; 
const Value t189538 = T5_85039; needObject(t189538); Value a2_85048 = get(t189538, NM(134), SITE(124928));
(void)({ const Value t189539 = L3_85040; ({ const Value t189540[] = {({ const Value t189541[] = {s0_85041, o0_85043, y02_85045}; call(a2_85048, undefined, t189541, uint32_t(3)); }), ({ const Value t189542[] = {s0_85041, o1_85044, y02_85045}; call(a2_85048, undefined, t189542, uint32_t(3)); }), ({ const Value t189543[] = {s0_85041, o1_85044, y12_85046}; call(a2_85048, undefined, t189543, uint32_t(3)); }), ({ const Value t189544[] = {s0_85041, o0_85043, y12_85046}; call(a2_85048, undefined, t189544, uint32_t(3)); }), ({ const Value t189545[] = {c2_85047, Value(0.86)}; call(G.dim4_3587, undefined, t189545, uint32_t(2)); }), Value(3.0)}; invoke(t189539, NM(1665), SITE(124929), t189540, uint32_t(6)); }); });
(void)({ const Value t189546 = L3_85040; ({ const Value t189547[] = {({ const Value t189548[] = {s1_85042, o0_85043, y02_85045}; call(a2_85048, undefined, t189548, uint32_t(3)); }), ({ const Value t189549[] = {s0_85041, o0_85043, y02_85045}; call(a2_85048, undefined, t189549, uint32_t(3)); }), ({ const Value t189550[] = {s0_85041, o0_85043, y12_85046}; call(a2_85048, undefined, t189550, uint32_t(3)); }), ({ const Value t189551[] = {s1_85042, o0_85043, y12_85046}; call(a2_85048, undefined, t189551, uint32_t(3)); }), ({ const Value t189552[] = {c2_85047, Value(0.76)}; call(G.dim4_3587, undefined, t189552, uint32_t(2)); }), Value(3.0)}; invoke(t189546, NM(1665), SITE(124930), t189547, uint32_t(6)); }); });
(void)({ const Value t189553 = L3_85040; ({ const Value t189554[] = {({ const Value t189555[] = {s1_85042, o1_85044, y02_85045}; call(a2_85048, undefined, t189555, uint32_t(3)); }), ({ const Value t189556[] = {s1_85042, o0_85043, y02_85045}; call(a2_85048, undefined, t189556, uint32_t(3)); }), ({ const Value t189557[] = {s1_85042, o0_85043, y12_85046}; call(a2_85048, undefined, t189557, uint32_t(3)); }), ({ const Value t189558[] = {s1_85042, o1_85044, y12_85046}; call(a2_85048, undefined, t189558, uint32_t(3)); }), ({ const Value t189559[] = {c2_85047, Value(0.7)}; call(G.dim4_3587, undefined, t189559, uint32_t(2)); }), Value(3.0)}; invoke(t189553, NM(1665), SITE(124931), t189554, uint32_t(6)); }); });
(void)({ const Value t189560 = L3_85040; ({ const Value t189561[] = {({ const Value t189562[] = {s0_85041, o1_85044, y02_85045}; call(a2_85048, undefined, t189562, uint32_t(3)); }), ({ const Value t189563[] = {s1_85042, o1_85044, y02_85045}; call(a2_85048, undefined, t189563, uint32_t(3)); }), ({ const Value t189564[] = {s1_85042, o1_85044, y12_85046}; call(a2_85048, undefined, t189564, uint32_t(3)); }), ({ const Value t189565[] = {s0_85041, o1_85044, y12_85046}; call(a2_85048, undefined, t189565, uint32_t(3)); }), ({ const Value t189566[] = {c2_85047, Value(0.92)}; call(G.dim4_3587, undefined, t189566, uint32_t(2)); }), Value(3.0)}; invoke(t189560, NM(1665), SITE(124932), t189561, uint32_t(6)); }); });
return undefined;
}
// peak3 106012
Value f14058(Value p_85134, Value q2_85135, Value r_85136, Value c2_85137, Value L3_85115) { 
return ({ const Value t189671 = L3_85115; ({ const Value t189672[] = {p_85134, q2_85135, r_85136, r_85136, c2_85137, Value(3.0)}; invoke(t189671, NM(1665), SITE(124961), t189672, uint32_t(6)); }); });
}
// f3 106110
Value f14079(double x02_85283, double y02_85284, double x12_85285, double y12_85286, Value c2_85287, double d_85288, Value L3_85233, Value a2_85235, double s2_85248, double o_85249, Value g_85250) { Globals& G = *now_; if (missing(d_85288)) d_85288 = 0.0; 
(void)({ const Value t189932 = L3_85233; ({ const Value t189933[] = {({ const Value t189934[] = {Value((s2_85248 - d_85288)), Value((o_85249 + x02_85283)), add(g_85250, Value(y02_85284))}; call(a2_85235, undefined, t189934, uint32_t(3)); }), ({ const Value t189935[] = {Value((s2_85248 - d_85288)), Value((o_85249 + x12_85285)), add(g_85250, Value(y02_85284))}; call(a2_85235, undefined, t189935, uint32_t(3)); }), ({ const Value t189936[] = {Value((s2_85248 - d_85288)), Value((o_85249 + x12_85285)), add(g_85250, Value(y12_85286))}; call(a2_85235, undefined, t189936, uint32_t(3)); }), ({ const Value t189937[] = {Value((s2_85248 - d_85288)), Value((o_85249 + x02_85283)), add(g_85250, Value(y12_85286))}; call(a2_85235, undefined, t189937, uint32_t(3)); }), c2_85287, Value(3.0)}; invoke(t189932, NM(1665), SITE(125126), t189933, uint32_t(6)); }); });
(void)({ const Value t189938 = L3_85233; ({ const Value t189939[] = {({ const Value t189940[] = {Value(((s2_85248 + 0.2) + d_85288)), Value((o_85249 + x12_85285)), add(g_85250, Value(y02_85284))}; call(a2_85235, undefined, t189940, uint32_t(3)); }), ({ const Value t189941[] = {Value(((s2_85248 + 0.2) + d_85288)), Value((o_85249 + x02_85283)), add(g_85250, Value(y02_85284))}; call(a2_85235, undefined, t189941, uint32_t(3)); }), ({ const Value t189942[] = {Value(((s2_85248 + 0.2) + d_85288)), Value((o_85249 + x02_85283)), add(g_85250, Value(y12_85286))}; call(a2_85235, undefined, t189942, uint32_t(3)); }), ({ const Value t189943[] = {Value(((s2_85248 + 0.2) + d_85288)), Value((o_85249 + x12_85285)), add(g_85250, Value(y12_85286))}; call(a2_85235, undefined, t189943, uint32_t(3)); }), ({ const Value t189944[] = {c2_85287, Value(0.7)}; call(G.dim4_3587, undefined, t189944, uint32_t(2)); }), Value(3.0)}; invoke(t189938, NM(1665), SITE(125127), t189939, uint32_t(6)); }); });
return undefined;
}
// disc 107891
Value w14193(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85896 = c[0]; Value y_85897 = c[1]; Value r_85898 = c[2]; Value d_85899 = c[3]; Value c2_85900 = c[4]; Value t190726 = c[5]; if (t190726.undef()) t190726 = Value(3.0); Value k_85901 = t190726; 
if (!truthy(get(self, NM(1762), SITE(125614)))) {
{
(void)({ const Value t190727 = self; ({ const Value t190728[] = {listed({listed({Value((num(X_85896) - num(r_85898))), Value((num(y_85897) - num(r_85898))), d_85899}), listed({add(X_85896, r_85898), Value((num(y_85897) - num(r_85898))), d_85899}), listed({add(X_85896, r_85898), add(y_85897, r_85898), d_85899}), listed({Value((num(X_85896) - num(r_85898))), add(y_85897, r_85898), d_85899})}), c2_85900, k_85901}; invoke(t190727, NM(804), SITE(125615), t190728, uint32_t(3)); }); });
(void)({ const double t190730 = 1.0; set(({ Value t190729 = get(self, NM(208), SITE(125616)); element(t190729, (num(lengthOf(get(self, NM(208), SITE(125617)), SITE(125618))) - 1.0)); }), NM(150), Value(t190730), SITE(125619)); t190730; });
return undefined;
}
}
double a2_85902 = (num(r_85898) * 0.414);
(void)({ const Value t190731 = self; ({ const Value t190732[] = {listed({listed({Value((num(X_85896) - a2_85902)), Value((num(y_85897) - num(r_85898))), d_85899}), listed({add(X_85896, Value(a2_85902)), Value((num(y_85897) - num(r_85898))), d_85899}), listed({add(X_85896, r_85898), Value((num(y_85897) - a2_85902)), d_85899}), listed({Value((num(X_85896) - num(r_85898))), Value((num(y_85897) - a2_85902)), d_85899})}), c2_85900, k_85901}; invoke(t190731, NM(804), SITE(125620), t190732, uint32_t(3)); }); });
(void)({ const Value t190733 = self; ({ const Value t190734[] = {Value((num(X_85896) - num(r_85898))), add(X_85896, r_85898), Value((num(y_85897) - a2_85902)), add(y_85897, Value(a2_85902)), d_85899, c2_85900, k_85901}; invoke(t190733, NM(372), SITE(125621), t190734, uint32_t(7)); }); });
(void)({ const Value t190735 = self; ({ const Value t190736[] = {listed({listed({Value((num(X_85896) - num(r_85898))), add(y_85897, Value(a2_85902)), d_85899}), listed({add(X_85896, r_85898), add(y_85897, Value(a2_85902)), d_85899}), listed({add(X_85896, Value(a2_85902)), add(y_85897, r_85898), d_85899}), listed({Value((num(X_85896) - a2_85902)), add(y_85897, r_85898), d_85899})}), c2_85900, k_85901}; invoke(t190735, NM(804), SITE(125622), t190736, uint32_t(3)); }); });
return undefined;
}
// rail 108615
Value w14264(const Call& c) { Globals& G = *now_; (void)c;     Value K_86464 = c[0]; Value a2_86465 = c[1]; Value b_86466 = c[2]; 
{ double X_86467 = (std::ceil((num(a2_86465) / 4.0)) * 4.0);
for (; less(Value(X_86467), b_86466, 0); (void)(X_86467 = (X_86467 + 4.0))) {
(void)({ const Value t191879 = K_86464; ({ const Value t191880[] = {Value(X_86467), Value(0.16), Value(0.0), Value(0.8), Value(0.12), ({ const Value t191881[] = {get(G.C2_3689, NM(1760), SITE(126152)), Value(0.8)}; call(G.dim8_3688, undefined, t191881, uint32_t(2)); })}; invoke(t191879, NM(494), SITE(126153), t191880, uint32_t(6)); }); });
} }
(void)({ const Value t191882 = K_86464; ({ const Value t191883[] = {a2_86465, b_86466, Value(0.46), Value(0.62), Value(0.04), ({ const Value t191884[] = {get(G.C2_3689, NM(1760), SITE(126154)), Value(1.04)}; call(G.dim8_3688, undefined, t191884, uint32_t(2)); })}; invoke(t191882, NM(372), SITE(126155), t191883, uint32_t(6)); }); });
(void)({ const Value t191885 = K_86464; ({ const Value t191886[] = {a2_86465, b_86466, Value(0.62), Value(0.66), Value(0.06), ({ const Value t191887[] = {get(G.C2_3689, NM(1760), SITE(126156)), Value(0.72)}; call(G.dim8_3688, undefined, t191887, uint32_t(2)); })}; invoke(t191885, NM(372), SITE(126157), t191886, uint32_t(6)); }); });
(void)({ const Value t191888 = K_86464; ({ const Value t191889[] = {a2_86465, b_86466, Value(0.66), Value(0.82), Value(0.04), ({ const Value t191890[] = {get(G.C2_3689, NM(1760), SITE(126158)), Value(1.12)}; call(G.dim8_3688, undefined, t191890, uint32_t(2)); })}; invoke(t191888, NM(372), SITE(126159), t191889, uint32_t(6)); }); });
return undefined;
}
// function 110049
Value w14354(const Call& c) { (void)c;     Value q2_86960 = c[0]; 
return get(q2_86960, NM(521), SITE(126963));
}
// function 111081
Value w14429(const Call& c) { (void)c;   const Value a2_87287 = c.fn->held_()[0]; const Value b_87288 = c.fn->held_()[1];  Value d_87297 = c[0]; 
return Value((({ Value t194073 = ({ Value t194072 = get(d_87297, NM(617), SITE(127417)); add(t194072, get(d_87297, NM(129), SITE(127418))); }); less(t194073, Value((num(a2_87287) - 60.0)), 1); }) && ({ double t194075 = ({ Value t194074 = get(d_87297, NM(617), SITE(127419)); (num(t194074) - num(get(d_87297, NM(129), SITE(127420)))); }); less(Value(t194075), add(b_87288, Value(60.0)), 0); })));
}
// ground 111676
Value w14568(const Call& c) { (void)c;   const Value g_88058 = c.fn->held_()[0];   
return Value((num(g_88058) - 0.6));
}
// function 111776
Value w14619(const Call& c) { (void)c;   const Value o_88228 = c.fn->held_()[0];  Value f3_88232 = c[0]; 
return Value((num(({ const Value t195381[] = {f3_88232}; call(o_88228, undefined, t195381, uint32_t(1)); })) - 1.15));
}
// at15 111829
Value f14634(Value p_88338, Value o2_88339, Value y_88340, Value pt_88327) { 
return ({ const Value t195513[] = {p_88338, o2_88339, Value((num(y_88340) - num(get(p_88338, NM(227), SITE(128271)))))}; call(pt_88327, undefined, t195513, uint32_t(3)); });
}
Value w14634(const Call& c) { (void)c; const Value pt_88327 = c.fn->held_()[0]; return Value(f14634(c[0], c[1], c[2], pt_88327)); }
// crowd 112012
Value w14659(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_88434 = c[0]; Value b_88435 = c[1]; 
Value w_88436 = get(get(self, NM(1341), SITE(128515)), NM(4), SITE(128516)); Value q2_88437 = get(self, NM(730), SITE(128517)); Value sd_88438 = ({ const Value t195704 = get(q2_88437, NM(144), SITE(128518)); truthy(t195704) ? t195704 : Value(1.0); }); double gap3_88439 = (equal(get(q2_88437, NM(57), SITE(128520)), TX(2199)) ? 46.0 : (equal(get(q2_88437, NM(57), SITE(128519)), TX(231)) ? 26.0 : 17.0));
{ Box* i_88440 = box(Value(0.0));
for (bool t195705 = false;; t195705 = true) { if (t195705) { i_88440 = box(i_88440->v); (i_88440->v = Value((num(i_88440->v) + 1.0)));
 } if (!less(i_88440->v, Value(12.0), 0)) break;
(void)({ const Value t195706 = get(self, NM(1009), SITE(128521)); ({ const Value t195707[] = {add(TX(8983), i_88440->v), made(SHAPE(2052), {add(TX(8983), i_88440->v), Value(1.8), Value((-0.05)), Value(2.2), Value(45.0), Value(44.0), Value(function(w14660, "paint", 1, {Value(reinterpret_cast<uint64_t>(i_88440), 0)}, 2)), TX(1013)})}; invoke(t195706, NM(206), SITE(128522), t195707, uint32_t(2)); }); });
} }
for (Walk t195708(listed({Value((-1.0)), Value(1.0)})); t195708.next();) { Value side7_88442 = t195708.now();
{ Box* i_88443 = box(Value(std::ceil((num(add(a2_88434, Value(30.0))) / gap3_88439))));
for (bool t195709 = false;; t195709 = true) { if (t195709) { i_88443 = box(i_88443->v); (i_88443->v = Value((num(i_88443->v) + 1.0)));
 } if (!({ double t195710 = (num(i_88443->v) * gap3_88439); (t195710 < (num(b_88435) - 30.0)); })) break;
{

if (less(f14661(0.0, sd_88438, side7_88442, i_88443), Value(0.3), 1)) {
continue;
}
double n3_88445 = (less(f14661(1.0, sd_88438, side7_88442, i_88443), Value(0.3), 0) ? 1.0 : (less(f14661(1.0, sd_88438, side7_88442, i_88443), Value(0.8), 0) ? 2.0 : 3.0)); double s0_88446 = (num(({ Value t195711 = i_88443->v; add(t195711, Value((0.8 * num(f14661(2.0, sd_88438, side7_88442, i_88443))))); })) * gap3_88439); double z0_88447 = (truthy(({ const bool t195713 = less(side7_88442, Value(0.0), 0); !t195713 ? Value(t195713) : get(({ const Value t195712[] = {w_88436, q2_88437, side7_88442}; call(G.linesOf_3800, undefined, t195712, uint32_t(3)); }), NM(1651), SITE(128523)); })) ? (less(f14661(3.0, sd_88438, side7_88442, i_88443), Value(0.5), 0) ? (41.4 + (5.4 * num(f14661(3.0, sd_88438, side7_88442, i_88443)))) : (50.2 + (1.6 * num(f14661(3.0, sd_88438, side7_88442, i_88443))))) : (42.0 + (9.0 * num(f14661(3.0, sd_88438, side7_88442, i_88443)))));
if (truthy(({ const Value t195716 = ({ const Value t195714 = get(q2_88437, NM(617), SITE(128524)); !truthy(t195714) ? t195714 : Value((less(Value(s0_88446), add(get(q2_88437, NM(78), SITE(128525)), Value(40.0)), 0) || (s0_88446 > (num(get(q2_88437, NM(76), SITE(128526))) - 40.0)))); }); truthy(t195716) ? t195716 : lengthOf(({ const Value t195715[] = {w_88436, Value((s0_88446 - 3.0)), Value((s0_88446 + 3.0))}; call(G.locksNear_2947, undefined, t195715, uint32_t(3)); }), SITE(128527)); }))) {
continue;
}
{ double e_88449 = 0.0;
for (; (e_88449 < n3_88445); (e_88449 = (e_88449 + 1.0))) {
{
double s2_88450 = (s0_88446 + (e_88449 * 0.95)); double k_88451 = std::floor((s2_88450 / G.CHUNK_3783)); Value d_88452 = ({ const Value t195718 = get(self, NM(1009), SITE(128528)); ({ const Value t195719[] = {add(TX(8983), Value(std::floor((12.0 * num(f14661((4.0 + e_88449), sd_88438, side7_88442, i_88443))))))}; invoke(t195718, NM(203), SITE(128529), t195719, uint32_t(1)); }); });
Value l_88453 = ({ const Value t195720 = get(self, NM(700), SITE(128530)); ({ const Value t195721[] = {Value(k_88451)}; invoke(t195720, NM(203), SITE(128531), t195721, uint32_t(1)); }); });
if (!truthy(l_88453)) {
(void)({ const Value t195722 = get(self, NM(700), SITE(128532)); ({ const Value t195723[] = {Value(k_88451), (l_88453 = Value(array()))}; invoke(t195722, NM(206), SITE(128533), t195723, uint32_t(2)); }); });
}
(void)({ const Value t195724 = l_88453; ({ const Value t195725[] = {made(SHAPE(2051), {d_88452, Value(s2_88450), Value((z0_88447 + (0.5 * double(i32(e_88449) & i32(1.0))))), add(({ const Value t195726 = w_88436; ({ const Value t195727[] = {Value(s2_88450)}; invoke(t195726, NM(42), SITE(128534), t195727, uint32_t(1)); }); }), Value(0.1)), side7_88442, Value((double(i32(e_88449) & i32(1.0)) == 1.0))})}; invoke(t195724, NM(2), SITE(128535), t195725, uint32_t(1)); }); });
}
} }
}
} }
}
return undefined;
}
// taper2 112500
Value w14712(const Call& c) { Globals& G = *now_; (void)c;     Value r_88729 = c[0]; 
Value g_88730 = ({ const Value t196102[] = {get(r_88729, NM(259), SITE(128870)), ({ Value t196103 = get(r_88729, NM(262), SITE(128871)); add(t196103, Value((0.3 * num(get(r_88729, NM(209), SITE(128872)))))); })}; call(G.span5_3808, undefined, t196102, uint32_t(2)); });
return ({ const Value t196106 = g_88730; !truthy(t196106) ? t196106 : Value(({ double t196105 = ({ Value t196104 = element(g_88730, 1.0); (num(t196104) - num(element(g_88730, 0.0))); }); (t196105 < (0.96 * num(get(r_88729, NM(4), SITE(128873))))); })); });
}
// free4 116710
bool f14998(Value X2_89969, Value r_89970, Value tun_89711, Value bri_89712, Value town2_89713, Value stops2_89714) { 
return (((!truthy(({ const Value t198836 = tun_89711; ({ const Value t198837[] = {Value(function(w14999, "", 1, {X2_89969, r_89970}, 2))}; invoke(t198836, NM(56), SITE(131054), t198837, uint32_t(1)); }); })) && !truthy(({ const Value t198838 = bri_89712; ({ const Value t198839[] = {Value(function(w15000, "", 1, {X2_89969, r_89970}, 2))}; invoke(t198838, NM(56), SITE(131055), t198839, uint32_t(1)); }); }))) && !truthy(({ const Value t198840 = town2_89713; ({ const Value t198841[] = {Value(function(w15001, "", 1, {X2_89969, r_89970}, 2))}; invoke(t198840, NM(56), SITE(131056), t198841, uint32_t(1)); }); }))) && !truthy(({ const Value t198842 = stops2_89714; ({ const Value t198843[] = {Value(function(w15002, "", 1, {X2_89969, r_89970}, 2))}; invoke(t198842, NM(56), SITE(131057), t198843, uint32_t(1)); }); })));
}
Value w14998(const Call& c) { (void)c; const Value tun_89711 = c.fn->held_()[0]; const Value bri_89712 = c.fn->held_()[1]; const Value town2_89713 = c.fn->held_()[2]; const Value stops2_89714 = c.fn->held_()[3]; return Value(f14998(c[0], c[1], tun_89711, bri_89712, town2_89713, stops2_89714)); }
// function 116775
Value w15017(const Call& c) { (void)c;     Value i_90017 = c[0]; 
return Value((equal(get(i_90017, NM(57), SITE(131144)), TX(41)) || (equal(get(i_90017, NM(57), SITE(131145)), TX(42)) && ({ Value t198895 = get(i_90017, NM(144), SITE(131146)); !equal(t198895, ({ 0.0; undefined; })); }))));
}
// function 117277
Value w15108(const Call& c) { (void)c;   const Value g_90592 = c.fn->held_()[0];  Value q2_90594 = c[0]; 
return Value((({ Value t200032 = get(g_90592, NM(78), SITE(132074)); less(t200032, add(get(q2_90594, NM(78), SITE(132075)), Value(60.0)), 1); }) && ({ Value t200033 = get(g_90592, NM(78), SITE(132076)); less(t200033, Value((num(get(q2_90594, NM(76), SITE(132077))) - 60.0)), 0); })));
}
// footAt 117932
Value w15192(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_91191 = c[0]; Value o_91192 = c[1]; 
Value p_91193 = ({ Obj* t201179 = object(2); t201179->put(NM(78), s2_91191); copyInto(t201179, ({ const Value t201180 = get(self, NM(160), SITE(133417)); ({ const Value t201181[] = {s2_91191, Value(object())}; invoke(t201180, NM(1126), SITE(133418), t201181, uint32_t(2)); }); })); Value{t201179}; }); double z_91194 = (30.0 - num(({ const Value t201182[] = {p_91193, o_91192}; call(G.bow2_3494, undefined, t201182, uint32_t(2)); })));
double low9_91195 = 1000000000.0;
for (Walk t201183(listed({Value((-60.0)), Value(0.0), Value(60.0)})); t201183.next();) { Value e_91196 = t201183.now();
(void)(low9_91195 = ({ double t201193 = low9_91195; Value t201194 = ({ const Value t201184 = self; ({ const Value t201185[] = {({ Obj* t201186 = object(2); copyInto(t201186, p_91193); t201186->put(NM(78), add(s2_91191, e_91196)); Value{t201186}; }), Value((-1.0)), Value((-num(o_91192))), Value(z_91194)}; invoke(t201184, NM(918), SITE(133419), t201185, uint32_t(4)); }); }); Jmin(Jmin(t201193, num(t201194)), num(({ const Value t201187 = self; ({ const Value t201188[] = {({ const Value t201189 = self; ({ const Value t201190[] = {add(s2_91191, e_91196), ({ const Value t201192 = self; Value t201191 = get(t201192, NM(3306), SITE(133420)); if (!truthy(t201191)) { t201191 = made(SHAPE(2068), {Value(array()), Value(0.0), Value(0.0), Value(0.0)}); set(t201192, NM(3306), t201191, SITE(133421)); } t201191; })}; invoke(t201189, NM(200), SITE(133422), t201190, uint32_t(2)); }); }), Value((-1.0)), Value((-num(o_91192))), add(s2_91191, e_91196)}; invoke(t201187, NM(1206), SITE(133423), t201188, uint32_t(4)); }); }))); }));
}
return Value(low9_91195);
}
// draw 118346
Value w15217(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_91333 = c[0]; const Value t201800 = c[1]; needObject(t201800); Value yaw_91334 = get(t201800, NM(770), SITE(134120)); Value f3_91335 = get(t201800, NM(208), SITE(134121)); Value w_91336 = get(t201800, NM(4), SITE(134122)); Value h4_91337 = get(t201800, NM(209), SITE(134123)); Value yh_91338 = get(t201800, NM(779), SITE(134124)); Value t201801 = get(t201800, NM(569), SITE(134125)); if (t201801.undef()) t201801 = Value(0.0); Value roll4_91339 = t201801; Value t201802 = get(t201800, NM(624), SITE(134126)); if (t201802.undef()) t201802 = Value(0.0); Value mid5_91340 = t201802; Value hor_91341 = get(t201800, NM(308), SITE(134127)); Value t201803 = get(t201800, NM(1369), SITE(134128)); if (t201803.undef()) t201803 = Value(0.0); Value mist5_91342 = t201803; Value t201804 = get(t201800, NM(161), SITE(134129)); if (t201804.undef()) t201804 = Value(0.0); Value time_91343 = t201804; Value t201805 = get(t201800, NM(230), SITE(134130)); if (t201805.undef()) t201805 = Value(0.0); Value dark5_91344 = t201805; Value t201806 = get(t201800, NM(205), SITE(134131)); if (t201806.undef()) t201806 = Value(1.0); Value clear2_91345 = t201806; 
(void)({ const double t201807 = std::atan(((num(w_91336) / 2.0) / num(f3_91335))); set(self, NM(376), Value(t201807), SITE(134132)); t201807; });
const Value t201808 = listOf(get(self, NM(87), SITE(134133))); Value p_91346 = element(t201808, 0.0); Value q2_91347 = element(t201808, 1.0);
Value A3_91350 = ({ Value t201810; t201810 = ({ const Value t201811 = p_91346; if (t201811.none()) goto L201809; get(t201811, NM(160), SITE(134134)); }); L201809: t201810; }); Value B13_91351 = ({ Value t201813; t201813 = ({ const Value t201814 = q2_91347; if (t201814.none()) goto L201812; get(t201814, NM(160), SITE(134135)); }); L201812: t201813; });
if (!truthy(A3_91350)) {
return Value(false);
}
Value g_91352 = get(gl_91333, NM(271), SITE(134136)); Value lean5_91353 = listed({Value(std::sin(num(roll4_91339))), Value(std::cos(num(roll4_91339))), Value((num(w_91336) / num(h4_91337))), mid5_91340});
(void)({ const Value t201815 = g_91352; ({ const Value t201816[] = {get(g_91352, NM(3321), SITE(134137))}; invoke(t201815, NM(1901), SITE(134138), t201816, uint32_t(1)); }); });
(void)({ const Value t201817 = g_91352; ({ const Value t201818[] = {get(g_91352, NM(1738), SITE(134139))}; invoke(t201817, NM(1901), SITE(134140), t201818, uint32_t(1)); }); });
(void)({ const Value t201819 = gl_91333; ({ const Value t201820[] = {A3_91350, Value(0.0)}; invoke(t201819, NM(1066), SITE(134141), t201820, uint32_t(2)); }); });
(void)({ const Value t201821 = gl_91333; ({ const Value t201822[] = {({ const Value t201823 = B13_91351; truthy(t201823) ? t201823 : A3_91350; }), Value(1.0)}; invoke(t201821, NM(1066), SITE(134142), t201822, uint32_t(2)); }); });
(void)({ const Value t201824 = gl_91333; ({ const Value t201825[] = {TX(1614), made(SHAPE(2118), {Value(0.0), Value(1.0), (truthy(B13_91351) ? get(self, NM(160), SITE(134143)) : Value(0.0)), f15218(p_91346, yaw_91334), f15218((truthy(B13_91351) ? q2_91347 : p_91346), yaw_91334), listed({Value(f15219(p_91346)), Value(f15219((truthy(B13_91351) ? q2_91347 : p_91346)))}), listed({Value(((num(w_91336) / 2.0) / num(f3_91335))), Value(((num(h4_91337) / 2.0) / num(f3_91335))), Value((1.0 - ((2.0 * num(yh_91338)) / num(h4_91337))))}), hor_91341, listed({Value((1.0 - ((2.0 * num(yh_91338)) / num(h4_91337)))), mist5_91342}), lean5_91353})}; invoke(t201824, NM(763), SITE(134144), t201825, uint32_t(2)); }); });
(void)({ const Value t201826 = g_91352; ({ const Value t201827[] = {get(get(gl_91333, NM(1665), SITE(134145)), NM(194), SITE(134146))}; invoke(t201826, NM(3322), SITE(134147), t201827, uint32_t(1)); }); });
(void)({ const Value t201828 = g_91352; ({ const Value t201829[] = {get(g_91352, NM(3323), SITE(134148)), Value(0.0), Value(4.0)}; invoke(t201828, NM(3324), SITE(134149), t201829, uint32_t(3)); }); });
(void)({ const Value t201830 = g_91352; ({ const Value t201831[] = {get(g_91352, NM(1738), SITE(134150))}; invoke(t201830, NM(1739), SITE(134151), t201831, uint32_t(1)); }); });
(void)({ const Value t201832 = g_91352; ({ const Value t201833[] = {get(g_91352, NM(3331), SITE(134152)), get(g_91352, NM(3332), SITE(134153)), get(g_91352, NM(3333), SITE(134154)), get(g_91352, NM(3331), SITE(134155))}; invoke(t201832, NM(3334), SITE(134156), t201833, uint32_t(4)); }); });
Value see3_91354 = made(SHAPE(2119), {listed({Value(((num(w_91336) / 2.0) / num(f3_91335))), Value(((num(h4_91337) / 2.0) / num(f3_91335))), Value((1.0 - ((2.0 * num(yh_91338)) / num(h4_91337))))}), hor_91341, listed({Value((1.0 - ((2.0 * num(yh_91338)) / num(h4_91337)))), mist5_91342}), lean5_91353});
if (truthy(({ Value t201835; t201835 = ({ const Value t201836 = get(self, NM(3314), SITE(134157)); if (t201836.none()) goto L201834; get(t201836, NM(204), SITE(134158)); }); L201834: t201835; }))) {
{
Value net4_91357 = ({ const Value t201838 = self; Value t201837 = get(t201838, NM(1318), SITE(134159)); if (!truthy(t201837)) { t201837 = ({ const Value t201839 = Value(function(w15220, "", 0, {gl_91333}, 2)); call(t201839, undefined, nullptr, uint32_t(0)); }); set(t201838, NM(1318), t201837, SITE(134160)); } t201837; });
(void)({ const Value t201840 = gl_91333; ({ const Value t201841[] = {TX(7135), ({ Obj* t201842 = object(3); copyInto(t201842, see3_91354); t201842->put(NM(134), Value(0.0)); t201842->put(NM(135), Value(1.0)); Value{t201842}; })}; invoke(t201840, NM(763), SITE(134161), t201841, uint32_t(2)); }); });
for (Walk t201843(({ const Value t201846 = ({ Arr* t201844 = array(1); spread(t201844, ({ const Value t201845 = get(self, NM(3314), SITE(134162)); invoke(t201845, NM(1336), SITE(134163), nullptr, uint32_t(0)); })); Value{t201844}; }); ({ const Value t201847[] = {Value(function(w15221, "", 2, {}, 2))}; invoke(t201846, NM(68), SITE(134164), t201847, uint32_t(1)); }); })); t201843.next();) { Value e_91363 = t201843.now();
{
Value d_91364 = ({ const Value t201848[] = {Value((num(get(e_91363, NM(1428), SITE(134165))) - num(yaw_91334)))}; call(G.wrap_4009, undefined, t201848, uint32_t(1)); }); double g1_91365 = (0.8 + (0.2 * num(get(e_91363, NM(1018), SITE(134166))))); double wide4_91366 = (({ Value t201849 = get(e_91363, NM(4), SITE(134167)); (num(t201849) / num(get(e_91363, NM(146), SITE(134168)))); }) * g1_91365); double o_91367 = (({ Value t201850 = get(e_91363, NM(150), SITE(134169)); (num(t201850) * num(get(e_91363, NM(1018), SITE(134170)))); }) * num(clear2_91345));
if (((o_91367 < 0.004) || less(Value((std::fabs(num(d_91364)) - (wide4_91366 / 2.0))), add(get(self, NM(376), SITE(134171)), Value(0.06)), 1))) {
continue;
}
(void)({ const Value t201851 = gl_91333; ({ const Value t201852[] = {get(e_91363, NM(160), SITE(134172)), Value(0.0)}; invoke(t201851, NM(1066), SITE(134173), t201852, uint32_t(2)); }); });
(void)({ const Value t201853 = gl_91333; ({ const Value t201854[] = {({ const Value t201855 = get(e_91363, NM(3326), SITE(134174)); truthy(t201855) ? t201855 : get(e_91363, NM(160), SITE(134175)); }), Value(1.0)}; invoke(t201853, NM(1066), SITE(134176), t201854, uint32_t(2)); }); });
(void)({ const Value t201856 = gl_91333; ({ const Value t201857[] = {TX(7135), made(SHAPE(2120), {listed({d_91364, Value(({ Value t201858 = get(e_91363, NM(1236), SITE(134177)); (num(t201858) / num(get(e_91363, NM(146), SITE(134178)))); })), Value(wide4_91366), Value((({ Value t201859 = get(e_91363, NM(209), SITE(134179)); (num(t201859) / num(get(e_91363, NM(146), SITE(134180)))); }) * g1_91365))}), get(e_91363, NM(270), SITE(134181)), Value(o_91367), (truthy(get(e_91363, NM(1214), SITE(134183))) ? ({ const Value t201860 = self; ({ const Value t201861[] = {e_91363, time_91343, dark5_91344}; invoke(t201860, NM(3240), SITE(134182), t201861, uint32_t(3)); }); }) : Value(0.0))})}; invoke(t201856, NM(763), SITE(134184), t201857, uint32_t(2)); }); });
(void)({ const Value t201862 = gl_91333; ({ const Value t201863[] = {net4_91357}; invoke(t201862, NM(339), SITE(134185), t201863, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t201864 = get(p_91346, NM(209), SITE(134186)); !truthy(t201864) ? t201864 : Value(less(clear2_91345, Value(0.01), 1)); }))) {
{
Value q22_91370 = (truthy(({ Value t201866; t201866 = ({ const Value t201867 = q2_91347; if (t201867.none()) goto L201865; get(t201867, NM(209), SITE(134187)); }); L201865: t201866; })) ? q2_91347 : p_91346);
(void)({ const Value t201868 = gl_91333; ({ const Value t201869[] = {get(p_91346, NM(209), SITE(134188)), Value(0.0)}; invoke(t201868, NM(1066), SITE(134189), t201869, uint32_t(2)); }); });
(void)({ const Value t201870 = gl_91333; ({ const Value t201871[] = {get(q22_91370, NM(209), SITE(134190)), Value(1.0)}; invoke(t201870, NM(1066), SITE(134191), t201871, uint32_t(2)); }); });
(void)({ const Value t201872 = gl_91333; ({ const Value t201873[] = {TX(8158), ({ Obj* t201874 = object(8); copyInto(t201874, see3_91354); t201874->put(NM(134), Value(0.0)); t201874->put(NM(135), Value(1.0)); t201874->put(NM(160), (truthy(q2_91347) ? get(self, NM(160), SITE(134192)) : Value(0.0))); t201874->put(NM(2404), f15222(p_91346, yaw_91334)); t201874->put(NM(3329), f15222(q22_91370, yaw_91334)); t201874->put(NM(3330), listed({Value(f15223(p_91346)), Value(f15223(q22_91370))})); t201874->put(NM(205), clear2_91345); Value{t201874}; })}; invoke(t201872, NM(763), SITE(134193), t201873, uint32_t(2)); }); });
(void)({ const Value t201875 = g_91352; ({ const Value t201876[] = {get(get(gl_91333, NM(1665), SITE(134194)), NM(194), SITE(134195))}; invoke(t201875, NM(3322), SITE(134196), t201876, uint32_t(1)); }); });
(void)({ const Value t201877 = g_91352; ({ const Value t201878[] = {get(g_91352, NM(3323), SITE(134197)), Value(0.0), Value(4.0)}; invoke(t201877, NM(3324), SITE(134198), t201878, uint32_t(3)); }); });
}
}
return Value(true);
}
// hi 118348
double f15219(Value e_91356) { 
return ({ Value t201882 = get(e_91356, NM(779), SITE(134204)); (num(t201882) / num(get(e_91356, NM(227), SITE(134205)))); });
}
// r 118392
double f15225(double k_91381, Value e_91373) { 
double x_91382 = (std::sin(((num(get(e_91373, NM(153), SITE(134219))) * 12.9898) + (k_91381 * 78.233))) * 43758.5453);
return (x_91382 - std::floor(x_91382));
}
// gb 118488
Value w15244(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_91443 = c[0]; Value y02_91444 = c[1]; Value y12_91445 = c[2]; Value stops2_91446 = c[3]; 
(void)({ const Value t202023 = self; ({ const Value t202024[] = {element(({ const Value t202025[] = {d_91443}; call(G.path3_4022, undefined, t202025, uint32_t(1)); }), 1.0), ({ const Value t202026 = get(self, NM(167), SITE(134302)); ({ const Value t202027[] = {Value(0.0), y02_91444, Value(0.0), y12_91445}; invoke(t202026, NM(300), SITE(134303), t202027, uint32_t(4)); }); }), stops2_91446}; invoke(t202023, NM(3337), SITE(134304), t202024, uint32_t(3)); }); });
return undefined;
}
// function 118830
Value w15269(const Call& c) { (void)c;   const Value s2_91537 = c.fn->held_()[0];  Value i_91538 = c[0]; 
return ({ const Value t202189[] = {({ const Value t202190 = s2_91537; ({ const Value t202191[] = {i_91538, add(i_91538, Value(2.0))}; invoke(t202190, NM(237), SITE(134407), t202191, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(691), SITE(134406)), undefined, t202189, uint32_t(2)); });
}
// nose 120106
Value w15311(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91702 = c[0]; 
(void)({ const Value t202473 = P16_91702; ({ const Value t202474[] = {TX(9041), Value(36.0), Value(88.0), listed({listed({Value(0.0), TX(373), Value(0.4)}), listed({Value(0.6), TX(307), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.55)})})}; invoke(t202473, NM(1871), SITE(134498), t202474, uint32_t(4)); }); });
(void)({ const Value t202475 = P16_91702; ({ const Value t202476[] = {TX(9042), Value(0.7), TX(2593), Value(0.8)}; invoke(t202475, NM(574), SITE(134499), t202476, uint32_t(4)); }); });
(void)({ const Value t202477 = P16_91702; ({ const Value t202478[] = {({ const Value t202479[] = {Value(46.0), Value(25.0), Value(99.0), Value(40.0), Value(12.0), Value((-1.0)), Value(0.0)}; call(G.pan2_4046, undefined, t202479, uint32_t(7)); }), Value(0.6), TX(2593), Value(0.7)}; invoke(t202477, NM(210), SITE(134500), t202478, uint32_t(4)); }); });
(void)({ const Value t202480 = P16_91702; ({ const Value t202481[] = {({ const Value t202482[] = {Value((-0.7)), Value(58.0), Value(0.7), Value(97.0), Value(0.6)}; call(G.bx2_4044, undefined, t202482, uint32_t(5)); }), TX(380), Value(0.8)}; invoke(t202480, NM(208), SITE(134501), t202481, uint32_t(3)); }); });
(void)({ const Value t202483 = P16_91702; ({ const Value t202484[] = {({ const Value t202485[] = {Value((-5.0)), Value(59.0), Value(5.0), Value(62.0), Value(1.2)}; call(G.bx2_4044, undefined, t202485, uint32_t(5)); }), TX(380)}; invoke(t202483, NM(208), SITE(134502), t202484, uint32_t(2)); }); });
(void)f4912(P16_91702, TX(230), Value(59.0), 67.0, 9.0, TX(380), undefined);
(void)({ const Value t202486 = P16_91702; ({ const Value t202487[] = {TX(1954), ({ const Value t202488[] = {Value(60.5), Value(87.5), Value(4.6), Value(2.4)}; call(G.ov2_4045, undefined, t202488, uint32_t(4)); })}; invoke(t202486, NM(292), SITE(134503), t202487, uint32_t(2)); }); });
(void)({ const Value t202489 = P16_91702; ({ const Value t202490[] = {({ const Value t202491[] = {Value(24.0), Value(31.0), Value(28.0), Value(45.0), Value(1.8)}; call(G.bx2_4044, undefined, t202491, uint32_t(5)); }), TX(380)}; invoke(t202489, NM(135), SITE(134504), t202490, uint32_t(2)); }); });
return undefined;
}
// nose 120252
Value w15321(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91715 = c[0]; 
(void)({ Value t202613 = ({ const Value t202612[] = {listed({Value(46.0), Value(56.0), Value(3.0)}), listed({Value(78.0), Value(58.0), Value(5.0)}), listed({Value(84.6), Value(68.0), Value(7.0)}), listed({Value(50.0), Value(68.0), Value(4.0)})}; call(G.pp_4043, undefined, t202612, uint32_t(4)); }); f4913(P16_91715, t202613, Value(56.0), Value(68.0), Value(58.0), Value(62.0), 4.8, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t202614 = P16_91715; ({ const Value t202615[] = {({ const Value t202616[] = {Value(69.0), Value(63.0), Value(3.8)}; call(G.ov2_4045, undefined, t202616, uint32_t(3)); }), Value(0.5), TX(2620), Value(0.7)}; invoke(t202614, NM(574), SITE(134538), t202615, uint32_t(4)); }); });
(void)({ const Value t202617 = P16_91715; ({ const Value t202618[] = {TX(1954), ({ const Value t202619[] = {listed({Value(79.0), Value(58.4), Value(2.0)}), listed({Value(87.0), Value(61.0), Value(3.0)}), listed({Value(85.0), Value(68.6), Value(3.0)}), listed({Value(80.0), Value(68.0), Value(2.0)})}; call(G.pp_4043, undefined, t202619, uint32_t(4)); })}; invoke(t202617, NM(292), SITE(134539), t202618, uint32_t(2)); }); });
Value d_91716 = ({ const Value t202620[] = {Value(55.0), Value(36.0), Value(67.0), Value(41.0), Value(5.0), Value(0.0), Value(0.9)}; call(G.pan2_4046, undefined, t202620, uint32_t(7)); });
(void)({ const Value t202621[] = {P16_91715, d_91716, Value(55.0), Value(67.0)}; call(G.hole2_4069, undefined, t202621, uint32_t(4)); });
{ double x_91717 = 4.0;
for (; (x_91717 < 38.0); (void)(x_91717 = (x_91717 + 5.0))) {
(void)({ const Value t202623 = P16_91715; ({ const Value t202624[] = {glue({TX(278), Value(x_91717), TX(9054), Value((x_91717 + 1.2)), TX(9055)}), Value(0.7), TX(2636), Value(0.6)}; invoke(t202623, NM(574), SITE(134540), t202624, uint32_t(4)); }); });
} }
(void)({ const Value t202625 = P16_91715; ({ const Value t202626[] = {d_91716, Value(1.1), TX(2636), Value(0.85)}; invoke(t202625, NM(210), SITE(134541), t202626, uint32_t(4)); }); });
(void)({ const Value t202627[] = {P16_91715, ({ const Value t202628[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan2_4046, undefined, t202628, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_4069, undefined, t202627, uint32_t(4)); });
(void)({ const Value t202629 = P16_91715; ({ const Value t202630[] = {({ const Value t202631[] = {Value(70.0), Value(32.0), Value(6.4), Value(4.2)}; call(G.ov2_4045, undefined, t202631, uint32_t(4)); }), TX(260)}; invoke(t202629, NM(135), SITE(134542), t202630, uint32_t(2)); }); });
(void)f4923(P16_91715, 70.0, 32.0, 3.4);
return undefined;
}
// back 120722
Value w15358(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91813 = c[0]; 
(void)({ const Value t203043[] = {P16_91813, TX(9094)}; call(G.line5_4067, undefined, t203043, uint32_t(2)); });
(void)({ const Value t203044 = P16_91813; ({ const Value t203045[] = {({ const Value t203046[] = {Value(63.0), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan2_4046, undefined, t203046, uint32_t(5)); }), TX(373), Value(0.8)}; invoke(t203044, NM(208), SITE(134674), t203045, uint32_t(3)); }); });
(void)({ const Value t203047[] = {P16_91813, listed({listed({Value(79.0), Value(62.0)}), listed({Value(91.0), Value(62.0)}), listed({Value(90.4), Value(98.0)}), listed({Value(80.0), Value(98.0)})}), TX(9095), Value(true), Value(1.4)}; call(G.lam_7275, undefined, t203047, uint32_t(5)); });
(void)({ const Value t203048 = P16_91813; ({ const Value t203049[] = {({ const Value t203050[] = {Value((-9.0)), Value(82.0), Value(9.0), Value(85.6), Value(1.4)}; call(G.bx2_4044, undefined, t203050, uint32_t(5)); }), TX(2598)}; invoke(t203048, NM(208), SITE(134675), t203049, uint32_t(2)); }); });
(void)({ const Value t203051 = P16_91813; ({ const Value t203052[] = {TX(379), ({ const Value t203053[] = {Value((-10.0)), Value(178.6), Value(10.0), Value(181.0), Value(1.0)}; call(G.bx2_4044, undefined, t203053, uint32_t(5)); })}; invoke(t203051, NM(292), SITE(134676), t203052, uint32_t(2)); }); });
(void)({ const Value t203054 = P16_91813; ({ const Value t203055[] = {TX(9096), Value(0.8), TX(2593), Value(0.5)}; invoke(t203054, NM(574), SITE(134677), t203055, uint32_t(4)); }); });
return undefined;
}
// nose 121786
Value w15437(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91984 = c[0]; 
(void)({ Value t204350 = ({ const Value t204349[] = {listed({Value(44.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(72.0), Value(86.0), Value(5.0)}), listed({Value(48.0), Value(85.0), Value(3.0)})}; call(G.pp_4043, undefined, t204349, uint32_t(4)); }); f4913(P16_91984, t204350, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.0, listed({Value(140.0), Value(152.0), Value(158.0)})); });
(void)({ const Value t204351 = P16_91984; ({ const Value t204352[] = {TX(1954), ({ const Value t204353[] = {Value(60.0), Value(54.0), Value(71.0), Value(59.0), Value(1.4)}; call(G.bx2_4044, undefined, t204353, uint32_t(5)); })}; invoke(t204351, NM(292), SITE(135038), t204352, uint32_t(2)); }); });
(void)({ const Value t204354 = P16_91984; ({ const Value t204355[] = {({ const Value t204356[] = {Value((-40.0)), Value(70.0), Value(40.0), Value(82.0), Value(3.0)}; call(G.bx2_4044, undefined, t204356, uint32_t(5)); }), Value(0.6), TX(2593), Value(0.6)}; invoke(t204354, NM(210), SITE(135039), t204355, uint32_t(4)); }); });
(void)({ const Value t204357[] = {P16_91984, ({ const Value t204358[] = {Value((-34.0)), Value(50.0), Value(34.0), Value(55.0), Value(1.6)}; call(G.bx2_4044, undefined, t204358, uint32_t(5)); }), Value(50.0), Value(55.0)}; call(G.hole2_4069, undefined, t204357, uint32_t(4)); });
(void)({ const Value t204359[] = {P16_91984, Value(38.0)}; call(G.keip_4115, undefined, t204359, uint32_t(2)); });
return undefined;
}
// function 121805
Value w15439(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_91985 = c.fn->held_()[0];   
(void)({ const Value t204395 = P16_91985; ({ const Value t204396[] = {({ const Value t204397[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(104.0)}; call(G.bx2_4044, undefined, t204397, uint32_t(4)); }), Value(97.0), Value(104.0), listed({listed({Value(0.0), TX(260), Value(0.65)}), listed({Value(1.0), TX(260), Value(0.3)})})}; invoke(t204395, NM(271), SITE(135050), t204396, uint32_t(4)); }); });
return undefined;
}
// function 124784
Value w15666(const Call& c) { Globals& G = *now_; (void)c;   const Value t_92566 = c.fn->held_()[0];   
Value p_92567 = ({ const Value t207575[] = {t_92566}; call(G.pts2_4174, undefined, t207575, uint32_t(1)); }); Value q2_92568 = ({ const Value t207579 = ({ const Value t207578 = ({ const Value t207576 = p_92567; ({ const Value t207577[] = {Value(function(w15667, "", 1, {}, 2))}; invoke(t207576, NM(53), SITE(136109), t207577, uint32_t(1)); }); }); invoke(t207578, NM(228), SITE(136110), nullptr, uint32_t(0)); }); ({ const Value t207580[] = {Value(function(w15668, "", 1, {}, 2))}; invoke(t207579, NM(16), SITE(136111), t207580, uint32_t(1)); }); });
return f4965(({ Arr* t207581 = array(2); spread(t207581, p_92567); spread(t207581, q2_92568); Value{t207581}; }), Value(true));
}
// dash 125096
Value w15683(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92653 = c[0]; 
(void)({ const Value t208209 = P16_92653; ({ const Value t208210[] = {({ const Value t208211[] = {TX(9516)}; call(G.s_4175, undefined, t208211, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t208209, NM(208), SITE(136326), t208210, uint32_t(2)); }); });
(void)({ const Value t208212 = P16_92653; ({ const Value t208213[] = {({ const Value t208214[] = {TX(9517)}; call(G.s_4175, undefined, t208214, uint32_t(1)); }), Value((-33.0)), Value((-19.6)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(88.0)}), Value(0.9)})})}; invoke(t208212, NM(271), SITE(136327), t208213, uint32_t(4)); }); });
(void)({ const Value t208215 = P16_92653; ({ const Value t208216[] = {({ const Value t208217[] = {TX(9518)}; call(G.s_4175, undefined, t208217, uint32_t(1)); }), TX(2636)}; invoke(t208215, NM(208), SITE(136328), t208216, uint32_t(2)); }); });
(void)({ const Value t208218 = P16_92653; ({ const Value t208219[] = {({ const Value t208220[] = {TX(9518)}; call(G.s_4175, undefined, t208220, uint32_t(1)); }), Value((-42.0)), Value((-32.0)), listed({listed({Value(0.0), TX(260), Value(0.55)}), listed({Value(0.7), TX(260), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t208218, NM(271), SITE(136329), t208219, uint32_t(4)); }); });
(void)({ const Value t208221 = P16_92653; ({ const Value t208222[] = {({ const Value t208223[] = {TX(9519)}; call(G.s_4175, undefined, t208223, uint32_t(1)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.7)}; invoke(t208221, NM(210), SITE(136330), t208222, uint32_t(4)); }); });
(void)({ const Value t208224 = P16_92653; ({ const Value t208225[] = {({ const Value t208226[] = {TX(9520)}; call(G.s_4175, undefined, t208226, uint32_t(1)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t208224, NM(210), SITE(136331), t208225, uint32_t(4)); }); });
(void)({ const Value t208227 = P16_92653; ({ const Value t208228[] = {({ const Value t208229[] = {TX(9521)}; call(G.s_4175, undefined, t208229, uint32_t(1)); }), listed({Value(122.0), Value(128.0), Value(133.0)})}; invoke(t208227, NM(208), SITE(136332), t208228, uint32_t(2)); }); });
(void)({ const Value t208230 = P16_92653; ({ const Value t208231[] = {({ const Value t208232[] = {TX(9522)}; call(G.s_4175, undefined, t208232, uint32_t(1)); }), TX(260)}; invoke(t208230, NM(208), SITE(136333), t208231, uint32_t(2)); }); });
{ double y_92655 = (-23.4);
for (; (y_92655 > (-36.0)); (void)(y_92655 = (y_92655 - 2.1))) {
(void)({ const Value t208234 = P16_92653; ({ const Value t208235[] = {glue({TX(9523), Value(y_92655), TX(259), Value((45.0 + (((-23.0) - y_92655) * 0.24))), TX(1), Value((y_92655 - 0.3))}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t208234, NM(210), SITE(136334), t208235, uint32_t(4)); }); });
} }
(void)({ const Value t208236 = P16_92653; ({ const Value t208237[] = {({ const Value t208238[] = {TX(9524)}; call(G.s_4175, undefined, t208238, uint32_t(1)); }), listed({Value(84.0), Value(89.0), Value(94.0)})}; invoke(t208236, NM(208), SITE(136335), t208237, uint32_t(2)); }); });
(void)({ const Value t208239 = P16_92653; ({ const Value t208240[] = {({ const Value t208241[] = {TX(9525)}; call(G.s_4175, undefined, t208241, uint32_t(1)); }), TX(260)}; invoke(t208239, NM(208), SITE(136336), t208240, uint32_t(2)); }); });
{ double q2_92656 = 0.0;
for (; (q2_92656 < 4.0); (q2_92656 = (q2_92656 + 1.0))) {
(void)({ const Value t208243 = P16_92653; ({ const Value t208244[] = {glue({TX(278), Value((69.8 - (q2_92656 * 0.7))), TX(1), Value(((-40.0) - (q2_92656 * 1.9))), TX(259), Value((76.0 - (q2_92656 * 1.5))), TX(1), Value(((-40.4) - (q2_92656 * 1.9)))}), Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t208243, NM(210), SITE(136337), t208244, uint32_t(4)); }); });
} }
(void)({ const Value t208245 = P16_92653; ({ const Value t208246[] = {({ const Value t208247[] = {Value(54.6), Value((-45.6)), Value(4.0)}; call(G.ring4_4178, undefined, t208247, uint32_t(3)); }), TX(260)}; invoke(t208245, NM(208), SITE(136338), t208246, uint32_t(2)); }); });
(void)({ const Value t208248 = P16_92653; ({ const Value t208249[] = {({ const Value t208250[] = {Value(54.6), Value((-45.6)), Value(4.0)}; call(G.ring4_4178, undefined, t208250, uint32_t(3)); }), Value(0.5), TX(2636), Value(0.8)}; invoke(t208248, NM(210), SITE(136339), t208249, uint32_t(4)); }); });
(void)({ const Value t208251 = P16_92653; ({ const Value t208252[] = {({ const Value t208253[] = {Value(62.8), Value((-44.6)), Value(1.8)}; call(G.ring4_4178, undefined, t208253, uint32_t(3)); }), TX(260)}; invoke(t208251, NM(208), SITE(136340), t208252, uint32_t(2)); }); });
Value H6_92654 = ({ const Value t208254[] = {TX(9526)}; call(G.m_4176, undefined, t208254, uint32_t(1)); });
(void)({ const Value t208255 = P16_92653; ({ const Value t208256[] = {H6_92654, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t208255, NM(208), SITE(136341), t208256, uint32_t(2)); }); });
(void)({ const Value t208257 = P16_92653; ({ const Value t208258[] = {({ const Value t208259[] = {TX(9527)}; call(G.s_4175, undefined, t208259, uint32_t(1)); }), Value(0.9), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t208257, NM(210), SITE(136342), t208258, uint32_t(4)); }); });
(void)({ const Value t208260 = P16_92653; ({ const Value t208261[] = {({ const Value t208262[] = {TX(9528)}; call(G.s_4175, undefined, t208262, uint32_t(1)); }), Value(0.25), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t208260, NM(574), SITE(136343), t208261, uint32_t(4)); }); });
(void)({ const Value t208263 = P16_92653; ({ const Value t208264[] = {({ const Value t208265[] = {TX(9529)}; call(G.s_4175, undefined, t208265, uint32_t(1)); }), TX(260)}; invoke(t208263, NM(135), SITE(136344), t208264, uint32_t(2)); }); });
(void)({ const Value t208266 = P16_92653; ({ const Value t208267[] = {({ const Value t208268[] = {TX(9530)}; call(G.s_4175, undefined, t208268, uint32_t(1)); }), listed({Value(16.0), Value(26.0), Value(32.0)})}; invoke(t208266, NM(135), SITE(136345), t208267, uint32_t(2)); }); });
(void)({ const Value t208269 = P16_92653; ({ const Value t208270[] = {({ const Value t208271[] = {Value(0.0), Value((-24.8)), Value(12.2)}; call(G.ring4_4178, undefined, t208271, uint32_t(3)); }), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t208269, NM(208), SITE(136346), t208270, uint32_t(2)); }); });
(void)({ const Value t208272 = P16_92653; ({ const Value t208273[] = {({ const Value t208274[] = {Value(0.0), Value((-24.8)), Value(11.8)}; call(G.ring4_4178, undefined, t208274, uint32_t(3)); }), Value(0.6), listed({Value(86.0), Value(92.0), Value(96.0)}), Value(0.7)}; invoke(t208272, NM(210), SITE(136347), t208273, uint32_t(4)); }); });
(void)({ const Value t208275 = P16_92653; ({ const Value t208276[] = {({ const Value t208277[] = {Value(0.0), Value((-24.8)), Value(10.2)}; call(G.ring4_4178, undefined, t208277, uint32_t(3)); }), TX(260)}; invoke(t208275, NM(208), SITE(136348), t208276, uint32_t(2)); }); });
(void)({ const Value t208278 = P16_92653; ({ const Value t208279[] = {({ const Value t208280[] = {TX(9531)}; call(G.s_4175, undefined, t208280, uint32_t(1)); }), listed({Value(122.0), Value(128.0), Value(133.0)})}; invoke(t208278, NM(208), SITE(136349), t208279, uint32_t(2)); }); });
(void)({ const Value t208281 = P16_92653; ({ const Value t208282[] = {({ const Value t208283[] = {TX(9532)}; call(G.s_4175, undefined, t208283, uint32_t(1)); }), TX(260)}; invoke(t208281, NM(208), SITE(136350), t208282, uint32_t(2)); }); });
{ double y_92657 = (-27.0);
for (; (y_92657 > (-36.6)); (void)(y_92657 = (y_92657 - 2.1))) {
(void)({ const Value t208285 = P16_92653; ({ const Value t208286[] = {glue({TX(9533), Value(y_92657), TX(9534), Value((y_92657 + 0.4))}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t208285, NM(210), SITE(136351), t208286, uint32_t(4)); }); });
} }
(void)({ const Value t208287 = P16_92653; ({ const Value t208288[] = {({ const Value t208289[] = {Value((-38.0)), Value((-47.0)), Value(21.0), Value(9.0), Value(3.0)}; call(G.box5_4179, undefined, t208289, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t208287, NM(208), SITE(136352), t208288, uint32_t(2)); }); });
(void)({ const Value t208290 = P16_92653; ({ const Value t208291[] = {({ const Value t208292[] = {Value((-38.0)), Value((-47.0)), Value(21.0), Value(9.0), Value(3.0)}; call(G.box5_4179, undefined, t208292, uint32_t(5)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t208290, NM(210), SITE(136353), t208291, uint32_t(4)); }); });
for (Walk t208293(listed({Value((-42.6)), Value((-33.6))})); t208293.next();) { Value x_92658 = t208293.now();
{
(void)({ const Value t208294 = P16_92653; ({ const Value t208295[] = {({ const Value t208296[] = {x_92658, Value((-47.0)), Value(3.0)}; call(G.ring4_4178, undefined, t208296, uint32_t(3)); }), TX(260)}; invoke(t208294, NM(208), SITE(136354), t208295, uint32_t(2)); }); });
(void)({ const Value t208297 = P16_92653; ({ const Value t208298[] = {({ const Value t208299[] = {x_92658, Value((-47.0)), Value(3.0)}; call(G.ring4_4178, undefined, t208299, uint32_t(3)); }), Value(0.45), TX(2636), Value(0.7)}; invoke(t208297, NM(210), SITE(136355), t208298, uint32_t(4)); }); });
}
}
(void)({ const Value t208300 = P16_92653; ({ const Value t208301[] = {({ const Value t208302[] = {TX(9535)}; call(G.s_4175, undefined, t208302, uint32_t(1)); }), TX(260)}; invoke(t208300, NM(208), SITE(136356), t208301, uint32_t(2)); }); });
(void)({ const Value t208303 = P16_92653; ({ const Value t208304[] = {({ const Value t208305[] = {TX(9536)}; call(G.s_4175, undefined, t208305, uint32_t(1)); }), TX(260)}; invoke(t208303, NM(208), SITE(136357), t208304, uint32_t(2)); }); });
(void)({ const Value t208306 = P16_92653; ({ const Value t208307[] = {({ const Value t208308[] = {TX(9537)}; call(G.s_4175, undefined, t208308, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t208306, NM(208), SITE(136358), t208307, uint32_t(2)); }); });
return undefined;
}
// rear 125523
Value w15697(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92740 = c[0]; 
Value B13_92741 = ({ const Value t209107[] = {G.S46_4190, TX(9720)}; call(G.hull4_4177, undefined, t209107, uint32_t(2)); });
(void)({ const Value t209108 = P16_92740; ({ const Value t209109[] = {Value(79.8), Value(36.4), Value(29.5)}; invoke(t209108, NM(723), SITE(136638), t209109, uint32_t(3)); }); });
(void)({ const Value t209110 = P16_92740; ({ const Value t209111[] = {({ const Value t209112[] = {TX(9721)}; call(G.m_4176, undefined, t209112, uint32_t(1)); }), TX(260)}; invoke(t209110, NM(208), SITE(136639), t209111, uint32_t(2)); }); });
(void)({ const Value t209113 = P16_92740; ({ const Value t209114[] = {B13_92741}; invoke(t209113, NM(208), SITE(136640), t209114, uint32_t(1)); }); });
(void)({ const Value t209115[] = {P16_92740, B13_92741, Value(190.4), Value(125.2), Value(24.0), Value(66.0)}; call(G.round12_4180, undefined, t209115, uint32_t(6)); });
(void)({ const Value t209116[] = {P16_92740, B13_92741, Value(112.0), Value(126.0), TX(307), Value(0.16)}; call(G.band5_4181, undefined, t209116, uint32_t(6)); });
Value K_92742 = ({ const Value t209117[] = {TX(9722)}; call(G.m_4176, undefined, t209117, uint32_t(1)); });
(void)({ const Value t209118 = P16_92740; ({ const Value t209119[] = {K_92742, TX(260)}; invoke(t209118, NM(208), SITE(136641), t209119, uint32_t(2)); }); });
(void)({ const Value t209120 = P16_92740; ({ const Value t209121[] = {({ const Value t209122[] = {TX(9723)}; call(G.m_4176, undefined, t209122, uint32_t(1)); }), Value(93.0), Value(120.0), listed({listed({Value(0.0), listed({Value(54.0), Value(66.0), Value(74.0)})}), listed({Value(0.6), TX(366)}), listed({Value(1.0), listed({Value(18.0), Value(22.0), Value(25.0)})})})}; invoke(t209120, NM(271), SITE(136642), t209121, uint32_t(4)); }); });
(void)({ const Value t209123 = P16_92740; ({ const Value t209124[] = {({ const Value t209125[] = {TX(9724)}; call(G.s_4175, undefined, t209125, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.6)}; invoke(t209123, NM(574), SITE(136643), t209124, uint32_t(4)); }); });
{ double i_92747 = 0.0;
for (; (i_92747 < 9.0); (i_92747 = (i_92747 + 1.0))) {
{
double f3_92748 = (i_92747 / 9.0); double x_92749 = ((50.6 - (f3_92748 * 9.6)) - ((f3_92748 * f3_92748) * 1.2)); double y_92750 = (95.4 + (f3_92748 * 22.0));
(void)({ const Value t209127 = P16_92740; ({ const Value t209128[] = {({ const Value t209129[] = {glue({Value(x_92749), TX(1), Value(y_92750), TX(9411), Value((x_92749 + 4.6)), TX(1), Value((y_92750 + 0.4)), TX(9411), Value((x_92749 + 3.9)), TX(1), Value((y_92750 + 1.7)), TX(9411), Value((x_92749 - 0.6)), TX(1), Value((y_92750 + 1.4)), TX(9412)})}; call(G.s_4175, undefined, t209129, uint32_t(1)); }), listed({Value(52.0), Value(57.0), Value(61.0)})}; invoke(t209127, NM(135), SITE(136644), t209128, uint32_t(2)); }); });
}
} }
(void)({ const Value t209130 = P16_92740; ({ const Value t209131[] = {({ const Value t209132[] = {TX(9725)}; call(G.m_4176, undefined, t209132, uint32_t(1)); }), TX(260)}; invoke(t209130, NM(208), SITE(136645), t209131, uint32_t(2)); }); });
(void)({ const Value t209133 = P16_92740; ({ const Value t209134[] = {TX(379), ({ const Value t209135[] = {TX(9726)}; call(G.m_4176, undefined, t209135, uint32_t(1)); }), listed({Value(96.0), Value(20.0), Value(22.0)})}; invoke(t209133, NM(292), SITE(136646), t209134, uint32_t(3)); }); });
(void)({ const Value t209136 = P16_92740; ({ const Value t209137[] = {({ const Value t209138[] = {TX(9727)}; call(G.s_4175, undefined, t209138, uint32_t(1)); }), Value(80.0), Value(94.0), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(0.5), TX(307), Value(0.16)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t209136, NM(1871), SITE(136647), t209137, uint32_t(4)); }); });
(void)({ const Value t209139 = P16_92740; ({ const Value t209140[] = {({ const Value t209141[] = {TX(9728)}; call(G.m_4176, undefined, t209141, uint32_t(1)); }), Value(67.0), Value(89.0), listed({listed({Value(0.0), TX(373), Value(0.3)}), listed({Value(0.55), TX(373), Value(0.0)}), listed({Value(0.8), TX(307), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.42)})})}; invoke(t209139, NM(271), SITE(136648), t209140, uint32_t(4)); }); });
(void)({ const Value t209142 = P16_92740; ({ const Value t209143[] = {({ const Value t209144[] = {TX(9729)}; call(G.s_4175, undefined, t209144, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.8)}; invoke(t209142, NM(574), SITE(136649), t209143, uint32_t(4)); }); });
Value G17_92743 = ({ const Value t209145[] = {TX(9730)}; call(G.m_4176, undefined, t209145, uint32_t(1)); });
(void)({ const Value t209146 = P16_92740; ({ const Value t209147[] = {G17_92743, TX(260)}; invoke(t209146, NM(208), SITE(136650), t209147, uint32_t(2)); }); });
{ double x_92751 = 1.3;
for (; (x_92751 < 40.0); (void)(x_92751 = (x_92751 + 2.6))) {
(void)({ const Value t209149 = P16_92740; ({ const Value t209150[] = {glue({TX(278), ({ const Value t209151[] = {Value(x_92751)}; call(G.n2_4173, undefined, t209151, uint32_t(1)); }), TX(9731), ({ const Value t209152[] = {Value((x_92751 - 0.7))}; call(G.n2_4173, undefined, t209152, uint32_t(1)); }), TX(9063)}), Value(0.4), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}; invoke(t209149, NM(574), SITE(136651), t209150, uint32_t(4)); }); });
} }
(void)({ const Value t209153 = P16_92740; ({ const Value t209154[] = {({ const Value t209155[] = {TX(9732)}; call(G.s_4175, undefined, t209155, uint32_t(1)); }), Value(0.4), TX(307), Value(0.5)}; invoke(t209153, NM(210), SITE(136652), t209154, uint32_t(4)); }); });
(void)({ const Value t209156 = P16_92740; ({ const Value t209157[] = {({ const Value t209158[] = {TX(9733)}; call(G.s_4175, undefined, t209158, uint32_t(1)); }), Value(0.35), TX(2593), Value(0.4)}; invoke(t209156, NM(210), SITE(136653), t209157, uint32_t(4)); }); });
Value L3_92744 = TX(9734);
(void)({ const Value t209159 = P16_92740; ({ const Value t209160[] = {({ const Value t209161[] = {L3_92744}; call(G.s_4175, undefined, t209161, uint32_t(1)); }), listed({Value(34.0), Value(14.0), Value(17.0)})}; invoke(t209159, NM(135), SITE(136654), t209160, uint32_t(2)); }); });
(void)({ const Value t209162 = P16_92740; ({ const Value t209163[] = {({ const Value t209164[] = {L3_92744}; call(G.s_4175, undefined, t209164, uint32_t(1)); }), Value(67.0), Value(81.0), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.6), TX(260), Value(0.1)}), listed({Value(1.0), listed({Value(120.0), Value(70.0), Value(72.0)}), Value(0.4)})})}; invoke(t209162, NM(1871), SITE(136655), t209163, uint32_t(4)); }); });
(void)({ const Value t209165 = P16_92740; ({ const Value t209166[] = {({ const Value t209167[] = {L3_92744}; call(G.s_4175, undefined, t209167, uint32_t(1)); }), Value(0.45), TX(2593), Value(0.85)}; invoke(t209165, NM(574), SITE(136656), t209166, uint32_t(4)); }); });
(void)({ const Value t209168 = P16_92740; ({ const Value t209169[] = {TX(210), ({ const Value t209170[] = {TX(9735)}; call(G.s_4175, undefined, t209170, uint32_t(1)); }), listed({Value(120.0), Value(16.0), Value(20.0)})}; invoke(t209168, NM(292), SITE(136657), t209169, uint32_t(3)); }); });
for (Walk t209171(listed({Value(60.4), Value(73.4)})); t209171.next();) { Value x_92752 = t209171.now();
{
(void)({ const Value t209172 = P16_92740; ({ const Value t209173[] = {({ const Value t209174[] = {glue({Value((num(x_92752) - 5.0)), TX(9736), add(x_92752, Value(4.6)), TX(9736), add(x_92752, Value(5.6)), TX(9737), add(x_92752, Value(4.0)), TX(9738), Value((num(x_92752) - 4.0)), TX(9739), Value((num(x_92752) - 5.4)), TX(9740)})}; call(G.s_4175, undefined, t209174, uint32_t(1)); }), listed({Value(84.0), Value(12.0), Value(16.0)})}; invoke(t209172, NM(135), SITE(136658), t209173, uint32_t(2)); }); });
(void)({ const Value t209175 = P16_92740; ({ const Value t209176[] = {TX(4977), ({ const Value t209177[] = {glue({Value((num(x_92752) - 3.6)), TX(9741), add(x_92752, Value(3.4)), TX(9741), add(x_92752, Value(4.0)), TX(9742), add(x_92752, Value(2.8)), TX(9743), Value((num(x_92752) - 2.8)), TX(9744), Value((num(x_92752) - 3.8)), TX(9745)})}; call(G.s_4175, undefined, t209177, uint32_t(1)); }), listed({Value(196.0), Value(36.0), Value(34.0)})}; invoke(t209175, NM(292), SITE(136659), t209176, uint32_t(3)); }); });
(void)({ const Value t209178 = P16_92740; ({ const Value t209179[] = {({ const Value t209180[] = {glue({Value((num(x_92752) - 1.9)), TX(9746), add(x_92752, Value(1.8)), TX(9746), add(x_92752, Value(1.8)), TX(9747), Value((num(x_92752) - 1.8)), TX(9748)})}; call(G.s_4175, undefined, t209180, uint32_t(1)); }), listed({Value(96.0), Value(14.0), Value(18.0)})}; invoke(t209178, NM(135), SITE(136660), t209179, uint32_t(2)); }); });
}
}
(void)({ const Value t209181 = P16_92740; ({ const Value t209182[] = {TX(1954), ({ const Value t209183[] = {TX(9749)}; call(G.s_4175, undefined, t209183, uint32_t(1)); }), listed({Value(196.0), Value(190.0), Value(184.0)})}; invoke(t209181, NM(292), SITE(136661), t209182, uint32_t(3)); }); });
(void)({ const Value t209184 = P16_92740; ({ const Value t209185[] = {TX(2612), ({ const Value t209186[] = {TX(9750)}; call(G.s_4175, undefined, t209186, uint32_t(1)); }), listed({Value(150.0), Value(150.0), Value(152.0)})}; invoke(t209184, NM(292), SITE(136662), t209185, uint32_t(3)); }); });
Value D10_92745 = ({ const Value t209187[] = {TX(9751)}; call(G.m_4176, undefined, t209187, uint32_t(1)); });
(void)({ const Value t209188 = P16_92740; ({ const Value t209189[] = {D10_92745, TX(260)}; invoke(t209188, NM(208), SITE(136663), t209189, uint32_t(2)); }); });
(void)({ const Value t209190 = P16_92740; ({ const Value t209191[] = {D10_92745, Value(41.0), Value(67.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)}), Value(0.9)}), listed({Value(0.5), TX(260), Value(0.2)}), listed({Value(1.0), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.5)})})}; invoke(t209190, NM(271), SITE(136664), t209191, uint32_t(4)); }); });
(void)({ const Value t209192 = P16_92740; ({ const Value t209193[] = {({ const Value t209194[] = {TX(9752)}; call(G.s_4175, undefined, t209194, uint32_t(1)); }), Value(0.6), TX(380), Value(0.8)}; invoke(t209192, NM(210), SITE(136665), t209193, uint32_t(4)); }); });
(void)({ const Value t209195 = P16_92740; ({ const Value t209196[] = {({ const Value t209197[] = {TX(9753)}; call(G.s_4175, undefined, t209197, uint32_t(1)); }), Value(0.45), TX(307), Value(0.4)}; invoke(t209195, NM(574), SITE(136666), t209196, uint32_t(4)); }); });
(void)({ const Value t209198 = P16_92740; ({ const Value t209199[] = {({ const Value t209200[] = {TX(9754)}; call(G.s_4175, undefined, t209200, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t209198, NM(135), SITE(136667), t209199, uint32_t(2)); }); });
{ double y_92753 = 45.0;
for (; (y_92753 < 65.0); (void)(y_92753 = (y_92753 + 2.1))) {
(void)({ const Value t209202 = P16_92740; ({ const Value t209203[] = {glue({TX(278), ({ const Value t209204[] = {Value((42.6 + ((y_92753 - 43.0) * 0.14)))}; call(G.n2_4173, undefined, t209204, uint32_t(1)); }), TX(1), ({ const Value t209205[] = {Value(y_92753)}; call(G.n2_4173, undefined, t209205, uint32_t(1)); }), TX(9447), ({ const Value t209206[] = {Value((80.0 + ((y_92753 - 45.0) * 0.36)))}; call(G.n2_4173, undefined, t209206, uint32_t(1)); })}), Value(0.28), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.55)}; invoke(t209202, NM(574), SITE(136668), t209203, uint32_t(4)); }); });
} }
{ double x_92754 = 46.0;
for (; (x_92754 < 85.0); (void)(x_92754 = (x_92754 + 2.6))) {
(void)({ const Value t209208 = P16_92740; ({ const Value t209209[] = {glue({TX(278), ({ const Value t209210[] = {Value(x_92754)}; call(G.n2_4173, undefined, t209210, uint32_t(1)); }), TX(9755), ({ const Value t209211[] = {Value((x_92754 + 1.6))}; call(G.n2_4173, undefined, t209211, uint32_t(1)); }), TX(9756)}), Value(0.22), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.4)}; invoke(t209208, NM(574), SITE(136669), t209209, uint32_t(4)); }); });
} }
for (Walk t209212(listed({listed({Value(61.4), Value(45.0), Value(88.4)}), listed({Value(53.8), Value(43.8), Value(87.0)}), listed({Value(46.6), Value(42.8), Value(82.4)})})); t209212.next();) { const Value t209213 = listOf(t209212.now()); Value y_92755 = element(t209213, 0.0); Value a2_92756 = element(t209213, 1.0); Value b_92757 = element(t209213, 2.0);
{
(void)({ const Value t209214 = P16_92740; ({ const Value t209215[] = {({ const Value t209216[] = {glue({a2_92756, TX(1), y_92755, TX(9411), b_92757, TX(1), add(y_92755, Value(0.5)), TX(9411), Value((num(b_92757) - 0.6)), TX(1), Value((num(y_92755) - 1.7)), TX(9411), Value((num(a2_92756) - 0.3)), TX(1), Value((num(y_92755) - 1.9)), TX(9412)})}; call(G.s_4175, undefined, t209216, uint32_t(1)); }), Value((num(y_92755) - 2.0)), add(y_92755, Value(0.5)), listed({listed({Value(0.0), TX(260)}), listed({Value(0.5), listed({Value(48.0), Value(53.0), Value(57.0)})}), listed({Value(0.8), listed({Value(170.0), Value(178.0), Value(183.0)})}), listed({Value(1.0), TX(380)})})}; invoke(t209214, NM(1871), SITE(136670), t209215, uint32_t(4)); }); });
}
}
(void)({ const Value t209217 = P16_92740; ({ const Value t209218[] = {({ const Value t209219[] = {TX(9757)}; call(G.m_4176, undefined, t209219, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t209217, NM(208), SITE(136671), t209218, uint32_t(2)); }); });
(void)({ const Value t209220 = P16_92740; ({ const Value t209221[] = {({ const Value t209222[] = {TX(9757)}; call(G.m_4176, undefined, t209222, uint32_t(1)); }), Value(45.0), Value(64.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(0.8), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(110.0), Value(118.0), Value(123.0)}), Value(0.5)})})}; invoke(t209220, NM(271), SITE(136672), t209221, uint32_t(4)); }); });
(void)({ const Value t209223 = P16_92740; ({ const Value t209224[] = {({ const Value t209225[] = {TX(9758)}; call(G.s_4175, undefined, t209225, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(104.0), Value(109.0)}), Value(0.7)}; invoke(t209223, NM(574), SITE(136673), t209224, uint32_t(4)); }); });
(void)({ const Value t209226 = P16_92740; ({ const Value t209227[] = {Value(0.0), Value(54.4), Value(52.0), Value(11.0)}; invoke(t209226, NM(635), SITE(136674), t209227, uint32_t(4)); }); });
(void)({ const Value t209228 = P16_92740; ({ const Value t209229[] = {({ const Value t209230[] = {TX(9759)}; call(G.m_4176, undefined, t209230, uint32_t(1)); }), Value(16.0), Value(42.0), listed({listed({Value(0.0), TX(373), Value(0.5)}), listed({Value(0.55), TX(373), Value(0.12)}), listed({Value(0.85), TX(307), Value(0.14)}), listed({Value(1.0), TX(307), Value(0.38)})})}; invoke(t209228, NM(271), SITE(136675), t209229, uint32_t(4)); }); });
(void)({ const Value t209231 = P16_92740; ({ const Value t209232[] = {({ const Value t209233[] = {TX(9760)}; call(G.s_4175, undefined, t209233, uint32_t(1)); }), Value(0.45), TX(2593), Value(0.7)}; invoke(t209231, NM(574), SITE(136676), t209232, uint32_t(4)); }); });
(void)({ const Value t209234 = P16_92740; ({ const Value t209235[] = {({ const Value t209236[] = {TX(9761)}; call(G.s_4175, undefined, t209236, uint32_t(1)); }), listed({Value(120.0), Value(20.0), Value(22.0)})}; invoke(t209234, NM(135), SITE(136677), t209235, uint32_t(2)); }); });
for (Walk t209237(listed({Value((-1.0)), Value(1.0)})); t209237.next();) { Value k_92758 = t209237.now();
{
(void)({ const Value t209238 = P16_92740; ({ const Value t209239[] = {({ const Value t209240[] = {Value((num(k_92758) * 62.0)), Value(32.6), Value(10.6), Value(6.6)}; call(G.ring4_4178, undefined, t209240, uint32_t(4)); }), TX(373), Value(0.8)}; invoke(t209238, NM(208), SITE(136678), t209239, uint32_t(3)); }); });
(void)({ const Value t209241 = P16_92740; ({ const Value t209242[] = {({ const Value t209243[] = {Value((num(k_92758) * 62.0)), Value(32.6), Value(9.9), Value(6.0)}; call(G.ring4_4178, undefined, t209243, uint32_t(4)); }), TX(260)}; invoke(t209241, NM(208), SITE(136679), t209242, uint32_t(2)); }); });
(void)({ const Value t209244 = P16_92740; ({ const Value t209245[] = {({ const Value t209246[] = {Value((num(k_92758) * 62.0)), Value(32.6), Value(9.3), Value(5.4)}; call(G.ring4_4178, undefined, t209246, uint32_t(4)); }), Value(1.3), TX(380), Value(1.0)}; invoke(t209244, NM(210), SITE(136680), t209245, uint32_t(4)); }); });
(void)({ const Value t209247 = P16_92740; ({ const Value t209248[] = {({ const Value t209249[] = {Value((num(k_92758) * 62.0)), Value(32.8), Value(9.6), Value(5.7)}; call(G.ring4_4178, undefined, t209249, uint32_t(4)); }), Value(0.35), TX(281), Value(0.7)}; invoke(t209247, NM(210), SITE(136681), t209248, uint32_t(4)); }); });
(void)({ const Value t209250 = P16_92740; ({ const Value t209251[] = {({ const Value t209252[] = {Value((num(k_92758) * 62.0)), Value(32.6), Value(8.3), Value(4.5)}; call(G.ring4_4178, undefined, t209252, uint32_t(4)); }), Value(28.0), Value(37.0), listed({listed({Value(0.0), listed({Value(52.0), Value(55.0), Value(58.0)})}), listed({Value(0.5), listed({Value(14.0), Value(15.0), Value(16.0)})}), listed({Value(1.0), TX(260)})})}; invoke(t209250, NM(271), SITE(136682), t209251, uint32_t(4)); }); });
}
}
Value U2_92746 = ({ const Value t209253[] = {TX(9762)}; call(G.m_4176, undefined, t209253, uint32_t(1)); });
(void)({ const Value t209254 = P16_92740; ({ const Value t209255[] = {U2_92746, listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t209254, NM(208), SITE(136683), t209255, uint32_t(2)); }); });
(void)({ const Value t209256 = P16_92740; ({ const Value t209257[] = {U2_92746, Value(13.0), Value(29.0), listed({listed({Value(0.0), TX(260), Value(0.75)}), listed({Value(0.6), TX(260), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.5)})})}; invoke(t209256, NM(271), SITE(136684), t209257, uint32_t(4)); }); });
(void)({ const Value t209258 = P16_92740; ({ const Value t209259[] = {({ const Value t209260[] = {TX(9763)}; call(G.s_4175, undefined, t209260, uint32_t(1)); }), Value(0.7), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t209258, NM(210), SITE(136685), t209259, uint32_t(4)); }); });
(void)({ const Value t209261 = P16_92740; ({ const Value t209262[] = {({ const Value t209263[] = {TX(9764)}; call(G.s_4175, undefined, t209263, uint32_t(1)); }), Value(0.45), TX(260), Value(0.9)}; invoke(t209261, NM(210), SITE(136686), t209262, uint32_t(4)); }); });
for (Walk t209264(listed({Value(15.0), Value(34.0)})); t209264.next();) { Value x_92759 = t209264.now();
{
(void)({ const Value t209265 = P16_92740; ({ const Value t209266[] = {({ const Value t209267[] = {glue({Value((num(x_92759) - 0.9)), TX(9765), add(x_92759, Value(0.9)), TX(9765), add(x_92759, Value(1.1)), TX(9766), Value((num(x_92759) - 1.1)), TX(9767)})}; call(G.s_4175, undefined, t209267, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t209265, NM(135), SITE(136687), t209266, uint32_t(2)); }); });
(void)({ const Value t209268 = P16_92740; ({ const Value t209269[] = {glue({TX(278), add(x_92759, Value(1.0)), TX(9768)}), Value(0.4), TX(260), Value(0.9)}; invoke(t209268, NM(574), SITE(136688), t209269, uint32_t(4)); }); });
}
}
for (Walk t209270(listed({listed({Value(33.0), Value(36.0)}), listed({Value(82.0), Value(36.0)})})); t209270.next();) { const Value t209271 = listOf(t209270.now()); Value x_92760 = element(t209271, 0.0); Value y_92761 = element(t209271, 1.0);
(void)({ const Value t209272 = P16_92740; ({ const Value t209273[] = {({ const Value t209274[] = {x_92760, y_92761, Value(0.9)}; call(G.ring4_4178, undefined, t209274, uint32_t(3)); }), Value(0.3), TX(2593), Value(0.6)}; invoke(t209272, NM(574), SITE(136689), t209273, uint32_t(4)); }); });
}
return undefined;
}
// bonnet 127273
Value w15781(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93322 = c[0]; 
Value b_93323 = ({ const Value t212621[] = {TX(10343)}; call(G.shut_4202, undefined, t212621, uint32_t(1)); });
(void)({ const Value t212622 = P16_93322; ({ const Value t212623[] = {b_93323, Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), TX(373)}), listed({Value(0.6), TX(404)}), listed({Value(1.0), TX(307)})})}; invoke(t212622, NM(271), SITE(137856), t212623, uint32_t(4)); }); });
(void)({ const Value t212624 = P16_93322; ({ const Value t212625[] = {({ const Value t212626[] = {TX(10344)}; call(G.run4_4203, undefined, t212626, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.7)}; invoke(t212624, NM(210), SITE(137857), t212625, uint32_t(4)); }); });
for (Walk t212627(listed({Value(22.0), Value(45.0)})); t212627.next();) { Value x_93324 = t212627.now();
(void)({ const Value t212628 = P16_93322; ({ const Value t212629[] = {({ const Value t212630[] = {glue({x_93324, TX(10345), add(x_93324, Value((less(x_93324, Value(33.0), 0) ? (-1.6) : 1.6))), TX(10346)})}; call(G.run4_4203, undefined, t212630, uint32_t(1)); }), Value(1.4), TX(307), Value(0.5)}; invoke(t212628, NM(210), SITE(137858), t212629, uint32_t(4)); }); });
}
return undefined;
}
// bonnet 128611
Value w15824(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93542 = c[0]; 
for (Walk t215505(listed({Value((-25.0)), Value(53.0)})); t215505.next();) { Value x_93544 = t215505.now();
{
(void)({ const Value t215506 = P16_93542; ({ const Value t215507[] = {({ const Value t215508[] = {x_93544, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box6_4205, undefined, t215508, uint32_t(5)); }), TX(380)}; invoke(t215506, NM(208), SITE(138808), t215507, uint32_t(2)); }); });
(void)({ const Value t215509 = P16_93542; ({ const Value t215510[] = {({ const Value t215511[] = {x_93544, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box6_4205, undefined, t215511, uint32_t(5)); }), x_93544, add(x_93544, Value(15.0)), listed({listed({Value(0.0), listed({Value(62.0), Value(70.0), Value(76.0)})}), listed({Value(0.25), TX(281)}), listed({Value(0.5), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.8), TX(380)}), listed({Value(1.0), listed({Value(72.0), Value(80.0), Value(86.0)})})})}; invoke(t215509, NM(1870), SITE(138809), t215510, uint32_t(4)); }); });
(void)({ const Value t215512 = P16_93542; ({ const Value t215513[] = {({ const Value t215514[] = {x_93544, Value((-20.6)), Value(15.0), Value(3.2)}; call(G.box6_4205, undefined, t215514, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t215512, NM(208), SITE(138810), t215513, uint32_t(2)); }); });
(void)({ const Value t215515 = P16_93542; ({ const Value t215516[] = {({ const Value t215517[] = {Value((num(x_93544) - 0.6)), Value((-17.4)), Value(16.2), Value(1.8), Value(0.8)}; call(G.box6_4205, undefined, t215517, uint32_t(5)); }), TX(2619)}; invoke(t215515, NM(208), SITE(138811), t215516, uint32_t(2)); }); });
(void)({ const Value t215518 = P16_93542; ({ const Value t215519[] = {({ const Value t215520[] = {x_93544, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box6_4205, undefined, t215520, uint32_t(5)); }), Value(0.4), TX(260), Value(0.6)}; invoke(t215518, NM(210), SITE(138812), t215519, uint32_t(4)); }); });
}
}
Value b_93543 = ({ const Value t215521[] = {TX(10896)}; call(G.shut_4202, undefined, t215521, uint32_t(1)); });
(void)({ const Value t215522 = P16_93542; ({ const Value t215523[] = {b_93543}; invoke(t215522, NM(208), SITE(138813), t215523, uint32_t(1)); }); });
(void)({ const Value t215524 = P16_93542; ({ const Value t215525[] = {b_93543, Value((-32.0)), Value((-7.0)), listed({listed({Value(0.0), TX(373)}), listed({Value(0.5), TX(404), Value(0.4)}), listed({Value(1.0), TX(307), Value(0.9)})})}; invoke(t215524, NM(271), SITE(138814), t215525, uint32_t(4)); }); });
(void)({ const Value t215526 = P16_93542; ({ const Value t215527[] = {b_93543, Value(0.5), TX(2593), Value(0.7)}; invoke(t215526, NM(210), SITE(138815), t215527, uint32_t(4)); }); });
(void)({ const Value t215528 = P16_93542; ({ const Value t215529[] = {({ const Value t215530[] = {TX(10897)}; call(G.run4_4203, undefined, t215530, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.5)}; invoke(t215528, NM(210), SITE(138816), t215529, uint32_t(4)); }); });
(void)({ const Value t215531 = P16_93542; ({ const Value t215532[] = {({ const Value t215533[] = {TX(10898)}; call(G.run4_4203, undefined, t215533, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.5)}; invoke(t215531, NM(210), SITE(138817), t215532, uint32_t(4)); }); });
(void)({ const Value t215534 = P16_93542; ({ const Value t215535[] = {({ const Value t215536[] = {TX(10899)}; call(G.run4_4203, undefined, t215536, uint32_t(1)); }), Value(0.9), TX(380), Value(1.0)}; invoke(t215534, NM(210), SITE(138818), t215535, uint32_t(4)); }); });
(void)({ const Value t215537 = P16_93542; ({ const Value t215538[] = {({ const Value t215539[] = {Value((-81.0)), Value((-14.0)), Value(11.0), Value(24.0), Value(2.0)}; call(G.box6_4205, undefined, t215539, uint32_t(5)); }), TX(380)}; invoke(t215537, NM(208), SITE(138819), t215538, uint32_t(2)); }); });
(void)({ const Value t215540 = P16_93542; ({ const Value t215541[] = {({ const Value t215542[] = {Value((-79.8)), Value((-13.0)), Value(8.6), Value(22.0), Value(1.4)}; call(G.box6_4205, undefined, t215542, uint32_t(5)); }), Value((-13.0)), Value(9.0), listed({listed({Value(0.0), listed({Value(66.0), Value(76.0), Value(72.0)})}), listed({Value(0.5), listed({Value(112.0), Value(124.0), Value(122.0)})}), listed({Value(0.54), listed({Value(144.0), Value(162.0), Value(174.0)})}), listed({Value(1.0), listed({Value(172.0), Value(190.0), Value(202.0)})})})}; invoke(t215540, NM(271), SITE(138820), t215541, uint32_t(4)); }); });
(void)({ const Value t215543 = P16_93542; ({ const Value t215544[] = {({ const Value t215545[] = {Value((-81.0)), Value((-14.0)), Value(11.0), Value(24.0), Value(2.0)}; call(G.box6_4205, undefined, t215545, uint32_t(5)); }), Value(0.4), TX(260), Value(0.6)}; invoke(t215543, NM(210), SITE(138821), t215544, uint32_t(4)); }); });
return undefined;
}
// bonnet 129493
Value w15867(const Call& c) { (void)c;     Value P16_93774 = c[0]; 
(void)({ const Value t217037 = P16_93774; ({ const Value t217038[] = {TX(11168), Value((-20.0)), Value((-11.4)), listed({listed({Value(0.0), TX(373)}), listed({Value(0.6), TX(404)}), listed({Value(1.0), TX(307)})})}; invoke(t217037, NM(271), SITE(139328), t217038, uint32_t(4)); }); });
(void)({ const Value t217039 = P16_93774; ({ const Value t217040[] = {TX(11169), Value(0.9), TX(260), Value(1.0)}; invoke(t217039, NM(210), SITE(139329), t217040, uint32_t(4)); }); });
(void)({ const Value t217041 = P16_93774; ({ const Value t217042[] = {TX(11170), Value(0.9), TX(260), Value(1.0)}; invoke(t217041, NM(210), SITE(139330), t217042, uint32_t(4)); }); });
return undefined;
}
// s2 131865
Value f15975(Value d_94344, Value P16_94341, Value c2_94342) { 
(void)({ const Value t221153 = P16_94341; ({ const Value t221154[] = {d_94344, c2_94342}; invoke(t221153, NM(135), SITE(140955), t221154, uint32_t(2)); }); });
(void)({ const Value t221155 = P16_94341; ({ const Value t221156[] = {d_94344, Value(0.35), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t221155, NM(574), SITE(140956), t221156, uint32_t(4)); }); });
return undefined;
}
// bonnet 132199
Value w15984(const Call& c) { (void)c;     Value P16_94416 = c[0]; 
Value d_94417 = TX(12150);
(void)({ const Value t221683 = P16_94416; ({ const Value t221684[] = {d_94417, Value((-31.0)), Value((-13.0)), listed({listed({Value(0.0), TX(373)}), listed({Value(0.7), TX(404)}), listed({Value(1.0), TX(307)})})}; invoke(t221683, NM(271), SITE(141170), t221684, uint32_t(4)); }); });
(void)({ const Value t221685 = P16_94416; ({ const Value t221686[] = {TX(12151), Value(0.6), TX(307), Value(0.5)}; invoke(t221685, NM(210), SITE(141171), t221686, uint32_t(4)); }); });
(void)({ const Value t221687 = P16_94416; ({ const Value t221688[] = {TX(12152), Value(0.6), TX(307), Value(0.5)}; invoke(t221687, NM(210), SITE(141172), t221688, uint32_t(4)); }); });
(void)({ const Value t221689 = P16_94416; ({ const Value t221690[] = {TX(12153), Value(0.8), TX(260), Value(0.9)}; invoke(t221689, NM(210), SITE(141173), t221690, uint32_t(4)); }); });
return undefined;
}
// rear 134839
Value w16086(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95110 = c[0]; 
(void)({ const Value t226296 = P16_95110; ({ const Value t226297[] = {({ const Value t226298[] = {Value((-62.0)), Value(19.0), Value(124.0), Value(22.0)}; call(G.box6_4205, undefined, t226298, uint32_t(4)); }), TX(260)}; invoke(t226296, NM(208), SITE(142930), t226297, uint32_t(2)); }); });
(void)({ const Value t226299 = P16_95110; ({ const Value t226300[] = {Value(72.4), Value(31.4), Value(23.6)}; invoke(t226299, NM(723), SITE(142931), t226300, uint32_t(3)); }); });
(void)({ const Value t226301[] = {P16_95110, ({ const Value t226302[] = {G.E48r_4350}; call(G.half2_4200, undefined, t226302, uint32_t(1)); }), Value(173.5), Value(23.0), Value(124.4), Value(86.0)}; call(G.paint2_4207, undefined, t226301, uint32_t(6)); });
(void)({ const Value t226303[] = {P16_95110, ({ const Value t226304[] = {TX(13054)}; call(G.half2_4200, undefined, t226304, uint32_t(1)); }), ({ const Value t226305[] = {TX(13055)}; call(G.half2_4200, undefined, t226305, uint32_t(1)); }), Value(92.0), Value(117.0)}; call(G.pane6_4209, undefined, t226303, uint32_t(5)); });
for (Walk t226306(listed({Value(99.0), Value(103.0), Value(107.0), Value(111.0)})); t226306.next();) { Value y_95114 = t226306.now();
(void)({ const Value t226307 = P16_95110; ({ const Value t226308[] = {({ const Value t226309[] = {glue({TX(9631), add(y_95114, Value(0.5)), TX(249), Value((64.0 - ((num(y_95114) - 97.0) * 0.6))), TX(1), y_95114})}; call(G.arch2_4201, undefined, t226309, uint32_t(1)); }), Value(0.2), TX(2620), Value(0.3)}; invoke(t226307, NM(210), SITE(142932), t226308, uint32_t(4)); }); });
}
(void)({ const Value t226310 = P16_95110; ({ const Value t226311[] = {({ const Value t226312[] = {TX(13056)}; call(G.run4_4203, undefined, t226312, uint32_t(1)); }), Value(1.0), TX(260), Value(0.95)}; invoke(t226310, NM(210), SITE(142933), t226311, uint32_t(4)); }); });
(void)({ const Value t226313 = P16_95110; ({ const Value t226314[] = {({ const Value t226315[] = {Value((-33.0)), Value(96.8), Value(1.6), Value(1.2)}; call(G.ov3_4204, undefined, t226315, uint32_t(4)); }), TX(260)}; invoke(t226313, NM(208), SITE(142934), t226314, uint32_t(2)); }); });
Value B13_95111 = ({ const Value t226316[] = {TX(13057)}; call(G.half2_4200, undefined, t226316, uint32_t(1)); });
(void)({ const Value t226317 = P16_95110; ({ const Value t226318[] = {B13_95111, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t226317, NM(208), SITE(142935), t226318, uint32_t(2)); }); });
(void)({ const Value t226319 = P16_95110; ({ const Value t226320[] = {B13_95111, Value(88.0), Value(98.0), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.5), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.9)})})}; invoke(t226319, NM(271), SITE(142936), t226320, uint32_t(4)); }); });
(void)({ const Value t226321 = P16_95110; ({ const Value t226322[] = {({ const Value t226323[] = {TX(13058)}; call(G.arch2_4201, undefined, t226323, uint32_t(1)); }), Value(0.5), TX(260), Value(0.7)}; invoke(t226321, NM(210), SITE(142937), t226322, uint32_t(4)); }); });
(void)({ const Value t226324 = P16_95110; ({ const Value t226325[] = {({ const Value t226326[] = {TX(13059)}; call(G.half2_4200, undefined, t226326, uint32_t(1)); }), Value(81.0), Value(90.0), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(0.5), TX(307), Value(0.4)}), listed({Value(1.0), TX(307), Value(0.1)})})}; invoke(t226324, NM(271), SITE(142938), t226325, uint32_t(4)); }); });
(void)({ const Value t226327 = P16_95110; ({ const Value t226328[] = {({ const Value t226329[] = {TX(13060)}; call(G.arch2_4201, undefined, t226329, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.7)}; invoke(t226327, NM(210), SITE(142939), t226328, uint32_t(4)); }); });
(void)({ const Value t226330 = P16_95110; ({ const Value t226331[] = {TX(13061), Value(0.4), TX(2593), Value(0.7)}; invoke(t226330, NM(574), SITE(142940), t226331, uint32_t(4)); }); });
(void)({ const Value t226332 = P16_95110; ({ const Value t226333[] = {({ const Value t226334[] = {TX(13062)}; call(G.run4_4203, undefined, t226334, uint32_t(1)); }), Value(0.3), TX(2593), Value(0.35)}; invoke(t226332, NM(574), SITE(142941), t226333, uint32_t(4)); }); });
(void)({ const Value t226335 = P16_95110; ({ const Value t226336[] = {({ const Value t226337[] = {Value(0.0), Value(84.4), Value(1.2)}; call(G.ov3_4204, undefined, t226337, uint32_t(3)); }), TX(260), Value(0.8)}; invoke(t226335, NM(208), SITE(142942), t226336, uint32_t(3)); }); });
Value L3_95112 = ({ const Value t226338[] = {TX(13063)}; call(G.shut_4202, undefined, t226338, uint32_t(1)); });
(void)({ const Value t226339 = P16_95110; ({ const Value t226340[] = {L3_95112, listed({Value(18.0), Value(18.0), Value(19.0)})}; invoke(t226339, NM(135), SITE(142943), t226340, uint32_t(2)); }); });
(void)({ const Value t226341 = P16_95110; ({ const Value t226342[] = {TX(210), ({ const Value t226343[] = {Value(32.0), Value(68.0), Value(11.6), Value(7.0)}; call(G.box6_4205, undefined, t226343, uint32_t(4)); }), listed({Value(168.0), Value(24.0), Value(27.0)})}; invoke(t226341, NM(292), SITE(142944), t226342, uint32_t(3)); }); });
(void)({ const Value t226344 = P16_95110; ({ const Value t226345[] = {TX(2612), ({ const Value t226346[] = {Value(44.6), Value(68.0), Value(11.0), Value(7.0)}; call(G.box6_4205, undefined, t226346, uint32_t(4)); }), listed({Value(212.0), Value(214.0), Value(212.0)})}; invoke(t226344, NM(292), SITE(142945), t226345, uint32_t(3)); }); });
(void)({ const Value t226347 = P16_95110; ({ const Value t226348[] = {TX(1954), ({ const Value t226349[] = {TX(13064)}; call(G.shut_4202, undefined, t226349, uint32_t(1)); }), listed({Value(218.0), Value(112.0), Value(36.0)})}; invoke(t226347, NM(292), SITE(142946), t226348, uint32_t(3)); }); });
(void)({ const Value t226350 = P16_95110; ({ const Value t226351[] = {TX(47), ({ const Value t226352[] = {Value(32.0), Value(60.2), Value(11.6), Value(6.9)}; call(G.box6_4205, undefined, t226352, uint32_t(4)); }), listed({Value(160.0), Value(22.0), Value(25.0)})}; invoke(t226350, NM(292), SITE(142947), t226351, uint32_t(3)); }); });
(void)({ const Value t226353 = P16_95110; ({ const Value t226354[] = {TX(47), ({ const Value t226355[] = {Value(44.6), Value(60.2), Value(11.0), Value(6.9)}; call(G.box6_4205, undefined, t226355, uint32_t(4)); }), listed({Value(160.0), Value(22.0), Value(25.0)})}; invoke(t226353, NM(292), SITE(142948), t226354, uint32_t(3)); }); });
(void)({ const Value t226356 = P16_95110; ({ const Value t226357[] = {TX(210), ({ const Value t226358[] = {TX(13065)}; call(G.shut_4202, undefined, t226358, uint32_t(1)); }), listed({Value(168.0), Value(24.0), Value(27.0)})}; invoke(t226356, NM(292), SITE(142949), t226357, uint32_t(3)); }); });
(void)({ const Value t226359 = P16_95110; ({ const Value t226360[] = {L3_95112, Value(59.0), Value(76.0), listed({listed({Value(0.0), TX(260), Value(0.26)}), listed({Value(0.55), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.22)})})}; invoke(t226359, NM(1871), SITE(142950), t226360, uint32_t(4)); }); });
{ double y_95115 = 61.6;
for (; (y_95115 < 75.0); (void)(y_95115 = (y_95115 + 1.7))) {
(void)({ const Value t226362 = P16_95110; ({ const Value t226363[] = {glue({TX(12676), Value(y_95115), TX(13066)}), Value(0.18), TX(260), Value(0.35)}; invoke(t226362, NM(574), SITE(142951), t226363, uint32_t(4)); }); });
} }
(void)({ const Value t226364 = P16_95110; ({ const Value t226365[] = {Value(0.0), Value(66.6), Value(52.0), Value(11.0)}; invoke(t226364, NM(635), SITE(142952), t226365, uint32_t(4)); }); });
for (Walk t226366(listed({Value(51.4), Value(53.4), Value(55.4)})); t226366.next();) { Value y_95116 = t226366.now();
(void)({ const Value t226367 = P16_95110; ({ const Value t226368[] = {({ const Value t226369[] = {glue({TX(9631), y_95116, TX(13067), y_95116})}; call(G.arch2_4201, undefined, t226369, uint32_t(1)); }), Value(0.45), TX(2593), Value(0.6)}; invoke(t226367, NM(210), SITE(142953), t226368, uint32_t(4)); }); });
}
(void)({ const Value t226370 = P16_95110; ({ const Value t226371[] = {({ const Value t226372[] = {TX(13068)}; call(G.half2_4200, undefined, t226372, uint32_t(1)); }), Value(49.0), Value(58.0), listed({listed({Value(0.0), TX(307), Value(0.5)}), listed({Value(1.0), TX(307), Value(0.0)})})}; invoke(t226370, NM(271), SITE(142954), t226371, uint32_t(4)); }); });
Value R5_95113 = ({ const Value t226373[] = {TX(13069)}; call(G.half2_4200, undefined, t226373, uint32_t(1)); });
(void)({ const Value t226374 = P16_95110; ({ const Value t226375[] = {R5_95113, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t226374, NM(208), SITE(142955), t226375, uint32_t(2)); }); });
(void)({ const Value t226376 = P16_95110; ({ const Value t226377[] = {R5_95113, Value(41.0), Value(48.0), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(0.7), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.9)})})}; invoke(t226376, NM(271), SITE(142956), t226377, uint32_t(4)); }); });
(void)({ const Value t226378 = P16_95110; ({ const Value t226379[] = {({ const Value t226380[] = {TX(13070)}; call(G.half2_4200, undefined, t226380, uint32_t(1)); }), Value(36.0), Value(41.4), listed({listed({Value(0.0), TX(373), Value(0.35)}), listed({Value(1.0), TX(373), Value(0.55)})})}; invoke(t226378, NM(271), SITE(142957), t226379, uint32_t(4)); }); });
(void)({ const Value t226381 = P16_95110; ({ const Value t226382[] = {({ const Value t226383[] = {TX(13071)}; call(G.half2_4200, undefined, t226383, uint32_t(1)); }), TX(260)}; invoke(t226381, NM(208), SITE(142958), t226382, uint32_t(2)); }); });
(void)({ const Value t226384 = P16_95110; ({ const Value t226385[] = {({ const Value t226386[] = {TX(13072)}; call(G.half2_4200, undefined, t226386, uint32_t(1)); }), Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(1867), Value(0.7)}), listed({Value(0.7), TX(373), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.4)})})}; invoke(t226384, NM(271), SITE(142959), t226385, uint32_t(4)); }); });
(void)({ const Value t226387 = P16_95110; ({ const Value t226388[] = {({ const Value t226389[] = {TX(13073)}; call(G.run4_4203, undefined, t226389, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.7)}; invoke(t226387, NM(574), SITE(142960), t226388, uint32_t(4)); }); });
(void)({ const Value t226390 = P16_95110; ({ const Value t226391[] = {({ const Value t226392[] = {TX(13074)}; call(G.shut_4202, undefined, t226392, uint32_t(1)); }), TX(260)}; invoke(t226390, NM(208), SITE(142961), t226391, uint32_t(2)); }); });
(void)({ const Value t226393 = P16_95110; ({ const Value t226394[] = {Value((-35.6)), Value(24.4), Value(5.2), Value(4.6), Value(false)}; invoke(t226393, NM(901), SITE(142962), t226394, uint32_t(5)); }); });
(void)({ const Value t226395 = P16_95110; ({ const Value t226396[] = {({ const Value t226397[] = {TX(13075)}; call(G.run4_4203, undefined, t226397, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.6)}; invoke(t226395, NM(574), SITE(142963), t226396, uint32_t(4)); }); });
return undefined;
}
// dash 135903
Value w16126(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95371 = c[0]; 
Value tube7_95372 = TX(13438);
(void)({ const Value t228381 = P16_95371; ({ const Value t228382[] = {tube7_95372, Value(5.0), listed({Value(46.0), Value(56.0), Value(62.0)}), Value(1.0)}; invoke(t228381, NM(210), SITE(143657), t228382, uint32_t(4)); }); });
(void)({ const Value t228383 = P16_95371; ({ const Value t228384[] = {TX(13439), Value(1.2), listed({Value(122.0), Value(136.0), Value(144.0)}), Value(0.55)}; invoke(t228383, NM(210), SITE(143658), t228384, uint32_t(4)); }); });
(void)({ const Value t228385 = P16_95371; ({ const Value t228386[] = {TX(13440), Value(1.2), TX(260), Value(0.9)}; invoke(t228385, NM(210), SITE(143659), t228386, uint32_t(4)); }); });
(void)({ const Value t228387 = P16_95371; ({ const Value t228388[] = {TX(13441), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t228387, NM(208), SITE(143660), t228388, uint32_t(2)); }); });
(void)({ const Value t228389 = P16_95371; ({ const Value t228390[] = {TX(13442), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t228389, NM(208), SITE(143661), t228390, uint32_t(2)); }); });
Value A3_95373 = ({ const Value t228391[] = {TX(13443)}; call(G.shut_4202, undefined, t228391, uint32_t(1)); });
(void)({ const Value t228392 = P16_95371; ({ const Value t228393[] = {A3_95373, listed({Value(118.0), Value(125.0), Value(130.0)})}; invoke(t228392, NM(208), SITE(143662), t228393, uint32_t(2)); }); });
(void)({ const Value t228394 = P16_95371; ({ const Value t228395[] = {A3_95373, Value((-62.0)), Value((-36.0)), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.6), TX(260), Value(0.14)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t228394, NM(271), SITE(143663), t228395, uint32_t(4)); }); });
(void)({ const Value t228396 = P16_95371; ({ const Value t228397[] = {({ const Value t228398[] = {TX(13444)}; call(G.run4_4203, undefined, t228398, uint32_t(1)); }), Value(0.4), TX(281), Value(0.3)}; invoke(t228396, NM(210), SITE(143664), t228397, uint32_t(4)); }); });
{ double x_95378 = (-70.0);
for (; (x_95378 < 27.0); (void)(x_95378 = (x_95378 + 5.6))) {
{
(void)({ const Value t228400 = P16_95371; ({ const Value t228401[] = {({ const Value t228402[] = {Value(x_95378), Value((-38.0)), Value(0.5)}; call(G.ov3_4204, undefined, t228402, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t228400, NM(208), SITE(143665), t228401, uint32_t(2)); }); });
(void)({ const Value t228403 = P16_95371; ({ const Value t228404[] = {({ const Value t228405[] = {Value((x_95378 + 1.4)), Value((-44.8)), Value(0.5)}; call(G.ov3_4204, undefined, t228405, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t228403, NM(208), SITE(143666), t228404, uint32_t(2)); }); });
}
} }
for (Walk t228406(listed({listed({Value(33.0), Value((-41.6))}), listed({Value(37.0), Value((-46.6))}), listed({Value(41.0), Value((-51.8))}), listed({Value(30.0), Value((-47.0))}), listed({Value(34.6), Value((-51.4))})})); t228406.next();) { const Value t228407 = listOf(t228406.now()); Value x_95379 = element(t228407, 0.0); Value y_95380 = element(t228407, 1.0);
(void)({ const Value t228408 = P16_95371; ({ const Value t228409[] = {({ const Value t228410[] = {x_95379, y_95380, Value(0.5)}; call(G.ov3_4204, undefined, t228410, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t228408, NM(208), SITE(143667), t228409, uint32_t(2)); }); });
}
(void)({ const Value t228411 = P16_95371; ({ const Value t228412[] = {({ const Value t228413[] = {Value(30.6), Value((-42.8)), Value(2.9)}; call(G.ov3_4204, undefined, t228413, uint32_t(3)); }), listed({Value(140.0), Value(24.0), Value(26.0)})}; invoke(t228411, NM(208), SITE(143668), t228412, uint32_t(2)); }); });
(void)({ const Value t228414 = P16_95371; ({ const Value t228415[] = {({ const Value t228416[] = {Value(30.6), Value((-42.8)), Value(2.9)}; call(G.ov3_4204, undefined, t228416, uint32_t(3)); }), Value((-45.7)), Value((-39.9)), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.4)})})}; invoke(t228414, NM(271), SITE(143669), t228415, uint32_t(4)); }); });
{ double i_95381 = 0.0;
for (; (i_95381 < 6.0); (i_95381 = (i_95381 + 1.0))) {
{
double t_95382 = ((i_95381 * M_PI) / 3.0);
(void)({ const Value t228418 = P16_95371; ({ const Value t228419[] = {({ const Value t228420[] = {Value((30.6 + (std::cos(t_95382) * 2.7))), Value(((-42.8) + (std::sin(t_95382) * 2.7))), Value(0.6)}; call(G.ov3_4204, undefined, t228420, uint32_t(3)); }), listed({Value(96.0), Value(14.0), Value(18.0)})}; invoke(t228418, NM(208), SITE(143670), t228419, uint32_t(2)); }); });
}
} }
(void)({ const Value t228421 = P16_95371; ({ const Value t228422[] = {({ const Value t228423[] = {Value(30.6), Value((-42.8)), Value(1.0)}; call(G.ov3_4204, undefined, t228423, uint32_t(3)); }), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t228421, NM(208), SITE(143671), t228422, uint32_t(2)); }); });
Value H6_95374 = ({ const Value t228424[] = {TX(13445)}; call(G.shut_4202, undefined, t228424, uint32_t(1)); });
(void)({ const Value t228425 = P16_95371; ({ const Value t228426[] = {H6_95374, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t228425, NM(208), SITE(143672), t228426, uint32_t(2)); }); });
(void)({ const Value t228427 = P16_95371; ({ const Value t228428[] = {H6_95374, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.5)})})}; invoke(t228427, NM(271), SITE(143673), t228428, uint32_t(4)); }); });
(void)({ const Value t228429 = P16_95371; ({ const Value t228430[] = {({ const Value t228431[] = {TX(13446)}; call(G.run4_4203, undefined, t228431, uint32_t(1)); }), Value(0.5), listed({Value(64.0), Value(69.0), Value(73.0)}), Value(0.7)}; invoke(t228429, NM(210), SITE(143674), t228430, uint32_t(4)); }); });
Value X_95375 = ({ const Value t228432[] = {Value(28.0), Value((-31.0)), Value(9.0), Value(5.4), Value(0.5)}; call(G.box6_4205, undefined, t228432, uint32_t(5)); });
(void)({ const Value t228433 = P16_95371; ({ const Value t228434[] = {X_95375, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t228433, NM(208), SITE(143675), t228434, uint32_t(2)); }); });
(void)({ const Value t228435 = P16_95371; ({ const Value t228436[] = {X_95375, Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t228435, NM(210), SITE(143676), t228436, uint32_t(4)); }); });
(void)({ const Value t228437 = P16_95371; ({ const Value t228438[] = {({ const Value t228439[] = {Value(30.4), Value((-28.2)), Value(0.7)}; call(G.ov3_4204, undefined, t228439, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t228437, NM(208), SITE(143677), t228438, uint32_t(2)); }); });
(void)({ const Value t228440 = P16_95371; ({ const Value t228441[] = {({ const Value t228442[] = {Value(34.4), Value((-28.2)), Value(0.7)}; call(G.ov3_4204, undefined, t228442, uint32_t(3)); }), listed({Value(170.0), Value(26.0), Value(28.0)})}; invoke(t228440, NM(208), SITE(143678), t228441, uint32_t(2)); }); });
Value R5_95376 = ({ const Value t228443[] = {TX(13447)}; call(G.shut_4202, undefined, t228443, uint32_t(1)); });
(void)({ const Value t228444 = P16_95371; ({ const Value t228445[] = {R5_95376, listed({Value(30.0), Value(33.0), Value(40.0)})}; invoke(t228444, NM(208), SITE(143679), t228445, uint32_t(2)); }); });
(void)({ const Value t228446 = P16_95371; ({ const Value t228447[] = {R5_95376, Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), TX(260), Value(0.55)}), listed({Value(0.7), listed({Value(66.0), Value(76.0), Value(96.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(124.0), Value(138.0), Value(164.0)}), Value(0.6)})})}; invoke(t228446, NM(271), SITE(143680), t228447, uint32_t(4)); }); });
(void)({ const Value t228448[] = {P16_95371, Value(14.6), Value((-21.9)), Value(1.3), listed({Value(196.0), Value(26.0), Value(30.0)})}; call(G.bulb_4359, undefined, t228448, uint32_t(5)); });
(void)({ const Value t228449[] = {P16_95371, Value(18.6), Value((-22.1)), Value(1.3), listed({Value(196.0), Value(26.0), Value(30.0)})}; call(G.bulb_4359, undefined, t228449, uint32_t(5)); });
(void)({ const Value t228450[] = {P16_95371, Value((-19.2)), Value((-23.0)), Value(1.4), listed({Value(206.0), Value(168.0), Value(32.0)})}; call(G.bulb_4359, undefined, t228450, uint32_t(5)); });
(void)({ const Value t228451[] = {P16_95371, Value((-19.2)), Value((-33.6)), Value(1.4), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_4359, undefined, t228451, uint32_t(5)); });
(void)({ const Value t228452[] = {P16_95371, Value((-52.4)), Value((-24.4)), Value(1.3), listed({Value(30.0), Value(128.0), Value(66.0)})}; call(G.bulb_4359, undefined, t228452, uint32_t(5)); });
for (Walk t228453(listed({Value((-58.0)), Value((-54.0)), Value((-50.0))})); t228453.next();) { Value x_95383 = t228453.now();
(void)({ const Value t228454[] = {P16_95371, x_95383, Value((-33.4))}; call(G.flick2_4360, undefined, t228454, uint32_t(3)); });
}
for (Walk t228455(listed({listed({Value((-54.0)), Value((-30.0)), Value(12.0)}), listed({Value((-19.2)), Value((-20.7)), Value(5.4)}), listed({Value((-19.2)), Value((-36.0)), Value(5.4)}), listed({Value((-39.0)), Value((-35.6)), Value(6.0)}), listed({Value((-29.0)), Value((-35.6)), Value(6.0)})})); t228455.next();) { const Value t228456 = listOf(t228455.now()); Value x_95384 = element(t228456, 0.0); Value y_95385 = element(t228456, 1.0); Value w_95386 = element(t228456, 2.0);
{
(void)({ const Value t228457 = P16_95371; ({ const Value t228458[] = {({ const Value t228459[] = {Value((num(x_95384) - (num(w_95386) / 2.0))), Value((num(y_95385) - 0.55)), w_95386, Value(1.1), Value(0.2)}; call(G.box6_4205, undefined, t228459, uint32_t(5)); }), listed({Value(206.0), Value(211.0), Value(213.0)}), Value(0.85)}; invoke(t228457, NM(208), SITE(143681), t228458, uint32_t(3)); }); });
(void)({ const Value t228460 = P16_95371; ({ const Value t228461[] = {glue({TX(278), Value(((num(x_95384) - (num(w_95386) / 2.0)) + 0.7)), TX(1), y_95385, TX(9447), Value((num(add(x_95384, Value((num(w_95386) / 2.0)))) - 0.7))}), Value(0.4), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t228460, NM(210), SITE(143682), t228461, uint32_t(4)); }); });
}
}
(void)({ const Value t228462[] = {P16_95371, listed({listed({Value((-72.0)), Value((-24.0))}), listed({Value((-69.0)), Value((-35.0))}), listed({Value(24.0), Value((-35.0))}), listed({Value(42.4), Value((-24.0))})})}; call(G.screws_4358, undefined, t228462, uint32_t(2)); });
(void)({ const Value t228463 = P16_95371; ({ const Value t228464[] = {({ const Value t228465[] = {Value((-64.0)), Value((-29.0)), Value(3.0)}; call(G.ov3_4204, undefined, t228465, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t228463, NM(208), SITE(143683), t228464, uint32_t(2)); }); });
(void)({ const Value t228466 = P16_95371; ({ const Value t228467[] = {({ const Value t228468[] = {Value((-64.0)), Value((-29.0)), Value(1.5)}; call(G.ov3_4204, undefined, t228468, uint32_t(3)); }), TX(260)}; invoke(t228466, NM(208), SITE(143684), t228467, uint32_t(2)); }); });
(void)({ const Value t228469 = P16_95371; ({ const Value t228470[] = {({ const Value t228471[] = {TX(13448)}; call(G.shut_4202, undefined, t228471, uint32_t(1)); }), listed({Value(196.0), Value(30.0), Value(28.0)})}; invoke(t228469, NM(208), SITE(143685), t228470, uint32_t(2)); }); });
(void)({ const Value t228472 = P16_95371; ({ const Value t228473[] = {TX(13449), Value(2.0), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(1.0)}; invoke(t228472, NM(210), SITE(143686), t228473, uint32_t(4)); }); });
(void)({ const Value t228474 = P16_95371; ({ const Value t228475[] = {TX(13450), Value(0.5), TX(281), Value(0.35)}; invoke(t228474, NM(210), SITE(143687), t228475, uint32_t(4)); }); });
Value K_95377 = ({ const Value t228476[] = {Value(38.4), Value((-57.0)), Value(5.4), Value(8.6), Value(2.6)}; call(G.box6_4205, undefined, t228476, uint32_t(5)); });
(void)({ const Value t228477 = P16_95371; ({ const Value t228478[] = {K_95377, listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t228477, NM(208), SITE(143688), t228478, uint32_t(2)); }); });
(void)({ const Value t228479 = P16_95371; ({ const Value t228480[] = {K_95377, Value((-57.0)), Value((-48.0)), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(0.6), TX(281), Value(0.0)}), listed({Value(1.0), TX(281), Value(0.4)})})}; invoke(t228479, NM(271), SITE(143689), t228480, uint32_t(4)); }); });
return undefined;
}
// list 138494
Value w16434(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_96923 = c[0]; Value K_96924 = c[1]; Value st4_96925 = c[2]; Value s2_96926 = c[3]; 
Value at15_96927 = get(self, NM(54), SITE(145987)); Value out10_96928 = Value(array()); Value time_96929 = ({ const Value t232184 = get(st4_96925, NM(161), SITE(145988)); truthy(t232184) ? t232184 : Value(0.0); }); Value dt_96930 = ({ const Value t232185[] = {Value(0.1), ({ const Value t232186[] = {Value(0.0), Value((num(time_96929) - num(get(self, NM(161), SITE(145989)))))}; call(G.max11_4462, undefined, t232186, uint32_t(2)); })}; call(G.min11_4461, undefined, t232185, uint32_t(2)); });
(void)({ const Value t232187 = time_96929; set(self, NM(161), t232187, SITE(145990)); t232187; });
if (!truthy(at15_96927)) {
{
(void)({ const Value t232188 = get(self, NM(210), SITE(145991)); invoke(t232188, NM(205), SITE(145992), nullptr, uint32_t(0)); });
return out10_96928;
}
}
if (({ Value t232189 = get(self, NM(78), SITE(145993)); !equal(t232189, get(at15_96927, NM(78), SITE(145994))); })) {
{
(void)({ const Value t232190 = get(self, NM(210), SITE(145995)); invoke(t232190, NM(205), SITE(145996), nullptr, uint32_t(0)); });
(void)({ const Value t232191 = get(at15_96927, NM(78), SITE(145997)); set(self, NM(78), t232191, SITE(145998)); t232191; });
}
}
Value life_96931 = get(get(K_96924, NM(79), SITE(145999)), NM(1018), SITE(146000)); const Value t232192 = A3_96923; needObject(t232192); Value T5_96932 = get(t232192, NM(1474), SITE(146001)); Value eye4_96933 = get(t232192, NM(957), SITE(146002)); Value w_96934 = get(t232192, NM(4), SITE(146003)); Value all6_96935 = ({ Arr* t232193 = array(2); spread(t232193, get(life_96931, NM(12), SITE(146004))); spread(t232193, ({ const Value t232194 = life_96931; invoke(t232194, NM(305), SITE(146005), nullptr, uint32_t(0)); })); Value{t232193}; }); Value seen2_96936 = construct(global(NM(488), SITE(146006)), nullptr, uint32_t(0));
for (Walk t232195(all6_96935); t232195.next();) { Value a2_96937 = t232195.now();
{
Value q2_96938 = ({ const Value t232196 = get(self, NM(210), SITE(146007)); ({ const Value t232197[] = {get(a2_96937, NM(50), SITE(146008))}; invoke(t232196, NM(203), SITE(146009), t232197, uint32_t(1)); }); }); Value inside12_96939 = ({ const Value t232200 = ({ const Value t232199 = ({ const Value t232198 = get(a2_96937, NM(463), SITE(146010)); truthy(t232198) ? t232198 : get(a2_96937, NM(1096), SITE(146011)); }); truthy(t232199) ? t232199 : get(a2_96937, NM(1073), SITE(146012)); }); truthy(t232200) ? t232200 : get(a2_96937, NM(1122), SITE(146013)); });
(void)({ const Value t232201 = seen2_96936; ({ const Value t232202[] = {get(a2_96937, NM(50), SITE(146014))}; invoke(t232201, NM(246), SITE(146015), t232202, uint32_t(1)); }); });
if (!truthy(q2_96938)) {
{
if (truthy(inside12_96939)) {
continue;
}
const Value t232205 = listOf(({ const Value t232203 = self; ({ const Value t232204[] = {a2_96937}; invoke(t232203, NM(3382), SITE(146016), t232204, uint32_t(1)); }); })); Value x_96940 = element(t232205, 0.0); Value o_96941 = element(t232205, 1.0);
(void)({ const Value t232206 = get(self, NM(210), SITE(146017)); ({ const Value t232207[] = {get(a2_96937, NM(50), SITE(146018)), (q2_96938 = made(SHAPE(2206), {a2_96937, x_96940, o_96941, x_96940, o_96941, Value(0.0), ({ const Value t232208 = get(a2_96937, NM(152), SITE(146019)); truthy(t232208) ? t232208 : Value(1.0); })}))}; invoke(t232206, NM(206), SITE(146020), t232207, uint32_t(2)); }); });
}
}
(void)({ const Value t232209 = a2_96937; set(q2_96938, NM(134), t232209, SITE(146021)); t232209; });
(void)({ const Value t232210 = inside12_96939; set(q2_96938, NM(1126), t232210, SITE(146022)); t232210; });
if (!truthy(inside12_96939)) {
(void)({ const Value t232211 = ({ const Value t232215 = self; ({ const Value t232216[] = {a2_96937}; invoke(t232215, NM(3382), SITE(146025), t232216, uint32_t(1)); }); }); const Value t232212 = listOf(t232211); ({ const Value t232213 = element(t232212, 0.0); set(q2_96938, NM(2628), t232213, SITE(146023)); t232213; }); ({ const Value t232214 = element(t232212, 1.0); set(q2_96938, NM(80), t232214, SITE(146024)); t232214; }); t232211; });
}
}
}
for (Walk t232217(get(self, NM(210), SITE(146026))); t232217.next();) { const Value t232218 = listOf(t232217.now()); Value id_96942 = element(t232218, 0.0); Value q2_96943 = element(t232218, 1.0);
{
Value a2_96944 = get(q2_96943, NM(134), SITE(146027));
if (!truthy(({ const Value t232219 = seen2_96936; ({ const Value t232220[] = {id_96942}; invoke(t232219, NM(58), SITE(146028), t232220, uint32_t(1)); }); }))) {
(void)({ const bool t232221 = true; set(q2_96943, NM(1126), Value(t232221), SITE(146029)); t232221; });
}
const Value t232230 = listOf((truthy(({ const Value t232229 = ({ const Value t232228 = get(a2_96944, NM(1081), SITE(146033)); truthy(t232228) ? t232228 : Value(equal(get(a2_96944, NM(57), SITE(146034)), TX(976))); }); truthy(t232229) ? t232229 : Value(less(get(a2_96944, NM(668), SITE(146035)), Value(0.4), 1)); })) ? ({ const Value t232222 = self; ({ const Value t232223[] = {q2_96943}; invoke(t232222, NM(15), SITE(146030), t232223, uint32_t(1)); }); }) : ({ const Value t232224 = self; ({ const Value t232225[] = {q2_96943, ({ const Value t232226 = self; ({ const Value t232227[] = {q2_96943}; invoke(t232226, NM(15), SITE(146031), t232227, uint32_t(1)); }); }), st4_96925, s2_96926}; invoke(t232224, NM(2833), SITE(146032), t232225, uint32_t(4)); }); }))); Value gx_96945 = element(t232230, 0.0); Value go__96946 = element(t232230, 1.0); double dx_96947 = (num(gx_96945) - num(get(q2_96943, NM(7), SITE(146036)))); double dz_96948 = (num(go__96946) - num(get(q2_96943, NM(150), SITE(146037)))); Value d_96949 = ({ const Value t232231[] = {Value(dx_96947), Value(dz_96948)}; call(G.hypot6_4460, undefined, t232231, uint32_t(2)); }); double pace5_96950 = (truthy(({ const Value t232234 = get(a2_96944, NM(1081), SITE(146039)); truthy(t232234) ? t232234 : ({ const Value t232233 = get(a2_96944, NM(668), SITE(146040)); !truthy(t232233) ? t232233 : get(a2_96944, NM(1090), SITE(146041)); }); })) ? 1000.0 : ({ double t232232 = (truthy(get(a2_96944, NM(367), SITE(146038))) ? 3.8 : 1.5); (t232232 * (less(d_96949, Value(7.0), 1) ? 1.7 : (less(d_96949, Value(2.5), 1) ? 1.25 : 1.0))); })); Value ours3_96951 = (truthy(({ const Value t232238 = ({ const Value t232237 = get(a2_96944, NM(1081), SITE(146043)); truthy(t232237) ? t232237 : Value(equal(get(a2_96944, NM(57), SITE(146044)), TX(976))); }); truthy(t232238) ? t232238 : Value(less(get(a2_96944, NM(668), SITE(146045)), Value(0.4), 1)); })) ? Value(0.0) : ({ const Value t232235 = self; ({ const Value t232236[] = {q2_96943, st4_96925, s2_96926, Value((less(d_96949, Value(0.0001), 1) ? (dx_96947 / num(d_96949)) : 0.0)), Value((less(d_96949, Value(0.0001), 1) ? (dz_96948 / num(d_96949)) : 0.0))}; invoke(t232235, NM(143), SITE(146042), t232236, uint32_t(5)); }); })); Value go4_96952 = (less(ours3_96951, Value(0.0), 0) ? Value(0.0) : ({ const Value t232239[] = {d_96949, Value((pace5_96950 * num(dt_96930)))}; call(G.min11_4461, undefined, t232239, uint32_t(2)); }));
if (less(ours3_96951, Value(0.0), 1)) {
(void)({ const Value t232240 = q2_96943; const Value t232242 = get(t232240, NM(150), SITE(146046)); const Value t232243 = add(t232242, Value((((({ Value t232244 = get(q2_96943, NM(150), SITE(146047)); less(t232244, get(self, NM(553), SITE(146048)), 0); }) ? (-1.0) : 1.0) * 2.2) * num(dt_96930)))); set(t232240, NM(150), t232243, SITE(146049)); t232243; });
} else {
if (less(d_96949, Value(0.0001), 1)) {
{
(void)({ const Value t232245 = q2_96943; const Value t232247 = get(t232245, NM(7), SITE(146050)); const Value t232248 = add(t232247, Value(((dx_96947 / num(d_96949)) * num(go4_96952)))); set(t232245, NM(7), t232248, SITE(146051)); t232248; });
(void)({ const Value t232249 = q2_96943; const Value t232251 = get(t232249, NM(150), SITE(146052)); const Value t232252 = add(t232251, Value(((dz_96948 / num(d_96949)) * num(go4_96952)))); set(t232249, NM(150), t232252, SITE(146053)); t232252; });
}
}
}
(void)({ const Value t232253 = q2_96943; const Value t232255 = get(t232253, NM(120), SITE(146054)); const Value t232256 = add(t232255, (truthy(get(a2_96944, NM(1081), SITE(146055))) ? Value(0.0) : go4_96952)); set(t232253, NM(120), t232256, SITE(146056)); t232256; });
Value moves_96953 = (less(dt_96930, Value(0.0), 1) ? Value(((num(go4_96952) / num(dt_96930)) > 0.25)) : get(q2_96943, NM(2127), SITE(146057)));
(void)({ const Value t232257 = moves_96953; set(q2_96943, NM(2127), t232257, SITE(146058)); t232257; });
if (truthy(({ const Value t232258 = get(q2_96943, NM(1126), SITE(146059)); !truthy(t232258) ? t232258 : Value(((num(d_96949) - num(go4_96952)) < 0.05)); }))) {
{
(void)({ const Value t232259 = get(self, NM(210), SITE(146060)); ({ const Value t232260[] = {id_96942}; invoke(t232259, NM(533), SITE(146061), t232260, uint32_t(1)); }); });
continue;
}
}
Value X_96954 = ({ Value t232261 = get(at15_96927, NM(78), SITE(146062)); add(t232261, get(q2_96943, NM(7), SITE(146063))); }); Value lay3_96955 = (truthy(({ const Value t232262[] = {get(q2_96943, NM(7), SITE(146066)), Value(1.0)}; call(G.lat_1372, undefined, t232262, uint32_t(2)); })) ? get(q2_96943, NM(150), SITE(146064)) : get(q2_96943, NM(150), SITE(146065))); Value p_96956 = ({ const Value t232263 = T5_96932; ({ const Value t232264[] = {X_96954, Value(object())}; invoke(t232263, NM(54), SITE(146067), t232264, uint32_t(2)); }); }); double c2_96957 = std::cos(num(get(p_96956, NM(134), SITE(146068)))); double n3_96958 = std::sin(num(get(p_96956, NM(134), SITE(146069)))); double ex_96959 = ({ Value t232266 = ({ Value t232265 = get(p_96956, NM(7), SITE(146070)); add(t232265, Value((c2_96957 * num(lay3_96955)))); }); (num(t232266) - num(element(eye4_96933, 0.0))); }); double ez_96960 = ({ Value t232268 = ({ Value t232267 = get(p_96956, NM(146), SITE(146071)); add(t232267, Value((n3_96958 * num(lay3_96955)))); }); (num(t232268) - num(element(eye4_96933, 2.0))); }); Value r_96961 = ({ const Value t232270 = ({ const Value t232269[] = {Value(ex_96959), Value(ez_96960)}; call(G.hypot6_4460, undefined, t232269, uint32_t(2)); }); truthy(t232270) ? t232270 : Value(1.0); });
Value mx_96962 = (truthy(moves_96953) ? Value(dx_96947) : ({ const Value t232271 = get(a2_96944, NM(152), SITE(146072)); truthy(t232271) ? t232271 : Value(1.0); })); double mo_96963 = (truthy(moves_96953) ? dz_96948 : 0.0); double wx_96964 = ((n3_96958 * num(mx_96962)) + (c2_96957 * mo_96963)); double wz_96965 = (((-c2_96957) * num(mx_96962)) + (n3_96958 * mo_96963)); double see3_96966 = (((wx_96964 * (-ez_96960)) + (wz_96965 * ex_96959)) / num(r_96961));
if (({ Value t232274 = ({ const Value t232272[] = {Value(see3_96966)}; call(G.abs11_4459, undefined, t232272, uint32_t(1)); }); less(t232274, Value((0.12 * num(({ const Value t232273[] = {mx_96962, Value(mo_96963)}; call(G.hypot6_4460, undefined, t232273, uint32_t(2)); })))), 1); })) {
(void)({ const Value t232276 = ({ const Value t232275[] = {Value(see3_96966)}; call(G.sign4_4463, undefined, t232275, uint32_t(1)); }); set(q2_96943, NM(152), t232276, SITE(146073)); t232276; });
}
Value walk6_96967 = (!truthy(moves_96953) ? ({ 0.0; undefined; }) : (truthy(get(a2_96944, NM(1090), SITE(146078))) ? get(q2_96943, NM(120), SITE(146074)) : Value(({ double t232280 = ({ double t232278 = ({ Value t232277 = get(q2_96943, NM(120), SITE(146075)); (num(t232277) / (truthy(get(a2_96944, NM(367), SITE(146076))) ? 1.05 : 0.72)); }); (t232278 * num(G.PI9_4464)); }); (t232280 / num(({ const Value t232279 = get(a2_96944, NM(87), SITE(146077)); truthy(t232279) ? t232279 : Value(1.0); }))); })))); Value pose3_96968 = ((less(d_96949, Value(0.6), 1) && !truthy(get(a2_96944, NM(1090), SITE(146080)))) ? TX(88) : get(a2_96944, NM(151), SITE(146079)));
Value B13_96969 = ({ const Value t232282 = get(a2_96944, NM(1090), SITE(146081)); !truthy(t232282) ? t232282 : ({ Value t232281 = G.BEASTS_1317; element(t232281, get(a2_96944, NM(1090), SITE(146082))); }); }); Value k_96970 = ({ const Value t232283 = get(a2_96944, NM(87), SITE(146083)); truthy(t232283) ? t232283 : Value(1.0); }); Value air_96971 = (truthy(({ const Value t232284 = B13_96969; !truthy(t232284) ? t232284 : get(a2_96944, NM(668), SITE(146085)); })) ? get(a2_96944, NM(668), SITE(146084)) : Value(0.0)); double span7_96972 = (less(get(a2_96944, NM(666), SITE(146088)), Value(0.02), 1) ? (num(({ const Value t232289 = ({ Value t232286; t232286 = ({ const Value t232288 = ({ Value t232287 = G.FOWL_1282; element(t232287, get(a2_96944, NM(1090), SITE(146086))); }); if (t232288.none()) goto L232285; get(t232288, NM(195), SITE(146087)); }); L232285: t232286; }); truthy(t232289) ? t232289 : Value(0.0); })) * num(k_96970)) : 0.0); Value up6_96973 = (truthy(span7_96972) ? Value((((num(get(B13_96969, NM(460), SITE(146089))) * num(k_96970)) + (span7_96972 * 0.55)) + 0.1)) : (truthy(get(a2_96944, NM(1081), SITE(146094))) ? ({ const Value t232290[] = {Value(2.4), Value((num(({ const Value t232291 = get(a2_96944, NM(331), SITE(146090)); truthy(t232291) ? t232291 : Value(0.0); })) * 0.8))}; call(G.max11_4462, undefined, t232290, uint32_t(2)); }) : (truthy(B13_96969) ? Value(((num(({ const Value t232292[] = {({ const Value t232293 = get(B13_96969, NM(584), SITE(146091)); truthy(t232293) ? t232293 : Value(0.0); }), Value((num(get(B13_96969, NM(460), SITE(146092))) * 1.35))}; call(G.max11_4462, undefined, t232292, uint32_t(2)); })) * num(k_96970)) + 0.3)) : ({ double t232295 = (2.55 * num(k_96970)); add(Value(t232295), ({ const Value t232294 = get(a2_96944, NM(668), SITE(146093)); truthy(t232294) ? t232294 : Value(0.0); })); })))); Value wide4_96974 = (truthy(span7_96972) ? ({ const Value t232296[] = {Value(((num(get(B13_96969, NM(460), SITE(146095))) * 2.4) * num(k_96970))), Value((span7_96972 * 1.2))}; call(G.max11_4462, undefined, t232296, uint32_t(2)); }) : (truthy(get(a2_96944, NM(1081), SITE(146101))) ? ({ const Value t232297[] = {Value(3.0), Value((num(({ const Value t232298 = get(a2_96944, NM(331), SITE(146096)); truthy(t232298) ? t232298 : Value(0.0); })) * 1.2))}; call(G.max11_4462, undefined, t232297, uint32_t(2)); }) : Value((truthy(B13_96969) ? ((num(({ const Value t232299[] = {({ const Value t232300 = get(B13_96969, NM(331), SITE(146097)); truthy(t232300) ? t232300 : Value(0.0); }), get(B13_96969, NM(460), SITE(146098)), Value(0.5)}; call(G.max11_4462, undefined, t232299, uint32_t(3)); })) * 2.4) * num(k_96970)) : (truthy(({ const bool t232301 = equal(get(a2_96944, NM(58), SITE(146099)), TX(100)); t232301 ? Value(t232301) : get(a2_96944, NM(81), SITE(146100)); })) ? 3.0 : 2.3)))));
Value dir_96975 = get(q2_96943, NM(152), SITE(146102));
(void)({ const Value t232302 = out10_96928; ({ const Value t232303[] = {made(SHAPE(2207), {add(TX(2935), id_96942), X_96954, lay3_96955, ({ Value t232304 = get(at15_96927, NM(78), SITE(146103)); add(t232304, get(a2_96944, NM(7), SITE(146104))); }), get(a2_96944, NM(146), SITE(146105)), wide4_96974, up6_96973, Value((truthy(span7_96972) ? (0.25 + (span7_96972 * 0.3)) : 0.25)), ({ Value t232310 = ({ const Value t232305 = w_96934; ({ const Value t232306[] = {X_96954}; invoke(t232305, NM(42), SITE(146106), t232306, uint32_t(1)); }); }); add(t232310, ({ const Value t232309 = air_96971; truthy(t232309) ? t232309 : ({ const Value t232307 = self; ({ const Value t232308[] = {get(q2_96943, NM(7), SITE(146107)), lay3_96955}; invoke(t232307, NM(805), SITE(146108), t232308, uint32_t(2)); }); }); })); }), Value(function(w16435, "paint", 0, {life_96931, K_96924, a2_96944, dir_96975, air_96971, walk6_96967, pose3_96968}, 2))})}; invoke(t232302, NM(2), SITE(146109), t232303, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t232311 = get(st4_96925, NM(473), SITE(146110)); !truthy(t232311) ? t232311 : Value(!equal(get(at15_96927, NM(57), SITE(146111)), TX(42))); }))) {
{
Value len2_96976 = ({ const Value t232312 = get(st4_96925, NM(59), SITE(146112)); truthy(t232312) ? t232312 : Value(4.5); }); Value f3_96977 = f1095(K_96924, at15_96927, get(st4_96925, NM(473), SITE(146113)), s2_96926, len2_96976, Value(true));
if (truthy(f3_96977)) {
{
Value off3_96978 = (less(get(self, NM(1801), SITE(146116)), Value(6.0), 1) ? get(self, NM(1801), SITE(146114)) : ({ const Value t232313 = get(st4_96925, NM(710), SITE(146115)); truthy(t232313) ? t232313 : Value(9.0); })); const Value t232315 = listOf(({ const Value t232314[] = {len2_96976}; call(G.capOf_1463, undefined, t232314, uint32_t(1)); })); Value cap4_96979 = element(t232315, 0.0); Value near13_96980 = element(t232315, 1.0);
(void)({ const Value t232316 = out10_96928; ({ const Value t232317[] = {made(SHAPE(2208), {TX(13553), ({ Value t232318 = add(s2_96926, cap4_96979); add(t232318, Value((0.55 * (truthy(near13_96980) ? 0.0 : 1.0)))); }), add(off3_96978, Value(({ Value t232320 = ({ const Value t232319[] = {Value((11.8 - num(off3_96978)))}; call(G.sign4_4463, undefined, t232319, uint32_t(1)); }); (num(t232320) * (1.45 - num(near13_96980))); }))), add(add(s2_96926, cap4_96979), Value(0.55)), Value(17.35), Value(2.6), Value(2.3), Value(0.2), element(f3_96977, 1.0)})}; invoke(t232316, NM(2), SITE(146117), t232317, uint32_t(1)); }); });
}
}
}
}
return out10_96928;
}
// paint 138540
Value w16435(const Call& c) { (void)c;   const Value life_96931 = c.fn->held_()[0]; const Value K_96924 = c.fn->held_()[1]; const Value a2_96944 = c.fn->held_()[2]; const Value dir_96975 = c.fn->held_()[3]; const Value air_96971 = c.fn->held_()[4]; const Value walk6_96967 = c.fn->held_()[5]; const Value pose3_96968 = c.fn->held_()[6];   
return ({ const Value t232321 = life_96931; ({ const Value t232322[] = {K_96924, ({ const Value t232323 = global(NM(51), SITE(146118)); ({ const Value t232324[] = {({ const Value t232325 = global(NM(51), SITE(146119)); ({ const Value t232326[] = {({ const Value t232327 = global(NM(51), SITE(146120)); ({ const Value t232328[] = {a2_96944}; invoke(t232327, NM(238), SITE(146121), t232328, uint32_t(1)); }); })}; invoke(t232325, NM(1527), SITE(146122), t232326, uint32_t(1)); }); }), a2_96944, made(SHAPE(6), {dir_96975, (truthy(air_96971) ? ({ 0.0; undefined; }) : walk6_96967), pose3_96968}), (truthy(air_96971) ? made(SHAPE(2209), {Value(0.0), Value(true)}) : Value(0.0))}; invoke(t232323, NM(459), SITE(146123), t232324, uint32_t(4)); }); })}; invoke(t232321, NM(420), SITE(146124), t232322, uint32_t(2)); }); });
}
// soil_ 140247
Value w16541(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_97552 = c[0]; Value s2_97553 = c[1]; 
const Value t233894 = listOf(({ const Value t233892 = get(self, NM(4), SITE(147508)); ({ const Value t233893[] = {s2_97553}; invoke(t233892, NM(432), SITE(147509), t233893, uint32_t(1)); }); })); Value a2_97554 = element(t233894, 0.0); Value b_97555 = element(t233894, 1.0); Value t_97556 = element(t233894, 2.0); Value RG_97557 = get(get(get(self, NM(4), SITE(147510)), NM(79), SITE(147511)), NM(424), SITE(147512));
return ({ const Value t233895 = K_97552; ({ const Value t233896[] = {f16542(element(RG_97557, a2_97554), K_97552), f16542(element(RG_97557, b_97555), K_97552), t_97556}; invoke(t233895, NM(269), SITE(147513), t233896, uint32_t(3)); }); });
}
// function 141172
Value w16639(const Call& c) { (void)c;   const Value po_98138 = c.fn->held_()[0]; const double k_98150 = num(c.fn->held_()[1]); const Value c2_98147 = c.fn->held_()[2];  const Value t235744 = listOf(c[0]); Value l_98178 = element(t235744, 1.0); Value w_98179 = element(t235744, 2.0); Value e_98180 = element(t235744, 3.0); Value i_98181 = c[1]; 
(void)({ const Value t235745 = po_98138; ({ const Value t235746[] = {listed({element(l_98178, 0.0), element(l_98178, 1.0), element(l_98178, 2.0), Value((num(w_98179) * k_98150))}), Value((4.0 + (num(i_98181) * 4.0)))}; invoke(t235745, NM(206), SITE(149141), t235746, uint32_t(2)); }); });
(void)({ double t235747 = (num(e_98180) * k_98150); f16638(t235747, element(l_98178, 4.0), c2_98147); });
return undefined;
}
// crank2 141734
Value w16709(const Call& c) { (void)c;     Value D10_98530 = c[0]; Value b_98531 = c[1]; Value h4_98532 = c[2]; Value t236618 = c[3]; if (t236618.undef()) t236618 = Value(4.0); Value x_98533 = t236618; Value t236619 = c[4]; if (t236619.undef()) t236619 = Value(8.6); Value y_98534 = t236619; 
double l_98535 = Jhypot(num(x_98533), num(y_98534)); Value e_98536 = listed({add(b_98531, Value((num(x_98533) * (1.0 + (0.6 / l_98535))))), add(h4_98532, Value((num(y_98534) * (1.0 + (0.6 / l_98535)))))});
(void)({ const Value t236620 = D10_98530; ({ const Value t236621[] = {({ const Value t236622 = D10_98530; ({ const Value t236623[] = {b_98531, h4_98532, Value(2.4)}; invoke(t236622, NM(15), SITE(149613), t236623, uint32_t(3)); }); }), TX(2598), Value(1.0), Value(1.0)}; invoke(t236620, NM(208), SITE(149614), t236621, uint32_t(4)); }); });
(void)({ const Value t236624 = D10_98530; ({ const Value t236625[] = {({ const Value t236626 = D10_98530; ({ const Value t236627[] = {b_98531, h4_98532, Value(2.4)}; invoke(t236626, NM(15), SITE(149615), t236627, uint32_t(3)); }); }), Value(0.35), TX(2636), Value(0.8), Value(1.0)}; invoke(t236624, NM(48), SITE(149616), t236625, uint32_t(5)); }); });
(void)({ const Value t236628 = D10_98530; ({ const Value t236629[] = {listed({listed({b_98531, h4_98532}), listed({add(b_98531, x_98533), add(h4_98532, y_98534)})}), Value(1.7), TX(2636), Value(0.95), Value(3.0)}; invoke(t236628, NM(210), SITE(149617), t236629, uint32_t(5)); }); });
(void)({ const Value t236630 = D10_98530; ({ const Value t236631[] = {listed({listed({Value((num(b_98531) - 0.3)), h4_98532}), listed({Value((num(add(b_98531, x_98533)) - 0.3)), add(h4_98532, y_98534)})}), Value(0.35), TX(281), Value(0.4), Value(3.0)}; invoke(t236630, NM(210), SITE(149618), t236631, uint32_t(5)); }); });
(void)({ const Value t236632 = D10_98530; ({ const Value t236633[] = {({ const Value t236634 = D10_98530; ({ Arr* t236635 = array(2); spread(t236635, e_98536); t236635->push(Value(2.0)); const Value t236635r = invoke(t236634, NM(15), SITE(149619), t236635->a, uint32_t(t236635->n)); keep(t236635); t236635r; }); }), TX(260), Value(1.0), Value(6.0)}; invoke(t236632, NM(208), SITE(149620), t236633, uint32_t(4)); }); });
(void)({ const Value t236636 = D10_98530; ({ const Value t236637[] = {({ const Value t236638 = D10_98530; ({ Arr* t236639 = array(2); spread(t236639, e_98536); t236639->push(Value(2.0)); const Value t236639r = invoke(t236638, NM(15), SITE(149621), t236639->a, uint32_t(t236639->n)); keep(t236639); t236639r; }); }), Value(0.3), TX(2620), Value(0.8), Value(6.0)}; invoke(t236636, NM(48), SITE(149622), t236637, uint32_t(5)); }); });
return undefined;
}
// suit 145053
Value w16958(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Obj* t240123 = object(2); copyInto(t240123, get(G.LOOKS4_4705, NM(680), SITE(152001))); copyInto(t240123, ({ const Value t240124[] = {get(self, NM(148), SITE(152002)), ({ const Value t240129 = get(self, NM(1666), SITE(152003)); truthy(t240129) ? t240129 : ({ Value t240126; t240126 = ({ const Value t240128 = ({ const Value t240127[] = {get(self, NM(700), SITE(152004))}; call(G.worn_943, undefined, t240127, uint32_t(1)); }); if (t240128.none()) goto L240125; get(t240128, NM(167), SITE(152005)); }); L240125: t240126; }); })}; call(G.dress_1008, undefined, t240124, uint32_t(2)); })); Value{t240123}; });
}
// function 145119
Value w16964(const Call& c) { (void)c;     Value s2_99590 = c[0]; 
(void)({ const double t240275 = 1.0; set(s2_99590, NM(2540), Value(t240275), SITE(152080)); t240275; });
return undefined;
}
// function 146284
Value w17040(const Call& c) { (void)c;   const Value T5_100211 = c.fn->held_()[0]; const Value B13_100212 = c.fn->held_()[1];  Value q2_100216 = c[0]; 
return listed({q2_100216, ({ const Value t242240[] = {element(B13_100212, q2_100216)}; call(T5_100211, undefined, t242240, uint32_t(1)); })});
}
// car 146617
Value w17060(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_100340 = c[0]; 
if (truthy(({ const Value t242664 = ({ const Value t242662 = get(self, NM(167), SITE(154109)); !truthy(t242662) ? t242662 : Value(({ Value t242661 = get(c2_100340, NM(50), SITE(154110)); !equal(t242661, ({ 0.0; undefined; })); })); }); !truthy(t242664) ? t242664 : Value(({ Value t242663 = get(get(self, NM(167), SITE(154111)), NM(50), SITE(154112)); equal(t242663, get(c2_100340, NM(50), SITE(154113))); })); }))) {
return undefined;
}
(void)({ const Value t242665 = c2_100340; set(self, NM(167), t242665, SITE(154114)); t242665; });
(void)({ const Value t242667 = ({ const Value t242666[] = {get(c2_100340, NM(1163), SITE(154115))}; call(G.hex11_4746, undefined, t242666, uint32_t(1)); }); set(self, NM(302), t242667, SITE(154116)); t242667; });
return undefined;
}
// function 147792
Value w17166(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value x_101002 = c.fn->held_()[0]; const double e_101066 = num(c.fn->held_()[1]); const Value M7_101063 = c.fn->held_()[2]; const double cw_101065 = num(c.fn->held_()[3]); const Value side7_101018 = c.fn->held_()[4]; const Value h4_101004 = c.fn->held_()[5]; const Value f3_101009 = c.fn->held_()[6]; const double y_101062 = num(c.fn->held_()[7]); const Value own9_101060 = c.fn->held_()[8];  Value q2_101071 = c[0]; Value i_101072 = c[1]; 
return ({ const Value t244755[] = {x_101002, q2_101071, Value(((e_101066 + 10.0) - ((num(lengthOf(M7_101063, SITE(156203))) - num(i_101072)) * cw_101065))), Value((truthy(side7_101018) ? ((num(h4_101004) - num(get(f3_101009, NM(3642), SITE(156204)))) + 30.0) : (y_101062 + (truthy(({ const Value t244756 = own9_101060; !truthy(t244756) ? t244756 : Value(equal(get(self, NM(57), SITE(156205)), Value(20.0))); })) ? 14.0 : 0.0)))), Value(17.5), get(G.C_30, NM(576), SITE(156206))}; call(G.figure_97, undefined, t244755, uint32_t(6)); });
}
// at15 148613
Value w17244(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t245525 = get(self, NM(84), SITE(156947)); ({ const Value t245526[] = {TX(13999)}; invoke(t245525, NM(2439), SITE(156948), t245526, uint32_t(1)); }); });
}
// function 148734
Value w17267(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value t2_101395 = c.fn->held_()[0]; Box* was_101396 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
Value now4_101397 = ({ Value t245759 = add(get(t2_101395, NM(3626), SITE(157175)), TX(2581)); add(t245759, get(t2_101395, NM(3672), SITE(157176))); });
if (truthy(({ const bool t245760 = !equal(now4_101397, was_101396->v); !t245760 ? Value(t245760) : get(t2_101395, NM(3626), SITE(157177)); }))) {
{
(void)(was_101396->v = now4_101397);
(void)({ const Value t245761 = self; invoke(t245761, NM(123), SITE(157178), nullptr, uint32_t(0)); });
(void)({ Value t245763; t245763 = ({ const Value t245766 = ({ const Value t245764 = get(self, NM(75), SITE(157179)); ({ const Value t245765[] = {TX(14006)}; invoke(t245764, NM(2439), SITE(157180), t245765, uint32_t(1)); }); }); if (t245766.none()) goto L245762; ({ const Value t245767[] = {made(SHAPE(2334), {TX(14007), TX(11)})}; invoke(t245766, NM(3668), SITE(157181), t245767, uint32_t(1)); }); }); L245762: t245763; });
}
}
return undefined;
}
// roar 149148
Value w17306(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101504 = c[0]; 
return ({ const bool t246051 = ({ Value t246048 = get(c2_101504, NM(2715), SITE(157490)); equal(t246048, Value(G.RUN5_4827)); }); t246051 ? Value(t246051) : ({ const bool t246050 = ({ Value t246049 = get(c2_101504, NM(2715), SITE(157491)); less(t246049, Value(G.RUN5_4827), 0); }); !t246050 ? Value(t246050) : get(get(get(c2_101504, NM(581), SITE(157492)), NM(2411), SITE(157493)), NM(3687), SITE(157494)); }); });
}
// function 149830
Value w17368(const Call& c) { (void)c;     Value a2_101696 = c[0]; Value b_101697 = c[1]; 
return Value(({ const double t247091 = ({ Value t247089 = get(a2_101696, NM(3720), SITE(158464)); (num(t247089) - num(get(b_101697, NM(3720), SITE(158465)))); }); truthy(t247091) ? t247091 : ({ Value t247090 = get(a2_101696, NM(80), SITE(158466)); (num(t247090) - num(get(b_101697, NM(80), SITE(158467)))); }); }));
}
// function 150211
Value w17441(const Call& c) { (void)c;     Value e_101866 = c[0]; 
return Value((({ double t247817 = ({ double t247814 = ({ Value t247811 = ({ const Value t247807 = e_101866; ({ const Value t247808[] = {TX(1899), TX(257), TX(14163)}; invoke(t247807, NM(54), SITE(159065), t247808, uint32_t(3)); }); }); (num(t247811) * (truthy(({ const Value t247809 = e_101866; ({ const Value t247810[] = {TX(205)}; invoke(t247809, NM(54), SITE(159066), t247810, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t247814 * num(({ const Value t247812 = e_101866; ({ const Value t247813[] = {Value(6.0), Value(14.0)}; invoke(t247812, NM(410), SITE(159067), t247813, uint32_t(2)); }); }))); }); (t247817 * num(({ const Value t247815 = e_101866; ({ const Value t247816[] = {Value(55.0), Value(230.0)}; invoke(t247815, NM(427), SITE(159068), t247816, uint32_t(2)); }); }))); }) * 0.5));
}
// function 150238
Value w17465(const Call& c) { Globals& G = *now_; (void)c;     Value e_101890 = c[0]; 
return Value(({ double t248001 = ({ double t247999 = ({ Value t247996 = ({ const Value t247992 = e_101890; ({ const Value t247993[] = {TX(14175)}; invoke(t247992, NM(54), SITE(159157), t247993, uint32_t(1)); }); }); (num(t247996) * num(({ Value t247995 = ({ Value t247994 = get(e_101890, NM(357), SITE(159158)); add(t247994, Value((0.7 * num(get(e_101890, NM(3775), SITE(159159)))))); }); add(t247995, Value((0.15 * num(get(e_101890, NM(298), SITE(159160)))))); }))); }); (t247999 * num(({ const Value t247997 = e_101890; ({ const Value t247998[] = {Value(62.0), Value(270.0)}; invoke(t247997, NM(427), SITE(159161), t247998, uint32_t(2)); }); }))); }); (t248001 * num(({ const Value t248000[] = {get(e_101890, NM(142), SITE(159162)), Value(16.0), Value(21.0)}; call(G.up3_4847, undefined, t248000, uint32_t(3)); }))); }));
}
// function 150319
Value w17540(const Call& c) { Globals& G = *now_; (void)c;     Value e_101965 = c[0]; 
return Value((({ Value t248499 = (equal(get(e_101965, NM(79), SITE(159398)), TX(34)) ? ({ const Value t248491 = e_101965; ({ const Value t248492[] = {TX(251), TX(79)}; invoke(t248491, NM(54), SITE(159395), t248492, uint32_t(2)); }); }) : (equal(get(e_101965, NM(79), SITE(159397)), TX(2493)) ? ({ const Value t248496 = ({ const Value t248493 = e_101965; ({ const Value t248494[] = {TX(251)}; invoke(t248493, NM(54), SITE(159396), t248494, uint32_t(1)); }); }); truthy(t248496) ? t248496 : ({ const Value t248495[] = {e_101965, TX(14189)}; call(G.at13_4849, undefined, t248495, uint32_t(2)); }); }) : ({ const Value t248497[] = {e_101965, TX(8189), TX(14195), TX(2131)}; call(G.at13_4849, undefined, t248497, uint32_t(4)); }))); (num(t248499) * num(({ const Value t248498[] = {e_101965, Value(1.8), Value(4.0)}; call(G.airy_4854, undefined, t248498, uint32_t(3)); }))); }) * 0.8));
}
// function 150410
Value w17619(const Call& c) { Globals& G = *now_; (void)c;     Value e_102047 = c[0]; 
return Value(({ Value t249014 = get(e_102047, NM(998), SITE(159636)); (num(t249014) * num(({ const Value t249012 = ({ const Value t249011[] = {Value(8.6), Value(16.4)}; call(G.run6_4866, undefined, t249011, uint32_t(2)); }); ({ const Value t249013[] = {e_102047}; call(t249012, undefined, t249013, uint32_t(1)); }); }))); }));
}
// function 150511
Value w17671(const Call& c) { (void)c;     Value e_102104 = c[0]; 
return Value((({ double t249311 = ({ double t249310 = ({ Value t249307 = ({ const Value t249305 = e_102104; ({ const Value t249306[] = {Value(1100.0)}; invoke(t249305, NM(224), SITE(159773), t249306, uint32_t(1)); }); }); (num(t249307) * double((less(get(e_102104, NM(140), SITE(159774)), Value(13.5), 1) && less(get(e_102104, NM(140), SITE(159775)), Value(19.0), 0)))); }); (t249310 * num(({ const Value t249308 = e_102104; ({ const Value t249309[] = {Value(2.0), Value(8.0)}; invoke(t249308, NM(410), SITE(159776), t249309, uint32_t(2)); }); }))); }); (t249311 * double(less(get(e_102104, NM(142), SITE(159777)), Value(8.0), 1))); }) * 0.7));
}
// function 150543
Value w17700(const Call& c) { (void)c;     Value e_102133 = c[0]; 
return Value((({ Value t249504 = ({ const Value t249502 = e_102133; ({ const Value t249503[] = {TX(115), TX(79), TX(1899), TX(1999)}; invoke(t249502, NM(54), SITE(159879), t249503, uint32_t(4)); }); }); (num(t249504) * num(get(e_102133, NM(357), SITE(159880)))); }) * 1.0));
}
// function 150608
Value w17771(const Call& c) { (void)c;     Value e_102204 = c[0]; 
return ({ const Value t249989 = e_102204; ({ const Value t249990[] = {TX(251)}; invoke(t249989, NM(54), SITE(160157), t249990, uint32_t(1)); }); });
}
// function 150719
Value w17795(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value what_102253 = c.fn->held_()[0]; const Value r_102254 = c.fn->held_()[1];  Value i_102255 = c[0]; 
return Value((equal(get(i_102255, NM(124), SITE(160337)), what_102253) && less(Value(({ double t250242 = ({ Value t250241 = get(i_102255, NM(78), SITE(160338)); (num(t250241) - num(get(self, NM(1821), SITE(160339)))); }); Jhypot(t250242, num(get(i_102255, NM(146), SITE(160340)))); })), r_102254, 0)));
}
// function 151853
Value w17929(const Call& c) { (void)c;      
return null;
}
// hall 152112
Value w17950(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value kind3_102878 = ({ const Value t252567 = ({ Value t252565; t252565 = ({ const Value t252566 = get(get(self, NM(3821), SITE(162598)), NM(252), SITE(162599)); if (t252566.none()) goto L252564; get(t252566, NM(3788), SITE(162600)); }); L252564: t252565; }); truthy(t252567) ? t252567 : TX(257); }); Value H6_102879 = ({ const Value t252569 = self; Value t252568 = get(t252569, NM(77), SITE(162601)); if (!truthy(t252568)) { t252568 = Value(object()); set(t252569, NM(77), t252568, SITE(162602)); } t252568; });
if ((({ Value t252570 = get(H6_102879, NM(334), SITE(162603)); equal(t252570, get(self, NM(2072), SITE(162604))); }) && equal(get(H6_102879, NM(57), SITE(162605)), kind3_102878))) {
return get(H6_102879, NM(463), SITE(162606));
}
Value c2_102880 = get(self, NM(2072), SITE(162607));
if (truthy(({ const bool t252572 = ({ Value t252571 = get(H6_102879, NM(334), SITE(162608)); equal(t252571, get(self, NM(2072), SITE(162609))); }); !t252572 ? Value(t252572) : get(H6_102879, NM(585), SITE(162610)); }))) {
{
Value old3_102885 = get(H6_102879, NM(585), SITE(162611)); Value o2_102886 = get(H6_102879, NM(463), SITE(162612));
(void)({ const Value t252573 = get(old3_102885, NM(793), SITE(162613)); ({ const Value t252574[] = {Value(0.0), get(c2_102880, NM(3736), SITE(162614)), Value(0.8)}; invoke(t252573, NM(3738), SITE(162615), t252574, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(209), SITE(162616)), NM(3836), SITE(162617)))) {
(void)({ const Value t252575[] = {Value(function(w17951, "", 0, {old3_102885, o2_102886}, 2)), Value(5000.0)}; call(global(NM(583), SITE(162618)), undefined, t252575, uint32_t(2)); });
}
}
}
Value b_102881 = ({ const Value t252577 = ({ const Value t252580 = H6_102879; Value t252579 = get(t252580, NM(67), SITE(162619)); if (!truthy(t252579)) { t252579 = Value(object()); set(t252580, NM(67), t252579, SITE(162620)); } t252579; }); const Value t252578 = add(kind3_102878, get(c2_102880, NM(3855), SITE(162621))); Value t252576 = element(t252577, t252578); if (!truthy(t252576)) { t252576 = ({ const Value t252581 = self; ({ const Value t252582[] = {c2_102880, element(G.ECHO_4873, kind3_102878)}; invoke(t252581, NM(48), SITE(162622), t252582, uint32_t(2)); }); }); put(t252577, t252578, t252576); } t252576; });
Value v_102882 = ({ const Value t252583 = c2_102880; invoke(t252583, NM(3858), SITE(162623), nullptr, uint32_t(0)); }); Value low9_102883 = ({ const Value t252584 = c2_102880; invoke(t252584, NM(3755), SITE(162624), nullptr, uint32_t(0)); }); Value out10_102884 = ({ const Value t252585 = c2_102880; invoke(t252585, NM(3754), SITE(162625), nullptr, uint32_t(0)); });
(void)({ const bool t252586 = false; set(v_102882, NM(3859), Value(t252586), SITE(162626)); t252586; });
(void)({ const Value t252587 = b_102881; set(v_102882, NM(1697), t252587, SITE(162627)); t252587; });
(void)({ const Value t252588 = TX(14160); set(low9_102883, NM(128), t252588, SITE(162628)); t252588; });
(void)({ const double t252589 = 180.0; set(get(low9_102883, NM(3756), SITE(162629)), NM(532), Value(t252589), SITE(162630)); t252589; });
(void)({ const Value t252590 = low9_102883; ({ const Value t252591[] = {v_102882}; invoke(t252590, NM(3746), SITE(162631), t252591, uint32_t(1)); }); });
(void)({ const Value t252592 = v_102882; ({ const Value t252593[] = {out10_102884}; invoke(t252592, NM(3746), SITE(162632), t252593, uint32_t(1)); }); });
(void)({ const Value t252594 = out10_102884; ({ const Value t252595[] = {get(self, NM(2232), SITE(162633))}; invoke(t252594, NM(3746), SITE(162634), t252595, uint32_t(1)); }); });
(void)({ const Value t252596 = c2_102880; set(H6_102879, NM(334), t252596, SITE(162635)); t252596; });
(void)({ const Value t252597 = kind3_102878; set(H6_102879, NM(57), t252597, SITE(162636)); t252597; });
(void)({ const Value t252598 = low9_102883; set(H6_102879, NM(463), t252598, SITE(162637)); t252598; });
(void)({ const Value t252599 = out10_102884; set(H6_102879, NM(585), t252599, SITE(162638)); t252599; });
return low9_102883;
}
// make6 152270
Value f17967(double sec7_102972, Value f3_102973, Value c2_102951) { 
double n3_102974 = double(i32((num(get(c2_102951, NM(3855), SITE(162836))) * sec7_102972)) | i32(0.0)); double h4_102975 = double(i32((num(get(c2_102951, NM(3855), SITE(162837))) * 0.4)) | i32(0.0)); Value b_102976 = ({ const Value t252841 = c2_102951; ({ const Value t252842[] = {Value(2.0), Value(n3_102974), get(c2_102951, NM(3855), SITE(162838))}; invoke(t252841, NM(3856), SITE(162839), t252842, uint32_t(3)); }); });
{ double ch2_102978 = 0.0;
for (; (ch2_102978 < 2.0); (ch2_102978 = (ch2_102978 + 1.0))) {
{
Value x_102979 = ({ const Value t252844 = b_102976; ({ const Value t252845[] = {Value(ch2_102978)}; invoke(t252844, NM(3857), SITE(162840), t252845, uint32_t(1)); }); });
(void)({ const Value t252846[] = {x_102979, Value(n3_102974)}; call(f3_102973, undefined, t252846, uint32_t(2)); });
{ double i_102980 = 0.0;
for (; (i_102980 < h4_102975); (i_102980 = (i_102980 + 1.0))) {
{
double w_102981 = (i_102980 / h4_102975);
(void)({ double t252850 = i_102980; ({ const double t252849 = ({ double t252848 = (num(element(x_102979, i_102980)) * std::sqrt(w_102981)); (t252848 + (num(element(x_102979, ((n3_102974 - h4_102975) + i_102980))) * std::sqrt((1.0 - w_102981)))); }); put(x_102979, Value(t252850), Value(t252849)); t252849; }); });
}
} }
}
} }
Value s2_102977 = ({ const Value t252851 = c2_102951; invoke(t252851, NM(3759), SITE(162841), nullptr, uint32_t(0)); });
(void)({ const Value t252852 = b_102976; set(s2_102977, NM(1697), t252852, SITE(162842)); t252852; });
(void)({ const bool t252853 = true; set(s2_102977, NM(1082), Value(t252853), SITE(162843)); t252853; });
(void)({ const double t252854 = (sec7_102972 - 0.4); set(s2_102977, NM(3769), Value(t252854), SITE(162844)); t252854; });
(void)({ const Value t252855 = s2_102977; invoke(t252855, NM(1077), SITE(162845), nullptr, uint32_t(0)); });
return s2_102977;
}
// function 152788
Value w18037(const Call& c) { (void)c;   Box* i_103209 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t253621 = listOf(c[0]); Value c2_103210 = element(t253621, 1.0); 
return Value(({ Value t253623 = ({ const Value t253622 = element(c2_103210, 5.0); truthy(t253622) ? t253622 : Value(0.0); }); equal(t253623, i_103209->v); }));
}
// constructor 154260
Value w18190(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_103899 = c[0]; 
(void)({ const Value t255663 = tour2_103899; set(self, NM(3630), t255663, SITE(165202)); t255663; });
(void)({ const double t255664 = 0.0; set(self, NM(161), Value(t255664), SITE(165203)); t255664; });
(void)({ const Value t255665 = null; set(self, NM(158), t255665, SITE(165204)); t255665; });
(void)({ const Value t255666 = construct(G.Lamp_1964, nullptr, uint32_t(0)); set(self, NM(292), t255666, SITE(165205)); t255666; });
(void)({ const double t255667 = 0.0; set(self, NM(153), Value(t255667), SITE(165206)); t255667; });
(void)({ const Value t255668 = null; set(self, NM(353), t255668, SITE(165207)); t255668; });
(void)({ const bool t255669 = true; set(self, NM(1201), Value(t255669), SITE(165208)); t255669; });
(void)({ const double t255670 = 1.0; set(self, NM(2906), Value(t255670), SITE(165209)); t255670; });
return self;
}
// function 154618
Value w18241(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_104086 = c.fn->held_()[0]; const double li_104133 = num(c.fn->held_()[1]); const double hz_104132 = num(c.fn->held_()[2]);  Value q2_104140 = c[0]; 
return ({ const Value t256428[] = {({ const Value t256429[] = {({ const Value t256430 = L3_104086; ({ const Value t256431[] = {q2_104140}; invoke(t256430, NM(302), SITE(165886), t256431, uint32_t(1)); }); }), q2_104140, Value((0.3 * li_104133))}; call(G.mixc2_1916, undefined, t256429, uint32_t(3)); }), get(L3_104086, NM(308), SITE(165887)), Value(hz_104132)}; call(G.mixc2_1916, undefined, t256428, uint32_t(3)); });
}
// function 154927
Value w18286(const Call& c) { (void)c;   const Value f3_104420 = c.fn->held_()[0];  Value v_104423 = c[0]; Value i_104424 = c[1]; 
return Value(Jmin(250.0, (num(v_104423) * num(element(f3_104420, i_104424)))));
}
// clear 155400
Value w18333(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t257471 = ({ const bool t257470 = ({ const bool t257469 = ({ const bool t257468 = false; set(self, NM(2907), Value(t257468), SITE(166822)); t257468; }); set(self, NM(82), Value(t257469), SITE(166823)); t257469; }); set(self, NM(1801), Value(t257470), SITE(166824)); t257470; }); set(self, NM(81), Value(t257471), SITE(166825)); t257471; });
(void)({ const double t257472 = 0.0; set(self, NM(135), Value(t257472), SITE(166826)); t257472; });
(void)({ const double t257473 = 0.0; set(self, NM(271), Value(t257473), SITE(166827)); t257473; });
(void)({ const Value t257474 = null; set(self, NM(1238), t257474, SITE(166828)); t257474; });
(void)({ const double t257475 = 0.0; set(self, NM(2509), Value(t257475), SITE(166829)); t257475; });
(void)({ const double t257476 = 0.05; set(self, NM(87), Value(t257476), SITE(166830)); t257476; });
(void)({ const double t257477 = 0.5; set(self, NM(3898), Value(t257477), SITE(166831)); t257477; });
(void)({ const double t257478 = 0.0; set(self, NM(1004), Value(t257478), SITE(166832)); t257478; });
(void)({ const double t257479 = 0.0; set(self, NM(160), Value(t257479), SITE(166833)); t257479; });
(void)({ const Value t257480 = null; set(self, NM(3899), t257480, SITE(166834)); t257480; });
(void)({ const bool t257482 = ({ const bool t257481 = false; set(self, NM(3900), Value(t257481), SITE(166835)); t257481; }); set(self, NM(1419), Value(t257482), SITE(166836)); t257482; });
(void)({ const double t257483 = 0.0; set(self, NM(1677), Value(t257483), SITE(166837)); t257483; });
return undefined;
}
// lay3 156641
Value w18444(const Call& c) { (void)c; const Value self = c.fn->held_()[9];  const Value l_105087 = c.fn->held_()[0]; const Value x_105061 = c.fn->held_()[1]; const double e_105088 = num(c.fn->held_()[2]); const Value inside12_105090 = c.fn->held_()[3]; Box* wedge2_105096 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value soft9_105086 = c.fn->held_()[5]; Box* pour_105103 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* fuel2_105104 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* level2_105106 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value y2_105189 = c[0]; Value L3_105190 = c[1]; Value t259695 = c[2]; if (t259695.undef()) t259695 = l_105087; Value l12_105191 = t259695; 

if (less(l12_105191, l_105087, 1)) {
while ((less(lengthOf(L3_105190, SITE(169552)), Value(2.0), 1) && ({ Value t259698 = ({ const Value t259696 = L3_105190; ({ const Value t259697[] = {Value(function(w18446, "", 2, {x_105061}, 2)), Value((-9.0))}; invoke(t259696, NM(475), SITE(169553), t259697, uint32_t(2)); }); }); less(t259698, Value((e_105088 - num(l12_105191))), 1); }))) {
{
Value k_105202 = ({ const Value t259699 = L3_105190; ({ const Value t259700[] = {Value(function(w18447, "", 2, {}, 2))}; invoke(t259699, NM(476), SITE(169554), t259700, uint32_t(1)); }); });
(void)({ const Value t259701 = L3_105190; ({ const Value t259702[] = {(less(k_105202, Value(0.0), 1) ? k_105202 : Value(1.0)), Value(1.0)}; invoke(t259701, NM(349), SITE(169555), t259702, uint32_t(2)); }); });
}
}
}
Value W9_105193 = ({ const Value t259703 = L3_105190; ({ const Value t259704[] = {Value(function(w18448, "", 1, {x_105061}, 2))}; invoke(t259703, NM(16), SITE(169556), t259704, uint32_t(1)); }); }); double free4_105194 = ({ double t259707 = (e_105088 - num(l12_105191)); (t259707 - num(({ const Value t259705 = W9_105193; ({ const Value t259706[] = {Value(function(w18449, "", 2, {}, 2)), Value(0.0)}; invoke(t259705, NM(475), SITE(169557), t259706, uint32_t(2)); }); }))); }); double n3_105195 = (num(lengthOf(L3_105190, SITE(169558))) - 1.0); Value on13_105196 = Value(function(w18450, "on13", 1, {inside12_105090, y2_105189, self}, 2));
Box* X02_105197 = box(l12_105191); Box* done2_105198 = box(l12_105191);
(void)({ const Value t259708 = L3_105190; ({ const Value t259709[] = {Value(function(w18451, "", 2, {Value(reinterpret_cast<uint64_t>(X02_105197), 0), Value(n3_105195), on13_105196, W9_105193, Value(reinterpret_cast<uint64_t>(done2_105198), 0), Value(reinterpret_cast<uint64_t>(wedge2_105096), 0), inside12_105090, y2_105189, soft9_105086, x_105061, Value(e_105088), Value(reinterpret_cast<uint64_t>(pour_105103), 0), Value(reinterpret_cast<uint64_t>(fuel2_105104), 0), Value(reinterpret_cast<uint64_t>(level2_105106), 0), Value(free4_105194), self}, 2))}; invoke(t259708, NM(21), SITE(169559), t259709, uint32_t(1)); }); });
return undefined;
}
// up6 157360
Value w18528(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* f3_105494 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_105518 = c[0]; 
if ((!truthy(f3_105494->v) || ({ Value t260331 = get(e_105518, NM(2427), SITE(170026)); !equal(t260331, get(f3_105494->v, NM(50), SITE(170027))); }))) {
return undefined;
}
Value q2_105519 = f3_105494->v; Value a2_105520 = get(self, NM(82), SITE(170028));
(void)(f3_105494->v = null);
(void)({ const Value t260332 = ({ 0.0; undefined; }); set(self, NM(82), t260332, SITE(170029)); t260332; });
if (!truthy(get(q2_105519, NM(81), SITE(170030)))) {
return undefined;
}
double d_105521 = (num(a2_105520) - num(get(q2_105519, NM(54), SITE(170031)))); double fast_105522 = ((((std::fabs(num(get(q2_105519, NM(194), SITE(170032)))) > 0.35) && (({ Value t260334 = ({ const Value t260333 = global(NM(580), SITE(170033)); invoke(t260333, NM(581), SITE(170034), nullptr, uint32_t(0)); }); (num(t260334) - num(get(q2_105519, NM(160), SITE(170035)))); }) < 120.0)) && !(Jsign(num(get(q2_105519, NM(194), SITE(170036)))) == Jsign(d_105521))) ? Jsign(d_105521) : 0.0);
(void)({ const Value t260335 = a2_105520; set(self, NM(54), t260335, SITE(170037)); t260335; });
(void)({ const Value t260336 = self; ({ const Value t260337[] = {Value(({ double t260339 = Jround(num(get(q2_105519, NM(54), SITE(170038)))); (t260339 + ({ const double t260338 = fast_105522; truthy(t260338) ? t260338 : ((std::fabs(d_105521) > 0.4) ? Jsign(d_105521) : 0.0); })); }))}; invoke(t260336, NM(1065), SITE(170039), t260337, uint32_t(1)); }); });
(void)({ const Value t260340[] = {Value(function(w18529, "", 0, {self}, 2)), Value(60.0)}; call(global(NM(583), SITE(170040)), undefined, t260340, uint32_t(2)); });
return undefined;
}
// key 157436
Value w18542(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_105544 = c[0]; 
if (equal(k_105544, TX(14108))) {
(void)({ const Value t260391 = self; invoke(t260391, NM(984), SITE(170101), nullptr, uint32_t(0)); });
} else {
if (((equal(get(self, NM(1987), SITE(170102)), Value(0.0)) && equal(get(self, NM(1161), SITE(170103)), TX(14512))) && (equal(k_105544, TX(14513)) || equal(k_105544, TX(14514))))) {
(void)({ const Value t260392 = self; ({ const Value t260393[] = {Value((equal(k_105544, TX(14513)) ? (-1.0) : 1.0))}; invoke(t260392, NM(2455), SITE(170104), t260393, uint32_t(1)); }); });
} else {
if ((equal(k_105544, TX(14515)) || equal(k_105544, TX(14516)))) {
(void)({ const Value t260394 = self; ({ const Value t260395[] = {Value(1.0)}; invoke(t260394, NM(396), SITE(170105), t260395, uint32_t(1)); }); });
} else {
if ((equal(k_105544, TX(14517)) || equal(k_105544, TX(14518)))) {
(void)({ const Value t260396 = self; ({ const Value t260397[] = {Value((-1.0))}; invoke(t260396, NM(396), SITE(170106), t260397, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// none 158899
Value w18645(const Call& c) { (void)c;      
return TX(14655);
}
// tease 159173
Value w18726(const Call& c) { (void)c;      
return TX(15015);
}
// only 159276
Value w18764(const Call& c) { Globals& G = *now_; (void)c;     Value x_105999 = c[0]; 
return Value(!truthy(({ const Value t261404[] = {x_105999}; call(G.know_5056, undefined, t261404, uint32_t(1)); })));
}
// then 159508
Value w18824(const Call& c) { (void)c;     Value x_106059 = c[0]; Value k_106060 = c[1]; 
return (equal(k_106060, TX(2232)) ? listed({listed({TX(2), TX(15364)}), listed({TX(345), TX(15365)}), listed({TX(2), TX(15366)})}) : listed({listed({TX(2), TX(15367)})}));
}
// with 159653
Value w18871(const Call& c) { Globals& G = *now_; (void)c;     Value x_106107 = c[0]; 
return made(SHAPE(2535), {glue({TX(15557), (truthy(({ const Value t261494[] = {x_106107}; call(G.comes_5057, undefined, t261494, uint32_t(1)); })) ? TX(15558) : TX(2))})});
}
// function 159706
Value w18884(const Call& c) { (void)c;     Value x_106118 = c[0]; 
return get(get(x_106118, NM(208), SITE(171256)), NM(2082), SITE(171257));
}
// note 160212
Value w18958(const Call& c) { (void)c;     Value s2_106239 = c[0]; Value text_106240 = c[1]; Value t261661 = c[2]; if (t261661.undef()) t261661 = TX(2); Value tone3_106241 = t261661; 
(void)({ const Value t261662 = get(s2_106239, NM(2116), SITE(171373)); ({ const Value t261663[] = {made(SHAPE(2540), {get(s2_106239, NM(427), SITE(171374)), get(s2_106239, NM(1983), SITE(171375)), text_106240, tone3_106241})}; invoke(t261662, NM(2), SITE(171376), t261663, uint32_t(1)); }); });
if (less(lengthOf(get(s2_106239, NM(2116), SITE(171377)), SITE(171378)), Value(900.0), 1)) {
(void)({ const Value t261664 = get(s2_106239, NM(2116), SITE(171379)); invoke(t261664, NM(277), SITE(171380), nullptr, uint32_t(0)); });
}
return undefined;
}
// mixPace 160319
Value w18980(const Call& c) { (void)c;     Value car3_106287 = c[0]; 
return Value((!truthy(get(car3_106287, NM(753), SITE(171432))) ? 1.0 : (!truthy(get(get(car3_106287, NM(753), SITE(171430)), NM(1254), SITE(171431))) ? 1.004 : (equal(get(get(car3_106287, NM(753), SITE(171428)), NM(87), SITE(171429)), TX(14816)) ? 0.994 : 1.002))));
}
// dealer 160473
Value w19034(const Call& c) { Globals& G = *now_; (void)c;     Value car3_106391 = c[0]; 
return Value((0.76 + (0.1 * num(({ const Value t261937[] = {car3_106391}; call(G.told3_5215, undefined, t261937, uint32_t(1)); })))));
}
// plain10 160477
Value w19037(const Call& c) { (void)c;     Value car3_106395 = c[0]; Value x_106396 = c[1]; 
return Value(({ Value t261943 = ({ const Value t261941 = get(x_106396, NM(271), SITE(171567)); !t261941.none() ? t261941 : Value(1.0); }); less(t261943, Value((0.35 - ((0.3 * num(({ const Value t261942 = get(car3_106395, NM(2053), SITE(171568)); truthy(t261942) ? t261942 : Value(0.0); }))) / 100.0))), 3); }));
}
// function 160911
Value w19133(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106506 = c.fn->held_()[0];  Value c2_106507 = c[0]; 
return ({ const Value t262156[] = {s2_106506, c2_106507}; call(G.fit2_5257, undefined, t262156, uint32_t(2)); });
}
// function 160916
Value w19151(const Call& c) { (void)c;     Value x_106516 = c[0]; 
return Value(!truthy(get(x_106516, NM(1958), SITE(171763))));
}
// function 161123
Value w19197(const Call& c) { Globals& G = *now_; (void)c;     Value f3_106591 = c[0]; 
return Value(less(get(element(G.FAULTS_5111, f3_106591), NM(559), SITE(171924)), Value(0.1), 1));
}
// function 161156
Value w19202(const Call& c) { (void)c;   const Value id_106605 = c.fn->held_()[0];  Value x_106609 = c[0]; 
return Value(({ Value t262448 = get(x_106609, NM(50), SITE(171974)); equal(t262448, Value(num(id_106605))); }));
}
// sell 161167
Value w19203(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106610 = c[0]; Value id_106611 = c[1]; 
(void)({ const Value t262449[] = {s2_106610}; call(G.free2_5266, undefined, t262449, uint32_t(1)); });
Value c2_106612 = ({ const Value t262450[] = {s2_106610, id_106611}; call(G.own8_5193, undefined, t262450, uint32_t(2)); });
(void)({ const Value t262451[] = {Value(!truthy(({ Value t262453; t262453 = ({ const Value t262454 = c2_106612; if (t262454.none()) goto L262452; get(t262454, NM(2011), SITE(171975)); }); L262452: t262453; }))), TX(15707)}; call(G.need2_5265, undefined, t262451, uint32_t(2)); });
(void)({ const Value t262455[] = {({ const Value t262459 = ({ const Value t262456 = c2_106612; !truthy(t262456) ? t262456 : Value(!truthy(get(c2_106612, NM(1997), SITE(171976)))); }); !truthy(t262459) ? t262459 : Value(({ Value t262458 = get(c2_106612, NM(585), SITE(171977)); less(t262458, ({ const Value t262457[] = {s2_106610}; call(G.stamp2_5192, undefined, t262457, uint32_t(1)); }), 2); })); }), TX(15708)}; call(G.need2_5265, undefined, t262455, uint32_t(2)); });
(void)({ const Value t262460[] = {Value(!truthy(get(c2_106612, NM(2167), SITE(171978)))), ({ const Value t262461[] = {c2_106612}; call(G.NOTYOURS_5314, undefined, t262461, uint32_t(1)); })}; call(G.need2_5265, undefined, t262460, uint32_t(2)); });
Value v_106613 = ({ const Value t262462[] = {c2_106612, ({ const Value t262463[] = {c2_106612}; call(G.dealer_5216, undefined, t262463, uint32_t(1)); })}; call(G.ofWorth_5218, undefined, t262462, uint32_t(2)); });
(void)f5339(s2_106610, v_106613, TX(3332));
(void)({ const Value t262466 = ({ const Value t262464 = get(s2_106610, NM(1434), SITE(171979)); ({ const Value t262465[] = {Value(function(w19204, "", 1, {c2_106612}, 2))}; invoke(t262464, NM(53), SITE(171980), t262465, uint32_t(1)); }); }); set(s2_106610, NM(1434), t262466, SITE(171981)); t262466; });
(void)({ const Value t262469 = ({ const Value t262467 = get(s2_106610, NM(2016), SITE(171982)); ({ const Value t262468[] = {Value(function(w19205, "", 1, {c2_106612}, 2))}; invoke(t262467, NM(53), SITE(171983), t262468, uint32_t(1)); }); }); set(s2_106610, NM(2016), t262469, SITE(171984)); t262469; });
(void)({ const Value t262470[] = {s2_106610, ({ const Value t262471[] = {s2_106610, TX(4669), listed({glue({TX(3025), ({ const Value t262472[] = {get(c2_106612, NM(148), SITE(171985))}; call(G.the_5099, undefined, t262472, uint32_t(1)); }), TX(15709), ({ const Value t262473[] = {v_106613}; call(G.money_5078, undefined, t262473, uint32_t(1)); }), TX(15710)}), glue({({ const Value t262474[] = {get(c2_106612, NM(148), SITE(171986))}; call(G.The_5100, undefined, t262474, uint32_t(1)); }), TX(15711), ({ const Value t262475[] = {v_106613}; call(G.money_5078, undefined, t262475, uint32_t(1)); }), TX(15712)})})}; call(G.say3_5087, undefined, t262471, uint32_t(3)); })}; call(G.note_5155, undefined, t262470, uint32_t(2)); });
return undefined;
}
// check 161261
Value w19212(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106642 = c[0]; Value id_106643 = c[1]; Value who3_106644 = c[2]; 
(void)({ const Value t262606[] = {s2_106642}; call(G.free2_5266, undefined, t262606, uint32_t(1)); });
Value c2_106645 = ({ const Value t262607[] = {s2_106642, id_106643}; call(G.own8_5193, undefined, t262607, uint32_t(2)); }); double p_106646 = (equal(who3_106644, TX(2971)) ? 50.0 : 140.0);
(void)({ const Value t262608[] = {({ const Value t262612 = ({ const Value t262609 = c2_106645; !truthy(t262609) ? t262609 : Value(!truthy(get(c2_106645, NM(1997), SITE(172083)))); }); !truthy(t262612) ? t262612 : Value(({ Value t262611 = get(c2_106645, NM(585), SITE(172084)); less(t262611, ({ const Value t262610[] = {s2_106642}; call(G.stamp2_5192, undefined, t262610, uint32_t(1)); }), 2); })); }), TX(2898)}; call(G.need2_5265, undefined, t262608, uint32_t(2)); });
(void)({ const Value t262613[] = {s2_106642, Value(p_106646)}; call(G.cash_5268, undefined, t262613, uint32_t(2)); });
(void)f5339(s2_106642, Value((-p_106646)), TX(3018));
(void)({ const Value t262614[] = {c2_106645, Value(0.03)}; call(G.learn_5211, undefined, t262614, uint32_t(2)); });
Value found2_106647 = Value(array());
for (Walk t262615(get(c2_106645, NM(1994), SITE(172085))); t262615.next();) { Value x_106648 = t262615.now();
if ((!truthy(get(x_106648, NM(1958), SITE(172086))) && !truthy(({ const Value t262616[] = {s2_106642, get(element(G.HANDS_5123, who3_106644), NM(2836), SITE(172087))}; call(G.hit_5085, undefined, t262616, uint32_t(2)); })))) {
{
(void)({ const bool t262618 = ({ const bool t262617 = true; set(x_106648, NM(1978), Value(t262617), SITE(172088)); t262617; }); set(x_106648, NM(1958), Value(t262618), SITE(172089)); t262618; });
(void)({ const Value t262619 = found2_106647; ({ const Value t262620[] = {get(({ const Value t262621[] = {get(x_106648, NM(208), SITE(172090)), get(c2_106645, NM(148), SITE(172091))}; call(G.faultOf_5121, undefined, t262621, uint32_t(2)); }), NM(65), SITE(172092))}; invoke(t262619, NM(2), SITE(172093), t262620, uint32_t(1)); }); });
}
}
}
(void)({ const Value t262623 = ({ const Value t262622[] = {s2_106642}; call(G.stamp2_5192, undefined, t262622, uint32_t(1)); }); set(c2_106645, NM(2006), t262623, SITE(172094)); t262623; });
(void)({ const Value t262624[] = {s2_106642, (truthy(lengthOf(found2_106647, SITE(172101))) ? glue({get(element(G.HANDS_5123, who3_106644), NM(65), SITE(172095)), TX(3496), ({ const Value t262625[] = {get(c2_106645, NM(148), SITE(172096))}; call(G.the_5099, undefined, t262625, uint32_t(1)); }), TX(2852), ({ const Value t262628 = ({ const Value t262626 = found2_106647; ({ const Value t262627[] = {TX(15725)}; invoke(t262626, NM(17), SITE(172097), t262627, uint32_t(1)); }); }); invoke(t262628, NM(2060), SITE(172098), nullptr, uint32_t(0)); }), TX(2888)}) : glue({get(element(G.HANDS_5123, who3_106644), NM(65), SITE(172099)), TX(15726), ({ const Value t262629[] = {get(c2_106645, NM(148), SITE(172100))}; call(G.the_5099, undefined, t262629, uint32_t(1)); }), TX(2849), (equal(who3_106644, TX(2971)) ? TX(15727) : TX(15728))}))}; call(G.note_5155, undefined, t262624, uint32_t(2)); });
return undefined;
}
// function 162091
Value w19309(const Call& c) { Globals& G = *now_; (void)c;   const double mine5_106892 = num(c.fn->held_()[0]);  Value i2_106895 = c[0]; 
return ({ const Value t263545 = ({ const Value t263544 = element(G.T4_5094, i2_106895); !truthy(t263544) ? t263544 : Value(((num(element(get(element(G.T4_5094, i2_106895), NM(1940), SITE(172811)), 2.0)) / mine5_106892) > 0.9)); }); !truthy(t263545) ? t263545 : Value(((num(element(get(element(G.T4_5094, i2_106895), NM(1940), SITE(172812)), 2.0)) / mine5_106892) < 1.3)); });
}
// RANK 162895
Value w19333(const Call& c) { (void)c;     Value q2_106949 = c[0]; 
return (truthy(get(q2_106949, NM(1488), SITE(172910))) ? Value(3.0) : (equal(get(q2_106949, NM(220), SITE(172909)), TX(3312)) ? Value(12.0) : (truthy(get(q2_106949, NM(271), SITE(172908))) ? Value(9.0) : ({ const Value t263650 = ({ Value t263649 = made(SHAPE(2569), {Value(10.0), Value(8.0), Value(6.0), Value(5.0), Value(4.0), Value(3.0), Value(2.0)}); element(t263649, get(q2_106949, NM(57), SITE(172907))); }); !t263650.none() ? t263650 : Value(0.0); }))));
}
// guard 162963
Value w19348(const Call& c) { (void)c;     Value s2_106980 = c[0]; Value c2_106981 = c[1]; 
if ((((!truthy(get(c2_106981, NM(710), SITE(172977))) && less(get(c2_106981, NM(513), SITE(172978)), Value(0.0), 1)) && !truthy(get(c2_106981, NM(2177), SITE(172979)))) && ({ Value t263701 = get(s2_106980, NM(1968), SITE(172980)); less(t263701, get(c2_106981, NM(513), SITE(172981)), 0); }))) {
(void)({ const Value t263702 = TX(3286); set(c2_106981, NM(710), t263702, SITE(172982)); t263702; });
}
if (((!truthy(get(c2_106981, NM(710), SITE(172983))) && less(get(c2_106981, NM(2038), SITE(172984)), Value(0.0), 1)) && ({ Value t263705 = get(s2_106980, NM(2038), SITE(172985)); less(t263705, Value(({ Value t263704 = get(c2_106981, NM(2038), SITE(172986)); Jmin(num(t263704), num(({ const Value t263703 = get(c2_106981, NM(491), SITE(172987)); truthy(t263703) ? t263703 : get(c2_106981, NM(2038), SITE(172988)); }))); })), 0); }))) {
(void)({ const Value t263706 = TX(3012); set(c2_106981, NM(710), t263706, SITE(172989)); t263706; });
}
return c2_106981;
}
// function 162993
Value w19363(const Call& c) { (void)c;     Value m3_107011 = c[0]; 
return ({ const bool t263863 = !truthy(get(m3_107011, NM(710), SITE(173165))); t263863 ? Value(t263863) : ({ const Value t263861 = regex(TX(15978), ""); ({ const Value t263862[] = {get(m3_107011, NM(710), SITE(173166))}; invoke(t263861, NM(88), SITE(173167), t263862, uint32_t(1)); }); }); });
}
// function 163065
Value w19393(const Call& c) { (void)c;   const Value k_107087 = c.fn->held_()[0];  Value d_107088 = c[0]; 
return Value(equal(element(d_107088, 0.0), k_107087));
}
// lampOf 163583
Value w19568(const Call& c) { Globals& G = *now_; (void)c;      
return G.lampOf2_5373;
}
// function 164141
Value w19595(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107496 = c.fn->held_()[0];  Value p_107497 = c[0]; 
(void)({ const Value t265741[] = {p_107497, ({ Obj* t265742 = object(4); t265742->put(NM(160), get(c2_107496, NM(160), SITE(175228))); t265742->put(NM(2492), ({ const Value t265743 = get(get(c2_107496, NM(78), SITE(175229)), NM(2492), SITE(175230)); !t265743.none() ? t265743 : Value(0.75); })); t265742->put(NM(710), get(get(c2_107496, NM(78), SITE(175231)), NM(4038), SITE(175232))); copyInto(t265742, ({ const Value t265744 = get(get(c2_107496, NM(78), SITE(175233)), NM(1849), SITE(175234)); truthy(t265744) ? t265744 : Value(object()); })); Value{t265742}; })}; call(G.television_1823, undefined, t265741, uint32_t(2)); });
if (!truthy(get(get(c2_107496, NM(78), SITE(175235)), NM(4038), SITE(175236)))) {
(void)({ const Value t265745 = p_107497; ({ const Value t265746[] = {Value(0.25), Value(0.25), Value(0.8), listed({Value(150.0), Value(190.0), Value(220.0)}), Value((0.1 + ({ double t265747 = (0.05 * std::sin((num(get(c2_107496, NM(160), SITE(175237))) * 9.0))); (t265747 * std::sin((num(get(c2_107496, NM(160), SITE(175238))) * 5.3))); })))}; invoke(t265745, NM(245), SITE(175239), t265746, uint32_t(5)); }); });
}
return undefined;
}
// state 164820
Value w19723(const Call& c) { Globals& G = *now_; (void)c;      
return G.state_5471;
}
// cat2 165146
Value w19761(const Call& c) { (void)c;     Value p_107866 = c[0]; Value t_107867 = c[1]; Value t266688 = c[2]; if (t266688.undef()) t266688 = Value(object()); Value s2_107868 = t266688; 
Value f3_107869 = TX(16531); Value d_107870 = TX(16532); double br_107871 = (std::sin((num(t_107867) * 1.7)) * 0.006); double ear_107872 = ((Jmod(num(t_107867), 7.0) < 0.3) ? 0.03 : 0.0);
if (truthy(get(s2_107868, NM(598), SITE(176053)))) {
{
(void)({ const Value t266689 = p_107866; ({ const Value t266690[] = {glue({TX(16533), Value((0.06 + (0.03 * std::sin((num(t_107867) * 1.6)))))}), Value(0.0), f3_107869, Value(0.035)}; invoke(t266689, NM(253), SITE(176054), t266690, uint32_t(4)); }); });
(void)({ const Value t266691 = p_107866; ({ const Value t266692[] = {TX(16534), f3_107869}; invoke(t266691, NM(253), SITE(176055), t266692, uint32_t(2)); }); });
(void)({ const Value t266693 = p_107866; ({ const Value t266694[] = {Value((-0.03)), Value(0.34), Value(function(w19762, "", 1, {t_107867, f3_107869, d_107870, Value(ear_107872)}, 2))}; invoke(t266693, NM(463), SITE(176056), t266694, uint32_t(3)); }); });
(void)({ const Value t266695 = p_107866; ({ const Value t266696[] = {Value((-0.09)), Value(0.0), Value(0.05), Value(0.03), TX(16535), Value(0.0)}; invoke(t266695, NM(165), SITE(176057), t266696, uint32_t(6)); }); });
return undefined;
}
}
(void)({ const Value t266697 = p_107866; ({ const Value t266698[] = {glue({TX(16536), Value((0.2 + br_107871)), TX(3818), Value((0.25 + br_107871)), TX(16537)}), f3_107869}; invoke(t266697, NM(253), SITE(176058), t266698, uint32_t(2)); }); });
for (Walk t266699(listed({listed({Value((-0.12)), Value(0.17)}), listed({Value((-0.04)), Value(0.2)}), listed({Value(0.04), Value(0.205)})})); t266699.next();) { const Value t266700 = listOf(t266699.now()); Value a2_107874 = element(t266700, 0.0); Value b_107875 = element(t266700, 1.0);
(void)({ const Value t266701 = p_107866; ({ const Value t266702[] = {listed({listed({a2_107874, add(b_107875, Value(br_107871))}), listed({add(a2_107874, Value(0.015)), Value((num(b_107875) - 0.07))})}), d_107870, Value(0.014)}; invoke(t266701, NM(210), SITE(176059), t266702, uint32_t(3)); }); });
}
(void)({ const Value t266703 = p_107866; ({ const Value t266704[] = {glue({TX(16538), Value(((-0.02) + (truthy(get(s2_107868, NM(2290), SITE(176060))) ? (0.02 * std::sin((num(t_107867) * 9.0))) : 0.0))), TX(16539)}), Value(0.0), f3_107869, Value(0.045)}; invoke(t266703, NM(253), SITE(176061), t266704, uint32_t(4)); }); });
(void)({ const Value t266705 = p_107866; ({ const Value t266706[] = {TX(16540), Value(0.0), TX(16535), Value(0.045)}; invoke(t266705, NM(253), SITE(176062), t266706, uint32_t(4)); }); });
(void)({ const Value t266707 = p_107866; ({ const Value t266708[] = {Value((-0.17)), Value((0.1 + (truthy(get(s2_107868, NM(668), SITE(176063))) ? 0.07 : 0.0))), Value(function(w19763, "", 1, {t_107867, f3_107869, d_107870, s2_107868, Value(ear_107872)}, 2))}; invoke(t266707, NM(463), SITE(176064), t266708, uint32_t(3)); }); });
return undefined;
}
// function 165593
Value w19799(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107981 = c.fn->held_()[0];  Value p_107982 = c[0]; 
if (!truthy(get(get(c2_107981, NM(78), SITE(176250)), NM(4051), SITE(176251)))) {
(void)({ const Value t266994[] = {p_107982, get(c2_107981, NM(160), SITE(176252)), get(get(c2_107981, NM(78), SITE(176253)), NM(4052), SITE(176254))}; call(G.kettle_5446, undefined, t266994, uint32_t(3)); });
}
return undefined;
}
// function 165948
Value w19871(const Call& c) { (void)c;   const Value m3_108180 = c.fn->held_()[0]; const Value t_108179 = c.fn->held_()[1]; const Value t0_108173 = c.fn->held_()[2]; const Value t1_108176 = c.fn->held_()[3];  Value p_108181 = c[0]; 
return ({ const Value t267438 = p_108181; ({ const Value t267439[] = {add(get(m3_108180, NM(7), SITE(176618)), Value(0.14)), add(({ Value t267440 = listed({Value(1.98), Value(1.82), Value(1.98)}); element(t267440, (less(t_108179, add(t0_108173, Value(1.6)), 0) ? 0.0 : (less(t_108179, Value((num(t1_108176) - 1.5)), 0) ? 1.0 : 2.0))); }), Value(0.02)), Value(function(w19872, "", 1, {}, 2))}; invoke(t267438, NM(463), SITE(176619), t267439, uint32_t(3)); }); });
}
// at 165987
Value w19884(const Call& c) { (void)c;   const Value w_108210 = c.fn->held_()[0];  Value t_108211 = c[0]; 
return made(SHAPE(2665), {({ const Value t267560 = w_108210; ({ const Value t267561[] = {t_108211}; invoke(t267560, NM(54), SITE(176693), t267561, uint32_t(1)); }); })});
}
// host 166030
Value w19912(const Call& c) { Globals& G = *now_; (void)c;      
return G.host2_5517;
}
// function 166434
Value w19950(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_108243 = c.fn->held_()[0]; const Value P16_108245 = c.fn->held_()[1]; const double L3_108248 = num(c.fn->held_()[2]); const double u_108244 = num(c.fn->held_()[3]);  Value p_108251 = c[0]; 
return ({ const Value t267645 = p_108251; ({ const Value t267646[] = {({ Value t267647 = listed({Value(20.0), Value(9.0), Value(28.0), Value(45.0), Value(13.0)}); element(t267647, Jmod(std::floor((num(get(c2_108243, NM(160), SITE(176777))) / 27.0)), 5.0)); }), ({ const Value t267648[] = {Value((num(get(P16_108245, NM(12), SITE(176778))) - 2.6)), add(add(get(P16_108245, NM(12), SITE(176779)), Value(L3_108248)), Value(1.0)), Value(u_108244)}; call(G.mix23_5490, undefined, t267648, uint32_t(3)); }), Value(0.0), Value(0.42), made(SHAPE(1631), {Value(0.0), Value(1.0), Value((u_108244 * 60.0))})}; invoke(t267645, NM(1075), SITE(176780), t267646, uint32_t(5)); }); });
}
// function 167225
Value w20041(const Call& c) { (void)c;   const double u_108493 = num(c.fn->held_()[0]);  Value p_108496 = c[0]; 
return ({ const Value t268373 = p_108496; ({ const Value t268374[] = {Value(0.0), Value(0.0), Value(function(w20042, "", 1, {Value(u_108493)}, 2))}; invoke(t268373, NM(463), SITE(177306), t268374, uint32_t(3)); }); });
}
// function 167534
Value w20108(const Call& c) { (void)c;     Value c2_108662 = c[0]; 
return Value((less(get(c2_108662, NM(140), SITE(177685)), Value(21.0), 1) || less(get(c2_108662, NM(140), SITE(177686)), Value(5.0), 0)));
}
// cheese 167655
Value w20126(const Call& c) { (void)c;     Value p_108674 = c[0]; Value t268892 = c[1]; if (t268892.undef()) t268892 = Value(0.3); Value r_108675 = t268892; Value cut3_108676 = c[2]; 
(void)({ const Value t268893 = p_108674; ({ const Value t268894[] = {Value(0.0), Value(0.0), r_108675, TX(16780)}; invoke(t268893, NM(150), SITE(177691), t268894, uint32_t(4)); }); });
(void)({ const Value t268895 = p_108674; ({ const Value t268896[] = {Value(0.0), Value(0.0), Value((num(r_108675) * 0.9)), TX(4536), Value(0.0)}; invoke(t268895, NM(150), SITE(177692), t268896, uint32_t(5)); }); });
(void)({ const Value t268897 = p_108674; ({ const Value t268898[] = {TX(16781), Value(0.0), Value(((-num(r_108675)) * 0.16)), Value((num(r_108675) * 0.34)), TX(16782), TX(11), Value(600.0)}; invoke(t268897, NM(160), SITE(177693), t268898, uint32_t(7)); }); });
(void)({ const Value t268899 = p_108674; ({ const Value t268900[] = {Value(0.0), Value(0.0), Value((num(r_108675) * 0.72)), Value(0.2), Value(5.9), TX(16783), Value(0.008)}; invoke(t268899, NM(202), SITE(177694), t268900, uint32_t(7)); }); });
if (truthy(cut3_108676)) {
(void)({ const Value t268901 = p_108674; ({ const Value t268902[] = {Value((-num(r_108675))), Value((-num(r_108675))), Value((num(r_108675) * 2.0)), r_108675, TX(15), Value(0.0)}; invoke(t268901, NM(165), SITE(177695), t268902, uint32_t(6)); }); });
}
return undefined;
}
// plan 167873
Value w20157(const Call& c) { (void)c;     Value i_108769 = c[0]; Value wide4_108770 = c[1]; Value G17_108771 = c[2]; 
return made(SHAPE(1634), {Value(array()), Value(object()), get(G17_108771, NM(167), SITE(177887)), Value((num(get(G17_108771, NM(669), SITE(177888))) - 0.3)), add(get(G17_108771, NM(720), SITE(177889)), Value(0.3)), add(get(G17_108771, NM(720), SITE(177890)), Value(1.2)), Value((num(get(G17_108771, NM(669), SITE(177891))) - 0.02))});
}
// tyres 167928
Value w20165(const Call& c) { Globals& G = *now_; (void)c;     Value p_108801 = c[0]; Value x02_108802 = c[1]; Value n3_108803 = c[2]; Value hit3_108804 = c[3]; Value near13_108805 = c[4]; 
{ double q2_108806 = 0.0;
for (; less(Value(q2_108806), n3_108803, 0); (q2_108806 = (q2_108806 + 1.0))) {
{
double x_108807 = ({ double t269326 = (num(x02_108802) - (0.58 * q2_108806)); (t269326 - (num((truthy(q2_108806) ? Value(0.0) : hit3_108804)) * 0.8)); });
{ double e_108808 = 0.0;
for (; (e_108808 < 4.0); (e_108808 = (e_108808 + 1.0))) {
{
double y_108809 = (e_108808 * 0.215); double j_108810 = ((q2_108806 == 0.0) ? ({ double t269328 = (num(hit3_108804) * 0.12); (t269328 * std::sin((e_108808 * 2.4))); }) : 0.0);
(void)({ const Value t269329 = p_108801; ({ const Value t269330[] = {Value(((x_108807 - 0.57) + j_108810)), Value(y_108809), Value(0.56), Value(0.21), TX(1813), G.INK14_5561, Value(0.08)}; invoke(t269329, NM(165), SITE(177946), t269330, uint32_t(7)); }); });
(void)({ const Value t269331 = p_108801; ({ const Value t269332[] = {Value(((x_108807 - 0.57) + j_108810)), Value((y_108809 + 0.055)), Value(0.56), Value(0.1), (truthy(double(i32(({ double t269333 = q2_108806; (t269333 + e_108808); })) & i32(1.0))) ? TX(5566) : TX(4524)), Value(0.0)}; invoke(t269331, NM(165), SITE(177947), t269332, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t269334 = p_108801; ({ const Value t269335[] = {Value((num(x02_108802) - (0.58 * num(n3_108803)))), Value(0.24), Value(({ double t269336 = ((0.58 * num(n3_108803)) - 0.02); (t269336 - (num(hit3_108804) * 0.5)); })), Value(0.05), TX(4204), Value(0.0)}; invoke(t269334, NM(165), SITE(177948), t269335, uint32_t(6)); }); });
return undefined;
}
// shed 168092
Value w20203(const Call& c) { Globals& G = *now_; (void)c;     Value d_108931 = c[0]; 
return made(SHAPE(2692), {TX(2857), listed({({ Obj* t269629 = object(6); copyInto(t269629, d_108931); t269629->put(NM(451), TX(4537)); t269629->put(NM(148), Value(19.0)); t269629->put(NM(2011), get(d_108931, NM(87), SITE(178108))); t269629->put(NM(140), Value((truthy(({ const Value t269630[] = {d_108931}; call(G.kin3_5566, undefined, t269630, uint32_t(1)); })) ? 17.0 : 19.6))); t269629->put(NM(1040), ({ Value t269631 = made(SHAPE(936), {G.shedV10_7485, G.shedTruck_7486, G.shedStar_7487, G.shedBlown_7488}); element(t269631, get(d_108931, NM(87), SITE(178109))); })); Value{t269629}; })})});
}
// at 169845
Value w20368(const Call& c) { (void)c;   const Value h4_109366 = c.fn->held_()[0]; const Value g_109365 = c.fn->held_()[1];  Value t_109369 = c[0]; 
return made(SHAPE(2671), {({ const Value t270535 = h4_109366; ({ const Value t270536[] = {t_109369}; invoke(t270535, NM(54), SITE(178781), t270536, uint32_t(1)); }); }), listed({({ const Value t270537 = g_109365; ({ const Value t270538[] = {t_109369}; invoke(t270537, NM(54), SITE(178782), t270538, uint32_t(1)); }); })})});
}
// at 169865
Value w20373(const Call& c) { Globals& G = *now_; (void)c;   const Value k_109385 = c.fn->held_()[0]; const Value t0_109386 = c.fn->held_()[1]; const Value t1_109387 = c.fn->held_()[2]; const double a2_109383 = num(c.fn->held_()[3]);  Value t_109388 = c[0]; 
Value m3_109389 = ({ const Value t270577 = k_109385; ({ const Value t270578[] = {t_109388}; invoke(t270577, NM(54), SITE(178824), t270578, uint32_t(1)); }); });
return made(SHAPE(900), {listed({m3_109389}), (truthy(({ const Value t270580 = ({ const Value t270579[] = {t_109388, Value((num(t0_109386) - 0.5)), add(t1_109387, Value(2.6))}; call(G.on9_5648, undefined, t270579, uint32_t(3)); }); !truthy(t270580) ? t270580 : m3_109389; })) ? listed({Value(function(w20374, "", 1, {m3_109389, Value(a2_109383)}, 2))}) : Value(array()))});
}
// at 169892
Value w20380(const Call& c) { Globals& G = *now_; (void)c;   const Value w_109408 = c.fn->held_()[0]; const Value t0_109409 = c.fn->held_()[1]; const Value x_109407 = c.fn->held_()[2];  Value t_109410 = c[0]; 
Value m3_109411 = ({ const Value t270623 = w_109408; ({ const Value t270624[] = {t_109410}; invoke(t270623, NM(54), SITE(178863), t270624, uint32_t(1)); }); });
return made(SHAPE(2664), {m3_109411, (truthy(({ const Value t270625[] = {t_109410, t0_109409, add(t0_109409, Value(3.2))}; call(G.on9_5648, undefined, t270625, uint32_t(3)); })) ? listed({Value(function(w20381, "", 1, {x_109407, t_109410}, 2))}) : Value(array()))});
}
// function 170472
Value w20472(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_109620 = c[0]; 
return add(v_109620, get(self, NM(1072), SITE(179359)));
}
// S37 170981
Value w20540(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_109800 = c[0]; Value t272055 = c[1]; if (t272055.undef()) t272055 = Value(0.0); Value dB_109801 = t272055; Value t272056 = c[2]; if (t272056.undef()) t272056 = Value(function(w20541, "due2", 0, {}, 2)); Value due2_109802 = t272056; 
return ({ Value t272058; t272058 = ({ const Value t272059 = get(self, NM(2269), SITE(180233)); const Value t272060 = get(t272059, NM(2196), SITE(180234)); if (t272060.none()) goto L272057; ({ const Value t272061[] = {k_109800, dB_109801, ({ const Value t272062 = self; ({ const Value t272063[] = {get(self, NM(4099), SITE(180235))}; invoke(t272062, NM(2091), SITE(180236), t272063, uint32_t(1)); }); }), due2_109802, null, Value(object())}; call(t272060, t272059, t272061, uint32_t(6)); }); }); L272057: t272058; });
}
// function 171106
Value w20558(const Call& c) { (void)c;   const Value G17_109848 = c.fn->held_()[0]; const double up6_109856 = num(c.fn->held_()[1]);  Value p2_109890 = c[0]; 
return f5659(p2_109890, G17_109848, Value(up6_109856), Value(false));
}
// engineOf 171339
Value w20602(const Call& c) { Globals& G = *now_; (void)c;     Value k_110027 = c[0]; 
return ({ Value t272759; t272759 = ({ const Value t272760 = element(G.KITS_122, k_110027); if (t272760.none()) goto L272758; get(t272760, NM(1919), SITE(180933)); }); L272758: t272759; });
}
// props 171644
Value w20666(const Call& c) { (void)c;     Value q2_110180 = c[0]; Value c2_110181 = c[1]; Value t_110182 = c[2]; Value kick_110183 = c[3]; 
return made(SHAPE(2765), {({ Arr* t273184 = array(2); t273184->push(Value(function(w20667, "", 1, {q2_110180, c2_110181, t_110182}, 2))); spread(t273184, (truthy(get(q2_110180, NM(558), SITE(181331))) ? listed({Value(function(w20668, "", 1, {c2_110181, t_110182, kick_110183}, 2))}) : Value(array()))); Value{t273184}; }), (truthy(get(q2_110180, NM(1916), SITE(181333))) ? listed({Value(function(w20671, "", 1, {c2_110181}, 2))}) : (truthy(get(q2_110180, NM(2345), SITE(181332))) ? listed({Value(function(w20672, "", 1, {c2_110181, t_110182, kick_110183}, 2))}) : Value(array()))), (truthy(get(q2_110180, NM(4117), SITE(181343))) ? listed({made(SHAPE(1055), {TX(4510), (truthy(get(get(get(c2_110181, NM(797), SITE(181340)), NM(54), SITE(181341)), NM(2311), SITE(181342))) ? add(get(get(get(get(c2_110181, NM(797), SITE(181334)), NM(54), SITE(181335)), NM(2311), SITE(181336)), NM(7), SITE(181337)), Value(0.42)) : get(get(c2_110181, NM(797), SITE(181338)), NM(165), SITE(181339))), Value(1.0), ((Jmod(num(t_110182), 6.0) < 4.4) ? TX(1290) : TX(817)), Value(Jmod(num(t_110182), 6.0)), Value(1.0)})}) : Value(array()))});
}
// function 171662
Value w20673(const Call& c) { (void)c;   const Value t_110182 = c.fn->held_()[0]; const Value kick_110183 = c.fn->held_()[1];  Value p2_110202 = c[0]; 
double s2_110203 = (0.03 * std::sin((num(t_110182) * 2.4)));
(void)({ const Value t273216 = p2_110202; ({ const Value t273217[] = {Value(0.12), Value(0.13), Value(0.13), Value(0.0), TX(552), Value(0.022)}; invoke(t273216, NM(150), SITE(181365), t273217, uint32_t(6)); }); });
(void)({ const Value t273218 = p2_110202; ({ const Value t273219[] = {Value(0.52), Value(0.13), Value(0.13), Value(0.0), TX(552), Value(0.022)}; invoke(t273218, NM(150), SITE(181366), t273219, uint32_t(6)); }); });
(void)({ const Value t273220 = p2_110202; ({ const Value t273221[] = {Value(s2_110203), Value(0.3), Value(function(w20674, "", 1, {t_110182, kick_110183}, 2))}; invoke(t273220, NM(463), SITE(181367), t273221, uint32_t(3)); }); });
return undefined;
}
// function 172619
Value w20807(const Call& c) { (void)c;   const Value t_110626 = c.fn->held_()[0]; const Value ex_110630 = c.fn->held_()[1]; const Value p_110623 = c.fn->held_()[2];  const Value t274246 = listOf(c[0]); Value b_110656 = element(t274246, 0.0); Value d_110657 = element(t274246, 1.0); Value i_110658 = c[1]; 
{ double n3_110659 = 0.0;
for (; (n3_110659 < 7.0); (n3_110659 = (n3_110659 + 1.0))) {
(void)({ Value t274250 = ({ Value t274248 = add(b_110656, Value(0.12)); add(t274248, Value(((n3_110659 * num(d_110657)) / 7.0))); }); double t274251 = ({ double t274249 = n3_110659; (t274249 + (num(i_110658) * 9.0)); }); f20805(t274250, t274251, 0.42, listed({Value(206.0), Value(204.0), Value(196.0)}), 0.34, Value(1.9), t_110626, ex_110630, p_110623); });
} }
return undefined;
}
// sign 172900
Value w20844(const Call& c) { Globals& G = *now_; (void)c;     Value c2_110814 = c[0]; Value n3_110815 = c[1]; 
return ({ const Value t274710[] = {get(c2_110814, NM(160), SITE(182280)), Value(({ double t274711 = G.GLOW2_5800; (t274711 + (num(n3_110815) * 0.16)); })), Value((({ double t274712 = G.GLOW2_5800; (t274712 + (num(n3_110815) * 0.16)); }) + 0.22))}; call(G.st_5762, undefined, t274710, uint32_t(3)); });
}
// hand7 173642
Value f20922(double u_111174, double l_111175, double w_111176, Value c2_111177, double b_111178, Value p2_111166) { Globals& G = *now_; if (missing(b_111178)) b_111178 = 0.0; 
return ({ const Value t275793 = p2_111166; ({ const Value t275794[] = {listed({listed({Value(((-std::sin((u_111174 * num(G.TAU82_5813)))) * b_111178)), Value(((-std::cos((u_111174 * num(G.TAU82_5813)))) * b_111178))}), listed({Value((std::sin((u_111174 * num(G.TAU82_5813))) * l_111175)), Value((std::cos((u_111174 * num(G.TAU82_5813))) * l_111175))})}), c2_111177, Value(w_111176)}; invoke(t275793, NM(210), SITE(183338), t275794, uint32_t(3)); }); });
}
// busy 174022
Value w20990(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(self, NM(797), SITE(183626))) && ({ Value t276285 = get(self, NM(160), SITE(183627)); less(t276285, get(get(self, NM(797), SITE(183628)), NM(76), SITE(183629)), 0); })));
}
// skip 174035
Value w20993(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(1070), SITE(183641)))) {
return Value(false);
}
(void)({ Value t276298; t276298 = ({ const Value t276299 = get(get(self, NM(3637), SITE(183642)), NM(1051), SITE(183643)); if (t276299.none()) goto L276297; invoke(t276299, NM(4088), SITE(183644), nullptr, uint32_t(0)); }); L276297: t276298; });
(void)({ const Value t276300 = get(get(self, NM(797), SITE(183645)), NM(76), SITE(183646)); set(self, NM(160), t276300, SITE(183647)); t276300; });
(void)({ const bool t276301 = true; set(self, NM(1316), Value(t276301), SITE(183648)); t276301; });
(void)({ const Value t276302 = self; invoke(t276302, NM(1890), SITE(183649), nullptr, uint32_t(0)); });
return Value(true);
}
// function 175176
Value w21142(const Call& c) { Globals& G = *now_; (void)c;   const double f3_112071 = num(c.fn->held_()[0]);  Value p2_112072 = c[0]; 
(void)({ const Value t277941 = p2_112072; ({ const Value t277942[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.5), TX(17597), G.INK21_5887, Value(0.004)}; invoke(t277941, NM(165), SITE(184626), t277942, uint32_t(7)); }); });
(void)({ const Value t277943 = p2_112072; ({ const Value t277944[] = {Value(0.25), Value(0.27), Value(function(w21143, "", 1, {}, 2))}; invoke(t277943, NM(463), SITE(184627), t277944, uint32_t(3)); }); });
(void)({ const Value t277945 = p2_112072; ({ const Value t277946[] = {Value(0.05), Value(0.2), Value(0.4), Value(0.22), TX(1740), G.INK21_5887}; invoke(t277945, NM(165), SITE(184628), t277946, uint32_t(6)); }); });
(void)({ const Value t277947 = p2_112072; ({ const Value t277948[] = {Value(0.25), Value(0.21), Value(function(w21145, "", 1, {}, 2)), Value(0.0), Value(0.3), Value(0.3)}; invoke(t277947, NM(463), SITE(184629), t277948, uint32_t(6)); }); });
(void)({ const Value t277949[] = {p2_112072, Value(0.05), Value(0.16), Value(0.4), Value(3.0)}; call(G.lines4_5921, undefined, t277949, uint32_t(5)); });
{ double i_112075 = 0.0;
for (; (i_112075 < 8.0); (i_112075 = (i_112075 + 1.0))) {
if ((!(i_112075 == 2.0) && !(i_112075 == 5.0))) {
(void)({ const Value t277951 = p2_112072; ({ const Value t277952[] = {Value((0.0 + (i_112075 * 0.0625))), Value(0.0), Value(function(w21146, "", 1, {}, 2)), Value((f3_112071 * num(add(Value(0.6), ({ const Value t277953[] = {Value(i_112075), Value(5.0)}; call(G.hash_260, undefined, t277953, uint32_t(2)); })))))}; invoke(t277951, NM(463), SITE(184630), t277952, uint32_t(4)); }); });
}
} }
(void)({ const Value t277954 = p2_112072; ({ const Value t277955[] = {Value(0.25), Value(0.485), Value(0.014), TX(17508), G.INK21_5887, Value(0.004)}; invoke(t277954, NM(150), SITE(184631), t277955, uint32_t(6)); }); });
return undefined;
}
// function 175693
Value w21234(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112293 = c[0]; 
(void)({ const Value t278544 = p2_112293; ({ const Value t278545[] = {Value((-0.2)), Value(0.0), Value(0.42), Value(0.36), TX(17618), G.INK21_5887, Value(0.01)}; invoke(t278544, NM(165), SITE(184871), t278545, uint32_t(7)); }); });
(void)({ const Value t278546 = p2_112293; ({ const Value t278547[] = {Value((-0.17)), Value(0.1), Value(0.36), Value(0.04), TX(4195), Value(0.0)}; invoke(t278546, NM(165), SITE(184872), t278547, uint32_t(6)); }); });
return undefined;
}
// function 175722
Value w21241(const Call& c) { Globals& G = *now_; (void)c;     Value p3_112308 = c[0]; 
(void)({ const Value t278602 = p3_112308; ({ const Value t278603[] = {Value((-0.12)), Value((-0.16)), Value(0.34), Value(0.32), TX(4561), G.INK21_5887, Value(0.02)}; invoke(t278602, NM(165), SITE(184887), t278603, uint32_t(7)); }); });
(void)({ const Value t278604 = p3_112308; ({ const Value t278605[] = {Value(0.2), Value((-0.2)), Value(0.05), Value(0.4), TX(17673), G.INK21_5887}; invoke(t278604, NM(165), SITE(184888), t278605, uint32_t(6)); }); });
return undefined;
}
// function 175951
Value w21274(const Call& c) { (void)c;     Value p3_112411 = c[0]; 
return f5918(p3_112411, undefined);
}
// KITCHEN 176616
Value w21355(const Call& c) { (void)c;     Value t279540 = c[0]; if (t279540.undef()) t279540 = Value(object()); const Value t279541 = t279540; needObject(t279541); Value stop2_112727 = get(t279541, NM(1088), SITE(185359)); Value morning_112728 = get(t279541, NM(4136), SITE(185360)); 
return made(SHAPE(2849), {(truthy(morning_112728) ? Value(0.0) : listed({Value(2.05), Value(2.3)})), Value(4.6), Value(0.42), (truthy(morning_112728) ? listed({Value(226.0), Value(226.0), Value(222.0)}) : listed({Value(150.0), Value(138.0), Value(132.0)})), (truthy(morning_112728) ? listed({listed({Value(1.2), Value(1.7), Value(2.2), Value(1.8), listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.25)})}) : listed({listed({Value(2.5), Value(1.6), Value(2.6), Value(2.1), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.62)}), listed({Value(2.5), Value(0.8), Value(1.3), Value(0.7), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.3)})})), (truthy(stop2_112727) ? listed({listed({Value(1.4), TX(4480), Value((-16.0)), Value(0.2), Value(0.8)})}) : listed({listed({Value(0.6), TX(4489), Value((-18.0)), Value(0.7)}), listed({Value(1.6), TX(4489), Value((-18.0)), Value(0.7)}), listed({Value(2.6), TX(4489), Value((-18.0)), Value(0.7)}), listed({Value(3.6), TX(4489), Value((-18.0)), Value(0.7)})})), Value(function(w21356, "back", 3, {morning_112728, stop2_112727}, 2)), Value(function(w21359, "live", 3, {stop2_112727, morning_112728}, 2)), (truthy(morning_112728) ? null : Value(function(w21362, "", 1, {}, 2)))});
}
// live 177047
Value w21432(const Call& c) { (void)c;     Value p_112911 = c[0]; Value t_112912 = c[1]; Value q2_112913 = c[2]; 
(void)({ const Value t280161 = p_112911; ({ const Value t280162[] = {Value(3.5), Value(0.0), Value(function(w21433, "", 1, {q2_112913}, 2))}; invoke(t280161, NM(463), SITE(185659), t280162, uint32_t(3)); }); });
(void)({ const Value t280163 = q2_112913; ({ const Value t280164[] = {p_112911, t_112912, TX(2545), Value(4.95), made(SHAPE(2866), {Value(1.0), TX(1214), Value(1.0), Value(0.0)}), Value(0.47)}; invoke(t280163, NM(2057), SITE(185660), t280164, uint32_t(6)); }); });
return undefined;
}
// function 178359
Value w21674(const Call& c) { (void)c;     Value p_113609 = c[0]; Value t_113610 = c[1]; Value q3_113611 = c[2]; 
return ({ const Value t282052 = p_113609; ({ const Value t282053[] = {Value(0.9), Value((num(get(q3_113611, NM(227), SITE(186512))) * 0.4)), Value(0.5), listed({Value(255.0), Value(246.0), Value(214.0)}), Value((equal(get(q3_113611, NM(1066), SITE(186513)), TX(2955)) ? 0.06 : 0.35))}; invoke(t282052, NM(245), SITE(186514), t282053, uint32_t(5)); }); });
}
// function 178682
Value w21742(const Call& c) { Globals& G = *now_; (void)c;   const Value o_113794 = c.fn->held_()[0];  Value c2_113806 = c[0]; Value k_113807 = c[1]; 
const Value t282516 = listOf((truthy(lengthOf(get(o_113794, NM(603), SITE(186791)), SITE(186792))) ? get(o_113794, NM(603), SITE(186790)) : listed({Value(0.03), Value(1.6)}))); Value hx7_113808 = element(t282516, 0.0); Value hy2_113809 = element(t282516, 1.0); double X_113810 = ({ double t282518 = (num(hx7_113808) * num(k_113807)); (t282518 * num(({ const Value t282517 = get(o_113794, NM(152), SITE(186793)); truthy(t282517) ? t282517 : Value(1.0); }))); }); double Y_113811 = ((-num(hy2_113809)) * num(k_113807));
(void)({ const Value t282519 = TX(687); set(c2_113806, NM(27), t282519, SITE(186794)); t282519; });
(void)({ const Value t282520 = G.INK22_5942; set(c2_113806, NM(185), t282520, SITE(186795)); t282520; });
(void)({ const double t282521 = Jmax(1.0, (0.012 * num(k_113807))); set(c2_113806, NM(189), Value(t282521), SITE(186796)); t282521; });
(void)({ const Value t282522 = c2_113806; invoke(t282522, NM(186), SITE(186797), nullptr, uint32_t(0)); });
(void)({ const Value t282523 = c2_113806; ({ const Value t282524[] = {Value(X_113810), Value(Y_113811), Value((0.155 * num(k_113807))), Value(0.0), G.TAU86_5941}; invoke(t282523, NM(202), SITE(186798), t282524, uint32_t(5)); }); });
(void)({ const Value t282525 = c2_113806; invoke(t282525, NM(188), SITE(186799), nullptr, uint32_t(0)); });
(void)({ const Value t282526 = c2_113806; invoke(t282526, NM(190), SITE(186800), nullptr, uint32_t(0)); });
(void)({ const Value t282527 = TX(5628); set(c2_113806, NM(27), t282527, SITE(186801)); t282527; });
(void)({ const Value t282528 = c2_113806; invoke(t282528, NM(186), SITE(186802), nullptr, uint32_t(0)); });
(void)({ const Value t282529 = c2_113806; ({ const Value t282530[] = {Value((X_113810 + ((equal(get(o_113794, NM(152), SITE(186803)), Value((-1.0))) ? (-0.16) : 0.02) * num(k_113807)))), Value((Y_113811 - (0.05 * num(k_113807)))), Value((0.14 * num(k_113807))), Value((0.085 * num(k_113807))), Value((0.02 * num(k_113807)))}; invoke(t282529, NM(1546), SITE(186804), t282530, uint32_t(5)); }); });
(void)({ const Value t282531 = c2_113806; invoke(t282531, NM(188), SITE(186805), nullptr, uint32_t(0)); });
return undefined;
}
// function 179041
Value w21797(const Call& c) { (void)c;      
return Value(0.0);
}
// function 179215
Value w21824(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (truthy(get(self, NM(531), SITE(187568))) ? ({ const Value t283252 = self; invoke(t283252, NM(1040), SITE(187566), nullptr, uint32_t(0)); }) : ({ const Value t283253 = self; ({ const Value t283254[] = {Value(true)}; invoke(t283253, NM(339), SITE(187567), t283254, uint32_t(1)); }); }));
}
// purse 179431
Value w21845(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_114002 = get(self, NM(78), SITE(187949));
return glue({TX(18378), (less(get(s2_114002, NM(1968), SITE(187950)), Value(0.0), 0) ? TX(18351) : TX(2)), TX(4879), ({ const Value t283550[] = {get(s2_114002, NM(1968), SITE(187951))}; call(G.___6019, undefined, t283550, uint32_t(1)); }), TX(18379), get(s2_114002, NM(2038), SITE(187952)), TX(18380), ({ const Value t283553 = ({ const Value t283551 = global(NM(181), SITE(187953)); ({ const Value t283552[] = {made(SHAPE(12), {Value(G.EVENINGS_5073)}), Value(function(w21846, "", 2, {s2_114002}, 2))}; invoke(t283551, NM(139), SITE(187954), t283552, uint32_t(2)); }); }); ({ const Value t283554[] = {TX(2)}; invoke(t283553, NM(17), SITE(187955), t283554, uint32_t(1)); }); }), TX(18381)});
}
// function 179446
Value w21858(const Call& c) { (void)c;     Value o_114033 = c[0]; const Value t283652 = listOf(c[1]); Value k_114034 = element(t283652, 0.0); Value v_114035 = element(t283652, 1.0); 
return ({ ({ const Value t283654 = add(({ const Value t283653 = element(o_114033, k_114034); truthy(t283653) ? t283653 : Value(0.0); }), v_114035); put(o_114033, k_114034, t283654); t283654; }); (o_114033); });
}
// folded 179482
Value w21871(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_114060 = c[0]; Value title_114061 = c[1]; Value right_114062 = c[2]; Value note2_114063 = c[3]; Value inside12_114064 = c[4]; Value bare6_114065 = c[5]; 
Value on13_114066 = element(get(self, NM(1908), SITE(188132)), id_114060);
return glue({(truthy(bare6_114065) ? TX(2) : TX(18415)), TX(18416), id_114060, TX(18417), Value(!!truthy(on13_114066)), TX(18306), ({ const Value t283722[] = {title_114061}; call(G.h3_6018, undefined, t283722, uint32_t(1)); }), TX(17274), ({ const Value t283723[] = {right_114062}; call(G.h3_6018, undefined, t283723, uint32_t(1)); }), TX(18418), (truthy(on13_114066) ? TX(4877) : TX(4876)), TX(18419), (truthy(note2_114063) ? glue({TX(18325), ({ const Value t283724[] = {note2_114063}; call(G.h3_6018, undefined, t283724, uint32_t(1)); }), TX(18313)}) : TX(2)), TX(4922), (truthy(on13_114066) ? glue({TX(18420), call(inside12_114064, undefined, nullptr, uint32_t(0)), TX(2783)}) : TX(2)), (truthy(bare6_114065) ? TX(2) : TX(2783))});
}
// function 179507
Value w21884(const Call& c) { (void)c;     Value g_114097 = c[0]; 
return Value(equal(get(g_114097, NM(57), SITE(188317)), TX(1214)));
}
// plain 179673
Value w21976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_114299 = c[0]; 
Value s2_114300 = get(self, NM(78), SITE(188838)); Value out10_114301 = listed({({ const Value t284438 = self; invoke(t284438, NM(2153), SITE(188839), nullptr, uint32_t(0)); })}); Value main_114302 = ({ const Value t284441 = ({ const Value t284439 = get(v_114299, NM(2036), SITE(188840)); ({ const Value t284440[] = {Value(function(w21977, "", 1, {}, 2))}; invoke(t284439, NM(506), SITE(188841), t284440, uint32_t(1)); }); }); ({ const Value t284442[] = {Value(function(w21978, "", 1, {}, 2))}; invoke(t284441, NM(386), SITE(188842), t284442, uint32_t(1)); }); });
Value shop2_114303 = ({ const Value t284447 = ({ const Value t284443 = G.ShopView_5700; ({ const Value t284444[] = {v_114299}; invoke(t284443, NM(4165), SITE(188843), t284444, uint32_t(1)); }); }); !truthy(t284447) ? t284447 : ({ const Value t284445 = get(self, NM(393), SITE(188844)); ({ const Value t284446[] = {s2_114300, element(get(self, NM(54), SITE(188845)), 1.0), get(get(get(self, NM(393), SITE(188846)), NM(84), SITE(188847)), NM(1935), SITE(188848))}; invoke(t284445, NM(482), SITE(188849), t284446, uint32_t(3)); }); }); });
if (truthy(shop2_114303)) {
{
(void)({ const Value t284448 = out10_114301; ({ const Value t284449[] = {({ const Value t284450 = get(self, NM(393), SITE(188850)); invoke(t284450, NM(1625), SITE(188851), nullptr, uint32_t(0)); })}; invoke(t284448, NM(2), SITE(188852), t284449, uint32_t(1)); }); });
if (!truthy(get(get(self, NM(393), SITE(188853)), NM(1122), SITE(188854)))) {
(void)({ const Value t284451 = out10_114301; ({ const Value t284452[] = {({ const Value t284453 = self; ({ const Value t284454[] = {v_114299}; invoke(t284453, NM(158), SITE(188855), t284454, uint32_t(1)); }); })}; invoke(t284451, NM(2), SITE(188856), t284452, uint32_t(1)); }); });
}
}
} else {
if (!looseEqual(get(v_114299, NM(148), SITE(188857)), null)) {
(void)({ const Value t284455 = out10_114301; ({ const Value t284456[] = {glue({TX(18604), ({ const Value t284457[] = {v_114299}; call(G.pic3_6011, undefined, t284457, uint32_t(1)); }), TX(2783)})}; invoke(t284455, NM(2), SITE(188858), t284456, uint32_t(1)); }); });
}
}
if (equal(get(v_114299, NM(2035), SITE(188859)), TX(3109))) {
(void)({ const Value t284458 = out10_114301; ({ const Value t284459[] = {({ const Value t284460 = self; ({ const Value t284461[] = {glue({TX(18605), get(s2_114300, NM(1968), SITE(188860)), TX(249), ({ Value t284463; t284463 = ({ const Value t284464 = get(s2_114300, NM(2040), SITE(188861)); if (t284464.none()) goto L284462; get(t284464, NM(12), SITE(188862)); }); L284462: t284463; })}), Value(array())}; invoke(t284460, NM(1015), SITE(188863), t284461, uint32_t(2)); }); })}; invoke(t284458, NM(2), SITE(188864), t284459, uint32_t(1)); }); });
}
if (truthy(({ const Value t284465 = get(v_114299, NM(39), SITE(188865)); !truthy(t284465) ? t284465 : Value(!equal(get(v_114299, NM(2035), SITE(188866)), TX(2874))); }))) {
(void)({ const Value t284466 = out10_114301; ({ const Value t284467[] = {glue({TX(18445), ({ const Value t284468[] = {get(v_114299, NM(39), SITE(188867))}; call(G.h3_6018, undefined, t284468, uint32_t(1)); }), TX(2739)})}; invoke(t284466, NM(2), SITE(188868), t284467, uint32_t(1)); }); });
}
if (truthy(({ const Value t284469 = get(v_114299, NM(2053), SITE(188869)); !truthy(t284469) ? t284469 : Value(equal(get(v_114299, NM(2035), SITE(188870)), TX(2874))); }))) {
(void)({ const Value t284470 = out10_114301; ({ const Value t284471[] = {({ const Value t284472 = self; ({ const Value t284473[] = {get(v_114299, NM(2053), SITE(188871))}; invoke(t284472, NM(2053), SITE(188872), t284473, uint32_t(1)); }); })}; invoke(t284470, NM(2), SITE(188873), t284471, uint32_t(1)); }); });
}
if (truthy(({ const Value t284477 = ({ Value t284475; t284475 = ({ const Value t284476 = get(v_114299, NM(1915), SITE(188874)); if (t284476.none()) goto L284474; lengthOf(t284476, SITE(188875)); }); L284474: t284475; }); !truthy(t284477) ? t284477 : Value(!truthy(get(v_114299, NM(4021), SITE(188876)))); }))) {
(void)({ const Value t284478 = out10_114301; ({ const Value t284479[] = {({ const Value t284480 = self; ({ const Value t284481[] = {({ const Value t284482 = get(v_114299, NM(1915), SITE(188877)); ({ const Value t284483[] = {Value(function(w21979, "", 1, {}, 2))}; invoke(t284482, NM(53), SITE(188878), t284483, uint32_t(1)); }); })}; invoke(t284480, NM(1915), SITE(188879), t284481, uint32_t(1)); }); })}; invoke(t284478, NM(2), SITE(188880), t284479, uint32_t(1)); }); });
}
if (truthy(({ const Value t284484 = get(v_114299, NM(2045), SITE(188881)); !truthy(t284484) ? t284484 : Value(!looseEqual(get(v_114299, NM(2046), SITE(188882)), null)); }))) {
(void)({ const Value t284485 = out10_114301; ({ const Value t284486[] = {(({ Value t284491 = get(self, NM(81), SITE(188888)); equal(t284491, get(v_114299, NM(2046), SITE(188889))); }) ? glue({TX(18606), ({ const Value t284487 = global(NM(2670), SITE(188883)); ({ const Value t284488[] = {get(self, NM(54), SITE(188884))}; invoke(t284487, NM(2671), SITE(188885), t284488, uint32_t(1)); }); }), TX(18607)}) : glue({TX(18608), get(v_114299, NM(2046), SITE(188886)), TX(18609), ({ const Value t284489[] = {({ const Value t284490 = get(v_114299, NM(2047), SITE(188887)); truthy(t284490) ? t284490 : TX(2); })}; call(G.h3_6018, undefined, t284489, uint32_t(1)); }), TX(18610)}))}; invoke(t284485, NM(2), SITE(188890), t284486, uint32_t(1)); }); });
}
if ((!looseEqual(get(v_114299, NM(2046), SITE(188891)), null) && !equal(({ Value t284493; t284493 = ({ const Value t284494 = get(self, NM(3637), SITE(188892)); const Value t284495 = get(t284494, NM(2437), SITE(188893)); if (t284495.none()) goto L284492; call(t284495, t284494, nullptr, uint32_t(0)); }); L284492: t284493; }), Value(0.0)))) {
(void)({ const Value t284496 = out10_114301; ({ const Value t284497[] = {TX(18611)}; invoke(t284496, NM(2), SITE(188894), t284497, uint32_t(1)); }); });
}
(void)({ const Value t284498 = get(v_114299, NM(2036), SITE(188895)); ({ const Value t284499[] = {Value(function(w21980, "", 2, {out10_114301, main_114302, v_114299, self}, 2))}; invoke(t284498, NM(21), SITE(188896), t284499, uint32_t(1)); }); });
if (truthy(({ const bool t284500 = equal(get(v_114299, NM(2035), SITE(188897)), TX(2874)); !t284500 ? Value(t284500) : lengthOf(get(v_114299, NM(1985), SITE(188898)), SITE(188899)); }))) {
(void)({ const Value t284501 = out10_114301; ({ const Value t284502[] = {glue({TX(18612), ({ const Value t284503 = self; ({ const Value t284504[] = {get(v_114299, NM(1985), SITE(188900))}; invoke(t284503, NM(2656), SITE(188901), t284504, uint32_t(1)); }); })})}; invoke(t284501, NM(2), SITE(188902), t284502, uint32_t(1)); }); });
}
if (equal(get(v_114299, NM(2035), SITE(188903)), TX(3109))) {
(void)({ const Value t284505 = out10_114301; ({ const Value t284506[] = {glue({TX(18613), (equal(get(self, NM(333), SITE(188904)), TX(5012)) ? TX(14717) : TX(2)), TX(18614), (equal(get(self, NM(333), SITE(188905)), TX(5012)) ? TX(18398) : TX(18615)), TX(18616)})}; invoke(t284505, NM(2), SITE(188906), t284506, uint32_t(1)); }); });
}
return made(SHAPE(2969), {get(v_114299, NM(91), SITE(188907)), get(v_114299, NM(1555), SITE(188908)), get(v_114299, NM(1378), SITE(188909)), ({ const Value t284507 = get(v_114299, NM(657), SITE(188910)); truthy(t284507) ? t284507 : listed({TX(2979)}); }), ({ const Value t284508 = out10_114301; ({ const Value t284509[] = {TX(2)}; invoke(t284508, NM(17), SITE(188911), t284509, uint32_t(1)); }); }), shop2_114303, (truthy(main_114302) ? ({ const Value t284510 = self; ({ const Value t284511[] = {main_114302, get(main_114302, NM(512), SITE(188912))}; invoke(t284510, NM(2042), SITE(188913), t284511, uint32_t(2)); }); }) : TX(2))});
}
// togTc 181404
Value w22192(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285801[] = {TX(4938)}; call(G.flip3_6242, undefined, t285801, uint32_t(1)); });
}
// spellOut 181428
Value w22196(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114566 = c[0]; 
if ((equal(get(G.HUD_66, NM(254), SITE(190182)), Value(1.0)) || equal(get(G.HUD_66, NM(254), SITE(190183)), Value(2.0)))) {
(void)({ const Value t285825[] = {s2_114566, TX(2), Value(1600.0)}; call(G.say4_7585, undefined, t285825, uint32_t(3)); });
}
return undefined;
}
// drop3 181623
Value w22248(const Call& c) { Globals& G = *now_; (void)c;     Value y_114645 = c[0]; 
Value d_114646 = ({ const Value t285991 = G.shEl_6264; ({ const Value t285992[] = {TX(4916)}; invoke(t285991, NM(2439), SITE(190282), t285992, uint32_t(1)); }); }); Value me_114647 = ({ const Value t285993 = G.shEl_6264; ({ const Value t285994[] = {TX(4925)}; invoke(t285993, NM(2439), SITE(190283), t285994, uint32_t(1)); }); });
if ((!truthy(d_114646) || !truthy(me_114647))) {
return undefined;
}
Value b_114648 = ({ const Value t285995 = G.shEl_6264; invoke(t285995, NM(11), SITE(190284), nullptr, uint32_t(0)); }); Value r_114649 = ({ const Value t285996 = me_114647; invoke(t285996, NM(11), SITE(190285), nullptr, uint32_t(0)); }); double floor9_114650 = (num(global(NM(10), SITE(190286))) - 22.0); bool two8_114651 = less(get(b_114648, NM(29), SITE(190287)), Value(620.0), 1);
Value h4_114652 = add(get(d_114646, NM(4145), SITE(190288)), Value(2.0)); Value top3_114653 = undefined; Value most2_114654 = undefined;
if (two8_114651) {
{
bool left_114656 = ({ Value t285998 = get(r_114649, NM(12), SITE(190289)); less(t285998, ({ Value t285997 = get(b_114648, NM(12), SITE(190290)); add(t285997, Value((num(get(b_114648, NM(29), SITE(190291))) / 2.0))); }), 0); });
(void)({ Value t286000 = get(d_114646, NM(22), SITE(190293)); ({ const Value t285999 = add(Value(Jround(((num(get(b_114648, NM(29), SITE(190292))) / 2.0) - 32.0))), TX(8)); set(t286000, NM(29), t285999, SITE(190294)); t285999; }); });
(void)({ const Value t286001 = TX(398); set(get(d_114646, NM(22), SITE(190295)), NM(332), t286001, SITE(190296)); t286001; });
(void)({ Value t286003 = get(d_114646, NM(22), SITE(190298)); ({ const Value t286002 = add(Value((left_114656 ? Jround(((num(get(b_114648, NM(29), SITE(190297))) / 2.0) + 14.0)) : 16.0)), TX(8)); set(t286003, NM(12), t286002, SITE(190299)); t286002; }); });
(void)(h4_114652 = add(get(d_114646, NM(4145), SITE(190300)), Value(2.0)));
(void)(most2_114654 = Value(((floor9_114650 - num(get(b_114648, NM(13), SITE(190301)))) - 6.0)));
(void)(top3_114653 = Value(Jmax(6.0, ({ double t286007 = ({ Value t286004 = get(r_114649, NM(13), SITE(190302)); (num(t286004) - num(get(b_114648, NM(13), SITE(190303)))); }); Jmin(t286007, ({ double t286006 = (floor9_114650 - num(get(b_114648, NM(13), SITE(190304)))); (t286006 - ({ Value t286005 = h4_114652; Jmin(num(t286005), num(most2_114654)); })); })); }))));
}
} else {
{
double under14_114657 = ((floor9_114650 - num(get(r_114649, NM(1951), SITE(190305)))) - 2.0); double over23_114658 = (({ Value t286008 = get(r_114649, NM(13), SITE(190306)); (num(t286008) - Jmin(num(get(b_114648, NM(13), SITE(190307))), 110.0)); }) - 6.0);
if ((less(h4_114652, Value(under14_114657), 2) || (under14_114657 >= over23_114658))) {
{
(void)(most2_114654 = Value(under14_114657));
(void)(top3_114653 = Value((({ Value t286009 = get(r_114649, NM(1951), SITE(190308)); (num(t286009) - num(get(b_114648, NM(13), SITE(190309)))); }) + 1.0)));
}
} else {
{
(void)(most2_114654 = Value(over23_114658));
(void)(top3_114653 = Value((({ double t286011 = ({ Value t286010 = get(r_114649, NM(13), SITE(190310)); (num(t286010) - num(get(b_114648, NM(13), SITE(190311)))); }); (t286011 - Jmin(num(h4_114652), over23_114658)); }) - 3.0)));
}
}
}
}
(void)({ Value t286013 = get(d_114646, NM(22), SITE(190312)); ({ const Value t286012 = add(Value(Jround(num(top3_114653))), TX(8)); set(t286013, NM(13), t286012, SITE(190313)); t286012; }); });
(void)({ Value t286015 = get(d_114646, NM(22), SITE(190314)); ({ const Value t286014 = add(Value(Jround(num(most2_114654))), TX(8)); set(t286015, NM(4178), t286014, SITE(190315)); t286014; }); });
Value on13_114655 = ({ const Value t286016 = d_114646; ({ const Value t286017[] = {TX(18789)}; invoke(t286016, NM(2439), SITE(190316), t286017, uint32_t(1)); }); });
if (!looseEqual(y_114645, null)) {
(void)({ const Value t286018 = y_114645; set(d_114646, NM(2440), t286018, SITE(190317)); t286018; });
} else {
if (truthy(({ const Value t286020 = on13_114655; !truthy(t286020) ? t286020 : Value(({ Value t286019 = h4_114652; less(t286019, most2_114654, 1); })); }))) {
(void)({ const double t286025 = Jmax(0.0, ({ double t286024 = ({ Value t286023 = get(({ const Value t286021 = on13_114655; invoke(t286021, NM(11), SITE(190318), nullptr, uint32_t(0)); }), NM(13), SITE(190319)); (num(t286023) - num(get(({ const Value t286022 = d_114646; invoke(t286022, NM(11), SITE(190320), nullptr, uint32_t(0)); }), NM(13), SITE(190321)))); }); (t286024 - (num(most2_114654) / 2.0)); })); set(d_114646, NM(2440), Value(t286025), SITE(190322)); t286025; });
}
}
return undefined;
}
// onHands 181729
Value w22302(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t286364[] = {TX(19054), TX(19055), listed({listed({Value(0.0), TX(19056)}), listed({Value(1.0), TX(19057)}), listed({Value(3.0), TX(19058)}), listed({Value(2.0), TX(19059)})}), get(get(G.S36_6058, NM(2429), SITE(190643)), NM(1026), SITE(190644)), ({ Value t286365 = listed({TX(2), TX(19060), TX(19061), TX(19062)}); element(t286365, get(get(G.S36_6058, NM(2429), SITE(190645)), NM(1026), SITE(190646))); })}; call(G.ask_6283, undefined, t286364, uint32_t(5)); }), (equal(get(get(G.S36_6058, NM(2429), SITE(190649)), NM(1026), SITE(190650)), Value(2.0)) ? ({ const Value t286366[] = {TX(19063), TX(19064), listed({TX(19065), TX(19066)}), get(get(G.S36_6058, NM(2429), SITE(190647)), NM(2430), SITE(190648)), TX(19067)}; call(G.ask_6283, undefined, t286366, uint32_t(5)); }) : TX(2)), ({ const Value t286367[] = {TX(19068), TX(2775), listed({TX(19069), TX(18887), TX(19070)}), get(get(G.S36_6058, NM(2429), SITE(190651)), NM(204), SITE(190652))}; call(G.ask_6283, undefined, t286367, uint32_t(4)); }), ({ const Value t286368[] = {TX(19071), TX(19072), listed({TX(19073), TX(18887), TX(19074)}), get(get(G.S36_6058, NM(2429), SITE(190653)), NM(331), SITE(190654)), TX(19075)}; call(G.ask_6283, undefined, t286368, uint32_t(5)); }), ({ const Value t286369[] = {TX(19076), TX(19077), listed({listed({Value(1.0), TX(19078)}), listed({Value(0.0), TX(19079)})}), get(get(G.S36_6058, NM(2429), SITE(190655)), NM(1485), SITE(190656)), TX(19080)}; call(G.ask_6283, undefined, t286369, uint32_t(5)); }), ({ const Value t286370[] = {TX(19081), TX(19082), listed({TX(19083), TX(19084)}), get(get(G.S36_6058, NM(2398), SITE(190657)), NM(945), SITE(190658)), element(({ const Value t286371 = G.RULES_4427; ({ const Value t286372[] = {Value(function(w22303, "", 1, {}, 2))}; invoke(t286371, NM(386), SITE(190659), t286372, uint32_t(1)); }); }), 4.0)}; call(G.ask_6283, undefined, t286370, uint32_t(5)); })});
}
// function 181735
Value w22306(const Call& c) { Globals& G = *now_; (void)c;     Value p_114741 = c[0]; Value i_114742 = c[1]; 
return ({ const Value t286435[] = {p_114741, i_114742, TX(13)}; call(G.padPart_6303, undefined, t286435, uint32_t(3)); });
}
// still11 182528
Value w22455(const Call& c) { Globals& G = *now_; (void)c;      
return Value((less(get(get(G.host3_6039, NM(581), SITE(191317)), NM(1909), SITE(191318)), Value(3.0), 0) && !((equal(get(G.S36_6058, NM(1161), SITE(191319)), TX(39)) && less(call(G.phase_6222, undefined, nullptr, uint32_t(0)), Value(1.0), 3)) && less(call(G.phase_6222, undefined, nullptr, uint32_t(0)), Value(3.0), 2))));
}
// function 182561
Value w22472(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.downUp_6217, undefined, nullptr, uint32_t(0));
}
// function 182797
Value w22513(const Call& c) { Globals& G = *now_; (void)c;     Value v_114927 = c[0]; Value ix_114928 = c[1]; Value nr_114929 = c[2]; 
if ((Jmod(num(nr_114929), 2.0) == 0.0)) {
(void)({ const Value t287380 = G.traces2_6047; ({ const Value t287381[] = {v_114927, ix_114928, Value(equal(get(G.S36_6058, NM(1161), SITE(191434)), TX(2290)))}; invoke(t287380, NM(2), SITE(191435), t287381, uint32_t(3)); }); });
}
Value t_114930 = element(v_114927, get(ix_114928, NM(160), SITE(191436))); Value k_114931 = element(v_114927, get(ix_114928, NM(1909), SITE(191437))); double goal_114932 = (less(get(G.U_21, NM(87), SITE(191438)), Value(1.0), 0) ? 96.56 : 100.0);
if (less(t_114930, get(G.trip3_6391, NM(160), SITE(191439)), 0)) {
(void)({ const double t287382 = 0.0; set(G.trip3_6391, NM(1178), Value(t287382), SITE(191440)); t287382; });
}
if (less(k_114931, Value(1.0), 0)) {
{
(void)({ const double t287383 = 0.0; set(G.trip3_6391, NM(1178), Value(t287383), SITE(191441)); t287383; });
(void)({ const double t287384 = 0.0; set(G.trip3_6391, NM(13), Value(t287384), SITE(191442)); t287384; });
}
} else {
{
if (!truthy(get(G.trip3_6391, NM(1178), SITE(191443)))) {
{
(void)({ const Value t287385 = t_114930; set(G.trip3_6391, NM(1178), t287385, SITE(191444)); t287385; });
(void)({ const Value t287386 = null; set(G.trip3_6391, NM(581), t287386, SITE(191445)); t287386; });
}
}
if ((looseEqual(get(G.trip3_6391, NM(581), SITE(191446)), null) && less(k_114931, Value(goal_114932), 3))) {
(void)({ Value t287392 = G.trip3_6391; ({ const double t287391 = ({ Value t287390 = (less(get(G.trip3_6391, NM(87), SITE(191451)), Value(goal_114932), 0) ? ({ Value t287389 = get(G.trip3_6391, NM(160), SITE(191447)); add(t287389, Value(({ double t287388 = ({ double t287387 = (num(t_114930) - num(get(G.trip3_6391, NM(160), SITE(191448)))); (t287387 * (goal_114932 - num(get(G.trip3_6391, NM(87), SITE(191449))))); }); (t287388 / Jmax(0.001, (num(k_114931) - num(get(G.trip3_6391, NM(87), SITE(191450)))))); }))); }) : t_114930); (num(t287390) - num(get(G.trip3_6391, NM(1178), SITE(191452)))); }); set(t287392, NM(581), Value(t287391), SITE(191453)); t287391; }); });
}
(void)({ Value t287394 = G.trip3_6391; ({ const double t287393 = Jmax(num(get(G.trip3_6391, NM(13), SITE(191454))), num(k_114931)); set(t287394, NM(13), Value(t287393), SITE(191455)); t287393; }); });
}
}
(void)({ const Value t287395 = t_114930; set(G.trip3_6391, NM(160), t287395, SITE(191456)); t287395; });
(void)({ const Value t287396 = k_114931; set(G.trip3_6391, NM(87), t287396, SITE(191457)); t287396; });
return undefined;
}
void endOf12() {}
extern const Place PLACES12[] = {{(const void*)f142, "germanykit.js:7 Y"}, {(const void*)w142, "germanykit.js:7 Y"},
{(const void*)f184, "form.js:58 onto"},
{(const void*)f241, "germanydom.js:38 r"},
{(const void*)f258, "alpsview.js:27 r"},
{(const void*)w334, "road.js:73 function"},
{(const void*)w366, "road.js:142 function"},
{(const void*)f464, "road.js:206 inside12"},
{(const void*)w537, "bodylight.js:30 function"},
{(const void*)w566, "carart.js:1184 function"},
{(const void*)f620, "carart.js:1301 of3"},
{(const void*)w772, "figure.js:156 function"},
{(const void*)w813, "figure.js:207 melon"},
{(const void*)w815, "figure.js:207 corn"},
{(const void*)w859, "figure.js:212 ticket"},
{(const void*)f984, "nature.js:18 tamed"},
{(const void*)w1009, "stationroom.js:70 drawRoom"},
{(const void*)w1088, "roadstop.js:55 function"},
{(const void*)w1147, "restplace.js:82 function"},
{(const void*)w1177, "stationlocal.js:61 function"},
{(const void*)g1206, "stationlocal.js:81 function"}, {(const void*)w1206, "stationlocal.js:81 function"},
{(const void*)g1287, "stationlocal.js:128 function"}, {(const void*)w1287, "stationlocal.js:128 function"},
{(const void*)g1337, "stationlocal.js:161 function"}, {(const void*)w1337, "stationlocal.js:161 function"},
{(const void*)g1346, "stationlocal.js:164 function"}, {(const void*)w1346, "stationlocal.js:164 function"},
{(const void*)g1381, "stationwild.js:21 function"}, {(const void*)w1381, "stationwild.js:21 function"},
{(const void*)w1403, "stationwild.js:31 function"},
{(const void*)g1461, "stationwild.js:56 function"}, {(const void*)w1461, "stationwild.js:56 function"},
{(const void*)g1511, "stationrest.js:45 function"}, {(const void*)w1511, "stationrest.js:45 function"},
{(const void*)g1581, "stationrest.js:75 function"}, {(const void*)w1581, "stationrest.js:75 function"},
{(const void*)f1586, "stationmoonrest.js:13 R5"},
{(const void*)f1587, "stationmoonrest.js:13 wc2"},
{(const void*)w1662, "stationmoon.js:16 function"},
{(const void*)g1686, "stationmoon.js:25 function"}, {(const void*)w1686, "stationmoon.js:25 function"},
{(const void*)g1713, "stationmoon.js:34 function"}, {(const void*)w1713, "stationmoon.js:34 function"},
{(const void*)f1740, "stationway.js:56 clear2"},
{(const void*)w1828, "clouds.js:220 function"},
{(const void*)w1903, "roadcut.js:30 function"},
{(const void*)w1955, "roadpaint.js:38 function"},
{(const void*)f1961, "roadpaint.js:48 e0"}, {(const void*)w1961, "roadpaint.js:48 e0"},
{(const void*)w2189, "roadview.js:493 function"},
{(const void*)f2452, "roadview.js:631 top3"},
{(const void*)f2464, "roadview.js:712 hot3"}, {(const void*)w2464, "roadview.js:712 hot3"},
{(const void*)f2519, "alpsvillage.js:42 h4"},
{(const void*)f2551, "nevadaview.js:77 haze2"},
{(const void*)f2576, "nevadaview.js:127 fill"},
{(const void*)f2690, "nevadaland.js:181 r"}, {(const void*)w2690, "nevadaland.js:181 r"},
{(const void*)w2716, "nevadacity.js:132 function"},
{(const void*)f2721, "nevadacity.js:148 halo3"},
{(const void*)w2747, "africahouses.js:20 function"},
{(const void*)w2812, "africaview.js:145 function"},
{(const void*)w2817, "stalls.js:28 pick"},
{(const void*)w2856, "asiaview.js:91 function"},
{(const void*)w2947, "asiaplaces.js:59 function"},
{(const void*)w2961, "asiaplaces.js:91 function"},
{(const void*)f3062, "floridaview.js:217 tree3"},
{(const void*)f3177, "moontown.js:137 scene"},
{(const void*)f3235, "mooncity.js:95 seen2"}, {(const void*)w3235, "mooncity.js:95 seen2"},
{(const void*)f3315, "mooncity.js:177 isles"},
{(const void*)f3342, "mooncity.js:199 G17"},
{(const void*)f3400, "moonsky.js:39 earth"},
{(const void*)f3749, "japansights.js:84 cranes"}, {(const void*)w3749, "japansights.js:84 cranes"},
{(const void*)w3790, "japancars.js:29 function"},
{(const void*)w3815, "coarse.js:47 function"},
{(const void*)w3848, "gorge.js:16 function"},
{(const void*)w3892, "bridges.js:16 function"},
{(const void*)f4018, "roofs.js:89 p"},
{(const void*)w4397, "form3.js:197 function"},
{(const void*)w4507, "meet.js:10 sky"},
{(const void*)f4558, "meet.js:98 tone3"}, {(const void*)w4558, "meet.js:98 tone3"},
{(const void*)f4617, "tokyo.js:41 O2"},
{(const void*)w4689, "skin.js:22 function"},
{(const void*)f4733, "solid.js:23 out10"},
{(const void*)w4810, "solid.js:76 f3"},
{(const void*)f4853, "solid.js:104 Q6"},
{(const void*)w4872, "solid.js:132 function"},
{(const void*)f4908, "traffic.js:26 at15"},
{(const void*)f4933, "traffic.js:330 doors3"},
{(const void*)w5099, "carbook.js:20 function"},
{(const void*)w5186, "builder.js:88 function"},
{(const void*)w5256, "builder.js:53 unswap"},
{(const void*)w5262, "builder.js:57 idle"},
{(const void*)w5325, "story.js:588 level"},
{(const void*)w5332, "career.js:73 function"},
{(const void*)w5369, "career.js:358 function"},
{(const void*)f5436, "career.js:672 eventInfo"},
{(const void*)w5529, "career.js:898 function"},
{(const void*)f5680, "shopway.js:5 man"}, {(const void*)w5680, "shopway.js:5 man"},
{(const void*)w5761, "shopollie.js:92 function"},
{(const void*)w5779, "shopollie.js:132 function"},
{(const void*)w5813, "shopdrive.js:37 function"},
{(const void*)f5922, "shopshed.js:29 blanket"},
{(const void*)f5976, "shopshed.js:189 folds2"}, {(const void*)w5976, "shopshed.js:189 folds2"},
{(const void*)f5983, "shopshed.js:197 stops"}, {(const void*)w5983, "shopshed.js:197 stops"},
{(const void*)w6001, "shopshed.js:219 function"},
{(const void*)w6045, "shopshed.js:263 function"},
{(const void*)w6121, "shopacts.js:18 at"},
{(const void*)f6292, "shopbig.js:22 home"}, {(const void*)w6292, "shopbig.js:22 home"},
{(const void*)w6311, "shopbig.js:43 function"},
{(const void*)f6410, "main.js:220 spray2"},
{(const void*)f6450, "main.js:686 frame4"}, {(const void*)w6450, "main.js:686 frame4"},
{(const void*)w6614, "draw.js:251 seen"},
{(const void*)f6660, "draw.js:344 k"}, {(const void*)w6660, "draw.js:344 k"},
{(const void*)f6741, "dials2.js:152 cut3"},
{(const void*)w6755, "dials2.js:187 back"},
{(const void*)w6886, "dials.js:44 sign"},
{(const void*)w6903, "dials.js:81 box"},
{(const void*)f6921, "dials.js:99 shape11"},
{(const void*)w6922, "dials.js:110 A"},
{(const void*)w6956, "dials.js:148 crackle"},
{(const void*)w7119, "dials.js:445 pos"},
{(const void*)w7164, "dials.js:566 marks"},
{(const void*)w7193, "clocks.js:18 v"},
{(const void*)w7201, "clocks.js:27 V"},
{(const void*)w7491, "built.js:10 lotOf"},
{(const void*)w7526, "shadows.js:10 function"},
{(const void*)w7585, "water.js:30 sill"},
{(const void*)w7629, "germanyview.js:52 whiteship"},
{(const void*)w7743, "germanydom.js:77 stationhall"},
{(const void*)w7750, "germanydom.js:101 warm2"},
{(const void*)w7853, "germanystation.js:86 shop"},
{(const void*)w7855, "germanystation.js:96 function"},
{(const void*)w7863, "alpsview.js:7 function"},
{(const void*)f7871, "alpsview.js:33 X"},
{(const void*)f7931, "alpsview.js:103 high4"},
{(const void*)w7974, "alpsview.js:165 photo"},
{(const void*)w7977, "alpsview.js:168 painter"},
{(const void*)w8018, "germanysights.js:81 bavfarm"},
{(const void*)w8037, "germanysights.js:108 tablefort"},
{(const void*)w8342, "carlines.js:69 at"},
{(const void*)w8363, "paint.js:75 draw"},
{(const void*)w8423, "carart.js:1294 function"},
{(const void*)w8488, "roadcars.js:19 function"},
{(const void*)w8590, "roadfast.js:77 function"},
{(const void*)w8693, "roadroom.js:67 function"},
{(const void*)w8718, "roadhand.js:64 tell"},
{(const void*)w8960, "figure.js:134 offer"},
{(const void*)f8973, "fauna.js:13 f3"},
{(const void*)w9149, "stationkinds.js:27 store"},
{(const void*)w9165, "stationkinds.js:90 function"},
{(const void*)w9264, "stationlocal.js:8 beastBy"},
{(const void*)g9410, "stationplays.js:127 function"}, {(const void*)w9410, "stationplays.js:127 function"},
{(const void*)w9468, "stationlife.js:95 leave"},
{(const void*)w9488, "stationlife.js:106 leave"},
{(const void*)w9545, "stationlife.js:178 function"},
{(const void*)w9644, "stationlife.js:263 flowers"},
{(const void*)w9682, "roadsky.js:73 propeller"},
{(const void*)f9700, "roadherd.js:17 h4"},
{(const void*)w9703, "roadherd.js:17 function"},
{(const void*)w9710, "roadherd.js:37 herd"},
{(const void*)w9720, "roadherd.js:61 pieces"},
{(const void*)w9765, "shopthings.js:1 extinguisher"},
{(const void*)w9819, "roadage.js:58 function"},
{(const void*)w9840, "roadage.js:85 function"},
{(const void*)w9894, "roadage.js:159 function"},
{(const void*)w10011, "weather.js:50 film"},
{(const void*)w10122, "wild.js:112 breath"},
{(const void*)w10241, "shopthings.js:39 fade"},
{(const void*)w10244, "shopthings.js:48 caliper"},
{(const void*)w10299, "shopthings.js:126 function"},
{(const void*)w10347, "shopwrecks.js:78 blown"},
{(const void*)w10352, "shopwrecks.js:83 key"},
{(const void*)w10371, "shopwrecks.js:110 function"},
{(const void*)w10448, "light.js:154 window_"},
{(const void*)w10488, "roadview.js:81 function"},
{(const void*)w10514, "roadview.js:142 bush"},
{(const void*)w10567, "alpssights.js:35 r"},
{(const void*)w10903, "nevadaview.js:201 planes"},
{(const void*)w10935, "nevadaview.js:255 sleeper"},
{(const void*)w10965, "nevadaview.js:281 mailboxes"},
{(const void*)w11061, "nevadaland.js:148 cells2"},
{(const void*)w11067, "nevadaland.js:153 kindOf4"},
{(const void*)w11095, "nevadaregions.js:52 function"},
{(const void*)w11214, "nevadasights.js:102 function"},
{(const void*)w11276, "nevadalittles.js:10 byWater"},
{(const void*)w11353, "nevadalittles.js:105 shades"},
{(const void*)w11412, "nevadalittles.js:173 balestack"},
{(const void*)w11563, "africaplants.js:32 mopane"},
{(const void*)f11750, "africaview.js:60 g"},
{(const void*)w11809, "stalls.js:22 function"},
{(const void*)w11916, "asiaview.js:37 bloom"},
{(const void*)w11921, "asiaview.js:43 areca"},
{(const void*)w11956, "asiaview.js:76 heads"},
{(const void*)w12010, "asiaview.js:295 skyscrapers"},
{(const void*)w12011, "asiaview.js:295 function"},
{(const void*)w12085, "asiaplaces.js:16 oilpalm"},
{(const void*)w12183, "asiaplaces.js:245 function"},
{(const void*)w12209, "africaplaces.js:24 function"},
{(const void*)w12244, "africaplaces.js:146 function"},
{(const void*)w12346, "africa.js:47 snow"},
{(const void*)w12491, "asia.js:59 species"},
{(const void*)w12520, "floridaview.js:17 swim"},
{(const void*)w12584, "floridaview.js:176 function"},
{(const void*)w12606, "floridaview.js:200 ranch"},
{(const void*)w12695, "floridaview.js:350 function"},
{(const void*)w12818, "floridaplaces.js:224 function"},
{(const void*)w12881, "floridaplaces.js:292 raccoons"},
{(const void*)w12938, "florida.js:40 species"},
{(const void*)w13007, "moonplace.js:12 function"},
{(const void*)w13057, "moonstamp.js:60 sail"},
{(const void*)w13093, "moontown.js:25 garden"},
{(const void*)w13436, "dreamview.js:163 oldcar"},
{(const void*)w13476, "japankit.js:16 susuki"},
{(const void*)w13546, "japankit.js:121 function"},
{(const void*)w13591, "japantokyo.js:156 function"},
{(const void*)w13646, "japanplaces.js:33 function"},
{(const void*)w13648, "japanplaces.js:33 function"},
{(const void*)w13742, "japanlittles.js:40 bump"},
{(const void*)w13774, "japanlittles.js:75 crows"},
{(const void*)f13789, "japanlittles.js:89 one9"}, {(const void*)w13789, "japanlittles.js:89 one9"},
{(const void*)w13827, "japanlittles.js:127 deckbox"},
{(const void*)w14010, "gorge.js:28 pickOf4"},
{(const void*)w14051, "roofs.js:13 ring3"},
{(const void*)f14058, "roofs.js:32 peak3"},
{(const void*)f14079, "roofs.js:64 f3"},
{(const void*)w14193, "sites.js:29 disc"},
{(const void*)w14264, "sites.js:131 rail"},
{(const void*)w14354, "mend.js:9 function"},
{(const void*)w14429, "moon.js:23 function"},
{(const void*)w14568, "moon.js:150 ground"},
{(const void*)w14619, "moon.js:161 function"},
{(const void*)f14634, "moon.js:167 at15"}, {(const void*)w14634, "moon.js:167 at15"},
{(const void*)w14659, "moon.js:200 crowd"},
{(const void*)w14712, "form3.js:48 taper2"},
{(const void*)f14998, "scene.js:220 free4"}, {(const void*)w14998, "scene.js:220 free4"},
{(const void*)w15017, "scene.js:230 function"},
{(const void*)w15108, "scene.js:336 function"},
{(const void*)w15192, "scene.js:452 footAt"},
{(const void*)w15217, "sky.js:64 draw"},
{(const void*)f15219, "sky.js:65 hi"},
{(const void*)f15225, "sky.js:73 r"},
{(const void*)w15244, "pen.js:30 gb"},
{(const void*)w15269, "solid.js:4 function"},
{(const void*)w15311, "traffic.js:83 nose"},
{(const void*)w15321, "traffic.js:101 nose"},
{(const void*)w15358, "traffic.js:180 back"},
{(const void*)w15437, "traffic.js:312 nose"},
{(const void*)w15439, "traffic.js:315 function"},
{(const void*)w15666, "eight.js:13 function"},
{(const void*)w15683, "eight.js:143 dash"},
{(const void*)w15697, "eight.js:297 rear"},
{(const void*)w15781, "young.js:114 bonnet"},
{(const void*)w15824, "young.js:579 bonnet"},
{(const void*)w15867, "street.js:89 bonnet"},
{(const void*)f15975, "icons.js:443 s2"},
{(const void*)w15984, "icons.js:564 bonnet"},
{(const void*)w16086, "cars2.js:213 rear"},
{(const void*)w16126, "groupc.js:123 dash"},
{(const void*)w16434, "yard.js:31 list"},
{(const void*)w16435, "yard.js:40 paint"},
{(const void*)w16541, "view.js:11 soil_"},
{(const void*)w16639, "view.js:175 function"},
{(const void*)w16709, "street.js:3 crank2"},
{(const void*)w16958, "scene.js:355 suit"},
{(const void*)w16964, "scene.js:377 function"},
{(const void*)w17040, "scene.js:631 function"},
{(const void*)w17060, "crash.js:13 car"},
{(const void*)w17166, "strip.js:43 function"},
{(const void*)w17244, "garage.js:31 at15"},
{(const void*)w17267, "garage.js:62 function"},
{(const void*)w17306, "crowd.js:28 roar"},
{(const void*)w17368, "crowd.js:241 function"},
{(const void*)w17441, "surroundlife.js:37 function"},
{(const void*)w17465, "surroundlife.js:63 function"},
{(const void*)w17540, "surroundlife.js:142 function"},
{(const void*)w17619, "surroundlife.js:210 function"},
{(const void*)w17671, "surround.js:68 function"},
{(const void*)w17700, "surround.js:99 function"},
{(const void*)w17771, "surround.js:164 function"},
{(const void*)w17795, "surround.js:189 function"},
{(const void*)w17929, "station.js:153 function"},
{(const void*)w17950, "station.js:199 hall"},
{(const void*)f17967, "station.js:225 make6"},
{(const void*)w18037, "announcer.js:64 function"},
{(const void*)w18190, "venue.js:14 constructor"},
{(const void*)w18241, "venue.js:107 function"},
{(const void*)w18286, "venue.js:158 function"},
{(const void*)w18333, "roadaid.js:11 clear"},
{(const void*)w18444, "tour.js:204 lay3"},
{(const void*)w18528, "hello.js:34 up6"},
{(const void*)w18542, "hello.js:45 key"},
{(const void*)w18645, "story.js:57 none"},
{(const void*)w18726, "story.js:216 tease"},
{(const void*)w18764, "story.js:275 only"},
{(const void*)w18824, "story.js:369 then"},
{(const void*)w18871, "story.js:445 with"},
{(const void*)w18884, "story.js:484 function"},
{(const void*)w18958, "career.js:185 note"},
{(const void*)w18980, "career.js:230 mixPace"},
{(const void*)w19034, "career.js:315 dealer"},
{(const void*)w19037, "career.js:318 plain10"},
{(const void*)w19133, "career.js:496 function"},
{(const void*)w19151, "career.js:501 function"},
{(const void*)w19197, "career.js:557 function"},
{(const void*)w19202, "career.js:561 function"},
{(const void*)w19203, "career.js:562 sell"},
{(const void*)w19212, "career.js:570 check"},
{(const void*)w19309, "career.js:724 function"},
{(const void*)w19333, "career.js:910 RANK"},
{(const void*)w19348, "career.js:951 guard"},
{(const void*)w19363, "career.js:966 function"},
{(const void*)w19393, "career.js:1001 function"},
{(const void*)w19568, "shoprudy.js:1 lampOf"},
{(const void*)w19595, "shoprudy.js:66 function"},
{(const void*)w19723, "shopollie.js:1 state"},
{(const void*)w19761, "shopollie.js:41 cat2"},
{(const void*)w19799, "shopollie.js:105 function"},
{(const void*)w19871, "shopollie.js:183 function"},
{(const void*)w19884, "shopollie.js:187 at"},
{(const void*)w19912, "shophome.js:1 host"},
{(const void*)w19950, "shopdrive.js:59 function"},
{(const void*)w20041, "shophome.js:94 function"},
{(const void*)w20108, "shophome.js:146 function"},
{(const void*)w20126, "shopshed.js:34 cheese"},
{(const void*)w20157, "shopshed.js:66 plan"},
{(const void*)w20165, "shopshed.js:75 tyres"},
{(const void*)w20203, "shopshed.js:112 shed"},
{(const void*)w20368, "shoplife.js:42 at"},
{(const void*)w20373, "shoplife.js:44 at"},
{(const void*)w20380, "shoplife.js:46 at"},
{(const void*)w20472, "shopsound.js:37 function"},
{(const void*)w20540, "shop.js:64 S37"},
{(const void*)w20558, "shop.js:90 function"},
{(const void*)w20602, "shopview.js:18 engineOf"},
{(const void*)w20666, "shopdeal.js:53 props"},
{(const void*)w20673, "shopdeal.js:55 function"},
{(const void*)w20807, "firstplaces.js:93 function"},
{(const void*)w20844, "firstplaces.js:155 sign"},
{(const void*)f20922, "firstevening.js:145 hand7"},
{(const void*)w20990, "tin.js:43 busy"},
{(const void*)w20993, "tin.js:45 skip"},
{(const void*)w21142, "weekcard.js:95 function"},
{(const void*)w21234, "weekcard.js:152 function"},
{(const void*)w21241, "weekcard.js:157 function"},
{(const void*)w21274, "weekcard.js:182 function"},
{(const void*)w21355, "storyart.js:51 KITCHEN"},
{(const void*)w21432, "storyart.js:101 live"},
{(const void*)w21674, "storyart.js:213 function"},
{(const void*)w21742, "storyart.js:259 function"},
{(const void*)w21797, "careerview.js:69 function"},
{(const void*)w21824, "careerview.js:101 function"},
{(const void*)w21845, "careerview.js:137 purse"},
{(const void*)w21858, "careerview.js:146 function"},
{(const void*)w21871, "careerview.js:163 folded"},
{(const void*)w21884, "careerview.js:178 function"},
{(const void*)w21976, "careerview.js:263 plain"},
{(const void*)w22192, "main.js:326 togTc"},
{(const void*)w22196, "main.js:329 spellOut"},
{(const void*)w22248, "main.js:381 drop3"},
{(const void*)w22302, "main.js:422 onHands"},
{(const void*)w22306, "main.js:425 function"},
{(const void*)w22455, "main.js:548 still11"},
{(const void*)w22472, "main.js:552 function"},
{(const void*)w22513, "main.js:587 function"},
{(const void*)endOf12, nullptr}};
extern const size_t PLACED12 = sizeof PLACES12 / sizeof(Place);
