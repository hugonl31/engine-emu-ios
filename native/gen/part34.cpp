#include "game.hpp"
// speak 1334
Value f17(Value spot6_6281, Value el2_6282) { Globals& G = *now_; 
if ((equal(Value(kindOf(globalOr(NM(30)))), TX(24)) || !truthy(get(global(NM(30), SITE(78)), NM(31), SITE(79))))) {
return undefined;
}
Value ask2_6283 = (truthy(spot6_6281) ? glue({get(spot6_6281, NM(0), SITE(80)), TX(25), get(spot6_6281, NM(32), SITE(81)), TX(25), get(spot6_6281, NM(33), SITE(82)), TX(25), global(NM(34), SITE(83)), TX(25), global(NM(35), SITE(84))}) : TX(26));
if (truthy(({ const bool t128 = equal(ask2_6283, G.asked_123); !t128 ? Value(t128) : Value(Jmod((G.again_124 = (G.again_124 + 1.0)), 20.0)); }))) {
return undefined;
}
(void)(G.asked_123 = ask2_6283);
Value B8_6284 = get(global(NM(30), SITE(85)), NM(31), SITE(86)); Value r_6285 = ({ const Value t130 = spot6_6281; !truthy(t130) ? t130 : ({ const Value t129 = el2_6282; invoke(t129, NM(36), SITE(87), nullptr, uint32_t(0)); }); }); Value k_6286 = (truthy(spot6_6281) ? ({ const Value t136 = ({ const Value t134 = listed({({ Value t131 = get(r_6285, NM(37), SITE(88)); add(t131, get(spot6_6281, NM(0), SITE(89))); }), get(spot6_6281, NM(32), SITE(90)), Value(({ double t133 = ({ Value t132 = global(NM(35), SITE(91)); (num(t132) - num(get(r_6285, NM(38), SITE(92)))); }); (t133 - num(get(spot6_6281, NM(33), SITE(93)))); }))}); ({ const Value t135[] = {get(global(NM(39), SITE(94)), NM(40), SITE(95))}; invoke(t134, NM(41), SITE(96), t135, uint32_t(1)); }); }); invoke(t136, NM(42), SITE(97), nullptr, uint32_t(0)); }) : TX(26));
if (equal(k_6286, G.spoke_122)) {
return undefined;
}
(void)(G.spoke_122 = k_6286);
(void)({ const Value t137 = get(B8_6284, NM(43), SITE(98)); ({ const Value t138[] = {TX(27), Value(!!truthy(spot6_6281))}; invoke(t137, NM(44), SITE(99), t138, uint32_t(2)); }); });
if (truthy(spot6_6281)) {
(void)({ const Value t141 = ({ const Value t139 = k_6286; ({ const Value t140[] = {TX(25)}; invoke(t139, NM(45), SITE(100), t140, uint32_t(1)); }); }); ({ const Value t142[] = {Value(function(w18, "", 2, {B8_6284}, 2))}; invoke(t141, NM(12), SITE(101), t142, uint32_t(1)); }); });
}
return undefined;
}
// area 8172
Value w95(const Call& c) { (void)c;   Box* P14_6882 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value col_6880 = c.fn->held_()[1]; const Value c2_6864 = c.fn->held_()[2]; const bool edge5_6878 = truthy(c.fn->held_()[3]); const Value ink_6873 = c.fn->held_()[4]; const double w0_6877 = num(c.fn->held_()[5]); const Value mat5_6874 = c.fn->held_()[6];  Value l_6890 = c[0]; Value q2_6891 = c[1]; Value t887 = c[2]; if (t887.undef()) t887 = Value(true); Value s2_6892 = t887; 
(void)({ const Value t888 = P14_6882->v; ({ const Value t889[] = {l_6890}; invoke(t888, NM(202), SITE(609), t889, uint32_t(1)); }); });
if (truthy(q2_6891)) {
{
(void)({ const Value t890 = f92(q2_6891, mat5_6874); set(c2_6864, NM(49), t890, SITE(610)); t890; });
(void)({ const Value t891 = c2_6864; invoke(t891, NM(134), SITE(611), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t892 = s2_6892; !truthy(t892) ? t892 : Value((edge5_6878 || !truthy(q2_6891))); }))) {
{
(void)({ const Value t893 = ink_6873; set(c2_6864, NM(131), t893, SITE(612)); t893; });
(void)({ const double t894 = w0_6877; set(c2_6864, NM(135), Value(t894), SITE(613)); t894; });
(void)({ const Value t895 = c2_6864; invoke(t895, NM(136), SITE(614), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// shine 8326
Value w115(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_6867 = c.fn->held_()[0]; const Value c2_6864 = c.fn->held_()[1]; const Value X_6875 = c.fn->held_()[2]; const Value Y_6876 = c.fn->held_()[3]; const double m3_6869 = num(c.fn->held_()[4]); const Value css11_6865 = c.fn->held_()[5]; const Value x_6871 = c.fn->held_()[6]; Box* ox_6881 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value dir_6870 = c.fn->held_()[8]; const double y_6872 = num(c.fn->held_()[9]);  Value a2_7026 = c[0]; Value b_7027 = c[1]; Value R3_7028 = c[2]; Value t1096 = c[3]; if (t1096.undef()) t1096 = G.WARM3_262; Value q2_7029 = t1096; Value t1097 = c[4]; if (t1097.undef()) t1097 = Value(0.3); Value al_7030 = t1097; Value t1098 = c[5]; if (t1098.undef()) t1098 = Value(0.4); Value p_7031 = t1098; 
double v_7032 = (num(({ const Value t1099 = L2_6867; ({ const Value t1100[] = {p_7031, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1099, NM(171), SITE(706), t1100, uint32_t(4)); }); })) * num(al_7030));
if ((v_7032 < 0.01)) {
return undefined;
}
Value g_7033 = ({ const Value t1101 = c2_6864; ({ const Value t1102[] = {f90(a2_7026, x_6871, ox_6881, m3_6869, dir_6870), Value(f91(b_7027, y_6872, m3_6869)), Value(0.0), f90(a2_7026, x_6871, ox_6881, m3_6869, dir_6870), Value(f91(b_7027, y_6872, m3_6869)), Value((num(R3_7028) * m3_6869))}; invoke(t1101, NM(236), SITE(707), t1102, uint32_t(6)); }); });
(void)({ const Value t1103 = g_7033; ({ const Value t1104[] = {Value(0.0), ({ const Value t1105[] = {q2_7029, Value(v_7032)}; call(css11_6865, undefined, t1105, uint32_t(2)); })}; invoke(t1103, NM(226), SITE(708), t1104, uint32_t(2)); }); });
(void)({ const Value t1106 = g_7033; ({ const Value t1107[] = {Value(1.0), ({ const Value t1108[] = {q2_7029, Value(0.0)}; call(css11_6865, undefined, t1108, uint32_t(2)); })}; invoke(t1106, NM(226), SITE(709), t1107, uint32_t(2)); }); });
(void)({ const Value t1109 = g_7033; set(c2_6864, NM(49), t1109, SITE(710)); t1109; });
double lo_7034 = (less(b_7027, Value(0.0), 3) ? Jmin(1.0, (num(add(b_7027, Value(0.4))) / num(R3_7028))) : 1.0);
if ((lo_7034 > 0.98)) {
{
(void)({ const Value t1110 = c2_6864; ({ const Value t1111[] = {Value(({ Value t1112 = f90(a2_7026, x_6871, ox_6881, m3_6869, dir_6870); (num(t1112) - (num(R3_7028) * m3_6869)); })), Value(({ double t1113 = f91(b_7027, y_6872, m3_6869); (t1113 - (num(R3_7028) * m3_6869)); })), Value(((2.0 * num(R3_7028)) * m3_6869)), Value(((2.0 * num(R3_7028)) * m3_6869))}; invoke(t1110, NM(235), SITE(711), t1111, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t1114 = c2_6864; ({ const Value t1115[] = {Value(({ Value t1116 = f90(a2_7026, x_6871, ox_6881, m3_6869, dir_6870); (num(t1116) - (num(R3_7028) * m3_6869)); })), Value(({ double t1117 = f91(b_7027, y_6872, m3_6869); (t1117 - (num(R3_7028) * m3_6869)); })), Value(((2.0 * num(R3_7028)) * m3_6869)), Value((num(R3_7028) * m3_6869))}; invoke(t1114, NM(235), SITE(712), t1115, uint32_t(4)); }); });
(void)({ const Value t1118 = c2_6864; invoke(t1118, NM(54), SITE(713), nullptr, uint32_t(0)); });
(void)({ const Value t1119 = c2_6864; ({ const Value t1120[] = {Value(0.0), Value(f91(b_7027, y_6872, m3_6869))}; invoke(t1119, NM(153), SITE(714), t1120, uint32_t(2)); }); });
(void)({ const Value t1121 = c2_6864; ({ const Value t1122[] = {Value(1.0), Value(lo_7034)}; invoke(t1121, NM(128), SITE(715), t1122, uint32_t(2)); }); });
(void)({ const Value t1123 = c2_6864; ({ const Value t1124[] = {Value(0.0), Value((-f91(b_7027, y_6872, m3_6869)))}; invoke(t1123, NM(153), SITE(716), t1124, uint32_t(2)); }); });
(void)({ const Value t1125 = c2_6864; ({ const Value t1126[] = {Value(({ Value t1127 = f90(a2_7026, x_6871, ox_6881, m3_6869, dir_6870); (num(t1127) - (num(R3_7028) * m3_6869)); })), Value(f91(b_7027, y_6872, m3_6869)), Value(((2.0 * num(R3_7028)) * m3_6869)), Value((num(R3_7028) * m3_6869))}; invoke(t1125, NM(235), SITE(717), t1126, uint32_t(4)); }); });
(void)({ const Value t1128 = c2_6864; invoke(t1128, NM(61), SITE(718), nullptr, uint32_t(0)); });
return undefined;
}
// at11 9858
Value f168(double e_7583, double d_7584, Box* a2_7574, double n3_7580, Value x02_7563, Value SP_7565, Value Y_7566, Value N8_7562, Value world_7569, Value i0_7561) { Globals& G = *now_; 
double u_7585 = ((e_7583 - num(a2_7574->v)) / n3_7580); double w_7586 = Jpow(Jmin(Jmin(1.0, (u_7585 * 5.0)), ((1.0 - u_7585) * 5.0)), 0.6);
return listed({add(x02_7563, Value((e_7583 * num(SP_7565)))), ({ Value t2200 = element(Y_7566, Jmin(e_7583, (num(N8_7562) - 1.0))); add(t2200, Value(((d_7584 * w_7586) * (1.0 + (0.3 * num(({ const Value t2199[] = {get(world_7569, NM(72), SITE(1453)), Value(1510.0), Value((num(add(i0_7561, Value(e_7583))) / 9.0))}; call(G.noise_30, undefined, t2199, uint32_t(3)); }))))))); })});
}
// function 10226
Value w175(const Call& c) { Globals& G = *now_; (void)c;   const Value type_7641 = c.fn->held_()[0];  Value k_7660 = c[0]; 
return Value(!truthy(({ Value t2352; t2352 = ({ const Value t2353 = element(G.KEPT2_370, type_7641); if (t2353.none()) goto L2351; ({ const Value t2354[] = {k_7660}; invoke(t2353, NM(241), SITE(1537), t2354, uint32_t(1)); }); }); L2351: t2352; })));
}
// area5 14468
Value f227(Value l_8071, Value q2_8072, Value c2_8045, Value X_8055, Value Yb_8056, Value x_8041, Value m3_8043, Value y_8042) { 
(void)({ const Value t3351 = c2_8045; invoke(t3351, NM(132), SITE(2189), nullptr, uint32_t(0)); });
{ double i_8073 = 0.0;
for (; ({ double t3353 = i_8073; less(Value(t3353), lengthOf(l_8071, SITE(2190)), 0); }); (i_8073 = (i_8073 + 1.0))) {
(void)({ const Value t3354 = c2_8045; const Value t3355 = element(t3354, (truthy(i_8073) ? TX(87) : TX(88))); ({ const Value t3356[] = {f225(element(element(l_8071, i_8073), 0.0), x_8041, m3_8043), Value(f226(element(element(l_8071, i_8073), 1.0), y_8042, m3_8043))}; call(t3355, t3354, t3356, uint32_t(2)); }); });
} }
(void)({ const Value t3357 = c2_8045; invoke(t3357, NM(137), SITE(2191), nullptr, uint32_t(0)); });
(void)({ const Value t3358 = q2_8072; set(c2_8045, NM(49), t3358, SITE(2192)); t3358; });
(void)({ const Value t3359 = c2_8045; invoke(t3359, NM(134), SITE(2193), nullptr, uint32_t(0)); });
(void)({ const Value t3360 = c2_8045; invoke(t3360, NM(136), SITE(2194), nullptr, uint32_t(0)); });
return undefined;
}
// owner 16632
Value f348(Value j_8720, Value key7_8721, Box* owners_8277, Box* seed2_8250, Box* REG_8253, Box* journeys9_8260, Box* JOURNEYS_8254) { 
return ({ Value t4599 = add(j_8720, key7_8721); f311(owners_8277->v, t4599, Value(function(w349, "", 0, {j_8720, key7_8721, Value(reinterpret_cast<uint64_t>(seed2_8250), 0), Value(reinterpret_cast<uint64_t>(REG_8253), 0), Value(reinterpret_cast<uint64_t>(journeys9_8260), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8254), 0)}, 2)), 900.0); });
}
// step3 17159
Value f381(Value s2_8833, Value t_8834, Value at11_8310, Box* find_8290, Box* sky2_8305, Box* windAt_8308, Box* land_8252, Box* self2_8316, Box* here3_8289, Box* seed2_8250, Box* of2_8304, Box* day0_8258, Box* journeys9_8260, Box* JOURNEYS_8254, Box* N8_8268, Box* chapters_8262, Box* build7_8286, Box* blend3_8294, Box* REG_8253, Box* EDGE4_8293) { if (missing(t_8834)) t_8834 = Value(12.0); 
Value a2_8835 = f309(s2_8833, t_8834, find_8290, sky2_8305, windAt_8308, land_8252, self2_8316, here3_8289, seed2_8250, of2_8304, day0_8258, journeys9_8260, JOURNEYS_8254, N8_8268, chapters_8262, build7_8286, blend3_8294, REG_8253, EDGE4_8293);
return listed({get(a2_8835, NM(364), SITE(3117)), get(a2_8835, NM(338), SITE(3118)), get(a2_8835, NM(70), SITE(3119)), ({ const Value t4757 = get(a2_8835, NM(484), SITE(3120)); !t4757.none() ? t4757 : get(a2_8835, NM(463), SITE(3121)); }), get(a2_8835, NM(237), SITE(3122))});
}
Value w381(const Call& c) { (void)c; const Value at11_8310 = c.fn->held_()[0]; Box* find_8290 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* sky2_8305 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* windAt_8308 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* land_8252 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* self2_8316 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* of2_8304 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* day0_8258 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* blend3_8294 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* EDGE4_8293 = reinterpret_cast<Box*>(c.fn->held_()[17].b); return Value(f381(c[0], c[1], at11_8310, find_8290, sky2_8305, windAt_8308, land_8252, self2_8316, here3_8289, seed2_8250, of2_8304, day0_8258, journeys9_8260, JOURNEYS_8254, N8_8268, chapters_8262, build7_8286, blend3_8294, REG_8253, EDGE4_8293)); }
// sky 17199
Value w395(const Call& c) { (void)c;   const Value year_8259 = c.fn->held_()[0]; Box* day0_8258 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double lat2_8257 = num(c.fn->held_()[2]);  Value t_8875 = c[0]; 
return f396(year_8259, day0_8258->v, t_8875, lat2_8257, MISSING, MISSING);
}
// beacon 18105
Value f436(Value kind3_9245, Value time_9246, Value id_9247) { if (missing(id_9247)) id_9247 = Value(0.0); 
double t_9248 = ({ double t5589 = (num(time_9246) * (equal(kind3_9245, TX(282)) ? 2.3 : 2.0)); (t5589 + (num(id_9247) * 0.37)); });
return listed({Value(f437(0.0, t_9248)), Value(f437((equal(kind3_9245, TX(22)) ? 0.4 : 0.5), t_9248))});
}
// function 21922
Value w472(const Call& c) { (void)c;   const bool big3_9603 = truthy(c.fn->held_()[0]); const Value l_9651 = c.fn->held_()[1]; const double w_9597 = num(c.fn->held_()[2]); const Value line8_9600 = c.fn->held_()[3]; const Value c2_9590 = c.fn->held_()[4]; const Value cols_9652 = c.fn->held_()[5];   
if (big3_9603) {
{
(void)f470(({ const Value t6635 = l_9651; ({ const Value t6636[] = {Value(function(w473, "", 1, {}, 2))}; invoke(t6635, NM(4), SITE(4554), t6636, uint32_t(1)); }); }), (1.3 * w_9597), 0.0, c2_9590);
(void)({ const Value t6637 = line8_9600; set(c2_9590, NM(49), t6637, SITE(4555)); t6637; });
(void)({ const Value t6638 = c2_9590; invoke(t6638, NM(134), SITE(4556), nullptr, uint32_t(0)); });
}
}
for (Walk t6639(cols_9652); t6639.next();) { Value q2_9667 = t6639.now();
{
(void)f470(({ const Value t6640 = l_9651; ({ const Value t6641[] = {Value(function(w474, "", 1, {q2_9667}, 2))}; invoke(t6640, NM(4), SITE(4557), t6641, uint32_t(1)); }); }), 0.0, (1.1 * w_9597), c2_9590);
(void)({ const Value t6642 = q2_9667; set(c2_9590, NM(49), t6642, SITE(4558)); t6642; });
(void)({ const Value t6643 = c2_9590; invoke(t6643, NM(134), SITE(4559), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// leg3 21987
Value f483(Value q2_9691, Value far6_9692, Value hx7_9605, Value h4_9604, Value P14_9602, bool going2_9601, Value bone2_9620, Value shorts_9627, Value o_9594, Value skin2_9614, Value tr_9612, bool big3_9603, Value tint4_9599, Value shoe_9615, Box* few_9616, Value got_9617, Value c2_9590, Value line8_9600, double w_9597) { Globals& G = *now_; 
Value a2_9693 = listed({add(hx7_9605, Value((truthy(far6_9692) ? (-0.02) : 0.02))), h4_9604}); Value b_9694 = (truthy(get(P14_9602, NM(605), SITE(4590))) ? listed({add(element(q2_9691, 0.0), hx7_9605), add(h4_9604, element(q2_9691, 1.0))}) : listed({add(element(q2_9691, 0.0), Value((going2_9601 ? 0.0 : 0.0))), add(element(q2_9691, 1.0), Value(0.05))})); const Value t6696 = listOf(({ const Value t6694[] = {a2_9693, b_9694, Value(0.432), Value(0.422), Value((truthy(({ const Value t6695 = get(P14_9602, NM(628), SITE(4591)); !truthy(t6695) ? t6695 : Value(!truthy(far6_9692)); })) ? 1.0 : 1.0))}; call(G.joint_684, undefined, t6694, uint32_t(5)); })); Value kn_9695 = element(t6696, 0.0); Value ft_9696 = element(t6696, 1.0);
if (less(get(P14_9602, NM(607), SITE(4592)), Value(1.2), 1)) {
{
(void)({ const Value t6698 = ({ const Value t6697[] = {element(a2_9693, 0.0), element(ft_9696, 0.0), Value(0.5)}; call(G.mix3_677, undefined, t6697, uint32_t(3)); }); put(kn_9695, Value(0.0), t6698); t6698; });
(void)({ const Value t6700 = add(({ const Value t6699[] = {element(a2_9693, 1.0), element(ft_9696, 1.0), Value(0.5)}; call(G.mix3_677, undefined, t6699, uint32_t(3)); }), Value(0.02)); put(kn_9695, Value(1.0), t6700); t6700; });
}
}
(void)({ Value t6703 = listed({a2_9693, kn_9695, ft_9696}); f476(t6703, Value(0.125), (truthy(({ const Value t6702 = shorts_9627; truthy(t6702) ? t6702 : ({ const Value t6701 = get(o_9594, NM(110), SITE(4593)); !truthy(t6701) ? t6701 : Value(!truthy(get(o_9594, NM(610), SITE(4594)))); }); })) ? skin2_9614 : tr_9612), few_9616, got_9617, c2_9590, big3_9603, line8_9600, w_9597); });
if (truthy(({ const Value t6708 = ({ const Value t6707 = ({ Value t6705; t6705 = ({ const Value t6706 = get(o_9594, NM(610), SITE(4595)); if (t6706.none()) goto L6704; get(t6706, NM(549), SITE(4596)); }); L6704: t6705; }); !truthy(t6707) ? t6707 : Value(!truthy(far6_9692)); }); !truthy(t6708) ? t6708 : Value(big3_9603); }))) {
(void)({ Value t6710 = listed({a2_9693, kn_9695, ft_9696}); f478(t6710, 0.03, ({ const Value t6709[] = {get(get(o_9594, NM(610), SITE(4597)), NM(549), SITE(4598))}; call(tint4_9599, undefined, t6709, uint32_t(1)); }), c2_9590, w_9597); });
}
if (truthy(shorts_9627)) {
(void)f476(listed({a2_9693, ({ const Value t6711[] = {a2_9693, kn_9695, Value(0.9)}; call(G.mid2_680, undefined, t6711, uint32_t(3)); })}), Value(0.15), tr_9612, few_9616, got_9617, c2_9590, big3_9603, line8_9600, w_9597);
}
(void)f476(listed({ft_9696, listed({({ Value t6712 = element(ft_9696, 0.0); add(t6712, Value((truthy(get(P14_9602, NM(605), SITE(4599))) ? 0.0 : 0.11))); }), ({ Value t6713 = element(ft_9696, 1.0); add(t6713, Value((truthy(get(P14_9602, NM(605), SITE(4600))) ? 0.1 : (-0.01)))); })})}), Value(0.07), shoe_9615, few_9616, got_9617, c2_9590, big3_9603, line8_9600, w_9597);
return undefined;
}
// grinder 22476
Value w549(const Call& c) { (void)c;   const Value bone2_9744 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3]; const Value disc_9746 = c.fn->held_()[4]; const Value line8_9743 = c.fn->held_()[5]; const Value c2_9739 = c.fn->held_()[6]; const Value w_9740 = c.fn->held_()[7];   
(void)({ const Value t7181[] = {listed({listed({Value((num(x_9750) - 0.09)), add(y_9751, Value(0.005))}), listed({add(x_9750, Value(0.12)), Value((num(y_9751) - 0.012))})}), Value(0.062), ({ const Value t7182[] = {TX(378)}; call(tint4_9742, undefined, t7182, uint32_t(1)); })}; call(bone2_9744, undefined, t7181, uint32_t(3)); });
(void)({ Value t7184 = listed({listed({add(x_9750, Value(0.05)), add(y_9751, Value(0.03))}), listed({add(x_9750, Value(0.06)), add(y_9751, Value(0.1))})}); f495(t7184, 0.026, ({ const Value t7183[] = {TX(63)}; call(tint4_9742, undefined, t7183, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ const Value t7185[] = {add(x_9750, Value(0.135)), Value((num(y_9751) - 0.022)), Value(0.034), ({ const Value t7186[] = {TX(379)}; call(tint4_9742, undefined, t7186, uint32_t(1)); })}; call(disc_9746, undefined, t7185, uint32_t(4)); });
(void)({ Value t7188 = listed({listed({add(x_9750, Value(0.085)), Value((num(y_9751) - 0.056))}), listed({add(x_9750, Value(0.2)), Value((num(y_9751) - 0.062))})}); f495(t7188, 0.014, ({ const Value t7187[] = {TX(380)}; call(tint4_9742, undefined, t7187, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ Value t7190 = listed({listed({Value((num(x_9750) - 0.09)), y_9751}), listed({Value((num(x_9750) - 0.2)), Value((num(y_9751) - 0.12))}), listed({Value((num(x_9750) - 0.3)), Value((num(y_9751) - 0.4))})}); f495(t7190, 0.012, ({ const Value t7189[] = {TX(381)}; call(tint4_9742, undefined, t7189, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
return undefined;
}
// basket 22507
Value w558(const Call& c) { (void)c;   const Value area5_9745 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3]; const Value disc_9746 = c.fn->held_()[4];   
(void)({ const Value t7220[] = {listed({listed({Value((num(x_9750) - 0.16)), add(y_9751, Value(0.04))}), listed({add(x_9750, Value(0.2)), add(y_9751, Value(0.04))}), listed({add(x_9750, Value(0.14)), Value((num(y_9751) - 0.14))}), listed({Value((num(x_9750) - 0.1)), Value((num(y_9751) - 0.14))})}), ({ const Value t7221[] = {TX(387)}; call(tint4_9742, undefined, t7221, uint32_t(1)); })}; call(area5_9745, undefined, t7220, uint32_t(2)); });
for (Walk t7222(listed({listed({Value((-0.08)), TX(388)}), listed({Value(0.02), TX(389)}), listed({Value(0.12), TX(390)})})); t7222.next();) { const Value t7223 = listOf(t7222.now()); Value a2_9793 = element(t7223, 0.0); Value q2_9794 = element(t7223, 1.0);
(void)({ const Value t7224[] = {add(x_9750, a2_9793), add(y_9751, Value(0.07)), Value(0.055), ({ const Value t7225[] = {q2_9794}; call(tint4_9742, undefined, t7225, uint32_t(1)); }), Value(false)}; call(disc_9746, undefined, t7224, uint32_t(5)); });
}
return undefined;
}
// rect 26790
Value w741(const Call& c) { (void)c; Value self = c.self;  const Value c2_11127 = c.fn->held_()[0]; const double m3_11139 = num(c.fn->held_()[1]); const Value css11_11129 = c.fn->held_()[2]; const Value ink_11126 = c.fn->held_()[3];  Value x_11145 = c[0]; Value y_11146 = c[1]; Value w_11147 = c[2]; Value h4_11148 = c[3]; Value fill_11149 = c[4]; Value t11928 = c[5]; if (t11928.undef()) t11928 = Value(true); Value stroke_11150 = t11928; Value t11929 = c[6]; if (t11929.undef()) t11929 = Value(1.0); Value al_11151 = t11929; 
(void)({ const Value t11930 = c2_11127; invoke(t11930, NM(132), SITE(7656), nullptr, uint32_t(0)); });
(void)({ const Value t11931 = c2_11127; ({ const Value t11932[] = {({ const Value t11933 = self; ({ const Value t11934[] = {x_11145}; invoke(t11933, NM(76), SITE(7657), t11934, uint32_t(1)); }); }), ({ const Value t11935 = self; ({ const Value t11936[] = {add(y_11146, h4_11148), x_11145}; invoke(t11935, NM(198), SITE(7658), t11936, uint32_t(2)); }); }), Value((num(w_11147) * m3_11139)), Value((num(h4_11148) * m3_11139))}; invoke(t11931, NM(227), SITE(7659), t11932, uint32_t(4)); }); });
if (truthy(fill_11149)) {
{
(void)({ const Value t11938 = (equal(Value(kindOf(fill_11149)), TX(86)) ? fill_11149 : ({ const Value t11937[] = {fill_11149, al_11151}; call(css11_11129, undefined, t11937, uint32_t(2)); })); set(c2_11127, NM(49), t11938, SITE(7660)); t11938; });
(void)({ const Value t11939 = c2_11127; invoke(t11939, NM(134), SITE(7661), nullptr, uint32_t(0)); });
}
}
if (truthy(stroke_11150)) {
{
(void)({ const Value t11940 = ink_11126; set(c2_11127, NM(131), t11940, SITE(7662)); t11940; });
(void)({ const double t11941 = 1.0; set(c2_11127, NM(135), Value(t11941), SITE(7663)); t11941; });
(void)({ const Value t11942 = c2_11127; invoke(t11942, NM(136), SITE(7664), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// text 26830
Value w747(const Call& c) { (void)c; Value self = c.self;  const Value K_11124 = c.fn->held_()[0]; const double m3_11139 = num(c.fn->held_()[1]); const Value c2_11127 = c.fn->held_()[2];  Value t_11171 = c[0]; Value x_11172 = c[1]; Value y_11173 = c[2]; Value h4_11174 = c[3]; Value col_11175 = c[4]; Value t11993 = c[5]; if (t11993.undef()) t11993 = Value(600.0); Value w_11176 = t11993; Value t11994 = c[6]; if (t11994.undef()) t11994 = TX(35); Value al_11177 = t11994; 
(void)({ const Value t11997 = ({ const Value t11995 = K_11124; ({ const Value t11996[] = {Value(Jmax(7.0, (num(h4_11174) * m3_11139))), w_11176}; invoke(t11995, NM(247), SITE(7688), t11996, uint32_t(2)); }); }); set(c2_11127, NM(48), t11997, SITE(7689)); t11997; });
(void)({ const Value t11998 = al_11177; set(c2_11127, NM(52), t11998, SITE(7690)); t11998; });
(void)({ const Value t11999 = col_11175; set(c2_11127, NM(49), t11999, SITE(7691)); t11999; });
(void)({ const Value t12000 = c2_11127; ({ const Value t12001[] = {t_11171, ({ const Value t12002 = self; ({ const Value t12003[] = {x_11172}; invoke(t12002, NM(76), SITE(7692), t12003, uint32_t(1)); }); }), ({ const Value t12004 = self; ({ const Value t12005[] = {y_11173, x_11172}; invoke(t12004, NM(198), SITE(7693), t12005, uint32_t(2)); }); })}; invoke(t12000, NM(53), SITE(7694), t12001, uint32_t(3)); }); });
(void)({ const Value t12006 = TX(35); set(c2_11127, NM(52), t12006, SITE(7695)); t12006; });
return undefined;
}
// function 27542
Value w783(const Call& c) { (void)c;   const Value i_11333 = c.fn->held_()[0]; const Value ink_11341 = c.fn->held_()[1]; const Value z_11359 = c.fn->held_()[2];  Value K2_11370 = c[0]; 
return ({ const Value t12431 = f735(K2_11370, i_11333, ink_11341); ({ const Value t12432[] = {z_11359}; call(t12431, undefined, t12432, uint32_t(1)); }); });
}
// function 27737
Value w816(const Call& c) { (void)c;     Value v_11511 = c[0]; 
return Value((num(v_11511) * 0.75));
}
// function 28388
Value w889(const Call& c) { (void)c;     Value a2_11695 = c[0]; 
return ({ const Value t13868 = a2_11695; ({ const Value t13869[] = {TX(712), Value(2.0)}; invoke(t13868, NM(890), SITE(8830), t13869, uint32_t(2)); }); });
}
// function 28414
Value w898(const Call& c) { (void)c;     Value b_11710 = c[0]; 
return Value(({ const double t13961 = (-1.0); set(b_11710, NM(85), Value(t13961), SITE(8882)); t13961; }));
}
// function 28559
Value w917(const Call& c) { (void)c;     Value q2_11751 = c[0]; 
return Value(({ const bool t14231 = true; set(q2_11751, NM(896), Value(t14231), SITE(9080)); t14231; }));
}
// function 28627
static Sleeper g923(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value t_11766 = c.fn->held_()[0]; const Value a2_11768 = c.fn->held_()[1];  
while (less(get(t_11766, NM(603), SITE(9197)), Value(0.0), 1)) {
{
(void)({ const Value t14386 = ({ Value t14385 = get(a2_11768, NM(0), SITE(9198)); add(t14385, Value((num(get(a2_11768, NM(85), SITE(9199))) * 0.42))); }); set(t_11766, NM(0), t14386, SITE(9200)); t14386; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w923(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g923(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29668
Value w1089(const Call& c) { (void)c;   const Value S37_12101 = c.fn->held_()[0]; const Value D9_12103 = c.fn->held_()[1];  Value a2_12125 = c[0]; Value i_12126 = c[1]; 
return ({ const Value t16836 = Value(function(w1090, "", 0, {S37_12101, i_12126, a2_12125, D9_12103}, 0)); call(t16836, undefined, nullptr, uint32_t(0)); });
}
// function 33001
Value w1329(const Call& c) { (void)c;   const Value S37_12816 = c.fn->held_()[0];  Value a2_12823 = c[0]; Value i_12824 = c[1]; 
return listed({a2_12823, ({ Value t21541 = ({ Value t21540 = add(get(S37_12816, NM(0), SITE(13913)), Value(0.4)); add(t21540, ({ const Value t21538 = S37_12816; ({ const Value t21539[] = {Value(0.0), Value(2.4)}; invoke(t21538, NM(86), SITE(13914), t21539, uint32_t(2)); }); })); }); add(t21541, Value((num(i_12824) * 0.1))); })});
}
// function 33227
Value w1364(const Call& c) { (void)c;     Value a2_12903 = c[0]; 
(void)({ const Value t22072 = ({ 0.0; undefined; }); set(a2_12903, NM(10), t22072, SITE(14278)); t22072; });
(void)({ const Value t22073 = a2_12903; const Value t22075 = get(t22073, NM(0), SITE(14279)); const double t22076 = (num(t22075) - 1.4); set(t22073, NM(0), Value(t22076), SITE(14280)); t22076; });
return undefined;
}
// function 33305
Value w1382(const Call& c) { (void)c;     Value a2_12942 = c[0]; 
return ({ const Value t22263 = a2_12942; ({ const Value t22264[] = {TX(796), Value(2.2)}; invoke(t22263, NM(890), SITE(14402), t22264, uint32_t(2)); }); });
}
// function 33310
Value w1386(const Call& c) { (void)c;     Value a2_12947 = c[0]; 
return ({ const Value t22273 = a2_12947; ({ const Value t22274[] = {Value(0.0)}; invoke(t22273, NM(892), SITE(14407), t22274, uint32_t(1)); }); });
}
// limb3 41125
Value f1533(Value s2_14166) { Globals& G = *now_; 
Value P14_14167 = ({ const Value t24825 = ({ const Value t24823 = s2_14166; ({ const Value t24824[] = {TX(183)}; invoke(t24823, NM(45), SITE(16265), t24824, uint32_t(1)); }); }); ({ const Value t24826[] = {G.num3_1100}; invoke(t24825, NM(41), SITE(16266), t24826, uint32_t(1)); }); }); Value n3_14168 = lengthOf(P14_14167, SITE(16267)); Value q2_14169 = Value(array()); Value p_14171 = construct(global(NM(342), SITE(16268)), nullptr, uint32_t(0));
{ double i_14176 = 0.0;
for (; ({ double t24828 = i_14176; (t24828 < (num(n3_14168) - 1.0)); }); (i_14176 = (i_14176 + 1.0))) {
{ double k_14177 = 0.0;
for (; (k_14177 < 8.0); (k_14177 = (k_14177 + 1.0))) {
{
double t_14178 = (k_14177 / 8.0); Value a2_14179 = f1534((i_14176 - 1.0), P14_14167, n3_14168); Value b_14180 = f1534(i_14176, P14_14167, n3_14168); Value c2_14181 = f1534((i_14176 + 1.0), P14_14167, n3_14168); Value d_14182 = f1534((i_14176 + 2.0), P14_14167, n3_14168);
(void)({ const Value t24830 = q2_14169; ({ const Value t24831[] = {({ const Value t24832 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t24833[] = {Value(function(w1535, "", 1, {b_14180, c2_14181, a2_14179, Value(t_14178), d_14182}, 2))}; invoke(t24832, NM(41), SITE(16269), t24833, uint32_t(1)); }); })}; invoke(t24830, NM(5), SITE(16270), t24831, uint32_t(1)); }); });
}
} }
} }
(void)({ const Value t24834 = q2_14169; ({ const Value t24835[] = {element(P14_14167, (num(n3_14168) - 1.0))}; invoke(t24834, NM(5), SITE(16271), t24835, uint32_t(1)); }); });
double e_14173 = (num(lengthOf(q2_14169, SITE(16272))) - 1.0); double H5_14174 = (M_PI / 2.0);
(void)({ const Value t24836 = q2_14169; ({ const Value t24837[] = {Value(function(w1537, "", 2, {p_14171, Value(H5_14174), q2_14169}, 2))}; invoke(t24836, NM(12), SITE(16273), t24837, uint32_t(1)); }); });
(void)({ const Value t24838 = p_14171; ({ const Value t24839[] = {element(element(q2_14169, e_14173), 0.0), element(element(q2_14169, e_14173), 1.0), element(element(q2_14169, e_14173), 2.0), Value((f1536(Value(e_14173), q2_14169) + H5_14174)), Value((f1536(Value(e_14173), q2_14169) - H5_14174)), Value(true)}; invoke(t24838, NM(146), SITE(16274), t24839, uint32_t(6)); }); });
{ double i_14191 = e_14173;
for (; (i_14191 >= 0.0); (i_14191 = (i_14191 - 1.0))) {
{
const Value t24841 = listOf(element(q2_14169, i_14191)); Value x_14192 = element(t24841, 0.0); Value y_14193 = element(t24841, 1.0); Value r_14194 = element(t24841, 2.0);
(void)({ const Value t24842 = p_14171; ({ const Value t24843[] = {add(x_14192, Value((num(r_14194) * std::cos((f1536(Value(i_14191), q2_14169) - H5_14174))))), add(y_14193, Value((num(r_14194) * std::sin((f1536(Value(i_14191), q2_14169) - H5_14174)))))}; invoke(t24842, NM(138), SITE(16275), t24843, uint32_t(2)); }); });
}
} }
(void)({ const Value t24844 = p_14171; ({ const Value t24845[] = {element(element(q2_14169, 0.0), 0.0), element(element(q2_14169, 0.0), 1.0), element(element(q2_14169, 0.0), 2.0), Value((f1536(Value(0.0), q2_14169) - H5_14174)), Value((f1536(Value(0.0), q2_14169) + H5_14174)), Value(true)}; invoke(t24844, NM(146), SITE(16276), t24845, uint32_t(6)); }); });
(void)({ const Value t24846 = p_14171; invoke(t24846, NM(137), SITE(16277), nullptr, uint32_t(0)); });
return p_14171;
}
// crease 41481
Value f1579(Value q2_14408, double al_14409, Value lit6_14290, Value ctx_14255, Value lum2_14276, double u_14281, Value base9_14283, Value topL_14286, Value footL_14287, Value fill_14275, Value d_14262) { 
if ((!truthy(q2_14408) || !truthy(lengthOf(lit6_14290, SITE(16856))))) {
return undefined;
}
(void)({ const Value t25504 = TX(1481); set(ctx_14255, NM(131), t25504, SITE(16857)); t25504; });
(void)f1560(Value(1.0), Value((al_14409 * 0.8)), u_14281, ctx_14255, base9_14283);
(void)({ const Value t25505 = ctx_14255; ({ const Value t25506[] = {q2_14408}; invoke(t25505, NM(136), SITE(16858), t25506, uint32_t(1)); }); });
(void)f1577(q2_14408, 0.9, (al_14409 * (less(lum2_14276, Value(0.16), 0) ? 0.4 : 0.5)), 0.0, lit6_14290, ctx_14255, u_14281, topL_14286, footL_14287, lum2_14276, fill_14275, d_14262, base9_14283);
return undefined;
}
// body3 41662
Value f1585(Value o_14260, Value ctx_14255, Value lean5_14311, Value a2_14261, Value d_14262) { 
if (truthy(get(o_14260, NM(1086), SITE(17045)))) {
(void)({ const Value t25698 = ctx_14255; ({ const Value t25699[] = {Value(0.0), Value(((-num(get(o_14260, NM(1086), SITE(17046)))) * 100.0))}; invoke(t25698, NM(153), SITE(17047), t25699, uint32_t(2)); }); });
}
if (truthy(lean5_14311)) {
{
double c2_14437 = (truthy(get(a2_14261, NM(735), SITE(17049))) ? 0.0 : (num(get(d_14262, NM(1087), SITE(17048))) / 2.0)); double h4_14438 = (num(get(element(get(a2_14261, NM(552), SITE(17050)), 0.0), NM(97), SITE(17051))) * 100.0);
(void)({ const Value t25700 = ctx_14255; ({ const Value t25701[] = {Value(c2_14437), Value(h4_14438)}; invoke(t25700, NM(153), SITE(17052), t25701, uint32_t(2)); }); });
(void)({ const Value t25702 = ctx_14255; ({ const Value t25703[] = {lean5_14311}; invoke(t25702, NM(526), SITE(17053), t25703, uint32_t(1)); }); });
(void)({ const Value t25704 = ctx_14255; ({ const Value t25705[] = {Value((-c2_14437)), Value((-h4_14438))}; invoke(t25704, NM(153), SITE(17054), t25705, uint32_t(2)); }); });
}
}
return undefined;
}
// function 42597
Value w1627(const Call& c) { Globals& G = *now_; (void)c;   const double base9_14716 = num(c.fn->held_()[0]); const double mid6_14688 = num(c.fn->held_()[1]); const Value dip2_14687 = c.fn->held_()[2]; const Value sd_14685 = c.fn->held_()[3]; Box* e_14715 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value m3_14675 = c.fn->held_()[5];  Value p_14718 = c[0]; 
return Value(({ Value t26860 = element(p_14718, 1.0); (num(t26860) - (({ double t26859 = (base9_14716 + ((num(element(p_14718, 3.0)) - mid6_14688) * num(dip2_14687))); (t26859 + (0.5 * num(({ const Value t26857[] = {sd_14685, Value(995.0), Value(({ double t26858 = (num(element(p_14718, 3.0)) / 14.0); (t26858 + (num(e_14715->v) * 0.3)); }))}; call(G.noise_30, undefined, t26857, uint32_t(3)); })))); }) * num(m3_14675))); }));
}
// fill 42858
Value f1653(Value col_14961, double al_14962, Value fn_14963, Value c2_14895, Value l_14928, Value css11_14896, Value tone3_14913, Value z_14892) { Globals& G = *now_; 
if ((al_14962 < 0.015)) {
return undefined;
}
(void)({ const Value t27082 = c2_14895; invoke(t27082, NM(132), SITE(17869), nullptr, uint32_t(0)); });
for (Walk t27083(l_14928); t27083.next();) { Value q2_14964 = t27083.now();
(void)({ Arr* t27084 = array(1); spread(t27084, q2_14964); const Value t27084r = call(fn_14963, undefined, t27084->a, uint32_t(t27084->n)); keep(t27084); t27084r; });
}
(void)({ const Value t27088 = ({ const Value t27085[] = {({ const Value t27086[] = {z_14892, col_14961}; call(tone3_14913, undefined, t27086, uint32_t(2)); }), ({ const Value t27087[] = {Value(al_14962)}; call(G.clamp_25, undefined, t27087, uint32_t(1)); })}; call(css11_14896, undefined, t27085, uint32_t(2)); }); set(c2_14895, NM(49), t27088, SITE(17870)); t27088; });
(void)({ const Value t27089 = c2_14895; invoke(t27089, NM(134), SITE(17871), nullptr, uint32_t(0)); });
return undefined;
}
// base_ 50833
Value f1906(double X_17638, Value world_17095) { 
return ({ const Value t32639 = world_17095; ({ const Value t32640[] = {Value(X_17638)}; invoke(t32639, NM(338), SITE(21185), t32640, uint32_t(1)); }); });
}
// function 58663
Value w2335(const Call& c) { (void)c;   Box* e_20477 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_20485 = c[0]; 
return Value((num(v_20485) * (1.0 - (0.05 * num(e_20477->v)))));
}
// function 59807
Value w2395(const Call& c) { (void)c;   const Value c2_20774 = c.fn->held_()[0];   
return ({ const Value t40006 = c2_20774; invoke(t40006, NM(134), SITE(25620), nullptr, uint32_t(0)); });
}
// function 66665
Value w2522(const Call& c) { (void)c;     Value q2_21767 = c[0]; 
return add(q2_21767, Value(((250.0 - num(q2_21767)) * 0.35)));
}
// stallRow 66694
Value f2527(Value K_21811, Value o_21812) { Globals& G = *now_; 
const Value t42023 = K_21811; needObject(t42023); Value world_21813 = get(t42023, NM(90), SITE(26930)); Value box10_21814 = get(t42023, NM(204), SITE(26931)); Value right_21815 = get(t42023, NM(264), SITE(26932)); Value PX_21816 = get(t42023, NM(260), SITE(26933)); Value around_21817 = get(t42023, NM(173), SITE(26934)); Value z_21818 = ({ const Value t42024 = get(o_21812, NM(74), SITE(26935)); truthy(t42024) ? t42024 : Value(47.0); }); double m3_21819 = ({ Value t42025 = get(K_21811, NM(154), SITE(26936)); (num(t42025) / num(add(z_21818, get(K_21811, NM(249), SITE(26937))))); }); Value G14_21820 = ({ const Value t42026 = get(o_21812, NM(398), SITE(26938)); truthy(t42026) ? t42026 : Value(5.4); }); Value sd_21821 = ({ const Value t42027 = get(o_21812, NM(72), SITE(26939)); truthy(t42027) ? t42027 : Value(2700.0); }); Value xl_21822 = ({ const Value t42028[] = {get(K_21811, NM(81), SITE(26940)), z_21818}; call(PX_21816, undefined, t42028, uint32_t(2)); }); double a2_21823 = (std::floor((({ Value t42029 = get(K_21811, NM(81), SITE(26941)); (num(t42029) - ((num(xl_21822) - num(get(box10_21814, NM(0), SITE(26942)))) / m3_21819)); }) / num(G14_21820))) - 1.0); double b_21824 = (std::ceil((num(({ Value t42030 = get(K_21811, NM(81), SITE(26943)); add(t42030, Value(((num(right_21815) - num(xl_21822)) / m3_21819))); })) / num(G14_21820))) + 1.0);
(void)({ const double t42031 = 0.9; set(get(K_21811, NM(99), SITE(26944)), NM(135), Value(t42031), SITE(26945)); t42031; });
(void)({ const Value t42032 = TX(70); set(get(K_21811, NM(99), SITE(26946)), NM(129), t42032, SITE(26947)); t42032; });
{ double i_21825 = a2_21823;
for (; (i_21825 <= b_21824); (i_21825 = (i_21825 + 1.0))) {
{
double X_21826 = (({ double t42035 = (i_21825 + 0.5); (t42035 + (0.24 * (num(({ const Value t42034[] = {get(world_21813, NM(72), SITE(26948)), sd_21821, Value(i_21825)}; call(G.hash_29, undefined, t42034, uint32_t(3)); })) - 0.5))); }) * num(G14_21820)); Value t_21827 = ({ const Value t42036 = around_21817; ({ const Value t42037[] = {Value(function(w2528, "", 1, {Value(X_21826)}, 2))}; invoke(t42036, NM(326), SITE(26949), t42037, uint32_t(1)); }); });
if (!truthy(t_21827)) {
continue;
}
Value kinds3_21828 = ({ const Value t42038 = o_21812; ({ const Value t42039[] = {({ Value t42042 = get(K_21811, NM(344), SITE(26950)); element(t42042, get(({ const Value t42040 = world_21813; ({ const Value t42041[] = {Value(X_21826)}; invoke(t42040, NM(64), SITE(26951), t42041, uint32_t(1)); }); }), NM(67), SITE(26952))); })}; invoke(t42038, NM(1510), SITE(26953), t42039, uint32_t(1)); }); });
if (!truthy(kinds3_21828)) {
continue;
}
Value crowd4_21829 = ({ const Value t42043[] = {({ const Value t42044[] = {get(world_21813, NM(72), SITE(26954)), add(sd_21821, Value(1.0)), Value((X_21826 / 210.0))}; call(G.noise_30, undefined, t42044, uint32_t(3)); }), Value((-0.55)), Value(0.25)}; call(G.ease_28, undefined, t42043, uint32_t(3)); });
if (truthy(({ const bool t42056 = (({ Value t42051 = ({ const Value t42045[] = {get(world_21813, NM(72), SITE(26955)), add(sd_21821, Value(2.0)), Value(i_21825)}; call(G.hash_29, undefined, t42045, uint32_t(3)); }); less(t42051, Value(({ Value t42050 = ({ const Value t42046 = get(o_21812, NM(445), SITE(26956)); !t42046.none() ? t42046 : Value(0.86); }); (num(t42050) * num(({ Value t42049 = ({ const Value t42047 = get(o_21812, NM(1511), SITE(26957)); !t42047.none() ? t42047 : Value(0.22); }); add(t42049, Value(((1.0 - num(({ const Value t42048 = get(o_21812, NM(1511), SITE(26958)); !t42048.none() ? t42048 : Value(0.22); }))) * num(crowd4_21829)))); }))); })), 1); }) || !truthy(({ const Value t42052 = K_21811; ({ const Value t42053[] = {Value(X_21826), Value(((num(G14_21820) * 0.6) + 9.0))}; invoke(t42052, NM(269), SITE(26959), t42053, uint32_t(2)); }); }))); t42056 ? Value(t42056) : ({ const Value t42054 = around_21817; ({ const Value t42055[] = {Value(function(w2529, "", 1, {Value(X_21826), o_21812, G14_21820}, 2))}; invoke(t42054, NM(8), SITE(26960), t42055, uint32_t(1)); }); }); }))) {
continue;
}
Value n3_21830 = lengthOf(kinds3_21828, SITE(26961)); double R3_21831 = std::floor((i_21825 / num(n3_21830))); double e_21832 = Jmod(num(add(Value(Jmod(i_21825, num(n3_21830))), n3_21830)), num(n3_21830)); double off3_21833 = double(i32((num(({ const Value t42057[] = {get(world_21813, NM(72), SITE(26962)), add(sd_21821, Value(3.0)), Value(R3_21831)}; call(G.hash_29, undefined, t42057, uint32_t(3)); })) * num(n3_21830))) | i32(0.0)); Value step3_21834 = ({ const Value t42058 = listed({Value(5.0), Value(7.0), Value(3.0), Value(1.0)}); ({ const Value t42059[] = {Value(function(w2530, "", 1, {n3_21830}, 2))}; invoke(t42058, NM(326), SITE(26963), t42059, uint32_t(1)); }); }); Value name_21835 = element(kinds3_21828, Jmod(((e_21832 * num(step3_21834)) + off3_21833), num(n3_21830))); Value S37_21836 = ({ double t42060 = double(i32(num(add(Value((i_21825 * 7.0)), sd_21821))) & i32(65535.0)); f2511(K_21811, Value(X_21826), z_21818, t42060, made(SHAPE(421), {get(o_21812, NM(96), SITE(26964)), get(o_21812, NM(356), SITE(26965))})); });
(void)({ const Value t42061 = get(o_21812, NM(271), SITE(26966)); const Value t42062 = element(t42061, name_21835); ({ const Value t42063[] = {S37_21836}; call(t42062, t42061, t42063, uint32_t(1)); }); });
if (less(({ const Value t42064 = S37_21836; ({ const Value t42065[] = {Value(77.0)}; invoke(t42064, NM(97), SITE(26967), t42065, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t42066 = S37_21836; ({ const Value t42067[] = {Value(0.2), Value(2.05), Value(3.0)}; invoke(t42066, NM(1509), SITE(26968), t42067, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// r 70294
Value f2665(Value n3_22939, Value world_22912, Box* i_22935) { Globals& G = *now_; 
return ({ const Value t44487[] = {get(world_22912, NM(72), SITE(28350)), add(Value(2400.0), n3_22939), i_22935->v}; call(G.hash_29, undefined, t44487, uint32_t(3)); });
}
Value w2665(const Call& c) { (void)c; const Value world_22912 = c.fn->held_()[0]; Box* i_22935 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2665(c[0], world_22912, i_22935)); }
// function 71879
Value w2707(const Call& c) { (void)c;   const Value r_23327 = c.fn->held_()[0]; Box* e_23330 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value i_23321 = c.fn->held_()[2]; const Value n3_23322 = c.fn->held_()[3];  Value a2_23332 = c[0]; 
return f2706(add(a2_23332, Value((num(e_23330->v) * 9.0))), i_23321, n3_23322);
}
// function 76025
Value w2746(const Call& c) { (void)c;     Value b_23686 = c[0]; 
return ({ const Value t46089 = get(b_23686, NM(425), SITE(29241)); !truthy(t46089) ? t46089 : Value(less(get(b_23686, NM(11), SITE(29242)), Value(1450.0), 1)); });
}
// function 81713
Value w2864(const Call& c) { (void)c;   Box* S37_24693 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_24771 = c[0]; Value __24772 = c[1]; Value k_24773 = c[2]; 
return add(a2_24771, Value((f2862(k_24773, S37_24693) ? 1.0 : 0.0)));
}
// line8 83484
Value f2913(double h4_25147, double w_25148, Value col_25149, Value c2_25132, Value K_25127, double a2_25138, double z_25129, double G14_25141, double b_25139, Value Q_25128, double H5_25130) { 
(void)({ const Value t49327 = c2_25132; invoke(t49327, NM(132), SITE(31186), nullptr, uint32_t(0)); });
(void)({ const Value t49328 = c2_25132; ({ const Value t49329[] = {({ const Value t49330 = K_25127; ({ const Value t49331[] = {Value(a2_25138), Value(z_25129)}; invoke(t49330, NM(260), SITE(31187), t49331, uint32_t(2)); }); }), f2912(a2_25138, h4_25147, K_25127, Q_25128, H5_25130, z_25129)}; invoke(t49328, NM(139), SITE(31188), t49329, uint32_t(2)); }); });
{ double X_25150 = (std::ceil((a2_25138 / G14_25141)) * G14_25141);
for (; (X_25150 < b_25139); (void)(X_25150 = (X_25150 + G14_25141))) {
(void)({ const Value t49333 = c2_25132; ({ const Value t49334[] = {({ const Value t49335 = K_25127; ({ const Value t49336[] = {Value(X_25150), Value(z_25129)}; invoke(t49335, NM(260), SITE(31189), t49336, uint32_t(2)); }); }), f2912(X_25150, h4_25147, K_25127, Q_25128, H5_25130, z_25129)}; invoke(t49333, NM(138), SITE(31190), t49334, uint32_t(2)); }); });
} }
(void)({ const Value t49337 = c2_25132; ({ const Value t49338[] = {({ const Value t49339 = K_25127; ({ const Value t49340[] = {Value(b_25139), Value(z_25129)}; invoke(t49339, NM(260), SITE(31191), t49340, uint32_t(2)); }); }), f2912(b_25139, h4_25147, K_25127, Q_25128, H5_25130, z_25129)}; invoke(t49337, NM(138), SITE(31192), t49338, uint32_t(2)); }); });
(void)({ const Value t49341 = col_25149; set(c2_25132, NM(131), t49341, SITE(31193)); t49341; });
(void)({ const double t49342 = w_25148; set(c2_25132, NM(135), Value(t49342), SITE(31194)); t49342; });
(void)({ const Value t49343 = c2_25132; invoke(t49343, NM(136), SITE(31195), nullptr, uint32_t(0)); });
return undefined;
}
// function 83863
Value w2949(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_25297 = c.fn->held_()[0]; const Value thing2_25307 = c.fn->held_()[1]; const double X_25383 = num(c.fn->held_()[2]); const double z_25385 = num(c.fn->held_()[3]); const double sd_25386 = num(c.fn->held_()[4]); const Value seen2_25305 = c.fn->held_()[5]; const Value K_25295 = c.fn->held_()[6]; const Value Q_25296 = c.fn->held_()[7];   
const Value t49888 = listOf(({ const Value t49887 = get(st4_25297, NM(221), SITE(31554)); truthy(t49887) ? t49887 : listed({Value(4.0), Value(7.0)}); })); Value a2_25391 = element(t49888, 0.0); Value b_25392 = element(t49888, 1.0);
(void)({ Value t49889 = add(a2_25391, Value(Jmod(sd_25386, ((num(b_25392) - num(a2_25391)) + 1.0)))); Value t49890 = add(add(a2_25391, Value(2.0)), Value(Jmod(sd_25386, 5.0))); f2937(TX(243), Value(X_25383), Value(z_25385), t49889, t49890, Value(sd_25386), get(G.TOWER2_2374, NM(221), SITE(31555)), seen2_25305, K_25295, Q_25296); });
return undefined;
}
// function 83909
Value w2961(const Call& c) { (void)c;   const Value K_25295 = c.fn->held_()[0]; const Value Q_25296 = c.fn->held_()[1]; const Value v_25403 = c.fn->held_()[2]; const Value st4_25297 = c.fn->held_()[3]; const Value G14_25404 = c.fn->held_()[4]; const Value busy3_25302 = c.fn->held_()[5]; const Value k_25405 = c.fn->held_()[6];   
return ({ double t49931 = (less(v_25403, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st4_25297, NM(1574), SITE(31569))) ? 1.0 : 0.0))); f2966(K_25295, Q_25296, t49931, v_25403, G14_25404, ((num(get(st4_25297, NM(1578), SITE(31570))) * num(busy3_25302)) * 0.8), k_25405); });
}
// warmUp 84635
Value f3039() { Globals& G = *now_; 
(void)({ G.queue2_2452; undefined; });
(void)(G.queue2_2452 = Value(array()));
return undefined;
}
// flag2 91087
Value f3435(Value K_28892, Value P14_28893, double a2_28894, double h4_28895, Value q2_28896, Value t_28897, Value seed2_28898) { Globals& G = *now_; if (missing(seed2_28898)) seed2_28898 = Value(0.0); 
Value f3_28899 = ({ const Value t58260[] = {K_28892}; call(G.near6_1913, undefined, t58260, uint32_t(1)); }); double sw_28900 = ({ double t58262 = (0.12 * std::sin(num(add(Value(((num(get(K_28892, NM(94), SITE(36194))) * 2.1) + (a2_28894 * 1.7))), seed2_28898)))); (t58262 + (num(({ const Value t58261 = get(get(K_28892, NM(91), SITE(36195)), NM(237), SITE(36196)); truthy(t58261) ? t58261 : Value(0.0); })) * 0.012)); });
(void)({ const Value t58263 = P14_28893; ({ const Value t58264[] = {listed({listed({listed({Value(a2_28894), Value(0.0)}), listed({Value(a2_28894), Value(h4_28895)}), listed({Value((a2_28894 + 0.62)), Value(h4_28895)})})}), ({ const Value t58265[] = {listed({Value(210.0), Value(212.0), Value(212.0)})}; call(f3_28899, undefined, t58265, uint32_t(1)); }), Value(Jmax(0.9, (0.05 * num(get(P14_28893, NM(191), SITE(36197))))))}; invoke(t58263, NM(205), SITE(36198), t58264, uint32_t(3)); }); });
(void)({ const Value t58266 = P14_28893; ({ const Value t58267[] = {listed({listed({Value((a2_28894 + 0.02)), Value((h4_28895 - 0.02))}), listed({Value((a2_28894 + 0.6)), Value((h4_28895 - 0.02))}), listed({Value(((a2_28894 + 0.62) + sw_28900)), Value((h4_28895 * 0.56))}), listed({Value(((a2_28894 + 0.58) + (sw_28900 * 1.7))), Value((h4_28895 * 0.24))}), listed({Value((a2_28894 + 0.03)), Value((h4_28895 * 0.24))})}), ({ const Value t58268[] = {q2_28896}; call(f3_28899, undefined, t58268, uint32_t(1)); })}; invoke(t58266, NM(203), SITE(36199), t58267, uint32_t(2)); }); });
if (truthy(t_28897)) {
(void)({ const Value t58269[] = {K_28892, P14_28893, t_28897, Value(((a2_28894 + 0.32) + (sw_28900 * 0.5))), Value((h4_28895 * 0.96)), Value(Jmin(0.44, ((h4_28895 * 0.68) / num(lengthOf(({ Arr* t58270 = array(1); spread(t58270, t_28897); Value{t58270}; }), SITE(36200)))))), ({ const Value t58271 = K_28892; ({ const Value t58272[] = {({ const Value t58273 = K_28892; ({ const Value t58274[] = {({ const Value t58275 = get(K_28892, NM(190), SITE(36201)); ({ const Value t58276[] = {(less(({ Value t58278 = ({ Value t58277 = element(q2_28896, 0.0); add(t58277, element(q2_28896, 1.0)); }); add(t58278, element(q2_28896, 2.0)); }), Value(560.0), 1) ? listed({Value(60.0), Value(40.0), Value(40.0)}) : G.WHITE23_2619)}; invoke(t58275, NM(229), SITE(36202), t58276, uint32_t(1)); }); }), get(get(K_28892, NM(190), SITE(36203)), NM(62), SITE(36204)), Value(0.1)}; invoke(t58273, NM(189), SITE(36205), t58274, uint32_t(3)); }); })}; invoke(t58271, NM(188), SITE(36206), t58272, uint32_t(1)); }); })}; call(G.down2_2638, undefined, t58269, uint32_t(7)); });
}
return undefined;
}
// centre 92310
Value w3465(const Call& c) { Globals& G = *now_; (void)c;     Value K_29137 = c[0]; const Value t59036 = c[1]; needObject(t59036); Value P14_29138 = get(t59036, NM(601), SITE(36592)); Value M6_29139 = get(t59036, NM(1122), SITE(36593)); Value X02_29140 = get(t59036, NM(88), SITE(36594)); Value dX_29141 = get(t59036, NM(1118), SITE(36595)); 
const Value t59037 = K_29137; needObject(t59037); Value c2_29142 = get(t59037, NM(99), SITE(36596)); Value L2_29143 = get(t59037, NM(190), SITE(36597)); Value css11_29144 = get(t59037, NM(188), SITE(36598)); Value mixc12_29145 = get(t59037, NM(189), SITE(36599)); Value PX_29146 = get(t59037, NM(260), SITE(36600)); Value PY_29147 = get(t59037, NM(261), SITE(36601)); double z_29148 = ({ double t59041 = ({ double t59038 = G.OURS_33; (t59038 + (G.LANE_32 / 2.0)); }); (t59041 + (num(get(({ const Value t59039 = get(K_29137, NM(90), SITE(36602)); ({ const Value t59040[] = {get(K_29137, NM(81), SITE(36603))}; invoke(t59039, NM(87), SITE(36604), t59040, uint32_t(1)); }); }), NM(1128), SITE(36605))) / 2.0)); }); Value col_29149 = ({ const Value t59042[] = {({ const Value t59043[] = {({ const Value t59044 = L2_29143; ({ const Value t59045[] = {listed({Value(232.0), Value(142.0), Value(38.0)})}; invoke(t59044, NM(229), SITE(36606), t59045, uint32_t(1)); }); }), listed({Value(255.0), Value(176.0), Value(70.0)}), Value((0.35 * num(({ const Value t59046[] = {K_29137}; call(G.eve3_2639, undefined, t59046, uint32_t(1)); }))))}; call(mixc12_29145, undefined, t59043, uint32_t(3)); }), Value((0.95 - (0.35 * num(({ const Value t59047[] = {Value(((num(get(K_29137, NM(300), SITE(36607))) - 0.3) * 2.0))}; call(G.clamp_25, undefined, t59047, uint32_t(1)); })))))}; call(css11_29144, undefined, t59042, uint32_t(2)); });
Value on13_29150 = Value(false); bool any2_29151 = false;
(void)({ const Value t59048 = c2_29142; invoke(t59048, NM(132), SITE(36608), nullptr, uint32_t(0)); });
{ double i_29152 = 0.0;
for (; less(Value(i_29152), M6_29139, 2); (i_29152 = (i_29152 + 1.0))) {
{
Value X_29153 = add(X02_29140, Value((i_29152 * num(dX_29141)))); Value q2_29154 = ({ const Value t59057 = ({ const Value t59054 = ({ const Value t59050[] = {K_29137, X_29153}; call(G.solid2_2773, undefined, t59050, uint32_t(2)); }); !truthy(t59054) ? t59054 : ({ const Value t59051[] = {({ const Value t59052 = get(K_29137, NM(90), SITE(36609)); ({ const Value t59053[] = {X_29153}; invoke(t59052, NM(87), SITE(36610), t59053, uint32_t(1)); }); })}; call(G.plain6_2771, undefined, t59051, uint32_t(1)); }); }); !truthy(t59057) ? t59057 : ({ const Value t59055 = K_29137; ({ const Value t59056[] = {X_29153, Value(10.0)}; invoke(t59055, NM(269), SITE(36611), t59056, uint32_t(2)); }); }); });
if (truthy(q2_29154)) {
{
Value x_29155 = ({ const Value t59058[] = {X_29153, Value(z_29148)}; call(PX_29146, undefined, t59058, uint32_t(2)); }); Value y_29156 = ({ const Value t59059[] = {element(P14_29138, i_29152), Value(z_29148)}; call(PY_29147, undefined, t59059, uint32_t(2)); });
if (truthy(on13_29150)) { (void)({ const Value t59060 = c2_29142; ({ const Value t59061[] = {x_29155, y_29156}; invoke(t59060, NM(138), SITE(36612), t59061, uint32_t(2)); }); });
 } else { (void)({ const Value t59062 = c2_29142; ({ const Value t59063[] = {x_29155, y_29156}; invoke(t59062, NM(139), SITE(36613), t59063, uint32_t(2)); }); });
 }
(void)(any2_29151 = true);
}
}
(void)(on13_29150 = q2_29154);
}
} }
if (!any2_29151) {
return undefined;
}
(void)({ const Value t59068 = ({ const Value t59064[] = {(truthy(get(K_29137, NM(336), SITE(36616))) ? ({ const Value t59065[] = {({ const Value t59066 = L2_29143; ({ const Value t59067[] = {listed({Value(84.0), Value(86.0), Value(90.0)})}; invoke(t59066, NM(229), SITE(36614), t59067, uint32_t(1)); }); }), get(L2_29143, NM(62), SITE(36615)), Value(0.1)}; call(mixc12_29145, undefined, t59065, uint32_t(3)); }) : listed({Value(84.0), Value(86.0), Value(90.0)}))}; call(css11_29144, undefined, t59064, uint32_t(1)); }); set(c2_29142, NM(131), t59068, SITE(36617)); t59068; });
(void)({ const double t59069 = 2.4; set(c2_29142, NM(135), Value(t59069), SITE(36618)); t59069; });
(void)({ const Value t59070 = c2_29142; invoke(t59070, NM(136), SITE(36619), nullptr, uint32_t(0)); });
(void)({ const Value t59071 = col_29149; set(c2_29142, NM(131), t59071, SITE(36620)); t59071; });
(void)({ const double t59072 = 2.0; set(c2_29142, NM(135), Value(t59072), SITE(36621)); t59072; });
(void)({ const Value t59073 = c2_29142; invoke(t59073, NM(136), SITE(36622), nullptr, uint32_t(0)); });
return undefined;
}
// function 93765
Value w3486(const Call& c) { Globals& G = *now_; (void)c;   const Value z_29326 = c.fn->held_()[0]; const Value K_29324 = c.fn->held_()[1]; const Value n3_29325 = c.fn->held_()[2]; const Value i0_29327 = c.fn->held_()[3]; const Value N8_29328 = c.fn->held_()[4]; const Value x02_29329 = c.fn->held_()[5]; const Value dx_29330 = c.fn->held_()[6]; const Value SP_29331 = c.fn->held_()[7]; const Value Y_29332 = c.fn->held_()[8]; const Value A3_29333 = c.fn->held_()[9]; const Value B8_29334 = c.fn->held_()[10];   
if (truthy(({ const bool t59528 = equal(z_29326, Value(15000.0)); !t59528 ? Value(t59528) : ({ const Value t59527 = f3485(TX(2233), A3_29333, B8_29334); truthy(t59527) ? t59527 : f3485(TX(2234), A3_29333, B8_29334); }); }))) {
(void)f3225(K_29324);
}
if (truthy(({ const bool t59529 = (less(z_29326, Value(1800.0), 2) && less(z_29326, Value(95.0), 3)); !t59529 ? Value(t59529) : f3485(TX(2235), A3_29333, B8_29334); }))) {
(void)f3248(K_29324, n3_29325, z_29326, i0_29327, N8_29328, x02_29329, dx_29330, SP_29331, Y_29332);
}
if (truthy(({ const Value t59530 = element(G.FIELD3_2812, z_29326); !truthy(t59530) ? t59530 : f3485(TX(1843), A3_29333, B8_29334); }))) {
(void)f3232(K_29324, n3_29325, z_29326, i0_29327, N8_29328, x02_29329, dx_29330, SP_29331, Y_29332);
}
if (truthy(({ const Value t59531 = element(G.FIELD3_2812, z_29326); !truthy(t59531) ? t59531 : f3485(TX(1842), A3_29333, B8_29334); }))) {
(void)f3239(K_29324, n3_29325, z_29326, i0_29327, N8_29328, x02_29329, dx_29330, SP_29331, Y_29332);
}
return undefined;
}
// function 95522
Value w3530(const Call& c) { (void)c;   const Value out7_29540 = c.fn->held_()[0];  Value p2_29598 = c[0]; Value o_29599 = c[1]; Value y2_29600 = c[2]; 
return f3518(p2_29598, o_29599, (num(y2_29600) - num(get(p2_29598, NM(176), SITE(37043)))), out7_29540);
}
// tint4 95897
Value f3534(Value f3_29631, Value t_29632) { Globals& G = *now_; if (missing(t_29632)) t_29632 = Value(1.0); 
return ({ Arr* t59955 = array(2); spread(t59955, ({ const Value t59956 = f3_29631; ({ const Value t59957[] = {Value(function(w3535, "", 1, {t_29632}, 2))}; invoke(t59956, NM(41), SITE(37093), t59957, uint32_t(1)); }); })); t59955->push(Value(250.0)); const Value t59955r = call(G.four_2915, undefined, t59955->a, uint32_t(t59955->n)); keep(t59955); t59955r; });
}
// function 96136
Value w3554(const Call& c) { Globals& G = *now_; (void)c;     Value x2_29833 = c[0]; 
return listed({x2_29833, Value(G.TZ_897)});
}
// go4 98053
Value f3591(Value s2_30073) { 
if (truthy(get(s2_30073, NM(1647), SITE(38009)))) {
return get(s2_30073, NM(1647), SITE(38010));
}
Value u_30074 = get(s2_30073, NM(1108), SITE(38011)); Value d_30075 = (truthy(u_30074) ? (equal(get(u_30074, NM(1640), SITE(38013)), TX(2241)) ? f3591(u_30074) : get(u_30074, NM(169), SITE(38012))) : Value(0.0));
(void)({ const Value t61006 = ({ const Value t61005 = d_30075; truthy(t61005) ? t61005 : Value(1e-9); }); set(s2_30073, NM(1647), t61006, SITE(38014)); t61006; });
(void)({ const Value t61007 = s2_30073; const Value t61009 = get(t61007, NM(169), SITE(38015)); const Value t61010 = add(t61009, d_30075); set(t61007, NM(169), t61010, SITE(38016)); t61010; });
return get(s2_30073, NM(1647), SITE(38017));
}
// function 98336
Value w3650(const Call& c) { (void)c;   const Value st4_30333 = c.fn->held_()[0];  Value y_30351 = c[0]; Value i_30352 = c[1]; 
return Value((num(y_30351) - num(element(st4_30333, i_30352))));
}
// P14 98910
Value f3742(double u_30899, double v_30900, double x02_30894, double d_30860, double y12_30896, Box* frame5_30845) { 
return listed({Value((x02_30894 - ((d_30860 * u_30899) * 0.52))), Value((((y12_30896 - 0.02) - (v_30900 * 0.32)) + (0.05 * std::sin(num(add(Value((u_30899 * 5.0)), frame5_30845->v))))))});
}
// of2 102455
Value f3964(Value l_32169, Value base9_31972) { 
return Value(function(w3965, "", 1, {base9_31972, l_32169}, 2));
}
// function 102476
Value w3970(const Call& c) { (void)c;   const Value q2_32182 = c.fn->held_()[0]; const Value ring5_31981 = c.fn->held_()[1]; const Value nor_31984 = c.fn->held_()[2];  const Value t64469 = listOf(c[0]); Value a2_32187 = element(t64469, 0.0); Value b_32188 = element(t64469, 1.0); 
return made(SHAPE(572), {({ const Value t64470[] = {element(element(ring5_31981, a2_32187), b_32188)}; call(q2_32182, undefined, t64470, uint32_t(1)); }), ({ const Value t64471[] = {element(element(nor_31984, a2_32187), b_32188)}; call(q2_32182, undefined, t64471, uint32_t(1)); })});
}
// function 102676
Value w4020(const Call& c) { (void)c;   const Value len_31766 = c.fn->held_()[0];  Value a2_32503 = c[0]; 
return Value((({ double t64593 = (num(len_31766) / 2.0); (t64593 - num(get(a2_32503, NM(0), SITE(40229)))); }) / 100.0));
}
// run9 107724
Value f4095(double i_32848, Value side7_32849, Value shut3_32839, Value p_32838, Value n3_32840) { 
Value a2_32850 = f4093((i_32848 - 1.0), shut3_32839, p_32838, n3_32840); Value b_32851 = f4093(i_32848, shut3_32839, p_32838, n3_32840); Value c2_32852 = f4093((i_32848 + 1.0), shut3_32839, p_32838, n3_32840);
if (truthy(({ const Value t65773 = ({ const Value t65772 = get(b_32851, NM(1127), SITE(40736)); truthy(t65772) ? t65772 : Value(!truthy(a2_32850)); }); truthy(t65773) ? t65773 : Value(!truthy(c2_32852)); }))) {
return null;
}
double u_32853 = f4094(a2_32850, b_32851); double v_32854 = f4094(b_32851, c2_32852); double x_32855 = (({ Value t65774 = get(c2_32852, NM(0), SITE(40737)); (num(t65774) - num(get(a2_32850, NM(0), SITE(40738)))); }) / (u_32853 + v_32854)); double y_32856 = (({ Value t65775 = get(c2_32852, NM(33), SITE(40739)); (num(t65775) - num(get(a2_32850, NM(33), SITE(40740)))); }) / (u_32853 + v_32854));
return listed({Value(x_32855), Value(y_32856)});
}
// foot6 127614
Value f4159(Value c2_33274, Value L2_33275, Value amp_33276, Value run9_33277) { Globals& G = *now_; 
(void)(c2_33274 = Value(({ Value t66665 = c2_33274; (num(t66665) - std::floor(num(c2_33274))); })));
double u_33278 = (num(c2_33274) * 20.0); double i_33279 = Jmin(19.0, double(i32(u_33278) | i32(0.0))); double off3_33280 = (truthy(run9_33277) ? 0.33 : 0.6); double mid6_33281 = (truthy(run9_33277) ? 0.12 : 0.26); double a2_33282 = Jmin(1.0, num(amp_33276)); double t_33283 = ({ double t66667 = (num(({ const Value t66666[] = {(truthy(run9_33277) ? G.RPITCH_3838 : G.PITCH_3835), Value(i_33279), Value((u_33278 - i_33279))}; call(G.smooth2_3841, undefined, t66666, uint32_t(3)); })) * a2_33282); (t66667 * G.D5_3805); });
(void)({ const double t66668 = t_33283; put(G._f_3844, Value(2.0), Value(t66668)); t66668; });
if (less(c2_33274, Value(off3_33280), 2)) {
{
(void)f4160((num(L2_33275) * (mid6_33281 - num(c2_33274))), t_33283);
return undefined;
}
}
if (truthy(run9_33277)) {
{
double w2_33288 = ((num(c2_33274) - 0.3) * 20.0); double j2_33289 = Jmin(13.0, double(i32(w2_33288) | i32(0.0)));
(void)({ Value t66671 = G._f_3844; ({ const Value t66670 = ({ const Value t66669[] = {G.RX_3839, Value(j2_33289), Value((w2_33288 - j2_33289))}; call(G.smooth2_3841, undefined, t66669, uint32_t(3)); }); put(t66671, Value(0.0), t66670); t66670; }); });
(void)({ Value t66674 = G._f_3844; ({ const Value t66673 = ({ const Value t66672[] = {G.RY_3840, Value(j2_33289), Value((w2_33288 - j2_33289))}; call(G.smooth2_3841, undefined, t66672, uint32_t(3)); }); put(t66674, Value(1.0), t66673); t66673; }); });
return undefined;
}
}
double w_33284 = ((num(c2_33274) - 0.6) * 20.0); double j_33285 = Jmin(7.0, double(i32(w_33284) | i32(0.0)));
(void)({ double t66676 = (num(L2_33275) * (mid6_33281 - off3_33280)); f4160(t66676, ({ double t66675 = (num(element(G.PITCH_3835, 12.0)) * a2_33282); (t66675 * G.D5_3805); })); });
Value x02_33286 = element(G._f_3844, 0.0);
(void)({ double t66678 = (num(L2_33275) * mid6_33281); f4160(t66678, ({ double t66677 = (num(element(G.PITCH_3835, 0.0)) * a2_33282); (t66677 * G.D5_3805); })); });
Value x12_33287 = element(G._f_3844, 0.0);
(void)({ Value t66682 = G._f_3844; ({ const Value t66681 = add(x02_33286, Value(({ double t66680 = (num(x12_33287) - num(x02_33286)); (t66680 * num(({ const Value t66679[] = {G.SWX_3836, Value(j_33285), Value((w_33284 - j_33285))}; call(G.smooth2_3841, undefined, t66679, uint32_t(3)); }))); }))); put(t66682, Value(0.0), t66681); t66681; }); });
(void)({ Value t66687 = G._f_3844; ({ const double t66686 = ({ double t66685 = G.AN_3825; (t66685 + (({ Value t66684 = ({ const Value t66683[] = {G.SWY_3837, Value(j_33285), Value((w_33284 - j_33285))}; call(G.smooth2_3841, undefined, t66683, uint32_t(3)); }); (num(t66684) - G.AN_3825); }) * std::sqrt(a2_33282))); }); put(t66687, Value(1.0), Value(t66686)); t66686; }); });
(void)({ const double t66688 = t_33283; put(G._f_3844, Value(2.0), Value(t66688)); t66688; });
return undefined;
}
Value w4159(const Call& c) { (void)c;  return Value(f4159(c[0], c[1], c[2], c[3])); }
// function 139485
Value w4282(const Call& c) { (void)c;   const Value c2_34024 = c.fn->held_()[0]; const Value q2_34027 = c.fn->held_()[1]; Box* ready6_33838 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_34023 = c.fn->held_()[3];  Value d_34033 = c[0]; 
return ({ const Value t68172 = ({ const Value t68167 = ({ const bool t68166 = (!equal(d_34033, c2_34024) && ({ Value t68164 = get(d_34033, NM(78), SITE(42385)); equal(t68164, get(q2_34027, NM(1780), SITE(42386))); })); !t68166 ? Value(t68166) : ({ const Value t68165[] = {s2_34023, d_34033}; call(ready6_33838->v, undefined, t68165, uint32_t(2)); }); }); !truthy(t68167) ? t68167 : Value(!truthy(get(d_34033, NM(1850), SITE(42387)))); }); !truthy(t68172) ? t68172 : Value(({ Value t68171 = ({ Value t68169; t68169 = ({ const Value t68170 = get(s2_34023, NM(1851), SITE(42388)); if (t68170.none()) goto L68168; get(t68170, NM(171), SITE(42389)); }); L68168: t68169; }); !equal(t68171, get(d_34033, NM(1), SITE(42390))); })); });
}
// function 139211
Value w4329(const Call& c) { (void)c;     Value x_34150 = c[0]; 
return Value(!equal(x_34150, TX(2563)));
}
// function 140426
Value w4457(const Call& c) { (void)c;   const Value what_34557 = c.fn->held_()[0];  Value x_34574 = c[0]; 
return Value(equal(get(x_34574, NM(154), SITE(43864)), what_34557));
}
// function 141473
Value w4487(const Call& c) { (void)c;     Value x_34661 = c[0]; 
return get(x_34661, NM(86), SITE(44274));
}
// function 141478
Value w4488(const Call& c) { (void)c;   const Value q2_34641 = c.fn->held_()[0];  Value i_34663 = c[0]; 
return Value((!equal(get(q2_34641, NM(1960), SITE(44275)), TX(3066)) || !equal(i_34663, Value(19.0))));
}
// view9 142308
Value w4593(const Call& c) { Globals& G = *now_; (void)c;     Value s2_34992 = c[0]; Value t71640 = c[1]; if (t71640.undef()) t71640 = TX(2713); Value screen5_34993 = t71640; Value arg_34994 = c[2]; 
Value v_34995 = (truthy(get(s2_34992, NM(1900), SITE(45764))) ? ({ const Value t71641 = G.V2_4347; ({ const Value t71642[] = {s2_34992}; invoke(t71641, NM(1900), SITE(45755), t71642, uint32_t(1)); }); }) : (truthy(get(s2_34992, NM(454), SITE(45763))) ? ({ const Value t71643 = G.V2_4347; ({ const Value t71644[] = {s2_34992}; invoke(t71643, NM(1309), SITE(45756), t71644, uint32_t(1)); }); }) : (truthy(get(s2_34992, NM(1899), SITE(45762))) ? (equal(get(get(s2_34992, NM(1899), SITE(45759)), NM(1681), SITE(45760)), TX(494)) ? ({ const Value t71645 = G.V2_4347; ({ const Value t71646[] = {s2_34992}; invoke(t71645, NM(195), SITE(45757), t71646, uint32_t(1)); }); }) : ({ const Value t71647 = G.V2_4347; ({ const Value t71648[] = {s2_34992}; invoke(t71647, NM(2023), SITE(45758), t71648, uint32_t(1)); }); })) : ({ const Value t71650 = ({ const Value t71649 = element(G.V2_4347, screen5_34993); truthy(t71649) ? t71649 : get(G.V2_4347, NM(1789), SITE(45761)); }); ({ const Value t71651[] = {s2_34992, arg_34994}; call(t71650, undefined, t71651, uint32_t(2)); }); }))));
(void)({ const Value t71653 = v_34995; Value t71652 = get(t71653, NM(1846), SITE(45765)); if (!truthy(t71652)) { t71652 = ({ const Value t71654[] = {s2_34992}; call(G.base8_4345, undefined, t71654, uint32_t(1)); }); set(t71653, NM(1846), t71652, SITE(45766)); } t71652; });
(void)({ const Value t71656 = v_34995; Value t71655 = get(t71656, NM(1847), SITE(45767)); if (!truthy(t71655)) { t71655 = Value(array()); set(t71656, NM(1847), t71655, SITE(45768)); } t71655; });
for (Walk t71657(get(v_34995, NM(1847), SITE(45769))); t71657.next();) { Value g_34996 = t71657.now();
(void)({ const Value t71660 = ({ const Value t71658 = get(g_34996, NM(1843), SITE(45770)); ({ const Value t71659[] = {Value(function(w4594, "", 1, {s2_34992}, 2))}; invoke(t71658, NM(41), SITE(45771), t71659, uint32_t(1)); }); }); set(g_34996, NM(1843), t71660, SITE(45772)); t71660; });
}
return v_34995;
}
// function 143007
Value w4606(const Call& c) { (void)c;   const Value d_35077 = c.fn->held_()[0];  Value q2_35086 = c[0]; 
return Value((num(q2_35086) * (0.2 + (0.8 * num(d_35077)))));
}
// function 143197
Value w4626(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35158 = c.fn->held_()[0];  Value p2_35199 = c[0]; 
return ({ const Value t72124[] = {p2_35199, made(SHAPE(749), {Value(equal(get(s2_35158, NM(2030), SITE(46038)), TX(642)))})}; call(G.pegboard_3743, undefined, t72124, uint32_t(2)); });
}
// lift3 143703
Value f4676(Value p_35313, Value G14_35314, Value up6_35315, Value near11_35316) { Globals& G = *now_; 
double top2_35317 = Jmax(0.06, (num(add(up6_35315, get(G14_35314, NM(503), SITE(46211)))) - 0.13)); double a2_35318 = (truthy(near11_35316) ? 0.0 : 0.05); Value c2_35319 = (truthy(near11_35316) ? TX(3599) : TX(1526)); double y_35320 = (truthy(near11_35316) ? 0.0 : 0.02);
(void)({ const Value t72389 = p_35313; ({ const Value t72390[] = {Value((num(get(G14_35314, NM(99), SITE(46212))) - 0.32)), Value((-0.012)), Value(0.64), Value(0.02), TX(2404), Value(1.0)}; invoke(t72389, NM(97), SITE(46213), t72390, uint32_t(6)); }); });
if (less(up6_35315, Value(0.02), 1)) {
(void)({ const Value t72391 = p_35313; ({ const Value t72392[] = {Value(((num(get(G14_35314, NM(99), SITE(46214))) - 0.065) + a2_35318)), Value(y_35320), Value(0.13), Value((top2_35317 - 0.05)), ({ const Value t72393 = p_35313; ({ const Value t72394[] = {Value((num(get(G14_35314, NM(99), SITE(46215))) - 0.065)), Value(0.0), add(get(G14_35314, NM(99), SITE(46216)), Value(0.065)), Value(0.0), listed({Value(0.0), (truthy(near11_35316) ? TX(3600) : TX(3601))}), listed({Value(0.35), (truthy(near11_35316) ? TX(3602) : TX(3603))}), listed({Value(1.0), (truthy(near11_35316) ? TX(3604) : TX(2368))})}; invoke(t72393, NM(192), SITE(46217), t72394, uint32_t(7)); }); })}; invoke(t72391, NM(97), SITE(46218), t72392, uint32_t(5)); }); });
}
if (less(up6_35315, Value(0.3), 1)) {
(void)({ const Value t72395 = p_35313; ({ const Value t72396[] = {TX(3605), get(G14_35314, NM(99), SITE(46219)), Value((top2_35317 - 0.03)), Value(0.05), TX(3487), TX(34), Value(600.0)}; invoke(t72395, NM(93), SITE(46220), t72396, uint32_t(7)); }); });
}
const Value t72399 = listOf(listed({Value(({ Value t72397 = get(G14_35314, NM(99), SITE(46221)); (num(t72397) - Jmin(0.92, (num(get(G14_35314, NM(1087), SITE(46222))) * 0.33))); })), ({ Value t72398 = get(G14_35314, NM(99), SITE(46223)); add(t72398, Value(Jmin(0.92, (num(get(G14_35314, NM(1087), SITE(46224))) * 0.33)))); })})); Value s2_35321 = element(t72399, 0.0); Value e_35322 = element(t72399, 1.0);
(void)({ const Value t72400 = p_35313; ({ const Value t72401[] = {Value((num(s2_35321) - 0.05)), Value((top2_35317 - 0.075)), Value(((num(e_35322) - num(s2_35321)) + 0.1)), Value(0.085), (truthy(near11_35316) ? TX(3606) : TX(3607)), Value(1.0), Value(0.015)}; invoke(t72400, NM(97), SITE(46225), t72401, uint32_t(7)); }); });
if (less(up6_35315, Value(0.02), 1)) {
for (Walk t72402(listed({s2_35321, e_35322})); t72402.next();) { Value q2_35323 = t72402.now();
{
(void)({ const Value t72403 = p_35313; ({ const Value t72404[] = {Value((num(q2_35323) - 0.035)), Value(top2_35317), Value(0.07), Value(Jmax(0.02, ((num(add(up6_35315, get(G14_35314, NM(503), SITE(46226)))) - top2_35317) - 0.02))), TX(2404)}; invoke(t72403, NM(97), SITE(46227), t72404, uint32_t(5)); }); });
(void)({ const Value t72405 = p_35313; ({ const Value t72406[] = {Value((num(q2_35323) - 0.06)), Value((num(add(up6_35315, get(G14_35314, NM(503), SITE(46228)))) - 0.035)), Value(0.12), Value(0.035), TX(219), Value(1.0), Value(0.01)}; invoke(t72405, NM(97), SITE(46229), t72406, uint32_t(7)); }); });
}
}
}
if (truthy(({ const Value t72408 = ({ const Value t72407 = near11_35316; !truthy(t72407) ? t72407 : Value(equal(get(G14_35314, NM(9), SITE(46230)), TX(1209))); }); !truthy(t72408) ? t72408 : Value(less(up6_35315, Value(0.02), 1)); }))) {
for (Walk t72409(listed({listed({Value((num(get(get(G14_35314, NM(330), SITE(46231)), NM(0), SITE(46232))) - 0.2)), Value((num(get(G14_35314, NM(401), SITE(46233))) * 0.6)), e_35322}), listed({add(get(get(G14_35314, NM(508), SITE(46234)), NM(0), SITE(46235)), Value(0.2)), Value((num(get(G14_35314, NM(401), SITE(46236))) * 0.56)), s2_35321})})); t72409.next();) { const Value t72410 = listOf(t72409.now()); Value a3_35324 = element(t72410, 0.0); Value b_35325 = element(t72410, 1.0); Value q2_35326 = element(t72410, 2.0);
{
Value y2_35327 = add(up6_35315, b_35325); double m3_35328 = 0.42; Value X_35329 = ({ const Value t72411[] = {a3_35324, q2_35326, Value(m3_35328)}; call(G.mix17_4379, undefined, t72411, uint32_t(3)); }); Value Y_35330 = ({ const Value t72412[] = {y2_35327, Value((top2_35317 - 0.02)), Value(m3_35328)}; call(G.mix17_4379, undefined, t72412, uint32_t(3)); }); double r_35331 = ({ double t72413 = ((top2_35317 - 0.02) - num(y2_35327)); std::atan2(t72413, (num(q2_35326) - num(a3_35324))); });
(void)({ const Value t72414 = p_35313; ({ const Value t72415[] = {listed({listed({a3_35324, y2_35327}), listed({q2_35326, Value((top2_35317 - 0.02))})}), TX(3608), Value(0.036)}; invoke(t72414, NM(156), SITE(46237), t72415, uint32_t(3)); }); });
(void)({ const Value t72416 = p_35313; ({ const Value t72417[] = {listed({listed({a3_35324, y2_35327}), listed({q2_35326, Value((top2_35317 - 0.02))})}), TX(3609), Value(0.024)}; invoke(t72416, NM(156), SITE(46238), t72417, uint32_t(3)); }); });
(void)({ const Value t72418 = p_35313; ({ const Value t72419[] = {X_35329, Y_35330, Value(function(w4677, "", 1, {}, 2)), Value(r_35331)}; invoke(t72418, NM(404), SITE(46239), t72419, uint32_t(4)); }); });
(void)({ const Value t72420 = p_35313; ({ const Value t72421[] = {a3_35324, y2_35327, Value(0.014), TX(2428), Value(0.7)}; invoke(t72420, NM(80), SITE(46240), t72421, uint32_t(5)); }); });
(void)({ const Value t72422 = p_35313; ({ const Value t72423[] = {q2_35326, Value((top2_35317 - 0.02)), Value(0.014), TX(2428), Value(0.7)}; invoke(t72422, NM(80), SITE(46241), t72423, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 144511
Value w4745(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35605 = c[0]; 
for (Walk t72967(listed({listed({Value((-0.09)), Value(0.0), Value(0.055), Value(12.0)}), listed({Value(0.02), Value(0.02), Value(0.042), Value(9.0)}), listed({Value(0.095), Value((-0.015)), Value(0.028), Value(7.0)})})); t72967.next();) { const Value t72968 = listOf(t72967.now()); Value a2_35606 = element(t72968, 0.0); Value b_35607 = element(t72968, 1.0); Value r_35608 = element(t72968, 2.0); Value n3_35609 = element(t72968, 3.0);
{
{ double q3_35610 = 0.0;
for (; less(Value(q3_35610), n3_35609, 0); (q3_35610 = (q3_35610 + 1.0))) {
(void)({ const Value t72970 = p2_35605; ({ const Value t72971[] = {a2_35606, b_35607, Value(function(w4746, "", 1, {r_35608}, 2)), Value((({ double t72972 = q3_35610; (t72972 * num(G.TAU68_4421)); }) / num(n3_35609)))}; invoke(t72970, NM(404), SITE(46567), t72971, uint32_t(4)); }); });
} }
(void)({ const Value t72973 = p2_35605; ({ const Value t72974[] = {a2_35606, b_35607, r_35608, TX(3694), TX(3583), Value(0.006)}; invoke(t72973, NM(80), SITE(46568), t72974, uint32_t(6)); }); });
(void)({ const Value t72975 = p2_35605; ({ const Value t72976[] = {a2_35606, b_35607, Value((num(r_35608) * 0.3)), TX(3695), Value(0.0)}; invoke(t72975, NM(80), SITE(46569), t72976, uint32_t(5)); }); });
}
}
return undefined;
}
// function 144533
Value w4752(const Call& c) { Globals& G = *now_; (void)c;     Value __35619 = c[0]; Value n3_35620 = c[1]; 
return listed({Value((0.21 + (std::cos((({ Value t73000 = add(n3_35620, Value(0.5)); (num(t73000) * num(G.TAU68_4421)); }) / 8.0)) * 0.225))), Value((0.51 + (std::sin((({ Value t73001 = add(n3_35620, Value(0.5)); (num(t73001) * num(G.TAU68_4421)); }) / 8.0)) * 0.225)))});
}
// at 145076
Value w4808(const Call& c) { Globals& G = *now_; (void)c;   const double y02_35784 = num(c.fn->held_()[0]); const Value clear_35785 = c.fn->held_()[1]; const Value far6_35786 = c.fn->held_()[2]; const Value d_35783 = c.fn->held_()[3]; const Value mx_35787 = c.fn->held_()[4]; const Value G14_35778 = c.fn->held_()[5]; const Value i1_35779 = c.fn->held_()[6]; const Value i2_35780 = c.fn->held_()[7]; const Value H1_35781 = c.fn->held_()[8]; const Value H22_35782 = c.fn->held_()[9];  Value t_35791 = c[0]; 
bool old2_35792 = less(t_35791, Value(3.75), 0); Value y_35793 = (old2_35792 ? ({ const Value t73414[] = {Value(y02_35784), clear_35785, ({ const Value t73415[] = {t_35791, Value(0.3), Value(2.1)}; call(G.S17_4427, undefined, t73415, uint32_t(3)); })}; call(G.mix21_4423, undefined, t73414, uint32_t(3)); }) : ({ const Value t73416[] = {clear_35785, Value(y02_35784), ({ const Value t73417[] = {t_35791, Value(5.4), Value(7.0)}; call(G.S17_4427, undefined, t73417, uint32_t(3)); })}; call(G.mix21_4423, undefined, t73416, uint32_t(3)); })); double dx_35794 = (old2_35792 ? (1.5 * num(({ const Value t73418[] = {t_35791, Value(2.3), Value(3.7)}; call(G.S17_4427, undefined, t73418, uint32_t(3)); }))) : (less(t_35791, Value(5.4), 0) ? (1.5 * (1.0 - num(({ const Value t73419[] = {t_35791, Value(3.8), Value(5.3)}; call(G.S17_4427, undefined, t73419, uint32_t(3)); })))) : (1.2 * num(({ const Value t73420[] = {t_35791, Value(7.5), Value(8.6)}; call(G.S17_4427, undefined, t73420, uint32_t(3)); }))))); Value pull2_35795 = ({ const Value t73423 = ({ const Value t73421[] = {t_35791, Value(0.3), Value(2.1)}; call(G.on4_4428, undefined, t73421, uint32_t(3)); }); truthy(t73423) ? t73423 : ({ const Value t73422[] = {t_35791, Value(5.4), Value(7.0)}; call(G.on4_4428, undefined, t73422, uint32_t(3)); }); }); Value a2_35796 = add(far6_35786, Value((num(d_35783) * 0.07))); Value turn4_35797 = ({ const Value t73424[] = {t_35791, Value(9.7), Value(10.6)}; call(G.on4_4428, undefined, t73424, uint32_t(3)); }); bool run9_35798 = less(t_35791, Value(10.6), 1);
Value m3_35799 = undefined;
if (less(t_35791, Value(8.7), 0)) {
{
(void)(m3_35799 = made(SHAPE(765), {TX(2706), add(mx_35787, Value((truthy(pull2_35795) ? 0.0 : ({ double t73426 = (num(d_35783) * 0.2); (t73426 * num(({ const Value t73425[] = {Value(dx_35794), Value(0.0), Value(1.0)}; call(G.S17_4427, undefined, t73425, uint32_t(3)); }))); })))), Value((-num(d_35783))), t_35791, TX(3792)}));
if (truthy(pull2_35795)) {
(void)({ const Value t73427[] = {m3_35799, a2_35796, t_35791}; call(G.haul2_4480, undefined, t73427, uint32_t(3)); });
}
}
} else {
(void)(m3_35799 = ({ Value t73428 = listed({listed({Value(8.7), add(far6_35786, Value((num(d_35783) * 0.55))), TX(3792)}), listed({Value(9.0), add(far6_35786, Value((num(d_35783) * 0.55))), TX(643), made(SHAPE(780), {Value(1.0)})}), listed({Value(9.7), add(far6_35786, Value((num(d_35783) * 1.3))), TX(643)}), listed({Value(10.7), add(far6_35786, Value((num(d_35783) * 1.3))), TX(643)}), listed({Value(11.4), add(far6_35786, Value((num(d_35783) * 1.3))), TX(955)})}); f4697(t_35791, TX(2706), t73428, made(SHAPE(171), {Value((-num(d_35783)))})); }));
}
double gx_35800 = ({ Value t73429 = get(G14_35778, NM(99), SITE(46804)); (num(t73429) - (num(d_35783) * 0.9)); }); Value g_35801 = ({ Value t73430 = (less(t_35791, Value(7.1), 0) ? listed({listed({Value(0.0), Value(gx_35800), TX(922)})}) : listed({listed({Value(7.1), Value(gx_35800), TX(922)}), listed({Value(8.9), Value(gx_35800), TX(48), Value(object())}), listed({Value(9.6), Value((gx_35800 - (num(d_35783) * 0.6))), TX(643)}), listed({Value(11.3), Value((gx_35800 - (num(d_35783) * 0.6))), TX(955)})})); f4697(t_35791, TX(3060), t73430, made(SHAPE(781), {d_35783, Value(1.0)})); });
return made(SHAPE(782), {made(SHAPE(783), {Value(less(t_35791, Value(8.7), 0)), Value((truthy(turn4_35797) ? (std::sin((num(t_35791) * 24.0)) * 0.018) : (run9_35798 ? ({ double t73431 = (std::sin((num(t_35791) * 61.0)) * 0.012); (t73431 * (1.0 + (2.0 * std::exp(((-(num(t_35791) - 10.6)) * 1.2))))); }) : 0.0))), Value(run9_35798)}), Value(less(t_35791, Value(8.7), 0)), listed({m3_35799, g_35801}), (less(t_35791, Value(8.7), 0) ? listed({({ const Value t73432[] = {G14_35778, (old2_35792 ? i1_35779 : (less(t_35791, Value(7.2), 0) ? i2_35780 : ({ 0.0; undefined; }))), y_35793, ({ Value t73433 = get(G14_35778, NM(1805), SITE(46805)); add(t73433, Value((num(d_35783) * dx_35794))); }), (old2_35792 ? H1_35781 : H22_35782), t_35791, Value((truthy(pull2_35795) ? 1.0 : 0.0)), made(SHAPE(784), {Value((0.03 * std::sin((num(t_35791) * 4.0)))), Value((old2_35792 && equal(i1_35779, ({ const Value t73434[] = {get(G14_35778, NM(78), SITE(46806))}; call(G.bodyOf_158, undefined, t73434, uint32_t(1)); }))))}), d_35783}; call(G.slung_4479, undefined, t73432, uint32_t(9)); })}) : Value(array())), (truthy(pull2_35795) ? listed({({ const Value t73435[] = {({ Value t73436 = get(G14_35778, NM(1805), SITE(46807)); add(t73436, Value((num(d_35783) * 0.1))); }), a2_35796, t_35791}; call(G.handchain_4482, undefined, t73435, uint32_t(3)); })}) : Value(array())), (run9_35798 ? made(SHAPE(687), {Value((num(t_35791) - 10.6))}) : null)});
}
// function 146333
Value w4904(const Call& c) { (void)c;   const Value e_36094 = c.fn->held_()[0];  Value p3_36099 = c[0]; 
return f4139(p3_36099, e_36094, made(SHAPE(792), {Value(0.0), Value(1.0)}));
}
// function 146617
Value w4925(const Call& c) { (void)c;   const Value t_36130 = c.fn->held_()[0];  Value p2_36149 = c[0]; 
double a2_36150 = (0.16 * std::sin((num(t_36130) * 0.5)));
(void)({ const Value t74702 = p2_36149; ({ const Value t74703[] = {Value(a2_36150), Value(0.0), Value(function(w4926, "", 1, {t_36130}, 2)), Value(0.0), Value(((std::cos((num(t_36130) * 0.5)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t74702, NM(404), SITE(47478), t74703, uint32_t(6)); }); });
return undefined;
}
// view 148009
Value w5125(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_36779 = c.fn->held_()[0]; const double B8_36782 = num(c.fn->held_()[1]);  Value t_36798 = c[0]; 
return listed({({ Value t75954 = get(G14_36779, NM(99), SITE(48288)); add(t75954, Value((less(t_36798, Value(B8_36782), 0) ? (-0.1) : 0.45))); }), Value(1.25), Value(({ Value t75956 = ({ const Value t75955[] = {G14_36779}; call(G.close2_4611, undefined, t75955, uint32_t(1)); }); (num(t75956) * (less(t_36798, Value(B8_36782), 0) ? 1.0 : 0.88)); }))});
}
// function 150937
Value w5270(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_37404 = c.fn->held_()[0]; const Value d_37399 = c.fn->held_()[1];  Value p_37422 = c[0]; 
return ({ const Value t77103[] = {p_37422, f3_37404, get(d_37399, NM(191), SITE(48990))}; call(G.tread2_4713, undefined, t77103, uint32_t(3)); });
}
// function 150951
Value w5273(const Call& c) { (void)c;   const Value P14_37425 = c.fn->held_()[0]; const double w_37442 = num(c.fn->held_()[1]);  Value p_37443 = c[0]; 
return ({ const Value t77139 = p_37443; ({ const Value t77140[] = {Value((num(get(P14_37425, NM(99), SITE(49023))) - 0.9)), Value(0.02), Value(function(w5274, "", 1, {Value(w_37442)}, 2))}; invoke(t77139, NM(404), SITE(49024), t77140, uint32_t(3)); }); });
}
// function 151206
Value w5339(const Call& c) { (void)c;   const Value t_37658 = c.fn->held_()[0];  Value p3_37680 = c[0]; 
{ double n3_37681 = 0.0;
for (; (n3_37681 < 3.0); (n3_37681 = (n3_37681 + 1.0))) {
{
Value f3_37682 = f45(t_37658, 0.5, n3_37681, Value(3.0), undefined);
(void)({ const Value t77502 = p3_37680; ({ const Value t77503[] = {Value((0.03 * std::sin(({ double t77504 = (num(f3_37682) * 7.0); (t77504 + n3_37681); })))), Value((0.95 + (num(f3_37682) * 0.3))), Value((0.02 + (0.03 * num(f3_37682)))), glue({TX(4329), Value((0.3 * (1.0 - num(f3_37682)))), TX(74)}), Value(0.0)}; invoke(t77502, NM(80), SITE(49288), t77503, uint32_t(5)); }); });
}
} }
return undefined;
}
// byPlace 155999
Value f5359(Value list4_37772, Value more7_37773) { Globals& G = *now_; 
Value all6_37774 = Value(array()); Value l_37775 = ({ const Value t77726[] = {list4_37772}; call(G.inPlay_3917, undefined, t77726, uint32_t(1)); });
for (Walk t77727(({ Arr* t77728 = array(2); spread(t77728, list4_37772); spread(t77728, more7_37773); Value{t77728}; })); t77727.next();) { Value c2_37776 = t77727.now();
(void)({ const Value t77729 = c2_37776; put(all6_37774, get(c2_37776, NM(78), SITE(49478)), t77729); t77729; });
}
(void)({ Value t77731 = get(global(NM(2156), SITE(49479)), NM(2157), SITE(49480)); ({ const Value t77730 = Value(function(w5360, "", 0, {l_37775}, 2)); put(all6_37774, t77731, t77730); t77730; }); });
(void)({ const Value t77732 = Value(function(w5361, "", 1, {list4_37772}, 2)); set(all6_37774, NM(326), t77732, SITE(49481)); t77732; });
return all6_37774;
}
// keepBest 156271
bool f5380(Value t_37823) { Globals& G = *now_; if (missing(t_37823)) t_37823 = get(G.host3_4947, NM(907), SITE(49777)); 
Value r_37824 = get(G.S36_4966, NM(304), SITE(49778));
if (truthy(({ const Value t77950 = ({ const Value t77949 = ({ const Value t77948 = ({ const Value t77947 = ({ const Value t77946 = get(G.S36_4966, NM(2158), SITE(49779)); truthy(t77946) ? t77946 : Value(!truthy(r_37824)); }); truthy(t77947) ? t77947 : Value(looseEqual(get(r_37824, NM(1919), SITE(49780)), null)); }); truthy(t77948) ? t77948 : get(r_37824, NM(463), SITE(49781)); }); truthy(t77949) ? t77949 : get(r_37824, NM(1344), SITE(49782)); }); truthy(t77950) ? t77950 : Value(less(get(t_37823, NM(1679), SITE(49783)), Value(0.0), 1)); }))) {
return false;
}
(void)({ const bool t77951 = true; set(r_37824, NM(1344), Value(t77951), SITE(49784)); t77951; });
Value b_37825 = ({ const Value t77952 = G.store4_3934; ({ const Value t77953[] = {get(r_37824, NM(167), SITE(49785)), null}; invoke(t77952, NM(147), SITE(49786), t77953, uint32_t(2)); }); });
if (truthy(({ const Value t77955 = b_37825; !truthy(t77955) ? t77955 : Value(({ Value t77954 = get(b_37825, NM(1919), SITE(49787)); less(t77954, get(r_37824, NM(1919), SITE(49788)), 2); })); }))) {
return false;
}
(void)({ const Value t77956 = G.store4_3934; ({ const Value t77957[] = {get(r_37824, NM(167), SITE(49789)), made(SHAPE(953), {get(r_37824, NM(1919), SITE(49790)), get(r_37824, NM(1871), SITE(49791)), get(t_37823, NM(1438), SITE(49792)), get(r_37824, NM(2200), SITE(49793)), get(r_37824, NM(950), SITE(49794)), get(r_37824, NM(28), SITE(49795)), get(r_37824, NM(1751), SITE(49796))})}; invoke(t77956, NM(150), SITE(49797), t77957, uint32_t(2)); }); });
return true;
}
// shell 59
Value w5455(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t79313; t79313 = ({ const Value t79315 = ({ const Value t79314 = get(global(NM(1080), SITE(51306)), NM(2293), SITE(51307)); if (t79314.none()) goto L79312; get(t79314, NM(2294), SITE(51308)); }); if (t79315.none()) goto L79312; get(t79315, NM(1802), SITE(51309)); }); L79312: t79313; });
}
// function 77
Value w5459(const Call& c) { (void)c;   const Value o_38049 = c.fn->held_()[0]; const Value f3_38048 = c.fn->held_()[1];  Value a2_38050 = restArgs(c, 0); 
(void)({ Arr* t79371 = array(1); spread(t79371, a2_38050); const Value t79371r = call(o_38049, undefined, t79371->a, uint32_t(t79371->n)); keep(t79371); t79371r; });
{ try {
(void)({ const Value t79373[] = {({ const Value t79376 = ({ const Value t79374 = a2_38050; ({ const Value t79375[] = {Value(function(w5460, "", 1, {}, 2))}; invoke(t79374, NM(41), SITE(51366), t79375, uint32_t(1)); }); }); ({ const Value t79377[] = {TX(183)}; invoke(t79376, NM(42), SITE(51367), t79377, uint32_t(1)); }); })}; call(f3_38048, undefined, t79373, uint32_t(1)); });
}
 catch (Thrown& t79372) { (void)t79372; 
} }
return undefined;
}
// push 1831
Value w5658(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row7_38958 = c[0]; Value idx_38959 = c[1]; Value still11_38960 = c[2]; 
double i_38961 = ({ double t81483 = ({ const Value t81479 = self; const double t81481 = num(get(t81479, NM(78), SITE(53239))); const double t81482 = (t81481 + 1.0); set(t81479, NM(78), Value(t81482), SITE(53240)); t81481; }); Jmod(t81483, num(get(self, NM(86), SITE(53241)))); });
for (Keys t81484(get(self, NM(2415), SITE(53242))); t81484.next();) { Value k_38962 = t81484.now();
(void)({ Value t81487 = element(get(self, NM(2415), SITE(53243)), k_38962); ({ const Value t81486 = (truthy(({ const Value t81485 = still11_38960; !truthy(t81485) ? t81485 : Value(equal(k_38962, TX(1340))); })) ? Value(0.0) : element(row7_38958, element(idx_38959, k_38962))); put(t81487, Value(i_38961), t81486); t81486; }); });
}
return undefined;
}
// live 2150
Value w5708(const Call& c) { (void)c;   const Value clamp50_39112 = c.fn->held_()[0]; const Value press3_39117 = c.fn->held_()[1]; const Value U2_39121 = c.fn->held_()[2]; const Value oilT2_39114 = c.fn->held_()[3]; const Value oilP2_39113 = c.fn->held_()[4]; const Value water5_39115 = c.fn->held_()[5];  Value p_39218 = c[0]; Value S37_39219 = c[1]; Value D9_39220 = c[2]; Value v_39221 = c[3]; 
Value t_39222 = get(v_39221, NM(93), SITE(53583)); Value B8_39223 = ({ const Value t81932[] = {({ const Value t81933[] = {t_39222, D9_39220}; call(press3_39117, undefined, t81933, uint32_t(2)); })}; call(clamp50_39112, undefined, t81932, uint32_t(1)); }); Value rows2_39224 = listed({listed({TX(4765), ({ const Value t81937 = ({ const Value t81934 = U2_39121; ({ const Value t81935[] = {TX(4661), Value(Jmax(0.0, num(({ const Value t81936 = get(t_39222, NM(1803), SITE(53584)); truthy(t81936) ? t81936 : Value(0.0); }))))}; invoke(t81934, NM(266), SITE(53585), t81935, uint32_t(2)); }); }); ({ const Value t81938[] = {({ const Value t81939 = U2_39121; ({ const Value t81940[] = {TX(4661), Value(2.0)}; invoke(t81939, NM(2379), SITE(53586), t81940, uint32_t(2)); }); })}; invoke(t81937, NM(145), SITE(53587), t81938, uint32_t(1)); }); }), B8_39223, TX(4818)}), listed({TX(3546), Value(toStr(Value(Jround(num(({ const Value t81941 = U2_39121; ({ const Value t81942[] = {TX(4561), get(t_39222, NM(2179), SITE(53588))}; invoke(t81941, NM(266), SITE(53589), t81942, uint32_t(2)); }); })))))), ({ const Value t81943[] = {t_39222}; call(oilT2_39114, undefined, t81943, uint32_t(1)); }), TX(4819)}), listed({TX(4820), ({ const Value t81947 = ({ const Value t81944 = U2_39121; ({ const Value t81945[] = {TX(4661), ({ const Value t81946 = get(t_39222, NM(2419), SITE(53590)); truthy(t81946) ? t81946 : Value(0.0); })}; invoke(t81944, NM(266), SITE(53591), t81945, uint32_t(2)); }); }); ({ const Value t81948[] = {({ const Value t81949 = U2_39121; ({ const Value t81950[] = {TX(4661), Value(1.0)}; invoke(t81949, NM(2379), SITE(53592), t81950, uint32_t(2)); }); })}; invoke(t81947, NM(145), SITE(53593), t81948, uint32_t(1)); }); }), ({ const Value t81951[] = {t_39222}; call(oilP2_39113, undefined, t81951, uint32_t(1)); }), TX(4819)}), listed({TX(4755), Value(toStr(Value(Jround(num(({ const Value t81952 = U2_39121; ({ const Value t81953[] = {TX(4561), get(t_39222, NM(2437), SITE(53594))}; invoke(t81952, NM(266), SITE(53595), t81953, uint32_t(2)); }); })))))), ({ const Value t81954[] = {t_39222}; call(water5_39115, undefined, t81954, uint32_t(1)); }), TX(4819)}), listed({TX(3825), Value(toStr(Value(Jround((100.0 * num(({ const Value t81955 = get(t_39222, NM(517), SITE(53596)); truthy(t81955) ? t81955 : Value(0.0); }))))))), ({ const Value t81956 = get(t_39222, NM(517), SITE(53597)); truthy(t81956) ? t81956 : Value(0.0); }), TX(4821)})});
if (truthy(get(v_39221, NM(171), SITE(53598)))) {
(void)({ const Value t81957 = rows2_39224; ({ const Value t81958[] = {Value(function(w5709, "", 2, {p_39218, clamp50_39112}, 2))}; invoke(t81957, NM(12), SITE(53599), t81958, uint32_t(1)); }); });
}
(void)({ const Value t81959 = p_39218; ({ const Value t81960[] = {get(v_39221, NM(57), SITE(53600)), Value((-75.0)), Value(61.0), Value(19.0), ({ const Value t81961 = v_39221; ({ const Value t81962[] = {TX(4822), TX(4823)}; invoke(t81961, NM(196), SITE(53601), t81962, uint32_t(2)); }); }), TX(4824), made(SHAPE(1024), {Value(18.0)})}; invoke(t81959, NM(2438), SITE(53602), t81960, uint32_t(7)); }); });
(void)({ const Value t81963 = p_39218; ({ const Value t81964[] = {get(v_39221, NM(867), SITE(53603)), Value((-43.0)), Value(58.0), Value(15.0), TX(4822), TX(4824), made(SHAPE(1025), {Value(3.0), Value(34.0)})}; invoke(t81963, NM(2438), SITE(53604), t81964, uint32_t(7)); }); });
(void)({ const Value t81965 = p_39218; ({ const Value t81966[] = {get(v_39221, NM(2439), SITE(53605)), Value((-43.0)), Value(71.4), Value(6.6), TX(4825), made(SHAPE(1026), {Value(1.0), Value(34.0)})}; invoke(t81965, NM(60), SITE(53606), t81966, uint32_t(6)); }); });
(void)({ const Value t81967 = p_39218; ({ const Value t81968[] = {Value((-56.0)), Value(0.0), ({ const Value t81969 = p_39218; ({ const Value t81970[] = {S37_39219, get(v_39221, NM(28), SITE(53607))}; invoke(t81969, NM(1353), SITE(53608), t81970, uint32_t(2)); }); }), TX(4826), Value(84.0), Value(4.6), TX(4827), Value(0.0)}; invoke(t81967, NM(522), SITE(53609), t81968, uint32_t(8)); }); });
(void)({ const Value t81971 = p_39218; ({ const Value t81972[] = {Value((-56.0)), Value(0.0), Value(18.0), TX(4828)}; invoke(t81971, NM(207), SITE(53610), t81972, uint32_t(4)); }); });
(void)({ const Value t81973 = p_39218; ({ const Value t81974[] = {Value((-56.0)), Value(0.0), Value(18.0), Value(1.2), TX(4829)}; invoke(t81973, NM(306), SITE(53611), t81974, uint32_t(5)); }); });
return undefined;
}
// function 4642
Value w5875(const Call& c) { Globals& G = *now_; (void)c;   const Value place6_40388 = c.fn->held_()[0];  Value k_40389 = c[0]; 
return Value((equal(get(element(G.KITS_161, k_40389), NM(897), SITE(55314)), place6_40388) || equal(get(element(G.KITS_161, k_40389), NM(1344), SITE(55315)), place6_40388)));
}
// live 5270
Value w5941(const Call& c) { Globals& G = *now_; (void)c;     Value p_40814 = c[0]; Value S37_40815 = c[1]; Value D9_40816 = c[2]; Value v_40817 = c[3]; 
(void)({ const Value t85752 = p_40814; ({ const Value t85753[] = {get(v_40817, NM(57), SITE(55857)), Value(27.5), Value(45.5), Value(20.0), ({ const Value t85754 = v_40817; ({ const Value t85755[] = {TX(5445), TX(5446)}; invoke(t85754, NM(196), SITE(55858), t85755, uint32_t(2)); }); }), ({ Obj* t85756 = object(2); copyInto(t85756, G.SQUARE_192); t85756->put(NM(2400), Value(27.0)); Value{t85756}; })}; invoke(t85752, NM(2430), SITE(55859), t85753, uint32_t(6)); }); });
(void)({ const Value t85757 = p_40814; ({ const Value t85758[] = {get(v_40817, NM(867), SITE(55860)), Value(32.5), Value(19.5), Value(12.0), TX(5437), ({ Obj* t85759 = object(3); copyInto(t85759, G.SQUARE_192); t85759->put(NM(93), Value(0.15)); t85759->put(NM(2400), Value(37.0)); Value{t85759}; })}; invoke(t85757, NM(2430), SITE(55861), t85758, uint32_t(6)); }); });
(void)({ const Value t85760 = p_40814; ({ const Value t85761[] = {get(v_40817, NM(2439), SITE(55862)), Value(55.0), Value(37.0), Value(7.6), TX(5447), made(SHAPE(1063), {Value(700.0), Value(20.0)})}; invoke(t85760, NM(60), SITE(55863), t85761, uint32_t(6)); }); });
(void)({ const Value t85762 = p_40814; ({ const Value t85763[] = {Value(0.0), Value(1.0), ({ const Value t85764 = p_40814; ({ const Value t85765[] = {S37_40815, get(v_40817, NM(28), SITE(55864))}; invoke(t85764, NM(1353), SITE(55865), t85765, uint32_t(2)); }); }), TX(4797), Value(79.0), Value(6.0), TX(5439), Value(14.0)}; invoke(t85762, NM(522), SITE(55866), t85763, uint32_t(8)); }); });
(void)({ const Value t85766 = p_40814; ({ const Value t85767[] = {Value(0.0), Value(1.0), Value(12.0), TX(5448)}; invoke(t85766, NM(207), SITE(55867), t85767, uint32_t(4)); }); });
(void)({ const Value t85768 = p_40814; ({ const Value t85769[] = {Value(0.0), Value(1.0), Value(12.0), Value(1.0), TX(5449)}; invoke(t85768, NM(306), SITE(55868), t85769, uint32_t(5)); }); });
return undefined;
}
// live 5473
Value w5959(const Call& c) { Globals& G = *now_; (void)c;     Value p_40909 = c[0]; Value S37_40910 = c[1]; Value D9_40911 = c[2]; Value v_40912 = c[3]; 
(void)({ const Value t86060 = p_40909; ({ const Value t86061[] = {get(v_40912, NM(57), SITE(56050)), Value((-63.0)), Value(64.0), Value(19.0), ({ const Value t86062 = v_40912; ({ const Value t86063[] = {TX(5517), TX(5518)}; invoke(t86062, NM(196), SITE(56051), t86063, uint32_t(2)); }); }), TX(5519), made(SHAPE(1024), {Value(18.0)})}; invoke(t86060, NM(2438), SITE(56052), t86061, uint32_t(7)); }); });
(void)({ const Value t86064 = p_40909; ({ const Value t86065[] = {get(v_40912, NM(867), SITE(56053)), Value((-31.0)), Value(60.5), Value(14.5), TX(5517), TX(5519), made(SHAPE(1025), {Value(3.0), Value(33.0)})}; invoke(t86064, NM(2438), SITE(56054), t86065, uint32_t(7)); }); });
(void)({ const Value t86066 = p_40909; ({ const Value t86067[] = {get(v_40912, NM(2439), SITE(56055)), Value((-31.0)), Value(72.8), Value(6.4), TX(5520), made(SHAPE(1026), {Value(1.0), Value(33.0)})}; invoke(t86066, NM(60), SITE(56056), t86067, uint32_t(6)); }); });
(void)({ const Value t86068 = p_40909; ({ const Value t86069[] = {Value((-44.0)), Value(0.0), ({ const Value t86070 = p_40909; ({ const Value t86071[] = {S37_40910, get(v_40912, NM(28), SITE(56057))}; invoke(t86070, NM(1353), SITE(56058), t86071, uint32_t(2)); }); }), TX(4797), Value(86.0), Value(5.6), TX(5521), Value(0.0)}; invoke(t86068, NM(522), SITE(56059), t86069, uint32_t(8)); }); });
(void)({ const Value t86072 = p_40909; ({ const Value t86073[] = {Value((-44.0)), Value(0.0), Value(17.0), TX(4844)}; invoke(t86072, NM(207), SITE(56060), t86073, uint32_t(4)); }); });
(void)({ const Value t86074 = p_40909; ({ const Value t86075[] = {Value((-44.0)), Value(0.0), Value(17.0), Value(1.0), TX(5522)}; invoke(t86074, NM(306), SITE(56061), t86075, uint32_t(5)); }); });
(void)({ const Value t86076 = p_40909; ({ const Value t86077[] = {Value(94.0), Value((-55.0)), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t86078[] = {get(v_40912, NM(93), SITE(56062)), D9_40911}; call(G.press_181, undefined, t86078, uint32_t(2)); }), TX(5521)}; invoke(t86076, NM(2436), SITE(56063), t86077, uint32_t(7)); }); });
(void)({ const Value t86079 = p_40909; ({ const Value t86080[] = {Value(109.0), Value(0.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t86081[] = {get(v_40912, NM(93), SITE(56064))}; call(G.water_179, undefined, t86081, uint32_t(1)); }), TX(5521)}; invoke(t86079, NM(2436), SITE(56065), t86080, uint32_t(7)); }); });
(void)({ const Value t86082 = p_40909; ({ const Value t86083[] = {Value(94.0), Value(55.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t86084[] = {get(v_40912, NM(93), SITE(56066))}; call(G.oilP_177, undefined, t86084, uint32_t(1)); }), TX(5521)}; invoke(t86082, NM(2436), SITE(56067), t86083, uint32_t(7)); }); });
return undefined;
}
// clip2 6028
Value f5997(Value c2_41133, Value x_41129) { Globals& G = *now_; 
(void)({ const Value t86928 = c2_41133; set(x_41129, NM(131), t86928, SITE(56583)); t86928; });
(void)({ const double t86929 = 2.6; set(x_41129, NM(135), Value(t86929), SITE(56584)); t86929; });
(void)({ const Value t86930 = TX(70); set(x_41129, NM(129), t86930, SITE(56585)); t86930; });
(void)({ const Value t86931 = x_41129; invoke(t86931, NM(132), SITE(56586), nullptr, uint32_t(0)); });
(void)({ const Value t86932 = x_41129; ({ const Value t86933[] = {Value(22.0), Value(3.0)}; invoke(t86932, NM(139), SITE(56587), t86933, uint32_t(2)); }); });
(void)({ const Value t86934 = x_41129; ({ const Value t86935[] = {Value(56.0), Value(3.0)}; invoke(t86934, NM(138), SITE(56588), t86935, uint32_t(2)); }); });
(void)({ const Value t86936 = x_41129; ({ const Value t86937[] = {Value(56.0), Value((-0.6)), Value(3.6), Value((G.PI_165 / 2.0)), Value(((-G.PI_165) / 2.0)), Value(true)}; invoke(t86936, NM(146), SITE(56589), t86937, uint32_t(6)); }); });
(void)({ const Value t86938 = x_41129; ({ const Value t86939[] = {Value((-12.0)), Value((-4.2))}; invoke(t86938, NM(138), SITE(56590), t86939, uint32_t(2)); }); });
(void)({ const Value t86940 = x_41129; ({ const Value t86941[] = {Value((-12.0)), Value(1.0), Value(5.2), Value(((-G.PI_165) / 2.0)), Value((G.PI_165 / 2.0)), Value(true)}; invoke(t86940, NM(146), SITE(56591), t86941, uint32_t(6)); }); });
(void)({ const Value t86942 = x_41129; ({ const Value t86943[] = {Value(68.0), Value(6.2)}; invoke(t86942, NM(138), SITE(56592), t86943, uint32_t(2)); }); });
(void)({ const Value t86944 = x_41129; invoke(t86944, NM(136), SITE(56593), nullptr, uint32_t(0)); });
return undefined;
}
// back 6164
Value w6005(const Call& c) { Globals& G = *now_; (void)c;     Value p_41194 = c[0]; Value S37_41195 = c[1]; Value D9_41196 = c[2]; 
(void)({ const Value t87090 = p_41194; ({ const Value t87091[] = {Value((-117.0)), Value((-80.0)), Value(234.0), Value(160.0), Value(9.0), TX(5710), TX(5711), Value(1.4)}; invoke(t87090, NM(204), SITE(56678), t87091, uint32_t(8)); }); });
(void)({ const Value t87092 = p_41194; ({ const Value t87093[] = {Value(0.0), Value(0.0), Value(100.0), TX(5710)}; invoke(t87092, NM(207), SITE(56679), t87093, uint32_t(4)); }); });
(void)({ const Value t87094 = p_41194; ({ const Value t87095[] = {Value(0.0), Value(0.0), Value(98.6), Value(2.0), ({ const Value t87096 = p_41194; ({ const Value t87097[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5712), TX(5713), TX(4052)}; invoke(t87096, NM(1031), SITE(56680), t87097, uint32_t(7)); }); })}; invoke(t87094, NM(306), SITE(56681), t87095, uint32_t(5)); }); });
(void)({ const Value t87098 = p_41194; ({ const Value t87099[] = {Value(0.0), Value(0.0), Value(97.0), TX(3608), TX(1433)}; invoke(t87098, NM(650), SITE(56682), t87099, uint32_t(5)); }); });
(void)({ const Value t87100 = p_41194; ({ const Value t87101[] = {S37_41195, Value(95.0), made(SHAPE(1020), {listed({Value(10.0), Value(7.0), Value(4.0)}), listed({Value(2.4), Value(1.2), Value(1.0)}), listed({TX(5714), TX(5715), TX(1542)}), TX(5716)})}; invoke(t87100, NM(2431), SITE(56683), t87101, uint32_t(3)); }); });
(void)({ const Value t87102 = p_41194; ({ const Value t87103[] = {S37_41195, get(S37_41195, NM(1067), SITE(56684)), get(S37_41195, NM(252), SITE(56685)), Value(94.0), Value(3.0), TX(5716)}; invoke(t87102, NM(869), SITE(56686), t87103, uint32_t(6)); }); });
(void)({ const Value t87104 = p_41194; ({ const Value t87105[] = {S37_41195, Value(74.0), Value(12.0), TX(5714), made(SHAPE(1021), {({ Obj* t87106 = object(2); copyInto(t87106, G.DIN_190); t87106->put(NM(93), Value(0.12)); Value{t87106}; }), TX(5717)})}; invoke(t87104, NM(2432), SITE(56687), t87105, uint32_t(5)); }); });
(void)({ const Value t87107 = p_41194; ({ const Value t87108[] = {Value(0.0), Value(0.0), Value(56.0), Value(1.4), TX(5718)}; invoke(t87107, NM(306), SITE(56688), t87108, uint32_t(5)); }); });
(void)({ const Value t87109 = p_41194; ({ const Value t87110[] = {add(TX(4843), get(S37_41195, NM(2433), SITE(56689))), Value(0.0), Value(78.0), Value(7.6), TX(1529)}; invoke(t87109, NM(565), SITE(56690), t87110, uint32_t(5)); }); });
(void)({ const Value t87111 = p_41194; ({ const Value t87112[] = {(equal(get(get(D9_41196, NM(898), SITE(56691)), NM(1884), SITE(56692)), TX(2798)) ? TX(5719) : TX(4765)), Value((-34.0)), Value(62.0), Value(7.6), TX(1529), made(SHAPE(96), {Value(6.8)})}; invoke(t87111, NM(565), SITE(56693), t87112, uint32_t(6)); }); });
(void)({ const Value t87113 = p_41194; ({ const Value t87114[] = {TX(3825), Value(34.0), Value(62.0), Value(7.6), TX(1529), made(SHAPE(96), {Value(6.8)})}; invoke(t87113, NM(565), SITE(56694), t87114, uint32_t(6)); }); });
return undefined;
}
// back 6452
Value w6034(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41315 = c[0]; Value S37_41316 = c[1]; Value D9_41317 = c[2]; 
(void)({ const Value t87490 = p_41315; ({ const Value t87491[] = {Value((-60.0)), Value((-34.0)), Value(120.0), Value(104.0), Value(10.0), TX(2477), TX(5142), Value(1.2)}; invoke(t87490, NM(204), SITE(56937), t87491, uint32_t(8)); }); });
for (Walk t87492(listed({Value((-1.0)), Value(1.0)})); t87492.next();) { Value m3_41321 = t87492.now();
{
(void)({ const Value t87493 = p_41315; ({ const Value t87494[] = {Value((num(m3_41321) * 78.0)), Value(0.0), Value(81.0), TX(5142)}; invoke(t87493, NM(207), SITE(56938), t87494, uint32_t(4)); }); });
(void)({ const Value t87495 = p_41315; ({ const Value t87496[] = {Value((num(m3_41321) * 78.0)), Value(0.0), Value(79.6), ({ const Value t87497 = p_41315; ({ const Value t87498[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(80.0), TX(4812), TX(5241), TX(5792)}; invoke(t87497, NM(1031), SITE(56939), t87498, uint32_t(7)); }); })}; invoke(t87495, NM(207), SITE(56940), t87496, uint32_t(4)); }); });
(void)({ const Value t87499 = p_41315; ({ const Value t87500[] = {Value((num(m3_41321) * 78.0)), Value(0.6), Value(75.0), Value(1.0), TX(5793)}; invoke(t87499, NM(306), SITE(56941), t87500, uint32_t(5)); }); });
(void)({ const Value t87501 = p_41315; ({ const Value t87502[] = {Value((num(m3_41321) * 78.0)), Value(0.0), Value(69.0), TX(4778)}; invoke(t87501, NM(207), SITE(56942), t87502, uint32_t(4)); }); });
(void)({ const Value t87503 = p_41315; ({ const Value t87504[] = {Value((num(m3_41321) * 78.0)), Value(0.0), Value(67.0), TX(5794), TX(4777)}; invoke(t87503, NM(650), SITE(56943), t87504, uint32_t(5)); }); });
}
}
(void)({ const Value t87505 = p_41315; ({ const Value t87506[] = {Value((-15.0)), Value(28.0), Value(30.0), Value(34.0), Value(4.0), TX(4778), TX(5795), Value(1.2)}; invoke(t87505, NM(204), SITE(56944), t87506, uint32_t(8)); }); });
(void)({ const Value t87507 = p_41315; ({ const Value t87508[] = {S37_41316, Value(65.0), made(SHAPE(1060), {Value(2.0), Value(1.0), listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(5796), TX(5796), Value(0.0)}), TX(5790)})}; invoke(t87507, NM(2431), SITE(56945), t87508, uint32_t(3)); }); });
(void)({ const Value t87509 = p_41315; ({ const Value t87510[] = {S37_41316, get(S37_41316, NM(1067), SITE(56946)), get(S37_41316, NM(252), SITE(56947)), Value(64.0), Value(5.0), TX(5790)}; invoke(t87509, NM(869), SITE(56948), t87510, uint32_t(6)); }); });
(void)({ const Value t87511 = p_41315; ({ const Value t87512[] = {S37_41316, Value(44.0), Value(13.0), TX(5796), made(SHAPE(1021), {G.TALL_187, TX(5797)})}; invoke(t87511, NM(2432), SITE(56949), t87512, uint32_t(5)); }); });
(void)({ const Value t87513 = p_41315; ({ const Value t87514[] = {add(TX(4910), get(S37_41316, NM(2433), SITE(56950))), Value((-78.0)), Value(26.0), Value(7.6), TX(5798)}; invoke(t87513, NM(565), SITE(56951), t87514, uint32_t(5)); }); });
double top2_41318 = ({ Value t87515 = get(get(D9_41317, NM(898), SITE(56952)), NM(2165), SITE(56953)); (num(t87515) * num(get(G.U_107, NM(107), SITE(56954)))); }); Value st4_41319 = ({ const Value t87518 = ({ const Value t87516 = listed({Value(20.0), Value(40.0), Value(50.0), Value(100.0)}); ({ const Value t87517[] = {Value(function(w6035, "", 1, {Value(top2_41318)}, 2))}; invoke(t87516, NM(326), SITE(56955), t87517, uint32_t(1)); }); }); truthy(t87518) ? t87518 : Value(200.0); }); Value V3_41320 = made(SHAPE(1089), {Value(78.0), Value(0.0), Value((-130.0)), Value(130.0), Value((std::ceil((top2_41318 / num(st4_41319))) * num(st4_41319))), st4_41319, Value(1.0), Value(1000000000.0)});
(void)({ const Value t87519 = V3_41320; set(self, NM(2067), t87519, SITE(56956)); t87519; });
(void)({ const Value t87520 = p_41315; ({ const Value t87521[] = {V3_41320, Value(65.0), made(SHAPE(1074), {Value(2.0), Value(1.0), listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(5796), TX(5796), Value(0.0)})})}; invoke(t87520, NM(2431), SITE(56957), t87521, uint32_t(3)); }); });
(void)({ const Value t87522 = p_41315; ({ const Value t87523[] = {V3_41320, Value(45.0), Value(12.0), TX(5796), made(SHAPE(1034), {G.TALL_187})}; invoke(t87522, NM(2432), SITE(56958), t87523, uint32_t(5)); }); });
(void)({ const Value t87524 = p_41315; ({ const Value t87525[] = {Value(57.0), Value(21.0), Value(42.0), Value(19.0), Value(2.0), TX(4778), TX(5799)}; invoke(t87524, NM(204), SITE(56959), t87525, uint32_t(7)); }); });
return undefined;
}
// rings 7757
Value w6144(const Call& c) { Globals& G = *now_; (void)c;     Value wide3_41800 = c[0]; 
return ({ Value t88790 = G.RINGS_238; element(t88790, Jmax(1.0, Jmin(8.0, std::ceil((num(wide3_41800) / 1.6))))); });
}
// draw 10151
Value w6294(const Call& c) { Globals& G = *now_; (void)c;     Value P14_42589 = c[0]; Value r_42590 = c[1]; Value s2_42591 = c[2]; 
(void)({ const Value t90517 = P14_42589; ({ const Value t90518[] = {listed({listed({Value(14.0), Value((-2.0))}), listed({Value(14.0), Value(11.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(46.0), Value(11.0)}), listed({Value(46.0), Value((-2.0))})}), listed({Value(168.0), Value(104.0), Value(84.0)})}; invoke(t90517, NM(203), SITE(59114), t90518, uint32_t(2)); }); });
(void)({ const Value t90519 = P14_42589; ({ const Value t90520[] = {listed({listed({Value(13.0), Value(10.6)}), listed({Value(30.0), Value(17.0)}), listed({Value(47.0), Value(10.6)}), listed({Value(47.0), Value(11.6)}), listed({Value(30.0), Value(18.0)}), listed({Value(13.0), Value(11.6)})}), ({ const Value t90521 = P14_42589; ({ const Value t90522[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; invoke(t90521, NM(209), SITE(59115), t90522, uint32_t(1)); }); })}; invoke(t90519, NM(203), SITE(59116), t90520, uint32_t(2)); }); });
(void)({ const Value t90523 = P14_42589; ({ const Value t90524[] = {Value(18.0), Value(1.0), Value(7.0), Value(4.0), Value(3.6), Value(2.7), Value(2.7), Value(2.1), s2_42591, made(SHAPE(1109), {Value(1.0), Value(0.34), listed({Value(86.0), Value(104.0), Value(128.0)}), listed({Value(255.0), Value(176.0), Value(120.0)})})}; invoke(t90523, NM(214), SITE(59117), t90524, uint32_t(10)); }); });
for (Walk t90525(listed({Value(2.0), Value(6.6)})); t90525.next();) { Value a2_42592 = t90525.now();
(void)({ const Value t90526 = P14_42589; ({ const Value t90527[] = {a2_42592, Value((-2.0)), Value(1.5), Value(33.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t90526, NM(204), SITE(59118), t90527, uint32_t(5)); }); });
}
for (Walk t90528(listed({Value(9.0), Value(18.0)})); t90528.next();) { Value b_42593 = t90528.now();
(void)({ const Value t90529 = P14_42589; ({ const Value t90530[] = {Value(3.5), b_42593, Value(3.1), Value(0.8), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t90529, NM(204), SITE(59119), t90530, uint32_t(5)); }); });
}
(void)({ const Value t90531 = P14_42589; ({ const Value t90532[] = {Value(3.6), Value(22.0), Value(2.9), Value(7.0), listed({Value(70.0), Value(68.0), Value(66.0)}), Value(false)}; invoke(t90531, NM(204), SITE(59120), t90532, uint32_t(6)); }); });
(void)({ const Value t90533 = P14_42589; ({ const Value t90534[] = {Value(5.0), Value(24.6), Value(1.1), listed({Value(120.0), Value(96.0), Value(62.0)})}; invoke(t90533, NM(207), SITE(59121), t90534, uint32_t(4)); }); });
(void)({ const Value t90535 = P14_42589; ({ const Value t90536[] = {Value(1.6), Value(30.0), Value(7.0), Value(1.2), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t90535, NM(204), SITE(59122), t90536, uint32_t(5)); }); });
(void)({ const Value t90537[] = {P14_42589, Value(5.0), Value(31.2), Value(3.4)}; call(G.cross_360, undefined, t90537, uint32_t(4)); });
(void)({ const Value t90538 = P14_42589; ({ const Value t90539[] = {Value(8.0), Value((-2.0)), Value(6.4), Value(6.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t90538, NM(204), SITE(59123), t90539, uint32_t(5)); }); });
(void)({ const Value t90540[] = {P14_42589, Value(9.0), Value(1.0), Value(3.0), Value(1.7), Value(1.2), Value(2.0), add(s2_42591, Value(1.0)), Value(0.5)}; call(G.win_359, undefined, t90540, uint32_t(9)); });
return undefined;
}
// at11 10517
double f6325(Value p_42737, Value l_42732, Value T4_42733) { 
return ({ double t90906 = ({ Value t90905 = get(p_42737, NM(0), SITE(59355)); (num(t90905) - num(get(element(l_42732, 0.0), NM(0), SITE(59356)))); }); (t90906 / num(get(T4_42733, NM(191), SITE(59357)))); });
}
// function 13616
Value w6529(const Call& c) { (void)c;   const double n3_44290 = num(c.fn->held_()[0]);  Value e_44298 = c[0]; 
return listed({listed({Value(((((-n3_44290) * 3.8) - 1.0) - (num(e_44298) * 3.4))), Value((-0.5))}), listed({Value(((((-n3_44290) * 3.8) - 1.0) - (num(e_44298) * 3.4))), Value(1.2)})});
}
// function 14004
Value w6556(const Call& c) { Globals& G = *now_; (void)c;     Value K_44504 = c[0]; Value i_44505 = c[1]; Value T4_44506 = c[2]; 
Value g_44507 = ({ const Value t96242 = K_44504; ({ const Value t96243[] = {Value(0.3), get(T4_44506, NM(191), SITE(62953))}; invoke(t96242, NM(349), SITE(62954), t96243, uint32_t(2)); }); }); Value P14_44508 = f89(K_44504, T4_44506, made(SHAPE(1143), {g_44507})); double n3_44509 = 22.0;
for (Walk t96244(listed({Value(1.0), Value(0.0)})); t96244.next();) { Value back4_44510 = t96244.now();
{ double e_44511 = 0.0;
for (; (e_44511 < n3_44509); (e_44511 = (e_44511 + 1.0))) {
{
double a2_44512 = ({ double t96248 = ((e_44511 - (n3_44509 / 2.0)) * 25.0); (t96248 + (12.0 * num(({ const Value t96246 = T4_44506; ({ const Value t96247[] = {add(Value(1.0), back4_44510), Value(e_44511)}; invoke(t96246, NM(97), SITE(62955), t96247, uint32_t(2)); }); })))); }); double mid6_44513 = std::exp((-Jpow(((e_44511 - (n3_44509 * 0.45)) / 5.0), 2.0))); double h4_44514 = (truthy(back4_44510) ? ({ double t96253 = (26.0 + ((58.0 * mid6_44513) * num(({ const Value t96249 = T4_44506; ({ const Value t96250[] = {Value(3.0), Value(e_44511)}; invoke(t96249, NM(97), SITE(62956), t96250, uint32_t(2)); }); })))); (t96253 + (8.0 * num(({ const Value t96251 = T4_44506; ({ const Value t96252[] = {Value(4.0), Value(e_44511)}; invoke(t96251, NM(97), SITE(62957), t96252, uint32_t(2)); }); })))); }) : (12.0 + (12.0 * num(({ const Value t96254 = T4_44506; ({ const Value t96255[] = {Value(5.0), Value(e_44511)}; invoke(t96254, NM(97), SITE(62958), t96255, uint32_t(2)); }); }))))); double w_44515 = (13.0 + (11.0 * num(({ const Value t96256 = T4_44506; ({ const Value t96257[] = {add(Value(6.0), back4_44510), Value(e_44511)}; invoke(t96256, NM(97), SITE(62959), t96257, uint32_t(2)); }); })))); Value q2_44516 = ({ Value t96260 = listed({listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(168.0), Value(172.0), Value(174.0)}), listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(176.0), Value(160.0), Value(146.0)}), listed({Value(150.0), Value(160.0), Value(166.0)})}); element(t96260, double(i32((num(({ const Value t96258 = T4_44506; ({ const Value t96259[] = {add(Value(8.0), back4_44510), Value(e_44511)}; invoke(t96258, NM(97), SITE(62960), t96259, uint32_t(2)); }); })) * 5.0)) | i32(0.0))); });
if (less(({ const Value t96261 = T4_44506; ({ const Value t96262[] = {add(Value(10.0), back4_44510), Value(e_44511)}; invoke(t96261, NM(97), SITE(62961), t96262, uint32_t(2)); }); }), Value(0.12), 0)) {
continue;
}
(void)({ const Value t96263 = P14_44508; ({ const Value t96264[] = {Value(a2_44512), Value((-4.0)), Value(w_44515), Value((h4_44514 + 4.0)), q2_44516}; invoke(t96263, NM(204), SITE(62962), t96264, uint32_t(5)); }); });
if ((!truthy(back4_44510) && less(({ const Value t96265 = T4_44506; ({ const Value t96266[] = {Value(12.0), Value(e_44511)}; invoke(t96265, NM(97), SITE(62963), t96266, uint32_t(2)); }); }), Value(0.55), 0))) {
(void)({ const Value t96267 = P14_44508; ({ const Value t96268[] = {listed({listed({Value((a2_44512 - 0.5)), Value((h4_44514 - 0.2))}), listed({Value((a2_44512 + 3.0)), Value((h4_44514 + 5.0))}), listed({Value(((a2_44512 + w_44515) - 3.0)), Value((h4_44514 + 5.0))}), listed({Value(((a2_44512 + w_44515) + 0.5)), Value((h4_44514 - 0.2))})}), ({ const Value t96269 = P14_44508; ({ const Value t96270[] = {G.TILE_266}; invoke(t96269, NM(209), SITE(62964), t96270, uint32_t(1)); }); })}; invoke(t96267, NM(203), SITE(62965), t96268, uint32_t(2)); }); });
} else {
(void)({ const Value t96271 = P14_44508; ({ const Value t96272[] = {Value((a2_44512 + (w_44515 * 0.3))), Value(h4_44514), Value((w_44515 * 0.3)), Value(2.6), q2_44516, Value(false)}; invoke(t96271, NM(204), SITE(62966), t96272, uint32_t(6)); }); });
}
(void)({ const Value t96273 = P14_44508; ({ const Value t96274[] = {Value((a2_44512 + 1.6)), Value(2.0), Value(std::floor(((w_44515 - 2.0) / 3.6))), Value(Jmax(1.0, std::floor(((h4_44514 - 4.0) / 3.4)))), Value(3.6), Value(3.4), Value(2.0), Value(1.7), ({ Value t96276 = ({ Value t96275 = get(i_44505, NM(72), SITE(62967)); add(t96275, Value(e_44511)); }); add(t96276, Value((num(back4_44510) * 40.0))); }), made(SHAPE(1110), {Value(0.94)})}; invoke(t96273, NM(214), SITE(62968), t96274, uint32_t(10)); }); });
if (truthy(({ const Value t96277 = back4_44510; !truthy(t96277) ? t96277 : Value((h4_44514 > 58.0)); }))) {
(void)({ const Value t96278 = P14_44508; ({ const Value t96279[] = {Value((a2_44512 + (w_44515 / 2.0))), Value((h4_44514 + 3.0)), Value(1.8), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t96278, NM(217), SITE(62969), t96279, uint32_t(4)); }); });
}
}
} }
}
(void)({ const Value t96280 = P14_44508; ({ const Value t96281[] = {Value((-58.0)), Value(function(w6557, "", 0, {K_44504, T4_44506, g_44507, i_44505}, 2))}; invoke(t96280, NM(200), SITE(62970), t96281, uint32_t(2)); }); });
return undefined;
}
// function 14376
Value w6595(const Call& c) { Globals& G = *now_; (void)c;   const Value name_44788 = c.fn->held_()[0];  Value K_44789 = c[0]; Value l_44790 = c[1]; Value T4_44791 = c[2]; 
Value p_44792 = element(l_44790, 0.0);
if (less(({ const Value t96869 = get(K_44789, NM(62), SITE(63287)); ({ const Value t96870[] = {get(p_44792, NM(76), SITE(63288)), get(T4_44791, NM(74), SITE(63289))}; invoke(t96869, NM(425), SITE(63290), t96870, uint32_t(2)); }); }), Value(1.0), 0)) {
return undefined;
}
Value G14_44793 = ({ Value t96871 = G.ROWG_456; element(t96871, add(name_44788, get(T4_44791, NM(74), SITE(63291)))); }); Value church2_44794 = ({ const Value t96874 = ({ const Value t96872 = G14_44793; !truthy(t96872) ? t96872 : Value(!truthy(get(K_44789, NM(1556), SITE(63292)))); }); !truthy(t96874) ? t96874 : ({ const Value t96873[] = {K_44789, get(T4_44791, NM(74), SITE(63293)), get(T4_44791, NM(192), SITE(63294)), G14_44793}; call(G.kindAt_373, undefined, t96873, uint32_t(4)); }); });
if (truthy(church2_44794)) {
{
Value w_44797 = get(element(G.CHURCH_366, church2_44794), NM(32), SITE(63295)); Value P15_44798 = f89(K_44789, made(SHAPE(29), {Value(({ Value t96876 = get(p_44792, NM(0), SITE(63296)); (num(t96876) - ({ double t96875 = (num(w_44797) / 2.0); (t96875 * num(get(T4_44791, NM(191), SITE(63297)))); })); })), get(p_44792, NM(33), SITE(63298)), get(T4_44791, NM(191), SITE(63299)), ({ const Value t96877[] = {K_44789, get(T4_44791, NM(74), SITE(63300))}; call(G.near22_458, undefined, t96877, uint32_t(2)); }), get(T4_44791, NM(196), SITE(63301)), get(T4_44791, NM(97), SITE(63302))}), undefined);
(void)({ const Value t96878 = element(G.CHURCH_366, church2_44794); ({ const Value t96879[] = {P15_44798, get(T4_44791, NM(97), SITE(63303)), Value(double(i32(num(get(T4_44791, NM(192), SITE(63304)))) & i32(4095.0)))}; invoke(t96878, NM(271), SITE(63305), t96879, uint32_t(3)); }); });
return undefined;
}
}
Value k_44795 = ({ Value t96885 = element(G.SET_455, name_44788); element(t96885, ({ Value t96884 = ({ double t96883 = ({ double t96882 = ({ double t96881 = (num(get(T4_44791, NM(192), SITE(63306))) * 5.0); (t96881 + double(i32((num(({ const Value t96880[] = {get(get(K_44789, NM(90), SITE(63307)), NM(72), SITE(63308)), add(Value(1790.0), get(T4_44791, NM(74), SITE(63309))), Value(double(i32((num(get(T4_44791, NM(192), SITE(63310))) / 11.0)) | i32(0.0)))}; call(G.hash_29, undefined, t96880, uint32_t(3)); })) * 11.0)) | i32(0.0))); }); Jmod(t96882, num(lengthOf(element(G.SET_455, name_44788), SITE(63311)))); }); add(Value(t96883), lengthOf(element(G.SET_455, name_44788), SITE(63312))); }); Jmod(num(t96884), num(lengthOf(element(G.SET_455, name_44788), SITE(63313)))); })); }); Value P14_44796 = ({ Value t96889 = made(SHAPE(29), {get(p_44792, NM(0), SITE(63314)), get(p_44792, NM(33), SITE(63315)), get(T4_44791, NM(191), SITE(63316)), ({ const Value t96886[] = {K_44789, get(T4_44791, NM(74), SITE(63317))}; call(G.near22_458, undefined, t96886, uint32_t(2)); }), get(T4_44791, NM(196), SITE(63318)), get(T4_44791, NM(97), SITE(63319))}); f89(K_44789, t96889, made(SHAPE(171), {Value((less(({ const Value t96887 = T4_44791; ({ const Value t96888[] = {Value(9.0)}; invoke(t96887, NM(97), SITE(63320), t96888, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); });
(void)({ const Value t96890 = get(T4_44791, NM(191), SITE(63321)); set(P14_44796, NM(191), t96890, SITE(63322)); t96890; });
(void)({ const Value t96891 = G.KIND3_454; const Value t96892 = element(t96891, k_44795); ({ const Value t96893[] = {P14_44796, get(T4_44791, NM(97), SITE(63323)), Value(double(i32(num(get(T4_44791, NM(192), SITE(63324)))) & i32(4095.0)))}; call(t96892, t96891, t96893, uint32_t(3)); }); });
return undefined;
}
// function 14398
Value w6600(const Call& c) { (void)c;   const Value l_44810 = c.fn->held_()[0]; const Value T4_44811 = c.fn->held_()[1];  Value p_44815 = c[0]; 
return listed({listed({Value(({ double t96930 = ({ Value t96929 = get(p_44815, NM(0), SITE(63358)); (num(t96929) - num(get(element(l_44810, 0.0), NM(0), SITE(63359)))); }); (t96930 / num(get(T4_44811, NM(191), SITE(63360)))); })), Value((-0.2))}), listed({Value(({ double t96932 = ({ Value t96931 = get(p_44815, NM(0), SITE(63361)); (num(t96931) - num(get(element(l_44810, 0.0), NM(0), SITE(63362)))); }); (t96932 / num(get(T4_44811, NM(191), SITE(63363)))); })), Value(1.0)})});
}
// function 14565
Value w6620(const Call& c) { (void)c;   const Value own8_44903 = c.fn->held_()[0];  Value q2_44906 = c[0]; 
return Value(!truthy(({ const Value t97059 = own8_44903; ({ const Value t97060[] = {q2_44906}; invoke(t97059, NM(241), SITE(63426), t97060, uint32_t(1)); }); })));
}
// function 14842
Value w6633(const Call& c) { Globals& G = *now_; (void)c;   const Value k_44945 = c.fn->held_()[0];  Value K_44946 = c[0]; Value i_44947 = c[1]; Value T4_44948 = c[2]; 
if (truthy(({ const Value t97180[] = {K_44946, i_44947, get(i_44947, NM(74), SITE(63519))}; call(G.wet2_482, undefined, t97180, uint32_t(3)); }))) {
(void)({ const Value t97181 = G.sights2_436; const Value t97182 = element(t97181, k_44945); ({ const Value t97183[] = {K_44946, i_44947, T4_44948}; call(t97182, t97181, t97183, uint32_t(3)); }); });
}
return undefined;
}
// bikes 15509
Value w6683(const Call& c) { Globals& G = *now_; (void)c;     Value K_45120 = c[0]; Value q2_45121 = c[1]; Value T4_45122 = c[2]; 
Value P14_45123 = f89(K_45120, T4_45122, undefined);
(void)({ const Value t97526 = P14_45123; ({ const Value t97527[] = {listed({listed({listed({Value((-4.0)), Value(0.7)}), listed({Value(4.0), Value(0.7)})})}), get(P14_45123, NM(196), SITE(63750)), Value(1.2)}; invoke(t97526, NM(205), SITE(63751), t97527, uint32_t(3)); }); });
{ double e_45124 = 0.0;
for (; (e_45124 < 7.0); (e_45124 = (e_45124 + 1.0))) {
{
double a2_45125 = ((-3.6) + (e_45124 * 1.2));
(void)({ const Value t97529 = P14_45123; ({ const Value t97530[] = {Value((a2_45125 - 0.3)), Value(0.34), Value(0.33), null}; invoke(t97529, NM(207), SITE(63752), t97530, uint32_t(4)); }); });
(void)({ const Value t97531 = P14_45123; ({ const Value t97532[] = {Value((a2_45125 + 0.55)), Value(0.34), Value(0.33), null}; invoke(t97531, NM(207), SITE(63753), t97532, uint32_t(4)); }); });
(void)({ const Value t97533 = P14_45123; ({ const Value t97534[] = {listed({listed({listed({Value((a2_45125 - 0.3)), Value(0.34)}), listed({Value(a2_45125), Value(0.8)}), listed({Value((a2_45125 + 0.45)), Value(0.8)}), listed({Value((a2_45125 + 0.55)), Value(0.34)})}), listed({listed({Value(a2_45125), Value(0.8)}), listed({Value((a2_45125 + 0.2)), Value(0.34)}), listed({Value((a2_45125 + 0.45)), Value(0.8)})})}), ({ Value t97535 = listed({listed({Value(180.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(100.0), Value(150.0)}), listed({Value(200.0), Value(170.0), Value(70.0)})}); element(t97535, Jmod(e_45124, 3.0)); }), Value(1.2)}; invoke(t97533, NM(205), SITE(63754), t97534, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t97538 = ({ const Value t97536[] = {K_45120}; call(G.out_496, undefined, t97536, uint32_t(1)); }); !truthy(t97538) ? t97538 : ({ const Value t97537[] = {K_45120}; call(G.warm2_497, undefined, t97537, uint32_t(1)); }); }))) {
{
Value g_45126 = ({ const Value t97539[] = {K_45120, Value(60.0), Value(4.2), Value((num(({ const Value t97540 = T4_45122; ({ const Value t97541[] = {Value(1.0)}; invoke(t97540, NM(97), SITE(63755), t97541, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t97539, uint32_t(4)); });
(void)({ const Value t97542[] = {K_45120, q2_45121, ({ Value t97543 = get(q2_45121, NM(81), SITE(63756)); add(t97543, get(g_45126, NM(0), SITE(63757))); }), get(g_45126, NM(85), SITE(63758)), get(g_45126, NM(1204), SITE(63759)), Value(1.0)}; call(G.cyc_499, undefined, t97542, uint32_t(6)); });
(void)({ const Value t97544[] = {K_45120, q2_45121, Value(({ Value t97546 = ({ Value t97545 = get(q2_45121, NM(81), SITE(63760)); add(t97545, get(g_45126, NM(0), SITE(63761))); }); (num(t97546) - (num(get(g_45126, NM(85), SITE(63762))) * 3.0)); })), get(g_45126, NM(85), SITE(63763)), get(g_45126, NM(1204), SITE(63764)), Value(2.0)}; call(G.cyc_499, undefined, t97544, uint32_t(6)); });
}
}
return undefined;
}
// pinkpipes 15798
Value w6707(const Call& c) { Globals& G = *now_; (void)c;     Value K_45289 = c[0]; Value q2_45290 = c[1]; Value T4_45291 = c[2]; 
Value P14_45292 = f89(K_45289, T4_45291, undefined); Value l_45293 = listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.2)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-5.0)), Value(4.6)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.0), Value(1.2)}), listed({Value(9.0), Value(1.2)})});
(void)({ const Value t97970 = P14_45292; ({ const Value t97971[] = {listed({l_45293}), get(T4_45291, NM(196), SITE(64016)), Value(Jmax(3.4, (0.5 * num(get(T4_45291, NM(191), SITE(64017))))))}; invoke(t97970, NM(205), SITE(64018), t97971, uint32_t(3)); }); });
(void)({ const Value t97972 = P14_45292; ({ const Value t97973[] = {listed({l_45293}), listed({Value(214.0), Value(130.0), Value(160.0)}), Value(Jmax(2.2, (0.36 * num(get(T4_45291, NM(191), SITE(64019))))))}; invoke(t97972, NM(205), SITE(64020), t97973, uint32_t(3)); }); });
for (Walk t97974(({ const Value t97976 = l_45293; ({ const Value t97977[] = {Value(1.0), Value((-1.0))}; invoke(t97976, NM(187), SITE(64021), t97977, uint32_t(2)); }); })); t97974.next();) { const Value t97975 = listOf(t97974.now()); Value a2_45294 = element(t97975, 0.0); Value b_45295 = element(t97975, 1.0);
(void)({ const Value t97978 = P14_45292; ({ const Value t97979[] = {a2_45294, b_45295, Value(0.3), listed({Value(204.0), Value(118.0), Value(150.0)})}; invoke(t97978, NM(207), SITE(64022), t97979, uint32_t(4)); }); });
}
(void)({ const Value t97980 = P14_45292; ({ const Value t97981[] = {Value(3.4), Value(0.0), Value(3.0), Value(2.4), listed({Value(220.0), Value(160.0), Value(60.0)})}; invoke(t97980, NM(204), SITE(64023), t97981, uint32_t(5)); }); });
(void)({ const Value t97982 = P14_45292; ({ const Value t97983[] = {Value(3.7), Value(1.2), Value(1.1), Value(0.8), listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t97982, NM(204), SITE(64024), t97983, uint32_t(5)); }); });
{ double e_45296 = 0.0;
for (; (e_45296 < 4.0); (e_45296 = (e_45296 + 1.0))) {
{
(void)({ const Value t97985 = P14_45292; ({ const Value t97986[] = {Value(((-4.0) + (e_45296 * 1.5))), Value(0.7), Value(1.2), Value(0.3), (truthy(double(i32(e_45296) & i32(1.0))) ? listed({Value(230.0), Value(230.0), Value(224.0)}) : listed({Value(200.0), Value(50.0), Value(44.0)})), Value(false)}; invoke(t97985, NM(204), SITE(64025), t97986, uint32_t(6)); }); });
(void)({ const Value t97987 = P14_45292; ({ const Value t97988[] = {listed({listed({listed({Value(((-3.9) + (e_45296 * 1.5))), Value(0.0)}), listed({Value(((-3.9) + (e_45296 * 1.5))), Value(0.7)})})}), get(P14_45292, NM(196), SITE(64026)), Value(0.9)}; invoke(t97987, NM(205), SITE(64027), t97988, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t97989[] = {K_45289}; call(G.out_496, undefined, t97989, uint32_t(1)); }))) {
(void)({ const Value t97990 = K_45289; ({ const Value t97991[] = {Value((num(get(q2_45290, NM(81), SITE(64028))) - 0.6)), get(q2_45290, NM(74), SITE(64029)), made(SHAPE(1128), {TX(6102), TX(6102), Value(4.0), TX(6106), TX(608), Value(1.0)})}; invoke(t97990, NM(96), SITE(64030), t97991, uint32_t(3)); }); });
}
return undefined;
}
// function 15970
Value w6723(const Call& c) { (void)c;     Value a2_45399 = c[0]; 
return listed({listed({a2_45399, Value(0.0)}), listed({a2_45399, Value(1.1)})});
}
// flash 18510
Value w6825(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T4_45753 = get(self, NM(798), SITE(64849)); Value s2_45754 = get(T4_45753, NM(81), SITE(64850));
(void)({ const double t99170 = Jmin(6.0, num(add(get(self, NM(2051), SITE(64851)), Value(1.0)))); set(self, NM(2051), Value(t99170), SITE(64852)); t99170; });
if (less(get(self, NM(2051), SITE(64853)), Value(4.0), 1)) {
return undefined;
}
(void)({ const Value t99171 = self; ({ const Value t99172[] = {Value(true)}; invoke(t99171, NM(492), SITE(64854), t99172, uint32_t(1)); }); });
double n3_45755 = 0.0;
for (Walk t99173(get(T4_45753, NM(156), SITE(64855))); t99173.next();) { Value o_45756 = t99173.now();
{
double d_45757 = (num(get(o_45756, NM(81), SITE(64856))) - num(s2_45754));
if (truthy(({ const Value t99179 = ({ const Value t99177 = ({ const Value t99174 = get(o_45756, NM(497), SITE(64857)); truthy(t99174) ? t99174 : get(o_45756, NM(547), SITE(64858)); }); truthy(t99177) ? t99177 : ({ const Value t99175 = G.SILENT_594; ({ const Value t99176[] = {get(o_45756, NM(107), SITE(64859))}; invoke(t99175, NM(10), SITE(64860), t99176, uint32_t(1)); }); }); }); truthy(t99179) ? t99179 : Value(!truthy((less(get(o_45756, NM(85), SITE(64862)), Value(0.0), 0) ? Value(((d_45757 > 12.0) && (d_45757 < 150.0))) : ({ const Value t99178 = get(o_45756, NM(499), SITE(64861)); !truthy(t99178) ? t99178 : Value((std::fabs(d_45757) < 25.0)); })))); }))) {
continue;
}
if (((n3_45755 < 2.0) && ({ Value t99182 = ({ const Value t99180 = self; invoke(t99180, NM(1274), SITE(64863), nullptr, uint32_t(0)); }); less(t99182, ({ const Value t99181 = get(get(get(self, NM(1121), SITE(64864)), NM(1790), SITE(64865)), NM(804), SITE(64866)); !t99181.none() ? t99181 : Value(0.22); }), 0); }))) {
{
(n3_45755 = (n3_45755 + 1.0));
(void)({ const Value t99183 = get(self, NM(1837), SITE(64867)); ({ const Value t99184[] = {made(SHAPE(1186), {o_45756, Value((0.4 + (0.7 * num(({ const Value t99185 = self; invoke(t99185, NM(1274), SITE(64868), nullptr, uint32_t(0)); }))))), Value(function(w6826, "do", 1, {}, 2))})}; invoke(t99183, NM(5), SITE(64869), t99184, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 20490
Value w7007(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_46684 = c[0]; 
return ({ const bool t101722 = !truthy(element(q2_46684, 3.0)); t101722 ? Value(t101722) : ({ const Value t101719 = q2_46684; const Value t101720 = element(t101719, Value(3.0)); ({ const Value t101721[] = {get(self, NM(907), SITE(67520))}; call(t101720, t101719, t101721, uint32_t(1)); }); }); });
}
// step 20627
Value w7022(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_46772 = c[0]; 
if (truthy(({ const Value t101929 = get(st4_46772, NM(820), SITE(67755)); truthy(t101929) ? t101929 : Value((std::fabs(({ Value t101928 = get(st4_46772, NM(81), SITE(67756)); (num(t101928) - num(get(self, NM(81), SITE(67757)))); })) > 400.0)); }))) {
(void)({ const bool t101930 = false; set(self, NM(1661), Value(t101930), SITE(67758)); t101930; });
} else {
if (truthy(({ const Value t101932 = ({ const Value t101931 = get(get(self, NM(522), SITE(67759)), NM(171), SITE(67760)); !truthy(t101931) ? t101931 : Value(!truthy(get(st4_46772, NM(522), SITE(67761)))); }); !truthy(t101932) ? t101932 : Value(!equal(get(get(self, NM(522), SITE(67762)), NM(107), SITE(67763)), null)); }))) {
(void)({ const bool t101933 = true; set(self, NM(1661), Value(t101933), SITE(67764)); t101933; });
} else {
if (truthy(({ const Value t101936 = ({ const Value t101934 = get(self, NM(1661), SITE(67765)); !truthy(t101934) ? t101934 : Value(equal(get(get(self, NM(522), SITE(67766)), NM(107), SITE(67767)), null)); }); !truthy(t101936) ? t101936 : Value(({ Value t101935 = get(self, NM(892), SITE(67768)); less(t101935, Value((num(get(self, NM(1364), SITE(67769))) - 0.7)), 0); })); }))) {
{
(void)({ const bool t101937 = false; set(self, NM(1661), Value(t101937), SITE(67770)); t101937; });
(void)({ const bool t101938 = ((!truthy(get(self, NM(901), SITE(67771))) && less(get(get(self, NM(522), SITE(67772)), NM(156), SITE(67773)), Value(0.0), 1)) && less(get(self, NM(1364), SITE(67774)), Value(1.0), 1)); set(self, NM(37), Value(t101938), SITE(67775)); t101938; });
(void)({ const double t101939 = 0.0; set(self, NM(886), Value(t101939), SITE(67776)); t101939; });
(void)({ const double t101940 = 0.0; set(self, NM(882), Value(t101940), SITE(67777)); t101940; });
}
}
}
}
(void)({ Value t101943 = get(self, NM(522), SITE(67780)); ({ const Value t101942 = ({ const bool t101941 = !!truthy(get(st4_46772, NM(522), SITE(67778))); t101941 ? Value(t101941) : get(self, NM(1661), SITE(67779)); }); set(t101943, NM(171), t101942, SITE(67781)); t101942; }); });
const Value t101944 = st4_46772; needObject(t101944); Value s2_46773 = get(t101944, NM(81), SITE(67782)); Value v_46774 = get(t101944, NM(141), SITE(67783)); Value time_46775 = get(t101944, NM(94), SITE(67784)); Value w_46776 = get(self, NM(32), SITE(67785)); double a2_46777 = std::fabs(num(v_46774)); Value R3_46778 = add(({ const Value t101946 = ({ const Value t101945 = get(st4_46772, NM(305), SITE(67786)); truthy(t101945) ? t101945 : Value(260.0); }); set(self, NM(305), t101946, SITE(67787)); t101946; }), Value((a2_46777 * 2.5))); double back4_46779 = (170.0 + a2_46777);
double dt_46780 = (equal(get(self, NM(94), SITE(67789)), null) ? 9.0 : (num(time_46775) - num(get(self, NM(94), SITE(67788)))));
(void)({ const Value t101947 = get(st4_46772, NM(179), SITE(67790)); set(self, NM(179), t101947, SITE(67791)); t101947; });
(void)({ const Value t101949 = ({ Obj* t101948 = object(4); t101948->put(NM(300), Value(0.0)); t101948->put(NM(1369), Value(false)); copyInto(t101948, get(st4_46772, NM(907), SITE(67792))); t101948->put(NM(179), get(st4_46772, NM(179), SITE(67793))); Value{t101948}; }); set(self, NM(907), t101949, SITE(67794)); t101949; });
(void)({ const Value t101950 = get(st4_46772, NM(1365), SITE(67795)); set(self, NM(1365), t101950, SITE(67796)); t101950; });
(void)({ const Value t101952 = ({ const Value t101951 = get(st4_46772, NM(11), SITE(67797)); truthy(t101951) ? t101951 : Value(4.6); }); set(self, NM(11), t101952, SITE(67798)); t101952; });
bool jump_46781 = (std::fabs(({ double t101953 = (num(s2_46773) - num(get(self, NM(81), SITE(67799)))); (t101953 - (num(v_46774) * dt_46780)); })) > (25.0 + (a2_46777 * 0.5)));
(void)({ const Value t101954 = time_46775; set(self, NM(94), t101954, SITE(67800)); t101954; });
Value here3_46782 = ({ const Value t101955 = w_46776; ({ const Value t101956[] = {s2_46773, ({ const Value t101957 = get(st4_46772, NM(93), SITE(67801)); truthy(t101957) ? t101957 : Value(0.0); })}; invoke(t101955, NM(6), SITE(67802), t101956, uint32_t(2)); }); }); bool moto2_46783 = ({ const bool t101958 = equal(get(here3_46782, NM(385), SITE(67803)), TX(161)); set(self, NM(1041), Value(t101958), SITE(67804)); t101958; });
(void)({ const Value t101961 = ({ const Value t101959 = w_46776; ({ const Value t101960[] = {s2_46773}; invoke(t101959, NM(87), SITE(67805), t101960, uint32_t(1)); }); }); set(self, NM(442), t101961, SITE(67806)); t101961; });
(void)({ const Value t101963 = ({ const Value t101962[] = {get(self, NM(442), SITE(67807)), Value(1.0)}; call(G.lanesOf_44, undefined, t101962, uint32_t(2)); }); set(self, NM(1364), t101963, SITE(67808)); t101963; });
(void)({ const Value t101964 = get(get(self, NM(522), SITE(67809)), NM(616), SITE(67810)); ({ const Value t101965[] = {here3_46782, get(get(self, NM(907), SITE(67811)), NM(300), SITE(67812)), ({ Value t101967; t101967 = ({ const Value t101968 = w_46776; const Value t101969 = get(t101968, NM(20), SITE(67813)); if (t101969.none()) goto L101966; ({ const Value t101970[] = {s2_46773}; call(t101969, t101968, t101970, uint32_t(1)); }); }); L101966: t101967; })}; invoke(t101964, NM(1863), SITE(67814), t101965, uint32_t(3)); }); });
double busy3_46784 = ({ double t101979 = ({ Value t101974 = ({ const Value t101971 = get(st4_46772, NM(14), SITE(67815)); !t101971.none() ? t101971 : Value(1.0); }); (num(t101974) * num(({ const Value t101973 = get(({ Value t101972 = get(get(w_46776, NM(62), SITE(67816)), NM(365), SITE(67817)); element(t101972, get(here3_46782, NM(348), SITE(67818))); }), NM(14), SITE(67819)); !t101973.none() ? t101973 : Value(1.0); }))); }); (t101979 * num(({ const Value t101975[] = {Value(1.0), ({ const Value t101978 = get(get(self, NM(798), SITE(67820)), NM(292), SITE(67821)); !t101978.none() ? t101978 : Value(Jmin(0.95, (num(({ const Value t101976 = self; ({ const Value t101977[] = {get(st4_46772, NM(93), SITE(67822))}; invoke(t101976, NM(292), SITE(67823), t101977, uint32_t(1)); }); })) * (moto2_46783 ? 1.0 : 1.4)))); }), get(st4_46772, NM(179), SITE(67824))}; call(G.mix_26, undefined, t101975, uint32_t(3)); }))); }); double flow2_46785 = ((num(({ const Value t101981 = ({ Value t101980 = get(get(self, NM(798), SITE(67825)), NM(2598), SITE(67826)); element(t101980, get(here3_46782, NM(385), SITE(67827))); }); truthy(t101981) ? t101981 : Value(150.0); })) / 3600.0) * busy3_46784);
(void)({ const double t101982 = busy3_46784; set(self, NM(891), Value(t101982), SITE(67828)); t101982; });
(void)({ const double t101984 = Jmax(0.0, num(({ const Value t101983 = get(st4_46772, NM(200), SITE(67829)); truthy(t101983) ? t101983 : Value(0.0); }))); set(self, NM(200), Value(t101984), SITE(67830)); t101984; });
Value lamps3_46786 = get(st4_46772, NM(218), SITE(67831));
(void)({ const bool t101985 = (((!!truthy(lamps3_46786) && !(less(get(lamps3_46786, NM(423), SITE(67832)), Value(0.05), 1) || less(get(lamps3_46786, NM(401), SITE(67833)), Value(0.05), 1))) && (less(get(st4_46772, NM(179), SITE(67834)), Value(0.35), 1) || !!truthy(get(here3_46782, NM(427), SITE(67835))))) && !truthy(get(st4_46772, NM(820), SITE(67836)))); set(self, NM(2506), Value(t101985), SITE(67837)); t101985; });
(void)({ const bool t101986 = (equal(get(st4_46772, NM(1366), SITE(67838)), Value(false)) && !truthy(get(st4_46772, NM(820), SITE(67839)))); set(self, NM(1993), Value(t101986), SITE(67840)); t101986; });
(void)({ const Value t101988 = (((a2_46777 < 3.0) && (dt_46780 < 2.0)) ? ({ Value t101987 = get(self, NM(1748), SITE(67841)); add(t101987, Value(Jmax(0.0, dt_46780))); }) : Value(0.0)); set(self, NM(1748), t101988, SITE(67842)); t101988; });
if (truthy(lamps3_46786)) {
{
if (((less(get(lamps3_46786, NM(401), SITE(67843)), Value(0.3), 1) && less(get(self, NM(401), SITE(67844)), Value(0.3), 2)) && !truthy(get(st4_46772, NM(820), SITE(67845))))) {
(void)({ const Value t101989 = get(self, NM(1296), SITE(67846)); invoke(t101989, NM(543), SITE(67847), nullptr, uint32_t(0)); });
}
(void)({ const Value t101991 = ({ const Value t101990 = get(lamps3_46786, NM(401), SITE(67848)); truthy(t101990) ? t101990 : Value(0.0); }); set(self, NM(401), t101991, SITE(67849)); t101991; });
}
}
if ((((dt_46780 < 0.0) || (dt_46780 > 2.0)) || jump_46781)) {
{
(void)({ const double t101992 = 0.0; set(get(self, NM(156), SITE(67850)), NM(7), Value(t101992), SITE(67851)); t101992; });
(void)({ const double t101993 = Jmod(((std::fabs(Jround(num(s2_46773))) * 7.0) + Jround(num(time_46775))), 100000.0); set(self, NM(86), Value(t101993), SITE(67852)); t101993; });
(void)(dt_46780 = 0.0);
(void)({ const Value t101995 = ({ const Value t101994 = v_46774; set(self, NM(141), t101994, SITE(67853)); t101994; }); set(self, NM(1084), t101995, SITE(67854)); t101995; });
(void)({ const Value t101996 = get(self, NM(499), SITE(67855)); invoke(t101996, NM(1313), SITE(67856), nullptr, uint32_t(0)); });
(void)({ const Value t101997 = get(self, NM(802), SITE(67857)); invoke(t101997, NM(1313), SITE(67858), nullptr, uint32_t(0)); });
(void)({ const Value t101998 = get(self, NM(1763), SITE(67859)); invoke(t101998, NM(1313), SITE(67860), nullptr, uint32_t(0)); });
(void)({ const Value t101999 = get(self, NM(522), SITE(67861)); invoke(t101999, NM(1313), SITE(67862), nullptr, uint32_t(0)); });
(void)({ const bool t102000 = false; set(self, NM(1661), Value(t102000), SITE(67863)); t102000; });
(void)({ Value t102002 = get(self, NM(522), SITE(67865)); ({ const bool t102001 = !!truthy(get(st4_46772, NM(522), SITE(67864))); set(t102002, NM(171), Value(t102001), SITE(67866)); t102001; }); });
(void)({ const double t102005 = ({ const double t102004 = ({ const double t102003 = 0.0; set(self, NM(1431), Value(t102003), SITE(67867)); t102003; }); set(self, NM(1432), Value(t102004), SITE(67868)); t102004; }); set(self, NM(892), Value(t102005), SITE(67869)); t102005; });
(void)({ const double t102006 = 99.0; set(self, NM(2320), Value(t102006), SITE(67870)); t102006; });
double q0_46787 = (num(v_46774) * 8.0); Value per_46788 = ({ const Value t102007 = self; ({ const Value t102008[] = {here3_46782}; invoke(t102007, NM(1834), SITE(67871), t102008, uint32_t(1)); }); });
(void)({ const double t102009 = (num(s2_46773) - q0_46787); set(self, NM(81), Value(t102009), SITE(67872)); t102009; });
(void)({ const bool t102010 = (a2_46777 < 0.5); set(self, NM(77), Value(t102010), SITE(67873)); t102010; });
if (truthy(({ const Value t102011 = get(self, NM(77), SITE(67874)); !truthy(t102011) ? t102011 : Value(!truthy(get(st4_46772, NM(820), SITE(67875)))); }))) {
(void)({ const double t102013 = ({ const double t102012 = (-1.0); set(self, NM(1432), Value(t102012), SITE(67876)); t102012; }); set(self, NM(892), Value(t102013), SITE(67877)); t102013; });
}
if (truthy(flow2_46785)) {
{
for (Walk t102014(listed({Value((-1.0)), Value(1.0)})); t102014.next();) { Value dir_46791 = t102014.now();
{ double q2_46792 = ({ double t102016 = (num(s2_46773) - 130.0); (t102016 - (less(dir_46791, Value(0.0), 0) ? 0.0 : q0_46787)); });
for (; ({ double t102018 = q2_46792; less(Value(t102018), ({ Value t102017 = add(add(s2_46773, get(self, NM(305), SITE(67878))), Value(40.0)); add(t102017, Value((less(dir_46791, Value(0.0), 0) ? (num(per_46788) * 8.0) : 0.0))); }), 0); }); (void)(q2_46792 = (q2_46792 + 14.0))) {
if (({ Value t102020 = ({ const Value t102019 = self; invoke(t102019, NM(1274), SITE(67879), nullptr, uint32_t(0)); }); less(t102020, Value(((flow2_46785 / num(per_46788)) * 14.0)), 0); })) {
(void)({ const Value t102021 = self; ({ const Value t102022[] = {Value(q2_46792), dir_46791, ({ const Value t102023 = w_46776; ({ const Value t102024[] = {Value(q2_46792), Value(0.0)}; invoke(t102023, NM(6), SITE(67880), t102024, uint32_t(2)); }); }), Value(0.0), get(st4_46772, NM(1365), SITE(67881))}; invoke(t102021, NM(432), SITE(67882), t102022, uint32_t(5)); }); });
}
} }
}
}
}
{ double i_46793 = (num(lengthOf(get(self, NM(156), SITE(67883)), SITE(67884))) - 1.0);
for (; (i_46793 >= 0.0); (i_46793 = (i_46793 - 1.0))) {
if ((less(get(({ Value t102026 = get(self, NM(156), SITE(67885)); element(t102026, i_46793); }), NM(85), SITE(67886)), Value(0.0), 1) && (std::fabs(({ Value t102028 = get(({ Value t102027 = get(self, NM(156), SITE(67887)); element(t102027, i_46793); }), NM(81), SITE(67888)); (num(t102028) - num(get(self, NM(81), SITE(67889)))); })) < 16.0))) {
(void)({ const Value t102029 = get(self, NM(156), SITE(67890)); ({ const Value t102030[] = {Value(i_46793), Value(1.0)}; invoke(t102029, NM(284), SITE(67891), t102030, uint32_t(2)); }); });
}
} }
Value calm2_46789 = lengthOf(get(self, NM(1299), SITE(67892)), SITE(67893)); Value quiet3_46790 = get(get(self, NM(1296), SITE(67894)), NM(1971), SITE(67895));
(void)({ const double t102031 = 1000000000000.0; set(get(self, NM(1296), SITE(67896)), NM(1971), Value(t102031), SITE(67897)); t102031; });
{ double t_46794 = 8.0;
for (; (t_46794 > 0.000001); (void)(t_46794 = (t_46794 - 0.05))) {
(void)({ const Value t102033 = self; ({ const Value t102034[] = {Value(0.05), Value((num(s2_46773) - (num(v_46774) * Jmax(0.0, (t_46794 - 0.05))))), v_46774, here3_46782, Value(moto2_46783), Value(0.0), R3_46778, Value(back4_46779), st4_46772, Value(true)}; invoke(t102033, NM(2270), SITE(67898), t102034, uint32_t(10)); }); });
} }
(void)({ const Value t102035 = quiet3_46790; set(get(self, NM(1296), SITE(67899)), NM(1971), t102035, SITE(67900)); t102035; });
(void)({ Value t102037 = get(self, NM(1299), SITE(67903)); ({ const double t102036 = Jmin(num(calm2_46789), num(lengthOf(get(self, NM(1299), SITE(67901)), SITE(67902)))); set(t102037, NM(7), Value(t102036), SITE(67904)); t102036; }); });
}
}
{ double left_46795 = Jmin(dt_46780, 1.0);
for (; (left_46795 > 0.0); (void)(left_46795 = (left_46795 - 0.05))) {
(void)({ const Value t102039 = self; ({ const Value t102040[] = {Value(Jmin(0.05, left_46795)), Value((num(s2_46773) - (num(v_46774) * Jmax(0.0, (left_46795 - 0.05))))), v_46774, here3_46782, Value(moto2_46783), Value(flow2_46785), R3_46778, Value(back4_46779), st4_46772}; invoke(t102039, NM(2270), SITE(67905), t102040, uint32_t(9)); }); });
} }
(void)({ const Value t102041 = get(self, NM(1763), SITE(67906)); ({ const Value t102042[] = {Value(Jmin(dt_46780, 1.0)), s2_46773, v_46774, R3_46778, Value(back4_46779)}; invoke(t102041, NM(370), SITE(67907), t102042, uint32_t(5)); }); });
(void)({ const Value t102043 = s2_46773; set(self, NM(81), t102043, SITE(67908)); t102043; });
(void)({ const Value t102044 = v_46774; set(self, NM(141), t102044, SITE(67909)); t102044; });
(void)({ const Value t102045 = v_46774; set(self, NM(1084), t102045, SITE(67910)); t102045; });
(void)({ const Value t102046 = get(self, NM(499), SITE(67911)); ({ const Value t102047[] = {st4_46772}; invoke(t102046, NM(1859), SITE(67912), t102047, uint32_t(1)); }); });
return self;
}
// pour 21714
Value w7087(const Call& c) { Globals& G = *now_; (void)c;     Value t_47118 = c[0]; 
Value a2_47119 = ({ const Value t103025[] = {t_47118, Value(0.0), Value(0.7)}; call(G.ease2_678, undefined, t103025, uint32_t(3)); });
return made(SHAPE(1231), {Value(0.06), ({ const Value t103026[] = {listed({Value(0.28), Value((-0.24))}), listed({Value(0.12), Value(0.47)}), a2_47119}; call(G.mid2_680, undefined, t103026, uint32_t(3)); }), ({ const Value t103027[] = {G.E_682, listed({Value(0.16), Value(0.16)}), a2_47119}; call(G.mid2_680, undefined, t103027, uint32_t(3)); }), Value(0.16)});
}
// read 21782
Value w7128(const Call& c) { Globals& G = *now_; (void)c;     Value t_47163 = c[0]; 
return made(SHAPE(1233), {listed({Value(0.3), Value((-0.14))}), listed({Value(0.28), Value((-0.18))}), Value((0.28 + (0.04 * num(({ const Value t103112[] = {Value((num(t_47163) * 0.7))}; call(G.sin2_668, undefined, t103112, uint32_t(1)); })))))});
}
// listen 21853
Value w7171(const Call& c) { Globals& G = *now_; (void)c;     Value t_47215 = c[0]; 
return made(SHAPE(1238), {Value(0.5), Value(0.86), listed({Value(0.36), Value(0.02)}), listed({Value((-0.02)), Value((-0.42))}), Value((0.3 + (0.02 * num(({ const Value t103189[] = {Value((num(t_47215) * 2.0))}; call(G.sin2_668, undefined, t103189, uint32_t(1)); })))))});
}
// furry 24544
Value w7203(const Call& c) { Globals& G = *now_; (void)c;     Value l_47376 = c[0]; Value i_47377 = c[1]; Value j_47378 = c[2]; Value len_47379 = c[3]; Value gap3_47380 = c[4]; 
Value s2_47381 = Value(array());
{ double n3_47382 = 0.0;
for (; ({ double t103445 = n3_47382; less(Value(t103445), lengthOf(l_47376, SITE(69210)), 0); }); (n3_47382 = (n3_47382 + 1.0))) {
{
Value a2_47383 = element(l_47376, n3_47382); Value b_47384 = element(l_47376, ({ double t103446 = (n3_47382 + 1.0); Jmod(t103446, num(lengthOf(l_47376, SITE(69211)))); }));
if ((less(Value(n3_47382), i_47377, 0) || less(Value(n3_47382), j_47378, 3))) {
{
(void)({ const Value t103447 = s2_47381; ({ const Value t103448[] = {glue({TX(1751), element(a2_47383, 0.0), TX(183), element(a2_47383, 1.0)})}; invoke(t103447, NM(5), SITE(69212), t103448, uint32_t(1)); }); });
continue;
}
}
double d_47385 = ({ double t103451 = ({ Value t103449 = element(b_47384, 0.0); (num(t103449) - num(element(a2_47383, 0.0))); }); Jhypot(t103451, ({ Value t103450 = element(b_47384, 1.0); (num(t103450) - num(element(a2_47383, 1.0))); })); }); Value k_47386 = ({ const Value t103452[] = {Value(1.0), Value(Jround((d_47385 / num(gap3_47380))))}; call(G.max4_742, undefined, t103452, uint32_t(2)); }); double u_47387 = (({ Value t103453 = element(b_47384, 0.0); (num(t103453) - num(element(a2_47383, 0.0))); }) / d_47385); double v_47388 = (({ Value t103454 = element(b_47384, 1.0); (num(t103454) - num(element(a2_47383, 1.0))); }) / d_47385);
{ double e_47389 = 0.0;
for (; less(Value(e_47389), k_47386, 0); (e_47389 = (e_47389 + 1.0))) {
{
Value x_47390 = ({ const Value t103456[] = {element(a2_47383, 0.0), element(b_47384, 0.0), Value((e_47389 / num(k_47386)))}; call(G.mix_26, undefined, t103456, uint32_t(3)); }); Value y_47391 = ({ const Value t103457[] = {element(a2_47383, 1.0), element(b_47384, 1.0), Value((e_47389 / num(k_47386)))}; call(G.mix_26, undefined, t103457, uint32_t(3)); }); double h4_47392 = (num(len_47379) * (0.7 + (0.6 * num(({ const Value t103458[] = {Value(n3_47382), Value(e_47389), Value(5.0)}; call(G.hash_29, undefined, t103458, uint32_t(3)); }))))); double r_47393 = (d_47385 / num(k_47386));
(void)({ const Value t103459 = s2_47381; ({ const Value t103460[] = {glue({TX(1751), ({ const Value t103461 = x_47390; ({ const Value t103462[] = {Value(4.0)}; invoke(t103461, NM(145), SITE(69213), t103462, uint32_t(1)); }); }), TX(183), ({ const Value t103463 = y_47391; ({ const Value t103464[] = {Value(4.0)}; invoke(t103463, NM(145), SITE(69214), t103464, uint32_t(1)); }); }), TX(1501), ({ const Value t103465 = Value((num(add(x_47390, Value(((u_47387 * r_47393) * 0.5)))) - ((v_47388 * h4_47392) * 0.6))); ({ const Value t103466[] = {Value(4.0)}; invoke(t103465, NM(145), SITE(69215), t103466, uint32_t(1)); }); }), TX(183), ({ const Value t103467 = add(add(y_47391, Value(((v_47388 * r_47393) * 0.5))), Value(((u_47387 * h4_47392) * 0.6))); ({ const Value t103468[] = {Value(4.0)}; invoke(t103467, NM(145), SITE(69216), t103468, uint32_t(1)); }); }), TX(183), ({ const Value t103469 = Value((num(add(x_47390, Value(((u_47387 * r_47393) * 1.15)))) - (v_47388 * h4_47392))); ({ const Value t103470[] = {Value(4.0)}; invoke(t103469, NM(145), SITE(69217), t103470, uint32_t(1)); }); }), TX(183), ({ const Value t103471 = add(add(y_47391, Value(((v_47388 * r_47393) * 1.15))), Value((u_47387 * h4_47392))); ({ const Value t103472[] = {Value(4.0)}; invoke(t103471, NM(145), SITE(69218), t103472, uint32_t(1)); }); })})}; invoke(t103459, NM(5), SITE(69219), t103460, uint32_t(1)); }); });
}
} }
}
} }
return add(add(TX(2295), ({ const Value t103475 = ({ const Value t103473 = s2_47381; ({ const Value t103474[] = {TX(26)}; invoke(t103473, NM(42), SITE(69220), t103474, uint32_t(1)); }); }); ({ const Value t103476[] = {Value(1.0)}; invoke(t103475, NM(187), SITE(69221), t103476, uint32_t(1)); }); })), TX(3404));
}
// ridge 25383
Value w7227(const Call& c) { (void)c;     Value s2_47470 = c[0]; Value high4_47471 = c[1]; 
Value n3_47472 = ({ const Value t103620 = ({ const Value t103619 = ({ const Value t103617 = s2_47470; ({ const Value t103618[] = {regex(TX(6193), "g")}; invoke(t103617, NM(1014), SITE(69304), t103618, uint32_t(1)); }); }); truthy(t103619) ? t103619 : Value(array()); }); ({ const Value t103621[] = {global(NM(1012), SITE(69305))}; invoke(t103620, NM(41), SITE(69306), t103621, uint32_t(1)); }); });
double y_47473 = 0.0;
{ double i_47474 = 0.0;
for (; ({ double t103623 = (i_47474 + 1.0); less(Value(t103623), lengthOf(n3_47472, SITE(69307)), 0); }); (void)(i_47474 = (i_47474 + 2.0))) {
if ((({ Value t103624 = element(n3_47472, i_47474); less(t103624, Value(((-0.5) * num(high4_47471))), 1); }) && ({ Value t103625 = element(n3_47472, i_47474); less(t103625, Value((0.12 * num(high4_47471))), 0); }))) {
(void)(y_47473 = ({ double t103626 = y_47473; Jmax(t103626, num(element(n3_47472, (i_47474 + 1.0)))); }));
}
} }
return Value(y_47473);
}
// function 25878
Value w7269(const Call& c) { Globals& G = *now_; (void)c;     Value a2_47669 = c[0]; Value q2_47670 = c[1]; 
return add(a2_47669, ({ const Value t104028[] = {q2_47670}; call(G.much_805, undefined, t104028, uint32_t(1)); }));
}
// function 25907
Value w7274(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_47688 = c.fn->held_()[0]; const Value side7_47689 = c.fn->held_()[1];   
return ({ const Value t104053 = self; ({ const Value t104054[] = {Value(((std::floor((num(s2_47688) / 10.0)) * 10.0) + 5.0)), side7_47689}; invoke(t104053, NM(2612), SITE(69620), t104054, uint32_t(2)); }); });
}
// function 30528
Value w7470(const Call& c) { (void)c;   const Value S37_48326 = c.fn->held_()[0];  Value g_48327 = c[0]; 
return ({ const Value t106457 = get(g_48327, NM(2620), SITE(71665)); !truthy(t106457) ? t106457 : Value(({ Value t106456 = get(g_48327, NM(81), SITE(71666)); less(t106456, get(get(S37_48326, NM(897), SITE(71667)), NM(81), SITE(71668)), 1); })); });
}
// function 32022
static Sleeper g7490(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48383 = c[0]; 
(void)({ const Value t106707 = S37_48383; ({ const Value t106708[] = {TX(1669), get(S37_48383, NM(0), SITE(71855)), add(get(S37_48383, NM(74), SITE(71856)), Value(0.1))}; invoke(t106707, NM(895), SITE(71857), t106708, uint32_t(3)); }); });
Value side7_48384 = ({ const Value t106709 = S37_48383; ({ const Value t106710[] = {TX(35), TX(32)}; invoke(t106709, NM(887), SITE(71858), t106710, uint32_t(2)); }); }); Value a2_48385 = ({ const Value t106711 = S37_48383; ({ const Value t106712[] = {({ const Value t106713 = S37_48383; ({ const Value t106714[] = {TX(16), TX(653)}; invoke(t106713, NM(887), SITE(71859), t106714, uint32_t(2)); }); }), side7_48384}; invoke(t106711, NM(888), SITE(71860), t106712, uint32_t(2)); }); }); Value b_48386 = ({ const Value t106715 = S37_48383; ({ const Value t106716[] = {({ const Value t106717 = S37_48383; ({ const Value t106718[] = {TX(652), TX(867)}; invoke(t106717, NM(887), SITE(71861), t106718, uint32_t(2)); }); }), side7_48384}; invoke(t106715, NM(888), SITE(71862), t106716, uint32_t(2)); }); });
(void)({ const Value t106719 = b_48386; const Value t106721 = get(t106719, NM(0), SITE(71863)); const double t106722 = (num(t106721) - (num(get(b_48386, NM(85), SITE(71864))) * 0.9)); set(t106719, NM(0), Value(t106722), SITE(71865)); t106722; });
(void)(co_await Each{({ const Value t106723 = S37_48383; ({ const Value t106724[] = {({ const Value t106725 = a2_48385; ({ const Value t106726[] = {Value((num(get(S37_48383, NM(0), SITE(71866))) - 0.45)), get(S37_48383, NM(74), SITE(71867))}; invoke(t106725, NM(886), SITE(71868), t106726, uint32_t(2)); }); }), ({ const Value t106727 = b_48386; ({ const Value t106728[] = {add(get(S37_48383, NM(0), SITE(71869)), Value(0.35)), get(S37_48383, NM(74), SITE(71870))}; invoke(t106727, NM(886), SITE(71871), t106728, uint32_t(2)); }); })}; invoke(t106723, NM(232), SITE(71872), t106724, uint32_t(2)); }); })});
(void)({ const double t106730 = ({ const double t106729 = 1.0; set(b_48386, NM(85), Value(t106729), SITE(71873)); t106729; }); set(a2_48385, NM(85), Value(t106730), SITE(71874)); t106730; });
(void)({ const Value t106732 = ({ const Value t106731 = TX(847); set(b_48386, NM(433), t106731, SITE(71875)); t106731; }); set(a2_48385, NM(433), t106732, SITE(71876)); t106732; });
{ double i_48387 = 0.0;
for (; (i_48387 < 4.0); (i_48387 = (i_48387 + 1.0))) {
{
(void)(co_await Each{({ const Value t106734 = S37_48383; ({ const Value t106735[] = {({ const Value t106736 = a2_48385; ({ const Value t106737[] = {({ const Value t106738 = S37_48383; ({ const Value t106739[] = {TX(991), TX(847), TX(1149), TX(990)}; invoke(t106738, NM(887), SITE(71877), t106739, uint32_t(4)); }); }), ({ const Value t106740 = S37_48383; ({ const Value t106741[] = {Value(5.0), Value(9.0)}; invoke(t106740, NM(86), SITE(71878), t106741, uint32_t(2)); }); }), made(SHAPE(92), {({ const Value t106742 = S37_48383; ({ const Value t106743[] = {TX(657), TX(606)}; invoke(t106742, NM(887), SITE(71879), t106743, uint32_t(2)); }); })})}; invoke(t106736, NM(890), SITE(71880), t106737, uint32_t(3)); }); }), ({ const Value t106744 = b_48386; ({ const Value t106745[] = {({ const Value t106746 = S37_48383; ({ const Value t106747[] = {TX(991), TX(847), TX(1149)}; invoke(t106746, NM(887), SITE(71881), t106747, uint32_t(3)); }); }), ({ const Value t106748 = S37_48383; ({ const Value t106749[] = {Value(5.0), Value(9.0)}; invoke(t106748, NM(86), SITE(71882), t106749, uint32_t(2)); }); })}; invoke(t106744, NM(890), SITE(71883), t106745, uint32_t(2)); }); })}; invoke(t106734, NM(232), SITE(71884), t106735, uint32_t(2)); }); })});
if (truthy(({ const Value t106750 = S37_48383; ({ const Value t106751[] = {Value(0.3)}; invoke(t106750, NM(571), SITE(71885), t106751, uint32_t(1)); }); }))) {
(void)({ const Value t106752 = S37_48383; ({ const Value t106753[] = {TX(1015), Value((-24.0)), b_48386}; invoke(t106752, NM(870), SITE(71886), t106753, uint32_t(3)); }); });
}
}
} }
(void)({ const double t106755 = ({ const double t106754 = 0.0; set(b_48386, NM(433), Value(t106754), SITE(71887)); t106754; }); set(a2_48385, NM(433), Value(t106755), SITE(71888)); t106755; });
(void)(co_await Each{({ const Value t106756 = S37_48383; ({ const Value t106757[] = {({ const Value t106758 = a2_48385; invoke(t106758, NM(892), SITE(71889), nullptr, uint32_t(0)); }), ({ const Value t106759 = b_48386; invoke(t106759, NM(892), SITE(71890), nullptr, uint32_t(0)); })}; invoke(t106756, NM(232), SITE(71891), t106757, uint32_t(2)); }); })});
co_return undefined;
}
Value w7490(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7490(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32183
static Sleeper g7500(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48426 = c[0]; 
Value a2_48427 = ({ const Value t107034 = S37_48426; ({ const Value t107035[] = {({ const Value t107036 = S37_48426; ({ const Value t107037[] = {TX(867), TX(653), TX(652)}; invoke(t107036, NM(887), SITE(72095), t107037, uint32_t(3)); }); }), ({ const Value t107038 = S37_48426; ({ const Value t107039[] = {TX(35), TX(32)}; invoke(t107038, NM(887), SITE(72096), t107039, uint32_t(2)); }); })}; invoke(t107034, NM(888), SITE(72097), t107035, uint32_t(2)); }); }); Value c2_48428 = ({ const Value t107040 = S37_48426; ({ const Value t107041[] = {TX(1204), ({ Value t107042 = get(a2_48427, NM(0), SITE(72098)); add(t107042, Value((num(get(a2_48427, NM(85), SITE(72099))) * 0.7))); }), Value((num(get(S37_48426, NM(74), SITE(72100))) - 0.05)), made(SHAPE(177), {({ const Value t107043 = S37_48426; ({ const Value t107044[] = {TX(6228), TX(838), TX(6123)}; invoke(t107043, NM(887), SITE(72101), t107044, uint32_t(3)); }); })})}; invoke(t107040, NM(895), SITE(72102), t107041, uint32_t(4)); }); });
(void)({ const Value t107045 = S37_48426; ({ const Value t107046[] = {({ const Value t107047 = Value(function(w7501, "", 0, {a2_48427, c2_48428}, 0)); call(t107047, undefined, nullptr, uint32_t(0)); })}; invoke(t107045, NM(283), SITE(72103), t107046, uint32_t(1)); }); });
(void)({ const Value t107048 = TX(900); set(a2_48427, NM(84), t107048, SITE(72104)); t107048; });
(void)({ const double t107049 = 1.0; set(a2_48427, NM(606), Value(t107049), SITE(72105)); t107049; });
(void)(co_await Each{({ const Value t107050 = a2_48427; ({ const Value t107051[] = {get(S37_48426, NM(0), SITE(72106)), get(S37_48426, NM(74), SITE(72107)), made(SHAPE(174), {Value(true), Value(1.0)})}; invoke(t107050, NM(886), SITE(72108), t107051, uint32_t(3)); }); })});
if (truthy(({ const Value t107052 = S37_48426; ({ const Value t107053[] = {Value(0.6)}; invoke(t107052, NM(571), SITE(72109), t107053, uint32_t(1)); }); }))) {
{
(void)({ const Value t107054 = S37_48426; ({ const Value t107055[] = {TX(1205), Value((-22.0)), c2_48428}; invoke(t107054, NM(870), SITE(72110), t107055, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107056 = a2_48427; ({ const Value t107057[] = {TX(166), Value(3.0)}; invoke(t107056, NM(890), SITE(72111), t107057, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107058 = a2_48427; ({ const Value t107059[] = {TX(1206), ({ const Value t107060 = S37_48426; ({ const Value t107061[] = {Value(8.0), Value(16.0)}; invoke(t107060, NM(86), SITE(72112), t107061, uint32_t(2)); }); }), made(SHAPE(92), {TX(6229)})}; invoke(t107058, NM(890), SITE(72113), t107059, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t107062 = a2_48427; ({ const Value t107063[] = {TX(166), Value(2.0)}; invoke(t107062, NM(890), SITE(72114), t107063, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t107064 = a2_48427; ({ const Value t107065[] = {TX(166), Value(3.0)}; invoke(t107064, NM(890), SITE(72115), t107065, uint32_t(2)); }); })});
}
(void)({ const Value t107066 = TX(900); set(a2_48427, NM(84), t107066, SITE(72116)); t107066; });
(void)(co_await Each{({ const Value t107067 = a2_48427; ({ const Value t107068[] = {Value((equal(get(a2_48427, NM(127), SITE(72117)), TX(35)) ? 1.0 : (-1.0))), made(SHAPE(174), {Value(true), Value(1.0)})}; invoke(t107067, NM(892), SITE(72118), t107068, uint32_t(2)); }); })});
co_return undefined;
}
Value w7500(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7500(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32356
static Sleeper g7511(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48459 = c[0]; 
Value a2_48460 = ({ const Value t107386 = S37_48459; ({ const Value t107387[] = {({ const Value t107388 = S37_48459; ({ const Value t107389[] = {TX(670), TX(660), TX(699)}; invoke(t107388, NM(887), SITE(72350), t107389, uint32_t(3)); }); }), ({ const Value t107390 = S37_48459; ({ const Value t107391[] = {TX(35), TX(32)}; invoke(t107390, NM(887), SITE(72351), t107391, uint32_t(2)); }); })}; invoke(t107386, NM(888), SITE(72352), t107387, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t107392 = a2_48460; ({ const Value t107393[] = {get(S37_48459, NM(0), SITE(72353)), get(S37_48459, NM(74), SITE(72354))}; invoke(t107392, NM(886), SITE(72355), t107393, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107394 = a2_48460; ({ const Value t107395[] = {TX(1200), Value(3.2)}; invoke(t107394, NM(890), SITE(72356), t107395, uint32_t(2)); }); })});
(void)({ const Value t107396 = a2_48460; ({ const Value t107397[] = {TX(1200), Value((-22.0))}; invoke(t107396, NM(935), SITE(72357), t107397, uint32_t(2)); }); });
(void)({ const Value t107398 = TX(1199); set(a2_48460, NM(433), t107398, SITE(72358)); t107398; });
(void)(co_await Each{({ const Value t107399 = a2_48460; ({ const Value t107400[] = {TX(1130), Value(2.0)}; invoke(t107399, NM(890), SITE(72359), t107400, uint32_t(2)); }); })});
(void)({ const Value t107401 = a2_48460; ({ const Value t107402[] = {TX(988), Value((-24.0))}; invoke(t107401, NM(935), SITE(72360), t107402, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t107403 = a2_48460; ({ const Value t107404[] = {TX(1199), ({ const Value t107405 = S37_48459; ({ const Value t107406[] = {Value(20.0), Value(45.0)}; invoke(t107405, NM(86), SITE(72361), t107406, uint32_t(2)); }); })}; invoke(t107403, NM(890), SITE(72362), t107404, uint32_t(2)); }); })});
if (truthy(({ const Value t107407 = S37_48459; ({ const Value t107408[] = {Value(0.5)}; invoke(t107407, NM(571), SITE(72363), t107408, uint32_t(1)); }); }))) {
{
Value f3_48461 = ({ const Value t107409 = S37_48459; ({ const Value t107410[] = {TX(925)}; invoke(t107409, NM(888), SITE(72364), t107410, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t107411 = f3_48461; ({ const Value t107412[] = {add(get(S37_48459, NM(0), SITE(72365)), Value(0.8)), get(S37_48459, NM(74), SITE(72366))}; invoke(t107411, NM(886), SITE(72367), t107412, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107413 = f3_48461; ({ const Value t107414[] = {TX(452), Value(2.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t107413, NM(890), SITE(72368), t107414, uint32_t(3)); }); })});
(void)({ const Value t107415 = S37_48459; ({ const Value t107416[] = {TX(939), Value((-20.0)), f3_48461}; invoke(t107415, NM(870), SITE(72369), t107416, uint32_t(3)); }); });
(void)({ const Value t107417 = S37_48459; ({ const Value t107418[] = {({ const Value t107419 = f3_48461; ({ const Value t107420[] = {Value(0.0), made(SHAPE(179), {Value(true)})}; invoke(t107419, NM(892), SITE(72370), t107420, uint32_t(2)); }); })}; invoke(t107417, NM(283), SITE(72371), t107418, uint32_t(1)); }); });
(void)({ const double t107421 = 0.0; set(a2_48460, NM(433), Value(t107421), SITE(72372)); t107421; });
(void)(co_await Each{({ const Value t107422 = a2_48460; ({ const Value t107423[] = {TX(1130), Value(2.0)}; invoke(t107422, NM(890), SITE(72373), t107423, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107424 = a2_48460; ({ const Value t107425[] = {TX(969), Value(2.0)}; invoke(t107424, NM(890), SITE(72374), t107425, uint32_t(2)); }); })});
}
}
(void)({ const double t107426 = 0.0; set(a2_48460, NM(433), Value(t107426), SITE(72375)); t107426; });
(void)({ const Value t107427 = TX(48); set(a2_48460, NM(84), t107427, SITE(72376)); t107427; });
(void)(co_await Each{({ const Value t107428 = a2_48460; ({ const Value t107429[] = {TX(711), Value(3.0)}; invoke(t107428, NM(890), SITE(72377), t107429, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107430 = a2_48460; invoke(t107430, NM(892), SITE(72378), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7511(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7511(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32419
static Sleeper g7518(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48475 = c[0]; 
Value a2_48476 = ({ const Value t107510 = S37_48475; ({ const Value t107511[] = {TX(665), ({ const Value t107512 = S37_48475; ({ const Value t107513[] = {TX(35), TX(32)}; invoke(t107512, NM(887), SITE(72428), t107513, uint32_t(2)); }); })}; invoke(t107510, NM(888), SITE(72429), t107511, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t107514 = a2_48476; ({ const Value t107515[] = {get(S37_48475, NM(0), SITE(72430)), get(S37_48475, NM(74), SITE(72431))}; invoke(t107514, NM(886), SITE(72432), t107515, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107516 = a2_48476; ({ const Value t107517[] = {TX(1096), ({ const Value t107518 = S37_48475; ({ const Value t107519[] = {Value(3.0), Value(5.0)}; invoke(t107518, NM(86), SITE(72433), t107519, uint32_t(2)); }); })}; invoke(t107516, NM(890), SITE(72434), t107517, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107520 = a2_48476; ({ const Value t107521[] = {TX(667), Value(1.4)}; invoke(t107520, NM(890), SITE(72435), t107521, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107522 = a2_48476; ({ const Value t107523[] = {Value((equal(get(a2_48476, NM(127), SITE(72436)), TX(35)) ? 1.0 : (-1.0)))}; invoke(t107522, NM(892), SITE(72437), t107523, uint32_t(1)); }); })});
co_return undefined;
}
Value w7518(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7518(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32707
static Sleeper g7552(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48569 = c[0]; 
Value a2_48570 = ({ const Value t108125 = S37_48569; ({ const Value t108126[] = {TX(665)}; invoke(t108125, NM(888), SITE(72855), t108126, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t108127 = a2_48570; ({ const Value t108128[] = {get(S37_48569, NM(0), SITE(72856)), get(S37_48569, NM(74), SITE(72857))}; invoke(t108127, NM(886), SITE(72858), t108128, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108129 = a2_48570; ({ const Value t108130[] = {TX(663), Value(6.0)}; invoke(t108129, NM(890), SITE(72859), t108130, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108131 = a2_48570; ({ const Value t108132[] = {TX(778), ({ const Value t108133 = S37_48569; ({ const Value t108134[] = {Value(6.0), Value(12.0)}; invoke(t108133, NM(86), SITE(72860), t108134, uint32_t(2)); }); }), made(SHAPE(92), {(truthy(({ const Value t108137 = S37_48569; ({ const Value t108138[] = {Value(0.4)}; invoke(t108137, NM(571), SITE(72862), t108138, uint32_t(1)); }); })) ? TX(993) : (truthy(({ const Value t108135 = S37_48569; ({ const Value t108136[] = {Value(0.5)}; invoke(t108135, NM(571), SITE(72861), t108136, uint32_t(1)); }); })) ? TX(729) : ({ 0.0; undefined; })))})}; invoke(t108131, NM(890), SITE(72863), t108132, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t108139 = a2_48570; ({ const Value t108140[] = {TX(655), Value(6.0), made(SHAPE(92), {TX(795)})}; invoke(t108139, NM(890), SITE(72864), t108140, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t108141 = a2_48570; invoke(t108141, NM(892), SITE(72865), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7552(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7552(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// deep4 34489
Value f7713(Value a2_49092, Value c2_49093, Value P14_49075, Value b_49089) { Globals& G = *now_; 
double X_49094 = ({ Value t109950 = add(a2_49092, P14_49075); (num(t109950) - num(get(b_49089, NM(0), SITE(74463)))); }); double Y_49095 = ({ double t109951 = (30.0 - num(c2_49093)); (t109951 - num(get(b_49089, NM(33), SITE(74464)))); });
return ({ const Value t109952[] = {Value(({ Value t109955 = ({ const Value t109953[] = {Value(({ double t109954 = (X_49094 * num(get(b_49089, NM(99), SITE(74465)))); (t109954 + (Y_49095 * num(get(b_49089, NM(81), SITE(74466))))); }))}; call(G.abs7_975, undefined, t109953, uint32_t(1)); }); (num(t109955) - num(get(b_49089, NM(100), SITE(74467)))); })), Value(({ Value t109958 = ({ const Value t109956[] = {Value(({ double t109957 = (Y_49095 * num(get(b_49089, NM(99), SITE(74468)))); (t109957 - (X_49094 * num(get(b_49089, NM(81), SITE(74469))))); }))}; call(G.abs7_975, undefined, t109956, uint32_t(1)); }); (num(t109958) - num(get(b_49089, NM(169), SITE(74470)))); }))}; call(G.max8_974, undefined, t109952, uint32_t(2)); });
}
// function 34566
Value w7727(const Call& c) { (void)c;     Value a2_49150 = c[0]; 
return ({ const Value t110095 = ({ const Value t110094 = get(a2_49150, NM(945), SITE(74557)); !truthy(t110094) ? t110094 : Value(!truthy(get(a2_49150, NM(896), SITE(74558)))); }); !truthy(t110095) ? t110095 : Value(less(get(a2_49150, NM(74), SITE(74559)), Value(24.95), 1)); });
}
// flag 35086
Value w7814(const Call& c) { Globals& G = *now_; (void)c;     Value K_49719 = c[0]; Value a2_49720 = c[1]; Value x_49721 = c[2]; Value y_49722 = c[3]; Value m3_49723 = c[4]; Value t_49724 = c[5]; 
Value P14_49725 = ({ const Value t110929[] = {K_49719, a2_49720, x_49721, y_49722, m3_49723}; call(G.pen2_997, undefined, t110929, uint32_t(5)); });
(void)({ const Value t110930 = P14_49725; ({ const Value t110931[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.9)})}), ({ const Value t110932[] = {TX(1822)}; call(t_49724, undefined, t110932, uint32_t(1)); })}; invoke(t110930, NM(195), SITE(75019), t110931, uint32_t(2)); }); });
(void)({ const Value t110933 = P14_49725; ({ const Value t110934[] = {listed({listed({Value(0.0), Value(1.9)}), listed({Value(0.8), Value((1.82 + (0.06 * std::sin((num(get(K_49719, NM(94), SITE(75020))) * 5.0)))))}), listed({Value(0.8), Value((1.42 + (0.06 * std::sin((num(get(K_49719, NM(94), SITE(75021))) * 5.0)))))}), listed({Value(0.0), Value(1.45)})}), ({ const Value t110935[] = {({ const Value t110936 = get(a2_49720, NM(121), SITE(75022)); truthy(t110936) ? t110936 : TX(819); })}; call(t_49724, undefined, t110935, uint32_t(1)); }), Value(false)}; invoke(t110933, NM(242), SITE(75023), t110934, uint32_t(3)); }); });
return undefined;
}
// word 36447
Value w7868(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_50025 = c[0]; Value far6_50026 = c[1]; 
for (Walk t111899(({ const Value t111900 = get(self, NM(757), SITE(75836)); invoke(t111900, NM(1114), SITE(75837), nullptr, uint32_t(0)); })); t111899.next();) { Value g_50027 = t111899.now();
{
double d_50028 = (({ Value t111901 = get(g_50027, NM(81), SITE(75838)); (num(t111901) - num(get(g_50027, NM(314), SITE(75839)))); }) - num(s2_50025));
if (((d_50028 < (((-num(get(g_50027, NM(314), SITE(75840)))) * 2.0) - 6.0)) || less(Value(d_50028), get(self, NM(174), SITE(75841)), 1))) {
continue;
}
Value N8_50029 = get(get(g_50027, NM(956), SITE(75842)), NM(18), SITE(75843)); Value one7_50030 = get(get(g_50027, NM(956), SITE(75844)), NM(817), SITE(75845));
if ((!truthy(get(g_50027, NM(71), SITE(75846))) && !truthy(get(g_50027, NM(1621), SITE(75847))))) {
{
if (truthy(({ const Value t111902 = get(g_50027, NM(445), SITE(75848)); truthy(t111902) ? t111902 : Value(less(get(g_50027, NM(93), SITE(75849)), Value(8.0), 1)); }))) {
continue;
}
}
}
if (truthy(({ const Value t111904 = get(g_50027, NM(445), SITE(75850)); truthy(t111904) ? t111904 : ({ const bool t111903 = !truthy(get(g_50027, NM(71), SITE(75851))); !t111903 ? Value(t111903) : get(g_50027, NM(1949), SITE(75852)); }); }))) {
return (((d_50028 > (-4.0)) && (d_50028 < 60.0)) ? listed({TX(6327), TX(2606)}) : null);
}
if ((d_50028 < 45.0)) {
return ((std::fabs(num(get(self, NM(141), SITE(75855)))) < 2.0) ? listed({(truthy(get(g_50027, NM(991), SITE(75853))) ? glue({N8_50029, TX(183), (truthy(one7_50030) ? TX(6328) : TX(6329)), TX(6330)}) : glue({N8_50029, TX(6331)})), TX(2606)}) : listed({glue({TX(6332), ({ const Value t111905 = N8_50029; invoke(t111905, NM(1872), SITE(75854), nullptr, uint32_t(0)); }), TX(6333)}), TX(2574)}));
}
return listed({glue({N8_50029, TX(6334), ({ const Value t111906[] = {Value(d_50028)}; call(far6_50026, undefined, t111906, uint32_t(1)); })}), ((d_50028 < ({ double t111908 = (std::fabs(num(get(self, NM(141), SITE(75856)))) * 5.0); (t111908 + (({ Value t111907 = get(self, NM(141), SITE(75857)); (num(t111907) * num(get(self, NM(141), SITE(75858)))); }) / 9.0)); })) ? TX(2574) : TX(4563))});
}
}
return null;
}
// function 43515
Value w8082(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_50962 = c.fn->held_()[0]; const Value dirt2_50969 = c.fn->held_()[1]; const Value j_50961 = c.fn->held_()[2]; const Value line8_50966 = c.fn->held_()[3];  Value h4_50975 = c[0]; 
Value X_50976 = add(S03_50962, Value(({ Value t113739 = ({ const Value t113738[] = {Value(0.0)}; call(h4_50975, undefined, t113738, uint32_t(1)); }); (num(t113739) * G.CELL7_1145); })));
double n3_50977 = double(i32((10.0 + (12.0 * num(({ const Value t113740[] = {Value(1.0)}; call(h4_50975, undefined, t113740, uint32_t(1)); }))))) | i32(0.0)); double c2_50978 = (less(({ const Value t113741[] = {Value(2.0)}; call(h4_50975, undefined, t113741, uint32_t(1)); }), Value(0.6), 0) ? 0.0 : G.LANE_32); double u_50979 = (0.55 + (0.28 * num(({ const Value t113742[] = {Value(3.0)}; call(h4_50975, undefined, t113742, uint32_t(1)); }))));
if ((!truthy(({ const Value t113743[] = {X_50976}; call(dirt2_50969, undefined, t113743, uint32_t(1)); })) || !truthy(({ const Value t113744[] = {add(X_50976, Value((n3_50977 * u_50979)))}; call(dirt2_50969, undefined, t113744, uint32_t(1)); })))) {
return undefined;
}
{ double i_50980 = 0.0;
for (; (i_50980 < n3_50977); (i_50980 = (i_50980 + 1.0))) {
{
Value m3_50981 = ({ const Value t113746[] = {Value(((M_PI * (i_50980 + 0.5)) / n3_50977))}; call(G.sin8_1154, undefined, t113746, uint32_t(1)); }); double a2_50982 = ({ double t113749 = (1.5 * (0.5 + (0.5 * num(m3_50981)))); (t113749 * (0.8 + (0.3 * num(({ const Value t113747 = self; ({ const Value t113748[] = {Value(207.0), j_50961, Value(i_50980)}; invoke(t113747, NM(155), SITE(76868), t113748, uint32_t(3)); }); }))))); });
(void)({ const Value t113750[] = {listed({listed({X_50976, Value((c2_50978 - a2_50982))}), listed({({ Value t113753 = X_50976; add(t113753, Value(((num(({ const Value t113751 = self; ({ const Value t113752[] = {Value(208.0), j_50961, Value(i_50980)}; invoke(t113751, NM(155), SITE(76869), t113752, uint32_t(3)); }); })) - 0.5) * 0.16))); }), Value((c2_50978 + (a2_50982 * 0.9)))})}), Value(0.16), Value(0.9), made(SHAPE(1377), {Value(1.0)})}; call(line8_50966, undefined, t113750, uint32_t(4)); });
(void)(X_50976 = ({ Value t113756 = X_50976; add(t113756, Value((u_50979 * (0.85 + (0.3 * num(({ const Value t113754 = self; ({ const Value t113755[] = {Value(209.0), j_50961, Value(i_50980)}; invoke(t113754, NM(155), SITE(76870), t113755, uint32_t(3)); }); }))))))); }));
}
} }
return undefined;
}
// piece 43623
Value w8105(const Call& c) { Globals& G = *now_; (void)c;     Value K_51086 = c[0]; Value R3_51087 = c[1]; Value a2_51088 = c[2]; Value b_51089 = c[3]; Value o0_51090 = c[4]; Value o1_51091 = c[5]; 
const Value t113928 = K_51086; needObject(t113928); Value c2_51092 = get(t113928, NM(99), SITE(76948)); Value PX_51093 = get(t113928, NM(260), SITE(76949)); Value PY_51094 = get(t113928, NM(261), SITE(76950)); Value world_51095 = get(t113928, NM(90), SITE(76951)); Value XS_51096 = ({ const Value t113929 = K_51086; ({ const Value t113930[] = {a2_51088, b_51089, get(R3_51087, NM(1118), SITE(76952))}; invoke(t113929, NM(339), SITE(76953), t113930, uint32_t(3)); }); }); double n3_51097 = (num(lengthOf(XS_51096, SITE(76954))) - 1.0);
{ double k_51098 = 0.0;
for (; (k_51098 <= n3_51097); (k_51098 = (k_51098 + 1.0))) {
{
Value X_51099 = element(XS_51096, k_51098); Value z_51100 = ({ double t113933 = G.OURS_33; add(Value(t113933), ({ const Value t113932[] = {X_51099}; call(o0_51090, undefined, t113932, uint32_t(1)); })); });
(void)({ const Value t113934 = c2_51092; const Value t113935 = element(t113934, (truthy(k_51098) ? TX(87) : TX(88))); ({ const Value t113936[] = {({ const Value t113937[] = {X_51099, z_51100}; call(PX_51093, undefined, t113937, uint32_t(2)); }), ({ const Value t113938[] = {({ const Value t113939 = world_51095; ({ const Value t113940[] = {X_51099}; invoke(t113939, NM(338), SITE(76955), t113940, uint32_t(1)); }); }), z_51100}; call(PY_51094, undefined, t113938, uint32_t(2)); })}; call(t113935, t113934, t113936, uint32_t(2)); }); });
}
} }
{ double k_51101 = n3_51097;
for (; (k_51101 >= 0.0); (k_51101 = (k_51101 - 1.0))) {
{
Value X_51102 = element(XS_51096, k_51101); Value z_51103 = ({ double t113943 = G.OURS_33; add(Value(t113943), ({ const Value t113942[] = {X_51102}; call(o1_51091, undefined, t113942, uint32_t(1)); })); });
(void)({ const Value t113944 = c2_51092; ({ const Value t113945[] = {({ const Value t113946[] = {X_51102, z_51103}; call(PX_51093, undefined, t113946, uint32_t(2)); }), ({ const Value t113947[] = {({ const Value t113948 = world_51095; ({ const Value t113949[] = {X_51102}; invoke(t113948, NM(338), SITE(76956), t113949, uint32_t(1)); }); }), z_51103}; call(PY_51094, undefined, t113947, uint32_t(2)); })}; invoke(t113944, NM(138), SITE(76957), t113945, uint32_t(2)); }); });
}
} }
(void)({ const Value t113950 = c2_51092; invoke(t113950, NM(137), SITE(76958), nullptr, uint32_t(0)); });
return undefined;
}
// turn 46070
Value w8215(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_51915 = c[0]; Value seconds_51916 = c[1]; 
if (equal(name_51915, get(self, NM(907), SITE(77658)))) {
return undefined;
}
Value from3_51917 = get(self, NM(907), SITE(77659));
(void)({ const Value t115316 = from3_51917; set(self, NM(1205), t115316, SITE(77660)); t115316; });
(void)({ const Value t115317 = name_51915; set(self, NM(907), t115317, SITE(77661)); t115317; });
(void)({ const double t115318 = (truthy(seconds_51916) ? 0.0 : 1.0); set(self, NM(818), Value(t115318), SITE(77662)); t115318; });
(void)({ const Value t115320 = ({ const Value t115319 = seconds_51916; truthy(t115319) ? t115319 : Value(1.0); }); set(self, NM(142), t115320, SITE(77663)); t115320; });
(void)({ const double t115321 = 0.0; set(self, NM(1143), Value(t115321), SITE(77664)); t115321; });
(void)({ const double t115323 = (truthy(seconds_51916) ? ({ Value t115322 = get(self, NM(916), SITE(77665)); Jmax(num(t115322), (less(seconds_51916, Value(30.0), 0) ? 40.0 : 0.0)); }) : 0.0); set(self, NM(916), Value(t115323), SITE(77666)); t115323; });
if (!truthy(seconds_51916)) {
(void)({ const bool t115324 = true; set(self, NM(1313), Value(t115324), SITE(77667)); t115324; });
}
return undefined;
}
// when 46525
Value w8237(const Call& c) { Globals& G = *now_; (void)c;     Value q2_52073 = c[0]; 
return Value(({ Value t115994 = ({ const Value t115992[] = {get(q2_52073, NM(92), SITE(78284)), Value(0.3), Value(0.8)}; call(G.ease_28, undefined, t115992, uint32_t(3)); }); (num(t115994) * num(({ const Value t115993[] = {get(q2_52073, NM(69), SITE(78285)), Value(0.05), Value(0.3)}; call(G.ease_28, undefined, t115993, uint32_t(3)); }))); }));
}
// swarm 47421
Value w8322(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[13];  const double dusty2_52466 = num(c.fn->held_()[0]); const Value css11_52442 = c.fn->held_()[1]; const Value mixc12_52443 = c.fn->held_()[2]; const Value L2_52444 = c.fn->held_()[3]; const Value air_52458 = c.fn->held_()[4]; const Value c2_52441 = c.fn->held_()[5]; const Value time_52446 = c.fn->held_()[6]; const Value q2_52440 = c.fn->held_()[7]; const double slim2_52455 = num(c.fn->held_()[8]); const double m3_52449 = num(c.fn->held_()[9]); const Value K_52439 = c.fn->held_()[10]; const Value z_52448 = c.fn->held_()[11]; const Value G14_52450 = c.fn->held_()[12];  Value front5_52480 = c[0]; 
if ((dusty2_52466 < 0.05)) {
return undefined;
}
double n3_52481 = Jround(((34.0 * num(get(get(self, NM(141), SITE(79425)), NM(863), SITE(79426)))) + 8.0));
(void)({ const Value t117445 = ({ const Value t117443[] = {({ const Value t117444[] = {listed({Value(44.0), Value(40.0), Value(36.0)}), get(L2_52444, NM(238), SITE(79427)), Value((num(air_52458) * 0.6))}; call(mixc12_52443, undefined, t117444, uint32_t(3)); }), Value((0.95 * dusty2_52466))}; call(css11_52442, undefined, t117443, uint32_t(2)); }); set(c2_52441, NM(49), t117445, SITE(79428)); t117445; });
(void)({ const Value t117446 = c2_52441; invoke(t117446, NM(132), SITE(79429), nullptr, uint32_t(0)); });
{ double i_52482 = 0.0;
for (; (i_52482 < n3_52481); (i_52482 = (i_52482 + 1.0))) {
{
double w_52483 = (1.9 / (1.0 + (0.5 * num(({ const Value t117448[] = {Value(i_52482), Value(81.0)}; call(G.hash_29, undefined, t117448, uint32_t(2)); }))))); double a2_52484 = ({ double t117451 = (num(time_52446) * w_52483); (t117451 + ({ Value t117450 = ({ const Value t117449[] = {Value(i_52482), Value(82.0)}; call(G.hash_29, undefined, t117449, uint32_t(2)); }); (num(t117450) * G.TAU26_1287); })); }); bool F6_52485 = (std::sin(a2_52484) > 0.0);
if (!equal(Value(F6_52485), front5_52480)) {
continue;
}
double h4_52486 = ({ double t117454 = (150.0 * Jpow(num(({ const Value t117452[] = {Value(i_52482), Value(83.0)}; call(G.hash_29, undefined, t117452, uint32_t(2)); })), 1.7)); (t117454 + (12.0 * std::sin(({ double t117453 = (num(time_52446) * 0.8); (t117453 + i_52482); })))); }); double R3_52487 = (((({ Value t117456 = get(q2_52440, NM(97), SITE(79430)); (num(t117456) * (1.2 + (1.5 * num(({ const Value t117455[] = {Value(i_52482), Value(84.0)}; call(G.hash_29, undefined, t117455, uint32_t(2)); }))))); }) + (0.16 * h4_52486)) * slim2_52455) + 6.0); Value x_52488 = add(f8316(Value(h4_52486), K_52439, q2_52440, time_52446, z_52448), Value(((std::cos(a2_52484) * R3_52487) * m3_52449))); double y_52489 = (num(f8317(Value(h4_52486), K_52439, G14_52450, z_52448)) - (((std::sin(a2_52484) * R3_52487) * 0.16) * m3_52449)); double s2_52490 = Jmax(0.7, ({ double t117458 = ((1.2 + (3.0 * num(({ const Value t117457[] = {Value(i_52482), Value(85.0)}; call(G.hash_29, undefined, t117457, uint32_t(2)); })))) * m3_52449); (t117458 * (less(get(q2_52440, NM(74), SITE(79431)), Value(420.0), 0) ? 0.8 : 1.0)); })); double b_52491 = ({ double t117459 = (num(time_52446) * 5.0); (t117459 + i_52482); });
(void)({ const Value t117460 = c2_52441; ({ const Value t117461[] = {add(x_52488, Value((std::cos(b_52491) * s2_52490))), Value((y_52489 + (std::sin(b_52491) * s2_52490)))}; invoke(t117460, NM(139), SITE(79432), t117461, uint32_t(2)); }); });
(void)({ const Value t117462 = c2_52441; ({ const Value t117463[] = {Value((num(x_52488) - ((std::sin(b_52491) * s2_52490) * 0.4))), Value((y_52489 + ((std::cos(b_52491) * s2_52490) * 0.4)))}; invoke(t117462, NM(138), SITE(79433), t117463, uint32_t(2)); }); });
(void)({ const Value t117464 = c2_52441; ({ const Value t117465[] = {Value((num(x_52488) - (std::cos(b_52491) * s2_52490))), Value((y_52489 - (std::sin(b_52491) * s2_52490)))}; invoke(t117464, NM(138), SITE(79434), t117465, uint32_t(2)); }); });
(void)({ const Value t117466 = c2_52441; invoke(t117466, NM(137), SITE(79435), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t117467 = c2_52441; invoke(t117467, NM(134), SITE(79436), nullptr, uint32_t(0)); });
if (truthy(({ const Value t117468 = front5_52480; !truthy(t117468) ? t117468 : Value(less(get(q2_52440, NM(74), SITE(79437)), Value(460.0), 0)); }))) {
{
Value a2_52492 = ({ double t117469 = (num(time_52446) * 0.9); add(Value(t117469), get(q2_52440, NM(72), SITE(79438))); }); double F6_52493 = std::sin(num(a2_52492));
if ((F6_52493 > 0.0)) {
{
double h4_52494 = (34.0 + (18.0 * std::sin((num(time_52446) * 0.5)))); Value x_52495 = ({ Value t117470 = f8316(Value(h4_52494), K_52439, q2_52440, time_52446, z_52448); add(t117470, Value(((std::cos(num(a2_52492)) * ((num(get(q2_52440, NM(97), SITE(79439))) * 1.8) + 8.0)) * m3_52449))); }); double k_52496 = Jmax(3.4, (m3_52449 * 1.7));
(void)({ const Value t117471 = c2_52441; invoke(t117471, NM(54), SITE(79440), nullptr, uint32_t(0)); });
(void)({ const Value t117472 = c2_52441; ({ const Value t117473[] = {x_52495, Value((num(f8317(Value(h4_52494), K_52439, G14_52450, z_52448)) - ((F6_52493 * 5.0) * m3_52449)))}; invoke(t117472, NM(153), SITE(79441), t117473, uint32_t(2)); }); });
(void)({ const Value t117474 = c2_52441; ({ const Value t117475[] = {Value((0.4 * std::sin(num(time_52446))))}; invoke(t117474, NM(526), SITE(79442), t117475, uint32_t(1)); }); });
Value col_52497 = ({ const Value t117476[] = {({ const Value t117477[] = {listed({Value(120.0), Value(86.0), Value(64.0)}), get(L2_52444, NM(238), SITE(79443)), Value((num(air_52458) * 0.5))}; call(mixc12_52443, undefined, t117477, uint32_t(3)); })}; call(css11_52442, undefined, t117476, uint32_t(1)); });
(void)({ const Value t117478 = K_52439; ({ const Value t117479[] = {c2_52441, TX(433), Value(0.0), Value(k_52496), Value(k_52496), made(SHAPE(1424), {Value(((std::cos(num(a2_52492)) > 0.0) ? (-1.0) : 1.0)), time_52446, col_52497, col_52497, ({ const Value t117480[] = {({ const Value t117481[] = {listed({Value(214.0), Value(208.0), Value(196.0)}), get(L2_52444, NM(238), SITE(79444)), Value((num(air_52458) * 0.5))}; call(mixc12_52443, undefined, t117481, uint32_t(3)); })}; call(css11_52442, undefined, t117480, uint32_t(1)); }), ({ const Value t117482[] = {({ const Value t117483[] = {get(L2_52444, NM(195), SITE(79445)), get(L2_52444, NM(238), SITE(79446)), air_52458}; call(mixc12_52443, undefined, t117483, uint32_t(3)); }), Value(0.5)}; call(css11_52442, undefined, t117482, uint32_t(2)); }), time_52446, Value(0.5)})}; invoke(t117478, NM(1451), SITE(79447), t117479, uint32_t(6)); }); });
(void)({ const Value t117484 = c2_52441; invoke(t117484, NM(61), SITE(79448), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// W 47567
Value w8331(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(32), SITE(79478)), NM(383), SITE(79479));
}
// wrap2 48172
double f8380(double v_53085, double from4_53086, double n3_53087) { 
return (from4_53086 + Jmod((Jmod((v_53085 - from4_53086), n3_53087) + n3_53087), n3_53087));
}
// bighotel 54544
Value w8563(const Call& c) { (void)c;     Value K_54449 = c[0]; Value i_54450 = c[1]; Value T4_54451 = c[2]; 
Value P14_54452 = f89(K_54449, T4_54451, made(SHAPE(1113), {Value(1.0)})); Value wood4_54453 = listed({Value(128.0), Value(92.0), Value(64.0)}); double n3_54454 = 2.0;
{ double e_54455 = 0.0;
for (; (e_54455 < n3_54454); (e_54455 = (e_54455 + 1.0))) {
{
double a2_54456 = (truthy(e_54455) ? 1.0 : (-30.0)); double w_54457 = (truthy(e_54455) ? 22.0 : 28.0); double f3_54458 = (truthy(e_54455) ? ({ double t121519 = (3.0 + double(i32((num(({ const Value t121515 = T4_54451; ({ const Value t121516[] = {Value(1.0), Value(0.0)}; invoke(t121515, NM(97), SITE(82250), t121516, uint32_t(2)); }); })) * 2.0)) | i32(0.0))); (t121519 - (less(({ const Value t121517 = T4_54451; ({ const Value t121518[] = {Value(1.0), Value(0.0)}; invoke(t121517, NM(97), SITE(82251), t121518, uint32_t(2)); }); }), Value(0.5), 0) ? 0.0 : 1.0)); }) : (4.0 + double(i32((num(({ const Value t121520 = T4_54451; ({ const Value t121521[] = {Value(1.0), Value(0.0)}; invoke(t121520, NM(97), SITE(82252), t121521, uint32_t(2)); }); })) * 2.0)) | i32(0.0)))); double H5_54459 = (3.6 + (f3_54458 * 3.0));
(void)({ const Value t121522 = P14_54452; ({ const Value t121523[] = {listed({listed({Value(a2_54456), Value((-0.4))}), listed({Value(a2_54456), Value(H5_54459)}), listed({Value((a2_54456 + (w_54457 / 2.0))), Value((H5_54459 + 6.4))}), listed({Value((a2_54456 + w_54457)), Value(H5_54459)}), listed({Value((a2_54456 + w_54457)), Value((-0.4))})}), listed({Value(224.0), Value(216.0), Value(200.0)})}; invoke(t121522, NM(203), SITE(82253), t121523, uint32_t(2)); }); });
(void)({ const Value t121524 = P14_54452; ({ const Value t121525[] = {listed({listed({Value(a2_54456), Value((H5_54459 - 5.0))}), listed({Value(a2_54456), Value(H5_54459)}), listed({Value((a2_54456 + (w_54457 / 2.0))), Value((H5_54459 + 6.4))}), listed({Value((a2_54456 + w_54457)), Value(H5_54459)}), listed({Value((a2_54456 + w_54457)), Value((H5_54459 - 5.0))})}), wood4_54453}; invoke(t121524, NM(203), SITE(82254), t121525, uint32_t(2)); }); });
{ double q2_54460 = 0.0;
for (; (q2_54460 < f3_54458); (q2_54460 = (q2_54460 + 1.0))) {
{
double b_54461 = (3.4 + (q2_54460 * 3.0));
(void)({ const Value t121527 = P14_54452; ({ const Value t121528[] = {Value((a2_54456 + 1.8)), Value((b_54461 + 0.9)), Value((truthy(e_54455) ? 5.0 : 7.0)), Value(1.0), Value((truthy(e_54455) ? 4.1 : 3.7)), Value(0.0), Value(1.7), Value(1.8), ({ Value t121530 = ({ Value t121529 = get(i_54450, NM(72), SITE(82255)); add(t121529, Value((e_54455 * 9.0))); }); add(t121530, Value(q2_54460)); })}; invoke(t121527, NM(214), SITE(82256), t121528, uint32_t(9)); }); });
(void)({ const Value t121531 = P14_54452; ({ const Value t121532[] = {Value((a2_54456 - 0.4)), Value(b_54461), Value((w_54457 + 0.8)), Value(0.95), listed({Value(104.0), Value(76.0), Value(54.0)})}; invoke(t121531, NM(204), SITE(82257), t121532, uint32_t(5)); }); });
if ((less(get(K_54449, NM(300), SITE(82258)), Value(0.3), 0) && less(get(get(K_54449, NM(190), SITE(82259)), NM(223), SITE(82260)), Value(0.1), 1))) {
(void)({ const Value t121533 = P14_54452; ({ const Value t121534[] = {Value((a2_54456 - 0.2)), Value((b_54461 + 0.9)), Value((w_54457 + 0.4)), Value(0.3), (truthy(e_54455) ? listed({Value(214.0), Value(184.0), Value(80.0)}) : listed({Value(196.0), Value(58.0), Value(60.0)})), Value(false)}; invoke(t121533, NM(204), SITE(82261), t121534, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t121535 = P14_54452; ({ const Value t121536[] = {Value((a2_54456 + 1.4)), Value(0.5), Value((truthy(e_54455) ? 2.0 : 4.0)), Value(1.0), Value(5.3), Value(0.0), Value(4.0), Value(2.3), ({ Value t121537 = get(i_54450, NM(72), SITE(82262)); add(t121537, Value(e_54455)); }), made(SHAPE(408), {Value(1.0)})}; invoke(t121535, NM(214), SITE(82263), t121536, uint32_t(10)); }); });
{
double d_54462 = (a2_54456 + (truthy(e_54455) ? 14.0 : 23.4));
(void)({ const Value t121538 = P14_54452; ({ const Value t121539[] = {Value(d_54462), Value((-0.4)), Value(2.6), Value(2.9), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t121538, NM(204), SITE(82264), t121539, uint32_t(5)); }); });
(void)({ const Value t121540 = P14_54452; ({ const Value t121541[] = {Value((d_54462 - 0.8)), Value(2.7), Value(4.2), Value(0.4), listed({Value(150.0), Value(146.0), Value(138.0)})}; invoke(t121540, NM(204), SITE(82265), t121541, uint32_t(5)); }); });
}
(void)({ const Value t121542 = P14_54452; ({ const Value t121543[] = {listed({listed({Value((a2_54456 - 1.8)), Value((H5_54459 - 0.8))}), listed({Value((a2_54456 + (w_54457 / 2.0))), Value((H5_54459 + 6.6))}), listed({Value(((a2_54456 + w_54457) + 1.8)), Value((H5_54459 - 0.8))}), listed({Value(((a2_54456 + w_54457) + 1.8)), Value((H5_54459 - 0.1))}), listed({Value((a2_54456 + (w_54457 / 2.0))), Value((H5_54459 + 7.4))}), listed({Value((a2_54456 - 1.8)), Value((H5_54459 - 0.1))})}), ({ const Value t121544 = P14_54452; ({ const Value t121545[] = {listed({Value(112.0), Value(92.0), Value(78.0)})}; invoke(t121544, NM(209), SITE(82266), t121545, uint32_t(1)); }); })}; invoke(t121542, NM(203), SITE(82267), t121543, uint32_t(2)); }); });
}
} }
return undefined;
}
// sailboats 54630
Value w8569(const Call& c) { Globals& G = *now_; (void)c;     Value K_54503 = c[0]; Value i_54504 = c[1]; Value T4_54505 = c[2]; 
(void)({ const Value t121671 = get(K_54503, NM(99), SITE(82337)); invoke(t121671, NM(54), SITE(82338), nullptr, uint32_t(0)); });
(void)({ const Value t121672 = G.sights2_436; ({ const Value t121673[] = {K_54503, i_54504, T4_54505}; invoke(t121672, NM(2757), SITE(82339), t121673, uint32_t(3)); }); });
(void)({ const Value t121674 = get(K_54503, NM(99), SITE(82340)); invoke(t121674, NM(61), SITE(82341), nullptr, uint32_t(0)); });
return undefined;
}
// dolomites 55068
Value w8634(const Call& c) { Globals& G = *now_; (void)c;     Value X_54780 = c[0]; Value z_54781 = c[1]; Value base9_54782 = c[2]; Value k_54783 = c[3]; Value sd_54784 = c[4]; 
double off3_54785 = Jmax(0.0, (num(z_54781) - 36.0)); Value R3_54786 = ({ const Value t122348[] = {sd_54784, add(Value(1430.0), k_54783), Value((num(X_54780) / ((num(z_54781) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t122348, uint32_t(3)); }); Value q2_54787 = ({ const Value t122349[] = {sd_54784, add(Value(1440.0), k_54783), Value((num(X_54780) / ((num(z_54781) * 0.2) + 60.0)))}; call(G.noise_30, undefined, t122349, uint32_t(3)); });
if (less(z_54781, Value(620.0), 0)) {
return Value(({ Value t122352 = add(base9_54782, Value((off3_54785 * ({ double t122350 = (0.018 + (0.034 * num(R3_54786))); (t122350 + (0.012 * num(q2_54787))); })))); (num(t122352) - (2.4 * num(({ const Value t122351[] = {Value(off3_54785), Value(0.0), Value(30.0)}; call(G.ease_28, undefined, t122351, uint32_t(3)); })))); }));
}
Value M6_54788 = ({ const Value t122353[] = {sd_54784, X_54780, z_54781}; call(G.crag_1498, undefined, t122353, uint32_t(3)); }); Value jag_54789 = ({ const Value t122354[] = {sd_54784, k_54783, X_54780, z_54781}; call(G.jags_1497, undefined, t122354, uint32_t(4)); });
return ({ Value t122357 = add(base9_54782, Value((less(z_54781, Value(1200.0), 0) ? ({ double t122355 = (16.0 + (26.0 * num(R3_54786))); (t122355 + (num(M6_54788) * (40.0 + (46.0 * num(jag_54789))))); }) : ({ double t122356 = (34.0 + (44.0 * num(R3_54786))); (t122356 + (num(M6_54788) * (84.0 + (116.0 * num(jag_54789))))); })))); add(t122357, Value((5.0 * num(q2_54787)))); });
}
// function 55083
Value w8639(const Call& c) { (void)c;   const Value K_54800 = c.fn->held_()[0]; const Value mat5_54806 = c.fn->held_()[1]; const Value css11_54802 = c.fn->held_()[2]; const Value mixc12_54803 = c.fn->held_()[3]; const Value z_54801 = c.fn->held_()[4]; const Value L2_54804 = c.fn->held_()[5]; const double dark4_54805 = num(c.fn->held_()[6]);  Value q2_54809 = c[0]; 
return (less(get(K_54800, NM(300), SITE(82766)), Value(0.3), 1) ? f8638(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css11_54802, mixc12_54803, K_54800, z_54801, L2_54804, dark4_54805) : ({ const Value t122375[] = {({ const Value t122376[] = {({ const Value t122377 = K_54800; ({ const Value t122378[] = {z_54801, ({ const Value t122379 = L2_54804; ({ const Value t122380[] = {q2_54809}; invoke(t122379, NM(350), SITE(82763), t122380, uint32_t(1)); }); })}; invoke(t122377, NM(248), SITE(82764), t122378, uint32_t(2)); }); }), get(L2_54804, NM(62), SITE(82765)), Value(dark4_54805)}; call(mixc12_54803, undefined, t122376, uint32_t(3)); })}; call(css11_54802, undefined, t122375, uint32_t(1)); }));
}
// sign2 55267
Value w8661(const Call& c) { (void)c;     Value K_54913 = c[0]; Value P14_54914 = c[1]; Value t_54915 = c[2]; Value w_54916 = c[3]; Value b_54917 = c[4]; Value t122587 = c[5]; if (t122587.undef()) t122587 = listed({Value(60.0), Value(44.0), Value(34.0)}); Value q2_54918 = t122587; 
const Value t122588 = K_54913; needObject(t122588); Value c2_54919 = get(t122588, NM(99), SITE(82906));
(void)({ const Value t122591 = ({ const Value t122589 = K_54913; ({ const Value t122590[] = {Value(Jmax(8.0, Jmin(12.5, (1.15 * num(get(P14_54914, NM(191), SITE(82907))))))), Value(700.0)}; invoke(t122589, NM(247), SITE(82908), t122590, uint32_t(2)); }); }); set(c2_54919, NM(48), t122591, SITE(82909)); t122591; });
Value W6_54920 = add(get(({ const Value t122592 = c2_54919; ({ const Value t122593[] = {t_54915}; invoke(t122592, NM(50), SITE(82910), t122593, uint32_t(1)); }); }), NM(51), SITE(82911)), Value(6.0));
if (less(W6_54920, Value((num(w_54916) * num(get(P14_54914, NM(191), SITE(82912))))), 1)) {
return undefined;
}
(void)({ const Value t122594 = P14_54914; ({ const Value t122595[] = {Value(({ double t122596 = (num(w_54916) / 2.0); (t122596 - ((num(W6_54920) / num(get(P14_54914, NM(191), SITE(82913)))) / 2.0)); })), b_54917, Value((num(W6_54920) / num(get(P14_54914, NM(191), SITE(82914))))), Value(Jmax(0.95, (9.0 / num(get(P14_54914, NM(191), SITE(82915)))))), q2_54918, Value(false)}; invoke(t122594, NM(204), SITE(82916), t122595, uint32_t(6)); }); });
(void)({ const Value t122600 = ({ const Value t122597 = K_54913; ({ const Value t122598[] = {listed({Value(240.0), Value(226.0), Value(190.0)}), Value(({ double t122599 = (0.55 + (0.4 * num(get(get(K_54913, NM(190), SITE(82917)), NM(223), SITE(82918))))); (t122599 + (0.3 * num(get(get(K_54913, NM(190), SITE(82919)), NM(179), SITE(82920))))); }))}; invoke(t122597, NM(188), SITE(82921), t122598, uint32_t(2)); }); }); set(c2_54919, NM(49), t122600, SITE(82922)); t122600; });
(void)({ const Value t122601 = TX(34); set(c2_54919, NM(52), t122601, SITE(82923)); t122601; });
(void)({ const Value t122602 = c2_54919; ({ const Value t122603[] = {t_54915, ({ const Value t122604 = P14_54914; ({ const Value t122605[] = {Value((num(w_54916) / 2.0))}; invoke(t122604, NM(76), SITE(82924), t122605, uint32_t(1)); }); }), ({ const Value t122606 = P14_54914; ({ const Value t122607[] = {add(b_54917, Value(0.16))}; invoke(t122606, NM(198), SITE(82925), t122607, uint32_t(1)); }); })}; invoke(t122602, NM(53), SITE(82926), t122603, uint32_t(3)); }); });
(void)({ const Value t122608 = TX(35); set(c2_54919, NM(52), t122608, SITE(82927)); t122608; });
return undefined;
}
// wrestling 55897
Value w8726(const Call& c) { Globals& G = *now_; (void)c;     Value K_55153 = c[0]; Value q2_55154 = c[1]; Value T4_55155 = c[2]; 
if (!truthy(({ const Value t123061[] = {K_55153}; call(G.out3_1533, undefined, t123061, uint32_t(1)); }))) {
return undefined;
}
Value P14_55156 = f89(K_55153, T4_55155, undefined);
(void)({ const Value t123062 = P14_55156; ({ const Value t123063[] = {Value(0.0), Value(0.02), Value(4.6), Value(0.4), listed({Value(206.0), Value(178.0), Value(128.0)})}; invoke(t123062, NM(208), SITE(83222), t123063, uint32_t(5)); }); });
{ double e_55158 = 0.0;
for (; (e_55158 < 9.0); (e_55158 = (e_55158 + 1.0))) {
(void)({ const Value t123065[] = {K_55153, q2_55154, Value(({ double t123066 = ((-8.0) + (e_55158 * 0.8)); (t123066 + ((e_55158 > 3.0) ? 7.4 : 0.0)); })), made(SHAPE(1161), {Value(((e_55158 < 4.0) ? 1.0 : (-1.0))), ((Jmod(num(get(K_55153, NM(94), SITE(83223))), 9.0) > 7.4) ? TX(940) : ((Jmod(e_55158, 3.0) == 0.0) ? TX(847) : TX(48)))}), Value(e_55158)}; call(G.one3_1536, undefined, t123065, uint32_t(5)); });
} }
double u_55157 = (std::sin((num(get(K_55153, NM(94), SITE(83224))) * 1.1)) * 0.25);
(void)({ const Value t123067 = K_55153; ({ const Value t123068[] = {Value(((num(get(q2_55154, NM(81), SITE(83225))) - 0.42) + u_55157)), get(q2_55154, NM(74), SITE(83226)), ({ Obj* t123069 = object(5); copyInto(t123069, ({ const Value t123070 = K_55153; ({ const Value t123071[] = {get(q2_55154, NM(78), SITE(83227))}; invoke(t123070, NM(323), SITE(83228), t123071, uint32_t(1)); }); })); t123069->put(NM(102), TX(6589)); t123069->put(NM(103), TX(6590)); t123069->put(NM(85), Value(1.0)); t123069->put(NM(84), TX(608)); Value{t123069}; })}; invoke(t123067, NM(96), SITE(83229), t123068, uint32_t(3)); }); });
(void)({ const Value t123072 = K_55153; ({ const Value t123073[] = {add(add(get(q2_55154, NM(81), SITE(83230)), Value(0.5)), Value(u_55157)), get(q2_55154, NM(74), SITE(83231)), ({ Obj* t123074 = object(5); copyInto(t123074, ({ const Value t123075 = K_55153; ({ const Value t123076[] = {add(get(q2_55154, NM(78), SITE(83232)), Value(4.0))}; invoke(t123075, NM(323), SITE(83233), t123076, uint32_t(1)); }); })); t123074->put(NM(102), TX(6591)); t123074->put(NM(103), TX(6590)); t123074->put(NM(85), Value((-1.0))); t123074->put(NM(84), TX(608)); Value{t123074}; })}; invoke(t123072, NM(96), SITE(83234), t123073, uint32_t(3)); }); });
return undefined;
}
// share 58399
Value w8962(const Call& c) { (void)c;     Value K_56383 = c[0]; Value k_56384 = c[1]; 
return Value(function(w8963, "", 1, {K_56383, k_56384}, 2));
}
// function 58979
Value w9005(const Call& c) { Globals& G = *now_; (void)c;   const Value p_56539 = c.fn->held_()[0]; const Value T4_56538 = c.fn->held_()[1];  Value K2_56544 = c[0]; 
return ({ const Value t126550 = global(NM(2), SITE(85360)); ({ const Value t126551[] = {f89(K2_56544, made(SHAPE(29), {get(p_56539, NM(0), SITE(85361)), get(p_56539, NM(33), SITE(85362)), get(T4_56538, NM(191), SITE(85363)), ({ const Value t126552[] = {K2_56544, get(T4_56538, NM(74), SITE(85364))}; call(G.near23_1502, undefined, t126552, uint32_t(2)); }), get(T4_56538, NM(196), SITE(85365)), get(T4_56538, NM(97), SITE(85366))}), undefined), made(SHAPE(399), {K2_56544})}; invoke(t126550, NM(400), SITE(85367), t126551, uint32_t(2)); }); });
}
// species 59270
Value w9033(const Call& c) { (void)c;     Value r_56610 = c[0]; 
return (less(r_56610, Value(0.74), 0) ? listed({TX(6940), Value(3.6), Value(9.5)}) : (less(r_56610, Value(0.86), 0) ? listed({TX(6761), Value(1.0), Value(2.2)}) : (less(r_56610, Value(0.94), 0) ? listed({TX(6762), Value(0.8), Value(1.7)}) : listed({TX(6941), Value(2.0), Value(4.0)}))));
}
// species 59584
Value w9044(const Call& c) { (void)c;     Value r_56623 = c[0]; 
return (less(r_56623, Value(0.5), 0) ? listed({TX(6941), Value(2.0), Value(4.6)}) : (less(r_56623, Value(0.74), 0) ? listed({TX(6761), Value(0.8), Value(1.8)}) : (less(r_56623, Value(0.88), 0) ? listed({TX(6762), Value(0.8), Value(1.6)}) : listed({TX(95), Value(0.7), Value(2.4)}))));
}
// pylonline 60921
Value w9149(const Call& c) { Globals& G = *now_; (void)c;     Value K_57214 = c[0]; Value i_57215 = c[1]; Value T4_57216 = c[2]; 
Value P14_57217 = ({ const Value t128130[] = {K_57214, T4_57216}; call(G.kit3_1717, undefined, t128130, uint32_t(2)); });
{ double e_57219 = 0.0;
for (; (e_57219 < 3.0); (e_57219 = (e_57219 + 1.0))) {
{
double a2_57220 = ((-34.0) + (e_57219 * 32.0)); double l_57221 = 4.0;
(void)({ const Value t128132 = P14_57217; ({ const Value t128133[] = {listed({listed({Value((a2_57220 - 2.6)), Value(0.0)}), listed({Value((a2_57220 + l_57221)), Value(22.0)})}), listed({listed({Value((a2_57220 + 2.0)), Value(0.0)}), listed({Value(((a2_57220 + l_57221) + 1.4)), Value(22.0)})}), Value(6.0), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.0)}; invoke(t128132, NM(216), SITE(86325), t128133, uint32_t(5)); }); });
for (Walk t128134(listed({Value(15.0), Value(19.0)})); t128134.next();) { Value b_57222 = t128134.now();
{
(void)({ const Value t128135 = P14_57217; ({ const Value t128136[] = {listed({listed({listed({Value(((a2_57220 + l_57221) - 5.6)), b_57222}), listed({Value(((a2_57220 + l_57221) + 5.6)), b_57222})})}), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.4)}; invoke(t128135, NM(205), SITE(86326), t128136, uint32_t(3)); }); });
for (Walk t128137(listed({Value((-5.0)), Value(5.0)})); t128137.next();) { Value d_57223 = t128137.now();
(void)({ const Value t128138 = P14_57217; ({ const Value t128139[] = {listed({listed({listed({add(Value((a2_57220 + l_57221)), d_57223), b_57222}), listed({add(Value((a2_57220 + l_57221)), d_57223), Value((num(b_57222) - 1.5))})})}), listed({Value(110.0), Value(90.0), Value(80.0)}), Value(1.4)}; invoke(t128138, NM(205), SITE(86327), t128139, uint32_t(3)); }); });
}
}
}
}
} }
Value w_57218 = Value(array());
for (Walk t128140(listed({Value(13.5), Value(17.5)})); t128140.next();) { Value b_57224 = t128140.now();
for (Walk t128141(listed({Value((-5.0)), Value(5.0)})); t128141.next();) { Value d_57225 = t128141.now();
{ double e_57226 = (-1.0);
for (; (e_57226 < 3.0); (e_57226 = (e_57226 + 1.0))) {
{
Value a2_57227 = add(Value((((-34.0) + (e_57226 * 32.0)) + 4.0)), d_57225); Value l_57228 = Value(array());
{ double q2_57229 = 0.0;
for (; (q2_57229 <= 8.0); (q2_57229 = (q2_57229 + 1.0))) {
(void)({ const Value t128144 = l_57228; ({ const Value t128145[] = {listed({add(a2_57227, Value((q2_57229 * 4.0))), Value((num(b_57224) - (2.6 * std::sin(((M_PI * q2_57229) / 8.0)))))})}; invoke(t128144, NM(5), SITE(86328), t128145, uint32_t(1)); }); });
} }
(void)({ const Value t128146 = w_57218; ({ const Value t128147[] = {l_57228}; invoke(t128146, NM(5), SITE(86329), t128147, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t128148 = get(K_57214, NM(99), SITE(86330)); invoke(t128148, NM(54), SITE(86331), nullptr, uint32_t(0)); });
{
Value g_57230 = ({ const Value t128149 = get(K_57214, NM(99), SITE(86332)); ({ const Value t128150[] = {({ const Value t128151 = P14_57217; ({ const Value t128152[] = {Value((-66.0))}; invoke(t128151, NM(76), SITE(86333), t128152, uint32_t(1)); }); }), Value(0.0), ({ const Value t128153 = P14_57217; ({ const Value t128154[] = {Value(72.0)}; invoke(t128153, NM(76), SITE(86334), t128154, uint32_t(1)); }); }), Value(0.0)}; invoke(t128149, NM(225), SITE(86335), t128150, uint32_t(4)); }); }); Value q2_57231 = ({ const Value t128155 = K_57214; ({ const Value t128156[] = {({ const Value t128157 = get(K_57214, NM(190), SITE(86336)); ({ const Value t128158[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; invoke(t128157, NM(229), SITE(86337), t128158, uint32_t(1)); }); }), get(get(K_57214, NM(190), SITE(86338)), NM(62), SITE(86339)), Value(0.2)}; invoke(t128155, NM(189), SITE(86340), t128156, uint32_t(3)); }); });
(void)({ const Value t128159 = g_57230; ({ const Value t128160[] = {Value(0.0), ({ const Value t128161 = K_57214; ({ const Value t128162[] = {q2_57231, Value(0.0)}; invoke(t128161, NM(188), SITE(86341), t128162, uint32_t(2)); }); })}; invoke(t128159, NM(226), SITE(86342), t128160, uint32_t(2)); }); });
(void)({ const Value t128163 = g_57230; ({ const Value t128164[] = {Value(0.22), ({ const Value t128165 = K_57214; ({ const Value t128166[] = {q2_57231}; invoke(t128165, NM(188), SITE(86343), t128166, uint32_t(1)); }); })}; invoke(t128163, NM(226), SITE(86344), t128164, uint32_t(2)); }); });
(void)({ const Value t128167 = g_57230; ({ const Value t128168[] = {Value(0.78), ({ const Value t128169 = K_57214; ({ const Value t128170[] = {q2_57231}; invoke(t128169, NM(188), SITE(86345), t128170, uint32_t(1)); }); })}; invoke(t128167, NM(226), SITE(86346), t128168, uint32_t(2)); }); });
(void)({ const Value t128171 = g_57230; ({ const Value t128172[] = {Value(1.0), ({ const Value t128173 = K_57214; ({ const Value t128174[] = {q2_57231, Value(0.0)}; invoke(t128173, NM(188), SITE(86347), t128174, uint32_t(2)); }); })}; invoke(t128171, NM(226), SITE(86348), t128172, uint32_t(2)); }); });
(void)({ const Value t128175 = get(K_57214, NM(99), SITE(86349)); invoke(t128175, NM(132), SITE(86350), nullptr, uint32_t(0)); });
for (Walk t128176(w_57218); t128176.next();) { Value l_57232 = t128176.now();
(void)({ const Value t128177 = l_57232; ({ const Value t128178[] = {Value(function(w9150, "", 2, {K_57214, P14_57217}, 2))}; invoke(t128177, NM(12), SITE(86351), t128178, uint32_t(1)); }); });
}
(void)({ const Value t128179 = g_57230; set(get(K_57214, NM(99), SITE(86352)), NM(131), t128179, SITE(86353)); t128179; });
(void)({ const double t128180 = 0.7; set(get(K_57214, NM(99), SITE(86354)), NM(135), Value(t128180), SITE(86355)); t128180; });
(void)({ const Value t128181 = get(K_57214, NM(99), SITE(86356)); invoke(t128181, NM(136), SITE(86357), nullptr, uint32_t(0)); });
}
(void)({ const Value t128182 = get(K_57214, NM(99), SITE(86358)); invoke(t128182, NM(61), SITE(86359), nullptr, uint32_t(0)); });
return undefined;
}
// out4 61660
Value w9221(const Call& c) { (void)c;     Value K_57668 = c[0]; 
return Value((less(get(get(K_57668, NM(190), SITE(87108)), NM(321), SITE(87109)), Value((-4.0)), 1) && less(get(get(K_57668, NM(91), SITE(87110)), NM(69), SITE(87111)), Value(0.3), 0)));
}
// rvbreak 62835
Value w9364(const Call& c) { Globals& G = *now_; (void)c;     Value K_58449 = c[0]; Value q2_58450 = c[1]; Value T4_58451 = c[2]; 
Value P14_58452 = f89(K_58449, T4_58451, undefined);
(void)({ const Value t131328 = T4_58451; ({ const Value t131329[] = {get(T4_58451, NM(0), SITE(88312)), get(T4_58451, NM(33), SITE(88313)), Value(5.4)}; invoke(t131328, NM(281), SITE(88314), t131329, uint32_t(3)); }); });
(void)({ const Value t131330 = P14_58452; ({ const Value t131331[] = {listed({listed({Value((-5.0)), Value(0.5)}), listed({Value((-5.0)), Value(3.3)}), listed({Value(4.6), Value(3.3)}), listed({Value(5.0), Value(2.6)}), listed({Value(5.1), Value(0.5)})}), listed({Value(230.0), Value(226.0), Value(214.0)})}; invoke(t131330, NM(203), SITE(88315), t131331, uint32_t(2)); }); });
(void)({ const Value t131332 = P14_58452; ({ const Value t131333[] = {listed({listed({Value((-5.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(1.0), Value(1.7)}), listed({Value(5.0), Value(1.3)}), listed({Value(5.0), Value(1.0)}), listed({Value(1.0), Value(1.3)}), listed({Value((-2.0)), Value(0.6)}), listed({Value((-5.0)), Value(0.8)})}), ({ Value t131334 = listed({listed({Value(176.0), Value(80.0), Value(56.0)}), listed({Value(80.0), Value(120.0), Value(140.0)}), listed({Value(150.0), Value(130.0), Value(90.0)})}); element(t131334, Jmod(std::fabs(num(get(q2_58450, NM(78), SITE(88316)))), 3.0)); }), Value(false)}; invoke(t131332, NM(203), SITE(88317), t131333, uint32_t(3)); }); });
(void)({ const Value t131335 = P14_58452; ({ const Value t131336[] = {Value((-4.4)), Value(1.9), Value(4.0), Value(1.0), Value(1.9), Value(0.0), Value(1.4), Value(0.9), get(q2_58450, NM(78), SITE(88318)), made(SHAPE(408), {Value(1.0)})}; invoke(t131335, NM(214), SITE(88319), t131336, uint32_t(10)); }); });
(void)({ const Value t131337 = P14_58452; ({ const Value t131338[] = {listed({listed({Value(3.8), Value(1.6)}), listed({Value(3.8), Value(2.9)}), listed({Value(4.7), Value(2.9)}), listed({Value(5.0), Value(1.6)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t131337, NM(203), SITE(88320), t131338, uint32_t(2)); }); });
for (Walk t131339(listed({Value((-3.3)), Value((-2.25)), Value(3.4)})); t131339.next();) { Value a2_58453 = t131339.now();
{
(void)({ const Value t131340 = P14_58452; ({ const Value t131341[] = {a2_58453, Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t131340, NM(207), SITE(88321), t131341, uint32_t(4)); }); });
(void)({ const Value t131342 = P14_58452; ({ const Value t131343[] = {a2_58453, Value(0.5), Value(0.24), listed({Value(150.0), Value(152.0), Value(154.0)})}; invoke(t131342, NM(207), SITE(88322), t131343, uint32_t(4)); }); });
}
}
(void)({ const Value t131344 = P14_58452; ({ const Value t131345[] = {listed({listed({Value((-4.6)), Value(3.0)}), listed({Value((-4.8)), Value(2.3)}), listed({Value((-0.4)), Value(2.3)}), listed({Value((-0.6)), Value(3.0)})}), listed({Value(214.0), Value(130.0), Value(70.0)})}; invoke(t131344, NM(203), SITE(88323), t131345, uint32_t(2)); }); });
if (less(get(get(K_58449, NM(91), SITE(88324)), NM(69), SITE(88325)), Value(0.3), 1)) {
return undefined;
}
(void)({ const Value t131346[] = {K_58449, q2_58450, Value((-3.6)), made(SHAPE(2), {TX(847), Value(1.0)})}; call(G.one4_1743, undefined, t131346, uint32_t(4)); });
(void)({ const Value t131347[] = {K_58449, q2_58450, Value((-1.6)), made(SHAPE(1449), {TX(847), Value((-1.0)), TX(606)}), Value(1.0)}; call(G.one4_1743, undefined, t131347, uint32_t(5)); });
(void)({ const Value t131348 = K_58449; ({ const Value t131349[] = {TX(495), add(get(q2_58450, NM(81), SITE(88326)), Value(0.6)), Value((num(get(q2_58450, NM(74), SITE(88327))) - 0.5)), made(SHAPE(1554), {Value((-1.0)), Value(0.6), TX(998), Value((num(get(K_58449, NM(94), SITE(88328))) * 8.0))})}; invoke(t131348, NM(914), SITE(88329), t131349, uint32_t(4)); }); });
return undefined;
}
// function 63511
Value w9426(const Call& c) { Globals& G = *now_; (void)c;   const Value K_58871 = c.fn->held_()[0]; const Value i_58872 = c.fn->held_()[1];  const Value t132532 = listOf(c[0]); Value d_58882 = element(t132532, 0.0); Value o_58883 = element(t132532, 1.0); Value e_58884 = c[1]; 
if (equal(get(o_58883, NM(84), SITE(89038)), TX(847))) {
(void)({ const Value t132533[] = {K_58871, add(get(i_58872, NM(81), SITE(89039)), d_58882), Value((num(get(i_58872, NM(74), SITE(89040))) - 0.6)), get(o_58883, NM(85), SITE(89041)), e_58884}; call(G.chair_1737, undefined, t132533, uint32_t(5)); });
}
(void)({ const Value t132534 = K_58871; ({ const Value t132535[] = {add(get(i_58872, NM(81), SITE(89042)), d_58882), Value((num(get(i_58872, NM(74), SITE(89043))) - 0.6)), ({ Obj* t132536 = object(2); copyInto(t132536, ({ const Value t132537 = K_58871; ({ const Value t132538[] = {add(get(i_58872, NM(72), SITE(89044)), e_58884)}; invoke(t132537, NM(323), SITE(89045), t132538, uint32_t(1)); }); })); copyInto(t132536, o_58883); Value{t132536}; })}; invoke(t132534, NM(96), SITE(89046), t132535, uint32_t(3)); }); });
return undefined;
}
// all2 64446
Value w9519(const Call& c) { (void)c;     Value P14_59230 = c[0]; 
return Value(less(get(P14_59230, NM(191), SITE(89193)), Value(4.2), 1));
}
// function 64932
Value w9588(const Call& c) { Globals& G = *now_; (void)c;   const Value k_59541 = c.fn->held_()[0]; const Value T4_59535 = c.fn->held_()[1];  Value P14_59542 = c[0]; 
if (less(k_59541, Value(0.3), 0)) {
{
(void)({ const Value t133477[] = {P14_59542, ({ const Value t133478 = T4_59535; ({ const Value t133479[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t133478, NM(134), SITE(89491), t133479, uint32_t(1)); }); }), Value(0.86)}; call(G.can_1842, undefined, t133477, uint32_t(3)); });
(void)({ const Value t133480 = P14_59542; ({ const Value t133481[] = {Value((-0.95)), Value(0.83), Value(0.3), Value(0.36), ({ const Value t133482 = T4_59535; ({ const Value t133483[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t133482, NM(134), SITE(89492), t133483, uint32_t(1)); }); })}; invoke(t133480, NM(204), SITE(89493), t133481, uint32_t(5)); }); });
}
} else {
if (less(k_59541, Value(0.55), 0)) {
{
{ double e_59543 = 0.0;
for (; (e_59543 < 3.0); (e_59543 = (e_59543 + 1.0))) {
(void)({ const Value t133485 = P14_59542; ({ const Value t133486[] = {listed({listed({Value((-1.05)), Value((0.84 + (e_59543 * 0.2)))}), listed({Value((-1.1)), Value((0.94 + (e_59543 * 0.2)))}), listed({Value((-1.0)), Value((1.03 + (e_59543 * 0.2)))}), listed({Value((-0.4)), Value((1.03 + (e_59543 * 0.2)))}), listed({Value((-0.34)), Value((0.94 + (e_59543 * 0.2)))}), listed({Value((-0.42)), Value((0.84 + (e_59543 * 0.2)))})}), ({ const Value t133487 = T4_59535; ({ const Value t133488[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t133487, NM(134), SITE(89494), t133488, uint32_t(1)); }); })}; invoke(t133485, NM(203), SITE(89495), t133486, uint32_t(2)); }); });
} }
}
} else {
if (less(k_59541, Value(0.75), 0)) {
(void)({ const Value t133489 = P14_59542; ({ const Value t133490[] = {({ const Value t133491 = listed({Value(0.84), Value(0.92), Value(1.0)}); ({ const Value t133492[] = {Value(function(w9589, "", 1, {}, 2))}; invoke(t133491, NM(41), SITE(89496), t133492, uint32_t(1)); }); }), ({ const Value t133493 = T4_59535; ({ const Value t133494[] = {listed({Value(126.0), Value(98.0), Value(76.0)})}; invoke(t133493, NM(134), SITE(89497), t133494, uint32_t(1)); }); }), Value(Jmax(1.4, (0.07 * num(get(P14_59542, NM(191), SITE(89498))))))}; invoke(t133489, NM(205), SITE(89499), t133490, uint32_t(3)); }); });
}
}
}
return undefined;
}
// camp 65189
Value w9622(const Call& c) { (void)c;     Value K_59714 = c[0]; Value q2_59715 = c[1]; Value T4_59716 = c[2]; 
(void)({ Value t134168 = get(q2_59715, NM(81), SITE(89921)); Value t134169 = get(q2_59715, NM(74), SITE(89922)); f2470(K_59714, t134168, t134169, get(q2_59715, NM(78), SITE(89923)), T4_59716); });
return undefined;
}
// herd 65474
Value f9656(Value l_59913, Value T4_59908, Value K_59906, Value i_59907) { 
return ({ const Value t134645 = l_59913; ({ const Value t134646[] = {Value(function(w9657, "", 2, {T4_59908, K_59906, i_59907}, 2))}; invoke(t134645, NM(12), SITE(90241), t134646, uint32_t(1)); }); });
}
// g 65773
Value f9693(Value z_60105, Value PY_60101, Value y_60102) { 
return ({ const Value t135343[] = {y_60102, z_60105}; call(PY_60101, undefined, t135343, uint32_t(2)); });
}
// bloom 67370
Value w9857(const Call& c) { Globals& G = *now_; (void)c;     Value P14_60779 = c[0]; Value s2_60780 = c[1]; Value x_60781 = c[2]; Value y_60782 = c[3]; Value rx_60783 = c[4]; Value ry_60784 = c[5]; Value a2_60785 = c[6]; Value b_60786 = c[7]; 
{ double e_60787 = 0.0;
for (; (e_60787 < 11.0); (e_60787 = (e_60787 + 1.0))) {
{
Value q2_60788 = ({ double t137276 = (e_60787 * 2.4); add(Value(t137276), ({ const Value t137275[] = {s2_60780, Value(e_60787)}; call(G.hash_29, undefined, t137275, uint32_t(2)); })); }); double d_60789 = std::sqrt(((e_60787 + 0.5) / 11.0)); double k_60790 = (0.24 + (0.14 * num(({ const Value t137277[] = {s2_60780, Value(e_60787), Value(3.0)}; call(G.hash_29, undefined, t137277, uint32_t(3)); }))));
(void)({ const Value t137278 = P14_60779; ({ const Value t137279[] = {({ const Value t137280[] = {add(s2_60780, Value(e_60787)), add(x_60781, Value((((std::cos(num(q2_60788)) * num(rx_60783)) * d_60789) * 0.86))), add(y_60782, Value((((std::sin(num(q2_60788)) * num(ry_60784)) * d_60789) * 0.86))), Value((num(rx_60783) * k_60790)), Value(((num(ry_60784) * k_60790) * 1.05)), Value(9.0), Value(0.3)}; call(G.blob2_1930, undefined, t137280, uint32_t(7)); }), (truthy(Jmod(e_60787, 3.0)) ? a2_60785 : b_60786), Value(false)}; invoke(t137278, NM(203), SITE(91963), t137279, uint32_t(3)); }); });
}
} }
return undefined;
}
// banyan 67475
Value w9866(const Call& c) { Globals& G = *now_; (void)c;     Value s2_60874 = c[0]; 
Value m3_60875 = listed({listed({listed({Value((-0.06)), Value(0.05)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.06), Value(0.05)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.08), Value(0.14)}), listed({Value(0.1), Value(0.54)}), listed({Value((-0.1)), Value(0.54)}), listed({Value((-0.08)), Value(0.12)}), listed({Value((-0.16)), Value(0.0)})})});
{ double i_60877 = 0.0;
for (; (i_60877 < 7.0); (i_60877 = (i_60877 + 1.0))) {
{
double u_60878 = (((i_60877 / 6.0) * 2.0) - 1.0);
(void)({ const Value t137410 = m3_60875; ({ const Value t137411[] = {({ const Value t137412[] = {Value(({ double t137413 = (num(s2_60874) * 13.0); (t137413 + i_60877); })), Value((u_60878 * 0.52)), Value(((0.66 - ((0.12 * u_60878) * u_60878)) + (0.06 * num(({ const Value t137414[] = {s2_60874, Value(i_60877)}; call(G.hash_29, undefined, t137414, uint32_t(2)); }))))), Value(0.2), Value(0.15), Value(14.0), Value(0.16)}; call(G.blob2_1930, undefined, t137412, uint32_t(7)); })}; invoke(t137410, NM(5), SITE(91994), t137411, uint32_t(1)); }); });
}
} }
(void)({ const Value t137415 = m3_60875; ({ const Value t137416[] = {({ const Value t137417[] = {s2_60874, Value(0.0), Value(0.82), Value(0.34), Value(0.17), Value(15.0), Value(0.14)}; call(G.blob2_1930, undefined, t137417, uint32_t(7)); })}; invoke(t137415, NM(5), SITE(91995), t137416, uint32_t(1)); }); });
{ double i_60879 = 0.0;
for (; (i_60879 < 10.0); (i_60879 = (i_60879 + 1.0))) {
{
double x_60880 = ((((i_60879 / 9.0) * 2.0) - 1.0) * 0.5);
if ((std::fabs(x_60880) > 0.12)) {
(void)({ const Value t137419 = m3_60875; ({ const Value t137420[] = {({ const Value t137421[] = {Value(x_60880), Value(0.55), Value((x_60880 + (0.015 * (num(({ const Value t137422[] = {s2_60874, Value(i_60879), Value(3.0)}; call(G.hash_29, undefined, t137422, uint32_t(3)); })) - 0.5)))), Value((less(({ const Value t137424[] = {s2_60874, Value(i_60879), Value(5.0)}; call(G.hash_29, undefined, t137424, uint32_t(3)); }), Value(0.55), 0) ? 0.0 : (0.2 + (0.2 * num(({ const Value t137423[] = {s2_60874, Value(i_60879), Value(6.0)}; call(G.hash_29, undefined, t137423, uint32_t(3)); })))))), Value(0.006)}; call(G.stick3_1927, undefined, t137421, uint32_t(5)); })}; invoke(t137419, NM(5), SITE(91996), t137420, uint32_t(1)); }); });
}
}
} }
Value g_60876 = ({ const Value t137425[] = {m3_60875}; call(G.many3_1926, undefined, t137425, uint32_t(1)); });
(void)({ const Value t137426 = listed({listed({Value((-0.16)), Value(0.0)}), listed({Value((-0.07)), Value(0.1)}), listed({Value((-0.07)), Value(0.3)}), listed({Value((-0.3)), Value(0.52)}), listed({Value((-0.27)), Value(0.53)}), listed({Value((-0.04)), Value(0.37)}), listed({Value((-0.05)), Value(0.56)}), listed({Value((-0.02)), Value(0.56)}), listed({Value(0.01), Value(0.38)}), listed({Value(0.26), Value(0.54)}), listed({Value(0.29), Value(0.52)}), listed({Value(0.07), Value(0.3)}), listed({Value(0.07), Value(0.12)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.06), Value(0.05)}), listed({Value(0.0), Value(0.0)}), listed({Value((-0.06)), Value(0.05)})}); set(g_60876, NM(185), t137426, SITE(91997)); t137426; });
(void)({ const double t137427 = 24.0; set(g_60876, NM(1392), Value(t137427), SITE(91998)); t137427; });
(void)({ const Value t137428 = listed({listed({Value((-0.12)), Value(0.0)}), listed({Value((-0.1)), Value(0.4)}), listed({Value((-0.68)), Value(0.52)}), listed({Value((-0.62)), Value(0.78)}), listed({Value((-0.2)), Value(0.98)}), listed({Value(0.2), Value(0.98)}), listed({Value(0.62), Value(0.8)}), listed({Value(0.7), Value(0.54)}), listed({Value(0.1), Value(0.4)}), listed({Value(0.12), Value(0.0)})}); set(g_60876, NM(305), t137428, SITE(91999)); t137428; });
return g_60876;
}
// fallen 69313
Value w9974(const Call& c) { Globals& G = *now_; (void)c;     Value K_61791 = c[0]; Value q2_61792 = c[1]; Value T4_61793 = c[2]; 
Value P14_61794 = ({ const Value t140110[] = {K_61791, get(T4_61793, NM(0), SITE(93784)), get(T4_61793, NM(33), SITE(93785)), get(T4_61793, NM(191), SITE(93786)), get(T4_61793, NM(196), SITE(93787))}; call(G.pen4_1916, undefined, t140110, uint32_t(5)); }); Value f3_61795 = get(T4_61793, NM(134), SITE(93788));
(void)({ const Value t140111 = T4_61793; ({ const Value t140112[] = {get(T4_61793, NM(0), SITE(93789)), get(T4_61793, NM(33), SITE(93790)), Value(3.0)}; invoke(t140111, NM(281), SITE(93791), t140112, uint32_t(3)); }); });
(void)({ const double t140113 = 0.9; set(get(K_61791, NM(99), SITE(93792)), NM(135), Value(t140113), SITE(93793)); t140113; });
(void)({ const Value t140114 = P14_61794; ({ const Value t140115[] = {listed({listed({Value((-3.6)), Value(0.1)}), listed({Value((-2.0)), Value(0.5), Value(1.6), Value(0.55)}), listed({Value(3.0), Value(0.62)}), listed({Value(3.1), Value(0.1)}), listed({Value(1.0), Value(0.0), Value((-3.6)), Value((-0.05))})}), ({ const Value t140116[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_61795, undefined, t140116, uint32_t(1)); })}; invoke(t140114, NM(456), SITE(93794), t140115, uint32_t(2)); }); });
(void)({ const Value t140117 = P14_61794; ({ const Value t140118[] = {Value(3.05), Value(0.36), Value(0.27), ({ const Value t140119[] = {listed({Value(206.0), Value(172.0), Value(122.0)})}; call(f3_61795, undefined, t140119, uint32_t(1)); }), Value(true)}; invoke(t140117, NM(207), SITE(93795), t140118, uint32_t(5)); }); });
(void)({ const Value t140120 = P14_61794; ({ const Value t140121[] = {Value(3.05), Value(0.36), Value(0.12), null, Value(true)}; invoke(t140120, NM(207), SITE(93796), t140121, uint32_t(5)); }); });
(void)({ const Value t140122 = P14_61794; ({ const Value t140123[] = {listed({listed({listed({Value((-1.6)), Value(0.4)}), listed({Value((-2.2)), Value(1.1)}), listed({Value((-2.9)), Value(1.3)})}), listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.2)), Value(1.2)})})}), ({ const Value t140124[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_61795, undefined, t140124, uint32_t(1)); }), Value(Jmax(1.4, (0.14 * num(get(T4_61793, NM(191), SITE(93797))))))}; invoke(t140122, NM(205), SITE(93798), t140123, uint32_t(3)); }); });
(void)({ const Value t140125 = P14_61794; ({ const Value t140126[] = {({ const Value t140127[] = {get(q2_61792, NM(78), SITE(93799)), Value((-3.4)), Value(0.8), Value(1.3), Value(0.7), Value(15.0), Value(0.4)}; call(G.blob2_1930, undefined, t140127, uint32_t(7)); }), ({ const Value t140128[] = {listed({Value(78.0), Value(112.0), Value(56.0)})}; call(f3_61795, undefined, t140128, uint32_t(1)); })}; invoke(t140125, NM(203), SITE(93800), t140126, uint32_t(2)); }); });
(void)({ const Value t140129 = P14_61794; ({ const Value t140130[] = {({ const Value t140131[] = {add(get(q2_61792, NM(78), SITE(93801)), Value(1.0)), Value((-2.6)), Value(1.6), Value(0.8), Value(0.5), Value(13.0), Value(0.4)}; call(G.blob2_1930, undefined, t140131, uint32_t(7)); }), ({ const Value t140132[] = {listed({Value(92.0), Value(128.0), Value(62.0)})}; call(f3_61795, undefined, t140132, uint32_t(1)); })}; invoke(t140129, NM(203), SITE(93802), t140130, uint32_t(2)); }); });
for (Walk t140133(listed({Value((-0.6)), Value(0.7), Value(1.6)})); t140133.next();) { Value a2_61796 = t140133.now();
{
(void)({ const Value t140134 = P14_61794; ({ const Value t140135[] = {listed({listed({listed({a2_61796, Value(0.4)}), listed({add(a2_61796, Value(0.1)), Value(0.7)})})}), ({ const Value t140136[] = {listed({Value(122.0), Value(98.0), Value(76.0)})}; call(f3_61795, undefined, t140136, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(T4_61793, NM(191), SITE(93803))))))}; invoke(t140134, NM(205), SITE(93804), t140135, uint32_t(3)); }); });
(void)({ const Value t140137 = P14_61794; ({ const Value t140138[] = {listed({listed({listed({add(a2_61796, Value(0.07)), Value(0.68)}), listed({add(a2_61796, Value(0.11)), Value(0.72)})})}), ({ const Value t140139[] = {listed({Value(210.0), Value(176.0), Value(120.0)})}; call(f3_61795, undefined, t140139, uint32_t(1)); }), Value(Jmax(2.0, (0.2 * num(get(T4_61793, NM(191), SITE(93805))))))}; invoke(t140137, NM(205), SITE(93806), t140138, uint32_t(3)); }); });
}
}
return undefined;
}
// longtails 70634
Value w10032(const Call& c) { Globals& G = *now_; (void)c;     Value K_62164 = c[0]; Value i_62165 = c[1]; Value T4_62166 = c[2]; 
const Value t141111 = T4_62166; needObject(t141111); Value r_62167 = get(t141111, NM(97), SITE(94441)); const Value t141112 = K_62164; needObject(t141112); Value c2_62168 = get(t141112, NM(99), SITE(94442)); double n3_62169 = (3.0 + double(i32((num(({ const Value t141113[] = {Value(1.0)}; call(r_62167, undefined, t141113, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double j_62170 = 0.0;
for (; (j_62170 < n3_62169); (j_62170 = (j_62170 + 1.0))) {
{
Value z_62171 = ({ Value t141115 = get(i_62165, NM(74), SITE(94443)); add(t141115, Value((Jmod(j_62170, 2.0) * 9.0))); }); double m3_62172 = ({ Value t141116 = get(K_62164, NM(154), SITE(94444)); (num(t141116) / num(add(z_62171, get(K_62164, NM(249), SITE(94445))))); }); Value P14_62173 = ({ const Value t141117[] = {K_62164, ({ const Value t141118 = K_62164; ({ const Value t141119[] = {({ Value t141120 = get(i_62165, NM(81), SITE(94446)); add(t141120, Value(((j_62170 - (n3_62169 / 2.0)) * 12.5))); }), z_62171}; invoke(t141118, NM(260), SITE(94447), t141119, uint32_t(2)); }); }), ({ Value t141124 = ({ const Value t141121 = K_62164; ({ const Value t141122[] = {Value(0.0), z_62171}; invoke(t141121, NM(261), SITE(94448), t141122, uint32_t(2)); }); }); add(t141124, Value((0.5 * std::sin(({ double t141123 = (num(get(K_62164, NM(94), SITE(94449))) * 0.9); (t141123 + (j_62170 * 2.0)); }))))); }), Value(m3_62172), get(T4_62166, NM(195), SITE(94450)), Value((less(({ const Value t141125[] = {Value(9.0)}; call(r_62167, undefined, t141125, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen4_1916, undefined, t141117, uint32_t(6)); }); Value q2_62174 = ({ const Value t141126 = T4_62166; ({ const Value t141127[] = {({ Value t141129 = listed({listed({Value(134.0), Value(92.0), Value(62.0)}), listed({Value(116.0), Value(82.0), Value(60.0)}), listed({Value(92.0), Value(122.0), Value(118.0)}), listed({Value(150.0), Value(104.0), Value(70.0)})}); element(t141129, double(i32((num(({ const Value t141128[] = {Value((10.0 + j_62170))}; call(r_62167, undefined, t141128, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t141126, NM(197), SITE(94451), t141127, uint32_t(1)); }); });
(void)({ const double t141130 = 0.9; set(c2_62168, NM(135), Value(t141130), SITE(94452)); t141130; });
(void)({ const Value t141131[] = {K_62164, ({ const Value t141132 = P14_62173; ({ const Value t141133[] = {Value(0.0)}; invoke(t141132, NM(76), SITE(94453), t141133, uint32_t(1)); }); }), ({ const Value t141134 = P14_62173; ({ const Value t141135[] = {Value(0.0)}; invoke(t141134, NM(198), SITE(94454), t141135, uint32_t(1)); }); }), Value((9.0 * m3_62172)), Value((0.7 * m3_62172))}; call(G.mirrorOf_1963, undefined, t141131, uint32_t(5)); });
(void)({ const Value t141136 = P14_62173; ({ const Value t141137[] = {listed({listed({Value((-5.4)), Value(1.0)}), listed({Value((-4.6)), Value((-0.05)), Value((-3.0)), Value((-0.1))}), listed({Value(2.6), Value((-0.1))}), listed({Value(5.2), Value(0.3), Value(6.3), Value(3.4)}), listed({Value(5.9), Value(3.4)}), listed({Value(4.8), Value(1.3), Value(2.6), Value(0.95)}), listed({Value((-5.4)), Value(1.0)})}), q2_62174}; invoke(t141136, NM(456), SITE(94455), t141137, uint32_t(2)); }); });
(void)({ const Value t141138 = P14_62173; ({ const Value t141139[] = {listed({listed({listed({Value((-5.2)), Value(0.8)}), listed({Value(2.8), Value(0.75)}), listed({Value(5.0), Value(1.6)})})}), ({ const Value t141140 = T4_62166; ({ const Value t141141[] = {({ Value t141142 = listed({listed({Value(206.0), Value(74.0), Value(60.0)}), listed({Value(70.0), Value(122.0), Value(160.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t141142, Jmod(j_62170, 3.0)); })}; invoke(t141140, NM(197), SITE(94456), t141141, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * m3_62172)))}; invoke(t141138, NM(205), SITE(94457), t141139, uint32_t(3)); }); });
(void)({ const Value t141143 = P14_62173; ({ const Value t141144[] = {({ const Value t141145 = listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.0)}), listed({Value(0.8), Value(0.0)})}); ({ const Value t141146[] = {Value(function(w10033, "", 1, {}, 2))}; invoke(t141145, NM(41), SITE(94458), t141146, uint32_t(1)); }); }), ({ const Value t141147 = T4_62166; ({ const Value t141148[] = {listed({Value(150.0), Value(126.0), Value(94.0)})}; invoke(t141147, NM(197), SITE(94459), t141148, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * m3_62172)))}; invoke(t141143, NM(205), SITE(94460), t141144, uint32_t(3)); }); });
(void)({ const Value t141149 = P14_62173; ({ const Value t141150[] = {listed({listed({Value((-3.9)), Value(2.25)}), listed({Value((-1.4)), Value(2.75), Value(1.4), Value(2.25)}), listed({Value(1.4), Value(2.4)}), listed({Value((-1.4)), Value(2.95), Value((-3.9)), Value(2.4)})}), ({ const Value t141151 = T4_62166; ({ const Value t141152[] = {({ Value t141154 = listed({listed({Value(206.0), Value(198.0), Value(176.0)}), listed({Value(84.0), Value(128.0), Value(152.0)}), listed({Value(190.0), Value(96.0), Value(72.0)})}); element(t141154, double(i32((num(({ const Value t141153[] = {Value((20.0 + j_62170))}; call(r_62167, undefined, t141153, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t141151, NM(197), SITE(94461), t141152, uint32_t(1)); }); })}; invoke(t141149, NM(456), SITE(94462), t141150, uint32_t(2)); }); });
(void)({ const Value t141155 = P14_62173; ({ const Value t141156[] = {listed({listed({listed({Value((-4.8)), Value(1.2)}), listed({Value((-9.2)), Value(0.1)})})}), get(T4_62166, NM(195), SITE(94463)), Value(1.1)}; invoke(t141155, NM(205), SITE(94464), t141156, uint32_t(3)); }); });
(void)({ const Value t141157 = P14_62173; ({ const Value t141158[] = {Value((-5.1)), Value(1.0), Value(0.8), Value(0.5), ({ const Value t141159 = T4_62166; ({ const Value t141160[] = {listed({Value(88.0), Value(92.0), Value(96.0)})}; invoke(t141159, NM(197), SITE(94465), t141160, uint32_t(1)); }); })}; invoke(t141157, NM(204), SITE(94466), t141158, uint32_t(5)); }); });
{ double e_62176 = 0.0;
for (; (e_62176 < 3.0); (e_62176 = (e_62176 + 1.0))) {
(void)({ const Value t141162 = P14_62173; ({ const Value t141163[] = {listed({listed({Value((5.8 - (e_62176 * 0.16))), Value((2.9 - (e_62176 * 0.34)))}), listed({Value(5.5), Value((2.3 - (e_62176 * 0.3))), Value((5.3 + (0.12 * std::sin(({ double t141165 = ({ double t141164 = (num(get(K_62164, NM(94), SITE(94467))) * 2.2); (t141164 + e_62176); }); (t141165 + j_62170); }))))), Value((1.7 - (e_62176 * 0.2)))}), listed({Value(5.6), Value((1.8 - (e_62176 * 0.2)))}), listed({Value((6.1 - (e_62176 * 0.16))), Value((2.9 - (e_62176 * 0.34)))})}), ({ const Value t141166 = T4_62166; ({ const Value t141167[] = {({ Value t141168 = listed({listed({Value(204.0), Value(58.0), Value(60.0)}), listed({Value(226.0), Value(186.0), Value(74.0)}), listed({Value(84.0), Value(160.0), Value(110.0)})}); element(t141168, e_62176); })}; invoke(t141166, NM(197), SITE(94468), t141167, uint32_t(1)); }); }), Value(false)}; invoke(t141162, NM(456), SITE(94469), t141163, uint32_t(3)); }); });
} }
if ((less(get(get(K_62164, NM(190), SITE(94470)), NM(179), SITE(94471)), Value(0.01), 1) && (Jmod(j_62170, 2.0) == 0.0))) {
(void)({ const Value t141169[] = {K_62164, P14_62173, listed({listed({Value((-1.2)), Value(2.1)})}), G.WARM12_1983, Value(0.8), Value(1.8)}; call(G.lampRow_1966, undefined, t141169, uint32_t(6)); });
}
}
} }
return undefined;
}
// islandferry 70651
Value w10034(const Call& c) { Globals& G = *now_; (void)c;     Value K_62177 = c[0]; Value i_62178 = c[1]; Value T4_62179 = c[2]; 
const Value t141171 = T4_62179; needObject(t141171); Value r_62180 = get(t141171, NM(97), SITE(94472)); const Value t141175 = listOf(({ const Value t141172[] = {({ Value t141174 = get(K_62177, NM(94), SITE(94473)); add(t141174, Value((400.0 * num(({ const Value t141173[] = {Value(2.0)}; call(r_62180, undefined, t141173, uint32_t(1)); }))))); }), Value(4.4), Value(430.0), Value(40.0)}; call(G.lap_1712, undefined, t141172, uint32_t(4)); })); Value u_62181 = element(t141175, 0.0); Value off3_62182 = element(t141175, 1.0); Value h4_62183 = element(t141175, 2.0); Value z_62184 = add(get(i_62178, NM(74), SITE(94474)), off3_62182); double m3_62185 = ({ Value t141176 = get(K_62177, NM(154), SITE(94475)); (num(t141176) / num(add(z_62184, get(K_62177, NM(249), SITE(94476))))); }); Value x_62186 = ({ const Value t141177 = K_62177; ({ const Value t141178[] = {add(get(i_62178, NM(81), SITE(94477)), u_62181), z_62184}; invoke(t141177, NM(260), SITE(94478), t141178, uint32_t(2)); }); }); Value y_62187 = ({ const Value t141179 = K_62177; ({ const Value t141180[] = {Value(0.0), z_62184}; invoke(t141179, NM(261), SITE(94479), t141180, uint32_t(2)); }); }); Value P14_62188 = ({ const Value t141181[] = {K_62177, x_62186, y_62187, Value(m3_62185), get(T4_62179, NM(195), SITE(94480)), ({ const Value t141182[] = {h4_62183, Value(0.28)}; call(G.broad_1713, undefined, t141182, uint32_t(2)); })}; call(G.pen4_1916, undefined, t141181, uint32_t(6)); }); const Value t141183 = K_62177; needObject(t141183); Value c2_62189 = get(t141183, NM(99), SITE(94481)); Value L2_62190 = get(t141183, NM(190), SITE(94482));
if ((less(x_62186, Value((num(get(get(K_62177, NM(204), SITE(94483)), NM(0), SITE(94484))) - (30.0 * m3_62185))), 0) || less(x_62186, add(get(K_62177, NM(264), SITE(94485)), Value((30.0 * m3_62185))), 1))) {
return undefined;
}
(void)({ const Value t141184 = c2_62189; invoke(t141184, NM(54), SITE(94486), nullptr, uint32_t(0)); });
(void)({ const double t141185 = 0.9; set(c2_62189, NM(135), Value(t141185), SITE(94487)); t141185; });
(void)({ const Value t141186[] = {K_62177, x_62186, y_62187, Value((34.0 * m3_62185)), Value((2.6 * m3_62185)), Value(0.24)}; call(G.mirrorOf_1963, undefined, t141186, uint32_t(6)); });
(void)({ const Value t141187 = P14_62188; ({ const Value t141188[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-15.4)), Value(0.2), Value((-14.0)), Value((-0.1))}), listed({Value(12.0), Value((-0.1))}), listed({Value(16.0), Value(0.8), Value(18.6), Value(3.6)}), listed({Value(14.0), Value(2.9)}), listed({Value((-16.0)), Value(2.8)})}), ({ const Value t141189 = T4_62179; ({ const Value t141190[] = {listed({Value(64.0), Value(106.0), Value(146.0)})}; invoke(t141189, NM(197), SITE(94488), t141190, uint32_t(1)); }); })}; invoke(t141187, NM(456), SITE(94489), t141188, uint32_t(2)); }); });
(void)({ const Value t141191 = P14_62188; ({ const Value t141192[] = {Value((-15.0)), Value(2.8), Value(26.0), Value(2.4), ({ const Value t141193 = T4_62179; ({ const Value t141194[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t141193, NM(197), SITE(94490), t141194, uint32_t(1)); }); })}; invoke(t141191, NM(204), SITE(94491), t141192, uint32_t(5)); }); });
(void)({ const Value t141195 = P14_62188; ({ const Value t141196[] = {Value((-13.0)), Value(5.2), Value(20.0), Value(2.2), ({ const Value t141197 = T4_62179; ({ const Value t141198[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t141197, NM(197), SITE(94492), t141198, uint32_t(1)); }); })}; invoke(t141195, NM(204), SITE(94493), t141196, uint32_t(5)); }); });
(void)({ const Value t141199 = P14_62188; ({ const Value t141200[] = {listed({listed({Value((-14.0)), Value(7.4)}), listed({Value((-13.4)), Value(7.8)}), listed({Value(8.0), Value(7.8)}), listed({Value(8.6), Value(7.4)})}), ({ const Value t141201 = T4_62179; ({ const Value t141202[] = {listed({Value(190.0), Value(92.0), Value(70.0)})}; invoke(t141201, NM(197), SITE(94494), t141202, uint32_t(1)); }); })}; invoke(t141199, NM(203), SITE(94495), t141200, uint32_t(2)); }); });
(void)({ const Value t141203 = P14_62188; ({ const Value t141204[] = {Value(3.4), Value(7.8), Value(3.8), Value(1.9), ({ const Value t141205 = T4_62179; ({ const Value t141206[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; invoke(t141205, NM(197), SITE(94496), t141206, uint32_t(1)); }); })}; invoke(t141203, NM(204), SITE(94497), t141204, uint32_t(5)); }); });
{ double e_62191 = 0.0;
for (; (e_62191 < 10.0); (e_62191 = (e_62191 + 1.0))) {
{
(void)({ const Value t141208 = P14_62188; ({ const Value t141209[] = {Value(((-14.0) + (e_62191 * 2.4))), Value(3.6), Value(1.5), Value(0.9), ({ const Value t141210[] = {K_62177, ({ const Value t141211[] = {Value((20.0 + e_62191))}; call(r_62180, undefined, t141211, uint32_t(1)); })}; call(G.pane3_1915, undefined, t141210, uint32_t(2)); }), Value(false)}; invoke(t141208, NM(204), SITE(94498), t141209, uint32_t(6)); }); });
if ((e_62191 < 8.0)) {
(void)({ const Value t141212 = P14_62188; ({ const Value t141213[] = {Value(((-12.4) + (e_62191 * 2.4))), Value(6.0), Value(1.5), Value(0.8), ({ const Value t141214[] = {K_62177, ({ const Value t141215[] = {Value((30.0 + e_62191))}; call(r_62180, undefined, t141215, uint32_t(1)); })}; call(G.pane3_1915, undefined, t141214, uint32_t(2)); }), Value(false)}; invoke(t141212, NM(204), SITE(94499), t141213, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t141216 = P14_62188; ({ const Value t141217[] = {Value((-8.0)), Value(7.8), Value(2.0), Value(2.4), ({ const Value t141218 = T4_62179; ({ const Value t141219[] = {listed({Value(208.0), Value(164.0), Value(70.0)})}; invoke(t141218, NM(197), SITE(94500), t141219, uint32_t(1)); }); })}; invoke(t141216, NM(204), SITE(94501), t141217, uint32_t(5)); }); });
(void)({ const Value t141220 = P14_62188; ({ const Value t141221[] = {listed({listed({listed({Value(8.4), Value(5.9)}), listed({Value(15.0), Value(4.4)})}), listed({listed({Value(8.4), Value(5.2)}), listed({Value(8.4), Value(5.9)})}), listed({listed({Value(12.0), Value(3.0)}), listed({Value(12.0), Value(5.0)})})}), get(T4_62179, NM(195), SITE(94502)), Value(0.9)}; invoke(t141220, NM(205), SITE(94503), t141221, uint32_t(3)); }); });
{ double e_62192 = 0.0;
for (; (e_62192 < 4.0); (e_62192 = (e_62192 + 1.0))) {
{
Value v_62193 = ({ Value t141223 = get(K_62177, NM(94), SITE(94504)); f45(t141223, 0.16, e_62192, Value(4.0), undefined); });
(void)({ Value t141230 = ({ const Value t141224 = P14_62188; ({ const Value t141225[] = {Value(((-7.0) - (num(v_62193) * 9.0)))}; invoke(t141224, NM(76), SITE(94505), t141225, uint32_t(1)); }); }); Value t141231 = ({ const Value t141226 = P14_62188; ({ const Value t141227[] = {Value((10.6 + (num(v_62193) * 3.0)))}; invoke(t141226, NM(198), SITE(94506), t141227, uint32_t(1)); }); }); double t141232 = ((0.5 + (1.8 * num(v_62193))) * m3_62185); Value t141233 = ({ const Value t141228 = K_62177; ({ const Value t141229[] = {get(L2_62190, NM(238), SITE(94507)), listed({Value(90.0), Value(92.0), Value(94.0)}), Value(0.4)}; invoke(t141228, NM(189), SITE(94508), t141229, uint32_t(3)); }); }); double t141234 = (0.4 * (1.0 - num(v_62193))); f52(c2_62189, t141230, t141231, t141232, t141233, Value(t141234), Value(e_62192)); });
}
} }
(void)({ const Value t141235 = P14_62188; ({ const Value t141236[] = {listed({listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-30.0)), Value((-0.3))})}), listed({listed({Value((-16.0)), Value((-0.3))}), listed({Value((-24.0)), Value((-0.7))})})}), ({ const Value t141237 = K_62177; ({ const Value t141238[] = {({ const Value t141239 = K_62177; ({ const Value t141240[] = {get(L2_62190, NM(195), SITE(94509)), G.WHITE13_1982, Value((0.4 * num(get(L2_62190, NM(223), SITE(94510)))))}; invoke(t141239, NM(189), SITE(94511), t141240, uint32_t(3)); }); }), Value(0.5)}; invoke(t141237, NM(188), SITE(94512), t141238, uint32_t(2)); }); }), Value(1.0)}; invoke(t141235, NM(205), SITE(94513), t141236, uint32_t(3)); }); });
if (less(get(L2_62190, NM(179), SITE(94514)), Value(0.01), 1)) {
{
(void)({ const Value t141241[] = {K_62177, P14_62188, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value((-2.0)), Value(5.0)}), listed({Value(6.0), Value(5.0)}), listed({Value(16.0), Value(4.6)})}), G.WARM12_1983, Value(1.0), Value(2.4)}; call(G.lampRow_1966, undefined, t141241, uint32_t(6)); });
}
}
(void)({ const Value t141242 = c2_62189; invoke(t141242, NM(61), SITE(94515), nullptr, uint32_t(0)); });
return undefined;
}
// bandas 72616
Value w10191(const Call& c) { Globals& G = *now_; (void)c;     Value K_63391 = c[0]; Value i_63392 = c[1]; Value T4_63393 = c[2]; 
const Value t144730 = T4_63393; needObject(t144730); Value r_63394 = get(t144730, NM(97), SITE(96556)); Value P14_63395 = ({ const Value t144731[] = {K_63391, T4_63393}; call(G.P02_2024, undefined, t144731, uint32_t(2)); }); Value th_63396 = ({ const Value t144732 = T4_63393; ({ const Value t144733[] = {listed({Value(166.0), Value(140.0), Value(98.0)})}; invoke(t144732, NM(197), SITE(96557), t144733, uint32_t(1)); }); });
for (Walk t144734(listed({Value((-27.0)), Value((-16.0)), Value((-6.0)), Value(6.0), Value(17.0), Value(28.0)})); t144734.next();) { Value a2_63397 = t144734.now();
(void)({ Value t144736 = add(get(i_63392, NM(81), SITE(96558)), a2_63397); Value t144737 = add(get(i_63392, NM(74), SITE(96559)), Value(2.0)); double t144738 = (9.0 + (4.0 * num(({ const Value t144735[] = {add(a2_63397, Value(40.0))}; call(r_63394, undefined, t144735, uint32_t(1)); })))); double t144739 = double(i32(num(a2_63397)) & i32(7.0)); f2458(K_63391, TX(1905), t144736, t144737, Value(t144738), Value(t144739), get(T4_63393, NM(197), SITE(96560)), undefined, undefined); });
}
{ double e_63398 = 0.0;
for (; (e_63398 < 4.0); (e_63398 = (e_63398 + 1.0))) {
{
double a2_63399 = ((-22.0) + (e_63398 * 13.6));
(void)({ const Value t144741 = P14_63395; ({ const Value t144742[] = {Value(a2_63399), Value(0.0), Value(6.0), Value(2.3), ({ const Value t144743 = T4_63393; ({ const Value t144744[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; invoke(t144743, NM(197), SITE(96561), t144744, uint32_t(1)); }); })}; invoke(t144741, NM(204), SITE(96562), t144742, uint32_t(5)); }); });
(void)({ const Value t144745 = P14_63395; ({ const Value t144746[] = {Value((a2_63399 + 2.6)), Value(0.0), Value(0.9), Value(1.9), ({ const Value t144747 = T4_63393; ({ const Value t144748[] = {listed({Value(106.0), Value(78.0), Value(58.0)})}; invoke(t144747, NM(197), SITE(96563), t144748, uint32_t(1)); }); })}; invoke(t144745, NM(204), SITE(96564), t144746, uint32_t(5)); }); });
(void)({ const Value t144749 = P14_63395; ({ const Value t144750[] = {Value((a2_63399 + 4.3)), Value(0.9), Value(0.9), Value(0.8), ({ const Value t144751[] = {K_63391, ({ const Value t144752[] = {Value((e_63398 + 10.0))}; call(r_63394, undefined, t144752, uint32_t(1)); }), G.OIL_2023}; call(G.pane3_1915, undefined, t144751, uint32_t(3)); })}; invoke(t144749, NM(204), SITE(96565), t144750, uint32_t(5)); }); });
(void)({ const Value t144753 = P14_63395; ({ const Value t144754[] = {listed({listed({Value((a2_63399 - 1.4)), Value(1.9)}), listed({Value((a2_63399 + 0.4)), Value(4.4)}), listed({Value((a2_63399 + 3.0)), Value(5.4)}), listed({Value((a2_63399 + 5.6)), Value(4.4)}), listed({Value((a2_63399 + 7.4)), Value(1.9)}), listed({Value((a2_63399 + 5.0)), Value(2.2)}), listed({Value((a2_63399 + 3.0)), Value(1.9)}), listed({Value((a2_63399 + 1.0)), Value(2.2)})}), th_63396}; invoke(t144753, NM(203), SITE(96566), t144754, uint32_t(2)); }); });
}
} }
if (less(get(get(K_63391, NM(190), SITE(96567)), NM(179), SITE(96568)), Value(0.01), 1)) {
(void)({ const Value t144755[] = {K_63391, P14_63395, listed({listed({Value((-15.0)), Value(2.2)}), listed({Value((-1.4)), Value(2.2)}), listed({Value(12.0), Value(2.2)}), listed({Value(26.0), Value(2.2)})}), G.OIL_2023, Value(1.0), Value(2.8)}; call(G.lampRow_1966, undefined, t144755, uint32_t(6)); });
}
return undefined;
}
// up6 72868
Value f10221(Value a2_63576, Value b_63577, Value k_63578, Value j_63579, Value K_63568, Value q2_63569) { 
Value w_63580 = add(get(K_63568, NM(94), SITE(96900)), j_63579);
(void)({ const Value t145277 = K_63568; ({ const Value t145278[] = {TX(677), add(get(q2_63569, NM(81), SITE(96901)), a2_63576), get(q2_63569, NM(74), SITE(96902)), made(SHAPE(1649), {Value((truthy(double(i32(num(j_63579)) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.3), w_63580, k_63578, ({ Value t145279 = listed({TX(1673), TX(6669), TX(7344), TX(6726)}); element(t145279, Jmod(num(j_63579), 4.0)); }), b_63577})}; invoke(t145277, NM(914), SITE(96903), t145278, uint32_t(4)); }); });
return undefined;
}
// species 73944
Value w10292(const Call& c) { (void)c;     Value r_63848 = c[0]; Value d_63849 = c[1]; 
return (less(d_63849, Value(5.0), 0) ? (less(r_63848, Value(0.66), 0) ? listed({TX(7329), Value(7.0), Value(14.0)}) : (less(r_63848, Value(0.82), 0) ? listed({TX(7217), Value(3.0), Value(6.0)}) : listed({TX(77), Value(1.0), Value(2.4)}))) : (less(r_63848, Value(0.3), 0) ? listed({TX(1665), Value(0.6), Value(1.4)}) : (less(r_63848, Value(0.5), 0) ? listed({TX(7329), Value(6.0), Value(12.0)}) : (less(r_63848, Value(0.8), 0) ? listed({TX(95), Value(0.5), Value(2.0)}) : listed({TX(7217), Value(3.0), Value(5.0)})))));
}
// gatorpond 77733
Value w10608(const Call& c) { Globals& G = *now_; (void)c;     Value K_65521 = c[0]; Value q2_65522 = c[1]; Value T4_65523 = c[2]; 
const Value t150431 = K_65521; needObject(t150431); Value c2_65524 = get(t150431, NM(99), SITE(100003)); Value css11_65525 = get(t150431, NM(188), SITE(100004)); Value L2_65526 = get(t150431, NM(190), SITE(100005));
(void)({ const Value t150432 = c2_65524; invoke(t150432, NM(132), SITE(100006), nullptr, uint32_t(0)); });
(void)({ const Value t150433 = c2_65524; ({ const Value t150434[] = {get(T4_65523, NM(0), SITE(100007)), get(T4_65523, NM(33), SITE(100008)), Value((11.0 * num(get(T4_65523, NM(191), SITE(100009))))), Value((1.3 * num(get(T4_65523, NM(191), SITE(100010))))), Value(0.0), Value(0.0), Value(G.TAU39_2141)}; invoke(t150433, NM(133), SITE(100011), t150434, uint32_t(7)); }); });
(void)({ const Value t150438 = ({ const Value t150435[] = {({ const Value t150436 = K_65521; ({ const Value t150437[] = {get(L2_65526, NM(238), SITE(100012)), get(L2_65526, NM(38), SITE(100013)), Value(0.3)}; invoke(t150436, NM(189), SITE(100014), t150437, uint32_t(3)); }); })}; call(css11_65525, undefined, t150435, uint32_t(1)); }); set(c2_65524, NM(49), t150438, SITE(100015)); t150438; });
(void)({ const Value t150439 = c2_65524; invoke(t150439, NM(134), SITE(100016), nullptr, uint32_t(0)); });
(void)({ const Value t150441 = ({ const Value t150440[] = {get(K_65521, NM(195), SITE(100017)), Value(0.4)}; call(css11_65525, undefined, t150440, uint32_t(2)); }); set(c2_65524, NM(131), t150441, SITE(100018)); t150441; });
(void)({ const Value t150442 = c2_65524; invoke(t150442, NM(136), SITE(100019), nullptr, uint32_t(0)); });
(void)({ const Value t150443 = K_65521; ({ const Value t150444[] = {TX(977), Value((num(get(q2_65522, NM(81), SITE(100020))) - 5.0)), Value((num(get(q2_65522, NM(74), SITE(100021))) - 1.6)), made(SHAPE(1669), {Value(1.0), TX(7535), Value(0.9)})}; invoke(t150443, NM(914), SITE(100022), t150444, uint32_t(4)); }); });
Value P14_65527 = ({ const Value t150445[] = {K_65521, T4_65523}; call(G.small5_2154, undefined, t150445, uint32_t(2)); });
(void)({ const Value t150446 = P14_65527; ({ const Value t150447[] = {listed({listed({listed({Value(9.0), Value((-0.6))}), listed({Value(9.0), Value(0.9)})})}), ({ const Value t150448 = T4_65523; ({ const Value t150449[] = {listed({Value(160.0), Value(160.0), Value(156.0)})}; invoke(t150448, NM(134), SITE(100023), t150449, uint32_t(1)); }); }), Value(1.4)}; invoke(t150446, NM(205), SITE(100024), t150447, uint32_t(3)); }); });
(void)({ const Value t150450 = P14_65527; ({ const Value t150451[] = {Value(8.2), Value(0.8), Value(1.6), Value(1.0), ({ const Value t150452 = T4_65523; ({ const Value t150453[] = {listed({Value(236.0), Value(236.0), Value(228.0)})}; invoke(t150452, NM(134), SITE(100025), t150453, uint32_t(1)); }); })}; invoke(t150450, NM(204), SITE(100026), t150451, uint32_t(5)); }); });
(void)({ const Value t150454 = P14_65527; ({ const Value t150455[] = {TX(7559), Value(9.0), Value(1.24), Value(0.23), ({ const Value t150456[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css11_65525, undefined, t150456, uint32_t(1)); })}; invoke(t150454, NM(60), SITE(100027), t150455, uint32_t(5)); }); });
(void)({ const Value t150457 = P14_65527; ({ const Value t150458[] = {TX(7560), Value(9.0), Value(0.92), Value(0.25), ({ const Value t150459[] = {listed({Value(176.0), Value(44.0), Value(40.0)})}; call(css11_65525, undefined, t150459, uint32_t(1)); })}; invoke(t150457, NM(60), SITE(100028), t150458, uint32_t(5)); }); });
return undefined;
}
// feedstore 79309
Value w10698(const Call& c) { Globals& G = *now_; (void)c;     Value K_66090 = c[0]; Value i_66091 = c[1]; Value T4_66092 = c[2]; 
Value P14_66093 = ({ const Value t152089[] = {K_66090, T4_66092}; call(G.P04_2217, undefined, t152089, uint32_t(2)); }); const Value t152090 = T4_66092; needObject(t152090); Value mat5_66094 = get(t152090, NM(197), SITE(100898)); Value r_66095 = get(t152090, NM(97), SITE(100899)); double k_66096 = Jmod(num(get(i_66091, NM(72), SITE(100900))), 3.0); Value wall4_66097 = ({ const Value t152091[] = {element(listed({listed({Value(176.0), Value(84.0), Value(66.0)}), listed({Value(226.0), Value(214.0), Value(178.0)}), listed({Value(112.0), Value(136.0), Value(128.0)})}), k_66096)}; call(mat5_66094, undefined, t152091, uint32_t(1)); }); Value w_66098 = ({ const Value t152092[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(mat5_66094, undefined, t152092, uint32_t(1)); });
(void)({ const Value t152093 = P14_66093; ({ const Value t152094[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(5.0), wall4_66097}; invoke(t152093, NM(204), SITE(100901), t152094, uint32_t(5)); }); });
(void)({ const Value t152095 = P14_66093; ({ const Value t152096[] = {Value((-10.0)), Value(4.8), Value(20.0), Value(3.0), wall4_66097}; invoke(t152095, NM(204), SITE(100902), t152096, uint32_t(5)); }); });
(void)({ const Value t152097 = P14_66093; ({ const Value t152098[] = {TX(7584), Value(0.0), Value(5.8), Value(1.5), w_66098}; invoke(t152097, NM(60), SITE(100903), t152098, uint32_t(5)); }); });
(void)({ const Value t152099 = P14_66093; ({ const Value t152100[] = {listed({listed({Value((-14.6)), Value(3.4)}), listed({Value((-13.0)), Value(4.2)}), listed({Value(13.0), Value(4.2)}), listed({Value(14.6), Value(3.4)})}), ({ const Value t152101[] = {G.TIN4_2215}; call(mat5_66094, undefined, t152101, uint32_t(1)); })}; invoke(t152099, NM(203), SITE(100904), t152100, uint32_t(2)); }); });
(void)({ const Value t152102 = P14_66093; ({ const Value t152103[] = {({ const Value t152104 = listed({Value((-14.0)), Value((-7.0)), Value(0.0), Value(7.0), Value(14.0)}); ({ const Value t152105[] = {Value(function(w10699, "", 1, {}, 2))}; invoke(t152104, NM(41), SITE(100905), t152105, uint32_t(1)); }); }), w_66098, Value(1.6)}; invoke(t152102, NM(205), SITE(100906), t152103, uint32_t(3)); }); });
for (Walk t152106(listed({Value((-11.0)), Value(4.4)})); t152106.next();) { Value x_66100 = t152106.now();
(void)({ const Value t152107 = P14_66093; ({ const Value t152108[] = {x_66100, Value(0.9), Value(5.0), Value(1.8), ({ const Value t152109[] = {K_66090, ({ const Value t152110[] = {add(x_66100, Value(20.0))}; call(r_66095, undefined, t152110, uint32_t(1)); })}; call(G.pane3_1915, undefined, t152109, uint32_t(2)); })}; invoke(t152107, NM(204), SITE(100907), t152108, uint32_t(5)); }); });
}
(void)({ const Value t152111 = P14_66093; ({ const Value t152112[] = {Value((-1.6)), Value(0.0), Value(3.0), Value(2.7), ({ const Value t152113[] = {listed({Value(84.0), Value(74.0), Value(66.0)})}; call(mat5_66094, undefined, t152113, uint32_t(1)); })}; invoke(t152111, NM(204), SITE(100908), t152112, uint32_t(5)); }); });
{ double e_66101 = 0.0;
for (; (e_66101 < 6.0); (e_66101 = (e_66101 + 1.0))) {
(void)({ const Value t152115 = P14_66093; ({ const Value t152116[] = {Value((14.6 + (Jmod(e_66101, 3.0) * 1.5))), Value((double(i32((e_66101 / 3.0)) | i32(0.0)) * 0.9)), Value(1.4), Value(0.85), ({ const Value t152117[] = {listed({Value(206.0), Value(178.0), Value(104.0)})}; call(mat5_66094, undefined, t152117, uint32_t(1)); })}; invoke(t152115, NM(204), SITE(100909), t152116, uint32_t(5)); }); });
} }
{ double e_66102 = 0.0;
for (; (e_66102 < 4.0); (e_66102 = (e_66102 + 1.0))) {
(void)({ const Value t152119 = P14_66093; ({ const Value t152120[] = {Value(((-6.0) + (e_66102 * 0.9))), Value(0.0), Value(0.8), Value((0.5 + (0.2 * double(i32(e_66102) & i32(1.0))))), ({ const Value t152121[] = {(truthy(double(i32(e_66102) & i32(1.0))) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(186.0), Value(160.0), Value(120.0)}))}; call(mat5_66094, undefined, t152121, uint32_t(1)); })}; invoke(t152119, NM(204), SITE(100910), t152120, uint32_t(5)); }); });
} }
(void)({ const Value t152122 = K_66090; ({ const Value t152123[] = {TX(958), get(i_66091, NM(81), SITE(100911)), get(i_66091, NM(74), SITE(100912)), made(SHAPE(1675), {({ const Value t152124 = P14_66093; ({ const Value t152125[] = {Value(7.8)}; invoke(t152124, NM(198), SITE(100913), t152125, uint32_t(1)); }); }), Value(1.0), Value(0.0), TX(6298), TX(7585), Value(0.8)})}; invoke(t152122, NM(914), SITE(100914), t152123, uint32_t(4)); }); });
(void)({ const Value t152126[] = {K_66090, made(SHAPE(415), {TX(1267), Value((num(get(i_66091, NM(81), SITE(100915))) - 19.0)), Value(1.0), Value(0.0), Value(5.0), ({ Value t152127 = G.COATS4_2158; element(t152127, Jmod(num(get(i_66091, NM(72), SITE(100916))), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_66091, NM(74), SITE(100917))) - 2.0)), Value(function(w10700, "", 1, {K_66090, i_66091}, 2))}; call(G.park_2157, undefined, t152126, uint32_t(4)); });
if (truthy(({ const Value t152128[] = {K_66090}; call(G.day13_2222, undefined, t152128, uint32_t(1)); }))) {
(void)({ const Value t152129 = K_66090; ({ const Value t152130[] = {add(get(i_66091, NM(81), SITE(100918)), Value(13.6)), Value((num(get(i_66091, NM(74), SITE(100919))) - 1.6)), ({ Obj* t152131 = object(3); copyInto(t152131, ({ const Value t152132 = K_66090; ({ const Value t152133[] = {get(i_66091, NM(72), SITE(100920))}; invoke(t152132, NM(323), SITE(100921), t152133, uint32_t(1)); }); })); t152131->put(NM(84), TX(608)); t152131->put(NM(85), Value(1.0)); Value{t152131}; })}; invoke(t152129, NM(96), SITE(100922), t152130, uint32_t(3)); }); });
}
(void)({ const Value t152134[] = {K_66090, P14_66093, listed({listed({Value((-7.0)), Value(3.2)}), listed({Value(7.0), Value(3.2)})}), G.WARM15_2210, Value(1.0), Value(3.0)}; call(G.lampRow_1966, undefined, t152134, uint32_t(6)); });
return undefined;
}
// function 79395
Value w10706(const Call& c) { (void)c;     Value __66169 = c[0]; Value k_66170 = c[1]; 
return listed({Value(((-7.6) + (num(k_66170) * 0.66))), Value((truthy(double(i32(num(k_66170)) & i32(1.0))) ? 2.66 : 2.9))});
}
// oakcamp 79400
Value w10707(const Call& c) { Globals& G = *now_; (void)c;     Value K_66171 = c[0]; Value i_66172 = c[1]; Value T4_66173 = c[2]; 
Value P14_66174 = ({ const Value t152323[] = {K_66171, T4_66173}; call(G.P04_2217, undefined, t152323, uint32_t(2)); }); const Value t152324 = T4_66173; needObject(t152324); Value mat5_66175 = get(t152324, NM(197), SITE(101024)); Value r_66176 = get(t152324, NM(97), SITE(101025));
for (Walk t152325(listed({listed({Value((-26.0)), Value(14.0)}), listed({Value(2.0), Value(16.0)}), listed({Value(27.0), Value(13.0)})})); t152325.next();) { const Value t152326 = listOf(t152325.now()); Value x_66178 = element(t152326, 0.0); Value h4_66179 = element(t152326, 1.0);
(void)({ double t152328 = double(i32(num(add(get(i_66172, NM(72), SITE(101026)), x_66178))) & i32(1023.0)); f2761(K_66171, P14_66174, x_66178, h4_66179, Value(t152328), ({ const Value t152327[] = {G.OAK_2214}; call(mat5_66175, undefined, t152327, uint32_t(1)); }), TX(1907)); });
}
(void)({ const Value t152329 = P14_66174; ({ const Value t152330[] = {listed({listed({Value((-17.0)), Value(0.6)}), listed({Value((-17.6)), Value(2.8), Value((-14.6)), Value(3.2)}), listed({Value((-9.0)), Value(3.4)}), listed({Value((-6.0)), Value(3.2), Value((-6.6)), Value(0.6)})}), ({ const Value t152331[] = {listed({Value(206.0), Value(212.0), Value(212.0)})}; call(mat5_66175, undefined, t152331, uint32_t(1)); })}; invoke(t152329, NM(456), SITE(101027), t152330, uint32_t(2)); }); });
for (Walk t152332(listed({Value((-15.6)), Value((-11.0))})); t152332.next();) { Value x_66180 = t152332.now();
(void)({ const Value t152333 = P14_66174; ({ const Value t152334[] = {x_66180, Value(1.6), Value(2.0), Value(0.9), ({ const Value t152335[] = {K_66171, ({ const Value t152336[] = {add(x_66180, Value(20.0))}; call(r_66176, undefined, t152336, uint32_t(1)); })}; call(G.pane3_1915, undefined, t152335, uint32_t(2)); })}; invoke(t152333, NM(204), SITE(101028), t152334, uint32_t(5)); }); });
}
(void)({ const Value t152337 = P14_66174; ({ const Value t152338[] = {Value((-8.8)), Value(0.8), Value(1.0), Value(2.0), ({ const Value t152339[] = {listed({Value(176.0), Value(182.0), Value(182.0)})}; call(mat5_66175, undefined, t152339, uint32_t(1)); })}; invoke(t152337, NM(204), SITE(101029), t152338, uint32_t(5)); }); });
(void)({ const Value t152340 = P14_66174; ({ const Value t152341[] = {Value((-12.0)), Value(0.5), Value(0.45), ({ const Value t152342[] = {listed({Value(48.0), Value(50.0), Value(52.0)})}; call(mat5_66175, undefined, t152342, uint32_t(1)); })}; invoke(t152340, NM(207), SITE(101030), t152341, uint32_t(4)); }); });
(void)({ const Value t152343 = P14_66174; ({ const Value t152344[] = {listed({listed({Value((-16.0)), Value(3.0)}), listed({Value((-16.6)), Value(2.6)}), listed({Value((-9.4)), Value(2.6)}), listed({Value((-9.0)), Value(3.1)})}), ({ const Value t152345[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_66175, undefined, t152345, uint32_t(1)); })}; invoke(t152343, NM(203), SITE(101031), t152344, uint32_t(2)); }); });
for (Walk t152346(listed({listed({Value(7.0), listed({Value(226.0), Value(150.0), Value(74.0)})}), listed({Value(15.0), listed({Value(92.0), Value(140.0), Value(150.0)})})})); t152346.next();) { const Value t152347 = listOf(t152346.now()); Value x_66181 = element(t152347, 0.0); Value q2_66182 = element(t152347, 1.0);
{
(void)({ const Value t152348 = P14_66174; ({ const Value t152349[] = {listed({listed({Value((num(x_66181) - 2.2)), Value(0.0)}), listed({Value((num(x_66181) - 1.6)), Value(1.8), x_66181, Value(2.0)}), listed({add(x_66181, Value(1.6)), Value(1.8), add(x_66181, Value(2.2)), Value(0.0)})}), ({ const Value t152350[] = {q2_66182}; call(mat5_66175, undefined, t152350, uint32_t(1)); })}; invoke(t152348, NM(456), SITE(101032), t152349, uint32_t(2)); }); });
(void)({ const Value t152351 = P14_66174; ({ const Value t152352[] = {listed({listed({Value((num(x_66181) - 0.6)), Value(0.0)}), listed({x_66181, Value(1.5)}), listed({add(x_66181, Value(0.6)), Value(0.0)})}), ({ const Value t152353[] = {listed({Value(70.0), Value(72.0), Value(70.0)})}; call(mat5_66175, undefined, t152353, uint32_t(1)); })}; invoke(t152351, NM(203), SITE(101033), t152352, uint32_t(2)); }); });
if ((less(get(get(K_66171, NM(190), SITE(101034)), NM(179), SITE(101035)), Value(0.02), 1) && less(({ const Value t152354[] = {x_66181}; call(r_66176, undefined, t152354, uint32_t(1)); }), Value(0.7), 0))) {
(void)({ const Value t152355[] = {K_66171, ({ const Value t152356 = P14_66174; ({ const Value t152357[] = {x_66181}; invoke(t152356, NM(76), SITE(101036), t152357, uint32_t(1)); }); }), ({ const Value t152358 = P14_66174; ({ const Value t152359[] = {Value(0.9)}; invoke(t152358, NM(198), SITE(101037), t152359, uint32_t(1)); }); }), Value((2.6 * num(get(P14_66174, NM(191), SITE(101038))))), G.WARM15_2210, Value((0.4 * num(get(get(K_66171, NM(190), SITE(101039)), NM(179), SITE(101040)))))}; call(G.glow2_1917, undefined, t152355, uint32_t(6)); });
}
}
}
(void)({ const Value t152360 = P14_66174; ({ const Value t152361[] = {listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.6), Value(4.6)}), listed({Value(26.3), Value(4.6)}), listed({Value(26.6), Value(0.1)})}), ({ const Value t152362[] = {listed({Value(196.0), Value(72.0), Value(56.0)})}; call(mat5_66175, undefined, t152362, uint32_t(1)); })}; invoke(t152360, NM(203), SITE(101041), t152361, uint32_t(2)); }); });
Value n3_66177 = get(get(K_66171, NM(190), SITE(101042)), NM(179), SITE(101043));
if (less(n3_66177, Value(0.1), 1)) {
{
{ double e_66183 = 0.0;
for (; (e_66183 < 5.0); (e_66183 = (e_66183 + 1.0))) {
{
double h4_66184 = (1.0 + (0.5 * std::sin(({ double t152364 = (num(get(K_66171, NM(94), SITE(101044))) * 9.0); (t152364 + (e_66183 * 2.0)); }))));
(void)({ const Value t152365 = P14_66174; ({ const Value t152366[] = {listed({listed({Value(((-1.4) + (e_66183 * 0.4))), Value(0.0)}), listed({Value(((-1.2) + (e_66183 * 0.4))), Value(h4_66184)}), listed({Value(((-0.9) + (e_66183 * 0.4))), Value(0.0)})}), ({ const Value t152367 = K_66171; ({ const Value t152368[] = {listed({Value(255.0), Value((170.0 + (14.0 * e_66183))), Value(80.0)}), Value(0.9)}; invoke(t152367, NM(188), SITE(101045), t152368, uint32_t(2)); }); }), Value(false)}; invoke(t152365, NM(203), SITE(101046), t152366, uint32_t(3)); }); });
}
} }
(void)({ const Value t152369[] = {K_66171, ({ const Value t152370 = P14_66174; ({ const Value t152371[] = {Value((-0.4))}; invoke(t152370, NM(76), SITE(101047), t152371, uint32_t(1)); }); }), ({ const Value t152372 = P14_66174; ({ const Value t152373[] = {Value(0.7)}; invoke(t152372, NM(198), SITE(101048), t152373, uint32_t(1)); }); }), Value((7.0 * num(get(P14_66174, NM(191), SITE(101049))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.55 * num(n3_66177)))}; call(G.glow2_1917, undefined, t152369, uint32_t(6)); });
}
}
{ double e_66185 = 0.0;
for (; (e_66185 < 4.0); (e_66185 = (e_66185 + 1.0))) {
(void)({ const Value t152375 = K_66171; ({ const Value t152376[] = {Value(({ double t152378 = ({ double t152377 = (num(get(i_66172, NM(81), SITE(101050))) - 4.0); (t152377 + (e_66185 * 2.4)); }); (t152378 + ((e_66185 > 1.0) ? 0.6 : 0.0)); })), Value((num(get(i_66172, NM(74), SITE(101051))) - 1.0)), ({ Obj* t152379 = object(5); copyInto(t152379, ({ const Value t152380 = K_66171; ({ const Value t152381[] = {({ Value t152382 = get(i_66172, NM(72), SITE(101052)); add(t152382, Value(e_66185)); })}; invoke(t152380, NM(323), SITE(101053), t152381, uint32_t(1)); }); })); t152379->put(NM(84), TX(847)); t152379->put(NM(512), TX(1833)); t152379->put(NM(85), Value(((e_66185 > 1.0) ? (-1.0) : 1.0))); t152379->put(NM(10), ((e_66185 == 1.0) ? TX(606) : ({ 0.0; undefined; }))); Value{t152379}; })}; invoke(t152375, NM(96), SITE(101054), t152376, uint32_t(3)); }); });
} }
return undefined;
}
// regions8 80554
Value w10834(const Call& c) { Globals& G = *now_; (void)c;     Value base9_66915 = c[0]; Value deco_66916 = c[1]; 
return made(SHAPE(1680), {({ Obj* t154605 = object(42); copyInto(t154605, base9_66915); t154605->put(NM(18), TX(7607)); t154605->put(NM(1387), listed({Value(150.0), Value(140.0), Value(126.0)})); t154605->put(NM(395), Value(5.4)); t154605->put(NM(24), Value(4000.0)); t154605->put(NM(449), Value(0.4)); t154605->put(NM(370), listed({Value(360.0), Value(480.0)})); t154605->put(NM(450), Value(0.3)); t154605->put(NM(252), Value(3.0)); t154605->put(NM(388), Value(60.0)); t154605->put(NM(389), Value(28.0)); t154605->put(NM(97), listed({Value(900.0), Value(3400.0)})); t154605->put(NM(410), Value(0.75)); t154605->put(NM(414), Value(5.0)); t154605->put(NM(237), Value(3.0)); t154605->put(NM(385), listed({TX(97)})); t154605->put(NM(66), Value(true)); t154605->put(NM(14), Value(2.2)); t154605->put(NM(455), Value(9.0)); t154605->put(NM(557), TX(138)); t154605->put(NM(439), Value(false)); t154605->put(NM(431), listed({Value(900.0), Value(1300.0)})); t154605->put(NM(434), Value(true)); t154605->put(NM(2824), Value(true)); t154605->put(NM(394), made(SHAPE(961), {Value(0.0)})); t154605->put(NM(396), Value(4.0)); t154605->put(NM(436), Value(false)); t154605->put(NM(437), Value(true)); t154605->put(NM(1724), G.city_2273); t154605->put(NM(422), Value(array())); t154605->put(NM(1110), Value(0.0)); t154605->put(NM(2825), Value(1.0)); t154605->put(NM(429), listed({listed({TX(7608), Value(62.0), Value(62.0), Value(1.0)}), listed({TX(7609), Value(63.0), Value(63.0), Value(1.0)}), listed({TX(7610), Value(1900.0), Value(4200.0)}), listed({TX(7611), Value(330.0), Value(520.0)}), listed({TX(6481), Value(62.0), Value(62.0), Value(1.0)}), listed({TX(7612), Value(420.0), Value(800.0)}), listed({TX(7613), Value(380.0), Value(700.0)})})); t154605->put(NM(336), listed({Value(156.0), Value(150.0), Value(118.0)})); t154605->put(NM(1347), listed({listed({Value(150.0), Value(148.0), Value(112.0)})})); t154605->put(NM(62), listed({Value(0.002), Value(8.0)})); t154605->put(NM(859), Value(0.0)); t154605->put(NM(1386), Value(0.0)); t154605->put(NM(860), get(deco_66916, NM(860), SITE(102276))); t154605->put(NM(465), listed({listed({TX(5992), Value(5.0)}), listed({TX(7614), Value(3.0)}), listed({TX(6316), Value(0.8)}), listed({TX(5993), Value(1.0)}), listed({TX(6747), Value(0.5)})})); t154605->put(NM(1140), listed({listed({TX(7615), Value(4.0), Value(0.0), Value(0.0), Value(0.0), G.ok_2289}), listed({TX(799), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.ok_2289}), listed({TX(7616), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.ok_2289}), listed({TX(7617), Value(2.4), Value(0.0), Value(0.0), Value(0.0), Value(function(w10835, "", 1, {}, 2))}), listed({TX(7618), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day14_2288}), listed({TX(7619), Value(1.6), Value(0.0), Value(0.0), Value(0.0)}), listed({TX(7620), Value(2.0), Value(0.0), Value(0.0), Value(0.0)}), listed({TX(7621), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.day14_2288}), listed({TX(7622), Value(0.8), Value(0.0), Value(0.0), Value(0.0)})})); t154605->put(NM(1403), listed({listed({TX(7623), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7624), Value(1.0), Value(0.0), Value(0.0), Value(0.0)})})); Value{t154605}; })});
}
// function 80976
Value w10866(const Call& c) { (void)c;     Value e_66983 = c[0]; 
return Value(less(get(get(e_66983, NM(91), SITE(102308)), NM(69), SITE(102309)), Value(0.3), 0));
}
// fresh 81494
Value w10900(const Call& c) { (void)c;     Value X_67034 = c[0]; Value t_67035 = c[1]; 
return made(SHAPE(1681), {X_67034, t_67035, Value(0.0), Value(array())});
}
// yoga 83056
Value w11076(const Call& c) { (void)c;     Value E2_67891 = c[0]; 
if (less(get(E2_67891, NM(891), SITE(103327)), Value(0.3), 0)) {
return undefined;
}
Value p_67892 = ({ Value t156465 = listed({TX(1016), TX(243), TX(7023), TX(7719)}); element(t156465, std::floor(double(i32(num(({ double t156464 = (num(get(E2_67891, NM(93), SITE(103328))) / 9.0); add(Value(t156464), get(E2_67891, NM(78), SITE(103329))); }))) & i32(3.0)))); });
{ double k_67893 = 0.0;
for (; (k_67893 < 5.0); (k_67893 = (k_67893 + 1.0))) {
{
(void)({ const Value t156467 = get(E2_67891, NM(601), SITE(103330)); ({ const Value t156468[] = {Value(((-3.6) + (k_67893 * 1.8))), Value(0.0), Value(1.4), Value(0.04), ({ const Value t156469 = E2_67891; ({ const Value t156470[] = {({ Value t156471 = listed({listed({Value(120.0), Value(90.0), Value(150.0)}), listed({Value(70.0), Value(140.0), Value(150.0)}), listed({Value(200.0), Value(100.0), Value(90.0)})}); element(t156471, Jmod(k_67893, 3.0)); })}; invoke(t156469, NM(199), SITE(103331), t156470, uint32_t(1)); }); }), Value(false)}; invoke(t156467, NM(204), SITE(103332), t156468, uint32_t(6)); }); });
(void)({ const Value t156472 = E2_67891; ({ const Value t156473[] = {Value((1.0 + k_67893)), Value(((-3.0) + (k_67893 * 1.8))), made(SHAPE(1711), {p_67892, Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t156472, NM(877), SITE(103333), t156473, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 83306
Value w11116(const Call& c) { (void)c;     Value a2_67995 = c[0]; Value e_67996 = c[1]; 
return add(a2_67995, element(e_67996, 1.0));
}
// cliffhomes 86212
Value w11234(const Call& c) { Globals& G = *now_; (void)c;     Value K_68406 = c[0]; Value i_68407 = c[1]; Value T4_68408 = c[2]; 
Value P14_68409 = ({ const Value t157532[] = {K_68406, i_68407, T4_68408}; call(G.begin2_2574, undefined, t157532, uint32_t(3)); }); Value mat5_68410 = ({ const Value t157533[] = {K_68406, T4_68408}; call(G.matOf_2591, undefined, t157533, uint32_t(2)); }); const Value t157534 = K_68406; needObject(t157534); Value c2_68411 = get(t157534, NM(99), SITE(103983)); Value L2_68412 = get(t157534, NM(190), SITE(103984)); Value r_68413 = get(T4_68408, NM(97), SITE(103985)); Value rock2_68414 = ({ const Value t157535 = K_68406; ({ const Value t157536[] = {get(i_68407, NM(74), SITE(103986)), get(K_68406, NM(336), SITE(103987))}; invoke(t157535, NM(248), SITE(103988), t157536, uint32_t(2)); }); }); Value edge5_68415 = listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-30.0)), Value(66.0), Value(0.0), Value(58.0)}), listed({Value(36.0), Value(62.0), Value(62.0), Value(40.0)}), listed({Value(88.0), Value(28.0), Value(122.0), Value((-3.0))})});
(void)({ const Value t157537 = P14_68409; ({ const Value t157538[] = {edge5_68415, ({ const Value t157539 = K_68406; ({ const Value t157540[] = {({ const Value t157541 = K_68406; ({ const Value t157542[] = {rock2_68414, G.BLACK17_2519, Value(0.05)}; invoke(t157541, NM(189), SITE(103989), t157542, uint32_t(3)); }); })}; invoke(t157539, NM(188), SITE(103990), t157540, uint32_t(1)); }); }), Value(false)}; invoke(t157537, NM(456), SITE(103991), t157538, uint32_t(3)); }); });
(void)({ const Value t157543 = P14_68409; ({ const Value t157544[] = {edge5_68415, null}; invoke(t157543, NM(456), SITE(103992), t157544, uint32_t(2)); }); });
(void)({ const Value t157545 = P14_68409; ({ const Value t157546[] = {listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-70.0)), Value(30.0), Value((-74.0)), Value((-3.0))})}), ({ const Value t157547 = K_68406; ({ const Value t157548[] = {({ const Value t157549 = K_68406; ({ const Value t157550[] = {rock2_68414, G.BLACK17_2519, Value(((0.3 * num(get(L2_68412, NM(223), SITE(103993)))) + 0.1))}; invoke(t157549, NM(189), SITE(103994), t157550, uint32_t(3)); }); })}; invoke(t157547, NM(188), SITE(103995), t157548, uint32_t(1)); }); }), Value(false)}; invoke(t157545, NM(456), SITE(103996), t157546, uint32_t(3)); }); });
{ double j_68418 = 0.0;
for (; (j_68418 < 4.0); (j_68418 = (j_68418 + 1.0))) {
{
double y_68419 = (7.0 + (j_68418 * 11.0)); double a2_68420 = ({ double t157553 = ((-70.0) + (9.0 * j_68418)); (t157553 + (8.0 * num(({ const Value t157552[] = {Value(j_68418)}; call(r_68413, undefined, t157552, uint32_t(1)); })))); }); double b_68421 = ({ double t157555 = (66.0 - (9.0 * j_68418)); (t157555 - (9.0 * num(({ const Value t157554[] = {Value((j_68418 + 4.0))}; call(r_68413, undefined, t157554, uint32_t(1)); })))); });
(void)({ const Value t157556 = P14_68409; ({ const Value t157557[] = {Value(a2_68420), Value((y_68419 - 1.2)), Value((b_68421 - a2_68420)), Value(1.2), ({ const Value t157558[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; call(mat5_68410, undefined, t157558, uint32_t(1)); })}; invoke(t157556, NM(204), SITE(103997), t157557, uint32_t(5)); }); });
{ double x_68422 = (a2_68420 + 1.0);
for (; (x_68422 < (b_68421 - 5.0)); (void)(x_68422 = (x_68422 + 7.4))) {
{
Value q2_68423 = ({ const Value t157560[] = {get(i_68407, NM(72), SITE(103998)), Value(j_68418), Value(double(i32(x_68422) | i32(0.0)))}; call(G.hash_29, undefined, t157560, uint32_t(3)); });
if (less(q2_68423, Value(0.24), 0)) {
continue;
}
(void)({ const Value t157561 = P14_68409; ({ const Value t157562[] = {listed({listed({Value(x_68422), Value(y_68419)}), listed({Value(x_68422), Value((y_68419 + 5.4)), Value((x_68422 + 2.8)), Value((y_68419 + 5.6))}), listed({Value((x_68422 + 5.6)), Value((y_68419 + 5.4)), Value((x_68422 + 5.6)), Value(y_68419)})}), ({ const Value t157563 = K_68406; ({ const Value t157564[] = {({ const Value t157565 = K_68406; ({ const Value t157566[] = {({ const Value t157567 = mat5_68410; ({ const Value t157568[] = {(less(q2_68423, Value(0.5), 0) ? listed({Value(96.0), Value(122.0), Value(104.0)}) : listed({Value(84.0), Value(98.0), Value(110.0)}))}; invoke(t157567, NM(1593), SITE(103999), t157568, uint32_t(1)); }); }), (less(q2_68423, Value(0.5), 0) ? listed({Value(170.0), Value(226.0), Value(170.0)}) : G.WARM17_2357), Value((0.75 * num(({ const Value t157569 = L2_68412; ({ const Value t157570[] = {q2_68423, Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t157569, NM(171), SITE(104000), t157570, uint32_t(4)); }); }))))}; invoke(t157565, NM(189), SITE(104001), t157566, uint32_t(3)); }); })}; invoke(t157563, NM(188), SITE(104002), t157564, uint32_t(1)); }); })}; invoke(t157561, NM(456), SITE(104003), t157562, uint32_t(2)); }); });
}
} }
}
} }
double u_68416 = Jmod(num(({ double t157572 = (num(get(K_68406, NM(94), SITE(104004))) * 0.06); add(Value(t157572), ({ const Value t157571[] = {Value(9.0)}; call(r_68413, undefined, t157571, uint32_t(1)); })); })), 2.0); double h4_68417 = (44.0 * num(({ const Value t157573[] = {Value(((u_68416 < 1.0) ? u_68416 : (2.0 - u_68416))), Value(0.15), Value(0.85)}; call(G.ease_28, undefined, t157573, uint32_t(3)); })));
(void)({ const Value t157574 = P14_68409; ({ const Value t157575[] = {listed({listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(48.0)})})}), ({ const Value t157576[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_68410, undefined, t157576, uint32_t(1)); }), Value(1.4)}; invoke(t157574, NM(205), SITE(104005), t157575, uint32_t(3)); }); });
(void)({ const Value t157577 = P14_68409; ({ const Value t157578[] = {Value(6.4), Value(h4_68417), Value(3.2), Value(3.6), ({ const Value t157579 = K_68406; ({ const Value t157580[] = {G.WARM17_2357, Value(0.9)}; invoke(t157579, NM(188), SITE(104006), t157580, uint32_t(2)); }); })}; invoke(t157577, NM(204), SITE(104007), t157578, uint32_t(5)); }); });
if (less(get(L2_68412, NM(179), SITE(104008)), Value(0.02), 1)) {
(void)({ const Value t157581[] = {K_68406, ({ const Value t157582 = P14_68409; ({ const Value t157583[] = {Value(0.0)}; invoke(t157582, NM(76), SITE(104009), t157583, uint32_t(1)); }); }), ({ const Value t157584 = P14_68409; ({ const Value t157585[] = {Value(22.0)}; invoke(t157584, NM(198), SITE(104010), t157585, uint32_t(1)); }); }), Value((80.0 * num(get(P14_68409, NM(191), SITE(104011))))), G.WARM17_2357, Value((0.2 * num(get(L2_68412, NM(179), SITE(104012)))))}; call(G.glow2_1917, undefined, t157581, uint32_t(6)); });
}
(void)({ const double t157586 = 1.0; set(c2_68411, NM(151), Value(t157586), SITE(104013)); t157586; });
return undefined;
}
// function 87079
Value w11295(const Call& c) { (void)c;   const Value v_68807 = c.fn->held_()[0];  Value i_68808 = c[0]; 
return ({ const Value t158784[] = {({ const Value t158785 = v_68807; ({ const Value t158786[] = {i_68808, add(i_68808, Value(2.0))}; invoke(t158785, NM(187), SITE(104718), t158786, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(104717)), undefined, t158784, uint32_t(2)); });
}
// who 87098
Value w11296(const Call& c) { (void)c;     Value K_68809 = c[0]; Value X_68810 = c[1]; Value z_68811 = c[2]; Value o_68812 = c[3]; 
(void)({ const Value t158788 = o_68812; Value t158787 = get(t158788, NM(1), SITE(104719)); if (t158787.none()) { t158787 = Value(Jround(num(X_68810))); set(t158788, NM(1), t158787, SITE(104720)); } t158787; });
double m3_68813 = ({ Value t158789 = get(K_68809, NM(154), SITE(104721)); (num(t158789) / num(add(z_68811, get(K_68809, NM(249), SITE(104722))))); }); Value x_68814 = ({ const Value t158790 = K_68809; ({ const Value t158791[] = {X_68810, z_68811}; invoke(t158790, NM(260), SITE(104723), t158791, uint32_t(2)); }); });
if ((less(x_68814, Value((num(get(get(K_68809, NM(204), SITE(104724)), NM(0), SITE(104725))) - 30.0)), 0) || less(x_68814, add(get(K_68809, NM(264), SITE(104726)), Value(30.0)), 1))) {
return undefined;
}
Value y_68815 = add(({ const Value t158792 = K_68809; ({ const Value t158793[] = {(less(z_68811, Value(52.0), 0) ? ({ const Value t158794 = get(K_68809, NM(90), SITE(104727)); ({ const Value t158795[] = {X_68810}; invoke(t158794, NM(338), SITE(104728), t158795, uint32_t(1)); }); }) : ({ const Value t158796 = get(K_68809, NM(62), SITE(104729)); ({ const Value t158797[] = {X_68810, z_68811}; invoke(t158796, NM(6), SITE(104730), t158797, uint32_t(2)); }); })), z_68811}; invoke(t158792, NM(261), SITE(104731), t158793, uint32_t(2)); }); }), Value(1.0)); const Value t158798 = K_68809; needObject(t158798); Value c2_68816 = get(t158798, NM(99), SITE(104732)); Value L2_68817 = get(t158798, NM(190), SITE(104733));
if (less(get(L2_68817, NM(222), SITE(104734)), Value(0.05), 1)) {
(void)({ Value t158800 = add(x_68814, Value(((num(({ const Value t158799 = get(o_68812, NM(603), SITE(104735)); truthy(t158799) ? t158799 : Value(0.0); })) * m3_68813) * 0.3))); Value t158801 = Value(function(w11297, "", 1, {K_68809}, 2)); f57(c2_68816, t158800, y_68815, (0.42 * m3_68813), Value(Jmax(1.0, (0.06 * m3_68813))), t158801, (0.4 * num(get(L2_68817, NM(222), SITE(104736))))); });
}
(void)f3172(K_68809, x_68814, y_68815, m3_68813, o_68812);
return undefined;
}
// footprints 87782
Value w11343(const Call& c) { Globals& G = *now_; (void)c;     Value K_69112 = c[0]; Value q2_69113 = c[1]; Value T4_69114 = c[2]; 
const Value t159571 = K_69112; needObject(t159571); Value c2_69115 = get(t159571, NM(99), SITE(105181)); Value ink_69116 = ({ const Value t159572 = K_69112; ({ const Value t159573[] = {G.BLACK18_2565, Value((0.34 + (0.2 * num(get(get(K_69112, NM(190), SITE(105182)), NM(223), SITE(105183))))))}; invoke(t159572, NM(188), SITE(105184), t159573, uint32_t(2)); }); }); Value rim4_69117 = ({ const Value t159574 = K_69112; ({ const Value t159575[] = {G.WHITE22_2564, Value((0.1 + (0.1 * num(get(get(K_69112, NM(190), SITE(105185)), NM(223), SITE(105186))))))}; invoke(t159574, NM(188), SITE(105187), t159575, uint32_t(2)); }); });
{ double e_69118 = 0.0;
for (; (e_69118 < 17.0); (e_69118 = (e_69118 + 1.0))) {
{
double X_69119 = ({ double t159578 = ({ double t159577 = (num(get(q2_69113, NM(81), SITE(105188))) - 8.0); (t159577 + (e_69118 * 1.12)); }); (t159578 + (truthy(double(i32(e_69118) & i32(1.0))) ? 0.05 : (-0.04))); }); Value z_69120 = ({ Value t159580 = ({ Value t159579 = get(q2_69113, NM(74), SITE(105189)); add(t159579, Value((truthy(double(i32(e_69118) & i32(1.0))) ? 0.15 : (-0.15)))); }); add(t159580, Value((0.12 * std::sin((e_69118 * 0.7))))); }); Value y_69121 = ({ const Value t159581 = K_69112; ({ const Value t159582[] = {({ const Value t159583 = get(K_69112, NM(90), SITE(105190)); ({ const Value t159584[] = {Value(X_69119)}; invoke(t159583, NM(338), SITE(105191), t159584, uint32_t(1)); }); }), z_69120}; invoke(t159581, NM(261), SITE(105192), t159582, uint32_t(2)); }); }); double m3_69122 = ({ Value t159585 = get(K_69112, NM(154), SITE(105193)); (num(t159585) / num(add(z_69120, get(K_69112, NM(249), SITE(105194))))); }); Value x_69123 = ({ const Value t159586 = K_69112; ({ const Value t159587[] = {Value(X_69119), z_69120}; invoke(t159586, NM(260), SITE(105195), t159587, uint32_t(2)); }); }); double L2_69124 = (0.36 * m3_69122); double h4_69125 = Jmax(1.0, ((0.15 * m3_69122) * 0.42));
(void)({ const Value t159588 = rim4_69117; set(c2_69115, NM(49), t159588, SITE(105196)); t159588; });
(void)({ const Value t159589 = c2_69115; invoke(t159589, NM(132), SITE(105197), nullptr, uint32_t(0)); });
(void)({ const Value t159590 = c2_69115; ({ const Value t159591[] = {x_69123, add(y_69121, Value((h4_69125 * 0.28))), Value((L2_69124 * 0.54)), Value((h4_69125 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU49_2562)}; invoke(t159590, NM(133), SITE(105198), t159591, uint32_t(7)); }); });
(void)({ const Value t159592 = c2_69115; invoke(t159592, NM(134), SITE(105199), nullptr, uint32_t(0)); });
(void)({ const Value t159593 = ink_69116; set(c2_69115, NM(49), t159593, SITE(105200)); t159593; });
(void)({ const Value t159594 = c2_69115; invoke(t159594, NM(132), SITE(105201), nullptr, uint32_t(0)); });
(void)({ const Value t159595 = c2_69115; ({ const Value t159596[] = {add(x_69123, Value((L2_69124 * 0.14))), y_69121, Value((L2_69124 * 0.36)), Value((h4_69125 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU49_2562)}; invoke(t159595, NM(133), SITE(105202), t159596, uint32_t(7)); }); });
(void)({ const Value t159597 = c2_69115; invoke(t159597, NM(134), SITE(105203), nullptr, uint32_t(0)); });
(void)({ const Value t159598 = c2_69115; invoke(t159598, NM(132), SITE(105204), nullptr, uint32_t(0)); });
(void)({ const Value t159599 = c2_69115; ({ const Value t159600[] = {Value((num(x_69123) - (L2_69124 * 0.32))), y_69121, Value((L2_69124 * 0.18)), Value((h4_69125 * 0.42)), Value(0.0), Value(0.0), Value(G.TAU49_2562)}; invoke(t159599, NM(133), SITE(105205), t159600, uint32_t(7)); }); });
(void)({ const Value t159601 = c2_69115; invoke(t159601, NM(134), SITE(105206), nullptr, uint32_t(0)); });
if ((L2_69124 > 13.0)) {
{
(void)({ const Value t159602 = rim4_69117; set(c2_69115, NM(131), t159602, SITE(105207)); t159602; });
(void)({ const double t159603 = Jmax(0.6, (L2_69124 * 0.03)); set(c2_69115, NM(135), Value(t159603), SITE(105208)); t159603; });
(void)({ const Value t159604 = c2_69115; invoke(t159604, NM(132), SITE(105209), nullptr, uint32_t(0)); });
{ double r_69126 = (-1.0);
for (; (r_69126 < 4.0); (r_69126 = (r_69126 + 1.0))) {
{
Value u_69127 = add(x_69123, Value((L2_69124 * (0.02 + (r_69126 * 0.1)))));
(void)({ const Value t159606 = c2_69115; ({ const Value t159607[] = {u_69127, Value((num(y_69121) - (h4_69125 * 0.34)))}; invoke(t159606, NM(139), SITE(105210), t159607, uint32_t(2)); }); });
(void)({ const Value t159608 = c2_69115; ({ const Value t159609[] = {u_69127, add(y_69121, Value((h4_69125 * 0.34)))}; invoke(t159608, NM(138), SITE(105211), t159609, uint32_t(2)); }); });
}
} }
(void)({ const Value t159610 = c2_69115; invoke(t159610, NM(136), SITE(105212), nullptr, uint32_t(0)); });
}
}
}
} }
if (less(({ const Value t159611 = q2_69113; ({ const Value t159612[] = {Value(1.0)}; invoke(t159611, NM(97), SITE(105213), t159612, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t159613[] = {K_69112, add(get(q2_69113, NM(81), SITE(105214)), Value(12.0)), get(q2_69113, NM(74), SITE(105215)), made(SHAPE(1161), {Value(1.0), (less(({ const Value t159614 = q2_69113; ({ const Value t159615[] = {Value(2.0)}; invoke(t159614, NM(97), SITE(105216), t159615, uint32_t(1)); }); }), Value(0.5), 0) ? TX(940) : ({ 0.0; undefined; }))})}; call(G.who_2584, undefined, t159613, uint32_t(4)); });
}
(void)({ T4_69114; undefined; });
return undefined;
}
// JF 88294
Value w11376(const Call& c) { (void)c;     Value px3_69270 = c[0]; Value t159926 = c[1]; if (t159926.undef()) t159926 = Value(700.0); Value w_69271 = t159926; 
return glue({w_69271, TX(183), Value(Jmax(1.0, (Jround((num(px3_69270) * 2.0)) / 2.0))), TX(7773)});
}
// function 88659
Value w11445(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_69627 = c.fn->held_()[0]; const Value f3_69626 = c.fn->held_()[1];  Value set__69628 = c[0]; Value h4_69629 = c[1]; Value all6_69630 = c[2]; 
(void)(G.POOL3_2673 = all6_69630);
return ({ const Value t160515[] = {n3_69627, f3_69626}; call(set__69628, undefined, t160515, uint32_t(2)); });
}
// fadeAt 89134
Value w11462(const Call& c) { Globals& G = *now_; (void)c;     Value u_69725 = c[0]; Value a2_69726 = c[1]; Value b_69727 = c[2]; Value r_69728 = c[3]; 
return Value(({ Value t160747 = ({ const Value t160745[] = {Value(((num(u_69725) - num(a2_69726)) / num(r_69728)))}; call(G.clamp_25, undefined, t160745, uint32_t(1)); }); (num(t160747) * num(({ const Value t160746[] = {Value(((num(b_69727) - num(u_69725)) / num(r_69728)))}; call(G.clamp_25, undefined, t160746, uint32_t(1)); }))); }));
}
// at6 90673
Value w11524(const Call& c) { Globals& G = *now_; (void)c;     Value K_70033 = c[0]; Value T4_70034 = c[1]; 
(void)({ const double t161172 = 0.9; set(get(K_70033, NM(99), SITE(105970)), NM(135), Value(t161172), SITE(105971)); t161172; });
return ({ const Value t161173[] = {K_70033, get(T4_70034, NM(76), SITE(105972)), add(get(T4_70034, NM(33), SITE(105973)), Value(1.0)), get(T4_70034, NM(191), SITE(105974)), get(T4_70034, NM(195), SITE(105975))}; call(G.pen5_2630, undefined, t161173, uint32_t(5)); });
}
// sawmill 91679
Value w11569(const Call& c) { Globals& G = *now_; (void)c;     Value K_70371 = c[0]; Value i_70372 = c[1]; Value T4_70373 = c[2]; 
Value P14_70374 = ({ const Value t162028[] = {K_70371, T4_70373}; call(G.at6_2743, undefined, t162028, uint32_t(2)); }); Value f3_70375 = ({ const Value t162029[] = {K_70371}; call(G.near6_1913, undefined, t162029, uint32_t(1)); }); Value s2_70376 = get(i_70372, NM(72), SITE(106431));
(void)({ const Value t162030 = P14_70374; ({ const Value t162031[] = {Value((-10.0)), Value(0.0), Value(22.0), Value(5.0), ({ const Value t162032[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_70375, undefined, t162032, uint32_t(1)); })}; invoke(t162030, NM(204), SITE(106432), t162031, uint32_t(5)); }); });
(void)({ const Value t162033 = P14_70374; ({ const Value t162034[] = {Value((-9.0)), Value(0.0), Value(20.0), Value(3.8), ({ const Value t162035[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; call(f3_70375, undefined, t162035, uint32_t(1)); })}; invoke(t162033, NM(204), SITE(106433), t162034, uint32_t(5)); }); });
(void)({ const Value t162036 = P14_70374; ({ const Value t162037[] = {listed({listed({Value((-11.0)), Value(4.8)}), listed({Value((-10.0)), Value(7.4)}), listed({Value(12.0), Value(7.4)}), listed({Value(13.0), Value(4.8)})}), ({ const Value t162038[] = {listed({Value(110.0), Value(126.0), Value(130.0)})}; call(f3_70375, undefined, t162038, uint32_t(1)); })}; invoke(t162036, NM(203), SITE(106434), t162037, uint32_t(2)); }); });
{ double j_70377 = 0.0;
for (; (j_70377 < 3.0); (j_70377 = (j_70377 + 1.0))) {
{
double a2_70378 = ((-26.0) + (j_70377 * 5.2));
{ double y_70379 = 0.0;
for (; (y_70379 < 4.0); (y_70379 = (y_70379 + 1.0))) {
{ double e_70380 = 0.0;
for (; ({ double t162042 = e_70380; (t162042 < (5.0 - y_70379)); }); (e_70380 = (e_70380 + 1.0))) {
(void)({ const Value t162043 = P14_70374; ({ const Value t162044[] = {Value(({ double t162045 = (a2_70378 + (e_70380 * 0.92)); (t162045 + (y_70379 * 0.46)); })), Value((0.46 + (y_70379 * 0.8))), Value(0.45), ({ const Value t162046[] = {({ const Value t162047 = K_70371; ({ const Value t162048[] = {listed({Value(196.0), Value(154.0), Value(106.0)}), listed({Value(170.0), Value(126.0), Value(84.0)}), ({ const Value t162049[] = {s2_70376, Value(j_70377), Value(({ double t162050 = (y_70379 * 5.0); (t162050 + e_70380); }))}; call(G.hash_29, undefined, t162049, uint32_t(3)); })}; invoke(t162047, NM(189), SITE(106435), t162048, uint32_t(3)); }); })}; call(f3_70375, undefined, t162046, uint32_t(1)); })}; invoke(t162043, NM(207), SITE(106436), t162044, uint32_t(4)); }); });
} }
} }
}
} }
{ double e_70381 = 0.0;
for (; (e_70381 < 4.0); (e_70381 = (e_70381 + 1.0))) {
{
double a2_70382 = (14.5 + (e_70381 * 3.4));
(void)({ const Value t162052 = P14_70374; ({ const Value t162053[] = {Value(a2_70382), Value(0.0), Value(2.8), add(Value(2.0), ({ const Value t162054 = T4_70373; ({ const Value t162055[] = {Value(e_70381)}; invoke(t162054, NM(97), SITE(106437), t162055, uint32_t(1)); }); })), ({ const Value t162056[] = {listed({Value(214.0), Value(178.0), Value(126.0)})}; call(f3_70375, undefined, t162056, uint32_t(1)); })}; invoke(t162052, NM(204), SITE(106438), t162053, uint32_t(5)); }); });
(void)({ const Value t162057 = P14_70374; ({ const Value t162058[] = {({ const Value t162059 = global(NM(126), SITE(106439)); ({ const Value t162060[] = {made(SHAPE(9), {Value(5.0)}), Value(function(w11570, "", 2, {Value(a2_70382)}, 2))}; invoke(t162059, NM(127), SITE(106440), t162060, uint32_t(2)); }); }), ({ const Value t162061[] = {listed({Value(166.0), Value(128.0), Value(86.0)})}; call(f3_70375, undefined, t162061, uint32_t(1)); }), Value(0.8)}; invoke(t162057, NM(205), SITE(106441), t162058, uint32_t(3)); }); });
}
} }
(void)({ const Value t162062[] = {K_70371, add(get(i_70372, NM(81), SITE(106442)), Value(4.0)), Value((num(get(i_70372, NM(74), SITE(106443))) - 3.0)), TX(2203), Value(1.0), s2_70376}; call(G.park3_2746, undefined, t162062, uint32_t(6)); });
(void)({ const Value t162063[] = {K_70371, P14_70374, Value(9.0), Value(7.4), Value(0.8), Value(6.0), Value(0.3), s2_70376}; call(G.steam_2688, undefined, t162063, uint32_t(8)); });
return undefined;
}
// function 91829
Value w11581(const Call& c) { (void)c;   const Value d_70487 = c.fn->held_()[0];  Value q2_70491 = c[0]; 
return Value((less(d_70487, element(q2_70491, 0.0), 3) && less(d_70487, element(q2_70491, 1.0), 0)));
}
// bump 92564
Value w11650(const Call& c) { (void)c;     Value t_70954 = c[0]; Value m3_70955 = c[1]; Value w_70956 = c[2]; 
return Value(std::exp(({ double t163653 = (-Jpow((Jmod(((num(t_70954) - num(m3_70955)) + 36.0), 24.0) - 12.0), 2.0)); (t163653 / ((2.0 * num(w_70956)) * num(w_70956))); })));
}
// DAYTIME 92566
Value w11655(const Call& c) { Globals& G = *now_; (void)c;     Value t_70961 = c[0]; 
return Value(Jmin(1.0, ({ double t163676 = ({ double t163674 = (0.05 + (0.75 * num(({ const Value t163672[] = {t_70961, Value(11.0), Value(2.4)}; call(G.bump_2799, undefined, t163672, uint32_t(3)); })))); (t163674 + (0.8 * num(({ const Value t163673[] = {t_70961, Value(15.6), Value(2.4)}; call(G.bump_2799, undefined, t163673, uint32_t(3)); })))); }); (t163676 + (0.3 * num(({ const Value t163675[] = {t_70961, Value(19.0), Value(1.6)}; call(G.bump_2799, undefined, t163675, uint32_t(3)); })))); })));
}
// monkeys 93391
Value w11739(const Call& c) { (void)c;     Value K_71544 = c[0]; Value q2_71545 = c[1]; Value T4_71546 = c[2]; 
double n3_71547 = (3.0 + double(i32((num(({ const Value t165507 = T4_71546; ({ const Value t165508[] = {Value(1.0)}; invoke(t165507, NM(97), SITE(108336), t165508, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_71548 = 0.0;
for (; (j_71548 < n3_71547); (j_71548 = (j_71548 + 1.0))) {
{
bool go4_71549 = less(({ const Value t165510 = T4_71546; ({ const Value t165511[] = {Value((3.0 + j_71548))}; invoke(t165510, NM(97), SITE(108337), t165511, uint32_t(1)); }); }), Value(0.3), 0); double u_71550 = ({ double t165512 = (num(get(K_71544, NM(94), SITE(108338))) * 0.27); (t165512 + (j_71548 * 2.0)); });
(void)({ const Value t165513 = K_71544; ({ const Value t165514[] = {(go4_71549 ? TX(7925) : TX(563)), add(({ Value t165515 = get(q2_71545, NM(81), SITE(108339)); add(t165515, Value(((j_71548 - (n3_71547 / 2.0)) * 1.3))); }), Value((go4_71549 ? (std::sin(u_71550) * 2.4) : 0.0))), get(q2_71545, NM(74), SITE(108340)), made(SHAPE(1776), {Value((go4_71549 ? ((std::cos(u_71550) > 0.0) ? 1.0 : (-1.0)) : (less(({ const Value t165516 = T4_71546; ({ const Value t165517[] = {Value((9.0 + j_71548))}; invoke(t165516, NM(97), SITE(108341), t165517, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))), (go4_71549 ? Value(((((std::sin(u_71550) * 2.4) * ((std::cos(u_71550) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t165519 = (num(({ const Value t165518 = get(q2_71545, NM(78), SITE(108342)); truthy(t165518) ? t165518 : Value(1.0); })) * 7.0); (t165519 + j_71548); })), Value((go4_71549 ? 0.0 : Jmin(1.0, Jmax(0.0, ((std::sin(({ double t165520 = (num(get(K_71544, NM(94), SITE(108343))) * 0.17); (t165520 + (j_71548 * 2.0)); })) * 5.0) - 2.0))))), TX(7842), TX(7843), Value(((j_71548 == 2.0) ? 0.6 : 1.0))})}; invoke(t165513, NM(914), SITE(108344), t165514, uint32_t(4)); }); });
}
} }
return undefined;
}
// tunercars 93527
Value w11758(const Call& c) { Globals& G = *now_; (void)c;     Value K_71660 = c[0]; Value q2_71661 = c[1]; Value T4_71662 = c[2]; 
Value l_71663 = listed({TX(2112), TX(1816), TX(2110)});
{ double e_71664 = 0.0;
for (; (e_71664 < 2.0); (e_71664 = (e_71664 + 1.0))) {
(void)({ const Value t165799[] = {K_71660, Value(({ double t165800 = (num(get(q2_71661, NM(81), SITE(108489))) - 2.6); (t165800 + (e_71664 * 5.4)); })), get(q2_71661, NM(74), SITE(108490)), element(l_71663, ({ const Value t165801[] = {({ Value t165802 = get(q2_71661, NM(78), SITE(108491)); add(t165802, Value(e_71664)); }), Value(2.0)}; call(G.mod2_2693, undefined, t165801, uint32_t(2)); })), Value((truthy(e_71664) ? (-1.0) : 1.0)), ({ Value t165803 = get(q2_71661, NM(78), SITE(108492)); add(t165803, Value((e_71664 * 3.0))); })}; call(G.park3_2746, undefined, t165799, uint32_t(6)); });
} }
(void)({ const Value t165804[] = {K_71660, get(q2_71661, NM(81), SITE(108493)), Value((num(get(q2_71661, NM(74), SITE(108494))) - 0.5)), Value(3.0), get(q2_71661, NM(78), SITE(108495)), Value(5.0), Value(object())}; call(G.crowd_2745, undefined, t165804, uint32_t(7)); });
if (less(({ const Value t165805[] = {K_71660}; call(G.eve3_2639, undefined, t165805, uint32_t(1)); }), Value(0.1), 1)) {
{
Value P14_71665 = ({ const Value t165806[] = {K_71660, T4_71662}; call(G.at7_2782, undefined, t165806, uint32_t(2)); });
(void)({ const Value t165807 = get(K_71660, NM(99), SITE(108496)); invoke(t165807, NM(54), SITE(108497), nullptr, uint32_t(0)); });
(void)({ const Value t165808 = get(K_71660, NM(99), SITE(108498)); ({ const Value t165809[] = {({ const Value t165810 = P14_71665; ({ const Value t165811[] = {Value(0.0)}; invoke(t165810, NM(76), SITE(108499), t165811, uint32_t(1)); }); }), ({ const Value t165812 = P14_71665; ({ const Value t165813[] = {Value(0.0)}; invoke(t165812, NM(198), SITE(108500), t165813, uint32_t(1)); }); })}; invoke(t165808, NM(153), SITE(108501), t165809, uint32_t(2)); }); });
(void)({ const Value t165814 = get(K_71660, NM(99), SITE(108502)); ({ const Value t165815[] = {Value(1.0), Value(0.18)}; invoke(t165814, NM(128), SITE(108503), t165815, uint32_t(2)); }); });
(void)({ const Value t165816[] = {K_71660, Value(0.0), Value(0.0), Value((5.0 * num(get(P14_71665, NM(191), SITE(108504))))), listed({Value(150.0), Value(170.0), Value(255.0)}), Value((0.5 * num(({ const Value t165817[] = {K_71660}; call(G.eve3_2639, undefined, t165817, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t165816, uint32_t(6)); });
(void)({ const Value t165818 = get(K_71660, NM(99), SITE(108505)); invoke(t165818, NM(61), SITE(108506), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// spot 94784
Value w11841(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_71964 = c[0]; Value o_71965 = c[1]; Value t166348 = c[2]; if (t166348.undef()) t166348 = Value(0.0); Value u_71966 = t166348; Value H5_71967 = c[3]; 
Value p_71968 = ({ const Value t166349 = self; ({ const Value t166350[] = {s2_71964, G.P10_2863}; invoke(t166349, NM(6), SITE(108777), t166350, uint32_t(2)); }); });
return listed({({ Value t166351 = get(p_71968, NM(0), SITE(108778)); add(t166351, Value((std::cos(num(get(p_71968, NM(100), SITE(108779)))) * num(o_71965)))); }), add(({ const Value t166352 = H5_71967; !t166352.none() ? t166352 : get(p_71968, NM(33), SITE(108780)); }), u_71966), ({ Value t166353 = get(p_71968, NM(74), SITE(108781)); add(t166353, Value((std::sin(num(get(p_71968, NM(100), SITE(108782)))) * num(o_71965)))); })});
}
// bow2 94798
Value w11843(const Call& c) { (void)c;     Value p_71970 = c[0]; Value o_71971 = c[1]; 
Value k_71972 = (less(o_71971, Value(0.0), 0) ? get(p_71970, NM(2871), SITE(108790)) : get(p_71970, NM(1383), SITE(108791))); double d_71973 = std::fabs(num(o_71971));
if ((!less(k_71972, Value(0.00002), 1) || (d_71973 < 60.0))) {
return o_71971;
}
double R3_71974 = ((0.9 / num(k_71972)) - 60.0);
return Value((Jsign(num(o_71971)) * (60.0 + (R3_71974 * std::tanh(((d_71973 - 60.0) / R3_71974))))));
}
// function 95472
Value w11893(const Call& c) { (void)c;   const Value s2_72166 = c.fn->held_()[0];  Value g_72167 = c[0]; 
return Value((less(s2_72166, get(g_72167, NM(81), SITE(109115)), 1) && less(s2_72166, get(g_72167, NM(82), SITE(109116)), 0)));
}
// W6 95632
Value f11913(Value q2_72267, Value o_72245) { 
return listed({Value(Jmod(num(get(q2_72267, NM(81), SITE(109288))), 4000.0)), o_72245});
}
// veil 96725
Value w12037(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_72942 = c[0]; Value b_72943 = c[1]; Value c2_72944 = c[2]; Value d_72945 = c[3]; Value col_72946 = c[4]; Value ka_72947 = c[5]; Value t167900 = c[6]; if (t167900.undef()) t167900 = ka_72947; Value kb_72948 = t167900; Value t167901 = c[7]; if (t167901.undef()) t167901 = kb_72948; Value kc_72949 = t167901; Value t167902 = c[8]; if (t167902.undef()) t167902 = ka_72947; Value kd_72950 = t167902; 
Value q2_72951 = Value(function(w12038, "q2", 2, {col_72946, self}, 2));
(void)({ const Value t167903[] = {a2_72942, ka_72947}; call(q2_72951, undefined, t167903, uint32_t(2)); });
(void)({ const Value t167904[] = {b_72943, kb_72948}; call(q2_72951, undefined, t167904, uint32_t(2)); });
(void)({ const Value t167905[] = {c2_72944, kc_72949}; call(q2_72951, undefined, t167905, uint32_t(2)); });
(void)({ const Value t167906[] = {a2_72942, ka_72947}; call(q2_72951, undefined, t167906, uint32_t(2)); });
(void)({ const Value t167907[] = {c2_72944, kc_72949}; call(q2_72951, undefined, t167907, uint32_t(2)); });
(void)({ const Value t167908[] = {d_72945, kd_72950}; call(q2_72951, undefined, t167908, uint32_t(2)); });
return undefined;
}
// y 96812
Value f12078(Value r_73088, double u_73089) { Globals& G = *now_; 
return ({ const Value t168263[] = {Value((-4.0)), r_73088, Value(u_73089)}; call(G.mix_26, undefined, t168263, uint32_t(3)); });
}
// function 97049
Value w12133(const Call& c) { (void)c;   const Value clip2_73424 = c.fn->held_()[0]; const Value side7_73428 = c.fn->held_()[1]; const Value z0_73435 = c.fn->held_()[2]; const Value k_73417 = c.fn->held_()[3];  Value f3_73436 = c[0]; 
Value z2_73437 = (truthy(clip2_73424) ? ({ const Value t168610[] = {side7_73428, get(f3_73436, NM(81), SITE(110300)), z0_73435}; call(clip2_73424, undefined, t168610, uint32_t(3)); }) : z0_73435); Value shut3_73438 = ({ const Value t168613 = clip2_73424; !truthy(t168613) ? t168613 : ({ const Value t168611 = get(get(k_73417, NM(1122), SITE(110301)), NM(2827), SITE(110302)); ({ const Value t168612[] = {Value(function(w12134, "", 1, {f3_73436}, 2))}; invoke(t168611, NM(8), SITE(110303), t168612, uint32_t(1)); }); }); });
return Value((less(side7_73428, Value(0.0), 0) ? ({ double t168614 = (30.0 - num(z2_73437)); Jmin(t168614, (truthy(shut3_73438) ? (-8.6) : (-num(get(f3_73436, NM(1628), SITE(110304)))))); }) : ({ double t168615 = (num(add(get(f3_73436, NM(1630), SITE(110305)), z2_73437)) - 35.6); Jmax(t168615, num((truthy(shut3_73438) ? add(get(f3_73436, NM(1630), SITE(110306)), Value(1.6)) : get(f3_73436, NM(1655), SITE(110307))))); })));
}
// F6 97586
Value w12251(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_73961 = c.fn->held_()[0]; const Value V3_73948 = c.fn->held_()[1]; const Value x_73966 = c.fn->held_()[2]; const Value f3_73962 = c.fn->held_()[3]; const double y_73968 = num(c.fn->held_()[4]); const Value z_73967 = c.fn->held_()[5]; const Value b0_73972 = c.fn->held_()[6]; const Value t_73974 = c.fn->held_()[7]; const Value d_73959 = c.fn->held_()[8]; const Value e_73958 = c.fn->held_()[9]; const Value N8_73949 = c.fn->held_()[10]; const Value NH2_73950 = c.fn->held_()[11];  Value m3_73984 = c[0]; Value dp_73985 = c[1]; Value h4_73986 = c[2]; Value tex2_73987 = c[3]; Value sh2_73988 = c[4]; 
Value w_73989 = (less(side7_73961, Value(0.0), 0) ? m3_73984 : Value((-num(m3_73984))));
(void)({ const Value t169426 = V3_73948; ({ const Value t169427[] = {({ Value t169428 = add(x_73966, Value((num(get(f3_73962, NM(86), SITE(111044))) * num(w_73989)))); add(t169428, Value(((num(get(f3_73962, NM(99), SITE(111045))) * num(side7_73961)) * num(dp_73985)))); }), add(Value(y_73968), h4_73986), Value(({ double t169429 = (num(z_73967) - (num(get(f3_73962, NM(99), SITE(111046))) * num(w_73989))); (t169429 + ((num(get(f3_73962, NM(86), SITE(111047))) * num(side7_73961)) * num(dp_73985))); })), Value(f12249(tex2_73987, d_73959, e_73958, N8_73949)), Value(f12250(({ const Value t169430[] = {h4_73986, b0_73972, t_73974}; call(G.clamp_25, undefined, t169430, uint32_t(3)); }), d_73959, NH2_73950)), Value(0.0), sh2_73988}; invoke(t169426, NM(5), SITE(111048), t169427, uint32_t(7)); }); });
return undefined;
}
// yard 100424
Value w12449(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_74786 = c[0]; Value s2_74787 = c[1]; Value e_74788 = c[2]; 
return Value(({ double t171000 = Jmax(0.0, (num(({ const Value t170998[] = {i_74786, s2_74787}; call(G.tar4_2935, undefined, t170998, uint32_t(2)); })) - num(e_74788))); (t171000 * (1.0 - num(({ const Value t170999[] = {Value(std::fabs((num(s2_74787) - num(get(i_74786, NM(81), SITE(112286)))))), add(get(G.STOP_527, NM(127), SITE(112287)), Value(26.0)), add(get(G.STOP_527, NM(127), SITE(112288)), Value(38.0))}; call(G.ease_28, undefined, t170999, uint32_t(3)); })))); }));
}
// things 100683
Value w12495(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out7_75085 = c[0]; Value P14_75086 = c[1]; const Value t171563 = c[2]; needObject(t171563); Value tun_75087 = get(t171563, NM(2655), SITE(112705)); Value bri_75088 = get(t171563, NM(2656), SITE(112706)); Value town2_75089 = get(t171563, NM(66), SITE(112707)); Value stops2_75090 = get(t171563, NM(2907), SITE(112708)); 
Value w_75091 = get(self, NM(32), SITE(112709)); Value st4_75092 = get(self, NM(92), SITE(112710)); Value w2_75093 = get(st4_75092, NM(32), SITE(112711)); Value a2_75094 = get(out7_75085, NM(81), SITE(112712)); Value b_75095 = add(a2_75094, get(out7_75085, NM(11), SITE(112713))); Value ch2_75096 = ({ const Value t171564 = w2_75093; ({ const Value t171565[] = {add(a2_75094, Value(50.0))}; invoke(t171564, NM(64), SITE(112714), t171565, uint32_t(1)); }); }); Value free4_75098 = Value(function(w12497, "free4", 2, {w_75091, tun_75087, bri_75088, self}, 2));
for (Walk t171566(get(out7_75085, NM(83), SITE(112715))); t171566.next();) { Value i_75107 = t171566.now();
{
Value sg_75108 = Value(function(w12500, "sg", 1, {a2_75094, b_75095, i_75107, out7_75085, self}, 2));
if ((((equal(get(i_75107, NM(9), SITE(112716)), TX(181)) || equal(get(i_75107, NM(9), SITE(112717)), TX(162))) || equal(get(i_75107, NM(9), SITE(112718)), TX(97))) || equal(get(i_75107, NM(9), SITE(112719)), TX(160)))) {
(void)({ const Value t171567[] = {get(i_75107, NM(81), SITE(112720))}; call(sg_75108, undefined, t171567, uint32_t(1)); });
}
if (equal(get(i_75107, NM(9), SITE(112721)), TX(41))) {
(void)({ const Value t171568[] = {Value((num(get(i_75107, NM(81), SITE(112722))) - 45.0))}; call(sg_75108, undefined, t171568, uint32_t(1)); });
}
if (equal(get(i_75107, NM(9), SITE(112723)), TX(42))) {
(void)({ const Value t171569[] = {Value((num(get(i_75107, NM(81), SITE(112724))) - 130.0))}; call(sg_75108, undefined, t171569, uint32_t(1)); });
}
if ((equal(get(i_75107, NM(9), SITE(112725)), TX(163)) && !truthy(get(get(({ const Value t171570 = w_75091; ({ const Value t171571[] = {get(i_75107, NM(81), SITE(112726))}; invoke(t171570, NM(64), SITE(112727), t171571, uint32_t(1)); }); }), NM(65), SITE(112728)), NM(98), SITE(112729))))) {
(void)({ const Value t171572[] = {Value((num(get(i_75107, NM(81), SITE(112730))) - 20.0))}; call(sg_75108, undefined, t171572, uint32_t(1)); });
}
}
}
if (!truthy(get(w_75091, NM(63), SITE(112731)))) {
{
for (Walk t171573(({ const Value t171574 = w_75091; ({ const Value t171575[] = {Value((num(a2_75094) - 10.0)), add(b_75095, Value(460.0))}; invoke(t171574, NM(378), SITE(112732), t171575, uint32_t(2)); }); })); t171573.next();) { Value e_75110 = t171573.now();
if (less(get(e_75110, NM(85), SITE(112733)), Value(0.0), 1)) {
for (Walk t171576((({ Value t171577 = get(e_75110, NM(479), SITE(112734)); less(t171577, get(e_75110, NM(127), SITE(112735)), 0); }) ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t171576.next();) { Value d_75111 = t171576.now();
{
double X_75112 = (num(get(e_75110, NM(81), SITE(112736))) - num(d_75111));
if (((less(Value(X_75112), a2_75094, 3) && less(Value(X_75112), b_75095, 0)) && !truthy(({ const Value t171578 = tun_75087; ({ const Value t171579[] = {Value(function(w12501, "", 1, {Value(X_75112)}, 2))}; invoke(t171578, NM(8), SITE(112737), t171579, uint32_t(1)); }); })))) {
(void)f12496(made(SHAPE(1830), {TX(1212), e_75110, Value(1.0), Value(X_75112), Value(1.0)}), out7_75085);
}
}
}
}
}
}
}
for (Walk t171580(({ const Value t171581 = w_75091; ({ const Value t171582[] = {b_75095, add(b_75095, Value(2400.0))}; invoke(t171581, NM(83), SITE(112738), t171582, uint32_t(2)); }); })); t171580.next();) { Value i_75114 = t171580.now();
if (equal(get(i_75114, NM(9), SITE(112739)), TX(17))) {
{
for (Walk t171583(listed({Value(2000.0), Value(1000.0), Value(300.0), Value(200.0), Value(100.0)})); t171583.next();) { Value d_75115 = t171583.now();
{
double X_75116 = (({ Value t171584 = get(i_75114, NM(81), SITE(112740)); (num(t171584) - num(get(G.STOP_527, NM(127), SITE(112741)))); }) - num(d_75115));
if (((less(Value(X_75116), a2_75094, 3) && less(Value(X_75116), b_75095, 0)) && !truthy(({ const Value t171587 = get(self, NM(291), SITE(112742)); !truthy(t171587) ? t171587 : ({ const Value t171585 = get(self, NM(291), SITE(112743)); ({ const Value t171586[] = {Value(X_75116)}; invoke(t171585, NM(2949), SITE(112744), t171586, uint32_t(1)); }); }); })))) {
(void)f12496(made(SHAPE(553), {TX(1212), i_75114, Value(X_75116), Value(1.0)}), out7_75085);
}
}
}
}
} else {
if (equal(get(i_75114, NM(9), SITE(112745)), TX(18))) {
for (Walk t171588(listed({Value(1000.0), Value(300.0)})); t171588.next();) { Value d_75117 = t171588.now();
{
double X_75118 = (({ Value t171589 = get(i_75114, NM(81), SITE(112746)); (num(t171589) - num(get(G.STOP_527, NM(127), SITE(112747)))); }) - num(d_75117));
if ((less(Value(X_75118), a2_75094, 3) && less(Value(X_75118), b_75095, 0))) {
(void)f12496(made(SHAPE(553), {TX(1212), i_75114, Value(X_75118), Value(1.0)}), out7_75085);
}
}
}
}
}
}
for (Walk t171590(({ const Value t171591 = w2_75093; ({ const Value t171592[] = {a2_75094, b_75095, TX(159)}; invoke(t171591, NM(83), SITE(112748), t171592, uint32_t(3)); }); })); t171590.next();) { Value i_75119 = t171590.now();
{
Value g_75120 = ({ const Value t171593 = get(self, NM(2882), SITE(112749)); ({ const Value t171594[] = {i_75119, Value(4.6)}; invoke(t171593, NM(1459), SITE(112750), t171594, uint32_t(2)); }); });
if (truthy(({ const Value t171604 = ({ const bool t171600 = (((less(get(g_75120, NM(81), SITE(112751)), a2_75094, 0) || less(get(g_75120, NM(81), SITE(112752)), b_75095, 3)) || ({ Value t171597 = get(g_75120, NM(74), SITE(112753)); less(t171597, Value((truthy(({ const Value t171595 = G.ALONG_3121; ({ const Value t171596[] = {get(g_75120, NM(140), SITE(112754))}; invoke(t171595, NM(10), SITE(112755), t171596, uint32_t(1)); }); })) ? 700.0 : 420.0)), 1); })) || equal(get(g_75120, NM(140), SITE(112756)), TX(167))); t171600 ? Value(t171600) : ({ const Value t171599 = get(self, NM(1037), SITE(112757)); !truthy(t171599) ? t171599 : ({ const Value t171598[] = {g_75120}; call(G.isTrain_224, undefined, t171598, uint32_t(1)); }); }); }); truthy(t171604) ? t171604 : ({ const Value t171603 = ({ const Value t171601 = get(w_75091, NM(63), SITE(112758)); !truthy(t171601) ? t171601 : Value(less(get(g_75120, NM(74), SITE(112759)), Value(120.0), 0)); }); !truthy(t171603) ? t171603 : ({ const Value t171602[] = {w_75091, get(g_75120, NM(81), SITE(112760))}; call(G.near9_3086, undefined, t171602, uint32_t(2)); }); }); }))) {
continue;
}
(void)f12496(made(SHAPE(1831), {TX(3903), g_75120, get(g_75120, NM(81), SITE(112761)), get(g_75120, NM(74), SITE(112762)), Value((-1.0))}), out7_75085);
}
}
for (Walk t171605(({ const Value t171606 = st4_75092; ({ const Value t171607[] = {a2_75094, b_75095}; invoke(t171606, NM(2946), SITE(112763), t171607, uint32_t(2)); }); })); t171605.next();) { Value q2_75121 = t171605.now();
{
if (truthy(({ const bool t171611 = (less(get(q2_75121, NM(74), SITE(112764)), Value(420.0), 1) || less(get(q2_75121, NM(74), SITE(112765)), Value(30.0), 0)); t171611 ? Value(t171611) : ({ const Value t171610 = ({ const Value t171608 = get(w_75091, NM(63), SITE(112766)); !truthy(t171608) ? t171608 : Value(less(get(q2_75121, NM(74), SITE(112767)), Value(80.0), 0)); }); !truthy(t171610) ? t171610 : ({ const Value t171609[] = {w_75091, get(q2_75121, NM(81), SITE(112768))}; call(G.near9_3086, undefined, t171609, uint32_t(2)); }); }); }))) {
continue;
}
if (!truthy(({ const Value t171612[] = {get(q2_75121, NM(81), SITE(112769)), Value(12.0)}; call(free4_75098, undefined, t171612, uint32_t(2)); }))) {
continue;
}
if (!truthy(get(q2_75121, NM(1352), SITE(112770)))) {
(void)f12496(made(SHAPE(1831), {TX(7994), q2_75121, get(q2_75121, NM(81), SITE(112771)), get(q2_75121, NM(74), SITE(112772)), Value((-1.0))}), out7_75085);
}
}
}
if (!truthy(get(w_75091, NM(63), SITE(112773)))) {
for (Walk t171613(listed({Value((-1.0)), Value(1.0)})); t171613.next();) { Value side7_75122 = t171613.now();
for (Walk t171614(({ const Value t171615 = st4_75092; ({ const Value t171616[] = {a2_75094, b_75095, side7_75122}; invoke(t171615, NM(1327), SITE(112774), t171616, uint32_t(3)); }); })); t171614.next();) { Value q2_75123 = t171614.now();
{
(void)f12496(made(SHAPE(1831), {TX(7994), q2_75123, get(q2_75123, NM(81), SITE(112775)), get(q2_75123, NM(74), SITE(112776)), side7_75122}), out7_75085);
if (truthy(({ const Value t171617 = G.PROPS_3119; ({ const Value t171618[] = {get(q2_75123, NM(18), SITE(112777))}; invoke(t171617, NM(10), SITE(112778), t171618, uint32_t(1)); }); }))) {
(void)f12496(made(SHAPE(1832), {TX(7994), q2_75123, get(q2_75123, NM(81), SITE(112779)), get(q2_75123, NM(74), SITE(112780)), side7_75122, Value(1.0)}), out7_75085);
}
}
}
}
}
if (truthy(get(w_75091, NM(63), SITE(112781)))) {
for (Walk t171619(({ const Value t171621[] = {get(w_75091, NM(63), SITE(112782)), a2_75094, b_75095}; call(G.boards9_3095, undefined, t171621, uint32_t(3)); })); t171619.next();) { const Value t171620 = listOf(t171619.now()); Value X_75124 = element(t171620, 0.0); Value text2_75125 = element(t171620, 1.0); Value warn_75126 = element(t171620, 2.0);
for (Walk t171622(listed({Value((-1.0)), Value(1.0)})); t171622.next();) { Value side7_75127 = t171622.now();
(void)f12496(made(SHAPE(1833), {TX(642), add(get(get(w_75091, NM(63), SITE(112783)), NM(81), SITE(112784)), X_75124), text2_75125, warn_75126, side7_75127, Value(1.0)}), out7_75085);
}
}
}
double ma_75099 = (num(({ Value t171623 = get(ch2_75096, NM(324), SITE(112785)); add(t171623, get(ch2_75096, NM(82), SITE(112786))); })) - num(b_75095)); double mb_75100 = (num(({ Value t171624 = get(ch2_75096, NM(324), SITE(112787)); add(t171624, get(ch2_75096, NM(82), SITE(112788))); })) - num(a2_75094));
if ((((std::fabs((((ma_75099 + mb_75100) / 2.0) - num(add(a2_75094, Value(50.0))))) > 1600.0) && less(Value(ma_75099), get(ch2_75096, NM(324), SITE(112789)), 1)) && less(Value(mb_75100), get(ch2_75096, NM(82), SITE(112790)), 0))) {
{

for (Walk t171625(({ const Value t171626 = st4_75092; ({ const Value t171627[] = {Value(ma_75099), Value(mb_75100)}; invoke(t171626, NM(2946), SITE(112791), t171627, uint32_t(2)); }); })); t171625.next();) { Value q2_75130 = t171625.now();
if (truthy(({ const Value t171650 = ({ const Value t171647 = ({ const Value t171645 = ({ const Value t171641 = ({ const Value t171640 = ({ const Value t171639 = ({ const bool t171633 = !truthy(get(q2_75130, NM(1352), SITE(112792))); !t171633 ? Value(t171633) : ({ const bool t171632 = !truthy(({ const Value t171628 = get(self, NM(77), SITE(112793)); ({ const Value t171629[] = {get(q2_75130, NM(18), SITE(112794))}; invoke(t171628, NM(1357), SITE(112795), t171629, uint32_t(1)); }); })); t171632 ? Value(t171632) : ({ const Value t171630 = get(self, NM(77), SITE(112796)); ({ const Value t171631[] = {Value(f12502(q2_75130, ch2_75096)), get(q2_75130, NM(74), SITE(112797)), Value(1.0)}; invoke(t171630, NM(1405), SITE(112798), t171631, uint32_t(3)); }); }); }); }); !truthy(t171639) ? t171639 : ({ const bool t171638 = !truthy(({ const Value t171634 = G.ASTRIDE_802; ({ const Value t171635[] = {get(q2_75130, NM(18), SITE(112799))}; invoke(t171634, NM(10), SITE(112800), t171635, uint32_t(1)); }); })); t171638 ? Value(t171638) : ({ const Value t171636 = get(self, NM(77), SITE(112801)); ({ const Value t171637[] = {Value(f12502(q2_75130, ch2_75096)), Value(1.0)}; invoke(t171636, NM(425), SITE(112802), t171637, uint32_t(2)); }); }); }); }); !truthy(t171640) ? t171640 : Value(less(get(q2_75130, NM(74), SITE(112803)), Value(36.0), 1)); }); !truthy(t171641) ? t171641 : Value(less(get(q2_75130, NM(74), SITE(112804)), Value(420.0), 0)); }); !truthy(t171645) ? t171645 : Value(!truthy(({ const Value t171644 = ({ const Value t171642 = get(w_75091, NM(63), SITE(112805)); !truthy(t171642) ? t171642 : Value(less(get(q2_75130, NM(74), SITE(112806)), Value(80.0), 0)); }); !truthy(t171644) ? t171644 : ({ const Value t171643[] = {w_75091, Value(f12502(q2_75130, ch2_75096))}; call(G.near9_3086, undefined, t171643, uint32_t(2)); }); }))); }); !truthy(t171647) ? t171647 : ({ const Value t171646[] = {Value(f12502(q2_75130, ch2_75096)), Value(14.0)}; call(free4_75098, undefined, t171646, uint32_t(2)); }); }); !truthy(t171650) ? t171650 : Value(!truthy(({ const Value t171648 = stops2_75090; ({ const Value t171649[] = {Value(function(w12503, "", 1, {q2_75130, ch2_75096}, 2))}; invoke(t171648, NM(8), SITE(112807), t171649, uint32_t(1)); }); }))); }))) {
(void)f12496(made(SHAPE(1831), {TX(7994), q2_75130, Value(f12502(q2_75130, ch2_75096)), get(q2_75130, NM(74), SITE(112808)), Value(1.0)}), out7_75085);
}
}
for (Walk t171651(({ const Value t171652 = w2_75093; ({ const Value t171653[] = {Value(ma_75099), Value(mb_75100), TX(159)}; invoke(t171652, NM(83), SITE(112809), t171653, uint32_t(3)); }); })); t171651.next();) { Value i_75132 = t171651.now();
{
if (truthy(({ const bool t171657 = !truthy(({ const Value t171654 = G.MANY3_246; ({ const Value t171655[] = {get(i_75132, NM(140), SITE(112810))}; invoke(t171654, NM(10), SITE(112811), t171655, uint32_t(1)); }); })); t171657 ? Value(t171657) : ({ const Value t171656[] = {i_75132}; call(G.isTrain_224, undefined, t171656, uint32_t(1)); }); }))) {
continue;
}
Value g_75133 = ({ const Value t171658 = get(self, NM(2882), SITE(112812)); ({ const Value t171659[] = {i_75132, Value(4.6)}; invoke(t171658, NM(1459), SITE(112813), t171659, uint32_t(2)); }); });
if (truthy(({ const Value t171668 = ({ const Value t171665 = ({ const bool t171663 = (less(get(g_75133, NM(74), SITE(112814)), Value(420.0), 1) || equal(get(g_75133, NM(140), SITE(112815)), TX(167))); t171663 ? Value(t171663) : ({ const Value t171662 = ({ const Value t171660 = get(w_75091, NM(63), SITE(112816)); !truthy(t171660) ? t171660 : Value(less(get(g_75133, NM(74), SITE(112817)), Value(120.0), 0)); }); !truthy(t171662) ? t171662 : ({ const Value t171661[] = {w_75091, Value(f12502(g_75133, ch2_75096))}; call(G.near9_3086, undefined, t171661, uint32_t(2)); }); }); }); truthy(t171665) ? t171665 : Value(!truthy(({ const Value t171664[] = {Value(f12502(g_75133, ch2_75096)), Value(40.0)}; call(free4_75098, undefined, t171664, uint32_t(2)); }))); }); truthy(t171668) ? t171668 : ({ const Value t171666 = stops2_75090; ({ const Value t171667[] = {Value(function(w12504, "", 1, {g_75133, ch2_75096}, 2))}; invoke(t171666, NM(8), SITE(112818), t171667, uint32_t(1)); }); }); }))) {
continue;
}
(void)f12496(made(SHAPE(1831), {TX(3903), g_75133, Value(f12502(g_75133, ch2_75096)), get(g_75133, NM(74), SITE(112819)), Value(1.0)}), out7_75085);
}
}
}
}
Value G14_75101 = get(get(get(get(self, NM(92), SITE(112820)), NM(32), SITE(112821)), NM(62), SITE(112822)), NM(2776), SITE(112823));
if (truthy(G14_75101)) {
{
for (Walk t171669(({ const Value t171670 = w2_75093; ({ const Value t171671[] = {a2_75094, b_75095, TX(97)}; invoke(t171670, NM(83), SITE(112824), t171671, uint32_t(3)); }); })); t171669.next();) { Value t_75135 = t171669.now();
for (Walk t171672(({ const Value t171673[] = {w2_75093, t_75135}; call(G14_75101, undefined, t171673, uint32_t(2)); })); t171672.next();) { Value q2_75136 = t171672.now();
if ((less(get(q2_75136, NM(81), SITE(112825)), a2_75094, 3) && less(get(q2_75136, NM(81), SITE(112826)), b_75095, 0))) {
(void)f12496(made(SHAPE(1831), {TX(3903), q2_75136, get(q2_75136, NM(81), SITE(112827)), get(q2_75136, NM(74), SITE(112828)), Value((-1.0))}), out7_75085);
}
}
}
}
}
for (Walk t171674(({ const Value t171676[] = {get(w_75091, NM(62), SITE(112829)), ({ const Value t171677 = get(ch2_75096, NM(65), SITE(112830)); truthy(t171677) ? t171677 : Value(object()); })}; call(G.backsOf_2946, undefined, t171676, uint32_t(2)); })); t171674.next();) { const Value t171675 = listOf(t171674.now()); Value zr_75137 = element(t171675, 0.0); Value z_75138 = element(t171675, 1.0); Value W6_75139 = element(t171675, 2.0); Value high4_75140 = element(t171675, 3.0); Value only2_75141 = element(t171675, 4.0);
for (Walk t171678(listed({Value((-1.0)), Value(1.0)})); t171678.next();) { Value side7_75142 = t171678.now();
{ Box* X_75143 = box(Value((std::ceil((num(a2_75094) / num(W6_75139))) * num(W6_75139))));
for (bool t171679 = false;; t171679 = true) { if (t171679) { X_75143 = box(X_75143->v); (void)(X_75143->v = add(X_75143->v, W6_75139));
 } if (!less(X_75143->v, b_75095, 0)) break;
{
if (truthy(({ const bool t171687 = ((({ Value t171680 = X_75143->v; less(t171680, get(ch2_75096, NM(324), SITE(112831)), 0); }) || ({ Value t171681 = add(X_75143->v, W6_75139); less(t171681, get(ch2_75096, NM(82), SITE(112832)), 1); })) || (less(z_75138, Value(240.0), 0) && !truthy(({ const Value t171682[] = {({ Value t171683 = X_75143->v; add(t171683, Value((num(W6_75139) / 2.0))); }), Value((num(W6_75139) / 2.0))}; call(free4_75098, undefined, t171682, uint32_t(2)); })))); t171687 ? Value(t171687) : ({ const bool t171686 = (less(side7_75142, Value(0.0), 1) && less(z_75138, Value(140.0), 0)); !t171686 ? Value(t171686) : ({ const Value t171684 = stops2_75090; ({ const Value t171685[] = {Value(function(w12505, "", 1, {Value(reinterpret_cast<uint64_t>(X_75143), 0), W6_75139}, 2))}; invoke(t171684, NM(8), SITE(112833), t171685, uint32_t(1)); }); }); }); }))) {
continue;
}
(void)f12496(made(SHAPE(1834), {TX(643), zr_75137, z_75138, W6_75139, high4_75140, only2_75141, X_75143->v, ({ Value t171690 = (less(side7_75142, Value(0.0), 0) ? X_75143->v : Value((({ Value t171689 = ({ Value t171688 = get(ch2_75096, NM(324), SITE(112834)); add(t171688, get(ch2_75096, NM(82), SITE(112835))); }); (num(t171689) - num(X_75143->v)); }) - num(W6_75139)))); add(t171690, Value((num(W6_75139) / 2.0))); }), side7_75142}), out7_75085);
}
} }
}
}
for (Walk t171691(town2_75089); t171691.next();) { Value t_75145 = t171691.now();
for (Walk t171692(listed({Value((-1.0)), Value(1.0)})); t171692.next();) { Value side7_75146 = t171692.now();
{ Box* X_75147 = box(Value((std::ceil((num(a2_75094) / 50.0)) * 50.0)));
for (bool t171693 = false;; t171693 = true) { if (t171693) { X_75147 = box(X_75147->v); (void)(X_75147->v = add(X_75147->v, Value(50.0)));
 } if (!less(X_75147->v, b_75095, 0)) break;
if (truthy(({ const Value t171700 = ({ const bool t171697 = (({ Value t171694 = X_75147->v; less(t171694, add(get(t_75145, NM(81), SITE(112836)), Value(90.0)), 1); }) && ({ Value t171695 = X_75147->v; less(t171695, Value((num(get(t_75145, NM(82), SITE(112837))) - 140.0)), 0); })); !t171697 ? Value(t171697) : ({ const Value t171696[] = {add(X_75147->v, Value(25.0)), Value(40.0)}; call(free4_75098, undefined, t171696, uint32_t(2)); }); }); !truthy(t171700) ? t171700 : Value((less(side7_75146, Value(0.0), 0) || !truthy(({ const Value t171698 = stops2_75090; ({ const Value t171699[] = {Value(function(w12506, "", 1, {Value(reinterpret_cast<uint64_t>(X_75147), 0)}, 2))}; invoke(t171698, NM(8), SITE(112838), t171699, uint32_t(1)); }); })))); }))) {
{
double X2_75149 = num((less(side7_75146, Value(0.0), 0) ? X_75147->v : Value((({ Value t171702 = ({ Value t171701 = get(t_75145, NM(81), SITE(112839)); add(t171701, get(t_75145, NM(82), SITE(112840))); }); (num(t171702) - num(X_75147->v)); }) - 50.0))));
(void)f12496(made(SHAPE(1835), {TX(1823), X_75147->v, Value(X2_75149), side7_75146, Value(1.0)}), out7_75085);
Value G15_75150 = ({ const Value t171703[] = {w_75091, Value((X2_75149 + 25.0))}; call(G.stalls2_3122, undefined, t171703, uint32_t(2)); });
if (truthy(G15_75150)) {
(void)f12496(made(SHAPE(1836), {TX(3344), X_75147->v, Value(X2_75149), side7_75146, G15_75150, Value(1.0)}), out7_75085);
}
}
}
} }
}
}
return undefined;
}
// function 100770
Value w12511(const Call& c) { (void)c;     Value p_75166 = c[0]; Value q2_75167 = c[1]; 
return Value(({ Value t171782 = element(p_75166, 0.0); (num(t171782) - num(element(q2_75167, 0.0))); }));
}
// function 100862
Value w12528(const Call& c) { (void)c;     Value p2_75244 = c[0]; 
return get(p2_75244, NM(176), SITE(113366));
}
// bolt 101584
Value w12606(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_75772 = c[0]; Value time_75773 = c[1]; Value dark4_75774 = c[2]; 
double on13_75775 = Jmax(0.0, Jmin(1.0, ((num(dark4_75774) - 0.25) / 0.55)));
if ((on13_75775 < 0.05)) {
return Value(0.0);
}
double P14_75776 = 5.5; double n3_75778 = std::floor(({ double t173177 = (num(time_75773) / P14_75776); (t173177 + f12607(1.0, e_75772)); })); double u_75779 = ({ double t173179 = ((({ double t173178 = (num(time_75773) / P14_75776); (t173178 + f12607(1.0, e_75772)); }) - n3_75778) * P14_75776); (t173179 - (4.0 * f12607((n3_75778 + 2.0), e_75772))); });
if ((((f12607((n3_75778 + 9.0), e_75772) > 0.62) || (u_75779 < 0.0)) || (u_75779 > 0.7))) {
return Value(0.0);
}
return Value((on13_75775 * ((Jmin(1.0, (u_75779 / 0.05)) * std::exp(((-u_75779) * 6.0))) + ((u_75779 > 0.32) ? (0.5 * std::exp(((-(u_75779 - 0.32)) * 9.0))) : 0.0))));
}
// nose 103152
Value w12692(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76082 = c[0]; 
(void)({ Value t173783 = ({ const Value t173782[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_3161, undefined, t173782, uint32_t(4)); }); f4036(P14_76082, t173783, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t173784 = P14_76082; ({ const Value t173785[] = {({ const Value t173786[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov_3163, undefined, t173786, uint32_t(3)); }), Value(0.5), TX(2318), Value(0.7)}; invoke(t173784, NM(1709), SITE(114763), t173785, uint32_t(4)); }); });
(void)({ const Value t173787 = P14_76082; ({ const Value t173788[] = {TX(1711), ({ const Value t173789[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_3161, undefined, t173789, uint32_t(4)); })}; invoke(t173787, NM(217), SITE(114764), t173788, uint32_t(2)); }); });
Value d_76083 = ({ const Value t173790[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_3164, undefined, t173790, uint32_t(7)); });
(void)({ const Value t173791[] = {P14_76082, d_76083, Value(56.0), Value(69.0)}; call(G.hole2_3187, undefined, t173791, uint32_t(4)); });
(void)({ const Value t173792[] = {P14_76082, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(2318), Value(0.8)}; call(G.slats_3186, undefined, t173792, uint32_t(8)); });
(void)({ const Value t173793 = P14_76082; ({ const Value t173794[] = {d_76083, Value(1.1), TX(2336), Value(0.8)}; invoke(t173793, NM(156), SITE(114765), t173794, uint32_t(4)); }); });
(void)({ const Value t173795[] = {P14_76082, ({ const Value t173796[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan_3164, undefined, t173796, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_3187, undefined, t173795, uint32_t(4)); });
(void)({ const Value t173797 = P14_76082; ({ const Value t173798[] = {({ const Value t173799[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov_3163, undefined, t173799, uint32_t(4)); }), TX(1408)}; invoke(t173797, NM(169), SITE(114766), t173798, uint32_t(2)); }); });
(void)f4048(P14_76082, 70.0, 32.0, 3.5);
return undefined;
}
// TR2 104942
Value w12828(const Call& c) { Globals& G = *now_; (void)c;     Value t175745 = c[0]; if (t175745.undef()) t175745 = Value(127.5); Value x_76389 = t175745; Value t175746 = c[1]; if (t175746.undef()) t175746 = Value(400.0); Value h4_76390 = t175746; Value t175747 = c[2]; if (t175747.undef()) t175747 = Value(118.0); Value y_76391 = t175747; Value t175748 = c[3]; if (t175748.undef()) t175748 = Value(3.0); Value r_76392 = t175748; 
return ({ const Value t175749[] = {listed({Value((num(x_76389) - 2.0)), y_76391}), listed({x_76389, add(y_76391, Value(2.0)), Value(2.0)}), listed({x_76389, Value((num(h4_76390) - 2.0)), r_76392}), listed({Value((num(x_76389) - 4.0)), h4_76390, r_76392}), listed({Value(0.0), h4_76390})}; call(G.sec_3165, undefined, t175749, uint32_t(5)); });
}
// first 105870
Value w12896(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76565 = c[0]; 
(void)({ const Value t176590[] = {P14_76565, Value(108.0), Value(110.0), Value(370.0)}; call(G.stacks_3253, undefined, t176590, uint32_t(4)); });
return undefined;
}
// nose 106739
Value w12957(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76746 = c[0]; 
Value v_76747 = ({ const Value t177773[] = {Value(102.0), Value(44.0), Value(180.0), Value(45.0), Value(6.0), Value(0.0), Value(0.6)}; call(G.pan_3164, undefined, t177773, uint32_t(7)); });
(void)({ const Value t177774[] = {P14_76746, listed({listed({Value((-36.0)), Value(158.0), Value(2.0)}), listed({Value(36.0), Value(160.0), Value(4.0)})}), Value(0.7)}; call(G.crowd2_3275, undefined, t177774, uint32_t(3)); });
if (!truthy(get(get(P14_76746, NM(80), SITE(115965)), NM(514), SITE(115966)))) {
{
(void)({ Value t177775 = listed({Value(200.0), Value(190.0), Value(160.0)}); Value t177776 = listed({Value(146.0), Value(102.0), Value(74.0)}); f4049(P14_76746, Value(0.0), Value(152.0), 0.95, t177775, t177776, listed({Value(36.0), Value(30.0), Value(28.0)}), Value(true)); });
}
}
(void)({ const Value t177777 = P14_76746; ({ const Value t177778[] = {v_76747, Value(102.0), Value(180.0), listed({listed({Value(0.0), listed({Value(34.0), Value(42.0), Value(47.0)}), Value(0.55)}), listed({Value(0.5), G.SKY3_3172, Value(0.34)}), listed({Value(1.0), listed({Value(130.0), Value(146.0), Value(156.0)}), Value(0.4)})})}; invoke(t177777, NM(192), SITE(115967), t177778, uint32_t(4)); }); });
(void)({ const Value t177779 = P14_76746; ({ const Value t177780[] = {v_76747, Value(2.6), TX(2304), Value(1.0)}; invoke(t177779, NM(156), SITE(115968), t177780, uint32_t(4)); }); });
(void)({ const Value t177781 = P14_76746; ({ const Value t177782[] = {v_76747, Value(0.8), TX(1407), Value(0.8)}; invoke(t177781, NM(156), SITE(115969), t177782, uint32_t(4)); }); });
(void)({ const Value t177783 = P14_76746; ({ const Value t177784[] = {TX(8287), Value(1.1), TX(1408), Value(0.95)}; invoke(t177783, NM(156), SITE(115970), t177784, uint32_t(4)); }); });
Value f3_76748 = ({ const Value t177785[] = {listed({Value((-20.0)), Value(40.0), Value(6.0)}), listed({Value(20.0), Value(40.0), Value(6.0)}), listed({Value(44.0), Value(66.0), Value(14.0)}), listed({Value(47.0), Value(100.0), Value(5.0)}), listed({Value((-47.0)), Value(100.0), Value(5.0)}), listed({Value((-44.0)), Value(66.0), Value(14.0)})}; call(G.pp_3161, undefined, t177785, uint32_t(6)); });
(void)({ const Value t177786 = P14_76746; ({ const Value t177787[] = {({ const Value t177788[] = {listed({Value((-64.0)), Value(28.0)}), listed({Value(64.0), Value(28.0)}), listed({Value(64.0), Value(98.0)}), listed({Value((-64.0)), Value(98.0)})}; call(G.pp_3161, undefined, t177788, uint32_t(4)); }), TX(1408), Value(0.34)}; invoke(t177786, NM(154), SITE(115971), t177787, uint32_t(3)); }); });
(void)({ const Value t177789 = P14_76746; ({ const Value t177790[] = {f3_76748, TX(1430)}; invoke(t177789, NM(154), SITE(115972), t177790, uint32_t(2)); }); });
(void)({ const Value t177791 = P14_76746; ({ const Value t177792[] = {f3_76748, Value(40.0), Value(100.0), listed({listed({Value(0.0), G.SH_3170, Value(0.4)}), listed({Value(0.5), G.SH_3170, Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.26)})})}; invoke(t177791, NM(192), SITE(115973), t177792, uint32_t(4)); }); });
(void)({ const Value t177793 = P14_76746; ({ const Value t177794[] = {f3_76748, Value((-47.0)), Value(47.0), listed({listed({Value(0.0), G.SH_3170, Value(0.3)}), listed({Value(0.25), G.SH_3170, Value(0.0)}), listed({Value(0.75), G.SH_3170, Value(0.0)}), listed({Value(1.0), G.SH_3170, Value(0.3)})})}; invoke(t177793, NM(1708), SITE(115974), t177794, uint32_t(4)); }); });
(void)({ const Value t177795 = P14_76746; ({ const Value t177796[] = {f3_76748, Value(0.6), TX(2299), Value(0.7)}; invoke(t177795, NM(156), SITE(115975), t177796, uint32_t(4)); }); });
(void)({ const Value t177797 = P14_76746; ({ const Value t177798[] = {({ const Value t177799[] = {Value(60.0), Value(34.0), Value(63.0), Value(36.0), Value(1.0)}; call(G.pan_3164, undefined, t177799, uint32_t(5)); }), TX(2349)}; invoke(t177797, NM(154), SITE(115976), t177798, uint32_t(2)); }); });
(void)({ const Value t177800 = P14_76746; ({ const Value t177801[] = {TX(8288), Value(3.0), TX(2317), Value(1.0)}; invoke(t177800, NM(156), SITE(115977), t177801, uint32_t(4)); }); });
Value m3_76749 = TX(8289);
(void)({ const Value t177802 = P14_76746; ({ const Value t177803[] = {m3_76749, TX(1430)}; invoke(t177802, NM(154), SITE(115978), t177803, uint32_t(2)); }); });
(void)({ const Value t177804 = P14_76746; ({ const Value t177805[] = {m3_76749, Value(0.5), TX(2299), Value(0.7)}; invoke(t177804, NM(156), SITE(115979), t177805, uint32_t(4)); }); });
(void)({ const Value t177806 = P14_76746; ({ const Value t177807[] = {({ const Value t177808[] = {Value(0.0), Value(78.0), Value(9.6)}; call(G.ov_3163, undefined, t177808, uint32_t(3)); }), TX(1407)}; invoke(t177806, NM(154), SITE(115980), t177807, uint32_t(2)); }); });
(void)({ const Value t177809 = P14_76746; ({ const Value t177810[] = {TX(166), glue({TX(8290)}), listed({Value(184.0), Value(196.0), Value(202.0)})}; invoke(t177809, NM(217), SITE(115981), t177810, uint32_t(3)); }); });
(void)({ const Value t177811 = P14_76746; ({ const Value t177812[] = {({ const Value t177813[] = {Value(0.0), Value(78.0), Value(9.6)}; call(G.ov_3163, undefined, t177813, uint32_t(3)); }), Value(0.5), TX(1408), Value(0.6)}; invoke(t177811, NM(156), SITE(115982), t177812, uint32_t(4)); }); });
(void)({ const Value t177814 = P14_76746; ({ const Value t177815[] = {TX(1711), ({ const Value t177816[] = {Value(30.0), Value(78.0), Value(4.6)}; call(G.ov_3163, undefined, t177816, uint32_t(3)); })}; invoke(t177814, NM(217), SITE(115983), t177815, uint32_t(2)); }); });
(void)({ const Value t177817 = P14_76746; ({ const Value t177818[] = {({ const Value t177819[] = {Value(30.0), Value(78.0), Value(5.0)}; call(G.ov_3163, undefined, t177819, uint32_t(3)); }), Value(1.0), TX(1407), Value(0.9)}; invoke(t177817, NM(1709), SITE(115984), t177818, uint32_t(4)); }); });
(void)({ const Value t177820 = P14_76746; ({ const Value t177821[] = {TX(8291), Value(1.8), TX(1407), Value(1.0)}; invoke(t177820, NM(1709), SITE(115985), t177821, uint32_t(4)); }); });
(void)({ const Value t177822 = P14_76746; ({ const Value t177823[] = {({ const Value t177824[] = {Value(60.0), Value(114.0), Value(70.0), Value(130.0), Value(3.0)}; call(G.bx_3162, undefined, t177824, uint32_t(5)); }), TX(2304)}; invoke(t177822, NM(169), SITE(115986), t177823, uint32_t(2)); }); });
return undefined;
}
// ring3 107746
Value w13052(const Call& c) { (void)c;     Value x_76942 = c[0]; Value y_76943 = c[1]; Value r_76944 = c[2]; Value t178830 = c[3]; if (t178830.undef()) t178830 = r_76944; Value q2_76945 = t178830; 
return glue({TX(2295), Value((num(x_76942) - num(r_76944))), TX(25), y_76943, TX(8007), r_76944, TX(25), q2_76945, TX(6182), Value((2.0 * num(r_76944))), TX(8008), r_76944, TX(25), q2_76945, TX(6182), Value(((-2.0) * num(r_76944))), TX(8009)});
}
// rear 109165
Value w13098(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77280 = c[0]; 
Value B8_77281 = ({ const Value t181818[] = {G.S52_3304, TX(8979)}; call(G.hull4_3293, undefined, t181818, uint32_t(2)); });
(void)({ const Value t181819 = P14_77280; ({ const Value t181820[] = {({ const Value t181821[] = {Value(41.0), Value(64.4), Value(11.0), Value(5.0), Value(1.2)}; call(G.box4_3295, undefined, t181821, uint32_t(5)); }), TX(1400)}; invoke(t181819, NM(169), SITE(117318), t181820, uint32_t(2)); }); });
(void)({ const Value t181822 = P14_77280; ({ const Value t181823[] = {({ const Value t181824[] = {Value(0.0), Value(71.6), Value(13.0)}; call(G.ring3_3294, undefined, t181824, uint32_t(3)); }), listed({Value(58.0), Value(65.0), Value(72.0)})}; invoke(t181822, NM(154), SITE(117319), t181823, uint32_t(2)); }); });
(void)({ const Value t181825 = P14_77280; ({ const Value t181826[] = {B8_77281}; invoke(t181825, NM(154), SITE(117320), t181826, uint32_t(1)); }); });
(void)({ const Value t181827[] = {P14_77280, B8_77281, Value(141.0), Value(96.4), Value(14.0), Value(50.0)}; call(G.round10_3296, undefined, t181827, uint32_t(6)); });
(void)({ const Value t181828 = P14_77280; ({ const Value t181829[] = {({ const Value t181830[] = {TX(8980)}; call(G.s_3291, undefined, t181830, uint32_t(1)); }), Value(44.0), Value(66.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.6), TX(1339), Value(0.12)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t181828, NM(1710), SITE(117321), t181829, uint32_t(4)); }); });
(void)({ const Value t181831 = P14_77280; ({ const Value t181832[] = {({ const Value t181833[] = {TX(8981)}; call(G.s_3291, undefined, t181833, uint32_t(1)); }), Value(12.0), Value(62.0), listed({listed({Value(0.0), TX(1621), Value(0.75)}), listed({Value(0.5), TX(1621), Value(0.5)}), listed({Value(1.0), TX(1621), Value(0.04)})})}; invoke(t181831, NM(1710), SITE(117322), t181832, uint32_t(4)); }); });
(void)({ const Value t181834 = P14_77280; ({ const Value t181835[] = {({ const Value t181836[] = {TX(8982)}; call(G.m_3292, undefined, t181836, uint32_t(1)); }), Value(60.0), Value(96.0), listed({listed({Value(0.0), TX(1400), Value(0.15)}), listed({Value(0.6), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t181834, NM(192), SITE(117323), t181835, uint32_t(4)); }); });
(void)({ const Value t181837 = P14_77280; ({ const Value t181838[] = {({ const Value t181839[] = {TX(8983)}; call(G.s_3291, undefined, t181839, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t181837, NM(1709), SITE(117324), t181838, uint32_t(4)); }); });
(void)({ const Value t181840 = P14_77280; ({ const Value t181841[] = {({ const Value t181842[] = {TX(8984)}; call(G.s_3291, undefined, t181842, uint32_t(1)); })}; invoke(t181840, NM(169), SITE(117325), t181841, uint32_t(1)); }); });
(void)({ const Value t181843 = P14_77280; ({ const Value t181844[] = {({ const Value t181845[] = {TX(8984)}; call(G.s_3291, undefined, t181845, uint32_t(1)); }), Value(61.0), Value(65.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.35)})})}; invoke(t181843, NM(1710), SITE(117326), t181844, uint32_t(4)); }); });
(void)({ const Value t181846 = P14_77280; ({ const Value t181847[] = {({ const Value t181848[] = {TX(8984)}; call(G.s_3291, undefined, t181848, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.6)}; invoke(t181846, NM(1709), SITE(117327), t181847, uint32_t(4)); }); });
(void)({ const Value t181849 = P14_77280; ({ const Value t181850[] = {({ const Value t181851[] = {TX(8985)}; call(G.s_3291, undefined, t181851, uint32_t(1)); })}; invoke(t181849, NM(169), SITE(117328), t181850, uint32_t(1)); }); });
(void)({ const Value t181852 = P14_77280; ({ const Value t181853[] = {({ const Value t181854[] = {TX(8985)}; call(G.s_3291, undefined, t181854, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.5)}; invoke(t181852, NM(1709), SITE(117329), t181853, uint32_t(4)); }); });
(void)({ const Value t181855 = P14_77280; ({ const Value t181856[] = {TX(8986), Value(0.8), TX(1400), Value(1.0)}; invoke(t181855, NM(1709), SITE(117330), t181856, uint32_t(4)); }); });
(void)({ const Value t181857 = P14_77280; ({ const Value t181858[] = {Value(24.6), Value(54.6), Value(4.0), Value(2.9)}; invoke(t181857, NM(709), SITE(117331), t181858, uint32_t(4)); }); });
(void)({ const Value t181859 = P14_77280; ({ const Value t181860[] = {({ const Value t181861[] = {TX(8987)}; call(G.m_3292, undefined, t181861, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t181859, NM(154), SITE(117332), t181860, uint32_t(2)); }); });
(void)({ const Value t181862 = P14_77280; ({ const Value t181863[] = {({ const Value t181864[] = {TX(8987)}; call(G.m_3292, undefined, t181864, uint32_t(1)); }), Value(20.0), Value(57.0), listed({listed({Value(0.0), TX(1408), Value(0.7)}), listed({Value(0.7), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.15)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t181862, NM(192), SITE(117333), t181863, uint32_t(4)); }); });
for (Walk t181865(listed({listed({Value(10.0), Value(47.0), Value(56.0), Value(43.0), Value(1.7)}), listed({Value(12.0), Value(40.0), Value(56.0), Value(42.0), Value(1.4)}), listed({Value(13.0), Value(27.0), Value(56.0), Value(23.0), Value(1.9)}), listed({Value(14.0), Value(34.0), Value(56.0), Value(24.0), Value(1.4)}), listed({Value(9.0), Value(51.0), Value(54.0), Value(28.0), Value(1.6)}), listed({Value(14.0), Value(33.0), Value(56.0), Value(33.0), Value(2.6)})})); t181865.next();) { const Value t181866 = listOf(t181865.now()); Value a2_77285 = element(t181866, 0.0); Value b_77286 = element(t181866, 1.0); Value c2_77287 = element(t181866, 2.0); Value d_77288 = element(t181866, 3.0); Value w_77289 = element(t181866, 4.0);
{
(void)({ const Value t181867 = P14_77280; ({ const Value t181868[] = {glue({TX(2295), a2_77285, TX(25), b_77286, TX(2296), c2_77287, TX(25), d_77288}), w_77289, listed({Value(26.0), Value(29.0), Value(32.0)}), Value(1.0)}; invoke(t181867, NM(1709), SITE(117334), t181868, uint32_t(4)); }); });
(void)({ const Value t181869 = P14_77280; ({ const Value t181870[] = {glue({TX(2295), a2_77285, TX(25), add(b_77286, Value((num(w_77289) * 0.25))), TX(2296), c2_77287, TX(25), add(d_77288, Value((num(w_77289) * 0.25)))}), Value((num(w_77289) * 0.25)), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t181869, NM(1709), SITE(117335), t181870, uint32_t(4)); }); });
}
}
(void)({ const Value t181871 = P14_77280; ({ const Value t181872[] = {({ const Value t181873[] = {TX(8988)}; call(G.m_3292, undefined, t181873, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t181871, NM(154), SITE(117336), t181872, uint32_t(2)); }); });
(void)({ const Value t181874 = P14_77280; ({ const Value t181875[] = {({ const Value t181876[] = {TX(8989)}; call(G.m_3292, undefined, t181876, uint32_t(1)); }), TX(1408)}; invoke(t181874, NM(154), SITE(117337), t181875, uint32_t(2)); }); });
(void)({ const Value t181877 = P14_77280; ({ const Value t181878[] = {({ const Value t181879[] = {TX(8990)}; call(G.s_3291, undefined, t181879, uint32_t(1)); }), TX(1408)}; invoke(t181877, NM(169), SITE(117338), t181878, uint32_t(2)); }); });
for (Walk t181880(listed({listed({Value(5.0), Value(32.6)}), listed({Value(26.0), Value(21.8)}), listed({Value(37.0), Value(20.6)})})); t181880.next();) { const Value t181881 = listOf(t181880.now()); Value x_77290 = element(t181881, 0.0); Value y_77291 = element(t181881, 1.0);
{
(void)({ const Value t181882 = P14_77280; ({ const Value t181883[] = {glue({TX(2295), x_77290, TX(8991), x_77290, TX(25), y_77291}), Value(0.9), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t181882, NM(1709), SITE(117339), t181883, uint32_t(4)); }); });
}
}
(void)({ const Value t181884 = P14_77280; ({ const Value t181885[] = {({ const Value t181886[] = {TX(8992)}; call(G.s_3291, undefined, t181886, uint32_t(1)); }), Value(0.5), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t181884, NM(156), SITE(117340), t181885, uint32_t(4)); }); });
(void)({ const Value t181887 = P14_77280; ({ const Value t181888[] = {({ const Value t181889[] = {TX(8993)}; call(G.m_3292, undefined, t181889, uint32_t(1)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t181887, NM(154), SITE(117341), t181888, uint32_t(2)); }); });
(void)({ const Value t181890 = P14_77280; ({ const Value t181891[] = {Value(71.5), Value(33.0), Value(38.0)}; invoke(t181890, NM(513), SITE(117342), t181891, uint32_t(3)); }); });
(void)({ const Value t181892 = P14_77280; ({ const Value t181893[] = {({ const Value t181894[] = {Value(71.5), Value(33.0), Value(38.0), Value(66.0), Value(5.0)}; call(G.box4_3295, undefined, t181894, uint32_t(5)); }), Value(0.0), Value(66.0), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(0.85), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.45)})})}; invoke(t181892, NM(1710), SITE(117343), t181893, uint32_t(4)); }); });
(void)({ const Value t181895 = P14_77280; ({ const Value t181896[] = {({ const Value t181897[] = {TX(8994)}; call(G.m_3292, undefined, t181897, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t181895, NM(154), SITE(117344), t181896, uint32_t(2)); }); });
(void)({ const Value t181898 = P14_77280; ({ const Value t181899[] = {({ const Value t181900[] = {TX(8994)}; call(G.m_3292, undefined, t181900, uint32_t(1)); }), Value(46.0), Value(50.4), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.55)})})}; invoke(t181898, NM(192), SITE(117345), t181899, uint32_t(4)); }); });
Value E2_77282 = ({ const Value t181901[] = {TX(8995)}; call(G.s_3291, undefined, t181901, uint32_t(1)); }); Value F6_77283 = ({ const Value t181902[] = {TX(8996)}; call(G.m_3292, undefined, t181902, uint32_t(1)); }); Value G14_77284 = ({ const Value t181903[] = {TX(8997)}; call(G.m_3292, undefined, t181903, uint32_t(1)); });
if (!truthy(get(get(P14_77280, NM(80), SITE(117346)), NM(946), SITE(117347)))) {
{
(void)({ const Value t181904 = P14_77280; ({ const Value t181905[] = {G14_77284, TX(1551)}; invoke(t181904, NM(154), SITE(117348), t181905, uint32_t(2)); }); });
(void)({ const Value t181906 = P14_77280; ({ const Value t181907[] = {G14_77284, Value(71.6), Value(77.6), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(1.0), TX(1408), Value(0.22)})})}; invoke(t181906, NM(192), SITE(117349), t181907, uint32_t(4)); }); });
(void)({ const Value t181908 = P14_77280; ({ const Value t181909[] = {({ const Value t181910[] = {TX(8998)}; call(G.m_3292, undefined, t181910, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t181908, NM(154), SITE(117350), t181909, uint32_t(2)); }); });
(void)({ const Value t181911 = P14_77280; ({ const Value t181912[] = {F6_77283, TX(1551)}; invoke(t181911, NM(154), SITE(117351), t181912, uint32_t(2)); }); });
(void)({ const Value t181913 = P14_77280; ({ const Value t181914[] = {F6_77283, Value(78.6), Value(84.8), listed({listed({Value(0.0), TX(1408), Value(0.28)}), listed({Value(1.0), TX(1408), Value(0.02)})})}; invoke(t181913, NM(192), SITE(117352), t181914, uint32_t(4)); }); });
(void)({ const Value t181915 = P14_77280; ({ const Value t181916[] = {TX(8999), Value(0.4), TX(2299), Value(0.6)}; invoke(t181915, NM(156), SITE(117353), t181916, uint32_t(4)); }); });
(void)({ const Value t181917 = P14_77280; ({ const Value t181918[] = {E2_77282}; invoke(t181917, NM(169), SITE(117354), t181918, uint32_t(1)); }); });
(void)({ const Value t181919 = P14_77280; ({ const Value t181920[] = {E2_77282, Value(35.0), Value(85.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t181919, NM(1710), SITE(117355), t181920, uint32_t(4)); }); });
(void)({ const Value t181921 = P14_77280; ({ const Value t181922[] = {E2_77282, Value(0.3), TX(2299), Value(0.7)}; invoke(t181921, NM(1709), SITE(117356), t181922, uint32_t(4)); }); });
}
}
(void)({ const Value t181923 = P14_77280; ({ const Value t181924[] = {({ const Value t181925[] = {Value(0.0), Value(48.6), Value(12.0), Value(7.4), Value(0.8)}; call(G.box4_3295, undefined, t181925, uint32_t(5)); }), TX(1408)}; invoke(t181923, NM(154), SITE(117357), t181924, uint32_t(2)); }); });
(void)({ const Value t181926 = P14_77280; ({ const Value t181927[] = {TX(1405), ({ const Value t181928[] = {Value(0.0), Value(48.8), Value(9.6), Value(5.0), Value(0.5)}; call(G.box4_3295, undefined, t181928, uint32_t(5)); }), listed({Value(128.0), Value(40.0), Value(40.0)})}; invoke(t181926, NM(217), SITE(117358), t181927, uint32_t(3)); }); });
{ double y_77292 = 47.2;
for (; (y_77292 < 51.0); (void)(y_77292 = (y_77292 + 1.1))) {
{ double x_77293 = (-4.0);
for (; (x_77293 < 4.2); (void)(x_77293 = (x_77293 + 1.1))) {
(void)({ const Value t181931 = P14_77280; ({ const Value t181932[] = {({ const Value t181933[] = {Value(x_77293), Value(y_77292), Value(0.32)}; call(G.ring3_3294, undefined, t181933, uint32_t(3)); }), listed({Value(206.0), Value(120.0), Value(116.0)}), Value(0.7)}; invoke(t181931, NM(154), SITE(117359), t181932, uint32_t(3)); }); });
} }
} }
(void)({ const Value t181934 = P14_77280; ({ const Value t181935[] = {({ const Value t181936[] = {Value(0.0), Value(41.6), Value(6.0), Value(5.0), Value(0.6)}; call(G.box4_3295, undefined, t181936, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t181934, NM(154), SITE(117360), t181935, uint32_t(2)); }); });
return undefined;
}
// tan 109933
Value f13125(Value i_77501, Value shut3_77492, Value n3_77493, Value a2_77491) { 
Value p_77502 = f13123(i_77501, shut3_77492, a2_77491, n3_77493); Value u_77503 = f13123(Value((num(i_77501) - 1.0)), shut3_77492, a2_77491, n3_77493); Value v_77504 = f13123(add(i_77501, Value(1.0)), shut3_77492, a2_77491, n3_77493); double l_77505 = ({ double t183365 = f13124(p_77502, u_77503); (t183365 + f13124(v_77504, p_77502)); });
return (truthy(({ const Value t183368 = element(p_77502, 2.0); truthy(t183368) ? t183368 : Value((!truthy(shut3_77492) && (equal(i_77501, Value(0.0)) || equal(i_77501, Value((num(n3_77493) - 1.0)))))); })) ? null : listed({Value((({ Value t183366 = element(v_77504, 0.0); (num(t183366) - num(element(u_77503, 0.0))); }) / l_77505)), Value((({ Value t183367 = element(v_77504, 1.0); (num(t183367) - num(element(u_77503, 1.0))); }) / l_77505))}));
}
// flip2 109945
Value w13126(const Call& c) { (void)c;     Value a2_77514 = c[0]; 
return ({ const Value t183371 = ({ const Value t183369 = a2_77514; ({ const Value t183370[] = {Value(function(w13127, "", 1, {}, 2))}; invoke(t183369, NM(41), SITE(117856), t183370, uint32_t(1)); }); }); invoke(t183371, NM(177), SITE(117857), nullptr, uint32_t(0)); });
}
// function 109957
Value w13130(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77524 = c[0]; 
return ({ const Value t183384[] = {({ const Value t183385[] = {s2_77524}; call(G.list_3313, undefined, t183385, uint32_t(1)); }), Value(true)}; call(G.curve2_3314, undefined, t183384, uint32_t(2)); });
}
// D9 109967
double f13135(Value m3_77549, Value n3_77550) { 
return ({ const double t183407 = ({ double t183406 = ({ Value t183404 = element(m3_77549, 0.0); (num(t183404) - num(element(n3_77550, 0.0))); }); Jhypot(t183406, ({ Value t183405 = element(m3_77549, 1.0); (num(t183405) - num(element(n3_77550, 1.0))); })); }); truthy(t183407) ? t183407 : 0.000001; });
}
// second 110104
Value w13161(const Call& c) { (void)c;     Value P14_77681 = c[0]; 
const Value t183644 = listOf(get(get(P14_77681, NM(107), SITE(117952)), NM(31), SITE(117953))); Value r_77682 = element(t183644, 0.0); Value g_77683 = element(t183644, 1.0); Value b_77684 = element(t183644, 2.0);
return (less(g_77683, add(r_77682, Value(50.0)), 1) ? listed({Value(64.0), Value(48.0), Value(156.0)}) : (less(r_77682, add(g_77683, Value(90.0)), 1) ? listed({Value(36.0), Value(40.0), Value(43.0)}) : listed({Value(31.0), Value(63.0), Value(140.0)})));
}
// dim6 113710
Value f13295(Value d_78390, double y02_78391, double y12_78392, Value s2_78393, Value P14_78384) { 
return ({ const Value t190563 = P14_78384; ({ const Value t190564[] = {d_78390, Value(y02_78391), Value(y12_78392), ({ const Value t190565 = s2_78393; ({ const Value t190566[] = {Value(function(w13296, "", 1, {}, 2))}; invoke(t190565, NM(41), SITE(120415), t190566, uint32_t(1)); }); })}; invoke(t190563, NM(192), SITE(120416), t190564, uint32_t(4)); }); });
}
// function 113710
Value w13296(const Call& c) { (void)c;     const Value t190567 = listOf(c[0]); Value q2_78394 = element(t190567, 0.0); Value a2_78395 = element(t190567, 1.0); 
return listed({q2_78394, (less(a2_78395, Value(0.0), 0) ? TX(1551) : TX(1408)), Value(std::fabs(num(a2_78395)))});
}
// dash 117483
Value w13445(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79442 = c[0]; 
(void)({ const Value t197054[] = {P14_79442, Value(1.0), Value((-52.0)), Value((-78.0)), Value(112.0), Value(124.0)}; call(G.pillars_3332, undefined, t197054, uint32_t(6)); });
(void)({ const Value t197055 = P14_79442; ({ const Value t197056[] = {({ const Value t197057[] = {Value(25.0), Value(24.4), Value(22.0), Value(6.8), Value(2.6)}; call(G.box5_3321, undefined, t197057, uint32_t(5)); }), TX(1408)}; invoke(t197055, NM(154), SITE(122922), t197056, uint32_t(2)); }); });
(void)({ const Value t197058 = P14_79442; ({ const Value t197059[] = {({ const Value t197060[] = {Value(26.2), Value(25.6), Value(19.6), Value(4.4), Value(1.6)}; call(G.box5_3321, undefined, t197060, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t197058, NM(192), SITE(122923), t197059, uint32_t(4)); }); });
(void)({ const Value t197061 = P14_79442; ({ const Value t197062[] = {({ const Value t197063[] = {Value(35.0), Value(31.0), Value(2.4), Value(18.0)}; call(G.box5_3321, undefined, t197063, uint32_t(4)); }), TX(1408)}; invoke(t197061, NM(154), SITE(122924), t197062, uint32_t(2)); }); });
(void)({ const Value t197064 = P14_79442; ({ const Value t197065[] = {({ const Value t197066[] = {TX(11941)}; call(G.run4_3319, undefined, t197066, uint32_t(1)); }), Value(0.9), TX(1408), Value(0.9)}; invoke(t197064, NM(156), SITE(122925), t197065, uint32_t(4)); }); });
Value d_79443 = ({ const Value t197067[] = {TX(11942)}; call(G.shut_3318, undefined, t197067, uint32_t(1)); });
(void)({ const Value t197068 = P14_79442; ({ const Value t197069[] = {d_79443, listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t197068, NM(154), SITE(122926), t197069, uint32_t(2)); }); });
(void)({ const Value t197070 = P14_79442; ({ const Value t197071[] = {d_79443, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(78.0)})}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(125.0)})})})}; invoke(t197070, NM(192), SITE(122927), t197071, uint32_t(4)); }); });
for (Walk t197072(listed({Value(46.0), Value(86.0)})); t197072.next();) { Value x_79445 = t197072.now();
{
(void)({ const Value t197073 = P14_79442; ({ const Value t197074[] = {({ const Value t197075[] = {x_79445, Value((-23.8)), Value(4.6), Value(0.9)}; call(G.ov2_3320, undefined, t197075, uint32_t(4)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t197073, NM(156), SITE(122928), t197074, uint32_t(4)); }); });
(void)({ const Value t197076 = P14_79442; ({ const Value t197077[] = {({ const Value t197078[] = {x_79445, Value((-23.8)), Value(3.4), Value(0.5)}; call(G.ov2_3320, undefined, t197078, uint32_t(4)); }), TX(1408), Value(0.4)}; invoke(t197076, NM(154), SITE(122929), t197077, uint32_t(3)); }); });
}
}
(void)({ const Value t197079 = P14_79442; ({ const Value t197080[] = {({ const Value t197081[] = {TX(11943)}; call(G.shut_3318, undefined, t197081, uint32_t(1)); }), TX(1408)}; invoke(t197079, NM(154), SITE(122930), t197080, uint32_t(2)); }); });
(void)({ const Value t197082 = P14_79442; ({ const Value t197083[] = {({ const Value t197084[] = {TX(11944)}; call(G.shut_3318, undefined, t197084, uint32_t(1)); }), Value((-49.0)), Value((-36.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.16), listed({Value(150.0), Value(157.0), Value(161.0)})}), listed({Value(0.24), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(0.8), listed({Value(132.0), Value(139.0), Value(143.0)})}), listed({Value(1.0), listed({Value(176.0), Value(182.0), Value(186.0)})})})}; invoke(t197082, NM(192), SITE(122931), t197083, uint32_t(4)); }); });
(void)({ const Value t197085 = P14_79442; ({ const Value t197086[] = {TX(11945), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t197085, NM(156), SITE(122932), t197086, uint32_t(4)); }); });
(void)({ const Value t197087 = P14_79442; ({ const Value t197088[] = {TX(11946), Value(0.6), TX(1408), Value(0.7)}; invoke(t197087, NM(156), SITE(122933), t197088, uint32_t(4)); }); });
(void)({ const Value t197089 = P14_79442; ({ const Value t197090[] = {({ const Value t197091[] = {TX(11947)}; call(G.shut_3318, undefined, t197091, uint32_t(1)); }), Value((-70.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(86.0), Value(92.0), Value(96.0)})}), listed({Value(1.0), listed({Value(128.0), Value(135.0), Value(139.0)})})})}; invoke(t197089, NM(192), SITE(122934), t197090, uint32_t(4)); }); });
(void)({ const Value t197092 = P14_79442; ({ const Value t197093[] = {({ const Value t197094[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box5_3321, undefined, t197094, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t197092, NM(154), SITE(122935), t197093, uint32_t(2)); }); });
(void)({ const Value t197095 = P14_79442; ({ const Value t197096[] = {({ const Value t197097[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box5_3321, undefined, t197097, uint32_t(5)); }), Value(0.4), TX(2318), Value(0.8)}; invoke(t197095, NM(156), SITE(122936), t197096, uint32_t(4)); }); });
(void)({ const Value t197098 = P14_79442; ({ const Value t197099[] = {({ const Value t197100[] = {Value(43.0), Value((-42.8)), Value(9.4), Value(2.6), Value(0.3)}; call(G.box5_3321, undefined, t197100, uint32_t(5)); }), listed({Value(62.0), Value(86.0), Value(88.0)})}; invoke(t197098, NM(154), SITE(122937), t197099, uint32_t(2)); }); });
for (Walk t197101(listed({Value(40.4), Value(54.8)})); t197101.next();) { Value x_79446 = t197101.now();
(void)({ const Value t197102 = P14_79442; ({ const Value t197103[] = {({ const Value t197104[] = {x_79446, Value((-41.6)), Value(1.3)}; call(G.ov2_3320, undefined, t197104, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t197102, NM(154), SITE(122938), t197103, uint32_t(2)); }); });
}
(void)({ const Value t197105 = P14_79442; ({ const Value t197106[] = {({ const Value t197107[] = {Value(62.0), Value((-44.0)), Value(13.0), Value(5.0), Value(0.8)}; call(G.box5_3321, undefined, t197107, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t197105, NM(154), SITE(122939), t197106, uint32_t(2)); }); });
for (Walk t197108(listed({listed({Value((-40.8)), Value(66.0)}), listed({Value((-42.4)), Value(71.0)})})); t197108.next();) { const Value t197109 = listOf(t197108.now()); Value y_79447 = element(t197109, 0.0); Value x_79448 = element(t197109, 1.0);
{
(void)({ const Value t197110 = P14_79442; ({ const Value t197111[] = {glue({TX(11948), y_79447, TX(11949)}), Value(0.4), listed({Value(96.0), Value(101.0), Value(105.0)})}; invoke(t197110, NM(156), SITE(122940), t197111, uint32_t(3)); }); });
(void)({ const Value t197112 = P14_79442; ({ const Value t197113[] = {({ const Value t197114[] = {x_79448, Value((num(y_79447) - 0.7)), Value(2.0), Value(1.4), Value(0.3)}; call(G.box5_3321, undefined, t197114, uint32_t(5)); }), TX(2336)}; invoke(t197112, NM(154), SITE(122941), t197113, uint32_t(2)); }); });
}
}
for (Walk t197115(listed({Value((-48.0)), Value((-42.4)), Value((-36.8))})); t197115.next();) { Value x_79449 = t197115.now();
{
(void)({ const Value t197116 = P14_79442; ({ const Value t197117[] = {({ const Value t197118[] = {x_79449, Value((-41.4)), Value(2.1)}; call(G.ov2_3320, undefined, t197118, uint32_t(3)); }), TX(1408)}; invoke(t197116, NM(154), SITE(122942), t197117, uint32_t(2)); }); });
(void)({ const Value t197119 = P14_79442; ({ const Value t197120[] = {({ const Value t197121[] = {x_79449, Value((-41.4)), Value(1.9)}; call(G.ov2_3320, undefined, t197121, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(95.0), Value(99.0)})}; invoke(t197119, NM(156), SITE(122943), t197120, uint32_t(3)); }); });
(void)({ const Value t197122 = P14_79442; ({ const Value t197123[] = {({ const Value t197124[] = {x_79449, Value((-41.4)), Value(0.7)}; call(G.ov2_3320, undefined, t197124, uint32_t(3)); }), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.7)}; invoke(t197122, NM(154), SITE(122944), t197123, uint32_t(3)); }); });
}
}
(void)({ const Value t197125[] = {P14_79442, Value(84.0), Value((-43.6)), Value(15.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent2_3329, undefined, t197125, uint32_t(7)); });
(void)({ const Value t197126[] = {P14_79442, Value((-70.0)), Value((-43.6)), Value(13.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent2_3329, undefined, t197126, uint32_t(7)); });
Value h4_79444 = ({ const Value t197127[] = {TX(11950)}; call(G.shut_3318, undefined, t197127, uint32_t(1)); });
(void)({ const Value t197128 = P14_79442; ({ const Value t197129[] = {h4_79444, listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t197128, NM(154), SITE(122945), t197129, uint32_t(2)); }); });
(void)({ const Value t197130 = P14_79442; ({ const Value t197131[] = {h4_79444, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)})}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)})})})}; invoke(t197130, NM(192), SITE(122946), t197131, uint32_t(4)); }); });
(void)({ const Value t197132 = P14_79442; ({ const Value t197133[] = {({ const Value t197134[] = {TX(11951)}; call(G.shut_3318, undefined, t197134, uint32_t(1)); }), Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(74.0)})}), listed({Value(0.7), listed({Value(70.0), Value(79.0), Value(88.0)})}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(42.0)})})})}; invoke(t197132, NM(192), SITE(122947), t197133, uint32_t(4)); }); });
(void)({ const Value t197135 = P14_79442; ({ const Value t197136[] = {({ const Value t197137[] = {TX(11952)}; call(G.run4_3319, undefined, t197137, uint32_t(1)); }), Value(0.7), TX(1408), Value(0.8)}; invoke(t197135, NM(156), SITE(122948), t197136, uint32_t(4)); }); });
(void)({ const Value t197138 = P14_79442; ({ const Value t197139[] = {({ const Value t197140[] = {TX(11953)}; call(G.shut_3318, undefined, t197140, uint32_t(1)); }), Value((-70.0)), Value((-57.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(43.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t197138, NM(192), SITE(122949), t197139, uint32_t(4)); }); });
(void)({ const Value t197141 = P14_79442; ({ const Value t197142[] = {({ const Value t197143[] = {TX(11954)}; call(G.run4_3319, undefined, t197143, uint32_t(1)); }), Value(1.3), TX(2317), Value(1.0)}; invoke(t197141, NM(156), SITE(122950), t197142, uint32_t(4)); }); });
(void)({ const Value t197144 = P14_79442; ({ const Value t197145[] = {({ const Value t197146[] = {Value(43.7), Value((-48.0)), Value(2.9)}; call(G.ov2_3320, undefined, t197146, uint32_t(3)); }), Value((-51.0)), Value((-45.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)})}), listed({Value(0.45), listed({Value(150.0), Value(158.0), Value(162.0)})}), listed({Value(1.0), listed({Value(226.0), Value(232.0), Value(235.0)})})})}; invoke(t197144, NM(192), SITE(122951), t197145, uint32_t(4)); }); });
(void)({ const Value t197147 = P14_79442; ({ const Value t197148[] = {({ const Value t197149[] = {Value(42.9), Value((-46.9)), Value(0.9), Value(0.7)}; call(G.ov2_3320, undefined, t197149, uint32_t(4)); }), TX(1551), Value(0.7)}; invoke(t197147, NM(154), SITE(122952), t197148, uint32_t(3)); }); });
return undefined;
}
// dash 117646
Value w13450(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79462 = c[0]; 
(void)({ const Value t197385[] = {P14_79462, Value(1.0), Value((-50.0)), Value((-72.0)), Value(116.0), Value(130.0)}; call(G.pillars_3332, undefined, t197385, uint32_t(6)); });
(void)({ const Value t197386 = P14_79462; ({ const Value t197387[] = {({ const Value t197388[] = {Value(24.0), Value(26.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box5_3321, undefined, t197388, uint32_t(5)); }), TX(1408)}; invoke(t197386, NM(154), SITE(123030), t197387, uint32_t(2)); }); });
(void)({ const Value t197389 = P14_79462; ({ const Value t197390[] = {({ const Value t197391[] = {Value(25.2), Value(27.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box5_3321, undefined, t197391, uint32_t(5)); }), Value(27.0), Value(31.6), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t197389, NM(192), SITE(123031), t197390, uint32_t(4)); }); });
(void)({ const Value t197392 = P14_79462; ({ const Value t197393[] = {({ const Value t197394[] = {Value(34.0), Value(32.4), Value(2.4), Value(18.0)}; call(G.box5_3321, undefined, t197394, uint32_t(4)); }), TX(1408)}; invoke(t197392, NM(154), SITE(123032), t197393, uint32_t(2)); }); });
Value d_79463 = ({ const Value t197395[] = {TX(12003)}; call(G.shut_3318, undefined, t197395, uint32_t(1)); });
(void)({ const Value t197396 = P14_79462; ({ const Value t197397[] = {d_79463, listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t197396, NM(154), SITE(123033), t197397, uint32_t(2)); }); });
(void)({ const Value t197398 = P14_79462; ({ const Value t197399[] = {d_79463, Value((-31.0)), Value((-15.6)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.9)})})}; invoke(t197398, NM(192), SITE(123034), t197399, uint32_t(4)); }); });
Value w_79464 = ({ const Value t197400[] = {TX(12004)}; call(G.shut_3318, undefined, t197400, uint32_t(1)); });
(void)({ const Value t197401 = P14_79462; ({ const Value t197402[] = {w_79464, Value((-46.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(45.0)})})})}; invoke(t197401, NM(192), SITE(123035), t197402, uint32_t(4)); }); });
{ double x_79465 = 34.0;
for (; (x_79465 < 128.0); (void)(x_79465 = (x_79465 + 3.0))) {
(void)({ const Value t197404 = P14_79462; ({ const Value t197405[] = {glue({TX(2295), Value(x_79465), TX(12005)}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t197404, NM(156), SITE(123036), t197405, uint32_t(4)); }); });
} }
for (Walk t197406(listed({Value((-33.0)), Value((-35.0)), Value((-37.0)), Value((-39.0))})); t197406.next();) { Value y_79466 = t197406.now();
(void)({ const Value t197407 = P14_79462; ({ const Value t197408[] = {glue({TX(11418), y_79466, TX(12006), Value((num(y_79466) - 0.8))}), Value(0.3), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.4)}; invoke(t197407, NM(156), SITE(123037), t197408, uint32_t(4)); }); });
}
(void)({ const Value t197409 = P14_79462; ({ const Value t197410[] = {({ const Value t197411[] = {TX(12007)}; call(G.run4_3319, undefined, t197411, uint32_t(1)); }), Value(1.1), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.9)}; invoke(t197409, NM(156), SITE(123038), t197410, uint32_t(4)); }); });
(void)({ const Value t197412 = P14_79462; ({ const Value t197413[] = {({ const Value t197414[] = {TX(12008)}; call(G.shut_3318, undefined, t197414, uint32_t(1)); }), Value((-60.0)), Value((-42.0)), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(47.0)})})})}; invoke(t197412, NM(192), SITE(123039), t197413, uint32_t(4)); }); });
(void)({ const Value t197415 = P14_79462; ({ const Value t197416[] = {({ const Value t197417[] = {TX(12009)}; call(G.shut_3318, undefined, t197417, uint32_t(1)); }), Value((-46.0)), Value((-17.4)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.8), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(16.0), Value(17.0), Value(18.0)})})})}; invoke(t197415, NM(192), SITE(123040), t197416, uint32_t(4)); }); });
(void)({ const Value t197418 = P14_79462; ({ const Value t197419[] = {({ const Value t197420[] = {TX(12010)}; call(G.run4_3319, undefined, t197420, uint32_t(1)); }), Value(0.6), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.6)}; invoke(t197418, NM(156), SITE(123041), t197419, uint32_t(4)); }); });
(void)({ const Value t197421 = P14_79462; ({ const Value t197422[] = {({ const Value t197423[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box5_3321, undefined, t197423, uint32_t(5)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t197421, NM(154), SITE(123042), t197422, uint32_t(2)); }); });
(void)({ const Value t197424 = P14_79462; ({ const Value t197425[] = {({ const Value t197426[] = {Value(37.0), Value((-38.8)), Value(18.0), Value(6.0), Value(0.7)}; call(G.box5_3321, undefined, t197426, uint32_t(5)); }), Value(0.4), TX(2336), Value(0.7)}; invoke(t197424, NM(156), SITE(123043), t197425, uint32_t(4)); }); });
(void)({ const Value t197427 = P14_79462; ({ const Value t197428[] = {({ const Value t197429[] = {Value(41.4), Value((-37.0)), Value(9.2), Value(2.4), Value(0.3)}; call(G.box5_3321, undefined, t197429, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(88.0)})}; invoke(t197427, NM(154), SITE(123044), t197428, uint32_t(2)); }); });
for (Walk t197430(listed({Value(39.3), Value(52.7)})); t197430.next();) { Value x_79467 = t197430.now();
{
(void)({ const Value t197431 = P14_79462; ({ const Value t197432[] = {({ const Value t197433[] = {x_79467, Value((-35.8)), Value(1.5)}; call(G.ov2_3320, undefined, t197433, uint32_t(3)); }), TX(2336)}; invoke(t197431, NM(154), SITE(123045), t197432, uint32_t(2)); }); });
(void)({ const Value t197434 = P14_79462; ({ const Value t197435[] = {({ const Value t197436[] = {x_79467, Value((-35.8)), Value(0.7)}; call(G.ov2_3320, undefined, t197436, uint32_t(3)); }), TX(1408)}; invoke(t197434, NM(154), SITE(123046), t197435, uint32_t(2)); }); });
}
}
(void)({ const Value t197437 = P14_79462; ({ const Value t197438[] = {({ const Value t197439[] = {TX(12011)}; call(G.shut_3318, undefined, t197439, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.9)}; invoke(t197437, NM(156), SITE(123047), t197438, uint32_t(4)); }); });
(void)({ const Value t197440 = P14_79462; ({ const Value t197441[] = {({ const Value t197442[] = {Value(86.0), Value((-35.6)), Value(6.0), Value(1.6), Value(0.7)}; call(G.box5_3321, undefined, t197442, uint32_t(5)); }), TX(2336), Value(0.8)}; invoke(t197440, NM(154), SITE(123048), t197441, uint32_t(3)); }); });
(void)({ const Value t197443[] = {P14_79462, Value((-45.6)), Value((-43.0)), Value(6.2), Value(12.0), Value(5.0), Value(1.0)}; call(G.vent2_3329, undefined, t197443, uint32_t(7)); });
for (Walk t197444(listed({listed({Value((-37.6)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-33.4)), listed({Value(150.0), Value(30.0), Value(26.0)})})})); t197444.next();) { const Value t197445 = listOf(t197444.now()); Value x_79468 = element(t197445, 0.0); Value c2_79469 = element(t197445, 1.0);
{
(void)({ const Value t197446 = P14_79462; ({ const Value t197447[] = {({ const Value t197448[] = {x_79468, Value((-39.4)), Value(1.7)}; call(G.ov2_3320, undefined, t197448, uint32_t(3)); }), TX(1408)}; invoke(t197446, NM(154), SITE(123049), t197447, uint32_t(2)); }); });
(void)({ const Value t197449 = P14_79462; ({ const Value t197450[] = {({ const Value t197451[] = {x_79468, Value((-39.4)), Value(1.3)}; call(G.ov2_3320, undefined, t197451, uint32_t(3)); }), c2_79469}; invoke(t197449, NM(154), SITE(123050), t197450, uint32_t(2)); }); });
(void)({ const Value t197452 = P14_79462; ({ const Value t197453[] = {({ const Value t197454[] = {Value((num(x_79468) - 0.3)), Value((-39.0)), Value(0.5)}; call(G.ov2_3320, undefined, t197454, uint32_t(3)); }), TX(1551), Value(0.35)}; invoke(t197452, NM(154), SITE(123051), t197453, uint32_t(3)); }); });
}
}
(void)({ const Value t197455 = P14_79462; ({ const Value t197456[] = {({ const Value t197457[] = {TX(12012)}; call(G.run4_3319, undefined, t197457, uint32_t(1)); }), Value(1.3), TX(2317), Value(1.0)}; invoke(t197455, NM(156), SITE(123052), t197456, uint32_t(4)); }); });
(void)({ const Value t197458 = P14_79462; ({ const Value t197459[] = {({ const Value t197460[] = {Value(40.6), Value((-47.4)), Value(2.7)}; call(G.ov2_3320, undefined, t197460, uint32_t(3)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t197458, NM(154), SITE(123053), t197459, uint32_t(2)); }); });
(void)({ const Value t197461 = P14_79462; ({ const Value t197462[] = {({ const Value t197463[] = {Value(39.8), Value((-46.6)), Value(0.9)}; call(G.ov2_3320, undefined, t197463, uint32_t(3)); }), TX(1551), Value(0.3)}; invoke(t197461, NM(154), SITE(123054), t197462, uint32_t(3)); }); });
return undefined;
}
// dash 119213
Value w13505(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79825 = c[0]; 
Value W6_79826 = ({ const Value t200407[] = {TX(12568)}; call(G.half2_3316, undefined, t200407, uint32_t(1)); });
(void)({ const Value t200408 = P14_79825; ({ const Value t200409[] = {W6_79826, listed({Value(196.0), Value(208.0), Value(206.0)}), Value(0.1)}; invoke(t200408, NM(154), SITE(124079), t200409, uint32_t(3)); }); });
(void)({ const Value t200410 = P14_79825; ({ const Value t200411[] = {W6_79826, Value((-24.0)), Value((-2.6)), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t200410, NM(192), SITE(124080), t200411, uint32_t(4)); }); });
(void)({ const Value t200412 = P14_79825; ({ const Value t200413[] = {({ const Value t200414[] = {TX(12569)}; call(G.run4_3319, undefined, t200414, uint32_t(1)); }), Value(0.55), listed({Value(222.0), Value(230.0), Value(230.0)}), Value(0.75)}; invoke(t200412, NM(156), SITE(124081), t200413, uint32_t(4)); }); });
(void)({ const Value t200415 = P14_79825; ({ const Value t200416[] = {({ const Value t200417[] = {TX(12570)}; call(G.run4_3319, undefined, t200417, uint32_t(1)); }), Value(1.6), TX(1551), Value(0.1)}; invoke(t200415, NM(156), SITE(124082), t200416, uint32_t(4)); }); });
Value R3_79827 = ({ const Value t200418[] = {TX(12571)}; call(G.half2_3316, undefined, t200418, uint32_t(1)); });
(void)({ const Value t200419 = P14_79825; ({ const Value t200420[] = {R3_79827, TX(1430)}; invoke(t200419, NM(154), SITE(124083), t200420, uint32_t(2)); }); });
(void)({ const Value t200421 = P14_79825; ({ const Value t200422[] = {R3_79827, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t200421, NM(192), SITE(124084), t200422, uint32_t(4)); }); });
{ double x_79830 = 3.0;
for (; (x_79830 < 34.0); (void)(x_79830 = (x_79830 + 3.1))) {
for (Walk t200424(listed({Value(1.0), Value((-1.0))})); t200424.next();) { Value s2_79831 = t200424.now();
(void)({ const Value t200425 = P14_79825; ({ const Value t200426[] = {({ const Value t200427[] = {Value((num(s2_79831) * x_79830)), Value(((-18.5) - (Jpow((x_79830 / 34.0), 2.0) * 5.2))), Value(0.38)}; call(G.ov2_3320, undefined, t200427, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t200425, NM(154), SITE(124085), t200426, uint32_t(3)); }); });
}
} }
Value I2_79828 = ({ const Value t200428[] = {TX(12572)}; call(G.half2_3316, undefined, t200428, uint32_t(1)); });
(void)({ const Value t200429 = P14_79825; ({ const Value t200430[] = {I2_79828, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t200429, NM(154), SITE(124086), t200430, uint32_t(2)); }); });
(void)({ const Value t200431 = P14_79825; ({ const Value t200432[] = {I2_79828, Value(1.1), TX(1408), Value(0.85)}; invoke(t200431, NM(156), SITE(124087), t200432, uint32_t(4)); }); });
(void)({ const Value t200433 = P14_79825; ({ const Value t200434[] = {I2_79828, Value((-50.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(66.0)}), Value(0.35)})})}; invoke(t200433, NM(192), SITE(124088), t200434, uint32_t(4)); }); });
Value D9_79829 = ({ const Value t200435[] = {TX(12573)}; call(G.half2_3316, undefined, t200435, uint32_t(1)); });
(void)({ const Value t200436 = P14_79825; ({ const Value t200437[] = {D9_79829, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t200436, NM(154), SITE(124089), t200437, uint32_t(2)); }); });
(void)({ const Value t200438 = P14_79825; ({ const Value t200439[] = {D9_79829, Value((-37.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.35)})})}; invoke(t200438, NM(192), SITE(124090), t200439, uint32_t(4)); }); });
(void)({ const Value t200440 = P14_79825; ({ const Value t200441[] = {D9_79829, Value(0.4), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.6)}; invoke(t200440, NM(156), SITE(124091), t200441, uint32_t(4)); }); });
(void)({ const Value t200442[] = {P14_79825, Value(10.6), Value((-34.0))}; call(G.flick2_3472, undefined, t200442, uint32_t(3)); });
(void)({ const Value t200443[] = {P14_79825, Value((-10.6)), Value((-34.0))}; call(G.flick2_3472, undefined, t200443, uint32_t(3)); });
(void)({ const Value t200444 = P14_79825; ({ const Value t200445[] = {({ const Value t200446[] = {Value(10.6), Value((-34.0)), Value(0.6)}; call(G.ov2_3320, undefined, t200446, uint32_t(3)); }), listed({Value(190.0), Value(30.0), Value(28.0)})}; invoke(t200444, NM(154), SITE(124092), t200445, uint32_t(2)); }); });
(void)({ const Value t200447[] = {P14_79825, Value(0.0), Value((-35.4)), Value(1.0), listed({Value(196.0), Value(30.0), Value(28.0)})}; call(G.bulb_3471, undefined, t200447, uint32_t(5)); });
(void)({ const Value t200448 = P14_79825; ({ const Value t200449[] = {TX(12574), Value(1.8), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.9)}; invoke(t200448, NM(156), SITE(124093), t200449, uint32_t(4)); }); });
(void)({ const Value t200450 = P14_79825; ({ const Value t200451[] = {TX(12575), Value(1.8), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.9)}; invoke(t200450, NM(156), SITE(124094), t200451, uint32_t(4)); }); });
(void)({ const Value t200452 = P14_79825; ({ const Value t200453[] = {TX(12576), Value(1.5), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t200452, NM(156), SITE(124095), t200453, uint32_t(4)); }); });
(void)({ const Value t200454 = P14_79825; ({ const Value t200455[] = {({ const Value t200456[] = {Value(36.4), Value((-44.6)), Value(2.5)}; call(G.ov2_3320, undefined, t200456, uint32_t(3)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t200454, NM(154), SITE(124096), t200455, uint32_t(2)); }); });
(void)({ const Value t200457 = P14_79825; ({ const Value t200458[] = {({ const Value t200459[] = {Value(35.8), Value((-43.8)), Value(0.7)}; call(G.ov2_3320, undefined, t200459, uint32_t(3)); }), TX(1551), Value(0.4)}; invoke(t200457, NM(154), SITE(124097), t200458, uint32_t(3)); }); });
return undefined;
}
// draw 119471
Value w13542(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80031 = c[0]; Value L2_80032 = c[1]; Value X_80033 = c[2]; 
const Value t200938 = listOf(({ const Value t200937[] = {P14_80031, L2_80032, X_80033, made(SHAPE(1903), {Value(0.84), Value(0.82), Value(8.0), Value(6.0), Value(3.0), Value(0.6), Value(0.56), Value(0.26)})}; call(G.plain9_3494, undefined, t200937, uint32_t(4)); })); Value x_80034 = element(t200938, 0.0); Value y_80035 = element(t200938, 1.0);
(void)({ const Value t200939[] = {P14_80031, Value(0.0), Value((num(y_80035) * 0.52)), Value((num(y_80035) * 0.7)), Value((num(x_80034) * 0.4)), Value(5.0), Value(false)}; call(G.slits_3487, undefined, t200939, uint32_t(7)); });
return undefined;
}
// KEEP 120406
Value w13644(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.KEEP5_3902);
}
// face4 120628
Value f13678(Value y_80627, Value z_80628, Value w0_80629, Value w1_80630, Value c2_80631, Value q2_80632, double o_80633, Value L2_80590, double g_80612, double back4_80600, Value C3_80595, Value U2_80593, Value V3_80594) { if (missing(o_80633)) o_80633 = 0.0; 
return ({ const Value t202490 = L2_80590; ({ const Value t202491[] = {f13676((g_80612 + (back4_80600 * o_80633)), y_80627, Value((-num(w0_80629))), C3_80595, U2_80593, V3_80594), f13676((g_80612 + (back4_80600 * o_80633)), y_80627, w0_80629, C3_80595, U2_80593, V3_80594), f13676((g_80612 + (back4_80600 * o_80633)), z_80628, w1_80630, C3_80595, U2_80593, V3_80594), f13676((g_80612 + (back4_80600 * o_80633)), z_80628, Value((-num(w1_80630))), C3_80595, U2_80593, V3_80594), c2_80631, q2_80632}; invoke(t202490, NM(1588), SITE(125287), t202491, uint32_t(6)); }); });
}
// look 122091
Value w13799(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_81470 = c[0]; Value cock_81471 = c[1]; Value hood_81472 = c[2]; Value back4_81473 = c[3]; Value off3_81474 = c[4]; Value up6_81475 = c[5]; 
Value W6_81476 = get(st4_81470, NM(1412), SITE(127062));
if (!truthy(W6_81476)) {
return null;
}
Value e_81477 = (truthy(({ const Value t204626 = cock_81471; truthy(t204626) ? t204626 : hood_81472; })) ? listed({off3_81474, up6_81475, Value((-num(back4_81473)))}) : listed({Value(0.0), up6_81475, Value((-num(back4_81473)))})); Value q2_81478 = Value(object());
Value J4_81479 = ({ const Value t204627 = W6_81476; ({ const Value t204628[] = {(truthy(cock_81471) ? TX(12647) : (truthy(hood_81472) ? TX(12648) : TX(298))), e_81477, q2_81478}; invoke(t204627, NM(351), SITE(127063), t204628, uint32_t(3)); }); });
if (!truthy(J4_81479)) {
return null;
}
if (truthy(({ const Value t204629 = cock_81471; !truthy(t204629) ? t204629 : Value(equal(get(get(W6_81476, NM(99), SITE(127064)), NM(9), SITE(127065)), TX(1209))); }))) {
(void)(J4_81479 = ({ const Value t204630 = W6_81476; ({ const Value t204631[] = {J4_81479, e_81477, Value(({ Value t204632 = get(get(W6_81476, NM(484), SITE(127066)), NM(297), SITE(127067)); (num(t204632) - num(get(get(W6_81476, NM(99), SITE(127068)), NM(525), SITE(127069)))); }))}; invoke(t204630, NM(3070), SITE(127070), t204631, uint32_t(3)); }); }));
}
Value a2_81480 = get(({ const Value t204633 = get(self, NM(1405), SITE(127071)); ({ const Value t204634[] = {get(st4_81470, NM(81), SITE(127072)), Value(object())}; invoke(t204633, NM(6), SITE(127073), t204634, uint32_t(2)); }); }), NM(100), SITE(127074)); double c2_81481 = std::cos(num(a2_81480)); double s2_81482 = std::sin(num(a2_81480)); Value E2_81483 = get(self, NM(772), SITE(127075));
(void)({ const Value t204635 = E2_81483; const Value t204636 = Value(0.0); const Value t204637 = element(t204635, t204636); const Value t204638 = add(t204637, Value(({ double t204639 = (c2_81481 * num(get(J4_81479, NM(97), SITE(127076)))); (t204639 + (s2_81482 * num(get(J4_81479, NM(154), SITE(127077))))); }))); put(t204635, t204636, t204638); t204638; });
(void)({ const Value t204640 = E2_81483; const Value t204641 = Value(1.0); const Value t204642 = element(t204640, t204641); const Value t204643 = add(t204642, get(J4_81479, NM(818), SITE(127078))); put(t204640, t204641, t204643); t204643; });
(void)({ const Value t204644 = E2_81483; const Value t204645 = Value(2.0); const Value t204646 = element(t204644, t204645); const Value t204647 = add(t204646, Value(({ double t204648 = (s2_81482 * num(get(J4_81479, NM(97), SITE(127079)))); (t204648 - (c2_81481 * num(get(J4_81479, NM(154), SITE(127080))))); }))); put(t204644, t204645, t204647); t204647; });
return J4_81479;
}
// O2 122239
Value f13806(Value q2_81579, Value ex_81530, Value ey_81531, Value ez_81532) { 
return listed({Value((num(get(q2_81579, NM(0), SITE(127728))) - num(ex_81530))), Value((num(get(q2_81579, NM(33), SITE(127729))) - num(ey_81531))), Value((num(get(q2_81579, NM(74), SITE(127730))) - num(ez_81532)))});
}
Value w13806(const Call& c) { (void)c; const Value ex_81530 = c.fn->held_()[0]; const Value ey_81531 = c.fn->held_()[1]; const Value ez_81532 = c.fn->held_()[2]; return Value(f13806(c[0], ex_81530, ey_81531, ez_81532)); }
// run 122506
Value w13838(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_81672 = c[0]; Value g_81673 = c[1]; const Value t205455 = c[2]; needObject(t205455); Value v_81674 = get(t205455, NM(141), SITE(127863)); Value f3_81675 = get(t205455, NM(154), SITE(127864)); Value w_81676 = get(t205455, NM(32), SITE(127865)); Value h4_81677 = get(t205455, NM(155), SITE(127866)); Value yh_81678 = get(t205455, NM(574), SITE(127867)); Value gr_81679 = get(t205455, NM(3077), SITE(127868)); Value up6_81680 = get(t205455, NM(603), SITE(127869)); Value dir_81681 = get(t205455, NM(85), SITE(127870)); Value chase_81682 = get(t205455, NM(2528), SITE(127871)); Value hood_81683 = get(t205455, NM(1696), SITE(127872)); Value K_81684 = get(t205455, NM(956), SITE(127873)); Value L2_81685 = get(t205455, NM(190), SITE(127874)); 
double far6_81686 = ((std::fabs(num(v_81674)) * 0.024) * num(({ const Value t205456[] = {Value(std::fabs(num(v_81674))), Value(22.0), Value(72.0)}; call(G.ease_28, undefined, t205456, uint32_t(3)); })));
(void)({ const Value t205457 = g_81673; ({ const Value t205458[] = {get(g_81673, NM(2979), SITE(127875))}; invoke(t205457, NM(2978), SITE(127876), t205458, uint32_t(1)); }); });
if ((far6_81686 > 0.06)) {
{
{
(void)({ const Value t205459 = g_81673; ({ const Value t205460[] = {get(g_81673, NM(2979), SITE(127877))}; invoke(t205459, NM(1676), SITE(127878), t205460, uint32_t(1)); }); });
(void)({ const Value t205461 = g_81673; ({ const Value t205462[] = {get(g_81673, NM(3046), SITE(127879))}; invoke(t205461, NM(3047), SITE(127880), t205462, uint32_t(1)); }); });
(void)({ const Value t205463 = g_81673; ({ const Value t205464[] = {Value(false)}; invoke(t205463, NM(1677), SITE(127881), t205464, uint32_t(1)); }); });
(void)({ const Value t205465 = g_81673; ({ const Value t205466[] = {get(g_81673, NM(1675), SITE(127882))}; invoke(t205465, NM(2978), SITE(127883), t205466, uint32_t(1)); }); });
(void)({ const Value t205467 = g_81673; ({ const Value t205468[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t205467, NM(3095), SITE(127884), t205468, uint32_t(4)); }); });
(void)({ const Value t205469 = g_81673; ({ const Value t205470[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t205469, NM(3049), SITE(127885), t205470, uint32_t(4)); }); });
(void)({ const Value t205471 = g_81673; ({ const Value t205472[] = {get(g_81673, NM(3055), SITE(127886))}; invoke(t205471, NM(149), SITE(127887), t205472, uint32_t(1)); }); });
{ double n3_81689 = 1.0;
for (; (n3_81689 < 9.0); (n3_81689 = (n3_81689 + 1.0))) {
{
(void)({ const Value t205474 = gl_81672; ({ const Value t205475[] = {TX(12655), made(SHAPE(1958), {({ const Value t205476 = gl_81672; ({ const Value t205477[] = {Value((4.0 * Jpow(1.7, (n3_81689 - 1.0))))}; invoke(t205476, NM(98), SITE(127888), t205477, uint32_t(1)); }); }), Value((1.0 - (0.08 * n3_81689)))})}; invoke(t205474, NM(568), SITE(127889), t205475, uint32_t(2)); }); });
(void)({ const Value t205478 = g_81673; ({ const Value t205479[] = {get(get(gl_81672, NM(1588), SITE(127890)), NM(141), SITE(127891))}; invoke(t205478, NM(2980), SITE(127892), t205479, uint32_t(1)); }); });
(void)({ const Value t205480 = g_81673; ({ const Value t205481[] = {get(g_81673, NM(2981), SITE(127893)), Value(0.0), Value(4.0)}; invoke(t205480, NM(2982), SITE(127894), t205481, uint32_t(3)); }); });
}
} }
(void)({ const Value t205482 = g_81673; ({ const Value t205483[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t205482, NM(3095), SITE(127895), t205483, uint32_t(4)); }); });
(void)({ const Value t205484 = g_81673; ({ const Value t205485[] = {Value(true)}; invoke(t205484, NM(1677), SITE(127896), t205485, uint32_t(1)); }); });
(void)({ const Value t205486 = g_81673; ({ const Value t205487[] = {get(g_81673, NM(2979), SITE(127897))}; invoke(t205486, NM(2978), SITE(127898), t205487, uint32_t(1)); }); });
}
Value pace5_81687 = ({ const Value t205488 = get(get(self, NM(947), SITE(127899)), NM(156), SITE(127900)); ({ const Value t205489[] = {Value(function(w13839, "", 1, {v_81674}, 2))}; invoke(t205488, NM(4), SITE(127901), t205489, uint32_t(1)); }); });
if (truthy(chase_81682)) {
(void)({ const Value t205490 = pace5_81687; ({ const Value t205491[] = {chase_81682}; invoke(t205490, NM(5), SITE(127902), t205491, uint32_t(1)); }); });
}
if (truthy(lengthOf(pace5_81687, SITE(127903)))) {
{
(void)({ const Value t205492 = g_81673; ({ const Value t205493[] = {get(g_81673, NM(2979), SITE(127904))}; invoke(t205492, NM(1676), SITE(127905), t205493, uint32_t(1)); }); });
(void)({ const Value t205494 = g_81673; ({ const Value t205495[] = {Value(false)}; invoke(t205494, NM(1677), SITE(127906), t205495, uint32_t(1)); }); });
(void)({ const Value t205496 = g_81673; ({ const Value t205497[] = {get(g_81673, NM(1675), SITE(127907))}; invoke(t205496, NM(2978), SITE(127908), t205497, uint32_t(1)); }); });
(void)({ const Value t205498 = g_81673; ({ const Value t205499[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t205498, NM(3095), SITE(127909), t205499, uint32_t(4)); }); });
for (Walk t205500(pace5_81687); t205500.next();) { Value q2_81691 = t205500.now();
(void)({ const Value t205501 = self; ({ const Value t205502[] = {get(q2_81691, NM(571), SITE(127910)), listed({get(q2_81691, NM(0), SITE(127911)), get(q2_81691, NM(33), SITE(127912)), get(q2_81691, NM(74), SITE(127913))}), get(q2_81691, NM(100), SITE(127914)), get(q2_81691, NM(143), SITE(127915)), get(q2_81691, NM(516), SITE(127916)), listed({Value(0.0), Value(0.0), Value(0.0)}), K_81684, L2_81685, Value(2.0), get(q2_81691, NM(2877), SITE(127917))}; invoke(t205501, NM(31), SITE(127918), t205502, uint32_t(10)); }); });
}
(void)({ const Value t205503 = g_81673; ({ const Value t205504[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t205503, NM(3095), SITE(127919), t205504, uint32_t(4)); }); });
(void)({ const Value t205505 = g_81673; ({ const Value t205506[] = {Value(true)}; invoke(t205505, NM(1677), SITE(127920), t205506, uint32_t(1)); }); });
(void)({ const Value t205507 = g_81673; ({ const Value t205508[] = {get(g_81673, NM(2979), SITE(127921))}; invoke(t205507, NM(2978), SITE(127922), t205508, uint32_t(1)); }); });
}
}
Value t_81688 = ({ const Value t205509 = gl_81672; invoke(t205509, NM(3105), SITE(127923), nullptr, uint32_t(0)); });
(void)({ const Value t205510 = g_81673; ({ const Value t205511[] = {get(g_81673, NM(1675), SITE(127924))}; invoke(t205510, NM(2978), SITE(127925), t205511, uint32_t(1)); }); });
(void)({ const Value t205512 = gl_81672; ({ const Value t205513[] = {TX(4640), made(SHAPE(1959), {Value(0.0), listed({Value((0.5 + ((std::tan(num(({ const Value t205514[] = {dir_81681, Value((-0.6)), Value(0.6)}; call(G.clamp_25, undefined, t205514, uint32_t(3)); }))) * num(f3_81675)) / num(w_81676)))), Value((1.0 - ((num(yh_81678) - (num(gr_81679) * num(f3_81675))) / num(h4_81677))))}), listed({Value(({ double t205515 = (far6_81686 * num(h4_81677)); (t205515 / (num(up6_81680) * num(f3_81675))); })), Value(({ double t205516 = (far6_81686 * num(w_81676)); (t205516 / (8.5 * num(f3_81675))); })), Value(0.3), Value(far6_81686)})})}; invoke(t205512, NM(568), SITE(127926), t205513, uint32_t(2)); }); });
(void)({ const Value t205517 = gl_81672; ({ const Value t205518[] = {t_81688}; invoke(t205517, NM(887), SITE(127927), t205518, uint32_t(1)); }); });
(void)({ const Value t205519 = gl_81672; ({ const Value t205520[] = {({ Obj* t205521 = object(2); copyInto(t205521, get(gl_81672, NM(1588), SITE(127928))); t205521->put(NM(86), Value(0.0)); Value{t205521}; }), Value(0.0), Value(0.0)}; invoke(t205519, NM(271), SITE(127929), t205520, uint32_t(3)); }); });
(void)({ const Value t205522 = g_81673; ({ const Value t205523[] = {get(get(gl_81672, NM(1588), SITE(127930)), NM(141), SITE(127931))}; invoke(t205522, NM(2980), SITE(127932), t205523, uint32_t(1)); }); });
(void)({ const Value t205524 = g_81673; ({ const Value t205525[] = {get(g_81673, NM(2981), SITE(127933)), Value(0.0), Value(4.0)}; invoke(t205524, NM(2982), SITE(127934), t205525, uint32_t(3)); }); });
(void)({ const Value t205526 = g_81673; ({ const Value t205527[] = {get(g_81673, NM(1675), SITE(127935))}; invoke(t205526, NM(1676), SITE(127936), t205527, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t205528 = g_81673; ({ const Value t205529[] = {Value(false), Value(false), Value(false), Value(true)}; invoke(t205528, NM(3095), SITE(127937), t205529, uint32_t(4)); }); });
(void)({ const Value t205530 = g_81673; ({ const Value t205531[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t205530, NM(3049), SITE(127938), t205531, uint32_t(4)); }); });
(void)({ const Value t205532 = g_81673; ({ const Value t205533[] = {get(g_81673, NM(3055), SITE(127939))}; invoke(t205532, NM(149), SITE(127940), t205533, uint32_t(1)); }); });
(void)({ const Value t205534 = g_81673; ({ const Value t205535[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t205534, NM(3095), SITE(127941), t205535, uint32_t(4)); }); });
if (truthy(({ const Value t205536 = hood_81683; !truthy(t205536) ? t205536 : Value(double(i32(num(get(self, NM(86), SITE(127942)))) & i32(1.0))); }))) {
(void)({ const Value t205537 = gl_81672; invoke(t205537, NM(3105), SITE(127943), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t205538 = g_81673; ({ const Value t205539[] = {get(g_81673, NM(2979), SITE(127944))}; invoke(t205538, NM(1676), SITE(127945), t205539, uint32_t(1)); }); });
return undefined;
}
// lone 123572
Value w13954(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_82314 = c[0]; Value c2_82315 = c[1]; Value ink_82316 = c[2]; 
const Value t206746 = c2_82315; needObject(t206746); Value r_82317 = get(t206746, NM(97), SITE(129063)); Value k_82318 = get(t206746, NM(107), SITE(129064)); const Value t206747 = listOf(get(c2_82315, NM(81), SITE(129065))); Value lo_82319 = element(t206747, 0.0); Value hi_82320 = element(t206747, 1.0); Value kc_82321 = get(p_82314, NM(3120), SITE(129066)); Value X_82322 = ({ Value t206748 = get(c2_82315, NM(0), SITE(129067)); add(t206748, element(get(c2_82315, NM(820), SITE(129068)), 0.0)); }); Value Y_82323 = ({ Value t206749 = get(c2_82315, NM(198), SITE(129069)); add(t206749, element(get(c2_82315, NM(820), SITE(129070)), 1.0)); }); double least_82324 = (G.LEAST_3603 / num(kc_82321)); double h4_82325 = Jmax((num(r_82317) * num(({ const Value t206750 = get(c2_82315, NM(3130), SITE(129071)); truthy(t206750) ? t206750 : Value(0.24); }))), least_82324); Value I2_82326 = get(c2_82315, NM(2428), SITE(129072));
(void)({ const Value t206751 = k_82318; set(self, NM(6), t206751, SITE(129073)); t206751; });
if ((h4_82325 > (num(r_82317) * 0.42))) {
return undefined;
}
Value lab2_82327 = get(c2_82315, NM(3137), SITE(129074));
if (!truthy(lab2_82327)) {
(void)(lab2_82327 = (equal(k_82318, TX(4688)) ? listed({listed({lo_82319, TX(3748)}), listed({Value((num(add(lo_82319, hi_82320)) / 2.0)), TX(4774)}), listed({hi_82320, TX(4762)})}) : (equal(k_82318, TX(12735)) ? listed({listed({Value(8.0), TX(4764)}), listed({Value(12.0), TX(12717)}), listed({Value(16.0), TX(4766)})}) : (equal(k_82318, TX(4501)) ? ({ const Value t206753 = ({ Arr* t206752 = array(5); t206752->push(listed({Value(std::ceil(num(lo_82319))), Value(toStr(Value(std::fabs(std::ceil(num(lo_82319))))))})); t206752->push(listed({Value(0.0), TX(33)})); t206752->push(listed({Value(1.0), TX(4313)})); spread(t206752, (less(hi_82320, Value(2.0), 3) ? listed({listed({Value(2.0), TX(5230)})}) : Value(array()))); spread(t206752, (less(hi_82320, Value(3.0), 3) ? listed({listed({Value(3.0), TX(7004)})}) : Value(array()))); Value{t206752}; }); ({ const Value t206754[] = {Value(function(w13955, "", 3, {}, 2))}; invoke(t206753, NM(4), SITE(129075), t206754, uint32_t(1)); }); }) : listed({listed({lo_82319, Value(toStr(lo_82319))}), listed({hi_82320, Value(toStr(hi_82320))})})))));
}
if (((equal(k_82318, TX(4688)) && !truthy(get(c2_82315, NM(3137), SITE(129076)))) && less(({ const Value t206755 = G.U_107; ({ const Value t206756[] = {TX(4561), Value(100.0)}; invoke(t206755, NM(266), SITE(129077), t206756, uint32_t(2)); }); }), Value(150.0), 1))) {
(void)(lab2_82327 = listed({listed({lo_82319, TX(5155)}), listed({Value((num(add(lo_82319, hi_82320)) / 2.0)), TX(12736)}), listed({hi_82320, TX(12737)})}));
}
if ((equal(k_82318, TX(4690)) && equal(({ const Value t206757 = G.U_107; ({ const Value t206758[] = {TX(4661)}; invoke(t206757, NM(18), SITE(129078), t206758, uint32_t(1)); }); }), TX(12738)))) {
(void)(lab2_82327 = ({ const Value t206759 = lab2_82327; ({ const Value t206760[] = {Value(function(w13957, "", 1, {}, 2))}; invoke(t206759, NM(41), SITE(129079), t206760, uint32_t(1)); }); }));
}
Value put5_82328 = Value(array());
for (Walk t206761(lab2_82327); t206761.next();) { const Value t206762 = listOf(t206761.now()); Value v_82335 = element(t206762, 0.0); Value s2_82336 = element(t206762, 1.0);
{
Value a2_82337 = ({ const Value t206763 = self; ({ const Value t206764[] = {c2_82315, v_82335}; invoke(t206763, NM(3129), SITE(129080), t206764, uint32_t(2)); }); }); double C3_82338 = std::cos(num(a2_82337)); double q2_82339 = std::sin(num(a2_82337)); double wd_82340 = ((num(lengthOf(s2_82336, SITE(129081))) * 0.72) * h4_82325); double R3_82341 = (({ Value t206765 = get(c2_82315, NM(3136), SITE(129082)); (num(t206765) - (num(r_82317) * 0.2)); }) - (((std::fabs(C3_82338) * wd_82340) + (std::fabs(q2_82339) * h4_82325)) / 2.0)); Value e_82342 = listed({s2_82336, add(X_82322, Value((C3_82338 * R3_82341))), add(Y_82323, Value((q2_82339 * R3_82341))), Value(wd_82340)});
if (truthy(({ const Value t206766 = put5_82328; ({ const Value t206767[] = {Value(function(w13958, "", 1, {e_82342, Value(wd_82340), Value(h4_82325)}, 2))}; invoke(t206766, NM(268), SITE(129083), t206767, uint32_t(1)); }); }))) {
(void)({ const Value t206768 = put5_82328; ({ const Value t206769[] = {e_82342}; invoke(t206768, NM(5), SITE(129084), t206769, uint32_t(1)); }); });
}
}
}
for (Walk t206770(put5_82328); t206770.next();) { const Value t206771 = listOf(t206770.now()); Value s2_82344 = element(t206771, 0.0); Value a2_82345 = element(t206771, 1.0); Value b_82346 = element(t206771, 2.0);
(void)({ const Value t206772 = self; ({ const Value t206773[] = {p_82314, s2_82344, a2_82345, b_82346, Value(h4_82325), I2_82326, ({ Obj* t206774 = object(2); copyInto(t206774, get(c2_82315, NM(92), SITE(129085))); t206774->put(NM(2423), Value(0.0)); Value{t206774}; })}; invoke(t206772, NM(3128), SITE(129086), t206773, uint32_t(7)); }); });
}
bool top2_82329 = (std::fabs(({ Value t206775 = element(get(c2_82315, NM(100), SITE(129087)), 1.0); (num(t206775) - num(element(get(c2_82315, NM(100), SITE(129088)), 0.0))); })) > 200.0);
if (truthy(({ const Value t206777 = ({ const Value t206776 = get(c2_82315, NM(1465), SITE(129089)); !truthy(t206776) ? t206776 : Value(!equal(get(c2_82315, NM(3138), SITE(129090)), Value(0.0))); }); !truthy(t206777) ? t206777 : Value(!truthy(get(c2_82315, NM(204), SITE(129091)))); }))) {
{
double hi__82347 = ({ double t206779 = (num(r_82317) * 0.42); Jmin(t206779, ({ double t206778 = (num(r_82317) * 0.3); Jmax(t206778, (7.0 / num(kc_82321))); })); }); Value m3_82348 = ({ const Value t206780[] = {Value(((num(({ Value t206781 = element(get(c2_82315, NM(100), SITE(129092)), 0.0); add(t206781, element(get(c2_82315, NM(100), SITE(129093)), 1.0)); })) / 2.0) + 180.0))}; call(G.rad_3599, undefined, t206780, uint32_t(1)); }); double d_82349 = (truthy(({ const Value t206783 = ({ const bool t206782 = top2_82329; t206782 ? Value(t206782) : element(get(c2_82315, NM(820), SITE(129094)), 0.0); }); truthy(t206783) ? t206783 : element(get(c2_82315, NM(820), SITE(129095)), 1.0); })) ? 0.5 : 0.52);
(void)({ const Value t206784 = p_82314; ({ const Value t206785[] = {get(c2_82315, NM(1465), SITE(129096)), add(X_82322, Value((num(({ const Value t206790 = ({ Value t206787; t206787 = ({ const Value t206788 = get(c2_82315, NM(3138), SITE(129097)); if (t206788.none()) goto L206786; element(t206788, 0.0); }); L206786: t206787; }); !t206790.none() ? t206790 : Value(((std::cos(num(m3_82348)) * d_82349) * (truthy(({ const Value t206789 = element(get(c2_82315, NM(820), SITE(129098)), 0.0); truthy(t206789) ? t206789 : element(get(c2_82315, NM(820), SITE(129099)), 1.0); })) ? 0.4 : 1.0))); })) * num(r_82317)))), add(Y_82323, Value((num(({ const Value t206795 = ({ Value t206792; t206792 = ({ const Value t206793 = get(c2_82315, NM(3138), SITE(129100)); if (t206793.none()) goto L206791; element(t206793, 1.0); }); L206791: t206792; }); !t206795.none() ? t206795 : Value(((std::sin(num(m3_82348)) * d_82349) * (truthy(({ const Value t206794 = element(get(c2_82315, NM(820), SITE(129101)), 0.0); truthy(t206794) ? t206794 : element(get(c2_82315, NM(820), SITE(129102)), 1.0); })) ? 0.4 : 1.0))); })) * num(r_82317)))), Value(hi__82347), ({ const Value t206796[] = {get(c2_82315, NM(196), SITE(129103)), get(c2_82315, NM(86), SITE(129104)), Value(0.85)}; call(ink_82316, undefined, t206796, uint32_t(3)); })}; invoke(t206784, NM(1465), SITE(129105), t206785, uint32_t(5)); }); });
}
} else {
if (((equal(k_82318, TX(4501)) && !equal(get(c2_82315, NM(3138), SITE(129106)), Value(0.0))) && ({ double t206797 = ((num(r_82317) * 0.3) * num(kc_82321)); (t206797 > G.LEAST_3603); }))) {
(void)({ const Value t206798 = p_82314; ({ const Value t206799[] = {TX(4765), X_82322, add(Y_82323, Value((num(r_82317) * 0.56))), Value(Jmax((num(r_82317) * 0.2), least_82324)), ({ const Value t206800[] = {get(c2_82315, NM(196), SITE(129107)), get(c2_82315, NM(86), SITE(129108)), Value(0.85)}; call(ink_82316, undefined, t206800, uint32_t(3)); }), TX(34), Value(500.0), Value(0.85)}; invoke(t206798, NM(3037), SITE(129109), t206799, uint32_t(8)); }); });
}
}
return undefined;
}
// live 123671
Value w13961(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_82379 = c[0]; Value t_82380 = c[1]; Value dt_82381 = c[2]; Value t206928 = c[3]; if (t206928.undef()) t206928 = Value(object()); const Value t206929 = t206928; needObject(t206929); Value hour_82382 = get(t206929, NM(68), SITE(129232)); Value kc_82383 = get(t206929, NM(3120), SITE(129233)); Value k_82384 = get(t206929, NM(107), SITE(129234)); Value only2_82385 = get(t206929, NM(259), SITE(129235)); Value hid_82386 = get(t206929, NM(1645), SITE(129236)); 
Value p_82387 = get(self, NM(571), SITE(129237));
(void)({ const Value t206930 = x_82379; set(p_82387, NM(0), t206930, SITE(129238)); t206930; });
(void)({ const Value t206931 = k_82384; set(p_82387, NM(107), t206931, SITE(129239)); t206931; });
(void)({ const Value t206932 = kc_82383; set(p_82387, NM(3120), t206932, SITE(129240)); t206932; });
(void)({ const Value t206936 = ({ const Value t206935 = hour_82382; !t206935.none() ? t206935 : ({ const Value t206933 = Value(function(w13962, "", 1, {}, 2)); ({ const Value t206934[] = {construct(global(NM(486), SITE(129241)), nullptr, uint32_t(0))}; call(t206933, undefined, t206934, uint32_t(1)); }); }); }); set(self, NM(68), t206936, SITE(129242)); t206936; });
if ((equal(only2_82385, ({ 0.0; undefined; })) || !truthy(only2_82385))) {
(void)({ const Value t206937 = self; ({ const Value t206938[] = {t_82380, dt_82381}; invoke(t206937, NM(370), SITE(129243), t206938, uint32_t(2)); }); });
}
Value on13_82388 = ({ const Value t206939[] = {t_82380}; call(G.lit5_3635, undefined, t206939, uint32_t(1)); });
for (Walk t206940(get(self, NM(190), SITE(129244))); t206940.next();) { Value c2_82390 = t206940.now();
{
if (truthy(({ const bool t206946 = (({ bool t206941 = !!truthy(get(c2_82390, NM(513), SITE(129245))); !(t206941 == !!truthy(only2_82385)); }) || (!truthy(get(c2_82390, NM(1189), SITE(129246))) && !equal(get(c2_82390, NM(107), SITE(129247)), TX(12707)))); t206946 ? Value(t206946) : ({ Value t206943; t206943 = ({ const Value t206944 = hid_82386; if (t206944.none()) goto L206942; ({ const Value t206945[] = {c2_82390}; call(t206944, undefined, t206945, uint32_t(1)); }); }); L206942: t206943; }); }))) {
continue;
}
if (equal(get(c2_82390, NM(107), SITE(129248)), TX(12706))) {
{
if (truthy(get(c2_82390, NM(513), SITE(129249)))) {
{
(void)({ const Value t206947 = p_82387; ({ const Value t206948[] = {Value(({ Value t206949 = get(c2_82390, NM(0), SITE(129250)); (num(t206949) - (num(get(c2_82390, NM(32), SITE(129251))) / 2.0)); })), Value(({ Value t206950 = get(c2_82390, NM(198), SITE(129252)); (num(t206950) - (num(get(c2_82390, NM(155), SITE(129253))) / 2.0)); })), get(c2_82390, NM(32), SITE(129254)), get(c2_82390, NM(155), SITE(129255)), Value(0.5), (truthy(on13_82388) ? element(get(c2_82390, NM(1189), SITE(129256)), 1.0) : element(get(c2_82390, NM(1189), SITE(129257)), 0.0))}; invoke(t206947, NM(204), SITE(129258), t206948, uint32_t(6)); }); });
}
}
if (!truthy(on13_82388)) {
continue;
}
(void)({ const Value t206951 = x_82379; invoke(t206951, NM(54), SITE(129259), nullptr, uint32_t(0)); });
(void)({ const Value t206952 = x_82379; ({ const Value t206953[] = {get(c2_82390, NM(0), SITE(129260)), get(c2_82390, NM(198), SITE(129261))}; invoke(t206952, NM(153), SITE(129262), t206953, uint32_t(2)); }); });
(void)({ const Value t206954 = c2_82390; ({ const Value t206955[] = {p_82387, get(self, NM(141), SITE(129263)), t_82380, c2_82390, self}; invoke(t206954, NM(171), SITE(129264), t206955, uint32_t(5)); }); });
(void)({ const Value t206956 = x_82379; invoke(t206956, NM(61), SITE(129265), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(get(c2_82390, NM(107), SITE(129266)), TX(12707))) {
{
if (truthy(on13_82388)) {
(void)({ const Value t206957 = self; ({ const Value t206958[] = {p_82387, c2_82390}; invoke(t206957, NM(2455), SITE(129267), t206958, uint32_t(2)); }); });
}
continue;
}
}
if (equal(get(c2_82390, NM(107), SITE(129268)), TX(12669))) {
{
Value h4_82391 = get(self, NM(68), SITE(129269)); double a2_82392 = (({ double t206959 = (Jmod(num(h4_82391), 12.0) / 12.0); (t206959 * G.TAU55_3596); }) - (M_PI / 2.0)); double b_82393 = (({ double t206960 = Jmod(num(h4_82391), 1.0); (t206960 * G.TAU55_3596); }) - (M_PI / 2.0));
for (Walk t206961(listed({listed({Value(a2_82392), Value(0.5), Value(0.1)}), listed({Value(b_82393), Value(0.78), Value(0.07)})})); t206961.next();) { const Value t206962 = listOf(t206961.now()); Value q2_82394 = element(t206962, 0.0); Value l_82395 = element(t206962, 1.0); Value w_82396 = element(t206962, 2.0);
(void)({ const Value t206963 = p_82387; ({ const Value t206964[] = {element(get(c2_82390, NM(1189), SITE(129270)), 0.0), Value(({ double t206965 = (num(get(c2_82390, NM(97), SITE(129271))) * num(w_82396)); Jmax(t206965, (1.2 / num(kc_82383))); })), get(c2_82390, NM(0), SITE(129272)), get(c2_82390, NM(198), SITE(129273)), ({ Value t206966 = get(c2_82390, NM(0), SITE(129274)); add(t206966, Value(((std::cos(num(q2_82394)) * num(get(c2_82390, NM(97), SITE(129275)))) * num(l_82395)))); }), ({ Value t206967 = get(c2_82390, NM(198), SITE(129276)); add(t206967, Value(((std::sin(num(q2_82394)) * num(get(c2_82390, NM(97), SITE(129277)))) * num(l_82395)))); })}; invoke(t206963, NM(195), SITE(129278), t206964, uint32_t(6)); }); });
}
(void)({ const Value t206968 = p_82387; ({ const Value t206969[] = {get(c2_82390, NM(0), SITE(129279)), get(c2_82390, NM(198), SITE(129280)), Value((num(get(c2_82390, NM(97), SITE(129281))) * 0.1)), element(get(c2_82390, NM(1189), SITE(129282)), 1.0)}; invoke(t206968, NM(207), SITE(129283), t206969, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_82390, NM(3134), SITE(129284)))) {
(void)({ const Value t206970 = self; ({ const Value t206971[] = {p_82387, c2_82390}; invoke(t206970, NM(3134), SITE(129285), t206971, uint32_t(2)); }); });
}
if (truthy(({ const Value t206972 = get(c2_82390, NM(231), SITE(129286)); !truthy(t206972) ? t206972 : on13_82388; }))) {
(void)({ const Value t206973 = self; ({ const Value t206974[] = {p_82387, get(c2_82390, NM(231), SITE(129287))}; invoke(t206973, NM(2455), SITE(129288), t206974, uint32_t(2)); }); });
}
if (truthy(({ const Value t206975 = get(c2_82390, NM(1800), SITE(129289)); !truthy(t206975) ? t206975 : on13_82388; }))) {
{
(void)({ const Value t206976 = p_82387; ({ const Value t206977[] = {({ Value t206978 = get(c2_82390, NM(0), SITE(129290)); add(t206978, Value((num(get(c2_82390, NM(97), SITE(129291))) * 0.12))); }), ({ Value t206979 = get(c2_82390, NM(198), SITE(129292)); add(t206979, Value((num(get(c2_82390, NM(97), SITE(129293))) * 0.16))); }), Value((num(get(c2_82390, NM(97), SITE(129294))) * 0.44)), Value((num(get(c2_82390, NM(97), SITE(129295))) * 0.46)), Value(0.3), TX(5473)}; invoke(t206976, NM(204), SITE(129296), t206977, uint32_t(6)); }); });
(void)({ const Value t206980 = p_82387; ({ const Value t206981[] = {get(get(self, NM(141), SITE(129297)), NM(57), SITE(129298)), ({ Value t206982 = get(c2_82390, NM(0), SITE(129299)); add(t206982, Value((num(get(c2_82390, NM(97), SITE(129300))) * 0.34))); }), ({ Value t206983 = get(c2_82390, NM(198), SITE(129301)); add(t206983, Value((num(get(c2_82390, NM(97), SITE(129302))) * 0.39))); }), Value((num(get(c2_82390, NM(97), SITE(129303))) * 0.32)), (equal(get(self, NM(898), SITE(129304)), Value(2.0)) ? TX(12739) : TX(252)), G.WIDE10_3606}; invoke(t206980, NM(2380), SITE(129305), t206981, uint32_t(6)); }); });
}
}
if (truthy(get(c2_82390, NM(204), SITE(129306)))) {
{
(void)({ const Value t206984 = x_82379; invoke(t206984, NM(54), SITE(129307), nullptr, uint32_t(0)); });
(void)({ const Value t206985 = x_82379; invoke(t206985, NM(132), SITE(129308), nullptr, uint32_t(0)); });
(void)({ const Value t206986 = x_82379; ({ const Value t206987[] = {Value((({ Value t206988 = get(c2_82390, NM(0), SITE(129309)); (num(t206988) - (num(element(get(c2_82390, NM(204), SITE(129310)), 0.0)) / 2.0)); }) + 0.2)), Value((({ Value t206989 = get(c2_82390, NM(198), SITE(129311)); (num(t206989) - (num(element(get(c2_82390, NM(204), SITE(129312)), 1.0)) / 2.0)); }) + 0.2)), Value((num(element(get(c2_82390, NM(204), SITE(129313)), 0.0)) - 0.4)), Value((num(element(get(c2_82390, NM(204), SITE(129314)), 1.0)) - 0.4))}; invoke(t206986, NM(227), SITE(129315), t206987, uint32_t(4)); }); });
(void)({ const Value t206990 = x_82379; invoke(t206990, NM(254), SITE(129316), nullptr, uint32_t(0)); });
(void)({ const Value t206991 = self; ({ const Value t206992[] = {p_82387, c2_82390, element(get(c2_82390, NM(1189), SITE(129317)), 0.0), ({ const Value t206993 = self; ({ const Value t206994[] = {c2_82390, get(c2_82390, NM(3121), SITE(129318))}; invoke(t206993, NM(3129), SITE(129319), t206994, uint32_t(2)); }); })}; invoke(t206991, NM(1469), SITE(129320), t206992, uint32_t(4)); }); });
(void)({ const Value t206995 = x_82379; invoke(t206995, NM(61), SITE(129321), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t206996 = self; ({ const Value t206997[] = {p_82387, c2_82390, element(get(c2_82390, NM(1189), SITE(129322)), 0.0), ({ const Value t206998 = self; ({ const Value t206999[] = {c2_82390, get(c2_82390, NM(3121), SITE(129323))}; invoke(t206998, NM(3129), SITE(129324), t206999, uint32_t(2)); }); })}; invoke(t206996, NM(1469), SITE(129325), t206997, uint32_t(4)); }); });
if (!equal(get(c2_82390, NM(1043), SITE(129326)), Value(0.0))) {
{
double q2_82397 = ({ Value t207001 = get(c2_82390, NM(97), SITE(129327)); (num(t207001) * num(({ const Value t207000 = get(c2_82390, NM(1043), SITE(129328)); truthy(t207000) ? t207000 : Value((truthy(get(c2_82390, NM(1852), SITE(129329))) ? 0.125 : 0.15)); }))); });
(void)({ const Value t207002 = p_82387; ({ const Value t207003[] = {({ Value t207004 = get(c2_82390, NM(0), SITE(129330)); add(t207004, element(get(c2_82390, NM(820), SITE(129331)), 0.0)); }), ({ Value t207005 = get(c2_82390, NM(198), SITE(129332)); add(t207005, element(get(c2_82390, NM(820), SITE(129333)), 1.0)); }), Value(q2_82397), element(get(c2_82390, NM(1189), SITE(129334)), 1.0)}; invoke(t207002, NM(207), SITE(129335), t207003, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// net 126005
Value w14170(const Call& c) { Globals& G = *now_; (void)c;      
return G.net2_3790;
}
// drum 126042
Value w14202(const Call& c) { Globals& G = *now_; (void)c;      
return G.drum_3747;
}
// function 126841
Value w14324(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_83508 = c.fn->held_()[0]; const Value f3_83509 = c.fn->held_()[1]; const Value d_83510 = c.fn->held_()[2]; const Value w_83511 = c.fn->held_()[3];  Value p2_83516 = c[0]; 
return ({ const Value t210756[] = {p2_83516, s2_83508, f3_83509, d_83510, w_83511}; call(G.head4_3759, undefined, t210756, uint32_t(5)); });
}
// extras 126945
Value w14348(const Call& c) { (void)c;      
return undefined;
}
// function 127148
Value w14374(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_83631 = c.fn->held_()[0]; const Value t_83632 = c.fn->held_()[1]; const bool late_83623 = truthy(c.fn->held_()[2]);  Value p3_83633 = c[0]; 
(void)({ const Value t211018 = p3_83633; ({ const Value t211019[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value((-0.36)), Value(0.34)})}), f14372(c2_83631, TX(13190), late_83623), G.INK6_3773, Value(0.008)}; invoke(t211018, NM(571), SITE(131670), t211019, uint32_t(4)); }); });
(void)({ const Value t211020 = p3_83633; ({ const Value t211021[] = {listed({listed({Value((-0.44)), Value(0.34)}), listed({Value(0.44), Value(0.34)}), listed({Value(0.0), Value(0.62)})}), f14372(TX(13191), TX(13192), late_83623), G.INK6_3773, Value(0.008)}; invoke(t211020, NM(571), SITE(131671), t211021, uint32_t(4)); }); });
if (truthy(t_83632)) {
(void)({ const Value t211022 = p3_83633; ({ const Value t211023[] = {t_83632, Value(0.0), Value(0.1), Value(0.15), TX(13193)}; invoke(t211022, NM(93), SITE(131672), t211023, uint32_t(5)); }); });
}
return undefined;
}
// P13 127508
Value w14407(const Call& c) { (void)c;     Value kind3_83810 = c[0]; Value out7_83811 = c[1]; Value sill3_83812 = c[2]; Value top2_83813 = c[3]; Value eng_83814 = c[4]; Value deg_83815 = c[5]; Value hz_83816 = c[6]; Value shake_83817 = c[7]; Value order3_83818 = c[8]; Value more7_83819 = c[9]; 
return ({ Obj* t211342 = object(10); t211342->put(NM(9), kind3_83810); t211342->put(NM(892), out7_83811); t211342->put(NM(503), sill3_83812); t211342->put(NM(38), top2_83813); t211342->put(NM(1805), eng_83814); t211342->put(NM(3168), deg_83815); t211342->put(NM(2405), hz_83816); t211342->put(NM(2078), shake_83817); t211342->put(NM(3169), order3_83818); copyInto(t211342, more7_83819); Value{t211342}; });
}
// bits 129832
Value w14571(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84774 = c[0]; Value v_84775 = c[1]; Value layer_84776 = c[2]; 
Value B8_84777 = get(self, NM(766), SITE(134324)); Value k_84778 = get(v_84775, NM(107), SITE(134325)); Value y_84779 = get(v_84775, NM(33), SITE(134326));
(void)({ const double t214353 = 1.0; set(x_84774, NM(135), Value(t214353), SITE(134327)); t214353; });
(void)({ const Value t214354 = TX(70); set(x_84774, NM(129), t214354, SITE(134328)); t214354; });
{ double i_84780 = 0.0;
for (; ({ double t214356 = i_84780; less(Value(t214356), lengthOf(B8_84777, SITE(134329)), 0); }); (void)(i_84780 = (i_84780 + 11.0))) {
if (less(element(B8_84777, (i_84780 + 9.0)), Value(0.0), 1)) {
{
Value X_84781 = ({ const Value t214357 = v_84775; ({ const Value t214358[] = {element(B8_84777, i_84780)}; invoke(t214357, NM(76), SITE(134330), t214358, uint32_t(1)); }); }); Value ty_84782 = element(B8_84777, (i_84780 + 8.0));
if (((less(X_84781, Value((-20.0)), 0) || less(X_84781, add(get(v_84775, NM(32), SITE(134331)), Value(20.0)), 1)) || !equal(Value((equal(ty_84782, get(G.BIT_3059, NM(716), SITE(134332))) ? 0.0 : 1.0)), layer_84776))) {
continue;
}
double Y_84783 = (num(y_84779) - (num(element(B8_84777, (i_84780 + 1.0))) * num(k_84778))); double a2_84784 = Jmax(1.0, (num(element(B8_84777, (i_84780 + 6.0))) * num(k_84778))); double b_84785 = Jmax(0.8, (num(element(B8_84777, (i_84780 + 7.0))) * num(k_84778)));
(void)({ const Value t214359 = x_84774; invoke(t214359, NM(54), SITE(134333), nullptr, uint32_t(0)); });
(void)({ const Value t214360 = x_84774; ({ const Value t214361[] = {X_84781, Value(Y_84783)}; invoke(t214360, NM(153), SITE(134334), t214361, uint32_t(2)); }); });
Value T4_84786 = ({ const Value t214362 = get(self, NM(248), SITE(134335)); truthy(t214362) ? t214362 : Value(function(w14572, "", 1, {}, 2)); });
(void)({ const Value t214363 = G.EDGE2_3848; set(x_84774, NM(131), t214363, SITE(134336)); t214363; });
(void)({ const double t214364 = 0.8; set(x_84774, NM(135), Value(t214364), SITE(134337)); t214364; });
(void)({ const Value t214368 = ((((equal(ty_84782, get(G.BIT_3059, NM(2925), SITE(134339))) || equal(ty_84782, get(G.BIT_3059, NM(550), SITE(134340)))) || equal(ty_84782, get(G.BIT_3059, NM(645), SITE(134341)))) || equal(ty_84782, get(G.BIT_3059, NM(2930), SITE(134342)))) ? ({ const Value t214365 = get(self, NM(990), SITE(134338)); truthy(t214365) ? t214365 : TX(3721); }) : ({ const Value t214366[] = {({ const Value t214367 = element(G.BITCOL_3877, ty_84782); truthy(t214367) ? t214367 : TX(3721); })}; call(T4_84786, undefined, t214366, uint32_t(1)); })); set(x_84774, NM(49), t214368, SITE(134343)); t214368; });
(void)({ const Value t214369 = x_84774; invoke(t214369, NM(132), SITE(134344), nullptr, uint32_t(0)); });
if (((equal(ty_84782, get(G.BIT_3059, NM(565), SITE(134345))) || equal(ty_84782, get(G.BIT_3059, NM(57), SITE(134346)))) || equal(ty_84782, get(G.BIT_3059, NM(513), SITE(134347))))) {
{
Value st4_84788 = element(B8_84777, (i_84780 + 9.0)); Value left_84789 = (equal(st4_84788, Value(2.0)) ? ({ const Value t214370[] = {Value(((2.3 - num(element(B8_84777, (i_84780 + 10.0)))) / 2.3))}; call(G.clamp18_3810, undefined, t214370, uint32_t(1)); }) : Value((equal(st4_84788, Value(3.0)) ? 0.0 : 1.0))); double tilt2_84790 = (equal(st4_84788, Value(1.0)) ? 1.0 : Jmax(0.13, (std::sqrt(num(left_84789)) * 0.9))); Value q2_84791 = element(B8_84777, (i_84780 + 4.0));
if (less(st4_84788, Value(1.0), 1)) {
{
if (equal(st4_84788, Value(2.0))) {
(void)({ const Value t214371 = x_84774; ({ const Value t214372[] = {Value(0.0), Value((a2_84784 * (1.0 - tilt2_84790)))}; invoke(t214371, NM(153), SITE(134348), t214372, uint32_t(2)); }); });
}
(void)({ const Value t214373 = x_84774; ({ const Value t214374[] = {Value((((std::cos(num(q2_84791)) * 0.5) * (1.0 - tilt2_84790)) * num(left_84789)))}; invoke(t214373, NM(526), SITE(134349), t214374, uint32_t(1)); }); });
}
}
if (equal(ty_84782, get(G.BIT_3059, NM(57), SITE(134350)))) {
{
(void)({ const Value t214375 = x_84774; ({ const Value t214376[] = {Value(1.0), Value(tilt2_84790)}; invoke(t214375, NM(128), SITE(134351), t214376, uint32_t(2)); }); });
(void)f4170(x_84774, Value(0.0), 0.0, a2_84784, (equal(st4_84788, Value(1.0)) ? (-num(q2_84791)) : (num(q2_84791) * 0.15)));
(void)({ const Value t214377 = x_84774; ({ const Value t214378[] = {TX(194)}; invoke(t214377, NM(134), SITE(134352), t214378, uint32_t(1)); }); });
(void)({ const Value t214379 = x_84774; invoke(t214379, NM(136), SITE(134353), nullptr, uint32_t(0)); });
(void)({ const Value t214380 = x_84774; invoke(t214380, NM(61), SITE(134354), nullptr, uint32_t(0)); });
continue;
}
}
if (equal(ty_84782, get(G.BIT_3059, NM(513), SITE(134355)))) {
{
(void)({ const Value t214381 = x_84774; ({ const Value t214382[] = {Value(0.0), Value(0.0), Value(a2_84784), Value((a2_84784 * tilt2_84790)), Value(0.0), Value(0.0), Value(G.TAU60_3804)}; invoke(t214381, NM(133), SITE(134356), t214382, uint32_t(7)); }); });
(void)({ const Value t214384 = ({ const Value t214383[] = {TX(220)}; call(T4_84786, undefined, t214383, uint32_t(1)); }); set(x_84774, NM(49), t214384, SITE(134357)); t214384; });
(void)({ const Value t214385 = x_84774; invoke(t214385, NM(134), SITE(134358), nullptr, uint32_t(0)); });
(void)({ const Value t214386 = x_84774; invoke(t214386, NM(136), SITE(134359), nullptr, uint32_t(0)); });
(void)({ const Value t214387 = x_84774; invoke(t214387, NM(132), SITE(134360), nullptr, uint32_t(0)); });
(void)({ const Value t214389 = ({ const Value t214388[] = {TX(3599)}; call(T4_84786, undefined, t214388, uint32_t(1)); }); set(x_84774, NM(49), t214389, SITE(134361)); t214389; });
(void)({ const Value t214390 = x_84774; ({ const Value t214391[] = {Value(0.66), Value(0.66)}; invoke(t214390, NM(128), SITE(134362), t214391, uint32_t(2)); }); });
}
}
(void)({ const Value t214392 = x_84774; ({ const Value t214393[] = {Value(0.0), Value(0.0), Value(a2_84784), Value((a2_84784 * tilt2_84790)), Value(0.0), Value(0.0), Value(G.TAU60_3804)}; invoke(t214392, NM(133), SITE(134363), t214393, uint32_t(7)); }); });
(void)({ const Value t214394 = x_84774; invoke(t214394, NM(134), SITE(134364), nullptr, uint32_t(0)); });
(void)({ const Value t214395 = x_84774; invoke(t214395, NM(136), SITE(134365), nullptr, uint32_t(0)); });
(void)({ const Value t214396 = x_84774; invoke(t214396, NM(132), SITE(134366), nullptr, uint32_t(0)); });
{ double n3_84792 = 0.0;
for (; (n3_84792 < 5.0); (n3_84792 = (n3_84792 + 1.0))) {
{
double e_84793 = ({ double t214399 = (equal(st4_84788, Value(1.0)) ? (-num(q2_84791)) : (num(q2_84791) * 0.15)); (t214399 + (({ double t214398 = n3_84792; (t214398 * G.TAU60_3804); }) / 5.0)); });
(void)({ const Value t214400 = x_84774; ({ const Value t214401[] = {Value(0.0), Value(0.0)}; invoke(t214400, NM(139), SITE(134367), t214401, uint32_t(2)); }); });
(void)({ const Value t214402 = x_84774; ({ const Value t214403[] = {Value(((std::cos(e_84793) * a2_84784) * 0.8)), Value((((std::sin(e_84793) * a2_84784) * 0.8) * tilt2_84790))}; invoke(t214402, NM(138), SITE(134368), t214403, uint32_t(2)); }); });
}
} }
(void)({ const double t214404 = 0.7; set(x_84774, NM(151), Value(t214404), SITE(134369)); t214404; });
(void)({ const Value t214405 = x_84774; invoke(t214405, NM(136), SITE(134370), nullptr, uint32_t(0)); });
(void)({ const Value t214406 = x_84774; invoke(t214406, NM(61), SITE(134371), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t214407 = x_84774; ({ const Value t214408[] = {Value((-num(element(B8_84777, (i_84780 + 4.0)))))}; invoke(t214407, NM(526), SITE(134372), t214408, uint32_t(1)); }); });
if (equal(ty_84782, get(G.BIT_3059, NM(716), SITE(134373)))) {
{
(void)({ const Value t214409 = x_84774; ({ const Value t214410[] = {Value(0.0), Value(0.0), Value(a2_84784), Value(0.0), Value(G.TAU60_3804)}; invoke(t214409, NM(146), SITE(134374), t214410, uint32_t(5)); }); });
(void)({ const Value t214411 = x_84774; ({ const Value t214412[] = {Value((a2_84784 * 0.55)), Value(0.0)}; invoke(t214411, NM(139), SITE(134375), t214412, uint32_t(2)); }); });
(void)({ const Value t214413 = x_84774; ({ const Value t214414[] = {Value(0.0), Value(0.0), Value((a2_84784 * 0.55)), Value(0.0), Value(G.TAU60_3804)}; invoke(t214413, NM(146), SITE(134376), t214414, uint32_t(5)); }); });
}
} else {
if (equal(ty_84782, get(G.BIT_3059, NM(228), SITE(134377)))) {
{
(void)({ const Value t214415 = x_84774; ({ const Value t214416[] = {Value((-a2_84784)), Value(0.0)}; invoke(t214415, NM(139), SITE(134378), t214416, uint32_t(2)); }); });
(void)({ const Value t214417 = x_84774; ({ const Value t214418[] = {Value((a2_84784 * 0.4)), Value((-b_84785))}; invoke(t214417, NM(138), SITE(134379), t214418, uint32_t(2)); }); });
(void)({ const Value t214419 = x_84774; ({ const Value t214420[] = {Value(a2_84784), Value((b_84785 * 0.6))}; invoke(t214419, NM(138), SITE(134380), t214420, uint32_t(2)); }); });
(void)({ const Value t214421 = x_84774; invoke(t214421, NM(137), SITE(134381), nullptr, uint32_t(0)); });
(void)({ const Value t214422 = TX(13264); set(x_84774, NM(131), t214422, SITE(134382)); t214422; });
(void)({ const double t214423 = 0.5; set(x_84774, NM(135), Value(t214423), SITE(134383)); t214423; });
}
} else {
if (equal(ty_84782, get(G.BIT_3059, NM(2925), SITE(134384)))) {
{
(void)({ const Value t214424 = x_84774; ({ const Value t214425[] = {Value((-a2_84784)), Value((-b_84785))}; invoke(t214424, NM(139), SITE(134385), t214425, uint32_t(2)); }); });
(void)({ const Value t214426 = x_84774; ({ const Value t214427[] = {Value((a2_84784 * 0.5)), Value(((-b_84785) * 0.7))}; invoke(t214426, NM(138), SITE(134386), t214427, uint32_t(2)); }); });
(void)({ const Value t214428 = x_84774; ({ const Value t214429[] = {Value(a2_84784), Value((b_84785 * 0.4))}; invoke(t214428, NM(138), SITE(134387), t214429, uint32_t(2)); }); });
(void)({ const Value t214430 = x_84774; ({ const Value t214431[] = {Value(((-a2_84784) * 0.4)), Value(b_84785)}; invoke(t214430, NM(138), SITE(134388), t214431, uint32_t(2)); }); });
(void)({ const Value t214432 = x_84774; invoke(t214432, NM(137), SITE(134389), nullptr, uint32_t(0)); });
}
} else {
if (equal(ty_84782, get(G.BIT_3059, NM(681), SITE(134390)))) {
{
(void)({ const Value t214433 = x_84774; ({ const Value t214434[] = {Value(((-a2_84784) * 0.5)), Value(0.0), Value((a2_84784 * 0.16)), Value(0.0), Value(G.TAU60_3804)}; invoke(t214433, NM(146), SITE(134391), t214434, uint32_t(5)); }); });
(void)({ const Value t214435 = x_84774; ({ const Value t214436[] = {Value(((-a2_84784) * 0.34)), Value(0.0)}; invoke(t214435, NM(139), SITE(134392), t214436, uint32_t(2)); }); });
(void)({ const Value t214437 = x_84774; ({ const Value t214438[] = {Value((a2_84784 * 0.3)), Value(0.0)}; invoke(t214437, NM(138), SITE(134393), t214438, uint32_t(2)); }); });
(void)({ const Value t214439 = x_84774; ({ const Value t214440[] = {Value(((a2_84784 * 0.52) + ((a2_84784 * 0.24) * std::cos((-0.8))))), Value(((a2_84784 * 0.24) * std::sin((-0.8))))}; invoke(t214439, NM(139), SITE(134394), t214440, uint32_t(2)); }); });
(void)({ const Value t214441 = x_84774; ({ const Value t214442[] = {Value((a2_84784 * 0.52)), Value(0.0), Value((a2_84784 * 0.24)), Value((-0.8)), Value(4.0), Value(true)}; invoke(t214441, NM(146), SITE(134395), t214442, uint32_t(6)); }); });
}
} else {
if (equal(ty_84782, get(G.BIT_3059, NM(3207), SITE(134396)))) {
{
(void)({ const Value t214443 = x_84774; ({ const Value t214444[] = {Value(((-a2_84784) * 0.5)), Value(((-b_84785) * 0.5)), Value(a2_84784), Value(b_84785)}; invoke(t214443, NM(227), SITE(134397), t214444, uint32_t(4)); }); });
(void)({ const Value t214445 = x_84774; ({ const Value t214446[] = {Value(((-a2_84784) * 0.5)), Value(((-b_84785) * 0.2))}; invoke(t214445, NM(139), SITE(134398), t214446, uint32_t(2)); }); });
(void)({ const Value t214447 = x_84774; ({ const Value t214448[] = {Value((a2_84784 * 0.5)), Value(((-b_84785) * 0.2))}; invoke(t214447, NM(138), SITE(134399), t214448, uint32_t(2)); }); });
}
} else {
if (equal(ty_84782, get(G.BIT_3059, NM(2930), SITE(134400)))) {
{
(void)({ const Value t214449 = x_84774; ({ const Value t214450[] = {Value(((-a2_84784) * 0.5)), Value((b_84785 * 0.5))}; invoke(t214449, NM(139), SITE(134401), t214450, uint32_t(2)); }); });
(void)({ const Value t214451 = x_84774; ({ const Value t214452[] = {Value(0.0), Value(((-b_84785) * 1.4)), Value((a2_84784 * 0.5)), Value((b_84785 * 0.5))}; invoke(t214451, NM(322), SITE(134402), t214452, uint32_t(4)); }); });
(void)({ const Value t214453 = x_84774; ({ const Value t214454[] = {Value(0.0), Value(((-b_84785) * 0.3)), Value(((-a2_84784) * 0.5)), Value((b_84785 * 0.5))}; invoke(t214453, NM(322), SITE(134403), t214454, uint32_t(4)); }); });
}
} else {
if (equal(ty_84782, get(G.BIT_3059, NM(645), SITE(134404)))) {
{
(void)({ const Value t214455 = x_84774; ({ const Value t214456[] = {Value(((-a2_84784) * 0.5)), Value(((-b_84785) * 0.5))}; invoke(t214455, NM(139), SITE(134405), t214456, uint32_t(2)); }); });
(void)({ const Value t214457 = x_84774; ({ const Value t214458[] = {Value((a2_84784 * 0.5)), Value(((-b_84785) * 0.05))}; invoke(t214457, NM(138), SITE(134406), t214458, uint32_t(2)); }); });
(void)({ const Value t214459 = x_84774; ({ const Value t214460[] = {Value((a2_84784 * 0.5)), Value((b_84785 * 0.2))}; invoke(t214459, NM(138), SITE(134407), t214460, uint32_t(2)); }); });
(void)({ const Value t214461 = x_84774; ({ const Value t214462[] = {Value(((-a2_84784) * 0.5)), Value((b_84785 * 0.5))}; invoke(t214461, NM(138), SITE(134408), t214462, uint32_t(2)); }); });
(void)({ const Value t214463 = x_84774; invoke(t214463, NM(137), SITE(134409), nullptr, uint32_t(0)); });
}
} else {
if (equal(ty_84782, get(G.BIT_3059, NM(1378), SITE(134410)))) {
{
(void)({ const Value t214464 = x_84774; ({ const Value t214465[] = {Value(((-a2_84784) * 0.5)), Value(0.0)}; invoke(t214464, NM(139), SITE(134411), t214465, uint32_t(2)); }); });
(void)({ const Value t214466 = x_84774; ({ const Value t214467[] = {Value(0.0), Value((-b_84785)), Value((a2_84784 * 0.5)), Value(((-b_84785) * 0.3))}; invoke(t214466, NM(322), SITE(134412), t214467, uint32_t(4)); }); });
(void)({ const Value t214468 = x_84774; ({ const Value t214469[] = {Value((a2_84784 * 0.42)), Value((b_84785 * 0.3))}; invoke(t214468, NM(138), SITE(134413), t214469, uint32_t(2)); }); });
(void)({ const Value t214470 = x_84774; ({ const Value t214471[] = {Value(0.0), Value((b_84785 * 0.5)), Value(((-a2_84784) * 0.5)), Value(0.0)}; invoke(t214470, NM(322), SITE(134414), t214471, uint32_t(4)); }); });
}
} else {
if (equal(ty_84782, get(G.BIT_3059, NM(1175), SITE(134415)))) {
{
(void)({ Value t214472 = element(B8_84777, (i_84780 + 4.0)); double t214473 = i_84780; f4167(x_84774, a2_84784, b_84785, t214472, t214473, k_84778, T4_84786, get(self, NM(1203), SITE(134416))); });
(void)({ const Value t214474 = x_84774; invoke(t214474, NM(61), SITE(134417), nullptr, uint32_t(0)); });
continue;
}
} else {
if (equal(ty_84782, get(G.BIT_3059, NM(3208), SITE(134418)))) {
{
(void)({ const Value t214475 = x_84774; ({ const Value t214476[] = {Value(((-a2_84784) * 0.5)), Value(0.0)}; invoke(t214475, NM(139), SITE(134419), t214476, uint32_t(2)); }); });
(void)({ const Value t214477 = x_84774; ({ const Value t214478[] = {Value(((-a2_84784) * 0.1)), Value(((-a2_84784) * 0.3)), Value((a2_84784 * 0.1)), Value(0.0)}; invoke(t214477, NM(322), SITE(134420), t214478, uint32_t(4)); }); });
(void)({ const Value t214479 = x_84774; ({ const Value t214480[] = {Value((a2_84784 * 0.3)), Value((a2_84784 * 0.2)), Value((a2_84784 * 0.5)), Value(((-a2_84784) * 0.05))}; invoke(t214479, NM(322), SITE(134421), t214480, uint32_t(4)); }); });
(void)({ const Value t214481 = TX(70); set(x_84774, NM(130), t214481, SITE(134422)); t214481; });
(void)({ const double t214482 = 1.4; set(x_84774, NM(135), Value(t214482), SITE(134423)); t214482; });
(void)({ const Value t214484 = ({ const Value t214483[] = {TX(2401)}; call(T4_84786, undefined, t214483, uint32_t(1)); }); set(x_84774, NM(131), t214484, SITE(134424)); t214484; });
(void)({ const Value t214485 = x_84774; invoke(t214485, NM(136), SITE(134425), nullptr, uint32_t(0)); });
(void)({ const Value t214486 = x_84774; invoke(t214486, NM(61), SITE(134426), nullptr, uint32_t(0)); });
continue;
}
} else {
(void)({ const Value t214487 = x_84774; ({ const Value t214488[] = {Value(((-a2_84784) * 0.5)), Value(((-b_84785) * 0.5)), Value(a2_84784), Value(b_84785)}; invoke(t214487, NM(227), SITE(134427), t214488, uint32_t(4)); }); });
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
(void)({ const Value t214489 = x_84774; invoke(t214489, NM(134), SITE(134428), nullptr, uint32_t(0)); });
(void)({ const Value t214490 = x_84774; invoke(t214490, NM(136), SITE(134429), nullptr, uint32_t(0)); });
(void)({ const Value t214491 = x_84774; invoke(t214491, NM(61), SITE(134430), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
// crush 130491
Value w14609(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh2_85101 = c[0]; 
Value f3_85102 = get(get(self, NM(571), SITE(135188)), NM(1738), SITE(135189));
if (truthy(({ const bool t215340 = less(f3_85102, Value(0.01), 0); t215340 ? Value(t215340) : get(sh2_85101, NM(605), SITE(135190)); }))) {
return null;
}
double nose_85103 = ((-num(get(sh2_85101, NM(11), SITE(135191)))) / 2.0); double l_85104 = ({ double t215341 = (num(get(sh2_85101, NM(11), SITE(135192))) * 0.27); Jmax(t215341, (num(f3_85102) * 1.6)); }); Value o_85105 = ({ const Value t215343 = self; Value t215342 = get(t215343, NM(1604), SITE(135193)); if (!truthy(t215342)) { t215342 = made(SHAPE(1214), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}); set(t215343, NM(1604), t215342, SITE(135194)); } t215342; });
(void)({ const double t215344 = (nose_85103 + l_85104); put(get(o_85105, NM(100), SITE(135195)), Value(0.0), Value(t215344)); t215344; });
(void)({ const Value t215345 = f3_85102; put(get(o_85105, NM(100), SITE(135196)), Value(1.0), t215345); t215345; });
(void)({ Value t215347 = get(o_85105, NM(100), SITE(135198)); ({ const double t215346 = (num(element(get(self, NM(72), SITE(135197)), 5.0)) * 9.0); put(t215347, Value(2.0), Value(t215346)); t215346; }); });
(void)({ Value t215349 = get(o_85105, NM(100), SITE(135200)); ({ const Value t215348 = get(self, NM(1091), SITE(135199)); put(t215349, Value(3.0), t215348); t215348; }); });
(void)({ Value t215356 = get(o_85105, NM(169), SITE(135206)); ({ const Value t215355 = (truthy(({ Value t215353; t215353 = ({ const Value t215354 = get(sh2_85101, NM(552), SITE(135204)); if (t215354.none()) goto L215352; lengthOf(t215354, SITE(135205)); }); L215352: t215353; })) ? ({ const Value t215350 = global(NM(39), SITE(135201)); ({ Arr* t215351 = array(1); spread(t215351, get(sh2_85101, NM(552), SITE(135202))); const Value t215351r = invoke(t215350, NM(251), SITE(135203), t215351->a, uint32_t(t215351->n)); keep(t215351); t215351r; }); }) : Value((nose_85103 + 0.8))); put(t215356, Value(0.0), t215355); t215355; }); });
(void)({ Value t215358 = get(o_85105, NM(169), SITE(135209)); ({ const Value t215357 = get(get(self, NM(99), SITE(135207)), NM(97), SITE(135208)); put(t215358, Value(1.0), t215357); t215357; }); });
(void)({ const double t215359 = nose_85103; put(get(o_85105, NM(169), SITE(135210)), Value(2.0), Value(t215359)); t215359; });
(void)({ Value t215361 = get(o_85105, NM(169), SITE(135212)); ({ const Value t215360 = get(sh2_85101, NM(155), SITE(135211)); put(t215361, Value(3.0), t215360); t215360; }); });
return o_85105;
}
// function 131861
Value w14758(const Call& c) { Globals& G = *now_; (void)c;   const Value i_85752 = c.fn->held_()[0];  Value b2_85769 = c[0]; 
return ({ Value t217274 = get(b2_85769, NM(3296), SITE(137145)); double t217275 = num(get(get(b2_85769, NM(2224), SITE(137146)), NM(78), SITE(137147))); f4207(t217274, Value(t217275), made(SHAPE(613), {Value(17.0), (equal(Value(num(get(get(b2_85769, NM(2224), SITE(137149)), NM(78), SITE(137150)))), i_85752) ? get(G.C_113, NM(60), SITE(137148)) : TX(13306))})); });
}
// n3 131975
Value f14776(Value m3_85823, bool ft_85816) { 
return (ft_85816 ? add(({ const Value t217421 = Value((num(m3_85823) * 3.2808)); ({ const Value t217422[] = {Value(1.0)}; invoke(t217421, NM(145), SITE(137306), t217422, uint32_t(1)); }); }), TX(1694)) : add(({ const Value t217423 = m3_85823; ({ const Value t217424[] = {Value(2.0)}; invoke(t217423, NM(145), SITE(137307), t217424, uint32_t(1)); }); }), TX(1586)));
}
// seated 132853
Value w14841(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_86020 = c[0]; 
return ({ const Value t218391 = get(self, NM(512), SITE(138220)); const Value t218392 = get(c2_86020, NM(877), SITE(138221)); Value t218390 = element(t218391, t218392); if (!truthy(t218390)) { t218390 = made(SHAPE(2075), {Value(({ double t218395 = (less(({ const Value t218393 = self; invoke(t218393, NM(1274), SITE(138222), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t218395 * (0.15 + (0.7 * num(({ const Value t218394 = self; invoke(t218394, NM(1274), SITE(138223), nullptr, uint32_t(0)); }))))); })), Value((0.2 + (0.6 * num(({ const Value t218396 = self; invoke(t218396, NM(1274), SITE(138224), nullptr, uint32_t(0)); })))))}); put(t218391, t218392, t218390); } t218390; });
}
// chain 133003
Value w14877(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_86116 = get(get(self, NM(155), SITE(138564)), NM(3375), SITE(138565)); Value to_86117 = (equal(({ Value t218712; t218712 = ({ const Value t218713 = get(get(self, NM(155), SITE(138569)), NM(392), SITE(138570)); if (t218713.none()) goto L218711; get(t218713, NM(3385), SITE(138571)); }); L218711: t218712; }), c2_86116) ? get(get(self, NM(155), SITE(138566)), NM(392), SITE(138567)) : get(c2_86116, NM(3384), SITE(138568)));
if (equal(c2_86116, get(self, NM(3375), SITE(138572)))) {
{
if (!equal(to_86117, get(self, NM(479), SITE(138573)))) {
{
(void)({ const Value t218714 = get(self, NM(892), SITE(138574)); invoke(t218714, NM(3313), SITE(138575), nullptr, uint32_t(0)); });
(void)({ const Value t218715 = get(self, NM(892), SITE(138576)); ({ const Value t218716[] = {({ const Value t218717 = to_86117; set(self, NM(479), t218717, SITE(138577)); t218717; })}; invoke(t218715, NM(3386), SITE(138578), t218716, uint32_t(1)); }); });
}
}
return undefined;
}
}
(void)({ const Value t218718 = c2_86116; set(self, NM(3375), t218718, SITE(138579)); t218718; });
(void)({ const Value t218719 = to_86117; set(self, NM(479), t218719, SITE(138580)); t218719; });
(void)({ const Value t218720 = null; set(self, NM(540), t218720, SITE(138581)); t218720; });
(void)({ const Value t218721 = Value(object()); set(self, NM(465), t218721, SITE(138582)); t218721; });
(void)({ const Value t218722 = get(self, NM(1323), SITE(138583)); ({ const Value t218723[] = {Value(function(w14878, "", 1, {}, 2))}; invoke(t218722, NM(12), SITE(138584), t218723, uint32_t(1)); }); });

(void)({ const Value t218724 = f14879(0.0, c2_86116); set(self, NM(892), t218724, SITE(138585)); t218724; });
Value lim__86120 = ({ const Value t218725 = c2_86116; invoke(t218725, NM(3387), SITE(138586), nullptr, uint32_t(0)); });
(void)({ const double t218726 = (-12.0); set(get(lim__86120, NM(3388), SITE(138587)), NM(470), Value(t218726), SITE(138588)); t218726; });
(void)({ const double t218727 = 8.0; set(get(lim__86120, NM(628), SITE(138589)), NM(470), Value(t218727), SITE(138590)); t218727; });
(void)({ const double t218728 = 8.0; set(get(lim__86120, NM(1750), SITE(138591)), NM(470), Value(t218728), SITE(138592)); t218728; });
(void)({ const double t218729 = 0.004; set(get(lim__86120, NM(3389), SITE(138593)), NM(470), Value(t218729), SITE(138594)); t218729; });
(void)({ const double t218730 = 0.22; set(get(lim__86120, NM(3390), SITE(138595)), NM(470), Value(t218730), SITE(138596)); t218730; });
(void)({ const Value t218731 = f14880(TX(13482), 16000.0, c2_86116); set(self, NM(248), t218731, SITE(138597)); t218731; });
Value cut3_86121 = f14880(TX(13483), 110.0, c2_86116);
(void)({ const Value t218732 = f14879(1.0, c2_86116); set(self, NM(173), t218732, SITE(138598)); t218732; });
(void)({ const Value t218733 = get(self, NM(173), SITE(138599)); ({ const Value t218734[] = {cut3_86121}; invoke(t218733, NM(3386), SITE(138600), t218734, uint32_t(1)); }); });
(void)({ const Value t218735 = f14879(1.0, c2_86116); set(self, NM(508), t218735, SITE(138601)); t218735; });
(void)({ const Value t218736 = get(self, NM(508), SITE(138602)); ({ const Value t218737[] = {cut3_86121}; invoke(t218736, NM(3386), SITE(138603), t218737, uint32_t(1)); }); });
(void)({ const Value t218738 = cut3_86121; ({ const Value t218739[] = {get(self, NM(248), SITE(138604))}; invoke(t218738, NM(3386), SITE(138605), t218739, uint32_t(1)); }); });
(void)({ const Value t218740 = get(self, NM(248), SITE(138606)); ({ const Value t218741[] = {lim__86120}; invoke(t218740, NM(3386), SITE(138607), t218741, uint32_t(1)); }); });
(void)({ const Value t218742 = lim__86120; ({ const Value t218743[] = {get(self, NM(892), SITE(138608))}; invoke(t218742, NM(3386), SITE(138609), t218743, uint32_t(1)); }); });
(void)({ const Value t218744 = get(self, NM(892), SITE(138610)); ({ const Value t218745[] = {to_86117}; invoke(t218744, NM(3386), SITE(138611), t218745, uint32_t(1)); }); });
Value d_86122 = ({ const Value t218746 = c2_86116; ({ const Value t218747[] = {Value(0.3)}; invoke(t218746, NM(3391), SITE(138612), t218747, uint32_t(1)); }); }); Value l_86123 = f14880(TX(13482), 2100.0, c2_86116); Value e_86124 = f14879(0.2, c2_86116);
(void)({ const double t218748 = 0.094; set(get(d_86122, NM(3392), SITE(138613)), NM(470), Value(t218748), SITE(138614)); t218748; });
(void)({ const Value t218749 = get(self, NM(173), SITE(138615)); ({ const Value t218750[] = {d_86122}; invoke(t218749, NM(3386), SITE(138616), t218750, uint32_t(1)); }); });
(void)({ const Value t218751 = d_86122; ({ const Value t218752[] = {l_86123}; invoke(t218751, NM(3386), SITE(138617), t218752, uint32_t(1)); }); });
(void)({ const Value t218753 = l_86123; ({ const Value t218754[] = {e_86124}; invoke(t218753, NM(3386), SITE(138618), t218754, uint32_t(1)); }); });
(void)({ const Value t218755 = e_86124; ({ const Value t218756[] = {cut3_86121}; invoke(t218755, NM(3386), SITE(138619), t218756, uint32_t(1)); }); });
Value fb2_86125 = f14879(0.42, c2_86116);
(void)({ const Value t218757 = l_86123; ({ const Value t218758[] = {fb2_86125}; invoke(t218757, NM(3386), SITE(138620), t218758, uint32_t(1)); }); });
(void)({ const Value t218759 = fb2_86125; ({ const Value t218760[] = {d_86122}; invoke(t218759, NM(3386), SITE(138621), t218760, uint32_t(1)); }); });
(void)({ const Value t218761 = f14879(1.0, c2_86116); set(self, NM(263), t218761, SITE(138622)); t218761; });
(void)({ const Value t218762 = get(self, NM(263), SITE(138623)); ({ const Value t218763[] = {get(self, NM(173), SITE(138624))}; invoke(t218762, NM(3386), SITE(138625), t218763, uint32_t(1)); }); });
Value w_86126 = ({ const Value t218764 = c2_86116; ({ const Value t218765[] = {Value(0.05)}; invoke(t218764, NM(3391), SITE(138626), t218765, uint32_t(1)); }); }); Value a2_86127 = f14879(0.55, c2_86116); Value b_86128 = f14879((-0.55), c2_86116); Value m3_86129 = ({ const Value t218766 = c2_86116; ({ const Value t218767[] = {Value(2.0)}; invoke(t218766, NM(3393), SITE(138627), t218767, uint32_t(1)); }); });
(void)({ const double t218768 = 0.0127; set(get(w_86126, NM(3392), SITE(138628)), NM(470), Value(t218768), SITE(138629)); t218768; });
(void)({ const Value t218769 = get(self, NM(263), SITE(138630)); ({ const Value t218770[] = {w_86126}; invoke(t218769, NM(3386), SITE(138631), t218770, uint32_t(1)); }); });
(void)({ const Value t218771 = w_86126; ({ const Value t218772[] = {a2_86127}; invoke(t218771, NM(3386), SITE(138632), t218772, uint32_t(1)); }); });
(void)({ const Value t218773 = w_86126; ({ const Value t218774[] = {b_86128}; invoke(t218773, NM(3386), SITE(138633), t218774, uint32_t(1)); }); });
(void)({ const Value t218775 = a2_86127; ({ const Value t218776[] = {m3_86129, Value(0.0), Value(0.0)}; invoke(t218775, NM(3386), SITE(138634), t218776, uint32_t(3)); }); });
(void)({ const Value t218777 = b_86128; ({ const Value t218778[] = {m3_86129, Value(0.0), Value(1.0)}; invoke(t218777, NM(3386), SITE(138635), t218778, uint32_t(3)); }); });
(void)({ const Value t218779 = m3_86129; ({ const Value t218780[] = {get(self, NM(173), SITE(138636))}; invoke(t218779, NM(3386), SITE(138637), t218780, uint32_t(1)); }); });
return undefined;
}
// function 133314
Value w14970(const Call& c) { Globals& G = *now_; (void)c;     Value e_86277 = c[0]; 
return Value((({ Value t219584 = ({ Value t219581 = ({ const Value t219578 = e_86277; ({ const Value t219579[] = {TX(13503)}; invoke(t219578, NM(6), SITE(139167), t219579, uint32_t(1)); }); }); add(t219581, ({ const Value t219580[] = {e_86277, TX(13504)}; call(G.at9_3975, undefined, t219580, uint32_t(2)); })); }); (num(t219584) * num(({ Value t219583 = ({ Value t219582 = get(e_86277, NM(223), SITE(139168)); add(t219582, get(e_86277, NM(3415), SITE(139169))); }); add(t219583, Value((0.2 * num(get(e_86277, NM(292), SITE(139170)))))); }))); }) * 0.7));
}
// function 133410
Value w15059(const Call& c) { Globals& G = *now_; (void)c;     Value e_86366 = c[0]; 
return Value((({ double t220247 = ({ Value t220244 = (equal(get(e_86366, NM(62), SITE(139461)), TX(57)) ? ({ const Value t220240[] = {e_86366, TX(1895), TX(7215), TX(13509), TX(13543), TX(13510), TX(13544)}; call(G.at9_3975, undefined, t220240, uint32_t(7)); }) : Value((0.5 * num(({ const Value t220241[] = {e_86366, TX(13517), TX(13519), TX(1760)}; call(G.at9_3975, undefined, t220241, uint32_t(4)); }))))); (num(t220244) * num(add(({ const Value t220242 = e_86366; ({ const Value t220243[] = {Value(1300.0)}; invoke(t220242, NM(173), SITE(139462), t220243, uint32_t(1)); }); }), Value(0.3)))); }); (t220247 * num(({ Value t220246 = ({ Value t220245 = get(e_86366, NM(3414), SITE(139463)); add(t220245, get(e_86366, NM(3415), SITE(139464))); }); add(t220246, Value((0.3 * num(get(e_86366, NM(223), SITE(139465)))))); }))); }) * 0.7));
}
// function 133447
Value w15095(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_86401 = c.fn->held_()[0]; const Value b_86402 = c.fn->held_()[1]; const Value t_86403 = c.fn->held_()[2];  Value e_86404 = c[0]; 
return Value(({ double t220466 = ({ Value t220464 = ({ const Value t220462[] = {e_86404, a2_86401, b_86402, Value(0.4)}; call(G.hours_3976, undefined, t220462, uint32_t(4)); }); (num(t220464) * num(({ const Value t220463[] = {get(e_86404, NM(70), SITE(139581)), t_86403, add(t_86403, Value(5.0))}; call(G.up3_3973, undefined, t220463, uint32_t(3)); }))); }); (t220466 * (1.0 - num(({ const Value t220465[] = {Value((num(get(e_86404, NM(69), SITE(139582))) * 4.0))}; call(G.lim3_3972, undefined, t220465, uint32_t(1)); })))); }));
}
// function 133568
Value w15157(const Call& c) { (void)c;     Value e_86472 = c[0]; 
return Value(({ double t220762 = ({ double t220761 = ({ double t220758 = ({ bool t220755 = less(get(e_86472, NM(155), SITE(139719)), Value(1200.0), 1); (double(t220755) * num(get(e_86472, NM(816), SITE(139720)))); }); (t220758 * num(({ const Value t220756 = e_86472; ({ const Value t220757[] = {Value(355.0), Value(125.0), Value(20.0)}; invoke(t220756, NM(368), SITE(139721), t220757, uint32_t(3)); }); }))); }); (t220761 * num(({ const Value t220759 = e_86472; ({ const Value t220760[] = {Value(5.0), Value(25.0)}; invoke(t220759, NM(350), SITE(139722), t220760, uint32_t(2)); }); }))); }); (t220762 * (less(get(e_86472, NM(70), SITE(139723)), Value((-3.0)), 1) ? 0.5 : 0.12)); }));
}
// function 133599
Value w15185(const Call& c) { (void)c;     Value e_86500 = c[0]; 
return Value((({ Value t220959 = ({ const Value t220955 = e_86500; ({ const Value t220956[] = {TX(185)}; invoke(t220955, NM(6), SITE(139829), t220956, uint32_t(1)); }); }); (num(t220959) * num(({ const Value t220957 = e_86500; ({ const Value t220958[] = {Value((-5.0)), Value(0.0)}; invoke(t220957, NM(350), SITE(139830), t220958, uint32_t(2)); }); }))); }) * 1.2));
}
// function 133631
Value w15215(const Call& c) { (void)c;     Value e_86530 = c[0]; 
return Value(({ double t221127 = ({ double t221125 = (0.4 * num(({ const Value t221121 = e_86530; ({ const Value t221122[] = {TX(168), TX(97), TX(13171)}; invoke(t221121, NM(6), SITE(139932), t221122, uint32_t(3)); }); }))); (t221125 + (0.7 * num(({ const Value t221123 = e_86530; ({ const Value t221124[] = {Value(1500.0)}; invoke(t221123, NM(173), SITE(139933), t221124, uint32_t(1)); }); })))); }); (t221127 * ({ double t221126 = (0.4 + (0.8 * num(get(e_86530, NM(3415), SITE(139934))))); (t221126 + (0.9 * num(get(e_86530, NM(292), SITE(139935))))); })); }));
}
// sense 133722
Value w15275(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_86593 = c[0]; 
const Value t221579 = o_86593; needObject(t221579); Value land_86594 = get(t221579, NM(62), SITE(140205)); Value t221580 = get(t221579, NM(465), SITE(140206)); if (t221580.undef()) t221580 = Value(object()); Value a2_86595 = t221580; Value t221581 = get(t221579, NM(68), SITE(140207)); if (t221581.undef()) t221581 = Value(12.0); Value hour_86596 = t221581; Value t221582 = get(t221579, NM(223), SITE(140208)); if (t221582.undef()) t221582 = Value(160.0); Value day17_86597 = t221582; Value t221583 = get(t221579, NM(368), SITE(140209)); if (t221583.undef()) t221583 = Value(2026.0); Value year_86598 = t221583; Value region2_86599 = (truthy(({ const Value t221588 = get(a2_86595, NM(348), SITE(140211)); !truthy(t221588) ? t221588 : Value(({ Value t221587 = ({ Value t221585; t221585 = ({ const Value t221586 = element(G.TAG_3997, land_86594); if (t221586.none()) goto L221584; element(t221586, get(a2_86595, NM(348), SITE(140212))); }); L221584: t221585; }); !equal(t221587, ({ 0.0; undefined; })); })); })) ? get(a2_86595, NM(348), SITE(140210)) : element(G.HOME3_3998, land_86594)); Value h4_86600 = ({ const Value t221589 = get(a2_86595, NM(338), SITE(140213)); !t221589.none() ? t221589 : Value(300.0); }); Value tags_86601 = ({ const Value t221590[] = {({ const Value t221595 = ({ const Value t221594 = ({ Value t221592; t221592 = ({ const Value t221593 = element(G.TAG_3997, land_86594); if (t221593.none()) goto L221591; element(t221593, region2_86599); }); L221591: t221592; }); truthy(t221594) ? t221594 : TX(26); }); ({ const Value t221596[] = {TX(183)}; invoke(t221595, NM(45), SITE(140214), t221596, uint32_t(1)); }); })}; construct(global(NM(428), SITE(140215)), t221590, uint32_t(1)); });
if ((equal(land_86594, TX(19)) || (equal(region2_86599, TX(162)) && equal(land_86594, TX(12))))) {
{
if (less(h4_86600, Value(1950.0), 1)) {
(void)({ const Value t221597 = tags_86601; ({ const Value t221598[] = {TX(1708)}; invoke(t221597, NM(471), SITE(140216), t221598, uint32_t(1)); }); });
}
if (less(h4_86600, Value(1300.0), 0)) {
(void)({ const Value t221599 = tags_86601; ({ const Value t221600[] = {TX(13492)}; invoke(t221599, NM(471), SITE(140217), t221600, uint32_t(1)); }); });
}
if (less(h4_86600, Value(2300.0), 1)) {
(void)({ const Value t221601 = tags_86601; ({ const Value t221602[] = {TX(1654)}; invoke(t221601, NM(471), SITE(140218), t221602, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t221605 = get(a2_86595, NM(66), SITE(140219)); !truthy(t221605) ? t221605 : Value(!truthy(({ const Value t221603 = tags_86601; ({ const Value t221604[] = {TX(97)}; invoke(t221603, NM(10), SITE(140220), t221604, uint32_t(1)); }); }))); }))) {
(void)({ const Value t221606 = tags_86601; ({ const Value t221607[] = {TX(97)}; invoke(t221606, NM(432), SITE(140221), t221607, uint32_t(1)); }); });
}
double doy_86602 = (Jmod((Jmod((num(add(day17_86597, Value(std::floor((num(hour_86596) / 24.0))))) - 1.0), 365.0) + 365.0), 365.0) + 1.0); double hr_86603 = Jmod((Jmod(num(hour_86596), 24.0) + 24.0), 24.0); Value sun_86604 = ({ const Value t221614 = get(o_86593, NM(222), SITE(140222)); !t221614.none() ? t221614 : Value((truthy(({ Value t221612; t221612 = ({ const Value t221613 = get(o_86593, NM(90), SITE(140228)); if (t221613.none()) goto L221611; get(t221613, NM(287), SITE(140229)); }); L221611: t221612; })) ? ({ Value t221610 = get(get(({ const Value t221608 = get(o_86593, NM(90), SITE(140223)); ({ const Value t221609[] = {hour_86596}; invoke(t221608, NM(287), SITE(140224), t221609, uint32_t(1)); }); }), NM(222), SITE(140225)), NM(290), SITE(140226)); (num(t221610) * G.DEG_3996); }) : (less(get(o_86593, NM(179), SITE(140227)), Value(0.55), 1) ? (-20.0) : 35.0))); }); bool am_86605 = (truthy(get(o_86593, NM(246), SITE(140230))) ? (hr_86603 < 12.5) : (hr_86603 < 12.8)); Value rain2_86606 = ({ const Value t221615[] = {((({ Value t221619 = get(a2_86595, NM(466), SITE(140234)); !equal(t221619, ({ 0.0; undefined; })); }) && !truthy(get(a2_86595, NM(427), SITE(140235)))) ? ({ const Value t221616 = get(a2_86595, NM(69), SITE(140231)); !t221616.none() ? t221616 : Value(0.0); }) : ({ const Value t221618 = ({ const Value t221617 = get(a2_86595, NM(69), SITE(140232)); !t221617.none() ? t221617 : get(o_86593, NM(69), SITE(140233)); }); !t221618.none() ? t221618 : Value(0.0); }))}; call(G.lim4_3994, undefined, t221615, uint32_t(1)); });
if (less(rain2_86606, Value(0.08), 1)) {
{
(void)({ const Value t221620 = get(self, NM(93), SITE(140236)); set(self, NM(3420), t221620, SITE(140237)); t221620; });
(void)({ const bool t221621 = true; set(self, NM(3421), Value(t221621), SITE(140238)); t221621; });
}
}
Value S37_86607 = self; Value dayly_86608 = ({ const Value t221622[] = {sun_86604, Value((-3.0)), Value(6.0)}; call(G.up4_3995, undefined, t221622, uint32_t(3)); }); Value E2_86609 = made(SHAPE(2084), {land_86594, region2_86599, tags_86601, Value(doy_86602), Value(hr_86603), sun_86604, Value((am_86605 ? 1.0 : 0.0)), Value((less(sun_86604, Value(38.0), 1) || (((hr_86603 > 11.0) && (hr_86603 < 15.5)) && less(sun_86604, Value(12.0), 1)))), h4_86600, ({ const Value t221624 = ({ const Value t221623 = get(a2_86595, NM(70), SITE(140239)); !t221623.none() ? t221623 : get(o_86593, NM(70), SITE(140240)); }); !t221624.none() ? t221624 : Value(15.0); }), (less(get(a2_86595, NM(856), SITE(140241)), Value(0.5), 1) ? Value(0.0) : rain2_86606), (less(get(a2_86595, NM(856), SITE(140242)), Value(0.5), 1) ? rain2_86606 : Value(0.0)), ({ const Value t221629 = ({ const Value t221627 = ({ const Value t221625 = get(self, NM(3421), SITE(140243)); !truthy(t221625) ? t221625 : Value(less(rain2_86606, Value(0.06), 0)); }); !truthy(t221627) ? t221627 : Value((({ Value t221626 = get(self, NM(93), SITE(140244)); (num(t221626) - num(get(self, NM(3420), SITE(140245)))); }) < 600.0)); }); !truthy(t221629) ? t221629 : Value((({ Value t221628 = get(self, NM(93), SITE(140246)); (num(t221628) - num(get(self, NM(3420), SITE(140247)))); }) > 4.0)); }), ({ const Value t221630[] = {({ const Value t221631 = get(a2_86595, NM(816), SITE(140248)); !t221631.none() ? t221631 : Value(0.0); })}; call(G.lim4_3994, undefined, t221630, uint32_t(1)); }), ({ const Value t221632 = get(a2_86595, NM(285), SITE(140249)); !t221632.none() ? t221632 : Value(3.0); }), ({ const Value t221633[] = {({ const Value t221634 = get(a2_86595, NM(1187), SITE(140250)); !t221634.none() ? t221634 : Value(0.0); })}; call(G.lim4_3994, undefined, t221633, uint32_t(1)); }), ({ const Value t221635[] = {({ const Value t221636 = get(a2_86595, NM(163), SITE(140251)); !t221636.none() ? t221636 : Value(0.0); })}; call(G.lim4_3994, undefined, t221635, uint32_t(1)); }), ({ const Value t221637 = get(a2_86595, NM(1154), SITE(140252)); !t221637.none() ? t221637 : Value(0.0); }), Value((!!truthy(get(a2_86595, NM(427), SITE(140253))) && !(equal(land_86594, TX(1553)) && !equal(({ Value t221639; t221639 = ({ const Value t221641 = ({ const Value t221640 = get(o_86593, NM(90), SITE(140254)); if (t221640.none()) goto L221638; get(t221640, NM(62), SITE(140255)); }); if (t221641.none()) goto L221638; const Value t221642 = get(t221641, NM(1753), SITE(140256)); if (t221642.none()) goto L221638; ({ const Value t221643[] = {get(o_86593, NM(90), SITE(140257)), get(self, NM(1680), SITE(140258))}; call(t221642, t221641, t221643, uint32_t(2)); }); }); L221638: t221639; }), TX(636))))), (equal(land_86594, TX(1553)) ? ({ const Value t221650 = ({ Value t221645; t221645 = ({ const Value t221647 = ({ const Value t221646 = get(o_86593, NM(90), SITE(140259)); if (t221646.none()) goto L221644; get(t221646, NM(62), SITE(140260)); }); if (t221647.none()) goto L221644; const Value t221648 = get(t221647, NM(1753), SITE(140261)); if (t221648.none()) goto L221644; ({ const Value t221649[] = {get(o_86593, NM(90), SITE(140262)), get(self, NM(1680), SITE(140263))}; call(t221648, t221647, t221649, uint32_t(2)); }); }); L221644: t221645; }); truthy(t221650) ? t221650 : TX(26); }) : TX(26)), dayly_86608, ({ const Value t221651[] = {Value((-num(sun_86604))), Value(5.0), Value(11.0)}; call(G.up4_3995, undefined, t221651, uint32_t(3)); }), Value((am_86605 ? 0.0 : ({ Value t221654 = ({ const Value t221652[] = {sun_86604, Value((-10.0)), Value((-3.0))}; call(G.up4_3995, undefined, t221652, uint32_t(3)); }); (num(t221654) * (1.0 - num(({ const Value t221653[] = {sun_86604, Value(5.0), Value(12.0)}; call(G.up4_3995, undefined, t221653, uint32_t(3)); })))); }))), Value((am_86605 ? ({ Value t221657 = ({ const Value t221655[] = {sun_86604, Value((-11.0)), Value((-4.0))}; call(G.up4_3995, undefined, t221655, uint32_t(3)); }); (num(t221657) * (1.0 - num(({ const Value t221656[] = {sun_86604, Value(8.0), Value(18.0)}; call(G.up4_3995, undefined, t221656, uint32_t(3)); })))); }) : 0.0)), ({ const Value t221661 = ({ const Value t221658[] = {({ const Value t221659 = global(NM(486), SITE(140264)); ({ const Value t221660[] = {year_86598, Value(0.0), Value(doy_86602)}; invoke(t221659, NM(487), SITE(140265), t221660, uint32_t(3)); }); })}; construct(global(NM(486), SITE(140266)), t221658, uint32_t(1)); }); invoke(t221661, NM(3426), SITE(140267), nullptr, uint32_t(0)); }), Value(function(w15276, "sees", 2, {S37_86607}, 2)), Value(equal(({ const Value t221665 = ({ const Value t221662[] = {({ const Value t221663 = global(NM(486), SITE(140268)); ({ const Value t221664[] = {year_86598, Value(0.0), Value(doy_86602)}; invoke(t221663, NM(487), SITE(140269), t221664, uint32_t(3)); }); })}; construct(global(NM(486), SITE(140270)), t221662, uint32_t(1)); }); invoke(t221665, NM(3426), SITE(140271), nullptr, uint32_t(0)); }), Value(0.0))), ({ const Value t221666 = S37_86607; ({ const Value t221667[] = {TX(167), Value(900.0)}; invoke(t221666, NM(3427), SITE(140272), t221667, uint32_t(2)); }); }), Value(function(w15277, "at", 0, {tags_86601}, 2)), Value(function(w15279, "sun_", 2, {sun_86604}, 2)), Value(function(w15280, "year", 2, {Value(doy_86602)}, 2)), Value(function(w15281, "near", 1, {S37_86607}, 2)), Value(function(w15282, "wave", 1, {S37_86607}, 2))});
(void)({ const double t221675 = (truthy(({ const Value t221673 = E2_86609; ({ const Value t221674[] = {TX(13550), TX(1569)}; invoke(t221673, NM(6), SITE(140275), t221674, uint32_t(2)); }); })) ? 1.0 : (truthy(({ const Value t221672 = ({ const Value t221668 = E2_86609; ({ const Value t221669[] = {TX(177), TX(1573)}; invoke(t221668, NM(6), SITE(140273), t221669, uint32_t(2)); }); }); !truthy(t221672) ? t221672 : Value(!truthy(({ const Value t221670 = E2_86609; ({ const Value t221671[] = {TX(97)}; invoke(t221670, NM(6), SITE(140274), t221671, uint32_t(1)); }); }))); })) ? 0.5 : 0.0)); set(E2_86609, NM(514), Value(t221675), SITE(140276)); t221675; });
(void)({ const bool t221676 = less(get(E2_86609, NM(816), SITE(140277)), Value(0.5), 1); set(E2_86609, NM(3428), Value(t221676), SITE(140278)); t221676; });
(void)({ const Value t221699 = (truthy(({ const Value t221697 = tags_86601; ({ const Value t221698[] = {TX(13551)}; invoke(t221697, NM(10), SITE(140287), t221698, uint32_t(1)); }); })) ? TX(13551) : (truthy(({ const Value t221695 = tags_86601; ({ const Value t221696[] = {TX(152)}; invoke(t221695, NM(10), SITE(140286), t221696, uint32_t(1)); }); })) ? TX(152) : (truthy(({ const Value t221693 = tags_86601; ({ const Value t221694[] = {TX(97)}; invoke(t221693, NM(10), SITE(140285), t221694, uint32_t(1)); }); })) ? TX(97) : (truthy(({ const bool t221692 = (equal(land_86594, TX(19)) || (equal(region2_86599, TX(162)) && equal(land_86594, TX(12)))); t221692 ? Value(t221692) : ({ const Value t221690 = tags_86601; ({ const Value t221691[] = {TX(13486)}; invoke(t221690, NM(10), SITE(140284), t221691, uint32_t(1)); }); }); })) ? TX(13499) : (truthy(({ const Value t221688 = tags_86601; ({ const Value t221689[] = {TX(1617)}; invoke(t221688, NM(10), SITE(140283), t221689, uint32_t(1)); }); })) ? TX(1617) : (truthy(({ const Value t221687 = ({ const Value t221684 = ({ const Value t221681 = ({ const Value t221677 = tags_86601; ({ const Value t221678[] = {TX(1708)}; invoke(t221677, NM(10), SITE(140279), t221678, uint32_t(1)); }); }); !truthy(t221681) ? t221681 : Value(!truthy(({ const Value t221679 = tags_86601; ({ const Value t221680[] = {TX(191)}; invoke(t221679, NM(10), SITE(140280), t221680, uint32_t(1)); }); }))); }); truthy(t221684) ? t221684 : ({ const Value t221682 = tags_86601; ({ const Value t221683[] = {TX(7380)}; invoke(t221682, NM(10), SITE(140281), t221683, uint32_t(1)); }); }); }); truthy(t221687) ? t221687 : ({ const Value t221685 = tags_86601; ({ const Value t221686[] = {TX(1904)}; invoke(t221685, NM(10), SITE(140282), t221686, uint32_t(1)); }); }); })) ? TX(1708) : TX(191))))))); set(E2_86609, NM(3429), t221699, SITE(140288)); t221699; });
return E2_86609;
}
// function 135854
Value w15536(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value now3_87601 = c.fn->held_()[0]; const Value told4_87602 = c.fn->held_()[1];  Value k2_87606 = c[0]; 
return ({ const Value t225060 = ({ const Value t225059 = ({ Value t225057 = get(get(self, NM(141), SITE(143474)), NM(98), SITE(143475)); element(t225057, add(TX(13618), k2_87606)); }); !truthy(t225059) ? t225059 : ({ Value t225058 = get(get(self, NM(141), SITE(143476)), NM(401), SITE(143477)); element(t225058, add(TX(13618), k2_87606)); }); }); !truthy(t225060) ? t225060 : Value(!((num(now3_87601) - num(element(told4_87602, k2_87606))) < 600000.0)); });
}
// function 135857
Value w15540(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t225062 = listOf(c[0]); Value c2_87611 = element(t225062, 1.0); 
return Value(({ Value t225064 = get(c2_87611, NM(1010), SITE(143480)); less(t225064, add(({ Value t225063 = G.LIMIT_4038; element(t225063, get(get(self, NM(150), SITE(143481)), NM(1010), SITE(143482))); }), Value(0.001)), 1); }));
}
// screen 136521
Value w15588(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87864 = c[0]; Value t_87865 = c[1]; Value X02_87866 = c[2]; Value Y02_87867 = c[3]; Value w_87868 = c[4]; Value h4_87869 = c[5]; 
(void)({ const Value t225869 = TX(13641); set(x_87864, NM(49), t225869, SITE(144185)); t225869; });
(void)({ const Value t225870 = G.INK8_4047; set(x_87864, NM(131), t225870, SITE(144186)); t225870; });
(void)({ const double t225871 = 2.0; set(x_87864, NM(135), Value(t225871), SITE(144187)); t225871; });
(void)({ const Value t225872 = x_87864; invoke(t225872, NM(132), SITE(144188), nullptr, uint32_t(0)); });
(void)({ const Value t225873 = x_87864; ({ const Value t225874[] = {X02_87866, Y02_87867, w_87868, h4_87869}; invoke(t225873, NM(227), SITE(144189), t225874, uint32_t(4)); }); });
(void)({ const Value t225875 = x_87864; invoke(t225875, NM(134), SITE(144190), nullptr, uint32_t(0)); });
(void)({ const Value t225876 = x_87864; invoke(t225876, NM(136), SITE(144191), nullptr, uint32_t(0)); });
(void)({ const Value t225877 = TX(13646); set(x_87864, NM(131), t225877, SITE(144192)); t225877; });
(void)({ const double t225878 = 0.8; set(x_87864, NM(135), Value(t225878), SITE(144193)); t225878; });
(void)({ const Value t225879 = x_87864; ({ const Value t225880[] = {add(X02_87866, Value(1.5)), add(Y02_87867, Value(1.5)), Value((num(w_87868) - 3.0)), Value((num(h4_87869) - 3.0))}; invoke(t225879, NM(332), SITE(144194), t225880, uint32_t(4)); }); });
if (!truthy(get(self, NM(1965), SITE(144195)))) {
return undefined;
}
Value a2_87870 = ({ const Value t225881 = G.U_107; ({ const Value t225882[] = {TX(4351), element(get(self, NM(38), SITE(144196)), 0.0)}; invoke(t225881, NM(266), SITE(144197), t225882, uint32_t(2)); }); }); Value b_87871 = ({ const Value t225883 = G.U_107; ({ const Value t225884[] = {TX(4212), element(get(self, NM(38), SITE(144198)), 1.0)}; invoke(t225883, NM(266), SITE(144199), t225884, uint32_t(2)); }); }); double one7_87872 = Jmax(num(a2_87870), num(b_87871)); Value tops2_87873 = (((one7_87872 / Jmin(num(a2_87870), num(b_87871))) < 2.2) ? listed({Value(one7_87872), Value(one7_87872)}) : listed({a2_87870, b_87871})); double max13_87874 = ({ Value t225888 = ({ const Value t225885 = get(get(self, NM(1965), SITE(144200)), NM(28), SITE(144201)); ({ const Value t225886[] = {Value((-1.0))}; invoke(t225885, NM(6), SITE(144202), t225886, uint32_t(1)); }); }); Jmax(num(t225888), num(({ const Value t225887 = get(get(self, NM(898), SITE(144203)), NM(1749), SITE(144204)); truthy(t225887) ? t225887 : Value(0.0); }))); }); double axis_87875 = (less(h4_87869, Value(56.0), 1) ? 13.0 : 3.0); Value x02_87876 = add(X02_87866, Value(6.0)); double y12_87877 = (num(add(Y02_87867, h4_87869)) - axis_87875); double H5_87878 = ((num(h4_87869) - (less(h4_87869, Value(56.0), 1) ? 29.0 : 23.0)) - axis_87875); Value P14_87879 = Value(function(w15589, "P14", 3, {x02_87876, w_87868, Value(max13_87874), Value(y12_87877), Value(H5_87878), tops2_87873}, 2));
double step3_87881 = ((max13_87874 > 9000.0) ? 3000.0 : ((max13_87874 > 3500.0) ? 2000.0 : 1000.0));
(void)({ const Value t225889 = TX(34); set(x_87864, NM(52), t225889, SITE(144205)); t225889; });
(void)({ const Value t225891 = ({ const Value t225890[] = {Value(10.0), Value(500.0)}; call(G.F_114, undefined, t225890, uint32_t(2)); }); set(x_87864, NM(48), t225891, SITE(144206)); t225891; });
{ double r_87894 = step3_87881;
for (; (r_87894 < (max13_87874 * 0.97)); (void)(r_87894 = (r_87894 + step3_87881))) {
{
Value q2_87895 = element(({ const Value t225893[] = {Value(r_87894), Value(0.0), Value(0.0)}; call(P14_87879, undefined, t225893, uint32_t(3)); }), 0.0);
(void)({ const Value t225894 = TX(13647); set(x_87864, NM(49), t225894, SITE(144207)); t225894; });
(void)({ const Value t225895 = x_87864; ({ const Value t225896[] = {q2_87895, Value((y12_87877 - H5_87878)), Value(1.0), Value(H5_87878)}; invoke(t225895, NM(235), SITE(144208), t225896, uint32_t(4)); }); });
if ((axis_87875 > 5.0)) {
{
(void)({ const Value t225897 = get(G.C_113, NM(210), SITE(144209)); set(x_87864, NM(49), t225897, SITE(144210)); t225897; });
(void)({ const Value t225898 = x_87864; ({ const Value t225899[] = {add(Value((r_87894 / 1000.0)), TX(4737)), q2_87895, Value((y12_87877 + 9.0))}; invoke(t225898, NM(53), SITE(144211), t225899, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t225900 = TX(13648); set(x_87864, NM(49), t225900, SITE(144212)); t225900; });
(void)({ const Value t225901 = x_87864; ({ const Value t225902[] = {x02_87876, Value(y12_87877), Value((num(w_87868) - 12.0)), Value(1.0)}; invoke(t225901, NM(235), SITE(144213), t225902, uint32_t(4)); }); });
Value now3_87884 = f15592(get(self, NM(2054), SITE(144214))); Value was_87885 = (truthy(lengthOf(get(self, NM(1276), SITE(144216)), SITE(144217))) ? f15592(get(self, NM(1276), SITE(144215))) : Value(array()));
for (Walk t225903(listed({Value(1.0), Value(0.0)})); t225903.next();) { Value n3_87908 = t225903.now();
{
(void)f15591(({ const Value t225906 = ({ const Value t225904 = get(get(self, NM(1965), SITE(144218)), NM(28), SITE(144219)); ({ const Value t225905[] = {Value(function(w15595, "", 2, {self}, 2))}; invoke(t225904, NM(41), SITE(144220), t225905, uint32_t(1)); }); }); ({ const Value t225907[] = {Value(function(w15596, "", 1, {}, 2))}; invoke(t225906, NM(4), SITE(144221), t225907, uint32_t(1)); }); }), n3_87908, TX(13649), 1.0, x_87864, P14_87879);
if (truthy(lengthOf(was_87885, SITE(144222)))) {
(void)f15591(was_87885, n3_87908, (truthy(n3_87908) ? TX(13650) : TX(13651)), 1.0, x_87864, P14_87879);
}
(void)f15591(now3_87884, n3_87908, (truthy(n3_87908) ? get(G.C_113, NM(867), SITE(144223)) : get(G.C_113, NM(1469), SITE(144224))), 1.8, x_87864, P14_87879);
}
}
Value live3_87886 = ({ const Value t225908 = get(self, NM(1690), SITE(144225)); truthy(t225908) ? t225908 : Value(less(lengthOf(now3_87884, SITE(144226)), Value(4.0), 0)); }); Value best2_87887 = ({ const Value t225909 = listed({Value(0.0), Value(1.0)}); ({ const Value t225910[] = {Value(function(w15597, "", 1, {now3_87884}, 2))}; invoke(t225909, NM(41), SITE(144227), t225910, uint32_t(1)); }); }); Value say5_87888 = Value(function(w15599, "say5", 2, {live3_87886, t_87865, tops2_87873, best2_87887, x_87864, Y02_87867, self}, 2));
(void)({ const Value t225911[] = {Value(1.0), add(({ const Value t225912[] = {Value(0.0), add(X02_87866, Value(7.0))}; call(say5_87888, undefined, t225912, uint32_t(2)); }), Value(7.0))}; call(say5_87888, undefined, t225911, uint32_t(2)); });
(void)({ const Value t225913 = TX(32); set(x_87864, NM(52), t225913, SITE(144228)); t225913; });
(void)({ const Value t225914 = get(G.C_113, NM(210), SITE(144229)); set(x_87864, NM(49), t225914, SITE(144230)); t225914; });
(void)({ const Value t225916 = ({ const Value t225915[] = {Value(11.0), Value(500.0)}; call(G.F_114, undefined, t225915, uint32_t(2)); }); set(x_87864, NM(48), t225916, SITE(144231)); t225916; });
(void)({ const Value t225917 = x_87864; ({ const Value t225918[] = {(!truthy(live3_87886) ? TX(13652) : (equal(get(get(self, NM(2108), SITE(144234)), NM(9), SITE(144235)), TX(7982)) ? TX(26) : (less(get(t_87865, NM(57), SITE(144233)), Value(0.0), 1) ? glue({TX(13653), get(t_87865, NM(57), SITE(144232))}) : TX(13476)))), Value((num(add(X02_87866, w_87868)) - 7.0)), add(Y02_87867, Value(15.0))}; invoke(t225917, NM(53), SITE(144236), t225918, uint32_t(3)); }); });
if (!truthy(live3_87886)) {
for (Walk t225919(listed({Value(1.0), Value(0.0)})); t225919.next();) { Value n3_87922 = t225919.now();
{
Value p_87923 = ({ Arr* t225920 = array(2); spread(t225920, element(best2_87887, n3_87922)); t225920->push(n3_87922); const Value t225920r = call(P14_87879, undefined, t225920->a, uint32_t(t225920->n)); keep(t225920); t225920r; });
(void)({ const Value t225921 = get(G.C_113, NM(60), SITE(144237)); set(x_87864, NM(49), t225921, SITE(144238)); t225921; });
(void)({ const Value t225922 = x_87864; invoke(t225922, NM(132), SITE(144239), nullptr, uint32_t(0)); });
(void)({ const Value t225923 = x_87864; ({ Arr* t225924 = array(4); spread(t225924, p_87923); t225924->push(Value(2.1)); t225924->push(Value(0.0)); t225924->push(Value(G.TAU63_4045)); const Value t225924r = invoke(t225923, NM(146), SITE(144240), t225924->a, uint32_t(t225924->n)); keep(t225924); t225924r; }); });
(void)({ const Value t225925 = x_87864; invoke(t225925, NM(134), SITE(144241), nullptr, uint32_t(0)); });
if ((H5_87878 > 26.0)) {
{
(void)({ const Value t225927 = ({ const Value t225926[] = {Value(10.0), Value(500.0)}; call(G.F_114, undefined, t225926, uint32_t(2)); }); set(x_87864, NM(48), t225927, SITE(144242)); t225927; });
(void)({ const Value t225928 = TX(34); set(x_87864, NM(52), t225928, SITE(144243)); t225928; });
(void)({ const Value t225929 = x_87864; ({ const Value t225930[] = {Value(toStr(element(element(best2_87887, n3_87922), 0.0))), Value(({ Value t225931 = element(p_87923, 0.0); Jmin(num(t225931), (num(add(X02_87866, w_87868)) - 16.0)); })), ({ Value t225936 = element(p_87923, 1.0); add(t225936, Value(((({ Value t225933 = element(p_87923, 1.0); less(t225933, element(({ Arr* t225932 = array(2); spread(t225932, element(best2_87887, (1.0 - num(n3_87922)))); t225932->push(Value((1.0 - num(n3_87922)))); const Value t225932r = call(P14_87879, undefined, t225932->a, uint32_t(t225932->n)); keep(t225932); t225932r; }), 1.0), 1); }) || (!truthy(n3_87922) && ({ Value t225935 = element(p_87923, 1.0); equal(t225935, element(({ Arr* t225934 = array(2); spread(t225934, element(best2_87887, 1.0)); t225934->push(Value(1.0)); const Value t225934r = call(P14_87879, undefined, t225934->a, uint32_t(t225934->n)); keep(t225934); t225934r; }), 1.0)); }))) ? 12.0 : (-4.0)))); })}; invoke(t225929, NM(53), SITE(144244), t225930, uint32_t(3)); }); });
}
}
}
}
} else {
if ((less(get(t_87865, NM(28), SITE(144245)), Value(200.0), 1) && less(get(t_87865, NM(1741), SITE(144246)), Value(0.0), 1))) {
{
(void)({ const Value t225937 = get(G.C_113, NM(60), SITE(144247)); set(x_87864, NM(49), t225937, SITE(144248)); t225937; });
for (Walk t225938(listed({Value(1.0), Value(0.0)})); t225938.next();) { Value n3_87924 = t225938.now();
{
(void)({ const Value t225939 = x_87864; invoke(t225939, NM(132), SITE(144249), nullptr, uint32_t(0)); });
(void)({ const Value t225940 = x_87864; ({ Arr* t225941 = array(4); spread(t225941, ({ const Value t225942[] = {get(t_87865, NM(28), SITE(144250)), (truthy(n3_87924) ? get(t_87865, NM(29), SITE(144251)) : get(t_87865, NM(1741), SITE(144252))), n3_87924}; call(P14_87879, undefined, t225942, uint32_t(3)); })); t225941->push(Value(2.0)); t225941->push(Value(0.0)); t225941->push(Value(G.TAU63_4045)); const Value t225941r = invoke(t225940, NM(146), SITE(144253), t225941->a, uint32_t(t225941->n)); keep(t225941); t225941r; }); });
(void)({ const Value t225943 = x_87864; invoke(t225943, NM(134), SITE(144254), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t225944 = TX(35); set(x_87864, NM(52), t225944, SITE(144255)); t225944; });
return undefined;
}
// load 138032
Value w15707(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t227838 = ({ const Value t227837 = get(self, NM(2236), SITE(146059)); !truthy(t227837) ? t227837 : Value(!truthy(get(self, NM(1441), SITE(146060)))); }); !truthy(t227838) ? t227838 : Value(!truthy(get(self, NM(2509), SITE(146061)))); }))) {
(void)({ const Value t227843 = ({ const Value t227841 = ({ const Value t227839 = global(NM(1742), SITE(146062)); ({ const Value t227840[] = {G.ride_exports_3523}; invoke(t227839, NM(1743), SITE(146063), t227840, uint32_t(1)); }); }); ({ const Value t227842[] = {Value(function(w15708, "", 1, {self}, 2)), Value(function(w15709, "", 1, {self}, 2))}; invoke(t227841, NM(1224), SITE(146064), t227842, uint32_t(2)); }); }); set(self, NM(2509), t227843, SITE(146065)); t227843; });
}
return undefined;
}
// wedge2 138473
Value w15758(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value x_88694 = c.fn->held_()[0];  Value X_88775 = c[0]; Value y2_88776 = c[1]; 
return f15755((truthy(get(self, NM(1165), SITE(147142))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-7.0))}), listed({Value(12.4), Value(0.0)}), listed({Value(0.0), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(12.4), Value((-7.0))}), listed({Value(12.4), Value(0.0)}), listed({Value(0.0), Value(0.0)})})), X_88775, y2_88776, x_88694);
}
// constructor 138632
Value w15778(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_88817 = c[0]; Value t228758 = c[1]; if (t228758.undef()) t228758 = Value(function(w15779, "get", 0, {}, 2)); Value get_88818 = t228758; 
(void)({ const Value t228759 = h4_88817; set(self, NM(155), t228759, SITE(147239)); t228759; });
(void)({ const Value t228760 = get_88818; set(self, NM(147), t228760, SITE(147240)); t228760; });
(void)({ const Value t228762 = ({ Obj* t228761 = object(1); copyInto(t228761, G.STD_4110); Value{t228761}; }); set(self, NM(41), t228762, SITE(147241)); t228762; });
(void)({ const Value t228763 = TX(1426); set(self, NM(361), t228763, SITE(147242)); t228763; });
(void)({ const double t228764 = 1.0; set(self, NM(456), Value(t228764), SITE(147243)); t228764; });
(void)({ const double t228765 = 0.06; set(self, NM(1993), Value(t228765), SITE(147244)); t228765; });
(void)({ const Value t228766 = Value(object()); set(self, NM(1205), t228766, SITE(147245)); t228766; });
(void)({ const Value t228767 = Value(object()); set(self, NM(141), t228767, SITE(147246)); t228767; });
(void)({ const Value t228768 = Value(object()); set(self, NM(433), t228768, SITE(147247)); t228768; });
(void)({ const Value t228769 = made(SHAPE(2215), {Value(true), Value(true)}); set(self, NM(3569), t228769, SITE(147248)); t228769; });
(void)({ const double t228770 = 0.0; set(self, NM(3570), Value(t228770), SITE(147249)); t228770; });
return self;
}
// ready5 139875
Value w15894(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89073 = c[0]; Value car3_89074 = c[1]; 
return Value((((((({ Value t229361 = get(car3_89074, NM(892), SITE(147732)); less(t229361, ({ const Value t229360[] = {s2_89073}; call(G.stamp2_4225, undefined, t229360, uint32_t(1)); }), 2); }) && !truthy(get(car3_89074, NM(1804), SITE(147733)))) && less(get(car3_89074, NM(1780), SITE(147734)), Value(0.0), 1)) && less(get(car3_89074, NM(1800), SITE(147735)), Value(0.0), 1)) && less(get(car3_89074, NM(1808), SITE(147736)), Value(0.0), 1)) && less(get(car3_89074, NM(31), SITE(147737)), Value(25.0), 1)));
}
// ok 140378
Value w15970(const Call& c) { (void)c;     Value s2_89198 = c[0]; 
return Value((Jmod(num(get(s2_89198, NM(1789), SITE(147910))), 2.0) == 0.0));
}
// ok 140381
Value w15980(const Call& c) { (void)c;     Value s2_89204 = c[0]; 
return ({ const Value t229615 = get(s2_89204, NM(1363), SITE(147916)); ({ const Value t229616[] = {Value(function(w15981, "", 1, {s2_89204}, 2))}; invoke(t229615, NM(8), SITE(147917), t229616, uint32_t(1)); }); });
}
// ok 140400
Value w16033(const Call& c) { (void)c;      
return Value(true);
}
// sponsor 140941
Value w16098(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89427 = c[0]; Value k_89428 = c[1]; 
(void)({ const Value t230388[] = {s2_89427}; call(G.free2_4290, undefined, t230388, uint32_t(1)); });
Value o_89429 = ({ Value t230389 = get(s2_89427, NM(1816), SITE(148458)); element(t230389, num(k_89428)); });
(void)({ const Value t230390[] = {({ const Value t230391 = o_89429; !truthy(t230391) ? t230391 : Value(less(lengthOf(get(s2_89427, NM(1817), SITE(148459)), SITE(148460)), Value(2.0), 0)); }), TX(13973)}; call(G.need2_4289, undefined, t230390, uint32_t(2)); });
(void)({ const Value t230392 = get(s2_89427, NM(1817), SITE(148461)); ({ const Value t230393[] = {o_89429}; invoke(t230392, NM(5), SITE(148462), t230393, uint32_t(1)); }); });
(void)({ const Value t230394 = Value(array()); set(s2_89427, NM(1816), t230394, SITE(148463)); t230394; });
(void)f4379(s2_89427, get(o_89429, NM(603), SITE(148464)), TX(2941));
(void)({ const Value t230395[] = {s2_89427, glue({({ const Value t230396[] = {get(o_89429, NM(1752), SITE(148465))}; call(G.cap2_4196, undefined, t230396, uint32_t(1)); }), TX(13974), (truthy(({ const Value t230398 = regex(TX(13976), ""); ({ const Value t230399[] = {get(o_89429, NM(60), SITE(148468))}; invoke(t230398, NM(186), SITE(148469), t230399, uint32_t(1)); }); })) ? get(o_89429, NM(60), SITE(148466)) : add(TX(13975), ({ const Value t230397[] = {get(o_89429, NM(60), SITE(148467))}; call(G.low6_4197, undefined, t230397, uint32_t(1)); }))), TX(13977), get(o_89429, NM(837), SITE(148470)), TX(13978), ({ const Value t230400[] = {get(o_89429, NM(603), SITE(148471))}; call(G.money_4132, undefined, t230400, uint32_t(1)); }), TX(13979), ({ const Value t230401[] = {Value(({ Value t230402 = get(o_89429, NM(828), SITE(148472)); (num(t230402) - num(get(o_89429, NM(603), SITE(148473)))); }))}; call(G.money_4132, undefined, t230401, uint32_t(1)); }), TX(13980)})}; call(G.note_4199, undefined, t230395, uint32_t(2)); });
return undefined;
}
// finalPrice 141286
Value w16136(const Call& c) { Globals& G = *now_; (void)c;     Value i_89520 = c[0]; Value t230825 = c[1]; if (t230825.undef()) t230825 = TX(2701); Value who4_89521 = t230825; 
return ({ const Value t230826[] = {({ Value t230831 = ({ const Value t230827[] = {Value((num(({ Value t230829; t230829 = ({ const Value t230830 = element(G.CARS3_4143, i_89520); if (t230830.none()) goto L230828; get(t230830, NM(204), SITE(148838)); }); L230828: t230829; })) * 0.16)), Value(40.0), Value(1800.0)}; call(G.clamp28_4128, undefined, t230827, uint32_t(3)); }); add(t230831, Value((equal(who4_89521, TX(2701)) ? 0.0 : (3.0 * num(get(element(G.HANDS_4167, who4_89521), NM(1552), SITE(148839))))))); })}; call(G.round52_4133, undefined, t230826, uint32_t(1)); });
}
// ch 142300
Value w16184(const Call& c) { (void)c;     Value label2_89617 = c[0]; Value d_89618 = c[1]; Value t231001 = c[2]; if (t231001.undef()) t231001 = Value(object()); Value x_89619 = t231001; 
return ({ Obj* t231002 = object(7); t231002->put(NM(1844), label2_89617); t231002->put(NM(890), d_89618); t231002->put(NM(451), TX(26)); t231002->put(NM(452), Value(0.0)); t231002->put(NM(1849), Value(0.0)); t231002->put(NM(820), TX(26)); copyInto(t231002, x_89619); Value{t231002}; });
}
// function 142317
Value w16189(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_89626 = c.fn->held_()[0]; const Value s2_89627 = c.fn->held_()[1];  Value v_89629 = c[0]; 
return ({ const Value t231023[] = {(truthy(get(q2_89626, NM(878), SITE(149063))) ? v_89629 : ({ const Value t231024[] = {s2_89627, v_89629}; call(G.pays_4335, undefined, t231024, uint32_t(2)); }))}; call(G.money_4132, undefined, t231023, uint32_t(1)); });
}
// garage 142416
Value w16253(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89764 = c[0]; Value id_89765 = c[1]; 
Value g_89766 = Value(array());
if ((looseEqual(id_89765, null) || !truthy(({ const Value t231633[] = {s2_89764, id_89765}; call(G.own7_4226, undefined, t231633, uint32_t(2)); })))) {
{
for (Walk t231634(get(s2_89764, NM(1363), SITE(149699))); t231634.next();) { Value c3_89774 = t231634.now();
(void)({ const Value t231635 = g_89766; ({ const Value t231636[] = {made(SHAPE(2285), {TX(2311), get(c3_89774, NM(78), SITE(149700)), c3_89774, ({ const Value t231637[] = {get(c3_89774, NM(78), SITE(149701))}; call(G.ours2_4152, undefined, t231637, uint32_t(1)); }), ({ const Value t231638[] = {c3_89774}; call(G.coatOf_4212, undefined, t231638, uint32_t(1)); }), (({ Value t231643 = get(c3_89774, NM(892), SITE(149712)); less(t231643, ({ const Value t231642[] = {s2_89764}; call(G.stamp2_4225, undefined, t231642, uint32_t(1)); }), 1); }) ? (truthy(({ const Value t231640 = ({ const Value t231639 = get(c3_89774, NM(2042), SITE(149702)); !truthy(t231639) ? t231639 : Value(!truthy(get(c3_89774, NM(1423), SITE(149703)))); }); !truthy(t231640) ? t231640 : Value(!truthy(get(c3_89774, NM(1463), SITE(149704)))); })) ? TX(14316) : TX(3348)) : (truthy(get(c3_89774, NM(1804), SITE(149711))) ? TX(3349) : (truthy(get(c3_89774, NM(1818), SITE(149710))) ? ((less(get(c3_89774, NM(1780), SITE(149705)), Value(0.0), 1) && less(get(c3_89774, NM(1800), SITE(149706)), Value(0.0), 1)) ? TX(14317) : TX(14318)) : glue({get(({ Value t231641 = G.CARS3_4143; element(t231641, get(c3_89774, NM(78), SITE(149707))); }), NM(368), SITE(149708)), TX(2582), get(c3_89774, NM(1423), SITE(149709)), TX(14319)})))), listed({({ const Value t231644[] = {TX(14320), (equal(({ Value t231646; t231646 = ({ const Value t231647 = get(c3_89774, NM(1804), SITE(149715)); if (t231647.none()) goto L231645; get(t231647, NM(140), SITE(149716)); }); L231645: t231646; }), TX(2562)) ? listed({TX(1091), Value(toStr(get(c3_89774, NM(1), SITE(149713))))}) : listed({TX(178), get(c3_89774, NM(1), SITE(149714))}))}; call(G.go_4342, undefined, t231644, uint32_t(2)); })})})}; invoke(t231635, NM(5), SITE(149717), t231636, uint32_t(1)); }); });
}
(void)({ const Value t231648 = g_89766; ({ const Value t231649[] = {made(SHAPE(2286), {Value(1.0), TX(14321), ({ const Value t231658 = ({ const Value t231656 = ({ const Value t231654 = ({ const Value t231652 = ({ const Value t231650 = global(NM(2), SITE(149718)); ({ const Value t231651[] = {G.GEAR_4227}; invoke(t231650, NM(415), SITE(149719), t231651, uint32_t(1)); }); }); ({ const Value t231653[] = {Value(function(w16254, "", 1, {s2_89764}, 2))}; invoke(t231652, NM(4), SITE(149720), t231653, uint32_t(1)); }); }); ({ const Value t231655[] = {Value(function(w16255, "", 1, {}, 2))}; invoke(t231654, NM(41), SITE(149721), t231655, uint32_t(1)); }); }); ({ const Value t231657[] = {TX(2677)}; invoke(t231656, NM(42), SITE(149722), t231657, uint32_t(1)); }); }); truthy(t231658) ? t231658 : TX(14322); }), ({ const Value t231663 = ({ const Value t231661 = ({ const Value t231659 = global(NM(2), SITE(149723)); ({ const Value t231660[] = {G.GEAR_4227}; invoke(t231659, NM(415), SITE(149724), t231660, uint32_t(1)); }); }); ({ const Value t231662[] = {Value(function(w16256, "", 1, {s2_89764}, 2))}; invoke(t231661, NM(4), SITE(149725), t231662, uint32_t(1)); }); }); ({ const Value t231664[] = {Value(function(w16257, "", 1, {}, 2))}; invoke(t231663, NM(41), SITE(149726), t231664, uint32_t(1)); }); })})}; invoke(t231648, NM(5), SITE(149727), t231649, uint32_t(1)); }); });
(void)({ const Value t231665 = g_89766; ({ Arr* t231666 = array(1); spread(t231666, ({ const Value t231667 = G.W5_4348; ({ const Value t231668[] = {s2_89764}; invoke(t231667, NM(836), SITE(149728), t231668, uint32_t(1)); }); })); const Value t231666r = invoke(t231665, NM(5), SITE(149729), t231666->a, uint32_t(t231666->n)); keep(t231666); t231666r; }); });
if (!truthy(lengthOf(get(s2_89764, NM(1363), SITE(149730)), SITE(149731)))) {
(void)({ const Value t231669 = g_89766; ({ const Value t231670[] = {made(SHAPE(634), {TX(14323), TX(14324), listed({({ const Value t231671[] = {TX(1791), listed({TX(3344)})}; call(G.go_4342, undefined, t231671, uint32_t(2)); })})})}; invoke(t231669, NM(942), SITE(149732), t231670, uint32_t(1)); }); });
}
return made(SHAPE(2287), {TX(178), TX(14325), g_89766, G.SCREENS_4344});
}
}
if (truthy(get(({ const Value t231672[] = {s2_89764, id_89765}; call(G.own7_4226, undefined, t231672, uint32_t(2)); }), NM(1818), SITE(149733)))) {
return ({ const Value t231673 = G.W5_4348; ({ const Value t231674[] = {s2_89764, ({ const Value t231675[] = {s2_89764, id_89765}; call(G.own7_4226, undefined, t231675, uint32_t(2)); })}; invoke(t231673, NM(1794), SITE(149734), t231674, uint32_t(2)); }); });
}
if (equal(({ Value t231677; t231677 = ({ const Value t231679 = get(({ const Value t231678[] = {s2_89764, id_89765}; call(G.own7_4226, undefined, t231678, uint32_t(2)); }), NM(1804), SITE(149735)); if (t231679.none()) goto L231676; get(t231679, NM(140), SITE(149736)); }); L231676: t231677; }), TX(2562))) {
return ({ const Value t231680 = G.W5_4348; ({ const Value t231681[] = {s2_89764, Value(toStr(id_89765))}; invoke(t231680, NM(1793), SITE(149737), t231681, uint32_t(2)); }); });
}
Value c2_89767 = ({ const Value t231682[] = {s2_89764, id_89765}; call(G.own7_4226, undefined, t231682, uint32_t(2)); }); Value k_89768 = ({ Value t231683 = G.CARS3_4143; element(t231683, get(c2_89767, NM(78), SITE(149738))); }); Value heard_89769 = ({ const Value t231684 = get(c2_89767, NM(1801), SITE(149739)); ({ const Value t231685[] = {Value(function(w16258, "", 1, {}, 2))}; invoke(t231684, NM(4), SITE(149740), t231685, uint32_t(1)); }); }); bool away3_89770 = ({ Value t231687 = get(c2_89767, NM(892), SITE(149741)); less(t231687, ({ const Value t231686[] = {s2_89764}; call(G.stamp2_4225, undefined, t231686, uint32_t(1)); }), 1); }); Value jobs_89771 = ({ const Value t231693 = ({ Arr* t231688 = array(8); spread(t231688, ({ const Value t231691 = ({ const Value t231689 = heard_89769; ({ const Value t231690[] = {Value(function(w16259, "", 1, {}, 2))}; invoke(t231689, NM(4), SITE(149742), t231690, uint32_t(1)); }); }); ({ const Value t231692[] = {Value(function(w16260, "", 1, {}, 2))}; invoke(t231691, NM(41), SITE(149743), t231692, uint32_t(1)); }); })); t231688->push(TX(2964)); t231688->push(TX(2955)); t231688->push(TX(2954)); t231688->push(TX(235)); t231688->push(TX(2548)); spread(t231688, (truthy(get(k_89768, NM(1807), SITE(149744))) ? listed({TX(2546)}) : Value(array()))); spread(t231688, (less(get(c2_89767, NM(31), SITE(149745)), Value(80.0), 0) ? listed({TX(1430)}) : Value(array()))); Value{t231688}; }); ({ const Value t231694[] = {Value(function(w16261, "", 1, {c2_89767, k_89768}, 2))}; invoke(t231693, NM(4), SITE(149746), t231694, uint32_t(1)); }); });
(void)({ const Value t231695 = g_89766; ({ const Value t231696[] = {made(SHAPE(634), {TX(14273), (truthy(lengthOf(heard_89769, SITE(149750))) ? ({ const Value t231699 = ({ const Value t231697 = heard_89769; ({ const Value t231698[] = {Value(function(w16262, "", 1, {s2_89764, c2_89767}, 2))}; invoke(t231697, NM(41), SITE(149747), t231698, uint32_t(1)); }); }); ({ const Value t231700[] = {TX(183)}; invoke(t231699, NM(42), SITE(149748), t231700, uint32_t(1)); }); }) : (truthy(get(c2_89767, NM(1813), SITE(149749))) ? TX(14326) : TX(14327))), listed({({ const Value t231701[] = {TX(14328), listed({TX(1278), get(c2_89767, NM(1), SITE(149751))}), made(SHAPE(640), {Value(1.0), (less(({ const Value t231702 = get(c2_89767, NM(1863), SITE(149752)); truthy(t231702) ? t231702 : Value(0.0); }), Value(70.0), 3) ? TX(14329) : TX(14330)), (truthy(({ const bool t231703 = away3_89770; t231703 ? Value(t231703) : get(c2_89767, NM(1804), SITE(149753)); })) ? TX(2631) : TX(26))})}; call(G.ch_4341, undefined, t231701, uint32_t(3)); }), ({ const Value t231704[] = {TX(14331), listed({TX(2249), get(c2_89767, NM(1), SITE(149754)), TX(2705)}), made(SHAPE(639), {Value(50.0), TX(14332), (truthy(({ const bool t231705 = away3_89770; t231705 ? Value(t231705) : get(c2_89767, NM(1804), SITE(149755)); })) ? TX(2631) : TX(26))})}; call(G.ch_4341, undefined, t231704, uint32_t(3)); }), ({ const Value t231706[] = {TX(14333), listed({TX(2249), get(c2_89767, NM(1), SITE(149756)), TX(2707)}), made(SHAPE(639), {Value(140.0), TX(14334), (truthy(({ const bool t231707 = away3_89770; t231707 ? Value(t231707) : get(c2_89767, NM(1804), SITE(149757)); })) ? TX(2631) : TX(26))})}; call(G.ch_4341, undefined, t231706, uint32_t(3)); }), ({ const Value t231708[] = {TX(2725), listed({TX(2553), get(c2_89767, NM(1), SITE(149758))}), made(SHAPE(642), {Value(200.0), Value(1.0), TX(14335), (truthy(({ const Value t231709[] = {s2_89764, c2_89767}; call(G.ready5_4223, undefined, t231709, uint32_t(2)); })) ? TX(26) : TX(2862))})}; call(G.ch_4341, undefined, t231708, uint32_t(3)); })})})}; invoke(t231695, NM(5), SITE(149759), t231696, uint32_t(1)); }); });
if (truthy(({ const Value t231712 = ({ const Value t231710[] = {s2_89764, c2_89767}; call(G.ready5_4223, undefined, t231710, uint32_t(2)); }); !truthy(t231712) ? t231712 : ({ const Value t231711[] = {get(c2_89767, NM(78), SITE(149760))}; call(G.roadable_4209, undefined, t231711, uint32_t(1)); }); }))) {
(void)({ const Value t231713 = g_89766; ({ const Value t231714[] = {made(SHAPE(631), {TX(26), listed({made(SHAPE(2288), {TX(2723), listed({TX(2607), get(c2_89767, NM(1), SITE(149761))}), (less(get(c2_89767, NM(1463), SITE(149762)), Value(800.0), 0) ? TX(14336) : TX(14337))})})})}; invoke(t231713, NM(5), SITE(149763), t231714, uint32_t(1)); }); });
}
if (truthy(get(c2_89767, NM(1804), SITE(149764)))) {
(void)({ const Value t231715 = g_89766; ({ const Value t231716[] = {made(SHAPE(634), {TX(2694), glue({({ const Value t231722 = ({ Value t231718; t231718 = ({ const Value t231720 = ({ Value t231719 = G.JOBS_4283; element(t231719, get(get(c2_89767, NM(1804), SITE(149765)), NM(140), SITE(149766))); }); if (t231720.none()) goto L231717; get(t231720, NM(18), SITE(149767)); }); L231717: t231718; }); truthy(t231722) ? t231722 : get(({ Value t231721 = G.FAULTS_4159; element(t231721, get(get(c2_89767, NM(1804), SITE(149768)), NM(140), SITE(149769))); }), NM(18), SITE(149770)); }), TX(2582), get(get(c2_89767, NM(1804), SITE(149771)), NM(37), SITE(149772)), TX(2772), (less(get(get(c2_89767, NM(1804), SITE(149773)), NM(37), SITE(149774)), Value(1.0), 1) ? TX(476) : TX(26)), TX(2684)}), listed({({ const Value t231723[] = {TX(2685), listed({TX(2686), get(c2_89767, NM(1), SITE(149775))}), made(SHAPE(2289), {Value(1.0)})}; call(G.ch_4341, undefined, t231723, uint32_t(3)); })})})}; invoke(t231715, NM(5), SITE(149776), t231716, uint32_t(1)); }); });
}
(void)({ const Value t231724 = g_89766; ({ Arr* t231725 = array(1); spread(t231725, ({ const Value t231726 = G.W5_4348; ({ const Value t231727[] = {s2_89764, c2_89767}; invoke(t231726, NM(826), SITE(149777), t231727, uint32_t(2)); }); })); const Value t231725r = invoke(t231724, NM(5), SITE(149778), t231725->a, uint32_t(t231725->n)); keep(t231725); t231725r; }); });
for (Walk t231728(jobs_89771); t231728.next();) { Value j_89784 = t231728.now();
{
Value w_89785 = ({ const Value t231733 = ({ const Value t231731 = ({ const Value t231729 = global(NM(2), SITE(149779)); ({ const Value t231730[] = {G.HANDS_4167}; invoke(t231729, NM(415), SITE(149780), t231730, uint32_t(1)); }); }); ({ const Value t231732[] = {Value(function(w16263, "", 1, {s2_89764, c2_89767, j_89784}, 2))}; invoke(t231731, NM(41), SITE(149781), t231732, uint32_t(1)); }); }); ({ const Value t231734[] = {Value(function(w16264, "", 1, {}, 2))}; invoke(t231733, NM(4), SITE(149782), t231734, uint32_t(1)); }); });
(void)({ const Value t231735 = g_89766; ({ const Value t231736[] = {made(SHAPE(2290), {Value(1.0), glue({TX(14338), ({ const Value t231737[] = {({ const Value t231738 = global(NM(39), SITE(149783)); ({ Arr* t231739 = array(1); spread(t231739, ({ const Value t231740 = w_89785; ({ const Value t231741[] = {Value(function(w16265, "", 1, {}, 2))}; invoke(t231740, NM(41), SITE(149784), t231741, uint32_t(1)); }); })); const Value t231739r = invoke(t231738, NM(251), SITE(149785), t231739->a, uint32_t(t231739->n)); keep(t231739); t231739r; }); })}; call(G.money_4132, undefined, t231737, uint32_t(1)); })}), ({ const Value t231745 = ({ Value t231743; t231743 = ({ const Value t231744 = element(G.JOBS_4283, j_89784); if (t231744.none()) goto L231742; get(t231744, NM(18), SITE(149786)); }); L231742: t231743; }); truthy(t231745) ? t231745 : get(element(G.FAULTS_4159, j_89784), NM(18), SITE(149787)); }), glue({({ const Value t231749 = ({ Value t231747; t231747 = ({ const Value t231748 = element(G.JOBS_4283, j_89784); if (t231748.none()) goto L231746; get(t231748, NM(3627), SITE(149788)); }); L231746: t231747; }); truthy(t231749) ? t231749 : get(element(G.FAULTS_4159, j_89784), NM(99), SITE(149789)); }), (({ Value t231754 = ({ const Value t231750 = global(NM(39), SITE(149790)); ({ Arr* t231751 = array(1); spread(t231751, ({ const Value t231752 = w_89785; ({ const Value t231753[] = {Value(function(w16266, "", 1, {}, 2))}; invoke(t231752, NM(41), SITE(149791), t231753, uint32_t(1)); }); })); const Value t231751r = invoke(t231750, NM(251), SITE(149792), t231751->a, uint32_t(t231751->n)); keep(t231751); t231751r; }); }); less(t231754, Value(f4383(c2_89767)), 1); }) ? glue({TX(14339)}) : TX(26))}), ({ const Value t231755 = w_89785; ({ const Value t231756[] = {Value(function(w16267, "", 1, {c2_89767, j_89784}, 2))}; invoke(t231755, NM(41), SITE(149793), t231756, uint32_t(1)); }); })})}; invoke(t231735, NM(5), SITE(149794), t231736, uint32_t(1)); }); });
}
}
(void)({ const Value t231757 = g_89766; ({ const Value t231758[] = {made(SHAPE(2290), {Value(1.0), glue({Value(Jround(num(get(get(c2_89767, NM(1824), SITE(149795)), NM(37), SITE(149796))))), TX(14340)}), TX(14194), glue({get(({ Value t231759 = G.TYRES2_4157; element(t231759, get(get(c2_89767, NM(1824), SITE(149797)), NM(9), SITE(149798))); }), NM(18), SITE(149799)), TX(2621)}), ({ Arr* t231760 = array(2); spread(t231760, ({ const Value t231761 = get(c2_89767, NM(836), SITE(149800)); ({ const Value t231762[] = {Value(function(w16268, "", 2, {c2_89767}, 2))}; invoke(t231761, NM(41), SITE(149801), t231762, uint32_t(1)); }); })); spread(t231760, ({ const Value t231764 = ({ const Value t231763[] = {get(c2_89767, NM(78), SITE(149802))}; call(G.kindsFor_4158, undefined, t231763, uint32_t(1)); }); ({ const Value t231765[] = {Value(function(w16269, "", 1, {c2_89767}, 2))}; invoke(t231764, NM(41), SITE(149803), t231765, uint32_t(1)); }); })); Value{t231760}; })})}; invoke(t231757, NM(5), SITE(149804), t231758, uint32_t(1)); }); });
{
Value l_89795 = ({ const Value t231766[] = {get(c2_89767, NM(78), SITE(149805))}; call(G.hornsFor_4240, undefined, t231766, uint32_t(1)); }); Value now3_89796 = ({ const Value t231767[] = {({ const Value t231768[] = {c2_89767}; call(G.hornOf_4239, undefined, t231768, uint32_t(1)); })}; call(G.hornAt_4238, undefined, t231767, uint32_t(1)); }); Value off3_89797 = (truthy(({ const bool t231769 = away3_89770; t231769 ? Value(t231769) : get(c2_89767, NM(1804), SITE(149806)); })) ? TX(2631) : TX(26));
if (truthy(lengthOf(l_89795, SITE(149807)))) {
(void)({ const Value t231770 = g_89766; ({ const Value t231771[] = {made(SHAPE(2290), {Value(1.0), (truthy(now3_89796) ? get(now3_89796, NM(18), SITE(149808)) : get(({ const Value t231772[] = {get(c2_89767, NM(78), SITE(149809))}; call(G.builtHorn_4241, undefined, t231772, uint32_t(1)); }), NM(18), SITE(149810))), TX(14341), (truthy(now3_89796) ? get(now3_89796, NM(451), SITE(149811)) : get(({ const Value t231773[] = {get(c2_89767, NM(78), SITE(149812))}; call(G.builtHorn_4241, undefined, t231773, uint32_t(1)); }), NM(60), SITE(149813))), ({ Arr* t231774 = array(2); spread(t231774, (truthy(now3_89796) ? listed({({ const Value t231775[] = {glue({TX(14342), ({ const Value t231776[] = {get(now3_89796, NM(18), SITE(149814))}; call(G.low6_4197, undefined, t231776, uint32_t(1)); })}), listed({TX(14343), get(c2_89767, NM(1), SITE(149815))}), made(SHAPE(2291), {get(now3_89796, NM(86), SITE(149816)), TX(14344), off3_89797})}; call(G.ch_4341, undefined, t231775, uint32_t(3)); })}) : Value(array()))); spread(t231774, ({ const Value t231781 = ({ const Value t231779 = ({ const Value t231777 = l_89795; ({ const Value t231778[] = {Value(function(w16270, "", 1, {now3_89796}, 2))}; invoke(t231777, NM(4), SITE(149817), t231778, uint32_t(1)); }); }); ({ const Value t231780[] = {Value(function(w16271, "", 2, {s2_89764}, 2))}; invoke(t231779, NM(21), SITE(149818), t231780, uint32_t(1)); }); }); ({ const Value t231782[] = {Value(function(w16272, "", 1, {s2_89764, c2_89767, off3_89797}, 2))}; invoke(t231781, NM(41), SITE(149819), t231782, uint32_t(1)); }); })); Value{t231774}; })})}; invoke(t231770, NM(5), SITE(149820), t231771, uint32_t(1)); }); });
}
}
if (!truthy(get(c2_89767, NM(1842), SITE(149821)))) {
(void)({ const Value t231783 = g_89766; ({ const Value t231784[] = {made(SHAPE(631), {TX(26), listed({made(SHAPE(632), {TX(14345), listed({TX(3894), get(c2_89767, NM(1), SITE(149822))}), glue({TX(14346), get(({ const Value t231785[] = {get(c2_89767, NM(78), SITE(149823)), ({ const Value t231786[] = {c2_89767}; call(G.coatOf_4212, undefined, t231786, uint32_t(1)); })}; call(G.paintOf2_1073, undefined, t231785, uint32_t(2)); }), NM(86), SITE(149824)), TX(14347), ({ const Value t231787[] = {({ const Value t231788[] = {get(c2_89767, NM(78), SITE(149825)), TX(1325)}; call(G.sprayPrice_4213, undefined, t231788, uint32_t(2)); })}; call(G.money_4132, undefined, t231787, uint32_t(1)); }), TX(2621)}), (truthy(({ const bool t231789 = away3_89770; t231789 ? Value(t231789) : get(c2_89767, NM(1804), SITE(149826)); })) ? TX(2631) : TX(26))})})})}; invoke(t231783, NM(5), SITE(149827), t231784, uint32_t(1)); }); });
}
(void)({ const Value t231790 = g_89766; ({ const Value t231791[] = {made(SHAPE(2286), {Value(1.0), TX(14348), (equal(get(c2_89767, NM(1811), SITE(149829)), Value(1.0)) ? TX(14349) : glue({TX(14350), (less(get(c2_89767, NM(1811), SITE(149828)), Value(1.0), 0) ? TX(13930) : TX(13931)), TX(2621)})), ({ Arr* t231792 = array(3); spread(t231792, (!equal(get(k_89768, NM(9), SITE(149832)), TX(1142)) ? ({ const Value t231795 = ({ const Value t231793 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t231794[] = {Value(function(w16273, "", 1, {c2_89767}, 2))}; invoke(t231793, NM(4), SITE(149830), t231794, uint32_t(1)); }); }); ({ const Value t231796[] = {Value(function(w16274, "", 1, {c2_89767, k_89768, Value(away3_89770)}, 2))}; invoke(t231795, NM(447), SITE(149831), t231796, uint32_t(1)); }); }) : Value(array()))); spread(t231792, ({ const Value t231801 = ({ const Value t231799 = ({ const Value t231797 = global(NM(2), SITE(149833)); ({ const Value t231798[] = {G.PARTS2_4294}; invoke(t231797, NM(415), SITE(149834), t231798, uint32_t(1)); }); }); ({ const Value t231800[] = {Value(function(w16276, "", 1, {c2_89767}, 2))}; invoke(t231799, NM(4), SITE(149835), t231800, uint32_t(1)); }); }); ({ const Value t231802[] = {Value(function(w16277, "", 1, {c2_89767}, 2))}; invoke(t231801, NM(41), SITE(149836), t231802, uint32_t(1)); }); })); spread(t231792, (truthy(get(get(c2_89767, NM(506), SITE(149840)), NM(1918), SITE(149841))) ? listed({({ const Value t231803[] = {TX(14351), listed({TX(795), get(c2_89767, NM(1), SITE(149837))}), made(SHAPE(639), {Value(90.0), glue({Value(Jround(((num(({ const Value t231804 = get(c2_89767, NM(643), SITE(149838)); truthy(t231804) ? t231804 : Value(0.0); })) / 5.0) * 100.0))), TX(14352)}), (less(get(c2_89767, NM(643), SITE(149839)), Value(5.0), 3) ? TX(13951) : TX(26))})}; call(G.ch_4341, undefined, t231803, uint32_t(3)); })}) : Value(array()))); Value{t231792}; })})}; invoke(t231790, NM(5), SITE(149842), t231791, uint32_t(1)); }); });
(void)({ const Value t231805 = g_89766; ({ const Value t231806[] = {made(SHAPE(2286), {Value(1.0), TX(14353), (!truthy(get(c2_89767, NM(557), SITE(149856))) ? TX(14354) : (truthy(({ const Value t231810 = get(get(c2_89767, NM(557), SITE(149849)), NM(2201), SITE(149850)); truthy(t231810) ? t231810 : Value(((!truthy(get(get(c2_89767, NM(557), SITE(149851)), NM(2201), SITE(149852))) && !truthy(get(get(c2_89767, NM(557), SITE(149853)), NM(1220), SITE(149854)))) && ({ Value t231809 = get(c2_89767, NM(1813), SITE(149855)); equal(t231809, ({ const Value t231808[] = {s2_89764}; call(G.stamp2_4225, undefined, t231808, uint32_t(1)); })); }))); })) ? (truthy(get(get(c2_89767, NM(557), SITE(149845)), NM(1220), SITE(149846))) ? (equal(get(get(c2_89767, NM(557), SITE(149843)), NM(107), SITE(149844)), TX(13798)) ? TX(14355) : TX(14356)) : TX(14357)) : glue({({ const Value t231807[] = {get(get(c2_89767, NM(557), SITE(149847)), NM(107), SITE(149848))}; call(G.cap2_4196, undefined, t231807, uint32_t(1)); }), TX(14358)}))), (equal(get(k_89768, NM(9), SITE(149858)), TX(1142)) ? Value(array()) : ({ const Value t231811 = listed({TX(13798), TX(13474)}); ({ const Value t231812[] = {Value(function(w16278, "", 1, {s2_89764, c2_89767}, 2))}; invoke(t231811, NM(447), SITE(149857), t231812, uint32_t(1)); }); }))})}; invoke(t231805, NM(5), SITE(149859), t231806, uint32_t(1)); }); });
if (truthy(({ const Value t231813 = get(get(c2_89767, NM(506), SITE(149860)), NM(1918), SITE(149861)); truthy(t231813) ? t231813 : get(get(c2_89767, NM(506), SITE(149862)), NM(1803), SITE(149863)); }))) {
(void)({ const Value t231814 = g_89766; ({ const Value t231815[] = {made(SHAPE(2271), {TX(14210), TX(14359), ({ const Value t231816[] = {c2_89767}; call(G.tuneLimits_4317, undefined, t231816, uint32_t(1)); }), ({ const Value t231817[] = {s2_89764, c2_89767}; call(G.dials_4330, undefined, t231817, uint32_t(2)); })})}; invoke(t231814, NM(5), SITE(149864), t231815, uint32_t(1)); }); });
}
Value et_89772 = ({ const Value t231818[] = {c2_89767}; call(G.expected_4222, undefined, t231818, uint32_t(1)); }); Value miss_89773 = ({ const Value t231819 = listed({TX(2803), TX(2802), TX(2805), TX(2804), TX(2806)}); ({ const Value t231820[] = {Value(function(w16280, "", 1, {c2_89767}, 2))}; invoke(t231819, NM(4), SITE(149865), t231820, uint32_t(1)); }); });
if (truthy(({ const Value t231821 = listed({TX(2311)}); ({ const Value t231822[] = {get(k_89768, NM(9), SITE(149866))}; invoke(t231821, NM(241), SITE(149867), t231822, uint32_t(1)); }); }))) {
(void)({ const Value t231823 = g_89766; ({ const Value t231824[] = {made(SHAPE(2286), {Value(1.0), TX(14360), glue({TX(14361), ({ const Value t231825[] = {et_89772}; call(G.sec4_4134, undefined, t231825, uint32_t(1)); }), TX(2582), ({ const Value t231832 = ({ const Value t231830 = ({ const Value t231828 = ({ const Value t231826 = global(NM(2), SITE(149868)); ({ const Value t231827[] = {get(c2_89767, NM(1915), SITE(149869))}; invoke(t231826, NM(415), SITE(149870), t231827, uint32_t(1)); }); }); ({ const Value t231829[] = {Value(function(w16281, "", 1, {}, 2))}; invoke(t231828, NM(41), SITE(149871), t231829, uint32_t(1)); }); }); ({ const Value t231831[] = {TX(2677)}; invoke(t231830, NM(42), SITE(149872), t231831, uint32_t(1)); }); }); truthy(t231832) ? t231832 : TX(14362); })}), ({ const Value t231833 = miss_89773; ({ const Value t231834[] = {Value(function(w16282, "", 1, {c2_89767}, 2))}; invoke(t231833, NM(41), SITE(149873), t231834, uint32_t(1)); }); })})}; invoke(t231823, NM(5), SITE(149874), t231824, uint32_t(1)); }); });
}
if (truthy(get(c2_89767, NM(1955), SITE(149875)))) {
(void)({ const Value t231835 = g_89766; ({ const Value t231836[] = {made(SHAPE(634), {TX(2729), G.NOTYOURS_4326, Value(array())})}; invoke(t231835, NM(5), SITE(149876), t231836, uint32_t(1)); }); });
} else {
(void)({ const Value t231837 = g_89766; ({ const Value t231838[] = {made(SHAPE(2290), {Value(1.0), ({ const Value t231839[] = {({ const Value t231840[] = {c2_89767, ({ const Value t231841[] = {c2_89767}; call(G.dealer_4249, undefined, t231841, uint32_t(1)); })}; call(G.ofWorth_4251, undefined, t231840, uint32_t(2)); })}; call(G.money_4132, undefined, t231839, uint32_t(1)); }), TX(2729), ({ const Value t231851 = ({ const Value t231849 = listed({(less(({ const Value t231847[] = {c2_89767}; call(G.told2_4248, undefined, t231847, uint32_t(1)); }), Value(0.1), 1) ? glue({TX(14363), ({ const Value t231842[] = {Value(({ Value t231846 = ({ const Value t231843[] = {c2_89767, ({ const Value t231844[] = {c2_89767}; call(G.dealer_4249, undefined, t231844, uint32_t(1)); })}; call(G.ofWorth_4251, undefined, t231843, uint32_t(2)); }); (num(t231846) - num(({ const Value t231845[] = {c2_89767, Value(0.76)}; call(G.ofWorth_4251, undefined, t231845, uint32_t(2)); }))); }))}; call(G.money_4132, undefined, t231842, uint32_t(1)); }), TX(2621)}) : TX(26)), (truthy(({ const Value t231848[] = {c2_89767}; call(G.hornOf_4239, undefined, t231848, uint32_t(1)); })) ? TX(14364) : TX(26))}); ({ const Value t231850[] = {global(NM(476), SITE(149877))}; invoke(t231849, NM(4), SITE(149878), t231850, uint32_t(1)); }); }); ({ const Value t231852[] = {TX(183)}; invoke(t231851, NM(42), SITE(149879), t231852, uint32_t(1)); }); }), listed({({ const Value t231853[] = {TX(14365), listed({TX(4302), get(c2_89767, NM(1), SITE(149880))}), made(SHAPE(2254), {({ const Value t231854[] = {c2_89767, ({ const Value t231855[] = {c2_89767}; call(G.dealer_4249, undefined, t231855, uint32_t(1)); })}; call(G.ofWorth_4251, undefined, t231854, uint32_t(2)); }), TX(14366), (truthy(({ const bool t231856 = away3_89770; t231856 ? Value(t231856) : get(c2_89767, NM(1804), SITE(149881)); })) ? TX(13906) : TX(26))})}; call(G.ch_4341, undefined, t231853, uint32_t(3)); }), ({ const Value t231857[] = {TX(14367), listed({TX(14368), get(c2_89767, NM(1), SITE(149882))}), made(SHAPE(639), {Value(40.0), glue({TX(14369), ({ const Value t231861 = ({ const Value t231859 = ({ const Value t231858[] = {c2_89767}; call(G.advert_4250, undefined, t231858, uint32_t(1)); }); ({ const Value t231860[] = {Value(function(w16283, "", 1, {c2_89767}, 2))}; invoke(t231859, NM(41), SITE(149883), t231860, uint32_t(1)); }); }); ({ const Value t231862[] = {TX(3231)}; invoke(t231861, NM(42), SITE(149884), t231862, uint32_t(1)); }); }), TX(14370)}), (truthy(get(c2_89767, NM(1850), SITE(149886))) ? TX(2645) : (truthy(({ const bool t231863 = away3_89770; t231863 ? Value(t231863) : get(c2_89767, NM(1804), SITE(149885)); })) ? TX(13906) : TX(26)))})}; call(G.ch_4341, undefined, t231857, uint32_t(3)); })})})}; invoke(t231837, NM(5), SITE(149887), t231838, uint32_t(1)); }); });
}
return made(SHAPE(2292), {TX(178), (equal(get(c2_89767, NM(9), SITE(149889)), TX(1142)) ? null : made(SHAPE(55), {({ const Value t231864 = get(c2_89767, NM(1863), SITE(149888)); truthy(t231864) ? t231864 : Value(0.0); })})), ({ const Value t231865[] = {get(c2_89767, NM(78), SITE(149890))}; call(G.ours2_4152, undefined, t231865, uint32_t(1)); }), glue({get(k_89768, NM(368), SITE(149891)), (truthy(get(c2_89767, NM(1822), SITE(149893))) ? glue({TX(2677), ({ const Value t231866[] = {get(c2_89767, NM(1822), SITE(149892))}; call(G.kms_4339, undefined, t231866, uint32_t(1)); })}) : TX(26)), TX(2582), (truthy(get(c2_89767, NM(1423), SITE(149896))) ? glue({get(c2_89767, NM(1423), SITE(149894)), TX(3189), (less(get(c2_89767, NM(1423), SITE(149895)), Value(1.0), 1) ? TX(476) : TX(26)), TX(14371)}) : TX(14372)), (truthy(({ const Value t231870 = ({ const Value t231869[] = {get(c2_89767, NM(78), SITE(149898))}; call(G.roadable_4209, undefined, t231869, uint32_t(1)); }); !truthy(t231870) ? t231870 : Value(!truthy(get(c2_89767, NM(1842), SITE(149899)))); })) ? glue({TX(183), get(({ Value t231868 = G.FEEL_4242; element(t231868, ({ const Value t231867[] = {c2_89767}; call(G.feelAt_4243, undefined, t231867, uint32_t(1)); })); }), NM(18), SITE(149897)), TX(2621)}) : TX(26)), TX(183), (less(get(c2_89767, NM(1463), SITE(149901)), Value(800.0), 0) ? glue({Value(Jround((800.0 - num(get(c2_89767, NM(1463), SITE(149900)))))), TX(2867)}) : TX(26))}), get(c2_89767, NM(78), SITE(149902)), ({ const Value t231871[] = {c2_89767}; call(G.coatOf_4212, undefined, t231871, uint32_t(1)); }), f4499(s2_89764, c2_89767), (truthy(({ const Value t231872[] = {s2_89764, c2_89767}; call(G.ready5_4223, undefined, t231872, uint32_t(2)); })) ? get(c2_89767, NM(1), SITE(149903)) : null), TX(14373), ({ Arr* t231873 = array(6); t231873->push(listed({TX(2716), (truthy(get(c2_89767, NM(1866), SITE(149906))) ? TX(189) : (truthy(get(c2_89767, NM(376), SITE(149905))) ? TX(14374) : ({ const Value t231874[] = {get(c2_89767, NM(1780), SITE(149904))}; call(G.cond_4340, undefined, t231874, uint32_t(1)); })))})); t231873->push(listed({TX(2719), ({ const Value t231875[] = {get(c2_89767, NM(1800), SITE(149907))}; call(G.cond_4340, undefined, t231875, uint32_t(1)); })})); t231873->push(listed({TX(4458), ({ const Value t231876[] = {get(c2_89767, NM(1808), SITE(149908))}; call(G.cond_4340, undefined, t231876, uint32_t(1)); })})); spread(t231873, (truthy(get(k_89768, NM(1807), SITE(149910))) ? listed({listed({TX(14375), ({ const Value t231877[] = {get(c2_89767, NM(1810), SITE(149909))}; call(G.cond_4340, undefined, t231877, uint32_t(1)); })})}) : Value(array()))); t231873->push(listed({TX(14376), (truthy(({ Value t231880 = get(get(s2_89764, NM(1802), SITE(149914)), NM(1908), SITE(149915)); element(t231880, get(c2_89767, NM(78), SITE(149916))); })) ? ({ const Value t231878[] = {({ Value t231879 = get(get(s2_89764, NM(1802), SITE(149911)), NM(1908), SITE(149912)); element(t231879, get(c2_89767, NM(78), SITE(149913))); }), Value(3.0)}; call(G.sec4_4134, undefined, t231878, uint32_t(2)); }) : TX(13353))})); t231873->push(listed({TX(3361), ({ const Value t231881[] = {get(s2_89764, NM(852), SITE(149917))}; call(G.money_4132, undefined, t231881, uint32_t(1)); })})); Value{t231873}; }), g_89766, listed({TX(2713)})});
}
// tune 142691
Value w16354(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh4_89961 = c[0]; 
Value r_89962 = get(get(get(self, NM(3283), SITE(150656)), NM(616), SITE(150657)), NM(2158), SITE(150658)); Value c2_89963 = get(r_89962, NM(898), SITE(150659)); Value s2_89964 = ({ const Value t232471 = get(c2_89963, NM(150), SITE(150660)); truthy(t232471) ? t232471 : Value(object()); }); Value x_89965 = get(c2_89963, NM(1983), SITE(150661));
return ({ Obj* t232472 = object(7); copyInto(t232472, fresh4_89961); t232472->put(NM(1803), ({ const Value t232473 = get(s2_89964, NM(1803), SITE(150662)); !t232473.none() ? t232473 : Value(1.0); })); t232472->put(NM(1918), ({ const Value t232474 = get(s2_89964, NM(1918), SITE(150663)); !t232474.none() ? t232474 : Value(0.0); })); t232472->put(NM(1998), element(get(x_89965, NM(1998), SITE(150664)), 0.0)); t232472->put(NM(716), get(c2_89963, NM(716), SITE(150665))); t232472->put(NM(263), get(c2_89963, NM(263), SITE(150666))); copyInto(t232472, (truthy(({ const Value t232477 = get(r_89962, NM(385), SITE(150668)); !truthy(t232477) ? t232477 : Value(!truthy(get(r_89962, NM(1855), SITE(150669)))); })) ? made(SHAPE(2199), {({ const Value t232475 = self; ({ const Value t232476[] = {r_89962}; invoke(t232475, NM(414), SITE(150667), t232476, uint32_t(1)); }); })}) : Value(object()))); Value{t232472}; });
}
// won 142761
Value w16368(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value res_90013 = c[0]; 
Value run9_90014 = get(self, NM(304), SITE(150830));
return (truthy(({ Value t232559; t232559 = ({ const Value t232560 = run9_90014; if (t232560.none()) goto L232558; get(t232560, NM(1968), SITE(150838)); }); L232558: t232559; })) ? ({ const Value t232557[] = {made(SHAPE(675), {get(res_90013, NM(1438), SITE(150831)), get(res_90013, NM(1919), SITE(150832)), get(run9_90014, NM(1921), SITE(150833))}), get(run9_90014, NM(1968), SITE(150834)), made(SHAPE(720), {get(run9_90014, NM(1920), SITE(150835)), get(run9_90014, NM(894), SITE(150836)), get(run9_90014, NM(59), SITE(150837))})}; call(G.decide_5968, undefined, t232557, uint32_t(3)); }) : null);
}
// ALWAYS 144037
Value w16511(const Call& c) { Globals& G = *now_; (void)c;      
return G.ALWAYS_4487;
}
// DECK 144039
Value w16513(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DECK3_4434);
}
// mixc10 144740
Value w16597(const Call& c) { (void)c;     Value a2_90530 = c[0]; Value b_90531 = c[1]; Value u_90532 = c[2]; 
return ({ const Value t233909 = a2_90530; ({ const Value t233910[] = {Value(function(w16598, "", 2, {b_90531, u_90532}, 2))}; invoke(t233909, NM(41), SITE(151976), t233910, uint32_t(1)); }); });
}
// function 144792
Value w16600(const Call& c) { (void)c;     Value c2_90537 = c[0]; 
return ({ const Value t233913 = c2_90537; ({ const Value t233914[] = {TX(3652), Value(function(w16601, "", 1, {c2_90537}, 2))}; invoke(t233913, NM(2073), SITE(151977), t233914, uint32_t(2)); }); });
}
// function 144844
Value w16618(const Call& c) { (void)c;   const Value c2_90574 = c.fn->held_()[0];  Value p_90576 = c[0]; 
(void)({ const Value t234023 = p_90576; ({ const Value t234024[] = {Value(0.02), Value(0.0), Value(function(w16619, "", 1, {}, 2))}; invoke(t234023, NM(404), SITE(152086), t234024, uint32_t(3)); }); });
{ double n3_90578 = 0.0;
for (; (n3_90578 < 3.0); (n3_90578 = (n3_90578 + 1.0))) {
{
Value f3_90579 = ({ Value t234026 = get(c2_90574, NM(93), SITE(152087)); f45(t234026, 0.3, n3_90578, Value(3.0), undefined); });
(void)({ const Value t234027 = p_90576; ({ const Value t234028[] = {Value((0.02 + (0.02 * std::sin(({ double t234029 = (num(get(c2_90574, NM(93), SITE(152088))) * 1.6); (t234029 + (n3_90578 * 2.0)); }))))), Value((0.11 + (num(f3_90579) * 0.3))), Value((0.025 + (num(f3_90579) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.3 * std::sin((num(f3_90579) * M_PI))))}; invoke(t234027, NM(280), SITE(152089), t234028, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 144913
Value w16636(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_90624 = c.fn->held_()[0]; const Value t_90626 = c.fn->held_()[1]; const Value pull2_90627 = c.fn->held_()[2]; const Value side7_90628 = c.fn->held_()[3];  Value p2_90630 = c[0]; 
(void)({ const Value t234132 = p2_90630; ({ const Value t234133[] = {Value(0.0), Value((-0.17)), Value(0.1), TX(3552)}; invoke(t234132, NM(80), SITE(152185), t234133, uint32_t(4)); }); });
(void)({ const Value t234134 = p2_90630; ({ const Value t234135[] = {Value(0.0), Value((-0.17)), Value(0.045), TX(3690)}; invoke(t234134, NM(80), SITE(152186), t234135, uint32_t(4)); }); });
double L2_90631 = (G.BEAM2_4435 - num(hook_90624));
(void)({ const Value t234136[] = {p2_90630, listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value((-Jmax(0.3, (L2_90631 - 0.06))))})}; call(G.chain_3735, undefined, t234136, uint32_t(3)); });
(void)({ const Value t234137 = p2_90630; ({ const Value t234138[] = {Value(0.0), Value((-L2_90631)), Value(0.035), Value((-2.4)), Value(1.6), TX(13010), Value(0.018)}; invoke(t234137, NM(146), SITE(152187), t234138, uint32_t(7)); }); });
double H5_90632 = (G.BEAM2_4435 - 1.02); double j_90633 = Jmod(((num(t_90626) * 1.2) * num(pull2_90627)), 0.09);
for (Walk t234139((truthy(pull2_90627) ? listed({Value(0.07)}) : listed({Value(0.07), Value(0.13)}))); t234139.next();) { Value q2_90634 = t234139.now();
{ double n3_90635 = 0.0;
for (; (n3_90635 < std::floor(((H5_90632 - 0.25) / 0.045))); (n3_90635 = (n3_90635 + 1.0))) {
(void)({ const Value t234141 = p2_90630; ({ const Value t234142[] = {Value((num(side7_90628) * num(q2_90634))), Value(({ double t234143 = ((-0.24) - (n3_90635 * 0.045)); (t234143 - Jmod((less(q2_90634, Value(0.1), 1) ? j_90633 : (0.045 - j_90633)), 0.045)); })), Value(0.011), Value(0.0), TX(13104), Value(0.005)}; invoke(t234141, NM(80), SITE(152188), t234142, uint32_t(6)); }); });
} }
}
(void)({ const Value t234144 = p2_90630; ({ const Value t234145[] = {Value((num(side7_90628) * 0.1)), Value(((-H5_90632) + 0.01)), Value(0.03), Value(M_PI), G.TAU68_4421, TX(13104), Value(0.008)}; invoke(t234144, NM(146), SITE(152189), t234145, uint32_t(7)); }); });
return undefined;
}
// state3 146523
Value w16871(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_91117 = c[0]; Value s2_91118 = c[1]; Value r_91119 = c[2]; Value touch2_91120 = c[3]; Value n3_91121 = c[4]; 
Value H5_91122 = ({ const Value t235473 = get(get(shop2_91117, NM(524), SITE(153205)), NM(420), SITE(153206)); truthy(t235473) ? t235473 : G.NONE5_4526; });
if (truthy(({ Value t235475; t235475 = ({ const Value t235476 = get(shop2_91117, NM(418), SITE(153207)); if (t235476.none()) goto L235474; get(t235476, NM(892), SITE(153208)); }); L235474: t235475; }))) {
return ({ Obj* t235477 = object(2); copyInto(t235477, ({ const Value t235478[] = {shop2_91117, s2_91118}; call(G.state2_4509, undefined, t235478, uint32_t(2)); })); t235477->put(NM(3677), ({ const Value t235479[] = {({ Obj* t235480 = object(2); copyInto(t235480, s2_91118); t235480->put(NM(26), Value(1.0)); Value{t235480}; })}; call(G.key5_4503, undefined, t235479, uint32_t(1)); })); Value{t235477}; });
}
return made(SHAPE(2358), {Value((truthy(({ const bool t235483 = less(({ const Value t235481[] = {TX(3896)}; call(touch2_91120, undefined, t235481, uint32_t(1)); }), Value(8.0), 0); t235483 ? Value(t235483) : ({ const Value t235482 = get(s2_91118, NM(3685), SITE(153209)); !truthy(t235482) ? t235482 : Value((Jmod(std::floor((num(get(shop2_91117, NM(93), SITE(153210))) / 40.0)), 2.0) == 0.0)); }); })) ? 1.0 : 0.0)), Value(0.0), Value(less(({ const Value t235484[] = {TX(619)}; call(touch2_91120, undefined, t235484, uint32_t(1)); }), Value(5.0), 0)), Value(!truthy(double(i32(num(({ const Value t235485[] = {TX(3491)}; call(n3_91121, undefined, t235485, uint32_t(1)); }))) & i32(1.0)))), Value(equal(r_91119, TX(14875))), (truthy(lengthOf(get(H5_91122, NM(1860), SITE(153215)), SITE(153216))) ? ({ const Value t235493 = ({ Value t235487; t235487 = ({ const Value t235488 = get(shop2_91117, NM(2052), SITE(153211)); const Value t235489 = get(t235488, NM(1799), SITE(153212)); if (t235489.none()) goto L235486; ({ const Value t235490[] = {({ const Value t235491 = get(H5_91122, NM(1860), SITE(153213)); ({ const Value t235492[] = {Value((-1.0))}; invoke(t235491, NM(6), SITE(153214), t235492, uint32_t(1)); }); })}; call(t235489, t235488, t235490, uint32_t(1)); }); }); L235486: t235487; }); !t235493.none() ? t235493 : Value(7.0); }) : ({ 0.0; undefined; })), ({ const Value t235498 = listed({Value(double(i32((num(get(H5_91122, NM(1862), SITE(153217))) / 5.0)) | i32(0.0))), get(H5_91122, NM(1902), SITE(153218)), get(H5_91122, NM(980), SITE(153219)), lengthOf(get(H5_91122, NM(1860), SITE(153220)), SITE(153221)), lengthOf(get(H5_91122, NM(1326), SITE(153222)), SITE(153223)), get(H5_91122, NM(1363), SITE(153224)), ({ const Value t235496 = ({ const Value t235494 = global(NM(2), SITE(153225)); ({ const Value t235495[] = {get(H5_91122, NM(57), SITE(153226))}; invoke(t235494, NM(415), SITE(153227), t235495, uint32_t(1)); }); }); ({ const Value t235497[] = {TX(26)}; invoke(t235496, NM(42), SITE(153228), t235497, uint32_t(1)); }); })}); ({ const Value t235499[] = {TX(2621)}; invoke(t235498, NM(42), SITE(153229), t235499, uint32_t(1)); }); }), Value(less(({ const Value t235500[] = {TX(1318)}; call(touch2_91120, undefined, t235500, uint32_t(1)); }), Value(0.5), 0)), Value((truthy(({ const double t235503 = double(i32(num(({ const Value t235501[] = {TX(1318)}; call(n3_91121, undefined, t235501, uint32_t(1)); }))) & i32(1.0)); !truthy(t235503) ? Value(t235503) : Value(less(({ const Value t235502[] = {TX(1318)}; call(touch2_91120, undefined, t235502, uint32_t(1)); }), Value(0.5), 1)); })) ? 1.0 : 0.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t235504[] = {TX(1318)}; call(touch2_91120, undefined, t235504, uint32_t(1)); })) / 4.0)))), Value((less(({ const Value t235505[] = {TX(3495)}; call(touch2_91120, undefined, t235505, uint32_t(1)); }), Value(6.0), 0) ? 1.0 : 0.0)), Value(equal(r_91119, TX(14876))), Value(equal(r_91119, TX(14877))), Value(equal(r_91119, TX(1002))), Value(equal(r_91119, TX(2248))), Value(equal(r_91119, TX(14878))), Value(equal(r_91119, TX(14879))), Value(equal(r_91119, TX(14880))), Value(equal(r_91119, TX(192))), Value(equal(r_91119, TX(14881)))});
}
// function 146773
Value w16920(const Call& c) { (void)c;   const Value when_91246 = c.fn->held_()[0];  Value q2_91248 = c[0]; 
return ({ const bool t235900 = !equal(({ Value t235896; t235896 = ({ const Value t235897 = get(q2_91248, NM(398), SITE(153493)); if (t235897.none()) goto L235895; get(t235897, NM(9), SITE(153494)); }); L235895: t235896; }), TX(1268)); !t235900 ? Value(t235900) : ({ const bool t235899 = !truthy(when_91246); t235899 ? Value(t235899) : ({ const Value t235898[] = {q2_91248}; call(when_91246, undefined, t235898, uint32_t(1)); }); }); });
}
// function 146780
Value w16925(const Call& c) { (void)c;      
return Value(1.0);
}
// function 147012
Value w16953(const Call& c) { (void)c;     Value p4_91317 = c[0]; 
return ({ const Value t236146 = p4_91317; ({ const Value t236147[] = {Value((-0.14)), Value(0.0), Value(0.28), Value(0.03), TX(3704)}; invoke(t236146, NM(97), SITE(153622), t236147, uint32_t(5)); }); });
}
// function 147084
Value w16965(const Call& c) { (void)c;   const Value c2_91341 = c.fn->held_()[0]; const double a2_91342 = num(c.fn->held_()[1]);  Value p_91343 = c[0]; 
return ({ const Value t236210 = p_91343; ({ const Value t236211[] = {Value(0.0), Value(0.0), Value(function(w16966, "", 1, {c2_91341}, 2)), Value(a2_91342)}; invoke(t236210, NM(404), SITE(153663), t236211, uint32_t(4)); }); });
}
// function 147291
Value w16996(const Call& c) { Globals& G = *now_; (void)c;   const Value r_91459 = c.fn->held_()[0]; const Value t_91448 = c.fn->held_()[1];  Value p2_91460 = c[0]; 
(void)({ const Value t236523 = p2_91460; ({ const Value t236524[] = {Value(0.0), Value(0.0), r_91459, TX(2477)}; invoke(t236523, NM(80), SITE(153856), t236524, uint32_t(4)); }); });
(void)({ const Value t236525 = p2_91460; ({ const Value t236526[] = {Value(0.0), Value(0.0), Value((num(r_91459) * 0.55)), TX(3561)}; invoke(t236525, NM(80), SITE(153857), t236526, uint32_t(4)); }); });
(void)({ const Value t236527 = p2_91460; ({ const Value t236528[] = {Value(0.0), Value(0.0), Value((num(r_91459) * 0.16)), TX(2477), Value(0.0)}; invoke(t236527, NM(80), SITE(153858), t236528, uint32_t(5)); }); });
{ double n3_91461 = 0.0;
for (; (n3_91461 < 12.0); (n3_91461 = (n3_91461 + 1.0))) {
(void)({ const Value t236530 = p2_91460; ({ const Value t236531[] = {listed({listed({Value(((std::cos(({ double t236533 = (({ double t236532 = n3_91461; (t236532 * num(G.TAU71_4562)); }) / 12.0); (t236533 + (num(t_91448) * 0.5)); })) * num(r_91459)) * 0.78)), Value(((std::sin(({ double t236535 = (({ double t236534 = n3_91461; (t236534 * num(G.TAU71_4562)); }) / 12.0); (t236535 + (num(t_91448) * 0.5)); })) * num(r_91459)) * 0.78))}), listed({Value((std::cos((({ double t236537 = (({ double t236536 = n3_91461; (t236536 * num(G.TAU71_4562)); }) / 12.0); (t236537 + (num(t_91448) * 0.5)); }) + 0.12)) * num(r_91459))), Value((std::sin((({ double t236539 = (({ double t236538 = n3_91461; (t236538 * num(G.TAU71_4562)); }) / 12.0); (t236539 + (num(t_91448) * 0.5)); }) + 0.12)) * num(r_91459)))})}), TX(4980), Value(0.05)}; invoke(t236530, NM(156), SITE(153859), t236531, uint32_t(3)); }); });
} }
return undefined;
}
// play 147339
Value w17028(const Call& c) { (void)c;   const Value d_91527 = c.fn->held_()[0];  Value c2_91529 = c[0]; 
return f5091(c2_91529, d_91527);
}
// bow3 147858
Value w17058(const Call& c) { Globals& G = *now_; (void)c;     Value p_91608 = c[0]; Value t236807 = c[1]; if (t236807.undef()) t236807 = Value(1.0); Value s2_91609 = t236807; 
for (Walk t236808(listed({Value((-1.0)), Value(1.0)})); t236808.next();) { Value d_91610 = t236808.now();
{
(void)({ const Value t236809 = p_91608; ({ const Value t236810[] = {glue({TX(2482), Value(((num(d_91610) * 0.07) * num(s2_91609))), TX(183), Value((0.09 * num(s2_91609))), TX(183), Value(((num(d_91610) * 0.13) * num(s2_91609))), TX(183), Value((0.05 * num(s2_91609))), TX(1501), Value(((num(d_91610) * 0.14) * num(s2_91609))), TX(183), Value(((-0.03) * num(s2_91609))), TX(15020)}), TX(14926), G.INK14_4563, Value(0.005)}; invoke(t236809, NM(755), SITE(154010), t236810, uint32_t(4)); }); });
(void)({ const Value t236811 = p_91608; ({ const Value t236812[] = {glue({TX(2482), Value(((num(d_91610) * 0.03) * num(s2_91609))), TX(183), Value(((-0.08) * num(s2_91609))), TX(183), Value(((num(d_91610) * 0.08) * num(s2_91609))), TX(183), Value(((-0.13) * num(s2_91609))), TX(1751), Value(((num(d_91610) * 0.045) * num(s2_91609))), TX(183), Value(((-0.14) * num(s2_91609))), TX(1501), Value(((num(d_91610) * 0.01) * num(s2_91609))), TX(183), Value(((-0.07) * num(s2_91609))), TX(15020)}), TX(15021), G.INK14_4563, Value(0.004)}; invoke(t236811, NM(755), SITE(154011), t236812, uint32_t(4)); }); });
}
}
(void)({ const Value t236813 = p_91608; ({ const Value t236814[] = {Value(0.0), Value(0.0), Value((0.02 * num(s2_91609))), TX(15022), G.INK14_4563, Value(0.004)}; invoke(t236813, NM(80), SITE(154012), t236814, uint32_t(6)); }); });
return undefined;
}
// at 148835
Value w17105(const Call& c) { Globals& G = *now_; (void)c;   const double hole3_91731 = num(c.fn->held_()[0]); const Value a2_91730 = c.fn->held_()[1];  Value t_91736 = c[0]; 
Value pose3_91737 = (less(t_91736, Value(4.0), 0) ? ({ const Value t236956[] = {Value((num(t_91736) / 4.0))}; call(G.clamp40_4645, undefined, t236956, uint32_t(1)); }) : Value((less(t_91736, Value(7.0), 0) ? 1.0 : (1.0 - num(({ const Value t236957[] = {Value(((num(t_91736) - 7.0) / 5.0))}; call(G.clamp40_4645, undefined, t236957, uint32_t(1)); })))))); Value x_91738 = ({ const Value t236958[] = {Value(hole3_91731), a2_91730, pose3_91737}; call(G.mix27_4646, undefined, t236958, uint32_t(3)); }); bool run9_91739 = ((less(t_91736, Value(4.0), 0) && (Jmod(num(t_91736), 1.4) < 1.0)) || less(t_91736, Value(7.0), 1));
return made(SHAPE(2381), {made(SHAPE(2382), {({ const Value t236959[] = {t_91736, Value(3.4), Value(10.0)}; call(G.on9_4650, undefined, t236959, uint32_t(3)); }), ({ const Value t236960[] = {t_91736, Value(6.4), Value(7.6)}; call(G.on9_4650, undefined, t236960, uint32_t(3)); })}), listed({Value(function(w17106, "", 1, {t_91736, a2_91730, x_91738, Value(run9_91739)}, 2))})});
}
// at 148935
Value w17136(const Call& c) { (void)c;   const double stop2_91815 = num(c.fn->held_()[0]); const Value P14_91809 = c.fn->held_()[1]; const Value w_91814 = c.fn->held_()[2]; const Value r_91811 = c.fn->held_()[3]; const Value G14_91810 = c.fn->held_()[4]; const Value a2_91812 = c.fn->held_()[5]; const Value c2_91808 = c.fn->held_()[6]; const double v_91813 = num(c.fn->held_()[7]);  Value t_91819 = c[0]; 
double back4_91820 = ((({ double t237162 = Jmin((stop2_91815 - 0.5), (num(get(P14_91809, NM(264), SITE(154284))) - 0.9)); (t237162 - num(get(P14_91809, NM(420), SITE(154285)))); }) / 1.9) + 1.9); Value m3_91821 = ({ const Value t237163 = w_91814; ({ const Value t237164[] = {t_91819}; invoke(t237163, NM(6), SITE(154286), t237164, uint32_t(1)); }); }); double x_91822 = (less(t_91819, Value(back4_91820), 0) ? Jmin(num(f17135(t_91819, a2_91812, v_91813)), stop2_91815) : Jmin(stop2_91815, ((num(get(m3_91821, NM(0), SITE(154287))) - 0.1) - num(r_91811)))); bool gone2_91823 = less(t_91819, Value((num(get(w_91814, NM(93), SITE(154288))) - 0.1)), 1);
if ((({ Value t237165 = get(m3_91821, NM(79), SITE(154289)); !equal(t237165, ({ 0.0; undefined; })); }) && less(t_91819, Value(back4_91820), 1))) {
{
(void)({ const double t237166 = (-1.0); set(m3_91821, NM(85), Value(t237166), SITE(154290)); t237166; });
(void)({ const double t237167 = 1.0; set(m3_91821, NM(606), Value(t237167), SITE(154291)); t237167; });
(void)({ const Value t237168 = made(SHAPE(566), {listed({Value(0.42), Value((-0.55))}), listed({Value(0.36), Value((-0.6))}), Value(0.4)}); set(m3_91821, NM(601), t237168, SITE(154292)); t237168; });
}
}
return made(SHAPE(2350), {m3_91821, (gone2_91823 ? Value(array()) : listed({Value(function(w17137, "", 1, {Value(x_91822), r_91811, G14_91810, a2_91812, c2_91808}, 2))}))});
}
// function 149011
Value w17160(const Call& c) { (void)c;   const Value front5_91885 = c.fn->held_()[0]; const Value gone2_91886 = c.fn->held_()[1];  Value q3_91889 = c[0]; 
return Value((({ Value t237336 = element(q3_91889, 0.0); less(t237336, Value((num(front5_91885) - 0.1)), 0); }) && ({ Value t237337 = element(q3_91889, 0.0); less(t237337, add(gone2_91886, Value(0.3)), 1); })));
}
// function 149034
Value w17164(const Call& c) { (void)c;     Value p2_91907 = c[0]; 
return ({ const Value t237394 = p2_91907; ({ const Value t237395[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t237394, NM(281), SITE(154476), t237395, uint32_t(3)); }); });
}
// at 149080
Value w17181(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91949 = c.fn->held_()[0];  Value t_91950 = c[0]; 
return made(SHAPE(2353), {({ const Value t237522 = w_91949; ({ const Value t237523[] = {t_91950}; invoke(t237522, NM(6), SITE(154573), t237523, uint32_t(1)); }); }), made(SHAPE(2404), {Value((0.06 * (1.0 - num(({ const Value t237524[] = {t_91950, Value(2.0), Value(3.0)}; call(G.S23_4649, undefined, t237524, uint32_t(3)); })))))})});
}
// function 149162
Value w17203(const Call& c) { (void)c;     Value c2_92021 = c[0]; 
return ({ const Value t237689 = get(get(c2_92021, NM(398), SITE(154707)), NM(898), SITE(154708)); !truthy(t237689) ? t237689 : Value(equal(get(get(c2_92021, NM(398), SITE(154709)), NM(9), SITE(154710)), TX(2311))); });
}
// function 149190
Value w17222(const Call& c) { (void)c;     Value c2_92041 = c[0]; 
return Value((less(get(c2_92041, NM(68), SITE(154739)), Value(1.0), 3) && less(get(c2_92041, NM(68), SITE(154740)), Value(4.0), 0)));
}
// function 150021
Value w17318(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value l_92309 = c[0]; 
return Value(({ Value t238655 = element(l_92309, 1.0); !equal(t238655, ({ const Value t238654[] = {get(self, NM(392), SITE(155628))}; call(G.HOST_4695, undefined, t238654, uint32_t(1)); })); }));
}
// fire4 150071
Value w17326(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_92326 = c[0]; Value a2_92327 = c[1]; Value b_92328 = c[2]; 
for (Walk t238824(get(o_92326, NM(205), SITE(155800))); t238824.next();) { Value l_92329 = t238824.now();
if ((less(element(l_92329, 0.0), a2_92327, 1) && less(element(l_92329, 0.0), b_92328, 2))) {
(void)({ const Value t238825 = self; ({ const Value t238826[] = {element(l_92329, 1.0), element(l_92329, 2.0)}; invoke(t238825, NM(195), SITE(155801), t238826, uint32_t(2)); }); });
}
}
return undefined;
}
// w 150167
Value w17341(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t238925 = ({ const Value t238924 = ({ Value t238919; t238919 = ({ const Value t238920 = get(self, NM(81), SITE(155894)); if (t238920.none()) goto L238918; get(t238920, NM(32), SITE(155895)); }); L238918: t238919; }); truthy(t238924) ? t238924 : ({ Value t238922; t238922 = ({ const Value t238923 = get(self, NM(148), SITE(155896)); if (t238923.none()) goto L238921; element(t238923, 0.0); }); L238921: t238922; }); }); truthy(t238925) ? t238925 : Value(0.0); });
}
// function 150525
Value w17405(const Call& c) { (void)c;   const Value t_92580 = c.fn->held_()[0];  Value p2_92595 = c[0]; 
(void)({ const Value t239701 = p2_92595; ({ const Value t239702[] = {Value((-0.3)), Value(0.0), Value(0.34), Value(0.075), TX(15105), Value(0.0)}; invoke(t239701, NM(586), SITE(156691), t239702, uint32_t(6)); }); });
(void)({ const Value t239703 = p2_92595; ({ const Value t239704[] = {Value(0.22), Value(0.02), Value(0.3), listed({Value(255.0), Value(224.0), Value(140.0)}), Value(0.5)}; invoke(t239703, NM(280), SITE(156692), t239704, uint32_t(5)); }); });
(void)({ const Value t239705 = p2_92595; ({ const Value t239706[] = {TX(15106), TX(15107)}; invoke(t239705, NM(755), SITE(156693), t239706, uint32_t(2)); }); });
(void)({ const Value t239707 = p2_92595; ({ const Value t239708[] = {Value(0.115), Value((-0.01)), Value(0.014), Value(0.011), TX(15108), Value(0.0)}; invoke(t239707, NM(586), SITE(156694), t239708, uint32_t(6)); }); });
(void)({ const Value t239709 = p2_92595; ({ const Value t239710[] = {Value(0.055), Value(0.055), Value(0.018), TX(3482)}; invoke(t239709, NM(80), SITE(156695), t239710, uint32_t(4)); }); });
double f3_92596 = (std::sin((num(t_92580) * 13.0)) * 0.02);
(void)({ const Value t239711 = p2_92595; ({ const Value t239712[] = {listed({listed({Value(0.05), Value((-0.03))}), listed({Value(0.11), Value(((-0.045) + f3_92596))})}), TX(15108), Value(0.02)}; invoke(t239711, NM(156), SITE(156696), t239712, uint32_t(3)); }); });
return undefined;
}
// function 150621
Value w17431(const Call& c) { (void)c;   const Value c2_92627 = c.fn->held_()[0];  Value q2_92634 = c[0]; 
return Value(({ Value t239867 = get(q2_92634, NM(78), SITE(156834)); equal(t239867, get(c2_92627, NM(78), SITE(156835))); }));
}
// function 150674
Value w17448(const Call& c) { (void)c;   const Value id_92668 = c.fn->held_()[0];  Value c3_92683 = c[0]; 
return Value(({ Value t240009 = get(c3_92683, NM(1), SITE(156962)); equal(t240009, Value(num(id_92668))); }));
}
// sold 151041
Value w17509(const Call& c) { (void)c;     Value d_92826 = c[0]; 
return made(SHAPE(2372), {(equal(get(d_92826, NM(877), SITE(157200)), TX(4289)) ? TX(15165) : TX(15166)), listed({made(SHAPE(2450), {TX(2058), TX(3796), get(d_92826, NM(78), SITE(157201)), get(d_92826, NM(990), SITE(157202)), get(d_92826, NM(1789), SITE(157203)), get(d_92826, NM(1311), SITE(157204)), Value(14.5), Value(0.0), Value(function(w17510, "play", 1, {d_92826}, 2))})})});
}
// dateOf 151438
Value w17566(const Call& c) { (void)c;     Value q2_92950 = c[0]; 
Value d_92951 = ({ const Value t240689[] = {Value(2026.0), Value(5.0), Value(12.0), Value(std::floor(num(({ const Value t240690 = get(q2_92950, NM(68), SITE(157534)); !t240690.none() ? t240690 : Value(14.0); })))), Value(Jround((Jmod(num(({ const Value t240691 = get(q2_92950, NM(68), SITE(157535)); !t240691.none() ? t240691 : Value(14.0); })), 1.0) * 60.0))), Value(20.0)}; construct(global(NM(486), SITE(157536)), t240689, uint32_t(6)); });
return d_92951;
}
// light 151783
Value w17610(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93171 = c[0]; 
return Value(({ Value t241116 = ({ const Value t241115[] = {get(c2_93171, NM(93), SITE(157714)), Value(0.12), Value(0.3)}; call(G.st_4762, undefined, t241115, uint32_t(3)); }); (num(t241116) * (1.0 - (0.05 * (truthy(get(c2_93171, NM(3738), SITE(157715))) ? 1.0 : 0.0)))); }));
}
// function 152209
Value w17673(const Call& c) { (void)c;     Value q2_93426 = c[0]; 
return element(q2_93426, 1.0);
}
// function 153040
Value w17765(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double h4_93859 = num(c.fn->held_()[0]); const double mouth_93862 = num(c.fn->held_()[1]); const double rot_93860 = num(c.fn->held_()[2]);  Value p_93888 = c[0]; 
return ({ const Value t243092 = p_93888; ({ const Value t243093[] = {Value(0.0), Value(0.0), Value(function(w17766, "", 1, {Value(h4_93859), Value(mouth_93862), self}, 2)), Value(rot_93860)}; invoke(t243092, NM(404), SITE(159290), t243093, uint32_t(4)); }); });
}
// function 153065
Value w17774(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p2_93911 = c[0]; 
return ({ const Value t243125 = self; ({ const Value t243126[] = {p2_93911, Value(true)}; invoke(t243125, NM(451), SITE(159304), t243126, uint32_t(2)); }); });
}
// moth 153596
Value w17853(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94166 = c[0]; 
double u_94167 = ({ Value t243818 = get(self, NM(93), SITE(159832)); (num(t243818) - num(get(get(self, NM(601), SITE(159833)), NM(2154), SITE(159834)))); });
if (((u_94167 < 0.0) || (u_94167 > 2.7))) {
return undefined;
}
double a2_94168 = ((((G.TIN5_4848 + 0.2) + (0.06 * std::sin((u_94167 * 3.1)))) - (0.13 * u_94167)) + (0.012 * std::sin((u_94167 * 11.0)))); double b_94169 = ((0.07 + (0.15 * u_94167)) + (0.022 * std::sin((u_94167 * 7.3)))); double f3_94170 = std::fabs(std::sin((u_94167 * 19.0)));
(void)({ const Value t243819 = p_94166; ({ const Value t243820[] = {Value(a2_94168), Value(b_94169), Value(function(w17854, "", 1, {Value(f3_94170)}, 2)), Value((0.3 * std::sin((u_94167 * 5.0))))}; invoke(t243819, NM(404), SITE(159835), t243820, uint32_t(4)); }); });
return undefined;
}
// function 153600
Value w17854(const Call& c) { (void)c;   const double f3_94170 = num(c.fn->held_()[0]);  Value p2_94171 = c[0]; 
for (Walk t243821(listed({Value((-1.0)), Value(1.0)})); t243821.next();) { Value d_94172 = t243821.now();
(void)({ const Value t243822 = p2_94171; ({ const Value t243823[] = {listed({listed({Value(0.0), Value(0.004)}), listed({Value((num(d_94172) * (0.006 + (0.017 * f3_94170)))), Value(0.017)}), listed({Value((num(d_94172) * (0.008 + (0.012 * f3_94170)))), Value((-0.004))}), listed({Value(0.0), Value((-0.006))})}), TX(15586), TX(15587), Value(0.0012)}; invoke(t243822, NM(571), SITE(159836), t243823, uint32_t(4)); }); });
}
(void)({ const Value t243824 = p2_94171; ({ const Value t243825[] = {Value(0.0), Value(0.0), Value(0.0026), Value(0.009), TX(15588), Value(0.0)}; invoke(t243824, NM(586), SITE(159837), t243825, uint32_t(6)); }); });
return undefined;
}
// j 153741
double f17865(double i_94217, Value n3_94208, Value W6_94212) { Globals& G = *now_; 
return (((num(({ const Value t243968[] = {Value(i_94217), n3_94208, Value(7.0)}; call(G.hash_29, undefined, t243968, uint32_t(3)); })) - 0.5) * num(W6_94212)) * 0.12);
}
// man2 153978
Value w17895(const Call& c) { Globals& G = *now_; (void)c;     Value p_94378 = c[0]; Value a2_94379 = c[1]; Value who4_94380 = c[2]; Value t244303 = c[3]; if (t244303.undef()) t244303 = Value(object()); Value o_94381 = t244303; Value t244304 = c[4]; if (t244304.undef()) t244304 = Value(0.0); Value y_94382 = t244304; 
Value q2_94383 = ({ Obj* t244305 = object(2); copyInto(t244305, ({ const Value t244307 = ({ const Value t244306 = element(G.WHO2_4895, who4_94380); truthy(t244306) ? t244306 : element(G.LOOKS4_4651, who4_94380); }); truthy(t244307) ? t244307 : get(G.LOOKS4_4651, NM(878), SITE(160139)); })); copyInto(t244305, o_94381); Value{t244305}; });
(void)({ const Value t244310 = ({ const Value t244309 = ({ const Value t244308 = get(o_94381, NM(93), SITE(160140)); truthy(t244308) ? t244308 : Value(0.0); }); set(q2_94383, NM(93), t244309, SITE(160141)); t244309; }); set(q2_94383, NM(94), t244310, SITE(160142)); t244310; });
if ((!truthy(y_94382) && !equal(get(o_94381, NM(281), SITE(160143)), Value(0.0)))) {
(void)({ const Value t244311 = p_94378; ({ const Value t244312[] = {a2_94379, Value(0.32), Value(0.42), Value(0.045)}; invoke(t244311, NM(281), SITE(160144), t244312, uint32_t(4)); }); });
}
(void)({ const Value t244313[] = {p_94378, a2_94379, y_94382, Value(function(w17896, "", 2, {q2_94383}, 2))}; call(G.px2_4769, undefined, t244313, uint32_t(4)); });
return undefined;
}
// function 155765
Value w18188(const Call& c) { Globals& G = *now_; (void)c;   const Value e_95166 = c.fn->held_()[0];  Value c2_95177 = c[0]; 
return ({ const Value t246718 = get(e_95166, NM(60), SITE(161606)); ({ const Value t246719[] = {({ const Value t246720[] = {get(c2_95177, NM(78), SITE(161607))}; call(G.ours2_4152, undefined, t246720, uint32_t(1)); })}; invoke(t246718, NM(241), SITE(161608), t246719, uint32_t(1)); }); });
}
// function 155839
Value w18229(const Call& c) { (void)c;     Value g_95262 = c[0]; 
return get(g_95262, NM(1843), SITE(161891));
}
// function 156970
Value w18415(const Call& c) { Globals& G = *now_; (void)c;   Box* t0_95523 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_95521 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y02_95522 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_95525 = c[0]; 
if (((({ Value t248084 = ({ const Value t248083 = global(NM(997), SITE(162931)); invoke(t248083, NM(907), SITE(162932), nullptr, uint32_t(0)); }); (num(t248084) - num(t0_95523->v)); }) < 300.0) && (({ double t248087 = ({ Value t248085 = get(e_95525, NM(2391), SITE(162933)); (num(t248085) - num(x02_95521->v)); }); Jhypot(t248087, ({ Value t248086 = get(e_95525, NM(2218), SITE(162934)); (num(t248086) - num(y02_95522->v)); })); }) < 8.0))) {
(void)call(G.peek_5062, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 157292
Value w18500(const Call& c) { Globals& G = *now_; (void)c;     const Value t248569 = listOf(c[0]); Value k_95638 = element(t248569, 0.0); Value n3_95639 = element(t248569, 1.0); 
return glue({TX(16555), k_95638, TX(4448), (truthy(({ const Value t248571 = ({ const Value t248570[] = {element(get(G.pad_5152, NM(41), SITE(163438)), k_95638)}; call(G.codes_4108, undefined, t248570, uint32_t(1)); }); ({ const Value t248572[] = {G.chosen_5104}; invoke(t248571, NM(241), SITE(163439), t248572, uint32_t(1)); }); })) ? TX(2241) : TX(26)), TX(4409), n3_95639, TX(4396)});
}
// safely 158435
Value w18671(const Call& c) { Globals& G = *now_; (void)c;     Value f3_95779 = c[0]; 
{ try {
(void)call(f3_95779, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t249268) { (void)t249268; Value e_95780 = t249268.v;
(void)({ const Value t249269 = G.report_12; ({ const Value t249270[] = {TX(16653), ({ const Value t249271 = get(e_95780, NM(1458), SITE(164030)); truthy(t249271) ? t249271 : e_95780; })}; invoke(t249269, NM(2315), SITE(164031), t249270, uint32_t(2)); }); });
if (!truthy(({ const Value t249272 = G.told3_5173; ({ const Value t249273[] = {get(e_95780, NM(2312), SITE(164032))}; invoke(t249272, NM(10), SITE(164033), t249273, uint32_t(1)); }); }))) {
{
(void)({ const Value t249274 = G.told3_5173; ({ const Value t249275[] = {get(e_95780, NM(2312), SITE(164034))}; invoke(t249274, NM(432), SITE(164035), t249275, uint32_t(1)); }); });
(void)({ const Value t249276 = global(NM(2151), SITE(164036)); ({ const Value t249277[] = {({ const Value t249278 = get(e_95780, NM(1458), SITE(164037)); truthy(t249278) ? t249278 : e_95780; })}; invoke(t249276, NM(2316), SITE(164038), t249277, uint32_t(1)); }); });
}
}
for (Walk t249279(listed({G.tour_5129, G.strip3_4958, G.stage_4959})); t249279.next();) { Value q2_95781 = t249279.now();
{ double i_95782 = 0.0;
for (; (i_95782 < 40.0); (i_95782 = (i_95782 + 1.0))) {
(void)({ Value t249282; t249282 = ({ const Value t249284 = ({ const Value t249283 = get(q2_95781, NM(81), SITE(164039)); if (t249283.none()) goto L249281; get(t249283, NM(0), SITE(164040)); }); if (t249284.none()) goto L249281; const Value t249285 = get(t249284, NM(61), SITE(164041)); if (t249285.none()) goto L249281; call(t249285, t249284, nullptr, uint32_t(0)); }); L249281: t249282; });
} }
}
} }
return undefined;
}
void endOf34() {}
extern const Place PLACES34[] = {{(const void*)f17, "draw.js:30 speak"},
{(const void*)w95, "germanykit.js:10 area"},
{(const void*)w115, "germanykit.js:32 shine"},
{(const void*)f168, "germanyview.js:113 at11"},
{(const void*)w175, "germanchurches.js:49 function"},
{(const void*)f227, "germanyland.js:80 area5"},
{(const void*)f348, "road.js:51 owner"},
{(const void*)f381, "road.js:206 step3"}, {(const void*)w381, "road.js:206 step3"},
{(const void*)w395, "road.js:211 sky"},
{(const void*)f436, "roadcars.js:131 beacon"},
{(const void*)w472, "figure.js:151 function"},
{(const void*)f483, "figure.js:156 leg3"},
{(const void*)w549, "figure.js:197 grinder"},
{(const void*)w558, "figure.js:197 basket"},
{(const void*)w741, "roadstop.js:35 rect"},
{(const void*)w747, "roadstop.js:39 text"},
{(const void*)w783, "restplace.js:38 function"},
{(const void*)w816, "restplace.js:77 function"},
{(const void*)w889, "stationlocal.js:91 function"},
{(const void*)w898, "stationlocal.js:94 function"},
{(const void*)w917, "stationlocal.js:109 function"},
{(const void*)g923, "stationlocal.js:113 function"}, {(const void*)w923, "stationlocal.js:113 function"},
{(const void*)w1089, "stationwild.js:39 function"},
{(const void*)w1329, "stationmoon.js:17 function"},
{(const void*)w1364, "stationmoon.js:31 function"},
{(const void*)w1382, "stationmoon.js:35 function"},
{(const void*)w1386, "stationmoon.js:35 function"},
{(const void*)f1533, "carart.js:1285 limb3"},
{(const void*)f1579, "carart.js:1370 crease"},
{(const void*)f1585, "carart.js:1387 body3"},
{(const void*)w1627, "roadcut.js:19 function"},
{(const void*)f1653, "groundwork.js:14 fill"},
{(const void*)f1906, "roadview.js:328 base_"},
{(const void*)w2335, "nevadaland.js:66 function"},
{(const void*)w2395, "nevadacanyon.js:39 function"},
{(const void*)w2522, "stalls.js:40 function"},
{(const void*)f2527, "stalls.js:48 stallRow"},
{(const void*)f2665, "asiaplaces.js:104 r"}, {(const void*)w2665, "asiaplaces.js:104 r"},
{(const void*)w2707, "africaplaces.js:73 function"},
{(const void*)w2746, "floridaview.js:85 function"},
{(const void*)w2864, "moonlock.js:58 function"},
{(const void*)f2913, "mooncity.js:52 line8"},
{(const void*)w2949, "mooncity.js:108 function"},
{(const void*)w2961, "mooncity.js:111 function"},
{(const void*)f3039, "mooncity.js:197 warmUp"},
{(const void*)f3435, "japansights.js:68 flag2"},
{(const void*)w3465, "japanroad.js:7 centre"},
{(const void*)w3486, "japanview.js:11 function"},
{(const void*)w3530, "gallery.js:21 function"},
{(const void*)f3534, "mend.js:14 tint4"},
{(const void*)w3554, "stop.js:33 function"},
{(const void*)f3591, "form3.js:78 go4"},
{(const void*)w3650, "form3.js:114 function"},
{(const void*)f3742, "fans.js:13 P14"},
{(const void*)f3964, "solid.js:72 of2"},
{(const void*)w3970, "solid.js:76 function"},
{(const void*)w4020, "solid.js:124 function"},
{(const void*)f4095, "eight.js:7 run9"},
{(const void*)f4159, "scene.js:105 foot6"}, {(const void*)w4159, "scene.js:105 foot6"},
{(const void*)w4282, "builder.js:117 function"},
{(const void*)w4329, "builder.js:46 function"},
{(const void*)w4457, "career.js:481 function"},
{(const void*)w4487, "career.js:654 function"},
{(const void*)w4488, "career.js:654 function"},
{(const void*)w4593, "career.js:866 view9"},
{(const void*)w4606, "shopyard.js:7 function"},
{(const void*)w4626, "shoprudy.js:31 function"},
{(const void*)f4676, "shopcar.js:53 lift3"},
{(const void*)w4745, "shopollie.js:62 function"},
{(const void*)w4752, "shopollie.js:65 function"},
{(const void*)w4808, "shopollie.js:161 at"},
{(const void*)w4904, "shophome.js:67 function"},
{(const void*)w4925, "shophome.js:116 function"},
{(const void*)w5125, "shoppaint.js:44 view"},
{(const void*)w5270, "shopdeal.js:68 function"},
{(const void*)w5273, "shopdeal.js:77 function"},
{(const void*)w5339, "shopbig.js:54 function"},
{(const void*)f5359, "main.js:19 byPlace"},
{(const void*)f5380, "main.js:100 keepBest"},
{(const void*)w5455, "report.js:12 shell"},
{(const void*)w5459, "report.js:16 function"},
{(const void*)w5658, "draw.js:190 push"},
{(const void*)w5708, "dials2.js:30 live"},
{(const void*)w5875, "swaps.js:370 function"},
{(const void*)w5941, "dials.js:146 live"},
{(const void*)w5959, "dials.js:189 live"},
{(const void*)f5997, "dials.js:283 clip2"},
{(const void*)w6005, "dials.js:303 back"},
{(const void*)w6034, "dials.js:351 back"},
{(const void*)w6144, "shadows.js:11 rings"},
{(const void*)w6294, "germanchurches.js:34 draw"},
{(const void*)f6325, "germanydom.js:42 at11"},
{(const void*)w6529, "germanysights.js:112 function"},
{(const void*)w6556, "germanysights.js:175 function"},
{(const void*)w6595, "germanyland.js:51 function"},
{(const void*)w6600, "germanyland.js:54 function"},
{(const void*)w6620, "germanyland.js:105 function"},
{(const void*)w6633, "germanyland.js:159 function"},
{(const void*)w6683, "germanylittles.js:36 bikes"},
{(const void*)w6707, "germanylittles.js:80 pinkpipes"},
{(const void*)w6723, "germanylittles.js:103 function"},
{(const void*)w6825, "roadhorn.js:62 flash"},
{(const void*)w7007, "traffic.js:23 function"},
{(const void*)w7022, "traffic.js:54 step"},
{(const void*)w7087, "figure.js:51 pour"},
{(const void*)w7128, "figure.js:92 read"},
{(const void*)w7171, "figure.js:136 listen"},
{(const void*)w7203, "wildkin.js:11 furry"},
{(const void*)w7227, "roadbeasts.js:34 ridge"},
{(const void*)w7269, "roadside.js:87 function"},
{(const void*)w7274, "roadside.js:95 function"},
{(const void*)w7470, "stationrest.js:37 function"},
{(const void*)g7490, "stationplays.js:77 function"}, {(const void*)w7490, "stationplays.js:77 function"},
{(const void*)g7500, "stationplays.js:84 function"}, {(const void*)w7500, "stationplays.js:84 function"},
{(const void*)g7511, "stationplays.js:91 function"}, {(const void*)w7511, "stationplays.js:91 function"},
{(const void*)g7518, "stationplays.js:95 function"}, {(const void*)w7518, "stationplays.js:95 function"},
{(const void*)g7552, "stationplays.js:113 function"}, {(const void*)w7552, "stationplays.js:113 function"},
{(const void*)f7713, "stationlife.js:194 deep4"},
{(const void*)w7727, "stationlife.js:212 function"},
{(const void*)w7814, "stationlife.js:260 flag"},
{(const void*)w7868, "roadherd.js:58 word"},
{(const void*)w8082, "roadage.js:141 function"},
{(const void*)w8105, "roadpaint.js:13 piece"},
{(const void*)w8215, "weather.js:55 turn"},
{(const void*)w8237, "wild.js:9 when"},
{(const void*)w8322, "wild.js:149 swarm"},
{(const void*)w8331, "weatherview.js:30 W"},
{(const void*)f8380, "weatherview.js:144 wrap2"},
{(const void*)w8563, "alpssights.js:97 bighotel"},
{(const void*)w8569, "alpssights.js:105 sailboats"},
{(const void*)w8634, "alpsland.js:14 dolomites"},
{(const void*)w8639, "alpsland.js:17 function"},
{(const void*)w8661, "alpsland.js:59 sign2"},
{(const void*)w8726, "alpslittles.js:45 wrestling"},
{(const void*)w8962, "nevadaland.js:23 share"},
{(const void*)w9005, "nevadaland.js:139 function"},
{(const void*)w9033, "nevadaregions.js:17 species"},
{(const void*)w9044, "nevadaregions.js:55 species"},
{(const void*)w9149, "nevadasights.js:94 pylonline"},
{(const void*)w9221, "nevadalittles.js:12 out4"},
{(const void*)w9364, "nevadalittles.js:186 rvbreak"},
{(const void*)w9426, "nevadacity.js:115 function"},
{(const void*)w9519, "africahouses.js:12 all2"},
{(const void*)w9588, "africalittles.js:60 function"},
{(const void*)w9622, "africalittles.js:91 camp"},
{(const void*)f9656, "africaview.js:29 herd"},
{(const void*)f9693, "africaview.js:59 g"},
{(const void*)w9857, "asiaview.js:37 bloom"},
{(const void*)w9866, "asiaview.js:48 banyan"},
{(const void*)w9974, "asiaview.js:350 fallen"},
{(const void*)w10032, "asiaplaces.js:164 longtails"},
{(const void*)w10034, "asiaplaces.js:166 islandferry"},
{(const void*)w10191, "africaplaces.js:174 bandas"},
{(const void*)f10221, "africaplaces.js:211 up6"},
{(const void*)w10292, "africa.js:137 species"},
{(const void*)w10608, "floridaview.js:295 gatorpond"},
{(const void*)w10698, "floridaplaces.js:194 feedstore"},
{(const void*)w10706, "floridaplaces.js:202 function"},
{(const void*)w10707, "floridaplaces.js:204 oakcamp"},
{(const void*)w10834, "floridacity.js:58 regions8"},
{(const void*)w10866, "florida.js:65 function"},
{(const void*)w10900, "grains.js:4 fresh"},
{(const void*)w11076, "moontown.js:107 yoga"},
{(const void*)w11116, "mooncity.js:24 function"},
{(const void*)w11234, "moonsights.js:18 cliffhomes"},
{(const void*)w11295, "dreamview.js:15 function"},
{(const void*)w11296, "dreamview.js:23 who"},
{(const void*)w11343, "dreamview.js:145 footprints"},
{(const void*)w11376, "japankit.js:9 JF"},
{(const void*)w11445, "japankit.js:104 function"},
{(const void*)w11462, "japankit.js:185 fadeAt"},
{(const void*)w11524, "japansights.js:4 at6"},
{(const void*)w11569, "japanplaces.js:41 sawmill"},
{(const void*)w11581, "japanplaces.js:54 function"},
{(const void*)w11650, "japanlittles.js:40 bump"},
{(const void*)w11655, "japanlittles.js:40 DAYTIME"},
{(const void*)w11739, "japanlittles.js:132 monkeys"},
{(const void*)w11758, "japanlittles.js:150 tunercars"},
{(const void*)w11841, "track.js:22 spot"},
{(const void*)w11843, "track.js:27 bow2"},
{(const void*)w11893, "gallery.js:6 function"},
{(const void*)f11913, "rails.js:30 W6"},
{(const void*)w12037, "moon.js:60 veil"},
{(const void*)f12078, "moon.js:82 y"},
{(const void*)w12133, "moon.js:127 function"},
{(const void*)w12251, "moon.js:212 F6"},
{(const void*)w12449, "scene.js:97 yard"},
{(const void*)w12495, "scene.js:151 things"},
{(const void*)w12511, "scene.js:166 function"},
{(const void*)w12528, "scene.js:178 function"},
{(const void*)w12606, "sky.js:70 bolt"},
{(const void*)w12692, "traffic.js:97 nose"},
{(const void*)w12828, "traffic.js:344 TR2"},
{(const void*)w12896, "traffic.js:469 first"},
{(const void*)w12957, "traffic.js:575 nose"},
{(const void*)w13052, "eight.js:16 ring3"},
{(const void*)w13098, "eight.js:517 rear"},
{(const void*)f13125, "young.js:8 tan"},
{(const void*)w13126, "young.js:11 flip2"},
{(const void*)w13130, "young.js:13 function"},
{(const void*)f13135, "young.js:16 D9"},
{(const void*)w13161, "young.js:50 second"},
{(const void*)f13295, "street.js:485 dim6"},
{(const void*)w13296, "street.js:485 function"},
{(const void*)w13445, "cars2.js:61 dash"},
{(const void*)w13450, "cars2.js:123 dash"},
{(const void*)w13505, "groupc.js:193 dash"},
{(const void*)w13542, "hoods.js:59 draw"},
{(const void*)w13644, "ride.js:1 KEEP"},
{(const void*)f13678, "moonview.js:23 face4"},
{(const void*)w13799, "view.js:20 look"},
{(const void*)f13806, "view.js:46 O2"}, {(const void*)w13806, "view.js:46 O2"},
{(const void*)w13838, "view.js:87 run"},
{(const void*)w13954, "clocks.js:283 lone"},
{(const void*)w13961, "clocks.js:304 live"},
{(const void*)w14170, "shopwrecks.js:1 net"},
{(const void*)w14202, "shopthings.js:1 drum"},
{(const void*)w14324, "shopthings.js:126 function"},
{(const void*)w14348, "shopwrecks.js:4 extras"},
{(const void*)w14374, "shopwrecks.js:76 function"},
{(const void*)w14407, "scene.js:21 P13"},
{(const void*)w14571, "scene.js:610 bits"},
{(const void*)w14609, "crash.js:84 crush"},
{(const void*)w14758, "garage.js:49 function"},
{(const void*)f14776, "garage.js:77 n3"},
{(const void*)w14841, "crowd.js:225 seated"},
{(const void*)w14877, "crowd.js:269 chain"},
{(const void*)w14970, "surroundlife.js:79 function"},
{(const void*)w15059, "surroundlife.js:173 function"},
{(const void*)w15095, "surroundlife.js:206 function"},
{(const void*)w15157, "surround.js:65 function"},
{(const void*)w15185, "surround.js:95 function"},
{(const void*)w15215, "surround.js:126 function"},
{(const void*)w15275, "surround.js:181 sense"},
{(const void*)w15536, "announcer.js:71 function"},
{(const void*)w15540, "announcer.js:73 function"},
{(const void*)w15588, "stage.js:112 screen"},
{(const void*)w15707, "tour.js:55 load"},
{(const void*)w15758, "tour.js:172 wedge2"},
{(const void*)w15778, "pad.js:18 constructor"},
{(const void*)w15894, "career.js:226 ready5"},
{(const void*)w15970, "career.js:448 ok"},
{(const void*)w15980, "career.js:451 ok"},
{(const void*)w16033, "career.js:464 ok"},
{(const void*)w16098, "career.js:553 sponsor"},
{(const void*)w16136, "career.js:595 finalPrice"},
{(const void*)w16184, "career.js:863 ch"},
{(const void*)w16189, "career.js:870 function"},
{(const void*)w16253, "career.js:917 garage"},
{(const void*)w16354, "careerrun.js:68 tune"},
{(const void*)w16368, "careerrun.js:91 won"},
{(const void*)w16511, "shopollie.js:1 ALWAYS"},
{(const void*)w16513, "shopollie.js:1 DECK"},
{(const void*)w16597, "shopollie.js:87 mixc10"},
{(const void*)w16600, "shopollie.js:100 function"},
{(const void*)w16618, "shopollie.js:107 function"},
{(const void*)w16636, "shopollie.js:116 function"},
{(const void*)w16871, "shophome.js:103 state3"},
{(const void*)w16920, "shophome.js:144 function"},
{(const void*)w16925, "shophome.js:146 function"},
{(const void*)w16953, "shopshed.js:52 function"},
{(const void*)w16965, "shopshed.js:57 function"},
{(const void*)w16996, "shopshed.js:94 function"},
{(const void*)w17028, "shopshed.js:115 play"},
{(const void*)w17058, "shopshed.js:291 bow3"},
{(const void*)w17105, "shoplife.js:20 at"},
{(const void*)w17136, "shoplife.js:28 at"},
{(const void*)w17160, "shoplife.js:35 function"},
{(const void*)w17164, "shoplife.js:36 function"},
{(const void*)w17181, "shoplife.js:41 at"},
{(const void*)w17203, "shoplife.js:48 function"},
{(const void*)w17222, "shoplife.js:57 function"},
{(const void*)w17318, "shop.js:30 function"},
{(const void*)w17326, "shop.js:38 fire4"},
{(const void*)w17341, "shop.js:56 w"},
{(const void*)w17405, "shop.js:113 function"},
{(const void*)w17431, "shopview.js:26 function"},
{(const void*)w17448, "shopview.js:44 function"},
{(const void*)w17509, "shopdeal.js:107 sold"},
{(const void*)w17566, "shopfilm.js:48 dateOf"},
{(const void*)w17610, "firstplaces.js:76 light"},
{(const void*)w17673, "firstevening.js:26 function"},
{(const void*)w17765, "firstevening.js:177 function"},
{(const void*)w17774, "firstevening.js:180 function"},
{(const void*)w17853, "tin.js:117 moth"},
{(const void*)w17854, "tin.js:117 function"},
{(const void*)f17865, "lastweek.js:48 j"},
{(const void*)w17895, "weekcard.js:24 man2"},
{(const void*)w18188, "careerview.js:138 function"},
{(const void*)w18229, "careerview.js:182 function"},
{(const void*)w18415, "main.js:237 function"},
{(const void*)w18500, "main.js:321 function"},
{(const void*)w18671, "main.js:537 safely"},
{(const void*)endOf34, nullptr}};
extern const size_t PLACED34 = sizeof PLACES34 / sizeof(Place);
