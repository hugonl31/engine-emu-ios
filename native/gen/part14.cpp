#include "game.hpp"
// function 11387
Value w93(const Call& c) { (void)c;   const Value r4_9322 = c.fn->held_()[0];  Value p_9341 = c[0]; 
return ({ Arr* t993 = array(2); spread(t993, p_9341); t993->push(r4_9322); Value{t993}; });
}
// function 12105
Value w114(const Call& c) { (void)c;   const Value q2_9415 = c.fn->held_()[0]; const Value P15_9423 = c.fn->held_()[1];   
return ({ Value t1335; t1335 = ({ const Value t1336 = q2_9415; const Value t1337 = get(t1336, NM(169), SITE(639)); if (t1337.none()) goto L1334; ({ const Value t1338[] = {P15_9423}; call(t1337, t1336, t1338, uint32_t(1)); }); }); L1334: t1335; });
}
// pipesOf 20215
Value f224(Value i_10268, Value d_10269) { Globals& G = *now_; 
Value out10_10270 = Value(object()); Value tips_10271 = Value(array()); Value tubes2_10272 = Value(array()); Value P15_10273 = element(G.PIPES_672, i_10268);
for (Walk t3061(({ const Value t3067 = ({ Value t3063; t3063 = ({ const Value t3065 = ({ const Value t3064 = P15_10273; if (t3064.none()) goto L3062; get(t3064, NM(304), SITE(1475)); }); if (t3065.none()) goto L3062; ({ const Value t3066[] = {TX(67)}; invoke(t3065, NM(20), SITE(1476), t3066, uint32_t(1)); }); }); L3062: t3063; }); truthy(t3067) ? t3067 : Value(array()); })); t3061.next();) { Value ref_10274 = t3061.now();
{
const Value t3070 = listOf(({ const Value t3068 = ref_10274; ({ const Value t3069[] = {TX(115)}; invoke(t3068, NM(20), SITE(1477), t3069, uint32_t(1)); }); })); Value k_10275 = element(t3070, 0.0); Value r4_10276 = element(t3070, 1.0); const Value t3075 = listOf(({ const Value t3073 = ({ const Value t3071 = r4_10276; ({ const Value t3072[] = {TX(114)}; invoke(t3071, NM(20), SITE(1478), t3072, uint32_t(1)); }); }); ({ const Value t3074[] = {global(NM(305), SITE(1479))}; invoke(t3073, NM(16), SITE(1480), t3074, uint32_t(1)); }); })); Value a2_10277 = element(t3075, 0.0); Value t3076 = element(t3075, 1.0); if (t3076.undef()) t3076 = a2_10277; Value b_10278 = t3076;
(void)({ const Value t3077 = construct(global(NM(306), SITE(1481)), nullptr, uint32_t(0)); put(out10_10270, k_10275, t3077); t3077; });
{ Value n3_10279 = a2_10277;
for (; less(n3_10279, b_10278, 2); (n3_10279 = Value((num(n3_10279) + 1.0)))) {
(void)({ const Value t3079 = element(out10_10270, k_10275); ({ const Value t3080[] = {n3_10279}; invoke(t3079, NM(307), SITE(1482), t3080, uint32_t(1)); }); });
} }
}
}
for (Walk t3081(({ const Value t3085 = ({ Value t3083; t3083 = ({ const Value t3084 = P15_10273; if (t3084.none()) goto L3082; get(t3084, NM(308), SITE(1483)); }); L3082: t3083; }); truthy(t3085) ? t3085 : Value(array()); })); t3081.next();) { Value t_10280 = t3081.now();
{
Value m3_10281 = ({ const Value t3086 = t_10280; ({ const Value t3087[] = {regex(TX(228), "")}; invoke(t3086, NM(309), SITE(1484), t3087, uint32_t(1)); }); });
(void)({ const Value t3088 = tubes2_10272; ({ const Value t3089[] = {made(SHAPE(27), {Value(num(element(m3_10281, 1.0))), element(m3_10281, 2.0), ({ const Value t3090[] = {element(m3_10281, 3.0)}; call(G.nums_674, undefined, t3090, uint32_t(1)); })})}; invoke(t3088, NM(2), SITE(1485), t3089, uint32_t(1)); }); });
}
}
if (((!truthy(get(d_10269, NM(189), SITE(1486))) && !truthy(get(d_10269, NM(310), SITE(1487)))) && !truthy(get(d_10269, NM(311), SITE(1488))))) {
(void)({ const Value t3092 = ({ const Value t3091[] = {get(d_10269, NM(312), SITE(1489))}; call(G.split2_673, undefined, t3091, uint32_t(1)); }); ({ const Value t3093[] = {Value(function(w225, "", 2, {out10_10270, d_10269, tubes2_10272, tips_10271}, 2))}; invoke(t3092, NM(21), SITE(1490), t3093, uint32_t(1)); }); });
}
return made(SHAPE(28), {out10_10270, tips_10271, tubes2_10272});
}
// function 23442
Value w241(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_10380 = c.fn->held_()[0];  Value t_10416 = c[0]; 
if (equal(element(t_10416, 0.0), TX(248))) {
{
const Value t3360 = listOf(({ const Value t3358 = ({ const Value t3356 = t_10416; ({ const Value t3357[] = {Value(1.0)}; invoke(t3356, NM(74), SITE(1696), t3357, uint32_t(1)); }); }); ({ const Value t3359[] = {TX(1)}; invoke(t3358, NM(20), SITE(1697), t3359, uint32_t(1)); }); })); Value n3_10423 = element(t3360, 0.0); Value R6_10424 = element(t3360, 1.0); Value a2_10425 = element(t3360, 2.0); Value b_10426 = element(t3360, 3.0); Value t3361 = element(t3360, 4.0); if (t3361.undef()) t3361 = Value(0.0); Value dx_10427 = t3361; Value t3362 = element(t3360, 5.0); if (t3362.undef()) t3362 = Value(0.0); Value dy_10428 = t3362; Value c3_10429 = element(ax2_10380, (equal(n3_10423, TX(250)) ? (num(lengthOf(ax2_10380, SITE(1698))) - 1.0) : (equal(n3_10423, TX(249)) ? 1.0 : 0.0)));
return made(SHAPE(31), {Value(1.0), Value(({ double t3363 = (num(get(c3_10429, NM(7), SITE(1699))) * 100.0); (t3363 + num(dx_10427)); })), Value(({ double t3364 = (num(get(c3_10429, NM(61), SITE(1700))) * 100.0); (t3364 + num(dy_10428)); })), Value(num(R6_10424)), Value(num(a2_10425)), Value(num(b_10426))});
}
}
Value e_10417 = ({ const Value t3365 = t_10416; ({ const Value t3366[] = {TX(251)}; invoke(t3365, NM(229), SITE(1701), t3366, uint32_t(1)); }); }); Value on14_10418 = ({ const Value t3367 = t_10416; ({ const Value t3368[] = {TX(252)}; invoke(t3367, NM(202), SITE(1702), t3368, uint32_t(1)); }); }); Value c2_10419 = ({ const Value t3372 = ({ const Value t3371 = ({ const Value t3369 = t_10416; ({ const Value t3370[] = {TX(253)}; invoke(t3369, NM(202), SITE(1703), t3370, uint32_t(1)); }); }); truthy(t3371) ? t3371 : Value(less(e_10417, Value(0.0), 1)); }); truthy(t3372) ? t3372 : on14_10418; }); const Value t3378 = listOf(({ const Value t3373[] = {(less(e_10417, Value(0.0), 1) ? ({ const Value t3374 = t_10416; ({ const Value t3375[] = {Value(0.0), e_10417}; invoke(t3374, NM(74), SITE(1704), t3375, uint32_t(2)); }); }) : (truthy(c2_10419) ? ({ const Value t3376 = t_10416; ({ const Value t3377[] = {Value(0.0), Value((-1.0))}; invoke(t3376, NM(74), SITE(1705), t3377, uint32_t(2)); }); }) : t_10416))}; call(G.num3_687, undefined, t3373, uint32_t(1)); })); Value x_10420 = element(t3378, 0.0); Value y_10421 = element(t3378, 1.0); Value r4_10422 = element(t3378, 2.0);
return made(SHAPE(32), {x_10420, y_10421, r4_10422, on14_10418, Value((less(e_10417, Value(0.0), 1) ? num(({ const Value t3379 = t_10416; ({ const Value t3380[] = {add(e_10417, Value(1.0)), Value((-1.0))}; invoke(t3379, NM(74), SITE(1706), t3380, uint32_t(2)); }); })) : 0.0)), ({ const Value t3381 = c2_10419; truthy(t3381) ? t3381 : Value(less(r4_10422, Value(0.0), 1)); })});
}
// dir 23856
double f280(Value i_10708, Value q2_10693) { 
Value a2_10709 = element(q2_10693, Jmax(0.0, (num(i_10708) - 1.0))); Value b_10710 = element(q2_10693, ({ double t3872 = (num(lengthOf(q2_10693, SITE(1978))) - 1.0); Jmin(t3872, num(add(i_10708, Value(1.0)))); }));
return ({ double t3875 = ({ Value t3873 = element(b_10710, 1.0); (num(t3873) - num(element(a2_10709, 1.0))); }); std::atan2(t3875, ({ Value t3874 = element(b_10710, 0.0); (num(t3874) - num(element(a2_10709, 0.0))); })); });
}
// function 37677
Value w381(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_11331 = c.fn->held_()[0]; const Value j_11330 = c.fn->held_()[1]; const double k_11333 = num(c.fn->held_()[2]);  Value e_11334 = c[0]; 
return ({ const Value t5845[] = {Value((({ double t5846 = double(i32(num(seed2_11331)) | i32(0.0)); (t5846 + (97.0 * num(e_11334))); }) + 33.0)), j_11330, Value(k_11333)}; call(G.hash_268, undefined, t5845, uint32_t(3)); });
}
// function 38039
Value w418(const Call& c) { (void)c;   const Value col_11514 = c.fn->held_()[0];  Value i_11524 = c[0]; 
return Value(Jmax(0.0, Jmin(255.0, (Jround((num(element(col_11514, i_11524)) / 8.0)) * 8.0))));
}
// paint2 38591
Value f460(bool rect_11856) { Globals& G = *now_; 
Value f3_11857 = get(G.c_1045, NM(27), SITE(4040));
if (!equal(Value(kindOf(f3_11857)), TX(495))) {
return undefined;
}
double w_11858 = ({ Value t6730 = G.x1_1048; (num(t6730) - num(G.x0_1046)); }); double h4_11859 = ({ Value t6731 = G.y1_1049; (num(t6731) - num(G.y0_1047)); }); double W9_11860 = (w_11858 * std::fabs(num(G.kx_1053))); double H7_11861 = (h4_11859 * std::fabs(num(G.ky_1054)));
if ((((((less(Value(W9_11860), get(G.S10_1050, NM(62), SITE(4041)), 1) && !G.up_1072) || (W9_11860 < 4.0)) || (H7_11861 < 6.0)) || !truthy(({ const Value t6732[] = {f3_11857}; call(G.solid_1071, undefined, t6732, uint32_t(1)); }))) || !equal(get(G.c_1045, NM(468), SITE(4042)), TX(493)))) {
return undefined;
}
double a2_11862 = ((Jmin(1.0, ((H7_11861 - 6.0) / 10.0)) * Jmin(1.0, ((W9_11860 - 4.0) / 6.0))) * num(({ const Value t6733[] = {Value(W9_11860)}; call(G.less_1073, undefined, t6733, uint32_t(1)); })));
if ((a2_11862 < 0.05)) {
return undefined;
}
(G.n_1052 = Value((num(G.n_1052) + 1.0)));
double mx_11863 = (num(({ Value t6734 = G.x0_1046; add(t6734, G.x1_1048); })) / 2.0); double my_11864 = (num(({ Value t6735 = G.y0_1047; add(t6735, G.y1_1049); })) / 2.0); Value sx_11865 = (G.up_1072 ? Value(0.0) : (less(G.kx_1053, Value(0.0), 0) ? Value((-num(get(G.S10_1050, NM(7), SITE(4043))))) : get(G.S10_1050, NM(7), SITE(4044)))); double sy_11866 = ({ double t6736 = (less(G.ky_1054, Value(0.0), 0) ? 1.0 : (-1.0)); (t6736 * num((G.up_1072 ? Value(1.0) : get(G.S10_1050, NM(8), SITE(4045))))); }); double r4_11867 = (((std::fabs(num(sx_11865)) * w_11858) + (std::fabs(sy_11866) * h4_11859)) / 2.0); Value g_11868 = ({ const Value t6737 = get(G.P2_1043, NM(301), SITE(4046)); ({ const Value t6738[] = {G.c_1045, Value((mx_11863 + (num(sx_11865) * r4_11867))), Value((my_11864 + (sy_11866 * r4_11867))), Value((mx_11863 - (num(sx_11865) * r4_11867))), Value((my_11864 - (sy_11866 * r4_11867)))}; invoke(t6737, NM(467), SITE(4047), t6738, uint32_t(5)); }); });
(void)({ const Value t6739 = g_11868; ({ const Value t6740[] = {Value(0.0), get(G.S10_1050, NM(533), SITE(4048))}; invoke(t6739, NM(45), SITE(4049), t6740, uint32_t(2)); }); });
(void)({ const Value t6741 = g_11868; ({ const Value t6742[] = {Value(0.38), get(G.S10_1050, NM(534), SITE(4050))}; invoke(t6741, NM(45), SITE(4051), t6742, uint32_t(2)); }); });
(void)({ const Value t6743 = g_11868; ({ const Value t6744[] = {Value(0.5), get(G.S10_1050, NM(535), SITE(4052))}; invoke(t6743, NM(45), SITE(4053), t6744, uint32_t(2)); }); });
(void)({ const Value t6745 = g_11868; ({ const Value t6746[] = {Value(1.0), get(G.S10_1050, NM(536), SITE(4054))}; invoke(t6745, NM(45), SITE(4055), t6746, uint32_t(2)); }); });
Value A3_11869 = get(G.c_1045, NM(30), SITE(4056));
(void)({ Value t6748 = G.c_1045; ({ const double t6747 = (num(A3_11869) * a2_11862); set(t6748, NM(30), Value(t6747), SITE(4057)); t6747; }); });
(void)({ const Value t6749 = g_11868; set(G.c_1045, NM(27), t6749, SITE(4058)); t6749; });
if (rect_11856) {
(void)({ const Value t6750 = get(G.P2_1043, NM(46), SITE(4059)); ({ const Value t6751[] = {G.c_1045, G.x0_1046, G.y0_1047, Value(w_11858), Value(h4_11859)}; invoke(t6750, NM(467), SITE(4060), t6751, uint32_t(5)); }); });
} else {
(void)({ const Value t6752 = get(G.P2_1043, NM(204), SITE(4061)); ({ const Value t6753[] = {G.c_1045}; invoke(t6752, NM(467), SITE(4062), t6753, uint32_t(1)); }); });
}
(void)({ const Value t6754 = f3_11857; set(G.c_1045, NM(27), t6754, SITE(4063)); t6754; });
(void)({ const Value t6755 = A3_11869; set(G.c_1045, NM(30), t6755, SITE(4064)); t6755; });
return undefined;
}
// function 40170
Value w510(const Call& c) { Globals& G = *now_; (void)c;     Value k_12335 = c[0]; 
return Value(!truthy(({ const Value t7600 = G.RHINE_1137; ({ const Value t7601[] = {k_12335}; invoke(t7600, NM(443), SITE(4631), t7601, uint32_t(1)); }); })));
}
// P15 41208
Value f528(Value c2_12467, Value K2_12461) { 
return ({ const Value t7918 = K2_12461; ({ const Value t7919[] = {({ const Value t7920 = get(K2_12461, NM(207), SITE(4851)); ({ const Value t7921[] = {c2_12467}; invoke(t7920, NM(193), SITE(4852), t7921, uint32_t(1)); }); }), get(get(K2_12461, NM(207), SITE(4853)), NM(104), SITE(4854)), Value(0.1)}; invoke(t7918, NM(480), SITE(4855), t7919, uint32_t(3)); }); });
}
// cut3 47975
Value f674(Value a2_13495, Value b_13496, double v_13497, Value zones_13281) { 
return ({ const Value t10185 = zones_13281; ({ const Value t10186[] = {listed({a2_13495, Value(v_13497), b_13496})}; invoke(t10185, NM(2), SITE(6220), t10186, uint32_t(1)); }); });
}
// function 48007
Value w686(const Call& c) { (void)c;   const Value x_13531 = c.fn->held_()[0]; const Value what_13520 = c.fn->held_()[1]; const double r4_13532 = num(c.fn->held_()[2]);  Value i_13534 = c[0]; 
return Value((equal(get(i_13534, NM(83), SITE(6250)), TX(587)) ? ({ double t10218 = std::fabs((num(get(i_13534, NM(7), SITE(6243))) - num(x_13531))); (t10218 < (equal(get(i_13534, NM(603), SITE(6245)), what_13520) ? 8000.0 : (less(get(i_13534, NM(522), SITE(6244)), Value(180.0), 1) ? 0.0 : r4_13532))); }) : (equal(get(i_13534, NM(83), SITE(6249)), TX(614)) ? false : (less(x_13531, Value((num(get(i_13534, NM(7), SITE(6246))) - 200.0)), 1) && less(x_13531, add(({ Value t10220 = get(i_13534, NM(7), SITE(6247)); add(t10220, ({ const Value t10219 = get(i_13534, NM(85), SITE(6248)); truthy(t10219) ? t10219 : Value(0.0); })); }), Value(200.0)), 0)))));
}
// keep4 47581
Value f694(Value map_13574, Value k_13575, Value make6_13576, double max13_13577) { 
Value v_13578 = ({ const Value t10271 = map_13574; ({ const Value t10272[] = {k_13575}; invoke(t10271, NM(75), SITE(6313), t10272, uint32_t(1)); }); });
if (!truthy(v_13578)) {
{
if (less(get(map_13574, NM(111), SITE(6314)), Value(max13_13577), 3)) {
(void)({ const Value t10273 = map_13574; ({ const Value t10274[] = {get(({ const Value t10276 = ({ const Value t10275 = map_13574; invoke(t10275, NM(112), SITE(6315), nullptr, uint32_t(0)); }); invoke(t10276, NM(113), SITE(6316), nullptr, uint32_t(0)); }), NM(114), SITE(6317))}; invoke(t10273, NM(115), SITE(6318), t10274, uint32_t(1)); }); });
}
(void)({ const Value t10277 = map_13574; ({ const Value t10278[] = {k_13575, (v_13578 = ({ const Value t10279[] = {k_13575}; call(make6_13576, undefined, t10279, uint32_t(1)); }))}; invoke(t10277, NM(76), SITE(6319), t10278, uint32_t(2)); }); });
}
}
return v_13578;
}
// idOf3 47614
double f704(double j_13605, double i_13606, Box* N8_13170) { 
return ((j_13605 * num(N8_13170->v)) + i_13606);
}
// joint3 47639
Value f720(Value c2_13644, Box* levels_13163, Box* wished_13176, Box* REG_13155, Box* journeys9_13162, Box* JOURNEYS_13156, Box* seed2_13152) { 
return ({ Value t10380 = f715(get(c2_13644, NM(580), SITE(6387)), levels_13163, wished_13176, REG_13155, journeys9_13162, JOURNEYS_13156, seed2_13152); element(t10380, get(c2_13644, NM(532), SITE(6388))); });
}
// function 49398
Value w838(const Call& c) { (void)c;   const double X_14257 = num(c.fn->held_()[0]);  Value q2_14267 = c[0]; 
return Value((std::fabs((num(get(q2_14267, NM(103), SITE(7009))) - X_14257)) < 200.0));
}
// foot8 57674
Value f961(Value b_15472, double run9_15470) { Globals& G = *now_; 
Value S45_15473 = ({ const Value t13790[] = {b_15472}; call(G.sin4_1932, undefined, t13790, uint32_t(1)); }); Value C7_15474 = ({ const Value t13791[] = {Value(0.0), ({ const Value t13792[] = {b_15472}; call(G.cos3_1933, undefined, t13792, uint32_t(1)); })}; call(G.max4_1935, undefined, t13791, uint32_t(2)); });
return listed({Value((num(S45_15473) * (truthy(run9_15470) ? 0.5 : 0.33))), Value((num(C7_15474) * (truthy(run9_15470) ? 0.3 : 0.09)))});
}
// function 57903
Value w987(const Call& c) { (void)c;   const Value kit5_15451 = c.fn->held_()[0]; const Value Rh_15466 = c.fn->held_()[1];   
return f990(kit5_15451, TX(784), listed({Value((num(element(Rh_15466, 0.0)) - 0.02)), element(Rh_15466, 1.0)}), false, undefined);
}
// beer 58239
Value w1003(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value area6_15588 = c.fn->held_()[3];   
(void)({ double t14309 = (num(x_15593) - 0.035); double t14310 = (num(y_15594) - 0.04); f991(Value(t14309), Value(t14310), 0.08, 0.13, ({ const Value t14308[] = {TX(810)}; call(tint4_15585, undefined, t14308, uint32_t(1)); }), undefined, area6_15588); });
(void)({ double t14312 = (num(x_15593) - 0.035); Value t14313 = add(y_15594, Value(0.09)); f991(Value(t14312), t14313, 0.08, 0.035, ({ const Value t14311[] = {TX(811)}; call(tint4_15585, undefined, t14311, uint32_t(1)); }), Value(false), area6_15588); });
return undefined;
}
// skis 58355
Value w1035(const Call& c) { (void)c;   const Value S44_15590 = c.fn->held_()[0]; const Value tint4_15585 = c.fn->held_()[1]; const Value line10_15586 = c.fn->held_()[2]; const Value c2_15582 = c.fn->held_()[3]; const Value w_15583 = c.fn->held_()[4];   
for (Walk t14442(listed({Value(0.0), Value(1.0)})); t14442.next();) { Value e_15634 = t14442.now();
{
double u_15635 = ({ double t14443 = (num(element(S44_15590, 0.0)) - 0.55); (t14443 + (0.05 * num(e_15634))); }); double v_15636 = ({ double t14444 = (num(element(S44_15590, 1.0)) - 0.25); (t14444 - (0.07 * num(e_15634))); });
(void)({ Value t14446 = listed({listed({Value(u_15635), Value(v_15636)}), listed({Value((u_15635 + 1.24)), Value((v_15636 + 0.715))}), listed({Value((u_15635 + 1.36)), Value((v_15636 + 0.84))})}); f992(t14446, 0.05, ({ const Value t14445[] = {(truthy(e_15634) ? TX(842) : TX(843))}; call(tint4_15585, undefined, t14445, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
}
}
return undefined;
}
// hat 58433
Value w1056(const Call& c) { (void)c;   const Value area6_15588 = c.fn->held_()[0]; const Value x_15593 = c.fn->held_()[1]; const Value y_15594 = c.fn->held_()[2]; const Value tint4_15585 = c.fn->held_()[3]; const Value o_15591 = c.fn->held_()[4];   
return ({ const Value t14523[] = {listed({listed({Value((num(x_15593) - 0.1)), add(y_15594, Value(0.02))}), listed({add(x_15593, Value(0.16)), add(y_15594, Value(0.02))}), listed({add(x_15593, Value(0.1)), Value((num(y_15594) - 0.1))}), listed({Value((num(x_15593) - 0.04)), Value((num(y_15594) - 0.1))})}), ({ const Value t14524[] = {({ const Value t14525 = get(o_15591, NM(792), SITE(9397)); truthy(t14525) ? t14525 : TX(825); })}; call(tint4_15585, undefined, t14524, uint32_t(1)); })}; call(area6_15588, undefined, t14523, uint32_t(2)); });
}
// bar 58485
Value w1068(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value line10_15586 = c.fn->held_()[3]; const Value c2_15582 = c.fn->held_()[4]; const Value w_15583 = c.fn->held_()[5];   
return ({ Value t14603 = listed({listed({Value((num(x_15593) - 0.3)), Value((num(y_15594) - 0.12))}), listed({add(x_15593, Value(0.2)), add(y_15594, Value(0.1))})}); f992(t14603, 0.024, ({ const Value t14602[] = {TX(856)}; call(tint4_15585, undefined, t14602, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
}
// fowl 59998
Value f1128(Value c2_16034, Value name_16035, Value x_16036, Value y_16037, Value m0_16038, Value o_16039) { Globals& G = *now_; if (missing(o_16039)) o_16039 = Value(object()); 
Value q2_16040 = element(G.FOWL_2003, name_16035); double m3_16041 = (num(m0_16038) * num(({ const Value t16288 = get(o_16039, NM(152), SITE(10442)); truthy(t16288) ? t16288 : Value(1.0); }))); Value chick_16042 = ({ const bool t16290 = less(({ const Value t16289 = get(o_16039, NM(152), SITE(10443)); truthy(t16289) ? t16289 : Value(1.0); }), Value(0.5), 0); !t16290 ? Value(t16290) : get(q2_16040, NM(1046), SITE(10444)); }); Value H7_16043 = ({ Value t16291 = element(get(q2_16040, NM(140), SITE(10445)), 1.0); add(t16291, element(get(q2_16040, NM(140), SITE(10446)), 2.0)); }); double px3_16044 = (num(H7_16043) * m3_16041); Value id_16045 = ({ const Value t16292[] = {o_16039}; call(G.seedOf_1994, undefined, t16292, uint32_t(1)); }); Value T6_16046 = ({ const Value t16293 = get(o_16039, NM(507), SITE(10447)); !t16293.none() ? t16293 : Value(0.0); }); bool fine2_16047 = (px3_16044 > 9.0); bool near14_16048 = (px3_16044 > 17.0); bool close3_16049 = (px3_16044 > 34.0); double lw_16050 = (num(({ const Value t16294 = get(o_16039, NM(4), SITE(10448)); truthy(t16294) ? t16294 : Value(0.8); })) / m3_16041); Value line10_16051 = ({ const Value t16295 = get(o_16039, NM(49), SITE(10449)); truthy(t16295) ? t16295 : G.INK3_2000; }); Value w_16052 = ({ const Value t16296[] = {({ const Value t16297 = get(o_16039, NM(390), SITE(10450)); truthy(t16297) ? t16297 : Value(0.0); })}; call(G.clamp4_264, undefined, t16296, uint32_t(1)); }); Value fly3_16053 = ({ const Value t16298[] = {w_16052, Value(0.15), Value(0.8)}; call(G.ease_267, undefined, t16298, uint32_t(3)); }); bool step5_16054 = (({ Value t16299 = get(o_16039, NM(784), SITE(10451)); !equal(t16299, ({ 0.0; undefined; })); }) && less(w_16052, Value(0.3), 0)); Value sexy_16055 = ({ const Value t16300[] = {id_16045, Value(71.0)}; call(G.hash_268, undefined, t16300, uint32_t(2)); });
Value suit2_16056 = get(o_16039, NM(896), SITE(10452)); Value coat3_16057 = ({ const Value t16308 = ({ const Value t16303 = ({ const Value t16302 = ({ const bool t16301 = !truthy(suit2_16056); !t16301 ? Value(t16301) : get(o_16039, NM(168), SITE(10453)); }); !truthy(t16302) ? t16302 : Value(!truthy(chick_16042)); }); !truthy(t16303) ? t16303 : Value(!truthy(get(o_16039, NM(1001), SITE(10454)))); }); !truthy(t16308) ? t16308 : ({ Value t16307 = get(q2_16040, NM(1047), SITE(10455)); element(t16307, ({ const Value t16304[] = {Value(({ Value t16306 = ({ const Value t16305[] = {id_16045, Value(41.0)}; call(G.hash_268, undefined, t16305, uint32_t(2)); }); (num(t16306) * num(lengthOf(get(q2_16040, NM(1047), SITE(10456)), SITE(10457)))); }))}; call(G.floor2_1962, undefined, t16304, uint32_t(1)); })); }); }); Value C7_16058 = (truthy(chick_16042) ? listed({({ const Value t16309 = get(o_16039, NM(204), SITE(10458)); truthy(t16309) ? t16309 : TX(991); }), TX(992), TX(993), ({ const Value t16310 = get(o_16039, NM(204), SITE(10459)); truthy(t16310) ? t16310 : TX(991); })}) : (truthy(coat3_16057) ? ({ const Value t16311 = coat3_16057; ({ const Value t16312[] = {Value(function(w1129, "", 1, {o_16039}, 2))}; invoke(t16311, NM(16), SITE(10460), t16312, uint32_t(1)); }); }) : (truthy(({ const Value t16319 = suit2_16056; truthy(t16319) ? t16319 : ({ const bool t16318 = less(lengthOf(get(q2_16040, NM(1047), SITE(10468)), SITE(10469)), Value(1.0), 1); !t16318 ? Value(t16318) : get(o_16039, NM(204), SITE(10470)); }); })) ? listed({get(o_16039, NM(204), SITE(10461)), ({ const Value t16313[] = {get(o_16039, NM(204), SITE(10462)), TX(994), Value(0.22)}; call(G.blend3_1968, undefined, t16313, uint32_t(3)); }), ({ const Value t16314[] = {get(o_16039, NM(204), SITE(10463)), TX(994), Value(0.6)}; call(G.blend3_1968, undefined, t16314, uint32_t(3)); }), ({ const Value t16315 = get(o_16039, NM(255), SITE(10464)); truthy(t16315) ? t16315 : get(o_16039, NM(204), SITE(10465)); })}) : ({ const Value t16316 = element(get(q2_16040, NM(1047), SITE(10466)), 0.0); ({ const Value t16317[] = {Value(function(w1130, "", 1, {o_16039}, 2))}; invoke(t16316, NM(16), SITE(10467), t16317, uint32_t(1)); }); })))); Value base11_16060 = element(C7_16058, 0.0); Value back6_16061 = element(C7_16058, 1.0); Value tipc_16062 = element(C7_16058, 2.0); Value headc_16063 = element(C7_16058, 3.0); Value breast_16064 = ({ const Value t16320 = element(C7_16058, 4.0); truthy(t16320) ? t16320 : element(C7_16058, 0.0); }); Value out10_16065 = ({ const Value t16321[] = {base11_16060, TX(904), Value(0.8)}; call(G.blend3_1968, undefined, t16321, uint32_t(3)); });
const Value t16322 = listOf(get(q2_16040, NM(129), SITE(10471))); Value bx4_16066 = element(t16322, 0.0); Value by0_16067 = element(t16322, 1.0); Value a2_16068 = element(t16322, 2.0); Value b_16069 = element(t16322, 3.0); Value tilt0_16070 = element(t16322, 4.0); double crouch_16071 = (({ Value t16324 = ({ const Value t16323 = get(o_16039, NM(893), SITE(10472)); truthy(t16323) ? t16323 : Value(0.0); }); (num(t16324) * num(element(get(q2_16040, NM(407), SITE(10473)), 1.0))); }) * 0.5); Value flare_16072 = ({ const Value t16325 = get(o_16039, NM(1048), SITE(10474)); truthy(t16325) ? t16325 : Value(0.0); }); double by3_16073 = ({ double t16328 = (num(by0_16067) - crouch_16071); (t16328 + (step5_16054 ? ((num(({ const Value t16326[] = {({ const Value t16327[] = {get(o_16039, NM(784), SITE(10475))}; call(G.sin5_1954, undefined, t16327, uint32_t(1)); })}; call(G.abs4_1958, undefined, t16326, uint32_t(1)); })) * 0.012) * num(H7_16043)) : 0.0)); }); Value tilt2_16074 = ({ Value t16334 = ({ Value t16331 = ({ const Value t16329[] = {tilt0_16070, Value((0.04 + (num(({ const Value t16330 = get(o_16039, NM(1049), SITE(10476)); truthy(t16330) ? t16330 : Value(0.0); })) * 0.35))), fly3_16053}; call(G.mix3_265, undefined, t16329, uint32_t(3)); }); add(t16331, Value((num(flare_16072) * 0.85))); }); add(t16334, Value((truthy(({ const bool t16333 = step5_16054; !t16333 ? Value(t16333) : get(q2_16040, NM(1050), SITE(10478)); })) ? (0.05 * num(({ const Value t16332[] = {get(o_16039, NM(784), SITE(10477))}; call(G.sin5_1954, undefined, t16332, uint32_t(1)); }))) : 0.0))); }); Value ct_16075 = ({ const Value t16335[] = {tilt2_16074}; call(G.cos4_1955, undefined, t16335, uint32_t(1)); }); Value st6_16076 = ({ const Value t16336[] = {tilt2_16074}; call(G.sin5_1954, undefined, t16336, uint32_t(1)); }); Value legs_16078 = ({ const Value t16337 = get(o_16039, NM(258), SITE(10479)); !t16337.none() ? t16337 : Value((less(w_16052, Value(0.5), 1) ? 1.0 : 0.0)); });
Value eat_16079 = ({ const Value t16338[] = {({ const Value t16339 = get(o_16039, NM(1006), SITE(10480)); truthy(t16339) ? t16339 : Value(0.0); })}; call(G.clamp4_264, undefined, t16338, uint32_t(1)); }); Value jerk_16080 = ((((near14_16048 && !step5_16054) && !truthy(eat_16079)) && !truthy(w_16052)) ? ({ const Value t16340[] = {id_16045, ({ const Value t16341[] = {Value(({ double t16342 = (num(T6_16046) * 0.9); (t16342 + (num(id_16045) * 0.3)); }))}; call(G.floor2_1962, undefined, t16341, uint32_t(1)); }), Value(72.0)}; call(G.hash_268, undefined, t16340, uint32_t(3)); }) : Value(0.5)); double bob_16081 = (truthy(({ const bool t16347 = step5_16054; !t16347 ? Value(t16347) : get(q2_16040, NM(793), SITE(10482)); })) ? ({ double t16346 = (0.035 * num(H7_16043)); (t16346 * num(({ const Value t16343 = Value(function(w1133, "", 1, {}, 2)); ({ const Value t16344[] = {Value(Jmod(({ Value t16345 = get(o_16039, NM(784), SITE(10481)); (num(t16345) / num(G.PI4_1963)); }), 1.0))}; call(t16343, undefined, t16344, uint32_t(1)); }); }))); }) : 0.0); double pick7_16082 = (truthy(eat_16079) ? (0.5 + (0.5 * num(({ const Value t16348[] = {add(Value((num(T6_16046) * 9.0)), id_16045)}; call(G.sin5_1954, undefined, t16348, uint32_t(1)); })))) : 0.0); Value preen_16083 = ((((near14_16048 && !step5_16054) && !truthy(eat_16079)) && !truthy(w_16052)) ? ({ const Value t16349[] = {T6_16046, id_16045, Value(19.0), Value(0.35), Value(0.3), Value(0.55), Value(0.06), Value(73.0)}; call(G.spell_1993, undefined, t16349, uint32_t(8)); }) : Value(0.0));
Value hx7_16084 = add(element(get(q2_16040, NM(140), SITE(10483)), 0.0), Value(bob_16081)); Value hy2_16085 = Value((num(element(get(q2_16040, NM(140), SITE(10484)), 1.0)) - crouch_16071)); Value ha_16086 = Value(((num(jerk_16080) - 0.5) * 0.3));
const Value t16351 = listOf(({ Value t16350 = element(get(q2_16040, NM(1051), SITE(10485)), 0.0); f1132(t16350, element(get(q2_16040, NM(1051), SITE(10486)), 1.0), bx4_16066, ct_16075, st6_16076, by3_16073); })); Value fx2_16087 = element(t16351, 0.0); Value fy2_16088 = element(t16351, 1.0);
(void)(hx7_16084 = ({ const Value t16352[] = {hx7_16084, fx2_16087, fly3_16053}; call(G.mix3_265, undefined, t16352, uint32_t(3)); }));
(void)(hy2_16085 = ({ const Value t16353[] = {hy2_16085, fy2_16088, fly3_16053}; call(G.mix3_265, undefined, t16353, uint32_t(3)); }));
(void)(ha_16086 = ({ const Value t16354[] = {ha_16086, Value(({ double t16355 = (num(tilt2_16074) * 0.3); (t16355 + (truthy(flare_16072) ? ((-0.35) * num(flare_16072)) : 0.0)); })), fly3_16053}; call(G.mix3_265, undefined, t16354, uint32_t(3)); }));
if (truthy(eat_16079)) {
{
(void)(hx7_16084 = ({ const Value t16356[] = {hx7_16084, ({ Value t16358 = ({ Value t16357 = add(bx4_16066, Value((num(a2_16068) * 0.75))); add(t16357, Value((num(element(get(q2_16040, NM(1052), SITE(10487)), 0.0)) * 0.4))); }); add(t16358, Value((0.1 * num(H7_16043)))); }), eat_16079}; call(G.mix3_265, undefined, t16356, uint32_t(3)); }));
(void)(hy2_16085 = ({ const Value t16359[] = {hy2_16085, Value(({ double t16361 = ({ double t16360 = (num(element(get(q2_16040, NM(1052), SITE(10488)), 0.0)) * 0.8); (t16360 + (num(element(get(q2_16040, NM(140), SITE(10489)), 2.0)) * 0.6)); }); (t16361 + ((0.1 * num(H7_16043)) * (1.0 - pick7_16082))); })), eat_16079}; call(G.mix3_265, undefined, t16359, uint32_t(3)); }));
(void)(ha_16086 = ({ const Value t16362[] = {ha_16086, Value((-1.15)), eat_16079}; call(G.mix3_265, undefined, t16362, uint32_t(3)); }));
}
}
if (truthy(preen_16083)) {
{
(void)(hx7_16084 = ({ const Value t16363[] = {hx7_16084, add(bx4_16066, Value((num(a2_16068) * 0.15))), preen_16083}; call(G.mix3_265, undefined, t16363, uint32_t(3)); }));
(void)(hy2_16085 = ({ const Value t16364[] = {hy2_16085, Value((by3_16073 + (num(b_16069) * 1.35))), preen_16083}; call(G.mix3_265, undefined, t16364, uint32_t(3)); }));
(void)(ha_16086 = ({ const Value t16365[] = {ha_16086, Value((-0.7)), preen_16083}; call(G.mix3_265, undefined, t16365, uint32_t(3)); }));
}
}
double turned3_16089 = (less(preen_16083, Value(0.5), 1) ? (-1.0) : 1.0);
(void)({ const Value t16366 = c2_16034; invoke(t16366, NM(35), SITE(10490), nullptr, uint32_t(0)); });
(void)({ const Value t16367 = c2_16034; ({ const Value t16368[] = {x_16036, y_16037}; invoke(t16367, NM(187), SITE(10491), t16368, uint32_t(2)); }); });
if (truthy(get(o_16039, NM(380), SITE(10492)))) {
(void)({ const Value t16369 = c2_16034; ({ const Value t16370[] = {Value((-num(get(o_16039, NM(380), SITE(10493)))))}; invoke(t16369, NM(279), SITE(10494), t16370, uint32_t(1)); }); });
}
(void)({ const Value t16371 = c2_16034; ({ const Value t16372[] = {Value((num(({ const Value t16373 = get(o_16039, NM(370), SITE(10495)); truthy(t16373) ? t16373 : Value(1.0); })) * m3_16041)), Value((-m3_16041))}; invoke(t16371, NM(188), SITE(10496), t16372, uint32_t(2)); }); });
(void)({ const Value t16375 = ({ const Value t16374 = TX(225); set(c2_16034, NM(325), t16374, SITE(10497)); t16374; }); set(c2_16034, NM(303), t16375, SITE(10498)); t16375; });
Value al_16090 = get(c2_16034, NM(30), SITE(10499));
if (truthy(({ const bool t16376 = step5_16054; !t16376 ? Value(t16376) : get(q2_16040, NM(1053), SITE(10500)); }))) {
(void)({ const Value t16377 = c2_16034; ({ const Value t16378[] = {Value(0.0), Value((0.035 * num(({ const Value t16379[] = {({ const Value t16380[] = {get(o_16039, NM(784), SITE(10501))}; call(G.sin5_1954, undefined, t16380, uint32_t(1)); })}; call(G.abs4_1958, undefined, t16379, uint32_t(1)); }))))}; invoke(t16377, NM(187), SITE(10502), t16378, uint32_t(2)); }); });
}
const Value t16381 = listOf(get(q2_16040, NM(407), SITE(10503))); Value lx2_16092 = element(t16381, 0.0); Value heel_16093 = element(t16381, 1.0); Value lt_16094 = element(t16381, 2.0); Value lcol_16095 = element(t16381, 3.0); double hipY_16096 = (num(by0_16067) - (num(b_16069) * 0.55)); Value LEG2_16097 = (truthy(suit2_16056) ? get(suit2_16056, NM(408), SITE(10504)) : (truthy(chick_16042) ? TX(995) : f1131(lcol_16095, o_16039)));
double L5_16099 = ((num(get(q2_16040, NM(604), SITE(10505))) / 2.0) * 0.9); Value f3_16100 = ({ const Value t16382 = get(o_16039, NM(1054), SITE(10506)); truthy(t16382) ? t16382 : Value(0.0); }); Value amp_16101 = ({ const Value t16383 = get(o_16039, NM(714), SITE(10507)); !t16383.none() ? t16383 : Value(0.9); }); double rise_16102 = (less(({ const Value t16385[] = {f3_16100}; call(G.cos4_1955, undefined, t16385, uint32_t(1)); }), Value(0.0), 1) ? (1.0 - ((0.26 * num(({ const Value t16384[] = {f3_16100}; call(G.cos4_1955, undefined, t16384, uint32_t(1)); }))) * num(amp_16101))) : 1.0); Value ph1_16103 = ({ const Value t16386[] = {({ Value t16389 = ({ const Value t16387 = get(q2_16040, NM(1055), SITE(10508)); truthy(t16387) ? t16387 : Value(0.1); }); add(t16389, Value((num(amp_16101) * (0.12 + (0.85 * num(({ const Value t16388[] = {f3_16100}; call(G.sin5_1954, undefined, t16388, uint32_t(1)); }))))))); }), Value((1.0 + (0.28 * num(({ const Value t16390[] = {f3_16100}; call(G.sin5_1954, undefined, t16390, uint32_t(1)); }))))), flare_16072}; call(G.mix3_265, undefined, t16386, uint32_t(3)); }); Value ph2_16104 = ({ const Value t16391[] = {Value(({ double t16394 = (num(({ const Value t16392 = get(q2_16040, NM(1055), SITE(10509)); truthy(t16392) ? t16392 : Value(0.05); })) * 1.2); (t16394 + (num(amp_16101) * (0.05 + (0.95 * num(({ const Value t16393[] = {Value((num(f3_16100) - 0.75))}; call(G.sin5_1954, undefined, t16393, uint32_t(1)); })))))); })), Value((0.95 + (0.5 * num(({ const Value t16395[] = {Value((num(f3_16100) - 0.9))}; call(G.sin5_1954, undefined, t16395, uint32_t(1)); }))))), flare_16072}; call(G.mix3_265, undefined, t16391, uint32_t(3)); }); Value S110_16105 = ({ double t16396 = (num(a2_16068) * 0.5); f1132(Value(t16396), Value((num(b_16069) * 0.45)), bx4_16066, ct_16075, st6_16076, by3_16073); }); Value S210_16106 = ({ double t16397 = ((-num(a2_16068)) * 0.5); f1132(Value(t16397), Value((num(b_16069) * 0.3)), bx4_16066, ct_16075, st6_16076, by3_16073); }); Value F6_16107 = ({ double t16398 = ((-num(a2_16068)) * 1.12); f1132(Value(t16398), Value((num(b_16069) * 0.1)), bx4_16066, ct_16075, st6_16076, by3_16073); });


if (less(w_16052, Value(0.02), 1)) {
(void)f1136(true, L5_16099, rise_16102, S110_16105, a2_16068, flare_16072, ph1_16103, ph2_16104, w_16052, b_16069, F6_16107, q2_16040, S210_16106, c2_16034, near14_16048, back6_16061, fine2_16047, tipc_16062, lw_16050, al_16090, line10_16051, o_16039);
}
(void)f1135(true, lx2_16092, bx4_16066, b_16069, H7_16043, legs_16078, q2_16040, a2_16068, heel_16093, by3_16073, hipY_16096, step5_16054, o_16039, crouch_16071, LEG2_16097, c2_16034, lt_16094, chick_16042, m3_16041, fine2_16047, ct_16075, st6_16076);
(void)f1137(q2_16040, flare_16072, fly3_16053, a2_16068, b_16069, w_16052, tilt2_16074, c2_16034, name_16035, base11_16060, tipc_16062, back6_16061, near14_16048, lw_16050, bx4_16066, ct_16075, st6_16076, by3_16073, fine2_16047, al_16090, line10_16051);
(void)f1135(false, lx2_16092, bx4_16066, b_16069, H7_16043, legs_16078, q2_16040, a2_16068, heel_16093, by3_16073, hipY_16096, step5_16054, o_16039, crouch_16071, LEG2_16097, c2_16034, lt_16094, chick_16042, m3_16041, fine2_16047, ct_16075, st6_16076);
Value N1_16110 = ({ double t16399 = (num(a2_16068) * 0.62); f1132(Value(t16399), Value((num(b_16069) * 0.28)), bx4_16066, ct_16075, st6_16076, by3_16073); }); double hr_16111 = ({ Value t16400 = element(get(q2_16040, NM(140), SITE(10510)), 2.0); (num(t16400) * (truthy(chick_16042) ? 1.25 : 1.0)); }); Value ends4_16112 = listed({Value((num(hx7_16084) - ((hr_16111 * 0.3) * turned3_16089))), Value((num(hy2_16085) - (hr_16111 * 0.35)))});
(void)({ const Value t16401 = c2_16034; invoke(t16401, NM(119), SITE(10511), nullptr, uint32_t(0)); });
(void)f1140(a2_16068, b_16069, c2_16034, bx4_16066, ct_16075, st6_16076, by3_16073);
(void)f1138(q2_16040, eat_16079, fly3_16053, N1_16110, ends4_16112, H7_16043, c2_16034, a2_16068, b_16069, bx4_16066, ct_16075, st6_16076, by3_16073);
(void)({ const Value t16402 = c2_16034; ({ const Value t16403[] = {add(hx7_16084, Value(hr_16111)), hy2_16085}; invoke(t16402, NM(326), SITE(10512), t16403, uint32_t(2)); }); });
(void)({ const Value t16404 = c2_16034; ({ const Value t16405[] = {hx7_16084, hy2_16085, Value(hr_16111), Value(0.0), Value(G.TAU17_1953)}; invoke(t16404, NM(275), SITE(10513), t16405, uint32_t(5)); }); });
(void)f1134(2.0, fine2_16047, al_16090, c2_16034, line10_16051, lw_16050);
(void)({ const Value t16406 = c2_16034; invoke(t16406, NM(119), SITE(10514), nullptr, uint32_t(0)); });
(void)f1140(a2_16068, b_16069, c2_16034, bx4_16066, ct_16075, st6_16076, by3_16073);
(void)({ const Value t16407 = breast_16064; set(c2_16034, NM(27), t16407, SITE(10515)); t16407; });
(void)({ const Value t16408 = c2_16034; invoke(t16408, NM(204), SITE(10516), nullptr, uint32_t(0)); });
(void)({ const Value t16409 = c2_16034; invoke(t16409, NM(119), SITE(10517), nullptr, uint32_t(0)); });
(void)f1138(q2_16040, eat_16079, fly3_16053, N1_16110, ends4_16112, H7_16043, c2_16034, a2_16068, b_16069, bx4_16066, ct_16075, st6_16076, by3_16073);
(void)({ const Value t16411 = (truthy(get(q2_16040, NM(916), SITE(10519))) ? headc_16063 : (truthy(({ const Value t16410 = get(q2_16040, NM(640), SITE(10518)); truthy(t16410) ? t16410 : element(C7_16058, 4.0); })) ? headc_16063 : base11_16060)); set(c2_16034, NM(27), t16411, SITE(10520)); t16411; });
(void)({ const Value t16412 = c2_16034; invoke(t16412, NM(204), SITE(10521), nullptr, uint32_t(0)); });
if (truthy(({ const Value t16413 = get(q2_16040, NM(916), SITE(10522)); !truthy(t16413) ? t16413 : Value(fine2_16047); }))) {
{
(void)({ const Value t16414 = c2_16034; invoke(t16414, NM(119), SITE(10523), nullptr, uint32_t(0)); });
Value p_16185 = ({ double t16415 = (num(a2_16068) * 0.72); f1132(Value(t16415), Value((num(b_16069) * 0.5)), bx4_16066, ct_16075, st6_16076, by3_16073); });
(void)({ const Value t16416 = c2_16034; ({ const Value t16417[] = {element(p_16185, 0.0), element(p_16185, 1.0), Value((num(b_16069) * 0.42)), Value((num(b_16069) * 0.3)), Value(0.6), Value(0.0), Value(G.TAU17_1953)}; invoke(t16416, NM(324), SITE(10524), t16417, uint32_t(7)); }); });
(void)({ const Value t16419 = (truthy(get(q2_16040, NM(993), SITE(10525))) ? base11_16060 : ({ const Value t16418[] = {back6_16061, TX(996), Value(0.15)}; call(G.blend3_1968, undefined, t16418, uint32_t(3)); })); set(c2_16034, NM(27), t16419, SITE(10526)); t16419; });
(void)({ const Value t16420 = c2_16034; invoke(t16420, NM(204), SITE(10527), nullptr, uint32_t(0)); });
}
}
if (fine2_16047) {
{
Value G23_16186 = ({ const Value t16421 = c2_16034; ({ const Value t16422[] = {Value(0.0), add(Value(by3_16073), b_16069), Value(0.0), Value((by3_16073 - num(b_16069)))}; invoke(t16421, NM(301), SITE(10528), t16422, uint32_t(4)); }); });
(void)({ const Value t16423 = G23_16186; ({ const Value t16424[] = {Value(0.0), TX(988)}; invoke(t16423, NM(45), SITE(10529), t16424, uint32_t(2)); }); });
(void)({ const Value t16425 = G23_16186; ({ const Value t16426[] = {Value(0.5), TX(921)}; invoke(t16425, NM(45), SITE(10530), t16426, uint32_t(2)); }); });
(void)({ const Value t16427 = G23_16186; ({ const Value t16428[] = {Value(1.0), TX(922)}; invoke(t16427, NM(45), SITE(10531), t16428, uint32_t(2)); }); });
(void)({ const Value t16429 = c2_16034; invoke(t16429, NM(119), SITE(10532), nullptr, uint32_t(0)); });
(void)f1140(a2_16068, b_16069, c2_16034, bx4_16066, ct_16075, st6_16076, by3_16073);
(void)({ const Value t16430 = G23_16186; set(c2_16034, NM(27), t16430, SITE(10533)); t16430; });
(void)({ const Value t16431 = c2_16034; invoke(t16431, NM(204), SITE(10534), nullptr, uint32_t(0)); });
if (truthy(({ const Value t16432 = get(q2_16040, NM(993), SITE(10535)); !truthy(t16432) ? t16432 : Value(!truthy(w_16052)); }))) {
{
(void)({ const Value t16433 = c2_16034; invoke(t16433, NM(119), SITE(10536), nullptr, uint32_t(0)); });
(void)({ const Value t16434 = c2_16034; ({ const Value t16435[] = {add(element(N1_16110, 0.0), Value(0.05)), add(element(N1_16110, 1.0), Value(0.02)), Value(0.045), Value(0.08), Value(0.2), Value(0.0), Value(G.TAU17_1953)}; invoke(t16434, NM(324), SITE(10537), t16435, uint32_t(7)); }); });
(void)({ const Value t16436 = f1131(TX(997), o_16039); set(c2_16034, NM(27), t16436, SITE(10538)); t16436; });
(void)({ const Value t16437 = c2_16034; invoke(t16437, NM(204), SITE(10539), nullptr, uint32_t(0)); });
}
}
}
}
if (less(w_16052, Value(0.45), 0)) {
{
double k_16187 = (1.0 - (num(w_16052) / 0.45)); Value s1_16188 = ({ double t16438 = (num(a2_16068) * 0.55); f1132(Value(t16438), Value((num(b_16069) * 0.35)), bx4_16066, ct_16075, st6_16076, by3_16073); }); Value e_16189 = ({ double t16439 = ((-num(a2_16068)) * 1.18); f1132(Value(t16439), Value(((-num(b_16069)) * 0.02)), bx4_16066, ct_16075, st6_16076, by3_16073); }); Value lo_16190 = ({ double t16440 = ((-num(a2_16068)) * 0.1); f1132(Value(t16440), Value(((-num(b_16069)) * 0.62)), bx4_16066, ct_16075, st6_16076, by3_16073); }); Value hi_16191 = ({ double t16441 = ((-num(a2_16068)) * 0.1); f1132(Value(t16441), Value((num(b_16069) * 0.98)), bx4_16066, ct_16075, st6_16076, by3_16073); });
(void)({ const double t16442 = (num(al_16090) * k_16187); set(c2_16034, NM(30), Value(t16442), SITE(10540)); t16442; });
(void)({ const Value t16443 = c2_16034; invoke(t16443, NM(119), SITE(10541), nullptr, uint32_t(0)); });
(void)({ const Value t16444 = c2_16034; ({ Arr* t16445 = array(1); spread(t16445, s1_16188); const Value t16445r = invoke(t16444, NM(326), SITE(10542), t16445->a, uint32_t(t16445->n)); keep(t16445); t16445r; }); });
(void)({ const Value t16446[] = {c2_16034, element(hi_16191, 0.0), element(hi_16191, 1.0), e_16189}; call(G.curveTo_2004, undefined, t16446, uint32_t(4)); });
(void)({ const Value t16447[] = {c2_16034, element(lo_16190, 0.0), element(lo_16190, 1.0), s1_16188}; call(G.curveTo_2004, undefined, t16447, uint32_t(4)); });
(void)({ const Value t16448 = c2_16034; invoke(t16448, NM(277), SITE(10543), nullptr, uint32_t(0)); });
(void)({ const Value t16449 = back6_16061; set(c2_16034, NM(27), t16449, SITE(10544)); t16449; });
(void)({ const Value t16450 = c2_16034; invoke(t16450, NM(204), SITE(10545), nullptr, uint32_t(0)); });
if (fine2_16047) {
{
(void)({ const Value t16451 = c2_16034; invoke(t16451, NM(35), SITE(10546), nullptr, uint32_t(0)); });
(void)({ const Value t16452 = c2_16034; invoke(t16452, NM(121), SITE(10547), nullptr, uint32_t(0)); });
Value d_16192 = f1132(Value(((-num(a2_16068)) * 0.55)), Value(0.0), bx4_16066, ct_16075, st6_16076, by3_16073);
(void)({ const Value t16453 = c2_16034; invoke(t16453, NM(119), SITE(10548), nullptr, uint32_t(0)); });
(void)({ const Value t16454 = c2_16034; ({ Arr* t16455 = array(1); spread(t16455, d_16192); const Value t16455r = invoke(t16454, NM(326), SITE(10549), t16455->a, uint32_t(t16455->n)); keep(t16455); t16455r; }); });
(void)({ const Value t16456 = c2_16034; ({ Arr* t16457 = array(1); spread(t16457, ({ double t16458 = ((-num(a2_16068)) * 1.3); f1132(Value(t16458), Value((num(b_16069) * 0.7)), bx4_16066, ct_16075, st6_16076, by3_16073); })); const Value t16457r = invoke(t16456, NM(276), SITE(10550), t16457->a, uint32_t(t16457->n)); keep(t16457); t16457r; }); });
(void)({ const Value t16459 = c2_16034; ({ Arr* t16460 = array(1); spread(t16460, ({ double t16461 = ((-num(a2_16068)) * 1.3); f1132(Value(t16461), Value(((-num(b_16069)) * 0.7)), bx4_16066, ct_16075, st6_16076, by3_16073); })); const Value t16460r = invoke(t16459, NM(276), SITE(10551), t16460->a, uint32_t(t16460->n)); keep(t16460); t16460r; }); });
(void)({ const Value t16462 = c2_16034; invoke(t16462, NM(277), SITE(10552), nullptr, uint32_t(0)); });
(void)({ const Value t16463 = tipc_16062; set(c2_16034, NM(27), t16463, SITE(10553)); t16463; });
(void)({ const Value t16464 = c2_16034; invoke(t16464, NM(204), SITE(10554), nullptr, uint32_t(0)); });
if (near14_16048) {
{
(void)({ const Value t16465 = TX(998); set(c2_16034, NM(289), t16465, SITE(10555)); t16465; });
(void)({ const double t16466 = lw_16050; set(c2_16034, NM(290), Value(t16466), SITE(10556)); t16466; });
(void)({ const Value t16467 = c2_16034; invoke(t16467, NM(119), SITE(10557), nullptr, uint32_t(0)); });
for (Walk t16468(listed({Value(0.42), Value(0.12), Value((-0.16))})); t16468.next();) { Value v_16193 = t16468.now();
{
Value p_16194 = ({ double t16469 = (num(a2_16068) * 0.3); f1132(Value(t16469), Value((num(b_16069) * num(v_16193))), bx4_16066, ct_16075, st6_16076, by3_16073); }); Value r4_16195 = ({ double t16470 = ((-num(a2_16068)) * 0.3); f1132(Value(t16470), Value((num(b_16069) * (num(v_16193) - 0.12))), bx4_16066, ct_16075, st6_16076, by3_16073); }); Value z_16196 = ({ double t16471 = ((-num(a2_16068)) * 1.05); f1132(Value(t16471), Value((num(b_16069) * ((num(v_16193) * 0.25) - 0.02))), bx4_16066, ct_16075, st6_16076, by3_16073); });
(void)({ const Value t16472 = c2_16034; ({ Arr* t16473 = array(1); spread(t16473, p_16194); const Value t16473r = invoke(t16472, NM(326), SITE(10558), t16473->a, uint32_t(t16473->n)); keep(t16473); t16473r; }); });
(void)({ const Value t16474[] = {c2_16034, element(r4_16195, 0.0), element(r4_16195, 1.0), z_16196}; call(G.curveTo_2004, undefined, t16474, uint32_t(4)); });
}
}
(void)({ const Value t16475 = c2_16034; invoke(t16475, NM(291), SITE(10559), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t16476 = c2_16034; invoke(t16476, NM(40), SITE(10560), nullptr, uint32_t(0)); });
(void)f1134(0.9, fine2_16047, al_16090, c2_16034, line10_16051, lw_16050);
}
}
(void)({ const Value t16477 = al_16090; set(c2_16034, NM(30), t16477, SITE(10561)); t16477; });
}
}
if (truthy(({ const Value t16478 = get(q2_16040, NM(1056), SITE(10562)); !truthy(t16478) ? t16478 : Value(near14_16048); }))) {
{
(void)({ const Value t16479 = TX(999); set(c2_16034, NM(27), t16479, SITE(10563)); t16479; });
(void)({ const Value t16480 = c2_16034; invoke(t16480, NM(119), SITE(10564), nullptr, uint32_t(0)); });
{ double i_16197 = 0.0;
for (; (i_16197 < 34.0); (i_16197 = (i_16197 + 1.0))) {
{
Value p_16198 = ({ double t16484 = (num(a2_16068) * ((-0.85) + (1.5 * num(({ const Value t16482[] = {Value(3.0), Value(i_16197)}; call(G.hash_268, undefined, t16482, uint32_t(2)); }))))); f1132(Value(t16484), Value((num(b_16069) * ((-0.7) + (1.4 * num(({ const Value t16483[] = {Value(4.0), Value(i_16197)}; call(G.hash_268, undefined, t16483, uint32_t(2)); })))))), bx4_16066, ct_16075, st6_16076, by3_16073); });
(void)({ const Value t16485 = c2_16034; ({ const Value t16486[] = {add(element(p_16198, 0.0), Value(0.007)), element(p_16198, 1.0)}; invoke(t16485, NM(326), SITE(10565), t16486, uint32_t(2)); }); });
(void)({ const Value t16487 = c2_16034; ({ const Value t16488[] = {element(p_16198, 0.0), element(p_16198, 1.0), Value(0.007), Value(0.0), Value(G.TAU17_1953)}; invoke(t16487, NM(275), SITE(10566), t16488, uint32_t(5)); }); });
}
} }
(void)({ const Value t16489 = c2_16034; invoke(t16489, NM(204), SITE(10567), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16491 = ({ const Value t16490 = get(q2_16040, NM(1057), SITE(10568)); truthy(t16490) ? t16490 : get(q2_16040, NM(1037), SITE(10569)); }); !truthy(t16491) ? t16491 : Value(near14_16048); }))) {
{
(void)({ const Value t16492 = TX(1000); set(c2_16034, NM(289), t16492, SITE(10570)); t16492; });
(void)({ const double t16493 = 0.008; set(c2_16034, NM(290), Value(t16493), SITE(10571)); t16493; });
(void)({ const Value t16494 = c2_16034; invoke(t16494, NM(119), SITE(10572), nullptr, uint32_t(0)); });
{ double i_16199 = 0.0;
for (; (i_16199 < 12.0); (i_16199 = (i_16199 + 1.0))) {
{
Value p_16200 = ({ double t16498 = (num(a2_16068) * ((-0.6) + (1.1 * num(({ const Value t16496[] = {Value(3.0), Value(i_16199)}; call(G.hash_268, undefined, t16496, uint32_t(2)); }))))); f1132(Value(t16498), Value((num(b_16069) * ((-0.3) + (0.8 * num(({ const Value t16497[] = {Value(4.0), Value(i_16199)}; call(G.hash_268, undefined, t16497, uint32_t(2)); })))))), bx4_16066, ct_16075, st6_16076, by3_16073); });
(void)({ const Value t16499 = c2_16034; ({ const Value t16500[] = {element(p_16200, 0.0), element(p_16200, 1.0)}; invoke(t16499, NM(326), SITE(10573), t16500, uint32_t(2)); }); });
(void)({ const Value t16501 = c2_16034; ({ const Value t16502[] = {Value((num(element(p_16200, 0.0)) - 0.02)), Value((num(element(p_16200, 1.0)) - 0.004))}; invoke(t16501, NM(276), SITE(10574), t16502, uint32_t(2)); }); });
}
} }
(void)({ const Value t16503 = c2_16034; invoke(t16503, NM(291), SITE(10575), nullptr, uint32_t(0)); });
}
}
Value hd_16115 = ha_16086;
(void)({ const Value t16504 = c2_16034; invoke(t16504, NM(35), SITE(10576), nullptr, uint32_t(0)); });
(void)({ const Value t16505 = c2_16034; ({ const Value t16506[] = {hx7_16084, hy2_16085}; invoke(t16505, NM(187), SITE(10577), t16506, uint32_t(2)); }); });
(void)({ const Value t16507 = c2_16034; ({ const Value t16508[] = {Value(turned3_16089), Value(1.0)}; invoke(t16507, NM(188), SITE(10578), t16508, uint32_t(2)); }); });
(void)({ const Value t16509 = c2_16034; ({ const Value t16510[] = {hd_16115}; invoke(t16509, NM(279), SITE(10579), t16510, uint32_t(1)); }); });
const Value t16511 = listOf(get(q2_16040, NM(1052), SITE(10580))); Value bl0_16116 = element(t16511, 0.0); Value bh_16117 = element(t16511, 1.0); Value bk_16118 = element(t16511, 2.0); Value bc_16119 = element(t16511, 3.0); Value bl_16120 = (truthy(chick_16042) ? Value((num(bl0_16116) * 1.4)) : bl0_16116); Value BC_16121 = (truthy(suit2_16056) ? ({ const Value t16512[] = {f1131(bc_16119, o_16039), TX(313), Value(0.1)}; call(G.blend3_1968, undefined, t16512, uint32_t(3)); }) : (truthy(chick_16042) ? TX(1001) : f1131(bc_16119, o_16039))); double X0_16122 = (hr_16111 * 0.72);
(void)({ const Value t16513 = c2_16034; invoke(t16513, NM(119), SITE(10581), nullptr, uint32_t(0)); });
if (equal(bk_16118, TX(1002))) {
{
(void)({ const Value t16514 = c2_16034; ({ const Value t16515[] = {Value(X0_16122), Value((num(bh_16117) * 0.7))}; invoke(t16514, NM(326), SITE(10582), t16515, uint32_t(2)); }); });
(void)({ const Value t16516 = c2_16034; ({ const Value t16517[] = {add(Value(X0_16122), bl_16120), Value(((-num(bh_16117)) * 0.15))}; invoke(t16516, NM(276), SITE(10583), t16517, uint32_t(2)); }); });
(void)({ const Value t16518 = c2_16034; ({ const Value t16519[] = {Value(X0_16122), Value(((-num(bh_16117)) * 0.7))}; invoke(t16518, NM(276), SITE(10584), t16519, uint32_t(2)); }); });
}
}
if (equal(bk_16118, TX(1003))) {
{
(void)({ const Value t16520 = c2_16034; ({ const Value t16521[] = {Value(X0_16122), Value((num(bh_16117) * 0.5))}; invoke(t16520, NM(326), SITE(10585), t16521, uint32_t(2)); }); });
(void)({ const Value t16522 = c2_16034; ({ const Value t16523[] = {Value((X0_16122 + (num(bl_16120) * 0.8))), Value((num(bh_16117) * 0.55)), add(Value(X0_16122), bl_16120), Value(((-num(bh_16117)) * 0.35))}; invoke(t16522, NM(327), SITE(10586), t16523, uint32_t(4)); }); });
(void)({ const Value t16524 = c2_16034; ({ const Value t16525[] = {Value((X0_16122 + (num(bl_16120) * 0.8))), Value(((-num(bh_16117)) * 0.4))}; invoke(t16524, NM(276), SITE(10587), t16525, uint32_t(2)); }); });
(void)({ const Value t16526 = c2_16034; ({ const Value t16527[] = {Value((X0_16122 + (num(bl_16120) * 0.7))), Value(((-num(bh_16117)) * 0.7))}; invoke(t16526, NM(276), SITE(10588), t16527, uint32_t(2)); }); });
(void)({ const Value t16528 = c2_16034; ({ const Value t16529[] = {Value(X0_16122), Value(((-num(bh_16117)) * 0.5))}; invoke(t16528, NM(276), SITE(10589), t16529, uint32_t(2)); }); });
}
}
if (equal(bk_16118, TX(937))) {
{
(void)({ const Value t16530 = c2_16034; ({ const Value t16531[] = {Value((X0_16122 * 0.8)), Value((num(bh_16117) * 0.75))}; invoke(t16530, NM(326), SITE(10590), t16531, uint32_t(2)); }); });
(void)({ const Value t16532 = c2_16034; ({ const Value t16533[] = {Value((X0_16122 + (num(bl_16120) * 1.1))), Value((num(bh_16117) * 0.8)), Value((X0_16122 + (num(bl_16120) * 0.85))), Value(((-num(bh_16117)) * 0.95))}; invoke(t16532, NM(327), SITE(10591), t16533, uint32_t(4)); }); });
(void)({ const Value t16534 = c2_16034; ({ const Value t16535[] = {Value((X0_16122 + (num(bl_16120) * 0.5))), Value(((-num(bh_16117)) * 0.3))}; invoke(t16534, NM(276), SITE(10592), t16535, uint32_t(2)); }); });
(void)({ const Value t16536 = c2_16034; ({ const Value t16537[] = {Value((X0_16122 * 0.8)), Value(((-num(bh_16117)) * 0.6))}; invoke(t16536, NM(276), SITE(10593), t16537, uint32_t(2)); }); });
}
}
if (equal(bk_16118, TX(1004))) {
{
(void)({ const Value t16538 = c2_16034; ({ const Value t16539[] = {Value(X0_16122), Value((num(bh_16117) * 0.6))}; invoke(t16538, NM(326), SITE(10594), t16539, uint32_t(2)); }); });
(void)({ const Value t16540 = c2_16034; ({ const Value t16541[] = {add(Value(X0_16122), bl_16120), Value(((-num(bh_16117)) * 0.3))}; invoke(t16540, NM(276), SITE(10595), t16541, uint32_t(2)); }); });
(void)({ const Value t16542 = c2_16034; ({ const Value t16543[] = {Value(X0_16122), Value(((-num(bh_16117)) * 0.6))}; invoke(t16542, NM(276), SITE(10596), t16543, uint32_t(2)); }); });
}
}
if (equal(bk_16118, TX(1005))) {
{
(void)({ const Value t16544 = c2_16034; ({ const Value t16545[] = {Value((X0_16122 * 0.9)), Value((num(bh_16117) * 0.7))}; invoke(t16544, NM(326), SITE(10597), t16545, uint32_t(2)); }); });
(void)({ const Value t16546 = c2_16034; ({ const Value t16547[] = {Value((X0_16122 + (num(bl_16120) * 0.7))), Value((num(bh_16117) * 0.8)), add(Value(X0_16122), bl_16120), Value(((-num(bl_16120)) * 0.42))}; invoke(t16546, NM(327), SITE(10598), t16547, uint32_t(4)); }); });
(void)({ const Value t16548 = c2_16034; ({ const Value t16549[] = {Value((X0_16122 + (num(bl_16120) * 0.5))), Value(((-num(bh_16117)) * 0.4)), Value((X0_16122 * 0.9)), Value(((-num(bh_16117)) * 0.7))}; invoke(t16548, NM(327), SITE(10599), t16549, uint32_t(4)); }); });
}
}
if (equal(bk_16118, TX(577))) {
{
(void)({ const Value t16550 = c2_16034; ({ const Value t16551[] = {Value((X0_16122 * 0.85)), Value((num(bh_16117) * 0.75))}; invoke(t16550, NM(326), SITE(10600), t16551, uint32_t(2)); }); });
(void)({ const Value t16552 = c2_16034; ({ const Value t16553[] = {Value((X0_16122 + (num(bl_16120) * 0.4))), Value(((-num(bh_16117)) * 0.05)), add(Value(X0_16122), bl_16120), Value((num(bh_16117) * 0.02))}; invoke(t16552, NM(327), SITE(10601), t16553, uint32_t(4)); }); });
(void)({ const Value t16554 = c2_16034; ({ const Value t16555[] = {Value((X0_16122 + (num(bl_16120) * 1.12))), Value(((-num(bh_16117)) * 0.4)), Value((X0_16122 + (num(bl_16120) * 0.9))), Value(((-num(bh_16117)) * 0.5))}; invoke(t16554, NM(327), SITE(10602), t16555, uint32_t(4)); }); });
(void)({ const Value t16556 = c2_16034; ({ const Value t16557[] = {Value((X0_16122 * 0.85)), Value(((-num(bh_16117)) * 0.65))}; invoke(t16556, NM(276), SITE(10603), t16557, uint32_t(2)); }); });
}
}
if (equal(bk_16118, TX(1006))) {
{
double d_16201 = (((-0.62) * (1.0 - num(fly3_16053))) - 0.18);
(void)({ const Value t16558 = c2_16034; ({ const Value t16559[] = {Value((d_16201 * (truthy(eat_16079) ? 0.3 : 1.0)))}; invoke(t16558, NM(279), SITE(10604), t16559, uint32_t(1)); }); });
(void)({ const Value t16560 = c2_16034; ({ const Value t16561[] = {Value((X0_16122 * 0.6)), Value((num(bh_16117) * 0.5))}; invoke(t16560, NM(326), SITE(10605), t16561, uint32_t(2)); }); });
(void)({ const Value t16562 = c2_16034; ({ const Value t16563[] = {add(Value(X0_16122), bl_16120), Value((num(bh_16117) * 0.1))}; invoke(t16562, NM(276), SITE(10606), t16563, uint32_t(2)); }); });
(void)({ const Value t16564 = c2_16034; ({ const Value t16565[] = {Value((X0_16122 + (num(bl_16120) * 1.02))), Value(((-num(bh_16117)) * 0.3))}; invoke(t16564, NM(276), SITE(10607), t16565, uint32_t(2)); }); });
(void)({ const Value t16566 = c2_16034; ({ const Value t16567[] = {Value((X0_16122 + (num(bl_16120) * 0.35))), Value(((-num(bh_16117)) * 1.5)), Value((X0_16122 * 0.4)), Value(((-num(bh_16117)) * 0.9))}; invoke(t16566, NM(327), SITE(10608), t16567, uint32_t(4)); }); });
}
}
(void)({ const Value t16568 = c2_16034; invoke(t16568, NM(277), SITE(10609), nullptr, uint32_t(0)); });
(void)f1134(1.7, fine2_16047, al_16090, c2_16034, line10_16051, lw_16050);
(void)({ const Value t16569 = BC_16121; set(c2_16034, NM(27), t16569, SITE(10610)); t16569; });
(void)({ const Value t16570 = c2_16034; invoke(t16570, NM(204), SITE(10611), nullptr, uint32_t(0)); });
if ((near14_16048 && !equal(bk_16118, TX(1002)))) {
{
(void)({ const Value t16571 = c2_16034; invoke(t16571, NM(119), SITE(10612), nullptr, uint32_t(0)); });
(void)({ const Value t16572 = c2_16034; ({ const Value t16573[] = {Value(X0_16122), Value(((-num(bh_16117)) * 0.05))}; invoke(t16572, NM(326), SITE(10613), t16573, uint32_t(2)); }); });
if (equal(bk_16118, TX(1005))) {
(void)({ const Value t16574 = c2_16034; ({ const Value t16575[] = {Value((X0_16122 + (num(bl_16120) * 0.6))), Value((num(bh_16117) * 0.15)), Value((X0_16122 + (num(bl_16120) * 0.95))), Value(((-num(bl_16120)) * 0.36))}; invoke(t16574, NM(327), SITE(10614), t16575, uint32_t(4)); }); });
} else {
(void)({ const Value t16576 = c2_16034; ({ const Value t16577[] = {Value((X0_16122 + (num(bl_16120) * 0.9))), Value(((-num(bh_16117)) * 0.2))}; invoke(t16576, NM(276), SITE(10615), t16577, uint32_t(2)); }); });
}
(void)({ const Value t16578 = TX(1007); set(c2_16034, NM(289), t16578, SITE(10616)); t16578; });
(void)({ const double t16579 = (lw_16050 * 0.9); set(c2_16034, NM(290), Value(t16579), SITE(10617)); t16579; });
(void)({ const Value t16580 = c2_16034; invoke(t16580, NM(291), SITE(10618), nullptr, uint32_t(0)); });
}
}
if ((equal(bk_16118, TX(1003)) && near14_16048)) {
{
(void)({ const Value t16581 = c2_16034; invoke(t16581, NM(119), SITE(10619), nullptr, uint32_t(0)); });
(void)({ const Value t16582 = c2_16034; ({ const Value t16583[] = {Value((X0_16122 + (num(bl_16120) * 0.74))), Value(((-num(bh_16117)) * 0.4)), Value((num(bh_16117) * 0.22)), Value(0.0), Value(G.TAU17_1953)}; invoke(t16582, NM(275), SITE(10620), t16583, uint32_t(5)); }); });
(void)({ const Value t16584 = f1131(TX(1008), o_16039); set(c2_16034, NM(27), t16584, SITE(10621)); t16584; });
(void)({ const Value t16585 = c2_16034; invoke(t16585, NM(204), SITE(10622), nullptr, uint32_t(0)); });
}
}
if (equal(bk_16118, TX(1006))) {
(void)({ const Value t16586 = c2_16034; ({ const Value t16587[] = {Value(({ double t16588 = (-(((-0.62) * (1.0 - num(fly3_16053))) - 0.18)); (t16588 * (truthy(eat_16079) ? 0.3 : 1.0)); }))}; invoke(t16586, NM(279), SITE(10623), t16587, uint32_t(1)); }); });
}
(void)({ const Value t16589 = c2_16034; invoke(t16589, NM(119), SITE(10624), nullptr, uint32_t(0)); });
(void)({ const Value t16590 = c2_16034; ({ const Value t16591[] = {Value(((-hr_16111) * 0.05)), Value(0.0), Value((hr_16111 * 1.06)), Value((hr_16111 * 0.95)), Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t16590, NM(324), SITE(10625), t16591, uint32_t(7)); }); });
(void)({ const Value t16592 = headc_16063; set(c2_16034, NM(27), t16592, SITE(10626)); t16592; });
(void)({ const Value t16593 = c2_16034; invoke(t16593, NM(204), SITE(10627), nullptr, uint32_t(0)); });
if (truthy(({ const Value t16594 = get(q2_16040, NM(169), SITE(10628)); !truthy(t16594) ? t16594 : Value(near14_16048); }))) {
{
(void)({ const Value t16595 = c2_16034; invoke(t16595, NM(119), SITE(10629), nullptr, uint32_t(0)); });
(void)({ const Value t16596 = c2_16034; ({ const Value t16597[] = {Value((hr_16111 * 0.35)), Value(((-hr_16111) * 0.05)), Value((hr_16111 * 0.5)), Value((hr_16111 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t16596, NM(324), SITE(10630), t16597, uint32_t(7)); }); });
(void)({ const Value t16598 = f1131(TX(1009), o_16039); set(c2_16034, NM(27), t16598, SITE(10631)); t16598; });
(void)({ const Value t16599 = c2_16034; invoke(t16599, NM(204), SITE(10632), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_16040, NM(440), SITE(10633)))) {
{
(void)({ const Value t16600 = c2_16034; invoke(t16600, NM(119), SITE(10634), nullptr, uint32_t(0)); });
(void)({ const Value t16601 = c2_16034; ({ const Value t16602[] = {Value((hr_16111 * 0.25)), Value((hr_16111 * 0.5)), Value((hr_16111 * 0.75)), Value((hr_16111 * 0.42)), Value((-0.2)), Value(0.0), Value(G.TAU17_1953)}; invoke(t16601, NM(324), SITE(10635), t16602, uint32_t(7)); }); });
(void)({ const Value t16603 = f1131(get(q2_16040, NM(440), SITE(10636)), o_16039); set(c2_16034, NM(27), t16603, SITE(10637)); t16603; });
(void)({ const Value t16604 = c2_16034; invoke(t16604, NM(204), SITE(10638), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16606 = ({ const Value t16605 = get(q2_16040, NM(1046), SITE(10639)); !truthy(t16605) ? t16605 : Value(!truthy(chick_16042)); }); !truthy(t16606) ? t16606 : Value(fine2_16047); }))) {
{
bool rooster2_16202 = less(sexy_16055, Value(0.25), 0); double z_16203 = (rooster2_16202 ? 1.5 : 0.85);
(void)({ const Value t16607 = f1131(TX(1010), o_16039); set(c2_16034, NM(27), t16607, SITE(10640)); t16607; });
(void)({ const Value t16608 = c2_16034; invoke(t16608, NM(119), SITE(10641), nullptr, uint32_t(0)); });
for (Walk t16609(listed({listed({Value((-0.35)), Value(1.0), Value(0.34)}), listed({Value(0.1), Value(1.12), Value(0.38)}), listed({Value(0.5), Value(0.95), Value(0.3)})})); t16609.next();) { const Value t16610 = listOf(t16609.now()); Value X_16204 = element(t16610, 0.0); Value Y_16205 = element(t16610, 1.0); Value r4_16206 = element(t16610, 2.0);
{
(void)({ const Value t16611 = c2_16034; ({ const Value t16612[] = {Value(({ double t16613 = (num(X_16204) * hr_16111); (t16613 + ((num(r4_16206) * hr_16111) * z_16203)); })), Value(((num(Y_16205) * hr_16111) * (0.9 + (z_16203 * 0.1))))}; invoke(t16611, NM(326), SITE(10642), t16612, uint32_t(2)); }); });
(void)({ const Value t16614 = c2_16034; ({ const Value t16615[] = {Value((num(X_16204) * hr_16111)), Value(((num(Y_16205) * hr_16111) * (0.9 + (z_16203 * 0.1)))), Value(((num(r4_16206) * hr_16111) * z_16203)), Value(0.0), Value(G.TAU17_1953)}; invoke(t16614, NM(275), SITE(10643), t16615, uint32_t(5)); }); });
}
}
(void)({ const Value t16616 = c2_16034; ({ const Value t16617[] = {Value((hr_16111 * 0.85)), Value(((-hr_16111) * 0.85)), Value(((hr_16111 * 0.28) * z_16203)), Value(((hr_16111 * 0.45) * z_16203)), Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t16616, NM(324), SITE(10644), t16617, uint32_t(7)); }); });
(void)({ const Value t16618 = c2_16034; invoke(t16618, NM(204), SITE(10645), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16619 = get(q2_16040, NM(1058), SITE(10646)); !truthy(t16619) ? t16619 : Value(fine2_16047); }))) {
{
(void)({ const Value t16620 = f1131(TX(1011), o_16039); set(c2_16034, NM(27), t16620, SITE(10647)); t16620; });
(void)({ const Value t16621 = c2_16034; invoke(t16621, NM(119), SITE(10648), nullptr, uint32_t(0)); });
(void)({ const Value t16622 = c2_16034; ({ const Value t16623[] = {Value((hr_16111 * 0.5)), Value(((-hr_16111) * 1.1)), Value((hr_16111 * 0.3)), Value((hr_16111 * 0.8)), Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t16622, NM(324), SITE(10649), t16623, uint32_t(7)); }); });
(void)({ const Value t16624 = c2_16034; invoke(t16624, NM(204), SITE(10650), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16625 = get(q2_16040, NM(827), SITE(10651)); !truthy(t16625) ? t16625 : Value(fine2_16047); }))) {
{
(void)({ const Value t16626 = c2_16034; invoke(t16626, NM(119), SITE(10652), nullptr, uint32_t(0)); });
(void)({ const Value t16627 = c2_16034; ({ const Value t16628[] = {Value((hr_16111 * 0.3)), Value((hr_16111 * 0.85))}; invoke(t16627, NM(326), SITE(10653), t16628, uint32_t(2)); }); });
(void)({ const Value t16629 = c2_16034; ({ const Value t16630[] = {Value((-hr_16111)), Value((hr_16111 * 1.3)), Value(((-hr_16111) * 2.4)), Value((hr_16111 * (truthy(get(q2_16040, NM(1057), SITE(10654))) ? 1.3 : 0.35)))}; invoke(t16629, NM(327), SITE(10655), t16630, uint32_t(4)); }); });
(void)({ const Value t16631 = c2_16034; ({ const Value t16632[] = {Value(((-hr_16111) * 1.2)), Value((hr_16111 * 0.5)), Value(((-hr_16111) * 0.6)), Value((hr_16111 * 0.3))}; invoke(t16631, NM(327), SITE(10656), t16632, uint32_t(4)); }); });
(void)({ const Value t16633 = c2_16034; invoke(t16633, NM(277), SITE(10657), nullptr, uint32_t(0)); });
(void)({ const Value t16634 = (truthy(get(q2_16040, NM(1057), SITE(10658))) ? back6_16061 : tipc_16062); set(c2_16034, NM(27), t16634, SITE(10659)); t16634; });
(void)({ const Value t16635 = c2_16034; invoke(t16635, NM(204), SITE(10660), nullptr, uint32_t(0)); });
}
}
if (fine2_16047) {
{
double X_16207 = (hr_16111 * 0.32); double Y_16208 = (hr_16111 * 0.18); Value r4_16209 = ({ const Value t16636[] = {Value((hr_16111 * (truthy(chick_16042) ? 0.22 : 0.17))), Value((0.55 / m3_16041))}; call(G.max5_1957, undefined, t16636, uint32_t(2)); });
if (((Jmod(({ double t16637 = (num(T6_16046) * 0.31); (t16637 + (num(id_16045) * 0.211)); }), 1.0) < 0.025) && near14_16048)) {
{
(void)({ const Value t16638 = c2_16034; invoke(t16638, NM(119), SITE(10661), nullptr, uint32_t(0)); });
(void)({ const Value t16639 = c2_16034; ({ const Value t16640[] = {Value((X_16207 - num(r4_16209))), Value(Y_16208)}; invoke(t16639, NM(326), SITE(10662), t16640, uint32_t(2)); }); });
(void)({ const Value t16641 = c2_16034; ({ const Value t16642[] = {add(Value(X_16207), r4_16209), Value(Y_16208)}; invoke(t16641, NM(276), SITE(10663), t16642, uint32_t(2)); }); });
(void)({ const Value t16643 = out10_16065; set(c2_16034, NM(289), t16643, SITE(10664)); t16643; });
(void)({ const double t16644 = (num(r4_16209) * 0.6); set(c2_16034, NM(290), Value(t16644), SITE(10665)); t16644; });
(void)({ const Value t16645 = c2_16034; invoke(t16645, NM(291), SITE(10666), nullptr, uint32_t(0)); });
}
} else {
{
if (close3_16049) {
{
(void)({ const Value t16646 = c2_16034; invoke(t16646, NM(119), SITE(10667), nullptr, uint32_t(0)); });
(void)({ const Value t16647 = c2_16034; ({ const Value t16648[] = {Value(X_16207), Value(Y_16208), Value((num(r4_16209) * 1.45)), Value(0.0), Value(G.TAU17_1953)}; invoke(t16647, NM(275), SITE(10668), t16648, uint32_t(5)); }); });
(void)({ const Value t16650 = (truthy(({ const Value t16649 = get(q2_16040, NM(1059), SITE(10669)); truthy(t16649) ? t16649 : get(q2_16040, NM(640), SITE(10670)); })) ? f1131(TX(1012), o_16039) : TX(1013)); set(c2_16034, NM(27), t16650, SITE(10671)); t16650; });
(void)({ const Value t16651 = c2_16034; invoke(t16651, NM(204), SITE(10672), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t16652 = c2_16034; invoke(t16652, NM(119), SITE(10673), nullptr, uint32_t(0)); });
(void)({ const Value t16653 = c2_16034; ({ const Value t16654[] = {Value(X_16207), Value(Y_16208), r4_16209, Value(0.0), Value(G.TAU17_1953)}; invoke(t16653, NM(275), SITE(10674), t16654, uint32_t(5)); }); });
(void)({ const Value t16655 = TX(1014); set(c2_16034, NM(27), t16655, SITE(10675)); t16655; });
(void)({ const Value t16656 = c2_16034; invoke(t16656, NM(204), SITE(10676), nullptr, uint32_t(0)); });
if (close3_16049) {
{
(void)({ const Value t16657 = c2_16034; invoke(t16657, NM(119), SITE(10677), nullptr, uint32_t(0)); });
(void)({ const Value t16658 = c2_16034; ({ const Value t16659[] = {Value((X_16207 + (num(r4_16209) * 0.35))), Value((Y_16208 + (num(r4_16209) * 0.35))), Value((num(r4_16209) * 0.32)), Value(0.0), Value(G.TAU17_1953)}; invoke(t16658, NM(275), SITE(10678), t16659, uint32_t(5)); }); });
(void)({ const Value t16660 = TX(1015); set(c2_16034, NM(27), t16660, SITE(10679)); t16660; });
(void)({ const Value t16661 = c2_16034; invoke(t16661, NM(204), SITE(10680), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(suit2_16056)) {
{
Value r4_16210 = ({ const Value t16662[] = {Value((hr_16111 * 1.6)), Value((num(add(Value(X0_16122), bl_16120)) * 0.8))}; call(G.max5_1957, undefined, t16662, uint32_t(2)); });
(void)({ const Value t16663 = c2_16034; invoke(t16663, NM(119), SITE(10681), nullptr, uint32_t(0)); });
(void)({ const Value t16664 = c2_16034; ({ const Value t16665[] = {Value((num(bl_16120) * 0.3)), Value(0.0), r4_16210, Value(0.0), Value(G.TAU17_1953)}; invoke(t16664, NM(275), SITE(10682), t16665, uint32_t(5)); }); });
(void)({ const Value t16666 = TX(977); set(c2_16034, NM(27), t16666, SITE(10683)); t16666; });
(void)({ const Value t16667 = c2_16034; invoke(t16667, NM(204), SITE(10684), nullptr, uint32_t(0)); });
(void)({ const Value t16668 = TX(786); set(c2_16034, NM(289), t16668, SITE(10685)); t16668; });
(void)({ const Value t16670 = ({ const Value t16669[] = {Value(0.01), Value((0.8 / m3_16041))}; call(G.max5_1957, undefined, t16669, uint32_t(2)); }); set(c2_16034, NM(290), t16670, SITE(10686)); t16670; });
(void)({ const Value t16671 = c2_16034; invoke(t16671, NM(291), SITE(10687), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t16672 = c2_16034; invoke(t16672, NM(40), SITE(10688), nullptr, uint32_t(0)); });
if (truthy(({ const Value t16673 = suit2_16056; !truthy(t16673) ? t16673 : Value(!truthy(w_16052)); }))) {
{
Value p_16211 = ({ double t16674 = ((-num(a2_16068)) * 0.4); f1132(Value(t16674), Value((num(b_16069) * 0.9)), bx4_16066, ct_16075, st6_16076, by3_16073); }); Value r4_16212 = ({ double t16675 = (num(a2_16068) * 0.15); f1132(Value(t16675), Value((num(b_16069) * 1.0)), bx4_16066, ct_16075, st6_16076, by3_16073); });
(void)({ const Value t16676 = c2_16034; invoke(t16676, NM(119), SITE(10689), nullptr, uint32_t(0)); });
(void)({ const Value t16677 = c2_16034; ({ Arr* t16678 = array(1); spread(t16678, p_16211); const Value t16678r = invoke(t16677, NM(326), SITE(10690), t16678->a, uint32_t(t16678->n)); keep(t16678); t16678r; }); });
(void)({ const Value t16679 = c2_16034; ({ Arr* t16680 = array(1); spread(t16680, r4_16212); const Value t16680r = invoke(t16679, NM(276), SITE(10691), t16680->a, uint32_t(t16680->n)); keep(t16680); t16680r; }); });
(void)({ const Value t16681 = get(suit2_16056, NM(790), SITE(10692)); set(c2_16034, NM(289), t16681, SITE(10693)); t16681; });
(void)({ const double t16682 = ((0.05 * num(H7_16043)) + 0.01); set(c2_16034, NM(290), Value(t16682), SITE(10694)); t16682; });
(void)({ const Value t16683 = c2_16034; invoke(t16683, NM(291), SITE(10695), nullptr, uint32_t(0)); });
}
}
if (less(w_16052, Value(0.02), 1)) {
(void)f1136(false, L5_16099, rise_16102, S110_16105, a2_16068, flare_16072, ph1_16103, ph2_16104, w_16052, b_16069, F6_16107, q2_16040, S210_16106, c2_16034, near14_16048, back6_16061, fine2_16047, tipc_16062, lw_16050, al_16090, line10_16051, o_16039);
}
(void)({ const Value t16684 = c2_16034; invoke(t16684, NM(40), SITE(10696), nullptr, uint32_t(0)); });
return undefined;
}
// part3 60680
Value f1154(Value key7_16321, Value box11_16322, Value f3_16323, Box* c2_16244, Value q2_16249, Value base11_16254, Value fine2_16257, Value near14_16256, Value close3_16258, Value al_16259, Box* A3_16279, Value K2_16251) { Globals& G = *now_; 
return ({ const Value t17324[] = {c2_16244->v, add(add(add(add(add(key7_16321, (truthy(get(q2_16249, NM(1022), SITE(10978))) ? TX(1035) : TX(1036))), base11_16254), fine2_16257), near14_16256), close3_16258), box11_16322, Value(function(w1155, "", 1, {Value(reinterpret_cast<uint64_t>(c2_16244), 0), al_16259, Value(reinterpret_cast<uint64_t>(A3_16279), 0), K2_16251, f3_16323}, 2))}; call(G.still5_1974, undefined, t17324, uint32_t(4)); });
}
// g 61179
Value w1172(const Call& c) { (void)c;   const Value c2_16416 = c.fn->held_()[0];  Value i_16492 = c[0]; Value p_16493 = restArgs(c, 1); 
return ({ const Value t17952 = c2_16416; const Value t17953 = element(t17952, i_16492); ({ Arr* t17954 = array(1); spread(t17954, ({ const Value t17955 = p_16493; invoke(t17955, NM(212), SITE(11308), nullptr, uint32_t(0)); })); const Value t17954r = call(t17953, t17952, t17954->a, uint32_t(t17954->n)); keep(t17954); t17954r; }); });
}
// empty 62041
Value f1208(double light5_16749, Value heap5_16710, Value c2_16668, Value G23_16681, Value css12_16669, Value I2_16684, Value T6_16662, Value n3_16674) { if (missing(light5_16749)) light5_16749 = 1.0; 
return ({ const Value t18863 = heap5_16710; ({ const Value t18864[] = {Value(function(w1209, "", 2, {c2_16668, G23_16681, Value(light5_16749), css12_16669, I2_16684, T6_16662, n3_16674}, 2))}; invoke(t18863, NM(21), SITE(11931), t18864, uint32_t(1)); }); });
}
// function 62725
Value w1233(const Call& c) { (void)c;   const Value c2_16845 = c.fn->held_()[0];  const Value t19115 = listOf(c[0]); Value x_16904 = element(t19115, 0.0); Value y_16905 = element(t19115, 1.0); Value e_16906 = c[1]; 
return ({ const Value t19116 = c2_16845; const Value t19117 = element(t19116, (truthy(e_16906) ? TX(257) : TX(258))); ({ const Value t19118[] = {x_16904, y_16905}; call(t19117, t19116, t19118, uint32_t(2)); }); });
}
// function 64219
static Sleeper g1349(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17498 = c.fn->held_()[0]; const Value g_17500 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t20628 = S44_17498; ({ const Value t20629[] = {({ const Value t20630 = S44_17498; ({ const Value t20631[] = {Value(4.0), Value(8.0)}; invoke(t20630, NM(126), SITE(13008), t20631, uint32_t(2)); }); })}; invoke(t20628, NM(859), SITE(13009), t20629, uint32_t(1)); }); })});
(void)({ const double t20632 = 0.0; set(g_17500, NM(1006), Value(t20632), SITE(13010)); t20632; });
(void)({ const double t20633 = 1.0; set(g_17500, NM(256), Value(t20633), SITE(13011)); t20633; });
(void)(co_await Each{({ const Value t20634 = S44_17498; ({ const Value t20635[] = {Value(3.0)}; invoke(t20634, NM(859), SITE(13012), t20635, uint32_t(1)); }); })});
(void)({ const Value t20636 = ({ 0.0; undefined; }); set(g_17500, NM(256), t20636, SITE(13013)); t20636; });
(void)({ const double t20637 = 1.0; set(g_17500, NM(1006), Value(t20637), SITE(13014)); t20637; });
co_return undefined;
}
Value w1349(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1349(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64668
static Sleeper g1430(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17669 = c[0]; 
Value s2_17670 = ({ const Value t21592 = S44_17669; ({ const Value t21593[] = {TX(13), TX(9)}; invoke(t21592, NM(1137), SITE(13654), t21593, uint32_t(2)); }); }); Value a2_17671 = ({ const Value t21594 = S44_17669; ({ const Value t21595[] = {TX(1169), s2_17670}; invoke(t21594, NM(1138), SITE(13655), t21595, uint32_t(2)); }); }); Value b_17672 = ({ const Value t21596 = S44_17669; ({ const Value t21597[] = {TX(1461), get(a2_17671, NM(7), SITE(13656)), Value((num(get(S44_17669, NM(522), SITE(13657))) - 0.02))}; invoke(t21596, NM(411), SITE(13658), t21597, uint32_t(3)); }); }); double d_17673 = (equal(s2_17670, TX(13)) ? 1.0 : (-1.0));
(void)({ const Value t21599 = ({ const Value t21598 = TX(1462); set(a2_17671, NM(698), t21598, SITE(13659)); t21598; }); set(a2_17671, NM(361), t21599, SITE(13660)); t21599; });
(void)({ const double t21600 = 0.12; set(a2_17671, NM(145), Value(t21600), SITE(13661)); t21600; });
(void)({ const Value t21601 = S44_17669; ({ const Value t21602[] = {TX(1462), Value((-20.0)), a2_17671}; invoke(t21601, NM(1122), SITE(13662), t21602, uint32_t(3)); }); });
Value roll6_17674 = Value(function(w1431, "roll6", 1, {a2_17671, Value(d_17673), S44_17669, b_17672}, 0));
(void)(co_await Each{({ const Value t21603[] = {get(S44_17669, NM(7), SITE(13663))}; call(roll6_17674, undefined, t21603, uint32_t(1)); })});
double t_17675 = 0.0;
Value good2_17676 = ({ const Value t21604 = S44_17669; ({ const Value t21605[] = {Value(0.65)}; invoke(t21604, NM(124), SITE(13664), t21605, uint32_t(1)); }); });
while ((t_17675 < 1.0)) {
{
(void)(t_17675 = ({ double t21606 = t_17675; (t21606 + (num((co_await Rest{undefined})) / 0.7)); }));
(void)({ const Value t21607 = a2_17671; const Value t21609 = get(t21607, NM(7), SITE(13665)); const Value t21610 = add(t21609, Value((d_17673 * 0.035))); set(t21607, NM(7), t21610, SITE(13666)); t21610; });
(void)({ const Value t21611 = get(a2_17671, NM(7), SITE(13667)); set(b_17672, NM(7), t21611, SITE(13668)); t21611; });
(void)({ const double t21613 = (0.12 + ({ double t21612 = (2.2 * t_17675); (t21612 * (1.0 - t_17675)); })); set(a2_17671, NM(145), Value(t21613), SITE(13669)); t21613; });
(void)({ const double t21615 = Jmax(0.0, ({ double t21614 = (1.9 * t_17675); (t21614 * (1.0 - t_17675)); })); set(b_17672, NM(145), Value(t21615), SITE(13670)); t21615; });
}
}
(void)({ const double t21616 = 0.0; set(b_17672, NM(145), Value(t21616), SITE(13671)); t21616; });
(void)({ const double t21617 = 0.12; set(a2_17671, NM(145), Value(t21617), SITE(13672)); t21617; });
if (!truthy(good2_17676)) {
{
(void)({ const double t21618 = 0.0; set(a2_17671, NM(145), Value(t21618), SITE(13673)); t21618; });
(void)({ const double t21619 = 0.0; set(a2_17671, NM(698), Value(t21619), SITE(13674)); t21619; });
(void)({ const Value t21620 = S44_17669; ({ const Value t21621[] = {TX(1425), Value((-14.0)), a2_17671}; invoke(t21620, NM(1122), SITE(13675), t21621, uint32_t(3)); }); });
(void)({ const Value t21622 = b_17672; const Value t21624 = get(t21622, NM(7), SITE(13676)); const Value t21625 = add(t21624, Value((d_17673 * 1.5))); set(t21622, NM(7), t21625, SITE(13677)); t21625; });
(void)(co_await Each{({ const Value t21626 = a2_17671; ({ const Value t21627[] = {TX(1463), Value(2.2)}; invoke(t21626, NM(1140), SITE(13678), t21627, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21628 = a2_17671; ({ const Value t21629[] = {TX(1137), Value(2.0)}; invoke(t21628, NM(1140), SITE(13679), t21629, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21630 = a2_17671; ({ const Value t21631[] = {get(b_17672, NM(7), SITE(13680)), get(S44_17669, NM(522), SITE(13681))}; invoke(t21630, NM(1136), SITE(13682), t21631, uint32_t(2)); }); })});
(void)({ const double t21632 = 0.12; set(a2_17671, NM(145), Value(t21632), SITE(13683)); t21632; });
(void)({ const Value t21634 = ({ const Value t21633 = TX(1462); set(a2_17671, NM(698), t21633, SITE(13684)); t21633; }); set(a2_17671, NM(361), t21634, SITE(13685)); t21634; });
}
} else {
if (truthy(({ const Value t21635 = S44_17669; ({ const Value t21636[] = {Value(0.4)}; invoke(t21635, NM(124), SITE(13686), t21636, uint32_t(1)); }); }))) {
(void)({ const Value t21637 = S44_17669; ({ const Value t21638[] = {TX(1240), Value((-22.0)), a2_17671}; invoke(t21637, NM(1122), SITE(13687), t21638, uint32_t(3)); }); });
}
}
(void)({ const Value t21639 = S44_17669; ({ const Value t21640[] = {TX(1462), Value((-20.0)), a2_17671}; invoke(t21639, NM(1122), SITE(13688), t21640, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21641[] = {((d_17673 > 0.0) ? add(element(get(S44_17669, NM(545), SITE(13689)), 1.0), Value(2.0)) : Value((num(element(get(S44_17669, NM(545), SITE(13690)), 0.0)) - 2.0)))}; call(roll6_17674, undefined, t21641, uint32_t(1)); })});
co_return undefined;
}
Value w1430(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1430(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64881
Value w1468(const Call& c) { (void)c;   const Value S44_17746 = c.fn->held_()[0];  Value a2_17749 = c[0]; Value i_17750 = c[1]; 
return ({ const Value t22047 = a2_17749; ({ const Value t22048[] = {Value(({ double t22049 = (num(get(S44_17746, NM(7), SITE(13982))) - 1.4); (t22049 + (num(i_17750) * 1.4)); })), get(S44_17746, NM(522), SITE(13983))}; invoke(t22047, NM(1136), SITE(13984), t22048, uint32_t(2)); }); });
}
// function 66244
Value w1641(const Call& c) { (void)c;   const Value S44_18133 = c.fn->held_()[0];  Value b_18145 = c[0]; 
return ({ const Value t25030 = Value(function(w1642, "", 0, {b_18145, S44_18133}, 0)); call(t25030, undefined, nullptr, uint32_t(0)); });
}
// function 66546
Value w1685(const Call& c) { (void)c;     Value a2_18227 = c[0]; 
return ({ const Value t25661 = TX(286); set(a2_18227, NM(361), t25661, SITE(16456)); t25661; });
}
// function 66764
static Sleeper g1702(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18282 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t25991 = S44_18282; ({ const Value t25992[] = {Value(0.1)}; invoke(t25991, NM(859), SITE(16639), t25992, uint32_t(1)); }); })});
co_return undefined;
}
Value w1702(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1702(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67592
Value w1801(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18574 = c.fn->held_()[0]; const Value at19_18580 = c.fn->held_()[1];  Value a2_18581 = c[0]; Value i_18582 = c[1]; 
return ({ const Value t27869[] = {S44_18574, a2_18581, add(at19_18580, Value(((num(i_18582) - 1.0) * 0.9))), ({ const Value t27870 = S44_18574; ({ const Value t27871[] = {Value(0.3), Value(0.6)}; invoke(t27870, NM(126), SITE(17839), t27871, uint32_t(2)); }); })}; call(G.leap_7552, undefined, t27869, uint32_t(4)); });
}
// function 67626
Value w1809(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_18593 = c.fn->held_()[0];  Value a2_18595 = c[0]; Value i_18596 = c[1]; 
return ({ const Value t27956 = a2_18595; ({ const Value t27957[] = {Value(({ double t27958 = (num(get(S44_18593, NM(7), SITE(17891))) - 1.5); (t27958 + (num(i_18596) * 1.5)); })), get(S44_18593, NM(522), SITE(17892)), G.slow2_2169}; invoke(t27956, NM(1136), SITE(17893), t27957, uint32_t(3)); }); });
}
// put7 69545
Value f1911(Value name_18907, Value x_18908, Value z_18909, double w_18910, double d_18911, Value o_18912, Value l_18905) { 
return ({ const Value t29751 = l_18905; ({ const Value t29752[] = {({ Obj* t29753 = object(6); t29753->put(NM(91), name_18907); t29753->put(NM(7), x_18908); t29753->put(NM(522), z_18909); t29753->put(NM(4), Value(w_18910)); t29753->put(NM(473), Value(d_18911)); copyInto(t29753, o_18912); Value{t29753}; })}; invoke(t29751, NM(2), SITE(19097), t29752, uint32_t(1)); }); });
}
// deep4 75036
Value f2024(double i_20372, Value z_20341, Value H7_20338, Value land3_20354, double G23_20359, double zz_20357) { 
Value id_20373 = glue({TX(1814), z_20341, TX(115), Value(i_20372)});
Value q2_20374 = ({ const Value t32642 = get(H7_20338, NM(1327), SITE(21123)); ({ const Value t32643[] = {id_20373}; invoke(t32642, NM(75), SITE(21124), t32643, uint32_t(1)); }); });
if (({ Value t32644 = q2_20374; equal(t32644, ({ 0.0; undefined; })); })) {
{
(void)(q2_20374 = Value(1000000000.0));
{ double e_20375 = (-2.0);
for (; (e_20375 <= 2.0); (e_20375 = (e_20375 + 1.0))) {
(void)(q2_20374 = Value(({ Value t32648 = q2_20374; Jmin(num(t32648), num(({ const Value t32646 = land3_20354; ({ const Value t32647[] = {Value(((i_20372 + (e_20375 * 0.22)) * G23_20359)), Value(zz_20357)}; invoke(t32646, NM(81), SITE(21125), t32647, uint32_t(2)); }); }))); })));
} }
(void)({ const Value t32649 = get(H7_20338, NM(1327), SITE(21126)); ({ const Value t32650[] = {id_20373, q2_20374}; invoke(t32649, NM(76), SITE(21127), t32650, uint32_t(2)); }); });
}
}
return q2_20374;
}
// function 75151
Value w2027(const Call& c) { (void)c;   const double k_20389 = num(c.fn->held_()[0]);  Value v_20390 = c[0]; Value j_20391 = c[1]; 
return ((Jmod(num(j_20391), 4.0) < 2.0) ? v_20390 : Value((num(v_20390) * k_20389)));
}
// r4 80837
Value f2242(double q3_21802, Value LT_21693, double j0_21795, double i0_21794, Value n3_21793) { Globals& G = *now_; 
return ({ const Value t35470[] = {element(LT_21693, (j0_21795 + q3_21802)), element(LT_21693, (i0_21794 + q3_21802)), n3_21793}; call(G.mix3_265, undefined, t35470, uint32_t(3)); });
}
// function 82787
Value w2298(const Call& c) { (void)c;   const Value q2_22650 = c.fn->held_()[0];  Value v2_22651 = c[0]; Value n3_22652 = c[1]; 
return Value((3.0 * Jround(((0.55 * num(add(v2_22651, Value((num(({ Value t37823 = ({ Value t37822 = element(q2_22650, 0.0); add(t37822, element(q2_22650, 1.0)); }); add(t37823, element(q2_22650, 2.0)); })) / 3.0))))) / 6.0))));
}
// notch 83240
double f2306(Value i_22695, Value way4_22682, Box* X0_22315, double dX_22314, Value world_22181, Value P15_22318, Value V5_22319) { Globals& G = *now_; 
double h5_22696 = num(({ double t37939 = (f2305(i_22695, P15_22318, V5_22319) * num(way4_22682)); add(Value(t37939), add(X0_22315->v, Value((num(i_22695) * dX_22314)))); }));
return Jmax(0.0, ({ double t37942 = (1.3 + (1.8 * num(({ const Value t37940[] = {get(world_22181, NM(516), SITE(24321)), Value(1760.0), Value((h5_22696 / 2.3))}; call(G.noise_269, undefined, t37940, uint32_t(3)); })))); (t37942 + (1.5 * (num(({ const Value t37941[] = {get(world_22181, NM(516), SITE(24322)), Value(1761.0), Value(Jround((h5_22696 / 0.9)))}; call(G.hash_268, undefined, t37941, uint32_t(3)); })) - 0.5))); }));
}
// forest 83610
Value w2345(const Call& c) { Globals& G = *now_; (void)c;   const Value world_22181 = c.fn->held_()[0]; Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* Y_22347 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* B14_22348 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* SP_22282 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* snowy7_22269 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value st6_22182 = c.fn->held_()[21]; Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[22].b);  Value n3_23001 = c[0]; Value z_23002 = c[1]; Value i0_23003 = c[2]; Value N8_23004 = c[3]; Value x02_23005 = c[4]; const Value t38486 = listOf(c[5]); Value lo_23006 = element(t38486, 0.0); Value hi_23007 = element(t38486, 1.0); Value col_23008 = element(t38486, 2.0); 
bool any2_23009 = false;
double full_23010 = (less(hi_23007, Value(2400.0), 1) ? 0.74 : 1.0); Value T7_23011 = get(G.WOOD4_2645, NM(807), SITE(24585)); Value U2_23012 = get(G.WOOD4_2645, NM(861), SITE(24586)); Value sd_23013 = get(world_22181, NM(516), SITE(24587)); Value kz_23014 = ({ const Value t38487[] = {Value(((num(f3_22200->v) / num(add(z_23002, dz_22192->v))) * 9.0)), Value(0.5), Value(1.3)}; call(G.clamp4_264, undefined, t38487, uint32_t(3)); }); double M8_23015 = 12.0; double dz__23016 = ((G.STEP8_2649 * num(z_23002)) / num(f3_22200->v)); Value keep5_23017 = ({ const Value t38489 = land3_22197->v; Value t38488 = get(t38489, NM(1540), SITE(24588)); if (!truthy(t38488)) { t38488 = construct(global(NM(653), SITE(24590)), nullptr, uint32_t(0)); set(t38489, NM(1540), t38488, SITE(24589)); } t38488; });
Value P16_23018 = ({ const Value t38490 = keep5_23017; ({ const Value t38491[] = {z_23002}; invoke(t38490, NM(75), SITE(24591), t38491, uint32_t(1)); }); });
if (!truthy(P16_23018)) {
(void)({ const Value t38492 = keep5_23017; ({ const Value t38493[] = {z_23002, (P16_23018 = made(SHAPE(464), {Value(0.0), ({ const Value t38494[] = {Value(1024.0)}; construct(global(NM(1411), SITE(24592)), t38494, uint32_t(1)); }), ({ const Value t38495[] = {Value((1024.0 * M8_23015))}; construct(global(NM(205), SITE(24593)), t38495, uint32_t(1)); })}))}; invoke(t38492, NM(76), SITE(24594), t38493, uint32_t(2)); }); });
}
if (!equal(get(P16_23018, NM(4), SITE(24595)), Value(dz__23016))) {
{
(void)({ const double t38496 = dz__23016; set(P16_23018, NM(4), Value(t38496), SITE(24596)); t38496; });
(void)({ const Value t38497 = get(P16_23018, NM(779), SITE(24597)); ({ const Value t38498[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t38497, NM(204), SITE(24598), t38498, uint32_t(1)); }); });
}
}
Value V6_23019 = get(P16_23018, NM(296), SITE(24599)); bool closed2_23020 = (less(get(element(RG_22193->v, ra_22232->v), NM(1115), SITE(24600)), Value(0.9), 1) && less(get(element(RG_22193->v, rb_22233->v), NM(1115), SITE(24601)), Value(0.9), 1));
(void)(N8_23004 = Value(Jmin(num(N8_23004), 700.0)));
{ double i_23021 = 0.0;
for (; ({ double t38500 = i_23021; less(Value(t38500), N8_23004, 0); }); (i_23021 = (i_23021 + 1.0))) {
{
Value j_23022 = add(i0_23003, Value(i_23021)); double at19_23023 = double(i32(num(j_23022)) & i32(1023.0)); double e_23024 = (at19_23023 * M8_23015);
if (!equal(element(get(P16_23018, NM(779), SITE(24602)), at19_23023), j_23022)) {
{
(void)({ const Value t38501 = j_23022; put(get(P16_23018, NM(779), SITE(24603)), Value(at19_23023), t38501); t38501; });
Value g_23027 = ({ const Value t38502[] = {sd_23013, add(Value(770.0), n3_23001), Value((num(j_23022) / 23.0))}; call(G.noise_269, undefined, t38502, uint32_t(3)); });
(void)({ const double t38506 = ({ double t38505 = (110.0 * num(({ const Value t38503[] = {sd_23013, add(Value(760.0), n3_23001), Value((num(j_23022) / 9.0))}; call(G.noise_269, undefined, t38503, uint32_t(3)); }))); (t38505 + (34.0 * (num(({ const Value t38504[] = {sd_23013, Value(772.0), j_23022, n3_23001}; call(G.hash_268, undefined, t38504, uint32_t(4)); })) - 0.5))); }); put(V6_23019, Value(e_23024), Value(t38506)); t38506; });
(void)({ const double t38510 = ({ double t38509 = (46.0 * num(({ const Value t38507[] = {sd_23013, add(Value(774.0), n3_23001), Value((num(j_23022) / 5.3))}; call(G.noise_269, undefined, t38507, uint32_t(3)); }))); (t38509 + (22.0 * (num(({ const Value t38508[] = {sd_23013, Value(775.0), j_23022, n3_23001}; call(G.hash_268, undefined, t38508, uint32_t(4)); })) - 0.5))); }); put(V6_23019, Value((e_23024 + 1.0)), Value(t38510)); t38510; });
(void)({ const Value t38512 = ({ Value t38511 = add(f2352((num(j_23022) * dz__23016), world_22181), Value(14.0)); add(t38511, Value((60.0 * num(g_23027)))); }); put(V6_23019, Value((e_23024 + 2.0)), t38512); t38512; });
(void)({ const Value t38518 = ({ const Value t38513[] = {Value(({ double t38517 = (0.34 * num(({ const Value t38514[] = {g_23027, Value(0.1), Value(0.7)}; call(G.ease_267, undefined, t38514, uint32_t(3)); }))); (t38517 + (0.55 * num(({ const Value t38515[] = {({ const Value t38516[] = {sd_23013, add(Value(768.0), n3_23001), Value((num(j_23022) / 62.0))}; call(G.noise_269, undefined, t38516, uint32_t(3)); }), Value(0.1), Value(0.8)}; call(G.ease_267, undefined, t38515, uint32_t(3)); })))); }))}; call(G.clamp4_264, undefined, t38513, uint32_t(1)); }); put(V6_23019, Value((e_23024 + 3.0)), t38518); t38518; });
(void)({ const double t38522 = ({ double t38521 = (0.13 * num(({ const Value t38519[] = {sd_23013, Value(767.0), Value((num(j_23022) / 5.3)), n3_23001}; call(G.noise_269, undefined, t38519, uint32_t(4)); }))); (t38521 + (0.1 * (num(({ const Value t38520[] = {sd_23013, Value(766.0), j_23022, n3_23001}; call(G.hash_268, undefined, t38520, uint32_t(4)); })) - 0.5))); }); put(V6_23019, Value((e_23024 + 4.0)), Value(t38522)); t38522; });
(void)({ const double t38524 = (0.3 + (0.4 * num(({ const Value t38523[] = {sd_23013, Value(777.0), j_23022, n3_23001}; call(G.hash_268, undefined, t38523, uint32_t(4)); })))); put(V6_23019, Value((e_23024 + 5.0)), Value(t38524)); t38524; });
(void)({ const Value t38528 = ({ const Value t38525 = Value(function(w2346, "", 1, {}, 2)); ({ const Value t38526[] = {({ const Value t38527[] = {sd_23013, Value(776.0), j_23022, n3_23001}; call(G.hash_268, undefined, t38527, uint32_t(4)); })}; call(t38525, undefined, t38526, uint32_t(1)); }); }); put(V6_23019, Value((e_23024 + 6.0)), t38528); t38528; });
(void)({ const double t38530 = (0.7 * num(({ const Value t38529[] = {sd_23013, Value(778.0), j_23022, n3_23001}; call(G.hash_268, undefined, t38529, uint32_t(4)); }))); put(V6_23019, Value((e_23024 + 7.0)), Value(t38530)); t38530; });
(void)({ const double t38532 = (0.8 + (1.6 * num(({ const Value t38531[] = {sd_23013, Value(764.0), j_23022, n3_23001}; call(G.hash_268, undefined, t38531, uint32_t(4)); })))); put(V6_23019, Value((e_23024 + 8.0)), Value(t38532)); t38532; });
(void)({ const Value t38534 = ({ const Value t38533[] = {sd_23013, Value(763.0), j_23022, n3_23001}; call(G.hash_268, undefined, t38533, uint32_t(4)); }); put(V6_23019, Value((e_23024 + 9.0)), t38534); t38534; });
(void)({ const Value t38536 = ({ const Value t38535[] = {sd_23013, Value(762.0), j_23022, n3_23001}; call(G.hash_268, undefined, t38535, uint32_t(4)); }); put(V6_23019, Value((e_23024 + 10.0)), t38536); t38536; });
(void)({ const Value t38538 = ({ const Value t38537[] = {sd_23013, Value(761.0), j_23022, n3_23001}; call(G.hash_268, undefined, t38537, uint32_t(4)); }); put(V6_23019, Value((e_23024 + 11.0)), t38538); t38538; });
}
}
(void)({ double t38542 = i_23021; ({ const double t38541 = ({ Value t38540 = element(Y_22347->v, i_23021); Jmax(num(t38540), ({ double t38539 = f2591(add(hi_23007, element(V6_23019, e_23024)), z_23002, yh_22212, H0_22209, f3_22200, dz_22192); Jmin(t38539, num(element(B14_22348->v, i_23021))); })); }); put(T7_23011, Value(t38542), Value(t38541)); t38541; }); });
double band7_23025 = Jmax(0.0, ({ double t38545 = ({ double t38544 = f2591(Value(({ Value t38543 = add(lo_23006, element(V6_23019, (e_23024 + 1.0))); Jmax(num(t38543), num(element(V6_23019, (e_23024 + 2.0)))); })), z_23002, yh_22212, H0_22209, f3_22200, dz_22192); Jmin(t38544, num(element(B14_22348->v, i_23021))); }); (t38545 - num(element(T7_23011, i_23021))); })); double open11_23026 = (num(element(V6_23019, (e_23024 + 3.0))) * full_23010);
(void)({ double t38549 = i_23021; ({ const double t38548 = ({ Value t38547 = element(T7_23011, i_23021); Jmax(num(t38547), num(({ Value t38546 = add(element(T7_23011, i_23021), Value((band7_23025 * (1.0 - open11_23026)))); add(t38546, Value(((Jmin(band7_23025, 90.0) * num(element(V6_23019, (e_23024 + 4.0)))) * Jmin(1.0, (4.0 * (1.0 - open11_23026)))))); }))); }); put(U2_23012, Value(t38549), Value(t38548)); t38548; }); });
if (({ Value t38550 = element(U2_23012, i_23021); less(t38550, add(element(T7_23011, i_23021), Value(1.0)), 1); })) {
(void)(any2_23009 = true);
}
}
} }
if (!any2_23009) {
return undefined;
}
(void)({ const Value t38551 = c2_22179->v; invoke(t38551, NM(119), SITE(24604), nullptr, uint32_t(0)); });
(void)({ const Value t38552 = c2_22179->v; ({ const Value t38553[] = {x02_23005, element(T7_23011, 0.0)}; invoke(t38552, NM(326), SITE(24605), t38553, uint32_t(2)); }); });
{ double i_23029 = 1.0;
for (; ({ double t38555 = i_23029; less(Value(t38555), N8_23004, 0); }); (i_23029 = (i_23029 + 1.0))) {
{
Value x_23030 = add(x02_23005, Value(({ double t38556 = i_23029; (t38556 * num(SP_22282->v)); }))); bool on14_23031 = ({ Value t38557 = element(U2_23012, i_23029); less(t38557, add(element(T7_23011, i_23029), Value(1.5)), 1); }); double e_23032 = (double(i32(num(add(i0_23003, Value(i_23029)))) & i32(1023.0)) * M8_23015);
if ((on14_23031 && ({ Value t38558 = element(U2_23012, (i_23029 - 1.0)); less(t38558, add(element(T7_23011, (i_23029 - 1.0)), Value(1.5)), 1); }))) {
(void)({ const Value t38559 = c2_22179->v; ({ const Value t38560[] = {Value((num(x_23030) - ({ Value t38561 = SP_22282->v; (num(t38561) * num(element(V6_23019, (e_23032 + 5.0)))); }))), Value(({ double t38563 = (num(({ Value t38562 = element(T7_23011, i_23029); add(t38562, element(T7_23011, (i_23029 - 1.0))); })) / 2.0); (t38563 - num(element(V6_23019, (e_23032 + 6.0)))); }))}; invoke(t38559, NM(276), SITE(24606), t38560, uint32_t(2)); }); });
}
(void)({ const Value t38564 = c2_22179->v; ({ const Value t38565[] = {x_23030, Value(({ Value t38566 = element(T7_23011, i_23029); (num(t38566) - num((on14_23031 ? element(V6_23019, (e_23032 + 7.0)) : Value(0.0)))); }))}; invoke(t38564, NM(276), SITE(24607), t38565, uint32_t(2)); }); });
}
} }
{ double i_23033 = (num(N8_23004) - 1.0);
for (; (i_23033 >= 0.0); (i_23033 = (i_23033 - 1.0))) {
{
(void)({ const Value t38568 = c2_22179->v; ({ const Value t38569[] = {add(x02_23005, Value(({ double t38570 = i_23033; (t38570 * num(SP_22282->v)); }))), element(U2_23012, i_23033)}; invoke(t38568, NM(276), SITE(24608), t38569, uint32_t(2)); }); });
if (truthy(({ const Value t38574 = ({ const double t38572 = i_23033; !truthy(t38572) ? Value(t38572) : Value(({ Value t38571 = element(U2_23012, i_23033); less(t38571, add(element(T7_23011, i_23033), Value(4.0)), 1); })); }); !truthy(t38574) ? t38574 : Value(({ Value t38573 = element(U2_23012, (i_23033 - 1.0)); less(t38573, add(element(T7_23011, (i_23033 - 1.0)), Value(4.0)), 1); })); }))) {
{
double e_23034 = (double(i32(num(add(i0_23003, Value(i_23033)))) & i32(1023.0)) * M8_23015);
(void)({ const Value t38575 = c2_22179->v; ({ const Value t38576[] = {add(x02_23005, Value(({ double t38578 = ({ double t38577 = i_23033; (t38577 - num(element(V6_23019, (e_23034 + 5.0)))); }); (t38578 * num(SP_22282->v)); }))), Value(({ double t38580 = (num(({ Value t38579 = element(U2_23012, i_23033); add(t38579, element(U2_23012, (i_23033 - 1.0))); })) / 2.0); (t38580 - num(element(V6_23019, (e_23034 + 8.0)))); }))}; invoke(t38575, NM(276), SITE(24609), t38576, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t38581 = c2_22179->v; invoke(t38581, NM(277), SITE(24610), nullptr, uint32_t(0)); });
if (!closed2_23020) {
{ double i_23035 = 1.0;
for (; ({ double t38583 = i_23035; (t38583 < (num(N8_23004) - 1.0)); }); (i_23035 = (i_23035 + 1.0))) {
{
double e_23036 = (double(i32(num(add(i0_23003, Value(i_23035)))) & i32(1023.0)) * M8_23015); Value r4_23037 = element(V6_23019, (e_23036 + 9.0));
if (less(r4_23037, Value(0.3), 1)) {
continue;
}
Value k2_23038 = ({ const Value t38584[] = {Value(({ Value t38585 = element(U2_23012, i_23035); (num(t38585) - num(element(T7_23011, i_23035))); })), Value(3.0), Value(10.0)}; call(G.ease_267, undefined, t38584, uint32_t(3)); });
if (less(k2_23038, Value(0.05), 0)) {
continue;
}
Value a2_23039 = element(V6_23019, (e_23036 + 10.0)); Value b_23040 = element(V6_23019, (e_23036 + 11.0)); double h5_23041 = (((1.4 + (2.6 * num(a2_23039))) * num(k2_23038)) * num(kz_23014)); Value y_23042 = ({ Value t38587 = add(element(U2_23012, i_23035), Value(1.0)); add(t38587, Value((((4.0 + Jmin(34.0, (0.3 * ({ Value t38586 = element(U2_23012, i_23035); (num(t38586) - num(element(T7_23011, i_23035))); })))) * num(b_23040)) * num(b_23040)))); }); double w2_23043 = (h5_23041 * (0.9 + (2.2 * num(r4_23037)))); Value x_23044 = add(x02_23005, Value(({ double t38588 = (num(add(Value(i_23035), a2_23039)) - 0.5); (t38588 * num(SP_22282->v)); })));
if (less(y_23042, Value((num(element(B14_22348->v, i_23035)) - 1.0)), 1)) {
continue;
}
(void)({ const Value t38589 = c2_22179->v; ({ const Value t38590[] = {Value((num(x_23044) - w2_23043)), y_23042}; invoke(t38589, NM(326), SITE(24611), t38590, uint32_t(2)); }); });
(void)({ const Value t38591 = c2_22179->v; ({ const Value t38592[] = {Value((num(x_23044) - (w2_23043 * 0.6))), Value((num(y_23042) - (h5_23041 * 0.8)))}; invoke(t38591, NM(276), SITE(24612), t38592, uint32_t(2)); }); });
(void)({ const Value t38593 = c2_22179->v; ({ const Value t38594[] = {add(x_23044, Value((w2_23043 * 0.1))), Value((num(y_23042) - h5_23041))}; invoke(t38593, NM(276), SITE(24613), t38594, uint32_t(2)); }); });
(void)({ const Value t38595 = c2_22179->v; ({ const Value t38596[] = {add(x_23044, Value((w2_23043 * 0.7))), Value((num(y_23042) - (h5_23041 * 0.6)))}; invoke(t38595, NM(276), SITE(24614), t38596, uint32_t(2)); }); });
(void)({ const Value t38597 = c2_22179->v; ({ const Value t38598[] = {add(x_23044, Value(w2_23043)), y_23042}; invoke(t38597, NM(276), SITE(24615), t38598, uint32_t(2)); }); });
(void)({ const Value t38599 = c2_22179->v; invoke(t38599, NM(277), SITE(24616), nullptr, uint32_t(0)); });
}
} }
}
(void)({ Value t38604 = c2_22179->v; ({ const Value t38603 = ({ const Value t38600[] = {f2611(z_23002, f2607(({ const Value t38601 = L5_22237->v; ({ const Value t38602[] = {col_23008}; invoke(t38601, NM(193), SITE(24617), t38602, uint32_t(1)); }); }), Value(0.5), snowy7_22269, white2_22231), ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207), Value(0.9)}; call(G.css2_2578, undefined, t38600, uint32_t(2)); }); set(t38604, NM(27), t38603, SITE(24618)); t38603; }); });
(void)({ const Value t38605 = c2_22179->v; invoke(t38605, NM(204), SITE(24619), nullptr, uint32_t(0)); });
return undefined;
}
// r 85104
Value w2453(const Call& c) { Globals& G = *now_; (void)c;   const Value world_22181 = c.fn->held_()[0]; Box* i_23837 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_23857 = c[0]; 
return ({ const Value t40810[] = {get(world_22181, NM(516), SITE(25871)), add(Value(964.0), n3_23857), i_23837->v}; call(G.hash_268, undefined, t40810, uint32_t(3)); });
}
// dim15 86371
Value f2550(Value q2_24525, double kin6_24509, Box* tone3_22280, Value z_24505, Box* L5_22237, Value o_24504, double lit__24510, Box* ground9_22273, Box* airy2_22278, Value st6_22182, Box* here3_22207) { Globals& G = *now_; 
Value p_24526 = f2638(({ const Value t42625[] = {({ const Value t42626[] = {Value(kin6_24509), ({ Value t42630 = (less(z_24505, Value(52.0), 1) ? z_24505 : Value(0.0)); f2611(t42630, ({ const Value t42627 = L5_22237->v; ({ const Value t42628[] = {({ const Value t42629[] = {q2_24525}; call(G.hex5_2577, undefined, t42629, uint32_t(1)); })}; invoke(t42627, NM(193), SITE(27004), t42628, uint32_t(1)); }); }), ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207); }), ({ const Value t42631[] = {q2_24525}; call(G.hex5_2577, undefined, t42631, uint32_t(1)); })}; call(G.den_351, undefined, t42626, uint32_t(3)); }), G.BLACK8_2658, Value((less(z_24505, Value(52.0), 1) ? 0.15 : (truthy(get(o_24504, NM(1590), SITE(27005))) ? 0.1 : 0.24)))}; call(G.mixc3_2579, undefined, t42625, uint32_t(3)); }), q2_24525, lit__24510);
return (truthy(({ const Value t42636 = get(o_24504, NM(470), SITE(27008)); !truthy(t42636) ? t42636 : Value(less(get(L5_22237->v, NM(65), SITE(27009)), Value(0.01), 1)); })) ? ({ const Value t42632[] = {p_24526, ({ const Value t42633[] = {({ const Value t42634[] = {q2_24525}; call(G.hex5_2577, undefined, t42634, uint32_t(1)); }), Value(0.5)}; call(G.lampOn_2105, undefined, t42633, uint32_t(2)); }), Value(({ double t42635 = (0.75 * num(get(o_24504, NM(470), SITE(27006)))); (t42635 * num(get(L5_22237->v, NM(65), SITE(27007)))); }))}; call(G.mixc3_2579, undefined, t42632, uint32_t(3)); }) : p_24526);
}
// tone 86403
Value w2557(const Call& c) { Globals& G = *now_; (void)c;   const double kin6_24509 = num(c.fn->held_()[0]); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_24505 = c.fn->held_()[2]; Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_24504 = c.fn->held_()[4]; const double lit__24510 = num(c.fn->held_()[5]); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value st6_22182 = c.fn->held_()[8]; Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value h5_24542 = c[0]; 
return ({ const Value t42657[] = {f2550(h5_24542, kin6_24509, tone3_22280, z_24505, L5_22237, o_24504, lit__24510, ground9_22273, airy2_22278, st6_22182, here3_22207)}; call(G.css2_2578, undefined, t42657, uint32_t(1)); });
}
// back6 85480
Value f2681(Value z_25158, Value up6_25159, double M7_22317, Box* c2_22179, Box* PX_22215, Box* X0_22315, double dX_22314, Box* PY_22216, Value P15_22318, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192, Box* yh_22212, Box* H0_22209) { if (missing(up6_25159)) up6_25159 = Value(0.0); 
{ double i_25160 = M7_22317;
for (; (i_25160 >= 0.0); (i_25160 = (i_25160 - 1.0))) {
{
Value q2_25161 = f2679(i_25160, z_25158);
(void)({ const Value t43674 = c2_22179->v; ({ const Value t43675[] = {f2590(add(X0_22315->v, Value((i_25160 * dX_22314))), q2_25161, carX_22210, s2_22202, f3_22200, dz_22192), Value(f2591(add(element(P15_22318, i_25160), up6_25159), q2_25161, yh_22212, H0_22209, f3_22200, dz_22192))}; invoke(t43674, NM(276), SITE(27592), t43675, uint32_t(2)); }); });
}
} }
return undefined;
}
Value w2681(const Call& c) { (void)c; const double M7_22317 = num(c.fn->held_()[0]); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double dX_22314 = num(c.fn->held_()[4]); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value P15_22318 = c.fn->held_()[6]; Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f2681(c[0], c[1], M7_22317, c2_22179, PX_22215, X0_22315, dX_22314, PY_22216, P15_22318, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209)); }
// function 85676
Value w2693(const Call& c) { Globals& G = *now_; (void)c;   Box* WX_22238 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q__22328 = c.fn->held_()[1]; const double M7_22317 = num(c.fn->held_()[2]); const Value edge8_22415 = c.fn->held_()[3]; const Value back6_22416 = c.fn->held_()[4]; const Value A3_22320 = c.fn->held_()[5]; const Value N__22321 = c.fn->held_()[6]; const Value P15_22318 = c.fn->held_()[7]; const double dX_22314 = num(c.fn->held_()[8]); Box* FARS2_22310 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value lane3_22306 = c.fn->held_()[10]; const Value asphalt_22413 = c.fn->held_()[11]; Box* stop2_22335 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* blocked_22337 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value DIRTY_22312 = c.fn->held_()[15]; const Value st6_22182 = c.fn->held_()[16]; Box* keep4_22291 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* big4_22284 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn8_22196 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* inTunnel_22297 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value box11_22180 = c.fn->held_()[25]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value world_22181 = c.fn->held_()[27]; Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* v_22189 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* vel_22188 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* k_22199 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* here__22235 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sky3_22218 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* thick_22256 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* hour_22255 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* dew_22283 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* snow2_22229 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rt_22234 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* len3_22198 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* water5_22296 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* motor_22311 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* across4_22363 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dry6_22271 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* rock3_22274 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* ride6_22450 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* veh_22452 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* folk4_22404 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* lives_22400 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* herd_22408 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* animal_22406 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* stroll2_22405 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* looks_22403 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* dust2_22409 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* blinkOn_22410 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* headlamp_22454 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* clearOf_22338 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* kit__22287 = reinterpret_cast<Box*>(c.fn->held_()[92].b);   
return ({ const Value t43706 = WX_22238->v; ({ const Value t43707[] = {f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287), made(SHAPE(497), {Value(function(w2694, "tracks", 0, {Q__22328, Value(M7_22317)}, 2)), edge8_22415, back6_22416, A3_22320, N__22321, P15_22318, Value(M7_22317), Value(dX_22314), FARS2_22310->v, Value(G.NEAR6_2651), lane3_22306, asphalt_22413, stop2_22335->v, blocked_22337->v, near14_22331->v, Q__22328, DIRTY_22312})}; invoke(t43706, NM(670), SITE(27605), t43707, uint32_t(2)); }); });
}
// hut5 99772
Value w3032(const Call& c) { Globals& G = *now_; (void)c;     Value K2_27401 = c[0]; Value x_27402 = c[1]; Value y_27403 = c[2]; Value m3_27404 = c[3]; const Value t48348 = c[4]; needObject(t48348); Value i_27405 = get(t48348, NM(532), SITE(30518)); Value n3_27406 = get(t48348, NM(126), SITE(30519)); Value lit8_27407 = get(t48348, NM(66), SITE(30520)); Value z_27408 = get(t48348, NM(522), SITE(30521)); 
Value P15_27409 = ({ const Value t48349[] = {K2_27401, x_27402, y_27403, m3_27404, ({ const Value t48350 = K2_27401; ({ const Value t48351[] = {({ const Value t48352 = K2_27401; ({ const Value t48353[] = {({ const Value t48354 = K2_27401; ({ const Value t48355[] = {get(get(K2_27401, NM(207), SITE(30522)), NM(104), SITE(30523)), G.BLACK10_3111, Value(0.5)}; invoke(t48354, NM(480), SITE(30524), t48355, uint32_t(3)); }); }), get(get(K2_27401, NM(207), SITE(30525)), NM(506), SITE(30526)), ({ const Value t48356 = K2_27401; ({ const Value t48357[] = {z_27408}; invoke(t48356, NM(519), SITE(30527), t48357, uint32_t(1)); }); })}; invoke(t48352, NM(480), SITE(30528), t48353, uint32_t(3)); }); }), Value((0.6 * (1.0 - num(({ const Value t48358 = K2_27401; ({ const Value t48359[] = {z_27408}; invoke(t48358, NM(519), SITE(30529), t48359, uint32_t(1)); }); })))))}; invoke(t48350, NM(479), SITE(30530), t48351, uint32_t(2)); }); })}; call(G.pen4_2849, undefined, t48349, uint32_t(5)); }); Value mat5_27410 = Value(function(w3033, "mat5", 1, {K2_27401, z_27408}, 2)); Value h4_27411 = ({ const Value t48360[] = {get(get(K2_27401, NM(515), SITE(30531)), NM(516), SITE(30532)), Value(765.0), i_27405}; call(G.hash_268, undefined, t48360, uint32_t(3)); });
(void)({ Value t48362 = get(K2_27401, NM(186), SITE(30534)); ({ const Value t48361 = get(P15_27409, NM(190), SITE(30533)); set(t48362, NM(289), t48361, SITE(30535)); t48361; }); });
(void)({ const double t48363 = 0.7; set(get(K2_27401, NM(186), SITE(30536)), NM(290), Value(t48363), SITE(30537)); t48363; });
{ double e_27413 = 0.0;
for (; ({ double t48365 = e_27413; (t48365 < (1.0 + double(i32((num(h4_27411) * 3.0)) | i32(0.0)))); }); (e_27413 = (e_27413 + 1.0))) {
if (less(({ const Value t48366[] = {i_27405, Value(e_27413), n3_27406}; call(G.hash_268, undefined, t48366, uint32_t(3)); }), Value(0.72), 0)) { (void)({ const Value t48367[] = {K2_27401, P15_27409, mat5_27410, Value(({ double t48368 = (num(i_27405) * 5.0); (t48368 + e_27413); })), made(SHAPE(523), {Value((e_27413 * 6.4)), lit8_27407})}; call(G.rondavel_7710, undefined, t48367, uint32_t(5)); });
 } else { (void)({ const Value t48369[] = {K2_27401, P15_27409, mat5_27410, Value(({ double t48370 = (num(i_27405) * 5.0); (t48370 + e_27413); })), made(SHAPE(524), {Value(((e_27413 * 6.4) - 2.0)), Value(5.6), lit8_27407, Value(false)})}; call(G.tinhouse_7711, undefined, t48369, uint32_t(5)); });
 }
} }
return undefined;
}
// heaven2 99929
Value f3046(Value E2_27537) { Globals& G = *now_; 
const Value t48667 = E2_27537; needObject(t48667); Value c2_27538 = get(t48667, NM(186), SITE(30704)); Value css12_27539 = get(t48667, NM(479), SITE(30705)); Value mixc18_27540 = get(t48667, NM(480), SITE(30706)); Value L5_27541 = get(t48667, NM(207), SITE(30707)); Value box11_27542 = get(t48667, NM(488), SITE(30708)); Value right3_27543 = get(t48667, NM(526), SITE(30709)); Value yh_27544 = get(t48667, NM(872), SITE(30710)); Value time_27545 = get(t48667, NM(507), SITE(30711)); Value here3_27546 = get(t48667, NM(504), SITE(30712)); Value world_27547 = get(t48667, NM(515), SITE(30713)); Value s2_27548 = get(t48667, NM(103), SITE(30714)); Value PX_27549 = get(t48667, NM(523), SITE(30715)); Value PY_27550 = get(t48667, NM(524), SITE(30716)); Value f3_27551 = get(t48667, NM(116), SITE(30717)); double on14_27552 = ({ double t48675 = ({ double t48673 = ({ Value t48671 = ({ const Value t48668 = world_27547; ({ const Value t48669[] = {s2_27548, Value(function(w3047, "", 1, {}, 2))}; invoke(t48668, NM(267), SITE(30718), t48669, uint32_t(2)); }); }); (num(t48671) * (1.0 - (0.75 * num(({ const Value t48670[] = {get(here3_27546, NM(612), SITE(30719)), Value(0.35), Value(0.8)}; call(G.ease_267, undefined, t48670, uint32_t(3)); }))))); }); (t48673 * (1.0 - num(({ const Value t48672[] = {get(here3_27546, NM(542), SITE(30720)), Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t48672, uint32_t(3)); })))); }); (t48675 * num(({ const Value t48674[] = {get(here3_27546, NM(730), SITE(30721)), Value(3000.0), Value(12000.0)}; call(G.ease_267, undefined, t48674, uint32_t(3)); }))); });
if ((on14_27552 < 0.03)) {
return undefined;
}
double z_27553 = 52000.0; double J4_27554 = 230000.0; double j_27555 = Jround(((num(s2_27548) - 4000.0) / J4_27554)); double X_27556 = (((j_27555 * J4_27554) + 4000.0) + (9000.0 * (num(({ const Value t48676[] = {get(world_27547, NM(516), SITE(30722)), Value(1820.0), Value(j_27555)}; call(G.hash_268, undefined, t48676, uint32_t(3)); })) - 0.5))); Value x_27557 = ({ const Value t48677[] = {Value(X_27556), Value(z_27553)}; call(PX_27549, undefined, t48677, uint32_t(2)); }); double m3_27558 = (num(f3_27551) / z_27553);
if ((less(x_27557, Value((num(get(box11_27542, NM(7), SITE(30723))) - 330.0)), 0) || less(x_27557, add(right3_27543, Value(330.0)), 1))) {
return undefined;
}
Value base11_27559 = get(here3_27546, NM(42), SITE(30724)); Value rock3_27561 = ({ const Value t48678[] = {({ const Value t48679[] = {({ const Value t48680 = L5_27541; ({ const Value t48681[] = {listed({Value(98.0), Value(104.0), Value(128.0)})}; invoke(t48680, NM(193), SITE(30725), t48681, uint32_t(1)); }); }), get(L5_27541, NM(506), SITE(30726)), Value((0.46 + (0.1 * num(get(L5_27541, NM(502), SITE(30727))))))}; call(mixc18_27540, undefined, t48679, uint32_t(3)); }), get(L5_27541, NM(104), SITE(30728)), Value((0.55 * (1.0 - num(get(L5_27541, NM(502), SITE(30729))))))}; call(mixc18_27540, undefined, t48678, uint32_t(3)); }); Value snow2_27562 = ({ const Value t48682[] = {({ const Value t48683[] = {get(L5_27541, NM(506), SITE(30730)), ({ const Value t48684 = L5_27541; ({ const Value t48685[] = {listed({Value(240.0), Value(240.0), Value(240.0)})}; invoke(t48684, NM(193), SITE(30731), t48685, uint32_t(1)); }); }), Value((0.3 + (0.6 * num(get(L5_27541, NM(502), SITE(30732))))))}; call(mixc18_27540, undefined, t48683, uint32_t(3)); }), get(L5_27541, NM(470), SITE(30733)), Value((0.45 * num(get(L5_27541, NM(1439), SITE(30734)))))}; call(mixc18_27540, undefined, t48682, uint32_t(3)); });
(void)({ const Value t48686 = c2_27538; invoke(t48686, NM(35), SITE(30735), nullptr, uint32_t(0)); });
(void)({ const double t48687 = on14_27552; set(c2_27538, NM(30), Value(t48687), SITE(30736)); t48687; });
Value dome3_27564 = Value(array());
{ double e_27573 = 0.0;
for (; (e_27573 <= 44.0); (e_27573 = (e_27573 + 1.0))) {
{
double a2_27574 = ((-34.0) + ((e_27573 * 68.0) / 44.0)); double q2_27575 = std::fabs(a2_27574); Value h4_27576 = ((q2_27575 < 1.9) ? Value((5820.0 + (f3050(0.0, a2_27574, world_27547) * 0.6))) : ((q2_27575 < 7.0) ? ({ const Value t48689[] = {Value(5820.0), Value(4350.0), Value(Jpow(((q2_27575 - 1.9) / 5.1), 0.86))}; call(G.mix3_265, undefined, t48689, uint32_t(3)); }) : ({ const Value t48690[] = {Value(4350.0), Value(900.0), Value(Jpow(((q2_27575 - 7.0) / 27.0), 0.55))}; call(G.mix3_265, undefined, t48690, uint32_t(3)); })));
(void)({ const Value t48691 = dome3_27564; ({ const Value t48692[] = {listed({Value(a2_27574), add(h4_27576, Value((f3050(1.0, a2_27574, world_27547) * ((q2_27575 < 2.0) ? 0.3 : 1.0))))})}; invoke(t48691, NM(2), SITE(30737), t48692, uint32_t(1)); }); });
}
} }
Value g_27565 = ({ const Value t48693 = c2_27538; ({ const Value t48694[] = {Value(0.0), ({ const Value t48695[] = {add(base11_27559, Value((4800.0 * 1.12))), Value(z_27553)}; call(PY_27550, undefined, t48695, uint32_t(2)); }), Value(0.0), yh_27544}; invoke(t48693, NM(301), SITE(30738), t48694, uint32_t(4)); }); });
(void)({ const Value t48696 = g_27565; ({ const Value t48697[] = {Value(0.0), ({ const Value t48698[] = {rock3_27561}; call(css12_27539, undefined, t48698, uint32_t(1)); })}; invoke(t48696, NM(45), SITE(30739), t48697, uint32_t(2)); }); });
(void)({ const Value t48699 = g_27565; ({ const Value t48700[] = {Value(0.55), ({ const Value t48701[] = {({ const Value t48702[] = {rock3_27561, get(L5_27541, NM(506), SITE(30740)), Value(0.35)}; call(mixc18_27540, undefined, t48702, uint32_t(3)); })}; call(css12_27539, undefined, t48701, uint32_t(1)); })}; invoke(t48699, NM(45), SITE(30741), t48700, uint32_t(2)); }); });
(void)({ const Value t48703 = g_27565; ({ const Value t48704[] = {Value(1.0), ({ const Value t48705[] = {get(L5_27541, NM(506), SITE(30742)), Value(0.0)}; call(css12_27539, undefined, t48705, uint32_t(2)); })}; invoke(t48703, NM(45), SITE(30743), t48704, uint32_t(2)); }); });
(void)({ const Value t48706 = g_27565; set(c2_27538, NM(27), t48706, SITE(30744)); t48706; });
(void)({ const Value t48707 = c2_27538; invoke(t48707, NM(119), SITE(30745), nullptr, uint32_t(0)); });
(void)f3048(({ Arr* t48708 = array(3); spread(t48708, dome3_27564); t48708->push(listed({Value(34.0), Value(900.0)})); t48708->push(listed({Value((-34.0)), Value(900.0)})); Value{t48708}; }), c2_27538, x_27557, m3_27558, PY_27550, base11_27559, z_27553);
(void)({ const Value t48709 = c2_27538; invoke(t48709, NM(277), SITE(30746), nullptr, uint32_t(0)); });
(void)({ const Value t48710 = c2_27538; invoke(t48710, NM(204), SITE(30747), nullptr, uint32_t(0)); });
(void)({ const Value t48711 = c2_27538; invoke(t48711, NM(119), SITE(30748), nullptr, uint32_t(0)); });
(void)f3048(listed({listed({Value(7.0), Value(4200.0)}), listed({Value(9.6), Value(4600.0)}), listed({Value(10.6), Value(5000.0)}), listed({Value(11.1), Value(4950.0)}), listed({Value(11.6), Value(5150.0)}), listed({Value(12.2), Value(4900.0)}), listed({Value(13.0), Value(4650.0)}), listed({Value(15.0), Value(4100.0)}), listed({Value(17.0), Value(3700.0)}), listed({Value(8.0), Value(3700.0)})}), c2_27538, x_27557, m3_27558, PY_27550, base11_27559, z_27553);
(void)({ const Value t48712 = c2_27538; invoke(t48712, NM(277), SITE(30749), nullptr, uint32_t(0)); });
(void)({ const Value t48713 = c2_27538; invoke(t48713, NM(204), SITE(30750), nullptr, uint32_t(0)); });
(void)({ const Value t48714 = c2_27538; invoke(t48714, NM(119), SITE(30751), nullptr, uint32_t(0)); });
(void)f3048(listed({listed({Value((-3.4)), Value(5270.0)}), listed({Value((-1.9)), Value(5790.0)}), listed({Value((-0.6)), Value(5880.0)}), listed({Value(0.9), Value(5840.0)}), listed({Value(1.9), Value(5800.0)}), listed({Value(3.5), Value(5230.0)}), listed({Value(2.9), Value(5320.0)}), listed({Value(2.5), Value(5080.0)}), listed({Value(2.0), Value(5360.0)}), listed({Value(1.4), Value(5180.0)}), listed({Value(0.9), Value(5470.0)}), listed({Value(0.3), Value(5120.0)}), listed({Value((-0.4)), Value(5450.0)}), listed({Value((-1.0)), Value(5200.0)}), listed({Value((-1.6)), Value(5480.0)}), listed({Value((-2.3)), Value(5150.0)}), listed({Value((-2.8)), Value(5390.0)})}), c2_27538, x_27557, m3_27558, PY_27550, base11_27559, z_27553);
(void)({ const Value t48715 = c2_27538; invoke(t48715, NM(277), SITE(30752), nullptr, uint32_t(0)); });
(void)({ const Value t48717 = ({ const Value t48716[] = {snow2_27562, Value(0.95)}; call(css12_27539, undefined, t48716, uint32_t(2)); }); set(c2_27538, NM(27), t48717, SITE(30753)); t48717; });
(void)({ const Value t48718 = c2_27538; invoke(t48718, NM(204), SITE(30754), nullptr, uint32_t(0)); });
(void)({ const Value t48719 = c2_27538; invoke(t48719, NM(119), SITE(30755), nullptr, uint32_t(0)); });
(void)f3048(listed({listed({Value(0.9), Value(5840.0)}), listed({Value(1.9), Value(5800.0)}), listed({Value(7.0), Value(4350.0)}), listed({Value(12.0), Value(3500.0)}), listed({Value(5.0), Value(3300.0)}), listed({Value(2.6), Value(4600.0)})}), c2_27538, x_27557, m3_27558, PY_27550, base11_27559, z_27553);
(void)({ const Value t48720 = c2_27538; invoke(t48720, NM(277), SITE(30756), nullptr, uint32_t(0)); });
(void)({ const Value t48723 = ({ const Value t48721[] = {({ const Value t48722[] = {get(L5_27541, NM(104), SITE(30757)), get(L5_27541, NM(13), SITE(30758)), Value(0.4)}; call(mixc18_27540, undefined, t48722, uint32_t(3)); }), Value((0.16 * (0.3 + (0.7 * num(get(L5_27541, NM(501), SITE(30759)))))))}; call(css12_27539, undefined, t48721, uint32_t(2)); }); set(c2_27538, NM(27), t48723, SITE(30760)); t48723; });
(void)({ const Value t48724 = c2_27538; invoke(t48724, NM(204), SITE(30761), nullptr, uint32_t(0)); });
{ double e_27577 = 0.0;
for (; (e_27577 < 9.0); (e_27577 = (e_27577 + 1.0))) {
{
double a2_27578 = ({ double t48728 = ((-20.0) + (e_27577 * 5.0)); (t48728 + Jmod(({ double t48727 = (num(time_27545) * 0.02); (t48727 + (num(({ const Value t48726[] = {Value(e_27577), Value(5.0)}; call(G.hash_268, undefined, t48726, uint32_t(2)); })) * 6.0)); }), 6.0)); }); double h4_27579 = (3300.0 + (500.0 * num(({ const Value t48729[] = {Value(e_27577), Value(7.0)}; call(G.hash_268, undefined, t48729, uint32_t(2)); })))); Value X1_27580 = add(x_27557, Value(((a2_27578 * 1000.0) * m3_27558))); Value Y1_27581 = ({ const Value t48730[] = {add(base11_27559, Value(((h4_27579 - 1000.0) * 1.12))), Value(z_27553)}; call(PY_27550, undefined, t48730, uint32_t(2)); }); double w_27582 = (16.0 + (26.0 * num(({ const Value t48731[] = {Value(e_27577), Value(8.0)}; call(G.hash_268, undefined, t48731, uint32_t(2)); }))));
(void)({ const Value t48732 = c2_27538; invoke(t48732, NM(119), SITE(30762), nullptr, uint32_t(0)); });
(void)({ const Value t48733 = c2_27538; ({ const Value t48734[] = {X1_27580, Y1_27581, Value(w_27582), Value((1.8 + (2.0 * num(({ const Value t48735[] = {Value(e_27577), Value(9.0)}; call(G.hash_268, undefined, t48735, uint32_t(2)); }))))), Value(0.0), Value(0.0), Value(G.TAU39_3108)}; invoke(t48733, NM(324), SITE(30763), t48734, uint32_t(7)); }); });
(void)({ const Value t48738 = ({ const Value t48736[] = {({ const Value t48737[] = {get(L5_27541, NM(506), SITE(30764)), G.WHITE12_3109, Value((0.5 * num(get(L5_27541, NM(502), SITE(30765)))))}; call(mixc18_27540, undefined, t48737, uint32_t(3)); }), Value((0.34 * num(add(Value(0.5), get(here3_27546, NM(551), SITE(30766))))))}; call(css12_27539, undefined, t48736, uint32_t(2)); }); set(c2_27538, NM(27), t48738, SITE(30767)); t48738; });
(void)({ const Value t48739 = c2_27538; invoke(t48739, NM(204), SITE(30768), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t48740 = c2_27538; invoke(t48740, NM(40), SITE(30769), nullptr, uint32_t(0)); });
return undefined;
}
Value w3046(const Call& c) { (void)c;  return Value(f3046(c[0])); }
// function 103716
Value w3175(const Call& c) { (void)c;     Value q2_28625 = c[0]; 
return ({ const Value t50958 = get(q2_28625, NM(1698), SITE(32088)); truthy(t50958) ? t50958 : Value(0.0); });
}
// at19 105541
Value f3237(double j_29194, Value i0_29161, Value dx_29164, Value sd_29172, Box* e_29188, Value z_29160, Value K2_29158, double H7_29189, Value Y_29166, double thick_29190, double m3_29175) { Globals& G = *now_; 
double X_29195 = (num(add(i0_29161, Value(j_29194))) * num(dx_29164)); Value on14_29196 = ({ const Value t52148[] = {({ Value t52151 = ({ const Value t52149[] = {sd_29172, add(Value(2572.0), e_29188->v), Value((X_29195 / (num(z_29160) * 0.06)))}; call(G.noise_269, undefined, t52149, uint32_t(3)); }); add(t52151, Value((0.35 * num(({ const Value t52150[] = {sd_29172, add(Value(2580.0), e_29188->v), Value((X_29195 / (num(z_29160) * 0.015)))}; call(G.noise_269, undefined, t52150, uint32_t(3)); }))))); }), Value((-0.05)), Value(0.3)}; call(G.ease_267, undefined, t52148, uint32_t(3)); }); Value y_29197 = ({ const Value t52152 = K2_29158; ({ const Value t52153[] = {Value((H7_29189 + (26.0 * num(({ const Value t52154[] = {sd_29172, add(Value(2590.0), e_29188->v), Value((X_29195 / (num(z_29160) * 0.05)))}; call(G.noise_269, undefined, t52154, uint32_t(3)); }))))), z_29160}; invoke(t52152, NM(524), SITE(32737), t52153, uint32_t(2)); }); }); double hi_29198 = Jmax(num(element(Y_29166, j_29194)), num(y_29197));
return listed({Value(hi_29198), Value(Jmax(hi_29198, num(add(y_29197, Value(((thick_29190 * num(on14_29196)) * m3_29175))))))});
}
// mat5 105703
Value f3250(Value q2_29338, Value K2_29325, Value z_29333) { 
return ({ const Value t52358 = K2_29325; ({ const Value t52359[] = {({ const Value t52360 = K2_29325; ({ const Value t52361[] = {({ const Value t52362 = K2_29325; ({ const Value t52363[] = {z_29333, ({ const Value t52364 = get(K2_29325, NM(207), SITE(32846)); ({ const Value t52365[] = {q2_29338}; invoke(t52364, NM(193), SITE(32847), t52365, uint32_t(1)); }); })}; invoke(t52362, NM(372), SITE(32848), t52363, uint32_t(2)); }); }), get(get(K2_29325, NM(207), SITE(32849)), NM(104), SITE(32850)), Value((0.15 + (0.4 * (1.0 - num(get(get(K2_29325, NM(207), SITE(32851)), NM(502), SITE(32852)))))))}; invoke(t52360, NM(480), SITE(32853), t52361, uint32_t(3)); }); })}; invoke(t52358, NM(479), SITE(32854), t52359, uint32_t(1)); }); });
}
Value w3250(const Call& c) { (void)c; const Value K2_29325 = c.fn->held_()[0]; const Value z_29333 = c.fn->held_()[1]; return Value(f3250(c[0], K2_29325, z_29333)); }
// cityblock 105790
Value f3257(Value K2_29395, Value P15_29396, Value r4_29397, Value mat5_29398, Value i_29399, Value W9_29400, Value X_29401) { Globals& G = *now_; 
const Value t52511 = K2_29395; needObject(t52511); Value L5_29402 = get(t52511, NM(207), SITE(32903)); Value c2_29403 = get(t52511, NM(186), SITE(32904)); Value town2_29404 = ({ const Value t52512 = get(K2_29395, NM(450), SITE(32905)); ({ const Value t52513[] = {Value(function(w3258, "", 1, {X_29401}, 2))}; invoke(t52512, NM(208), SITE(32906), t52513, uint32_t(1)); }); }); Value named_29405 = (truthy(town2_29404) ? ({ const Value t52515 = ({ const Value t52514[] = {get(K2_29395, NM(515), SITE(32907)), town2_29404, W9_29400, Value(5.0), Value(6.0)}; call(G.once2_988, undefined, t52514, uint32_t(5)); }); ({ const Value t52516[] = {i_29399}; invoke(t52515, NM(229), SITE(32908), t52516, uint32_t(1)); }); }) : Value((-1.0))); Value u_29406 = (equal(named_29405, Value(4.0)) ? Value(0.6) : (less(named_29405, Value(0.0), 3) ? Value(0.1) : ({ const Value t52517[] = {Value(function(w3259, "", 1, {K2_29395}, 2)), i_29399}; call(G.lot_3336, undefined, t52517, uint32_t(2)); }))); double w_29407 = (num(W9_29400) - 2.4);

if (less(u_29406, Value(0.28), 0)) {
{
double fl_29432 = (9.0 + double(i32((num(({ const Value t52518[] = {Value(2.0)}; call(r4_29397, undefined, t52518, uint32_t(1)); })) * 12.0)) | i32(0.0))); double h4_29433 = (3.4 + (fl_29432 * 3.3)); Value wall6_29434 = ({ const Value t52519[] = {({ Value t52521 = listed({listed({Value(196.0), Value(178.0), Value(150.0)}), listed({Value(168.0), Value(172.0), Value(172.0)}), listed({Value(206.0), Value(190.0), Value(168.0)}), listed({Value(178.0), Value(150.0), Value(126.0)})}); element(t52521, double(i32((num(({ const Value t52520[] = {Value(3.0)}; call(r4_29397, undefined, t52520, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_29398, undefined, t52519, uint32_t(1)); });
(void)({ const Value t52522 = P15_29396; ({ const Value t52523[] = {Value(0.0), Value(0.0), Value(w_29407), Value(h4_29433), wall6_29434}; invoke(t52522, NM(488), SITE(32909), t52523, uint32_t(5)); }); });
(void)f3261(0.0, w_29407, 4.0, i_29399, P15_29396, K2_29395, L5_29402, mat5_29398);
(void)f3260(0.4, 3.6, (w_29407 - 0.8), (h4_29433 - 4.0), 7.0, fl_29432, listed({Value(70.0), Value(88.0), Value(102.0)}), 3.0, i_29399, c2_29403, P15_29396, K2_29395, L5_29402);
if (less(named_29405, Value(0.0), 3)) {
{
(void)({ const Value t52524 = P15_29396; ({ const Value t52525[] = {Value((w_29407 * 0.3)), Value(h4_29433), Value((w_29407 * 0.4)), Value(2.6), wall6_29434}; invoke(t52524, NM(488), SITE(32910), t52525, uint32_t(5)); }); });
(void)({ const Value t52526 = P15_29396; ({ const Value t52527[] = {Value((w_29407 * 0.1)), Value((h4_29433 + 2.6)), Value((w_29407 * 0.8)), Value(2.4), ({ const Value t52528[] = {({ Value t52530 = G.STRONG_3112; element(t52530, double(i32((num(({ const Value t52529[] = {Value(5.0)}; call(r4_29397, undefined, t52529, uint32_t(1)); })) * 7.0)) | i32(0.0))); })}; call(mat5_29398, undefined, t52528, uint32_t(1)); })}; invoke(t52526, NM(488), SITE(32911), t52527, uint32_t(5)); }); });
(void)({ const Value t52531 = P15_29396; ({ const Value t52532[] = {element(listed({TX(2219), TX(2220), TX(2221), TX(2222)}), named_29405), Value((w_29407 / 2.0)), Value((h4_29433 + 3.1)), Value(1.5), ({ const Value t52533 = K2_29395; ({ const Value t52534[] = {G.WHITE16_3309, Value(0.95)}; invoke(t52533, NM(479), SITE(32912), t52534, uint32_t(2)); }); })}; invoke(t52531, NM(39), SITE(32913), t52532, uint32_t(5)); }); });
if (less(get(L5_29402, NM(65), SITE(32914)), Value(0.01), 1)) {
(void)({ const Value t52535[] = {K2_29395, ({ const Value t52536 = P15_29396; ({ const Value t52537[] = {Value((w_29407 / 2.0))}; invoke(t52536, NM(481), SITE(32915), t52537, uint32_t(1)); }); }), ({ const Value t52538 = P15_29396; ({ const Value t52539[] = {Value((h4_29433 + 3.8))}; invoke(t52538, NM(485), SITE(32916), t52539, uint32_t(1)); }); }), Value((9.0 * num(get(P15_29396, NM(302), SITE(32917))))), G.WARM17_3310, Value((0.3 * num(get(L5_29402, NM(65), SITE(32918)))))}; call(G.glow3_3199, undefined, t52535, uint32_t(6)); });
}
}
} else {
(void)({ const Value t52540 = P15_29396; ({ const Value t52541[] = {listed({listed({listed({Value((w_29407 / 2.0)), Value(h4_29433)}), listed({Value((w_29407 / 2.0)), Value((h4_29433 + 9.0))})})}), ({ const Value t52542[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(mat5_29398, undefined, t52542, uint32_t(1)); }), Value(1.2)}; invoke(t52540, NM(210), SITE(32919), t52541, uint32_t(3)); }); });
}
}
} else {
if (less(u_29406, Value(0.46), 0)) {
{
double h4_29435 = (46.0 + (40.0 * num(({ const Value t52543[] = {Value(2.0)}; call(r4_29397, undefined, t52543, uint32_t(1)); })))); Value glass3_29436 = ({ const Value t52544[] = {({ Value t52546 = listed({listed({Value(104.0), Value(138.0), Value(156.0)}), listed({Value(118.0), Value(142.0), Value(138.0)}), listed({Value(146.0), Value(128.0), Value(104.0)})}); element(t52546, double(i32((num(({ const Value t52545[] = {Value(3.0)}; call(r4_29397, undefined, t52545, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_29398, undefined, t52544, uint32_t(1)); });
(void)({ const Value t52547 = P15_29396; ({ const Value t52548[] = {Value((-0.6)), Value(0.0), Value((w_29407 + 1.2)), Value(5.0), ({ const Value t52549[] = {listed({Value(176.0), Value(172.0), Value(162.0)})}; call(mat5_29398, undefined, t52549, uint32_t(1)); })}; invoke(t52547, NM(488), SITE(32920), t52548, uint32_t(5)); }); });
(void)f3261((-0.4), (w_29407 + 0.8), 3.0, i_29399, P15_29396, K2_29395, L5_29402, mat5_29398);
(void)({ const Value t52550 = P15_29396; ({ const Value t52551[] = {(less(({ const Value t52552[] = {Value(4.0)}; call(r4_29397, undefined, t52552, uint32_t(1)); }), Value(0.5), 0) ? listed({listed({Value(1.0), Value(5.0)}), listed({Value(1.0), Value(h4_29435)}), listed({Value((w_29407 * 0.55)), Value((h4_29435 + 5.0))}), listed({Value((w_29407 - 1.0)), Value(h4_29435)}), listed({Value((w_29407 - 1.0)), Value(5.0)})}) : listed({listed({Value(1.0), Value(5.0)}), listed({Value(1.0), Value(h4_29435)}), listed({Value((w_29407 - 1.0)), Value((h4_29435 + 7.0))}), listed({Value((w_29407 - 1.0)), Value(5.0)})})), glass3_29436}; invoke(t52550, NM(487), SITE(32921), t52551, uint32_t(2)); }); });
(void)f3260(1.4, 5.4, (w_29407 - 2.8), (h4_29435 - 7.0), 6.0, double(i32((h4_29435 / 3.8)) | i32(0.0)), listed({Value(74.0), Value(100.0), Value(116.0)}), 9.0, i_29399, c2_29403, P15_29396, K2_29395, L5_29402);
(void)({ const Value t52553 = P15_29396; ({ const Value t52554[] = {({ const Value t52555 = global(NM(122), SITE(32922)); ({ const Value t52556[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w3262, "", 2, {Value(w_29407), Value(h4_29435)}, 2))}; invoke(t52555, NM(123), SITE(32923), t52556, uint32_t(2)); }); }), ({ const Value t52557 = K2_29395; ({ const Value t52558[] = {get(K2_29395, NM(49), SITE(32924)), Value(0.22)}; invoke(t52557, NM(479), SITE(32925), t52558, uint32_t(2)); }); }), Value(0.7)}; invoke(t52553, NM(210), SITE(32926), t52554, uint32_t(3)); }); });
}
} else {
if (less(u_29406, Value(0.66), 0)) {
{
Value wall6_29439 = ({ const Value t52559[] = {({ Value t52561 = listed({listed({Value(226.0), Value(206.0), Value(168.0)}), listed({Value(206.0), Value(176.0), Value(150.0)}), listed({Value(188.0), Value(200.0), Value(190.0)})}); element(t52561, double(i32((num(({ const Value t52560[] = {Value(2.0)}; call(r4_29397, undefined, t52560, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_29398, undefined, t52559, uint32_t(1)); }); Value rim4_29440 = ({ const Value t52562[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(mat5_29398, undefined, t52562, uint32_t(1)); }); double h4_29441 = 13.4;
(void)({ const Value t52563 = P15_29396; ({ const Value t52564[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_29441)}), listed({Value((w_29407 - 3.0)), Value(h4_29441)}), listed({Value(w_29407), Value(h4_29441), Value(w_29407), Value((h4_29441 - 3.0))}), listed({Value(w_29407), Value(0.0)})}), wall6_29439}; invoke(t52563, NM(722), SITE(32927), t52564, uint32_t(2)); }); });
(void)f3261(0.0, w_29407, 4.0, i_29399, P15_29396, K2_29395, L5_29402, mat5_29398);
{ double f3_29442 = 1.0;
for (; (f3_29442 < 4.0); (f3_29442 = (f3_29442 + 1.0))) {
{
(void)({ const Value t52566 = P15_29396; ({ const Value t52567[] = {Value((-0.3)), Value(((f3_29442 * 3.3) + 0.2)), Value((w_29407 + 0.5)), Value(0.4), rim4_29440, Value(false)}; invoke(t52566, NM(488), SITE(32928), t52567, uint32_t(6)); }); });
(void)({ double t52568 = ((f3_29442 * 3.3) + 0.8); Value t52569 = listed({Value(70.0), Value(80.0), Value(88.0)}); f3260(0.6, t52568, (w_29407 - 1.4), 2.5, 7.0, 1.0, t52569, (20.0 + f3_29442), i_29399, c2_29403, P15_29396, K2_29395, L5_29402); });
}
} }
(void)({ const Value t52570 = P15_29396; ({ const Value t52571[] = {Value((w_29407 * 0.36)), Value(h4_29441), Value((w_29407 * 0.22)), Value(3.4), wall6_29439}; invoke(t52570, NM(488), SITE(32929), t52571, uint32_t(5)); }); });
(void)({ const Value t52572 = P15_29396; ({ const Value t52573[] = {listed({listed({listed({Value((w_29407 * 0.47)), Value((h4_29441 + 3.4))}), listed({Value((w_29407 * 0.47)), Value((h4_29441 + 7.0))})})}), ({ const Value t52574[] = {listed({Value(206.0), Value(202.0), Value(190.0)})}; call(mat5_29398, undefined, t52574, uint32_t(1)); }), Value(1.2)}; invoke(t52572, NM(210), SITE(32930), t52573, uint32_t(3)); }); });
if (equal(named_29405, Value(4.0))) {
(void)({ const Value t52575 = P15_29396; ({ const Value t52576[] = {TX(2223), Value((w_29407 * 0.47)), Value((h4_29441 + 1.0)), Value(1.0), ({ const Value t52577 = K2_29395; ({ const Value t52578[] = {listed({Value(70.0), Value(56.0), Value(50.0)}), Value(0.8)}; invoke(t52577, NM(479), SITE(32931), t52578, uint32_t(2)); }); })}; invoke(t52575, NM(39), SITE(32932), t52576, uint32_t(5)); }); });
}
}
} else {
if (less(u_29406, Value(0.82), 0)) {
{
{ double e_29443 = 0.0;
for (; (e_29443 < 3.0); (e_29443 = (e_29443 + 1.0))) {
{
double a2_29444 = (e_29443 * 7.2); Value q2_29445 = ({ Value t52581 = G.STRONG_3112; element(t52581, double(i32((num(({ const Value t52580[] = {Value((10.0 + e_29443))}; call(r4_29397, undefined, t52580, uint32_t(1)); })) * 9.0)) | i32(0.0))); });
(void)({ const Value t52582 = P15_29396; ({ const Value t52583[] = {Value(a2_29444), Value(0.1), Value(6.2), Value(2.6), ({ const Value t52584[] = {q2_29445}; call(mat5_29398, undefined, t52584, uint32_t(1)); })}; invoke(t52582, NM(488), SITE(32933), t52583, uint32_t(5)); }); });
if (less(get(P15_29396, NM(302), SITE(32934)), Value(4.0), 1)) {
(void)({ const Value t52585 = P15_29396; ({ const Value t52586[] = {({ const Value t52587 = global(NM(122), SITE(32935)); ({ const Value t52588[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w3263, "", 2, {Value(a2_29444)}, 2))}; invoke(t52587, NM(123), SITE(32936), t52588, uint32_t(2)); }); }), ({ const Value t52589[] = {K2_29395, Value(0.13)}; call(G.shade8_3316, undefined, t52589, uint32_t(2)); }), Value(0.6)}; invoke(t52585, NM(210), SITE(32937), t52586, uint32_t(3)); }); });
}
(void)({ const Value t52590 = P15_29396; ({ const Value t52591[] = {Value((a2_29444 + 0.6)), Value(0.9), Value(2.8), Value(1.3), ({ const Value t52592 = K2_29395; ({ const Value t52593[] = {({ const Value t52594 = K2_29395; ({ const Value t52595[] = {({ const Value t52596 = L5_29402; ({ const Value t52597[] = {listed({Value(54.0), Value(54.0), Value(58.0)})}; invoke(t52596, NM(193), SITE(32938), t52597, uint32_t(1)); }); }), G.WARM17_3310, Value((0.75 * num(get(L5_29402, NM(65), SITE(32939)))))}; invoke(t52594, NM(480), SITE(32940), t52595, uint32_t(3)); }); })}; invoke(t52592, NM(479), SITE(32941), t52593, uint32_t(1)); }); })}; invoke(t52590, NM(488), SITE(32942), t52591, uint32_t(5)); }); });
(void)({ const Value t52598 = P15_29396; ({ const Value t52599[] = {listed({listed({Value((a2_29444 + 0.3)), Value(2.2)}), listed({Value(a2_29444), Value(2.9)}), listed({Value((a2_29444 + 3.9)), Value(2.9)}), listed({Value((a2_29444 + 3.7)), Value(2.2)})}), ({ const Value t52600[] = {({ Value t52602 = G.STRONG_3112; element(t52602, double(i32((num(({ const Value t52601[] = {Value((20.0 + e_29443))}; call(r4_29397, undefined, t52601, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_29398, undefined, t52600, uint32_t(1)); })}; invoke(t52598, NM(487), SITE(32943), t52599, uint32_t(2)); }); });
(void)({ const Value t52603 = P15_29396; ({ const Value t52604[] = {Value((a2_29444 + 4.2)), Value(0.1), Value(1.0), Value(2.0), ({ const Value t52605[] = {listed({Value(92.0), Value(74.0), Value(62.0)})}; call(mat5_29398, undefined, t52605, uint32_t(1)); })}; invoke(t52603, NM(488), SITE(32944), t52604, uint32_t(5)); }); });
(void)({ const Value t52606 = P15_29396; ({ const Value t52607[] = {({ Value t52608 = listed({TX(2224), TX(2225), TX(2226), TX(2227), TX(2228), TX(2229)}); element(t52608, Jmod(double(i32(num(add(i_29399, Value(e_29443)))) & i32(255.0)), 6.0)); }), Value((a2_29444 + 3.1)), Value(2.82), Value(0.5), ({ const Value t52609 = K2_29395; ({ const Value t52610[] = {listed({Value(44.0), Value(38.0), Value(38.0)}), Value(0.9)}; invoke(t52609, NM(479), SITE(32945), t52610, uint32_t(2)); }); })}; invoke(t52606, NM(39), SITE(32946), t52607, uint32_t(5)); }); });
if ((less(({ const Value t52611[] = {Value((30.0 + e_29443))}; call(r4_29397, undefined, t52611, uint32_t(1)); }), Value(0.8), 0) && less(({ const Value t52612[] = {K2_29395, add(i_29399, Value(e_29443))}; call(G.day10_3104, undefined, t52612, uint32_t(2)); }), Value(0.4), 1))) {
(void)({ const Value t52613 = K2_29395; ({ const Value t52614[] = {add(add(X_29401, Value(a2_29444)), Value(1.8)), Value(60.0), ({ Obj* t52615 = object(2); copyInto(t52615, ({ const Value t52616 = K2_29395; ({ const Value t52617[] = {add(i_29399, Value(e_29443))}; invoke(t52616, NM(578), SITE(32947), t52617, uint32_t(1)); }); })); t52615->put(NM(370), Value((truthy(double(i32(e_29443) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t52615}; })}; invoke(t52613, NM(579), SITE(32948), t52614, uint32_t(3)); }); });
}
}
} }
(void)({ Value t52620 = add(add(X_29401, Value(w_29407)), Value(0.6)); Value t52621 = ({ 0.0; undefined; }); f3001(K2_29395, TX(2177), t52620, Value(61.0), Value(8.0), i_29399, mat5_29398, t52621, ({ const Value t52618 = P15_29396; ({ const Value t52619[] = {Value(0.0)}; invoke(t52618, NM(485), SITE(32949), t52619, uint32_t(1)); }); })); });
}
} else {
if (less(u_29406, Value(0.93), 0)) {
{
double fl_29448 = (5.0 + double(i32((num(({ const Value t52622[] = {Value(2.0)}; call(r4_29397, undefined, t52622, uint32_t(1)); })) * 5.0)) | i32(0.0))); Value wall6_29449 = ({ const Value t52623[] = {({ Value t52625 = listed({listed({Value(204.0), Value(150.0), Value(116.0)}), listed({Value(190.0), Value(184.0), Value(166.0)}), listed({Value(220.0), Value(200.0), Value(160.0)})}); element(t52625, double(i32((num(({ const Value t52624[] = {Value(3.0)}; call(r4_29397, undefined, t52624, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_29398, undefined, t52623, uint32_t(1)); });
(void)({ const Value t52626 = P15_29396; ({ const Value t52627[] = {Value(0.0), Value(0.0), Value(w_29407), Value(((fl_29448 * 3.0) + 0.4)), wall6_29449}; invoke(t52626, NM(488), SITE(32950), t52627, uint32_t(5)); }); });
(void)f3260(0.5, 0.4, (w_29407 - 1.0), (fl_29448 * 3.0), 6.0, fl_29448, listed({Value(70.0), Value(78.0), Value(84.0)}), 31.0, i_29399, c2_29403, P15_29396, K2_29395, L5_29402);
{ double f3_29450 = 0.0;
for (; (f3_29450 < fl_29448); (f3_29450 = (f3_29450 + 1.0))) {
{
(void)({ const Value t52629 = P15_29396; ({ const Value t52630[] = {Value(0.4), Value(((f3_29450 * 3.0) + 0.3)), Value((w_29407 * 0.4)), Value(0.9), ({ const Value t52631[] = {({ Value t52633 = G.STRONG_3112; element(t52633, double(i32((num(({ const Value t52632[] = {Value(4.0)}; call(r4_29397, undefined, t52632, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_29398, undefined, t52631, uint32_t(1)); }), Value(less(get(P15_29396, NM(302), SITE(32951)), Value(4.0), 1))}; invoke(t52629, NM(488), SITE(32952), t52630, uint32_t(6)); }); });
(void)({ const Value t52634 = P15_29396; ({ const Value t52635[] = {Value((w_29407 * 0.56)), Value(((f3_29450 * 3.0) + 0.3)), Value((w_29407 * 0.4)), Value(0.9), ({ const Value t52636[] = {({ Value t52638 = G.STRONG_3112; element(t52638, double(i32((num(({ const Value t52637[] = {Value(4.0)}; call(r4_29397, undefined, t52637, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_29398, undefined, t52636, uint32_t(1)); }), Value(less(get(P15_29396, NM(302), SITE(32953)), Value(4.0), 1))}; invoke(t52634, NM(488), SITE(32954), t52635, uint32_t(6)); }); });
}
} }
{ double e_29451 = 0.0;
for (; (e_29451 < 4.0); (e_29451 = (e_29451 + 1.0))) {
(void)({ const Value t52640 = P15_29396; ({ const Value t52641[] = {listed({listed({listed({Value((w_29407 * (0.1 + (0.24 * e_29451)))), Value(((fl_29448 * 3.0) + 0.4))}), listed({Value((w_29407 * (0.1 + (0.24 * e_29451)))), Value(((fl_29448 * 3.0) + 1.6))})})}), ({ const Value t52642[] = {listed({Value(140.0), Value(142.0), Value(144.0)})}; call(mat5_29398, undefined, t52642, uint32_t(1)); }), Value(1.0)}; invoke(t52640, NM(210), SITE(32955), t52641, uint32_t(3)); }); });
} }
}
} else {
for (Walk t52643(listed({Value(4.0), Value(12.0), Value(19.0)})); t52643.next();) { Value a2_29452 = t52643.now();
(void)({ Value t52647 = (equal(a2_29452, Value(12.0)) ? TX(2177) : TX(2178)); Value t52648 = add(X_29401, a2_29452); double t52649 = (8.0 + (2.0 * num(({ const Value t52644[] = {a2_29452}; call(r4_29397, undefined, t52644, uint32_t(1)); })))); Value t52650 = add(i_29399, a2_29452); Value t52651 = ({ 0.0; undefined; }); f3001(K2_29395, t52647, t52648, Value(61.0), Value(t52649), t52650, mat5_29398, t52651, ({ const Value t52645 = P15_29396; ({ const Value t52646[] = {Value(0.0)}; invoke(t52645, NM(485), SITE(32956), t52646, uint32_t(1)); }); })); });
}
}
}
}
}
}
return undefined;
}
Value w3257(const Call& c) { (void)c;  return Value(f3257(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 105791
Value w3259(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_29395 = c.fn->held_()[0];  Value j_29411 = c[0]; 
return ({ const Value t52652[] = {get(get(K2_29395, NM(515), SITE(32960)), NM(516), SITE(32961)), Value(2551.0), j_29411}; call(G.hash_268, undefined, t52652, uint32_t(3)); });
}
// tree3 110914
Value f3305(Value K2_29909, Value P15_29910, Value a2_29911, Value h4_29912, Value s2_29913, Value col_29914, Value kind3_29915) { Globals& G = *now_; if (missing(kind3_29915)) kind3_29915 = TX(2241); 
Value g_29916 = element(({ const Value t53546 = G.TREES_3479; const Value t53547 = kind3_29915; Value t53545 = element(t53546, t53547); if (!truthy(t53545)) { t53545 = ({ const Value t53548 = G.shapes6_3463; const Value t53549 = element(t53548, kind3_29915); call(t53549, t53548, nullptr, uint32_t(0)); }); put(t53546, t53547, t53545); } t53545; }), Jmod(std::fabs(num(s2_29913)), 4.0)); Value l_29917 = ({ const Value t53551 = ({ const bool t53550 = ((num(get(P15_29910, NM(302), SITE(33528))) * num(h4_29912)) < 62.0); !t53550 ? Value(t53550) : get(g_29916, NM(58), SITE(33529)); }); truthy(t53551) ? t53551 : g_29916; }); const Value t53552 = K2_29909; needObject(t53552); Value c2_29918 = get(t53552, NM(186), SITE(33530));
(void)({ const Value t53553 = c2_29918; invoke(t53553, NM(119), SITE(33531), nullptr, uint32_t(0)); });
for (Walk t53554(get(l_29917, NM(51), SITE(33532))); t53554.next();) { Value q2_29919 = t53554.now();
(void)({ const Value t53555 = q2_29919; ({ const Value t53556[] = {Value(function(w3306, "", 2, {c2_29918, P15_29910, a2_29911, h4_29912}, 2))}; invoke(t53555, NM(21), SITE(33533), t53556, uint32_t(1)); }); });
}
(void)({ const Value t53557 = col_29914; set(c2_29918, NM(27), t53557, SITE(33534)); t53557; });
(void)({ const Value t53558 = c2_29918; invoke(t53558, NM(204), SITE(33535), nullptr, uint32_t(0)); });
if (truthy(get(g_29916, NM(52), SITE(33536)))) {
{
(void)({ const Value t53559 = c2_29918; invoke(t53559, NM(119), SITE(33537), nullptr, uint32_t(0)); });
(void)({ const Value t53560 = get(g_29916, NM(52), SITE(33538)); ({ const Value t53561[] = {Value(function(w3307, "", 2, {c2_29918, P15_29910, a2_29911, h4_29912}, 2))}; invoke(t53560, NM(21), SITE(33539), t53561, uint32_t(1)); }); });
(void)({ const Value t53568 = ({ const Value t53562 = K2_29909; ({ const Value t53563[] = {({ const Value t53564 = K2_29909; ({ const Value t53565[] = {({ const Value t53566 = get(K2_29909, NM(207), SITE(33540)); ({ const Value t53567[] = {(equal(kind3_29915, TX(2242)) ? listed({Value(186.0), Value(182.0), Value(170.0)}) : listed({Value(152.0), Value(140.0), Value(122.0)}))}; invoke(t53566, NM(193), SITE(33541), t53567, uint32_t(1)); }); }), get(get(K2_29909, NM(207), SITE(33542)), NM(104), SITE(33543)), Value(0.14)}; invoke(t53564, NM(480), SITE(33544), t53565, uint32_t(3)); }); })}; invoke(t53562, NM(479), SITE(33545), t53563, uint32_t(1)); }); }); set(c2_29918, NM(27), t53568, SITE(33546)); t53568; });
(void)({ const Value t53569 = c2_29918; invoke(t53569, NM(204), SITE(33547), nullptr, uint32_t(0)); });
}
}
if ((((num(get(P15_29910, NM(302), SITE(33548))) * num(h4_29912)) > 40.0) && !equal(kind3_29915, TX(2243)))) {
{
(void)({ const Value t53570 = c2_29918; invoke(t53570, NM(119), SITE(33549), nullptr, uint32_t(0)); });
for (Walk t53571(get(l_29917, NM(51), SITE(33550))); t53571.next();) { Value q2_29926 = t53571.now();
(void)({ const Value t53572 = q2_29926; ({ const Value t53573[] = {Value(function(w3308, "", 2, {c2_29918, P15_29910, a2_29911, h4_29912}, 2))}; invoke(t53572, NM(21), SITE(33551), t53573, uint32_t(1)); }); });
}
(void)({ const Value t53576 = ({ const Value t53574 = K2_29909; ({ const Value t53575[] = {get(K2_29909, NM(49), SITE(33552)), Value(0.28)}; invoke(t53574, NM(479), SITE(33553), t53575, uint32_t(2)); }); }); set(c2_29918, NM(289), t53576, SITE(33554)); t53576; });
(void)({ const double t53577 = 0.8; set(c2_29918, NM(290), Value(t53577), SITE(33555)); t53577; });
(void)({ const Value t53578 = c2_29918; invoke(t53578, NM(291), SITE(33556), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 111626
Value w3321(const Call& c) { (void)c;   const double X_29994 = num(c.fn->held_()[0]); const double G23_29988 = num(c.fn->held_()[1]); const Value wide4_29985 = c.fn->held_()[2];  Value q2_29998 = c[0]; 
return Value(((equal(get(q2_29998, NM(83), SITE(33667)), TX(587)) && less(get(q2_29998, NM(522), SITE(33668)), Value(90.0), 0)) && ({ double t53731 = std::fabs(((X_29994 + (G23_29988 / 2.0)) - num(get(q2_29998, NM(103), SITE(33669))))); less(Value(t53731), add(({ const Value t53730 = element(wide4_29985, get(q2_29998, NM(603), SITE(33670))); truthy(t53730) ? t53730 : Value(12.0); }), Value((G23_29988 * 0.4))), 0); })));
}
// function 111741
Value w3335(const Call& c) { (void)c;   const double y_30108 = num(c.fn->held_()[0]);  Value x_30109 = c[0]; 
return listed({listed({x_30109, Value(y_30108)}), listed({x_30109, Value((y_30108 + 2.9))})});
}
// r4 117147
Value f3435(double i_30982, Value Q6_30974, Value z_30975, double j_30976) { Globals& G = *now_; 
return ({ const Value t56103[] = {({ const Value t56104 = get(Q6_30974, NM(1733), SITE(35001)); !t56104.none() ? t56104 : get(Q6_30974, NM(516), SITE(35002)); }), Value((7100.0 + i_30982)), Value(double(i32(num(z_30975)) | i32(0.0))), Value(j_30976)}; call(G.hash_268, undefined, t56103, uint32_t(4)); });
}
// one11 117158
double f3440(double e_31011, Value Q6_30995, Value z_30996, Value o_30997) { Globals& G = *now_; 
return double(i32(({ Value t56158 = ({ const Value t56156[] = {get(Q6_30995, NM(516), SITE(35043)), Value(7122.0), Value(double(i32(num(z_30996)) | i32(0.0))), Value(e_31011)}; call(G.hash_268, undefined, t56156, uint32_t(4)); }); (num(t56158) * num(({ const Value t56157 = get(o_30997, NM(51), SITE(35044)); truthy(t56157) ? t56157 : Value(9.0); }))); })) | i32(0.0));
}
// mixc 118761
Value w3623(const Call& c) { (void)c;     Value p_32149 = c[0]; 
return p_32149;
}
// bent 118788
Value f3628(double v_32171, double d_32172, double g_32173) { Globals& G = *now_; if (missing(g_32173)) g_32173 = 0.0; 
Value sun_32174 = ({ const Value t58930[] = {Value((-5.2)), ({ const Value t58931[] = {Value(2.4), Value(17.0), Value(g_32173)}; call(G.mix3_265, undefined, t58931, uint32_t(3)); }), Value(d_32172)}; call(G.mix3_265, undefined, t58930, uint32_t(3)); });
return made(SHAPE(582), {Value(function(w3629, "before", 1, {sun_32174, Value(v_32171)}, 2)), Value(function(w3630, "after", 2, {Value(v_32171), Value(d_32172)}, 0))});
}
// after 118792
Value w3630(const Call& c) { Globals& G = *now_; (void)c;   const double v_32171 = num(c.fn->held_()[0]); const double d_32172 = num(c.fn->held_()[1]);  Value L5_32176 = c[0]; Value q2_32177 = c[1]; 
(void)({ const double t58938 = 1.0; set(L5_32176, NM(1472), Value(t58938), SITE(36764)); t58938; });
{
double up6_32180 = (num(({ const Value t58939[] = {get(q2_32177, NM(1754), SITE(36765)), Value((-0.9)), Value(1.0)}; call(G.ease_267, undefined, t58939, uint32_t(3)); })) * (1.0 - v_32171)); double e_32181 = ({ double t58940 = Jmax(num(get(q2_32177, NM(1754), SITE(36766))), 2.6); (t58940 * G.RAD9_3751); }); double len3_32182 = Jmin(16.0, (1.0 / std::tan(e_32181)));
(void)({ const Value t58943 = made(SHAPE(418), {Value(((-std::sin(num(({ const Value t58941 = get(q2_32177, NM(550), SITE(36767)); !t58941.none() ? t58941 : Value(1.4); })))) * len3_32182)), Value(((-std::cos(num(({ const Value t58942 = get(q2_32177, NM(550), SITE(36768)); !t58942.none() ? t58942 : Value(1.4); })))) * len3_32182)), Value(len3_32182), Value(0.95)}); set(L5_32176, NM(234), t58943, SITE(36769)); t58943; });
(void)({ const double t58944 = up6_32180; set(L5_32176, NM(513), Value(t58944), SITE(36770)); t58944; });
(void)({ const double t58946 = (up6_32180 * (1.0 - num(({ const Value t58945[] = {get(q2_32177, NM(1754), SITE(36771)), Value(6.0), Value(46.0)}; call(G.ease_267, undefined, t58945, uint32_t(3)); })))); set(L5_32176, NM(433), Value(t58946), SITE(36772)); t58946; });
}
Value T6_32178 = get(L5_32176, NM(1442), SITE(36773));
{ double r4_32183 = 0.0;
for (; ({ double t58948 = r4_32183; less(Value(t58948), get(L5_32176, NM(1444), SITE(36774)), 0); }); (r4_32183 = (r4_32183 + 1.0))) {
{
Value c2_32184 = ({ const Value t58949[] = {Value(((1.0 - ({ double t58950 = r4_32183; (t58950 / (num(get(L5_32176, NM(1444), SITE(36775))) - 1.0)); })) * 0.48))}; call(G.space_3755, undefined, t58949, uint32_t(1)); });
{ double k_32185 = 0.0;
for (; ({ double t58952 = k_32185; less(Value(t58952), get(L5_32176, NM(1443), SITE(36776)), 0); }); (k_32185 = (k_32185 + 1.0))) {
{
double o_32186 = (({ double t58954 = ({ double t58953 = r4_32183; (t58953 * num(get(L5_32176, NM(1443), SITE(36777)))); }); (t58954 + k_32185); }) * 4.0);
(void)({ const Value t58955 = element(c2_32184, 0.0); put(T6_32178, Value(o_32186), t58955); t58955; });
(void)({ const Value t58956 = element(c2_32184, 1.0); put(T6_32178, Value((o_32186 + 1.0)), t58956); t58956; });
(void)({ const Value t58957 = element(c2_32184, 2.0); put(T6_32178, Value((o_32186 + 2.0)), t58957); t58957; });
}
} }
}
} }
(void)({ const Value t58959 = ({ const Value t58958[] = {Value(0.005)}; call(G.space_3755, undefined, t58958, uint32_t(1)); }); set(L5_32176, NM(506), t58959, SITE(36778)); t58959; });
(void)({ const Value t58961 = ({ const Value t58960[] = {Value(0.37)}; call(G.space_3755, undefined, t58960, uint32_t(1)); }); set(L5_32176, NM(13), t58961, SITE(36779)); t58961; });
(void)({ const Value t58963 = ({ const Value t58962[] = {Value(1.0)}; call(G.space_3755, undefined, t58962, uint32_t(1)); }); set(L5_32176, NM(159), t58963, SITE(36780)); t58963; });
(void)({ const Value t58964 = Value(function(w3631, "", 0, {}, 2)); set(L5_32176, NM(573), t58964, SITE(36781)); t58964; });
(void)({ const Value t58965 = Value(function(w3632, "", 2, {}, 2)); set(L5_32176, NM(544), t58965, SITE(36782)); t58965; });
Value cl_32179 = get(L5_32176, NM(551), SITE(36783));
(void)({ const Value t58966 = Value(function(w3633, "", 3, {cl_32179}, 2)); set(L5_32176, NM(551), t58966, SITE(36784)); t58966; });
(void)({ const double t58967 = 0.0; set(L5_32176, NM(879), Value(t58967), SITE(36785)); t58967; });
(void)({ const double t58968 = 0.0; set(L5_32176, NM(1447), Value(t58968), SITE(36786)); t58968; });
(void)({ const Value t58970 = ({ const Value t58969[] = {Value(0.01)}; call(G.space_3755, undefined, t58969, uint32_t(1)); }); set(L5_32176, NM(57), t58970, SITE(36787)); t58970; });
if (truthy(get(L5_32176, NM(1446), SITE(36788)))) {
(void)({ const Value t58971 = Value(function(w3635, "", 0, {}, 2)); set(L5_32176, NM(1446), t58971, SITE(36789)); t58971; });
}
(void)({ const Value t58972 = listed({Value(255.0), Value(252.0), Value(244.0)}); set(L5_32176, NM(349), t58972, SITE(36790)); t58972; });
(void)({ const Value t58974 = ({ const Value t58973[] = {get(L5_32176, NM(104), SITE(36791)), listed({Value(15.0), Value(16.0), Value(20.0)}), Value(((0.55 * (1.0 - num(get(L5_32176, NM(502), SITE(36792))))) * (1.0 - v_32171)))}; call(G.mixc3_2579, undefined, t58973, uint32_t(3)); }); set(L5_32176, NM(104), t58974, SITE(36793)); t58974; });
if ((v_32171 > 0.0)) {
(void)({ const Value t58976 = ({ const Value t58975[] = {get(L5_32176, NM(104), SITE(36794)), listed({Value(34.0), Value(34.0), Value(42.0)}), Value(((0.5 * v_32171) * (1.0 - d_32172)))}; call(G.mixc3_2579, undefined, t58975, uint32_t(3)); }); set(L5_32176, NM(104), t58976, SITE(36795)); t58976; });
}
(void)({ const Value t58977 = L5_32176; const Value t58979 = get(t58977, NM(68), SITE(36796)); const double t58980 = (num(t58979) * 0.4); set(t58977, NM(68), Value(t58980), SITE(36797)); t58980; });
(void)({ const Value t58981 = L5_32176; const Value t58983 = get(t58981, NM(501), SITE(36798)); const double t58984 = (num(t58983) * (1.0 - v_32171)); set(t58981, NM(501), Value(t58984), SITE(36799)); t58984; });
(void)({ const Value t58985 = listed({Value(0.0), Value(0.0)}); set(L5_32176, NM(1326), t58985, SITE(36800)); t58985; });
return undefined;
}
// function 118813
Value w3631(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t58986[] = {Value(0.014)}; call(G.space_3755, undefined, t58986, uint32_t(1)); });
}
// function 119928
Value w3698(const Call& c) { (void)c;     Value v_32788 = c[0]; 
return Value((num(v_32788) * 0.8));
}
// scramble 124646
Value f3964(Value K2_34725, Value i_34726, Value T6_34727) { Globals& G = *now_; 
Value P15_34728 = ({ const Value t64738[] = {K2_34725, T6_34727}; call(G.at10_4036, undefined, t64738, uint32_t(2)); }); Value f3_34729 = ({ const Value t64739[] = {K2_34725}; call(G.near6_3195, undefined, t64739, uint32_t(1)); }); const Value t64740 = K2_34725; needObject(t64740); Value L5_34730 = get(t64740, NM(207), SITE(39947)); Value c2_34731 = get(t64740, NM(186), SITE(39948)); Value s2_34732 = get(i_34726, NM(516), SITE(39949)); const Value t64741 = T6_34727; needObject(t64741); Value r4_34733 = get(t64741, NM(61), SITE(39950));
(void)({ const Value t64742 = P15_34728; ({ const Value t64743[] = {Value((-24.0)), Value(0.0), Value(15.0), Value(36.0), ({ const Value t64744[] = {listed({Value(148.0), Value(152.0), Value(154.0)})}; call(f3_34729, undefined, t64744, uint32_t(1)); })}; invoke(t64742, NM(488), SITE(39951), t64743, uint32_t(5)); }); });
(void)({ const Value t64745[] = {K2_34725, P15_34728, Value((-23.4)), Value(4.0), Value(13.8), Value(31.0), Value(6.0), Value(9.0), s2_34732, made(SHAPE(619), {Value(0.8), Value(0.6)})}; call(G.panes4_3935, undefined, t64745, uint32_t(10)); });
(void)({ const Value t64746[] = {K2_34725, P15_34728, Value((-23.0)), Value(14.0), Value(13.0), Value(9.0), Value(0.0), s2_34732}; call(G.face4_4045, undefined, t64746, uint32_t(8)); });
(void)({ const Value t64747[] = {K2_34725, P15_34728, Value((-22.6)), Value(25.0), Value(5.0), Value(9.0), Value(1.0), add(s2_34732, Value(3.0))}; call(G.face4_4045, undefined, t64747, uint32_t(8)); });
{ double e_34739 = 0.0;
for (; (e_34739 < 4.0); (e_34739 = (e_34739 + 1.0))) {
(void)({ const Value t64749[] = {K2_34725, P15_34728, Value(((-16.4) + (e_34739 * 1.85))), Value(24.6), Value(1.6), Value(9.4), ({ const Value t64750[] = {get(G.WORD_3925, NM(226), SITE(39952)), ({ const Value t64751[] = {Value((20.0 + e_34739))}; call(r4_34733, undefined, t64751, uint32_t(1)); })}; call(G.pickOf3_3983, undefined, t64750, uint32_t(2)); }), ({ Value t64753 = G.BAND_3915; element(t64753, ({ const Value t64752[] = {add(s2_34732, Value(e_34739)), Value(8.0)}; call(G.mod2_3982, undefined, t64752, uint32_t(2)); })); }), made(SHAPE(637), {Value(1.0)})}; call(G.plate5_3934, undefined, t64749, uint32_t(9)); });
} }
(void)({ const Value t64754 = P15_34728; ({ const Value t64755[] = {Value(9.0), Value(0.0), Value(15.0), Value(30.0), ({ const Value t64756[] = {listed({Value(188.0), Value(184.0), Value(176.0)})}; call(f3_34729, undefined, t64756, uint32_t(1)); })}; invoke(t64754, NM(488), SITE(39953), t64755, uint32_t(5)); }); });
(void)({ const Value t64757[] = {K2_34725, P15_34728, Value(9.6), Value(14.4), Value(13.8), Value(15.0), Value(6.0), Value(4.0), add(s2_34732, Value(9.0)), made(SHAPE(619), {Value(0.8), Value(0.6)})}; call(G.panes4_3935, undefined, t64757, uint32_t(10)); });
(void)({ const Value t64758[] = {K2_34725, P15_34728, Value(9.8), Value(5.4), Value(13.4), Value(8.0), Value(2.0), add(s2_34732, Value(6.0))}; call(G.face4_4045, undefined, t64758, uint32_t(8)); });
(void)({ const Value t64759[] = {K2_34725, P15_34728, Value(10.0), Value(30.4), Value(13.0), Value(3.2), ({ const Value t64760[] = {get(G.WORD_3925, NM(1769), SITE(39954)), ({ const Value t64761[] = {Value(3.0)}; call(r4_34733, undefined, t64761, uint32_t(1)); })}; call(G.pickOf3_3983, undefined, t64760, uint32_t(2)); }), ({ Value t64763 = G.BAND_3915; element(t64763, ({ const Value t64762[] = {add(s2_34732, Value(2.0)), Value(8.0)}; call(G.mod2_3982, undefined, t64762, uint32_t(2)); })); }), Value(object())}; call(G.plate5_3934, undefined, t64759, uint32_t(9)); });
Value g_34734 = ({ const Value t64764 = c2_34731; ({ const Value t64765[] = {({ const Value t64766 = P15_34728; ({ const Value t64767[] = {Value((-9.0))}; invoke(t64766, NM(481), SITE(39955), t64767, uint32_t(1)); }); }), Value(0.0), ({ const Value t64768 = P15_34728; ({ const Value t64769[] = {Value(9.0)}; invoke(t64768, NM(481), SITE(39956), t64769, uint32_t(1)); }); }), Value(0.0)}; invoke(t64764, NM(301), SITE(39957), t64765, uint32_t(4)); }); }); Value ga_34735 = ({ const Value t64770 = L5_34730; ({ const Value t64771[] = {listed({Value(96.0), Value(122.0), Value(142.0)})}; invoke(t64770, NM(193), SITE(39958), t64771, uint32_t(1)); }); }); Value hi_34736 = ({ const Value t64772 = K2_34725; ({ const Value t64773[] = {ga_34735, get(L5_34730, NM(506), SITE(39959)), Value(0.45)}; invoke(t64772, NM(480), SITE(39960), t64773, uint32_t(3)); }); });
(void)({ const Value t64774 = g_34734; ({ const Value t64775[] = {Value(0.0), ({ const Value t64776 = K2_34725; ({ const Value t64777[] = {({ const Value t64778 = K2_34725; ({ const Value t64779[] = {ga_34735, G.BLACK21_3911, Value(0.3)}; invoke(t64778, NM(480), SITE(39961), t64779, uint32_t(3)); }); })}; invoke(t64776, NM(479), SITE(39962), t64777, uint32_t(1)); }); })}; invoke(t64774, NM(45), SITE(39963), t64775, uint32_t(2)); }); });
(void)({ const Value t64780 = g_34734; ({ const Value t64781[] = {Value(0.36), ({ const Value t64782 = K2_34725; ({ const Value t64783[] = {hi_34736}; invoke(t64782, NM(479), SITE(39964), t64783, uint32_t(1)); }); })}; invoke(t64780, NM(45), SITE(39965), t64781, uint32_t(2)); }); });
(void)({ const Value t64784 = g_34734; ({ const Value t64785[] = {Value(1.0), ({ const Value t64786 = K2_34725; ({ const Value t64787[] = {({ const Value t64788 = K2_34725; ({ const Value t64789[] = {ga_34735, G.BLACK21_3911, Value(0.34)}; invoke(t64788, NM(480), SITE(39966), t64789, uint32_t(3)); }); })}; invoke(t64786, NM(479), SITE(39967), t64787, uint32_t(1)); }); })}; invoke(t64784, NM(45), SITE(39968), t64785, uint32_t(2)); }); });
(void)({ const Value t64790 = P15_34728; ({ const Value t64791[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(27.0), g_34734}; invoke(t64790, NM(488), SITE(39969), t64791, uint32_t(5)); }); });
{ double e_34740 = 1.0;
for (; (e_34740 < 9.0); (e_34740 = (e_34740 + 1.0))) {
(void)({ const Value t64793 = P15_34728; ({ const Value t64794[] = {Value((-9.0)), Value((e_34740 * 3.0)), Value(18.0), Value(0.3), ({ const Value t64795[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; call(f3_34729, undefined, t64795, uint32_t(1)); }), Value(false)}; invoke(t64793, NM(488), SITE(39970), t64794, uint32_t(6)); }); });
} }
if (less(({ const Value t64796[] = {K2_34725}; call(G.eve3_3928, undefined, t64796, uint32_t(1)); }), Value(0.03), 1)) {
{
{ double e_34741 = 0.0;
for (; (e_34741 < 8.0); (e_34741 = (e_34741 + 1.0))) {
if (((e_34741 < 3.0) || less(({ const Value t64798[] = {Value((30.0 + e_34741))}; call(r4_34733, undefined, t64798, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ const Value t64799 = P15_34728; ({ const Value t64800[] = {Value((-9.0)), Value(((e_34741 * 3.0) + 0.4)), Value(18.0), Value(2.4), ({ const Value t64801 = K2_34725; ({ const Value t64802[] = {({ const Value t64803 = K2_34725; ({ const Value t64804[] = {G.WARM25_3909, G.COOL5_3910, ({ const Value t64805[] = {Value((40.0 + e_34741))}; call(r4_34733, undefined, t64805, uint32_t(1)); })}; invoke(t64803, NM(480), SITE(39971), t64804, uint32_t(3)); }); }), Value((0.5 * num(({ const Value t64806[] = {K2_34725}; call(G.eve3_3928, undefined, t64806, uint32_t(1)); }))))}; invoke(t64801, NM(479), SITE(39972), t64802, uint32_t(2)); }); }), Value(false)}; invoke(t64799, NM(488), SITE(39973), t64800, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t64807[] = {K2_34725, P15_34728, Value((-6.2)), Value(18.6), Value(12.4), Value(3.0), ({ Value t64809 = listed({TX(2482), TX(2483), TX(2484)}); element(t64809, ({ const Value t64808[] = {s2_34732, Value(3.0)}; call(G.mod2_3982, undefined, t64808, uint32_t(2)); })); }), listed({Value(226.0), Value(60.0), Value(110.0)}), Value(object())}; call(G.plate5_3934, undefined, t64807, uint32_t(9)); });
(void)({ const Value t64810 = P15_34728; ({ const Value t64811[] = {Value((-8.4)), Value(0.1), Value(16.8), Value(2.6), ({ const Value t64812 = K2_34725; ({ const Value t64813[] = {({ const Value t64814 = K2_34725; ({ const Value t64815[] = {({ const Value t64816 = L5_34730; ({ const Value t64817[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; invoke(t64816, NM(193), SITE(39974), t64817, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(214.0)}), Value((0.3 + (0.65 * num(({ const Value t64818[] = {K2_34725}; call(G.eve3_3928, undefined, t64818, uint32_t(1)); })))))}; invoke(t64814, NM(480), SITE(39975), t64815, uint32_t(3)); }); })}; invoke(t64812, NM(479), SITE(39976), t64813, uint32_t(1)); }); })}; invoke(t64810, NM(488), SITE(39977), t64811, uint32_t(5)); }); });
(void)({ const Value t64819 = P15_34728; ({ const Value t64820[] = {Value((-24.6)), Value(0.0), Value(16.0), Value(3.4), ({ const Value t64821[] = {K2_34725, ({ Value t64823 = G.BAND_3915; element(t64823, ({ const Value t64822[] = {s2_34732, Value(8.0)}; call(G.mod2_3982, undefined, t64822, uint32_t(2)); })); }), Value(0.8)}; call(G.lit6_3930, undefined, t64821, uint32_t(3)); })}; invoke(t64819, NM(488), SITE(39978), t64820, uint32_t(5)); }); });
(void)({ const Value t64824 = P15_34728; ({ const Value t64825[] = {({ const Value t64826[] = {get(G.WORD_3925, NM(1083), SITE(39979)), ({ const Value t64827[] = {Value(4.0)}; call(r4_34733, undefined, t64827, uint32_t(1)); })}; call(G.pickOf3_3983, undefined, t64826, uint32_t(2)); }), Value((-16.6)), Value(1.3), Value(1.1), ({ const Value t64828 = K2_34725; ({ const Value t64829[] = {G.WHITE25_3908, Value(0.95)}; invoke(t64828, NM(479), SITE(39980), t64829, uint32_t(2)); }); })}; invoke(t64824, NM(39), SITE(39981), t64825, uint32_t(5)); }); });
(void)({ const Value t64830 = P15_34728; ({ const Value t64831[] = {Value(9.0), Value(0.0), Value(15.0), Value(3.6), ({ const Value t64832[] = {listed({Value(70.0), Value(76.0), Value(84.0)})}; call(f3_34729, undefined, t64832, uint32_t(1)); })}; invoke(t64830, NM(488), SITE(39982), t64831, uint32_t(5)); }); });
(void)({ const Value t64833 = P15_34728; ({ const Value t64834[] = {Value(9.5), Value(0.2), Value(14.0), Value(2.5), ({ const Value t64835 = K2_34725; ({ const Value t64836[] = {({ const Value t64837 = K2_34725; ({ const Value t64838[] = {({ const Value t64839 = L5_34730; ({ const Value t64840[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; invoke(t64839, NM(193), SITE(39983), t64840, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.25 + (0.7 * num(({ const Value t64841[] = {K2_34725}; call(G.eve3_3928, undefined, t64841, uint32_t(1)); })))))}; invoke(t64837, NM(480), SITE(39984), t64838, uint32_t(3)); }); })}; invoke(t64835, NM(479), SITE(39985), t64836, uint32_t(1)); }); })}; invoke(t64833, NM(488), SITE(39986), t64834, uint32_t(5)); }); });
double y_34737 = (-1.05);
(void)({ const Value t64842 = P15_34728; ({ const Value t64843[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value(9.0), Value(0.0)}), listed({Value(10.4), Value((-1.5))}), listed({Value((-10.4)), Value((-1.5))})}), ({ const Value t64844[] = {listed({Value(74.0), Value(76.0), Value(80.0)})}; call(f3_34729, undefined, t64844, uint32_t(1)); }), Value(false)}; invoke(t64842, NM(487), SITE(39987), t64843, uint32_t(3)); }); });
{ double e_34742 = 0.0;
for (; (e_34742 < 11.0); (e_34742 = (e_34742 + 1.0))) {
{
double x_34743 = ((-8.2) + (e_34742 * 1.62));
(void)({ const Value t64846 = P15_34728; ({ const Value t64847[] = {listed({listed({Value(x_34743), Value((-0.16))}), listed({Value((x_34743 + 0.8)), Value((-0.16))}), listed({Value(((x_34743 + 0.8) + ((x_34743 + 0.8) * 0.12))), Value(y_34737)}), listed({Value((x_34743 + (x_34743 * 0.12))), Value(y_34737)})}), ({ const Value t64848[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(f3_34729, undefined, t64848, uint32_t(1)); }), Value(false)}; invoke(t64846, NM(487), SITE(39988), t64847, uint32_t(3)); }); });
}
} }
double walk6_34738 = Jmod(num(({ double t64850 = (num(get(K2_34725, NM(507), SITE(39989))) * 0.036); add(Value(t64850), ({ const Value t64849[] = {Value(5.0)}; call(r4_34733, undefined, t64849, uint32_t(1)); })); })), 1.0);
(void)({ const Value t64851[] = {K2_34725, Value((num(get(i_34726, NM(103), SITE(39990))) - 13.0)), Value((num(get(i_34726, NM(522), SITE(39991))) - 0.6)), Value(6.0), s2_34732, Value(7.0)}; call(G.crowd3_4038, undefined, t64851, uint32_t(6)); });
(void)({ const Value t64852[] = {K2_34725, add(get(i_34726, NM(103), SITE(39992)), Value(13.0)), Value((num(get(i_34726, NM(522), SITE(39993))) - 0.6)), Value(6.0), add(s2_34732, Value(1.0)), Value(7.0)}; call(G.crowd3_4038, undefined, t64852, uint32_t(6)); });
{ double e_34744 = 0.0;
for (; (e_34744 < 9.0); (e_34744 = (e_34744 + 1.0))) {
{
double d_34745 = (truthy(double(i32(e_34744) & i32(1.0))) ? 1.0 : (-1.0)); double u_34746 = (((walk6_34738 * 34.0) - 4.0) - (2.4 * num(({ const Value t64854[] = {s2_34732, Value(e_34744), Value(8.0)}; call(G.hash_268, undefined, t64854, uint32_t(3)); })))); Value a2_34747 = ({ const Value t64855[] = {Value(u_34746), Value(0.0), Value(26.0), Value(2.0)}; call(G.fadeAt_3978, undefined, t64855, uint32_t(4)); });
if (less(a2_34747, Value(0.02), 1)) {
{
Value g0_34748 = get(c2_34731, NM(30), SITE(39994));
(void)({ const double t64856 = (num(g0_34748) * num(a2_34747)); set(c2_34731, NM(30), Value(t64856), SITE(39995)); t64856; });
(void)({ const Value t64857 = K2_34725; ({ const Value t64858[] = {add(get(i_34726, NM(103), SITE(39996)), Value((d_34745 * (u_34746 - 13.0)))), Value(({ double t64859 = (num(get(i_34726, NM(522), SITE(39997))) - 0.3); (t64859 - (0.5 * Jmod(e_34744, 3.0))); })), ({ Obj* t64860 = object(4); copyInto(t64860, ({ const Value t64861 = K2_34725; ({ const Value t64862[] = {Value(({ double t64863 = (num(s2_34732) * 3.0); (t64863 + e_34744); }))}; invoke(t64861, NM(578), SITE(39998), t64862, uint32_t(1)); }); })); t64860->put(NM(370), Value(d_34745)); t64860->put(NM(784), Value(((u_34746 / 0.72) * M_PI))); t64860->put(NM(84), ((Jmod(e_34744, 4.0) == 1.0) ? TX(510) : ({ 0.0; undefined; }))); Value{t64860}; })}; invoke(t64857, NM(579), SITE(39999), t64858, uint32_t(3)); }); });
(void)({ const Value t64864 = g0_34748; set(c2_34731, NM(30), t64864, SITE(40000)); t64864; });
}
}
}
} }
(void)f3965(K2_34725, P15_34728, (-10.6), 0.0, s2_34732);
(void)f3965(K2_34725, P15_34728, 10.6, 1.0, s2_34732);
return undefined;
}
Value w3964(const Call& c) { (void)c;  return Value(f3964(c[0], c[1], c[2])); }
// function 126352
Value w4030(const Call& c) { (void)c;   const double n3_35311 = num(c.fn->held_()[0]); const Value t_35312 = c.fn->held_()[1]; const Value PX_35306 = c.fn->held_()[2]; const double len3_35314 = num(c.fn->held_()[3]); const Value K2_35302 = c.fn->held_()[4]; const Value PY_35307 = c.fn->held_()[5]; const Value c2_35303 = c.fn->held_()[6]; const Value css12_35305 = c.fn->held_()[7]; const Value f3_35309 = c.fn->held_()[8]; const Value dz_35310 = c.fn->held_()[9]; const Value world_35308 = c.fn->held_()[10];  const Value t66513 = listOf(c[0]); Value X_35329 = element(t66513, 0.0); Value q2_35330 = element(t66513, 1.0); Value k_35331 = element(t66513, 2.0); Value e_35332 = c[1]; 
(void)({ double t66514 = (3.3 + (Jmod(num(e_35332), 3.0) * 1.6)); f4029(X_35329, 60.0, t66514, 0.34, q2_35330, (((0.34 * n3_35311) * num(k_35331)) * num(t_35312)), PX_35306, len3_35314, K2_35302, PY_35307, c2_35303, css12_35305, f3_35309, dz_35310, world_35308); });
(void)f4029(X_35329, 40.2, 0.06, 0.3, q2_35330, (((0.3 * n3_35311) * num(k_35331)) * num(t_35312)), PX_35306, len3_35314, K2_35302, PY_35307, c2_35303, css12_35305, f3_35309, dz_35310, world_35308);
return undefined;
}
// r4 130540
Value f4237(Value e_36814, Value sd_36783, Box* i_36796, Box* j_36792, Value side8_36794) { Globals& G = *now_; 
return ({ const Value t68994[] = {sd_36783, add(Value(1690.0), e_36814), ({ double t68995 = (num(i_36796->v) * 128.0); add(Value(t68995), j_36792->v); }), side8_36794}; call(G.hash_268, undefined, t68994, uint32_t(4)); });
}
Value w4237(const Call& c) { (void)c; const Value sd_36783 = c.fn->held_()[0]; Box* i_36796 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_36792 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_36794 = c.fn->held_()[3]; return Value(f4237(c[0], sd_36783, i_36796, j_36792, side8_36794)); }
// r4 130577
Value f4249(Value e_36913, Value sd_36896, Box* s2_36899, Value side8_36898) { Globals& G = *now_; 
return ({ const Value t69111[] = {sd_36896, add(Value(1790.0), e_36913), s2_36899->v, side8_36898}; call(G.hash_268, undefined, t69111, uint32_t(4)); });
}
// m3 130764
Value f4286(double al_37147, double y_37148, Box* a2_37114, Value b_37119, double u_37144) { Globals& G = *now_; 
Value A3_37149 = ({ const Value t69531 = a2_37114->v; ({ const Value t69532[] = {Value(al_37147), Value(y_37148)}; invoke(t69531, NM(81), SITE(42934), t69532, uint32_t(2)); }); }); Value B14_37150 = ({ const Value t69533 = b_37119; ({ const Value t69534[] = {Value(al_37147), Value(y_37148)}; invoke(t69533, NM(81), SITE(42935), t69534, uint32_t(2)); }); });
return listed({({ const Value t69535[] = {element(A3_37149, 0.0), element(B14_37150, 0.0), Value(u_37144)}; call(G.mix3_265, undefined, t69535, uint32_t(3)); }), ({ const Value t69536[] = {element(A3_37149, 1.0), element(B14_37150, 1.0), Value(u_37144)}; call(G.mix3_265, undefined, t69536, uint32_t(3)); }), ({ const Value t69537[] = {element(A3_37149, 2.0), element(B14_37150, 2.0), Value(u_37144)}; call(G.mix3_265, undefined, t69537, uint32_t(3)); })});
}
// function 130873
Value w4310(const Call& c) { (void)c;   const Value P15_37309 = c.fn->held_()[0];  Value d_37323 = c[0]; 
return Value(less(d_37323, get(get(P15_37309, NM(1204), SITE(43107)), NM(428), SITE(43108)), 0));
}
// function 130981
Value w4330(const Call& c) { (void)c;   const bool fresh5_37446 = truthy(c.fn->held_()[0]);  Value v_37466 = c[0]; 
return Value((num(v_37466) * (fresh5_37446 ? 1.3 : 1.14)));
}
// deep4 134960
double f4477(Value n3_38705, Value j_38701) { Globals& G = *now_; 
Value q3_38706 = ({ const Value t72018[] = {n3_38705, add(Value(653.0), j_38701)}; call(G.hash_268, undefined, t72018, uint32_t(2)); }); Value big4_38707 = ({ const Value t72019[] = {Value(std::floor((num(n3_38705) / 5.0))), add(Value(655.0), j_38701)}; call(G.hash_268, undefined, t72019, uint32_t(2)); });
return ({ double t72021 = (0.08 + (0.34 * num(q3_38706))); (t72021 + (less(big4_38707, Value(0.34), 0) ? (0.75 * num(({ const Value t72020[] = {n3_38705, add(Value(657.0), j_38701)}; call(G.hash_268, undefined, t72020, uint32_t(2)); }))) : 0.0)); });
}
// oo 134985
double f4480(Value X_38731) { 
return ({ double t72033 = ({ double t72032 = ((-1.85) + (0.17 * std::sin(((num(X_38731) / 4.1) + 1.0)))); (t72032 + (0.08 * std::sin((num(X_38731) / 1.7)))); }); (t72033 + (less(X_38731, Value(78.0), 1) ? ((-0.016) * Jpow((num(X_38731) - 78.0), 2.0)) : 0.0)); });
}
// function 135160
Value w4509(const Call& c) { (void)c;   const Value q2_38880 = c.fn->held_()[0]; const Value r4_38881 = c.fn->held_()[1];  Value v_38884 = c[0]; 
return Value((({ double t72292 = (num(element(q2_38880, 1.0)) - num(v_38884)); (t72292 * (num(element(r4_38881, 1.0)) - num(v_38884))); }) < 0.0));
}
// p 138011
Value f4644(double t_39881, Value y_39882, double x_39874, Value w_39869, Value z_39875) { 
return listed({Value((x_39874 + ((num(w_39869) / 2.0) * std::sin(t_39881)))), y_39882, Value((num(z_39875) - ((num(w_39869) / 2.0) * std::cos(t_39881))))});
}
// cuts2 138048
Value f4660(Value b_39949, Box* over25_39783, Value s2_39765, Value f3_39743) { Globals& G = *now_; 
if (truthy(({ const Value t74267 = ({ const Value t74266 = lengthOf(over25_39783->v, SITE(45932)); truthy(t74266) ? t74266 : get(over25_39783->v, NM(862), SITE(45933)); }); truthy(t74267) ? t74267 : Value(equal(get(s2_39765, NM(83), SITE(45934)), TX(1085))); }))) {
return over25_39783->v;
}
for (Walk t74268(get(f3_39743, NM(117), SITE(45935))); t74268.next();) { Value q2_39950 = t74268.now();
{
if (((equal(q2_39950, s2_39765) || ({ Value t74269 = get(q2_39950, NM(126), SITE(45936)); less(t74269, get(s2_39765, NM(126), SITE(45937)), 0); })) || equal(get(q2_39950, NM(1870), SITE(45938)), TX(2612)))) {
continue;
}
Value bs_39951 = ({ const Value t74270[] = {Value(({ Value t74271 = get(q2_39950, NM(368), SITE(45939)); Jmax(num(t74271), num(get(s2_39765, NM(368), SITE(45940)))); }))}; call(b_39949, undefined, t74270, uint32_t(1)); });
bool level2_39952 = (less(({ const Value t74272[] = {Value((num(get(q2_39950, NM(129), SITE(45941))) - num(bs_39951)))}; call(G.abs10_4509, undefined, t74272, uint32_t(1)); }), Value(0.25), 0) && equal(({ const Value t74273[] = {get(q2_39950, NM(369), SITE(45942))}; call(b_39949, undefined, t74273, uint32_t(1)); }), bs_39951));
for (Walk t74274(listed({(level2_39952 ? null : q2_39950), get(q2_39950, NM(491), SITE(45943))})); t74274.next();) { Value e_39953 = t74274.now();
if (truthy(({ const Value t74276 = e_39953; !truthy(t74276) ? t74276 : Value(less(({ const Value t74275[] = {get(e_39953, NM(321), SITE(45944)), get(e_39953, NM(322), SITE(45945)), Value((num(get(s2_39765, NM(321), SITE(45946))) - 2.0)), add(get(s2_39765, NM(322), SITE(45947)), Value(2.0))}; call(G.cross4_4518, undefined, t74275, uint32_t(4)); }), Value(0.1), 1)); }))) {
(void)({ const Value t74277 = over25_39783->v; ({ const Value t74278[] = {({ const Value t74279[] = {e_39953}; call(G.hull5_4530, undefined, t74279, uint32_t(1)); })}; invoke(t74277, NM(2), SITE(45948), t74278, uint32_t(1)); }); });
}
}
}
}
(void)({ const double t74280 = 1.0; set(over25_39783->v, NM(862), Value(t74280), SITE(45949)); t74280; });
return over25_39783->v;
}
// P15 139540
Value f4812(Value X_40885, Value d_40886, Value V5_40863, Value q2_40876) { 
return ({ Value t75768 = ({ const Value t75764 = V5_40863; ({ const Value t75765[] = {get(q2_40876, NM(481), SITE(47164))}; invoke(t75764, NM(481), SITE(47165), t75765, uint32_t(1)); }); }); add(t75768, Value(({ double t75767 = ({ double t75766 = (num(X_40885) - num(get(q2_40876, NM(481), SITE(47166)))); (t75766 * num(get(V5_40863, NM(302), SITE(47167)))); }); (t75767 * f4810(d_40886)); }))); });
}
// indoors 139972
Value f4836(Value S44_40982, Value E2_40980, double a2_40969, Value b_40970, Value L5_40965, Value out10_40966, Value cache2_40971, Value sc_40964, Value S03_40968) { Globals& G = *now_; 
Value R6_40992 = get(S44_40982, NM(491), SITE(47391)); Value y12_40993 = add(E2_40980, Value(12.0)); double y02_40994 = ((-G.BACK4_4618) - 8.0);
{ double X_40995 = a2_40969;
for (; less(Value(X_40995), b_40970, 0); (void)(X_40995 = (X_40995 + 10.0))) {
if ((less(Value(X_40995), y12_40993, 0) && (X_40995 > (y02_40994 - 10.0)))) {
(void)({ double t76248 = X_40995; double t76249 = (X_40995 + 10.0); double t76250 = (G.EL2_4613 - 0.15); double t76251 = (G.ER2_4614 + 0.15); f4858(Value(t76248), Value(t76249), t76250, Value(t76251), R6_40992, f4854(get(S44_40982, NM(907), SITE(47392)), 0.62), MISSING, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968); });
}
} }
{ double X_40996 = (std::ceil(((a2_40969 / 8.0) - 0.000001)) * 8.0);
for (; ({ double t76253 = X_40996; (t76253 < (num(b_40970) - 0.000001)); }); (void)(X_40996 = (X_40996 + 8.0))) {
{
if ((less(Value(X_40996), y12_40993, 1) || (X_40996 < y02_40994))) {
continue;
}
(void)({ double t76254 = (X_40996 - 0.2); double t76255 = (X_40996 + 0.2); double t76256 = (G.EL2_4613 - 0.15); double t76257 = (G.ER2_4614 + 0.15); double t76258 = (num(R6_40992) - 0.3); f4858(Value(t76254), Value(t76255), t76256, Value(t76257), Value(t76258), f4854(get(S44_40982, NM(907), SITE(47393)), 0.55), MISSING, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968); });
(void)({ double t76259 = (X_40996 - 0.2); double t76260 = (X_40996 - 0.2); double t76261 = (G.EL2_4613 - 0.15); double t76262 = (G.ER2_4614 + 0.15); double t76263 = (num(R6_40992) - 0.3); f4857(Value(t76259), Value(t76260), t76261, Value(t76262), t76263, R6_40992, f4854(get(S44_40982, NM(907), SITE(47394)), 0.82), MISSING, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968); });
for (Walk t76264(listed({Value((-3.7)), Value(0.0)})); t76264.next();) { Value o_40997 = t76264.now();
for (Walk t76265(listed({Value(2.0), Value(6.0)})); t76265.next();) { Value e_40998 = t76265.now();
{
if ((equal(e_40998, Value(6.0)) && less(({ const Value t76266[] = {Value(91.0), Value(X_40996), o_40997}; call(G.hash_268, undefined, t76266, uint32_t(3)); }), Value(0.06), 0))) {
continue;
}
(void)({ double t76267 = (num(add(Value(X_40996), e_40998)) - 0.12); Value t76268 = add(add(Value(X_40996), e_40998), Value(0.12)); double t76269 = (num(o_40997) - 1.15); Value t76270 = add(o_40997, Value(1.15)); double t76271 = (num(R6_40992) - 0.2); double t76272 = (num(R6_40992) - 0.1); f4859(t76267, t76268, t76269, t76270, t76271, t76272, listed({Value(150.0), Value(154.0), Value(152.0)}), MISSING, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968); });
(void)({ double t76273 = (num(add(Value(X_40996), e_40998)) - 0.11); Value t76274 = add(add(Value(X_40996), e_40998), Value(0.11)); double t76275 = (num(o_40997) - 1.13); Value t76276 = add(o_40997, Value(1.13)); double t76277 = (num(R6_40992) - 0.21); f4858(Value(t76273), t76274, t76275, t76276, Value(t76277), listed({Value(240.0), Value(248.0), Value(242.0)}), 2.0, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968); });
(void)({ double t76278 = (num(add(Value(X_40996), e_40998)) - 0.125); double t76279 = (num(add(Value(X_40996), e_40998)) - 0.125); double t76280 = (num(o_40997) - 1.13); Value t76281 = add(o_40997, Value(1.13)); double t76282 = (num(R6_40992) - 0.19); double t76283 = (num(R6_40992) - 0.11); f4857(Value(t76278), Value(t76279), t76280, t76281, t76282, Value(t76283), listed({Value(226.0), Value(238.0), Value(230.0)}), 2.0, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968); });
}
}
}
}
} }
for (Walk t76284(listed({listed({Value(y02_40994), Value(1.0)}), listed({y12_40993, Value(1.0)})})); t76284.next();) { const Value t76285 = listOf(t76284.now()); Value X_40999 = element(t76285, 0.0); Value k_41000 = element(t76285, 1.0);
if (f4855(X_40999, a2_40969, b_40970)) {
{
double L__41001 = (G.EL2_4613 - 17.2); double R_2_41002 = (G.ER2_4614 + 17.2);
(void)f4857(X_40999, X_40999, L__41001, Value(R_2_41002), 0.0, R6_40992, f4854(get(S44_40982, NM(907), SITE(47395)), 1.02), MISSING, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968);
(void)({ double t76286 = (num(X_40999) - (0.02 * num(k_41000))); double t76287 = (num(X_40999) - (0.02 * num(k_41000))); f4857(Value(t76286), Value(t76287), L__41001, Value(R_2_41002), 1.0, Value(1.5), listed({Value(176.0), Value(142.0), Value(52.0)}), MISSING, L5_40965, out10_40966, cache2_40971, sc_40964, S03_40968); });
{ double i_41003 = 0.0;
for (; (i_41003 < 14.0); (i_41003 = (i_41003 + 1.0))) {
(void)({ const Value t76289 = L5_40965; ({ const Value t76290[] = {({ double t76291 = (num(X_40999) - 0.03); f4853(Value(t76291), Value((L__41001 + (i_41003 * 2.2))), Value(1.0), out10_40966, cache2_40971, sc_40964, S03_40968); }), ({ double t76292 = (num(X_40999) - 0.03); f4853(Value(t76292), Value(((L__41001 + (i_41003 * 2.2)) + 0.8)), Value(1.0), out10_40966, cache2_40971, sc_40964, S03_40968); }), ({ double t76293 = (num(X_40999) - 0.03); f4853(Value(t76293), Value(((L__41001 + (i_41003 * 2.2)) + 1.3)), Value(1.5), out10_40966, cache2_40971, sc_40964, S03_40968); }), ({ double t76294 = (num(X_40999) - 0.03); f4853(Value(t76294), Value(((L__41001 + (i_41003 * 2.2)) + 0.5)), Value(1.5), out10_40966, cache2_40971, sc_40964, S03_40968); }), G.DARK11_4633, Value(3.0)}; invoke(t76289, NM(767), SITE(47396), t76290, uint32_t(6)); }); });
} }
}
}
}
return undefined;
}
// handmade 140069
Value f4848(Value L5_40965, Value F6_40981, Value out10_40966, Value cache2_40971, Value sc_40964, Value S03_40968) { Globals& G = *now_; 
Value bam_41058 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value gold2_41059 = listed({listed({Value(214.0), Value(142.0), Value(40.0)}), listed({Value(206.0), Value(98.0), Value(36.0)})});
(void)f4849((G.EL2_4613 - 0.75), 5.3, 0.12, L5_40965, F6_40981, bam_41058, out10_40966, cache2_40971, sc_40964, S03_40968);
(void)f4849((G.ER2_4614 + 0.7), 5.5, (-0.08), L5_40965, F6_40981, bam_41058, out10_40966, cache2_40971, sc_40964, S03_40968);
double W9_41061 = (({ double t76333 = G.ER2_4614; (t76333 - G.EL2_4613); }) + 1.5); double n3_41062 = 20.0;
{ double i_41072 = 0.0;
for (; (i_41072 < n3_41062); (i_41072 = (i_41072 + 1.0))) {
{ double j_41073 = 0.0;
for (; (j_41073 < 2.0); (j_41073 = (j_41073 + 1.0))) {
(void)({ const Value t76336 = L5_40965; ({ const Value t76337[] = {({ double t76338 = (i_41072 / n3_41062); f4851(t76338, (j_41073 * 0.42), F6_40981, W9_41061, out10_40966, cache2_40971, sc_40964, S03_40968); }), ({ double t76339 = ((i_41072 + 1.0) / n3_41062); f4851(t76339, (j_41073 * 0.42), F6_40981, W9_41061, out10_40966, cache2_40971, sc_40964, S03_40968); }), ({ double t76340 = ((i_41072 + 1.0) / n3_41062); f4851(t76340, ((j_41073 * 0.42) + 0.42), F6_40981, W9_41061, out10_40966, cache2_40971, sc_40964, S03_40968); }), ({ double t76341 = (i_41072 / n3_41062); f4851(t76341, ((j_41073 * 0.42) + 0.42), F6_40981, W9_41061, out10_40966, cache2_40971, sc_40964, S03_40968); }), (truthy(double(i32(({ double t76342 = i_41072; (t76342 + j_41073); })) & i32(1.0))) ? listed({Value(218.0), Value(212.0), Value(196.0)}) : listed({Value(44.0), Value(46.0), Value(48.0)})), Value(3.0)}; invoke(t76336, NM(767), SITE(47424), t76337, uint32_t(6)); }); });
} }
} }
{ double i_41074 = 0.0;
for (; (i_41074 < 46.0); (i_41074 = (i_41074 + 1.0))) {
{
double u_41075 = ((i_41074 + 0.5) / 46.0); Value p_41076 = ({ double t76344 = (num(F6_40981) - 0.07); double t76345 = ((G.EL2_4613 - 0.7) + (u_41075 * W9_41061)); f4853(Value(t76344), Value(t76345), Value(((f4850(u_41075) - 0.1) - (0.22 * std::fabs(std::sin(((u_41075 * M_PI) * 7.0)))))), out10_40966, cache2_40971, sc_40964, S03_40968); });
(void)({ const Value t76346 = L5_40965; ({ const Value t76347[] = {listed({Value((num(element(p_41076, 0.0)) - 0.1)), Value((num(element(p_41076, 1.0)) - 0.1)), element(p_41076, 2.0)}), listed({add(element(p_41076, 0.0), Value(0.1)), Value((num(element(p_41076, 1.0)) - 0.1)), element(p_41076, 2.0)}), listed({add(element(p_41076, 0.0), Value(0.1)), add(element(p_41076, 1.0), Value(0.1)), element(p_41076, 2.0)}), listed({Value((num(element(p_41076, 0.0)) - 0.1)), add(element(p_41076, 1.0), Value(0.1)), element(p_41076, 2.0)}), element(gold2_41059, (truthy(Jmod(i_41074, 3.0)) ? 0.0 : 1.0)), Value(3.0)}; invoke(t76346, NM(767), SITE(47425), t76347, uint32_t(6)); }); });
}
} }
for (Walk t76348(listed({listed({Value((G.EL2_4613 - 0.75)), Value(0.12)}), listed({Value((G.ER2_4614 + 0.7)), Value((-0.08))})})); t76348.next();) { const Value t76349 = listOf(t76348.now()); Value o_41077 = element(t76349, 0.0); Value l_41078 = element(t76349, 1.0);
{ double i_41079 = 0.0;
for (; (i_41079 < 26.0); (i_41079 = (i_41079 + 1.0))) {
{
double h4_41080 = (0.5 + (i_41079 * 0.16)); double t_41081 = (i_41079 * 1.1);
Value p_41082 = ({ double t76352 = ((num(F6_40981) - 0.1) - (0.03 * std::cos(t_41081))); f4853(Value(t76352), add(({ Value t76351 = add(o_41077, Value(0.06)); add(t76351, Value(((num(l_41078) * h4_41080) / 5.3))); }), Value((0.1 * std::sin(t_41081)))), Value(h4_41080), out10_40966, cache2_40971, sc_40964, S03_40968); });
(void)({ const Value t76353 = L5_40965; ({ const Value t76354[] = {listed({Value((num(element(p_41082, 0.0)) - 0.09)), Value((num(element(p_41082, 1.0)) - 0.09)), element(p_41082, 2.0)}), listed({add(element(p_41082, 0.0), Value(0.09)), Value((num(element(p_41082, 1.0)) - 0.09)), element(p_41082, 2.0)}), listed({add(element(p_41082, 0.0), Value(0.09)), add(element(p_41082, 1.0), Value(0.09)), element(p_41082, 2.0)}), listed({Value((num(element(p_41082, 0.0)) - 0.09)), add(element(p_41082, 1.0), Value(0.09)), element(p_41082, 2.0)}), element(gold2_41059, (truthy(Jmod(i_41079, 4.0)) ? 0.0 : 1.0)), Value(3.0)}; invoke(t76353, NM(767), SITE(47426), t76354, uint32_t(6)); }); });
}
} }
}
for (Walk t76355(listed({Value(0.22), Value(0.5), Value(0.78)})); t76355.next();) { Value u_41083 = t76355.now();
(void)({ const Value t76356 = get(out10_40966, NM(197), SITE(47427)); ({ const Value t76357[] = {made(SHAPE(675), {({ double t76360 = (num(F6_40981) - 0.4); f4853(Value(t76360), Value(({ double t76359 = G.EL2_4613; (t76359 + (num(u_41083) * ({ double t76358 = G.ER2_4614; (t76358 - G.EL2_4613); }))); })), Value(4.0), out10_40966, cache2_40971, sc_40964, S03_40968); }), Value(1.5), listed({Value(1.0), Value(0.86), Value(0.58)}), Value(0.5), Value(3.0), ({ double t76363 = (num(F6_40981) - 0.8); f4853(Value(t76363), Value(({ double t76362 = G.EL2_4613; (t76362 + (num(u_41083) * ({ double t76361 = G.ER2_4614; (t76361 - G.EL2_4613); }))); })), Value(0.05), out10_40966, cache2_40971, sc_40964, S03_40968); })})}; invoke(t76356, NM(2), SITE(47428), t76357, uint32_t(1)); }); });
}
return undefined;
}
// barrier 140130
Value f4864(Value A3_41197, Value st6_41198) { Globals& G = *now_; 
Value m3_41199 = get(get(A3_41197, NM(4), SITE(47457)), NM(457), SITE(47458)); Value E2_41200 = get(m3_41199, NM(101), SITE(47459)); Value H7_41201 = ({ const Value t76412 = A3_41197; Value t76411 = get(t76412, NM(1907), SITE(47460)); if (!truthy(t76411)) { t76411 = ({ const Value t76413[] = {Value(900.0)}; construct(G.Heap_4727, t76413, uint32_t(1)); }); set(t76412, NM(1907), t76411, SITE(47461)); } t76411; }); Value W9_41202 = get(st6_41198, NM(1572), SITE(47462)); Value c2_41203 = ({ Value t76415; t76415 = ({ const Value t76416 = W9_41202; if (t76416.none()) goto L76414; get(t76416, NM(196), SITE(47463)); }); L76414: t76415; }); Value was_41204 = ({ const Value t76417 = get(A3_41197, NM(1908), SITE(47464)); truthy(t76417) ? t76417 : TX(2); }); Value key7_41205 = (truthy(c2_41203) ? ({ const Value t76418 = get(W9_41202, NM(174), SITE(47465)); ({ const Value t76419[] = {Value(3.0)}; invoke(t76418, NM(437), SITE(47466), t76419, uint32_t(1)); }); }) : TX(2687));
if ((({ Value t76420 = add(get(m3_41199, NM(103), SITE(47467)), E2_41200); (num(t76420) - num(get(st6_41198, NM(103), SITE(47468)))); }) > 1500.0)) {
{
(void)({ const Value t76421 = null; set(A3_41197, NM(1909), t76421, SITE(47469)); t76421; });
return undefined;
}
}
Value p_41206 = ({ const Value t76422 = get(A3_41197, NM(1565), SITE(47470)); ({ const Value t76423[] = {add(get(m3_41199, NM(103), SITE(47471)), E2_41200), Value(object())}; invoke(t76422, NM(81), SITE(47472), t76423, uint32_t(2)); }); }); Value e_41207 = get(A3_41197, NM(287), SITE(47473)); double ca_41208 = std::cos(num(get(p_41206, NM(60), SITE(47474)))); double sa_41209 = std::sin(num(get(p_41206, NM(60), SITE(47475))));
if (!equal(was_41204, key7_41205)) {
{
(void)({ const Value t76424 = key7_41205; set(A3_41197, NM(1908), t76424, SITE(47476)); t76424; });
(void)({ const double t76425 = 0.0; set(H7_41201, NM(126), Value(t76425), SITE(47477)); t76425; });
Value mid6_41210 = ({ const Value t76429 = ({ Value t76427; t76427 = get(({ const Value t76428 = W9_41202; if (t76428.none()) goto L76426; get(t76428, NM(124), SITE(47478)); }), NM(271), SITE(47479)); L76426: t76427; }); truthy(t76429) ? t76429 : Value(0.0); }); Value give2_41211 = (truthy(c2_41203) ? ({ const Value t76430[] = {c2_41203, get(W9_41202, NM(174), SITE(47480))}; call(G.wallAt_4591, undefined, t76430, uint32_t(2)); }) : Value(0.0)); double soft9_41212 = (truthy(c2_41203) ? Jmax(num(give2_41211), (({ Value t76431 = get(c2_41203, NM(292), SITE(47481)); Jmin(num(t76431), num(get(c2_41203, NM(482), SITE(47482)))); }) + 0.1)) : 0.0);

{ double i_41234 = 0.0;
for (; (i_41234 < 44.0); (i_41234 = (i_41234 + 1.0))) {
{
double o_41235 = ({ double t76433 = G.EL2_4613; (t76433 + (i_41234 * 0.235)); }); Value q2_41236 = (truthy(double(i32(double(i32(i_41234) >> (u32(2.0) & 31))) & i32(1.0))) ? G.RED18_4634 : G.WHITE30_4635);
(void)f4868(0.0, 0.0, Value(o_41235), Value((o_41235 + 0.235)), 0.0, 1.15, q2_41236, give2_41211, undefined, H7_41201, mid6_41210, ca_41208, sa_41209);
(void)({ Value t76435 = f4866(G.WHITE30_4635, 0.8); f4868(0.0, 0.8, Value(o_41235), Value((o_41235 + 0.235)), 1.15, 1.15, t76435, give2_41211, Value(({ double t76434 = (num(give2_41211) * 0.6); Jmax(t76434, (num(give2_41211) - 0.55)); })), H7_41201, mid6_41210, ca_41208, sa_41209); });
}
} }
{ double r4_41237 = 0.0;
for (; (r4_41237 < 3.0); (r4_41237 = (r4_41237 + 1.0))) {
{ double i_41238 = 0.0;
for (; (i_41238 < 17.0); (i_41238 = (i_41238 + 1.0))) {
{
double o_41239 = ({ double t76438 = (G.EL2_4613 + 0.05); (t76438 + (i_41238 * 0.605)); }); double lean6_41240 = (truthy(c2_41203) ? ((0.05 * std::sin(({ double t76439 = (i_41238 * 3.1); (t76439 + (r4_41237 * 2.3)); }))) * Jmin(1.0, soft9_41212)) : 0.0); double d_41241 = Jmin((soft9_41212 + 0.45), num(add(give2_41211, Value(0.55))));
for (Walk t76440(listed({listed({Value(0.0), Value(0.13), Value(0.7)}), listed({Value(0.13), Value(0.41), Value(1.0)}), listed({Value(0.41), Value(0.54), Value(0.7)})})); t76440.next();) { const Value t76441 = listOf(t76440.now()); Value a2_41242 = element(t76441, 0.0); Value b_41243 = element(t76441, 1.0); Value k_41244 = element(t76441, 2.0);
(void)({ Value t76444 = add(Value(o_41239), a2_41242); Value t76445 = add(Value(o_41239), b_41243); double t76446 = ((r4_41237 * 0.27) + 0.01); double t76447 = ((r4_41237 * 0.27) + 0.25); Value t76448 = ({ Value t76443 = G.DARK11_4633; f4866(t76443, (num(k_41244) * (1.0 + (0.12 * double(i32(({ double t76442 = i_41238; (t76442 + r4_41237); })) & i32(1.0)))))); }); f4868((-0.7), (-0.7), t76444, t76445, t76446, t76447, t76448, Value((truthy(c2_41203) ? (d_41241 + lean6_41240) : 0.0)), undefined, H7_41201, mid6_41210, ca_41208, sa_41209); });
}
}
} }
} }
{ double i_41245 = 0.0;
for (; (i_41245 < 17.0); (i_41245 = (i_41245 + 1.0))) {
(void)({ double t76452 = ({ double t76450 = (G.EL2_4613 + 0.05); (t76450 + (i_41245 * 0.605)); }); double t76453 = ({ double t76451 = (G.EL2_4613 + 0.59); (t76451 + (i_41245 * 0.605)); }); Value t76454 = f4866(G.DARK11_4633, 1.3); f4868((-0.7), 0.0, Value(t76452), Value(t76453), 0.8, 0.8, t76454, Value((truthy(c2_41203) ? Jmin((soft9_41212 + 0.45), num(add(give2_41211, Value(0.55)))) : 0.0)), give2_41211, H7_41201, mid6_41210, ca_41208, sa_41209); });
} }
}
}
(void)({ const Value t76455 = get(A3_41197, NM(537), SITE(47483)); ({ const Value t76456[] = {TX(1971)}; invoke(t76455, NM(855), SITE(47484), t76456, uint32_t(1)); }); });
(void)({ const Value t76457 = p_41206; set(A3_41197, NM(1909), t76457, SITE(47485)); t76457; });
(void)({ const Value t76458 = get(A3_41197, NM(537), SITE(47486)); ({ const Value t76459[] = {TX(2688), Value(1.0)}; invoke(t76458, NM(76), SITE(47487), t76459, uint32_t(2)); }); });
(void)f4870(A3_41197);
return undefined;
}
Value w4864(const Call& c) { (void)c;  return Value(f4864(c[0], c[1])); }
// steam2 140223
Value f4878(Value A3_41303, Value st6_41304) { Globals& G = *now_; 
Value m3_41305 = get(get(A3_41303, NM(4), SITE(47594)), NM(457), SITE(47595)); Value S44_41306 = ({ const Value t76580[] = {get(A3_41303, NM(4), SITE(47596))}; call(G.siteOf_4415, undefined, t76580, uint32_t(1)); });
if ((!equal(get(S44_41306, NM(724), SITE(47597)), TX(917)) || !truthy(get(st6_41304, NM(780), SITE(47598))))) {
return undefined;
}
if (!equal(get(A3_41303, NM(1918), SITE(47599)), m3_41305)) {
{
(void)({ const Value t76581 = m3_41305; set(A3_41303, NM(1918), t76581, SITE(47600)); t76581; });
(void)({ const Value t76582 = construct(global(NM(653), SITE(47601)), nullptr, uint32_t(0)); set(A3_41303, NM(1919), t76582, SITE(47602)); t76582; });
}
}
double n0_41307 = std::floor(({ double t76584 = (({ Value t76583 = get(st6_41304, NM(103), SITE(47603)); (num(t76583) - num(get(m3_41305, NM(103), SITE(47604)))); }) - 8.0); (t76584 / G.G15_4621); })); Value l_41308 = Value(array()); Value e_41309 = get(A3_41303, NM(287), SITE(47605)); Value L5_41310 = ({ Value t76586; t76586 = ({ const Value t76587 = get(A3_41303, NM(1204), SITE(47606)); if (t76587.none()) goto L76585; get(t76587, NM(207), SITE(47607)); }); L76585: t76586; });
double made5_41312 = 0.0;
{ double n3_41319 = n0_41307;
for (; (n3_41319 < (n0_41307 + 4.0)); (n3_41319 = (n3_41319 + 1.0))) {
for (Walk t76589(listed({Value((-1.0)), Value(1.0)})); t76589.next();) { Value s2_41320 = t76589.now();
{
double k_41321 = ({ double t76590 = (n3_41319 * 2.0); (t76590 + double(less(s2_41320, Value(0.0), 1))); });
Value q2_41322 = ({ const Value t76591 = get(A3_41303, NM(1919), SITE(47608)); ({ const Value t76592[] = {Value(k_41321)}; invoke(t76591, NM(75), SITE(47609), t76592, uint32_t(1)); }); });
if (!truthy(q2_41322)) {
{
if (truthy(({ const double t76593 = made5_41312; made5_41312 = (t76593 + 1.0); t76593; }))) {
continue;
}
(void)({ const Value t76594 = get(A3_41303, NM(1919), SITE(47610)); ({ const Value t76595[] = {Value(k_41321), (q2_41322 = get(({ double t76596 = n3_41319; f4451(S44_41306, Value(t76596), s2_41320, get(m3_41305, NM(1853), SITE(47611)), MISSING); }), NM(1920), SITE(47612)))}; invoke(t76594, NM(76), SITE(47613), t76595, uint32_t(2)); }); });
}
}
for (Walk t76597(q2_41322); t76597.next();) { Value p_41323 = t76597.now();
for (Walk t76598(({ const Value t76600[] = {p_41323, get(st6_41304, NM(507), SITE(47614)), Value(0.0)}; call(G.puffs3_4413, undefined, t76600, uint32_t(3)); })); t76598.next();) { const Value t76599 = listOf(t76598.now()); Value dx_41324 = element(t76599, 0.0); Value y_41325 = element(t76599, 1.0); Value r4_41326 = element(t76599, 2.0); Value a2_41327 = element(t76599, 3.0);
{
Value w_41328 = ({ const Value t76601 = get(A3_41303, NM(1565), SITE(47615)); ({ const Value t76602[] = {add(({ Value t76603 = get(m3_41305, NM(103), SITE(47616)); add(t76603, get(p_41323, NM(481), SITE(47617))); }), dx_41324), (less(s2_41320, Value(0.0), 0) ? Value(({ double t76604 = (G.EL2_4613 - 0.15); (t76604 - num(get(p_41323, NM(473), SITE(47618)))); })) : ({ double t76605 = (G.ER2_4614 + 0.15); add(Value(t76605), get(p_41323, NM(473), SITE(47619))); })), y_41325}; invoke(t76601, NM(1059), SITE(47620), t76602, uint32_t(3)); }); });
(void)({ const Value t76606 = l_41308; ({ const Value t76607[] = {listed({Value(({ Value t76608 = element(w_41328, 0.0); (num(t76608) - num(element(e_41309, 0.0))); })), Value(({ Value t76609 = element(w_41328, 1.0); (num(t76609) - num(element(e_41309, 1.0))); })), Value(({ Value t76610 = element(w_41328, 2.0); (num(t76610) - num(element(e_41309, 2.0))); })), r4_41326, f4879(get(p_41323, NM(186), SITE(47621)), L5_41310), a2_41327})}; invoke(t76606, NM(2), SITE(47622), t76607, uint32_t(1)); }); });
}
}
}
}
}
} }
if (!truthy(lengthOf(l_41308, SITE(47623)))) {
return undefined;
}
Value g_41313 = get(get(A3_41303, NM(537), SITE(47624)), NM(127), SITE(47625)); Value X_41314 = get(A3_41303, NM(1600), SITE(47626)); Value b_41315 = ({ const Value t76612 = A3_41303; Value t76611 = get(t76612, NM(1921), SITE(47627)); if (!truthy(t76611)) { t76611 = ({ const Value t76613[] = {Value(((9.0 * 6.0) * 160.0))}; construct(global(NM(205), SITE(47629)), t76613, uint32_t(1)); }); set(t76612, NM(1921), t76611, SITE(47628)); } t76611; });
double j_41316 = 0.0;
for (Walk t76614(({ const Value t76616 = l_41308; ({ const Value t76617[] = {Value(0.0), Value(160.0)}; invoke(t76616, NM(74), SITE(47630), t76617, uint32_t(2)); }); })); t76614.next();) { const Value t76615 = listOf(t76614.now()); Value x_41329 = element(t76615, 0.0); Value y_41330 = element(t76615, 1.0); Value z_41331 = element(t76615, 2.0); Value r4_41332 = element(t76615, 3.0); Value c2_41333 = element(t76615, 4.0); Value a2_41334 = element(t76615, 5.0);
for (Walk t76618(G.CORNER2_4611); t76618.next();) { const Value t76619 = listOf(t76618.now()); Value u_41335 = element(t76619, 0.0); Value v_41336 = element(t76619, 1.0);
{
(void)({ double t76622 = ({ const double t76620 = j_41316; j_41316 = (t76620 + 1.0); t76620; }); ({ const Value t76621 = add(x_41329, Value(((num(element(X_41314, 0.0)) * num(u_41335)) * num(r4_41332)))); put(b_41315, Value(t76622), t76621); t76621; }); });
(void)({ double t76625 = ({ const double t76623 = j_41316; j_41316 = (t76623 + 1.0); t76623; }); ({ const Value t76624 = add(y_41330, Value((num(v_41336) * num(r4_41332)))); put(b_41315, Value(t76625), t76624); t76624; }); });
(void)({ double t76628 = ({ const double t76626 = j_41316; j_41316 = (t76626 + 1.0); t76626; }); ({ const Value t76627 = add(z_41331, Value(((num(element(X_41314, 2.0)) * num(u_41335)) * num(r4_41332)))); put(b_41315, Value(t76628), t76627); t76627; }); });
(void)({ const Value t76630 = u_41335; put(b_41315, Value(({ const double t76629 = j_41316; j_41316 = (t76629 + 1.0); t76629; })), t76630); t76630; });
(void)({ const Value t76632 = v_41336; put(b_41315, Value(({ const double t76631 = j_41316; j_41316 = (t76631 + 1.0); t76631; })), t76632); t76632; });
(void)({ double t76635 = ({ const double t76633 = j_41316; j_41316 = (t76633 + 1.0); t76633; }); ({ const Value t76634 = element(c2_41333, 0.0); put(b_41315, Value(t76635), t76634); t76634; }); });
(void)({ double t76638 = ({ const double t76636 = j_41316; j_41316 = (t76636 + 1.0); t76636; }); ({ const Value t76637 = element(c2_41333, 1.0); put(b_41315, Value(t76638), t76637); t76637; }); });
(void)({ double t76641 = ({ const double t76639 = j_41316; j_41316 = (t76639 + 1.0); t76639; }); ({ const Value t76640 = element(c2_41333, 2.0); put(b_41315, Value(t76641), t76640); t76640; }); });
(void)({ const Value t76643 = a2_41334; put(b_41315, Value(({ const double t76642 = j_41316; j_41316 = (t76642 + 1.0); t76642; })), t76643); t76643; });
}
}
}
(void)({ const Value t76644 = g_41313; ({ const Value t76645[] = {get(g_41313, NM(1826), SITE(47631))}; invoke(t76644, NM(1827), SITE(47632), t76645, uint32_t(1)); }); });
(void)({ const Value t76646 = g_41313; ({ const Value t76647[] = {Value(false)}; invoke(t76646, NM(1828), SITE(47633), t76647, uint32_t(1)); }); });
(void)({ const Value t76648 = get(A3_41303, NM(537), SITE(47634)); ({ const Value t76649[] = {TX(2577)}; invoke(t76648, NM(855), SITE(47635), t76649, uint32_t(1)); }); });
(void)({ const Value t76650 = g_41313; ({ const Value t76651[] = {element(get(get(get(get(get(A3_41303, NM(537), SITE(47636)), NM(124), SITE(47637)), NM(211), SITE(47638)), NM(125), SITE(47639)), NM(81), SITE(47640)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t76650, NM(1829), SITE(47641), t76651, uint32_t(4)); }); });
(void)({ const Value t76652 = get(A3_41303, NM(537), SITE(47642)); ({ const Value t76653[] = {TX(2577), b_41315, Value(j_41316)}; invoke(t76652, NM(780), SITE(47643), t76653, uint32_t(3)); }); });
(void)({ const Value t76654 = g_41313; ({ const Value t76655[] = {Value(true)}; invoke(t76654, NM(1828), SITE(47644), t76655, uint32_t(1)); }); });
return undefined;
}
Value w4878(const Call& c) { (void)c;  return Value(f4878(c[0], c[1])); }
// chute 140366
Value f4891(Value A3_41396, Value st6_41397, Value lit8_41398) { if (missing(lit8_41398)) lit8_41398 = listed({Value(1.0), Value(1.0), Value(1.0)}); 
Value q2_41399 = ({ Value t76826; t76826 = ({ const Value t76827 = get(st6_41397, NM(457), SITE(47772)); if (t76827.none()) goto L76825; get(t76827, NM(1930), SITE(47773)); }); L76825: t76826; }); Value me_41400 = get(get(A3_41396, NM(1195), SITE(47774)), NM(1077), SITE(47775));
if (((!truthy(q2_41399) || !less(get(q2_41399, NM(280), SITE(47776)), Value(0.05), 1)) || !truthy(me_41400))) {
return undefined;
}
Value gl_41401 = get(A3_41396, NM(537), SITE(47777)); Value T6_41402 = ({ const Value t76829 = A3_41396; Value t76828 = get(t76829, NM(1782), SITE(47778)); if (!truthy(t76828)) { t76828 = ({ const Value t76830 = Value(function(w4892, "", 0, {gl_41401}, 2)); call(t76830, undefined, nullptr, uint32_t(0)); }); set(t76829, NM(1782), t76828, SITE(47779)); } t76828; }); Value f3_41403 = get(q2_41399, NM(280), SITE(47780)); double r4_41404 = Jmax(0.2, (num(get(q2_41399, NM(61), SITE(47781))) * num(f3_41403))); double s2_41405 = ({ double t76833 = ({ Value t76832 = ({ Value t76831 = get(get(get(A3_41396, NM(4), SITE(47782)), NM(457), SITE(47783)), NM(103), SITE(47784)); add(t76831, get(get(st6_41397, NM(457), SITE(47785)), NM(1912), SITE(47786))); }); (num(t76832) - num(get(st6_41397, NM(85), SITE(47787)))); }); (t76833 - num(get(q2_41399, NM(473), SITE(47788)))); }); Value c2_41406 = ({ const Value t76834 = get(A3_41396, NM(1565), SITE(47789)); ({ const Value t76835[] = {Value(s2_41405), ({ Value t76836 = get(get(A3_41396, NM(1195), SITE(47790)), NM(271), SITE(47791)); add(t76836, Value((std::sin(num(get(q2_41399, NM(60), SITE(47792)))) * 2.0))); }), Value(Jmax((r4_41404 * 0.97), num(({ Value t76837 = add(get(q2_41399, NM(140), SITE(47793)), Value(0.25)); add(t76837, Value((0.35 * num(f3_41403)))); }))))}; invoke(t76834, NM(1059), SITE(47794), t76835, uint32_t(3)); }); }); Value e_41407 = get(A3_41396, NM(287), SITE(47795)); Value X_41408 = get(A3_41396, NM(1600), SITE(47796)); Value b_41409 = Value(array());
Value k_41412 = listed({({ const Value t76838 = get(A3_41396, NM(1565), SITE(47797)); ({ const Value t76839[] = {add(Value(s2_41405), get(q2_41399, NM(473), SITE(47798))), get(get(A3_41396, NM(1195), SITE(47799)), NM(271), SITE(47800)), get(q2_41399, NM(140), SITE(47801))}; invoke(t76838, NM(1059), SITE(47802), t76839, uint32_t(3)); }); })});
{ double i_41428 = 0.0;
for (; (i_41428 < 6.0); (i_41428 = (i_41428 + 1.0))) {
{
double t_41429 = (((i_41428 / 6.0) * M_PI) * 2.0);
(void)f4895(f4894(Value((std::cos(t_41429) * 0.92)), Value((std::sin(t_41429) * 0.92)), c2_41406, X_41408, r4_41404), X_41408, k_41412, b_41409, e_41407);
}
} }
for (Walk t76841(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t76841.next();) { const Value t76842 = listOf(t76841.now()); Value x_41430 = element(t76842, 0.0); Value y_41431 = element(t76842, 1.0);
(void)({ Value t76843 = f4894(x_41430, y_41431, c2_41406, X_41408, r4_41404); double t76844 = (0.5 + (num(x_41430) * 0.463)); f4893(t76843, t76844, (0.5 - (num(y_41431) * 0.463)), b_41409, e_41407); });
}
(void)({ const Value t76845 = gl_41401; ({ const Value t76846[] = {TX(2618), made(SHAPE(727), {Value(0.0), listed({Value(1.0), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t76847 = lit8_41398; ({ const Value t76848[] = {Value(function(w4897, "", 1, {}, 2))}; invoke(t76847, NM(16), SITE(47803), t76848, uint32_t(1)); }); })})}; invoke(t76845, NM(855), SITE(47804), t76846, uint32_t(2)); }); });
(void)({ const Value t76849 = gl_41401; ({ const Value t76850[] = {T6_41402}; invoke(t76849, NM(1137), SITE(47805), t76850, uint32_t(1)); }); });
(void)({ const Value t76851 = get(gl_41401, NM(127), SITE(47806)); ({ const Value t76852[] = {element(get(get(get(get(gl_41401, NM(124), SITE(47807)), NM(778), SITE(47808)), NM(125), SITE(47809)), NM(81), SITE(47810)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t76851, NM(1829), SITE(47811), t76852, uint32_t(4)); }); });
(void)({ const Value t76853 = gl_41401; ({ const Value t76854[] = {TX(2618), ({ const Value t76855[] = {b_41409}; construct(global(NM(205), SITE(47812)), t76855, uint32_t(1)); }), lengthOf(b_41409, SITE(47813))}; invoke(t76853, NM(780), SITE(47814), t76854, uint32_t(3)); }); });
return undefined;
}
Value w4891(const Call& c) { (void)c;  return Value(f4891(c[0], c[1], c[2])); }
// lampsOver 140482
Value f4915(Value X_41549, Value q2_41550, double key7_41551, Value l_41552, Value out10_41465, Value cache2_41470, Value sc_41463) { Globals& G = *now_; 
(void)({ const Value t77113 = out10_41465; Value t77112 = get(t77113, NM(197), SITE(47945)); if (!truthy(t77112)) { t77112 = Value(array()); set(t77113, NM(197), t77112, SITE(47946)); } t77112; });
for (Walk t77114(l_41552); t77114.next();) { Value u_41553 = t77114.now();
{
Value o_41554 = ({ Value t77116 = get(q2_41550, NM(207), SITE(47947)); add(t77116, Value((({ Value t77115 = get(q2_41550, NM(329), SITE(47948)); (num(t77115) - num(get(q2_41550, NM(207), SITE(47949)))); }) * num(u_41553)))); });
(void)({ const Value t77117 = get(out10_41465, NM(197), SITE(47950)); ({ const Value t77118[] = {made(SHAPE(675), {({ double t77119 = (num(X_41549) - 0.5); f4904(Value(t77119), o_41554, Value((G.LOW10_4651 - 0.1)), out10_41465, cache2_41470, sc_41463); }), Value(1.7), listed({Value(1.0), Value(0.95), Value(0.86)}), Value(0.55), Value(key7_41551), f4904(Value((num(X_41549) - 1.2)), o_41554, Value(0.05), out10_41465, cache2_41470, sc_41463)})}; invoke(t77117, NM(2), SITE(47951), t77118, uint32_t(1)); }); });
}
}
return undefined;
}
// s2 140681
Value f4936(double k_41714, double y_41715, Value e_41708, Value dx_41710, double r4_41712, Value dz_41711) { 
return listed({({ Value t77250 = element(e_41708, 0.0); add(t77250, Value(((num(dx_41710) * k_41714) * r4_41712))); }), add(element(e_41708, 1.0), Value(y_41715)), ({ Value t77251 = element(e_41708, 2.0); add(t77251, Value(((num(dz_41711) * k_41714) * r4_41712))); })});
}
// function 144770
Value w5122(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_42547 = c.fn->held_()[0]; const Value len3_42562 = c.fn->held_()[1];  Value a2_42845 = c[0]; 
return Value(less(({ const Value t79378[] = {get(E2_42547, NM(142), SITE(49304)), Value((num(get(a2_42845, NM(7), SITE(49305))) / num(len3_42562)))}; call(G.line6_4765, undefined, t79378, uint32_t(2)); }), Value(0.8), 0));
}
// longer 156729
Value w5424(const Call& c) { Globals& G = *now_; (void)c;     Value g_44749 = c[0]; Value name_44750 = c[1]; Value metres_44751 = c[2]; Value t82346 = c[3]; if (t82346.undef()) t82346 = Value(object()); const Value t82347 = t82346; needObject(t82347); Value t82348 = get(t82347, NM(532), SITE(51214)); if (t82348.undef()) t82348 = Value((-1.0)); Value i_44752 = t82348; Value t82349 = get(t82347, NM(729), SITE(51215)); if (t82349.undef()) t82349 = Value(false); Value wet7_44753 = t82349; 
Value G23_44754 = ({ const Value t82350 = element(G.GROUNDS_5184, name_44750); truthy(t82350) ? t82350 : get(G.GROUNDS_5184, NM(1274), SITE(51216)); });
if ((!truthy(g_44749) || ((!truthy(get(G23_44754, NM(2020), SITE(51217))) && equal(get(G23_44754, NM(183), SITE(51218)), Value(1.0))) && !truthy(wet7_44753)))) {
return Value(1.0);
}
Value m3_44755 = ({ const Value t82351 = G.kept15_5194; ({ const Value t82352[] = {g_44749}; invoke(t82351, NM(75), SITE(51219), t82352, uint32_t(1)); }); });
if (!truthy(m3_44755)) {
(void)({ const Value t82353 = G.kept15_5194; ({ const Value t82354[] = {g_44749, (m3_44755 = Value(object()))}; invoke(t82353, NM(76), SITE(51220), t82354, uint32_t(2)); }); });
}
Value id_44756 = add(add(name_44750, metres_44751), wet7_44753);
if (truthy(element(m3_44755, id_44756))) {
return element(m3_44755, id_44756);
}
Value s2_44757 = ({ const Value t82355[] = {g_44749, G23_44754, made(SHAPE(798), {i_44752, (truthy(wet7_44753) ? Value(function(w5425, "", 1, {}, 2)) : null)})}; call(G.slowed_8237, undefined, t82355, uint32_t(3)); }); Value z_44758 = ({ const Value t82357 = m3_44755; Value t82356 = get(t82357, NM(522), SITE(51221)); if (!truthy(t82356)) { t82356 = ({ const Value t82358[] = {g_44749, get(G.GROUNDS_5184, NM(1274), SITE(51223)), made(SHAPE(799), {Value(true)})}; call(G.slowed_8237, undefined, t82358, uint32_t(3)); }); set(t82357, NM(522), t82356, SITE(51222)); } t82356; }); Value t0_44759 = ({ const Value t82360 = ({ const Value t82359[] = {g_44749, Value(0.3)}; call(G.at14_5193, undefined, t82359, uint32_t(2)); }); !t82360.none() ? t82360 : Value(0.0); }); Value a2_44760 = ({ const Value t82361[] = {z_44758, metres_44751}; call(G.at14_5193, undefined, t82361, uint32_t(2)); }); Value b_44761 = ({ const Value t82362[] = {s2_44757, metres_44751}; call(G.at14_5193, undefined, t82362, uint32_t(2)); });
return Value(({ Value t82366 = m3_44755; ({ const double t82365 = (truthy(({ const Value t82364 = a2_44760; !truthy(t82364) ? t82364 : b_44761; })) ? Jmax(1.0, ({ double t82363 = (num(b_44761) - num(t0_44759)); (t82363 / (num(a2_44760) - num(t0_44759))); })) : 1.0); put(t82366, id_44756, Value(t82365)); t82365; }); }));
}
// function 162474
Value w5471(const Call& c) { (void)c;   const Value said2_45174 = c.fn->held_()[0];  Value b_45200 = c[0]; Value i_45201 = c[1]; 
return ({ Arr* t83158 = array(2); spread(t83158, b_45200); t83158->push(made(SHAPE(809), {element(said2_45174, i_45201), Value(true)})); Value{t83158}; });
}
// carry 170988
Value f5540(Value o_45614, Value dt_45615) { Globals& G = *now_; 
Value g_45616 = get(o_45614, NM(127), SITE(52490));
(void)({ const Value t83967 = o_45614; const Value t83969 = get(t83967, NM(2100), SITE(52491)); const Value t83970 = add(t83969, Value(({ Value t83971 = get(o_45614, NM(296), SITE(52492)); (num(t83971) - num(get(o_45614, NM(2098), SITE(52493)))); }))); set(t83967, NM(2100), t83970, SITE(52494)); t83970; });
(void)({ const Value t83972 = o_45614; const Value t83974 = get(t83972, NM(2101), SITE(52495)); const Value t83975 = add(t83974, Value(({ Value t83976 = get(o_45614, NM(866), SITE(52496)); (num(t83976) - num(get(o_45614, NM(2099), SITE(52497)))); }))); set(t83972, NM(2101), t83975, SITE(52498)); t83975; });
(void)({ const Value t83977[] = {g_45616, dt_45615}; call(G.on3_5674, undefined, t83977, uint32_t(2)); });
double e_45617 = std::exp(({ double t83978 = (-num(dt_45615)); (t83978 / G.KEEP8_5670); }));
(void)({ const Value t83979 = o_45614; const Value t83981 = get(t83979, NM(2100), SITE(52499)); const double t83982 = (num(t83981) * e_45617); set(t83979, NM(2100), Value(t83982), SITE(52500)); t83982; });
(void)({ const Value t83983 = o_45614; const Value t83985 = get(t83983, NM(2101), SITE(52501)); const double t83986 = (num(t83985) * e_45617); set(t83983, NM(2101), Value(t83986), SITE(52502)); t83986; });
(void)({ const Value t83988 = ({ Value t83987 = get(g_45616, NM(296), SITE(52503)); add(t83987, get(o_45614, NM(2100), SITE(52504))); }); set(o_45614, NM(296), t83988, SITE(52505)); t83988; });
if ((less(get(g_45616, NM(296), SITE(52506)), Value(0.0), 3) && less(get(o_45614, NM(296), SITE(52507)), Value(0.0), 0))) {
(void)({ const double t83989 = 0.0; set(o_45614, NM(296), Value(t83989), SITE(52508)); t83989; });
}
(void)({ const Value t83991 = ({ Value t83990 = get(g_45616, NM(866), SITE(52509)); add(t83990, get(o_45614, NM(2101), SITE(52510))); }); set(o_45614, NM(866), t83991, SITE(52511)); t83991; });
Value s0_45618 = get(o_45614, NM(103), SITE(52512)); Value k_45619 = ({ const Value t83992[] = {dt_45615, Value(G.SOFT8_5669)}; call(G.near12_5672, undefined, t83992, uint32_t(2)); });
(void)({ const Value t83993 = o_45614; const Value t83995 = get(t83993, NM(103), SITE(52513)); const Value t83996 = add(t83995, Value((num(get(o_45614, NM(296), SITE(52514))) * num(dt_45615)))); set(t83993, NM(103), t83996, SITE(52515)); t83996; });
(void)({ const Value t83997 = o_45614; const Value t83999 = get(t83997, NM(8), SITE(52516)); const Value t84000 = add(t83999, Value((num(get(o_45614, NM(866), SITE(52517))) * num(dt_45615)))); set(t83997, NM(8), t84000, SITE(52518)); t84000; });
double ds_45620 = ({ Value t84001 = get(g_45616, NM(103), SITE(52519)); (num(t84001) - num(get(o_45614, NM(103), SITE(52520)))); });
if ((std::fabs(ds_45620) > G.FAR14_5671)) {
{
(void)({ const Value t84002 = get(g_45616, NM(103), SITE(52521)); set(o_45614, NM(103), t84002, SITE(52522)); t84002; });
(void)({ const Value t84003 = get(g_45616, NM(8), SITE(52523)); set(o_45614, NM(8), t84003, SITE(52524)); t84003; });
}
} else {
{
(void)({ const Value t84004 = o_45614; const Value t84006 = get(t84004, NM(103), SITE(52525)); const Value t84007 = add(t84006, Value((ds_45620 * num(k_45619)))); set(t84004, NM(103), t84007, SITE(52526)); t84007; });
if ((less(get(g_45616, NM(296), SITE(52527)), Value(1.0), 1) && less(get(o_45614, NM(103), SITE(52528)), s0_45618, 0))) {
(void)({ const Value t84008 = s0_45618; set(o_45614, NM(103), t84008, SITE(52529)); t84008; });
}
(void)({ const Value t84009 = o_45614; const Value t84011 = get(t84009, NM(8), SITE(52530)); const Value t84012 = add(t84011, Value((({ Value t84013 = get(g_45616, NM(8), SITE(52531)); (num(t84013) - num(get(o_45614, NM(8), SITE(52532)))); }) * num(k_45619)))); set(t84009, NM(8), t84012, SITE(52533)); t84012; });
}
}
(void)({ const Value t84014 = get(o_45614, NM(296), SITE(52534)); set(o_45614, NM(2098), t84014, SITE(52535)); t84014; });
(void)({ const Value t84015 = get(o_45614, NM(866), SITE(52536)); set(o_45614, NM(2099), t84015, SITE(52537)); t84015; });
return undefined;
}
// function 171679
Value w5547(const Call& c) { (void)c;     Value l_45646 = c[0]; 
return get(l_45646, NM(1146), SITE(52597));
}
// ev 172099
Value f5660(Value n3_46047) { 
return glue({n3_46047, TX(3223), (less(n3_46047, Value(1.0), 1) ? TX(295) : TX(2))});
}
// function 173268
Value w5687(const Call& c) { (void)c;     Value __46157 = c[0]; Value k2_46158 = c[1]; 
return k2_46158;
}
// rivalFor 173379
Value f5726(Value s2_46280, Value c2_46281, Value q2_46282, Value speedOf_46243, Value RIVALS2_46222, Value stamp3_46223, Value D11_46220, Value CARS7_46221) { Globals& G = *now_; 
if (!truthy(get(q2_46282, NM(457), SITE(53971)))) {
return TX(2);
}
Value v_46283 = f5716(c2_46281, D11_46220); Value l_46284 = ({ const Value t85375 = ({ const Value t85373 = global(NM(50), SITE(53972)); ({ const Value t85374[] = {RIVALS2_46222}; invoke(t85373, NM(112), SITE(53973), t85374, uint32_t(1)); }); }); ({ const Value t85376[] = {Value(function(w5727, "", 1, {s2_46280, stamp3_46223, RIVALS2_46222, c2_46281, v_46283, CARS7_46221}, 2))}; invoke(t85375, NM(70), SITE(53974), t85376, uint32_t(1)); }); });
return (truthy(lengthOf(l_46284, SITE(53978))) ? element(l_46284, std::floor(({ Value t85379 = ({ const Value t85377[] = {({ const Value t85378 = get(s2_46280, NM(516), SITE(53975)); truthy(t85378) ? t85378 : Value(1.0); }), get(q2_46282, NM(4), SITE(53976)), Value(4150.0), Value(3.0)}; call(G.hash_268, undefined, t85377, uint32_t(4)); }); (num(t85379) * num(lengthOf(l_46284, SITE(53977)))); }))) : TX(2));
}
// function 173688
Value w5769(const Call& c) { Globals& G = *now_; (void)c;     Value c2_46424 = c[0]; 
return ({ const Value t85831[] = {get(c2_46424, NM(532), SITE(54430))}; call(G.kitOf_132, undefined, t85831, uint32_t(1)); });
}
// ladderWithout 174049
Value f5793(Value s2_46535, Value cls_46536) { Globals& G = *now_; 
Value l_46537 = ({ const Value t86145[] = {s2_46535, f5787(s2_46535, cls_46536)}; call(G.shuffle_5764, undefined, t86145, uint32_t(2)); }); double n3_46538 = 0.0;
Value got_46539 = Value(object());
(void)({ const Value t86146 = l_46537; ({ const Value t86147[] = {Value(function(w5794, "", 1, {got_46539}, 2))}; invoke(t86146, NM(21), SITE(54669), t86147, uint32_t(1)); }); });
while (less(lengthOf(l_46537, SITE(54670)), Value(1.0), 1)) {
{
Value next3_46541 = Value(array());
{ double k_46542 = 0.0;
for (; ({ double t86149 = k_46542; less(Value(t86149), lengthOf(l_46537, SITE(54671)), 0); }); (void)(k_46542 = (k_46542 + 2.0))) {
{
Value w_46543 = (truthy(({ Value t86154 = l_46537; element(t86154, (k_46542 + 1.0)); })) ? ({ const Value t86150[] = {s2_46535, ({ Value t86151 = l_46537; element(t86151, k_46542); }), ({ Value t86152 = l_46537; element(t86152, (k_46542 + 1.0)); }), Value(true)}; call(G.beats_5877, undefined, t86150, uint32_t(4)); }) : ({ Value t86153 = l_46537; element(t86153, k_46542); }));
(void)({ const Value t86155 = got_46539; const Value t86156 = w_46543; const Value t86157 = element(t86155, t86156); const Value t86158 = add(t86157, Value(10.0)); put(t86155, t86156, t86158); t86158; });
(void)({ const Value t86159 = next3_46541; ({ const Value t86160[] = {w_46543}; invoke(t86159, NM(2), SITE(54672), t86160, uint32_t(1)); }); });
if (equal(lengthOf(l_46537, SITE(54673)), Value(2.0))) {
{
(void)({ const Value t86161 = got_46539; const Value t86162 = w_46543; const Value t86163 = element(t86161, t86162); const Value t86164 = add(t86163, Value(5.0)); put(t86161, t86162, t86164); t86164; });
(void)({ const Value t86165 = got_46539; const Value t86166 = (equal(w_46543, ({ Value t86171 = l_46537; element(t86171, k_46542); })) ? ({ Value t86169 = l_46537; element(t86169, (k_46542 + 1.0)); }) : ({ Value t86170 = l_46537; element(t86170, k_46542); })); const Value t86167 = element(t86165, t86166); const Value t86168 = add(t86167, Value(2.0)); put(t86165, t86166, t86168); t86168; });
}
}
}
} }
(void)(l_46537 = next3_46541);
(n3_46538 = (n3_46538 + 1.0));
}
}
for (Keys t86172(got_46539); t86172.next();) { Value id_46544 = t86172.now();
(void)({ const Value t86173[] = {s2_46535, cls_46536, id_46544, element(got_46539, id_46544)}; call(G.score_5878, undefined, t86173, uint32_t(4)); });
}
return element(l_46537, 0.0);
}
// function 174395
Value w5839(const Call& c) { Globals& G = *now_; (void)c;   const Value t_46666 = c.fn->held_()[0]; const Value s2_46664 = c.fn->held_()[1];  Value i_46677 = c[0]; 
return Value(((!equal(i_46677, Value(15.0)) && ({ Value t86721 = get(element(G.CARS6_5767, i_46677), NM(2178), SITE(55153)); less(t86721, add(t_46666, Value(1.0)), 2); })) && (less(get(element(G.CARS6_5767, i_46677), NM(2261), SITE(55154)), Value(60000.0), 0) || less(get(s2_46664, NM(91), SITE(55155)), Value(35.0), 3))));
}
// function 175709
Value w5895(const Call& c) { (void)c;   const Value q2_46846 = c.fn->held_()[0];  Value g_46874 = c[0]; 
return Value(!equal(g_46874, get(q2_46846, NM(127), SITE(55802))));
}
// at 179530
Value w6223(const Call& c) { Globals& G = *now_; (void)c;   const double y02_48021 = num(c.fn->held_()[0]); const Value clear2_48022 = c.fn->held_()[1]; const Value G23_48019 = c.fn->held_()[2]; const Value d_48020 = c.fn->held_()[3]; const Value mx_48024 = c.fn->held_()[4];  Value t_48025 = c[0]; 
Value y_48026 = ({ const Value t90804[] = {Value(y02_48021), clear2_48022, ({ const Value t90805[] = {t_48025, Value(0.25), Value(2.7)}; call(G.S35_6105, undefined, t90805, uint32_t(3)); })}; call(G.mix21_6101, undefined, t90804, uint32_t(3)); }); Value x_48027 = ({ Value t90808 = get(G23_48019, NM(2149), SITE(58562)); add(t90808, Value(({ double t90807 = (num(d_48020) * 1.0); (t90807 * num(({ const Value t90806[] = {t_48025, Value(3.0), Value(4.4)}; call(G.S35_6105, undefined, t90806, uint32_t(3)); }))); }))); }); double pull2_48028 = (truthy(({ const Value t90809[] = {t_48025, Value(0.25), Value(2.7)}; call(G.on5_6106, undefined, t90809, uint32_t(3)); })) ? 1.0 : 0.0); double sw_48029 = (less(t_48025, Value(3.0), 1) ? ({ double t90810 = (0.04 * std::sin(((num(t_48025) - 3.0) * 5.0))); (t90810 * std::exp(((-(num(t_48025) - 3.0)) * 0.7))); }) : 0.0); Value m3_48030 = ({ Value t90811 = listed({listed({Value(0.0), mx_48024, TX(4392)}), listed({Value(2.9), mx_48024, TX(4392)}), listed({Value(4.4), add(mx_48024, Value((num(d_48020) * 0.35))), TX(1213)})}); f6115(t_48025, TX(3160), t90811, made(SHAPE(273), {Value((-num(d_48020)))})); });
if (less(t_48025, Value(2.8), 0)) {
(void)({ const Value t90812[] = {m3_48030, Value((({ double t90813 = (num(get(G23_48019, NM(2149), SITE(58563))) * num(d_48020)); Jmax(t90813, ((num(mx_48024) * num(d_48020)) - 0.55)); }) * num(d_48020))), t_48025}; call(G.haul3_6158, undefined, t90812, uint32_t(3)); });
}
if (truthy(({ const Value t90814[] = {t_48025, Value(2.9), Value(4.4)}; call(G.on5_6106, undefined, t90814, uint32_t(3)); }))) {
{
(void)({ const double t90815 = (-num(d_48020)); set(m3_48030, NM(370), Value(t90815), SITE(58564)); t90815; });
(void)({ const double t90816 = (((-(num(get(m3_48030, NM(7), SITE(58565))) - num(mx_48024))) * num(d_48020)) / 0.42); set(m3_48030, NM(784), Value(t90816), SITE(58566)); t90816; });
(void)({ const double t90817 = 1.0; set(m3_48030, NM(400), Value(t90817), SITE(58567)); t90817; });
(void)({ const Value t90818 = made(SHAPE(165), {listed({Value(0.4), Value(0.1)}), listed({Value(0.38), Value(0.0)})}); set(m3_48030, NM(892), t90818, SITE(58568)); t90818; });
}
}
return made(SHAPE(1024), {made(SHAPE(1025), {Value(1.0), Value(1.0)}), Value(1.0), listed({m3_48030}), listed({({ const Value t90819[] = {G23_48019, get(G23_48019, NM(532), SITE(58569)), y_48026, x_48027, get(G23_48019, NM(552), SITE(58570)), t_48025, Value(pull2_48028), made(SHAPE(1026), {Value(sw_48029)}), d_48020}; call(G.slung_6157, undefined, t90819, uint32_t(9)); })}), (truthy(pull2_48028) ? listed({({ const Value t90820[] = {add(x_48027, Value((num(d_48020) * 0.1))), Value((({ double t90821 = (num(get(G23_48019, NM(2149), SITE(58571))) * num(d_48020)); Jmax(t90821, ((num(mx_48024) * num(d_48020)) - 0.55)); }) * num(d_48020))), t_48025}; call(G.handchain_6160, undefined, t90820, uint32_t(3)); })}) : Value(array()))});
}
// function 179951
Value w6254(const Call& c) { (void)c;   const Value dim15_48099 = c.fn->held_()[0]; const Value R6_48096 = c.fn->held_()[1];  Value p2_48171 = c[0]; 
(void)({ const Value t91230 = p2_48171; ({ const Value t91231[] = {Value(0.55), Value(0.66), Value(0.5)}; invoke(t91230, NM(239), SITE(58796), t91231, uint32_t(3)); }); });
for (Walk t91232(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.58), Value(0.0)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.58), Value(0.45)}), listed({Value(0.2), Value(0.9)})})); t91232.next();) { const Value t91233 = listOf(t91232.now()); Value a2_48172 = element(t91233, 0.0); Value b_48173 = element(t91233, 1.0);
{
(void)({ const Value t91234 = p2_48171; ({ const Value t91235[] = {a2_48172, b_48173, Value(0.56), Value(0.44), ({ const Value t91236[] = {TX(4434)}; call(dim15_48099, undefined, t91236, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t91234, NM(61), SITE(58797), t91235, uint32_t(7)); }); });
{ double n3_48174 = 0.0;
for (; (n3_48174 < 16.0); (n3_48174 = (n3_48174 + 1.0))) {
{
Value u_48175 = ({ Value t91238 = add(a2_48172, Value(0.04)); add(t91238, Value((num(call(R6_48096, undefined, nullptr, uint32_t(0))) * 0.42))); }); Value v_48176 = ({ Value t91239 = add(b_48173, Value(0.04)); add(t91239, Value((num(call(R6_48096, undefined, nullptr, uint32_t(0))) * 0.36))); });
(void)({ const Value t91240 = p2_48171; ({ const Value t91241[] = {listed({listed({u_48175, v_48176}), listed({add(u_48175, Value(0.08)), add(v_48176, Value((0.02 * (num(call(R6_48096, undefined, nullptr, uint32_t(0))) - 0.5))))})}), ({ const Value t91242[] = {TX(4435)}; call(dim15_48099, undefined, t91242, uint32_t(1)); }), Value(0.006)}; invoke(t91240, NM(117), SITE(58798), t91241, uint32_t(3)); }); });
}
} }
for (Walk t91243(listed({Value(0.17), Value(0.39)})); t91243.next();) { Value e_48177 = t91243.now();
(void)({ const Value t91244 = p2_48171; ({ const Value t91245[] = {listed({listed({add(a2_48172, e_48177), b_48173}), listed({add(a2_48172, e_48177), add(b_48173, Value(0.44))})}), ({ const Value t91246[] = {TX(4378)}; call(dim15_48099, undefined, t91246, uint32_t(1)); }), Value(0.009)}; invoke(t91244, NM(117), SITE(58799), t91245, uint32_t(3)); }); });
}
}
}
return undefined;
}
// fx 182112
Value w6438(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48684 = c.fn->held_()[0]; const double dies_48677 = num(c.fn->held_()[1]); const Value G23_48675 = c.fn->held_()[2]; const Value d_48673 = c.fn->held_()[3]; const double len3_48678 = num(c.fn->held_()[4]);  Value x_48696 = c[0]; Value V5_48697 = c[1]; 
if ((less(t_48684, Value(0.7), 1) && less(t_48684, Value((dies_48677 + 1.5)), 0))) {
(void)({ const Value t92777[] = {x_48696, V5_48697, G23_48675, get(d_48673, NM(532), SITE(59624)), t_48684, Value(5.0), listed({Value(196.0), Value(198.0), Value(200.0)}), Value((0.35 * (1.0 - num(({ const Value t92778[] = {t_48684, Value(dies_48677), Value((dies_48677 + 1.5))}; call(G.S37_6242, undefined, t92778, uint32_t(3)); })))))}; call(G.hazy_6258, undefined, t92777, uint32_t(8)); });
}
if (less(t_48684, Value(2.6), 1)) {
(void)({ const Value t92779[] = {x_48696, V5_48697, G23_48675, t_48684, Value(({ double t92782 = (0.55 * num(({ const Value t92780[] = {t_48684, Value(2.6), Value(5.0)}; call(G.S37_6242, undefined, t92780, uint32_t(3)); }))); (t92782 * (1.0 - (0.8 * num(({ const Value t92781[] = {t_48684, Value((dies_48677 + 2.0)), Value(len3_48678)}; call(G.S37_6242, undefined, t92781, uint32_t(3)); }))))); }))}; call(G.fumes2_6275, undefined, t92779, uint32_t(5)); });
}
return undefined;
}
// view 182122
Value w6442(const Call& c) { (void)c;   const Value P15_48701 = c.fn->held_()[0];  Value t_48709 = c[0]; 
return listed({add(get(P15_48701, NM(186), SITE(59629)), Value(0.3)), Value(1.15), Value(1.3)});
}
// sheet10 182445
Value f6536(Value p_49010, Value G23_48991, Value t_49003, double D11_48996, double A3_48993) { 
double a2_49011 = (num(get(G23_48991, NM(394), SITE(60043))) - 0.5); Value b_49012 = add(get(G23_48991, NM(166), SITE(60044)), Value(0.55)); double h4_49013 = Jmax(2.6, num(add(get(G23_48991, NM(227), SITE(60045)), Value(0.4))));
(void)({ const Value t93341 = p_49010; ({ const Value t93342[] = {Value(a2_49011), Value(0.01), Value((num(b_49012) - a2_49011)), Value(h4_49013), TX(4773), TX(4774), Value(0.0), Value(0.01)}; invoke(t93341, NM(61), SITE(60046), t93342, uint32_t(8)); }); });
{ double x_49014 = (a2_49011 + 0.22); double n3_49015 = 0.0;
for (; less(Value(x_49014), b_49012, 0); (void)(x_49014 = (x_49014 + 0.31)), (n3_49015 = (n3_49015 + 1.0))) {
(void)({ const Value t93344 = p_49010; ({ const Value t93345[] = {listed({listed({Value(x_49014), Value(h4_49013)}), listed({Value(({ double t93348 = ({ double t93346 = x_49014; (t93346 + (0.05 * std::sin((n3_49015 * 2.3)))); }); (t93348 + ((less(t_49003, Value(D11_48996), 0) && less(t_49003, Value(A3_48993), 1)) ? (0.012 * std::sin(({ double t93347 = (num(t_49003) * 5.0); (t93347 + n3_49015); }))) : 0.0)); })), Value(0.02)})}), (truthy(double(i32(n3_49015) & i32(1.0))) ? TX(4775) : TX(4776)), Value(0.016)}; invoke(t93344, NM(117), SITE(60047), t93345, uint32_t(3)); }); });
} }
{ double x_49016 = (a2_49011 + 0.1);
for (; less(Value(x_49016), b_49012, 0); (void)(x_49016 = (x_49016 + 0.72))) {
(void)({ const Value t93350 = p_49010; ({ const Value t93351[] = {Value(x_49016), Value((h4_49013 - 0.02)), Value(function(w6537, "", 1, {}, 2)), Value((0.06 * std::sin((x_49016 * 5.0))))}; invoke(t93350, NM(638), SITE(60048), t93351, uint32_t(4)); }); });
} }
return undefined;
}
Value w6536(const Call& c) { (void)c; const Value G23_48991 = c.fn->held_()[0]; const Value t_49003 = c.fn->held_()[1]; const double D11_48996 = num(c.fn->held_()[2]); const double A3_48993 = num(c.fn->held_()[3]); return Value(f6536(c[0], G23_48991, t_49003, D11_48996, A3_48993)); }
// function 182771
Value w6603(const Call& c) { Globals& G = *now_; (void)c;   const bool fresh5_49288 = truthy(c.fn->held_()[0]);  Value p2_49295 = c[0]; 
return ({ const Value t93850[] = {p2_49295, made(SHAPE(1008), {Value(fresh5_49288)})}; call(G.clutch_2451, undefined, t93850, uint32_t(2)); });
}
// at 185561
Value w6725(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_49801 = c.fn->held_()[0]; const Value b_49802 = c.fn->held_()[1]; const double cut3_49803 = num(c.fn->held_()[2]); const Value e_49800 = c.fn->held_()[3];  Value t_49806 = c[0]; 
double j_49807 = (0.006 * std::sin((num(t_49806) * 88.0))); Value men_49808 = listed({made(SHAPE(1079), {TX(3155), a2_49801, Value((-1.0)), (less(t_49806, Value(4.0), 0) ? TX(1400) : TX(1265)), t_49806}), made(SHAPE(1079), {TX(4645), add(a2_49801, Value(1.2)), Value((-1.0)), (less(t_49806, Value(3.2), 0) ? TX(1213) : TX(4670)), t_49806})});
if (!equal(b_49802, TX(3155))) {
(void)({ const Value t94787 = men_49808; ({ const Value t94788[] = {made(SHAPE(1169), {b_49802, add(a2_49801, Value(0.56)), Value((-1.0)), (less(t_49806, Value(3.4), 0) ? TX(1400) : TX(1265)), Value(Jmax(0.0, (num(t_49806) - 3.4))), Value(1.0)})}; invoke(t94787, NM(2), SITE(60989), t94788, uint32_t(1)); }); });
}
return made(SHAPE(1172), {made(SHAPE(1173), {Value(1.0), Value(true), Value(j_49807)}), men_49808, made(SHAPE(1055), {({ const Value t94789[] = {t_49806, Value((cut3_49803 - 0.4)), Value((cut3_49803 + 1.0))}; call(G.S42_6412, undefined, t94789, uint32_t(3)); })}), Value(function(w6726, "fx", 2, {t_49806, e_49800}, 2))});
}
// y 185655
double f6753(double u_49922) { 
return (2.5 - (0.34 * std::sin((u_49922 * M_PI))));
}
// function 190016
Value w6779(const Call& c) { (void)c;   const Value f3_50064 = c.fn->held_()[0]; const Value c2_50071 = c.fn->held_()[1]; const Value d_50067 = c.fn->held_()[2]; const Value o_50063 = c.fn->held_()[3]; const double W9_50070 = num(c.fn->held_()[4]); const Value fat_50069 = c.fn->held_()[5]; const double lw_50072 = num(c.fn->held_()[6]); const double breath_50066 = num(c.fn->held_()[7]); const Value old3_50068 = c.fn->held_()[8]; const double sway2_50073 = num(c.fn->held_()[9]);  Value p2_50074 = c[0]; 

if (equal(get(o_50063, NM(257), SITE(61384)), TX(1400))) {
(void)f6780(listed({listed({Value(0.09), Value((-0.12))}), listed({Value(0.17), Value((-0.36))}), listed({Value(0.0), Value((-0.36))})}), p2_50074, f3_50064);
}
if (truthy(({ const bool t95293 = equal(get(o_50063, NM(257), SITE(61385)), TX(1379)); !t95293 ? Value(t95293) : get(o_50063, NM(57), SITE(61386)); }))) {
{
(void)f6780(listed({listed({Value(0.1), Value((-0.12))}), listed({Value(0.13), Value((-0.4))}), get(o_50063, NM(57), SITE(61387))}), p2_50074, f3_50064);
(void)({ Value t95296 = ({ const Value t95294 = get(o_50063, NM(2519), SITE(61388)); truthy(t95294) ? t95294 : TX(4985); }); Value t95297 = element(get(o_50063, NM(57), SITE(61389)), 0.0); Value t95298 = element(get(o_50063, NM(57), SITE(61390)), 1.0); Value t95299 = ({ const Value t95295 = get(o_50063, NM(2520), SITE(61391)); truthy(t95295) ? t95295 : Value(0.0); }); f6786(p2_50074, t95296, t95297, t95298, t95299, 1.0, made(SHAPE(1192), {get(f3_50064, NM(284), SITE(61392)), get(f3_50064, NM(1245), SITE(61393)), Value(0.0)})); });
}
}
(void)({ const Value t95300 = p2_50074; ({ const Value t95301[] = {Value(0.0), Value(0.0), Value(function(w6783, "", 1, {Value(W9_50070), fat_50069, c2_50071, Value(lw_50072), f3_50064}, 2)), Value(0.0), Value(1.0), Value((1.0 + breath_50066))}; invoke(t95300, NM(638), SITE(61394), t95301, uint32_t(6)); }); });
(void)({ const Value t95302 = p2_50074; ({ const Value t95303[] = {Value(((0.012 + (0.03 * num(old3_50068))) + (sway2_50073 * 0.4))), Value((0.165 - (0.02 * num(old3_50068)))), Value(function(w6784, "", 1, {f3_50064, o_50063, old3_50068, Value(sway2_50073)}, 2)), Value(0.0)}; invoke(t95302, NM(638), SITE(61395), t95303, uint32_t(4)); }); });
if (equal(get(f3_50064, NM(2521), SITE(61396)), TX(286))) {
{
(void)({ const Value t95304 = p2_50074; ({ const Value t95305[] = {TX(4986), c2_50071, Value(1.0), Value(lw_50072)}; invoke(t95304, NM(473), SITE(61397), t95305, uint32_t(4)); }); });
(void)({ const Value t95306 = p2_50074; ({ const Value t95307[] = {listed({listed({Value(0.1), Value((-0.13))}), listed({Value(0.145), Value((-0.52))})}), TX(4987), Value(0.006)}; invoke(t95306, NM(117), SITE(61398), t95307, uint32_t(3)); }); });
}
} else {
if (equal(get(f3_50064, NM(2521), SITE(61399)), TX(2579))) {
(void)({ const Value t95308 = p2_50074; ({ const Value t95309[] = {TX(4988), (equal(c2_50071, get(f3_50064, NM(176), SITE(61402))) ? get(f3_50064, NM(65), SITE(61400)) : get(f3_50064, NM(176), SITE(61401))), Value(1.0), Value(0.003)}; invoke(t95308, NM(473), SITE(61403), t95309, uint32_t(4)); }); });
} else {
if (equal(get(f3_50064, NM(2521), SITE(61404)), TX(4989))) {
{
(void)({ const Value t95310 = p2_50074; ({ const Value t95311[] = {TX(4990), get(f3_50064, NM(176), SITE(61405)), Value(1.0), Value(0.003)}; invoke(t95310, NM(473), SITE(61406), t95311, uint32_t(4)); }); });
(void)({ const Value t95312 = p2_50074; ({ const Value t95313[] = {TX(4991), get(f3_50064, NM(65), SITE(61407)), Value(0.0)}; invoke(t95312, NM(473), SITE(61408), t95313, uint32_t(3)); }); });
}
} else {
if (equal(get(f3_50064, NM(2521), SITE(61409)), TX(225))) {
(void)({ const Value t95314 = p2_50074; ({ const Value t95315[] = {TX(4992), get(f3_50064, NM(65), SITE(61410)), Value(1.0), Value(0.003)}; invoke(t95314, NM(473), SITE(61411), t95315, uint32_t(4)); }); });
} else {
if (equal(get(f3_50064, NM(2521), SITE(61412)), TX(2593))) {
{
(void)({ const Value t95316 = p2_50074; ({ const Value t95317[] = {TX(4993), get(f3_50064, NM(65), SITE(61413)), Value(1.0), Value(lw_50072)}; invoke(t95316, NM(473), SITE(61414), t95317, uint32_t(4)); }); });
(void)({ const Value t95318 = p2_50074; ({ const Value t95319[] = {listed({listed({Value(0.075), Value((-0.04))}), listed({Value(0.08), Value((-0.2))})}), TX(4994), Value(0.008)}; invoke(t95318, NM(117), SITE(61415), t95319, uint32_t(3)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t95320 = get(f3_50064, NM(2522), SITE(61416)); truthy(t95320) ? t95320 : get(o_50063, NM(2522), SITE(61417)); }))) {
{
(void)({ const Value t95321 = p2_50074; ({ const Value t95322[] = {TX(4995), TX(4996), Value(1.0), Value(0.0035)}; invoke(t95321, NM(473), SITE(61418), t95322, uint32_t(4)); }); });
for (Walk t95323(listed({Value((-0.28)), Value((-0.31))})); t95323.next();) { Value y_50087 = t95323.now();
(void)({ const Value t95324 = p2_50074; ({ const Value t95325[] = {listed({listed({Value(0.085), y_50087}), listed({Value(0.165), add(y_50087, Value(0.01))})}), TX(4997), Value(0.007)}; invoke(t95324, NM(117), SITE(61419), t95325, uint32_t(3)); }); });
}
}
}
Value S44_50077 = listed({Value(((-0.1) * W9_50070)), Value((-0.1))});
if (equal(get(o_50063, NM(257), SITE(61420)), TX(1400))) {
{
(void)f6781(listed({S44_50077, listed({Value((-0.09)), Value((-0.4))}), listed({Value(0.12), Value((-0.3))})}), MISSING, p2_50074, c2_50071, f3_50064, d_50067);
(void)f6786(p2_50074, TX(577), Value(0.12), Value((-0.3)), Value(0.35), 1.0, made(SHAPE(1193), {get(f3_50064, NM(284), SITE(61421)), get(f3_50064, NM(1245), SITE(61422))}));
}
} else {
if (equal(get(o_50063, NM(257), SITE(61423)), TX(4998))) {
{
(void)f6781(listed({S44_50077, listed({Value((-0.17)), Value((-0.42))}), listed({Value(0.03), Value((-0.62))})}), MISSING, p2_50074, c2_50071, f3_50064, d_50067);
(void)({ const Value t95326 = p2_50074; ({ const Value t95327[] = {TX(4999), c2_50071, Value(0.0)}; invoke(t95326, NM(473), SITE(61424), t95327, uint32_t(3)); }); });
(void)({ const Value t95328 = p2_50074; ({ const Value t95329[] = {listed({listed({Value((-0.025)), Value((-0.525))}), listed({Value(0.11), Value((-0.6))})}), TX(5000), Value(0.009)}; invoke(t95328, NM(117), SITE(61425), t95329, uint32_t(3)); }); });
}
} else {
if (equal(get(o_50063, NM(257), SITE(61426)), TX(1379))) {
{
Value h4_50088 = f6781(listed({S44_50077, ({ const Value t95330 = get(o_50063, NM(249), SITE(61427)); truthy(t95330) ? t95330 : listed({Value((-0.08)), Value((-0.42))}); }), get(o_50063, NM(81), SITE(61428))}), MISSING, p2_50074, c2_50071, f3_50064, d_50067);
if (truthy(get(o_50063, NM(603), SITE(61429)))) {
(void)({ const Value t95331 = o_50063; ({ const Value t95332[] = {p2_50074, h4_50088}; invoke(t95331, NM(603), SITE(61430), t95332, uint32_t(2)); }); });
}
(void)({ Value t95335 = ({ const Value t95333 = get(o_50063, NM(1520), SITE(61431)); truthy(t95333) ? t95333 : TX(4985); }); Value t95336 = element(h4_50088, 0.0); Value t95337 = element(h4_50088, 1.0); Value t95338 = ({ const Value t95334 = get(o_50063, NM(894), SITE(61432)); truthy(t95334) ? t95334 : Value(0.0); }); f6786(p2_50074, t95335, t95336, t95337, t95338, 1.0, made(SHAPE(1193), {get(f3_50064, NM(284), SITE(61433)), get(f3_50064, NM(1245), SITE(61434))})); });
}
} else {
(void)f6781(listed({S44_50077, listed({Value((-0.13)), Value((-0.44))}), listed({Value((-0.09)), Value((-0.8))})}), 0.0, p2_50074, c2_50071, f3_50064, d_50067);
}
}
}
return undefined;
}
// function 194499
Value w6819(const Call& c) { (void)c;   const Value l_50187 = c.fn->held_()[0];  Value q2_50189 = c[0]; 
return Value(equal(get(q2_50189, NM(80), SITE(61577)), l_50187));
}
// sets 194716
Value f6831() { Globals& G = *now_; 
(void)({ Value t95728 = G.strip5_6802; ({ const Value t95727 = get(get(G.S43_6810, NM(2548), SITE(61770)), NM(1583), SITE(61771)); set(t95728, NM(1583), t95727, SITE(61772)); t95727; }); });
Value mic_50224 = (truthy(({ const bool t95734 = G.afoot_6822; t95734 ? Value(t95734) : ({ const bool t95733 = equal(get(G.S43_6810, NM(972), SITE(61774)), Value(2.0)); !t95733 ? Value(t95733) : ({ Value t95730; t95730 = ({ const Value t95732 = ({ Value t95731 = G.ART2_708; element(t95731, get(G.S43_6810, NM(532), SITE(61775))); }); if (t95732.none()) goto L95729; get(t95732, NM(378), SITE(61776)); }); L95729: t95730; }); }); })) ? Value(0.0) : get(G.S43_6810, NM(972), SITE(61773)));
(void)({ const Value t95735 = G.voice2_6348; ({ const Value t95736[] = {made(SHAPE(1213), {get(get(G.S43_6810, NM(845), SITE(61777)), NM(606), SITE(61778)), Value((num(get(G.S43_6810, NM(2551), SITE(61779))) / 0.9))})}; invoke(t95735, NM(76), SITE(61780), t95736, uint32_t(1)); }); });
(void)({ const Value t95737 = G.tale2_6782; ({ const Value t95738[] = {made(SHAPE(1213), {get(get(G.S43_6810, NM(845), SITE(61781)), NM(606), SITE(61782)), Value((num(get(G.S43_6810, NM(2551), SITE(61783))) / 0.9))})}; invoke(t95737, NM(76), SITE(61784), t95738, uint32_t(1)); }); });
(void)({ const Value t95739 = G.station4_6794; ({ const Value t95740[] = {made(SHAPE(1214), {get(get(G.S43_6810, NM(845), SITE(61785)), NM(2552), SITE(61786)), get(get(G.S43_6810, NM(845), SITE(61787)), NM(515), SITE(61788)), Value((num(get(G.S43_6810, NM(2551), SITE(61789))) / 0.9)), mic_50224})}; invoke(t95739, NM(76), SITE(61790), t95740, uint32_t(1)); }); });
(void)({ const Value t95741 = G.radio2_6795; ({ const Value t95742[] = {made(SHAPE(1215), {get(get(G.S43_6810, NM(845), SITE(61791)), NM(2553), SITE(61792)), Value((num(get(G.S43_6810, NM(2551), SITE(61793))) / 0.9)), (truthy(({ const bool t95747 = equal(mic_50224, Value(2.0)); !t95747 ? Value(t95747) : ({ Value t95744; t95744 = ({ const Value t95746 = ({ Value t95745 = G.ART2_708; element(t95745, get(G.S43_6810, NM(532), SITE(61794))); }); if (t95746.none()) goto L95743; get(t95746, NM(137), SITE(61795)); }); L95743: t95744; }); })) ? Value(3.0) : mic_50224)})}; invoke(t95741, NM(76), SITE(61796), t95742, uint32_t(1)); }); });
(void)({ const Value t95748 = G.stand8_6793; ({ const Value t95749[] = {made(SHAPE(1216), {Value((({ Value t95750 = get(get(G.S43_6810, NM(845), SITE(61797)), NM(1838), SITE(61798)); (num(t95750) * num(get(G.S43_6810, NM(2551), SITE(61799)))); }) / 0.9)), get(get(G.S43_6810, NM(2515), SITE(61800)), NM(1838), SITE(61801)), mic_50224})}; invoke(t95748, NM(76), SITE(61802), t95749, uint32_t(1)); }); });
(void)({ Value t95752 = G.pa_6792; ({ const bool t95751 = equal(get(get(G.S43_6810, NM(845), SITE(61803)), NM(2554), SITE(61804)), Value(0.0)); set(t95752, NM(442), Value(t95751), SITE(61805)); t95751; }); });
(void)({ const Value t95762 = ({ Arr* t95753 = array(25); spread(t95753, ({ const Value t95754[] = {call(G.ruled2_6894, undefined, nullptr, uint32_t(0))}; call(G.toSim_4815, undefined, t95754, uint32_t(1)); })); spread(t95753, (truthy(({ const bool t95755 = equal(get(G.S43_6810, NM(1230), SITE(61806)), TX(3063)); !t95755 ? Value(t95755) : get(G.S43_6810, NM(677), SITE(61807)); })) ? listed({listed({Value(38.0), Value(0.0)})}) : Value(array()))); t95753->push(listed({Value(39.0), get(G.S43_6810, NM(1895), SITE(61808))})); t95753->push(listed({Value(26.0), get(get(G.S43_6810, NM(845), SITE(61809)), NM(459), SITE(61810))})); t95753->push(listed({Value(27.0), get(get(G.S43_6810, NM(845), SITE(61811)), NM(2555), SITE(61812))})); t95753->push(listed({Value(15.0), get(get(G.S43_6810, NM(845), SITE(61813)), NM(1914), SITE(61814))})); t95753->push(listed({Value(18.0), get(get(G.S43_6810, NM(845), SITE(61815)), NM(1845), SITE(61816))})); t95753->push(listed({Value(25.0), Value(((equal(get(G.S43_6810, NM(1230), SITE(61819)), TX(2387)) || G.airless_6823) ? 0.0 : ({ Value t95756 = get(get(G.S43_6810, NM(845), SITE(61817)), NM(505), SITE(61818)); (num(t95756) * num(G.thin3_6824)); })))})); t95753->push(listed({Value(45.0), (equal(get(G.S43_6810, NM(1230), SITE(61822)), TX(2387)) ? Value(0.0) : get(get(G.S43_6810, NM(845), SITE(61820)), NM(670), SITE(61821)))})); t95753->push(listed({Value(84.0), Value(equal(get(G.S43_6810, NM(1230), SITE(61823)), TX(2387)))})); t95753->push(listed({Value(85.0), get(get(G.S43_6810, NM(845), SITE(61824)), NM(670), SITE(61825))})); t95753->push(listed({Value(80.0), get(get(G.S43_6810, NM(845), SITE(61826)), NM(38), SITE(61827))})); t95753->push(listed({Value(81.0), get(get(G.S43_6810, NM(845), SITE(61828)), NM(38), SITE(61829))})); t95753->push(listed({Value(82.0), get(get(G.S43_6810, NM(845), SITE(61830)), NM(1028), SITE(61831))})); t95753->push(listed({Value(98.0), (equal(get(G.S43_6810, NM(1230), SITE(61834)), TX(2387)) ? Value(0.0) : get(get(G.S43_6810, NM(845), SITE(61832)), NM(515), SITE(61833)))})); t95753->push(listed({Value(79.0), Value((G.airless_6823 ? 0.0 : ({ Value t95757 = get(get(G.S43_6810, NM(845), SITE(61835)), NM(674), SITE(61836)); (num(t95757) * num(G.thin3_6824)); })))})); t95753->push(listed({Value(87.0), Value(G.aside6_6821)})); t95753->push(listed({Value(78.0), get(get(G.S43_6810, NM(845), SITE(61837)), NM(1799), SITE(61838))})); t95753->push(listed({Value(21.0), (truthy(({ const Value t95759 = ({ const Value t95758 = call(G.racing_6835, undefined, nullptr, uint32_t(0)); !truthy(t95758) ? t95758 : get(get(G.S43_6810, NM(2515), SITE(61841)), NM(1838), SITE(61842)); }); !truthy(t95759) ? t95759 : Value(!truthy(get(G.stand8_6793, NM(2113), SITE(61843)))); })) ? get(get(G.S43_6810, NM(845), SITE(61839)), NM(1838), SITE(61840)) : Value(0.0))})); t95753->push(listed({Value(22.0), (truthy(call(G.racing_6835, undefined, nullptr, uint32_t(0))) ? get(get(G.S43_6810, NM(845), SITE(61844)), NM(2554), SITE(61845)) : Value(0.0))})); t95753->push(listed({Value(4.0), (truthy(({ const bool t95760 = G.afoot_6822; t95760 ? Value(t95760) : get(G.host4_6791, NM(1402), SITE(61847)); })) ? Value(0.0) : get(G.S43_6810, NM(972), SITE(61846)))})); t95753->push(listed({Value(5.0), get(G.S43_6810, NM(2551), SITE(61848))})); t95753->push(listed({Value(2.0), Value((truthy(get(G.S43_6810, NM(2545), SITE(61849))) ? 1.0 : 0.0))})); t95753->push(listed({Value(12.0), get(get(get(G.S43_6810, NM(1146), SITE(61850)), NM(2359), SITE(61851)), NM(2304), SITE(61852))})); t95753->push(listed({Value(159.0), Value(num(({ const Value t95761[] = {get(G.S43_6810, NM(532), SITE(61853)), get(get(G.S43_6810, NM(1146), SITE(61854)), NM(2359), SITE(61855))}; call(G.freed_5142, undefined, t95761, uint32_t(2)); })))})); Value{t95753}; }); ({ const Value t95763[] = {Value(function(w6832, "", 1, {}, 2))}; invoke(t95762, NM(21), SITE(61856), t95763, uint32_t(1)); }); });
return undefined;
}
Value w6831(const Call& c) { (void)c;  return Value(f6831()); }
// slip2 195143
Value f6845(Value t_50278) { Globals& G = *now_; 
if (truthy(get(G.S43_6810, NM(654), SITE(62053)))) {
return ({ const Value t95963 = G.runs4_7137; ({ const Value t95964[] = {({ const Value t95965[] = {TX(5066)}; call(G.__6783, undefined, t95965, uint32_t(1)); }), t_50278}; invoke(t95963, NM(2222), SITE(62054), t95964, uint32_t(2)); }); });
}
Value r4_50279 = get(G.S43_6810, NM(563), SITE(62055)); Value c2_50280 = ({ Value t95966 = G.cars5_6788; element(t95966, get(G.S43_6810, NM(532), SITE(62056))); }); Value b_50281 = ({ const Value t95967[] = {get(G.S43_6810, NM(532), SITE(62057))}; call(G.best_6841, undefined, t95967, uint32_t(1)); }); bool foul_50282 = less(get(t_50278, NM(1911), SITE(62058)), Value(0.0), 1); Value mine7_50283 = (!looseEqual(get(r4_50279, NM(2105), SITE(62061)), null) ? ({ Value t95968 = get(t_50278, NM(1600), SITE(62059)); add(t95968, get(r4_50279, NM(2105), SITE(62060))); }) : null); Value rv_50284 = call(G.rivalData_6843, undefined, nullptr, uint32_t(0)); Value theirs2_50285 = ({ const Value t95969 = rv_50284; !truthy(t95969) ? t95969 : get(rv_50284, NM(707), SITE(62062)); });
(void)({ const bool t95970 = true; set(r4_50279, NM(555), Value(t95970), SITE(62063)); t95970; });
bool counts_50286 = (!looseEqual(get(r4_50279, NM(2105), SITE(62064)), null) && !foul_50282); bool record_50287 = ((counts_50286 && !truthy(get(r4_50279, NM(729), SITE(62065)))) && (!truthy(b_50281) || ({ Value t95971 = get(r4_50279, NM(2105), SITE(62066)); less(t95971, get(b_50281, NM(2105), SITE(62067)), 0); })));
if (record_50287) {
(void)({ const Value t95972 = G.strip5_6802; ({ const Value t95973[] = {Value(101.0)}; invoke(t95972, NM(2255), SITE(62068), t95973, uint32_t(1)); }); });
} else {
if (truthy(({ const Value t95975 = ({ const Value t95974 = theirs2_50285; !truthy(t95974) ? t95974 : Value(counts_50286); }); !truthy(t95975) ? t95975 : Value(less(mine7_50283, theirs2_50285, 0)); }))) {
(void)({ const Value t95976 = G.strip5_6802; ({ const Value t95977[] = {Value(102.0), Value(1.0)}; invoke(t95976, NM(2255), SITE(62069), t95977, uint32_t(2)); }); });
}
}
Value title_50288 = (looseEqual(get(r4_50279, NM(2105), SITE(62072)), null) ? TX(2946) : (foul_50282 ? TX(2885) : (record_50287 ? glue({({ const Value t95978[] = {get(r4_50279, NM(2105), SITE(62070))}; call(G.f2_6850, undefined, t95978, uint32_t(1)); }), TX(5071)}) : ({ const Value t95979[] = {get(r4_50279, NM(2105), SITE(62071))}; call(G.f2_6850, undefined, t95979, uint32_t(1)); })))); Value sub3_50289 = Value(array());
if (!looseEqual(get(r4_50279, NM(2210), SITE(62073)), null)) {
(void)({ const Value t95980 = sub3_50289; ({ const Value t95981[] = {glue({TX(5072), ({ const Value t95982 = G.U_21; ({ const Value t95983[] = {get(r4_50279, NM(2210), SITE(62074))}; invoke(t95982, NM(296), SITE(62075), t95983, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(62076)), TX(2884)})}; invoke(t95980, NM(2), SITE(62077), t95981, uint32_t(1)); }); });
} else {
if ((!looseEqual(get(r4_50279, NM(12), SITE(62078)), null) && !looseEqual(get(r4_50279, NM(2105), SITE(62079)), null))) {
(void)({ const Value t95984 = sub3_50289; ({ const Value t95985[] = {glue({TX(5073), ({ const Value t95986 = G.U_21; ({ const Value t95987[] = {TX(2639), get(r4_50279, NM(12), SITE(62080))}; invoke(t95986, NM(103), SITE(62081), t95987, uint32_t(2)); }); }), TX(5074)})}; invoke(t95984, NM(2), SITE(62082), t95985, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t95989 = ({ const Value t95988 = theirs2_50285; !truthy(t95988) ? t95988 : Value(counts_50286); }); !truthy(t95989) ? t95989 : Value(!truthy(get(rv_50284, NM(780), SITE(62083)))); }))) {
(void)({ const Value t95990 = sub3_50289; ({ const Value t95991[] = {(equal(get(rv_50284, NM(91), SITE(62084)), TX(5056)) ? glue({TX(5075), ({ const Value t95992[] = {Value(std::fabs((num(theirs2_50285) - num(mine7_50283))))}; call(G.f2_6850, undefined, t95992, uint32_t(1)); }), TX(5076), (less(mine7_50283, theirs2_50285, 0) ? TX(5077) : TX(583)), TX(5078)}) : (less(mine7_50283, theirs2_50285, 0) ? glue({TX(5079), ({ const Value t95993[] = {Value((num(theirs2_50285) - num(mine7_50283)))}; call(G.f2_6850, undefined, t95993, uint32_t(1)); }), TX(2940)}) : glue({TX(5080), ({ const Value t95994[] = {Value((num(mine7_50283) - num(theirs2_50285)))}; call(G.f2_6850, undefined, t95994, uint32_t(1)); }), TX(2940)})))}; invoke(t95990, NM(2), SITE(62085), t95991, uint32_t(1)); }); });
}
if (truthy(({ const Value t95995 = get(r4_50279, NM(729), SITE(62086)); !truthy(t95995) ? t95995 : Value(counts_50286); }))) {
(void)({ const Value t95996 = sub3_50289; ({ const Value t95997[] = {glue({get(r4_50279, NM(729), SITE(62087)), TX(5081)})}; invoke(t95996, NM(2), SITE(62088), t95997, uint32_t(1)); }); });
}
(void)({ const Value t95998 = sub3_50289; ({ Arr* t95999 = array(1); spread(t95999, ({ const Value t96002 = ({ Arr* t96000 = array(1); spread(t96000, ({ const Value t96001[] = {get(r4_50279, NM(1884), SITE(62089))}; construct(global(NM(306), SITE(62090)), t96001, uint32_t(1)); })); Value{t96000}; }); ({ const Value t96003[] = {Value(function(w6846, "", 1, {}, 2))}; invoke(t96002, NM(16), SITE(62091), t96003, uint32_t(1)); }); })); const Value t95999r = invoke(t95998, NM(2), SITE(62092), t95999->a, uint32_t(t95999->n)); keep(t95999); t95999r; }); });
bool broken_50290 = ((less(get(t_50278, NM(2001), SITE(62093)), Value(99.0), 0) || less(get(t_50278, NM(2008), SITE(62094)), Value(99.0), 0)) || less(get(t_50278, NM(2260), SITE(62095)), Value(0.0), 1)); bool finished_50291 = (less(get(t_50278, NM(2001), SITE(62096)), Value(0.0), 2) || less(get(t_50278, NM(2008), SITE(62097)), Value(0.0), 2));
Value old3_50292 = ({ const Value t96007 = ({ Value t96005; t96005 = ({ const Value t96006 = b_50281; if (t96006.none()) goto L96004; get(t96006, NM(2560), SITE(62098)); }); L96004: t96005; }); truthy(t96007) ? t96007 : Value(array()); }); Value rows6_50293 = ({ const Value t96012 = ({ const Value t96010 = ({ const Value t96008 = G.SPLITS_26; ({ const Value t96009[] = {Value(function(w6847, "", 1, {}, 2))}; invoke(t96008, NM(70), SITE(62099), t96009, uint32_t(1)); }); }); ({ const Value t96011[] = {Value(function(w6848, "", 2, {r4_50279, old3_50292}, 2))}; invoke(t96010, NM(16), SITE(62100), t96011, uint32_t(1)); }); }); ({ const Value t96013[] = {TX(2)}; invoke(t96012, NM(17), SITE(62101), t96013, uint32_t(1)); }); });
(void)f6838(t_50278);
if (truthy(({ const Value t96020 = ({ const Value t96017 = ({ Value t96015; t96015 = ({ const Value t96016 = rv_50284; if (t96016.none()) goto L96014; get(t96016, NM(780), SITE(62102)); }); L96014: t96015; }); !truthy(t96017) ? t96017 : call(G.friend_5202, undefined, nullptr, uint32_t(0)); }); truthy(t96020) ? t96020 : ({ const Value t96019 = get(G.evening2_7047, NM(2569), SITE(62103)); !truthy(t96019) ? t96019 : Value(({ Value t96018 = get(get(G.evening2_7047, NM(2569), SITE(62104)), NM(61), SITE(62105)); equal(t96018, get(G.S43_6810, NM(563), SITE(62106))); })); }); }))) {
return ({ const Value t96021 = G.evening2_7047; ({ const Value t96022[] = {t_50278, ({ const Value t96026 = ({ const Value t96024 = ({ Arr* t96023 = array(2); t96023->push((record_50287 ? TX(5082) : TX(2))); spread(t96023, sub3_50289); Value{t96023}; }); ({ const Value t96025[] = {global(NM(332), SITE(62107))}; invoke(t96024, NM(70), SITE(62108), t96025, uint32_t(1)); }); }); ({ const Value t96027[] = {TX(67)}; invoke(t96026, NM(17), SITE(62109), t96027, uint32_t(1)); }); })}; invoke(t96021, NM(2222), SITE(62110), t96022, uint32_t(2)); }); });
}
Value el2_50294 = ({ const Value t96028[] = {TX(5066)}; call(G.__6783, undefined, t96028, uint32_t(1)); });
(void)({ const Value t96039 = glue({TX(2945), title_50288, TX(2948), ({ const Value t96029 = sub3_50289; ({ const Value t96030[] = {TX(67)}; invoke(t96029, NM(17), SITE(62111), t96030, uint32_t(1)); }); }), TX(2949), ({ const Value t96031[] = {get(G.S43_6810, NM(677), SITE(62112)), call(G.ruled2_6894, undefined, nullptr, uint32_t(0))}; call(G.levelName_4810, undefined, t96031, uint32_t(2)); }), TX(5083), ({ const Value t96032[] = {get(get(G.S43_6810, NM(1146), SITE(62113)), NM(91), SITE(62114))}; call(G.esc3_7071, undefined, t96032, uint32_t(1)); }), TX(5084), get(G.U_21, NM(126), SITE(62115)), TX(5085), (truthy(b_50281) ? TX(5086) : TX(2)), TX(5087), (truthy(({ const Value t96034 = lengthOf(get(r4_50279, NM(2560), SITE(62117)), SITE(62118)); truthy(t96034) ? t96034 : Value(foul_50282); })) ? ({ const Value t96033[] = {get(t_50278, NM(1600), SITE(62116))}; call(G.f2_6850, undefined, t96033, uint32_t(1)); }) : TX(2921)), TX(5088), rows6_50293, TX(5089), (truthy(lengthOf(get(r4_50279, NM(2283), SITE(62122)), SITE(62123))) ? glue({TX(5090), ({ const Value t96037 = ({ const Value t96035 = get(r4_50279, NM(2283), SITE(62119)); ({ const Value t96036[] = {Value(function(w6849, "", 2, {}, 2))}; invoke(t96035, NM(16), SITE(62120), t96036, uint32_t(1)); }); }); ({ const Value t96038[] = {TX(2)}; invoke(t96037, NM(17), SITE(62121), t96038, uint32_t(1)); }); }), TX(2849)}) : TX(2)), TX(5091), ((broken_50290 && equal(get(get(G.S43_6810, NM(2548), SITE(62124)), NM(2549), SITE(62125)), Value(2.0))) ? glue({TX(5092), (finished_50291 ? TX(5093) : TX(2)), TX(5094)}) : TX(2)), ((finished_50291 && equal(get(get(G.S43_6810, NM(2548), SITE(62126)), NM(2549), SITE(62127)), Value(2.0))) ? TX(2) : TX(5095)), TX(2849)}); set(el2_50294, NM(108), t96039, SITE(62128)); t96039; });
return undefined;
}
// go2 197118
Value f6877(Value v_50383, Value sure3_50384) { Globals& G = *now_; 
Value from4_50385 = made(SHAPE(1227), {(!truthy(get(G.S43_6810, NM(2558), SITE(62608))) ? TX(2) : (truthy(get(G.S43_6810, NM(654), SITE(62607))) ? TX(5101) : get(G.S43_6810, NM(545), SITE(62606)))), Value((equal(G.sheet9_7036, TX(3027)) || G.tabbed_7128))});
if (truthy(({ const Value t96508 = ({ Value t96506; t96506 = ({ const Value t96507 = get(G.S43_6810, NM(654), SITE(62609)); if (t96507.none()) goto L96505; get(t96507, NM(762), SITE(62610)); }); L96505: t96506; }); !truthy(t96508) ? t96508 : get(get(G.S43_6810, NM(654), SITE(62611)), NM(220), SITE(62612)); }))) {
{
if (equal(v_50383, TX(3063))) {
{
if (truthy(G.sheet9_7036)) {
(void)f6869(G.sheet9_7036, undefined);
}
return undefined;
}
}
Value q2_50388 = (truthy(sure3_50384) ? TX(2) : ({ const Value t96509 = G.runs4_7137; invoke(t96509, NM(2399), SITE(62613), nullptr, uint32_t(0)); }));
if (truthy(q2_50388)) {
{
if (truthy(G.sheet9_7036)) {
(void)f6869(G.sheet9_7036, undefined);
}
Value e_50389 = ({ const Value t96510[] = {TX(5066)}; call(G.__6783, undefined, t96510, uint32_t(1)); });
(void)({ const Value t96511 = q2_50388; set(e_50389, NM(108), t96511, SITE(62614)); t96511; });
(void)({ const bool t96512 = false; set(e_50389, NM(1167), Value(t96512), SITE(62615)); t96512; });
(void)({ const Value t96513[] = {Value(0.0)}; call(G.setGas_6878, undefined, t96513, uint32_t(1)); });
return undefined;
}
}
(void)({ const Value t96514 = G.runs4_7137; invoke(t96514, NM(1149), SITE(62616), nullptr, uint32_t(0)); });
}
}
if (!G.starting_7151) {
(void)f6891();
}
if (((!truthy(sure3_50384) && !equal(v_50383, TX(3063))) && equal(get(G.S43_6810, NM(545), SITE(62617)), TX(3063)))) {
{
Value q2_50390 = ({ const Value t96515 = G.runs4_7137; invoke(t96515, NM(2399), SITE(62618), nullptr, uint32_t(0)); });
if (truthy(q2_50390)) {
{
Value e_50391 = ({ const Value t96516[] = {TX(5066)}; call(G.__6783, undefined, t96516, uint32_t(1)); });
(void)({ const Value t96517 = q2_50390; set(e_50391, NM(108), t96517, SITE(62619)); t96517; });
(void)({ const bool t96518 = false; set(e_50391, NM(1167), Value(t96518), SITE(62620)); t96518; });
(void)({ const Value t96519[] = {Value(0.0)}; call(G.setGas_6878, undefined, t96519, uint32_t(1)); });
return undefined;
}
}
}
}
if (equal(get(G.S43_6810, NM(545), SITE(62621)), TX(3063))) {
(void)({ const bool t96521 = true; set(({ const Value t96520[] = {TX(5066)}; call(G.__6783, undefined, t96520, uint32_t(1)); }), NM(1167), Value(t96521), SITE(62622)); t96521; });
}
(void)f6883();
if (!equal(v_50383, TX(5101))) {
(void)({ const Value t96522 = G.career_7138; invoke(t96522, NM(1149), SITE(62623), nullptr, uint32_t(0)); });
}
(void)call(G.quiet3_6352, undefined, nullptr, uint32_t(0));
(void)({ const Value t96523 = G.tale2_6782; invoke(t96523, NM(1159), SITE(62624), nullptr, uint32_t(0)); });
if (truthy(({ Value t96525; t96525 = ({ const Value t96526 = get(G.S43_6810, NM(654), SITE(62625)); if (t96526.none()) goto L96524; get(t96526, NM(2194), SITE(62626)); }); L96524: t96525; }))) {
(void)({ const Value t96527 = G.runs4_7137; invoke(t96527, NM(2349), SITE(62627), nullptr, uint32_t(0)); });
} else {
if (truthy(({ Value t96529; t96529 = ({ const Value t96530 = get(G.S43_6810, NM(654), SITE(62628)); if (t96530.none()) goto L96528; get(t96530, NM(220), SITE(62629)); }); L96528: t96529; }))) {
(void)({ const Value t96531 = G.runs4_7137; invoke(t96531, NM(1149), SITE(62630), nullptr, uint32_t(0)); });
}
}
if (((((equal(get(G.S43_6810, NM(545), SITE(62631)), TX(52)) && equal(v_50383, TX(5101))) && equal(get(G.S43_6810, NM(1230), SITE(62632)), TX(52))) && less(get(G.S43_6810, NM(293), SITE(62633)), Value(2.0), 1)) && !truthy(get(G.S43_6810, NM(2265), SITE(62634))))) {
{
(void)({ const double t96532 = 1.0; set(G.S43_6810, NM(2265), Value(t96532), SITE(62635)); t96532; });
(void)({ const Value t96533 = G.pa_6792; ({ const Value t96534[] = {Value(0.0), Value(0.4), TX(5192)}; invoke(t96533, NM(1182), SITE(62636), t96534, uint32_t(3)); }); });
}
}
if (truthy(G.sheet9_7036)) {
(void)f6869(G.sheet9_7036, undefined);
}
if ((equal(get(G.S43_6810, NM(545), SITE(62637)), TX(3063)) && !equal(v_50383, TX(3063)))) {
(void)({ const Value t96535[] = {Value(true)}; call(G.parkIt_6928, undefined, t96535, uint32_t(1)); });
}
if (((equal(v_50383, TX(609)) && !equal(get(from4_50385, NM(545), SITE(62638)), TX(609))) && !truthy(({ const bool t96536 = equal(get(from4_50385, NM(545), SITE(62639)), TX(2387)); !t96536 ? Value(t96536) : G.came_7127; })))) {
(void)(G.came_7127 = from4_50385);
}
(void)({ const Value t96537 = v_50383; set(G.S43_6810, NM(545), t96537, SITE(62640)); t96537; });
(void)call(G.learn2_7091, undefined, nullptr, uint32_t(0));
(void)(G.drove_7092 = false);
bool g_50386 = equal(v_50383, TX(609)); bool c2_50387 = equal(v_50383, TX(5101));
(void)({ const bool t96539 = (g_50386 || c2_50387); set(({ const Value t96538[] = {TX(5193)}; call(G.__6783, undefined, t96538, uint32_t(1)); }), NM(1167), Value(t96539), SITE(62641)); t96539; });
(void)({ const bool t96541 = !g_50386; set(({ const Value t96540[] = {TX(5194)}; call(G.__6783, undefined, t96540, uint32_t(1)); }), NM(1167), Value(t96541), SITE(62642)); t96541; });
(void)({ const bool t96543 = !c2_50387; set(({ const Value t96542[] = {TX(5195)}; call(G.__6783, undefined, t96542, uint32_t(1)); }), NM(1167), Value(t96543), SITE(62643)); t96543; });
(void)({ const Value t96544[] = {Value(0.0)}; call(G.setGas_6878, undefined, t96544, uint32_t(1)); });
(void)({ const Value t96545[] = {Value(0.0)}; call(G.setBrake_6879, undefined, t96545, uint32_t(1)); });
if ((g_50386 || c2_50387)) {
(void)({ const Value t96546 = get(G.body2_6784, NM(18), SITE(62644)); ({ const Value t96547[] = {TX(5196)}; invoke(t96546, NM(2593), SITE(62645), t96547, uint32_t(1)); }); });
}
if (g_50386) {
(void)({ const Value t96548 = G.garage2_7135; ({ const Value t96549[] = {call(G.mineNow_6827, undefined, nullptr, uint32_t(0))}; invoke(t96548, NM(137), SITE(62646), t96549, uint32_t(1)); }); });
} else {
if (c2_50387) {
(void)({ const Value t96550 = G.career_7138; invoke(t96550, NM(137), SITE(62647), nullptr, uint32_t(0)); });
} else {
if (!equal(v_50383, get(G.S43_6810, NM(1230), SITE(62648)))) {
{
(void)(G.filled2_6831 = Value((-1.0)));
(void)({ const Value t96551 = v_50383; set(G.S43_6810, NM(1230), t96551, SITE(62649)); t96551; });
(void)({ Value t96553 = G.lamps3_6948; ({ const bool t96552 = !truthy(call(G.byHand_6941, undefined, nullptr, uint32_t(0))); set(t96553, NM(1495), Value(t96552), SITE(62650)); t96552; }); });
(void)({ const Value t96554 = G.wipers_6940; invoke(t96554, NM(478), SITE(62651), nullptr, uint32_t(0)); });
(void)({ const Value t96555 = null; set(G.tour_7129, NM(2594), t96555, SITE(62652)); t96555; });
(void)f6823(undefined);
}
}
}
}
if (truthy(({ const Value t96556 = G.pa_6792; invoke(t96556, NM(1580), SITE(62653), nullptr, uint32_t(0)); }))) {
(void)({ const Value t96557 = G.pa_6792; invoke(t96557, NM(2595), SITE(62654), nullptr, uint32_t(0)); });
}
if ((g_50386 && !truthy(get(G.S43_6810, NM(2557), SITE(62655))))) {
(void)f6833();
} else {
(void)f6831();
}
(void)(G.woke_6993 = ({ const Value t96558 = global(NM(218), SITE(62656)); invoke(t96558, NM(219), SITE(62657), nullptr, uint32_t(0)); }));
(void)({ Value t96560 = ({ const Value t96559[] = {TX(5197)}; call(G.__6783, undefined, t96559, uint32_t(1)); }); f61(t96560, (equal(v_50383, TX(3063)) ? TX(5198) : TX(5199)), undefined); });
if (equal(v_50383, TX(3063))) {
(void)({ const Value t96561 = G.tour_7129; invoke(t96561, NM(137), SITE(62658), nullptr, uint32_t(0)); });
}
(void)f6873();
return undefined;
}
Value w6877(const Call& c) { (void)c;  return Value(f6877(c[0], c[1])); }
// contains 10
Value w6934(const Call& c) { (void)c;      
return Value(false);
}
// own 53
Value w6953(const Call& c) { Globals& G = *now_; (void)c;     Value land3_50586 = c[0]; Value year_50587 = c[1]; 
return (equal(land3_50586, TX(5370)) ? (equal(year_50587, Value(1943.0)) ? ({ Obj* t97993 = object(3); copyInto(t97993, G.US_19); t97993->put(NM(16), get(G.MAN_15, NM(2671), SITE(64264))); t97993->put(NM(2070), get(G.MAN_15, NM(2672), SITE(64265))); Value{t97993}; }) : G.US_19) : (equal(land3_50586, TX(5369)) ? (less(year_50587, Value(1975.0), 0) ? ({ Obj* t97994 = object(4); copyInto(t97994, G.US_19); t97994->put(NM(608), get(G.TEMP_8, NM(186), SITE(64266))); t97994->put(NM(449), get(G.POWER_9, NM(2673), SITE(64267))); t97994->put(NM(2551), get(G.VOL_11, NM(2674), SITE(64268))); Value{t97994}; }) : ({ Obj* t97995 = object(8); copyInto(t97995, G.METRIC_18); t97995->put(NM(1119), get(G.SPEED_6, NM(2675), SITE(64269))); t97995->put(NM(2065), get(G.PRESS_7, NM(645), SITE(64270))); t97995->put(NM(16), get(G.PRESS_7, NM(645), SITE(64271))); t97995->put(NM(2070), get(G.PRESS_7, NM(645), SITE(64272))); t97995->put(NM(449), get(G.POWER_9, NM(2673), SITE(64273))); t97995->put(NM(2676), get(G.TORQUE_10, NM(128), SITE(64274))); t97995->put(NM(670), get(G.ROAD_14, NM(2677), SITE(64275))); Value{t97995}; })) : (equal(land3_50586, TX(5368)) ? (less(year_50587, Value(2000.0), 0) ? ({ Obj* t97996 = object(6); copyInto(t97996, G.METRIC_18); t97996->put(NM(2065), get(G.PRESS_7, NM(2011), SITE(64276))); t97996->put(NM(16), get(G.PRESS_7, NM(2011), SITE(64277))); t97996->put(NM(2070), get(G.PRESS_7, NM(2011), SITE(64278))); t97996->put(NM(449), get(G.POWER_9, NM(2040), SITE(64279))); t97996->put(NM(2676), get(G.TORQUE_10, NM(2678), SITE(64280))); Value{t97996}; }) : ({ Obj* t97997 = object(5); copyInto(t97997, G.METRIC_18); t97997->put(NM(2065), get(G.PRESS_7, NM(2679), SITE(64281))); t97997->put(NM(16), get(G.PRESS_7, NM(2679), SITE(64282))); t97997->put(NM(2070), get(G.PRESS_7, NM(2679), SITE(64283))); t97997->put(NM(449), get(G.POWER_9, NM(2040), SITE(64284))); Value{t97997}; })) : (equal(land3_50586, TX(5367)) ? ({ Obj* t97998 = object(3); copyInto(t97998, G.METRIC_18); t97998->put(NM(449), get(G.POWER_9, NM(2040), SITE(64285))); copyInto(t97998, (less(year_50587, Value(1978.0), 0) ? made(SHAPE(1257), {get(G.TORQUE_10, NM(2678), SITE(64286))}) : Value(object()))); Value{t97998}; }) : (equal(land3_50586, TX(5366)) ? ({ Obj* t97999 = object(2); copyInto(t97999, G.METRIC_18); t97999->put(NM(449), get(G.POWER_9, NM(888), SITE(64287))); Value{t97999}; }) : G.METRIC_18)))));
}
// byKey 744
Value w7036(const Call& c) { Globals& G = *now_; (void)c;     Value car3_50842 = c[0]; 
return ({ const Value t98701 = global(NM(50), SITE(64995)); ({ const Value t98702[] = {({ const Value t98706 = ({ const Value t98704 = ({ const Value t98703[] = {car3_50842}; call(G.channels_63, undefined, t98703, uint32_t(1)); }); ({ const Value t98705[] = {Value(function(w7037, "", 1, {}, 2))}; invoke(t98704, NM(206), SITE(64996), t98705, uint32_t(1)); }); }); ({ const Value t98707[] = {Value(function(w7038, "", 1, {}, 2))}; invoke(t98706, NM(16), SITE(64997), t98707, uint32_t(1)); }); })}; invoke(t98701, NM(1388), SITE(64998), t98702, uint32_t(1)); }); });
}
// few 990
Value w7089(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_51034 = c[0]; 
const Value t99092 = get(self, NM(103), SITE(65274)); needObject(t99092); Value w_51035 = get(t99092, NM(4), SITE(65275)); Value h4_51036 = get(t99092, NM(140), SITE(65276)); Value car3_51037 = get(self, NM(1146), SITE(65277)); Value G23_51038 = ({ const Value t99093[] = {w_51035, h4_51036, get(G.HUD_71, NM(136), SITE(65278))}; call(G.group_96, undefined, t99093, uint32_t(3)); }); Value race2_51039 = get(G.EYE_113, NM(654), SITE(65279)); Value S44_51040 = get(G.HUD_71, NM(1182), SITE(65280)); bool less2_51041 = equal(get(G.HUD_71, NM(474), SITE(65281)), Value(1.0)); Value grey2_51042 = (!truthy(get(G23_51038, NM(145), SITE(65283))) ? call(G.pastel_114, undefined, nullptr, uint32_t(0)) : (truthy(get(G.HUD_71, NM(800), SITE(65282))) ? G.NAME_98 : TX(2923))); double v_51043 = std::fabs(Jround(num(({ const Value t99094 = get(self, NM(1005), SITE(65284)); ({ const Value t99095[] = {TX(1814), Value(({ Value t99097 = ({ const Value t99096 = get(t_51034, NM(1992), SITE(65285)); truthy(t99096) ? t99096 : Value(0.0); }); (num(t99097) * num(get(G.U_21, NM(152), SITE(65286)))); })), Value(300.0), Value(0.0)}; invoke(t99094, NM(81), SITE(65287), t99095, uint32_t(4)); }); })))); Value low__51044 = (truthy(get(S44_51040, NM(433), SITE(65290))) ? get(G.C_30, NM(32), SITE(65288)) : get(G.C_30, NM(39), SITE(65289))); Value dry6_51045 = ({ const Value t99099 = race2_51039; !truthy(t99099) ? t99099 : ({ const Value t99098[] = {t_51034, car3_51037}; call(G.thirsty_92, undefined, t99098, uint32_t(2)); }); });
Value Q6_51046 = ({ const bool t99100 = !truthy(race2_51039); !t99100 ? Value(t99100) : get(G.HUD_71, NM(2540), SITE(65291)); }); Value run9_51048 = (truthy(race2_51039) ? ({ const Value t99101[] = {car3_51037, t_51034, get(self, NM(1005), SITE(65292))}; call(G.raced_94, undefined, t99101, uint32_t(3)); }) : Value(array())); Value first4_51049 = (truthy(race2_51039) ? run9_51048 : (truthy(Q6_51046) ? ({ const Value t99102 = listed({TX(2898), TX(13)}); ({ const Value t99103[] = {Value(function(w7092, "", 1, {Q6_51046}, 2))}; invoke(t99102, NM(16), SITE(65293), t99103, uint32_t(1)); }); }) : listed({listed({TX(5198), ({ const Value t99104[] = {({ const Value t99105 = get(self, NM(1005), SITE(65294)); ({ const Value t99106[] = {TX(54), ({ const Value t99107 = get(t_51034, NM(2596), SITE(65295)); truthy(t99107) ? t99107 : Value(0.0); }), Value(60.0), Value(1.0)}; invoke(t99105, NM(81), SITE(65296), t99106, uint32_t(4)); }); })}; call(G.litres_90, undefined, t99104, uint32_t(1)); }), ({ const Value t99108 = G.U_21; ({ const Value t99109[] = {TX(5324)}; invoke(t99108, NM(91), SITE(65297), t99109, uint32_t(1)); }); }), (truthy(get(S44_51040, NM(1275), SITE(65298))) ? TX(12) : low__51044), TX(2902)}), listed({TX(5449), ({ const Value t99110 = get(S44_51040, NM(2628), SITE(65299)); !t99110.none() ? t99110 : TX(2921); }), get(S44_51040, NM(85), SITE(65300)), low__51044, (truthy(get(S44_51040, NM(282), SITE(65301))) ? TX(5450) : TX(2915))})}))); Value own9_51050 = (truthy(({ const bool t99115 = !truthy(get(G23_51038, NM(145), SITE(65308))); t99115 ? Value(t99115) : race2_51039; })) ? Value(array()) : (less2_51041 ? ({ const Value t99111[] = {car3_51037, t_51034, get(self, NM(1005), SITE(65302))}; call(G.ownOf_97, undefined, t99111, uint32_t(3)); }) : ({ const Value t99113 = listed({get(S44_51040, NM(113), SITE(65303)), listed({TX(5451), ({ const Value t99112 = get(S44_51040, NM(507), SITE(65304)); truthy(t99112) ? t99112 : TX(2); }), TX(2), get(G.C_30, NM(39), SITE(65305)), TX(5452)})}); ({ const Value t99114[] = {global(NM(332), SITE(65306))}; invoke(t99113, NM(70), SITE(65307), t99114, uint32_t(1)); }); }))); Value R6_51051 = get(G.HUD_71, NM(563), SITE(65309)); Value gear_51052 = (equal(get(t_51034, NM(38), SITE(65313)), Value((-1.0))) ? (truthy(get(car3_51037, NM(411), SITE(65310))) ? TX(304) : TX(17)) : (!truthy(get(t_51034, NM(38), SITE(65312))) ? TX(18) : Value(toStr(get(t_51034, NM(38), SITE(65311))))));
Value shot3_51053 = (truthy(({ const Value t99117 = get(G.HUD_71, NM(2304), SITE(65314)); !truthy(t99117) ? t99117 : Value(!truthy(race2_51039)); })) ? ({ const Value t99116[] = {t_51034}; call(G.nitrous_84, undefined, t99116, uint32_t(1)); }) : null); Value worn__51054 = ({ const Value t99118 = listed({listed({TX(5453), get(t_51034, NM(2001), SITE(65315))}), listed({TX(5454), get(t_51034, NM(2008), SITE(65316))})}); ({ const Value t99119[] = {Value(function(w7093, "", 1, {}, 2))}; invoke(t99118, NM(70), SITE(65317), t99119, uint32_t(1)); }); }); double full_51055 = Jround((num(({ const Value t99120[] = {({ const Value t99121 = get(S44_51040, NM(280), SITE(65318)); truthy(t99121) ? t99121 : Value(0.0); })}; call(G.clamp_34, undefined, t99120, uint32_t(1)); })) * 60.0)); double pile_51056 = ({ Value t99124 = G.HUD_71; ({ const double t99123 = (truthy(({ const bool t99122 = (!truthy(get(G23_51038, NM(145), SITE(65319))) && less(lengthOf(first4_51049, SITE(65320)), Value(2.0), 1)); !t99122 ? Value(t99122) : lengthOf(worn__51054, SITE(65321)); })) ? 15.0 : 0.0); set(t99124, NM(1871), Value(t99123), SITE(65322)); t99123; }); }); Value sig_51057 = ({ const Value t99134 = listed({first4_51049, shot3_51053, ({ const Value t99127 = Q6_51046; !truthy(t99127) ? t99127 : ({ const Value t99125 = Q6_51046; ({ const Value t99126[] = {Value(function(w7094, "", 1, {}, 2))}; invoke(t99125, NM(16), SITE(65323), t99126, uint32_t(1)); }); }); }), own9_51050, (truthy(({ const Value t99128 = get(G23_51038, NM(145), SITE(65328)); !truthy(t99128) ? t99128 : Value(!truthy(race2_51039)); })) ? listed({get(S44_51040, NM(13), SITE(65324)), get(S44_51040, NM(2682), SITE(65325)), get(S44_51040, NM(675), SITE(65326)), get(S44_51040, NM(219), SITE(65327))}) : TX(2)), (truthy(({ const Value t99130 = get(G23_51038, NM(145), SITE(65335)); !truthy(t99130) ? t99130 : race2_51039; })) ? listed({get(R6_51051, NM(507), SITE(65329)), get(R6_51051, NM(359), SITE(65330)), get(R6_51051, NM(1507), SITE(65331)), get(R6_51051, NM(432), SITE(65332)), (truthy(get(R6_51051, NM(359), SITE(65334))) ? TX(2) : Value(Jround(num(({ const Value t99129 = get(t_51034, NM(2635), SITE(65333)); truthy(t99129) ? t99129 : Value(0.0); })))))}) : TX(2)), (truthy(get(G23_51038, NM(145), SITE(65337))) ? add(gear_51052, (truthy(get(t_51034, NM(2608), SITE(65336))) ? TX(5455) : TX(2))) : TX(2)), ({ const Value t99131 = worn__51054; ({ const Value t99132[] = {Value(function(w7095, "", 1, {}, 2))}; invoke(t99131, NM(16), SITE(65338), t99132, uint32_t(1)); }); }), Value(v_51043), grey2_51042, Value(Jround((num(({ const Value t99133[] = {Value(((num(get(G.EYE_113, NM(36), SITE(65339))) - 0.4) * 2.5))}; call(G.clamp_34, undefined, t99133, uint32_t(1)); })) * 5.0))), get(G.U_21, NM(126), SITE(65340)), get(S44_51040, NM(159), SITE(65341)), (truthy(get(S44_51040, NM(1275), SITE(65342))) ? Value(full_51055) : TX(2)), get(G23_51038, NM(145), SITE(65343)), get(G23_51038, NM(7), SITE(65344)), get(G23_51038, NM(473), SITE(65345)), get(G23_51038, NM(101), SITE(65346)), get(G23_51038, NM(2059), SITE(65347)), get(G.HUD_71, NM(474), SITE(65348)), get(get(get(self, NM(103), SITE(65349)), NM(547), SITE(65350)), NM(29), SITE(65351)), get(get(get(self, NM(103), SITE(65352)), NM(547), SITE(65353)), NM(42), SITE(65354)), w_51035, h4_51036}); ({ const Value t99135[] = {TX(254)}; invoke(t99134, NM(17), SITE(65355), t99135, uint32_t(1)); }); });
if ((equal(get(self, NM(2715), SITE(65356)), sig_51057) && !truthy(get(get(self, NM(103), SITE(65357)), NM(2580), SITE(65358))))) {
return undefined;
}
Value x_51058 = ({ const Value t99136 = get(self, NM(103), SITE(65359)); invoke(t99136, NM(1293), SITE(65360), nullptr, uint32_t(0)); });
if (!truthy(x_51058)) {
return undefined;
}
(void)({ const Value t99137 = sig_51057; set(self, NM(2715), t99137, SITE(65361)); t99137; });
(void)({ const bool t99138 = false; set(get(self, NM(103), SITE(65362)), NM(2580), Value(t99138), SITE(65363)); t99138; });
if (truthy(({ const bool t99139 = !truthy(get(G23_51038, NM(145), SITE(65364))); t99139 ? Value(t99139) : get(G.HUD_71, NM(800), SITE(65365)); }))) {
{
(void)({ const Value t99140 = (truthy(get(G23_51038, NM(145), SITE(65366))) ? TX(15) : TX(2073)); set(x_51058, NM(37), t99140, SITE(65367)); t99140; });
(void)({ const double t99141 = (4.0 * num(get(get(self, NM(103), SITE(65368)), NM(473), SITE(65369)))); set(x_51058, NM(25), Value(t99141), SITE(65370)); t99141; });
}
}
Value worn4_51060 = Value(function(w7097, "worn4", 2, {worn__51054, x_51058, grey2_51042, G23_51038, self}, 2));
if (truthy(get(G23_51038, NM(145), SITE(65371)))) {
{
Value f3_51081 = ({ const Value t99142[] = {Value((truthy(race2_51039) ? ({ double t99143 = (num(get(G23_51038, NM(271), SITE(65372))) * 0.4); Jmin(t99143, ((num(get(G23_51038, NM(271), SITE(65373))) - 31.0) / 1.9)); }) : (num(get(G23_51038, NM(271), SITE(65374))) * 0.335))), Value(36.0), Value((truthy(race2_51039) ? 60.0 : 49.0))}; call(G.clamp_34, undefined, t99142, uint32_t(3)); }); double y12_51082 = (num(h4_51036) - (truthy(race2_51039) ? 38.0 : 67.0)); double y2_51083 = (num(h4_51036) - 21.0); double cw_51084 = ((num(w_51035) - num(get(G23_51038, NM(7), SITE(65375)))) / 2.0); double fz_51085 = ((cw_51084 < 62.0) ? 17.0 : 20.0);
(void)({ Value t99145 = ({ const Value t99144[] = {Value((num(f3_51081) * (less(lengthOf(gear_51052, SITE(65376)), Value(1.0), 1) ? 0.58 : 0.84))), Value(600.0)}; call(G.F_31, undefined, t99144, uint32_t(2)); }); f4(x_51058, gear_51052, Value(0.0), Value(y12_51082), t99145, (truthy(get(t_51034, NM(2608), SITE(65378))) ? get(G.C_30, NM(32), SITE(65377)) : grey2_51042), TX(13)); });
(void)f7096(Value((num(f3_51081) * 0.7)), y12_51082, f3_51081, x_51058, v_51043, S44_51040, race2_51039, G23_51038, grey2_51042);
(void)({ const Value t99146[] = {get(G23_51038, NM(7), SITE(65379)), Value((num(h4_51036) - 3.0))}; call(worn4_51060, undefined, t99146, uint32_t(2)); });
if (truthy(race2_51039)) {
{
Value dry__51086 = (truthy(({ const Value t99150 = lengthOf(run9_51048, SITE(65381)); !truthy(t99150) ? t99150 : Value(equal(element(({ const Value t99148 = run9_51048; ({ const Value t99149[] = {Value((-1.0))}; invoke(t99148, NM(81), SITE(65382), t99149, uint32_t(1)); }); }), 0.0), TX(5198))); })) ? ({ const Value t99147 = run9_51048; invoke(t99147, NM(79), SITE(65380), nullptr, uint32_t(0)); }) : null); double y02_51087 = (num(h4_51036) - 68.0); double wide4_51088 = (less2_51041 ? ((cw_51084 < 62.0) ? 18.0 : 23.0) : 30.0); Value more8_51089 = (truthy(get(R6_51051, NM(359), SITE(65383))) ? run9_51048 : Value(array()));
if (truthy(dry__51086)) {
{
while (less(lengthOf(more8_51089, SITE(65384)), Value(1.0), 1)) {
(void)({ const Value t99151 = more8_51089; invoke(t99151, NM(79), SITE(65385), nullptr, uint32_t(0)); });
}
(void)({ const Value t99152 = more8_51089; ({ const Value t99153[] = {dry__51086}; invoke(t99152, NM(2), SITE(65386), t99153, uint32_t(1)); }); });
}
}
if (truthy(get(R6_51051, NM(359), SITE(65387)))) {
{
(void)({ const Value t99154[] = {x_51058, listed({TX(5456), ({ Value t99155 = (truthy(get(R6_51051, NM(1507), SITE(65388))) ? TX(5096) : TX(2974)); add(t99155, get(R6_51051, NM(359), SITE(65389))); }), TX(295), (truthy(get(R6_51051, NM(1507), SITE(65391))) ? get(G.C_30, NM(32), SITE(65390)) : TX(12)), add(TX(2974), (less(lengthOf(get(R6_51051, NM(359), SITE(65393)), SITE(65394)), Value(4.0), 1) ? get(R6_51051, NM(359), SITE(65392)) : TX(5457)))}), get(G23_51038, NM(7), SITE(65395)), Value(y02_51087), Value(wide4_51088), grey2_51042}; call(G.figure_105, undefined, t99154, uint32_t(6)); });
(void)({ const Value t99156[] = {x_51058, listed({TX(5451), get(R6_51051, NM(507), SITE(65396)), TX(2), get(G.C_30, NM(39), SITE(65397)), get(R6_51051, NM(507), SITE(65398))}), get(G23_51038, NM(7), SITE(65399)), Value(y2_51083), Value((less2_51041 ? fz_51085 : 23.0)), grey2_51042}; call(G.figure_105, undefined, t99156, uint32_t(6)); });
}
} else {
{
Value T_2_51090 = element(({ const Value t99157[] = {car3_51037, t_51034, get(self, NM(1005), SITE(65400)), Value(1.0)}; call(G.raced_94, undefined, t99157, uint32_t(4)); }), 0.0);
(void)({ const Value t99158 = TX(2847); put(T_2_51090, Value(0.0), t99158); t99158; });
(void)({ const Value t99159[] = {x_51058, T_2_51090, get(G23_51038, NM(7), SITE(65401)), Value(y02_51087), Value(30.0), grey2_51042}; call(G.figure_105, undefined, t99159, uint32_t(6)); });
if (truthy(get(R6_51051, NM(432), SITE(65402)))) {
{
(void)({ const Value t99160[] = {x_51058, TX(5458), get(G23_51038, NM(7), SITE(65403)), Value((y2_51083 - 19.5)), Value(12.0), grey2_51042}; call(G.label_60, undefined, t99160, uint32_t(6)); });
double z_51091 = 19.0;
(void)({ const Value t99162 = ({ const Value t99161[] = {Value(z_51091), Value(600.0)}; call(G.F_31, undefined, t99161, uint32_t(2)); }); set(x_51058, NM(26), t99162, SITE(65404)); t99162; });
while (((z_51091 > 12.0) && ({ Value t99165 = get(({ const Value t99163 = x_51058; ({ const Value t99164[] = {get(R6_51051, NM(432), SITE(65405))}; invoke(t99163, NM(28), SITE(65406), t99164, uint32_t(1)); }); }), NM(29), SITE(65407)); less(t99165, Value(((truthy(dry__51086) ? cw_51084 : (cw_51084 * 2.0)) - 4.0)), 1); }))) {
(void)({ const Value t99167 = ({ const Value t99166[] = {Value((z_51091 = (z_51091 - 1.0))), Value(600.0)}; call(G.F_31, undefined, t99166, uint32_t(2)); }); set(x_51058, NM(26), t99167, SITE(65408)); t99167; });
}
(void)({ const Value t99168 = get(G.C_30, NM(39), SITE(65409)); set(x_51058, NM(27), t99168, SITE(65410)); t99168; });
(void)({ const Value t99169 = TX(13); set(x_51058, NM(31), t99169, SITE(65411)); t99169; });
(void)({ const Value t99170[] = {x_51058, get(R6_51051, NM(432), SITE(65412)), get(G23_51038, NM(7), SITE(65413)), Value(y2_51083)}; call(G.ink_55, undefined, t99170, uint32_t(4)); });
}
}
}
}
(void)({ const Value t99171 = more8_51089; ({ const Value t99172[] = {Value(function(w7099, "", 2, {x_51058, G23_51038, Value(cw_51084), more8_51089, Value(y2_51083), h4_51036, Value(fz_51085), grey2_51042}, 2))}; invoke(t99171, NM(21), SITE(65414), t99172, uint32_t(1)); }); });
}
} else {
if (truthy(Q6_51046)) {
{
(void)({ const Value t99173 = G.HUD_71; ({ const Value t99174[] = {x_51058, Q6_51046, Value(0.0), Value((num(get(G23_51038, NM(271), SITE(65415))) - 6.0)), Value((y2_51083 - 1.0)), made(SHAPE(1268), {Value(23.0), grey2_51042})}; invoke(t99173, NM(722), SITE(65416), t99174, uint32_t(6)); }); });
{
Value c2_51094 = f7090(TX(2898), Q6_51046); double z_51095 = (num(f3_51081) * 0.84);
(void)({ Value t99176 = get(c2_51094, NM(174), SITE(65417)); Value t99177 = get(G23_51038, NM(7), SITE(65418)); Value t99178 = ({ const Value t99175[] = {Value(z_51095), Value(600.0)}; call(G.F_31, undefined, t99175, uint32_t(2)); }); f4(x_51058, t99176, t99177, Value(y12_51082), t99178, get(G.C_30, NM(39), SITE(65419)), TX(13)); });
(void)({ const Value t99179[] = {x_51058, get(c2_51094, NM(126), SITE(65420)), get(G23_51038, NM(7), SITE(65421)), Value(((y12_51082 - (z_51095 * 0.8)) - 3.0)), Value(12.0), grey2_51042}; call(G.label_60, undefined, t99179, uint32_t(6)); });
}
(void)({ const Value t99180 = listed({listed({TX(13), add(get(G23_51038, NM(7), SITE(65422)), Value(cw_51084)), Value(y12_51082)}), listed({TX(2904), get(G23_51038, NM(7), SITE(65423)), Value((y2_51083 - 1.0))}), listed({TX(2907), add(get(G23_51038, NM(7), SITE(65424)), Value(cw_51084)), Value((y2_51083 - 1.0))})}); ({ const Value t99181[] = {Value(function(w7100, "", 1, {x_51058, Value(cw_51084), grey2_51042, Q6_51046}, 2))}; invoke(t99180, NM(21), SITE(65425), t99181, uint32_t(1)); }); });
(void)({ const Value t99182 = G.HUD_71; ({ const Value t99183[] = {x_51058, listed({listed({f7090(TX(2917), Q6_51046)})}), ({ Value t99184 = get(G23_51038, NM(7), SITE(65426)); add(t99184, Value((truthy(lengthOf(worn__51054, SITE(65428))) ? (52.0 * num(lengthOf(worn__51054, SITE(65427)))) : 0.0))); }), w_51035, Value((num(h4_51036) - 3.0)), Value(0.0), grey2_51042, Value(12.0)}; invoke(t99182, NM(210), SITE(65429), t99183, uint32_t(8)); }); });
}
} else {
{
double X_51099 = (truthy(get(S44_51040, NM(13), SITE(65430))) ? 40.0 : 0.0); const Value t99186 = listOf(({ const Value t99185 = get(S44_51040, NM(219), SITE(65431)); truthy(t99185) ? t99185 : listed({TX(2921), TX(2)}); })); Value n__51100 = element(t99186, 0.0); Value u__51101 = element(t99186, 1.0); Value unit5_51102 = ((less2_51041 || less(get(G23_51038, NM(271), SITE(65433)), Value(130.0), 0)) ? ({ const Value t99187 = u__51101; ({ const Value t99188[] = {TX(2039), TX(2)}; invoke(t99187, NM(1662), SITE(65432), t99188, uint32_t(2)); }); }) : u__51101); Value now5_51103 = listed({TX(5459), n__51100, unit5_51102, get(G.C_30, NM(39), SITE(65434)), TX(2902)}); bool tilt2_51104 = (less2_51041 && ((num(get(G23_51038, NM(271), SITE(65435))) - X_51099) > 112.0));
if (truthy(get(S44_51040, NM(13), SITE(65436)))) {
(void)({ const Value t99189[] = {x_51058, Value(16.0), Value((num(h4_51036) - 37.0)), Value(16.0), get(S44_51040, NM(13), SITE(65437)), get(S44_51040, NM(2682), SITE(65438)), get(S44_51040, NM(159), SITE(65439))}; call(G.roundel_103, undefined, t99189, uint32_t(7)); });
}
if (tilt2_51104) {
(void)({ const Value t99190[] = {x_51058, listed({TX(5460), ({ const Value t99191 = get(S44_51040, NM(675), SITE(65440)); truthy(t99191) ? t99191 : TX(10); }), TX(5114), get(G.C_30, NM(39), SITE(65441)), TX(5461)}), Value(X_51099), Value(y2_51083), Value(18.0), grey2_51042}; call(G.figure_105, undefined, t99190, uint32_t(6)); });
}
(void)({ const Value t99192[] = {x_51058, ({ const Value t99193 = shot3_51053; truthy(t99193) ? t99193 : now5_51103; }), Value((X_51099 + (tilt2_51104 ? 46.0 : 0.0))), Value(y2_51083), Value(18.0), grey2_51042}; call(G.figure_105, undefined, t99192, uint32_t(6)); });
(void)({ const Value t99195 = ({ Arr* t99194 = array(2); spread(t99194, first4_51049); spread(t99194, own9_51050); Value{t99194}; }); ({ const Value t99196[] = {Value(function(w7101, "", 2, {x_51058, G23_51038, Value(cw_51084), Value(y2_51083), h4_51036, Value(fz_51085), grey2_51042}, 2))}; invoke(t99195, NM(21), SITE(65442), t99196, uint32_t(1)); }); });
(void)({ Value t99197 = get(G23_51038, NM(7), SITE(65443)); f7098(t99197, (num(h4_51036) - 66.0), (cw_51084 - 10.0), S44_51040, x_51058, full_51055); });
}
}
}
}
} else {
{
double e_51107 = ({ Value t99198 = get(G23_51038, NM(101), SITE(65444)); (num(t99198) - num(get(G23_51038, NM(7), SITE(65445)))); }); double cw_51108 = (truthy(get(G23_51038, NM(2059), SITE(65446))) ? 0.0 : Jmin(62.0, (e_51107 / 2.0))); Value top3_51109 = (less(lengthOf(first4_51049, SITE(65448)), Value(2.0), 1) ? ({ const Value t99199 = first4_51049; invoke(t99199, NM(79), SITE(65447), nullptr, uint32_t(0)); }) : null); double y_51110 = (num(h4_51036) - (truthy(get(G23_51038, NM(2059), SITE(65449))) ? 106.0 : 94.0)); double fz_51111 = (truthy(get(G23_51038, NM(2059), SITE(65451))) ? 15.0 : (truthy(({ const Value t99201 = ({ const Value t99200 = get(S44_51040, NM(282), SITE(65450)); !truthy(t99200) ? t99200 : Value(!truthy(race2_51039)); }); !truthy(t99201) ? t99201 : Value((e_51107 < 112.0)); })) ? 15.5 : 17.5));
(void)({ Value t99202 = get(G23_51038, NM(7), SITE(65452)); double t99203 = (num(h4_51036) - (truthy(get(G23_51038, NM(2059), SITE(65453))) ? 78.0 : 57.0)); f7096(t99202, t99203, Value((truthy(get(G23_51038, NM(2059), SITE(65454))) ? 29.0 : 42.0)), x_51058, v_51043, S44_51040, race2_51039, G23_51038, grey2_51042); });
(void)({ const Value t99204[] = {get(G23_51038, NM(7), SITE(65455)), Value((y_51110 - (truthy(top3_51109) ? 15.0 : 0.0)))}; call(worn4_51060, undefined, t99204, uint32_t(2)); });
if (truthy(top3_51109)) {
{
(void)({ const Value t99205[] = {x_51058, element(top3_51109, 0.0), get(G23_51038, NM(7), SITE(65456)), Value(y_51110), Value(11.5), grey2_51042}; call(G.label_60, undefined, t99205, uint32_t(6)); });
(void)({ Value t99207 = element(top3_51109, 1.0); Value t99208 = add(get(G23_51038, NM(7), SITE(65457)), Value(25.0)); Value t99209 = ({ const Value t99206[] = {Value(14.5), Value(600.0)}; call(G.F_31, undefined, t99206, uint32_t(2)); }); f4(x_51058, t99207, t99208, Value(y_51110), t99209, element(top3_51109, 3.0), TX(13)); });
(void)({ const Value t99211 = ({ const Value t99210[] = {Value(14.5), Value(600.0)}; call(G.F_31, undefined, t99210, uint32_t(2)); }); set(x_51058, NM(26), t99211, SITE(65458)); t99211; });
Value W9_51112 = get(({ const Value t99212 = x_51058; ({ const Value t99213[] = {element(top3_51109, 1.0)}; invoke(t99212, NM(28), SITE(65459), t99213, uint32_t(1)); }); }), NM(29), SITE(65460));
(void)({ const Value t99214[] = {x_51058, element(top3_51109, 2.0), add(add(get(G23_51038, NM(7), SITE(65461)), Value(28.0)), W9_51112), Value(y_51110), Value(11.5), grey2_51042}; call(G.label_60, undefined, t99214, uint32_t(6)); });
}
}
(void)({ const Value t99215 = first4_51049; ({ const Value t99216[] = {Value(function(w7102, "", 2, {x_51058, G23_51038, Value(cw_51108), h4_51036, Q6_51046, Value(fz_51111), grey2_51042}, 2))}; invoke(t99215, NM(21), SITE(65462), t99216, uint32_t(1)); }); });
(void)({ Value t99217 = get(G23_51038, NM(7), SITE(65463)); f7098(t99217, (num(h4_51036) - 15.0), (cw_51108 - 10.0), S44_51040, x_51058, full_51055); });
}
}
(void)({ const Value t99218 = TX(496); set(x_51058, NM(37), t99218, SITE(65464)); t99218; });
(void)({ const double t99219 = 0.0; set(x_51058, NM(25), Value(t99219), SITE(65465)); t99219; });
return undefined;
}
// function 1739
Value w7189(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_51592 = c.fn->held_()[0];  Value f3_51597 = c[0]; Value i_51598 = c[1]; 
return ({ const Value t100264 = p_51592; ({ Arr* t100265 = array(6); spread(t100265, element(get(self, NM(552), SITE(66265)), i_51598)); t100265->push(Value(20.5)); t100265->push(Value((-125.0))); t100265->push(Value(125.0)); t100265->push(f3_51597); t100265->push(TX(5599)); const Value t100265r = invoke(t100264, NM(2753), SITE(66266), t100265->a, uint32_t(t100265->n)); keep(t100265); t100265r; }); });
}
// back 3252
Value w7308(const Call& c) { (void)c; Value self = c.self;  const Value figured_51432 = c.fn->held_()[0]; const Value U2_51413 = c.fn->held_()[1]; const Value clk2_51402 = c.fn->held_()[2]; const Value TOP17_51424 = c.fn->held_()[3]; const Value bodyOf3_51414 = c.fn->held_()[4];  Value p_52463 = c[0]; Value S44_52464 = c[1]; Value D11_52465 = c[2]; 
Value W9_52466 = TX(6047); Value st6_52467 = made(SHAPE(1271), {Value(0.56), Value(0.14), Value(0.8)});
(void)({ const Value t102508 = p_52463; ({ const Value t102509[] = {row({-178.0, 82.0, -174.0, -62.0, -160.0, -78.0, 160.0, -78.0, 174.0, -62.0, 178.0, 82.0, 166.0, 92.0, -166.0, 92.0}), listed({Value(10.0), Value(18.0), Value(18.0), Value(18.0), Value(18.0), Value(10.0), Value(10.0), Value(10.0)}), ({ const Value t102510 = p_52463; ({ const Value t102511[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(92.0), TX(5837), TX(5988), TX(5985)}; invoke(t102510, NM(335), SITE(67562), t102511, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t102508, NM(509), SITE(67563), t102509, uint32_t(5)); }); });
(void)({ const Value t102512 = p_52463; ({ const Value t102513[] = {row({-122.0, 76.0, -118.0, -60.0, -110.0, -68.0, 110.0, -68.0, 118.0, -60.0, 122.0, 76.0, 114.0, 82.0, -114.0, 82.0}), listed({Value(8.0), Value(12.0), Value(12.0), Value(12.0), Value(12.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5699), TX(5517), Value(1.2)}; invoke(t102512, NM(509), SITE(67564), t102513, uint32_t(5)); }); });
for (Walk t102514(listed({Value((-1.0)), Value(1.0)})); t102514.next();) { Value s2_52468 = t102514.now();
{
double X_52469 = (num(s2_52468) * 147.0);
(void)({ const Value t102515 = p_52463; ({ const Value t102516[] = {Value((X_52469 - 22.0)), Value((-68.0)), Value(44.0), Value(150.0), Value(10.0), ({ const Value t102517 = p_52463; ({ const Value t102518[] = {Value(0.0), Value((-68.0)), Value(0.0), Value(82.0), TX(6021), TX(6048), TX(6049)}; invoke(t102517, NM(335), SITE(67565), t102518, uint32_t(7)); }); }), TX(1916), Value(1.0)}; invoke(t102515, NM(488), SITE(67566), t102516, uint32_t(8)); }); });
(void)({ const Value t102519 = p_52463; ({ const Value t102520[] = {Value(X_52469), Value((-32.0)), Value(18.6), TX(5527)}; invoke(t102519, NM(349), SITE(67567), t102520, uint32_t(4)); }); });
(void)({ const Value t102521 = p_52463; ({ const Value t102522[] = {Value(X_52469), Value((-32.0)), Value(17.6), Value(1.4), TX(6050)}; invoke(t102521, NM(48), SITE(67568), t102522, uint32_t(5)); }); });
{ double k_52470 = (-2.0);
for (; (k_52470 <= 2.0); (k_52470 = (k_52470 + 1.0))) {
{
double h4_52471 = std::sqrt((256.0 - (({ double t102524 = k_52470; (t102524 * k_52470); }) * 36.0)));
(void)({ const Value t102525 = p_52463; ({ const Value t102526[] = {TX(6024), Value(2.0), Value((X_52469 - (h4_52471 * 0.96))), Value((((-32.0) + (k_52470 * 6.0)) - 3.0)), Value((X_52469 + (h4_52471 * 0.96))), Value((((-32.0) + (k_52470 * 6.0)) + 3.0))}; invoke(t102525, NM(49), SITE(67569), t102526, uint32_t(6)); }); });
}
} }
(void)({ const Value t102527 = p_52463; ({ const Value t102528[] = {Value(X_52469), Value(36.0), Value(20.0), TX(5597)}; invoke(t102527, NM(349), SITE(67570), t102528, uint32_t(4)); }); });
(void)({ const Value t102529 = p_52463; ({ const Value t102530[] = {Value(X_52469), Value(36.0), Value(19.4), Value(1.0), TX(6051)}; invoke(t102529, NM(48), SITE(67571), t102530, uint32_t(5)); }); });
(void)({ const Value t102531 = p_52463; ({ const Value t102532[] = {Value((X_52469 - 5.0)), Value(18.0), Value(10.0), Value(36.0), Value(2.4), ({ const Value t102533 = p_52463; ({ const Value t102534[] = {Value((X_52469 - 5.0)), Value(0.0), Value((X_52469 + 5.0)), Value(0.0), TX(6052), TX(6053)}; invoke(t102533, NM(335), SITE(67572), t102534, uint32_t(6)); }); })}; invoke(t102531, NM(488), SITE(67573), t102532, uint32_t(6)); }); });
(void)({ const Value t102535 = p_52463; ({ const Value t102536[] = {TX(6054), Value(1.8), Value(X_52469), Value(20.0), Value(X_52469), Value(28.0)}; invoke(t102535, NM(49), SITE(67574), t102536, uint32_t(6)); }); });
(void)({ const Value t102537 = p_52463; ({ const Value t102538[] = {(less(s2_52468, Value(0.0), 0) ? TX(6055) : TX(6056)), Value(X_52469), Value(66.0), Value(6.0), TX(6057), made(SHAPE(1301), {Value(34.0)})}; invoke(t102537, NM(440), SITE(67575), t102538, uint32_t(6)); }); });
}
}
(void)({ const Value t102539[] = {p_52463, Value((-54.0)), Value(12.0), Value(52.0), f7161(D11_52465, TOP17_51424, bodyOf3_51414), made(SHAPE(1325), {Value((-112.0)), Value(112.0), Value(40.0), Value(8.8), st6_52467, listed({Value(0.15), Value(0.09)}), listed({Value(2.6), Value(1.5)}), Value(0.69), Value(0.34)})}; call(figured_51432, undefined, t102539, uint32_t(6)); });
(void)({ const Value t102540 = p_52463; ({ const Value t102541[] = {get(U2_51413, NM(126), SITE(67576)), Value((-54.0)), Value((-8.0)), Value(6.6), TX(6058)}; invoke(t102540, NM(440), SITE(67577), t102541, uint32_t(5)); }); });
(void)({ const Value t102542 = p_52463; ({ const Value t102543[] = {S44_52464, get(S44_52464, NM(24), SITE(67578)), get(S44_52464, NM(130), SITE(67579)), Value(47.6), Value(4.6), TX(6059)}; invoke(t102542, NM(1121), SITE(67580), t102543, uint32_t(6)); }); });
(void)({ const Value t102544 = p_52463; ({ const Value t102545[] = {S44_52464, Value(52.0), made(SHAPE(1297), {listed({Value(8.0), Value(4.6), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({W9_52466, W9_52466, W9_52466}), TX(6060)})}; invoke(t102544, NM(2748), SITE(67581), t102545, uint32_t(3)); }); });
(void)({ const Value t102546 = p_52463; ({ const Value t102547[] = {S44_52464, Value(34.6), Value(11.0), W9_52466, made(SHAPE(1298), {st6_52467, TX(6061)})}; invoke(t102546, NM(2749), SITE(67582), t102547, uint32_t(5)); }); });
(void)({ const Value t102548 = p_52463; ({ const Value t102549[] = {add(add(TX(5534), get(S44_52464, NM(2750), SITE(67583))), TX(2829)), Value(54.0), Value((-8.0)), Value(6.0), TX(6058), made(SHAPE(1301), {Value(44.0)})}; invoke(t102548, NM(440), SITE(67584), t102549, uint32_t(6)); }); });
(void)({ const Value t102550 = get(self, NM(1262), SITE(67585)); ({ const Value t102551[] = {Value(function(w7309, "", 2, {clk2_51402, p_52463, W9_52466}, 2))}; invoke(t102550, NM(21), SITE(67586), t102551, uint32_t(1)); }); });
(void)({ const Value t102552 = p_52463; ({ const Value t102553[] = {Value((-26.0)), Value(58.0), Value(52.0), Value(17.0), Value(2.0), TX(5597), TX(5701), Value(0.8)}; invoke(t102552, NM(488), SITE(67587), t102553, uint32_t(8)); }); });
return undefined;
}
// function 3289
Value w7311(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52482 = c.fn->held_()[0]; const Value clk2_51402 = c.fn->held_()[1]; const Value clamp67_51404 = c.fn->held_()[2]; const Value N8_52487 = c.fn->held_()[3]; const Value hub2_52488 = c.fn->held_()[4];  Value f3_52489 = c[0]; Value i_52490 = c[1]; 
const Value t102590 = listOf(element(get(self, NM(1262), SITE(67611)), i_52490)); Value X_52491 = element(t102590, 0.0); Value y_52492 = element(t102590, 1.0); Value d_52493 = element(t102590, 2.0);
(void)({ const Value t102591 = p_52482; ({ const Value t102592[] = {X_52491, y_52492, ({ const Value t102593[] = {Value((num(d_52493) * ((-52.0) + (80.0 * num(({ const Value t102594[] = {f3_52489, Value((-0.02)), Value(1.02)}; call(clamp67_51404, undefined, t102594, uint32_t(3)); }))))))}; call(clk2_51402, undefined, t102593, uint32_t(1)); }), TX(5566), Value(17.0), Value(2.0), N8_52487, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t102591, NM(1520), SITE(67612), t102592, uint32_t(9)); }); });
(void)({ const Value t102595 = p_52482; ({ const Value t102596[] = {X_52491, y_52492, Value(4.4), hub2_52488}; invoke(t102595, NM(349), SITE(67613), t102596, uint32_t(4)); }); });
(void)({ const Value t102597 = p_52482; ({ const Value t102598[] = {X_52491, y_52492, Value(4.4), Value(0.7), TX(6063)}; invoke(t102597, NM(48), SITE(67614), t102598, uint32_t(5)); }); });
return undefined;
}
// live 6190
Value w7535(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53787 = c[0]; Value S44_53788 = c[1]; Value D11_53789 = c[2]; Value v_53790 = c[3]; 
(void)({ const Value t105925 = self; ({ const Value t105926[] = {p_53787, S44_53788, Value(function(w7536, "", 1, {v_53790}, 2))}; invoke(t105925, NM(275), SITE(69722), t105926, uint32_t(3)); }); });
(void)({ const Value t105927 = p_53787; ({ const Value t105928[] = {get(v_53790, NM(38), SITE(69723)), Value(0.0), Value(20.0), Value(46.0), ({ const Value t105929 = v_53790; ({ const Value t105930[] = {TX(6508), TX(6518)}; invoke(t105929, NM(190), SITE(69724), t105930, uint32_t(2)); }); }), TX(6519), made(SHAPE(1334), {Value(40.0), Value(0.06)})}; invoke(t105927, NM(2754), SITE(69725), t105928, uint32_t(7)); }); });
(void)({ const Value t105931 = p_53787; ({ const Value t105932[] = {get(v_53790, NM(1119), SITE(69726)), Value((-64.0)), Value(36.0), Value(21.0), TX(6508), TX(6519), made(SHAPE(1333), {Value(3.0), Value(54.0), Value(0.06)})}; invoke(t105931, NM(2754), SITE(69727), t105932, uint32_t(7)); }); });
(void)({ const Value t105933 = p_53787; ({ const Value t105934[] = {get(v_53790, NM(2755), SITE(69728)), Value((-39.0)), Value(17.0), Value(7.4), TX(6508), made(SHAPE(1345), {TX(5979), Value(700.0), Value(25.0)})}; invoke(t105933, NM(39), SITE(69729), t105934, uint32_t(6)); }); });
(void)({ const Value t105935 = p_53787; ({ const Value t105936[] = {get(v_53790, NM(2775), SITE(69730)), Value(64.0), Value(36.0), Value(17.0), TX(6508), TX(6519), made(SHAPE(1333), {Value(5.0), Value(62.0), Value(0.06)})}; invoke(t105935, NM(2754), SITE(69731), t105936, uint32_t(7)); }); });
(void)({ const Value t105937 = p_53787; ({ const Value t105938[] = {TX(5532), Value(39.0), Value(17.0), Value(7.4), TX(6508), made(SHAPE(1345), {TX(5979), Value(700.0), Value(25.0)})}; invoke(t105937, NM(39), SITE(69732), t105938, uint32_t(6)); }); });
if (((8.0 * num(get(p_53787, NM(152), SITE(69733)))) > 7.4)) {
(void)({ const Value t105939 = p_53787; ({ const Value t105940[] = {(truthy(get(v_53790, NM(220), SITE(69737))) ? Value(Jround(num(({ const Value t105941 = G.U_21; ({ const Value t105942[] = {TX(5297), get(get(v_53790, NM(174), SITE(69734)), NM(2710), SITE(69735))}; invoke(t105941, NM(267), SITE(69736), t105942, uint32_t(2)); }); })))) : TX(2)), Value((-46.0)), Value(60.5), Value(13.0), TX(6508), TX(6519), made(SHAPE(1333), {Value(3.0), Value(34.0), Value(0.06)})}; invoke(t105939, NM(2754), SITE(69738), t105940, uint32_t(7)); }); });
}
if (((8.0 * num(get(p_53787, NM(152), SITE(69739)))) > 7.4)) {
(void)({ const Value t105943 = p_53787; ({ const Value t105944[] = {(truthy(get(v_53790, NM(220), SITE(69743))) ? Value(Jround(num(({ const Value t105945 = G.U_21; ({ const Value t105946[] = {TX(5297), get(get(v_53790, NM(174), SITE(69740)), NM(2544), SITE(69741))}; invoke(t105945, NM(267), SITE(69742), t105946, uint32_t(2)); }); })))) : TX(2)), Value(60.0), Value(60.5), Value(13.0), TX(6508), TX(6519), made(SHAPE(1333), {Value(3.0), Value(34.0), Value(0.06)})}; invoke(t105943, NM(2754), SITE(69744), t105944, uint32_t(7)); }); });
}
for (Walk t105947(listed({Value((-1.0)), Value(1.0)})); t105947.next();) { Value m3_53792 = t105947.now();
(void)({ const Value t105948 = p_53787; ({ const Value t105949[] = {Value((num(m3_53792) * 118.0)), Value((-58.0)), Value(8.0), TX(6520), get(v_53790, NM(224), SITE(69745)), TX(6521)}; invoke(t105948, NM(133), SITE(69746), t105949, uint32_t(6)); }); });
}
return undefined;
}
// cell 6467
Value w7572(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53920 = c[0]; Value m3_53921 = c[1]; Value f3_53922 = c[2]; Value c2_53923 = c[3]; Value t106326 = c[4]; if (t106326.undef()) t106326 = Value(26.0); Value n3_53924 = t106326; 
const Value t106329 = listOf(({ const Value t106327 = self; ({ const Value t106328[] = {m3_53921, f3_53922}; invoke(t106327, NM(892), SITE(69991), t106328, uint32_t(2)); }); })); Value x_53925 = element(t106329, 0.0); Value y_53926 = element(t106329, 1.0); Value w_53927 = ({ const Value t106330[] = {Value(20.0), Value(9.0), f3_53922}; call(G.mix_138, undefined, t106330, uint32_t(3)); }); double h4_53928 = ((100.0 / num(n3_53924)) * 0.74);
(void)({ const Value t106331 = p_53920; ({ const Value t106332[] = {listed({Value((num(x_53925) - ({ double t106333 = (num(w_53927) / 2.0); (t106333 * (less(m3_53921, Value(0.0), 0) ? 1.0 : 1.0)); }))), add(y_53926, Value((h4_53928 / 2.0))), add(x_53925, Value((num(w_53927) / 2.0))), add(y_53926, Value((h4_53928 / 2.0))), Value(({ Value t106334 = add(x_53925, Value((num(w_53927) / 2.0))); (num(t106334) - ((num(m3_53921) * h4_53928) * 0.6)); })), Value((num(y_53926) - (h4_53928 / 2.0))), Value(({ double t106335 = (num(x_53925) - (num(w_53927) / 2.0)); (t106335 - ((num(m3_53921) * h4_53928) * 0.6)); })), Value((num(y_53926) - (h4_53928 / 2.0)))})}; invoke(t106331, NM(314), SITE(69992), t106332, uint32_t(1)); }); });
(void)({ const Value t106336 = c2_53923; set(get(p_53920, NM(7), SITE(69993)), NM(27), t106336, SITE(69994)); t106336; });
(void)({ const Value t106337 = get(p_53920, NM(7), SITE(69995)); invoke(t106337, NM(204), SITE(69996), nullptr, uint32_t(0)); });
return undefined;
}
// pos 6473
Value w7573(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53929 = c[0]; Value r4_53930 = c[1]; 
Value f3_53931 = ({ const Value t106338[] = {Value((num(r4_53930) / num(get(S44_53929, NM(130), SITE(69997)))))}; call(G.clamp2_136, undefined, t106338, uint32_t(1)); }); const Value t106341 = listOf(({ const Value t106339 = self; ({ const Value t106340[] = {Value((-1.0)), f3_53931}; invoke(t106339, NM(892), SITE(69998), t106340, uint32_t(2)); }); })); Value x_53932 = element(t106341, 0.0); Value y_53933 = element(t106341, 1.0);
return listed({add(add(x_53932, Value((num(({ const Value t106342[] = {Value(20.0), Value(9.0), f3_53931}; call(G.mix_138, undefined, t106342, uint32_t(3)); })) / 2.0))), Value(3.0)), y_53933, Value(1.0), Value(0.0)});
}
// pos 6770
Value w7610(const Call& c) { Globals& G = *now_; (void)c;     Value S44_54070 = c[0]; Value r4_54071 = c[1]; 
return listed({Value((-13.0)), Value((56.0 - (112.0 * num(({ const Value t106758[] = {Value((num(r4_54071) / num(get(S44_54070, NM(130), SITE(70293)))))}; call(G.clamp2_136, undefined, t106758, uint32_t(1)); }))))), Value(1.0), Value(0.0)});
}
// ink 7153
Value w7642(const Call& c) { (void)c;   const Value t_54221 = c.fn->held_()[0];  Value a2_54280 = c[0]; Value b_54281 = c[1]; 
return (truthy(get(t_54221, NM(2608), SITE(70912))) ? b_54281 : a2_54280);
}
// side8 7853
Value f7719(Value v_54633, Value p_54632) { 
(void)({ const Value t108032 = listed({listed({TX(5976), Value(((num(get(v_54633, NM(777), SITE(71538))) - 40.0) / 90.0)), Value(less(get(v_54633, NM(777), SITE(71539)), Value(116.0), 1)), Value((-1.0))}), listed({TX(622), get(v_54633, NM(685), SITE(71540)), Value(less(get(v_54633, NM(685), SITE(71541)), Value(0.12), 0)), Value(1.0)})}); ({ const Value t108033[] = {Value(function(w7720, "", 1, {p_54632}, 2))}; invoke(t108032, NM(21), SITE(71542), t108033, uint32_t(1)); }); });
return undefined;
}
// units 8103
Value w7757(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (({ Value t108281 = get(self, NM(125), SITE(71791)); equal(t108281, ({ Value t108280 = get(G.U_21, NM(126), SITE(71792)); add(t108280, get(self, NM(221), SITE(71793))); })); })) {
return undefined;
}
(void)({ const Value t108283 = ({ Value t108282 = get(G.U_21, NM(126), SITE(71794)); add(t108282, get(self, NM(221), SITE(71795))); }); set(self, NM(125), t108283, SITE(71796)); t108283; });
bool mi_54763 = less(get(G.U_21, NM(152), SITE(71797)), Value(1.0), 0);
for (Walk t108284(get(self, NM(207), SITE(71798))); t108284.next();) { Value c2_54765 = t108284.now();
if (equal(get(c2_54765, NM(152), SITE(71799)), TX(5464))) {
{
const Value t108285 = listOf(get(c2_54765, NM(2790), SITE(71800))); Value a2_54766 = element(t108285, 0.0); Value b_54767 = element(t108285, 1.0); Value d_54768 = element(t108285, 2.0); Value e_54769 = element(t108285, 3.0);
(void)({ const Value t108286 = global(NM(50), SITE(71801)); ({ const Value t108287[] = {c2_54765, made(SHAPE(1394), {(mi_54763 ? d_54768 : a2_54766), (mi_54763 ? e_54769 : b_54767), Value(0.0), Value(1.0), Value(INFINITY), Value((mi_54763 ? (equal(e_54769, Value(10.0)) ? 2.0 : 4.0) : (equal(b_54767, Value(40.0)) ? 4.0 : (truthy(get(c2_54765, NM(2794), SITE(71802))) ? 2.0 : 4.0))))})}; invoke(t108286, NM(55), SITE(71803), t108287, uint32_t(2)); }); });
}
}
}
Value s2_54764 = ({ const Value t108288 = get(self, NM(207), SITE(71804)); ({ const Value t108289[] = {Value(function(w7758, "", 1, {}, 2))}; invoke(t108288, NM(208), SITE(71805), t108289, uint32_t(1)); }); });
(void)({ const double t108290 = (mi_54763 ? 220.0 : 350.0); set(self, NM(765), Value(t108290), SITE(71806)); t108290; });
if (truthy(s2_54764)) {
(void)({ const Value t108291 = get(s2_54764, NM(320), SITE(71807)); set(self, NM(765), t108291, SITE(71808)); t108291; });
}
return undefined;
}
// angle 8127
Value w7762(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_54776 = c[0]; Value v_54777 = c[1]; 
double e_54778 = (({ Value t108300 = get(c2_54776, NM(320), SITE(71817)); (num(t108300) - num(get(c2_54776, NM(319), SITE(71818)))); }) * 0.014);
(void)(v_54777 = ({ const Value t108301[] = {v_54777, Value((num(get(c2_54776, NM(319), SITE(71819))) - e_54778)), add(get(c2_54776, NM(320), SITE(71820)), Value(e_54778))}; call(G.clamp3_188, undefined, t108301, uint32_t(3)); }));
if (truthy(get(c2_54776, NM(562), SITE(71821)))) {
{
Value b_54779 = get(c2_54776, NM(562), SITE(71822));
{ double i_54780 = 1.0;
for (; ({ double t108303 = i_54780; less(Value(t108303), lengthOf(b_54779, SITE(71823)), 0); }); (i_54780 = (i_54780 + 1.0))) {
if ((({ Value t108304 = v_54777; less(t108304, element(element(b_54779, i_54780), 0.0), 2); }) || ({ double t108305 = i_54780; (t108305 == (num(lengthOf(b_54779, SITE(71824))) - 1.0)); }))) {
return ({ const Value t108306[] = {({ const Value t108307[] = {element(element(b_54779, (i_54780 - 1.0)), 1.0), element(element(b_54779, i_54780), 1.0), Value(({ double t108310 = ({ Value t108308 = v_54777; (num(t108308) - num(element(element(b_54779, (i_54780 - 1.0)), 0.0))); }); (t108310 / ({ Value t108309 = element(element(b_54779, i_54780), 0.0); (num(t108309) - num(element(element(b_54779, (i_54780 - 1.0)), 0.0))); })); }))}; call(G.mix2_189, undefined, t108307, uint32_t(3)); })}; call(G.rad_190, undefined, t108306, uint32_t(1)); });
}
} }
}
}
return ({ const Value t108311[] = {({ const Value t108312[] = {element(get(c2_54776, NM(60), SITE(71825)), 0.0), element(get(c2_54776, NM(60), SITE(71826)), 1.0), Value(({ double t108315 = ({ Value t108313 = v_54777; (num(t108313) - num(get(c2_54776, NM(319), SITE(71827)))); }); (t108315 / ({ Value t108314 = get(c2_54776, NM(320), SITE(71828)); (num(t108314) - num(get(c2_54776, NM(319), SITE(71829)))); })); }))}; call(G.mix2_189, undefined, t108312, uint32_t(3)); })}; call(G.rad_190, undefined, t108311, uint32_t(1)); });
}
// lone 8388
Value w7790(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54966 = c[0]; Value c2_54967 = c[1]; Value ink2_54968 = c[2]; 
const Value t108739 = c2_54967; needObject(t108739); Value r4_54969 = get(t108739, NM(61), SITE(72207)); Value k_54970 = get(t108739, NM(152), SITE(72208)); const Value t108740 = listOf(get(c2_54967, NM(103), SITE(72209))); Value lo_54971 = element(t108740, 0.0); Value hi_54972 = element(t108740, 1.0); Value kc_54973 = get(p_54966, NM(2789), SITE(72210)); Value X_54974 = ({ Value t108741 = get(c2_54967, NM(7), SITE(72211)); add(t108741, element(get(c2_54967, NM(442), SITE(72212)), 0.0)); }); Value Y_54975 = ({ Value t108742 = get(c2_54967, NM(485), SITE(72213)); add(t108742, element(get(c2_54967, NM(442), SITE(72214)), 1.0)); }); double least_54976 = (G.LEAST2_197 / num(kc_54973)); double h4_54977 = Jmax((num(r4_54969) * num(({ const Value t108743 = get(c2_54967, NM(2800), SITE(72215)); truthy(t108743) ? t108743 : Value(0.24); }))), least_54976); Value I2_54978 = get(c2_54967, NM(1302), SITE(72216));
(void)({ const Value t108744 = k_54970; set(self, NM(81), t108744, SITE(72217)); t108744; });
if ((h4_54977 > (num(r4_54969) * 0.42))) {
return undefined;
}
Value lab2_54979 = get(c2_54967, NM(2806), SITE(72218));
if (!truthy(lab2_54979)) {
(void)(lab2_54979 = (equal(k_54970, TX(5413)) ? listed({listed({lo_54971, TX(4348)}), listed({Value((num(add(lo_54971, hi_54972)) / 2.0)), TX(2919)}), listed({hi_54972, TX(5502)})}) : (equal(k_54970, TX(6791)) ? listed({listed({Value(8.0), TX(5504)}), listed({Value(12.0), TX(6772)}), listed({Value(16.0), TX(5506)})}) : (equal(k_54970, TX(5228)) ? ({ const Value t108746 = ({ Arr* t108745 = array(5); t108745->push(listed({Value(std::ceil(num(lo_54971))), Value(toStr(Value(std::fabs(std::ceil(num(lo_54971))))))})); t108745->push(listed({Value(0.0), TX(10)})); t108745->push(listed({Value(1.0), TX(4905)})); spread(t108745, (less(hi_54972, Value(2.0), 3) ? listed({listed({Value(2.0), TX(5972)})}) : Value(array()))); spread(t108745, (less(hi_54972, Value(3.0), 3) ? listed({listed({Value(3.0), TX(6773)})}) : Value(array()))); Value{t108745}; }); ({ const Value t108747[] = {Value(function(w7791, "", 3, {}, 2))}; invoke(t108746, NM(70), SITE(72219), t108747, uint32_t(1)); }); }) : listed({listed({lo_54971, Value(toStr(lo_54971))}), listed({hi_54972, Value(toStr(hi_54972))})})))));
}
if (((equal(k_54970, TX(5413)) && !truthy(get(c2_54967, NM(2806), SITE(72220)))) && less(({ const Value t108748 = G.U_21; ({ const Value t108749[] = {TX(5297), Value(100.0)}; invoke(t108748, NM(267), SITE(72221), t108749, uint32_t(2)); }); }), Value(150.0), 1))) {
(void)(lab2_54979 = listed({listed({lo_54971, TX(5896)}), listed({Value((num(add(lo_54971, hi_54972)) / 2.0)), TX(6792)}), listed({hi_54972, TX(6793)})}));
}
if ((equal(k_54970, TX(5415)) && equal(({ const Value t108750 = G.U_21; ({ const Value t108751[] = {TX(5388)}; invoke(t108750, NM(91), SITE(72222), t108751, uint32_t(1)); }); }), TX(6794)))) {
(void)(lab2_54979 = ({ const Value t108752 = lab2_54979; ({ const Value t108753[] = {Value(function(w7793, "", 1, {}, 2))}; invoke(t108752, NM(16), SITE(72223), t108753, uint32_t(1)); }); }));
}
Value put7_54980 = Value(array());
for (Walk t108754(lab2_54979); t108754.next();) { const Value t108755 = listOf(t108754.now()); Value v_54987 = element(t108755, 0.0); Value s2_54988 = element(t108755, 1.0);
{
Value a2_54989 = ({ const Value t108756 = self; ({ const Value t108757[] = {c2_54967, v_54987}; invoke(t108756, NM(2664), SITE(72224), t108757, uint32_t(2)); }); }); double C7_54990 = std::cos(num(a2_54989)); double q2_54991 = std::sin(num(a2_54989)); double wd_54992 = ((num(lengthOf(s2_54988, SITE(72225))) * 0.72) * h4_54977); double R6_54993 = (({ Value t108758 = get(c2_54967, NM(2805), SITE(72226)); (num(t108758) - (num(r4_54969) * 0.2)); }) - (((std::fabs(C7_54990) * wd_54992) + (std::fabs(q2_54991) * h4_54977)) / 2.0)); Value e_54994 = listed({s2_54988, add(X_54974, Value((C7_54990 * R6_54993))), add(Y_54975, Value((q2_54991 * R6_54993))), Value(wd_54992)});
if (truthy(({ const Value t108759 = put7_54980; ({ const Value t108760[] = {Value(function(w7794, "", 1, {e_54994, Value(wd_54992), Value(h4_54977)}, 2))}; invoke(t108759, NM(529), SITE(72227), t108760, uint32_t(1)); }); }))) {
(void)({ const Value t108761 = put7_54980; ({ const Value t108762[] = {e_54994}; invoke(t108761, NM(2), SITE(72228), t108762, uint32_t(1)); }); });
}
}
}
for (Walk t108763(put7_54980); t108763.next();) { const Value t108764 = listOf(t108763.now()); Value s2_54996 = element(t108764, 0.0); Value a2_54997 = element(t108764, 1.0); Value b_54998 = element(t108764, 2.0);
(void)({ const Value t108765 = self; ({ const Value t108766[] = {p_54966, s2_54996, a2_54997, b_54998, Value(h4_54977), I2_54978, ({ Obj* t108767 = object(2); copyInto(t108767, get(c2_54967, NM(268), SITE(72229))); t108767->put(NM(2725), Value(0.0)); Value{t108767}; })}; invoke(t108765, NM(1901), SITE(72230), t108766, uint32_t(7)); }); });
}
bool top3_54981 = (std::fabs(({ Value t108768 = element(get(c2_54967, NM(60), SITE(72231)), 1.0); (num(t108768) - num(element(get(c2_54967, NM(60), SITE(72232)), 0.0))); })) > 200.0);
if (truthy(({ const Value t108770 = ({ const Value t108769 = get(c2_54967, NM(1630), SITE(72233)); !truthy(t108769) ? t108769 : Value(!equal(get(c2_54967, NM(1962), SITE(72234)), Value(0.0))); }); !truthy(t108770) ? t108770 : Value(!truthy(get(c2_54967, NM(488), SITE(72235)))); }))) {
{
double hi__54999 = ({ double t108772 = (num(r4_54969) * 0.42); Jmin(t108772, ({ double t108771 = (num(r4_54969) * 0.3); Jmax(t108771, (7.0 / num(kc_54973))); })); }); Value m3_55000 = ({ const Value t108773[] = {Value(((num(({ Value t108774 = element(get(c2_54967, NM(60), SITE(72236)), 0.0); add(t108774, element(get(c2_54967, NM(60), SITE(72237)), 1.0)); })) / 2.0) + 180.0))}; call(G.rad_190, undefined, t108773, uint32_t(1)); }); double d_55001 = (truthy(({ const Value t108776 = ({ const bool t108775 = top3_54981; t108775 ? Value(t108775) : element(get(c2_54967, NM(442), SITE(72238)), 0.0); }); truthy(t108776) ? t108776 : element(get(c2_54967, NM(442), SITE(72239)), 1.0); })) ? 0.5 : 0.52); Value iy_55002 = add(Y_54975, Value((num(({ const Value t108781 = ({ Value t108778; t108778 = ({ const Value t108779 = get(c2_54967, NM(1962), SITE(72240)); if (t108779.none()) goto L108777; element(t108779, 1.0); }); L108777: t108778; }); !t108781.none() ? t108781 : Value(((std::sin(num(m3_55000)) * d_55001) * (truthy(({ const Value t108780 = element(get(c2_54967, NM(442), SITE(72241)), 0.0); truthy(t108780) ? t108780 : element(get(c2_54967, NM(442), SITE(72242)), 1.0); })) ? 0.4 : 1.0))); })) * num(r4_54969))));
(void)({ const Value t108782 = p_54966; ({ const Value t108783[] = {get(c2_54967, NM(1630), SITE(72243)), add(X_54974, Value((num(({ const Value t108788 = ({ Value t108785; t108785 = ({ const Value t108786 = get(c2_54967, NM(1962), SITE(72244)); if (t108786.none()) goto L108784; element(t108786, 0.0); }); L108784: t108785; }); !t108788.none() ? t108788 : Value(((std::cos(num(m3_55000)) * d_55001) * (truthy(({ const Value t108787 = element(get(c2_54967, NM(442), SITE(72245)), 0.0); truthy(t108787) ? t108787 : element(get(c2_54967, NM(442), SITE(72246)), 1.0); })) ? 0.4 : 1.0))); })) * num(r4_54969)))), iy_55002, Value(hi__54999), ({ const Value t108789[] = {get(c2_54967, NM(190), SITE(72247)), get(c2_54967, NM(126), SITE(72248)), Value(0.85)}; call(ink2_54968, undefined, t108789, uint32_t(3)); })}; invoke(t108782, NM(1630), SITE(72249), t108783, uint32_t(5)); }); });
if (equal(k_54970, TX(6795))) {
(void)({ const Value t108790 = p_54966; ({ const Value t108791[] = {TX(304), add(X_54974, Value((num(r4_54969) * 0.34))), iy_55002, Value((hi__54999 * 0.8)), ({ const Value t108792[] = {get(c2_54967, NM(190), SITE(72250)), get(c2_54967, NM(126), SITE(72251)), Value(0.85)}; call(ink2_54968, undefined, t108792, uint32_t(3)); })}; invoke(t108790, NM(2791), SITE(72252), t108791, uint32_t(5)); }); });
}
}
} else {
if (truthy(({ const Value t108795 = ({ const Value t108794 = ({ const Value t108793 = get(c2_54967, NM(1630), SITE(72253)); !truthy(t108793) ? t108793 : Value(!equal(get(c2_54967, NM(1962), SITE(72254)), Value(0.0))); }); !truthy(t108794) ? t108794 : get(c2_54967, NM(488), SITE(72255)); }); !truthy(t108795) ? t108795 : Value(less(element(get(c2_54967, NM(488), SITE(72256)), 1.0), Value(3.0), 1)); }))) {
(void)({ const Value t108796 = p_54966; ({ const Value t108797[] = {get(c2_54967, NM(1630), SITE(72257)), X_54974, ({ Value t108798 = get(c2_54967, NM(485), SITE(72258)); add(t108798, Value((num(element(get(c2_54967, NM(488), SITE(72259)), 1.0)) * 0.27))); }), Value(({ double t108799 = (num(element(get(c2_54967, NM(488), SITE(72260)), 1.0)) * 0.3); Jmax(t108799, (7.0 / num(kc_54973))); })), ({ const Value t108800[] = {get(c2_54967, NM(190), SITE(72261)), get(c2_54967, NM(126), SITE(72262)), Value(0.85)}; call(ink2_54968, undefined, t108800, uint32_t(3)); })}; invoke(t108796, NM(1630), SITE(72263), t108797, uint32_t(5)); }); });
} else {
if (((equal(k_54970, TX(5228)) && !equal(get(c2_54967, NM(1962), SITE(72264)), Value(0.0))) && ({ double t108801 = ((num(r4_54969) * 0.3) * num(kc_54973)); (t108801 > G.LEAST2_197); }))) {
(void)({ const Value t108802 = p_54966; ({ const Value t108803[] = {TX(5505), X_54974, add(Y_54975, Value((num(r4_54969) * 0.56))), Value(Jmax((num(r4_54969) * 0.2), least_54976)), ({ const Value t108804[] = {get(c2_54967, NM(190), SITE(72265)), get(c2_54967, NM(126), SITE(72266)), Value(0.85)}; call(ink2_54968, undefined, t108804, uint32_t(3)); }), TX(11), Value(500.0), Value(0.85)}; invoke(t108802, NM(2791), SITE(72267), t108803, uint32_t(8)); }); });
}
}
}
return undefined;
}
// function 8494
Value w7798(const Call& c) { (void)c;     Value d_55042 = c[0]; 
return ({ Value t109012 = ({ const Value t109010 = d_55042; invoke(t109010, NM(1389), SITE(72494), nullptr, uint32_t(0)); }); add(t109012, Value((num(({ const Value t109011 = d_55042; invoke(t109011, NM(1390), SITE(72495), nullptr, uint32_t(0)); })) / 60.0))); });
}
// fault 8675
Value w7827(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_55102 = c[0]; Value t_55103 = c[1]; 
(void)(t_55103 = ({ const Value t109202 = Value(toStr(t_55103)); ({ const Value t109203[] = {Value(0.0), Value(900.0)}; invoke(t109202, NM(74), SITE(72680), t109203, uint32_t(2)); }); }));
Value id_55104 = ({ const Value t109204 = t_55103; ({ const Value t109205[] = {Value(0.0), Value(120.0)}; invoke(t109204, NM(74), SITE(72681), t109205, uint32_t(2)); }); }); Value n3_55105 = add(({ const Value t109208 = ({ const Value t109206 = get(self, NM(2251), SITE(72682)); ({ const Value t109207[] = {id_55104}; invoke(t109206, NM(75), SITE(72683), t109207, uint32_t(1)); }); }); truthy(t109208) ? t109208 : Value(0.0); }), Value(1.0));
(void)({ const Value t109209 = get(self, NM(2251), SITE(72684)); ({ const Value t109210[] = {id_55104, n3_55105}; invoke(t109209, NM(76), SITE(72685), t109210, uint32_t(2)); }); });
if ((((equal(n3_55105, Value(1.0)) || equal(n3_55105, Value(10.0))) || equal(n3_55105, Value(100.0))) || equal(n3_55105, Value(1000.0)))) {
(void)({ const Value t109211 = self; ({ const Value t109212[] = {k_55102, made(SHAPE(1398), {n3_55105, t_55103})}; invoke(t109211, NM(2255), SITE(72686), t109212, uint32_t(2)); }); });
}
return undefined;
}
// learn 8845
Value w7851(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_55166 = c[0]; 
Value f3_55167 = get(self, NM(177), SITE(72943));
(void)({ const Value t109462 = f3_55167; ({ const Value t109463[] = {d_55166}; invoke(t109462, NM(2), SITE(72944), t109463, uint32_t(1)); }); });
if (less(lengthOf(f3_55167, SITE(72945)), Value(5.0), 0)) {
return Value(0.0);
}
Value l_55168 = ({ const Value t109465 = ({ const Value t109464 = f3_55167; invoke(t109464, NM(74), SITE(72946), nullptr, uint32_t(0)); }); ({ const Value t109466[] = {Value(function(w7852, "", 2, {}, 2))}; invoke(t109465, NM(78), SITE(72947), t109466, uint32_t(1)); }); });
if (({ Value t109467 = lengthOf(f3_55167, SITE(72948)); less(t109467, Value(G.N_249), 1); })) {
(void)({ const Value t109468 = f3_55167; invoke(t109468, NM(224), SITE(72949), nullptr, uint32_t(0)); });
}
return element(l_55168, 1.0);
}
// clamp4 9027
Value w7874(const Call& c) { (void)c;     Value x_55261 = c[0]; Value t109704 = c[1]; if (t109704.undef()) t109704 = Value(0.0); Value a2_55262 = t109704; Value t109705 = c[2]; if (t109705.undef()) t109705 = Value(1.0); Value b_55263 = t109705; 
return (less(x_55261, a2_55262, 0) ? a2_55262 : (less(x_55261, b_55263, 1) ? b_55263 : x_55261));
}
// face 13052
Value w8211(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56661 = c[0]; 
(void)({ const Value t113369 = P15_56661; ({ const Value t113370[] = {({ const Value t113371[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx3_445, undefined, t113371, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t113369, NM(116), SITE(74722), t113370, uint32_t(3)); }); });
(void)({ const Value t113372 = P15_56661; ({ const Value t113373[] = {({ const Value t113374[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx3_445, undefined, t113374, uint32_t(4)); }), TX(165), Value(0.6)}; invoke(t113372, NM(116), SITE(74723), t113373, uint32_t(3)); }); });
return undefined;
}
// face 13208
Value w8227(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56685 = c[0]; 
(void)({ const Value t113568 = P15_56685; ({ const Value t113569[] = {({ const Value t113570[] = {Value((-122.0)), Value(94.0), Value(122.0), Value(104.0)}; call(G.bx3_445, undefined, t113570, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t113568, NM(116), SITE(74777), t113569, uint32_t(3)); }); });
return undefined;
}
// function 13227
Value w8231(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56690 = c.fn->held_()[0];   
(void)({ const Value t113641 = P15_56690; ({ const Value t113642[] = {({ const Value t113643[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx3_445, undefined, t113643, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t113641, NM(116), SITE(74798), t113642, uint32_t(2)); }); });
(void)({ const Value t113644 = P15_56690; ({ const Value t113645[] = {({ const Value t113646[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx3_445, undefined, t113646, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.3), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113644, NM(127), SITE(74799), t113645, uint32_t(4)); }); });
return undefined;
}
// lamps 13926
Value w8278(const Call& c) { Globals& G = *now_; (void)c;     Value P16_56795 = c[0]; 
(void)({ Value t114157 = ({ const Value t114156[] = {listed({Value(62.0), Value(90.0), Value(4.0)}), listed({Value(92.0), Value(92.0), Value(5.0)}), listed({Value(95.0), Value(122.0), Value(8.0)}), listed({Value(70.0), Value(118.0), Value(5.0)})}; call(G.pp_444, undefined, t114156, uint32_t(4)); }); f97(P16_56795, t114157, Value(90.0), Value(122.0), Value(78.0), Value(104.0), 7.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t114158 = P16_56795; ({ const Value t114159[] = {TX(143), ({ const Value t114160[] = {listed({Value(90.0), Value(92.0), Value(3.0)}), listed({Value(98.0), Value(96.0), Value(3.0)}), listed({Value(97.0), Value(122.0), Value(4.0)}), listed({Value(94.0), Value(119.0), Value(2.0)})}; call(G.pp_444, undefined, t114160, uint32_t(4)); })}; invoke(t114158, NM(133), SITE(74941), t114159, uint32_t(2)); }); });
(void)({ const Value t114161 = P16_56795; ({ const Value t114162[] = {({ const Value t114163[] = {Value(76.0), Value(60.0), Value(6.0)}; call(G.ov3_446, undefined, t114163, uint32_t(3)); }), TX(70)}; invoke(t114161, NM(129), SITE(74942), t114162, uint32_t(2)); }); });
(void)f107(P16_56795, 76.0, 60.0, 4.0);
return undefined;
}
// face 15748
Value w8413(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57179 = c[0]; 
(void)({ const Value t116270 = P15_57179; ({ const Value t116271[] = {({ const Value t116272[] = {Value((-108.0)), Value(120.0), Value(108.0), Value(136.0)}; call(G.bx3_445, undefined, t116272, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116270, NM(116), SITE(75684), t116271, uint32_t(3)); }); });
return undefined;
}
// nose 16036
Value w8437(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57232 = c[0]; 
(void)({ const Value t116615[] = {P15_57232, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_569, undefined, t116615, uint32_t(5)); });
(void)({ const Value t116616[] = {P15_57232, ({ const Value t116617[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx3_445, undefined, t116617, uint32_t(4)); }), Value(function(w8438, "", 0, {P15_57232}, 2))}; call(G.inside3_452, undefined, t116616, uint32_t(3)); });
(void)({ const Value t116618[] = {P15_57232, TX(117), ({ const Value t116619[] = {Value(84.0), Value(148.0), Value(118.0), Value(160.0), Value(3.0)}; call(G.bx3_445, undefined, t116619, uint32_t(5)); })}; call(G.strip_564, undefined, t116618, uint32_t(3)); });
(void)({ const Value t116620[] = {P15_57232, TX(143), ({ const Value t116621[] = {Value(84.0), Value(162.0), Value(98.0), Value(169.0), Value(2.0)}; call(G.bx3_445, undefined, t116621, uint32_t(5)); })}; call(G.strip_564, undefined, t116620, uint32_t(3)); });
return undefined;
}
// key7 17865
Value f8520(double x_57674, double y_57675, Value c2_57676, Value P15_57663) { Globals& G = *now_; 
(void)({ const Value t120170 = P15_57663; ({ const Value t120171[] = {({ const Value t120172[] = {Value(x_57674), Value(y_57675), Value(1.15)}; call(G.ring_579, undefined, t120172, uint32_t(3)); }), TX(70)}; invoke(t120170, NM(116), SITE(77011), t120171, uint32_t(2)); }); });
(void)({ const Value t120173 = P15_57663; ({ const Value t120174[] = {({ const Value t120175[] = {Value(x_57674), Value(y_57675), Value(0.9)}; call(G.ring_579, undefined, t120175, uint32_t(3)); }), c2_57676}; invoke(t120173, NM(116), SITE(77012), t120174, uint32_t(2)); }); });
return undefined;
}
// draw 18120
Value w8526(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57742 = c[0]; 
(void)({ const Value t120640 = P15_57742; ({ const Value t120641[] = {({ const Value t120642[] = {TX(8043)}; call(G.s_576, undefined, t120642, uint32_t(1)); }), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t120640, NM(116), SITE(77178), t120641, uint32_t(2)); }); });
(void)({ const Value t120643 = P15_57742; ({ const Value t120644[] = {({ const Value t120645[] = {TX(8043)}; call(G.s_576, undefined, t120645, uint32_t(1)); }), Value((-20.0)), Value(7.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.35)})})}; invoke(t120643, NM(127), SITE(77179), t120644, uint32_t(4)); }); });
(void)({ const Value t120646 = P15_57742; ({ const Value t120647[] = {({ const Value t120648[] = {TX(8044)}; call(G.s_576, undefined, t120648, uint32_t(1)); }), Value(0.35), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.6)}; invoke(t120646, NM(117), SITE(77180), t120647, uint32_t(4)); }); });
(void)({ const Value t120649 = P15_57742; ({ const Value t120650[] = {TX(8045), Value(0.4), TX(70), Value(0.7)}; invoke(t120649, NM(128), SITE(77181), t120650, uint32_t(4)); }); });
(void)({ const Value t120651 = P15_57742; ({ const Value t120652[] = {TX(8046), Value(0.4), TX(70), Value(0.7)}; invoke(t120651, NM(117), SITE(77182), t120652, uint32_t(4)); }); });
(void)({ const Value t120653 = P15_57742; ({ const Value t120654[] = {({ const Value t120655[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring_579, undefined, t120655, uint32_t(3)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t120653, NM(116), SITE(77183), t120654, uint32_t(2)); }); });
(void)({ const Value t120656 = P15_57742; ({ const Value t120657[] = {({ const Value t120658[] = {Value(0.0), Value(0.0), Value(5.2)}; call(G.ring_579, undefined, t120658, uint32_t(3)); }), Value(0.4), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.7)}; invoke(t120656, NM(117), SITE(77184), t120657, uint32_t(4)); }); });
(void)({ const Value t120659 = P15_57742; ({ const Value t120660[] = {({ const Value t120661[] = {Value(0.0), Value(0.0), Value(3.7)}; call(G.ring_579, undefined, t120661, uint32_t(3)); }), TX(70)}; invoke(t120659, NM(116), SITE(77185), t120660, uint32_t(2)); }); });
(void)({ const Value t120662 = P15_57742; ({ const Value t120663[] = {({ const Value t120664[] = {Value(0.0), Value(0.0), Value(3.6)}; call(G.ring_579, undefined, t120664, uint32_t(3)); }), Value((-3.6)), Value(3.6), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)})})}; invoke(t120662, NM(127), SITE(77186), t120663, uint32_t(4)); }); });
{ double q2_57744 = 0.0;
for (; (q2_57744 < 6.0); (q2_57744 = (q2_57744 + 1.0))) {
{
double a2_57745 = ((((q2_57744 * 60.0) + 30.0) * M_PI) / 180.0);
(void)({ const Value t120666 = P15_57742; ({ const Value t120667[] = {({ const Value t120668[] = {Value((std::cos(a2_57745) * 4.5)), Value((std::sin(a2_57745) * 4.5)), Value(0.36)}; call(G.ring_579, undefined, t120668, uint32_t(3)); }), TX(152), Value(0.8)}; invoke(t120666, NM(116), SITE(77187), t120667, uint32_t(3)); }); });
}
} }
Value R6_57743 = ({ const Value t120669[] = {Value(0.0), Value(0.0), Value(21.0)}; call(G.ring_579, undefined, t120669, uint32_t(3)); });
(void)({ const Value t120670 = P15_57742; ({ const Value t120671[] = {R6_57743, Value(3.2), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(1.0)}; invoke(t120670, NM(117), SITE(77188), t120671, uint32_t(4)); }); });
(void)({ const Value t120672 = P15_57742; ({ const Value t120673[] = {({ const Value t120674[] = {Value(0.0), Value(0.0), Value(21.6)}; call(G.ring_579, undefined, t120674, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.5)}; invoke(t120672, NM(117), SITE(77189), t120673, uint32_t(4)); }); });
(void)({ const Value t120675 = P15_57742; ({ const Value t120676[] = {({ const Value t120677[] = {Value(0.0), Value(0.0), Value(19.7)}; call(G.ring_579, undefined, t120677, uint32_t(3)); }), Value(0.25), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)}; invoke(t120675, NM(117), SITE(77190), t120676, uint32_t(4)); }); });
return undefined;
}
// lamp 19595
Value w8555(const Call& c) { Globals& G = *now_; (void)c;     Value f3_57895 = c[0]; Value dim15_57896 = c[1]; 
double up6_57897 = ({ double t121355 = std::sin(({ Value t121354 = ({ const Value t121353[] = {add(f3_57895, Value(38.0)), Value(0.0), Value(90.0)}; call(G.clamp5_610, undefined, t121353, uint32_t(3)); }); (num(t121354) * G.RAD_609); })); (t121355 / std::sin((48.0 * G.RAD_609))); }); Value seen4_57898 = ({ const Value t121356[] = {Value((2.0 * num(f3_57895)))}; call(G.round4_615, undefined, t121356, uint32_t(1)); }); double coat3_57899 = ({ double t121359 = (0.05 + (0.15 * num(({ const Value t121357[] = {Value(5.0), Value(14.0), f3_57895}; call(G.soft2_611, undefined, t121357, uint32_t(3)); })))); (t121359 + (0.3 * Jpow(std::sin(({ double t121358 = Jmax(0.0, (num(f3_57895) - 3.0)); (t121358 * G.RAD_609); })), 2.0))); });
return listed({({ const Value t121360[] = {Value(({ double t121362 = (coat3_57899 * num(seen4_57898)); (t121362 + (0.08 * num(({ const Value t121361[] = {Value(20.0), Value(70.0), f3_57895}; call(G.soft2_611, undefined, t121361, uint32_t(3)); })))); })), Value(0.0), Value(0.7)}; call(G.clamp5_610, undefined, t121360, uint32_t(3)); }), ({ const Value t121363[] = {Value(({ double t121367 = ((up6_57897 < 1.0) ? (((1.0 - up6_57897) * 0.82) * num(dim15_57896)) : 0.0); (t121367 + ({ double t121366 = (0.1 * (1.0 - num(({ const Value t121364[] = {Value(0.03), Value(0.3), seen4_57898}; call(G.soft2_611, undefined, t121364, uint32_t(3)); })))); (t121366 * num(({ const Value t121365[] = {Value((-24.0)), Value((-4.0)), f3_57895}; call(G.soft2_611, undefined, t121365, uint32_t(3)); }))); })); })), Value(0.0), Value(0.85)}; call(G.clamp5_610, undefined, t121363, uint32_t(3)); })});
}
// function 20014
Value w8610(const Call& c) { (void)c;     Value q2_58057 = c[0]; 
return Value(!equal(get(q2_58057, NM(267), SITE(77644)), TX(205)));
}
// function 25400
Value w8705(const Call& c) { (void)c;     Value t_58310 = c[0]; 
Value c2_58311 = ({ const Value t122227 = t_58310; ({ const Value t122228[] = {TX(253)}; invoke(t122227, NM(202), SITE(77955), t122228, uint32_t(1)); }); }); const Value t122235 = listOf(({ const Value t122233 = ({ const Value t122231 = ({ const Value t122229 = t_58310; ({ const Value t122230[] = {TX(253), TX(2)}; invoke(t122229, NM(1662), SITE(77956), t122230, uint32_t(2)); }); }); ({ const Value t122232[] = {TX(1)}; invoke(t122231, NM(20), SITE(77957), t122232, uint32_t(1)); }); }); ({ const Value t122234[] = {global(NM(305), SITE(77958))}; invoke(t122233, NM(16), SITE(77959), t122234, uint32_t(1)); }); })); Value x_58312 = element(t122235, 0.0); Value y_58313 = element(t122235, 1.0);
return listed({x_58312, y_58313, c2_58311});
}
// draw 26315
Value w8757(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58588 = c[0]; 
Value c2_58589 = listed({Value(44.0), Value(48.0), Value(51.0)});
(void)({ const Value t124152[] = {P15_58588, Value(5.0)}; call(G.stalks_751, undefined, t124152, uint32_t(2)); });
for (Walk t124153(listed({Value((-1.0)), Value(1.0)})); t124153.next();) { Value k_58591 = t124153.now();
{
(void)({ const Value t124154[] = {P15_58588, listed({listed({Value((num(k_58591) * 6.0)), Value(1.0)}), listed({Value((num(k_58591) * 17.0)), Value(1.0)})}), Value(7.0), Value(5.4), c2_58589}; call(G.spoke2_749, undefined, t124154, uint32_t(5)); });
(void)({ const Value t124155[] = {P15_58588, listed({listed({Value((num(k_58591) * 3.4)), Value((-4.0))}), listed({Value((num(k_58591) * 8.2)), Value((-16.2))})}), Value(6.4), Value(5.4), c2_58589}; call(G.spoke2_749, undefined, t124155, uint32_t(5)); });
}
}
(void)({ const Value t124156[] = {P15_58588, Value(18.6), Value(3.2), c2_58589}; call(G.rim_748, undefined, t124156, uint32_t(4)); });
Value h4_58590 = ({ const Value t124157[] = {TX(8518)}; call(G.half_737, undefined, t124157, uint32_t(1)); });
(void)({ const Value t124158 = P15_58588; ({ const Value t124159[] = {h4_58590, Value((-8.0)), Value(6.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)})})})}; invoke(t124158, NM(127), SITE(78580), t124159, uint32_t(4)); }); });
(void)({ const Value t124160 = P15_58588; ({ const Value t124161[] = {h4_58590, Value(0.4), TX(70), Value(0.8)}; invoke(t124160, NM(117), SITE(78581), t124161, uint32_t(4)); }); });
(void)({ const Value t124162 = P15_58588; ({ const Value t124163[] = {({ const Value t124164[] = {TX(8519)}; call(G.run2_740, undefined, t124164, uint32_t(1)); }), Value(0.4), TX(70), Value(0.6)}; invoke(t124162, NM(128), SITE(78582), t124163, uint32_t(4)); }); });
(void)({ const Value t124165 = P15_58588; ({ const Value t124166[] = {({ const Value t124167[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov4_741, undefined, t124167, uint32_t(3)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t124165, NM(117), SITE(78583), t124166, uint32_t(4)); }); });
return undefined;
}
// front 26374
Value w8759(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58595 = c[0]; 
(void)({ const Value t124266 = P15_58595; ({ const Value t124267[] = {({ const Value t124268[] = {TX(8547)}; call(G.half_737, undefined, t124268, uint32_t(1)); }), Value(15.0), Value(23.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), TX(119)})})}; invoke(t124266, NM(127), SITE(78616), t124267, uint32_t(4)); }); });
(void)({ const Value t124269 = P15_58595; ({ const Value t124270[] = {({ const Value t124271[] = {Value((-58.0)), Value(18.0), Value(116.0), Value(12.0)}; call(G.box4_742, undefined, t124271, uint32_t(4)); }), TX(70)}; invoke(t124269, NM(116), SITE(78617), t124270, uint32_t(2)); }); });
(void)({ const Value t124272 = P15_58595; ({ const Value t124273[] = {Value(67.4), Value(29.2), Value(18.6)}; invoke(t124272, NM(150), SITE(78618), t124273, uint32_t(3)); }); });
(void)({ const Value t124274[] = {P15_58595, ({ const Value t124275[] = {G.E58f_766}; call(G.half_737, undefined, t124275, uint32_t(1)); }), Value(157.2), Value(22.0), Value(135.0), Value(87.0)}; call(G.paint_744, undefined, t124274, uint32_t(6)); });
(void)({ const Value t124276[] = {P15_58595, ({ const Value t124277[] = {TX(8548)}; call(G.half_737, undefined, t124277, uint32_t(1)); }), ({ const Value t124278[] = {TX(8549)}; call(G.half_737, undefined, t124278, uint32_t(1)); }), Value(89.0), Value(129.0)}; call(G.pane2_746, undefined, t124276, uint32_t(5)); });
(void)({ const Value t124279 = P15_58595; ({ const Value t124280[] = {({ const Value t124281[] = {TX(8550)}; call(G.run2_740, undefined, t124281, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t124279, NM(117), SITE(78619), t124280, uint32_t(4)); }); });
(void)({ const Value t124282 = P15_58595; ({ const Value t124283[] = {({ const Value t124284[] = {TX(8551)}; call(G.run2_740, undefined, t124284, uint32_t(1)); }), Value(1.0), TX(70), Value(0.9)}; invoke(t124282, NM(117), SITE(78620), t124283, uint32_t(4)); }); });
(void)({ const Value t124285 = P15_58595; ({ const Value t124286[] = {({ const Value t124287[] = {TX(8552)}; call(G.half_737, undefined, t124287, uint32_t(1)); }), Value(68.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(0.6), TX(113), Value(0.16)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t124285, NM(127), SITE(78621), t124286, uint32_t(4)); }); });
(void)({ const Value t124288 = P15_58595; ({ const Value t124289[] = {({ const Value t124290[] = {TX(8553)}; call(G.run2_740, undefined, t124290, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t124288, NM(128), SITE(78622), t124289, uint32_t(4)); }); });
(void)({ const Value t124291 = P15_58595; ({ const Value t124292[] = {({ const Value t124293[] = {TX(8554)}; call(G.shut_739, undefined, t124293, uint32_t(1)); }), Value(68.0), Value(87.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t124291, NM(135), SITE(78623), t124292, uint32_t(4)); }); });
(void)({ const Value t124294 = P15_58595; ({ const Value t124295[] = {({ const Value t124296[] = {TX(8555)}; call(G.arch_738, undefined, t124296, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t124294, NM(117), SITE(78624), t124295, uint32_t(4)); }); });
(void)({ const Value t124297 = P15_58595; ({ const Value t124298[] = {({ const Value t124299[] = {TX(8556)}; call(G.half_737, undefined, t124299, uint32_t(1)); }), TX(70)}; invoke(t124297, NM(116), SITE(78625), t124298, uint32_t(2)); }); });
for (Walk t124300(listed({Value(56.0), Value(58.8), Value(61.6), Value(64.4)})); t124300.next();) { Value y_58596 = t124300.now();
(void)({ const Value t124301 = P15_58595; ({ const Value t124302[] = {({ const Value t124303[] = {glue({TX(8485), y_58596, TX(7305), Value((36.0 + ((num(y_58596) - 56.0) * 0.2))), TX(1), y_58596, TX(7305), Value((36.2 + ((num(y_58596) - 56.0) * 0.2))), TX(1), add(y_58596, Value(1.7)), TX(8487), add(y_58596, Value(1.7)), TX(253)})}; call(G.half_737, undefined, t124303, uint32_t(1)); }), y_58596, add(y_58596, Value(1.7)), listed({listed({Value(0.0), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(1.0), listed({Value(112.0), Value(117.0), Value(121.0)})})})}; invoke(t124301, NM(127), SITE(78626), t124302, uint32_t(4)); }); });
}
(void)({ const Value t124304 = P15_58595; ({ const Value t124305[] = {({ const Value t124306[] = {TX(8557)}; call(G.shut_739, undefined, t124306, uint32_t(1)); }), TX(70), Value(0.9)}; invoke(t124304, NM(129), SITE(78627), t124305, uint32_t(3)); }); });
(void)({ const Value t124307 = P15_58595; ({ const Value t124308[] = {TX(117), ({ const Value t124309[] = {TX(8558)}; call(G.shut_739, undefined, t124309, uint32_t(1)); }), listed({Value(138.0), Value(146.0), Value(150.0)})}; invoke(t124307, NM(133), SITE(78628), t124308, uint32_t(3)); }); });
(void)({ const Value t124310 = P15_58595; ({ const Value t124311[] = {({ const Value t124312[] = {TX(8558)}; call(G.shut_739, undefined, t124312, uint32_t(1)); }), Value(54.0), Value(70.0), listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.24)})})}; invoke(t124310, NM(135), SITE(78629), t124311, uint32_t(4)); }); });
for (Walk t124313(listed({Value(44.0), Value(47.0), Value(50.0), Value(53.0), Value(56.0), Value(59.0)})); t124313.next();) { Value x_58597 = t124313.now();
(void)({ const Value t124314 = P15_58595; ({ const Value t124315[] = {glue({TX(89), x_58597, TX(8559)}), Value(0.25), TX(119), Value(0.45)}; invoke(t124314, NM(128), SITE(78630), t124315, uint32_t(4)); }); });
}
(void)({ const Value t124316 = P15_58595; ({ const Value t124317[] = {({ const Value t124318[] = {Value(52.0), Value(62.0), Value(5.4)}; call(G.ov4_741, undefined, t124318, uint32_t(3)); }), Value(0.35), TX(119), Value(0.4)}; invoke(t124316, NM(128), SITE(78631), t124317, uint32_t(4)); }); });
(void)({ const Value t124319 = P15_58595; ({ const Value t124320[] = {TX(143), ({ const Value t124321[] = {TX(8560)}; call(G.shut_739, undefined, t124321, uint32_t(1)); }), listed({Value(186.0), Value(96.0), Value(36.0)})}; invoke(t124319, NM(133), SITE(78632), t124320, uint32_t(3)); }); });
(void)({ const Value t124322 = P15_58595; ({ const Value t124323[] = {({ const Value t124324[] = {TX(8561)}; call(G.shut_739, undefined, t124324, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t124322, NM(129), SITE(78633), t124323, uint32_t(2)); }); });
(void)({ const Value t124325 = P15_58595; ({ const Value t124326[] = {({ const Value t124327[] = {TX(8562)}; call(G.half_737, undefined, t124327, uint32_t(1)); }), Value(42.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t124325, NM(127), SITE(78634), t124326, uint32_t(4)); }); });
(void)({ const Value t124328 = P15_58595; ({ const Value t124329[] = {({ const Value t124330[] = {TX(8563)}; call(G.arch_738, undefined, t124330, uint32_t(1)); }), Value(1.1), listed({Value(192.0), Value(30.0), Value(28.0)}), Value(0.95)}; invoke(t124328, NM(117), SITE(78635), t124329, uint32_t(4)); }); });
(void)({ const Value t124331 = P15_58595; ({ const Value t124332[] = {({ const Value t124333[] = {TX(8564)}; call(G.arch_738, undefined, t124333, uint32_t(1)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t124331, NM(117), SITE(78636), t124332, uint32_t(4)); }); });
(void)({ const Value t124334 = P15_58595; ({ const Value t124335[] = {({ const Value t124336[] = {TX(8565)}; call(G.half_737, undefined, t124336, uint32_t(1)); }), TX(70)}; invoke(t124334, NM(116), SITE(78637), t124335, uint32_t(2)); }); });
for (Walk t124337(listed({Value(37.0), Value(39.6)})); t124337.next();) { Value y_58598 = t124337.now();
(void)({ const Value t124338 = P15_58595; ({ const Value t124339[] = {glue({TX(8566), y_58598, TX(8567)}), Value(0.6), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(0.9)}; invoke(t124338, NM(117), SITE(78638), t124339, uint32_t(4)); }); });
}
(void)({ const Value t124340 = P15_58595; ({ const Value t124341[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.0)}; invoke(t124340, NM(136), SITE(78639), t124341, uint32_t(4)); }); });
(void)({ const Value t124342 = P15_58595; ({ const Value t124343[] = {({ const Value t124344[] = {TX(8568)}; call(G.half_737, undefined, t124344, uint32_t(1)); }), Value(27.0), Value(33.0), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(0.5), TX(1974), Value(0.1)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; invoke(t124342, NM(127), SITE(78640), t124343, uint32_t(4)); }); });
(void)({ const Value t124345 = P15_58595; ({ const Value t124346[] = {({ const Value t124347[] = {Value(47.4), Value(27.8), Value(17.2), Value(11.0), Value(2.6)}; call(G.box4_742, undefined, t124347, uint32_t(5)); }), TX(70)}; invoke(t124345, NM(129), SITE(78641), t124346, uint32_t(2)); }); });
(void)({ const Value t124348 = P15_58595; ({ const Value t124349[] = {({ const Value t124350[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box4_742, undefined, t124350, uint32_t(5)); }), listed({Value(176.0), Value(180.0), Value(170.0)})}; invoke(t124348, NM(129), SITE(78642), t124349, uint32_t(2)); }); });
(void)({ const Value t124351 = P15_58595; ({ const Value t124352[] = {({ const Value t124353[] = {Value(48.6), Value(29.0), Value(14.8), Value(8.6), Value(1.8)}; call(G.box4_742, undefined, t124353, uint32_t(5)); }), Value(29.0), Value(38.0), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t124351, NM(135), SITE(78643), t124352, uint32_t(4)); }); });
for (Walk t124354(listed({Value(52.0), Value(56.0), Value(60.0)})); t124354.next();) { Value x_58599 = t124354.now();
(void)({ const Value t124355 = P15_58595; ({ const Value t124356[] = {glue({TX(89), x_58599, TX(8569)}), Value(0.25), TX(119), Value(0.5)}; invoke(t124355, NM(128), SITE(78644), t124356, uint32_t(4)); }); });
}
(void)({ const Value t124357 = P15_58595; ({ const Value t124358[] = {({ const Value t124359[] = {TX(8570)}; call(G.run2_740, undefined, t124359, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t124357, NM(128), SITE(78645), t124358, uint32_t(4)); }); });
return undefined;
}
// bonnet 26556
Value w8765(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58622 = c[0]; 
Value b_58623 = ({ const Value t124659[] = {TX(8634)}; call(G.shut_739, undefined, t124659, uint32_t(1)); });
(void)({ const Value t124660 = P15_58622; ({ const Value t124661[] = {b_58623, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t124660, NM(127), SITE(78741), t124661, uint32_t(4)); }); });
(void)({ const Value t124662 = P15_58622; ({ const Value t124663[] = {({ const Value t124664[] = {TX(8635)}; call(G.run2_740, undefined, t124664, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t124662, NM(117), SITE(78742), t124663, uint32_t(4)); }); });
(void)({ const Value t124665 = P15_58622; ({ const Value t124666[] = {({ const Value t124667[] = {TX(8636)}; call(G.run2_740, undefined, t124667, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t124665, NM(117), SITE(78743), t124666, uint32_t(4)); }); });
(void)({ const Value t124668 = P15_58622; ({ const Value t124669[] = {({ const Value t124670[] = {TX(8637)}; call(G.run2_740, undefined, t124670, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t124668, NM(117), SITE(78744), t124669, uint32_t(4)); }); });
(void)({ const Value t124671 = P15_58622; ({ const Value t124672[] = {({ const Value t124673[] = {TX(8638)}; call(G.run2_740, undefined, t124673, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t124671, NM(117), SITE(78745), t124672, uint32_t(4)); }); });
return undefined;
}
// beside 27539
Value w8823(const Call& c) { (void)c;     Value i_58868 = c[0]; 
return Value(function(w8824, "", 5, {i_58868}, 2));
}
// bonnet 29967
Value w8946(const Call& c) { (void)c;     Value P15_59486 = c[0]; 
Value d_59487 = TX(9590);
(void)({ const Value t129831 = P15_59486; ({ const Value t129832[] = {d_59487, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t129831, NM(127), SITE(80703), t129832, uint32_t(4)); }); });
(void)({ const Value t129833 = P15_59486; ({ const Value t129834[] = {TX(9591), Value(0.5), TX(123), Value(0.5)}; invoke(t129833, NM(117), SITE(80704), t129834, uint32_t(4)); }); });
(void)({ const Value t129835 = P15_59486; ({ const Value t129836[] = {TX(9592), Value(0.5), TX(123), Value(0.5)}; invoke(t129835, NM(117), SITE(80705), t129836, uint32_t(4)); }); });
return undefined;
}
// bonnet 31955
Value w9026(const Call& c) { (void)c;     Value P15_59967 = c[0]; 
Value N8_59968 = TX(10276);
(void)({ const Value t133184 = P15_59967; ({ const Value t133185[] = {N8_59968, Value((-21.0)), Value((-9.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t133184, NM(127), SITE(82010), t133185, uint32_t(4)); }); });
(void)({ const Value t133186 = P15_59967; ({ const Value t133187[] = {TX(10277), Value(0.4), TX(123), Value(0.6)}; invoke(t133186, NM(117), SITE(82011), t133187, uint32_t(4)); }); });
Value H7_59969 = TX(10278);
(void)({ const Value t133188 = P15_59967; ({ const Value t133189[] = {H7_59969, Value((-18.0)), Value((-7.8)), listed({listed({Value(0.0), TX(120)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t133188, NM(127), SITE(82012), t133189, uint32_t(4)); }); });
(void)({ const Value t133190 = P15_59967; ({ const Value t133191[] = {TX(10279), Value(0.35), TX(123), Value(0.4)}; invoke(t133190, NM(117), SITE(82013), t133191, uint32_t(4)); }); });
(void)({ const Value t133192 = P15_59967; ({ const Value t133193[] = {TX(10280), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t133192, NM(116), SITE(82014), t133193, uint32_t(2)); }); });
{ double x_59970 = 16.0;
for (; (x_59970 < 37.0); (void)(x_59970 = (x_59970 + 1.6))) {
(void)({ const Value t133195 = P15_59967; ({ const Value t133196[] = {glue({TX(89), Value(x_59970), TX(10281), Value((26.0 + ((x_59970 - 26.0) * 0.8))), TX(10282)}), Value(0.3), listed({Value(76.0), Value(82.0), Value(86.0)}), Value(0.5)}; invoke(t133195, NM(117), SITE(82015), t133196, uint32_t(4)); }); });
} }
(void)({ const Value t133197 = P15_59967; ({ const Value t133198[] = {TX(10283), TX(70), Value(0.85)}; invoke(t133197, NM(116), SITE(82016), t133198, uint32_t(3)); }); });
return undefined;
}
// draw 35216
Value w9162(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60905 = c[0]; Value L5_60906 = c[1]; Value X_60907 = c[2]; 
(void)({ const Value t139227[] = {P15_60905, L5_60906, X_60907, made(SHAPE(1486), {Value(0.8), Value(0.72), Value(8.0), Value(16.0), Value(6.0), Value(0.6), Value(0.36), Value(0.5), Value(3.0), Value(0.07)})}; call(G.plain_938, undefined, t139227, uint32_t(4)); });
return undefined;
}
// draw 35252
Value w9167(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60928 = c[0]; Value L5_60929 = c[1]; Value X_60930 = c[2]; 
const Value t139291 = listOf(({ const Value t139290[] = {P15_60928, L5_60929, X_60930, made(SHAPE(1487), {Value(0.86), Value(0.82), Value(7.0), Value(9.0), Value(4.0), Value(0.84), Value(0.58), Value(0.07), Value(0.4)})}; call(G.plain_938, undefined, t139290, uint32_t(4)); })); Value x_60931 = element(t139291, 0.0); Value y_60932 = element(t139291, 1.0);
(void)({ const Value t139292[] = {P15_60928, ({ const Value t139293[] = {Value((num(x_60931) * 0.6)), Value(0.0), Value((num(x_60931) * 0.36)), Value((num(y_60932) - 3.0))}; call(G.two3_935, undefined, t139293, uint32_t(4)); }), Value(0.24)}; call(G.fold_928, undefined, t139292, uint32_t(3)); });
return undefined;
}
// draw 35497
Value w9199(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61100 = c[0]; Value L5_61101 = c[1]; Value X_61102 = c[2]; 
const Value t139686 = listOf(({ const Value t139685[] = {P15_61100, L5_61101, X_61102, made(SHAPE(1479), {Value(0.8), Value(0.46), Value(13.0), Value(22.0), Value(8.0)})}; call(G.gap_926, undefined, t139685, uint32_t(4)); })); Value x_61103 = element(t139686, 0.0); Value y_61104 = element(t139686, 1.0);
(void)({ const Value t139687[] = {P15_61100, ({ const Value t139688[] = {Value((num(x_61103) * 0.52)), Value(0.0), Value((num(x_61103) * 0.42)), Value((num(y_61104) - 3.0)), Value(4.0)}; call(G.between_937, undefined, t139688, uint32_t(5)); }), Value(0.0), y_61104, Value(0.1)}; call(G.raise_929, undefined, t139687, uint32_t(5)); });
(void)({ const Value t139689[] = {P15_61100, ({ const Value t139690[] = {Value((num(x_61103) * 0.52)), Value(0.0), Value((num(x_61103) * 0.42)), Value((num(y_61104) - 3.0)), Value(4.0)}; call(G.two3_935, undefined, t139690, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_928, undefined, t139689, uint32_t(4)); });
Value q2_61105 = ({ const Value t139691[] = {Value((num(L5_61101) - 40.0))}; call(X_61102, undefined, t139691, uint32_t(1)); });
(void)({ const Value t139692[] = {P15_61100, Value((num(({ const Value t139693[] = {Value(4.0)}; call(X_61102, undefined, t139693, uint32_t(1)); })) * 0.84)), Value((num(q2_61105) * 0.78)), Value(0.0), add(L5_61101, Value(20.0)), Value(3.2), Value(26.0), made(SHAPE(1475), {Value(3.0)})}; call(G.wing2_924, undefined, t139692, uint32_t(8)); });
(void)({ const Value t139694[] = {P15_61100, Value((num(q2_61105) * 0.5)), Value((num(q2_61105) * 0.84)), Value((num(L5_61101) - 56.0)), Value((num(L5_61101) - 28.0))}; call(G.lid3_933, undefined, t139694, uint32_t(5)); });
return undefined;
}
// f 35671
Value w9234(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61254 = c[0]; Value col_61255 = c[1]; Value t139987 = c[2]; if (t139987.undef()) t139987 = Value(1.0); Value a2_61256 = t139987; Value t139988 = c[3]; if (t139988.undef()) t139988 = Value(0.0); Value o_61257 = t139988; 
(void)({ const Value t139989 = get(self, NM(892), SITE(84318)); ({ const Value t139990[] = {({ const Value t139991 = self; ({ const Value t139992[] = {t_61254, Value(true), o_61257}; invoke(t139991, NM(473), SITE(84319), t139992, uint32_t(3)); }); }), col_61255, a2_61256}; invoke(t139989, NM(116), SITE(84320), t139990, uint32_t(3)); }); });
return undefined;
}
// function 35752
Value w9258(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_61374 = c.fn->held_()[0];  Value p_61377 = c[0]; Value i_61378 = c[1]; 
return listed({Value(({ Value t140213 = element(p_61377, 0.0); (num(t140213) * num(get(self, NM(103), SITE(84430)))); })), element(p_61377, 1.0), Value((equal(i_61378, Value(0.0)) || equal(i_61378, Value((num(lengthOf(b_61374, SITE(84431))) - 1.0)))))});
}
// draw 40075
Value w9542(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62680 = c[0]; Value r4_62681 = c[1]; Value s2_62682 = c[2]; 
Value q2_62683 = (less(({ const Value t144175[] = {Value(1.0)}; call(r4_62681, undefined, t144175, uint32_t(1)); }), Value(0.5), 0) ? G.WHITEWASH_1121 : listed({Value(226.0), Value(200.0), Value(140.0)})); Value w_62684 = listed({Value(240.0), Value(236.0), Value(224.0)});
(void)({ const Value t144176 = P15_62680; ({ const Value t144177[] = {Value(16.0), Value((-2.0)), Value(30.0), Value(16.0), q2_62683}; invoke(t144176, NM(488), SITE(86819), t144177, uint32_t(5)); }); });
(void)({ const Value t144178 = P15_62680; ({ const Value t144179[] = {listed({listed({Value(15.0), Value(13.7)}), listed({Value(16.0), Value(24.0)}), listed({Value(42.0), Value(24.0)}), listed({Value(47.0), Value(13.7)})}), ({ const Value t144180 = P15_62680; ({ const Value t144181[] = {G.TILE2_1125}; invoke(t144180, NM(491), SITE(86820), t144181, uint32_t(1)); }); })}; invoke(t144178, NM(487), SITE(86821), t144179, uint32_t(2)); }); });
(void)({ const Value t144182[] = {P15_62680, Value(27.0), Value(4.0), Value(4.0), Value(4.4), Value(1.8), Value(6.6), s2_62682, Value(0.3)}; call(G.win_1128, undefined, t144182, uint32_t(9)); });
(void)({ const Value t144183 = P15_62680; ({ const Value t144184[] = {Value(7.0), Value((-2.0)), Value(13.0), Value(20.0), q2_62683}; invoke(t144183, NM(488), SITE(86822), t144184, uint32_t(5)); }); });
(void)({ const Value t144185 = P15_62680; ({ const Value t144186[] = {listed({listed({Value(7.0), Value(17.8)}), listed({Value(7.6), Value(21.0)}), listed({Value(10.0), Value(22.0)}), listed({Value(10.8), Value(25.4)}), listed({Value(13.5), Value(27.4)}), listed({Value(16.2), Value(25.4)}), listed({Value(17.0), Value(22.0)}), listed({Value(19.4), Value(21.0)}), listed({Value(20.0), Value(17.8)})}), q2_62683}; invoke(t144185, NM(487), SITE(86823), t144186, uint32_t(2)); }); });
(void)({ const Value t144187 = P15_62680; ({ const Value t144188[] = {Value(13.5), Value(21.6), Value(1.3), G.DARK4_1134}; invoke(t144187, NM(349), SITE(86824), t144188, uint32_t(4)); }); });
(void)({ const Value t144189 = P15_62680; ({ const Value t144190[] = {Value(11.9), Value(0.0), Value(3.2), Value(5.2), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t144189, NM(488), SITE(86825), t144190, uint32_t(5)); }); });
(void)({ const Value t144191[] = {P15_62680, Value(12.1), Value(8.0), Value(1.0), Value(0.0), Value(2.8), Value(6.0), add(s2_62682, Value(1.0)), Value(0.3)}; call(G.win_1128, undefined, t144191, uint32_t(9)); });
for (Walk t144192(listed({Value(0.0), Value(19.0)})); t144192.next();) { Value a2_62685 = t144192.now();
{
(void)({ const Value t144193 = P15_62680; ({ const Value t144194[] = {a2_62685, Value((-2.0)), Value(7.6), Value(34.0), q2_62683}; invoke(t144193, NM(488), SITE(86826), t144194, uint32_t(5)); }); });
for (Walk t144195(listed({Value(11.0), Value(22.0), Value(31.0)})); t144195.next();) { Value b_62686 = t144195.now();
(void)({ const Value t144196 = P15_62680; ({ const Value t144197[] = {Value((num(a2_62685) - 0.3)), b_62686, Value(8.2), Value(0.8), w_62684}; invoke(t144196, NM(488), SITE(86827), t144197, uint32_t(5)); }); });
}
(void)({ const Value t144198[] = {P15_62680, add(a2_62685, Value(2.6)), Value(24.4), Value(1.0), Value(0.0), Value(2.4), Value(5.0), add(s2_62682, a2_62685), Value(0.2)}; call(G.win_1128, undefined, t144198, uint32_t(9)); });
(void)({ const Value t144199[] = {P15_62680, add(a2_62685, Value(2.8)), Value(13.0), Value(1.0), Value(0.0), Value(2.0), Value(4.0), add(add(s2_62682, a2_62685), Value(1.0)), Value(0.2)}; call(G.win_1128, undefined, t144199, uint32_t(9)); });
(void)({ const Value t144200[] = {P15_62680, add(a2_62685, Value(3.8)), Value(20.0), Value(1.3)}; call(G.clock_1130, undefined, t144200, uint32_t(4)); });
(void)({ const Value t144201[] = {P15_62680, a2_62685, Value(32.0), Value(7.6), G.COPPER_1123}; call(G.onion_1132, undefined, t144201, uint32_t(5)); });
}
}
return undefined;
}
// over3 40474
Value w9576(const Call& c) { (void)c;     Value first4_62839 = c[0]; 
return Value(function(w9577, "", 9, {first4_62839}, 2));
}
// function 41395
Value w9716(const Call& c) { (void)c;     Value x_63392 = c[0]; 
return listed({listed({x_63392, Value(0.0)}), listed({x_63392, Value(16.3)})});
}
// football 42834
Value w9844(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64074 = c[0]; Value q2_64075 = c[1]; Value T6_64076 = c[2]; 
const Value t147813 = K2_64074; needObject(t147813); Value c2_64077 = get(t147813, NM(186), SITE(89213));
{ double j_64081 = 0.0;
for (; (j_64081 < 7.0); (j_64081 = (j_64081 + 1.0))) {
{
Value a2_64082 = ({ const Value t147815[] = {K2_64074, Value(0.0), Value((6.0 + (5.0 * num(({ const Value t147816 = T6_64076; ({ const Value t147817[] = {Value(j_64081)}; invoke(t147816, NM(61), SITE(89214), t147817, uint32_t(1)); }); }))))), Value(2.4), Value((num(({ const Value t147818 = T6_64076; ({ const Value t147819[] = {Value((j_64081 + 9.0))}; invoke(t147818, NM(61), SITE(89215), t147819, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1291, undefined, t147815, uint32_t(5)); });
(void)({ const Value t147820 = K2_64074; ({ const Value t147821[] = {({ Value t147823 = ({ Value t147822 = get(q2_64075, NM(103), SITE(89216)); add(t147822, Value(((j_64081 - 3.0) * 5.0))); }); add(t147823, get(a2_64082, NM(7), SITE(89217))); }), get(q2_64075, NM(522), SITE(89218)), ({ const Value t147824[] = {K2_64074, ({ Value t147825 = get(q2_64075, NM(532), SITE(89219)); add(t147825, Value(j_64081)); }), made(SHAPE(1542), {Value((num(get(a2_64082, NM(762), SITE(89220))) * 6.0)), get(a2_64082, NM(370), SITE(89221)), (truthy(double(i32(j_64081) & i32(1.0))) ? TX(11694) : TX(11695)), Value(0.72)})}; call(G.kid_1299, undefined, t147824, uint32_t(3)); })}; invoke(t147820, NM(579), SITE(89222), t147821, uint32_t(3)); }); });
}
} }
double u_64078 = Jmod((num(get(K2_64074, NM(507), SITE(89223))) * 0.35), 1.0); const Value t147829 = listOf(({ const Value t147826 = T6_64076; ({ const Value t147827[] = {({ Value t147828 = get(q2_64075, NM(103), SITE(89224)); add(t147828, Value((std::sin((num(get(K2_64074, NM(507), SITE(89225))) * 0.5)) * 13.0))); })}; invoke(t147826, NM(81), SITE(89226), t147827, uint32_t(1)); }); })); Value x_64079 = element(t147829, 0.0); Value y_64080 = element(t147829, 1.0);
(void)({ const Value t147832 = ({ const Value t147830 = T6_64076; ({ const Value t147831[] = {listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t147830, NM(204), SITE(89227), t147831, uint32_t(1)); }); }); set(c2_64077, NM(27), t147832, SITE(89228)); t147832; });
(void)({ const Value t147833 = c2_64077; invoke(t147833, NM(119), SITE(89229), nullptr, uint32_t(0)); });
(void)({ const Value t147834 = c2_64077; ({ const Value t147835[] = {x_64079, Value((num(y_64080) - ((0.12 + ((2.2 * u_64078) * (1.0 - u_64078))) * num(get(T6_64076, NM(302), SITE(89230)))))), Value(Jmax(1.0, (0.13 * num(get(T6_64076, NM(302), SITE(89231)))))), Value(0.0), Value(G.TAU11_1281)}; invoke(t147834, NM(275), SITE(89232), t147835, uint32_t(5)); }); });
(void)({ const Value t147836 = c2_64077; invoke(t147836, NM(204), SITE(89233), nullptr, uint32_t(0)); });
for (Walk t147837(listed({Value((-20.0)), Value(20.0)})); t147837.next();) { Value e_64083 = t147837.now();
{
const Value t147840 = listOf(({ const Value t147838 = T6_64076; ({ const Value t147839[] = {add(get(q2_64075, NM(103), SITE(89234)), e_64083)}; invoke(t147838, NM(81), SITE(89235), t147839, uint32_t(1)); }); })); Value gx_64084 = element(t147840, 0.0); Value gy_64085 = element(t147840, 1.0);
(void)({ const Value t147843 = ({ const Value t147841 = T6_64076; ({ const Value t147842[] = {listed({Value(226.0), Value(228.0), Value(228.0)})}; invoke(t147841, NM(204), SITE(89236), t147842, uint32_t(1)); }); }); set(c2_64077, NM(289), t147843, SITE(89237)); t147843; });
(void)({ const double t147844 = 1.0; set(c2_64077, NM(290), Value(t147844), SITE(89238)); t147844; });
(void)({ const Value t147845 = c2_64077; invoke(t147845, NM(119), SITE(89239), nullptr, uint32_t(0)); });
(void)({ const Value t147846 = c2_64077; ({ const Value t147847[] = {gx_64084, gy_64085}; invoke(t147846, NM(326), SITE(89240), t147847, uint32_t(2)); }); });
(void)({ const Value t147848 = c2_64077; ({ const Value t147849[] = {gx_64084, Value((num(gy_64085) - (2.0 * num(get(T6_64076, NM(302), SITE(89241))))))}; invoke(t147848, NM(276), SITE(89242), t147849, uint32_t(2)); }); });
(void)({ const Value t147850 = c2_64077; ({ const Value t147851[] = {add(gx_64084, Value(((Jsign(num(e_64083)) * 1.2) * num(get(T6_64076, NM(302), SITE(89243)))))), gy_64085}; invoke(t147850, NM(276), SITE(89244), t147851, uint32_t(2)); }); });
(void)({ const Value t147852 = c2_64077; invoke(t147852, NM(291), SITE(89245), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// storehouses 43876
Value w9896(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64521 = c[0]; Value i_64522 = c[1]; Value T6_64523 = c[2]; 
Value R6_64524 = ({ const Value t149283[] = {K2_64521}; call(G.river2_1313, undefined, t149283, uint32_t(1)); }); Value y_64525 = (truthy(R6_64524) ? ({ const Value t149284 = K2_64521; ({ const Value t149285[] = {get(R6_64524, NM(677), SITE(90283)), get(i_64522, NM(522), SITE(90284))}; invoke(t149284, NM(524), SITE(90285), t149285, uint32_t(2)); }); }) : get(T6_64523, NM(8), SITE(90286))); double n3_64526 = 7.0;
{ double e_64527 = 0.0;
for (; (e_64527 < n3_64526); (e_64527 = (e_64527 + 1.0))) {
{
double w_64528 = 23.0; Value P15_64529 = ({ Value t149288 = ({ Obj* t149287 = object(2); copyInto(t149287, T6_64523); t149287->put(NM(8), y_64525); Value{t149287}; }); f419(K2_64521, t149288, made(SHAPE(1085), {Value(((e_64527 - (n3_64526 / 2.0)) * w_64528))})); }); Value s2_64530 = ({ Value t149289 = get(i_64522, NM(516), SITE(90287)); add(t149289, Value((e_64527 * 5.0))); }); double h4_64531 = (23.0 + (5.0 * num(({ const Value t149290 = T6_64523; ({ const Value t149291[] = {Value(2.0), Value(e_64527)}; invoke(t149290, NM(61), SITE(90288), t149291, uint32_t(2)); }); })))); Value wall6_64532 = ({ Value t149294 = listed({listed({Value(148.0), Value(70.0), Value(54.0)}), listed({Value(158.0), Value(82.0), Value(62.0)}), listed({Value(134.0), Value(66.0), Value(54.0)})}); element(t149294, double(i32((num(({ const Value t149292 = T6_64523; ({ const Value t149293[] = {Value(3.0), Value(e_64527)}; invoke(t149292, NM(61), SITE(90289), t149293, uint32_t(2)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t149295 = P15_64529; ({ const Value t149296[] = {Value(0.0), Value((-1.0)), Value(w_64528), Value(h4_64531), wall6_64532}; invoke(t149295, NM(488), SITE(90290), t149296, uint32_t(5)); }); });
(void)({ const Value t149297 = P15_64529; ({ const Value t149298[] = {Value(0.0), Value((-1.0)), Value(w_64528), Value(3.0), listed({Value(122.0), Value(112.0), Value(104.0)}), Value(false)}; invoke(t149297, NM(488), SITE(90291), t149298, uint32_t(6)); }); });
(void)({ const Value t149299 = P15_64529; ({ const Value t149300[] = {Value(1.4), Value(4.0), Value(7.0), Value(5.0), Value(3.1), Value(4.2), Value(1.3), Value(2.4), s2_64530, made(SHAPE(1555), {Value(0.92), Value(0.75)})}; invoke(t149299, NM(495), SITE(90292), t149300, uint32_t(10)); }); });
bool gab_64533 = less(({ const Value t149301 = T6_64523; ({ const Value t149302[] = {Value(4.0), Value(e_64527)}; invoke(t149301, NM(61), SITE(90293), t149302, uint32_t(2)); }); }), Value(0.55), 0);
if (gab_64533) {
(void)({ const Value t149303 = P15_64529; ({ const Value t149304[] = {listed({listed({Value((w_64528 * 0.3)), Value((h4_64531 - 1.0))}), listed({Value((w_64528 * 0.3)), Value((h4_64531 + 3.0))}), listed({Value((w_64528 * 0.37)), Value((h4_64531 + 3.0))}), listed({Value((w_64528 * 0.37)), Value((h4_64531 + 6.0))}), listed({Value((w_64528 * 0.44)), Value((h4_64531 + 6.0))}), listed({Value((w_64528 * 0.5)), Value((h4_64531 + 9.6))}), listed({Value((w_64528 * 0.56)), Value((h4_64531 + 6.0))}), listed({Value((w_64528 * 0.63)), Value((h4_64531 + 6.0))}), listed({Value((w_64528 * 0.63)), Value((h4_64531 + 3.0))}), listed({Value((w_64528 * 0.7)), Value((h4_64531 + 3.0))}), listed({Value((w_64528 * 0.7)), Value((h4_64531 - 1.0))})}), wall6_64532}; invoke(t149303, NM(487), SITE(90294), t149304, uint32_t(2)); }); });
}
(void)({ const Value t149305 = P15_64529; ({ const Value t149306[] = {({ Arr* t149307 = array(4); t149307->push(listed({Value((-0.2)), Value((h4_64531 - 1.0))})); t149307->push(listed({Value(2.4), Value((h4_64531 + 4.4))})); t149307->push(listed({Value((gab_64533 ? (w_64528 * 0.3) : (w_64528 - 2.4))), Value((h4_64531 + 4.4))})); spread(t149307, (gab_64533 ? listed({listed({Value((w_64528 * 0.3)), Value((h4_64531 - 1.0))})}) : listed({listed({Value((w_64528 + 0.2)), Value((h4_64531 - 1.0))})}))); Value{t149307}; }), ({ const Value t149308 = P15_64529; ({ const Value t149309[] = {G.COPPER2_1319}; invoke(t149308, NM(491), SITE(90295), t149309, uint32_t(1)); }); })}; invoke(t149305, NM(487), SITE(90296), t149306, uint32_t(2)); }); });
if (gab_64533) {
(void)({ const Value t149310 = P15_64529; ({ const Value t149311[] = {listed({listed({Value((w_64528 * 0.7)), Value((h4_64531 - 1.0))}), listed({Value((w_64528 * 0.7)), Value((h4_64531 + 4.4))}), listed({Value((w_64528 - 2.4)), Value((h4_64531 + 4.4))}), listed({Value((w_64528 + 0.2)), Value((h4_64531 - 1.0))})}), ({ const Value t149312 = P15_64529; ({ const Value t149313[] = {G.COPPER2_1319}; invoke(t149312, NM(491), SITE(90297), t149313, uint32_t(1)); }); })}; invoke(t149310, NM(487), SITE(90298), t149311, uint32_t(2)); }); });
}
if ((Jmod(e_64527, 3.0) == 1.0)) {
{
(void)({ const Value t149314 = P15_64529; ({ const Value t149315[] = {Value((w_64528 - 3.4)), Value(0.0), Value(5.4), Value((h4_64531 + 8.0)), wall6_64532}; invoke(t149314, NM(488), SITE(90299), t149315, uint32_t(5)); }); });
(void)({ const Value t149316 = P15_64529; ({ const Value t149317[] = {listed({listed({Value((w_64528 - 4.0)), Value((h4_64531 + 8.0))}), listed({Value((w_64528 - 0.7)), Value((h4_64531 + 17.0))}), listed({Value((w_64528 + 2.6)), Value((h4_64531 + 8.0))})}), G.COPPER2_1319}; invoke(t149316, NM(487), SITE(90300), t149317, uint32_t(2)); }); });
}
}
if (less(get(T6_64523, NM(302), SITE(90301)), Value(0.9), 1)) {
{
Value l_64534 = Value(array());
{ double q2_64535 = 0.0;
for (; (q2_64535 < 5.0); (q2_64535 = (q2_64535 + 1.0))) {
(void)({ const Value t149319 = l_64534; ({ const Value t149320[] = {listed({listed({Value(((w_64528 * 0.5) - 1.4)), Value((3.5 + (q2_64535 * 4.2)))}), listed({Value(((w_64528 * 0.5) + 1.4)), Value((3.5 + (q2_64535 * 4.2)))})})}; invoke(t149319, NM(2), SITE(90302), t149320, uint32_t(1)); }); });
} }
(void)({ const Value t149321 = P15_64529; ({ const Value t149322[] = {l_64534, listed({Value(206.0), Value(190.0), Value(160.0)}), Value(1.0)}; invoke(t149321, NM(210), SITE(90303), t149322, uint32_t(3)); }); });
}
}
(void)({ const Value t149323 = P15_64529; ({ const Value t149324[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_64531)}), listed({Value(w_64528), Value(h4_64531)}), listed({Value(w_64528), Value(0.0)})}), Value(0.34), Value(0.3)}; invoke(t149323, NM(493), SITE(90304), t149324, uint32_t(3)); }); });
}
} }
(void)({ const Value t149325[] = {K2_64521, f419(K2_64521, ({ Obj* t149326 = object(2); copyInto(t149326, T6_64523); t149326->put(NM(8), y_64525); Value{t149326}; }), undefined), Value((-80.0)), Value(80.0), Value(3.0)}; call(G.mirror3_1042, undefined, t149325, uint32_t(5)); });
return undefined;
}
// function 44363
Value w9925(const Call& c) { (void)c;   const double W9_64797 = num(c.fn->held_()[0]);  Value __64801 = c[0]; Value q2_64802 = c[1]; 
return listed({listed({Value(((-W9_64797) + ((num(q2_64802) * W9_64797) / 16.0))), Value(0.7)}), listed({Value((((-W9_64797) + 0.8) + ((num(q2_64802) * W9_64797) / 16.0))), Value(2.7)})});
}
// bastion 44370
Value w9926(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64803 = c[0]; Value i_64804 = c[1]; Value T6_64805 = c[2]; 
Value P15_64806 = f419(K2_64803, T6_64805, made(SHAPE(1560), {Value((num(({ const Value t150156 = K2_64803; ({ const Value t150157[] = {Value(0.9), get(T6_64805, NM(302), SITE(90802))}; invoke(t150156, NM(34), SITE(90803), t150157, uint32_t(2)); }); })) * 1.1)), Value((less(({ const Value t150158 = T6_64805; ({ const Value t150159[] = {Value(1.0)}; invoke(t150158, NM(61), SITE(90804), t150159, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value rock3_64807 = listed({Value(178.0), Value(158.0), Value(128.0)});
(void)f9927((-62.0), 26.0, 66.0, 3.0, P15_64806, rock3_64807, K2_64803);
(void)f9927(54.0, 24.0, 58.0, 4.0, P15_64806, rock3_64807, K2_64803);
(void)f9927(84.0, 18.0, 38.0, 6.0, P15_64806, rock3_64807, K2_64803);
(void)({ const Value t150160 = P15_64806; ({ const Value t150161[] = {Value((-46.0)), Value(32.0), Value(88.0), Value(9.0), listed({Value(196.0), Value(168.0), Value(128.0)})}; invoke(t150160, NM(488), SITE(90805), t150161, uint32_t(5)); }); });
{ double e_64820 = 0.0;
for (; (e_64820 < 6.0); (e_64820 = (e_64820 + 1.0))) {
{
double a2_64821 = ((-40.0) + (e_64820 * 13.4));
(void)({ const Value t150163 = P15_64806; ({ const Value t150164[] = {listed({listed({Value(a2_64821), Value(32.0)}), listed({Value(a2_64821), Value(35.0)}), listed({Value((a2_64821 + 2.0)), Value(38.6)}), listed({Value((a2_64821 + 4.5)), Value(39.6)}), listed({Value((a2_64821 + 7.0)), Value(38.6)}), listed({Value((a2_64821 + 9.0)), Value(35.0)}), listed({Value((a2_64821 + 9.0)), Value(32.0)})}), ({ const Value t150165 = K2_64803; ({ const Value t150166[] = {({ const Value t150167 = K2_64803; ({ const Value t150168[] = {({ const Value t150169 = K2_64803; ({ const Value t150170[] = {get(i_64804, NM(522), SITE(90806))}; invoke(t150169, NM(372), SITE(90807), t150170, uint32_t(1)); }); }), get(get(K2_64803, NM(207), SITE(90808)), NM(104), SITE(90809)), Value(0.55)}; invoke(t150167, NM(480), SITE(90810), t150168, uint32_t(3)); }); })}; invoke(t150165, NM(479), SITE(90811), t150166, uint32_t(1)); }); }), Value(false)}; invoke(t150163, NM(487), SITE(90812), t150164, uint32_t(3)); }); });
(void)({ const Value t150171 = P15_64806; ({ const Value t150172[] = {Value((a2_64821 - 4.6)), Value((-8.0)), Value(4.8), Value(41.0), listed({Value(186.0), Value(160.0), Value(124.0)})}; invoke(t150171, NM(488), SITE(90813), t150172, uint32_t(5)); }); });
}
} }
(void)({ const Value t150173 = P15_64806; ({ const Value t150174[] = {Value(37.0), Value((-8.0)), Value(5.0), Value(41.0), listed({Value(186.0), Value(160.0), Value(124.0)})}; invoke(t150173, NM(488), SITE(90814), t150174, uint32_t(5)); }); });
(void)({ const Value t150175 = P15_64806; ({ const Value t150176[] = {Value((-47.0)), Value(41.0), Value(90.0), Value(1.3), listed({Value(206.0), Value(180.0), Value(140.0)})}; invoke(t150175, NM(488), SITE(90815), t150176, uint32_t(5)); }); });
if (less(get(get(K2_64803, NM(207), SITE(90816)), NM(577), SITE(90817)), Value((-2.0)), 1)) {
{ double e_64822 = 0.0;
for (; (e_64822 < 9.0); (e_64822 = (e_64822 + 1.0))) {
(void)({ const Value t150178 = P15_64806; ({ const Value t150179[] = {Value(({ double t150181 = ((-40.0) + (e_64822 * 9.0)); (t150181 + (4.0 * std::sin(({ double t150180 = (num(get(K2_64803, NM(507), SITE(90818))) * 0.06); (t150180 + (e_64822 * 1.7)); })))); })), Value(42.2), Value(0.8), Value(1.8), ({ Value t150182 = listed({listed({Value(170.0), Value(66.0), Value(54.0)}), listed({Value(66.0), Value(94.0), Value(130.0)}), listed({Value(214.0), Value(196.0), Value(140.0)})}); element(t150182, Jmod(e_64822, 3.0)); }), Value(false)}; invoke(t150178, NM(488), SITE(90819), t150179, uint32_t(6)); }); });
} }
}
(void)f9927((-34.0), 15.0, 27.0, 8.0, P15_64806, rock3_64807, K2_64803);
(void)f9927(20.0, 13.0, 22.0, 9.0, P15_64806, rock3_64807, K2_64803);
(void)f9927((-104.0), 28.0, 44.0, 11.0, P15_64806, rock3_64807, K2_64803);
(void)f9927(116.0, 26.0, 40.0, 12.0, P15_64806, rock3_64807, K2_64803);
(void)({ const Value t150183[] = {K2_64803, P15_64806, Value(150.0), Value(17.0), get(i_64804, NM(516), SITE(90820))}; call(G.skirt_1320, undefined, t150183, uint32_t(5)); });
return undefined;
}
// function 45789
Value w10045(const Call& c) { Globals& G = *now_; (void)c;   const Value k_65561 = c.fn->held_()[0];  Value K2_65562 = c[0]; Value i_65563 = c[1]; Value T6_65564 = c[2]; 
if (truthy(({ const Value t152142[] = {K2_65562, i_65563, get(i_65563, NM(522), SITE(92004))}; call(G.wet2_1372, undefined, t152142, uint32_t(3)); }))) {
(void)({ const Value t152143 = G.sights3_1321; const Value t152144 = element(t152143, k_65561); ({ const Value t152145[] = {K2_65562, i_65563, T6_65564}; call(t152144, t152143, t152145, uint32_t(3)); }); });
}
return undefined;
}
// pigeons 46375
Value w10089(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65697 = c[0]; Value q2_65698 = c[1]; Value T6_65699 = c[2]; 
Value P15_65700 = f419(K2_65697, T6_65699, undefined);
(void)({ const Value t152360 = P15_65700; ({ const Value t152361[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.6), Value(1.0), listed({Value(150.0), Value(116.0), Value(84.0)}), listed({Value(104.0), Value(100.0), Value(96.0)}), Value(0.35)}; invoke(t152360, NM(494), SITE(92145), t152361, uint32_t(8)); }); });
(void)({ const Value t152362 = P15_65700; ({ const Value t152363[] = {Value((-1.6)), Value(1.5), Value(4.0), Value(1.0), Value(0.9), Value(0.0), Value(0.6), Value(0.6), get(q2_65698, NM(532), SITE(92146))}; invoke(t152362, NM(495), SITE(92147), t152363, uint32_t(9)); }); });
if (!truthy(({ const Value t152364[] = {K2_65697}; call(G.out_1386, undefined, t152364, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t152365[] = {K2_65697, q2_65698, Value(3.4), made(SHAPE(1577), {TX(1417), Value((-1.0)), Value(1.0), TX(11744)})}; call(G.one4_1388, undefined, t152365, uint32_t(4)); });
const Value t152366 = K2_65697; needObject(t152366); Value c2_65701 = get(t152366, NM(186), SITE(92148));
(void)({ const Value t152367 = c2_65701; invoke(t152367, NM(119), SITE(92149), nullptr, uint32_t(0)); });
{ double e_65702 = 0.0;
for (; (e_65702 < 14.0); (e_65702 = (e_65702 + 1.0))) {
{
double a2_65703 = ({ double t152370 = ({ double t152369 = (num(get(K2_65697, NM(507), SITE(92150))) * 0.7); (t152369 + (e_65702 * 0.19)); }); (t152370 + (0.3 * std::sin((e_65702 * 3.0)))); }); double R6_65704 = (7.0 + (1.6 * std::sin((e_65702 * 2.1))));
(void)({ const Value t152371 = K2_65697; ({ const Value t152372[] = {c2_65701, ({ const Value t152373 = P15_65700; ({ const Value t152374[] = {Value((std::cos(a2_65703) * R6_65704))}; invoke(t152373, NM(481), SITE(92151), t152374, uint32_t(1)); }); }), ({ const Value t152375 = P15_65700; ({ const Value t152376[] = {Value((9.0 + (2.4 * std::sin(((a2_65703 * 1.02) + (e_65702 * 0.1))))))}; invoke(t152375, NM(485), SITE(92152), t152376, uint32_t(1)); }); }), Value(Jmax(1.6, (0.34 * num(get(P15_65700, NM(302), SITE(92153)))))), Value(({ double t152377 = (num(get(K2_65697, NM(507), SITE(92154))) * 35.0); (t152377 + (e_65702 * 1.7)); })), Value(1.0), Value(0.0), Value(0.0)}; invoke(t152371, NM(1612), SITE(92155), t152372, uint32_t(8)); }); });
}
} }
(void)({ const Value t152378 = get(T6_65699, NM(190), SITE(92156)); set(c2_65701, NM(289), t152378, SITE(92157)); t152378; });
(void)({ const double t152379 = 1.0; set(c2_65701, NM(290), Value(t152379), SITE(92158)); t152379; });
(void)({ const Value t152380 = c2_65701; invoke(t152380, NM(291), SITE(92159), nullptr, uint32_t(0)); });
return undefined;
}
// bonfire 46943
Value w10137(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66023 = c[0]; Value q2_66024 = c[1]; Value T6_66025 = c[2]; 
Value P15_66026 = f419(K2_66023, T6_66025, undefined);
(void)({ const Value t153291 = T6_66025; ({ const Value t153292[] = {get(T6_66025, NM(7), SITE(92752)), get(T6_66025, NM(8), SITE(92753)), Value(4.0)}; invoke(t153291, NM(239), SITE(92754), t153292, uint32_t(3)); }); });
{ double e_66029 = 0.0;
for (; (e_66029 < 26.0); (e_66029 = (e_66029 + 1.0))) {
{
double u_66030 = Jmod((e_66029 * 0.618), 1.0); double a2_66031 = ((-3.7) + (7.4 * u_66030)); double h4_66032 = (1.0 + ({ double t153297 = (2.7 * std::sin((M_PI * num(({ const Value t153294[] = {Value((0.06 + (0.88 * u_66030)))}; call(G.clamp4_264, undefined, t153294, uint32_t(1)); }))))); (t153297 * (0.75 + (0.35 * num(({ const Value t153295 = T6_66025; ({ const Value t153296[] = {Value(e_66029)}; invoke(t153295, NM(61), SITE(92755), t153296, uint32_t(1)); }); }))))); })); double lean6_66033 = ({ double t153302 = ((0.5 - u_66030) * num(add(Value(1.6), ({ const Value t153298 = T6_66025; ({ const Value t153299[] = {Value((e_66029 + 30.0))}; invoke(t153298, NM(61), SITE(92756), t153299, uint32_t(1)); }); })))); (t153302 + ((num(({ const Value t153300 = T6_66025; ({ const Value t153301[] = {Value((e_66029 + 60.0))}; invoke(t153300, NM(61), SITE(92757), t153301, uint32_t(1)); }); })) - 0.5) * 0.9)); });
(void)({ const Value t153303 = P15_66026; ({ const Value t153304[] = {listed({listed({listed({Value(a2_66031), Value(0.0)}), listed({Value((a2_66031 + lean6_66033)), Value(h4_66032)})})}), ({ Value t153305 = listed({listed({Value(104.0), Value(84.0), Value(66.0)}), listed({Value(124.0), Value(98.0), Value(72.0)}), listed({Value(84.0), Value(70.0), Value(58.0)}), listed({Value(96.0), Value(92.0), Value(78.0)})}); element(t153305, double(i32(e_66029) & i32(3.0))); }), Value(Jmax(1.2, ({ double t153308 = (0.12 + (0.14 * num(({ const Value t153306 = T6_66025; ({ const Value t153307[] = {Value((e_66029 + 90.0))}; invoke(t153306, NM(61), SITE(92758), t153307, uint32_t(1)); }); })))); (t153308 * num(get(T6_66025, NM(302), SITE(92759)))); })))}; invoke(t153303, NM(210), SITE(92760), t153304, uint32_t(3)); }); });
}
} }
(void)({ const Value t153309 = P15_66026; ({ const Value t153310[] = {listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-2.7)), Value(0.8)}), listed({Value((-1.4)), Value(1.7)}), listed({Value((-0.2)), Value(2.3)}), listed({Value(1.2), Value(1.8)}), listed({Value(2.6), Value(0.9)}), listed({Value(3.7), Value(0.0)})}), listed({Value(92.0), Value(76.0), Value(60.0)}), Value(false)}; invoke(t153309, NM(487), SITE(92761), t153310, uint32_t(3)); }); });
{ double e_66034 = 0.0;
for (; (e_66034 < 14.0); (e_66034 = (e_66034 + 1.0))) {
{
Value u_66035 = ({ const Value t153312 = T6_66025; ({ const Value t153313[] = {Value((e_66034 + 120.0))}; invoke(t153312, NM(61), SITE(92762), t153313, uint32_t(1)); }); }); double a2_66036 = ((-3.0) + (5.2 * num(u_66035)));
(void)({ const Value t153314 = P15_66026; ({ const Value t153315[] = {listed({listed({listed({Value(a2_66036), Value((0.15 + ({ double t153318 = (1.5 * std::sin((M_PI * num(u_66035)))); (t153318 * num(({ const Value t153316 = T6_66025; ({ const Value t153317[] = {Value((e_66034 + 140.0))}; invoke(t153316, NM(61), SITE(92763), t153317, uint32_t(1)); }); }))); })))}), listed({add(Value((a2_66036 + 0.9)), ({ const Value t153319 = T6_66025; ({ const Value t153320[] = {Value(e_66034)}; invoke(t153319, NM(61), SITE(92764), t153320, uint32_t(1)); }); })), Value((0.3 + ({ double t153323 = (1.7 * std::sin((M_PI * num(u_66035)))); (t153323 * num(({ const Value t153321 = T6_66025; ({ const Value t153322[] = {Value((e_66034 + 160.0))}; invoke(t153321, NM(61), SITE(92765), t153322, uint32_t(1)); }); }))); })))})})}), ({ Value t153324 = listed({listed({Value(122.0), Value(98.0), Value(74.0)}), listed({Value(78.0), Value(64.0), Value(52.0)}), listed({Value(104.0), Value(98.0), Value(82.0)})}); element(t153324, Jmod(e_66034, 3.0)); }), Value(Jmax(1.0, (0.1 * num(get(T6_66025, NM(302), SITE(92766))))))}; invoke(t153314, NM(210), SITE(92767), t153315, uint32_t(3)); }); });
}
} }
double on14_66027 = ({ double t153331 = ({ double t153329 = ({ Value t153328 = ({ const Value t153325 = get(K2_66023, NM(207), SITE(92768)); ({ const Value t153326[] = {Value(0.4), Value((-2.0)), Value((-6.0)), Value(1.0)}; invoke(t153325, NM(220), SITE(92769), t153326, uint32_t(4)); }); }); (num(t153328) * (1.0 - num(({ const Value t153327[] = {get(K2_66023, NM(633), SITE(92770)), Value(23.0), Value(23.9)}; call(G.ease_267, undefined, t153327, uint32_t(3)); })))); }); (t153329 * (less(get(K2_66023, NM(633), SITE(92771)), Value(5.0), 0) ? 0.0 : 1.0)); }); (t153331 * (1.0 - num(({ const Value t153330[] = {get(get(K2_66023, NM(504), SITE(92772)), NM(542), SITE(92773)), Value(0.1), Value(0.4)}; call(G.ease_267, undefined, t153330, uint32_t(3)); })))); });
if ((on14_66027 < 0.02)) {
return undefined;
}
(void)({ const Value t153332 = P15_66026; ({ const Value t153333[] = {Value(0.0), Value(2.0), Value(15.0), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * on14_66027)), Value(0.1)}; invoke(t153332, NM(498), SITE(92774), t153333, uint32_t(6)); }); });
const Value t153334 = K2_66023; needObject(t153334); Value c2_66028 = get(t153334, NM(186), SITE(92775));
for (Walk t153335(listed({listed({Value(2.6), Value(5.4), listed({Value(236.0), Value(110.0), Value(40.0)})}), listed({Value(1.8), Value(4.0), listed({Value(250.0), Value(170.0), Value(60.0)})}), listed({Value(1.0), Value(2.6), listed({Value(255.0), Value(226.0), Value(140.0)})})})); t153335.next();) { const Value t153336 = listOf(t153335.now()); Value w_66037 = element(t153336, 0.0); Value h4_66038 = element(t153336, 1.0); Value q1_66039 = element(t153336, 2.0);
{
(void)({ const Value t153337 = c2_66028; invoke(t153337, NM(119), SITE(92776), nullptr, uint32_t(0)); });
(void)({ const Value t153338 = c2_66028; ({ const Value t153339[] = {({ const Value t153340 = P15_66026; ({ const Value t153341[] = {Value((-num(w_66037)))}; invoke(t153340, NM(481), SITE(92777), t153341, uint32_t(1)); }); }), ({ const Value t153342 = P15_66026; ({ const Value t153343[] = {Value(0.4)}; invoke(t153342, NM(485), SITE(92778), t153343, uint32_t(1)); }); })}; invoke(t153338, NM(326), SITE(92779), t153339, uint32_t(2)); }); });
{ double e_66040 = 0.0;
for (; (e_66040 <= 8.0); (e_66040 = (e_66040 + 1.0))) {
{
double u_66041 = (e_66040 / 8.0);
(void)({ const Value t153345 = c2_66028; ({ const Value t153346[] = {({ const Value t153347 = P15_66026; ({ const Value t153348[] = {({ Value t153351 = ({ const Value t153349[] = {Value((-num(w_66037))), w_66037, Value(u_66041)}; call(G.mix3_265, undefined, t153349, uint32_t(3)); }); add(t153351, Value((0.14 * std::sin(({ double t153350 = (num(get(K2_66023, NM(507), SITE(92780))) * 9.0); (t153350 + e_66040); }))))); })}; invoke(t153347, NM(481), SITE(92781), t153348, uint32_t(1)); }); }), ({ const Value t153352 = P15_66026; ({ const Value t153353[] = {Value((0.4 + ({ double t153355 = (num(h4_66038) * Jpow(std::sin((M_PI * u_66041)), 0.7)); (t153355 * (truthy(double(i32(e_66040) & i32(1.0))) ? 1.0 : (0.62 + (0.16 * std::sin(({ double t153354 = (num(get(K2_66023, NM(507), SITE(92782))) * 11.0); (t153354 + (e_66040 * 2.0)); })))))); })))}; invoke(t153352, NM(485), SITE(92783), t153353, uint32_t(1)); }); })}; invoke(t153345, NM(276), SITE(92784), t153346, uint32_t(2)); }); });
}
} }
(void)({ const Value t153356 = c2_66028; ({ const Value t153357[] = {({ const Value t153358 = P15_66026; ({ const Value t153359[] = {w_66037}; invoke(t153358, NM(481), SITE(92785), t153359, uint32_t(1)); }); }), ({ const Value t153360 = P15_66026; ({ const Value t153361[] = {Value(0.4)}; invoke(t153360, NM(485), SITE(92786), t153361, uint32_t(1)); }); })}; invoke(t153356, NM(276), SITE(92787), t153357, uint32_t(2)); }); });
(void)({ const Value t153362 = c2_66028; invoke(t153362, NM(277), SITE(92788), nullptr, uint32_t(0)); });
(void)({ const Value t153365 = ({ const Value t153363 = K2_66023; ({ const Value t153364[] = {q1_66039, Value((0.82 * on14_66027))}; invoke(t153363, NM(479), SITE(92789), t153364, uint32_t(2)); }); }); set(c2_66028, NM(27), t153365, SITE(92790)); t153365; });
(void)({ const Value t153366 = c2_66028; invoke(t153366, NM(204), SITE(92791), nullptr, uint32_t(0)); });
}
}
{ double e_66042 = 0.0;
for (; (e_66042 < 8.0); (e_66042 = (e_66042 + 1.0))) {
(void)({ const Value t153368[] = {K2_66023, q2_66024, Value(({ double t153369 = ((e_66042 < 4.0) ? (-9.0) : 4.4); (t153369 + (Jmod(e_66042, 4.0) * 1.2)); })), made(SHAPE(1590), {Value(((e_66042 < 4.0) ? 1.0 : (-1.0))), ((Jmod(e_66042, 3.0) == 1.0) ? TX(1078) : ({ 0.0; undefined; })), Value(3.0), ({ Value t153370 = listed({TX(11694), TX(11747), TX(11776)}); element(t153370, Jmod(e_66042, 3.0)); })}), Value(e_66042)}; call(G.one4_1388, undefined, t153368, uint32_t(5)); });
} }
return undefined;
}
// terrace 47089
Value w10150(const Call& c) { Globals& G = *now_; (void)c;     Value sd_66103 = c[0]; Value X_66104 = c[1]; 
return ({ const Value t153557[] = {({ const Value t153558[] = {sd_66103, Value(1470.0), Value((num(X_66104) / 520.0))}; call(G.noise_269, undefined, t153558, uint32_t(3)); }), Value(0.2), Value(0.34)}; call(G.ease_267, undefined, t153557, uint32_t(3)); });
}
// rimmed 48622
Value w10202(const Call& c) { (void)c;     Value w_66242 = c[0]; Value X_66243 = c[1]; 
return ({ const Value t153750 = w_66242; ({ const Value t153751[] = {X_66243, Value(function(w10203, "", 1, {}, 2))}; invoke(t153750, NM(267), SITE(93021), t153751, uint32_t(2)); }); });
}
// spot 48949
Value w10245(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_66437 = c[0]; Value side8_66438 = c[1]; Value town2_66439 = c[2]; 
return ({ const Value t154120[] = {({ Value t154122 = get(self, NM(365), SITE(93285)); element(t154122, ({ double t154121 = (less(side8_66438, Value(0.0), 1) ? 1.0 : 0.0); (t154121 + (truthy(town2_66439) ? 2.0 : 0.0)); })); }), n3_66437, Value(function(w10246, "", 0, {town2_66439, side8_66438, n3_66437, self}, 2))}; call(G.keep_1522, undefined, t154120, uint32_t(3)); });
}
// pose 49208
Value w10281(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_66645 = c[0]; Value M7_66646 = c[1]; Value s2_66647 = c[2]; Value lat2_66648 = c[3]; Value dt_66649 = c[4]; 
Value q2_66650 = ({ const Value t154539 = w_66645; ({ const Value t154540[] = {s2_66647}; invoke(t154539, NM(661), SITE(93541), t154540, uint32_t(1)); }); }); Value h4_66651 = Value(function(w10282, "h4", 2, {q2_66650, M7_66646, self}, 2)); Value y_66652 = ({ const Value t154541[] = {s2_66647, lat2_66648}; call(h4_66651, undefined, t154541, uint32_t(2)); }); double up6_66653 = std::atan((({ Value t154544 = ({ const Value t154542[] = {add(s2_66647, Value(1.4)), lat2_66648}; call(h4_66651, undefined, t154542, uint32_t(2)); }); (num(t154544) - num(({ const Value t154543[] = {Value((num(s2_66647) - 1.4)), lat2_66648}; call(h4_66651, undefined, t154543, uint32_t(2)); }))); }) / 2.8)); double tip2_66654 = std::atan((({ Value t154547 = ({ const Value t154545[] = {s2_66647, add(lat2_66648, Value(0.8))}; call(h4_66651, undefined, t154545, uint32_t(2)); }); (num(t154547) - num(({ const Value t154546[] = {s2_66647, Value((num(lat2_66648) - 0.8))}; call(h4_66651, undefined, t154546, uint32_t(2)); }))); }) / 1.6)); bool new__66655 = (equal(get(self, NM(81), SITE(93542)), null) || (std::fabs((num(s2_66647) - num(get(self, NM(81), SITE(93543))))) > 40.0)); double k_66656 = (new__66655 ? 1.0 : (1.0 - std::exp(((-num(dt_66649)) * 9.0)))); double ky2_66657 = (new__66655 ? 1.0 : (1.0 - std::exp(((-num(dt_66649)) * 22.0))));
(void)({ const Value t154548 = s2_66647; set(self, NM(81), t154548, SITE(93544)); t154548; });
(void)({ const Value t154549 = self; const Value t154551 = get(t154549, NM(8), SITE(93545)); const Value t154552 = add(t154551, Value(((num(y_66652) - num(get(self, NM(8), SITE(93546)))) * ky2_66657))); set(t154549, NM(8), t154552, SITE(93547)); t154552; });
(void)({ const Value t154553 = self; const Value t154555 = get(t154553, NM(380), SITE(93548)); const Value t154556 = add(t154555, Value(((up6_66653 - num(get(self, NM(380), SITE(93549)))) * k_66656))); set(t154553, NM(380), t154556, SITE(93550)); t154556; });
(void)({ const Value t154557 = self; const Value t154559 = get(t154557, NM(374), SITE(93551)); const Value t154560 = add(t154559, Value(((tip2_66654 - num(get(self, NM(374), SITE(93552)))) * k_66656))); set(t154557, NM(374), t154560, SITE(93553)); t154560; });
return self;
}
// function 49342
Value w10290(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_66683 = c.fn->held_()[0]; const Value b_66684 = c.fn->held_()[1];  Value i_66685 = c[0]; 
return Value((((equal(get(i_66685, NM(83), SITE(93587)), TX(54)) || equal(get(i_66685, NM(83), SITE(93588)), TX(55))) && ({ Value t154602 = get(i_66685, NM(103), SITE(93589)); less(t154602, Value((num(a2_66683) - G.APART_1554)), 1); })) && ({ Value t154603 = get(i_66685, NM(103), SITE(93590)); less(t154603, add(b_66684, Value(G.APART_1554)), 0); })));
}
// block 49889
Value w10345(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_66989 = c[0]; Value i_66990 = c[1]; const Value t155130 = c[2]; needObject(t155130); Value zb_66991 = get(t155130, NM(1595), SITE(93984)); Value lamp8_66992 = get(t155130, NM(133), SITE(93985)); Value lit8_66993 = get(t155130, NM(66), SITE(93986)); Value q2_66994 = get(t155130, NM(779), SITE(93987)); 
Value K2_66995 = get(self, NM(1204), SITE(93988)); const Value t155131 = K2_66995; needObject(t155131); Value c2_66996 = get(t155131, NM(186), SITE(93989)); Value L5_66997 = get(t155131, NM(207), SITE(93990)); Value css12_66998 = get(t155131, NM(479), SITE(93991)); Value mixc18_66999 = get(t155131, NM(480), SITE(93992)); Value frost_67000 = get(t155131, NM(512), SITE(93993)); Value PX_67001 = get(t155131, NM(523), SITE(93994)); Value PY_67002 = get(t155131, NM(524), SITE(93995)); Value f3_67003 = get(t155131, NM(116), SITE(93996)); Value dz_67004 = get(t155131, NM(517), SITE(93997)); Value X0_67005 = get(t155131, NM(613), SITE(93998)); Value X1_67006 = get(t155131, NM(614), SITE(93999)); Value edge8_67007 = Value(function(w10346, "edge8", 1, {self}, 2)); Value high4_67008 = Value(function(w10347, "high4", 1, {self}, 2)); Value seed2_67009 = get(self, NM(516), SITE(94000)); double a2_67010 = ({ Value t155132 = get(o_66989, NM(481), SITE(94001)); Jmax(num(t155132), (num(X0_67005) - 3.0)); }); double b_67011 = ({ Value t155134 = ({ Value t155133 = get(o_66989, NM(481), SITE(94002)); add(t155133, get(o_66989, NM(4), SITE(94003))); }); Jmin(num(t155134), num(add(X1_67006, Value(3.0)))); });
if ((b_67011 <= a2_67010)) {
return undefined;
}
bool hedge_67012 = equal(get(o_66989, NM(152), SITE(94004)), TX(1192));
if (({ double t155135 = f10348(Value(a2_67010), edge8_67007, o_66989); (t155135 <= (num(zb_66991) - 0.4)); })) {
return undefined;
}
Value base11_67015 = (hedge_67012 ? get(get(self, NM(256), SITE(94005)), NM(2952), SITE(94006)) : (equal(get(o_66989, NM(152), SITE(94010)), TX(2021)) ? listed({Value(140.0), Value(104.0), Value(72.0)}) : (equal(get(o_66989, NM(152), SITE(94009)), TX(2765)) ? listed({Value(158.0), Value(152.0), Value(142.0)}) : get(get(self, NM(256), SITE(94007)), NM(568), SITE(94008))))); double mid6_67016 = ((a2_67010 + b_67011) / 2.0); Value col_67017 = ({ const Value t155136[] = {base11_67015, ({ const Value t155137[] = {Value(mid6_67016), Value(f10348(Value(mid6_67016), edge8_67007, o_66989))}; call(lamp8_66992, undefined, t155137, uint32_t(2)); })}; call(lit8_66993, undefined, t155136, uint32_t(2)); }); double st6_67018 = (hedge_67012 ? 0.7 : 2.2); Value XS_67019 = listed({Value(a2_67010)});
{ double n3_67030 = (std::floor((a2_67010 / st6_67018)) + 1.0);
for (; ((n3_67030 * st6_67018) < (b_67011 - 0.02)); (n3_67030 = (n3_67030 + 1.0))) {
(void)({ const Value t155139 = XS_67019; ({ const Value t155140[] = {Value((n3_67030 * st6_67018))}; invoke(t155139, NM(2), SITE(94011), t155140, uint32_t(1)); }); });
} }
(void)({ const Value t155141 = XS_67019; ({ const Value t155142[] = {Value(b_67011)}; invoke(t155141, NM(2), SITE(94012), t155142, uint32_t(1)); }); });
double al_67022 = (1.0 - (0.15 * num(q2_66994))); bool row9_67023 = ({ Value t155143 = get(o_66989, NM(563), SITE(94013)); !equal(t155143, ({ 0.0; undefined; })); }); Value fill_67024 = (row9_67023 ? Value(function(w10352, "", 0, {c2_66996}, 2)) : Value(function(w10354, "", 0, {c2_66996}, 2)));
if (truthy(({ const bool t155144 = !row9_67023; t155144 ? Value(t155144) : get(o_66989, NM(1294), SITE(94014)); }))) {
{
(void)({ const Value t155145 = c2_66996; invoke(t155145, NM(119), SITE(94015), nullptr, uint32_t(0)); });
(void)({ const Value t155146 = XS_67019; ({ const Value t155147[] = {Value(function(w10355, "", 2, {zb_66991, edge8_67007, o_66989, Value(hedge_67012), seed2_67009, Value(st6_67018), q2_66994, c2_66996, PX_67001, PY_67002, high4_67008}, 2))}; invoke(t155146, NM(21), SITE(94016), t155147, uint32_t(1)); }); });
double foot8_67037 = (equal(get(o_66989, NM(152), SITE(94017)), TX(2021)) ? 0.36 : 0.0);
{ double n3_67040 = (num(lengthOf(XS_67019, SITE(94018))) - 1.0);
for (; (n3_67040 >= 0.0); (n3_67040 = (n3_67040 - 1.0))) {
(void)({ Value t155149 = element(XS_67019, n3_67040); f10351(t155149, f10349(element(XS_67019, n3_67040), zb_66991, edge8_67007, o_66989), foot8_67037, Value(1.0), c2_66996, PX_67001, PY_67002, high4_67008); });
} }
(void)({ const Value t155150 = c2_66996; invoke(t155150, NM(277), SITE(94019), nullptr, uint32_t(0)); });
if (truthy(foot8_67037)) {
for (Walk t155151(listed({add(get(o_66989, NM(481), SITE(94020)), Value(0.2)), Value((num(({ Value t155152 = get(o_66989, NM(481), SITE(94021)); add(t155152, get(o_66989, NM(4), SITE(94022))); })) - 0.32))})); t155151.next();) { Value X_67041 = t155151.now();
{
(void)f10351(X_67041, f10349(X_67041, zb_66991, edge8_67007, o_66989), foot8_67037, Value(0.0), c2_66996, PX_67001, PY_67002, high4_67008);
(void)f10351(X_67041, f10349(X_67041, zb_66991, edge8_67007, o_66989), 0.0, Value(1.0), c2_66996, PX_67001, PY_67002, high4_67008);
(void)({ Value t155153 = add(X_67041, Value(0.12)); f10351(t155153, f10349(X_67041, zb_66991, edge8_67007, o_66989), 0.0, Value(1.0), c2_66996, PX_67001, PY_67002, high4_67008); });
(void)({ Value t155154 = add(X_67041, Value(0.12)); f10351(t155154, f10349(X_67041, zb_66991, edge8_67007, o_66989), foot8_67037, Value(1.0), c2_66996, PX_67001, PY_67002, high4_67008); });
(void)({ const Value t155155 = c2_66996; invoke(t155155, NM(277), SITE(94023), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t155159 = ({ const Value t155156[] = {({ const Value t155157[] = {({ const Value t155158[] = {col_67017, Value(0.25)}; call(frost_67000, undefined, t155158, uint32_t(2)); }), get(L5_66997, NM(104), SITE(94024)), Value(0.34)}; call(mixc18_66999, undefined, t155157, uint32_t(3)); }), Value(al_67022)}; call(css12_66998, undefined, t155156, uint32_t(2)); }); set(c2_66996, NM(27), t155159, SITE(94025)); t155159; });
(void)call(fill_67024, undefined, nullptr, uint32_t(0));
}
}

if (!equal(get(o_66989, NM(152), SITE(94026)), TX(2021))) {
{
if ((less(Value(a2_67010), get(K2_66995, NM(103), SITE(94027)), 1) && equal(Value(a2_67010), get(o_66989, NM(481), SITE(94028))))) {
(void)f10356(a2_67010, 0.0, c2_66996, css12_66998, mixc18_66999, frost_67000, col_67017, L5_66997, al_67022, fill_67024, edge8_67007, o_66989, PX_67001, PY_67002, high4_67008, hedge_67012, seed2_67009, st6_67018, q2_66994, zb_66991);
}
if ((less(Value(b_67011), get(K2_66995, NM(103), SITE(94029)), 0) && equal(Value(b_67011), ({ Value t155160 = get(o_66989, NM(481), SITE(94030)); add(t155160, get(o_66989, NM(4), SITE(94031))); })))) {
(void)f10356(b_67011, 1.0, c2_66996, css12_66998, mixc18_66999, frost_67000, col_67017, L5_66997, al_67022, fill_67024, edge8_67007, o_66989, PX_67001, PY_67002, high4_67008, hedge_67012, seed2_67009, st6_67018, q2_66994, zb_66991);
}
}
}
(void)({ const Value t155161 = c2_66996; invoke(t155161, NM(119), SITE(94032), nullptr, uint32_t(0)); });
(void)({ const Value t155162 = XS_67019; ({ const Value t155163[] = {Value(function(w10357, "", 2, {edge8_67007, o_66989, Value(hedge_67012), seed2_67009, Value(st6_67018), q2_66994, c2_66996, PX_67001, PY_67002, high4_67008}, 2))}; invoke(t155162, NM(21), SITE(94033), t155163, uint32_t(1)); }); });
{ double n3_67046 = (num(lengthOf(XS_67019, SITE(94034))) - 1.0);
for (; (n3_67046 >= 0.0); (n3_67046 = (n3_67046 - 1.0))) {
(void)({ Value t155165 = element(XS_67019, n3_67046); double t155166 = f10349(element(XS_67019, n3_67046), zb_66991, edge8_67007, o_66989); f10351(t155165, t155166, f10350(element(XS_67019, n3_67046), 0.0, o_66989, hedge_67012, seed2_67009, st6_67018, q2_66994), Value(1.0), c2_66996, PX_67001, PY_67002, high4_67008); });
} }
(void)({ const Value t155167 = c2_66996; invoke(t155167, NM(277), SITE(94035), nullptr, uint32_t(0)); });
(void)({ const Value t155171 = ({ const Value t155168[] = {({ const Value t155169[] = {({ const Value t155170[] = {col_67017, listed({Value(255.0), Value(250.0), Value(225.0)}), Value((0.06 * num(get(L5_66997, NM(502), SITE(94036)))))}; call(mixc18_66999, undefined, t155170, uint32_t(3)); }), Value(0.9)}; call(frost_67000, undefined, t155169, uint32_t(2)); }), Value(al_67022)}; call(css12_66998, undefined, t155168, uint32_t(2)); }); set(c2_66996, NM(27), t155171, SITE(94037)); t155171; });
(void)call(fill_67024, undefined, nullptr, uint32_t(0));
if (truthy(({ const bool t155173 = (hedge_67012 && less(q2_66994, Value(0.6), 0)); !t155173 ? Value(t155173) : ({ const bool t155172 = !row9_67023; t155172 ? Value(t155172) : get(o_66989, NM(1294), SITE(94038)); }); }))) {
{
double m3_67047 = (num(f3_67003) / num(add(Value(f10349(Value(mid6_67016), zb_66991, edge8_67007, o_66989)), dz_67004)));
(void)({ const Value t155174 = c2_66996; invoke(t155174, NM(119), SITE(94039), nullptr, uint32_t(0)); });
{ double n3_67048 = std::floor((a2_67010 / 0.45));
for (; ((n3_67048 * 0.45) < b_67011); (n3_67048 = (n3_67048 + 1.0))) {
{
double X_67049 = (num(({ double t155177 = n3_67048; add(Value(t155177), ({ const Value t155176[] = {seed2_67009, Value(1484.0), Value(n3_67048)}; call(G.hash_268, undefined, t155176, uint32_t(3)); })); })) * 0.45); double h4_67050 = ({ Value t155179 = get(o_66989, NM(140), SITE(94040)); (num(t155179) * (0.15 + (0.75 * num(({ const Value t155178[] = {seed2_67009, Value(1485.0), Value(n3_67048)}; call(G.hash_268, undefined, t155178, uint32_t(3)); }))))); }); double w_67051 = (0.07 * m3_67047);
if (((X_67049 < a2_67010) || (X_67049 > b_67011))) {
continue;
}
Value x_67052 = ({ const Value t155180[] = {Value(X_67049), Value(f10349(Value(X_67049), zb_66991, edge8_67007, o_66989))}; call(PX_67001, undefined, t155180, uint32_t(2)); }); Value y_67053 = ({ const Value t155181[] = {add(({ const Value t155182[] = {Value(X_67049)}; call(high4_67008, undefined, t155182, uint32_t(1)); }), Value(h4_67050)), Value(f10349(Value(X_67049), zb_66991, edge8_67007, o_66989))}; call(PY_67002, undefined, t155181, uint32_t(2)); });
(void)({ const Value t155183 = c2_66996; ({ const Value t155184[] = {Value((num(x_67052) - w_67051)), y_67053}; invoke(t155183, NM(326), SITE(94041), t155184, uint32_t(2)); }); });
(void)({ const Value t155185 = c2_66996; ({ const Value t155186[] = {x_67052, Value((num(y_67053) - w_67051)), add(x_67052, Value(w_67051)), add(y_67053, Value((w_67051 * 0.3)))}; invoke(t155185, NM(327), SITE(94042), t155186, uint32_t(4)); }); });
}
} }
(void)({ const Value t155189 = ({ const Value t155187[] = {({ const Value t155188[] = {col_67017, listed({Value(255.0), Value(250.0), Value(225.0)}), Value((0.1 * num(get(L5_66997, NM(502), SITE(94043)))))}; call(mixc18_66999, undefined, t155188, uint32_t(3)); }), Value((0.4 * (1.0 - (num(q2_66994) / 0.6))))}; call(css12_66998, undefined, t155187, uint32_t(2)); }); set(c2_66996, NM(289), t155189, SITE(94044)); t155189; });
(void)({ const double t155190 = Jmax(0.8, (0.016 * m3_67047)); set(c2_66996, NM(290), Value(t155190), SITE(94045)); t155190; });
(void)({ const Value t155191 = c2_66996; invoke(t155191, NM(291), SITE(94046), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// trike 50612
Value w10400(const Call& c) { Globals& G = *now_; (void)c;      
return listed({listed({get(({ const Value t155407[] = {TX(11810)}; call(G.posed_1663, undefined, t155407, uint32_t(1)); }), NM(817), SITE(94129)), Value(0.0), Value(2.0)})});
}
// step 51518
Value w10460(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67341 = c[0]; Value s2_67342 = c[1]; Value v_67343 = c[2]; Value here3_67344 = c[3]; const Value t155731 = c[4]; needObject(t155731); Value off3_67345 = get(t155731, NM(442), SITE(94331)); Value special_67346 = get(t155731, NM(1519), SITE(94332)); Value odd3_67347 = get(t155731, NM(2970), SITE(94333)); Value idler_67348 = get(t155731, NM(2971), SITE(94334)); 
const Value t155732 = self; needObject(t155732); Value Q6_67349 = get(t155732, NM(1262), SITE(94335)); Value T6_67350 = get(t155732, NM(807), SITE(94336)); Value t_67351 = get(T6_67350, NM(507), SITE(94337)); double kmh_67352 = (num(v_67343) * 3.6); double me_67353 = (num(get(T6_67350, NM(85), SITE(94338))) / 2.0);
(void)({ const double t155734 = Jmax(0.0, ({ Value t155733 = get(self, NM(2262), SITE(94339)); (num(t155733) - (num(dt_67341) / 13.0)); })); set(self, NM(2262), Value(t155734), SITE(94340)); t155734; });
(void)({ const double t155736 = Jmax(0.0, ({ Value t155735 = get(self, NM(2427), SITE(94341)); (num(t155735) - (num(dt_67341) / 9.0)); })); set(self, NM(2427), Value(t155736), SITE(94342)); t155736; });
{ double i_67358 = (num(lengthOf(get(self, NM(2177), SITE(94343)), SITE(94344))) - 1.0);
for (; (i_67358 >= 0.0); (i_67358 = (i_67358 - 1.0))) {
{
Value q2_67359 = ({ Value t155738 = get(self, NM(2177), SITE(94345)); element(t155738, i_67358); });
if ((({ const Value t155739 = q2_67359; const Value t155741 = get(t155739, NM(174), SITE(94346)); const double t155742 = (num(t155741) - num(dt_67341)); set(t155739, NM(174), Value(t155742), SITE(94347)); t155742; }) <= 0.0)) {
{
(void)({ const Value t155743 = get(self, NM(2177), SITE(94348)); ({ const Value t155744[] = {Value(i_67358), Value(1.0)}; invoke(t155743, NM(540), SITE(94349), t155744, uint32_t(2)); }); });
if (truthy(({ const Value t155745 = get(T6_67350, NM(117), SITE(94350)); ({ const Value t155746[] = {get(q2_67359, NM(171), SITE(94351))}; invoke(t155745, NM(443), SITE(94352), t155746, uint32_t(1)); }); }))) {
(void)({ const Value t155747 = q2_67359; ({ const Value t155748[] = {get(q2_67359, NM(171), SITE(94353))}; invoke(t155747, NM(1140), SITE(94354), t155748, uint32_t(1)); }); });
}
}
}
}
} }
(void)({ const Value t155750 = self; Value t155749 = get(t155750, NM(2969), SITE(94355)); if (t155749.none()) { t155749 = Value(({ Value t155754 = ({ const Value t155751 = self; invoke(t155751, NM(1391), SITE(94357), nullptr, uint32_t(0)); }); (num(t155754) * num(({ const Value t155752 = self; ({ const Value t155753[] = {get(Q6_67349, NM(1119), SITE(94358))}; invoke(t155752, NM(859), SITE(94359), t155753, uint32_t(1)); }); }))); })); set(t155750, NM(2969), t155749, SITE(94356)); } t155749; });
(void)({ const Value t155756 = self; Value t155755 = get(t155756, NM(2968), SITE(94360)); if (t155755.none()) { t155755 = Value(({ Value t155760 = ({ const Value t155757 = self; invoke(t155757, NM(1391), SITE(94362), nullptr, uint32_t(0)); }); (num(t155760) * num(({ const Value t155758 = self; ({ const Value t155759[] = {get(Q6_67349, NM(1902), SITE(94363))}; invoke(t155758, NM(859), SITE(94364), t155759, uint32_t(1)); }); }))); })); set(t155756, NM(2968), t155755, SITE(94361)); } t155755; });
(void)({ const Value t155762 = self; Value t155761 = get(t155762, NM(2967), SITE(94365)); if (t155761.none()) { t155761 = Value(0.0); set(t155762, NM(2967), t155761, SITE(94366)); } t155761; });
(void)({ const Value t155763 = self; const Value t155765 = get(t155763, NM(2967), SITE(94367)); const double t155766 = (num(t155765) - num(dt_67341)); set(t155763, NM(2967), Value(t155766), SITE(94368)); t155766; });
bool fast_67354 = ((less(Value(kmh_67352), get(get(Q6_67349, NM(1119), SITE(94369)), NM(2972), SITE(94370)), 1) && !truthy(off3_67345)) && !equal(get(here3_67344, NM(708), SITE(94371)), Value(0.0)));
if (fast_67354) {
(void)({ const Value t155767 = self; const Value t155769 = get(t155767, NM(2969), SITE(94372)); const double t155770 = (num(t155769) - num(dt_67341)); set(t155767, NM(2969), Value(t155770), SITE(94373)); t155770; });
}
Value known5_67355 = ({ const Value t155773 = ({ const Value t155772 = ({ const Value t155771 = special_67346; !truthy(t155771) ? t155771 : Value((kmh_67352 > 25.0)); }); !truthy(t155772) ? t155772 : Value((kmh_67352 < 190.0)); }); !truthy(t155773) ? t155773 : Value(!truthy(off3_67345)); });
if (truthy(known5_67355)) {
(void)({ const Value t155774 = self; const Value t155776 = get(t155774, NM(2968), SITE(94374)); const double t155777 = (num(t155776) - num(dt_67341)); set(t155774, NM(2968), Value(t155777), SITE(94375)); t155777; });
}
Value tear_67356 = ({ const Value t155780 = ({ const Value t155779 = ({ const Value t155778 = get(here3_67344, NM(462), SITE(94376)); !truthy(t155778) ? t155778 : Value(!truthy(off3_67345)); }); !truthy(t155779) ? t155779 : Value(less(get(here3_67344, NM(708), SITE(94377)), Value(0.0), 1)); }); !truthy(t155780) ? t155780 : Value((kmh_67352 > Jmax(75.0, (1.5 * num(get(here3_67344, NM(708), SITE(94378))))))); });
(void)({ const Value t155782 = self; Value t155781 = get(t155782, NM(2973), SITE(94379)); if (t155781.none()) { t155781 = Value((2.0 + (3.0 * num(({ const Value t155783 = self; invoke(t155783, NM(1391), SITE(94381), nullptr, uint32_t(0)); }))))); set(t155782, NM(2973), t155781, SITE(94380)); } t155781; });
if (truthy(tear_67356)) {
(void)({ const Value t155784 = self; const Value t155786 = get(t155784, NM(2973), SITE(94382)); const double t155787 = (num(t155786) - num(dt_67341)); set(t155784, NM(2973), Value(t155787), SITE(94383)); t155787; });
}
Value way4_67357 = ({ const Value t155789 = self; Value t155788 = get(t155789, NM(762), SITE(94384)); if (t155788.none()) { t155788 = ({ const Value t155790[] = {get(get(Q6_67349, NM(1119), SITE(94386)), NM(2090), SITE(94387)), ({ const Value t155791 = self; invoke(t155791, NM(1391), SITE(94388), nullptr, uint32_t(0)); })}; call(G.pickWay_1713, undefined, t155790, uint32_t(2)); }); set(t155789, NM(762), t155788, SITE(94385)); } t155788; });
for (Walk t155792(get(T6_67350, NM(117), SITE(94389))); t155792.next();) { Value o_67360 = t155792.now();
{
if (truthy(({ const Value t155793 = get(o_67360, NM(757), SITE(94390)); truthy(t155793) ? t155793 : get(o_67360, NM(838), SITE(94391)); }))) {
continue;
}
double d_67361 = (num(get(o_67360, NM(103), SITE(94392))) - num(s2_67342)); double rel_67362 = (({ Value t155794 = get(o_67360, NM(296), SITE(94393)); (num(t155794) * num(get(o_67360, NM(370), SITE(94394)))); }) - num(v_67343)); double ttc_67363 = (((rel_67362 * d_67361) < 0.0) ? ((-d_67361) / rel_67362) : 99.0); Value was_67364 = ({ const Value t155795 = get(o_67360, NM(2974), SITE(94395)); !t155795.none() ? t155795 : Value(99.0); });
(void)({ const double t155796 = ttc_67363; set(o_67360, NM(2974), Value(t155796), SITE(94396)); t155796; });
if (truthy(({ const Value t155800 = ({ const Value t155797 = get(T6_67350, NM(393), SITE(94397)); !truthy(t155797) ? t155797 : Value(less(v_67343, Value(3.0), 1)); }); !truthy(t155800) ? t155800 : Value(!truthy(({ const Value t155798 = G.SILENT_1704; ({ const Value t155799[] = {get(o_67360, NM(152), SITE(94398))}; invoke(t155798, NM(84), SITE(94399), t155799, uint32_t(1)); }); }))); }))) {
{
bool first4_67366 = ((({ Value t155801 = get(o_67360, NM(2429), SITE(94400)); equal(t155801, ({ 0.0; undefined; })); }) && (ttc_67363 < 1.7)) && (less(get(o_67360, NM(370), SITE(94401)), Value(0.0), 0) ? (d_67361 > 0.0) : (d_67361 < 0.0)));
if ((first4_67366 || (((less(get(o_67360, NM(370), SITE(94402)), Value(0.0), 1) && (d_67361 < (-4.0))) && (d_67361 > ((-30.0) - (num(v_67343) * 0.5)))) && (({ const double t155804 = (num(({ const Value t155803 = get(o_67360, NM(2429), SITE(94403)); !t155803.none() ? t155803 : Value((0.4 + (2.0 * num(({ const Value t155802 = self; invoke(t155802, NM(1391), SITE(94404), nullptr, uint32_t(0)); }))))); })) - num(dt_67341)); set(o_67360, NM(2429), Value(t155804), SITE(94405)); t155804; }) < 0.0)))) {
{
(void)({ const double t155806 = (9.0 + (22.0 * num(({ const Value t155805 = self; invoke(t155805, NM(1391), SITE(94406), nullptr, uint32_t(0)); })))); set(o_67360, NM(2429), Value(t155806), SITE(94407)); t155806; });
(void)({ const Value t155807 = self; ({ const Value t155808[] = {o_67360, Value(true)}; invoke(t155807, NM(1100), SITE(94408), t155808, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t155809 = off3_67345; truthy(t155809) ? t155809 : Value(less(t_67351, get(self, NM(2349), SITE(94409)), 0)); }))) {
continue;
}

if (truthy(({ const Value t155813 = ({ const Value t155811 = ({ const Value t155810 = tear_67356; !truthy(t155810) ? t155810 : Value(less(get(self, NM(2973), SITE(94410)), Value(0.0), 0)); }); !truthy(t155811) ? t155811 : Value(f10461(element(G.LEAD3_1714, way4_67357), was_67364, ttc_67363)); }); !truthy(t155813) ? t155813 : Value((less(get(o_67360, NM(370), SITE(94411)), Value(0.0), 0) || less(({ const Value t155812 = self; invoke(t155812, NM(1391), SITE(94412), nullptr, uint32_t(0)); }), Value(0.5), 0))); }))) {
{
if (truthy(({ const Value t155814 = self; ({ const Value t155815[] = {o_67360, ({ const Value t155816 = self; ({ const Value t155817[] = {way4_67357}; invoke(t155816, NM(1445), SITE(94413), t155817, uint32_t(1)); }); }), TX(486)}; invoke(t155814, NM(2966), SITE(94414), t155815, uint32_t(3)); }); }))) {
{
(void)({ const double t155821 = ({ double t155820 = (4.0 + (9.0 * num(({ const Value t155818 = self; invoke(t155818, NM(1391), SITE(94415), nullptr, uint32_t(0)); })))); (t155820 * num(({ const Value t155819[] = {Value((90.0 / kmh_67352)), Value(0.5), Value(1.2)}; call(G.clamp4_264, undefined, t155819, uint32_t(3)); }))); }); set(self, NM(2973), Value(t155821), SITE(94416)); t155821; });
(void)({ const Value t155822 = null; set(self, NM(762), t155822, SITE(94417)); t155822; });
(void)({ const Value t155823 = add(t_67351, Value(2.5)); set(self, NM(2349), t155823, SITE(94418)); t155823; });
return undefined;
}
}
}
}
if (((((fast_67354 && less(get(self, NM(2969), SITE(94419)), Value(0.0), 0)) && f10461(element(G.LEAD3_1714, way4_67357), was_67364, ttc_67363)) && less(get(o_67360, NM(370), SITE(94420)), Value(0.0), 0)) && !truthy(get(here3_67344, NM(462), SITE(94421))))) {
{
if (truthy(({ const Value t155824 = self; ({ const Value t155825[] = {o_67360, way4_67357, TX(5422)}; invoke(t155824, NM(2966), SITE(94422), t155825, uint32_t(3)); }); }))) {
{
(void)({ const Value t155828 = ({ const Value t155826 = self; ({ const Value t155827[] = {get(Q6_67349, NM(1119), SITE(94423))}; invoke(t155826, NM(859), SITE(94424), t155827, uint32_t(1)); }); }); set(self, NM(2969), t155828, SITE(94425)); t155828; });
(void)({ const Value t155829 = null; set(self, NM(762), t155829, SITE(94426)); t155829; });
(void)({ const Value t155830 = add(t_67351, Value(20.0)); set(self, NM(2349), t155830, SITE(94427)); t155830; });
return undefined;
}
}
}
}
if (truthy(({ const Value t155835 = ({ const Value t155833 = ({ const Value t155832 = ({ const Value t155831 = known5_67355; !truthy(t155831) ? t155831 : Value(less(get(o_67360, NM(370), SITE(94428)), Value(0.0), 0)); }); !truthy(t155832) ? t155832 : Value(less(get(self, NM(2968), SITE(94429)), Value(0.0), 0)); }); !truthy(t155833) ? t155833 : Value(f10461(Value(0.7), was_67364, ttc_67363)); }); !truthy(t155835) ? t155835 : Value(less(({ const Value t155834 = self; invoke(t155834, NM(1391), SITE(94430), nullptr, uint32_t(0)); }), Value(0.4), 0)); }))) {
{
if (truthy(({ const Value t155836 = self; ({ const Value t155837[] = {o_67360, Value((less(({ const Value t155838 = self; invoke(t155838, NM(1391), SITE(94431), nullptr, uint32_t(0)); }), Value(0.6), 0) ? G.DOUBLE_1711 : G.TAP_1708)), TX(11824)}; invoke(t155836, NM(2966), SITE(94432), t155837, uint32_t(3)); }); }))) {
{
if (less(({ const Value t155839 = self; invoke(t155839, NM(1391), SITE(94433), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const double t155840 = 0.8; set(o_67360, NM(66), Value(t155840), SITE(94434)); t155840; });
}
(void)({ const Value t155843 = ({ const Value t155841 = self; ({ const Value t155842[] = {get(Q6_67349, NM(1902), SITE(94435))}; invoke(t155841, NM(859), SITE(94436), t155842, uint32_t(1)); }); }); set(self, NM(2968), t155843, SITE(94437)); t155843; });
(void)({ const Value t155844 = add(t_67351, Value(20.0)); set(self, NM(2349), t155844, SITE(94438)); t155844; });
return undefined;
}
}
}
}
}
}
return undefined;
}
// now5 51553
bool f10461(Value l_67367, Value was_67364, double ttc_67363) { 
return (less(was_67364, l_67367, 1) && less(Value(ttc_67363), l_67367, 2));
}
// function 51664
Value w10475(const Call& c) { (void)c;     Value q2_67419 = c[0]; 
(void)({ const double t155968 = 0.9; set(q2_67419, NM(66), Value(t155968), SITE(94587)); t155968; });
return undefined;
}
// send 51978
Value w10496(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_67472 = c[0]; Value s2_67473 = c[1]; Value v_67474 = c[2]; Value here3_67475 = c[3]; Value st6_67476 = c[4]; 
Value T6_67477 = get(self, NM(807), SITE(94768)); Value Q6_67478 = get(T6_67477, NM(807), SITE(94769)); Value q2_67479 = element(Q6_67478, k_67472); Value S44_67480 = (equal(k_67472, TX(761)) ? ({ Obj* t156146 = object(2); copyInto(t156146, get(Q6_67478, NM(3002), SITE(94770))); copyInto(t156146, q2_67479); Value{t156146}; }) : q2_67479); Value e_67481 = ({ const Value t156147 = self; ({ const Value t156148[] = {S44_67480}; invoke(t156147, NM(1146), SITE(94771), t156148, uint32_t(1)); }); }); Value k0_67482 = element(e_67481, 0.0); double cap5_67483 = ((num(element(element(G.CAN_1716, k0_67482), 1.0)) / 3.6) * 0.97); Value name_67484 = element(G.KIND7_1730, k_67472); bool law_67485 = !equal(name_67484, TX(11836)); double lim9_67486 = (num(get(here3_67475, NM(708), SITE(94772))) / 3.6); Value moto2_67487 = get(T6_67477, NM(346), SITE(94773));
Box* over25_67488 = box((law_67485 ? ({ const Value t156149[] = {Value((1.0 + (0.08 * num(({ const Value t156150 = self; invoke(t156150, NM(1391), SITE(94774), nullptr, uint32_t(0)); }))))), Value(0.9), element(get(Q6_67478, NM(159), SITE(94775)), 2.0)}; call(G.clamp4_264, undefined, t156149, uint32_t(3)); }) : ({ const Value t156151 = self; ({ Arr* t156152 = array(1); spread(t156152, get(S44_67480, NM(159), SITE(94776))); const Value t156152r = invoke(t156151, NM(638), SITE(94777), t156152->a, uint32_t(t156152->n)); keep(t156152); t156152r; }); }))); Box* free4_67489 = box(Value(Jmin(cap5_67483, (num(({ const Value t156153 = self; ({ Arr* t156154 = array(1); spread(t156154, get(S44_67480, NM(1521), SITE(94778))); const Value t156154r = invoke(t156153, NM(638), SITE(94779), t156154->a, uint32_t(t156154->n)); keep(t156154); t156154r; }); })) / 3.6))));
if (equal(name_67484, TX(11837))) {
(void)(free4_67489->v = Value(Jmin(cap5_67483, ({ Value t156157 = free4_67489->v; Jmax(num(t156157), (cap5_67483 * num(({ const Value t156155 = self; ({ const Value t156156[] = {Value(0.8), Value(0.985)}; invoke(t156155, NM(638), SITE(94780), t156156, uint32_t(2)); }); })))); }))));
}
double wild3_67490 = (law_67485 ? 1.12 : 1.5);
double W9_67492 = f10497(moto2_67487, free4_67489, T6_67477, here3_67475, wild3_67490, lim9_67486, over25_67488, cap5_67483);
bool ours3_67493 = less(({ const Value t156158 = self; invoke(t156158, NM(1391), SITE(94781), nullptr, uint32_t(0)); }), Value(0.72), 0);
if ((ours3_67493 && (std::fabs((W9_67492 - num(v_67474))) < 3.5))) {
{
if (!truthy(lim9_67486)) {
(void)(free4_67489->v = Value(Jmin(cap5_67483, num(add(v_67474, Value(6.0))))));
} else {
if (law_67485) {
(void)(over25_67488->v = Value(({ Value t156159 = element(get(Q6_67478, NM(159), SITE(94782)), 2.0); Jmin(num(t156159), (num(add(v_67474, Value(3.0))) / lim9_67486)); })));
} else {
(void)(over25_67488->v = Value(({ Value t156160 = add(element(get(S44_67480, NM(159), SITE(94783)), 1.0), Value(0.1)); Jmin(num(t156160), (num(add(v_67474, Value(5.0))) / lim9_67486)); })));
}
}
(void)(W9_67492 = f10497(moto2_67487, free4_67489, T6_67477, here3_67475, wild3_67490, lim9_67486, over25_67488, cap5_67483));
}
}
Value ahead3_67494 = add(add(get(T6_67477, NM(57), SITE(94784)), Value(2.0)), Value((std::fabs(num(v_67474)) * 2.5))); Value at19_67495 = (!ours3_67493 ? add(add(s2_67473, ahead3_67494), Value(40.0)) : (({ double t156162 = W9_67492; less(Value(t156162), add(v_67474, Value(1.2)), 1); }) ? Value((num(s2_67473) - num(({ const Value t156161[] = {Value(((W9_67492 - num(v_67474)) * 9.0)), add(Value(180.0), v_67474), Value(700.0)}; call(G.clamp4_264, undefined, t156161, uint32_t(3)); })))) : add(s2_67473, ahead3_67494)));
if ((less(at19_67495, s2_67473, 0) && ((num(v_67474) - W9_67492) > (-1.2)))) {
return Value(false);
}
Value o_67496 = ({ const Value t156163 = T6_67477; ({ const Value t156164[] = {at19_67495, Value((ours3_67493 ? 1.0 : (-1.0))), ({ const Value t156165 = get(T6_67477, NM(4), SITE(94785)); ({ const Value t156166[] = {at19_67495, Value(0.0)}; invoke(t156165, NM(81), SITE(94786), t156166, uint32_t(2)); }); }), Value(0.0), get(st6_67476, NM(1518), SITE(94787)), listed({k0_67482, Value(1.0), Value(1.0)}), Value(function(w10498, "", 1, {k0_67482, e_67481, S44_67480, name_67484, Value(reinterpret_cast<uint64_t>(over25_67488), 0), Value(reinterpret_cast<uint64_t>(free4_67489), 0), Value(cap5_67483), Value(wild3_67490), moto2_67487, Value(law_67485), self}, 2))}; invoke(t156163, NM(307), SITE(94788), t156164, uint32_t(7)); }); });
if (!truthy(o_67496)) {
return Value(false);
}
if ((std::fabs((num(get(o_67496, NM(103), SITE(94789))) - num(s2_67473))) < 100.0)) {
{
(void)({ const Value t156167 = get(T6_67477, NM(117), SITE(94790)); invoke(t156167, NM(79), SITE(94791), nullptr, uint32_t(0)); });
return Value(false);
}
}
({ const Value t156168 = get(self, NM(1973), SITE(94792)); const Value t156169 = name_67484; const Value t156170 = element(t156168, t156169); const double t156171 = (num(t156170) + 1.0); put(t156168, t156169, Value(t156171)); t156171; });
return Value(true);
}
// function 52484
Value w10560(const Call& c) { (void)c;   const double mid6_67731 = num(c.fn->held_()[0]);  Value t_67753 = c[0]; 
return ({ Obj* t156868 = object(2); copyInto(t156868, t_67753); t156868->put(NM(488), ({ Obj* t156869 = object(3); copyInto(t156869, get(t_67753, NM(488), SITE(95462))); t156869->put(NM(7), Value(((2.0 * mid6_67731) - num(get(get(t_67753, NM(488), SITE(95463)), NM(7), SITE(95464)))))); t156869->put(NM(103), Value((-num(get(get(t_67753, NM(488), SITE(95465)), NM(103), SITE(95466)))))); Value{t156869}; })); Value{t156868}; });
}
// do 52842
Value w10597(const Call& c) { (void)c;   const Value T6_67934 = c.fn->held_()[0];  Value q2_67937 = c[0]; 
(void)({ const double t157326 = 1.0; set(q2_67937, NM(66), Value(t157326), SITE(95983)); t157326; });
(void)({ const Value t157327 = get(T6_67934, NM(1454), SITE(95984)); ({ const Value t157328[] = {q2_67937, ({ const Value t157329 = get(T6_67934, NM(1454), SITE(95985)); ({ const Value t157330[] = {Value(2.0)}; invoke(t157329, NM(1445), SITE(95986), t157330, uint32_t(1)); }); }), TX(11841)}; invoke(t157327, NM(2966), SITE(95987), t157328, uint32_t(3)); }); });
return undefined;
}
// mine2 53056
Value w10612(const Call& c) { Globals& G = *now_; (void)c;     Value T6_68000 = c[0]; Value t157508 = c[1]; if (t157508.undef()) t157508 = get(T6_68000, NM(707), SITE(96184)); Value q2_68001 = t157508; 
return made(SHAPE(1651), {Value(true), get(T6_68000, NM(103), SITE(96185)), ({ double t157511 = (-num(({ const Value t157509[] = {q2_68001, get(T6_68000, NM(143), SITE(96186))}; call(G.oursAt_297, undefined, t157509, uint32_t(2)); }))); add(Value(t157511), ({ const Value t157510 = get(T6_68000, NM(224), SITE(96187)); truthy(t157510) ? t157510 : Value(0.0); })); }), (truthy(get(T6_68000, NM(639), SITE(96190))) ? get(get(T6_68000, NM(639), SITE(96188)), NM(857), SITE(96189)) : Value(0.0)), Value(((num(get(T6_68000, NM(85), SITE(96191))) / 2.0) - 0.1)), Value((num(({ const Value t157512[] = {T6_68000}; call(G.halfOf_1802, undefined, t157512, uint32_t(1)); })) - 0.02))});
}
// stop 53096
Value w10617(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68008 = c[0]; Value ds_68009 = c[1]; Value v_68010 = c[2]; 
Value T6_68011 = get(self, NM(807), SITE(96208));
if (((!truthy(get(T6_68011, NM(707), SITE(96209))) || !truthy(ds_68009)) || less(get(T6_68011, NM(224), SITE(96210)), Value(6.0), 1))) {
return ds_68009;
}
Value room9_68012 = Value(std::fabs(num(ds_68009))); Value who3_68013 = null; Value what_68014 = TX(2);
if (less(ds_68009, Value(0.0), 0)) {
{
Value me_68016 = ({ const Value t157534[] = {T6_68011}; call(G.mine2_1791, undefined, t157534, uint32_t(1)); }); double h4_68017 = ((num(get(T6_68011, NM(85), SITE(96211))) / 2.0) + 0.03); double y02_68018 = ({ Value t157535 = get(me_68016, NM(8), SITE(96212)); (num(t157535) - (std::tan(num(get(me_68016, NM(60), SITE(96213)))) * h4_68017)); });
for (Walk t157536(get(T6_68011, NM(117), SITE(96214))); t157536.next();) { Value o_68019 = t157536.now();
{
if (!({ double t157538 = std::fabs((num(get(o_68019, NM(103), SITE(96215))) - num(s2_68008))); (t157538 < (({ double t157537 = (num(get(o_68019, NM(85), SITE(96216))) / 2.0); (t157537 + (num(get(T6_68011, NM(85), SITE(96217))) / 2.0)); }) + 3.0)); })) {
continue;
}
for (Walk t157539(f925(T6_68011, o_68019, G.B_1797)); t157539.next();) { Value b_68020 = t157539.now();
{
double g_68021 = ({ double t157541 = ({ double t157540 = (num(s2_68008) - h4_68017); (t157540 - num(get(b_68020, NM(103), SITE(96218)))); }); (t157541 - num(get(b_68020, NM(140), SITE(96219)))); });
if ((((less(get(b_68020, NM(103), SITE(96220)), s2_68008, 1) || less(Value(g_68021), room9_68012, 1)) || (g_68021 < (-1.2))) || !(({ Value t157545 = ({ Value t157542 = get(me_68016, NM(4), SITE(96221)); add(t157542, get(b_68020, NM(4), SITE(96222))); }); (num(t157545) - std::fabs((num(({ Value t157544 = get(b_68020, NM(8), SITE(96223)); add(t157544, Value(({ double t157543 = std::tan(num(get(b_68020, NM(60), SITE(96224)))); (t157543 * num(get(b_68020, NM(140), SITE(96225)))); }))); })) - y02_68018))); }) > 0.05))) {
continue;
}
(void)(room9_68012 = Value(Jmax(0.0, g_68021)));
(void)(who3_68013 = o_68019);
}
}
}
}
if (truthy(who3_68013)) {
(void)({ const Value t157546 = get(T6_68011, NM(507), SITE(96226)); set(self, NM(1507), t157546, SITE(96227)); t157546; });
}
}
} else {
if (less(v_68010, Value(3.0), 0)) {
{
Value E2_68022 = ({ const Value t157547 = get(T6_68011, NM(1520), SITE(96228)); ({ const Value t157548[] = {s2_68008, add(ds_68009, Value(1.0))}; invoke(t157547, NM(101), SITE(96229), t157548, uint32_t(2)); }); });
if (truthy(({ const Value t157550 = E2_68022; !truthy(t157550) ? t157550 : Value(({ Value t157549 = get(E2_68022, NM(473), SITE(96230)); less(t157549, room9_68012, 0); })); }))) {
{
(void)(room9_68012 = get(E2_68022, NM(473), SITE(96231)));
(void)(what_68014 = get(E2_68022, NM(603), SITE(96232)));
}
}
}
}
}
if ((!truthy(who3_68013) && !truthy(what_68014))) {
return ds_68009;
}
double k_68015 = (std::fabs(num(v_68010)) * 3.6);
if (((k_68015 > 0.7) && !((({ Value t157552 = get(T6_68011, NM(507), SITE(96233)); (num(t157552) - num(({ const Value t157551 = get(self, NM(1294), SITE(96234)); !t157551.none() ? t157551 : Value((-9.0)); }))); }) < 0.8) && ({ Value t157553 = get(T6_68011, NM(507), SITE(96235)); less(t157553, get(self, NM(1294), SITE(96236)), 3); })))) {
{
(void)({ const Value t157554 = made(SHAPE(1652), {Value(k_68015), what_68014, who3_68013}); set(self, NM(860), t157554, SITE(96237)); t157554; });
if (truthy(who3_68013)) {
{
(void)({ Value t157556 = who3_68013; ({ const Value t157555 = get(T6_68011, NM(507), SITE(96238)); set(t157556, NM(860), t157555, SITE(96239)); t157555; }); });
({ const Value t157557 = self; const Value t157559 = get(t157557, NM(1973), SITE(96240)); const double t157560 = (num(t157559) + 1.0); set(t157557, NM(1973), Value(t157560), SITE(96241)); t157560; });
}
}
}
}
if ((k_68015 > 0.7)) {
(void)({ const Value t157561 = get(T6_68011, NM(507), SITE(96242)); set(self, NM(1294), t157561, SITE(96243)); t157561; });
}
return Value((Jsign(num(ds_68009)) * num(room9_68012)));
}
// most 53476
Value w10653(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68255 = c[0]; Value to2_68256 = c[1]; 
Value z0_68257 = ({ const Value t158028 = self; ({ const Value t158029[] = {o_68255}; invoke(t158028, NM(522), SITE(96697), t158029, uint32_t(1)); }); }); Value h4_68258 = ({ const Value t158030[] = {o_68255}; call(G.halfOf_1802, undefined, t158030, uint32_t(1)); });
for (Walk t158031(({ const Value t158032 = self; ({ const Value t158033[] = {o_68255, Value(1.0)}; invoke(t158032, NM(1195), SITE(96698), t158033, uint32_t(2)); }); })); t158031.next();) { Value e_68259 = t158031.now();
if (less(get(e_68259, NM(1246), SITE(96699)), Value(1.0), 0)) {
{
if ((less(to2_68256, z0_68257, 1) && ({ Value t158034 = get(e_68259, NM(60), SITE(96700)); less(t158034, Value((num(z0_68257) - 0.3)), 1); }))) {
(void)(to2_68256 = Value(Jmax(num(z0_68257), ({ Value t158036 = to2_68256; Jmin(num(t158036), ({ double t158035 = (num(get(e_68259, NM(60), SITE(96701))) - num(h4_68258)); (t158035 - G.TIGHT2_1804); })); }))));
} else {
if ((less(to2_68256, z0_68257, 0) && ({ Value t158037 = get(e_68259, NM(129), SITE(96702)); less(t158037, add(z0_68257, Value(0.3)), 0); }))) {
(void)(to2_68256 = Value(Jmin(num(z0_68257), ({ Value t158039 = to2_68256; Jmax(num(t158039), num(({ Value t158038 = add(get(e_68259, NM(129), SITE(96703)), h4_68258); add(t158038, Value(G.TIGHT2_1804)); }))); }))));
}
}
}
}
}
return to2_68256;
}
// own 53574
Value w10671(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(({ const Value t158191 = get(get(self, NM(807), SITE(96830)), NM(677), SITE(96831)); truthy(t158191) ? t158191 : Value(0.0); }), Value(0.0), 1));
}
// beside_ 53630
Value w10674(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68349 = c[0]; Value v_68350 = c[1]; Value lane3_68351 = c[2]; Value a2_68352 = c[3]; Value b_68353 = c[4]; 
Value T6_68354 = get(self, NM(807), SITE(96873)); Value y_68355 = ({ const Value t158247 = self; ({ const Value t158248[] = {lane3_68351}; invoke(t158247, NM(8), SITE(96874), t158248, uint32_t(1)); }); }); Value me_68356 = ({ const Value t158249 = self; ({ const Value t158250[] = {get(T6_68354, NM(143), SITE(96875))}; invoke(t158249, NM(8), SITE(96876), t158250, uint32_t(1)); }); });
for (Walk t158251(get(T6_68354, NM(117), SITE(96877))); t158251.next();) { Value o_68357 = t158251.now();
{
double h4_68358 = ((num(({ Value t158252 = get(o_68357, NM(85), SITE(96878)); add(t158252, get(T6_68354, NM(85), SITE(96879))); })) / 2.0) + 0.8); double d_68359 = (num(get(o_68357, NM(103), SITE(96880))) - num(s2_68349)); double u_68360 = (({ Value t158253 = get(o_68357, NM(296), SITE(96881)); (num(t158253) * num(get(o_68357, NM(370), SITE(96882)))); }) - num(v_68350));
if (((({ double t158258 = std::fabs((num(({ const Value t158254 = self; ({ const Value t158255[] = {o_68357}; invoke(t158254, NM(1145), SITE(96883), t158255, uint32_t(1)); }); })) - num(y_68355))); less(Value(t158258), ({ const Value t158256 = self; ({ const Value t158257[] = {o_68357}; invoke(t158256, NM(450), SITE(96884), t158257, uint32_t(1)); }); }), 1); }) && !(less(({ const Value t158259 = self; ({ const Value t158260[] = {o_68357}; invoke(t158259, NM(1145), SITE(96885), t158260, uint32_t(1)); }); }), y_68355, 1) && less(({ const Value t158261 = self; ({ const Value t158262[] = {o_68357}; invoke(t158261, NM(1145), SITE(96886), t158262, uint32_t(1)); }); }), me_68356, 0))) && !(({ Value t158263 = get(o_68357, NM(3010), SITE(96887)); !equal(t158263, ({ 0.0; undefined; })); }) && ({ double t158271 = std::fabs((({ double t158268 = ({ Value t158267 = ({ const Value t158264 = get(T6_68354, NM(4), SITE(96888)); ({ const Value t158265[] = {get(o_68357, NM(103), SITE(96889)), (less(get(o_68357, NM(370), SITE(96894)), Value(0.0), 1) ? get(o_68357, NM(3010), SITE(96890)) : Value(({ Value t158266 = get(o_68357, NM(3010), SITE(96891)); (num(t158266) - num(get(get(o_68357, NM(779), SITE(96892)), NM(302), SITE(96893)))); }))), get(o_68357, NM(370), SITE(96895))}; invoke(t158264, NM(522), SITE(96896), t158265, uint32_t(3)); }); }); (num(t158267) - G.OURS_289); }); (t158268 / G.LANE_288); }) - num(y_68355))); less(Value(t158271), ({ const Value t158269 = self; ({ const Value t158270[] = {o_68357}; invoke(t158269, NM(450), SITE(96897), t158270, uint32_t(1)); }); }), 0); })))) {
continue;
}
double p_68361 = (d_68359 + (u_68360 * num(a2_68352))); double r4_68362 = (d_68359 + (u_68360 * num(b_68353)));
if (((Jmin(p_68361, r4_68362) < h4_68358) && (Jmax(p_68361, r4_68362) > (-h4_68358)))) {
return o_68357;
}
}
}
return null;
}
// rnd 55127
Value w10778(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t160327[] = {get(get(self, NM(4), SITE(99049)), NM(516), SITE(99050)), Value(910.0), Value(({ const Value t160328 = self; const Value t160330 = get(t160328, NM(126), SITE(99051)); const double t160331 = (num(t160330) + 1.0); set(t160328, NM(126), Value(t160331), SITE(99052)); t160331; }))}; call(G.hash_268, undefined, t160327, uint32_t(3)); });
}
// sanded 56928
Value w10874(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69623 = c[0]; 
return ({ const Value t162438[] = {({ const Value t162439[] = {Value((Jmod(num(s2_69623), G.LOOP_1923) * 0.04)), Value(7.0)}; call(G.worn2_1924, undefined, t162439, uint32_t(2)); }), Value(0.5), Value(0.72)}; call(G.soft__1926, undefined, t162438, uint32_t(3)); });
}
// sing 57546
Value w11044(const Call& c) { Globals& G = *now_; (void)c;     Value t_70255 = c[0]; 
return made(SHAPE(1709), {listed({Value(0.32), Value(((-0.1) + (0.08 * num(({ const Value t163599[] = {Value((num(t_70255) * 1.5))}; call(G.sin4_1932, undefined, t163599, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.24) + (0.07 * num(({ const Value t163600[] = {Value(((num(t_70255) * 1.5) + 0.9))}; call(G.sin4_1932, undefined, t163600, uint32_t(1)); })))))}), Value(((-0.12) + (0.05 * num(({ const Value t163601[] = {Value((num(t_70255) * 2.0))}; call(G.sin4_1932, undefined, t163601, uint32_t(1)); })))))});
}
// tug 57568
Value w11057(const Call& c) { Globals& G = *now_; (void)c;     Value t_70271 = c[0]; 
return made(SHAPE(1731), {listed({Value(0.5), Value((-0.24))}), listed({Value(0.44), Value((-0.26))}), Value(((-0.34) + (0.06 * num(({ const Value t163623[] = {Value((num(t_70271) * 6.0))}; call(G.sin4_1932, undefined, t163623, uint32_t(1)); }))))), Value(0.8), listed({listed({Value(0.3), Value(0.0)}), listed({Value(0.12), Value(0.0)})})});
}
// sunbathe 57654
Value w11115(const Call& c) { (void)c;     Value t_70333 = c[0]; 
return made(SHAPE(1746), {Value(0.3), Value((-0.7)), Value((-0.1)), listed({Value(0.1), Value(0.22)}), listed({Value((-0.16)), Value(0.16)}), listed({listed({Value(0.9), Value(0.16)}), listed({Value(0.84), Value(0.18)})}), Value((-0.2))});
}
// spell 58757
Value w11132(const Call& c) { Globals& G = *now_; (void)c;     Value T6_70420 = c[0]; Value id_70421 = c[1]; Value every2_70422 = c[2]; Value chance_70423 = c[3]; Value from4_70424 = c[4]; Value to2_70425 = c[5]; Value ramp_70426 = c[6]; Value n3_70427 = c[7]; 
double u_70428 = ({ double t163874 = (num(T6_70420) / num(every2_70422)); (t163874 + Jmod(({ double t163873 = (num(id_70421) * 0.37); (t163873 + (num(n3_70427) * 0.619)); }), 1.0)); }); Value i_70429 = ({ const Value t163875[] = {Value(u_70428)}; call(G.floor2_1962, undefined, t163875, uint32_t(1)); }); double f3_70430 = (u_70428 - num(i_70429));
return Value((less(({ const Value t163879[] = {Value(double(i32(num(id_70421)) | i32(0.0))), n3_70427, i_70429}; call(G.hash_268, undefined, t163879, uint32_t(3)); }), chance_70423, 0) ? ({ Value t163878 = ({ const Value t163876[] = {Value(f3_70430), from4_70424, add(from4_70424, ramp_70426)}; call(G.ease_267, undefined, t163876, uint32_t(3)); }); (num(t163878) * (1.0 - num(({ const Value t163877[] = {Value(f3_70430), Value((num(to2_70425) - num(ramp_70426))), to2_70425}; call(G.ease_267, undefined, t163877, uint32_t(3)); })))); }) : 0.0));
}
// sit 61846
static Sleeper g11209(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_70691 = c[0]; Value secs2_70692 = c[1]; 
Value S44_70693 = get(a2_70691, NM(863), SITE(102535)); Value p_70694 = get(self, NM(124), SITE(102536));
if (looseEqual(get(p_70694, NM(807), SITE(102537)), null)) {
co_return Value(false);
}
Value n3_70695 = ({ const Value t164423 = get(self, NM(1174), SITE(102538)); ({ const Value t164424[] = {null}; invoke(t164423, NM(229), SITE(102539), t164424, uint32_t(1)); }); });
if (less(n3_70695, Value(0.0), 0)) {
co_return Value(false);
}
(void)({ const Value t164425 = a2_70691; put(get(self, NM(1174), SITE(102540)), n3_70695, t164425); t164425; });
(void)(co_await Each{({ const Value t164426 = a2_70691; ({ const Value t164427[] = {({ Value t164428 = get(p_70694, NM(807), SITE(102541)); add(t164428, Value((truthy(n3_70695) ? 0.62 : (-0.62)))); }), add(get(G.IN_2080, NM(149), SITE(102542)), Value(0.3)), made(SHAPE(1754), {Value(true)})}; invoke(t164426, NM(1136), SITE(102543), t164427, uint32_t(3)); }); })});
(void)({ const double t164429 = (truthy(n3_70695) ? (-1.0) : 1.0); set(a2_70691, NM(370), Value(t164429), SITE(102544)); t164429; });
(void)({ const Value t164431 = ({ const Value t164430 = TX(1324); set(a2_70691, NM(361), t164430, SITE(102545)); t164430; }); set(a2_70691, NM(698), t164431, SITE(102546)); t164431; });
Value T6_70696 = add(get(S44_70693, NM(174), SITE(102547)), secs2_70692);
while ((less(get(S44_70693, NM(174), SITE(102548)), T6_70696, 0) && !truthy(get(self, NM(3138), SITE(102549))))) {
{
Value two11_70697 = ({ const Value t164432 = get(self, NM(1174), SITE(102550)); ({ const Value t164433[] = {global(NM(332), SITE(102551))}; invoke(t164432, NM(529), SITE(102552), t164433, uint32_t(1)); }); }); Value k_70698 = (truthy(({ const Value t164438 = two11_70697; !truthy(t164438) ? t164438 : ({ const Value t164436 = S44_70693; ({ const Value t164437[] = {Value(0.6)}; invoke(t164436, NM(124), SITE(102554), t164437, uint32_t(1)); }); }); })) ? TX(1468) : ({ const Value t164434 = S44_70693; ({ const Value t164435[] = {TX(1467), TX(1623), TX(1324), TX(1467), TX(636), TX(1143)}; invoke(t164434, NM(1137), SITE(102553), t164435, uint32_t(6)); }); }));
if ((equal(k_70698, TX(636)) || equal(k_70698, TX(1143)))) {
(void)(co_await Each{({ const Value t164439 = a2_70691; ({ const Value t164440[] = {TX(1324), ({ const Value t164441 = S44_70693; ({ const Value t164442[] = {Value(5.0), Value(12.0)}; invoke(t164441, NM(126), SITE(102555), t164442, uint32_t(2)); }); }), made(SHAPE(182), {k_70698})}; invoke(t164439, NM(1140), SITE(102556), t164440, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t164443 = a2_70691; ({ const Value t164444[] = {k_70698, ({ const Value t164445 = S44_70693; ({ const Value t164446[] = {Value(4.0), Value(11.0)}; invoke(t164445, NM(126), SITE(102557), t164446, uint32_t(2)); }); }), made(SHAPE(182), {(equal(k_70698, TX(1467)) ? TX(1078) : (equal(k_70698, TX(1623)) ? TX(1127) : ({ 0.0; undefined; })))})}; invoke(t164443, NM(1140), SITE(102558), t164444, uint32_t(3)); }); })});
}
}
}
(void)({ const double t164447 = 0.0; set(a2_70691, NM(698), Value(t164447), SITE(102559)); t164447; });
(void)({ const Value t164448 = TX(509); set(a2_70691, NM(361), t164448, SITE(102560)); t164448; });
(void)({ const Value t164449 = null; put(get(self, NM(1174), SITE(102561)), n3_70695, t164449); t164449; });
co_return Value(true);
}
Value w11209(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11209(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 63239
Value w11294(const Call& c) { (void)c;     Value g_71124 = c[0]; 
return get(g_71124, NM(488), SITE(103386));
}
// function 68810
static Sleeper g11475(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71712 = c[0]; 
Value s2_71713 = ({ const Value t168876 = S44_71712; ({ const Value t168877[] = {Value((-1.0)), Value(1.0)}; invoke(t168876, NM(1137), SITE(105771), t168877, uint32_t(2)); }); }); const Value t168878 = listOf(get(S44_71712, NM(545), SITE(105772))); Value a2_71714 = element(t168878, 0.0); Value b_71715 = element(t168878, 1.0); Value c2_71716 = ({ const Value t168879 = S44_71712; ({ const Value t168880[] = {TX(1370), null, made(SHAPE(288), {(less(s2_71713, Value(0.0), 0) ? add(b_71715, Value(1.0)) : Value((num(a2_71714) - 1.0))), get(S44_71712, NM(522), SITE(105773))})}; invoke(t168879, NM(1139), SITE(105774), t168880, uint32_t(3)); }); });
(void)({ const Value t168881 = s2_71713; set(c2_71716, NM(370), t168881, SITE(105775)); t168881; });
(void)(co_await Each{({ const Value t168882 = c2_71716; ({ const Value t168883[] = {get(S44_71712, NM(7), SITE(105776)), get(S44_71712, NM(522), SITE(105777)), made(SHAPE(271), {Value(0.6)})}; invoke(t168882, NM(1136), SITE(105778), t168883, uint32_t(3)); }); })});
if (truthy(({ const Value t168884 = S44_71712; ({ const Value t168885[] = {Value(0.5)}; invoke(t168884, NM(124), SITE(105779), t168885, uint32_t(1)); }); }))) {
(void)({ const Value t168886 = S44_71712; ({ const Value t168887[] = {TX(11932), Value((-22.0)), c2_71716}; invoke(t168886, NM(1122), SITE(105780), t168887, uint32_t(3)); }); });
}
(void)({ const Value t168888 = TX(1723); set(c2_71716, NM(1161), t168888, SITE(105781)); t168888; });
{ double i_71717 = 0.0;
for (; (i_71717 < 4.0); (i_71717 = (i_71717 + 1.0))) {
{
(void)({ const double t168890 = (truthy(double(i32(i_71717) & i32(1.0))) ? 1.0 : 0.0); set(c2_71716, NM(1006), Value(t168890), SITE(105782)); t168890; });
(void)(co_await Each{({ const Value t168891 = S44_71712; ({ const Value t168892[] = {({ const Value t168893 = S44_71712; ({ const Value t168894[] = {Value(2.0), Value(5.0)}; invoke(t168893, NM(126), SITE(105783), t168894, uint32_t(2)); }); })}; invoke(t168891, NM(859), SITE(105784), t168892, uint32_t(1)); }); })});
}
} }
if (less(get(get(S44_71712, NM(219), SITE(105785)), NM(1162), SITE(105786)), Value(0.5), 1)) {
(void)({ const Value t168895 = S44_71712; ({ const Value t168896[] = {TX(1589), Value((-20.0)), c2_71716}; invoke(t168895, NM(1122), SITE(105787), t168896, uint32_t(3)); }); });
}
(void)({ const double t168897 = 0.0; set(c2_71716, NM(1006), Value(t168897), SITE(105788)); t168897; });
(void)({ const Value t168898 = TX(1370); set(c2_71716, NM(1161), t168898, SITE(105789)); t168898; });
(void)(co_await Each{({ const Value t168899 = c2_71716; ({ const Value t168900[] = {(less(s2_71713, Value(0.0), 0) ? Value((num(element(get(S44_71712, NM(545), SITE(105790)), 0.0)) - 1.0)) : add(element(get(S44_71712, NM(545), SITE(105791)), 1.0), Value(1.0))), get(S44_71712, NM(522), SITE(105792)), made(SHAPE(271), {Value((truthy(({ const Value t168901 = S44_71712; ({ const Value t168902[] = {Value(0.3)}; invoke(t168901, NM(124), SITE(105793), t168902, uint32_t(1)); }); })) ? 3.0 : 0.7))})}; invoke(t168899, NM(1136), SITE(105794), t168900, uint32_t(3)); }); })});
(void)({ const bool t168903 = true; set(c2_71716, NM(1144), Value(t168903), SITE(105795)); t168903; });
co_return undefined;
}
Value w11475(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11475(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// place 70063
Value w11535(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1093), SITE(106529)), NM(1145), SITE(106530));
}
// who 70080
Value w11540(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t169848 = c[0]; if (t169848.undef()) t169848 = TX(1135); Value kind3_71938 = t169848; Value t169849 = c[1]; if (t169849.undef()) t169849 = Value(object()); Value o_71939 = t169849; 
Value N8_71940 = get(self, NM(219), SITE(106540)); Value P15_71941 = ({ Obj* t169850 = object(2); copyInto(t169850, G.CLOTH3_2221); copyInto(t169850, get(get(get(get(self, NM(1093), SITE(106541)), NM(4), SITE(106542)), NM(104), SITE(106543)), NM(200), SITE(106544))); Value{t169850}; }); Value L5_71942 = get(N8_71940, NM(104), SITE(106545)); Value q2_71943 = Value(function(w11541, "q2", 1, {self}, 2)); bool warm16_71944 = less(get(N8_71940, NM(608), SITE(106546)), Value(21.0), 1); bool cold3_71945 = less(get(N8_71940, NM(608), SITE(106547)), Value(8.0), 0);
if (equal(kind3_71938, TX(1135))) {
(void)(kind3_71938 = ({ const Value t169851 = self; ({ const Value t169852[] = {TX(1123), TX(1123), TX(1346), TX(1346), TX(53), TX(1122), TX(1169)}; invoke(t169851, NM(1137), SITE(106548), t169852, uint32_t(7)); }); }));
}
Value she_71946 = ({ const Value t169856 = ({ const Value t169855 = ({ const Value t169853 = regex(TX(11940), ""); ({ const Value t169854[] = {kind3_71938}; invoke(t169853, NM(72), SITE(106549), t169854, uint32_t(1)); }); }); !truthy(t169855) ? t169855 : Value(!equal(kind3_71938, TX(1130))); }); !truthy(t169856) ? t169856 : Value(!equal(kind3_71938, TX(1210))); }); Value old3_71947 = ({ const Value t169857 = kind3_71938; ({ const Value t169858[] = {TX(53)}; invoke(t169857, NM(201), SITE(106550), t169858, uint32_t(1)); }); }); bool kid3_71948 = ((equal(kind3_71938, TX(1403)) || equal(kind3_71938, TX(1172))) || equal(kind3_71938, TX(1578)));
Value a2_71949 = made(SHAPE(1776), {({ const Value t169859[] = {(truthy(({ const bool t169864 = kid3_71948; t169864 ? Value(t169864) : ({ const bool t169863 = equal(L5_71942, TX(47)); !t169863 ? Value(t169863) : ({ const Value t169861 = self; ({ const Value t169862[] = {Value(0.5)}; invoke(t169861, NM(124), SITE(106553), t169862, uint32_t(1)); }); }); }); })) ? G.BRIGHT2_2222 : ({ const Value t169860 = get(P15_71941, NM(587), SITE(106551)); truthy(t169860) ? t169860 : get(G.CLOTH3_2221, NM(587), SITE(106552)); }))}; call(q2_71943, undefined, t169859, uint32_t(1)); }), ({ const Value t169865[] = {({ const Value t169866 = get(P15_71941, NM(258), SITE(106554)); truthy(t169866) ? t169866 : get(G.CLOTH3_2221, NM(258), SITE(106555)); })}; call(q2_71943, undefined, t169865, uint32_t(1)); }), (truthy(old3_71947) ? ({ const Value t169867 = self; ({ const Value t169868[] = {TX(639), TX(11941), TX(11942)}; invoke(t169867, NM(1137), SITE(106556), t169868, uint32_t(3)); }); }) : ({ const Value t169869[] = {({ const Value t169870 = get(P15_71941, NM(283), SITE(106557)); truthy(t169870) ? t169870 : get(G.CLOTH3_2221, NM(283), SITE(106558)); })}; call(q2_71943, undefined, t169869, uint32_t(1)); })), ({ const Value t169871[] = {({ const Value t169872 = get(P15_71941, NM(284), SITE(106559)); truthy(t169872) ? t169872 : get(G.CLOTH3_2221, NM(284), SITE(106560)); })}; call(q2_71943, undefined, t169871, uint32_t(1)); }), ({ const Value t169873 = self; ({ const Value t169874[] = {TX(640), TX(641), TX(642)}; invoke(t169873, NM(1137), SITE(106561), t169874, uint32_t(3)); }); })});
if ((warm16_71944 && !truthy(old3_71947))) {
{
(void)({ const double t169875 = 1.0; set(a2_71949, NM(594), Value(t169875), SITE(106562)); t169875; });
if (truthy(({ const Value t169876 = self; ({ const Value t169877[] = {Value((equal(L5_71942, TX(47)) ? 0.75 : ((equal(L5_71942, TX(49)) || equal(L5_71942, TX(56))) ? 0.45 : 0.3)))}; invoke(t169876, NM(124), SITE(106563), t169877, uint32_t(1)); }); }))) {
(void)({ const double t169878 = 1.0; set(a2_71949, NM(590), Value(t169878), SITE(106564)); t169878; });
}
}
}
if (cold3_71945) {
{
if (truthy(({ const Value t169879 = self; ({ const Value t169880[] = {Value(0.6)}; invoke(t169879, NM(124), SITE(106565), t169880, uint32_t(1)); }); }))) {
{
(void)({ const double t169881 = 3.0; set(a2_71949, NM(297), Value(t169881), SITE(106566)); t169881; });
(void)({ const Value t169883 = ({ const Value t169882[] = {G.BRIGHT2_2222}; call(q2_71943, undefined, t169882, uint32_t(1)); }); set(a2_71949, NM(597), t169883, SITE(106567)); t169883; });
}
}
(void)({ const double t169884 = 0.25; set(a2_71949, NM(787), Value(t169884), SITE(106568)); t169884; });
}
}
if (truthy(she_71946)) {
{
(void)({ const double t169887 = 1.0; put(a2_71949, ({ const Value t169885 = self; ({ const Value t169886[] = {TX(643), TX(279), TX(645), TX(643)}; invoke(t169885, NM(1137), SITE(106569), t169886, uint32_t(4)); }); }), Value(t169887)); t169887; });
if (truthy(({ const Value t169888 = self; ({ const Value t169889[] = {Value((equal(L5_71942, TX(487)) ? 0.7 : 0.35))}; invoke(t169888, NM(124), SITE(106570), t169889, uint32_t(1)); }); }))) {
{
(void)({ const Value t169892 = ({ const Value t169890 = self; ({ const Value t169891[] = {Value(0.55), Value(1.05)}; invoke(t169890, NM(126), SITE(106571), t169891, uint32_t(2)); }); }); set(a2_71949, NM(151), t169892, SITE(106572)); t169892; });
(void)({ const double t169893 = 0.0; set(a2_71949, NM(590), Value(t169893), SITE(106573)); t169893; });
(void)({ const Value t169896 = ({ const Value t169894[] = {((equal(L5_71942, TX(487)) || warm16_71944) ? G.BRIGHT2_2222 : ({ const Value t169895 = get(P15_71941, NM(258), SITE(106574)); truthy(t169895) ? t169895 : get(G.CLOTH3_2221, NM(258), SITE(106575)); }))}; call(q2_71943, undefined, t169894, uint32_t(1)); }); set(a2_71949, NM(258), t169896, SITE(106576)); t169896; });
}
}
}
} else {
{
if (truthy(({ const Value t169900 = ({ const Value t169899 = ({ const Value t169897 = self; ({ const Value t169898[] = {Value(0.22)}; invoke(t169897, NM(124), SITE(106577), t169898, uint32_t(1)); }); }); !truthy(t169899) ? t169899 : Value(!kid3_71948); }); !truthy(t169900) ? t169900 : Value(!equal(kind3_71938, TX(1169))); }))) {
(void)({ const double t169901 = 1.0; set(a2_71949, NM(786), Value(t169901), SITE(106578)); t169901; });
}
if (truthy(({ const Value t169904 = ({ const Value t169902 = self; ({ const Value t169903[] = {Value((truthy(old3_71947) ? 0.5 : 0.12))}; invoke(t169902, NM(124), SITE(106579), t169903, uint32_t(1)); }); }); !truthy(t169904) ? t169904 : Value(!kid3_71948); }))) {
(void)({ const double t169905 = 1.0; set(a2_71949, NM(916), Value(t169905), SITE(106580)); t169905; });
}
if (truthy(({ const Value t169908 = ({ const Value t169906 = self; ({ const Value t169907[] = {Value(0.18)}; invoke(t169906, NM(124), SITE(106581), t169907, uint32_t(1)); }); }); !truthy(t169908) ? t169908 : Value(!kid3_71948); }))) {
(void)({ const Value t169911 = ({ const Value t169909 = self; ({ const Value t169910[] = {Value(0.4), Value(1.0)}; invoke(t169909, NM(126), SITE(106582), t169910, uint32_t(2)); }); }); set(a2_71949, NM(787), t169911, SITE(106583)); t169911; });
}
}
}
if (kid3_71948) {
(void)({ const Value t169914 = (equal(kind3_71938, TX(1578)) ? Value(0.5) : ({ const Value t169912 = self; ({ const Value t169913[] = {Value(0.6), Value(0.76)}; invoke(t169912, NM(126), SITE(106584), t169913, uint32_t(2)); }); })); set(a2_71949, NM(152), t169914, SITE(106585)); t169914; });
} else {
if (equal(kind3_71938, TX(1169))) {
(void)({ const double t169915 = 0.93; set(a2_71949, NM(152), Value(t169915), SITE(106586)); t169915; });
} else {
(void)({ const double t169919 = ({ double t169918 = (truthy(she_71946) ? 0.94 : 1.0); (t169918 * num(({ const Value t169916 = self; ({ const Value t169917[] = {Value(0.96), Value(1.05)}; invoke(t169916, NM(126), SITE(106587), t169917, uint32_t(2)); }); }))); }); set(a2_71949, NM(152), Value(t169919), SITE(106588)); t169919; });
}
}
if (truthy(old3_71947)) {
{
(void)({ const double t169920 = 0.8; set(a2_71949, NM(1163), Value(t169920), SITE(106589)); t169920; });
if (truthy(({ const Value t169921 = self; ({ const Value t169922[] = {Value(0.35)}; invoke(t169921, NM(124), SITE(106590), t169922, uint32_t(1)); }); }))) {
(void)({ const Value t169923 = TX(2563); set(a2_71949, NM(84), t169923, SITE(106591)); t169923; });
}
}
}
if (truthy(({ const bool t169926 = !truthy(get(a2_71949, NM(297), SITE(106592))); !t169926 ? Value(t169926) : ({ const Value t169924 = self; ({ const Value t169925[] = {Value((warm16_71944 ? 0.3 : 0.14))}; invoke(t169924, NM(124), SITE(106593), t169925, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t169936 = (truthy(({ const bool t169935 = equal(L5_71942, TX(48)); !t169935 ? Value(t169935) : ({ const Value t169933 = self; ({ const Value t169934[] = {Value(0.5)}; invoke(t169933, NM(124), SITE(106596), t169934, uint32_t(1)); }); }); })) ? Value(5.0) : (truthy(({ const bool t169932 = equal(L5_71942, TX(527)); !t169932 ? Value(t169932) : ({ const Value t169930 = self; ({ const Value t169931[] = {Value(0.5)}; invoke(t169930, NM(124), SITE(106595), t169931, uint32_t(1)); }); }); })) ? Value(6.0) : (truthy(({ const bool t169929 = equal(L5_71942, TX(487)); !t169929 ? Value(t169929) : she_71946; })) ? Value(8.0) : ({ const Value t169927 = self; ({ const Value t169928[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t169927, NM(1137), SITE(106594), t169928, uint32_t(3)); }); })))); set(a2_71949, NM(297), t169936, SITE(106597)); t169936; });
(void)({ const Value t169940 = (equal(get(a2_71949, NM(297), SITE(106600)), Value(6.0)) ? TX(646) : (equal(get(a2_71949, NM(297), SITE(106599)), Value(5.0)) ? ({ const Value t169937 = self; ({ const Value t169938[] = {TX(514), TX(515), TX(516)}; invoke(t169937, NM(1137), SITE(106598), t169938, uint32_t(3)); }); }) : ({ const Value t169939[] = {G.BRIGHT2_2222}; call(q2_71943, undefined, t169939, uint32_t(1)); }))); set(a2_71949, NM(597), t169940, SITE(106601)); t169940; });
}
}
if (truthy(({ const bool t169943 = (less(get(N8_71940, NM(608), SITE(106602)), Value(17.0), 1) && !truthy(get(N8_71940, NM(65), SITE(106603)))); !t169943 ? Value(t169943) : ({ const Value t169941 = self; ({ const Value t169942[] = {Value(((equal(L5_71942, TX(47)) || equal(L5_71942, TX(48))) ? 0.4 : 0.12))}; invoke(t169941, NM(124), SITE(106604), t169942, uint32_t(1)); }); }); }))) {
(void)({ const double t169944 = 1.0; set(a2_71949, NM(286), Value(t169944), SITE(106605)); t169944; });
}
Value W9_71950 = get(get(self, NM(1093), SITE(106606)), NM(785), SITE(106607));
if (truthy(W9_71950)) {
{
Value k_71953 = ({ const Value t169945 = self; invoke(t169945, NM(61), SITE(106608), nullptr, uint32_t(0)); });
(void)({ Value t169946 = Value(function(w11542, "", 1, {k_71953}, 2)); Value t169947 = made(SHAPE(131), {she_71946, Value(kid3_71948), old3_71947, Value(warm16_71944), Value(cold3_71945)}); f524(a2_71949, W9_71950, t169946, t169947, G.BRIGHT2_2222); });
}
}
Value J4_71951 = ({ Value t169968 = made(SHAPE(1777), {made(SHAPE(1778), {TX(1780), Value(4.0), TX(2379), Value(1.0), ({ const Value t169948 = self; ({ const Value t169949[] = {Value(0.0), Value(0.5)}; invoke(t169948, NM(1137), SITE(106609), t169949, uint32_t(2)); }); })}), made(SHAPE(1779), {TX(11943), Value(1.0), TX(11944), (truthy(({ const Value t169950 = self; ({ const Value t169951[] = {Value(0.4)}; invoke(t169950, NM(124), SITE(106610), t169951, uint32_t(1)); }); })) ? TX(1682) : Value(0.0)), Value(1.0)}), made(SHAPE(1780), {TX(654), TX(654), Value(8.0), TX(11945)}), made(SHAPE(1781), {TX(648), TX(648), Value(1.0), TX(11946), Value(1.02)}), made(SHAPE(1782), {({ const Value t169952 = self; ({ const Value t169953[] = {Value(0.5), Value(1.0)}; invoke(t169952, NM(126), SITE(106611), t169953, uint32_t(2)); }); }), Value(1.0), (truthy(({ const Value t169954 = self; ({ const Value t169955[] = {Value(0.4)}; invoke(t169954, NM(124), SITE(106612), t169955, uint32_t(1)); }); })) ? TX(11947) : Value(0.0)), Value((truthy(({ const Value t169956 = self; ({ const Value t169957[] = {Value(0.6)}; invoke(t169956, NM(124), SITE(106613), t169957, uint32_t(1)); }); })) ? 1.0 : 0.0)), Value(1.04), Value(0.0)}), made(SHAPE(1783), {TX(1021), TX(11948), ({ const Value t169958 = self; ({ const Value t169959[] = {Value(0.0), Value(1.0), Value(2.0)}; invoke(t169958, NM(1137), SITE(106614), t169959, uint32_t(3)); }); }), ({ const Value t169960 = self; ({ const Value t169961[] = {Value(0.0), Value(0.6)}; invoke(t169960, NM(1137), SITE(106615), t169961, uint32_t(2)); }); }), Value(1.0), Value(0.0), Value(0.0), Value((truthy(({ const Value t169962 = self; ({ const Value t169963[] = {Value(0.3)}; invoke(t169962, NM(124), SITE(106616), t169963, uint32_t(1)); }); })) ? 1.0 : 0.0))}), made(SHAPE(1784), {TX(2611), TX(2611), TX(1162), Value(0.0), Value(0.0), TX(5541)}), made(SHAPE(1785), {Value(5.0), ({ const Value t169964 = self; ({ const Value t169965[] = {TX(514), TX(515)}; invoke(t169964, NM(1137), SITE(106617), t169965, uint32_t(2)); }); }), TX(657), TX(11925), TX(870), Value(0.0), Value(1.03)}), made(SHAPE(1786), {Value(1.0), TX(1600), TX(11949), Value(0.0), Value(0.0), Value(0.0), ({ const Value t169966 = self; ({ const Value t169967[] = {Value(0.0), Value(0.0), Value(0.5)}; invoke(t169966, NM(1137), SITE(106618), t169967, uint32_t(3)); }); })})}); element(t169968, kind3_71938); });
return ({ Obj* t169969 = object(5); t169969->put(NM(83), kind3_71938); t169969->put(NM(582), she_71946); copyInto(t169969, a2_71949); copyInto(t169969, J4_71951); copyInto(t169969, o_71939); Value{t169969}; });
}
// blink 71267
Value w11739(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72842 = c[0]; Value a2_72843 = c[1]; Value x_72844 = c[2]; Value y_72845 = c[3]; Value m3_72846 = c[4]; 
if ((Jmod((num(get(K2_72842, NM(507), SITE(108103))) * 2.4), 1.0) < 0.5)) {
{
Value P15_72847 = ({ const Value t171842[] = {K2_72842, a2_72843, x_72844, y_72845, m3_72846}; call(G.pen2_2236, undefined, t171842, uint32_t(5)); });
for (Walk t171843(listed({Value((-num(({ const Value t171844 = get(a2_72843, NM(62), SITE(108104)); truthy(t171844) ? t171844 : Value(2.1); })))), ({ const Value t171845 = get(a2_72843, NM(62), SITE(108105)); truthy(t171845) ? t171845 : Value(2.1); })})); t171843.next();) { Value u_72848 = t171843.now();
(void)({ const Value t171846 = P15_72847; ({ const Value t171847[] = {u_72848, Value(0.7), Value(0.22), ({ const Value t171848 = K2_72842; ({ const Value t171849[] = {listed({Value(255.0), Value(176.0), Value(60.0)}), Value(0.6)}; invoke(t171848, NM(479), SITE(108106), t171849, uint32_t(2)); }); }), Value(false)}; invoke(t171846, NM(349), SITE(108107), t171847, uint32_t(5)); }); });
}
}
}
return undefined;
}
// saucer 71309
Value w11745(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72891 = c[0]; Value a2_72892 = c[1]; Value x_72893 = c[2]; Value y_72894 = c[3]; Value m3_72895 = c[4]; 
Value P15_72896 = ({ const Value t171911[] = {K2_72891, a2_72892, x_72893, y_72894, m3_72895}; call(G.pen2_2236, undefined, t171911, uint32_t(5)); });
(void)({ const Value t171912 = P15_72896; ({ const Value t171913[] = {Value(0.0), Value(0.0), Value(2.2), Value(0.42), ({ const Value t171914 = K2_72891; ({ const Value t171915[] = {listed({Value(150.0), Value(170.0), Value(176.0)}), Value(0.9)}; invoke(t171914, NM(479), SITE(108143), t171915, uint32_t(2)); }); })}; invoke(t171912, NM(490), SITE(108144), t171913, uint32_t(5)); }); });
(void)({ const Value t171916 = P15_72896; ({ const Value t171917[] = {Value(0.0), Value(0.35), Value(0.9), Value(0.55), ({ const Value t171918 = K2_72891; ({ const Value t171919[] = {listed({Value(190.0), Value(230.0), Value(220.0)}), Value(0.85)}; invoke(t171918, NM(479), SITE(108145), t171919, uint32_t(2)); }); })}; invoke(t171916, NM(490), SITE(108146), t171917, uint32_t(5)); }); });
{ double i_72897 = 0.0;
for (; (i_72897 < 6.0); (i_72897 = (i_72897 + 1.0))) {
(void)({ const Value t171921 = P15_72896; ({ const Value t171922[] = {Value(((-1.7) + (i_72897 * 0.68))), Value((-0.05)), Value(0.13), Value(0.1), ({ const Value t171923 = K2_72891; ({ const Value t171924[] = {(({ double t171925 = Jmod(std::floor((num(get(K2_72891, NM(507), SITE(108147))) * 6.0)), 6.0); (t171925 == i_72897); }) ? listed({Value(255.0), Value(120.0), Value(90.0)}) : listed({Value(255.0), Value(236.0), Value(170.0)})), Value(0.95)}; invoke(t171923, NM(479), SITE(108148), t171924, uint32_t(2)); }); })}; invoke(t171921, NM(490), SITE(108149), t171922, uint32_t(5)); }); });
} }
return undefined;
}
// function 72701
Value w11804(const Call& c) { (void)c;   const Value K2_73216 = c.fn->held_()[0]; const Value p_73223 = c.fn->held_()[1]; const Value q2_73222 = c.fn->held_()[2];   
return ({ const Value t172925 = K2_73216; ({ const Value t172926[] = {get(p_73223, NM(152), SITE(109009)), get(q2_73222, NM(481), SITE(109010)), get(q2_73222, NM(522), SITE(109011)), get(p_73223, NM(171), SITE(109012))}; invoke(t172925, NM(1161), SITE(109013), t172926, uint32_t(4)); }); });
}
// herdsman 72717
Value w11806(const Call& c) { (void)c;     Value m3_73225 = c[0]; Value K2_73226 = c[1]; 
return ({ Obj* t172933 = object(6); copyInto(t172933, ({ const Value t172934 = K2_73226; ({ const Value t172935[] = {get(m3_73225, NM(256), SITE(109023))}; invoke(t172934, NM(578), SITE(109024), t172935, uint32_t(1)); }); })); t172933->put(NM(84), TX(1393)); t172933->put(NM(297), Value(2.0)); t172933->put(NM(597), TX(2174)); t172933->put(NM(370), Value(1.0)); t172933->put(NM(784), (truthy(get(m3_73225, NM(220), SITE(109026))) ? Value(((num(get(m3_73225, NM(302), SITE(109025))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); Value{t172933}; });
}
// calm 73343
Value w11906(const Call& c) { Globals& G = *now_; (void)c;     Value a2_73442 = c[0]; Value y_73443 = c[1]; 
return ({ const Value t173279[] = {y_73443, Value(0.52), Value(0.74)}; call(G.ease_267, undefined, t173279, uint32_t(3)); });
}
// cs 73637
Value w11940(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73818 = c[0]; Value ph_73819 = c[1]; Value r4_73820 = c[2]; 
Value a2_73821 = ({ const Value t173742[] = {Value((-0.7)), Value(0.7)}; call(r4_73820, undefined, t173742, uint32_t(2)); }); double ca_73822 = std::cos(num(a2_73821)); double sa_73823 = std::sin(num(a2_73821)); Value s0_73824 = ({ const Value t173743[] = {s2_73818, Value(7.0)}; call(G.hash_268, undefined, t173743, uint32_t(2)); }); Value s1_73825 = ({ const Value t173744[] = {s2_73818, Value(8.0)}; call(G.hash_268, undefined, t173744, uint32_t(2)); });
return Value(function(w11941, "", 3, {s0_73824, Value(ca_73822), Value(sa_73823), s1_73825, ph_73819}, 2));
}
// floor 75447
Value w12021(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_74205 = c[0]; 
double G23_74206 = 1000.0; double u_74207 = (num(s2_74205) / G23_74206); double i_74208 = std::floor(u_74207); Value low9_74209 = Value(function(w12022, "low9", 1, {Value(G23_74206), self}, 2));
return ({ const Value t174965[] = {({ const Value t174966[] = {Value(i_74208)}; call(low9_74209, undefined, t174966, uint32_t(1)); }), ({ const Value t174967[] = {Value((i_74208 + 1.0))}; call(low9_74209, undefined, t174967, uint32_t(1)); }), ({ const Value t174968[] = {Value((u_74207 - i_74208)), Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t174968, uint32_t(3)); })}; call(G.mix3_265, undefined, t174965, uint32_t(3)); });
}
// share2 75862
Value w12044(const Call& c) { Globals& G = *now_; (void)c;     Value R6_74380 = c[0]; Value name_74381 = c[1]; 
Value m3_74382 = ({ const Value t175573 = G.known2_2401; ({ const Value t175574[] = {R6_74380}; invoke(t175573, NM(75), SITE(110802), t175574, uint32_t(1)); }); });
if (!truthy(m3_74382)) {
(void)({ const Value t175575 = G.known2_2401; ({ const Value t175576[] = {R6_74380, (m3_74382 = Value(object()))}; invoke(t175575, NM(76), SITE(110803), t175576, uint32_t(2)); }); });
}
if (({ Value t175577 = element(m3_74382, name_74381); equal(t175577, ({ 0.0; undefined; })); })) {
{
double n3_74383 = 0.0;
if (truthy(get(R6_74380, NM(1114), SITE(110804)))) {
{ double i_74384 = 0.0;
for (; (i_74384 < 40.0); (i_74384 = (i_74384 + 1.0))) {
{
Value q2_74385 = null;
{ try {
(void)(q2_74385 = ({ const Value t175580 = R6_74380; ({ const Value t175581[] = {Value(((i_74384 + 0.5) / 40.0)), Value(0.0), Value(100.0)}; invoke(t175580, NM(1114), SITE(110805), t175581, uint32_t(3)); }); }));
}
 catch (Thrown& t175579) { (void)t175579; 
} }
if (truthy(({ const Value t175582 = q2_74385; !truthy(t175582) ? t175582 : Value(equal(element(q2_74385, 0.0), name_74381)); }))) {
(n3_74383 = (n3_74383 + 1.0));
}
}
} }
}
(void)({ Value t175584 = m3_74382; ({ const double t175583 = (n3_74383 / 40.0); put(t175584, name_74381, Value(t175583)); t175583; }); });
}
}
return element(m3_74382, name_74381);
}
// paint 75966
Value w12062(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74411 = c[0]; Value z_74412 = c[1]; Value col_74413 = c[2]; Value t175637 = c[3]; if (t175637.undef()) t175637 = Value(1.0); Value a2_74414 = t175637; 
return ({ const Value t175638 = K2_74411; ({ const Value t175639[] = {({ const Value t175640 = K2_74411; ({ const Value t175641[] = {({ const Value t175642 = K2_74411; ({ const Value t175643[] = {(less(z_74412, Value(52.0), 1) ? z_74412 : Value(0.0)), ({ const Value t175644 = get(K2_74411, NM(207), SITE(110851)); ({ const Value t175645[] = {col_74413}; invoke(t175644, NM(193), SITE(110852), t175645, uint32_t(1)); }); })}; invoke(t175642, NM(372), SITE(110853), t175643, uint32_t(2)); }); }), get(get(K2_74411, NM(207), SITE(110854)), NM(104), SITE(110855)), Value((0.3 * num(get(get(K2_74411, NM(207), SITE(110856)), NM(65), SITE(110857)))))}; invoke(t175640, NM(480), SITE(110858), t175641, uint32_t(3)); }); }), a2_74414}; invoke(t175638, NM(479), SITE(110859), t175639, uint32_t(2)); }); });
}
// yard 76307
Value w12084(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74551 = c[0]; Value i_74552 = c[1]; 
Value y_74553 = ({ const Value t176162 = get(self, NM(3225), SITE(111240)); ({ const Value t176163[] = {i_74552}; invoke(t176162, NM(75), SITE(111241), t176163, uint32_t(1)); }); });
if (({ Value t176164 = y_74553; !equal(t176164, ({ 0.0; undefined; })); })) {
return y_74553;
}
double G23_74554 = 620.0; Value S44_74555 = get(get(self, NM(4), SITE(111242)), NM(516), SITE(111243)); double X_74556 = (num(({ Value t176166 = add(i_74552, Value(0.15)); add(t176166, Value((0.7 * num(({ const Value t176165[] = {S44_74555, Value(1301.0), i_74552}; call(G.hash_268, undefined, t176165, uint32_t(3)); }))))); })) * G23_74554); Value p_74557 = ({ const Value t176167 = get(self, NM(4), SITE(111244)); ({ const Value t176168[] = {Value(X_74556), Value(12.0)}; invoke(t176167, NM(81), SITE(111245), t176168, uint32_t(2)); }); }); Value R6_74558 = ({ const Value t176170 = ({ Value t176169 = get(K2_74551, NM(619), SITE(111246)); element(t176169, get(p_74557, NM(623), SITE(111247))); }); truthy(t176170) ? t176170 : Value(object()); }); bool far8_74559 = less(({ const Value t176171[] = {({ const Value t176172 = get(self, NM(4), SITE(111248)); ({ const Value t176173[] = {Value(X_74556)}; invoke(t176172, NM(661), SITE(111249), t176173, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t176171, uint32_t(1)); }), Value(41.0), 1); double z_74560 = (far8_74559 ? (62.0 + (6.0 * num(({ const Value t176174[] = {S44_74555, Value(1303.0), i_74552}; call(G.hash_268, undefined, t176174, uint32_t(3)); })))) : (45.0 + (5.0 * num(({ const Value t176175[] = {S44_74555, Value(1303.0), i_74552}; call(G.hash_268, undefined, t176175, uint32_t(3)); })))));
(void)(y_74553 = null);
if (truthy(({ const bool t176179 = (((((((less(({ const Value t176176[] = {S44_74555, Value(1302.0), i_74552}; call(G.hash_268, undefined, t176176, uint32_t(3)); }), Value(0.42), 0) && !truthy(get(p_74557, NM(695), SITE(111250)))) && !truthy(get(p_74557, NM(726), SITE(111251)))) && !truthy(get(p_74557, NM(462), SITE(111252)))) && !truthy(get(R6_74558, NM(699), SITE(111253)))) && !truthy(get(R6_74558, NM(674), SITE(111254)))) && !truthy(get(R6_74558, NM(462), SITE(111255)))) && less(get(p_74557, NM(42), SITE(111256)), Value(1500.0), 0)); !t176179 ? Value(t176179) : ({ const Value t176177 = K2_74551; ({ const Value t176178[] = {Value(X_74556), Value(75.0)}; invoke(t176177, NM(530), SITE(111257), t176178, uint32_t(2)); }); }); }))) {
(void)(y_74553 = made(SHAPE(1862), {Value(X_74556), Value(z_74560), i_74552, ({ const Value t176180[] = {get(get(self, NM(4), SITE(111258)), NM(104), SITE(111259))}; call(G.LANDSCAPE_2407, undefined, t176180, uint32_t(1)); }), Value(function(w12085, "h", 1, {S44_74555, i_74552}, 2))}));
}
if (less(get(get(self, NM(3225), SITE(111260)), NM(111), SITE(111261)), Value(80.0), 1)) {
(void)({ const Value t176181 = get(self, NM(3225), SITE(111262)); invoke(t176181, NM(478), SITE(111263), nullptr, uint32_t(0)); });
}
(void)({ const Value t176182 = get(self, NM(3225), SITE(111264)); ({ const Value t176183[] = {i_74552, y_74553}; invoke(t176182, NM(76), SITE(111265), t176183, uint32_t(2)); }); });
return y_74553;
}
// roll 79713
Value w12397(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_76382 = c[0]; Value kind3_76383 = c[1]; Value X_76384 = c[2]; Value z_76385 = c[3]; Value v_76386 = c[4]; Value ds_76387 = c[5]; Value much2_76388 = c[6]; Value col_76389 = c[7]; Value dir_76390 = c[8]; Value t180144 = c[9]; if (t180144.undef()) t180144 = Value(1.0); Value soft9_76391 = t180144; 
Value rnd5_76392 = get(self, NM(1391), SITE(114135)); Value H7_76393 = element(G.HOW4_2552, kind3_76383); double a2_76394 = std::fabs(num(v_76386)); double q2_76395 = (num(({ const Value t180145[] = {Value(((a2_76394 - 3.0) / 16.0))}; call(G.clamp11_2547, undefined, t180145, uint32_t(1)); })) * num(much2_76388)); Value e_76396 = ({ const Value t180148 = ({ const Value t180146 = get(self, NM(3025), SITE(114136)); ({ const Value t180147[] = {who3_76382}; invoke(t180146, NM(75), SITE(114137), t180147, uint32_t(1)); }); }); truthy(t180148) ? t180148 : listed({call(rnd5_76392, undefined, nullptr, uint32_t(0)), call(rnd5_76392, undefined, nullptr, uint32_t(0))}); });
if ((q2_76395 <= 0.0)) {
return undefined;
}
(void)({ const Value t180149 = e_76396; const Value t180150 = Value(0.0); const Value t180151 = element(t180149, t180150); const Value t180152 = add(t180151, Value((((num(get(H7_76393, NM(915), SITE(114138))) * num(soft9_76391)) * num(ds_76387)) * q2_76395))); put(t180149, t180150, t180152); t180152; });
(void)({ const Value t180153 = e_76396; const Value t180154 = Value(1.0); const Value t180155 = element(t180153, t180154); const Value t180156 = add(t180155, Value(((num(get(H7_76393, NM(3259), SITE(114139))) * num(ds_76387)) * q2_76395))); put(t180153, t180154, t180156); t180156; });
(void)({ const Value t180157 = get(self, NM(3025), SITE(114140)); ({ const Value t180158[] = {who3_76382, e_76396}; invoke(t180157, NM(76), SITE(114141), t180158, uint32_t(2)); }); });
if (less(get(get(self, NM(3025), SITE(114142)), NM(111), SITE(114143)), Value(80.0), 1)) {
(void)({ const Value t180159 = get(self, NM(3025), SITE(114144)); invoke(t180159, NM(478), SITE(114145), nullptr, uint32_t(0)); });
}
Value put7_76397 = Value(function(w12398, "put7", 2, {kind3_76383, rnd5_76392, ds_76387, Value(a2_76394), H7_76393, X_76384, dir_76390, z_76385, v_76386, col_76389, self}, 2));
for (Walk t180160(listed({Value(0.0), Value(1.0)})); t180160.next();) { Value i_76405 = t180160.now();
{
double n3_76406 = 0.0;
while (less(element(e_76396, i_76405), Value(0.0), 1)) {
{
(void)({ const Value t180161 = e_76396; const Value t180162 = i_76405; const Value t180163 = element(t180161, t180162); const double t180164 = (num(t180163) - (0.06 - (1.02 * std::log((1.0 - (0.985 * num(call(rnd5_76392, undefined, nullptr, uint32_t(0))))))))); put(t180161, t180162, Value(t180164)); t180164; });
(n3_76406 = (n3_76406 + 1.0));
}
}
if (truthy(n3_76406)) {
(void)({ const Value t180165[] = {Value(equal(i_76405, Value(1.0))), Value(Jmin(n3_76406, 9.0))}; call(put7_76397, undefined, t180165, uint32_t(2)); });
}
}
}
return undefined;
}
// tan 81850
Value w12515(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_77127 = c.fn->held_()[0]; const Value H7_77133 = c.fn->held_()[1];  Value q2_77136 = c[0]; 
return Value(((num(({ const Value t181745 = self; ({ const Value t181746[] = {get(i_77127, NM(103), SITE(115226)), q2_77136}; invoke(t181745, NM(81), SITE(115227), t181746, uint32_t(2)); }); })) - num(H7_77133)) / num(q2_77136)));
}
// branches 82068
Value w12538(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77293 = c[0]; Value wide4_77294 = c[1]; 
Value l_77295 = Value(array());
Box* n3_77296 = box(Value(0.0));

(void)f12539(0.0, 0.0, ((num(({ const Value t181954[] = {s2_77293, Value(1.0)}; call(G.hash_268, undefined, t181954, uint32_t(2)); })) - 0.5) * 0.06), 0.3, 4.0, l_77295, wide4_77294, s2_77293, n3_77296);
double top3_77298 = num(({ const Value t181955 = global(NM(14), SITE(115335)); ({ Arr* t181956 = array(1); spread(t181956, ({ const Value t181957 = l_77295; ({ const Value t181958[] = {Value(function(w12540, "", 1, {}, 2))}; invoke(t181957, NM(16), SITE(115336), t181958, uint32_t(1)); }); })); const Value t181956r = invoke(t181955, NM(130), SITE(115337), t181956->a, uint32_t(t181956->n)); keep(t181956); t181956r; }); }));
return ({ const Value t181959 = l_77295; ({ const Value t181960[] = {Value(function(w12541, "", 1, {Value(top3_77298)}, 2))}; invoke(t181959, NM(16), SITE(115338), t181960, uint32_t(1)); }); });
}
// function 82125
Value w12551(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77345 = c[0]; 
return ({ const Value t182032[] = {add(s2_77345, Value(20.0))}; call(G.firBig_2668, undefined, t182032, uint32_t(1)); });
}
// grandhotel 87398
Value w12588(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77595 = c[0]; Value i_77596 = c[1]; Value T6_77597 = c[2]; 
Value wetHere_77598 = ({ const Value t182661[] = {K2_77595}; call(G.river3_2717, undefined, t182661, uint32_t(1)); }); Value A3_77599 = (truthy(wetHere_77598) ? ({ const Value t182662[] = {K2_77595, i_77596, T6_77597, Value(16.0)}; call(G.across_2723, undefined, t182662, uint32_t(4)); }) : null);
if (truthy(({ const Value t182663 = wetHere_77598; !truthy(t182663) ? t182663 : Value(!truthy(A3_77599)); }))) {
return undefined;
}
Value P15_77600 = ({ const Value t182664[] = {K2_77595, (truthy(A3_77599) ? get(A3_77599, NM(807), SITE(115713)) : T6_77597), made(SHAPE(1523), {Value((truthy(A3_77599) ? 0.0 : 1.0))})}; call(G.kit2_2728, undefined, t182664, uint32_t(3)); }); Value q2_77601 = ({ Value t182667 = listed({listed({Value(232.0), Value(214.0), Value(172.0)}), listed({Value(234.0), Value(230.0), Value(218.0)}), listed({Value(226.0), Value(190.0), Value(160.0)})}); element(t182667, double(i32((num(({ const Value t182665 = T6_77597; ({ const Value t182666[] = {Value(1.0)}; invoke(t182665, NM(61), SITE(115714), t182666, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value w_77602 = listed({Value(240.0), Value(238.0), Value(228.0)});
(void)({ const Value t182668 = P15_77600; ({ const Value t182669[] = {Value((-44.0)), Value((-1.0)), Value(88.0), Value(22.0), q2_77601}; invoke(t182668, NM(488), SITE(115715), t182669, uint32_t(5)); }); });
for (Walk t182670(listed({Value((-44.0)), Value((-7.0)), Value(30.0)})); t182670.next();) { Value a2_77603 = t182670.now();
{
(void)({ const Value t182671 = P15_77600; ({ const Value t182672[] = {a2_77603, Value((-1.0)), Value(14.0), Value(26.0), q2_77601}; invoke(t182671, NM(488), SITE(115716), t182672, uint32_t(5)); }); });
(void)({ const Value t182673 = P15_77600; ({ const Value t182674[] = {listed({listed({Value((num(a2_77603) - 0.6)), Value(25.0)}), listed({add(a2_77603, Value(2.0)), Value(30.0)}), listed({add(a2_77603, Value(12.0)), Value(30.0)}), listed({add(a2_77603, Value(14.6)), Value(25.0)})}), ({ const Value t182675 = P15_77600; ({ const Value t182676[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t182675, NM(491), SITE(115717), t182676, uint32_t(1)); }); })}; invoke(t182673, NM(487), SITE(115718), t182674, uint32_t(2)); }); });
}
}
(void)({ const Value t182677 = P15_77600; ({ const Value t182678[] = {listed({listed({Value((-30.0)), Value(21.0)}), listed({Value((-28.0)), Value(24.6)}), listed({Value((-9.0)), Value(24.6)}), listed({Value((-7.0)), Value(21.0)})}), ({ const Value t182679 = P15_77600; ({ const Value t182680[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t182679, NM(491), SITE(115719), t182680, uint32_t(1)); }); })}; invoke(t182677, NM(487), SITE(115720), t182678, uint32_t(2)); }); });
(void)({ const Value t182681 = P15_77600; ({ const Value t182682[] = {listed({listed({Value(7.0), Value(21.0)}), listed({Value(9.0), Value(24.6)}), listed({Value(28.0), Value(24.6)}), listed({Value(30.0), Value(21.0)})}), ({ const Value t182683 = P15_77600; ({ const Value t182684[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t182683, NM(491), SITE(115721), t182684, uint32_t(1)); }); })}; invoke(t182681, NM(487), SITE(115722), t182682, uint32_t(2)); }); });
(void)({ const Value t182685 = P15_77600; ({ const Value t182686[] = {Value((-42.0)), Value(5.0), Value(20.0), Value(4.0), Value(4.3), Value(4.2), Value(1.6), Value(2.4), get(i_77596, NM(516), SITE(115723))}; invoke(t182685, NM(495), SITE(115724), t182686, uint32_t(9)); }); });
{ double e_77604 = 0.0;
for (; (e_77604 < 20.0); (void)(e_77604 = (e_77604 + 1.0))) {
if (((less(get(get(K2_77595, NM(207), SITE(115725)), NM(502), SITE(115726)), Value(0.1), 1) && less(get(K2_77595, NM(559), SITE(115727)), Value(0.3), 0)) && less(get(P15_77600, NM(302), SITE(115728)), Value(1.0), 1))) {
(void)({ const Value t182688 = P15_77600; ({ const Value t182689[] = {listed({listed({Value(((-42.4) + (e_77604 * 4.3))), Value(7.6)}), listed({Value(((-42.0) + (e_77604 * 4.3))), Value(8.3)}), listed({Value(((-40.4) + (e_77604 * 4.3))), Value(8.3)}), listed({Value(((-40.0) + (e_77604 * 4.3))), Value(7.6)})}), listed({Value(212.0), Value(150.0), Value(62.0)}), Value(false)}; invoke(t182688, NM(487), SITE(115729), t182689, uint32_t(3)); }); });
}
} }
(void)({ const Value t182690 = P15_77600; ({ const Value t182691[] = {Value((-46.0)), Value((-1.0)), Value(92.0), Value(4.6), w_77602}; invoke(t182690, NM(488), SITE(115730), t182691, uint32_t(5)); }); });
(void)({ const Value t182692 = P15_77600; ({ const Value t182693[] = {Value((-44.0)), Value(0.0), Value(15.0), Value(1.0), Value(6.0), Value(0.0), Value(4.0), Value(3.0), add(get(i_77596, NM(516), SITE(115731)), Value(1.0)), made(SHAPE(514), {Value(1.0)})}; invoke(t182692, NM(495), SITE(115732), t182693, uint32_t(10)); }); });
for (Walk t182694(listed({Value((-37.0)), Value(0.0), Value(37.0)})); t182694.next();) { Value a2_77605 = t182694.now();
{
(void)({ const Value t182695 = P15_77600; ({ const Value t182696[] = {listed({listed({listed({a2_77605, Value(30.0)}), listed({a2_77605, Value(36.0)})})}), get(P15_77600, NM(190), SITE(115733)), Value(0.9)}; invoke(t182695, NM(210), SITE(115734), t182696, uint32_t(3)); }); });
(void)({ const Value t182697 = P15_77600; ({ const Value t182698[] = {listed({listed({a2_77605, Value(36.0)}), listed({add(a2_77605, Value(3.0)), Value(35.6)}), listed({add(a2_77605, Value(3.0)), Value(33.8)}), listed({a2_77605, Value(34.0)})}), listed({Value(190.0), Value(58.0), Value(50.0)}), Value(false)}; invoke(t182697, NM(487), SITE(115735), t182698, uint32_t(3)); }); });
}
}
(void)({ const Value t182699 = P15_77600; ({ const Value t182700[] = {listed({listed({Value((-44.0)), Value(0.0)}), listed({Value((-44.0)), Value(22.0)}), listed({Value(44.0), Value(22.0)}), listed({Value(44.0), Value(0.0)})}), Value(0.3), Value(0.1)}; invoke(t182699, NM(493), SITE(115736), t182700, uint32_t(3)); }); });
if (truthy(A3_77599)) {
(void)({ const Value t182701[] = {K2_77595, P15_77600, Value((-44.0)), Value(44.0), Value(8.0), Value((-1.0))}; call(G.mirror3_1042, undefined, t182701, uint32_t(6)); });
}
return undefined;
}
// function 87618
Value w12606(const Call& c) { (void)c;     const Value t183165 = listOf(c[0]); Value x_77752 = element(t183165, 0.0); Value y_77753 = element(t183165, 1.0); 
return listed({x_77752, y_77753});
}
// sailboats 87986
Value w12630(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77971 = c[0]; Value i_77972 = c[1]; Value T6_77973 = c[2]; 
(void)({ const Value t183777 = get(K2_77971, NM(186), SITE(116406)); invoke(t183777, NM(35), SITE(116407), nullptr, uint32_t(0)); });
(void)({ const Value t183778 = G.sights3_1321; ({ const Value t183779[] = {K2_77971, i_77972, T6_77973}; invoke(t183778, NM(3285), SITE(116408), t183779, uint32_t(3)); }); });
(void)({ const Value t183780 = get(K2_77971, NM(186), SITE(116409)); invoke(t183780, NM(40), SITE(116410), nullptr, uint32_t(0)); });
return undefined;
}
// function 88012
Value w12635(const Call& c) { (void)c;   const Value K2_77979 = c.fn->held_()[0]; const Value mat5_77985 = c.fn->held_()[1]; const Value css12_77981 = c.fn->held_()[2]; const Value mixc18_77982 = c.fn->held_()[3]; const Value z_77980 = c.fn->held_()[4]; const Value L5_77983 = c.fn->held_()[5]; const double dark5_77984 = num(c.fn->held_()[6]);  Value q2_77988 = c[0]; 
return (less(get(K2_77979, NM(559), SITE(116429)), Value(0.3), 1) ? f12634(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_77981, mixc18_77982, K2_77979, z_77980, L5_77983, dark5_77984) : ({ const Value t183800[] = {({ const Value t183801[] = {({ const Value t183802 = K2_77979; ({ const Value t183803[] = {z_77980, ({ const Value t183804 = L5_77983; ({ const Value t183805[] = {q2_77988}; invoke(t183804, NM(624), SITE(116426), t183805, uint32_t(1)); }); })}; invoke(t183802, NM(372), SITE(116427), t183803, uint32_t(2)); }); }), get(L5_77983, NM(104), SITE(116428)), Value(dark5_77984)}; call(mixc18_77982, undefined, t183801, uint32_t(3)); })}; call(css12_77981, undefined, t183800, uint32_t(1)); }));
}
// strip2 88481
Value w12706(const Call& c) { (void)c;     Value K2_78302 = c[0]; Value l_78303 = c[1]; Value T6_78304 = c[2]; 
const Value t184522 = K2_78302; needObject(t184522); Value c2_78305 = get(t184522, NM(186), SITE(116869)); double h4_78306 = (1.9 * num(get(T6_78304, NM(302), SITE(116870)))); double full_78307 = (1.0 - (0.8 * num(get(K2_78302, NM(294), SITE(116871)))));
(void)({ const Value t184523 = c2_78305; invoke(t184523, NM(119), SITE(116872), nullptr, uint32_t(0)); });
(void)({ const Value t184524 = l_78303; ({ const Value t184525[] = {Value(function(w12707, "", 2, {c2_78305, Value(h4_78306), Value(full_78307)}, 2))}; invoke(t184524, NM(21), SITE(116873), t184525, uint32_t(1)); }); });
for (Walk t184526(({ const Value t184528 = ({ const Value t184527 = l_78303; invoke(t184527, NM(74), SITE(116874), nullptr, uint32_t(0)); }); invoke(t184528, NM(59), SITE(116875), nullptr, uint32_t(0)); })); t184526.next();) { Value p_78310 = t184526.now();
(void)({ const Value t184529 = c2_78305; ({ const Value t184530[] = {get(p_78310, NM(7), SITE(116876)), Value((num(get(p_78310, NM(8), SITE(116877))) - (0.25 * h4_78306)))}; invoke(t184529, NM(276), SITE(116878), t184530, uint32_t(2)); }); });
}
(void)({ const Value t184531 = c2_78305; invoke(t184531, NM(277), SITE(116879), nullptr, uint32_t(0)); });
(void)({ const Value t184544 = ({ const Value t184532 = K2_78302; ({ const Value t184533[] = {({ const Value t184534 = K2_78302; ({ const Value t184535[] = {get(T6_78304, NM(522), SITE(116880)), ({ const Value t184536 = K2_78302; ({ const Value t184537[] = {({ const Value t184538 = get(K2_78302, NM(207), SITE(116881)); ({ const Value t184539[] = {({ const Value t184540 = K2_78302; ({ const Value t184541[] = {({ Value t184543 = listed({listed({Value(119.0), Value(141.0), Value(84.0)}), listed({Value(125.0), Value(145.0), Value(89.0)}), listed({Value(110.0), Value(131.0), Value(78.0)})}); element(t184543, ({ double t184542 = Jmod(num(get(T6_78304, NM(127), SITE(116882))), 3.0); (t184542 + ((Jmod(num(get(T6_78304, NM(127), SITE(116883))), 3.0) < 0.0) ? 3.0 : 0.0)); })); }), listed({Value(186.0), Value(146.0), Value(60.0)}), get(K2_78302, NM(511), SITE(116884))}; invoke(t184540, NM(480), SITE(116885), t184541, uint32_t(3)); }); })}; invoke(t184538, NM(193), SITE(116886), t184539, uint32_t(1)); }); }), Value(0.5)}; invoke(t184536, NM(512), SITE(116887), t184537, uint32_t(2)); }); })}; invoke(t184534, NM(372), SITE(116888), t184535, uint32_t(2)); }); }), Value((0.3 + (0.7 * full_78307)))}; invoke(t184532, NM(479), SITE(116889), t184533, uint32_t(2)); }); }); set(c2_78305, NM(27), t184544, SITE(116890)); t184544; });
(void)({ const Value t184545 = c2_78305; invoke(t184545, NM(204), SITE(116891), nullptr, uint32_t(0)); });
(void)({ const Value t184546 = c2_78305; invoke(t184546, NM(119), SITE(116892), nullptr, uint32_t(0)); });
for (Walk t184547(l_78303); t184547.next();) { Value p_78311 = t184547.now();
{
(void)({ const Value t184548 = c2_78305; ({ const Value t184549[] = {get(p_78311, NM(7), SITE(116893)), get(p_78311, NM(8), SITE(116894))}; invoke(t184548, NM(326), SITE(116895), t184549, uint32_t(2)); }); });
(void)({ const Value t184550 = c2_78305; ({ const Value t184551[] = {get(p_78311, NM(7), SITE(116896)), Value((num(get(p_78311, NM(8), SITE(116897))) - h4_78306))}; invoke(t184550, NM(276), SITE(116898), t184551, uint32_t(2)); }); });
}
}
(void)({ const Value t184554 = ({ const Value t184552 = T6_78304; ({ const Value t184553[] = {listed({Value(128.0), Value(112.0), Value(90.0)})}; invoke(t184552, NM(204), SITE(116899), t184553, uint32_t(1)); }); }); set(c2_78305, NM(289), t184554, SITE(116900)); t184554; });
(void)({ const double t184555 = 0.7; set(c2_78305, NM(290), Value(t184555), SITE(116901)); t184555; });
(void)({ const Value t184556 = c2_78305; invoke(t184556, NM(291), SITE(116902), nullptr, uint32_t(0)); });
return undefined;
}
// function 88667
Value w12731(const Call& c) { (void)c;   const Value w_78414 = c.fn->held_()[0]; const double H7_78415 = num(c.fn->held_()[1]);  Value __78427 = c[0]; Value e_78428 = c[1]; 
return listed({Value(((num(w_78414) * num(e_78428)) / 40.0)), Value(((H7_78415 * 0.62) + (double(i32(num(e_78428)) & i32(1.0)) * 0.35)))});
}
// function 89028
Value w12765(const Call& c) { (void)c;     Value e_78503 = c[0]; 
return Value(less(get(e_78503, NM(559), SITE(117130)), Value(0.5), 1));
}
// function 89719
Value w12834(const Call& c) { Globals& G = *now_; (void)c;     Value e_78832 = c[0]; 
return ({ const Value t185574 = ({ const Value t185573[] = {e_78832}; call(G.day3_2826, undefined, t185573, uint32_t(1)); }); !truthy(t185574) ? t185574 : Value(less(get(get(e_78832, NM(504), SITE(117537)), NM(42), SITE(117538)), Value(1300.0), 1)); });
}
// prickly 90201
Value w12898(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t186093[] = {Value(6.0), G.prickly_2862}; call(G.set4_2854, undefined, t186093, uint32_t(2)); });
}
// function 92478
Value w13083(const Call& c) { Globals& G = *now_; (void)c;   const Value p_80095 = c.fn->held_()[0]; const Value T6_80094 = c.fn->held_()[1];  Value K3_80100 = c[0]; 
return ({ const Value t188836 = global(NM(50), SITE(119505)); ({ const Value t188837[] = {f419(K3_80100, made(SHAPE(76), {get(p_80095, NM(7), SITE(119506)), get(p_80095, NM(8), SITE(119507)), get(T6_80094, NM(302), SITE(119508)), ({ const Value t188838[] = {K3_80100, get(T6_80094, NM(522), SITE(119509))}; call(G.near23_2780, undefined, t188838, uint32_t(2)); }), get(T6_80094, NM(190), SITE(119510)), get(T6_80094, NM(61), SITE(119511))}), undefined), made(SHAPE(508), {K3_80100})}; invoke(t188836, NM(55), SITE(119512), t188837, uint32_t(2)); }); });
}
// warm8 92697
Value w13101(const Call& c) { Globals& G = *now_; (void)c;     Value e_80147 = c[0]; 
return ({ const Value t188911 = ({ const Value t188910[] = {e_80147}; call(G.dry_2963, undefined, t188910, uint32_t(1)); }); !truthy(t188911) ? t188911 : Value(less(get(get(e_80147, NM(504), SITE(119573)), NM(608), SITE(119574)), Value(14.0), 1)); });
}
// function 93988
Value w13184(const Call& c) { (void)c;   const Value a2_80490 = c.fn->held_()[0]; const Value b_80491 = c.fn->held_()[1]; const Value h4_80493 = c.fn->held_()[2];  Value __80494 = c[0]; Value e_80495 = c[1]; 
return listed({listed({({ Value t189543 = add(a2_80490, Value(0.9)); add(t189543, Value((num(e_80495) * 1.6))); }), Value((num(add(b_80491, h4_80493)) - 0.8))}), listed({({ Value t189544 = add(a2_80490, Value(0.9)); add(t189544, Value((num(e_80495) * 1.6))); }), Value((num(add(b_80491, h4_80493)) - 0.55))})});
}
// golfcourse 94287
Value w13213(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80684 = c[0]; Value i_80685 = c[1]; Value T6_80686 = c[2]; 
Value P15_80687 = ({ const Value t190061[] = {K2_80684, T6_80686}; call(G.kit3_3002, undefined, t190061, uint32_t(2)); }); Value q2_80688 = ({ const Value t190062 = K2_80684; ({ const Value t190063[] = {listed({Value(104.0), Value(148.0), Value(66.0)}), Value(0.8)}; invoke(t190062, NM(512), SITE(120215), t190063, uint32_t(2)); }); });
(void)({ const Value t190064 = P15_80687; ({ const Value t190065[] = {listed({listed({Value((-52.0)), Value((-3.0))}), listed({Value((-40.0)), Value(0.8)}), listed({Value((-14.0)), Value(2.2)}), listed({Value(18.0), Value(1.6)}), listed({Value(46.0), Value(0.8)}), listed({Value(56.0), Value((-3.0))})}), q2_80688}; invoke(t190064, NM(487), SITE(120216), t190065, uint32_t(2)); }); });
(void)({ const Value t190066 = P15_80687; ({ const Value t190067[] = {listed({listed({Value((-30.0)), Value(0.7)}), listed({Value((-24.0)), Value(1.7)}), listed({Value((-12.0)), Value(1.8)}), listed({Value((-8.0)), Value(0.9)}), listed({Value((-18.0)), Value(0.3)})}), listed({Value(226.0), Value(206.0), Value(168.0)}), Value(false)}; invoke(t190066, NM(487), SITE(120217), t190067, uint32_t(3)); }); });
(void)({ const Value t190068 = P15_80687; ({ const Value t190069[] = {listed({listed({Value(14.0), Value(0.3)}), listed({Value(18.0), Value(1.0)}), listed({Value(34.0), Value(0.9)}), listed({Value(38.0), Value(0.2)})}), ({ const Value t190070 = K2_80684; ({ const Value t190071[] = {({ const Value t190072 = K2_80684; ({ const Value t190073[] = {get(get(K2_80684, NM(207), SITE(120218)), NM(506), SITE(120219)), get(get(K2_80684, NM(207), SITE(120220)), NM(104), SITE(120221)), Value(0.45)}; invoke(t190072, NM(480), SITE(120222), t190073, uint32_t(3)); }); })}; invoke(t190070, NM(479), SITE(120223), t190071, uint32_t(1)); }); }), Value(false)}; invoke(t190068, NM(487), SITE(120224), t190069, uint32_t(3)); }); });
(void)({ const Value t190074 = P15_80687; ({ const Value t190075[] = {listed({listed({listed({Value(2.0), Value(1.8)}), listed({Value(2.0), Value(4.6)})})}), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(1.0)}; invoke(t190074, NM(210), SITE(120225), t190075, uint32_t(3)); }); });
(void)({ const Value t190076 = P15_80687; ({ const Value t190077[] = {listed({listed({Value(2.0), Value(4.6)}), listed({Value(3.5), Value(4.2)}), listed({Value(2.0), Value(3.8)})}), listed({Value(206.0), Value(60.0), Value(48.0)})}; invoke(t190076, NM(487), SITE(120226), t190077, uint32_t(2)); }); });
for (Walk t190078(listed({Value((-44.0)), Value((-37.0)), Value(42.0), Value(48.0), Value(26.0)})); t190078.next();) { Value a2_80689 = t190078.now();
(void)({ const Value t190079[] = {P15_80687, a2_80689, Value(0.0), Value((9.0 + double(i32(num(a2_80689)) & i32(3.0)))), Value(double(i32(num(a2_80689)) & i32(15.0)))}; call(G.palm2_2727, undefined, t190079, uint32_t(5)); });
}
(void)({ const Value t190080 = P15_80687; ({ const Value t190081[] = {Value((-34.0)), Value(0.6), Value(5.0), TX(225), Value(2.0)}; invoke(t190080, NM(500), SITE(120227), t190081, uint32_t(5)); }); });
(void)({ const Value t190082 = P15_80687; ({ const Value t190083[] = {Value(46.0), Value(0.0), Value(22.0), Value(3.4), Value(2.4), listed({Value(222.0), Value(196.0), Value(160.0)}), listed({Value(166.0), Value(106.0), Value(82.0)}), Value(2.0)}; invoke(t190082, NM(282), SITE(120228), t190083, uint32_t(8)); }); });
(void)({ const Value t190084 = P15_80687; ({ const Value t190085[] = {Value(48.0), Value(0.8), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(2.6), Value(1.8), get(i_80685, NM(516), SITE(120229)), made(SHAPE(514), {Value(1.0)})}; invoke(t190084, NM(495), SITE(120230), t190085, uint32_t(10)); }); });
(void)({ const Value t190086[] = {K2_80684, i_80685, Value((num(get(i_80685, NM(522), SITE(120231))) - 1.0)), listed({listed({Value((-2.0)), made(SHAPE(124), {TX(1080), Value(1.0)})}), listed({Value(0.4), made(SHAPE(273), {Value((-1.0))})}), listed({Value(4.6), made(SHAPE(1952), {Value((-1.0)), Value(1.0)})})})}; call(G.people3_3008, undefined, t190086, uint32_t(4)); });
if (truthy(({ const Value t190087[] = {K2_80684}; call(G.day6_3003, undefined, t190087, uint32_t(1)); }))) {
for (Walk t190088(listed({Value((-7.0)), Value(9.0)})); t190088.next();) { Value a2_80690 = t190088.now();
{
(void)({ const Value t190089 = P15_80687; ({ const Value t190090[] = {Value((num(a2_80690) - 1.1)), Value(0.5), Value(2.2), Value(0.7), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t190089, NM(488), SITE(120232), t190090, uint32_t(5)); }); });
(void)({ const Value t190091 = P15_80687; ({ const Value t190092[] = {listed({listed({listed({Value((num(a2_80690) - 0.8)), Value(1.2)}), listed({Value((num(a2_80690) - 0.7)), Value(2.1)})}), listed({listed({add(a2_80690, Value(0.8)), Value(1.2)}), listed({add(a2_80690, Value(0.7)), Value(2.1)})})}), get(P15_80687, NM(190), SITE(120233)), Value(1.0)}; invoke(t190091, NM(210), SITE(120234), t190092, uint32_t(3)); }); });
(void)({ const Value t190093 = P15_80687; ({ const Value t190094[] = {Value((num(a2_80690) - 1.1)), Value(2.1), Value(2.2), Value(0.15), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t190093, NM(488), SITE(120235), t190094, uint32_t(5)); }); });
for (Walk t190095(listed({Value((-0.7)), Value(0.7)})); t190095.next();) { Value b_80691 = t190095.now();
(void)({ const Value t190096 = P15_80687; ({ const Value t190097[] = {add(a2_80690, b_80691), Value(0.3), Value(0.28), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t190096, NM(349), SITE(120236), t190097, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// y 94905
double f13266(double u_81028) { 
return ((-40.0) + (250.0 * u_81028));
}
// weaver 95528
Value w13343(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81458 = c[0]; Value q2_81459 = c[1]; Value T6_81460 = c[2]; 
Value P15_81461 = f419(K2_81458, T6_81460, undefined);
(void)({ const Value t192199 = P15_81461; ({ const Value t192200[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(2.7)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(2.7)})}), listed({listed({Value((-3.3)), Value(2.7)}), listed({Value(3.3), Value(2.7)})}), listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.3)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(2.3)})}), listed({listed({Value((-1.4)), Value(2.2)}), listed({Value(1.4), Value(2.2)})}), listed({listed({Value((-1.4)), Value(0.3)}), listed({Value(1.4), Value(0.3)})})}), listed({Value(128.0), Value(96.0), Value(70.0)}), Value(1.5)}; invoke(t192199, NM(210), SITE(121571), t192200, uint32_t(3)); }); });
(void)({ const Value t192201 = P15_81461; ({ const Value t192202[] = {listed({listed({Value((-3.6)), Value(2.7)}), listed({Value((-3.4)), Value(3.0)}), listed({Value(3.4), Value(3.05)}), listed({Value(3.7), Value(2.7)})}), listed({Value(140.0), Value(132.0), Value(92.0)})}; invoke(t192201, NM(487), SITE(121572), t192202, uint32_t(2)); }); });
(void)({ const Value t192203 = P15_81461; ({ const Value t192204[] = {({ const Value t192205 = listed({Value((-1.0)), Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6), Value(1.0)}); ({ const Value t192206[] = {Value(function(w13344, "", 1, {}, 2))}; invoke(t192205, NM(16), SITE(121573), t192206, uint32_t(1)); }); }), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.7)}; invoke(t192203, NM(210), SITE(121574), t192204, uint32_t(3)); }); });
(void)({ const Value t192207 = P15_81461; ({ const Value t192208[] = {Value((-1.1)), Value(0.35), Value(2.2), Value(1.0), listed({Value(168.0), Value(54.0), Value(46.0)})}; invoke(t192207, NM(488), SITE(121575), t192208, uint32_t(5)); }); });
(void)({ const Value t192209 = P15_81461; ({ const Value t192210[] = {listed({listed({Value((-0.6)), Value(0.85)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.6), Value(0.85)}), listed({Value(0.0), Value(1.25)})}), listed({Value(230.0), Value(218.0), Value(192.0)}), Value(false)}; invoke(t192209, NM(487), SITE(121576), t192210, uint32_t(3)); }); });
(void)({ const Value t192211 = P15_81461; ({ const Value t192212[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value(0.0), Value(0.62)}), listed({Value(0.3), Value(0.85)}), listed({Value(0.0), Value(1.08)})}), listed({Value(50.0), Value(46.0), Value(50.0)}), Value(false)}; invoke(t192211, NM(487), SITE(121577), t192212, uint32_t(3)); }); });
if (truthy(({ const Value t192213[] = {K2_81458}; call(G.out5_3025, undefined, t192213, uint32_t(1)); }))) {
{
(void)({ const Value t192214[] = {K2_81458, q2_81459, Value(1.9), made(SHAPE(1970), {TX(1324), Value((-1.0)), TX(12888), TX(1428), TX(12889)})}; call(G.one7_3028, undefined, t192214, uint32_t(4)); });
(void)({ const Value t192215[] = {K2_81458, q2_81459, Value((-4.4)), made(SHAPE(273), {Value(1.0)}), Value(1.0)}; call(G.one7_3028, undefined, t192215, uint32_t(5)); });
(void)({ const Value t192216[] = {K2_81458, q2_81459, Value((-5.4)), made(SHAPE(277), {Value(1.0), TX(1079)}), Value(2.0)}; call(G.one7_3028, undefined, t192216, uint32_t(5)); });
}
}
return undefined;
}
// gasruin 96425
Value w13446(const Call& c) { (void)c;     Value K2_82021 = c[0]; Value q2_82022 = c[1]; Value T6_82023 = c[2]; 
Value P15_82024 = f419(K2_82021, T6_82023, made(SHAPE(273), {Value((less(({ const Value t193616 = T6_82023; ({ const Value t193617[] = {Value(1.0)}; invoke(t193616, NM(61), SITE(122445), t193617, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_82025 = listed({Value(204.0), Value(184.0), Value(154.0)});
(void)({ const Value t193618 = P15_82024; ({ const Value t193619[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(3.4)}), listed({Value((-4.6)), Value(3.6)}), listed({Value((-3.2)), Value(2.6)}), listed({Value((-0.6)), Value(3.0)}), listed({Value(0.4), Value(1.4)}), listed({Value(0.8), Value(0.0)})}), w_82025}; invoke(t193618, NM(487), SITE(122446), t193619, uint32_t(2)); }); });
(void)({ const Value t193620 = P15_82024; ({ const Value t193621[] = {listed({listed({Value((-5.8)), Value(0.0)}), listed({Value((-5.8)), Value(2.2)}), listed({Value((-4.6)), Value(2.2)}), listed({Value((-4.6)), Value(0.0)})}), ({ const Value t193622 = K2_82021; ({ const Value t193623[] = {({ const Value t193624 = get(K2_82021, NM(207), SITE(122447)); ({ const Value t193625[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t193624, NM(193), SITE(122448), t193625, uint32_t(1)); }); })}; invoke(t193622, NM(479), SITE(122449), t193623, uint32_t(1)); }); })}; invoke(t193620, NM(487), SITE(122450), t193621, uint32_t(2)); }); });
(void)({ const Value t193626 = P15_82024; ({ const Value t193627[] = {listed({listed({Value((-3.6)), Value(0.9)}), listed({Value((-3.6)), Value(2.0)}), listed({Value((-1.6)), Value(2.0)}), listed({Value((-1.6)), Value(0.9)})}), ({ const Value t193628 = K2_82021; ({ const Value t193629[] = {({ const Value t193630 = get(K2_82021, NM(207), SITE(122451)); ({ const Value t193631[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t193630, NM(193), SITE(122452), t193631, uint32_t(1)); }); })}; invoke(t193628, NM(479), SITE(122453), t193629, uint32_t(1)); }); })}; invoke(t193626, NM(487), SITE(122454), t193627, uint32_t(2)); }); });
(void)({ const Value t193632 = P15_82024; ({ const Value t193633[] = {TX(518), Value((-5.2)), Value(2.6), Value(0.5), listed({Value(150.0), Value(70.0), Value(56.0)}), TX(11), Value(0.6)}; invoke(t193632, NM(39), SITE(122455), t193633, uint32_t(7)); }); });
(void)({ const Value t193634 = P15_82024; ({ const Value t193635[] = {Value(3.0), Value(0.0), Value(3.6), Value(0.2), listed({Value(170.0), Value(160.0), Value(146.0)})}; invoke(t193634, NM(488), SITE(122456), t193635, uint32_t(5)); }); });
(void)({ const Value t193636 = P15_82024; ({ const Value t193637[] = {listed({listed({Value(4.2), Value(0.2)}), listed({Value(4.2), Value(1.7)}), listed({Value(4.9), Value(1.75)}), listed({Value(4.9), Value(0.2)})}), listed({Value(160.0), Value(70.0), Value(54.0)})}; invoke(t193636, NM(487), SITE(122457), t193637, uint32_t(2)); }); });
(void)({ const Value t193638 = P15_82024; ({ const Value t193639[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(5.0)})})}), get(P15_82024, NM(190), SITE(122458)), Value(1.6)}; invoke(t193638, NM(210), SITE(122459), t193639, uint32_t(3)); }); });
(void)({ const Value t193640 = P15_82024; ({ const Value t193641[] = {Value(7.4), Value(5.3), Value(0.8), listed({Value(176.0), Value(150.0), Value(120.0)})}; invoke(t193640, NM(349), SITE(122460), t193641, uint32_t(4)); }); });
{ double e_82026 = 0.0;
for (; (e_82026 < 5.0); (e_82026 = (e_82026 + 1.0))) {
(void)({ const Value t193643 = P15_82024; ({ const Value t193644[] = {listed({listed({Value((1.0 + (e_82026 * 0.5))), Value(0.0)}), listed({Value((1.2 + (e_82026 * 0.5))), Value(0.3)}), listed({Value((1.5 + (e_82026 * 0.5))), Value(0.0)})}), w_82025, Value(false)}; invoke(t193643, NM(487), SITE(122461), t193644, uint32_t(3)); }); });
} }
return undefined;
}
// function 98605
Value w13681(const Call& c) { (void)c;   const Value T6_83176 = c.fn->held_()[0];  Value o_83182 = c[0]; 
return ({ const Value t195940 = T6_83176; ({ const Value t195941[] = {o_83182}; invoke(t195940, NM(204), SITE(123721), t195941, uint32_t(1)); }); });
}
// sheepfold 99255
Value w13763(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83616 = c[0]; Value i_83617 = c[1]; Value T6_83618 = c[2]; 
if (!truthy(({ const Value t197335[] = {K2_83616, i_83617, Value((-18.0)), Value(18.0)}; call(G.wide2_3142, undefined, t197335, uint32_t(4)); }))) {
return undefined;
}
Value P15_83619 = ({ const Value t197336[] = {K2_83616, i_83617, T6_83618}; call(G.at9_3141, undefined, t197336, uint32_t(3)); }); Value s2_83620 = ({ const Value t197337 = T6_83618; ({ const Value t197338[] = {listed({Value(150.0), Value(126.0), Value(108.0)})}; invoke(t197337, NM(484), SITE(124642), t197338, uint32_t(1)); }); });
(void)({ const Value t197339 = K2_83616; ({ const Value t197340[] = {made(SHAPE(2061), {get(i_83617, NM(103), SITE(124643)), add(get(i_83617, NM(522), SITE(124644)), Value(1.0)), get(i_83617, NM(516), SITE(124645)), get(T6_83618, NM(61), SITE(124646)), TX(1688)}), TX(1688), made(SHAPE(1539), {Value(9.0), Value(16.0)})}; invoke(t197339, NM(1579), SITE(124647), t197340, uint32_t(3)); }); });
Value l_83621 = listed({listed({Value((-11.0)), Value(0.0)})});
{ double e_83622 = 0.0;
for (; (e_83622 <= 22.0); (e_83622 = (e_83622 + 1.0))) {
(void)({ const Value t197342 = l_83621; ({ const Value t197343[] = {listed({Value(((-11.0) + e_83622)), Value((0.95 + (0.14 * num(({ const Value t197344[] = {get(i_83617, NM(516), SITE(124648)), Value(e_83622)}; call(G.hash_268, undefined, t197344, uint32_t(2)); })))))})}; invoke(t197342, NM(2), SITE(124649), t197343, uint32_t(1)); }); });
} }
(void)({ const Value t197345 = l_83621; ({ const Value t197346[] = {listed({Value(11.0), Value(0.0)})}; invoke(t197345, NM(2), SITE(124650), t197346, uint32_t(1)); }); });
(void)({ const Value t197347 = P15_83619; ({ const Value t197348[] = {l_83621, s2_83620}; invoke(t197347, NM(487), SITE(124651), t197348, uint32_t(2)); }); });
(void)({ const Value t197349 = P15_83619; ({ const Value t197350[] = {({ Arr* t197351 = array(2); t197351->push(listed({listed({Value((-11.0)), Value(0.5)}), listed({Value(11.0), Value(0.5)})})); spread(t197351, ({ const Value t197352 = global(NM(122), SITE(124652)); ({ const Value t197353[] = {made(SHAPE(6), {Value(20.0)}), Value(function(w13764, "", 2, {}, 2))}; invoke(t197352, NM(123), SITE(124653), t197353, uint32_t(2)); }); })); Value{t197351}; }), ({ const Value t197354[] = {K2_83616}; call(G.SKIRT_3138, undefined, t197354, uint32_t(1)); }), Value(0.7)}; invoke(t197349, NM(210), SITE(124654), t197350, uint32_t(3)); }); });
(void)({ const Value t197355[] = {K2_83616, P15_83619, get(T6_83618, NM(484), SITE(124655)), get(i_83617, NM(516), SITE(124656)), made(SHAPE(2062), {Value(12.5), Value(5.5), listed({Value(226.0), Value(216.0), Value(194.0)})})}; call(G.tinhouse_7711, undefined, t197355, uint32_t(5)); });
(void)({ const Value t197356 = K2_83616; ({ const Value t197357[] = {Value((num(get(i_83617, NM(103), SITE(124657))) - 13.0)), get(i_83617, NM(522), SITE(124658)), ({ Obj* t197358 = object(4); copyInto(t197358, ({ const Value t197359 = K2_83616; ({ const Value t197360[] = {Value(Jmod(num(get(i_83617, NM(516), SITE(124659))), 47.0))}; invoke(t197359, NM(578), SITE(124660), t197360, uint32_t(1)); }); })); t197358->put(NM(297), Value(2.0)); t197358->put(NM(597), TX(13084)); t197358->put(NM(84), TX(1393)); Value{t197358}; })}; invoke(t197356, NM(579), SITE(124661), t197357, uint32_t(3)); }); });
(void)({ const Value t197361 = K2_83616; ({ const Value t197362[] = {TX(970), Value((num(get(i_83617, NM(103), SITE(124662))) - 15.0)), get(i_83617, NM(522), SITE(124663)), made(SHAPE(1957), {Value(1.0), TX(13058), Value((num(get(K2_83616, NM(507), SITE(124664))) * 5.0))})}; invoke(t197361, NM(1161), SITE(124665), t197362, uint32_t(4)); }); });
return undefined;
}
// g 99399
Value f13779(Value z_83713, Value PY_83709, Value y_83710) { 
return ({ const Value t197677[] = {y_83710, z_83713}; call(PY_83709, undefined, t197677, uint32_t(2)); });
}
// coconuts 100638
Value w13892(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84209 = c[0]; 
const Value t199189 = S44_84209; needObject(t199189); Value P15_84210 = get(t199189, NM(892), SITE(125854)); Value mat5_84211 = get(t199189, NM(484), SITE(125855)); Value K2_84212 = get(t199189, NM(1204), SITE(125856));
(void)({ const Value t199190[] = {S44_84209, Value((-0.5)), ({ const Value t199191 = S44_84209; ({ const Value t199192[] = {G.CLOTHS_3162, Value(2.0)}; invoke(t199191, NM(1137), SITE(125857), t199192, uint32_t(2)); }); })}; call(G.sunshade_7732, undefined, t199190, uint32_t(3)); });
(void)({ const Value t199193 = P15_84210; ({ const Value t199194[] = {Value(0.2), Value(0.5), Value(1.8), Value(0.5), ({ const Value t199195[] = {listed({Value(64.0), Value(118.0), Value(140.0)})}; call(mat5_84211, undefined, t199195, uint32_t(1)); })}; invoke(t199193, NM(488), SITE(125858), t199194, uint32_t(5)); }); });
(void)({ const Value t199196 = P15_84210; ({ const Value t199197[] = {Value(0.6), Value(0.3), Value(0.3), ({ const Value t199198[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_84211, undefined, t199198, uint32_t(1)); })}; invoke(t199196, NM(349), SITE(125859), t199197, uint32_t(4)); }); });
(void)({ const Value t199199 = P15_84210; ({ const Value t199200[] = {Value(1.6), Value(0.3), Value(0.3), ({ const Value t199201[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_84211, undefined, t199201, uint32_t(1)); })}; invoke(t199199, NM(349), SITE(125860), t199200, uint32_t(4)); }); });
(void)({ const Value t199202 = S44_84209; ({ const Value t199203[] = {Value(function(w13893, "", 0, {S44_84209}, 2))}; invoke(t199202, NM(233), SITE(125861), t199203, uint32_t(1)); }); });
(void)({ const Value t199204[] = {S44_84209, listed({Value(0.0)})}; call(G.buyers_3177, undefined, t199204, uint32_t(2)); });
(void)({ K2_84212; undefined; });
return undefined;
}
// function 100677
Value w13897(const Call& c) { (void)c;   const Value S44_84220 = c.fn->held_()[0];   
{ double e_84224 = 0.0;
for (; (e_84224 < 3.0); (e_84224 = (e_84224 + 1.0))) {
(void)({ double t199252 = ((-1.1) + (e_84224 * 1.0)); Value t199253 = ((e_84224 == 1.0) ? listed({Value(238.0), Value(196.0), Value(84.0)}) : listed({Value(234.0), Value(138.0), Value(44.0)})); f3066(S44_84220, t199252, 0.94, 0.98, 0.46, t199253, 5.0, (e_84224 * 11.0)); });
} }
(void)({ const Value t199254 = S44_84220; ({ const Value t199255[] = {Value(2.6), made(SHAPE(2074), {Value(0.0), Value((-1.0))})}; invoke(t199254, NM(579), SITE(125885), t199255, uint32_t(2)); }); });
return undefined;
}
// SHORE 100996
Value w13936(const Call& c) { Globals& G = *now_; (void)c;     Value sd_84375 = c[0]; Value X_84376 = c[1]; 
return Value(({ double t199651 = (104.0 + (7.0 * num(({ const Value t199649[] = {sd_84375, Value(620.0), Value((num(X_84376) / 900.0))}; call(G.noise_269, undefined, t199649, uint32_t(3)); })))); (t199651 + (2.5 * num(({ const Value t199650[] = {sd_84375, Value(621.0), Value((num(X_84376) / 170.0))}; call(G.noise_269, undefined, t199650, uint32_t(3)); })))); }));
}
// banyan 101153
Value w13961(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84543 = c[0]; 
Value bark2_84544 = listed({listed({Value((-0.11)), Value(0.0)}), listed({Value((-0.055)), Value(0.05)}), listed({Value((-0.036)), Value(0.14)}), listed({Value((-0.028)), Value(0.3)}), listed({Value((-0.036)), Value(0.42)}), listed({Value((-0.012)), Value(0.36)}), listed({Value(0.004), Value(0.45)}), listed({Value(0.014), Value(0.35)}), listed({Value(0.034), Value(0.43)}), listed({Value(0.026), Value(0.29)}), listed({Value(0.036), Value(0.13)}), listed({Value(0.06), Value(0.05)}), listed({Value(0.12), Value(0.0)}), listed({Value(0.045), Value(0.03)}), listed({Value(0.012), Value(0.012)}), listed({Value((-0.02)), Value(0.03)}), listed({Value((-0.055)), Value(0.012)})}); Value m3_84545 = listed({bark2_84544});
{ double i_84548 = 0.0;
for (; (i_84548 < 6.0); (i_84548 = (i_84548 + 1.0))) {
{
double u_84549 = (((i_84548 / 5.0) * 2.0) - 1.0);
(void)({ const Value t199864 = m3_84545; ({ const Value t199865[] = {({ const Value t199866[] = {Value(({ double t199867 = (num(s2_84543) * 17.0); (t199867 + i_84548); })), Value((u_84549 * 0.47)), Value(((0.47 - ((0.05 * u_84549) * u_84549)) + (0.05 * num(({ const Value t199868[] = {s2_84543, Value(i_84548), Value(8.0)}; call(G.hash_268, undefined, t199868, uint32_t(3)); }))))), Value(0.15), Value(0.095), Value(13.0), Value(0.2)}; call(G.blob2_3211, undefined, t199866, uint32_t(7)); })}; invoke(t199864, NM(2), SITE(126193), t199865, uint32_t(1)); }); });
}
} }
{ double i_84550 = 0.0;
for (; (i_84550 < 7.0); (i_84550 = (i_84550 + 1.0))) {
{
double u_84551 = (((i_84550 / 6.0) * 2.0) - 1.0);
(void)({ const Value t199870 = m3_84545; ({ const Value t199871[] = {({ const Value t199872[] = {Value(({ double t199873 = (num(s2_84543) * 13.0); (t199873 + i_84550); })), Value((u_84551 * 0.52)), Value(((0.64 - ((0.1 * u_84551) * u_84551)) + (0.06 * num(({ const Value t199874[] = {s2_84543, Value(i_84550)}; call(G.hash_268, undefined, t199874, uint32_t(2)); }))))), Value(0.19), Value(0.14), Value(14.0), Value(0.18)}; call(G.blob2_3211, undefined, t199872, uint32_t(7)); })}; invoke(t199870, NM(2), SITE(126194), t199871, uint32_t(1)); }); });
}
} }
(void)({ const Value t199875 = m3_84545; ({ const Value t199876[] = {({ const Value t199877[] = {s2_84543, Value(0.0), Value(0.82), Value(0.34), Value(0.17), Value(15.0), Value(0.16)}; call(G.blob2_3211, undefined, t199877, uint32_t(7)); })}; invoke(t199875, NM(2), SITE(126195), t199876, uint32_t(1)); }); });
Value ropes_84546 = Value(array());
{ double i_84552 = 0.0;
for (; (i_84552 < 12.0); (i_84552 = (i_84552 + 1.0))) {
{
double x_84553 = ((((i_84552 / 11.0) * 2.0) - 1.0) * 0.5);
if ((std::fabs(x_84553) > 0.09)) {
{
bool down5_84554 = less(({ const Value t199879[] = {s2_84543, Value(i_84552), Value(5.0)}; call(G.hash_268, undefined, t199879, uint32_t(3)); }), Value(0.6), 0);
(void)({ const Value t199880 = ropes_84546; ({ const Value t199881[] = {({ const Value t199882[] = {Value(x_84553), Value(0.5), Value((x_84553 + (0.02 * (num(({ const Value t199883[] = {s2_84543, Value(i_84552), Value(3.0)}; call(G.hash_268, undefined, t199883, uint32_t(3)); })) - 0.5)))), Value((down5_84554 ? 0.0 : (0.12 + (0.24 * num(({ const Value t199884[] = {s2_84543, Value(i_84552), Value(6.0)}; call(G.hash_268, undefined, t199884, uint32_t(3)); })))))), Value((down5_84554 ? (0.009 + (0.006 * num(({ const Value t199885[] = {s2_84543, Value(i_84552), Value(7.0)}; call(G.hash_268, undefined, t199885, uint32_t(3)); })))) : 0.004)), Value((down5_84554 ? 0.012 : 0.003))}; call(G.stick3_3208, undefined, t199882, uint32_t(6)); })}; invoke(t199880, NM(2), SITE(126196), t199881, uint32_t(1)); }); });
}
}
}
} }
Value g_84547 = ({ const Value t199886[] = {({ Arr* t199887 = array(2); spread(t199887, m3_84545); spread(t199887, ropes_84546); Value{t199887}; })}; call(G.many3_3207, undefined, t199886, uint32_t(1)); });
(void)({ const Value t199889 = ({ const Value t199888[] = {m3_84545}; call(G.many3_3207, undefined, t199888, uint32_t(1)); }); set(g_84547, NM(1970), t199889, SITE(126197)); t199889; });
(void)({ const Value t199891 = ({ const Value t199890 = bark2_84544; set(get(g_84547, NM(1970), SITE(126198)), NM(52), t199890, SITE(126199)); t199890; }); set(g_84547, NM(52), t199891, SITE(126200)); t199891; });
(void)({ const double t199892 = 24.0; set(g_84547, NM(56), Value(t199892), SITE(126201)); t199892; });
(void)({ const Value t199893 = listed({listed({Value((-0.1)), Value(0.0)}), listed({Value((-0.06)), Value(0.4)}), listed({Value((-0.64)), Value(0.42)}), listed({Value((-0.66)), Value(0.7)}), listed({Value((-0.2)), Value(0.98)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.64), Value(0.74)}), listed({Value(0.66), Value(0.44)}), listed({Value(0.06), Value(0.4)}), listed({Value(0.1), Value(0.0)})}); set(g_84547, NM(57), t199893, SITE(126202)); t199893; });
return g_84547;
}
// r4 103528
Value f14112(Value n3_85702, Value i_85692) { Globals& G = *now_; 
return ({ const Value t203171[] = {get(i_85692, NM(516), SITE(128380)), n3_85702}; call(G.hash_268, undefined, t203171, uint32_t(2)); });
}
Value w14112(const Call& c) { (void)c; const Value i_85692 = c.fn->held_()[0]; return Value(f14112(c[0], i_85692)); }
// roof6 104500
Value f14157(double a2_85980, double w_85981, double y_85982, double h4_85983, Value P15_85970, Value green5_85973, Value T6_85969) { 
(void)({ const Value t203949 = P15_85970; ({ const Value t203950[] = {listed({listed({Value((a2_85980 - w_85981)), Value((y_85982 + 0.5))}), listed({Value((a2_85980 - (w_85981 * 0.9))), Value(y_85982), Value((a2_85980 - (w_85981 * 0.74))), Value((y_85982 + h4_85983))}), listed({Value((a2_85980 + (w_85981 * 0.74))), Value((y_85982 + h4_85983))}), listed({Value((a2_85980 + (w_85981 * 0.9))), Value(y_85982), Value((a2_85980 + w_85981)), Value((y_85982 + 0.5))}), listed({Value((a2_85980 + (w_85981 * 0.88))), Value((y_85982 - 0.3))}), listed({Value((a2_85980 - (w_85981 * 0.88))), Value((y_85982 - 0.3))})}), green5_85973}; invoke(t203949, NM(722), SITE(128826), t203950, uint32_t(2)); }); });
for (Walk t203951(listed({Value((-1.0)), Value(1.0)})); t203951.next();) { Value d_85984 = t203951.now();
(void)({ const Value t203952 = P15_85970; ({ const Value t203953[] = {listed({listed({Value((a2_85980 + ((num(d_85984) * w_85981) * 0.7))), Value((y_85982 + h4_85983))}), listed({Value((a2_85980 + ((num(d_85984) * w_85981) * 0.5))), Value(((y_85982 + h4_85983) + 1.2)), Value((a2_85980 + ((num(d_85984) * w_85981) * 0.3))), Value(((y_85982 + h4_85983) + 0.5))}), listed({Value((a2_85980 + ((num(d_85984) * w_85981) * 0.16))), Value((y_85982 + h4_85983)), Value((a2_85980 + ((num(d_85984) * w_85981) * 0.1))), Value(((y_85982 + h4_85983) + 0.7))})}), null, ({ const Value t203954 = T6_85969; ({ const Value t203955[] = {listed({Value(214.0), Value(120.0), Value(70.0)})}; invoke(t203954, NM(484), SITE(128827), t203955, uint32_t(1)); }); })}; invoke(t203952, NM(722), SITE(128828), t203953, uint32_t(3)); }); });
}
(void)({ const Value t203956 = P15_85970; ({ const Value t203957[] = {Value(a2_85980), Value(((y_85982 + h4_85983) + 0.7)), Value(0.32), ({ const Value t203958 = T6_85969; ({ const Value t203959[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; invoke(t203958, NM(484), SITE(128829), t203959, uint32_t(1)); }); })}; invoke(t203956, NM(349), SITE(128830), t203957, uint32_t(4)); }); });
return undefined;
}
// glasshouses 104673
Value w14175(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86106 = c[0]; Value i_86107 = c[1]; Value T6_86108 = c[2]; 
const Value t204363 = T6_86108; needObject(t204363); Value r4_86109 = get(t204363, NM(61), SITE(129036)); const Value t204364 = K2_86106; needObject(t204364); Value L5_86110 = get(t204364, NM(207), SITE(129037)); Value c2_86111 = get(t204364, NM(186), SITE(129038)); Value P15_86112 = ({ const Value t204365[] = {K2_86106, T6_86108}; call(G.P0_3278, undefined, t204365, uint32_t(2)); }); double n3_86113 = 9.0;
{ double y_86114 = 2.0;
for (; (y_86114 >= 0.0); (y_86114 = (y_86114 - 1.0))) {
{
double b_86115 = (y_86114 * 3.4);
{ double e_86116 = 0.0;
for (; (e_86116 < n3_86113); (e_86116 = (e_86116 + 1.0))) {
{
double a2_86117 = ({ double t204368 = ((e_86116 - (n3_86113 / 2.0)) * 8.4); (t204368 + (y_86114 * 2.0)); }); Value k_86118 = ({ const Value t204369[] = {get(i_86107, NM(516), SITE(129039)), Value(y_86114), Value(e_86116)}; call(G.hash_268, undefined, t204369, uint32_t(3)); }); Value q2_86119 = (less(k_86118, Value(0.4), 0) ? listed({Value(255.0), Value(176.0), Value(206.0)}) : (less(k_86118, Value(0.7), 0) ? listed({Value(255.0), Value(226.0), Value(176.0)}) : listed({Value(236.0), Value(240.0), Value(255.0)})));
(void)({ const Value t204370 = P15_86112; ({ const Value t204371[] = {listed({listed({Value(a2_86117), Value(b_86115)}), listed({Value(a2_86117), Value((b_86115 + 2.4))}), listed({Value((a2_86117 + 0.4)), Value((b_86115 + 4.4)), Value((a2_86117 + 4.0)), Value((b_86115 + 4.5))}), listed({Value((a2_86117 + 7.6)), Value((b_86115 + 4.4)), Value((a2_86117 + 8.0)), Value((b_86115 + 2.4))}), listed({Value((a2_86117 + 8.0)), Value(b_86115)})}), ({ const Value t204372 = K2_86106; ({ const Value t204373[] = {({ const Value t204374 = K2_86106; ({ const Value t204375[] = {({ const Value t204376 = K2_86106; ({ const Value t204377[] = {({ const Value t204378 = L5_86110; ({ const Value t204379[] = {listed({Value(196.0), Value(206.0), Value(200.0)})}; invoke(t204378, NM(193), SITE(129040), t204379, uint32_t(1)); }); }), get(L5_86110, NM(506), SITE(129041)), Value(0.25)}; invoke(t204376, NM(480), SITE(129042), t204377, uint32_t(3)); }); }), q2_86119, Value(({ double t204382 = (0.75 * num(get(L5_86110, NM(65), SITE(129043)))); (t204382 * num(({ const Value t204380 = L5_86110; ({ const Value t204381[] = {k_86118, Value(0.4)}; invoke(t204380, NM(154), SITE(129044), t204381, uint32_t(2)); }); }))); }))}; invoke(t204374, NM(480), SITE(129045), t204375, uint32_t(3)); }); })}; invoke(t204372, NM(479), SITE(129046), t204373, uint32_t(1)); }); })}; invoke(t204370, NM(722), SITE(129047), t204371, uint32_t(2)); }); });
if (less(get(T6_86108, NM(302), SITE(129048)), Value(1.8), 1)) {
(void)({ const Value t204383 = P15_86112; ({ const Value t204384[] = {listed({listed({listed({Value((a2_86117 + 2.6)), Value(b_86115)}), listed({Value((a2_86117 + 2.6)), Value((b_86115 + 4.3))})}), listed({listed({Value((a2_86117 + 5.4)), Value(b_86115)}), listed({Value((a2_86117 + 5.4)), Value((b_86115 + 4.3))})}), listed({listed({Value(a2_86117), Value((b_86115 + 2.4))}), listed({Value((a2_86117 + 8.0)), Value((b_86115 + 2.4))})})}), ({ const Value t204385 = K2_86106; ({ const Value t204386[] = {get(K2_86106, NM(49), SITE(129049)), Value(0.3)}; invoke(t204385, NM(479), SITE(129050), t204386, uint32_t(2)); }); }), Value(0.7)}; invoke(t204383, NM(210), SITE(129051), t204384, uint32_t(3)); }); });
}
(void)({ const Value t204387 = P15_86112; ({ const Value t204388[] = {Value((a2_86117 + 0.5)), Value((b_86115 + 0.1)), Value(7.0), Value(0.9), ({ const Value t204389 = T6_86108; ({ const Value t204390[] = {({ Value t204393 = listed({listed({Value(206.0), Value(92.0), Value(120.0)}), listed({Value(226.0), Value(188.0), Value(90.0)}), listed({Value(214.0), Value(214.0), Value(204.0)}), listed({Value(160.0), Value(96.0), Value(160.0)})}); element(t204393, Jmod(num(({ double t204392 = ({ double t204391 = e_86116; (t204391 + y_86114); }); add(Value(t204392), get(i_86107, NM(516), SITE(129052))); })), 4.0)); })}; invoke(t204389, NM(484), SITE(129053), t204390, uint32_t(1)); }); }), Value(false)}; invoke(t204387, NM(488), SITE(129054), t204388, uint32_t(6)); }); });
}
} }
}
} }
if (less(get(L5_86110, NM(65), SITE(129055)), Value(0.01), 1)) {
(void)({ const Value t204394[] = {K2_86106, ({ const Value t204395 = P15_86112; ({ const Value t204396[] = {Value(0.0)}; invoke(t204395, NM(481), SITE(129056), t204396, uint32_t(1)); }); }), ({ const Value t204397 = P15_86112; ({ const Value t204398[] = {Value(6.0)}; invoke(t204397, NM(485), SITE(129057), t204398, uint32_t(1)); }); }), Value((40.0 * num(get(T6_86108, NM(302), SITE(129058))))), listed({Value(255.0), Value(196.0), Value(206.0)}), Value((0.34 * num(get(L5_86110, NM(65), SITE(129059)))))}; call(G.glow3_3199, undefined, t204394, uint32_t(6)); });
}
(void)({ r4_86109; undefined; });
(void)({ c2_86111; undefined; });
return undefined;
}
// seaglow 105327
Value w14229(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86590 = c[0]; Value q2_86591 = c[1]; Value T6_86592 = c[2]; 
const Value t205784 = K2_86590; needObject(t205784); Value c2_86593 = get(t205784, NM(186), SITE(129941)); Value css12_86594 = get(t205784, NM(479), SITE(129942)); Value L5_86595 = get(t205784, NM(207), SITE(129943)); Value time_86596 = get(t205784, NM(507), SITE(129944));
{ double j_86597 = 0.0;
for (; (j_86597 < 60.0); (j_86597 = (j_86597 + 1.0))) {
{
double z_86598 = (104.0 + (60.0 * Jpow(num(({ const Value t205786[] = {get(q2_86591, NM(532), SITE(129945)), Value(j_86597)}; call(G.hash_268, undefined, t205786, uint32_t(2)); })), 2.0))); Value X_86599 = ({ Value t205788 = get(q2_86591, NM(103), SITE(129946)); add(t205788, Value(((num(({ const Value t205787[] = {get(q2_86591, NM(532), SITE(129947)), Value(j_86597), Value(1.0)}; call(G.hash_268, undefined, t205787, uint32_t(3)); })) - 0.5) * 130.0))); }); double p_86600 = Jpow(Jmax(0.0, std::sin(({ double t205790 = ((num(time_86596) * 1.1) + (z_86598 * 0.3)); (t205790 + (2.0 * num(({ const Value t205789[] = {get(q2_86591, NM(532), SITE(129948)), Value(j_86597), Value(2.0)}; call(G.hash_268, undefined, t205789, uint32_t(3)); })))); }))), 3.0); Value x_86601 = ({ const Value t205791 = K2_86590; ({ const Value t205792[] = {X_86599, Value(z_86598)}; invoke(t205791, NM(523), SITE(129949), t205792, uint32_t(2)); }); }); Value y_86602 = ({ const Value t205793 = K2_86590; ({ const Value t205794[] = {Value(0.0), Value(z_86598)}; invoke(t205793, NM(524), SITE(129950), t205794, uint32_t(2)); }); });
if (((((p_86600 < 0.05) || less(x_86601, get(get(K2_86590, NM(488), SITE(129951)), NM(7), SITE(129952)), 0)) || less(x_86601, get(K2_86590, NM(526), SITE(129953)), 1)) || less(({ const Value t205795 = get(K2_86590, NM(104), SITE(129954)); ({ const Value t205796[] = {X_86599, Value(104.0)}; invoke(t205795, NM(81), SITE(129955), t205796, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
(void)({ const Value t205798 = ({ const Value t205797[] = {listed({Value(90.0), Value(200.0), Value(255.0)}), Value(((0.8 * p_86600) * num(get(L5_86595, NM(65), SITE(129956)))))}; call(css12_86594, undefined, t205797, uint32_t(2)); }); set(c2_86593, NM(27), t205798, SITE(129957)); t205798; });
(void)({ const Value t205799 = c2_86593; ({ const Value t205800[] = {Value(((num(x_86601) - 2.0) - (3.0 * p_86600))), y_86602, Value((4.0 + (7.0 * p_86600))), Value(1.1)}; invoke(t205799, NM(46), SITE(129958), t205800, uint32_t(4)); }); });
}
} }
(void)({ T6_86592; undefined; });
return undefined;
}
// species 107297
Value w14398(const Call& c) { (void)c;     Value r4_87594 = c[0]; 
return (less(r4_87594, Value(0.26), 0) ? listed({TX(13073), Value(1.6), Value(3.4)}) : (less(r4_87594, Value(0.5), 0) ? listed({TX(13213), Value(1.0), Value(2.4)}) : (less(r4_87594, Value(0.74), 0) ? listed({TX(2571), Value(1.6), Value(3.4)}) : (less(r4_87594, Value(0.86), 0) ? listed({TX(1983), Value(4.0), Value(8.0)}) : listed({TX(504), Value(0.7), Value(2.6)})))));
}
// fair 108671
Value w14501(const Call& c) { Globals& G = *now_; (void)c;     Value e_87892 = c[0]; 
return ({ const Value t209154 = ({ const Value t209153[] = {e_87892}; call(G.day12_3407, undefined, t209153, uint32_t(1)); }); !truthy(t209154) ? t209154 : Value(less(get(get(e_87892, NM(504), SITE(131868)), NM(542), SITE(131869)), Value(0.15), 0)); });
}
// palmetto 109669
Value w14569(const Call& c) { Globals& G = *now_; (void)c;     Value s2_88112 = c[0]; 
Value m3_88113 = Value(array());
{ double i_88114 = 0.0;
for (; (i_88114 < 6.0); (i_88114 = (i_88114 + 1.0))) {
{
Value a2_88115 = ({ Value t209449 = ({ const Value t209447[] = {Value(0.25), Value((M_PI - 0.25)), Value((i_88114 / 5.0))}; call(G.mix3_265, undefined, t209447, uint32_t(3)); }); add(t209449, Value((0.2 * (num(({ const Value t209448[] = {s2_88112, Value(i_88114)}; call(G.hash_268, undefined, t209448, uint32_t(2)); })) - 0.5)))); }); double L5_88116 = (0.5 + (0.24 * num(({ const Value t209450[] = {s2_88112, Value(i_88114), Value(2.0)}; call(G.hash_268, undefined, t209450, uint32_t(3)); })))); double x_88117 = ((std::cos(num(a2_88115)) * L5_88116) * 0.9); double y_88118 = (std::sin(num(a2_88115)) * L5_88116); Value fan2_88119 = listed({listed({Value((x_88117 * 0.9)), Value((y_88118 * 0.9))})});
(void)({ const Value t209451 = m3_88113; ({ const Value t209452[] = {({ const Value t209453[] = {Value(0.0), Value(0.0), Value(x_88117), Value(y_88118), Value(0.012), Value(0.008)}; call(G.stick3_3208, undefined, t209453, uint32_t(6)); })}; invoke(t209451, NM(2), SITE(132032), t209452, uint32_t(1)); }); });
{ double e_88120 = 0.0;
for (; (e_88120 <= 8.0); (e_88120 = (e_88120 + 1.0))) {
{
Value b_88121 = add(a2_88115, Value(((e_88120 - 4.0) * 0.32))); double r4_88122 = (truthy(double(i32(e_88120) & i32(1.0))) ? 0.32 : 0.17);
(void)({ const Value t209455 = fan2_88119; ({ const Value t209456[] = {listed({Value((x_88117 + (std::cos(num(b_88121)) * r4_88122))), Value(Jmax(0.01, (y_88118 + ((std::sin(num(b_88121)) * r4_88122) * 0.9))))})}; invoke(t209455, NM(2), SITE(132033), t209456, uint32_t(1)); }); });
}
} }
(void)({ const Value t209457 = m3_88113; ({ const Value t209458[] = {fan2_88119}; invoke(t209457, NM(2), SITE(132034), t209458, uint32_t(1)); }); });
}
} }
return ({ const Value t209459[] = {m3_88113}; call(G.many3_3207, undefined, t209459, uint32_t(1)); });
}
// function 110015
Value w14592(const Call& c) { (void)c;     Value __88161 = c[0]; Value s2_88162 = c[1]; 
return ({ const Value t209522 = global(NM(122), SITE(132051)); ({ const Value t209523[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w14593, "", 2, {s2_88162}, 2))}; invoke(t209522, NM(123), SITE(132052), t209523, uint32_t(2)); }); });
}
// function 111137
Value w14679(const Call& c) { (void)c;   const Value K2_88925 = c.fn->held_()[0]; const Value q2_88926 = c.fn->held_()[1];  Value X_88929 = c[0]; 
return ({ const Value t212003 = get(K2_88925, NM(104), SITE(133524)); ({ const Value t212004[] = {X_88929, get(q2_88926, NM(522), SITE(133525))}; invoke(t212003, NM(81), SITE(133526), t212004, uint32_t(2)); }); });
}
// function 112821
Value w14800(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_89640 = c.fn->held_()[0]; const Value P15_89643 = c.fn->held_()[1];  Value l_89651 = c[0]; Value e_89652 = c[1]; 
return ({ const Value t214020[] = {K2_89640, P15_89643, l_89651, Value(0.0), Value((17.6 - (num(e_89652) * 1.9))), Value(1.6), get(G.NEON3_3193, NM(1042), SITE(134802))}; call(G.neonText2_3201, undefined, t214020, uint32_t(7)); });
}
// feedstore 113130
Value w14823(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89838 = c[0]; Value i_89839 = c[1]; Value T6_89840 = c[2]; 
Value P15_89841 = ({ const Value t214662[] = {K2_89838, T6_89840}; call(G.P04_3508, undefined, t214662, uint32_t(2)); }); const Value t214663 = T6_89840; needObject(t214663); Value mat5_89842 = get(t214663, NM(484), SITE(135123)); Value r4_89843 = get(t214663, NM(61), SITE(135124)); double k_89844 = Jmod(num(get(i_89839, NM(516), SITE(135125))), 3.0); Value wall6_89845 = ({ const Value t214664[] = {element(listed({listed({Value(176.0), Value(84.0), Value(66.0)}), listed({Value(226.0), Value(214.0), Value(178.0)}), listed({Value(112.0), Value(136.0), Value(128.0)})}), k_89844)}; call(mat5_89842, undefined, t214664, uint32_t(1)); }); Value w_89846 = ({ const Value t214665[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(mat5_89842, undefined, t214665, uint32_t(1)); });
(void)({ const Value t214666 = P15_89841; ({ const Value t214667[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(5.0), wall6_89845}; invoke(t214666, NM(488), SITE(135126), t214667, uint32_t(5)); }); });
(void)({ const Value t214668 = P15_89841; ({ const Value t214669[] = {Value((-10.0)), Value(4.8), Value(20.0), Value(3.0), wall6_89845}; invoke(t214668, NM(488), SITE(135127), t214669, uint32_t(5)); }); });
(void)({ const Value t214670 = P15_89841; ({ const Value t214671[] = {TX(13473), Value(0.0), Value(5.8), Value(1.5), w_89846}; invoke(t214670, NM(39), SITE(135128), t214671, uint32_t(5)); }); });
(void)({ const Value t214672 = P15_89841; ({ const Value t214673[] = {listed({listed({Value((-14.6)), Value(3.4)}), listed({Value((-13.0)), Value(4.2)}), listed({Value(13.0), Value(4.2)}), listed({Value(14.6), Value(3.4)})}), ({ const Value t214674[] = {G.TIN5_3506}; call(mat5_89842, undefined, t214674, uint32_t(1)); })}; invoke(t214672, NM(487), SITE(135129), t214673, uint32_t(2)); }); });
(void)({ const Value t214675 = P15_89841; ({ const Value t214676[] = {({ const Value t214677 = listed({Value((-14.0)), Value((-7.0)), Value(0.0), Value(7.0), Value(14.0)}); ({ const Value t214678[] = {Value(function(w14824, "", 1, {}, 2))}; invoke(t214677, NM(16), SITE(135130), t214678, uint32_t(1)); }); }), w_89846, Value(1.6)}; invoke(t214675, NM(210), SITE(135131), t214676, uint32_t(3)); }); });
for (Walk t214679(listed({Value((-11.0)), Value(4.4)})); t214679.next();) { Value x_89848 = t214679.now();
(void)({ const Value t214680 = P15_89841; ({ const Value t214681[] = {x_89848, Value(0.9), Value(5.0), Value(1.8), ({ const Value t214682[] = {K2_89838, ({ const Value t214683[] = {add(x_89848, Value(20.0))}; call(r4_89843, undefined, t214683, uint32_t(1)); })}; call(G.pane7_3197, undefined, t214682, uint32_t(2)); })}; invoke(t214680, NM(488), SITE(135132), t214681, uint32_t(5)); }); });
}
(void)({ const Value t214684 = P15_89841; ({ const Value t214685[] = {Value((-1.6)), Value(0.0), Value(3.0), Value(2.7), ({ const Value t214686[] = {listed({Value(84.0), Value(74.0), Value(66.0)})}; call(mat5_89842, undefined, t214686, uint32_t(1)); })}; invoke(t214684, NM(488), SITE(135133), t214685, uint32_t(5)); }); });
{ double e_89849 = 0.0;
for (; (e_89849 < 6.0); (e_89849 = (e_89849 + 1.0))) {
(void)({ const Value t214688 = P15_89841; ({ const Value t214689[] = {Value((14.6 + (Jmod(e_89849, 3.0) * 1.5))), Value((double(i32((e_89849 / 3.0)) | i32(0.0)) * 0.9)), Value(1.4), Value(0.85), ({ const Value t214690[] = {listed({Value(206.0), Value(178.0), Value(104.0)})}; call(mat5_89842, undefined, t214690, uint32_t(1)); })}; invoke(t214688, NM(488), SITE(135134), t214689, uint32_t(5)); }); });
} }
{ double e_89850 = 0.0;
for (; (e_89850 < 4.0); (e_89850 = (e_89850 + 1.0))) {
(void)({ const Value t214692 = P15_89841; ({ const Value t214693[] = {Value(((-6.0) + (e_89850 * 0.9))), Value(0.0), Value(0.8), Value((0.5 + (0.2 * double(i32(e_89850) & i32(1.0))))), ({ const Value t214694[] = {(truthy(double(i32(e_89850) & i32(1.0))) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(186.0), Value(160.0), Value(120.0)}))}; call(mat5_89842, undefined, t214694, uint32_t(1)); })}; invoke(t214692, NM(488), SITE(135135), t214693, uint32_t(5)); }); });
} }
(void)({ const Value t214695 = K2_89838; ({ const Value t214696[] = {TX(1435), get(i_89839, NM(103), SITE(135136)), get(i_89839, NM(522), SITE(135137)), made(SHAPE(2132), {({ const Value t214697 = P15_89841; ({ const Value t214698[] = {Value(7.8)}; invoke(t214697, NM(485), SITE(135138), t214698, uint32_t(1)); }); }), Value(1.0), Value(0.0), TX(11993), TX(13474), Value(0.8)})}; invoke(t214695, NM(1161), SITE(135139), t214696, uint32_t(4)); }); });
(void)({ const Value t214699[] = {K2_89838, made(SHAPE(521), {TX(1738), Value((num(get(i_89839, NM(103), SITE(135140))) - 19.0)), Value(1.0), Value(0.0), Value(5.0), ({ Value t214700 = G.COATS5_3450; element(t214700, Jmod(num(get(i_89839, NM(516), SITE(135141))), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_89839, NM(522), SITE(135142))) - 2.0)), Value(function(w14825, "", 1, {K2_89838, i_89839}, 2))}; call(G.park_3449, undefined, t214699, uint32_t(4)); });
if (truthy(({ const Value t214701[] = {K2_89838}; call(G.day13_3513, undefined, t214701, uint32_t(1)); }))) {
(void)({ const Value t214702 = K2_89838; ({ const Value t214703[] = {add(get(i_89839, NM(103), SITE(135143)), Value(13.6)), Value((num(get(i_89839, NM(522), SITE(135144))) - 1.6)), ({ Obj* t214704 = object(3); copyInto(t214704, ({ const Value t214705 = K2_89838; ({ const Value t214706[] = {get(i_89839, NM(516), SITE(135145))}; invoke(t214705, NM(578), SITE(135146), t214706, uint32_t(1)); }); })); t214704->put(NM(361), TX(1080)); t214704->put(NM(370), Value(1.0)); Value{t214704}; })}; invoke(t214702, NM(579), SITE(135147), t214703, uint32_t(3)); }); });
}
(void)({ const Value t214707[] = {K2_89838, P15_89841, listed({listed({Value((-7.0)), Value(3.2)}), listed({Value(7.0), Value(3.2)})}), G.WARM19_3501, Value(1.0), Value(3.0)}; call(G.lampRow_3258, undefined, t214707, uint32_t(6)); });
return undefined;
}
// function 113546
Value w14866(const Call& c) { (void)c;     Value __90159 = c[0]; Value e_90160 = c[1]; 
return listed({listed({Value((-18.0)), Value((15.0 + (num(e_90160) * 8.0)))}), listed({Value((-9.0)), Value((15.0 + (num(e_90160) * 8.0)))})});
}
// x 113803
double f14898(double u_90350, double a2_90344, double d_90347) { 
return (a2_90344 + (u_90350 * d_90347));
}
// small7 114225
Value w14940(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90589 = c[0]; Value name_90590 = c[1]; Value X_90591 = c[2]; Value z_90592 = c[3]; Value seed2_90593 = c[4]; 
double m3_90594 = ({ Value t216952 = get(K2_90589, NM(116), SITE(136368)); (num(t216952) / num(add(z_90592, get(K2_90589, NM(517), SITE(136369))))); }); Value y_90595 = ({ const Value t216953 = K2_90589; ({ const Value t216954[] = {({ const Value t216955 = get(K2_90589, NM(104), SITE(136370)); ({ const Value t216956[] = {X_90591, z_90592}; invoke(t216955, NM(81), SITE(136371), t216956, uint32_t(2)); }); }), z_90592}; invoke(t216953, NM(524), SITE(136372), t216954, uint32_t(2)); }); }); Value x_90596 = ({ const Value t216957 = K2_90589; ({ const Value t216958[] = {X_90591, z_90592}; invoke(t216957, NM(523), SITE(136373), t216958, uint32_t(2)); }); }); Value mat5_90597 = ({ const Value t216959[] = {K2_90589}; call(G.near6_3195, undefined, t216959, uint32_t(1)); });
if ((less(x_90596, Value((num(get(get(K2_90589, NM(488), SITE(136374)), NM(7), SITE(136375))) - 90.0)), 0) || less(x_90596, add(get(K2_90589, NM(526), SITE(136376)), Value(90.0)), 1))) {
return undefined;
}
(void)({ Value t216961; t216961 = ({ const Value t216962 = get(G.view6_3494, NM(1566), SITE(136377)); const Value t216963 = element(t216962, name_90590); if (t216963.none()) goto L216960; ({ const Value t216964[] = {K2_90589, made(SHAPE(2135), {X_90591, z_90592, seed2_90593, name_90590, Value(function(w14941, "r", 1, {seed2_90593}, 2))}), made(SHAPE(2136), {Value(function(w14942, "r", 1, {seed2_90593}, 2)), Value(m3_90594), x_90596, y_90595, mat5_90597, ({ const Value t216965 = K2_90589; ({ const Value t216966[] = {get(K2_90589, NM(49), SITE(136378)), Value(0.7)}; invoke(t216965, NM(479), SITE(136379), t216966, uint32_t(2)); }); }), ({ const Value t216967 = K2_90589; ({ const Value t216968[] = {get(K2_90589, NM(49), SITE(136380)), Value(0.7)}; invoke(t216967, NM(479), SITE(136381), t216968, uint32_t(2)); }); }), Value(function(w14943, "shade", 0, {}, 0)), Value(function(w14944, "at", 1, {K2_90589, z_90592}, 2)), Value(function(w14945, "field", 1, {K2_90589, z_90592}, 2))})}; call(t216963, t216962, t216964, uint32_t(3)); }); }); L216960: t216961; });
return undefined;
}
// chess 116543
Value w15156(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91451 = c[0]; 
(void)({ const Value t218544 = B14_91451; ({ const Value t218545[] = {Value((-0.5)), Value(0.7), Value(1.0), Value(0.08), element(G.STONE3_3655, 2.0)}; invoke(t218544, NM(488), SITE(137232), t218545, uint32_t(5)); }); });
(void)({ const Value t218546 = B14_91451; ({ const Value t218547[] = {Value((-0.12)), Value(0.0), Value(0.24), Value(0.7), element(G.STONE3_3655, 1.0)}; invoke(t218546, NM(488), SITE(137233), t218547, uint32_t(5)); }); });
{ double i_91452 = 0.0;
for (; (i_91452 < 6.0); (i_91452 = (i_91452 + 1.0))) {
(void)({ const Value t218549 = B14_91451; ({ const Value t218550[] = {Value(((-0.38) + (i_91452 * 0.14))), Value(0.78), Value(0.06), Value((0.14 + (0.05 * Jmod(i_91452, 3.0)))), ((i_91452 < 3.0) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : listed({Value(50.0), Value(44.0), Value(40.0)})), Value(0.0)}; invoke(t218549, NM(488), SITE(137234), t218550, uint32_t(6)); }); });
} }
for (Walk t218551(listed({Value((-1.0)), Value(1.0)})); t218551.next();) { Value s2_91453 = t218551.now();
(void)({ const Value t218552 = B14_91451; ({ const Value t218553[] = {Value(((num(s2_91453) * 0.95) - 0.2)), Value(0.0), Value(0.4), Value(0.46), element(G.STONE3_3655, 1.0)}; invoke(t218552, NM(488), SITE(137235), t218553, uint32_t(5)); }); });
}
return undefined;
}
// space 118778
Value w15294(const Call& c) { Globals& G = *now_; (void)c;     Value y_91871 = c[0]; 
return ({ const Value t219461[] = {G.LOW7_3753, G.TOP4_3752, ({ const Value t219462[] = {y_91871, Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t219462, uint32_t(3)); })}; call(G.mixc3_2579, undefined, t219461, uint32_t(3)); });
}
// function 120191
Value w15366(const Call& c) { (void)c;   const Value K2_92202 = c.fn->held_()[0]; const Value i_92203 = c.fn->held_()[1];  Value q2_92230 = c[0]; 
return ({ const Value t220446 = get(K2_92202, NM(104), SITE(138409)); ({ const Value t220447[] = {q2_92230, Value((num(get(i_92203, NM(522), SITE(138410))) - 6.0))}; invoke(t220446, NM(81), SITE(138411), t220447, uint32_t(2)); }); });
}
// function 120667
Value w15404(const Call& c) { (void)c;   const Value T6_92488 = c.fn->held_()[0];  Value q2_92493 = c[0]; 
return ({ const Value t221271 = T6_92488; ({ const Value t221272[] = {q2_92493}; invoke(t221271, NM(892), SITE(138865), t221272, uint32_t(1)); }); });
}
// function 121264
Value w15438(const Call& c) { (void)c;   const double R6_92620 = num(c.fn->held_()[0]);  Value u_92624 = c[0]; 
return listed({listed({Value((num(u_92624) * R6_92620)), Value(7.0)}), listed({Value(0.0), Value((-1.0))})});
}
// sasa 122452
Value w15570(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93370 = c[0]; 
Value m3_93371 = Value(array());
{ double i_93372 = 0.0;
for (; (i_93372 < 11.0); (i_93372 = (i_93372 + 1.0))) {
{
double u_93373 = (((i_93372 / 10.0) * 2.0) - 1.0); Value H7_93374 = ({ Value t223093 = ({ Value t223091 = listed({Value(0.7), Value(0.22), Value(0.48)}); element(t223091, Jmod(i_93372, 3.0)); }); add(t223093, Value((0.18 * num(({ const Value t223092[] = {s2_93370, Value(i_93372)}; call(G.hash_268, undefined, t223092, uint32_t(2)); }))))); }); double x_93375 = ((u_93373 * 0.62) + (0.05 * (num(({ const Value t223094[] = {s2_93370, Value(i_93372), Value(1.0)}; call(G.hash_268, undefined, t223094, uint32_t(3)); })) - 0.5)));
(void)({ const Value t223095 = m3_93371; ({ const Value t223096[] = {({ const Value t223097[] = {Value((u_93373 * 0.5)), Value(0.0), Value(x_93375), H7_93374, Value(0.009), Value(0.007)}; call(G.stick3_3208, undefined, t223097, uint32_t(6)); })}; invoke(t223095, NM(2), SITE(139892), t223096, uint32_t(1)); }); });
{ double e_93376 = 0.0;
for (; (e_93376 < 4.0); (e_93376 = (e_93376 + 1.0))) {
{
double a2_93377 = ((-0.5) + (((M_PI + 1.0) * ({ double t223100 = e_93376; (t223100 + (0.7 * (num(({ const Value t223099[] = {s2_93370, Value(i_93372), Value((5.0 + e_93376))}; call(G.hash_268, undefined, t223099, uint32_t(3)); })) - 0.5))); })) / 3.0)); double L5_93378 = (0.24 + (0.16 * num(({ const Value t223101[] = {s2_93370, Value(i_93372), Value((12.0 + e_93376))}; call(G.hash_268, undefined, t223101, uint32_t(3)); })))); double C7_93379 = std::cos(a2_93377); double S44_93380 = (std::sin(a2_93377) * 0.8); double w_93381 = 0.052; double X_93382 = (x_93375 + (C7_93379 * L5_93378)); double Y_93383 = (num(add(H7_93374, Value((S44_93380 * L5_93378)))) - (0.05 * std::fabs(C7_93379)));
(void)({ const Value t223102 = m3_93371; ({ const Value t223103[] = {listed({listed({Value(x_93375), H7_93374}), listed({Value(((x_93375 + ((C7_93379 * L5_93378) * 0.45)) - (S44_93380 * w_93381))), add(add(H7_93374, Value(((S44_93380 * L5_93378) * 0.5))), Value((C7_93379 * w_93381)))}), listed({Value(X_93382), Value(Jmax(0.01, Y_93383))}), listed({Value(((x_93375 + ((C7_93379 * L5_93378) * 0.45)) + (S44_93380 * w_93381))), Value((num(add(H7_93374, Value(((S44_93380 * L5_93378) * 0.5)))) - (C7_93379 * w_93381)))})})}; invoke(t223102, NM(2), SITE(139893), t223103, uint32_t(1)); }); });
}
} }
}
} }
return ({ const Value t223104[] = {m3_93371}; call(G.many3_3207, undefined, t223104, uint32_t(1)); });
}
// function 122488
Value w15575(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93401 = c[0]; 
return ({ const Value t223119[] = {add(s2_93401, Value(4.0))}; call(G.thicket_3225, undefined, t223119, uint32_t(1)); });
}
// function 123129
Value w15612(const Call& c) { (void)c;     Value z_93613 = c[0]; 
return Value(double(i32(num(z_93613)) | i32(0.0)));
}
// suburb 123720
Value w15636(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93693 = c[0]; Value P15_93694 = c[1]; Value r4_93695 = c[2]; Value i_93696 = c[3]; Value G23_93697 = c[4]; Value X_93698 = c[5]; 
Value u_93699 = ({ const Value t223602[] = {Value(1.0)}; call(r4_93695, undefined, t223602, uint32_t(1)); }); double n3_93700 = ((std::fabs(num(i_93696)) * 4.0) + 7.0);
if (less(u_93699, Value(0.14), 0)) {
(void)({ const Value t223603[] = {K2_93693, P15_93694, Value(0.5), Value((num(G23_93697) - 2.0)), Value(n3_93700), X_93698, Value((3.0 + double(i32((num(({ const Value t223604[] = {Value(2.0)}; call(r4_93695, undefined, t223604, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.flats2_4007, undefined, t223603, uint32_t(7)); });
} else {
if (less(u_93699, Value(0.24), 0)) {
{
(void)f3884(K2_93693, P15_93694, 0.4, (num(G23_93697) - 0.8), n3_93700, X_93698);
}
} else {
if (less(u_93699, Value(0.3), 0)) {
{
(void)({ const Value t223605[] = {K2_93693, P15_93694, Value(0.0), Value((num(G23_93697) * 0.6)), Value(n3_93700), X_93698}; call(G.oldshop_4009, undefined, t223605, uint32_t(6)); });
(void)f3846(K2_93693, P15_93694, Value((num(G23_93697) * 0.68)), Value(n3_93700), MISSING);
}
} else {
{
(void)({ const Value t223606[] = {K2_93693, P15_93694, Value(0.4), Value((num(G23_93697) - 0.8)), Value(n3_93700), X_93698}; call(G.villa_4014, undefined, t223606, uint32_t(6)); });
}
}
}
}
return undefined;
}
// function 125418
Value w15692(const Call& c) { (void)c;   Box* q2_94054 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __94057 = c[0]; Value e_94058 = c[1]; 
return listed({Value(((-66.0) + ((132.0 * num(e_94058)) / 12.0))), Value(f15691((num(e_94058) / 12.0), q2_94054))});
}
// surf 126137
Value w15758(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94581 = c[0]; Value P15_94582 = c[1]; Value a2_94583 = c[2]; Value b_94584 = c[3]; 
Value col_94585 = ({ const Value t226015 = K2_94581; ({ const Value t226016[] = {({ const Value t226017 = K2_94581; ({ const Value t226018[] = {get(get(K2_94581, NM(207), SITE(141352)), NM(506), SITE(141353)), G.WHITE25_3908, Value(0.6)}; invoke(t226017, NM(480), SITE(141354), t226018, uint32_t(3)); }); }), Value(0.6)}; invoke(t226015, NM(479), SITE(141355), t226016, uint32_t(2)); }); }); double n3_94586 = 7.0;
{ double e_94587 = 0.0;
for (; (e_94587 < n3_94586); (e_94587 = (e_94587 + 1.0))) {
{
double u_94588 = (0.5 + (0.5 * std::sin(({ double t226020 = (num(get(K2_94581, NM(507), SITE(141356))) * 0.7); (t226020 + (e_94587 * 1.7)); })))); Value x02_94589 = ({ const Value t226021[] = {a2_94583, b_94584, Value((({ double t226023 = e_94587; (t226023 + (0.3 * num(({ const Value t226022[] = {Value(e_94587), Value(3.0)}; call(G.hash_268, undefined, t226022, uint32_t(2)); })))); }) / n3_94586))}; call(G.mix3_265, undefined, t226021, uint32_t(3)); }); Value x12_94590 = add(x02_94589, Value(({ double t226025 = ((num(b_94584) - num(a2_94583)) / n3_94586); (t226025 * (0.5 + (0.4 * num(({ const Value t226024[] = {Value(e_94587), Value(5.0)}; call(G.hash_268, undefined, t226024, uint32_t(2)); }))))); })));
(void)({ const Value t226026 = P15_94582; ({ const Value t226027[] = {listed({listed({x02_94589, Value((-0.5))}), listed({({ const Value t226028[] = {x02_94589, x12_94590, Value(0.5)}; call(G.mix3_265, undefined, t226028, uint32_t(3)); }), Value((0.05 + ((0.7 * u_94588) * num(({ const Value t226029[] = {Value(e_94587), Value(7.0)}; call(G.hash_268, undefined, t226029, uint32_t(2)); }))))), x12_94590, Value((-0.5))}), listed({({ const Value t226030[] = {x02_94589, x12_94590, Value(0.5)}; call(G.mix3_265, undefined, t226030, uint32_t(3)); }), Value((-0.3)), x02_94589, Value((-0.5))})}), col_94585, Value(false)}; invoke(t226026, NM(722), SITE(141357), t226027, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 126393
Value w15772(const Call& c) { (void)c;   const Value q2_94665 = c.fn->held_()[0];  Value e_94666 = c[0]; 
return ({ const Value t226163[] = {({ const Value t226164 = q2_94665; ({ const Value t226165[] = {e_94666, add(e_94666, Value(2.0))}; invoke(t226164, NM(74), SITE(141445), t226165, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(141444)), undefined, t226163, uint32_t(2)); });
}
// cherrypicnic 127134
Value w15859(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95202 = c[0]; Value q2_95203 = c[1]; Value T6_95204 = c[2]; 
Value P15_95205 = ({ const Value t227800[] = {K2_95202, T6_95204}; call(G.at11_4075, undefined, t227800, uint32_t(2)); }); Value f3_95206 = ({ const Value t227801[] = {K2_95202}; call(G.near6_3195, undefined, t227801, uint32_t(1)); });
(void)({ const Value t227802[] = {K2_95202, P15_95205, Value((-1.4)), Value(7.0), TX(1823), ({ const Value t227803[] = {get(q2_95203, NM(532), SITE(142407)), Value(6.0)}; call(G.mod2_3982, undefined, t227803, uint32_t(2)); })}; call(G.grow2_3969, undefined, t227802, uint32_t(6)); });
(void)({ const Value t227804[] = {K2_95202, P15_95205, Value(4.6), Value(6.0), TX(1823), ({ const Value t227805[] = {add(get(q2_95203, NM(532), SITE(142408)), Value(1.0)), Value(6.0)}; call(G.mod2_3982, undefined, t227805, uint32_t(2)); })}; call(G.grow2_3969, undefined, t227804, uint32_t(6)); });
(void)({ const Value t227806 = P15_95205; ({ const Value t227807[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(3.4), Value(0.0)}), listed({Value(3.8), Value((-0.3))}), listed({Value((-3.4)), Value((-0.3))})}), ({ const Value t227808[] = {listed({Value(60.0), Value(118.0), Value(190.0)})}; call(f3_95206, undefined, t227808, uint32_t(1)); })}; invoke(t227806, NM(487), SITE(142409), t227807, uint32_t(2)); }); });
{ double e_95207 = 0.0;
for (; (e_95207 < 5.0); (e_95207 = (e_95207 + 1.0))) {
(void)({ const Value t227810[] = {K2_95202, Value(({ double t227811 = (num(get(q2_95203, NM(103), SITE(142410))) - 2.5); (t227811 + (e_95207 * 1.25)); })), Value((num(get(q2_95203, NM(522), SITE(142411))) - 0.25)), ({ Obj* t227812 = object(3); copyInto(t227812, ({ const Value t227813 = K2_95202; ({ const Value t227814[] = {({ Value t227815 = get(q2_95203, NM(532), SITE(142412)); add(t227815, Value((e_95207 * 13.0))); })}; invoke(t227813, NM(578), SITE(142413), t227814, uint32_t(1)); }); })); t227812->put(NM(361), ({ Value t227818 = listed({TX(1083), TX(13604), TX(13604), TX(1083), TX(13604)}); element(t227818, ({ const Value t227816[] = {({ double t227817 = e_95207; add(Value(t227817), get(q2_95203, NM(532), SITE(142414))); }), Value(5.0)}; call(G.mod2_3982, undefined, t227816, uint32_t(2)); })); })); t227812->put(NM(370), Value((((e_95207 > 2.0) || (e_95207 == 1.0)) ? (-1.0) : 1.0))); Value{t227812}; })}; call(G.onFloor_4074, undefined, t227810, uint32_t(4)); });
} }
(void)({ const Value t227819 = P15_95205; ({ const Value t227820[] = {Value((-0.4)), Value(0.0), Value(0.6), Value(0.3), ({ const Value t227821[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; call(f3_95206, undefined, t227821, uint32_t(1)); })}; invoke(t227819, NM(488), SITE(142415), t227820, uint32_t(5)); }); });
(void)({ const Value t227822 = P15_95205; ({ const Value t227823[] = {Value(1.2), Value(0.0), Value(0.3), Value(0.4), ({ const Value t227824[] = {listed({Value(123.0), Value(146.0), Value(96.0)})}; call(f3_95206, undefined, t227824, uint32_t(1)); })}; invoke(t227822, NM(488), SITE(142416), t227823, uint32_t(5)); }); });
return undefined;
}
// ama 127188
Value w15864(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95244 = c[0]; Value q2_95245 = c[1]; Value T6_95246 = c[2]; 
Value P15_95247 = ({ const Value t227903[] = {K2_95244, T6_95246}; call(G.at11_4075, undefined, t227903, uint32_t(2)); }); Value f3_95248 = ({ const Value t227904[] = {K2_95244}; call(G.near6_3195, undefined, t227904, uint32_t(1)); });
(void)({ const Value t227905 = T6_95246; ({ const Value t227906[] = {get(T6_95246, NM(7), SITE(142472)), get(T6_95246, NM(8), SITE(142473)), Value(2.0)}; invoke(t227905, NM(239), SITE(142474), t227906, uint32_t(3)); }); });
(void)({ const Value t227907[] = {K2_95244, P15_95247, Value(0.0), get(q2_95245, NM(532), SITE(142475))}; call(G.fire3_4061, undefined, t227907, uint32_t(4)); });
for (Walk t227908(listed({listed({Value((-1.3)), Value(1.0)}), listed({Value(1.2), Value((-1.0))}), listed({Value(2.1), Value((-1.0))})})); t227908.next();) { const Value t227909 = listOf(t227908.now()); Value a2_95249 = element(t227909, 0.0); Value d_95250 = element(t227909, 1.0);
(void)({ const Value t227910 = K2_95244; ({ const Value t227911[] = {add(get(q2_95245, NM(103), SITE(142476)), a2_95249), get(q2_95245, NM(522), SITE(142477)), ({ Obj* t227912 = object(7); copyInto(t227912, ({ const Value t227913 = K2_95244; ({ const Value t227914[] = {Value(double(i32(num(({ Value t227915 = get(q2_95245, NM(532), SITE(142478)); add(t227915, Value((num(a2_95249) * 10.0))); }))) | i32(0.0)))}; invoke(t227913, NM(578), SITE(142479), t227914, uint32_t(1)); }); })); t227912->put(NM(588), TX(12967)); t227912->put(NM(258), TX(12967)); t227912->put(NM(283), TX(12967)); t227912->put(NM(361), TX(1324)); t227912->put(NM(818), TX(1388)); t227912->put(NM(370), d_95250); Value{t227912}; })}; invoke(t227910, NM(579), SITE(142480), t227911, uint32_t(3)); }); });
}
(void)({ const Value t227916 = P15_95247; ({ const Value t227917[] = {Value((-2.6)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t227918[] = {listed({Value(190.0), Value(156.0), Value(110.0)})}; call(f3_95248, undefined, t227918, uint32_t(1)); })}; invoke(t227916, NM(488), SITE(142481), t227917, uint32_t(5)); }); });
(void)({ const Value t227919 = P15_95247; ({ const Value t227920[] = {Value((-3.4)), Value(0.22), Value(0.22), ({ const Value t227921[] = {listed({Value(230.0), Value(120.0), Value(50.0)})}; call(f3_95248, undefined, t227921, uint32_t(1)); })}; invoke(t227919, NM(349), SITE(142482), t227920, uint32_t(4)); }); });
(void)({ const Value t227922[] = {K2_95244, P15_95247, Value(0.0), Value(0.8), Value(0.5), Value(2.4), Value(0.6), get(q2_95245, NM(532), SITE(142483)), listed({Value(150.0), Value(146.0), Value(142.0)})}; call(G.steam_3977, undefined, t227922, uint32_t(9)); });
return undefined;
}
// function 128497
Value w15970(const Call& c) { Globals& G = *now_; (void)c;     Value e_95720 = c[0]; 
return ({ const Value t228881 = ({ const Value t228879[] = {e_95720}; call(G.fair4_4120, undefined, t228879, uint32_t(1)); }); !truthy(t228881) ? t228881 : Value(!truthy(({ const Value t228880[] = {e_95720}; call(G.white_4122, undefined, t228880, uint32_t(1)); }))); });
}
// function 129041
Value w16028(const Call& c) { (void)c; const Value self = c.fn->held_()[13];  const Value at19_95953 = c.fn->held_()[0]; const Value c3_96015 = c.fn->held_()[1]; const Value k2_96021 = c.fn->held_()[2]; const Value k22_96022 = c.fn->held_()[3]; const Value ox2_96019 = c.fn->held_()[4]; const Value oy2_96020 = c.fn->held_()[5]; const Value see3_96023 = c.fn->held_()[6]; Box* leaf4_95964 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* hue3_95963 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_95962 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* draw5_95954 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value m4_96018 = c.fn->held_()[11]; Box* notes_95961 = reinterpret_cast<Box*>(c.fn->held_()[12].b);  Value K2_96026 = c[0]; 
(void)({ const Value t229503 = self; ({ const Value t229504[] = {Value(false)}; invoke(t229503, NM(121), SITE(143369), t229504, uint32_t(1)); }); });
(void)({ const bool t229505 = (less(get(get(K2_96026, NM(207), SITE(143370)), NM(65), SITE(143371)), Value(0.1), 1) || equal(get(get(get(K2_96026, NM(515), SITE(143372)), NM(104), SITE(143373)), NM(80), SITE(143374)), TX(191))); set(self, NM(549), Value(t229505), SITE(143375)); t229505; });
Value x_96027 = ({ const Value t229506 = K2_96026; ({ const Value t229507[] = {get(at19_95953, NM(103), SITE(143376)), get(at19_95953, NM(522), SITE(143377))}; invoke(t229506, NM(523), SITE(143378), t229507, uint32_t(2)); }); }); Value y_96028 = ({ const Value t229508 = K2_96026; ({ const Value t229509[] = {get(at19_95953, NM(552), SITE(143379)), get(at19_95953, NM(522), SITE(143380))}; invoke(t229508, NM(524), SITE(143381), t229509, uint32_t(2)); }); });
(void)({ const Value t229510 = c3_96015; ({ const Value t229511[] = {k2_96021, Value(0.0), Value(0.0), k22_96022, Value(((num(ox2_96019) - num(x_96027)) * num(k2_96021))), Value(((num(oy2_96020) - num(y_96028)) * num(k22_96022)))}; invoke(t229510, NM(118), SITE(143382), t229511, uint32_t(6)); }); });
(void)({ const Value t229512 = c3_96015; invoke(t229512, NM(119), SITE(143383), nullptr, uint32_t(0)); });
if (truthy(see3_96023)) {
{
(void)(leaf4_95964->v = ({ const Value t229513 = get(K2_96026, NM(207), SITE(143384)); ({ const Value t229514[] = {listed({Value(104.0), Value(124.0), Value(72.0)})}; invoke(t229513, NM(193), SITE(143385), t229514, uint32_t(1)); }); }));
(void)(hue3_95963->v = Value(function(w16029, "hue3", 1, {K2_96026, at19_95953}, 2)));
(void)(tone3_95962->v = made(SHAPE(2240), {Value(less(get(get(K2_96026, NM(207), SITE(143386)), NM(65), SITE(143387)), Value(0.3), 1)), ({ const Value t229515[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(hue3_95963->v, undefined, t229515, uint32_t(1)); }), ({ const Value t229516[] = {listed({Value(128.0), Value(126.0), Value(120.0)})}; call(hue3_95963->v, undefined, t229516, uint32_t(1)); }), ({ const Value t229517[] = {listed({Value(122.0), Value(118.0), Value(110.0)})}; call(hue3_95963->v, undefined, t229517, uint32_t(1)); }), ({ const Value t229518[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(hue3_95963->v, undefined, t229518, uint32_t(1)); }), listed({({ const Value t229519[] = {listed({Value(92.0), Value(96.0), Value(98.0)})}; call(hue3_95963->v, undefined, t229519, uint32_t(1)); }), ({ const Value t229520[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(hue3_95963->v, undefined, t229520, uint32_t(1)); })}), ({ const Value t229522 = get(K2_96026, NM(611), SITE(143388)); truthy(t229522) ? t229522 : ({ const Value t229521[] = {listed({Value(104.0), Value(122.0), Value(74.0)})}; call(hue3_95963->v, undefined, t229521, uint32_t(1)); }); }), (less(get(K2_96026, NM(559), SITE(143394)), Value(0.4), 1) ? ({ const Value t229523 = K2_96026; ({ const Value t229524[] = {get(get(K2_96026, NM(207), SITE(143389)), NM(104), SITE(143390)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K2_96026, NM(207), SITE(143391)), NM(502), SITE(143392))))))}; invoke(t229523, NM(480), SITE(143393), t229524, uint32_t(3)); }); }) : null)}));
if (truthy(get(at19_95953, NM(833), SITE(143395)))) {
(void)({ const Value t229525[] = {K2_96026}; call(draw5_95954->v, undefined, t229525, uint32_t(1)); });
} else {
(void)(notes_95961->v = ({ Value t229526 = Value(function(w16030, "", 0, {Value(reinterpret_cast<uint64_t>(draw5_95954), 0), K2_96026}, 2)); Value t229527 = Value(function(w16031, "", 1, {k2_96021, ox2_96019, m4_96018}, 2)); f392(t229526, t229527, Value(function(w16032, "", 1, {oy2_96020, k22_96022, m4_96018}, 2)), c3_96015); }));
}
}
} else {
(void)({ const Value t229528[] = {K2_96026}; call(draw5_95954->v, undefined, t229528, uint32_t(1)); });
}
return Value(1.0);
}
// function 129443
Value w16075(const Call& c) { (void)c;     Value q2_96186 = c[0]; 
return Value((truthy(({ const Value t229807 = get(q2_96186, NM(1676), SITE(143655)); truthy(t229807) ? t229807 : get(q2_96186, NM(1688), SITE(143656)); })) ? 1.0 : 0.0));
}
// frost 131120
Value f16134(Value q2_96433, Value sc_96416) { 
return ({ const Value t230133 = sc_96416; ({ const Value t230134[] = {q2_96433}; invoke(t230133, NM(512), SITE(143840), t230134, uint32_t(1)); }); });
}
// camper 133117
Value w16284(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97371 = c[0]; Value d_97372 = c[1]; Value t231446 = c[2]; if (t231446.undef()) t231446 = get(G.C2_4392, NM(559), SITE(144613)); Value c2_97373 = t231446; 
(void)({ const Value t231447 = self; ({ const Value t231448[] = {X_97371, d_97372}; invoke(t231447, NM(81), SITE(144614), t231448, uint32_t(2)); }); });
Value D11_97374 = add(d_97372, Value(2.2));
(void)({ const Value t231449 = self; ({ const Value t231450[] = {X_97371, add(X_97371, Value(6.4)), d_97372, D11_97374, Value(0.45), Value(2.95), c2_97373}; invoke(t231449, NM(488), SITE(144615), t231450, uint32_t(7)); }); });
(void)({ const Value t231451 = self; ({ const Value t231452[] = {X_97371, add(X_97371, Value(6.4)), Value(1.2), Value(1.42), Value((num(d_97372) - 0.015)), ({ const Value t231453[] = {({ const Value t231454 = self; ({ const Value t231455[] = {G.TENTS_4393}; invoke(t231454, NM(1137), SITE(144616), t231455, uint32_t(1)); }); }), Value(0.95)}; call(G.dim10_4391, undefined, t231453, uint32_t(2)); })}; invoke(t231451, NM(568), SITE(144617), t231452, uint32_t(6)); }); });
for (Walk t231456(listed({listed({Value(0.7), Value(1.7)}), listed({Value(3.4), Value(4.6)})})); t231456.next();) { const Value t231457 = listOf(t231456.now()); Value a2_97375 = element(t231457, 0.0); Value b_97376 = element(t231457, 1.0);
(void)({ const Value t231458 = self; ({ const Value t231459[] = {add(X_97371, a2_97375), add(X_97371, b_97376), Value(1.65), Value(2.3), Value((num(d_97372) - 0.02)), get(G.C2_4392, NM(228), SITE(144618))}; invoke(t231458, NM(568), SITE(144619), t231459, uint32_t(6)); }); });
}
(void)({ const Value t231460 = self; ({ const Value t231461[] = {add(X_97371, Value(2.2)), add(X_97371, Value(2.9)), Value(0.55), Value(2.45), Value((num(d_97372) - 0.02)), ({ const Value t231462[] = {c2_97373, Value(0.84)}; call(G.dim10_4391, undefined, t231462, uint32_t(2)); })}; invoke(t231460, NM(568), SITE(144620), t231461, uint32_t(6)); }); });
(void)({ const Value t231463 = self; ({ const Value t231464[] = {listed({add(X_97371, Value(1.5)), add(X_97371, Value(5.2))}), Value((num(d_97372) - 0.03)), Value(0.36)}; invoke(t231463, NM(1564), SITE(144621), t231464, uint32_t(3)); }); });
return undefined;
}
// each 133234
Value w16298(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_97474 = c[0]; Value fn_97475 = c[1]; 
{ Box* i_97476 = box(Value(std::ceil((((num(get(self, NM(481), SITE(144717))) - 4.0) / num(e_97474)) - 0.000001))));
for (bool t231651 = false;; t231651 = true) { if (t231651) { i_97476 = box(i_97476->v); (i_97476->v = Value((num(i_97476->v) + 1.0)));
 } if (!({ double t231652 = (num(i_97476->v) * num(e_97474)); less(Value(t231652), add(get(self, NM(481), SITE(144718)), Value(29.999)), 0); })) break;
(void)({ const Value t231653[] = {Value((num(i_97476->v) * num(e_97474))), i_97476->v, Value(function(w16299, "", 0, {Value(reinterpret_cast<uint64_t>(i_97476), 0), self}, 2))}; call(fn_97475, undefined, t231653, uint32_t(3)); });
} }
return undefined;
}
// washing 133363
Value w16312(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_97586 = c[0]; Value X1_97587 = c[1]; Value d_97588 = c[2]; Value y_97589 = c[3]; Value t231858 = c[4]; if (t231858.undef()) t231858 = Value(0.0); Value y02_97590 = t231858; 
for (Walk t231859(listed({X0_97586, X1_97587})); t231859.next();) { Value X_97594 = t231859.now();
(void)({ const Value t231860 = self; ({ const Value t231861[] = {X_97594, d_97588, y02_97590, add(y_97589, Value(0.06)), Value(0.06), listed({Value(170.0), Value(142.0), Value(90.0)})}; invoke(t231860, NM(700), SITE(144805), t231861, uint32_t(6)); }); });
}
(void)({ const Value t231862 = self; ({ const Value t231863[] = {X0_97586, y_97589, d_97588, X1_97587, Value((num(y_97589) - 0.04)), d_97588, Value(0.02), get(G.C2_4392, NM(65), SITE(144806))}; invoke(t231862, NM(146), SITE(144807), t231863, uint32_t(8)); }); });
Value x_97591 = add(X0_97586, Value(0.15)); double i_97592 = 0.0;
Value l_97593 = listed({listed({Value(156.0), Value(72.0), Value(56.0)}), listed({Value(206.0), Value(200.0), Value(184.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(190.0), Value(150.0), Value(66.0)}), listed({Value(78.0), Value(112.0), Value(76.0)}), listed({Value(116.0), Value(50.0), Value(64.0)})});
while (({ Value t231864 = x_97591; less(t231864, Value((num(X1_97587) - 0.3)), 0); })) {
{
double w_97595 = ((Jmod(i_97592, 3.0) == 1.0) ? 1.0 : 0.5); double h4_97596 = ((Jmod(i_97592, 3.0) == 1.0) ? 1.15 : 0.62); Value c2_97597 = element(l_97593, Jmod((Jmod((i_97592 + Jround(num(X0_97586))), 6.0) + 6.0), 6.0));
if (less(add(x_97591, Value(w_97595)), X1_97587, 1)) {
break;
}
(void)({ const Value t231865 = self; ({ const Value t231866[] = {listed({listed({x_97591, Value(({ double t231867 = (num(y_97589) - h4_97596); (t231867 - (0.03 * double(i32(i_97592) & i32(1.0)))); })), Value((num(d_97588) - 0.04))}), listed({add(x_97591, Value(w_97595)), Value(({ double t231868 = (num(y_97589) - h4_97596); (t231868 + (0.04 * double(i32(i_97592) & i32(1.0)))); })), add(d_97588, Value(0.03))}), listed({add(x_97591, Value(w_97595)), y_97589, d_97588}), listed({x_97591, y_97589, d_97588})}), c2_97597}; invoke(t231865, NM(169), SITE(144808), t231866, uint32_t(2)); }); });
if (!(Jmod(i_97592, 3.0) == 1.0)) {
for (Walk t231869(listed({Value((-0.12)), Value(w_97595)})); t231869.next();) { Value e_97598 = t231869.now();
(void)({ const Value t231870 = self; ({ const Value t231871[] = {add(x_97591, e_97598), add(add(x_97591, e_97598), Value(0.12)), Value((num(y_97589) - 0.3)), Value((num(y_97589) - 0.04)), d_97588, ({ const Value t231872[] = {c2_97597, Value(0.92)}; call(G.dim10_4391, undefined, t231872, uint32_t(2)); })}; invoke(t231870, NM(568), SITE(144809), t231871, uint32_t(6)); }); });
}
}
(void)(x_97591 = add(x_97591, Value((w_97595 + 0.28))));
(i_97592 = (i_97592 + 1.0));
}
}
return undefined;
}
// steps 133620
Value w16332(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97766 = c[0]; Value w_97767 = c[1]; Value d_97768 = c[2]; Value rows6_97769 = c[3]; Value t232263 = c[4]; if (t232263.undef()) t232263 = listed({Value(112.0), Value(116.0), Value(118.0)}); Value c2_97770 = t232263; 
(void)({ const Value t232264 = self; ({ const Value t232265[] = {add(X_97766, Value((num(w_97767) / 2.0))), d_97768}; invoke(t232264, NM(81), SITE(144988), t232265, uint32_t(2)); }); });
{ double r4_97773 = 0.0;
for (; less(Value(r4_97773), rows6_97769, 0); (r4_97773 = (r4_97773 + 1.0))) {
{
double y2_97774 = (0.55 + (r4_97773 * 0.42)); Value e2_97775 = add(d_97768, Value((r4_97773 * 0.8)));
(void)({ const Value t232267 = self; ({ const Value t232268[] = {X_97766, add(X_97766, w_97767), Value((y2_97774 - 0.09)), Value(y2_97774), e2_97775, c2_97770}; invoke(t232267, NM(568), SITE(144989), t232268, uint32_t(6)); }); });
(void)({ const Value t232269 = self; ({ const Value t232270[] = {X_97766, add(X_97766, w_97767), e2_97775, add(e2_97775, Value(0.34)), Value(y2_97774), Value(y2_97774), ({ const Value t232271[] = {c2_97770, Value(1.08)}; call(G.dim10_4391, undefined, t232271, uint32_t(2)); })}; invoke(t232269, NM(675), SITE(144990), t232270, uint32_t(7)); }); });
(void)({ const Value t232272 = self; ({ const Value t232273[] = {X_97766, add(X_97766, w_97767), Value((y2_97774 - 0.42)), Value((y2_97774 - 0.09)), add(e2_97775, Value(0.3)), ({ const Value t232274[] = {get(G.C2_4392, NM(65), SITE(144991)), Value(1.15)}; call(G.dim10_4391, undefined, t232274, uint32_t(2)); })}; invoke(t232272, NM(568), SITE(144992), t232273, uint32_t(6)); }); });
(void)({ const Value t232275 = self; ({ const Value t232276[] = {add(X_97766, Value(0.2)), Value((num(add(X_97766, w_97767)) - 0.2)), add(e2_97775, Value(0.16)), Value(y2_97774)}; invoke(t232275, NM(3411), SITE(144993), t232276, uint32_t(4)); }); });
}
} }
double y_97771 = (0.55 + ((num(rows6_97769) - 1.0) * 0.42)); Value e_97772 = add(d_97768, Value((num(rows6_97769) * 0.8)));
{ double i_97776 = 0.0;
for (; (i_97776 <= 3.0); (i_97776 = (i_97776 + 1.0))) {
{
Value q2_97777 = add(X_97766, Value(((num(w_97767) * i_97776) / 3.0)));
(void)({ const Value t232278 = self; ({ const Value t232279[] = {Value((num(q2_97777) - 0.03)), Value(0.0), d_97768, add(q2_97777, Value(0.03)), Value(y_97771), e_97772, Value(0.05), get(G.C2_4392, NM(1848), SITE(144994))}; invoke(t232278, NM(146), SITE(144995), t232279, uint32_t(8)); }); });
(void)({ const Value t232280 = self; ({ const Value t232281[] = {q2_97777, e_97772, Value(0.0), Value((y_97771 + 1.0)), Value(0.06), get(G.C2_4392, NM(1848), SITE(144996))}; invoke(t232280, NM(700), SITE(144997), t232281, uint32_t(6)); }); });
}
} }
(void)({ const Value t232282 = self; ({ const Value t232283[] = {X_97766, add(X_97766, w_97767), Value((y_97771 + 0.95)), Value((y_97771 + 1.0)), e_97772, get(G.C2_4392, NM(1848), SITE(144998))}; invoke(t232282, NM(568), SITE(144999), t232283, uint32_t(6)); }); });
(void)({ const Value t232284 = self; ({ const Value t232285[] = {X_97766, add(X_97766, w_97767), Value((y_97771 + 0.5)), Value((y_97771 + 0.54)), e_97772, get(G.C2_4392, NM(1848), SITE(145000))}; invoke(t232284, NM(568), SITE(145001), t232285, uint32_t(6)); }); });
return undefined;
}
// P15 135993
Value f16480(Value L5_98495, Value col_98496, double al_98497, Value c2_98484, double k_98489) { 
(void)({ const double t234290 = al_98497; set(c2_98484, NM(30), Value(t234290), SITE(146076)); t234290; });
(void)({ const Value t234291 = col_98496; set(c2_98484, NM(27), t234291, SITE(146077)); t234291; });
(void)({ const Value t234292 = c2_98484; invoke(t234292, NM(119), SITE(146078), nullptr, uint32_t(0)); });
for (Walk t234293(L5_98495); t234293.next();) { Value o_98498 = t234293.now();
{
(void)({ const Value t234294 = o_98498; ({ const Value t234295[] = {Value(function(w16481, "", 2, {c2_98484, Value(k_98489)}, 2))}; invoke(t234294, NM(21), SITE(146079), t234295, uint32_t(1)); }); });
(void)({ const Value t234296 = c2_98484; invoke(t234296, NM(277), SITE(146080), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t234297 = c2_98484; invoke(t234297, NM(204), SITE(146081), nullptr, uint32_t(0)); });
(void)({ const double t234298 = 1.0; set(c2_98484, NM(30), Value(t234298), SITE(146082)); t234298; });
return undefined;
}
// function 135998
Value w16481(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_98484 = c.fn->held_()[0]; const double k_98489 = num(c.fn->held_()[1]);  const Value t234299 = listOf(c[0]); Value x_98499 = element(t234299, 0.0); Value y_98500 = element(t234299, 1.0); Value i_98501 = c[1]; 
return ({ const Value t234300 = c2_98484; const Value t234301 = element(t234300, (truthy(i_98501) ? TX(257) : TX(258))); ({ const Value t234302[] = {Value(({ double t234303 = (G.CELL16_4479 / 2.0); (t234303 + (num(x_98499) * k_98489)); })), Value(({ double t234304 = (G.CELL16_4479 - 1.0); (t234304 - (num(y_98500) * k_98489)); }))}; call(t234301, t234300, t234302, uint32_t(2)); }); });
}
// lanterns 136882
Value w16690(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 136950
Value w16715(const Call& c) { (void)c;   const Value o_99709 = c.fn->held_()[0];  Value f3_99721 = c[0]; 
return Value((num(({ const Value t236080[] = {f3_99721}; call(o_99709, undefined, t236080, uint32_t(1)); })) - 3.4));
}
// function 136950
Value w16716(const Call& c) { (void)c;   const Value o_99709 = c.fn->held_()[0];  Value f3_99722 = c[0]; 
return add(({ const Value t236081[] = {f3_99722}; call(o_99709, undefined, t236081, uint32_t(1)); }), Value(3.4));
}
// function 137076
Value w16732(const Call& c) { (void)c;     Value d_99795 = c[0]; 
return Value(!equal(get(d_99795, NM(501), SITE(147332)), Value(false)));
}
// function 137320
Value w16762(const Call& c) { (void)c;   const double w_99966 = num(c.fn->held_()[0]); const double h4_99967 = num(c.fn->held_()[1]); const Value t_99968 = c.fn->held_()[2];  Value B14_99970 = c[0]; 
(void)({ const Value t236508 = B14_99970; ({ const Value t236509[] = {Value(((-w_99966) / 2.0)), Value(0.0), Value(w_99966), Value(h4_99967), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(0.5)}; invoke(t236508, NM(488), SITE(147649), t236509, uint32_t(6)); }); });
(void)({ const Value t236510 = B14_99970; ({ const Value t236511[] = {t_99968, Value(0.0), Value((h4_99967 * 0.27)), Value(Jmin((h4_99967 * 0.72), ((w_99966 * 1.9) / num(lengthOf(t_99968, SITE(147650)))))), listed({Value(255.0), Value(232.0), Value(190.0)})}; invoke(t236510, NM(39), SITE(147651), t236511, uint32_t(5)); }); });
return undefined;
}
// taper2 137618
Value w16789(const Call& c) { Globals& G = *now_; (void)c;     Value r4_100105 = c[0]; 
Value g_100106 = ({ const Value t236666[] = {get(r4_100105, NM(124), SITE(147776)), ({ Value t236667 = get(r4_100105, NM(368), SITE(147777)); add(t236667, Value((0.3 * num(get(r4_100105, NM(140), SITE(147778)))))); })}; call(G.span5_4511, undefined, t236666, uint32_t(2)); });
return ({ const Value t236670 = g_100106; !truthy(t236670) ? t236670 : Value(({ double t236669 = ({ Value t236668 = element(g_100106, 1.0); (num(t236668) - num(element(g_100106, 0.0))); }); (t236669 < (0.96 * num(get(r4_100105, NM(4), SITE(147779))))); })); });
}
// lamplit 137915
Value w16802(const Call& c) { Globals& G = *now_; (void)c;     Value q2_100157 = c[0]; Value card5_100158 = c[1]; Value tone3_100159 = c[2]; 
if (((!truthy(get(tone3_100159, NM(549), SITE(147863))) || !truthy(q2_100157)) || !truthy(get(q2_100157, NM(186), SITE(147864))))) {
return ({ const Value t236784 = q2_100157; !truthy(t236784) ? t236784 : get(q2_100157, NM(186), SITE(147865)); });
}
Value o_100160 = (truthy(({ const Value t236787 = get(q2_100157, NM(1886), SITE(147869)); !truthy(t236787) ? t236787 : get(card5_100158, NM(1206), SITE(147870)); })) ? ({ const Value t236785 = card5_100158; ({ const Value t236786[] = {get(q2_100157, NM(1886), SITE(147866))}; invoke(t236785, NM(1206), SITE(147867), t236786, uint32_t(1)); }); }) : get(tone3_100159, NM(568), SITE(147868))); Value a2_100161 = ({ const Value t236788[] = {o_100160}; call(G.lum_4514, undefined, t236788, uint32_t(1)); }); Value l_100162 = ({ const Value t236789[] = {get(q2_100157, NM(186), SITE(147871))}; call(G.lum_4514, undefined, t236789, uint32_t(1)); });
if (less(l_100162, add(a2_100161, Value(1.0)), 2)) {
return get(q2_100157, NM(186), SITE(147872));
}
Value k_100163 = ({ const Value t236790[] = {Value(({ double t236791 = (Jmax(num(add(a2_100161, Value((0.6 * (Jmin(num(l_100162), 95.0) - num(a2_100161)))))), Jmin(num(l_100162), 30.0)) - num(a2_100161)); (t236791 / (num(l_100162) - num(a2_100161))); }))}; call(G.clamp4_264, undefined, t236790, uint32_t(1)); });
return ({ const Value t236792 = get(q2_100157, NM(186), SITE(147873)); ({ const Value t236793[] = {Value(function(w16803, "", 2, {o_100160, k_100163}, 2))}; invoke(t236792, NM(16), SITE(147874), t236793, uint32_t(1)); }); });
}
// hips 137941
Value w16810(const Call& c) { (void)c;     Value r4_100183 = c[0]; Value right3_100184 = c[1]; 
return Value(({ Value t236822 = (truthy(right3_100184) ? get(r4_100183, NM(1865), SITE(147894)) : get(r4_100183, NM(799), SITE(147895))); less(t236822, Value(Jmin((0.34 * num(get(r4_100183, NM(140), SITE(147896)))), 1.7)), 1); }));
}
// chute 138805
Value w16835(const Call& c) { Globals& G = *now_; (void)c;      
return G.chute_8174;
}
// between4 139100
Value w16863(const Call& c) { Globals& G = *now_; (void)c;     Value a2_100268 = c[0]; Value b_100269 = c[1]; 
return add(a2_100268, Value(({ double t236963 = (num(b_100269) - num(a2_100268)); (t236963 * num(call(G.rnd2_4576, undefined, nullptr, uint32_t(0)))); })));
}
// function 141061
Value w16930(const Call& c) { (void)c;   const Value k_100525 = c.fn->held_()[0];  Value n3_100527 = c[0]; 
return listed({n3_100527, k_100525});
}
// wall 141309
Value w16963(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100630 = c[0]; Value t237964 = c[1]; if (t237964.undef()) t237964 = Value(0.0); Value d_100631 = t237964; 
if (truthy(({ const Value t237965 = get(self, NM(548), SITE(148734)); truthy(t237965) ? t237965 : get(get(self, NM(4), SITE(148735)), NM(457), SITE(148736)); }))) {
return Value(0.0);
}
Value l_100632 = get(self, NM(1986), SITE(148737));
if (((!truthy(l_100632) || less(X_100630, get(l_100632, NM(60), SITE(148738)), 0)) || less(X_100630, get(l_100632, NM(129), SITE(148739)), 1))) {
{
double a2_100633 = (num(X_100630) - 400.0); Value b_100634 = add(X_100630, Value(1600.0));
(void)(l_100632 = ({ const Value t237968 = made(SHAPE(2312), {Value(a2_100633), b_100634, ({ const Value t237966 = get(self, NM(104), SITE(148740)); ({ const Value t237967[] = {Value(a2_100633), b_100634}; invoke(t237966, NM(1480), SITE(148741), t237967, uint32_t(2)); }); })}); set(self, NM(1986), t237968, SITE(148742)); t237968; }));
}
}
for (Walk t237969(get(l_100632, NM(117), SITE(148743))); t237969.next();) { Value q2_100635 = t237969.now();
if ((less(X_100630, get(q2_100635, NM(60), SITE(148744)), 1) && less(X_100630, get(q2_100635, NM(129), SITE(148745)), 0))) {
return Value((({ double t237975 = ({ Value t237973 = get(q2_100635, NM(227), SITE(148746)); (num(t237973) * num(({ const Value t237970[] = {Value(({ double t237972 = ({ double t237971 = (num(X_100630) - num(get(q2_100635, NM(60), SITE(148747)))); Jmin(t237971, (num(get(q2_100635, NM(129), SITE(148748))) - num(X_100630))); }); (t237972 - (0.5 * num(d_100631))); })), Value(0.0), Value((26.0 + (1.1 * num(d_100631))))}; call(G.ease_267, undefined, t237970, uint32_t(3)); }))); }); (t237975 * (1.0 + (0.22 * num(({ const Value t237974[] = {get(get(self, NM(4), SITE(148749)), NM(516), SITE(148750)), Value(985.0), Value((num(X_100630) / 7.0))}; call(G.noise_269, undefined, t237974, uint32_t(3)); }))))); }) + 0.15));
}
}
return Value(0.0);
}
// frost 141777
Value w17020(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_101084 = c[0]; Value t238786 = c[1]; if (t238786.undef()) t238786 = Value(1.0); Value k_101085 = t238786; 
return (less(get(self, NM(559), SITE(149351)), Value(0.01), 1) ? ({ const Value t238787[] = {c2_101084, listed({Value(214.0), Value(223.0), Value(231.0)}), Value(((num(get(self, NM(559), SITE(149350))) * 0.88) * num(k_101085)))}; call(G.mixc12_4711, undefined, t238787, uint32_t(3)); }) : c2_101084);
}
// function 141818
Value w17024(const Call& c) { (void)c;     Value i_101142 = c[0]; 
return Value(equal(get(i_101142, NM(83), SITE(149787)), TX(61)));
}
// function 141836
Value w17038(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_101165 = c[0]; 
return ({ const Value t239294 = self; ({ const Value t239295[] = {i_101165}; invoke(t239294, NM(1145), SITE(149818), t239295, uint32_t(1)); }); });
}
// field 142181
Value w17101(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_101426 = c[0]; 
double S03_101427 = (num(k_101426) * G.WOOD7_4696); Value o_101428 = ({ const Value t239545 = get(self, NM(174), SITE(150112)); ({ const Value t239546[] = {Value(S03_101427), Value(object())}; invoke(t239545, NM(81), SITE(150113), t239546, uint32_t(2)); }); });
return made(SHAPE(2323), {Value(S03_101427), Value(G.WOOD7_4696), get(o_101428, NM(7), SITE(150114)), get(o_101428, NM(8), SITE(150115)), get(o_101428, NM(522), SITE(150116)), Value(array()), get(self, NM(559), SITE(150117)), ({ const Value t239547 = get(self, NM(4), SITE(150118)); ({ const Value t239548[] = {Value((S03_101427 - 700.0)), Value(((S03_101427 + G.WOOD7_4696) + 700.0))}; invoke(t239547, NM(100), SITE(150119), t239548, uint32_t(2)); }); })});
}
// function 142187
Value w17106(const Call& c) { (void)c;     Value i_101435 = c[0]; 
return Value((equal(get(i_101435, NM(83), SITE(150130)), TX(54)) || (equal(get(i_101435, NM(83), SITE(150131)), TX(55)) && ({ Value t239559 = get(i_101435, NM(516), SITE(150132)); !equal(t239559, ({ 0.0; undefined; })); }))));
}
// P15 142541
Value f17169(Value X_101785, double k_101786, Value C7_101675, Value at19_101667, Value side8_101687, Value q2_101768) { 
Value p_101787 = ({ const Value t240248[] = {X_101785}; call(C7_101675, undefined, t240248, uint32_t(1)); });
return ({ const Value t240249[] = {p_101787, Value((num(side8_101687) * ({ double t240250 = (num(f17167(p_101787, side8_101687)) - 0.05); (t240250 + ((f17166(X_101785, q2_101768) + 0.05) * k_101786)); }))), add(get(p_101787, NM(552), SITE(150655)), Value(0.015))}; call(at19_101667, undefined, t240249, uint32_t(3)); });
}
// function 142979
Value w17234(const Call& c) { (void)c;   const Value feet4_102185 = c.fn->held_()[0];  Value m4_102203 = c[0]; 
return element(feet4_102185, m4_102203);
}
// ring7 143375
Value w17279(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  Box* n3_102626 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value most2_102624 = c.fn->held_()[1];  Value map_102632 = c[0]; Value a3_102633 = c[1]; Value b_102634 = c[2]; Value make6_102635 = c[3]; Value first4_102636 = c[4]; 
if (!truthy(first4_102636)) {
{
for (Walk t241913(map_102632); t241913.next();) { const Value t241914 = listOf(t241913.now()); Value k_102637 = element(t241914, 0.0); Value q2_102638 = element(t241914, 1.0);
if ((less(k_102637, Value((num(a3_102633) - 1.0)), 0) || less(k_102637, add(b_102634, Value(1.0)), 1))) {
{
(void)({ const Value t241915 = self; ({ const Value t241916[] = {q2_102638}; invoke(t241915, NM(710), SITE(152467), t241916, uint32_t(1)); }); });
(void)({ const Value t241917 = map_102632; ({ const Value t241918[] = {k_102637}; invoke(t241917, NM(115), SITE(152468), t241918, uint32_t(1)); }); });
}
}
}
}
}
{ Value k_102639 = a3_102633;
for (; (less(k_102639, b_102634, 2) && less(n3_102626->v, most2_102624, 0)); (k_102639 = Value((num(k_102639) + 1.0)))) {
{
Value q2_102640 = ({ const Value t241920 = map_102632; ({ const Value t241921[] = {k_102639}; invoke(t241920, NM(75), SITE(152469), t241921, uint32_t(1)); }); });
if ((!truthy(q2_102640) || ((std::fabs(({ Value t241922 = get(q2_102640, NM(559), SITE(152470)); (num(t241922) - num(get(self, NM(559), SITE(152471)))); })) > 0.2) && less(n3_102626->v, Value(1.0), 0)))) {
{
Value e2_102641 = ({ const Value t241923[] = {k_102639}; call(make6_102635, undefined, t241923, uint32_t(1)); });
if (!truthy(e2_102641)) {
{
(n3_102626->v = Value((num(n3_102626->v) + 1.0)));
return undefined;
}
}
(void)({ const Value t241924 = get(self, NM(559), SITE(152472)); set(e2_102641, NM(559), t241924, SITE(152473)); t241924; });
(void)({ const Value t241925 = k_102639; set(e2_102641, NM(152), t241925, SITE(152474)); t241925; });
if (truthy(q2_102640)) {
(void)({ const Value t241926 = self; ({ const Value t241927[] = {q2_102640}; invoke(t241926, NM(710), SITE(152475), t241927, uint32_t(1)); }); });
}
(void)({ const Value t241928 = map_102632; ({ const Value t241929[] = {k_102639, e2_102641}; invoke(t241928, NM(76), SITE(152476), t241929, uint32_t(2)); }); });
(n3_102626->v = Value((num(n3_102626->v) + 1.0)));
}
}
}
} }
return undefined;
}
// span6 143939
Value w17326(const Call& c) { (void)c;     Value d_102861 = c[0]; 
Value n3_102862 = ({ const Value t242748 = ({ const Value t242746 = d_102861; ({ const Value t242747[] = {regex(TX(8175), "g")}; invoke(t242746, NM(309), SITE(153382), t242747, uint32_t(1)); }); }); ({ const Value t242749[] = {global(NM(305), SITE(153383))}; invoke(t242748, NM(16), SITE(153384), t242749, uint32_t(1)); }); });
if (truthy(({ const Value t242750 = regex(TX(72), ""); ({ const Value t242751[] = {d_102861}; invoke(t242750, NM(72), SITE(153385), t242751, uint32_t(1)); }); }))) {
return listed({element(n3_102862, 0.0), ({ Value t242752 = element(n3_102862, 0.0); add(t242752, Value((2.0 * num(element(n3_102862, 2.0))))); })});
}
Value l_102863 = Value(array());
{ double i_102864 = 0.0;
for (; ({ double t242754 = (i_102864 + 1.0); less(Value(t242754), lengthOf(n3_102862, SITE(153386)), 0); }); (void)(i_102864 = (i_102864 + 2.0))) {
(void)({ const Value t242755 = l_102863; ({ const Value t242756[] = {element(n3_102862, i_102864)}; invoke(t242755, NM(2), SITE(153387), t242756, uint32_t(1)); }); });
} }
return listed({({ const Value t242757 = global(NM(14), SITE(153388)); ({ Arr* t242758 = array(1); spread(t242758, l_102863); const Value t242758r = invoke(t242757, NM(134), SITE(153389), t242758->a, uint32_t(t242758->n)); keep(t242758); t242758r; }); }), ({ const Value t242759 = global(NM(14), SITE(153390)); ({ Arr* t242760 = array(1); spread(t242760, l_102863); const Value t242760r = invoke(t242759, NM(130), SITE(153391), t242760->a, uint32_t(t242760->n)); keep(t242760); t242760r; }); })});
}
// function 145557
Value w17428(const Call& c) { Globals& G = *now_; (void)c;   const double y_103244 = num(c.fn->held_()[0]);  const Value t243410 = listOf(c[0]); Value u_103275 = element(t243410, 0.0); 
return ({ const Value t243411[] = {Value(14.0), Value((y_103244 + 74.0)), Value((y_103244 + 95.0)), Value(f17424(u_103275)), Value(0.35)}; call(G.rounded_4778, undefined, t243411, uint32_t(5)); });
}
// stopWay 146249
Value w17496(const Call& c) { (void)c;     Value d_103467 = c[0]; Value chute2_103468 = c[1]; Value t244117 = c[2]; if (t244117.undef()) t244117 = Value(1.0); Value more8_103469 = t244117; Value t244118 = c[3]; if (t244118.undef()) t244118 = Value(1.0); Value hold4_103470 = t244118; 
double v0_103471 = (num(get(d_103467, NM(2023), SITE(154538))) / 3.6); double way4_103472 = (Jmax(5.0, (less(more8_103469, Value(1.03), 1) ? ({ double t244119 = ((num(get(d_103467, NM(2024), SITE(154539))) * num(more8_103469)) - (0.45 * v0_103471)); (t244119 * (0.8 + (0.2 * num(more8_103469)))); }) : (({ double t244120 = (num(get(d_103467, NM(2024), SITE(154540))) - 10.0); (t244120 - ((truthy(chute2_103468) ? 1.2 : 0.4) * v0_103471)); }) / 1.2))) / Jmin(1.0, num(hold4_103470)));
return Value(function(w17497, "", 1, {Value(way4_103472), chute2_103468, Value(v0_103471)}, 2));
}
// shine 149121
Value w17729(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104845 = c[0]; Value r4_104846 = c[1]; Value c2_104847 = c[2]; Value a2_104848 = c[3]; 
Value e_104849 = get(self, NM(287), SITE(157417)); double x_104850 = ({ Value t247479 = element(p_104845, 0.0); (num(t247479) - num(element(e_104849, 0.0))); }); double y_104851 = ({ Value t247480 = element(p_104845, 1.0); (num(t247480) - num(element(e_104849, 1.0))); }); double z_104852 = ({ Value t247481 = element(p_104845, 2.0); (num(t247481) - num(element(e_104849, 2.0))); }); double k_104853 = (1.0 - Jmin(0.12, (0.9 / ({ const double t247482 = Jhypot({x_104850, y_104851, z_104852}); truthy(t247482) ? t247482 : 1.0; }))));
(void)({ const Value t247483 = self; ({ const Value t247484[] = {listed({add(element(e_104849, 0.0), Value((x_104850 * k_104853))), add(element(e_104849, 1.0), Value((y_104851 * k_104853))), add(element(e_104849, 2.0), Value((z_104852 * k_104853)))}), Value((num(r4_104846) * k_104853)), c2_104847, a2_104848}; invoke(t247483, NM(1059), SITE(157418), t247484, uint32_t(4)); }); });
return undefined;
}
// settle 149199
Value w17735(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t247611 = c[0]; if (t247611.undef()) t247611 = Value(9000.0); Value ms_104912 = t247611; 
Value t_104913 = ({ const Value t247612 = global(NM(218), SITE(157475)); invoke(t247612, NM(219), SITE(157476), nullptr, uint32_t(0)); }); Value M7_104914 = get(self, NM(173), SITE(157477));
do {
{
(void)({ const Value t247613 = M7_104914; ({ const Value t247614[] = {Value(1000000000.0), Value(200.0)}; invoke(t247613, NM(655), SITE(157478), t247614, uint32_t(2)); }); });
}
} while (truthy(({ const Value t247617 = ({ const Value t247615 = get(M7_104914, NM(147), SITE(157479)); truthy(t247615) ? t247615 : lengthOf(get(M7_104914, NM(779), SITE(157480)), SITE(157481)); }); !truthy(t247617) ? t247617 : Value(less(Value((num(({ const Value t247616 = global(NM(218), SITE(157482)); invoke(t247616, NM(219), SITE(157483), nullptr, uint32_t(0)); })) - num(t_104913))), ms_104912, 0)); })));
return undefined;
}
// O2 149348
Value f17744(Value q2_105036, Value ex_104976, Value ey_104977, Value ez_104978) { 
return listed({Value((num(get(q2_105036, NM(7), SITE(158309))) - num(ex_104976))), Value((num(get(q2_105036, NM(8), SITE(158310))) - num(ey_104977))), Value((num(get(q2_105036, NM(522), SITE(158311))) - num(ez_104978)))});
}
Value w17744(const Call& c) { (void)c; const Value ex_104976 = c.fn->held_()[0]; const Value ey_104977 = c.fn->held_()[1]; const Value ez_104978 = c.fn->held_()[2]; return Value(f17744(c[0], ex_104976, ey_104977, ez_104978)); }
// function 149520
Value w17766(const Call& c) { (void)c;   const Value gl_104947 = c.fn->held_()[0];  Value q3_105092 = c[0]; Value a2_105093 = c[1]; Value n3_105094 = c[2]; 
return ({ const Value t248533 = gl_104947; ({ const Value t248534[] = {get(q3_105092, NM(475), SITE(158378)), a2_105093, n3_105094}; invoke(t248533, NM(451), SITE(158379), t248534, uint32_t(3)); }); });
}
// function 150555
Value w17874(const Call& c) { (void)c;     Value g_105786 = c[0]; 
return Value(!truthy(get(g_105786, NM(150), SITE(159998))));
}
// sheet 151387
Value w17928(const Call& c) { Globals& G = *now_; (void)c;      
return G.sheet7_8227;
}
// look 151759
Value w17957(const Call& c) { Globals& G = *now_; (void)c;     Value o_106366 = c[0]; Value u_106367 = c[1]; 
return ({ const Value t251310[] = {o_106366, Value(G.STAND2_5056), Value((4.0 + std::sin((num(u_106367) * 1.1)))), Value((20.0 + (8.0 * num(({ const Value t251311[] = {Value((num(u_106367) - 0.5))}; call(G.ease10_5039, undefined, t251311, uint32_t(1)); }))))), TX(1213), TX(1213)}; call(G.pose3_5072, undefined, t251310, uint32_t(6)); });
}
// riderFlies 152723
Value w18028(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_106640 = get(self, NM(2210), SITE(161484)); Value X_106641 = ({ const Value t252199 = get(self, NM(101), SITE(161485)); truthy(t252199) ? t252199 : get(self, NM(166), SITE(161486)); }); Value S44_106642 = element(get(self, NM(818), SITE(161487)), 1.0); Value l_106643 = get(get(self, NM(186), SITE(161488)), NM(245), SITE(161489)); Value x_106644 = ({ double t252200 = (num(X_106641) - num(get(get(self, NM(3464), SITE(161490)), NM(166), SITE(161491)))); add(Value(t252200), element(get(self, NM(818), SITE(161492)), 0.0)); }); Value a2_106645 = ({ const Value t252201 = self; ({ const Value t252202[] = {x_106644, Value(1.0)}; invoke(t252201, NM(362), SITE(161493), t252202, uint32_t(2)); }); }); Value deep4_106646 = ({ const Value t252203[] = {Value(({ double t252205 = ({ Value t252204 = get(c2_106640, NM(296), SITE(161494)); (num(t252204) * num(get(c2_106640, NM(296), SITE(161495)))); }); (t252205 / ((2.0 * 11.0) * G.G16_5034)); })), Value(0.25), Value(1.9)}; call(G.clamp21_5037, undefined, t252203, uint32_t(3)); }); double T6_106647 = Jmax(0.12, ({ double t252206 = (2.0 * num(add(Value(1.2), deep4_106646))); (t252206 / Jmax(3.0, num(get(c2_106640, NM(296), SITE(161496))))); })); double land3_106648 = (num(add(X_106641, deep4_106646)) - 0.25); double sit2_106649 = (num(X_106641) - 0.35); Value W9_106650 = get(get(self, NM(186), SITE(161497)), NM(214), SITE(161498));
(void)({ const bool t252207 = false; set(get(self, NM(2040), SITE(161499)), NM(362), Value(t252207), SITE(161500)); t252207; });
(void)({ const bool t252208 = true; set(self, NM(2251), Value(t252208), SITE(161501)); t252208; });
(void)({ const Value t252209 = a2_106645; ({ const Value t252210[] = {({ Arr* t252211 = array(2); t252211->push(({ const Value t252212[] = {Value(0.0), listed({({ const Value t252213[] = {Value(0.0), x_106644, S44_106642, l_106643, Value(0.0), listed({Value(0.2), Value((num(S44_106642) - 0.55)), Value((-10.0))}), listed({Value(0.14), Value((num(S44_106642) - 0.53)), Value((-10.0))}), W9_106650, W9_106650, Value(0.0)}; call(G.key3_5078, undefined, t252213, uint32_t(10)); }), ({ const Value t252214[] = {Value((T6_106647 * 0.5)), ({ const Value t252215[] = {x_106644, Value(land3_106648), Value(0.5)}; call(G.mix12_5038, undefined, t252215, uint32_t(3)); }), add(S44_106642, Value(0.2)), Value(62.0), Value((-30.0)), listed({Value((-0.55)), Value((num(S44_106642) - 0.15)), Value((-60.0))}), listed({Value((-0.45)), Value((num(S44_106642) - 0.28)), Value((-60.0))}), TX(929), TX(3021), Value(0.0)}; call(G.key3_5078, undefined, t252214, uint32_t(10)); }), ({ const Value t252216[] = {Value(T6_106647), Value(land3_106648), Value(0.98), Value(40.0), Value((-10.0)), listed({Value((-0.3)), Value(0.62), Value((-40.0))}), listed({Value((-0.18)), Value(0.5), Value((-40.0))}), TX(14031), TX(1400), Value(0.0)}; call(G.key3_5078, undefined, t252216, uint32_t(10)); }), ({ const Value t252217[] = {Value((T6_106647 + 0.4)), ({ const Value t252218[] = {Value(land3_106648), Value(sit2_106649), Value(0.35)}; call(G.mix12_5038, undefined, t252218, uint32_t(3)); }), Value(0.86), Value(18.0), Value(18.0), listed({Value(0.05), Value(0.28), Value((-20.0))}), listed({Value(0.2), Value(0.22), Value(0.0)}), TX(3021), TX(3021), Value(40.0)}; call(G.key3_5078, undefined, t252217, uint32_t(10)); }), ({ const Value t252219[] = {Value((T6_106647 + 1.0)), Value((sit2_106649 + 0.1)), Value(0.4), Value((-8.0)), Value(20.0), listed({Value(0.4), Value(0.1), Value(20.0)}), listed({Value(0.3), Value(G.AN_5052), Value(0.0)}), TX(14033), TX(14033), Value(150.0)}; call(G.key3_5078, undefined, t252219, uint32_t(10)); }), ({ const Value t252220[] = {Value((T6_106647 + 1.3)), Value(sit2_106649), Value(0.16), Value((-14.0)), Value(8.0), listed({Value(0.62), Value(G.AN_5052), Value(34.0)}), listed({Value(0.44), Value(G.AN_5052), Value(6.0)}), TX(14033), TX(14033), Value(180.0)}; call(G.key3_5078, undefined, t252220, uint32_t(10)); })}), Value(true)}; call(G.clip_5093, undefined, t252212, uint32_t(3)); })); spread(t252211, (truthy(({ const Value t252237 = self; ({ const Value t252238[] = {get(self, NM(219), SITE(161508))}; invoke(t252237, NM(3796), SITE(161509), t252238, uint32_t(1)); }); })) ? ({ Arr* t252221 = array(3); t252221->push(({ const Value t252222[] = {TX(1324), Value(0.35)}; call(G.act_5091, undefined, t252222, uint32_t(2)); })); t252221->push(({ const Value t252223[] = {Value(sit2_106649), ({ const Value t252224 = self; ({ const Value t252225[] = {Value(1.55)}; invoke(t252224, NM(3797), SITE(161502), t252225, uint32_t(1)); }); }), Value(false)}; call(G.clip_5093, undefined, t252223, uint32_t(3)); })); spread(t252221, ({ const Value t252226 = self; ({ const Value t252227[] = {TX(13564), get(self, NM(219), SITE(161503)), Value(true)}; invoke(t252226, NM(1449), SITE(161504), t252227, uint32_t(3)); }); })); Value{t252221}; }) : ({ Arr* t252228 = array(4); t252228->push(({ const Value t252229[] = {TX(1324), Value((less(get(c2_106640, NM(2178), SITE(161505)), Value(1.0), 1) ? 2.1 : 1.3))}; call(G.act_5091, undefined, t252229, uint32_t(2)); })); t252228->push(({ const Value t252230[] = {Value(sit2_106649), ({ const Value t252231 = self; ({ const Value t252232[] = {Value(1.0)}; invoke(t252231, NM(3797), SITE(161506), t252232, uint32_t(1)); }); }), Value(false)}; call(G.clip_5093, undefined, t252230, uint32_t(3)); })); t252228->push(({ const Value t252233[] = {TX(1824), ({ const Value t252234[] = {Value(1.6), Value(2.6)}; call(G.between4_4578, undefined, t252234, uint32_t(2)); })}; call(G.act_5091, undefined, t252233, uint32_t(2)); })); spread(t252228, ({ const Value t252235 = self; ({ const Value t252236[] = {TX(13564)}; invoke(t252235, NM(1449), SITE(161507), t252236, uint32_t(1)); }); })); Value{t252228}; }))); Value{t252211}; })}; invoke(t252209, NM(3798), SITE(161510), t252210, uint32_t(1)); }); });
return undefined;
}
// ground 154498
Value w18138(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_107531 = c[0]; Value L5_107532 = c[1]; Value k_107533 = c[2]; Value u_107534 = c[3]; 
Value m3_107535 = get(self, NM(302), SITE(163979)); Value C7_107536 = get(self, NM(186), SITE(163980)); Value v_107537 = get(self, NM(1119), SITE(163981)); double ca_107538 = std::cos(num(get(m3_107535, NM(60), SITE(163982)))); double sa_107539 = std::sin(num(get(m3_107535, NM(60), SITE(163983)))); double slip3_107540 = std::fabs(({ double t255100 = ((-num(get(m3_107535, NM(2877), SITE(163984)))) * sa_107539); (t255100 + (num(get(m3_107535, NM(3838), SITE(163985))) * ca_107538)); })); Value hot3_107541 = (equal(k_107533, TX(5321)) ? ({ const Value t255101[] = {Value((num(v_107537) / 14.0))}; call(G.clamp22_5110, undefined, t255101, uint32_t(1)); }) : ({ const Value t255102[] = {Value((slip3_107540 / 6.0))}; call(G.clamp22_5110, undefined, t255102, uint32_t(1)); }));
if (less(hot3_107541, Value(0.06), 1)) {
{
{ Value i_107542 = ({ const Value t255104 = L5_107532; ({ const Value t255105[] = {Value(3.0), Value((55.0 * num(hot3_107541))), dt_107531}; invoke(t255104, NM(643), SITE(163986), t255105, uint32_t(3)); }); });
for (; truthy(({ const double t255106 = num(i_107542); i_107542 = Value((t255106 - 1.0)); t255106; })); ) {
(void)({ const Value t255107 = L5_107532; ({ const Value t255108[] = {Value(0.0), ({ Value t255109 = get(m3_107535, NM(7), SITE(163987)); add(t255109, Value((num((truthy(double(i32(num(i_107542)) & i32(1.0))) ? get(C7_107536, NM(149), SITE(163988)) : get(C7_107536, NM(148), SITE(163989)))) * ca_107538))); }), Value(0.06), Value((num(get(m3_107535, NM(2877), SITE(163990))) * 0.35)), Value(0.4), Value((1.0 + (1.3 * num(({ const Value t255110[] = {({ double t255111 = (num(u_107534) * 50.0); add(Value(t255111), i_107542); })}; call(G.rand_5116, undefined, t255110, uint32_t(1)); }))))), Value((0.6 + (0.6 * num(hot3_107541))))}; invoke(t255107, NM(1033), SITE(163991), t255108, uint32_t(7)); }); });
} }
}
}
for (Walk t255112(({ const Value t255114 = listed({get(C7_107536, NM(149), SITE(163992)), get(C7_107536, NM(148), SITE(163993))}); invoke(t255114, NM(71), SITE(163994), nullptr, uint32_t(0)); })); t255112.next();) { const Value t255113 = listOf(t255112.now()); Value j_107543 = element(t255113, 0.0); Value d_107544 = element(t255113, 1.0);
for (Walk t255115(listed({Value((-1.0)), Value(1.0)})); t255115.next();) { Value s2_107545 = t255115.now();
{
double o_107546 = ((num(s2_107545) * num(get(C7_107536, NM(4), SITE(163995)))) * 0.42); double X_107547 = (num(({ Value t255116 = get(m3_107535, NM(7), SITE(163996)); add(t255116, Value((num(d_107544) * ca_107538))); })) - (o_107546 * sa_107539)); Value Z7_107548 = add(({ Value t255117 = get(m3_107535, NM(522), SITE(163997)); add(t255117, Value((num(d_107544) * sa_107539))); }), Value((o_107546 * ca_107538))); double n3_107549 = ({ double t255118 = (num(j_107543) * 2.0); (t255118 + (less(s2_107545, Value(0.0), 1) ? 1.0 : 0.0)); }); Value was_107550 = element(({ const Value t255120 = self; Value t255119 = get(t255120, NM(1294), SITE(163998)); if (!truthy(t255119)) { t255119 = Value(array()); set(t255120, NM(1294), t255119, SITE(163999)); } t255119; }), n3_107549); Value on14_107551 = ({ const bool t255123 = less(hot3_107541, Value(0.1), 1); t255123 ? Value(t255123) : ({ const Value t255122 = ({ const bool t255121 = equal(k_107533, TX(11935)); !t255121 ? Value(t255121) : j_107543; }); !truthy(t255122) ? t255122 : Value(less(s2_107545, Value(0.0), 1)); }); });
if (truthy(({ const Value t255126 = ({ const Value t255124 = on14_107551; !truthy(t255124) ? t255124 : was_107550; }); !truthy(t255126) ? t255126 : Value((({ double t255125 = (X_107547 - num(element(was_107550, 0.0))); Jhypot(t255125, (num(Z7_107548) - num(element(was_107550, 1.0)))); }) > 0.22)); }))) {
{
if (less(lengthOf(get(self, NM(3836), SITE(164000)), SITE(164001)), Value(700.0), 0)) {
(void)({ const Value t255127 = get(self, NM(3836), SITE(164002)); ({ const Value t255128[] = {listed({element(was_107550, 0.0), element(was_107550, 1.0), Value(X_107547), Z7_107548, Value((equal(k_107533, TX(11935)) ? 0.7 : (0.35 + (0.5 * num(hot3_107541))))), Value((equal(k_107533, TX(11935)) ? 2.0 : 0.0))})}; invoke(t255127, NM(2), SITE(164003), t255128, uint32_t(1)); }); });
}
(void)({ Value t255130 = get(self, NM(1294), SITE(164004)); ({ const Value t255129 = listed({Value(X_107547), Z7_107548}); put(t255130, Value(n3_107549), t255129); t255129; }); });
}
} else {
if ((!truthy(on14_107551) || !truthy(was_107550))) {
(void)({ Value t255132 = get(self, NM(1294), SITE(164005)); ({ const Value t255131 = listed({Value(X_107547), Z7_107548}); put(t255132, Value(n3_107549), t255131); t255131; }); });
}
}
}
}
}
if (truthy(({ const Value t255133 = get(self, NM(3841), SITE(164006)); !truthy(t255133) ? t255133 : Value(less(v_107537, Value(3.0), 1)); }))) {
{ Value i_107552 = ({ const Value t255135 = L5_107532; ({ const Value t255136[] = {Value(1.0), Value((80.0 * num(({ const Value t255137[] = {Value((num(v_107537) / 20.0))}; call(G.clamp22_5110, undefined, t255137, uint32_t(1)); })))), dt_107531}; invoke(t255135, NM(643), SITE(164007), t255136, uint32_t(3)); }); });
for (; truthy(({ const double t255138 = num(i_107552); i_107552 = Value((t255138 - 1.0)); t255138; })); ) {
(void)({ const Value t255139 = L5_107532; ({ const Value t255140[] = {element(get(self, NM(1447), SITE(164008)), 0.0), Value((0.3 + (0.4 * num(({ const Value t255141[] = {({ double t255142 = (num(u_107534) * 60.0); add(Value(t255142), i_107552); })}; call(G.rand_5116, undefined, t255141, uint32_t(1)); }))))), Value(({ Value t255144 = get(m3_107535, NM(2877), SITE(164009)); (num(t255144) * (0.5 + (0.4 * num(({ const Value t255143[] = {add(u_107534, i_107552)}; call(G.rand_5116, undefined, t255143, uint32_t(1)); }))))); })), Value((3.0 * num(({ const Value t255145[] = {({ double t255146 = (num(u_107534) * 20.0); add(Value(t255146), i_107552); })}; call(G.rand_5116, undefined, t255145, uint32_t(1)); })))), Value((0.2 + (0.35 * num(({ const Value t255147[] = {i_107552}; call(G.rand_5116, undefined, t255147, uint32_t(1)); })))))}; invoke(t255139, NM(3469), SITE(164010), t255140, uint32_t(5)); }); });
} }
}
if (equal(k_107533, TX(1567))) {
{ Value i_107553 = ({ const Value t255149 = L5_107532; ({ const Value t255150[] = {Value(0.0), Value((34.0 * std::exp(((-num(u_107534)) * 0.32)))), dt_107531}; invoke(t255149, NM(643), SITE(164011), t255150, uint32_t(3)); }); });
for (; truthy(({ const double t255151 = num(i_107553); i_107553 = Value((t255151 - 1.0)); t255151; })); ) {
(void)({ const Value t255152 = L5_107532; ({ const Value t255153[] = {Value((less(({ const Value t255154[] = {({ double t255155 = (num(u_107534) * 70.0); add(Value(t255155), i_107553); })}; call(G.rand_5116, undefined, t255154, uint32_t(1)); }), Value(0.7), 0) ? 3.0 : 1.0)), ({ Value t255156 = get(m3_107535, NM(7), SITE(164012)); add(t255156, get(C7_107536, NM(2149), SITE(164013))); }), Value((num(get(C7_107536, NM(140), SITE(164014))) * 0.5)), Value((num(v_107537) * 0.8)), Value(1.2), Value(1.8), Value(1.1)}; invoke(t255152, NM(1033), SITE(164015), t255153, uint32_t(7)); }); });
} }
}
if ((equal(k_107533, TX(14077)) || equal(k_107533, TX(11935)))) {
{ Value i_107554 = ({ const Value t255158 = L5_107532; ({ const Value t255159[] = {Value(1.0), Value((num(({ const Value t255160[] = {Value((num(v_107537) / 20.0))}; call(G.clamp22_5110, undefined, t255160, uint32_t(1)); })) * 70.0)), dt_107531}; invoke(t255158, NM(643), SITE(164016), t255159, uint32_t(3)); }); });
for (; truthy(({ const double t255161 = num(i_107554); i_107554 = Value((t255161 - 1.0)); t255161; })); ) {
(void)({ const Value t255162 = L5_107532; ({ const Value t255163[] = {({ Value t255164 = get(m3_107535, NM(7), SITE(164017)); add(t255164, (equal(k_107533, TX(11935)) ? get(C7_107536, NM(148), SITE(164018)) : Value(0.0))); }), Value(0.03), Value((num(v_107537) * (0.5 + (0.4 * num(({ const Value t255165[] = {({ double t255166 = (num(u_107534) * 40.0); add(Value(t255166), i_107554); })}; call(G.rand_5116, undefined, t255165, uint32_t(1)); })))))), Value((3.0 * num(({ const Value t255167[] = {({ double t255168 = (num(u_107534) * 17.0); add(Value(t255168), i_107554); })}; call(G.rand_5116, undefined, t255167, uint32_t(1)); })))), Value((0.2 + (0.3 * num(({ const Value t255169[] = {i_107554}; call(G.rand_5116, undefined, t255169, uint32_t(1)); })))))}; invoke(t255162, NM(3469), SITE(164019), t255163, uint32_t(5)); }); });
} }
}
return undefined;
}
// turning 155001
Value w18172(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_107875 = c[0]; 
Value t_107876 = get(self, NM(174), SITE(164545)); Value D11_107877 = get(t_107876, NM(1107), SITE(164546)); Value T6_107878 = (truthy(({ const Value t255780 = ({ const Value t255779 = get(t_107876, NM(515), SITE(164549)); !truthy(t255779) ? t255779 : Value(!truthy(get(t_107876, NM(2540), SITE(164550)))); }); !truthy(t255780) ? t255780 : Value(!truthy(get(st6_107875, NM(457), SITE(164551)))); })) ? get(({ const Value t255778[] = {get(t_107876, NM(515), SITE(164547))}; call(G.liveOf_2693, undefined, t255778, uint32_t(1)); }), NM(843), SITE(164548)) : null);
if (!truthy(T6_107878)) {
return Value(0.0);
}
if (truthy(get(st6_107875, NM(1066), SITE(164552)))) {
return Value((truthy(({ const Value t255784 = ({ Value t255782; t255782 = ({ const Value t255783 = D11_107877; if (t255783.none()) goto L255781; get(t255783, NM(638), SITE(164553)); }); L255781: t255782; }); !truthy(t255784) ? t255784 : Value(less(get(D11_107877, NM(473), SITE(164554)), Value(0.0), 1)); })) ? (-1.0) : 1.0));
}
double d_107879 = ({ Value t255785 = get(T6_107878, NM(809), SITE(164555)); (num(t255785) - num(get(T6_107878, NM(143), SITE(164556)))); });
return Value((((!truthy(({ Value t255787; t255787 = ({ const Value t255788 = D11_107877; if (t255788.none()) goto L255786; get(t255788, NM(638), SITE(164557)); }); L255786: t255787; })) && (std::fabs(d_107879) > 0.12)) && (std::fabs(num(get(T6_107878, NM(1592), SITE(164558)))) > 0.05)) ? ((d_107879 > 0.0) ? (-1.0) : 1.0) : 0.0));
}
// up 155042
Value w18179(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_107884 = c[0]; Value box11_107885 = c[1]; 
Value cv_107886 = get(get(self, NM(1510), SITE(164594)), NM(888), SITE(164595)); Value key7_107887 = glue({get(box11_107885, NM(7), SITE(164596)), TX(1), get(box11_107885, NM(8), SITE(164597)), TX(1), get(box11_107885, NM(4), SITE(164598)), TX(1), get(box11_107885, NM(140), SITE(164599)), TX(1), ({ const Value t255818 = get(box11_107885, NM(394), SITE(164600)); truthy(t255818) ? t255818 : Value(0.0); }), TX(1), global(NM(9), SITE(164601)), TX(1), global(NM(10), SITE(164602)), TX(1), get(get(self, NM(1510), SITE(164603)), NM(12), SITE(164604))});
if (!equal(get(cv_107886, NM(3855), SITE(164605)), el2_107884)) {
{
(void)({ const Value t255819 = el2_107884; ({ const Value t255820[] = {cv_107886}; invoke(t255819, NM(1299), SITE(164606), t255820, uint32_t(1)); }); });
(void)({ const Value t255821 = cv_107886; set(self, NM(2514), t255821, SITE(164607)); t255821; });
(void)({ const Value t255822 = TX(2); set(self, NM(2954), t255822, SITE(164608)); t255822; });
}
}
if (truthy(({ const bool t255827 = equal(key7_107887, get(self, NM(2954), SITE(164609))); !t255827 ? Value(t255827) : Value(Jmod(({ const Value t255823 = self; const Value t255825 = get(t255823, NM(3856), SITE(164610)); const double t255826 = (num(t255825) + 1.0); set(t255823, NM(3856), Value(t255826), SITE(164611)); t255826; }), 15.0)); }))) {
return undefined;
}
(void)({ const Value t255828 = key7_107887; set(self, NM(2954), t255828, SITE(164612)); t255828; });
(void)({ const double t255829 = 0.0; set(self, NM(3856), Value(t255829), SITE(164613)); t255829; });
Value S44_107888 = get(cv_107886, NM(22), SITE(164614)); Value set8_107889 = Value(function(w18180, "set8", 2, {S44_107888, self}, 2)); Value c2_107890 = ({ const Value t255830[] = {el2_107884}; call(global(NM(2659), SITE(164615)), undefined, t255830, uint32_t(1)); }); bool stay_107891 = equal(get(c2_107890, NM(3857), SITE(164616)), TX(14080)); Value r4_107892 = ({ const bool t255832 = stay_107891; !t255832 ? Value(t255832) : ({ const Value t255831 = el2_107884; invoke(t255831, NM(11), SITE(164617), nullptr, uint32_t(0)); }); });
if (!equal(({ Value t255834; t255834 = ({ const Value t255835 = get(self, NM(3338), SITE(164618)); if (t255835.none()) goto L255833; get(t255835, NM(888), SITE(164619)); }); L255833: t255834; }), cv_107886)) {
(void)({ const Value t255836 = made(SHAPE(2490), {cv_107886}); set(self, NM(3338), t255836, SITE(164620)); t255836; });
}
(void)({ Value t255838 = get(cv_107886, NM(105), SITE(164622)); ({ const Value t255837 = get(el2_107884, NM(80), SITE(164621)); set(t255838, NM(220), t255837, SITE(164623)); t255837; }); });
if ((equal(get(c2_107890, NM(3857), SITE(164624)), TX(14081)) && !equal(get(get(el2_107884, NM(22), SITE(164625)), NM(3858), SITE(164626)), TX(10)))) {
{
(void)({ const Value t255839 = TX(10); set(get(el2_107884, NM(22), SITE(164627)), NM(3858), t255839, SITE(164628)); t255839; });
(void)({ const Value t255840 = el2_107884; set(self, NM(159), t255840, SITE(164629)); t255840; });
}
}
(void)({ const Value t255841[] = {TX(14082), (stay_107891 ? TX(14080) : TX(14083))}; call(set8_107889, undefined, t255841, uint32_t(2)); });
(void)({ const Value t255842[] = {TX(14084), get(c2_107890, NM(3858), SITE(164630))}; call(set8_107889, undefined, t255842, uint32_t(2)); });
(void)({ const Value t255843[] = {TX(14085), TX(305)}; call(set8_107889, undefined, t255843, uint32_t(2)); });
(void)({ const Value t255844[] = {TX(13), add(({ Value t255845 = (stay_107891 ? get(r4_107892, NM(12), SITE(164631)) : get(el2_107884, NM(3859), SITE(164632))); add(t255845, get(box11_107885, NM(7), SITE(164633))); }), TX(8))}; call(set8_107889, undefined, t255844, uint32_t(2)); });
(void)({ const Value t255846[] = {TX(80), add(({ Value t255847 = (stay_107891 ? get(r4_107892, NM(13), SITE(164634)) : get(el2_107884, NM(3860), SITE(164635))); add(t255847, get(box11_107885, NM(8), SITE(164636))); }), TX(8))}; call(set8_107889, undefined, t255846, uint32_t(2)); });
(void)({ const Value t255848[] = {TX(5383), add(get(box11_107885, NM(4), SITE(164637)), TX(8))}; call(set8_107889, undefined, t255848, uint32_t(2)); });
(void)({ const Value t255849[] = {TX(5384), add(({ Value t255851 = get(box11_107885, NM(140), SITE(164638)); add(t255851, ({ const Value t255850 = get(box11_107885, NM(394), SITE(164639)); truthy(t255850) ? t255850 : Value(0.0); })); }), TX(8))}; call(set8_107889, undefined, t255849, uint32_t(2)); });
(void)({ const Value t255852[] = {TX(14086), (truthy(get(get(self, NM(1510), SITE(164640)), NM(12), SITE(164641))) ? TX(14087) : TX(305))}; call(set8_107889, undefined, t255852, uint32_t(2)); });
return undefined;
}
// foot 155775
Value w18241(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_108259 = c[0]; Value t_108260 = c[1]; Value w_108261 = c[2]; Value h4_108262 = c[3]; Value cab3_108263 = c[4]; Value shown3_108264 = c[5]; 
Value much2_108265 = get(G.HUD_71, NM(474), SITE(166097));
if (truthy(({ const Value t257269 = ({ const Value t257268 = ({ const Value t257267 = get(self, NM(1146), SITE(166098)); !truthy(t257267) ? t257267 : cab3_108263; }); !truthy(t257268) ? t257268 : much2_108265; }); !truthy(t257269) ? t257269 : get(G.HUD_71, NM(800), SITE(166099)); }))) {
{
Value i_108270 = get(self, NM(83), SITE(166100)); Value says_108271 = (equal(({ Value t257274; t257274 = ({ const Value t257275 = get(self, NM(2338), SITE(166103)); if (t257275.none()) goto L257273; get(t257275, NM(532), SITE(166104)); }); L257273: t257274; }), i_108270) ? get(self, NM(2338), SITE(166101)) : ({ const Value t257272 = ({ Obj* t257270 = object(2); t257270->put(NM(532), i_108270); copyInto(t257270, ({ const Value t257271[] = {i_108270}; call(G.saying_223, undefined, t257271, uint32_t(1)); })); Value{t257270}; }); set(self, NM(2338), t257272, SITE(166102)); t257272; })); Value R6_108272 = get(G.HUD_71, NM(563), SITE(166105)); Value f3_108273 = ({ const Value t257276 = self; invoke(t257276, NM(386), SITE(166106), nullptr, uint32_t(0)); }); Value run9_108274 = ({ const Value t257277[] = {get(self, NM(1146), SITE(166107)), t_108260, ({ const Value t257279 = self; Value t257278 = get(t257279, NM(757), SITE(166108)); if (!truthy(t257278)) { t257278 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t257279, NM(757), t257278, SITE(166109)); } t257278; }), Value(1.0)}; call(G.raced_94, undefined, t257277, uint32_t(4)); }); Value dry6_108275 = (equal(element(({ const Value t257281 = run9_108274; ({ const Value t257282[] = {Value((-1.0))}; invoke(t257281, NM(81), SITE(166111), t257282, uint32_t(1)); }); }), 0.0), TX(5198)) ? listed({({ const Value t257280 = run9_108274; invoke(t257280, NM(79), SITE(166110), nullptr, uint32_t(0)); })}) : Value(array()));
(void)({ Value t257284 = element(run9_108274, 0.0); ({ const Value t257283 = (truthy(get(R6_108272, NM(359), SITE(166112))) ? TX(5434) : TX(2847)); put(t257284, Value(0.0), t257283); t257283; }); });
Value shot3_108276 = ({ const Value t257286 = ({ const Value t257285 = get(R6_108272, NM(359), SITE(166113)); !truthy(t257285) ? t257285 : get(G.HUD_71, NM(2304), SITE(166114)); }); !truthy(t257286) ? t257286 : Value(!truthy(get(G.HUD_71, NM(147), SITE(166115)))); });
if (truthy(shot3_108276)) {
(void)({ const Value t257288 = ({ const Value t257287[] = {t_108260}; call(G.nitrous_84, undefined, t257287, uint32_t(1)); }); put(run9_108274, Value(0.0), t257288); t257288; });
}
Value L5_108277 = (truthy(get(R6_108272, NM(359), SITE(166129))) ? ({ Arr* t257289 = array(4); t257289->push(listed({TX(5456), ({ Value t257290 = (truthy(get(R6_108272, NM(1507), SITE(166116))) ? TX(5096) : TX(2974)); add(t257290, get(R6_108272, NM(359), SITE(166117))); }), TX(295), (truthy(get(R6_108272, NM(1507), SITE(166119))) ? get(G.C_30, NM(32), SITE(166118)) : TX(12)), add(TX(2974), (less(lengthOf(get(R6_108272, NM(359), SITE(166121)), SITE(166122)), Value(4.0), 1) ? get(R6_108272, NM(359), SITE(166120)) : TX(5457)))})); t257289->push(listed({TX(5451), get(R6_108272, NM(507), SITE(166123)), TX(2), get(G.C_30, NM(39), SITE(166124)), TX(14103)})); spread(t257289, dry6_108275); spread(t257289, (equal(much2_108265, Value(1.0)) ? run9_108274 : (truthy(shot3_108276) ? listed({element(run9_108274, 0.0)}) : Value(array())))); Value{t257289}; }) : ({ Arr* t257291 = array(3); t257291->push(element(run9_108274, 0.0)); spread(t257291, dry6_108275); spread(t257291, (truthy(get(R6_108272, NM(432), SITE(166128))) ? listed({listed({TX(5458), get(R6_108272, NM(432), SITE(166125)), TX(2), get(G.C_30, NM(39), SITE(166126)), get(R6_108272, NM(432), SITE(166127))})}) : Value(array()))); Value{t257291}; }));
(void)({ const Value t257292[] = {x_108259, w_108261, Value(((num(h4_108262) - num(get(f3_108273, NM(434), SITE(166130)))) - 60.0)), h4_108262, Value(0.35)}; call(G.dusk_102, undefined, t257292, uint32_t(5)); });
if (!truthy(({ const Value t257295 = shown3_108264; !truthy(t257295) ? t257295 : ({ const Value t257293 = get(get(global(NM(5), SITE(166131)), NM(6), SITE(166132)), NM(18), SITE(166133)); ({ const Value t257294[] = {TX(3016)}; invoke(t257293, NM(2097), SITE(166134), t257294, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t257296[] = {x_108259, t_108260, Value(14.0), Value((num(w_108261) - 14.0)), Value(((num(h4_108262) - num(get(f3_108273, NM(434), SITE(166135)))) - 10.0)), says_108271, L5_108277, Value(0.0), Value(0.0), Value(0.0), shown3_108264}; call(G.footing_99, undefined, t257296, uint32_t(11)); });
if (truthy(({ const Value t257297 = get(G.HUD_71, NM(147), SITE(166136)); !truthy(t257297) ? t257297 : Value(!truthy(shown3_108264)); }))) {
(void)({ const Value t257298[] = {x_108259, t_108260, Value(14.0), Value((num(w_108261) - 14.0)), Value(((num(h4_108262) - num(get(f3_108273, NM(434), SITE(166137)))) + 25.0)), get(self, NM(757), SITE(166138)), ({ Arr* t257299 = array(3); spread(t257299, get(says_108271, NM(112), SITE(166139))); t257299->push(TX(5433)); t257299->push(TX(3025)); Value{t257299}; })}; call(G.second_100, undefined, t257298, uint32_t(7)); });
}
}
}
return undefined;
}
}
if (truthy(({ const bool t257305 = !truthy(get(self, NM(1146), SITE(166140))); t257305 ? Value(t257305) : (truthy(cab3_108263) ? ({ const bool t257303 = !truthy(much2_108265); t257303 ? Value(t257303) : ({ const Value t257302 = shown3_108264; !truthy(t257302) ? t257302 : ({ const Value t257300 = get(get(global(NM(5), SITE(166141)), NM(6), SITE(166142)), NM(18), SITE(166143)); ({ const Value t257301[] = {TX(3016)}; invoke(t257300, NM(2097), SITE(166144), t257301, uint32_t(1)); }); }); }); }) : ({ const Value t257304 = much2_108265; truthy(t257304) ? t257304 : shown3_108264; })); }))) {
return undefined;
}
double up6_108266 = ({ double t257306 = (truthy(get(self, NM(1850), SITE(166145))) ? 48.0 : 38.0); (t257306 + (34.0 * num(get(G.HUD_71, NM(1452), SITE(166146))))); }); Value q2_108267 = ({ const Value t257307 = x_108259; ({ const Value t257308[] = {Value(0.0), Value((num(h4_108262) - up6_108266)), Value(0.0), Value(({ double t257309 = (num(h4_108262) - 18.0); (t257309 - (16.0 * num(get(G.HUD_71, NM(1452), SITE(166147))))); }))}; invoke(t257307, NM(301), SITE(166148), t257308, uint32_t(4)); }); });
(void)({ const Value t257310 = q2_108267; ({ const Value t257311[] = {Value(0.0), TX(5443)}; invoke(t257310, NM(45), SITE(166149), t257311, uint32_t(2)); }); });
(void)({ const Value t257312 = q2_108267; ({ const Value t257313[] = {Value(1.0), TX(14104)}; invoke(t257312, NM(45), SITE(166150), t257313, uint32_t(2)); }); });
(void)({ const Value t257314 = q2_108267; set(x_108259, NM(27), t257314, SITE(166151)); t257314; });
(void)({ const Value t257315 = x_108259; ({ const Value t257316[] = {Value(0.0), Value((num(h4_108262) - up6_108266)), w_108261, Value(up6_108266)}; invoke(t257315, NM(46), SITE(166152), t257316, uint32_t(4)); }); });
Value X_108268 = add(({ const Value t257317[] = {x_108259, t_108260, Value(14.0), Value((num(h4_108262) - 9.0)), Value(less(w_108261, Value(400.0), 0)), cab3_108263}; call(G.bigSpeed_95, undefined, t257317, uint32_t(6)); }), Value(16.0));
if (truthy(shown3_108264)) {
return undefined;
}
Value M7_108269 = ({ const Value t257321 = ({ const Value t257318[] = {get(self, NM(1146), SITE(166153)), t_108260, ({ const Value t257320 = self; Value t257319 = get(t257320, NM(757), SITE(166154)); if (!truthy(t257319)) { t257319 = construct(G.Calm_59, nullptr, uint32_t(0)); set(t257320, NM(757), t257319, SITE(166155)); } t257319; })}; call(G.raced_94, undefined, t257318, uint32_t(3)); }); ({ const Value t257322[] = {Value(function(w18242, "", 1, {cab3_108263}, 2))}; invoke(t257321, NM(70), SITE(166156), t257322, uint32_t(1)); }); });
(void)({ const Value t257323 = M7_108269; ({ const Value t257324[] = {Value(function(w18243, "", 2, {x_108259, X_108268, h4_108262}, 2))}; invoke(t257323, NM(21), SITE(166157), t257324, uint32_t(1)); }); });
return undefined;
}
// constructor 157705
Value w18436(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t259002 = c[0]; if (t259002.undef()) t259002 = Value(object()); Value o_108849 = t259002; 
(void)({ const Value t259003 = self; ({ const Value t259004[] = {o_108849}; invoke(t259003, NM(1961), SITE(167784), t259004, uint32_t(1)); }); });
(void)({ const Value t259005 = self; invoke(t259005, NM(1398), SITE(167785), nullptr, uint32_t(0)); });
return self;
}
// now 158746
Value w18522(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L5_109329 = get(self, NM(2609), SITE(169017));
if (!truthy(get(self, NM(220), SITE(169018)))) {
return null;
}
(void)({ const Value t260313 = self; invoke(t260313, NM(1973), SITE(169019), nullptr, uint32_t(0)); });
Value two11_109330 = get(get(self, NM(472), SITE(169020)), NM(736), SITE(169021)); Value who3_109331 = ({ const Value t260314 = get(self, NM(91), SITE(169022)); truthy(t260314) ? t260314 : get(get(self, NM(472), SITE(169023)), NM(424), SITE(169024)); });
return made(SHAPE(2554), {two11_109330, get(self, NM(1892), SITE(169025)), (truthy(get(L5_109329, NM(441), SITE(169031))) ? glue({get(L5_109329, NM(441), SITE(169026)), TX(67), (equal(get(L5_109329, NM(2307), SITE(169027)), TX(13)) ? TX(13) : TX(14303)), TX(14304)}) : (truthy(get(self, NM(3957), SITE(169030))) ? glue({TX(14305), element(get(self, NM(2438), SITE(169028)), 0.0), TX(2835), who3_109331, TX(67), element(get(self, NM(2438), SITE(169029)), 1.0), TX(2884)}) : TX(2))), (!truthy(two11_109330) ? TX(2) : (truthy(get(self, NM(1892), SITE(169033))) ? glue({TX(5144), who3_109331, TX(2884)}) : (truthy(get(self, NM(1893), SITE(169032))) ? glue({who3_109331, TX(14306)}) : TX(2))))});
}
// young2 159862
Value w18630(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const bool shock_109669 = truthy(c.fn->held_()[0]);  Value v2_109674 = c[0]; 
return Value((!shock_109669 && (({ Value t261821 = get(self, NM(174), SITE(170638)); (num(t261821) - num(get(v2_109674, NM(123), SITE(170639)))); }) < 1.6)));
}
// quiet 159907
Value w18638(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value below5_109692 = c[0]; Value s2_109693 = c[1]; Value t261854 = c[2]; if (t261854.undef()) t261854 = Value(0.0); Value older_109694 = t261854; 
for (Walk t261855(({ Arr* t261856 = array(1); spread(t261856, get(self, NM(1482), SITE(170671))); Value{t261856}; })); t261855.next();) { Value v_109695 = t261855.now();
if (((less(get(v_109695, NM(4032), SITE(170672)), below5_109692, 2) && less(Value(({ Value t261857 = get(self, NM(174), SITE(170673)); (num(t261857) - num(get(v_109695, NM(123), SITE(170674)))); })), older_109694, 3)) && (!equal(get(v_109695, NM(2342), SITE(170675)), TX(14422)) || less(below5_109692, Value(2.0), 1)))) {
(void)({ const Value t261858 = self; ({ const Value t261859[] = {v_109695, s2_109693}; invoke(t261858, NM(1131), SITE(170676), t261859, uint32_t(2)); }); });
}
}
(void)({ const Value t261862 = ({ const Value t261860 = get(self, NM(142), SITE(170677)); ({ const Value t261861[] = {Value(function(w18639, "", 1, {below5_109692}, 2))}; invoke(t261860, NM(70), SITE(170678), t261861, uint32_t(1)); }); }); set(self, NM(142), t261862, SITE(170679)); t261862; });
return undefined;
}
// at16 160209
Value w18674(const Call& c) { (void)c;     Value e_109809 = c[0]; Value r4_109810 = restArgs(c, 1); 
return Value((truthy(({ const Value t262296 = r4_109810; ({ const Value t262297[] = {get(e_109809, NM(623), SITE(171117))}; invoke(t262296, NM(443), SITE(171118), t262297, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 160227
Value w18689(const Call& c) { (void)c;     Value e_109830 = c[0]; 
return Value((({ double t262408 = ({ Value t262405 = ({ Value t262403 = ({ Value t262399 = ({ const Value t262395 = e_109830; ({ const Value t262396[] = {TX(486)}; invoke(t262395, NM(81), SITE(171166), t262396, uint32_t(1)); }); }); add(t262399, Value((0.6 * num(({ const Value t262397 = e_109830; ({ const Value t262398[] = {Value(700.0)}; invoke(t262397, NM(450), SITE(171167), t262398, uint32_t(1)); }); }))))); }); add(t262403, Value(({ double t262402 = (0.4 * num(({ const Value t262400 = e_109830; ({ const Value t262401[] = {TX(1969)}; invoke(t262400, NM(81), SITE(171168), t262401, uint32_t(1)); }); }))); (t262402 * double(equal(get(e_109830, NM(104), SITE(171169)), TX(56)))); }))); }); (num(t262405) * ({ double t262404 = (num(get(e_109830, NM(4086), SITE(171170))) * 1.6); (t262404 + (0.5 * num(get(e_109830, NM(502), SITE(171171))))); })); }); (t262408 * num(({ const Value t262406 = e_109830; ({ const Value t262407[] = {Value(85.0), Value(285.0), Value(8.0)}; invoke(t262406, NM(652), SITE(171172), t262407, uint32_t(3)); }); }))); }) * 0.8));
}
// at 160736
Value w19052(const Call& c) { (void)c;   const Value tags_110210 = c.fn->held_()[0];  Value t_110221 = restArgs(c, 0); 
return Value((truthy(({ const Value t264959 = t_110221; ({ const Value t264960[] = {Value(function(w19053, "", 1, {tags_110210}, 2))}; invoke(t264959, NM(73), SITE(172508), t264960, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 160862
Value w19070(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value far8_110272 = c.fn->held_()[0]; const Value t_110271 = c.fn->held_()[1];  Value r4_110280 = c[0]; 
return Value((!truthy(({ const Value t265196 = ({ const Value t265193[] = {r4_110280}; call(far8_110272, undefined, t265193, uint32_t(1)); }); truthy(t265196) ? t265196 : Value(((less(get(r4_110280, NM(113), SITE(172733)), t_110271, 1) && less(get(r4_110280, NM(126), SITE(172734)), Value(0.0), 2)) && (less(t_110271, get(r4_110280, NM(1091), SITE(172735)), 1) || less(({ const Value t265194 = self; ({ const Value t265195[] = {get(r4_110280, NM(296), SITE(172736))}; invoke(t265194, NM(2124), SITE(172737), t265195, uint32_t(1)); }); }), Value(0.0), 2)))); })) || ({ ({ const Value t265197 = get(self, NM(12), SITE(172738)); ({ const Value t265198[] = {get(r4_110280, NM(296), SITE(172739)), t_110271}; invoke(t265197, NM(76), SITE(172740), t265198, uint32_t(2)); }); }); (false); })));
}
// one11 161100
Value w19108(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value k_110421 = c.fn->held_()[0]; const double L5_110423 = num(c.fn->held_()[1]);  Value x_110432 = c[0]; Value z2_110433 = c[1]; Value wait_110434 = c[2]; 
return ({ const Value t265670 = get(self, NM(2177), SITE(173191)); ({ const Value t265671[] = {made(SHAPE(2596), {add(get(self, NM(174), SITE(173192)), wait_110434), Value(function(w19109, "do", 0, {k_110421, x_110432, z2_110433, Value(L5_110423), self}, 2))})}; invoke(t265670, NM(2), SITE(173193), t265671, uint32_t(1)); }); });
}
// function 161375
Value w19132(const Call& c) { (void)c;     Value v_110528 = c[0]; 
return made(SHAPE(2618), {get(get(v_110528, NM(124), SITE(173574)), NM(296), SITE(173575)), get(get(v_110528, NM(124), SITE(173576)), NM(4110), SITE(173577))});
}
// warm 161375
Value w19135(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value L5_110532 = c[0]; 
return ({ const Value t266059 = self; ({ const Value t266060[] = {L5_110532}; invoke(t266059, NM(743), SITE(173580), t266060, uint32_t(1)); }); });
}
// speaker 162914
Value w19331(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_111263 = c[0]; 
Value l_111264 = ({ const Value t268480 = global(NM(50), SITE(175794)); ({ const Value t268481[] = {get(self, NM(219), SITE(175795))}; invoke(t268480, NM(112), SITE(175796), t268481, uint32_t(1)); }); });
if (less(lengthOf(l_111264, SITE(175797)), Value(2.0), 0)) {
return element(l_111264, 0.0);
}
Value o_111265 = get(self, NM(2402), SITE(175798)); Value c2_111266 = ({ const Value t268489 = ({ Value t268483; t268483 = ({ const Value t268484 = element(element(get(self, NM(219), SITE(175799)), o_111265), g_111263); if (t268484.none()) goto L268482; element(t268484, 0.0); }); L268482: t268483; }); truthy(t268489) ? t268489 : ({ Value t268486; t268486 = ({ const Value t268488 = ({ Value t268487 = element(get(self, NM(219), SITE(175800)), o_111265); element(t268487, element(G.ELSE_5433, g_111263)); }); if (t268488.none()) goto L268485; element(t268488, 0.0); }); L268485: t268486; }); }); double p_111267 = (truthy(({ const Value t268492 = c2_111266; !truthy(t268492) ? t268492 : ({ const Value t268490 = G.LOUD3_5440; ({ const Value t268491[] = {get(c2_111266, NM(2297), SITE(175801))}; invoke(t268490, NM(84), SITE(175802), t268491, uint32_t(1)); }); }); })) ? 0.4 : 0.34);
return (less(({ const Value t268493 = self; invoke(t268493, NM(1391), SITE(175803), nullptr, uint32_t(0)); }), Value(p_111267), 0) ? o_111265 : TX(1974));
}
// function 162950
Value w19341(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* who3_111274 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value w_111292 = c[0]; 
return (equal(Value(kindOf(w_111292)), TX(1963)) ? w_111292 : (truthy(get(w_111292, NM(2090), SITE(175887))) ? ({ const Value t268608 = self; ({ const Value t268609[] = {who3_111274->v, w_111292}; invoke(t268608, NM(762), SITE(175885), t268609, uint32_t(2)); }); }) : ({ const Value t268610 = self; ({ const Value t268611[] = {who3_111274->v, w_111292}; invoke(t268610, NM(1137), SITE(175886), t268611, uint32_t(2)); }); })));
}
// function 162971
Value w19349(const Call& c) { (void)c;     Value c2_111311 = c[0]; 
return get(c2_111311, NM(80), SITE(175931));
}
// helps 166306
Value w19660(const Call& c) { (void)c;     Value r4_112910 = c[0]; 
return Value((!!truthy(r4_112910) && equal(get(r4_112910, NM(781), SITE(179768)), Value(0.0))));
}
// constructor 166395
Value w19667(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_112961 = c[0]; 
Value w_112962 = ({ const Value t273073 = construct(G.Sick_5536, nullptr, uint32_t(0)); set(self, NM(4), t273073, SITE(179849)); t273073; });
(void)({ const Value t273075 = ({ Obj* t273074 = object(7); t273074->put(NM(140), Value(1.4)); t273074->put(NM(4), Value(1.8)); t273074->put(NM(149), Value((num(get(c2_112961, NM(85), SITE(179850))) * 0.3))); t273074->put(NM(148), Value(((-num(get(c2_112961, NM(85), SITE(179851)))) * 0.3))); t273074->put(NM(83), TX(2744)); t273074->put(NM(1232), TX(14677)); copyInto(t273074, c2_112961); Value{t273074}; }); set(self, NM(186), t273075, SITE(179852)); t273075; });
(void)({ const Value t273077 = get(self, NM(186), SITE(179855)); Value t273076 = get(t273077, NM(2149), SITE(179853)); if (t273076.none()) { t273076 = Value((num(get(c2_112961, NM(85), SITE(179856))) * 0.3)); set(t273077, NM(2149), t273076, SITE(179854)); } t273076; });
(void)({ const Value t273078 = get(get(self, NM(186), SITE(179857)), NM(2149), SITE(179858)); set(self, NM(2149), t273078, SITE(179859)); t273078; });
(void)({ const Value t273079 = w_112962; ({ const Value t273080[] = {get(self, NM(186), SITE(179860))}; invoke(t273079, NM(1146), SITE(179861), t273080, uint32_t(1)); }); });
Value L5_112963 = ({ const Value t273082 = ({ const Value t273081 = construct(G.Loose_4595, nullptr, uint32_t(0)); set(w_112962, NM(744), t273081, SITE(179862)); t273081; }); set(self, NM(207), t273082, SITE(179863)); t273082; });
(void)({ const double t273083 = 0.0; set(L5_112963, NM(296), Value(t273083), SITE(179864)); t273083; });
(void)({ const double t273084 = 0.0; set(L5_112963, NM(505), Value(t273084), SITE(179865)); t273084; });
(void)({ const Value t273085 = null; set(self, NM(456), t273085, SITE(179866)); t273085; });
(void)({ const Value t273086 = listed({w_112962, made(SHAPE(2504), {Value(0.0), Value(0.0)})}); set(self, NM(641), t273086, SITE(179867)); t273086; });
(void)({ const double t273087 = 0.0; set(self, NM(126), Value(t273087), SITE(179868)); t273087; });
(void)({ const double t273088 = 0.0; set(self, NM(2540), Value(t273088), SITE(179869)); t273088; });
(void)({ const double t273089 = 9.0; set(self, NM(2349), Value(t273089), SITE(179870)); t273089; });
return self;
}
// function 167752
Value w19769(const Call& c) { (void)c;   const Value door5_113520 = c.fn->held_()[0]; const Value q2_113529 = c.fn->held_()[1];  Value a2_113531 = c[0]; Value i_113532 = c[1]; 
return add(a2_113531, Value((equal(i_113532, door5_113520) ? 0.0 : (truthy(({ const Value t275019 = ({ const Value t275016 = ({ const Value t275013 = regex(TX(14690), ""); ({ const Value t275014[] = {get(i_113532, NM(83), SITE(181685))}; invoke(t275013, NM(72), SITE(181686), t275014, uint32_t(1)); }); }); !truthy(t275016) ? t275016 : Value(({ Value t275015 = get(i_113532, NM(103), SITE(181687)); less(t275015, add(q2_113529, Value(60.0)), 0); })); }); !truthy(t275019) ? t275019 : Value(({ Value t275018 = ({ const Value t275017 = get(i_113532, NM(101), SITE(181688)); !t275017.none() ? t275017 : get(i_113532, NM(103), SITE(181689)); }); less(t275018, Value((num(q2_113529) - 60.0)), 1); })); })) ? 3.0 : (truthy(({ const Value t275012 = ({ const Value t275010 = ({ const Value t275007 = regex(TX(14689), ""); ({ const Value t275008[] = {get(i_113532, NM(83), SITE(181681))}; invoke(t275007, NM(72), SITE(181682), t275008, uint32_t(1)); }); }); !truthy(t275010) ? t275010 : Value(({ Value t275009 = get(i_113532, NM(103), SITE(181683)); less(t275009, Value((num(q2_113529) - 80.0)), 1); })); }); !truthy(t275012) ? t275012 : Value(({ Value t275011 = get(i_113532, NM(103), SITE(181684)); less(t275011, add(q2_113529, Value(160.0)), 0); })); })) ? 2.0 : 0.0)))));
}
// grips 168176
Value w19818(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_113626 = c[0]; 
Value w_113627 = get(self, NM(515), SITE(182330)); Value h4_113628 = ({ Value t275529; t275529 = ({ const Value t275530 = get(self, NM(2475), SITE(182331)); if (t275530.none()) goto L275528; get(t275530, NM(1294), SITE(182332)); }); L275528: t275529; }); Value s2_113629 = get(self, NM(1912), SITE(182333));
if (truthy(({ const bool t275531 = !truthy(w_113627); t275531 ? Value(t275531) : get(get(w_113627, NM(104), SITE(182334)), NM(1079), SITE(182335)); }))) {
return Value(0.0);
}
Value q2_113630 = ({ const Value t275532 = w_113627; ({ const Value t275533[] = {s2_113629}; invoke(t275532, NM(661), SITE(182336), t275533, uint32_t(1)); }); });
if (truthy(({ const bool t275543 = (less(side8_113626, Value((({ double t275535 = G.OURS_289; (t275535 - num(({ const Value t275534[] = {q2_113630}; call(G.nearOf_298, undefined, t275534, uint32_t(1)); }))); }) - 0.5)), 1) || less(side8_113626, Value((({ double t275537 = G.OURS_289; (t275537 - num(({ const Value t275536[] = {q2_113630}; call(G.farOf_299, undefined, t275536, uint32_t(1)); }))); }) + 0.5)), 0)); t275543 ? Value(t275543) : ({ const Value t275538 = regex(TX(14694), ""); ({ const Value t275539[] = {({ const Value t275542 = ({ const Value t275540 = w_113627; ({ const Value t275541[] = {s2_113629}; invoke(t275540, NM(93), SITE(182337), t275541, uint32_t(1)); }); }); truthy(t275542) ? t275542 : TX(2); })}; invoke(t275538, NM(72), SITE(182338), t275539, uint32_t(1)); }); }); }))) {
return Value(0.0);
}
return Value((truthy(h4_113628) ? ({ double t275553 = ({ double t275550 = ({ double t275547 = (1.0 - (0.55 * num(({ const Value t275544 = get(h4_113628, NM(729), SITE(182339)); truthy(t275544) ? t275544 : Value(0.0); })))); (t275547 * (1.0 - num(({ const Value t275545[] = {Value(((num(({ const Value t275546 = get(h4_113628, NM(1393), SITE(182340)); truthy(t275546) ? t275546 : Value(0.0); })) - 0.1) / 0.3))}; call(G.clamp38_5600, undefined, t275545, uint32_t(1)); })))); }); (t275550 * (1.0 - num(({ const Value t275548[] = {Value(((num(({ const Value t275549 = get(h4_113628, NM(3189), SITE(182341)); truthy(t275549) ? t275549 : Value(0.0); })) - 0.1) / 0.4))}; call(G.clamp38_5600, undefined, t275548, uint32_t(1)); })))); }); (t275553 * (1.0 - (0.8 * num(({ const Value t275551[] = {({ const Value t275552 = get(h4_113628, NM(564), SITE(182342)); truthy(t275552) ? t275552 : Value(0.0); })}; call(G.clamp38_5600, undefined, t275551, uint32_t(1)); }))))); }) : 1.0));
}
// level 169190
Value w19916(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((!truthy(get(self, NM(220), SITE(184610))) || !truthy(get(self, NM(174), SITE(184611))))) {
return null;
}
(void)({ Value t277421 = get(self, NM(2357), SITE(184613)); Value t277422 = get(self, NM(610), SITE(184614)); ({ const double t277420 = (Jround((Jmax((-35.0), Jmin(35.0, num(get(self, NM(296), SITE(184612))))) * 10.0)) / 10.0); put(t277421, t277422, Value(t277420)); t277420; }); });
(void)({ const double t277423 = 0.0; set(self, NM(143), Value(t277423), SITE(184615)); t277423; });
return ({ Value t277424 = get(self, NM(2357), SITE(184616)); element(t277424, get(self, NM(610), SITE(184617))); });
}
// hints 169762
Value w19987(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_114401 = ({ const Value t278081 = get(self, NM(171), SITE(185226)); invoke(t278081, NM(985), SITE(185227), nullptr, uint32_t(0)); }); Value s2_114402 = (truthy(p_114401) ? ({ const Value t278082 = listed({get(p_114401, NM(2176), SITE(185228)), get(p_114401, NM(1291), SITE(185229)), get(p_114401, NM(76), SITE(185230))}); invoke(t278082, NM(17), SITE(185231), nullptr, uint32_t(0)); }) : TX(2));
if (equal(s2_114402, get(self, NM(4293), SITE(185232)))) {
return undefined;
}
(void)({ const Value t278083 = s2_114402; set(self, NM(4293), t278083, SITE(185233)); t278083; });
Value n3_114403 = ({ const Value t278084 = get(self, NM(547), SITE(185234)); ({ const Value t278085[] = {TX(14821)}; invoke(t278084, NM(2586), SITE(185235), t278085, uint32_t(1)); }); }); Value k_114404 = ({ const Value t278086 = get(self, NM(547), SITE(185236)); ({ const Value t278087[] = {TX(14820)}; invoke(t278086, NM(2586), SITE(185237), t278087, uint32_t(1)); }); });
(void)({ Value t278089 = get(n3_114403, NM(105), SITE(185239)); ({ const Value t278088 = (truthy(p_114401) ? get(p_114401, NM(2176), SITE(185238)) : TX(2)); set(t278089, NM(985), t278088, SITE(185240)); t278088; }); });
(void)({ Value t278091 = get(k_114404, NM(105), SITE(185242)); ({ const Value t278090 = (truthy(p_114401) ? get(p_114401, NM(76), SITE(185241)) : TX(2)); set(t278091, NM(985), t278090, SITE(185243)); t278090; }); });
for (Walk t278092(listed({n3_114403, k_114404})); t278092.next();) { Value b_114406 = t278092.now();
(void)({ const Value t278093 = get(b_114406, NM(18), SITE(185244)); ({ const Value t278094[] = {TX(14094), Value(!!truthy(p_114401))}; invoke(t278093, NM(19), SITE(185245), t278094, uint32_t(2)); }); });
}
if (truthy(get(get(self, NM(171), SITE(185246)), NM(1339), SITE(185247)))) {
return undefined;
}
Value w_114405 = ({ const Value t278095 = p_114401; truthy(t278095) ? t278095 : made(SHAPE(2779), {TX(14859), TX(14860), TX(14861), TX(14862), TX(14863)}); });
(void)({ Value t278099 = ({ const Value t278096 = get(self, NM(547), SITE(185253)); ({ const Value t278097[] = {TX(14870)}; invoke(t278096, NM(2586), SITE(185254), t278097, uint32_t(1)); }); }); ({ const Value t278098 = glue({(truthy(p_114401) ? TX(14864) : TX(14865)), TX(67), get(w_114405, NM(2027), SITE(185248)), TX(14866), get(w_114405, NM(392), SITE(185249)), TX(14867), get(w_114405, NM(145), SITE(185250)), TX(3818), get(w_114405, NM(1009), SITE(185251)), TX(14868), get(w_114405, NM(2623), SITE(185252)), TX(14869)}); set(t278099, NM(109), t278098, SITE(185255)); t278098; }); });
return undefined;
}
// wake 171128
Value w20091(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(4016), SITE(186716)))) {
return undefined;
}
(void)({ const bool t279647 = true; set(self, NM(4016), Value(t279647), SITE(186717)); t279647; });
double far8_114917 = (-1000000000000000000.0);
for (Walk t279648(get(self, NM(117), SITE(186718))); t279648.next();) { Value o_114918 = t279648.now();
{
(void)({ const bool t279649 = false; set(o_114918, NM(2039), Value(t279649), SITE(186719)); t279649; });
(void)({ const double t279650 = (truthy(get(o_114918, NM(2251), SITE(186720))) ? 50.0 : 0.0); set(o_114918, NM(3811), Value(t279650), SITE(186721)); t279650; });
(void)({ const double t279651 = 0.0; set(o_114918, NM(256), Value(t279651), SITE(186722)); t279651; });
(void)({ const Value t279653 = ({ const Value t279652 = get(o_114918, NM(296), SITE(186723)); set(o_114918, NM(1521), t279652, SITE(186724)); t279652; }); set(o_114918, NM(2622), t279653, SITE(186725)); t279653; });
(void)(far8_114917 = ({ double t279654 = far8_114917; Jmax(t279654, num(get(o_114918, NM(103), SITE(186726)))); }));
}
}
(void)({ const double t279657 = ({ Value t279656 = get(self, NM(113), SITE(186727)); Jmax(num(t279656), (({ double t279655 = far8_114917; (t279655 + G.ROOM15_5680); }) + 12.0)); }); set(self, NM(113), Value(t279657), SITE(186728)); t279657; });
(void)({ Value t279659 = get(self, NM(807), SITE(186730)); ({ const Value t279658 = get(self, NM(117), SITE(186729)); set(t279659, NM(117), t279658, SITE(186731)); t279658; }); });
return undefined;
}
// none 173031
Value w20392(const Call& c) { (void)c;      
return TX(15914);
}
// function 173052
Value w20394(const Call& c) { (void)c;     Value x_115350 = c[0]; 
return Value(less(get(x_115350, NM(126), SITE(187864)), Value(40.0), 0));
}
// function 173102
Value w20423(const Call& c) { (void)c;     Value x_115380 = c[0]; 
return Value(!truthy(({ Value t280516; t280516 = ({ const Value t280517 = get(x_115380, NM(116), SITE(187927)); if (t280517.none()) goto L280515; get(t280517, NM(2230), SITE(187928)); }); L280515: t280516; })));
}
// a 173704
Value w20467(const Call& c) { Globals& G = *now_; (void)c;     Value i_115461 = c[0]; 
return ({ Value t280605 = (truthy(({ const Value t280601 = regex(TX(15936), ""); ({ const Value t280602[] = {({ const Value t280603[] = {i_115461}; call(G.carName_5773, undefined, t280603, uint32_t(1)); })}; invoke(t280601, NM(72), SITE(187969), t280602, uint32_t(1)); }); })) ? TX(15931) : TX(15932)); add(t280605, ({ const Value t280604[] = {i_115461}; call(G.carName_5773, undefined, t280604, uint32_t(1)); })); });
}
// function 173849
Value w20489(const Call& c) { (void)c;     Value x_115496 = c[0]; 
return element(x_115496, 1.0);
}
// forNew 173914
Value w20506(const Call& c) { Globals& G = *now_; (void)c;     Value i_115534 = c[0]; 
return ({ const Value t280728 = ({ const Value t280727 = element(G.CARS6_5767, i_115534); !truthy(t280727) ? t280727 : Value(!truthy(({ const Value t280725 = listed({TX(3356), TX(1617)}); ({ const Value t280726[] = {get(element(G.CARS6_5767, i_115534), NM(83), SITE(188055))}; invoke(t280725, NM(443), SITE(188056), t280726, uint32_t(1)); }); }))); }); !truthy(t280728) ? t280728 : Value(less(get(element(G.CARS6_5767, i_115534), NM(2178), SITE(188057)), Value(3.0), 2)); });
}
// title 174522
Value w20625(const Call& c) { (void)c;      
return TX(15979);
}
// function 174745
Value w20724(const Call& c) { (void)c;   const Value l_115834 = c.fn->held_()[0];  Value x_115840 = c[0]; 
return Value(!equal(x_115840, l_115834));
}
// tyres 174919
Value w20742(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115904 = c[0]; Value id_115905 = c[1]; Value kind3_115906 = c[2]; 
(void)({ const Value t281655[] = {s2_115904}; call(G.free2_5944, undefined, t281655, uint32_t(1)); });
Value c2_115907 = ({ const Value t281656[] = {s2_115904, id_115905}; call(G.own8_5871, undefined, t281656, uint32_t(2)); }); Value t_115908 = element(G.TYRES2_5786, kind3_115906); Value p_115909 = ({ const Value t281657[] = {get(c2_115907, NM(532), SITE(188756)), kind3_115906, get(get(c2_115907, NM(815), SITE(188757)), NM(62), SITE(188758))}; call(G.tyrePrice_5949, undefined, t281657, uint32_t(3)); });
(void)({ const Value t281658[] = {({ const Value t281662 = c2_115907; !truthy(t281662) ? t281662 : ({ const Value t281660 = ({ const Value t281659[] = {get(c2_115907, NM(532), SITE(188759))}; call(G.kindsFor_5788, undefined, t281659, uint32_t(1)); }); ({ const Value t281661[] = {kind3_115906}; invoke(t281660, NM(443), SITE(188760), t281661, uint32_t(1)); }); }); }), TX(16089)}; call(G.need2_5943, undefined, t281658, uint32_t(2)); });
(void)({ const Value t281663[] = {s2_115904, p_115909}; call(G.cash_5946, undefined, t281663, uint32_t(2)); });
(void)f5774(s2_115904, Value((-num(p_115909))), TX(3303));
if (less(get(get(c2_115907, NM(1845), SITE(188761)), NM(12), SITE(188762)), Value(12.0), 1)) {
(void)({ const Value t281667 = ({ const Value t281665 = ({ Arr* t281664 = array(2); spread(t281664, get(c2_115907, NM(1090), SITE(188763))); t281664->push(get(c2_115907, NM(1845), SITE(188764))); Value{t281664}; }); ({ const Value t281666[] = {Value((-2.0))}; invoke(t281665, NM(74), SITE(188765), t281666, uint32_t(1)); }); }); set(c2_115907, NM(1090), t281667, SITE(188766)); t281667; });
}
(void)({ const Value t281668 = made(SHAPE(912), {kind3_115906, Value(100.0)}); set(c2_115907, NM(1845), t281668, SITE(188767)); t281668; });
return undefined;
}
// price 175463
Value w20802(const Call& c) { Globals& G = *now_; (void)c;     Value i_116075 = c[0]; 
return ({ const Value t282404[] = {Value((num(get(element(G.CARS6_5767, i_116075), NM(995), SITE(189326))) * 1.3))}; call(G.round52_5757, undefined, t282404, uint32_t(1)); });
}
// guard 176605
Value w20878(const Call& c) { (void)c;     Value s2_116233 = c[0]; Value c2_116234 = c[1]; 
if ((((!truthy(get(c2_116234, NM(442), SITE(189617))) && less(get(c2_116234, NM(718), SITE(189618)), Value(0.0), 1)) && !truthy(get(c2_116234, NM(2345), SITE(189619)))) && ({ Value t282704 = get(s2_116233, NM(2121), SITE(189620)); less(t282704, get(c2_116234, NM(718), SITE(189621)), 0); }))) {
(void)({ const Value t282705 = TX(3527); set(c2_116234, NM(442), t282705, SITE(189622)); t282705; });
}
if (((!truthy(get(c2_116234, NM(442), SITE(189623))) && less(get(c2_116234, NM(2188), SITE(189624)), Value(0.0), 1)) && ({ Value t282708 = get(s2_116233, NM(2188), SITE(189625)); less(t282708, Value(({ Value t282707 = get(c2_116234, NM(2188), SITE(189626)); Jmin(num(t282707), num(({ const Value t282706 = get(c2_116234, NM(177), SITE(189627)); truthy(t282706) ? t282706 : get(c2_116234, NM(2188), SITE(189628)); }))); })), 0); }))) {
(void)({ const Value t282709 = TX(3200); set(c2_116234, NM(442), t282709, SITE(189629)); t282709; });
}
return c2_116234;
}
// function 177269
Value w21109(const Call& c) { (void)c;   const Value S44_116739 = c.fn->held_()[0]; const Value broke_116737 = c.fn->held_()[1];   
return ({ const Value t284761 = ({ Value t284759; t284759 = ({ const Value t284760 = get(S44_116739, NM(654), SITE(191926)); if (t284760.none()) goto L284758; get(t284760, NM(2194), SITE(191927)); }); L284758: t284759; }); !truthy(t284761) ? t284761 : call(broke_116737, undefined, nullptr, uint32_t(0)); });
}
// function 179133
Value w21319(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_117196 = c.fn->held_()[0];  Value p2_117197 = c[0]; 
(void)({ const Value t285896[] = {p2_117197, get(P15_117196, NM(563), SITE(192904)), Value(G.PARK2_6114), Value(0.0)}; call(G.posts2_6140, undefined, t285896, uint32_t(4)); });
(void)({ const Value t285897 = p2_117197; ({ const Value t285898[] = {Value((-num(get(P15_117196, NM(563), SITE(192905))))), Value(({ double t285899 = G.PARK2_6114; (t285899 - G.DECK3_6112); })), Value((2.0 * num(get(P15_117196, NM(563), SITE(192906))))), Value(G.DECK3_6112), TX(16897)}; invoke(t285897, NM(61), SITE(192907), t285898, uint32_t(5)); }); });
(void)({ const Value t285900 = p2_117197; ({ const Value t285901[] = {Value(0.0), Value(G.PARK2_6114), Value(function(w21320, "", 1, {}, 2))}; invoke(t285900, NM(638), SITE(192908), t285901, uint32_t(3)); }); });
return undefined;
}
// function 179175
Value w21324(const Call& c) { Globals& G = *now_; (void)c;   const Value near14_117212 = c.fn->held_()[0]; const Value R6_117217 = c.fn->held_()[1]; const double deck4_117215 = num(c.fn->held_()[2]);  Value p2_117219 = c[0]; 
if (!truthy(near14_117212)) {
{
(void)({ const Value t285956 = p2_117219; ({ const Value t285957[] = {Value(0.04), Value(0.14), Value(function(w21325, "", 1, {R6_117217, Value(deck4_117215)}, 2))}; invoke(t285956, NM(638), SITE(192935), t285957, uint32_t(3)); }); });
(void)({ const Value t285958 = p2_117219; ({ const Value t285959[] = {Value((-num(R6_117217))), Value(((deck4_117215 - G.DECK3_6112) + 0.03)), Value((2.0 * num(R6_117217))), Value((G.DECK3_6112 - 0.03)), TX(16914)}; invoke(t285958, NM(61), SITE(192936), t285959, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t285960[] = {p2_117219, R6_117217, Value(deck4_117215), Value(1.0)}; call(G.posts2_6140, undefined, t285960, uint32_t(4)); });
for (Walk t285961(listed({Value((-1.0)), Value(1.0)})); t285961.next();) { Value d_117221 = t285961.now();
(void)({ const Value t285962 = p2_117219; ({ const Value t285963[] = {Value(((num(d_117221) * (num(R6_117217) - 0.02)) - 0.07)), Value(((deck4_117215 - G.DECK3_6112) - 0.02)), Value(0.14), Value(0.13), TX(16906)}; invoke(t285962, NM(61), SITE(192937), t285963, uint32_t(5)); }); });
}
(void)({ const Value t285964 = p2_117219; ({ const Value t285965[] = {Value((-num(R6_117217))), Value((deck4_117215 - G.DECK3_6112)), Value((2.0 * num(R6_117217))), Value(G.DECK3_6112), ({ const Value t285966 = p2_117219; ({ const Value t285967[] = {Value(0.0), Value((deck4_117215 - G.DECK3_6112)), Value(0.0), Value(deck4_117215), listed({Value(0.0), TX(16915)}), listed({Value(0.75), TX(16916)}), listed({Value(1.0), TX(16917)})}; invoke(t285966, NM(127), SITE(192938), t285967, uint32_t(7)); }); })}; invoke(t285964, NM(61), SITE(192939), t285965, uint32_t(5)); }); });
(void)({ const Value t285968 = p2_117219; ({ const Value t285969[] = {listed({listed({Value(((-num(R6_117217)) + 0.02)), Value((deck4_117215 - 0.012))}), listed({Value((num(R6_117217) - 0.02)), Value((deck4_117215 - 0.012))})}), TX(16918), Value(0.008)}; invoke(t285968, NM(117), SITE(192940), t285969, uint32_t(3)); }); });
{ double n3_117222 = 0.0;
for (; (n3_117222 < 5.0); (n3_117222 = (n3_117222 + 1.0))) {
(void)({ const Value t285971 = p2_117219; ({ const Value t285972[] = {Value((({ double t285974 = ((-num(R6_117217)) + 0.5); (t285974 + (({ double t285973 = n3_117222; (t285973 * ((2.0 * num(R6_117217)) - 1.0)); }) / 4.0)); }) - 0.02)), Value((deck4_117215 - 0.1)), Value(0.04), Value(0.03), TX(16919), Value(0.0)}; invoke(t285971, NM(61), SITE(192941), t285972, uint32_t(6)); }); });
} }
(void)({ const Value t285975 = p2_117219; ({ const Value t285976[] = {Value(((-num(R6_117217)) - 0.02)), Value((deck4_117215 - 0.02)), Value(0.05), Value(0.09), TX(4290)}; invoke(t285975, NM(61), SITE(192942), t285976, uint32_t(5)); }); });
(void)({ const Value t285977 = p2_117219; ({ const Value t285978[] = {Value((num(R6_117217) - 0.03)), Value((deck4_117215 - 0.02)), Value(0.05), Value(0.13), TX(4290)}; invoke(t285977, NM(61), SITE(192943), t285978, uint32_t(5)); }); });
return undefined;
}
// function 180224
Value w21512(const Call& c) { (void)c;     Value c2_117591 = c[0]; 
if (!equal(get(get(c2_117591, NM(892), SITE(193698)), NM(1145), SITE(193699)), TX(179))) {
return undefined;
}
for (Walk t286883(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.9)})})); t286883.next();) { const Value t286884 = listOf(t286883.now()); Value n3_117592 = element(t286884, 0.0); Value z_117593 = element(t286884, 1.0);
{
double u_117594 = ({ double t286885 = (num(get(c2_117591, NM(174), SITE(193700))) * 0.11); (t286885 + (num(n3_117592) * 2.1)); }); Value a2_117595 = add(get(get(c2_117591, NM(892), SITE(193701)), NM(186), SITE(193702)), Value((std::sin(u_117594) * 2.4))); double pk_117596 = ((Jmod(num(({ Value t286886 = get(c2_117591, NM(174), SITE(193704)); add(t286886, Value((num(n3_117592) * 2.0))); })), 4.0) < 1.4) ? (std::fabs(std::sin((num(get(c2_117591, NM(174), SITE(193703))) * 5.0))) * 0.12) : 0.0);
(void)({ const Value t286887 = get(c2_117591, NM(124), SITE(193705)); ({ const Value t286888[] = {({ const Value t286889 = c2_117591; ({ const Value t286890[] = {a2_117595}; invoke(t286889, NM(481), SITE(193706), t286890, uint32_t(1)); }); }), Value(({ Value t286891 = get(get(c2_117591, NM(806), SITE(193707)), NM(8), SITE(193708)); (num(t286891) - (0.3 * num(get(get(c2_117591, NM(806), SITE(193709)), NM(152), SITE(193710))))); })), Value(function(w21513, "", 1, {n3_117592, Value(pk_117596), Value(u_117594), z_117593}, 2))}; invoke(t286887, NM(81), SITE(193711), t286888, uint32_t(3)); }); });
}
}
return undefined;
}
// function 180403
Value w21542(const Call& c) { (void)c;   const Value p_117661 = c.fn->held_()[0];  Value q2_117667 = c[0]; Value n3_117668 = c[1]; 
(void)({ const Value t287125 = p_117661; ({ const Value t287126[] = {q2_117667, Value(0.14), Value((0.735 - (num(n3_117668) * 0.05))), Value(0.036), TX(4551), TX(13)}; invoke(t287125, NM(174), SITE(193874), t287126, uint32_t(6)); }); });
return undefined;
}
// function 180937
Value w21590(const Call& c) { (void)c;   const double u_117786 = num(c.fn->held_()[0]);  Value p2_117790 = c[0]; 
(void)({ const Value t287495 = p2_117790; ({ const Value t287496[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.06), Value(0.1)}), listed({Value((-0.06)), Value(0.1)})}), TX(4579)}; invoke(t287495, NM(124), SITE(194106), t287496, uint32_t(2)); }); });
(void)({ const Value t287497 = p2_117790; ({ const Value t287498[] = {TX(17091), Value(0.0), Value(0.03), Value(0.03), TX(4378)}; invoke(t287497, NM(174), SITE(194107), t287498, uint32_t(5)); }); });
if ((u_117786 < 0.15)) {
(void)({ const Value t287499 = p2_117790; ({ const Value t287500[] = {Value(0.0), Value(0.1), Value((0.02 + (u_117786 * 0.2))), Value(0.0), Value(M_PI), TX(17092), Value(0.005)}; invoke(t287499, NM(275), SITE(194108), t287500, uint32_t(7)); }); });
}
return undefined;
}
// function 181778
Value w21740(const Call& c) { (void)c;     Value a3_118196 = c[0]; Value b_118197 = c[1]; 
return (({ Value t288691 = element(b_118197, 0.0); less(t288691, element(a3_118196, 0.0), 1); }) ? b_118197 : a3_118196);
}
// hose 182426
Value w21800(const Call& c) { (void)c;     Value m3_118344 = c[0]; Value to2_118345 = c[1]; Value y_118346 = c[2]; Value col_118347 = c[3]; 
return Value(function(w21801, "", 1, {m3_118344, col_118347, to2_118345, y_118346}, 2));
}
// nutAt 182583
Value w21804(const Call& c) { Globals& G = *now_; (void)c;     Value n3_118360 = c[0]; Value t288979 = c[1]; if (t288979.undef()) t288979 = Value(0.054); Value r4_118361 = t288979; 
return listed({Value((std::cos((((num(n3_118360) * num(G.TAU78_6299)) / 5.0) + 0.3)) * num(r4_118361))), Value((std::sin((((num(n3_118360) * num(G.TAU78_6299)) / 5.0) + 0.3)) * num(r4_118361)))});
}
// function 183525
Value w21908(const Call& c) { Globals& G = *now_; (void)c;     Value p3_118636 = c[0]; 
return ({ const Value t289553[] = {p3_118636, Value(0.17), TX(4069)}; call(G.spanner_2463, undefined, t289553, uint32_t(3)); });
}
// function 183797
Value w21973(const Call& c) { (void)c;     Value r4_118774 = c[0]; 
if (!truthy(get(r4_118774, NM(1336), SITE(195813)))) {
throw Thrown{get(r4_118774, NM(2865), SITE(195814))};
}
return ({ const Value t289911 = r4_118774; invoke(t289911, NM(1337), SITE(195815), nullptr, uint32_t(0)); });
}
// hang 184776
Value w22100(const Call& c) { (void)c;   const Value P15_119132 = c.fn->held_()[0]; const Value p_119151 = c.fn->held_()[1]; const Value X_119152 = c.fn->held_()[2]; const Value B14_119150 = c.fn->held_()[3]; const Value k_119133 = c.fn->held_()[4];  Value id_119163 = c[0]; Value f3_119164 = c[1]; 
Value q2_119165 = element(get(P15_119132, NM(81), SITE(197425)), id_119163);
if (truthy(q2_119165)) {
(void)({ const Value t291579 = p_119151; ({ const Value t291580[] = {({ const Value t291581[] = {get(q2_119165, NM(7), SITE(197426))}; call(X_119152, undefined, t291581, uint32_t(1)); }), Value((num(B14_119150) - (num(get(q2_119165, NM(8), SITE(197427))) * num(k_119133)))), f3_119164}; invoke(t291579, NM(81), SITE(197428), t291580, uint32_t(3)); }); });
}
return undefined;
}
// back 185322
Value w22206(const Call& c) { (void)c;     Value p_119456 = c[0]; Value P15_119457 = c[1]; 
(void)({ const Value t292265 = p_119456; ({ const Value t292266[] = {add(get(P15_119457, NM(61), SITE(198109)), Value(0.1)), Value(0.02), Value(function(w22207, "", 1, {}, 2))}; invoke(t292265, NM(638), SITE(198110), t292266, uint32_t(3)); }); });
return undefined;
}
// dataOf 185512
Value w22244(const Call& c) { Globals& G = *now_; (void)c;     Value s2_119537 = c[0]; Value l_119538 = c[1]; Value coat3_119539 = c[2]; 
return made(SHAPE(3052), {get(l_119538, NM(80), SITE(198205)), get(get(l_119538, NM(1146), SITE(198206)), NM(532), SITE(198207)), ({ const Value t292385[] = {get(l_119538, NM(1146), SITE(198208))}; call(coat3_119539, undefined, t292385, uint32_t(1)); }), ({ const Value t292386[] = {get(l_119538, NM(123), SITE(198209))}; call(G.sellerOf_5924, undefined, t292386, uint32_t(1)); }), ({ const Value t292387[] = {get(l_119538, NM(1146), SITE(198210))}; call(G.marks4_6388, undefined, t292387, uint32_t(1)); }), get(s2_119537, NM(2136), SITE(198211)), ({ double t292388 = ((num(get(s2_119537, NM(652), SITE(198212))) - 1.0) * 20.0); add(Value(t292388), get(s2_119537, NM(2136), SITE(198213))); })});
}
// function 185849
Value w22290(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_119657 = c[0]; 
(void)({ const Value t292679 = e_119657; invoke(t292679, NM(3917), SITE(198427), nullptr, uint32_t(0)); });
if (truthy(({ const Value t292684 = ({ const Value t292680 = get(e_119657, NM(3895), SITE(198428)); ({ const Value t292681[] = {TX(14147)}; invoke(t292680, NM(2615), SITE(198429), t292681, uint32_t(1)); }); }); truthy(t292684) ? t292684 : ({ const Value t292682 = get(e_119657, NM(3895), SITE(198430)); ({ const Value t292683[] = {TX(14267)}; invoke(t292682, NM(2615), SITE(198431), t292683, uint32_t(1)); }); }); }))) {
(void)({ const Value t292685 = self; invoke(t292685, NM(1064), SITE(198432), nullptr, uint32_t(0)); });
}
return undefined;
}
// box 186040
Value w22325(const Call& c) { (void)c;     Value v_119767 = c[0]; 
return listed({Value((((-num(v_119767)) / 2.0) - 0.4)), Value(((num(v_119767) / 2.0) + 0.4))});
}
// lamps 186300
Value w22350(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119913 = c[0]; 
Value L5_119914 = ({ const Value t293303 = G.barn_6475; ({ const Value t293304[] = {c2_119913}; invoke(t293303, NM(189), SITE(198771), t293304, uint32_t(1)); }); }); double o_119915 = (truthy(get(c2_119913, NM(220), SITE(198772))) ? 1.0 : 0.0);
return listed({listed({Value(0.7), Value(1.5), Value(4.6), Value(3.1), G.WARM27_6447, Value((1.25 * num(L5_119914)))}), listed({Value(0.7), Value(1.2), Value(2.6), Value(1.9), G.WARM27_6447, Value((0.5 * num(L5_119914)))}), listed({Value(0.7), Value((-0.7)), Value(4.4), Value(1.1), G.WARM27_6447, Value((0.62 * num(L5_119914)))}), listed({Value(4.6), Value(0.55), Value(2.0), Value(0.9), G.COOL6_6448, Value((0.75 * o_119915))}), listed({Value(5.8), Value((-0.4)), Value(2.6), Value(0.5), G.COOL6_6448, Value((0.5 * o_119915))}), listed({Value((-1.0)), Value(0.7), Value(0.7), Value(0.5), listed({Value(255.0), Value(60.0), Value(40.0)}), Value((0.5 * o_119915))})});
}
// on 186417
Value w22371(const Call& c) { Globals& G = *now_; (void)c;     Value c2_120011 = c[0]; Value n3_120012 = c[1]; 
return Value(({ Value t293510 = ({ const Value t293508[] = {get(c2_120011, NM(174), SITE(198889)), element(G.LOTS3_6476, n3_120012), add(element(G.LOTS3_6476, n3_120012), Value(0.16))}; call(G.st3_6442, undefined, t293508, uint32_t(3)); }); (num(t293510) * (0.8 + (0.2 * num(({ const Value t293509[] = {get(c2_120011, NM(174), SITE(198890)), add(element(G.LOTS3_6476, n3_120012), Value(0.1)), add(element(G.LOTS3_6476, n3_120012), Value(1.3))}; call(G.st3_6442, undefined, t293509, uint32_t(3)); }))))); }));
}
// function 186470
Value w22383(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_120023 = c.fn->held_()[0]; const Value p_120022 = c.fn->held_()[1];  Value q2_120053 = c[0]; Value n3_120054 = c[1]; 
Value o_120055 = ({ const Value t293610 = G.lot3_6479; ({ const Value t293611[] = {c2_120023, n3_120054}; invoke(t293610, NM(220), SITE(198945), t293611, uint32_t(2)); }); }); double g_120056 = (0.16 + (0.84 * num(o_120055)));
if (less(get(get(q2_120053, NM(1510), SITE(198946)), NM(42), SITE(198947)), Value(1.3), 0)) {
return undefined;
}
(void)({ const Value t293612 = p_120022; ({ const Value t293613[] = {Value((num(({ Value t293618 = get(q2_120053, NM(7), SITE(198948)); add(t293618, ({ const Value t293617 = ({ Value t293615; t293615 = ({ const Value t293616 = get(get(q2_120053, NM(1510), SITE(198949)), NM(818), SITE(198950)); if (t293616.none()) goto L293614; get(t293616, NM(7), SITE(198951)); }); L293614: t293615; }); !t293617.none() ? t293617 : Value(1.0); })); })) - 0.1)), get(get(q2_120053, NM(1510), SITE(198952)), NM(42), SITE(198953)), Value(function(w22384, "", 1, {Value(g_120056), q2_120053}, 2))}; invoke(t293612, NM(638), SITE(198954), t293613, uint32_t(3)); }); });
return undefined;
}
// function 187631
Value w22525(const Call& c) { (void)c;     Value k_120694 = c[0]; 
return listed({k_120694, listed({TX(17736), TX(2716)})});
}
// slipsOf 187637
Value w22527(const Call& c) { Globals& G = *now_; (void)c;     Value moves_120697 = c[0]; 
Value l_120698 = ({ const Value t295355 = moves_120697; ({ const Value t295356[] = {Value(function(w22528, "", 1, {}, 2))}; invoke(t295355, NM(70), SITE(200392), t295356, uint32_t(1)); }); });
if (({ Value t295357 = lengthOf(l_120698, SITE(200393)); less(t295357, Value(G.MOST25_6534), 2); })) {
return l_120698;
}
Value o_120699 = ({ const Value t295359 = ({ Arr* t295358 = array(1); spread(t295358, l_120698); Value{t295358}; }); ({ const Value t295360[] = {Value(function(w22529, "", 2, {}, 2))}; invoke(t295359, NM(78), SITE(200394), t295360, uint32_t(1)); }); }); Value keep4_120700 = ({ const Value t295361[] = {({ const Value t295364 = ({ const Value t295362 = o_120699; ({ const Value t295363[] = {Value(function(w22530, "", 1, {}, 2))}; invoke(t295362, NM(70), SITE(200395), t295363, uint32_t(1)); }); }); ({ const Value t295365[] = {Value(0.0), Value((G.MOST25_6534 - 1.0))}; invoke(t295364, NM(74), SITE(200396), t295365, uint32_t(2)); }); })}; construct(global(NM(306), SITE(200397)), t295361, uint32_t(1)); }); Value rest5_120701 = ({ const Value t295368 = ({ const Value t295366 = l_120698; ({ const Value t295367[] = {Value(function(w22531, "", 1, {keep4_120700}, 2))}; invoke(t295366, NM(70), SITE(200398), t295367, uint32_t(1)); }); }); ({ const Value t295369[] = {Value(function(w22532, "", 2, {}, 2)), Value(0.0)}; invoke(t295368, NM(132), SITE(200399), t295369, uint32_t(2)); }); });
return ({ Arr* t295370 = array(2); spread(t295370, ({ const Value t295371 = l_120698; ({ const Value t295372[] = {Value(function(w22533, "", 1, {keep4_120700}, 2))}; invoke(t295371, NM(70), SITE(200400), t295372, uint32_t(1)); }); })); spread(t295370, (truthy(rest5_120701) ? listed({listed({TX(3051), rest5_120701})}) : Value(array()))); Value{t295370}; });
}
// constructor 187881
Value w22554(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_120777 = c[0]; 
(void)({ const Value t295587[] = {app_120777, TX(17753), listed({TX(1143), TX(1409), TX(1124), TX(4714), TX(4709)})}; superCall(self, c.fn, t295587, uint32_t(3), fresh); });
return self;
}
// function 188524
Value w22645(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_121182 = c.fn->held_()[0];  Value p2_121183 = c[0]; 
return ({ const Value t296536[] = {p2_121183, made(SHAPE(1035), {c2_121182})}; call(G.mug_2465, undefined, t296536, uint32_t(2)); });
}
// live 188860
Value w22685(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121346 = c.fn->held_()[0];  Value p_121347 = c[0]; Value t_121348 = c[1]; 
double x_121349 = 5.8; double tail4_121350 = (x_121349 - (num(({ const Value t297030[] = {get(q2_121346, NM(1077), SITE(201409))}; call(G.long3_6579, undefined, t297030, uint32_t(1)); })) / 2.0));
(void)({ const Value t297031[] = {p_121347, get(q2_121346, NM(1077), SITE(201410)), Value(x_121349), Value(1.0), made(SHAPE(988), {Value(1.0)})}; call(G.auto_6581, undefined, t297031, uint32_t(5)); });
if ((!truthy(get(({ Value t297032 = G.ART2_708; element(t297032, get(get(q2_121346, NM(1077), SITE(201411)), NM(532), SITE(201412))); }), NM(137), SITE(201413))) || !equal(get(get(q2_121346, NM(1077), SITE(201414)), NM(532), SITE(201415)), Value(35.0)))) {
(void)({ const Value t297033[] = {p_121347, t_121348, Value((tail4_121350 - 0.05)), Value(0.3), Value(6.0), Value(0.55), Value(0.11), listed({Value(186.0), Value(188.0), Value(188.0)}), Value(0.42), Value((-0.75)), Value(0.4)}; call(G.smoke5_6584, undefined, t297033, uint32_t(11)); });
}
double a2_121351 = Jmax(0.7, (tail4_121350 - 1.05));
(void)({ const Value t297034[] = {p_121347, t_121348, get(q2_121346, NM(80), SITE(201416)), listed({listed({Value(0.0), Value((a2_121351 - 1.4))}), listed({Value(1.3), Value(a2_121351)}), listed({Value(9.0), Value(a2_121351)})}), made(SHAPE(636), {(less(t_121348, Value(5.4), 0) ? TX(4670) : TX(929))})}; call(G.walk4_6578, undefined, t297034, uint32_t(5)); });
return undefined;
}
// function 188941
Value w22703(const Call& c) { (void)c;   const Value q2_121373 = c.fn->held_()[0];  Value p3_121384 = c[0]; 
return ({ Value t297118 = get(get(q2_121373, NM(1077), SITE(201449)), NM(532), SITE(201450)); f2053(p3_121384, t297118, made(SHAPE(1008), {Value(1.0)})); });
}
// prace 189012
Value w22717(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121419 = c[0]; 
Value la_121420 = ({ const Value t297177[] = {get(q2_121419, NM(1077), SITE(201477))}; call(G.long3_6579, undefined, t297177, uint32_t(1)); }); Value lb_121421 = ({ const Value t297178[] = {get(q2_121419, NM(2938), SITE(201478))}; call(G.long3_6579, undefined, t297178, uint32_t(1)); }); double w_121422 = Jmax(11.5, num(add(add(la_121420, Value(Jmin(num(lb_121421), 5.0))), Value(3.4)))); double a2_121423 = (0.3 + (num(la_121420) / 2.0)); Value b_121424 = ({ Value t297179 = add(la_121420, Value(2.9)); add(t297179, Value((num(lb_121421) / 2.0))); });
return made(SHAPE(3102), {Value(w_121422), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), ({ const Value t297180 = G.UNDER6_6594; ({ const Value t297181[] = {Value(function(w22718, "", 1, {Value(w_121422)}, 2))}; invoke(t297180, NM(16), SITE(201479), t297181, uint32_t(1)); }); }), listed({listed({Value(0.2), TX(4722), Value((-10.0)), Value(0.6)}), listed({Value(0.5), TX(14543), Value((-6.0)), Value(0.3)}), listed({Value(2.2), TX(14544), Value((-8.0)), Value(0.3)}), listed({Value(6.0), TX(4714), Value((-4.0)), Value(0.6)})}), Value(function(w22719, "back", 3, {la_121420, lb_121421}, 2)), Value(function(w22720, "live", 2, {q2_121419, Value(a2_121423), b_121424, la_121420}, 2))});
}
// pcar 189092
Value w22730(const Call& c) { (void)c;     Value q2_121457 = c[0]; 
return made(SHAPE(3102), {Value(9.0), Value(8.2), listed({Value(146.0), Value(146.0), Value(160.0)}), listed({listed({Value(2.0), Value(1.9), Value(3.4), Value(2.4), listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.62)})}), listed({listed({Value(0.0), TX(4727), Value((-10.0)), Value(0.8), Value(0.2)}), listed({Value(2.4), TX(927), Value((-4.0)), Value(0.4)}), listed({Value(5.2), TX(927), Value((-3.0)), Value(0.7)}), listed({Value(6.7), TX(927), Value((-6.0)), Value(0.4)})}), Value(function(w22731, "back", 3, {}, 2)), Value(function(w22732, "live", 2, {q2_121457}, 0))});
}
// function 189434
Value w22789(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121601 = c[0]; 
(void)({ const Value t297722 = p3_121601; ({ const Value t297723[] = {Value((-0.12)), Value((-0.16)), Value(0.34), Value(0.32), TX(4786), G.INK21_6567, Value(0.02)}; invoke(t297722, NM(61), SITE(201686), t297723, uint32_t(7)); }); });
(void)({ const Value t297724 = p3_121601; ({ const Value t297725[] = {Value(0.2), Value((-0.2)), Value(0.05), Value(0.4), TX(18013), G.INK21_6567}; invoke(t297724, NM(61), SITE(201687), t297725, uint32_t(6)); }); });
return undefined;
}
// function 189694
Value w22829(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121714 = c[0]; 
(void)({ const Value t298075 = p2_121714; ({ const Value t298076[] = {TX(18062), TX(18063), G.INK21_6567, Value(0.01)}; invoke(t298075, NM(473), SITE(201808), t298076, uint32_t(4)); }); });
(void)({ const Value t298077 = p2_121714; ({ const Value t298078[] = {Value((-0.06)), Value(0.03), Value(0.05), Value(0.05), TX(4471), G.INK21_6567, Value(0.008)}; invoke(t298077, NM(61), SITE(201809), t298078, uint32_t(7)); }); });
(void)({ const Value t298079 = p2_121714; ({ const Value t298080[] = {Value(0.04), Value(0.06), Value(0.03), TX(4471), G.INK21_6567, Value(0.008)}; invoke(t298079, NM(171), SITE(201810), t298080, uint32_t(6)); }); });
return undefined;
}
// lamp 189845
Value w22858(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_121785 = c[0]; Value more8_121786 = c[1]; 
Value E2_121787 = get(self, NM(679), SITE(201961)); Value y_121788 = ({ const Value t298265 = l_121785; ({ const Value t298266[] = {TX(20)}; invoke(t298265, NM(43), SITE(201962), t298266, uint32_t(1)); }); }); Value M7_121789 = get(self, NM(1424), SITE(201963));
(void)({ const Value t298267 = TX(493); set(y_121788, NM(468), t298267, SITE(201964)); t298267; });
(void)({ const Value t298268 = glue({TX(470), get(E2_121787, NM(1252), SITE(201965)), TX(22)}); set(y_121788, NM(27), t298268, SITE(201966)); t298268; });
(void)({ const Value t298269 = y_121788; ({ const Value t298270[] = {Value(0.0), Value(0.0), get(l_121785, NM(29), SITE(201967)), get(l_121785, NM(42), SITE(201968))}; invoke(t298269, NM(46), SITE(201969), t298270, uint32_t(4)); }); });
(void)({ const Value t298271 = TX(751); set(y_121788, NM(468), t298271, SITE(201970)); t298271; });
for (Walk t298272(({ Arr* t298274 = array(2); spread(t298274, ({ const Value t298275 = get(E2_121787, NM(197), SITE(201971)); truthy(t298275) ? t298275 : Value(array()); })); spread(t298274, more8_121786); Value{t298274}; })); t298272.next();) { const Value t298273 = listOf(t298272.now()); Value a2_121790 = element(t298273, 0.0); Value b_121791 = element(t298273, 1.0); Value r4_121792 = element(t298273, 2.0); Value q2_121793 = element(t298273, 3.0); Value c2_121794 = element(t298273, 4.0); Value al_121795 = element(t298273, 5.0);
(void)({ double t298277 = (num(a2_121790) * num(M7_121789)); double t298278 = ({ Value t298276 = get(self, NM(368), SITE(201972)); (num(t298276) - (num(b_121791) * num(M7_121789))); }); double t298279 = (num(r4_121792) * num(M7_121789)); f2046(y_121788, Value(t298277), Value(t298278), Value(t298279), Value((num(q2_121793) * num(M7_121789))), c2_121794, al_121795); });
}
return undefined;
}
// FLAT3 190554
Value w22939(const Call& c) { (void)c;     Value w_122112 = c[0]; Value low9_122113 = c[1]; Value back6_122114 = c[2]; Value t298961 = c[3]; if (t298961.undef()) t298961 = Value(object()); Value o_122115 = t298961; 
return made(SHAPE(3138), {w_122112, low9_122113, Value(1.0), ({ const Value t298962 = get(o_122115, NM(1252), SITE(202319)); truthy(t298962) ? t298962 : listed({Value(236.0), Value(226.0), Value(206.0)}); }), get(o_122115, NM(197), SITE(202320)), get(o_122115, NM(2358), SITE(202321)), back6_122114, ({ const Value t298963 = get(o_122115, NM(780), SITE(202322)); truthy(t298963) ? t298963 : Value(function(w22940, "", 0, {}, 2)); }), get(o_122115, NM(159), SITE(202323))});
}
// live 190923
Value w23007(const Call& c) { Globals& G = *now_; (void)c;     Value p_122260 = c[0]; Value t_122261 = c[1]; Value q3_122262 = c[2]; 
(void)({ const Value t299505 = q3_122262; ({ const Value t299506[] = {p_122260, t_122261, TX(3248), Value(1.65), made(SHAPE(636), {TX(637)})}; invoke(t299505, NM(2205), SITE(202547), t299506, uint32_t(5)); }); });
(void)({ const Value t299507 = p_122260; ({ const Value t299508[] = {Value(3.2), Value(0.0), Value(function(w23008, "", 1, {}, 2))}; invoke(t299507, NM(638), SITE(202548), t299508, uint32_t(3)); }); });
(void)({ const Value t299509[] = {p_122260, t_122261, Value(3.22), Value(0.86)}; call(G.steam3_6585, undefined, t299509, uint32_t(4)); });
(void)({ const Value t299510 = q3_122262; ({ const Value t299511[] = {p_122260, t_122261, TX(3052), Value(4.05), made(SHAPE(1574), {Value((-1.0)), TX(637)})}; invoke(t299510, NM(2205), SITE(202549), t299511, uint32_t(5)); }); });
Value a2_122263 = ({ const Value t299512 = q3_122262; ({ const Value t299513[] = {p_122260, t_122261, TX(15199), Value(6.7), made(SHAPE(3158), {Value((-1.0)), TX(18329), TX(18329), Value(9.4), Value(1.0)}), Value(0.32)}; invoke(t299512, NM(2205), SITE(202550), t299513, uint32_t(6)); }); });
if (!equal(a2_122263, null)) {
{
(void)({ const Value t299514 = p_122260; ({ const Value t299515[] = {a2_122263, Value(0.0), Value(function(w23010, "", 1, {}, 2))}; invoke(t299514, NM(638), SITE(202551), t299515, uint32_t(3)); }); });
}
}
return undefined;
}
// function 191090
Value w23040(const Call& c) { (void)c;     Value p2_122338 = c[0]; 
(void)({ const Value t299732 = p2_122338; ({ const Value t299733[] = {Value(0.0), Value(0.0), Value(0.22), Value(0.015), TX(17442)}; invoke(t299732, NM(61), SITE(202636), t299733, uint32_t(5)); }); });
(void)({ const Value t299734 = p2_122338; ({ const Value t299735[] = {Value(0.05), Value(0.015), Value(0.22), Value(0.012), TX(17442)}; invoke(t299734, NM(61), SITE(202637), t299735, uint32_t(5)); }); });
return undefined;
}
// live 192048
Value w23219(const Call& c) { Globals& G = *now_; (void)c;     Value p_122889 = c[0]; Value t_122890 = c[1]; Value q3_122891 = c[2]; 
Value h4_122892 = get(q3_122891, NM(552), SITE(203291)); bool later_122893 = less(({ Value t301132; t301132 = ({ const Value t301133 = get(q3_122891, NM(473), SITE(203292)); if (t301133.none()) goto L301131; get(t301133, NM(126), SITE(203293)); }); L301131: t301132; }), Value(20.0), 1);
(void)({ const Value t301134 = p_122889; ({ const Value t301135[] = {Value(0.42), Value((num(h4_122892) * 0.13)), Value(0.34), Value((num(h4_122892) * 0.42)), ({ const Value t301136 = p_122889; ({ const Value t301137[] = {Value(0.42), Value(0.0), Value(0.76), Value(0.0), listed({Value(0.0), TX(4471)}), listed({Value(0.5), TX(1867)}), listed({Value(1.0), TX(4471)})}; invoke(t301136, NM(127), SITE(203294), t301137, uint32_t(7)); }); }), G.INK22_6622, Value(0.012), Value(0.003)}; invoke(t301134, NM(61), SITE(203295), t301135, uint32_t(8)); }); });
(void)({ const Value t301138 = p_122889; ({ const Value t301139[] = {Value(0.53), Value((num(h4_122892) * 0.24)), Value(0.12), Value((num(h4_122892) * 0.2)), TX(4786), G.INK22_6622, Value(0.01), Value(0.003)}; invoke(t301138, NM(61), SITE(203296), t301139, uint32_t(8)); }); });
(void)({ const Value t301140 = p_122889; ({ const Value t301141[] = {Value(0.59), Value((num(h4_122892) * 0.34)), Value(0.028), TX(4133), G.INK22_6622, Value(0.003)}; invoke(t301140, NM(171), SITE(203297), t301141, uint32_t(6)); }); });
(void)({ const Value t301142 = p_122889; ({ const Value t301143[] = {Value(0.582), Value(((num(h4_122892) * 0.34) + 0.008)), Value(0.008), TX(18582), Value(0.0)}; invoke(t301142, NM(171), SITE(203298), t301143, uint32_t(5)); }); });
for (Walk t301144(listed({listed({Value(0.455), Value(0.19)}), listed({Value(0.725), Value(0.19)}), listed({Value(0.455), Value(0.49)}), listed({Value(0.725), Value(0.49)})})); t301144.next();) { const Value t301145 = listOf(t301144.now()); Value a2_122895 = element(t301145, 0.0); Value b_122896 = element(t301145, 1.0);
(void)({ const Value t301146[] = {p_122889, a2_122895, Value((num(h4_122892) * num(b_122896))), Value(0.015)}; call(G.bolt_6680, undefined, t301146, uint32_t(4)); });
}
if (later_122893) {
{
if (!equal(get(q3_122891, NM(1137), SITE(203299)), TX(2681))) {
for (Walk t301147(listed({listed({Value(0.12), Value(1.0)}), listed({Value(0.3), Value(1.0)})})); t301147.next();) { const Value t301148 = listOf(t301147.now()); Value a2_122897 = element(t301148, 0.0); Value s2_122898 = element(t301148, 1.0);
(void)({ const Value t301149 = p_122889; ({ const Value t301150[] = {add(a2_122897, Value(0.02)), Value((num(h4_122892) * 0.82)), Value(function(w23220, "", 1, {}, 2)), Value(0.0), s2_122898}; invoke(t301149, NM(638), SITE(203300), t301150, uint32_t(5)); }); });
}
}
return undefined;
}
}
double r4_122894 = (truthy(get(q3_122891, NM(757), SITE(203301))) ? 0.0 : (0.3 * Jmax(0.0, num(({ const Value t301151[] = {Value((num(t_122890) * 2.4))}; call(G.sin12_6625, undefined, t301151, uint32_t(1)); })))));
(void)({ const Value t301152 = p_122889; ({ const Value t301153[] = {Value(0.725), Value((num(h4_122892) * 0.49)), Value(function(w23221, "", 1, {}, 2)), Value(((-0.2) + r4_122894))}; invoke(t301152, NM(638), SITE(203302), t301153, uint32_t(4)); }); });
(void)({ const Value t301154 = p_122889; ({ const Value t301155[] = {Value(0.42), Value((num(h4_122892) * 0.6)), Value(0.26), Value(0.035), TX(4162), G.INK22_6622, Value(0.004), Value(0.0025)}; invoke(t301154, NM(61), SITE(203303), t301155, uint32_t(8)); }); });
(void)({ const Value t301156 = p_122889; ({ const Value t301157[] = {Value(0.52), Value(((num(h4_122892) * 0.6) + 0.006)), Value(0.06), Value(0.022), TX(18583), G.INK22_6622, Value(0.008), Value(0.002)}; invoke(t301156, NM(61), SITE(203304), t301157, uint32_t(8)); }); });
(void)({ const Value t301158 = p_122889; ({ const Value t301159[] = {Value((0.55 + (0.006 * num(({ const Value t301160[] = {Value((num(t_122890) * 0.8))}; call(G.sin12_6625, undefined, t301160, uint32_t(1)); }))))), Value(((num(h4_122892) * 0.6) + 0.017)), Value(0.009), Value(0.007), TX(17342), TX(18584), Value(0.0014)}; invoke(t301158, NM(472), SITE(203305), t301159, uint32_t(7)); }); });
(void)({ const Value t301161[] = {p_122889, t_122890, Value(0.9), h4_122892, Value(34.0)}; call(G.drops2_6644, undefined, t301161, uint32_t(5)); });
return undefined;
}
// subtract 192244
Value w23263(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123025 = c[0]; 
return ({ const Value t301428[] = {Value(0.56), Value(0.0), Value(function(w23264, "", 3, {}, 2)), made(SHAPE(3187), {listed({Value(232.0), Value(226.0), Value(216.0)}), listed({listed({Value(0.5), TX(1143), Value((-8.0)), Value(0.5)})}), Value(function(w23265, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t301428, uint32_t(4)); });
}
// scene 192593
Value w23314(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t301945 = listOf(c[0]); Value name_123172 = element(t301945, 1.0); Value t301946 = element(t301945, 2.0); if (t301946.undef()) t301946 = TX(2); Value here3_123173 = t301946; 
(void)({ const Value t301947 = name_123172; set(self, NM(76), t301947, SITE(203914)); t301947; });
(void)({ Value t301951 = get(self, NM(1518), SITE(203919)); ({ const Value t301950 = ({ const Value t301948 = self; ({ const Value t301949[] = {get(self, NM(863), SITE(203915)), name_123172, get(self, NM(147), SITE(203916)), get(self, NM(81), SITE(203917))}; invoke(t301948, NM(425), SITE(203918), t301949, uint32_t(4)); }); }); set(t301951, NM(234), t301950, SITE(203920)); t301950; }); });
(void)({ Value t301953 = get(get(self, NM(1518), SITE(203921)), NM(473), SITE(203922)); ({ const Value t301952 = add(name_123172, Value(chance())); set(t301953, NM(221), t301952, SITE(203923)); t301952; }); });
(void)({ const Value t301954 = get(self, NM(1518), SITE(203924)); ({ const Value t301955[] = {name_123172, here3_123173}; invoke(t301954, NM(1962), SITE(203925), t301955, uint32_t(2)); }); });
return undefined;
}
// done 193926
Value w23559(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value r4_123849 = c[0]; 
Value was_123850 = get(self, NM(103), SITE(205393));
(void)({ const Value t303868 = ({ const Value t303866 = G.way2_6024; ({ const Value t303867[] = {get(self, NM(103), SITE(205394)), r4_123849}; invoke(t303866, NM(2245), SITE(205395), t303867, uint32_t(2)); }); }); set(self, NM(103), t303868, SITE(205396)); t303868; });
(void)({ const Value t303869 = self; ({ const Value t303870[] = {was_123850}; invoke(t303869, NM(2356), SITE(205397), t303870, uint32_t(1)); }); });
(void)({ const Value t303871 = self; invoke(t303871, NM(35), SITE(205398), nullptr, uint32_t(0)); });
return undefined;
}
// say 194351
Value w23724(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_124209 = c[0]; Value who3_124210 = c[1]; Value text2_124211 = c[2]; Value t305135 = c[3]; if (t305135.undef()) t305135 = TX(2); Value set8_124212 = t305135; 
(void)({ const Value t305136 = self; invoke(t305136, NM(1159), SITE(206726), nullptr, uint32_t(0)); });
Value x_124213 = ({ const Value t305137 = self; invoke(t305137, NM(123), SITE(206727), nullptr, uint32_t(0)); });
if ((!truthy(x_124213) || !truthy(who3_124210))) {
return Value(0.0);
}
(void)({ const Value t305138 = get(self, NM(296), SITE(206728)); ({ const Value t305139[] = {x_124213, listed({who3_124210})}; invoke(t305138, NM(834), SITE(206729), t305139, uint32_t(2)); }); });
return ({ const Value t305140 = get(self, NM(296), SITE(206730)); ({ const Value t305141[] = {({ const Value t305142[] = {scene3_124209, who3_124210, text2_124211}; call(G.lineId_5730, undefined, t305142, uint32_t(3)); }), made(SHAPE(3279), {(truthy(({ const Value t305145 = element(G.ROOM18_6778, set8_124212); !truthy(t305145) ? t305145 : Value(!truthy(({ const Value t305143 = G.PHONE2_6779; ({ const Value t305144[] = {scene3_124209}; invoke(t305143, NM(84), SITE(206731), t305144, uint32_t(1)); }); }))); })) ? element(G.ROOM18_6778, set8_124212) : TX(3123)), (truthy(({ const Value t305148 = G.PHONE2_6779; ({ const Value t305149[] = {scene3_124209}; invoke(t305148, NM(84), SITE(206733), t305149, uint32_t(1)); }); })) ? Value(0.0) : ({ const Value t305146 = self; ({ const Value t305147[] = {who3_124210}; invoke(t305146, NM(271), SITE(206732), t305147, uint32_t(1)); }); })), Value(0.08)})}; invoke(t305140, NM(1182), SITE(206734), t305141, uint32_t(2)); }); });
}
// function 194677
Value w23763(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305335 = G.fresh4_6830; invoke(t305335, NM(1315), SITE(206939), nullptr, uint32_t(0)); });
}
// crowd5 195081
Value w23790(const Call& c) { Globals& G = *now_; (void)c;     Value k_124315 = c[0]; Value v_124316 = c[1]; 
return ({ const Value t305631 = ({ const Value t305627 = ({ const bool t305626 = equal(get(G.S43_6810, NM(1230), SITE(207177)), TX(52)); !t305626 ? Value(t305626) : get(get(G.S43_6810, NM(2515), SITE(207178)), NM(1838), SITE(207179)); }); !truthy(t305627) ? t305627 : Value(!truthy(get(G.stand8_6793, NM(2113), SITE(207180)))); }); !truthy(t305631) ? t305631 : ({ const Value t305628 = G.host4_6791; ({ const Value t305629[] = {TX(3010), made(SHAPE(1211), {k_124315, Value((num(v_124316) * num(({ Value t305630 = listed({Value(0.0), Value(0.6), Value(1.0), Value(1.3)}); element(t305630, get(get(G.S43_6810, NM(2515), SITE(207181)), NM(1838), SITE(207182))); }))))})}; invoke(t305628, NM(2539), SITE(207183), t305629, uint32_t(2)); }); }); });
}
// function 195136
Value w23797(const Call& c) { Globals& G = *now_; (void)c;     Value e_124324 = c[0]; 
if ((({ Value t305670 = ({ const Value t305669 = global(NM(218), SITE(207227)); invoke(t305669, NM(219), SITE(207228), nullptr, uint32_t(0)); }); (num(t305670) - num(G.swallow_6860)); }) < 900.0)) {
{
(void)(G.swallow_6860 = Value((-9000000000.0)));
(void)({ const Value t305671 = e_124324; invoke(t305671, NM(3917), SITE(207229), nullptr, uint32_t(0)); });
(void)({ const Value t305672 = e_124324; invoke(t305672, NM(2574), SITE(207230), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 195915
Value w23902(const Call& c) { Globals& G = *now_; (void)c;      
return G.downFoot_6982;
}
// homeland 195923
Value w23905(const Call& c) { Globals& G = *now_; (void)c;      
Value l_124439 = ({ const Value t306309 = get(G.S43_6810, NM(1903), SITE(207847)); !truthy(t306309) ? t306309 : ({ const Value t306308 = ({ Value t306304; t306304 = ({ const Value t306306 = ({ Value t306305 = G.SITES_4406; element(t306305, get(G.S43_6810, NM(1903), SITE(207848))); }); if (t306306.none()) goto L306303; get(t306306, NM(104), SITE(207849)); }); L306303: t306304; }); truthy(t306308) ? t306308 : ({ Value t306307 = G.LANDOF_6812; element(t306307, get(G.S43_6810, NM(1903), SITE(207850))); }); }); });
if (truthy(({ const Value t306313 = l_124439; !truthy(t306313) ? t306313 : Value(!equal(({ Value t306311; t306311 = get(({ const Value t306312 = get(G.tour_7129, NM(515), SITE(207851)); if (t306312.none()) goto L306310; get(t306312, NM(104), SITE(207852)); }), NM(80), SITE(207853)); L306310: t306311; }), l_124439)); }))) {
(void)f6818(TX(2), Value(true));
}
return undefined;
}
// function 196700
Value w24108(const Call& c) { (void)c;   const Value second4_124707 = c.fn->held_()[0];  Value e_124711 = c[0]; 
return ({ const Value t307444 = second4_124707; ({ const Value t307445[] = {get(e_124711, NM(2575), SITE(208841))}; invoke(t307444, NM(115), SITE(208842), t307445, uint32_t(1)); }); });
}
// saved 197275
Value w24157(const Call& c) { Globals& G = *now_; (void)c;     Value i_124767 = c[0]; 
return ({ const Value t307842 = G.store4_5170; ({ const Value t307843[] = {add(TX(14257), i_124767), Value(object())}; invoke(t307842, NM(75), SITE(209173), t307843, uint32_t(2)); }); });
}
// tour 197286
Value w24162(const Call& c) { Globals& G = *now_; (void)c;      
return G.tour_7129;
}
// hum 197292
Value w24177(const Call& c) { Globals& G = *now_; (void)c;     Value k_124779 = c[0]; Value dB_124780 = c[1]; 
return ({ const Value t307870 = G.station4_6794; ({ const Value t307871[] = {k_124779, dB_124780}; invoke(t307870, NM(4468), SITE(209217), t307871, uint32_t(2)); }); });
}
// early2 197450
Value w24206(const Call& c) { Globals& G = *now_; (void)c;      
Value p_124816 = ({ Value t308007; t308007 = get(({ const Value t308008 = get(G.tour_7129, NM(2540), SITE(209350)); if (t308008.none()) goto L308006; get(t308008, NM(219), SITE(209351)); }), NM(1913), SITE(209352)); L308006: t308007; });
return Value((equal(p_124816, TX(2398)) || equal(p_124816, TX(616))));
}
// function 197806
Value w24289(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.aUp_6967, undefined, nullptr, uint32_t(0));
(void)f6858(Value(false));
return undefined;
}
void endOf14() {}
extern const Place PLACES14[] = {{(const void*)w93, "traffic.js:27 function"},
{(const void*)w114, "traffic.js:153 function"},
{(const void*)f224, "carpipes.js:20 pipesOf"},
{(const void*)w241, "carart.js:1344 function"},
{(const void*)f280, "carart.js:1450 dir"},
{(const void*)w381, "flow.js:11 function"},
{(const void*)w418, "puff.js:18 function"},
{(const void*)f460, "form.js:23 paint2"},
{(const void*)w510, "germanchurches.js:49 function"},
{(const void*)f528, "pumproofs.js:58 P15"},
{(const void*)f674, "road.js:158 cut3"},
{(const void*)w686, "road.js:168 function"},
{(const void*)f694, "road.js:20 keep4"},
{(const void*)f704, "road.js:31 idOf3"},
{(const void*)f720, "road.js:46 joint3"},
{(const void*)w838, "townfolk.js:50 function"},
{(const void*)f961, "figure.js:147 foot8"},
{(const void*)w987, "figure.js:175 function"},
{(const void*)w1003, "figure.js:207 beer"},
{(const void*)w1035, "figure.js:211 skis"},
{(const void*)w1056, "figure.js:212 hat"},
{(const void*)w1068, "figure.js:214 bar"},
{(const void*)f1128, "fauna.js:273 fowl"},
{(const void*)f1154, "wildkin.js:55 part3"},
{(const void*)w1172, "wildkin.js:132 g"},
{(const void*)f1208, "stationroom.js:83 empty"},
{(const void*)w1233, "stationkinds.js:144 function"},
{(const void*)g1349, "stationlocal.js:54 function"}, {(const void*)w1349, "stationlocal.js:54 function"},
{(const void*)g1430, "stationlocal.js:109 function"}, {(const void*)w1430, "stationlocal.js:109 function"},
{(const void*)w1468, "stationlocal.js:126 function"},
{(const void*)w1641, "stationwild.js:55 function"},
{(const void*)w1685, "stationwild.js:65 function"},
{(const void*)g1702, "stationrest.js:49 function"}, {(const void*)w1702, "stationrest.js:49 function"},
{(const void*)w1801, "stationmoonrest.js:38 function"},
{(const void*)w1809, "stationmoonrest.js:41 function"},
{(const void*)f1911, "stationway.js:19 put7"},
{(const void*)f2024, "clouds.js:318 deep4"},
{(const void*)w2027, "weather.js:56 function"},
{(const void*)f2242, "light.js:86 r4"},
{(const void*)w2298, "roadview.js:300 function"},
{(const void*)f2306, "roadview.js:379 notch"},
{(const void*)w2345, "roadview.js:429 forest"},
{(const void*)w2453, "roadview.js:627 r"},
{(const void*)f2550, "roadview.js:829 dim15"},
{(const void*)w2557, "roadview.js:832 tone"},
{(const void*)f2681, "roadview.js:689 back6"}, {(const void*)w2681, "roadview.js:689 back6"},
{(const void*)w2693, "roadview.js:721 function"},
{(const void*)w3032, "africaview.js:100 hut5"},
{(const void*)f3046, "africaview.js:132 heaven2"}, {(const void*)w3046, "africaview.js:132 heaven2"},
{(const void*)w3175, "asiaplaces.js:31 function"},
{(const void*)f3237, "africaplaces.js:45 at19"},
{(const void*)f3250, "africaplaces.js:76 mat5"}, {(const void*)w3250, "africaplaces.js:76 mat5"},
{(const void*)f3257, "africaplaces.js:96 cityblock"}, {(const void*)w3257, "africaplaces.js:96 cityblock"},
{(const void*)w3259, "africaplaces.js:97 function"},
{(const void*)f3305, "floridaview.js:216 tree3"},
{(const void*)w3321, "floridaview.js:316 function"},
{(const void*)w3335, "floridaview.js:345 function"},
{(const void*)f3435, "mooncity.js:26 r4"},
{(const void*)f3440, "mooncity.js:31 one11"},
{(const void*)w3623, "mooncity.js:247 mixc"},
{(const void*)f3628, "moonsky.js:10 bent"},
{(const void*)w3630, "moonsky.js:12 after"},
{(const void*)w3631, "moonsky.js:16 function"},
{(const void*)w3698, "moonlockview.js:127 function"},
{(const void*)f3964, "japansights.js:28 scramble"}, {(const void*)w3964, "japansights.js:28 scramble"},
{(const void*)w4030, "japanroad.js:35 function"},
{(const void*)f4237, "gorge.js:56 r4"}, {(const void*)w4237, "gorge.js:56 r4"},
{(const void*)f4249, "gorge.js:73 r4"},
{(const void*)f4286, "sown.js:18 m3"},
{(const void*)w4310, "sown.js:49 function"},
{(const void*)w4330, "craters.js:12 function"},
{(const void*)f4477, "sites.js:329 deep4"},
{(const void*)f4480, "sites.js:335 oo"},
{(const void*)w4509, "mend.js:19 function"},
{(const void*)f4644, "form3.js:156 p"},
{(const void*)f4660, "form3.js:118 cuts2"},
{(const void*)f4812, "storypeople.js:36 P15"},
{(const void*)f4836, "meet.js:47 indoors"},
{(const void*)f4848, "meet.js:67 handmade"},
{(const void*)f4864, "meet.js:80 barrier"}, {(const void*)w4864, "meet.js:80 barrier"},
{(const void*)f4878, "meet.js:102 steam2"}, {(const void*)w4878, "meet.js:102 steam2"},
{(const void*)f4891, "meet.js:126 chute"}, {(const void*)w4891, "meet.js:126 chute"},
{(const void*)f4915, "gate.js:32 lampsOver"},
{(const void*)f4936, "lines.js:26 s2"},
{(const void*)w5122, "solid.js:65 function"},
{(const void*)w5424, "ground.js:39 longer"},
{(const void*)w5471, "radio.js:25 function"},
{(const void*)f5540, "fed.js:12 carry"},
{(const void*)w5547, "retuned.js:39 function"},
{(const void*)f5660, "builder.js:98 ev"},
{(const void*)w5687, "story.js:573 function"},
{(const void*)f5726, "careerroad.js:24 rivalFor"},
{(const void*)w5769, "career.js:78 function"},
{(const void*)f5793, "career.js:291 ladderWithout"},
{(const void*)w5839, "career.js:426 function"},
{(const void*)w5895, "career.js:724 function"},
{(const void*)w6223, "shopollie.js:154 at"},
{(const void*)w6254, "shopdrive.js:40 function"},
{(const void*)w6438, "shopshed.js:219 fx"},
{(const void*)w6442, "shopshed.js:224 view"},
{(const void*)f6536, "shoppaint.js:32 sheet10"}, {(const void*)w6536, "shoppaint.js:32 sheet10"},
{(const void*)w6603, "shopacts.js:76 function"},
{(const void*)w6725, "shopbig.js:15 at"},
{(const void*)f6753, "shopbig.js:54 y"},
{(const void*)w6779, "storynear.js:69 function"},
{(const void*)w6819, "main.js:38 function"},
{(const void*)f6831, "main.js:97 sets"}, {(const void*)w6831, "main.js:97 sets"},
{(const void*)f6845, "main.js:188 slip2"},
{(const void*)f6877, "main.js:533 go2"}, {(const void*)w6877, "main.js:533 go2"},
{(const void*)w6934, "shim.js:2 contains"},
{(const void*)w6953, "units.js:11 own"},
{(const void*)w7036, "draw.js:195 byKey"},
{(const void*)w7089, "draw.js:263 few"},
{(const void*)w7189, "dials2.js:57 function"},
{(const void*)w7308, "dials2.js:369 back"},
{(const void*)w7311, "dials2.js:376 function"},
{(const void*)w7535, "dials.js:370 live"},
{(const void*)w7572, "dials.js:413 cell"},
{(const void*)w7573, "dials.js:413 pos"},
{(const void*)w7610, "dials.js:451 pos"},
{(const void*)w7642, "dials.js:549 ink"},
{(const void*)f7719, "clocks.js:154 side8"},
{(const void*)w7757, "clocks.js:238 units"},
{(const void*)w7762, "clocks.js:243 angle"},
{(const void*)w7790, "clocks.js:306 lone"},
{(const void*)w7798, "clocks.js:328 function"},
{(const void*)w7827, "report.js:23 fault"},
{(const void*)w7851, "beat.js:11 learn"},
{(const void*)w7874, "noise.js:2 clamp4"},
{(const void*)w8211, "traffic.js:278 face"},
{(const void*)w8227, "traffic.js:293 face"},
{(const void*)w8231, "traffic.js:295 function"},
{(const void*)w8278, "traffic.js:406 lamps"},
{(const void*)w8413, "traffic.js:634 face"},
{(const void*)w8437, "traffic.js:660 nose"},
{(const void*)f8520, "eight.js:578 key7"},
{(const void*)w8526, "eight.js:650 draw"},
{(const void*)w8555, "bodylight.js:59 lamp"},
{(const void*)w8610, "dusk.js:32 function"},
{(const void*)w8705, "young.js:6 function"},
{(const void*)w8757, "young.js:329 draw"},
{(const void*)w8759, "young.js:353 front"},
{(const void*)w8765, "young.js:423 bonnet"},
{(const void*)w8823, "bikes.js:96 beside"},
{(const void*)w8946, "icons.js:102 bonnet"},
{(const void*)w9026, "cars3.js:143 bonnet"},
{(const void*)w9162, "hoods.js:47 draw"},
{(const void*)w9167, "hoods.js:55 draw"},
{(const void*)w9199, "hoods.js:96 draw"},
{(const void*)w9234, "room.js:28 f"},
{(const void*)w9258, "room.js:52 function"},
{(const void*)w9542, "germanchurches.js:32 draw"},
{(const void*)w9576, "germanydom.js:43 over3"},
{(const void*)w9716, "germanystation.js:47 function"},
{(const void*)w9844, "alpsview.js:142 football"},
{(const void*)w9896, "germanysights.js:49 storehouses"},
{(const void*)w9925, "germanysights.js:99 function"},
{(const void*)w9926, "germanysights.js:102 bastion"},
{(const void*)w10045, "germanyland.js:172 function"},
{(const void*)w10089, "germanylittles.js:22 pigeons"},
{(const void*)w10137, "germanylittles.js:105 bonfire"},
{(const void*)w10150, "europe.js:15 terrace"},
{(const void*)w10202, "groves.js:16 rimmed"},
{(const void*)w10245, "roadside.js:90 spot"},
{(const void*)w10281, "openland.js:38 pose"},
{(const void*)w10290, "townfolk.js:29 function"},
{(const void*)w10345, "townside.js:84 block"},
{(const void*)w10400, "roadfine.js:47 trike"},
{(const void*)w10460, "roadhorn.js:28 step"},
{(const void*)f10461, "roadhorn.js:36 now5"},
{(const void*)w10475, "roadhorn.js:68 function"},
{(const void*)w10496, "roadfast.js:27 send"},
{(const void*)w10560, "roadyard.js:84 function"},
{(const void*)w10597, "roadclose.js:82 do"},
{(const void*)w10612, "roadsolid.js:24 mine2"},
{(const void*)w10617, "roadsolid.js:39 stop"},
{(const void*)w10653, "roadroom.js:59 most"},
{(const void*)w10671, "roadhand.js:21 own"},
{(const void*)w10674, "roadhand.js:30 beside_"},
{(const void*)w10778, "traffic.js:20 rnd"},
{(const void*)w10874, "roadage.js:47 sanded"},
{(const void*)w11044, "figure.js:67 sing"},
{(const void*)w11057, "figure.js:80 tug"},
{(const void*)w11115, "figure.js:139 sunbathe"},
{(const void*)w11132, "fauna.js:113 spell"},
{(const void*)g11209, "stationroom.js:37 sit"}, {(const void*)w11209, "stationroom.js:37 sit"},
{(const void*)w11294, "roadstop.js:123 function"},
{(const void*)g11475, "stationplays.js:113 function"}, {(const void*)w11475, "stationplays.js:113 function"},
{(const void*)w11535, "stationlife.js:72 place"},
{(const void*)w11540, "stationlife.js:75 who"},
{(const void*)w11739, "stationlife.js:267 blink"},
{(const void*)w11745, "stationlife.js:267 saucer"},
{(const void*)w11804, "roadherd.js:64 function"},
{(const void*)w11806, "roadherd.js:69 herdsman"},
{(const void*)w11906, "cloudpaint.js:113 calm"},
{(const void*)w11940, "cloudpaint.js:197 cs"},
{(const void*)w12021, "weather.js:132 floor"},
{(const void*)w12044, "drift.js:7 share2"},
{(const void*)w12062, "wild.js:30 paint"},
{(const void*)w12084, "wild.js:77 yard"},
{(const void*)w12397, "roaddust.js:20 roll"},
{(const void*)w12515, "roadview.js:117 tan"},
{(const void*)w12538, "roadview.js:151 branches"},
{(const void*)w12551, "roadview.js:159 function"},
{(const void*)w12588, "alpssights.js:39 grandhotel"},
{(const void*)w12606, "alpssights.js:65 function"},
{(const void*)w12630, "alpssights.js:105 sailboats"},
{(const void*)w12635, "alpsvillage.js:5 function"},
{(const void*)w12706, "alpsland.js:25 strip2"},
{(const void*)w12731, "alpsland.js:70 function"},
{(const void*)w12765, "alpsregions.js:44 function"},
{(const void*)w12834, "alps.js:45 function"},
{(const void*)w12898, "nevadaview.js:46 prickly"},
{(const void*)w13083, "nevadaland.js:142 function"},
{(const void*)w13101, "nevadaregions.js:6 warm8"},
{(const void*)w13184, "nevadasights.js:40 function"},
{(const void*)w13213, "nevadasights.js:71 golfcourse"},
{(const void*)f13266, "nevadasights.js:133 y"},
{(const void*)w13343, "nevadalittles.js:62 weaver"},
{(const void*)w13446, "nevadalittles.js:184 gasruin"},
{(const void*)w13681, "africalittles.js:65 function"},
{(const void*)w13763, "africaview.js:46 sheepfold"},
{(const void*)f13779, "africaview.js:60 g"},
{(const void*)w13892, "africamarket.js:38 coconuts"},
{(const void*)w13897, "africamarket.js:41 function"},
{(const void*)w13936, "asiaview.js:23 SHORE"},
{(const void*)w13961, "asiaview.js:52 banyan"},
{(const void*)f14112, "asiaview.js:461 r4"}, {(const void*)w14112, "asiaview.js:461 r4"},
{(const void*)f14157, "asiaplaces.js:168 roof6"},
{(const void*)w14175, "asiaplaces.js:187 glasshouses"},
{(const void*)w14229, "asiaplaces.js:250 seaglow"},
{(const void*)w14398, "africa.js:80 species"},
{(const void*)w14501, "asia.js:5 fair"},
{(const void*)w14569, "floridaview.js:26 palmetto"},
{(const void*)w14592, "floridaview.js:113 function"},
{(const void*)w14679, "floridaview.js:240 function"},
{(const void*)w14800, "floridaplaces.js:165 function"},
{(const void*)w14823, "floridaplaces.js:194 feedstore"},
{(const void*)w14866, "floridaplaces.js:231 function"},
{(const void*)f14898, "floridaplaces.js:262 x"},
{(const void*)w14940, "floridacity.js:25 small7"},
{(const void*)w15156, "moontown.js:55 chess"},
{(const void*)w15294, "moonsky.js:8 space"},
{(const void*)w15366, "moonsights.js:34 function"},
{(const void*)w15404, "moonstation.js:72 function"},
{(const void*)w15438, "dreamview.js:107 function"},
{(const void*)w15570, "japankit.js:100 sasa"},
{(const void*)w15575, "japankit.js:105 function"},
{(const void*)w15612, "japantokyo.js:33 function"},
{(const void*)w15636, "japantokyo.js:157 suburb"},
{(const void*)w15692, "japanplaces.js:33 function"},
{(const void*)w15758, "japanplaces.js:99 surf"},
{(const void*)w15772, "japanlittles.js:18 function"},
{(const void*)w15859, "japanlittles.js:114 cherrypicnic"},
{(const void*)w15864, "japanlittles.js:119 ama"},
{(const void*)w15970, "japan.js:91 function"},
{(const void*)w16028, "stamps.js:24 function"},
{(const void*)w16075, "coarse.js:19 function"},
{(const void*)f16134, "roofs.js:23 frost"},
{(const void*)w16284, "sites.js:50 camper"},
{(const void*)w16298, "sites.js:69 each"},
{(const void*)w16312, "sites.js:88 washing"},
{(const void*)w16332, "sites.js:118 steps"},
{(const void*)f16480, "close.js:19 P15"},
{(const void*)w16481, "close.js:19 function"},
{(const void*)w16690, "moon.js:160 lanterns"},
{(const void*)w16715, "moon.js:167 function"},
{(const void*)w16716, "moon.js:167 function"},
{(const void*)w16732, "moon.js:190 function"},
{(const void*)w16762, "moon.js:235 function"},
{(const void*)w16789, "form3.js:48 taper2"},
{(const void*)w16802, "form3.js:104 lamplit"},
{(const void*)w16810, "form3.js:108 hips"},
{(const void*)w16835, "meet.js:1 chute"},
{(const void*)w16863, "loose.js:5 between4"},
{(const void*)w16930, "scene.js:20 function"},
{(const void*)w16963, "scene.js:71 wall"},
{(const void*)w17020, "scene.js:181 frost"},
{(const void*)w17024, "scene.js:190 function"},
{(const void*)w17038, "scene.js:196 function"},
{(const void*)w17101, "scene.js:241 field"},
{(const void*)w17106, "scene.js:242 function"},
{(const void*)f17169, "scene.js:305 P15"},
{(const void*)w17234, "scene.js:388 function"},
{(const void*)w17279, "scene.js:467 ring7"},
{(const void*)w17326, "pen.js:19 span6"},
{(const void*)w17428, "out.js:65 function"},
{(const void*)w17496, "rules.js:45 stopWay"},
{(const void*)w17729, "view.js:25 shine"},
{(const void*)w17735, "view.js:34 settle"},
{(const void*)f17744, "view.js:61 O2"}, {(const void*)w17744, "view.js:61 O2"},
{(const void*)w17766, "view.js:80 function"},
{(const void*)w17874, "cab.js:75 function"},
{(const void*)w17928, "crash.js:1 sheet"},
{(const void*)w17957, "scene.js:126 look"},
{(const void*)w18028, "scene.js:345 riderFlies"},
{(const void*)w18138, "crash.js:58 ground"},
{(const void*)w18172, "ride.js:15 turning"},
{(const void*)w18179, "ride.js:25 up"},
{(const void*)w18241, "strip.js:83 foot"},
{(const void*)w18436, "wheel.js:26 constructor"},
{(const void*)w18522, "eveningroad.js:44 now"},
{(const void*)w18630, "crowd.js:241 young2"},
{(const void*)w18638, "crowd.js:250 quiet"},
{(const void*)w18674, "surroundlife.js:6 at16"},
{(const void*)w18689, "surroundlife.js:21 function"},
{(const void*)w19052, "surround.js:186 at"},
{(const void*)w19070, "surround.js:216 function"},
{(const void*)w19108, "surround.js:263 one11"},
{(const void*)w19132, "station.js:37 function"},
{(const void*)w19135, "station.js:37 warm"},
{(const void*)w19331, "announcer.js:88 speaker"},
{(const void*)w19341, "announcer.js:98 function"},
{(const void*)w19349, "announcer.js:103 function"},
{(const void*)w19660, "roadaid.js:92 helps"},
{(const void*)w19667, "plume.js:28 constructor"},
{(const void*)w19769, "tour.js:28 function"},
{(const void*)w19818, "tour.js:117 grips"},
{(const void*)w19916, "tilt.js:15 level"},
{(const void*)w19987, "hello.js:61 hints"},
{(const void*)w20091, "fed.js:46 wake"},
{(const void*)w20392, "story.js:448 none"},
{(const void*)w20394, "story.js:465 function"},
{(const void*)w20423, "story.js:516 function"},
{(const void*)w20467, "career.js:84 a"},
{(const void*)w20489, "career.js:191 function"},
{(const void*)w20506, "career.js:215 forNew"},
{(const void*)w20625, "career.js:488 title"},
{(const void*)w20724, "career.js:558 function"},
{(const void*)w20742, "career.js:574 tyres"},
{(const void*)w20802, "career.js:643 price"},
{(const void*)w20878, "career.js:957 guard"},
{(const void*)w21109, "careerrun.js:128 function"},
{(const void*)w21319, "shopollie.js:81 function"},
{(const void*)w21324, "shopollie.js:84 function"},
{(const void*)w21512, "shopdrive.js:65 function"},
{(const void*)w21542, "shophome.js:28 function"},
{(const void*)w21590, "shophome.js:94 function"},
{(const void*)w21740, "shopshed.js:101 function"},
{(const void*)w21800, "shoppaint.js:23 hose"},
{(const void*)w21804, "shopacts.js:9 nutAt"},
{(const void*)w21908, "shoplife.js:38 function"},
{(const void*)w21973, "shopvoice.js:40 function"},
{(const void*)w22100, "shop.js:83 hang"},
{(const void*)w22206, "shopdeal.js:43 back"},
{(const void*)w22244, "shopdeal.js:109 dataOf"},
{(const void*)w22290, "shopfilm.js:37 function"},
{(const void*)w22325, "firstplaces.js:29 box"},
{(const void*)w22350, "firstplaces.js:86 lamps"},
{(const void*)w22371, "firstplaces.js:118 on"},
{(const void*)w22383, "firstplaces.js:126 function"},
{(const void*)w22525, "tin.js:12 function"},
{(const void*)w22527, "tin.js:16 slipsOf"},
{(const void*)w22554, "tin.js:69 constructor"},
{(const void*)w22645, "weekcard.js:33 function"},
{(const void*)w22685, "weekcard.js:91 live"},
{(const void*)w22703, "weekcard.js:102 function"},
{(const void*)w22717, "weekcard.js:113 prace"},
{(const void*)w22730, "weekcard.js:121 pcar"},
{(const void*)w22789, "weekcard.js:157 function"},
{(const void*)w22829, "weekcard.js:186 function"},
{(const void*)w22858, "weekcard.js:212 lamp"},
{(const void*)w22939, "storyart.js:84 FLAT3"},
{(const void*)w23007, "storyart.js:120 live"},
{(const void*)w23040, "storyart.js:132 function"},
{(const void*)w23219, "storyart.js:214 live"},
{(const void*)w23263, "storyart.js:230 subtract"},
{(const void*)w23314, "storyview.js:49 scene"},
{(const void*)w23559, "careerview.js:126 done"},
{(const void*)w23724, "storyvoice.js:20 say"},
{(const void*)w23763, "main.js:88 function"},
{(const void*)w23790, "main.js:169 crowd5"},
{(const void*)w23797, "main.js:187 function"},
{(const void*)w23902, "main.js:311 function"},
{(const void*)w23905, "main.js:313 homeland"},
{(const void*)w24108, "main.js:484 function"},
{(const void*)w24157, "main.js:548 saved"},
{(const void*)w24162, "main.js:552 tour"},
{(const void*)w24177, "main.js:553 hum"},
{(const void*)w24206, "main.js:572 early2"},
{(const void*)w24289, "main.js:634 function"},
{(const void*)endOf14, nullptr}};
extern const size_t PLACED14 = sizeof PLACES14 / sizeof(Place);
