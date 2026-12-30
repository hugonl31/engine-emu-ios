#include "game.hpp"
// quick 596
Value f6(Value x_7046, Value t_7047, double v_7048, Value unit3_7049, Value l_7050, double y_7051, Value hot3_7052) { Globals& G = *now_; 
(void)({ const double t57 = 8.0; set(G.EYE_75, NM(30), Value(t57), SITE(49)); t57; });
Value soft9_7053 = call(G.pastel_76, undefined, nullptr, uint32_t(0));
(void)({ const Value t58 = x_7046; invoke(t58, NM(31), SITE(50), nullptr, uint32_t(0)); });
(void)({ const Value t59 = (less(get(G.EYE_75, NM(32), SITE(51)), Value(0.5), 1) ? TX(14) : TX(15)); set(x_7046, NM(33), t59, SITE(52)); t59; });
(void)({ const double t60 = 6.0; set(x_7046, NM(34), Value(t60), SITE(53)); t60; });
(void)({ Value t62 = (equal(get(t_7047, NM(35), SITE(56)), Value((-1.0))) ? TX(16) : (!truthy(get(t_7047, NM(35), SITE(55))) ? TX(17) : get(t_7047, NM(35), SITE(54)))); Value t63 = add(l_7050, Value(9.0)); Value t64 = ({ const Value t61[] = {Value(25.0), Value(600.0)}; call(G.F_31, undefined, t61, uint32_t(2)); }); f4(x_7046, t62, t63, Value(y_7051), t64, (truthy(hot3_7052) ? get(G.C_30, NM(36), SITE(57)) : soft9_7053), TX(11)); });
(void)({ Value t66 = add(l_7050, Value(86.0)); Value t67 = ({ const Value t65[] = {Value(37.0), Value(600.0)}; call(G.F_31, undefined, t65, uint32_t(2)); }); f4(x_7046, Value(v_7048), t66, Value(y_7051), t67, get(G.C_30, NM(37), SITE(58)), undefined); });
(void)({ const Value t69 = ({ const Value t68[] = {Value(12.5), Value(500.0)}; call(G.F_31, undefined, t68, uint32_t(2)); }); set(x_7046, NM(24), t69, SITE(59)); t69; });
(void)({ const Value t70 = soft9_7053; set(x_7046, NM(25), t70, SITE(60)); t70; });
(void)({ const Value t71 = TX(12); set(x_7046, NM(28), t71, SITE(61)); t71; });
(void)({ const Value t72 = x_7046; ({ const Value t73[] = {unit3_7049, add(l_7050, Value(90.0)), Value(y_7051)}; invoke(t72, NM(29), SITE(62), t73, uint32_t(3)); }); });
(void)({ const Value t74 = x_7046; invoke(t74, NM(38), SITE(63), nullptr, uint32_t(0)); });
return undefined;
}
// function 8554
Value w13(const Call& c) { (void)c;   const Value i_7109 = c.fn->held_()[0];  Value e_7110 = c[0]; 
return Value((({ Value t161 = get(i_7109, NM(7), SITE(101)); less(t161, add(e_7110, Value(260.0)), 0); }) && ({ Value t164 = ({ Value t163 = get(i_7109, NM(7), SITE(102)); add(t163, ({ const Value t162 = get(i_7109, NM(58), SITE(103)); truthy(t162) ? t162 : Value(0.0); })); }); less(t164, Value((num(e_7110) - 260.0)), 1); })));
}
// limb6 9435
Value f51(Value p_7368, double w_7369, Value col_7370, Value L3_7354) { 
return ({ const Value t526 = L3_7354; ({ const Value t527[] = {listed({Value(0.0), p_7368, Value(w_7369), col_7370})}; invoke(t526, NM(2), SITE(423), t527, uint32_t(1)); }); });
}
// function 9835
Value w73(const Call& c) { (void)c;   const Value sh3_7501 = c.fn->held_()[0];  Value u_7503 = c[0]; 
double w_7504 = 0.016;
double y_7505 = Jmax(0.012, num(u_7503));
{ double i_7506 = 0.0;
for (; ({ double t664 = i_7506; less(Value(t664), lengthOf(sh3_7501, SITE(520)), 0); }); (i_7506 = (i_7506 + 1.0))) {
{
const Value t665 = listOf(element(sh3_7501, i_7506)); Value a2_7507 = element(t665, 0.0); Value b_7508 = element(t665, 1.0); const Value t667 = listOf(element(sh3_7501, ({ double t666 = (i_7506 + 1.0); Jmod(t666, num(lengthOf(sh3_7501, SITE(521)))); }))); Value p_7509 = element(t667, 0.0); Value q2_7510 = element(t667, 1.0);
if (({ bool t668 = less(b_7508, Value(y_7505), 2); (t668 == less(q2_7510, Value(y_7505), 2)); })) {
continue;
}
(void)(w_7504 = ({ double t671 = w_7504; Jmax(t671, std::fabs(num(add(a2_7507, Value(({ double t670 = ({ double t669 = (num(p_7509) - num(a2_7507)); (t669 * (y_7505 - num(b_7508))); }); (t670 / (num(q2_7510) - num(b_7508))); })))))); }));
}
} }
return Value(w_7504);
}
// bezierCurveTo 10326
Value w114(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  Box* cur_7797 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_7794 = c.fn->held_()[1]; Box* M7_7795 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* subs_7796 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value a2_7851 = c[0]; Value b_7852 = c[1]; Value d_7853 = c[2]; Value e_7854 = c[3]; Value x_7855 = c[4]; Value y_7856 = c[5]; 
Value o_7857 = ({ Value t1102; t1102 = ({ const Value t1103 = cur_7797->v; if (t1103.none()) goto L1101; element(t1103, (num(lengthOf(cur_7797->v, SITE(741))) - 1.0)); }); L1101: t1102; });
if (truthy(o_7857)) {
{
Value m3_7858 = f104(self, a2_7851, b_7852, M7_7795); Value q2_7859 = f104(self, d_7853, e_7854, M7_7795); Value z_7860 = f104(self, x_7855, y_7856, M7_7795);
if (({ Value t1104 = lengthOf(cur_7797->v, SITE(742)); less(t1104, Value(G.MOST3_381), 0); })) {
for (Walk t1105(listed({Value(0.25), Value(0.5), Value(0.75), Value(1.0)})); t1105.next();) { Value t_7861 = t1105.now();
(void)({ const Value t1106 = cur_7797->v; ({ const Value t1107[] = {({ const Value t1108 = listed({Value(0.0), Value(1.0)}); ({ const Value t1109[] = {Value(function(w115, "", 1, {t_7861, o_7857, m3_7858, q2_7859, z_7860}, 2))}; invoke(t1108, NM(16), SITE(743), t1109, uint32_t(1)); }); })}; invoke(t1106, NM(2), SITE(744), t1107, uint32_t(1)); }); });
}
} else {
(void)({ const double t1110 = 1.0; set(cur_7797->v, NM(218), Value(t1110), SITE(745)); t1110; });
}
(void)({ const double t1111 = 1.0; set(cur_7797->v, NM(15), Value(t1111), SITE(746)); t1111; });
}
} else {
(void)f105(self, x_7855, y_7856, Value(1.0), cur_7797, subs_7796, M7_7795);
}
(void)({ const Value t1112 = get(own8_7794, NM(213), SITE(747)); ({ const Value t1113[] = {self, a2_7851, b_7852, d_7853, e_7854, x_7855, y_7856}; invoke(t1112, NM(226), SITE(748), t1113, uint32_t(7)); }); });
return undefined;
}
// text 10667
Value w156(const Call& c) { (void)c;   const double m3_7926 = num(c.fn->held_()[0]); const Value c2_7921 = c.fn->held_()[1]; const Value K_7918 = c.fn->held_()[2]; const Value css12_7922 = c.fn->held_()[3]; const Value mixc16_7923 = c.fn->held_()[4]; const Value L3_7924 = c.fn->held_()[5]; const Value X_7932 = c.fn->held_()[6]; const Value Y_7933 = c.fn->held_()[7]; const Value x_7928 = c.fn->held_()[8]; Box* ox_7938 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_7927 = c.fn->held_()[10]; const double y_7929 = num(c.fn->held_()[11]);  Value t_8130 = c[0]; Value a2_8131 = c[1]; Value b_8132 = c[2]; Value size2_8133 = c[3]; Value t1529 = c[4]; if (t1529.undef()) t1529 = listed({Value(240.0), Value(234.0), Value(214.0)}); Value q2_8134 = t1529; Value t1530 = c[5]; if (t1530.undef()) t1530 = TX(11); Value align_8135 = t1530; Value t1531 = c[6]; if (t1531.undef()) t1531 = Value(1.0); Value al_8136 = t1531; 
double px3_8137 = (num(size2_8133) * m3_7926);
if ((px3_8137 < 5.0)) {
return undefined;
}
(void)({ const Value t1532 = c2_7921; invoke(t1532, NM(31), SITE(958), nullptr, uint32_t(0)); });
(void)({ const Value t1535 = ({ const Value t1533 = K_7918; ({ const Value t1534[] = {Value(px3_8137), Value(700.0)}; invoke(t1533, NM(283), SITE(959), t1534, uint32_t(2)); }); }); set(c2_7921, NM(24), t1535, SITE(960)); t1535; });
(void)({ const Value t1536 = align_8135; set(c2_7921, NM(28), t1536, SITE(961)); t1536; });
(void)({ const Value t1539 = ({ const Value t1537[] = {({ const Value t1538[] = {q2_8134, get(L3_7924, NM(78), SITE(962)), Value((0.25 * num(get(L3_7924, NM(203), SITE(963)))))}; call(mixc16_7923, undefined, t1538, uint32_t(3)); }), al_8136}; call(css12_7922, undefined, t1537, uint32_t(2)); }); set(c2_7921, NM(25), t1539, SITE(964)); t1539; });
(void)({ const Value t1540 = c2_7921; ({ const Value t1541[] = {t_8130, f127(a2_8131, x_7928, ox_7938, m3_7926, dir_7927), Value(f128(b_8132, y_7929, m3_7926))}; invoke(t1540, NM(29), SITE(965), t1541, uint32_t(3)); }); });
(void)({ const Value t1542 = c2_7921; invoke(t1542, NM(38), SITE(966), nullptr, uint32_t(0)); });
return undefined;
}
// at14 12138
Value f205(double e_8644, double d_8645, bool cut3_8640, Box* a2_8632, bool on13_8641, Box* i_8637, Value x02_8621, Value SP_8623, Value Y_8624, Value N8_8620, Value world_8627, Value i0_8619) { Globals& G = *now_; 
double w_8646 = Jpow(({ double t2511 = (cut3_8640 ? 1.0 : ((e_8644 - num(a2_8632->v)) / 8.0)); Jmin(Jmin(1.0, t2511), (on13_8641 ? 1.0 : ((num(i_8637->v) - e_8644) / 8.0))); }), 0.6);
return listed({add(x02_8621, Value((e_8644 * num(SP_8623)))), ({ Value t2513 = element(Y_8624, Jmin(e_8644, (num(N8_8620) - 1.0))); add(t2513, Value(((d_8645 * w_8646) * (1.0 + (0.3 * num(({ const Value t2512[] = {get(world_8627, NM(106), SITE(1645)), Value(1510.0), Value((num(add(i0_8619, Value(e_8644))) / 9.0))}; call(G.noise_227, undefined, t2512, uint32_t(3)); }))))))); })});
}
// function 19216
Value w319(const Call& c) { (void)c;     Value o_9630 = c[0]; 
return get(o_9630, NM(436), SITE(3002));
}
// function 19325
Value w341(const Call& c) { (void)c;   const Value was_9544 = c.fn->held_()[0];  Value q2_9728 = c[0]; 
return Value(!truthy(({ const Value t4925 = was_9544; ({ const Value t4926[] = {element(q2_9728, 0.0)}; invoke(t4925, NM(277), SITE(3074), t4926, uint32_t(1)); }); })));
}
// profile2 19638
Value f440(Value a2_10034, Value b_10035, Value n3_10036, Value height_9468, Box* find2_9466, Box* here3_9465, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426, Box* N8_9444, Box* chapters_9438, Box* build9_9462) { 
Value l_10037 = ({ const Value t5314[] = {add(n3_10036, Value(1.0))}; construct(global(NM(510), SITE(3412)), t5314, uint32_t(1)); });
{ double i_10038 = 0.0;
for (; less(Value(i_10038), n3_10036, 2); (i_10038 = (i_10038 + 1.0))) {
(void)({ double t5318 = i_10038; ({ const Value t5317 = f407(add(a2_10034, Value((({ double t5316 = (num(b_10035) - num(a2_10034)); (t5316 * i_10038); }) / num(n3_10036)))), find2_9466, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462); put(l_10037, Value(t5318), t5317); t5317; }); });
} }
return l_10037;
}
Value w440(const Call& c) { (void)c; const Value height_9468 = c.fn->held_()[0]; Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f440(c[0], c[1], c[2], height_9468, find2_9466, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462)); }
// sky 19652
Value w447(const Call& c) { (void)c;   const Value year_9435 = c.fn->held_()[0]; Box* day0_9434 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double lat2_9433 = num(c.fn->held_()[2]);  Value t_10055 = c[0]; 
return f448(year_9435, day0_9434->v, t_10055, lat2_9433, MISSING, MISSING);
}
// lower2 20034
Value f467(double e_10253, Value far7_10254, Value R3_10233, Value leg3_10239, Value sk_10237, Value foot8_10240, double turn5_10236, Value c2_10227, bool big3_10241, Value ink_10230, double w_10231) { Globals& G = *now_; 
Value f3_10255 = f466(e_10253, R3_10233, turn5_10236); const Value t5800 = listOf(({ const Value t5799[] = {get(R3_10233, NM(548), SITE(3737)), listed({Value((num(element(f3_10255, 0.0)) - 0.03)), add(element(f3_10255, 1.0), Value(0.07))}), Value(0.44), Value(0.44), Value(1.0)}; call(G.limb_708, undefined, t5799, uint32_t(5)); })); Value a2_10256 = element(t5800, 0.0); Value k_10257 = element(t5800, 1.0); Value b_10258 = element(t5800, 2.0);
(void)f465(listed({a2_10256, k_10257}), 0.13, leg3_10239, c2_10227, big3_10241, ink_10230, w_10231);
(void)({ Value t5801 = listed({k_10257, b_10258}); f465(t5801, 0.1, (truthy(get(R3_10233, NM(276), SITE(3738))) ? sk_10237 : leg3_10239), c2_10227, big3_10241, ink_10230, w_10231); });
(void)f465(listed({listed({Value((num(element(b_10258, 0.0)) - 0.03)), Value((num(element(b_10258, 1.0)) - 0.03))}), listed({add(element(b_10258, 0.0), Value(0.14)), Value((num(element(b_10258, 1.0)) - 0.04))})}), 0.07, foot8_10240, c2_10227, big3_10241, ink_10230, w_10231);
(void)({ far7_10254; undefined; });
return undefined;
}
// peak 24521
Value f508(Value sd_10591, Value n3_10592, Value i_10593, Value R3_10594, Value dx_10595) { Globals& G = *now_; 
double X_10597 = (Jround((({ Value t6638 = ({ Value t6637 = add(i_10593, Value(0.22)); add(t6637, Value((0.56 * num(f509(0.0, sd_10591, n3_10592, i_10593))))); }); (num(t6638) * num(get(R3_10594, NM(303), SITE(4487)))); }) / num(dx_10595))) * num(dx_10595)); Value kind3_10598 = ((!truthy(get(R3_10594, NM(15), SITE(4490))) && less(f509(6.0, sd_10591, n3_10592, i_10593), Value(0.07), 0)) ? TX(314) : ((!truthy(get(R3_10594, NM(15), SITE(4489))) && less(f509(6.0, sd_10591, n3_10592, i_10593), Value(0.17), 0)) ? TX(315) : (truthy(({ const Value t6639 = get(R3_10594, NM(15), SITE(4488)); !truthy(t6639) ? t6639 : Value(less(f509(6.0, sd_10591, n3_10592, i_10593), Value(0.5), 0)); })) ? TX(316) : TX(2))));
return made(SHAPE(83), {Value(X_10597), ({ Value t6641 = ({ const Value t6640[] = {get(R3_10594, NM(450), SITE(4491)), get(R3_10594, NM(428), SITE(4492)), Value(Jpow(num(f509(1.0, sd_10591, n3_10592, i_10593)), 1.15))}; call(G.mix3_223, undefined, t6640, uint32_t(3)); }); add(t6641, Value((equal(kind3_10598, TX(315)) ? 260.0 : 0.0))); }), Value(({ double t6644 = ({ Value t6643 = get(R3_10594, NM(303), SITE(4493)); (num(t6643) * num(({ const Value t6642[] = {Value(0.62), Value(1.02), f509(2.0, sd_10591, n3_10592, i_10593)}; call(G.mix3_223, undefined, t6642, uint32_t(3)); }))); }); (t6644 * (equal(kind3_10598, TX(315)) ? 0.8 : 1.0)); })), Value(({ double t6647 = ({ Value t6646 = get(R3_10594, NM(303), SITE(4494)); (num(t6646) * num(({ const Value t6645[] = {Value(0.62), Value(1.02), f509(3.0, sd_10591, n3_10592, i_10593)}; call(G.mix3_223, undefined, t6645, uint32_t(3)); }))); }); (t6647 * (equal(kind3_10598, TX(315)) ? 0.72 : 1.0)); })), (equal(kind3_10598, TX(315)) ? Value(0.72) : (truthy(get(R3_10594, NM(15), SITE(4495))) ? Value(1.5) : ({ const Value t6648[] = {Value(0.82), Value(1.05), f509(4.0, sd_10591, n3_10592, i_10593)}; call(G.mix3_223, undefined, t6648, uint32_t(3)); }))), kind3_10598, i_10593, f509(5.0, sd_10591, n3_10592, i_10593)});
}
// thing 25584
Value f554(Value K_10975, Value name_10976, Value R3_10977, bool far7_10978, Value L3_10979) { 
const Value t7719 = K_10975; needObject(t7719); Value c2_10980 = get(t7719, NM(128), SITE(5274)); Value w_10981 = get(t7719, NM(4), SITE(5275)); Value t_10982 = get(t7719, NM(122), SITE(5276)); Value tint4_10983 = get(t7719, NM(291), SITE(5277)); Value line8_10984 = get(t7719, NM(48), SITE(5278)); Value bone2_10985 = get(t7719, NM(646), SITE(5279)); Value area5_10986 = get(t7719, NM(245), SITE(5280)); Value disc_10987 = get(t7719, NM(231), SITE(5281)); Value S37_10988 = get(t7719, NM(601), SITE(5282)); Value o_10989 = get(t7719, NM(112), SITE(5283)); Value time_10990 = get(t7719, NM(123), SITE(5284)); const Value t7720 = listOf(R3_10977); Value x_10991 = element(t7720, 0.0); Value y_10992 = element(t7720, 1.0); Value it_10993 = ({ const Value t7721[] = {({ const Value t7722 = get(o_10989, NM(149), SITE(5285)); truthy(t7722) ? t7722 : TX(338); })}; call(tint4_10983, undefined, t7721, uint32_t(1)); });

Value T4_10997 = element(({ Obj* t7723 = object(92); t7723->put(NM(670), Value(function(w559, "lid", 0, {x_10991, y_10992, c2_10980, tint4_10983, o_10989, w_10981, line8_10984, area5_10986}, 2))); t7723->put(NM(671), Value(function(w561, "carton", 0, {x_10991, y_10992, it_10993, tint4_10983, area5_10986, S37_10988, c2_10980, w_10981, line8_10984}, 2))); t7723->put(NM(672), Value(function(w562, "pouch", 0, {area5_10986, x_10991, y_10992, it_10993, S37_10988, tint4_10983, c2_10980, w_10981, line8_10984}, 2))); t7723->put(NM(673), Value(function(w563, "foil", 0, {area5_10986, x_10991, y_10992, tint4_10983, it_10993, S37_10988, c2_10980, w_10981, line8_10984}, 2))); t7723->put(NM(674), Value(function(w564, "cup", 0, {x_10991, y_10992, tint4_10983, o_10989, area5_10986}, 2))); t7723->put(NM(675), Value(function(w565, "can", 0, {x_10991, y_10992, it_10993, area5_10986}, 2))); t7723->put(NM(676), Value(function(w566, "bottle", 0, {x_10991, y_10992, tint4_10983, o_10989, t_10982, c2_10980, w_10981, time_10990, S37_10988, area5_10986}, 2))); t7723->put(NM(677), Value(function(w567, "beer", 0, {x_10991, y_10992, tint4_10983, area5_10986}, 2))); t7723->put(NM(678), Value(function(w568, "cone", 0, {area5_10986, x_10991, y_10992, tint4_10983, disc_10987, o_10989}, 2))); t7723->put(NM(679), Value(function(w569, "bread", 0, {x_10991, y_10992, tint4_10983, area5_10986}, 2))); t7723->put(NM(680), Value(function(w570, "pretzel", 0, {tint4_10983, c2_10980, x_10991, y_10992}, 2))); t7723->put(NM(681), Value(function(w571, "banana", 0, {tint4_10983, c2_10980, x_10991, y_10992}, 2))); t7723->put(NM(682), Value(function(w572, "melon", 0, {area5_10986, x_10991, y_10992, tint4_10983}, 2))); t7723->put(NM(683), Value(function(w573, "bowl", 0, {area5_10986, x_10991, y_10992, tint4_10983}, 2))); t7723->put(NM(684), Value(function(w574, "corn", 0, {x_10991, y_10992, tint4_10983, area5_10986}, 2))); t7723->put(NM(685), Value(function(w575, "cig", 0, {x_10991, y_10992, tint4_10983, c2_10980, time_10990, disc_10987, line8_10984, w_10981}, 2))); t7723->put(NM(686), Value(function(w576, "phone", 0, {x_10991, y_10992, tint4_10983, area5_10986}, 2))); t7723->put(NM(687), Value(function(w577, "camera", 0, {x_10991, y_10992, tint4_10983, area5_10986}, 2))); t7723->put(NM(688), Value(function(w578, "binoc", 0, {x_10991, y_10992, tint4_10983, area5_10986}, 2))); t7723->put(NM(145), Value(function(w579, "bag", 0, {x_10991, y_10992, tint4_10983, o_10989, area5_10986, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(689), Value(function(w580, "case", 0, {x_10991, y_10992, tint4_10983, o_10989, area5_10986, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(690), Value(function(w581, "gascan", 0, {x_10991, y_10992, tint4_10983, area5_10986, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(691), Value(function(w582, "bucket", 0, {area5_10986, x_10991, y_10992, tint4_10983, o_10989, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(692), Value(function(w583, "ext", 0, {x_10991, y_10992, area5_10986, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(693), Value(function(w584, "broom", 0, {x_10991, y_10992, tint4_10983, area5_10986, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(694), Value(function(w585, "shovel", 0, {x_10991, y_10992, tint4_10983, area5_10986, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(695), Value(function(w586, "rake", 0, {x_10991, y_10992, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(696), Value(function(w587, "squeegee", 0, {x_10991, y_10992, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(697), Value(function(w588, "rag", 0, {area5_10986, x_10991, y_10992, tint4_10983, o_10989}, 2))); t7723->put(NM(698), Value(function(w589, "hose", 0, {x_10991, y_10992, tint4_10983, c2_10980, w_10981, time_10990, line8_10984}, 2))); t7723->put(NM(699), Value(function(w590, "nozzle", 0, {x_10991, y_10992, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(148), Value(function(w591, "umbrella", 0, {x_10991, y_10992, S37_10988, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(16), Value(function(w592, "map", 0, {area5_10986, x_10991, y_10992, tint4_10983}, 2))); t7723->put(NM(700), Value(function(w593, "paper", 0, {x_10991, y_10992, tint4_10983, area5_10986}, 2))); t7723->put(NM(701), Value(function(w594, "book", 0, {x_10991, y_10992, it_10993, area5_10986}, 2))); t7723->put(NM(702), Value(function(w595, "pistol", 0, {x_10991, y_10992, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(703), Value(function(w596, "loot", 0, {disc_10987, x_10991, y_10992, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(704), Value(function(w597, "cash", 0, {x_10991, y_10992, tint4_10983, area5_10986}, 2))); t7723->put(NM(705), Value(function(w598, "sticks", 0, {L3_10979, x_10991, y_10992, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(706), Value(function(w599, "skis", 0, {S37_10988, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(707), Value(function(w600, "stick", 0, {x_10991, y_10992, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(708), Value(function(w601, "cane", 0, {x_10991, y_10992, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(709), Value(function(w602, "ball", 0, {disc_10987, x_10991, y_10992, tint4_10983, o_10989}, 2))); t7723->put(NM(710), Value(function(w603, "bigball", 0, {disc_10987, x_10991, y_10992, it_10993}, 2))); t7723->put(NM(711), Value(function(w604, "club", 0, {K_10975, x_10991, y_10992, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(712), Value(function(w605, "balloon", 0, {time_10990, x_10991, y_10992, c2_10980, it_10993, tint4_10983, line8_10984, w_10981}, 2))); t7723->put(NM(713), Value(function(w606, "flowers", 0, {x_10991, y_10992, tint4_10983, disc_10987, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(714), Value(function(w607, "fish", 0, {c2_10980, x_10991, y_10992, tint4_10983, area5_10986}, 2))); t7723->put(NM(715), Value(function(w608, "rod", 0, {x_10991, y_10992, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(716), Value(function(w609, "handfan", 0, {area5_10986, x_10991, y_10992, it_10993}, 2))); t7723->put(NM(717), Value(function(w610, "hammer", 0, {x_10991, y_10992, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(718), Value(function(w611, "wrench", 0, {x_10991, y_10992, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(719), Value(function(w612, "ratchet", 0, {x_10991, y_10992, tint4_10983, disc_10987, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(720), Value(function(w613, "grinder", 0, {bone2_10985, x_10991, y_10992, tint4_10983, disc_10987, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(721), Value(function(w614, "torch", 0, {x_10991, y_10992, tint4_10983, c2_10980, area5_10986, line8_10984, w_10981}, 2))); t7723->put(NM(722), Value(function(w615, "jack", 0, {x_10991, y_10992, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(723), Value(function(w616, "knife", 0, {x_10991, y_10992, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(724), Value(function(w617, "cuffs", 0, {disc_10987, x_10991, y_10992, tint4_10983}, 2))); t7723->put(NM(725), Value(function(w618, "ticket", 0, {x_10991, y_10992, tint4_10983, area5_10986}, 2))); t7723->put(NM(726), Value(function(w619, "mic", 0, {x_10991, y_10992, tint4_10983, disc_10987, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(143), Value(function(w620, "hat", 0, {area5_10986, x_10991, y_10992, tint4_10983, o_10989}, 2))); t7723->put(NM(727), Value(function(w621, "tray", 0, {x_10991, y_10992, tint4_10983, area5_10986}, 2))); t7723->put(NM(728), Value(function(w622, "basket", 0, {area5_10986, x_10991, y_10992, tint4_10983, disc_10987}, 2))); t7723->put(NM(729), Value(function(w623, "guitar", 0, {S37_10988, L3_10979, tint4_10983, disc_10987, o_10989, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(730), Value(function(w624, "accordion", 0, {S37_10988, L3_10979, tint4_10983, area5_10986}, 2))); t7723->put(NM(731), Value(function(w625, "fiddle", 0, {S37_10988, L3_10979, tint4_10983, disc_10987, x_10991, y_10992, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(732), Value(function(w626, "trumpet", 0, {S37_10988, tint4_10983, area5_10986, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(733), Value(function(w627, "flute", 0, {S37_10988, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(734), Value(function(w628, "harp", 0, {S37_10988, tint4_10983, area5_10986}, 2))); t7723->put(NM(735), Value(function(w629, "gun", 0, {x_10991, y_10992, tint4_10983, it_10993, line8_10984, c2_10980, w_10981, area5_10986}, 2))); t7723->put(NM(736), Value(function(w630, "spraygun", 0, {x_10991, y_10992, tint4_10983, area5_10986, it_10993, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(737), Value(function(w631, "stinger", 0, {x_10991, y_10992, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(576), Value(function(w632, "bar", 0, {x_10991, y_10992, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(738), Value(function(w633, "probe", 0, {x_10991, y_10992, tint4_10983, disc_10987, it_10993, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(739), Value(function(w634, "pad", 0, {x_10991, y_10992, tint4_10983, area5_10986}, 2))); t7723->put(NM(740), Value(function(w635, "plug", 0, {x_10991, y_10992, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(741), Value(function(w636, "pan", 0, {tint4_10983, area5_10986, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(742), Value(function(w637, "gongs", 0, {tint4_10983, disc_10987, line8_10984, c2_10980, w_10981, area5_10986}, 2))); t7723->put(NM(743), Value(function(w638, "pipe", 0, {x_10991, y_10992, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(734), Value(function(w639, "harp", 0, {x_10991, y_10992, tint4_10983, area5_10986}, 2))); t7723->put(NM(744), Value(function(w640, "drum", 0, {area5_10986, tint4_10983}, 2))); t7723->put(NM(82), Value(function(w641, "box", 0, {S37_10988, y_10992, tint4_10983, o_10989, area5_10986}, 2))); t7723->put(NM(745), Value(function(w642, "crate", 0, {S37_10988, y_10992, tint4_10983, disc_10987, o_10989, area5_10986}, 2))); t7723->put(NM(746), Value(function(w643, "baby", 0, {bone2_10985, x_10991, y_10992, tint4_10983, o_10989, disc_10987}, 2))); t7723->put(NM(747), Value(function(w644, "case2", 0, {S37_10988, y_10992, tint4_10983, area5_10986}, 2))); t7723->put(NM(748), Value(function(w645, "sack", 0, {c2_10980, S37_10988, tint4_10983, w_10981, line8_10984}, 2))); t7723->put(NM(706), Value(function(w646, "skis", 0, {x_10991, y_10992, it_10993, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(749), Value(function(w647, "surf", 0, {c2_10980, x_10991, y_10992, it_10993, line8_10984, w_10981}, 2))); t7723->put(NM(750), Value(function(w648, "tyre", 0, {disc_10987, x_10991, y_10992, tint4_10983}, 2))); t7723->put(NM(751), Value(function(w649, "headload", 0, {area5_10986, S37_10988, tint4_10983, disc_10987}, 2))); t7723->put(NM(752), Value(function(w650, "jerry", 0, {S37_10988, tint4_10983, area5_10986}, 2))); t7723->put(NM(753), Value(function(w651, "balls", 0, {time_10990, disc_10987, S37_10988, tint4_10983}, 2))); Value{t7723}; }), name_10976);
(void)({ Value t7725; t7725 = ({ const Value t7726 = T4_10997; if (t7726.none()) goto L7724; call(t7726, undefined, nullptr, uint32_t(0)); }); L7724: t7725; });
return undefined;
}
// can 25641
Value w565(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value it_10993 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3];   
return ({ double t7788 = (num(x_10991) - 0.03); f555(Value(t7788), Value((num(y_10992) - 0.03)), 0.066, 0.13, it_10993, undefined, area5_10986); });
}
// headload 25968
Value w649(const Call& c) { (void)c;   const Value area5_10986 = c.fn->held_()[0]; const Value S37_10988 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value disc_10987 = c.fn->held_()[3];   
(void)({ const Value t8187[] = {listed({listed({Value((num(element(S37_10988, 0.0)) - 0.26)), add(element(S37_10988, 1.0), Value(0.34))}), listed({add(element(S37_10988, 0.0), Value(0.32)), add(element(S37_10988, 1.0), Value(0.34))}), listed({add(element(S37_10988, 0.0), Value(0.24)), add(element(S37_10988, 1.0), Value(0.52))}), listed({Value((num(element(S37_10988, 0.0)) - 0.18)), add(element(S37_10988, 1.0), Value(0.52))})}), ({ const Value t8188[] = {TX(437)}; call(tint4_10983, undefined, t8188, uint32_t(1)); })}; call(area5_10986, undefined, t8187, uint32_t(2)); });
{ double i_11052 = 0.0;
for (; (i_11052 < 4.0); (i_11052 = (i_11052 + 1.0))) {
(void)({ const Value t8190[] = {Value(({ double t8191 = (num(element(S37_10988, 0.0)) - 0.15); (t8191 + (i_11052 * 0.12)); })), add(element(S37_10988, 1.0), Value(0.55)), Value(0.07), ({ const Value t8192[] = {({ Value t8193 = listed({TX(348), TX(438), TX(430), TX(348)}); element(t8193, i_11052); })}; call(tint4_10983, undefined, t8192, uint32_t(1)); }), Value(false)}; call(disc_10987, undefined, t8190, uint32_t(5)); });
} }
return undefined;
}
// R3 26253
Value w654(const Call& c) { (void)c;   const Value px0_11123 = c.fn->held_()[0]; const Value py0_11124 = c.fn->held_()[1]; const Value ct_11125 = c.fn->held_()[2]; const Value st4_11126 = c.fn->held_()[3]; const double drop3_11119 = num(c.fn->held_()[4]); const double bob_11117 = num(c.fn->held_()[5]);  Value X_11166 = c[0]; Value Y_11167 = c[1]; 
double u_11168 = (num(X_11166) - num(px0_11123)); double v_11169 = (num(Y_11167) - num(py0_11124));
return listed({Value(({ Value t8585 = add(px0_11123, Value((u_11168 * num(ct_11125)))); (num(t8585) - (v_11169 * num(st4_11126))); })), Value(((num(({ Value t8586 = add(py0_11124, Value((u_11168 * num(st4_11126)))); add(t8586, Value((v_11169 * num(ct_11125)))); })) - drop3_11119) + bob_11117))});
}
// necks 26743
Value f680(Box* c2_11072, Value nc_11161, Value N8_11139, Value W8_11133, Value C5_11134, Value q2_11078, bool young_11083, Value eat_11111, Value R3_11127, Value crest2_11141) { 
(void)({ const Value t9140 = c2_11072->v; invoke(t9140, NM(159), SITE(5925), nullptr, uint32_t(0)); });
(void)f657(N8_11139, W8_11133, C5_11134, q2_11078, young_11083, eat_11111, R3_11127, crest2_11141, c2_11072);
(void)({ const Value t9141 = nc_11161; set(c2_11072->v, NM(25), t9141, SITE(5926)); t9141; });
(void)({ const Value t9142 = c2_11072->v; invoke(t9142, NM(161), SITE(5927), nullptr, uint32_t(0)); });
return undefined;
}
// function 27608
Value w703(const Call& c) { (void)c;   const Value q2_11438 = c.fn->held_()[0];   
return get(q2_11438, NM(115), SITE(6772));
}
// fill 27947
Value w709(const Call& c) { (void)c;   Box* c2_11611 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value col_11630 = c[0]; 
(void)({ const Value t10551 = col_11630; set(c2_11611->v, NM(25), t10551, SITE(6807)); t10551; });
(void)({ const Value t10552 = c2_11611->v; invoke(t10552, NM(161), SITE(6808), nullptr, uint32_t(0)); });
return undefined;
}
// function 29861
Value w771(const Call& c) { (void)c;   const Value o2_12186 = c.fn->held_()[0]; const double k_12187 = num(c.fn->held_()[1]); const Value v_12185 = c.fn->held_()[2]; const Value n3_12169 = c.fn->held_()[3];  Value e_12188 = c[0]; 
return Value(({ double t12559 = ((num(element(o2_12186, e_12188)) * 0.62) * (1.0 - k_12187)); (t12559 + ({ double t12558 = (({ Value t12557 = element(v_12185, e_12188); (num(t12557) * num(element(listed({Value(0.98), Value(0.9), Value(0.76)}), e_12188))); }) * k_12187); (t12558 * (0.86 + (0.1 * num(n3_12169)))); })); }));
}
// function 30977
Value w862(const Call& c) { (void)c;   const Value look7_12638 = c.fn->held_()[0]; const Value P14_12639 = c.fn->held_()[1]; const Value x_12668 = c.fn->held_()[2];  Value K2_12674 = c[0]; Value B12_12675 = c[1]; 
return (truthy(get(look7_12638, NM(893), SITE(8573))) ? ({ const Value t13324 = look7_12638; ({ const Value t13325[] = {K2_12674, B12_12675, look7_12638, P14_12639, x_12668, Value(1.0)}; invoke(t13324, NM(893), SITE(8572), t13325, uint32_t(6)); }); }) : f888(B12_12675, look7_12638, P14_12639, x_12668, 1.0));
}
// function 31734
Value w950(const Call& c) { (void)c;   const Value L3_12966 = c.fn->held_()[0];  Value a2_12975 = c[0]; Value i_12976 = c[1]; 
(void)({ const double t14587 = 1.0; set(a2_12975, NM(114), Value(t14587), SITE(9272)); t14587; });
(void)({ const Value t14589 = ({ const Value t14588 = element(element(L3_12966, i_12976), 1.0); set(a2_12975, NM(458), t14588, SITE(9273)); t14588; }); set(a2_12975, NM(113), t14589, SITE(9274)); t14589; });
return undefined;
}
// function 31751
Value w952(const Call& c) { (void)c;     Value a2_12979 = c[0]; 
return Value(({ const double t14608 = 0.0; set(a2_12979, NM(458), Value(t14608), SITE(9286)); t14608; }));
}
// function 32041
static Sleeper g996(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13069 = c[0]; 
Value a2_13070 = ({ const Value t15200 = S37_13069; ({ const Value t15201[] = {({ Obj* t15202 = object(5); copyInto(t15202, ({ const Value t15203 = S37_13069; ({ const Value t15204[] = {TX(39)}; invoke(t15203, NM(909), SITE(9694), t15204, uint32_t(1)); }); })); t15202->put(NM(143), Value(2.0)); t15202->put(NM(144), TX(1017)); t15202->put(NM(139), Value(2.0)); t15202->put(NM(57), ({ 0.0; undefined; })); Value{t15202}; }), TX(12)}; invoke(t15200, NM(920), SITE(9695), t15201, uint32_t(2)); }); });
(void)({ const Value t15205 = listed({TX(1018), Value((-0.06)), Value(1.42), TX(829)}); set(a2_13070, NM(101), t15205, SITE(9696)); t15205; });
(void)(co_await Each{({ const Value t15206 = a2_13070; ({ const Value t15207[] = {get(S37_13069, NM(7), SITE(9697)), get(S37_13069, NM(108), SITE(9698))}; invoke(t15206, NM(918), SITE(9699), t15207, uint32_t(2)); }); })});
(void)({ const Value t15208 = S37_13069; ({ const Value t15209[] = {TX(1019), Value((-12.0)), a2_13070}; invoke(t15208, NM(902), SITE(9700), t15209, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15210 = a2_13070; ({ const Value t15211[] = {TX(731), Value(2.5)}; invoke(t15210, NM(922), SITE(9701), t15211, uint32_t(2)); }); })});
Value k_13071 = ({ const Value t15212 = S37_13069; ({ const Value t15213[] = {TX(944), TX(9)}; invoke(t15212, NM(920), SITE(9702), t15213, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15214 = k_13071; ({ const Value t15215[] = {add(get(S37_13069, NM(7), SITE(9703)), Value(1.0)), get(S37_13069, NM(108), SITE(9704))}; invoke(t15214, NM(918), SITE(9705), t15215, uint32_t(2)); }); })});
(void)({ const double t15216 = 1.0; set(a2_13070, NM(114), Value(t15216), SITE(9706)); t15216; });
(void)(co_await Each{({ const Value t15217 = k_13071; ({ const Value t15218[] = {TX(470), Value(2.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t15217, NM(922), SITE(9707), t15218, uint32_t(3)); }); })});
(void)({ const Value t15219 = S37_13069; ({ const Value t15220[] = {TX(1019), Value((-12.0)), a2_13070}; invoke(t15219, NM(902), SITE(9708), t15220, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15221 = S37_13069; ({ const Value t15222[] = {({ const Value t15223 = k_13071; ({ const Value t15224[] = {TX(950), Value(2.5)}; invoke(t15223, NM(922), SITE(9709), t15224, uint32_t(2)); }); }), ({ const Value t15225 = a2_13070; ({ const Value t15226[] = {TX(919), Value(2.5), made(SHAPE(104), {TX(676)})}; invoke(t15225, NM(922), SITE(9710), t15226, uint32_t(3)); }); })}; invoke(t15221, NM(270), SITE(9711), t15222, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15227 = S37_13069; ({ const Value t15228[] = {({ const Value t15229 = a2_13070; ({ const Value t15230[] = {Value((-1.0))}; invoke(t15229, NM(924), SITE(9712), t15230, uint32_t(1)); }); }), ({ const Value t15231 = k_13071; ({ const Value t15232[] = {Value(1.0)}; invoke(t15231, NM(924), SITE(9713), t15232, uint32_t(1)); }); })}; invoke(t15227, NM(270), SITE(9714), t15228, uint32_t(2)); }); })});
co_return undefined;
}
Value w996(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g996(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32109
Value w1007(const Call& c) { (void)c;     Value a2_13090 = c[0]; 
return ({ const Value t15344 = a2_13090; ({ const Value t15345[] = {TX(908), Value(3.0)}; invoke(t15344, NM(922), SITE(9805), t15345, uint32_t(2)); }); });
}
// function 32742
Value w1116(const Call& c) { (void)c;     Value b_13314 = c[0]; 
return ({ const Value t16821 = b_13314; ({ const Value t16822[] = {TX(731), Value(2.5)}; invoke(t16821, NM(922), SITE(10758), t16822, uint32_t(2)); }); });
}
// function 33026
static Sleeper g1145(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13392 = c[0]; 
Value o_13393 = ({ const Value t17425 = S37_13392; ({ const Value t17426[] = {TX(912), TX(12)}; invoke(t17425, NM(920), SITE(11188), t17426, uint32_t(2)); }); }); Value d_13394 = ({ const Value t17427 = S37_13392; ({ const Value t17428[] = {({ const Value t17429 = S37_13392; ({ const Value t17430[] = {TX(1134), TX(956)}; invoke(t17429, NM(919), SITE(11189), t17430, uint32_t(2)); }); }), o_13393}; invoke(t17427, NM(921), SITE(11190), t17428, uint32_t(2)); }); });
(void)({ const Value t17431 = TX(59); set(o_13393, NM(57), t17431, SITE(11191)); t17431; });
(void)({ const Value t17433 = ({ const Value t17432 = TX(735); set(o_13393, NM(113), t17432, SITE(11192)); t17432; }); set(o_13393, NM(458), t17433, SITE(11193)); t17433; });
(void)(co_await Each{({ const Value t17434 = o_13393; ({ const Value t17435[] = {get(S37_13392, NM(7), SITE(11194)), get(S37_13392, NM(108), SITE(11195)), made(SHAPE(204), {Value(true)})}; invoke(t17434, NM(918), SITE(11196), t17435, uint32_t(3)); }); })});
Value p_13395 = (co_await Each{({ const Value t17436[] = {S37_13392, d_13394, Value(1.8)}; call(G.poo_6075, undefined, t17436, uint32_t(3)); })});
(void)({ const bool t17437 = true; set(o_13393, NM(638), Value(t17437), SITE(11197)); t17437; });
(void)(co_await Each{({ const Value t17438 = o_13393; ({ const Value t17439[] = {add(get(S37_13392, NM(7), SITE(11198)), Value(1.6)), get(S37_13392, NM(108), SITE(11199)), made(SHAPE(204), {Value(true)})}; invoke(t17438, NM(918), SITE(11200), t17439, uint32_t(3)); }); })});
Value b_13396 = ({ const Value t17440 = S37_13392; ({ const Value t17441[] = {TX(684), TX(12)}; invoke(t17440, NM(920), SITE(11201), t17441, uint32_t(2)); }); });
(void)({ const Value t17442 = TX(59); set(b_13396, NM(57), t17442, SITE(11202)); t17442; });
(void)({ const Value t17444 = ({ const Value t17443 = TX(59); set(b_13396, NM(113), t17443, SITE(11203)); t17443; }); set(b_13396, NM(458), t17444, SITE(11204)); t17444; });
(void)(co_await Each{({ const Value t17445 = b_13396; ({ const Value t17446[] = {add(get(p_13395, NM(7), SITE(11205)), Value(0.05)), get(S37_13392, NM(108), SITE(11206)), made(SHAPE(204), {Value(true)})}; invoke(t17445, NM(918), SITE(11207), t17446, uint32_t(3)); }); })});
(void)({ const Value t17447 = S37_13392; ({ const Value t17448[] = {TX(984), Value((-24.0)), b_13396}; invoke(t17447, NM(902), SITE(11208), t17448, uint32_t(3)); }); });
(void)({ const double t17449 = 0.0; set(b_13396, NM(458), Value(t17449), SITE(11209)); t17449; });
(void)({ const Value t17450 = ({ 0.0; undefined; }); set(b_13396, NM(57), t17450, SITE(11210)); t17450; });
(void)({ const double t17451 = 0.0; set(p_13395, NM(935), Value(t17451), SITE(11211)); t17451; });
(void)(co_await Each{({ const Value t17452 = b_13396; ({ const Value t17453[] = {TX(926), Value(2.4)}; invoke(t17452, NM(922), SITE(11212), t17453, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17454 = b_13396; ({ const Value t17455[] = {TX(765), Value(3.0)}; invoke(t17454, NM(922), SITE(11213), t17455, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17456 = S37_13392; ({ const Value t17457[] = {({ const Value t17458 = b_13396; ({ const Value t17459[] = {TX(923), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t17458, NM(922), SITE(11214), t17459, uint32_t(3)); }); }), ({ const Value t17460 = o_13393; ({ const Value t17461[] = {TX(792), Value(3.0), made(SHAPE(187), {Value((-1.0)), ({ 0.0; undefined; })})}; invoke(t17460, NM(922), SITE(11215), t17461, uint32_t(3)); }); })}; invoke(t17456, NM(270), SITE(11216), t17457, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17462 = S37_13392; ({ const Value t17463[] = {({ const Value t17464 = o_13393; ({ const Value t17465[] = {Value(1.0), made(SHAPE(181), {Value(2.0)})}; invoke(t17464, NM(924), SITE(11217), t17465, uint32_t(2)); }); }), ({ const Value t17466 = b_13396; ({ const Value t17467[] = {Value((-1.0))}; invoke(t17466, NM(924), SITE(11218), t17467, uint32_t(1)); }); })}; invoke(t17462, NM(270), SITE(11219), t17463, uint32_t(2)); }); })});
co_return undefined;
}
Value w1145(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1145(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33061
Value w1151(const Call& c) { (void)c;     Value r_13406 = c[0]; 
return Value(({ const double t17520 = 0.0; set(r_13406, NM(761), Value(t17520), SITE(11257)); t17520; }));
}
// function 33201
static Sleeper g1174(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13446 = c[0]; 
Value v_13447 = (co_await Each{({ const Value t17758 = S37_13446; ({ const Value t17759[] = {made(SHAPE(230), {TX(1108)})}; invoke(t17758, NM(930), SITE(11427), t17759, uint32_t(1)); }); })});
if (!truthy(v_13447)) {
co_return undefined;
}
Value a2_13448 = ({ const Value t17760 = v_13447; ({ const Value t17761[] = {TX(684)}; invoke(t17760, NM(924), SITE(11428), t17761, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17762 = a2_13448; ({ const Value t17763[] = {add(get(v_13447, NM(533), SITE(11429)), Value(0.5)), get(v_13447, NM(84), SITE(11430))}; invoke(t17762, NM(918), SITE(11431), t17763, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17764 = a2_13448; ({ const Value t17765[] = {TX(657), Value(12.0), made(SHAPE(210), {TX(1082), Value((-1.0))})}; invoke(t17764, NM(922), SITE(11432), t17765, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17766 = a2_13448; ({ const Value t17767[] = {({ const Value t17768[] = {S37_13446}; call(G.door_1111, undefined, t17768, uint32_t(1)); }), get(G.Z_1127, NM(341), SITE(11433))}; invoke(t17766, NM(918), SITE(11434), t17767, uint32_t(2)); }); })});
(void)({ const Value t17769 = S37_13446; ({ const Value t17770[] = {TX(1136), Value((-20.0)), a2_13448}; invoke(t17769, NM(902), SITE(11435), t17770, uint32_t(3)); }); });
Value buy2_13449 = ({ const Value t17771 = S37_13446; ({ const Value t17772[] = {({ const Value t17773 = a2_13448; ({ const Value t17774[] = {Value(60.0)}; invoke(t17773, NM(360), SITE(11436), t17774, uint32_t(1)); }); })}; invoke(t17771, NM(317), SITE(11437), t17772, uint32_t(1)); }); });
Value t_13450 = ({ const Value t17775 = S37_13446; ({ const Value t17776[] = {({ Obj* t17777 = object(4); copyInto(t17777, ({ const Value t17778 = S37_13446; ({ const Value t17779[] = {TX(1137)}; invoke(t17778, NM(909), SITE(11438), t17779, uint32_t(1)); }); })); t17777->put(NM(662), Value(0.0)); t17777->put(NM(143), Value(1.0)); t17777->put(NM(144), TX(1143)); Value{t17777}; }), TX(12)}; invoke(t17775, NM(920), SITE(11439), t17776, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17780 = t_13450; ({ const Value t17781[] = {Value((num(get(v_13447, NM(533), SITE(11440))) - 1.4)), get(v_13447, NM(84), SITE(11441)), made(SHAPE(181), {Value(1.0)})}; invoke(t17780, NM(918), SITE(11442), t17781, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17782 = t_13450; ({ const Value t17783[] = {TX(60), Value(1.6), made(SHAPE(183), {Value((-1.0))})}; invoke(t17782, NM(922), SITE(11443), t17783, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17784 = t_13450; ({ const Value t17785[] = {TX(180), Value(1.4), made(SHAPE(183), {Value(1.0)})}; invoke(t17784, NM(922), SITE(11444), t17785, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17786 = v_13447; ({ const Value t17787[] = {t_13450}; invoke(t17786, NM(931), SITE(11445), t17787, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17788 = S37_13446; ({ const Value t17789[] = {Value(0.6)}; invoke(t17788, NM(856), SITE(11446), t17789, uint32_t(1)); }); })});
(void)({ const Value t17790 = v_13447; invoke(t17790, NM(932), SITE(11447), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17791 = S37_13446; ({ const Value t17792[] = {Value(1.1)}; invoke(t17791, NM(856), SITE(11448), t17792, uint32_t(1)); }); })});
(void)({ const Value t17793 = S37_13446; ({ const Value t17794[] = {TX(1144), Value((-12.0)), v_13447}; invoke(t17793, NM(902), SITE(11449), t17794, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17795 = S37_13446; ({ const Value t17796[] = {Value(1.0)}; invoke(t17795, NM(856), SITE(11450), t17796, uint32_t(1)); }); })});
(void)({ const Value t17797 = v_13447; invoke(t17797, NM(955), SITE(11451), nullptr, uint32_t(0)); });
(void)({ const bool t17798 = true; set(buy2_13449, NM(860), Value(t17798), SITE(11452)); t17798; });
Value LR_13451 = get(get(S37_13446, NM(873), SITE(11453)), NM(419), SITE(11454));
if (truthy(LR_13451)) {
(void)({ const Value t17801 = ({ const Value t17799 = get(LR_13451, NM(554), SITE(11455)); ({ const Value t17800[] = {Value(function(w1175, "", 1, {a2_13448}, 2))}; invoke(t17799, NM(52), SITE(11456), t17800, uint32_t(1)); }); }); set(LR_13451, NM(554), t17801, SITE(11457)); t17801; });
}
(void)({ const bool t17802 = false; set(a2_13448, NM(952), Value(t17802), SITE(11458)); t17802; });
(void)({ const Value t17803 = ({ 0.0; undefined; }); set(a2_13448, NM(57), t17803, SITE(11459)); t17803; });
(void)({ const double t17804 = 0.0; set(a2_13448, NM(145), Value(t17804), SITE(11460)); t17804; });
if (!truthy(get(a2_13448, NM(431), SITE(11461)))) {
{
(void)({ const Value t17806 = ({ const Value t17805[] = {S37_13446}; call(G.door_1111, undefined, t17805, uint32_t(1)); }); set(a2_13448, NM(7), t17806, SITE(11462)); t17806; });
(void)({ const Value t17807 = get(G.Z_1127, NM(111), SITE(11463)); set(a2_13448, NM(108), t17807, SITE(11464)); t17807; });
}
}
(void)({ const Value t17808 = S37_13446; ({ const Value t17809[] = {TX(1053), Value((-8.0)), a2_13448}; invoke(t17808, NM(902), SITE(11465), t17809, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17810 = a2_13448; ({ const Value t17811[] = {add(({ const Value t17812[] = {S37_13446}; call(G.door_1111, undefined, t17812, uint32_t(1)); }), Value(5.0)), get(G.Z_1127, NM(111), SITE(11466)), made(SHAPE(191), {Value(true)})}; invoke(t17810, NM(918), SITE(11467), t17811, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17813 = a2_13448; ({ const Value t17814[] = {TX(926), Value(2.5)}; invoke(t17813, NM(922), SITE(11468), t17814, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17815 = a2_13448; ({ const Value t17816[] = {TX(923), Value(2.4)}; invoke(t17815, NM(922), SITE(11469), t17816, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17817 = a2_13448; ({ const Value t17818[] = {TX(735), Value(6.0), made(SHAPE(104), {TX(59)})}; invoke(t17817, NM(922), SITE(11470), t17818, uint32_t(3)); }); })});
Value c2_13452 = ({ const Value t17823 = ({ const Value t17819 = S37_13446; ({ const Value t17820[] = {Value(0.7)}; invoke(t17819, NM(221), SITE(11471), t17820, uint32_t(1)); }); }); !truthy(t17823) ? t17823 : (co_await Each{({ const Value t17821[] = {S37_13446, Value((num(({ const Value t17822[] = {S37_13446}; call(G.door_1111, undefined, t17822, uint32_t(1)); })) - 4.0)), Value(true)}; call(G.police_6062, undefined, t17821, uint32_t(3)); })}); });
if (truthy(c2_13452)) {
{
Value p_13454 = ({ const Value t17824 = c2_13452; ({ const Value t17825[] = {({ const Value t17826 = S37_13446; invoke(t17826, NM(953), SITE(11472), nullptr, uint32_t(0)); })}; invoke(t17824, NM(924), SITE(11473), t17825, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17827 = S37_13446; ({ const Value t17828[] = {({ const Value t17829 = p_13454; ({ const Value t17830[] = {Value((num(get(a2_13448, NM(7), SITE(11474))) - 0.9)), get(G.Z_1127, NM(111), SITE(11475)), made(SHAPE(191), {Value(true)})}; invoke(t17829, NM(918), SITE(11476), t17830, uint32_t(3)); }); }), ({ const Value t17831 = a2_13448; ({ const Value t17832[] = {TX(762), Value(3.0)}; invoke(t17831, NM(922), SITE(11477), t17832, uint32_t(2)); }); })}; invoke(t17827, NM(270), SITE(11478), t17828, uint32_t(2)); }); })});
(void)({ const double t17833 = (-1.0); set(a2_13448, NM(114), Value(t17833), SITE(11479)); t17833; });
(void)(co_await Each{({ const Value t17834 = S37_13446; ({ const Value t17835[] = {({ const Value t17836 = p_13454; ({ const Value t17837[] = {TX(920), Value(6.0), made(SHAPE(210), {TX(693), Value(1.0)})}; invoke(t17836, NM(922), SITE(11480), t17837, uint32_t(3)); }); }), ({ const Value t17838 = a2_13448; ({ const Value t17839[] = {TX(923), Value(6.0)}; invoke(t17838, NM(922), SITE(11481), t17839, uint32_t(2)); }); })}; invoke(t17834, NM(270), SITE(11482), t17835, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17840 = a2_13448; ({ const Value t17841[] = {TX(470), Value(2.0), made(SHAPE(183), {Value(1.0)})}; invoke(t17840, NM(922), SITE(11483), t17841, uint32_t(3)); }); })});
(void)({ const Value t17842 = S37_13446; ({ const Value t17843[] = {({ const Value t17844 = Value(function(w1176, "", 0, {a2_13448, c2_13452}, 0)); call(t17844, undefined, nullptr, uint32_t(0)); })}; invoke(t17842, NM(317), SITE(11484), t17843, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17845 = c2_13452; ({ const Value t17846[] = {p_13454}; invoke(t17845, NM(931), SITE(11485), t17846, uint32_t(1)); }); })});
(void)({ const Value t17847 = c2_13452; invoke(t17847, NM(932), SITE(11486), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17848 = S37_13446; ({ const Value t17849[] = {Value(2.0)}; invoke(t17848, NM(856), SITE(11487), t17849, uint32_t(1)); }); })});
(void)({ const Value t17850 = S37_13446; ({ const Value t17851[] = {TX(737), Value((-10.0)), c2_13452}; invoke(t17850, NM(902), SITE(11488), t17851, uint32_t(3)); }); });
(void)({ const Value t17852 = c2_13452; invoke(t17852, NM(955), SITE(11489), nullptr, uint32_t(0)); });
}
} else {
(void)(co_await Each{({ const Value t17853 = a2_13448; ({ const Value t17854[] = {Value(1.0)}; invoke(t17853, NM(924), SITE(11490), t17854, uint32_t(1)); }); })});
}
co_return undefined;
}
Value w1174(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1174(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33607
static Sleeper g1208(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_13521 = c.fn->held_()[0]; const Value g_13523 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18649 = S37_13521; ({ const Value t18650[] = {Value(1.0)}; invoke(t18649, NM(856), SITE(12054), t18650, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18651 = g_13523; ({ const Value t18652[] = {Value((num(element(get(S37_13521, NM(322), SITE(12055)), 0.0)) - 4.0)), get(G.Z_1127, NM(111), SITE(12056)), made(SHAPE(181), {Value(0.8)})}; invoke(t18651, NM(918), SITE(12057), t18652, uint32_t(3)); }); })});
co_return undefined;
}
Value w1208(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1208(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34555
static Sleeper g1321(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_13818 = c.fn->held_()[0]; const Value S37_13810 = c.fn->held_()[1]; const Value i_13819 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t20562 = a2_13818; ({ const Value t20563[] = {Value(({ Value t20564 = add(get(S37_13810, NM(7), SITE(13302)), Value(3.0)); (num(t20564) - (num(i_13819) * 0.8)); })), get(a2_13818, NM(108), SITE(13303)), made(SHAPE(181), {Value(0.8)})}; invoke(t20562, NM(918), SITE(13304), t20563, uint32_t(3)); }); })});
(void)({ const double t20565 = 1.0; set(a2_13818, NM(761), Value(t20565), SITE(13305)); t20565; });
(void)(co_await Each{({ const Value t20566 = S37_13810; ({ const Value t20567[] = {({ const Value t20568 = S37_13810; ({ const Value t20569[] = {Value(12.0), Value(20.0)}; invoke(t20568, NM(115), SITE(13306), t20569, uint32_t(2)); }); })}; invoke(t20566, NM(856), SITE(13307), t20567, uint32_t(1)); }); })});
(void)({ const double t20570 = 0.0; set(a2_13818, NM(761), Value(t20570), SITE(13308)); t20570; });
(void)(co_await Each{({ const Value t20571 = a2_13818; ({ const Value t20572[] = {Value(1.0), made(SHAPE(181), {Value(0.8)})}; invoke(t20571, NM(924), SITE(13309), t20572, uint32_t(2)); }); })});
co_return undefined;
}
Value w1321(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1321(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34790
Value w1341(const Call& c) { (void)c;     Value q2_13910 = c[0]; 
return Value(!truthy(get(q2_13910, NM(860), SITE(13611))));
}
// function 34922
Value w1366(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13958 = c.fn->held_()[0];  Value a2_13965 = c[0]; 
return ({ const Value t21428[] = {S37_13958, a2_13965, add(get(a2_13965, NM(7), SITE(13832)), Value(0.1)), Value(0.8)}; call(G.leap_6071, undefined, t21428, uint32_t(4)); });
}
// function 36412
static Sleeper g1395(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14109 = c[0]; 
const Value t22302 = listOf(({ const Value t22301[] = {S37_14109, TX(672), Value(2.0)}; call(G.group4_1138, undefined, t22301, uint32_t(3)); })); Value a2_14110 = element(t22302, 0.0); Value b_14111 = element(t22302, 1.0); Value t_14112 = ({ const Value t22303 = S37_14109; ({ const Value t22304[] = {TX(1323), Value((num(get(S37_14109, NM(7), SITE(14406))) - 1.8)), get(S37_14109, NM(108), SITE(14407))}; invoke(t22303, NM(927), SITE(14408), t22304, uint32_t(3)); }); });
(void)({ const bool t22305 = true; set(t_14112, NM(952), Value(t22305), SITE(14409)); t22305; });
(void)(co_await Each{({ const Value t22306 = a2_14110; ({ const Value t22307[] = {Value((num(get(S37_14109, NM(7), SITE(14410))) - 2.2)), get(S37_14109, NM(108), SITE(14411)), G.slow3_1137}; invoke(t22306, NM(918), SITE(14412), t22307, uint32_t(3)); }); })});
(void)({ const bool t22308 = false; set(t_14112, NM(952), Value(t22308), SITE(14413)); t22308; });
(void)({ const double t22309 = 1.0; set(a2_14110, NM(114), Value(t22309), SITE(14414)); t22309; });
(void)({ const Value t22310 = TX(934); set(b_14111, NM(57), t22310, SITE(14415)); t22310; });
(void)({ const Value t22311 = S37_14109; ({ const Value t22312[] = {({ const Value t22313 = b_14111; ({ const Value t22314[] = {add(get(S37_14109, NM(7), SITE(14416)), Value(2.4)), get(S37_14109, NM(108), SITE(14417)), G.slow3_1137}; invoke(t22313, NM(918), SITE(14418), t22314, uint32_t(3)); }); })}; invoke(t22311, NM(317), SITE(14419), t22312, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22315 = a2_14110; ({ const Value t22316[] = {TX(180), Value(5.0)}; invoke(t22315, NM(922), SITE(14420), t22316, uint32_t(2)); }); })});
(void)({ const double t22317 = (-1.0); set(b_14111, NM(114), Value(t22317), SITE(14421)); t22317; });
{ double i_14113 = 0.0;
for (; ({ double t22321 = i_14113; less(Value(t22321), ({ const Value t22319 = S37_14109; ({ const Value t22320[] = {Value(2.0), Value(3.0)}; invoke(t22319, NM(919), SITE(14422), t22320, uint32_t(2)); }); }), 0); }); (i_14113 = (i_14113 + 1.0))) {
{
(void)(co_await Each{({ const Value t22322 = S37_14109; ({ const Value t22323[] = {({ const Value t22324 = a2_14110; ({ const Value t22325[] = {TX(960), ({ const Value t22326 = S37_14109; ({ const Value t22327[] = {Value(3.0), Value(5.0)}; invoke(t22326, NM(115), SITE(14423), t22327, uint32_t(2)); }); })}; invoke(t22324, NM(922), SITE(14424), t22325, uint32_t(2)); }); }), ({ const Value t22328 = b_14111; ({ const Value t22329[] = {TX(919), Value(4.0), made(SHAPE(104), {TX(934)})}; invoke(t22328, NM(922), SITE(14425), t22329, uint32_t(3)); }); })}; invoke(t22322, NM(270), SITE(14426), t22323, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22330 = a2_14110; ({ const Value t22331[] = {({ const Value t22332 = S37_14109; ({ const Value t22333[] = {TX(959), TX(470)}; invoke(t22332, NM(919), SITE(14427), t22333, uint32_t(2)); }); }), Value(1.4)}; invoke(t22330, NM(922), SITE(14428), t22331, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22334 = b_14111; ({ const Value t22335[] = {({ Value t22338 = get(b_14111, NM(7), SITE(14429)); add(t22338, ({ const Value t22336 = S37_14109; ({ const Value t22337[] = {Value((-0.5)), Value(0.6)}; invoke(t22336, NM(115), SITE(14430), t22337, uint32_t(2)); }); })); }), get(S37_14109, NM(108), SITE(14431)), G.slow3_1137}; invoke(t22334, NM(918), SITE(14432), t22335, uint32_t(3)); }); })});
(void)({ const double t22339 = (-1.0); set(b_14111, NM(114), Value(t22339), SITE(14433)); t22339; });
}
} }
(void)(co_await Each{({ const Value t22340 = a2_14110; ({ const Value t22341[] = {TX(920), Value(4.0), made(SHAPE(104), {TX(693)})}; invoke(t22340, NM(922), SITE(14434), t22341, uint32_t(3)); }); })});
(void)({ const bool t22342 = true; set(t_14112, NM(928), Value(t22342), SITE(14435)); t22342; });
(void)(co_await Each{({ const Value t22343 = S37_14109; ({ const Value t22344[] = {({ const Value t22345 = a2_14110; ({ const Value t22346[] = {Value(1.0), G.slow3_1137}; invoke(t22345, NM(924), SITE(14436), t22346, uint32_t(2)); }); }), ({ const Value t22347 = b_14111; ({ const Value t22348[] = {Value(1.0), G.slow3_1137}; invoke(t22347, NM(924), SITE(14437), t22348, uint32_t(2)); }); })}; invoke(t22343, NM(270), SITE(14438), t22344, uint32_t(2)); }); })});
co_return undefined;
}
Value w1395(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1395(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36508
static Sleeper g1417(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value g_14157 = c.fn->held_()[0]; const Value a2_14154 = c.fn->held_()[1]; const Value b_14155 = c.fn->held_()[2];  
while (!truthy(get(g_14157, NM(928), SITE(14611)))) {
{
(void)(co_await Rest{undefined});
(void)({ const double t22618 = (num(({ Value t22617 = get(a2_14154, NM(7), SITE(14612)); add(t22617, get(b_14155, NM(7), SITE(14613))); })) / 2.0); set(g_14157, NM(7), Value(t22618), SITE(14614)); t22618; });
(void)({ const bool t22619 = false; set(g_14157, NM(952), Value(t22619), SITE(14615)); t22619; });
}
}
co_return undefined;
}
Value w1417(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1417(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36716
Value w1451(const Call& c) { (void)c;     Value a2_14239 = c[0]; 
return ({ const Value t23073 = a2_14239; ({ const Value t23074[] = {Value((-1.0))}; invoke(t23073, NM(924), SITE(14918), t23074, uint32_t(1)); }); });
}
// function 36718
static Sleeper g1452(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14240 = c[0]; 
Value a2_14241 = ({ const Value t23075 = S37_14240; ({ const Value t23076[] = {TX(944), TX(12)}; invoke(t23075, NM(920), SITE(14919), t23076, uint32_t(2)); }); }); Value b_14242 = ({ const Value t23077 = S37_14240; ({ const Value t23078[] = {TX(671), TX(12)}; invoke(t23077, NM(920), SITE(14920), t23078, uint32_t(2)); }); }); Value c2_14243 = ({ const Value t23079 = S37_14240; ({ const Value t23080[] = {TX(910), null, made(SHAPE(197), {add(element(get(S37_14240, NM(322), SITE(14921)), 1.0), Value(1.0)), get(S37_14240, NM(108), SITE(14922))})}; invoke(t23079, NM(921), SITE(14923), t23080, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23081 = S37_14240; ({ const Value t23082[] = {({ const Value t23083 = a2_14241; ({ const Value t23084[] = {Value((num(get(S37_14240, NM(7), SITE(14924))) - 0.8)), get(S37_14240, NM(108), SITE(14925))}; invoke(t23083, NM(918), SITE(14926), t23084, uint32_t(2)); }); }), ({ const Value t23085 = b_14242; ({ const Value t23086[] = {Value((num(get(S37_14240, NM(7), SITE(14927))) - 1.9)), get(S37_14240, NM(108), SITE(14928))}; invoke(t23085, NM(918), SITE(14929), t23086, uint32_t(2)); }); })}; invoke(t23081, NM(270), SITE(14930), t23082, uint32_t(2)); }); })});
(void)({ const double t23088 = ({ const double t23087 = 1.0; set(b_14242, NM(114), Value(t23087), SITE(14931)); t23087; }); set(a2_14241, NM(114), Value(t23088), SITE(14932)); t23088; });
(void)({ const double t23089 = (-1.0); set(c2_14243, NM(114), Value(t23089), SITE(14933)); t23089; });
(void)(co_await Each{({ const Value t23090 = c2_14243; ({ const Value t23091[] = {add(get(S37_14240, NM(7), SITE(14934)), Value(1.6)), get(S37_14240, NM(108), SITE(14935)), made(SHAPE(181), {Value(1.0)})}; invoke(t23090, NM(918), SITE(14936), t23091, uint32_t(3)); }); })});
double t_14244 = 0.0;
Value x02_14245 = get(c2_14243, NM(7), SITE(14937));
while ((t_14244 < 1.0)) {
{
(void)(t_14244 = Jmin(1.0, ({ double t23092 = t_14244; (t23092 + (num((co_await Rest{undefined})) / 2.6)); })));
(void)({ const double t23093 = (num(x02_14245) - (1.7 * t_14244)); set(c2_14243, NM(7), Value(t23093), SITE(14938)); t23093; });
(void)({ const double t23095 = ({ double t23094 = ((4.0 * 1.35) * t_14244); (t23094 * (1.0 - t_14244)); }); set(c2_14243, NM(635), Value(t23095), SITE(14939)); t23095; });
}
}
(void)({ const double t23096 = 0.0; set(c2_14243, NM(635), Value(t23096), SITE(14940)); t23096; });
(void)({ const Value t23097 = S37_14240; ({ const Value t23098[] = {TX(986), Value((-22.0)), b_14242}; invoke(t23097, NM(902), SITE(14941), t23098, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23099 = S37_14240; ({ const Value t23100[] = {({ const Value t23101 = a2_14241; ({ const Value t23102[] = {TX(974), Value(2.0)}; invoke(t23101, NM(922), SITE(14942), t23102, uint32_t(2)); }); }), ({ const Value t23103 = b_14242; ({ const Value t23104[] = {TX(926), Value(2.0)}; invoke(t23103, NM(922), SITE(14943), t23104, uint32_t(2)); }); })}; invoke(t23099, NM(270), SITE(14944), t23100, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23105 = a2_14241; ({ const Value t23106[] = {TX(789), Value(4.0)}; invoke(t23105, NM(922), SITE(14945), t23106, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23107 = S37_14240; ({ const Value t23108[] = {({ const Value t23109 = c2_14243; ({ const Value t23110[] = {Value((num(element(get(S37_14240, NM(322), SITE(14946)), 0.0)) - 2.0)), get(S37_14240, NM(108), SITE(14947)), made(SHAPE(181), {Value(2.0)})}; invoke(t23109, NM(918), SITE(14948), t23110, uint32_t(3)); }); }), ({ const Value t23111 = Value(function(w1453, "", 0, {S37_14240, a2_14241}, 0)); call(t23111, undefined, nullptr, uint32_t(0)); }), ({ const Value t23112 = Value(function(w1454, "", 0, {S37_14240, b_14242}, 0)); call(t23112, undefined, nullptr, uint32_t(0)); })}; invoke(t23107, NM(270), SITE(14949), t23108, uint32_t(3)); }); })});
(void)({ const bool t23113 = true; set(c2_14243, NM(928), Value(t23113), SITE(14950)); t23113; });
co_return undefined;
}
Value w1452(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1452(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// meet2 44322
double f1587(Value P14_15304, Value Q2_15305, Value U2_15306, Value V3_15307) { 
double ux_15308 = ({ Value t25404 = element(Q2_15305, 0.0); (num(t25404) - num(element(P14_15304, 0.0))); }); double uy_15309 = ({ Value t25405 = element(Q2_15305, 1.0); (num(t25405) - num(element(P14_15304, 1.0))); }); double vx_15310 = ({ Value t25406 = element(V3_15307, 0.0); (num(t25406) - num(element(U2_15306, 0.0))); }); double vy_15311 = ({ Value t25407 = element(V3_15307, 1.0); (num(t25407) - num(element(U2_15306, 1.0))); });
return (({ double t25410 = (({ Value t25408 = element(U2_15306, 0.0); (num(t25408) - num(element(P14_15304, 0.0))); }) * vy_15311); (t25410 - (({ Value t25409 = element(U2_15306, 1.0); (num(t25409) - num(element(P14_15304, 1.0))); }) * vx_15310)); }) / ((ux_15308 * vy_15311) - (uy_15309 * vx_15310)));
}
// function 44656
Value w1615(const Call& c) { (void)c;   const Value ax2_15506 = c.fn->held_()[0];  Value q2_15516 = c[0]; 
return ({ Obj* t25825 = object(2); copyInto(t25825, q2_15516); t25825->put(NM(221), f1614(get(q2_15516, NM(244), SITE(16907)), ax2_15506)); Value{t25825}; });
}
// function 44694
Value w1628(const Call& c) { (void)c;     Value f3_15549 = c[0]; 
return get(f3_15549, NM(244), SITE(16958));
}
// wash4 44871
Value f1646(Value q2_15659, double al_15660, Value ctx_15563, Value topL_15594, Value footL_15595, Value P14_15580, Value o_15568, Value rgb10_15601, Value lum2_15584, Value base10_15591) { if (missing(al_15660)) al_15660 = 1.0; 
Value g_15661 = ({ const Value t26221 = ctx_15563; ({ const Value t26222[] = {Value(0.0), topL_15594, Value(0.0), footL_15595}; invoke(t26221, NM(265), SITE(17278), t26222, uint32_t(4)); }); }); double z_15662 = (truthy(get(P14_15580, NM(1107), SITE(17279))) ? 0.55 : 1.0);
for (Walk t26223(({ Arr* t26225 = array(8); spread(t26225, (truthy(get(o_15568, NM(1034), SITE(17280))) ? listed({listed({Value(0.0), Value(255.0), Value(0.3)}), listed({Value(0.2), Value(255.0), Value(0.15)}), listed({Value(0.36), Value(255.0), Value(0.1)}), listed({Value(0.46), Value(255.0), Value(0.04)})}) : listed({listed({Value(0.0), Value(255.0), Value(0.19)}), listed({Value(0.2), Value(255.0), Value(0.1)}), listed({Value(0.36), Value(255.0), Value(0.05)}), listed({Value(0.46), Value(255.0), Value(0.02)})}))); t26225->push(listed({Value(0.52), Value(0.0), Value(0.03)})); t26225->push(listed({Value(0.62), Value(0.0), Value(0.16)})); t26225->push(listed({Value(0.71), Value(0.0), Value(0.34)})); t26225->push(listed({Value(0.79), Value(0.0), Value(0.53)})); t26225->push(listed({Value(0.87), Value(0.0), Value(0.71)})); t26225->push(listed({Value(0.94), Value(0.0), Value(0.84)})); t26225->push(listed({Value(1.0), Value(0.0), Value(0.92)})); Value{t26225}; })); t26223.next();) { const Value t26224 = listOf(t26223.now()); Value t_15663 = element(t26224, 0.0); Value w_15664 = element(t26224, 1.0); Value v_15665 = element(t26224, 2.0);
(void)({ const Value t26226 = g_15661; ({ const Value t26227[] = {t_15663, (truthy(w_15664) ? glue({TX(85), rgb10_15601, TX(1), Value(({ double t26228 = (num(v_15665) * z_15662); (t26228 * (less(lum2_15584, Value(0.2), 0) ? 0.55 : 1.0)); })), TX(21)}) : glue({TX(251), v_15665, TX(21)}))}; invoke(t26226, NM(43), SITE(17281), t26227, uint32_t(2)); }); });
}
(void)({ const double t26229 = (num(base10_15591) * al_15660); set(ctx_15563, NM(45), Value(t26229), SITE(17282)); t26229; });
(void)({ const Value t26230 = g_15661; set(ctx_15563, NM(25), t26230, SITE(17283)); t26230; });
(void)({ const Value t26231 = ctx_15563; ({ const Value t26232[] = {q2_15659}; invoke(t26231, NM(161), SITE(17284), t26232, uint32_t(1)); }); });
return undefined;
}
// function 48372
Value w1737(const Call& c) { (void)c;   const Value z_16728 = c.fn->held_()[0]; const Value f3_16621 = c.fn->held_()[1]; const Value dz_16622 = c.fn->held_()[2]; const Value r_16723 = c.fn->held_()[3]; const double id_16747 = num(c.fn->held_()[4]); const double seed2_16748 = num(c.fn->held_()[5]); const Value stay_16635 = c.fn->held_()[6]; const Value X_16745 = c.fn->held_()[7]; const double m3_16729 = num(c.fn->held_()[8]); const Value carX_16628 = c.fn->held_()[9]; const double at14_16742 = num(c.fn->held_()[10]); const double dr_16733 = num(c.fn->held_()[11]); const Value s2_16623 = c.fn->held_()[12]; const double come_16746 = num(c.fn->held_()[13]); const Value yh_16620 = c.fn->held_()[14]; const Value box10_16617 = c.fn->held_()[15]; const double soon2_16640 = num(c.fn->held_()[16]); const Value right_16618 = c.fn->held_()[17]; const Value here3_16626 = c.fn->held_()[18]; const double clear2_16633 = num(c.fn->held_()[19]); const Value L3_16616 = c.fn->held_()[20]; const Value H6_16629 = c.fn->held_()[21]; const Value K_16614 = c.fn->held_()[22]; const Value cx_16631 = c.fn->held_()[23]; const Value rain2_16634 = c.fn->held_()[24]; Box* SPOT2_16649 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* drawn2_16644 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value time_16625 = c.fn->held_()[27]; const Value c2_16615 = c.fn->held_()[28];  Value q2_16767 = c[0]; Value n3_16768 = c[1]; 
if (less(element(q2_16767, 2.0), Value(0.0), 2)) {
(void)f1735(q2_16767, n3_16768, z_16728, f3_16621, dz_16622, r_16723, id_16747, seed2_16748, stay_16635, X_16745, m3_16729, carX_16628, at14_16742, dr_16733, s2_16623, come_16746, yh_16620, box10_16617, soon2_16640, right_16618, here3_16626, clear2_16633, L3_16616, H6_16629, K_16614, cx_16631, rain2_16634, SPOT2_16649, drawn2_16644, time_16625, c2_16615);
}
return undefined;
}
// function 49139
Value w1757(const Call& c) { (void)c;     Value d_16964 = c[0]; 
return ({ Value t29118 = ({ const Value t29116 = d_16964; invoke(t29116, NM(1267), SITE(19060), nullptr, uint32_t(0)); }); add(t29118, Value((num(({ const Value t29117 = d_16964; invoke(t29117, NM(1268), SITE(19061), nullptr, uint32_t(0)); })) / 60.0))); });
}
// function 52473
Value w1812(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_17153 = c.fn->held_()[0]; const Value S37_17281 = c.fn->held_()[1];  Value X_17290 = c[0]; Value t_17291 = c[1]; Value i_17292 = c[2]; 
double r_17293 = (0.06 + (0.32 * Jpow(num(({ const Value t29993[] = {sd_17153, Value(1042.0), i_17292}; call(G.hash_226, undefined, t29993, uint32_t(3)); })), 3.0)));
(void)({ const Value t29994 = S37_17281; ({ const Value t29995[] = {listed({X_17290, Value((0.3 + ({ double t29997 = (num(t_17291) - 1.0); (t29997 * num(({ const Value t29996[] = {sd_17153, Value(1043.0), i_17292}; call(G.hash_226, undefined, t29996, uint32_t(3)); }))); }))), Value(r_17293), add(i_17292, Value(7000000.0))})}; invoke(t29994, NM(2), SITE(19455), t29995, uint32_t(1)); }); });
return undefined;
}
// fill 52615
Value f1823(Value col_17431, double al_17432, Value fn_17433, Value c2_17363, Value l_17396, Value css12_17364, Value tone3_17381, Value z_17360) { Globals& G = *now_; 
if ((al_17432 < 0.015)) {
return undefined;
}
(void)({ const Value t30146 = c2_17363; invoke(t30146, NM(159), SITE(19545), nullptr, uint32_t(0)); });
for (Walk t30147(l_17396); t30147.next();) { Value q2_17434 = t30147.now();
(void)({ Arr* t30148 = array(1); spread(t30148, q2_17434); const Value t30148r = call(fn_17433, undefined, t30148->a, uint32_t(t30148->n)); keep(t30148); t30148r; });
}
(void)({ const Value t30152 = ({ const Value t30149[] = {({ const Value t30150[] = {z_17360, col_17431}; call(tone3_17381, undefined, t30150, uint32_t(2)); }), ({ const Value t30151[] = {Value(al_17432)}; call(G.clamp4_222, undefined, t30151, uint32_t(1)); })}; call(css12_17364, undefined, t30149, uint32_t(2)); }); set(c2_17363, NM(25), t30152, SITE(19546)); t30152; });
(void)({ const Value t30153 = c2_17363; invoke(t30153, NM(161), SITE(19547), nullptr, uint32_t(0)); });
return undefined;
}
// function 53119
Value w1867(const Call& c) { (void)c;   const Value z_17702 = c.fn->held_()[0]; const Value noise3_17670 = c.fn->held_()[1]; const Value sd_17674 = c.fn->held_()[2];  Value X_17703 = c[0]; 
return Value(({ double t30616 = (num(z_17702) - 0.2); (t30616 - (0.1 * num(({ const Value t30615[] = {sd_17674, Value((1754.0 + double(i32(num(z_17702)) | i32(0.0)))), Value((num(X_17703) / 5.0))}; call(noise3_17670, undefined, t30615, uint32_t(3)); })))); }));
}
// ink 53150
Value f1872(Value k_17763, Value mixc16_17726, Value WHITE32_17728, Value L3_17727, Value white2_17744) { Globals& G = *now_; 
return (equal(k_17763, TX(44)) ? ({ const Value t30718[] = {f1871(G.YELLOW_1607, mixc16_17726, L3_17727), WHITE32_17728, Value((0.12 * num(get(L3_17727, NM(263), SITE(19983)))))}; call(mixc16_17726, undefined, t30718, uint32_t(3)); }) : (equal(k_17763, TX(1753)) ? f1871(G.ORANGE2_1608, mixc16_17726, L3_17727) : white2_17744));
}
// grass3 53277
bool f1913(Value q2_17885) { 
return (less(get(q2_17885, NM(505), SITE(20055)), Value(0.55), 1) && less(get(q2_17885, NM(1308), SITE(20056)), Value(3.4), 1));
}
Value w1913(const Call& c) { (void)c;  return Value(f1913(c[0])); }
// wall4 53277
bool f1914(Value q2_17886) { 
return (less(get(q2_17886, NM(505), SITE(20057)), Value(0.55), 1) && less(get(q2_17886, NM(1308), SITE(20058)), Value(3.4), 2));
}
Value w1914(const Call& c) { (void)c;  return Value(f1914(c[0])); }
// footOf2 56220
Value f2024(double n3_19257, double dx_19258, double X_19259, double a2_19260, double b_19261, Box* land_18591, Box* f3_18594, Value rill_18653) { 
Value R3_19262 = element(get(land_18591->v, NM(611), SITE(22187)), n3_19257);
double low9_19263 = 1000000000.0;
{ double i_19264 = std::floor(((X_19259 + a2_19260) / dx_19258)); double e_19265 = std::ceil(((X_19259 + b_19261) / dx_19258)); double q2_19266 = Jmax(1.0, std::floor(((e_19265 - i_19264) / 8.0)));
for (; ; (void)(i_19264 = Jmin(e_19265, (i_19264 + q2_19266)))) {
{
Value k2_19267 = ({ const Value t34450 = land_18591->v; ({ const Value t34451[] = {Value(n3_19257), f3_18594->v, Value(i_19264)}; invoke(t34450, NM(1380), SITE(22188), t34451, uint32_t(3)); }); });
(void)(low9_19263 = ({ double t34454 = low9_19263; Jmin(t34454, num((truthy(element(get(R3_19262, NM(459), SITE(22191)), k2_19267)) ? Value(({ Value t34453 = element(get(R3_19262, NM(182), SITE(22189)), k2_19267); Jmax(num(t34453), num(add(({ const Value t34452 = rill_18653; truthy(t34452) ? t34452 : Value(0.0); }), Value(0.3)))); })) : element(get(R3_19262, NM(182), SITE(22190)), k2_19267)))); }));
if ((i_19264 >= e_19265)) {
return Value(low9_19263);
}
}
} }
return undefined;
}
// winter3 56595
Value f2058(Value l_19500, Value name_19501, Value z_19502, double blur3_19503, Box* tone3_18672, Box* L3_18630, Box* c2_18573, Box* WX_18631, Box* frost_18662, Box* ground5_18665, Box* snowy7_18661, Box* white2_18624, Box* airy2_18670, Value st4_18576, Box* here3_18601) { Globals& G = *now_; 
Value list5_19504 = ({ Value t35051 = G.SHAPES2_1732; element(t35051, (equal(name_19501, TX(1773)) ? TX(94) : (equal(name_19501, TX(1774)) ? TX(546) : TX(1743)))); }); Value wood4_19505 = ({ const Value t35052[] = {f2236(z_19502, ({ const Value t35053 = L3_18630->v; ({ const Value t35054[] = {(equal(name_19501, TX(1774)) ? listed({Value(118.0), Value(90.0), Value(62.0)}) : listed({Value(84.0), Value(74.0), Value(66.0)}))}; invoke(t35053, NM(267), SITE(22562), t35054, uint32_t(1)); }); }), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601), get(L3_18630->v, NM(78), SITE(22563)), Value((0.5 * (1.0 - num(get(L3_18630->v, NM(263), SITE(22564))))))}; call(G.mixc2_1629, undefined, t35052, uint32_t(3)); }); double soft9_19506 = (1.0 / (1.0 + (blur3_19503 / 10.0)));
for (Walk t35055(listed({Value(0.0), Value(1.0)})); t35055.next();) { Value pass2_19507 = t35055.now();
{
(void)({ const Value t35056 = c2_18573->v; invoke(t35056, NM(159), SITE(22565), nullptr, uint32_t(0)); });
double W8_19508 = 0.0;
{ double i_19509 = 0.0;
for (; ({ double t35058 = i_19509; less(Value(t35058), lengthOf(l_19500, SITE(22566)), 0); }); (void)(i_19509 = (i_19509 + 5.0))) {
{
Value X_19510 = element(l_19500, (i_19509 + 1.0)); Value Y2_19511 = element(l_19500, (i_19509 + 2.0)); Value T5_19512 = element(l_19500, (i_19509 + 3.0)); Value q2_19513 = element(list5_19504, ({ Value t35061 = ({ double t35060 = ({ Value t35059 = element(l_19500, (i_19509 + 4.0)); Jmod(num(t35059), num(lengthOf(list5_19504, SITE(22567)))); }); add(Value(t35060), lengthOf(list5_19504, SITE(22568))); }); Jmod(num(t35061), num(lengthOf(list5_19504, SITE(22569)))); })); double turn6_19514 = (truthy(double(i32(num(element(l_19500, (i_19509 + 4.0)))) & i32(1.0))) ? 1.0 : (-1.0)); double cut3_19515 = (less(T5_19512, Value(34.0), 0) ? 1.0 : 0.0); double lean5_19516 = (truthy(WX_18631->v) ? (num(({ const Value t35062 = WX_18631->v; ({ const Value t35063[] = {X_19510, element(l_19500, (i_19509 + 4.0)), name_19501}; invoke(t35062, NM(438), SITE(22570), t35063, uint32_t(3)); }); })) * 0.7) : 0.0);
(void)(W8_19508 = Jmax(W8_19508, num(T5_19512)));
for (Walk t35064(q2_19513); t35064.next();) { const Value t35065 = listOf(t35064.now()); Value a2_19517 = element(t35065, 0.0); Value b_19518 = element(t35065, 1.0); Value e_19519 = element(t35065, 2.0); Value g_19520 = element(t35065, 3.0); Value deep5_19521 = element(t35065, 4.0);
{
if ((!equal(Value((less(deep5_19521, Value(2.0), 1) ? 0.0 : 1.0)), pass2_19507) || less(deep5_19521, Value(cut3_19515), 0))) {
continue;
}
(void)({ const Value t35066 = c2_18573->v; ({ const Value t35067[] = {add(X_19510, Value((({ double t35068 = (num(a2_19517) * turn6_19514); (t35068 + ((lean5_19516 * num(b_19518)) * num(b_19518))); }) * num(T5_19512)))), Value((num(Y2_19511) - (num(b_19518) * num(T5_19512))))}; invoke(t35066, NM(166), SITE(22571), t35067, uint32_t(2)); }); });
(void)({ const Value t35069 = c2_18573->v; ({ const Value t35070[] = {add(X_19510, Value((({ double t35071 = (num(e_19519) * turn6_19514); (t35071 + ((lean5_19516 * num(g_19520)) * num(g_19520))); }) * num(T5_19512)))), Value((num(Y2_19511) - (num(g_19520) * num(T5_19512))))}; invoke(t35069, NM(165), SITE(22572), t35070, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t35072 = TX(82); set(c2_18573->v, NM(157), t35072, SITE(22573)); t35072; });
(void)({ Value t35075 = c2_18573->v; ({ const Value t35074 = ({ const Value t35073[] = {(truthy(pass2_19507) ? f2232(wood4_19505, Value(0.18), snowy7_18661, white2_18624) : wood4_19505), Value(((truthy(pass2_19507) ? 0.66 : 0.95) * soft9_19506))}; call(G.css2_1628, undefined, t35073, uint32_t(2)); }); set(t35075, NM(158), t35074, SITE(22574)); t35074; }); });
(void)({ Value t35080 = c2_18573->v; ({ const Value t35079 = (truthy(pass2_19507) ? ({ const Value t35076[] = {Value((W8_19508 * 0.011)), Value(0.5), Value(1.1)}; call(G.clamp4_222, undefined, t35076, uint32_t(3)); }) : (equal(name_19501, TX(1774)) ? ({ const Value t35077[] = {Value((W8_19508 * 0.012)), Value(0.7), Value(1.7)}; call(G.clamp4_222, undefined, t35077, uint32_t(3)); }) : ({ const Value t35078[] = {Value((W8_19508 * 0.03)), Value(0.8), Value(3.4)}; call(G.clamp4_222, undefined, t35078, uint32_t(3)); }))); set(t35080, NM(162), t35079, SITE(22575)); t35079; }); });
(void)({ const Value t35081 = c2_18573->v; invoke(t35081, NM(163), SITE(22576), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t35082 = TX(666); set(c2_18573->v, NM(157), t35082, SITE(22577)); t35082; });
return undefined;
}
// function 57987
Value w2149(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t37158 = c2_18573->v; invoke(t37158, NM(161), SITE(23774), nullptr, uint32_t(0)); });
}
// function 58483
Value w2184(const Call& c) { Globals& G = *now_; (void)c;   const double kin4_20417 = num(c.fn->held_()[0]); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_20413 = c.fn->held_()[2]; Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_20412 = c.fn->held_()[4]; Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value st4_18576 = c.fn->held_()[7]; Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value h5_20436 = c[0]; 
return ({ const Value t37882[] = {f2181(h5_20436, kin4_20417, tone3_18672, z_20413, L3_18630, o_20412, ground5_18665, airy2_18670, st4_18576, here3_18601)}; call(G.css2_1628, undefined, t37882, uint32_t(1)); });
}
// alone 59125
bool f2345(Value q2_21306, Value marks5_21264, double per_21259) { 
return (less(get(q2_21306, NM(126), SITE(25179)), Value(4.0), 3) || !truthy(({ const Value t39333 = marks5_21264; ({ const Value t39334[] = {Value(function(w2346, "", 1, {q2_21306, Value(per_21259)}, 2))}; invoke(t39333, NM(55), SITE(25180), t39334, uint32_t(1)); }); })));
}
// ride3 68415
Value f2557(Value K_22693, Value q2_22694, double dx_22695, Value d_22696, double v_22697, Value T4_22698, double e_22699) { if (missing(e_22699)) e_22699 = 0.0; 
Value X_22700 = add(get(q2_22694, NM(77), SITE(26940)), Value(dx_22695)); const Value t42209 = listOf(({ const Value t42207 = T4_22698; ({ const Value t42208[] = {X_22700}; invoke(t42207, NM(53), SITE(26941), t42208, uint32_t(1)); }); })); Value x_22701 = element(t42209, 0.0); Value y_22702 = element(t42209, 1.0); Value P14_22703 = ({ Value t42211 = ({ Obj* t42210 = object(3); copyInto(t42210, T4_22698); t42210->put(NM(7), x_22701); t42210->put(NM(8), y_22702); Value{t42210}; }); f126(K_22693, t42211, made(SHAPE(183), {d_22696})); });
(void)({ const Value t42212 = K_22693; ({ const Value t42213[] = {TX(1942), X_22700, get(q2_22694, NM(108), SITE(26942)), made(SHAPE(428), {d_22696, Value(((num(get(K_22693, NM(123), SITE(26943))) * ((v_22697 > 3.0) ? 8.0 : 3.4)) + e_22699)), ({ Value t42214 = listed({TX(1943), TX(979), TX(1944)}); element(t42214, Jmod(double(i32(num(add(get(q2_22694, NM(110), SITE(26944)), Value(e_22699)))) & i32(3.0)), 3.0)); }), TX(1945)})}; invoke(t42212, NM(946), SITE(26945), t42213, uint32_t(4)); }); });
(void)({ const Value t42215 = P14_22703; ({ const Value t42216[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value(0.16), Value(1.2)}), listed({Value(0.1), Value(0.9)})})}), listed({Value(70.0), Value(86.0), Value(120.0)}), Value(Jmax(1.8, (0.16 * num(get(T4_22698, NM(235), SITE(26946))))))}; invoke(t42215, NM(246), SITE(26947), t42216, uint32_t(3)); }); });
(void)({ const Value t42217 = P14_22703; ({ const Value t42218[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value((-0.02)), Value(2.2)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_22699) & i32(1.0))), Value(Jmax(2.0, (0.26 * num(get(T4_22698, NM(235), SITE(26948))))))}; invoke(t42217, NM(246), SITE(26949), t42218, uint32_t(3)); }); });
(void)({ const Value t42219 = P14_22703; ({ const Value t42220[] = {listed({listed({listed({Value(0.0), Value(2.1)}), listed({Value(0.3), Value(1.8)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_22699) & i32(1.0))), Value(Jmax(1.4, (0.1 * num(get(T4_22698, NM(235), SITE(26950))))))}; invoke(t42219, NM(246), SITE(26951), t42220, uint32_t(3)); }); });
(void)({ const Value t42221 = P14_22703; ({ const Value t42222[] = {Value(0.02), Value(2.4), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t42221, NM(231), SITE(26952), t42222, uint32_t(5)); }); });
(void)({ const Value t42223 = P14_22703; ({ const Value t42224[] = {listed({listed({Value((-0.3)), Value(2.47)}), listed({Value(0.36), Value(2.47)}), listed({Value(0.16), Value(2.68)}), listed({Value((-0.12)), Value(2.68)})}), element(listed({listed({Value(96.0), Value(76.0), Value(56.0)}), listed({Value(206.0), Value(186.0), Value(140.0)})}), double(i32(e_22699) & i32(1.0)))}; invoke(t42223, NM(245), SITE(26953), t42224, uint32_t(2)); }); });
return undefined;
}
// lo 73128
Value f2705(double X_23750, Value PY_23734, Value land_23732, Value n3_23719, Value K_23718, double dx2_23740, Value z2_23737) { 
return ({ const Value t44493[] = {({ Value t44497 = get(({ Value t44494 = get(land_23732, NM(611), SITE(28384)); element(t44494, add(n3_23719, Value(1.0))); }), NM(182), SITE(28385)); element(t44497, ({ const Value t44495 = land_23732; ({ const Value t44496[] = {add(n3_23719, Value(1.0)), get(K_23718, NM(181), SITE(28386)), Value(Jround((X_23750 / dx2_23740)))}; invoke(t44495, NM(1380), SITE(28387), t44496, uint32_t(3)); }); })); }), z2_23737}; call(PY_23734, undefined, t44493, uint32_t(2)); });
}
// function 73568
Value w2752(const Call& c) { (void)c;   const Value c2_24104 = c.fn->held_()[0];  Value p_24129 = c[0]; Value i_24130 = c[1]; 
return ({ const Value t45241 = c2_24104; const Value t45242 = element(t45241, (truthy(i_24130) ? TX(102) : TX(103))); ({ const Value t45243[] = {element(p_24129, 0.0), element(p_24129, 1.0)}; call(t45242, t45241, t45243, uint32_t(2)); }); });
}
// function 80245
Value w2888(const Call& c) { (void)c;   const double G16_25342 = num(c.fn->held_()[0]);  Value y_25368 = c[0]; 
return listed({listed({Value(0.25), y_25368}), listed({Value((G16_25342 - 0.25)), y_25368})});
}
// function 83534
Value w2944(const Call& c) { (void)c;   const double y_25913 = num(c.fn->held_()[0]); const double w_25894 = num(c.fn->held_()[1]);  Value x_25917 = c[0]; 
return listed({listed({listed({x_25917, Value((y_25913 + 2.3))}), listed({add(x_25917, Value(0.5)), Value((y_25913 + 2.8))})}), listed({listed({add(x_25917, Value(((w_25894 + 1.0) / 4.0))), Value((y_25913 + 2.3))}), listed({Value((num(add(x_25917, Value(((w_25894 + 1.0) / 4.0)))) - 0.5)), Value((y_25913 + 2.8))})})});
}
// function 84005
Value w2960(const Call& c) { (void)c;   const Value c2_26048 = c.fn->held_()[0];   
return ({ const Value t49363 = c2_26048; invoke(t49363, NM(161), SITE(31137), nullptr, uint32_t(0)); });
}
// function 84209
Value w2972(const Call& c) { (void)c;   const double a2_26242 = num(c.fn->held_()[0]); const double b_26243 = num(c.fn->held_()[1]);  Value __26244 = c[0]; Value e_26245 = c[1]; 
return listed({listed({Value((a2_26242 + ((num(e_26245) * (b_26243 - a2_26242)) / 14.0))), Value(3.3)}), listed({Value((a2_26242 + ((num(e_26245) * (b_26243 - a2_26242)) / 14.0))), Value(4.2)})});
}
// t 89753
Value f3147(Value q2_27404, Value K_27388, Value U2_27390) { 
return ({ const Value t52639 = K_27388; ({ const Value t52640[] = {({ const Value t52641 = U2_27390; ({ const Value t52642[] = {q2_27404}; invoke(t52641, NM(633), SITE(33068), t52642, uint32_t(1)); }); })}; invoke(t52639, NM(233), SITE(33069), t52640, uint32_t(1)); }); });
}
// streetGlass 90479
Value f3211(Value K_27893) { Globals& G = *now_; 
for (Walk t53829(({ const Value t53830[] = {get(K_27893, NM(119), SITE(33812)), Value((num(get(K_27893, NM(77), SITE(33813))) - 3200.0)), add(get(K_27893, NM(77), SITE(33814)), Value(3200.0))}; call(G.domesNear_2676, undefined, t53830, uint32_t(3)); })); t53829.next();) { Value d_27894 = t53829.now();
{
Value Q2_27895 = ({ const Value t53831[] = {get(K_27893, NM(119), SITE(33815)), d_27894}; call(G.domePlace_2748, undefined, t53831, uint32_t(2)); }); const Value t53833 = listOf(({ const Value t53832[] = {K_27893, Value(60.0), Value(60.0)}; call(G.span3_2740, undefined, t53832, uint32_t(3)); })); Value x02_27896 = element(t53833, 0.0); Value x12_27897 = element(t53833, 1.0);
if ((less(get(d_27894, NM(75), SITE(33816)), x02_27896, 1) && less(get(d_27894, NM(77), SITE(33817)), x12_27897, 0))) {
(void)f3083(K_27893, Q2_27895);
}
(void)f3199(K_27893, Q2_27895, TX(664));
}
}
return undefined;
}
// lockWalls 91258
Value f3265(Value K_28271) { Globals& G = *now_; 
for (Walk t54471(({ const Value t54472[] = {K_28271}; call(G.seen_2820, undefined, t54472, uint32_t(1)); })); t54471.next();) { Value q2_28272 = t54471.now();
{
Value S37_28273 = ({ const Value t54473[] = {get(K_28271, NM(119), SITE(34273)), q2_28272}; call(G.lockState_2656, undefined, t54473, uint32_t(2)); }); const Value t54474 = K_28271; needObject(t54474); Value c2_28274 = get(t54474, NM(128), SITE(34274)); Value f3_28275 = get(t54474, NM(181), SITE(34275)); Value dz_28276 = get(t54474, NM(285), SITE(34276)); Value PX_28277 = get(t54474, NM(296), SITE(34277)); Value PY_28278 = get(t54474, NM(297), SITE(34278)); Value world_28279 = get(t54474, NM(119), SITE(34279)); double m1_28280 = (num(f3_28275) / num(add(G.Z1_2807, dz_28276))); double m0_28281 = (num(f3_28275) / num(add(G.Z0_2806, dz_28276))); double a2_28283 = ({ Value t54475 = get(q2_28272, NM(95), SITE(34280)); Jmax(num(t54475), (num(get(K_28271, NM(117), SITE(34281))) - 14.0)); }); double b_28284 = ({ Value t54476 = get(q2_28272, NM(96), SITE(34282)); Jmin(num(t54476), num(add(get(K_28271, NM(118), SITE(34283)), Value(14.0)))); }); bool stone2_28285 = !equal(get(q2_28272, NM(56), SITE(34284)), TX(1410)); Value cold3_28286 = ({ const Value t54477[] = {Value(0.0)}; call(G.tone_2817, undefined, t54477, uint32_t(1)); });
if (!stone2_28285) {
(void)f3271(K_28271, q2_28272, a2_28283, b_28284);
} else {
(void)f3274(K_28271, q2_28272, a2_28283, b_28284);
}
{ double i_28288 = 0.0;
for (; ({ double t54479 = i_28288; less(Value(t54479), get(q2_28272, NM(1586), SITE(34285)), 0); }); (i_28288 = (i_28288 + 1.0))) {
{
Value x02_28289 = ({ Value t54480 = get(q2_28272, NM(1585), SITE(34286)); element(t54480, i_28288); }); Value x12_28290 = ({ Value t54481 = get(q2_28272, NM(1585), SITE(34287)); element(t54481, (i_28288 + 1.0)); });
if ((less(x12_28290, Value(a2_28283), 0) || less(x02_28289, Value(b_28284), 1))) {
continue;
}
Value p_28291 = ({ Value t54482 = get(S37_28273, NM(221), SITE(34288)); element(t54482, i_28288); }); Value T4_28292 = (truthy(get(q2_28272, NM(84), SITE(34289))) ? ({ const Value t54483[] = {p_28291}; call(G.tone_2817, undefined, t54483, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)})); double n3_28293 = Jround(({ double t54484 = (num(x12_28290) - num(x02_28289)); (t54484 / G.P12_2814); })); double W8_28294 = ((num(x12_28290) - num(x02_28289)) / n3_28293); Value u_28295 = ({ const Value t54485[] = {q2_28272, Value(i_28288)}; call(G.role_2818, undefined, t54485, uint32_t(2)); });
{ double j_28302 = 0.0;
for (; (j_28302 < n3_28293); (j_28302 = (j_28302 + 1.0))) {
{
Value X_28303 = add(x02_28289, Value(((j_28302 + 0.5) * W8_28294))); Value k_28304 = ({ const Value t54487[] = {q2_28272, Value(i_28288), Value(j_28302)}; call(G.panelAt_2829, undefined, t54487, uint32_t(3)); }); double sd_28305 = (equal(k_28304, TX(2168)) ? i_28288 : ({ double t54494 = Jmod(num(({ Value t54490 = ({ Value t54489 = ({ const Value t54488[] = {q2_28272}; call(G.sum2_2830, undefined, t54488, uint32_t(1)); }); add(t54489, Value((i_28288 * 5.0))); }); add(t54490, Value(j_28302)); })), 8.0); (t54494 + (!equal(k_28304, TX(2167)) ? 0.0 : (equal(({ Value t54492; t54492 = ({ const Value t54493 = get(q2_28272, NM(1584), SITE(34291)); if (t54493.none()) goto L54491; get(t54493, NM(56), SITE(34292)); }); L54491: t54492; }), TX(1784)) ? 8.0 : (less(get(q2_28272, NM(84), SITE(34290)), Value(0.0), 0) ? 16.0 : 0.0)))); }));
if ((less(add(X_28303, Value(7.0)), Value(a2_28283), 0) || ((num(X_28303) - 7.0) > b_28284))) {
continue;
}
Value x_28306 = ({ const Value t54495[] = {X_28303, G.Z1_2807}; call(PX_28277, undefined, t54495, uint32_t(2)); }); Value y_28307 = ({ const Value t54496[] = {f3266(X_28303, world_28279), G.Z1_2807}; call(PY_28278, undefined, t54496, uint32_t(2)); });
(void)({ const Value t54497[] = {K_28271, glue({TX(2169), k_28304, TX(488), Value(sd_28305)}), Value(12.02), Value(0.0), Value(G.H3_2808), x_28306, y_28307, Value(((m1_28280 * W8_28294) / 12.0)), Value(function(w3267, "", 1, {k_28304, Value(sd_28305)}, 2)), Value(0.3)}; call(G.lay_6361, undefined, t54497, uint32_t(10)); });
(void)f3268(K_28271, q2_28272, S37_28273, Value(i_28288), k_28304, X_28303, x_28306, y_28307, ((m1_28280 * W8_28294) / 12.0), p_28291, T4_28292);
}
} }
double l_28296 = Jmax(num(x02_28289), a2_28283); double r_28297 = Jmin(num(x12_28290), b_28284); double beat3_28298 = ((std::fabs(num(({ Value t54498 = get(S37_28273, NM(217), SITE(34294)); element(t54498, i_28288); }))) > 0.012) ? (0.5 + (0.5 * std::sin((num(get(K_28271, NM(123), SITE(34293))) * 7.0)))) : 0.0);
(void)({ const Value t54499 = c2_28274; invoke(t54499, NM(159), SITE(34295), nullptr, uint32_t(0)); });
(void)({ const Value t54500 = c2_28274; ({ const Value t54501[] = {({ const Value t54502[] = {Value(l_28296), G.Z1_2807}; call(PX_28277, undefined, t54502, uint32_t(2)); }), ({ const Value t54503[] = {({ Value t54504 = f3266(Value(l_28296), world_28279); add(t54504, Value(G.H3_2808)); }), G.Z1_2807}; call(PY_28278, undefined, t54503, uint32_t(2)); })}; invoke(t54500, NM(166), SITE(34296), t54501, uint32_t(2)); }); });
(void)({ const Value t54505 = c2_28274; ({ const Value t54506[] = {({ const Value t54507[] = {Value(r_28297), G.Z1_2807}; call(PX_28277, undefined, t54507, uint32_t(2)); }), ({ const Value t54508[] = {({ Value t54509 = f3266(Value(r_28297), world_28279); add(t54509, Value(G.H3_2808)); }), G.Z1_2807}; call(PY_28278, undefined, t54508, uint32_t(2)); })}; invoke(t54505, NM(165), SITE(34297), t54506, uint32_t(2)); }); });
(void)({ const Value t54510 = c2_28274; ({ const Value t54511[] = {({ const Value t54512[] = {Value(r_28297), G.Z1_2807}; call(PX_28277, undefined, t54512, uint32_t(2)); }), ({ const Value t54513[] = {f3266(Value(r_28297), world_28279), G.Z1_2807}; call(PY_28278, undefined, t54513, uint32_t(2)); })}; invoke(t54510, NM(165), SITE(34298), t54511, uint32_t(2)); }); });
(void)({ const Value t54514 = c2_28274; ({ const Value t54515[] = {({ const Value t54516[] = {Value(l_28296), G.Z1_2807}; call(PX_28277, undefined, t54516, uint32_t(2)); }), ({ const Value t54517[] = {f3266(Value(l_28296), world_28279), G.Z1_2807}; call(PY_28278, undefined, t54517, uint32_t(2)); })}; invoke(t54514, NM(165), SITE(34299), t54515, uint32_t(2)); }); });
(void)({ const Value t54518 = c2_28274; invoke(t54518, NM(164), SITE(34300), nullptr, uint32_t(0)); });
{ double j_28309 = 0.0;
for (; (j_28309 < n3_28293); (j_28309 = (j_28309 + 1.0))) {
if (equal(({ const Value t54520[] = {q2_28272, Value(i_28288), Value(j_28309)}; call(G.panelAt_2829, undefined, t54520, uint32_t(3)); }), TX(166))) {
for (Walk t54521(listed({Value((-5.1)), Value(0.5)})); t54521.next();) { Value e_28310 = t54521.now();
{
Value X_28311 = add(add(x02_28289, Value(((j_28309 + 0.5) * W8_28294))), e_28310);
if ((less(add(X_28311, Value(5.0)), Value(l_28296), 0) || less(X_28311, Value(r_28297), 1))) {
continue;
}
Value y_28312 = ({ const Value t54522[] = {add(f3266(X_28311, world_28279), Value(4.75)), G.Z1_2807}; call(PY_28278, undefined, t54522, uint32_t(2)); }); double h4_28313 = (3.0 * m1_28280);
(void)({ const Value t54523 = c2_28274; ({ const Value t54524[] = {({ const Value t54525[] = {X_28311, G.Z1_2807}; call(PX_28277, undefined, t54525, uint32_t(2)); }), y_28312}; invoke(t54523, NM(166), SITE(34301), t54524, uint32_t(2)); }); });
(void)({ const Value t54526 = c2_28274; ({ const Value t54527[] = {({ const Value t54528[] = {X_28311, G.Z1_2807}; call(PX_28277, undefined, t54528, uint32_t(2)); }), add(y_28312, Value(h4_28313))}; invoke(t54526, NM(165), SITE(34302), t54527, uint32_t(2)); }); });
(void)({ const Value t54529 = c2_28274; ({ const Value t54530[] = {({ const Value t54531[] = {add(X_28311, Value(4.6)), G.Z1_2807}; call(PX_28277, undefined, t54531, uint32_t(2)); }), add(y_28312, Value(h4_28313))}; invoke(t54529, NM(165), SITE(34303), t54530, uint32_t(2)); }); });
(void)({ const Value t54532 = c2_28274; ({ const Value t54533[] = {({ const Value t54534[] = {add(X_28311, Value(4.6)), G.Z1_2807}; call(PX_28277, undefined, t54534, uint32_t(2)); }), y_28312}; invoke(t54532, NM(165), SITE(34304), t54533, uint32_t(2)); }); });
(void)({ const Value t54535 = c2_28274; invoke(t54535, NM(164), SITE(34305), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t54538 = ({ const Value t54536 = K_28271; ({ const Value t54537[] = {T4_28292, Value(((0.06 + (0.2 * (1.0 - num(p_28291)))) + (0.08 * beat3_28298)))}; invoke(t54536, NM(233), SITE(34306), t54537, uint32_t(2)); }); }); set(c2_28274, NM(25), t54538, SITE(34307)); t54538; });
(void)({ const Value t54539 = c2_28274; ({ const Value t54540[] = {TX(207)}; invoke(t54539, NM(161), SITE(34308), t54540, uint32_t(1)); }); });
(void)({ const Value t54541 = c2_28274; invoke(t54541, NM(159), SITE(34309), nullptr, uint32_t(0)); });
(void)({ const Value t54542 = c2_28274; ({ const Value t54543[] = {({ const Value t54544[] = {Value(l_28296), G.Z0_2806}; call(PX_28277, undefined, t54544, uint32_t(2)); }), ({ const Value t54545[] = {({ Value t54546 = f3266(Value(l_28296), world_28279); add(t54546, Value(G.H3_2808)); }), G.Z0_2806}; call(PY_28278, undefined, t54545, uint32_t(2)); })}; invoke(t54542, NM(166), SITE(34310), t54543, uint32_t(2)); }); });
(void)({ const Value t54547 = c2_28274; ({ const Value t54548[] = {({ const Value t54549[] = {Value(r_28297), G.Z0_2806}; call(PX_28277, undefined, t54549, uint32_t(2)); }), ({ const Value t54550[] = {({ Value t54551 = f3266(Value(r_28297), world_28279); add(t54551, Value(G.H3_2808)); }), G.Z0_2806}; call(PY_28278, undefined, t54550, uint32_t(2)); })}; invoke(t54547, NM(165), SITE(34311), t54548, uint32_t(2)); }); });
(void)({ const Value t54552 = c2_28274; ({ const Value t54553[] = {({ const Value t54554[] = {Value(r_28297), G.Z1_2807}; call(PX_28277, undefined, t54554, uint32_t(2)); }), ({ const Value t54555[] = {({ Value t54556 = f3266(Value(r_28297), world_28279); add(t54556, Value(G.H3_2808)); }), G.Z1_2807}; call(PY_28278, undefined, t54555, uint32_t(2)); })}; invoke(t54552, NM(165), SITE(34312), t54553, uint32_t(2)); }); });
(void)({ const Value t54557 = c2_28274; ({ const Value t54558[] = {({ const Value t54559[] = {Value(l_28296), G.Z1_2807}; call(PX_28277, undefined, t54559, uint32_t(2)); }), ({ const Value t54560[] = {({ Value t54561 = f3266(Value(l_28296), world_28279); add(t54561, Value(G.H3_2808)); }), G.Z1_2807}; call(PY_28278, undefined, t54560, uint32_t(2)); })}; invoke(t54557, NM(165), SITE(34313), t54558, uint32_t(2)); }); });
(void)({ const Value t54562 = c2_28274; invoke(t54562, NM(164), SITE(34314), nullptr, uint32_t(0)); });
(void)({ const Value t54564 = ({ const Value t54563[] = {K_28271, listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.62), T4_28292}; call(G.lit4_2816, undefined, t54563, uint32_t(4)); }); set(c2_28274, NM(25), t54564, SITE(34315)); t54564; });
(void)({ const Value t54565 = c2_28274; invoke(t54565, NM(161), SITE(34316), nullptr, uint32_t(0)); });
double zl_28299 = 33.0; Value y02_28300 = ({ const Value t54566[] = {Value((num(({ Value t54567 = f3266(Value(l_28296), world_28279); add(t54567, Value(G.H3_2808)); })) - 0.06)), Value(zl_28299)}; call(PY_28278, undefined, t54566, uint32_t(2)); }); Value y12_28301 = ({ const Value t54568[] = {Value((num(({ Value t54569 = f3266(Value(r_28297), world_28279); add(t54569, Value(G.H3_2808)); })) - 0.06)), Value(zl_28299)}; call(PY_28278, undefined, t54568, uint32_t(2)); });
(void)({ const Value t54570 = c2_28274; invoke(t54570, NM(159), SITE(34317), nullptr, uint32_t(0)); });
{ double X_28314 = (std::ceil((l_28296 / 6.0)) * 6.0);
for (; (X_28314 < r_28297); (void)(X_28314 = (X_28314 + 6.0))) {
{
if ((({ double t54572 = (X_28314 - 1.9); less(Value(t54572), add(x02_28289, Value(1.0)), 0); }) || ({ double t54573 = (X_28314 + 1.9); (t54573 > (num(x12_28290) - 1.0)); }))) {
continue;
}
(void)({ const Value t54574 = c2_28274; ({ const Value t54575[] = {({ const Value t54576[] = {Value((X_28314 - 1.9)), Value(zl_28299)}; call(PX_28277, undefined, t54576, uint32_t(2)); }), ({ const Value t54577[] = {Value((num(({ Value t54578 = f3266(Value(X_28314), world_28279); add(t54578, Value(G.H3_2808)); })) - 0.06)), Value(zl_28299)}; call(PY_28278, undefined, t54577, uint32_t(2)); })}; invoke(t54574, NM(166), SITE(34318), t54575, uint32_t(2)); }); });
(void)({ const Value t54579 = c2_28274; ({ const Value t54580[] = {({ const Value t54581[] = {Value((X_28314 + 1.9)), Value(zl_28299)}; call(PX_28277, undefined, t54581, uint32_t(2)); }), ({ const Value t54582[] = {Value((num(({ Value t54583 = f3266(Value(X_28314), world_28279); add(t54583, Value(G.H3_2808)); })) - 0.06)), Value(zl_28299)}; call(PY_28278, undefined, t54582, uint32_t(2)); })}; invoke(t54579, NM(165), SITE(34319), t54580, uint32_t(2)); }); });
}
} }
(void)({ const Value t54588 = ({ const Value t54584 = K_28271; ({ const Value t54585[] = {({ const Value t54586 = K_28271; ({ const Value t54587[] = {T4_28292, G.WHITE19_2810, Value(0.45)}; invoke(t54586, NM(234), SITE(34320), t54587, uint32_t(3)); }); }), Value(0.95)}; invoke(t54584, NM(233), SITE(34321), t54585, uint32_t(2)); }); }); set(c2_28274, NM(158), t54588, SITE(34322)); t54588; });
(void)({ const double t54589 = Jmax(1.4, (0.14 * m0_28281)); set(c2_28274, NM(162), Value(t54589), SITE(34323)); t54589; });
(void)({ const Value t54590 = c2_28274; invoke(t54590, NM(163), SITE(34324), nullptr, uint32_t(0)); });
(void)({ const Value t54593 = ({ const Value t54591 = K_28271; ({ const Value t54592[] = {T4_28292, Value(0.22)}; invoke(t54591, NM(233), SITE(34325), t54592, uint32_t(2)); }); }); set(c2_28274, NM(158), t54593, SITE(34326)); t54593; });
(void)({ const double t54594 = Jmax(5.0, (0.7 * m0_28281)); set(c2_28274, NM(162), Value(t54594), SITE(34327)); t54594; });
(void)({ const Value t54595 = c2_28274; invoke(t54595, NM(163), SITE(34328), nullptr, uint32_t(0)); });
(void)({ y02_28300; undefined; });
(void)({ y12_28301; undefined; });
(void)({ u_28295; undefined; });
}
} }
for (Walk t54596(get(q2_28272, NM(1585), SITE(34329))); t54596.next();) { Value x_28315 = t54596.now();
if ((less(x_28315, Value((a2_28283 - 4.0)), 1) && less(x_28315, Value((b_28284 + 4.0)), 0))) {
(void)f3276(K_28271, q2_28272, S37_28273, x_28315);
}
}
(void)({ cold3_28286; undefined; });
}
}
return undefined;
}
// r 95297
Value f3456(double n3_29809, Value s2_29787) { Globals& G = *now_; 
return ({ const Value t57984[] = {s2_29787, Value(n3_29809), Value(31.0)}; call(G.hash_226, undefined, t57984, uint32_t(3)); });
}
// villa_ 95556
Value f3487(Value K_29962, Value P14_29963, Value a2_29964, Value w_29965, Value s2_29966, Value X_29967) { Globals& G = *now_; 
const Value t58357 = K_29962; needObject(t58357); Value L3_29968 = get(t58357, NM(171), SITE(36449)); Value f3_29969 = ({ const Value t58358[] = {K_29962}; call(G.near6_2238, undefined, t58358, uint32_t(1)); }); double b_29971 = (num(w_29965) * 0.62); Value ti_29972 = ({ Value t58359 = listed({listed({Value(222.0), Value(214.0), Value(196.0)}), listed({Value(208.0), Value(204.0), Value(194.0)}), listed({Value(196.0), Value(176.0), Value(146.0)}), listed({Value(226.0), Value(224.0), Value(216.0)})}); element(t58359, double(i32((num(f3488(1.0, s2_29966)) * 4.0)) | i32(0.0))); }); Value tile_29973 = ({ const Value t58360[] = {({ Value t58361 = listed({listed({Value(72.0), Value(92.0), Value(124.0)}), listed({Value(92.0), Value(98.0), Value(104.0)}), listed({Value(122.0), Value(78.0), Value(62.0)}), listed({Value(84.0), Value(104.0), Value(98.0)})}); element(t58361, double(i32((num(f3488(2.0, s2_29966)) * 4.0)) | i32(0.0))); })}; call(f3_29969, undefined, t58360, uint32_t(1)); }); Value x_29974 = ({ Value t58363 = add(a2_29964, Value(0.5)); add(t58363, Value(({ double t58362 = ((num(w_29965) - b_29971) - 1.0); (t58362 * (less(f3488(3.0, s2_29966), Value(0.5), 0) ? 1.0 : 0.0)); }))); }); double y_29975 = 2.9;
(void)({ const Value t58364[] = {K_29962, P14_29963, X_29967, x_29974, Value(b_29971), Value(5.7), Value(G.FZ_3018), Value(8.0), ({ const Value t58365[] = {({ const Value t58366 = ti_29972; ({ const Value t58367[] = {Value(function(w3489, "", 1, {}, 2))}; invoke(t58366, NM(16), SITE(36450), t58367, uint32_t(1)); }); })}; call(f3_29969, undefined, t58365, uint32_t(1)); })}; call(G.flank2_3026, undefined, t58364, uint32_t(9)); });
(void)({ const Value t58368 = P14_29963; ({ const Value t58369[] = {x_29974, Value(0.0), Value(b_29971), Value(5.7), ({ const Value t58370[] = {ti_29972}; call(f3_29969, undefined, t58370, uint32_t(1)); })}; invoke(t58368, NM(82), SITE(36451), t58369, uint32_t(5)); }); });
(void)({ const Value t58371 = P14_29963; ({ const Value t58372[] = {Value((num(x_29974) - 0.6)), Value((y_29975 - 0.1)), Value((b_29971 + 1.2)), Value(0.2), ({ const Value t58373[] = {({ const Value t58374 = ti_29972; ({ const Value t58375[] = {Value(function(w3490, "", 1, {}, 2))}; invoke(t58374, NM(16), SITE(36452), t58375, uint32_t(1)); }); })}; call(f3_29969, undefined, t58373, uint32_t(1)); })}; invoke(t58371, NM(82), SITE(36453), t58372, uint32_t(5)); }); });
(void)({ const Value t58376 = P14_29963; ({ const Value t58377[] = {listed({listed({Value((num(x_29974) - 0.8)), Value(y_29975)}), listed({Value((num(x_29974) - 0.1)), Value((y_29975 + 0.7))}), listed({add(add(x_29974, Value(b_29971)), Value(0.1)), Value((y_29975 + 0.7))}), listed({add(add(x_29974, Value(b_29971)), Value(0.8)), Value(y_29975)})}), tile_29973}; invoke(t58376, NM(245), SITE(36454), t58377, uint32_t(2)); }); });
(void)({ const Value t58378[] = {K_29962, P14_29963, add(x_29974, Value(0.5)), Value(0.2), Value((b_29971 - 1.0)), Value(2.7), Value(3.0), Value(1.0), s2_29966, made(SHAPE(531), {Value(0.7), Value(0.7), Value(0.4)})}; call(G.panes4_2972, undefined, t58378, uint32_t(10)); });
(void)({ const Value t58379[] = {K_29962, P14_29963, add(x_29974, Value(0.5)), Value(3.4), Value((b_29971 - 1.0)), Value(2.3), Value(3.0), Value(1.0), add(s2_29966, Value(1.0)), made(SHAPE(531), {Value(0.7), Value(0.62), Value(0.3)})}; call(G.panes4_2972, undefined, t58379, uint32_t(10)); });
(void)({ const Value t58380 = P14_29963; ({ const Value t58381[] = {add(x_29974, Value((b_29971 * 0.3))), Value((y_29975 + 0.7)), Value((b_29971 * 0.6)), Value(0.8), ({ const Value t58382[] = {listed({Value(232.0), Value(230.0), Value(224.0)})}; call(f3_29969, undefined, t58382, uint32_t(1)); })}; invoke(t58380, NM(82), SITE(36455), t58381, uint32_t(5)); }); });
if (((less(get(get(K_29962, NM(120), SITE(36456)), NM(103), SITE(36457)), Value(0.05), 0) && less(get(L3_29968, NM(263), SITE(36458)), Value(0.4), 1)) && less(f3488(4.0, s2_29966), Value(0.6), 0))) {
{
(void)({ const Value t58383 = P14_29963; ({ const Value t58384[] = {add(x_29974, Value((b_29971 * 0.36))), Value((y_29975 + 0.8)), Value(1.4), Value(1.0), ({ const Value t58385[] = {listed({Value(236.0), Value(220.0), Value(216.0)})}; call(f3_29969, undefined, t58385, uint32_t(1)); }), Value(false)}; invoke(t58383, NM(82), SITE(36459), t58384, uint32_t(6)); }); });
(void)({ const Value t58386 = P14_29963; ({ const Value t58387[] = {add(add(x_29974, Value((b_29971 * 0.36))), Value(1.6)), Value((y_29975 + 0.8)), Value(1.4), Value(1.0), ({ const Value t58388[] = {listed({Value(206.0), Value(216.0), Value(230.0)})}; call(f3_29969, undefined, t58388, uint32_t(1)); }), Value(false)}; invoke(t58386, NM(82), SITE(36460), t58387, uint32_t(6)); }); });
}
}
(void)({ const Value t58389[] = {K_29962, P14_29963, add(x_29974, Value((b_29971 / 2.0))), Value(b_29971), Value(5.6), Value(2.1), tile_29973, made(SHAPE(537), {(less(f3488(5.0, s2_29966), Value(0.6), 0) ? TX(163) : TX(158)), Value(0.8), Value(0.5)})}; call(G.roof2_2974, undefined, t58389, uint32_t(8)); });
Value cx_29976 = (less(f3488(3.0, s2_29966), Value(0.5), 0) ? add(a2_29964, Value(((num(w_29965) - b_29971) / 2.0))) : add(({ Value t58390 = add(a2_29964, Value(b_29971)); add(t58390, Value(((num(w_29965) - b_29971) / 2.0))); }), Value(0.3)));
if (less(f3488(6.0, s2_29966), Value(0.6), 0)) {
{
(void)({ const Value t58391 = K_29962; ({ const Value t58392[] = {made(SHAPE(476), {(less(f3488(7.0, s2_29966), Value(0.5), 0) ? TX(2252) : TX(2253)), s2_29966, add(X_29967, cx_29976), Value((less(f3488(8.0, s2_29966), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.4), ({ Value t58393 = get(get(get(get(K_29962, NM(119), SITE(36461)), NM(78), SITE(36462)), NM(586), SITE(36463)), NM(267), SITE(36464)); element(t58393, double(i32((num(f3488(9.0, s2_29966)) * 14.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((G.FZ_3018 - 0.4)), Value(function(w3491, "", 1, {K_29962}, 2))}; invoke(t58391, NM(1476), SITE(36465), t58392, uint32_t(3)); }); });
(void)({ const Value t58394 = P14_29963; ({ const Value t58395[] = {listed({listed({listed({Value((num(cx_29976) - 1.7)), Value(0.0)}), listed({Value((num(cx_29976) - 1.7)), Value(2.3)}), listed({add(cx_29976, Value(1.9)), Value(2.5)})})}), ({ const Value t58396[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; call(f3_29969, undefined, t58396, uint32_t(1)); }), Value(1.6)}; invoke(t58394, NM(246), SITE(36466), t58395, uint32_t(3)); }); });
}
} else {
(void)({ const Value t58397[] = {K_29962, P14_29963, cx_29976, Value(4.6), TX(2254), ({ const Value t58398[] = {s2_29966, Value(6.0)}; call(G.mod2_3019, undefined, t58398, uint32_t(2)); })}; call(G.grow2_3006, undefined, t58397, uint32_t(6)); });
}
Value l_29977 = ({ const Value t58399[] = {listed({Value(188.0), Value(186.0), Value(178.0)})}; call(f3_29969, undefined, t58399, uint32_t(1)); });
(void)({ const Value t58400 = P14_29963; ({ const Value t58401[] = {Value((num(a2_29964) - 0.2)), Value(0.0), Value((num(w_29965) * 0.4)), Value(1.2), l_29977}; invoke(t58400, NM(82), SITE(36467), t58401, uint32_t(5)); }); });
(void)({ const Value t58402 = P14_29963; ({ const Value t58403[] = {listed({listed({listed({Value((num(a2_29964) - 0.2)), Value(0.4)}), listed({Value(({ double t58404 = (num(a2_29964) - 0.2); (t58404 + (num(w_29965) * 0.4)); })), Value(0.4)})}), listed({listed({Value((num(a2_29964) - 0.2)), Value(0.8)}), listed({Value(({ double t58405 = (num(a2_29964) - 0.2); (t58405 + (num(w_29965) * 0.4)); })), Value(0.8)})})}), ({ const Value t58406[] = {K_29962, Value(0.16)}; call(G.shade7_2973, undefined, t58406, uint32_t(2)); }), Value(0.6)}; invoke(t58402, NM(246), SITE(36468), t58403, uint32_t(3)); }); });
{ double e_29982 = 0.0;
for (; (e_29982 < 3.0); (e_29982 = (e_29982 + 1.0))) {
(void)({ const Value t58408 = P14_29963; ({ const Value t58409[] = {({ const Value t58410[] = {Value(({ double t58411 = (num(s2_29966) * 5.0); (t58411 + e_29982); })), ({ Value t58412 = add(a2_29964, Value(0.5)); add(t58412, Value((e_29982 * 1.3))); }), Value(1.5), Value(0.8), Value(0.6), Value(9.0), Value(0.3)}; call(G.blob2_2255, undefined, t58410, uint32_t(7)); }), ({ const Value t58413[] = {listed({Value(86.0), Value(104.0), Value(65.0)})}; call(f3_29969, undefined, t58413, uint32_t(1)); }), Value(false)}; invoke(t58408, NM(245), SITE(36469), t58409, uint32_t(3)); }); });
} }
return undefined;
}
Value w3487(const Call& c) { (void)c;  return Value(f3487(c[0], c[1], c[2], c[3], c[4], c[5])); }
// skip 95977
Value w3537(const Call& c) { (void)c;     Value X_30317 = c[0]; Value q2_30318 = c[1]; 
return Value((std::fabs((num(X_30317) - num(get(q2_30318, NM(553), SITE(36888))))) < 40.0));
}
// commuter 96788
Value f3598(Value K_30796, Value P14_30797, double x_30798, double dir_30799, bool head6_30800, bool tail3_30801, Value k_30802) { Globals& G = *now_; 
Value f3_30803 = ({ const Value t60613[] = {K_30796}; call(G.near6_2238, undefined, t60613, uint32_t(1)); }); Value q2_30804 = ({ Value t60614 = G.LINE2_3084; element(t60614, double(i32(num(k_30802)) & i32(3.0))); }); const Value t60615 = K_30796; needObject(t60615); Value L3_30805 = get(t60615, NM(171), SITE(37504)); double a2_30806 = (x_30798 - 9.9);
if ((({ Value t60618 = ({ const Value t60616 = P14_30797; ({ const Value t60617[] = {Value((a2_30806 + 20.0))}; invoke(t60616, NM(83), SITE(37505), t60617, uint32_t(1)); }); }); less(t60618, Value((num(get(get(K_30796, NM(82), SITE(37506)), NM(7), SITE(37507))) - 5.0)), 0); }) || ({ Value t60621 = ({ const Value t60619 = P14_30797; ({ const Value t60620[] = {Value(a2_30806)}; invoke(t60619, NM(83), SITE(37508), t60620, uint32_t(1)); }); }); less(t60621, add(get(K_30796, NM(300), SITE(37509)), Value(5.0)), 1); }))) {
return undefined;
}
(void)({ const Value t60622 = P14_30797; ({ const Value t60623[] = {Value(a2_30806), Value(1.0), Value(19.8), Value(2.75), ({ const Value t60624[] = {listed({Value(204.0), Value(208.0), Value(210.0)})}; call(f3_30803, undefined, t60624, uint32_t(1)); })}; invoke(t60622, NM(82), SITE(37510), t60623, uint32_t(5)); }); });
(void)({ const Value t60625 = P14_30797; ({ const Value t60626[] = {Value(a2_30806), Value(3.3), Value(19.8), Value(0.3), ({ const Value t60627[] = {q2_30804}; call(f3_30803, undefined, t60627, uint32_t(1)); }), Value(false)}; invoke(t60625, NM(82), SITE(37511), t60626, uint32_t(6)); }); });
(void)({ const Value t60628 = P14_30797; ({ const Value t60629[] = {Value(a2_30806), Value(1.5), Value(19.8), Value(0.22), ({ const Value t60630[] = {q2_30804}; call(f3_30803, undefined, t60630, uint32_t(1)); }), Value(false)}; invoke(t60628, NM(82), SITE(37512), t60629, uint32_t(6)); }); });
Value l_30807 = ({ const Value t60631 = K_30796; ({ const Value t60632[] = {({ const Value t60633 = K_30796; ({ const Value t60634[] = {({ const Value t60635 = K_30796; ({ const Value t60636[] = {({ const Value t60637 = L3_30805; ({ const Value t60638[] = {listed({Value(74.0), Value(86.0), Value(96.0)})}; invoke(t60637, NM(267), SITE(37513), t60638, uint32_t(1)); }); }), get(L3_30805, NM(274), SITE(37514)), Value(0.25)}; invoke(t60635, NM(234), SITE(37515), t60636, uint32_t(3)); }); }), listed({Value(255.0), Value(248.0), Value(224.0)}), Value((0.85 * num(({ const Value t60639[] = {K_30796}; call(G.eve3_2965, undefined, t60639, uint32_t(1)); }))))}; invoke(t60633, NM(234), SITE(37516), t60634, uint32_t(3)); }); })}; invoke(t60631, NM(233), SITE(37517), t60632, uint32_t(1)); }); });
{ double e_30808 = 0.0;
for (; (e_30808 < 4.0); (e_30808 = (e_30808 + 1.0))) {
{
(void)({ const Value t60641 = P14_30797; ({ const Value t60642[] = {Value(((a2_30806 + 1.0) + (e_30808 * 4.9))), Value(1.95), Value(1.3), Value(1.6), ({ const Value t60643[] = {listed({Value(184.0), Value(190.0), Value(194.0)})}; call(f3_30803, undefined, t60643, uint32_t(1)); })}; invoke(t60641, NM(82), SITE(37518), t60642, uint32_t(5)); }); });
(void)({ const Value t60644 = P14_30797; ({ const Value t60645[] = {Value(((a2_30806 + 1.15) + (e_30808 * 4.9))), Value(2.4), Value(1.0), Value(0.85), l_30807, Value(false)}; invoke(t60644, NM(82), SITE(37519), t60645, uint32_t(6)); }); });
(void)({ const Value t60646 = P14_30797; ({ const Value t60647[] = {Value(((a2_30806 + 2.7) + (e_30808 * 4.9))), Value(2.4), Value(2.8), Value(0.85), l_30807, Value(false)}; invoke(t60646, NM(82), SITE(37520), t60647, uint32_t(6)); }); });
}
} }
if ((head6_30800 || tail3_30801)) {
{
double e_30809 = ((((head6_30800 ? 1.0 : (-1.0)) * dir_30799) > 0.0) ? (a2_30806 + 18.9) : (a2_30806 - 0.05));
(void)({ const Value t60648 = P14_30797; ({ const Value t60649[] = {Value(e_30809), Value(2.2), Value(0.95), Value(1.2), ({ const Value t60650[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_30803, undefined, t60650, uint32_t(1)); })}; invoke(t60648, NM(82), SITE(37521), t60649, uint32_t(5)); }); });
if ((less(({ const Value t60651[] = {K_30796}; call(G.eve3_2965, undefined, t60651, uint32_t(1)); }), Value(0.05), 1) || head6_30800)) {
(void)({ const Value t60652[] = {K_30796, ({ const Value t60653 = P14_30797; ({ const Value t60654[] = {Value(((((head6_30800 ? 1.0 : (-1.0)) * dir_30799) > 0.0) ? (a2_30806 + 19.9) : a2_30806))}; invoke(t60653, NM(83), SITE(37522), t60654, uint32_t(1)); }); }), ({ const Value t60655 = P14_30797; ({ const Value t60656[] = {Value(1.6)}; invoke(t60655, NM(241), SITE(37523), t60656, uint32_t(1)); }); }), Value((2.4 * num(get(P14_30797, NM(235), SITE(37524))))), (head6_30800 ? listed({Value(255.0), Value(246.0), Value(220.0)}) : G.RED15_2949), Value((0.3 + (0.5 * num(({ const Value t60657[] = {K_30796}; call(G.eve3_2965, undefined, t60657, uint32_t(1)); })))))}; call(G.glow2_2242, undefined, t60652, uint32_t(6)); });
}
}
}
(void)({ const Value t60658 = P14_30797; ({ const Value t60659[] = {Value((a2_30806 + 2.0)), Value(0.45), Value(3.4), Value(0.55), ({ const Value t60660[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_30803, undefined, t60660, uint32_t(1)); })}; invoke(t60658, NM(82), SITE(37525), t60659, uint32_t(5)); }); });
(void)({ const Value t60661 = P14_30797; ({ const Value t60662[] = {Value((a2_30806 + 14.4)), Value(0.45), Value(3.4), Value(0.55), ({ const Value t60663[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_30803, undefined, t60663, uint32_t(1)); })}; invoke(t60661, NM(82), SITE(37526), t60662, uint32_t(5)); }); });
(void)({ const Value t60664 = P14_30797; ({ const Value t60665[] = {listed({listed({listed({Value((a2_30806 + 9.0)), Value(3.75)}), listed({Value((a2_30806 + 9.8)), Value(4.7)}), listed({Value((a2_30806 + 10.6)), Value(3.75)})})}), ({ const Value t60666[] = {listed({Value(80.0), Value(82.0), Value(86.0)})}; call(f3_30803, undefined, t60666, uint32_t(1)); }), Value(1.0)}; invoke(t60664, NM(246), SITE(37527), t60665, uint32_t(3)); }); });
return undefined;
}
// high4 101851
double f3721(Value o_31790, Value B12_31746, double mid5_31759, double wide4_31760) { Globals& G = *now_; 
return ({ double t62688 = (G.TOP5_3251 + 0.75); (t62688 + (truthy(({ const Value t62687 = get(B12_31746, NM(626), SITE(38568)); !truthy(t62687) ? t62687 : Value((std::fabs((num(o_31790) - mid5_31759)) < Jmin((wide4_31760 * 0.3), 5.0))); })) ? 0.7 : 0.0)); });
}
// function 104747
Value w3842(const Call& c) { (void)c;   const Value L3_32661 = c.fn->held_()[0]; const Value R3_32662 = c.fn->held_()[1]; const Value out10_32660 = c.fn->held_()[2];  Value i_32754 = c[0]; Value X_32755 = c[1]; Value h4_32756 = c[2]; 
double l_32757 = (13.0 + (17.0 * num(({ const Value t64107[] = {Value(0.0)}; call(h4_32756, undefined, t64107, uint32_t(1)); })))); Value a3_32758 = add(X_32755, Value((20.0 * num(({ const Value t64108[] = {Value(1.0)}; call(h4_32756, undefined, t64108, uint32_t(1)); }))))); Value v_32759 = ({ Value t64109 = listed({Value(0.6), Value(0.74), Value(1.24), Value(1.16), Value(0.66)}); element(t64109, Jmod((Jmod(num(i_32754), 5.0) + 5.0), 5.0)); });
if (!equal(i_32754, Value(0.0))) {
(void)f3838(a3_32758, l_32757, L3_32661, (num(R3_32662) - num(L3_32661)), v_32759, h4_32756, 0.55, out10_32660);
}
return undefined;
}
// find 104935
Value f3866(Value w_32923, Value from3_32924, Value site_32925) { 

Value s2_32927 = from3_32924;
for (Walk t64295(({ const Value t64296 = get(site_32925, NM(376), SITE(39277)); truthy(t64296) ? t64296 : Value(array()); })); t64295.next();) { Value r_32931 = t64295.now();
{
if (!truthy(({ Value t64298; t64298 = ({ const Value t64299 = get(get(w_32923, NM(78), SITE(39278)), NM(392), SITE(39279)); if (t64299.none()) goto L64297; element(t64299, r_32931); }); L64297: t64298; }))) {
continue;
}
bool now4_32932 = (equal(get(({ const Value t64300 = w_32923; ({ const Value t64301[] = {from3_32924, Value(12.0)}; invoke(t64300, NM(53), SITE(39280), t64301, uint32_t(2)); }); }), NM(376), SITE(39281)), r_32931) && equal(get(({ const Value t64302 = w_32923; ({ const Value t64303[] = {add(from3_32924, Value(1500.0)), Value(12.0)}; invoke(t64302, NM(53), SITE(39282), t64303, uint32_t(2)); }); }), NM(376), SITE(39283)), r_32931)); Value q2_32933 = (now4_32932 ? from3_32924 : ({ Value t64305; t64305 = ({ const Value t64306 = w_32923; const Value t64307 = get(t64306, NM(402), SITE(39284)); if (t64307.none()) goto L64304; ({ const Value t64308[] = {r_32931, from3_32924}; call(t64307, t64306, t64308, uint32_t(2)); }); }); L64304: t64305; }));
if (((equal(q2_32933, null) || equal(q2_32933, ({ 0.0; undefined; }))) || ((num(q2_32933) - num(from3_32924)) > 2500000.0))) {
continue;
}
(void)(s2_32927 = (now4_32932 ? from3_32924 : add(q2_32933, Value(2700.0))));
break;
}
}
{ double i_32934 = 0.0;
for (; ((i_32934 < 60.0) && !f3867(s2_32927, w_32923)); (i_32934 = (i_32934 + 1.0))) {
(void)(s2_32927 = add(s2_32927, Value(250.0)));
} }
return s2_32927;
}
// ground3 105193
Value f3896(Value sc_33106, Value L3_33107, Value i_33108, Value at14_33109, Value out10_33110) { Globals& G = *now_; 
Value T4_33111 = ({ const Value t64533[] = {sc_33106, L3_33107, at14_33109, out10_33110}; call(G.tools_3365, undefined, t64533, uint32_t(4)); }); const Value t64534 = T4_33111; needObject(t64534); Value a2_33112 = get(t64534, NM(95), SITE(39404)); Value flat10_33113 = get(t64534, NM(637), SITE(39405)); Value box10_33114 = get(t64534, NM(82), SITE(39406)); Value S03_33115 = get(out10_33110, NM(77), SITE(39407)); Value S110_33116 = ({ Value t64535 = get(out10_33110, NM(77), SITE(39408)); add(t64535, get(out10_33110, NM(58), SITE(39409))); }); bool fuel2_33117 = equal(get(i_33108, NM(56), SITE(39410)), TX(40)); bool seen2_33120 = less(get(sc_33106, NM(332), SITE(39411)), Value(0.3), 0);
Value C5_33123 = get(({ const Value t64536 = sc_33106; ({ const Value t64537[] = {get(i_33108, NM(77), SITE(39412)), Value(36.0), ({ const Value t64538 = sc_33106; ({ const Value t64539[] = {get(i_33108, NM(77), SITE(39413)), Value(36.0)}; invoke(t64538, NM(300), SITE(39414), t64539, uint32_t(2)); }); }), Value(1.0)}; invoke(t64536, NM(1706), SITE(39415), t64537, uint32_t(4)); }); }), NM(128), SITE(39416));
Value was_33124 = null;
{ double s2_33141 = Jmax(num(S03_33115), ({ Value t64541 = get(i_33108, NM(77), SITE(39417)); (num(t64541) - num(get(G.STOP_674, NM(100), SITE(39418)))); })); double e_33142 = Jmin(num(S110_33116), num(({ Value t64542 = get(i_33108, NM(77), SITE(39419)); add(t64542, get(G.STOP_674, NM(100), SITE(39420))); })));
for (; (s2_33141 <= e_33142); (void)(s2_33141 = ((s2_33141 < e_33142) ? Jmin((s2_33141 + 5.0), e_33142) : (e_33142 + 1.0)))) {
{
Value v_33143 = f3900(s2_33141, i_33108, sc_33106, out10_33110); bool on13_33144 = (({ Value t64543 = element(v_33143, 1.0); (num(t64543) - num(element(v_33143, 0.0))); }) > 0.5);
if (truthy(({ const Value t64545 = was_33124; !truthy(t64545) ? t64545 : ({ const bool t64544 = on13_33144; t64544 ? Value(t64544) : get(was_33124, NM(101), SITE(39421)); }); }))) {
{
const Value t64546 = listOf(get(was_33124, NM(167), SITE(39422))); Value x02_33145 = element(t64546, 0.0); Value y02_33146 = element(t64546, 1.0); const Value t64547 = listOf(v_33143); Value x12_33147 = element(t64547, 0.0); Value y12_33148 = element(t64547, 1.0); Value g_33149 = ({ const Value t64548 = sc_33106; ({ const Value t64549[] = {listed({Value((num(element(C5_33123, 0.0)) * 0.95)), Value((num(element(C5_33123, 1.0)) * 0.95)), Value((num(element(C5_33123, 2.0)) * 0.95))})}; invoke(t64548, NM(281), SITE(39423), t64549, uint32_t(1)); }); }); double h4_33150 = 0.13;
(void)({ const Value t64550 = L3_33107; ({ const Value t64551[] = {({ const Value t64552[] = {get(was_33124, NM(77), SITE(39424)), x02_33145, Value(h4_33150)}; call(a2_33112, undefined, t64552, uint32_t(3)); }), ({ const Value t64553[] = {get(was_33124, NM(77), SITE(39425)), y02_33146, Value(h4_33150)}; call(a2_33112, undefined, t64553, uint32_t(3)); }), ({ const Value t64554[] = {Value(s2_33141), y12_33148, Value(h4_33150)}; call(a2_33112, undefined, t64554, uint32_t(3)); }), ({ const Value t64555[] = {Value(s2_33141), x12_33147, Value(h4_33150)}; call(a2_33112, undefined, t64555, uint32_t(3)); }), g_33149, Value(0.0), listed({Value((({ Value t64556 = get(was_33124, NM(77), SITE(39426)); (num(t64556) - num(get(i_33108, NM(77), SITE(39427)))); }) + 500.0)), add(Value(30.0), x02_33145)}), listed({Value((({ Value t64557 = get(was_33124, NM(77), SITE(39428)); (num(t64557) - num(get(i_33108, NM(77), SITE(39429)))); }) + 500.0)), add(Value(30.0), y02_33146)}), listed({Value((({ double t64558 = s2_33141; (t64558 - num(get(i_33108, NM(77), SITE(39430)))); }) + 500.0)), add(Value(30.0), y12_33148)}), listed({Value((({ double t64559 = s2_33141; (t64559 - num(get(i_33108, NM(77), SITE(39431)))); }) + 500.0)), add(Value(30.0), x12_33147)})}; invoke(t64550, NM(1626), SITE(39432), t64551, uint32_t(10)); }); });
for (Walk t64560(listed({listed({x02_33145, x12_33147, Value(1.0)}), listed({y02_33146, y12_33148, Value((-1.0))})})); t64560.next();) { const Value t64561 = listOf(t64560.now()); Value p_33151 = element(t64561, 0.0); Value q2_33152 = element(t64561, 1.0); Value e2_33153 = element(t64561, 2.0);
{
(void)({ const Value t64562 = L3_33107; ({ const Value t64563[] = {({ const Value t64564[] = {get(was_33124, NM(77), SITE(39433)), p_33151, Value(0.0)}; call(a2_33112, undefined, t64564, uint32_t(3)); }), ({ const Value t64565[] = {Value(s2_33141), q2_33152, Value(0.0)}; call(a2_33112, undefined, t64565, uint32_t(3)); }), ({ const Value t64566[] = {Value(s2_33141), q2_33152, Value((h4_33150 + 0.01))}; call(a2_33112, undefined, t64566, uint32_t(3)); }), ({ const Value t64567[] = {get(was_33124, NM(77), SITE(39434)), p_33151, Value((h4_33150 + 0.01))}; call(a2_33112, undefined, t64567, uint32_t(3)); }), listed({Value((num(element(G.KERB4_3352, 0.0)) * 0.8)), Value((num(element(G.KERB4_3352, 1.0)) * 0.8)), Value((num(element(G.KERB4_3352, 2.0)) * 0.8))}), Value(3.0)}; invoke(t64562, NM(1626), SITE(39435), t64563, uint32_t(6)); }); });
(void)({ const Value t64568 = L3_33107; ({ const Value t64569[] = {({ const Value t64570[] = {get(was_33124, NM(77), SITE(39436)), p_33151, Value((h4_33150 + 0.012))}; call(a2_33112, undefined, t64570, uint32_t(3)); }), ({ const Value t64571[] = {get(was_33124, NM(77), SITE(39437)), add(p_33151, Value((num(e2_33153) * 0.16))), Value((h4_33150 + 0.012))}; call(a2_33112, undefined, t64571, uint32_t(3)); }), ({ const Value t64572[] = {Value(s2_33141), add(q2_33152, Value((num(e2_33153) * 0.16))), Value((h4_33150 + 0.012))}; call(a2_33112, undefined, t64572, uint32_t(3)); }), ({ const Value t64573[] = {Value(s2_33141), q2_33152, Value((h4_33150 + 0.012))}; call(a2_33112, undefined, t64573, uint32_t(3)); }), G.KERB4_3352, Value(3.0)}; invoke(t64568, NM(1626), SITE(39438), t64569, uint32_t(6)); }); });
}
}
}
}
(void)(was_33124 = made(SHAPE(590), {Value(s2_33141), v_33143, Value(on13_33144)}));
}
} }
(void)({ double t64576 = (({ Value t64574 = get(i_33108, NM(77), SITE(39439)); (num(t64574) - num(get(G.STOP_674, NM(100), SITE(39440)))); }) - 28.0); Value t64577 = add(({ Value t64575 = get(i_33108, NM(77), SITE(39441)); add(t64575, get(G.STOP_674, NM(100), SITE(39442))); }), Value(28.0)); f3899(t64576, t64577, Value(function(w3901, "", 1, {i_33108, Value(fuel2_33117), sc_33106, out10_33110}, 2)), 0.08, undefined, seen2_33120, S03_33115, S110_33116, flat10_33113); });
if (seen2_33120) {
for (Walk t64578(listed({Value((-1.0)), Value(1.0)})); t64578.next();) { Value e_33157 = t64578.now();
{ double q2_33158 = 104.0;
for (; ({ double t64580 = q2_33158; less(Value(t64580), add(get(G.STOP_674, NM(100), SITE(39443)), Value(20.0)), 0); }); (void)(q2_33158 = (q2_33158 + 6.0))) {
{
Value s2_33159 = ({ Value t64581 = get(i_33108, NM(77), SITE(39444)); add(t64581, Value((num(e_33157) * q2_33158))); });
if (((f3898(s2_33159, S03_33115, S110_33116) && ({ double t64584 = (({ Value t64583 = ({ const Value t64582[] = {Value(q2_33158)}; call(G.slip_679, undefined, t64582, uint32_t(1)); }); (num(t64583) * num(get(G.YARD_1002, NM(771), SITE(39445)))); }) - 1.75); less(Value(t64584), add(f3897(s2_33159, sc_33106, out10_33110), Value(1.0)), 0); })) && ({ double t64588 = ({ Value t64587 = ({ const Value t64585[] = {i_33108, s2_33159}; call(G.tar4_3361, undefined, t64585, uint32_t(2)); }); Jmin(num(t64587), num(({ const Value t64586[] = {i_33108, add(s2_33159, Value(3.0))}; call(G.tar4_3361, undefined, t64586, uint32_t(2)); }))); }); less(Value(t64588), add(f3897(s2_33159, sc_33106, out10_33110), Value(0.25)), 1); }))) {
(void)({ const Value t64589[] = {s2_33159, add(s2_33159, Value(3.0)), Value((num(f3897(s2_33159, sc_33106, out10_33110)) - 0.1)), add(f3897(s2_33159, sc_33106, out10_33110), Value(0.22)), G.WHITE26_3351}; call(flat10_33113, undefined, t64589, uint32_t(5)); });
}
}
} }
}
}
if (seen2_33120) {
for (Walk t64590((fuel2_33117 ? listed({Value(15.6), Value(8.6)}) : listed({Value(12.6)}))); t64590.next();) { Value o_33160 = t64590.now();
{ double q2_33161 = (-58.0);
for (; (q2_33161 < 58.0); (void)(q2_33161 = (q2_33161 + 4.5))) {
{
Value s2_33162 = ({ Value t64592 = get(i_33108, NM(77), SITE(39446)); add(t64592, Value(q2_33161)); });
if (f3898(s2_33162, S03_33115, S110_33116)) {
(void)({ const Value t64593[] = {s2_33162, add(s2_33162, Value(2.4)), Value((num(({ const Value t64594[] = {Value(q2_33161), o_33160}; call(G.lat_1007, undefined, t64594, uint32_t(2)); })) - 0.06)), add(({ const Value t64595[] = {Value(q2_33161), o_33160}; call(G.lat_1007, undefined, t64595, uint32_t(2)); }), Value(0.06)), G.WHITE26_3351, Value(0.03), Value(3.0), Value((num(({ const Value t64596[] = {Value((q2_33161 + 2.4)), o_33160}; call(G.lat_1007, undefined, t64596, uint32_t(2)); })) - 0.06)), add(({ const Value t64597[] = {Value((q2_33161 + 2.4)), o_33160}; call(G.lat_1007, undefined, t64597, uint32_t(2)); }), Value(0.06))}; call(flat10_33113, undefined, t64593, uint32_t(9)); });
}
}
} }
}
}
if (seen2_33120) {
for (Walk t64598((fuel2_33117 ? listed({Value(17.1), Value(7.4)}) : listed({Value(14.1)}))); t64598.next();) { Value o_33163 = t64598.now();
for (Walk t64599(listed({Value((-96.0)), Value((-34.0)), Value(24.0), Value(70.0)})); t64599.next();) { Value q2_33164 = t64599.now();
{
Value s2_33165 = add(get(i_33108, NM(77), SITE(39447)), q2_33164); Value z_33166 = ({ const Value t64600[] = {q2_33164, o_33163}; call(G.lat_1007, undefined, t64600, uint32_t(2)); });
if (!f3898(s2_33165, S03_33115, S110_33116)) {
continue;
}
(void)({ const Value t64601[] = {Value((num(s2_33165) - 1.9)), add(s2_33165, Value(0.4)), Value((num(z_33166) - 0.1)), add(z_33166, Value(0.1)), G.WHITE26_3351}; call(flat10_33113, undefined, t64601, uint32_t(5)); });
(void)({ const Value t64602 = L3_33107; ({ const Value t64603[] = {({ const Value t64604[] = {add(s2_33165, Value(0.4)), Value((num(z_33166) - 0.48)), Value(0.03)}; call(a2_33112, undefined, t64604, uint32_t(3)); }), ({ const Value t64605[] = {add(s2_33165, Value(0.4)), add(z_33166, Value(0.48)), Value(0.03)}; call(a2_33112, undefined, t64605, uint32_t(3)); }), ({ const Value t64606[] = {add(s2_33165, Value(2.0)), ({ const Value t64607[] = {add(q2_33164, Value(2.0)), o_33163}; call(G.lat_1007, undefined, t64607, uint32_t(2)); }), Value(0.03)}; call(a2_33112, undefined, t64606, uint32_t(3)); }), ({ const Value t64608[] = {add(s2_33165, Value(2.0)), ({ const Value t64609[] = {add(q2_33164, Value(2.0)), o_33163}; call(G.lat_1007, undefined, t64609, uint32_t(2)); }), Value(0.03)}; call(a2_33112, undefined, t64608, uint32_t(3)); }), G.WHITE26_3351, Value(3.0)}; invoke(t64602, NM(1626), SITE(39448), t64603, uint32_t(6)); }); });
}
}
}
}
if (fuel2_33117) {
{
if (seen2_33120) {
{
for (Walk t64610(G.BAYS_3357); t64610.next();) { const Value t64611 = listOf(t64610.now()); Value b0_33167 = element(t64611, 0.0); Value b1_33168 = element(t64611, 1.0);
{ Value q2_33169 = b0_33167;
for (; ({ Value t64614 = q2_33169; less(t64614, add(b1_33168, Value(0.1)), 2); }); (void)(q2_33169 = ({ Value t64612 = q2_33169; add(t64612, Value(G.BAY3_3355)); }))) {
if (f3898(({ Value t64615 = get(i_33108, NM(77), SITE(39449)); add(t64615, q2_33169); }), S03_33115, S110_33116)) {
{
Value s2_33170 = ({ Value t64616 = get(i_33108, NM(77), SITE(39450)); add(t64616, q2_33169); }); double e_33171 = ({ double t64619 = (num(({ const Value t64617[] = {i_33108, Value((num(s2_33170) - 0.1))}; call(G.tar4_3361, undefined, t64617, uint32_t(2)); })) - 0.12); Jmin(Jmin(24.0, t64619), (num(({ const Value t64618[] = {i_33108, add(s2_33170, Value(0.1))}; call(G.tar4_3361, undefined, t64618, uint32_t(2)); })) - 0.12)); });
if ((e_33171 > 20.0)) {
(void)({ const Value t64620[] = {Value((num(s2_33170) - 0.05)), add(s2_33170, Value(0.05)), Value(19.1), Value(e_33171), G.WHITE26_3351}; call(flat10_33113, undefined, t64620, uint32_t(5)); });
}
}
}
} }
}
}
}
{ double q2_33172 = (-70.0);
for (; (q2_33172 < 70.0); (void)(q2_33172 = (q2_33172 + 5.0))) {
if (f3898(({ Value t64622 = get(i_33108, NM(77), SITE(39451)); add(t64622, Value(q2_33172)); }), S03_33115, S110_33116)) {
{
Value t_33173 = listed({({ const Value t64623[] = {i_33108, ({ Value t64624 = get(i_33108, NM(77), SITE(39452)); add(t64624, Value(q2_33172)); })}; call(G.tar4_3361, undefined, t64623, uint32_t(2)); }), ({ const Value t64625[] = {i_33108, add(({ Value t64626 = get(i_33108, NM(77), SITE(39453)); add(t64626, Value(q2_33172)); }), Value(5.0))}; call(G.tar4_3361, undefined, t64625, uint32_t(2)); })});
if (less(({ const Value t64627 = global(NM(14), SITE(39454)); ({ Arr* t64628 = array(1); spread(t64628, t_33173); const Value t64628r = invoke(t64627, NM(287), SITE(39455), t64628->a, uint32_t(t64628->n)); keep(t64628); t64628r; }); }), Value(23.6), 0)) {
continue;
}
(void)({ const Value t64629[] = {({ Value t64630 = get(i_33108, NM(77), SITE(39456)); add(t64630, Value(q2_33172)); }), add(({ Value t64631 = get(i_33108, NM(77), SITE(39457)); add(t64631, Value(q2_33172)); }), Value(5.0)), element(t_33173, 0.0), add(element(t_33173, 0.0), Value(1.9)), G.WALK2_3353, Value(0.14), Value(5.0), element(t_33173, 1.0), add(element(t_33173, 1.0), Value(1.9))}; call(flat10_33113, undefined, t64629, uint32_t(9)); });
(void)({ const Value t64632 = L3_33107; ({ const Value t64633[] = {({ const Value t64634[] = {({ Value t64635 = get(i_33108, NM(77), SITE(39458)); add(t64635, Value(q2_33172)); }), element(t_33173, 0.0), Value(0.0)}; call(a2_33112, undefined, t64634, uint32_t(3)); }), ({ const Value t64636[] = {add(({ Value t64637 = get(i_33108, NM(77), SITE(39459)); add(t64637, Value(q2_33172)); }), Value(5.0)), element(t_33173, 1.0), Value(0.0)}; call(a2_33112, undefined, t64636, uint32_t(3)); }), ({ const Value t64638[] = {add(({ Value t64639 = get(i_33108, NM(77), SITE(39460)); add(t64639, Value(q2_33172)); }), Value(5.0)), element(t_33173, 1.0), Value(0.14)}; call(a2_33112, undefined, t64638, uint32_t(3)); }), ({ const Value t64640[] = {({ Value t64641 = get(i_33108, NM(77), SITE(39461)); add(t64641, Value(q2_33172)); }), element(t_33173, 0.0), Value(0.14)}; call(a2_33112, undefined, t64640, uint32_t(3)); }), G.KERB4_3352, Value(3.0)}; invoke(t64632, NM(1626), SITE(39462), t64633, uint32_t(6)); }); });
}
}
} }
}
}
for (Walk t64642((fuel2_33117 ? listed({Value((-88.0)), Value((-58.0)), Value((-28.0)), Value(28.0), Value(58.0), Value(88.0)}) : listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)}))); t64642.next();) { Value q2_33174 = t64642.now();
{
Value s2_33175 = add(get(i_33108, NM(77), SITE(39463)), q2_33174); Value o_33176 = ({ Value t64645 = ({ const Value t64643[] = {i_33108, s2_33175}; call(G.tar4_3361, undefined, t64643, uint32_t(2)); }); add(t64645, Value(((fuel2_33117 && less(({ const Value t64644[] = {q2_33174}; call(G.abs9_3356, undefined, t64644, uint32_t(1)); }), Value(60.0), 0)) ? 1.2 : 0.8))); });
if (!f3898(s2_33175, S03_33115, S110_33116)) {
continue;
}
Value p_33177 = ({ const Value t64646 = sc_33106; ({ const Value t64647[] = {s2_33175, out10_33110}; invoke(t64646, NM(173), SITE(39464), t64647, uint32_t(2)); }); });
(void)({ const Value t64648 = sc_33106; ({ const Value t64649[] = {L3_33107, p_33177, at14_33109, o_33176, Value(0.16), Value(7.7), Value(0.16), G.POLE3_3354, Value((-0.1))}; invoke(t64648, NM(882), SITE(39465), t64649, uint32_t(9)); }); });
(void)({ const Value t64650 = sc_33106; ({ const Value t64651[] = {L3_33107, p_33177, at14_33109, Value((num(o_33176) - 0.9)), Value(1.9), Value(0.1), Value(0.12), G.POLE3_3354, Value(7.5)}; invoke(t64650, NM(882), SITE(39466), t64651, uint32_t(9)); }); });
(void)({ const Value t64652 = sc_33106; ({ const Value t64653[] = {L3_33107, p_33177, at14_33109, Value((num(o_33176) - 1.7)), Value(0.8), Value(0.12), Value(0.3), listed({Value(190.0), Value(194.0), Value(194.0)}), Value(7.4)}; invoke(t64652, NM(882), SITE(39467), t64653, uint32_t(9)); }); });
(void)({ const Value t64654 = get(out10_33110, NM(258), SITE(39468)); ({ const Value t64655[] = {made(SHAPE(591), {({ const Value t64656[] = {s2_33175, Value((num(o_33176) - 1.7)), Value(7.36)}; call(a2_33112, undefined, t64656, uint32_t(3)); }), Value(3.2), listed({Value(1.0), Value(0.92), Value(0.78)}), Value(0.7), add(Value(40.0), ({ const Value t64657[] = {q2_33174}; call(G.abs9_3356, undefined, t64657, uint32_t(1)); })), ({ const Value t64658[] = {s2_33175, Value((num(o_33176) - 3.0)), Value(0.05)}; call(a2_33112, undefined, t64658, uint32_t(3)); })})}; invoke(t64654, NM(2), SITE(39469), t64655, uint32_t(1)); }); });
}
}
return undefined;
}
// roof4 107541
Value w3962(const Call& c) { Globals& G = *now_; (void)c;   const Value c0_33572 = c.fn->held_()[0]; const Value c1_33573 = c.fn->held_()[1]; const Value s2_33588 = c.fn->held_()[2]; Box* D9_33601 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* B12_33600 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* col_33599 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value tone3_33569 = c.fn->held_()[6]; Box* over21_33606 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value cut3_33571 = c.fn->held_()[8]; Box* ex_33595 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* eb_33596 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value U2_33578 = c.fn->held_()[11]; const Value V3_33570 = c.fn->held_()[12]; Box* at14_33594 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value f3_33566 = c.fn->held_()[14];  Value r4_33609 = c[0]; Value wall4_33610 = c[1]; 
if (equal(get(r4_33609, NM(56), SITE(40618)), TX(1857))) {
return undefined;
}
Value rp_33611 = (({ Value t65905 = get(r4_33609, NM(533), SITE(40621)); !equal(t65905, ({ 0.0; undefined; })); }) ? get(r4_33609, NM(221), SITE(40619)) : f3957(get(r4_33609, NM(221), SITE(40620)), cut3_33571, c0_33572, c1_33573));
if (!truthy(rp_33611)) {
return undefined;
}
double X02_33612 = Jmax(num(get(r4_33609, NM(222), SITE(40622))), num(c0_33572)); double X12_33613 = Jmin(num(get(r4_33609, NM(223), SITE(40623))), num(c1_33573)); bool hill2_33614 = ({ Value t65906 = get(r4_33609, NM(533), SITE(40624)); !equal(t65906, ({ 0.0; undefined; })); }); Value o_33615 = (hill2_33614 ? Value(0.0) : ({ const Value t65907[] = {Value((({ Value t65908 = get(r4_33609, NM(4), SITE(40625)); (num(t65908) - num(get(s2_33588, NM(4), SITE(40626)))); }) / 2.0)), Value(0.2), Value(1.4)}; call(G.clamp4_222, undefined, t65907, uint32_t(3)); })); Value rise_33616 = get(r4_33609, NM(182), SITE(40627)); Value back5_33617 = ({ const Value t65910 = get(r4_33609, NM(533), SITE(40628)); !t65910.none() ? t65910 : Value(({ Value t65909 = add(Value((num(D9_33601->v) / 2.0)), o_33615); Jmin(num(t65909), ((1.2 * num(get(r4_33609, NM(182), SITE(40629)))) + 0.3)); })); }); Value rear2_33618 = (hill2_33614 ? back5_33617 : Value((num(add(D9_33601->v, Value((2.0 * num(o_33615))))) - num(back5_33617)))); Value bf_33619 = Value(function(w3963, "bf", 1, {Value(reinterpret_cast<uint64_t>(B12_33600), 0), o_33615, r4_33609, rise_33616, back5_33617}, 2)); Value bb_33620 = Value(function(w3964, "bb", 1, {Value(reinterpret_cast<uint64_t>(B12_33600), 0), Value(reinterpret_cast<uint64_t>(D9_33601), 0), o_33615, r4_33609, rise_33616, rear2_33618}, 2)); double g_33621 = Jhypot(num(rise_33616), num(back5_33617)); Value rc2_33622 = (hill2_33614 ? col_33599->v : ({ const Value t65915 = f3993(get(r4_33609, NM(128), SITE(40630)), tone3_33569); truthy(t65915) ? t65915 : ({ const Value t65911 = tone3_33569; ({ const Value t65912[] = {Value((num(({ Value t65913 = get(r4_33609, NM(222), SITE(40631)); add(t65913, get(r4_33609, NM(223), SITE(40632))); })) / 2.0)), ({ Value t65914 = get(r4_33609, NM(224), SITE(40633)); add(t65914, Value((0.3 * num(get(r4_33609, NM(182), SITE(40634)))))); })}; invoke(t65911, NM(919), SITE(40635), t65912, uint32_t(2)); }); }); })); Value C5_33623 = ({ const Value t65916 = get(tone3_33569, NM(243), SITE(40636)); truthy(t65916) ? t65916 : rc2_33622; }); Value uv_33624 = Value(function(w3965, "uv", 2, {r4_33609, Value(g_33621), rise_33616}, 2));
(void)({ const double t65917 = 0.0; set(over21_33606->v, NM(54), Value(t65917), SITE(40637)); t65917; });
(void)({ const double t65918 = 0.0; set(over21_33606->v, NM(860), Value(t65918), SITE(40638)); t65918; });
(void)f3996(rp_33611, bf_33619, ({ double t65919 = (num(back5_33617) / g_33621); f3991(Value(0.0), t65919, ((-num(rise_33616)) / g_33621), ex_33595, eb_33596); }), rc2_33622, U2_33578, over21_33606, f3_33566, s2_33588, V3_33570, at14_33594);
for (Walk t65920(({ const Value t65921[] = {rp_33611}; call(G.pieces2_3424, undefined, t65921, uint32_t(1)); })); t65920.next();) { Value q2_33632 = t65920.now();
(void)({ Value t65925 = ({ const Value t65922 = q2_33632; ({ const Value t65923[] = {Value(function(w3966, "", 1, {bb_33620, Value(reinterpret_cast<uint64_t>(B12_33600), 0), Value(reinterpret_cast<uint64_t>(D9_33601), 0), o_33615, r4_33609, rise_33616, rear2_33618}, 2))}; invoke(t65922, NM(16), SITE(40639), t65923, uint32_t(1)); }); }); double t65926 = G.ROOF6_3430; f3994(t65925, t65926, C5_33623, ({ double t65924 = (num(back5_33617) / g_33621); f3991(Value(0.0), t65924, (num(rise_33616) / g_33621), ex_33595, eb_33596); }), uv_33624, undefined, V3_33570, at14_33594); });
}
Value tp_33625 = ({ const Value t65927[] = {get(r4_33609, NM(221), SITE(40640)), Value((num(get(r4_33609, NM(225), SITE(40641))) - 0.02))}; call(G.span5_3406, undefined, t65927, uint32_t(2)); });
if (truthy(({ const bool t65928 = (hill2_33614 && less(back5_33617, Value(((num(D9_33601->v) / 2.0) - 0.1)), 0)); !t65928 ? Value(t65928) : tp_33625; }))) {
(void)({ Value t65931 = listed({listed({element(tp_33625, 0.0), get(r4_33609, NM(225), SITE(40642)), add(B12_33600->v, back5_33617)}), listed({element(tp_33625, 1.0), get(r4_33609, NM(225), SITE(40643)), add(B12_33600->v, back5_33617)}), listed({element(tp_33625, 1.0), get(r4_33609, NM(225), SITE(40644)), Value((num(add(B12_33600->v, D9_33601->v)) - num(back5_33617)))}), listed({element(tp_33625, 0.0), get(r4_33609, NM(225), SITE(40645)), Value((num(add(B12_33600->v, D9_33601->v)) - num(back5_33617)))})}); double t65932 = G.PLAIN4_3431; Value t65933 = ({ const Value t65930 = get(tone3_33569, NM(243), SITE(40646)); truthy(t65930) ? t65930 : ({ const Value t65929[] = {col_33599->v, Value(1.05)}; call(G.dark3_3434, undefined, t65929, uint32_t(2)); }); }); f3994(t65931, t65932, t65933, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V3_33570, at14_33594); });
}
if (!hill2_33614) {
(void)({ Value t65935 = listed({listed({Value(X02_33612), get(r4_33609, NM(224), SITE(40647)), Value((num(B12_33600->v) - num(o_33615)))}), listed({Value(X12_33613), get(r4_33609, NM(224), SITE(40648)), Value((num(B12_33600->v) - num(o_33615)))}), listed({Value(X12_33613), get(r4_33609, NM(224), SITE(40649)), add(add(B12_33600->v, D9_33601->v), o_33615)}), listed({Value(X02_33612), get(r4_33609, NM(224), SITE(40650)), add(add(B12_33600->v, D9_33601->v), o_33615)})}); double t65936 = G.PLAIN4_3431; Value t65937 = ({ const Value t65934[] = {col_33599->v, Value(0.42)}; call(G.dark3_3434, undefined, t65934, uint32_t(2)); }); f3994(t65935, t65936, t65937, f3991(Value(0.0), (-1.0), 0.0, ex_33595, eb_33596), undefined, undefined, V3_33570, at14_33594); });
}
Value ys_33626 = ({ const Value t65944 = ({ const Value t65942 = ({ Arr* t65938 = array(1); spread(t65938, ({ const Value t65939[] = {({ const Value t65940 = get(r4_33609, NM(221), SITE(40651)); ({ const Value t65941[] = {Value(function(w3967, "", 1, {}, 2))}; invoke(t65940, NM(16), SITE(40652), t65941, uint32_t(1)); }); })}; construct(global(NM(454), SITE(40653)), t65939, uint32_t(1)); })); Value{t65938}; }); ({ const Value t65943[] = {Value(function(w3968, "", 2, {}, 2))}; invoke(t65942, NM(67), SITE(40654), t65943, uint32_t(1)); }); }); ({ const Value t65945[] = {Value(function(w3969, "", 3, {}, 2))}; invoke(t65944, NM(52), SITE(40655), t65945, uint32_t(1)); }); });
if (less(lengthOf(ys_33626, SITE(40656)), Value(2.0), 0)) {
return undefined;
}
Value lv_33627 = ({ const Value t65946 = ys_33626; ({ const Value t65947[] = {Value(function(w3970, "", 2, {r4_33609, ys_33626}, 2))}; invoke(t65946, NM(16), SITE(40657), t65947, uint32_t(1)); }); });
for (Walk t65948(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)})})); t65948.next();) { const Value t65949 = listOf(t65948.now()); Value i_33642 = element(t65949, 0.0); Value sx_33643 = element(t65949, 1.0);
{
if ((truthy(i_33642) ? less(get(r4_33609, NM(223), SITE(40658)), c1_33573, 1) : less(get(r4_33609, NM(222), SITE(40659)), c0_33572, 0))) {
continue;
}
Value inset2_33644 = (truthy(i_33642) ? get(r4_33609, NM(1709), SITE(40660)) : get(r4_33609, NM(194), SITE(40661))); bool hip_33645 = (hill2_33614 || less(inset2_33644, Value(Jmin((0.34 * num(rise_33616)), 1.7)), 1));
{ double k_33646 = 0.0;
for (; ({ double t65951 = (k_33646 + 1.0); less(Value(t65951), lengthOf(lv_33627, SITE(40662)), 0); }); (k_33646 = (k_33646 + 1.0))) {
{
const Value t65952 = listOf(element(lv_33627, k_33646)); Value ya_33647 = element(t65952, 0.0); Value a2_33648 = element(t65952, 1.0); const Value t65953 = listOf(element(lv_33627, (k_33646 + 1.0))); Value yb_33649 = element(t65953, 0.0); Value b_33650 = element(t65953, 1.0); Value q2_33651 = listed({listed({element(a2_33648, i_33642), ya_33647, Value(f3963(ya_33647, B12_33600, o_33615, r4_33609, rise_33616, back5_33617))}), listed({element(a2_33648, i_33642), ya_33647, Value(f3964(ya_33647, B12_33600, D9_33601, o_33615, r4_33609, rise_33616, rear2_33618))}), listed({element(b_33650, i_33642), yb_33649, Value(f3964(yb_33649, B12_33600, D9_33601, o_33615, r4_33609, rise_33616, rear2_33618))}), listed({element(b_33650, i_33642), yb_33649, Value(f3963(yb_33649, B12_33600, o_33615, r4_33609, rise_33616, back5_33617))})});
if (hip_33645) {
{
double h4_33652 = (num(yb_33649) - num(ya_33647)); double d_33653 = (num(sx_33643) * ({ Value t65954 = element(a2_33648, i_33642); (num(t65954) - num(element(b_33650, i_33642))); })); double e_33654 = ({ const double t65955 = Jhypot(h4_33652, d_33653); truthy(t65955) ? t65955 : 1.0; });
(void)({ double t65956 = G.ROOF6_3430; Value t65957 = f3991(Value(((num(sx_33643) * h4_33652) / e_33654)), (d_33653 / e_33654), 0.0, ex_33595, eb_33596); f3994(q2_33651, t65956, C5_33623, t65957, Value(function(w3971, "", 3, {r4_33609, Value(g_33621), rise_33616}, 2)), undefined, V3_33570, at14_33594); });
}
} else {
for (Walk t65958(listed({bf_33619, bb_33620})); t65958.next();) { Value t_33658 = t65958.now();
(void)({ Value t65964 = listed({listed({element(a2_33648, i_33642), Value((num(ya_33647) - 0.24)), ({ const Value t65959[] = {ya_33647}; call(t_33658, undefined, t65959, uint32_t(1)); })}), listed({element(a2_33648, i_33642), ya_33647, ({ const Value t65960[] = {ya_33647}; call(t_33658, undefined, t65960, uint32_t(1)); })}), listed({element(b_33650, i_33642), yb_33649, ({ const Value t65961[] = {yb_33649}; call(t_33658, undefined, t65961, uint32_t(1)); })}), listed({element(b_33650, i_33642), Value((num(yb_33649) - 0.24)), ({ const Value t65962[] = {yb_33649}; call(t_33658, undefined, t65962, uint32_t(1)); })})}); double t65965 = G.PLAIN4_3431; Value t65966 = ({ const Value t65963[] = {rc2_33622, Value(0.78)}; call(G.dark3_3434, undefined, t65963, uint32_t(2)); }); f3994(t65964, t65965, t65966, f3991(sx_33643, 0.0, 0.0, ex_33595, eb_33596), undefined, undefined, V3_33570, at14_33594); });
}
}
}
} }
if (!hip_33645) {
{
Value x_33659 = element(({ const Value t65968 = ({ const Value t65967[] = {get(s2_33588, NM(221), SITE(40663)), Value((num(get(s2_33588, NM(225), SITE(40664))) - 0.06))}; call(G.span5_3406, undefined, t65967, uint32_t(2)); }); truthy(t65968) ? t65968 : listed({get(s2_33588, NM(222), SITE(40665)), get(s2_33588, NM(223), SITE(40666))}); }), i_33642); double e_33660 = ({ Value t65969 = get(r4_33609, NM(224), SITE(40667)); Jmin(num(t65969), num(get(s2_33588, NM(225), SITE(40668)))); });
(void)({ const Value t65970[] = {listed({listed({x_33659, Value(e_33660), B12_33600->v}), listed({x_33659, Value(e_33660), add(B12_33600->v, D9_33601->v)}), listed({x_33659, Value((num(get(r4_33609, NM(225), SITE(40669))) - 0.12)), add(add(Value((num(B12_33600->v) - num(o_33615))), back5_33617), Value(0.01))}), listed({x_33659, Value((num(get(r4_33609, NM(225), SITE(40670))) - 0.12)), Value((num(add(Value((num(B12_33600->v) - num(o_33615))), back5_33617)) - 0.01))})}), x_33659, sx_33643}; call(wall4_33610, undefined, t65970, uint32_t(3)); });
}
}
}
}
return undefined;
}
// nor 107629
Value f3991(Value x_33758, double y_33759, double b_33760, Box* ex_33595, Box* eb_33596) { 
Value v_33761 = listed({Value(({ double t66073 = (num(element(ex_33595->v, 0.0)) * num(x_33758)); (t66073 + (num(element(eb_33596->v, 0.0)) * b_33760)); })), Value(y_33759), Value(({ double t66074 = (num(element(ex_33595->v, 1.0)) * num(x_33758)); (t66074 + (num(element(eb_33596->v, 1.0)) * b_33760)); }))}); double g_33762 = num(({ const Value t66077 = ({ const Value t66075 = global(NM(14), SITE(40730)); ({ Arr* t66076 = array(1); spread(t66076, v_33761); const Value t66076r = invoke(t66075, NM(1725), SITE(40731), t66076->a, uint32_t(t66076->n)); keep(t66076); t66076r; }); }); truthy(t66077) ? t66077 : Value(1.0); }));
return ({ const Value t66078 = v_33761; ({ const Value t66079[] = {Value(function(w3992, "", 1, {Value(g_33762)}, 2))}; invoke(t66078, NM(16), SITE(40732), t66079, uint32_t(1)); }); });
}
// loose 107910
Value f4052(Value c2_34050, Value card3_34051, Value f3_34052, Value sheet10_34053, Value hint3_34054) { Globals& G = *now_; if (missing(hint3_34054)) hint3_34054 = Value(object()); 
if (truthy(get(hint3_34054, NM(276), SITE(40994)))) {
return Value(array());
}
double W8_34055 = ({ Value t66383 = get(card3_34051, NM(223), SITE(40995)); (num(t66383) - num(get(card3_34051, NM(222), SITE(40996)))); }); double H6_34056 = ({ Value t66384 = get(card3_34051, NM(225), SITE(40997)); (num(t66384) - num(get(card3_34051, NM(224), SITE(40998)))); }); double k_34057 = Jmin(Jmin((420.0 / W8_34055), (320.0 / H6_34056)), 12.0); double w_34058 = std::ceil((W8_34055 * k_34057)); double h4_34059 = std::ceil((H6_34056 * k_34057)); Value g_34060 = ({ const Value t66385[] = {Value(w_34058), Value(h4_34059)}; call(sheet10_34053, undefined, t66385, uint32_t(2)); });
(void)({ const Value t66386 = g_34060; ({ const Value t66387[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t66386, NM(1039), SITE(40999), t66387, uint32_t(6)); }); });
(void)({ const Value t66388 = TX(2418); set(g_34060, NM(220), t66388, SITE(41000)); t66388; });
(void)({ const Value t66389 = g_34060; ({ const Value t66390[] = {get(c2_34050, NM(1498), SITE(41001)), Value(0.0), Value(0.0), Value(w_34058), Value(h4_34059)}; invoke(t66389, NM(46), SITE(41002), t66390, uint32_t(5)); }); });
(void)({ const Value t66391 = TX(2419); set(g_34060, NM(220), t66391, SITE(41003)); t66391; });
(void)({ const double t66393 = Jmax(Jmax(4.5, (0.55 * k_34057)), ((3.0 / num(({ const Value t66392 = get(card3_34051, NM(1505), SITE(41004)); truthy(t66392) ? t66392 : Value(9.0); }))) * k_34057)); set(g_34060, NM(162), Value(t66393), SITE(41005)); t66393; });
(void)({ const Value t66394 = TX(82); set(g_34060, NM(156), t66394, SITE(41006)); t66394; });
(void)({ const Value t66396 = ({ const Value t66395 = TX(14); set(g_34060, NM(158), t66395, SITE(41007)); t66395; }); set(g_34060, NM(25), t66396, SITE(41008)); t66396; });
Value line8_34061 = get(g_34060, NM(162), SITE(41009));
for (Walk t66397(get(f3_34052, NM(183), SITE(41010))); t66397.next();) { Value s2_34073 = t66397.now();
for (Walk t66398(listed({listed({get(s2_34073, NM(221), SITE(41011)), get(s2_34073, NM(15), SITE(41012))}), listed({({ Value t66401; t66401 = ({ const Value t66402 = get(s2_34073, NM(249), SITE(41013)); if (t66402.none()) goto L66400; get(t66402, NM(221), SITE(41014)); }); L66400: t66401; }), ({ Value t66404; t66404 = ({ const Value t66405 = get(s2_34073, NM(249), SITE(41015)); if (t66405.none()) goto L66403; get(t66405, NM(15), SITE(41016)); }); L66403: t66404; })}), listed({({ Value t66407; t66407 = ({ const Value t66408 = get(s2_34073, NM(1169), SITE(41017)); if (t66408.none()) goto L66406; get(t66408, NM(221), SITE(41018)); }); L66406: t66407; }), ({ Value t66410; t66410 = ({ const Value t66411 = get(s2_34073, NM(1169), SITE(41019)); if (t66411.none()) goto L66409; get(t66411, NM(15), SITE(41020)); }); L66409: t66410; })})})); t66398.next();) { const Value t66399 = listOf(t66398.now()); Value p_34074 = element(t66399, 0.0); Value r_34075 = element(t66399, 1.0);
if (truthy(p_34074)) {
{
(void)({ const Value t66412 = (truthy(r_34075) ? Value(Jmax(num(line8_34061), ((0.06 * num(get(s2_34073, NM(4), SITE(41021)))) * k_34057))) : line8_34061); set(g_34060, NM(162), t66412, SITE(41022)); t66412; });
(void)({ const Value t66413 = g_34060; invoke(t66413, NM(159), SITE(41023), nullptr, uint32_t(0)); });
(void)({ const Value t66414 = p_34074; ({ const Value t66415[] = {Value(function(w4053, "", 2, {g_34060, card3_34051, Value(k_34057)}, 2))}; invoke(t66414, NM(21), SITE(41024), t66415, uint32_t(1)); }); });
(void)({ const Value t66416 = g_34060; invoke(t66416, NM(164), SITE(41025), nullptr, uint32_t(0)); });
(void)({ const Value t66417 = g_34060; invoke(t66417, NM(161), SITE(41026), nullptr, uint32_t(0)); });
(void)({ const Value t66418 = g_34060; invoke(t66418, NM(163), SITE(41027), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t66419 = TX(97); set(g_34060, NM(220), t66419, SITE(41028)); t66419; });
Value d_34062 = get(({ const Value t66420 = g_34060; ({ const Value t66421[] = {Value(0.0), Value(0.0), Value(w_34058), Value(h4_34059)}; invoke(t66420, NM(1040), SITE(41029), t66421, uint32_t(4)); }); }), NM(629), SITE(41030)); double q2_34063 = 4.0; double nx_34064 = std::ceil((w_34058 / q2_34063)); double ny_34065 = std::ceil((h4_34059 / q2_34063)); Value on13_34066 = ({ const Value t66422[] = {Value((nx_34064 * ny_34065))}; construct(global(NM(1137), SITE(41031)), t66422, uint32_t(1)); });
{ double y_34079 = 0.0;
for (; (y_34079 < h4_34059); (y_34079 = (y_34079 + 1.0))) {
{ double x_34080 = 0.0;
for (; (x_34080 < w_34058); (x_34080 = (x_34080 + 1.0))) {
if (less(element(d_34062, ((({ double t66425 = (y_34079 * w_34058); (t66425 + x_34080); }) * 4.0) + 3.0)), Value(26.0), 1)) {
(void)({ const double t66427 = 1.0; put(on13_34066, Value(({ double t66426 = (double(i32((y_34079 / q2_34063)) | i32(0.0)) * nx_34064); (t66426 + double(i32((x_34080 / q2_34063)) | i32(0.0))); })), Value(t66427)); t66427; });
}
} }
} }
Value tr_34067 = ({ const Value t66428[] = {Value((nx_34064 * ny_34065))}; construct(global(NM(1137), SITE(41032)), t66428, uint32_t(1)); }); Value woods4_34068 = ({ const Value t66432 = ({ Value t66430; t66430 = ({ const Value t66431 = get(card3_34051, NM(1727), SITE(41033)); if (t66431.none()) goto L66429; get(t66431, NM(219), SITE(41034)); }); L66429: t66430; }); truthy(t66432) ? t66432 : Value(array()); });
(void)({ const Value t66433 = woods4_34068; ({ const Value t66434[] = {Value(function(w4054, "", 2, {card3_34051, Value(k_34057), Value(q2_34063), Value(ny_34065), Value(nx_34064), on13_34066, tr_34067}, 2))}; invoke(t66433, NM(21), SITE(41035), t66434, uint32_t(1)); }); });
Value id_34069 = ({ const Value t66435[] = {Value((nx_34064 * ny_34065))}; construct(global(NM(1286), SITE(41036)), t66435, uint32_t(1)); }); Value out10_34070 = Value(array()); Value lumps_34071 = Value(array());
double n3_34072 = 0.0;
{ double i_34092 = 0.0;
for (; ({ double t66437 = i_34092; less(Value(t66437), lengthOf(on13_34066, SITE(41037)), 0); }); (i_34092 = (i_34092 + 1.0))) {
{
if (truthy(({ const bool t66438 = !truthy(element(on13_34066, i_34092)); t66438 ? Value(t66438) : element(id_34069, i_34092); }))) {
continue;
}
Value st4_34093 = listed({Value(i_34092)}); Value l_34094 = Value(array());
(void)({ double t66440 = i_34092; ({ const double t66439 = (n3_34072 = (n3_34072 + 1.0)); put(id_34069, Value(t66440), Value(t66439)); t66439; }); });
while (truthy(lengthOf(st4_34093, SITE(41038)))) {
{
Value e_34116 = ({ const Value t66441 = st4_34093; invoke(t66441, NM(202), SITE(41039), nullptr, uint32_t(0)); }); double x_34117 = Jmod(num(e_34116), nx_34064); double y_34118 = double(i32((num(e_34116) / nx_34064)) | i32(0.0));
(void)({ const Value t66442 = l_34094; ({ const Value t66443[] = {e_34116}; invoke(t66442, NM(2), SITE(41040), t66443, uint32_t(1)); }); });
{ double dy_34119 = (-1.0);
for (; (dy_34119 < 2.0); (dy_34119 = (dy_34119 + 1.0))) {
{ double dx_34120 = (-1.0);
for (; (dx_34120 < 2.0); (dx_34120 = (dx_34120 + 1.0))) {
{
double X_34121 = (x_34117 + dx_34120); double Y2_34122 = (y_34118 + dy_34119);
if (((((X_34121 < 0.0) || (Y2_34122 < 0.0)) || (X_34121 >= nx_34064)) || (Y2_34122 >= ny_34065))) {
continue;
}
double o_34123 = ((Y2_34122 * nx_34064) + X_34121);
if (truthy(({ const Value t66448 = ({ const Value t66446 = element(on13_34066, o_34123); !truthy(t66446) ? t66446 : Value(!truthy(element(id_34069, o_34123))); }); !truthy(t66448) ? t66448 : Value(({ Value t66447 = element(tr_34067, o_34123); equal(t66447, element(tr_34067, i_34092)); })); }))) {
{
(void)({ const double t66449 = n3_34072; put(id_34069, Value(o_34123), Value(t66449)); t66449; });
(void)({ const Value t66450 = st4_34093; ({ const Value t66451[] = {Value(o_34123)}; invoke(t66450, NM(2), SITE(41041), t66451, uint32_t(1)); }); });
}
}
}
} }
} }
}
}
Box* x02_34095 = box(Value(nx_34064)); Box* x12_34096 = box(Value(0.0)); Box* y02_34097 = box(Value(ny_34065)); Box* y12_34098 = box(Value(0.0));
for (Walk t66452(l_34094); t66452.next();) { Value e_34124 = t66452.now();
{
double x_34125 = Jmod(num(e_34124), nx_34064); double y_34126 = double(i32((num(e_34124) / nx_34064)) | i32(0.0));
(void)(x02_34095->v = Value(Jmin(num(x02_34095->v), x_34125)));
(void)(x12_34096->v = Value(Jmax(num(x12_34096->v), (x_34125 + 1.0))));
(void)(y02_34097->v = Value(Jmin(num(y02_34097->v), y_34126)));
(void)(y12_34098->v = Value(Jmax(num(y12_34098->v), (y_34126 + 1.0))));
}
}
double low9_34101 = f4058(num(y12_34098->v), card3_34051, q2_34063, k_34057); double top2_34102 = f4058(num(y02_34097->v), card3_34051, q2_34063, k_34057); double wide4_34103 = ({ Value t66453 = f4057(x12_34096->v, card3_34051, q2_34063, k_34057); (num(t66453) - num(f4057(x02_34095->v, card3_34051, q2_34063, k_34057))); });
if (((top2_34102 < 0.45) || ((((top2_34102 - low9_34101) * wide4_34103) < 0.12) && less(lengthOf(l_34094, SITE(41042)), Value(2.0), 0)))) {
continue;
}
Box* b_34104 = box(Value(0.0));
double mid5_34105 = (truthy(element(tr_34067, i_34092)) ? (num(({ Value t66454 = element(element(woods4_34068, (num(element(tr_34067, i_34092)) - 1.0)), 0.0); add(t66454, element(element(woods4_34068, (num(element(tr_34067, i_34092)) - 1.0)), 1.0)); })) / 2.0) : (num(({ Value t66455 = f4057(x02_34095->v, card3_34051, q2_34063, k_34057); add(t66455, f4057(x12_34096->v, card3_34051, q2_34063, k_34057)); })) / 2.0));
if (less(Value(low9_34101), add((truthy(get(hint3_34054, NM(364), SITE(41044))) ? ({ const Value t66456 = hint3_34054; ({ const Value t66457[] = {Value(mid5_34105)}; invoke(t66456, NM(364), SITE(41043), t66457, uint32_t(1)); }); }) : Value(0.0)), Value(1.4)), 0)) {
{
(void)(b_34104->v = Value((num(({ const Value t66458 = global(NM(14), SITE(41045)); ({ Arr* t66459 = array(2); t66459->push(Value(0.0)); spread(t66459, ({ const Value t66462 = ({ const Value t66460 = get(f3_34052, NM(183), SITE(41046)); ({ const Value t66461[] = {Value(function(w4059, "", 1, {Value(reinterpret_cast<uint64_t>(x02_34095), 0), Value(reinterpret_cast<uint64_t>(x12_34096), 0), card3_34051, Value(q2_34063), Value(k_34057)}, 2))}; invoke(t66460, NM(52), SITE(41047), t66461, uint32_t(1)); }); }); ({ const Value t66463[] = {Value(function(w4060, "", 1, {}, 2))}; invoke(t66462, NM(16), SITE(41048), t66463, uint32_t(1)); }); })); const Value t66459r = invoke(t66458, NM(287), SITE(41049), t66459->a, uint32_t(t66459->n)); keep(t66459); t66459r; }); })) - 0.12)));
}
} else {
{
Value t_34131 = Value((-9.0));
for (Walk t66464(get(f3_34052, NM(183), SITE(41050))); t66464.next();) { Value s2_34132 = t66464.now();
{
Value y_34133 = (truthy(get(s2_34132, NM(249), SITE(41054))) ? get(get(s2_34132, NM(249), SITE(41051)), NM(225), SITE(41052)) : get(s2_34132, NM(225), SITE(41053)));
if (((((mid5_34105 > (num(get(s2_34132, NM(222), SITE(41055))) - 0.5)) && less(Value(mid5_34105), add(get(s2_34132, NM(223), SITE(41056)), Value(0.5)), 0)) && less(y_34133, t_34131, 1)) && less(Value(low9_34101), get(s2_34132, NM(224), SITE(41057)), 1))) {
{
(void)(t_34131 = y_34133);
(void)(b_34104->v = (((equal(get(s2_34132, NM(56), SITE(41060)), TX(2417)) || equal(get(s2_34132, NM(56), SITE(41061)), TX(1857))) || ((low9_34101 > (num(y_34133) - 0.7)) && !equal(get(s2_34132, NM(56), SITE(41062)), TX(631)))) ? ({ Value t66465 = get(s2_34132, NM(96), SITE(41058)); add(t66465, Value((num(get(s2_34132, NM(862), SITE(41059))) / 2.0))); }) : Value((num(({ const Value t66466[] = {s2_34132, Value(low9_34101)}; call(G.lean2_3419, undefined, t66466, uint32_t(2)); })) - 0.1))));
}
}
}
}
}
}
Value soil_34106 = (truthy(get(hint3_34054, NM(364), SITE(41064))) ? ({ const Value t66467 = hint3_34054; ({ const Value t66468[] = {Value(mid5_34105)}; invoke(t66467, NM(364), SITE(41063), t66468, uint32_t(1)); }); }) : Value(0.0)); bool foot8_34107 = less(Value(low9_34101), add(soil_34106, Value(1.4)), 0); bool thick_34108 = (({ Value t66472 = lengthOf(l_34094, SITE(41065)); (num(t66472) / ({ double t66471 = ({ Value t66469 = x12_34096->v; (num(t66469) - num(x02_34095->v)); }); (t66471 * ({ Value t66470 = y12_34098->v; (num(t66470) - num(y02_34097->v)); })); })); }) > 0.42); Value plant5_34109 = ({ const Value t66473 = Value(function(w4061, "", 0, {Value(nx_34064), Value(reinterpret_cast<uint64_t>(y12_34098), 0), Value(reinterpret_cast<uint64_t>(y02_34097), 0), l_34094}, 2)); call(t66473, undefined, nullptr, uint32_t(0)); }); Value twin_34110 = ((((((((!truthy(get(hint3_34054, NM(1728), SITE(41066))) && !thick_34108) && !truthy(plant5_34109)) && (wide4_34103 > (0.42 * (top2_34102 - low9_34101)))) && (low9_34101 < 1.4)) && ((top2_34102 - low9_34101) > 9.0)) && (wide4_34103 > 5.0)) && (wide4_34103 < (6.0 * (top2_34102 - low9_34101)))) ? ({ const Value t66474[] = {Value((0.2 * wide4_34103)), Value(1.6), Value(9.0)}; call(G.clamp4_222, undefined, t66474, uint32_t(3)); }) : Value(0.0)); Value leafy_34111 = ({ const Value t66479 = ({ const Value t66478 = ({ const Value t66477 = ({ const Value t66476 = ({ const bool t66475 = thick_34108; t66475 ? Value(t66475) : plant5_34109; }); truthy(t66476) ? t66476 : element(tr_34067, i_34092); }); !truthy(t66477) ? t66477 : Value(foot8_34107); }); !truthy(t66478) ? t66478 : Value((wide4_34103 < 15.0)); }); !truthy(t66479) ? t66479 : Value(less(Value(top2_34102), add(soil_34106, Value(0.8)), 1)); }); bool turn5_34112 = (((!truthy(twin_34110) && !truthy(leafy_34111)) && ((top2_34102 - low9_34101) > 3.5)) && (wide4_34103 < (0.42 * (top2_34102 - low9_34101)))); Value row7_34113 = construct(global(NM(396), SITE(41067)), nullptr, uint32_t(0)); Value from3_34114 = lengthOf(out10_34070, SITE(41068));
for (Walk t66480(l_34094); t66480.next();) { Value e_34142 = t66480.now();
{
double y_34143 = double(i32((num(e_34142) / nx_34064)) | i32(0.0));
(void)({ const Value t66488 = ({ const Value t66487 = ({ const Value t66481 = row7_34113; ({ const Value t66482[] = {Value(y_34143)}; invoke(t66481, NM(176), SITE(41069), t66482, uint32_t(1)); }); }); truthy(t66487) ? t66487 : ({ const Value t66485 = ({ const Value t66483 = row7_34113; ({ const Value t66484[] = {Value(y_34143), Value(array())}; invoke(t66483, NM(179), SITE(41070), t66484, uint32_t(2)); }); }); ({ const Value t66486[] = {Value(y_34143)}; invoke(t66485, NM(176), SITE(41071), t66486, uint32_t(1)); }); }); }); ({ const Value t66489[] = {Value(Jmod(num(e_34142), nx_34064))}; invoke(t66488, NM(2), SITE(41072), t66489, uint32_t(1)); }); });
}
}
Value open11_34115 = Value(array());
{ double y_34144 = num(y02_34097->v);
for (; ({ double t66491 = y_34144; less(Value(t66491), y12_34098->v, 2); }); (y_34144 = (y_34144 + 1.0))) {
{
Value xs_34145 = ({ const Value t66495 = ({ const Value t66494 = ({ const Value t66492 = row7_34113; ({ const Value t66493[] = {Value(y_34144)}; invoke(t66492, NM(176), SITE(41073), t66493, uint32_t(1)); }); }); truthy(t66494) ? t66494 : Value(array()); }); ({ const Value t66496[] = {Value(function(w4062, "", 2, {}, 2))}; invoke(t66495, NM(67), SITE(41074), t66496, uint32_t(1)); }); }); Value runs5_34146 = Value(array());
for (Walk t66497(xs_34145); t66497.next();) { Value x_34150 = t66497.now();
{
Value r_34151 = element(runs5_34146, (num(lengthOf(runs5_34146, SITE(41075))) - 1.0));
if (truthy(({ const Value t66498 = r_34151; !truthy(t66498) ? t66498 : Value(less(x_34150, add(element(r_34151, 1.0), Value(1.0)), 2)); }))) {
(void)({ const Value t66499 = add(x_34150, Value(1.0)); put(r_34151, Value(1.0), t66499); t66499; });
} else {
(void)({ const Value t66500 = runs5_34146; ({ const Value t66501[] = {listed({x_34150, add(x_34150, Value(1.0))})}; invoke(t66500, NM(2), SITE(41076), t66501, uint32_t(1)); }); });
}
}
}
Value next3_34147 = Value(array());
for (Walk t66502(runs5_34146); t66502.next();) { Value r_34152 = t66502.now();
{
Value i2_34153 = ({ const Value t66503 = open11_34115; ({ const Value t66504[] = {Value(function(w4063, "", 1, {r_34152}, 2))}; invoke(t66503, NM(500), SITE(41077), t66504, uint32_t(1)); }); });
if (less(i2_34153, Value(0.0), 3)) {
(void)({ const Value t66505 = next3_34147; ({ const Value t66506[] = {element(({ const Value t66507 = open11_34115; ({ const Value t66508[] = {i2_34153, Value(1.0)}; invoke(t66507, NM(318), SITE(41078), t66508, uint32_t(2)); }); }), 0.0)}; invoke(t66505, NM(2), SITE(41079), t66506, uint32_t(1)); }); });
} else {
(void)({ const Value t66509 = next3_34147; ({ const Value t66510[] = {listed({element(r_34152, 0.0), element(r_34152, 1.0), Value(y_34144)})}; invoke(t66509, NM(2), SITE(41080), t66510, uint32_t(1)); }); });
}
}
}
for (Walk t66511(open11_34115); t66511.next();) { Value o_34155 = t66511.now();
(void)({ const Value t66512 = out10_34070; ({ const Value t66513[] = {listed({f4057(element(o_34155, 0.0), card3_34051, q2_34063, k_34057), Value(f4058((y_34144 + 0.2), card3_34051, q2_34063, k_34057)), f4057(element(o_34155, 1.0), card3_34051, q2_34063, k_34057), Value(f4058((num(element(o_34155, 2.0)) - 0.2), card3_34051, q2_34063, k_34057)), b_34104->v, (truthy(({ const bool t66514 = turn5_34112; t66514 ? Value(t66514) : leafy_34111; })) ? Value(mid5_34105) : null), Value(foot8_34107), leafy_34111})}; invoke(t66512, NM(2), SITE(41081), t66513, uint32_t(1)); }); });
if (truthy(twin_34110)) { (void)({ const Value t66515 = out10_34070; ({ const Value t66516[] = {listed({f4057(element(o_34155, 0.0), card3_34051, q2_34063, k_34057), Value(f4058((y_34144 + 0.2), card3_34051, q2_34063, k_34057)), f4057(element(o_34155, 1.0), card3_34051, q2_34063, k_34057), Value(f4058((num(element(o_34155, 2.0)) - 0.2), card3_34051, q2_34063, k_34057)), add(b_34104->v, twin_34110), null, Value(true)})}; invoke(t66515, NM(2), SITE(41082), t66516, uint32_t(1)); }); });
 }
}
(void)(open11_34115 = next3_34147);
}
} }
if (truthy(({ const Value t66519 = leafy_34111; !truthy(t66519) ? t66519 : ({ const Value t66517 = get(f3_34052, NM(183), SITE(41083)); ({ const Value t66518[] = {Value(function(w4064, "", 1, {Value(reinterpret_cast<uint64_t>(b_34104), 0), Value(mid5_34105), Value(low9_34101)}, 2))}; invoke(t66517, NM(55), SITE(41084), t66518, uint32_t(1)); }); }); }))) {
{
(void)(b_34104->v = Value((num(b_34104->v) - Jmax(0.0, ((0.46 * wide4_34103) - 0.12)))));
{ Value e_34157 = from3_34114;
for (; ({ Value t66521 = e_34157; less(t66521, lengthOf(out10_34070, SITE(41085)), 0); }); (e_34157 = Value((num(e_34157) + 1.0)))) {
(void)({ Value t66523 = element(out10_34070, e_34157); ({ const Value t66522 = b_34104->v; put(t66523, Value(4.0), t66522); t66522; }); });
} }
}
}
(void)({ const Value t66524 = lumps_34071; ({ const Value t66525[] = {made(SHAPE(600), {({ const Value t66526 = out10_34070; ({ const Value t66527[] = {from3_34114}; invoke(t66526, NM(211), SITE(41086), t66527, uint32_t(1)); }); }), b_34104->v, Value(foot8_34107)})}; invoke(t66524, NM(2), SITE(41087), t66525, uint32_t(1)); }); });
}
} }
(void)f4031(f3_34052, lumps_34071, ((((num(line8_34061) / 2.0) / k_34057) + ((1.5 * q2_34063) / k_34057)) + 0.1), ((2.2 * q2_34063) / k_34057));
return out10_34070;
}
// rise 108194
Value f4089(Value x_34314, Value lots_34297, Value drawn2_34289, Value ground5_34288, Value off3_34287, Value sg_34291, Value M7_34292, Value cols_34293, Value sc_34283, Value out10_34285) { 
(void)(x_34314 = Value((Jround((num(x_34314) * 2.0)) / 2.0)));
Value v_34315 = ({ const Value t66753 = lots_34297; ({ const Value t66754[] = {x_34314}; invoke(t66753, NM(176), SITE(41287), t66754, uint32_t(1)); }); });
if (({ Value t66755 = v_34315; equal(t66755, ({ 0.0; undefined; })); })) {
{
Value a2_34316 = f4088(x_34314, 0.0, ground5_34288, off3_34287, sg_34291, M7_34292, cols_34293, sc_34283, out10_34285);
(void)({ const Value t66756 = lots_34297; ({ const Value t66757[] = {x_34314, (v_34315 = listed({Value((num(a2_34316) - num(({ const Value t66758[] = {x_34314}; call(drawn2_34289, undefined, t66758, uint32_t(1)); })))), Value(std::fabs(({ Value t66759 = f4088(add(x_34314, Value(5.0)), 0.0, ground5_34288, off3_34287, sg_34291, M7_34292, cols_34293, sc_34283, out10_34285); (num(t66759) - num(f4088(Value((num(x_34314) - 5.0)), 0.0, ground5_34288, off3_34287, sg_34291, M7_34292, cols_34293, sc_34283, out10_34285))); })))}))}; invoke(t66756, NM(179), SITE(41288), t66757, uint32_t(2)); }); });
}
}
return v_34315;
}
// sheet 108273
Value w4102(const Call& c) { (void)c;   const Value at14_34350 = c.fn->held_()[0]; const Value f3_34347 = c.fn->held_()[1]; const Value lots_34352 = c.fn->held_()[2]; const Value out10_34341 = c.fn->held_()[3]; const Value off3_34343 = c.fn->held_()[4]; const Value cols_34348 = c.fn->held_()[5]; const Value sc_34339 = c.fn->held_()[6]; const Value mid5_34342 = c.fn->held_()[7]; const double sg_34344 = num(c.fn->held_()[8]); const Value walk5_34346 = c.fn->held_()[9];  Value x_34383 = c[0]; Value b_34384 = c[1]; Value low9_34385 = c[2]; 
Value q2_34386 = f4097(x_34383, b_34384, off3_34343, cols_34348, sc_34339, mid5_34342, sg_34344, out10_34341);
Value y_34387 = Value(0.0);
if (truthy(low9_34385)) {
(void)(y_34387 = f4098(x_34383, b_34384, walk5_34346, sc_34339, off3_34343, mid5_34342, sg_34344, cols_34348, out10_34341));
} else {
{
Value s2_34388 = null;
for (Walk t66829(get(f3_34347, NM(183), SITE(41368))); t66829.next();) { Value e_34389 = t66829.now();
if (((less(x_34383, Value((num(get(e_34389, NM(222), SITE(41369))) - 1.0)), 1) && less(x_34383, add(get(e_34389, NM(223), SITE(41370)), Value(1.0)), 0)) && !truthy(({ const Value t66831 = s2_34388; !truthy(t66831) ? t66831 : Value(({ Value t66830 = get(s2_34388, NM(225), SITE(41371)); less(t66830, get(e_34389, NM(225), SITE(41372)), 1); })); })))) {
(void)(s2_34388 = e_34389);
}
}
(void)(y_34387 = ({ const Value t66838 = ({ const Value t66837 = s2_34388; !truthy(t66837) ? t66837 : ({ Value t66833; t66833 = ({ const Value t66836 = ({ const Value t66834 = lots_34352; ({ const Value t66835[] = {get(s2_34388, NM(1730), SITE(41373))}; invoke(t66834, NM(176), SITE(41374), t66835, uint32_t(1)); }); }); if (t66836.none()) goto L66832; element(t66836, 3.0); }); L66832: t66833; }); }); truthy(t66838) ? t66838 : f4098(x_34383, b_34384, walk5_34346, sc_34339, off3_34343, mid5_34342, sg_34344, cols_34348, out10_34341); }));
}
}
return listed({element(q2_34386, 0.0), Value(({ Value t66839 = y_34387; (num(t66839) - num(get(out10_34341, NM(8), SITE(41375)))); })), element(q2_34386, 1.0)});
}
// lamps 108393
double f4115(Value x_34463, double X_34464, Value Y_34465, Value H6_34466, Value q2_34467) { Globals& G = *now_; 
double W8_34468 = Jround((num(H6_34466) * 0.37)); double s2_34469 = (num(H6_34466) / 7.3); double r_34470 = (s2_34469 * 0.36); Value a2_34471 = ({ const Value t66939 = get(q2_34467, NM(575), SITE(41463)); truthy(t66939) ? t66939 : Value(0.0); }); double cx_34473 = (X_34464 + (W8_34468 / 2.0)); double d_34474 = (W8_34468 * 0.235); Value on13_34475 = TX(2421); Value M7_34476 = get(q2_34467, NM(1735), SITE(41464)); Value T4_34477 = get(q2_34467, NM(1736), SITE(41465));
(void)({ const Value t66940 = TX(2422); set(x_34463, NM(25), t66940, SITE(41466)); t66940; });
(void)({ const Value t66941 = TX(2423); set(x_34463, NM(158), t66941, SITE(41467)); t66941; });
(void)({ const double t66942 = 1.0; set(x_34463, NM(162), Value(t66942), SITE(41468)); t66942; });
(void)({ const Value t66943 = x_34463; invoke(t66943, NM(159), SITE(41469), nullptr, uint32_t(0)); });
(void)({ const Value t66944 = x_34463; ({ const Value t66945[] = {Value((X_34464 + 0.5)), add(Y_34465, Value(0.5)), Value(W8_34468), H6_34466, Value(5.0)}; invoke(t66944, NM(1508), SITE(41470), t66945, uint32_t(5)); }); });
(void)({ const Value t66946 = x_34463; invoke(t66946, NM(161), SITE(41471), nullptr, uint32_t(0)); });
(void)({ const Value t66947 = x_34463; invoke(t66947, NM(163), SITE(41472), nullptr, uint32_t(0)); });
(void)({ const Value t66948 = TX(2424); set(x_34463, NM(25), t66948, SITE(41473)); t66948; });
(void)({ const Value t66949 = x_34463; ({ const Value t66950[] = {Value((cx_34473 - 0.5)), add(Y_34465, Value(6.0)), Value(1.0), Value((num(H6_34466) - 12.0))}; invoke(t66949, NM(44), SITE(41474), t66950, uint32_t(4)); }); });

for (Walk t66951(listed({listed({Value((-d_34474)), T4_34477}), listed({Value(d_34474), M7_34476})})); t66951.next();) { const Value t66952 = listOf(t66951.now()); Value e_34486 = element(t66952, 0.0); Value l_34487 = element(t66952, 1.0);
{
(void)({ Value t66956 = add(Value(cx_34473), e_34486); Value t66957 = f4116(Value(0.0), Y_34465, s2_34469); f4117(t66956, t66957, Value(!!truthy(({ Value t66954; t66954 = ({ const Value t66955 = l_34487; if (t66955.none()) goto L66953; get(t66955, NM(1737), SITE(41475)); }); L66953: t66954; }))), on13_34475, 0.86, x_34463, r_34470); });
(void)({ Value t66961 = add(Value(cx_34473), e_34486); Value t66962 = f4116(Value(1.0), Y_34465, s2_34469); f4117(t66961, t66962, Value(!!truthy(({ Value t66959; t66959 = ({ const Value t66960 = l_34487; if (t66960.none()) goto L66958; get(t66960, NM(1493), SITE(41476)); }); L66958: t66959; }))), on13_34475, 0.86, x_34463, r_34470); });
{ double i_34488 = 0.0;
for (; (i_34488 < 3.0); (i_34488 = (i_34488 + 1.0))) {
(void)({ Value t66966 = add(Value(cx_34473), e_34486); Value t66967 = f4116(Value((i_34488 + 2.0)), Y_34465, s2_34469); Value t66968 = ({ const Value t66965 = ({ const bool t66964 = less(e_34486, Value(0.0), 1); t66964 ? Value(t66964) : T4_34477; }); !truthy(t66965) ? t66965 : Value((truthy(get(q2_34467, NM(1738), SITE(41477))) ? equal(a2_34471, Value(3.0)) : equal(a2_34471, Value((i_34488 + 1.0))))); }); f4117(t66966, t66967, t66968, get(G.C_30, NM(36), SITE(41478)), MISSING, x_34463, r_34470); });
} }
(void)({ Value t66969 = add(Value(cx_34473), e_34486); Value t66970 = f4116(Value(5.0), Y_34465, s2_34469); f4117(t66969, t66970, Value((less(a2_34471, Value(4.0), 3) && (less(e_34486, Value(0.0), 0) ? !!truthy(T4_34477) : !truthy(get(M7_34476, NM(479), SITE(41479)))))), TX(2425), MISSING, x_34463, r_34470); });
(void)({ Value t66974 = add(Value(cx_34473), e_34486); Value t66975 = f4116(Value(6.0), Y_34465, s2_34469); bool t66976 = !!truthy(({ Value t66972; t66972 = ({ const Value t66973 = l_34487; if (t66973.none()) goto L66971; get(t66973, NM(479), SITE(41480)); }); L66971: t66972; })); f4117(t66974, t66975, Value(t66976), get(G.C_30, NM(1097), SITE(41481)), MISSING, x_34463, r_34470); });
}
}
if (truthy(get(q2_34467, NM(387), SITE(41482)))) {
{
(void)({ const Value t66977 = TX(9); set(x_34463, NM(28), t66977, SITE(41483)); t66977; });
(void)({ const Value t66978 = TX(2426); set(x_34463, NM(1739), t66978, SITE(41484)); t66978; });

(void)({ const Value t66980 = ({ const Value t66979[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t66979, uint32_t(2)); }); set(x_34463, NM(24), t66980, SITE(41485)); t66980; });
(void)f4118(0.0, 2.0, get(({ const Value t66981 = x_34463; ({ const Value t66982[] = {TX(2427)}; invoke(t66981, NM(26), SITE(41486), t66982, uint32_t(1)); }); }), NM(27), SITE(41487)), x_34463, X_34464, s2_34469, Y_34465);
if (truthy(get(M7_34476, NM(479), SITE(41488)))) {
(void)f4118(6.0, 1.0, get(({ const Value t66983 = x_34463; ({ const Value t66984[] = {TX(2428)}; invoke(t66983, NM(26), SITE(41489), t66984, uint32_t(1)); }); }), NM(27), SITE(41490)), x_34463, X_34464, s2_34469, Y_34465);
}
for (Walk t66985(({ Arr* t66987 = array(3); t66987->push(listed({Value(0.0), TX(2427), get(M7_34476, NM(1737), SITE(41491))})); t66987->push(listed({Value(1.0), TX(2429), get(M7_34476, NM(1493), SITE(41492))})); spread(t66987, (truthy(get(M7_34476, NM(479), SITE(41493))) ? listed({listed({Value(6.0), TX(2428), Value(1.0)})}) : Value(array()))); Value{t66987}; })); t66985.next();) { const Value t66986 = listOf(t66985.now()); Value i_34493 = element(t66986, 0.0); Value s22_34494 = element(t66986, 1.0); Value lit6_34495 = element(t66986, 2.0);
{
(void)({ const Value t66989 = ({ const Value t66988[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t66988, uint32_t(2)); }); set(x_34463, NM(24), t66989, SITE(41494)); t66989; });
(void)({ const double t66990 = 3.0; set(x_34463, NM(162), Value(t66990), SITE(41495)); t66990; });
(void)({ const Value t66991 = TX(82); set(x_34463, NM(156), t66991, SITE(41496)); t66991; });
(void)({ const Value t66992 = TX(2430); set(x_34463, NM(158), t66992, SITE(41497)); t66992; });
(void)({ const Value t66993 = x_34463; ({ const Value t66994[] = {s22_34494, Value((X_34464 - 7.0)), f4116(i_34493, Y_34465, s2_34469)}; invoke(t66993, NM(1740), SITE(41498), t66994, uint32_t(3)); }); });
(void)({ const Value t66995 = (equal(i_34493, Value(6.0)) ? get(G.C_30, NM(1097), SITE(41499)) : (truthy(lit6_34495) ? TX(2421) : get(G.C_30, NM(857), SITE(41500)))); set(x_34463, NM(25), t66995, SITE(41501)); t66995; });
(void)({ const Value t66996 = x_34463; ({ const Value t66997[] = {s22_34494, Value((X_34464 - 7.0)), f4116(i_34493, Y_34465, s2_34469)}; invoke(t66996, NM(29), SITE(41502), t66997, uint32_t(3)); }); });
}
}
(void)({ const Value t66998 = TX(12); set(x_34463, NM(28), t66998, SITE(41503)); t66998; });
(void)({ const Value t66999 = TX(2431); set(x_34463, NM(1739), t66999, SITE(41504)); t66999; });
}
}
return W8_34468;
}
// clearOf 110111
Value w4257(const Call& c) { Globals& G = *now_; (void)c;   const Value list5_35398 = c.fn->held_()[0];  Value X_35401 = c[0]; Value r_35402 = c[1]; 
return ({ const Value t68845[] = {list5_35398, X_35401, r_35402}; call(G.clear_313, undefined, t68845, uint32_t(3)); });
}
// up6 110129
double f4263(Value X_35428, Value hh_35409, double H6_35393, Value a0_35405, Value b0_35406) { 
return (f4258(X_35428, H6_35393, a0_35405, b0_35406) + 1.0);
}
Value w4263(const Call& c) { (void)c; const Value hh_35409 = c.fn->held_()[0]; const double H6_35393 = num(c.fn->held_()[1]); const Value a0_35405 = c.fn->held_()[2]; const Value b0_35406 = c.fn->held_()[3]; return Value(f4263(c[0], hh_35409, H6_35393, a0_35405, b0_35406)); }
// pond2 110285
Value f4304(double X_35645, double z_35646, Value side7_35647, double r_35648, double b_35649, Value c2_35650, Value rim4_35651, Value L3_35569, Value sc_35568, Value out10_35572) { 
double M7_35652 = 12.0; double y_35653 = (0.12 + (z_35646 * 0.0012)); Value s2_35654 = f4298(X_35645, Value(z_35646), side7_35647, sc_35568, out10_35572); Value mid5_35655 = ({ const Value t69142 = s2_35654; ({ const Value t69143[] = {add(add(get(s2_35654, NM(182), SITE(42845)), Value(y_35653)), Value(0.06))}; invoke(t69142, NM(216), SITE(42846), t69143, uint32_t(1)); }); }); Value edge5_35656 = ({ const Value t69144 = global(NM(154), SITE(42847)); ({ const Value t69145[] = {made(SHAPE(11), {Value(M7_35652)}), Value(function(w4305, "", 2, {Value(M7_35652), Value(X_35645), Value(r_35648), Value(z_35646), Value(b_35649), side7_35647, Value(y_35653), sc_35568, out10_35572}, 2))}; invoke(t69144, NM(100), SITE(42848), t69145, uint32_t(2)); }); }); double at0_35657 = Jmod(X_35645, 4000.0);
for (Walk t69146(listed({listed({Value(1.0), rim4_35651, Value(0.0)}), listed({Value(0.9), c2_35650, Value(1.0)})})); t69146.next();) { const Value t69147 = listOf(t69146.now()); Value k_35664 = element(t69147, 0.0); Value col_35665 = element(t69147, 1.0); Value kind3_35666 = element(t69147, 2.0);
{
Value l_35667 = ({ const Value t69148 = edge5_35656; ({ const Value t69149[] = {Value(function(w4306, "", 1, {k_35664, mid5_35655, Value(at0_35657), side7_35647, Value(z_35646)}, 2))}; invoke(t69148, NM(16), SITE(42849), t69149, uint32_t(1)); }); });
{ double i_35673 = 1.0;
for (; ((i_35673 + 2.0) < M7_35652); (void)(i_35673 = (i_35673 + 2.0))) {
(void)({ const Value t69151 = L3_35569; ({ const Value t69152[] = {element(element(l_35667, 0.0), 0.0), element(element(l_35667, i_35673), 0.0), element(element(l_35667, (i_35673 + 1.0)), 0.0), element(element(l_35667, (i_35673 + 2.0)), 0.0), col_35665, kind3_35666, element(element(l_35667, 0.0), 1.0), element(element(l_35667, i_35673), 1.0), element(element(l_35667, (i_35673 + 1.0)), 1.0), element(element(l_35667, (i_35673 + 2.0)), 1.0)}; invoke(t69151, NM(1626), SITE(42850), t69152, uint32_t(10)); }); });
} }
}
}
return undefined;
}
// deep4 113014
double f4377(Value q2_36063, double k_36042) { 
return (({ Value t69624 = element(q2_36063, 1.0); (num(t69624) - num(element(q2_36063, 0.0))); }) / k_36042);
}
// Y 113085
double f4393(double z_36162, double sideY_36115, Value Ol_36120, Value len2_36112, double kS_36114) { Globals& G = *now_; 
return ((sideY_36115 - 3.0) - (num(element(({ const Value t70512 = Ol_36120; ({ const Value t70513[] = {({ const Value t70514[] = {Value(z_36162), Value(1.0), Value((num(len2_36112) - 1.0))}; call(G.clamp4_222, undefined, t70514, uint32_t(3)); })}; invoke(t70512, NM(53), SITE(43640), t70513, uint32_t(1)); }); }), 0.0)) * kS_36114));
}
// function 113219
Value w4409(const Call& c) { (void)c;   const Value wideH_36139 = c.fn->held_()[0]; const Value Lh_36131 = c.fn->held_()[1]; const double zH_36132 = num(c.fn->held_()[2]); const Value E2_36100 = c.fn->held_()[3]; const Value w_36110 = c.fn->held_()[4]; const Value len2_36112 = c.fn->held_()[5]; const Value Ol_36120 = c.fn->held_()[6];  Value __36219 = c[0]; Value y_36220 = c[1]; 
return Value(f4407(Value(Jmin(num(y_36220), (num(Lh_36131) - 2.0))), zH_36132, E2_36100, w_36110, len2_36112, Ol_36120));
}
// X 113411
Value f4450(Value a2_36471, Value b_36472, Value W8_36343, Value E2_36100, Value len2_36112) { Globals& G = *now_; 
return f4431(({ Value t70818 = f4425(a2_36471, E2_36100); (num(t70818) * num(({ const Value t70816[] = {get(E2_36100, NM(445), SITE(43777)), ({ const Value t70817[] = {Value((num(b_36472) / num(len2_36112)))}; call(G.clamp4_222, undefined, t70817, uint32_t(1)); })}; call(G.line4_3621, undefined, t70816, uint32_t(2)); }))); }), a2_36471, b_36472, E2_36100);
}
// function 113506
Value w4475(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_36100 = c.fn->held_()[0]; const Value O2_36342 = c.fn->held_()[1];  Value z_36561 = c[0]; 
return (less(z_36561, element(({ const Value t70933 = get(E2_36100, NM(652), SITE(43838)); ({ const Value t70934[] = {Value((-1.0))}; invoke(t70933, NM(53), SITE(43839), t70934, uint32_t(1)); }); }), 0.0), 0) ? (truthy(get(E2_36100, NM(206), SITE(43837))) ? ({ const Value t70928[] = {get(E2_36100, NM(206), SITE(43834)), z_36561}; call(G.line4_3621, undefined, t70928, uint32_t(2)); }) : Value(({ Value t70932 = ({ const Value t70929[] = {get(E2_36100, NM(652), SITE(43835)), z_36561}; call(G.line4_3621, undefined, t70929, uint32_t(2)); }); Jmax(num(t70932), num(element(({ const Value t70930 = O2_36342; ({ const Value t70931[] = {Value(Jmax(1.0, num(z_36561)))}; invoke(t70930, NM(53), SITE(43836), t70931, uint32_t(1)); }); }), 1.0))); }))) : null);
}
// function 133620
Value w4666(const Call& c) { (void)c;   const Value L3_37651 = c.fn->held_()[0];  Value c2_37670 = c[0]; 
return ({ const Value t72765 = L3_37651; ({ const Value t72766[] = {c2_37670}; invoke(t72765, NM(267), SITE(44742), t72766, uint32_t(1)); }); });
}
// y 138228
double f4715(double u_38080, double bow4_38073) { 
return ((-bow4_38073) * (1.0 - ((4.0 * u_38080) * u_38080)));
}
// function 140854
Value w4727(const Call& c) { (void)c;   const Value x_38115 = c.fn->held_()[0]; const Value P14_38130 = c.fn->held_()[1];  const Value t73764 = listOf(c[0]); Value X_38154 = element(t73764, 0.0); Value Y_38155 = element(t73764, 1.0); Value n3_38156 = c[1]; 
return ({ const Value t73765 = x_38115; const Value t73766 = element(t73765, (truthy(n3_38156) ? TX(102) : TX(103))); ({ Arr* t73767 = array(1); spread(t73767, ({ const Value t73768[] = {X_38154, Value((num(Y_38155) - 0.5))}; call(P14_38130, undefined, t73768, uint32_t(2)); })); const Value t73767r = call(t73766, t73765, t73767->a, uint32_t(t73767->n)); keep(t73767); t73767r; }); });
}
// function 141930
Value w4754(const Call& c) { Globals& G = *now_; (void)c;   const Value head6_38282 = c.fn->held_()[0];  Value c2_38283 = c[0]; 
return Value(equal(({ const Value t74050[] = {c2_38283}; call(G.headOf_4327, undefined, t74050, uint32_t(1)); }), head6_38282));
}
// answer3 151352
Value f4824(Value s2_38702, Value q2_38703, Value yes_38704, Box* stamp3_38577, Box* note2_38570, Box* a2_38591, Box* own8_38578, Box* cash3_38572, Box* pay2_38571, Box* worth3_38604, Box* bodily_38625, Box* show4_38606, Box* money2_38597, Box* between6_38581, Box* known4_38575, Box* OWNED2_38624, Box* makeCar2_38592, Box* pick7_38582, Box* carName2_38587, Box* low9_38596, Box* FAULTS2_38567) { Globals& G = *now_; 
if (equal(get(q2_38703, NM(135), SITE(46142)), TX(2763))) {
{
if (truthy(yes_38704)) {
(void)f4857(s2_38702, get(q2_38703, NM(1095), SITE(46143)), MISSING);
} else {
(void)({ Value t74737 = ({ const Value t74735 = get(s2_38702, NM(1926), SITE(46146)); Value t74734 = get(t74735, NM(1938), SITE(46144)); if (!truthy(t74734)) { t74734 = Value(object()); set(t74735, NM(1938), t74734, SITE(46145)); } t74734; }); Value t74738 = get(q2_38703, NM(1095), SITE(46147)); ({ const Value t74736 = add(({ const Value t74733[] = {s2_38702}; call(stamp3_38577->v, undefined, t74733, uint32_t(1)); }), Value(7.0)); put(t74737, t74738, t74736); t74736; }); });
}
if (truthy(yes_38704)) {
(void)({ const Value t74739[] = {s2_38702, glue({TX(2764), ({ const Value t74740[] = {get(({ Value t74741 = G.KITS_92; element(t74741, get(q2_38703, NM(1095), SITE(46148))); }), NM(6), SITE(46149))}; call(a2_38591->v, undefined, t74740, uint32_t(1)); }), TX(2765), get(({ Value t74742 = G.KITS_92; element(t74742, get(q2_38703, NM(1095), SITE(46150))); }), NM(140), SITE(46151)), TX(2766)})}; call(note2_38570->v, undefined, t74739, uint32_t(2)); });
}
return undefined;
}
}
Value d_38705 = get(get(s2_38702, NM(1926), SITE(46152)), NM(1929), SITE(46153));
if (!truthy(d_38705)) {
return undefined;
}
Value D9_38706 = ({ Value t74743 = G.DOOMED_93; element(t74743, get(d_38705, NM(135), SITE(46154))); });
if (truthy(({ const bool t74744 = equal(get(q2_38703, NM(135), SITE(46155)), TX(2767)); !t74744 ? Value(t74744) : yes_38704; }))) {
{
(void)({ const Value t74745 = TX(2768); set(d_38705, NM(1493), t74745, SITE(46156)); t74745; });
(void)({ const Value t74746 = made(SHAPE(702), {TX(2769), get(d_38705, NM(135), SITE(46157)), TX(2770), get(D9_38706, NM(1940), SITE(46158)), listed({TX(2771), TX(2772)}), listed({TX(2773), TX(2774)})}); set(s2_38702, NM(769), t74746, SITE(46159)); t74746; });
return undefined;
}
}
if (truthy(({ const bool t74747 = equal(get(q2_38703, NM(135), SITE(46160)), TX(2769)); !t74747 ? Value(t74747) : yes_38704; }))) {
{
Value c2_38707 = ({ const Value t74748[] = {s2_38702, get(d_38705, NM(49), SITE(46161))}; call(own8_38578->v, undefined, t74748, uint32_t(2)); });
(void)({ const Value t74749[] = {s2_38702, get(D9_38706, NM(477), SITE(46162))}; call(cash3_38572->v, undefined, t74749, uint32_t(2)); });
(void)({ const Value t74750[] = {s2_38702, Value((-num(get(D9_38706, NM(477), SITE(46163))))), TX(2775)}; call(pay2_38571->v, undefined, t74750, uint32_t(3)); });
(void)f4876(c2_38707, bodily_38625, OWNED2_38624, FAULTS2_38567);
(void)({ const Value t74752 = ({ const Value t74751[] = {c2_38707}; call(worth3_38604->v, undefined, t74751, uint32_t(1)); }); set(c2_38707, NM(1122), t74752, SITE(46164)); t74752; });
(void)({ const Value t74753 = global(NM(50), SITE(46165)); ({ const Value t74754[] = {c2_38707, made(SHAPE(703), {get(D9_38706, NM(929), SITE(46166)), Value(100.0), Value(100.0), Value(Jmax(60.0, num(get(c2_38707, NM(1847), SITE(46167))))), Value(90.0), Value(9999.0), null, Value(0.0), Value(1.0), Value(array()), get(d_38705, NM(135), SITE(46168)), add(({ const Value t74755[] = {s2_38702}; call(stamp3_38577->v, undefined, t74755, uint32_t(1)); }), Value(1.0)), get(D9_38706, NM(533), SITE(46169))})}; invoke(t74753, NM(427), SITE(46170), t74754, uint32_t(2)); }); });
(void)({ const Value t74758 = ({ const Value t74756 = get(c2_38707, NM(1912), SITE(46171)); ({ const Value t74757[] = {bodily_38625->v}; invoke(t74756, NM(52), SITE(46172), t74757, uint32_t(1)); }); }); set(c2_38707, NM(1912), t74758, SITE(46173)); t74758; });
(void)eraseName(c2_38707, NM(179));
(void)eraseName(get(c2_38707, NM(531), SITE(46174)), NM(1914));
(void)({ const Value t74761 = ({ const Value t74759 = get(s2_38702, NM(1935), SITE(46175)); ({ const Value t74760[] = {Value(function(w4825, "", 1, {c2_38707}, 2))}; invoke(t74759, NM(52), SITE(46176), t74760, uint32_t(1)); }); }); set(s2_38702, NM(1935), t74761, SITE(46177)); t74761; });
(void)({ const Value t74762 = TX(662); set(d_38705, NM(1493), t74762, SITE(46178)); t74762; });
(void)({ const Value t74763[] = {s2_38702, TX(2776), get(D9_38706, NM(6), SITE(46179)), get(D9_38706, NM(64), SITE(46180)), listed({TX(1110), TX(2777), TX(2778)}), Value(6.0), Value(true)}; call(show4_38606->v, undefined, t74763, uint32_t(7)); });
(void)({ const Value t74764[] = {s2_38702, glue({TX(2779), ({ const Value t74765[] = {get(D9_38706, NM(477), SITE(46181))}; call(money2_38597->v, undefined, t74765, uint32_t(1)); }), TX(2780), get(D9_38706, NM(140), SITE(46182)), TX(2781)})}; call(note2_38570->v, undefined, t74764, uint32_t(2)); });
return undefined;
}
}
if (equal(get(q2_38703, NM(135), SITE(46183)), TX(2782))) {
{
(void)({ Value t74766 = get(d_38705, NM(135), SITE(46184)); f4821(s2_38702, t74766, get(d_38705, NM(49), SITE(46185)), own8_38578, makeCar2_38592, between6_38581, pick7_38582, worth3_38604, stamp3_38577, note2_38570, carName2_38587, low9_38596); });
return undefined;
}
}
(void)({ const Value t74767 = TX(2783); set(d_38705, NM(1493), t74767, SITE(46186)); t74767; });
(void)({ const Value t74771 = ({ Value t74770 = add(({ const Value t74768[] = {s2_38702}; call(stamp3_38577->v, undefined, t74768, uint32_t(1)); }), Value(3.0)); add(t74770, Value(std::floor(num(({ const Value t74769[] = {s2_38702, Value(0.0), Value(3.0)}; call(between6_38581->v, undefined, t74769, uint32_t(3)); }))))); }); set(d_38705, NM(53), t74771, SITE(46187)); t74771; });
(void)({ const Value t74772[] = {s2_38702, Value(0.5)}; call(known4_38575->v, undefined, t74772, uint32_t(2)); });
(void)({ const Value t74773[] = {s2_38702, glue({TX(2784), get(D9_38706, NM(140), SITE(46188)), TX(2785)}), TX(2786)}; call(note2_38570->v, undefined, t74773, uint32_t(3)); });
return undefined;
}
Value w4824(const Call& c) { (void)c; Box* stamp3_38577 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* note2_38570 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* a2_38591 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own8_38578 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_38572 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_38571 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* worth3_38604 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* bodily_38625 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* show4_38606 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* money2_38597 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* between6_38581 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* known4_38575 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* OWNED2_38624 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* makeCar2_38592 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* pick7_38582 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* carName2_38587 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* low9_38596 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* FAULTS2_38567 = reinterpret_cast<Box*>(c.fn->held_()[17].b); return Value(f4824(c[0], c[1], c[2], stamp3_38577, note2_38570, a2_38591, own8_38578, cash3_38572, pay2_38571, worth3_38604, bodily_38625, show4_38606, money2_38597, between6_38581, known4_38575, OWNED2_38624, makeCar2_38592, pick7_38582, carName2_38587, low9_38596, FAULTS2_38567)); }
// heard 151058
Value f4861(Value s2_38820) { 
return ({ const Value t75094 = get(get(s2_38820, NM(1926), SITE(46544)), NM(1877), SITE(46545)); truthy(t75094) ? t75094 : Value(object()); });
}
// known4 152614
Value f4948(Value s2_39068, Box* ctx_38985, Box* n3_38984, Value D9_38983) { Globals& G = *now_; 
Value x_39069 = f4951(s2_39068, n3_38984, D9_38983); Value l_39070 = Value(array()); Value f3_39072 = get(x_39069, NM(181), SITE(47103)); Value d_39073 = get(x_39069, NM(217), SITE(47104));
if (!truthy(get(s2_39068, NM(1984), SITE(47105)))) {
return l_39070;
}
(void)f4949(get(d_39073, NM(490), SITE(47106)), TX(2985), l_39070);
(void)({ Value t75713 = get(d_39073, NM(1999), SITE(47107)); f4949(t75713, (truthy(get(f3_39072, NM(1194), SITE(47108))) ? TX(2986) : TX(2987)), l_39070); });
(void)f4949(get(d_39073, NM(1468), SITE(47109)), TX(2988), l_39070);
(void)f4949(({ const Value t75715 = get(d_39073, NM(273), SITE(47110)); truthy(t75715) ? t75715 : Value(({ Value t75714 = get(f3_39072, NM(63), SITE(47111)); !equal(t75714, ({ 0.0; undefined; })); })); }), TX(2989), l_39070);
(void)({ Value t75719 = ({ const Value t75716 = get(x_39069, NM(447), SITE(47112)); !truthy(t75716) ? t75716 : get(x_39069, NM(337), SITE(47113)); }); f4949(t75719, glue({TX(2990), ({ const Value t75717[] = {get(x_39069, NM(447), SITE(47114))}; call(G.sec4_4577, undefined, t75717, uint32_t(1)); }), TX(2991), ({ const Value t75718[] = {get(x_39069, NM(337), SITE(47115))}; call(G.sec4_4577, undefined, t75718, uint32_t(1)); }), TX(2992)}), l_39070); });
(void)f4949(get(d_39073, NM(505), SITE(47116)), TX(2993), l_39070);
(void)f4949(get(f3_39072, NM(2000), SITE(47117)), TX(2994), l_39070);
(void)f4949(({ const Value t75720 = get(f3_39072, NM(1584), SITE(47118)); !truthy(t75720) ? t75720 : Value(!truthy(get(f3_39072, NM(2000), SITE(47119)))); }), TX(2995), l_39070);
(void)({ Value t75721 = get(d_39073, NM(1993), SITE(47120)); f4949(t75721, (truthy(get(f3_39072, NM(539), SITE(47121))) ? TX(2996) : TX(2997)), l_39070); });
(void)f4949(get(d_39073, NM(422), SITE(47122)), TX(2998), l_39070);
(void)f4949(({ const Value t75722 = get(f3_39072, NM(1905), SITE(47123)); !truthy(t75722) ? t75722 : Value(!truthy(get(f3_39072, NM(2001), SITE(47124)))); }), TX(2999), l_39070);
(void)f4949(({ const Value t75723 = get(d_39073, NM(85), SITE(47125)); !truthy(t75723) ? t75723 : Value(!truthy(get(f3_39072, NM(2001), SITE(47126)))); }), TX(3000), l_39070);
(void)({ Value t75724 = get(f3_39072, NM(2001), SITE(47127)); f4949(t75724, glue({TX(3001), (truthy(get(get(get(x_39069, NM(77), SITE(47128)), NM(1984), SITE(47129)), NM(48), SITE(47130))) ? TX(3002) : TX(3003)), TX(197), G.FOOT2_4576, TX(3004)}), l_39070); });
(void)f4949(get(f3_39072, NM(1986), SITE(47131)), TX(3005), l_39070);
(void)f4949(({ const Value t75725 = get(f3_39072, NM(2002), SITE(47132)); !truthy(t75725) ? t75725 : get(f3_39072, NM(2001), SITE(47133)); }), TX(3006), l_39070);
(void)f4949(get(f3_39072, NM(2003), SITE(47134)), TX(3007), l_39070);
(void)f4949(get(f3_39072, NM(2004), SITE(47135)), TX(3008), l_39070);
(void)f4949(({ const Value t75726 = get(f3_39072, NM(2005), SITE(47136)); !truthy(t75726) ? t75726 : get(d_39073, NM(2006), SITE(47137)); }), TX(3009), l_39070);
(void)f4949(get(get(s2_39068, NM(1984), SITE(47138)), NM(48), SITE(47139)), TX(3010), l_39070);
return l_39070;
}
Value w4948(const Call& c) { (void)c; Box* ctx_38985 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_38984 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_38983 = c.fn->held_()[2]; return Value(f4948(c[0], ctx_38985, n3_38984, D9_38983)); }
// makeCar 152947
Value f4983(Value s2_39174, Value i_39175, Value wear4_39176) { Globals& G = *now_; if (missing(wear4_39176)) wear4_39176 = Value(0.5); 
Value c2_39177 = element(G.CARS4_4615, i_39175); Value car3_39179 = ({ Obj* t75976 = object(19); t75976->put(NM(49), Value(({ const Value t75977 = s2_39174; const double t75979 = num(get(t75977, NM(49), SITE(47361))); const double t75980 = (t75979 + 1.0); set(t75977, NM(49), Value(t75980), SITE(47362)); t75979; }))); t75976->put(NM(110), i_39175); t75976->put(NM(1840), f4984(wear4_39176, s2_39174)); t75976->put(NM(1847), f4984(wear4_39176, s2_39174)); t75976->put(NM(1919), f4984(wear4_39176, s2_39174)); t75976->put(NM(1921), (truthy(get(c2_39177, NM(1918), SITE(47363))) ? f4984(wear4_39176, s2_39174) : Value(100.0))); t75976->put(NM(6), ({ const Value t75981[] = {Value((100.0 - (num(wear4_39176) * num(({ const Value t75982[] = {s2_39174, Value(20.0), Value(60.0)}; call(G.between5_4610, undefined, t75982, uint32_t(3)); }))))), Value(30.0), Value(98.0)}; call(G.clamp29_4600, undefined, t75981, uint32_t(3)); })); t75976->put(NM(1696), made(SHAPE(753), {get(c2_39177, NM(94), SITE(47364)), ({ const Value t75983[] = {Value((100.0 - (70.0 * f4969(s2_39174)))), Value(8.0), Value(95.0)}; call(G.clamp29_4600, undefined, t75983, uint32_t(3)); })})); t75976->put(NM(870), Value(array())); t75976->put(NM(1912), Value(array())); t75976->put(NM(1501), Value(9999.0)); t75976->put(NM(531), Value(object())); t75976->put(NM(1922), Value(1.0)); t75976->put(NM(2048), Value(object())); t75976->put(NM(924), Value(0.0)); t75976->put(NM(1915), null); t75976->put(NM(1913), Value(array())); t75976->put(NM(1450), Value(0.0)); copyInto(t75976, (truthy(({ Value t75985; t75985 = ({ const Value t75986 = get(s2_39174, NM(1984), SITE(47365)); if (t75986.none()) goto L75984; get(t75986, NM(48), SITE(47366)); }); L75984: t75985; })) ? made(SHAPE(756), {Value(1.0)}) : Value(object()))); Value{t75976}; });
if (equal(get(c2_39177, NM(56), SITE(47367)), TX(3025))) {
(void)({ const Value t75987 = made(SHAPE(757), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}); set(car3_39179, NM(2048), t75987, SITE(47368)); t75987; });
}
(void)({ const double t75994 = ({ const double t75993 = (Jround((({ double t75992 = ({ Value t75990 = ({ const Value t75989 = element(G.ODO_4689, i_39175); !t75989.none() ? t75989 : Value((9000.0 * num(({ const Value t75988[] = {Value((2026.0 - num(get(c2_39177, NM(395), SITE(47369))))), Value(2.0), Value(18.0)}; call(G.clamp29_4600, undefined, t75988, uint32_t(3)); })))); }); (num(t75990) * (0.65 + (0.7 * num(wear4_39176)))); }); (t75992 * num(({ const Value t75991[] = {s2_39174, Value(0.85), Value(1.15)}; call(G.between5_4610, undefined, t75991, uint32_t(3)); }))); }) / 100.0)) * 100.0); set(car3_39179, NM(1200), Value(t75993), SITE(47370)); t75993; }); set(car3_39179, NM(1933), Value(t75994), SITE(47371)); t75994; });
(void)({ const double t75995 = 0.0; set(car3_39179, NM(1973), Value(t75995), SITE(47372)); t75995; });
for (Walk t75996(({ const Value t75997[] = {s2_39174, ({ const Value t75998[] = {i_39175}; call(G.canHave_4642, undefined, t75998, uint32_t(1)); })}; call(G.shuffle_4612, undefined, t75997, uint32_t(2)); })); t75996.next();) { Value f3_39180 = t75996.now();
if (truthy(({ const bool t76000 = less(lengthOf(get(car3_39179, NM(1912), SITE(47373)), SITE(47374)), Value(3.0), 0); !t76000 ? Value(t76000) : ({ const Value t75999[] = {s2_39174, Value((0.1 + (0.16 * num(wear4_39176))))}; call(G.hit_4611, undefined, t75999, uint32_t(2)); }); }))) {
{
(void)({ const Value t76001 = get(car3_39179, NM(1912), SITE(47375)); ({ const Value t76002[] = {made(SHAPE(696), {f3_39180, Value(false)})}; invoke(t76001, NM(2), SITE(47376), t76002, uint32_t(1)); }); });
if (equal(f3_39180, TX(2748))) {
(void)({ const double t76003 = Jmin(num(get(car3_39179, NM(1919), SITE(47377))), 18.0); set(car3_39179, NM(1919), Value(t76003), SITE(47378)); t76003; });
}
if (equal(f3_39180, TX(1220))) {
(void)({ const double t76004 = Jmin(num(get(car3_39179, NM(1921), SITE(47379))), 24.0); set(car3_39179, NM(1921), Value(t76004), SITE(47380)); t76004; });
}
if (equal(f3_39180, TX(3026))) {
(void)({ const double t76005 = Jmin(num(get(car3_39179, NM(1840), SITE(47381))), 40.0); set(car3_39179, NM(1840), Value(t76005), SITE(47382)); t76005; });
}
}
}
}
for (Walk t76006(listed({TX(1110), TX(2727), TX(2728), TX(2726), TX(1446)})); t76006.next();) { Value k_39181 = t76006.now();
(void)({ const double t76007 = Jround(num(element(car3_39179, k_39181))); put(car3_39179, k_39181, Value(t76007)); t76007; });
}
(void)({ Value t76009 = get(car3_39179, NM(1696), SITE(47385)); ({ const double t76008 = Jround(num(get(get(car3_39179, NM(1696), SITE(47383)), NM(12), SITE(47384)))); set(t76009, NM(12), Value(t76008), SITE(47386)); t76008; }); });
(void)({ const Value t76012 = ({ const Value t76010[] = {({ const Value t76011 = get(s2_39174, NM(106), SITE(47387)); truthy(t76011) ? t76011 : Value(1.0); }), i_39175, get(car3_39179, NM(49), SITE(47388))}; call(G.coatFor_4693, undefined, t76010, uint32_t(3)); }); set(car3_39179, NM(1021), t76012, SITE(47389)); t76012; });
return car3_39179;
}
Value w4983(const Call& c) { (void)c;  return Value(f4983(c[0], c[1], c[2])); }
// function 154761
Value w5098(const Call& c) { (void)c;     Value x_39588 = c[0]; 
return get(x_39588, NM(115), SITE(48664));
}
// function 155144
Value w5131(const Call& c) { (void)c;   const Value car3_39716 = c.fn->held_()[0];  Value x_39733 = c[0]; 
return Value(!equal(x_39733, car3_39716));
}
// function 155583
Value w5176(const Call& c) { (void)c;   const Value car3_39878 = c.fn->held_()[0];  Value l_39881 = c[0]; 
return f5175(get(l_39881, NM(930), SITE(50100)));
}
// function 155645
Value w5211(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39947 = c.fn->held_()[0];  Value c2_39951 = c[0]; 
return ({ const Value t79061[] = {s2_39947, c2_39951}; call(G.ready6_4716, undefined, t79061, uint32_t(2)); });
}
// hang2 157237
Value f5309(Value id_40342, Value f3_40343, Value P14_40334, Value p_40340, Value X_40338, Value B12_40339, Value k_40337) { 
Value q2_40344 = element(get(P14_40334, NM(53), SITE(50922)), id_40342);
if (truthy(q2_40344)) {
(void)({ const Value t79945 = p_40340; ({ const Value t79946[] = {({ const Value t79947[] = {get(q2_40344, NM(7), SITE(50923))}; call(X_40338, undefined, t79947, uint32_t(1)); }), Value((num(B12_40339) - (num(get(q2_40344, NM(8), SITE(50924))) * num(k_40337)))), f3_40343}; invoke(t79945, NM(53), SITE(50925), t79946, uint32_t(3)); }); });
}
return undefined;
}
// function 157927
Value w5367(const Call& c) { (void)c;   const Value w_40536 = c.fn->held_()[0]; const Value k_40533 = c.fn->held_()[1]; const Value X_40534 = c.fn->held_()[2]; const Value P14_40531 = c.fn->held_()[3];  Value p2_40563 = c[0]; 
double L3_40564 = (num(w_40536) / num(k_40533));
(void)({ const Value t80410 = p2_40563; ({ const Value t80411[] = {Value(0.0), Value(0.02), Value(L3_40564), Value(0.11), TX(3979)}; invoke(t80410, NM(126), SITE(51193), t80411, uint32_t(5)); }); });
(void)({ const Value t80412 = p2_40563; ({ const Value t80413[] = {Value(0.0), Value(0.0), Value(L3_40564), Value(0.025), TX(3980)}; invoke(t80412, NM(126), SITE(51194), t80413, uint32_t(5)); }); });
(void)({ const Value t80414 = p2_40563; ({ const Value t80415[] = {Value(0.0), Value(0.125), Value(L3_40564), Value(0.02), TX(3981)}; invoke(t80414, NM(126), SITE(51195), t80415, uint32_t(5)); }); });
(void)({ const Value t80416 = p2_40563; ({ const Value t80417[] = {TX(3982), Value((num(({ const Value t80418[] = {Value((num(get(P14_40531, NM(128), SITE(51196))) - 0.2))}; call(X_40534, undefined, t80418, uint32_t(1)); })) / num(k_40533))), Value(0.05), Value(0.055), TX(3983)}; invoke(t80416, NM(122), SITE(51197), t80417, uint32_t(5)); }); });
return undefined;
}
// function 158075
Value w5389(const Call& c) { (void)c;     Value p3_40629 = c[0]; 
(void)({ const Value t80594 = p3_40629; ({ const Value t80595[] = {Value((-0.012)), Value((-0.27)), Value(0.024), Value(0.29), TX(4045), Value(1.0), Value(0.008)}; invoke(t80594, NM(126), SITE(51280), t80595, uint32_t(7)); }); });
(void)({ const Value t80596 = p3_40629; ({ const Value t80597[] = {Value((-0.055)), Value((-0.005)), Value(0.11), Value(0.045), TX(1625), Value(1.0), Value(0.008)}; invoke(t80596, NM(126), SITE(51281), t80597, uint32_t(7)); }); });
(void)({ const Value t80598 = p3_40629; ({ const Value t80599[] = {Value(0.045), Value((-0.01)), Value(0.015), Value(0.055), TX(4044)}; invoke(t80598, NM(126), SITE(51282), t80599, uint32_t(5)); }); });
return undefined;
}
// function 158210
Value w5403(const Call& c) { (void)c;   const Value p2_40654 = c.fn->held_()[0]; const double h4_40641 = num(c.fn->held_()[1]); const Value t_40643 = c.fn->held_()[2]; const Value d_40644 = c.fn->held_()[3];  const Value t80704 = listOf(c[0]); Value a2_40660 = element(t80704, 0.0); Value c2_40661 = element(t80704, 1.0); Value n3_40662 = c[1]; 
return ({ const Value t80705 = p2_40654; ({ const Value t80706[] = {a2_40660, Value((h4_40641 * 0.47)), Value(function(w5404, "", 1, {n3_40662, c2_40661, d_40644}, 2)), Value((std::sin(num(add(Value((num(t_40643) * 1.3)), n3_40662))) * 0.1))}; invoke(t80705, NM(431), SITE(51322), t80706, uint32_t(4)); }); });
}
// extras 158442
Value f5410(Value c2_40687, Value where_40688, Value at14_40689) { 
const Value t80741 = c2_40687; needObject(t80741); Value p_40690 = get(t80741, NM(221), SITE(51340)); Value P14_40691 = get(t80741, NM(633), SITE(51341)); Value V3_40692 = get(t80741, NM(2206), SITE(51342)); Value X_40693 = get(t80741, NM(83), SITE(51343)); Value s2_40694 = get(t80741, NM(77), SITE(51344)); Value t_40695 = get(t80741, NM(122), SITE(51345)); Value k_40696 = get(V3_40692, NM(135), SITE(51346)); Value G16_40697 = get(c2_40687, NM(425), SITE(51347));
if (equal(where_40688, TX(1078))) {
{
if (truthy(get(s2_40694, NM(2207), SITE(51348)))) {
(void)({ const Value t80742[] = {add(get(get(get(P14_40691, NM(53), SITE(51349)), NM(2208), SITE(51350)), NM(7), SITE(51351)), Value(0.1)), Value((num(get(get(get(P14_40691, NM(53), SITE(51352)), NM(2208), SITE(51353)), NM(8), SITE(51354))) - 0.2)), Value(function(w5411, "", 1, {}, 2))}; call(at14_40689, undefined, t80742, uint32_t(3)); });
}
if (truthy(get(s2_40694, NM(2172), SITE(51355)))) {
(void)({ const Value t80743[] = {add(add(add(get(get(get(P14_40691, NM(53), SITE(51356)), NM(2209), SITE(51357)), NM(7), SITE(51358)), Value(0.01)), Value((2.0 * 0.198))), Value(0.03)), Value(((num(add(get(get(get(P14_40691, NM(53), SITE(51359)), NM(2209), SITE(51360)), NM(8), SITE(51361)), Value(0.5))) - (2.0 * 0.163)) + 0.13)), Value(function(w5412, "", 1, {}, 2))}; call(at14_40689, undefined, t80743, uint32_t(3)); });
}
}
}
if (equal(where_40688, TX(664))) {
{
if (truthy(({ const bool t80744 = equal(get(s2_40694, NM(2210), SITE(51362)), TX(1109)); !t80744 ? Value(t80744) : get(s2_40694, NM(670), SITE(51363)); }))) {
{
const Value t80745 = listOf(get(s2_40694, NM(670), SITE(51364))); Value x_40701 = element(t80745, 0.0); Value y_40702 = element(t80745, 1.0); Value r_40703 = element(t80745, 2.0);
(void)({ const Value t80746 = p_40690; ({ const Value t80747[] = {({ const Value t80748[] = {x_40701}; call(X_40693, undefined, t80748, uint32_t(1)); }), Value(({ Value t80750 = get(V3_40692, NM(8), SITE(51365)); (num(t80750) - (num(add(y_40702, ({ const Value t80749 = get(c2_40687, NM(635), SITE(51366)); truthy(t80749) ? t80749 : Value(0.0); }))) * num(k_40696))); })), Value(function(w5414, "", 1, {t_40695, s2_40694, r_40703}, 2))}; invoke(t80746, NM(53), SITE(51367), t80747, uint32_t(3)); }); });
}
}
if (truthy(get(s2_40694, NM(2211), SITE(51368)))) {
(void)({ const Value t80751 = c2_40687; ({ const Value t80752[] = {TX(3950), Value(function(w5416, "", 1, {}, 2))}; invoke(t80751, NM(2212), SITE(51369), t80752, uint32_t(2)); }); });
}
if (truthy(get(s2_40694, NM(2213), SITE(51370)))) {
(void)({ const Value t80753 = c2_40687; ({ const Value t80754[] = {TX(3940), Value(function(w5418, "", 1, {}, 2))}; invoke(t80753, NM(2212), SITE(51371), t80754, uint32_t(2)); }); });
}
if (truthy(({ const Value t80755 = get(s2_40694, NM(326), SITE(51372)); !truthy(t80755) ? t80755 : Value(!truthy(get(c2_40687, NM(336), SITE(51373)))); }))) {
(void)({ const Value t80756 = c2_40687; ({ const Value t80757[] = {TX(3940), Value(function(w5420, "", 1, {t_40695}, 2))}; invoke(t80756, NM(2212), SITE(51374), t80757, uint32_t(2)); }); });
}
}
}
return undefined;
}
Value w5410(const Call& c) { (void)c;  return Value(f5410(c[0], c[1], c[2])); }
// function 159093
Value w5479(const Call& c) { (void)c;   const double L3_40822 = num(c.fn->held_()[0]); const Value R3_40816 = c.fn->held_()[1]; const Value dim12_40819 = c.fn->held_()[2]; const bool sn_40823 = truthy(c.fn->held_()[3]);  Value p2_40935 = c[0]; 
{ double a2_40936 = 0.0;
for (; (a2_40936 < L3_40822); (void)(a2_40936 = (a2_40936 + 0.05))) {
if (less(call(R3_40816, undefined, nullptr, uint32_t(0)), Value(0.55), 0)) {
(void)({ const Value t81534 = p2_40935; ({ const Value t81535[] = {listed({listed({Value(a2_40936), Value((-0.01))}), listed({Value(({ double t81536 = a2_40936; (t81536 + (0.02 * (num(call(R3_40816, undefined, nullptr, uint32_t(0))) - 0.5))); })), Value((0.03 + (0.05 * num(call(R3_40816, undefined, nullptr, uint32_t(0))))))})}), ({ const Value t81537[] = {(sn_40823 ? TX(4104) : listed({Value(104.0), Value(134.0), Value(70.0)}))}; call(dim12_40819, undefined, t81537, uint32_t(1)); }), Value(0.008)}; invoke(t81534, NM(183), SITE(51747), t81535, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 161098
Value w5641(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41404 = c.fn->held_()[0];  Value q2_41411 = c[0]; 
return ({ const Value t82809[] = {t_41404, q2_41411, add(q2_41411, Value(0.35))}; call(G.on6_5089, undefined, t82809, uint32_t(3)); });
}
// view 161198
Value w5682(const Call& c) { Globals& G = *now_; (void)c;   const double half__41531 = num(c.fn->held_()[0]); const Value P14_41527 = c.fn->held_()[1];  Value t_41535 = c[0]; 
return (less(t_41535, Value(half__41531), 0) ? listed({({ const Value t83001[] = {Value((num(get(P14_41527, NM(128), SITE(52626))) - 0.5)), Value((num(get(P14_41527, NM(128), SITE(52627))) - 0.3)), ({ const Value t83002[] = {t_41535, Value(1.0), Value(4.0)}; call(G.S19_5088, undefined, t83002, uint32_t(3)); })}; call(G.mix25_5083, undefined, t83001, uint32_t(3)); }), Value(1.05), Value(1.3)}) : listed({add(get(P14_41527, NM(128), SITE(52628)), Value(0.1)), Value(1.2), Value(1.2)}));
}
// function 161208
Value w5689(const Call& c) { (void)c;     Value p3_41549 = c[0]; 
return ({ const Value t83027 = p3_41549; ({ const Value t83028[] = {Value(0.0), Value(0.28), Value(function(w5690, "", 1, {}, 2))}; invoke(t83027, NM(431), SITE(52644), t83028, uint32_t(3)); }); });
}
// function 161530
Value w5758(const Call& c) { (void)c;   const Value wx_41804 = c.fn->held_()[0];  Value p3_41822 = c[0]; 
(void)({ const Value t83555 = p3_41822; ({ const Value t83556[] = {wx_41804, Value(1.12), Value(0.8), Value(0.82), ({ const Value t83557 = p3_41822; ({ const Value t83558[] = {Value(0.0), Value(1.12), Value(0.0), Value(1.94), listed({Value(0.0), TX(4491)}), listed({Value(1.0), TX(4492)})}; invoke(t83557, NM(236), SITE(53006), t83558, uint32_t(6)); }); }), Value(0.0)}; invoke(t83555, NM(126), SITE(53007), t83556, uint32_t(6)); }); });
return undefined;
}
// function 161882
Value w5838(const Call& c) { (void)c;   const Value wx_42104 = c.fn->held_()[0]; const Value wy_42105 = c.fn->held_()[1]; const Value t_42107 = c.fn->held_()[2]; const Value wux_42110 = c.fn->held_()[3]; const Value arc2_42108 = c.fn->held_()[4]; const Value gx_42113 = c.fn->held_()[5];  Value p_42115 = c[0]; 
(void)({ const Value t84056 = p_42115; ({ const Value t84057[] = {Value((num(wx_42104) - 0.03)), Value((num(wy_42105) - 0.055)), Value(0.27), Value(0.1), (less(t_42107, Value(3.0), 0) ? TX(4526) : TX(4527)), Value(0.6), Value(0.01)}; invoke(t84056, NM(126), SITE(53263), t84057, uint32_t(7)); }); });
if (less(t_42107, Value(0.5), 1)) {
(void)({ const Value t84058 = p_42115; ({ const Value t84059[] = {listed({listed({Value((num(wx_42104) - 0.03)), add(wy_42105, Value(0.045))}), listed({wux_42110, add(wy_42105, Value(0.045))})}), (truthy(arc2_42108) ? TX(4528) : TX(4529)), Value(0.012)}; invoke(t84058, NM(183), SITE(53264), t84059, uint32_t(3)); }); });
}
if (less(t_42107, Value(3.4), 1)) {
(void)({ const Value t84060 = p_42115; ({ const Value t84061[] = {listed({listed({Value((num(wx_42104) - 0.03)), add(wy_42105, Value(0.045))}), listed({gx_42113, add(wy_42105, Value(0.045))})}), TX(1661), Value(0.014)}; invoke(t84060, NM(183), SITE(53265), t84061, uint32_t(3)); }); });
}
return undefined;
}
// swapBelow 161924
Value f5848(Value c2_42155, Value i1_42156, Value i2_42157) { Globals& G = *now_; 
const Value t84126 = c2_42155; needObject(t84126); Value G16_42158 = get(t84126, NM(425), SITE(53311)); Value d_42159 = ({ const Value t84127[] = {G16_42158}; call(G.side6_5153, undefined, t84127, uint32_t(1)); }); double up6_42160 = (equal(get(c2_42155, NM(909), SITE(53312)), TX(2886)) ? 1.62 : 0.0); double F6_42161 = (truthy(up6_42160) ? 0.0 : (-G.DEEP5_4894)); Value X_42162 = get(G16_42158, NM(1916), SITE(53313)); double y02_42163 = (up6_42160 + 0.22); double y12_42164 = (F6_42161 + 0.98); double s2_42165 = ({ const double t84128 = Jsign((num(get(G16_42158, NM(128), SITE(53314))) - num(X_42162))); truthy(t84128) ? t84128 : 1.0; }); Value mx_42166 = add(X_42162, Value((s2_42165 * 0.62))); Value far7_42167 = (less(d_42159, Value(0.0), 1) ? get(G16_42158, NM(532), SITE(53315)) : get(G16_42158, NM(534), SITE(53316))); double away3_42168 = 1.05;
return made(SHAPE(870), {TX(2742), listed({Value(3.75), Value(8.7)}), Value(function(w5849, "view", 1, {X_42162, Value(s2_42165), Value(up6_42160), G16_42158}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_42155, NM(909), SITE(53317)), TX(2742)}), listed({Value(8.7), get(c2_42155, NM(909), SITE(53318)), TX(2750)}), listed({Value(11.3), get(c2_42155, NM(909), SITE(53319)), TX(4084)})}), ({ Arr* t84129 = array(8); t84129->push(listed({Value(0.02), TX(3932)})); t84129->push(listed({Value(0.96), TX(3933), Value(0.0), Value(0.5), Value(2.05)})); t84129->push(listed({Value(2.36), TX(3939), Value(0.0), Value(0.5), Value(3.54)})); t84129->push(listed({Value(3.86), TX(3939), Value(0.0), Value(0.5), Value(4.94)})); spread(t84129, ({ const Value t84130[] = {listed({Value(5.18), Value(5.64), Value(6.1)}), TX(204)}; call(G.cue_4928, undefined, t84130, uint32_t(2)); })); spread(t84129, ({ const Value t84131[] = {({ const Value t84132[] = {Value(6.72), Value(7.9)}; call(G.backs2_4924, undefined, t84132, uint32_t(2)); }), TX(3932)}; call(G.cue_4928, undefined, t84131, uint32_t(2)); })); t84129->push(listed({Value(7.95), TX(3933), Value((-2.0)), Value(0.5), Value(8.44)})); t84129->push(listed({Value(11.4), TX(791)})); Value{t84129}; }), listed({Value(9.7), Value(10.6)}), Value(function(w5850, "at", 1, {c2_42155, d_42159, G16_42158, far7_42167, Value(y02_42163), Value(y12_42164), Value(s2_42165), Value(away3_42168), mx_42166, Value(F6_42161), X_42162, Value(up6_42160), i1_42156, i2_42157}, 0))});
}
// view 164549
Value w5931(const Call& c) { (void)c;   const double cut3_42523 = num(c.fn->held_()[0]); const Value e_42520 = c.fn->held_()[1]; const Value G16_42519 = c.fn->held_()[2]; const Value a2_42521 = c.fn->held_()[3];  Value t_42525 = c[0]; 
return (less(t_42525, Value(cut3_42523), 0) ? listed({add(get(e_42520, NM(7), SITE(53842)), Value(0.25)), Value(0.42), Value(3.4)}) : listed({Value((num(add(add(get(G16_42519, NM(534), SITE(53843)), a2_42521), Value(1.6))) / 2.0)), Value(1.15), Value(1.2)}));
}
// at 164636
Value w5957(const Call& c) { Globals& G = *now_; (void)c;   const double B12_42627 = num(c.fn->held_()[0]); const Value G16_42622 = c.fn->held_()[1]; const double tall2_42624 = num(c.fn->held_()[2]); const Value a2_42623 = c.fn->held_()[3]; const double A3_42626 = num(c.fn->held_()[4]); const Value table10_42628 = c.fn->held_()[5]; const Value P14_42621 = c.fn->held_()[6]; const Value d_42620 = c.fn->held_()[7];  Value t_42631 = c[0]; 
Value pour_42632 = ({ const Value t84923[] = {t_42631, Value((B12_42627 + 0.4)), Value((B12_42627 + 3.4))}; call(G.on11_5259, undefined, t84923, uint32_t(3)); }); bool late3_42633 = less(t_42631, Value((B12_42627 + 3.6)), 1); Value m3_42634 = made(SHAPE(107), {TX(623), TX(3856)});
Value men_42635 = listed({made(SHAPE(1011), {TX(4339), Value((num(get(G16_42622, NM(128), SITE(53906))) - 0.3)), Value(1.0), ((Jmod(num(t_42631), 6.0) < 3.0) ? TX(974) : TX(61)), t_42631, Value(tall2_42624)}), ({ Obj* t84924 = object(7); t84924->put(NM(909), TX(2886)); t84924->put(NM(7), add(get(G16_42622, NM(128), SITE(53907)), Value(0.6))); t84924->put(NM(114), Value(1.0)); t84924->put(NM(113), ((less(t_42631, Value(2.1), 1) && less(t_42631, Value(4.6), 0)) ? TX(58) : (late3_42633 ? TX(674) : TX(941)))); t84924->put(NM(122), t_42631); t84924->put(NM(108), Value(tall2_42624)); copyInto(t84924, (late3_42633 ? m3_42634 : Value(0.0))); Value{t84924}; }), ({ Obj* t84925 = object(6); t84925->put(NM(909), TX(2880)); t84925->put(NM(7), Value((num(a2_42623) - 0.02))); t84925->put(NM(114), Value(1.0)); t84925->put(NM(113), (late3_42633 ? TX(674) : (less(t_42631, Value(A3_42626), 0) ? TX(791) : TX(762)))); t84925->put(NM(122), t_42631); copyInto(t84925, (late3_42633 ? m3_42634 : Value(0.0))); Value{t84925}; }), ({ Obj* t84926 = object(7); t84926->put(NM(909), TX(2884)); t84926->put(NM(7), add(a2_42623, Value(0.5))); t84926->put(NM(114), Value(1.0)); t84926->put(NM(113), (less(t_42631, Value(2.0), 0) ? TX(58) : (late3_42633 ? TX(674) : TX(941)))); t84926->put(NM(122), t_42631); t84926->put(NM(108), Value(1.0)); copyInto(t84926, (late3_42633 ? m3_42634 : Value(0.0))); Value{t84926}; }), made(SHAPE(921), {TX(2885), add(a2_42623, Value(1.55)), Value((-1.0)), TX(61), t_42631})});
Value o_42636 = ({ const Value t84927 = men_42635; ({ const Value t84928[] = {Value((-1.0))}; invoke(t84927, NM(53), SITE(53908), t84928, uint32_t(1)); }); });
if (truthy(pour_42632)) {
(void)f5323(o_42636, add(table10_42628, Value(0.2)), Value(1.36), undefined);
} else {
if (!late3_42633) {
(void)f5323(o_42636, add(table10_42628, Value(0.3)), Value(1.02), undefined);
}
}
return ({ Obj* t84929 = object(4); t84929->put(NM(930), made(SHAPE(831), {Value(true)})); copyInto(t84929, (truthy(({ const Value t84930[] = {t_42631, Value(A3_42626), Value(B12_42627)}; call(G.on11_5259, undefined, t84930, uint32_t(3)); })) ? made(SHAPE(1027), {Value(1.0), Value(array())}) : made(SHAPE(1028), {men_42635}))); t84929->put(NM(179), made(SHAPE(1029), {Value(1.0), Value(1.0)})); t84929->put(NM(359), (truthy(({ const Value t84931[] = {t_42631, Value(A3_42626), Value(B12_42627)}; call(G.on11_5259, undefined, t84931, uint32_t(3)); })) ? listed({Value(function(w5958, "", 1, {P14_42621, d_42620, t_42631, Value(A3_42626)}, 2))}) : listed({Value(function(w5959, "", 1, {P14_42621, t_42631}, 2)), Value(function(w5961, "", 1, {table10_42628, t_42631, Value(B12_42627), d_42620, pour_42632, Value(late3_42633)}, 2))}))); Value{t84929}; });
}
// planOf 166635
Value f5979(Value from3_42701, Value moves_42702) { Globals& G = *now_; 
Value P14_42703 = made(SHAPE(1032), {Value(array()), listed({listed({Value((-1.0)), from3_42701})}), listed({listed({Value((-1.0)), from3_42701})}), Value(array()), Value(array()), Value(array()), listed({listed({Value((-1.0)), Value((less(from3_42701, Value(0.0), 2) ? 1.0 : 0.0))})}), Value(0.0)});
Value T4_42704 = Value(0.35); Value v_42705 = from3_42701;
for (Walk t85090(moves_42702); t85090.next();) { const Value t85091 = listOf(t85090.now()); Value what_42707 = element(t85091, 0.0); Value d_42708 = element(t85091, 1.0);
{
Value a2_42709 = ({ const Value t85092[] = {v_42705}; call(G.heapOf_5384, undefined, t85092, uint32_t(1)); }); Value b_42710 = ({ const Value t85093[] = {add(v_42705, d_42708)}; call(G.heapOf_5384, undefined, t85093, uint32_t(1)); }); Value H6_42711 = get(P14_42703, NM(552), SITE(54057)); bool big3_42712 = (std::fabs(num(d_42708)) >= G.PACK_5371); double cross5_42713 = ({ Value t85094 = get(b_42710, NM(2283), SITE(54058)); (num(t85094) - num(get(a2_42709, NM(2283), SITE(54059)))); }); double notes_42714 = Jmin(5.0, std::ceil((std::fabs(num(d_42708)) / 400.0))); Value some2_42715 = ((std::fabs(num(d_42708)) < 100.0) ? TX(4622) : Value(notes_42714)); Value half5_42716 = ((std::fabs(cross5_42713) > 4.0) ? TX(2020) : TX(72)); Value stack3_42717 = (equal(half5_42716, TX(2020)) ? listed({Value(0.33), Value(0.13)}) : listed({Value(0.55), Value((0.06 + (0.021 * Jmin(4.0, Jmod(num(get(((cross5_42713 > 0.0) ? b_42710 : a2_42709), NM(2283), SITE(54060))), 10.0)))))})); Value t0_42718 = T4_42704;
Box* t_42719 = box(T4_42704);
if ((less(v_42705, Value(0.0), 2) && less(add(v_42705, d_42708), Value(0.0), 1))) {
{
(void)({ const Value t85095 = get(P14_42703, NM(793), SITE(54061)); ({ const Value t85096[] = {listed({t_42719->v, Value(0.0)})}; invoke(t85095, NM(2), SITE(54062), t85096, uint32_t(1)); }); });
(void)({ const Value t85097 = get(P14_42703, NM(2116), SITE(54063)); ({ const Value t85098[] = {listed({add(t_42719->v, Value(0.3)), TX(4403), Value((-6.0)), Value(0.8)})}; invoke(t85097, NM(2), SITE(54064), t85098, uint32_t(1)); }); });
(void)(t_42719->v = add(t_42719->v, Value(0.25)));
}
}
Value go4_42720 = Value(function(w5980, "go4", 3, {Value(reinterpret_cast<uint64_t>(t_42719), 0), H6_42711}, 2));
(void)({ const Value t85099 = H6_42711; ({ const Value t85100[] = {({ Arr* t85101 = array(3); t85101->push(t_42719->v); spread(t85101, G.OFF3_5377); t85101->push((less(d_42708, Value(0.0), 1) ? (((cross5_42713 > 0.0) && big3_42712) ? half5_42716 : some2_42715) : Value(0.0))); Value{t85101}; })}; invoke(t85099, NM(2), SITE(54065), t85100, uint32_t(1)); }); });
if ((less(d_42708, Value(0.0), 1) && big3_42712)) {
{
if ((cross5_42713 > 0.0)) {
{
(void)({ Arr* t85102 = array(3); spread(t85102, stack3_42717); t85102->push(Value(0.0)); t85102->push(Value(0.5)); const Value t85102r = call(go4_42720, undefined, t85102->a, uint32_t(t85102->n)); keep(t85102); t85102r; });
(void)f5981(Value(({ Value t85103 = get(b_42710, NM(2283), SITE(54066)); (num(t85103) * G.PACK_5371); })), TX(673), P14_42703, t_42719);
}
}
(void)({ const Value t85104[] = {Value(G.TIN5_5375), Value(0.25), Value(0.0), Value(0.3)}; call(go4_42720, undefined, t85104, uint32_t(4)); });
(void)f5981(add(v_42705, d_42708), TX(693), P14_42703, t_42719);
}
} else {
if (less(d_42708, Value(0.0), 1)) {
{
(void)({ const Value t85105[] = {Value(G.TIN5_5375), Value(0.27), some2_42715}; call(go4_42720, undefined, t85105, uint32_t(3)); });
(void)({ const Value t85106[] = {Value(G.TIN5_5375), Value(0.215), Value(0.0), Value(0.14)}; call(go4_42720, undefined, t85106, uint32_t(4)); });
(void)({ Value t85108 = ((cross5_42713 > 0.0) ? Value((({ Value t85107 = get(b_42710, NM(2283), SITE(54067)); (num(t85107) * G.PACK_5371); }) - 1.0)) : add(v_42705, d_42708)); f5981(t85108, (equal(some2_42715, TX(4622)) ? TX(951) : TX(693)), P14_42703, t_42719); });
if ((cross5_42713 > 0.0)) {
{
(void)({ const Value t85109[] = {Value(G.TIN5_5375), Value(0.2), TX(72), Value(0.16)}; call(go4_42720, undefined, t85109, uint32_t(4)); });
(void)f5981(({ double t85111 = ({ Value t85110 = get(a2_42709, NM(2283), SITE(54068)); (num(t85110) * G.PACK_5371); }); add(Value(t85111), get(b_42710, NM(1408), SITE(54069))); }), TX(693), P14_42703, t_42719);
(void)({ Arr* t85112 = array(3); spread(t85112, stack3_42717); t85112->push(Value(0.0)); t85112->push(Value(0.34)); const Value t85112r = call(go4_42720, undefined, t85112->a, uint32_t(t85112->n)); keep(t85112); t85112r; });
(void)f5981(add(v_42705, d_42708), TX(673), P14_42703, t_42719);
}
}
}
} else {
if (truthy(({ const bool t85113 = (cross5_42713 < 0.0); !t85113 ? Value(t85113) : get(a2_42709, NM(2283), SITE(54070)); }))) {
{
(void)({ Arr* t85114 = array(3); spread(t85114, stack3_42717); t85114->push((big3_42712 ? half5_42716 : TX(72))); t85114->push(Value(0.5)); const Value t85114r = call(go4_42720, undefined, t85114->a, uint32_t(t85114->n)); keep(t85114); t85114r; });
(void)f5981(({ Value t85116 = get(a2_42709, NM(1408), SITE(54071)); add(t85116, Value(({ Value t85115 = get(b_42710, NM(2283), SITE(54072)); (num(t85115) * G.PACK_5371); }))); }), TX(673), P14_42703, t_42719);
(void)({ const Value t85117[] = {Value(G.TIN5_5375), Value(0.24), (big3_42712 ? half5_42716 : Value(notes_42714)), Value(0.34)}; call(go4_42720, undefined, t85117, uint32_t(4)); });
(void)f5981(add(v_42705, d_42708), TX(693), P14_42703, t_42719);
}
} else {
{
(void)({ const Value t85118[] = {Value(G.TIN5_5375), Value(0.27), Value(0.0)}; call(go4_42720, undefined, t85118, uint32_t(3)); });
(void)({ const Value t85119[] = {Value(G.TIN5_5375), Value(0.205), (less(get(a2_42709, NM(167), SITE(54073)), Value(0.0), 1) ? some2_42715 : Value(0.0)), Value(0.14)}; call(go4_42720, undefined, t85119, uint32_t(4)); });
(void)({ Value t85120 = add(v_42705, d_42708); f5981(t85120, (equal(some2_42715, TX(4622)) ? TX(951) : TX(693)), P14_42703, t_42719); });
(void)({ const Value t85121[] = {Value(G.TIN5_5375), Value(0.27), (less(get(a2_42709, NM(167), SITE(54074)), Value(0.0), 1) ? some2_42715 : Value(0.0)), Value(0.12)}; call(go4_42720, undefined, t85121, uint32_t(4)); });
}
}
}
}
(void)({ const Value t85122 = get(P14_42703, NM(2104), SITE(54075)); ({ const Value t85123[] = {listed({element(({ const Value t85124 = get(P14_42703, NM(520), SITE(54076)); ({ const Value t85125[] = {Value((-1.0))}; invoke(t85124, NM(53), SITE(54077), t85125, uint32_t(1)); }); }), 0.0), add(v_42705, d_42708)})}; invoke(t85122, NM(2), SITE(54078), t85123, uint32_t(1)); }); });
(void)({ Arr* t85126 = array(3); spread(t85126, G.OFF3_5377); t85126->push(Value(0.0)); t85126->push(Value(0.4)); const Value t85126r = call(go4_42720, undefined, t85126->a, uint32_t(t85126->n)); keep(t85126); t85126r; });
(void)({ const Value t85127 = get(P14_42703, NM(909), SITE(54079)); ({ const Value t85128[] = {listed({t0_42718, what_42707})}; invoke(t85127, NM(2), SITE(54080), t85128, uint32_t(1)); }); });
(void)({ const Value t85129 = get(P14_42703, NM(1994), SITE(54081)); ({ const Value t85130[] = {listed({add(t0_42718, Value(0.1)), what_42707, d_42708})}; invoke(t85129, NM(2), SITE(54082), t85130, uint32_t(1)); }); });
(void)({ const Value t85131 = get(P14_42703, NM(2116), SITE(54083)); ({ const Value t85132[] = {listed({add(t0_42718, Value(0.2)), TX(4408), Value((-9.0)), Value(0.4)})}; invoke(t85131, NM(2), SITE(54084), t85132, uint32_t(1)); }); });
(void)(v_42705 = add(v_42705, d_42708));
if ((less(v_42705, Value(0.0), 2) && ((num(v_42705) - num(d_42708)) > 0.0))) {
{
(void)({ const Value t85133 = get(P14_42703, NM(793), SITE(54085)); ({ const Value t85134[] = {listed({t_42719->v, Value(1.0)})}; invoke(t85133, NM(2), SITE(54086), t85134, uint32_t(1)); }); });
(void)({ const Value t85135 = get(P14_42703, NM(2116), SITE(54087)); ({ const Value t85136[] = {listed({add(t_42719->v, Value(0.36)), TX(4403), Value((-2.0)), Value(0.85)})}; invoke(t85135, NM(2), SITE(54088), t85136, uint32_t(1)); }); });
(void)({ const Value t85137 = add(t_42719->v, Value(0.45)); set(P14_42703, NM(2284), t85137, SITE(54089)); t85137; });
}
}
(void)(T4_42704 = add(t_42719->v, Value(0.04)));
}
}
double f3_42706 = Jmin(1.0, (6.4 / num(T4_42704)));
for (Walk t85138(listed({TX(4623), TX(4624), TX(4625), TX(2748), TX(4626), TX(4627), TX(4628)})); t85138.next();) { Value k_42728 = t85138.now();
for (Walk t85139(element(P14_42703, k_42728)); t85139.next();) { Value q2_42729 = t85139.now();
if (less(element(q2_42729, 0.0), Value(0.0), 1)) {
(void)({ const Value t85140 = q2_42729; const Value t85141 = Value(0.0); const Value t85142 = element(t85140, t85141); const double t85143 = (num(t85142) * f3_42706); put(t85140, t85141, Value(t85143)); t85143; });
}
}
}
if (truthy(get(P14_42703, NM(2284), SITE(54090)))) {
(void)({ const Value t85144 = P14_42703; const Value t85146 = get(t85144, NM(2284), SITE(54091)); const double t85147 = (num(t85146) * f3_42706); set(t85144, NM(2284), Value(t85147), SITE(54092)); t85147; });
}
(void)({ const double t85149 = ({ double t85148 = (num(T4_42704) * f3_42706); (t85148 + (truthy(get(P14_42703, NM(2284), SITE(54093))) ? 3.0 : 0.9)); }); set(P14_42703, NM(75), Value(t85149), SITE(54094)); t85149; });
return P14_42703;
}
// hud 175228
Value f6086(Value t_43096) { Globals& G = *now_; 
bool st4_43097 = equal(get(G.S36_5584, NM(1019), SITE(55562)), TX(38)); Value ph_43098 = get(t_43096, NM(1756), SITE(55563)); Value tn_43099 = get(get(G.S36_5584, NM(930), SITE(55564)), NM(2117), SITE(55565)); Value moving_43100 = (st4_43097 ? ({ const bool t86623 = ((less(ph_43098, Value(1.0), 3) && less(ph_43098, Value(3.0), 2)) && !truthy(get(get(G.S36_5584, NM(336), SITE(55566)), NM(329), SITE(55567)))); t86623 ? Value(t86623) : ({ const Value t86622 = ({ const Value t86619 = ({ const bool t86615 = (!truthy(ph_43098) && !truthy(G.sheet9_5780)); !t86615 ? Value(t86615) : ({ const Value t86613 = get(G.body2_5558, NM(18), SITE(55568)); ({ const Value t86614[] = {TX(4754)}; invoke(t86613, NM(2345), SITE(55569), t86614, uint32_t(1)); }); }); }); !truthy(t86619) ? t86619 : Value(!truthy(({ Value t86617; t86617 = ({ const Value t86618 = get(G.S36_5584, NM(1784), SITE(55570)); if (t86618.none()) goto L86616; get(t86618, NM(2386), SITE(55571)); }); L86616: t86617; }))); }); !truthy(t86622) ? t86622 : Value((({ Value t86621 = ({ const Value t86620 = global(NM(1028), SITE(55572)); invoke(t86620, NM(939), SITE(55573), nullptr, uint32_t(0)); }); (num(t86621) - num(G.woke_5749)); }) > 5000.0)); }); }) : Value(((less(get(t_43096, NM(1830), SITE(55574)), Value(4.0), 1) || less(get(G.S36_5584, NM(1866), SITE(55575)), Value(0.1), 1)) || (((equal(get(G.S36_5584, NM(322), SITE(55576)), TX(2787)) && !truthy(G.sheet9_5780)) && (({ Value t86625 = ({ const Value t86624 = global(NM(1028), SITE(55577)); invoke(t86624, NM(939), SITE(55578), nullptr, uint32_t(0)); }); (num(t86625) - num(G.woke_5749)); }) > 5000.0)) && !truthy(({ Value t86627; t86627 = ({ const Value t86628 = get(G.S36_5584, NM(1784), SITE(55579)); if (t86628.none()) goto L86626; get(t86628, NM(2075), SITE(55580)); }); L86626: t86627; }))))));
(void)({ const Value t86629 = get(G.body2_5558, NM(18), SITE(55581)); ({ const Value t86630[] = {TX(4885), ({ const bool t86631 = !truthy(call(G.away2_5828, undefined, nullptr, uint32_t(0))); !t86631 ? Value(t86631) : moving_43100; })}; invoke(t86629, NM(19), SITE(55582), t86630, uint32_t(2)); }); });
(void)({ const Value t86632 = get(G.body2_5558, NM(18), SITE(55583)); ({ const Value t86633[] = {TX(1795), Value(less(get(t_43096, NM(1830), SITE(55584)), Value(4.0), 1))}; invoke(t86632, NM(19), SITE(55585), t86633, uint32_t(2)); }); });
(void)({ const Value t86634 = get(G.body2_5558, NM(18), SITE(55586)); ({ const Value t86635[] = {TX(4927), Value((!less(get(t_43096, NM(2322), SITE(55587)), Value(0.0), 1) && !less(get(t_43096, NM(1830), SITE(55588)), Value(4.0), 1)))}; invoke(t86634, NM(19), SITE(55589), t86635, uint32_t(2)); }); });
(void)f6053();
(void)f6054();
(void)({ const Value t86636 = get(G.body2_5558, NM(18), SITE(55590)); ({ const Value t86637[] = {TX(4928), Value((equal(get(get(G.S36_5584, NM(2327), SITE(55591)), NM(2328), SITE(55592)), Value(0.0)) || ((less(get(t_43096, NM(1840), SITE(55593)), Value(99.0), 1) && less(get(t_43096, NM(1847), SITE(55594)), Value(99.0), 1)) && less(get(t_43096, NM(1696), SITE(55595)), Value(99.0), 1))))}; invoke(t86636, NM(19), SITE(55596), t86637, uint32_t(2)); }); });
Value tips_43101 = get(get(G.S36_5584, NM(2327), SITE(55597)), NM(1048), SITE(55598)); Value light4_43102 = get(get(G.S36_5584, NM(2327), SITE(55599)), NM(271), SITE(55600));
if (truthy(({ const Value t86638 = G.cranking_5726; !truthy(t86638) ? t86638 : Value(less(get(t_43096, NM(2322), SITE(55601)), Value(0.0), 1)); }))) {
(void)({ const Value t86639[] = {Value(false)}; call(G.crank6_5727, undefined, t86639, uint32_t(1)); });
}
if (((((((((st4_43097 && equal(ph_43098, Value(0.0))) && less(get(t_43096, NM(2322), SITE(55602)), Value(0.0), 1)) && !equal(get(t_43096, NM(35), SITE(55603)), Value(1.0))) && less(get(t_43096, NM(35), SITE(55604)), Value(0.0), 3)) && !truthy(get(t_43096, NM(2387), SITE(55605)))) && less(get(G.S36_5584, NM(535), SITE(55606)), Value(0.4), 1)) && !truthy(call(G.pro_5659, undefined, nullptr, uint32_t(0)))) && ({ Value t86642 = ({ const Value t86640 = global(NM(1028), SITE(55607)); invoke(t86640, NM(939), SITE(55608), nullptr, uint32_t(0)); }); less(t86642, ({ const Value t86641 = get(G.S36_5584, NM(457), SITE(55609)); truthy(t86641) ? t86641 : Value(0.0); }), 1); }))) {
{
(void)({ Value t86645 = G.S36_5584; ({ const Value t86644 = add(({ const Value t86643 = global(NM(1028), SITE(55610)); invoke(t86643, NM(939), SITE(55611), nullptr, uint32_t(0)); }), Value(600.0)); set(t86645, NM(457), t86644, SITE(55612)); t86644; }); });
(void)({ const Value t86646 = G.host3_5565; ({ const Value t86647[] = {TX(4889), made(SHAPE(61), {Value((less(get(t_43096, NM(35), SITE(55613)), Value(1.0), 1) ? (-1.0) : 1.0))})}; invoke(t86646, NM(2318), SITE(55614), t86647, uint32_t(2)); }); });
}
}
bool dead2_43103 = less(get(t_43096, NM(1840), SITE(55615)), Value(0.0), 2); bool idle5_43104 = (!less(get(t_43096, NM(2322), SITE(55616)), Value(0.0), 1) && !dead2_43103);
(void)({ const Value t86648 = get(G.body2_5558, NM(18), SITE(55617)); ({ const Value t86649[] = {TX(4929), Value(dead2_43103)}; invoke(t86648, NM(19), SITE(55618), t86649, uint32_t(2)); }); });
(void)({ const Value t86650 = get(G.body2_5558, NM(18), SITE(55619)); ({ const Value t86651[] = {TX(4930), Value(!less(get(t_43096, NM(1394), SITE(55620)), Value(0.0), 1))}; invoke(t86650, NM(19), SITE(55621), t86651, uint32_t(2)); }); });
(void)({ const Value t86652 = get(G.body2_5558, NM(18), SITE(55622)); ({ const Value t86653[] = {TX(180), Value(((!st4_43097 && less(get(t_43096, NM(2388), SITE(55623)), Value(30.0), 0)) && less(get(t_43096, NM(1830), SITE(55624)), Value(3.0), 0)))}; invoke(t86652, NM(19), SITE(55625), t86653, uint32_t(2)); }); });
(void)({ const Value t86655 = get(({ const Value t86654[] = {TX(4806)}; call(G.__5557, undefined, t86654, uint32_t(1)); }), NM(18), SITE(55626)); ({ const Value t86656[] = {TX(3235), Value((idle5_43104 && !truthy(G.cranking_5726)))}; invoke(t86655, NM(19), SITE(55627), t86656, uint32_t(2)); }); });
if (less(get(t_43096, NM(499), SITE(55628)), Value(0.0), 1)) {
{
double m3_43111 = Jround((Jmin(0.97, num(get(t_43096, NM(499), SITE(55629)))) * 100.0));
if (!equal(Value(m3_43111), get(G.S36_5584, NM(757), SITE(55630)))) {
{
(void)({ const double t86657 = m3_43111; set(G.S36_5584, NM(757), Value(t86657), SITE(55631)); t86657; });
(void)({ Value t86660 = get(({ const Value t86658[] = {TX(4931)}; call(G.__5557, undefined, t86658, uint32_t(1)); }), NM(22), SITE(55632)); ({ const Value t86659 = add(Value(m3_43111), TX(4815)); set(t86660, NM(1870), t86659, SITE(55633)); t86659; }); });
}
}
}
}
if (idle5_43104) {
{
(void)({ Value t86661 = G.slotA_5859; f6083(t86661, (less(get(t_43096, NM(1394), SITE(55634)), Value(0.0), 1) ? TX(4932) : TX(4933))); });
(void)({ const bool t86662 = false; set(G.slotA_5859, NM(2389), Value(t86662), SITE(55635)); t86662; });
(void)({ const Value t86663 = get(G.slotA_5859, NM(18), SITE(55636)); ({ const Value t86664[] = {TX(4830), Value(!less(get(t_43096, NM(1394), SITE(55637)), Value(0.0), 1))}; invoke(t86663, NM(19), SITE(55638), t86664, uint32_t(2)); }); });
}
} else {
if ((st4_43097 && equal(ph_43098, Value(0.0)))) {
{
(void)f6083(G.slotA_5859, TX(4934));
(void)({ Value t86666 = G.slotA_5859; ({ const bool t86665 = less(get(t_43096, NM(1840), SITE(55639)), Value(0.0), 2); set(t86666, NM(2389), Value(t86665), SITE(55640)); t86665; }); });
(void)({ const Value t86667 = get(G.slotA_5859, NM(18), SITE(55641)); ({ const Value t86668[] = {TX(4830), Value((!!truthy(tips_43101) && equal(({ const Value t86669[] = {t_43096}; call(G.warmth_5624, undefined, t86669, uint32_t(1)); }), Value(0.0))))}; invoke(t86667, NM(19), SITE(55642), t86668, uint32_t(2)); }); });
}
} else {
{
(void)f6083(G.slotA_5859, TX(4935));
(void)({ const bool t86670 = st4_43097; set(G.slotA_5859, NM(2389), Value(t86670), SITE(55643)); t86670; });
(void)({ const Value t86671 = get(G.slotA_5859, NM(18), SITE(55644)); ({ const Value t86672[] = {TX(4830)}; invoke(t86671, NM(2375), SITE(55645), t86672, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t86674 = (!idle5_43104 && !(st4_43097 && equal(ph_43098, Value(0.0)))); !t86674 ? Value(t86674) : ({ const Value t86673[] = {t_43096}; call(G.isHand_5721, undefined, t86673, uint32_t(1)); }); }))) {
{
(void)({ Value t86675 = G.slotA_5859; f6083(t86675, call(G.handName_5672, undefined, nullptr, uint32_t(0))); });
(void)({ const bool t86676 = false; set(G.slotA_5859, NM(2389), Value(t86676), SITE(55646)); t86676; });
}
}
(void)({ Value t86678 = G.slotA_5859; ({ const bool t86677 = (((st4_43097 && less(ph_43098, Value(0.0), 1)) && !idle5_43104) || (!!truthy(get(get(G.S36_5584, NM(930), SITE(55647)), NM(927), SITE(55648))) && less(get(t_43096, NM(1830), SITE(55649)), Value(4.0), 1))); set(t86678, NM(952), Value(t86677), SITE(55650)); t86677; }); });
Value am_43105 = call(G.auto2_5741, undefined, nullptr, uint32_t(0)); Value bot_43106 = ({ const bool t86679 = less(get(tn_43099, NM(2051), SITE(55651)), Value(0.0), 1); !t86679 ? Value(t86679) : call(G.nosNow_5640, undefined, nullptr, uint32_t(0)); });
(void)({ Value t86685 = G.up5_5861; ({ const Value t86684 = ({ const Value t86683 = ({ const bool t86682 = !!truthy(get(get(G.S36_5584, NM(930), SITE(55652)), NM(927), SITE(55653))); t86682 ? Value(t86682) : ({ const Value t86681 = ({ const Value t86680 = am_43105; !truthy(t86680) ? t86680 : Value(less(get(t_43096, NM(35), SITE(55654)), Value(0.0), 1)); }); !truthy(t86681) ? t86681 : Value(!truthy(call(G.live2_5671, undefined, nullptr, uint32_t(0)))); }); }); truthy(t86683) ? t86683 : Value(((idle5_43104 && !truthy(G.cranking_5726)) && !truthy(call(G.live2_5671, undefined, nullptr, uint32_t(0))))); }); set(t86685, NM(952), t86684, SITE(55655)); t86684; }); });
bool ch2_43107 = (st4_43097 && less(get(get(get(G.S36_5584, NM(930), SITE(55656)), NM(1433), SITE(55657)), NM(2390), SITE(55658)), Value(0.0), 1));
if (truthy(get(G.pad2_5854, NM(101), SITE(55659)))) {
{
(void)({ const Value t86686[] = {G.slotA_5859, (truthy(call(G.live2_5671, undefined, nullptr, uint32_t(0))) ? ((st4_43097 && equal(ph_43098, Value(0.0))) ? TX(4902) : TX(3036)) : (idle5_43104 ? TX(4574) : ((st4_43097 && equal(ph_43098, Value(0.0))) ? TX(4902) : (st4_43097 ? TX(2) : TX(4574)))))}; call(G.hint2_5856, undefined, t86686, uint32_t(2)); });
(void)({ const Value t86687[] = {G.slotB_5860, (truthy(call(G.live2_5671, undefined, nullptr, uint32_t(0))) ? TX(2724) : (idle5_43104 ? TX(4574) : (truthy(bot_43106) ? TX(4902) : ((ch2_43107 && less(ph_43098, Value(2.0), 3)) ? TX(3036) : TX(2724)))))}; call(G.hint2_5856, undefined, t86687, uint32_t(2)); });
}
}
if (idle5_43104) {
{
(void)({ Value t86688 = G.slotB_5860; f6083(t86688, (less(get(t_43096, NM(2391), SITE(55660)), Value(0.0), 1) ? TX(4936) : (truthy(call(G.easy_5737, undefined, nullptr, uint32_t(0))) ? TX(4937) : TX(4938)))); });
(void)({ const bool t86689 = false; set(G.slotB_5860, NM(2389), Value(t86689), SITE(55661)); t86689; });
(void)({ const Value t86690 = get(G.slotB_5860, NM(18), SITE(55662)); ({ const Value t86691[] = {TX(1426)}; invoke(t86690, NM(232), SITE(55663), t86691, uint32_t(1)); }); });
}
} else {
if (truthy(bot_43106)) {
{
(void)({ Value t86692 = G.slotB_5860; f6083(t86692, (less(get(t_43096, NM(676), SITE(55665)), Value(0.0), 1) ? (less(get(t_43096, NM(2051), SITE(55664)), Value(0.1), 1) ? TX(4939) : TX(4940)) : TX(4941))); });
(void)({ const bool t86693 = false; set(G.slotB_5860, NM(2389), Value(t86693), SITE(55666)); t86693; });
(void)({ const Value t86694 = get(G.slotB_5860, NM(18), SITE(55667)); ({ const Value t86695[] = {TX(1426), Value(less(get(t_43096, NM(2051), SITE(55668)), Value(0.1), 1))}; invoke(t86694, NM(19), SITE(55669), t86695, uint32_t(2)); }); });
(void)({ Value t86697 = get(get(G.slotB_5860, NM(2364), SITE(55671)), NM(22), SITE(55672)); ({ const Value t86696 = add(get(t_43096, NM(676), SITE(55670)), TX(4815)); set(t86697, NM(27), t86696, SITE(55673)); t86696; }); });
}
} else {
{
if (truthy(get(G.slotB_5860, NM(2364), SITE(55674)))) { (void)({ const double t86698 = 0.0; set(get(get(G.slotB_5860, NM(2364), SITE(55675)), NM(22), SITE(55676)), NM(27), Value(t86698), SITE(55677)); t86698; });
 }
(void)({ Value t86700 = G.slotB_5860; f6083(t86700, ((ch2_43107 && less(ph_43098, Value(2.0), 3)) ? (equal(get(t_43096, NM(1773), SITE(55679)), Value(1.0)) ? TX(4942) : (equal(get(t_43096, NM(1773), SITE(55678)), Value(2.0)) ? TX(4943) : TX(4944))) : ({ const Value t86699[] = {t_43096, am_43105}; call(G.lower_5867, undefined, t86699, uint32_t(2)); }))); });
(void)({ const Value t86701 = get(G.slotB_5860, NM(18), SITE(55680)); ({ const Value t86702[] = {TX(1426), Value(((((!!truthy(tips_43101) && ch2_43107) && equal(ph_43098, Value(3.0))) && equal(get(t_43096, NM(1773), SITE(55681)), Value(0.0))) && ({ Value t86703 = get(t_43096, NM(1830), SITE(55682)); less(t86703, get(get(get(G.S36_5584, NM(930), SITE(55683)), NM(1433), SITE(55684)), NM(2390), SITE(55685)), 0); })))}; invoke(t86701, NM(19), SITE(55686), t86702, uint32_t(2)); }); });
(void)({ Value t86709 = G.slotB_5860; ({ const Value t86708 = ({ const Value t86707 = ({ const bool t86705 = ((ch2_43107 && less(ph_43098, Value(2.0), 3)) && less(get(t_43096, NM(1773), SITE(55687)), Value(0.0), 1)); t86705 ? Value(t86705) : ({ const Value t86704 = am_43105; !truthy(t86704) ? t86704 : Value(less(get(t_43096, NM(35), SITE(55688)), Value(0.0), 0)); }); }); truthy(t86707) ? t86707 : ({ const Value t86706[] = {t_43096}; call(G.noBack_5735, undefined, t86706, uint32_t(1)); }); }); set(t86709, NM(2389), t86708, SITE(55689)); t86708; }); });
}
}
}
if (truthy(call(G.live2_5671, undefined, nullptr, uint32_t(0)))) {
{
Value k_43112 = ({ const Value t86710[] = {TX(4898)}; call(G.__5557, undefined, t86710, uint32_t(1)); }); bool pw_43113 = less(get(t_43096, NM(1394), SITE(55690)), Value(0.0), 1);
(void)f6083(k_43112, ((dead2_43103 && !truthy(get(G.S36_5584, NM(1784), SITE(55695)))) ? ((st4_43097 && less(get(get(G.S36_5584, NM(2327), SITE(55691)), NM(2328), SITE(55692)), Value(2.0), 0)) ? TX(4945) : TX(4946)) : (less(get(t_43096, NM(2391), SITE(55694)), Value(0.0), 1) ? TX(4936) : ((!pw_43113 && !truthy(call(G.easy_5737, undefined, nullptr, uint32_t(0)))) ? TX(4947) : (less(get(t_43096, NM(2322), SITE(55693)), Value(0.0), 1) ? TX(4935) : (truthy(call(G.easy_5737, undefined, nullptr, uint32_t(0))) ? TX(4937) : TX(4938)))))));
(void)({ const Value t86711 = get(k_43112, NM(18), SITE(55696)); ({ const Value t86712[] = {TX(4830), Value((!pw_43113 || !less(get(t_43096, NM(2322), SITE(55697)), Value(0.0), 1)))}; invoke(t86711, NM(19), SITE(55698), t86712, uint32_t(2)); }); });
(void)({ const Value t86713 = get(k_43112, NM(18), SITE(55699)); ({ const Value t86714[] = {TX(1426), Value(less(get(t_43096, NM(2391), SITE(55700)), Value(0.0), 1))}; invoke(t86713, NM(19), SITE(55701), t86714, uint32_t(2)); }); });
bool burn2_43114 = ((st4_43097 && equal(ph_43098, Value(0.0))) && !truthy(call(G.weak_5724, undefined, nullptr, uint32_t(0))));
(void)({ Value t86716 = G.slotA_5859; ({ const bool t86715 = (!burn2_43114 && !((ch2_43107 && less(ph_43098, Value(2.0), 3)) && less(ph_43098, Value(4.0), 0))); set(t86716, NM(952), Value(t86715), SITE(55702)); t86715; }); });
if (burn2_43114) {
{
(void)f6083(G.slotA_5859, TX(4934));
(void)({ Value t86718 = G.slotA_5859; ({ const bool t86717 = less(get(t_43096, NM(1840), SITE(55703)), Value(0.0), 2); set(t86718, NM(2389), Value(t86717), SITE(55704)); t86717; }); });
(void)({ const Value t86719 = get(G.slotA_5859, NM(18), SITE(55705)); ({ const Value t86720[] = {TX(4830), Value((!!truthy(tips_43101) && less(({ const Value t86721[] = {t_43096}; call(G.warmth_5624, undefined, t86721, uint32_t(1)); }), Value(0.0), 0)))}; invoke(t86719, NM(19), SITE(55706), t86720, uint32_t(2)); }); });
(void)({ const Value t86722 = get(G.slotA_5859, NM(18), SITE(55707)); ({ const Value t86723[] = {TX(2415), Value(less(get(t_43096, NM(260), SITE(55708)), Value(0.2), 1))}; invoke(t86722, NM(19), SITE(55709), t86723, uint32_t(2)); }); });
}
} else {
if (!truthy(get(G.slotA_5859, NM(952), SITE(55710)))) {
{
(void)({ Value t86724 = G.slotA_5859; f6083(t86724, (equal(get(t_43096, NM(1773), SITE(55712)), Value(1.0)) ? TX(4942) : (equal(get(t_43096, NM(1773), SITE(55711)), Value(2.0)) ? TX(4943) : TX(4944)))); });
(void)({ Value t86726 = G.slotA_5859; ({ const bool t86725 = less(get(t_43096, NM(1773), SITE(55713)), Value(0.0), 1); set(t86726, NM(2389), Value(t86725), SITE(55714)); t86725; }); });
(void)({ const Value t86727 = get(G.slotA_5859, NM(18), SITE(55715)); ({ const Value t86728[] = {TX(4830), Value((((!!truthy(tips_43101) && equal(ph_43098, Value(3.0))) && equal(get(t_43096, NM(1773), SITE(55716)), Value(0.0))) && ({ Value t86729 = get(t_43096, NM(1830), SITE(55717)); less(t86729, get(get(get(G.S36_5584, NM(930), SITE(55718)), NM(1433), SITE(55719)), NM(2390), SITE(55720)), 0); })))}; invoke(t86727, NM(19), SITE(55721), t86728, uint32_t(2)); }); });
}
}
}
(void)({ Value t86732 = ({ const Value t86730[] = {TX(4897)}; call(G.__5557, undefined, t86730, uint32_t(1)); }); ({ const bool t86731 = (!truthy(get(G.slotA_5859, NM(952), SITE(55722))) || !!truthy(get(get(G.S36_5584, NM(930), SITE(55723)), NM(927), SITE(55724)))); set(t86732, NM(952), Value(t86731), SITE(55725)); t86731; }); });
(void)({ Value t86734 = G.slotB_5860; ({ const bool t86733 = !!truthy(get(get(G.S36_5584, NM(930), SITE(55726)), NM(927), SITE(55727))); set(t86734, NM(952), Value(t86733), SITE(55728)); t86733; }); });
(void)({ Value t86736 = G.slotB_5860; f6083(t86736, ({ const Value t86735[] = {t_43096, am_43105}; call(G.lower_5867, undefined, t86735, uint32_t(2)); })); });
(void)({ Value t86741 = G.slotB_5860; ({ const Value t86740 = ({ const Value t86739 = ({ const Value t86737 = am_43105; !truthy(t86737) ? t86737 : Value(less(get(t_43096, NM(35), SITE(55729)), Value(0.0), 0)); }); truthy(t86739) ? t86739 : ({ const Value t86738[] = {t_43096}; call(G.noBack_5735, undefined, t86738, uint32_t(1)); }); }); set(t86741, NM(2389), t86740, SITE(55730)); t86740; }); });
(void)({ const Value t86742 = get(G.slotB_5860, NM(18), SITE(55731)); ({ const Value t86743[] = {TX(1426)}; invoke(t86742, NM(2375), SITE(55732), t86743, uint32_t(1)); }); });
(void)({ const Value t86745 = get(({ const Value t86744[] = {TX(4806)}; call(G.__5557, undefined, t86744, uint32_t(1)); }), NM(18), SITE(55733)); ({ const Value t86746[] = {TX(3235)}; invoke(t86745, NM(2375), SITE(55734), t86746, uint32_t(1)); }); });
}
} else {
{
(void)({ const bool t86748 = true; set(({ const Value t86747[] = {TX(4897)}; call(G.__5557, undefined, t86747, uint32_t(1)); }), NM(952), Value(t86748), SITE(55735)); t86748; });
(void)({ const bool t86749 = false; set(G.slotB_5860, NM(952), Value(t86749), SITE(55736)); t86749; });
}
}
(void)({ Value t86752 = G.up5_5861; ({ const Value t86751 = ({ const Value t86750 = am_43105; !truthy(t86750) ? t86750 : Value(less(get(t_43096, NM(35), SITE(55737)), Value(0.0), 1)); }); set(t86752, NM(2389), t86751, SITE(55738)); t86751; }); });
(void)({ const Value t86753 = get(G.up5_5861, NM(18), SITE(55739)); ({ const Value t86754[] = {TX(4948), ({ const Value t86755 = am_43105; !truthy(t86755) ? t86755 : Value(less(get(t_43096, NM(35), SITE(55740)), Value(0.0), 1)); })}; invoke(t86753, NM(19), SITE(55741), t86754, uint32_t(2)); }); });
(void)({ Value t86758 = ({ const Value t86756[] = {TX(4898)}; call(G.__5557, undefined, t86756, uint32_t(1)); }); ({ const bool t86757 = !truthy(call(G.live2_5671, undefined, nullptr, uint32_t(0))); set(t86758, NM(952), Value(t86757), SITE(55742)); t86757; }); });
{
Value l_43115 = ({ const Value t86759[] = {TX(4949)}; call(G.__5557, undefined, t86759, uint32_t(1)); });
(void)({ const bool t86760 = ((!equal(get(G.S36_5584, NM(1019), SITE(55743)), TX(2787)) || !!truthy(get(G.S36_5584, NM(1784), SITE(55744)))) || less(get(t_43096, NM(1830), SITE(55745)), Value(15.0), 1)); set(l_43115, NM(952), Value(t86760), SITE(55746)); t86760; });
if (({ Value t86762 = get(get(l_43115, NM(2362), SITE(55747)), NM(77), SITE(55748)); !equal(t86762, ({ Value t86761 = G.LANDS5_4525; element(t86761, get(get(G.tour_5829, NM(179), SITE(55749)), NM(78), SITE(55750))); })); })) {
{
(void)({ Value t86765 = get(l_43115, NM(2362), SITE(55753)); ({ const Value t86764 = ({ Value t86763 = G.LANDS5_4525; element(t86763, get(get(G.tour_5829, NM(179), SITE(55751)), NM(78), SITE(55752))); }); set(t86765, NM(77), t86764, SITE(55754)); t86764; }); });
(void)({ Value t86769 = get(l_43115, NM(2392), SITE(55758)); ({ const Value t86768 = ({ const Value t86766 = get(get(l_43115, NM(2362), SITE(55755)), NM(77), SITE(55756)); ({ const Value t86767[] = {TX(4950), TX(2)}; invoke(t86766, NM(1537), SITE(55757), t86767, uint32_t(2)); }); }); set(t86769, NM(2317), t86768, SITE(55759)); t86768; }); });
}
}
}
(void)({ Value t86772 = ({ const Value t86770[] = {TX(4899)}; call(G.__5557, undefined, t86770, uint32_t(1)); }); ({ const bool t86771 = !!truthy(get(get(G.S36_5584, NM(930), SITE(55760)), NM(927), SITE(55761))); set(t86772, NM(952), Value(t86771), SITE(55762)); t86771; }); });
(void)({ Value t86774 = ({ const Value t86773[] = {TX(4897)}; call(G.__5557, undefined, t86773, uint32_t(1)); }); f6083(t86774, call(G.handName_5672, undefined, nullptr, uint32_t(0))); });
(void)({ const Value t86776 = get(({ const Value t86775[] = {TX(4897)}; call(G.__5557, undefined, t86775, uint32_t(1)); }), NM(18), SITE(55763)); ({ const Value t86777[] = {TX(2415), G.handOn_5673}; invoke(t86776, NM(19), SITE(55764), t86777, uint32_t(2)); }); });
(void)({ const Value t86778 = get(G.slotA_5859, NM(18), SITE(55765)); ({ const Value t86779[] = {TX(2415), ({ const Value t86782 = ({ const Value t86781 = ({ const bool t86780 = !truthy(call(G.live2_5671, undefined, nullptr, uint32_t(0))); !t86780 ? Value(t86780) : G.handOn_5673; }); !truthy(t86781) ? t86781 : Value(!idle5_43104); }); !truthy(t86782) ? t86782 : Value(!(st4_43097 && equal(ph_43098, Value(0.0)))); })}; invoke(t86778, NM(19), SITE(55766), t86779, uint32_t(2)); }); });
if (({ Value t86786 = get(get(G.up5_5861, NM(2362), SITE(55767)), NM(77), SITE(55768)); !equal(t86786, ({ Value t86785 = get(G.up5_5861, NM(2362), SITE(55769)); ({ const Value t86784 = ({ const Value t86783[] = {t_43096, am_43105}; call(G.higher_5868, undefined, t86783, uint32_t(2)); }); set(t86785, NM(77), t86784, SITE(55770)); t86784; }); })); })) {
(void)({ Value t86788 = get(G.up5_5861, NM(2392), SITE(55773)); ({ const Value t86787 = get(get(G.up5_5861, NM(2362), SITE(55771)), NM(77), SITE(55772)); set(t86788, NM(2317), t86787, SITE(55774)); t86787; }); });
}
(void)({ const Value t86790 = get(({ const Value t86789[] = {TX(4901)}; call(G.__5557, undefined, t86789, uint32_t(1)); }), NM(18), SITE(55775)); ({ const Value t86791[] = {TX(2415), Value(less(get(t_43096, NM(260), SITE(55776)), Value(0.2), 1))}; invoke(t86790, NM(19), SITE(55777), t86791, uint32_t(2)); }); });
if (less(get(tn_43099, NM(2051), SITE(55778)), Value(0.0), 1)) {
{
Value g_43116 = ({ const Value t86792[] = {TX(4951)}; call(G.__5557, undefined, t86792, uint32_t(1)); }); Value s2_43117 = (truthy(({ const Value t86793 = call(G.live2_5671, undefined, nullptr, uint32_t(0)); !truthy(t86793) ? t86793 : bot_43106; })) ? (less(get(t_43096, NM(676), SITE(55780)), Value(0.0), 1) ? (less(get(t_43096, NM(2051), SITE(55779)), Value(0.1), 1) ? TX(4939) : TX(4940)) : TX(4941)) : TX(4952));
if (!equal(get(g_43116, NM(2317), SITE(55781)), s2_43117)) {
(void)({ const Value t86794 = s2_43117; set(g_43116, NM(2317), t86794, SITE(55782)); t86794; });
}
}
}
(void)({ const Value t86795 = get(G.up5_5861, NM(18), SITE(55783)); ({ const Value t86796[] = {TX(4953), Value((((!!truthy(light4_43102) && less(get(t_43096, NM(2393), SITE(55784)), Value(0.0), 1)) && ({ Value t86798 = get(t_43096, NM(0), SITE(55785)); less(t86798, Value(({ Value t86797 = get(t_43096, NM(2393), SITE(55786)); (num(t86797) - (num(get(t_43096, NM(1845), SITE(55787))) * 0.02)); })), 1); })) && !truthy(get(t_43096, NM(2387), SITE(55788)))))}; invoke(t86795, NM(19), SITE(55789), t86796, uint32_t(2)); }); });
if (((!st4_43097 && equal(get(get(G.S36_5584, NM(2327), SITE(55790)), NM(2328), SITE(55791)), Value(0.0))) && ((dead2_43103 || less(get(t_43096, NM(1847), SITE(55792)), Value(0.0), 2)) || less(get(t_43096, NM(2071), SITE(55793)), Value(0.0), 1)))) {
{
if (!truthy(get(G.S36_5584, NM(2394), SITE(55794)))) {
(void)({ Value t86800 = G.S36_5584; ({ const Value t86799 = get(t_43096, NM(122), SITE(55795)); set(t86800, NM(2394), t86799, SITE(55796)); t86799; }); });
} else {
if ((({ double t86802 = ({ Value t86801 = get(t_43096, NM(122), SITE(55797)); (num(t86801) - num(get(G.S36_5584, NM(2394), SITE(55798)))); }); (t86802 > (truthy(get(get(G.S36_5584, NM(1034), SITE(55799)), NM(2367), SITE(55800))) ? 14.0 : 4.0)); }) || ({ Value t86803 = get(t_43096, NM(122), SITE(55801)); less(t86803, get(G.S36_5584, NM(2394), SITE(55802)), 0); }))) {
{
(void)({ const double t86804 = 0.0; set(G.S36_5584, NM(2394), Value(t86804), SITE(55803)); t86804; });
(void)f6024();
if (dead2_43103) {
(void)({ const Value t86805 = G.host3_5565; ({ const Value t86806[] = {TX(3177), made(SHAPE(1053), {Value(false)})}; invoke(t86805, NM(2318), SITE(55804), t86806, uint32_t(2)); }); });
}
}
}
}
}
} else {
(void)({ const double t86807 = 0.0; set(G.S36_5584, NM(2394), Value(t86807), SITE(55805)); t86807; });
}
Value fixIt_43108 = (equal(get(get(G.S36_5584, NM(2327), SITE(55808)), NM(2328), SITE(55809)), Value(0.0)) ? TX(4954) : ((equal(get(get(G.S36_5584, NM(2327), SITE(55806)), NM(2328), SITE(55807)), Value(1.0)) && st4_43097) ? TX(4955) : TX(4956)));
if (st4_43097) {
{
if (less(get(t_43096, NM(1840), SITE(55810)), Value(0.0), 2)) {
(void)({ const Value t86808[] = {add(TX(4957), fixIt_43108), TX(2754)}; call(G.say3_6976, undefined, t86808, uint32_t(2)); });
} else {
if (less(get(t_43096, NM(1847), SITE(55811)), Value(0.0), 2)) {
(void)({ const Value t86809[] = {add(TX(4958), fixIt_43108), TX(2754)}; call(G.say3_6976, undefined, t86809, uint32_t(2)); });
} else {
if (((equal(ph_43098, Value(0.0)) && ({ Value t86810 = get(t_43096, NM(2395), SITE(55812)); less(t86810, Value(G.ASTRAY_3451), 1); })) && less(get(t_43096, NM(1830), SITE(55813)), Value(1.0), 0))) {
{
(void)({ const Value t86811 = G.host3_5565; ({ const Value t86812[] = {TX(4803)}; invoke(t86811, NM(2318), SITE(55814), t86812, uint32_t(1)); }); });
(void)({ const Value t86813[] = {TX(4959), TX(2), Value(3000.0)}; call(G.say3_6976, undefined, t86813, uint32_t(3)); });
}
} else {
if (truthy(({ const Value t86816 = ({ const bool t86814 = (((equal(ph_43098, Value(0.0)) && !idle5_43104) && !equal(get(t_43096, NM(35), SITE(55815)), Value(1.0))) && !truthy(get(t_43096, NM(2387), SITE(55816)))); !t86814 ? Value(t86814) : call(G.pro_5659, undefined, nullptr, uint32_t(0)); }); !truthy(t86816) ? t86816 : Value(!truthy(get(({ const Value t86815[] = {get(t_43096, NM(2395), SITE(55817))}; call(G.beams2_3452, undefined, t86815, uint32_t(1)); }), NM(479), SITE(55818)))); }))) {
(void)({ const Value t86817[] = {glue({TX(4960), (truthy(get(({ const Value t86818[] = {get(t_43096, NM(2395), SITE(55819))}; call(G.beams2_3452, undefined, t86818, uint32_t(1)); }), NM(1493), SITE(55820))) ? TX(2) : TX(4961))}), TX(2)}; call(G.say3_6976, undefined, t86817, uint32_t(2)); });
} else {
if ((equal(ph_43098, Value(0.0)) && idle5_43104)) {
(void)({ const Value t86819[] = {({ const Value t86820[] = {t_43096}; call(G.wake4_5875, undefined, t86820, uint32_t(1)); }), (less(get(t_43096, NM(2391), SITE(55821)), Value(0.0), 1) ? TX(2786) : TX(2))}; call(G.say3_6976, undefined, t86819, uint32_t(2)); });
} else {
if ((idle5_43104 && less(ph_43098, Value(4.0), 0))) {
(void)({ const Value t86821[] = {(less(get(t_43096, NM(2378), SITE(55822)), Value(0.0), 2) ? TX(4962) : TX(4963)), TX(2754)}; call(G.say3_6976, undefined, t86821, uint32_t(2)); });
} else {
if (truthy(({ const bool t86823 = (equal(ph_43098, Value(0.0)) && less(get(t_43096, NM(260), SITE(55823)), Value(0.1), 0)); !t86823 ? Value(t86823) : ({ const Value t86822[] = {get(t_43096, NM(2395), SITE(55824)), get(get(G.S36_5584, NM(2327), SITE(55825)), NM(1452), SITE(55826))}; call(G.word2_3453, undefined, t86822, uint32_t(2)); }); }))) {
(void)({ Arr* t86824 = array(1); spread(t86824, ({ const Value t86825[] = {get(t_43096, NM(2395), SITE(55827)), get(get(G.S36_5584, NM(2327), SITE(55828)), NM(1452), SITE(55829)), get(G.S36_5584, NM(1748), SITE(55830)), Value(equal(call(G.boxNow_5657, undefined, nullptr, uint32_t(0)), Value(2.0)))}; call(G.word2_3453, undefined, t86825, uint32_t(4)); })); const Value t86824r = call(G.say3_6976, undefined, t86824->a, uint32_t(t86824->n)); keep(t86824); t86824r; });
} else {
if (!truthy(tips_43101)) {
(void)({ const Value t86826[] = {(equal(ph_43098, Value(0.0)) ? glue({TX(4964), ({ const Value t86827 = G.U_21; ({ const Value t86828[] = {TX(4965), get(t_43096, NM(2396), SITE(55831))}; invoke(t86827, NM(77), SITE(55832), t86828, uint32_t(2)); }); })}) : ((equal(ph_43098, Value(3.0)) && less(get(t_43096, NM(984), SITE(55833)), Value(0.8), 0)) ? TX(4966) : TX(2))), (equal(ph_43098, Value(3.0)) ? TX(4967) : TX(2))}; call(G.say3_6976, undefined, t86826, uint32_t(2)); });
} else {
if (truthy(({ const Value t86834 = ({ const Value t86833 = ({ const bool t86832 = equal(ph_43098, Value(0.0)); !t86832 ? Value(t86832) : ({ Value t86830; t86830 = ({ const Value t86831 = get(G.venue_5830, NM(1035), SITE(55834)); if (t86831.none()) goto L86829; get(t86831, NM(923), SITE(55835)); }); L86829: t86830; }); }); !truthy(t86833) ? t86833 : Value(less(get(t_43096, NM(1755), SITE(55836)), Value((-1.0)), 1)); }); !truthy(t86834) ? t86834 : Value(less(get(t_43096, NM(1830), SITE(55837)), Value(1.0), 0)); }))) {
(void)({ const Value t86835[] = {TX(4968), TX(4967)}; call(G.say3_6976, undefined, t86835, uint32_t(2)); });
} else {
if (equal(ph_43098, Value(0.0))) {
{
Value w_43119 = ({ const Value t86836[] = {t_43096}; call(G.warmth_5624, undefined, t86836, uint32_t(1)); }); Value T4_43120 = glue({TX(4964), ({ const Value t86837 = G.U_21; ({ const Value t86838[] = {TX(4965), get(t_43096, NM(2396), SITE(55838))}; invoke(t86837, NM(77), SITE(55839), t86838, uint32_t(2)); }); })});
(void)({ const Value t86839[] = {(truthy(({ const bool t86843 = less(w_43119, Value(0.0), 0); !t86843 ? Value(t86843) : call(G.weak_5724, undefined, nullptr, uint32_t(0)); })) ? glue({T4_43120, TX(4969)}) : (less(w_43119, Value(0.0), 0) ? glue({T4_43120, TX(4970), ({ const Value t86840 = G.U_21; ({ const Value t86841[] = {TX(4965), Value(std::ceil(num(({ const Value t86842 = get(t_43096, NM(2397), SITE(55840)); !t86842.none() ? t86842 : Value(78.0); }))))}; invoke(t86840, NM(77), SITE(55841), t86841, uint32_t(2)); }); }), TX(4971)}) : (less(w_43119, Value(0.0), 1) ? glue({T4_43120, TX(4972)}) : glue({T4_43120, TX(4973)})))), (truthy(w_43119) ? TX(2) : TX(2786))}; call(G.say3_6976, undefined, t86839, uint32_t(2)); });
}
} else {
if (truthy(({ const bool t86846 = equal(ph_43098, Value(1.0)); !t86846 ? Value(t86846) : ({ const Value t86844 = G.runs4_5837; ({ const Value t86845[] = {t_43096}; invoke(t86844, NM(1516), SITE(55842), t86845, uint32_t(1)); }); }); }))) {
(void)({ const Value t86847[] = {({ const Value t86848 = G.runs4_5837; ({ const Value t86849[] = {t_43096}; invoke(t86848, NM(1516), SITE(55843), t86849, uint32_t(1)); }); }), TX(4967)}; call(G.say3_6976, undefined, t86847, uint32_t(2)); });
} else {
if (equal(ph_43098, Value(1.0))) {
(void)({ const Value t86850[] = {(truthy(get(G.S36_5584, NM(1738), SITE(55844))) ? TX(4974) : TX(4975))}; call(G.say3_6976, undefined, t86850, uint32_t(1)); });
} else {
if (equal(ph_43098, Value(2.0))) {
(void)({ const Value t86851[] = {((equal(get(t_43096, NM(35), SITE(55845)), Value(0.0)) && !truthy(get(t_43096, NM(2387), SITE(55846)))) ? TX(4976) : TX(2))}; call(G.say3_6976, undefined, t86851, uint32_t(1)); });
} else {
if (equal(ph_43098, Value(3.0))) {
(void)({ const Value t86852[] = {((ch2_43107 && equal(get(t_43096, NM(1773), SITE(55860)), Value(0.0))) ? (({ Value t86855 = get(t_43096, NM(1830), SITE(55852)); less(t86855, get(get(get(G.S36_5584, NM(930), SITE(55853)), NM(1433), SITE(55854)), NM(2390), SITE(55855)), 1); }) ? glue({TX(4977), ({ const Value t86853 = G.U_21; ({ const Value t86854[] = {get(get(get(G.S36_5584, NM(930), SITE(55847)), NM(1433), SITE(55848)), NM(2390), SITE(55849))}; invoke(t86853, NM(167), SITE(55850), t86854, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(55851)), TX(4978)}) : TX(4979)) : (less(get(t_43096, NM(2071), SITE(55859)), Value(0.0), 1) ? TX(4980) : ((less(get(t_43096, NM(977), SITE(55857)), Value(0.4), 1) && !truthy(get(t_43096, NM(2398), SITE(55858)))) ? TX(4981) : (less(get(t_43096, NM(984), SITE(55856)), Value(0.8), 0) ? TX(4966) : TX(2))))), ((less(get(t_43096, NM(977), SITE(55861)), Value(0.4), 1) || less(get(t_43096, NM(984), SITE(55862)), Value(0.8), 0)) ? TX(4967) : TX(2))}; call(G.say3_6976, undefined, t86852, uint32_t(2)); });
} else {
if (less(ph_43098, Value(4.0), 3)) {
(void)({ const Value t86856[] = {TX(2)}; call(G.say3_6976, undefined, t86856, uint32_t(1)); });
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
if ((equal(ph_43098, Value(0.0)) && !idle5_43104)) {
(void)({ const Value t86857 = G.pa_5566; ({ const Value t86858[] = {TX(60), TX(4982), TX(3335), (less(get(t_43096, NM(2323), SITE(55863)), Value(45.0), 0) ? TX(4983) : TX(4984))}; invoke(t86857, NM(1864), SITE(55864), t86858, uint32_t(4)); }); });
}
if ((((equal(ph_43098, Value(2.0)) && !truthy(get(get(G.S36_5584, NM(2340), SITE(55865)), NM(854), SITE(55866)))) && less(get(t_43096, NM(1755), SITE(55867)), Value(1.0), 1)) && less(get(t_43096, NM(1755), SITE(55868)), Value(25.0), 0))) {
{
if (less(get(t_43096, NM(1994), SITE(55869)), Value(0.6), 1)) {
{
(void)({ const double t86859 = 1.0; set(get(G.S36_5584, NM(2340), SITE(55870)), NM(854), Value(t86859), SITE(55871)); t86859; });
(void)({ const Value t86860 = G.pa_5566; ({ const Value t86861[] = {Value(0.0), TX(4985)}; invoke(t86860, NM(967), SITE(55872), t86861, uint32_t(2)); }); });
}
} else {
if ((({ Value t86862 = get(t_43096, NM(0), SITE(55873)); less(t86862, Value((num(get(get(G.S36_5584, NM(930), SITE(55874)), NM(1864), SITE(55875))) * 1.25)), 0); }) && less(get(t_43096, NM(547), SITE(55876)), Value(0.5), 1))) {
{
(void)({ const double t86863 = 1.0; set(get(G.S36_5584, NM(2340), SITE(55877)), NM(854), Value(t86863), SITE(55878)); t86863; });
(void)({ const Value t86864 = G.pa_5566; ({ const Value t86865[] = {Value(0.0), TX(4986)}; invoke(t86864, NM(967), SITE(55879), t86865, uint32_t(2)); }); });
}
}
}
}
}
if ((((equal(ph_43098, Value(0.0)) && !idle5_43104) && !truthy(get(get(G.S36_5584, NM(2340), SITE(55880)), NM(441), SITE(55881)))) && ({ Value t86866 = get(t_43096, NM(2378), SITE(55882)); less(t86866, call(G.lasts_5594, undefined, nullptr, uint32_t(0)), 0); }))) {
{
(void)({ const double t86867 = 1.0; set(get(G.S36_5584, NM(2340), SITE(55883)), NM(441), Value(t86867), SITE(55884)); t86867; });
(void)({ const Value t86868[] = {glue({TX(4987), ({ const Value t86869 = G.U_21; ({ const Value t86870[] = {TX(4988), get(t_43096, NM(2378), SITE(55885)), Value(1.0)}; invoke(t86869, NM(77), SITE(55886), t86870, uint32_t(3)); }); })}), TX(4967), Value(4000.0)}; call(G.say3_6976, undefined, t86868, uint32_t(3)); });
}
}
if ((((((equal(ph_43098, Value(0.0)) && !idle5_43104) && !truthy(get(get(G.S36_5584, NM(2340), SITE(55887)), NM(1493), SITE(55888)))) && less(get(G.S36_5584, NM(535), SITE(55889)), Value(0.3), 1)) && less(get(t_43096, NM(1755), SITE(55890)), Value((-3.0)), 1)) && less(get(t_43096, NM(1830), SITE(55891)), Value(0.3), 1))) {
{
(void)({ const double t86871 = 1.0; set(get(G.S36_5584, NM(2340), SITE(55892)), NM(1493), Value(t86871), SITE(55893)); t86871; });
(void)({ const Value t86872 = G.pa_5566; ({ const Value t86873[] = {Value(0.0), TX(4989)}; invoke(t86872, NM(967), SITE(55894), t86873, uint32_t(2)); }); });
}
}
(void)({ const Value t86874[] = {t_43096}; call(G.rein_5633, undefined, t86874, uint32_t(1)); });
(void)({ const Value t86875[] = {t_43096}; call(G.reach6_5734, undefined, t86875, uint32_t(1)); });
if (less(ph_43098, Value(1.0), 3)) {
(void)f6084(t_43096);
}
bool over21_43118 = (((less(ph_43098, Value(1.0), 3) && less(ph_43098, Value(4.0), 0)) && less(get(t_43096, NM(1830), SITE(55895)), Value(1.0), 0)) && ((dead2_43103 || less(get(t_43096, NM(1847), SITE(55896)), Value(0.0), 2)) || less(get(t_43096, NM(2378), SITE(55897)), Value(0.0), 2)));
if (((equal(ph_43098, Value(3.0)) && !truthy(get(get(G.S36_5584, NM(2340), SITE(55898)), NM(2399), SITE(55899)))) && !truthy(get(get(G.S36_5584, NM(336), SITE(55900)), NM(329), SITE(55901))))) {
{
double left_43121 = ({ Value t86877 = ({ Value t86876 = get(get(get(G.S36_5584, NM(930), SITE(55902)), NM(1433), SITE(55903)), NM(1704), SITE(55904)); add(t86876, get(get(get(G.S36_5584, NM(930), SITE(55905)), NM(1433), SITE(55906)), NM(1863), SITE(55907))); }); (num(t86877) - num(get(t_43096, NM(1755), SITE(55908)))); }); double v_43122 = (num(get(t_43096, NM(1830), SITE(55909))) / 3.6);
if ((((((v_43122 * v_43122) / 2.0) / Jmax(1.0, left_43121)) > ((less(get(get(get(G.S36_5584, NM(930), SITE(55910)), NM(1433), SITE(55911)), NM(2400), SITE(55912)), Value(1.0), 0) && !equal(get(t_43096, NM(1773), SITE(55913)), Value(1.0))) ? 9.0 : 7.2)) && less(get(t_43096, NM(1830), SITE(55914)), Value(60.0), 1))) {
{
(void)({ const double t86878 = 1.0; set(get(G.S36_5584, NM(2340), SITE(55915)), NM(2399), Value(t86878), SITE(55916)); t86878; });
(void)({ const Value t86879 = G.pa_5566; ({ const Value t86880[] = {Value(0.0), TX(4085)}; invoke(t86879, NM(967), SITE(55917), t86880, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t86882 = ({ const bool t86881 = equal(ph_43098, Value(2.0)); !t86881 ? Value(t86881) : get(G.S36_5584, NM(2342), SITE(55918)); }); !truthy(t86882) ? t86882 : Value(!looseEqual(get(get(G.S36_5584, NM(336), SITE(55919)), NM(303), SITE(55920)), null)); }))) {
{
double q2_43123 = ({ Value t86883 = get(t_43096, NM(1755), SITE(55921)); (num(t86883) / num(get(get(get(G.S36_5584, NM(930), SITE(55922)), NM(1433), SITE(55923)), NM(1704), SITE(55924)))); });
Value d0_43124 = get(get(G.S36_5584, NM(336), SITE(55925)), NM(303), SITE(55926)); double side7_43125 = ((std::fabs(num(d0_43124)) < 0.04) ? 0.0 : (less(d0_43124, Value(0.0), 0) ? 1.0 : (-1.0)));
if (truthy(({ const double t86884 = side7_43125; !truthy(t86884) ? Value(t86884) : Value(less(get(t_43096, NM(1755), SITE(55927)), Value(40.0), 1)); }))) {
{
if (truthy(({ const Value t86885 = get(get(G.S36_5584, NM(2340), SITE(55928)), NM(84), SITE(55929)); !truthy(t86885) ? t86885 : Value(!equal(get(get(G.S36_5584, NM(2340), SITE(55930)), NM(84), SITE(55931)), Value(side7_43125))); }))) {
(void)({ const Value t86886 = G.pa_5566; ({ const Value t86887[] = {Value(0.0), ((side7_43125 > 0.0) ? TX(4990) : TX(3342))}; invoke(t86886, NM(967), SITE(55932), t86887, uint32_t(2)); }); });
}
(void)({ const double t86888 = side7_43125; set(get(G.S36_5584, NM(2340), SITE(55933)), NM(84), Value(t86888), SITE(55934)); t86888; });
}
}
if (((q2_43123 > 0.8) && !truthy(get(get(G.S36_5584, NM(2340), SITE(55935)), NM(30), SITE(55936))))) {
{
(void)({ const double t86889 = 1.0; set(get(G.S36_5584, NM(2340), SITE(55937)), NM(30), Value(t86889), SITE(55938)); t86889; });
(void)({ const Value t86890 = G.pa_5566; ({ const Value t86891[] = {Value(0.0), TX(4991)}; invoke(t86890, NM(967), SITE(55939), t86891, uint32_t(2)); }); });
}
}
if (((q2_43123 > 0.5) && !truthy(get(get(G.S36_5584, NM(2340), SITE(55940)), NM(345), SITE(55941))))) {
{
(void)({ const double t86892 = 1.0; set(get(G.S36_5584, NM(2340), SITE(55942)), NM(345), Value(t86892), SITE(55943)); t86892; });
Value d_43126 = get(get(G.S36_5584, NM(336), SITE(55944)), NM(303), SITE(55945));
(void)({ const Value t86893 = G.pa_5566; ({ const Value t86894[] = {Value(0.0), ((std::fabs(num(d_43126)) < 0.08) ? TX(4992) : (less(d_43126, Value(0.0), 0) ? TX(4859) : TX(4923)))}; invoke(t86893, NM(967), SITE(55946), t86894, uint32_t(2)); }); });
}
}
}
}
if (((less(ph_43098, Value(4.0), 3) || over21_43118) && !truthy(get(get(G.S36_5584, NM(336), SITE(55947)), NM(329), SITE(55948))))) {
{
(void)({ const Value t86896 = get(G.S36_5584, NM(336), SITE(55951)); Value t86895 = get(t86896, NM(856), SITE(55949)); if (!truthy(t86895)) { t86895 = ({ const Value t86897 = global(NM(1028), SITE(55952)); invoke(t86897, NM(939), SITE(55953), nullptr, uint32_t(0)); }); set(t86896, NM(856), t86895, SITE(55950)); } t86895; });
double w_43127 = ({ Value t86899 = ({ const Value t86898 = global(NM(1028), SITE(55954)); invoke(t86898, NM(939), SITE(55955), nullptr, uint32_t(0)); }); (num(t86899) - num(get(get(G.S36_5584, NM(336), SITE(55956)), NM(856), SITE(55957)))); });
if ((w_43127 > (over21_43118 ? 3000.0 : 850.0))) {
(void)f6039(t_43096);
}
}
}
if (truthy(({ const Value t86904 = ({ const Value t86901 = get(get(G.S36_5584, NM(336), SITE(55958)), NM(329), SITE(55959)); !truthy(t86901) ? t86901 : Value(({ Value t86900 = get(get(G.S36_5584, NM(336), SITE(55960)), NM(1729), SITE(55961)); equal(t86900, ({ 0.0; undefined; })); })); }); !truthy(t86904) ? t86904 : Value((({ Value t86903 = ({ const Value t86902 = global(NM(1028), SITE(55962)); invoke(t86902, NM(939), SITE(55963), nullptr, uint32_t(0)); }); (num(t86903) - num(get(get(G.S36_5584, NM(336), SITE(55964)), NM(856), SITE(55965)))); }) > 1700.0)); }))) {
{
if (!truthy(get(get(G.strip4_5576, NM(1989), SITE(55966)), NM(2401), SITE(55967)))) {
(void)f6038(true);
} else {
if (truthy(({ const bool t86908 = (({ Value t86906 = ({ const Value t86905 = global(NM(1028), SITE(55968)); invoke(t86905, NM(939), SITE(55969), nullptr, uint32_t(0)); }); (num(t86906) - num(get(get(G.S36_5584, NM(336), SITE(55970)), NM(856), SITE(55971)))); }) > 3500.0); !t86908 ? Value(t86908) : get(({ const Value t86907[] = {TX(4763)}; call(G.__5557, undefined, t86907, uint32_t(1)); }), NM(952), SITE(55972)); }))) {
(void)({ const bool t86910 = false; set(({ const Value t86909[] = {TX(4763)}; call(G.__5557, undefined, t86909, uint32_t(1)); }), NM(952), Value(t86910), SITE(55973)); t86910; });
}
}
}
}
}
} else {
(void)f6085(t_43096);
}
{
bool o_43128 = (equal(get(G.S36_5584, NM(1019), SITE(55974)), TX(2787)) && !!truthy(get(G.tour_5829, NM(924), SITE(55975))));
if (!(o_43128 == G.shut2_5599)) {
{
(void)(G.shut2_5599 = o_43128);
(void)({ const Value t86911 = get(G.body2_5558, NM(18), SITE(55976)); ({ const Value t86912[] = {TX(62), Value(o_43128)}; invoke(t86911, NM(19), SITE(55977), t86912, uint32_t(2)); }); });
if (!o_43128) {
{
(void)call(G.pedals_5632, undefined, nullptr, uint32_t(0));
if (truthy(G.inD_5833)) {
(void)({ const Value t86913 = G.host3_5565; ({ const Value t86914[] = {TX(4889), made(SHAPE(61), {Value(1.0)})}; invoke(t86913, NM(2318), SITE(55978), t86914, uint32_t(2)); }); });
}
(void)(G.inD_5833 = Value(false));
}
}
}
}
if (truthy(({ const Value t86917 = ({ const bool t86915 = equal(get(G.S36_5584, NM(1019), SITE(55979)), TX(2787)); !t86915 ? Value(t86915) : get(G.tour_5829, NM(119), SITE(55980)); }); !truthy(t86917) ? t86917 : Value(({ Value t86916 = G.parkedIn_5691; !equal(t86916, get(G.tour_5829, NM(119), SITE(55981))); })); }))) {
{
bool first3_43129 = !truthy(G.parkedIn_5691);
(void)(G.parkedIn_5691 = get(G.tour_5829, NM(119), SITE(55982)));
(void)({ const Value t86918[] = {Value(!first3_43129)}; call(G.parkIt_5692, undefined, t86918, uint32_t(1)); });
}
}
if (!o_43128) {
(void)({ const Value t86919[] = {t_43096}; call(G.unpark_5694, undefined, t86919, uint32_t(1)); });
}
}
(void)({ const Value t86920[] = {({ const Value t86921 = global(NM(1028), SITE(55983)); invoke(t86921, NM(939), SITE(55984), nullptr, uint32_t(0)); })}; call(G.parks_5690, undefined, t86920, uint32_t(1)); });
Value place9_43109 = ({ const bool t86923 = equal(get(G.S36_5584, NM(1019), SITE(55985)), TX(2787)); !t86923 ? Value(t86923) : ({ const Value t86922 = get(G.tour_5829, NM(924), SITE(55986)); truthy(t86922) ? t86922 : get(G.tour_5829, NM(2380), SITE(55987)); }); }); Value tw_43110 = (truthy(({ const bool t86927 = equal(get(G.S36_5584, NM(1019), SITE(55989)), TX(2787)); !t86927 ? Value(t86927) : ({ const Value t86926 = place9_43109; truthy(t86926) ? t86926 : Value(((!idle5_43104 && !dead2_43103) && less(get(t_43096, NM(1847), SITE(55990)), Value(0.0), 1))); }); })) ? ({ const Value t86924 = G.tour_5829; ({ const Value t86925[] = {t_43096}; invoke(t86924, NM(1516), SITE(55988), t86925, uint32_t(1)); }); }) : null);
if (equal(get(G.S36_5584, NM(1019), SITE(55991)), TX(2787))) {
{
Value fs_43130 = get(get(G.tour_5829, NM(441), SITE(55992)), NM(520), SITE(55993)); bool rs_43131 = ((equal(({ Value t86929; t86929 = ({ const Value t86930 = get(get(G.tour_5829, NM(441), SITE(55994)), NM(522), SITE(55995)); if (t86930.none()) goto L86928; get(t86930, NM(56), SITE(55996)); }); L86928: t86929; }), TX(41)) && !equal(fs_43130, TX(203))) && less(get(t_43096, NM(2378), SITE(55997)), Value(0.0), 1)); Value w_43132 = (truthy(get(G.tour_5829, NM(924), SITE(55999))) ? TX(4993) : (truthy(get(G.tour_5829, NM(2380), SITE(55998))) ? TX(3651) : (rs_43131 ? TX(4994) : TX(4886)))); Value f3_43133 = ({ const Value t86931[] = {TX(4888)}; call(G.__5557, undefined, t86931, uint32_t(1)); });
if (!equal(get(f3_43133, NM(2317), SITE(56000)), w_43132)) {
(void)({ const Value t86932 = w_43132; set(f3_43133, NM(2317), t86932, SITE(56001)); t86932; });
}
Value on13_43134 = ({ const bool t86935 = (!!truthy(get(G.tour_5829, NM(883), SITE(56002))) && !truthy(get(get(G.tour_5829, NM(883), SITE(56003)), NM(431), SITE(56004)))); !t86935 ? Value(t86935) : ({ const Value t86934 = ({ const Value t86933 = get(get(G.tour_5829, NM(883), SITE(56005)), NM(363), SITE(56006)); truthy(t86933) ? t86933 : Value(equal(get(get(G.tour_5829, NM(883), SITE(56007)), NM(494), SITE(56008)), (rs_43131 ? TX(41) : TX(40)))); }); truthy(t86934) ? t86934 : Value((!!truthy(get(get(G.tour_5829, NM(883), SITE(56009)), NM(494), SITE(56010))) && equal(fs_43130, TX(203)))); }); });
if (!equal(({ const Value t86936 = get(f3_43133, NM(18), SITE(56011)); ({ const Value t86937[] = {TX(4995)}; invoke(t86936, NM(2345), SITE(56012), t86937, uint32_t(1)); }); }), on13_43134)) {
{
(void)({ const Value t86938 = get(f3_43133, NM(18), SITE(56013)); ({ const Value t86939[] = {TX(4995), on13_43134}; invoke(t86938, NM(19), SITE(56014), t86939, uint32_t(2)); }); });
(void)({ const Value t86940 = f3_43133; ({ const Value t86941[] = {TX(4854), on13_43134}; invoke(t86940, NM(2356), SITE(56015), t86941, uint32_t(2)); }); });
}
}
(void)({ const Value t86942 = get(f3_43133, NM(18), SITE(56016)); ({ const Value t86943[] = {TX(4830), ({ const Value t86947 = ({ const Value t86946 = ({ const Value t86944 = listed({TX(205), TX(26), TX(204), TX(206), TX(2748), TX(656), TX(41)}); ({ const Value t86945[] = {fs_43130}; invoke(t86944, NM(277), SITE(56017), t86945, uint32_t(1)); }); }); truthy(t86946) ? t86946 : Value(!!truthy(get(G.tour_5829, NM(924), SITE(56018)))); }); truthy(t86947) ? t86947 : Value(less(get(t_43096, NM(2378), SITE(56019)), Value(0.0), 2)); })}; invoke(t86942, NM(19), SITE(56020), t86943, uint32_t(2)); }); });
}
}
if ((((((equal(get(G.S36_5584, NM(1019), SITE(56021)), TX(2787)) && !idle5_43104) && !dead2_43103) && less(get(t_43096, NM(35), SITE(56022)), Value(0.0), 3)) && less(get(t_43096, NM(1402), SITE(56023)), Value((-1.0)), 0)) && !G.shut2_5599)) {
(void)({ const Value t86948[] = {TX(4996), TX(4967)}; call(G.say3_6976, undefined, t86948, uint32_t(2)); });
} else {
if (truthy(({ const Value t86949[] = {t_43096}; call(G.pressed_5871, undefined, t86949, uint32_t(1)); }))) {
(void)({ const Value t86950[] = {TX(4997)}; call(G.say3_6976, undefined, t86950, uint32_t(1)); });
} else {
if (truthy(({ const Value t86951[] = {t_43096}; call(G.idleRev_5872, undefined, t86951, uint32_t(1)); }))) {
(void)({ const Value t86952[] = {(truthy(call(G.auto2_5741, undefined, nullptr, uint32_t(0))) ? TX(4998) : TX(4999)), TX(4967)}; call(G.say3_6976, undefined, t86952, uint32_t(2)); });
} else {
if (truthy(tw_43110)) {
(void)({ const Value t86953[] = {element(tw_43110, 0.0), element(tw_43110, 1.0)}; call(G.say3_6976, undefined, t86953, uint32_t(2)); });
} else {
if (truthy(({ const Value t86961 = ({ const Value t86960 = ({ const Value t86959 = ({ const Value t86958 = ({ const Value t86957 = ({ const Value t86956 = ({ const Value t86955 = ({ const bool t86954 = st4_43097; !t86954 ? Value(t86954) : G.handOn_5673; }); !truthy(t86955) ? t86955 : Value(!G.pulled_5678); }); !truthy(t86956) ? t86956 : Value(!idle5_43104); }); !truthy(t86957) ? t86957 : Value(!dead2_43103); }); !truthy(t86958) ? t86958 : Value(less(get(G.S36_5584, NM(1866), SITE(56024)), Value(0.2), 1)); }); !truthy(t86959) ? t86959 : Value(!equal(get(t_43096, NM(35), SITE(56025)), Value(0.0))); }); !truthy(t86960) ? t86960 : Value(less(get(t_43096, NM(1830), SITE(56026)), Value(2.0), 0)); }); !truthy(t86961) ? t86961 : Value(!less(get(t_43096, NM(260), SITE(56027)), Value(0.2), 1)); }))) {
(void)({ const Value t86962[] = {glue({call(G.handName_5672, undefined, nullptr, uint32_t(0)), TX(5000)}), TX(4967)}; call(G.say3_6976, undefined, t86962, uint32_t(2)); });
} else {
if (!st4_43097) {
(void)({ const Value t86963[] = {(equal(get(G.host3_5565, NM(2116), SITE(56047)), TX(5010)) ? TX(5001) : (less(get(t_43096, NM(1840), SITE(56046)), Value(0.0), 2) ? add(TX(5002), fixIt_43108) : (less(get(t_43096, NM(1847), SITE(56045)), Value(0.0), 2) ? add(TX(5003), fixIt_43108) : (truthy(get(get(G.S36_5584, NM(930), SITE(56043)), NM(927), SITE(56044))) ? TX(2) : (idle5_43104 ? ({ const Value t86964[] = {t_43096}; call(G.wake4_5875, undefined, t86964, uint32_t(1)); }) : (truthy(({ const Value t86980 = ({ const Value t86978 = ({ const Value t86977 = G.handOn_5673; !truthy(t86977) ? t86977 : Value(((equal(get(G.S36_5584, NM(1019), SITE(56040)), TX(2787)) && G.handSelf_5676) || !G.pulled_5678)); }); !truthy(t86978) ? t86978 : Value(less(get(t_43096, NM(1830), SITE(56041)), Value(1.0), 0)); }); !truthy(t86980) ? t86980 : ({ const bool t86979 = (!truthy(call(G.easy_5737, undefined, nullptr, uint32_t(0))) || !equal(get(t_43096, NM(35), SITE(56042)), Value(0.0))); t86979 ? Value(t86979) : call(G.auto2_5741, undefined, nullptr, uint32_t(0)); }); })) ? (truthy(call(G.easy_5737, undefined, nullptr, uint32_t(0))) ? glue({call(G.handName_5672, undefined, nullptr, uint32_t(0)), TX(5004)}) : (truthy(get(G.S36_5584, NM(1748), SITE(56028))) ? TX(5005) : glue({call(G.handName_5672, undefined, nullptr, uint32_t(0)), TX(5006)}))) : (truthy(({ const Value t86976 = ({ const Value t86974 = tips_43101; !truthy(t86974) ? t86974 : Value(less(get(t_43096, NM(2323), SITE(56037)), Value(45.0), 0)); }); !truthy(t86976) ? t86976 : Value(({ Value t86975 = get(t_43096, NM(0), SITE(56038)); less(t86975, Value((num(get(t_43096, NM(1845), SITE(56039))) * 0.6)), 1); })); })) ? TX(5007) : (truthy(({ const Value t86973 = ({ const Value t86972 = ({ const Value t86971 = ({ const Value t86970 = tips_43101; !truthy(t86970) ? t86970 : Value(equal(get(t_43096, NM(35), SITE(56034)), Value(0.0))); }); !truthy(t86971) ? t86971 : get(t_43096, NM(2322), SITE(56035)); }); !truthy(t86972) ? t86972 : Value(!equal(call(G.boxNow_5657, undefined, nullptr, uint32_t(0)), Value(0.0))); }); !truthy(t86973) ? t86973 : Value(less(get(t_43096, NM(1830), SITE(56036)), Value(2.0), 0)); })) ? TX(5008) : (truthy(({ const Value t86969 = ({ const Value t86968 = ({ const Value t86967 = ({ const Value t86966 = ({ const Value t86965 = tips_43101; !truthy(t86965) ? t86965 : Value(equal(get(t_43096, NM(35), SITE(56029)), Value(0.0))); }); !truthy(t86966) ? t86966 : get(t_43096, NM(2322), SITE(56030)); }); !truthy(t86967) ? t86967 : Value(less(get(t_43096, NM(1830), SITE(56031)), Value(2.0), 0)); }); !truthy(t86968) ? t86968 : Value(equal(get(G.S36_5584, NM(1019), SITE(56032)), TX(2201))); }); !truthy(t86969) ? t86969 : Value(!truthy(get(G.S36_5584, NM(2324), SITE(56033)))); })) ? TX(5009) : TX(2)))))))))), ((less(get(t_43096, NM(1840), SITE(56048)), Value(0.0), 2) || less(get(t_43096, NM(1847), SITE(56049)), Value(0.0), 2)) ? TX(2754) : TX(2))}; call(G.say3_6976, undefined, t86963, uint32_t(2)); });
}
}
}
}
}
}
return undefined;
}
// chief 24
Value w6112(const Call& c) { Globals& G = *now_; (void)c;      
return G.chief_194;
}
// back 2200
Value w6350(const Call& c) { (void)c;   const Value clk2_43698 = c.fn->held_()[0]; const Value SANS3_43712 = c.fn->held_()[1]; const Value U2_43709 = c.fn->held_()[2];  Value p_44344 = c[0]; Value S37_44345 = c[1]; Value D9_44346 = c[2]; 
Value W8_44347 = TX(5525);
(void)({ const Value t90230 = p_44344; ({ const Value t90231[] = {Value((-168.0)), Value((-99.0)), Value(336.0), Value(198.0), Value(22.0), ({ const Value t90232 = p_44344; ({ const Value t90233[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5526), TX(5365), TX(5215)}; invoke(t90232, NM(1062), SITE(58615), t90233, uint32_t(7)); }); }), TX(5527), Value(1.4)}; invoke(t90230, NM(82), SITE(58616), t90231, uint32_t(8)); }); });
for (Walk t90234(listed({listed({Value((-152.0)), Value((-82.0))}), listed({Value(152.0), Value((-82.0))}), listed({Value((-152.0)), Value(82.0)}), listed({Value(152.0), Value(82.0)})})); t90234.next();) { const Value t90235 = listOf(t90234.now()); Value a2_44348 = element(t90235, 0.0); Value b_44349 = element(t90235, 1.0);
{
(void)({ const Value t90236 = p_44344; ({ const Value t90237[] = {a2_44348, b_44349, Value(4.4), TX(5528)}; invoke(t90236, NM(231), SITE(58617), t90237, uint32_t(4)); }); });
(void)({ const Value t90238 = p_44344; ({ const Value t90239[] = {Value((num(a2_44348) - 0.6)), Value((num(b_44349) - 0.8)), Value(2.6), TX(5374)}; invoke(t90238, NM(231), SITE(58618), t90239, uint32_t(4)); }); });
}
}
(void)({ const Value t90240 = p_44344; ({ const Value t90241[] = {Value((-48.0)), Value(0.0), Value(96.0), ({ const Value t90242 = p_44344; ({ const Value t90243[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(96.0), TX(4071), TX(5529)}; invoke(t90242, NM(1062), SITE(58619), t90243, uint32_t(6)); }); })}; invoke(t90240, NM(231), SITE(58620), t90241, uint32_t(4)); }); });
(void)({ const Value t90244 = p_44344; ({ const Value t90245[] = {Value((-48.0)), Value(0.0), Value(91.6), TX(5158)}; invoke(t90244, NM(231), SITE(58621), t90245, uint32_t(4)); }); });
(void)({ const Value t90246 = p_44344; ({ const Value t90247[] = {Value((-48.0)), Value(0.0), Value(89.0), TX(245), TX(5530)}; invoke(t90246, NM(683), SITE(58622), t90247, uint32_t(5)); }); });
(void)({ const Value t90248 = p_44344; ({ const Value t90249[] = {S37_44345, Value(85.0), made(SHAPE(1138), {listed({Value(14.0), Value(8.0), Value(4.0)}), listed({Value(2.8), Value(1.5), Value(0.9)}), listed({W8_44347, W8_44347, TX(5531)}), Value(5.0), TX(5435)})}; invoke(t90248, NM(2509), SITE(58623), t90249, uint32_t(3)); }); });
(void)({ const Value t90250 = p_44344; ({ const Value t90251[] = {S37_44345, Value(60.0), Value(16.0), W8_44347, made(SHAPE(1112), {made(SHAPE(1085), {Value(0.54), Value(0.13), Value(1.0)}), TX(5532)})}; invoke(t90250, NM(2510), SITE(58624), t90251, uint32_t(5)); }); });
(void)({ const Value t90252 = p_44344; ({ const Value t90253[] = {add(TX(5421), get(S37_44345, NM(2511), SITE(58625))), Value((-48.0)), Value(34.0), Value(7.4), TX(5533), made(SHAPE(1115), {Value(56.0)})}; invoke(t90252, NM(596), SITE(58626), t90253, uint32_t(6)); }); });
for (Walk t90254(listed({listed({Value((-49.0)), TX(3837), listed({TX(10), TX(5534), TX(4278)})}), listed({Value(47.0), TX(5135), listed({TX(4034), TX(5535), TX(5536)})})})); t90254.next();) { const Value t90255 = listOf(t90254.now()); Value y_44350 = element(t90255, 0.0); Value s2_44351 = element(t90255, 1.0); Value l_44352 = element(t90255, 2.0);
{
(void)({ const Value t90256 = p_44344; ({ const Value t90257[] = {Value(106.0), y_44350, Value(44.0), ({ const Value t90258 = p_44344; ({ const Value t90259[] = {Value(0.0), Value((num(y_44350) - 44.0)), Value(0.0), add(y_44350, Value(44.0)), TX(4071), TX(5529)}; invoke(t90258, NM(1062), SITE(58627), t90259, uint32_t(6)); }); })}; invoke(t90256, NM(231), SITE(58628), t90257, uint32_t(4)); }); });
(void)({ const Value t90260 = p_44344; ({ const Value t90261[] = {Value(106.0), y_44350, Value(41.4), TX(5158)}; invoke(t90260, NM(231), SITE(58629), t90261, uint32_t(4)); }); });
(void)({ const Value t90262 = p_44344; ({ const Value t90263[] = {Value(106.0), y_44350, Value(40.0), TX(245), TX(5530)}; invoke(t90262, NM(683), SITE(58630), t90263, uint32_t(5)); }); });
{ double k_44353 = 0.0;
for (; (k_44353 <= 8.0); (k_44353 = (k_44353 + 1.0))) {
{
Value w_44354 = ({ const Value t90265[] = {Value(((-120.0) + (30.0 * k_44353)))}; call(clk2_43698, undefined, t90265, uint32_t(1)); }); double c2_44355 = std::cos(num(w_44354)); double q2_44356 = std::sin(num(w_44354)); bool b_44357 = (Jmod(k_44353, 4.0) == 0.0);
(void)({ const Value t90266 = p_44344; ({ const Value t90267[] = {W8_44347, Value((b_44357 ? 2.2 : 1.1)), Value((106.0 + (c2_44355 * 37.0))), add(y_44350, Value((q2_44356 * 37.0))), Value((106.0 + (c2_44355 * (b_44357 ? 30.0 : 33.0)))), add(y_44350, Value((q2_44356 * (b_44357 ? 30.0 : 33.0))))}; invoke(t90266, NM(48), SITE(58631), t90267, uint32_t(6)); }); });
if (b_44357) {
(void)({ const Value t90268 = p_44344; ({ const Value t90269[] = {Value(toStr(Value(Jround(num(element(l_44352, (k_44353 / 4.0))))))), Value((106.0 + (c2_44355 * 20.0))), ({ Value t90270 = add(y_44350, Value((q2_44356 * 20.0))); add(t90270, Value(((k_44353 == 4.0) ? 1.0 : 0.0))); }), Value(9.0), W8_44347, ({ Obj* t90271 = object(2); copyInto(t90271, SANS3_43712); t90271->put(NM(2461), Value(17.0)); Value{t90271}; })}; invoke(t90268, NM(2508), SITE(58632), t90269, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t90272 = p_44344; ({ const Value t90273[] = {s2_44351, Value(106.0), add(y_44350, Value(25.0)), Value(6.4), TX(5533), made(SHAPE(1123), {Value(5.0), Value(30.0)})}; invoke(t90272, NM(596), SITE(58633), t90273, uint32_t(6)); }); });
}
}
(void)({ const Value t90274 = p_44344; ({ const Value t90275[] = {Value((-77.0)), Value(51.0), Value(62.0), Value(18.0), Value(1.5), TX(5537), TX(5538), Value(0.7)}; invoke(t90274, NM(269), SITE(58634), t90275, uint32_t(8)); }); });
if (!truthy(get(p_44344, NM(2103), SITE(58635)))) {
(void)({ const Value t90276 = p_44344; ({ const Value t90277[] = {TX(5538), Value(1.0), Value((-63.5)), Value(52.0), Value((-63.5)), Value(68.0)}; invoke(t90276, NM(48), SITE(58636), t90277, uint32_t(6)); }); });
}
if (!truthy(get(p_44344, NM(2103), SITE(58637)))) {
(void)({ const Value t90278 = p_44344; ({ const Value t90279[] = {get(U2_43709, NM(115), SITE(58638)), Value((-23.0)), Value(61.0), Value(5.4), TX(5539), made(SHAPE(1123), {Value(5.0), Value(13.0)})}; invoke(t90278, NM(596), SITE(58639), t90279, uint32_t(6)); }); });
}
return undefined;
}
// live 2695
Value w6389(const Call& c) { (void)c; Value self = c.self;  const Value volt2_43706 = c.fn->held_()[0]; const Value oilT2_43702 = c.fn->held_()[1]; const Value oilP2_43701 = c.fn->held_()[2]; const Value water5_43703 = c.fn->held_()[3]; const Value fuel2_43704 = c.fn->held_()[4]; const Value clk2_43698 = c.fn->held_()[5]; const Value clamp52_43700 = c.fn->held_()[6]; const Value SANS3_43712 = c.fn->held_()[7]; const Value SOFT8_43716 = c.fn->held_()[8]; const Value TOP13_43720 = c.fn->held_()[9]; const Value bodyOf3_43710 = c.fn->held_()[10]; const Value U2_43709 = c.fn->held_()[11];  Value p_44651 = c[0]; Value S37_44652 = c[1]; Value D9_44653 = c[2]; Value v_44654 = c[3]; 
Value t_44655 = get(v_44654, NM(122), SITE(59067)); Value N8_44656 = TX(5666); Value hub2_44657 = TX(245);
(void)({ const Value t91018 = listed({({ const Value t91013[] = {t_44655}; call(volt2_43706, undefined, t91013, uint32_t(1)); }), ({ const Value t91014[] = {t_44655}; call(oilT2_43702, undefined, t91014, uint32_t(1)); }), ({ const Value t91015[] = {t_44655}; call(oilP2_43701, undefined, t91015, uint32_t(1)); }), ({ const Value t91016[] = {t_44655}; call(water5_43703, undefined, t91016, uint32_t(1)); }), ({ const Value t91017[] = {t_44655, D9_44653}; call(fuel2_43704, undefined, t91017, uint32_t(2)); })}); ({ const Value t91019[] = {Value(function(w6390, "", 2, {p_44651, clk2_43698, clamp52_43700, N8_44656, hub2_44657, self}, 2))}; invoke(t91018, NM(21), SITE(59068), t91019, uint32_t(1)); }); });
(void)({ const Value t91025 = listed({listed({TX(5473), ({ const Value t91020 = get(v_44654, NM(101), SITE(59069)); !truthy(t91020) ? t91020 : Value(!truthy(get(t_44655, NM(2322), SITE(59070)))); })}), listed({TX(5473), ({ const Value t91023 = ({ const Value t91021 = get(v_44654, NM(101), SITE(59071)); !truthy(t91021) ? t91021 : get(t_44655, NM(2322), SITE(59072)); }); !truthy(t91023) ? t91023 : Value(less(({ const Value t91022 = get(t_44655, NM(2481), SITE(59073)); truthy(t91022) ? t91022 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5198), ({ const Value t91024 = get(v_44654, NM(101), SITE(59074)); !truthy(t91024) ? t91024 : Value(!!truthy(get(t_44655, NM(2522), SITE(59075)))); })}), listed({TX(5473), Value(!!truthy(get(t_44655, NM(552), SITE(59076))))})}); ({ const Value t91026[] = {Value(function(w6391, "", 2, {p_44651}, 2))}; invoke(t91025, NM(21), SITE(59077), t91026, uint32_t(1)); }); });
(void)f6257(p_44651, get(v_44654, NM(899), SITE(59078)), Value((-57.0)), Value(46.0), 10.0, 3.0, undefined, undefined, SOFT8_43716);
(void)({ const Value t91027 = p_44651; ({ const Value t91028[] = {get(v_44654, NM(35), SITE(59079)), Value(57.0), Value(46.0), Value(13.0), ({ const Value t91029 = v_44654; ({ const Value t91030[] = {TX(5659), TX(5597)}; invoke(t91029, NM(239), SITE(59080), t91030, uint32_t(2)); }); }), ({ Obj* t91031 = object(2); copyInto(t91031, SANS3_43712); t91031->put(NM(2461), Value(14.0)); Value{t91031}; })}; invoke(t91027, NM(2508), SITE(59081), t91028, uint32_t(6)); }); });
for (Walk t91032(listed({listed({Value((-57.0)), ({ const Value t91034[] = {Value(((-125.0) + (250.0 * num(f6262(v_44654, f6258(D9_44653, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t91034, uint32_t(1)); })}), listed({Value(57.0), ({ const Value t91035 = p_44651; ({ const Value t91036[] = {S37_44652, get(v_44654, NM(0), SITE(59082))}; invoke(t91035, NM(1385), SITE(59083), t91036, uint32_t(2)); }); })})})); t91032.next();) { const Value t91033 = listOf(t91032.now()); Value X_44667 = element(t91033, 0.0); Value w_44668 = element(t91033, 1.0);
{
(void)({ const Value t91037 = p_44651; ({ const Value t91038[] = {X_44667, Value(14.0), w_44668, TX(5207), Value(48.0), Value(3.0), N8_44656, Value(0.0)}; invoke(t91037, NM(552), SITE(59084), t91038, uint32_t(8)); }); });
(void)({ const Value t91039 = p_44651; ({ const Value t91040[] = {X_44667, Value(14.0), Value(9.4), hub2_44657}; invoke(t91039, NM(231), SITE(59085), t91040, uint32_t(4)); }); });
(void)({ const Value t91041 = p_44651; ({ const Value t91042[] = {X_44667, Value(14.0), Value(9.4), Value(0.9), TX(5657)}; invoke(t91041, NM(47), SITE(59086), t91042, uint32_t(5)); }); });
}
}
return undefined;
}
// ring 4439
Value w6521(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_45493 = c[0]; Value py2_45494 = c[1]; Value r_45495 = c[2]; Value w_45496 = c[3]; Value c2_45497 = c[4]; Value t92632 = c[5]; if (t92632.undef()) t92632 = Value(0.0); Value a2_45498 = t92632; Value t92633 = c[6]; if (t92633.undef()) t92633 = Value(G.TAU2_97); Value b_45499 = t92633; 
if ((equal(Value(kindOf(c2_45497)), TX(100)) && (less(get(({ const Value t92634[] = {c2_45497}; call(G.hue_111, undefined, t92634, uint32_t(1)); }), NM(77), SITE(60074)), Value(0.4), 1) || (((num(b_45499) - num(a2_45498)) < 6.2) && less(get(({ const Value t92635[] = {c2_45497}; call(G.hue_111, undefined, t92635, uint32_t(1)); }), NM(183), SITE(60075)), Value(0.4), 1))))) {
(void)({ const Value t92636[] = {px3_45493, py2_45494, r_45495, w_45496, c2_45497, a2_45498, b_45499}; call(superGet(HOMECLASS, NM(47), false, self), self, t92636, uint32_t(7)); });
}
return undefined;
}
// oilP 4498
Value w6534(const Call& c) { (void)c;     Value t_45545 = c[0]; 
return Value((num(({ const Value t92720 = get(t_45545, NM(2481), SITE(60130)); truthy(t92720) ? t92720 : Value(0.0); })) / 8.0));
}
// function 5919
Value w6656(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_46152 = c.fn->held_()[0]; const Value S37_46150 = c.fn->held_()[1]; const Value p_46149 = c.fn->held_()[2];  Value i_46154 = c[0]; Value f4_46155 = c[1]; 
if (truthy(({ const Value t94863 = v_46152; ({ const Value t94864[] = {Value((num(f4_46155) * num(get(S37_46150, NM(288), SITE(61476)))))}; invoke(t94863, NM(204), SITE(61477), t94864, uint32_t(1)); }); }))) {
(void)({ const Value t94865 = self; ({ const Value t94866[] = {p_46149, f4_46155, (({ double t94867 = (num(f4_46155) * num(get(S37_46150, NM(288), SITE(61478)))); less(Value(t94867), get(S37_46150, NM(1097), SITE(61479)), 3); }) ? TX(6187) : TX(6195))}; invoke(t94865, NM(1602), SITE(61480), t94866, uint32_t(3)); }); });
}
return undefined;
}
// face4 7577
Value w6850(const Call& c) { (void)c;   const Value x_46973 = c.fn->held_()[0]; const Value X_46993 = c.fn->held_()[1]; const Value Y_46994 = c.fn->held_()[2]; const Value r_46995 = c.fn->held_()[3]; const Value ink_46982 = c.fn->held_()[4]; const Value F6_46998 = c.fn->held_()[5]; const Value tone3_46974 = c.fn->held_()[6]; const Value glow3_46975 = c.fn->held_()[7];  Value a2_47000 = c[0]; Value b_47001 = c[1]; 
Value g_47002 = ({ const Value t96883 = x_46973; ({ const Value t96884[] = {X_46993, Value((num(Y_46994) - (num(r_46995) * 0.3))), Value((num(r_46995) * 0.1)), X_46993, Y_46994, r_46995}; invoke(t96883, NM(42), SITE(63301), t96884, uint32_t(6)); }); });
(void)({ const Value t96885 = g_47002; ({ const Value t96886[] = {Value(0.0), f6849(a2_47000, ({ Value t96888; t96888 = ({ const Value t96889 = F6_46998; if (t96889.none()) goto L96887; element(t96889, 0.0); }); L96887: t96888; }), undefined, tone3_46974, glow3_46975)}; invoke(t96885, NM(43), SITE(63302), t96886, uint32_t(2)); }); });
(void)({ const Value t96890 = g_47002; ({ const Value t96891[] = {Value(1.0), f6849(b_47001, ({ Value t96893; t96893 = ({ const Value t96894 = F6_46998; if (t96894.none()) goto L96892; element(t96894, 1.0); }); L96892: t96893; }), undefined, tone3_46974, glow3_46975)}; invoke(t96890, NM(43), SITE(63303), t96891, uint32_t(2)); }); });
return g_47002;
}
// squares 12849
Value w7264(const Call& c) { Globals& G = *now_; (void)c;     Value K_49075 = c[0]; 
for (Walk t101444(get(K_49075, NM(197), SITE(66807))); t101444.next();) { Value i_49076 = t101444.now();
if (equal(get(i_49076, NM(56), SITE(66808)), TX(172))) {
{
if (equal(get(i_49076, NM(85), SITE(66809)), TX(116))) {
(void)({ const Value t101445[] = {K_49075, i_49076, Value(63.0), Value(150.0)}; call(G.before_528, undefined, t101445, uint32_t(4)); });
} else {
if (equal(get(i_49076, NM(85), SITE(66810)), TX(6475))) {
(void)({ const Value t101446[] = {K_49075, i_49076, Value(63.0), Value(142.0), Value(function(w7265, "", 1, {K_49075, i_49076}, 2))}; call(G.before_528, undefined, t101446, uint32_t(5)); });
} else {
if (equal(get(i_49076, NM(85), SITE(66811)), TX(6476))) {
(void)({ const Value t101447[] = {K_49075, i_49076, Value(63.0), Value(118.0), Value(function(w7267, "", 1, {i_49076, K_49075}, 2))}; call(G.before_528, undefined, t101447, uint32_t(5)); });
}
}
}
}
}
}
return undefined;
}
// q2 13479
Value f7297(Value l_49328, Value f3_49329, Value c2_49321, Value x_49315, Value m3_49317, Value y_49316) { 
(void)({ const Value t102090 = c2_49321; invoke(t102090, NM(159), SITE(67216), nullptr, uint32_t(0)); });
(void)({ const Value t102091 = l_49328; ({ const Value t102092[] = {Value(function(w7298, "", 2, {c2_49321, x_49315, m3_49317, y_49316}, 2))}; invoke(t102091, NM(21), SITE(67217), t102092, uint32_t(1)); }); });
(void)({ const Value t102093 = c2_49321; invoke(t102093, NM(164), SITE(67218), nullptr, uint32_t(0)); });
(void)({ const Value t102094 = f3_49329; set(c2_49321, NM(25), t102094, SITE(67219)); t102094; });
(void)({ const Value t102095 = c2_49321; invoke(t102095, NM(161), SITE(67220), nullptr, uint32_t(0)); });
(void)({ const Value t102096 = c2_49321; invoke(t102096, NM(163), SITE(67221), nullptr, uint32_t(0)); });
return undefined;
}
// cap 13999
Value w7349(const Call& c) { (void)c;     Value K_49670 = c[0]; Value P14_49671 = c[1]; Value l_49672 = c[2]; Value down5_49673 = c[3]; 
if (less(lengthOf(l_49672, SITE(67868)), Value(3.0), 0)) {
return undefined;
}
Value low9_49674 = Value(array());
{ double e_49675 = (num(lengthOf(l_49672, SITE(67869))) - 1.0);
for (; (e_49675 >= 0.0); (e_49675 = (e_49675 - 1.0))) {
{
(void)({ const Value t102993 = low9_49674; ({ const Value t102994[] = {listed({element(element(l_49672, e_49675), 0.0), ({ const Value t102995[] = {element(l_49672, e_49675)}; call(down5_49673, undefined, t102995, uint32_t(1)); })})}; invoke(t102993, NM(2), SITE(67870), t102994, uint32_t(1)); }); });
if (truthy(e_49675)) {
{
double a2_49676 = (num(({ Value t102996 = element(element(l_49672, e_49675), 0.0); add(t102996, element(element(l_49672, (e_49675 - 1.0)), 0.0)); })) / 2.0);
double y_49677 = (num(({ Value t102997 = element(element(l_49672, e_49675), 1.0); add(t102997, element(element(l_49672, (e_49675 - 1.0)), 1.0)); })) / 2.0);
(void)({ const Value t102998 = low9_49674; ({ const Value t102999[] = {listed({Value(a2_49676), Value(Jmin((y_49677 - 3.0), ((num(({ Value t103002 = ({ const Value t103000[] = {element(l_49672, e_49675)}; call(down5_49673, undefined, t103000, uint32_t(1)); }); add(t103002, ({ const Value t103001[] = {element(l_49672, (e_49675 - 1.0))}; call(down5_49673, undefined, t103001, uint32_t(1)); })); })) / 2.0) + 5.0)))})}; invoke(t102998, NM(2), SITE(67871), t102999, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t103003 = P14_49671; ({ const Value t103004[] = {({ Arr* t103005 = array(2); spread(t103005, l_49672); spread(t103005, low9_49674); Value{t103005}; }), ({ const Value t103006 = K_49670; ({ const Value t103007[] = {({ const Value t103008 = K_49670; ({ const Value t103009[] = {get(get(K_49670, NM(171), SITE(67872)), NM(78), SITE(67873)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.62 * num(get(get(K_49670, NM(171), SITE(67874)), NM(263), SITE(67875))))))}; invoke(t103008, NM(234), SITE(67876), t103009, uint32_t(3)); }); })}; invoke(t103006, NM(233), SITE(67877), t103007, uint32_t(1)); }); }), Value(false)}; invoke(t103003, NM(245), SITE(67878), t103004, uint32_t(3)); }); });
return undefined;
}
// cattledrive 14508
Value w7372(const Call& c) { Globals& G = *now_; (void)c;     Value K_49848 = c[0]; Value q2_49849 = c[1]; Value T4_49850 = c[2]; 
double a2_49851 = (Jmod(({ double t103634 = (num(get(K_49848, NM(123), SITE(68363))) * 1.05); (t103634 + (num(({ const Value t103632 = T4_49850; ({ const Value t103633[] = {Value(1.0)}; invoke(t103632, NM(126), SITE(68364), t103633, uint32_t(1)); }); })) * 200.0)); }), 240.0) - 120.0); const Value t103635 = K_49848; needObject(t103635); Value c2_49852 = get(t103635, NM(128), SITE(68365)); const Value t103636 = T4_49850; needObject(t103636); Value m3_49853 = get(t103636, NM(235), SITE(68366));
(void)({ const Value t103637 = c2_49852; const Value t103639 = get(t103637, NM(45), SITE(68367)); const double t103640 = (num(t103639) * num(({ const Value t103641[] = {Value(((119.0 - std::fabs(a2_49851)) / 9.0))}; call(G.clamp4_222, undefined, t103641, uint32_t(1)); }))); set(t103637, NM(45), Value(t103640), SITE(68368)); t103640; });
{ double j_49854 = 0.0;
for (; (j_49854 < 8.0); (j_49854 = (j_49854 + 1.0))) {
{
double X_49855 = ({ double t103644 = ({ Value t103643 = add(get(q2_49849, NM(77), SITE(68369)), Value(a2_49851)); (num(t103643) - (j_49854 * 3.1)); }); (t103644 - (truthy(j_49854) ? 2.0 : 0.0)); }); const Value t103647 = listOf(({ const Value t103645 = T4_49850; ({ const Value t103646[] = {Value(X_49855)}; invoke(t103645, NM(53), SITE(68370), t103646, uint32_t(1)); }); })); Value x_49856 = element(t103647, 0.0); Value y_49857 = element(t103647, 1.0);
if (!truthy(j_49854)) {
{
(void)({ const Value t103648 = K_49848; ({ const Value t103649[] = {Value((X_49855 + 1.8)), get(q2_49849, NM(108), SITE(68371)), made(SHAPE(1259), {TX(362), TX(6544), Value(2.0), TX(6545), Value((num(get(K_49848, NM(123), SITE(68372))) * 4.6)), TX(934), Value(1.0)})}; invoke(t103648, NM(125), SITE(68373), t103649, uint32_t(3)); }); });
}
}
(void)({ const Value t103650 = K_49848; ({ const Value t103651[] = {TX(451), Value(X_49855), get(q2_49849, NM(108), SITE(68374)), made(SHAPE(1260), {Value(1.0), Value(({ double t103652 = (num(get(K_49848, NM(123), SITE(68375))) * 3.4); (t103652 + (j_49854 * 1.3)); })), ({ Value t103653 = listed({TX(6527), TX(6528), TX(6530)}); element(t103653, Jmod(j_49854, 3.0)); }), ((Jmod(j_49854, 3.0) == 2.0) ? TX(6531) : null), Value(true), ({ Value t103654 = get(K_49848, NM(123), SITE(68376)); add(t103654, Value(j_49854)); })})}; invoke(t103650, NM(946), SITE(68377), t103651, uint32_t(4)); }); });
{ double e_49858 = 0.0;
for (; (e_49858 < 7.0); (e_49858 = (e_49858 + 1.0))) {
{
(void)({ const Value t103660 = ({ const Value t103656 = T4_49850; ({ const Value t103657[] = {({ Value t103659 = listed({listed({Value(214.0), Value(70.0), Value(70.0)}), listed({Value(232.0), Value(200.0), Value(80.0)}), listed({Value(236.0), Value(232.0), Value(224.0)}), listed({Value(127.0), Value(147.0), Value(94.0)})}); element(t103659, Jmod(({ double t103658 = e_49858; (t103658 + j_49854); }), 4.0)); })}; invoke(t103656, NM(161), SITE(68378), t103657, uint32_t(1)); }); }); set(c2_49852, NM(25), t103660, SITE(68379)); t103660; });
(void)({ const Value t103661 = c2_49852; invoke(t103661, NM(159), SITE(68380), nullptr, uint32_t(0)); });
(void)({ const Value t103662 = c2_49852; ({ const Value t103663[] = {add(x_49856, Value(((1.12 + (Jmod(e_49858, 4.0) * 0.14)) * num(m3_49853)))), Value((num(y_49857) - (({ double t103664 = (1.7 + ((e_49858 > 3.0) ? 0.2 : 0.0)); (t103664 + (truthy(j_49854) ? 0.0 : 0.12)); }) * num(m3_49853)))), Value((0.1 * num(m3_49853))), Value(0.0), Value(G.TAU11_539)}; invoke(t103662, NM(175), SITE(68381), t103663, uint32_t(5)); }); });
(void)({ const Value t103665 = c2_49852; invoke(t103665, NM(161), SITE(68382), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t103666 = K_49848; ({ const Value t103667[] = {({ Obj* t103668 = object(2); copyInto(t103668, q2_49849); t103668->put(NM(77), Value(((num(add(get(q2_49849, NM(77), SITE(68383)), Value(a2_49851))) - 28.0) + 0.0))); Value{t103668}; }), Value(0.01), Value(9.0), ({ Obj* t103669 = object(4); copyInto(t103669, ({ const Value t103670 = K_49848; ({ const Value t103671[] = {get(q2_49849, NM(110), SITE(68384))}; invoke(t103670, NM(353), SITE(68385), t103671, uint32_t(1)); }); })); t103669->put(NM(57), TX(934)); t103669->put(NM(143), Value(2.0)); t103669->put(NM(144), TX(6545)); Value{t103669}; }), null}; invoke(t103666, NM(1478), SITE(68386), t103667, uint32_t(5)); }); });
return undefined;
}
// share 16468
Value w7493(const Call& c) { Globals& G = *now_; (void)c;     Value sd_50836 = c[0]; Value X_50837 = c[1]; Value z_50838 = c[2]; 
return ({ const Value t106828[] = {sd_50836, X_50837, z_50838}; call(G.mesa_589, undefined, t106828, uint32_t(3)); });
}
// whitegate 18020
Value w7618(const Call& c) { Globals& G = *now_; (void)c;     Value K_51460 = c[0]; Value q2_51461 = c[1]; Value T4_51462 = c[2]; 
Value P14_51463 = f126(K_51460, T4_51462, undefined); Value w_51464 = listed({Value(228.0), Value(226.0), Value(216.0)}); Value g_51465 = listed({Value(86.0), Value(130.0), Value(100.0)});
for (Walk t108096(listed({Value((-2.6)), Value((-0.2)), Value(2.4)})); t108096.next();) { Value a2_51466 = t108096.now();
(void)({ const Value t108097 = P14_51463; ({ const Value t108098[] = {Value((num(a2_51466) - 0.2)), Value(0.0), Value(0.4), Value(((equal(a2_51466, Value(2.4)) || equal(a2_51466, Value((-2.6)))) ? 4.0 : 3.4)), w_51464}; invoke(t108097, NM(82), SITE(71221), t108098, uint32_t(5)); }); });
}
(void)({ const Value t108099 = P14_51463; ({ const Value t108100[] = {listed({listed({Value((-3.0)), Value(4.0)}), listed({Value((-0.2)), Value(5.2)}), listed({Value(2.8), Value(4.0)}), listed({Value(2.8), Value(4.5)}), listed({Value((-0.2)), Value(5.8)}), listed({Value((-3.0)), Value(4.5)})}), w_51464}; invoke(t108099, NM(245), SITE(71222), t108100, uint32_t(2)); }); });
(void)({ const Value t108101 = P14_51463; ({ const Value t108102[] = {Value((-2.4)), Value(0.2), Value(2.0), Value(2.9), g_51465}; invoke(t108101, NM(82), SITE(71223), t108102, uint32_t(5)); }); });
(void)({ const Value t108103 = P14_51463; ({ const Value t108104[] = {Value(0.0), Value(0.2), Value(2.2), Value(2.9), g_51465}; invoke(t108103, NM(82), SITE(71224), t108104, uint32_t(5)); }); });
(void)({ const Value t108105 = P14_51463; ({ const Value t108106[] = {listed({listed({listed({Value((-2.4)), Value(0.2)}), listed({Value((-0.4)), Value(3.1)})}), listed({listed({Value(2.2), Value(0.2)}), listed({Value(0.0), Value(3.1)})})}), w_51464, Value(1.2)}; invoke(t108105, NM(246), SITE(71225), t108106, uint32_t(3)); }); });
(void)({ const Value t108107 = P14_51463; ({ const Value t108108[] = {Value((-0.2)), Value(4.5), Value(0.3), listed({Value(214.0), Value(180.0), Value(80.0)})}; invoke(t108107, NM(231), SITE(71226), t108108, uint32_t(4)); }); });
if (less(get(K_51460, NM(276), SITE(71227)), Value(0.4), 0)) {
(void)({ const Value t108109[] = {P14_51463, Value((-5.0)), Value(2.0), Value(16.0), listed({listed({Value(206.0), Value(80.0), Value(110.0)}), listed({Value(226.0), Value(220.0), Value(210.0)})}), Value(0.0), Value(0.9)}; call(G.bed_649, undefined, t108109, uint32_t(7)); });
(void)({ const Value t108110[] = {P14_51463, Value(3.0), Value(2.0), Value(15.0), listed({listed({Value(206.0), Value(80.0), Value(110.0)}), listed({Value(226.0), Value(220.0), Value(210.0)})}), Value(0.0), Value(0.85)}; call(G.bed_649, undefined, t108110, uint32_t(7)); });
}
return undefined;
}
// skis 20228
Value w7726(const Call& c) { (void)c;     Value c2_51939 = c[0]; Value a2_51940 = c[1]; Value b_51941 = c[2]; Value y_51942 = c[3]; 
for (Walk t109277(listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.07), Value(0.02)}), listed({Value(0.13), Value(0.12)})})); t109277.next();) { const Value t109278 = listOf(t109277.now()); Value u_51943 = element(t109278, 0.0); Value d_51944 = element(t109278, 1.0);
{
(void)({ const Value t109279 = c2_51939; ({ const Value t109280[] = {add(Value((num(a2_51940) - 0.1)), d_51944), add(add(y_51942, Value(0.1)), u_51943)}; invoke(t109279, NM(166), SITE(71919), t109280, uint32_t(2)); }); });
(void)({ const Value t109281 = c2_51939; ({ const Value t109282[] = {Value((num(add(b_51941, Value(0.25))) - num(d_51944))), add(add(y_51942, Value(0.1)), u_51943)}; invoke(t109281, NM(165), SITE(71920), t109282, uint32_t(2)); }); });
(void)({ const Value t109283 = c2_51939; ({ const Value t109284[] = {Value((num(add(b_51941, Value(0.4))) - num(d_51944))), add(add(y_51942, Value(0.1)), u_51943), Value((num(add(b_51941, Value(0.46))) - num(d_51944))), add(add(y_51942, Value(0.2)), u_51943)}; invoke(t109283, NM(212), SITE(71921), t109284, uint32_t(4)); }); });
}
}
(void)({ const Value t109285 = c2_51939; ({ const Value t109286[] = {add(a2_51940, Value(0.3)), y_51942}; invoke(t109285, NM(166), SITE(71922), t109286, uint32_t(2)); }); });
(void)({ const Value t109287 = c2_51939; ({ const Value t109288[] = {add(a2_51940, Value(0.3)), add(y_51942, Value(0.26))}; invoke(t109287, NM(165), SITE(71923), t109288, uint32_t(2)); }); });
(void)({ const Value t109289 = c2_51939; ({ const Value t109290[] = {Value((num(b_51941) - 0.2)), y_51942}; invoke(t109289, NM(166), SITE(71924), t109290, uint32_t(2)); }); });
(void)({ const Value t109291 = c2_51939; ({ const Value t109292[] = {Value((num(b_51941) - 0.2)), add(y_51942, Value(0.26))}; invoke(t109291, NM(165), SITE(71925), t109292, uint32_t(2)); }); });
return undefined;
}
// do 20991
Value w7759(const Call& c) { (void)c;     Value q2_52070 = c[0]; 
(void)({ const double t109667 = 0.7; set(q2_52070, NM(204), Value(t109667), SITE(72275)); t109667; });
return undefined;
}
// rnd 21261
Value w7776(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t109748 = get(self, NM(830), SITE(72381)); invoke(t109748, NM(1269), SITE(72382), nullptr, uint32_t(0)); });
}
// nose 22362
Value w7887(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52663 = c[0]; Value dz_52664 = c[1]; 
double d_52665 = (std::fabs(num(dz_52664)) / G.LANE_229); double a2_52666 = ({ double t111234 = ({ Value t111232 = ({ const Value t111231[] = {o_52663, Value(2.0)}; call(G.sway_805, undefined, t111231, uint32_t(2)); }); (num(t111232) * num(get(self, NM(642), SITE(73957)))); }); (t111234 * num(({ const Value t111233 = self; invoke(t111233, NM(2756), SITE(73958), nullptr, uint32_t(0)); }))); }); Value r_52667 = ({ const Value t111235 = self; ({ const Value t111236[] = {o_52663}; invoke(t111235, NM(1590), SITE(73959), t111236, uint32_t(1)); }); }); double k_52668 = 0.98;
return add(({ Value t111240 = ({ const Value t111237 = self; ({ const Value t111238[] = {o_52663, dz_52664, Value(a2_52666)}; invoke(t111237, NM(958), SITE(73960), t111238, uint32_t(3)); }); }); add(t111240, Value(((d_52665 < (((k_52668 * num(r_52667)) * num(r_52667)) / a2_52666)) ? (2.0 * std::sqrt(((d_52665 * k_52668) / a2_52666))) : ({ double t111239 = (d_52665 / num(r_52667)); (t111239 + ((k_52668 * num(r_52667)) / a2_52666)); })))); }), Value(0.04));
}
// slip 22378
Value w7890(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52683 = c[0]; Value z_52684 = c[1]; 
return Value((less(get(o_52683, NM(114), SITE(73970)), Value(0.0), 1) ? ({ double t111254 = (num(z_52684) - G.OURS_230); (t111254 / G.LANE_229); }) : ({ double t111257 = (num(get(get(o_52683, NM(554), SITE(73967)), NM(235), SITE(73968))) - 1.0); (t111257 - ({ double t111256 = (num(z_52684) - num(({ const Value t111255[] = {get(o_52683, NM(554), SITE(73969))}; call(G.base_236, undefined, t111255, uint32_t(1)); }))); (t111256 / G.LANE_229); })); })));
}
// guard 22955
Value w7949(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53023 = c[0]; Value me_53024 = c[1]; 
Value T4_53025 = get(self, NM(830), SITE(74742)); Value S37_53026 = get(self, NM(601), SITE(74743));
if (({ Value t112046 = get(o_53023, NM(1637), SITE(74744)); less(t112046, get(T4_53025, NM(123), SITE(74745)), 1); })) {
return undefined;
}
Value h4_53027 = ({ const Value t112047[] = {o_53023}; call(G.halfOf_800, undefined, t112047, uint32_t(1)); }); Value a2_53028 = ({ const Value t112048 = get(T4_53025, NM(4), SITE(74746)); ({ const Value t112049[] = {get(o_53023, NM(77), SITE(74747)), ({ const Value t112050 = get(o_53023, NM(504), SITE(74748)); !t112050.none() ? t112050 : get(o_53023, NM(53), SITE(74749)); }), get(o_53023, NM(114), SITE(74750))}; invoke(t112048, NM(108), SITE(74751), t112049, uint32_t(3)); }); }); Value z_53029 = ({ const Value t112051 = S37_53026; ({ const Value t112052[] = {o_53023}; invoke(t112051, NM(108), SITE(74752), t112052, uint32_t(1)); }); }); Value e_53030 = element(({ const Value t112057 = ({ const Value t112055 = ({ const Value t112053 = S37_53026; ({ const Value t112054[] = {o_53023, Value(1.7)}; invoke(t112053, NM(979), SITE(74753), t112054, uint32_t(2)); }); }); ({ const Value t112056[] = {Value(function(w7950, "", 1, {o_53023, a2_53028, z_53029, h4_53027}, 2))}; invoke(t112055, NM(52), SITE(74754), t112056, uint32_t(1)); }); }); ({ const Value t112058[] = {Value(function(w7951, "", 2, {}, 2))}; invoke(t112057, NM(67), SITE(74755), t112058, uint32_t(1)); }); }), 0.0);
if (!truthy(e_53030)) {
return undefined;
}
if (({ Value t112059 = get(get(e_53030, NM(554), SITE(74756)), NM(2730), SITE(74757)); !equal(t112059, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t112063 = (({ double t112062 = std::fabs(({ Value t112060 = get(o_53023, NM(77), SITE(74759)); (num(t112060) - num(get(T4_53025, NM(77), SITE(74760)))); })); (t112062 < ((num(({ Value t112061 = get(o_53023, NM(58), SITE(74761)); add(t112061, get(T4_53025, NM(58), SITE(74762))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T4_53025, NM(123), SITE(74758)), Value(0.4))); set(o_53023, NM(2731), t112063, SITE(74763)); t112063; });
return undefined;
}
}
(void)({ const Value t112064 = add(get(T4_53025, NM(123), SITE(74764)), Value(0.2)); set(o_53023, NM(1637), t112064, SITE(74765)); t112064; });
Value B12_53031 = ({ const Value t112070 = ({ const Value t112065 = self; ({ const Value t112066[] = {o_53023}; invoke(t112065, NM(568), SITE(74766), t112066, uint32_t(1)); }); }); truthy(t112070) ? t112070 : ({ Obj* t112067 = object(3); copyInto(t112067, ({ const Value t112068 = self; ({ const Value t112069[] = {Value(0.0), Value(0.1), o_53023}; invoke(t112068, NM(1169), SITE(74767), t112069, uint32_t(3)); }); })); t112067->put(NM(1138), Value(0.0)); t112067->put(NM(75), Value(9.0)); Value{t112067}; }); }); Value r_53032 = ({ const Value t112071 = self; ({ const Value t112072[] = {o_53023, get(B12_53031, NM(1138), SITE(74768)), B12_53031, Value(2.5)}; invoke(t112071, NM(80), SITE(74769), t112072, uint32_t(4)); }); });
if (truthy(({ const Value t112073 = r_53032; !truthy(t112073) ? t112073 : Value(!less(get(r_53032, NM(856), SITE(74770)), Value(0.0), 1)); }))) {
{
(void)({ const Value t112074 = self; ({ const Value t112075[] = {o_53023, r_53032, get(e_53030, NM(1138), SITE(74771)), (truthy(get(r_53032, NM(854), SITE(74772))) ? TX(6678) : TX(950))}; invoke(t112074, NM(2774), SITE(74773), t112075, uint32_t(4)); }); });
return undefined;
}
}
Value q2_53033 = get(e_53030, NM(554), SITE(74774)); Value m3_53034 = made(SHAPE(1345), {Value((Jmin(num(a2_53028), num(z_53029)) - num(h4_53027))), add(Value(Jmax(num(a2_53028), num(z_53029))), h4_53027), get(e_53030, NM(1139), SITE(74775))}); Value f3_53035 = ({ const Value t112080 = ({ const Value t112076 = S37_53026; ({ const Value t112077[] = {q2_53033, get(e_53030, NM(1138), SITE(74776)), m3_53034, add(get(e_53030, NM(1139), SITE(74777)), Value(1.5))}; invoke(t112076, NM(355), SITE(74778), t112077, uint32_t(4)); }); }); truthy(t112080) ? t112080 : ({ const Value t112078 = S37_53026; ({ const Value t112079[] = {q2_53033, get(e_53030, NM(1138), SITE(74779)), m3_53034, add(get(e_53030, NM(1139), SITE(74780)), Value(1.5))}; invoke(t112078, NM(59), SITE(74781), t112079, uint32_t(4)); }); }); });
if (truthy(f3_53035)) {
{
(void)({ const Value t112081 = self; ({ const Value t112082[] = {q2_53033, f3_53035, get(e_53030, NM(1138), SITE(74782)), (truthy(get(f3_53035, NM(854), SITE(74783))) ? TX(6678) : TX(6679)), Value(G.LONG_751)}; invoke(t112081, NM(2774), SITE(74784), t112082, uint32_t(5)); }); });
(void)({ const Value t112083 = get(T4_53025, NM(833), SITE(74785)); ({ const Value t112084[] = {q2_53033, get(q2_53033, NM(2730), SITE(74786)), add(get(e_53030, NM(1139), SITE(74787)), Value(0.2)), Value(true)}; invoke(t112083, NM(1994), SITE(74788), t112084, uint32_t(4)); }); });
}
} else {
{
(void)({ const double t112085 = 0.5; set(q2_53033, NM(1920), Value(t112085), SITE(74789)); t112085; });
(void)({ const Value t112089 = (({ double t112088 = std::fabs(({ Value t112086 = get(o_53023, NM(77), SITE(74791)); (num(t112086) - num(get(T4_53025, NM(77), SITE(74792)))); })); (t112088 < ((num(({ Value t112087 = get(o_53023, NM(58), SITE(74793)); add(t112087, get(T4_53025, NM(58), SITE(74794))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T4_53025, NM(123), SITE(74790)), Value(0.4))); set(o_53023, NM(2731), t112089, SITE(74795)); t112089; });
}
}
return undefined;
}
// ohno 24972
Value w8102(const Call& c) { Globals& G = *now_; (void)c;     Value t_53817 = c[0]; 
return made(SHAPE(1378), {listed({Value(0.05), Value(0.22)}), listed({Value((-0.04)), Value(0.22)}), Value(((-0.05) + (0.06 * num(({ const Value t114705[] = {Value((num(t_53817) * 2.5))}; call(G.sin2_846, undefined, t114705, uint32_t(1)); }))))), Value((-0.1))});
}
// dustoff 25038
Value w8147(const Call& c) { Globals& G = *now_; (void)c;     Value t_53864 = c[0]; 
return made(SHAPE(1378), {listed({Value(0.1), Value(((-0.36) + (0.1 * num(({ const Value t114777[] = {Value((num(t_53864) * 12.0))}; call(G.sin2_846, undefined, t114777, uint32_t(1)); })))))}), listed({Value(0.06), Value(((-0.3) + (0.1 * num(({ const Value t114778[] = {Value(((num(t_53864) * 12.0) + 2.0))}; call(G.sin2_846, undefined, t114778, uint32_t(1)); })))))}), Value(0.14), Value(0.3)});
}
// postOff 29083
Value w8234(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54179 = c[0]; Value side7_54180 = c[1]; 
return Value(Jmax(0.8, (2.4 - num(({ const Value t115292[] = {q2_54179, side7_54180}; call(G.paved_982, undefined, t115292, uint32_t(2)); })))));
}
// leads 29250
Value w8260(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_54318 = c[0]; 
return ({ const Value t115562 = ({ const Value t115560 = G.TRACKS_989; ({ const Value t115561[] = {name_54318}; invoke(t115560, NM(57), SITE(78140), t115561, uint32_t(1)); }); }); !truthy(t115562) ? t115562 : Value(!(equal(name_54318, TX(6709)) && !equal(get(get(get(self, NM(4), SITE(78141)), NM(78), SITE(78142)), NM(49), SITE(78143)), TX(53)))); });
}
// path 29624
Value w8313(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_54482 = c[0]; Value z0_54483 = c[1]; Value x12_54484 = c[2]; Value z1_54485 = c[3]; 
Value G16_54486 = get(get(self, NM(221), SITE(78380)), NM(425), SITE(78381)); Value m3_54487 = get(G.IN_1051, NM(870), SITE(78382)); Value out10_54488 = Value(array());
if (truthy(({ const Value t115905 = G16_54486; !truthy(t115905) ? t115905 : Value(((({ double t115903 = (num(z0_54483) - num(m3_54487)); (t115903 * (num(z1_54485) - num(m3_54487))); }) < 0.0) || less(({ const Value t115904[] = {Value((num(z0_54483) - num(m3_54487)))}; call(G.abs5_1044, undefined, t115904, uint32_t(1)); }), Value(0.3), 0))); }))) {
{
Value c2_54489 = ({ const Value t115910 = element(({ const Value t115908 = ({ const Value t115906 = listed({x02_54482, x12_54484, get(get(self, NM(221), SITE(78383)), NM(862), SITE(78384)), Value((num(element(G16_54486, 0.0)) - 0.4)), add(element(G16_54486, 1.0), Value(0.4))}); ({ const Value t115907[] = {Value(function(w8314, "", 1, {G16_54486, self}, 2))}; invoke(t115906, NM(52), SITE(78385), t115907, uint32_t(1)); }); }); ({ const Value t115909[] = {Value(function(w8315, "", 2, {x02_54482, x12_54484}, 2))}; invoke(t115908, NM(67), SITE(78386), t115909, uint32_t(1)); }); }), 0.0); !t115910.none() ? t115910 : get(get(self, NM(221), SITE(78387)), NM(862), SITE(78388)); });
(void)({ const Value t115911 = out10_54488; ({ const Value t115912[] = {listed({c2_54489, z0_54483}), listed({c2_54489, z1_54485})}; invoke(t115911, NM(2), SITE(78389), t115912, uint32_t(2)); }); });
}
}
(void)({ const Value t115913 = out10_54488; ({ const Value t115914[] = {listed({x12_54484, z1_54485})}; invoke(t115913, NM(2), SITE(78390), t115914, uint32_t(1)); }); });
return ({ const Value t115915 = out10_54488; ({ const Value t115916[] = {Value(function(w8316, "", 1, {}, 2))}; invoke(t115915, NM(16), SITE(78391), t115916, uint32_t(1)); }); });
}
// function 29637
Value w8320(const Call& c) { (void)c;     Value a2_54499 = c[0]; 
return Value((equal(get(a2_54499, NM(977), SITE(78425)), Value(2.0)) && !truthy(get(a2_54499, NM(928), SITE(78426)))));
}
// front 30374
Value w8354(const Call& c) { Globals& G = *now_; (void)c;     Value B12_54600 = c[0]; Value T4_54601 = c[1]; Value L3_54602 = c[2]; 
for (Walk t116410(L3_54602); t116410.next();) { const Value t116411 = listOf(t116410.now()); Value k_54603 = element(t116411, 0.0); Value x_54604 = element(t116411, 1.0);
{
if (equal(k_54603, TX(1608))) {
{
(void)({ const Value t116412 = B12_54600; ({ const Value t116413[] = {x_54604, Value(0.0), Value(1.3), Value(1.9), ({ const Value t116414 = T4_54601; ({ const Value t116415[] = {listed({Value(206.0), Value(220.0), Value(226.0)})}; invoke(t116414, NM(633), SITE(78809), t116415, uint32_t(1)); }); })}; invoke(t116412, NM(214), SITE(78810), t116413, uint32_t(5)); }); });
(void)({ const Value t116416 = B12_54600; ({ const Value t116417[] = {add(x_54604, Value(0.1)), Value(0.2), Value(1.1), Value(1.1), ({ const Value t116418 = T4_54601; ({ const Value t116419[] = {listed({Value(150.0), Value(178.0), Value(192.0)})}; invoke(t116418, NM(633), SITE(78811), t116419, uint32_t(1)); }); }), Value(false)}; invoke(t116416, NM(214), SITE(78812), t116417, uint32_t(6)); }); });
(void)({ const Value t116420 = B12_54600; ({ const Value t116421[] = {TX(6715), add(x_54604, Value(0.65)), Value(1.48), Value(0.3), TX(6716), Value(700.0), TX(11)}; invoke(t116420, NM(37), SITE(78813), t116421, uint32_t(7)); }); });
}
} else {
if (equal(k_54603, TX(4817))) {
{
(void)({ const Value t116422 = B12_54600; ({ const Value t116423[] = {x_54604, Value(0.0), Value(1.5), Value(1.2), null}; invoke(t116422, NM(214), SITE(78814), t116423, uint32_t(5)); }); });
{ double e_54605 = 0.0;
for (; (e_54605 < 2.0); (e_54605 = (e_54605 + 1.0))) {
{ double q2_54606 = 0.0;
for (; (q2_54606 < 4.0); (q2_54606 = (q2_54606 + 1.0))) {
(void)({ const Value t116426 = B12_54600; ({ const Value t116427[] = {({ Value t116428 = add(x_54604, Value(0.08)); add(t116428, Value((q2_54606 * 0.35))); }), Value((0.06 + (e_54605 * 0.58))), Value(0.28), Value(0.46), ({ const Value t116429 = T4_54601; ({ const Value t116430[] = {(truthy(e_54605) ? listed({Value(176.0), Value(74.0), Value(50.0)}) : listed({Value(116.0), Value(128.0), Value(134.0)}))}; invoke(t116429, NM(633), SITE(78815), t116430, uint32_t(1)); }); }), Value(false)}; invoke(t116426, NM(214), SITE(78816), t116427, uint32_t(6)); }); });
} }
} }
(void)({ const Value t116431 = B12_54600; ({ const Value t116432[] = {listed({listed({listed({x_54604, Value(0.6)}), listed({add(x_54604, Value(1.5)), Value(0.6)})})})}; invoke(t116431, NM(246), SITE(78817), t116432, uint32_t(1)); }); });
}
} else {
if (equal(k_54603, TX(641))) {
{
(void)({ const Value t116433 = B12_54600; ({ const Value t116434[] = {x_54604, Value(0.0), Value(0.8), Value(1.25), ({ const Value t116435 = T4_54601; ({ const Value t116436[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t116435, NM(633), SITE(78818), t116436, uint32_t(1)); }); })}; invoke(t116433, NM(214), SITE(78819), t116434, uint32_t(5)); }); });
{ double e_54607 = 0.0;
for (; (e_54607 < 3.0); (e_54607 = (e_54607 + 1.0))) {
(void)({ const Value t116438 = B12_54600; ({ const Value t116439[] = {add(x_54604, Value(0.08)), Value((0.18 + (e_54607 * 0.36))), Value(0.64), Value(0.28), ({ const Value t116440 = T4_54601; ({ const Value t116441[] = {(truthy(double(i32(e_54607) & i32(1.0))) ? listed({Value(206.0), Value(198.0), Value(176.0)}) : listed({Value(190.0), Value(196.0), Value(198.0)}))}; invoke(t116440, NM(633), SITE(78820), t116441, uint32_t(1)); }); }), Value(false)}; invoke(t116438, NM(214), SITE(78821), t116439, uint32_t(6)); }); });
} }
}
} else {
if (equal(k_54603, TX(6717))) {
{
(void)({ const Value t116442 = B12_54600; ({ const Value t116443[] = {x_54604, Value(0.0), Value(0.6), Value(0.38), ({ const Value t116444 = T4_54601; ({ const Value t116445[] = {listed({Value(142.0), Value(90.0), Value(64.0)})}; invoke(t116444, NM(633), SITE(78822), t116445, uint32_t(1)); }); })}; invoke(t116442, NM(214), SITE(78823), t116443, uint32_t(5)); }); });
{ double q2_54608 = 0.0;
for (; (q2_54608 < 5.0); (q2_54608 = (q2_54608 + 1.0))) {
(void)({ const Value t116447 = B12_54600; ({ const Value t116448[] = {({ Value t116449 = add(x_54604, Value(0.05)); add(t116449, Value((q2_54608 * 0.125))); }), Value((0.46 + (0.07 * double(i32(q2_54608) & i32(1.0))))), Value(0.1), ({ const Value t116450 = T4_54601; ({ const Value t116451[] = {(truthy(Jmod(q2_54608, 2.0)) ? listed({Value(84.0), Value(112.0), Value(66.0)}) : (less(({ const Value t116452 = T4_54601; ({ const Value t116453[] = {Value(80.0)}; invoke(t116452, NM(126), SITE(78824), t116453, uint32_t(1)); }); }), Value(0.5), 0) ? listed({Value(178.0), Value(74.0), Value(84.0)}) : listed({Value(206.0), Value(172.0), Value(80.0)})))}; invoke(t116450, NM(633), SITE(78825), t116451, uint32_t(1)); }); })}; invoke(t116447, NM(231), SITE(78826), t116448, uint32_t(4)); }); });
} }
}
} else {
if (equal(k_54603, TX(930))) {
{
(void)({ const Value t116454 = B12_54600; ({ const Value t116455[] = {x_54604, Value(0.0), Value(0.42), Value(0.85), ({ const Value t116456 = T4_54601; ({ const Value t116457[] = {listed({Value(70.0), Value(84.0), Value(78.0)})}; invoke(t116456, NM(633), SITE(78827), t116457, uint32_t(1)); }); })}; invoke(t116454, NM(214), SITE(78828), t116455, uint32_t(5)); }); });
(void)({ const Value t116458 = B12_54600; ({ const Value t116459[] = {Value((num(x_54604) - 0.03)), Value(0.85), Value(0.48), Value(0.1), ({ const Value t116460 = T4_54601; ({ const Value t116461[] = {listed({Value(54.0), Value(62.0), Value(62.0)})}; invoke(t116460, NM(633), SITE(78829), t116461, uint32_t(1)); }); })}; invoke(t116458, NM(214), SITE(78830), t116459, uint32_t(5)); }); });
}
} else {
if (equal(k_54603, TX(6718))) {
{
(void)({ const Value t116462 = B12_54600; ({ const Value t116463[] = {x_54604, Value(0.0), Value(0.95), Value(1.85), ({ const Value t116464 = T4_54601; ({ const Value t116465[] = {get(T4_54601, NM(867), SITE(78831))}; invoke(t116464, NM(633), SITE(78832), t116465, uint32_t(1)); }); })}; invoke(t116462, NM(214), SITE(78833), t116463, uint32_t(5)); }); });
(void)({ const Value t116466 = B12_54600; ({ const Value t116467[] = {add(x_54604, Value(0.1)), Value(0.55), Value(0.55), Value(1.1), ({ const Value t116468 = T4_54601; ({ const Value t116469[] = {listed({Value(40.0), Value(48.0), Value(54.0)})}; invoke(t116468, NM(633), SITE(78834), t116469, uint32_t(1)); }); }), Value(false)}; invoke(t116466, NM(214), SITE(78835), t116467, uint32_t(6)); }); });
{ double e_54609 = 0.0;
for (; (e_54609 < 3.0); (e_54609 = (e_54609 + 1.0))) {
{ double q2_54610 = 0.0;
for (; (q2_54610 < 3.0); (q2_54610 = (q2_54610 + 1.0))) {
(void)({ const Value t116472 = B12_54600; ({ const Value t116473[] = {({ Value t116474 = add(x_54604, Value(0.14)); add(t116474, Value((q2_54610 * 0.17))); }), Value((0.64 + (e_54609 * 0.33))), Value(0.11), Value(0.22), ({ const Value t116475 = T4_54601; ({ const Value t116476[] = {({ Value t116478 = G.GOODS2_1062; element(t116478, Jmod(({ double t116477 = (e_54609 * 3.0); (t116477 + q2_54610); }), 7.0)); })}; invoke(t116475, NM(633), SITE(78836), t116476, uint32_t(1)); }); }), Value(false)}; invoke(t116472, NM(214), SITE(78837), t116473, uint32_t(6)); }); });
} }
} }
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
// function 30419
Value w8357(const Call& c) { Globals& G = *now_; (void)c;   const Value front6_54618 = c.fn->held_()[0]; const Value id_54616 = c.fn->held_()[1]; const Value i_54617 = c.fn->held_()[2];  Value x_54619 = c[0]; 
if (truthy(front6_54618)) {
return ({ const Value t116495 = element(G.AHEAD_1070, id_54616); !t116495.none() ? t116495 : Value(5.35); });
}
if (equal(id_54616, TX(53))) {
{
double k_54620 = Jmod(num(({ const Value t116496 = get(i_54617, NM(106), SITE(78846)); truthy(t116496) ? t116496 : Value(0.0); })), 3.0);
if (!(k_54620 == 1.0)) {
return Value((truthy(k_54620) ? 6.0 : 5.75));
}
double n3_54621 = 0.0;
while (((n3_54621 < 3.0) && less(x_54619, element(({ Value t116497 = G.THATCH_1069; element(t116497, (n3_54621 + 1.0)); }), 0.0), 1))) {
(n3_54621 = (n3_54621 + 1.0));
}
const Value t116499 = listOf(({ Value t116498 = G.THATCH_1069; element(t116498, n3_54621); })); Value a2_54622 = element(t116499, 0.0); Value h4_54623 = element(t116499, 1.0); const Value t116501 = listOf(({ Value t116500 = G.THATCH_1069; element(t116500, (n3_54621 + 1.0)); })); Value b_54624 = element(t116501, 0.0); Value j_54625 = element(t116501, 1.0);
return Value((num(add(h4_54623, Value(({ double t116503 = ({ double t116502 = (num(j_54625) - num(h4_54623)); (t116502 * (num(x_54619) - num(a2_54622))); }); (t116503 / (num(b_54624) - num(a2_54622))); })))) - 0.08));
}
}
return ({ const Value t116506 = element(G.TOPS2_1067, id_54616); !t116506.none() ? t116506 : (equal(get(i_54617, NM(91), SITE(78849)), TX(191)) ? Value((5.25 + (num(x_54619) * 0.0136))) : ({ const Value t116505 = ({ Value t116504 = G.OWN3_1068; element(t116504, get(i_54617, NM(91), SITE(78847))); }); !t116505.none() ? t116505 : get(G.OWN3_1068, NM(522), SITE(78848)); })); });
}
// roof 30463
Value w8363(const Call& c) { (void)c;     Value K_54643 = c[0]; Value i_54644 = c[1]; Value B12_54645 = c[2]; Value T4_54646 = c[3]; 
(void)({ const Value t116583 = B12_54645; ({ const Value t116584[] = {listed({listed({Value((-11.0)), Value(4.6)}), listed({Value((-11.0)), Value(5.1)}), listed({Value(11.0), Value(5.4)}), listed({Value(11.0), Value(4.9)})}), ({ const Value t116585 = T4_54646; ({ const Value t116586[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; invoke(t116585, NM(633), SITE(78888), t116586, uint32_t(1)); }); })}; invoke(t116583, NM(278), SITE(78889), t116584, uint32_t(2)); }); });
return undefined;
}
// function 30714
Value w8398(const Call& c) { (void)c;   const Value t_54795 = c.fn->held_()[0];  Value e_54796 = c[0]; 
return Value(({ Value t117256 = get(e_54796, NM(82), SITE(79614)); f755(t117256, get(t_54795, NM(82), SITE(79615)), Value(0.05), Value(0.05)); }));
}
// function 35480
static Sleeper g8496(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55088 = c[0]; 
Value o_55089 = ({ const Value t118414 = S37_55088; ({ const Value t118415[] = {TX(684), ({ const Value t118416 = S37_55088; ({ const Value t118417[] = {TX(12), TX(9)}; invoke(t118416, NM(919), SITE(80498), t118417, uint32_t(2)); }); })}; invoke(t118414, NM(920), SITE(80499), t118415, uint32_t(2)); }); }); Value d_55090 = ({ const Value t118418 = S37_55088; ({ const Value t118419[] = {({ const Value t118420[] = {S37_55088}; call(G.breed_1130, undefined, t118420, uint32_t(1)); }), o_55089}; invoke(t118418, NM(921), SITE(80500), t118419, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t118421 = o_55089; ({ const Value t118422[] = {Value(({ Value t118423 = get(S37_55088, NM(7), SITE(80501)); (num(t118423) - num(get(o_55089, NM(114), SITE(80502)))); })), get(S37_55088, NM(108), SITE(80503))}; invoke(t118421, NM(918), SITE(80504), t118422, uint32_t(2)); }); })});
(void)({ const Value t118426 = ({ const Value t118424 = S37_55088; ({ const Value t118425[] = {TX(59), TX(60), TX(762)}; invoke(t118424, NM(919), SITE(80505), t118425, uint32_t(3)); }); }); set(o_55089, NM(113), t118426, SITE(80506)); t118426; });
(void)({ const Value t118427 = (equal(get(o_55089, NM(113), SITE(80507)), TX(59)) ? TX(59) : ({ 0.0; undefined; })); set(o_55089, NM(57), t118427, SITE(80508)); t118427; });
(void)(co_await Each{({ const Value t118428[] = {S37_55088, d_55090, ({ const Value t118429 = S37_55088; ({ const Value t118430[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t118429, NM(919), SITE(80509), t118430, uint32_t(3)); }); })}; call(G.sniff_6073, undefined, t118428, uint32_t(3)); })});
(void)(co_await Each{({ const Value t118431[] = {S37_55088, d_55090}; call(G.pee_6074, undefined, t118431, uint32_t(2)); })});
if (truthy(({ const Value t118432 = S37_55088; ({ const Value t118433[] = {Value(0.3)}; invoke(t118432, NM(221), SITE(80510), t118433, uint32_t(1)); }); }))) {
{
(void)({ const bool t118434 = true; set(d_55090, NM(923), Value(t118434), SITE(80511)); t118434; });
(void)(co_await Each{({ const Value t118435 = d_55090; ({ const Value t118436[] = {TX(61), Value(0.5)}; invoke(t118435, NM(922), SITE(80512), t118436, uint32_t(2)); }); })});
(void)({ const double t118437 = (-num(get(d_55090, NM(114), SITE(80513)))); set(d_55090, NM(114), Value(t118437), SITE(80514)); t118437; });
(void)({ const Value t118438 = S37_55088; ({ const Value t118439[] = {TX(1794), get(d_55090, NM(7), SITE(80515)), get(d_55090, NM(108), SITE(80516)), made(SHAPE(948), {Value(1.0)})}; invoke(t118438, NM(927), SITE(80517), t118439, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t118440 = S37_55088; ({ const Value t118441[] = {Value(1.2)}; invoke(t118440, NM(856), SITE(80518), t118441, uint32_t(1)); }); })});
(void)({ const bool t118442 = false; set(d_55090, NM(923), Value(t118442), SITE(80519)); t118442; });
}
}
(void)({ const Value t118443 = TX(61); set(o_55089, NM(113), t118443, SITE(80520)); t118443; });
(void)({ const Value t118444 = ({ 0.0; undefined; }); set(o_55089, NM(57), t118444, SITE(80521)); t118444; });
(void)(co_await Each{({ const Value t118445 = o_55089; ({ const Value t118446[] = {Value((equal(get(o_55089, NM(100), SITE(80522)), TX(12)) ? 1.0 : (-1.0)))}; invoke(t118445, NM(924), SITE(80523), t118446, uint32_t(1)); }); })});
co_return undefined;
}
Value w8496(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8496(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35576
static Sleeper g8502(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55114 = c[0]; 
Value o_55115 = ({ const Value t118610 = S37_55114; ({ const Value t118611[] = {TX(684)}; invoke(t118610, NM(920), SITE(80643), t118611, uint32_t(1)); }); }); Value d_55116 = ({ const Value t118612 = S37_55114; ({ const Value t118613[] = {({ const Value t118614[] = {S37_55114}; call(G.breed_1130, undefined, t118614, uint32_t(1)); }), o_55115}; invoke(t118612, NM(921), SITE(80644), t118613, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t118615 = o_55115; ({ const Value t118616[] = {get(S37_55114, NM(7), SITE(80645)), get(S37_55114, NM(108), SITE(80646))}; invoke(t118615, NM(918), SITE(80647), t118616, uint32_t(2)); }); })});
Value b_55117 = ({ const Value t118617 = S37_55114; ({ const Value t118618[] = {TX(832), add(get(S37_55114, NM(7), SITE(80648)), Value(0.8)), Value((num(get(S37_55114, NM(108), SITE(80649))) - 0.05))}; invoke(t118617, NM(927), SITE(80650), t118618, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118619 = o_55115; ({ const Value t118620[] = {TX(789), Value(1.6), made(SHAPE(210), {TX(814), Value(1.0)})}; invoke(t118619, NM(922), SITE(80651), t118620, uint32_t(3)); }); })});
(void)({ const bool t118621 = true; set(d_55116, NM(923), Value(t118621), SITE(80652)); t118621; });
(void)(co_await Each{({ const Value t118622 = d_55116; ({ const Value t118623[] = {add(get(S37_55114, NM(7), SITE(80653)), Value(0.35)), Value((num(get(S37_55114, NM(108), SITE(80654))) - 0.06))}; invoke(t118622, NM(918), SITE(80655), t118623, uint32_t(2)); }); })});
(void)({ const double t118624 = 1.0; set(d_55116, NM(114), Value(t118624), SITE(80656)); t118624; });
(void)({ const double t118625 = 0.9; set(d_55116, NM(761), Value(t118625), SITE(80657)); t118625; });
(void)({ const Value t118626 = S37_55114; ({ const Value t118627[] = {TX(913), Value((-24.0)), d_55116}; invoke(t118626, NM(902), SITE(80658), t118627, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118628 = o_55115; ({ const Value t118629[] = {TX(762), ({ const Value t118630 = S37_55114; ({ const Value t118631[] = {Value(5.0), Value(9.0)}; invoke(t118630, NM(115), SITE(80659), t118631, uint32_t(2)); }); })}; invoke(t118628, NM(922), SITE(80660), t118629, uint32_t(2)); }); })});
(void)({ const double t118632 = 0.0; set(d_55116, NM(761), Value(t118632), SITE(80661)); t118632; });
(void)(co_await Each{({ const Value t118633 = o_55115; ({ const Value t118634[] = {TX(788), Value(1.4)}; invoke(t118633, NM(922), SITE(80662), t118634, uint32_t(2)); }); })});
(void)({ const bool t118635 = true; set(b_55117, NM(928), Value(t118635), SITE(80663)); t118635; });
(void)({ const bool t118636 = false; set(d_55116, NM(923), Value(t118636), SITE(80664)); t118636; });
(void)(co_await Each{({ const Value t118637 = o_55115; invoke(t118637, NM(924), SITE(80665), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8502(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8502(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37021
Value w8587(const Call& c) { (void)c;   const Value s2_55359 = c.fn->held_()[0];  Value i_55360 = c[0]; 
return ({ const Value t120233[] = {({ const Value t120234 = s2_55359; ({ const Value t120235[] = {i_55360, add(i_55360, Value(2.0))}; invoke(t120234, NM(211), SITE(81787), t120235, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(81786)), undefined, t120233, uint32_t(2)); });
}
// like 37869
Value w8703(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_55722 = c[0]; 
double h4_55723 = double(i32((num(({ const Value t121521 = get(get(self, NM(929), SITE(82968)), NM(106), SITE(82969)); truthy(t121521) ? t121521 : Value(1.0); })) * 31.0)) | i32(0.0));
for (Walk t121522(get(get(q2_55722, NM(221), SITE(82970)), NM(49), SITE(82971))); t121522.next();) { Value c2_55724 = t121522.now();
(void)(h4_55723 = Jimul(({ double t121525 = h4_55723; double(i32(t121525) ^ i32(num(({ const Value t121523 = c2_55724; ({ const Value t121524[] = {Value(0.0)}; invoke(t121523, NM(150), SITE(82972), t121524, uint32_t(1)); }); })))); }), 16777619.0));
}
return Value(Jmod(double(u32(h4_55723) >> (u32(0.0) & 31)), 997.0));
}
// inside 37978
Value w8722(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_55812 = c[0]; Value z_55813 = c[1]; 
Value P14_55814 = get(get(self, NM(929), SITE(83150)), NM(77), SITE(83151));
return ({ const Value t121690 = ({ const Value t121688 = get(get(self, NM(1399), SITE(83152)), NM(183), SITE(83153)); ({ const Value t121689[] = {Value(function(w8723, "", 1, {x_55812, P14_55814, z_55813}, 2))}; invoke(t121688, NM(355), SITE(83154), t121689, uint32_t(1)); }); }); truthy(t121690) ? t121690 : null; });
}
// glider 38727
Value w8835(const Call& c) { (void)c;     Value c2_56498 = c[0]; Value x_56499 = c[1]; Value y_56500 = c[2]; Value m3_56501 = c[3]; Value d_56502 = c[4]; Value o_56503 = c[5]; 
double k_56504 = Jmax(num(m3_56501), 0.55);
(void)({ const Value t122867 = ({ const Value t122865 = o_56503; ({ const Value t122866[] = {listed({Value(222.0), Value(224.0), Value(224.0)})}; invoke(t122865, NM(173), SITE(83902), t122866, uint32_t(1)); }); }); set(c2_56498, NM(25), t122867, SITE(83903)); t122867; });
(void)({ const Value t122868 = get(o_56503, NM(239), SITE(83904)); set(c2_56498, NM(158), t122868, SITE(83905)); t122868; });
(void)({ const double t122869 = 0.7; set(c2_56498, NM(162), Value(t122869), SITE(83906)); t122869; });
(void)({ const Value t122870 = c2_56498; invoke(t122870, NM(31), SITE(83907), nullptr, uint32_t(0)); });
(void)({ const Value t122871 = c2_56498; ({ const Value t122872[] = {x_56499, y_56500}; invoke(t122871, NM(180), SITE(83908), t122872, uint32_t(2)); }); });
(void)({ const Value t122873 = c2_56498; ({ const Value t122874[] = {Value((num(d_56502) * k_56504)), Value(k_56504)}; invoke(t122873, NM(155), SITE(83909), t122874, uint32_t(2)); }); });
(void)({ const Value t122875 = c2_56498; invoke(t122875, NM(159), SITE(83910), nullptr, uint32_t(0)); });
(void)({ const Value t122876 = c2_56498; ({ const Value t122877[] = {Value(3.2), Value(0.0)}; invoke(t122876, NM(166), SITE(83911), t122877, uint32_t(2)); }); });
(void)({ const Value t122878 = c2_56498; ({ const Value t122879[] = {Value(1.6), Value((-0.6)), Value(0.0), Value((-0.4))}; invoke(t122878, NM(212), SITE(83912), t122879, uint32_t(4)); }); });
(void)({ const Value t122880 = c2_56498; ({ const Value t122881[] = {Value((-3.6)), Value((-0.1))}; invoke(t122880, NM(165), SITE(83913), t122881, uint32_t(2)); }); });
(void)({ const Value t122882 = c2_56498; ({ const Value t122883[] = {Value((-4.0)), Value((-1.3))}; invoke(t122882, NM(165), SITE(83914), t122883, uint32_t(2)); }); });
(void)({ const Value t122884 = c2_56498; ({ const Value t122885[] = {Value((-3.3)), Value((-1.3))}; invoke(t122884, NM(165), SITE(83915), t122885, uint32_t(2)); }); });
(void)({ const Value t122886 = c2_56498; ({ const Value t122887[] = {Value((-2.9)), Value(0.1)}; invoke(t122886, NM(165), SITE(83916), t122887, uint32_t(2)); }); });
(void)({ const Value t122888 = c2_56498; ({ const Value t122889[] = {Value(0.0), Value(0.6), Value(3.2), Value(0.0)}; invoke(t122888, NM(212), SITE(83917), t122889, uint32_t(4)); }); });
(void)({ const Value t122890 = c2_56498; invoke(t122890, NM(161), SITE(83918), nullptr, uint32_t(0)); });
(void)({ const Value t122891 = c2_56498; invoke(t122891, NM(159), SITE(83919), nullptr, uint32_t(0)); });
double w_56505 = (2.0 + (7.0 * num(({ const Value t122892 = get(o_56503, NM(363), SITE(83920)); truthy(t122892) ? t122892 : Value(0.15); }))));
(void)({ const Value t122893 = c2_56498; ({ const Value t122894[] = {Value(0.9), Value((-0.3))}; invoke(t122893, NM(166), SITE(83921), t122894, uint32_t(2)); }); });
(void)({ const Value t122895 = c2_56498; ({ const Value t122896[] = {Value((0.6 - (w_56505 * 0.15))), Value(((-0.3) - (w_56505 * 0.35)))}; invoke(t122895, NM(165), SITE(83922), t122896, uint32_t(2)); }); });
(void)({ const Value t122897 = c2_56498; ({ const Value t122898[] = {Value(0.0), Value((-0.2))}; invoke(t122897, NM(165), SITE(83923), t122898, uint32_t(2)); }); });
(void)({ const Value t122899 = c2_56498; ({ const Value t122900[] = {Value((0.2 + (w_56505 * 0.1))), Value((w_56505 * 0.28))}; invoke(t122899, NM(165), SITE(83924), t122900, uint32_t(2)); }); });
(void)({ const Value t122901 = c2_56498; invoke(t122901, NM(164), SITE(83925), nullptr, uint32_t(0)); });
(void)({ const Value t122902 = c2_56498; invoke(t122902, NM(161), SITE(83926), nullptr, uint32_t(0)); });
(void)({ const Value t122903 = c2_56498; invoke(t122903, NM(38), SITE(83927), nullptr, uint32_t(0)); });
return undefined;
}
// function 40059
Value w8882(const Call& c) { (void)c;   const Value i_56756 = c.fn->held_()[0];  Value t_56757 = c[0]; 
Value m3_56758 = ({ const Value t123671 = t_56757; ({ const Value t123672[] = {regex(TX(6841), "")}; invoke(t123671, NM(1045), SITE(84570), t123672, uint32_t(1)); }); });
if (!truthy(m3_56758)) {
throw Thrown{({ const Value t123673[] = {add(add(add(TX(6842), i_56756), TX(2765)), t_56757)}; call(global(NM(1491), SITE(84571)), undefined, t123673, uint32_t(1)); })};
}
return listed({element(m3_56758, 2.0), made(SHAPE(1489), {(truthy(element(m3_56758, 1.0)) ? TX(203) : (equal(element(m3_56758, 3.0), TX(1389)) ? TX(6843) : (equal(element(m3_56758, 3.0), TX(522)) ? TX(6844) : TX(1441)))), Value(({ double t123674 = (truthy(element(m3_56758, 4.0)) ? num(element(m3_56758, 4.0)) : 1.0); (t123674 * (equal(element(m3_56758, 3.0), TX(1372)) ? (-1.0) : 1.0)); })), Value(equal(element(m3_56758, 3.0), TX(1395)))})});
}
// torquecase 46203
Value w9087(const Call& c) { Globals& G = *now_; (void)c;      
return G.torquecase_1551;
}
// lost 46247
Value w9095(const Call& c) { Globals& G = *now_; (void)c;     Value paint4_57261 = c[0]; 
return ({ const Value t124647[] = {Value(((0.72 - num(paint4_57261)) * 0.62)), Value(0.0), Value(0.34)}; call(G.clamp4_222, undefined, t124647, uint32_t(3)); });
}
// function 46671
Value w9191(const Call& c) { (void)c;     Value m3_57712 = c[0]; 
return get(m3_57712, NM(1973), SITE(85441));
}
// function 47252
Value w9244(const Call& c) { Globals& G = *now_; (void)c;   const double ca_58190 = num(c.fn->held_()[0]); const double sa_58191 = num(c.fn->held_()[1]); const Value s0_58192 = c.fn->held_()[2]; const Value s1_58193 = c.fn->held_()[3]; const Value ph_58187 = c.fn->held_()[4];  Value U2_58194 = c[0]; Value Z6_58195 = c[1]; Value lod_58196 = c[2]; 
double x_58197 = ({ double t126128 = (num(U2_58194) * ca_58190); (t126128 + (num(Z6_58195) * sa_58191)); }); double y_58198 = ({ double t126129 = ((-num(U2_58194)) * sa_58191); (t126129 + (num(Z6_58195) * ca_58190)); }); Value m3_58199 = ({ const Value t126130[] = {add(Value((x_58197 * 0.07)), s0_58192), ({ Value t126131 = add(Value((y_58198 * 0.16)), s1_58193); add(t126131, Value((num(ph_58187) * 0.004))); })}; call(G.fb_1378, undefined, t126130, uint32_t(2)); }); Value n3_58200 = ({ const Value t126132[] = {add(Value((x_58197 * 0.22)), s1_58193), Value(((y_58198 * 0.55) + (0.2 * num(m3_58199))))}; call(G.fb_1378, undefined, t126132, uint32_t(2)); }); Value f3_58201 = ({ const Value t126133[] = {Value((x_58197 * 0.8)), add(Value((y_58198 * 2.2)), s0_58192)}; call(G.fb_1378, undefined, t126133, uint32_t(2)); });
(void)(G.A_1380 = ({ const Value t126134[] = {Value(({ double t126135 = (0.8 + (0.38 * num(m3_58199))); (t126135 + ((0.22 * num(n3_58200)) * num(lod_58196))); }))}; call(G.clamp4_222, undefined, t126134, uint32_t(1)); }));
(void)(G.H2_1381 = Value(0.0));
(void)(G.O_1382 = ({ const Value t126136[] = {Value(({ double t126138 = ({ double t126137 = (0.4 + (0.6 * num(m3_58199))); (t126137 + ((0.42 * num(n3_58200)) * num(lod_58196))); }); (t126138 + ((0.12 * num(f3_58201)) * num(lod_58196))); }))}; call(G.clamp4_222, undefined, t126136, uint32_t(1)); }));
return undefined;
}
// side7 50046
Value f9416(double d_59114, double k_59115, Value hs_59100, double m3_59087, Value K_59077, Value q2_59078, Value time_59084, Value z_59086, double slim4_59093, double H6_59089, double tip2_59092, Value G16_59088) { if (missing(k_59115)) k_59115 = 1.0; 
return ({ const Value t129138 = hs_59100; ({ const Value t129139[] = {Value(function(w9417, "", 1, {Value(d_59114), Value(k_59115), Value(m3_59087), K_59077, q2_59078, time_59084, z_59086, Value(slim4_59093), Value(H6_59089), Value(tip2_59092), G16_59088}, 2))}; invoke(t129138, NM(16), SITE(88009), t129139, uint32_t(1)); }); });
}
// lamp3 51870
Value w9589(const Call& c) { Globals& G = *now_; (void)c;     Value p_60397 = c[0]; 
(void)({ const Value t131709 = p_60397; ({ const Value t131710[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(4072)}; invoke(t131709, NM(126), SITE(89914), t131710, uint32_t(5)); }); });
(void)({ const Value t131711 = p_60397; ({ const Value t131712[] = {TX(7135), TX(7136), TX(1636), Value(0.01)}; invoke(t131711, NM(217), SITE(89915), t131712, uint32_t(4)); }); });
(void)({ const Value t131713 = p_60397; ({ const Value t131714[] = {Value(0.0), Value(0.12), Value(0.02), Value(0.0), Value(G.TAU28_1488), G.STEEL3_1497, Value(0.008)}; invoke(t131713, NM(175), SITE(89916), t131714, uint32_t(7)); }); });
return undefined;
}
// still 52107
Value w9626(const Call& c) { Globals& G = *now_; (void)c;     Value x_60478 = c[0]; Value V3_60479 = c[1]; Value P14_60480 = c[2]; Value s2_60481 = c[3]; 
const Value t131849 = V3_60479; needObject(t131849); Value k_60482 = get(t131849, NM(135), SITE(90000)); Value X_60483 = get(t131849, NM(83), SITE(90001)); Value g_60484 = get(t131849, NM(8), SITE(90002)); Value w_60485 = get(t131849, NM(4), SITE(90003)); Value h4_60486 = get(t131849, NM(182), SITE(90004)); Value B12_60487 = get(V3_60479, NM(88), SITE(90005)); Value R3_60488 = ({ const Value t131850[] = {Value(53.0)}; call(G.rng_1562, undefined, t131850, uint32_t(1)); }); Value p_60489 = ({ const Value t131851[] = {x_60478, k_60482}; construct(G.Pen2_1496, t131851, uint32_t(2)); }); double L3_60490 = (num(w_60485) / num(k_60482)); bool late3_60491 = less(get(s2_60481, NM(102), SITE(90006)), Value(18.0), 1);
Value G16_60492 = ({ const Value t131852 = x_60478; ({ const Value t131853[] = {Value(0.0), Value(0.0), Value(0.0), B12_60487}; invoke(t131852, NM(265), SITE(90007), t131853, uint32_t(4)); }); });
(void)({ const Value t131854 = G16_60492; ({ const Value t131855[] = {Value(0.0), (late3_60491 ? TX(7175) : TX(7176))}; invoke(t131854, NM(43), SITE(90008), t131855, uint32_t(2)); }); });
(void)({ const Value t131856 = G16_60492; ({ const Value t131857[] = {Value(1.0), (late3_60491 ? TX(7177) : TX(7178))}; invoke(t131856, NM(43), SITE(90009), t131857, uint32_t(2)); }); });
(void)({ const Value t131858 = G16_60492; set(x_60478, NM(25), t131858, SITE(90010)); t131858; });
(void)({ const Value t131859 = x_60478; ({ const Value t131860[] = {Value(0.0), Value(0.0), w_60485, B12_60487}; invoke(t131859, NM(44), SITE(90011), t131860, uint32_t(4)); }); });

(void)({ const Value t131861 = p_60489; ({ const Value t131862[] = {Value(0.0), B12_60487, Value(function(w9628, "", 1, {Value(L3_60490), R3_60488, Value(late3_60491)}, 2))}; invoke(t131861, NM(53), SITE(90012), t131862, uint32_t(3)); }); });
(void)(G16_60492 = ({ const Value t131863 = x_60478; ({ const Value t131864[] = {Value(0.0), B12_60487, Value(0.0), h4_60486}; invoke(t131863, NM(265), SITE(90013), t131864, uint32_t(4)); }); }));
(void)({ const Value t131865 = G16_60492; ({ const Value t131866[] = {Value(0.0), f9627(TX(7179), TX(7180), late3_60491)}; invoke(t131865, NM(43), SITE(90014), t131866, uint32_t(2)); }); });
(void)({ const Value t131867 = G16_60492; ({ const Value t131868[] = {Value(1.0), f9627(TX(7181), TX(7182), late3_60491)}; invoke(t131867, NM(43), SITE(90015), t131868, uint32_t(2)); }); });
(void)({ const Value t131869 = G16_60492; set(x_60478, NM(25), t131869, SITE(90016)); t131869; });
(void)({ const Value t131870 = x_60478; ({ const Value t131871[] = {Value(0.0), B12_60487, w_60485, Value((num(h4_60486) - num(B12_60487)))}; invoke(t131870, NM(44), SITE(90017), t131871, uint32_t(4)); }); });
{ double n3_60506 = 0.0;
for (; (n3_60506 < 7.0); (n3_60506 = (n3_60506 + 1.0))) {
{
Value y_60507 = add(B12_60487, Value(({ double t131873 = (num(h4_60486) - num(B12_60487)); (t131873 * Jpow((n3_60506 / 7.0), 1.5)); })));
(void)({ const Value t131874 = TX(7183); set(x_60478, NM(25), t131874, SITE(90018)); t131874; });
(void)({ const Value t131875 = x_60478; ({ const Value t131876[] = {Value(0.0), y_60507, w_60485, Value((2.0 + (n3_60506 * 1.2)))}; invoke(t131875, NM(44), SITE(90019), t131876, uint32_t(4)); }); });
{ double a2_60508 = (num(call(R3_60488, undefined, nullptr, uint32_t(0))) * 20.0);
for (; less(Value(a2_60508), w_60485, 0); (void)(a2_60508 = ({ double t131877 = a2_60508; (t131877 + ((0.16 + (0.06 * n3_60506)) * num(k_60482))); }))) {
{
double q2_60509 = ((0.05 + (0.022 * n3_60506)) * num(k_60482));
(void)({ const Value t131880 = f9627(({ Value t131879 = listed({TX(7139), TX(4355), TX(7184)}); element(t131879, std::floor((num(call(R3_60488, undefined, nullptr, uint32_t(0))) * 3.0))); }), TX(7185), late3_60491); set(x_60478, NM(25), t131880, SITE(90020)); t131880; });
(void)({ const Value t131881 = x_60478; invoke(t131881, NM(159), SITE(90021), nullptr, uint32_t(0)); });
(void)({ const Value t131882 = x_60478; ({ const Value t131883[] = {Value(a2_60508), y_60507, Value(q2_60509), Value(M_PI), G.TAU29_1560}; invoke(t131882, NM(175), SITE(90022), t131883, uint32_t(5)); }); });
(void)({ const Value t131884 = x_60478; ({ const Value t131885[] = {Value((a2_60508 + q2_60509)), Value((num(y_60507) - (q2_60509 * 0.25))), Value((q2_60509 * 0.7)), Value(M_PI), G.TAU29_1560}; invoke(t131884, NM(175), SITE(90023), t131885, uint32_t(5)); }); });
(void)({ const Value t131886 = x_60478; invoke(t131886, NM(161), SITE(90024), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// constructor 54056
Value w9721(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t132701 = Value(array()); set(self, NM(193), t132701, SITE(90493)); t132701; });
(void)({ const Value t132702 = null; set(self, NM(171), t132702, SITE(90494)); t132702; });
(void)({ const double t132703 = 0.0; set(self, NM(115), Value(t132703), SITE(90495)); t132703; });
(void)({ const Value t132706 = ({ const Value t132704[] = {Value((({ double t132705 = G.TX_1659; (t132705 * G.TY_1660); }) * 4.0))}; construct(global(NM(510), SITE(90496)), t132704, uint32_t(1)); }); set(self, NM(1321), t132706, SITE(90497)); t132706; });
return self;
}
// under3 54103
Value w9729(const Call& c) { (void)c;     Value K_60953 = c[0]; Value P14_60954 = c[1]; Value f3_60955 = c[2]; 
if (truthy(get(K_60953, NM(499), SITE(90541)))) {
(void)({ const Value t132761 = get(get(K_60953, NM(499), SITE(90542)), NM(1290), SITE(90543)); ({ const Value t132762[] = {f3_60955}; invoke(t132761, NM(2), SITE(90544), t132762, uint32_t(1)); }); });
} else {
(void)({ const Value t132763[] = {K_60953, P14_60954}; call(f3_60955, undefined, t132763, uint32_t(2)); });
}
return undefined;
}
// firBig 54708
Value w9765(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61194 = c[0]; 
Value l_61195 = listed({listed({Value((-0.016)), Value(0.0)}), listed({Value((-0.014)), Value(0.06)})}); Value R3_61196 = Value(array()); double n3_61197 = (8.0 + double(i32((num(({ const Value t133303[] = {s2_61194, Value(1.0)}; call(G.hash_226, undefined, t133303, uint32_t(2)); })) * 3.0)) | i32(0.0))); double w_61198 = (0.17 + (0.06 * num(({ const Value t133304[] = {s2_61194, Value(2.0)}; call(G.hash_226, undefined, t133304, uint32_t(2)); }))));
(void)({ const Value t133305 = Value(array()); set(l_61195, NM(243), t133305, SITE(90982)); t133305; });
{ double i_61204 = 0.0;
for (; (i_61204 < n3_61197); (i_61204 = (i_61204 + 1.0))) {
{
const Value t133307 = listOf(f9766(i_61204, 3.0, n3_61197, w_61198, s2_61194)); Value q2_61205 = element(t133307, 0.0); Value y_61206 = element(t133307, 1.0); double g_61207 = (0.93 / n3_61197);
(void)({ const Value t133308 = l_61195; ({ const Value t133309[] = {listed({Value(((-num(q2_61205)) * 0.9)), add(y_61206, Value(0.012))}), listed({Value((-num(q2_61205))), Value((num(y_61206) - 0.006))}), listed({Value(((-num(q2_61205)) * 0.62)), add(y_61206, Value((g_61207 * 0.34)))}), listed({Value(((-num(q2_61205)) * 0.44)), add(y_61206, Value((g_61207 * 0.62)))})}; invoke(t133308, NM(2), SITE(90983), t133309, uint32_t(4)); }); });
if (truthy(i_61204)) {
(void)({ const Value t133310 = get(l_61195, NM(243), SITE(90984)); ({ const Value t133311[] = {listed({listed({Value(((-num(q2_61205)) * 0.98)), add(y_61206, Value(0.002))}), listed({Value(((-num(q2_61205)) * 0.6)), add(y_61206, Value((g_61207 * 0.36)))}), listed({Value(((-num(q2_61205)) * 0.12)), add(y_61206, Value((g_61207 * 0.5)))}), listed({Value(((-num(q2_61205)) * 0.3)), add(y_61206, Value((g_61207 * 0.16)))})})}; invoke(t133310, NM(2), SITE(90985), t133311, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t133312 = l_61195; ({ const Value t133313[] = {listed({Value(0.0), Value(1.0)})}; invoke(t133312, NM(2), SITE(90986), t133313, uint32_t(1)); }); });
{ double i_61208 = (n3_61197 - 1.0);
for (; (i_61208 >= 0.0); (i_61208 = (i_61208 - 1.0))) {
{
const Value t133315 = listOf(f9766(i_61208, 4.0, n3_61197, w_61198, s2_61194)); Value q2_61209 = element(t133315, 0.0); Value y_61210 = element(t133315, 1.0); double g_61211 = (0.93 / n3_61197);
(void)({ const Value t133316 = l_61195; ({ const Value t133317[] = {listed({Value((num(q2_61209) * 0.44)), add(y_61210, Value((g_61211 * 0.62)))}), listed({Value((num(q2_61209) * 0.62)), add(y_61210, Value((g_61211 * 0.34)))}), listed({q2_61209, Value((num(y_61210) - 0.006))}), listed({Value((num(q2_61209) * 0.9)), add(y_61210, Value(0.012))})}; invoke(t133316, NM(2), SITE(90987), t133317, uint32_t(4)); }); });
if (truthy(i_61208)) {
(void)({ const Value t133318 = get(l_61195, NM(243), SITE(90988)); ({ const Value t133319[] = {listed({listed({Value((num(q2_61209) * 0.98)), add(y_61210, Value(0.002))}), listed({Value((num(q2_61209) * 0.6)), add(y_61210, Value((g_61211 * 0.36)))}), listed({Value((num(q2_61209) * 0.06)), add(y_61210, Value((g_61211 * 0.5)))}), listed({Value((num(q2_61209) * 0.34)), add(y_61210, Value((g_61211 * 0.16)))})})}; invoke(t133318, NM(2), SITE(90989), t133319, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t133320 = l_61195; ({ const Value t133321[] = {listed({Value(0.014), Value(0.06)}), listed({Value(0.016), Value(0.0)})}; invoke(t133320, NM(2), SITE(90990), t133321, uint32_t(2)); }); });
(void)({ const Value t133322 = listed({listed({Value((-0.016)), Value(0.0)}), listed({Value((-0.013)), Value(0.066)}), listed({Value(0.013), Value(0.066)}), listed({Value(0.016), Value(0.0)})}); set(l_61195, NM(209), t133322, SITE(90991)); t133322; });
(void)({ R3_61196; undefined; });
return l_61195;
}
// cone2 54740
Value w9769(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61222 = c[0]; 
Value l_61223 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.5), Value(4.0)}), listed({Value(0.0), Value(0.5), Value(0.0), Value(0.85), Value(3.0)}), listed({Value(0.0), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_61224 = 0.0;
for (; (i_61224 < 30.0); (i_61224 = (i_61224 + 1.0))) {
{
double y_61225 = (0.14 + ((0.82 * i_61224) / 30.0)); double d_61226 = (truthy(double(i32(i_61224) & i32(1.0))) ? 1.0 : (-1.0)); double w_61227 = ((((1.0 - y_61225) * 0.2) + 0.015) * (0.7 + (0.5 * num(({ const Value t133342[] = {s2_61222, Value(i_61224)}; call(G.hash_226, undefined, t133342, uint32_t(2)); })))));
(void)({ const Value t133343 = l_61223; ({ const Value t133344[] = {listed({Value(0.0), Value(y_61225), Value(((d_61226 * w_61227) * 0.6)), Value((y_61225 - 0.012)), Value(1.0)}), listed({Value(((d_61226 * w_61227) * 0.6)), Value((y_61225 - 0.012)), Value((d_61226 * w_61227)), Value((y_61225 + 0.012)), Value(1.0)})}; invoke(t133343, NM(2), SITE(90998), t133344, uint32_t(2)); }); });
if ((y_61225 < 0.75)) {
(void)({ const Value t133345 = l_61223; ({ const Value t133346[] = {listed({Value(((d_61226 * w_61227) * 0.55)), Value((y_61225 - 0.01)), Value(((d_61226 * w_61227) * 0.62)), Value((y_61225 - 0.035)), Value(1.0)})}; invoke(t133345, NM(2), SITE(90999), t133346, uint32_t(1)); }); });
}
}
} }
return l_61223;
}
// swisslake 60515
Value w9927(const Call& c) { Globals& G = *now_; (void)c;     Value sd_62187 = c[0]; Value X_62188 = c[1]; 
return Value((640.0 + (330.0 * num(({ const Value t135863[] = {sd_62187, Value(1422.0), Value((num(X_62188) / 3000.0))}; call(G.noise_227, undefined, t135863, uint32_t(3)); })))));
}
// species 61028
Value w9992(const Call& c) { (void)c;     Value r_62459 = c[0]; 
return (less(r_62459, Value(0.5), 0) ? listed({TX(105), Value(9.0), Value(18.0)}) : (less(r_62459, Value(0.8), 0) ? listed({TX(1774), Value(9.0), Value(18.0)}) : (less(r_62459, Value(0.9), 0) ? listed({TX(7356), Value(0.9), Value(2.0)}) : listed({TX(110), Value(0.8), Value(2.6)}))));
}
// function 61110
Value w9999(const Call& c) { Globals& G = *now_; (void)c;     Value e_62468 = c[0]; 
return ({ const Value t136309 = ({ const Value t136308[] = {e_62468}; call(G.open3_1842, undefined, t136308, uint32_t(1)); }); !truthy(t136309) ? t136309 : Value(less(get(get(e_62468, NM(120), SITE(92798)), NM(40), SITE(92799)), Value(2150.0), 0)); });
}
// creosote 62243
Value w10122(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63029 = c[0]; 
Value m3_63030 = Value(array());
{ double i_63031 = 0.0;
for (; (i_63031 < 9.0); (i_63031 = (i_63031 + 1.0))) {
{
double a2_63032 = ({ double t137435 = ((-1.05) + ((2.1 * i_63031) / 8.0)); (t137435 + (0.14 * (num(({ const Value t137434[] = {s2_63029, Value(i_63031)}; call(G.hash_226, undefined, t137434, uint32_t(2)); })) - 0.5))); }); double L3_63033 = (0.7 + (0.3 * num(({ const Value t137436[] = {s2_63029, Value(i_63031), Value(2.0)}; call(G.hash_226, undefined, t137436, uint32_t(3)); })))); double x_63034 = (std::sin(a2_63032) * L3_63033); double y_63035 = (std::cos(a2_63032) * L3_63033);
(void)({ const Value t137437 = m3_63030; ({ const Value t137438[] = {({ const Value t137439[] = {Value(0.0), Value(0.0), Value((x_63034 * 0.9)), Value((y_63035 * 0.9)), Value(0.011), Value(0.005)}; call(G.stick_1900, undefined, t137439, uint32_t(6)); })}; invoke(t137437, NM(2), SITE(93448), t137438, uint32_t(1)); }); });
for (Walk t137440(listed({listed({Value(0.72), Value(0.07)}), listed({Value(1.0), Value(0.09)})})); t137440.next();) { const Value t137441 = listOf(t137440.now()); Value u_63036 = element(t137441, 0.0); Value r_63037 = element(t137441, 1.0);
(void)({ const Value t137442 = m3_63030; ({ const Value t137443[] = {({ const Value t137444[] = {add(s2_63029, Value(i_63031)), Value(({ double t137446 = (x_63034 * num(u_63036)); (t137446 + (0.05 * (num(({ const Value t137445[] = {s2_63029, Value(i_63031), Value(double(i32((5.0 + (num(u_63036) * 9.0))) | i32(0.0)))}; call(G.hash_226, undefined, t137445, uint32_t(3)); })) - 0.5))); })), Value((y_63035 * num(u_63036))), Value((num(r_63037) * (0.8 + (0.5 * num(({ const Value t137447[] = {s2_63029, Value(i_63031), Value(3.0)}; call(G.hash_226, undefined, t137447, uint32_t(3)); })))))), Value(6.0)}; call(G.head3_1907, undefined, t137444, uint32_t(5)); })}; invoke(t137442, NM(2), SITE(93449), t137443, uint32_t(1)); }); });
}
}
} }
return ({ const Value t137448[] = {({ const Value t137449[] = {m3_63030}; call(G.many_1898, undefined, t137449, uint32_t(1)); }), Value(0.8)}; call(G.low3_1899, undefined, t137448, uint32_t(2)); });
}
// motel 62681
Value w10144(const Call& c) { Globals& G = *now_; (void)c;     Value K_63092 = c[0]; Value i_63093 = c[1]; Value T4_63094 = c[2]; 
const Value t137523 = T4_63094; needObject(t137523); Value r_63095 = get(t137523, NM(126), SITE(93484)); Value P14_63096 = ({ const Value t137524[] = {K_63092, get(T4_63094, NM(83), SITE(93485)), add(get(T4_63094, NM(8), SITE(93486)), Value(1.0)), get(T4_63094, NM(235), SITE(93487)), get(T4_63094, NM(48), SITE(93488))}; call(G.pen4_1892, undefined, t137524, uint32_t(5)); }); Value mat5_63097 = ({ const Value t137525[] = {K_63092}; call(G.near5_1890, undefined, t137525, uint32_t(1)); }); double n3_63098 = 7.0; Value wall4_63099 = ({ const Value t137526[] = {({ Value t137528 = listed({listed({Value(226.0), Value(206.0), Value(176.0)}), listed({Value(206.0), Value(188.0), Value(166.0)}), listed({Value(214.0), Value(158.0), Value(132.0)}), listed({Value(176.0), Value(196.0), Value(190.0)})}); element(t137528, double(i32((num(({ const Value t137527[] = {Value(1.0)}; call(r_63095, undefined, t137527, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_63097, undefined, t137526, uint32_t(1)); }); Value door4_63100 = ({ const Value t137529[] = {({ Value t137531 = listed({listed({Value(62.0), Value(138.0), Value(142.0)}), listed({Value(178.0), Value(72.0), Value(58.0)}), listed({Value(202.0), Value(146.0), Value(62.0)}), listed({Value(84.0), Value(108.0), Value(152.0)})}); element(t137531, double(i32((num(({ const Value t137530[] = {Value(2.0)}; call(r_63095, undefined, t137530, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_63097, undefined, t137529, uint32_t(1)); }); Value roof4_63101 = ({ const Value t137532[] = {listed({Value(122.0), Value(92.0), Value(78.0)})}; call(mat5_63097, undefined, t137532, uint32_t(1)); }); const Value t137533 = K_63092; needObject(t137533); Value c2_63102 = get(t137533, NM(128), SITE(93489));
(void)({ const double t137534 = 0.9; set(c2_63102, NM(162), Value(t137534), SITE(93490)); t137534; });
(void)({ const Value t137535 = P14_63096; ({ const Value t137536[] = {Value(4.0), Value(0.0), Value((n3_63098 * 4.3)), Value(2.9), wall4_63099}; invoke(t137535, NM(82), SITE(93491), t137536, uint32_t(5)); }); });
{ double e_63104 = 0.0;
for (; (e_63104 < n3_63098); (e_63104 = (e_63104 + 1.0))) {
{
double a2_63105 = (4.0 + (e_63104 * 4.3));
(void)({ const Value t137538 = P14_63096; ({ const Value t137539[] = {Value((a2_63105 + 0.5)), Value(0.0), Value(0.95), Value(2.05), door4_63100}; invoke(t137538, NM(82), SITE(93492), t137539, uint32_t(5)); }); });
(void)({ const Value t137540 = P14_63096; ({ const Value t137541[] = {Value((a2_63105 + 1.8)), Value(0.85), Value(1.8), Value(1.1), ({ const Value t137542[] = {K_63092, ({ const Value t137543[] = {Value((20.0 + e_63104))}; call(r_63095, undefined, t137543, uint32_t(1)); })}; call(G.pane2_1891, undefined, t137542, uint32_t(2)); }), Value(true)}; invoke(t137540, NM(82), SITE(93493), t137541, uint32_t(6)); }); });
(void)({ const Value t137544 = P14_63096; ({ const Value t137545[] = {Value((a2_63105 + 2.0)), Value(0.2), Value(1.1), Value(0.5), ({ const Value t137546[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(mat5_63097, undefined, t137546, uint32_t(1)); }), Value(false)}; invoke(t137544, NM(82), SITE(93494), t137545, uint32_t(6)); }); });
if (less(get(get(K_63092, NM(171), SITE(93495)), NM(203), SITE(93496)), Value(0.01), 1)) {
{
(void)({ const Value t137549 = ({ const Value t137547 = K_63092; ({ const Value t137548[] = {G.WARM9_1886, get(get(K_63092, NM(171), SITE(93497)), NM(203), SITE(93498))}; invoke(t137547, NM(233), SITE(93499), t137548, uint32_t(2)); }); }); set(c2_63102, NM(25), t137549, SITE(93500)); t137549; });
(void)({ const Value t137550 = c2_63102; ({ const Value t137551[] = {Value((num(({ const Value t137552 = P14_63096; ({ const Value t137553[] = {Value((a2_63105 + 1.62))}; invoke(t137552, NM(83), SITE(93501), t137553, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t137554 = P14_63096; ({ const Value t137555[] = {Value(2.2)}; invoke(t137554, NM(241), SITE(93502), t137555, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t137550, NM(44), SITE(93503), t137551, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t137556 = P14_63096; ({ const Value t137557[] = {listed({listed({Value(3.2), Value(2.8)}), listed({Value(3.2), Value(3.15)}), listed({Value((5.0 + (n3_63098 * 4.3))), Value(3.15)}), listed({Value((5.0 + (n3_63098 * 4.3))), Value(2.8)})}), roof4_63101}; invoke(t137556, NM(245), SITE(93504), t137557, uint32_t(2)); }); });
if (less(get(get(K_63092, NM(171), SITE(93505)), NM(203), SITE(93506)), Value(0.01), 1)) {
(void)({ const Value t137558[] = {K_63092, P14_63096, listed({listed({listed({Value(3.2), Value(3.3)}), listed({Value((5.0 + (n3_63098 * 4.3))), Value(3.3)})})}), ({ Value t137560 = G.NEON2_1889; element(t137560, ({ Value t137559 = G.COLS2_1922; element(t137559, Jmod(num(get(i_63093, NM(106), SITE(93507))), 6.0)); })); }), Value(1.0)}; call(G.tube3_1894, undefined, t137558, uint32_t(5)); });
}
(void)({ const Value t137561 = P14_63096; ({ const Value t137562[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(3.4)}), listed({Value(3.4), Value(5.0)}), listed({Value(3.4), Value(0.0)})}), wall4_63099}; invoke(t137561, NM(245), SITE(93508), t137562, uint32_t(2)); }); });
(void)({ const Value t137563 = P14_63096; ({ const Value t137564[] = {listed({listed({Value((-10.4)), Value(3.1)}), listed({Value((-10.4)), Value(3.55)}), listed({Value(4.6), Value(5.5)}), listed({Value(4.6), Value(5.05)})}), roof4_63101}; invoke(t137563, NM(245), SITE(93509), t137564, uint32_t(2)); }); });
(void)({ const Value t137565 = P14_63096; ({ const Value t137566[] = {listed({listed({Value((-8.2)), Value(0.5)}), listed({Value((-8.2)), Value(3.0)}), listed({Value((-2.2)), Value(3.7)}), listed({Value((-2.2)), Value(0.5)})}), ({ const Value t137567 = K_63092; ({ const Value t137568[] = {({ const Value t137569 = K_63092; ({ const Value t137570[] = {({ const Value t137571 = get(K_63092, NM(171), SITE(93510)); ({ const Value t137572[] = {listed({Value(84.0), Value(104.0), Value(112.0)})}; invoke(t137571, NM(267), SITE(93511), t137572, uint32_t(1)); }); }), G.WARM9_1886, Value((0.75 * num(get(get(K_63092, NM(171), SITE(93512)), NM(203), SITE(93513)))))}; invoke(t137569, NM(234), SITE(93514), t137570, uint32_t(3)); }); })}; invoke(t137567, NM(233), SITE(93515), t137568, uint32_t(1)); }); })}; invoke(t137565, NM(245), SITE(93516), t137566, uint32_t(2)); }); });
(void)({ const Value t137573 = P14_63096; ({ const Value t137574[] = {listed({listed({listed({Value((-6.2)), Value(0.5)}), listed({Value((-6.2)), Value(3.2)})}), listed({listed({Value((-4.2)), Value(0.5)}), listed({Value((-4.2)), Value(3.45)})})})}; invoke(t137573, NM(246), SITE(93517), t137574, uint32_t(1)); }); });
(void)({ const Value t137575 = P14_63096; ({ const Value t137576[] = {Value((-1.2)), Value(0.0), Value(1.2), Value(2.2), door4_63100}; invoke(t137575, NM(82), SITE(93518), t137576, uint32_t(5)); }); });
(void)({ const Value t137577 = P14_63096; ({ const Value t137578[] = {TX(7409), Value((0.1 + 1.6)), Value(2.5), Value(0.62), ({ const Value t137579 = K_63092; ({ const Value t137580[] = {G.WHITE9_1885, Value(0.8)}; invoke(t137579, NM(233), SITE(93519), t137580, uint32_t(2)); }); })}; invoke(t137577, NM(37), SITE(93520), t137578, uint32_t(5)); }); });
if (less(({ const Value t137581[] = {Value(3.0)}; call(r_63095, undefined, t137581, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t137582 = P14_63096; ({ const Value t137583[] = {listed({listed({listed({Value(37.5), Value(0.0)}), listed({Value(37.2), Value(8.2)})})}), ({ const Value t137584[] = {listed({Value(120.0), Value(98.0), Value(76.0)})}; call(mat5_63097, undefined, t137584, uint32_t(1)); }), Value(Jmax(1.4, (0.34 * num(get(T4_63094, NM(235), SITE(93521))))))}; invoke(t137582, NM(246), SITE(93522), t137583, uint32_t(3)); }); });
Value l2_63106 = Value(array());
{ double e_63107 = 0.0;
for (; (e_63107 < 11.0); (e_63107 = (e_63107 + 1.0))) {
{
double t_63108 = ((-0.35) + ((e_63107 / 10.0) * 3.85));
(void)({ const Value t137586 = l2_63106; ({ const Value t137587[] = {listed({listed({Value(37.2), Value(8.2)}), listed({Value((37.2 + (std::cos(t_63108) * 1.4))), Value((8.3 + (std::sin(t_63108) * 1.2)))}), listed({Value((37.2 + (std::cos(t_63108) * 2.3))), Value((7.9 + (std::sin(t_63108) * 1.0)))})})}; invoke(t137586, NM(2), SITE(93523), t137587, uint32_t(1)); }); });
}
} }
(void)({ const Value t137588 = P14_63096; ({ const Value t137589[] = {l2_63106, ({ const Value t137590[] = {listed({Value(96.0), Value(110.0), Value(73.0)})}; call(mat5_63097, undefined, t137590, uint32_t(1)); }), Value(1.5)}; invoke(t137588, NM(246), SITE(93524), t137589, uint32_t(3)); }); });
}
}
(void)f2437(K_63092, P14_63096, (-17.0), made(SHAPE(1619), {get(i_63093, NM(106), SITE(93525)), ({ Value t137591 = get(G.NAMES5_1921, NM(2985), SITE(93526)); element(t137591, Jmod(num(get(i_63093, NM(106), SITE(93527))), 6.0)); })}));
Value l_63103 = Value(array());
{ double e_63109 = 0.0;
for (; (e_63109 < 4.0); (e_63109 = (e_63109 + 1.0))) {
if (less(({ const Value t137593[] = {Value((40.0 + e_63109))}; call(r_63095, undefined, t137593, uint32_t(1)); }), Value(0.62), 0)) {
(void)({ const Value t137594 = l_63103; ({ const Value t137595[] = {listed({Value((7.0 + (e_63109 * 8.2))), ({ Value t137597 = listed({TX(1284), TX(1959), TX(2056), TX(6554), TX(312)}); element(t137597, double(i32((num(({ const Value t137596[] = {Value((44.0 + e_63109))}; call(r_63095, undefined, t137596, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), ({ Value t137599 = listed({TX(1963), TX(1960), TX(362), TX(7410), TX(7411)}); element(t137599, double(i32((num(({ const Value t137598[] = {Value((48.0 + e_63109))}; call(r_63095, undefined, t137598, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), Value((less(({ const Value t137600[] = {Value((52.0 + e_63109))}; call(r_63095, undefined, t137600, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; invoke(t137594, NM(2), SITE(93528), t137595, uint32_t(1)); }); });
}
} }
(void)({ const Value t137601[] = {K_63092, i_63093, Value((num(get(i_63093, NM(108), SITE(93529))) - 6.0)), l_63103}; call(G.cars_1923, undefined, t137601, uint32_t(4)); });
if (less(({ const Value t137602[] = {Value(6.0)}; call(r_63095, undefined, t137602, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t137603[] = {K_63092, Value((1.0 - num(({ const Value t137604[] = {K_63092, ({ const Value t137605[] = {Value(61.0)}; call(r_63095, undefined, t137605, uint32_t(1)); }), Value((-2.0)), Value((-8.0))}; call(G.night__1924, undefined, t137604, uint32_t(4)); })))), Value(function(w10145, "", 0, {K_63092, i_63093, r_63095}, 2))}; call(G.shown_1925, undefined, t137603, uint32_t(3)); });
}
return undefined;
}
// headframe 62827
Value w10153(const Call& c) { Globals& G = *now_; (void)c;     Value K_63159 = c[0]; Value i_63160 = c[1]; Value T4_63161 = c[2]; 
const Value t137829 = T4_63161; needObject(t137829); Value r_63162 = get(t137829, NM(126), SITE(93661)); Value P14_63163 = ({ const Value t137830[] = {K_63159, get(T4_63161, NM(83), SITE(93662)), add(get(T4_63161, NM(8), SITE(93663)), Value(1.0)), get(T4_63161, NM(235), SITE(93664)), get(T4_63161, NM(48), SITE(93665)), Value((less(({ const Value t137831[] = {Value(1.0)}; call(r_63162, undefined, t137831, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_1892, undefined, t137830, uint32_t(6)); }); Value wood4_63164 = ({ const Value t137832 = T4_63161; ({ const Value t137833[] = {listed({Value(122.0), Value(98.0), Value(78.0)})}; invoke(t137832, NM(240), SITE(93666), t137833, uint32_t(1)); }); }); Value rust2_63165 = ({ const Value t137834 = T4_63161; ({ const Value t137835[] = {listed({Value(146.0), Value(86.0), Value(60.0)})}; invoke(t137834, NM(240), SITE(93667), t137835, uint32_t(1)); }); });
(void)({ const double t137836 = 0.9; set(get(K_63159, NM(128), SITE(93668)), NM(162), Value(t137836), SITE(93669)); t137836; });
for (Walk t137837(listed({listed({Value((-34.0)), Value(46.0), Value(9.0)}), listed({Value((-60.0)), Value(30.0), Value(6.0)})})); t137837.next();) { const Value t137838 = listOf(t137837.now()); Value a2_63166 = element(t137838, 0.0); Value w_63167 = element(t137838, 1.0); Value h4_63168 = element(t137838, 2.0);
(void)({ const Value t137839 = P14_63163; ({ const Value t137840[] = {listed({listed({Value((num(a2_63166) - (num(w_63167) / 2.0))), Value((-1.0))}), listed({Value((num(a2_63166) - (num(w_63167) * 0.1))), h4_63168}), listed({add(a2_63166, Value((num(w_63167) * 0.12))), Value((num(h4_63168) * 0.96))}), listed({add(a2_63166, Value((num(w_63167) / 2.0))), Value((-1.0))})}), ({ const Value t137841 = T4_63161; ({ const Value t137842[] = {(less(({ const Value t137843[] = {Value(2.0)}; call(r_63162, undefined, t137843, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(204.0), Value(176.0), Value(118.0)}) : listed({Value(178.0), Value(152.0), Value(128.0)}))}; invoke(t137841, NM(240), SITE(93670), t137842, uint32_t(1)); }); })}; invoke(t137839, NM(245), SITE(93671), t137840, uint32_t(2)); }); });
}
(void)({ const Value t137844 = P14_63163; ({ const Value t137845[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-1.0)), Value(15.0)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(1.0), Value(15.0)})}), listed({listed({Value(1.0), Value(15.0)}), listed({Value(12.0), Value(0.0)})}), listed({listed({Value((-2.4)), Value(4.6)}), listed({Value(2.4), Value(4.6)})}), listed({listed({Value((-1.8)), Value(9.0)}), listed({Value(1.8), Value(9.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(2.4), Value(4.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value((-2.4)), Value(4.6)})}), listed({listed({Value((-2.4)), Value(4.6)}), listed({Value(1.8), Value(9.0)})}), listed({listed({Value(2.4), Value(4.6)}), listed({Value((-1.8)), Value(9.0)})}), listed({listed({Value(2.3), Value(9.0)}), listed({Value(5.4), Value(9.0)})})}), ({ const Value t137846 = T4_63161; ({ const Value t137847[] = {listed({Value(110.0), Value(88.0), Value(70.0)})}; invoke(t137846, NM(240), SITE(93672), t137847, uint32_t(1)); }); }), Value(Jmax(1.0, (0.34 * num(get(T4_63161, NM(235), SITE(93673))))))}; invoke(t137844, NM(246), SITE(93674), t137845, uint32_t(3)); }); });
(void)({ const Value t137848 = P14_63163; ({ const Value t137849[] = {Value(0.0), Value(15.6), Value(1.5), null, Value(true)}; invoke(t137848, NM(231), SITE(93675), t137849, uint32_t(5)); }); });
(void)({ const Value t137850 = P14_63163; ({ const Value t137851[] = {listed({listed({listed({Value((-1.5)), Value(15.6)}), listed({Value(1.5), Value(15.6)})}), listed({listed({Value(0.0), Value(14.1)}), listed({Value(0.0), Value(17.1)})})})}; invoke(t137850, NM(246), SITE(93676), t137851, uint32_t(1)); }); });
(void)({ const Value t137852 = P14_63163; ({ const Value t137853[] = {Value((-14.0)), Value(0.0), Value(7.0), Value(5.4), wood4_63164}; invoke(t137852, NM(82), SITE(93677), t137853, uint32_t(5)); }); });
(void)({ const Value t137854 = P14_63163; ({ const Value t137855[] = {listed({listed({Value((-14.4)), Value(5.4)}), listed({Value((-14.4)), Value(7.6)}), listed({Value((-6.6)), Value(5.4)})}), rust2_63165}; invoke(t137854, NM(245), SITE(93678), t137855, uint32_t(2)); }); });
(void)({ const Value t137856 = P14_63163; ({ const Value t137857[] = {listed({listed({listed({Value((-7.0)), Value(5.8)}), listed({Value((-1.4)), Value(9.4)})}), listed({listed({Value((-7.0)), Value(5.0)}), listed({Value((-1.6)), Value(8.6)})})})}; invoke(t137856, NM(246), SITE(93679), t137857, uint32_t(1)); }); });
(void)({ const Value t137858 = P14_63163; ({ const Value t137859[] = {Value(14.0), Value(0.0), Value(9.0), Value(3.4), rust2_63165}; invoke(t137858, NM(82), SITE(93680), t137859, uint32_t(5)); }); });
(void)({ const Value t137860 = P14_63163; ({ const Value t137861[] = {listed({listed({Value(13.6), Value(3.4)}), listed({Value(18.5), Value(5.6)}), listed({Value(23.4), Value(3.4)})}), ({ const Value t137862 = T4_63161; ({ const Value t137863[] = {listed({Value(118.0), Value(92.0), Value(78.0)})}; invoke(t137862, NM(240), SITE(93681), t137863, uint32_t(1)); }); })}; invoke(t137860, NM(245), SITE(93682), t137861, uint32_t(2)); }); });
(void)({ const Value t137864 = P14_63163; ({ const Value t137865[] = {Value(16.0), Value(0.6), Value(1.4), Value(1.5), ({ const Value t137866 = T4_63161; ({ const Value t137867[] = {listed({Value(48.0), Value(42.0), Value(40.0)})}; invoke(t137866, NM(240), SITE(93683), t137867, uint32_t(1)); }); })}; invoke(t137864, NM(82), SITE(93684), t137865, uint32_t(5)); }); });
(void)({ const Value t137868 = T4_63161; ({ const Value t137869[] = {Value(0.0), Value(17.4), Value(0.5)}; invoke(t137868, NM(1097), SITE(93685), t137869, uint32_t(3)); }); });
return undefined;
}
// hitch 63467
Value w10223(const Call& c) { (void)c;      
return undefined;
}
// patrol 63486
Value w10226(const Call& c) { Globals& G = *now_; (void)c;     Value K_63624 = c[0]; Value q2_63625 = c[1]; Value T4_63626 = c[2]; 
Value fast_63627 = ({ const Value t139414 = ({ const Value t139412 = get(get(K_63624, NM(120), SITE(94713)), NM(468), SITE(94714)); !truthy(t139412) ? t139412 : Value(({ double t139411 = (num(get(K_63624, NM(167), SITE(94715))) * 3.6); (t139411 > (num(get(get(K_63624, NM(120), SITE(94716)), NM(468), SITE(94717))) * 1.12)); })); }); !truthy(t139414) ? t139414 : Value((std::fabs(({ Value t139413 = get(K_63624, NM(77), SITE(94718)); (num(t139413) - num(get(q2_63625, NM(77), SITE(94719)))); })) < 130.0)); });
(void)({ const Value t139415 = K_63624; ({ const Value t139416[] = {made(SHAPE(1627), {(truthy(get(G.CARS_725, NM(2988), SITE(94720))) ? TX(7500) : TX(310)), get(q2_63625, NM(77), SITE(94721)), Value(1.0), Value(0.0), Value(4.7), TX(284), TX(282), TX(295), Value(true), Value(0.0), fast_63627, Value(1.0)}), get(q2_63625, NM(108), SITE(94722)), get(get(K_63624, NM(119), SITE(94723)), NM(40), SITE(94724))}; invoke(t139415, NM(1476), SITE(94725), t139416, uint32_t(3)); }); });
const Value t139417 = K_63624; needObject(t139417); Value c2_63628 = get(t139417, NM(128), SITE(94726)); Value P14_63629 = ({ const Value t139418[] = {K_63624, q2_63625, T4_63626}; call(G.straight_1929, undefined, t139418, uint32_t(3)); });
if (!truthy(get(G.CARS_725, NM(2988), SITE(94727)))) {
(void)({ const Value t139419 = P14_63629; ({ const Value t139420[] = {Value((-0.75)), Value(0.5), Value(0.95), Value(0.5), ({ const Value t139421 = T4_63626; ({ const Value t139422[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t139421, NM(161), SITE(94728), t139422, uint32_t(1)); }); }), Value(false)}; invoke(t139419, NM(82), SITE(94729), t139420, uint32_t(6)); }); });
}
if (truthy(fast_63627)) {
(void)({ const Value t139423[] = {K_63624, ({ const Value t139424 = P14_63629; ({ const Value t139425[] = {Value((-0.4))}; invoke(t139424, NM(83), SITE(94730), t139425, uint32_t(1)); }); }), ({ const Value t139426 = P14_63629; ({ const Value t139427[] = {Value(1.5)}; invoke(t139426, NM(241), SITE(94731), t139427, uint32_t(1)); }); }), Value((5.0 * num(get(T4_63626, NM(235), SITE(94732))))), ((Jmod((num(get(K_63624, NM(123), SITE(94733))) * 5.0), 1.0) < 0.5) ? listed({Value(255.0), Value(74.0), Value(61.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)})), Value(0.34)}; call(G.glow_1893, undefined, t139423, uint32_t(6)); });
}
(void)({ c2_63628; undefined; });
(void)({ const Value t139428 = K_63624; ({ const Value t139429[] = {Value((num(get(q2_63625, NM(77), SITE(94734))) - 3.4)), get(q2_63625, NM(108), SITE(94735)), made(SHAPE(1628), {TX(7501), TX(7502), TX(7503), Value(2.0), TX(304), TX(59), Value((-1.0))})}; invoke(t139428, NM(125), SITE(94736), t139429, uint32_t(3)); }); });
return undefined;
}
// duel 63584
Value w10236(const Call& c) { Globals& G = *now_; (void)c;     Value K_63706 = c[0]; Value q2_63707 = c[1]; Value T4_63708 = c[2]; 
double t_63709 = Jmod(num(get(K_63706, NM(123), SITE(94872))), 24.0); bool down5_63710 = ((t_63709 > 15.0) && (t_63709 < 21.0)); bool shot2_63711 = ((t_63709 > 14.7) && (t_63709 < 15.0));
for (Walk t139641(listed({Value((-1.0)), Value(1.0)})); t139641.next();) { Value d_63712 = t139641.now();
{
Value X_63713 = ({ Value t139642 = get(q2_63707, NM(77), SITE(94873)); add(t139642, Value((num(d_63712) * 6.5))); }); bool fall3_63714 = (less(d_63712, Value(0.0), 1) && down5_63710);
if (!fall3_63714) {
(void)({ const Value t139643 = K_63706; ({ const Value t139644[] = {X_63713, get(q2_63707, NM(108), SITE(94874)), made(SHAPE(1628), {(less(d_63712, Value(0.0), 0) ? TX(7505) : TX(7506)), TX(7372), TX(7503), Value(2.0), (less(d_63712, Value(0.0), 0) ? TX(7507) : TX(7508)), (((t_63709 > 14.4) && (t_63709 < 21.0)) ? TX(657) : TX(61)), Value((-num(d_63712)))})}; invoke(t139643, NM(125), SITE(94875), t139644, uint32_t(3)); }); });
} else {
{
Value P14_63715 = ({ const Value t139645[] = {K_63706, ({ const Value t139646 = K_63706; ({ const Value t139647[] = {X_63713, get(q2_63707, NM(108), SITE(94876))}; invoke(t139646, NM(296), SITE(94877), t139647, uint32_t(2)); }); }), get(T4_63708, NM(8), SITE(94878)), get(T4_63708, NM(235), SITE(94879)), get(T4_63708, NM(239), SITE(94880))}; call(G.pen4_1892, undefined, t139645, uint32_t(5)); });
(void)({ const Value t139648 = P14_63715; ({ const Value t139649[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-0.9)), Value(0.16)}), listed({Value((-0.1)), Value(0.3)}), listed({Value(0.6), Value(0.26)}), listed({Value(0.7), Value(0.0)})}), ({ const Value t139650 = T4_63708; ({ const Value t139651[] = {listed({Value(34.0), Value(36.0), Value(42.0)})}; invoke(t139650, NM(161), SITE(94881), t139651, uint32_t(1)); }); })}; invoke(t139648, NM(245), SITE(94882), t139649, uint32_t(2)); }); });
(void)({ const Value t139652 = P14_63715; ({ const Value t139653[] = {Value(0.84), Value(0.14), Value(0.13), ({ const Value t139654 = T4_63708; ({ const Value t139655[] = {listed({Value(184.0), Value(146.0), Value(116.0)})}; invoke(t139654, NM(161), SITE(94883), t139655, uint32_t(1)); }); }), Value(true)}; invoke(t139652, NM(231), SITE(94884), t139653, uint32_t(5)); }); });
(void)({ const Value t139656 = P14_63715; ({ const Value t139657[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.24), Value(0.12)}), listed({Value(1.4), Value(0.2)}), listed({Value(1.6), Value(0.12)}), listed({Value(1.7), Value(0.0)})}), ({ const Value t139658 = T4_63708; ({ const Value t139659[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; invoke(t139658, NM(161), SITE(94885), t139659, uint32_t(1)); }); })}; invoke(t139656, NM(245), SITE(94886), t139657, uint32_t(2)); }); });
}
}
if (shot2_63711) {
{
Value P14_63716 = ({ const Value t139660[] = {K_63706, ({ const Value t139661 = K_63706; ({ const Value t139662[] = {X_63713, get(q2_63707, NM(108), SITE(94887))}; invoke(t139661, NM(296), SITE(94888), t139662, uint32_t(2)); }); }), get(T4_63708, NM(8), SITE(94889)), get(T4_63708, NM(235), SITE(94890)), get(T4_63708, NM(239), SITE(94891)), Value((-num(d_63712)))}; call(G.pen4_1892, undefined, t139660, uint32_t(6)); });
(void)({ const Value t139663[] = {K_63706, ({ const Value t139664 = P14_63716; ({ const Value t139665[] = {Value(0.8)}; invoke(t139664, NM(83), SITE(94892), t139665, uint32_t(1)); }); }), ({ const Value t139666 = P14_63716; ({ const Value t139667[] = {Value(1.15)}; invoke(t139666, NM(241), SITE(94893), t139667, uint32_t(1)); }); }), Value((1.2 * num(get(T4_63708, NM(235), SITE(94894))))), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.9)}; call(G.glow_1893, undefined, t139663, uint32_t(6)); });
}
}
}
}
{ double j_63717 = 0.0;
for (; (j_63717 < 6.0); (j_63717 = (j_63717 + 1.0))) {
(void)({ const Value t139669 = K_63706; ({ const Value t139670[] = {Value(({ double t139671 = (num(get(q2_63707, NM(77), SITE(94895))) - 5.0); (t139671 + (j_63717 * 1.9)); })), add(get(q2_63707, NM(108), SITE(94896)), Value(2.4)), ({ Obj* t139672 = object(6); copyInto(t139672, ({ const Value t139673 = K_63706; ({ const Value t139674[] = {({ Value t139675 = get(q2_63707, NM(110), SITE(94897)); add(t139675, Value(j_63717)); })}; invoke(t139673, NM(353), SITE(94898), t139674, uint32_t(1)); }); })); t139672->put(NM(143), Value(double(i32(j_63717) & i32(1.0)))); t139672->put(NM(144), TX(7509)); t139672->put(NM(113), (truthy(({ const bool t139676 = down5_63710; !t139676 ? Value(t139676) : Value(Jmod(j_63717, 2.0)); })) ? TX(959) : TX(61))); t139672->put(NM(57), ((j_63717 == 2.0) ? TX(624) : ({ 0.0; undefined; }))); t139672->put(NM(114), Value(((j_63717 < 3.0) ? 1.0 : (-1.0)))); Value{t139672}; })}; invoke(t139669, NM(125), SITE(94899), t139670, uint32_t(3)); }); });
} }
return undefined;
}
// palmtree 63929
Value w10279(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63904 = c[0]; 
double lean5_63905 = ((num(({ const Value t139948[] = {s2_63904, Value(1.0)}; call(G.hash_226, undefined, t139948, uint32_t(2)); })) - 0.5) * 0.06); Value m3_63906 = listed({listed({listed({Value((-0.013)), Value(0.0)}), listed({Value(((lean5_63905 * 0.4) - 0.01)), Value(0.5)}), listed({Value((lean5_63905 - 0.009)), Value(0.9)}), listed({Value((lean5_63905 + 0.009)), Value(0.9)}), listed({Value(((lean5_63905 * 0.4) + 0.01)), Value(0.5)}), listed({Value(0.015), Value(0.0)})}), ({ const Value t139949[] = {s2_63904, Value(lean5_63905), Value(0.865), Value(0.024), Value(0.05), Value(8.0), Value(0.9)}; call(G.blob_1958, undefined, t139949, uint32_t(7)); })});
{ double e_63908 = 0.0;
for (; (e_63908 < 13.0); (e_63908 = (e_63908 + 1.0))) {
{
double a2_63909 = ((-2.05) + ((4.1 * e_63908) / 12.0)); double L3_63910 = (0.115 * (0.86 + (0.28 * num(({ const Value t139951[] = {s2_63904, Value(e_63908), Value(4.0)}; call(G.hash_226, undefined, t139951, uint32_t(3)); }))))); double x_63911 = (lean5_63905 + (std::sin(a2_63909) * L3_63910)); double y_63912 = (0.915 + ((std::cos(a2_63909) * L3_63910) * 0.8));
(void)({ const Value t139952 = m3_63906; ({ const Value t139953[] = {listed({listed({Value(lean5_63905), Value(0.925)}), listed({add(({ const Value t139954[] = {Value(lean5_63905), Value(x_63911), Value(0.55)}; call(G.mix3_223, undefined, t139954, uint32_t(3)); }), Value(0.012)), add(({ const Value t139955[] = {Value(0.925), Value(y_63912), Value(0.5)}; call(G.mix3_223, undefined, t139955, uint32_t(3)); }), Value(0.016))}), listed({Value(x_63911), Value(y_63912)}), listed({Value((num(({ const Value t139956[] = {Value(lean5_63905), Value(x_63911), Value(0.55)}; call(G.mix3_223, undefined, t139956, uint32_t(3)); })) - 0.012)), Value((num(({ const Value t139957[] = {Value(0.925), Value(y_63912), Value(0.5)}; call(G.mix3_223, undefined, t139957, uint32_t(3)); })) - 0.012))})})}; invoke(t139952, NM(2), SITE(95021), t139953, uint32_t(1)); }); });
}
} }
Value g_63907 = ({ const Value t139958[] = {m3_63906}; call(G.group5_1960, undefined, t139958, uint32_t(1)); });
(void)({ const Value t139959 = listed({element(m3_63906, 0.0)}); set(g_63907, NM(621), t139959, SITE(95022)); t139959; });
return g_63907;
}
// function 64428
Value w10302(const Call& c) { (void)c;     Value a2_64005 = c[0]; Value b_64006 = c[1]; 
return Value(({ Value t140135 = element(a2_64005, 0.0); (num(t140135) - num(element(b_64006, 0.0))); }));
}
// species 64997
Value w10343(const Call& c) { (void)c;     Value r_64097 = c[0]; Value d_64098 = c[1]; Value H6_64099 = c[2]; 
return (less(r_64097, Value(0.66), 0) ? listed({TX(7722), Value(9.0), Value(19.0)}) : (less(r_64097, Value(0.84), 0) ? listed({TX(105), Value(9.0), Value(20.0)}) : (less(r_64097, Value(0.92), 0) ? listed({TX(1829), Value(0.4), Value(1.0)}) : listed({TX(110), Value(0.7), Value(2.6)}))));
}
// species 65517
Value w10367(const Call& c) { (void)c;     Value r_64166 = c[0]; 
return (less(r_64166, Value(0.55), 0) ? listed({TX(7539), Value(0.8), Value(2.0)}) : (less(r_64166, Value(0.8), 0) ? listed({TX(7720), Value(7.0), Value(12.0)}) : listed({TX(7540), Value(0.8), Value(1.8)})));
}
// muletrain 67497
Value w10574(const Call& c) { Globals& G = *now_; (void)c;     Value K_65392 = c[0]; Value q2_65393 = c[1]; Value T4_65394 = c[2]; 
Value g_65395 = ({ const Value t143560[] = {K_65392, Value(130.0), Value(1.3), Value((num(({ const Value t143561 = T4_65394; ({ const Value t143562[] = {Value(1.0)}; invoke(t143561, NM(126), SITE(97232), t143562, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t143560, uint32_t(4)); }); Value P14_65396 = f126(K_65392, T4_65394, undefined);
{ double e_65397 = 0.0;
for (; (e_65397 < 5.0); (e_65397 = (e_65397 + 1.0))) {
{
double X_65398 = ({ Value t143566 = ({ Value t143564 = get(q2_65393, NM(77), SITE(97233)); add(t143564, get(g_65395, NM(7), SITE(97234))); }); (num(t143566) - (({ Value t143565 = get(g_65395, NM(114), SITE(97235)); (num(t143565) * e_65397); }) * 3.1)); }); const Value t143569 = listOf(({ const Value t143567 = T4_65394; ({ const Value t143568[] = {Value(X_65398)}; invoke(t143567, NM(53), SITE(97236), t143568, uint32_t(1)); }); })); Value x_65399 = element(t143569, 0.0); Value y_65400 = element(t143569, 1.0); Value Q2_65401 = ({ Value t143571 = ({ Obj* t143570 = object(3); copyInto(t143570, T4_65394); t143570->put(NM(7), x_65399); t143570->put(NM(8), y_65400); Value{t143570}; }); f126(K_65392, t143571, made(SHAPE(183), {get(g_65395, NM(114), SITE(97237))})); });
(void)({ const Value t143572 = K_65392; ({ const Value t143573[] = {TX(771), Value(X_65398), get(q2_65393, NM(108), SITE(97238)), made(SHAPE(1664), {get(g_65395, NM(114), SITE(97239)), Value(({ double t143574 = (num(get(K_65392, NM(123), SITE(97240))) * 3.0); (t143574 + e_65397); })), Value(1.05), ({ Value t143575 = listed({TX(7804), TX(7446), TX(7805), TX(7806), TX(7807)}); element(t143575, e_65397); })})}; invoke(t143572, NM(946), SITE(97241), t143573, uint32_t(4)); }); });
if (truthy(e_65397)) {
{
(void)({ const Value t143576 = Q2_65401; ({ const Value t143577[] = {Value((-0.65)), Value(0.95), Value(0.95), Value(0.52), ({ Value t143578 = listed({listed({Value(196.0), Value(178.0), Value(140.0)}), listed({Value(150.0), Value(100.0), Value(70.0)})}); element(t143578, double(i32(e_65397) & i32(1.0))); })}; invoke(t143576, NM(82), SITE(97242), t143577, uint32_t(5)); }); });
(void)({ const Value t143579 = Q2_65401; ({ const Value t143580[] = {listed({listed({listed({Value(0.95), Value(1.02)}), listed({Value(1.5), Value(0.8)}), listed({Value(2.45), Value(1.1)})})}), listed({Value(176.0), Value(150.0), Value(110.0)}), Value(0.8)}; invoke(t143579, NM(246), SITE(97243), t143580, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t143581 = Q2_65401; ({ const Value t143582[] = {listed({listed({listed({Value((-0.1)), Value(1.15)}), listed({Value(0.1), Value(0.55)})})}), listed({Value(70.0), Value(90.0), Value(130.0)}), Value(Jmax(1.8, (0.15 * num(get(T4_65394, NM(235), SITE(97244))))))}; invoke(t143581, NM(246), SITE(97245), t143582, uint32_t(3)); }); });
(void)({ const Value t143583 = Q2_65401; ({ const Value t143584[] = {listed({listed({listed({Value((-0.12)), Value(1.15)}), listed({Value((-0.05)), Value(1.75)})})}), listed({Value(150.0), Value(70.0), Value(54.0)}), Value(Jmax(2.0, (0.24 * num(get(T4_65394, NM(235), SITE(97246))))))}; invoke(t143583, NM(246), SITE(97247), t143584, uint32_t(3)); }); });
(void)({ const Value t143585 = Q2_65401; ({ const Value t143586[] = {Value(0.0), Value(1.92), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t143585, NM(231), SITE(97248), t143586, uint32_t(5)); }); });
(void)({ const Value t143587 = Q2_65401; ({ const Value t143588[] = {listed({listed({Value((-0.28)), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.13), Value(2.18)}), listed({Value((-0.12)), Value(2.18)})}), listed({Value(206.0), Value(186.0), Value(140.0)})}; invoke(t143587, NM(245), SITE(97249), t143588, uint32_t(2)); }); });
}
}
}
} }
return undefined;
}
// function 67848
Value w10607(const Call& c) { (void)c;     Value a2_65588 = c[0]; 
return listed({listed({a2_65588, Value(0.0)}), listed({Value((num(a2_65588) - 0.1)), Value(1.3)})});
}
// flyfisher 67905
Value w10615(const Call& c) { Globals& G = *now_; (void)c;     Value K_65629 = c[0]; Value q2_65630 = c[1]; Value T4_65631 = c[2]; 
Value P14_65632 = f126(K_65629, T4_65631, undefined); double u_65633 = std::sin((num(get(K_65629, NM(123), SITE(97619))) * 1.6)); Value l_65634 = Value(array());
(void)({ const Value t144181[] = {K_65629, P14_65632, Value((-7.0)), Value(7.0), get(q2_65630, NM(110), SITE(97620))}; call(G.creek_2071, undefined, t144181, uint32_t(5)); });
(void)({ const Value t144182[] = {K_65629, q2_65630, Value(0.0), made(SHAPE(1665), {TX(625), Value(1.0), Value(2.0), TX(304), TX(7835)})}; call(G.one4_2068, undefined, t144182, uint32_t(4)); });
(void)({ const Value t144183 = P14_65632; ({ const Value t144184[] = {listed({listed({listed({Value(0.35), Value(1.1)}), listed({Value((1.0 + (0.5 * u_65633))), Value(3.4)})})}), listed({Value(120.0), Value(96.0), Value(70.0)}), Value(0.9)}; invoke(t144183, NM(246), SITE(97621), t144184, uint32_t(3)); }); });
{ double e_65635 = 0.0;
for (; (e_65635 <= 10.0); (e_65635 = (e_65635 + 1.0))) {
(void)({ const Value t144186 = l_65634; ({ const Value t144187[] = {listed({Value(((1.0 + (0.5 * u_65633)) + ((e_65635 * 0.55) * ((u_65633 > 0.0) ? 1.0 : (-0.7))))), Value(({ double t144188 = (3.4 + ((0.7 * std::sin((e_65635 * 0.5))) * u_65633)); (t144188 - (e_65635 * 0.02)); }))})}; invoke(t144186, NM(2), SITE(97622), t144187, uint32_t(1)); }); });
} }
(void)({ const Value t144189 = P14_65632; ({ const Value t144190[] = {listed({l_65634}), listed({Value(226.0), Value(226.0), Value(180.0)}), Value(0.7)}; invoke(t144189, NM(246), SITE(97623), t144190, uint32_t(3)); }); });
return undefined;
}
// guardpost 68030
Value w10631(const Call& c) { Globals& G = *now_; (void)c;     Value K_65701 = c[0]; Value q2_65702 = c[1]; Value T4_65703 = c[2]; 
Value P14_65704 = f126(K_65701, T4_65703, undefined);
(void)({ const Value t144343 = P14_65704; ({ const Value t144344[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.7), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t144343, NM(82), SITE(97699), t144344, uint32_t(5)); }); });
(void)({ const Value t144345 = P14_65704; ({ const Value t144346[] = {Value((-1.6)), Value(2.7), Value(3.2), Value(0.3), listed({Value(120.0), Value(112.0), Value(100.0)})}; invoke(t144345, NM(82), SITE(97700), t144346, uint32_t(5)); }); });
(void)({ const Value t144347 = P14_65704; ({ const Value t144348[] = {Value((-0.9)), Value(1.1), Value(2.0), Value(1.0), Value(0.95), Value(0.0), Value(0.8), Value(1.1), get(q2_65702, NM(110), SITE(97701)), made(SHAPE(427), {Value(1.0)})}; invoke(t144347, NM(254), SITE(97702), t144348, uint32_t(10)); }); });
(void)({ const Value t144349 = P14_65704; ({ const Value t144350[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(1.0)})})}), get(P14_65704, NM(239), SITE(97703)), Value(2.0)}; invoke(t144349, NM(246), SITE(97704), t144350, uint32_t(3)); }); });
{ double e_65706 = 0.0;
for (; (e_65706 < 7.0); (e_65706 = (e_65706 + 1.0))) {
(void)({ const Value t144352 = P14_65704; ({ const Value t144353[] = {Value((2.0 + (e_65706 * 0.8))), Value(0.95), Value(0.8), Value(0.16), (truthy(double(i32(e_65706) & i32(1.0))) ? listed({Value(230.0), Value(228.0), Value(220.0)}) : listed({Value(196.0), Value(56.0), Value(46.0)})), Value(false)}; invoke(t144352, NM(82), SITE(97705), t144353, uint32_t(6)); }); });
} }
Value l_65705 = listed({listed({listed({Value((-9.0)), Value(1.9)}), listed({Value((-2.0)), Value(1.9)})}), listed({listed({Value((-9.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.2)})}), listed({listed({Value((-9.0)), Value(0.5)}), listed({Value((-2.0)), Value(0.5)})})});
{ double a2_65707 = (-9.0);
for (; (a2_65707 <= (-2.0)); (void)(a2_65707 = (a2_65707 + 1.75))) {
(void)({ const Value t144355 = l_65705; ({ const Value t144356[] = {listed({listed({Value(a2_65707), Value(0.0)}), listed({Value(a2_65707), Value(2.2)}), listed({Value((a2_65707 - 0.3)), Value(2.5)})})}; invoke(t144355, NM(2), SITE(97706), t144356, uint32_t(1)); }); });
} }
(void)({ const Value t144357 = P14_65704; ({ const Value t144358[] = {l_65705, get(P14_65704, NM(239), SITE(97707)), Value(0.9)}; invoke(t144357, NM(246), SITE(97708), t144358, uint32_t(3)); }); });
(void)({ const Value t144359 = P14_65704; ({ const Value t144360[] = {Value(0.0), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t144359, NM(257), SITE(97709), t144360, uint32_t(4)); }); });
(void)({ const Value t144361[] = {K_65701, q2_65702, Value(1.7), made(SHAPE(1667), {Value(1.0), TX(7855), TX(7855), Value(1.0), TX(7856)})}; call(G.one4_2068, undefined, t144361, uint32_t(4)); });
return undefined;
}
// raftcamp 69027
Value w10730(const Call& c) { Globals& G = *now_; (void)c;     Value K_66360 = c[0]; Value i_66361 = c[1]; Value T4_66362 = c[2]; 
Value P14_66363 = ({ const Value t146116[] = {K_66360, ({ const Value t146117[] = {K_66360, i_66361, T4_66362}; call(G.atRoad_2086, undefined, t146117, uint32_t(3)); })}; call(G.kit4_2084, undefined, t146116, uint32_t(2)); });
{
Value G16_66368 = get(({ Value t146120 = get(K_66360, NM(372), SITE(98783)); element(t146120, get(({ const Value t146118 = get(K_66360, NM(119), SITE(98784)); ({ const Value t146119[] = {get(i_66361, NM(77), SITE(98785)), Value(12.0)}; invoke(t146118, NM(53), SITE(98786), t146119, uint32_t(2)); }); }), NM(376), SITE(98787))); }), NM(364), SITE(98788));
(void)({ const Value t146121 = P14_66363; ({ const Value t146122[] = {listed({listed({Value((-3.4)), Value((-0.3))}), listed({Value((-1.6)), Value(0.12)}), listed({Value(2.0), Value(0.34)}), listed({Value(9.0), Value(0.42)}), listed({Value(17.0), Value(0.36)}), listed({Value(21.0), Value(0.16)}), listed({Value(23.0), Value((-0.3))})}), ({ const Value t146123 = K_66360; ({ const Value t146124[] = {({ const Value t146125 = K_66360; ({ const Value t146126[] = {Value(0.0), ({ const Value t146127 = get(K_66360, NM(171), SITE(98789)); ({ const Value t146128[] = {(truthy(({ const Value t146129 = global(NM(154), SITE(98790)); ({ const Value t146130[] = {G16_66368}; invoke(t146129, NM(1467), SITE(98791), t146130, uint32_t(1)); }); })) ? G16_66368 : listed({Value(178.0), Value(128.0), Value(98.0)}))}; invoke(t146127, NM(267), SITE(98792), t146128, uint32_t(1)); }); })}; invoke(t146125, NM(284), SITE(98793), t146126, uint32_t(2)); }); })}; invoke(t146123, NM(233), SITE(98794), t146124, uint32_t(1)); }); }), Value(false)}; invoke(t146121, NM(245), SITE(98795), t146122, uint32_t(3)); }); });
}
(void)f10731((-12.0), listed({Value(150.0), Value(156.0), Value(160.0)}), P14_66363);
(void)f10731((-4.4), listed({Value(196.0), Value(160.0), Value(62.0)}), P14_66363);
for (Walk t146131(listed({listed({Value(7.0), listed({Value(206.0), Value(110.0), Value(66.0)})}), listed({Value(12.4), listed({Value(84.0), Value(124.0), Value(92.0)})}), listed({Value(18.0), listed({Value(80.0), Value(112.0), Value(150.0)})})})); t146131.next();) { const Value t146132 = listOf(t146131.now()); Value a2_66369 = element(t146132, 0.0); Value q2_66370 = element(t146132, 1.0);
{
(void)({ const Value t146133 = P14_66363; ({ const Value t146134[] = {listed({listed({Value((num(a2_66369) - 1.7)), Value(0.0)}), listed({Value((num(a2_66369) - 0.3)), Value(1.3)}), listed({add(a2_66369, Value(0.4)), Value(1.3)}), listed({add(a2_66369, Value(1.7)), Value(0.0)})}), q2_66370}; invoke(t146133, NM(245), SITE(98796), t146134, uint32_t(2)); }); });
(void)({ const Value t146135 = P14_66363; ({ const Value t146136[] = {listed({listed({add(a2_66369, Value(0.4)), Value(1.3)}), listed({add(a2_66369, Value(1.7)), Value(0.0)}), listed({add(a2_66369, Value(0.2)), Value(0.0)})}), Value(0.2)}; invoke(t146135, NM(250), SITE(98797), t146136, uint32_t(2)); }); });
if (less(get(get(K_66360, NM(171), SITE(98798)), NM(203), SITE(98799)), Value(0.3), 1)) {
(void)({ const Value t146137 = P14_66363; ({ const Value t146138[] = {a2_66369, Value(0.5), Value(2.0), G.WARM4_394, Value(0.5)}; invoke(t146137, NM(259), SITE(98800), t146138, uint32_t(5)); }); });
}
}
}
(void)({ const Value t146139 = P14_66363; ({ const Value t146140[] = {Value(0.4), Value(0.7), Value(2.6), Value(0.1), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t146139, NM(82), SITE(98801), t146140, uint32_t(5)); }); });
(void)({ const Value t146141 = P14_66363; ({ const Value t146142[] = {listed({listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.6), Value(0.7)})}), listed({listed({Value(2.8), Value(0.0)}), listed({Value(2.8), Value(0.7)})})}), get(P14_66363, NM(239), SITE(98802)), Value(1.0)}; invoke(t146141, NM(246), SITE(98803), t146142, uint32_t(3)); }); });
(void)({ const Value t146143 = P14_66363; ({ const Value t146144[] = {Value(0.7), Value(0.8), Value(0.5), Value(0.3), listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t146143, NM(82), SITE(98804), t146144, uint32_t(5)); }); });
(void)({ const Value t146145 = P14_66363; ({ const Value t146146[] = {Value(1.0), Value(1.2), Value(0.1), Value(0.6), Value(4.0), Value(0.22), Value(5.0)}; invoke(t146145, NM(260), SITE(98805), t146146, uint32_t(7)); }); });
if (less(get(get(K_66360, NM(171), SITE(98806)), NM(203), SITE(98807)), Value(0.3), 1)) {
(void)({ const Value t146147 = P14_66363; ({ const Value t146148[] = {Value(3.6), Value(0.4), Value(5.0), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.5)}; invoke(t146147, NM(259), SITE(98808), t146148, uint32_t(5)); }); });
}
if (less(get(get(K_66360, NM(120), SITE(98809)), NM(103), SITE(98810)), Value(0.3), 0)) {
(void)({ const Value t146149 = listed({listed({Value((-8.0)), made(SHAPE(1656), {Value((-1.0)), TX(625), Value(2.0)})}), listed({Value(0.2), made(SHAPE(1288), {Value(1.0), TX(625)})}), listed({Value(4.4), made(SHAPE(1288), {Value((-1.0)), TX(866)})}), listed({Value(5.4), made(SHAPE(1288), {Value((-1.0)), TX(866)})}), listed({Value(9.6), made(SHAPE(187), {Value((-1.0)), TX(623)})})}); ({ const Value t146150[] = {Value(function(w10733, "", 2, {K_66360, i_66361}, 2))}; invoke(t146149, NM(21), SITE(98811), t146150, uint32_t(1)); }); });
}
return undefined;
}
// r 70312
Value w10857(const Call& c) { (void)c;   const Value T4_66861 = c.fn->held_()[0];  Value n3_66863 = c[0]; 
return (equal(n3_66863, Value(33.0)) ? Value(0.0) : ({ const Value t146793 = T4_66861; ({ const Value t146794[] = {n3_66863}; invoke(t146793, NM(126), SITE(99073), t146794, uint32_t(1)); }); }));
}
// busstop 70490
Value w10898(const Call& c) { Globals& G = *now_; (void)c;     Value K_67043 = c[0]; Value q2_67044 = c[1]; Value T4_67045 = c[2]; 
Value P14_67046 = ({ const Value t147145[] = {K_67043, q2_67044, T4_67045}; call(G.straight2_2161, undefined, t147145, uint32_t(3)); });
(void)({ const Value t147146[] = {K_67043, P14_67046, Value(0.0), Value(3.4), Value(2.3), ({ const Value t147147 = T4_67045; ({ const Value t147148[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; invoke(t147147, NM(161), SITE(99287), t147148, uint32_t(1)); }); })}; call(G.shade4_2171, undefined, t147146, uint32_t(6)); });
(void)({ const Value t147149 = P14_67046; ({ const Value t147150[] = {Value((-1.3)), Value(0.42), Value(2.6), Value(0.08), ({ const Value t147151 = T4_67045; ({ const Value t147152[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t147151, NM(161), SITE(99288), t147152, uint32_t(1)); }); })}; invoke(t147149, NM(82), SITE(99289), t147150, uint32_t(5)); }); });
{ double j_67047 = 0.0;
for (; ({ double t147155 = j_67047; less(Value(t147155), ({ const Value t147154[] = {T4_67045, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_2162, undefined, t147154, uint32_t(4)); }), 0); }); (j_67047 = (j_67047 + 1.0))) {
if ((j_67047 < 2.0)) { (void)({ const Value t147156 = K_67043; ({ const Value t147157[] = {Value(({ double t147158 = (num(get(q2_67044, NM(77), SITE(99290))) - 0.9); (t147158 + (j_67047 * 1.1)); })), get(q2_67044, NM(108), SITE(99291)), ({ Obj* t147159 = object(2); copyInto(t147159, ({ const Value t147160 = K_67043; ({ const Value t147161[] = {({ Value t147162 = get(q2_67044, NM(110), SITE(99292)); add(t147162, Value(j_67047)); })}; invoke(t147160, NM(353), SITE(99293), t147161, uint32_t(1)); }); })); t147159->put(NM(113), TX(866)); Value{t147159}; })}; invoke(t147156, NM(125), SITE(99294), t147157, uint32_t(3)); }); });
 } else { if ((j_67047 == 2.0)) { (void)({ Value t147164 = add(get(q2_67044, NM(77), SITE(99295)), Value(2.3)); Value t147165 = get(q2_67044, NM(108), SITE(99296)); Value t147166 = ({ Value t147163 = get(q2_67044, NM(110), SITE(99297)); add(t147163, Value(j_67047)); }); f2612(K_67043, t147164, t147165, t147166, made(SHAPE(183), {Value(1.0)})); });
 } else { (void)({ const Value t147167 = K_67043; ({ const Value t147168[] = {Value((num(get(q2_67044, NM(77), SITE(99298))) - 2.4)), get(q2_67044, NM(108), SITE(99299)), ({ Obj* t147169 = object(2); copyInto(t147169, ({ const Value t147170 = K_67043; ({ const Value t147171[] = {({ Value t147172 = get(q2_67044, NM(110), SITE(99300)); add(t147172, Value(j_67047)); })}; invoke(t147170, NM(353), SITE(99301), t147171, uint32_t(1)); }); })); t147169->put(NM(113), ((std::sin((num(get(K_67043, NM(123), SITE(99302))) * 0.4)) > 0.4) ? TX(59) : TX(61))); Value{t147169}; })}; invoke(t147167, NM(125), SITE(99303), t147168, uint32_t(3)); }); });
 }
 }
} }
if (((std::fabs(({ Value t147173 = get(q2_67044, NM(77), SITE(99304)); (num(t147173) - num(get(K_67043, NM(77), SITE(99305)))); })) < 60.0) && less(({ const Value t147174 = T4_67045; ({ const Value t147175[] = {Value(5.0)}; invoke(t147174, NM(126), SITE(99306), t147175, uint32_t(1)); }); }), Value(0.5), 0))) {
(void)({ const Value t147176 = K_67043; ({ const Value t147177[] = {add(get(q2_67044, NM(77), SITE(99307)), Value(3.2)), Value((num(get(q2_67044, NM(108), SITE(99308))) - 0.4)), ({ Obj* t147178 = object(2); copyInto(t147178, ({ const Value t147179 = K_67043; ({ const Value t147180[] = {add(get(q2_67044, NM(110), SITE(99309)), Value(8.0))}; invoke(t147179, NM(353), SITE(99310), t147180, uint32_t(1)); }); })); t147178->put(NM(113), TX(959)); Value{t147178}; })}; invoke(t147176, NM(125), SITE(99311), t147177, uint32_t(3)); }); });
}
(void)({ const Value t147181 = P14_67046; ({ const Value t147182[] = {Value(2.7), Value(0.0), Value(0.7), Value(0.45), ({ const Value t147183 = T4_67045; ({ const Value t147184[] = {listed({Value(70.0), Value(92.0), Value(130.0)})}; invoke(t147183, NM(161), SITE(99312), t147184, uint32_t(1)); }); })}; invoke(t147181, NM(82), SITE(99313), t147182, uint32_t(5)); }); });
return undefined;
}
// function 71307
Value w10998(const Call& c) { (void)c;   const Value K_67566 = c.fn->held_()[0]; const Value i_67567 = c.fn->held_()[1];   
{ double j_67581 = 0.0;
for (; (j_67581 < 15.0); (j_67581 = (j_67581 + 1.0))) {
{
double u_67582 = ({ double t148931 = (num(get(K_67566, NM(123), SITE(100501))) * 0.05); (t148931 + (j_67581 * 1.3)); }); bool w_67583 = (Jmod(j_67581, 3.0) == 0.0); double X_67584 = (({ double t148932 = (num(get(i_67567, NM(77), SITE(100502))) - 19.0); (t148932 + (j_67581 * 2.6)); }) + (w_67583 ? (2.6 * std::sin(u_67582)) : 0.0));
(void)({ const Value t148933 = K_67566; ({ const Value t148934[] = {Value(X_67584), Value(({ double t148935 = (num(get(i_67567, NM(108), SITE(100503))) - 1.2); (t148935 - (0.4 * Jmod(j_67581, 3.0))); })), ({ Obj* t148936 = object(6); copyInto(t148936, ({ const Value t148937 = K_67566; ({ const Value t148938[] = {Value(Jmod(num(({ Value t148939 = get(i_67567, NM(106), SITE(100504)); add(t148939, Value(j_67581)); })), 97.0))}; invoke(t148937, NM(353), SITE(100505), t148938, uint32_t(1)); }); })); t148936->put(NM(114), Value(((std::cos(u_67582) > 0.0) ? 1.0 : (-1.0)))); t148936->put(NM(111), (w_67583 ? Value(((2.6 * std::sin(u_67582)) / 0.23)) : ({ 0.0; undefined; }))); t148936->put(NM(135), Value(((Jmod(j_67581, 6.0) == 5.0) ? 0.66 : 1.0))); t148936->put(NM(143), Value(((Jmod(j_67581, 4.0) == 1.0) ? 2.0 : 0.0))); t148936->put(NM(144), TX(1977)); Value{t148936}; })}; invoke(t148933, NM(125), SITE(100506), t148934, uint32_t(3)); }); });
}
} }
return undefined;
}
// shoreline 71693
Value w11025(const Call& c) { Globals& G = *now_; (void)c;     Value K_67787 = c[0]; Value i_67788 = c[1]; Value T4_67789 = c[2]; Value d_67790 = c[3]; 
Value z_67791 = add(Value(Jmax(108.0, (110.0 + (90.0 * num(({ const Value t149585[] = {get(get(K_67787, NM(119), SITE(100930)), NM(106), SITE(100931)), Value(620.0), Value((num(get(i_67788, NM(77), SITE(100932))) / 900.0))}; call(G.noise_227, undefined, t149585, uint32_t(3)); })))))), d_67790); double m3_67792 = ({ Value t149586 = get(K_67787, NM(181), SITE(100933)); (num(t149586) / num(add(z_67791, get(K_67787, NM(285), SITE(100934))))); });
return ({ Obj* t149587 = object(4); copyInto(t149587, T4_67789); t149587->put(NM(108), z_67791); t149587->put(NM(235), Value(m3_67792)); t149587->put(NM(83), ({ const Value t149588 = K_67787; ({ const Value t149589[] = {get(i_67788, NM(77), SITE(100935)), z_67791}; invoke(t149588, NM(296), SITE(100936), t149589, uint32_t(2)); }); })); Value{t149587}; });
}
// under12 72043
Value f11037(double a2_67834, Value col_67835, Value c2_67828, Value B12_67820, double y_67826, Value F6_67825, Value K_67818, Value T4_67821, Value L3_67829) { 
(void)({ const Value t149767 = c2_67828; invoke(t149767, NM(159), SITE(101044), nullptr, uint32_t(0)); });
(void)({ const Value t149768 = c2_67828; ({ const Value t149769[] = {({ const Value t149770 = B12_67820; ({ const Value t149771[] = {Value((-a2_67834))}; invoke(t149770, NM(83), SITE(101045), t149771, uint32_t(1)); }); }), ({ const Value t149772 = B12_67820; ({ const Value t149773[] = {Value(y_67826)}; invoke(t149772, NM(241), SITE(101046), t149773, uint32_t(1)); }); })}; invoke(t149768, NM(166), SITE(101047), t149769, uint32_t(2)); }); });
(void)({ const Value t149774 = c2_67828; ({ const Value t149775[] = {({ const Value t149776 = B12_67820; ({ const Value t149777[] = {Value(a2_67834)}; invoke(t149776, NM(83), SITE(101048), t149777, uint32_t(1)); }); }), ({ const Value t149778 = B12_67820; ({ const Value t149779[] = {Value(y_67826)}; invoke(t149778, NM(241), SITE(101049), t149779, uint32_t(1)); }); })}; invoke(t149774, NM(165), SITE(101050), t149775, uint32_t(2)); }); });
(void)({ const Value t149780 = c2_67828; ({ const Value t149781[] = {({ const Value t149782 = F6_67825; ({ const Value t149783[] = {Value(a2_67834)}; invoke(t149782, NM(83), SITE(101051), t149783, uint32_t(1)); }); }), ({ const Value t149784 = F6_67825; ({ const Value t149785[] = {Value(y_67826)}; invoke(t149784, NM(241), SITE(101052), t149785, uint32_t(1)); }); })}; invoke(t149780, NM(165), SITE(101053), t149781, uint32_t(2)); }); });
(void)({ const Value t149786 = c2_67828; ({ const Value t149787[] = {({ const Value t149788 = F6_67825; ({ const Value t149789[] = {Value((-a2_67834))}; invoke(t149788, NM(83), SITE(101054), t149789, uint32_t(1)); }); }), ({ const Value t149790 = F6_67825; ({ const Value t149791[] = {Value(y_67826)}; invoke(t149790, NM(241), SITE(101055), t149791, uint32_t(1)); }); })}; invoke(t149786, NM(165), SITE(101056), t149787, uint32_t(2)); }); });
(void)({ const Value t149792 = c2_67828; invoke(t149792, NM(164), SITE(101057), nullptr, uint32_t(0)); });
(void)({ const Value t149793 = f11036(col_67835, K_67818, T4_67821, L3_67829); set(c2_67828, NM(25), t149793, SITE(101058)); t149793; });
(void)({ const Value t149794 = c2_67828; invoke(t149794, NM(161), SITE(101059), nullptr, uint32_t(0)); });
return undefined;
}
// pane3 72800
Value w11142(const Call& c) { Globals& G = *now_; (void)c;     Value K_68164 = c[0]; Value h4_68165 = c[1]; Value t150722 = c[2]; if (t150722.undef()) t150722 = G.WARM12_2232; Value col_68166 = t150722; 
return ({ const Value t150723 = K_68164; ({ const Value t150724[] = {({ const Value t150725 = K_68164; ({ const Value t150726[] = {({ const Value t150727 = K_68164; ({ const Value t150728[] = {({ const Value t150729 = get(K_68164, NM(171), SITE(101629)); ({ const Value t150730[] = {listed({Value(58.0), Value(64.0), Value(68.0)})}; invoke(t150729, NM(267), SITE(101630), t150730, uint32_t(1)); }); }), get(get(K_68164, NM(171), SITE(101631)), NM(78), SITE(101632)), Value(0.3)}; invoke(t150727, NM(234), SITE(101633), t150728, uint32_t(3)); }); }), col_68166, Value((0.92 * num(({ const Value t150731 = get(K_68164, NM(171), SITE(101634)); ({ const Value t150732[] = {h4_68165, Value(Jmod((num(h4_68165) * 7.31), 1.0))}; invoke(t150731, NM(269), SITE(101635), t150732, uint32_t(2)); }); }))))}; invoke(t150725, NM(234), SITE(101636), t150726, uint32_t(3)); }); })}; invoke(t150723, NM(233), SITE(101637), t150724, uint32_t(1)); }); });
}
// kite 74745
Value w11272(const Call& c) { (void)c;     Value K_69183 = c[0]; Value q2_69184 = c[1]; Value T4_69185 = c[2]; 
const Value t153463 = T4_69185; needObject(t153463); Value m3_69186 = get(t153463, NM(235), SITE(103350)); const Value t153464 = K_69183; needObject(t153464); Value c2_69187 = get(t153464, NM(128), SITE(103351)); Value time_69188 = get(t153464, NM(123), SITE(103352)); Value x12_69189 = ({ Value t153465 = get(T4_69185, NM(7), SITE(103353)); add(t153465, Value(((9.0 + (1.5 * std::sin((num(time_69188) * 0.31)))) * num(m3_69186)))); }); double y12_69190 = ({ Value t153467 = add(get(get(K_69183, NM(82), SITE(103354)), NM(8), SITE(103355)), Value(96.0)); Jmax(num(t153467), ({ Value t153466 = get(T4_69185, NM(8), SITE(103356)); (num(t153466) - ((17.0 + (1.2 * std::sin((num(time_69188) * 0.47)))) * num(m3_69186))); })); }); double a2_69191 = ((-0.3) + (0.16 * std::sin((num(time_69188) * 0.8)))); double s2_69192 = Jmax((1.5 * num(m3_69186)), 7.0);
for (Walk t153468(listed({Value(0.0), Value(1.0)})); t153468.next();) { Value e_69193 = t153468.now();
(void)({ const Value t153469 = K_69183; ({ const Value t153470[] = {({ Value t153471 = get(q2_69184, NM(77), SITE(103357)); add(t153471, Value((num(e_69193) * 0.9))); }), get(q2_69184, NM(108), SITE(103358)), ({ Obj* t153472 = object(4); copyInto(t153472, ({ const Value t153473 = K_69183; ({ const Value t153474[] = {add(get(q2_69184, NM(110), SITE(103359)), e_69193)}; invoke(t153473, NM(353), SITE(103360), t153474, uint32_t(1)); }); })); t153472->put(NM(135), Value(0.7)); t153472->put(NM(113), (truthy(e_69193) ? TX(959) : TX(61))); t153472->put(NM(114), Value(1.0)); Value{t153472}; })}; invoke(t153469, NM(125), SITE(103361), t153470, uint32_t(3)); }); });
}
(void)({ const Value t153475 = c2_69187; invoke(t153475, NM(159), SITE(103362), nullptr, uint32_t(0)); });
(void)({ const Value t153476 = c2_69187; ({ const Value t153477[] = {({ Value t153478 = get(T4_69185, NM(7), SITE(103363)); add(t153478, Value((0.3 * num(m3_69186)))); }), Value(({ Value t153479 = get(T4_69185, NM(8), SITE(103364)); (num(t153479) - (0.8 * num(m3_69186))); }))}; invoke(t153476, NM(166), SITE(103365), t153477, uint32_t(2)); }); });
(void)({ const Value t153480 = c2_69187; ({ const Value t153481[] = {Value(({ double t153482 = (num(add(get(T4_69185, NM(7), SITE(103366)), x12_69189)) / 2.0); (t153482 + (2.0 * num(m3_69186))); })), Value(({ double t153483 = (num(add(get(T4_69185, NM(8), SITE(103367)), Value(y12_69190))) / 2.0); (t153483 + (3.0 * num(m3_69186))); })), x12_69189, Value(y12_69190)}; invoke(t153480, NM(212), SITE(103368), t153481, uint32_t(4)); }); });
(void)({ const Value t153486 = ({ const Value t153484 = K_69183; ({ const Value t153485[] = {get(get(K_69183, NM(171), SITE(103369)), NM(48), SITE(103370)), Value(0.4)}; invoke(t153484, NM(233), SITE(103371), t153485, uint32_t(2)); }); }); set(c2_69187, NM(158), t153486, SITE(103372)); t153486; });
(void)({ const double t153487 = 0.7; set(c2_69187, NM(162), Value(t153487), SITE(103373)); t153487; });
(void)({ const Value t153488 = c2_69187; invoke(t153488, NM(163), SITE(103374), nullptr, uint32_t(0)); });
(void)({ const Value t153489 = c2_69187; invoke(t153489, NM(31), SITE(103375), nullptr, uint32_t(0)); });
(void)({ const Value t153490 = c2_69187; ({ const Value t153491[] = {x12_69189, Value(y12_69190)}; invoke(t153490, NM(180), SITE(103376), t153491, uint32_t(2)); }); });
(void)({ const Value t153492 = c2_69187; ({ const Value t153493[] = {Value(a2_69191)}; invoke(t153492, NM(556), SITE(103377), t153493, uint32_t(1)); }); });
(void)({ const Value t153494 = c2_69187; invoke(t153494, NM(159), SITE(103378), nullptr, uint32_t(0)); });
(void)({ const Value t153495 = c2_69187; ({ const Value t153496[] = {Value(0.0), Value((-s2_69192))}; invoke(t153495, NM(166), SITE(103379), t153496, uint32_t(2)); }); });
(void)({ const Value t153497 = c2_69187; ({ const Value t153498[] = {Value((s2_69192 * 1.5)), Value(((-s2_69192) * 0.3)), Value((s2_69192 * 1.2)), Value((s2_69192 * 0.5))}; invoke(t153497, NM(212), SITE(103380), t153498, uint32_t(4)); }); });
(void)({ const Value t153499 = c2_69187; ({ const Value t153500[] = {Value((s2_69192 * 0.4)), Value((s2_69192 * 0.1)), Value(0.0), Value((s2_69192 * 0.7))}; invoke(t153499, NM(212), SITE(103381), t153500, uint32_t(4)); }); });
(void)({ const Value t153501 = c2_69187; ({ const Value t153502[] = {Value(((-s2_69192) * 0.4)), Value((s2_69192 * 0.1)), Value(((-s2_69192) * 1.2)), Value((s2_69192 * 0.5))}; invoke(t153501, NM(212), SITE(103382), t153502, uint32_t(4)); }); });
(void)({ const Value t153503 = c2_69187; ({ const Value t153504[] = {Value(((-s2_69192) * 1.5)), Value(((-s2_69192) * 0.3)), Value(0.0), Value((-s2_69192))}; invoke(t153503, NM(212), SITE(103383), t153504, uint32_t(4)); }); });
(void)({ const Value t153512 = ({ const Value t153505 = K_69183; ({ const Value t153506[] = {({ const Value t153507 = get(K_69183, NM(171), SITE(103384)); ({ const Value t153508[] = {({ Value t153511 = listed({listed({Value(204.0), Value(72.0), Value(56.0)}), listed({Value(220.0), Value(166.0), Value(62.0)}), listed({Value(80.0), Value(130.0), Value(170.0)})}); element(t153511, double(i32((num(({ const Value t153509 = T4_69185; ({ const Value t153510[] = {Value(3.0)}; invoke(t153509, NM(126), SITE(103385), t153510, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })}; invoke(t153507, NM(267), SITE(103386), t153508, uint32_t(1)); }); }), Value(0.95)}; invoke(t153505, NM(233), SITE(103387), t153506, uint32_t(2)); }); }); set(c2_69187, NM(25), t153512, SITE(103388)); t153512; });
(void)({ const Value t153513 = c2_69187; invoke(t153513, NM(161), SITE(103389), nullptr, uint32_t(0)); });
(void)({ const Value t153516 = ({ const Value t153514 = K_69183; ({ const Value t153515[] = {get(K_69183, NM(48), SITE(103390)), Value(0.7)}; invoke(t153514, NM(233), SITE(103391), t153515, uint32_t(2)); }); }); set(c2_69187, NM(158), t153516, SITE(103392)); t153516; });
(void)({ const Value t153517 = c2_69187; invoke(t153517, NM(163), SITE(103393), nullptr, uint32_t(0)); });
(void)({ const Value t153518 = c2_69187; invoke(t153518, NM(159), SITE(103394), nullptr, uint32_t(0)); });
(void)({ const Value t153519 = c2_69187; ({ const Value t153520[] = {Value(0.0), Value((s2_69192 * 0.7))}; invoke(t153519, NM(166), SITE(103395), t153520, uint32_t(2)); }); });
{ double e_69194 = 1.0;
for (; (e_69194 < 9.0); (e_69194 = (e_69194 + 1.0))) {
(void)({ const Value t153522 = c2_69187; ({ const Value t153523[] = {Value(((std::sin(({ double t153524 = (num(time_69188) * 3.0); (t153524 + e_69194); })) * s2_69192) * 0.14)), Value((s2_69192 * (0.7 + (e_69194 * 0.3))))}; invoke(t153522, NM(165), SITE(103396), t153523, uint32_t(2)); }); });
} }
(void)({ const Value t153525 = c2_69187; invoke(t153525, NM(163), SITE(103397), nullptr, uint32_t(0)); });
(void)({ const Value t153526 = c2_69187; invoke(t153526, NM(38), SITE(103398), nullptr, uint32_t(0)); });
return undefined;
}
// fan 75427
Value w11314(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69473 = c[0]; Value x_69474 = c[1]; Value y_69475 = c[2]; Value r_69476 = c[3]; Value t154307 = c[4]; if (t154307.undef()) t154307 = Value(15.0); Value n3_69477 = t154307; 
Value l_69478 = Value(array());
{ double i_69479 = 0.0;
for (; ({ double t154309 = i_69479; (t154309 < (num(n3_69477) * 2.0)); }); (i_69479 = (i_69479 + 1.0))) {
{
double a2_69480 = ({ double t154311 = ({ double t154310 = i_69479; (t154310 / (num(n3_69477) * 2.0)); }); (t154311 * G.TAU40_2307); }); double q2_69481 = (truthy(double(i32(i_69479) & i32(1.0))) ? 0.56 : (0.86 + (0.28 * num(({ const Value t154312[] = {s2_69473, Value(i_69479)}; call(G.hash_226, undefined, t154312, uint32_t(2)); })))));
(void)({ const Value t154313 = l_69478; ({ const Value t154314[] = {listed({add(x_69474, Value(((std::cos(a2_69480) * num(r_69476)) * q2_69481))), add(y_69475, Value((((std::sin(a2_69480) * num(r_69476)) * q2_69481) * 0.92)))})}; invoke(t154313, NM(2), SITE(103995), t154314, uint32_t(1)); }); });
}
} }
return l_69478;
}
// ring6 76625
Value f11384(double k_70003, Value c2_69978, Value sd_69987, Value i_69976, double zn_69985, double zf_69984, Value K_69975, Value X_69983, Value H6_69986) { Globals& G = *now_; 
(void)({ const Value t155866 = c2_69978; invoke(t155866, NM(159), SITE(104875), nullptr, uint32_t(0)); });
{ double e_70004 = 0.0;
for (; (e_70004 <= 48.0); (e_70004 = (e_70004 + 1.0))) {
{
double g2_70005 = ({ double t155868 = (e_70004 / 48.0); (t155868 * G.TAU40_2307); }); double q2_70006 = (k_70003 * (1.0 + (0.1 * num(({ const Value t155869[] = {sd_69987, Value(double(i32(num(get(i_69976, NM(77), SITE(104876)))) | i32(0.0))), Value((((std::cos(g2_70005) * 1.7) + 9.0) + std::sin(g2_70005)))}; call(G.noise_227, undefined, t155869, uint32_t(3)); }))))); const Value t155872 = listOf(f11383(((std::cos(g2_70005) * 58.0) * q2_70006), ({ const Value t155870[] = {Value(zn_69985), Value(zf_69984), ({ const Value t155871[] = {Value((0.5 + ((0.5 * std::sin(g2_70005)) * q2_70006))), Value((-0.04)), Value(1.06)}; call(G.clamp4_222, undefined, t155871, uint32_t(3)); })}; call(G.mix3_223, undefined, t155870, uint32_t(3)); }), K_69975, X_69983, H6_69986)); Value x_70007 = element(t155872, 0.0); Value y_70008 = element(t155872, 1.0);
(void)({ const Value t155873 = c2_69978; const Value t155874 = element(t155873, (truthy(e_70004) ? TX(102) : TX(103))); ({ const Value t155875[] = {x_70007, y_70008}; call(t155874, t155873, t155875, uint32_t(2)); }); });
}
} }
(void)({ const Value t155876 = c2_69978; invoke(t155876, NM(164), SITE(104877), nullptr, uint32_t(0)); });
return undefined;
}
// bunch 77025
Value f11412(double a2_70268, double b_70269, double e_70270, Value q2_70263, Value P14_70265, Value f3_70266, Value T4_70264) { Globals& G = *now_; 
Value l_70271 = Value(array());
{ double k_70272 = 0.0;
for (; (k_70272 < 11.0); (k_70272 = (k_70272 + 1.0))) {
{
double g_70273 = ({ double t156657 = (k_70272 / 11.0); (t156657 * G.TAU40_2307); }); double R3_70274 = ({ double t156659 = (truthy(double(i32(k_70272) & i32(1.0))) ? 0.25 : 0.2); (t156659 * (1.0 + (0.2 * num(({ const Value t156658[] = {get(q2_70263, NM(110), SITE(105371)), Value(e_70270), Value(k_70272)}; call(G.hash_226, undefined, t156658, uint32_t(3)); }))))); });
(void)({ const Value t156660 = l_70271; ({ const Value t156661[] = {listed({Value((a2_70268 + ((std::cos(g_70273) * R3_70274) * 1.1))), Value((b_70269 + (std::sin(g_70273) * R3_70274)))})}; invoke(t156660, NM(2), SITE(105372), t156661, uint32_t(1)); }); });
}
} }
(void)({ const Value t156662 = P14_70265; ({ const Value t156663[] = {l_70271, ({ const Value t156664[] = {element(listed({listed({Value(168.0), Value(72.0), Value(44.0)}), listed({Value(112.0), Value(42.0), Value(38.0)}), listed({Value(198.0), Value(108.0), Value(52.0)})}), Jmod(e_70270, 3.0))}; call(f3_70266, undefined, t156664, uint32_t(1)); }), Value(less(get(T4_70264, NM(235), SITE(105373)), Value(6.0), 1))}; invoke(t156662, NM(245), SITE(105374), t156663, uint32_t(3)); }); });
return undefined;
}
// function 77233
Value w11437(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_70417 = c.fn->held_()[0];  Value j_70421 = c[0]; 
return Value(less(({ const Value t156969[] = {sd_70417, Value(2510.0), j_70421}; call(G.hash_226, undefined, t156969, uint32_t(3)); }), Value(0.9), 0));
}
// greens 80029
Value w11627(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71399 = c[0]; 
const Value t159532 = S37_71399; needObject(t159532); Value P14_71400 = get(t159532, NM(633), SITE(107031)); Value mat5_71401 = get(t159532, NM(240), SITE(107032)); Value K_71402 = get(t159532, NM(988), SITE(107033));
(void)({ const Value t159533 = P14_71400; ({ const Value t159534[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-1.9)), Value(0.06)}), listed({Value(1.8), Value(0.06)}), listed({Value(2.0), Value(0.0)})}), ({ const Value t159535[] = {listed({Value(96.0), Value(132.0), Value(168.0)})}; call(mat5_71401, undefined, t159535, uint32_t(1)); })}; invoke(t159533, NM(245), SITE(107034), t159534, uint32_t(2)); }); });
(void)({ const Value t159536 = S37_71399; ({ const Value t159537[] = {Value(function(w11628, "", 0, {S37_71399, K_71402}, 2))}; invoke(t159536, NM(1034), SITE(107035), t159537, uint32_t(1)); }); });
(void)({ const Value t159538[] = {S37_71399, listed({Value((-0.4))})}; call(G.buyers2_2419, undefined, t159538, uint32_t(2)); });
return undefined;
}
// species 80762
Value w11713(const Call& c) { (void)c;     Value r_71710 = c[0]; 
return (less(r_71710, Value(0.56), 0) ? listed({TX(8154), Value(6.0), Value(13.0)}) : (less(r_71710, Value(0.7), 0) ? listed({TX(8153), Value(5.0), Value(9.0)}) : (less(r_71710, Value(0.84), 0) ? listed({TX(8156), Value(1.2), Value(2.8)}) : listed({TX(1036), Value(2.4), Value(4.0)}))));
}
// soft4 81492
Value w11755(const Call& c) { Globals& G = *now_; (void)c;     Value f3_71883 = c[0]; 
return ({ const Value t160535 = global(NM(50), SITE(107584)); ({ const Value t160536[] = {({ const Value t160537[] = {Value(5.0), f3_71883}; call(G.set6_2249, undefined, t160537, uint32_t(2)); }), made(SHAPE(861), {Value(true)})}; invoke(t160535, NM(427), SITE(107585), t160536, uint32_t(2)); }); });
}
// bannerplane 82057
Value w11789(const Call& c) { Globals& G = *now_; (void)c;     Value K_72047 = c[0]; Value i_72048 = c[1]; Value T4_72049 = c[2]; 
const Value t161005 = K_72047; needObject(t161005); Value c2_72050 = get(t161005, NM(128), SITE(107845)); Value css12_72051 = get(t161005, NM(233), SITE(107846)); Value L3_72052 = get(t161005, NM(171), SITE(107847)); Value time_72053 = get(t161005, NM(123), SITE(107848)); const Value t161009 = listOf(({ const Value t161006[] = {add(time_72053, Value((num(({ const Value t161007 = T4_72049; ({ const Value t161008[] = {Value(2.0)}; invoke(t161007, NM(126), SITE(107849), t161008, uint32_t(1)); }); })) * 200.0))), Value(19.0), Value(620.0), Value(110.0)}; call(G.lap_2036, undefined, t161006, uint32_t(4)); })); Value u_72054 = element(t161009, 0.0); Value off3_72055 = element(t161009, 1.0); Value h4_72056 = element(t161009, 2.0); double fade__72057 = ({ double t161012 = (1.0 - num(({ const Value t161010[] = {get(L3_72052, NM(203), SITE(107850)), Value(0.25), Value(0.7)}; call(G.ease_225, undefined, t161010, uint32_t(3)); }))); (t161012 * (1.0 - num(({ const Value t161011[] = {get(get(K_72047, NM(120), SITE(107851)), NM(103), SITE(107852)), Value(0.1), Value(0.4)}; call(G.ease_225, undefined, t161011, uint32_t(3)); })))); });
if ((fade__72057 < 0.02)) {
return undefined;
}
double dir_72058 = (less(h4_72056, Value(0.0), 0) ? (-1.0) : 1.0); Value z_72059 = add(get(i_72048, NM(108), SITE(107853)), off3_72055); double m3_72060 = ({ Value t161013 = get(K_72047, NM(181), SITE(107854)); (num(t161013) / num(add(z_72059, get(K_72047, NM(285), SITE(107855))))); }); Value x_72061 = ({ const Value t161014 = K_72047; ({ const Value t161015[] = {add(get(i_72048, NM(77), SITE(107856)), u_72054), z_72059}; invoke(t161014, NM(296), SITE(107857), t161015, uint32_t(2)); }); }); double y_72062 = ({ double t161021 = ({ Value t161020 = ({ const Value t161016 = K_72047; ({ const Value t161017[] = {add(({ const Value t161018 = get(K_72047, NM(119), SITE(107858)); ({ const Value t161019[] = {get(i_72048, NM(77), SITE(107859))}; invoke(t161018, NM(40), SITE(107860), t161019, uint32_t(1)); }); }), Value(13.0)), z_72059}; invoke(t161016, NM(297), SITE(107861), t161017, uint32_t(2)); }); }); (num(t161020) - Jmin(30.0, ((0.035 * num(get(i_72048, NM(108), SITE(107862)))) * m3_72060))); }); (t161021 + (1.2 * std::sin((num(time_72053) * 0.8)))); }); Value P14_72063 = ({ const Value t161022[] = {K_72047, Value(0.0), Value(0.0), Value((m3_72060 * 1.7)), get(T4_72049, NM(48), SITE(107863)), Value(dir_72058)}; call(G.pen5_2241, undefined, t161022, uint32_t(6)); }); Value t_72064 = ({ Value t161023 = listed({TX(8228), TX(8229), TX(8230), TX(8231), TX(8232)}); element(t161023, Jmod(num(get(i_72048, NM(106), SITE(107864))), 5.0)); });
if ((less(x_72061, Value((num(get(get(K_72047, NM(82), SITE(107865)), NM(7), SITE(107866))) - (60.0 * m3_72060))), 0) || less(x_72061, add(get(K_72047, NM(300), SITE(107867)), Value((60.0 * m3_72060))), 1))) {
return undefined;
}
(void)({ const Value t161024 = c2_72050; invoke(t161024, NM(31), SITE(107868), nullptr, uint32_t(0)); });
(void)({ const Value t161025 = c2_72050; ({ const Value t161026[] = {x_72061, Value(y_72062)}; invoke(t161025, NM(180), SITE(107869), t161026, uint32_t(2)); }); });
(void)({ const Value t161027 = c2_72050; ({ const Value t161028[] = {Value(Jmax(0.12, std::fabs(num(h4_72056)))), Value(1.0)}; invoke(t161027, NM(155), SITE(107870), t161028, uint32_t(2)); }); });
(void)({ const double t161029 = fade__72057; set(c2_72050, NM(45), Value(t161029), SITE(107871)); t161029; });
(void)({ const double t161030 = 0.9; set(c2_72050, NM(162), Value(t161030), SITE(107872)); t161030; });
(void)({ const Value t161031 = P14_72063; ({ const Value t161032[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.6)), Value(1.0)}), listed({Value((-3.1)), Value(1.0)}), listed({Value((-2.6)), Value(0.3)}), listed({Value(0.6), Value(0.8)}), listed({Value(1.6), Value(0.7), Value(2.2), Value(0.1)}), listed({Value(1.0), Value((-0.5)), Value((-3.4)), Value(0.0)})}), ({ const Value t161033 = T4_72049; ({ const Value t161034[] = {listed({Value(222.0), Value(176.0), Value(70.0)})}; invoke(t161033, NM(240), SITE(107873), t161034, uint32_t(1)); }); })}; invoke(t161031, NM(481), SITE(107874), t161032, uint32_t(2)); }); });
(void)({ const Value t161035 = P14_72063; ({ const Value t161036[] = {listed({listed({Value((-0.8)), Value(0.9)}), listed({Value(1.0), Value(1.1)}), listed({Value(1.1), Value(0.85)}), listed({Value((-0.8)), Value(0.7)})}), ({ const Value t161037 = T4_72049; ({ const Value t161038[] = {listed({Value(190.0), Value(74.0), Value(62.0)})}; invoke(t161037, NM(240), SITE(107875), t161038, uint32_t(1)); }); })}; invoke(t161035, NM(245), SITE(107876), t161036, uint32_t(2)); }); });
(void)({ const Value t161039 = P14_72063; ({ const Value t161040[] = {listed({listed({listed({Value(0.2), Value((-0.3))}), listed({Value(0.5), Value((-0.9))})}), listed({listed({Value(2.3), Value((-0.7))}), listed({Value(2.3), Value(0.9)})})}), ({ const Value t161041[] = {get(K_72047, NM(48), SITE(107877)), Value(0.7)}; call(css12_72051, undefined, t161041, uint32_t(2)); })}; invoke(t161039, NM(246), SITE(107878), t161040, uint32_t(2)); }); });
double w_72065 = (num(lengthOf(t_72064, SITE(107879))) * 1.25); double a2_72066 = ((-8.0) - w_72065);
(void)({ const Value t161042 = P14_72063; ({ const Value t161043[] = {listed({listed({listed({Value((-3.5)), Value(0.1)}), listed({Value((-8.0)), Value(0.0)})})}), ({ const Value t161044[] = {get(K_72047, NM(48), SITE(107880)), Value(0.5)}; call(css12_72051, undefined, t161044, uint32_t(2)); }), Value(0.7)}; invoke(t161042, NM(246), SITE(107881), t161043, uint32_t(3)); }); });
Value top2_72068 = Value(array()); Value bot_72069 = Value(array());
{ double e_72072 = 0.0;
for (; (e_72072 <= 12.0); (e_72072 = (e_72072 + 1.0))) {
{
double q2_72073 = (a2_72066 + ((w_72065 * e_72072) / 12.0));
(void)({ const Value t161046 = top2_72068; ({ const Value t161047[] = {listed({Value(q2_72073), Value((1.1 + f11790(q2_72073, time_72053)))})}; invoke(t161046, NM(2), SITE(107882), t161047, uint32_t(1)); }); });
(void)({ const Value t161048 = bot_72069; ({ const Value t161049[] = {listed({Value(q2_72073), Value(((-1.1) + f11790(q2_72073, time_72053)))})}; invoke(t161048, NM(2), SITE(107883), t161049, uint32_t(1)); }); });
}
} }
(void)({ const Value t161050 = P14_72063; ({ const Value t161051[] = {({ Arr* t161052 = array(2); spread(t161052, top2_72068); spread(t161052, ({ const Value t161053 = bot_72069; invoke(t161053, NM(201), SITE(107884), nullptr, uint32_t(0)); })); Value{t161052}; }), ({ const Value t161054[] = {({ const Value t161055 = K_72047; ({ const Value t161056[] = {({ const Value t161057 = L3_72052; ({ const Value t161058[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t161057, NM(267), SITE(107885), t161058, uint32_t(1)); }); }), get(L3_72052, NM(274), SITE(107886)), Value(0.15)}; invoke(t161055, NM(234), SITE(107887), t161056, uint32_t(3)); }); }), Value(0.92)}; call(css12_72051, undefined, t161054, uint32_t(2)); })}; invoke(t161050, NM(245), SITE(107888), t161051, uint32_t(2)); }); });
Value n3_72070 = lengthOf(t_72064, SITE(107889));
{ double e_72074 = 0.0;
for (; less(Value(e_72074), n3_72070, 0); (e_72074 = (e_72074 + 1.0))) {
{
double q2_72075 = ((dir_72058 > 0.0) ? (a2_72066 + (((e_72074 + 0.5) * w_72065) / num(n3_72070))) : ((a2_72066 + w_72065) - (((e_72074 + 0.5) * w_72065) / num(n3_72070))));
(void)({ const Value t161060 = P14_72063; ({ const Value t161061[] = {element(t_72064, e_72074), Value(q2_72075), Value(((-0.62) + f11790(q2_72075, time_72053))), Value(1.55), ({ const Value t161062[] = {({ const Value t161063 = K_72047; ({ const Value t161064[] = {({ const Value t161065 = L3_72052; ({ const Value t161066[] = {listed({Value(184.0), Value(52.0), Value(50.0)})}; invoke(t161065, NM(267), SITE(107890), t161066, uint32_t(1)); }); }), get(L3_72052, NM(274), SITE(107891)), Value(0.15)}; invoke(t161063, NM(234), SITE(107892), t161064, uint32_t(3)); }); })}; call(css12_72051, undefined, t161062, uint32_t(1)); })}; invoke(t161060, NM(37), SITE(107893), t161061, uint32_t(5)); }); });
}
} }
(void)({ const Value t161067 = c2_72050; invoke(t161067, NM(38), SITE(107894), nullptr, uint32_t(0)); });
return undefined;
}
// surfers 82845
Value w11854(const Call& c) { Globals& G = *now_; (void)c;     Value K_72593 = c[0]; Value q2_72594 = c[1]; Value T4_72595 = c[2]; 
const Value t162866 = K_72593; needObject(t162866); Value c2_72596 = get(t162866, NM(128), SITE(108938)); Value css12_72597 = get(t162866, NM(233), SITE(108939)); Value L3_72598 = get(t162866, NM(171), SITE(108940));
{ double j_72599 = 0.0;
for (; (j_72599 < 4.0); (j_72599 = (j_72599 + 1.0))) {
{
double z_72600 = ({ Value t162868 = get(q2_72594, NM(108), SITE(108941)); (num(t162868) * (1.0 + (0.09 * j_72599))); }); double m3_72601 = ({ Value t162869 = get(K_72593, NM(181), SITE(108942)); (num(t162869) / num(add(Value(z_72600), get(K_72593, NM(285), SITE(108943))))); }); double t_72602 = Jmod(num(({ double t162872 = (num(get(K_72593, NM(123), SITE(108944))) * 0.06); add(Value(t162872), ({ const Value t162870 = T4_72595; ({ const Value t162871[] = {Value(j_72599)}; invoke(t162870, NM(126), SITE(108945), t162871, uint32_t(1)); }); })); })), 1.0); bool go4_72603 = (t_72602 > 0.6); double u_72604 = ((t_72602 - 0.6) / 0.4); double X_72605 = (({ double t162873 = (num(get(q2_72594, NM(77), SITE(108946))) - 12.0); (t162873 + (j_72599 * 7.0)); }) + (go4_72603 ? (u_72604 * 26.0) : 0.0)); Value x_72606 = ({ const Value t162874 = K_72593; ({ const Value t162875[] = {Value(X_72605), Value(z_72600)}; invoke(t162874, NM(296), SITE(108947), t162875, uint32_t(2)); }); }); double y_72607 = ({ Value t162879 = ({ const Value t162876 = K_72593; ({ const Value t162877[] = {Value(0.0), Value(z_72600)}; invoke(t162876, NM(297), SITE(108948), t162877, uint32_t(2)); }); }); (num(t162879) - (go4_72603 ? ((0.5 * std::sin((M_PI * u_72604))) * m3_72601) : ((0.1 * m3_72601) * std::sin(num(({ Value t162878 = get(K_72593, NM(123), SITE(108949)); add(t162878, Value(j_72599)); })))))); }); Value P14_72608 = ({ const Value t162880[] = {K_72593, x_72606, Value(y_72607), Value(m3_72601), get(T4_72595, NM(239), SITE(108950))}; call(G.pen5_2241, undefined, t162880, uint32_t(5)); });
if (go4_72603) {
{
double a2_72610 = std::sin((M_PI * Jmin(1.0, (u_72604 * 1.1))));
(void)({ const Value t162881 = P14_72608; ({ const Value t162882[] = {listed({listed({Value((-7.0)), Value((-0.1))}), listed({Value((-2.0)), Value((1.5 * a2_72610)), Value(1.4), Value((1.1 * a2_72610))}), listed({Value(5.0), Value((0.9 * a2_72610)), Value(9.0), Value((-0.1))})}), ({ const Value t162883[] = {({ const Value t162884 = K_72593; ({ const Value t162885[] = {({ const Value t162886 = K_72593; ({ const Value t162887[] = {get(L3_72598, NM(274), SITE(108951)), listed({Value(90.0), Value(190.0), Value(190.0)}), Value((0.4 * num(get(L3_72598, NM(263), SITE(108952)))))}; invoke(t162886, NM(234), SITE(108953), t162887, uint32_t(3)); }); }), G.WHITE15_2468, Value((0.3 * num(get(L3_72598, NM(263), SITE(108954)))))}; invoke(t162884, NM(234), SITE(108955), t162885, uint32_t(3)); }); }), Value((0.8 * a2_72610))}; call(css12_72597, undefined, t162883, uint32_t(2)); }), Value(false)}; invoke(t162881, NM(481), SITE(108956), t162882, uint32_t(3)); }); });
(void)({ const Value t162888 = P14_72608; ({ const Value t162889[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-2.0)), Value((0.9 * a2_72610))}), listed({Value(2.0), Value((0.7 * a2_72610))})})}), ({ const Value t162890[] = {G.WHITE15_2468, Value(((0.7 * a2_72610) * (0.3 + (0.7 * num(get(L3_72598, NM(263), SITE(108957)))))))}; call(css12_72597, undefined, t162890, uint32_t(2)); }), Value(1.6)}; invoke(t162888, NM(246), SITE(108958), t162889, uint32_t(3)); }); });
}
}
(void)({ const Value t162891 = P14_72608; ({ const Value t162892[] = {listed({listed({listed({Value((-1.0)), Value(0.1)}), listed({Value(1.1), Value((go4_72603 ? 0.32 : 0.16))})})}), ({ const Value t162893 = T4_72595; ({ const Value t162894[] = {({ Value t162895 = G.SHADE_2475; element(t162895, Jmod(j_72599, 6.0)); })}; invoke(t162893, NM(161), SITE(108959), t162894, uint32_t(1)); }); }), Value(Jmax(1.3, (0.16 * m3_72601)))}; invoke(t162891, NM(246), SITE(108960), t162892, uint32_t(3)); }); });
Value skin3_72609 = ({ const Value t162896 = T4_72595; ({ const Value t162897[] = {listed({Value(184.0), Value(136.0), Value(104.0)})}; invoke(t162896, NM(161), SITE(108961), t162897, uint32_t(1)); }); });
if ((go4_72603 && (u_72604 < 0.94))) {
{
(void)({ const Value t162898 = P14_72608; ({ const Value t162899[] = {listed({listed({listed({Value((-0.35)), Value(0.3)}), listed({Value((-0.1)), Value(0.8)}), listed({Value(0.3), Value(0.35)})}), listed({listed({Value((-0.1)), Value(0.8)}), listed({Value(0.05), Value(1.35)})}), listed({listed({Value((-0.5)), Value(1.25)}), listed({Value(0.05), Value(1.25)}), listed({Value(0.55), Value(1.1)})})}), skin3_72609, Value(Jmax(1.2, (0.16 * m3_72601)))}; invoke(t162898, NM(246), SITE(108962), t162899, uint32_t(3)); }); });
(void)({ const Value t162900 = P14_72608; ({ const Value t162901[] = {Value(0.1), Value(1.55), Value(0.15), skin3_72609, Value(false)}; invoke(t162900, NM(231), SITE(108963), t162901, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t162902 = P14_72608; ({ const Value t162903[] = {listed({listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.02), Value(0.75)})})}), ({ const Value t162904 = T4_72595; ({ const Value t162905[] = {listed({Value(54.0), Value(66.0), Value(76.0)})}; invoke(t162904, NM(161), SITE(108964), t162905, uint32_t(1)); }); }), Value(Jmax(1.4, (0.26 * m3_72601)))}; invoke(t162902, NM(246), SITE(108965), t162903, uint32_t(3)); }); });
(void)({ const Value t162906 = P14_72608; ({ const Value t162907[] = {Value(0.03), Value(0.95), Value(0.15), skin3_72609, Value(false)}; invoke(t162906, NM(231), SITE(108966), t162907, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// heron 83079
Value w11880(const Call& c) { (void)c;     Value K_72791 = c[0]; Value q2_72792 = c[1]; Value T4_72793 = c[2]; 
(void)({ const Value t163395 = K_72791; ({ const Value t163396[] = {TX(8303), get(q2_72792, NM(77), SITE(109316)), get(q2_72792, NM(108), SITE(109317)), made(SHAPE(1625), {Value((less(({ const Value t163397 = T4_72793; ({ const Value t163398[] = {Value(1.0)}; invoke(t163397, NM(126), SITE(109318), t163398, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t163399 = T4_72793; ({ const Value t163400[] = {Value(2.0)}; invoke(t163399, NM(126), SITE(109319), t163400, uint32_t(1)); }); }), Value(0.6), 0) ? TX(8304) : TX(8305))})}; invoke(t163395, NM(946), SITE(109320), t163396, uint32_t(4)); }); });
return undefined;
}
// function 84535
Value w11974(const Call& c) { (void)c;   const double X_73337 = num(c.fn->held_()[0]);  Value __73347 = c[0]; Value e_73348 = c[1]; 
return listed({listed({Value((X_73337 - 0.9)), Value((num(e_73348) * 3.0))}), listed({Value((X_73337 + 0.9)), Value(((num(e_73348) * 3.0) + 3.0))})});
}
// function 85038
Value w12018(const Call& c) { (void)c;   const double H6_73683 = num(c.fn->held_()[0]);  Value __73688 = c[0]; Value e_73689 = c[1]; 
return listed({listed({f12016((num(e_73689) * 5.0), H6_73683), Value((num(e_73689) * 5.0))}), listed({Value((-num(f12016(((num(e_73689) * 5.0) + 5.0), H6_73683)))), Value(((num(e_73689) * 5.0) + 5.0))})});
}
// pace3 85521
Value w12070(const Call& c) { Globals& G = *now_; (void)c;     Value K_74025 = c[0]; Value T4_74026 = c[1]; Value v_74027 = c[2]; Value far7_74028 = c[3]; Value t167217 = c[4]; if (t167217.undef()) t167217 = Value(3.0); Value n3_74029 = t167217; 
double u_74030 = (({ double t167224 = ({ double t167223 = ({ double t167222 = ({ double t167221 = (num(get(K_74025, NM(123), SITE(111465))) * num(v_74027)); (t167221 + ({ double t167220 = (num(far7_74028) * 2.0); (t167220 * num(({ const Value t167218 = T4_74026; ({ const Value t167219[] = {n3_74029}; invoke(t167218, NM(126), SITE(111466), t167219, uint32_t(1)); }); }))); })); }); Jmod(t167222, (num(far7_74028) * 2.0)); }); (t167223 + (num(far7_74028) * 2.0)); }); Jmod(t167224, (num(far7_74028) * 2.0)); }) - num(far7_74028));
return listed({Value(u_74030), ({ const Value t167225[] = {Value(std::fabs(u_74030)), far7_74028, Value((num(far7_74028) * 0.85))}; call(G.ease_225, undefined, t167225, uint32_t(3)); })});
}
// night6 86216
Value w12144(const Call& c) { (void)c;     Value e_74410 = c[0]; 
return Value(less(get(e_74410, NM(203), SITE(112053)), Value(0.7), 1));
}
// function 87476
Value w12233(const Call& c) { Globals& G = *now_; (void)c;     Value c2_74614 = c[0]; const Value t168473 = c[1]; needObject(t168473); Value put6_74615 = get(t168473, NM(448), SITE(112261)); Value seed2_74616 = get(t168473, NM(106), SITE(112262)); 
Value q2_74617 = ({ const Value t168474[] = {seed2_74616, Value(7004.0), get(c2_74614, NM(49), SITE(112263))}; call(G.hash_226, undefined, t168474, uint32_t(3)); }); Value what_74618 = (less(q2_74617, get(G.RARE_2663, NM(1982), SITE(112266)), 0) ? TX(8451) : (less(q2_74617, ({ Value t168475 = get(G.RARE_2663, NM(1982), SITE(112264)); add(t168475, get(G.RARE_2663, NM(3040), SITE(112265))); }), 0) ? TX(86) : TX(2)));
if (truthy(({ const Value t168476 = what_74618; !truthy(t168476) ? t168476 : Value(less(get(c2_74614, NM(171), SITE(112267)), Value(6000.0), 1)); }))) {
(void)({ const Value t168477[] = {TX(172), Value(({ Value t168480 = get(c2_74614, NM(171), SITE(112268)); (num(t168480) * num(({ const Value t168478[] = {Value(0.34), Value(0.66), ({ const Value t168479[] = {seed2_74616, Value(7005.0), get(c2_74614, NM(49), SITE(112269))}; call(G.hash_226, undefined, t168479, uint32_t(3)); })}; call(G.mix3_223, undefined, t168478, uint32_t(3)); }))); })), made(SHAPE(1836), {what_74618, Value(Jround(num((equal(what_74618, TX(8451)) ? ({ const Value t168481[] = {Value(300.0), Value(400.0), ({ const Value t168482[] = {seed2_74616, Value(7006.0), get(c2_74614, NM(49), SITE(112270))}; call(G.hash_226, undefined, t168482, uint32_t(3)); })}; call(G.mix3_223, undefined, t168481, uint32_t(3)); }) : ({ const Value t168483[] = {Value(900.0), Value(1300.0), ({ const Value t168484[] = {seed2_74616, Value(7006.0), get(c2_74614, NM(49), SITE(112271))}; call(G.hash_226, undefined, t168484, uint32_t(3)); })}; call(G.mix3_223, undefined, t168483, uint32_t(3)); }))))), Value(std::floor((1000000.0 * num(({ const Value t168485[] = {seed2_74616, Value(7007.0), get(c2_74614, NM(49), SITE(112272))}; call(G.hash_226, undefined, t168485, uint32_t(3)); }))))), TX(2), Value(true)})}; call(put6_74615, undefined, t168477, uint32_t(3)); });
}
if ((equal(what_74618, TX(86)) && less(({ const Value t168486[] = {seed2_74616, Value(7008.0), get(c2_74614, NM(49), SITE(112273))}; call(G.hash_226, undefined, t168486, uint32_t(3)); }), Value(0.6), 0))) {
(void)({ const Value t168487[] = {TX(172), ({ Value t168491 = add(get(({ const Value t168488 = get(c2_74614, NM(440), SITE(112274)); ({ const Value t168489[] = {Value((-1.0))}; invoke(t168488, NM(53), SITE(112275), t168489, uint32_t(1)); }); }), NM(7), SITE(112276)), Value(150.0)); add(t168491, Value((200.0 * num(({ const Value t168490[] = {seed2_74616, Value(7009.0), get(c2_74614, NM(49), SITE(112277))}; call(G.hash_226, undefined, t168490, uint32_t(3)); }))))); }), made(SHAPE(1836), {TX(8452), Value(74.0), Value(std::floor((1000000.0 * num(({ const Value t168492[] = {seed2_74616, Value(7007.0), get(c2_74614, NM(49), SITE(112278))}; call(G.hash_226, undefined, t168492, uint32_t(3)); }))))), TX(2), Value(true)})}; call(put6_74615, undefined, t168487, uint32_t(3)); });
}
return undefined;
}
// clock 88374
Value w12345(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75211 = c[0]; Value w_75212 = c[1]; Value h4_75213 = c[2]; 
(void)({ const Value t169661 = B12_75211; ({ const Value t169662[] = {Value((-1.5)), Value(0.0), Value(3.0), h4_75213, listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t169661, NM(82), SITE(112805), t169662, uint32_t(5)); }); });
(void)({ const Value t169663 = B12_75211; ({ const Value t169664[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(1.0), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t169663, NM(82), SITE(112806), t169664, uint32_t(5)); }); });
(void)({ const Value t169665 = B12_75211; ({ const Value t169666[] = {Value((-1.8)), h4_75213, Value(3.6), Value(0.5), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t169665, NM(82), SITE(112807), t169666, uint32_t(5)); }); });
(void)({ const Value t169667[] = {B12_75211, listed({listed({Value((-1.9)), add(h4_75213, Value(0.5))}), listed({Value(0.0), add(h4_75213, Value(5.0))}), listed({Value(1.9), add(h4_75213, Value(0.5))})}), element(G.ROOFS4_2714, 0.0)}; call(G.tiles2_2712, undefined, t169667, uint32_t(3)); });
(void)({ const Value t169668 = B12_75211; ({ const Value t169669[] = {listed({listed({Value(0.0), add(h4_75213, Value(5.0))}), listed({Value(0.0), add(h4_75213, Value(6.4))})}), listed({Value(210.0), Value(180.0), Value(90.0)}), Value(0.1)}; invoke(t169668, NM(48), SITE(112808), t169669, uint32_t(3)); }); });
(void)({ const Value t169670 = B12_75211; ({ const Value t169671[] = {Value(0.0), add(h4_75213, Value(6.4)), Value(0.2), listed({Value(226.0), Value(190.0), Value(96.0)})}; invoke(t169670, NM(231), SITE(112809), t169671, uint32_t(4)); }); });
(void)({ const Value t169672 = B12_75211; ({ const Value t169673[] = {Value(0.0), Value((num(h4_75213) - 1.8)), Value(1.15), listed({Value(70.0), Value(60.0), Value(50.0)})}; invoke(t169672, NM(231), SITE(112810), t169673, uint32_t(4)); }); });
(void)({ const Value t169674 = B12_75211; ({ const Value t169675[] = {Value(0.0), Value((num(h4_75213) - 1.8)), Value(1.0), ({ const Value t169676 = B12_75211; ({ const Value t169677[] = {listed({Value(255.0), Value(246.0), Value(220.0)}), Value(1.0), Value(0.95)}; invoke(t169676, NM(101), SITE(112811), t169677, uint32_t(3)); }); })}; invoke(t169674, NM(231), SITE(112812), t169675, uint32_t(4)); }); });
{ double i_75214 = 0.0;
for (; (i_75214 < 12.0); (i_75214 = (i_75214 + 1.0))) {
{
double a2_75215 = ({ double t169679 = (i_75214 / 12.0); (t169679 * G.TAU46_2701); });
(void)({ const Value t169680 = B12_75211; ({ const Value t169681[] = {listed({listed({Value((std::cos(a2_75215) * 0.78)), Value(((num(h4_75213) - 1.8) + (std::sin(a2_75215) * 0.78)))}), listed({Value((std::cos(a2_75215) * 0.92)), Value(((num(h4_75213) - 1.8) + (std::sin(a2_75215) * 0.92)))})}), listed({Value(50.0), Value(46.0), Value(42.0)}), Value(0.07)}; invoke(t169680, NM(48), SITE(112813), t169681, uint32_t(3)); }); });
}
} }
{ double y_75216 = 2.4;
for (; ({ double t169683 = y_75216; (t169683 < (num(h4_75213) - 4.0)); }); (void)(y_75216 = (y_75216 + 3.0))) {
(void)({ const Value t169684[] = {B12_75211, Value((-0.45)), Value(y_75216), Value(0.9), Value(1.4), G.WARM18_2683, Value(1.0), Value(0.0)}; call(G.win2_2710, undefined, t169684, uint32_t(8)); });
} }
(void)({ const Value t169685 = B12_75211; ({ const Value t169686[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.6)}), listed({Value((-0.6)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(0.6), Value(2.2), Value(0.6), Value(1.6)}), listed({Value(0.6), Value(0.0)})}), listed({Value(84.0), Value(62.0), Value(46.0)}), Value(0.5)}; invoke(t169685, NM(245), SITE(112814), t169686, uint32_t(3)); }); });
return undefined;
}
// tower 88427
Value w12352(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75239 = c[0]; 
for (Walk t169741(listed({Value((-0.7)), Value(0.7)})); t169741.next();) { Value x_75240 = t169741.now();
(void)({ const Value t169742 = B12_75239; ({ const Value t169743[] = {listed({listed({x_75240, Value(0.0)}), listed({Value((num(x_75240) * 0.8)), Value(7.4)})}), G.WHITE17_2703, Value(0.14)}; invoke(t169742, NM(48), SITE(112836), t169743, uint32_t(3)); }); });
}
{ double y_75241 = 0.4;
for (; (y_75241 < 7.2); (void)(y_75241 = (y_75241 + 0.4))) {
(void)({ const Value t169745 = B12_75239; ({ const Value t169746[] = {listed({listed({Value((-0.7)), Value(y_75241)}), listed({Value(0.7), Value(y_75241)})}), listed({Value(190.0), Value(196.0), Value(198.0)}), Value(0.06)}; invoke(t169745, NM(48), SITE(112837), t169746, uint32_t(3)); }); });
} }
(void)({ const Value t169747 = B12_75239; ({ const Value t169748[] = {Value((-1.0)), Value(7.4), Value(3.4), Value(0.16), listed({Value(92.0), Value(164.0), Value(190.0)})}; invoke(t169747, NM(82), SITE(112838), t169748, uint32_t(5)); }); });
(void)({ const Value t169749 = B12_75239; ({ const Value t169750[] = {listed({listed({Value((-1.0)), Value(8.4)}), listed({Value(1.0), Value(8.4)})}), G.WHITE17_2703, Value(0.06)}; invoke(t169749, NM(48), SITE(112839), t169750, uint32_t(3)); }); });
(void)({ const Value t169751 = B12_75239; ({ const Value t169752[] = {listed({listed({Value((-1.0)), Value(7.4)}), listed({Value((-1.0)), Value(8.4)})}), G.WHITE17_2703, Value(0.06)}; invoke(t169751, NM(48), SITE(112840), t169752, uint32_t(3)); }); });
return undefined;
}
// kid2 88457
Value w12358(const Call& c) { (void)c;     Value E2_75271 = c[0]; Value k_75272 = c[1]; Value x_75273 = c[2]; Value o_75274 = c[3]; 
return ({ const Value t169787 = E2_75271; ({ const Value t169788[] = {k_75272, x_75273, ({ Obj* t169789 = object(5); t169789->put(NM(135), Value((0.6 + (0.12 * num(({ const Value t169790 = E2_75271; ({ const Value t169791[] = {add(k_75272, Value(30.0))}; invoke(t169790, NM(126), SITE(112867), t169791, uint32_t(1)); }); })))))); t169789->put(NM(145), Value(0.0)); t169789->put(NM(139), Value(0.0)); t169789->put(NM(147), Value(0.0)); copyInto(t169789, o_75274); Value{t169789}; })}; invoke(t169787, NM(909), SITE(112868), t169788, uint32_t(3)); }); });
}
// mixc4 88872
Value w12398(const Call& c) { Globals& G = *now_; (void)c;     Value a2_75421 = c[0]; Value b_75422 = c[1]; Value t_75423 = c[2]; 
return listed({({ const Value t170210[] = {element(a2_75421, 0.0), element(b_75422, 0.0), t_75423}; call(G.mix3_223, undefined, t170210, uint32_t(3)); }), ({ const Value t170211[] = {element(a2_75421, 1.0), element(b_75422, 1.0), t_75423}; call(G.mix3_223, undefined, t170211, uint32_t(3)); }), ({ const Value t170212[] = {element(a2_75421, 2.0), element(b_75422, 2.0), t_75423}; call(G.mix3_223, undefined, t170212, uint32_t(3)); })});
}
// ground 90543
Value w12468(const Call& c) { Globals& G = *now_; (void)c;   const Value w_75588 = c.fn->held_()[0]; const Value s2_75594 = c.fn->held_()[1]; const Value q2_75589 = c.fn->held_()[2]; const Value sum5_75593 = c.fn->held_()[3];  Value X_75608 = c[0]; 
return Value((num(({ const Value t170504 = w_75588; ({ const Value t170505[] = {({ const Value t170506[] = {Value(f12461(X_75608, sum5_75593)), get(q2_75589, NM(77), SITE(113412)), get(q2_75589, NM(75), SITE(113413))}; call(G.clamp4_222, undefined, t170506, uint32_t(3)); })}; invoke(t170504, NM(40), SITE(113414), t170505, uint32_t(1)); }); })) - 0.35));
}
// height 91673
Value w12520(const Call& c) { (void)c;      
return Value(0.0);
}
// vine 92240
Value w12563(const Call& c) { Globals& G = *now_; (void)c;     Value K_76073 = c[0]; Value P14_76074 = c[1]; Value x_76075 = c[2]; Value y_76076 = c[3]; Value l_76077 = c[4]; Value sd_76078 = c[5]; Value mat5_76079 = c[6]; 
const Value t171736 = K_76073; needObject(t171736); Value c2_76080 = get(t171736, NM(128), SITE(114108));
(void)({ const Value t171739 = ({ const Value t171737[] = {({ Value t171738 = G.LEAF4_2863; element(t171738, Jmod(num(sd_76078), 3.0)); })}; call(mat5_76079, undefined, t171737, uint32_t(1)); }); set(c2_76080, NM(25), t171739, SITE(114109)); t171739; });
(void)({ const Value t171740 = c2_76080; invoke(t171740, NM(159), SITE(114110), nullptr, uint32_t(0)); });
{ double e_76081 = 0.0;
for (; ({ double t171742 = e_76081; (t171742 < (num(l_76077) / 0.24)); }); (e_76081 = (e_76081 + 1.0))) {
{
Value u_76082 = add(x_76075, Value((0.12 * std::sin(num(add(Value((e_76081 * 1.3)), sd_76078)))))); double v_76083 = (num(y_76076) - (e_76081 * 0.24)); double r_76084 = (0.15 - (0.02 * double(i32(e_76081) & i32(1.0))));
(void)({ const Value t171743 = c2_76080; ({ const Value t171744[] = {({ Value t171747 = ({ const Value t171745 = P14_76074; ({ const Value t171746[] = {u_76082}; invoke(t171745, NM(83), SITE(114111), t171746, uint32_t(1)); }); }); add(t171747, Value((r_76084 * num(get(P14_76074, NM(235), SITE(114112)))))); }), ({ const Value t171748 = P14_76074; ({ const Value t171749[] = {Value(v_76083)}; invoke(t171748, NM(241), SITE(114113), t171749, uint32_t(1)); }); })}; invoke(t171743, NM(166), SITE(114114), t171744, uint32_t(2)); }); });
(void)({ const Value t171750 = c2_76080; ({ const Value t171751[] = {({ const Value t171752 = P14_76074; ({ const Value t171753[] = {u_76082}; invoke(t171752, NM(83), SITE(114115), t171753, uint32_t(1)); }); }), ({ const Value t171754 = P14_76074; ({ const Value t171755[] = {Value(v_76083)}; invoke(t171754, NM(241), SITE(114116), t171755, uint32_t(1)); }); }), Value((r_76084 * num(get(P14_76074, NM(235), SITE(114117))))), Value(0.0), Value(G.TAU51_2855)}; invoke(t171750, NM(175), SITE(114118), t171751, uint32_t(5)); }); });
}
} }
(void)({ const Value t171756 = c2_76080; invoke(t171756, NM(161), SITE(114119), nullptr, uint32_t(0)); });
return undefined;
}
// function 94083
Value w12721(const Call& c) { (void)c;   const Value c2_76889 = c.fn->held_()[0];   
return ({ const Value t173798 = c2_76889; invoke(t173798, NM(161), SITE(115302), nullptr, uint32_t(0)); });
}
// signOn 94818
Value w12774(const Call& c) { Globals& G = *now_; (void)c;     Value K_77234 = c[0]; 
Value t_77235 = ({ const Value t174408[] = {K_77234}; call(G.hourOf_2954, undefined, t174408, uint32_t(1)); });
return Value(((less(t_77235, Value(5.0), 1) && less(t_77235, Value(15.5), 0)) ? 0.35 : ((less(t_77235, Value(2.0), 0) || less(t_77235, Value(15.5), 1)) ? 1.0 : 0.6)));
}
// function 98423
Value w12984(const Call& c) { (void)c;     Value p_78580 = c[0]; 
return (equal(lengthOf(p_78580, SITE(117295)), Value(4.0)) ? p_78580 : p_78580);
}
// species 99946
Value w13132(const Call& c) { (void)c;     Value r_79406 = c[0]; 
return (less(r_79406, Value(0.36), 0) ? listed({TX(2330), Value(10.0), Value(18.0)}) : (less(r_79406, Value(0.56), 0) ? listed({TX(8546), Value(8.0), Value(13.0)}) : (less(r_79406, Value(0.74), 0) ? listed({TX(2313), Value(5.0), Value(8.0)}) : (less(r_79406, Value(0.88), 0) ? listed({TX(2356), Value(3.0), Value(5.0)}) : listed({TX(8545), Value(6.0), Value(11.0)})))));
}
// function 100335
Value w13143(const Call& c) { (void)c;     Value r_79417 = c[0]; 
return listed({r_79417, ({ const Value t179874 = get(r_79417, NM(1289), SITE(118456)); !t179874.none() ? t179874 : Value(1.0); })});
}
// run9 100553
Value w13170(const Call& c) { Globals& G = *now_; (void)c;   const Value at14_79521 = c.fn->held_()[0]; Box* run__79535 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* plumes_79533 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value a2_79564 = restArgs(c, 0); 
if (!truthy(get(at14_79521, NM(292), SITE(118690)))) {
return ({ Arr* t180161 = array(1); spread(t180161, a2_79564); const Value t180161r = call(run__79535->v, undefined, t180161->a, uint32_t(t180161->n)); keep(t180161); t180161r; });
}
Value l_79565 = Value(array()); Value was_79566 = ({ const Value t180162[] = {l_79565}; call(G.vent_346, undefined, t180162, uint32_t(1)); }); const Value t180163 = listOf(a2_79564); Value m4_79567 = element(t180163, 3.0); Value ox2_79568 = element(t180163, 4.0); Value oy2_79569 = element(t180163, 5.0); Value k2_79570 = element(t180163, 6.0); Value t180164 = element(t180163, 7.0); if (t180164.undef()) t180164 = k2_79570; Value k22_79571 = t180164;
{ Finally fin_180165([&] {
(void)({ const Value t180166[] = {was_79566}; call(G.vent_346, undefined, t180166, uint32_t(1)); });
});
{
(void)({ Arr* t180167 = array(1); spread(t180167, a2_79564); const Value t180167r = call(run__79535->v, undefined, t180167->a, uint32_t(t180167->n)); keep(t180167); t180167r; });
}
}
(void)(plumes_79533->v = ({ const Value t180170 = ({ const Value t180168 = l_79565; ({ const Value t180169[] = {Value(function(w13171, "", 1, {k2_79570, ox2_79568, m4_79567, oy2_79569, k22_79571}, 2))}; invoke(t180168, NM(16), SITE(118691), t180169, uint32_t(1)); }); }); ({ const Value t180171[] = {Value(function(w13172, "", 1, {}, 2))}; invoke(t180170, NM(52), SITE(118692), t180171, uint32_t(1)); }); }));
return undefined;
}
// go4 100612
Value w13181(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[12];  const Value out10_79549 = c.fn->held_()[0]; const Value at14_79521 = c.fn->held_()[1]; Box* text2_79553 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value run9_79534 = c.fn->held_()[3]; const double w_79536 = num(c.fn->held_()[4]); const Value j_79552 = c.fn->held_()[5]; const double h4_79537 = num(c.fn->held_()[6]); Box* m3_79526 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double ox_79550 = num(c.fn->held_()[8]); const double oy_79551 = num(c.fn->held_()[9]); const double kx2_79546 = num(c.fn->held_()[10]); const double ky2_79547 = num(c.fn->held_()[11]);  Value time_79605 = c[0]; 
(void)({ const Value t180218 = null; set(self, NM(823), t180218, SITE(118740)); t180218; });
Value t2_79606 = get(self, NM(123), SITE(118741));
if (!equal(time_79605, ({ 0.0; undefined; }))) {
(void)({ const Value t180219 = time_79605; set(self, NM(123), t180219, SITE(118742)); t180219; });
}
(void)({ const Value t180220 = self; ({ const Value t180221[] = {Value(true)}; invoke(t180220, NM(290), SITE(118743), t180221, uint32_t(1)); }); });
Value own8_79607 = ({ const Value t180222 = global(NM(50), SITE(118744)); ({ const Value t180223[] = {out10_79549}; invoke(t180222, NM(1424), SITE(118745), t180223, uint32_t(1)); }); }); bool left_79608 = ({ Value t180225 = ({ const Value t180224[] = {get(self, NM(4), SITE(118746))}; call(G.leftHand_3199, undefined, t180224, uint32_t(1)); }); !equal(t180225, Value(!!truthy(get(at14_79521, NM(363), SITE(118747))))); });
(void)({ const Value t180226 = f13182(TX(8713), text2_79553, left_79608, own8_79607, out10_79549); set(out10_79549, NM(29), t180226, SITE(118748)); t180226; });
(void)({ const Value t180227 = f13182(TX(8714), text2_79553, left_79608, own8_79607, out10_79549); set(out10_79549, NM(1740), t180227, SITE(118749)); t180227; });
{ Finally fin_180228([&] {
(void)eraseName(out10_79549, NM(29));
(void)eraseName(out10_79549, NM(1740));
(void)({ const Value t180229 = self; ({ const Value t180230[] = {Value(false)}; invoke(t180229, NM(290), SITE(118750), t180230, uint32_t(1)); }); });
(void)({ const Value t180231 = t2_79606; set(self, NM(123), t180231, SITE(118751)); t180231; });
});
{
(void)({ const Value t180232[] = {out10_79549, Value((w_79536 * num(j_79552))), Value((h4_79537 * num(j_79552))), Value((num(m3_79526->v) * num(j_79552))), Value((ox_79550 * num(j_79552))), Value((oy_79551 * num(j_79552))), Value((kx2_79546 / num(j_79552))), Value((ky2_79547 / num(j_79552))), get(at14_79521, NM(3086), SITE(118752))}; call(run9_79534, undefined, t180232, uint32_t(9)); });
}
}
return undefined;
}
// clip 100684
Value w13189(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_79635 = c[0]; 
for (Walk t180275(({ Arr* t180276 = array(2); t180276->push(get(self, NM(91), SITE(118784))); spread(t180276, ({ const Value t180280 = ({ Value t180278; t180278 = ({ const Value t180279 = get(self, NM(2576), SITE(118785)); if (t180279.none()) goto L180277; invoke(t180279, NM(1296), SITE(118786), nullptr, uint32_t(0)); }); L180277: t180278; }); truthy(t180280) ? t180280 : Value(array()); })); Value{t180276}; })); t180275.next();) { Value c2_79636 = t180275.now();
if (truthy(on13_79635)) {
(void)({ const Value t180281 = Value(function(w13190, "", 0, {}, 2)); set(c2_79636, NM(290), t180281, SITE(118787)); t180281; });
} else {
(void)eraseName(c2_79636, NM(290));
}
}
return undefined;
}
// roofed 101320
Value w13219(const Call& c) { Globals& G = *now_; (void)c;     Value w_79744 = c[0]; Value s2_79745 = c[1]; 
return ({ const Value t180466 = ({ const Value t180465[] = {w_79744, s2_79745}; call(G.near8_3230, undefined, t180465, uint32_t(2)); }); ({ const Value t180467[] = {Value(function(w13220, "", 1, {s2_79745}, 2))}; invoke(t180466, NM(355), SITE(118942), t180467, uint32_t(1)); }); });
}
// truck 102996
Value w13318(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80336 = c[0]; Value d_80337 = c[1]; Value c2_80338 = c[2]; 
(void)({ const Value t181329 = self; ({ const Value t181330[] = {X_80336, d_80337}; invoke(t181329, NM(53), SITE(119494), t181330, uint32_t(2)); }); });
(void)({ const Value t181331 = self; ({ const Value t181332[] = {X_80336, d_80337, c2_80338, Value(6.2), Value(2.75)}; invoke(t181331, NM(1694), SITE(119495), t181332, uint32_t(5)); }); });
(void)({ const Value t181333 = self; ({ const Value t181334[] = {add(X_80336, Value(0.9)), add(X_80336, Value(3.7)), Value(1.25), Value(2.2), Value((num(d_80337) - 0.025)), ({ const Value t181335[] = {get(G.C2_3308, NM(203), SITE(119496)), Value(1.1)}; call(G.dim6_3307, undefined, t181335, uint32_t(2)); })}; invoke(t181333, NM(341), SITE(119497), t181334, uint32_t(6)); }); });
(void)({ const Value t181336 = self; ({ const Value t181337[] = {add(X_80336, Value(0.9)), add(X_80336, Value(3.7)), Value(2.08), Value(2.14), Value((num(d_80337) - 0.035)), get(G.C2_3308, NM(257), SITE(119498)), Value(2.0)}; invoke(t181336, NM(341), SITE(119499), t181337, uint32_t(7)); }); });
(void)({ const Value t181338 = self; ({ const Value t181339[] = {add(X_80336, Value(0.8)), add(X_80336, Value(3.8)), Value((num(d_80337) - 1.0)), Value((num(d_80337) - 0.02)), Value(2.3), Value(2.45), ({ const Value t181340[] = {({ const Value t181341 = self; ({ const Value t181342[] = {G.TENTS_3309}; invoke(t181341, NM(919), SITE(119500), t181342, uint32_t(1)); }); }), Value(1.0)}; call(G.dim6_3307, undefined, t181340, uint32_t(2)); })}; invoke(t181338, NM(418), SITE(119501), t181339, uint32_t(7)); }); });
(void)({ const Value t181343 = self; ({ const Value t181344[] = {add(X_80336, Value(0.8)), add(X_80336, Value(3.8)), Value(1.14), Value(1.25), Value((num(d_80337) - 0.22)), get(G.C2_3308, NM(1699), SITE(119502))}; invoke(t181343, NM(341), SITE(119503), t181344, uint32_t(6)); }); });
(void)({ const Value t181345 = self; ({ const Value t181346[] = {add(X_80336, Value(1.7)), add(d_80337, Value(0.1)), Value(0.92)}; invoke(t181345, NM(1659), SITE(119504), t181346, uint32_t(3)); }); });
(void)({ const Value t181347 = get(self, NM(258), SITE(119505)); ({ const Value t181348[] = {made(SHAPE(1942), {add(X_80336, Value(2.3)), Value((num(d_80337) - 0.3)), Value(2.1), Value(2.8), listed({Value(1.0), Value(0.88), Value(0.66)}), Value(0.42), Value(1.2), Value(1.0)})}; invoke(t181347, NM(2), SITE(119506), t181348, uint32_t(1)); }); });
return undefined;
}
// reeds 103704
Value w13402(const Call& c) { Globals& G = *now_; (void)c;     Value K_80918 = c[0]; Value a2_80919 = c[1]; Value b_80920 = c[2]; Value d_80921 = c[3]; 
{ double X_80922 = (std::ceil((num(a2_80919) / 2.0)) * 2.0);
for (; less(Value(X_80922), b_80920, 0); (void)(X_80922 = (X_80922 + 2.0))) {
{
Value c2_80923 = ({ const Value t182424[] = {listed({Value(172.0), Value(146.0), Value(98.0)}), Value((0.82 + (0.24 * num(({ const Value t182425[] = {Value(81.0), Value(X_80922), add(get(K_80918, NM(77), SITE(119964)), Value(2.0))}; call(G.hash_226, undefined, t182425, uint32_t(3)); })))))}; call(G.dim6_3307, undefined, t182424, uint32_t(2)); });
(void)({ const Value t182426 = K_80918; ({ const Value t182427[] = {Value(X_80922), Value((X_80922 + 1.98)), Value(0.0), Value((0.92 + (0.06 * num(({ const Value t182428[] = {Value(82.0), Value(X_80922), add(get(K_80918, NM(77), SITE(119965)), Value(2.0))}; call(G.hash_226, undefined, t182428, uint32_t(3)); }))))), d_80921, c2_80923}; invoke(t182426, NM(341), SITE(119966), t182427, uint32_t(6)); }); });
for (Walk t182429(listed({Value(0.25), Value(0.62)})); t182429.next();) { Value y_80924 = t182429.now();
(void)({ const Value t182430 = K_80918; ({ const Value t182431[] = {Value(X_80922), Value((X_80922 + 1.98)), y_80924, add(y_80924, Value(0.05)), Value((num(d_80921) - 0.02)), ({ const Value t182432[] = {c2_80923, Value(0.72)}; call(G.dim6_3307, undefined, t182432, uint32_t(2)); })}; invoke(t182430, NM(341), SITE(119967), t182431, uint32_t(6)); }); });
}
(void)({ const Value t182433 = K_80918; ({ const Value t182434[] = {Value(X_80922), Value((num(d_80921) - 0.03)), Value(0.0), Value(1.1), Value(0.07), get(G.C2_3308, NM(209), SITE(119968))}; invoke(t182433, NM(460), SITE(119969), t182434, uint32_t(6)); }); });
}
} }
return undefined;
}
// hands 104673
Value w13451(const Call& c) { Globals& G = *now_; (void)c;     Value hour_81215 = c[0]; 
double min12_81216 = std::floor(((num(add(hour_81215, Value(G.FAST_3326))) * 60.0) + 0.000001)); double h4_81217 = ((Jmod((Jmod((min12_81216 / 720.0), 1.0) + 1.0), 1.0) * 2.0) * M_PI); double m3_81218 = ((Jmod((Jmod((min12_81216 / 60.0), 1.0) + 1.0), 1.0) * 2.0) * M_PI);
return listed({f13452(h4_81217, 0.52, 0.085), f13452(m3_81218, 0.84, 0.055)});
}
// puffs3 104680
Value w13454(const Call& c) { Globals& G = *now_; (void)c;     Value e_81227 = c[0]; Value time_81228 = c[1]; Value t183710 = c[2]; if (t183710.undef()) t183710 = Value(0.0); Value wind_81229 = t183710; 
Value l_81230 = Value(array());
{ double i_81231 = 0.0;
for (; (i_81231 < 7.0); (i_81231 = (i_81231 + 1.0))) {
{
double u_81232 = Jmod(({ double t183713 = ({ double t183712 = (num(time_81228) * (0.32 + (0.04 * num(get(e_81227, NM(635), SITE(120644)))))); (t183712 + (i_81231 / 7.0)); }); (t183713 + (num(get(e_81227, NM(83), SITE(120645))) * 0.13)); }), 1.0);
(void)({ const Value t183714 = l_81230; ({ const Value t183715[] = {listed({Value(({ double t183721 = ({ double t183719 = (((({ double t183718 = (0.1 * std::sin(num(({ double t183716 = (i_81231 * 2.4); add(Value(t183716), get(e_81227, NM(83), SITE(120646))); })))); (t183718 + (num(({ const Value t183717[] = {wind_81229, Value((-5.0)), Value(5.0)}; call(G.clamp4_222, undefined, t183717, uint32_t(3)); })) * 0.22)); }) + 0.12) * u_81232) * u_81232); (t183719 * num(get(e_81227, NM(635), SITE(120647)))); }); (t183721 + (0.04 * std::sin(({ double t183720 = (num(time_81228) * 1.7); (t183720 + i_81231); })))); })), ({ Value t183722 = get(e_81227, NM(8), SITE(120648)); add(t183722, Value((u_81232 * num(get(e_81227, NM(635), SITE(120649)))))); }), Value((num(get(e_81227, NM(126), SITE(120650))) * (0.6 + (3.2 * u_81232)))), Value(((num(get(e_81227, NM(95), SITE(120651))) * Jpow((1.0 - u_81232), 1.4)) * Jmin(1.0, (u_81232 * 9.0))))})}; invoke(t183714, NM(2), SITE(120652), t183715, uint32_t(1)); }); });
}
} }
return l_81230;
}
// o 106421
Value w13669(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q2_82332 = c.fn->held_()[0]; const Value z_82334 = c.fn->held_()[1];  Value f3_82348 = c[0]; 
return ({ const Value t185514 = self; ({ const Value t185515[] = {get(Q2_82332, NM(84), SITE(121784)), f3_82348, z_82334}; invoke(t185514, NM(394), SITE(121785), t185515, uint32_t(3)); }); });
}
// tail 108689
Value w13885(const Call& c) { Globals& G = *now_; (void)c;     Value c2_83172 = c[0]; Value u_83173 = c[1]; Value kind3_83174 = c[2]; Value wb_83175 = c[3]; 
double up6_83176 = (num(get(c2_83172, NM(830), SITE(122799))) * 0.4); double fl_83177 = Jmax(0.12, (num(get(c2_83172, NM(78), SITE(122800))) - up6_83176)); double top2_83178 = ((equal(kind3_83174, TX(1285)) || equal(kind3_83174, TX(2977))) ? 0.4 : (equal(kind3_83174, TX(8796)) ? 3.2 : 1.0)); double q2_83179 = (num(u_83173) - up6_83176);
return Value((((q2_83179 > 0.0) && less(u_83173, get(c2_83172, NM(78), SITE(122802)), 0)) ? std::atan2(((({ double t186683 = (num(({ const Value t186682[] = {Value(((num(get(c2_83172, NM(1307), SITE(122801))) * 1.6) - 0.25))}; call(G.clamp13_3464, undefined, t186682, uint32_t(1)); })) * top2_83178); (t186683 * (G.G11_3463 / 2.0)); }) * q2_83179) * (fl_83177 - q2_83179)), num(wb_83175)) : 0.0));
}
// list 109202
Value w13903(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_83295 = Value(array()); Value t_83296 = get(self, NM(122), SITE(123044)); Value A3_83297 = get(self, NM(1977), SITE(123045)); Value stands5_83298 = Value(function(w13904, "stands5", 2, {self}, 2));
if (!truthy(get(self, NM(1758), SITE(123046)))) {
return l_83295;
}
if (truthy(A3_83297)) {
(void)({ const Value t187115 = get(A3_83297, NM(909), SITE(123047)); ({ const Value t187116[] = {Value(function(w13905, "", 2, {A3_83297, l_83295, self}, 2))}; invoke(t187115, NM(21), SITE(123048), t187116, uint32_t(1)); }); });
}
for (Walk t187117(get(self, NM(1758), SITE(123049))); t187117.next();) { Value B12_83309 = t187117.now();
if ((!equal(B12_83309, A3_83297) && ({ Value t187121 = get(B12_83309, NM(64), SITE(123050)); !equal(t187121, ({ Value t187119; t187119 = ({ const Value t187120 = A3_83297; if (t187120.none()) goto L187118; get(t187120, NM(64), SITE(123051)); }); L187118: t187119; })); }))) {
(void)({ const Value t187122 = get(B12_83309, NM(909), SITE(123052)); ({ const Value t187123[] = {Value(function(w13906, "", 2, {l_83295, stands5_83298, B12_83309, t_83296, self}, 2))}; invoke(t187122, NM(21), SITE(123053), t187123, uint32_t(1)); }); });
}
}
if (equal(get(self, NM(929), SITE(123054)), TX(182))) {
{
(void)({ const Value t187124 = l_83295; ({ const Value t187125[] = {made(SHAPE(1992), {TX(1038), Value(31.0), Value(9.4), Value((G.EL_3490 - 0.5)), Value(0.92), Value((-1.0)), Value(1.0)}), made(SHAPE(1993), {TX(513), Value(4.0), Value(24.0), Value((G.ER_3491 + 1.1)), Value(1.0), Value((-1.0))})}; invoke(t187124, NM(2), SITE(123055), t187125, uint32_t(2)); }); });
(void)({ const Value t187126 = l_83295; ({ const Value t187127[] = {made(SHAPE(1994), {TX(2480), Value(2.0), Value(1.5), Value((G.EL_3490 - 0.95)), Value(0.34), Value(1.0), TX(941), Value(1.0)})}; invoke(t187126, NM(2), SITE(123056), t187127, uint32_t(1)); }); });
{ double i_83312 = 0.0;
for (; (i_83312 < 3.0); (i_83312 = (i_83312 + 1.0))) {
(void)({ const Value t187129 = l_83295; ({ const Value t187130[] = {made(SHAPE(1995), {TX(1028), Value((20.0 + i_83312)), ({ Value t187133 = ({ Value t187131 = add(get(self, NM(53), SITE(123057)), Value(2.6)); add(t187131, Value((i_83312 * 0.8))); }); add(t187133, Value((0.3 * std::sin(({ double t187132 = (num(t_83296) * 0.3); (t187132 + i_83312); }))))); }), Value(({ double t187134 = (G.EL_3490 - 0.75); (t187134 - (0.3 * i_83312)); })), Value((truthy(double(i32(i_83312) & i32(1.0))) ? 1.0 : (-1.0))), ({ const Value t187135[] = {Value(std::sin(({ double t187136 = (num(t_83296) * 1.3); (t187136 + (i_83312 * 2.0)); }))), Value(0.1), Value(0.5)}; call(G.ease_225, undefined, t187135, uint32_t(3)); })})}; invoke(t187129, NM(2), SITE(123058), t187130, uint32_t(1)); }); });
} }
}
}
return l_83295;
}
// function 110721
Value w13997(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_83700 = c.fn->held_()[0];  Value i_83701 = c[0]; 
return Value(({ double t188234 = std::fabs((num(s2_83700) - num(get(i_83701, NM(77), SITE(124059))))); less(Value(t188234), add(get(G.STOP_674, NM(100), SITE(124060)), Value(40.0)), 0); }));
}
// open11 110977
Value f14050(Value p_83903, Value off3_83686) { 
return ({ const Value t188406 = off3_83686; ({ const Value t188407[] = {Value(function(w14051, "", 1, {p_83903}, 2))}; invoke(t188406, NM(55), SITE(124266), t188407, uint32_t(1)); }); });
}
// function 111127
Value w14081(const Call& c) { (void)c;   const Value L3_84008 = c.fn->held_()[0]; const Value R02_84020 = c.fn->held_()[1]; const Value p_84046 = c.fn->held_()[2]; const Value col_84049 = c.fn->held_()[3];  Value A3_84079 = c[0]; Value B12_84080 = c[1]; Value C5_84081 = c[2]; Value D9_84082 = c[3]; 
return ({ const Value t188817 = L3_84008; ({ const Value t188818[] = {({ Arr* t188819 = array(2); t188819->push(p_84046); spread(t188819, A3_84079); const Value t188819r = call(R02_84020, undefined, t188819->a, uint32_t(t188819->n)); keep(t188819); t188819r; }), ({ Arr* t188820 = array(2); t188820->push(p_84046); spread(t188820, B12_84080); const Value t188820r = call(R02_84020, undefined, t188820->a, uint32_t(t188820->n)); keep(t188820); t188820r; }), ({ Arr* t188821 = array(2); t188821->push(p_84046); spread(t188821, C5_84081); const Value t188821r = call(R02_84020, undefined, t188821->a, uint32_t(t188821->n)); keep(t188821); t188821r; }), ({ Arr* t188822 = array(2); t188822->push(p_84046); spread(t188822, D9_84082); const Value t188822r = call(R02_84020, undefined, t188822->a, uint32_t(t188822->n)); keep(t188822); t188822r; }), col_84049, Value(3.0)}; invoke(t188817, NM(1626), SITE(124584), t188818, uint32_t(6)); }); });
}
// e 111299
Value f14116(Value p_84243, Value side7_84155) { 
return (less(side7_84155, Value(0.0), 0) ? get(p_84243, NM(1665), SITE(124783)) : get(p_84243, NM(1678), SITE(124784)));
}
// function 111582
Value w14165(const Call& c) { (void)c;   const Value i_84524 = c.fn->held_()[0];  Value K_84573 = c[0]; 
return f3919(K_84573, i_84524, get(i_84524, NM(1777), SITE(125821)));
}
// map 112478
Value f14252(Value e_85218, Value yaw_85197) { Globals& G = *now_; 
return listed({({ const Value t191299[] = {Value((num(yaw_85197) - num(get(e_85218, NM(95), SITE(127268)))))}; call(G.wrap_3593, undefined, t191299, uint32_t(1)); }), Value(0.0), Value(({ Value t191300 = get(e_85218, NM(283), SITE(127269)); (num(t191300) / num(get(e_85218, NM(770), SITE(127270)))); })), Value(({ Value t191301 = get(e_85218, NM(283), SITE(127271)); (num(t191301) / num(get(e_85218, NM(200), SITE(127272)))); }))});
}
// lamp 112641
Value w14285(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_85332 = c[0]; Value d_85333 = c[1]; Value t191482 = c[2]; if (t191482.undef()) t191482 = (equal(kind3_85332, TX(1857)) ? TX(1426) : (truthy(({ const Value t191483 = regex(TX(8815), ""); ({ const Value t191484[] = {kind3_85332}; invoke(t191483, NM(210), SITE(127406), t191484, uint32_t(1)); }); })) ? TX(45) : TX(1596))); Value col_85334 = t191482; 
Value p_85335 = ({ Value t191486 = ({ const Value t191485[] = {d_85333}; call(G.path3_3606, undefined, t191485, uint32_t(1)); }); element(t191486, (equal(kind3_85332, TX(1421)) ? 0.0 : 1.0)); }); Value raw_85336 = (equal(Value(kindOf(col_85334)), TX(100)) ? element(get(self, NM(135), SITE(127407)), col_85334) : col_85334); Value glass3_85337 = ({ const Value t191487[] = {raw_85336, get(get(self, NM(135), SITE(127408)), NM(6), SITE(127409)), Value(1.0)}; call(G.ruby_1275, undefined, t191487, uint32_t(3)); }); bool red_85338 = !equal(glass3_85337, raw_85336); Value on13_85339 = (equal(get(get(self, NM(112), SITE(127412)), NM(204), SITE(127413)), TX(8817)) ? Value(1.0) : ({ const Value t191491 = ({ Value t191489; t191489 = ({ const Value t191490 = get(get(self, NM(112), SITE(127410)), NM(204), SITE(127411)); if (t191490.none()) goto L191488; element(t191490, (equal(kind3_85332, TX(46)) ? TX(160) : (equal(kind3_85332, TX(1421)) ? TX(4892) : (equal(kind3_85332, TX(8816)) ? TX(180) : kind3_85332)))); }); L191488: t191489; }); truthy(t191491) ? t191491 : Value(0.0); }));
(void)({ const bool t191492 = true; set(self, NM(314), Value(t191492), SITE(127414)); t191492; });
(void)({ const Value t191493 = self; ({ const Value t191494[] = {p_85335, glass3_85337, Value(1.0)}; invoke(t191493, NM(3238), SITE(127415), t191494, uint32_t(3)); }); });
if (red_85338) {
(void)({ const Value t191495 = self; ({ const Value t191496[] = {p_85335, Value(0.8), listed({Value(11.0), Value(8.0), Value(9.0)}), Value(0.85)}; invoke(t191495, NM(48), SITE(127416), t191496, uint32_t(4)); }); });
} else {
(void)({ const Value t191497 = self; ({ const Value t191498[] = {p_85335, Value(0.35), listed({Value(8.0), Value(9.0), Value(10.0)}), Value(0.55)}; invoke(t191497, NM(48), SITE(127417), t191498, uint32_t(4)); }); });
}
if (truthy(get(get(self, NM(112), SITE(127418)), NM(476), SITE(127419)))) {
{
Value n3_85340 = ({ const Value t191499[] = {d_85333}; call(G.nums2_3607, undefined, t191499, uint32_t(1)); }); Value x_85341 = ({ const Value t191500 = n3_85340; ({ const Value t191501[] = {Value(function(w14286, "", 2, {}, 2))}; invoke(t191500, NM(52), SITE(127420), t191501, uint32_t(1)); }); }); Value y_85342 = ({ const Value t191502 = n3_85340; ({ const Value t191503[] = {Value(function(w14287, "", 2, {}, 2))}; invoke(t191502, NM(52), SITE(127421), t191503, uint32_t(1)); }); });
(void)({ const Value t191504 = get(get(self, NM(112), SITE(127422)), NM(476), SITE(127423)); ({ const Value t191505[] = {made(SHAPE(2051), {kind3_85332, ({ const Value t191516 = ({ const Value t191506 = self; ({ const Value t191507[] = {d_85333}; invoke(t191506, NM(82), SITE(127424), t191507, uint32_t(1)); }); }); truthy(t191516) ? t191516 : listed({({ const Value t191508 = global(NM(14), SITE(127425)); ({ Arr* t191509 = array(1); spread(t191509, x_85341); const Value t191509r = invoke(t191508, NM(287), SITE(127426), t191509->a, uint32_t(t191509->n)); keep(t191509); t191509r; }); }), ({ const Value t191510 = global(NM(14), SITE(127427)); ({ Arr* t191511 = array(1); spread(t191511, y_85342); const Value t191511r = invoke(t191510, NM(287), SITE(127428), t191511->a, uint32_t(t191511->n)); keep(t191511); t191511r; }); }), ({ const Value t191512 = global(NM(14), SITE(127429)); ({ Arr* t191513 = array(1); spread(t191513, x_85341); const Value t191513r = invoke(t191512, NM(288), SITE(127430), t191513->a, uint32_t(t191513->n)); keep(t191513); t191513r; }); }), ({ const Value t191514 = global(NM(14), SITE(127431)); ({ Arr* t191515 = array(1); spread(t191515, y_85342); const Value t191515r = invoke(t191514, NM(288), SITE(127432), t191515->a, uint32_t(t191515->n)); keep(t191515); t191515r; }); })}); })})}; invoke(t191504, NM(2), SITE(127433), t191505, uint32_t(1)); }); });
}
}
if (less(on13_85339, Value(0.01), 1)) {
{
(void)({ const Value t191517 = self; ({ const Value t191518[] = {p_85335, element(G.GLOW_3612, kind3_85332), on13_85339}; invoke(t191517, NM(3238), SITE(127434), t191518, uint32_t(3)); }); });
(void)({ const Value t191519 = self; ({ const Value t191520[] = {p_85335, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((((equal(kind3_85332, TX(160)) || (equal(kind3_85332, TX(46)) && !truthy(({ Value t191522; t191522 = ({ const Value t191523 = get(get(self, NM(112), SITE(127435)), NM(204), SITE(127436)); if (t191523.none()) goto L191521; get(t191523, NM(535), SITE(127437)); }); L191521: t191522; })))) ? 0.04 : 0.12) * num(on13_85339)))}; invoke(t191519, NM(3238), SITE(127438), t191520, uint32_t(3)); }); });
}
}
(void)({ const bool t191524 = false; set(self, NM(314), Value(t191524), SITE(127439)); t191524; });
return undefined;
}
// norm2 113867
Value w14304(const Call& c) { (void)c;     Value v_85405 = c[0]; 
double g_85406 = num(({ const Value t191621 = ({ const Value t191619 = global(NM(14), SITE(127477)); ({ Arr* t191620 = array(1); spread(t191620, v_85405); const Value t191620r = invoke(t191619, NM(1725), SITE(127478), t191620->a, uint32_t(t191620->n)); keep(t191620); t191620r; }); }); truthy(t191621) ? t191621 : Value(1.0); }));
return ({ const Value t191622 = v_85405; ({ const Value t191623[] = {Value(function(w14305, "", 1, {Value(g_85406)}, 2))}; invoke(t191622, NM(16), SITE(127479), t191623, uint32_t(1)); }); });
}
// drv 113965
Value w14329(const Call& c) { (void)c;     Value P14_85512 = c[0]; Value q2_85513 = c[1]; 
return Value((equal(({ const Value t191778 = ({ const Value t191777 = get(get(P14_85512, NM(112), SITE(127528)), NM(84), SITE(127529)); truthy(t191777) ? t191777 : get(q2_85513, NM(84), SITE(127530)); }); truthy(t191778) ? t191778 : TX(12); }), TX(12)) ? (-1.0) : 1.0));
}
// hole2 114135
Value w14336(const Call& c) { (void)c;     Value P14_85549 = c[0]; Value d_85550 = c[1]; Value y02_85551 = c[2]; Value y12_85552 = c[3]; 
return ({ const Value t191828 = P14_85549; ({ const Value t191829[] = {d_85550, y02_85551, y12_85552, listed({listed({Value(0.0), listed({Value(24.0), Value(27.0), Value(30.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t191828, NM(236), SITE(127543), t191829, uint32_t(4)); }); });
}
// back 115117
Value w14408(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85727 = c[0]; 
(void)({ const Value t192784 = P14_85727; ({ const Value t192785[] = {({ const Value t192786[] = {Value((-73.0)), Value(176.0), Value(73.0), Value(180.0)}; call(G.bx_3628, undefined, t192786, uint32_t(4)); }), TX(1424), Value(0.35)}; invoke(t192784, NM(181), SITE(127815), t192785, uint32_t(3)); }); });
(void)({ const Value t192787[] = {P14_85727, ({ const Value t192788[] = {Value(119.0), Value(58.0), Value(164.0), Value(54.0), Value(6.0)}; call(G.pan2_3630, undefined, t192788, uint32_t(5)); }), Value(119.0), Value(164.0), Value(1.6)}; call(G.one6_3671, undefined, t192787, uint32_t(5)); });
(void)({ const Value t192789 = P14_85727; ({ const Value t192790[] = {({ const Value t192791[] = {Value(148.0), Value(55.4), Value(164.0), Value(54.0), Value(5.0)}; call(G.pan2_3630, undefined, t192791, uint32_t(5)); }), listed({Value(196.0), Value(190.0), Value(170.0)}), Value(0.3)}; invoke(t192789, NM(181), SITE(127816), t192790, uint32_t(3)); }); });
(void)({ const Value t192792[] = {P14_85727, ({ const Value t192793[] = {Value((-34.0)), Value(186.0), Value(34.0), Value(197.0), Value(4.0)}; call(G.bx_3628, undefined, t192793, uint32_t(5)); }), Value(186.0), Value(197.0), Value(1.0)}; call(G.one6_3671, undefined, t192792, uint32_t(5)); });
(void)({ const Value t192794[] = {P14_85727, ({ const Value t192795[] = {Value((-34.0)), Value(213.0), Value(34.0), Value(230.0), Value(4.0)}; call(G.bx_3628, undefined, t192795, uint32_t(5)); }), Value(213.0), Value(230.0), Value(1.4)}; call(G.one6_3671, undefined, t192794, uint32_t(5)); });
(void)({ const Value t192796 = P14_85727; ({ const Value t192797[] = {({ const Value t192798[] = {Value((-64.0)), Value(47.0), Value(64.0), Value(172.0), Value(5.0)}; call(G.bx_3628, undefined, t192798, uint32_t(5)); }), Value(0.6), TX(2505), Value(0.6)}; invoke(t192796, NM(183), SITE(127817), t192797, uint32_t(4)); }); });
(void)({ const Value t192799 = P14_85727; ({ const Value t192800[] = {({ const Value t192801[] = {Value((-8.0)), Value(96.0), Value(8.0), Value(99.4), Value(1.0)}; call(G.bx_3628, undefined, t192801, uint32_t(5)); }), TX(2510)}; invoke(t192799, NM(181), SITE(127818), t192800, uint32_t(2)); }); });
(void)({ const Value t192802[] = {P14_85727, listed({listed({Value(60.0), Value(60.0)}), listed({Value(71.5), Value(60.0)}), listed({Value(71.5), Value(86.0)}), listed({Value(60.0), Value(86.0)})}), TX(8907), Value(true), Value(1.4)}; call(G.lam_6673, undefined, t192802, uint32_t(5)); });
(void)({ const Value t192803[] = {P14_85727, Value(34.0), Value(47.0), TX(2532), Value(73.0), Value(64.0)}; call(G.bump2_6676, undefined, t192803, uint32_t(6)); });
(void)({ const Value t192804 = P14_85727; ({ const Value t192805[] = {Value(0.0), Value(74.0), Value(33.0), Value(16.5)}; invoke(t192804, NM(573), SITE(127819), t192805, uint32_t(4)); }); });
(void)({ const Value t192806 = P14_85727; ({ const Value t192807[] = {({ const Value t192808[] = {Value((-15.8)), Value(66.4), Value(15.8), Value(81.6), Value(1.0)}; call(G.bx_3628, undefined, t192808, uint32_t(5)); }), G.KEI_3647}; invoke(t192806, NM(181), SITE(127820), t192807, uint32_t(2)); }); });
(void)({ const Value t192809 = P14_85727; ({ const Value t192810[] = {TX(1421), ({ const Value t192811[] = {Value((-8.0)), Value(237.0), Value(8.0), Value(239.4), Value(1.0)}; call(G.bx_3628, undefined, t192811, uint32_t(5)); })}; invoke(t192809, NM(257), SITE(127821), t192810, uint32_t(2)); }); });
return undefined;
}
// nose 115503
Value w14436(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85776 = c[0]; 
Value d_85777 = ({ const Value t193241[] = {Value((-48.0)), Value(74.0), Value(48.0), Value(92.0), Value(2.0)}; call(G.bx_3628, undefined, t193241, uint32_t(5)); });
(void)({ const Value t193242[] = {P14_85776, d_85777, Value(74.0), Value(92.0)}; call(G.hole2_3653, undefined, t193242, uint32_t(4)); });
(void)({ const Value t193243[] = {P14_85776, Value(75.0), Value(91.0), Value(4.0), Value(47.0), Value(47.0), TX(2532), Value(0.8), Value(1.2)}; call(G.slats_3652, undefined, t193243, uint32_t(9)); });
(void)({ const Value t193244 = P14_85776; ({ const Value t193245[] = {d_85777, Value(1.0), TX(2549), Value(0.7)}; invoke(t193244, NM(183), SITE(127938), t193245, uint32_t(4)); }); });
(void)({ const Value t193246 = P14_85776; ({ const Value t193247[] = {TX(180), ({ const Value t193248[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx_3628, undefined, t193248, uint32_t(5)); }), listed({Value(150.0), Value(162.0), Value(168.0)})}; invoke(t193246, NM(257), SITE(127939), t193247, uint32_t(3)); }); });
(void)({ const Value t193249 = P14_85776; ({ const Value t193250[] = {({ const Value t193251[] = {Value(52.0), Value(75.0), Value(74.0), Value(91.0), Value(2.0)}; call(G.bx_3628, undefined, t193251, uint32_t(5)); }), Value(1.0), TX(2510), Value(0.9)}; invoke(t193249, NM(1805), SITE(127940), t193250, uint32_t(4)); }); });
(void)({ const Value t193252 = P14_85776; ({ const Value t193253[] = {TX(1857), ({ const Value t193254[] = {Value(75.4), Value(75.0), Value(83.4), Value(91.0), Value(1.4)}; call(G.bx_3628, undefined, t193254, uint32_t(5)); })}; invoke(t193252, NM(257), SITE(127941), t193253, uint32_t(2)); }); });
for (Walk t193255(listed({Value(70.0), Value(84.0), Value(97.0)})); t193255.next();) { Value y_85778 = t193255.now();
(void)({ const Value t193256 = P14_85776; ({ const Value t193257[] = {glue({TX(8935), y_85778, TX(8936), y_85778}), Value(3.0), TX(2510), Value(1.0)}; invoke(t193256, NM(183), SITE(127942), t193257, uint32_t(4)); }); });
}
for (Walk t193258(listed({Value(50.0), Value(26.0)})); t193258.next();) { Value x_85779 = t193258.now();
(void)({ const Value t193259 = P14_85776; ({ const Value t193260[] = {glue({TX(1643), x_85779, TX(8937), x_85779, TX(8938)}), Value(3.2), TX(2510), Value(1.0)}; invoke(t193259, NM(1805), SITE(127943), t193260, uint32_t(4)); }); });
}
for (Walk t193261(listed({Value(70.6), Value(84.6), Value(97.6)})); t193261.next();) { Value y_85780 = t193261.now();
(void)({ const Value t193262 = P14_85776; ({ const Value t193263[] = {glue({TX(8935), y_85780, TX(8936), y_85780}), Value(0.6), TX(2532), Value(0.6)}; invoke(t193262, NM(183), SITE(127944), t193263, uint32_t(4)); }); });
}
return undefined;
}
// nose 115907
Value w14473(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85851 = c[0]; 
(void)f4565(P14_85851, TX(8956), Value(65.0), Value(87.0), Value(60.0), Value(76.0), 6.4, listed({Value(130.0), Value(142.0), Value(148.0)}));
(void)({ const Value t193783 = P14_85851; ({ const Value t193784[] = {TX(1857), TX(8957)}; invoke(t193783, NM(257), SITE(128093), t193784, uint32_t(2)); }); });
(void)({ const Value t193785[] = {P14_85851, ({ const Value t193786[] = {Value(66.0), Value(32.0), Value(74.0), Value(35.0), Value(2.5)}; call(G.pan2_3630, undefined, t193786, uint32_t(5)); }), Value(66.0), Value(74.0)}; call(G.hole2_3653, undefined, t193785, uint32_t(4)); });
(void)({ const Value t193787[] = {P14_85851, ({ const Value t193788[] = {Value(29.0), Value(36.0), Value(37.0), Value(39.0), Value(3.0)}; call(G.pan2_3630, undefined, t193788, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole2_3653, undefined, t193787, uint32_t(4)); });
(void)({ const Value t193789[] = {P14_85851, Value(51.0)}; call(G.keip_3699, undefined, t193789, uint32_t(2)); });
(void)({ const Value t193790 = P14_85851; ({ const Value t193791[] = {({ const Value t193792[] = {Value(57.0), Value(37.0), Value(4.6), Value(3.8)}; call(G.ov_3629, undefined, t193792, uint32_t(4)); }), TX(1424)}; invoke(t193790, NM(96), SITE(128094), t193791, uint32_t(2)); }); });
(void)f4577(P14_85851, 57.0, 37.0, 2.8);
return undefined;
}
// nose 118015
Value w14619(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86250 = c[0]; 
Value c2_86251 = ({ const Value t196104[] = {listed({Value((-86.0)), Value(96.0), Value(3.0)}), listed({Value(86.0), Value(96.0), Value(3.0)}), listed({Value(72.0), Value(150.0), Value(10.0)}), listed({Value(60.0), Value(158.0), Value(8.0)}), listed({Value((-60.0)), Value(158.0), Value(8.0)}), listed({Value((-72.0)), Value(150.0), Value(10.0)})}; call(G.pp_3627, undefined, t196104, uint32_t(6)); });
(void)({ const Value t196105 = P14_86250; ({ const Value t196106[] = {({ const Value t196107[] = {listed({Value((-80.0)), Value(100.0)}), listed({Value(80.0), Value(100.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_3627, undefined, t196107, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t196105, NM(181), SITE(128840), t196106, uint32_t(2)); }); });
(void)({ const Value t196108 = P14_86250; ({ const Value t196109[] = {c2_86251, TX(1446)}; invoke(t196108, NM(181), SITE(128841), t196109, uint32_t(2)); }); });
(void)({ const Value t196110 = P14_86250; ({ const Value t196111[] = {c2_86251, Value(96.0), Value(160.0), listed({listed({Value(0.0), G.SH_3636, Value(0.0)}), listed({Value(0.8), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.24)})})}; invoke(t196110, NM(236), SITE(128842), t196111, uint32_t(4)); }); });
(void)({ const Value t196112 = P14_86250; ({ const Value t196113[] = {c2_86251, Value(0.6), TX(2505), Value(0.7)}; invoke(t196112, NM(183), SITE(128843), t196113, uint32_t(4)); }); });
(void)({ Value t196114 = listed({Value(104.0), Value(74.0), Value(149.0), Value(60.0), Value(8.0), Value((-1.0)), Value(1.4)}); f4585(P14_86250, t196114, TX(9), made(SHAPE(2053), {Value(128.0), Value(33.0), Value(0.8)})); });
Value h4_86252 = ({ const Value t196115[] = {Value(78.0), Value(66.0), Value(103.0), Value(76.0), Value(6.0), Value(1.0), Value(0.0)}; call(G.pan2_3630, undefined, t196115, uint32_t(7)); });
(void)({ const Value t196116 = P14_86250; ({ const Value t196117[] = {h4_86252, Value(78.0), Value(104.0), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(0.3), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.2)})})}; invoke(t196116, NM(236), SITE(128844), t196117, uint32_t(4)); }); });
(void)({ const Value t196118 = P14_86250; ({ const Value t196119[] = {h4_86252, Value(0.5), TX(2505), Value(0.6)}; invoke(t196118, NM(183), SITE(128845), t196119, uint32_t(4)); }); });
(void)({ Value t196121 = ({ const Value t196120[] = {listed({Value(52.0), Value(64.0), Value(2.0)}), listed({Value(82.0), Value(66.0), Value(3.0)}), listed({Value(83.0), Value(80.0), Value(4.0)}), listed({Value(54.0), Value(78.0), Value(2.0)})}; call(G.pp_3627, undefined, t196120, uint32_t(4)); }); f4565(P14_86250, t196121, Value(64.0), Value(80.0), Value(64.0), Value(71.6), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t196122 = P14_86250; ({ const Value t196123[] = {TX(1857), ({ const Value t196124[] = {listed({Value(76.0), Value(66.0), Value(2.0)}), listed({Value(86.0), Value(68.0), Value(2.0)}), listed({Value(85.6), Value(80.0), Value(3.0)}), listed({Value(77.0), Value(79.0), Value(2.0)})}; call(G.pp_3627, undefined, t196124, uint32_t(4)); })}; invoke(t196122, NM(257), SITE(128846), t196123, uint32_t(2)); }); });
Value g_86253 = ({ const Value t196125[] = {Value(63.0), Value(47.0), Value(78.0), Value(49.0), Value(2.0)}; call(G.pan2_3630, undefined, t196125, uint32_t(5)); });
(void)({ const Value t196126[] = {P14_86250, g_86253, Value(63.0), Value(78.0)}; call(G.hole2_3653, undefined, t196126, uint32_t(4)); });
(void)({ const Value t196127[] = {P14_86250, Value(64.0), Value(77.0), Value(3.0), Value(46.0), Value(48.0), TX(1423), Value(0.9), Value(1.8)}; call(G.slats_3652, undefined, t196127, uint32_t(9)); });
(void)({ const Value t196128 = P14_86250; ({ const Value t196129[] = {g_86253, Value(1.0), TX(1423), Value(0.9)}; invoke(t196128, NM(183), SITE(128847), t196129, uint32_t(4)); }); });
(void)({ const Value t196130[] = {P14_86250, Value(40.0), Value(56.0), TX(1423), Value(87.0), Value(82.0)}; call(G.bump2_6676, undefined, t196130, uint32_t(6)); });
(void)({ const Value t196131[] = {P14_86250, Value(48.0), TX(39)}; call(G.plate4_6677, undefined, t196131, uint32_t(3)); });
(void)({ const Value t196132 = P14_86250; ({ const Value t196133[] = {({ const Value t196134[] = {Value((-52.0)), Value(182.0), Value(52.0), Value(197.0), Value(3.0)}; call(G.bx_3628, undefined, t196134, uint32_t(5)); }), TX(2562)}; invoke(t196132, NM(181), SITE(128848), t196133, uint32_t(2)); }); });
(void)({ const Value t196135 = P14_86250; ({ const Value t196136[] = {({ const Value t196137[] = {Value((-46.0)), Value(185.4), Value(46.0), Value(193.6), Value(2.0)}; call(G.bx_3628, undefined, t196137, uint32_t(5)); }), TX(1446)}; invoke(t196135, NM(181), SITE(128849), t196136, uint32_t(2)); }); });
return undefined;
}
// dash 119251
Value w14723(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86512 = c[0]; 
(void)({ const Value t197664 = P14_86512; ({ const Value t197665[] = {({ const Value t197666[] = {TX(9312)}; call(G.s_3757, undefined, t197666, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t197664, NM(181), SITE(129333), t197665, uint32_t(2)); }); });
(void)({ const Value t197667 = P14_86512; ({ const Value t197668[] = {({ const Value t197669[] = {TX(9313)}; call(G.s_3757, undefined, t197669, uint32_t(1)); }), Value((-33.0)), Value((-19.6)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(88.0)}), Value(0.9)})})}; invoke(t197667, NM(236), SITE(129334), t197668, uint32_t(4)); }); });
(void)({ const Value t197670 = P14_86512; ({ const Value t197671[] = {({ const Value t197672[] = {TX(9314)}; call(G.s_3757, undefined, t197672, uint32_t(1)); }), TX(2549)}; invoke(t197670, NM(181), SITE(129335), t197671, uint32_t(2)); }); });
(void)({ const Value t197673 = P14_86512; ({ const Value t197674[] = {({ const Value t197675[] = {TX(9314)}; call(G.s_3757, undefined, t197675, uint32_t(1)); }), Value((-42.0)), Value((-32.0)), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.7), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t197673, NM(236), SITE(129336), t197674, uint32_t(4)); }); });
(void)({ const Value t197676 = P14_86512; ({ const Value t197677[] = {({ const Value t197678[] = {TX(9315)}; call(G.s_3757, undefined, t197678, uint32_t(1)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.7)}; invoke(t197676, NM(183), SITE(129337), t197677, uint32_t(4)); }); });
(void)({ const Value t197679 = P14_86512; ({ const Value t197680[] = {({ const Value t197681[] = {TX(9316)}; call(G.s_3757, undefined, t197681, uint32_t(1)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t197679, NM(183), SITE(129338), t197680, uint32_t(4)); }); });
(void)({ const Value t197682 = P14_86512; ({ const Value t197683[] = {({ const Value t197684[] = {TX(9317)}; call(G.s_3757, undefined, t197684, uint32_t(1)); }), listed({Value(122.0), Value(128.0), Value(133.0)})}; invoke(t197682, NM(181), SITE(129339), t197683, uint32_t(2)); }); });
(void)({ const Value t197685 = P14_86512; ({ const Value t197686[] = {({ const Value t197687[] = {TX(9318)}; call(G.s_3757, undefined, t197687, uint32_t(1)); }), TX(1424)}; invoke(t197685, NM(181), SITE(129340), t197686, uint32_t(2)); }); });
{ double y_86514 = (-23.4);
for (; (y_86514 > (-36.0)); (void)(y_86514 = (y_86514 - 2.1))) {
(void)({ const Value t197689 = P14_86512; ({ const Value t197690[] = {glue({TX(9319), Value(y_86514), TX(2502), Value((45.0 + (((-23.0) - y_86514) * 0.24))), TX(1), Value((y_86514 - 0.3))}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t197689, NM(183), SITE(129341), t197690, uint32_t(4)); }); });
} }
(void)({ const Value t197691 = P14_86512; ({ const Value t197692[] = {({ const Value t197693[] = {TX(9320)}; call(G.s_3757, undefined, t197693, uint32_t(1)); }), listed({Value(84.0), Value(89.0), Value(94.0)})}; invoke(t197691, NM(181), SITE(129342), t197692, uint32_t(2)); }); });
(void)({ const Value t197694 = P14_86512; ({ const Value t197695[] = {({ const Value t197696[] = {TX(9321)}; call(G.s_3757, undefined, t197696, uint32_t(1)); }), TX(1424)}; invoke(t197694, NM(181), SITE(129343), t197695, uint32_t(2)); }); });
{ double q2_86515 = 0.0;
for (; (q2_86515 < 4.0); (q2_86515 = (q2_86515 + 1.0))) {
(void)({ const Value t197698 = P14_86512; ({ const Value t197699[] = {glue({TX(1643), Value((69.8 - (q2_86515 * 0.7))), TX(1), Value(((-40.0) - (q2_86515 * 1.9))), TX(2502), Value((76.0 - (q2_86515 * 1.5))), TX(1), Value(((-40.4) - (q2_86515 * 1.9)))}), Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t197698, NM(183), SITE(129344), t197699, uint32_t(4)); }); });
} }
(void)({ const Value t197700 = P14_86512; ({ const Value t197701[] = {({ const Value t197702[] = {Value(54.6), Value((-45.6)), Value(4.0)}; call(G.ring3_3760, undefined, t197702, uint32_t(3)); }), TX(1424)}; invoke(t197700, NM(181), SITE(129345), t197701, uint32_t(2)); }); });
(void)({ const Value t197703 = P14_86512; ({ const Value t197704[] = {({ const Value t197705[] = {Value(54.6), Value((-45.6)), Value(4.0)}; call(G.ring3_3760, undefined, t197705, uint32_t(3)); }), Value(0.5), TX(2549), Value(0.8)}; invoke(t197703, NM(183), SITE(129346), t197704, uint32_t(4)); }); });
(void)({ const Value t197706 = P14_86512; ({ const Value t197707[] = {({ const Value t197708[] = {Value(62.8), Value((-44.6)), Value(1.8)}; call(G.ring3_3760, undefined, t197708, uint32_t(3)); }), TX(1424)}; invoke(t197706, NM(181), SITE(129347), t197707, uint32_t(2)); }); });
Value H6_86513 = ({ const Value t197709[] = {TX(9322)}; call(G.m_3758, undefined, t197709, uint32_t(1)); });
(void)({ const Value t197710 = P14_86512; ({ const Value t197711[] = {H6_86513, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t197710, NM(181), SITE(129348), t197711, uint32_t(2)); }); });
(void)({ const Value t197712 = P14_86512; ({ const Value t197713[] = {({ const Value t197714[] = {TX(9323)}; call(G.s_3757, undefined, t197714, uint32_t(1)); }), Value(0.9), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t197712, NM(183), SITE(129349), t197713, uint32_t(4)); }); });
(void)({ const Value t197715 = P14_86512; ({ const Value t197716[] = {({ const Value t197717[] = {TX(9324)}; call(G.s_3757, undefined, t197717, uint32_t(1)); }), Value(0.25), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t197715, NM(1805), SITE(129350), t197716, uint32_t(4)); }); });
(void)({ const Value t197718 = P14_86512; ({ const Value t197719[] = {({ const Value t197720[] = {TX(9325)}; call(G.s_3757, undefined, t197720, uint32_t(1)); }), TX(1424)}; invoke(t197718, NM(96), SITE(129351), t197719, uint32_t(2)); }); });
(void)({ const Value t197721 = P14_86512; ({ const Value t197722[] = {({ const Value t197723[] = {TX(9326)}; call(G.s_3757, undefined, t197723, uint32_t(1)); }), listed({Value(16.0), Value(26.0), Value(32.0)})}; invoke(t197721, NM(96), SITE(129352), t197722, uint32_t(2)); }); });
(void)({ const Value t197724 = P14_86512; ({ const Value t197725[] = {({ const Value t197726[] = {Value(0.0), Value((-24.8)), Value(12.2)}; call(G.ring3_3760, undefined, t197726, uint32_t(3)); }), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t197724, NM(181), SITE(129353), t197725, uint32_t(2)); }); });
(void)({ const Value t197727 = P14_86512; ({ const Value t197728[] = {({ const Value t197729[] = {Value(0.0), Value((-24.8)), Value(11.8)}; call(G.ring3_3760, undefined, t197729, uint32_t(3)); }), Value(0.6), listed({Value(86.0), Value(92.0), Value(96.0)}), Value(0.7)}; invoke(t197727, NM(183), SITE(129354), t197728, uint32_t(4)); }); });
(void)({ const Value t197730 = P14_86512; ({ const Value t197731[] = {({ const Value t197732[] = {Value(0.0), Value((-24.8)), Value(10.2)}; call(G.ring3_3760, undefined, t197732, uint32_t(3)); }), TX(1424)}; invoke(t197730, NM(181), SITE(129355), t197731, uint32_t(2)); }); });
(void)({ const Value t197733 = P14_86512; ({ const Value t197734[] = {({ const Value t197735[] = {TX(9327)}; call(G.s_3757, undefined, t197735, uint32_t(1)); }), listed({Value(122.0), Value(128.0), Value(133.0)})}; invoke(t197733, NM(181), SITE(129356), t197734, uint32_t(2)); }); });
(void)({ const Value t197736 = P14_86512; ({ const Value t197737[] = {({ const Value t197738[] = {TX(9328)}; call(G.s_3757, undefined, t197738, uint32_t(1)); }), TX(1424)}; invoke(t197736, NM(181), SITE(129357), t197737, uint32_t(2)); }); });
{ double y_86516 = (-27.0);
for (; (y_86516 > (-36.6)); (void)(y_86516 = (y_86516 - 2.1))) {
(void)({ const Value t197740 = P14_86512; ({ const Value t197741[] = {glue({TX(9329), Value(y_86516), TX(9330), Value((y_86516 + 0.4))}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t197740, NM(183), SITE(129358), t197741, uint32_t(4)); }); });
} }
(void)({ const Value t197742 = P14_86512; ({ const Value t197743[] = {({ const Value t197744[] = {Value((-38.0)), Value((-47.0)), Value(21.0), Value(9.0), Value(3.0)}; call(G.box5_3761, undefined, t197744, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t197742, NM(181), SITE(129359), t197743, uint32_t(2)); }); });
(void)({ const Value t197745 = P14_86512; ({ const Value t197746[] = {({ const Value t197747[] = {Value((-38.0)), Value((-47.0)), Value(21.0), Value(9.0), Value(3.0)}; call(G.box5_3761, undefined, t197747, uint32_t(5)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t197745, NM(183), SITE(129360), t197746, uint32_t(4)); }); });
for (Walk t197748(listed({Value((-42.6)), Value((-33.6))})); t197748.next();) { Value x_86517 = t197748.now();
{
(void)({ const Value t197749 = P14_86512; ({ const Value t197750[] = {({ const Value t197751[] = {x_86517, Value((-47.0)), Value(3.0)}; call(G.ring3_3760, undefined, t197751, uint32_t(3)); }), TX(1424)}; invoke(t197749, NM(181), SITE(129361), t197750, uint32_t(2)); }); });
(void)({ const Value t197752 = P14_86512; ({ const Value t197753[] = {({ const Value t197754[] = {x_86517, Value((-47.0)), Value(3.0)}; call(G.ring3_3760, undefined, t197754, uint32_t(3)); }), Value(0.45), TX(2549), Value(0.7)}; invoke(t197752, NM(183), SITE(129362), t197753, uint32_t(4)); }); });
}
}
(void)({ const Value t197755 = P14_86512; ({ const Value t197756[] = {({ const Value t197757[] = {TX(9331)}; call(G.s_3757, undefined, t197757, uint32_t(1)); }), TX(1424)}; invoke(t197755, NM(181), SITE(129363), t197756, uint32_t(2)); }); });
(void)({ const Value t197758 = P14_86512; ({ const Value t197759[] = {({ const Value t197760[] = {TX(9332)}; call(G.s_3757, undefined, t197760, uint32_t(1)); }), TX(1424)}; invoke(t197758, NM(181), SITE(129364), t197759, uint32_t(2)); }); });
(void)({ const Value t197761 = P14_86512; ({ const Value t197762[] = {({ const Value t197763[] = {TX(9333)}; call(G.s_3757, undefined, t197763, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t197761, NM(181), SITE(129365), t197762, uint32_t(2)); }); });
return undefined;
}
// second 121271
Value w14817(const Call& c) { (void)c;     Value P14_87157 = c[0]; 
const Value t201773 = listOf(get(get(P14_87157, NM(135), SITE(130758)), NM(6), SITE(130759))); Value r_87158 = element(t201773, 0.0); Value g_87159 = element(t201773, 1.0); Value b_87160 = element(t201773, 2.0);
return (less(g_87159, add(r_87158, Value(50.0)), 1) ? listed({Value(64.0), Value(48.0), Value(156.0)}) : (less(r_87158, add(g_87159, Value(90.0)), 1) ? listed({Value(36.0), Value(40.0), Value(43.0)}) : listed({Value(31.0), Value(63.0), Value(140.0)})));
}
// dash 126774
Value w15037(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88373 = c[0]; 
(void)({ const Value t211928[] = {P14_88373, TX(12099), Value((-42.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid3_3879, undefined, t211928, uint32_t(5)); });
(void)({ const Value t211929 = P14_88373; ({ const Value t211930[] = {TX(12100), Value(0.4), TX(1424), Value(0.6)}; invoke(t211929, NM(183), SITE(134477), t211930, uint32_t(4)); }); });
(void)({ const Value t211931 = P14_88373; ({ const Value t211932[] = {({ const Value t211933[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_3868, undefined, t211933, uint32_t(4)); }), listed({Value(152.0), Value(157.0), Value(160.0)})}; invoke(t211931, NM(181), SITE(134478), t211932, uint32_t(2)); }); });
(void)({ const Value t211934 = P14_88373; ({ const Value t211935[] = {({ const Value t211936[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_3868, undefined, t211936, uint32_t(4)); }), Value((-35.6)), Value((-27.2)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t211934, NM(236), SITE(134479), t211935, uint32_t(4)); }); });
(void)({ const Value t211937 = P14_88373; ({ const Value t211938[] = {({ const Value t211939[] = {Value((-50.4)), Value((-31.4)), Value(4.0), Value(3.2)}; call(G.el_3868, undefined, t211939, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t211937, NM(181), SITE(134480), t211938, uint32_t(2)); }); });
(void)({ const Value t211940 = P14_88373; ({ const Value t211941[] = {({ const Value t211942[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_3868, undefined, t211942, uint32_t(3)); }), TX(1424)}; invoke(t211940, NM(181), SITE(134481), t211941, uint32_t(2)); }); });
(void)({ const Value t211943 = P14_88373; ({ const Value t211944[] = {({ const Value t211945[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_3868, undefined, t211945, uint32_t(3)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t211943, NM(183), SITE(134482), t211944, uint32_t(4)); }); });
for (Walk t211946(listed({Value((-33.0)), Value((-31.4)), Value((-29.8)), Value((-28.2))})); t211946.next();) { Value y_88377 = t211946.now();
(void)({ const Value t211947 = P14_88373; ({ const Value t211948[] = {glue({TX(12101), y_88377, TX(12102), y_88377}), Value(0.35), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t211947, NM(183), SITE(134483), t211948, uint32_t(4)); }); });
}
Value c2_88374 = TX(12103);
(void)({ const Value t211949 = P14_88373; ({ const Value t211950[] = {c2_88374, TX(1424)}; invoke(t211949, NM(181), SITE(134484), t211950, uint32_t(2)); }); });
(void)({ const Value t211951 = P14_88373; ({ const Value t211952[] = {c2_88374, Value(1.6), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t211951, NM(183), SITE(134485), t211952, uint32_t(4)); }); });
(void)({ const Value t211953 = P14_88373; ({ const Value t211954[] = {c2_88374, listed({Value(172.0), Value(175.0), Value(176.0)})}; invoke(t211953, NM(181), SITE(134486), t211954, uint32_t(2)); }); });
(void)({ const Value t211955 = P14_88373; ({ const Value t211956[] = {c2_88374, Value((-40.6)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.8)}), listed({Value(0.6), TX(2549), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.35)})})}; invoke(t211955, NM(236), SITE(134487), t211956, uint32_t(4)); }); });
(void)({ const Value t211957 = P14_88373; ({ const Value t211958[] = {c2_88374, Value(0.4), TX(1424), Value(0.7)}; invoke(t211957, NM(183), SITE(134488), t211958, uint32_t(4)); }); });
for (Walk t211959(listed({Value((-10.6)), Value(10.6)})); t211959.next();) { Value x_88378 = t211959.now();
(void)({ const Value t211960 = P14_88373; ({ const Value t211961[] = {({ const Value t211962[] = {x_88378, Value((-23.4)), Value(0.8)}; call(G.el_3868, undefined, t211962, uint32_t(3)); }), TX(1424)}; invoke(t211960, NM(181), SITE(134489), t211961, uint32_t(2)); }); });
}
Value m3_88375 = TX(12104);
(void)({ const Value t211963 = P14_88373; ({ const Value t211964[] = {m3_88375, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t211963, NM(181), SITE(134490), t211964, uint32_t(2)); }); });
(void)({ const Value t211965 = P14_88373; ({ const Value t211966[] = {m3_88375, Value((-60.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.6), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t211965, NM(236), SITE(134491), t211966, uint32_t(4)); }); });
(void)({ const Value t211967 = P14_88373; ({ const Value t211968[] = {m3_88375, Value(0.45), TX(1424), Value(0.7)}; invoke(t211967, NM(183), SITE(134492), t211968, uint32_t(4)); }); });
for (Walk t211969(listed({listed({Value(39.0), Value((-21.4))}), listed({Value(48.6), Value((-21.8))}), listed({Value(58.2), Value((-22.4))})})); t211969.next();) { const Value t211970 = listOf(t211969.now()); Value x_88379 = element(t211970, 0.0); Value y_88380 = element(t211970, 1.0);
{
(void)({ const Value t211971 = P14_88373; ({ const Value t211972[] = {({ const Value t211973[] = {x_88379, y_88380, Value(4.3)}; call(G.el_3868, undefined, t211973, uint32_t(3)); }), TX(1424)}; invoke(t211971, NM(181), SITE(134493), t211972, uint32_t(2)); }); });
(void)({ const Value t211974 = P14_88373; ({ const Value t211975[] = {({ const Value t211976[] = {x_88379, y_88380, Value(3.8)}; call(G.el_3868, undefined, t211976, uint32_t(3)); }), listed({Value(164.0), Value(168.0), Value(170.0)})}; invoke(t211974, NM(181), SITE(134494), t211975, uint32_t(2)); }); });
(void)({ const Value t211977 = P14_88373; ({ const Value t211978[] = {({ const Value t211979[] = {x_88379, y_88380, Value(3.0)}; call(G.el_3868, undefined, t211979, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(17.0)})}; invoke(t211977, NM(181), SITE(134495), t211978, uint32_t(2)); }); });
}
}
Value l_88376 = TX(12105);
(void)({ const Value t211980 = P14_88373; ({ const Value t211981[] = {l_88376, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t211980, NM(181), SITE(134496), t211981, uint32_t(2)); }); });
(void)({ const Value t211982 = P14_88373; ({ const Value t211983[] = {l_88376, Value((-42.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t211982, NM(236), SITE(134497), t211983, uint32_t(4)); }); });
(void)({ const Value t211984 = P14_88373; ({ const Value t211985[] = {l_88376, Value(0.5), TX(1424), Value(0.85)}; invoke(t211984, NM(183), SITE(134498), t211985, uint32_t(4)); }); });
(void)({ const Value t211986 = P14_88373; ({ const Value t211987[] = {({ const Value t211988[] = {Value(47.0), Value((-40.6)), Value(3.6), Value(1.8), Value(0.4)}; call(G.rr_3867, undefined, t211988, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t211986, NM(181), SITE(134499), t211987, uint32_t(2)); }); });
(void)({ const Value t211989 = P14_88373; ({ const Value t211990[] = {({ const Value t211991[] = {Value(36.4), Value((-49.0)), Value(25.0), Value(5.4), Value(0.5)}; call(G.rr_3867, undefined, t211991, uint32_t(5)); }), TX(1424)}; invoke(t211989, NM(181), SITE(134500), t211990, uint32_t(2)); }); });
(void)({ const Value t211992[] = {P14_88373, Value(25.8), Value((-37.4)), Value(5.6), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent5_3876, undefined, t211992, uint32_t(7)); });
(void)({ const Value t211993[] = {P14_88373, Value(67.6), Value((-38.0)), Value(5.8), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent5_3876, undefined, t211993, uint32_t(7)); });
(void)({ const Value t211994[] = {P14_88373, Value(27.0), Value(17.4), Value(26.0), Value(7.0)}; call(G.mirror8_3880, undefined, t211994, uint32_t(5)); });
return undefined;
}
// p 128248
Value f15095(double r_88827, double t_88828, double c2_88823, double s2_88824) { 
return glue({({ const Value t214466 = Value(((r_88827 * c2_88823) - (t_88828 * s2_88824))); ({ const Value t214467[] = {Value(2.0)}; invoke(t214466, NM(174), SITE(135472), t214467, uint32_t(1)); }); }), TX(1), ({ const Value t214468 = Value(((r_88827 * s2_88824) + (t_88828 * c2_88823))); ({ const Value t214469[] = {Value(2.0)}; invoke(t214468, NM(174), SITE(135473), t214469, uint32_t(1)); }); })});
}
// function 128923
Value w15118(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_88960 = c.fn->held_()[0];   
(void)({ const Value t215762[] = {P14_88960, G.T55f_3929, Value(162.5), Value(38.0), Value(133.5), Value(92.0)}; call(G.paint2_3789, undefined, t215762, uint32_t(6)); });
(void)({ const Value t215763[] = {P14_88960, ({ const Value t215764[] = {TX(12849)}; call(G.half2_3782, undefined, t215764, uint32_t(1)); }), ({ const Value t215765[] = {TX(12850)}; call(G.half2_3782, undefined, t215765, uint32_t(1)); }), Value(94.0), Value(127.0)}; call(G.pane5_3791, undefined, t215763, uint32_t(5)); });
(void)({ const Value t215766 = P14_88960; ({ const Value t215767[] = {({ const Value t215768[] = {TX(12851)}; call(G.shut_3784, undefined, t215768, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t215766, NM(96), SITE(135939), t215767, uint32_t(3)); }); });
(void)({ const Value t215769 = P14_88960; ({ const Value t215770[] = {({ const Value t215771[] = {TX(12852)}; call(G.shut_3784, undefined, t215771, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t215769, NM(96), SITE(135940), t215770, uint32_t(3)); }); });
(void)({ const Value t215772 = P14_88960; ({ const Value t215773[] = {({ const Value t215774[] = {Value((-11.0)), Value(115.4), Value(22.0), Value(5.6), Value(2.0)}; call(G.box6_3787, undefined, t215774, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t215772, NM(181), SITE(135941), t215773, uint32_t(3)); }); });
(void)({ const Value t215775 = P14_88960; ({ const Value t215776[] = {({ const Value t215777[] = {TX(12853)}; call(G.run4_3785, undefined, t215777, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.95)}; invoke(t215775, NM(183), SITE(135942), t215776, uint32_t(4)); }); });
(void)({ const Value t215778 = P14_88960; ({ const Value t215779[] = {({ const Value t215780[] = {TX(12854)}; call(G.run4_3785, undefined, t215780, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.95)}; invoke(t215778, NM(183), SITE(135943), t215779, uint32_t(4)); }); });
(void)({ const Value t215781 = P14_88960; ({ const Value t215782[] = {({ const Value t215783[] = {TX(12855)}; call(G.half2_3782, undefined, t215783, uint32_t(1)); }), Value(70.0), Value(94.0), listed({listed({Value(0.0), TX(1355), Value(0.5)}), listed({Value(0.5), TX(1355), Value(0.24)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t215781, NM(236), SITE(135944), t215782, uint32_t(4)); }); });
(void)({ const Value t215784 = P14_88960; ({ const Value t215785[] = {({ const Value t215786[] = {TX(12856)}; call(G.run4_3785, undefined, t215786, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.75)}; invoke(t215784, NM(1805), SITE(135945), t215785, uint32_t(4)); }); });
(void)({ const Value t215787 = P14_88960; ({ const Value t215788[] = {({ const Value t215789[] = {TX(12857)}; call(G.shut_3784, undefined, t215789, uint32_t(1)); }), Value(71.0), Value(89.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.36)})})}; invoke(t215787, NM(1806), SITE(135946), t215788, uint32_t(4)); }); });
(void)({ const Value t215790 = P14_88960; ({ const Value t215791[] = {({ const Value t215792[] = {TX(12858)}; call(G.run4_3785, undefined, t215792, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.75)}; invoke(t215790, NM(1805), SITE(135947), t215791, uint32_t(4)); }); });
(void)({ const Value t215793 = P14_88960; ({ const Value t215794[] = {({ const Value t215795[] = {TX(12859)}; call(G.half2_3782, undefined, t215795, uint32_t(1)); }), TX(2505), Value(0.55)}; invoke(t215793, NM(181), SITE(135948), t215794, uint32_t(3)); }); });
return undefined;
}
// draw 130579
Value w15202(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89489 = c[0]; Value L3_89490 = c[1]; Value X_89491 = c[2]; 
(void)({ const Value t218891[] = {P14_89489, L3_89490, X_89491, made(SHAPE(2092), {Value(0.8), Value(0.72), Value(8.0), Value(16.0), Value(6.0), Value(0.6), Value(0.36), Value(0.5), Value(3.0), Value(0.07)})}; call(G.plain9_3968, undefined, t218891, uint32_t(4)); });
return undefined;
}
// draw 130720
Value w15221(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89588 = c[0]; Value L3_89589 = c[1]; Value X_89590 = c[2]; 
(void)({ const Value t219122[] = {P14_89588, L3_89589, X_89590, made(SHAPE(2101), {Value(0.86), Value(0.78), Value(8.0), Value(13.0), Value(5.0), Value(0.7), Value(0.46), Value(0.2), Value(14.0)})}; call(G.plain9_3968, undefined, t219122, uint32_t(4)); });
return undefined;
}
// draw 130785
Value w15228(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89630 = c[0]; Value L3_89631 = c[1]; Value X_89632 = c[2]; 
const Value t219223 = listOf(({ const Value t219222[] = {P14_89630, L3_89631, X_89632, made(SHAPE(2086), {Value(0.84), Value(0.62), Value(9.0), Value(16.0), Value(6.0)})}; call(G.gap2_3956, undefined, t219222, uint32_t(4)); })); Value x_89633 = element(t219223, 0.0); Value y_89634 = element(t219223, 1.0);
(void)({ const Value t219224[] = {P14_89630, ({ const Value t219225[] = {Value((num(x_89633) * 0.92)), Value(0.0), Value((num(x_89633) * 0.52)), Value((num(y_89634) - 2.0)), Value(4.0)}; call(G.between4_3967, undefined, t219225, uint32_t(5)); }), Value(0.0), y_89634, Value(0.08)}; call(G.raise_3959, undefined, t219224, uint32_t(5)); });
(void)({ const Value t219226[] = {P14_89630, ({ const Value t219227[] = {Value((num(x_89633) * 0.92)), Value(0.0), Value((num(x_89633) * 0.52)), Value((num(y_89634) - 2.0)), Value(4.0)}; call(G.two5_3965, undefined, t219227, uint32_t(5)); }), Value(0.34), Value(1.6)}; call(G.fold_3958, undefined, t219226, uint32_t(4)); });
(void)({ const Value t219228[] = {P14_89630, Value((num(x_89633) * 1.18)), Value((num(x_89633) * 1.3)), Value(0.0), add(L3_89631, Value(20.0)), Value(3.0), Value(26.0), made(SHAPE(2082), {Value(3.0)})}; call(G.wing2_3954, undefined, t219228, uint32_t(8)); });
for (Walk t219229(listed({Value((-1.0)), Value(1.0)})); t219229.next();) { Value s2_89635 = t219229.now();
(void)({ const Value t219230[] = {P14_89630, listed({listed({Value(((num(s2_89635) * num(x_89633)) * 0.34)), Value((num(L3_89631) * 0.13))}), listed({Value(((num(s2_89635) * num(x_89633)) * 0.74)), Value((num(L3_89631) * 0.08))}), listed({Value(((num(s2_89635) * num(x_89633)) * 0.8)), Value((num(L3_89631) * 0.13))}), listed({Value(((num(s2_89635) * num(x_89633)) * 0.46)), Value((num(L3_89631) * 0.2))})}), made(SHAPE(2090), {Value(1.0), Value(2.0)})}; call(G.hole3_3960, undefined, t219230, uint32_t(3)); });
}
return undefined;
}
// unit 131022
Value w15262(const Call& c) { (void)c;     Value v_89777 = c[0]; 
double g_89778 = num(({ const Value t219537 = ({ const Value t219535 = global(NM(14), SITE(137088)); ({ Arr* t219536 = array(1); spread(t219536, v_89777); const Value t219536r = invoke(t219535, NM(1725), SITE(137089), t219536->a, uint32_t(t219536->n)); keep(t219536); t219536r; }); }); truthy(t219537) ? t219537 : Value(1.0); }));
return ({ const Value t219538 = v_89777; ({ const Value t219539[] = {Value(function(w15263, "", 1, {Value(g_89778)}, 2))}; invoke(t219538, NM(16), SITE(137090), t219539, uint32_t(1)); }); });
}
// rounded 131117
Value w15291(const Call& c) { (void)c;     Value w_89884 = c[0]; Value y02_89885 = c[1]; Value y12_89886 = c[2]; Value z_89887 = c[3]; Value t219711 = c[4]; if (t219711.undef()) t219711 = Value(0.3); Value r_89888 = t219711; 
return listed({listed({Value((-num(w_89884))), y02_89885, z_89887}), listed({w_89884, y02_89885, z_89887}), listed({w_89884, Value((num(y12_89886) - ((num(y12_89886) - num(y02_89885)) * num(r_89888)))), z_89887}), listed({Value((num(w_89884) * (1.0 - (num(r_89888) * 0.6)))), y12_89886, z_89887}), listed({Value(({ double t219712 = (-num(w_89884)); (t219712 * (1.0 - (num(r_89888) * 0.6))); })), y12_89886, z_89887}), listed({Value((-num(w_89884))), Value((num(y12_89886) - ((num(y12_89886) - num(y02_89885)) * num(r_89888)))), z_89887})});
}
// step 132664
Value w15463(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90738 = c[0]; Value K_90739 = c[1]; Value st4_90740 = c[2]; 
(void)({ const Value t221725 = get(get(A3_90738, NM(979), SITE(138903)), NM(84), SITE(138904)); set(self, NM(1735), t221725, SITE(138905)); t221725; });
Value w_90741 = get(A3_90738, NM(4), SITE(138906)); Value land_90742 = get(K_90739, NM(78), SITE(138907)); Value L3_90743 = get(K_90739, NM(171), SITE(138908)); Value here3_90744 = get(K_90739, NM(120), SITE(138909)); Value s2_90745 = get(st4_90740, NM(77), SITE(138910)); Value off3_90746 = ({ const Value t221726 = get(st4_90740, NM(854), SITE(138911)); truthy(t221726) ? t221726 : Value(0.0); }); Value v_90747 = ({ const Value t221727[] = {({ const Value t221728 = get(st4_90740, NM(167), SITE(138912)); truthy(t221728) ? t221728 : Value(0.0); })}; call(G.abs11_4038, undefined, t221727, uint32_t(1)); }); Value i_90748 = ({ Value t221730; t221730 = ({ const Value t221731 = get(st4_90740, NM(441), SITE(138913)); if (t221731.none()) goto L221729; get(t221731, NM(522), SITE(138914)); }); L221729: t221730; }); Value at14_90749 = (truthy(({ const Value t221733 = i_90748; !truthy(t221733) ? t221733 : Value(less(({ const Value t221732[] = {Value((num(get(i_90748, NM(77), SITE(138915))) - num(s2_90745)))}; call(G.abs11_4038, undefined, t221732, uint32_t(1)); }), Value(300.0), 0)); })) ? i_90748 : null); bool stand8_90750 = ((!!truthy(at14_90749) && less(v_90747, Value(0.3), 0)) && less(off3_90746, Value(9.0), 1)); Value len2_90751 = ({ const Value t221734 = get(st4_90740, NM(58), SITE(138916)); truthy(t221734) ? t221734 : Value(4.5); }); bool rest5_90752 = equal(({ Value t221736; t221736 = ({ const Value t221737 = at14_90749; if (t221737.none()) goto L221735; get(t221737, NM(56), SITE(138917)); }); L221735: t221736; }), TX(41));
if (!truthy(get(land_90742, NM(873), SITE(138918)))) {
return undefined;
}
bool air_90753 = (!!truthy(at14_90749) && !!truthy(({ Value t221739; t221739 = ({ const Value t221740 = get(w_90741, NM(78), SITE(138919)); const Value t221741 = get(t221740, NM(886), SITE(138920)); if (t221741.none()) goto L221738; ({ const Value t221742[] = {w_90741, get(at14_90749, NM(77), SITE(138921))}; call(t221741, t221740, t221742, uint32_t(2)); }); }); L221738: t221739; })));
if (truthy(({ const Value t221747 = at14_90749; !truthy(t221747) ? t221747 : Value(({ Value t221746 = ({ Value t221744; t221744 = ({ const Value t221745 = get(self, NM(826), SITE(138922)); if (t221745.none()) goto L221743; get(t221745, NM(77), SITE(138923)); }); L221743: t221744; }); !equal(t221746, get(at14_90749, NM(77), SITE(138924))); })); }))) {
(void)({ const Value t221751 = made(SHAPE(372), {get(at14_90749, NM(77), SITE(138925)), (rest5_90752 ? TX(41) : TX(40)), get(at14_90749, NM(106), SITE(138926)), (rest5_90752 ? get(G.WC_1085, NM(861), SITE(138927)) : ({ const Value t221748[] = {w_90741, at14_90749}; call(G.doorOf_1072, undefined, t221748, uint32_t(2)); })), (rest5_90752 ? null : ({ const Value t221749[] = {w_90741, at14_90749}; call(G.roomOf_1066, undefined, t221749, uint32_t(2)); })), ({ const Value t221750[] = {get(get(w_90741, NM(78), SITE(138928)), NM(49), SITE(138929)), at14_90749, Value(true)}; call(G.roofTop_1071, undefined, t221750, uint32_t(3)); })}); set(self, NM(826), t221751, SITE(138930)); t221751; });
}
(void)({ const Value t221752 = get(land_90742, NM(873), SITE(138931)); ({ const Value t221753[] = {made(SHAPE(371), {({ 0.0; undefined; }), Value(0.0), ({ const Value t221754 = get(st4_90740, NM(123), SITE(138932)); truthy(t221754) ? t221754 : Value(0.0); }), ({ const Value t221755 = get(st4_90740, NM(167), SITE(138933)); truthy(t221755) ? t221755 : Value(0.0); }), Value(stand8_90750), listed({Value((-30.0)), Value(30.0)}), ({ const Value t221756 = at14_90749; !truthy(t221756) ? t221756 : get(self, NM(826), SITE(138934)); }), (truthy(({ const Value t221757 = at14_90749; !truthy(t221757) ? t221757 : Value(less(off3_90746, Value(8.0), 1)); })) ? made(SHAPE(373), {Value((num(s2_90745) - num(get(at14_90749, NM(77), SITE(138935))))), Value((30.0 - num(off3_90746))), len2_90751}) : null), made(SHAPE(374), {get(get(w_90741, NM(78), SITE(138936)), NM(49), SITE(138937)), Value(air_90753), (air_90753 ? Value(21.0) : get(here3_90744, NM(104), SITE(138938))), (less(get(here3_90744, NM(243), SITE(138940)), Value(0.1), 1) ? Value(0.0) : get(here3_90744, NM(103), SITE(138939))), Value((less(get(here3_90744, NM(243), SITE(138941)), Value(0.15), 1) ? 1.0 : 0.0)), get(K_90739, NM(332), SITE(138942)), get(L3_90743, NM(203), SITE(138943)), Value(Jmod(num(({ const Value t221758 = get(st4_90740, NM(122), SITE(138944)); !t221758.none() ? t221758 : Value(13.0); })), 24.0)), ({ const Value t221763 = ({ const Value t221762 = ({ Value t221760; t221760 = ({ const Value t221761 = get(here3_90744, NM(273), SITE(138945)); if (t221761.none()) goto L221759; get(t221761, NM(899), SITE(138946)); }); L221759: t221760; }); !t221762.none() ? t221762 : get(here3_90744, NM(273), SITE(138947)); }); !t221763.none() ? t221763 : Value(3.0); }), ({ const Value t221764 = get(here3_90744, NM(1164), SITE(138948)); truthy(t221764) ? t221764 : Value(0.0); }), get(K_90739, NM(333), SITE(138949)), ({ const Value t221765 = get(st4_90740, NM(947), SITE(138950)); truthy(t221765) ? t221765 : Value(0.0); }), Value(!!truthy(get(st4_90740, NM(787), SITE(138951)))), get(L3_90743, NM(262), SITE(138952))})})}; invoke(t221752, NM(397), SITE(138953), t221753, uint32_t(1)); }); });
(void)({ const Value t221766 = at14_90749; set(self, NM(53), t221766, SITE(138954)); t221766; });
(void)({ const bool t221767 = stand8_90750; set(self, NM(120), Value(t221767), SITE(138955)); t221767; });
return undefined;
}
// paint 132768
Value w15472(const Call& c) { (void)c;   const Value life_90802 = c.fn->held_()[0]; const Value K_90795 = c.fn->held_()[1]; const Value a2_90815 = c.fn->held_()[2]; const Value dir_90846 = c.fn->held_()[3]; const Value air_90842 = c.fn->held_()[4]; const Value walk5_90838 = c.fn->held_()[5]; const Value pose3_90839 = c.fn->held_()[6];   
return ({ const Value t221977 = life_90802; ({ const Value t221978[] = {K_90795, ({ const Value t221979 = global(NM(50), SITE(139169)); ({ const Value t221980[] = {({ const Value t221981 = global(NM(50), SITE(139170)); ({ const Value t221982[] = {({ const Value t221983 = global(NM(50), SITE(139171)); ({ const Value t221984[] = {a2_90815}; invoke(t221983, NM(1424), SITE(139172), t221984, uint32_t(1)); }); })}; invoke(t221981, NM(1488), SITE(139173), t221982, uint32_t(1)); }); }), a2_90815, made(SHAPE(6), {dir_90846, (truthy(air_90842) ? ({ 0.0; undefined; }) : walk5_90838), pose3_90839}), (truthy(air_90842) ? made(SHAPE(2140), {Value(0.0), Value(true)}) : Value(0.0))}; invoke(t221979, NM(427), SITE(139174), t221980, uint32_t(4)); }); })}; invoke(t221977, NM(388), SITE(139175), t221978, uint32_t(2)); }); });
}
// function 133936
Value w15555(const Call& c) { Globals& G = *now_; (void)c;     Value o_91355 = c[0]; 
return ({ const Value t223297[] = {o_91355, Value(0.52)}; call(G.put4_4109, undefined, t223297, uint32_t(2)); });
}
// P14 134021
Value f15572(Value o_91404, Value L3_91396, double k__91397, Value S37_91398) { 
return ({ const Value t223429 = ({ const Value t223427 = L3_91396; ({ const Value t223428[] = {o_91404}; invoke(t223427, NM(267), SITE(140471), t223428, uint32_t(1)); }); }); ({ const Value t223430[] = {Value(function(w15573, "", 2, {Value(k__91397), S37_91398, o_91404}, 2))}; invoke(t223429, NM(16), SITE(140472), t223430, uint32_t(1)); }); });
}
// before 135295
Value w15714(const Call& c) { (void)c;     Value D9_92234 = c[0]; Value P14_92235 = c[1]; Value far7_92236 = c[2]; 
if (truthy(far7_92236)) {
return undefined;
}
for (Walk t225760(listed({Value(8.4), Value((-11.4))})); t225760.next();) { Value v_92237 = t225760.now();
{
(void)({ const Value t225761 = P14_92235; ({ const Value t225762[] = {({ const Value t225763 = D9_92234; ({ const Value t225764[] = {listed({listed({Value(58.0), Value((num(v_92237) - 1.0))}), listed({Value(78.0), v_92237})}), Value(false)}; invoke(t225763, NM(221), SITE(142307), t225764, uint32_t(2)); }); }), Value(1.6), TX(1424), Value(0.8)}; invoke(t225761, NM(183), SITE(142308), t225762, uint32_t(4)); }); });
(void)({ const Value t225765 = P14_92235; ({ const Value t225766[] = {({ const Value t225767 = D9_92234; ({ const Value t225768[] = {listed({listed({Value(58.0), Value((num(v_92237) - 1.0))}), listed({Value(78.0), v_92237})}), Value(false)}; invoke(t225767, NM(221), SITE(142309), t225768, uint32_t(2)); }); }), Value(1.0), TX(1423), Value(1.0)}; invoke(t225765, NM(183), SITE(142310), t225766, uint32_t(4)); }); });
}
}
return undefined;
}
// health 136684
Value w15808(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// sheet 137317
Value w15864(const Call& c) { Globals& G = *now_; (void)c;      
return G.sheet7_6734;
}
// walk2 138338
Value w15939(const Call& c) { (void)c;     Value x_93116 = c[0]; Value o_93117 = c[1]; 
return ({ Obj* t228882 = object(3); t228882->put(NM(918), TX(62)); t228882->put(NM(7), x_93116); copyInto(t228882, o_93117); Value{t228882}; });
}
// setCar 141231
Value w16159(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_94639 = c[0]; Value car3_94640 = c[1]; Value track3_94641 = c[2]; 
if (truthy(get(self, NM(3518), SITE(148249)))) {
(void)({ const double t233367 = 0.0; set(get(self, NM(3518), SITE(148250)), NM(115), Value(t233367), SITE(148251)); t233367; });
}
(void)({ const Value t233368 = i_94639; set(self, NM(110), t233368, SITE(148252)); t233368; });
(void)({ const Value t233369 = car3_94640; set(self, NM(930), t233369, SITE(148253)); t233369; });
(void)({ const Value t233370 = track3_94641; set(self, NM(1433), t233370, SITE(148254)); t233370; });
(void)({ const Value t233372 = ({ const Value t233371[] = {i_94639}; call(G.shape10_4307, undefined, t233371, uint32_t(1)); }); set(self, NM(56), t233372, SITE(148255)); t233372; });
(void)({ const double t233373 = 0.0; set(self, NM(2217), Value(t233373), SITE(148256)); t233373; });
(void)({ const Value t233374 = get(self, NM(1989), SITE(148257)); ({ const Value t233375[] = {i_94639, ({ Obj* t233376 = object(2); copyInto(t233376, car3_94640); t233376->put(NM(1433), track3_94641); Value{t233376}; })}; invoke(t233374, NM(2315), SITE(148258), t233375, uint32_t(2)); }); });
return undefined;
}
// function 142308
Value w16281(const Call& c) { (void)c;   const Value u_95068 = c.fn->held_()[0];  Value b2_95072 = c[0]; 
bool on13_95073 = equal(b2_95072, u_95068);
(void)({ const Value t234932 = get(b2_95072, NM(18), SITE(149801)); ({ const Value t234933[] = {TX(2415), Value(on13_95073)}; invoke(t234932, NM(19), SITE(149802), t234933, uint32_t(2)); }); });
(void)({ const Value t234934 = b2_95072; ({ const Value t234935[] = {TX(4854), Value(on13_95073)}; invoke(t234934, NM(2356), SITE(149803), t234935, uint32_t(2)); }); });
return undefined;
}
// function 142411
Value w16291(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t235026 = self; ({ const Value t235027[] = {get(self, NM(110), SITE(149923)), get(self, NM(122), SITE(149924))}; invoke(t235026, NM(1923), SITE(149925), t235027, uint32_t(2)); }); });
}
// fresh 142726
Value w16316(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t235175 = made(SHAPE(2264), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(false), Value(object()), get(self, NM(122), SITE(150077)), get(self, NM(122), SITE(150078))}); set(self, NM(939), t235175, SITE(150079)); t235175; });
(void)({ const double t235176 = G.READY_4367; set(self, NM(2645), Value(t235176), SITE(150080)); t235176; });
return undefined;
}
// function 143297
Value w16357(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value pri_95287 = c.fn->held_()[0];  Value k_95305 = c[0]; 
return ({ const Value t235987 = self; ({ const Value t235988[] = {k_95305, pri_95287}; invoke(t235987, NM(1598), SITE(150793), t235988, uint32_t(2)); }); });
}
// function 143842
Value w16533(const Call& c) { Globals& G = *now_; (void)c;     Value e_95614 = c[0]; 
return Value((({ double t237458 = ({ double t237455 = ({ Value t237452 = ({ const Value t237449 = e_95614; ({ const Value t237450[] = {Value(222.0), Value(276.0), Value(7.0)}; invoke(t237449, NM(395), SITE(151883), t237450, uint32_t(3)); }); }); (num(t237452) * num(({ const Value t237451[] = {get(e_95614, NM(104), SITE(151884)), Value(20.0), Value(25.0)}; call(G.up3_4389, undefined, t237451, uint32_t(3)); }))); }); (t237455 * num(({ const Value t237453 = e_95614; ({ const Value t237454[] = {Value(4.0), Value(14.0)}; invoke(t237453, NM(377), SITE(151885), t237454, uint32_t(2)); }); }))); }); (t237458 * num(({ const Value t237456 = e_95614; ({ const Value t237457[] = {TX(52), TX(182), TX(1854)}; invoke(t237456, NM(53), SITE(151886), t237457, uint32_t(3)); }); }))); }) * 1.6));
}
// function 143909
Value w16595(const Call& c) { (void)c;     Value e_95676 = c[0]; 
return Value((equal(get(e_95676, NM(419), SITE(152110)), TX(1784)) ? 0.8 : (equal(get(e_95676, NM(419), SITE(152109)), TX(2107)) ? 0.2 : 0.0)));
}
// function 144051
Value w16679(const Call& c) { (void)c;     Value e_95768 = c[0]; 
return Value((({ double t238397 = ({ double t238396 = ({ Value t238393 = ({ const Value t238391 = e_95768; ({ const Value t238392[] = {Value(1100.0)}; invoke(t238391, NM(197), SITE(152317), t238392, uint32_t(1)); }); }); (num(t238393) * double((less(get(e_95768, NM(102), SITE(152318)), Value(13.5), 1) && less(get(e_95768, NM(102), SITE(152319)), Value(19.0), 0)))); }); (t238396 * num(({ const Value t238394 = e_95768; ({ const Value t238395[] = {Value(2.0), Value(8.0)}; invoke(t238394, NM(377), SITE(152320), t238395, uint32_t(2)); }); }))); }); (t238397 * double(less(get(e_95768, NM(104), SITE(152321)), Value(8.0), 1))); }) * 0.7));
}
// function 144147
Value w16772(const Call& c) { Globals& G = *now_; (void)c;     Value e_95861 = c[0]; 
return Value(({ double t239039 = ({ double t239036 = ({ Value t239033 = ({ const Value t239030[] = {get(e_95861, NM(104), SITE(152675)), Value(25.0), Value(31.0)}; call(G.up4_4411, undefined, t239030, uint32_t(3)); }); (num(t239033) * num(({ const Value t239031 = e_95861; ({ const Value t239032[] = {Value(15.0), Value(28.0)}; invoke(t239031, NM(377), SITE(152676), t239032, uint32_t(2)); }); }))); }); (t239036 * num(({ const Value t239034 = e_95861; ({ const Value t239035[] = {Value(270.0), Value(110.0), Value(25.0)}; invoke(t239034, NM(395), SITE(152677), t239035, uint32_t(3)); }); }))); }); (t239039 * num(({ const Value t239037 = e_95861; ({ const Value t239038[] = {TX(88), TX(1903), TX(1854)}; invoke(t239037, NM(53), SITE(152678), t239038, uint32_t(3)); }); }))); }));
}
// function 145014
Value w16895(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value all6_96280 = c.fn->held_()[0]; const Value what_96274 = c.fn->held_()[1];  Value k2_96286 = c[0]; 
return Value((less(lengthOf(all6_96280, SITE(154204)), Value(2.0), 0) || !equal(k2_96286, ({ Value t240712; t240712 = ({ const Value t240713 = get(self, NM(1896), SITE(154205)); if (t240713.none()) goto L240711; element(t240713, what_96274); }); L240711: t240712; }))));
}
// function 146016
Value w16994(const Call& c) { (void)c;   const Value m3_96706 = c.fn->held_()[0];  Value k_96712 = c[0]; 
return element(m3_96706, k_96712);
}
// function 146559
Value w17120(const Call& c) { (void)c;     Value x_97064 = c[0]; 
return Value(!equal(x_97064, ({ 0.0; undefined; })));
}
// mouth2 147418
Value f17177(Value a3_97423, double y2_97424, double d_97425, Value x_97403, Value k_97405, double r_97414) { Globals& G = *now_; 
(void)({ const Value t244284 = x_97403; invoke(t244284, NM(31), SITE(157390), nullptr, uint32_t(0)); });
(void)({ const Value t244285 = x_97403; ({ const Value t244286[] = {a3_97423, Value(y2_97424)}; invoke(t244285, NM(180), SITE(157391), t244286, uint32_t(2)); }); });
(void)({ const Value t244287 = x_97403; ({ const Value t244288[] = {Value(d_97425)}; invoke(t244287, NM(556), SITE(157392), t244288, uint32_t(1)); }); });
(void)({ const Value t244289 = TX(3889); set(x_97403, NM(25), t244289, SITE(157393)); t244289; });
(void)({ const Value t244290 = G.INK7_4469; set(x_97403, NM(158), t244290, SITE(157394)); t244290; });
(void)({ const double t244291 = 1.0; set(x_97403, NM(162), Value(t244291), SITE(157395)); t244291; });
(void)({ const Value t244292 = x_97403; invoke(t244292, NM(159), SITE(157396), nullptr, uint32_t(0)); });
(void)({ const Value t244293 = x_97403; ({ const Value t244294[] = {Value(0.0), Value(((-0.15) * num(k_97405)))}; invoke(t244293, NM(166), SITE(157397), t244294, uint32_t(2)); }); });
(void)({ const Value t244295 = x_97403; ({ const Value t244296[] = {Value(((-0.2) * num(k_97405))), Value(((-r_97414) / 2.0))}; invoke(t244295, NM(165), SITE(157398), t244296, uint32_t(2)); }); });
(void)({ const Value t244297 = x_97403; ({ const Value t244298[] = {Value(((-0.2) * num(k_97405))), Value((r_97414 / 2.0))}; invoke(t244297, NM(165), SITE(157399), t244298, uint32_t(2)); }); });
(void)({ const Value t244299 = x_97403; ({ const Value t244300[] = {Value(0.0), Value((0.15 * num(k_97405)))}; invoke(t244299, NM(165), SITE(157400), t244300, uint32_t(2)); }); });
(void)({ const Value t244301 = x_97403; invoke(t244301, NM(164), SITE(157401), nullptr, uint32_t(0)); });
(void)({ const Value t244302 = x_97403; invoke(t244302, NM(161), SITE(157402), nullptr, uint32_t(0)); });
(void)({ const Value t244303 = x_97403; invoke(t244303, NM(163), SITE(157403), nullptr, uint32_t(0)); });
(void)({ const Value t244304 = TX(14183); set(x_97403, NM(25), t244304, SITE(157404)); t244304; });
(void)({ const Value t244305 = x_97403; invoke(t244305, NM(159), SITE(157405), nullptr, uint32_t(0)); });
(void)({ const Value t244306 = x_97403; ({ const Value t244307[] = {Value(0.0), Value(0.0), Value((0.04 * num(k_97405))), Value((0.15 * num(k_97405))), Value(0.0), Value(0.0), Value(G.TAU65_4467)}; invoke(t244306, NM(160), SITE(157406), t244307, uint32_t(7)); }); });
(void)({ const Value t244308 = x_97403; invoke(t244308, NM(161), SITE(157407), nullptr, uint32_t(0)); });
(void)({ const Value t244309 = x_97403; invoke(t244309, NM(38), SITE(157408), nullptr, uint32_t(0)); });
return undefined;
}
// ground 147906
Value w17208(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_97587 = ({ const Value t244928 = ({ const Value t244927 = get(self, NM(3775), SITE(157910)); truthy(t244927) ? t244927 : ({ Value t244926 = G.LANDS2_3323; element(t244926, ({ const Value t244925 = get(get(self, NM(3519), SITE(157911)), NM(49), SITE(157912)); !t244925.none() ? t244925 : ({ Value t244922; t244922 = ({ const Value t244924 = ({ const Value t244923 = get(get(self, NM(3519), SITE(157913)), NM(119), SITE(157914)); if (t244923.none()) goto L244921; get(t244923, NM(78), SITE(157915)); }); if (t244924.none()) goto L244921; get(t244924, NM(49), SITE(157916)); }); L244921: t244922; }); })); }); }); truthy(t244928) ? t244928 : TX(3335); });
return ({ const Value t244931 = ({ Value t244930 = G.GROUNDS_4352; element(t244930, ({ const Value t244929 = get(element(G.SITES_3322, q2_97587), NM(483), SITE(157917)); truthy(t244929) ? t244929 : TX(38); })); }); truthy(t244931) ? t244931 : get(G.GROUNDS_4352, NM(1169), SITE(157918)); });
}
// air 148939
Value w17341(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_98330 = c[0]; 
double q2_98331 = (num(v_98330) / Jmax(6.0, num(({ const Value t246558 = get(self, NM(3791), SITE(159371)); truthy(t246558) ? t246558 : Value(20.0); }))));
return Value(({ double t246561 = ({ double t246560 = Jmin(num(get(self, NM(3788), SITE(159372))), 0.35); (t246560 * num(({ const Value t246559[] = {Value((num(v_98330) / 6.0))}; call(G.clamp24_4511, undefined, t246559, uint32_t(1)); }))); }); (t246561 + (Jmax(0.0, (num(get(self, NM(3788), SITE(159373))) - 0.35)) * Jmin(1.2, (q2_98331 * q2_98331)))); }));
}
// waits 149539
Value w17387(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(3520), SITE(160217)))) {
return made(SHAPE(2222), {get(self, NM(3520), SITE(160218))});
}
return ((!truthy(get(self, NM(1701), SITE(160223))) || !truthy(get(self, NM(119), SITE(160224)))) ? null : (truthy(get(self, NM(1475), SITE(160222))) ? ({ const Value t247319 = get(self, NM(1475), SITE(160219)); invoke(t247319, NM(1588), SITE(160220), nullptr, uint32_t(0)); }) : (truthy(get(self, NM(924), SITE(160221))) ? null : made(SHAPE(2128), {G.START_210}))));
}
// resting 149591
Value w17399(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(equal(({ Value t247371; t247371 = ({ const Value t247372 = get(self, NM(441), SITE(160286)); if (t247372.none()) goto L247370; get(t247372, NM(520), SITE(160287)); }); L247370: t247371; }), TX(41)));
}
// lines 151624
Value w17580(const Call& c) { (void)c;     Value x_99145 = c[0]; 
return listed({listed({TX(2), TX(14444)}), listed({TX(2960), TX(14445), TX(14446)}), listed({TX(2960), TX(14447), TX(14446)}), listed({TX(1392), TX(693)}), listed({TX(2), TX(14448)}), listed({TX(2451), TX(14449), TX(14450)}), listed({TX(2960), TX(14451), TX(14452)}), listed({TX(2), TX(14453)})});
}
// ask 151656
Value w17588(const Call& c) { (void)c;      
return listed({TX(14485), listed({listed({TX(3230), TX(14486), TX(14487)}), listed({TX(2783), TX(14488), TX(14489)})})});
}
// then 151685
Value w17597(const Call& c) { (void)c;     Value x_99157 = c[0]; Value k_99158 = c[1]; 
return (equal(k_99158, TX(14513)) ? listed({listed({TX(2), TX(14518)}), listed({TX(3166), TX(14519), TX(14399)}), listed({TX(2), TX(14520)})}) : listed({listed({TX(3166), TX(14521), TX(14512)}), listed({TX(2), TX(14522)})}));
}
// with 151744
Value w17617(const Call& c) { (void)c;      
return made(SHAPE(2444), {TX(14581)});
}
// then 151784
Value w17628(const Call& c) { (void)c;     Value x_99186 = c[0]; Value k_99187 = c[1]; 
return (equal(k_99187, TX(662)) ? listed({listed({TX(2), TX(14634)})}) : listed({listed({TX(2), TX(14635)})}));
}
// hit 152675
Value w17850(const Call& c) { (void)c;     Value s2_99412 = c[0]; Value p_99413 = c[1]; 
return Value(less(Value(f4969(s2_99412)), p_99413, 0));
}
// function 153031
Value w17918(const Call& c) { Globals& G = *now_; (void)c;   const Value dist_99550 = c.fn->held_()[0]; const Value ground5_99551 = c.fn->held_()[1]; const Value car3_99549 = c.fn->held_()[2];  Value l_99552 = c[0]; 
return Value((((equal(get(l_99552, NM(217), SITE(162956)), dist_99550) && !truthy(get(l_99552, NM(115), SITE(162957)))) && equal(({ const Value t249812 = get(l_99552, NM(236), SITE(162958)); truthy(t249812) ? t249812 : TX(2); }), ground5_99551)) && ({ Value t249814 = get(l_99552, NM(77), SITE(162959)); equal(t249814, ({ const Value t249813[] = {car3_99549}; call(G.setting_4701, undefined, t249813, uint32_t(1)); })); })));
}
// q4 153423
Value w17981(const Call& c) { (void)c;     Value q2_99668 = c[0]; 
return Value(equal(get(q2_99668, NM(135), SITE(163116)), TX(2525)));
}
// function 153426
Value w17984(const Call& c) { (void)c;     Value q2_99671 = c[0]; 
return Value(!equal(get(q2_99671, NM(135), SITE(163122)), TX(1285)));
}
// ok 153601
Value w18032(const Call& c) { (void)c;     Value s2_99732 = c[0]; 
return lengthOf(get(s2_99732, NM(1391), SITE(163209)), SITE(163210));
}
// ok 153602
Value w18036(const Call& c) { (void)c;     Value s2_99736 = c[0]; 
return ({ const Value t250158 = get(s2_99736, NM(1391), SITE(163212)); ({ const Value t250159[] = {Value(function(w18037, "", 1, {s2_99736}, 2))}; invoke(t250158, NM(55), SITE(163213), t250159, uint32_t(1)); }); });
}
// text 153602
Value w18039(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99738 = c[0]; 
Value c2_99739 = ({ const Value t250162 = get(s2_99738, NM(1391), SITE(163214)); ({ const Value t250163[] = {Value(function(w18040, "", 1, {s2_99738}, 2))}; invoke(t250162, NM(355), SITE(163215), t250163, uint32_t(1)); }); });
return glue({TX(15397), ({ const Value t250164[] = {get(c2_99739, NM(110), SITE(163216))}; call(G.ours2_4624, undefined, t250164, uint32_t(1)); }), TX(15398), ({ const Value t250165[] = {({ const Value t250166[] = {Value(f4985(c2_99739))}; call(G.round52_4605, undefined, t250166, uint32_t(1)); })}; call(G.money_4604, undefined, t250165, uint32_t(1)); }), TX(15399)});
}
// ok 153623
Value w18095(const Call& c) { (void)c;      
return Value(true);
}
// runin 154099
Value w18151(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99949 = c[0]; Value id_99950 = c[1]; 
(void)({ const Value t250875[] = {s2_99949}; call(G.free2_4792, undefined, t250875, uint32_t(1)); });
Value c2_99951 = ({ const Value t250876[] = {s2_99949, id_99950}; call(G.own7_4719, undefined, t250876, uint32_t(2)); });
(void)({ const Value t250877[] = {Value(!truthy(({ Value t250879; t250879 = ({ const Value t250880 = c2_99951; if (t250880.none()) goto L250878; get(t250880, NM(1929), SITE(163723)); }); L250878: t250879; }))), TX(15517)}; call(G.need2_4791, undefined, t250877, uint32_t(2)); });
(void)({ const Value t250881[] = {({ const Value t250884 = ({ const Value t250883 = c2_99951; !truthy(t250883) ? t250883 : ({ const Value t250882[] = {s2_99949, c2_99951}; call(G.ready6_4716, undefined, t250882, uint32_t(2)); }); }); !truthy(t250884) ? t250884 : Value(less(get(c2_99951, NM(1501), SITE(163724)), Value(800.0), 0)); }), TX(15517)}; call(G.need2_4791, undefined, t250881, uint32_t(2)); });
(void)({ const Value t250885[] = {s2_99949, Value(G.RUNIN_4667)}; call(G.cash_4794, undefined, t250885, uint32_t(2)); });
(void)({ const Value t250886[] = {s2_99949}; call(G.evening_4793, undefined, t250886, uint32_t(1)); });
(void)({ const Value t250887 = c2_99951; const Value t250889 = get(t250887, NM(1501), SITE(163725)); const Value t250890 = add(t250889, Value(270.0)); set(t250887, NM(1501), t250890, SITE(163726)); t250890; });
if (truthy(get(c2_99951, NM(1933), SITE(163727)))) {
(void)({ const Value t250891 = c2_99951; const Value t250893 = get(t250891, NM(1933), SITE(163728)); const Value t250894 = add(t250893, Value(270.0)); set(t250891, NM(1933), t250894, SITE(163729)); t250894; });
}
(void)({ const Value t250895[] = {c2_99951, Value(0.05)}; call(G.learn_4737, undefined, t250895, uint32_t(2)); });
(void)f4981(s2_99949, Value((-G.RUNIN_4667)), TX(40));
if (less(get(c2_99951, NM(1501), SITE(163730)), Value(800.0), 3)) {
{
(void)({ const double t250896 = 9999.0; set(c2_99951, NM(1501), Value(t250896), SITE(163731)); t250896; });
(void)({ const Value t250897[] = {s2_99949, glue({({ const Value t250898[] = {get(c2_99951, NM(110), SITE(163732))}; call(G.The_4626, undefined, t250898, uint32_t(1)); }), TX(15518), ({ const Value t250899[] = {s2_99949, TX(4463), listed({TX(15519), TX(15520), TX(15521)})}; call(G.say2_4613, undefined, t250899, uint32_t(3)); })}), TX(2786)}; call(G.note_4681, undefined, t250897, uint32_t(3)); });
}
}
return undefined;
}
// trial 154442
Value w18184(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100034 = c[0]; 
Value e_100035 = get(s2_100034, NM(2035), SITE(164090));
(void)({ const Value t251339[] = {({ const Value t251341 = ({ const Value t251340 = e_100035; !truthy(t251340) ? t251340 : Value(equal(get(e_100035, NM(1756), SITE(164091)), TX(3316))); }); !truthy(t251341) ? t251341 : Value(less(get(e_100035, NM(2091), SITE(164092)), Value(0.0), 1)); }), TX(15626)}; call(G.need2_4791, undefined, t251339, uint32_t(2)); });
(void)({ const Value t251342 = TX(3338); set(e_100035, NM(1019), t251342, SITE(164093)); t251342; });
(void)({ const Value t251343 = TX(512); set(e_100035, NM(1756), t251343, SITE(164094)); t251343; });
return undefined;
}
// briefing 155654
Value w18269(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100211 = c[0]; Value r_100212 = c[1]; 
return (equal(get(r_100212, NM(1019), SITE(164459)), TX(3338)) ? TX(15703) : (equal(get(r_100212, NM(56), SITE(164458)), TX(3226)) ? glue({TX(15697), ({ const Value t251717[] = {get(get(s2_100211, NM(2035), SITE(164445)), NM(757), SITE(164446)), Value(3.0)}; call(G.sec5_4606, undefined, t251717, uint32_t(2)); }), TX(2801)}) : (equal(get(r_100212, NM(56), SITE(164457)), TX(3172)) ? TX(15704) : (truthy(get(r_100212, NM(857), SITE(164456))) ? TX(15705) : (truthy(get(r_100212, NM(2053), SITE(164455))) ? glue({TX(15706), ({ const Value t251718[] = {get(r_100212, NM(2054), SITE(164447))}; call(G.sec5_4606, undefined, t251718, uint32_t(1)); }), TX(2801)}) : (equal(get(r_100212, NM(56), SITE(164454)), TX(3229)) ? (truthy(get(get(get(s2_100211, NM(2035), SITE(164451)), NM(236), SITE(164452)), NM(808), SITE(164453))) ? TX(15707) : glue({({ const Value t251719[] = {get(get(get(s2_100211, NM(2035), SITE(164448)), NM(236), SITE(164449)), NM(2067), SITE(164450))}; call(G.money_4604, undefined, t251719, uint32_t(1)); }), TX(15708)})) : TX(15705)))))));
}
// function 155873
Value w18410(const Call& c) { Globals& G = *now_; (void)c;     const Value t253075 = listOf(c[0]); Value k_100486 = element(t253075, 0.0); Value v_100487 = element(t253075, 1.0); 
return listed({({ const Value t253076[] = {k_100486}; call(G.cap3_4678, undefined, t253076, uint32_t(1)); }), ({ const Value t253077[] = {v_100487}; call(G.money_4604, undefined, t253077, uint32_t(1)); })});
}
// plan 156921
Value w18551(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan4_6845;
}
// cue 157445
Value w18612(const Call& c) { (void)c;     Value l_100995 = c[0]; Value k_100996 = c[1]; Value t254411 = c[2]; if (t254411.undef()) t254411 = Value(0.0); Value dB_100997 = t254411; Value t254412 = c[3]; if (t254412.undef()) t254412 = Value(0.5); Value at14_100998 = t254412; 
return ({ const Value t254413 = l_100995; ({ const Value t254414[] = {Value(function(w18613, "", 1, {k_100996, dB_100997, at14_100998}, 2))}; invoke(t254413, NM(16), SITE(167360), t254414, uint32_t(1)); }); });
}
// DECK 157495
Value w18625(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DECK3_4958);
}
// S16 157530
Value w18656(const Call& c) { Globals& G = *now_; (void)c;     Value t_101016 = c[0]; Value a2_101017 = c[1]; Value b_101018 = c[2]; 
return ({ const Value t254457[] = {Value(({ double t254458 = (num(t_101016) - num(a2_101017)); (t254458 / (num(b_101018) - num(a2_101017))); }))}; call(G.ease14_4934, undefined, t254457, uint32_t(1)); });
}
// function 157574
Value w18666(const Call& c) { (void)c;   const Value x_101042 = c.fn->held_()[0]; const Value pull2_101044 = c.fn->held_()[1];  Value p_101045 = c[0]; 
(void)({ const Value t254476 = p_101045; ({ const Value t254477[] = {Value(0.0), Value(0.0), Value(0.0)}; invoke(t254476, NM(315), SITE(167424), t254477, uint32_t(3)); }); });
for (Walk t254478(listed({listed({Value((-0.1)), Value(0.12)}), listed({Value(0.1), Value((-0.1))})})); t254478.next();) { const Value t254479 = listOf(t254478.now()); Value a2_101046 = element(t254479, 0.0); Value r_101047 = element(t254479, 1.0);
(void)({ const Value t254480 = p_101045; ({ const Value t254481[] = {({ Value t254482 = add(x_101042, a2_101046); add(t254482, Value((0.012 * num(pull2_101044)))); }), Value(0.0), Value(function(w18667, "", 1, {}, 2)), add(r_101047, Value((0.05 * num(pull2_101044))))}; invoke(t254480, NM(431), SITE(167425), t254481, uint32_t(4)); }); });
}
return undefined;
}
// function 157827
Value w18685(const Call& c) { (void)c;     Value p2_101103 = c[0]; 
(void)({ const Value t254692 = p2_101103; ({ const Value t254693[] = {Value((-0.17)), Value((-0.07)), Value(0.34), Value(0.15), TX(16288)}; invoke(t254692, NM(126), SITE(167531), t254693, uint32_t(5)); }); });
(void)({ const Value t254694 = p2_101103; ({ const Value t254695[] = {listed({listed({Value((-0.12)), Value(0.08)}), listed({Value(0.0), Value(0.3)}), listed({Value(0.12), Value(0.08)})}), TX(3835), Value(0.006)}; invoke(t254694, NM(183), SITE(167532), t254695, uint32_t(3)); }); });
(void)({ const Value t254696 = p2_101103; ({ const Value t254697[] = {TX(16289), Value(0.0), Value(0.015), Value(0.05), TX(4299)}; invoke(t254696, NM(122), SITE(167533), t254697, uint32_t(5)); }); });
(void)({ const Value t254698 = p2_101103; ({ const Value t254699[] = {TX(8249), Value(0.0), Value((-0.045)), Value(0.05), TX(4299)}; invoke(t254698, NM(122), SITE(167534), t254699, uint32_t(5)); }); });
return undefined;
}
// function 158502
Value w18762(const Call& c) { Globals& G = *now_; (void)c;   const Value y_101339 = c.fn->held_()[0]; const Value H6_101341 = c.fn->held_()[1]; const Value i_101338 = c.fn->held_()[2]; const Value G16_101337 = c.fn->held_()[3]; const Value x_101340 = c.fn->held_()[4]; const Value t_101342 = c.fn->held_()[5]; const Value pull2_101343 = c.fn->held_()[6]; const Value d_101345 = c.fn->held_()[7]; const Value s2_101344 = c.fn->held_()[8];  Value p_101346 = c[0]; 
Value h4_101347 = add(add(y_101339, H6_101341), Value(0.3)); const Value t255252 = listOf(({ const Value t255250[] = {({ const Value t255251 = i_101338; !t255251.none() ? t255251 : get(G16_101337, NM(110), SITE(167963)); })}; call(G.engineSize_1516, undefined, t255250, uint32_t(1)); })); Value W8_101348 = element(t255252, 0.0);
(void)({ const Value t255253 = p_101346; ({ const Value t255254[] = {x_101340, Value(G.BEAM2_4959), Value(function(w18763, "", 1, {i_101338, h4_101347, t_101342, pull2_101343, d_101345}, 2))}; invoke(t255253, NM(431), SITE(167964), t255254, uint32_t(3)); }); });
if (equal(i_101338, ({ 0.0; undefined; }))) {
return undefined;
}
for (Walk t255255(listed({Value((-1.0)), Value(1.0)})); t255255.next();) { Value q2_101350 = t255255.now();
(void)({ const Value t255256[] = {p_101346, listed({x_101340, Value((num(h4_101347) - 0.02))}), listed({add(x_101340, Value(((num(q2_101350) * num(W8_101348)) * 0.28))), Value((num(add(y_101339, H6_101341)) - 0.02))})}; call(G.chain_1523, undefined, t255256, uint32_t(3)); });
}
(void)({ const Value t255257 = p_101346; ({ const Value t255258[] = {x_101340, y_101339, Value(function(w18764, "", 1, {i_101338, s2_101344}, 2)), ({ const Value t255259 = get(s2_101344, NM(2216), SITE(167965)); truthy(t255259) ? t255259 : Value(0.0); })}; invoke(t255257, NM(431), SITE(167966), t255258, uint32_t(4)); }); });
return undefined;
}
// function 158702
Value w18817(const Call& c) { (void)c;     Value c2_101461 = c[0]; 
return Value((less(get(c2_101461, NM(102), SITE(168207)), Value(1.0), 3) && less(get(c2_101461, NM(102), SITE(168208)), Value(4.0), 0)));
}
// function 158768
Value w18869(const Call& c) { (void)c;   const Value h4_101472 = c.fn->held_()[0];  Value n3_101473 = c[0]; 
return ({ const Value t255622[] = {({ const Value t255623 = h4_101472; ({ const Value t255624[] = {n3_101473, add(n3_101473, Value(2.0))}; invoke(t255623, NM(211), SITE(168215), t255624, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(168214)), undefined, t255622, uint32_t(2)); });
}
// function 159216
Value w18893(const Call& c) { (void)c;   const Value n3_101542 = c.fn->held_()[0]; const double pk_101546 = num(c.fn->held_()[1]);  Value p2_101548 = c[0]; 
(void)({ const Value t255806 = p2_101548; ({ const Value t255807[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value(0.0), Value(0.0)})}), TX(16413), Value(0.014)}; invoke(t255806, NM(183), SITE(168407), t255807, uint32_t(3)); }); });
(void)({ const Value t255808 = p2_101548; ({ const Value t255809[] = {listed({listed({Value(0.04), Value(0.12)}), listed({Value(0.05), Value(0.0)})}), TX(16413), Value(0.014)}; invoke(t255808, NM(183), SITE(168408), t255809, uint32_t(3)); }); });
(void)({ const Value t255810 = p2_101548; ({ const Value t255811[] = {TX(16414), (truthy(n3_101542) ? TX(16415) : TX(16416))}; invoke(t255810, NM(217), SITE(168409), t255811, uint32_t(2)); }); });
(void)({ const Value t255812 = p2_101548; ({ const Value t255813[] = {Value(0.13), Value((0.38 - (pk_101546 * 1.6))), Value(0.035), (truthy(n3_101542) ? TX(16415) : TX(16416))}; invoke(t255812, NM(112), SITE(168410), t255813, uint32_t(4)); }); });
(void)({ const Value t255814 = p2_101548; ({ const Value t255815[] = {Value(0.11), Value((0.41 - (pk_101546 * 1.6))), Value(0.05), Value(0.025), TX(16417), Value(0.0)}; invoke(t255814, NM(126), SITE(168411), t255815, uint32_t(6)); }); });
(void)({ const Value t255816 = p2_101548; ({ const Value t255817[] = {listed({listed({Value(0.16), Value((0.39 - (pk_101546 * 1.6)))}), listed({Value(0.2), Value((0.375 - (pk_101546 * 1.6)))}), listed({Value(0.16), Value((0.365 - (pk_101546 * 1.6)))})}), TX(4236), Value(0.0)}; invoke(t255816, NM(221), SITE(168412), t255817, uint32_t(3)); }); });
return undefined;
}
// function 159916
Value w18960(const Call& c) { (void)c;     Value c2_101729 = c[0]; 
return ({ const Value t256383 = c2_101729; ({ const Value t256384[] = {TX(4185), Value(function(w18961, "", 1, {c2_101729}, 2))}; invoke(t256383, NM(2212), SITE(168765), t256384, uint32_t(2)); }); });
}
// function 159921
Value w18967(const Call& c) { (void)c;   const Value c2_101735 = c.fn->held_()[0]; const double u_101736 = num(c.fn->held_()[1]);  Value p_101738 = c[0]; 
if (truthy(get(get(c2_101735, NM(77), SITE(168796)), NM(3947), SITE(168797)))) {
return undefined;
}
(void)({ const Value t256403 = p_101738; ({ const Value t256404[] = {Value(0.0), Value((-0.0 - ((u_101736 * u_101736) * 0.22))), Value(0.006), Value(0.011), TX(16511), Value(0.0)}; invoke(t256403, NM(216), SITE(168798), t256404, uint32_t(6)); }); });
return undefined;
}
// weeks2 159978
Value w18982(const Call& c) { (void)c;     Value q2_101769 = c[0]; Value s2_101770 = c[1]; Value L3_101771 = c[2]; 
return made(SHAPE(2596), {Value(Jmod((std::floor((((num(({ const Value t256487 = get(q2_101769, NM(1901), SITE(168885)); truthy(t256487) ? t256487 : Value(1.0); })) - 1.0) / 20.0) * 12.0)) + 11.0), 12.0)), Value(Jmod(num(s2_101770), 4.0)), Value(!(Jmod(num(s2_101770), 3.0) == 1.0))});
}
// function 160235
Value w19036(const Call& c) { (void)c;      
return Value(1.0);
}
// kin2 160257
Value w19052(const Call& c) { Globals& G = *now_; (void)c;     Value d_101916 = c[0]; 
return Value(equal(get(({ Value t256923 = G.DOOMED_93; element(t256923, get(d_101916, NM(135), SITE(169182))); }), NM(1506), SITE(169183)), TX(2795)));
}
// function 162247
Value w19209(const Call& c) { (void)c;     Value l_102374 = c[0]; 
return element(l_102374, 0.0);
}
// where 162291
Value f19215(Value t_102389, double hole5_102386, Value a2_102385) { Globals& G = *now_; 
return ({ const Value t257966[] = {Value(hole5_102386), a2_102385, (less(t_102389, Value(4.0), 0) ? ({ const Value t257967[] = {Value((num(t_102389) / 4.0))}; call(G.clamp41_5169, undefined, t257967, uint32_t(1)); }) : Value((less(t_102389, Value(7.0), 0) ? 1.0 : (1.0 - num(({ const Value t257968[] = {Value(((num(t_102389) - 7.0) / 5.0))}; call(G.clamp41_5169, undefined, t257968, uint32_t(1)); }))))))}; call(G.mix28_5170, undefined, t257966, uint32_t(3)); });
}
// gain 162771
Value w19350(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ double t258775 = ({ double t258774 = Jpow(num(get(self, NM(422), SITE(170454))), 1.5); (t258774 * num(get(self, NM(2329), SITE(170455)))); }); (t258775 * G.LEVEL9_5185); }));
}
// out 163175
Value w19400(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_102864 = c[0]; 
if (!equal(({ Value t259243; t259243 = ({ const Value t259244 = get(self, NM(1993), SITE(170853)); if (t259244.none()) goto L259242; get(t259244, NM(3634), SITE(170854)); }); L259242: t259243; }), c2_102864)) {
{
(void)({ const Value t259246 = ({ const Value t259245 = c2_102864; invoke(t259245, NM(3643), SITE(170855), nullptr, uint32_t(0)); }); set(self, NM(1993), t259246, SITE(170856)); t259246; });
(void)({ const Value t259247 = get(self, NM(1993), SITE(170857)); ({ const Value t259248[] = {get(c2_102864, NM(3633), SITE(170858))}; invoke(t259247, NM(3635), SITE(170859), t259248, uint32_t(1)); }); });
(void)({ const Value t259249 = Value(object()); set(self, NM(76), t259249, SITE(170860)); t259249; });
(void)({ Value t259252 = get(get(self, NM(1993), SITE(170863)), NM(627), SITE(170864)); ({ const double t259251 = ({ Value t259250 = get(self, NM(627), SITE(170861)); (num(t259250) * num(get(self, NM(3720), SITE(170862)))); }); set(t259252, NM(495), Value(t259251), SITE(170865)); t259251; }); });
}
}
Value kind3_102865 = ({ const Value t259253[] = {get(self, NM(419), SITE(170866))}; call(G.echoOf_5191, undefined, t259253, uint32_t(1)); });
Value h4_102866 = element(get(self, NM(76), SITE(170867)), kind3_102865);
if (!truthy(h4_102866)) {
{
(void)(h4_102866 = ({ Value t259256 = get(self, NM(76), SITE(170869)); ({ const Value t259255 = made(SHAPE(2653), {({ const Value t259254 = c2_102864; invoke(t259254, NM(3643), SITE(170868), nullptr, uint32_t(0)); })}); put(t259256, kind3_102865, t259255); t259255; }); }));
(void)({ const Value t259257 = get(h4_102866, NM(350), SITE(170870)); ({ const Value t259258[] = {get(self, NM(1993), SITE(170871))}; invoke(t259257, NM(3635), SITE(170872), t259258, uint32_t(1)); }); });
if (truthy(get(c2_102864, NM(3748), SITE(170873)))) {
{
Value I2_102867 = f5870(kind3_102865, get(c2_102864, NM(3745), SITE(170874)), undefined); Value b_102868 = ({ const Value t259259 = c2_102864; ({ const Value t259260[] = {Value(2.0), lengthOf(element(I2_102867, 0.0), SITE(170875)), get(c2_102864, NM(3745), SITE(170876))}; invoke(t259259, NM(3746), SITE(170877), t259260, uint32_t(3)); }); }); Value v_102869 = ({ const Value t259261 = c2_102864; invoke(t259261, NM(3748), SITE(170878), nullptr, uint32_t(0)); }); Value f3_102870 = ({ Value t259264 = h4_102866; ({ const Value t259263 = ({ const Value t259262 = c2_102864; invoke(t259262, NM(3644), SITE(170879), nullptr, uint32_t(0)); }); set(t259264, NM(488), t259263, SITE(170880)); t259263; }); });
double m3_102871 = Jround((num(get(c2_102864, NM(3745), SITE(170881))) / 12000.0));
Box* e_102872 = box(Value(0.0));
(void)({ const Value t259265 = I2_102867; ({ const Value t259266[] = {Value(function(w19401, "", 2, {b_102868, Value(m3_102871), Value(reinterpret_cast<uint64_t>(e_102872), 0)}, 2))}; invoke(t259265, NM(21), SITE(170882), t259266, uint32_t(1)); }); });
(void)({ const bool t259267 = false; set(v_102869, NM(3749), Value(t259267), SITE(170883)); t259267; });
(void)({ const Value t259268 = b_102868; set(v_102869, NM(1662), t259268, SITE(170884)); t259268; });
(void)({ const Value t259269 = TX(13998); set(f3_102870, NM(89), t259269, SITE(170885)); t259269; });
(void)({ const double t259270 = 160.0; set(get(f3_102870, NM(3645), SITE(170886)), NM(495), Value(t259270), SITE(170887)); t259270; });
(void)({ const Value t259271 = f3_102870; ({ const Value t259272[] = {v_102869}; invoke(t259271, NM(3635), SITE(170888), t259272, uint32_t(1)); }); });
(void)({ const Value t259273 = v_102869; ({ const Value t259274[] = {get(h4_102866, NM(350), SITE(170889))}; invoke(t259273, NM(3635), SITE(170890), t259274, uint32_t(1)); }); });
(void)({ Value t259276 = get(get(h4_102866, NM(350), SITE(170891)), NM(627), SITE(170892)); ({ const double t259275 = (1.0 / std::sqrt(num(add(Value(1.0), e_102872->v)))); set(t259276, NM(495), Value(t259275), SITE(170893)); t259275; }); });
}
}
}
}
return h4_102866;
}
// w 163622
Value w19452(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t259942 = ({ const Value t259941 = ({ Value t259936; t259936 = ({ const Value t259937 = get(self, NM(77), SITE(171580)); if (t259937.none()) goto L259935; get(t259937, NM(4), SITE(171581)); }); L259935: t259936; }); truthy(t259941) ? t259941 : ({ Value t259939; t259939 = ({ const Value t259940 = get(self, NM(177), SITE(171582)); if (t259940.none()) goto L259938; element(t259940, 0.0); }); L259938: t259939; }); }); truthy(t259942) ? t259942 : Value(0.0); });
}
// answer 163680
Value w19466(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_103040 = c[0]; 
Value t_103041 = get(self, NM(1326), SITE(171716)); Value S37_103042 = Value(function(w19467, "S37", 1, {self}, 2));
(void)({ const Value t260069 = made(SHAPE(2666), {get(self, NM(122), SITE(171717)), add(({ const Value t260068 = ({ Value t260066; t260066 = ({ const Value t260067 = element(t_103041, id_103040); if (t260067.none()) goto L260065; get(t260067, NM(115), SITE(171718)); }); L260065: t260066; }); truthy(t260068) ? t260068 : Value(0.0); }), Value(1.0))}); put(t_103041, id_103040, t260069); t260069; });
if (truthy(({ Value t260071; t260071 = ({ const Value t260073 = ({ Value t260072 = G.PLACE5_5129; element(t260072, get(self, NM(419), SITE(171719))); }); if (t260073.none()) goto L260070; const Value t260074 = get(t260073, NM(1902), SITE(171720)); if (t260074.none()) goto L260070; ({ const Value t260075[] = {self, id_103040, get(element(t_103041, id_103040), NM(115), SITE(171721)), S37_103042}; call(t260074, t260073, t260075, uint32_t(4)); }); }); L260070: t260071; }))) {
return undefined;
}
if ((equal(id_103040, TX(3797)) || equal(id_103040, TX(513)))) {
{
(void)({ const Value t260076[] = {TX(6729)}; call(S37_103042, undefined, t260076, uint32_t(1)); });
if ((equal(get(element(t_103041, id_103040), NM(115), SITE(171722)), Value(3.0)) && !truthy(get(self, NM(2039), SITE(171723))))) {
(void)({ const Value t260077 = self; ({ const Value t260078[] = {TX(2884), TX(16731), Value(0.6)}; invoke(t260077, NM(3938), SITE(171724), t260078, uint32_t(3)); }); });
}
}
}
if (equal(id_103040, TX(910))) {
(void)({ const Value t260079[] = {TX(6743)}; call(S37_103042, undefined, t260079, uint32_t(1)); });
}
if (equal(id_103040, TX(3782))) {
(void)({ const Value t260080[] = {TX(1067)}; call(S37_103042, undefined, t260080, uint32_t(1)); });
}
if (equal(id_103040, TX(3793))) {
{
(void)({ const Value t260081[] = {TX(3937), Value((-6.0))}; call(S37_103042, undefined, t260081, uint32_t(2)); });
(void)({ const Value t260082[] = {TX(16680), Value(0.0), Value(function(w19469, "", 0, {}, 2))}; call(S37_103042, undefined, t260082, uint32_t(3)); });
}
}
if (truthy(({ const Value t260085 = ({ const Value t260083 = id_103040; ({ const Value t260084[] = {TX(2114)}; invoke(t260083, NM(354), SITE(171725), t260084, uint32_t(1)); }); }); truthy(t260085) ? t260085 : Value(equal(id_103040, TX(16729))); }))) {
(void)({ const Value t260086[] = {TX(296)}; call(S37_103042, undefined, t260086, uint32_t(1)); });
}
return undefined;
}
// layout 163697
Value w19470(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_103046 = c[0]; Value h4_103047 = c[1]; 
if (truthy(({ const Value t260097 = ({ const Value t260096 = get(self, NM(445), SITE(171730)); !truthy(t260096) ? t260096 : Value(equal(get(self, NM(831), SITE(171731)), w_103046)); }); !truthy(t260097) ? t260097 : Value(equal(get(self, NM(3979), SITE(171732)), h4_103047)); }))) {
return undefined;
}
(void)({ const Value t260098 = w_103046; set(self, NM(831), t260098, SITE(171733)); t260098; });
(void)({ const Value t260099 = h4_103047; set(self, NM(3979), t260099, SITE(171734)); t260099; });
(void)({ const Value t260100 = Value(object()); set(self, NM(3972), t260100, SITE(171735)); t260100; });
(void)({ const Value t260101 = global(NM(50), SITE(171736)); ({ const Value t260102[] = {get(self, NM(1343), SITE(171737)), made(SHAPE(534), {w_103046, h4_103047})}; invoke(t260101, NM(427), SITE(171738), t260102, uint32_t(2)); }); });
if (equal(get(get(self, NM(1343), SITE(171739)), NM(108), SITE(171740)), Value(1.0))) {
(void)({ const Value t260103 = global(NM(50), SITE(171741)); ({ const Value t260104[] = {get(self, NM(1343), SITE(171742)), made(SHAPE(79), {Value((num(w_103046) / 2.0)), Value((num(h4_103047) / 2.0))})}; invoke(t260103, NM(427), SITE(171743), t260104, uint32_t(2)); }); });
}
Value i_103048 = get(get(self, NM(554), SITE(171744)), NM(110), SITE(171745)); Value A3_103049 = element(G.ART_1315, i_103048);
if (equal(get(self, NM(419), SITE(171746)), TX(2886))) {
{
(void)({ const Value t260105 = get(self, NM(1584), SITE(171747)); ({ const Value t260106[] = {i_103048, ({ const Value t260107 = get(get(self, NM(554), SITE(171748)), NM(3420), SITE(171749)); truthy(t260107) ? t260107 : Value(object()); }), w_103046, h4_103047}; invoke(t260105, NM(448), SITE(171750), t260106, uint32_t(4)); }); });
(void)({ const Value t260108 = get(self, NM(1584), SITE(171751)); ({ const Value t260109[] = {({ const Value t260111 = self; Value t260110 = get(t260111, NM(350), SITE(171752)); if (!truthy(t260110)) { t260110 = ({ const Value t260114 = ({ const Value t260112 = global(NM(5), SITE(171754)); ({ const Value t260113[] = {TX(18)}; invoke(t260112, NM(39), SITE(171755), t260113, uint32_t(1)); }); }); ({ const Value t260115[] = {TX(19)}; invoke(t260114, NM(41), SITE(171756), t260115, uint32_t(1)); }); }); set(t260111, NM(350), t260110, SITE(171753)); } t260110; }), w_103046, h4_103047}; invoke(t260108, NM(419), SITE(171757), t260109, uint32_t(3)); }); });
Value v_103060 = get(get(self, NM(1584), SITE(171758)), NM(167), SITE(171759));
(void)({ const Value t260116 = made(SHAPE(2667), {get(v_103060, NM(83), SITE(171760)), get(v_103060, NM(8), SITE(171761)), get(v_103060, NM(135), SITE(171762)), w_103046, h4_103047, get(get(self, NM(1584), SITE(171763)), NM(88), SITE(171764)), get(get(self, NM(1584), SITE(171765)), NM(533), SITE(171766)), get(get(self, NM(1584), SITE(171767)), NM(1058), SITE(171768))}); set(self, NM(2206), t260116, SITE(171769)); t260116; });
(void)({ const Value t260118 = ({ Value t260117 = get(self, NM(2206), SITE(171770)); f5303(i_103048, t260117, get(self, NM(1584), SITE(171771))); }); set(self, NM(445), t260118, SITE(171772)); t260118; });
(void)({ Value t260120 = get(self, NM(445), SITE(171774)); ({ const Value t260119 = add(get(A3_103049, NM(532), SITE(171773)), Value(0.4)); set(t260120, NM(3956), t260119, SITE(171775)); t260119; }); });
(void)({ Value t260122 = get(self, NM(2206), SITE(171777)); ({ const double t260121 = (num(get(v_103060, NM(135), SITE(171776))) * 0.1); set(t260122, NM(450), Value(t260121), SITE(171778)); t260121; }); });
return undefined;
}
}
Value R3_103050 = ({ const Value t260124 = ({ Value t260123 = G.PLACE5_5129; element(t260123, get(self, NM(419), SITE(171779))); }); truthy(t260124) ? t260124 : G.shoprudy_exports_4882; }); Value D9_103051 = ({ const Value t260125 = get(R3_103050, NM(3980), SITE(171780)); truthy(t260125) ? t260125 : listed({Value(1.72), Value(2.36), Value(G.TOP9_5216)}); }); double c2_103052 = (num(({ Value t260126 = get(A3_103049, NM(534), SITE(171781)); add(t260126, get(A3_103049, NM(532), SITE(171782))); })) / 2.0); double half5_103053 = Jmax(1.95, (num(lengthOf(A3_103049, SITE(171783))) / 2.0)); Value need3_103054 = ({ Value t260127 = add(Value(((2.0 * half5_103053) + 0.42)), element(D9_103051, 0.0)); add(t260127, element(D9_103051, 1.0)); }); double k_103055 = ({ double t260128 = (num(w_103046) / num(need3_103054)); Jmin(t260128, (num(h4_103047) / num(element(D9_103051, 2.0)))); }); double y_103056 = Jround((num(h4_103047) - ({ double t260129 = (num(get(R3_103050, NM(3981), SITE(171784))) * k_103055); Jmin(t260129, (num(h4_103047) * 0.36)); }))); double wide4_103057 = ((num(w_103046) / k_103055) - num(need3_103054)); double l_103058 = (((c2_103052 - half5_103053) - 0.22) - num(element(D9_103051, 0.0))); double cx_103059 = (((Jmin(0.5, 0.36) * wide4_103057) * k_103055) - (l_103058 * k_103055));
(void)({ const Value t260130 = made(SHAPE(2668), {Value(function(w19471, "X", 1, {Value(cx_103059), Value(k_103055)}, 2)), Value(y_103056), Value(k_103055), w_103046, h4_103047, Value((y_103056 - (0.42 * k_103055))), Value((y_103056 - (0.42 * k_103055))), Value(cx_103059), Value((0.2 * k_103055))}); set(self, NM(2206), t260130, SITE(171785)); t260130; });
(void)({ const Value t260133 = ({ const Value t260131 = R3_103050; ({ const Value t260132[] = {i_103048, Value(wide4_103057), get(self, NM(425), SITE(171786)), get(self, NM(554), SITE(171787))}; invoke(t260131, NM(445), SITE(171788), t260132, uint32_t(4)); }); }); set(self, NM(445), t260133, SITE(171789)); t260133; });
(void)({ const double t260134 = ((-cx_103059) / k_103055); set(get(self, NM(445), SITE(171790)), NM(12), Value(t260134), SITE(171791)); t260134; });
(void)({ Value t260136 = get(self, NM(445), SITE(171792)); ({ const double t260135 = ((num(w_103046) - cx_103059) / k_103055); set(t260136, NM(300), Value(t260135), SITE(171793)); t260135; }); });
(void)({ const Value t260138 = get(self, NM(445), SITE(171796)); Value t260137 = get(t260138, NM(447), SITE(171794)); if (t260137.none()) { t260137 = Value((num(get(get(self, NM(445), SITE(171797)), NM(183), SITE(171798))) - 0.34)); set(t260138, NM(447), t260137, SITE(171795)); } t260137; });
return undefined;
}
// function 163991
Value w19517(const Call& c) { Globals& G = *now_; (void)c;   const Value t_103236 = c.fn->held_()[0];  Value p2_103253 = c[0]; 
(void)({ const Value t260733[] = {p2_103253}; call(G.creeper_1511, undefined, t260733, uint32_t(1)); });
(void)({ const Value t260734 = p2_103253; ({ const Value t260735[] = {Value(0.12), Value(0.125), Value(function(w19518, "", 1, {t_103236}, 2))}; invoke(t260734, NM(431), SITE(172385), t260735, uint32_t(3)); }); });
return undefined;
}
// leads 164420
Value w19610(const Call& c) { (void)c;     Value who4_103467 = c[0]; Value G16_103468 = c[1]; Value t_103469 = c[2]; Value dx_103470 = c[3]; 
return made(SHAPE(2687), {who4_103467, add(Value((num(get(get(G16_103468, NM(359), SITE(172879)), NM(7), SITE(172880))) - 0.25)), dx_103470), Value(1.0), TX(61), t_103469, Value(1.0), Value(1.0), Value((num(dx_103470) / 0.42)), made(SHAPE(608), {listed({Value(0.4), Value(((-0.12) + (equal(get(G16_103468, NM(56), SITE(172881)), TX(1226)) ? 0.0 : (-0.3))))}), listed({Value(0.34), Value(((-0.16) + (equal(get(G16_103468, NM(56), SITE(172882)), TX(1226)) ? 0.0 : (-0.3))))}), Value((equal(get(G16_103468, NM(56), SITE(172883)), TX(1226)) ? 0.12 : 0.6))})});
}
// engine 164786
Value w19657(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value on13_103583 = c[0]; 
return ({ Value t261496; t261496 = ({ const Value t261497 = get(self, NM(3622), SITE(173057)); const Value t261498 = get(t261497, NM(1840), SITE(173058)); if (t261498.none()) goto L261495; ({ const Value t261499[] = {on13_103583}; call(t261498, t261497, t261499, uint32_t(1)); }); }); L261495: t261496; });
}
// function 164960
Value w19690(const Call& c) { (void)c;   const Value o_103643 = c.fn->held_()[0];  Value x_103644 = c[0]; Value k_103645 = c[1]; 
return f692(x_103644, TX(1028), Value(0.0), Value(0.0), k_103645, ({ Obj* t261764 = object(2); t261764->put(NM(4), Value(1.0)); copyInto(t261764, o_103643); Value{t261764}; }));
}
// function 165957
Value w19819(const Call& c) { (void)c;   const Value t_104171 = c.fn->held_()[0];  const Value t263217 = listOf(c[0]); Value a2_104174 = element(t263217, 0.0); Value d_104175 = element(t263217, 1.0); 
return Value((less(t_104171, a2_104174, 3) && less(t_104171, add(a2_104174, d_104175), 0)));
}
// wall 166051
Value w19832(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263332 = self; needObject(t263332); Value L3_104235 = get(t263332, NM(171), SITE(174339)); Value w_104236 = get(t263332, NM(4), SITE(174340)); Value pd_104237 = get(t263332, NM(3792), SITE(174341)); double s2_104238 = ({ double t263333 = (1700.0 / (num(w_104236) * num(pd_104237))); Jmin(t263333, num((truthy(get(self, NM(450), SITE(174343))) ? Value(1.0) : get(L3_104235, NM(2), SITE(174342))))); }); Value c2_104239 = ({ const Value t263334 = self; ({ const Value t263335[] = {Value(((num(w_104236) * num(pd_104237)) * s2_104238)), Value(((num(get(L3_104235, NM(830), SITE(174344))) * num(pd_104237)) * s2_104238))}; invoke(t263334, NM(1498), SITE(174345), t263335, uint32_t(2)); }); }); Value x_104240 = ({ const Value t263336 = c2_104239; ({ const Value t263337[] = {TX(19)}; invoke(t263336, NM(41), SITE(174346), t263337, uint32_t(1)); }); }); Value P14_104241 = get(L3_104235, NM(2679), SITE(174347)); Value R3_104242 = ({ const Value t263338[] = {Value(5.0)}; call(G.rng8_5348, undefined, t263338, uint32_t(1)); }); Value r_104243 = get(L3_104235, NM(419), SITE(174348));
(void)({ const Value t263339 = x_104240; ({ const Value t263340[] = {Value((num(pd_104237) * s2_104238)), Value((num(pd_104237) * s2_104238))}; invoke(t263339, NM(155), SITE(174349), t263340, uint32_t(2)); }); });
(void)({ const Value t263341 = TX(17051); set(x_104240, NM(25), t263341, SITE(174350)); t263341; });
(void)({ const Value t263342 = x_104240; ({ const Value t263343[] = {Value(0.0), Value(0.0), w_104236, get(L3_104235, NM(830), SITE(174351))}; invoke(t263342, NM(44), SITE(174352), t263343, uint32_t(4)); }); });
{ double a2_104253 = 0.0;
for (; less(Value(a2_104253), w_104236, 0); (void)(a2_104253 = ({ double t263344 = a2_104253; (t263344 + (num(r_104243) * 0.11)); }))) {
{
(void)({ const Value t263346 = TX(17052); set(x_104240, NM(25), t263346, SITE(174353)); t263346; });
(void)({ const Value t263347 = x_104240; ({ const Value t263348[] = {Value(a2_104253), Value(0.0), Value((num(r_104243) * 0.05)), get(L3_104235, NM(830), SITE(174354))}; invoke(t263347, NM(44), SITE(174355), t263348, uint32_t(4)); }); });
}
} }
{ double i_104254 = 0.0;
for (; ({ double t263350 = i_104254; (t263350 < ((num(w_104236) * num(get(L3_104235, NM(830), SITE(174356)))) / 900.0)); }); (i_104254 = (i_104254 + 1.0))) {
{
(void)({ const Value t263351 = (less(call(R3_104242, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17053) : TX(17054)); set(x_104240, NM(25), t263351, SITE(174357)); t263351; });
(void)({ const Value t263352 = x_104240; ({ const Value t263353[] = {Value((num(call(R3_104242, undefined, nullptr, uint32_t(0))) * num(w_104236))), Value(({ Value t263354 = call(R3_104242, undefined, nullptr, uint32_t(0)); (num(t263354) * num(get(L3_104235, NM(830), SITE(174358)))); })), Value((2.0 + (5.0 * num(call(R3_104242, undefined, nullptr, uint32_t(0)))))), Value(1.2)}; invoke(t263352, NM(44), SITE(174359), t263353, uint32_t(4)); }); });
}
} }
double q2_104244 = (num(r_104243) * 0.1); Value y02_104245 = ({ Value t263356 = ({ Value t263355 = get(P14_104241, NM(8), SITE(174360)); add(t263355, get(P14_104241, NM(182), SITE(174361))); }); add(t263356, Value((num(r_104243) * 0.07))); });
(void)({ const Value t263357 = TX(17055); set(x_104240, NM(25), t263357, SITE(174362)); t263357; });
(void)({ const Value t263358 = x_104240; ({ const Value t263359[] = {Value(0.0), y02_104245, w_104236, Value((num(get(L3_104235, NM(830), SITE(174363))) - num(y02_104245)))}; invoke(t263358, NM(44), SITE(174364), t263359, uint32_t(4)); }); });
{ Value y2_104255 = y02_104245; double n3_104256 = 0.0;
for (; ({ Value t263361 = y2_104255; less(t263361, get(L3_104235, NM(830), SITE(174365)), 0); }); (void)(y2_104255 = add(y2_104255, Value(q2_104244))), (n3_104256 = (n3_104256 + 1.0))) {
{ double a2_104257 = (-Jmod((num(w_104236) / 2.0), q2_104244));
for (; less(Value(a2_104257), w_104236, 0); (void)(a2_104257 = (a2_104257 + q2_104244))) {
{
(void)({ const Value t263365 = glue({TX(85), (less(call(R3_104242, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17056) : TX(17057)), TX(1), ({ const Value t263363 = Value((0.12 * num(call(R3_104242, undefined, nullptr, uint32_t(0))))); ({ const Value t263364[] = {Value(3.0)}; invoke(t263363, NM(174), SITE(174366), t263364, uint32_t(1)); }); }), TX(21)}); set(x_104240, NM(25), t263365, SITE(174367)); t263365; });
(void)({ const Value t263366 = x_104240; ({ const Value t263367[] = {Value(a2_104257), y2_104255, Value(q2_104244), Value(q2_104244)}; invoke(t263366, NM(44), SITE(174368), t263367, uint32_t(4)); }); });
(void)({ const Value t263368 = TX(17058); set(x_104240, NM(158), t263368, SITE(174369)); t263368; });
(void)({ const double t263369 = 1.0; set(x_104240, NM(162), Value(t263369), SITE(174370)); t263369; });
(void)({ const Value t263370 = x_104240; ({ const Value t263371[] = {Value(a2_104257), y2_104255, Value(q2_104244), Value(q2_104244)}; invoke(t263370, NM(361), SITE(174371), t263371, uint32_t(4)); }); });
if (!truthy(n3_104256)) {
{
(void)({ const Value t263372 = TX(4141); set(x_104240, NM(25), t263372, SITE(174372)); t263372; });
(void)({ const Value t263373 = x_104240; ({ const Value t263374[] = {Value((a2_104257 + 1.0)), y2_104255, Value((q2_104244 - 2.0)), Value((num(r_104243) * 0.022))}; invoke(t263373, NM(44), SITE(174373), t263374, uint32_t(4)); }); });
}
}
}
} }
} }
double f3_104246 = (num(r_104243) * 0.062); double g_104247 = (num(r_104243) * 0.045);
(void)({ const Value t263375 = TX(16557); set(x_104240, NM(25), t263375, SITE(174374)); t263375; });
(void)({ const Value t263376 = x_104240; ({ const Value t263377[] = {Value((((num(get(P14_104241, NM(7), SITE(174375))) - f3_104246) - g_104247) + 3.0)), Value((((num(get(P14_104241, NM(8), SITE(174376))) - f3_104246) - g_104247) + 4.0)), add(get(P14_104241, NM(4), SITE(174377)), Value((2.0 * (f3_104246 + g_104247)))), add(get(P14_104241, NM(182), SITE(174378)), Value((2.0 * (f3_104246 + g_104247))))}; invoke(t263376, NM(44), SITE(174379), t263377, uint32_t(4)); }); });
(void)({ double t263378 = ((num(get(P14_104241, NM(7), SITE(174380))) - f3_104246) - g_104247); double t263379 = ((num(get(P14_104241, NM(8), SITE(174381))) - f3_104246) - g_104247); Value t263380 = add(get(P14_104241, NM(4), SITE(174382)), Value((2.0 * (f3_104246 + g_104247)))); f19833(Value(t263378), Value(t263379), t263380, add(add(add(get(P14_104241, NM(182), SITE(174383)), Value(f3_104246)), Value(g_104247)), Value(g_104247)), TX(17059), x_104240); });
(void)({ double t263381 = (num(get(P14_104241, NM(7), SITE(174384))) - g_104247); double t263382 = (num(get(P14_104241, NM(8), SITE(174385))) - g_104247); Value t263383 = add(get(P14_104241, NM(4), SITE(174386)), Value((2.0 * g_104247))); f19833(Value(t263381), Value(t263382), t263383, add(get(P14_104241, NM(182), SITE(174387)), Value((2.0 * g_104247))), TX(17060), x_104240); });
(void)({ const Value t263384 = TX(17061); set(x_104240, NM(25), t263384, SITE(174388)); t263384; });
(void)({ const Value t263385 = x_104240; ({ const Value t263386[] = {Value((num(get(P14_104241, NM(7), SITE(174389))) - g_104247)), Value((num(get(P14_104241, NM(8), SITE(174390))) - g_104247)), add(get(P14_104241, NM(4), SITE(174391)), Value((2.0 * g_104247))), Value((g_104247 * 0.35))}; invoke(t263385, NM(44), SITE(174392), t263386, uint32_t(4)); }); });
(void)({ Value t263389 = add(({ Value t263387 = get(P14_104241, NM(7), SITE(174393)); add(t263387, get(P14_104241, NM(4), SITE(174394))); }), Value((g_104247 * 0.22))); Value t263390 = ({ Value t263388 = get(P14_104241, NM(8), SITE(174395)); add(t263388, Value((num(get(P14_104241, NM(182), SITE(174396))) * 0.46))); }); f19833(t263389, t263390, Value((g_104247 * 0.5)), Value((num(r_104243) * 0.05)), TX(16997), x_104240); });
(void)({ const Value t263391 = x_104240; invoke(t263391, NM(159), SITE(174397), nullptr, uint32_t(0)); });
(void)({ const Value t263392 = x_104240; ({ const Value t263393[] = {add(({ Value t263394 = get(P14_104241, NM(7), SITE(174398)); add(t263394, get(P14_104241, NM(4), SITE(174399))); }), Value((g_104247 * 0.3))), ({ Value t263396 = ({ Value t263395 = get(P14_104241, NM(8), SITE(174400)); add(t263395, Value((num(get(P14_104241, NM(182), SITE(174401))) * 0.46))); }); add(t263396, Value((num(r_104243) * 0.01))); }), Value((g_104247 * 0.34)), Value((num(r_104243) * 0.13)), Value(2.0)}; invoke(t263392, NM(1508), SITE(174402), t263393, uint32_t(5)); }); });
(void)({ const Value t263397 = TX(1559); set(x_104240, NM(25), t263397, SITE(174403)); t263397; });
(void)({ const Value t263398 = x_104240; invoke(t263398, NM(161), SITE(174404), nullptr, uint32_t(0)); });
(void)({ const Value t263399 = x_104240; invoke(t263399, NM(163), SITE(174405), nullptr, uint32_t(0)); });
(void)({ double t263403 = ({ double t263400 = ((num(get(P14_104241, NM(7), SITE(174406))) - f3_104246) - g_104247); (t263400 - (num(r_104243) * 0.05)); }); Value t263404 = add(({ Value t263401 = get(P14_104241, NM(8), SITE(174407)); add(t263401, get(P14_104241, NM(182), SITE(174408))); }), Value(g_104247)); Value t263405 = ({ Value t263402 = add(get(P14_104241, NM(4), SITE(174409)), Value((2.0 * (f3_104246 + g_104247)))); add(t263402, Value((num(r_104243) * 0.1))); }); f19833(Value(t263403), t263404, t263405, Value((num(r_104243) * 0.05)), TX(17062), x_104240); });
(void)({ const Value t263406 = TX(17063); set(x_104240, NM(25), t263406, SITE(174410)); t263406; });
(void)({ const Value t263407 = x_104240; ({ const Value t263408[] = {Value(({ double t263409 = ((num(get(P14_104241, NM(7), SITE(174411))) - f3_104246) - g_104247); (t263409 - (num(r_104243) * 0.05)); })), ({ Value t263411 = add(({ Value t263410 = get(P14_104241, NM(8), SITE(174412)); add(t263410, get(P14_104241, NM(182), SITE(174413))); }), Value(g_104247)); add(t263411, Value((num(r_104243) * 0.05))); }), ({ Value t263412 = add(get(P14_104241, NM(4), SITE(174414)), Value((2.0 * (f3_104246 + g_104247)))); add(t263412, Value((num(r_104243) * 0.1))); }), Value((num(r_104243) * 0.02))}; invoke(t263407, NM(44), SITE(174415), t263408, uint32_t(4)); }); });
Value m3_104249 = ({ const Value t263413 = self; ({ const Value t263414[] = {Value((num(w_104236) / 4.0)), Value((num(get(L3_104235, NM(830), SITE(174416))) / 4.0))}; invoke(t263413, NM(1498), SITE(174417), t263414, uint32_t(2)); }); }); Value y_104250 = ({ const Value t263415 = m3_104249; ({ const Value t263416[] = {TX(19)}; invoke(t263415, NM(41), SITE(174418), t263416, uint32_t(1)); }); });
(void)({ const Value t263417 = y_104250; ({ const Value t263418[] = {Value(0.25), Value(0.25)}; invoke(t263417, NM(155), SITE(174419), t263418, uint32_t(2)); }); });
(void)({ const Value t263419 = TX(17064); set(y_104250, NM(25), t263419, SITE(174420)); t263419; });
(void)({ const Value t263420 = y_104250; ({ const Value t263421[] = {Value(0.0), Value(0.0), w_104236, get(L3_104235, NM(830), SITE(174421))}; invoke(t263420, NM(44), SITE(174422), t263421, uint32_t(4)); }); });
(void)({ const Value t263422 = TX(296); set(y_104250, NM(220), t263422, SITE(174423)); t263422; });
Value lx2_104251 = get(get(L3_104235, NM(257), SITE(174424)), NM(7), SITE(174425)); double D9_104252 = Jmax(num(w_104236), num(get(L3_104235, NM(830), SITE(174426))));
(void)({ Value t263423 = add(get(L3_104235, NM(830), SITE(174427)), Value((D9_104252 * 0.04))); f1760(y_104250, lx2_104251, t263423, Value((D9_104252 * 0.62)), Value((D9_104252 * 0.52)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.62)); });
(void)({ Value t263425 = ({ Value t263424 = get(get(L3_104235, NM(257), SITE(174428)), NM(8), SITE(174429)); add(t263424, get(get(L3_104235, NM(257), SITE(174430)), NM(126), SITE(174431))); }); f1760(y_104250, lx2_104251, t263425, Value((D9_104252 * 0.3)), Value((D9_104252 * 0.34)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.3)); });
(void)({ Value t263428 = ({ Value t263426 = get(get(L3_104235, NM(1120), SITE(174432)), NM(7), SITE(174433)); add(t263426, Value((num(get(get(L3_104235, NM(1120), SITE(174434)), NM(4), SITE(174435))) / 2.0))); }); Value t263429 = ({ Value t263427 = get(get(L3_104235, NM(1120), SITE(174436)), NM(8), SITE(174437)); add(t263427, Value((num(get(get(L3_104235, NM(1120), SITE(174438)), NM(4), SITE(174439))) * 0.7))); }); double t263430 = (num(get(get(L3_104235, NM(1120), SITE(174440)), NM(4), SITE(174441))) * 1.3); double t263431 = (num(get(get(L3_104235, NM(1120), SITE(174442)), NM(4), SITE(174443))) * 1.5); f1760(y_104250, t263428, t263429, Value(t263430), Value(t263431), listed({Value(255.0), Value(214.0), Value(156.0)}), Value(0.3)); });
(void)({ const Value t263432 = TX(1868); set(x_104240, NM(220), t263432, SITE(174444)); t263432; });
(void)({ const Value t263433 = x_104240; ({ const Value t263434[] = {m3_104249, Value(1.0), Value(1.0), Value((num(get(m3_104249, NM(27), SITE(174445))) - 2.0)), Value((num(get(m3_104249, NM(40), SITE(174446))) - 2.0)), Value(0.0), Value(0.0), w_104236, get(L3_104235, NM(830), SITE(174447))}; invoke(t263433, NM(46), SITE(174448), t263434, uint32_t(9)); }); });
(void)({ const Value t263435 = TX(97); set(x_104240, NM(220), t263435, SITE(174449)); t263435; });
(void)({ const Value t263436 = x_104240; ({ const Value t263437[] = {get(P14_104241, NM(7), SITE(174450)), get(P14_104241, NM(8), SITE(174451)), get(P14_104241, NM(4), SITE(174452)), get(P14_104241, NM(182), SITE(174453))}; invoke(t263436, NM(1771), SITE(174454), t263437, uint32_t(4)); }); });
return made(SHAPE(570), {c2_104239});
}
// sheets 166791
Value w19925(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value high4_104678 = c[0]; Value low9_104679 = c[1]; 
double d_104680 = Jmin(2.0, num(({ const Value t264391 = get(self, NM(2591), SITE(175194)); truthy(t264391) ? t264391 : Value(1.0); }))); Value w_104681 = get(self, NM(4), SITE(175195)); double h4_104682 = Jround((num(w_104681) * num(high4_104678)));
(void)({ Value t264393 = get(self, NM(128), SITE(175196)); ({ const double t264392 = Jround((num(w_104681) * d_104680)); set(t264393, NM(27), Value(t264392), SITE(175197)); t264392; }); });
(void)({ const double t264394 = Jround((h4_104682 * d_104680)); set(get(self, NM(128), SITE(175198)), NM(40), Value(t264394), SITE(175199)); t264394; });
(void)({ const double t264395 = (num(w_104681) * d_104680); set(self, NM(135), Value(t264395), SITE(175200)); t264395; });
(void)({ const double t264397 = ({ Value t264396 = get(get(self, NM(128), SITE(175201)), NM(40), SITE(175202)); (num(t264396) - (num(low9_104679) * num(get(self, NM(135), SITE(175203))))); }); set(self, NM(224), Value(t264397), SITE(175204)); t264397; });
(void)({ const Value t264398 = f19926(w_104681, d_104680, h4_104682); set(self, NM(88), t264398, SITE(175205)); t264398; });
(void)({ const Value t264399 = f19926(w_104681, d_104680, h4_104682); set(self, NM(271), t264399, SITE(175206)); t264399; });
return listed({get(self, NM(88), SITE(175207)), get(self, NM(271), SITE(175208)), Value(d_104680)});
}
// function 167249
Value w19986(const Call& c) { (void)c;   const Value z_104907 = c.fn->held_()[0];  Value o2_104915 = c[0]; 
return ({ Value t265078 = ({ Value t265077 = element(z_104907, o2_104915); add(t265077, element(z_104907, add(o2_104915, Value(1.0)))); }); add(t265078, element(z_104907, add(o2_104915, Value(2.0)))); });
}
// draw 167391
Value w20004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(88), SITE(175807)))) {
(void)({ const Value t265291 = self; invoke(t265291, NM(4007), SITE(175808), nullptr, uint32_t(0)); });
}
const Value t265292 = self; needObject(t265292); Value x_105028 = get(t265292, NM(7), SITE(175809)); Value k_105029 = get(t265292, NM(135), SITE(175810)); Value P14_105030 = get(t265292, NM(633), SITE(175811)); Value t_105031 = get(t265292, NM(122), SITE(175812)); Value p_105032 = ({ const Value t265293[] = {x_105028, k_105029}; construct(G.Pen7_5389, t265293, uint32_t(2)); }); Value live3_105033 = get(self, NM(923), SITE(175813)); Value arm3_105034 = (truthy(live3_105033) ? ({ const Value t265294 = self; invoke(t265294, NM(999), SITE(175814), nullptr, uint32_t(0)); }) : null);
(void)({ const bool t265295 = true; set(p_105032, NM(832), Value(t265295), SITE(175815)); t265295; });
(void)({ const Value t265296 = x_105028; ({ const Value t265297[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t265296, NM(1039), SITE(175816), t265297, uint32_t(6)); }); });
(void)({ const Value t265298 = TX(97); set(x_105028, NM(220), t265298, SITE(175817)); t265298; });
(void)({ const Value t265299 = self; ({ const Value t265300[] = {x_105028}; invoke(t265299, NM(1278), SITE(175818), t265300, uint32_t(1)); }); });
(void)({ const Value t265301 = x_105028; ({ const Value t265302[] = {get(self, NM(88), SITE(175819)), Value(0.0), Value(0.0)}; invoke(t265301, NM(46), SITE(175820), t265302, uint32_t(3)); }); });
(void)({ const Value t265303 = p_105032; ({ const Value t265304[] = {Value(0.0), get(self, NM(224), SITE(175821)), Value(function(w20005, "", 1, {P14_105030, live3_105033, t_105031, arm3_105034, self}, 2))}; invoke(t265303, NM(53), SITE(175822), t265304, uint32_t(3)); }); });
(void)({ const Value t265305 = TX(1868); set(x_105028, NM(220), t265305, SITE(175823)); t265305; });
(void)({ const Value t265306 = x_105028; ({ const Value t265307[] = {get(self, NM(271), SITE(175824)), Value(0.0), Value(0.0)}; invoke(t265306, NM(46), SITE(175825), t265307, uint32_t(3)); }); });
(void)({ const Value t265308 = TX(97); set(x_105028, NM(220), t265308, SITE(175826)); t265308; });
return undefined;
}
// function 168834
Value w20236(const Call& c) { (void)c;   const Value E2_105711 = c.fn->held_()[0]; const Value W8_105712 = c.fn->held_()[1]; const double h4_105718 = num(c.fn->held_()[2]);  Value p2_105729 = c[0]; 
return ({ const Value t267174 = E2_105711; ({ const Value t267175[] = {p2_105729, W8_105712, Value(h4_105718)}; invoke(t267174, NM(533), SITE(176645), t267175, uint32_t(3)); }); });
}
// function 169338
Value w20284(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105973 = c[0]; 
return ({ const Value t267623[] = {p2_105973, TX(2), Value(object())}; call(G.box4_1542, undefined, t267623, uint32_t(3)); });
}
// back 170314
Value w20453(const Call& c) { Globals& G = *now_; (void)c;     Value p_106370 = c[0]; Value w_106371 = c[1]; Value h4_106372 = c[2]; 
(void)({ const Value t268936[] = {p_106370, w_106371, h4_106372, listed({TX(17582), TX(17583)}), made(SHAPE(2058), {TX(17584)})}; call(G.room6_5497, undefined, t268936, uint32_t(5)); });
(void)({ const Value t268937[] = {p_106370, Value(0.5), Value(1.25), Value(1.05), Value(1.1), TX(17831), TX(17832)}; call(G.window_2_5495, undefined, t268937, uint32_t(7)); });
(void)({ const Value t268938 = p_106370; ({ const Value t268939[] = {Value(6.5), Value(0.0), Value(0.82), Value(1.78), ({ const Value t268940 = p_106370; ({ const Value t268941[] = {Value(6.5), Value(0.0), Value(7.32), Value(0.0), listed({Value(0.0), TX(17588)}), listed({Value(0.3), TX(17589)}), listed({Value(1.0), TX(17590)})}; invoke(t268940, NM(236), SITE(177450), t268941, uint32_t(7)); }); }), G.INK21_5468, Value(0.05)}; invoke(t268938, NM(126), SITE(177451), t268939, uint32_t(7)); }); });
(void)({ const Value t268942 = p_106370; ({ const Value t268943[] = {Value(6.5), Value(1.16), Value(0.82), Value(0.02), TX(4111), Value(0.0)}; invoke(t268942, NM(126), SITE(177452), t268943, uint32_t(6)); }); });
(void)({ const Value t268944 = p_106370; ({ const Value t268945[] = {Value(6.8), Value(1.32), Value(0.28), Value(0.34), TX(17591), G.INK21_5468, Value(0.003), Value(0.006)}; invoke(t268944, NM(126), SITE(177453), t268945, uint32_t(8)); }); });
return undefined;
}
// function 170522
Value w20486(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106483 = c[0]; 
(void)({ const Value t269171[] = {p2_106483, Value(0.35), Value(0.0)}; call(G.eye3_5482, undefined, t269171, uint32_t(3)); });
return undefined;
}
// function 171032
Value w20597(const Call& c) { Globals& G = *now_; (void)c;     Value p_106829 = c[0]; Value w_106830 = c[1]; Value h4_106831 = c[2]; 
(void)({ const Value t270033[] = {p_106829, w_106830, h4_106831, TX(18004)}; call(G.speck2_5522, undefined, t270033, uint32_t(4)); });
(void)({ const Value t270034 = p_106829; ({ const Value t270035[] = {Value((-0.1)), Value((num(h4_106831) * 0.74)), add(w_106830, Value(0.2)), Value((num(h4_106831) * 0.13)), TX(17965), Value(0.0)}; invoke(t270034, NM(126), SITE(177973), t270035, uint32_t(6)); }); });
for (Walk t270036(listed({listed({Value(0.1), Value(0.2)}), listed({Value(0.23), Value(0.2)}), listed({Value(0.1), Value(0.46)}), listed({Value(0.23), Value(0.46)})})); t270036.next();) { const Value t270037 = listOf(t270036.now()); Value a2_106832 = element(t270037, 0.0); Value b_106833 = element(t270037, 1.0);
{
(void)({ const Value t270038 = p_106829; ({ const Value t270039[] = {a2_106832, Value((num(h4_106831) * num(b_106833))), Value(0.022), TX(18005), G.INK21_5468, Value(0.002)}; invoke(t270038, NM(112), SITE(177974), t270039, uint32_t(6)); }); });
(void)({ const Value t270040 = p_106829; ({ const Value t270041[] = {a2_106832, Value((num(h4_106831) * num(b_106833))), Value(0.015), TX(18006), Value(0.0)}; invoke(t270040, NM(112), SITE(177975), t270041, uint32_t(5)); }); });
}
}
return undefined;
}
// shelf 172149
Value w20783(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_107263 = c[0]; Value moves_107264 = c[1]; Value to_107265 = c[2]; 
Value s2_107266 = get(self, NM(77), SITE(179522)); Value car3_107267 = ({ const Value t271658 = ({ const Value t271656 = get(s2_107266, NM(1391), SITE(179523)); ({ const Value t271657[] = {Value(function(w20784, "", 1, {}, 2))}; invoke(t271656, NM(355), SITE(179524), t271657, uint32_t(1)); }); }); truthy(t271658) ? t271658 : element(get(s2_107266, NM(1391), SITE(179525)), 0.0); }); Value l_107268 = ({ const Value t271664 = ({ const Value t271659 = global(NM(50), SITE(179526)); ({ const Value t271660[] = {({ const Value t271662 = ({ const Value t271661 = moves_107264; truthy(t271661) ? t271661 : Value(array()); }); ({ const Value t271663[] = {Value(function(w20785, "", 2, {}, 2)), Value(object())}; invoke(t271662, NM(498), SITE(179527), t271663, uint32_t(2)); }); })}; invoke(t271659, NM(51), SITE(179528), t271660, uint32_t(1)); }); }); ({ const Value t271665[] = {Value(function(w20786, "", 1, {}, 2))}; invoke(t271664, NM(52), SITE(179529), t271665, uint32_t(1)); }); }); Value b_107269 = get(get(self, NM(1742), SITE(179530)), NM(82), SITE(179531));
if (truthy(to_107265)) {
(void)({ Value t271669 = get(b_107269, NM(2362), SITE(179534)); ({ const Value t271668 = ({ const Value t271666 = global(NM(2598), SITE(179532)); ({ const Value t271667[] = {to_107265}; invoke(t271666, NM(2599), SITE(179533), t271667, uint32_t(1)); }); }); set(t271669, NM(918), t271668, SITE(179535)); t271668; }); });
} else {
(void)eraseName(get(b_107269, NM(2362), SITE(179536)), NM(918));
}
(void)({ const Value t271670 = b_107269; ({ const Value t271671[] = {TX(17039), (truthy(to_107265) ? TX(13838) : TX(17237))}; invoke(t271670, NM(2356), SITE(179537), t271671, uint32_t(2)); }); });
(void)({ const Value t271672 = get(self, NM(1742), SITE(179538)); ({ const Value t271673[] = {made(SHAPE(2878), {key7_107263, get(s2_107266, NM(885), SITE(179539)), Value(({ Value t271676 = get(s2_107266, NM(885), SITE(179540)); (num(t271676) - num(({ const Value t271674 = l_107268; ({ const Value t271675[] = {Value(function(w20787, "", 2, {}, 2)), Value(0.0)}; invoke(t271674, NM(498), SITE(179541), t271675, uint32_t(2)); }); }))); })), l_107268, ({ const Value t271680 = ({ Value t271678; t271678 = ({ const Value t271679 = get(s2_107266, NM(1960), SITE(179542)); if (t271679.none()) goto L271677; get(t271679, NM(12), SITE(179543)); }); L271677: t271678; }); truthy(t271680) ? t271680 : Value(0.0); }), ({ const Value t271682 = car3_107267; !truthy(t271682) ? t271682 : made(SHAPE(1043), {get(car3_107267, NM(110), SITE(179544)), ({ const Value t271681[] = {car3_107267}; call(G.coatOf_4694, undefined, t271681, uint32_t(1)); })}); }), Value(function(w20788, "words", 1, {}, 2)), G.___5545})}; invoke(t271672, NM(448), SITE(179545), t271673, uint32_t(1)); }); });
return TX(18156);
}
// function 172377
Value w20903(const Call& c) { (void)c;     Value c2_107535 = c[0]; 
return get(c2_107535, NM(1962), SITE(180399));
}
// handDown 173566
Value w21025(const Call& c) { Globals& G = *now_; (void)c;      
if (G.shut2_5599) {
return undefined;
}
(void)(G.handSelf_5676 = false);
(void)(G.handOff_5675 = G.handOn_5673);
(void)({ const Value t273415[] = {Value(!truthy(G.handOn_5673))}; call(G.hand6_5677, undefined, t273415, uint32_t(1)); });
(void)(G.handAt_5674 = ({ const Value t273416 = global(NM(1028), SITE(181245)); invoke(t273416, NM(939), SITE(181246), nullptr, uint32_t(0)); }));
(void)(G.pulled_5678 = !truthy(G.handOff_5675));
return undefined;
}
// nightOf 173666
Value w21039(const Call& c) { Globals& G = *now_; (void)c;     Value i_107732 = c[0]; 
Value q2_107733 = ({ Value t273480; t273480 = ({ const Value t273481 = G.panels_5701; if (t273481.none()) goto L273479; element(t273481, i_107732); }); L273479: t273480; }); Value c2_107734 = ({ const Value t273487 = ({ Value t273483; t273483 = ({ const Value t273485 = ({ const Value t273484 = q2_107733; if (t273484.none()) goto L273482; get(t273484, NM(74), SITE(181301)); }); ({ const Value t273486[] = {Value(function(w21040, "", 1, {}, 2))}; invoke(t273485, NM(355), SITE(181302), t273486, uint32_t(1)); }); }); L273482: t273483; }); truthy(t273487) ? t273487 : q2_107733; });
return made(SHAPE(2899), {({ const Value t273495 = (({ Value t273494 = ({ Value t273492; t273492 = ({ const Value t273493 = c2_107734; if (t273493.none()) goto L273491; get(t273493, NM(115), SITE(181305)); }); L273491: t273492; }); equal(t273494, ({ 0.0; undefined; })); }) ? ({ Value t273489; t273489 = ({ const Value t273490 = q2_107733; if (t273490.none()) goto L273488; get(t273490, NM(115), SITE(181303)); }); L273488: t273489; }) : get(c2_107734, NM(115), SITE(181304))); truthy(t273495) ? t273495 : null; }), ({ const Value t273505 = ({ const Value t273504 = ({ Value t273497; t273497 = ({ const Value t273499 = ({ const Value t273498 = c2_107734; if (t273498.none()) goto L273496; get(t273498, NM(2557), SITE(181306)); }); if (t273499.none()) goto L273496; element(t273499, 0.0); }); L273496: t273497; }); truthy(t273504) ? t273504 : ({ Value t273501; t273501 = ({ const Value t273503 = ({ const Value t273502 = q2_107733; if (t273502.none()) goto L273500; get(t273502, NM(2557), SITE(181307)); }); if (t273503.none()) goto L273500; element(t273503, 0.0); }); L273500: t273501; }); }); truthy(t273505) ? t273505 : null; })});
}
// nextMuch 173987
Value w21107(const Call& c) { Globals& G = *now_; (void)c;      
Value k_107782 = call(G.muchKey_5759, undefined, nullptr, uint32_t(0));
if (truthy(({ const bool t273787 = !truthy(k_107782); t273787 ? Value(t273787) : call(G.away2_5828, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ Value t273789 = get(G.S36_5584, NM(1034), SITE(181594)); ({ const double t273788 = Jmod(num(add(element(get(G.S36_5584, NM(1034), SITE(181593)), k_107782), Value(1.0))), 4.0); put(t273789, k_107782, Value(t273788)); t273788; }); });
(void)({ const Value t273790 = G.store4_4339; ({ const Value t273791[] = {TX(3172), get(G.S36_5584, NM(1034), SITE(181595))}; invoke(t273790, NM(179), SITE(181596), t273791, uint32_t(2)); }); });
(void)f6053();
(void)({ const Value t273792[] = {({ Value t273793 = G.MUCH_5758; element(t273793, element(get(G.S36_5584, NM(1034), SITE(181597)), k_107782)); }), TX(18499)}; call(G.showEar_5754, undefined, t273792, uint32_t(2)); });
if ((equal(G.sheet9_5780, TX(18500)) || equal(G.sheet9_5780, TX(4790)))) {
(void)f6061(G.sheet9_5780, Value(true));
}
return undefined;
}
// covered 174834
Value w21285(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(G.sheet9_5780));
}
// function 174985
Value w21336(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t274887 = true; set(G.S36_5584, NM(1722), Value(t274887), SITE(182593)); t274887; });
(void)({ const Value t274888 = G.host3_5565; ({ const Value t274889[] = {TX(4889), made(SHAPE(61), {Value(0.0)})}; invoke(t274888, NM(2318), SITE(182594), t274889, uint32_t(2)); }); });
return undefined;
}
void endOf12() {}
extern const Place PLACES12[] = {{(const void*)f6, "draw.js:147 quick"},
{(const void*)w13, "roadshape.js:52 function"},
{(const void*)f51, "townfolk.js:65 limb6"},
{(const void*)w73, "shadows.js:18 function"},
{(const void*)w114, "mould.js:24 bezierCurveTo"},
{(const void*)w156, "germanykit.js:37 text"},
{(const void*)f205, "germanyview.js:113 at14"},
{(const void*)w319, "road.js:105 function"},
{(const void*)w341, "road.js:138 function"},
{(const void*)f440, "road.js:210 profile2"}, {(const void*)w440, "road.js:210 profile2"},
{(const void*)w447, "road.js:211 sky"},
{(const void*)f467, "roadfine.js:66 lower2"},
{(const void*)f508, "massif.js:7 peak"},
{(const void*)f554, "figure.js:199 thing"},
{(const void*)w565, "figure.js:206 can"},
{(const void*)w649, "figure.js:215 headload"},
{(const void*)w654, "fauna.js:138 R3"},
{(const void*)f680, "fauna.js:196 necks"},
{(const void*)w703, "fauna.js:294 function"},
{(const void*)w709, "wildkin.js:18 fill"},
{(const void*)w771, "stationroom.js:73 function"},
{(const void*)w862, "restplace.js:40 function"},
{(const void*)w950, "stationlocal.js:80 function"},
{(const void*)w952, "stationlocal.js:80 function"},
{(const void*)g996, "stationlocal.js:112 function"}, {(const void*)w996, "stationlocal.js:112 function"},
{(const void*)w1007, "stationlocal.js:120 function"},
{(const void*)w1116, "stationwild.js:19 function"},
{(const void*)g1145, "stationwild.js:32 function"}, {(const void*)w1145, "stationwild.js:32 function"},
{(const void*)w1151, "stationwild.js:33 function"},
{(const void*)g1174, "stationwild.js:47 function"}, {(const void*)w1174, "stationwild.js:47 function"},
{(const void*)g1208, "stationwild.js:57 function"}, {(const void*)w1208, "stationwild.js:57 function"},
{(const void*)g1321, "stationrest.js:74 function"}, {(const void*)w1321, "stationrest.js:74 function"},
{(const void*)w1341, "stationmoonrest.js:30 function"},
{(const void*)w1366, "stationmoonrest.js:41 function"},
{(const void*)g1395, "stationmoon.js:15 function"}, {(const void*)w1395, "stationmoon.js:15 function"},
{(const void*)g1417, "stationmoon.js:21 function"}, {(const void*)w1417, "stationmoon.js:21 function"},
{(const void*)w1451, "stationmoon.js:33 function"},
{(const void*)g1452, "stationmoon.js:34 function"}, {(const void*)w1452, "stationmoon.js:34 function"},
{(const void*)f1587, "carart.js:1221 meet2"},
{(const void*)w1615, "carart.js:1297 function"},
{(const void*)w1628, "carart.js:1301 function"},
{(const void*)f1646, "carart.js:1364 wash4"},
{(const void*)w1737, "clouds.js:220 function"},
{(const void*)w1757, "weather.js:223 function"},
{(const void*)w1812, "roadcut.js:39 function"},
{(const void*)f1823, "groundwork.js:14 fill"},
{(const void*)w1867, "roadpaint.js:48 function"},
{(const void*)f1872, "roadpaint.js:57 ink"},
{(const void*)f1913, "roadpaint.js:83 grass3"}, {(const void*)w1913, "roadpaint.js:83 grass3"},
{(const void*)f1914, "roadpaint.js:83 wall4"}, {(const void*)w1914, "roadpaint.js:83 wall4"},
{(const void*)f2024, "roadview.js:373 footOf2"},
{(const void*)f2058, "roadview.js:429 winter3"},
{(const void*)w2149, "roadview.js:612 function"},
{(const void*)w2184, "roadview.js:680 function"},
{(const void*)f2345, "roadview.js:796 alone"},
{(const void*)f2557, "nevadalittles.js:192 ride3"},
{(const void*)f2705, "asiaview.js:81 lo"},
{(const void*)w2752, "asiaview.js:155 function"},
{(const void*)w2888, "asiabazaar.js:47 function"},
{(const void*)w2944, "floridaview.js:346 function"},
{(const void*)w2960, "floridaplaces.js:74 function"},
{(const void*)w2972, "floridaplaces.js:107 function"},
{(const void*)f3147, "mooncity.js:142 t"},
{(const void*)f3211, "mooncity.js:228 streetGlass"},
{(const void*)f3265, "moonlockview.js:37 lockWalls"},
{(const void*)f3456, "japantokyo.js:119 r"},
{(const void*)f3487, "japantokyo.js:164 villa_"}, {(const void*)w3487, "japantokyo.js:164 villa_"},
{(const void*)w3537, "japantokyo.js:231 skip"},
{(const void*)f3598, "japansights.js:75 commuter"},
{(const void*)f3721, "portal.js:34 high4"},
{(const void*)w3842, "sites.js:319 function"},
{(const void*)f3866, "sites.js:360 find"},
{(const void*)f3896, "stop.js:15 ground3"},
{(const void*)w3962, "form3.js:136 roof4"},
{(const void*)f3991, "form3.js:109 nor"},
{(const void*)f4052, "form3.js:187 loose"},
{(const void*)f4089, "houses.js:32 rise"},
{(const void*)w4102, "houses.js:43 sheet"},
{(const void*)f4115, "lineup.js:10 lamps"},
{(const void*)w4257, "tokyo.js:33 clearOf"},
{(const void*)f4263, "tokyo.js:35 up6"}, {(const void*)w4263, "tokyo.js:35 up6"},
{(const void*)f4304, "wetland.js:16 pond2"},
{(const void*)f4377, "solid.js:19 deep4"},
{(const void*)f4393, "solid.js:34 Y"},
{(const void*)w4409, "solid.js:47 function"},
{(const void*)f4450, "solid.js:70 X"},
{(const void*)w4475, "solid.js:79 function"},
{(const void*)w4666, "rear.js:25 function"},
{(const void*)f4715, "scene.js:233 y"},
{(const void*)w4727, "crash.js:132 function"},
{(const void*)w4754, "order.js:13 function"},
{(const void*)f4824, "builder.js:72 answer3"}, {(const void*)w4824, "builder.js:72 answer3"},
{(const void*)f4861, "builder.js:14 heard"},
{(const void*)f4948, "story.js:577 known4"}, {(const void*)w4948, "story.js:577 known4"},
{(const void*)f4983, "career.js:195 makeCar"}, {(const void*)w4983, "career.js:195 makeCar"},
{(const void*)w5098, "career.js:717 function"},
{(const void*)w5131, "career.js:800 function"},
{(const void*)w5176, "career.js:905 function"},
{(const void*)w5211, "career.js:941 function"},
{(const void*)f5309, "shopmarta.js:16 hang2"},
{(const void*)w5367, "shopollie.js:58 function"},
{(const void*)w5389, "shopollie.js:70 function"},
{(const void*)w5403, "shopollie.js:92 function"},
{(const void*)f5410, "shopollie.js:128 extras"}, {(const void*)w5410, "shopollie.js:128 extras"},
{(const void*)w5479, "shopdrive.js:53 function"},
{(const void*)w5641, "shopshed.js:219 function"},
{(const void*)w5682, "shopshed.js:259 view"},
{(const void*)w5689, "shopshed.js:263 function"},
{(const void*)w5758, "shoppaint.js:65 function"},
{(const void*)w5838, "shopacts.js:133 function"},
{(const void*)f5848, "shopacts.js:156 swapBelow"},
{(const void*)w5931, "shopbig.js:15 view"},
{(const void*)w5957, "shopbig.js:52 at"},
{(const void*)f5979, "tin.js:18 planOf"},
{(const void*)f6086, "main.js:546 hud"},
{(const void*)w6112, "clocks.js:1 chief"},
{(const void*)w6350, "dials2.js:235 back"},
{(const void*)w6389, "dials2.js:339 live"},
{(const void*)w6521, "dials.js:140 ring"},
{(const void*)w6534, "dials.js:151 oilP"},
{(const void*)w6656, "dials.js:408 function"},
{(const void*)w6850, "clocks.js:244 face4"},
{(const void*)w7264, "germanydom.js:58 squares"},
{(const void*)f7297, "alpsview.js:33 q2"},
{(const void*)w7349, "alpsview.js:102 cap"},
{(const void*)w7372, "alpsview.js:141 cattledrive"},
{(const void*)w7493, "germanyland.js:11 share"},
{(const void*)w7618, "germanylittles.js:45 whitegate"},
{(const void*)w7726, "roadcars.js:80 skis"},
{(const void*)w7759, "roadhorn.js:62 do"},
{(const void*)w7776, "roadfast.js:11 rnd"},
{(const void*)w7887, "roadroom.js:18 nose"},
{(const void*)w7890, "roadroom.js:22 slip"},
{(const void*)w7949, "roadhand.js:83 guard"},
{(const void*)w8102, "figure.js:72 ohno"},
{(const void*)w8147, "figure.js:117 dustoff"},
{(const void*)w8234, "roadside.js:14 postOff"},
{(const void*)w8260, "roadside.js:75 leads"},
{(const void*)w8313, "stationroom.js:22 path"},
{(const void*)w8320, "stationroom.js:24 function"},
{(const void*)w8354, "roadstop.js:80 front"},
{(const void*)w8357, "roadstop.js:92 function"},
{(const void*)w8363, "roadstop.js:99 roof"},
{(const void*)w8398, "roadstop.js:163 function"},
{(const void*)g8496, "stationplays.js:78 function"}, {(const void*)w8496, "stationplays.js:78 function"},
{(const void*)g8502, "stationplays.js:82 function"}, {(const void*)w8502, "stationplays.js:82 function"},
{(const void*)w8587, "stationlife.js:17 function"},
{(const void*)w8703, "stationlife.js:178 like"},
{(const void*)w8722, "stationlife.js:204 inside"},
{(const void*)w8835, "roadsky.js:69 glider"},
{(const void*)w8882, "carlines.js:66 function"},
{(const void*)w9087, "shopthings.js:1 torquecase"},
{(const void*)w9095, "roadage.js:42 lost"},
{(const void*)w9191, "roadage.js:157 function"},
{(const void*)w9244, "cloudpaint.js:167 function"},
{(const void*)f9416, "wild.js:146 side7"},
{(const void*)w9589, "shopthings.js:139 lamp3"},
{(const void*)w9626, "shopwrecks.js:84 still"},
{(const void*)w9721, "light.js:186 constructor"},
{(const void*)w9729, "stills.js:10 under3"},
{(const void*)w9765, "roadview.js:104 firBig"},
{(const void*)w9769, "roadview.js:106 cone2"},
{(const void*)w9927, "alpsland.js:5 swisslake"},
{(const void*)w9992, "alpsregions.js:28 species"},
{(const void*)w9999, "alpsregions.js:41 function"},
{(const void*)w10122, "nevadaview.js:38 creosote"},
{(const void*)w10144, "nevadaview.js:153 motel"},
{(const void*)w10153, "nevadaview.js:183 headframe"},
{(const void*)w10223, "nevadaview.js:285 hitch"},
{(const void*)w10226, "nevadaview.js:288 patrol"},
{(const void*)w10236, "nevadaview.js:298 duel"},
{(const void*)w10279, "nevadaland.js:29 palmtree"},
{(const void*)w10302, "nevadaland.js:125 function"},
{(const void*)w10343, "nevadaregions.js:40 species"},
{(const void*)w10367, "nevadathird.js:10 species"},
{(const void*)w10574, "nevadalittles.js:68 muletrain"},
{(const void*)w10607, "nevadalittles.js:109 function"},
{(const void*)w10615, "nevadalittles.js:120 flyfisher"},
{(const void*)w10631, "nevadalittles.js:135 guardpost"},
{(const void*)w10730, "nevadacity.js:113 raftcamp"},
{(const void*)w10857, "africalittles.js:36 r"},
{(const void*)w10898, "africalittles.js:63 busstop"},
{(const void*)w10998, "africaview.js:57 function"},
{(const void*)w11025, "africaview.js:104 shoreline"},
{(const void*)f11037, "africaview.js:164 under12"},
{(const void*)w11142, "asiaview.js:10 pane3"},
{(const void*)w11272, "asiaview.js:336 kite"},
{(const void*)w11314, "asiaplaces.js:12 fan"},
{(const void*)f11384, "asiaplaces.js:203 ring6"},
{(const void*)f11412, "asiaplaces.js:243 bunch"},
{(const void*)w11437, "africaplaces.js:24 function"},
{(const void*)w11627, "asiabazaar.js:17 greens"},
{(const void*)w11713, "asia.js:56 species"},
{(const void*)w11755, "floridaview.js:30 soft4"},
{(const void*)w11789, "floridaview.js:154 bannerplane"},
{(const void*)w11854, "floridaview.js:233 surfers"},
{(const void*)w11880, "floridaview.js:259 heron"},
{(const void*)w11974, "floridaplaces.js:158 function"},
{(const void*)w12018, "floridaplaces.js:206 function"},
{(const void*)w12070, "floridaplaces.js:251 pace3"},
{(const void*)w12144, "florida.js:5 night6"},
{(const void*)w12233, "moonplace.js:24 function"},
{(const void*)w12345, "moontown.js:61 clock"},
{(const void*)w12352, "moontown.js:67 tower"},
{(const void*)w12358, "moontown.js:75 kid2"},
{(const void*)w12398, "mooncity.js:5 mixc4"},
{(const void*)w12468, "mooncity.js:242 ground"},
{(const void*)w12520, "moonlockview.js:118 height"},
{(const void*)w12563, "moonstation.js:16 vine"},
{(const void*)w12721, "japankit.js:55 function"},
{(const void*)w12774, "japantokyo.js:7 signOn"},
{(const void*)w12984, "japanlittles.js:65 function"},
{(const void*)w13132, "japan.js:69 species"},
{(const void*)w13143, "japan.js:129 function"},
{(const void*)w13170, "stamps.js:22 run9"},
{(const void*)w13181, "stamps.js:30 go4"},
{(const void*)w13189, "stamps.js:39 clip"},
{(const void*)w13219, "gallery.js:6 roofed"},
{(const void*)w13318, "sites.js:55 truck"},
{(const void*)w13402, "sites.js:157 reeds"},
{(const void*)w13451, "sites.js:306 hands"},
{(const void*)w13454, "sites.js:308 puffs3"},
{(const void*)w13669, "moon.js:152 o"},
{(const void*)w13885, "loose.js:29 tail"},
{(const void*)w13903, "cast.js:32 list"},
{(const void*)w13997, "scene.js:100 function"},
{(const void*)f14050, "scene.js:134 open11"},
{(const void*)w14081, "scene.js:161 function"},
{(const void*)f14116, "scene.js:190 e"},
{(const void*)w14165, "scene.js:250 function"},
{(const void*)f14252, "sky.js:65 map"},
{(const void*)w14285, "pen.js:38 lamp"},
{(const void*)w14304, "solid.js:154 norm2"},
{(const void*)w14329, "traffic.js:24 drv"},
{(const void*)w14336, "traffic.js:62 hole2"},
{(const void*)w14408, "traffic.js:222 back"},
{(const void*)w14436, "traffic.js:264 nose"},
{(const void*)w14473, "traffic.js:309 nose"},
{(const void*)w14619, "traffic.js:581 nose"},
{(const void*)w14723, "eight.js:143 dash"},
{(const void*)w14817, "young.js:48 second"},
{(const void*)w15037, "icons.js:705 dash"},
{(const void*)f15095, "cars3.js:398 p"},
{(const void*)w15118, "cars2.js:170 function"},
{(const void*)w15202, "hoods.js:47 draw"},
{(const void*)w15221, "hoods.js:75 draw"},
{(const void*)w15228, "hoods.js:84 draw"},
{(const void*)w15262, "out.js:6 unit"},
{(const void*)w15291, "out.js:37 rounded"},
{(const void*)w15463, "yard.js:8 step"},
{(const void*)w15472, "yard.js:40 paint"},
{(const void*)w15555, "hall.js:10 function"},
{(const void*)f15572, "view.js:18 P14"},
{(const void*)w15714, "young.js:45 before"},
{(const void*)w15808, "cab.js:26 health"},
{(const void*)w15864, "crash.js:1 sheet"},
{(const void*)w15939, "scene.js:252 walk2"},
{(const void*)w16159, "strip.js:14 setCar"},
{(const void*)w16281, "garage.js:66 function"},
{(const void*)w16291, "garage.js:79 function"},
{(const void*)w16316, "crowd.js:39 fresh"},
{(const void*)w16357, "crowd.js:214 function"},
{(const void*)w16533, "surroundlife.js:126 function"},
{(const void*)w16595, "surroundlife.js:192 function"},
{(const void*)w16679, "surround.js:68 function"},
{(const void*)w16772, "surround.js:163 function"},
{(const void*)w16895, "station.js:76 function"},
{(const void*)w16994, "radio.js:34 function"},
{(const void*)w17120, "announcer.js:128 function"},
{(const void*)f17177, "stage.js:143 mouth2"},
{(const void*)w17208, "venue.js:41 ground"},
{(const void*)w17341, "roadaid.js:13 air"},
{(const void*)w17387, "tour.js:60 waits"},
{(const void*)w17399, "tour.js:74 resting"},
{(const void*)w17580, "story.js:75 lines"},
{(const void*)w17588, "story.js:92 ask"},
{(const void*)w17597, "story.js:107 then"},
{(const void*)w17617, "story.js:140 with"},
{(const void*)w17628, "story.js:161 then"},
{(const void*)w17850, "career.js:21 hit"},
{(const void*)w17918, "career.js:238 function"},
{(const void*)w17981, "career.js:404 q4"},
{(const void*)w17984, "career.js:406 function"},
{(const void*)w18032, "career.js:489 ok"},
{(const void*)w18036, "career.js:490 ok"},
{(const void*)w18039, "career.js:490 text"},
{(const void*)w18095, "career.js:503 ok"},
{(const void*)w18151, "career.js:584 runin"},
{(const void*)w18184, "career.js:625 trial"},
{(const void*)w18269, "career.js:944 briefing"},
{(const void*)w18410, "career.js:1048 function"},
{(const void*)w18551, "shopmarta.js:1 plan"},
{(const void*)w18612, "shopway.js:18 cue"},
{(const void*)w18625, "shopollie.js:1 DECK"},
{(const void*)w18656, "shopunder.js:4 S16"},
{(const void*)w18666, "shopunder.js:23 function"},
{(const void*)w18685, "shopollie.js:37 function"},
{(const void*)w18762, "shopollie.js:148 function"},
{(const void*)w18817, "shopollie.js:191 function"},
{(const void*)w18869, "shopdrive.js:7 function"},
{(const void*)w18893, "shopdrive.js:65 function"},
{(const void*)w18960, "shophome.js:91 function"},
{(const void*)w18967, "shophome.js:94 function"},
{(const void*)w18982, "shophome.js:102 weeks2"},
{(const void*)w19036, "shophome.js:146 function"},
{(const void*)w19052, "shopshed.js:6 kin2"},
{(const void*)w19209, "shoplines.js:37 function"},
{(const void*)f19215, "shoplife.js:20 where"},
{(const void*)w19350, "shopvoice.js:34 gain"},
{(const void*)w19400, "shopsound.js:39 out"},
{(const void*)w19452, "shop.js:56 w"},
{(const void*)w19466, "shop.js:63 answer"},
{(const void*)w19470, "shop.js:67 layout"},
{(const void*)w19517, "shop.js:114 function"},
{(const void*)w19610, "shopdeal.js:81 leads"},
{(const void*)w19657, "shopfilm.js:26 engine"},
{(const void*)w19690, "firstplaces.js:12 function"},
{(const void*)w19819, "firstevening.js:76 function"},
{(const void*)w19832, "firstevening.js:99 wall"},
{(const void*)w19925, "tin.js:54 sheets"},
{(const void*)w19986, "lastweek.js:54 function"},
{(const void*)w20004, "lastweek.js:80 draw"},
{(const void*)w20236, "weekcard.js:210 function"},
{(const void*)w20284, "storyart.js:55 function"},
{(const void*)w20453, "storyart.js:144 back"},
{(const void*)w20486, "storyart.js:173 function"},
{(const void*)w20597, "storyart.js:213 function"},
{(const void*)w20783, "careerview.js:145 shelf"},
{(const void*)w20903, "careerview.js:263 function"},
{(const void*)w21025, "main.js:262 handDown"},
{(const void*)w21039, "main.js:271 nightOf"},
{(const void*)w21107, "main.js:313 nextMuch"},
{(const void*)w21285, "main.js:479 covered"},
{(const void*)w21336, "main.js:501 function"},
{(const void*)endOf12, nullptr}};
extern const size_t PLACED12 = sizeof PLACES12 / sizeof(Place);
