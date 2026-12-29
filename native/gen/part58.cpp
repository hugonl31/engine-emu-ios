#include "game.hpp"
// profile 7931
Value f61(Value sh3_6883) { Globals& G = *now_; 
if (truthy(get(sh3_6883, NM(176), SITE(457)))) {
return get(sh3_6883, NM(176), SITE(458));
}
Value o_6884 = ({ const Value t548 = G.LEVELS_254; ({ const Value t549[] = {Value(function(w62, "", 1, {sh3_6883}, 2))}; invoke(t548, NM(41), SITE(459), t549, uint32_t(1)); }); });
{ try {
(void)({ const Value t551 = o_6884; set(sh3_6883, NM(176), t551, SITE(460)); t551; });
}
 catch (Thrown& t550) { (void)t550; 
} }
return o_6884;
}
// function 7933
Value w62(const Call& c) { (void)c;   const Value sh3_6883 = c.fn->held_()[0];  Value u_6885 = c[0]; 
double w_6886 = 0.016;
double y_6887 = Jmax(0.012, num(u_6885));
{ double i_6888 = 0.0;
for (; ({ double t553 = i_6888; less(Value(t553), lengthOf(sh3_6883, SITE(461)), 0); }); (i_6888 = (i_6888 + 1.0))) {
{
const Value t554 = listOf(element(sh3_6883, i_6888)); Value a2_6889 = element(t554, 0.0); Value b_6890 = element(t554, 1.0); const Value t556 = listOf(element(sh3_6883, ({ double t555 = (i_6888 + 1.0); Jmod(t555, num(lengthOf(sh3_6883, SITE(462)))); }))); Value p_6891 = element(t556, 0.0); Value q2_6892 = element(t556, 1.0);
if (({ bool t557 = less(b_6890, Value(y_6887), 2); (t557 == less(q2_6892, Value(y_6887), 2)); })) {
continue;
}
(void)(w_6886 = ({ double t560 = w_6886; Jmax(t560, std::fabs(num(add(a2_6889, Value(({ double t559 = ({ double t558 = (num(p_6891) - num(a2_6889)); (t558 * (y_6887 - num(b_6890))); }); (t559 / (num(q2_6892) - num(b_6890))); })))))); }));
}
} }
return Value(w_6886);
}
// paint 8818
Value f132(bool rect_7499) { Globals& G = *now_; 
Value f3_7500 = get(G.c_289, NM(49), SITE(1000));
if (!equal(Value(kindOf(f3_7500)), TX(88))) {
return undefined;
}
double w_7501 = ({ Value t1529 = G.x1_292; (num(t1529) - num(G.x0_290)); }); double h4_7502 = ({ Value t1530 = G.y1_293; (num(t1530) - num(G.y0_291)); }); double W8_7503 = (w_7501 * std::fabs(num(G.kx_297))); double H6_7504 = (h4_7502 * std::fabs(num(G.ky_298)));
if ((((((less(Value(W8_7503), get(G.S3_294, NM(271), SITE(1001)), 1) && !G.up_316) || (W8_7503 < 4.0)) || (H6_7504 < 6.0)) || !truthy(({ const Value t1531[] = {f3_7500}; call(G.solid_315, undefined, t1531, uint32_t(1)); }))) || !equal(get(G.c_289, NM(281), SITE(1002)), TX(99)))) {
return undefined;
}
double a2_7505 = ((Jmin(1.0, ((H6_7504 - 6.0) / 10.0)) * Jmin(1.0, ((W8_7503 - 4.0) / 6.0))) * num(({ const Value t1532[] = {Value(W8_7503)}; call(G.less_317, undefined, t1532, uint32_t(1)); })));
if ((a2_7505 < 0.05)) {
return undefined;
}
(G.n_296 = Value((num(G.n_296) + 1.0)));
double mx_7506 = (num(({ Value t1533 = G.x0_290; add(t1533, G.x1_292); })) / 2.0); double my_7507 = (num(({ Value t1534 = G.y0_291; add(t1534, G.y1_293); })) / 2.0); Value sx_7508 = (G.up_316 ? Value(0.0) : (less(G.kx_297, Value(0.0), 0) ? Value((-num(get(G.S3_294, NM(0), SITE(1003))))) : get(G.S3_294, NM(0), SITE(1004)))); double sy_7509 = ({ double t1535 = (less(G.ky_298, Value(0.0), 0) ? 1.0 : (-1.0)); (t1535 * num((G.up_316 ? Value(1.0) : get(G.S3_294, NM(33), SITE(1005))))); }); double r_7510 = (((std::fabs(num(sx_7508)) * w_7501) + (std::fabs(sy_7509) * h4_7502)) / 2.0); Value g_7511 = ({ const Value t1536 = get(G.P_287, NM(233), SITE(1006)); ({ const Value t1537[] = {G.c_289, Value((mx_7506 + (num(sx_7508) * r_7510))), Value((my_7507 + (sy_7509 * r_7510))), Value((mx_7506 - (num(sx_7508) * r_7510))), Value((my_7507 - (sy_7509 * r_7510)))}; invoke(t1536, NM(280), SITE(1007), t1537, uint32_t(5)); }); });
(void)({ const Value t1538 = g_7511; ({ const Value t1539[] = {Value(0.0), get(G.S3_294, NM(282), SITE(1008))}; invoke(t1538, NM(234), SITE(1009), t1539, uint32_t(2)); }); });
(void)({ const Value t1540 = g_7511; ({ const Value t1541[] = {Value(0.38), get(G.S3_294, NM(283), SITE(1010))}; invoke(t1540, NM(234), SITE(1011), t1541, uint32_t(2)); }); });
(void)({ const Value t1542 = g_7511; ({ const Value t1543[] = {Value(0.5), get(G.S3_294, NM(284), SITE(1012))}; invoke(t1542, NM(234), SITE(1013), t1543, uint32_t(2)); }); });
(void)({ const Value t1544 = g_7511; ({ const Value t1545[] = {Value(1.0), get(G.S3_294, NM(285), SITE(1014))}; invoke(t1544, NM(234), SITE(1015), t1545, uint32_t(2)); }); });
Value A3_7512 = get(G.c_289, NM(163), SITE(1016));
(void)({ Value t1547 = G.c_289; ({ const double t1546 = (num(A3_7512) * a2_7505); set(t1547, NM(163), Value(t1546), SITE(1017)); t1546; }); });
(void)({ const Value t1548 = g_7511; set(G.c_289, NM(49), t1548, SITE(1018)); t1548; });
if (rect_7499) {
(void)({ const Value t1549 = get(G.P_287, NM(243), SITE(1019)); ({ const Value t1550[] = {G.c_289, G.x0_290, G.y0_291, Value(w_7501), Value(h4_7502)}; invoke(t1549, NM(280), SITE(1020), t1550, uint32_t(5)); }); });
} else {
(void)({ const Value t1551 = get(G.P_287, NM(143), SITE(1021)); ({ const Value t1552[] = {G.c_289}; invoke(t1551, NM(280), SITE(1022), t1552, uint32_t(1)); }); });
}
(void)({ const Value t1553 = f3_7500; set(G.c_289, NM(49), t1553, SITE(1023)); t1553; });
(void)({ const Value t1554 = A3_7512; set(G.c_289, NM(163), t1554, SITE(1024)); t1554; });
return undefined;
}
// r 10656
Value f193(double n4_8063, double i_8054) { Globals& G = *now_; 
return ({ const Value t2573[] = {Value(i_8054), Value(n4_8063), Value(71.0)}; call(G.hash_29, undefined, t2573, uint32_t(3)); });
}
// rise 12892
double f221(double X_8331, double A3_8322, Value g_8289, Value B12_8323, Value sd_8324) { Globals& G = *now_; 
return ({ double t3291 = ({ Value t3287 = ({ const Value t3285[] = {Value(X_8331), Value(A3_8322), add(get(g_8289, NM(64), SITE(2154)), Value(10.0))}; call(G.ease_28, undefined, t3285, uint32_t(3)); }); (num(t3287) * (1.0 - num(({ const Value t3286[] = {Value(X_8331), Value((num(get(g_8289, NM(65), SITE(2155))) - 10.0)), B12_8323}; call(G.ease_28, undefined, t3286, uint32_t(3)); })))); }); (t3291 * ({ double t3290 = (12.0 + (3.4 * num(({ const Value t3288[] = {sd_8324, Value(850.0), Value((X_8331 / 60.0))}; call(G.noise_30, undefined, t3288, uint32_t(3)); })))); (t3290 + (1.1 * num(({ const Value t3289[] = {sd_8324, Value(851.0), Value((X_8331 / 13.0))}; call(G.noise_30, undefined, t3289, uint32_t(3)); })))); })); });
}
// shopfront 15013
Value f255(Value K_8588, Value P14_8589, double w_8590, double sign4_8591, Value r_8592) { Globals& G = *now_; 
const Value t3863 = K_8588; needObject(t3863); Value L2_8593 = get(t3863, NM(154), SITE(2456)); Value css11_8594 = get(t3863, NM(198), SITE(2457)); Value mixc14_8595 = get(t3863, NM(199), SITE(2458)); Value t_8596 = element(G.STREET_500, Jmod((Jmod(sign4_8591, 15.0) + 15.0), 15.0)); double open__8597 = ({ Value t3869 = ({ const Value t3864 = L2_8593; ({ const Value t3865[] = {({ const Value t3866[] = {Value(14.0)}; call(r_8592, undefined, t3866, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t3864, NM(81), SITE(2459), t3865, uint32_t(4)); }); }); (num(t3869) * ((({ Value t3868 = get(K_8588, NM(82), SITE(2460)); less(t3868, add(Value(21.0), ({ const Value t3867[] = {Value(15.0)}; call(r_8592, undefined, t3867, uint32_t(1)); })), 1); }) || less(get(K_8588, NM(82), SITE(2461)), Value(6.0), 0)) ? 0.25 : 1.0)); }); Value q2_8598 = ({ Value t3871 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(70.0), Value(72.0), Value(78.0)}), listed({Value(196.0), Value(150.0), Value(60.0)})}); element(t3871, double(i32((num(({ const Value t3870[] = {Value(16.0)}; call(r_8592, undefined, t3870, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t3872 = P14_8589; ({ const Value t3873[] = {Value(0.3), Value(0.3), Value((w_8590 - 0.6)), Value(2.7), ({ const Value t3874[] = {({ const Value t3875[] = {({ const Value t3876 = L2_8593; ({ const Value t3877[] = {listed({Value(84.0), Value(98.0), Value(104.0)})}; invoke(t3876, NM(237), SITE(2462), t3877, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(176.0)}), Value((0.8 * open__8597))}; call(mixc14_8595, undefined, t3875, uint32_t(3)); })}; call(css11_8594, undefined, t3874, uint32_t(1)); })}; invoke(t3872, NM(212), SITE(2463), t3873, uint32_t(5)); }); });
(void)({ const Value t3878[] = {K_8588, P14_8589, Value(0.3), Value(0.3), Value(((w_8590 * 0.7) - 0.3)), Value(2.7), made(SHAPE(34), {t_8596, Value(((sign4_8591 * 13.0) + 5.0)), Value(open__8597)})}; call(G.goods_5473, undefined, t3878, uint32_t(7)); });
(void)({ const Value t3879[] = {K_8588, P14_8589, Value(((w_8590 * 0.7) + 1.1)), Value(0.3), Value(((w_8590 * 0.3) - 1.4)), Value(2.7), made(SHAPE(34), {t_8596, Value(((sign4_8591 * 13.0) + 6.0)), Value(open__8597)})}; call(G.goods_5473, undefined, t3879, uint32_t(7)); });
(void)({ const Value t3880 = P14_8589; ({ const Value t3881[] = {listed({listed({listed({Value((w_8590 * 0.34)), Value(0.3)}), listed({Value((w_8590 * 0.34)), Value(3.0)})}), listed({listed({Value((w_8590 * 0.7)), Value(0.3)}), listed({Value((w_8590 * 0.7)), Value(3.0)})})}), listed({Value(206.0), Value(204.0), Value(196.0)}), Value(1.1)}; invoke(t3880, NM(213), SITE(2464), t3881, uint32_t(3)); }); });
(void)({ const Value t3882 = P14_8589; ({ const Value t3883[] = {Value(((w_8590 * 0.7) + 0.1)), Value(0.1), Value(0.95), Value(2.5), listed({Value(84.0), Value(74.0), Value(66.0)})}; invoke(t3882, NM(212), SITE(2465), t3883, uint32_t(5)); }); });
(void)({ const Value t3884 = P14_8589; ({ const Value t3885[] = {Value((-0.1)), Value(3.0), Value((w_8590 + 0.2)), Value(1.25), q2_8598}; invoke(t3884, NM(212), SITE(2466), t3885, uint32_t(5)); }); });
(void)({ const Value t3886 = P14_8589; ({ const Value t3887[] = {t_8596, Value((w_8590 / 2.0)), Value(3.18), Value(Jmin(1.12, (((w_8590 * 0.9) / num(lengthOf(t_8596, SITE(2467)))) * 1.9))), (less(get(L2_8593, NM(189), SITE(2468)), Value(0.1), 1) ? listed({Value(255.0), Value(232.0), Value(196.0)}) : listed({Value(240.0), Value(236.0), Value(224.0)}))}; invoke(t3886, NM(60), SITE(2469), t3887, uint32_t(5)); }); });
(void)({ const Value t3888 = P14_8589; ({ const Value t3889[] = {Value((w_8590 / 2.0)), Value(1.6), Value((w_8590 * 0.6)), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.22 * open__8597))}; invoke(t3888, NM(227), SITE(2470), t3889, uint32_t(5)); }); });
return undefined;
}
// r 15057
Value f260(Value n3_8644, Value sd_8606, Box* g_8610, Box* e_8619) { Globals& G = *now_; 
return ({ const Value t3978[] = {sd_8606, add(Value(1745.0), n3_8644), ({ double t3979 = (num(g_8610->v) * 9.0); add(Value(t3979), e_8619->v); })}; call(G.hash_29, undefined, t3978, uint32_t(3)); });
}
Value w260(const Call& c) { (void)c; const Value sd_8606 = c.fn->held_()[0]; Box* g_8610 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_8619 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f260(c[0], sd_8606, g_8610, e_8619)); }
// function 16939
Value w364(const Call& c) { (void)c;   const Value j_9130 = c.fn->held_()[0]; const Value key7_9131 = c.fn->held_()[1]; Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_8661 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
return ({ const Value t4859 = ({ Value t4856; t4856 = ({ const Value t4858 = f360(j_9130, key7_9131, listed({f359(Value((num(j_9130) - 1.0)), key7_9131, seed2_8658, REG_8661, journeys9_8668, JOURNEYS_8662), ({ double t4857 = (num(j_9130) - 1.0); f360(Value(t4857), key7_9131, listed({f359(Value((num(j_9130) - 2.0)), key7_9131, seed2_8658, REG_8661, journeys9_8668, JOURNEYS_8662)}), seed2_8658, REG_8661, journeys9_8668, JOURNEYS_8662); })}), seed2_8658, REG_8661, journeys9_8668, JOURNEYS_8662); if (t4858.none()) goto L4855; get(t4858, NM(92), SITE(3087)); }); L4855: t4856; }); !t4859.none() ? t4859 : Value((-1.0)); });
}
// function 22641
Value w508(const Call& c) { (void)c;   const Value kit5_10079 = c.fn->held_()[0]; const Value o_10049 = c.fn->held_()[1]; const double R02_10092 = num(c.fn->held_()[2]); const Value skin3_10069 = c.fn->held_()[3]; const Value tint4_10054 = c.fn->held_()[4];   
return f513(kit5_10079, o_10049, R02_10092, skin3_10069, tint4_10054);
}
// foil 22869
Value w521(const Call& c) { (void)c;   const Value area5_10200 = c.fn->held_()[0]; const Value x_10205 = c.fn->held_()[1]; const Value y_10206 = c.fn->held_()[2]; const Value tint4_10197 = c.fn->held_()[3]; const Value it_10207 = c.fn->held_()[4]; const Value S37_10202 = c.fn->held_()[5]; const Value c2_10194 = c.fn->held_()[6]; const Value w_10195 = c.fn->held_()[7]; const Value line8_10198 = c.fn->held_()[8];   
(void)({ const Value t7326[] = {listed({listed({Value((num(x_10205) - 0.06)), Value((num(y_10206) - 0.05))}), listed({add(x_10205, Value(0.1)), Value((num(y_10206) - 0.06))}), listed({add(x_10205, Value(0.09)), add(y_10206, Value(0.07))}), listed({Value((num(x_10205) - 0.05)), add(y_10206, Value(0.08))})}), ({ const Value t7327[] = {TX(331)}; call(tint4_10197, undefined, t7327, uint32_t(1)); })}; call(area5_10200, undefined, t7326, uint32_t(2)); });
(void)({ double t7328 = (num(x_10205) - 0.035); f515(Value(t7328), Value((num(y_10206) - 0.02)), 0.1, 0.055, it_10207, Value(false), area5_10200); });
(void)({ Value t7329 = add(x_10205, Value(0.03)); f518(t7329, add(y_10206, Value(0.07)), S37_10202, tint4_10197, c2_10194, w_10195, line8_10198); });
return undefined;
}
// stinger 23129
Value w588(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value line8_10198 = c.fn->held_()[3]; const Value c2_10194 = c.fn->held_()[4]; const Value w_10195 = c.fn->held_()[5];   
(void)({ Value t7643 = listed({listed({Value((num(x_10205) - 0.05)), Value((num(y_10206) - 0.04))}), listed({add(x_10205, Value(0.06)), add(y_10206, Value(0.02))})}); f516(t7643, 0.045, ({ const Value t7642[] = {TX(65)}; call(tint4_10197, undefined, t7642, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
(void)({ Value t7645 = listed({listed({add(x_10205, Value(0.06)), add(y_10206, Value(0.02))}), listed({add(x_10205, Value(0.16)), Value((num(y_10206) - 0.02))})}); f516(t7645, 0.022, ({ const Value t7644[] = {TX(408)}; call(tint4_10197, undefined, t7644, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
return undefined;
}
// sack 23170
Value w602(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_10194 = c.fn->held_()[0]; const Value S37_10202 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value w_10195 = c.fn->held_()[3]; const Value line8_10198 = c.fn->held_()[4];   
(void)({ const Value t7703 = c2_10194; invoke(t7703, NM(141), SITE(5059), nullptr, uint32_t(0)); });
(void)({ const Value t7704 = c2_10194; ({ const Value t7705[] = {Value((num(element(S37_10202, 0.0)) - 0.2)), add(element(S37_10202, 1.0), Value(0.16)), Value(0.19), Value(0.3), Value(0.5), Value(0.0), Value(G.TAU14_707)}; invoke(t7704, NM(142), SITE(5060), t7705, uint32_t(7)); }); });
(void)({ const Value t7707 = ({ const Value t7706[] = {TX(422)}; call(tint4_10197, undefined, t7706, uint32_t(1)); }); set(c2_10194, NM(49), t7707, SITE(5061)); t7707; });
(void)({ const Value t7708 = c2_10194; invoke(t7708, NM(143), SITE(5062), nullptr, uint32_t(0)); });
if (less(w_10195, Value(0.11), 0)) {
{
(void)({ const Value t7709 = line8_10198; set(c2_10194, NM(140), t7709, SITE(5063)); t7709; });
(void)({ const double t7710 = (0.8 * num(w_10195)); set(c2_10194, NM(144), Value(t7710), SITE(5064)); t7710; });
(void)({ const Value t7711 = c2_10194; invoke(t7711, NM(145), SITE(5065), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 23983
Value w640(const Call& c) { (void)c;   Box* c2_10279 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value f3_10547 = c.fn->held_()[1];  Value g2_10548 = c[0]; 
Value k2_10549 = c2_10279->v;
(void)(c2_10279->v = g2_10548);
(void)call(f3_10547, undefined, nullptr, uint32_t(0));
(void)(c2_10279->v = k2_10549);
return undefined;
}
// function 24648
Value w651(const Call& c) { (void)c;   const Value o_10644 = c.fn->held_()[0];  Value v_10729 = c[0]; 
return (truthy(get(o_10644, NM(263), SITE(6354))) ? ({ const Value t9731 = o_10644; ({ const Value t9732[] = {v_10729}; invoke(t9731, NM(263), SITE(6353), t9732, uint32_t(1)); }); }) : v_10729);
}
// ring 25169
Value w665(const Call& c) { (void)c;   const bool fine_10831 = truthy(c.fn->held_()[0]); const Value al_10828 = c.fn->held_()[1]; const double edge5_10832 = num(c.fn->held_()[2]); Box* c2_10818 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_10822 = c.fn->held_()[4]; const double lw_10829 = num(c.fn->held_()[5]);   
if (!fine_10831) {
return undefined;
}
(void)({ Value t10086 = c2_10818->v; ({ const double t10085 = (num(al_10828) * edge5_10832); set(t10086, NM(163), Value(t10085), SITE(6495)); t10085; }); });
(void)({ Value t10089 = c2_10818->v; ({ const Value t10088 = ({ const Value t10087 = get(o_10822, NM(204), SITE(6496)); truthy(t10087) ? t10087 : TX(555); }); set(t10089, NM(140), t10088, SITE(6497)); t10088; }); });
(void)({ const double t10090 = (lw_10829 * 2.0); set(c2_10818->v, NM(144), Value(t10090), SITE(6498)); t10090; });
(void)({ const Value t10091 = c2_10818->v; invoke(t10091, NM(145), SITE(6499), nullptr, uint32_t(0)); });
(void)({ const Value t10092 = al_10828; set(c2_10818->v, NM(163), t10092, SITE(6500)); t10092; });
return undefined;
}
// look 26620
Value f714(Value o_11287, Value U2_11288, Value mid6_11289, Value things20_11290, Value far6_11291, double back4_11292, Value tightest_11293, Value rec_11294, Value thin2_11295) { Globals& G = *now_; if (missing(far6_11291)) far6_11291 = Value(60.0); if (missing(back4_11292)) back4_11292 = 0.0; if (missing(rec_11294)) rec_11294 = null; if (missing(thin2_11295)) thin2_11295 = Value(false); 
Value q2_11296 = G.probe_880; Value w_11297 = ({ const Value t11512[] = {o_11287}; call(G.width_873, undefined, t11512, uint32_t(1)); }); Value me_11298 = made(SHAPE(83), {Value(0.0), Value(0.0), Value((num(get(o_11287, NM(11), SITE(7368))) / 2.0)), Value((num(w_11297) / 2.0)), Value(1.0), Value(0.0)});
Value u0_11300 = ({ const Value t11513 = get(o_11287, NM(832), SITE(7369)); !t11513.none() ? t11513 : get(o_11287, NM(833), SITE(7370)); });
(void)({ const Value t11514 = get(o_11287, NM(64), SITE(7371)); set(q2_11296, NM(64), t11514, SITE(7372)); t11514; });
(void)({ const Value t11515 = u0_11300; set(q2_11296, NM(832), t11515, SITE(7373)); t11515; });
(void)({ const Value t11517 = ({ const Value t11516 = get(o_11287, NM(576), SITE(7374)); truthy(t11516) ? t11516 : Value(0.0); }); set(q2_11296, NM(576), t11517, SITE(7375)); t11517; });
if (truthy(back4_11292)) {
(void)f713(q2_11296, u0_11300, Value((-back4_11292)), Value(1.0), get(o_11287, NM(11), SITE(7376)), undefined, undefined);
}
Value from3_11301 = get(q2_11296, NM(64), SITE(7377));
(void)f715(q2_11296, me_11298, mid6_11289);
Value l_11302 = Value(array());
for (Walk t11518(things20_11290); t11518.next();) { Value t_11306 = t11518.now();
{
if ((({ Value t11520 = add(({ Value t11519 = get(get(t_11306, NM(212), SITE(7378)), NM(0), SITE(7379)); add(t11519, get(get(t_11306, NM(212), SITE(7380)), NM(75), SITE(7381))); }), Value(1.0)); less(t11520, Value(((num(from3_11301) - (num(get(o_11287, NM(11), SITE(7382))) / 2.0)) - 0.5)), 0); }) || ({ double t11523 = ({ Value t11521 = get(get(t_11306, NM(212), SITE(7383)), NM(0), SITE(7384)); (num(t11521) - num(get(get(t_11306, NM(212), SITE(7385)), NM(75), SITE(7386)))); }); less(Value(t11523), ({ Value t11522 = add(from3_11301, far6_11291); add(t11522, get(o_11287, NM(11), SITE(7387))); }), 1); }))) {
continue;
}
for (Walk t11524((truthy(get(t_11306, NM(59), SITE(7391))) ? (truthy(({ const bool t11529 = less(({ const Value t11528 = get(o_11287, NM(834), SITE(7389)); truthy(t11528) ? t11528 : get(o_11287, NM(835), SITE(7390)); }), Value(7.0), 1); t11529 ? Value(t11529) : thin2_11295; })) ? ({ const Value t11526 = G.SOFT_879; ({ const Value t11527[] = {Value(1.0)}; invoke(t11526, NM(197), SITE(7388), t11527, uint32_t(1)); }); }) : G.SOFT_879) : (truthy(thin2_11295) ? G.THIN3_877 : G.HARD2_878))); t11524.next();) { const Value t11525 = listOf(t11524.now()); Value m3_11307 = element(t11525, 0.0); Value n3_11308 = element(t11525, 1.0);
if (!f712(me_11298, get(t_11306, NM(212), SITE(7392)), m3_11307, n3_11308)) {
{
(void)({ const Value t11530 = l_11302; ({ const Value t11531[] = {listed({t_11306, m3_11307, n3_11308})}; invoke(t11530, NM(5), SITE(7393), t11531, uint32_t(1)); }); });
break;
}
}
}
}
}
double gone2_11303 = 0.0; Value done2_11304 = undefined;
if (truthy(rec_11294)) {
(void)({ const Value t11532 = rec_11294; ({ const Value t11533[] = {made(SHAPE(84), {({ Obj* t11534 = object(1); copyInto(t11534, me_11298); Value{t11534}; }), Value(0.0)})}; invoke(t11532, NM(5), SITE(7394), t11533, uint32_t(1)); }); });
}
while (less(Value(gone2_11303), far6_11291, 0)) {
{
double ds_11309 = ((gone2_11303 < 12.0) ? 0.15 : ((gone2_11303 < 20.0) ? 0.4 : 1.0));
(void)({ Value t11536 = ({ const Value t11535[] = {Value(1.5), get(o_11287, NM(150), SITE(7395))}; call(G.max5_858, undefined, t11535, uint32_t(2)); }); f713(q2_11296, U2_11288, Value(ds_11309), t11536, get(o_11287, NM(11), SITE(7396)), Value(2.5), tightest_11293); });
(void)(gone2_11303 = (gone2_11303 + ds_11309));
(void)f715(q2_11296, me_11298, mid6_11289);
for (Walk t11537(l_11302); t11537.next();) { const Value t11538 = listOf(t11537.now()); Value t_11310 = element(t11538, 0.0); Value m3_11311 = element(t11538, 1.0); Value n3_11312 = element(t11538, 2.0);
if (f712(me_11298, get(t_11310, NM(212), SITE(7397)), m3_11311, n3_11312)) {
return made(SHAPE(85), {Value((gone2_11303 - ds_11309)), t_11310, get(q2_11296, NM(832), SITE(7398)), U2_11288, done2_11304, get(q2_11296, NM(64), SITE(7399))});
}
}
if (({ Value t11539 = done2_11304; equal(t11539, ({ 0.0; undefined; })); })) {
{
if (truthy(({ const Value t11543 = rec_11294; !truthy(t11543) ? t11543 : Value(({ double t11542 = gone2_11303; less(Value(t11542), add(get(({ const Value t11540 = rec_11294; ({ const Value t11541[] = {Value((-1.0))}; invoke(t11540, NM(6), SITE(7400), t11541, uint32_t(1)); }); }), NM(6), SITE(7401)), Value(0.7)), 1); })); }))) {
(void)({ const Value t11544 = rec_11294; ({ const Value t11545[] = {made(SHAPE(84), {({ Obj* t11546 = object(1); copyInto(t11546, me_11298); Value{t11546}; }), Value(gone2_11303)})}; invoke(t11544, NM(5), SITE(7402), t11545, uint32_t(1)); }); });
}
if (truthy(({ const Value t11547[] = {Value((num(get(q2_11296, NM(832), SITE(7403))) - num(U2_11288))), get(q2_11296, NM(576), SITE(7404))}; call(G.inLane_881, undefined, t11547, uint32_t(2)); }))) {
{
(void)(done2_11304 = Value(gone2_11303));
if (truthy(rec_11294)) {
{
(void)({ const Value t11548 = rec_11294; ({ const Value t11549[] = {made(SHAPE(84), {({ Obj* t11550 = object(1); copyInto(t11550, me_11298); Value{t11550}; }), Value(gone2_11303)})}; invoke(t11548, NM(5), SITE(7405), t11549, uint32_t(1)); }); });
(void)({ const Value t11551 = get(q2_11296, NM(64), SITE(7406)); set(rec_11294, NM(65), t11551, SITE(7407)); t11551; });
}
}
}
}
}
}
}
}
return made(SHAPE(85), {far6_11291, null, get(q2_11296, NM(832), SITE(7408)), U2_11288, done2_11304, get(q2_11296, NM(64), SITE(7409))});
}
// function 29028
static Sleeper g916(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12184 = c[0]; 
Value l_12185 = ({ const Value t14231[] = {S37_12184, listed({TX(749), TX(977), TX(16)}), Value(3.0)}; call(G.group_968, undefined, t14231, uint32_t(3)); });
(void)(co_await Each{({ const Value t14232 = S37_12184; ({ Arr* t14233 = array(1); spread(t14233, ({ const Value t14234 = l_12185; ({ const Value t14235[] = {Value(function(w917, "", 2, {S37_12184}, 2))}; invoke(t14234, NM(41), SITE(9045), t14235, uint32_t(1)); }); })); const Value t14233r = invoke(t14232, NM(240), SITE(9046), t14233->a, uint32_t(t14233->n)); keep(t14233); t14233r; }); })});
(void)({ const double t14236 = 1.0; set(element(l_12185, 0.0), NM(96), Value(t14236), SITE(9047)); t14236; });
(void)({ Value t14239 = element(l_12185, 1.0); ({ const double t14238 = ({ const double t14237 = (-1.0); set(element(l_12185, 2.0), NM(96), Value(t14237), SITE(9048)); t14237; }); set(t14239, NM(96), Value(t14238), SITE(9049)); t14238; }); });
{ double i_12188 = 0.0;
for (; (i_12188 < 4.0); (i_12188 = (i_12188 + 1.0))) {
{
(void)(co_await Each{({ const Value t14241 = S37_12184; ({ const Value t14242[] = {({ const Value t14243 = element(l_12185, 0.0); ({ const Value t14244[] = {TX(752), ({ const Value t14245 = S37_12184; ({ const Value t14246[] = {Value(3.0), Value(6.0)}; invoke(t14245, NM(97), SITE(9050), t14246, uint32_t(2)); }); })}; invoke(t14243, NM(902), SITE(9051), t14244, uint32_t(2)); }); }), ({ const Value t14247 = element(l_12185, 1.0); ({ const Value t14248[] = {({ const Value t14249 = S37_12184; ({ const Value t14250[] = {TX(459), TX(48), TX(931)}; invoke(t14249, NM(899), SITE(9052), t14250, uint32_t(3)); }); }), ({ const Value t14251 = S37_12184; ({ const Value t14252[] = {Value(3.0), Value(6.0)}; invoke(t14251, NM(97), SITE(9053), t14252, uint32_t(2)); }); })}; invoke(t14247, NM(902), SITE(9054), t14248, uint32_t(2)); }); }), ({ const Value t14253 = element(l_12185, 2.0); ({ const Value t14254[] = {({ const Value t14255 = S37_12184; ({ const Value t14256[] = {TX(978), TX(931), TX(664)}; invoke(t14255, NM(899), SITE(9055), t14256, uint32_t(3)); }); }), ({ const Value t14257 = S37_12184; ({ const Value t14258[] = {Value(3.0), Value(6.0)}; invoke(t14257, NM(97), SITE(9056), t14258, uint32_t(2)); }); }), made(SHAPE(98), {(truthy(({ const Value t14259 = S37_12184; ({ const Value t14260[] = {Value(0.4)}; invoke(t14259, NM(584), SITE(9057), t14260, uint32_t(1)); }); })) ? TX(613) : ({ 0.0; undefined; }))})}; invoke(t14253, NM(902), SITE(9058), t14254, uint32_t(3)); }); })}; invoke(t14241, NM(240), SITE(9059), t14242, uint32_t(3)); }); })});
}
} }
(void)(co_await Each{({ const Value t14261 = S37_12184; ({ Arr* t14262 = array(1); spread(t14262, ({ const Value t14263 = l_12185; ({ const Value t14264[] = {Value(function(w918, "", 1, {}, 2))}; invoke(t14263, NM(41), SITE(9060), t14264, uint32_t(1)); }); })); const Value t14262r = invoke(t14261, NM(240), SITE(9061), t14262->a, uint32_t(t14262->n)); keep(t14262); t14262r; }); })});
(void)({ const Value t14265 = S37_12184; ({ const Value t14266[] = {TX(722), Value((-18.0)), element(l_12185, 0.0)}; invoke(t14265, NM(882), SITE(9062), t14266, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14267 = S37_12184; ({ Arr* t14268 = array(1); spread(t14268, ({ const Value t14269 = l_12185; ({ const Value t14270[] = {Value(function(w919, "", 1, {}, 2))}; invoke(t14269, NM(41), SITE(9063), t14270, uint32_t(1)); }); })); const Value t14268r = invoke(t14267, NM(240), SITE(9064), t14268->a, uint32_t(t14268->n)); keep(t14268); t14268r; }); })});
co_return undefined;
}
Value w916(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g916(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29495
static Sleeper g997(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12345 = c[0]; 
Value a2_12346 = ({ const Value t15260 = S37_12345; ({ const Value t15261[] = {TX(661), ({ const Value t15262 = S37_12345; ({ const Value t15263[] = {TX(35), TX(32)}; invoke(t15262, NM(899), SITE(9763), t15263, uint32_t(2)); }); })}; invoke(t15260, NM(900), SITE(9764), t15261, uint32_t(2)); }); });
(void)({ const Value t15264 = TX(1032); set(a2_12346, NM(10), t15264, SITE(9765)); t15264; });
(void)({ const Value t15266 = ({ const Value t15265 = TX(909); set(a2_12346, NM(95), t15265, SITE(9766)); t15265; }); set(a2_12346, NM(438), t15266, SITE(9767)); t15266; });
(void)(co_await Each{({ const Value t15267 = a2_12346; ({ const Value t15268[] = {get(S37_12345, NM(0), SITE(9768)), get(S37_12345, NM(88), SITE(9769)), made(SHAPE(180), {Value(true), Value(0.8)})}; invoke(t15267, NM(898), SITE(9770), t15268, uint32_t(3)); }); })});
Value b_12347 = ({ const Value t15269 = S37_12345; ({ const Value t15270[] = {TX(674)}; invoke(t15269, NM(900), SITE(9771), t15270, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15271 = b_12347; ({ const Value t15272[] = {add(get(S37_12345, NM(0), SITE(9772)), Value(1.0)), get(S37_12345, NM(88), SITE(9773))}; invoke(t15271, NM(898), SITE(9774), t15272, uint32_t(2)); }); })});
(void)({ const double t15273 = 1.0; set(a2_12346, NM(96), Value(t15273), SITE(9775)); t15273; });
(void)({ const double t15274 = (-1.0); set(b_12347, NM(96), Value(t15274), SITE(9776)); t15274; });
(void)(co_await Each{({ const Value t15275 = b_12347; ({ const Value t15276[] = {TX(459), Value(2.0)}; invoke(t15275, NM(902), SITE(9777), t15276, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15277 = b_12347; ({ const Value t15278[] = {TX(978), Value(3.0)}; invoke(t15277, NM(902), SITE(9778), t15278, uint32_t(2)); }); })});
(void)({ const Value t15279 = S37_12345; ({ const Value t15280[] = {TX(941), Value((-24.0)), b_12347}; invoke(t15279, NM(882), SITE(9779), t15280, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15281 = b_12347; ({ const Value t15282[] = {TX(909), Value(1.5), made(SHAPE(98), {TX(1033)})}; invoke(t15281, NM(902), SITE(9780), t15282, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15283 = S37_12345; ({ const Value t15284[] = {({ const Value t15285 = a2_12346; ({ const Value t15286[] = {TX(1015), Value(2.0), made(SHAPE(98), {({ 0.0; undefined; })})}; invoke(t15285, NM(902), SITE(9781), t15286, uint32_t(3)); }); }), ({ const Value t15287 = b_12347; ({ const Value t15288[] = {TX(1015), Value(2.0)}; invoke(t15287, NM(902), SITE(9782), t15288, uint32_t(2)); }); })}; invoke(t15283, NM(240), SITE(9783), t15284, uint32_t(2)); }); })});
(void)({ const Value t15289 = S37_12345; ({ const Value t15290[] = {({ const Value t15291 = b_12347; invoke(t15291, NM(904), SITE(9784), nullptr, uint32_t(0)); })}; invoke(t15289, NM(291), SITE(9785), t15290, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15292 = a2_12346; ({ const Value t15293[] = {Value(0.0), made(SHAPE(180), {Value(true), Value(0.8)})}; invoke(t15292, NM(904), SITE(9786), t15293, uint32_t(2)); }); })});
co_return undefined;
}
Value w997(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g997(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30529
static Sleeper g1133(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12654 = c[0]; 
Value a2_12655 = ({ const Value t17504 = S37_12654; ({ const Value t17505[] = {TX(708), TX(35)}; invoke(t17504, NM(900), SITE(11262), t17505, uint32_t(2)); }); }); Value D9_12656 = ({ const Value t17506[] = {S37_12654}; call(G.door_970, undefined, t17506, uint32_t(1)); });
(void)(co_await Each{({ const Value t17507 = a2_12655; ({ const Value t17508[] = {Value(16.0), made(SHAPE(234), {Value(false)})}; invoke(t17507, NM(337), SITE(11263), t17508, uint32_t(2)); }); })});
(void)({ const double t17509 = 1.0; set(a2_12655, NM(127), Value(t17509), SITE(11264)); t17509; });
(void)(co_await Each{({ const Value t17510 = a2_12655; ({ const Value t17511[] = {D9_12656, get(G.Z_986, NM(93), SITE(11265)), made(SHAPE(185), {Value(true)})}; invoke(t17510, NM(898), SITE(11266), t17511, uint32_t(3)); }); })});
(void)({ const Value t17512 = S37_12654; ({ const Value t17513[] = {TX(1129), Value((-20.0)), a2_12655}; invoke(t17512, NM(882), SITE(11267), t17513, uint32_t(3)); }); });
Value b_12657 = ({ const Value t17514 = S37_12654; ({ const Value t17515[] = {TX(897), TX(677)}; invoke(t17514, NM(900), SITE(11268), t17515, uint32_t(2)); }); });
(void)({ const Value t17516 = TX(616); set(b_12657, NM(10), t17516, SITE(11269)); t17516; });
(void)({ const Value t17517 = S37_12654; ({ const Value t17518[] = {TX(1043), Value((-8.0)), b_12657}; invoke(t17517, NM(882), SITE(11270), t17518, uint32_t(3)); }); });
{ Box* i_12658 = box(Value(0.0));
for (bool t17519 = false;; t17519 = true) { if (t17519) { i_12658 = box(i_12658->v); (i_12658->v = Value((num(i_12658->v) + 1.0)));
 } if (!less(i_12658->v, Value(3.0), 0)) break;
{
Value x_12659 = add(D9_12656, Value((truthy(double(i32(num(i_12658->v)) & i32(1.0))) ? (-5.0) : 5.0)));
(void)(co_await Each{({ const Value t17520 = S37_12654; ({ const Value t17521[] = {({ const Value t17522 = a2_12655; ({ const Value t17523[] = {x_12659, get(G.Z_986, NM(93), SITE(11271)), made(SHAPE(185), {Value(true)})}; invoke(t17522, NM(898), SITE(11272), t17523, uint32_t(3)); }); }), ({ const Value t17524 = Value(function(w1134, "", 0, {S37_12654, b_12657, x_12659, Value(reinterpret_cast<uint64_t>(i_12658), 0)}, 0)); call(t17524, undefined, nullptr, uint32_t(0)); })}; invoke(t17520, NM(240), SITE(11273), t17521, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t17525 = S37_12654; ({ const Value t17526[] = {Value(0.5)}; invoke(t17525, NM(584), SITE(11274), t17526, uint32_t(1)); }); }))) {
{
(void)({ const Value t17527 = S37_12654; ({ const Value t17528[] = {TX(957), Value((-12.0)), a2_12655}; invoke(t17527, NM(882), SITE(11275), t17528, uint32_t(3)); }); });
(void)({ const double t17529 = 0.0; set(a2_12655, NM(127), Value(t17529), SITE(11276)); t17529; });
(void)({ const Value t17530 = S37_12654; ({ const Value t17531[] = {TX(684), add(get(a2_12655, NM(0), SITE(11277)), Value(0.4)), get(G.Z_986, NM(93), SITE(11278)), Value(60.0)}; invoke(t17530, NM(913), SITE(11279), t17531, uint32_t(4)); }); });
(void)({ const Value t17532 = S37_12654; ({ const Value t17533[] = {TX(684), add(get(a2_12655, NM(0), SITE(11280)), Value(0.7)), get(G.Z_986, NM(93), SITE(11281)), Value(60.0)}; invoke(t17532, NM(913), SITE(11282), t17533, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t17534 = a2_12655; ({ const Value t17535[] = {TX(995), Value(1.6)}; invoke(t17534, NM(902), SITE(11283), t17535, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17536 = S37_12654; ({ const Value t17537[] = {({ const Value t17538 = a2_12655; ({ const Value t17539[] = {TX(780), Value(3.0)}; invoke(t17538, NM(902), SITE(11284), t17539, uint32_t(2)); }); }), ({ const Value t17540 = b_12657; ({ const Value t17541[] = {TX(752), Value(3.0)}; invoke(t17540, NM(902), SITE(11285), t17541, uint32_t(2)); }); })}; invoke(t17536, NM(240), SITE(11286), t17537, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17542 = a2_12655; ({ const Value t17543[] = {TX(1049), Value(3.0)}; invoke(t17542, NM(902), SITE(11287), t17543, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17544 = b_12657; ({ const Value t17545[] = {TX(459), Value(1.6)}; invoke(t17544, NM(902), SITE(11288), t17545, uint32_t(2)); }); })});
(void)({ const Value t17546 = S37_12654; ({ const Value t17547[] = {({ const Value t17548 = a2_12655; invoke(t17548, NM(426), SITE(11289), nullptr, uint32_t(0)); })}; invoke(t17546, NM(291), SITE(11290), t17547, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17549 = b_12657; invoke(t17549, NM(426), SITE(11291), nullptr, uint32_t(0)); })});
}
} else {
{
(void)(co_await Each{({ const Value t17550 = a2_12655; ({ const Value t17551[] = {Value(1.0), made(SHAPE(185), {Value(true)})}; invoke(t17550, NM(904), SITE(11292), t17551, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17552 = b_12657; ({ const Value t17553[] = {TX(1030), Value(3.0)}; invoke(t17552, NM(902), SITE(11293), t17553, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17554 = b_12657; ({ const Value t17555[] = {TX(913), Value(2.4)}; invoke(t17554, NM(902), SITE(11294), t17555, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17556 = b_12657; invoke(t17556, NM(426), SITE(11295), nullptr, uint32_t(0)); })});
}
}
co_return undefined;
}
Value w1133(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1133(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31681
static Sleeper g1261(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12977 = c[0]; 
Value l_12978 = ({ const Value t19901 = global(NM(136), SITE(12864)); ({ const Value t19902[] = {made(SHAPE(10), {Value(5.0)}), Value(function(w1262, "", 2, {S37_12977}, 2))}; invoke(t19901, NM(80), SITE(12865), t19902, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19903 = S37_12977; ({ Arr* t19904 = array(1); spread(t19904, ({ const Value t19905 = l_12978; ({ const Value t19906[] = {Value(function(w1263, "", 1, {S37_12977}, 2))}; invoke(t19905, NM(41), SITE(12866), t19906, uint32_t(1)); }); })); const Value t19904r = invoke(t19903, NM(240), SITE(12867), t19904->a, uint32_t(t19904->n)); keep(t19904); t19904r; }); })});
Value c2_12979 = ({ const Value t19907 = S37_12977; ({ const Value t19908[] = {TX(902), TX(32)}; invoke(t19907, NM(900), SITE(12868), t19908, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19909 = c2_12979; ({ const Value t19910[] = {add(get(S37_12977, NM(0), SITE(12869)), Value(3.2)), get(S37_12977, NM(88), SITE(12870))}; invoke(t19909, NM(898), SITE(12871), t19910, uint32_t(2)); }); })});
(void)({ const double t19911 = (-1.0); set(c2_12979, NM(96), Value(t19911), SITE(12872)); t19911; });
(void)({ const Value t19912 = TX(733); set(element(l_12978, 2.0), NM(10), t19912, SITE(12873)); t19912; });
Value off3_12980 = ({ const Value t19913 = S37_12977; ({ const Value t19914[] = {TX(733), element(l_12978, 2.0), Value((-16.0))}; invoke(t19913, NM(917), SITE(12874), t19914, uint32_t(3)); }); });
(void)({ const Value t19915 = l_12978; ({ const Value t19916[] = {Value(function(w1264, "", 2, {}, 2))}; invoke(t19915, NM(12), SITE(12875), t19916, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19917 = c2_12979; ({ const Value t19918[] = {TX(48), ({ const Value t19919 = S37_12977; ({ const Value t19920[] = {Value(18.0), Value(30.0)}; invoke(t19919, NM(97), SITE(12876), t19920, uint32_t(2)); }); })}; invoke(t19917, NM(902), SITE(12877), t19918, uint32_t(2)); }); })});
(void)call(off3_12980, undefined, nullptr, uint32_t(0));
(void)({ const Value t19921 = l_12978; ({ const Value t19922[] = {Value(function(w1265, "", 1, {}, 2))}; invoke(t19921, NM(12), SITE(12878), t19922, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19923 = S37_12977; ({ Arr* t19924 = array(2); t19924->push(({ const Value t19925 = c2_12979; ({ const Value t19926[] = {TX(964), Value(3.0)}; invoke(t19925, NM(902), SITE(12879), t19926, uint32_t(2)); }); })); spread(t19924, ({ const Value t19927 = l_12978; ({ const Value t19928[] = {Value(function(w1266, "", 1, {}, 2))}; invoke(t19927, NM(41), SITE(12880), t19928, uint32_t(1)); }); })); const Value t19924r = invoke(t19923, NM(240), SITE(12881), t19924->a, uint32_t(t19924->n)); keep(t19924); t19924r; }); })});
(void)(co_await Each{({ const Value t19929 = S37_12977; ({ Arr* t19930 = array(2); t19930->push(({ const Value t19931 = c2_12979; ({ const Value t19932[] = {Value(1.0)}; invoke(t19931, NM(904), SITE(12882), t19932, uint32_t(1)); }); })); spread(t19930, ({ const Value t19933 = l_12978; ({ const Value t19934[] = {Value(function(w1267, "", 1, {}, 2))}; invoke(t19933, NM(41), SITE(12883), t19934, uint32_t(1)); }); })); const Value t19930r = invoke(t19929, NM(240), SITE(12884), t19930->a, uint32_t(t19930->n)); keep(t19930); t19930r; }); })});
co_return undefined;
}
Value w1261(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1261(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33765
Value w1376(const Call& c) { (void)c;   const Value S37_13348 = c.fn->held_()[0];  Value a2_13351 = c[0]; Value i_13352 = c[1]; 
return ({ const Value t22203 = a2_13351; ({ const Value t22204[] = {Value(({ double t22205 = (num(get(S37_13348, NM(0), SITE(14326))) - 1.8); (t22205 + (num(i_13352) * 1.2)); })), get(S37_13348, NM(88), SITE(14327))}; invoke(t22203, NM(898), SITE(14328), t22204, uint32_t(2)); }); });
}
// function 33869
Value w1390(const Call& c) { (void)c;     Value a2_13392 = c[0]; 
return ({ const Value t22436 = a2_13392; ({ const Value t22437[] = {TX(721), Value(2.0)}; invoke(t22436, NM(902), SITE(14493), t22437, uint32_t(2)); }); });
}
// function 36729
Value w1465(const Call& c) { (void)c;   const Value C4_13690 = c.fn->held_()[0]; const Value c2_13681 = c.fn->held_()[1]; const Value q2_13687 = c.fn->held_()[2]; const Value o_13686 = c.fn->held_()[3];   
(void)({ const Value t23473 = get(C4_13690, NM(248), SITE(15361)); set(c2_13681, NM(140), t23473, SITE(15362)); t23473; });
(void)f1456((truthy(get(q2_13687, NM(320), SITE(15363))) ? 0.05 : 0.12), q2_13687, o_13686, c2_13681);
return undefined;
}
// bend3 41482
Value f1540(Value s2_14488, double g_14489) { 
return (truthy(get(s2_14488, NM(1044), SITE(16361))) ? ({ Value t24915 = get(s2_14488, NM(1044), SITE(16358)); f1538(s2_14488, t24915, ({ Value t24914 = get(s2_14488, NM(528), SITE(16359)); add(t24914, Value((g_14489 * num(get(s2_14488, NM(1045), SITE(16360)))))); })); }) : null);
}
// function 41854
Value w1582(const Call& c) { (void)c;     Value f3_14735 = c[0]; 
return get(f3_14735, NM(210), SITE(16626));
}
// function 42960
Value w1639(const Call& c) { Globals& G = *now_; (void)c;   const Value o_14754 = c.fn->held_()[0]; const Value ctx_14749 = c.fn->held_()[1]; const Value base9_14777 = c.fn->held_()[2]; const double fin_14763 = num(c.fn->held_()[3]);  Value w_15094 = c[0]; Value n3_15095 = c[1]; 
if (truthy(({ const bool t26913 = (less(n3_15095, Value(0.0), 1) && equal(n3_15095, get(o_14754, NM(1103), SITE(17835)))); t26913 ? Value(t26913) : ({ Value t26910; t26910 = ({ const Value t26911 = get(o_14754, NM(833), SITE(17836)); if (t26911.none()) goto L26909; ({ const Value t26912[] = {n3_15095}; invoke(t26911, NM(249), SITE(17837), t26912, uint32_t(1)); }); }); L26909: t26910; }); }))) {
return undefined;
}
double R3_15096 = (num(get(w_15094, NM(108), SITE(17838))) * 100.0); Value g_15097 = ({ const Value t26914 = ctx_14749; ({ const Value t26915[] = {Value(0.0), Value((2.0 * R3_15096)), Value(0.0), Value((R3_15096 * 0.55))}; invoke(t26914, NM(233), SITE(17839), t26915, uint32_t(4)); }); });
(void)({ const Value t26916 = g_15097; ({ const Value t26917[] = {Value(0.0), TX(1569)}; invoke(t26916, NM(234), SITE(17840), t26917, uint32_t(2)); }); });
(void)({ const Value t26918 = g_15097; ({ const Value t26919[] = {Value(0.3), TX(1570)}; invoke(t26918, NM(234), SITE(17841), t26919, uint32_t(2)); }); });
(void)({ const Value t26920 = g_15097; ({ const Value t26921[] = {Value(0.6), TX(1571)}; invoke(t26920, NM(234), SITE(17842), t26921, uint32_t(2)); }); });
(void)({ const Value t26922 = g_15097; ({ const Value t26923[] = {Value(1.0), TX(1572)}; invoke(t26922, NM(234), SITE(17843), t26923, uint32_t(2)); }); });
(void)({ const Value t26924 = ctx_14749; invoke(t26924, NM(141), SITE(17844), nullptr, uint32_t(0)); });
(void)({ const Value t26925 = ctx_14749; ({ const Value t26926[] = {Value((num(get(w_15094, NM(0), SITE(17845))) * 100.0)), Value(R3_15096), Value(R3_15096), Value(0.0), Value(G.TAU21_1139)}; invoke(t26925, NM(158), SITE(17846), t26926, uint32_t(5)); }); });
(void)({ const double t26927 = (num(base9_14777) * fin_14763); set(ctx_14749, NM(163), Value(t26927), SITE(17847)); t26927; });
(void)({ const Value t26928 = g_15097; set(ctx_14749, NM(49), t26928, SITE(17848)); t26928; });
(void)({ const double t26930 = ({ double t26929 = (num(base9_14777) * fin_14763); (t26929 * (truthy(get(o_14754, NM(1015), SITE(17849))) ? 0.5 : 1.0)); }); set(ctx_14749, NM(163), Value(t26930), SITE(17850)); t26930; });
(void)({ const Value t26931 = ctx_14749; invoke(t26931, NM(143), SITE(17851), nullptr, uint32_t(0)); });
return undefined;
}
// near13 49901
Value f1788(Value X_16702, Value world_16681) { Globals& G = *now_; 
return ({ const Value t29853[] = {({ const Value t29854 = world_16681; ({ const Value t29855[] = {X_16702}; invoke(t29854, NM(98), SITE(19403), t29855, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t29853, uint32_t(1)); });
}
Value w1788(const Call& c) { (void)c; const Value world_16681 = c.fn->held_()[0]; return Value(f1788(c[0], world_16681)); }
// function 50001
Value w1805(const Call& c) { Globals& G = *now_; (void)c;   const Value world_16681 = c.fn->held_()[0]; const double l_16780 = num(c.fn->held_()[1]); const double n3_16776 = num(c.fn->held_()[2]);  Value X_16781 = c[0]; 
return Value(({ double t29903 = ({ Value t29902 = ({ const Value t29899[] = {({ const Value t29900 = world_16681; ({ const Value t29901[] = {X_16781}; invoke(t29900, NM(98), SITE(19438), t29901, uint32_t(1)); }); })}; call(G.base_39, undefined, t29899, uint32_t(1)); }); (num(t29902) - G.OURS_33); }); (t29903 + (G.LANE_32 * (l_16780 - n3_16776))); }));
}
// one7 50299
Value f1876(Value X02_17100, Value X12_17101, Value z0_17102, Value z1_17103, Value c2_17091, Value PX_17092, Value PY_17093, Value H6_17098) { 
(void)({ const Value t30361 = c2_17091; ({ const Value t30362[] = {({ const Value t30363[] = {X02_17100, z0_17102}; call(PX_17092, undefined, t30363, uint32_t(2)); }), ({ const Value t30364[] = {({ const Value t30365[] = {X02_17100}; call(H6_17098, undefined, t30365, uint32_t(1)); }), z0_17102}; call(PY_17093, undefined, t30364, uint32_t(2)); })}; invoke(t30361, NM(148), SITE(19747), t30362, uint32_t(2)); }); });
(void)({ const Value t30366 = c2_17091; ({ const Value t30367[] = {({ const Value t30368[] = {X12_17101, z0_17102}; call(PX_17092, undefined, t30368, uint32_t(2)); }), ({ const Value t30369[] = {({ const Value t30370[] = {X12_17101}; call(H6_17098, undefined, t30370, uint32_t(1)); }), z0_17102}; call(PY_17093, undefined, t30369, uint32_t(2)); })}; invoke(t30366, NM(147), SITE(19748), t30367, uint32_t(2)); }); });
(void)({ const Value t30371 = c2_17091; ({ const Value t30372[] = {({ const Value t30373[] = {X12_17101, z1_17103}; call(PX_17092, undefined, t30373, uint32_t(2)); }), ({ const Value t30374[] = {({ const Value t30375[] = {X12_17101}; call(H6_17098, undefined, t30375, uint32_t(1)); }), z1_17103}; call(PY_17093, undefined, t30374, uint32_t(2)); })}; invoke(t30371, NM(147), SITE(19749), t30372, uint32_t(2)); }); });
(void)({ const Value t30376 = c2_17091; ({ const Value t30377[] = {({ const Value t30378[] = {X02_17100, z1_17103}; call(PX_17092, undefined, t30378, uint32_t(2)); }), ({ const Value t30379[] = {({ const Value t30380[] = {X02_17100}; call(H6_17098, undefined, t30380, uint32_t(1)); }), z1_17103}; call(PY_17093, undefined, t30379, uint32_t(2)); })}; invoke(t30376, NM(147), SITE(19750), t30377, uint32_t(2)); }); });
(void)({ const Value t30381 = c2_17091; invoke(t30381, NM(146), SITE(19751), nullptr, uint32_t(0)); });
return undefined;
}
// dim10 54287
Value f2048(Value q2_19001, Value a2_19002, Box* tone3_17811, Value z_18992, Box* L2_17771, Box* ground4_17804, Box* airy2_17809, Value st4_17717, Box* here3_17742) { Globals& G = *now_; if (missing(a2_19002)) a2_19002 = Value(0.0); 
return ({ const Value t35717[] = {({ const Value t35718[] = {({ const Value t35719[] = {f2174(z_18992, ({ const Value t35720 = L2_17771->v; ({ const Value t35721[] = {({ const Value t35722[] = {q2_19001}; call(G.hex3_1466, undefined, t35722, uint32_t(1)); })}; invoke(t35720, NM(237), SITE(22917), t35721, uint32_t(1)); }); }), ground4_17804, L2_17771, airy2_17809, st4_17717, here3_17742), get(L2_17771->v, NM(63), SITE(22918)), Value((0.35 * num(get(L2_17771->v, NM(189), SITE(22919)))))}; call(G.mixc_1468, undefined, t35719, uint32_t(3)); }), G.BLACK7_1546, a2_19002}; call(G.mixc_1468, undefined, t35718, uint32_t(3)); })}; call(G.css_1467, undefined, t35717, uint32_t(1)); });
}
Value w2048(const Call& c) { (void)c; Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_18992 = c.fn->held_()[1]; Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_17717 = c.fn->held_()[5]; Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2048(c[0], c[1], tone3_17811, z_18992, L2_17771, ground4_17804, airy2_17809, st4_17717, here3_17742)); }
// face4 54336
Value f2056(Value q2_19057, Box* f3_17735, Box* dz_17727, Box* X02_17846, Box* X12_17847, Box* along3_17920, Box* smear_17812, Box* L2_17771, Value world_17716, Box* RG_17728, Box* frost_17801, Box* PX_17750, Box* PY_17751, Box* c2_17714, Box* LEAFS2_17796, Box* ground4_17804, Value box10_17715, Value h4_17720, Box* line8_17807, Box* white2_17765, Box* snowy7_17800, Box* carX_17745, Box* s2_17737, Box* yh_17747, Box* H0_17744, Box* keep4_17822, Box* big3_17815, Box* turn4_17731, Box* sunX_17756, Box* view10_17752, Box* inTunnel_17828, Box* right_17749, Box* land_17732, Value st4_17717, Box* v_17724, Box* vel_17723, Box* k_17734, Box* bot_17748, Box* pale2_17806, Box* here3_17742, Box* here__17769, Box* time_17729, Box* sky2_17753, Box* lamps3_17784, Box* lampK_17781, Box* glare_17786, Box* thick_17788, Box* win3_17791, Box* hour_17787, Box* dew_17814, Box* doy_17760, Box* sunEl_17754, Box* bare6_17762, Box* autumn2_17761, Box* snow2_17763, Box* ra_17766, Box* rb_17767, Box* rt_17768, Box* now3_17793, Box* own8_17722, Box* len_17733, Box* water5_17827, Box* seaNow_17836, Box* FARS2_17841, Box* motor_17842, Box* tone3_17811, Box* across2_17881, Box* airy2_17809, Box* dry6_17802, Box* rock3_17805, Box* ride4_17957, Box* veh_17959, Box* folk3_17913, Box* lives_17909, Box* herd_17917, Box* animal_17915, Box* stroll2_17914, Box* looks_17912, Box* dust2_17918, Box* blinkOn_17919, Box* headlamp_17961, Box* near13_17854, Box* clearOf_17861, Box* kit__17818) { Globals& G = *now_; 
Value z_19058 = add(f2197(Value((num(({ Value t35814 = get(q2_19057, NM(75), SITE(22953)); add(t35814, get(q2_19057, NM(76), SITE(22954))); })) / 2.0)), world_17716), Value(2.3)); double m3_19059 = (num(f3_17735->v) / num(add(z_19058, dz_17727->v))); double a2_19060 = ({ Value t35815 = get(q2_19057, NM(75), SITE(22955)); Jmax(num(t35815), (num(X02_17846->v) - 6.0)); }); double b_19061 = ({ Value t35816 = get(q2_19057, NM(76), SITE(22956)); Jmin(num(t35816), num(add(X12_17847->v, Value(6.0)))); }); Value XS_19062 = f2055(Value(a2_19060), Value(b_19061), Value(1.3)); double nn_19063 = (num(lengthOf(XS_19062, SITE(22957))) - 1.0); double blur3_19064 = (num(smear_17812->v) * m3_19059); double crisp_19065 = (1.0 - num(({ const Value t35817[] = {Value((blur3_19064 / 26.0))}; call(G.clamp_25, undefined, t35817, uint32_t(1)); }))); Value r_19066 = ({ const Value t35818 = L2_17771->v; ({ const Value t35819[] = {({ const Value t35821 = ({ const Value t35820[] = {get(get(world_17716, NM(63), SITE(22958)), NM(1), SITE(22959)), get(q2_19057, NM(9), SITE(22960))}; call(G.soilOf2_1435, undefined, t35820, uint32_t(2)); }); truthy(t35821) ? t35821 : get(element(RG_17728->v, get(q2_19057, NM(9), SITE(22961))), NM(315), SITE(22962)); })}; invoke(t35818, NM(237), SITE(22963), t35819, uint32_t(1)); }); }); Value col_19067 = f2170(r_19066, Value(0.3), snowy7_17800, white2_17765); Value top2_19069 = Value(function(w2058, "top2", 1, {q2_19057, world_17716}, 2)); Value pts3_19070 = Value(array());
for (Walk t35822(XS_19062); t35822.next();) { Value X_19075 = t35822.now();
{
(void)({ const Value t35823 = pts3_19070; ({ const Value t35824[] = {listed({f2154(X_19075, z_19058, carX_17745, s2_17737, f3_17735, dz_17727), Value(f2155(({ const Value t35825 = world_17716; ({ const Value t35826[] = {X_19075}; invoke(t35825, NM(344), SITE(22964), t35826, uint32_t(1)); }); }), z_19058, yh_17747, H0_17744, f3_17735, dz_17727)), Value((f2058(X_19075, q2_19057, world_17716) * m3_19059)), X_19075})}; invoke(t35823, NM(5), SITE(22965), t35824, uint32_t(1)); }); });
}
}
(void)({ const Value t35827 = c2_17714->v; invoke(t35827, NM(141), SITE(22966), nullptr, uint32_t(0)); });
if (!truthy(get(element(RG_17728->v, get(q2_19057, NM(9), SITE(22967))), NM(1391), SITE(22968)))) {
{ double i_19076 = std::floor((a2_19060 / 3.1));
for (; (i_19076 < (b_19061 / 3.1)); (i_19076 = (i_19076 + 1.0))) {
{
Value R3_19077 = ({ const Value t35829[] = {get(world_17716, NM(86), SITE(22969)), Value(999.0), Value(i_19076)}; call(G.hash_29, undefined, t35829, uint32_t(3)); });
if (less(R3_19077, Value(0.5), 1)) {
continue;
}
double X_19078 = (({ double t35830 = i_19076; (t35830 + (2.0 * num(R3_19077))); }) * 3.1); Value x_19079 = f2154(Value(X_19078), z_19058, carX_17745, s2_17737, f3_17735, dz_17727); double y_19080 = ({ double t35835 = ({ double t35833 = f2155(({ const Value t35831 = world_17716; ({ const Value t35832[] = {Value(X_19078)}; invoke(t35831, NM(344), SITE(22970), t35832, uint32_t(1)); }); }), z_19058, yh_17747, H0_17744, f3_17735, dz_17727); (t35833 - (f2058(Value(X_19078), q2_19057, world_17716) * m3_19059)); }); (t35835 + (({ double t35834 = (0.1 + (0.22 * num(R3_19077))); (t35834 * (0.7 + (2.0 * num(R3_19077)))); }) * m3_19059)); });
(void)({ const Value t35836[] = {c2_17714->v, ({ Value t35838 = ({ Value t35837 = G.SHAPES2_1573; element(t35837, (truthy(get(element(RG_17728->v, get(q2_19057, NM(9), SITE(22972))), NM(458), SITE(22973))) ? (truthy(get(G.SHAPES2_1573, NM(1431), SITE(22971))) ? TX(1811) : TX(1792)) : TX(79))); }); element(t35838, double(i32(i_19076) & i32(3.0))); }), x_19079, Value(y_19080), Value(((0.7 + (2.0 * num(R3_19077))) * m3_19059)), Value((1.0 + (blur3_19064 / 40.0)))}; call(G.poly_1582, undefined, t35836, uint32_t(6)); });
}
} }
}
(void)({ Value t35844 = c2_17714->v; ({ const Value t35843 = ({ const Value t35839[] = {f2170(({ const Value t35840 = L2_17771->v; ({ const Value t35841[] = {element(LEAFS2_17796->v, (truthy(({ const Value t35842 = get(element(RG_17728->v, get(q2_19057, NM(9), SITE(22974))), NM(458), SITE(22975)); !truthy(t35842) ? t35842 : get(LEAFS2_17796->v, NM(1431), SITE(22976)); })) ? TX(1811) : TX(79)))}; invoke(t35840, NM(237), SITE(22977), t35841, uint32_t(1)); }); }), Value(0.92), snowy7_17800, white2_17765)}; call(G.css_1467, undefined, t35839, uint32_t(1)); }); set(t35844, NM(49), t35843, SITE(22978)); t35843; }); });
(void)({ const Value t35845 = c2_17714->v; invoke(t35845, NM(143), SITE(22979), nullptr, uint32_t(0)); });
(void)({ const Value t35846 = c2_17714->v; invoke(t35846, NM(141), SITE(22980), nullptr, uint32_t(0)); });
(void)({ const Value t35847 = pts3_19070; ({ const Value t35848[] = {Value(function(w2059, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17714), 0)}, 2))}; invoke(t35847, NM(12), SITE(22981), t35848, uint32_t(1)); }); });
{ double i_19083 = nn_19063;
for (; (i_19083 >= 0.0); (i_19083 = (i_19083 - 1.0))) {
(void)({ const Value t35850 = c2_17714->v; ({ const Value t35851[] = {element(element(pts3_19070, i_19083), 0.0), add(element(element(pts3_19070, i_19083), 1.0), Value(2.0))}; invoke(t35850, NM(147), SITE(22982), t35851, uint32_t(2)); }); });
} }
(void)({ const Value t35852 = c2_17714->v; invoke(t35852, NM(146), SITE(22983), nullptr, uint32_t(0)); });
(void)({ Value t35855 = c2_17714->v; ({ const Value t35854 = ({ const Value t35853[] = {col_19067}; call(G.css_1467, undefined, t35853, uint32_t(1)); }); set(t35855, NM(49), t35854, SITE(22984)); t35854; }); });
(void)({ const Value t35856[] = {Value(function(w2060, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17714), 0)}, 2))}; call(G.row_318, undefined, t35856, uint32_t(1)); });
Value sno_19071 = ({ const Value t35857[] = {get(L2_17771->v, NM(63), SITE(22985)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t35858 = (0.2 + (0.16 * num(get(L2_17771->v, NM(299), SITE(22986))))); (t35858 + (0.64 * num(get(L2_17771->v, NM(231), SITE(22987))))); }))}; call(G.mixc_1468, undefined, t35857, uint32_t(3)); });
(void)({ const Value t35859 = c2_17714->v; invoke(t35859, NM(54), SITE(22988), nullptr, uint32_t(0)); });
(void)({ const Value t35860 = c2_17714->v; invoke(t35860, NM(262), SITE(22989), nullptr, uint32_t(0)); });
(void)({ Value t35861 = f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); f1739(t35861, q2_19057, made(SHAPE(395), {pts3_19070, z_19058, Value(m3_19059), Value(a2_19060), Value(b_19061), top2_19069, col_19067, ground4_17804->v, sno_19071, Value(crisp_19065), Value(blur3_19064)})); });
if (truthy(({ const Value t35862 = get(q2_19057, NM(1257), SITE(22990)); !truthy(t35862) ? t35862 : Value((crisp_19065 > 0.15)); }))) {
{
Value na_19084 = ({ const Value t35863[] = {get(q2_19057, NM(75), SITE(22991)), get(q2_19057, NM(76), SITE(22992)), Value(0.28)}; call(G.mix_26, undefined, t35863, uint32_t(3)); }); Value nb_19085 = ({ const Value t35864[] = {get(q2_19057, NM(75), SITE(22993)), get(q2_19057, NM(76), SITE(22994)), Value((0.28 + (0.3 * num(({ const Value t35865[] = {get(q2_19057, NM(92), SITE(22995)), Value(5.0)}; call(G.hash_29, undefined, t35865, uint32_t(2)); })))))}; call(G.mix_26, undefined, t35864, uint32_t(3)); });
(void)({ const Value t35866 = c2_17714->v; invoke(t35866, NM(141), SITE(22996), nullptr, uint32_t(0)); });
(void)({ const Value t35867 = c2_17714->v; ({ const Value t35868[] = {f2154(na_19084, z_19058, carX_17745, s2_17737, f3_17735, dz_17727), Value(0.0)}; invoke(t35867, NM(148), SITE(22997), t35868, uint32_t(2)); }); });
{ double X_19088 = Jmax(num(na_19084), a2_19060);
for (; (X_19088 < Jmin(num(nb_19085), b_19061)); (void)(X_19088 = (X_19088 + 0.8))) {
for (Walk t35870(listed({Value((-1.0)), Value(1.0)})); t35870.next();) { Value d_19089 = t35870.now();
{
double y02_19090 = f2155(({ const Value t35871 = world_17716; ({ const Value t35872[] = {Value(X_19088)}; invoke(t35871, NM(344), SITE(22998), t35872, uint32_t(1)); }); }), z_19058, yh_17747, H0_17744, f3_17735, dz_17727);
(void)({ const Value t35873 = c2_17714->v; ({ const Value t35874[] = {f2154(Value(X_19088), z_19058, carX_17745, s2_17737, f3_17735, dz_17727), Value(y02_19090)}; invoke(t35873, NM(148), SITE(22999), t35874, uint32_t(2)); }); });
(void)({ const Value t35875 = c2_17714->v; ({ const Value t35876[] = {f2154(Value(({ double t35877 = X_19088; (t35877 + (num(d_19089) * 6.0)); })), z_19058, carX_17745, s2_17737, f3_17735, dz_17727), Value((y02_19090 - (9.0 * m3_19059)))}; invoke(t35875, NM(147), SITE(23000), t35876, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t35878 = c2_17714->v; invoke(t35878, NM(54), SITE(23001), nullptr, uint32_t(0)); });
Value xa_19086 = f2154(na_19084, z_19058, carX_17745, s2_17737, f3_17735, dz_17727); Value xb_19087 = f2154(nb_19085, z_19058, carX_17745, s2_17737, f3_17735, dz_17727);
(void)({ const Value t35879 = c2_17714->v; invoke(t35879, NM(141), SITE(23002), nullptr, uint32_t(0)); });
(void)({ const Value t35880 = c2_17714->v; ({ const Value t35881[] = {xa_19086, get(box10_17715, NM(33), SITE(23003)), Value((num(xb_19087) - num(xa_19086))), h4_17720}; invoke(t35880, NM(235), SITE(23004), t35881, uint32_t(4)); }); });
(void)({ const Value t35882 = c2_17714->v; invoke(t35882, NM(262), SITE(23005), nullptr, uint32_t(0)); });
(void)({ const Value t35883 = c2_17714->v; invoke(t35883, NM(141), SITE(23006), nullptr, uint32_t(0)); });
{ double X_19091 = std::floor((Jmax(num(na_19084), a2_19060) - 7.0));
for (; (X_19091 < (Jmin(num(nb_19085), b_19061) + 7.0)); (void)(X_19091 = (X_19091 + 0.9))) {
for (Walk t35885(listed({Value((-1.0)), Value(1.0)})); t35885.next();) { Value d_19092 = t35885.now();
{
double y02_19093 = (f2155(({ const Value t35886 = world_17716; ({ const Value t35887[] = {Value(X_19091)}; invoke(t35886, NM(344), SITE(23007), t35887, uint32_t(1)); }); }), z_19058, yh_17747, H0_17744, f3_17735, dz_17727) - (0.3 * m3_19059));
(void)({ const Value t35888 = c2_17714->v; ({ const Value t35889[] = {f2154(Value(X_19091), z_19058, carX_17745, s2_17737, f3_17735, dz_17727), Value(y02_19093)}; invoke(t35888, NM(148), SITE(23008), t35889, uint32_t(2)); }); });
(void)({ const Value t35890 = c2_17714->v; ({ const Value t35891[] = {f2154(Value(({ double t35892 = X_19091; (t35892 + (num(d_19092) * 7.0)); })), z_19058, carX_17745, s2_17737, f3_17735, dz_17727), Value((y02_19093 - (11.0 * m3_19059)))}; invoke(t35890, NM(147), SITE(23009), t35891, uint32_t(2)); }); });
}
}
} }
(void)({ Value t35896 = c2_17714->v; ({ const Value t35895 = ({ const Value t35893[] = {({ const Value t35894[] = {line8_17807->v, G.WHITE8_1543, Value(0.3)}; call(G.mixc_1468, undefined, t35894, uint32_t(3)); }), Value((0.26 * crisp_19065))}; call(G.css_1467, undefined, t35893, uint32_t(2)); }); set(t35896, NM(140), t35895, SITE(23010)); t35895; }); });
(void)({ const double t35897 = 0.7; set(c2_17714->v, NM(144), Value(t35897), SITE(23011)); t35897; });
(void)({ const Value t35898 = c2_17714->v; invoke(t35898, NM(145), SITE(23012), nullptr, uint32_t(0)); });
(void)({ const Value t35899 = c2_17714->v; invoke(t35899, NM(61), SITE(23013), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t35900 = c2_17714->v; invoke(t35900, NM(61), SITE(23014), nullptr, uint32_t(0)); });
if (less(white2_17765->v, Value(0.4), 1)) {
{
(void)({ const Value t35901 = c2_17714->v; invoke(t35901, NM(141), SITE(23015), nullptr, uint32_t(0)); });
(void)({ const Value t35902 = pts3_19070; ({ const Value t35903[] = {Value(function(w2061, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17714), 0)}, 2))}; invoke(t35902, NM(12), SITE(23016), t35903, uint32_t(1)); }); });
(void)({ const Value t35904 = TX(72); set(c2_17714->v, NM(138), t35904, SITE(23017)); t35904; });
(void)({ Value t35909 = c2_17714->v; ({ const Value t35908 = ({ const Value t35905[] = {({ const Value t35906[] = {get(L2_17771->v, NM(63), SITE(23018)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t35907 = (0.2 + (0.16 * num(get(L2_17771->v, NM(299), SITE(23019))))); (t35907 + (0.64 * num(get(L2_17771->v, NM(231), SITE(23020))))); }))}; call(G.mixc_1468, undefined, t35906, uint32_t(3)); })}; call(G.css_1467, undefined, t35905, uint32_t(1)); }); set(t35909, NM(140), t35908, SITE(23021)); t35908; }); });
(void)({ Value t35911 = c2_17714->v; ({ const double t35910 = ((0.95 * m3_19059) * num(white2_17765->v)); set(t35911, NM(144), Value(t35910), SITE(23022)); t35910; }); });
(void)({ const Value t35912 = c2_17714->v; invoke(t35912, NM(145), SITE(23023), nullptr, uint32_t(0)); });
(void)({ const Value t35913 = TX(1332); set(c2_17714->v, NM(138), t35913, SITE(23024)); t35913; });
}
}
if ((crisp_19065 > 0.02)) {
{
Value dry7_19096 = ({ const Value t35914 = get(element(RG_17728->v, get(q2_19057, NM(9), SITE(23025))), NM(458), SITE(23026)); truthy(t35914) ? t35914 : get(element(RG_17728->v, get(q2_19057, NM(9), SITE(23027))), NM(1391), SITE(23028)); });
for (Walk t35915(listed({listed({Value(0.0), ({ const Value t35917[] = {ground4_17804->v, G.BLACK7_1546, Value(0.16)}; call(G.mixc_1468, undefined, t35917, uint32_t(3)); }), Value(1.0)}), listed({Value(1.0), ({ const Value t35918[] = {ground4_17804->v, listed({Value(226.0), Value(214.0), Value(176.0)}), Value((0.12 * num(get(L2_17771->v, NM(231), SITE(23029)))))}; call(G.mixc_1468, undefined, t35918, uint32_t(3)); }), Value(1.0)})})); t35915.next();) { const Value t35916 = listOf(t35915.now()); Value k2_19097 = element(t35916, 0.0); Value tint4_19098 = element(t35916, 1.0); Value al_19099 = element(t35916, 2.0);
{
(void)({ const Value t35919 = c2_17714->v; invoke(t35919, NM(141), SITE(23030), nullptr, uint32_t(0)); });
{ double i_19100 = std::floor((a2_19060 / 0.7));
for (; (i_19100 < (b_19061 / 0.7)); (i_19100 = (i_19100 + 1.0))) {
{
Value R3_19101 = ({ const Value t35921[] = {get(world_17716, NM(86), SITE(23031)), Value(1003.0), Value(i_19100)}; call(G.hash_29, undefined, t35921, uint32_t(3)); });
if ((less(R3_19101, Value((truthy(dry7_19096) ? 0.42 : 0.82)), 1) || !equal(Value(double(i32(i_19100) & i32(1.0))), k2_19097))) {
continue;
}
double X_19102 = (num(({ double t35923 = i_19100; add(Value(t35923), ({ const Value t35922[] = {get(world_17716, NM(86), SITE(23032)), Value(1004.0), Value(i_19100)}; call(G.hash_29, undefined, t35922, uint32_t(3)); })); })) * 0.7);
if ((less(Value(X_19102), add(get(q2_19057, NM(75), SITE(23033)), Value(1.0)), 0) || (X_19102 > (num(get(q2_19057, NM(76), SITE(23034))) - 1.0)))) {
continue;
}
Value x_19103 = f2154(Value(X_19102), z_19058, carX_17745, s2_17737, f3_17735, dz_17727); double y_19104 = (({ double t35926 = f2155(({ const Value t35924 = world_17716; ({ const Value t35925[] = {Value(X_19102)}; invoke(t35924, NM(344), SITE(23035), t35925, uint32_t(1)); }); }), z_19058, yh_17747, H0_17744, f3_17735, dz_17727); (t35926 - (f2058(Value(X_19102), q2_19057, world_17716) * m3_19059)); }) + 1.6); double H_2_19105 = ((0.16 + ({ double t35927 = (0.5 * num(R3_19101)); (t35927 * (truthy(dry7_19096) ? 0.8 : 1.0)); })) * m3_19059); double W8_19106 = (((0.16 + (0.3 * num(({ const Value t35928[] = {get(world_17716, NM(86), SITE(23036)), Value(1005.0), Value(i_19100)}; call(G.hash_29, undefined, t35928, uint32_t(3)); })))) * m3_19059) + (blur3_19064 * 0.3));
(void)({ const Value t35929 = c2_17714->v; ({ const Value t35930[] = {Value((num(x_19103) - W8_19106)), Value(y_19104)}; invoke(t35929, NM(148), SITE(23037), t35930, uint32_t(2)); }); });
(void)({ const Value t35931 = c2_17714->v; ({ const Value t35932[] = {Value((num(x_19103) - (W8_19106 * 0.55))), Value((y_19104 - (H_2_19105 * 0.55)))}; invoke(t35931, NM(147), SITE(23038), t35932, uint32_t(2)); }); });
(void)({ const Value t35933 = c2_17714->v; ({ const Value t35934[] = {Value((num(x_19103) - (W8_19106 * 0.3))), Value((y_19104 - (H_2_19105 * 0.3)))}; invoke(t35933, NM(147), SITE(23039), t35934, uint32_t(2)); }); });
(void)({ const Value t35935 = c2_17714->v; ({ const Value t35936[] = {add(x_19103, Value((W8_19106 * 0.08))), Value((y_19104 - H_2_19105))}; invoke(t35935, NM(147), SITE(23040), t35936, uint32_t(2)); }); });
(void)({ const Value t35937 = c2_17714->v; ({ const Value t35938[] = {add(x_19103, Value((W8_19106 * 0.3))), Value((y_19104 - (H_2_19105 * 0.42)))}; invoke(t35937, NM(147), SITE(23041), t35938, uint32_t(2)); }); });
(void)({ const Value t35939 = c2_17714->v; ({ const Value t35940[] = {add(x_19103, Value((W8_19106 * 0.7))), Value((y_19104 - (H_2_19105 * 0.62)))}; invoke(t35939, NM(147), SITE(23042), t35940, uint32_t(2)); }); });
(void)({ const Value t35941 = c2_17714->v; ({ const Value t35942[] = {add(x_19103, Value(W8_19106)), Value(y_19104)}; invoke(t35941, NM(147), SITE(23043), t35942, uint32_t(2)); }); });
}
} }
(void)({ Value t35945 = c2_17714->v; ({ const Value t35944 = ({ const Value t35943[] = {tint4_19098, al_19099}; call(G.css_1467, undefined, t35943, uint32_t(2)); }); set(t35945, NM(49), t35944, SITE(23044)); t35944; }); });
(void)({ const Value t35946 = c2_17714->v; invoke(t35946, NM(143), SITE(23045), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t35947 = c2_17714->v; invoke(t35947, NM(141), SITE(23046), nullptr, uint32_t(0)); });
{ double i_19107 = std::floor((a2_19060 / 1.7));
for (; (i_19107 < (b_19061 / 1.7)); (i_19107 = (i_19107 + 1.0))) {
{
Value R3_19108 = ({ const Value t35949[] = {get(world_17716, NM(86), SITE(23047)), Value(1001.0), Value(i_19107)}; call(G.hash_29, undefined, t35949, uint32_t(3)); });
if (less(R3_19108, Value(0.4), 1)) {
continue;
}
double X_19109 = (({ double t35950 = i_19107; (t35950 + (num(R3_19108) / 0.4)); }) * 1.7); Value x_19110 = f2154(Value(X_19109), Value((num(z_19058) - 0.8)), carX_17745, s2_17737, f3_17735, dz_17727); double y_19111 = ({ Value t35953 = ({ const Value t35951 = world_17716; ({ const Value t35952[] = {Value(X_19109)}; invoke(t35951, NM(344), SITE(23048), t35952, uint32_t(1)); }); }); f2155(t35953, Value((num(z_19058) - 0.8)), yh_17747, H0_17744, f3_17735, dz_17727); }); double u_19112 = ((0.2 + (0.9 * num(R3_19108))) * m3_19059);
(void)({ const Value t35954 = c2_17714->v; ({ const Value t35955[] = {Value((num(x_19110) - u_19112)), Value(y_19111)}; invoke(t35954, NM(148), SITE(23049), t35955, uint32_t(2)); }); });
(void)({ const Value t35956 = c2_17714->v; ({ const Value t35957[] = {Value((num(x_19110) - (u_19112 * 0.6))), Value((y_19111 - (u_19112 * 0.8)))}; invoke(t35956, NM(147), SITE(23050), t35957, uint32_t(2)); }); });
(void)({ const Value t35958 = c2_17714->v; ({ const Value t35959[] = {add(x_19110, Value((u_19112 * 0.4))), Value((y_19111 - (u_19112 * 0.9)))}; invoke(t35958, NM(147), SITE(23051), t35959, uint32_t(2)); }); });
(void)({ const Value t35960 = c2_17714->v; ({ const Value t35961[] = {add(add(x_19110, Value(u_19112)), Value((blur3_19064 * 0.2))), Value(y_19111)}; invoke(t35960, NM(147), SITE(23052), t35961, uint32_t(2)); }); });
}
} }
(void)({ Value t35965 = c2_17714->v; ({ const Value t35964 = ({ const Value t35962[] = {({ const Value t35963[] = {col_19067, G.BLACK7_1546, Value(0.24)}; call(G.mixc_1468, undefined, t35963, uint32_t(3)); })}; call(G.css_1467, undefined, t35962, uint32_t(1)); }); set(t35965, NM(49), t35964, SITE(23053)); t35964; }); });
(void)({ const Value t35966 = c2_17714->v; invoke(t35966, NM(143), SITE(23054), nullptr, uint32_t(0)); });
(void)({ const Value t35967 = c2_17714->v; invoke(t35967, NM(54), SITE(23055), nullptr, uint32_t(0)); });
(void)({ const Value t35968 = c2_17714->v; ({ const Value t35969[] = {Value(((-0.05) * m3_19059)), Value(((-0.07) * m3_19059))}; invoke(t35968, NM(165), SITE(23056), t35969, uint32_t(2)); }); });
(void)({ const Value t35970 = c2_17714->v; invoke(t35970, NM(262), SITE(23057), nullptr, uint32_t(0)); });
(void)({ Value t35974 = c2_17714->v; ({ const Value t35973 = ({ const Value t35971[] = {({ const Value t35972[] = {col_19067, listed({Value(222.0), Value(206.0), Value(178.0)}), Value((0.14 * num(get(L2_17771->v, NM(231), SITE(23058)))))}; call(G.mixc_1468, undefined, t35972, uint32_t(3)); })}; call(G.css_1467, undefined, t35971, uint32_t(1)); }); set(t35974, NM(49), t35973, SITE(23059)); t35973; }); });
(void)({ const Value t35975 = c2_17714->v; invoke(t35975, NM(143), SITE(23060), nullptr, uint32_t(0)); });
(void)({ const Value t35976 = c2_17714->v; invoke(t35976, NM(61), SITE(23061), nullptr, uint32_t(0)); });
return undefined;
}
// cutOf 54823
Value f2092(Value t_19236, Box* X02_17846, Box* X12_17847, Box* PX_17750, Box* PY_17751, Value world_17716, Box* carX_17745, Box* s2_17737, Box* f3_17735, Box* dz_17727, Box* yh_17747, Box* H0_17744) { Globals& G = *now_; 
double TZ2_19237 = 29.0; Value a2_19238 = get(t_19236, NM(64), SITE(23233)); Value b_19239 = get(t_19236, NM(65), SITE(23234)); double xa_19240 = Jmax(num(X02_17846->v), (num(a2_19238) - 8.0)); double xb_19241 = Jmin(num(X12_17847->v), num(add(b_19239, Value(8.0))));
if ((xb_19241 <= xa_19240)) {
return null;
}
double n3_19242 = Jmax(2.0, std::ceil(((xb_19241 - xa_19240) / 2.5))); Value top2_19243 = Value(array());
{ double i_19244 = 0.0;
for (; (i_19244 <= n3_19242); (i_19244 = (i_19244 + 1.0))) {
{
double X_19245 = (xa_19240 + (((xb_19241 - xa_19240) * i_19244) / n3_19242)); double q2_19246 = (less(Value(X_19245), a2_19238, 0) ? ((X_19245 - num(a2_19238)) + 8.0) : (less(Value(X_19245), b_19239, 1) ? (num(add(b_19239, Value(8.0))) - X_19245) : 0.0));
(void)({ const Value t36302 = top2_19243; ({ const Value t36303[] = {listed({f2154(Value(X_19245), Value(TZ2_19237), carX_17745, s2_17737, f3_17735, dz_17727), Value(f2155(({ Value t36309 = ({ const Value t36304 = world_17716; ({ const Value t36305[] = {Value(X_19245)}; invoke(t36304, NM(344), SITE(23235), t36305, uint32_t(1)); }); }); add(t36309, Value(((less(Value(X_19245), a2_19238, 0) || less(Value(X_19245), b_19239, 1)) ? (q2_19246 * 0.95) : ({ double t36308 = (8.0 + (({ double t36306 = (X_19245 - num(a2_19238)); Jmin(t36306, (num(b_19239) - X_19245)); }) * 1.15)); (t36308 + (2.2 * num(({ const Value t36307[] = {get(world_17716, NM(86), SITE(23236)), Value(670.0), Value((X_19245 / 9.0))}; call(G.noise_30, undefined, t36307, uint32_t(3)); })))); })))); }), Value(TZ2_19237), yh_17747, H0_17744, f3_17735, dz_17727))})}; invoke(t36302, NM(5), SITE(23237), t36303, uint32_t(1)); }); });
}
} }
return top2_19243;
}
// more7 55267
Value f2127(Value art2_19500, Box* c2_17714, Value o_19477, Box* PX_17750, Value z_19478, Box* PY_17751, Value H6_19479, double m3_19481, Box* L2_17771, Box* time_17729, Value ink_19486, Box* carX_17745, Box* s2_17737, Box* f3_17735, Box* dz_17727, Box* yh_17747, Box* H0_17744, double kin4_19482, Box* tone3_17811, Box* ground4_17804, Box* airy2_17809, Value st4_17717, Box* here3_17742) { 
return ({ Value t37125 = c2_17714->v; Value t37126 = f2154(get(o_19477, NM(64), SITE(23759)), z_19478, carX_17745, s2_17737, f3_17735, dz_17727); double t37127 = f2155(({ const Value t37121[] = {get(o_19477, NM(64), SITE(23760))}; call(H6_19479, undefined, t37121, uint32_t(1)); }), z_19478, yh_17747, H0_17744, f3_17735, dz_17727); double t37128 = std::atan((({ Value t37124 = ({ const Value t37122[] = {add(get(o_19477, NM(64), SITE(23761)), Value(1.0))}; call(H6_19479, undefined, t37122, uint32_t(1)); }); (num(t37124) - num(({ const Value t37123[] = {Value((num(get(o_19477, NM(64), SITE(23762))) - 1.0))}; call(H6_19479, undefined, t37123, uint32_t(1)); }))); }) / 2.0)); Value t37129 = get(L2_17771->v, NM(189), SITE(23763)); f455(t37125, o_19477, t37126, t37127, m3_19481, t37128, t37129, time_17729->v, art2_19500, ink_19486, Value(function(w2128, "", 1, {Value(kin4_19482), Value(reinterpret_cast<uint64_t>(tone3_17811), 0), z_19478, Value(reinterpret_cast<uint64_t>(L2_17771), 0), o_19477, Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), st4_17717, Value(reinterpret_cast<uint64_t>(here3_17742), 0)}, 2))); });
}
// coastOf 52034
Value f2193(double X_19840, Box* s2_17737, Box* coasts_17825) { 
if (less(Value(X_19840), s2_17737->v, 1)) {
{
{ Value i_19841 = lengthOf(get(coasts_17825->v, NM(168), SITE(24109)), SITE(24110));
for (; truthy(({ const double t37805 = num(i_19841); i_19841 = Value((t37805 - 1.0)); t37805; })); ) {
if (less(({ Value t37806 = get(coasts_17825->v, NM(168), SITE(24111)); element(t37806, i_19841); }), Value(X_19840), 0)) {
return (less(({ Value t37808 = get(coasts_17825->v, NM(168), SITE(24113)); element(t37808, i_19841); }), s2_17737->v, 1) ? ({ Value t37807 = get(coasts_17825->v, NM(168), SITE(24112)); element(t37807, i_19841); }) : null);
}
} }
}
} else {
for (Walk t37809(get(coasts_17825->v, NM(168), SITE(24114))); t37809.next();) { Value q2_19842 = t37809.now();
if (less(q2_19842, Value(X_19840), 1)) {
return (less(q2_19842, s2_17737->v, 0) ? q2_19842 : null);
}
}
}
return null;
}
// function 52475
Value w2208(const Call& c) { (void)c;     Value b_19926 = c[0]; 
return Value(less(get(b_19926, NM(183), SITE(24228)), Value(400.0), 1));
}
// X 55324
double f2253(Value x_20136, Box* s2_17737, Box* carX_17745, Box* dz_17727, Box* f3_17735, Value at14_20132) { 
return ({ Value t38109 = add(s2_17737->v, Value((({ double t38104 = (num(x_20136) - num(carX_17745->v)); (t38104 * num(add(Value(21.5), dz_17727->v))); }) / num(f3_17735->v)))); (num(t38109) - num(({ const Value t38108 = ({ Value t38106; t38106 = ({ const Value t38107 = at14_20132; if (t38107.none()) goto L38105; get(t38107, NM(64), SITE(24311)); }); L38105: t38106; }); truthy(t38108) ? t38108 : Value(0.0); }))); });
}
// function 55877
Value w2280(const Call& c) { (void)c;   const Value q2_20308 = c.fn->held_()[0]; const Value st4_20228 = c.fn->held_()[1]; const double past_20262 = num(c.fn->held_()[2]); const double own8_20261 = num(c.fn->held_()[3]); const double per_20255 = num(c.fn->held_()[4]);  Value o_20309 = c[0]; 
return Value((((equal(o_20309, q2_20308) || !truthy(get(get(o_20309, NM(104), SITE(24661)), NM(81), SITE(24662)))) || (({ Value t38473 = get(st4_20228, NM(64), SITE(24663)); (num(t38473) - num(get(o_20309, NM(64), SITE(24664)))); }) > past_20262)) || !(({ Value t38474 = get(o_20309, NM(64), SITE(24665)); less(t38474, get(q2_20308, NM(64), SITE(24666)), 0); }) ? f2276(o_20309, q2_20308, own8_20261, past_20262, per_20255) : f2276(q2_20308, o_20309, own8_20261, past_20262, per_20255))));
}
// function 61156
Value w2433(const Call& c) { (void)c;   const double a2_21337 = num(c.fn->held_()[0]); const double w_21338 = num(c.fn->held_()[1]); const Value K2_21357 = c.fn->held_()[2];  Value e_21359 = c[0]; 
return listed({Value((a2_21337 + ((w_21338 * num(add(e_21359, Value(0.5)))) / 14.0))), Value(5.3), Value((0.45 + (0.45 * std::sin(({ double t40591 = (num(get(K2_21357, NM(105), SITE(25977))) * 2.2); (t40591 - (num(e_21359) * 0.9)); })))))});
}
// piece2 61968
Value f2460(double a3_21498, double b_21499, Value K_21472, Value D9_21493, double sh3_21494, Value z_21474, double m3_21489, Value sd_21488, Value i0_21475, Value dx_21478, Value on13_21490, Value css11_21483, Value c2_21482, Value x02_21477, Value SP_21479, Value Y_21480, double st4_21491, Value tone3_21487, Value L2_21485, Value mixc14_21484, Value n3_21473) { Globals& G = *now_; 
double X02_21501 = (num(add(i0_21475, Value(a3_21498))) * num(dx_21478)); double X12_21502 = (num(add(i0_21475, Value(b_21499))) * num(dx_21478)); Value w0_21503 = ({ const Value t40951[] = {Value(X02_21501)}; call(on13_21490, undefined, t40951, uint32_t(1)); }); Value w1_21504 = ({ const Value t40952[] = {Value(X12_21502)}; call(on13_21490, undefined, t40952, uint32_t(1)); }); bool whole2_21505 = (less(w0_21503, Value(0.98), 1) && less(w1_21504, Value(0.98), 1));
double hi_21507 = 1000000000.0;
{ double i_21518 = a3_21498;
for (; (i_21518 <= b_21499); (i_21518 = (i_21518 + 1.0))) {
(void)(hi_21507 = ({ double t40954 = hi_21507; Jmin(t40954, num(element(Y_21480, i_21518))); }));
} }
(void)({ const Value t40955 = c2_21482; invoke(t40955, NM(54), SITE(26176), nullptr, uint32_t(0)); });
(void)({ const Value t40956 = c2_21482; invoke(t40956, NM(141), SITE(26177), nullptr, uint32_t(0)); });
(void)({ const Value t40957 = c2_21482; ({ const Value t40958[] = {add(x02_21477, Value((a3_21498 * num(SP_21479)))), element(Y_21480, a3_21498)}; invoke(t40957, NM(148), SITE(26178), t40958, uint32_t(2)); }); });
{ double i_21519 = (a3_21498 + 1.0);
for (; (i_21519 <= b_21499); (i_21519 = (i_21519 + 1.0))) {
(void)({ const Value t40960 = c2_21482; ({ const Value t40961[] = {add(x02_21477, Value((i_21519 * num(SP_21479)))), element(Y_21480, i_21519)}; invoke(t40960, NM(147), SITE(26179), t40961, uint32_t(2)); }); });
} }
(void)({ const Value t40962 = c2_21482; ({ const Value t40963[] = {add(x02_21477, Value((b_21499 * num(SP_21479)))), add(get(K_21472, NM(266), SITE(26180)), Value(4.0))}; invoke(t40962, NM(147), SITE(26181), t40963, uint32_t(2)); }); });
(void)({ const Value t40964 = c2_21482; ({ const Value t40965[] = {add(x02_21477, Value((a3_21498 * num(SP_21479)))), add(get(K_21472, NM(266), SITE(26182)), Value(4.0))}; invoke(t40964, NM(147), SITE(26183), t40965, uint32_t(2)); }); });
(void)({ const Value t40966 = c2_21482; invoke(t40966, NM(146), SITE(26184), nullptr, uint32_t(0)); });
(void)({ const Value t40967 = c2_21482; invoke(t40967, NM(262), SITE(26185), nullptr, uint32_t(0)); });
{ double e_21520 = 0.0;
for (; ({ double t40969 = e_21520; less(Value(t40969), lengthOf(G.LAYERS2_1853, SITE(26186)), 0); }); (e_21520 = (e_21520 + 1.0))) {
{
const Value t40971 = listOf(({ Value t40970 = G.LAYERS2_1853; element(t40970, e_21520); })); Value h4_21521 = element(t40971, 0.0); Value q2_21522 = element(t40971, 1.0); Value h1_21523 = ({ const Value t40976 = ({ Value t40973; t40973 = ({ const Value t40975 = ({ Value t40974 = G.LAYERS2_1853; element(t40974, (e_21520 + 1.0)); }); if (t40975.none()) goto L40972; element(t40975, 0.0); }); L40972: t40973; }); !t40976.none() ? t40976 : Value(0.0); }); Value y02_21524 = ({ const Value t40977 = K_21472; ({ const Value t40978[] = {add(h4_21521, D9_21493), z_21474}; invoke(t40977, NM(269), SITE(26187), t40978, uint32_t(2)); }); }); Value y12_21525 = ({ const Value t40979 = K_21472; ({ const Value t40980[] = {add(h1_21523, D9_21493), z_21474}; invoke(t40979, NM(269), SITE(26188), t40980, uint32_t(2)); }); });
if (((less(y12_21525, Value((hi_21507 - 6.0)), 0) && ({ double t40981 = e_21520; (t40981 < (num(lengthOf(G.LAYERS2_1853, SITE(26189))) - 1.0)); })) || less(y02_21524, add(get(K_21472, NM(266), SITE(26190)), Value(6.0)), 1))) {
continue;
}
(void)({ const Value t40982 = c2_21482; invoke(t40982, NM(141), SITE(26191), nullptr, uint32_t(0)); });
{ double i_21526 = a3_21498;
for (; (i_21526 <= (b_21499 + st4_21491)); (void)(i_21526 = (i_21526 + st4_21491))) {
{
double p_21527 = Jmin(i_21526, b_21499);
(void)({ const Value t40984 = c2_21482; ({ const Value t40985[] = {add(x02_21477, Value((p_21527 * num(SP_21479)))), (truthy(e_21520) ? f2461(p_21527, h4_21521, K_21472, D9_21493, sh3_21494, z_21474, m3_21489, sd_21488, i0_21475, dx_21478) : Value((hi_21507 - 4.0)))}; invoke(t40984, NM(147), SITE(26192), t40985, uint32_t(2)); }); });
}
} }
(void)({ const Value t40986 = c2_21482; ({ const Value t40987[] = {add(x02_21477, Value((b_21499 * num(SP_21479)))), add(get(K_21472, NM(266), SITE(26193)), Value(6.0))}; invoke(t40986, NM(147), SITE(26194), t40987, uint32_t(2)); }); });
(void)({ const Value t40988 = c2_21482; ({ const Value t40989[] = {add(x02_21477, Value((a3_21498 * num(SP_21479)))), add(get(K_21472, NM(266), SITE(26195)), Value(6.0))}; invoke(t40988, NM(147), SITE(26196), t40989, uint32_t(2)); }); });
(void)({ const Value t40990 = c2_21482; invoke(t40990, NM(146), SITE(26197), nullptr, uint32_t(0)); });
(void)({ const Value t40997 = f2462(({ const Value t40991[] = {z_21474, ({ const Value t40992 = K_21472; ({ const Value t40993[] = {({ const Value t40994 = L2_21485; ({ const Value t40995[] = {q2_21522}; invoke(t40994, NM(237), SITE(26198), t40995, uint32_t(1)); }); }), Value((truthy(element(({ Value t40996 = G.LAYERS2_1853; element(t40996, e_21520); }), 2.0)) ? 0.22 : 0.85))}; invoke(t40992, NM(253), SITE(26199), t40993, uint32_t(2)); }); })}; call(tone3_21487, undefined, t40991, uint32_t(2)); }), MISSING, whole2_21505, css11_21483, c2_21482, x02_21477, a3_21498, SP_21479, b_21499, on13_21490, X02_21501, X12_21502); set(c2_21482, NM(49), t40997, SITE(26200)); t40997; });
(void)({ const Value t40998[] = {Value(function(w2463, "", 0, {c2_21482}, 2))}; call(G.row_318, undefined, t40998, uint32_t(1)); });
if (truthy(({ const bool t41000 = ((num(y12_21525) - num(y02_21524)) > 7.0); !t41000 ? Value(t41000) : element(({ Value t40999 = G.LAYERS2_1853; element(t40999, e_21520); }), 2.0); }))) {
{
(void)({ const Value t41001 = c2_21482; invoke(t41001, NM(141), SITE(26201), nullptr, uint32_t(0)); });
for (Walk t41002(listed({Value(0.36), Value(0.7)})); t41002.next();) { Value v_21528 = t41002.now();
{
bool pen7_21529 = false;
{ double i_21530 = a3_21498;
for (; (i_21530 <= (b_21499 + st4_21491)); (void)(i_21530 = (i_21530 + st4_21491))) {
{
double p_21531 = Jmin(i_21530, b_21499);
if (less(({ const Value t41004[] = {sd_21488, Value(({ double t41005 = (1720.0 + e_21520); (t41005 + (num(v_21528) * 10.0)); })), Value(({ double t41006 = (num(add(i0_21475, Value(p_21531))) * num(dx_21478)); (t41006 / (num(z_21474) * 0.06)); }))}; call(G.noise_30, undefined, t41004, uint32_t(3)); }), Value((-0.2)), 0)) {
{
(void)(pen7_21529 = false);
continue;
}
}
Value x_21532 = add(x02_21477, Value((p_21531 * num(SP_21479)))); Value y_21533 = ({ const Value t41007[] = {f2461(p_21531, h4_21521, K_21472, D9_21493, sh3_21494, z_21474, m3_21489, sd_21488, i0_21475, dx_21478), y12_21525, v_21528}; call(G.mix_26, undefined, t41007, uint32_t(3)); });
if (pen7_21529) { (void)({ const Value t41008 = c2_21482; ({ const Value t41009[] = {x_21532, y_21533}; invoke(t41008, NM(147), SITE(26202), t41009, uint32_t(2)); }); });
 } else { (void)({ const Value t41010 = c2_21482; ({ const Value t41011[] = {x_21532, y_21533}; invoke(t41010, NM(148), SITE(26203), t41011, uint32_t(2)); }); });
 }
(void)(pen7_21529 = true);
}
} }
}
}
(void)({ const Value t41019 = ({ Value t41018 = ({ const Value t41012[] = {({ const Value t41013[] = {z_21474, ({ const Value t41014 = L2_21485; ({ const Value t41015[] = {q2_21522}; invoke(t41014, NM(237), SITE(26204), t41015, uint32_t(1)); }); })}; call(tone3_21487, undefined, t41013, uint32_t(2)); }), G.BLACK2_276, Value(0.34)}; call(mixc14_21484, undefined, t41012, uint32_t(3)); }); f2462(t41018, (0.34 * (1.0 - num(({ const Value t41016 = K_21472; ({ const Value t41017[] = {z_21474}; invoke(t41016, NM(264), SITE(26205), t41017, uint32_t(1)); }); })))), whole2_21505, css11_21483, c2_21482, x02_21477, a3_21498, SP_21479, b_21499, on13_21490, X02_21501, X12_21502); }); set(c2_21482, NM(140), t41019, SITE(26206)); t41019; });
(void)({ const double t41020 = 0.8; set(c2_21482, NM(144), Value(t41020), SITE(26207)); t41020; });
(void)({ const Value t41021 = c2_21482; invoke(t41021, NM(145), SITE(26208), nullptr, uint32_t(0)); });
}
}
}
} }
Value sun_21508 = ({ const Value t41023 = ({ const Value t41022[] = {K_21472}; call(G.sunSide_1756, undefined, t41022, uint32_t(1)); }); truthy(t41023) ? t41023 : Value(1.0); }); double day17_21509 = (0.25 + (0.75 * num(get(L2_21485, NM(231), SITE(26209))))); double hard_21510 = ({ double t41026 = (1.0 - (0.6 * num(({ const Value t41024 = K_21472; ({ const Value t41025[] = {z_21474}; invoke(t41024, NM(264), SITE(26210), t41025, uint32_t(1)); }); })))); (t41026 * (0.35 + (0.65 * num(get(L2_21485, NM(254), SITE(26211)))))); }); Value bound2_21511 = ({ const Value t41027 = G.LAYERS2_1853; ({ const Value t41028[] = {Value(function(w2464, "", 2, {}, 2))}; invoke(t41027, NM(41), SITE(26212), t41028, uint32_t(1)); }); });
(void)({ bound2_21511; undefined; });
for (Walk t41029(listed({listed({Value(((num(z_21474) * 0.05) + 16.0)), Value(0.0), Value(0.2), G.BLACK2_276}), listed({Value(((num(z_21474) * 0.017) + 5.0)), Value(0.0), Value(0.15), G.BLACK2_276}), listed({Value(((num(z_21474) * 0.03) + 9.0)), Value(1.0), Value(0.12), listed({Value(255.0), Value(224.0), Value(178.0)})})})); t41029.next();) { const Value t41030 = listOf(t41029.now()); Value w_21536 = element(t41030, 0.0); Value k_21537 = element(t41030, 1.0); Value al_21538 = element(t41030, 2.0); Value col_21539 = element(t41030, 3.0);
{
if (((num(w_21536) * m3_21489) < 3.0)) {
continue;
}

(void)({ const Value t41031 = c2_21482; invoke(t41031, NM(141), SITE(26213), nullptr, uint32_t(0)); });
double p0_21541 = (-1.0);

{ double i_21545 = a3_21498;
for (; (i_21545 <= (b_21499 + 1.0)); (i_21545 = (i_21545 + 1.0))) {
{
bool q2_21546 = ((i_21545 <= b_21499) && (f2466(i_21545, i0_21475, dx_21478, w_21536, sun_21508, k_21537, sd_21488, n3_21473) > 0.16));
if ((q2_21546 && (p0_21541 < 0.0))) {
(void)(p0_21541 = i_21545);
}
if ((q2_21546 || (p0_21541 < 0.0))) {
continue;
}
Value xa_21547 = add(x02_21477, Value((p0_21541 * num(SP_21479)))); Value xb_21548 = add(x02_21477, Value(((i_21545 - 1.0) * num(SP_21479)))); Value r_21549 = ({ const Value t41033[] = {sd_21488, Value(1738.0), add(i0_21475, Value(p0_21541))}; call(G.hash_29, undefined, t41033, uint32_t(3)); }); Value r22_21550 = ({ const Value t41034[] = {sd_21488, Value(1739.0), add(i0_21475, Value(p0_21541))}; call(G.hash_29, undefined, t41034, uint32_t(3)); }); double len_21551 = ({ double t41035 = (((num(z_21474) * 0.05) + 26.0) * m3_21489); (t41035 * (0.5 + ((1.3 * num(r_21549)) * num(r_21549)))); }); double W8_21552 = (num(xb_21548) - num(xa_21547)); double up6_21553 = (len_21551 * (less(w_21536, Value(((num(z_21474) * 0.02) + 6.0)), 1) ? 0.0 : (0.5 * num(r22_21550))));
if ((W8_21552 > 1.0)) {
{
(void)({ const Value t41036 = c2_21482; ({ const Value t41037[] = {xa_21547, Value(((num(element(Y_21480, p0_21541)) - 1.0) + up6_21553))}; invoke(t41036, NM(148), SITE(26214), t41037, uint32_t(2)); }); });
(void)({ const Value t41038 = c2_21482; ({ const Value t41039[] = {xb_21548, Value(((num(element(Y_21480, (i_21545 - 1.0))) - 1.0) + up6_21553))}; invoke(t41038, NM(147), SITE(26215), t41039, uint32_t(2)); }); });
(void)({ const Value t41040 = c2_21482; ({ const Value t41041[] = {add(xb_21548, Value(((W8_21552 * 0.22) * num(sun_21508)))), add(add(element(Y_21480, (i_21545 - 1.0)), Value(up6_21553)), Value((len_21551 * 0.42)))}; invoke(t41040, NM(147), SITE(26216), t41041, uint32_t(2)); }); });
(void)({ const Value t41042 = c2_21482; ({ const Value t41043[] = {Value((num(xb_21548) - (W8_21552 * 0.1))), ({ Value t41044 = add(element(Y_21480, (i_21545 - 1.0)), Value(up6_21553)); add(t41044, Value((len_21551 * (0.7 + (0.3 * num(r22_21550)))))); })}; invoke(t41042, NM(147), SITE(26217), t41043, uint32_t(2)); }); });
(void)({ const Value t41045 = c2_21482; ({ const Value t41046[] = {Value(({ double t41047 = (num(add(xa_21547, xb_21548)) / 2.0); (t41047 + ((W8_21552 * 0.3) * (num(r22_21550) - 0.5))); })), add(add(element(Y_21480, p0_21541), Value(up6_21553)), Value((len_21551 * 1.12)))}; invoke(t41045, NM(147), SITE(26218), t41046, uint32_t(2)); }); });
(void)({ const Value t41048 = c2_21482; ({ const Value t41049[] = {add(xa_21547, Value((W8_21552 * 0.06))), ({ Value t41050 = add(element(Y_21480, p0_21541), Value(up6_21553)); add(t41050, Value((len_21551 * (0.6 + (0.3 * num(r_21549)))))); })}; invoke(t41048, NM(147), SITE(26219), t41049, uint32_t(2)); }); });
(void)({ const Value t41051 = c2_21482; invoke(t41051, NM(146), SITE(26220), nullptr, uint32_t(0)); });
}
}
(void)(p0_21541 = (-1.0));
}
} }
(void)({ const Value t41053 = f2462(col_21539, ({ double t41052 = (num(al_21538) * day17_21509); (t41052 * (truthy(k_21537) ? (hard_21510 * num(get(L2_21485, NM(231), SITE(26221)))) : (0.4 + (0.6 * hard_21510)))); }), whole2_21505, css11_21483, c2_21482, x02_21477, a3_21498, SP_21479, b_21499, on13_21490, X02_21501, X12_21502); set(c2_21482, NM(49), t41053, SITE(26222)); t41053; });
(void)({ const Value t41054 = c2_21482; invoke(t41054, NM(143), SITE(26223), nullptr, uint32_t(0)); });
}
}
if (less(z_21474, Value(5000.0), 0)) {
{
(void)({ const Value t41055 = c2_21482; invoke(t41055, NM(141), SITE(26224), nullptr, uint32_t(0)); });
double G15_21554 = ((num(z_21474) * 0.012) + 3.0);
{ double j_21555 = std::floor((X02_21501 / G15_21554));
for (; (j_21555 < (X12_21502 / G15_21554)); (j_21555 = (j_21555 + 1.0))) {
{
Value r_21556 = ({ const Value t41057[] = {sd_21488, add(Value(1741.0), n3_21473), Value(j_21555)}; call(G.hash_29, undefined, t41057, uint32_t(3)); });
if (less(r_21556, Value(0.7), 1)) {
continue;
}
double X_21557 = (num(add(Value(j_21555), r_21556)) * G15_21554); double i_21558 = Jround(((X_21557 / num(dx_21478)) - num(i0_21475))); Value e_21559 = ({ Value t41059 = listed({Value(0.0), Value(2.0), Value(4.0), Value(6.0), Value(8.0), Value(11.0)}); element(t41059, double(i32((num(({ const Value t41058[] = {sd_21488, add(Value(1742.0), n3_21473), Value(j_21555)}; call(G.hash_29, undefined, t41058, uint32_t(3)); })) * 6.0)) | i32(0.0))); });
if (((i_21558 <= a3_21498) || (i_21558 >= b_21499))) {
continue;
}
double y02_21560 = ({ Value t41060 = element(Y_21480, i_21558); Jmax(num(t41060), num(f2461(i_21558, element(element(G.LAYERS2_1853, e_21559), 0.0), K_21472, D9_21493, sh3_21494, z_21474, m3_21489, sd_21488, i0_21475, dx_21478))); }); Value y12_21561 = ({ const Value t41061 = K_21472; ({ const Value t41062[] = {add(element(({ Value t41063 = G.LAYERS2_1853; element(t41063, add(e_21559, Value(1.0))); }), 0.0), D9_21493), z_21474}; invoke(t41061, NM(269), SITE(26225), t41062, uint32_t(2)); }); });
if (((num(y12_21561) - y02_21560) < 5.0)) {
continue;
}
Value x_21562 = add(x02_21477, Value((i_21558 * num(SP_21479))));
(void)({ const Value t41064 = c2_21482; ({ const Value t41065[] = {x_21562, Value((y02_21560 + 1.0))}; invoke(t41064, NM(148), SITE(26226), t41065, uint32_t(2)); }); });
(void)({ const Value t41066 = c2_21482; ({ const Value t41067[] = {add(x_21562, Value(((num(r_21556) - 0.35) * 3.0))), ({ const Value t41068[] = {Value(y02_21560), y12_21561, Value((0.5 + (0.4 * num(r_21556))))}; call(G.mix_26, undefined, t41068, uint32_t(3)); })}; invoke(t41066, NM(147), SITE(26227), t41067, uint32_t(2)); }); });
}
} }
(void)({ const Value t41070 = f2462(({ const Value t41069[] = {get(L2_21485, NM(63), SITE(26228)), G.BLACK2_276, Value(0.3)}; call(mixc14_21484, undefined, t41069, uint32_t(3)); }), (0.3 * day17_21509), whole2_21505, css11_21483, c2_21482, x02_21477, a3_21498, SP_21479, b_21499, on13_21490, X02_21501, X12_21502); set(c2_21482, NM(140), t41070, SITE(26229)); t41070; });
(void)({ const double t41071 = 0.8; set(c2_21482, NM(144), Value(t41071), SITE(26230)); t41071; });
(void)({ const Value t41072 = c2_21482; invoke(t41072, NM(145), SITE(26231), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t41073 = c2_21482; invoke(t41073, NM(61), SITE(26232), nullptr, uint32_t(0)); });
return undefined;
}
// halo3 65865
Value f2489(Value K_21722) { Globals& G = *now_; 
double v_21723 = ({ Value t41510 = get(get(K_21722, NM(154), SITE(26475)), NM(189), SITE(26476)); (num(t41510) * num(({ const Value t41508 = get(K_21722, NM(101), SITE(26477)); ({ const Value t41509[] = {get(K_21722, NM(64), SITE(26478)), call(G.LIGHTS_1940, undefined, nullptr, uint32_t(0))}; invoke(t41508, NM(274), SITE(26479), t41509, uint32_t(2)); }); }))); });
if ((v_21723 < 0.03)) {
return undefined;
}
const Value t41511 = K_21722; needObject(t41511); Value c2_21724 = get(t41511, NM(110), SITE(26480)); Value L2_21725 = get(t41511, NM(154), SITE(26481)); Value y_21726 = ({ const Value t41512 = K_21722; ({ const Value t41513[] = {({ const Value t41514 = get(K_21722, NM(101), SITE(26482)); ({ const Value t41515[] = {get(K_21722, NM(64), SITE(26483))}; invoke(t41514, NM(344), SITE(26484), t41515, uint32_t(1)); }); }), Value(900.0)}; invoke(t41512, NM(269), SITE(26485), t41513, uint32_t(2)); }); }); double H6_21727 = (truthy(get(get(K_21722, NM(212), SITE(26488)), NM(167), SITE(26489))) ? (num(get(get(K_21722, NM(212), SITE(26486)), NM(167), SITE(26487))) * 0.42) : 340.0); Value g_21728 = ({ const Value t41516 = c2_21724; ({ const Value t41517[] = {Value(0.0), Value((num(y_21726) - H6_21727)), Value(0.0), y_21726}; invoke(t41516, NM(233), SITE(26490), t41517, uint32_t(4)); }); });
(void)({ const Value t41518 = g_21728; ({ const Value t41519[] = {Value(0.0), ({ const Value t41520 = K_21722; ({ const Value t41521[] = {listed({Value(150.0), Value(96.0), Value(120.0)}), Value(0.0)}; invoke(t41520, NM(198), SITE(26491), t41521, uint32_t(2)); }); })}; invoke(t41518, NM(234), SITE(26492), t41519, uint32_t(2)); }); });
(void)({ const Value t41522 = g_21728; ({ const Value t41523[] = {Value(0.55), ({ const Value t41524 = K_21722; ({ const Value t41525[] = {listed({Value(176.0), Value(112.0), Value(112.0)}), Value((0.1 * v_21723))}; invoke(t41524, NM(198), SITE(26493), t41525, uint32_t(2)); }); })}; invoke(t41522, NM(234), SITE(26494), t41523, uint32_t(2)); }); });
(void)({ const Value t41526 = g_21728; ({ const Value t41527[] = {Value(1.0), ({ const Value t41528 = K_21722; ({ const Value t41529[] = {listed({Value(255.0), Value(186.0), Value(124.0)}), Value((0.34 * v_21723))}; invoke(t41528, NM(198), SITE(26495), t41529, uint32_t(2)); }); })}; invoke(t41526, NM(234), SITE(26496), t41527, uint32_t(2)); }); });
(void)({ const Value t41530 = g_21728; set(c2_21724, NM(49), t41530, SITE(26497)); t41530; });
(void)({ const Value t41531 = c2_21724; ({ const Value t41532[] = {get(get(K_21722, NM(212), SITE(26498)), NM(0), SITE(26499)), Value((num(y_21726) - H6_21727)), Value(({ Value t41533 = get(K_21722, NM(272), SITE(26500)); (num(t41533) - num(get(get(K_21722, NM(212), SITE(26501)), NM(0), SITE(26502)))); })), Value((H6_21727 + 4.0))}; invoke(t41531, NM(243), SITE(26503), t41532, uint32_t(4)); }); });
(void)({ L2_21725; undefined; });
return undefined;
}
// kraalRing 66688
Value f2521(Value K_21902, Value P14_21903, Value mat5_21904, double x_21905, double r_21906, Value s2_21907) { 
Value wood4_21908 = ({ const Value t41922[] = {listed({Value(132.0), Value(108.0), Value(86.0)})}; call(mat5_21904, undefined, t41922, uint32_t(1)); });
return made(SHAPE(429), {Value(function(w2523, "back", 0, {Value(x_21905), Value(r_21906), s2_21907, P14_21903, wood4_21908}, 2)), Value(function(w2524, "front", 0, {Value(x_21905), Value(r_21906), s2_21907, P14_21903, wood4_21908}, 2))});
}
// function 68362
Value w2562(const Call& c) { (void)c;     Value q2_22182 = c[0]; 
return element(q2_22182, 1.0);
}
// r 68795
Value f2580(Value n3_22410, double i_22397) { Globals& G = *now_; 
return ({ const Value t42970[] = {Value(i_22397), add(Value(8800.0), n3_22410)}; call(G.hash_29, undefined, t42970, uint32_t(2)); });
}
Value w2580(const Call& c) { (void)c; const double i_22397 = num(c.fn->held_()[0]); return Value(f2580(c[0], i_22397)); }
// function 69321
Value w2605(const Call& c) { (void)c;   const Value w_22557 = c.fn->held_()[0];  Value __22586 = c[0]; Value e_22587 = c[1]; 
return listed({listed({Value(((num(w_22557) * num(e_22587)) / 15.0)), Value(3.4)}), listed({Value(((num(w_22557) * num(e_22587)) / 15.0)), Value(4.5)})});
}
// oldhouse 72407
Value f2722(Value K_23575, Value P14_23576, Value r_23577, Value mat5_23578, double i_23579, double W8_23580, double X_23581) { Globals& G = *now_; 
const Value t45359 = K_23575; needObject(t45359); Value L2_23582 = get(t45359, NM(154), SITE(28882)); bool big3_23583 = less(get(P14_23576, NM(200), SITE(28883)), Value(5.0), 1); double w_23584 = (W8_23580 + 0.03); double t_23585 = Jmod((Jmod(num(get(get(K_23575, NM(103), SITE(28884)), NM(104), SITE(28885))), 24.0) + 24.0), 24.0); bool open10_23586 = ((t_23585 > 6.5) && less(Value(t_23585), add(Value(21.6), ({ const Value t45360[] = {Value(5.0)}; call(r_23577, undefined, t45360, uint32_t(1)); })), 0)); double kind3_23587 = (less(({ const Value t45363[] = {Value(1.0)}; call(r_23577, undefined, t45363, uint32_t(1)); }), Value(0.46), 0) ? 0.0 : (less(({ const Value t45362[] = {Value(1.0)}; call(r_23577, undefined, t45362, uint32_t(1)); }), Value(0.74), 0) ? 1.0 : (less(({ const Value t45361[] = {Value(1.0)}; call(r_23577, undefined, t45361, uint32_t(1)); }), Value(0.9), 0) ? 2.0 : 3.0))); Value wood4_23588 = ({ const Value t45364[] = {({ Value t45366 = listed({listed({Value(98.0), Value(70.0), Value(52.0)}), listed({Value(84.0), Value(62.0), Value(50.0)}), listed({Value(116.0), Value(82.0), Value(58.0)})}); element(t45366, double(i32((num(({ const Value t45365[] = {Value(2.0)}; call(r_23577, undefined, t45365, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_23578, undefined, t45364, uint32_t(1)); }); Value tile_23589 = ({ const Value t45367[] = {({ Value t45369 = listed({listed({Value(142.0), Value(92.0), Value(70.0)}), listed({Value(128.0), Value(98.0), Value(80.0)}), listed({Value(156.0), Value(104.0), Value(76.0)})}); element(t45369, double(i32((num(({ const Value t45368[] = {Value(3.0)}; call(r_23577, undefined, t45368, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_23578, undefined, t45367, uint32_t(1)); });

if ((kind3_23587 == 0.0)) {
{
Value wall4_23599 = ({ const Value t45370[] = {({ Value t45372 = G.OCHRE_2165; element(t45372, double(i32((num(({ const Value t45371[] = {Value(4.0)}; call(r_23577, undefined, t45371, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_23578, undefined, t45370, uint32_t(1)); });
(void)({ const Value t45373 = P14_23576; ({ const Value t45374[] = {Value(0.0), Value(0.0), Value(w_23584), Value(6.3), wall4_23599}; invoke(t45373, NM(212), SITE(28886), t45374, uint32_t(5)); }); });
(void)f2723(0.5, (w_23584 - 0.5), 2.6, P14_23576, open10_23586, K_23575, L2_23582, wood4_23588, i_23579, mat5_23578, big3_23583, r_23577, X_23581, w_23584);
(void)({ const Value t45375 = P14_23576; ({ const Value t45376[] = {Value((-0.05)), Value(2.95), Value((w_23584 + 0.1)), Value(0.3), wood4_23588}; invoke(t45375, NM(212), SITE(28887), t45376, uint32_t(5)); }); });
(void)f2721(K_23575, P14_23576, 0.0, w_23584, 3.15, 0.55, 0.5, tile_23589, false);
(void)({ const Value t45377[] = {K_23575, P14_23576, Value((w_23584 * 0.2)), Value(4.0), Value(0.8), Value(1.6), wood4_23588, ({ const Value t45378[] = {Value(20.0)}; call(r_23577, undefined, t45378, uint32_t(1)); }), Value(big3_23583)}; call(G.louvre_2169, undefined, t45377, uint32_t(9)); });
(void)({ const Value t45379[] = {K_23575, P14_23576, Value((w_23584 * 0.62)), Value(4.0), Value(0.8), Value(1.6), wood4_23588, ({ const Value t45380[] = {Value(21.0)}; call(r_23577, undefined, t45380, uint32_t(1)); }), Value(big3_23583)}; call(G.louvre_2169, undefined, t45379, uint32_t(9)); });
if (less(({ const Value t45381[] = {Value(6.0)}; call(r_23577, undefined, t45381, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t45382 = P14_23576; ({ const Value t45383[] = {Value(0.2), Value(3.8), Value((w_23584 - 0.4)), Value(0.12), wood4_23588}; invoke(t45382, NM(212), SITE(28888), t45383, uint32_t(5)); }); });
(void)({ const Value t45384 = P14_23576; ({ const Value t45385[] = {({ Arr* t45386 = array(2); t45386->push(listed({listed({Value(0.2), Value(4.55)}), listed({Value((w_23584 - 0.2)), Value(4.55)})})); spread(t45386, ({ const Value t45387 = global(NM(136), SITE(28889)); ({ const Value t45388[] = {made(SHAPE(10), {Value(8.0)}), Value(function(w2725, "", 2, {Value(w_23584)}, 2))}; invoke(t45387, NM(80), SITE(28890), t45388, uint32_t(2)); }); })); Value{t45386}; }), wood4_23588, Value(0.9)}; invoke(t45384, NM(213), SITE(28891), t45385, uint32_t(3)); }); });
}
}
(void)f2721(K_23575, P14_23576, 0.0, w_23584, 6.2, 1.9, 0.55, tile_23589, big3_23583);
if (less(({ const Value t45389[] = {Value(7.0)}; call(r_23577, undefined, t45389, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t45390[] = {K_23575, P14_23576, Value((less(({ const Value t45391[] = {Value(8.0)}; call(r_23577, undefined, t45391, uint32_t(1)); }), Value(0.5), 0) ? 0.4 : (w_23584 - 0.5))), Value(4.6), Value(1.3), Value(1.5), Value(double(i32(i_23579) & i32(63.0))), mat5_23578}; call(G.bougain_2167, undefined, t45390, uint32_t(8)); });
}
{ double e_23602 = 0.0;
for (; (e_23602 < 3.0); (e_23602 = (e_23602 + 1.0))) {
if (less(({ const Value t45393[] = {Value(i_23579), Value(e_23602), Value(9.0)}; call(G.hash_29, undefined, t45393, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t45394[] = {K_23575, P14_23576, Value((w_23584 * (0.2 + (0.3 * e_23602)))), Value(2.55), ({ Value t45396 = G.NEON3_2073; element(t45396, ({ Value t45395 = G.SILK_2166; element(t45395, Jmod(double(i32((i_23579 + e_23602)) & i32(255.0)), 6.0)); })); })}; call(G.silk_2168, undefined, t45394, uint32_t(5)); });
}
} }
if ((big3_23583 && less(({ const Value t45397[] = {Value(9.0)}; call(r_23577, undefined, t45397, uint32_t(1)); }), Value(0.6), 0))) {
{
(void)({ const Value t45398 = P14_23576; ({ const Value t45399[] = {Value((w_23584 * 0.28)), Value(3.36), Value((w_23584 * 0.44)), Value(0.5), ({ const Value t45400[] = {listed({Value(60.0), Value(38.0), Value(32.0)})}; call(mat5_23578, undefined, t45400, uint32_t(1)); })}; invoke(t45398, NM(212), SITE(28892), t45399, uint32_t(5)); }); });
(void)({ const Value t45401 = P14_23576; ({ const Value t45402[] = {({ Value t45404 = listed({TX(1986), TX(1987), TX(1988), TX(1989), TX(639), TX(1990)}); element(t45404, double(i32((num(({ const Value t45403[] = {Value(10.0)}; call(r_23577, undefined, t45403, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), Value((w_23584 / 2.0)), Value(3.46), Value(0.36), ({ const Value t45405 = K_23575; ({ const Value t45406[] = {listed({Value(236.0), Value(200.0), Value(120.0)}), Value(0.95)}; invoke(t45405, NM(198), SITE(28893), t45406, uint32_t(2)); }); })}; invoke(t45401, NM(60), SITE(28894), t45402, uint32_t(5)); }); });
}
}
}
} else {
if ((kind3_23587 == 1.0)) {
{
Value wall4_23603 = ({ const Value t45407[] = {({ Value t45409 = G.WASH_2118; element(t45409, double(i32((num(({ const Value t45408[] = {Value(4.0)}; call(r_23577, undefined, t45408, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_23578, undefined, t45407, uint32_t(1)); }); Value pale2_23604 = ({ const Value t45410[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_23578, undefined, t45410, uint32_t(1)); }); Value sh3_23605 = ({ const Value t45411[] = {({ Value t45413 = listed({listed({Value(74.0), Value(122.0), Value(116.0)}), listed({Value(66.0), Value(98.0), Value(134.0)}), listed({Value(150.0), Value(78.0), Value(62.0)}), listed({Value(100.0), Value(117.0), Value(80.0)})}); element(t45413, double(i32((num(({ const Value t45412[] = {Value(5.0)}; call(r_23577, undefined, t45412, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_23578, undefined, t45411, uint32_t(1)); });
(void)({ const Value t45414 = P14_23576; ({ const Value t45415[] = {Value(0.0), Value(0.0), Value(w_23584), Value(8.1), wall4_23603}; invoke(t45414, NM(212), SITE(28895), t45415, uint32_t(5)); }); });
(void)f2723(0.7, (w_23584 - 0.7), 2.7, P14_23576, open10_23586, K_23575, L2_23582, wood4_23588, i_23579, mat5_23578, big3_23583, r_23577, X_23581, w_23584);
(void)({ const Value t45416 = P14_23576; ({ const Value t45417[] = {listed({listed({Value(0.45), Value(0.0)}), listed({Value(0.45), Value(2.6)}), listed({Value(0.5), Value(3.3), Value((w_23584 / 2.0)), Value(3.4)}), listed({Value((w_23584 - 0.5)), Value(3.3), Value((w_23584 - 0.45)), Value(2.6)}), listed({Value((w_23584 - 0.45)), Value(0.0)}), listed({Value(w_23584), Value(0.0)}), listed({Value(w_23584), Value(3.7)}), listed({Value(0.0), Value(3.7)}), listed({Value(0.0), Value(0.0)})}), wall4_23603}; invoke(t45416, NM(461), SITE(28896), t45417, uint32_t(2)); }); });
(void)({ const Value t45418 = P14_23576; ({ const Value t45419[] = {Value((-0.05)), Value(3.65), Value((w_23584 + 0.1)), Value(0.25), pale2_23604}; invoke(t45418, NM(212), SITE(28897), t45419, uint32_t(5)); }); });
{ double e_23606 = 0.0;
for (; (e_23606 < 3.0); (e_23606 = (e_23606 + 1.0))) {
{
double a2_23607 = (w_23584 * (0.13 + (0.27 * e_23606))); Value q2_23608 = ({ const Value t45421[] = {Value((20.0 + e_23606))}; call(r_23577, undefined, t45421, uint32_t(1)); });
(void)({ const Value t45422 = P14_23576; ({ const Value t45423[] = {Value(a2_23607), Value(4.0), Value((w_23584 * 0.2)), Value(0.7), ({ const Value t45424[] = {element(listed({listed({Value(196.0), Value(110.0), Value(96.0)}), listed({Value(90.0), Value(140.0), Value(140.0)}), listed({Value(206.0), Value(176.0), Value(96.0)})}), (Jmod(i_23579, 3.0) + ((Jmod(i_23579, 3.0) < 0.0) ? 3.0 : 0.0)))}; call(mat5_23578, undefined, t45424, uint32_t(1)); })}; invoke(t45422, NM(212), SITE(28898), t45423, uint32_t(5)); }); });
(void)({ const Value t45425 = P14_23576; ({ const Value t45426[] = {listed({listed({Value(a2_23607), Value(4.7)}), listed({Value(a2_23607), Value(6.3)}), listed({Value(a2_23607), Value(6.95), Value((a2_23607 + (w_23584 * 0.1))), Value(7.0)}), listed({Value((a2_23607 + (w_23584 * 0.2))), Value(6.95), Value((a2_23607 + (w_23584 * 0.2))), Value(6.3)}), listed({Value((a2_23607 + (w_23584 * 0.2))), Value(4.7)})}), (less(q2_23608, Value(0.5), 0) ? ({ const Value t45427[] = {K_23575, Value((num(q2_23608) * 2.0))}; call(G.pane3_2077, undefined, t45427, uint32_t(2)); }) : sh3_23605)}; invoke(t45425, NM(461), SITE(28899), t45426, uint32_t(2)); }); });
if (big3_23583) {
(void)({ const Value t45428 = P14_23576; ({ const Value t45429[] = {({ Arr* t45430 = array(2); t45430->push(listed({listed({Value((a2_23607 + (w_23584 * 0.1))), Value(4.7)}), listed({Value((a2_23607 + (w_23584 * 0.1))), Value(7.0)})})); spread(t45430, (less(q2_23608, Value(0.5), 0) ? Value(array()) : ({ const Value t45431 = listed({Value(5.0), Value(5.4), Value(5.8), Value(6.2)}); ({ const Value t45432[] = {Value(function(w2726, "", 1, {Value(a2_23607), Value(w_23584)}, 2))}; invoke(t45431, NM(41), SITE(28900), t45432, uint32_t(1)); }); }))); Value{t45430}; }), ({ const Value t45433[] = {K_23575, Value(0.28)}; call(G.shade5_2149, undefined, t45433, uint32_t(2)); }), Value(0.6)}; invoke(t45428, NM(213), SITE(28901), t45429, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t45434 = P14_23576; ({ const Value t45435[] = {Value((-0.12)), Value(7.95), Value((w_23584 + 0.24)), Value(0.4), pale2_23604}; invoke(t45434, NM(212), SITE(28902), t45435, uint32_t(5)); }); });
if (less(({ const Value t45436[] = {Value(6.0)}; call(r_23577, undefined, t45436, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t45437 = P14_23576; ({ const Value t45438[] = {listed({listed({Value((w_23584 * 0.2)), Value(8.35)}), listed({Value((w_23584 * 0.3)), Value(9.3), Value((w_23584 / 2.0)), Value(9.4)}), listed({Value((w_23584 * 0.7)), Value(9.3), Value((w_23584 * 0.8)), Value(8.35)})}), wall4_23603}; invoke(t45437, NM(461), SITE(28903), t45438, uint32_t(2)); }); });
} else {
{
(void)({ const Value t45439 = P14_23576; ({ const Value t45440[] = {Value(0.0), Value(8.35), Value(w_23584), Value(0.7), wall4_23603}; invoke(t45439, NM(212), SITE(28904), t45440, uint32_t(5)); }); });
{ double e_23610 = 0.0;
for (; (e_23610 < 5.0); (e_23610 = (e_23610 + 1.0))) {
(void)({ const Value t45442 = P14_23576; ({ const Value t45443[] = {Value((0.3 + ((e_23610 * (w_23584 - 0.9)) / 4.0))), Value(8.5), Value(0.35), Value(0.4), pale2_23604, Value(false)}; invoke(t45442, NM(212), SITE(28905), t45443, uint32_t(6)); }); });
} }
}
}
(void)f2721(K_23575, P14_23576, 0.1, (w_23584 - 0.2), 8.6, 1.1, 0.0, tile_23589, false);
if (less(({ const Value t45444[] = {Value(7.0)}; call(r_23577, undefined, t45444, uint32_t(1)); }), Value(0.4), 0)) {
{
Value q2_23611 = ({ Value t45445 = G.NEON3_2073; element(t45445, element(G.SILK_2166, (Jmod(i_23579, 6.0) + ((Jmod(i_23579, 6.0) < 0.0) ? 6.0 : 0.0)))); });
for (Walk t45446(listed({Value(0.45), Value((w_23584 - 0.45))})); t45446.next();) { Value d_23612 = t45446.now();
(void)({ const Value t45447[] = {K_23575, P14_23576, d_23612, Value(2.4), q2_23611, Value(0.34)}; call(G.silk_2168, undefined, t45447, uint32_t(6)); });
}
}
}
}
} else {
if ((kind3_23587 == 2.0)) {
{
(void)({ const Value t45448 = P14_23576; ({ const Value t45449[] = {Value(0.0), Value(0.0), Value(w_23584), Value(2.9), ({ const Value t45450[] = {listed({Value(196.0), Value(164.0), Value(112.0)})}; call(mat5_23578, undefined, t45450, uint32_t(1)); })}; invoke(t45448, NM(212), SITE(28906), t45449, uint32_t(5)); }); });
(void)f2723(0.4, (w_23584 - 0.4), 2.3, P14_23576, open10_23586, K_23575, L2_23582, wood4_23588, i_23579, mat5_23578, big3_23583, r_23577, X_23581, w_23584);
(void)f2721(K_23575, P14_23576, (-0.1), (w_23584 + 0.2), 2.75, 2.2, 0.7, ({ const Value t45451[] = {listed({Value(118.0), Value(100.0), Value(82.0)})}; call(mat5_23578, undefined, t45451, uint32_t(1)); }), big3_23583);
if (big3_23583) {
{ double e_23613 = 0.0;
for (; (e_23613 < 4.0); (e_23613 = (e_23613 + 1.0))) {
(void)({ const Value t45453 = P14_23576; ({ const Value t45454[] = {({ const Value t45455[] = {Value(((i_23579 * 3.0) + e_23613)), Value((w_23584 * (0.2 + (0.22 * e_23613)))), Value((3.4 + (1.1 * num(({ const Value t45456[] = {Value(i_23579), Value(e_23613)}; call(G.hash_29, undefined, t45456, uint32_t(2)); }))))), Value(0.5), Value(0.16), Value(9.0), Value(0.4)}; call(G.blob2_2092, undefined, t45455, uint32_t(7)); }), ({ const Value t45457[] = {listed({Value(111.0), Value(123.0), Value(83.0)})}; call(mat5_23578, undefined, t45457, uint32_t(1)); }), Value(false)}; invoke(t45453, NM(211), SITE(28907), t45454, uint32_t(3)); }); });
} }
}
{ double e_23614 = 0.0;
for (; (e_23614 < 2.0); (e_23614 = (e_23614 + 1.0))) {
(void)({ const Value t45459[] = {K_23575, P14_23576, Value((w_23584 * (0.3 + (0.4 * e_23614)))), Value(2.35), ({ Value t45461 = G.NEON3_2073; element(t45461, ({ Value t45460 = G.SILK_2166; element(t45460, Jmod(double(i32((i_23579 + e_23614)) & i32(255.0)), 6.0)); })); })}; call(G.silk_2168, undefined, t45459, uint32_t(5)); });
} }
(void)({ const Value t45462 = P14_23576; ({ const Value t45463[] = {Value(0.5), Value(0.4), Value(1.8), Value(0.1), wood4_23588}; invoke(t45462, NM(212), SITE(28908), t45463, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t45464 = P14_23576; ({ const Value t45465[] = {Value(0.0), Value(0.0), Value(w_23584), Value(7.4), ({ const Value t45466[] = {({ Value t45468 = listed({listed({Value(226.0), Value(202.0), Value(134.0)}), listed({Value(222.0), Value(186.0), Value(124.0)}), listed({Value(214.0), Value(206.0), Value(178.0)}), listed({Value(196.0), Value(206.0), Value(186.0)})}); element(t45468, double(i32((num(({ const Value t45467[] = {Value(30.0)}; call(r_23577, undefined, t45467, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_23578, undefined, t45466, uint32_t(1)); })}; invoke(t45464, NM(212), SITE(28909), t45465, uint32_t(5)); }); });
(void)({ const Value t45469 = P14_23576; ({ const Value t45470[] = {Value(0.0), Value(7.3), Value(w_23584), Value(0.5), ({ const Value t45471[] = {listed({Value(238.0), Value(232.0), Value(212.0)})}; call(mat5_23578, undefined, t45471, uint32_t(1)); })}; invoke(t45469, NM(212), SITE(28910), t45470, uint32_t(5)); }); });
(void)({ const Value t45472 = P14_23576; ({ const Value t45473[] = {Value(0.1), Value(3.6), Value((w_23584 - 0.2)), Value(0.3), ({ const Value t45474[] = {listed({Value(238.0), Value(232.0), Value(212.0)})}; call(mat5_23578, undefined, t45474, uint32_t(1)); })}; invoke(t45472, NM(212), SITE(28911), t45473, uint32_t(5)); }); });
Value sh3_23615 = ({ const Value t45475[] = {listed({Value(86.0), Value(116.0), Value(92.0)})}; call(mat5_23578, undefined, t45475, uint32_t(1)); });
{ double e_23616 = 0.0;
for (; (e_23616 < 2.0); (e_23616 = (e_23616 + 1.0))) {
{
(void)({ const Value t45477[] = {K_23575, P14_23576, Value((w_23584 * (0.22 + (0.42 * e_23616)))), Value(4.4), Value(0.75), Value(2.0), sh3_23615, ({ const Value t45478[] = {Value((20.0 + e_23616))}; call(r_23577, undefined, t45478, uint32_t(1)); }), Value(big3_23583)}; call(G.louvre_2169, undefined, t45477, uint32_t(9)); });
(void)({ const Value t45479[] = {K_23575, P14_23576, Value((w_23584 * (0.22 + (0.42 * e_23616)))), Value(0.9), Value(0.75), Value(1.9), sh3_23615, ({ const Value t45480[] = {Value((23.0 + e_23616))}; call(r_23577, undefined, t45480, uint32_t(1)); }), Value(big3_23583)}; call(G.louvre_2169, undefined, t45479, uint32_t(9)); });
}
} }
(void)f2721(K_23575, P14_23576, 0.3, (w_23584 - 0.6), 7.8, 1.3, 0.1, tile_23589, big3_23583);
if (less(({ const Value t45481[] = {Value(27.0)}; call(r_23577, undefined, t45481, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t45482[] = {K_23575, P14_23576, Value((less(({ const Value t45483[] = {Value(28.0)}; call(r_23577, undefined, t45483, uint32_t(1)); }), Value(0.6), 0) ? (w_23584 - 0.3) : 0.4)), Value((6.6 + (2.0 * num(({ const Value t45484[] = {Value(29.0)}; call(r_23577, undefined, t45484, uint32_t(1)); }))))), Value(4.0), ({ const Value t45485[] = {listed({Value(94.0), Value(112.0), Value(69.0)})}; call(mat5_23578, undefined, t45485, uint32_t(1)); })}; call(G.plant3_2122, undefined, t45482, uint32_t(6)); });
} else {
if (less(({ const Value t45486[] = {Value(28.0)}; call(r_23577, undefined, t45486, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t45487[] = {K_23575, P14_23576, Value((w_23584 * 0.5)), Value(3.9), Value(1.2), Value(1.1), Value(double(i32(i_23579) & i32(63.0))), mat5_23578}; call(G.bougain_2167, undefined, t45487, uint32_t(8)); });
}
}
}
}
}
}
return undefined;
}
// function 72579
Value w2735(const Call& c) { Globals& G = *now_; (void)c;   const double i_23659 = num(c.fn->held_()[0]);  Value K2_23719 = c[0]; Value P15_23720 = c[1]; 
const Value t45784 = K2_23719; needObject(t45784); Value c3_23721 = get(t45784, NM(110), SITE(29045)); Value L3_23722 = get(t45784, NM(154), SITE(29046)); Value time_23723 = get(t45784, NM(105), SITE(29047)); double T4_23724 = ((num(time_23723) / 6.0) + i_23659); double k_23725 = Jmod((Jmod(std::floor(T4_23724), 3.0) + 3.0), 3.0); double v_23726 = (T4_23724 - std::floor(T4_23724)); Value q2_23727 = ({ Value t45785 = G.NEON3_2073; element(t45785, element(G.COLS3_2074, Jmod(double(i32(i_23659) & i32(255.0)), 7.0))); }); Value q22_23728 = ({ Value t45786 = G.NEON3_2073; element(t45786, element(G.COLS3_2074, Jmod(double(i32((i_23659 + 2.0)) & i32(255.0)), 7.0))); }); double on13_23729 = (0.4 + (0.6 * num(get(L3_23722, NM(189), SITE(29048)))));
(void)({ const Value t45787 = c3_23721; invoke(t45787, NM(54), SITE(29049), nullptr, uint32_t(0)); });
(void)({ const Value t45788 = c3_23721; invoke(t45788, NM(141), SITE(29050), nullptr, uint32_t(0)); });
(void)({ const Value t45789 = c3_23721; ({ const Value t45790[] = {({ const Value t45791 = P15_23720; ({ const Value t45792[] = {Value(0.9)}; invoke(t45791, NM(90), SITE(29051), t45792, uint32_t(1)); }); }), ({ const Value t45793 = P15_23720; ({ const Value t45794[] = {Value(18.7)}; invoke(t45793, NM(207), SITE(29052), t45794, uint32_t(1)); }); }), Value((9.8 * num(get(P15_23720, NM(200), SITE(29053))))), Value((12.4 * num(get(P15_23720, NM(200), SITE(29054)))))}; invoke(t45789, NM(235), SITE(29055), t45790, uint32_t(4)); }); });
(void)({ const Value t45795 = c3_23721; invoke(t45795, NM(262), SITE(29056), nullptr, uint32_t(0)); });
(void)({ const Value t45796 = P15_23720; ({ const Value t45797[] = {Value(0.9), Value(6.3), Value(9.8), Value(12.4), ({ const Value t45798 = K2_23719; ({ const Value t45799[] = {({ const Value t45800 = K2_23719; ({ const Value t45801[] = {G.BLACK12_2146, q2_23727, Value((0.3 * on13_23729))}; invoke(t45800, NM(199), SITE(29057), t45801, uint32_t(3)); }); })}; invoke(t45798, NM(198), SITE(29058), t45799, uint32_t(1)); }); }), Value(false)}; invoke(t45796, NM(212), SITE(29059), t45797, uint32_t(6)); }); });
if ((k_23725 == 0.0)) {
{ double e_23730 = 0.0;
for (; (e_23730 < 7.0); (e_23730 = (e_23730 + 1.0))) {
(void)({ const Value t45803 = P15_23720; ({ const Value t45804[] = {Value((1.6 + (e_23730 * 1.4))), Value((6.3 + Jmod(((v_23726 * 14.0) + (e_23730 * 5.3)), 14.0))), Value(0.8), ({ const Value t45805 = K2_23719; ({ const Value t45806[] = {(truthy(double(i32(e_23730) & i32(1.0))) ? q2_23727 : q22_23728), Value((0.8 * on13_23729))}; invoke(t45805, NM(198), SITE(29060), t45806, uint32_t(2)); }); }), Value(false)}; invoke(t45803, NM(215), SITE(29061), t45804, uint32_t(5)); }); });
} }
} else {
if ((k_23725 == 1.0)) {
{ double e_23731 = 0.0;
for (; (e_23731 < 5.0); (e_23731 = (e_23731 + 1.0))) {
(void)({ const Value t45808 = P15_23720; ({ const Value t45809[] = {listed({listed({Value((((-6.0) + (v_23726 * 8.0)) + (e_23731 * 4.0))), Value(6.3)}), listed({Value((((-2.0) + (v_23726 * 8.0)) + (e_23731 * 4.0))), Value(18.7)}), listed({Value(((v_23726 * 8.0) + (e_23731 * 4.0))), Value(18.7)}), listed({Value((((-4.0) + (v_23726 * 8.0)) + (e_23731 * 4.0))), Value(6.3)})}), ({ const Value t45810 = K2_23719; ({ const Value t45811[] = {q22_23728, Value((0.5 * on13_23729))}; invoke(t45810, NM(198), SITE(29062), t45811, uint32_t(2)); }); }), Value(false)}; invoke(t45808, NM(211), SITE(29063), t45809, uint32_t(3)); }); });
} }
} else {
{
(void)({ const Value t45812 = P15_23720; ({ const Value t45813[] = {Value(5.8), Value(12.4), Value((1.0 + (3.4 * v_23726))), null, Value(true)}; invoke(t45812, NM(215), SITE(29064), t45813, uint32_t(5)); }); });
(void)({ const Value t45814 = P15_23720; ({ const Value t45815[] = {Value(5.8), Value(12.4), Value((3.6 * (1.0 - std::fabs(((2.0 * v_23726) - 1.0))))), ({ const Value t45816 = K2_23719; ({ const Value t45817[] = {q2_23727, Value((0.8 * on13_23729))}; invoke(t45816, NM(198), SITE(29065), t45817, uint32_t(2)); }); }), Value(false)}; invoke(t45814, NM(215), SITE(29066), t45815, uint32_t(5)); }); });
(void)({ const Value t45818 = P15_23720; ({ const Value t45819[] = {TX(1998), Value(5.8), Value(11.4), Value(2.4), ({ const Value t45820 = K2_23719; ({ const Value t45821[] = {G.WHITE13_2144, Value(on13_23729)}; invoke(t45820, NM(198), SITE(29067), t45821, uint32_t(2)); }); })}; invoke(t45818, NM(60), SITE(29068), t45819, uint32_t(5)); }); });
}
}
}
(void)({ const Value t45822 = c3_23721; invoke(t45822, NM(61), SITE(29069), nullptr, uint32_t(0)); });
(void)({ const Value t45823[] = {K2_23719, ({ const Value t45824 = P15_23720; ({ const Value t45825[] = {Value(5.8)}; invoke(t45824, NM(90), SITE(29070), t45825, uint32_t(1)); }); }), ({ const Value t45826 = P15_23720; ({ const Value t45827[] = {Value(12.4)}; invoke(t45826, NM(207), SITE(29071), t45827, uint32_t(1)); }); }), Value((11.0 * num(get(P15_23720, NM(200), SITE(29072))))), q2_23727, Value((0.3 * num(get(L3_23722, NM(189), SITE(29073)))))}; call(G.glow2_2079, undefined, t45823, uint32_t(6)); });
return undefined;
}
// shops 74164
Value f2779(double a2_24120, double ww_24121, double n3_24122, Value i_24093, Value P14_24090, Value K_24089, Value L2_24096, Value mat5_24092) { Globals& G = *now_; 
{ double e_24123 = 0.0;
for (; (e_24123 < n3_24122); (e_24123 = (e_24123 + 1.0))) {
{
double x_24124 = (a2_24120 + ((ww_24121 * e_24123) / n3_24122)); Value q2_24125 = ({ Value t46635 = G.STRONG_1989; element(t46635, Jmod(double(i32(({ double t46634 = (num(i_24093) * 3.0); (t46634 + e_24123); })) & i32(255.0)), 9.0)); });
(void)({ const Value t46636 = P14_24090; ({ const Value t46637[] = {Value((x_24124 + 0.1)), Value(0.0), Value(((ww_24121 / n3_24122) - 0.2)), Value(3.3), ({ const Value t46638 = K_24089; ({ const Value t46639[] = {({ const Value t46640 = K_24089; ({ const Value t46641[] = {({ const Value t46642 = L2_24096; ({ const Value t46643[] = {listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t46642, NM(237), SITE(29511), t46643, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t46646 = (0.8 * num(get(L2_24096, NM(189), SITE(29512)))); (t46646 * num(({ const Value t46644 = L2_24096; ({ const Value t46645[] = {Value(0.3), Value(0.6)}; invoke(t46644, NM(239), SITE(29513), t46645, uint32_t(2)); }); }))); }))}; invoke(t46640, NM(199), SITE(29514), t46641, uint32_t(3)); }); })}; invoke(t46638, NM(198), SITE(29515), t46639, uint32_t(1)); }); })}; invoke(t46636, NM(212), SITE(29516), t46637, uint32_t(5)); }); });
(void)({ const Value t46647 = P14_24090; ({ const Value t46648[] = {Value((x_24124 + 0.1)), Value(2.6), Value(((ww_24121 / n3_24122) - 0.2)), Value(0.8), ({ const Value t46649[] = {q2_24125}; call(mat5_24092, undefined, t46649, uint32_t(1)); })}; invoke(t46647, NM(212), SITE(29517), t46648, uint32_t(5)); }); });
if (less(get(P14_24090, NM(200), SITE(29518)), Value(4.0), 1)) {
(void)({ const Value t46650 = P14_24090; ({ const Value t46651[] = {({ Value t46653 = G.FIRMS_2206; element(t46653, Jmod(double(i32(({ double t46652 = (num(i_24093) * 7.0); (t46652 + (e_24123 * 3.0)); })) & i32(1023.0)), 10.0)); }), Value((x_24124 + ((ww_24121 / n3_24122) / 2.0))), Value(2.78), Value(0.5), ({ const Value t46654 = K_24089; ({ const Value t46655[] = {(less(({ Value t46657 = ({ Value t46656 = element(q2_24125, 0.0); add(t46656, element(q2_24125, 1.0)); }); add(t46657, element(q2_24125, 2.0)); }), Value(470.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : G.WHITE14_2181), Value(0.95)}; invoke(t46654, NM(198), SITE(29519), t46655, uint32_t(2)); }); })}; invoke(t46650, NM(60), SITE(29520), t46651, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 78218
Value w2808(const Call& c) { (void)c;     Value b_24389 = c[0]; 
return ({ const Value t47176 = get(b_24389, NM(350), SITE(29835)); !truthy(t47176) ? t47176 : Value(less(get(b_24389, NM(11), SITE(29836)), Value(1450.0), 1)); });
}
// out8 78223
bool f2809(double X_24398, Value gone2_24393, double G15_24387) { 
return (std::fabs((X_24398 - num(gone2_24393))) < (G15_24387 * 1.2));
}
// function 85855
Value w2990(const Call& c) { (void)c;     Value v_25985 = c[0]; 
return Value(((num(v_25985) * 0.5) + 127.0));
}
// function 86219
Value w3044(const Call& c) { (void)c;   const Value K_26175 = c.fn->held_()[0]; const Value Q_26176 = c.fn->held_()[1]; const Value U2_26177 = c.fn->held_()[2]; const double X_26185 = num(c.fn->held_()[3]); const Value r_26184 = c.fn->held_()[4];   
return f3053(K_26175, Q_26176, U2_26177, Value(X_26185), ({ const Value t51225[] = {Value(3.0)}; call(r_26184, undefined, t51225, uint32_t(1)); }));
}
// function 86593
Value w3077(const Call& c) { Globals& G = *now_; (void)c;   const double sd_26439 = num(c.fn->held_()[0]);  Value B12_26440 = c[0]; 
return ({ const Value t51883 = G.TOWER2_2536; ({ const Value t51884[] = {B12_26440, Value(6.0), Value(9.0), Value(sd_26439)}; invoke(t51883, NM(229), SITE(32610), t51884, uint32_t(4)); }); });
}
// kerb 88115
Value f3195(Value K_27333, Value q2_27334) { Globals& G = *now_; 
const Value t53857 = K_27333; needObject(t53857); Value c2_27335 = get(t53857, NM(110), SITE(33861)); Value PX_27336 = get(t53857, NM(268), SITE(33862)); Value PY_27337 = get(t53857, NM(269), SITE(33863)); Value f3_27338 = get(t53857, NM(166), SITE(33864)); Value dz_27339 = get(t53857, NM(257), SITE(33865)); double a2_27341 = ({ Value t53858 = get(q2_27334, NM(75), SITE(33866)); Jmax(num(t53858), (num(get(K_27333, NM(99), SITE(33867))) - 3.0)); }); double b_27342 = ({ Value t53859 = get(q2_27334, NM(76), SITE(33868)); Jmin(num(t53859), num(add(get(K_27333, NM(100), SITE(33869)), Value(3.0)))); });
if ((b_27342 <= a2_27341)) {
return undefined;
}
(void)({ double t53862 = (num(G.Z0_2642) - 0.1); f3197(t53862, 0.0, Value(26.9), 0.0, ({ const Value t53860[] = {K_27333, listed({Value(150.0), Value(146.0), Value(138.0)}), Value((0.5 * num(({ const Value t53861[] = {K_27333}; call(G.soft5_2651, undefined, t53861, uint32_t(1)); }))))}; call(G.lit3_2652, undefined, t53860, uint32_t(3)); }), c2_27335, PX_27336, a2_27341, PY_27337, b_27342, K_27333); });
(void)f3197(26.9, 0.0, Value(26.6), (-0.3), ({ const Value t53863[] = {K_27333, listed({Value(96.0), Value(92.0), Value(86.0)}), Value(0.4)}; call(G.lit3_2652, undefined, t53863, uint32_t(3)); }), c2_27335, PX_27336, a2_27341, PY_27337, b_27342, K_27333);
(void)({ const Value t53864 = c2_27335; invoke(t53864, NM(141), SITE(33870), nullptr, uint32_t(0)); });
{ double X_27352 = std::ceil(a2_27341);
for (; (X_27352 < b_27342); (void)(X_27352 = (X_27352 + 1.0))) {
{
(void)({ const Value t53866 = c2_27335; ({ const Value t53867[] = {({ const Value t53868[] = {Value(X_27352), Value(28.0)}; call(PX_27336, undefined, t53868, uint32_t(2)); }), ({ const Value t53869[] = {f3196(X_27352, K_27333), Value(28.0)}; call(PY_27337, undefined, t53869, uint32_t(2)); })}; invoke(t53866, NM(148), SITE(33871), t53867, uint32_t(2)); }); });
(void)({ const Value t53870 = c2_27335; ({ const Value t53871[] = {({ const Value t53872[] = {Value((X_27352 + 0.6)), Value(27.0)}; call(PX_27336, undefined, t53872, uint32_t(2)); }), ({ const Value t53873[] = {f3196(X_27352, K_27333), Value(27.0)}; call(PY_27337, undefined, t53873, uint32_t(2)); })}; invoke(t53870, NM(147), SITE(33872), t53871, uint32_t(2)); }); });
}
} }
(void)({ const Value t53877 = ({ const Value t53874 = K_27333; ({ const Value t53875[] = {G.BLACK17_2647, Value((0.35 * (1.0 - (0.8 * num(({ const Value t53876[] = {get(K_27333, NM(349), SITE(33873))}; call(G.clamp_25, undefined, t53876, uint32_t(1)); }))))))}; invoke(t53874, NM(198), SITE(33874), t53875, uint32_t(2)); }); }); set(c2_27335, NM(140), t53877, SITE(33875)); t53877; });
(void)({ const double t53878 = 1.0; set(c2_27335, NM(144), Value(t53878), SITE(33876)); t53878; });
(void)({ const Value t53879 = c2_27335; invoke(t53879, NM(145), SITE(33877), nullptr, uint32_t(0)); });
(void)({ Value t53882 = G.Z1_2643; f3197(36.3, 0.22, t53882, 0.22, ({ const Value t53880[] = {K_27333, listed({Value(168.0), Value(170.0), Value(166.0)}), Value((0.6 * num(({ const Value t53881[] = {K_27333}; call(G.soft5_2651, undefined, t53881, uint32_t(1)); }))))}; call(G.lit3_2652, undefined, t53880, uint32_t(3)); }), c2_27335, PX_27336, a2_27341, PY_27337, b_27342, K_27333); });
(void)f3197(36.3, 0.0, Value(36.3), 0.22, ({ const Value t53883[] = {K_27333, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.6 * num(({ const Value t53884[] = {K_27333}; call(G.soft5_2651, undefined, t53884, uint32_t(1)); }))))}; call(G.lit3_2652, undefined, t53883, uint32_t(3)); }), c2_27335, PX_27336, a2_27341, PY_27337, b_27342, K_27333);
double m3_27344 = (num(f3_27338) / num(add(Value(36.4), dz_27339))); double calm2_27345 = (1.0 - (0.8 * num(({ const Value t53885[] = {get(K_27333, NM(349), SITE(33878))}; call(G.clamp_25, undefined, t53885, uint32_t(1)); }))));
(void)({ const Value t53886 = c2_27335; invoke(t53886, NM(141), SITE(33879), nullptr, uint32_t(0)); });
for (Walk t53887(listed({Value(0.8), Value(1.25)})); t53887.next();) { Value h4_27353 = t53887.now();
{
(void)({ const Value t53888 = c2_27335; ({ const Value t53889[] = {({ const Value t53890[] = {Value(a2_27341), Value(36.4)}; call(PX_27336, undefined, t53890, uint32_t(2)); }), ({ const Value t53891[] = {add(f3196(a2_27341, K_27333), h4_27353), Value(36.4)}; call(PY_27337, undefined, t53891, uint32_t(2)); })}; invoke(t53888, NM(148), SITE(33880), t53889, uint32_t(2)); }); });
(void)({ const Value t53892 = c2_27335; ({ const Value t53893[] = {({ const Value t53894[] = {Value(b_27342), Value(36.4)}; call(PX_27336, undefined, t53894, uint32_t(2)); }), ({ const Value t53895[] = {add(f3196(b_27342, K_27333), h4_27353), Value(36.4)}; call(PY_27337, undefined, t53895, uint32_t(2)); })}; invoke(t53892, NM(147), SITE(33881), t53893, uint32_t(2)); }); });
}
}
{ double X_27354 = (std::ceil((a2_27341 / 2.4)) * 2.4);
for (; (X_27354 < b_27342); (void)(X_27354 = (X_27354 + 2.4))) {
{
(void)({ const Value t53897 = c2_27335; ({ const Value t53898[] = {({ const Value t53899[] = {Value(X_27354), Value(36.4)}; call(PX_27336, undefined, t53899, uint32_t(2)); }), ({ const Value t53900[] = {add(f3196(X_27354, K_27333), Value(0.2)), Value(36.4)}; call(PY_27337, undefined, t53900, uint32_t(2)); })}; invoke(t53897, NM(148), SITE(33882), t53898, uint32_t(2)); }); });
(void)({ const Value t53901 = c2_27335; ({ const Value t53902[] = {({ const Value t53903[] = {Value(X_27354), Value(36.4)}; call(PX_27336, undefined, t53903, uint32_t(2)); }), ({ const Value t53904[] = {add(f3196(X_27354, K_27333), Value(1.25)), Value(36.4)}; call(PY_27337, undefined, t53904, uint32_t(2)); })}; invoke(t53901, NM(147), SITE(33883), t53902, uint32_t(2)); }); });
}
} }
(void)({ const Value t53907 = ({ const Value t53905[] = {K_27333, listed({Value(214.0), Value(216.0), Value(210.0)}), Value((0.8 * num(({ const Value t53906[] = {K_27333}; call(G.soft5_2651, undefined, t53906, uint32_t(1)); })))), null, Value((0.8 * calm2_27345))}; call(G.lit3_2652, undefined, t53905, uint32_t(5)); }); set(c2_27335, NM(140), t53907, SITE(33884)); t53907; });
(void)({ const double t53908 = Jmax(1.0, (0.05 * m3_27344)); set(c2_27335, NM(144), Value(t53908), SITE(33885)); t53908; });
(void)({ const Value t53909 = c2_27335; invoke(t53909, NM(145), SITE(33886), nullptr, uint32_t(0)); });
return undefined;
}
// G15 88116
Value f3196(double X_27346, Value K_27333) { 
return ({ const Value t53910 = get(K_27333, NM(101), SITE(33887)); ({ const Value t53911[] = {Value(X_27346)}; invoke(t53910, NM(344), SITE(33888), t53911, uint32_t(1)); }); });
}
// function 90955
Value w3285(const Call& c) { (void)c;     Value q2_27996 = c[0]; 
return Value((truthy(get(q2_27996, NM(1612), SITE(34810))) ? 1.0 : 0.0));
}
// h4 91227
Value f3319(double e_28255, Value sd_28185, Value n3_28167, Box* i_28244, Box* q2_28242, Value H_2_28246) { Globals& G = *now_; 
return ({ const Value t55874 = H_2_28246; const Value t55875 = Value(((num(q2_28242->v) * 8.0) + e_28255)); Value t55873 = element(t55874, t55875); if (t55873.none()) { t55873 = ({ const Value t55876[] = {sd_28185, Value(((3590.0 + e_28255) + (num(n3_28167) * 7.0))), ({ double t55877 = (num(i_28244->v) * 5.0); add(Value(t55877), q2_28242->v); })}; call(G.hash_29, undefined, t55876, uint32_t(3)); }); put(t55874, t55875, t55873); } t55873; });
}
// function 91917
Value w3377(const Call& c) { (void)c;   const Value a2_28714 = c.fn->held_()[0]; const Value w_28715 = c.fn->held_()[1]; const double g_28724 = num(c.fn->held_()[2]);  Value __28732 = c[0]; Value e_28733 = c[1]; 
return listed({listed({({ Value t56961 = add(a2_28714, Value(1.0)); add(t56961, Value(({ double t56960 = (num(e_28733) * (num(w_28715) - 2.0)); (t56960 / Jround((num(w_28715) / 3.0))); }))); }), Value(0.2)}), listed({({ Value t56963 = add(a2_28714, Value(1.0)); add(t56963, Value(({ double t56962 = (num(e_28733) * (num(w_28715) - 2.0)); (t56962 / Jround((num(w_28715) / 3.0))); }))); }), Value((g_28724 - 1.0))})});
}
// function 92413
Value w3430(const Call& c) { (void)c;   const Value c2_29057 = c.fn->held_()[0];  Value v_29092 = c[0]; Value e_29093 = c[1]; 
return ({ const Value t57911 = c2_29057; const Value t57912 = element(t57911, (truthy(e_29093) ? TX(89) : TX(90))); ({ const Value t57913[] = {element(v_29092, 0.0), element(v_29092, 1.0)}; call(t57912, t57911, t57913, uint32_t(2)); }); });
}
// frost 97908
Value f3620(Value c2_30548, Value sc_30520) { 
return ({ const Value t61276 = sc_30520; ({ const Value t61277[] = {c2_30548, Value(0.9)}; invoke(t61276, NM(253), SITE(37791), t61277, uint32_t(2)); }); });
}
// build4 98554
Value f3653(Value sc_30790, Value L2_30791, Value P14_30792, Value at__30793, Value out8_30794, Value step4_30795) { Globals& G = *now_; 
Value w_30796 = get(sc_30790, NM(30), SITE(37945)); Value S03_30797 = get(out8_30794, NM(64), SITE(37946)); Value S110_30798 = add(S03_30797, get(out8_30794, NM(11), SITE(37947))); Value C4_30799 = construct(global(NM(375), SITE(37948)), nullptr, uint32_t(0)); Value F6_30800 = Value(function(w3654, "F6", 1, {C4_30799, sc_30790, out8_30794}, 2)); Value R3_30801 = Value(function(w3655, "R3", 3, {at__30793}, 2));
for (Walk t61634(({ const Value t61635 = w_30796; ({ const Value t61636[] = {S03_30797, S110_30798, TX(44)}; invoke(t61635, NM(73), SITE(37949), t61636, uint32_t(3)); }); })); t61634.next();) { Value b_30813 = t61634.now();
{
double a0_30814 = Jmax(num(get(b_30813, NM(64), SITE(37950))), num(S03_30797)); double a1_30815 = Jmin(num(get(b_30813, NM(65), SITE(37951))), num(S110_30798));
if (((a1_30815 - a0_30814) < 0.05)) {
continue;
}
Value X_30816 = listed({Value(a0_30814)});
{ Value s2_30819 = Value((std::ceil(((a0_30814 + 0.5) / num(step4_30795))) * num(step4_30795)));
for (; less(s2_30819, Value((a1_30815 - 0.5)), 0); (void)(s2_30819 = add(s2_30819, step4_30795))) {
(void)({ const Value t61638 = X_30816; ({ const Value t61639[] = {s2_30819}; invoke(t61638, NM(5), SITE(37952), t61639, uint32_t(1)); }); });
} }
(void)({ const Value t61640 = X_30816; ({ const Value t61641[] = {Value(a1_30815)}; invoke(t61640, NM(5), SITE(37953), t61641, uint32_t(1)); }); });
double deep4_30817 = (less(get(b_30813, NM(11), SITE(37954)), Value(200.0), 1) ? 2.3 : 1.75);
{ double i_30820 = 0.0;
for (; ({ double t61643 = (i_30820 + 1.0); less(Value(t61643), lengthOf(X_30816, SITE(37955)), 0); }); (i_30820 = (i_30820 + 1.0))) {
{
Value p_30821 = f3654(element(X_30816, i_30820), C4_30799, sc_30790, out8_30794); Value q2_30822 = f3654(element(X_30816, (i_30820 + 1.0)), C4_30799, sc_30790, out8_30794);
for (Walk t61644(listed({Value((-1.0)), Value(1.0)})); t61644.next();) { Value side7_30829 = t61644.now();
{
double s__30831 = (less(side7_30829, Value(0.0), 0) ? 0.92 : 0.84);
(void)({ Value t61646 = f3658(0.02, side7_30829); Value t61647 = f3658(0.02, side7_30829); f3657(t61646, 0.0, t61647, 0.17, ({ const Value t61645[] = {G.CONCRETE2_3105, Value(0.8)}; call(G.dim4_3109, undefined, t61645, uint32_t(2)); }), R3_30801, p_30821, q2_30822, at__30793, L2_30791); });
(void)({ Value t61651 = f3658(0.02, side7_30829); Value t61652 = f3658(0.55, side7_30829); f3657(t61651, 0.17, t61652, 0.17, ({ const Value t61648 = sc_30790; ({ const Value t61649[] = {({ const Value t61650[] = {G.CONCRETE2_3105, Value(1.1)}; call(G.dim4_3109, undefined, t61650, uint32_t(2)); }), Value(0.9)}; invoke(t61648, NM(253), SITE(37956), t61649, uint32_t(2)); }); }), R3_30801, p_30821, q2_30822, at__30793, L2_30791); });
(void)({ Value t61654 = f3658(0.55, side7_30829); Value t61655 = f3658(0.55, side7_30829); f3657(t61654, 0.17, t61655, (-0.5), ({ const Value t61653[] = {G.CONCRETE2_3105, Value(s__30831)}; call(G.dim4_3109, undefined, t61653, uint32_t(2)); }), R3_30801, p_30821, q2_30822, at__30793, L2_30791); });
(void)({ Value t61657 = f3658(0.55, side7_30829); Value t61658 = f3658((-1.1), side7_30829); f3657(t61657, (-0.5), t61658, (-0.72), ({ const Value t61656[] = {G.CONCRETE2_3105, Value(0.42)}; call(G.dim4_3109, undefined, t61656, uint32_t(2)); }), R3_30801, p_30821, q2_30822, at__30793, L2_30791); });
(void)({ Value t61660 = f3658((-1.1), side7_30829); Value t61661 = f3658((-1.1), side7_30829); f3657(t61660, (-0.72), t61661, (-deep4_30817), ({ const Value t61659[] = {G.CONCRETE2_3105, Value((0.68 * s__30831))}; call(G.dim4_3109, undefined, t61659, uint32_t(2)); }), R3_30801, p_30821, q2_30822, at__30793, L2_30791); });

(void)f3660(0.24, 0.82, 0.94, ({ const Value t61662[] = {G.STEEL5_3106, Value(0.86)}; call(G.dim4_3109, undefined, t61662, uint32_t(2)); }), L2_30791, R3_30801, p_30821, q2_30822, side7_30829, at__30793);
(void)f3660(0.24, 0.94, 1.1, G.STEEL5_3106, L2_30791, R3_30801, p_30821, q2_30822, side7_30829, at__30793);
(void)f3660(0.24, 1.1, 1.13, listed({Value(196.0), Value(200.0), Value(202.0)}), L2_30791, R3_30801, p_30821, q2_30822, side7_30829, at__30793);
(void)f3660(0.26, 0.48, 0.56, ({ const Value t61663[] = {G.STEEL5_3106, Value(0.84)}; call(G.dim4_3109, undefined, t61663, uint32_t(2)); }), L2_30791, R3_30801, p_30821, q2_30822, side7_30829, at__30793);
}
}
(void)({ Value t61665 = f3655(p_30821, Value(((-num(get(p_30821, NM(1646), SITE(37957)))) + 1.1)), Value((-deep4_30817)), at__30793); Value t61666 = f3655(p_30821, Value((num(get(p_30821, NM(1650), SITE(37958))) - 1.1)), Value((-deep4_30817)), at__30793); Value t61667 = f3655(q2_30822, Value((num(get(q2_30822, NM(1650), SITE(37959))) - 1.1)), Value((-deep4_30817)), at__30793); Value t61668 = f3655(q2_30822, Value(((-num(get(q2_30822, NM(1646), SITE(37960)))) + 1.1)), Value((-deep4_30817)), at__30793); f3656(t61665, t61666, t61667, t61668, ({ const Value t61664[] = {G.CONCRETE2_3105, Value(0.36)}; call(G.dim4_3109, undefined, t61664, uint32_t(2)); }), L2_30791); });
}
} }
{ double s2_30839 = (std::ceil((a0_30814 / 4.0)) * 4.0);
for (; (s2_30839 < a1_30815); (void)(s2_30839 = (s2_30839 + 4.0))) {
{
Value p_30840 = f3654(Value(s2_30839), C4_30799, sc_30790, out8_30794);
for (Walk t61670(listed({Value((-1.0)), Value(1.0)})); t61670.next();) { Value side7_30841 = t61670.now();
(void)({ const Value t61671 = sc_30790; ({ const Value t61672[] = {L2_30791, p_30840, at__30793, Value((num(side7_30841) * num(add((less(side7_30841, Value(0.0), 0) ? get(p_30840, NM(1646), SITE(37961)) : get(p_30840, NM(1650), SITE(37962))), Value(0.32))))), Value(0.1), Value(0.94), Value(0.1), G.POLE2_3107, Value(0.17)}; invoke(t61671, NM(861), SITE(37963), t61672, uint32_t(9)); }); });
}
}
} }
double n3_30818 = Jmax(1.0, Jround(({ Value t61673 = get(b_30813, NM(11), SITE(37964)); (num(t61673) / G.SPAN2_3110); })));
{ double i_30842 = 1.0;
for (; (i_30842 < n3_30818); (i_30842 = (i_30842 + 1.0))) {
{
Value s2_30843 = ({ Value t61676 = get(b_30813, NM(64), SITE(37965)); add(t61676, Value((({ Value t61675 = get(b_30813, NM(11), SITE(37966)); (num(t61675) * i_30842); }) / n3_30818))); });
if ((less(s2_30843, S03_30797, 0) || less(s2_30843, S110_30798, 3))) {
continue;
}
(void)f3661(sc_30790, L2_30791, F6_30800, R3_30801, b_30813, s2_30843, deep4_30817, out8_30794);
}
} }
for (Walk t61677(listed({listed({get(b_30813, NM(64), SITE(37967)), Value(1.0)}), listed({get(b_30813, NM(65), SITE(37968)), Value((-1.0))})})); t61677.next();) { const Value t61678 = listOf(t61677.now()); Value m3_30844 = element(t61678, 0.0); Value dir_30845 = element(t61678, 1.0);
if ((((less(m3_30844, Value((num(S03_30797) - 2.1)), 3) && less(m3_30844, add(S110_30798, Value(2.1)), 0)) && less(add(m3_30844, Value((num(dir_30845) * 2.0))), S03_30797, 3)) && less(add(m3_30844, Value((num(dir_30845) * 2.0))), S110_30798, 0))) {
{
Value p_30846 = f3654(add(m3_30844, Value((num(dir_30845) * 2.0))), C4_30799, sc_30790, out8_30794); Value g_30847 = f3654(Value((num(m3_30844) - (num(dir_30845) * 0.6))), C4_30799, sc_30790, out8_30794); double l_30848 = ((-num(get(p_30846, NM(1646), SITE(37969)))) - 0.55); Value r_30849 = add(get(p_30846, NM(1650), SITE(37970)), Value(0.55)); double D9_30850 = ((-G.HEAD2_3111) - 1.0);
(void)({ Value t61680 = f3655(p_30846, Value(l_30848), Value(D9_30850), at__30793); Value t61681 = f3655(p_30846, r_30849, Value(D9_30850), at__30793); Value t61682 = f3655(p_30846, r_30849, Value((-0.5)), at__30793); Value t61683 = f3655(p_30846, Value(l_30848), Value((-0.5)), at__30793); f3656(t61680, t61681, t61682, t61683, ({ const Value t61679[] = {G.CONCRETE2_3105, Value(0.72)}; call(G.dim4_3109, undefined, t61679, uint32_t(2)); }), L2_30791); });
for (Walk t61684(listed({listed({Value(l_30848), Value(0.9)}), listed({r_30849, Value(0.8)})})); t61684.next();) { const Value t61685 = listOf(t61684.now()); Value o_30851 = element(t61685, 0.0); Value k_30852 = element(t61685, 1.0);
(void)({ Value t61687 = f3655(g_30847, o_30851, Value(D9_30850), at__30793); Value t61688 = f3655(p_30846, o_30851, Value(D9_30850), at__30793); Value t61689 = f3655(p_30846, o_30851, Value(0.17), at__30793); Value t61690 = f3655(g_30847, o_30851, Value(0.17), at__30793); f3656(t61687, t61688, t61689, t61690, ({ const Value t61686[] = {G.CONCRETE2_3105, k_30852}; call(G.dim4_3109, undefined, t61686, uint32_t(2)); }), L2_30791); });
}
}
}
}
}
}
return undefined;
}
// function 98800
Value w3694(const Call& c) { (void)c;   const Value c2_30990 = c.fn->held_()[0];  const Value t61945 = listOf(c[0]); Value x_31072 = element(t61945, 0.0); Value y_31073 = element(t61945, 1.0); Value i_31074 = c[1]; 
return (truthy(i_31074) ? ({ const Value t61946 = c2_30990; ({ const Value t61947[] = {x_31072, y_31073}; invoke(t61946, NM(147), SITE(38123), t61947, uint32_t(2)); }); }) : ({ const Value t61948 = c2_30990; ({ const Value t61949[] = {x_31072, y_31073}; invoke(t61948, NM(148), SITE(38124), t61949, uint32_t(2)); }); }));
}
// function 99764
Value w3707(const Call& c) { Globals& G = *now_; (void)c;   Box* i_31157 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double e_31155 = num(c.fn->held_()[1]);  Value k_31158 = restArgs(c, 0); 
return ({ Arr* t62151 = array(3); t62151->push(i_31157->v); t62151->push(Value((640.0 + e_31155))); spread(t62151, k_31158); const Value t62151r = call(G.hash_29, undefined, t62151->a, uint32_t(t62151->n)); keep(t62151); t62151r; });
}
// frost 100156
Value f3753(Value q2_31485, Value sc_31452) { 
return ({ const Value t62812 = sc_31452; ({ const Value t62813[] = {q2_31485}; invoke(t62812, NM(253), SITE(38503), t62813, uint32_t(1)); }); });
}
// function 100158
Value w3754(const Call& c) { (void)c;     Value v_31495 = c[0]; 
return Value((num(v_31495) * 0.74));
}
// function 102376
Value w3845(const Call& c) { (void)c;     Value a2_32004 = c[0]; Value b_32005 = c[1]; 
return Value((num(a2_32004) - num(b_32005)));
}
// sheet 102783
Value w3909(const Call& c) { (void)c;   const Value f3_32287 = c.fn->held_()[0]; const Value lots_32315 = c.fn->held_()[1]; const Value out8_32283 = c.fn->held_()[2]; const Value X_32306 = c.fn->held_()[3]; const Value ex_32312 = c.fn->held_()[4]; const Value eb_32313 = c.fn->held_()[5]; const Value Z6_32307 = c.fn->held_()[6]; const Value swim2_32286 = c.fn->held_()[7]; const Value i_32282 = c.fn->held_()[8]; const double lat2_32304 = num(c.fn->held_()[9]); const Value sc_32281 = c.fn->held_()[10]; const Value sg_32289 = c.fn->held_()[11]; const double cs2_32298 = num(c.fn->held_()[12]); const double sn_32299 = num(c.fn->held_()[13]);  Value x_32362 = c[0]; Value b_32363 = c[1]; Value low9_32364 = c[2]; 
Value q3_32365 = f3905(x_32362, b_32363, X_32306, ex_32312, eb_32313, Z6_32307);
Value y_32366 = Value(0.0);
if (truthy(low9_32364)) {
(void)(y_32366 = f3904(x_32362, b_32363, swim2_32286, i_32282, lat2_32304, sc_32281, out8_32283, sg_32289, cs2_32298, sn_32299));
} else {
{
Value s2_32367 = null;
for (Walk t64384(get(f3_32287, NM(168), SITE(40021))); t64384.next();) { Value e_32368 = t64384.now();
if (((less(x_32362, Value((num(get(e_32368, NM(304), SITE(40022))) - 1.0)), 1) && less(x_32362, add(get(e_32368, NM(610), SITE(40023)), Value(1.0)), 0)) && !truthy(({ const Value t64386 = s2_32367; !truthy(t64386) ? t64386 : Value(({ Value t64385 = get(s2_32367, NM(612), SITE(40024)); less(t64385, get(e_32368, NM(612), SITE(40025)), 1); })); })))) {
(void)(s2_32367 = e_32368);
}
}
(void)(y_32366 = ({ const Value t64393 = ({ const Value t64392 = s2_32367; !truthy(t64392) ? t64392 : ({ Value t64388; t64388 = ({ const Value t64391 = ({ const Value t64389 = lots_32315; ({ const Value t64390[] = {get(s2_32367, NM(1691), SITE(40026))}; invoke(t64389, NM(159), SITE(40027), t64390, uint32_t(1)); }); }); if (t64391.none()) goto L64387; element(t64391, 2.0); }); L64387: t64388; }); }); truthy(t64393) ? t64393 : f3904(x_32362, b_32363, swim2_32286, i_32282, lat2_32304, sc_32281, out8_32283, sg_32289, cs2_32298, sn_32299); }));
}
}
return listed({element(q3_32365, 0.0), Value(({ Value t64394 = y_32366; (num(t64394) - num(get(out8_32283, NM(33), SITE(40028)))); })), element(q3_32365, 1.0)});
}
// T4 102864
double f3929(Value y_32479, Value c2_32471) { 
return ({ double t64507 = (num(get(c2_32471, NM(612), SITE(40142))) - num(y_32479)); (t64507 / ({ Value t64506 = get(c2_32471, NM(612), SITE(40143)); (num(t64506) - num(get(c2_32471, NM(611), SITE(40144)))); })); });
}
// meet 103488
Value f3948(Value w_32627, Value m3_32628) { Globals& G = *now_; 
Value o_32629 = ({ const Value t64826 = global(NM(2), SITE(40339)); ({ const Value t64827[] = {w_32627}; invoke(t64826, NM(1466), SITE(40340), t64827, uint32_t(1)); }); }); Value H0_32630 = ({ const Value t64828 = w_32627; ({ const Value t64829[] = {get(m3_32628, NM(64), SITE(40341))}; invoke(t64828, NM(344), SITE(40342), t64829, uint32_t(1)); }); }); Value a0_32631 = ({ const Value t64830 = w_32627; ({ const Value t64831[] = {get(m3_32628, NM(64), SITE(40343))}; invoke(t64830, NM(390), SITE(40344), t64831, uint32_t(1)); }); }); Value height_32633 = Value(function(w3950, "height", 1, {H0_32630, w_32627, m3_32628}, 2));
(void)({ const Value t64833 = m3_32628; Value t64832 = get(t64833, NM(1702), SITE(40345)); if (!truthy(t64832)) { t64832 = ({ const Value t64834[] = {w_32627}; call(G.idOf2_3141, undefined, t64834, uint32_t(1)); }); set(t64833, NM(1702), t64832, SITE(40346)); } t64832; });
return ({ const Value t64835 = global(NM(2), SITE(40347)); ({ const Value t64836[] = {o_32629, made(SHAPE(598), {m3_32628, ({ Value t64837 = G.SITES_3136; element(t64837, get(m3_32628, NM(1702), SITE(40348))); }), a0_32631, height_32633, Value(function(w3951, "heading", 0, {a0_32631}, 2)), Value(function(w3952, "across", 0, {}, 2)), Value(function(w3953, "z", 2, {}, 2)), Value(function(w3954, "lanes", 0, {}, 2)), Value(function(w3955, "lanesEach", 0, {}, 2)), Value(function(w3956, "blind", 0, {}, 2)), Value(function(w3957, "made", 0, {}, 2)), Value(function(w3958, "wires", 0, {}, 2)), Value(function(w3959, "list", 3, {w_32627}, 2)), null, null, Value(function(w3960, "at", 2, {w_32627, height_32633, a0_32631, H0_32630, m3_32628}, 0))})}; invoke(t64835, NM(406), SITE(40349), t64836, uint32_t(2)); }); });
}
Value w3948(const Call& c) { (void)c;  return Value(f3948(c[0], c[1])); }
// made 103505
Value w3957(const Call& c) { (void)c;      
return TX(15);
}
// disc 103681
Value f3972(double X_32724, Value o_32725, Value y_32726, double r_32727, Value c2_32728, Value L2_32647, Value out8_32648, Value cache2_32653, Value sc_32646, Value S03_32650) { 
{ double i_32729 = 0.0;
for (; (i_32729 < 6.0); (i_32729 = (i_32729 + 1.0))) {
{
double t_32730 = ((i_32729 * M_PI) / 3.0); double u_32731 = (t_32730 + (M_PI / 3.0));
(void)({ const Value t65127 = L2_32647; ({ const Value t65128[] = {f3973(t_32730, 1.0, X_32724, o_32725, r_32727, y_32726, out8_32648, cache2_32653, sc_32646, S03_32650), f3973(u_32731, 1.0, X_32724, o_32725, r_32727, y_32726, out8_32648, cache2_32653, sc_32646, S03_32650), f3973(u_32731, 0.02, X_32724, o_32725, r_32727, y_32726, out8_32648, cache2_32653, sc_32646, S03_32650), f3973(t_32730, 0.02, X_32724, o_32725, r_32727, y_32726, out8_32648, cache2_32653, sc_32646, S03_32650), c2_32728, Value(2.0)}; invoke(t65127, NM(1605), SITE(40448), t65128, uint32_t(6)); }); });
}
} }
return undefined;
}
// quad2 104115
Value f4034(Value x_33176, Value ya_33177, Value y_33178, Value za_33179, Value col_33180, Value L2_33140, Value at14_33141, Value a2_33172, Value b_33173) { 
return ({ const Value t65706 = L2_33140; ({ const Value t65707[] = {({ const Value t65708[] = {a2_33172, ({ const Value t65709[] = {a2_33172}; call(x_33176, undefined, t65709, uint32_t(1)); }), ({ Value t65711 = get(a2_33172, NM(186), SITE(40866)); add(t65711, ({ const Value t65710[] = {get(a2_33172, NM(64), SITE(40867))}; call(ya_33177, undefined, t65710, uint32_t(1)); })); })}; call(at14_33141, undefined, t65708, uint32_t(3)); }), ({ const Value t65712[] = {b_33173, ({ const Value t65713[] = {b_33173}; call(x_33176, undefined, t65713, uint32_t(1)); }), ({ Value t65715 = get(b_33173, NM(186), SITE(40868)); add(t65715, ({ const Value t65714[] = {get(b_33173, NM(64), SITE(40869))}; call(ya_33177, undefined, t65714, uint32_t(1)); })); })}; call(at14_33141, undefined, t65712, uint32_t(3)); }), ({ const Value t65716[] = {b_33173, ({ const Value t65717[] = {b_33173}; call(za_33179, undefined, t65717, uint32_t(1)); }), ({ Value t65719 = get(b_33173, NM(186), SITE(40870)); add(t65719, ({ const Value t65718[] = {get(b_33173, NM(64), SITE(40871))}; call(y_33178, undefined, t65718, uint32_t(1)); })); })}; call(at14_33141, undefined, t65716, uint32_t(3)); }), ({ const Value t65720[] = {a2_33172, ({ const Value t65721[] = {a2_33172}; call(za_33179, undefined, t65721, uint32_t(1)); }), ({ Value t65723 = get(a2_33172, NM(186), SITE(40872)); add(t65723, ({ const Value t65722[] = {get(a2_33172, NM(64), SITE(40873))}; call(y_33178, undefined, t65722, uint32_t(1)); })); })}; call(at14_33141, undefined, t65720, uint32_t(3)); }), col_33180, Value(3.0)}; invoke(t65706, NM(1605), SITE(40874), t65707, uint32_t(6)); }); });
}
// spot6 104251
Value f4066(double X_33344, Value z_33345, Value side7_33346, Value sc_33294, Value out8_33298) { 
Value p_33347 = ({ const Value t65973 = sc_33294; ({ const Value t65974[] = {Value(X_33344), out8_33298}; invoke(t65973, NM(156), SITE(41034), t65974, uint32_t(2)); }); }); double o_33348 = (less(side7_33346, Value(0.0), 0) ? (num(z_33345) - 30.0) : (num(add(get(p_33347, NM(1647), SITE(41035)), z_33345)) - 47.5));
return made(SHAPE(612), {p_33347, Value(o_33348), ({ const Value t65975 = sc_33294; ({ const Value t65976[] = {p_33347, side7_33346, Value(o_33348), Value(X_33344)}; invoke(t65975, NM(1147), SITE(41036), t65976, uint32_t(4)); }); }), Value(function(w4067, "e", 1, {p_33347, side7_33346, Value(o_33348), out8_33298}, 2))});
}
// W8 104259
Value f4069(Value p_33359, Value z_33360, Value S03_33303) { 
return listed({Value((num(({ double t65981 = Jmod(num(S03_33303), 4000.0); add(Value(t65981), get(p_33359, NM(64), SITE(41043))); })) - num(S03_33303))), z_33360});
}
// seams 106339
Value w4080(const Call& c) { Globals& G = *now_; (void)c;     const Value t66011 = c[0]; needObject(t66011); Value W8_33441 = get(t66011, NM(747), SITE(41055)); Value X_33442 = get(t66011, NM(90), SITE(41056)); Value plan8_33443 = get(t66011, NM(424), SITE(41057)); Value len_33444 = get(t66011, NM(11), SITE(41058)); Value from3_33445 = get(t66011, NM(80), SITE(41059)); Value base9_33446 = get(t66011, NM(67), SITE(41060)); Value roof4_33447 = get(t66011, NM(217), SITE(41061)); Value belt2_33448 = get(t66011, NM(636), SITE(41062)); Value corner4_33449 = get(t66011, NM(1734), SITE(41063)); 
double N8_33450 = (std::ceil((num(roof4_33447) - num(base9_33446))) + 1.0); double reach6_33452 = (num(len_33444) * 0.22); Value turn4_33453 = ({ const Value t66012 = listed({Value(1.0), Value((-1.0))}); ({ const Value t66013[] = {Value(function(w4082, "", 1, {Value(reach6_33452), plan8_33443, from3_33445, len_33444}, 2))}; invoke(t66012, NM(41), SITE(41064), t66013, uint32_t(1)); }); });
Value ys_33455 = ({ const Value t66014 = global(NM(136), SITE(41065)); ({ const Value t66015[] = {made(SHAPE(10), {Value(N8_33450)}), Value(function(w4084, "", 2, {base9_33446}, 2))}; invoke(t66014, NM(80), SITE(41066), t66015, uint32_t(2)); }); }); Value rear2_33456 = ({ const Value t66016[] = {({ const Value t66017 = ys_33455; ({ const Value t66018[] = {Value(function(w4085, "", 1, {corner4_33449, from3_33445, len_33444, turn4_33453, W8_33441, Value(reach6_33452), X_33442}, 2))}; invoke(t66017, NM(41), SITE(41067), t66018, uint32_t(1)); }); }), Value(1.0)}; call(G.blur2_3401, undefined, t66016, uint32_t(2)); }); Value front6_33457 = ({ const Value t66019[] = {({ const Value t66020 = ys_33455; ({ const Value t66021[] = {Value(function(w4086, "", 1, {from3_33445, len_33444, corner4_33449, turn4_33453, W8_33441, Value(reach6_33452), X_33442}, 2))}; invoke(t66020, NM(41), SITE(41068), t66021, uint32_t(1)); }); }), Value(1.0)}; call(G.blur2_3401, undefined, t66019, uint32_t(2)); });
Value top2_33458 = roof4_33447;
while ((({ Value t66022 = top2_33458; less(t66022, add(belt2_33448, Value(4.0)), 1); }) && (std::fabs(({ Value t66025 = ({ const Value t66023[] = {Value((num(top2_33458) - 1.0))}; call(W8_33441, undefined, t66023, uint32_t(1)); }); (num(t66025) - num(({ const Value t66024[] = {top2_33458}; call(W8_33441, undefined, t66024, uint32_t(1)); }))); })) > 3.8))) {
(top2_33458 = Value((num(top2_33458) - 1.0)));
}
return made(SHAPE(613), {Value(function(w4087, "rear", 1, {rear2_33456, base9_33446, Value(N8_33450)}, 2)), Value(function(w4088, "front", 1, {front6_33457, base9_33446, Value(N8_33450)}, 2)), Value((num(top2_33458) - 0.5))});
}
// function 106432
Value w4113(const Call& c) { (void)c;     Value v_33597 = c[0]; 
return v_33597;
}
// tone 106572
Value w4131(const Call& c) { (void)c;     Value q2_33734 = c[0]; 
return q2_33734;
}
// function 106587
Value w4142(const Call& c) { (void)c;      
return Value(0.0);
}
// wide 107061
Value w4237(const Call& c) { (void)c;   const Value X__34061 = c.fn->held_()[0]; const Value skin3_34062 = c.fn->held_()[1]; const Value W8_34040 = c.fn->held_()[2]; const Value E2_33818 = c.fn->held_()[3]; const Value len_33829 = c.fn->held_()[4];  Value y_34245 = c[0]; 
return f4214(y_34245, ({ const Value t67502 = skin3_34062; ({ const Value t67503[] = {y_34245}; invoke(t67502, NM(336), SITE(41844), t67503, uint32_t(1)); }); }), W8_34040, E2_33818, len_33829);
}
// function 107243
Value w4268(const Call& c) { (void)c;   const Value a2_34486 = c.fn->held_()[0];  Value v_34492 = c[0]; Value i_34493 = c[1]; 
return Value((num(v_34492) - num(element(a2_34486, i_34493))));
}
// lam 107409
Value w4300(const Call& c) { Globals& G = *now_; (void)c;     Value P14_34622 = c[0]; const Value t67692 = listOf(c[1]); Value a2_34623 = element(t67692, 0.0); Value b_34624 = element(t67692, 1.0); Value c2_34625 = element(t67692, 2.0); Value d_34626 = element(t67692, 3.0); Value parts3_34627 = c[2]; Value t67693 = c[3]; if (t67693.undef()) t67693 = Value(false); Value up6_34628 = t67693; Value t67694 = c[4]; if (t67694.undef()) t67694 = Value(1.2); Value r_34629 = t67694; Value t67695 = c[5]; if (t67695.undef()) t67695 = TX(1414); Value house7_34630 = t67695; 
(void)({ const Value t67696 = P14_34622; ({ const Value t67697[] = {({ Arr* t67698 = array(1); spread(t67698, ({ const Value t67699 = listed({a2_34623, b_34624, c2_34625, d_34626}); ({ const Value t67700[] = {Value(function(w4301, "", 1, {r_34629}, 2))}; invoke(t67699, NM(41), SITE(41927), t67700, uint32_t(1)); }); })); const Value t67698r = call(G.pp_3412, undefined, t67698->a, uint32_t(t67698->n)); keep(t67698); t67698r; }), house7_34630}; invoke(t67696, NM(76), SITE(41928), t67697, uint32_t(2)); }); });
(void)({ const Value t67701 = P14_34622; ({ const Value t67702[] = {({ Arr* t67703 = array(1); spread(t67703, ({ const Value t67704 = listed({a2_34623, b_34624, c2_34625, d_34626}); ({ const Value t67705[] = {Value(function(w4302, "", 1, {r_34629}, 2))}; invoke(t67704, NM(41), SITE(41929), t67705, uint32_t(1)); }); })); const Value t67703r = call(G.pp_3412, undefined, t67703->a, uint32_t(t67703->n)); keep(t67703); t67703r; }), Value(1.7), house7_34630, Value(1.0)}; invoke(t67701, NM(1753), SITE(41930), t67702, uint32_t(4)); }); });
Value l_34631 = ({ const Value t67708 = ({ const Value t67706 = parts3_34627; ({ const Value t67707[] = {TX(190)}; invoke(t67706, NM(45), SITE(41931), t67707, uint32_t(1)); }); }); ({ const Value t67709[] = {Value(function(w4303, "", 1, {}, 2))}; invoke(t67708, NM(41), SITE(41932), t67709, uint32_t(1)); }); }); Value all6_34632 = ({ const Value t67710 = l_34631; ({ const Value t67711[] = {Value(function(w4304, "", 2, {}, 2)), Value(0.0)}; invoke(t67710, NM(478), SITE(41933), t67711, uint32_t(2)); }); });
double t_34634 = 0.0;
for (Walk t67712(l_34631); t67712.next();) { const Value t67713 = listOf(t67712.now()); Value k_34642 = element(t67713, 0.0); Value n3_34643 = element(t67713, 1.0);
{
double t0_34644 = ({ double t67714 = t_34634; (t67714 + (truthy(t_34634) ? 0.012 : 0.0)); }); double t1_34645 = (t_34634 = ({ double t67715 = t_34634; (t67715 + (num(n3_34643) / num(all6_34632))); })); Value q2_34646 = (truthy(up6_34628) ? listed({f4305(0.0, t0_34644, a2_34623, b_34624, d_34626, c2_34625), f4305(1.0, t0_34644, a2_34623, b_34624, d_34626, c2_34625), f4305(1.0, t1_34645, a2_34623, b_34624, d_34626, c2_34625), f4305(0.0, t1_34645, a2_34623, b_34624, d_34626, c2_34625)}) : listed({f4305(t0_34644, 0.0, a2_34623, b_34624, d_34626, c2_34625), f4305(t1_34645, 0.0, a2_34623, b_34624, d_34626, c2_34625), f4305(t1_34645, 1.0, a2_34623, b_34624, d_34626, c2_34625), f4305(t0_34644, 1.0, a2_34623, b_34624, d_34626, c2_34625)})); Value e_34647 = ({ Arr* t67716 = array(1); spread(t67716, ({ const Value t67717 = q2_34646; ({ const Value t67718[] = {Value(function(w4306, "", 1, {r_34629}, 2))}; invoke(t67717, NM(41), SITE(41934), t67718, uint32_t(1)); }); })); const Value t67716r = call(G.pp_3412, undefined, t67716->a, uint32_t(t67716->n)); keep(t67716); t67716r; });
if (equal(k_34642, TX(1362))) {
continue;
}
(void)({ const Value t67719 = P14_34622; ({ const Value t67720[] = {k_34642, e_34647}; invoke(t67719, NM(225), SITE(41935), t67720, uint32_t(2)); }); });
if (truthy(({ const Value t67721[] = {P14_34622}; call(G.dim7_3422, undefined, t67721, uint32_t(1)); }))) {
{
double y02_34649 = num(({ const Value t67722 = global(NM(39), SITE(41936)); ({ Arr* t67723 = array(1); spread(t67723, ({ const Value t67724 = q2_34646; ({ const Value t67725[] = {Value(function(w4307, "", 1, {}, 2))}; invoke(t67724, NM(41), SITE(41937), t67725, uint32_t(1)); }); })); const Value t67723r = invoke(t67722, NM(259), SITE(41938), t67723->a, uint32_t(t67723->n)); keep(t67723); t67723r; }); })); double y12_34650 = num(({ const Value t67726 = global(NM(39), SITE(41939)); ({ Arr* t67727 = array(1); spread(t67727, ({ const Value t67728 = q2_34646; ({ const Value t67729[] = {Value(function(w4308, "", 1, {}, 2))}; invoke(t67728, NM(41), SITE(41940), t67729, uint32_t(1)); }); })); const Value t67727r = invoke(t67726, NM(260), SITE(41941), t67727->a, uint32_t(t67727->n)); keep(t67727); t67727r; }); }));
(void)({ const Value t67730 = P14_34622; ({ const Value t67731[] = {e_34647, Value(y02_34649), Value(y12_34650), listed({listed({Value(0.0), TX(1414), Value(0.32)}), listed({Value(0.45), TX(1414), Value(0.0)}), listed({Value(0.8), TX(1557), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.16)})})}; invoke(t67730, NM(1754), SITE(41942), t67731, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// function 125166
Value w4385(const Call& c) { Globals& G = *now_; (void)c;     const Value t68991 = listOf(c[0]); Value t_35053 = element(t68991, 1.0); 
return ({ const Value t68992[] = {Value(toStr(t_35053))}; call(G.widthOf_3779, undefined, t68992, uint32_t(1)); });
}
// bubble2 139550
Value f4507(Value x_35817, Value text2_35818, Value a2_35819, double top2_35820, Value w_35821, double alpha_35822, Value wide4_35823) { Globals& G = *now_; if (missing(alpha_35822)) alpha_35822 = 1.0; if (missing(wide4_35823)) wide4_35823 = Value(128.0); 
if (!(alpha_35822 > 0.01)) {
return undefined;
}
(void)({ const Value t70352 = ({ const Value t70351[] = {Value(12.0), Value(500.0)}; call(G.F_114, undefined, t70351, uint32_t(2)); }); set(x_35817, NM(48), t70352, SITE(43294)); t70352; });
Value words2_35824 = ({ const Value t70353 = text2_35818; ({ const Value t70354[] = {TX(190)}; invoke(t70353, NM(45), SITE(43295), t70354, uint32_t(1)); }); }); Value L2_35825 = listed({TX(26)});
for (Walk t70355(words2_35824); t70355.next();) { Value q2_35831 = t70355.now();
{
Value s2_35832 = (truthy(({ const Value t70358 = L2_35825; ({ const Value t70359[] = {Value((-1.0))}; invoke(t70358, NM(6), SITE(43297), t70359, uint32_t(1)); }); })) ? add(add(({ const Value t70356 = L2_35825; ({ const Value t70357[] = {Value((-1.0))}; invoke(t70356, NM(6), SITE(43296), t70357, uint32_t(1)); }); }), TX(190)), q2_35831) : q2_35831);
if (truthy(({ const bool t70364 = less(get(({ const Value t70360 = x_35817; ({ const Value t70361[] = {s2_35832}; invoke(t70360, NM(50), SITE(43298), t70361, uint32_t(1)); }); }), NM(51), SITE(43299)), wide4_35823, 1); !t70364 ? Value(t70364) : ({ const Value t70362 = L2_35825; ({ const Value t70363[] = {Value((-1.0))}; invoke(t70362, NM(6), SITE(43300), t70363, uint32_t(1)); }); }); }))) {
(void)({ const Value t70365 = L2_35825; ({ const Value t70366[] = {q2_35831}; invoke(t70365, NM(5), SITE(43301), t70366, uint32_t(1)); }); });
} else {
(void)({ const Value t70367 = s2_35832; put(L2_35825, Value((num(lengthOf(L2_35825, SITE(43302))) - 1.0)), t70367); t70367; });
}
}
}
double W8_35826 = num(add(({ const Value t70368 = global(NM(39), SITE(43303)); ({ Arr* t70369 = array(1); spread(t70369, ({ const Value t70370 = L2_35825; ({ const Value t70371[] = {Value(function(w4508, "", 1, {x_35817}, 2))}; invoke(t70370, NM(41), SITE(43304), t70371, uint32_t(1)); }); })); const Value t70369r = invoke(t70368, NM(260), SITE(43305), t70369->a, uint32_t(t70369->n)); keep(t70369); t70369r; }); }), Value(14.0))); double H6_35827 = ((num(lengthOf(L2_35825, SITE(43306))) * 14.0) + 8.0); Value l_35828 = ({ const Value t70372[] = {Value((num(a2_35819) - (W8_35826 * 0.5))), Value(4.0), Value(((num(w_35821) - W8_35826) - 4.0))}; call(G.clamp22_4218, undefined, t70372, uint32_t(3)); }); double y_35829 = Jmax(3.0, ((top2_35820 - H6_35827) - 7.0)); Value p_35830 = ({ const Value t70373[] = {a2_35819, add(l_35828, Value(10.0)), Value((num(add(l_35828, Value(W8_35826))) - 10.0))}; call(G.clamp22_4218, undefined, t70373, uint32_t(3)); });
(void)({ const Value t70374 = x_35817; invoke(t70374, NM(54), SITE(43307), nullptr, uint32_t(0)); });
(void)({ const double t70375 = alpha_35822; set(x_35817, NM(163), Value(t70375), SITE(43308)); t70375; });
(void)({ const Value t70376 = TX(2565); set(x_35817, NM(49), t70376, SITE(43309)); t70376; });
(void)({ const Value t70377 = G.INK8_4221; set(x_35817, NM(140), t70377, SITE(43310)); t70377; });
(void)({ const double t70378 = 1.2; set(x_35817, NM(144), Value(t70378), SITE(43311)); t70378; });
(void)({ const Value t70379 = x_35817; invoke(t70379, NM(141), SITE(43312), nullptr, uint32_t(0)); });
(void)({ const Value t70380 = x_35817; ({ const Value t70381[] = {l_35828, Value(y_35829), Value(W8_35826), Value(H6_35827), Value(6.0)}; invoke(t70380, NM(1486), SITE(43313), t70381, uint32_t(5)); }); });
(void)({ const Value t70382 = x_35817; invoke(t70382, NM(145), SITE(43314), nullptr, uint32_t(0)); });
(void)({ const Value t70383 = x_35817; invoke(t70383, NM(143), SITE(43315), nullptr, uint32_t(0)); });
(void)({ const Value t70384 = x_35817; invoke(t70384, NM(141), SITE(43316), nullptr, uint32_t(0)); });
(void)({ const Value t70385 = x_35817; ({ const Value t70386[] = {Value((num(p_35830) - 5.0)), Value(((y_35829 + H6_35827) - 0.6))}; invoke(t70385, NM(148), SITE(43317), t70386, uint32_t(2)); }); });
(void)({ const Value t70387 = x_35817; ({ const Value t70388[] = {p_35830, Value(((y_35829 + H6_35827) + 6.0))}; invoke(t70387, NM(147), SITE(43318), t70388, uint32_t(2)); }); });
(void)({ const Value t70389 = x_35817; ({ const Value t70390[] = {add(p_35830, Value(5.0)), Value(((y_35829 + H6_35827) - 0.6))}; invoke(t70389, NM(147), SITE(43319), t70390, uint32_t(2)); }); });
(void)({ const Value t70391 = x_35817; invoke(t70391, NM(143), SITE(43320), nullptr, uint32_t(0)); });
(void)({ const Value t70392 = x_35817; invoke(t70392, NM(141), SITE(43321), nullptr, uint32_t(0)); });
(void)({ const Value t70393 = x_35817; ({ const Value t70394[] = {Value((num(p_35830) - 5.0)), Value((y_35829 + H6_35827))}; invoke(t70393, NM(148), SITE(43322), t70394, uint32_t(2)); }); });
(void)({ const Value t70395 = x_35817; ({ const Value t70396[] = {p_35830, Value(((y_35829 + H6_35827) + 6.0))}; invoke(t70395, NM(147), SITE(43323), t70396, uint32_t(2)); }); });
(void)({ const Value t70397 = x_35817; ({ const Value t70398[] = {add(p_35830, Value(5.0)), Value((y_35829 + H6_35827))}; invoke(t70397, NM(147), SITE(43324), t70398, uint32_t(2)); }); });
(void)({ const Value t70399 = x_35817; invoke(t70399, NM(145), SITE(43325), nullptr, uint32_t(0)); });
(void)({ const Value t70400 = TX(2566); set(x_35817, NM(49), t70400, SITE(43326)); t70400; });
(void)({ const Value t70401 = TX(34); set(x_35817, NM(52), t70401, SITE(43327)); t70401; });
(void)({ const Value t70402 = L2_35825; ({ const Value t70403[] = {Value(function(w4509, "", 2, {x_35817, l_35828, Value(W8_35826), Value(y_35829)}, 2))}; invoke(t70402, NM(12), SITE(43328), t70403, uint32_t(1)); }); });
(void)({ const Value t70404 = x_35817; invoke(t70404, NM(61), SITE(43329), nullptr, uint32_t(0)); });
(void)({ const Value t70405 = TX(35); set(x_35817, NM(52), t70405, SITE(43330)); t70405; });
return listed({l_35828, Value(y_35829), Value(W8_35826), Value(H6_35827)});
}
// rest 143555
Value w4614(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_35968 = c.fn->held_()[0]; Box* own8_35943 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_35939 = c.fn->held_()[2]; Box* stamp3_35942 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_35937 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_35936 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value did_35993 = c.fn->held_()[6]; const Value hit2_35945 = c.fn->held_()[7]; Box* HANDS2_35931 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* show3_35971 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* note2_35935 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* carName2_35952 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* money2_35962 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* round53_35963 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* FAULTS2_35932 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* cap3_35960 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* the2_35954 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* canHave2_35970 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* bodily_35990 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* known4_35940 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sponsorOffers2_35972 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* OWNED2_35989 = reinterpret_cast<Box*>(c.fn->held_()[21].b);  Value s2_36271 = c[0]; Value id_36272 = c[1]; 
(void)({ const Value t71333[] = {s2_36271}; call(free4_35968, undefined, t71333, uint32_t(1)); });
Value c2_36273 = ({ const Value t71334[] = {s2_36271, id_36272}; call(own8_35943->v, undefined, t71334, uint32_t(2)); }); Value x_36274 = ({ const Value t71338 = ({ Value t71336; t71336 = ({ const Value t71337 = c2_36273; if (t71337.none()) goto L71335; get(t71337, NM(428), SITE(44290)); }); L71335: t71336; }); !truthy(t71338) ? t71338 : f4578(c2_36273); });
(void)({ const Value t71339[] = {({ const Value t71346 = ({ const Value t71342 = x_36274; !truthy(t71342) ? t71342 : Value(({ Value t71341 = get(c2_36273, NM(904), SITE(44291)); less(t71341, ({ const Value t71340[] = {s2_36271}; call(stamp3_35942->v, undefined, t71340, uint32_t(1)); }), 2); })); }); !truthy(t71346) ? t71346 : Value(!truthy(({ Value t71344; t71344 = ({ const Value t71345 = get(c2_36273, NM(1841), SITE(44292)); if (t71345.none()) goto L71343; get(t71345, NM(37), SITE(44293)); }); L71343: t71344; }))); }), TX(2655)}; call(need3_35939, undefined, t71339, uint32_t(2)); });
Value l_36275 = ({ const Value t71348 = get(({ Value t71347 = G.KITS_163; element(t71347, get(get(c2_36273, NM(428), SITE(44294)), NM(117), SITE(44295))); }), NM(602), SITE(44296)); ({ const Value t71349[] = {Value(function(w4615, "", 1, {c2_36273}, 2))}; invoke(t71348, NM(4), SITE(44297), t71349, uint32_t(1)); }); }); Value p_36276 = f4624(c2_36273, round53_35963, HANDS2_35931);
(void)({ const Value t71350[] = {s2_36271, get(p_36276, NM(457), SITE(44298))}; call(cash3_35937->v, undefined, t71350, uint32_t(2)); });
(void)({ const Value t71351[] = {s2_36271, Value((-num(get(p_36276, NM(457), SITE(44299))))), TX(2779)}; call(pay2_35936->v, undefined, t71351, uint32_t(3)); });
Value t_36277 = TX(26);
for (Walk t71352(l_36275); t71352.next();) { Value x2_36279 = t71352.now();
(void)(t_36277 = ({ Value t71354 = get(x2_36279, NM(1), SITE(44300)); f4529(s2_36271, c2_36273, t71354, ({ const Value t71353[] = {s2_36271, get(get(HANDS2_35931->v, NM(1906), SITE(44301)), NM(1901), SITE(44302))}; call(hit2_35945, undefined, t71353, uint32_t(2)); }), TX(2732), FAULTS2_35932, cap3_35960, the2_35954, canHave2_35970, bodily_35990, known4_35940, stamp3_35942, sponsorOffers2_35972, OWNED2_35989); }));
}
(void)({ const Value t71357 = ({ Value t71356 = ({ const Value t71355[] = {s2_36271}; call(stamp3_35942->v, undefined, t71355, uint32_t(1)); }); add(t71356, get(p_36276, NM(1890), SITE(44303))); }); set(c2_36273, NM(904), t71357, SITE(44304)); t71357; });
(void)({ const Value t71358 = listed({TX(2732), get(c2_36273, NM(904), SITE(44305))}); set(c2_36273, NM(6), t71358, SITE(44306)); t71358; });
(void)({ const Value t71359 = glue({TX(2781), t_36277}); set(c2_36273, NM(1802), t71359, SITE(44307)); t71359; });
(void)({ const Value t71360[] = {s2_36271, TX(2732), get(({ Value t71361 = G.KITS_163; element(t71361, get(get(c2_36273, NM(428), SITE(44308)), NM(117), SITE(44309))); }), NM(32), SITE(44310)), TX(2782), ({ const Value t71364 = ({ const Value t71362 = l_36275; ({ const Value t71363[] = {Value(function(w4616, "", 1, {}, 2))}; invoke(t71362, NM(452), SITE(44311), t71363, uint32_t(1)); }); }); ({ const Value t71365[] = {Value(0.0), Value(8.0)}; invoke(t71364, NM(197), SITE(44312), t71365, uint32_t(2)); }); }), Value(14.0), Value(false)}; call(show3_35971->v, undefined, t71360, uint32_t(7)); });
(void)({ const Value t71366[] = {s2_36271, glue({TX(2783), ({ const Value t71367[] = {get(({ Value t71368 = G.KITS_163; element(t71368, get(get(c2_36273, NM(428), SITE(44313)), NM(117), SITE(44314))); }), NM(32), SITE(44315))}; call(carName2_35952->v, undefined, t71367, uint32_t(1)); }), TX(2784), ({ const Value t71369[] = {get(p_36276, NM(457), SITE(44316))}; call(money2_35962->v, undefined, t71369, uint32_t(1)); }), TX(2606), get(p_36276, NM(1890), SITE(44317)), TX(2785)})}; call(note2_35935->v, undefined, t71366, uint32_t(2)); });
return undefined;
}
// function 143616
Value w4625(const Call& c) { (void)c;   const Value c2_36301 = c.fn->held_()[0];  Value x_36303 = c[0]; 
return Value(!truthy(({ const Value t71447 = get(get(c2_36301, NM(428), SITE(44369)), NM(838), SITE(44370)); ({ const Value t71448[] = {get(x_36303, NM(1), SITE(44371))}; invoke(t71447, NM(249), SITE(44372), t71448, uint32_t(1)); }); })));
}
// function 144547
Value w4714(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36583 = c.fn->held_()[0];  Value i_36589 = c[0]; 
return Value(less(get(element(G.CARS4_4344, i_36589), NM(1874), SITE(45200)), t_36583, 2));
}
// finish 144742
Value f4739(Value s2_36681, Value car3_36682, Value what_36683, Value chance_36684, Value who4_36685) { Globals& G = *now_; 
Value c2_36686 = ({ Value t72632 = G.CARS4_4344; element(t72632, get(car3_36682, NM(92), SITE(45395))); }); Value f3_36687 = element(G.FAULTS_4360, what_36683); Value bad_36688 = ({ const Value t72633[] = {s2_36681, chance_36684}; call(G.hit_4340, undefined, t72633, uint32_t(2)); }); double top2_36689 = (truthy(bad_36688) ? 80.0 : 97.0);
Value t_36690 = TX(26);
Value g_36691 = ({ const Value t72639 = ({ Value t72635; t72635 = ({ const Value t72638 = ({ const Value t72636 = get(car3_36682, NM(1838), SITE(45396)); ({ const Value t72637[] = {Value(function(w4740, "", 1, {what_36683}, 2))}; invoke(t72636, NM(332), SITE(45397), t72637, uint32_t(1)); }); }); if (t72638.none()) goto L72634; get(t72638, NM(201), SITE(45398)); }); L72634: t72635; }); !t72639.none() ? t72639 : Value(1.0); });
if (truthy(({ const Value t72640 = listed({TX(2988), TX(2979), TX(2978)}); ({ const Value t72641[] = {what_36683}; invoke(t72640, NM(249), SITE(45399), t72641, uint32_t(1)); }); }))) {
(void)({ const double t72642 = 0.0; set(car3_36682, NM(1037), Value(t72642), SITE(45400)); t72642; });
}

if (truthy(f3_36687)) {
{
(void)({ const Value t72645 = ({ const Value t72643 = get(car3_36682, NM(1838), SITE(45401)); ({ const Value t72644[] = {Value(function(w4743, "", 1, {what_36683}, 2))}; invoke(t72643, NM(4), SITE(45402), t72644, uint32_t(1)); }); }); set(car3_36682, NM(1838), t72645, SITE(45403)); t72645; });
if (equal(what_36683, TX(2592))) {
(void)({ const double t72646 = top2_36689; set(car3_36682, NM(1845), Value(t72646), SITE(45404)); t72646; });
}
if (equal(what_36683, TX(1210))) {
(void)({ const double t72647 = top2_36689; set(car3_36682, NM(1847), Value(t72647), SITE(45405)); t72647; });
}
if (equal(what_36683, TX(2820))) {
(void)({ const double t72649 = Jround(({ Value t72648 = get(car3_36682, NM(1817), SITE(45406)); Jmax(num(t72648), (44.0 + (18.0 * num(g_36691)))); })); set(car3_36682, NM(1817), Value(t72649), SITE(45407)); t72649; });
}
(void)(t_36690 = glue({get(f3_36687, NM(18), SITE(45408)), TX(2989)}));
}
}
if (equal(what_36683, TX(2988))) {
{
(void)f4741(TX(2595), car3_36682);
(void)({ const double t72651 = Jround(({ Value t72650 = get(car3_36682, NM(1817), SITE(45409)); Jmax(num(t72650), (truthy(bad_36688) ? 66.0 : 80.0)); })); set(car3_36682, NM(1817), Value(t72651), SITE(45410)); t72651; });
if (!equal(get(c2_36686, NM(9), SITE(45411)), TX(1149))) {
(void)({ const double t72652 = Jmax(0.0, Jmin(num(get(car3_36682, NM(1479), SITE(45412))), 550.0)); set(car3_36682, NM(1479), Value(t72652), SITE(45413)); t72652; });
}
(void)(t_36690 = (equal(get(c2_36686, NM(9), SITE(45414)), TX(1149)) ? TX(2990) : TX(2991)));
}
}
if (equal(what_36683, TX(2979))) {
{
(void)f4741(TX(2595), car3_36682);
(void)({ const double t72653 = (truthy(bad_36688) ? 88.0 : 100.0); set(car3_36682, NM(1817), Value(t72653), SITE(45415)); t72653; });
(void)({ const double t72654 = (equal(get(c2_36686, NM(9), SITE(45416)), TX(1149)) ? 9999.0 : 0.0); set(car3_36682, NM(1479), Value(t72654), SITE(45417)); t72654; });
(void)({ const Value t72655 = null; set(car3_36682, NM(562), t72655, SITE(45418)); t72655; });
(void)(t_36690 = (equal(get(c2_36686, NM(9), SITE(45419)), TX(1149)) ? TX(2992) : TX(2993)));
}
}
if (equal(what_36683, TX(2978))) {
{
(void)f4741(TX(2595), car3_36682);
(void)eraseName(car3_36682, NM(1888));
(void)({ const Value t72656 = null; set(car3_36682, NM(562), t72656, SITE(45420)); t72656; });
(void)({ const double t72658 = Jround(num(({ const Value t72657[] = {s2_36681, Value(42.0), Value(78.0)}; call(G.between5_4339, undefined, t72657, uint32_t(3)); }))); set(car3_36682, NM(1817), Value(t72658), SITE(45421)); t72658; });
(void)({ const double t72659 = 9999.0; set(car3_36682, NM(1479), Value(t72659), SITE(45422)); t72659; });
if (truthy(({ const Value t72660[] = {s2_36681, Value(0.3)}; call(G.hit_4340, undefined, t72660, uint32_t(2)); }))) {
(void)({ const Value t72661 = get(car3_36682, NM(1838), SITE(45423)); ({ const Value t72662[] = {made(SHAPE(667), {({ const Value t72663[] = {s2_36681, (truthy(({ const Value t72664 = get(get(G.FAULTS_4360, NM(1756), SITE(45424)), NM(267), SITE(45425)); ({ const Value t72665[] = {({ const Value t72666[] = {get(car3_36682, NM(92), SITE(45426))}; call(G.engineOf_161, undefined, t72666, uint32_t(1)); })}; invoke(t72664, NM(249), SITE(45427), t72665, uint32_t(1)); }); })) ? listed({TX(2994), TX(2820)}) : listed({TX(2995), TX(2996), TX(753), TX(2820)}))}; call(G.pick4_4338, undefined, t72663, uint32_t(2)); }), Value(false)})}; invoke(t72661, NM(5), SITE(45428), t72662, uint32_t(1)); }); });
}
if (truthy(({ const Value t72667[] = {car3_36682, TX(2820)}; call(G.has6_4405, undefined, t72667, uint32_t(2)); }))) {
(void)({ const double t72668 = Jmin(num(get(car3_36682, NM(1817), SITE(45429))), 40.0); set(car3_36682, NM(1817), Value(t72668), SITE(45430)); t72668; });
}
(void)(t_36690 = TX(2997));
}
}
if (equal(what_36683, TX(242))) {
{
(void)f4741(TX(242), car3_36682);
(void)({ const double t72669 = top2_36689; set(car3_36682, NM(1837), Value(t72669), SITE(45431)); t72669; });
(void)(t_36690 = TX(2998));
}
}
if (equal(what_36683, TX(2572))) {
{
(void)f4741(TX(2756), car3_36682);
(void)({ const double t72670 = top2_36689; set(car3_36682, NM(1845), Value(t72670), SITE(45432)); t72670; });
(void)(t_36690 = TX(2999));
}
}
if (equal(what_36683, TX(2570))) {
{
(void)f4741(TX(2596), car3_36682);
(void)({ const double t72671 = top2_36689; set(car3_36682, NM(1847), Value(t72671), SITE(45433)); t72671; });
(void)(t_36690 = TX(3000));
}
}
if (equal(what_36683, TX(1436))) {
{
(void)({ const double t72674 = ({ Value t72673 = get(car3_36682, NM(32), SITE(45434)); Jmax(num(t72673), (truthy(({ const bool t72672 = equal(who4_36685, TX(2730)); t72672 ? Value(t72672) : bad_36688; })) ? 78.0 : 92.0)); }); set(car3_36682, NM(32), Value(t72674), SITE(45435)); t72674; });
(void)({ const Value t72677 = ({ const Value t72675 = get(car3_36682, NM(1838), SITE(45436)); ({ const Value t72676[] = {Value(function(w4744, "", 1, {}, 2))}; invoke(t72675, NM(4), SITE(45437), t72676, uint32_t(1)); }); }); set(car3_36682, NM(1838), t72677, SITE(45438)); t72677; });
(void)(t_36690 = TX(3001));
}
}
if (truthy(({ const Value t72678 = listed({TX(2988), TX(2979), TX(2978)}); ({ const Value t72679[] = {what_36683}; invoke(t72678, NM(249), SITE(45439), t72679, uint32_t(1)); }); }))) {
(void)({ const double t72680 = (equal(who4_36685, TX(2732)) ? 0.8 : ((equal(who4_36685, TX(2726)) && less(get(s2_36681, NM(1899), SITE(45440)), Value(70.0), 3)) ? 0.9 : 1.0)); set(car3_36682, NM(1846), Value(t72680), SITE(45441)); t72680; });
}
if (truthy(bad_36688)) {
(void)({ const Value t72681 = get(car3_36682, NM(1838), SITE(45442)); ({ const Value t72682[] = {made(SHAPE(667), {TX(3002), Value(false)})}; invoke(t72681, NM(5), SITE(45443), t72682, uint32_t(1)); }); });
}
(void)({ const Value t72683[] = {s2_36681, who4_36685, get(car3_36682, NM(92), SITE(45444)), ({ const Value t72687 = ({ Value t72685; t72685 = ({ const Value t72686 = element(G.JOBS_4487, what_36683); if (t72686.none()) goto L72684; get(t72686, NM(18), SITE(45445)); }); L72684: t72685; }); truthy(t72687) ? t72687 : get(f3_36687, NM(18), SITE(45446)); }), ({ const Value t72688 = element(G.BENCH2_4489, what_36683); truthy(t72688) ? t72688 : listed({TX(3003)}); }), Value((5.0 + (3.0 * num(({ const Value t72689 = listed({TX(2979), TX(2978), TX(242), TX(1436)}); ({ const Value t72690[] = {what_36683}; invoke(t72689, NM(249), SITE(45447), t72690, uint32_t(1)); }); }))))), bad_36688}; call(G.show2_4490, undefined, t72683, uint32_t(7)); });
return t_36690;
}
// page 147211
Value f4878(Value p_37116, Value m3_37117, Value o_37118) { Globals& G = *now_; if (missing(o_37118)) o_37118 = Value(object()); 
const Value t74515 = listOf(element(G.PAGES_4569, m3_37117)); Value i_37119 = element(t74515, 0.0); Value coat3_37120 = element(t74515, 1.0); Value words2_37121 = element(t74515, 2.0); Value A3_37122 = element(G.ART_1167, i_37119); double S37_37123 = ({ double t74516 = (0.33 / num(lengthOf(A3_37122, SITE(47337)))); Jmin(t74516, (0.17 / num(get(A3_37122, NM(344), SITE(47338))))); }); double W8_37124 = 0.374; double H6_37125 = 0.285; double x02_37126 = 0.023; double y02_37127 = 0.3;
(void)({ const Value t74517 = p_37116; ({ const Value t74518[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.62), TX(3424)}; invoke(t74517, NM(108), SITE(47339), t74518, uint32_t(5)); }); });
{ double n4_37131 = 0.0;
for (; (n4_37131 < 9.0); (n4_37131 = (n4_37131 + 1.0))) {
(void)({ const Value t74520 = p_37116; ({ const Value t74521[] = {Value((0.05 + (n4_37131 * 0.04))), Value(0.607), Value(0.006), TX(1618), Value(0.0)}; invoke(t74520, NM(94), SITE(47340), t74521, uint32_t(5)); }); });
} }
(void)({ const Value t74522 = p_37116; ({ const Value t74523[] = {Value(0.21), Value(0.632), Value(0.009), TX(1679)}; invoke(t74522, NM(94), SITE(47341), t74523, uint32_t(4)); }); });
(void)({ const Value t74524 = p_37116; ({ const Value t74525[] = {Value(x02_37126), Value(y02_37127), Value(W8_37124), Value(H6_37125), Value(function(w4879, "", 1, {A3_37122, Value(x02_37126), Value(W8_37124), Value(S37_37123), Value(y02_37127), Value(H6_37125), i_37119, coat3_37120, m3_37117}, 2))}; invoke(t74524, NM(262), SITE(47342), t74525, uint32_t(5)); }); });
(void)({ const Value t74526 = p_37116; ({ const Value t74527[] = {Value(x02_37126), Value(y02_37127), Value(W8_37124), Value(H6_37125), Value(0.0), TX(3425), Value(0.0), Value(0.003)}; invoke(t74526, NM(108), SITE(47343), t74527, uint32_t(8)); }); });
(void)({ const Value t74528 = p_37116; ({ const Value t74529[] = {add(TX(3426), ({ const Value t74530 = element(G.MONTHS_4568, m3_37117); invoke(t74530, NM(1542), SITE(47344), nullptr, uint32_t(0)); })), Value(0.21), Value(0.25), Value(0.046), TX(3427)}; invoke(t74528, NM(104), SITE(47345), t74529, uint32_t(5)); }); });
(void)({ const Value t74531 = p_37116; ({ const Value t74532[] = {words2_37121, Value(0.21), Value(0.222), Value(0.0235), TX(3428), TX(34), Value(500.0)}; invoke(t74531, NM(104), SITE(47346), t74532, uint32_t(7)); }); });
Value n3_37128 = element(G.DAYS_4570, m3_37117); double first3_37129 = Jmod(num(add(({ const Value t74535 = ({ const Value t74533[] = {({ const Value t74534 = get(o_37118, NM(374), SITE(47347)); truthy(t74534) ? t74534 : Value(2026.0); }), m3_37117, Value(1.0)}; construct(global(NM(491), SITE(47348)), t74533, uint32_t(3)); }); invoke(t74535, NM(2060), SITE(47349), nullptr, uint32_t(0)); }), Value(6.0))), 7.0); Value t_37130 = ({ const Value t74536 = get(o_37118, NM(231), SITE(47350)); truthy(t74536) ? t74536 : Value(12.0); });
{ double d_37185 = 1.0;
for (; less(Value(d_37185), n3_37128, 2); (d_37185 = (d_37185 + 1.0))) {
{
double q2_37186 = ((d_37185 + first3_37129) - 1.0); double a2_37187 = (0.057 + (Jmod(q2_37186, 7.0) * 0.051)); double b_37188 = (0.178 - (double(i32((q2_37186 / 7.0)) | i32(0.0)) * 0.029));
(void)({ const Value t74538 = p_37116; ({ const Value t74539[] = {Value(toStr(Value(d_37185))), Value(a2_37187), Value(b_37188), Value(0.022), ((Jmod(q2_37186, 7.0) == 6.0) ? TX(3429) : TX(3430)), TX(34), Value(600.0)}; invoke(t74538, NM(104), SITE(47351), t74539, uint32_t(7)); }); });
if (less(Value(d_37185), t_37130, 0)) {
(void)({ const Value t74540 = p_37116; ({ const Value t74541[] = {listed({listed({Value((a2_37187 - 0.012)), Value((b_37188 - 0.001))}), listed({Value((a2_37187 + 0.012)), Value((b_37188 + 0.016))})}), TX(3431), Value(0.0025)}; invoke(t74540, NM(168), SITE(47352), t74541, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 147216
Value w4879(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_37122 = c.fn->held_()[0]; const double x02_37126 = num(c.fn->held_()[1]); const double W8_37124 = num(c.fn->held_()[2]); const double S37_37123 = num(c.fn->held_()[3]); const double y02_37127 = num(c.fn->held_()[4]); const double H6_37125 = num(c.fn->held_()[5]); const Value i_37119 = c.fn->held_()[6]; const Value coat3_37120 = c.fn->held_()[7]; const Value m3_37117 = c.fn->held_()[8];  Value p2_37132 = c[0]; 
double mid6_37133 = (num(({ Value t74542 = get(A3_37122, NM(514), SITE(47353)); add(t74542, get(A3_37122, NM(512), SITE(47354))); })) / 2.0); double at14_37134 = ((x02_37126 + (W8_37124 / 2.0)) - (mid6_37133 * S37_37123)); double g_37135 = (y02_37127 + 0.052);
if (equal(m3_37117, Value(0.0))) {
{
(void)f4880(TX(3432), TX(3433), p2_37132, x02_37126, y02_37127, W8_37124, H6_37125);
(void)({ const Value t74543 = p2_37132; ({ const Value t74544[] = {glue({TX(1625), Value(x02_37126), TX(190), Value((y02_37127 + 0.15)), TX(3434), Value((y02_37127 + 0.21)), TX(3435), Value((y02_37127 + 0.17)), TX(3436), Value((y02_37127 + 0.23)), TX(3437), Value((y02_37127 + 0.18)), TX(3438), Value((y02_37127 + 0.22)), TX(1604), Value(y02_37127), TX(1875), Value(x02_37126), TX(3439)}), TX(3440), Value(0.0)}; invoke(t74543, NM(766), SITE(47355), t74544, uint32_t(3)); }); });
(void)f4882(undefined, p2_37132, i_37119, at14_37134, g_37135, S37_37123, coat3_37120, A3_37122);
(void)({ const Value t74545 = p2_37132; ({ const Value t74546[] = {glue({TX(1625), Value(x02_37126), TX(190), Value(y02_37127), TX(1604), Value((g_37135 + ((num(get(A3_37122, NM(344), SITE(47356))) * S37_37123) * 0.23))), TX(3441), Value((g_37135 + ((num(get(A3_37122, NM(344), SITE(47357))) * S37_37123) * 0.33))), TX(3442), Value((g_37135 + ((num(get(A3_37122, NM(344), SITE(47358))) * S37_37123) * 0.24))), TX(3443), Value((g_37135 + ((num(get(A3_37122, NM(344), SITE(47359))) * S37_37123) * 0.33))), TX(3444), Value((g_37135 + ((num(get(A3_37122, NM(344), SITE(47360))) * S37_37123) * 0.25))), TX(1604), Value(y02_37127), TX(3439)}), TX(3445), Value(0.0)}; invoke(t74545, NM(766), SITE(47361), t74546, uint32_t(3)); }); });
{ double n4_37148 = 0.0;
for (; (n4_37148 < 26.0); (n4_37148 = (n4_37148 + 1.0))) {
(void)({ const Value t74548 = p2_37132; ({ const Value t74549[] = {Value((x02_37126 + ((Jmod((n4_37148 * 73.0), 100.0) / 100.0) * W8_37124))), Value((y02_37127 + ((Jmod((n4_37148 * 41.0), 97.0) / 97.0) * H6_37125))), Value(0.003), TX(259), Value(0.0)}; invoke(t74548, NM(94), SITE(47362), t74549, uint32_t(5)); }); });
} }
}
}
if (equal(m3_37117, Value(1.0))) {
{
(void)f4880(TX(3446), TX(3447), p2_37132, x02_37126, y02_37127, W8_37124, H6_37125);
(void)f4881(TX(3448), MISSING, p2_37132, x02_37126, y02_37127, W8_37124);
for (Walk t74550(listed({Value(0.05), Value(0.1), Value(0.34), Value(0.38)})); t74550.next();) { Value a3_37152 = t74550.now();
(void)({ const Value t74551 = p2_37132; ({ const Value t74552[] = {listed({listed({a3_37152, Value(g_37135)}), listed({a3_37152, Value((g_37135 + 0.13))}), listed({Value((num(a3_37152) - 0.02)), Value((g_37135 + 0.17))}), listed({a3_37152, Value((g_37135 + 0.12))}), listed({add(a3_37152, Value(0.02)), Value((g_37135 + 0.18))})}), TX(3449), Value(0.005)}; invoke(t74551, NM(168), SITE(47363), t74552, uint32_t(3)); }); });
}
(void)f4884(p2_37132, x02_37126, W8_37124, g_37135, A3_37122, S37_37123);
(void)f4882(undefined, p2_37132, i_37119, at14_37134, g_37135, S37_37123, coat3_37120, A3_37122);
const Value t74553 = listOf(f4883(Value(1.75), 1.525, at14_37134, S37_37123, g_37135)); Value a2_37149 = element(t74553, 0.0); Value b_37150 = element(t74553, 1.0); const Value t74554 = listOf(f4883(Value(0.35), 1.5, at14_37134, S37_37123, g_37135)); Value c2_37151 = element(t74554, 0.0);
(void)({ const Value t74555 = p2_37132; ({ const Value t74556[] = {c2_37151, Value((num(b_37150) - 0.002)), Value((num(a2_37149) - num(c2_37151))), Value(0.02), TX(3450), Value(0.0)}; invoke(t74555, NM(108), SITE(47364), t74556, uint32_t(6)); }); });
(void)({ const Value t74557 = p2_37132; ({ const Value t74558[] = {c2_37151, add(b_37150, Value(0.002)), Value(0.009), TX(3451)}; invoke(t74557, NM(94), SITE(47365), t74558, uint32_t(4)); }); });
(void)({ const Value t74559 = p2_37132; ({ const Value t74560[] = {c2_37151, add(b_37150, Value(0.002)), Value(0.004), TX(1618)}; invoke(t74559, NM(94), SITE(47366), t74560, uint32_t(4)); }); });
{ double n4_37153 = 0.0;
for (; (n4_37153 < 14.0); (n4_37153 = (n4_37153 + 1.0))) {
(void)({ const Value t74562 = p2_37132; ({ const Value t74563[] = {listed({listed({Value((x02_37126 + (n4_37153 * 0.028))), Value(((y02_37127 + 0.25) - (Jmod(n4_37153, 3.0) * 0.02)))}), listed({Value(((x02_37126 + (n4_37153 * 0.028)) - 0.006)), Value(((y02_37127 + 0.235) - (Jmod(n4_37153, 3.0) * 0.02)))})}), TX(3452), Value(0.002)}; invoke(t74562, NM(168), SITE(47367), t74563, uint32_t(3)); }); });
} }
}
}
if (equal(m3_37117, Value(2.0))) {
{
(void)f4880(TX(3453), TX(3454), p2_37132, x02_37126, y02_37127, W8_37124, H6_37125);
(void)f4881(TX(3455), MISSING, p2_37132, x02_37126, y02_37127, W8_37124);
(void)f4884(p2_37132, x02_37126, W8_37124, g_37135, A3_37122, S37_37123);
(void)f4882(undefined, p2_37132, i_37119, at14_37134, g_37135, S37_37123, coat3_37120, A3_37122);
const Value t74564 = listOf(f4883(add(get(A3_37122, NM(514), SITE(47368)), Value(0.02)), 0.96, at14_37134, S37_37123, g_37135)); Value a2_37154 = element(t74564, 0.0); Value b_37155 = element(t74564, 1.0);
(void)({ const Value t74565 = p2_37132; ({ const Value t74566[] = {listed({listed({a2_37154, b_37155}), listed({Value((num(a2_37154) - 0.036)), add(b_37155, Value(0.012))}), listed({Value((num(a2_37154) - 0.038)), add(b_37155, Value(0.02))}), listed({a2_37154, add(b_37155, Value(0.01))})}), TX(1613)}; invoke(t74565, NM(584), SITE(47369), t74566, uint32_t(2)); }); });
(void)({ const Value t74567 = p2_37132; ({ const Value t74568[] = {Value((num(a2_37154) - 0.003)), Value((num(b_37155) - 0.034)), Value(0.013), Value(0.034), TX(3456), Value(0.0)}; invoke(t74567, NM(108), SITE(47370), t74568, uint32_t(6)); }); });
(void)({ const Value t74569 = p2_37132; ({ const Value t74570[] = {add(a2_37154, Value(0.003)), Value((num(b_37155) - 0.018)), Value(0.008), TX(1613)}; invoke(t74569, NM(94), SITE(47371), t74570, uint32_t(4)); }); });
}
}
if (equal(m3_37117, Value(3.0))) {
{
(void)f4880(TX(3457), TX(3458), p2_37132, x02_37126, y02_37127, W8_37124, H6_37125);
(void)f4881(TX(3459), MISSING, p2_37132, x02_37126, y02_37127, W8_37124);
(void)f4884(p2_37132, x02_37126, W8_37124, g_37135, A3_37122, S37_37123);
(void)f4882(undefined, p2_37132, i_37119, at14_37134, g_37135, S37_37123, coat3_37120, A3_37122);
{ double n4_37156 = 0.0;
for (; (n4_37156 < 46.0); (n4_37156 = (n4_37156 + 1.0))) {
{
double a2_37157 = (x02_37126 + ((Jmod((n4_37156 * 61.0), 100.0) / 100.0) * W8_37124)); double b_37158 = (y02_37127 + ((Jmod((n4_37156 * 37.0), 89.0) / 89.0) * H6_37125));
(void)({ const Value t74572 = p2_37132; ({ const Value t74573[] = {listed({listed({Value(a2_37157), Value(b_37158)}), listed({Value((a2_37157 - 0.006)), Value((b_37158 - 0.022))})}), TX(3460), Value(0.0018)}; invoke(t74572, NM(168), SITE(47372), t74573, uint32_t(3)); }); });
}
} }
}
}
if (equal(m3_37117, Value(4.0))) {
{
(void)f4880(TX(3461), TX(3462), p2_37132, x02_37126, y02_37127, W8_37124, H6_37125);
(void)f4881(TX(3463), MISSING, p2_37132, x02_37126, y02_37127, W8_37124);
(void)f4884(p2_37132, x02_37126, W8_37124, g_37135, A3_37122, S37_37123);
const Value t74574 = listOf(f4883(Value(2.02), 0.0, at14_37134, S37_37123, g_37135)); Value a2_37159 = element(t74574, 0.0); const Value t74575 = listOf(f4883(Value((num(get(A3_37122, NM(512), SITE(47373))) - 0.25)), 0.42, at14_37134, S37_37123, g_37135)); Value n4_37160 = element(t74575, 0.0); Value z_37161 = element(t74575, 1.0); Value x_37162 = get(p2_37132, NM(0), SITE(47374));
(void)({ const Value t74576 = x_37162; invoke(t74576, NM(54), SITE(47375), nullptr, uint32_t(0)); });
(void)({ const Value t74577 = x_37162; invoke(t74577, NM(141), SITE(47376), nullptr, uint32_t(0)); });
(void)({ const Value t74578 = x_37162; ({ const Value t74579[] = {Value(x02_37126), Value(y02_37127), Value((num(a2_37159) - x02_37126)), Value(H6_37125)}; invoke(t74578, NM(235), SITE(47377), t74579, uint32_t(4)); }); });
(void)({ const Value t74580 = x_37162; invoke(t74580, NM(262), SITE(47378), nullptr, uint32_t(0)); });
(void)f4882(undefined, p2_37132, i_37119, at14_37134, g_37135, S37_37123, coat3_37120, A3_37122);
(void)({ const Value t74581 = x_37162; invoke(t74581, NM(61), SITE(47379), nullptr, uint32_t(0)); });
const Value t74584 = listOf(f4883(get(({ const Value t74582 = get(A3_37122, NM(557), SITE(47380)); ({ const Value t74583[] = {Value((-1.0))}; invoke(t74582, NM(6), SITE(47381), t74583, uint32_t(1)); }); }), NM(0), SITE(47382)), 0.32, at14_37134, S37_37123, g_37135)); Value f3_37163 = element(t74584, 0.0); Value q2_37164 = element(t74584, 1.0);
(void)({ const Value t74585 = p2_37132; ({ const Value t74586[] = {a2_37159, Value((num(q2_37164) - 0.004)), Value((num(n4_37160) - num(a2_37159))), Value(0.014), TX(1617), Value(0.0)}; invoke(t74585, NM(108), SITE(47383), t74586, uint32_t(6)); }); });
(void)({ const Value t74587 = p2_37132; ({ const Value t74588[] = {element(f4883(Value(2.2), 0.0, at14_37134, S37_37123, g_37135), 0.0), add(q2_37164, Value(0.01)), Value(function(w4885, "", 1, {}, 2))}; invoke(t74587, NM(410), SITE(47384), t74588, uint32_t(3)); }); });
(void)({ const Value t74589 = p2_37132; ({ const Value t74590[] = {f3_37163, q2_37164, Value(function(w4886, "", 1, {i_37119, A3_37122, Value(S37_37123), coat3_37120}, 2))}; invoke(t74589, NM(410), SITE(47385), t74590, uint32_t(3)); }); });
(void)({ const Value t74591 = x_37162; invoke(t74591, NM(54), SITE(47386), nullptr, uint32_t(0)); });
(void)({ const Value t74592 = x_37162; ({ const Value t74593[] = {n4_37160, z_37161}; invoke(t74592, NM(165), SITE(47387), t74593, uint32_t(2)); }); });
(void)({ const Value t74594 = x_37162; ({ const Value t74595[] = {Value((-0.92))}; invoke(t74594, NM(531), SITE(47388), t74595, uint32_t(1)); }); });
(void)({ const Value t74596 = x_37162; ({ const Value t74597[] = {Value((-num(n4_37160))), Value((-num(z_37161)))}; invoke(t74596, NM(165), SITE(47389), t74597, uint32_t(2)); }); });
(void)({ const Value t74598 = x_37162; invoke(t74598, NM(141), SITE(47390), nullptr, uint32_t(0)); });
(void)({ const Value t74599 = x_37162; ({ const Value t74600[] = {a2_37159, Value((g_37135 + (0.2 * S37_37123))), Value(0.3), Value((1.1 * S37_37123))}; invoke(t74599, NM(235), SITE(47391), t74600, uint32_t(4)); }); });
(void)({ const Value t74601 = x_37162; invoke(t74601, NM(262), SITE(47392), nullptr, uint32_t(0)); });
(void)f4882(made(SHAPE(746), {({ const Value t74602 = get(A3_37122, NM(557), SITE(47393)); ({ const Value t74603[] = {Value(function(w4887, "", 2, {}, 2))}; invoke(t74602, NM(41), SITE(47394), t74603, uint32_t(1)); }); })}), p2_37132, i_37119, at14_37134, g_37135, S37_37123, coat3_37120, A3_37122);
(void)({ const Value t74604 = x_37162; invoke(t74604, NM(61), SITE(47395), nullptr, uint32_t(0)); });
}
}
if (equal(m3_37117, Value(5.0))) {
{
(void)({ const Value t74605 = p2_37132; ({ const Value t74606[] = {Value(x02_37126), Value(y02_37127), Value(W8_37124), Value(H6_37125), TX(3464), Value(0.0)}; invoke(t74605, NM(108), SITE(47396), t74606, uint32_t(6)); }); });
(void)({ const Value t74607 = p2_37132; ({ const Value t74608[] = {Value((x02_37126 + (W8_37124 / 2.0))), Value((g_37135 + 0.07)), Value(0.2), listed({Value(230.0), Value(214.0), Value(180.0)}), Value(0.5), Value(0.13)}; invoke(t74607, NM(288), SITE(47397), t74608, uint32_t(6)); }); });
(void)f4881(TX(3465), 0.055, p2_37132, x02_37126, y02_37127, W8_37124);
(void)f4884(p2_37132, x02_37126, W8_37124, g_37135, A3_37122, S37_37123);
(void)f4882(undefined, p2_37132, i_37119, at14_37134, g_37135, S37_37123, coat3_37120, A3_37122);
double k_37169 = (S37_37123 * 0.33);
(void)({ const Value t74609 = p2_37132; ({ const Value t74610[] = {i_37119, Value(((x02_37126 + 0.05) - (num(get(A3_37122, NM(514), SITE(47398))) * k_37169))), Value((y02_37127 + 0.215)), Value(k_37169), made(SHAPE(786), {coat3_37120, Value(1.0)})}; invoke(t74609, NM(910), SITE(47399), t74610, uint32_t(5)); }); });
(void)({ const Value t74611 = p2_37132; ({ const Value t74612[] = {i_37119, Value((((x02_37126 + W8_37124) - 0.05) + (num(get(A3_37122, NM(514), SITE(47400))) * k_37169))), Value((y02_37127 + 0.215)), Value(k_37169), made(SHAPE(787), {coat3_37120, Value(1.0), Value((-1.0))})}; invoke(t74611, NM(910), SITE(47401), t74612, uint32_t(5)); }); });
}
}
if (equal(m3_37117, Value(6.0))) {
{
(void)f4880(TX(3466), TX(3467), p2_37132, x02_37126, y02_37127, W8_37124, H6_37125);
(void)({ const Value t74613 = p2_37132; ({ const Value t74614[] = {Value((x02_37126 + 0.29)), Value((y02_37127 + 0.13)), Value(0.035), TX(3468), Value(0.0)}; invoke(t74613, NM(94), SITE(47402), t74614, uint32_t(5)); }); });
(void)f4881(TX(3469), 0.07, p2_37132, x02_37126, y02_37127, W8_37124);
(void)f4884(p2_37132, x02_37126, W8_37124, g_37135, A3_37122, S37_37123);
(void)f4882(made(SHAPE(788), {Value(true)}), p2_37132, i_37119, at14_37134, g_37135, S37_37123, coat3_37120, A3_37122);
const Value t74615 = listOf(f4883(get(get(element(G.ART_1167, 11.0), NM(559), SITE(47403)), NM(0), SITE(47404)), 0.68, at14_37134, S37_37123, g_37135)); Value a2_37170 = element(t74615, 0.0); Value b_37171 = element(t74615, 1.0);
(void)({ const Value t74616 = p2_37132; ({ const Value t74617[] = {add(a2_37170, Value(0.02)), b_37171, Value(0.045), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.9)}; invoke(t74616, NM(288), SITE(47405), t74617, uint32_t(5)); }); });
(void)({ const Value t74618 = p2_37132; ({ const Value t74619[] = {listed({listed({Value((num(a2_37170) - 0.002)), add(b_37171, Value(0.014))}), listed({add(a2_37170, Value(0.004)), add(b_37171, Value(0.021))})}), G.INK3_1331, Value(0.002)}; invoke(t74618, NM(168), SITE(47406), t74619, uint32_t(3)); }); });
(void)({ const Value t74620 = p2_37132; ({ const Value t74621[] = {listed({listed({add(a2_37170, Value(0.004)), add(b_37171, Value(0.012))}), listed({add(a2_37170, Value(0.012)), add(b_37171, Value(0.019))})}), G.INK3_1331, Value(0.002)}; invoke(t74620, NM(168), SITE(47407), t74621, uint32_t(3)); }); });
}
}
if (equal(m3_37117, Value(7.0))) {
{
(void)f4880(TX(3470), TX(3471), p2_37132, x02_37126, y02_37127, W8_37124, H6_37125);
(void)({ const Value t74622 = p2_37132; ({ const Value t74623[] = {Value(x02_37126), Value((y02_37127 + 0.062)), Value(W8_37124), Value(0.05), TX(3472), Value(0.0)}; invoke(t74622, NM(108), SITE(47408), t74623, uint32_t(6)); }); });
(void)f4881(TX(3473), 0.075, p2_37132, x02_37126, y02_37127, W8_37124);
(void)({ const Value t74624 = p2_37132; ({ const Value t74625[] = {Value(0.36), Value((y02_37127 + 0.24)), Value(0.018), TX(3474), Value(0.0)}; invoke(t74624, NM(94), SITE(47409), t74625, uint32_t(5)); }); });
(void)({ const Value t74626 = p2_37132; ({ const Value t74627[] = {listed({listed({Value(0.075), Value((y02_37127 + 0.04))}), listed({Value(0.085), Value((y02_37127 + 0.19))})}), TX(3475), Value(0.004)}; invoke(t74626, NM(168), SITE(47410), t74627, uint32_t(3)); }); });
(void)({ const Value t74628 = p2_37132; ({ const Value t74629[] = {glue({TX(3476), Value((y02_37127 + 0.175)), TX(3477), Value((y02_37127 + 0.24)), TX(3478), Value((y02_37127 + 0.185)), TX(3439)}), TX(3479)}; invoke(t74628, NM(766), SITE(47411), t74629, uint32_t(2)); }); });
(void)f4884(p2_37132, x02_37126, W8_37124, g_37135, A3_37122, S37_37123);
(void)f4882(undefined, p2_37132, i_37119, at14_37134, g_37135, S37_37123, coat3_37120, A3_37122);
const Value t74630 = listOf(f4883(Value(1.0), 1.43, at14_37134, S37_37123, g_37135)); Value a2_37172 = element(t74630, 0.0); Value b_37173 = element(t74630, 1.0);
(void)({ const Value t74631 = p2_37132; ({ const Value t74632[] = {glue({TX(1625), a2_37172, TX(190), b_37173, TX(1878), add(a2_37172, Value(0.05)), TX(190), b_37173, TX(1878), add(a2_37172, Value(0.047)), TX(190), Value((num(b_37173) - 0.05)), TX(1878), add(a2_37172, Value(0.003)), TX(190), Value((num(b_37173) - 0.05)), TX(3439)}), TX(326)}; invoke(t74631, NM(766), SITE(47412), t74632, uint32_t(2)); }); });
for (Walk t74633(listed({Value(0.01), Value(0.024), Value(0.038)})); t74633.next();) { Value q2_37174 = t74633.now();
(void)({ const Value t74634 = p2_37132; ({ const Value t74635[] = {add(a2_37172, q2_37174), Value((num(b_37173) - 0.05)), Value(0.006), Value(0.05), TX(3480), Value(0.0)}; invoke(t74634, NM(108), SITE(47413), t74635, uint32_t(6)); }); });
}
}
}
if (equal(m3_37117, Value(8.0))) {
{
(void)({ const Value t74636 = p2_37132; ({ const Value t74637[] = {Value(x02_37126), Value(y02_37127), Value(W8_37124), Value(H6_37125), TX(3481), Value(0.0)}; invoke(t74636, NM(108), SITE(47414), t74637, uint32_t(6)); }); });
(void)({ const Value t74638 = p2_37132; ({ const Value t74639[] = {glue({TX(3482), Value((y02_37127 + H6_37125)), TX(3483), Value((y02_37127 + H6_37125)), TX(3484), Value((y02_37127 + 0.03)), TX(3485)}), TX(3486), Value(0.0)}; invoke(t74638, NM(766), SITE(47415), t74639, uint32_t(3)); }); });
(void)f4881(TX(3487), 0.055, p2_37132, x02_37126, y02_37127, W8_37124);
(void)f4884(p2_37132, x02_37126, W8_37124, g_37135, A3_37122, S37_37123);
(void)f4882(undefined, p2_37132, i_37119, at14_37134, g_37135, S37_37123, coat3_37120, A3_37122);
const Value t74640 = listOf(f4883(Value(0.0), 0.78, at14_37134, S37_37123, g_37135)); Value a2_37175 = element(t74640, 0.0); Value b_37176 = element(t74640, 1.0);
(void)({ const Value t74641 = p2_37132; ({ const Value t74642[] = {glue({TX(1625), Value((num(a2_37175) - 0.035)), TX(190), Value((num(b_37176) - 0.025)), TX(1507), a2_37175, TX(190), add(b_37176, Value(0.035)), TX(190), add(a2_37175, Value(0.045)), TX(190), Value((num(b_37176) - 0.01))}), Value(0.0), TX(1830), Value(0.004)}; invoke(t74641, NM(766), SITE(47416), t74642, uint32_t(4)); }); });
}
}
if (equal(m3_37117, Value(9.0))) {
{
(void)({ const Value t74643 = p2_37132; ({ const Value t74644[] = {Value(x02_37126), Value(y02_37127), Value(W8_37124), Value(H6_37125), TX(3488), Value(0.0)}; invoke(t74643, NM(108), SITE(47417), t74644, uint32_t(6)); }); });
(void)f4881(TX(3489), 0.055, p2_37132, x02_37126, y02_37127, W8_37124);
(void)({ const Value t74645 = p2_37132; ({ const Value t74646[] = {Value(0.13), Value((g_37135 + 0.05)), Value(0.15), listed({Value(214.0), Value(190.0), Value(160.0)}), Value(0.3)}; invoke(t74645, NM(288), SITE(47418), t74646, uint32_t(5)); }); });
(void)f4884(p2_37132, x02_37126, W8_37124, g_37135, A3_37122, S37_37123);
(void)f4882(undefined, p2_37132, i_37119, at14_37134, g_37135, S37_37123, coat3_37120, A3_37122);
{ double n4_37177 = 0.0;
for (; (n4_37177 < 7.0); (n4_37177 = (n4_37177 + 1.0))) {
(void)({ const Value t74648 = p2_37132; ({ const Value t74649[] = {Value((0.275 + (n4_37177 * 0.019))), Value(y02_37127), Value(0.0195), Value(H6_37125), (truthy(double(i32(n4_37177) & i32(1.0))) ? TX(3490) : TX(3491)), Value(0.0)}; invoke(t74648, NM(108), SITE(47419), t74649, uint32_t(6)); }); });
} }
(void)({ const Value t74650 = p2_37132; ({ const Value t74651[] = {listed({listed({Value(0.275), Value(y02_37127)}), listed({Value(0.268), Value(y02_37127)}), listed({Value(0.272), Value((y02_37127 + H6_37125))}), listed({Value(0.275), Value((y02_37127 + H6_37125))})}), TX(3492), Value(0.0)}; invoke(t74650, NM(584), SITE(47420), t74651, uint32_t(3)); }); });
}
}
if (equal(m3_37117, Value(10.0))) {
{
(void)({ const Value t74652 = p2_37132; ({ const Value t74653[] = {Value(x02_37126), Value(y02_37127), Value(W8_37124), Value(H6_37125), TX(3493), Value(0.0)}; invoke(t74652, NM(108), SITE(47421), t74653, uint32_t(6)); }); });
{ double n4_37178 = 0.0;
for (; (n4_37178 < 10.0); (n4_37178 = (n4_37178 + 1.0))) {
(void)({ const Value t74655 = p2_37132; ({ const Value t74656[] = {Value((x02_37126 + (n4_37178 * 0.04))), Value(y02_37127), Value(0.018), Value(H6_37125), TX(3494), Value(0.0)}; invoke(t74655, NM(108), SITE(47422), t74656, uint32_t(6)); }); });
} }
(void)f4881(TX(3495), 0.055, p2_37132, x02_37126, y02_37127, W8_37124);
(void)({ const Value t74657 = p2_37132; ({ const Value t74658[] = {Value(0.35), Value((y02_37127 + 0.12)), Value(0.1), listed({Value(255.0), Value(200.0), Value(120.0)}), Value(0.6)}; invoke(t74657, NM(288), SITE(47423), t74658, uint32_t(5)); }); });
(void)f4884(p2_37132, x02_37126, W8_37124, g_37135, A3_37122, S37_37123);
(void)f4882(undefined, p2_37132, i_37119, at14_37134, g_37135, S37_37123, coat3_37120, A3_37122);
(void)({ const Value t74659 = p2_37132; ({ const Value t74660[] = {Value(0.345), Value(g_37135), Value(0.01), Value(0.045), TX(3496)}; invoke(t74659, NM(108), SITE(47424), t74660, uint32_t(5)); }); });
(void)({ const Value t74661 = p2_37132; ({ const Value t74662[] = {TX(3497), TX(3498), Value(0.0)}; invoke(t74661, NM(766), SITE(47425), t74662, uint32_t(3)); }); });
(void)({ const Value t74663 = p2_37132; ({ const Value t74664[] = {TX(3499), TX(3500), TX(3501), Value(0.002)}; invoke(t74663, NM(766), SITE(47426), t74664, uint32_t(4)); }); });
}
}
if (equal(m3_37117, Value(11.0))) {
{
(void)f4880(TX(3502), TX(3503), p2_37132, x02_37126, y02_37127, W8_37124, H6_37125);
(void)f4881(TX(3504), 0.062, p2_37132, x02_37126, y02_37127, W8_37124);
(void)({ const Value t74665 = p2_37132; ({ const Value t74666[] = {listed({listed({Value(0.32), Value(g_37135)}), listed({Value(0.4), Value(g_37135)}), listed({Value(0.36), Value((g_37135 + 0.15))})}), TX(3505)}; invoke(t74665, NM(584), SITE(47427), t74666, uint32_t(2)); }); });
for (Walk t74667(listed({listed({Value(0.345), Value(0.03), TX(3506)}), listed({Value(0.37), Value(0.05), TX(3479)}), listed({Value(0.36), Value(0.09), TX(3506)})})); t74667.next();) { const Value t74668 = listOf(t74667.now()); Value a3_37182 = element(t74668, 0.0); Value b2_37183 = element(t74668, 1.0); Value c3_37184 = element(t74668, 2.0);
(void)({ const Value t74669 = p2_37132; ({ const Value t74670[] = {a3_37182, add(Value(g_37135), b2_37183), Value(0.005), c3_37184, Value(0.0)}; invoke(t74669, NM(94), SITE(47428), t74670, uint32_t(5)); }); });
}
(void)f4884(p2_37132, x02_37126, W8_37124, g_37135, A3_37122, S37_37123);
(void)f4882(undefined, p2_37132, i_37119, at14_37134, g_37135, S37_37123, coat3_37120, A3_37122);
const Value t74671 = listOf(f4883(Value(1.1), 1.13, at14_37134, S37_37123, g_37135)); Value a2_37179 = element(t74671, 0.0); Value b_37180 = element(t74671, 1.0); const Value t74672 = listOf(f4883(Value(1.1), 0.1, at14_37134, S37_37123, g_37135)); Value c2_37181 = element(t74672, 0.0);
(void)({ const Value t74673 = p2_37132; ({ const Value t74674[] = {Value((num(a2_37179) - 0.006)), Value((g_37135 + (0.15 * S37_37123))), Value(0.012), Value(((num(b_37180) - g_37135) - (0.15 * S37_37123))), TX(3507), Value(0.0)}; invoke(t74673, NM(108), SITE(47429), t74674, uint32_t(6)); }); });
(void)({ const Value t74675 = p2_37132; ({ const Value t74676[] = {glue({TX(1625), a2_37179, TX(190), b_37180, TX(1507), Value((num(a2_37179) - 0.05)), TX(190), add(b_37180, Value(0.045)), TX(190), Value((num(a2_37179) - 0.045)), TX(190), add(b_37180, Value(0.008)), TX(1507), Value((num(a2_37179) - 0.04)), TX(190), Value((num(b_37180) - 0.01)), TX(190), a2_37179, TX(190), b_37180, TX(1507), add(a2_37179, Value(0.05)), TX(190), add(b_37180, Value(0.045)), TX(190), add(a2_37179, Value(0.045)), TX(190), add(b_37180, Value(0.008)), TX(1507), add(a2_37179, Value(0.04)), TX(190), Value((num(b_37180) - 0.01)), TX(190), a2_37179, TX(190), b_37180, TX(3439)}), TX(3508), TX(3509), Value(0.002)}; invoke(t74675, NM(766), SITE(47430), t74676, uint32_t(4)); }); });
(void)({ const Value t74677 = p2_37132; ({ const Value t74678[] = {a2_37179, b_37180, Value(0.008), TX(3510)}; invoke(t74677, NM(94), SITE(47431), t74678, uint32_t(4)); }); });
}
}
return undefined;
}
// still5 147492
Value f4902(Value x_37273, Value V3_37274, Value P14_37275, Value s2_37276) { Globals& G = *now_; 
const Value t74870 = V3_37274; needObject(t74870); Value k_37277 = get(t74870, NM(117), SITE(47534)); Value X_37278 = get(t74870, NM(90), SITE(47535)); Value g_37279 = get(t74870, NM(33), SITE(47536)); Value w_37280 = get(t74870, NM(30), SITE(47537)); Value h4_37281 = get(t74870, NM(167), SITE(47538)); Value B12_37282 = get(V3_37274, NM(67), SITE(47539)); Value p_37283 = ({ const Value t74871[] = {x_37273, k_37277}; construct(G.Pen2_1335, t74871, uint32_t(2)); }); Value R3_37284 = ({ const Value t74872[] = {Value(11.0)}; call(G.rng2_4582, undefined, t74872, uint32_t(1)); }); double top2_37285 = ({ double t74873 = (num(g_37279) - (0.42 * num(k_37277))); (t74873 - (G.HIGH4_4580 * num(k_37277))); }); double y02_37286 = Jmax(0.0, top2_37285);
Value G15_37287 = undefined;
(void)({ const Value t74874 = TX(3548); set(x_37273, NM(49), t74874, SITE(47540)); t74874; });
(void)({ const Value t74875 = x_37273; ({ const Value t74876[] = {Value(0.0), Value(0.0), w_37280, B12_37282}; invoke(t74875, NM(243), SITE(47541), t74876, uint32_t(4)); }); });
double bh_37288 = (0.075 * num(k_37277)); double bw_37289 = (0.25 * num(k_37277)); double rows3_37290 = std::ceil(((num(B12_37282) - y02_37286) / bh_37288));
{ double r_37293 = 0.0;
for (; (r_37293 < rows3_37290); (r_37293 = (r_37293 + 1.0))) {
{ double q2_37294 = (-1.0);
for (; ({ double t74879 = (q2_37294 * bw_37289); less(Value(t74879), add(w_37280, Value(bw_37289)), 0); }); (q2_37294 = (q2_37294 + 1.0))) {
{
double a2_37295 = ({ double t74880 = (q2_37294 * bw_37289); (t74880 + (truthy(double(i32(r_37293) & i32(1.0))) ? (bw_37289 / 2.0) : 0.0)); }); double b_37296 = (num(B12_37282) - ((r_37293 + 1.0) * bh_37288)); Value u_37297 = call(R3_37284, undefined, nullptr, uint32_t(0)); bool low9_37298 = ((r_37293 * 0.075) < 1.24);
(void)({ const Value t74881 = (low9_37298 ? glue({TX(2366), Value(double(i32((52.0 + (num(u_37297) * 15.0))) | i32(0.0))), TX(25), Value(double(i32((70.0 + (num(u_37297) * 14.0))) | i32(0.0))), TX(25), Value(double(i32((64.0 + (num(u_37297) * 12.0))) | i32(0.0))), TX(76)}) : glue({TX(2366), Value(double(i32((104.0 + (num(u_37297) * 34.0))) | i32(0.0))), TX(25), Value(double(i32((70.0 + (num(u_37297) * 22.0))) | i32(0.0))), TX(25), Value(double(i32((54.0 + (num(u_37297) * 16.0))) | i32(0.0))), TX(76)})); set(x_37273, NM(49), t74881, SITE(47542)); t74881; });
(void)({ const Value t74882 = x_37273; ({ const Value t74883[] = {Value((a2_37295 + 0.5)), Value((b_37296 + 0.5)), Value((bw_37289 - 1.0)), Value((bh_37288 - 1.0))}; invoke(t74882, NM(243), SITE(47543), t74883, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t74884 = TX(3549); set(x_37273, NM(49), t74884, SITE(47544)); t74884; });
(void)({ const Value t74885 = x_37273; ({ const Value t74886[] = {Value(0.0), Value((num(B12_37282) - (1.24 * num(k_37277)))), w_37280, Value(Jmax(1.0, (0.012 * num(k_37277))))}; invoke(t74885, NM(243), SITE(47545), t74886, uint32_t(4)); }); });
(void)(G15_37287 = ({ const Value t74887 = x_37273; ({ const Value t74888[] = {Value(0.0), Value(y02_37286), Value(0.0), B12_37282}; invoke(t74887, NM(233), SITE(47546), t74888, uint32_t(4)); }); }));
(void)({ const Value t74889 = G15_37287; ({ const Value t74890[] = {Value(0.0), TX(3550)}; invoke(t74889, NM(234), SITE(47547), t74890, uint32_t(2)); }); });
(void)({ const Value t74891 = G15_37287; ({ const Value t74892[] = {Value(0.35), TX(3551)}; invoke(t74891, NM(234), SITE(47548), t74892, uint32_t(2)); }); });
(void)({ const Value t74893 = G15_37287; ({ const Value t74894[] = {Value(0.8), TX(3552)}; invoke(t74893, NM(234), SITE(47549), t74894, uint32_t(2)); }); });
(void)({ const Value t74895 = G15_37287; ({ const Value t74896[] = {Value(1.0), TX(3553)}; invoke(t74895, NM(234), SITE(47550), t74896, uint32_t(2)); }); });
(void)({ const Value t74897 = G15_37287; set(x_37273, NM(49), t74897, SITE(47551)); t74897; });
(void)({ const Value t74898 = x_37273; ({ const Value t74899[] = {Value(0.0), Value(y02_37286), w_37280, Value((num(B12_37282) - y02_37286))}; invoke(t74898, NM(243), SITE(47552), t74899, uint32_t(4)); }); });
{ double n3_37299 = 0.0;
for (; (n3_37299 < 7.0); (n3_37299 = (n3_37299 + 1.0))) {
{
double a2_37300 = (num(call(R3_37284, undefined, nullptr, uint32_t(0))) * num(w_37280)); double z_37301 = ((0.04 + (num(call(R3_37284, undefined, nullptr, uint32_t(0))) * 0.1)) * num(k_37277));
(void)(G15_37287 = ({ const Value t74901 = x_37273; ({ const Value t74902[] = {Value(0.0), Value(y02_37286), Value(0.0), Value((y02_37286 + (num(add(Value(1.0), call(R3_37284, undefined, nullptr, uint32_t(0)))) * num(k_37277))))}; invoke(t74901, NM(233), SITE(47553), t74902, uint32_t(4)); }); }));
(void)({ const Value t74903 = G15_37287; ({ const Value t74904[] = {Value(0.0), TX(3554)}; invoke(t74903, NM(234), SITE(47554), t74904, uint32_t(2)); }); });
(void)({ const Value t74905 = G15_37287; ({ const Value t74906[] = {Value(1.0), TX(3555)}; invoke(t74905, NM(234), SITE(47555), t74906, uint32_t(2)); }); });
(void)({ const Value t74907 = G15_37287; set(x_37273, NM(49), t74907, SITE(47556)); t74907; });
(void)({ const Value t74908 = x_37273; ({ const Value t74909[] = {Value(a2_37300), Value(y02_37286), Value(z_37301), Value((2.2 * num(k_37277)))}; invoke(t74908, NM(243), SITE(47557), t74909, uint32_t(4)); }); });
}
} }
if ((top2_37285 > 0.0)) {
{
(void)({ const Value t74910 = TX(3556); set(x_37273, NM(49), t74910, SITE(47558)); t74910; });
(void)({ const Value t74911 = x_37273; ({ const Value t74912[] = {Value(0.0), Value(0.0), w_37280, Value(top2_37285)}; invoke(t74911, NM(243), SITE(47559), t74912, uint32_t(4)); }); });
(void)({ const Value t74913 = p_37283; ({ const Value t74914[] = {Value(0.0), Value(top2_37285), Value(function(w4903, "", 1, {w_37280, k_37277, Value(top2_37285), X_37278, P14_37275}, 2))}; invoke(t74913, NM(6), SITE(47560), t74914, uint32_t(3)); }); });
if ((top2_37285 > (0.5 * num(k_37277)))) {
{
(void)({ const Value t74915 = p_37283; ({ const Value t74916[] = {({ const Value t74917[] = {Value((num(get(P14_37275, NM(110), SITE(47561))) - 1.7))}; call(X_37278, undefined, t74917, uint32_t(1)); }), Value((top2_37285 - (0.1 * num(k_37277)))), Value(function(w4904, "", 1, {}, 2))}; invoke(t74915, NM(6), SITE(47562), t74916, uint32_t(3)); }); });
(void)({ const Value t74918 = p_37283; ({ const Value t74919[] = {({ const Value t74920[] = {add(get(P14_37275, NM(110), SITE(47563)), Value(0.7))}; call(X_37278, undefined, t74920, uint32_t(1)); }), Value((top2_37285 - (0.1 * num(k_37277)))), Value(function(w4905, "", 1, {}, 2))}; invoke(t74918, NM(6), SITE(47564), t74919, uint32_t(3)); }); });
}
}
}
}
(void)(G15_37287 = ({ const Value t74921 = x_37273; ({ const Value t74922[] = {Value(0.0), B12_37282, Value(0.0), g_37279}; invoke(t74921, NM(233), SITE(47565), t74922, uint32_t(4)); }); }));
(void)({ const Value t74923 = G15_37287; ({ const Value t74924[] = {Value(0.0), TX(3557)}; invoke(t74923, NM(234), SITE(47566), t74924, uint32_t(2)); }); });
(void)({ const Value t74925 = G15_37287; ({ const Value t74926[] = {Value(1.0), TX(3558)}; invoke(t74925, NM(234), SITE(47567), t74926, uint32_t(2)); }); });
(void)({ const Value t74927 = G15_37287; set(x_37273, NM(49), t74927, SITE(47568)); t74927; });
(void)({ const Value t74928 = x_37273; ({ const Value t74929[] = {Value(0.0), B12_37282, w_37280, Value((num(g_37279) - num(B12_37282)))}; invoke(t74928, NM(243), SITE(47569), t74929, uint32_t(4)); }); });
for (Walk t74930(listed({listed({add(get(P14_37275, NM(110), SITE(47570)), Value(0.7)), Value(0.34)}), listed({add(get(P14_37275, NM(168), SITE(47571)), Value(0.3)), Value(0.2)}), listed({add(get(P14_37275, NM(108), SITE(47572)), Value(1.2)), Value(0.26)}), listed({Value((num(get(P14_37275, NM(110), SITE(47573))) - 1.3)), Value(0.18)})})); t74930.next();) { const Value t74931 = listOf(t74930.now()); Value a2_37309 = element(t74931, 0.0); Value r_37310 = element(t74931, 1.0);
{
(void)({ const Value t74932 = TX(3559); set(x_37273, NM(49), t74932, SITE(47574)); t74932; });
(void)({ const Value t74933 = x_37273; invoke(t74933, NM(141), SITE(47575), nullptr, uint32_t(0)); });
(void)({ const Value t74934 = x_37273; ({ const Value t74935[] = {({ const Value t74936[] = {a2_37309}; call(X_37278, undefined, t74936, uint32_t(1)); }), Value((num(g_37279) - (0.17 * num(k_37277)))), Value((num(r_37310) * num(k_37277))), Value((0.055 * num(k_37277))), Value(0.0), Value(0.0), G.TAU67_4574}; invoke(t74934, NM(142), SITE(47576), t74935, uint32_t(7)); }); });
(void)({ const Value t74937 = x_37273; ({ const Value t74938[] = {({ Value t74940 = ({ const Value t74939[] = {a2_37309}; call(X_37278, undefined, t74939, uint32_t(1)); }); add(t74940, Value(((num(r_37310) * 0.7) * num(k_37277)))); }), Value((num(g_37279) - (0.13 * num(k_37277)))), Value(((num(r_37310) * 0.5) * num(k_37277))), Value((0.035 * num(k_37277))), Value(0.0), Value(0.0), G.TAU67_4574}; invoke(t74937, NM(142), SITE(47577), t74938, uint32_t(7)); }); });
(void)({ const Value t74941 = x_37273; invoke(t74941, NM(143), SITE(47578), nullptr, uint32_t(0)); });
(void)({ const Value t74942 = TX(3560); set(x_37273, NM(140), t74942, SITE(47579)); t74942; });
(void)({ const double t74943 = 1.0; set(x_37273, NM(144), Value(t74943), SITE(47580)); t74943; });
(void)({ const Value t74944 = x_37273; invoke(t74944, NM(141), SITE(47581), nullptr, uint32_t(0)); });
(void)({ const Value t74945 = x_37273; ({ const Value t74946[] = {Value(({ Value t74948 = ({ const Value t74947[] = {a2_37309}; call(X_37278, undefined, t74947, uint32_t(1)); }); (num(t74948) - ((num(r_37310) * 0.15) * num(k_37277))); })), Value((num(g_37279) - (0.175 * num(k_37277)))), Value(((num(r_37310) * 0.6) * num(k_37277))), Value((0.03 * num(k_37277))), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.75))}; invoke(t74945, NM(142), SITE(47582), t74946, uint32_t(7)); }); });
(void)({ const Value t74949 = x_37273; invoke(t74949, NM(145), SITE(47583), nullptr, uint32_t(0)); });
}
}
(void)f4944(x_37273, V3_37274, P14_37275, s2_37276, p_37283, R3_37284);

(void)f4907(TX(3530), Value(function(w4908, "", 1, {s2_37276}, 2)), undefined, p_37283, X_37278, B12_37282, k_37277, P14_37275);
(void)f4907(TX(3529), Value(function(w4909, "", 1, {s2_37276}, 2)), undefined, p_37283, X_37278, B12_37282, k_37277, P14_37275);
(void)f4907(TX(3531), Value(function(w4910, "", 1, {s2_37276}, 2)), undefined, p_37283, X_37278, B12_37282, k_37277, P14_37275);
(void)f4907(TX(3532), Value(function(w4914, "", 1, {s2_37276}, 2)), undefined, p_37283, X_37278, B12_37282, k_37277, P14_37275);
(void)f4907(TX(3536), Value(function(w4915, "", 1, {s2_37276}, 2)), undefined, p_37283, X_37278, B12_37282, k_37277, P14_37275);
(void)f4907(TX(138), Value(function(w4918, "", 1, {}, 2)), undefined, p_37283, X_37278, B12_37282, k_37277, P14_37275);
(void)f4907(TX(3533), Value(function(w4919, "", 1, {s2_37276}, 2)), undefined, p_37283, X_37278, B12_37282, k_37277, P14_37275);
(void)f4907(TX(3534), Value(function(w4920, "", 1, {}, 2)), undefined, p_37283, X_37278, B12_37282, k_37277, P14_37275);
(void)f4907(TX(3539), Value(function(w4921, "", 1, {}, 2)), undefined, p_37283, X_37278, B12_37282, k_37277, P14_37275);
if (!equal(get(s2_37276, NM(2063), SITE(47584)), TX(3561))) {
(void)f4907(TX(3538), Value(function(w4922, "", 1, {}, 2)), undefined, p_37283, X_37278, B12_37282, k_37277, P14_37275);
}
(void)f4907(TX(3544), Value(function(w4923, "", 1, {}, 2)), undefined, p_37283, X_37278, B12_37282, k_37277, P14_37275);
(void)f4907(TX(3546), Value(function(w4924, "", 1, {}, 2)), undefined, p_37283, X_37278, B12_37282, k_37277, P14_37275);
(void)f4907(TX(677), Value(function(w4926, "", 1, {}, 2)), undefined, p_37283, X_37278, B12_37282, k_37277, P14_37275);
(void)f4907(TX(1796), Value(function(w4927, "", 1, {}, 2)), undefined, p_37283, X_37278, B12_37282, k_37277, P14_37275);
(void)f4907(TX(3525), G.vice_1365, undefined, p_37283, X_37278, B12_37282, k_37277, P14_37275);
(void)f4907(TX(3526), Value(function(w4928, "", 1, {}, 2)), undefined, p_37283, X_37278, B12_37282, k_37277, P14_37275);
(void)f4907(TX(3528), Value(function(w4929, "", 1, {s2_37276}, 2)), undefined, p_37283, X_37278, B12_37282, k_37277, P14_37275);
(void)f4907(TX(799), Value(function(w4930, "", 1, {s2_37276}, 2)), undefined, p_37283, X_37278, B12_37282, k_37277, P14_37275);
(void)f4907(TX(2135), Value(function(w4931, "", 1, {}, 2)), undefined, p_37283, X_37278, B12_37282, k_37277, P14_37275);
(void)f4907(TX(3545), Value(function(w4933, "", 1, {}, 2)), undefined, p_37283, X_37278, B12_37282, k_37277, P14_37275);
(void)f4907(TX(3547), Value(function(w4935, "", 1, {}, 2)), undefined, p_37283, X_37278, B12_37282, k_37277, P14_37275);
(void)f4907(TX(3543), Value(function(w4936, "", 1, {}, 2)), undefined, p_37283, X_37278, B12_37282, k_37277, P14_37275);
(void)f4907(TX(3527), Value(function(w4938, "", 1, {s2_37276}, 2)), undefined, p_37283, X_37278, B12_37282, k_37277, P14_37275);
if (truthy(({ Value t74951; t74951 = ({ const Value t74952 = get(s2_37276, NM(2064), SITE(47585)); if (t74952.none()) goto L74950; get(t74952, NM(1103), SITE(47586)); }); L74950: t74951; }))) {
(void)f4907(TX(3527), Value(function(w4940, "", 1, {}, 2)), undefined, p_37283, X_37278, B12_37282, k_37277, P14_37275);
}
(void)f4907(TX(3542), Value(function(w4942, "", 1, {s2_37276}, 2)), undefined, p_37283, X_37278, B12_37282, k_37277, P14_37275);
return undefined;
}
Value w4902(const Call& c) { (void)c;  return Value(f4902(c[0], c[1], c[2], c[3])); }
// hang2 148153
Value f4967(Value id_37486, Value f3_37487, Value P14_37478, Value p_37484, Value X_37482, Value B12_37483, Value k_37481) { 
Value q2_37488 = element(get(P14_37478, NM(6), SITE(47852)), id_37486);
if (truthy(q2_37488)) {
(void)({ const Value t75341 = p_37484; ({ const Value t75342[] = {({ const Value t75343[] = {get(q2_37488, NM(0), SITE(47853))}; call(X_37482, undefined, t75343, uint32_t(1)); }), Value((num(B12_37483) - (num(get(q2_37488, NM(33), SITE(47854))) * num(k_37481)))), f3_37487}; invoke(t75341, NM(6), SITE(47855), t75342, uint32_t(3)); }); });
}
return undefined;
}
// function 148973
Value w5044(const Call& c) { (void)c;   const Value r_37763 = c.fn->held_()[0];  Value p3_37767 = c[0]; 
return ({ const Value t75977 = p3_37767; ({ const Value t75978[] = {Value((-0.005)), Value((num(r_37763) - 0.003)), Value(0.01), Value(0.011), TX(3789), Value(0.0)}; invoke(t75977, NM(108), SITE(48204), t75978, uint32_t(6)); }); });
}
// function 149116
Value w5059(const Call& c) { Globals& G = *now_; (void)c;   const double w_37784 = num(c.fn->held_()[0]); const double h4_37785 = num(c.fn->held_()[1]); const Value lo_37792 = c.fn->held_()[2]; const Value up6_37791 = c.fn->held_()[3]; const Value wet6_37789 = c.fn->held_()[4]; const Value z_37793 = c.fn->held_()[5]; const Value t_37787 = c.fn->held_()[6]; const Value s2_37786 = c.fn->held_()[7]; const Value d_37788 = c.fn->held_()[8];  Value p2_37798 = c[0]; 
(void)({ const Value t76048 = p2_37798; ({ const Value t76049[] = {Value(0.0), Value(0.0), Value(w_37784), Value(h4_37785), ({ const Value t76050 = p2_37798; ({ const Value t76051[] = {Value(0.0), Value((h4_37785 * 0.3)), Value(0.0), Value(h4_37785), listed({Value(0.0), ({ const Value t76052[] = {lo_37792}; call(G.css9_4675, undefined, t76052, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t76053[] = {up6_37791}; call(G.css9_4675, undefined, t76053, uint32_t(1)); })})}; invoke(t76050, NM(201), SITE(48233), t76051, uint32_t(6)); }); }), Value(0.0)}; invoke(t76048, NM(108), SITE(48234), t76049, uint32_t(6)); }); });
(void)({ const Value t76054 = p2_37798; ({ const Value t76055[] = {glue({TX(3803), Value((h4_37785 * 0.34)), TX(1507), Value((w_37784 * 0.4)), TX(190), Value((h4_37785 * 0.52)), TX(190), Value(w_37784), TX(190), Value((h4_37785 * 0.36)), TX(3804)}), f5055((equal(wet6_37789, Value(2.0)) ? listed({Value(226.0), Value(232.0), Value(234.0)}) : listed({Value(110.0), Value(134.0), Value(92.0)})), d_37788), Value(0.0)}; invoke(t76054, NM(766), SITE(48235), t76055, uint32_t(3)); }); });
(void)({ const Value t76056 = p2_37798; ({ const Value t76057[] = {glue({TX(3803), Value((h4_37785 * 0.25)), TX(1507), Value((w_37784 * 0.6)), TX(190), Value((h4_37785 * 0.33)), TX(190), Value(w_37784), TX(190), Value((h4_37785 * 0.22)), TX(3804)}), f5055((equal(wet6_37789, Value(2.0)) ? listed({Value(238.0), Value(242.0), Value(244.0)}) : (equal(z_37793, TX(3805)) ? listed({Value(142.0), Value(130.0), Value(74.0)}) : listed({Value(92.0), Value(122.0), Value(66.0)}))), d_37788), Value(0.0)}; invoke(t76056, NM(766), SITE(48236), t76057, uint32_t(3)); }); });
(void)({ const Value t76058 = p2_37798; ({ const Value t76059[] = {Value((w_37784 * 0.72)), Value((h4_37785 * 0.2)), Value(function(w5060, "", 1, {z_37793, t_37787, d_37788}, 2))}; invoke(t76058, NM(410), SITE(48237), t76059, uint32_t(3)); }); });
(void)({ const Value t76060 = p2_37798; ({ const Value t76061[] = {listed({listed({Value(0.0), Value((h4_37785 * 0.47))}), listed({Value((w_37784 * 0.62)), Value((h4_37785 * 0.46))})}), f5055(listed({Value(200.0), Value(200.0), Value(196.0)}), d_37788), Value(0.006)}; invoke(t76060, NM(168), SITE(48238), t76061, uint32_t(3)); }); });
if (!truthy(wet6_37789)) {
(void)({ const Value t76062 = listed({listed({Value(0.12), listed({Value(80.0), Value(104.0), Value(132.0)})}), listed({Value(0.32), listed({Value(214.0), Value(208.0), Value(192.0)})}), listed({Value(0.46), listed({Value(150.0), Value(62.0), Value(52.0)})})}); ({ const Value t76063[] = {Value(function(w5061, "", 2, {p2_37798, Value(h4_37785), t_37787, d_37788}, 2))}; invoke(t76062, NM(12), SITE(48239), t76063, uint32_t(1)); }); });
}
(void)({ const Value t76064 = p2_37798; ({ const Value t76065[] = {({ const Value t76066[] = {Value((w_37784 * 0.1)), Value((w_37784 * 0.6)), Value((0.5 + (0.5 * std::sin((num(t_37787) * 0.11)))))}; call(G.mix22_4632, undefined, t76066, uint32_t(3)); }), Value((h4_37785 * 0.1)), Value(function(w5063, "", 1, {t_37787, d_37788}, 2)), Value(0.0), Value(((std::cos((num(t_37787) * 0.11)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t76064, NM(410), SITE(48240), t76065, uint32_t(6)); }); });
if (({ Value t76067 = get(s2_37786, NM(2099), SITE(48241)); !equal(t76067, ({ 0.0; undefined; })); })) {
{
double u_37811 = (Jmod(num(t_37787), 26.0) / 9.0);
if ((u_37811 < 1.0)) {
(void)({ const Value t76068 = p2_37798; ({ const Value t76069[] = {({ const Value t76070[] = {Value((-0.2)), Value((w_37784 + 0.2)), Value(u_37811)}; call(G.mix22_4632, undefined, t76070, uint32_t(3)); }), Value(((h4_37785 * 0.8) + (0.03 * std::sin((num(t_37787) * 1.3))))), Value(function(w5064, "", 1, {}, 2)), Value((0.18 * std::sin((num(t_37787) * 3.0))))}; invoke(t76068, NM(410), SITE(48242), t76069, uint32_t(4)); }); });
}
}
}
if (truthy(({ const Value t76071 = get(s2_37786, NM(2100), SITE(48243)); !truthy(t76071) ? t76071 : Value(!equal(wet6_37789, Value(1.0))); }))) {
(void)({ const Value t76072 = p2_37798; ({ const Value t76073[] = {Value((w_37784 * 0.3)), Value((h4_37785 * 0.15)), Value(function(w5065, "", 1, {}, 2))}; invoke(t76072, NM(410), SITE(48244), t76073, uint32_t(3)); }); });
}
if ((less(d_37788, Value(0.35), 0) && !truthy(wet6_37789))) {
{ double n3_37816 = 0.0;
for (; (n3_37816 < 8.0); (n3_37816 = (n3_37816 + 1.0))) {
(void)({ const Value t76075 = p2_37798; ({ const Value t76076[] = {Value(((Jmod((n3_37816 * 37.0), 100.0) / 100.0) * w_37784)), Value((h4_37785 * (0.6 + (Jmod((n3_37816 * 23.0), 38.0) / 100.0)))), Value(0.008), Value(0.008), glue({TX(3516), Value(((0.35 - num(d_37788)) * 2.0)), TX(76)}), Value(0.0)}; invoke(t76075, NM(108), SITE(48245), t76076, uint32_t(6)); }); });
} }
}
if (equal(wet6_37789, Value(1.0))) {
{ double n3_37817 = 0.0;
for (; (n3_37817 < 30.0); (n3_37817 = (n3_37817 + 1.0))) {
{
double a2_37818 = ((Jmod((n3_37817 * 61.0), 100.0) / 100.0) * w_37784); double b_37819 = (h4_37785 - Jmod(({ double t76078 = ((Jmod((n3_37817 * 37.0), 100.0) / 100.0) * h4_37785); (t76078 + (num(t_37787) * 2.6)); }), h4_37785));
(void)({ const Value t76079 = p2_37798; ({ const Value t76080[] = {listed({listed({Value(a2_37818), Value(b_37819)}), listed({Value((a2_37818 - 0.008)), Value((b_37819 - 0.05))})}), TX(3518), Value(0.004)}; invoke(t76079, NM(168), SITE(48246), t76080, uint32_t(3)); }); });
}
} }
}
if (equal(wet6_37789, Value(2.0))) {
{ double n3_37820 = 0.0;
for (; (n3_37820 < 30.0); (n3_37820 = (n3_37820 + 1.0))) {
(void)({ const Value t76082 = p2_37798; ({ const Value t76083[] = {Value(Jmod(({ double t76085 = ((Jmod((n3_37820 * 61.0), 100.0) / 100.0) * w_37784); (t76085 + (0.03 * std::sin(({ double t76084 = (num(t_37787) * 0.8); (t76084 + n3_37820); })))); }), w_37784)), Value((h4_37785 - Jmod(({ double t76086 = ((Jmod((n3_37820 * 37.0), 100.0) / 100.0) * h4_37785); (t76086 + (num(t_37787) * 0.22)); }), h4_37785))), Value(0.012), Value(0.012), TX(3519), Value(0.0)}; invoke(t76082, NM(108), SITE(48247), t76083, uint32_t(6)); }); });
} }
}
if (equal(wet6_37789, Value(3.0))) {
(void)({ const Value t76087 = p2_37798; ({ const Value t76088[] = {Value(0.0), Value(0.0), Value(w_37784), Value(h4_37785), ({ const Value t76089[] = {({ const Value t76090[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_37788}; call(G.mixc12_4674, undefined, t76090, uint32_t(3)); }), Value(0.6)}; call(G.css9_4675, undefined, t76089, uint32_t(2)); }), Value(0.0)}; invoke(t76087, NM(108), SITE(48248), t76088, uint32_t(6)); }); });
}
return undefined;
}
// function 150585
Value w5161(const Call& c) { (void)c;     Value p2_38175 = c[0]; 
(void)({ const Value t77236 = p2_38175; ({ const Value t77237[] = {Value((-0.2)), Value(0.0), Value(0.5), Value(0.003), TX(1689), Value(0.0)}; invoke(t77236, NM(108), SITE(48862), t77237, uint32_t(6)); }); });
(void)({ const Value t77238 = p2_38175; ({ const Value t77239[] = {Value((-0.14)), Value(0.0), Value(0.38), Value(0.11), TX(3862), Value(1.0), Value(0.004)}; invoke(t77238, NM(108), SITE(48863), t77239, uint32_t(7)); }); });
(void)({ const Value t77240 = p2_38175; ({ const Value t77241[] = {TX(3989), Value(0.05), Value(0.055), Value(0.06), TX(3990)}; invoke(t77240, NM(104), SITE(48864), t77241, uint32_t(5)); }); });
(void)({ const Value t77242 = p2_38175; ({ const Value t77243[] = {TX(3991), Value(0.05), Value(0.015), Value(0.04), TX(3990)}; invoke(t77242, NM(104), SITE(48865), t77243, uint32_t(5)); }); });
return undefined;
}
// x 152057
double f5319(Value t_38618) { Globals& G = *now_; 
return ((-9.0) * ({ double t78277 = (1.0 - (num(({ const Value t78275[] = {Value(Jmin(1.0, (num(t_38618) / 4.4)))}; call(G.ease17_4770, undefined, t78275, uint32_t(1)); })) * 0.2)); (t78277 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t78276[] = {Value((num(t_38618) / 4.4))}; call(G.clamp38_4769, undefined, t78276, uint32_t(1)); }))), 2.0)))); }));
}
// function 152353
Value w5402(const Call& c) { (void)c;     Value p2_38881 = c[0]; 
return ({ const Value t78786 = p2_38881; ({ const Value t78787[] = {Value((-0.07)), Value((-0.03)), Value(0.14), Value(0.07), TX(323), Value(0.6)}; invoke(t78786, NM(108), SITE(49833), t78787, uint32_t(6)); }); });
}
// function 152366
Value w5403(const Call& c) { (void)c;     Value v_38887 = c[0]; 
return Value(double(i32((num(v_38887) * 0.52)) | i32(0.0)));
}
// view 152381
Value w5408(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_38897 = c.fn->held_()[0]; const double B12_38900 = num(c.fn->held_()[1]);  Value t_38916 = c[0]; 
return listed({({ Value t78807 = get(G15_38897, NM(110), SITE(49851)); add(t78807, Value((less(t_38916, Value(B12_38900), 0) ? (-0.1) : 0.45))); }), Value(1.25), Value(({ Value t78809 = ({ const Value t78808[] = {G15_38897}; call(G.close2_4820, undefined, t78808, uint32_t(1)); }); (num(t78809) * (less(t_38916, Value(B12_38900), 0) ? 1.0 : 0.88)); }))});
}
// view 155492
Value w5598(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_39700 = c.fn->held_()[0]; const Value a2_39702 = c.fn->held_()[1];  Value t_39711 = c[0]; 
return listed({({ const Value t80246[] = {Value((num(add(add(get(G15_39700, NM(514), SITE(50795)), a2_39702), Value(1.4))) / 2.0)), add(a2_39702, Value(0.25)), ({ const Value t80247[] = {t_39711, Value(1.5), Value(3.0)}; call(G.S35_4943, undefined, t80247, uint32_t(3)); })}; call(G.mix31_4940, undefined, t80246, uint32_t(3)); }), Value(1.25), ({ const Value t80248[] = {Value(1.2), Value(1.6), ({ const Value t80249[] = {t_39711, Value(1.5), Value(3.0)}; call(G.S35_4943, undefined, t80249, uint32_t(3)); })}; call(G.mix31_4940, undefined, t80248, uint32_t(3)); })});
}
// look7 200
Value w5763(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value g_40215 = c.fn->held_()[0]; const Value s2_40216 = c.fn->held_()[1]; const Value t_40205 = c.fn->held_()[2]; Box* look7_40217 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
Value done2_40218 = Value(true);
{ try {
(void)(done2_40218 = ({ const Value t82461 = ({ const Value t82457 = g_40215; invoke(t82457, NM(2369), SITE(53144), nullptr, uint32_t(0)); }); truthy(t82461) ? t82461 : Value(({ Value t82460 = ({ const Value t82458 = g_40215; ({ const Value t82459[] = {s2_40216, get(g_40215, NM(2358), SITE(53145))}; invoke(t82458, NM(2359), SITE(53146), t82459, uint32_t(2)); }); }); equal(t82460, get(g_40215, NM(2360), SITE(53147))); })); }));
}
 catch (Thrown& t82456) { (void)t82456; 
} }
double d_40219 = (num(call(G.now_7, undefined, nullptr, uint32_t(0))) - num(t_40205));
if (truthy(({ const Value t82462 = done2_40218; truthy(t82462) ? t82462 : Value((d_40219 > 120.0)); }))) {
{
(void)({ const bool t82463 = false; set(self, NM(715), Value(t82463), SITE(53148)); t82463; });
(void)({ const Value t82464 = get(self, NM(2325), SITE(53149)); ({ const Value t82465[] = {Value(d_40219)}; invoke(t82464, NM(5), SITE(53150), t82465, uint32_t(1)); }); });
{ try {
(void)({ const Value t82467 = g_40215; ({ const Value t82468[] = {s2_40216}; invoke(t82467, NM(2361), SITE(53151), t82468, uint32_t(1)); }); });
}
 catch (Thrown& t82466) { (void)t82466; 
} }
}
} else {
(void)({ const Value t82469[] = {look7_40217->v, Value(1.0)}; call(global(NM(1011), SITE(53152)), undefined, t82469, uint32_t(2)); });
}
return undefined;
}
// function 246
Value w5770(const Call& c) { (void)c;   const Value G15_40225 = c.fn->held_()[0];  Value b_40240 = c[0]; Value i_40241 = c[1]; Value a2_40242 = c[2]; 
return lengthOf(({ const Value t82519 = G15_40225; ({ const Value t82520[] = {Value(function(w5771, "", 1, {b_40240, a2_40242, i_40241}, 2))}; invoke(t82519, NM(4), SITE(53223), t82520, uint32_t(1)); }); }), SITE(53224));
}
// function 396
Value w5794(const Call& c) { (void)c;     Value a2_40299 = c[0]; const Value t82696 = listOf(c[1]); Value g_40300 = element(t82696, 2.0); 
return add(a2_40299, g_40300);
}
// back 1166
Value w5864(const Call& c) { (void)c; Value self = c.self;    Value kind3_40782 = c[0]; Value v_40783 = c[1]; 
const Value t83583 = listOf(element(get(self, NM(529), SITE(54092)), kind3_40782)); Value k_40784 = element(t83583, 0.0); Value t83584 = element(t83583, 2.0); if (t83584.undef()) t83584 = Value(0.0); Value p_40785 = t83584;
return Value(((num(v_40783) - num(p_40785)) / num(k_40784)));
}
// function 1767
Value w5938(const Call& c) { (void)c;   const double L2_41050 = num(c.fn->held_()[0]); const Value side7_41051 = c.fn->held_()[1]; const double y02_41054 = num(c.fn->held_()[2]); const double ch2_41052 = num(c.fn->held_()[3]);  Value i_41057 = c[0]; 
return listed({(less(i_41057, Value(L2_41050), 0) ? Value(0.0) : side7_41051), Value((y02_41054 + (num((less(i_41057, Value(L2_41050), 0) ? i_41057 : Value((num(i_41057) - L2_41050)))) * ch2_41052)))});
}
// function 2089
Value w5987(const Call& c) { (void)c;   const double room7_41324 = num(c.fn->held_()[0]); const Value top2_41319 = c.fn->held_()[1]; const double h4_41323 = num(c.fn->held_()[2]);  Value e_41326 = c[0]; 
return Value(((room7_41324 / (num(top2_41319) / num(e_41326))) > (2.25 * h4_41323)));
}
// a2 2989
Value f6053(double v_41757, Value clk2_41242) { 
return ({ const Value t86066[] = {Value(((-125.0) + ((250.0 * (v_41757 + 1.0)) / 3.0)))}; call(clk2_41242, undefined, t86066, uint32_t(1)); });
}
// cap 4784
Value w6169(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_42546 = c[0]; Value px3_42547 = c[1]; Value py2_42548 = c[2]; Value size2_42549 = c[3]; Value color_42550 = c[4]; Value t87893 = c[5]; if (t87893.undef()) t87893 = Value(object()); Value o_42551 = t87893; 
if (({ double t87895 = (num(size2_42549) * num(get(self, NM(117), SITE(56979)))); less(Value(t87895), ({ const Value t87894 = get(o_42551, NM(80), SITE(56980)); truthy(t87894) ? t87894 : Value(7.4); }), 1); })) {
(void)({ const Value t87896 = self; ({ const Value t87897[] = {s2_42546, px3_42547, py2_42548, size2_42549, color_42550, ({ Obj* t87898 = object(2); t87898->put(NM(30), Value(500.0)); copyInto(t87898, o_42551); Value{t87898}; })}; invoke(t87896, NM(60), SITE(56981), t87897, uint32_t(6)); }); });
}
return undefined;
}
// function 6647
Value w6334(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_43489 = c.fn->held_()[0];  Value i_43497 = c[0]; Value f3_43498 = c[1]; 
return ({ const Value t90582 = self; ({ const Value t90583[] = {p_43489, Value(1.0), f3_43498, TX(5864), Value(14.0)}; invoke(t90582, NM(1581), SITE(58684), t90583, uint32_t(5)); }); });
}
// back 6896
Value w6365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_43619 = c[0]; Value S37_43620 = c[1]; Value D9_43621 = c[2]; 
(void)({ const Value t90920 = p_43619; ({ const Value t90921[] = {Value((-162.0)), Value((-74.0)), Value(324.0), Value(148.0), Value(8.0), ({ const Value t90922 = p_43619; ({ const Value t90923[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t90922, NM(1028), SITE(58914), t90923, uint32_t(3)); }); })}; invoke(t90920, NM(212), SITE(58915), t90921, uint32_t(6)); }); });
(void)({ const Value t90924 = p_43619; ({ const Value t90925[] = {Value((-157.0)), Value((-69.0)), Value(314.0), Value(138.0), Value(6.0), TX(4999)}; invoke(t90924, NM(212), SITE(58916), t90925, uint32_t(6)); }); });
(void)({ const Value t90926 = p_43619; ({ const Value t90927[] = {Value((-157.0)), Value(38.0), Value(314.0), Value(31.0), Value(3.0), TX(5918), TX(5919), Value(9.0)}; invoke(t90926, NM(596), SITE(58917), t90927, uint32_t(8)); }); });
(void)({ const Value t90928 = p_43619; ({ const Value t90929[] = {Value((-150.0)), Value((-62.0)), Value(300.0), Value(94.0), Value(4.0), TX(5920), TX(5921), Value(1.2)}; invoke(t90928, NM(212), SITE(58918), t90929, uint32_t(8)); }); });
(void)({ const Value t90930[] = {Value(38.0), Value(function(w6366, "", 2, {p_43619, S37_43620, self}, 2))}; call(G.rowOf_200, undefined, t90930, uint32_t(2)); });
double n3_43622 = ({ Value t90931 = get(S37_43620, NM(260), SITE(58919)); (num(t90931) / num(get(S37_43620, NM(2485), SITE(58920)))); }); Value e_43623 = ({ const Value t90932 = p_43619; ({ const Value t90933[] = {S37_43620, Value((280.0 / n3_43622)), Value(8.0), Value(0.85)}; invoke(t90932, NM(276), SITE(58921), t90933, uint32_t(4)); }); });
{ Value i_43626 = Value(0.0);
for (; less(i_43626, Value(n3_43622), 2); (void)(i_43626 = add(i_43626, e_43623))) {
(void)({ const Value t90935 = p_43619; ({ const Value t90936[] = {Value(toStr(Value(({ double t90938 = ({ Value t90937 = i_43626; (num(t90937) * num(get(S37_43620, NM(2485), SITE(58922)))); }); (t90938 / num(get(S37_43620, NM(2467), SITE(58923)))); })))), ({ const Value t90939[] = {({ const Value t90940 = self; ({ const Value t90941[] = {Value((num(i_43626) / n3_43622))}; invoke(t90940, NM(90), SITE(58924), t90941, uint32_t(1)); }); }), Value((-138.0)), Value(138.0)}; call(G.clamp3_169, undefined, t90939, uint32_t(3)); }), Value((-51.0)), Value(8.0), (({ double t90943 = ({ Value t90942 = i_43626; (num(t90942) * num(get(S37_43620, NM(2485), SITE(58925)))); }); less(Value(t90943), get(S37_43620, NM(1079), SITE(58926)), 3); }) ? TX(5910) : TX(5922)), made(SHAPE(1108), {TX(5276), Value(700.0)})}; invoke(t90935, NM(60), SITE(58927), t90936, uint32_t(6)); }); });
} }
(void)({ const Value t90944 = p_43619; ({ const Value t90945[] = {TX(5923), Value(1.2), Value((-44.0)), Value((-16.0)), Value((-44.0)), Value(26.0)}; invoke(t90944, NM(204), SITE(58928), t90945, uint32_t(6)); }); });
(void)({ const Value t90946 = p_43619; ({ const Value t90947[] = {TX(5923), Value(1.2), Value(68.0), Value((-16.0)), Value(68.0), Value(26.0)}; invoke(t90946, NM(204), SITE(58929), t90947, uint32_t(6)); }); });
{ double i_43627 = 0.0;
for (; (i_43627 < 7.0); (i_43627 = (i_43627 + 1.0))) {
(void)({ const Value t90949 = p_43619; ({ const Value t90950[] = {Value(((-138.0) + (i_43627 * 40.0))), Value(46.0), Value(34.0), Value(15.0), Value(3.0), ({ const Value t90951 = p_43619; ({ const Value t90952[] = {Value(0.0), Value(46.0), Value(0.0), Value(61.0), TX(5924), TX(5627)}; invoke(t90951, NM(1043), SITE(58930), t90952, uint32_t(6)); }); }), TX(5234)}; invoke(t90949, NM(212), SITE(58931), t90950, uint32_t(7)); }); });
} }
return undefined;
}
// isTrain 7722
Value w6427(const Call& c) { Globals& G = *now_; (void)c;     Value i_43918 = c[0]; 
return Value(!!truthy(({ Value t91687 = G.KINDS2_235; element(t91687, get(i_43918, NM(149), SITE(59599))); })));
}
// toFro 8573
Value w6452(const Call& c) { (void)c;     Value K_44026 = c[0]; Value reach6_44027 = c[1]; Value speed_44028 = c[2]; Value t91812 = c[3]; if (t91812.undef()) t91812 = Value(0.0); Value ph_44029 = t91812; 
double T4_44030 = ((num(reach6_44027) * 2.0) / num(speed_44028)); double u_44031 = Jmod(num(add(Value((num(get(K_44026, NM(105), SITE(59658))) / T4_44030)), ph_44029)), 2.0); double go4_44032 = ((u_44031 < 1.0) ? u_44031 : (2.0 - u_44031));
return made(SHAPE(1149), {Value((((go4_44032 - 0.5) * 2.0) * num(reach6_44027))), Value(((u_44031 < 1.0) ? 1.0 : (-1.0))), Value(((go4_44032 * num(reach6_44027)) * 2.0))});
}
// villagers 12502
Value w6747(const Call& c) { Globals& G = *now_; (void)c;     Value K_45780 = c[0]; Value q2_45781 = c[1]; Value T4_45782 = c[2]; 
(void)({ const Value t96339 = K_45780; ({ const Value t96340[] = {q2_45781, Value(45.0), Value(1.25), ({ Obj* t96341 = object(3); copyInto(t96341, ({ const Value t96342 = K_45780; ({ const Value t96343[] = {get(q2_45781, NM(92), SITE(62809))}; invoke(t96342, NM(330), SITE(62810), t96343, uint32_t(1)); }); })); t96341->put(NM(125), Value((less(get(K_45780, NM(307), SITE(62812)), Value(0.4), 1) ? 3.0 : (less(({ const Value t96344 = T4_45782; ({ const Value t96345[] = {Value(3.0)}; invoke(t96344, NM(108), SITE(62811), t96345, uint32_t(1)); }); }), Value(0.3), 0) ? 2.0 : 0.0)))); t96341->put(NM(126), ({ Value t96346 = G.HATS_437; element(t96346, Jmod(std::fabs(num(get(q2_45781, NM(92), SITE(62813)))), 5.0)); })); Value{t96341}; }), (less(({ const Value t96347 = T4_45782; ({ const Value t96348[] = {Value(4.0)}; invoke(t96347, NM(108), SITE(62814), t96348, uint32_t(1)); }); }), Value(0.3), 0) ? TX(502) : null), (less(({ const Value t96351 = T4_45782; ({ const Value t96352[] = {Value(5.0)}; invoke(t96351, NM(108), SITE(62817), t96352, uint32_t(1)); }); }), Value(0.5), 0) ? ({ const Value t96349 = K_45780; ({ const Value t96350[] = {add(get(q2_45781, NM(92), SITE(62815)), Value(9.0))}; invoke(t96349, NM(330), SITE(62816), t96350, uint32_t(1)); }); }) : null)}; invoke(t96339, NM(1456), SITE(62818), t96340, uint32_t(6)); }); });
if (less(({ const Value t96353 = T4_45782; ({ const Value t96354[] = {Value(6.0)}; invoke(t96353, NM(108), SITE(62819), t96354, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t96355 = K_45780; ({ const Value t96356[] = {add(get(q2_45781, NM(64), SITE(62820)), Value(7.0)), get(q2_45781, NM(88), SITE(62821)), ({ Obj* t96357 = object(3); copyInto(t96357, ({ const Value t96358 = K_45780; ({ const Value t96359[] = {add(get(q2_45781, NM(92), SITE(62822)), Value(4.0))}; invoke(t96358, NM(330), SITE(62823), t96359, uint32_t(1)); }); })); t96357->put(NM(95), TX(51)); t96357->put(NM(96), Value((-1.0))); Value{t96357}; })}; invoke(t96355, NM(107), SITE(62824), t96356, uint32_t(3)); }); });
(void)({ const Value t96360 = K_45780; ({ const Value t96361[] = {add(get(q2_45781, NM(64), SITE(62825)), Value(8.1)), get(q2_45781, NM(88), SITE(62826)), ({ Obj* t96362 = object(3); copyInto(t96362, ({ const Value t96363 = K_45780; ({ const Value t96364[] = {add(get(q2_45781, NM(92), SITE(62827)), Value(5.0))}; invoke(t96363, NM(330), SITE(62828), t96364, uint32_t(1)); }); })); t96362->put(NM(95), TX(49)); t96362->put(NM(96), Value((-1.0))); Value{t96362}; })}; invoke(t96360, NM(107), SITE(62829), t96361, uint32_t(3)); }); });
}
return undefined;
}
// mat5 14693
Value f6894(Value q2_46976, Value a2_46977, Value css11_46971, Value mixc14_46972, Value K_46969, Value z_46970, Value L2_46973, double dark4_46974) { if (missing(a2_46977)) a2_46977 = Value(1.0); 
return ({ const Value t99857[] = {({ const Value t99858[] = {({ const Value t99859 = K_46969; ({ const Value t99860[] = {z_46970, ({ const Value t99861 = L2_46973; ({ const Value t99862[] = {q2_46976}; invoke(t99861, NM(237), SITE(65009), t99862, uint32_t(1)); }); })}; invoke(t99859, NM(256), SITE(65010), t99860, uint32_t(2)); }); }), get(L2_46973, NM(63), SITE(65011)), Value(dark4_46974)}; call(mixc14_46972, undefined, t99858, uint32_t(3)); }), a2_46977}; call(css11_46971, undefined, t99857, uint32_t(2)); });
}
Value w6894(const Call& c) { (void)c; const Value css11_46971 = c.fn->held_()[0]; const Value mixc14_46972 = c.fn->held_()[1]; const Value K_46969 = c.fn->held_()[2]; const Value z_46970 = c.fn->held_()[3]; const Value L2_46973 = c.fn->held_()[4]; const double dark4_46974 = num(c.fn->held_()[5]); return Value(f6894(c[0], c[1], css11_46971, mixc14_46972, K_46969, z_46970, L2_46973, dark4_46974)); }
// move 15138
Value w6923(const Call& c) { Globals& G = *now_; (void)c;     Value K_47101 = c[0]; Value i_47102 = c[1]; Value T4_47103 = c[2]; Value z_47104 = c[3]; 
double m3_47105 = ({ Value t100112 = get(K_47101, NM(166), SITE(65170)); (num(t100112) / num(add(z_47104, get(K_47101, NM(257), SITE(65171))))); });
return listed({({ Obj* t100113 = object(2); copyInto(t100113, i_47102); t100113->put(NM(88), z_47104); Value{t100113}; }), ({ Obj* t100114 = object(5); copyInto(t100114, T4_47103); t100114->put(NM(90), ({ const Value t100115 = K_47101; ({ const Value t100116[] = {get(i_47102, NM(64), SITE(65172)), z_47104}; invoke(t100115, NM(268), SITE(65173), t100116, uint32_t(2)); }); })); t100114->put(NM(33), ({ const Value t100117 = K_47101; ({ const Value t100118[] = {({ const Value t100119 = get(K_47101, NM(63), SITE(65174)); ({ const Value t100120[] = {get(i_47102, NM(64), SITE(65175)), z_47104}; invoke(t100119, NM(6), SITE(65176), t100120, uint32_t(2)); }); }), z_47104}; invoke(t100117, NM(269), SITE(65177), t100118, uint32_t(2)); }); })); t100114->put(NM(200), Value(m3_47105)); t100114->put(NM(206), ({ const Value t100121[] = {K_47101, z_47104}; call(G.near22_483, undefined, t100121, uint32_t(2)); })); Value{t100114}; })});
}
// species 15391
Value w6949(const Call& c) { (void)c;     Value r_47162 = c[0]; 
return (less(r_47162, Value(0.55), 0) ? listed({TX(92), Value(12.0), Value(22.0)}) : (less(r_47162, Value(0.85), 0) ? listed({TX(72), Value(9.0), Value(17.0)}) : listed({TX(79), Value(1.5), Value(3.0)})));
}
// function 15940
Value w6988(const Call& c) { (void)c;     Value b_47360 = c[0]; 
return listed({listed({Value((-8.0)), b_47360}), listed({Value((-2.6)), b_47360})});
}
// carriage 16171
Value w7007(const Call& c) { Globals& G = *now_; (void)c;     Value K_47494 = c[0]; Value q2_47495 = c[1]; Value T4_47496 = c[2]; 
if (!truthy(({ const Value t101031[] = {K_47494}; call(G.out_521, undefined, t101031, uint32_t(1)); }))) {
return undefined;
}
Value g_47497 = ({ const Value t101032[] = {K_47494, Value(90.0), Value(1.7), Value((num(({ const Value t101033 = T4_47496; ({ const Value t101034[] = {Value(1.0)}; invoke(t101033, NM(108), SITE(65776), t101034, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t101032, uint32_t(4)); }); Value X_47498 = ({ Value t101035 = get(q2_47495, NM(64), SITE(65777)); add(t101035, get(g_47497, NM(0), SITE(65778))); }); Value d_47499 = get(g_47497, NM(96), SITE(65779)); const Value t101038 = listOf(({ const Value t101036 = T4_47496; ({ const Value t101037[] = {Value((num(X_47498) - (num(d_47499) * 3.8)))}; invoke(t101036, NM(6), SITE(65780), t101037, uint32_t(1)); }); })); Value x_47500 = element(t101038, 0.0); Value y_47501 = element(t101038, 1.0); Value P14_47502 = ({ Value t101040 = ({ Obj* t101039 = object(3); copyInto(t101039, T4_47496); t101039->put(NM(0), x_47500); t101039->put(NM(33), y_47501); Value{t101039}; }); f92(K_47494, t101040, made(SHAPE(177), {d_47499})); });
(void)({ const Value t101041 = K_47494; ({ const Value t101042[] = {TX(967), add(X_47498, Value((num(d_47499) * 0.4))), get(q2_47495, NM(88), SITE(65781)), made(SHAPE(393), {d_47499, Value(((num(get(g_47497, NM(1180), SITE(65782))) * 1.8) + 1.0)), TX(6150), get(K_47494, NM(105), SITE(65783))})}; invoke(t101041, NM(926), SITE(65784), t101042, uint32_t(4)); }); });
(void)({ const Value t101043 = K_47494; ({ const Value t101044[] = {TX(967), X_47498, get(q2_47495, NM(88), SITE(65785)), made(SHAPE(393), {d_47499, Value((num(get(g_47497, NM(1180), SITE(65786))) * 1.8)), TX(715), get(K_47494, NM(105), SITE(65787))})}; invoke(t101043, NM(926), SITE(65788), t101044, uint32_t(4)); }); });
for (Walk t101045(listed({listed({Value((-1.1)), Value(0.62)}), listed({Value(1.2), Value(0.5)})})); t101045.next();) { const Value t101046 = listOf(t101045.now()); Value a2_47504 = element(t101046, 0.0); Value r_47505 = element(t101046, 1.0);
{
(void)({ const Value t101047 = P14_47502; ({ const Value t101048[] = {a2_47504, r_47505, r_47505, null}; invoke(t101047, NM(215), SITE(65789), t101048, uint32_t(4)); }); });
(void)({ const Value t101049 = P14_47502; ({ const Value t101050[] = {({ const Value t101051 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t101052[] = {Value(function(w7008, "", 1, {g_47497, r_47505, a2_47504}, 2))}; invoke(t101051, NM(41), SITE(65790), t101052, uint32_t(1)); }); }), get(P14_47502, NM(205), SITE(65791)), Value(0.7)}; invoke(t101049, NM(213), SITE(65792), t101050, uint32_t(3)); }); });
}
}
(void)({ const Value t101053 = P14_47502; ({ const Value t101054[] = {listed({listed({Value((-2.0)), Value(1.8)}), listed({Value((-1.7)), Value(0.95)}), listed({Value(0.7), Value(0.9)}), listed({Value(1.0), Value(1.5)}), listed({Value(0.2), Value(1.3)}), listed({Value((-1.0)), Value(1.3)})}), listed({Value(54.0), Value(62.0), Value(66.0)})}; invoke(t101053, NM(211), SITE(65793), t101054, uint32_t(2)); }); });
(void)({ const Value t101055 = P14_47502; ({ const Value t101056[] = {listed({listed({listed({Value(1.0), Value(1.1)}), listed({Value(3.4), Value(1.2)})})}), get(P14_47502, NM(205), SITE(65794)), Value(1.1)}; invoke(t101055, NM(213), SITE(65795), t101056, uint32_t(3)); }); });
(void)({ const Value t101057 = P14_47502; ({ const Value t101058[] = {listed({listed({listed({Value(0.9), Value(1.4)}), listed({Value(1.6), Value(1.5)}), listed({Value(1.6), Value(1.1)})})}), get(P14_47502, NM(205), SITE(65796)), Value(1.0)}; invoke(t101057, NM(213), SITE(65797), t101058, uint32_t(3)); }); });

(void)f7009((-1.5), made(SHAPE(568), {listed({Value(176.0), Value(90.0), Value(96.0)})}), T4_47496, X_47498, d_47499, K_47494, P14_47502);
(void)f7009((-0.8), made(SHAPE(568), {listed({Value(110.0), Value(130.0), Value(160.0)})}), T4_47496, X_47498, d_47499, K_47494, P14_47502);
(void)f7009(1.0, made(SHAPE(1220), {listed({Value(50.0), Value(52.0), Value(60.0)}), Value(2.0)}), T4_47496, X_47498, d_47499, K_47494, P14_47502);
return undefined;
}
// roadworks 16354
Value w7022(const Call& c) { (void)c;     Value K_47608 = c[0]; Value q2_47609 = c[1]; Value T4_47610 = c[2]; 
Value P14_47611 = f92(K_47608, T4_47610, undefined);
{ double e_47612 = 0.0;
for (; (e_47612 < 7.0); (e_47612 = (e_47612 + 1.0))) {
{
double a2_47613 = ((-8.0) + (e_47612 * 2.6));
(void)({ const Value t101411 = P14_47611; ({ const Value t101412[] = {listed({listed({Value((a2_47613 - 0.24)), Value(0.0)}), listed({Value((a2_47613 - 0.06)), Value(0.7)}), listed({Value((a2_47613 + 0.06)), Value(0.7)}), listed({Value((a2_47613 + 0.24)), Value(0.0)})}), listed({Value(216.0), Value(92.0), Value(44.0)})}; invoke(t101411, NM(211), SITE(66023), t101412, uint32_t(2)); }); });
(void)({ const Value t101413 = P14_47611; ({ const Value t101414[] = {Value((a2_47613 - 0.14)), Value(0.3), Value(0.28), Value(0.14), listed({Value(236.0), Value(234.0), Value(226.0)}), Value(false)}; invoke(t101413, NM(212), SITE(66024), t101414, uint32_t(6)); }); });
}
} }
(void)({ const Value t101415 = P14_47611; ({ const Value t101416[] = {listed({listed({Value(3.3), Value(0.75)}), listed({Value(3.3), Value(1.75)}), listed({Value(4.3), Value(1.75)}), listed({Value(4.4), Value(1.25)}), listed({Value(5.2), Value(1.25)}), listed({Value(5.2), Value(1.85)}), listed({Value(7.1), Value(1.75)}), listed({Value(7.1), Value(0.75)})}), listed({Value(222.0), Value(180.0), Value(60.0)})}; invoke(t101415, NM(211), SITE(66025), t101416, uint32_t(2)); }); });
(void)({ const Value t101417 = P14_47611; ({ const Value t101418[] = {Value(4.4), Value(1.25), Value(0.5), Value(0.45), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t101417, NM(212), SITE(66026), t101418, uint32_t(5)); }); });
(void)({ const Value t101419 = P14_47611; ({ const Value t101420[] = {Value(3.4), Value(0.7), Value(0.7), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t101419, NM(215), SITE(66027), t101420, uint32_t(4)); }); });
(void)({ const Value t101421 = P14_47611; ({ const Value t101422[] = {Value(7.0), Value(0.7), Value(0.7), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t101421, NM(215), SITE(66028), t101422, uint32_t(4)); }); });
(void)({ const Value t101423 = P14_47611; ({ const Value t101424[] = {listed({listed({listed({Value(4.4), Value(1.7)}), listed({Value(4.4), Value(2.9)})}), listed({listed({Value(6.2), Value(1.7)}), listed({Value(6.2), Value(2.9)})}), listed({listed({Value(4.1), Value(2.9)}), listed({Value(6.5), Value(2.9)})})}), get(P14_47611, NM(205), SITE(66029)), Value(1.4)}; invoke(t101423, NM(213), SITE(66030), t101424, uint32_t(3)); }); });
if (less(get(get(K_47608, NM(154), SITE(66031)), NM(328), SITE(66032)), Value((-3.0)), 1)) {
{ double e_47614 = 0.0;
for (; (e_47614 < 3.0); (e_47614 = (e_47614 + 1.0))) {
(void)({ const Value t101426 = K_47608; ({ const Value t101427[] = {Value(({ double t101428 = (num(get(q2_47609, NM(64), SITE(66033))) - 6.0); (t101428 + (e_47614 * 3.1)); })), get(q2_47609, NM(88), SITE(66034)), ({ Obj* t101429 = object(8); copyInto(t101429, ({ const Value t101430 = K_47608; ({ const Value t101431[] = {({ Value t101432 = get(q2_47609, NM(92), SITE(66035)); add(t101432, Value(e_47614)); })}; invoke(t101430, NM(330), SITE(66036), t101431, uint32_t(1)); }); })); t101429->put(NM(112), TX(6158)); t101429->put(NM(113), TX(6158)); t101429->put(NM(125), Value(4.0)); t101429->put(NM(126), TX(6159)); t101429->put(NM(95), ({ Value t101433 = listed({TX(615), TX(51), TX(615)}); element(t101433, e_47614); })); t101429->put(NM(10), ({ Value t101434 = listed({TX(616), TX(613), TX(924)}); element(t101434, e_47614); })); t101429->put(NM(96), Value((truthy(double(i32(e_47614) & i32(1.0))) ? (-1.0) : 1.0))); Value{t101429}; })}; invoke(t101426, NM(107), SITE(66037), t101427, uint32_t(3)); }); });
} }
}
if ((std::sin((num(get(K_47608, NM(105), SITE(66038))) * 6.0)) > 0.0)) {
(void)({ const Value t101435 = P14_47611; ({ const Value t101436[] = {Value((-8.0)), Value(0.9), Value(3.0), listed({Value(255.0), Value(180.0), Value(50.0)}), Value(1.0), Value(0.7)}; invoke(t101435, NM(225), SITE(66039), t101436, uint32_t(6)); }); });
}
return undefined;
}
// function 16477
Value w7036(const Call& c) { (void)c;   const Value h4_47671 = c.fn->held_()[0];  Value s2_47672 = c[0]; 
Value l_47673 = listed({listed({Value((-0.06)), Value(0.0)})}); double w_47674 = (0.13 + (0.07 * num(({ const Value t101578[] = {s2_47672, Value(1.0)}; call(h4_47671, undefined, t101578, uint32_t(2)); }))));
{ double i_47675 = 1.0;
for (; (i_47675 < 7.0); (i_47675 = (i_47675 + 1.0))) {
(void)({ const Value t101580 = l_47673; ({ const Value t101581[] = {listed({Value(({ double t101583 = ((-w_47674) * std::sin((M_PI * (0.16 + ((0.84 * i_47675) / 7.0))))); (t101583 * (0.8 + (0.4 * num(({ const Value t101582[] = {s2_47672, Value(i_47675)}; call(h4_47671, undefined, t101582, uint32_t(2)); }))))); })), Value((i_47675 / 7.0))})}; invoke(t101580, NM(5), SITE(66109), t101581, uint32_t(1)); }); });
} }
(void)({ const Value t101584 = l_47673; ({ const Value t101585[] = {listed({Value(0.02), Value(1.0)})}; invoke(t101584, NM(5), SITE(66110), t101585, uint32_t(1)); }); });
{ double i_47676 = 6.0;
for (; (i_47676 > 0.0); (i_47676 = (i_47676 - 1.0))) {
(void)({ const Value t101587 = l_47673; ({ const Value t101588[] = {listed({Value(({ double t101590 = (w_47674 * std::sin((M_PI * (0.16 + ((0.84 * i_47676) / 7.0))))); (t101590 * (0.8 + (0.4 * num(({ const Value t101589[] = {s2_47672, Value(i_47676), Value(2.0)}; call(h4_47671, undefined, t101589, uint32_t(3)); }))))); })), Value((i_47676 / 7.0))})}; invoke(t101587, NM(5), SITE(66111), t101588, uint32_t(1)); }); });
} }
(void)({ const Value t101591 = l_47673; ({ const Value t101592[] = {listed({Value(0.06), Value(0.0)})}; invoke(t101591, NM(5), SITE(66112), t101592, uint32_t(1)); }); });
return l_47673;
}
// function 19308
Value w7161(const Call& c) { (void)c;     Value o_48091 = c[0]; 
return get(o_48091, NM(552), SITE(67077));
}
// function 19878
Value w7222(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_48388 = c.fn->held_()[0]; Box* far6_48389 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_48390 = c[0]; Value i_48391 = c[1]; 
if (({ double t103356 = std::fabs((num(get(q2_48390, NM(64), SITE(67880))) - num(s2_48388))); (t103356 > std::fabs((num(get(({ Value t103355 = get(self, NM(168), SITE(67881)); element(t103355, far6_48389->v); }), NM(64), SITE(67882))) - num(s2_48388)))); })) {
(void)(far6_48389->v = i_48391);
}
return undefined;
}
// where 20039
Value w7233(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48430 = c[0]; Value b_48431 = c[1]; Value n3_48432 = c[2]; Value t_48433 = c[3]; Value rear2_48434 = c[4]; 
Value T4_48435 = get(self, NM(809), SITE(67999)); double cab3_48436 = (-(num(({ const Value t103473 = get(T4_48435, NM(30), SITE(68000)); ({ const Value t103474[] = {get(o_48430, NM(64), SITE(68001)), get(o_48430, NM(6), SITE(68002)), get(o_48430, NM(96), SITE(68003))}; invoke(t103473, NM(88), SITE(68004), t103474, uint32_t(3)); }); })) - 30.0)); double to_48437 = (({ Value t103477 = get(o_48430, NM(484), SITE(68010)); equal(t103477, ({ 0.0; undefined; })); }) ? cab3_48436 : (-(num(({ const Value t103475 = get(T4_48435, NM(30), SITE(68005)); ({ const Value t103476[] = {get(o_48430, NM(64), SITE(68006)), get(o_48430, NM(484), SITE(68007)), get(o_48430, NM(96), SITE(68008))}; invoke(t103475, NM(88), SITE(68009), t103476, uint32_t(3)); }); })) - 30.0))); double rate_48438 = ({ double t103483 = G.LANE2_666; (t103483 * ((({ Value t103481 = get(o_48430, NM(1935), SITE(68015)); !equal(t103481, ({ 0.0; undefined; })); }) || ({ Value t103482 = get(o_48430, NM(2577), SITE(68016)); !equal(t103482, ({ 0.0; undefined; })); })) ? Jmax(0.3, num(({ const Value t103478 = get(get(T4_48435, NM(527), SITE(68011)), NM(575), SITE(68012)); ({ const Value t103479[] = {o_48430}; invoke(t103478, NM(1569), SITE(68013), t103479, uint32_t(1)); }); }))) : Jmax(0.2, std::fabs(num(({ const Value t103480 = get(o_48430, NM(2601), SITE(68014)); truthy(t103480) ? t103480 : Value(0.0); })))))); }); double way2_48439 = (truthy(n3_48432) ? (num(get(b_48431, NM(167), SITE(68017))) * 1.5) : (num(get(b_48431, NM(167), SITE(68018))) * 0.8)); double off3_48440 = ({ double t103486 = (num(get(b_48431, NM(33), SITE(68019))) - cab3_48436); (t103486 - (truthy(rear2_48434) ? ({ double t103485 = ({ double t103484 = std::tan(num(get(b_48431, NM(75), SITE(68020)))); (t103484 * num(get(b_48431, NM(167), SITE(68021)))); }); (t103485 * num(get(o_48430, NM(96), SITE(68022)))); }) : 0.0)); });
return ({ Value t103488 = add(Value(cab3_48436), ({ const Value t103487[] = {Value((to_48437 - cab3_48436)), Value(((-rate_48438) * num(t_48433))), Value((rate_48438 * num(t_48433)))}; call(G.clamp_25, undefined, t103487, uint32_t(3)); })); add(t103488, Value((off3_48440 * std::exp((((-num(get(o_48430, NM(150), SITE(68023)))) * num(t_48433)) / Jmax(1.0, way2_48439)))))); });
}
// strip 20527
Value w7283(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t0_48721 = c[0]; Value t1_48722 = c[1]; Value o_48723 = c[2]; 
Value a2_48724 = get(self, NM(1415), SITE(68598)); Value i_48725 = ({ const Value t104092[] = {Value(Jround((num(t0_48721) / G.STEP2_678))), Value(0.0), Value(G.SEE_679)}; call(G.clamp_25, undefined, t104092, uint32_t(3)); }); Value j_48726 = ({ const Value t104093[] = {Value(std::ceil((num(t1_48722) / G.STEP2_678))), i_48725, Value(G.SEE_679)}; call(G.clamp_25, undefined, t104093, uint32_t(3)); });
double lo_48727 = 99.0; double hi_48728 = (-99.0);
{ Value k_48734 = i_48725;
for (; less(k_48734, j_48726, 2); (k_48734 = Value((num(k_48734) + 1.0)))) {
{
(void)(lo_48727 = ({ double t104095 = lo_48727; Jmin(t104095, num(element(a2_48724, k_48734))); }));
(void)(hi_48728 = ({ double t104096 = hi_48728; Jmax(t104096, num(element(a2_48724, k_48734))); }));
}
} }
if (truthy(({ const Value t104098 = ({ const Value t104097 = o_48723; !truthy(t104097) ? t104097 : Value(less(get(o_48723, NM(96), SITE(68599)), Value(0.0), 1)); }); !truthy(t104098) ? t104098 : Value(less(t0_48721, Value(1.2), 0)); }))) {
{
Value g_48735 = ({ const Value t104099 = self; ({ const Value t104100[] = {get(self, NM(498), SITE(68600))}; invoke(t104099, NM(33), SITE(68601), t104100, uint32_t(1)); }); });
(void)(lo_48727 = ({ double t104101 = lo_48727; Jmin(Jmin(t104101, num(g_48735)), Jmax(num(element(a2_48724, 0.0)), num(g_48735))); }));
(void)(hi_48728 = ({ double t104102 = hi_48728; Jmax(Jmax(t104102, num(g_48735)), Jmin(num(element(a2_48724, 0.0)), num(g_48735))); }));
}
}
Value h4_48729 = ({ const Value t104103[] = {get(self, NM(809), SITE(68602))}; call(G.halfOf_674, undefined, t104103, uint32_t(1)); }); Value q2_48730 = get(get(self, NM(809), SITE(68603)), NM(447), SITE(68604)); Value z_48731 = ({ const Value t104104 = get(get(self, NM(809), SITE(68605)), NM(30), SITE(68606)); ({ const Value t104105[] = {(truthy(o_48723) ? get(o_48723, NM(64), SITE(68607)) : get(get(self, NM(809), SITE(68608)), NM(64), SITE(68609)))}; invoke(t104104, NM(98), SITE(68610), t104105, uint32_t(1)); }); }); double e_48732 = (truthy(({ const Value t104112 = ({ const Value t104110 = o_48723; !truthy(t104110) ? t104110 : Value(!equal(get(self, NM(117), SITE(68615)), null)); }); !truthy(t104112) ? t104112 : Value(({ double t104111 = lo_48727; (t104111 > (num(get(q2_48730, NM(97), SITE(68616))) - 0.5)); })); })) ? ({ Value t104109 = ({ double t104108 = ({ double t104107 = G.LANE_32; (t104107 * ({ Value t104106 = get(z_48731, NM(97), SITE(68611)); (num(t104106) - num(get(q2_48730, NM(97), SITE(68612)))); })); }); add(Value(t104108), get(z_48731, NM(1289), SITE(68613))); }); (num(t104109) - num(get(q2_48730, NM(1289), SITE(68614)))); }) : 0.0);
double off3_48733 = (({ Value t104113 = get(get(self, NM(809), SITE(68617)), NM(844), SITE(68618)); less(t104113, Value(Jmax((num(t1_48722) * num(get(get(self, NM(809), SITE(68619)), NM(150), SITE(68620)))), 100.0)), 0); }) ? 4.2 : 0.0);
return made(SHAPE(1265), {Value((((({ double t104115 = G.OURS_33; (t104115 + ({ double t104114 = G.LANE_32; (t104114 * lo_48727); })); }) - num(h4_48729)) + e_48732) - off3_48733)), add(add(Value(({ double t104117 = G.OURS_33; (t104117 + ({ double t104116 = G.LANE_32; (t104116 * hi_48728); })); })), h4_48729), Value(e_48732)), t1_48722});
}
// peak 21901
Value w7354(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_49311 = c[0]; 
Value p_49312 = ({ const Value t106164 = get(self, NM(2442), SITE(71076)); ({ const Value t106165[] = {i_49311}; invoke(t106164, NM(159), SITE(71077), t106165, uint32_t(1)); }); });
if (!truthy(p_49312)) {
{
if (less(get(get(self, NM(2442), SITE(71078)), NM(160), SITE(71079)), Value(80.0), 1)) {
(void)({ const Value t106166 = get(self, NM(2442), SITE(71080)); invoke(t106166, NM(161), SITE(71081), nullptr, uint32_t(0)); });
}
(void)({ const Value t106167 = get(self, NM(2442), SITE(71082)); ({ const Value t106168[] = {i_49311, (p_49312 = ({ Value t106169 = get(self, NM(1578), SITE(71083)); Value t106170 = get(self, NM(97), SITE(71084)); Value t106171 = get(self, NM(69), SITE(71085)); f471(t106169, t106170, i_49311, t106171, get(self, NM(202), SITE(71086))); }))}; invoke(t106167, NM(162), SITE(71087), t106168, uint32_t(2)); }); });
}
}
return p_49312;
}
// work 22233
Value w7376(const Call& c) { Globals& G = *now_; (void)c;     Value t_49369 = c[0]; 
return made(SHAPE(1280), {Value(0.3), listed({Value(0.38), Value(((-0.36) + (0.1 * num(({ const Value t106236[] = {Value((num(t_49369) * 4.0))}; call(G.sin2_708, undefined, t106236, uint32_t(1)); })))))}), listed({Value(0.31), Value(((-0.38) + (0.08 * num(({ const Value t106237[] = {Value(((num(t_49369) * 4.0) + 0.5))}; call(G.sin2_708, undefined, t106237, uint32_t(1)); })))))}), Value(0.3)});
}
// tug 22347
Value w7429(const Call& c) { Globals& G = *now_; (void)c;     Value t_49443 = c[0]; 
return made(SHAPE(1304), {listed({Value(0.5), Value((-0.24))}), listed({Value(0.44), Value((-0.26))}), Value(((-0.34) + (0.06 * num(({ const Value t106366[] = {Value((num(t_49443) * 6.0))}; call(G.sin2_708, undefined, t106366, uint32_t(1)); }))))), Value(0.8), listed({listed({Value(0.3), Value(0.0)}), listed({Value(0.12), Value(0.0)})})});
}
// build 23448
Value w7511(const Call& c) { Globals& G = *now_; (void)c;     Value q2_49619 = c[0]; 
if (truthy(get(q2_49619, NM(1196), SITE(71199)))) {
return q2_49619;
}
(void)({ const Value t106649 = ({ const Value t106647[] = {({ const Value t106648[] = {get(q2_49619, NM(32), SITE(71200)), Value(0.55)}; call(G.smooth_743, undefined, t106648, uint32_t(2)); })}; call(G.P4_744, undefined, t106647, uint32_t(1)); }); set(q2_49619, NM(777), t106649, SITE(71201)); t106649; });
if (truthy(get(q2_49619, NM(755), SITE(71202)))) {
{
Value l_49620 = Value(array()); Value n3_49621 = lengthOf(get(q2_49619, NM(32), SITE(71203)), SITE(71204));
{ double i_49623 = 0.0;
for (; less(Value(i_49623), n3_49621, 0); (i_49623 = (i_49623 + 1.0))) {
{
Value a2_49624 = ({ Value t106651 = get(q2_49619, NM(32), SITE(71205)); element(t106651, i_49623); }); Value b_49625 = ({ Value t106652 = get(q2_49619, NM(32), SITE(71206)); element(t106652, Jmod((i_49623 + 1.0), num(n3_49621))); }); Value d_49626 = ({ const Value t106653[] = {Value(({ Value t106654 = element(b_49625, 0.0); (num(t106654) - num(element(a2_49624, 0.0))); })), Value(({ Value t106655 = element(b_49625, 1.0); (num(t106655) - num(element(a2_49624, 1.0))); }))}; call(G.hypot3_735, undefined, t106653, uint32_t(2)); }); Value k_49627 = ({ const Value t106656[] = {Value(1.0), Value(Jround((num(d_49626) / (0.115 / (less(get(q2_49619, NM(755), SITE(71207)), Value(0.8), 1) ? 1.0 : 1.2)))))}; call(G.max3_731, undefined, t106656, uint32_t(2)); });
{ double e_49628 = 0.0;
for (; less(Value(e_49628), k_49627, 0); (e_49628 = (e_49628 + 1.0))) {
(void)({ const Value t106658 = l_49620; ({ const Value t106659[] = {listed({({ const Value t106660[] = {element(a2_49624, 0.0), element(b_49625, 0.0), Value((e_49628 / num(k_49627)))}; call(G.mix_26, undefined, t106660, uint32_t(3)); }), ({ const Value t106661[] = {element(a2_49624, 1.0), element(b_49625, 1.0), Value((e_49628 / num(k_49627)))}; call(G.mix_26, undefined, t106661, uint32_t(3)); })})}; invoke(t106658, NM(5), SITE(71208), t106659, uint32_t(1)); }); });
} }
}
} }
Value s2_49622 = glue({TX(1625), ({ const Value t106662 = element(element(l_49620, 0.0), 0.0); ({ const Value t106663[] = {Value(3.0)}; invoke(t106662, NM(157), SITE(71209), t106663, uint32_t(1)); }); }), TX(190), ({ const Value t106664 = element(element(l_49620, 0.0), 1.0); ({ const Value t106665[] = {Value(3.0)}; invoke(t106664, NM(157), SITE(71210), t106665, uint32_t(1)); }); })});
{ double i_49629 = 0.0;
for (; ({ double t106667 = i_49629; less(Value(t106667), lengthOf(l_49620, SITE(71211)), 0); }); (i_49629 = (i_49629 + 1.0))) {
{
Value a2_49630 = element(l_49620, i_49629); Value b_49631 = element(l_49620, ({ double t106668 = (i_49629 + 1.0); Jmod(t106668, num(lengthOf(l_49620, SITE(71212)))); })); double r_49632 = (num(({ const Value t106669[] = {Value(({ Value t106670 = element(b_49631, 0.0); (num(t106670) - num(element(a2_49630, 0.0))); })), Value(({ Value t106671 = element(b_49631, 1.0); (num(t106671) - num(element(a2_49630, 1.0))); }))}; call(G.hypot3_735, undefined, t106669, uint32_t(2)); })) * 0.62);
(void)(s2_49622 = ({ Value t106680 = s2_49622; add(t106680, glue({TX(6226), ({ const Value t106672 = Value(r_49632); ({ const Value t106673[] = {Value(3.0)}; invoke(t106672, NM(157), SITE(71213), t106673, uint32_t(1)); }); }), TX(190), ({ const Value t106674 = Value(r_49632); ({ const Value t106675[] = {Value(3.0)}; invoke(t106674, NM(157), SITE(71214), t106675, uint32_t(1)); }); }), TX(6227), ({ const Value t106676 = element(b_49631, 0.0); ({ const Value t106677[] = {Value(3.0)}; invoke(t106676, NM(157), SITE(71215), t106677, uint32_t(1)); }); }), TX(190), ({ const Value t106678 = element(b_49631, 1.0); ({ const Value t106679[] = {Value(3.0)}; invoke(t106678, NM(157), SITE(71216), t106679, uint32_t(1)); }); })})); }));
}
} }
(void)({ const Value t106682 = ({ const Value t106681[] = {add(s2_49622, TX(3439))}; call(G.P4_744, undefined, t106681, uint32_t(1)); }); set(q2_49619, NM(777), t106682, SITE(71217)); t106682; });
}
}
(void)({ const Value t106685 = ({ const Value t106683[] = {({ const Value t106684[] = {get(q2_49619, NM(168), SITE(71218)), Value(0.55)}; call(G.smooth_743, undefined, t106684, uint32_t(2)); })}; call(G.P4_744, undefined, t106683, uint32_t(1)); }); set(q2_49619, NM(186), t106685, SITE(71219)); t106685; });
return ({ ({ const bool t106686 = true; set(q2_49619, NM(1196), Value(t106686), SITE(71220)); t106686; }); (q2_49619); });
}
// P6 25900
Value w7535(const Call& c) { Globals& G = *now_; (void)c;     Value t_49734 = c[0]; 
return (truthy(({ const Value t106830 = t_49734; !truthy(t106830) ? t106830 : Value(G.DOM5_810); })) ? ({ const Value t106829[] = {t_49734}; construct(global(NM(348), SITE(71281)), t106829, uint32_t(1)); }) : t_49734);
}
// reach 25945
Value w7541(const Call& c) { (void)c;     Value q2_49748 = c[0]; 
Value x_49749 = Value(0.0); Value y_49750 = Value(0.0); double low9_49751 = 9.0;
double s2_49752 = std::sin((-num(get(q2_49748, NM(738), SITE(71310))))); double k_49753 = std::cos(num(get(q2_49748, NM(738), SITE(71311))));
for (Walk t106870(({ const Value t106872 = get(q2_49748, NM(167), SITE(71312)); ({ const Value t106873[] = {regex(TX(6232), "g")}; invoke(t106872, NM(2171), SITE(71313), t106873, uint32_t(1)); }); })); t106870.next();) { const Value t106871 = listOf(t106870.now()); Value t_49756 = element(t106871, 1.0); Value n3_49757 = element(t106871, 2.0);
{
Value v_49758 = ({ const Value t106877 = ({ const Value t106876 = ({ const Value t106874 = n3_49757; ({ const Value t106875[] = {regex(TX(6231), "g")}; invoke(t106874, NM(1026), SITE(71314), t106875, uint32_t(1)); }); }); truthy(t106876) ? t106876 : Value(array()); }); ({ const Value t106878[] = {global(NM(1024), SITE(71315))}; invoke(t106877, NM(41), SITE(71316), t106878, uint32_t(1)); }); });
if (equal(t_49756, TX(1875))) {
(void)(x_49749 = element(v_49758, 0.0));
} else {
if (equal(t_49756, TX(1604))) {
(void)(y_49750 = element(v_49758, 0.0));
} else {
{
(void)(x_49749 = element(v_49758, (num(lengthOf(v_49758, SITE(71317))) - 2.0)));
(void)(y_49750 = element(v_49758, (num(lengthOf(v_49758, SITE(71318))) - 1.0)));
}
}
}
(void)(low9_49751 = ({ double t106880 = low9_49751; Jmin(t106880, ({ double t106879 = (num(x_49749) * s2_49752); (t106879 + (num(y_49750) * k_49753)); })); }));
}
}
double need3_49754 = Jmax(0.0, (num(({ double t106881 = low9_49751; add(Value(t106881), element(get(q2_49748, NM(584), SITE(71319)), 1.0)); })) - 0.05)); double dip2_49755 = Jmin((0.07 * num(get(q2_49748, NM(407), SITE(71320)))), need3_49754);
(void)({ const double t106882 = Jmin(0.45, ((need3_49754 - dip2_49755) / Jmax(0.1, (-low9_49751)))); set(q2_49748, NM(133), Value(t106882), SITE(71321)); t106882; });
return Value(dip2_49755);
}
// constructor 26701
Value w7611(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t107424 = get(G.STOP_553, NM(833), SITE(71698)); set(self, NM(832), t107424, SITE(71699)); t107424; });
(void)({ const double t107425 = 0.0; set(self, NM(576), Value(t107425), SITE(71700)); t107425; });
(void)({ const Value t107426 = TX(6226); set(self, NM(498), t107426, SITE(71701)); t107426; });
(void)({ const double t107427 = 0.0; set(self, NM(1181), Value(t107427), SITE(71702)); t107427; });
(void)({ const double t107428 = 0.0; set(self, NM(75), Value(t107428), SITE(71703)); t107428; });
return self;
}
// function 26845
Value w7632(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_50089 = c.fn->held_()[0]; const Value x12_50091 = c.fn->held_()[1];  Value p_50098 = c[0]; Value q2_50099 = c[1]; 
return Value(({ double t107557 = ({ Value t107555 = ({ Value t107553 = ({ const Value t107551[] = {Value((num(x02_50089) - num(p_50098)))}; call(G.abs5_904, undefined, t107551, uint32_t(1)); }); add(t107553, ({ const Value t107552[] = {Value((num(x12_50091) - num(p_50098)))}; call(G.abs5_904, undefined, t107552, uint32_t(1)); })); }); (num(t107555) - num(({ const Value t107554[] = {Value((num(x02_50089) - num(q2_50099)))}; call(G.abs5_904, undefined, t107554, uint32_t(1)); }))); }); (t107557 - num(({ const Value t107556[] = {Value((num(x12_50091) - num(q2_50099)))}; call(G.abs5_904, undefined, t107556, uint32_t(1)); }))); }));
}
// guest 27044
static Sleeper g7660(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_50170 = c[0]; Value there2_50171 = c[1]; Value t107894 = c[2]; if (t107894.undef()) t107894 = Value(0.0); Value i_50172 = t107894; 
Value p_50173 = get(self, NM(584), SITE(72132));
Value a2_50174 = undefined;
if (truthy(there2_50171)) {
{
(void)(a2_50174 = ({ const Value t107895 = S37_50170; ({ const Value t107896[] = {({ const Value t107897 = S37_50170; ({ const Value t107898[] = {TX(674)}; invoke(t107897, NM(889), SITE(72133), t107898, uint32_t(1)); }); }), ({ Value t107899 = get(p_50173, NM(840), SITE(72134)); add(t107899, Value((truthy(double(i32(num(i_50172)) & i32(1.0))) ? (-0.6) : 0.6))); }), get(G.IN_911, NM(336), SITE(72135))}; invoke(t107895, NM(427), SITE(72136), t107896, uint32_t(3)); }); }));
(void)({ const bool t107900 = true; set(a2_50174, NM(410), Value(t107900), SITE(72137)); t107900; });
if (equal(get(a2_50174, NM(10), SITE(72138)), TX(6244))) {
(void)({ Value t107902 = a2_50174; ({ const Value t107901 = ({ 0.0; undefined; }); set(t107902, NM(10), t107901, SITE(72139)); t107901; }); });
}
if (truthy(({ const Value t107909 = ({ const bool t107906 = !looseEqual(get(p_50173, NM(809), SITE(72140)), null); !t107906 ? Value(t107906) : ({ const bool t107905 = equal(i_50172, Value(0.0)); t107905 ? Value(t107905) : ({ const Value t107903 = S37_50170; ({ const Value t107904[] = {Value(0.35)}; invoke(t107903, NM(584), SITE(72141), t107904, uint32_t(1)); }); }); }); }); !truthy(t107909) ? t107909 : ({ const Value t107907 = get(self, NM(938), SITE(72142)); ({ const Value t107908[] = {null}; invoke(t107907, NM(249), SITE(72143), t107908, uint32_t(1)); }); }); }))) {
{
(void)({ Value t107912 = a2_50174; ({ const Value t107911 = ({ Value t107910 = get(p_50173, NM(809), SITE(72144)); add(t107910, Value((truthy(element(get(self, NM(938), SITE(72145)), 0.0)) ? 0.62 : (-0.62)))); }); set(t107912, NM(0), t107911, SITE(72146)); t107911; }); });
(void)({ Value t107914 = a2_50174; ({ const Value t107913 = add(get(G.IN_911, NM(336), SITE(72147)), Value(0.3)); set(t107914, NM(88), t107913, SITE(72148)); t107913; }); });
(void)(co_await Each{({ const Value t107915 = self; ({ const Value t107916[] = {a2_50174, ({ const Value t107917 = S37_50170; ({ const Value t107918[] = {Value(20.0), Value(80.0)}; invoke(t107917, NM(97), SITE(72149), t107918, uint32_t(2)); }); })}; invoke(t107915, NM(746), SITE(72150), t107916, uint32_t(2)); }); })});
}
} else {
{
Value q2_50175 = ({ const Value t107919 = self; ({ const Value t107920[] = {S37_50170}; invoke(t107919, NM(805), SITE(72151), t107920, uint32_t(1)); }); });
(void)({ Value t107922 = a2_50174; ({ const Value t107921 = get(q2_50175, NM(0), SITE(72152)); set(t107922, NM(0), t107921, SITE(72153)); t107921; }); });
(void)({ Value t107924 = a2_50174; ({ const Value t107923 = get(q2_50175, NM(88), SITE(72154)); set(t107924, NM(88), t107923, SITE(72155)); t107923; }); });
(void)(co_await Each{({ const Value t107925 = a2_50174; ({ const Value t107926[] = {({ const Value t107927 = S37_50170; ({ const Value t107928[] = {TX(173), TX(978), TX(752)}; invoke(t107927, NM(899), SITE(72156), t107928, uint32_t(3)); }); }), ({ const Value t107929 = S37_50170; ({ const Value t107930[] = {Value(1.0), Value(5.0)}; invoke(t107929, NM(97), SITE(72157), t107930, uint32_t(2)); }); })}; invoke(t107925, NM(902), SITE(72158), t107926, uint32_t(2)); }); })});
}
}
}
} else {
(void)(a2_50174 = ({ const Value t107931 = S37_50170; ({ const Value t107932[] = {TX(674), ({ const Value t107933 = S37_50170; ({ const Value t107934[] = {TX(35), TX(32)}; invoke(t107933, NM(899), SITE(72159), t107934, uint32_t(2)); }); }), Value(23.7)}; invoke(t107931, NM(900), SITE(72160), t107932, uint32_t(3)); }); }));
}
if (!truthy(there2_50171)) {
{
(void)(co_await Each{({ const Value t107935 = a2_50174; ({ const Value t107936[] = {get(p_50173, NM(840), SITE(72161)), Value(24.2)}; invoke(t107935, NM(898), SITE(72162), t107936, uint32_t(2)); }); })});
(void)({ const Value t107937 = S37_50170; ({ const Value t107938[] = {TX(1126), Value((-20.0)), a2_50174}; invoke(t107937, NM(882), SITE(72163), t107938, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t107939 = self; ({ const Value t107940[] = {a2_50174, ({ const Value t107941 = S37_50170; ({ const Value t107942[] = {Value(9.0), Value(38.0)}; invoke(t107941, NM(97), SITE(72164), t107942, uint32_t(2)); }); })}; invoke(t107939, NM(2649), SITE(72165), t107940, uint32_t(2)); }); })});
if (truthy(({ const bool t107945 = !truthy(there2_50171); !t107945 ? Value(t107945) : ({ const Value t107943 = S37_50170; ({ const Value t107944[] = {Value(0.6)}; invoke(t107943, NM(584), SITE(72166), t107944, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t107946 = self; ({ const Value t107947[] = {a2_50174, ({ const Value t107948 = S37_50170; ({ const Value t107949[] = {Value(40.0), Value(150.0)}; invoke(t107948, NM(97), SITE(72167), t107949, uint32_t(2)); }); })}; invoke(t107946, NM(746), SITE(72168), t107947, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t107950 = a2_50174; ({ const Value t107951[] = {get(p_50173, NM(840), SITE(72169)), Value(24.2)}; invoke(t107950, NM(898), SITE(72170), t107951, uint32_t(2)); }); })});
(void)({ const Value t107952 = S37_50170; ({ const Value t107953[] = {TX(1126), Value((-22.0)), a2_50174}; invoke(t107952, NM(882), SITE(72171), t107953, uint32_t(3)); }); });
if (truthy(({ const Value t107954 = S37_50170; ({ const Value t107955[] = {Value(0.25)}; invoke(t107954, NM(584), SITE(72172), t107955, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t107956 = a2_50174; ({ const Value t107957[] = {({ const Value t107958 = S37_50170; ({ const Value t107959[] = {TX(664), TX(49), TX(665), TX(720)}; invoke(t107958, NM(899), SITE(72173), t107959, uint32_t(4)); }); }), ({ const Value t107960 = S37_50170; ({ const Value t107961[] = {Value(3.0), Value(9.0)}; invoke(t107960, NM(97), SITE(72174), t107961, uint32_t(2)); }); }), made(SHAPE(98), {({ const Value t107962 = S37_50170; ({ const Value t107963[] = {TX(613), TX(49), TX(666)}; invoke(t107962, NM(899), SITE(72175), t107963, uint32_t(3)); }); })})}; invoke(t107956, NM(902), SITE(72176), t107957, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t107964 = a2_50174; ({ const Value t107965[] = {Value(0.0), made(SHAPE(470), {Value(23.7)})}; invoke(t107964, NM(904), SITE(72177), t107965, uint32_t(2)); }); })});
co_return undefined;
}
Value w7660(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7660(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// shop 27647
Value w7676(const Call& c) { Globals& G = *now_; (void)c;     Value K_50236 = c[0]; Value i_50237 = c[1]; Value B12_50238 = c[2]; Value T4_50239 = c[3]; 
(void)({ const Value t108147 = B12_50238; ({ const Value t108148[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.9), ({ const Value t108149 = T4_50239; ({ const Value t108150[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; invoke(t108149, NM(614), SITE(72275), t108150, uint32_t(1)); }); })}; invoke(t108147, NM(235), SITE(72276), t108148, uint32_t(5)); }); });
(void)({ const Value t108151 = B12_50238; ({ const Value t108152[] = {Value((-9.4)), Value(3.9), Value(23.8), Value(0.8), ({ const Value t108153 = T4_50239; ({ const Value t108154[] = {listed({Value(78.0), Value(84.0), Value(90.0)})}; invoke(t108153, NM(614), SITE(72277), t108154, uint32_t(1)); }); })}; invoke(t108151, NM(235), SITE(72278), t108152, uint32_t(5)); }); });
(void)({ const Value t108155 = T4_50239; ({ const Value t108156[] = {B12_50238}; invoke(t108155, NM(398), SITE(72279), t108156, uint32_t(1)); }); });
(void)({ const Value t108157 = B12_50238; ({ const Value t108158[] = {TX(6249), Value((-8.0)), Value(4.06), Value(0.56), ({ const Value t108159 = K_50236; ({ const Value t108160[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.92)}; invoke(t108159, NM(198), SITE(72280), t108160, uint32_t(2)); }); })}; invoke(t108157, NM(60), SITE(72281), t108158, uint32_t(5)); }); });
(void)({ const Value t108161[] = {B12_50238, T4_50239, listed({listed({TX(4456), Value((-8.8))}), listed({TX(631), Value(5.1)}), listed({TX(920), Value(7.95)}), listed({TX(6247), Value(8.6)}), listed({TX(6248), Value(12.9)})})}; call(G.front_923, undefined, t108161, uint32_t(3)); });
return undefined;
}
// step4 34326
static Sleeper g7909(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_51007 = c[0]; Value z_51008 = c[1]; 
while (less(({ const Value t112016[] = {Value((num(get(a2_51007, NM(88), SITE(75340))) - num(z_51008)))}; call(G.abs7_1023, undefined, t112016, uint32_t(1)); }), Value(0.02), 1)) {
{
Value q2_51009 = ({ const Value t112017[] = {({ const Value t112018[] = {Value((num(get(a2_51007, NM(88), SITE(75341))) - num(z_51008)))}; call(G.abs7_1023, undefined, t112018, uint32_t(1)); }), Value((0.9 * num((co_await Rest{undefined}))))}; call(G.min8_1021, undefined, t112017, uint32_t(2)); });
(void)({ const Value t112019 = a2_51007; const Value t112021 = get(t112019, NM(88), SITE(75342)); const Value t112022 = add(t112021, Value((Jsign((num(z_51008) - num(get(a2_51007, NM(88), SITE(75343))))) * num(q2_51009)))); set(t112019, NM(88), t112022, SITE(75344)); t112022; });
(void)({ const Value t112023 = a2_51007; ({ const Value t112024[] = {q2_51009, Value(0.9)}; invoke(t112023, NM(1685), SITE(75345), t112024, uint32_t(2)); }); });
}
}
(void)({ const Value t112025 = a2_51007; invoke(t112025, NM(502), SITE(75346), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w7909(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7909(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35157
Value w8037(const Call& c) { Globals& G = *now_; (void)c;   const Value x_51404 = c.fn->held_()[0]; const Value P14_51406 = c.fn->held_()[1]; const Value z_51405 = c.fn->held_()[2];  Value g_51407 = c[0]; 
return ({ const bool t113257 = less(get(g_51407, NM(104), SITE(76512)), Value(0.0), 3); !t113257 ? Value(t113257) : ({ const Value t113255[] = {g_51407, add(x_51404, P14_51406), z_51405, Value(((num(({ const Value t113256[] = {g_51407}; call(G.width_873, undefined, t113256, uint32_t(1)); })) / 2.0) - 0.35)), Value((-0.15))}; call(G.near3_1039, undefined, t113255, uint32_t(5)); }); });
}
// function 35218
Value w8051(const Call& c) { (void)c;   const Value P14_51459 = c.fn->held_()[0]; const Value a2_51458 = c.fn->held_()[1];  Value K_51460 = c[0]; 
Value X_51461 = ({ Value t113386 = get(P14_51459, NM(64), SITE(76588)); add(t113386, get(a2_51458, NM(0), SITE(76589))); }); double m3_51462 = ({ Value t113388 = get(K_51460, NM(166), SITE(76590)); (num(t113388) / num(({ Value t113387 = get(a2_51458, NM(88), SITE(76591)); add(t113387, get(K_51460, NM(257), SITE(76592))); }))); });
return listed({get(a2_51458, NM(88), SITE(76593)), Value(function(w8052, "", 0, {K_51460, a2_51458, X_51461, Value(m3_51462)}, 2))});
}
// wheelchair 35585
Value w8117(const Call& c) { Globals& G = *now_; (void)c;     Value K_51876 = c[0]; Value a2_51877 = c[1]; Value x_51878 = c[2]; Value y_51879 = c[3]; Value m3_51880 = c[4]; Value t_51881 = c[5]; Value line8_51882 = c[6]; 
Value P14_51883 = ({ const Value t113960[] = {K_51876, a2_51877, x_51878, y_51879, m3_51880, line8_51882}; call(G.pen2_1045, undefined, t113960, uint32_t(6)); });
(void)({ const Value t113961 = get(P14_51883, NM(110), SITE(76894)); invoke(t113961, NM(141), SITE(76895), nullptr, uint32_t(0)); });
(void)({ const Value t113962 = get(P14_51883, NM(110), SITE(76896)); ({ const Value t113963[] = {({ const Value t113964 = P14_51883; ({ const Value t113965[] = {Value((-0.08))}; invoke(t113964, NM(90), SITE(76897), t113965, uint32_t(1)); }); }), ({ const Value t113966 = P14_51883; ({ const Value t113967[] = {Value(0.3)}; invoke(t113966, NM(207), SITE(76898), t113967, uint32_t(1)); }); }), Value((0.3 * num(m3_51880))), Value(0.0), Value(G.TAU18_1026)}; invoke(t113962, NM(158), SITE(76899), t113963, uint32_t(5)); }); });
(void)({ Value t113970 = get(P14_51883, NM(110), SITE(76900)); ({ const Value t113969 = ({ const Value t113968[] = {TX(71)}; call(t_51881, undefined, t113968, uint32_t(1)); }); set(t113970, NM(140), t113969, SITE(76901)); t113969; }); });
(void)({ Value t113973 = get(P14_51883, NM(110), SITE(76902)); ({ const Value t113972 = ({ const Value t113971[] = {Value(1.2), Value((0.035 * num(m3_51880)))}; call(G.max8_1022, undefined, t113971, uint32_t(2)); }); set(t113973, NM(144), t113972, SITE(76903)); t113972; }); });
(void)({ const Value t113974 = get(P14_51883, NM(110), SITE(76904)); invoke(t113974, NM(145), SITE(76905), nullptr, uint32_t(0)); });
(void)({ const Value t113975 = P14_51883; ({ const Value t113976[] = {Value(0.4), Value(0.09), Value(0.09), ({ const Value t113977[] = {TX(65)}; call(t_51881, undefined, t113977, uint32_t(1)); })}; invoke(t113975, NM(215), SITE(76906), t113976, uint32_t(4)); }); });
(void)({ const Value t113978 = P14_51883; ({ const Value t113979[] = {listed({listed({Value((-0.28)), Value(0.95)}), listed({Value((-0.24)), Value(0.46)}), listed({Value(0.26), Value(0.46)}), listed({Value(0.44), Value(0.12)})}), ({ const Value t113980[] = {TX(65)}; call(t_51881, undefined, t113980, uint32_t(1)); }), Value(0.05)}; invoke(t113978, NM(204), SITE(76907), t113979, uint32_t(3)); }); });
return undefined;
}
// hub 43257
Value w8350(const Call& c) { Globals& G = *now_; (void)c;      
return G.hub_1347;
}
// function 43605
Value w8446(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_52913 = num(c.fn->held_()[0]); const Value on13_52936 = c.fn->held_()[1]; const Value near13_52922 = c.fn->held_()[2]; const Value far6_52923 = c.fn->held_()[3]; const Value j_52909 = c.fn->held_()[4]; const Value area5_52919 = c.fn->held_()[5]; const Value soil_53004 = c.fn->held_()[6]; const Value free4_52921 = c.fn->held_()[7]; const Value N8_52914 = c.fn->held_()[8]; const Value out8_52910 = c.fn->held_()[9];  Value h4_53064 = c[0]; 
double X_53065 = (S03_52913 + ({ Value t116655 = ({ const Value t116654[] = {Value(0.0)}; call(h4_53064, undefined, t116654, uint32_t(1)); }); (num(t116655) * G.CELL7_1181); })); double l_53066 = (2.5 + (9.0 * Jpow(num(({ const Value t116656[] = {Value(1.0)}; call(h4_53064, undefined, t116656, uint32_t(1)); })), 1.5))); double side7_53067 = (less(({ const Value t116657[] = {Value(2.0)}; call(h4_53064, undefined, t116657, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double d_53068 = (0.16 + (0.36 * num(({ const Value t116658[] = {Value(3.0)}; call(h4_53064, undefined, t116658, uint32_t(1)); }))));
if (truthy(f8435(Value(X_53065), Value((X_53065 + l_53066)), free4_52921, N8_52914))) {
(void)({ const Value t116659 = self; ({ const Value t116660[] = {Value(X_53065), Value(l_53066), Value(d_53068), Value(side7_53067), near13_52922, far6_52923, j_52909, ({ const Value t116661[] = {Value(4.0)}; call(h4_53064, undefined, t116661, uint32_t(1)); }), Value(function(w8447, "", 1, {area5_52919, soil_53004, out8_52910}, 2))}; invoke(t116659, NM(2689), SITE(78637), t116660, uint32_t(9)); }); });
}
return undefined;
}
// heavenOf 45310
Value w8573(const Call& c) { Globals& G = *now_; (void)c;     Value w_54006 = c[0]; 
Value h4_54007 = ({ const Value t118210 = G.heavens2_1280; ({ const Value t118211[] = {w_54006}; invoke(t118210, NM(159), SITE(79334), t118211, uint32_t(1)); }); });
if (!truthy(h4_54007)) {
(void)({ const Value t118212 = G.heavens2_1280; ({ const Value t118213[] = {w_54006, (h4_54007 = ({ const Value t118214[] = {w_54006}; construct(G.Heaven_1279, t118214, uint32_t(1)); }))}; invoke(t118212, NM(162), SITE(79335), t118213, uint32_t(2)); }); });
}
return h4_54007;
}
// turn 45668
Value w8583(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_54031 = c[0]; Value seconds_54032 = c[1]; 
if (equal(name_54031, get(self, NM(919), SITE(79415)))) {
return undefined;
}
Value from3_54033 = get(self, NM(919), SITE(79416));
(void)({ const Value t118302 = from3_54033; set(self, NM(1181), t118302, SITE(79417)); t118302; });
(void)({ const Value t118303 = name_54031; set(self, NM(919), t118303, SITE(79418)); t118303; });
(void)({ const double t118304 = (truthy(seconds_54032) ? 0.0 : 1.0); set(self, NM(832), Value(t118304), SITE(79419)); t118304; });
(void)({ const Value t118306 = ({ const Value t118305 = seconds_54032; truthy(t118305) ? t118305 : Value(1.0); }); set(self, NM(151), t118306, SITE(79420)); t118306; });
(void)({ const double t118307 = 0.0; set(self, NM(1117), Value(t118307), SITE(79421)); t118307; });
(void)({ const double t118309 = (truthy(seconds_54032) ? ({ Value t118308 = get(self, NM(928), SITE(79422)); Jmax(num(t118308), (less(seconds_54032, Value(30.0), 0) ? 40.0 : 0.0)); }) : 0.0); set(self, NM(928), Value(t118309), SITE(79423)); t118309; });
if (!truthy(seconds_54032)) {
(void)({ const bool t118310 = true; set(self, NM(1254), Value(t118310), SITE(79424)); t118310; });
}
return undefined;
}
// ducks 46978
Value w8682(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54539 = c[0]; Value q2_54540 = c[1]; 
if (less(({ const Value t120267[] = {get(get(self, NM(30), SITE(81070)), NM(86), SITE(81071)), Value(1350.0), Value(Jround(num(get(q2_54540, NM(64), SITE(81072)))))}; call(G.hash_29, undefined, t120267, uint32_t(3)); }), Value(0.4), 1)) {
return undefined;
}
const Value t120268 = K_54539; needObject(t120268); Value c2_54541 = get(t120268, NM(110), SITE(81073)); Value time_54542 = get(t120268, NM(105), SITE(81074)); double z_54543 = 33.4; double m3_54544 = ({ Value t120269 = get(K_54539, NM(166), SITE(81075)); (num(t120269) / num(add(Value(z_54543), get(K_54539, NM(257), SITE(81076))))); }); double W8_54545 = ({ Value t120270 = get(q2_54540, NM(484), SITE(81077)); (num(t120270) - num(get(q2_54540, NM(80), SITE(81078)))); }); double A3_54546 = ({ Value t120273 = ({ const Value t120271[] = {Value(W8_54545), Value(14.0), Value(24.0)}; call(G.ease_28, undefined, t120271, uint32_t(3)); }); (num(t120273) * num(({ const Value t120272[] = {get(get(get(get(self, NM(30), SITE(81079)), NM(389), SITE(81080)), NM(342), SITE(81081)), NM(220), SITE(81082)), Value(3.0), Value(8.0)}; call(G.ease_28, undefined, t120272, uint32_t(3)); }))); });
if ((A3_54546 < 0.02)) {
return undefined;
}
Value was_54547 = get(c2_54541, NM(163), SITE(81083));
(void)({ const double t120274 = (num(was_54547) * A3_54546); set(c2_54541, NM(163), Value(t120274), SITE(81084)); t120274; });
double T4_54548 = (W8_54545 / 0.55); double u_54549 = Jmod(num(({ double t120276 = (num(time_54542) / T4_54548); add(Value(t120276), ({ const Value t120275[] = {Value(double(i32(num(get(q2_54540, NM(64), SITE(81085)))) | i32(0.0))), Value(5.0)}; call(G.hash_29, undefined, t120275, uint32_t(2)); })); })), 2.0); double dir_54550 = ((u_54549 < 1.0) ? 1.0 : (-1.0)); Value X_54551 = add(add(get(q2_54540, NM(80), SITE(81086)), Value(5.0)), Value(((W8_54545 - 10.0) * ((u_54549 < 1.0) ? u_54549 : (2.0 - u_54549)))));
(void)({ const Value t120277 = get(K_54539, NM(205), SITE(81087)); set(c2_54541, NM(140), t120277, SITE(81088)); t120277; });
(void)({ const Value t120279 = ({ const Value t120278 = TX(72); set(c2_54541, NM(139), t120278, SITE(81089)); t120278; }); set(c2_54541, NM(138), t120279, SITE(81090)); t120279; });
{ double i_54552 = 0.0;
for (; (i_54552 < 6.0); (i_54552 = (i_54552 + 1.0))) {
{
double k_54553 = (truthy(i_54552) ? 0.5 : 1.0); Value x_54554 = ({ const Value t120281 = K_54539; ({ const Value t120282[] = {Value((num(X_54551) - (dir_54550 * (truthy(i_54552) ? (0.7 + (i_54552 * 0.62)) : 0.0)))), Value(z_54543)}; invoke(t120281, NM(268), SITE(81091), t120282, uint32_t(2)); }); }); Value y_54555 = ({ Value t120286 = ({ const Value t120283 = K_54539; ({ const Value t120284[] = {get(q2_54540, NM(38), SITE(81092)), Value(z_54543)}; invoke(t120283, NM(269), SITE(81093), t120284, uint32_t(2)); }); }); add(t120286, Value((0.5 * std::sin(({ double t120285 = (num(time_54542) * 2.4); (t120285 + i_54552); }))))); });
if ((less(x_54554, Value((num(get(get(K_54539, NM(212), SITE(81094)), NM(0), SITE(81095))) - 10.0)), 0) || less(x_54554, add(get(K_54539, NM(272), SITE(81096)), Value(10.0)), 1))) {
continue;
}
(void)({ const Value t120287 = c2_54541; invoke(t120287, NM(54), SITE(81097), nullptr, uint32_t(0)); });
(void)({ const Value t120288 = c2_54541; ({ const Value t120289[] = {x_54554, y_54555}; invoke(t120288, NM(165), SITE(81098), t120289, uint32_t(2)); }); });
(void)({ const Value t120290 = c2_54541; ({ const Value t120291[] = {Value((((dir_54550 * m3_54544) * k_54553) * 1.35)), Value((((-m3_54544) * k_54553) * 1.35))}; invoke(t120290, NM(137), SITE(81099), t120291, uint32_t(2)); }); });
(void)({ const double t120292 = ((0.7 / m3_54544) / k_54553); set(c2_54541, NM(144), Value(t120292), SITE(81100)); t120292; });
(void)({ const Value t120295 = ({ const Value t120293 = self; ({ const Value t120294[] = {K_54539, Value(z_54543), (truthy(i_54552) ? listed({Value(206.0), Value(178.0), Value(84.0)}) : listed({Value(122.0), Value(92.0), Value(62.0)}))}; invoke(t120293, NM(237), SITE(81101), t120294, uint32_t(3)); }); }); set(c2_54541, NM(49), t120295, SITE(81102)); t120295; });
(void)({ const Value t120296 = c2_54541; invoke(t120296, NM(141), SITE(81103), nullptr, uint32_t(0)); });
(void)({ const Value t120297 = c2_54541; ({ const Value t120298[] = {Value((-0.32)), Value(0.16)}; invoke(t120297, NM(148), SITE(81104), t120298, uint32_t(2)); }); });
(void)({ const Value t120299 = c2_54541; ({ const Value t120300[] = {Value((-0.2)), Value((-0.02)), Value(0.06), Value(0.0)}; invoke(t120299, NM(329), SITE(81105), t120300, uint32_t(4)); }); });
(void)({ const Value t120301 = c2_54541; ({ const Value t120302[] = {Value(0.24), Value(0.02), Value(0.22), Value(0.16)}; invoke(t120301, NM(329), SITE(81106), t120302, uint32_t(4)); }); });
(void)({ const Value t120303 = c2_54541; ({ const Value t120304[] = {Value(0.2), Value(0.3)}; invoke(t120303, NM(147), SITE(81107), t120304, uint32_t(2)); }); });
(void)({ const Value t120305 = c2_54541; ({ const Value t120306[] = {Value(0.3), Value(0.42), Value(0.18), Value(0.46)}; invoke(t120305, NM(329), SITE(81108), t120306, uint32_t(4)); }); });
(void)({ const Value t120307 = c2_54541; ({ const Value t120308[] = {Value(0.06), Value(0.46), Value(0.08), Value(0.32)}; invoke(t120307, NM(329), SITE(81109), t120308, uint32_t(4)); }); });
(void)({ const Value t120309 = c2_54541; ({ const Value t120310[] = {Value(0.06), Value(0.2)}; invoke(t120309, NM(147), SITE(81110), t120310, uint32_t(2)); }); });
(void)({ const Value t120311 = c2_54541; ({ const Value t120312[] = {Value((-0.1)), Value(0.22), Value((-0.32)), Value(0.16)}; invoke(t120311, NM(329), SITE(81111), t120312, uint32_t(4)); }); });
(void)({ const Value t120313 = c2_54541; invoke(t120313, NM(146), SITE(81112), nullptr, uint32_t(0)); });
(void)({ const Value t120314 = c2_54541; invoke(t120314, NM(143), SITE(81113), nullptr, uint32_t(0)); });
(void)({ const Value t120315 = c2_54541; invoke(t120315, NM(145), SITE(81114), nullptr, uint32_t(0)); });
(void)({ const Value t120318 = ({ const Value t120316 = self; ({ const Value t120317[] = {K_54539, Value(z_54543), listed({Value(214.0), Value(150.0), Value(50.0)})}; invoke(t120316, NM(237), SITE(81115), t120317, uint32_t(3)); }); }); set(c2_54541, NM(49), t120318, SITE(81116)); t120318; });
(void)({ const Value t120319 = c2_54541; invoke(t120319, NM(141), SITE(81117), nullptr, uint32_t(0)); });
(void)({ const Value t120320 = c2_54541; ({ const Value t120321[] = {Value(0.23), Value(0.42)}; invoke(t120320, NM(148), SITE(81118), t120321, uint32_t(2)); }); });
(void)({ const Value t120322 = c2_54541; ({ const Value t120323[] = {Value(0.37), Value(0.38)}; invoke(t120322, NM(147), SITE(81119), t120323, uint32_t(2)); }); });
(void)({ const Value t120324 = c2_54541; ({ const Value t120325[] = {Value(0.23), Value(0.36)}; invoke(t120324, NM(147), SITE(81120), t120325, uint32_t(2)); }); });
(void)({ const Value t120326 = c2_54541; invoke(t120326, NM(143), SITE(81121), nullptr, uint32_t(0)); });
(void)({ const Value t120327 = c2_54541; invoke(t120327, NM(61), SITE(81122), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t120328 = was_54547; set(c2_54541, NM(163), t120328, SITE(81123)); t120328; });
return undefined;
}
// function 47622
Value w8737(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_55011 = c.fn->held_()[0]; const Value q2_55046 = c.fn->held_()[1];   
return ({ const Value t121275 = get(self, NM(1022), SITE(81929)); ({ const Value t121276[] = {K_55011, q2_55046}; invoke(t121275, NM(2760), SITE(81930), t121276, uint32_t(2)); }); });
}
// at 47783
Value w8751(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[12];  const Value f3_55186 = c.fn->held_()[0]; const Value dz_55187 = c.fn->held_()[1]; const Value o_55198 = c.fn->held_()[2]; const Value PX_55188 = c.fn->held_()[3]; const Value box10_55185 = c.fn->held_()[4]; const Value PY_55189 = c.fn->held_()[5]; const Value here3_55190 = c.fn->held_()[6]; const Value g_55193 = c.fn->held_()[7]; const Value own8_55192 = c.fn->held_()[8]; const double E2_55191 = num(c.fn->held_()[9]); const Value K_55184 = c.fn->held_()[10]; const Value c0_55194 = c.fn->held_()[11];  Value z_55207 = c[0]; Value a2_55208 = c[1]; Value id_55209 = c[2]; Value k_55210 = c[3]; Value sx_55211 = c[4]; Value sy_55212 = c[5]; 
double m3_55213 = ({ const double t121542 = (num(f3_55186) / num(add(z_55207, dz_55187))); set(o_55198, NM(200), Value(t121542), SITE(82197)); t121542; }); double W8_55214 = f8746(z_55207, box10_55185, E2_55191, f3_55186); double HH2_55215 = f8747(z_55207, box10_55185, E2_55191, f3_55186); double x02_55216 = f8749(z_55207, K_55184, box10_55185, c0_55194, dz_55187, f3_55186); double g0_55217 = ((num(add(Value(({ double t121543 = (num(a2_55208) * W8_55214); (t121543 - num(get(self, NM(1173), SITE(82198)))); })), sx_55211)) - x02_55216) / W8_55214); double j_55218 = std::floor(g0_55217); double X_55219 = (x02_55216 + ((g0_55217 - j_55218) * W8_55214)); Value b_55220 = ({ const Value t121544[] = {id_55209, Value(31.0), Value(j_55218)}; call(G.hash_29, undefined, t121544, uint32_t(3)); });
(void)({ const Value t121546 = ({ const Value t121545[] = {Value(X_55219), z_55207}; call(PX_55188, undefined, t121545, uint32_t(2)); }); set(o_55198, NM(0), t121546, SITE(82199)); t121546; });
if (({ Value t121548 = get(o_55198, NM(0), SITE(82200)); less(t121548, add(({ Value t121547 = get(box10_55185, NM(0), SITE(82201)); add(t121547, get(box10_55185, NM(30), SITE(82202))); }), Value(40.0)), 1); })) {
return null;
}
Value y02_55221 = ({ const Value t121549[] = {Value(0.0), z_55207}; call(PY_55189, undefined, t121549, uint32_t(2)); }); double Y_55222 = ({ double t121552 = (({ double t121550 = (num(b_55220) * HH2_55215); (t121550 - (num(get(self, NM(1856), SITE(82203))) * num(k_55210))); }) - num(sy_55212)); f8748(t121552, ((({ double t121551 = (num(y02_55221) - num(get(box10_55185, NM(33), SITE(82204)))); (t121551 - num(get(box10_55185, NM(167), SITE(82205)))); }) / m3_55213) - 1.0), HH2_55215); });
if (less(Value(Y_55222), ({ Value t121553 = get(here3_55190, NM(344), SITE(82206)); add(t121553, Value((num(g_55193) * (X_55219 - num(own8_55192))))); }), 0)) {
return null;
}
(void)({ const Value t121555 = ({ const Value t121554[] = {Value(Y_55222), z_55207}; call(PY_55189, undefined, t121554, uint32_t(2)); }); set(o_55198, NM(33), t121555, SITE(82207)); t121555; });
return (({ Value t121556 = get(o_55198, NM(33), SITE(82208)); less(t121556, Value((num(get(box10_55185, NM(33), SITE(82209))) - 20.0)), 0); }) ? null : o_55198);
}
// mouse 48789
Value w8849(const Call& c) { Globals& G = *now_; (void)c;     Value p_55847 = c[0]; Value t122911 = c[1]; if (t122911.undef()) t122911 = Value(object()); Value s2_55848 = t122911; 
double h4_55849 = ({ double t122913 = (std::sin((num(({ const Value t122912 = get(s2_55848, NM(104), SITE(83046)); truthy(t122912) ? t122912 : Value(0.0); })) * 30.0)) * 0.003); (t122913 * (truthy(get(s2_55848, NM(311), SITE(83047))) ? 1.0 : 0.0)); });
(void)({ const Value t122914 = p_55847; ({ const Value t122915[] = {TX(6632), Value(0.0), TX(6633), Value(0.006)}; invoke(t122914, NM(766), SITE(83048), t122915, uint32_t(4)); }); });
(void)({ const Value t122916 = p_55847; ({ const Value t122917[] = {glue({TX(6634), Value((0.036 + h4_55849)), TX(6635)}), TX(6636)}; invoke(t122916, NM(766), SITE(83049), t122917, uint32_t(2)); }); });
(void)({ const Value t122918 = p_55847; ({ const Value t122919[] = {Value(0.012), Value(0.036), Value(0.011), TX(6637)}; invoke(t122918, NM(94), SITE(83050), t122919, uint32_t(4)); }); });
(void)({ const Value t122920 = p_55847; ({ const Value t122921[] = {Value(0.034), Value(0.019), Value(0.0035), G.BLACK5_1341, Value(0.0)}; invoke(t122920, NM(94), SITE(83051), t122921, uint32_t(5)); }); });
if (truthy(get(s2_55848, NM(2772), SITE(83052)))) {
(void)({ const Value t122922 = p_55847; ({ const Value t122923[] = {Value(0.045), Value(0.004), Value(0.035), Value(0.016), TX(6638), Value(1.0), Value(0.004)}; invoke(t122922, NM(108), SITE(83053), t122923, uint32_t(7)); }); });
}
return undefined;
}
// function 49825
Value w8942(const Call& c) { (void)c;   const Value l_56165 = c.fn->held_()[0]; const Value f3_56152 = c.fn->held_()[1]; const Value dz_56153 = c.fn->held_()[2]; const Value PX_56149 = c.fn->held_()[3]; const Value PY_56150 = c.fn->held_()[4]; const Value H6_56160 = c.fn->held_()[5]; const Value box10_56147 = c.fn->held_()[6]; const Value right_56148 = c.fn->held_()[7]; const Value c2_56157 = c.fn->held_()[8]; const Value css11_56154 = c.fn->held_()[9]; const Value mixc14_56155 = c.fn->held_()[10]; const Value K_56146 = c.fn->held_()[11]; const Value L2_56156 = c.fn->held_()[12]; const Value WHITE30_56158 = c.fn->held_()[13]; const Value BLACK22_56159 = c.fn->held_()[14];   
for (Walk t123594(l_56165); t123594.next();) { Value p_56166 = t123594.now();
{
double m3_56167 = (num(f3_56152) / num(add(get(p_56166, NM(88), SITE(83498)), dz_56153))); Value x_56168 = ({ const Value t123595[] = {get(p_56166, NM(90), SITE(83499)), get(p_56166, NM(88), SITE(83500))}; call(PX_56149, undefined, t123595, uint32_t(2)); }); Value y_56169 = ({ const Value t123596[] = {({ Value t123598 = ({ const Value t123597[] = {get(p_56166, NM(90), SITE(83501))}; call(H6_56160, undefined, t123597, uint32_t(1)); }); add(t123598, get(p_56166, NM(167), SITE(83502))); }), get(p_56166, NM(88), SITE(83503))}; call(PY_56150, undefined, t123596, uint32_t(2)); });
if ((less(x_56168, Value((num(get(box10_56147, NM(0), SITE(83504))) - 40.0)), 0) || less(x_56168, add(right_56148, Value(40.0)), 1))) {
continue;
}
if (!truthy(get(p_56166, NM(1288), SITE(83505)))) {
{
double u_56170 = ({ Value t123599 = get(p_56166, NM(104), SITE(83506)); (num(t123599) / num(get(p_56166, NM(65), SITE(83507)))); });
(void)({ double t123601 = (num(y_56169) - ((num(get(p_56166, NM(108), SITE(83508))) * m3_56167) * 0.3)); double t123602 = (num(get(p_56166, NM(108), SITE(83509))) * m3_56167); Value t123603 = get(p_56166, NM(156), SITE(83510)); double t123604 = (({ Value t123600 = get(p_56166, NM(117), SITE(83511)); (num(t123600) * Jmin(1.0, (num(get(p_56166, NM(104), SITE(83512))) * 14.0))); }) * Jpow((1.0 - u_56170), 1.3)); f55(c2_56157, x_56168, Value(t123601), t123602, t123603, Value(t123604), get(p_56166, NM(97), SITE(83513))); });
}
} else {
{
bool blade_56171 = (equal(get(p_56166, NM(9), SITE(83514)), TX(659)) && less(get(p_56166, NM(201), SITE(83515)), Value(0.4), 0)); double r_56172 = (equal(get(p_56166, NM(9), SITE(83518)), TX(1559)) ? Jmax(0.6, ((num(get(p_56166, NM(108), SITE(83516))) * 0.45) * m3_56167)) : Jmax(0.55, (num(get(p_56166, NM(108), SITE(83517))) * m3_56167)));
(void)({ const Value t123611 = ({ const Value t123605[] = {(blade_56171 ? ({ const Value t123606[] = {({ const Value t123607 = get(K_56146, NM(154), SITE(83519)); ({ const Value t123608[] = {listed({Value(104.0), Value(142.0), Value(62.0)})}; invoke(t123607, NM(237), SITE(83520), t123608, uint32_t(1)); }); }), get(L2_56156, NM(63), SITE(83521)), Value(0.1)}; call(mixc14_56155, undefined, t123606, uint32_t(3)); }) : (less(get(p_56166, NM(201), SITE(83526)), Value(0.75), 1) ? ({ const Value t123609[] = {get(p_56166, NM(156), SITE(83522)), WHITE30_56158, Value(0.2)}; call(mixc14_56155, undefined, t123609, uint32_t(3)); }) : ({ const Value t123610[] = {get(p_56166, NM(156), SITE(83523)), BLACK22_56159, Value((equal(get(p_56166, NM(9), SITE(83525)), TX(1559)) ? 0.05 : (0.3 + (0.25 * num(get(p_56166, NM(201), SITE(83524)))))))}; call(mixc14_56155, undefined, t123610, uint32_t(3)); }))), Value(0.92)}; call(css11_56154, undefined, t123605, uint32_t(2)); }); set(c2_56157, NM(49), t123611, SITE(83527)); t123611; });
if (blade_56171) {
{
double a2_56173 = ({ double t123613 = (num(get(p_56166, NM(201), SITE(83528))) * 40.0); (t123613 + ({ double t123612 = (num(get(p_56166, NM(104), SITE(83529))) * 13.0); (t123612 * num(get(p_56166, NM(64), SITE(83530)))); })); }); double q2_56174 = (0.1 * m3_56167);
(void)({ const Value t123614 = c2_56157; invoke(t123614, NM(141), SITE(83531), nullptr, uint32_t(0)); });
(void)({ const Value t123615 = c2_56157; ({ const Value t123616[] = {Value((num(x_56168) - (q2_56174 * std::cos(a2_56173)))), Value((num(y_56169) - (q2_56174 * std::sin(a2_56173))))}; invoke(t123615, NM(148), SITE(83532), t123616, uint32_t(2)); }); });
(void)({ const Value t123617 = c2_56157; ({ const Value t123618[] = {add(x_56168, Value((q2_56174 * std::cos(a2_56173)))), add(y_56169, Value((q2_56174 * std::sin(a2_56173))))}; invoke(t123617, NM(147), SITE(83533), t123618, uint32_t(2)); }); });
(void)({ const double t123619 = 1.0; set(c2_56157, NM(144), Value(t123619), SITE(83534)); t123619; });
(void)({ const Value t123620 = get(c2_56157, NM(49), SITE(83535)); set(c2_56157, NM(140), t123620, SITE(83536)); t123620; });
(void)({ const Value t123621 = c2_56157; invoke(t123621, NM(145), SITE(83537), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t123622 = c2_56157; ({ const Value t123623[] = {Value((num(x_56168) - r_56172)), Value((num(y_56169) - (r_56172 * 0.8))), Value((2.0 * r_56172)), Value((1.6 * r_56172))}; invoke(t123622, NM(243), SITE(83538), t123623, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// function 51784
Value w9054(const Call& c) { (void)c;   const Value f3_56758 = c.fn->held_()[0];  Value __56759 = c[0]; Value i_56760 = c[1]; 
return ({ const Value t124700[] = {add(i_56760, Value(1.0))}; call(f3_56758, undefined, t124700, uint32_t(1)); });
}
// way2 56318
Value f9101(Value u2_57070, Value z0_57060, Value i_57057, double d_57061, Value K_57056) { 
double z_57071 = (num(z0_57060) * (1.0 + (1.9 * num(u2_57070)))); Value X_57072 = ({ Value t125565 = get(i_57057, NM(64), SITE(84674)); add(t125565, Value((d_57061 * ({ double t125564 = ((-70.0) + (260.0 * num(u2_57070))); (t125564 + (26.0 * std::sin((num(u2_57070) * 5.0)))); })))); }); double m3_57073 = ({ Value t125566 = get(K_57056, NM(166), SITE(84675)); (num(t125566) / num(add(Value(z_57071), get(K_57056, NM(257), SITE(84676))))); });
return listed({({ const Value t125567 = K_57056; ({ const Value t125568[] = {X_57072, Value(z_57071)}; invoke(t125567, NM(268), SITE(84677), t125568, uint32_t(2)); }); }), ({ const Value t125569 = K_57056; ({ const Value t125570[] = {({ const Value t125571 = get(K_57056, NM(63), SITE(84678)); ({ const Value t125572[] = {X_57072, Value(z_57071)}; invoke(t125571, NM(6), SITE(84679), t125572, uint32_t(2)); }); }), Value(z_57071)}; invoke(t125569, NM(269), SITE(84680), t125570, uint32_t(2)); }); }), Value(m3_57073)});
}
// lift 56887
Value w9160(const Call& c) { Globals& G = *now_; (void)c;     Value K_57465 = c[0]; Value i_57466 = c[1]; Value from3_57467 = c[2]; Value to_57468 = c[3]; 
const Value t126545 = K_57465; needObject(t126545); Value c2_57469 = get(t126545, NM(110), SITE(85306)); Value css11_57470 = get(t126545, NM(198), SITE(85307)); Value L2_57471 = get(t126545, NM(154), SITE(85308)); Value R3_57472 = ({ const Value t126546[] = {K_57465, i_57466}; call(G.ropeOf_1638, undefined, t126546, uint32_t(2)); }); Value cols_57473 = ({ const Value t126547 = K_57465; ({ const Value t126548[] = {({ const Value t126549 = K_57465; ({ const Value t126550[] = {({ const Value t126551 = get(K_57465, NM(154), SITE(85309)); ({ const Value t126552[] = {listed({Value(70.0), Value(76.0), Value(80.0)})}; invoke(t126551, NM(237), SITE(85310), t126552, uint32_t(1)); }); }), get(get(K_57465, NM(154), SITE(85311)), NM(63), SITE(85312)), Value((0.4 * num(get(get(K_57465, NM(154), SITE(85313)), NM(189), SITE(85314)))))}; invoke(t126549, NM(199), SITE(85315), t126550, uint32_t(3)); }); })}; invoke(t126547, NM(198), SITE(85316), t126548, uint32_t(1)); }); });
if ((({ double t126562 = ({ Value t126561 = ({ const Value t126553 = K_57465; ({ const Value t126554[] = {({ const Value t126555 = R3_57472; ({ const Value t126556[] = {to_57468}; invoke(t126555, NM(90), SITE(85317), t126556, uint32_t(1)); }); }), to_57468}; invoke(t126553, NM(268), SITE(85318), t126554, uint32_t(2)); }); }); Jmin(num(t126561), num(({ const Value t126557 = K_57465; ({ const Value t126558[] = {({ const Value t126559 = R3_57472; ({ const Value t126560[] = {from3_57467}; invoke(t126559, NM(90), SITE(85319), t126560, uint32_t(1)); }); }), from3_57467}; invoke(t126557, NM(268), SITE(85320), t126558, uint32_t(2)); }); }))); }); less(Value(t126562), add(get(K_57465, NM(272), SITE(85321)), Value(90.0)), 1); }) || ({ double t126572 = ({ Value t126571 = ({ const Value t126563 = K_57465; ({ const Value t126564[] = {({ const Value t126565 = R3_57472; ({ const Value t126566[] = {to_57468}; invoke(t126565, NM(90), SITE(85322), t126566, uint32_t(1)); }); }), to_57468}; invoke(t126563, NM(268), SITE(85323), t126564, uint32_t(2)); }); }); Jmax(num(t126571), num(({ const Value t126567 = K_57465; ({ const Value t126568[] = {({ const Value t126569 = R3_57472; ({ const Value t126570[] = {from3_57467}; invoke(t126569, NM(90), SITE(85324), t126570, uint32_t(1)); }); }), from3_57467}; invoke(t126567, NM(268), SITE(85325), t126568, uint32_t(2)); }); }))); }); (t126572 < (num(get(get(K_57465, NM(212), SITE(85326)), NM(0), SITE(85327))) - 90.0)); }))) {
return undefined;
}
for (Walk t126573(listed({Value(3.4), Value((-3.4))})); t126573.next();) { Value d_57475 = t126573.now();
{
(void)({ const Value t126574 = c2_57469; invoke(t126574, NM(141), SITE(85328), nullptr, uint32_t(0)); });
double n3_57476 = 22.0;
{ double e_57477 = 0.0;
for (; (e_57477 <= n3_57476); (e_57477 = (e_57477 + 1.0))) {
{
Value z_57478 = add(from3_57467, Value(({ double t126576 = (num(to_57468) - num(from3_57467)); (t126576 * Jpow((e_57477 / n3_57476), 1.6)); })));
(void)({ const Value t126577 = c2_57469; const Value t126578 = element(t126577, (truthy(e_57477) ? TX(89) : TX(90))); ({ const Value t126579[] = {({ const Value t126580 = K_57465; ({ const Value t126581[] = {add(({ const Value t126582 = R3_57472; ({ const Value t126583[] = {z_57478}; invoke(t126582, NM(90), SITE(85329), t126583, uint32_t(1)); }); }), d_57475), z_57478}; invoke(t126580, NM(268), SITE(85330), t126581, uint32_t(2)); }); }), ({ const Value t126584 = K_57465; ({ const Value t126585[] = {({ const Value t126586 = R3_57472; ({ const Value t126587[] = {z_57478}; invoke(t126586, NM(33), SITE(85331), t126587, uint32_t(1)); }); }), z_57478}; invoke(t126584, NM(269), SITE(85332), t126585, uint32_t(2)); }); })}; call(t126578, t126577, t126579, uint32_t(2)); }); });
}
} }
(void)({ const Value t126588 = cols_57473; set(c2_57469, NM(140), t126588, SITE(85333)); t126588; });
(void)({ const double t126589 = (less(from3_57467, Value(100.0), 0) ? 1.1 : 0.8); set(c2_57469, NM(144), Value(t126589), SITE(85334)); t126589; });
(void)({ const Value t126590 = c2_57469; invoke(t126590, NM(145), SITE(85335), nullptr, uint32_t(0)); });
}
}
Value draw4_57474 = Value(array());
for (Walk t126591(G.TOWERS_1637); t126591.next();) { const Value t126592 = listOf(t126591.now()); Value z_57479 = element(t126592, 0.0); Value h4_57480 = element(t126592, 1.0);
if ((less(z_57479, from3_57467, 3) && less(z_57479, to_57468, 0))) {
(void)({ const Value t126593 = draw4_57474; ({ const Value t126594[] = {listed({z_57479, Value(0.0), h4_57480})}; invoke(t126593, NM(5), SITE(85336), t126594, uint32_t(1)); }); });
}
}
if (((less(get(K_57465, NM(82), SITE(85337)), Value(7.6), 1) && less(get(K_57465, NM(82), SITE(85338)), Value(22.5), 0)) && less(get(get(K_57465, NM(102), SITE(85339)), NM(245), SITE(85340)), Value(19.0), 0))) {
{
double len_57481 = 936.0; double gap3_57482 = 62.0; double go4_57483 = (num(get(K_57465, NM(105), SITE(85341))) * 5.0);
for (Walk t126595(listed({Value(1.0), Value((-1.0))})); t126595.next();) { Value d_57484 = t126595.now();
{ double e_57485 = 0.0;
for (; (e_57485 < std::ceil((len_57481 / gap3_57482))); (e_57485 = (e_57485 + 1.0))) {
{
double u_57486 = Jmod((Jmod(({ double t126598 = ({ double t126597 = (e_57485 * gap3_57482); (t126597 + (go4_57483 * num(d_57484))); }); (t126598 + (less(d_57484, Value(0.0), 1) ? 0.0 : 31.0)); }), len_57481) + len_57481), len_57481); double z_57487 = (4.0 + u_57486);
if (((less(Value(z_57487), from3_57467, 3) && less(Value(z_57487), to_57468, 0)) && (z_57487 > 11.0))) {
(void)({ const Value t126599 = draw4_57474; ({ const Value t126600[] = {listed({Value(z_57487), d_57484, Value(e_57485)})}; invoke(t126599, NM(5), SITE(85342), t126600, uint32_t(1)); }); });
}
}
} }
}
}
}
for (Walk t126601(({ const Value t126603 = draw4_57474; ({ const Value t126604[] = {Value(function(w9161, "", 2, {}, 2))}; invoke(t126603, NM(21), SITE(85343), t126604, uint32_t(1)); }); })); t126601.next();) { const Value t126602 = listOf(t126601.now()); Value z_57490 = element(t126602, 0.0); Value d_57491 = element(t126602, 1.0); Value e_57492 = element(t126602, 2.0);
{
double m3_57493 = ({ Value t126605 = get(K_57465, NM(166), SITE(85344)); (num(t126605) / num(add(z_57490, get(K_57465, NM(257), SITE(85345))))); }); Value mat5_57494 = ({ const Value t126606[] = {K_57465, Value(Jmax(num(z_57490), 60.0))}; call(G.matAt2_1626, undefined, t126606, uint32_t(2)); }); Value X_57495 = ({ Value t126609 = ({ const Value t126607 = R3_57472; ({ const Value t126608[] = {z_57490}; invoke(t126607, NM(90), SITE(85346), t126608, uint32_t(1)); }); }); add(t126609, Value((num(d_57491) * 3.4))); }); Value P14_57496 = f92(K_57465, made(SHAPE(31), {({ const Value t126610 = K_57465; ({ const Value t126611[] = {X_57495, z_57490}; invoke(t126610, NM(268), SITE(85347), t126611, uint32_t(2)); }); }), ({ const Value t126612 = K_57465; ({ const Value t126613[] = {(truthy(d_57491) ? ({ const Value t126614 = R3_57472; ({ const Value t126615[] = {z_57490}; invoke(t126614, NM(33), SITE(85348), t126615, uint32_t(1)); }); }) : ({ const Value t126616 = get(K_57465, NM(63), SITE(85349)); ({ const Value t126617[] = {X_57495, z_57490}; invoke(t126616, NM(6), SITE(85350), t126617, uint32_t(2)); }); })), z_57490}; invoke(t126612, NM(269), SITE(85351), t126613, uint32_t(2)); }); }), Value(m3_57493), mat5_57494, ({ const Value t126618[] = {({ const Value t126619 = K_57465; ({ const Value t126620[] = {get(K_57465, NM(204), SITE(85352)), get(L2_57471, NM(246), SITE(85353)), ({ const Value t126621 = K_57465; ({ const Value t126622[] = {Value(Jmax(num(z_57490), 60.0))}; invoke(t126621, NM(264), SITE(85354), t126622, uint32_t(1)); }); })}; invoke(t126619, NM(199), SITE(85355), t126620, uint32_t(3)); }); }), Value(0.7)}; call(css11_57470, undefined, t126618, uint32_t(2)); }), Value(function(w9162, "r", 1, {i_57466, e_57492}, 2))}), undefined);
if (!truthy(d_57491)) {
{
(void)({ const Value t126623 = P14_57496; ({ const Value t126624[] = {Value((-0.55)), Value((-1.0)), Value(1.1), add(e_57492, Value(1.0)), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(0.8)}; invoke(t126623, NM(223), SITE(85356), t126624, uint32_t(6)); }); });
(void)({ const Value t126625 = P14_57496; ({ const Value t126626[] = {Value((-4.4)), Value((num(e_57492) - 0.5)), Value(8.8), Value(0.6), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t126625, NM(212), SITE(85357), t126626, uint32_t(5)); }); });
for (Walk t126627(listed({Value((-3.4)), Value(3.4)})); t126627.next();) { Value q3_57499 = t126627.now();
(void)({ const Value t126628 = P14_57496; ({ const Value t126629[] = {Value((num(q3_57499) - 1.1)), Value((num(e_57492) - 0.1)), Value(2.2), Value(0.45), listed({Value(70.0), Value(76.0), Value(80.0)})}; invoke(t126628, NM(212), SITE(85358), t126629, uint32_t(5)); }); });
}
(void)({ const Value t126630 = P14_57496; ({ const Value t126631[] = {Value(0.0), add(e_57492, Value(0.6)), Value(1.6), listed({Value(230.0), Value(70.0), Value(60.0)}), Value(0.5)}; invoke(t126630, NM(225), SITE(85359), t126631, uint32_t(5)); }); });
continue;
}
}
Value q2_57497 = ({ Value t126633 = G.TINT_1623; element(t126633, Jmod(num(({ Value t126632 = get(i_57466, NM(86), SITE(85360)); add(t126632, Value((truthy(Jmod(num(e_57492), 5.0)) ? 0.0 : 3.0))); })), 5.0)); });
(void)({ const Value t126634 = P14_57496; ({ const Value t126635[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-1.5))})})}), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(Jmax(1.0, (0.1 * m3_57493)))}; invoke(t126634, NM(213), SITE(85361), t126635, uint32_t(3)); }); });
(void)({ const Value t126636 = P14_57496; ({ const Value t126637[] = {listed({listed({Value((-0.95)), Value((-1.6))}), listed({Value((-1.15)), Value((-2.1))}), listed({Value((-1.15)), Value((-3.5))}), listed({Value((-0.9)), Value((-3.9))}), listed({Value(0.9), Value((-3.9))}), listed({Value(1.15), Value((-3.5))}), listed({Value(1.15), Value((-2.1))}), listed({Value(0.95), Value((-1.6))})}), q2_57497}; invoke(t126636, NM(211), SITE(85362), t126637, uint32_t(2)); }); });
(void)({ const Value t126638 = P14_57496; ({ const Value t126639[] = {listed({listed({Value((-1.02)), Value((-2.0))}), listed({Value((-1.02)), Value((-2.95))}), listed({Value(1.02), Value((-2.95))}), listed({Value(1.02), Value((-2.0))})}), ({ const Value t126640[] = {({ const Value t126641 = K_57465; ({ const Value t126642[] = {({ const Value t126643 = K_57465; ({ const Value t126644[] = {({ const Value t126645 = L2_57471; ({ const Value t126646[] = {listed({Value(72.0), Value(92.0), Value(104.0)})}; invoke(t126645, NM(237), SITE(85363), t126646, uint32_t(1)); }); }), get(L2_57471, NM(246), SITE(85364)), Value(0.3)}; invoke(t126643, NM(199), SITE(85365), t126644, uint32_t(3)); }); }), G.WARM3_275, Value((0.55 * num(({ const Value t126647 = L2_57471; ({ const Value t126648[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t126647, NM(81), SITE(85366), t126648, uint32_t(4)); }); }))))}; invoke(t126641, NM(199), SITE(85367), t126642, uint32_t(3)); }); })}; call(css11_57470, undefined, t126640, uint32_t(1)); })}; invoke(t126638, NM(211), SITE(85368), t126639, uint32_t(2)); }); });
if ((m3_57493 > 5.0)) {
{
{ double u_57500 = 0.0;
for (; (u_57500 < 3.0); (u_57500 = (u_57500 + 1.0))) {
if (less(({ const Value t126650[] = {get(i_57466, NM(86), SITE(85369)), e_57492, Value(u_57500)}; call(G.hash_29, undefined, t126650, uint32_t(3)); }), Value(0.8), 0)) {
{
(void)({ const Value t126651 = P14_57496; ({ const Value t126652[] = {Value(((-0.62) + (u_57500 * 0.6))), Value((-2.42)), Value(0.2), listed({Value(196.0), Value(160.0), Value(136.0)}), Value(false)}; invoke(t126651, NM(215), SITE(85370), t126652, uint32_t(5)); }); });
(void)({ const Value t126653 = P14_57496; ({ const Value t126654[] = {Value(((-0.84) + (u_57500 * 0.6))), Value((-2.95)), Value(0.46), Value(0.36), ({ Value t126656 = G.SUITS__1640; element(t126656, Jmod(({ double t126655 = (num(e_57492) * 3.0); (t126655 + u_57500); }), 6.0)); }), Value(false)}; invoke(t126653, NM(212), SITE(85371), t126654, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t126657 = P14_57496; ({ const Value t126658[] = {listed({listed({listed({Value(0.0), Value((-2.0))}), listed({Value(0.0), Value((-3.8))})})}), get(P14_57496, NM(205), SITE(85372)), Value(1.0)}; invoke(t126657, NM(213), SITE(85373), t126658, uint32_t(3)); }); });
if (truthy(({ const Value t126659[] = {K_57465}; call(G.snowy_1628, undefined, t126659, uint32_t(1)); }))) {
(void)({ const Value t126660 = P14_57496; ({ const Value t126661[] = {({ const Value t126662 = listed({Value(0.35), Value(0.5), Value(0.65)}); ({ const Value t126663[] = {Value(function(w9163, "", 1, {}, 2))}; invoke(t126662, NM(41), SITE(85374), t126663, uint32_t(1)); }); }), ({ Value t126664 = listed({listed({Value(210.0), Value(70.0), Value(60.0)}), listed({Value(60.0), Value(110.0), Value(170.0)}), listed({Value(230.0), Value(200.0), Value(80.0)})}); element(t126664, Jmod(num(e_57492), 3.0)); }), Value(Jmax(1.0, (0.07 * m3_57493)))}; invoke(t126660, NM(213), SITE(85375), t126661, uint32_t(3)); }); });
} else {
if (less(({ const Value t126665[] = {get(i_57466, NM(86), SITE(85376)), e_57492, Value(9.0)}; call(G.hash_29, undefined, t126665, uint32_t(3)); }), Value(0.5), 0)) {
{
for (Walk t126666(listed({Value((-0.45)), Value(0.45)})); t126666.next();) { Value a2_57502 = t126666.now();
(void)({ const Value t126667 = P14_57496; ({ const Value t126668[] = {a2_57502, Value((-3.3)), Value(0.33), null}; invoke(t126667, NM(215), SITE(85377), t126668, uint32_t(4)); }); });
}
(void)({ const Value t126669 = P14_57496; ({ const Value t126670[] = {listed({listed({listed({Value((-0.45)), Value((-3.3))}), listed({Value((-0.1)), Value((-2.95))}), listed({Value(0.3), Value((-2.95))}), listed({Value(0.45), Value((-3.3))})}), listed({listed({Value((-0.1)), Value((-2.95))}), listed({Value(0.0), Value((-3.35))}), listed({Value(0.3), Value((-2.95))})})}), listed({Value(200.0), Value(70.0), Value(50.0)}), Value(1.2)}; invoke(t126669, NM(213), SITE(85378), t126670, uint32_t(3)); }); });
}
}
}
}
}
}
}
return undefined;
}
// X 56940
Value w9165(const Call& c) { Globals& G = *now_; (void)c;   const Value i_57503 = c.fn->held_()[0]; const double d_57504 = num(c.fn->held_()[1]); const Value sd_57505 = c.fn->held_()[2];  Value z_57506 = c[0]; 
return ({ Value t126677 = ({ Value t126673 = get(i_57503, NM(64), SITE(85382)); add(t126673, Value(((d_57504 * (num(z_57506) - 70.0)) * 0.1))); }); add(t126677, Value(({ double t126676 = (34.0 * std::sin(({ double t126674 = ((num(z_57506) - 70.0) / 150.0); (t126674 + Jmod(num(sd_57505), 6.0)); }))); (t126676 * num(({ const Value t126675[] = {Value(((num(z_57506) - 70.0) / 260.0))}; call(G.clamp_25, undefined, t126675, uint32_t(1)); }))); }))); });
}
// function 57052
Value w9172(const Call& c) { (void)c;     Value e_57525 = c[0]; 
return listed({listed({Value(((-20.0) + (num(e_57525) * 5.2))), Value((0.4 + (num(e_57525) * 0.42)))}), listed({Value(((-20.0) + (num(e_57525) * 5.2))), Value((1.4 + (num(e_57525) * 0.42)))})});
}
// engadin 57465
Value w9229(const Call& c) { Globals& G = *now_; (void)c;     Value K_57803 = c[0]; Value x_57804 = c[1]; Value y_57805 = c[2]; Value m3_57806 = c[3]; Value o_57807 = c[4]; 
Value r_57808 = Value(function(w9230, "r", 1, {o_57807}, 2)); Value P14_57809 = f92(K_57803, made(SHAPE(31), {x_57804, y_57805, m3_57806, ({ const Value t127381[] = {K_57803}; call(G.near_345, undefined, t127381, uint32_t(1)); }), get(K_57803, NM(205), SITE(85809)), r_57808}), undefined); Value w_57810 = get(o_57807, NM(30), SITE(85810)); double H6_57811 = (8.6 + (2.4 * num(f9230(Value(1.0), o_57807)))); Value wall4_57812 = ({ Value t127382 = listed({listed({Value(232.0), Value(226.0), Value(212.0)}), listed({Value(228.0), Value(208.0), Value(172.0)}), listed({Value(216.0), Value(192.0), Value(170.0)}), listed({Value(224.0), Value(214.0), Value(196.0)})}); element(t127382, double(i32((num(f9230(Value(2.0), o_57807)) * 4.0)) | i32(0.0))); }); Value dark4_57813 = ({ const Value t127383 = wall4_57812; ({ const Value t127384[] = {Value(function(w9231, "", 1, {}, 2))}; invoke(t127383, NM(41), SITE(85811), t127384, uint32_t(1)); }); }); double rise_57814 = (num(w_57810) * 0.2);
(void)({ const Value t127385 = P14_57809; ({ const Value t127386[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H6_57811)}), listed({Value((num(w_57810) / 2.0)), Value((H6_57811 + rise_57814))}), listed({w_57810, Value(H6_57811)}), listed({w_57810, Value((-0.3))})}), wall4_57812}; invoke(t127385, NM(211), SITE(85812), t127386, uint32_t(2)); }); });
if (less(m3_57806, Value(3.0), 1)) {
{
Value l_57820 = Value(array());
for (Walk t127387(listed({Value(0.35), Value((num(w_57810) - 1.25))})); t127387.next();) { Value a3_57821 = t127387.now();
{ double e_57822 = 0.0;
for (; (e_57822 < ((H6_57811 / 0.9) - 1.0)); (e_57822 = (e_57822 + 1.0))) {
{
(void)({ const Value t127389 = l_57820; ({ const Value t127390[] = {listed({listed({a3_57821, Value((0.3 + (e_57822 * 0.9)))}), listed({add(a3_57821, Value(0.9)), Value((0.3 + (e_57822 * 0.9)))}), listed({add(a3_57821, Value(0.9)), Value((1.2 + (e_57822 * 0.9)))}), listed({a3_57821, Value((1.2 + (e_57822 * 0.9)))}), listed({a3_57821, Value((0.3 + (e_57822 * 0.9)))})}), listed({listed({a3_57821, Value((0.3 + (e_57822 * 0.9)))}), listed({add(a3_57821, Value(0.9)), Value((1.2 + (e_57822 * 0.9)))})})}; invoke(t127389, NM(5), SITE(85813), t127390, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t127391 = P14_57809; ({ const Value t127392[] = {l_57820, dark4_57813, Value(0.8)}; invoke(t127391, NM(213), SITE(85814), t127392, uint32_t(3)); }); });
(void)({ const Value t127393 = P14_57809; ({ const Value t127394[] = {listed({({ const Value t127395 = global(NM(136), SITE(85815)); ({ const Value t127396[] = {made(SHAPE(10), {Value(41.0)}), Value(function(w9232, "", 2, {w_57810, Value(H6_57811)}, 2))}; invoke(t127395, NM(80), SITE(85816), t127396, uint32_t(2)); }); })}), dark4_57813, Value(0.9)}; invoke(t127393, NM(213), SITE(85817), t127394, uint32_t(3)); }); });
(void)({ const Value t127397 = P14_57809; ({ const Value t127398[] = {Value((num(w_57810) / 2.0)), Value((H6_57811 + (rise_57814 * 0.3))), Value(0.75), null}; invoke(t127397, NM(215), SITE(85818), t127398, uint32_t(4)); }); });
(void)({ const Value t127399 = P14_57809; ({ const Value t127400[] = {({ const Value t127401 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t127402[] = {Value(function(w9233, "", 1, {w_57810, Value(H6_57811), Value(rise_57814)}, 2))}; invoke(t127401, NM(41), SITE(85819), t127402, uint32_t(1)); }); }), dark4_57813, Value(0.8)}; invoke(t127399, NM(213), SITE(85820), t127400, uint32_t(3)); }); });
}
}
double nx_57815 = Jmax(3.0, Jround((num(w_57810) / 3.2))); double d_57816 = ((num(w_57810) - 3.0) / nx_57815);
{ double f3_57826 = 0.0;
for (; (f3_57826 < 3.0); (f3_57826 = (f3_57826 + 1.0))) {
{ double e_57827 = 0.0;
for (; (e_57827 < nx_57815); (e_57827 = (e_57827 + 1.0))) {
{
if (truthy(({ const bool t127407 = !truthy(f3_57826); !t127407 ? Value(t127407) : ({ const bool t127406 = (e_57827 == 1.0); t127406 ? Value(t127406) : ({ const bool t127405 = (e_57827 == (nx_57815 - 1.0)); !t127405 ? Value(t127405) : get(o_57807, NM(337), SITE(85821)); }); }); }))) {
continue;
}
double a3_57828 = (1.5 + (d_57816 * (e_57827 + 0.5))); double b_57829 = (1.1 + (f3_57826 * 2.75));
(void)({ const Value t127408 = P14_57809; ({ const Value t127409[] = {listed({listed({Value((a3_57828 - 0.85)), Value((b_57829 - 0.3))}), listed({Value((a3_57828 - 0.85)), Value((b_57829 + 1.35))}), listed({Value((a3_57828 + 0.85)), Value((b_57829 + 1.35))}), listed({Value((a3_57828 + 0.85)), Value((b_57829 - 0.3))})}), listed({Value(240.0), Value(236.0), Value(226.0)}), Value(less(m3_57806, Value(3.0), 1))}; invoke(t127408, NM(211), SITE(85822), t127409, uint32_t(3)); }); });
(void)({ const Value t127410 = P14_57809; ({ const Value t127411[] = {listed({listed({Value((a3_57828 - 0.85)), Value((b_57829 - 0.3))}), listed({Value((a3_57828 - 0.48)), Value(b_57829)}), listed({Value((a3_57828 - 0.48)), Value((b_57829 + 1.05))}), listed({Value((a3_57828 - 0.85)), Value((b_57829 + 1.35))})}), dark4_57813, Value(false)}; invoke(t127410, NM(211), SITE(85823), t127411, uint32_t(3)); }); });
(void)({ const Value t127412 = P14_57809; ({ const Value t127413[] = {Value((a3_57828 - 0.48)), Value(b_57829), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.96), Value(1.05), ({ Value t127415 = ({ Value t127414 = get(o_57807, NM(86), SITE(85824)); add(t127414, Value((f3_57826 * 9.0))); }); add(t127415, Value(e_57827)); })}; invoke(t127412, NM(222), SITE(85825), t127413, uint32_t(9)); }); });
if (truthy(({ const Value t127419 = ({ const Value t127417 = ({ const double t127416 = f3_57826; !truthy(t127416) ? Value(t127416) : Value(less(get(K_57803, NM(307), SITE(85826)), Value(0.3), 0)); }); !truthy(t127417) ? t127417 : Value(less(get(get(K_57803, NM(154), SITE(85827)), NM(231), SITE(85828)), Value(0.1), 1)); }); !truthy(t127419) ? t127419 : Value(less(f9230(Value(({ double t127418 = (20.0 + e_57827); (t127418 + (f3_57826 * 9.0)); })), o_57807), Value(0.5), 0)); }))) {
(void)({ const Value t127420 = P14_57809; ({ const Value t127421[] = {Value((a3_57828 - 0.6)), Value((b_57829 - 0.3)), Value(1.2), Value(0.28), listed({Value(196.0), Value(58.0), Value(60.0)}), Value(false)}; invoke(t127420, NM(212), SITE(85829), t127421, uint32_t(6)); }); });
}
}
} }
} }
double a2_57817 = (1.5 + (d_57816 * 1.5));
(void)({ const Value t127422 = P14_57809; ({ const Value t127423[] = {listed({listed({Value((a2_57817 - 1.3)), Value(0.0)}), listed({Value((a2_57817 - 1.3)), Value(2.1)}), listed({Value((a2_57817 - 0.8)), Value(2.9)}), listed({Value(a2_57817), Value(3.2)}), listed({Value((a2_57817 + 0.8)), Value(2.9)}), listed({Value((a2_57817 + 1.3)), Value(2.1)}), listed({Value((a2_57817 + 1.3)), Value(0.0)})}), listed({Value(112.0), Value(80.0), Value(56.0)})}; invoke(t127422, NM(211), SITE(85830), t127423, uint32_t(2)); }); });
(void)({ const Value t127424 = P14_57809; ({ const Value t127425[] = {listed({listed({listed({Value(a2_57817), Value(0.0)}), listed({Value(a2_57817), Value(3.2)})})}), get(P14_57809, NM(205), SITE(85831)), Value(0.9)}; invoke(t127424, NM(213), SITE(85832), t127425, uint32_t(3)); }); });
(void)({ const Value t127426 = P14_57809; ({ const Value t127427[] = {listed({listed({Value((-1.0)), Value((H6_57811 - (1.0 * 0.4)))}), listed({Value((num(w_57810) / 2.0)), Value(((H6_57811 + rise_57814) + 0.1))}), listed({add(w_57810, Value(1.0)), Value((H6_57811 - 0.4))}), listed({add(w_57810, Value(1.0)), Value(H6_57811)}), listed({Value((num(w_57810) / 2.0)), Value(((H6_57811 + rise_57814) + 0.6))}), listed({Value((-1.0)), Value(H6_57811)})}), ({ const Value t127428 = P14_57809; ({ const Value t127429[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t127428, NM(217), SITE(85833), t127429, uint32_t(1)); }); })}; invoke(t127426, NM(211), SITE(85834), t127427, uint32_t(2)); }); });
if (less(f9230(Value(5.0), o_57807), Value(0.7), 0)) {
(void)({ const Value t127430 = P14_57809; ({ const Value t127431[] = {Value((num(w_57810) * 0.68)), Value((H6_57811 + (rise_57814 * 0.4))), Value(0.8), Value(2.0), listed({Value(214.0), Value(206.0), Value(190.0)})}; invoke(t127430, NM(212), SITE(85835), t127431, uint32_t(5)); }); });
}
if (truthy(get(o_57807, NM(337), SITE(85836)))) {
(void)({ const Value t127432[] = {K_57803, P14_57809, ({ Value t127433 = get(get(G.DIALECT_494, NM(1489), SITE(85837)), NM(2800), SITE(85838)); element(t127433, Jmod((Jmod(num(get(o_57807, NM(359), SITE(85839))), 7.0) + 7.0), 7.0)); }), w_57810, Value(3.5), listed({Value(96.0), Value(72.0), Value(54.0)})}; call(G.sign2_1672, undefined, t127432, uint32_t(6)); });
}
return undefined;
}
// scooters 57915
Value w9279(const Call& c) { Globals& G = *now_; (void)c;     Value K_57944 = c[0]; Value q2_57945 = c[1]; Value T4_57946 = c[2]; 
Value P14_57947 = f92(K_57944, T4_57946, undefined);
{ double e_57948 = 0.0;
for (; (e_57948 < 4.0); (e_57948 = (e_57948 + 1.0))) {
{
double a2_57949 = ((-4.0) + (e_57948 * 1.9)); Value c2_57950 = ({ Value t127599 = listed({listed({Value(170.0), Value(206.0), Value(196.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(232.0), Value(224.0), Value(200.0)}), listed({Value(90.0), Value(130.0), Value(160.0)})}); element(t127599, double(i32(num(({ double t127598 = e_57948; add(Value(t127598), get(q2_57945, NM(92), SITE(85974))); }))) & i32(3.0))); });
for (Walk t127600(listed({Value((-0.55)), Value(0.6)})); t127600.next();) { Value b_57951 = t127600.now();
(void)({ const Value t127601 = P14_57947; ({ const Value t127602[] = {add(Value(a2_57949), b_57951), Value(0.22), Value(0.22), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t127601, NM(215), SITE(85975), t127602, uint32_t(4)); }); });
}
(void)({ const Value t127603 = P14_57947; ({ const Value t127604[] = {listed({listed({Value((a2_57949 - 0.9)), Value(0.4)}), listed({Value((a2_57949 - 0.75)), Value(0.85)}), listed({Value((a2_57949 - 0.1)), Value(0.8)}), listed({Value((a2_57949 + 0.05)), Value(0.38)}), listed({Value((a2_57949 + 0.35)), Value(0.36)}), listed({Value((a2_57949 + 0.5)), Value(1.02)}), listed({Value((a2_57949 + 0.64)), Value(0.98)}), listed({Value((a2_57949 + 0.55)), Value(0.24)}), listed({Value((a2_57949 - 0.3)), Value(0.22)})}), c2_57950}; invoke(t127603, NM(211), SITE(85976), t127604, uint32_t(2)); }); });
(void)({ const Value t127605 = P14_57947; ({ const Value t127606[] = {listed({listed({Value((a2_57949 - 0.75)), Value(0.85)}), listed({Value((a2_57949 - 0.7)), Value(0.98)}), listed({Value((a2_57949 - 0.05)), Value(0.95)}), listed({Value((a2_57949 - 0.08)), Value(0.82)})}), listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t127605, NM(211), SITE(85977), t127606, uint32_t(2)); }); });
(void)({ const Value t127607 = P14_57947; ({ const Value t127608[] = {listed({listed({listed({Value((a2_57949 + 0.5)), Value(1.02)}), listed({Value((a2_57949 + 0.36)), Value(1.12)})})}), get(P14_57947, NM(205), SITE(85978)), Value(1.1)}; invoke(t127607, NM(213), SITE(85979), t127608, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t127609[] = {K_57944}; call(G.out4_1694, undefined, t127609, uint32_t(1)); }))) {
{
(void)({ const Value t127610[] = {K_57944, q2_57945, Value(4.0), made(SHAPE(181), {Value((-1.0)), TX(613)})}; call(G.one3_1697, undefined, t127610, uint32_t(4)); });
(void)({ const Value t127611[] = {K_57944, q2_57945, Value(4.9), made(SHAPE(1208), {Value((-1.0)), TX(949)}), Value(1.0)}; call(G.one3_1697, undefined, t127611, uint32_t(5)); });
}
}
return undefined;
}
// cottonwood 58955
Value w9392(const Call& c) { (void)c;     Value q2_58456 = c[0]; Value h4_58457 = c[1]; Value S37_58458 = c[2]; 
return get(S37_58458, NM(40), SITE(86563));
}
// longhorns 60022
Value w9460(const Call& c) { (void)c;     Value K_58897 = c[0]; Value q2_58898 = c[1]; Value T4_58899 = c[2]; 
(void)({ const Value t130228 = K_58897; ({ const Value t130229[] = {q2_58898, TX(1145), made(SHAPE(1154), {Value(double(i32((3.0 + (num(({ const Value t130230 = T4_58899; ({ const Value t130231[] = {Value(1.0)}; invoke(t130230, NM(108), SITE(87578), t130231, uint32_t(1)); }); })) * 6.0))) | i32(0.0))), Value(20.0), listed({listed({TX(6973), TX(6974)}), listed({TX(6975), TX(6976)}), listed({TX(6977), TX(6978)}), listed({TX(6979), TX(6980)})})})}; invoke(t130228, NM(1429), SITE(87579), t130229, uint32_t(3)); }); });
return undefined;
}
// rooms 60972
Value w9560(const Call& c) { Globals& G = *now_; (void)c;     Value K_59381 = c[0]; Value P14_59382 = c[1]; Value a2_59383 = c[2]; Value b_59384 = c[3]; Value w_59385 = c[4]; Value h4_59386 = c[5]; Value s2_59387 = c[6]; 
if (less(get(get(K_59381, NM(154), SITE(88170)), NM(189), SITE(88171)), Value(0.02), 0)) {
return undefined;
}
Value nx_59388 = ({ const Value t131251[] = {Value(Jround((num(w_59385) / 6.0))), Value(3.0), Value(14.0)}; call(G.clamp_25, undefined, t131251, uint32_t(3)); }); Value ny_59389 = ({ const Value t131252[] = {Value(Jround((num(h4_59386) / 7.0))), Value(3.0), Value(18.0)}; call(G.clamp_25, undefined, t131252, uint32_t(3)); });
(void)({ const Value t131253 = P14_59382; ({ const Value t131254[] = {add(a2_59383, Value(1.4)), add(b_59384, Value(2.0)), nx_59388, ny_59389, Value(((num(w_59385) - 2.0) / num(nx_59388))), Value(((num(h4_59386) - 2.0) / num(ny_59389))), Value(Jmax(1.4, ((num(w_59385) / num(nx_59388)) * 0.5))), Value(Jmax(1.4, ((num(h4_59386) / num(ny_59389)) * 0.4))), s2_59387, made(SHAPE(1158), {Value(0.6)})}; invoke(t131253, NM(222), SITE(88172), t131254, uint32_t(10)); }); });
return undefined;
}
// hidden 62367
Value w9645(const Call& c) { (void)c;     Value K_59624 = c[0]; Value X_59625 = c[1]; Value z_59626 = c[2]; Value H6_59627 = c[3]; 
Value eye3_59628 = (truthy(({ Value t131586 = ({ const Value t131582 = K_59624; ({ const Value t131583[] = {Value(0.0), Value(100.0)}; invoke(t131582, NM(269), SITE(88405), t131583, uint32_t(2)); }); }); (num(t131586) - num(({ const Value t131584 = K_59624; ({ const Value t131585[] = {Value(1.0), Value(100.0)}; invoke(t131584, NM(269), SITE(88406), t131585, uint32_t(2)); }); }))); })) ? ({ Value t131581 = ({ const Value t131568 = get(K_59624, NM(101), SITE(88396)); ({ const Value t131569[] = {X_59625}; invoke(t131568, NM(344), SITE(88397), t131569, uint32_t(1)); }); }); add(t131581, Value(({ double t131580 = ({ Value t131574 = get(K_59624, NM(587), SITE(88398)); (num(t131574) - num(({ const Value t131570 = K_59624; ({ const Value t131571[] = {({ const Value t131572 = get(K_59624, NM(101), SITE(88399)); ({ const Value t131573[] = {get(K_59624, NM(64), SITE(88400))}; invoke(t131572, NM(344), SITE(88401), t131573, uint32_t(1)); }); }), Value(100.0)}; invoke(t131570, NM(269), SITE(88402), t131571, uint32_t(2)); }); }))); }); (t131580 / ({ Value t131579 = ({ const Value t131575 = K_59624; ({ const Value t131576[] = {Value(1.0), Value(100.0)}; invoke(t131575, NM(269), SITE(88403), t131576, uint32_t(2)); }); }); (num(t131579) - num(({ const Value t131577 = K_59624; ({ const Value t131578[] = {Value(0.0), Value(100.0)}; invoke(t131577, NM(269), SITE(88404), t131578, uint32_t(2)); }); }))); })); }))); }) : Value(0.0));
double up6_59629 = 0.0;
{ double e_59630 = 56.0;
for (; ({ double t131588 = e_59630; (t131588 < (num(z_59626) - 20.0)); }); (void)(e_59630 = (e_59630 * 1.12))) {
{
double r_59631 = ({ Value t131590 = ({ double t131589 = e_59630; add(Value(t131589), get(K_59624, NM(257), SITE(88407))); }); (num(t131590) / num(add(z_59626, get(K_59624, NM(257), SITE(88408))))); });
(void)(up6_59629 = ({ double t131593 = up6_59629; Jmax(t131593, (num(add(Value(((num(({ const Value t131591 = get(K_59624, NM(63), SITE(88409)); ({ const Value t131592[] = {X_59625, Value(e_59630)}; invoke(t131591, NM(6), SITE(88410), t131592, uint32_t(2)); }); })) - num(eye3_59628)) / r_59631)), eye3_59628)) - num(H6_59627))); }));
}
} }
return Value(up6_59629);
}
// fireview 63178
Value w9721(const Call& c) { Globals& G = *now_; (void)c;     Value K_60143 = c[0]; Value i_60144 = c[1]; Value T4_60145 = c[2]; 
Value P14_60146 = ({ const Value t133038[] = {K_60143, T4_60145, made(SHAPE(765), {({ const Value t133039 = K_60143; ({ const Value t133040[] = {Value(0.75), get(T4_60145, NM(200), SITE(89288))}; invoke(t133039, NM(356), SITE(89289), t133040, uint32_t(2)); }); })})}; call(G.kit3_1879, undefined, t133038, uint32_t(3)); });
(void)({ const Value t133041 = P14_60146; ({ const Value t133042[] = {listed({listed({Value((-90.0)), Value((-70.0))}), listed({Value((-50.0)), Value((-8.0))}), listed({Value((-22.0)), Value(7.0)}), listed({Value((-6.0)), Value(12.0)}), listed({Value(10.0), Value(11.0)}), listed({Value(30.0), Value(4.0)}), listed({Value(60.0), Value((-14.0))}), listed({Value(96.0), Value((-70.0))})}), ({ const Value t133043 = K_60143; ({ const Value t133044[] = {({ const Value t133045 = K_60143; ({ const Value t133046[] = {listed({Value(88.0), Value(104.0), Value(70.0)}), listed({Value(146.0), Value(128.0), Value(78.0)}), Value((0.5 * num(get(K_60143, NM(252), SITE(89290)))))}; invoke(t133045, NM(199), SITE(89291), t133046, uint32_t(3)); }); }), Value(0.8)}; invoke(t133043, NM(253), SITE(89292), t133044, uint32_t(2)); }); }), Value(false)}; invoke(t133041, NM(211), SITE(89293), t133042, uint32_t(3)); }); });
{ double e_60147 = 0.0;
for (; (e_60147 < 12.0); (e_60147 = (e_60147 + 1.0))) {
{
double a2_60148 = ((-52.0) + (e_60147 * 9.4)); double b_60149 = (6.0 - (std::fabs(a2_60148) * 0.26));
if ((std::fabs(a2_60148) > 11.0)) {
(void)({ const Value t133048 = P14_60146; ({ const Value t133049[] = {Value(a2_60148), Value((b_60149 - 4.0)), Value((13.0 + (5.0 * num(({ const Value t133050[] = {get(i_60144, NM(86), SITE(89294)), Value(e_60147)}; call(G.hash_29, undefined, t133050, uint32_t(2)); }))))), TX(92), Value(e_60147)}; invoke(t133048, NM(229), SITE(89295), t133049, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t133051 = P14_60146; ({ const Value t133052[] = {listed({listed({Value((-4.0)), Value(9.0)}), listed({Value((-2.6)), Value(24.0)})}), listed({listed({Value(4.0), Value(9.0)}), listed({Value(2.6), Value(24.0)})}), Value(4.0), listed({Value(140.0), Value(112.0), Value(86.0)}), Value(1.1)}; invoke(t133051, NM(224), SITE(89296), t133052, uint32_t(5)); }); });
(void)({ const Value t133053 = P14_60146; ({ const Value t133054[] = {Value((-4.4)), Value(24.0), Value(8.8), Value(0.8), listed({Value(150.0), Value(122.0), Value(94.0)})}; invoke(t133053, NM(212), SITE(89297), t133054, uint32_t(5)); }); });
(void)({ const Value t133055 = P14_60146; ({ const Value t133056[] = {Value((-3.4)), Value(24.8), Value(6.8), Value(3.2), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t133055, NM(212), SITE(89298), t133056, uint32_t(5)); }); });
(void)({ const Value t133057 = P14_60146; ({ const Value t133058[] = {Value((-3.0)), Value(26.0), Value(4.0), Value(1.0), Value(1.6), Value(0.0), Value(1.3), Value(1.5), get(i_60144, NM(86), SITE(89299)), made(SHAPE(423), {Value(1.0)})}; invoke(t133057, NM(222), SITE(89300), t133058, uint32_t(10)); }); });
(void)({ const Value t133059 = P14_60146; ({ const Value t133060[] = {listed({listed({Value((-4.6)), Value(28.0)}), listed({Value(0.0), Value(31.0)}), listed({Value(4.6), Value(28.0)})}), ({ const Value t133061 = P14_60146; ({ const Value t133062[] = {listed({Value(110.0), Value(92.0), Value(78.0)})}; invoke(t133061, NM(217), SITE(89301), t133062, uint32_t(1)); }); })}; invoke(t133059, NM(211), SITE(89302), t133060, uint32_t(2)); }); });
(void)({ const Value t133063 = P14_60146; ({ const Value t133064[] = {listed({listed({listed({Value(0.0), Value(31.0)}), listed({Value(0.0), Value(35.0)})})}), get(P14_60146, NM(205), SITE(89303)), Value(0.9)}; invoke(t133063, NM(213), SITE(89304), t133064, uint32_t(3)); }); });
return undefined;
}
// huntlodge 63193
Value w9722(const Call& c) { Globals& G = *now_; (void)c;     Value K_60150 = c[0]; Value i_60151 = c[1]; Value T4_60152 = c[2]; 
(void)({ const Value t133065[] = {K_60150, i_60151, Value(function(w9723, "", 0, {K_60150, T4_60152, i_60151}, 2))}; call(G.rooted_1888, undefined, t133065, uint32_t(3)); });
(void)({ const Value t133066[] = {K_60150, i_60151, Value(Jmax(53.0, (num(get(i_60151, NM(88), SITE(89305))) - 5.0))), listed({listed({Value((-18.0)), TX(1274), element(G.PAINT_1889, 0.0)}), listed({Value((-11.0)), TX(2040), element(G.PAINT_1889, 3.0)}), listed({Value(15.0), TX(1274), element(G.PAINT_1889, 5.0), Value((-1.0))})})}; call(G.cars2_1886, undefined, t133066, uint32_t(4)); });
return undefined;
}
// digsite 63626
Value w9763(const Call& c) { Globals& G = *now_; (void)c;     Value K_60415 = c[0]; Value i_60416 = c[1]; Value T4_60417 = c[2]; 
Value P14_60418 = ({ const Value t133826[] = {K_60415, T4_60417, made(SHAPE(177), {Value((less(({ const Value t133827 = T4_60417; ({ const Value t133828[] = {Value(1.0)}; invoke(t133827, NM(108), SITE(89731), t133828, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1879, undefined, t133826, uint32_t(3)); });
(void)({ const Value t133829 = P14_60418; ({ const Value t133830[] = {listed({listed({Value((-22.0)), Value((-2.0))}), listed({Value((-14.0)), Value(3.0)}), listed({Value((-4.0)), Value(5.0)}), listed({Value(10.0), Value(3.6)}), listed({Value(22.0), Value((-2.0))})}), ({ const Value t133831 = K_60415; ({ const Value t133832[] = {listed({Value(196.0), Value(168.0), Value(150.0)}), Value(0.6)}; invoke(t133831, NM(253), SITE(89732), t133832, uint32_t(2)); }); })}; invoke(t133829, NM(211), SITE(89733), t133830, uint32_t(2)); }); });
(void)({ const Value t133833 = P14_60418; ({ const Value t133834[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-8.0)), Value(2.4)}), listed({Value(6.0), Value(2.4)}), listed({Value(9.0), Value((-1.0))})}), listed({Value(166.0), Value(132.0), Value(116.0)}), Value(false)}; invoke(t133833, NM(211), SITE(89734), t133834, uint32_t(3)); }); });
(void)({ const Value t133835 = P14_60418; ({ const Value t133836[] = {listed({listed({listed({Value((-9.4)), Value(0.0)}), listed({Value(8.4), Value(0.0)})}), listed({listed({Value((-8.6)), Value(1.4)}), listed({Value(7.0), Value(1.4)})}), listed({listed({Value((-5.0)), Value((-1.0))}), listed({Value((-4.0)), Value(2.4)})}), listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(2.4)})}), listed({listed({Value(5.0), Value((-1.0))}), listed({Value(4.0), Value(2.4)})})}), listed({Value(236.0), Value(226.0), Value(200.0)}), Value(0.8)}; invoke(t133835, NM(213), SITE(89735), t133836, uint32_t(3)); }); });
(void)({ const Value t133837 = P14_60418; ({ const Value t133838[] = {listed({listed({listed({Value((-3.4)), Value(0.7)}), listed({Value(2.8), Value(0.9)})})}), listed({Value(232.0), Value(220.0), Value(196.0)}), Value(Jmax(2.0, (0.5 * num(get(P14_60418, NM(200), SITE(89736))))))}; invoke(t133837, NM(213), SITE(89737), t133838, uint32_t(3)); }); });
for (Walk t133839(listed({listed({Value((-3.5)), Value(0.6)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.9), Value(0.7)}), listed({Value(2.9), Value(1.1)})})); t133839.next();) { const Value t133840 = listOf(t133839.now()); Value a2_60419 = element(t133840, 0.0); Value b_60420 = element(t133840, 1.0);
(void)({ const Value t133841 = P14_60418; ({ const Value t133842[] = {a2_60419, b_60420, Value(0.34), listed({Value(232.0), Value(220.0), Value(196.0)}), Value(false)}; invoke(t133841, NM(215), SITE(89738), t133842, uint32_t(5)); }); });
}
(void)({ const Value t133843 = P14_60418; ({ const Value t133844[] = {listed({listed({listed({Value((-11.0)), Value((-1.0))}), listed({Value((-11.0)), Value(5.4)})}), listed({listed({Value(10.0), Value((-1.0))}), listed({Value(10.0), Value(5.4)})})}), get(P14_60418, NM(205), SITE(89739)), Value(1.2)}; invoke(t133843, NM(213), SITE(89740), t133844, uint32_t(3)); }); });
(void)({ const Value t133845 = P14_60418; ({ const Value t133846[] = {listed({listed({Value((-12.4)), Value(5.2)}), listed({Value((-1.0)), Value(7.0)}), listed({Value(11.6), Value(5.2)}), listed({Value((-1.0)), Value(6.2)})}), listed({Value(226.0), Value(218.0), Value(196.0)})}; invoke(t133845, NM(211), SITE(89741), t133846, uint32_t(2)); }); });
(void)({ const Value t133847 = P14_60418; ({ const Value t133848[] = {listed({listed({Value(14.0), Value(0.0)}), listed({Value(15.8), Value(2.4)}), listed({Value(18.0), Value(0.0)})}), listed({Value(92.0), Value(130.0), Value(140.0)})}; invoke(t133847, NM(211), SITE(89742), t133848, uint32_t(2)); }); });
(void)({ const Value t133849[] = {K_60415, i_60416, Value((num(get(i_60416, NM(88), SITE(89743))) - 1.0)), listed({listed({Value((-22.0)), TX(1274), TX(7025)}), listed({Value(21.0), TX(2040), element(G.PAINT_1889, 5.0), Value((-1.0))})})}; call(G.cars2_1886, undefined, t133849, uint32_t(4)); });
(void)({ const Value t133850[] = {K_60415, i_60416, Value((num(get(i_60416, NM(88), SITE(89744))) - 1.0)), listed({listed({Value((-6.0)), made(SHAPE(1211), {TX(615), Value(1.0), Value(2.0), TX(6154)})}), listed({Value(5.0), made(SHAPE(1211), {TX(615), Value((-1.0)), Value(2.0), TX(6154)})}), listed({Value(13.0), made(SHAPE(3), {TX(49), Value((-1.0))})})})}; call(G.people3_1885, undefined, t133850, uint32_t(4)); });
return undefined;
}
// snowy6 63852
Value w9788(const Call& c) { (void)c;     Value K_60552 = c[0]; 
return Value(less(get(K_60552, NM(307), SITE(89988)), Value(0.4), 1));
}
// day8 65078
Value w9935(const Call& c) { (void)c;     Value K_61353 = c[0]; 
return Value((less(get(get(K_61353, NM(154), SITE(91218)), NM(328), SITE(91219)), Value((-3.0)), 1) && less(get(get(K_61353, NM(102), SITE(91220)), NM(83), SITE(91221)), Value(0.3), 0)));
}
// h4 66467
Value f10033(double n4_61953, Value s2_61948) { Globals& G = *now_; 
return ({ const Value t137539[] = {s2_61948, Value(n4_61953)}; call(G.hash_29, undefined, t137539, uint32_t(2)); });
}
// gum 66597
Value w10067(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137694[] = {Value(6.0), G.gum_1967}; call(G.set5_1954, undefined, t137694, uint32_t(2)); });
}
// function 68783
Value w10318(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63292 = c.fn->held_()[0];  Value n3_63305 = c[0]; Value X_63306 = c[1]; Value z_63307 = c[2]; Value o_63308 = c[3]; 
return ({ const Value t141063[] = {K_63292, null, Value(function(w10319, "", 1, {X_63306, z_63307, n3_63305, o_63308}, 2))}; call(G.alive_1521, undefined, t141063, uint32_t(3)); });
}
// function 69164
Value w10370(const Call& c) { (void)c;   const Value P14_63464 = c.fn->held_()[0]; const Value mat5_63465 = c.fn->held_()[1]; const Value S37_63463 = c.fn->held_()[2];   
(void)({ const Value t141556 = P14_63464; ({ const Value t141557[] = {Value((-1.7)), Value(0.7), Value(3.4), Value(0.06), ({ const Value t141558[] = {listed({Value(123.0), Value(144.0), Value(95.0)})}; call(mat5_63465, undefined, t141558, uint32_t(1)); }), Value(false)}; invoke(t141556, NM(212), SITE(94536), t141557, uint32_t(6)); }); });
{ double e_63467 = 0.0;
for (; (e_63467 < 8.0); (e_63467 = (e_63467 + 1.0))) {
{
double x_63468 = ((-1.45) + (e_63467 * 0.41)); Value q2_63469 = ({ Value t141561 = listed({listed({Value(176.0), Value(186.0), Value(192.0)}), listed({Value(206.0), Value(122.0), Value(96.0)}), listed({Value(146.0), Value(160.0), Value(172.0)})}); element(t141561, Jmod(num(({ double t141560 = e_63467; add(Value(t141560), get(S37_63463, NM(92), SITE(94537))); })), 3.0)); });
(void)({ const Value t141562 = P14_63464; ({ const Value t141563[] = {listed({listed({Value((x_63468 - 0.19)), Value(0.82)}), listed({Value((x_63468 - 0.05)), Value(0.92)}), listed({Value((x_63468 + 0.12)), Value(0.84)}), listed({Value((x_63468 + 0.2)), Value(0.92)}), listed({Value((x_63468 + 0.2)), Value(0.76)}), listed({Value((x_63468 + 0.12)), Value(0.8)}), listed({Value((x_63468 - 0.05)), Value(0.75)})}), ({ const Value t141564[] = {q2_63469}; call(mat5_63465, undefined, t141564, uint32_t(1)); })}; invoke(t141562, NM(211), SITE(94538), t141563, uint32_t(2)); }); });
}
} }
(void)f2592(S37_63463, 0.0, 1.9, 3.0, 5.0, listed({listed({Value(196.0), Value(170.0), Value(128.0)}), listed({Value(170.0), Value(142.0), Value(104.0)})}), 0.4);
return undefined;
}
// petrol 71212
Value w10516(const Call& c) { Globals& G = *now_; (void)c;     Value K_64436 = c[0]; Value q2_64437 = c[1]; Value T4_64438 = c[2]; 
const Value t144256 = T4_64438; needObject(t144256); Value m3_64439 = get(t144256, NM(200), SITE(96187)); Value r_64440 = get(t144256, NM(108), SITE(96188)); Value P14_64441 = ({ const Value t144257[] = {K_64436, get(T4_64438, NM(0), SITE(96189)), get(T4_64438, NM(33), SITE(96190)), m3_64439, get(T4_64438, NM(205), SITE(96191))}; call(G.pen5_2078, undefined, t144257, uint32_t(5)); }); Value f3_64442 = get(T4_64438, NM(143), SITE(96192));
(void)({ const Value t144258 = T4_64438; ({ const Value t144259[] = {get(T4_64438, NM(0), SITE(96193)), get(T4_64438, NM(33), SITE(96194)), Value(1.0)}; invoke(t144258, NM(289), SITE(96195), t144259, uint32_t(3)); }); });
(void)({ const double t144260 = 0.9; set(get(K_64436, NM(110), SITE(96196)), NM(144), Value(t144260), SITE(96197)); t144260; });
(void)({ const Value t144261 = P14_64441; ({ const Value t144262[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.4)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.6), Value(1.4)})}), listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(0.6), Value(0.3)})}), listed({listed({Value((-1.0)), Value(0.85)}), listed({Value(0.6), Value(0.85)})})}), ({ const Value t144263[] = {listed({Value(128.0), Value(98.0), Value(74.0)})}; call(f3_64442, undefined, t144263, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(m3_64439))))}; invoke(t144261, NM(213), SITE(96198), t144262, uint32_t(3)); }); });
{ double e_64443 = 0.0;
for (; (e_64443 < 8.0); (e_64443 = (e_64443 + 1.0))) {
{
double a2_64444 = ((-0.86) + (Jmod(e_64443, 4.0) * 0.4)); double b_64445 = ((e_64443 < 4.0) ? 0.32 : 0.87);
(void)({ const Value t144265 = P14_64441; ({ const Value t144266[] = {Value(a2_64444), Value(b_64445), Value(0.22), Value(0.3), ({ const Value t144267[] = {(truthy(Jmod(e_64443, 3.0)) ? listed({Value(206.0), Value(158.0), Value(62.0)}) : listed({Value(176.0), Value(84.0), Value(66.0)}))}; call(f3_64442, undefined, t144267, uint32_t(1)); })}; invoke(t144265, NM(212), SITE(96199), t144266, uint32_t(5)); }); });
(void)({ const Value t144268 = P14_64441; ({ const Value t144269[] = {Value((a2_64444 + 0.07)), Value((b_64445 + 0.3)), Value(0.08), Value(0.12), ({ const Value t144270[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(f3_64442, undefined, t144270, uint32_t(1)); }), Value(false)}; invoke(t144268, NM(212), SITE(96200), t144269, uint32_t(6)); }); });
}
} }
(void)({ const Value t144271 = P14_64441; ({ const Value t144272[] = {Value(1.1), Value(0.5), Value(1.3), Value(0.8), ({ const Value t144273[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; call(f3_64442, undefined, t144273, uint32_t(1)); })}; invoke(t144271, NM(212), SITE(96201), t144272, uint32_t(5)); }); });
(void)({ const Value t144274 = P14_64441; ({ const Value t144275[] = {listed({listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(0.5)})})})}; invoke(t144274, NM(213), SITE(96202), t144275, uint32_t(1)); }); });
(void)({ const Value t144276 = P14_64441; ({ const Value t144277[] = {TX(7566), Value(1.75), Value(0.74), Value(0.38), ({ const Value t144278 = K_64436; ({ const Value t144279[] = {({ const Value t144280 = get(K_64436, NM(154), SITE(96203)); ({ const Value t144281[] = {listed({Value(160.0), Value(44.0), Value(36.0)})}; invoke(t144280, NM(237), SITE(96204), t144281, uint32_t(1)); }); })}; invoke(t144278, NM(198), SITE(96205), t144279, uint32_t(1)); }); })}; invoke(t144276, NM(60), SITE(96206), t144277, uint32_t(5)); }); });
if (less(({ const Value t144282[] = {Value(1.0)}; call(r_64440, undefined, t144282, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t144283[] = {P14_64441, Value((-2.0)), ({ const Value t144284[] = {listed({Value(66.0), Value(116.0), Value(168.0)})}; call(f3_64442, undefined, t144284, uint32_t(1)); })}; call(G.stool_2133, undefined, t144283, uint32_t(3)); });
(void)({ const Value t144285 = K_64436; ({ const Value t144286[] = {Value((num(get(q2_64437, NM(64), SITE(96207))) - 2.0)), get(q2_64437, NM(88), SITE(96208)), ({ Obj* t144287 = object(2); copyInto(t144287, ({ const Value t144288 = K_64436; ({ const Value t144289[] = {get(q2_64437, NM(92), SITE(96209))}; invoke(t144288, NM(330), SITE(96210), t144289, uint32_t(1)); }); })); t144287->put(NM(95), TX(856)); Value{t144287}; })}; invoke(t144285, NM(107), SITE(96211), t144286, uint32_t(3)); }); });
}
}
if (less(({ const Value t144290[] = {Value(2.0)}; call(r_64440, undefined, t144290, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t144291[] = {K_64436, add(get(q2_64437, NM(64), SITE(96212)), Value(4.0)), get(q2_64437, NM(88), SITE(96213)), add(get(q2_64437, NM(92), SITE(96214)), Value(2.0))}; call(G.scoot_2135, undefined, t144291, uint32_t(4)); });
}
return undefined;
}
// ducks 71365
Value w10529(const Call& c) { Globals& G = *now_; (void)c;     Value K_64564 = c[0]; Value q2_64565 = c[1]; Value T4_64566 = c[2]; 
double n3_64567 = 22.0; double u_64568 = (Jmod(({ double t144589 = (num(get(K_64564, NM(105), SITE(96418))) * 0.35); (t144589 + (30.0 * num(({ const Value t144587 = T4_64566; ({ const Value t144588[] = {Value(2.0)}; invoke(t144587, NM(108), SITE(96419), t144588, uint32_t(1)); }); })))); }), 30.0) - 15.0); double dir_64569 = (less(({ const Value t144590 = T4_64566; ({ const Value t144591[] = {Value(1.0)}; invoke(t144590, NM(108), SITE(96420), t144591, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value X_64570 = add(get(q2_64565, NM(64), SITE(96421)), Value((dir_64569 * (u_64568 - 7.0)))); const Value t144593 = listOf(({ const Value t144592[] = {K_64564, X_64570, get(q2_64565, NM(88), SITE(96422))}; call(G.foot4_2120, undefined, t144592, uint32_t(3)); })); Value x_64571 = element(t144593, 0.0); Value y_64572 = element(t144593, 1.0); Value m3_64573 = element(t144593, 2.0);
{ double j_64574 = 0.0;
for (; (j_64574 < n3_64567); (j_64574 = (j_64574 + 1.0))) {
(void)({ const Value t144595 = K_64564; ({ const Value t144596[] = {TX(1020), ({ Value t144599 = get(q2_64565, NM(64), SITE(96423)); add(t144599, Value((dir_64569 * (u_64568 + ((num(({ const Value t144597 = T4_64566; ({ const Value t144598[] = {Value((3.0 + j_64574))}; invoke(t144597, NM(108), SITE(96424), t144598, uint32_t(1)); }); })) - 0.5) * 9.0))))); }), Value(({ Value t144601 = get(q2_64565, NM(88), SITE(96425)); (num(t144601) - (1.6 * num(({ const Value t144600[] = {get(q2_64565, NM(92), SITE(96426)), Value(j_64574), Value(7.0)}; call(G.hash_29, undefined, t144600, uint32_t(3)); })))); })), made(SHAPE(1512), {Value(dir_64569), Value(({ double t144602 = (num(get(K_64564, NM(105), SITE(96427))) * 7.0); (t144602 + (j_64574 * 1.7)); })), (truthy(Jmod(j_64574, 4.0)) ? TX(7584) : TX(7585))})}; invoke(t144595, NM(926), SITE(96428), t144596, uint32_t(4)); }); });
} }
(void)({ const Value t144603[] = {K_64564, X_64570, get(q2_64565, NM(88), SITE(96429)), get(q2_64565, NM(92), SITE(96430)), made(SHAPE(1682), {Value((num(get(K_64564, NM(105), SITE(96431))) * 2.6)), Value(dir_64569), Value(0.85)})}; call(G.farmer_2121, undefined, t144603, uint32_t(5)); });
(void)({ const Value t144605 = ({ const Value t144604[] = {K_64564, x_64571, y_64572, m3_64573, get(T4_64566, NM(205), SITE(96432)), Value(dir_64569)}; call(G.pen5_2078, undefined, t144604, uint32_t(6)); }); ({ const Value t144606[] = {listed({listed({listed({Value(0.2), Value(1.0)}), listed({Value(3.4), Value((2.4 + (0.1 * std::sin((num(get(K_64564, NM(105), SITE(96433))) * 2.0)))))})})}), get(T4_64566, NM(205), SITE(96434)), Value(1.0)}; invoke(t144605, NM(213), SITE(96435), t144606, uint32_t(3)); }); });
return undefined;
}
// lanternshop 73444
Value w10656(const Call& c) { Globals& G = *now_; (void)c;     Value K_65516 = c[0]; Value q2_65517 = c[1]; Value T4_65518 = c[2]; 
Value P14_65519 = ({ const Value t147356[] = {K_65516, get(T4_65518, NM(0), SITE(98156)), get(T4_65518, NM(33), SITE(98157)), get(T4_65518, NM(200), SITE(98158)), get(T4_65518, NM(205), SITE(98159))}; call(G.pen5_2078, undefined, t147356, uint32_t(5)); }); Value f3_65520 = get(T4_65518, NM(143), SITE(98160));
(void)({ const double t147357 = 0.9; set(get(K_65516, NM(110), SITE(98161)), NM(144), Value(t147357), SITE(98162)); t147357; });
(void)({ const Value t147358 = T4_65518; ({ const Value t147359[] = {get(T4_65518, NM(0), SITE(98163)), get(T4_65518, NM(33), SITE(98164)), Value(3.0)}; invoke(t147358, NM(289), SITE(98165), t147359, uint32_t(3)); }); });
(void)({ const Value t147360 = P14_65519; ({ const Value t147361[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(2.8)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(2.8)})}), listed({listed({Value((-3.2)), Value(2.8)}), listed({Value(3.2), Value(2.8)})}), listed({listed({Value((-3.0)), Value(1.9)}), listed({Value(3.0), Value(1.9)})})}), ({ const Value t147362[] = {listed({Value(140.0), Value(112.0), Value(80.0)})}; call(f3_65520, undefined, t147362, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T4_65518, NM(200), SITE(98166))))))}; invoke(t147360, NM(213), SITE(98167), t147361, uint32_t(3)); }); });
{ double e_65521 = 0.0;
for (; (e_65521 < 14.0); (e_65521 = (e_65521 + 1.0))) {
{
double a2_65522 = ((-2.6) + (Jmod(e_65521, 7.0) * 0.86)); double b_65523 = ((e_65521 < 7.0) ? 2.4 : 1.5);
(void)({ const Value t147364[] = {K_65516, P14_65519, Value(a2_65522), Value(b_65523), ({ Value t147367 = G.NEON3_2073; element(t147367, ({ Value t147366 = G.SILK_2166; element(t147366, Jmod(double(i32(num(({ double t147365 = (e_65521 * 5.0); add(Value(t147365), get(q2_65517, NM(92), SITE(98168))); }))) & i32(255.0)), 6.0)); })); }), Value((0.3 + (0.06 * num(({ const Value t147368 = T4_65518; ({ const Value t147369[] = {Value(e_65521)}; invoke(t147368, NM(108), SITE(98169), t147369, uint32_t(1)); }); })))))}; call(G.silk_2168, undefined, t147364, uint32_t(6)); });
}
} }
(void)({ const Value t147370 = K_65516; ({ const Value t147371[] = {Value((num(get(q2_65517, NM(64), SITE(98170))) - 0.9)), Value((num(get(q2_65517, NM(88), SITE(98171))) - 0.3)), ({ Obj* t147372 = object(3); copyInto(t147372, ({ const Value t147373 = K_65516; ({ const Value t147374[] = {get(q2_65517, NM(92), SITE(98172))}; invoke(t147373, NM(330), SITE(98173), t147374, uint32_t(1)); }); })); t147372->put(NM(95), TX(856)); t147372->put(NM(96), Value(1.0)); Value{t147372}; })}; invoke(t147370, NM(107), SITE(98174), t147371, uint32_t(3)); }); });
(void)({ const Value t147375 = K_65516; ({ const Value t147376[] = {add(get(q2_65517, NM(64), SITE(98175)), Value(1.2)), Value((num(get(q2_65517, NM(88), SITE(98176))) - 0.3)), ({ Obj* t147377 = object(3); copyInto(t147377, ({ const Value t147378 = K_65516; ({ const Value t147379[] = {add(get(q2_65517, NM(92), SITE(98177)), Value(1.0))}; invoke(t147378, NM(330), SITE(98178), t147379, uint32_t(1)); }); })); t147377->put(NM(95), TX(856)); t147377->put(NM(96), Value((-1.0))); Value{t147377}; })}; invoke(t147375, NM(107), SITE(98179), t147376, uint32_t(3)); }); });
(void)({ const Value t147380[] = {K_65516, P14_65519, Value(0.15), Value(0.7), ({ Value t147382 = G.NEON3_2073; element(t147382, ({ Value t147381 = G.SILK_2166; element(t147381, Jmod(double(i32(num(get(q2_65517, NM(92), SITE(98180)))) & i32(255.0)), 6.0)); })); }), Value(0.34)}; call(G.silk_2168, undefined, t147380, uint32_t(6)); });
return undefined;
}
// function 74451
Value w10722(const Call& c) { (void)c;     Value __66003 = c[0]; Value e_66004 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_66004) * 2.0)))}), listed({Value((134.0 - (num(e_66004) * 13.0))), Value(15.0)})});
}
// pace2 74974
Value w10774(const Call& c) { Globals& G = *now_; (void)c;     Value K_66377 = c[0]; Value T4_66378 = c[1]; Value v_66379 = c[2]; Value far6_66380 = c[3]; Value t149867 = c[4]; if (t149867.undef()) t149867 = Value(3.0); Value n3_66381 = t149867; 
double u_66382 = (({ double t149874 = ({ double t149873 = ({ double t149872 = ({ double t149871 = (num(get(K_66377, NM(105), SITE(99649))) * num(v_66379)); (t149871 + ({ double t149870 = (num(far6_66380) * 2.0); (t149870 * num(({ const Value t149868 = T4_66378; ({ const Value t149869[] = {n3_66381}; invoke(t149868, NM(108), SITE(99650), t149869, uint32_t(1)); }); }))); })); }); Jmod(t149872, (num(far6_66380) * 2.0)); }); (t149873 + (num(far6_66380) * 2.0)); }); Jmod(t149874, (num(far6_66380) * 2.0)); }) - num(far6_66380));
return listed({Value(u_66382), ({ const Value t149875[] = {Value(std::fabs(u_66382)), far6_66380, Value((num(far6_66380) * 0.85))}; call(G.ease_28, undefined, t149875, uint32_t(3)); })});
}
// blanketriders 75173
Value w10797(const Call& c) { Globals& G = *now_; (void)c;     Value K_66533 = c[0]; Value q2_66534 = c[1]; Value T4_66535 = c[2]; 
double n3_66536 = (1.0 + double(i32((num(({ const Value t150272 = T4_66535; ({ const Value t150273[] = {Value(1.0)}; invoke(t150272, NM(108), SITE(99952), t150273, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_66537 = (less(({ const Value t150274 = T4_66535; ({ const Value t150275[] = {Value(2.0)}; invoke(t150274, NM(108), SITE(99953), t150275, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool run9_66538 = less(({ const Value t150276 = T4_66535; ({ const Value t150277[] = {Value(4.0)}; invoke(t150276, NM(108), SITE(99954), t150277, uint32_t(1)); }); }), Value(0.7), 0); const Value t150279 = listOf((run9_66538 ? ({ const Value t150278[] = {K_66533, T4_66535, Value(1.7), Value(36.0)}; call(G.pace2_2214, undefined, t150278, uint32_t(4)); }) : listed({Value(0.0), Value(1.0)}))); Value u_66539 = element(t150279, 0.0); Value a2_66540 = element(t150279, 1.0); Value f3_66541 = get(T4_66535, NM(143), SITE(99955));
(void)({ const Value t150280[] = {K_66533, a2_66540, Value(function(w10798, "", 0, {Value(n3_66536), q2_66534, Value(dir_66537), u_66539, K_66533, T4_66535, Value(run9_66538), f3_66541}, 2))}; call(G.faded_2215, undefined, t150280, uint32_t(3)); });
return undefined;
}
// hills2 75270
Value w10820(const Call& c) { Globals& G = *now_; (void)c;     Value X_66653 = c[0]; Value z_66654 = c[1]; Value base9_66655 = c[2]; Value k_66656 = c[3]; Value sd_66657 = c[4]; 
Value n3_66658 = ({ const Value t150462[] = {sd_66657, k_66656, X_66653, z_66654}; call(G.roll2_2229, undefined, t150462, uint32_t(4)); }); double off3_66659 = Jmax(0.0, (num(z_66654) - 45.0));
return Value((num(({ Value t150469 = ({ Value t150466 = add(base9_66655, Value(((num(({ const Value t150463[] = {Value(off3_66659), Value(10.0), Value(220.0)}; call(G.ease_28, undefined, t150463, uint32_t(3)); })) * 7.0) * num(n3_66658)))); add(t150466, Value(({ Value t150465 = ({ const Value t150464[] = {z_66654, Value(120.0), Value(1800.0)}; call(G.ease_28, undefined, t150464, uint32_t(3)); }); (num(t150465) * (16.0 + (74.0 * num(add(n3_66658, Value(0.2)))))); }))); }); add(t150469, Value(({ Value t150468 = ({ const Value t150467[] = {z_66654, Value(1500.0), Value(15000.0)}; call(G.ease_28, undefined, t150467, uint32_t(3)); }); (num(t150468) * (120.0 + (330.0 * num(n3_66658)))); }))); })) - 1.2));
}
// species 76335
Value w10864(const Call& c) { (void)c;     Value r_66738 = c[0]; 
return (less(r_66738, Value(0.66), 0) ? listed({TX(2032), Value(8.0), Value(16.0)}) : (less(r_66738, Value(0.8), 0) ? listed({TX(1963), Value(7.0), Value(12.0)}) : (less(r_66738, Value(0.92), 0) ? listed({TX(7647), Value(2.4), Value(4.2)}) : listed({TX(79), Value(1.0), Value(2.4)}))));
}
// function 78091
Value w11025(const Call& c) { (void)c;     Value c2_67278 = c[0]; Value a2_67279 = c[1]; Value b_67280 = c[2]; Value y_67281 = c[3]; 
(void)({ const Value t151695 = c2_67278; ({ const Value t151696[] = {Value((num(a2_67279) - 0.3)), add(y_67281, Value(0.14))}; invoke(t151695, NM(148), SITE(100669), t151696, uint32_t(2)); }); });
(void)({ const Value t151697 = c2_67278; ({ const Value t151698[] = {Value((num(add(a2_67279, b_67280)) / 2.0)), add(y_67281, Value(0.3)), add(b_67280, Value(0.5)), add(y_67281, Value(0.22))}; invoke(t151697, NM(329), SITE(100670), t151698, uint32_t(4)); }); });
(void)({ const Value t151699 = c2_67278; ({ const Value t151700[] = {Value((num(add(a2_67279, b_67280)) / 2.0)), add(y_67281, Value(0.1)), Value((num(a2_67279) - 0.3)), add(y_67281, Value(0.14))}; invoke(t151699, NM(329), SITE(100671), t151700, uint32_t(4)); }); });
return Value(true);
}
// turtlelog 79720
Value w11144(const Call& c) { Globals& G = *now_; (void)c;     Value K_68217 = c[0]; Value q2_68218 = c[1]; Value T4_68219 = c[2]; 
Value lev_68220 = ({ const Value t154676[] = {K_68217, get(q2_68218, NM(64), SITE(102497))}; call(G.lev__2355, undefined, t154676, uint32_t(2)); }); Value P14_68221 = ({ const Value t154677[] = {K_68217, get(T4_68219, NM(0), SITE(102498)), ({ const Value t154678 = K_68217; ({ const Value t154679[] = {lev_68220, get(q2_68218, NM(88), SITE(102499))}; invoke(t154678, NM(269), SITE(102500), t154679, uint32_t(2)); }); }), get(T4_68219, NM(200), SITE(102501)), get(T4_68219, NM(205), SITE(102502))}; call(G.pen5_2078, undefined, t154677, uint32_t(5)); });
(void)({ const Value t154680 = P14_68221; ({ const Value t154681[] = {listed({listed({Value((-2.4)), Value((-0.1))}), listed({Value((-2.6)), Value(0.2)}), listed({Value(2.2), Value(0.5)}), listed({Value(2.8), Value(0.3)}), listed({Value(2.6), Value(0.1)})}), ({ const Value t154682 = T4_68219; ({ const Value t154683[] = {listed({Value(112.0), Value(94.0), Value(76.0)})}; invoke(t154682, NM(143), SITE(102503), t154683, uint32_t(1)); }); })}; invoke(t154680, NM(211), SITE(102504), t154681, uint32_t(2)); }); });
double n3_68222 = (3.0 + double(i32((num(({ const Value t154684 = T4_68219; ({ const Value t154685[] = {Value(1.0)}; invoke(t154684, NM(108), SITE(102505), t154685, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_68223 = 0.0;
for (; (j_68223 < n3_68222); (j_68223 = (j_68223 + 1.0))) {
(void)({ const Value t154687 = K_68217; ({ const Value t154688[] = {TX(1010), Value(({ double t154689 = (num(get(q2_68218, NM(64), SITE(102506))) - 1.8); (t154689 + (j_68223 * 0.85)); })), get(q2_68218, NM(88), SITE(102507)), made(SHAPE(1725), {({ const Value t154690 = P14_68221; ({ const Value t154691[] = {Value((0.24 + (j_68223 * 0.05)))}; invoke(t154690, NM(207), SITE(102508), t154691, uint32_t(1)); }); }), Value(1.0), TX(7831), Value(1.3)})}; invoke(t154687, NM(926), SITE(102509), t154688, uint32_t(4)); }); });
} }
return undefined;
}
// flat5 80419
Value w11211(const Call& c) { Globals& G = *now_; (void)c;     Value X_68582 = c[0]; Value z_68583 = c[1]; Value base9_68584 = c[2]; Value k_68585 = c[3]; Value sd_68586 = c[4]; 
Value n3_68587 = ({ const Value t155586[] = {sd_68586, k_68585, X_68582, z_68583}; call(G.roll3_2390, undefined, t155586, uint32_t(4)); });
return Value(({ double t155589 = ({ double t155587 = (num(base9_68584) - 0.8); (t155587 + ((Jmin(num(z_68583), 1400.0) * 0.0008) * num(n3_68587))); }); (t155589 + (less(z_68583, Value(1500.0), 1) ? (3.0 + ({ double t155588 = (0.0009 * num(z_68583)); (t155588 * num(add(Value(1.0), n3_68587))); })) : 0.0)); }));
}
// teatro 81186
Value w11239(const Call& c) { Globals& G = *now_; (void)c;     Value K_68774 = c[0]; Value i_68775 = c[1]; Value T4_68776 = c[2]; 
Value P14_68777 = ({ const Value t156157[] = {K_68774, i_68775, T4_68776}; call(G.PT3_2380, undefined, t156157, uint32_t(3)); }); Value mat5_68778 = ({ const Value t156158[] = {K_68774}; call(G.near6_2075, undefined, t156158, uint32_t(1)); }); const Value t156159 = K_68774; needObject(t156159); Value L2_68779 = get(t156159, NM(154), SITE(103413)); Value q2_68780 = ({ Value t156163 = listed({({ const Value t156160[] = {listed({Value(112.0), Value(176.0), Value(172.0)})}; call(mat5_68778, undefined, t156160, uint32_t(1)); }), ({ const Value t156161[] = {listed({Value(232.0), Value(172.0), Value(152.0)})}; call(mat5_68778, undefined, t156161, uint32_t(1)); }), ({ const Value t156162[] = {listed({Value(236.0), Value(208.0), Value(140.0)})}; call(mat5_68778, undefined, t156162, uint32_t(1)); })}); element(t156163, Jmod(num(get(i_68775, NM(86), SITE(103414))), 3.0)); }); Value pale2_68781 = ({ const Value t156164[] = {G.CREAM3_2378}; call(mat5_68778, undefined, t156164, uint32_t(1)); }); Value on13_68782 = ({ const Value t156165[] = {get(L2_68779, NM(189), SITE(103415)), Value(0.02), Value(0.4)}; call(G.ease_28, undefined, t156165, uint32_t(3)); });
(void)({ const Value t156166 = P14_68777; ({ const Value t156167[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(11.0), q2_68780}; invoke(t156166, NM(212), SITE(103416), t156167, uint32_t(5)); }); });
(void)({ const Value t156168 = P14_68777; ({ const Value t156169[] = {listed({listed({Value((-13.0)), Value(11.0)}), listed({Value((-13.0)), Value(12.0)}), listed({Value((-6.0)), Value(12.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value(6.0), Value(14.0)}), listed({Value(6.0), Value(12.0)}), listed({Value(13.0), Value(12.0)}), listed({Value(13.0), Value(11.0)})}), q2_68780}; invoke(t156168, NM(211), SITE(103417), t156169, uint32_t(2)); }); });
{ double e_68783 = 0.0;
for (; (e_68783 < 5.0); (e_68783 = (e_68783 + 1.0))) {
(void)({ const Value t156171 = P14_68777; ({ const Value t156172[] = {Value(((-11.4) + (e_68783 * 1.5))), Value(5.4), Value(0.7), Value(5.0), pale2_68781, Value(false)}; invoke(t156171, NM(212), SITE(103418), t156172, uint32_t(6)); }); });
} }
{ double e_68784 = 0.0;
for (; (e_68784 < 5.0); (e_68784 = (e_68784 + 1.0))) {
(void)({ const Value t156174 = P14_68777; ({ const Value t156175[] = {Value((4.6 + (e_68784 * 1.5))), Value(5.4), Value(0.7), Value(5.0), pale2_68781, Value(false)}; invoke(t156174, NM(212), SITE(103419), t156175, uint32_t(6)); }); });
} }
(void)({ const Value t156176 = P14_68777; ({ const Value t156177[] = {Value((-10.0)), Value(0.1), Value(20.0), Value(3.2), ({ const Value t156178 = K_68774; ({ const Value t156179[] = {({ const Value t156180 = K_68774; ({ const Value t156181[] = {({ const Value t156182 = L2_68779; ({ const Value t156183[] = {listed({Value(92.0), Value(74.0), Value(66.0)})}; invoke(t156182, NM(237), SITE(103420), t156183, uint32_t(1)); }); }), listed({Value(255.0), Value(210.0), Value(146.0)}), Value((0.85 * num(get(L2_68779, NM(189), SITE(103421)))))}; invoke(t156180, NM(199), SITE(103422), t156181, uint32_t(3)); }); })}; invoke(t156178, NM(198), SITE(103423), t156179, uint32_t(1)); }); })}; invoke(t156176, NM(212), SITE(103424), t156177, uint32_t(5)); }); });
(void)({ const Value t156184 = P14_68777; ({ const Value t156185[] = {Value((-2.0)), Value(0.1), Value(4.0), Value(2.4), ({ const Value t156186[] = {listed({Value(142.0), Value(58.0), Value(54.0)})}; call(mat5_68778, undefined, t156186, uint32_t(1)); })}; invoke(t156184, NM(212), SITE(103425), t156185, uint32_t(5)); }); });
(void)({ const Value t156187 = P14_68777; ({ const Value t156188[] = {listed({listed({Value((-12.0)), Value(3.4)}), listed({Value((-12.0)), Value(5.0)}), listed({Value((-10.4)), Value(5.4)}), listed({Value(10.4), Value(5.4)}), listed({Value(12.0), Value(5.0)}), listed({Value(12.0), Value(3.4)})}), ({ const Value t156189 = K_68774; ({ const Value t156190[] = {({ const Value t156191 = K_68774; ({ const Value t156192[] = {({ const Value t156193 = L2_68779; ({ const Value t156194[] = {listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t156193, NM(237), SITE(103426), t156194, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), on13_68782}; invoke(t156191, NM(199), SITE(103427), t156192, uint32_t(3)); }); })}; invoke(t156189, NM(198), SITE(103428), t156190, uint32_t(1)); }); })}; invoke(t156187, NM(211), SITE(103429), t156188, uint32_t(2)); }); });
(void)({ const Value t156195 = P14_68777; ({ const Value t156196[] = {({ Value t156197 = listed({TX(7865), TX(7866), TX(7867)}); element(t156197, Jmod(num(get(i_68775, NM(86), SITE(103430))), 3.0)); }), Value(0.0), Value(3.9), Value(1.0), ({ const Value t156198[] = {listed({Value(142.0), Value(52.0), Value(50.0)})}; call(mat5_68778, undefined, t156198, uint32_t(1)); })}; invoke(t156195, NM(60), SITE(103431), t156196, uint32_t(5)); }); });
(void)({ const Value t156199 = P14_68777; ({ const Value t156200[] = {Value((-1.6)), Value(5.2), Value(3.2), Value(15.0), ({ const Value t156201[] = {listed({Value(62.0), Value(92.0), Value(122.0)})}; call(mat5_68778, undefined, t156201, uint32_t(1)); })}; invoke(t156199, NM(212), SITE(103432), t156200, uint32_t(5)); }); });
(void)({ const Value t156204 = ({ const Value t156202 = TX(7868); ({ const Value t156203[] = {TX(26)}; invoke(t156202, NM(45), SITE(103433), t156203, uint32_t(1)); }); }); ({ const Value t156205[] = {Value(function(w11240, "", 2, {K_68774, P14_68777}, 2))}; invoke(t156204, NM(12), SITE(103434), t156205, uint32_t(1)); }); });
(void)({ const Value t156206[] = {K_68774, P14_68777, listed({listed({listed({Value((-1.8)), Value(5.2)}), listed({Value((-1.8)), Value(20.4)}), listed({Value(1.8), Value(20.4)}), listed({Value(1.8), Value(5.2)})})}), get(G.NEON3_2073, NM(876), SITE(103435)), Value(1.4)}; call(G.tube4_2080, undefined, t156206, uint32_t(5)); });
(void)({ const Value t156207[] = {K_68774, P14_68777, listed({listed({listed({Value((-12.0)), Value(5.1)}), listed({Value(12.0), Value(5.1)})}), listed({listed({Value((-12.0)), Value(3.4)}), listed({Value(12.0), Value(3.4)})})}), get(G.NEON3_2073, NM(1516), SITE(103436)), Value(1.3)}; call(G.tube4_2080, undefined, t156207, uint32_t(5)); });
if (less(get(L2_68779, NM(189), SITE(103437)), Value(0.01), 1)) {
{
(void)({ const Value t156208[] = {K_68774, ({ const Value t156209 = P14_68777; ({ const Value t156210[] = {Value(0.0)}; invoke(t156209, NM(90), SITE(103438), t156210, uint32_t(1)); }); }), ({ const Value t156211 = P14_68777; ({ const Value t156212[] = {Value(12.0)}; invoke(t156211, NM(207), SITE(103439), t156212, uint32_t(1)); }); }), Value((13.0 * num(get(P14_68777, NM(200), SITE(103440))))), get(G.NEON3_2073, NM(786), SITE(103441)), Value((0.3 * num(get(L2_68779, NM(189), SITE(103442)))))}; call(G.glow2_2079, undefined, t156208, uint32_t(6)); });
(void)({ const Value t156213[] = {K_68774, P14_68777, ({ const Value t156214 = global(NM(136), SITE(103443)); ({ const Value t156215[] = {made(SHAPE(10), {Value(13.0)}), Value(function(w11241, "", 2, {}, 2))}; invoke(t156214, NM(80), SITE(103444), t156215, uint32_t(2)); }); }), G.WARM15_2372, Value(1.0), Value(0.8)}; call(G.lampRow_2128, undefined, t156213, uint32_t(6)); });
}
}
{ double e_68789 = 0.0;
for (; (e_68789 < 4.0); (e_68789 = (e_68789 + 1.0))) {
(void)({ const Value t156217[] = {K_68774, P14_68777, Value(({ double t156218 = (num(get(i_68775, NM(64), SITE(103445))) - 7.0); (t156218 + (e_68789 * 1.1)); })), Value(59.4), ({ Obj* t156219 = object(2); copyInto(t156219, ({ const Value t156220 = K_68774; ({ const Value t156221[] = {({ Value t156222 = get(i_68775, NM(86), SITE(103446)); add(t156222, Value(e_68789)); })}; invoke(t156220, NM(330), SITE(103447), t156221, uint32_t(1)); }); })); t156219->put(NM(96), Value(1.0)); Value{t156219}; })}; call(G.folkAt_2386, undefined, t156217, uint32_t(5)); });
} }
return undefined;
}
// round 84221
Value w11520(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_70117 = c[0]; Value y_70118 = c[1]; Value w_70119 = c[2]; Value h4_70120 = c[3]; Value t159826 = c[4]; if (t159826.undef()) t159826 = Value(0.3); Value a2_70121 = t159826; 
const Value t159827 = self; needObject(t159827); Value c2_70122 = get(t159827, NM(110), SITE(105508)); Value g_70123 = ({ const Value t159828 = c2_70122; ({ const Value t159829[] = {x_70117, Value(0.0), add(x_70117, w_70119), Value(0.0)}; invoke(t159828, NM(233), SITE(105509), t159829, uint32_t(4)); }); });
(void)({ const Value t159830 = g_70123; ({ const Value t159831[] = {Value(0.0), ({ const Value t159832[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), a2_70121}; call(G.css2_2517, undefined, t159832, uint32_t(2)); })}; invoke(t159830, NM(234), SITE(105510), t159831, uint32_t(2)); }); });
(void)({ const Value t159833 = g_70123; ({ const Value t159834[] = {Value(0.3), ({ const Value t159835[] = {listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.1 * (1.0 - (0.6 * num(get(self, NM(97), SITE(105511)))))))}; call(G.css2_2517, undefined, t159835, uint32_t(2)); })}; invoke(t159833, NM(234), SITE(105512), t159834, uint32_t(2)); }); });
(void)({ const Value t159836 = g_70123; ({ const Value t159837[] = {Value(0.62), ({ const Value t159838[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), Value((num(a2_70121) * 0.15))}; call(G.css2_2517, undefined, t159838, uint32_t(2)); })}; invoke(t159836, NM(234), SITE(105513), t159837, uint32_t(2)); }); });
(void)({ const Value t159839 = g_70123; ({ const Value t159840[] = {Value(1.0), ({ const Value t159841[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), Value((num(a2_70121) * 1.25))}; call(G.css2_2517, undefined, t159841, uint32_t(2)); })}; invoke(t159839, NM(234), SITE(105514), t159840, uint32_t(2)); }); });
(void)({ const Value t159842 = g_70123; set(c2_70122, NM(49), t159842, SITE(105515)); t159842; });
(void)({ const Value t159843 = c2_70122; ({ const Value t159844[] = {x_70117, y_70118, w_70119, h4_70120}; invoke(t159843, NM(243), SITE(105516), t159844, uint32_t(4)); }); });
return undefined;
}
// tea 85068
Value w11621(const Call& c) { Globals& G = *now_; (void)c;     Value E2_70675 = c[0]; 
(void)({ const Value t160984 = get(E2_70675, NM(614), SITE(106002)); ({ const Value t160985[] = {Value((-1.0)), Value(0.7), Value(2.0), Value(0.07), ({ const Value t160986 = E2_70675; ({ const Value t160987[] = {listed({Value(190.0), Value(150.0), Value(110.0)})}; invoke(t160986, NM(156), SITE(106003), t160987, uint32_t(1)); }); }), Value(true)}; invoke(t160984, NM(212), SITE(106004), t160985, uint32_t(6)); }); });
for (Walk t160988(listed({Value((-0.8)), Value(0.75)})); t160988.next();) { Value x_70676 = t160988.now();
(void)({ const Value t160989 = get(E2_70675, NM(614), SITE(106005)); ({ const Value t160990[] = {listed({listed({listed({x_70676, Value(0.0)}), listed({x_70676, Value(0.7)})})}), ({ const Value t160991 = E2_70675; ({ const Value t160992[] = {G.POST_2559}; invoke(t160991, NM(156), SITE(106006), t160992, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(get(E2_70675, NM(200), SITE(106007))))))}; invoke(t160989, NM(213), SITE(106008), t160990, uint32_t(3)); }); });
}
if (less(get(E2_70675, NM(903), SITE(106009)), Value(0.25), 1)) {
for (Walk t160993(listed({listed({Value(1.0), Value((-1.5)), Value(1.0), TX(999)}), listed({Value(2.0), Value(1.5), Value((-1.0)), TX(1000)})})); t160993.next();) { const Value t160994 = listOf(t160993.now()); Value k_70677 = element(t160994, 0.0); Value x_70678 = element(t160994, 1.0); Value d_70679 = element(t160994, 2.0); Value p_70680 = element(t160994, 3.0);
{
(void)({ const Value t160995 = get(E2_70675, NM(614), SITE(106010)); ({ const Value t160996[] = {Value((num(x_70678) - 0.25)), Value(0.0), Value(0.5), Value(0.45), ({ const Value t160997 = E2_70675; ({ const Value t160998[] = {listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t160997, NM(156), SITE(106011), t160998, uint32_t(1)); }); }), Value(true)}; invoke(t160995, NM(212), SITE(106012), t160996, uint32_t(6)); }); });
(void)({ const Value t160999 = E2_70675; ({ const Value t161000[] = {k_70677, x_70678, ({ Obj* t161001 = object(4); t161001->put(NM(95), p_70680); t161001->put(NM(96), d_70679); t161001->put(NM(127), Value(0.0)); copyInto(t161001, (equal(k_70677, Value(1.0)) ? made(SHAPE(1749), {TX(7350)}) : Value(0.0))); Value{t161001}; })}; invoke(t160999, NM(889), SITE(106013), t161000, uint32_t(3)); }); });
}
}
}
return undefined;
}
// still4 86198
Value w11699(const Call& c) { (void)c;     Value K_70935 = c[0]; Value Q_70936 = c[1]; Value name_70937 = c[2]; Value f3_70938 = c[3]; Value X_70939 = c[4]; Value z_70940 = c[5]; Value i_70941 = c[6]; Value w_70942 = c[7]; Value h4_70943 = c[8]; 
double v_70944 = Jmod(std::fabs(num(i_70941)), 3.0);
(void)({ const Value t161570 = K_70935; ({ const Value t161571[] = {TX(2092), made(SHAPE(1774), {glue({TX(8026), name_70937, TX(477), Value(v_70944)}), w_70942, Value((-0.4)), h4_70943, X_70939, z_70940, add(({ const Value t161572 = Q_70936; ({ const Value t161573[] = {X_70939}; invoke(t161572, NM(342), SITE(106443), t161573, uint32_t(1)); }); }), Value(0.3)), Value(function(w11700, "paint", 1, {f3_70938, z_70940, Value(v_70944), name_70937}, 2))})}; invoke(t161570, NM(1574), SITE(106444), t161571, uint32_t(2)); }); });
return undefined;
}
// function 88279
Value w11787(const Call& c) { Globals& G = *now_; (void)c;   const Value i_71213 = c.fn->held_()[0]; const Value B12_71214 = c.fn->held_()[1];  Value c2_71215 = c[0]; 
Value K_71216 = ({ const Value t162125[] = {c2_71215, null, add(Value(3.0), i_71213), Value(20.0), Value(0.0), Value(1.0)}; call(G.FAKE_2672, undefined, t162125, uint32_t(6)); }); double k_71217 = (1.0 - (0.5 * num(get(B12_71214, NM(97), SITE(106731)))));
(void)({ Value t162127 = get(K_71216, NM(154), SITE(106732)); ({ const Value t162126 = Value(function(w11788, "", 1, {Value(k_71217), B12_71214}, 2)); set(t162127, NM(237), t162126, SITE(106733)); t162126; }); });
(void)f2979(K_71216, Value(0.0), Value(1.0), ({ Obj* t162128 = object(6); copyInto(t162128, f2976(Value(((311.0 * num(i_71213)) + 17.0)))); copyInto(t162128, ((Jmod(num(i_71213), 5.0) == 4.0) ? made(SHAPE(505), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); t162128->put(NM(96), Value((truthy(double(i32(num(i_71213)) & i32(1.0))) ? 1.0 : (-1.0)))); t162128->put(NM(95), ({ Value t162129 = listed({TX(48), TX(50), TX(49), TX(48), TX(50), TX(752)}); element(t162129, Jmod(num(i_71213), 6.0)); })); t162128->put(NM(1), Value(Jmod((num(i_71213) * 7.0), 97.0))); t162128->put(NM(1036), Value((0.25 + (0.1 * num(get(B12_71214, NM(97), SITE(106734))))))); Value{t162128}; }), 0.0);
return undefined;
}
// S11 90231
Value w11927(const Call& c) { (void)c;     Value u_72098 = c[0]; 
return Value(({ double t164621 = (num(u_72098) * num(u_72098)); (t164621 * (3.0 - (2.0 * num(u_72098)))); }));
}
// species 90269
Value w11935(const Call& c) { (void)c;      
return listed({TX(8060), Value(0.7), Value(3.4)});
}
// down2 90551
Value w11968(const Call& c) { Globals& G = *now_; (void)c;     Value K_72203 = c[0]; Value P14_72204 = c[1]; Value t_72205 = c[2]; Value a2_72206 = c[3]; Value top2_72207 = c[4]; Value h4_72208 = c[5]; Value col_72209 = c[6]; Value t164754 = c[7]; if (t164754.undef()) t164754 = Value(700.0); Value w_72210 = t164754; Value t164755 = c[8]; if (t164755.undef()) t164755 = Value(1.08); Value pitch_72211 = t164755; 
if (((num(h4_72208) * num(get(P14_72204, NM(200), SITE(108282)))) < 3.0)) {
return undefined;
}
const Value t164756 = K_72203; needObject(t164756); Value c2_72212 = get(t164756, NM(110), SITE(108283));
(void)({ const Value t164758 = ({ const Value t164757[] = {Value((num(h4_72208) * num(get(P14_72204, NM(200), SITE(108284))))), w_72210}; call(G.JF_2791, undefined, t164757, uint32_t(2)); }); set(c2_72212, NM(48), t164758, SITE(108285)); t164758; });
(void)({ const Value t164759 = TX(34); set(c2_72212, NM(52), t164759, SITE(108286)); t164759; });
(void)({ const Value t164760 = col_72209; set(c2_72212, NM(49), t164760, SITE(108287)); t164760; });
double y_72213 = (num(top2_72207) - (num(h4_72208) * 0.86));
for (Walk t164761(t_72205); t164761.next();) { Value q2_72214 = t164761.now();
{
if (equal(q2_72214, TX(8063))) {
{
(void)({ const Value t164762 = c2_72212; ({ const Value t164763[] = {Value(({ Value t164767 = ({ const Value t164764 = P14_72204; ({ const Value t164765[] = {a2_72206}; invoke(t164764, NM(90), SITE(108288), t164765, uint32_t(1)); }); }); (num(t164767) - ({ double t164766 = (0.05 * num(h4_72208)); (t164766 * num(get(P14_72204, NM(200), SITE(108289)))); })); })), ({ const Value t164768 = P14_72204; ({ const Value t164769[] = {Value(({ double t164770 = y_72213; (t164770 + (num(h4_72208) * 0.78)); }))}; invoke(t164768, NM(207), SITE(108290), t164769, uint32_t(1)); }); }), Value(Jmax(1.0, ({ double t164771 = (0.1 * num(h4_72208)); (t164771 * num(get(P14_72204, NM(200), SITE(108291)))); }))), Value(({ double t164772 = (num(h4_72208) * 0.8); (t164772 * num(get(P14_72204, NM(200), SITE(108292)))); }))}; invoke(t164762, NM(243), SITE(108293), t164763, uint32_t(4)); }); });
}
} else {
{
double s2_72215 = (truthy(({ const Value t164773 = G.SMALL3_2799; ({ const Value t164774[] = {q2_72214}; invoke(t164773, NM(249), SITE(108294), t164774, uint32_t(1)); }); })) ? (0.1 * num(h4_72208)) : 0.0);
(void)({ const Value t164775 = c2_72212; ({ const Value t164776[] = {q2_72214, ({ const Value t164777 = P14_72204; ({ const Value t164778[] = {add(a2_72206, Value(s2_72215))}; invoke(t164777, NM(90), SITE(108295), t164778, uint32_t(1)); }); }), ({ const Value t164779 = P14_72204; ({ const Value t164780[] = {Value((y_72213 + s2_72215))}; invoke(t164779, NM(207), SITE(108296), t164780, uint32_t(1)); }); })}; invoke(t164775, NM(53), SITE(108297), t164776, uint32_t(3)); }); });
}
}
(void)(y_72213 = ({ double t164781 = y_72213; (t164781 - (num(h4_72208) * num(pitch_72211))); }));
}
}
(void)({ const Value t164782 = TX(35); set(c2_72212, NM(52), t164782, SITE(108298)); t164782; });
return undefined;
}
// function 90763
Value w11998(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_72430 = c.fn->held_()[0]; const Value n3_72428 = c.fn->held_()[1]; const Value wide4_72429 = c.fn->held_()[2]; const Value lay2_72434 = c.fn->held_()[3]; const Value high4_72431 = c.fn->held_()[4]; const Value rx_72432 = c.fn->held_()[5]; const Value ry_72433 = c.fn->held_()[6];  Value s2_72435 = c[0]; 
Value fork2_72436 = add(low9_72430, Value(0.06)); Value m3_72437 = listed({({ const Value t165189[] = {Value(0.0), Value(0.0), Value(0.0), fork2_72436, Value(0.03), Value(0.022)}; call(G.stick3_2089, undefined, t165189, uint32_t(6)); })}); Value bark2_72438 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), fork2_72436}), listed({Value((-0.008)), add(fork2_72436, Value(0.1))}), listed({Value(0.008), add(fork2_72436, Value(0.1))}), listed({Value(0.022), fork2_72436}), listed({Value(0.034), Value(0.0)})});
{ double i_72441 = 0.0;
for (; less(Value(i_72441), n3_72428, 0); (i_72441 = (i_72441 + 1.0))) {
{
Value a2_72442 = add(Value((i_72441 * 2.4)), s2_72435); double q2_72443 = std::sqrt(((i_72441 + 0.5) / num(n3_72428))); double x_72444 = ({ double t165191 = ((std::cos(num(a2_72442)) * num(wide4_72429)) * q2_72443); (t165191 * (truthy(lay2_72434) ? 1.0 : 0.92)); }); Value y_72445 = ({ const Value t165192[] = {add(low9_72430, Value(0.1)), high4_72431, Value((0.5 + ((0.5 * std::sin(num(a2_72442))) * q2_72443)))}; call(G.mix_26, undefined, t165192, uint32_t(3)); });
(void)({ const Value t165193 = m3_72437; ({ const Value t165194[] = {({ const Value t165195[] = {Value(({ double t165196 = (num(s2_72435) * 13.0); (t165196 + i_72441); })), Value(x_72444), y_72445, Value((num(rx_72432) * (0.8 + (0.5 * num(({ const Value t165197[] = {s2_72435, Value(i_72441)}; call(G.hash_29, undefined, t165197, uint32_t(2)); })))))), Value((num(ry_72433) * (0.8 + (0.5 * num(({ const Value t165198[] = {s2_72435, Value(i_72441), Value(2.0)}; call(G.hash_29, undefined, t165198, uint32_t(3)); })))))), Value(11.0), Value(0.22)}; call(G.blob2_2092, undefined, t165195, uint32_t(7)); })}; invoke(t165193, NM(5), SITE(108502), t165194, uint32_t(1)); }); });
}
} }
{ double i_72446 = 0.0;
for (; (i_72446 < 5.0); (i_72446 = (i_72446 + 1.0))) {
{
double x_72447 = (((((i_72446 / 4.0) * 2.0) - 1.0) * num(wide4_72429)) * 0.62);
(void)({ const Value t165200 = m3_72437; ({ const Value t165201[] = {({ const Value t165202[] = {Value(0.0), Value((num(low9_72430) * 0.8)), Value(x_72447), ({ const Value t165203[] = {low9_72430, high4_72431, Value(0.5)}; call(G.mix_26, undefined, t165203, uint32_t(3)); }), Value(0.012), Value(0.005)}; call(G.stick3_2089, undefined, t165202, uint32_t(6)); })}; invoke(t165200, NM(5), SITE(108503), t165201, uint32_t(1)); }); });
}
} }
Value g_72439 = ({ const Value t165204[] = {m3_72437}; call(G.many3_2088, undefined, t165204, uint32_t(1)); }); Value f3_72440 = Value(array());
{ double i_72448 = 0.0;
for (; (i_72448 <= 14.0); (i_72448 = (i_72448 + 1.0))) {
{
double a2_72449 = ((-0.25) + (((M_PI + 0.5) * i_72448) / 14.0));
(void)({ const Value t165206 = f3_72440; ({ const Value t165207[] = {listed({Value(({ double t165209 = (std::cos(a2_72449) * num(add(wide4_72429, Value((num(rx_72432) * 0.6))))); (t165209 * (1.0 - (0.1 * num(({ const Value t165208[] = {s2_72435, Value(i_72448), Value(5.0)}; call(G.hash_29, undefined, t165208, uint32_t(3)); }))))); })), Value(({ double t165212 = (num(add(low9_72430, high4_72431)) / 2.0); (t165212 + ({ double t165211 = (std::sin(a2_72449) * num(add(Value(((num(high4_72431) - num(low9_72430)) / 2.0)), ry_72433))); (t165211 * (1.0 - (0.08 * num(({ const Value t165210[] = {s2_72435, Value(i_72448), Value(6.0)}; call(G.hash_29, undefined, t165210, uint32_t(3)); }))))); })); }))})}; invoke(t165206, NM(5), SITE(108504), t165207, uint32_t(1)); }); });
}
} }
(void)({ const Value t165213 = bark2_72438; set(g_72439, NM(195), t165213, SITE(108505)); t165213; });
(void)({ const double t165214 = 22.0; set(g_72439, NM(1402), Value(t165214), SITE(108506)); t165214; });
(void)({ const Value t165216 = ({ Arr* t165215 = array(5); t165215->push(listed({Value(0.025), Value(0.0)})); t165215->push(listed({Value(0.02), low9_72430})); spread(t165215, f3_72440); t165215->push(listed({Value((-0.02)), low9_72430})); t165215->push(listed({Value((-0.025)), Value(0.0)})); Value{t165215}; }); set(g_72439, NM(312), t165216, SITE(108507)); t165216; });
return g_72439;
}
// season3 90871
Value w12014(const Call& c) { Globals& G = *now_; (void)c;     Value leaf4_72522 = c[0]; Value d_72523 = c[1]; 
double k_72524 = Jround((num(d_72523) * 2.0));
if ((!equal(get(G.season3_2841, NM(117), SITE(108527)), Value(k_72524)) || !equal(get(G.season3_2841, NM(168), SITE(108528)), leaf4_72522))) {
{
(void)({ const double t165315 = k_72524; set(G.season3_2841, NM(117), Value(t165315), SITE(108529)); t165315; });
(void)({ const Value t165316 = leaf4_72522; set(G.season3_2841, NM(168), t165316, SITE(108530)); t165316; });
Value l2_72526 = ({ Value t165319 = G.season3_2841; ({ const Value t165318 = ({ Obj* t165317 = object(1); copyInto(t165317, leaf4_72522); Value{t165317}; }); set(t165319, NM(150), t165318, SITE(108531)); t165318; }); }); Value spring2_72528 = ({ const Value t165320[] = {d_72523, Value(90.0), Value(106.0), Value(122.0), Value(146.0)}; call(G.span4_2793, undefined, t165320, uint32_t(5)); });
for (Walk t165321(listed({TX(2277), TX(2244), TX(2230), TX(2340), TX(8064), TX(2297)})); t165321.next();) { Value n3_72532 = t165321.now();
(void)({ Value t165322 = listed({Value(152.0), Value(173.0), Value(108.0)}); f12015(n3_72532, t165322, Value((0.5 * num(spring2_72528))), l2_72526); });
}
(void)({ Value t165324 = listed({Value(155.0), Value(159.0), Value(98.0)}); f12015(TX(8065), t165324, Value((0.4 * num(({ const Value t165323[] = {d_72523, Value(110.0), Value(125.0), Value(140.0), Value(160.0)}; call(G.span4_2793, undefined, t165323, uint32_t(5)); })))), l2_72526); });
(void)({ Value t165326 = listed({Value(150.0), Value(159.0), Value(98.0)}); f12015(TX(2245), t165326, Value((0.45 * num(({ const Value t165325[] = {d_72523, Value(96.0), Value(112.0), Value(122.0), Value(138.0)}; call(G.span4_2793, undefined, t165325, uint32_t(5)); })))), l2_72526); });
(void)({ Value t165328 = listed({Value(186.0), Value(96.0), Value(60.0)}); f12015(TX(2297), t165328, Value((0.8 * num(({ const Value t165327[] = {d_72523, Value(290.0), Value(314.0), Value(330.0), Value(345.0)}; call(G.span4_2793, undefined, t165327, uint32_t(5)); })))), l2_72526); });
(void)({ Value t165331 = listed({Value(238.0), Value(206.0), Value(212.0)}); f12015(TX(2297), t165331, ({ const Value t165329 = G.WHEN_2794; ({ const Value t165330[] = {d_72523}; invoke(t165329, NM(2882), SITE(108532), t165330, uint32_t(1)); }); }), l2_72526); });
(void)({ Value t165334 = listed({Value(204.0), Value(62.0), Value(38.0)}); f12015(TX(2277), t165334, Value((0.94 * num(({ const Value t165332 = G.WHEN_2794; ({ const Value t165333[] = {d_72523}; invoke(t165332, NM(2883), SITE(108533), t165333, uint32_t(1)); }); })))), l2_72526); });
(void)({ Value t165337 = listed({Value(186.0), Value(112.0), Value(56.0)}); f12015(TX(2244), t165337, ({ const Value t165335 = G.WHEN_2794; ({ const Value t165336[] = {d_72523}; invoke(t165335, NM(596), SITE(108534), t165336, uint32_t(1)); }); }), l2_72526); });
(void)({ Value t165340 = listed({Value(180.0), Value(122.0), Value(58.0)}); f12015(TX(8064), t165340, Value((0.9 * num(({ const Value t165338 = G.WHEN_2794; ({ const Value t165339[] = {d_72523}; invoke(t165338, NM(596), SITE(108535), t165339, uint32_t(1)); }); })))), l2_72526); });
(void)({ Value t165343 = listed({Value(230.0), Value(186.0), Value(52.0)}); f12015(TX(2230), t165343, ({ const Value t165341 = G.WHEN_2794; ({ const Value t165342[] = {d_72523}; invoke(t165341, NM(2884), SITE(108536), t165342, uint32_t(1)); }); }), l2_72526); });
(void)({ Value t165345 = listed({Value(196.0), Value(104.0), Value(50.0)}); f12015(TX(2340), t165345, Value((0.8 * num(({ const Value t165344[] = {d_72523, Value(292.0), Value(308.0), Value(326.0), Value(336.0)}; call(G.span4_2793, undefined, t165344, uint32_t(5)); })))), l2_72526); });
(void)({ Value t165348 = listed({Value(212.0), Value(196.0), Value(154.0)}); f12015(TX(8066), t165348, ({ const Value t165346 = G.WHEN_2794; ({ const Value t165347[] = {d_72523}; invoke(t165346, NM(2885), SITE(108537), t165347, uint32_t(1)); }); }), l2_72526); });
(void)({ Value t165351 = listed({Value(176.0), Value(158.0), Value(112.0)}); f12015(TX(8066), t165351, ({ const Value t165349 = G.WHEN_2794; ({ const Value t165350[] = {d_72523}; invoke(t165349, NM(248), SITE(108538), t165350, uint32_t(1)); }); }), l2_72526); });
(void)({ Value t165353 = listed({Value(144.0), Value(168.0), Value(102.0)}); f12015(TX(82), t165353, Value((0.8 * num(({ const Value t165352[] = {d_72523, Value(104.0), Value(114.0), Value(124.0), Value(134.0)}; call(G.span4_2793, undefined, t165352, uint32_t(5)); })))), l2_72526); });
(void)({ Value t165356 = listed({Value(206.0), Value(44.0), Value(40.0)}); f12015(TX(8067), t165356, ({ const Value t165354 = G.WHEN_2794; ({ const Value t165355[] = {d_72523}; invoke(t165354, NM(2886), SITE(108539), t165355, uint32_t(1)); }); }), l2_72526); });
(void)({ Value t165359 = listed({Value(112.0), Value(128.0), Value(190.0)}); f12015(TX(8068), t165359, Value((0.8 * num(({ const Value t165357 = G.WHEN_2794; ({ const Value t165358[] = {d_72523}; invoke(t165357, NM(2887), SITE(108540), t165358, uint32_t(1)); }); })))), l2_72526); });
for (Keys t165360(G.HELD_2834); t165360.next();) { Value n3_72533 = t165360.now();
{
bool off3_72534 = (equal(n3_72533, TX(2297)) ? (less(d_72523, Value(80.0), 0) || less(d_72523, Value(344.0), 1)) : (equal(n3_72533, TX(2277)) ? (less(d_72523, Value(90.0), 0) || less(d_72523, Value(353.0), 1)) : (equal(n3_72533, TX(2230)) ? (less(d_72523, Value(96.0), 0) || less(d_72523, Value(346.0), 1)) : (less(d_72523, Value(94.0), 0) || less(d_72523, Value(341.0), 1)))));
if (off3_72534) {
(void)({ const Value t165361 = G.BARE_2840; put(l2_72526, n3_72533, t165361); t165361; });
}
}
}
}
}
Value l_72525 = get(G.season3_2841, NM(150), SITE(108541));
if (truthy(G.POOL3_2835)) {
for (Keys t165362(G.HELD_2834); t165362.next();) { Value n3_72535 = t165362.now();
(void)({ Value t165366 = G.POOL3_2835; ({ const Value t165365 = ({ Value t165364 = element(G.HELD_2834, n3_72535); element(t165364, (({ Value t165363 = element(l_72525, n3_72535); equal(t165363, G.BARE_2840); }) ? 1.0 : 0.0)); }); put(t165366, n3_72535, t165365); t165365; }); });
}
}
return l_72525;
}
// turnOf 91341
Value w12029(const Call& c) { Globals& G = *now_; (void)c;     Value l_72618 = c[0]; Value s2_72619 = c[1]; 
return element(l_72618, ({ const Value t165531[] = {Value((std::floor(num(s2_72619)) + std::floor((num(s2_72619) / 4.0)))), lengthOf(l_72618, SITE(108632))}; call(G.mod2_2855, undefined, t165531, uint32_t(2)); }));
}
// mirror6 91718
Value w12051(const Call& c) { (void)c;     Value K_72751 = c[0]; Value x_72752 = c[1]; Value y_72753 = c[2]; Value w_72754 = c[3]; Value h4_72755 = c[4]; Value q2_72756 = c[5]; Value a2_72757 = c[6]; 
if (less(a2_72757, Value(0.02), 0)) {
return undefined;
}
const Value t165703 = K_72751; needObject(t165703); Value c2_72758 = get(t165703, NM(110), SITE(108730)); Value g_72759 = ({ const Value t165704 = c2_72758; ({ const Value t165705[] = {Value(0.0), y_72753, Value(0.0), add(y_72753, h4_72755)}; invoke(t165704, NM(233), SITE(108731), t165705, uint32_t(4)); }); });
(void)({ const Value t165706 = g_72759; ({ const Value t165707[] = {Value(0.0), ({ const Value t165708 = K_72751; ({ const Value t165709[] = {q2_72756, a2_72757}; invoke(t165708, NM(198), SITE(108732), t165709, uint32_t(2)); }); })}; invoke(t165706, NM(234), SITE(108733), t165707, uint32_t(2)); }); });
(void)({ const Value t165710 = g_72759; ({ const Value t165711[] = {Value(1.0), ({ const Value t165712 = K_72751; ({ const Value t165713[] = {q2_72756, Value(0.0)}; invoke(t165712, NM(198), SITE(108734), t165713, uint32_t(2)); }); })}; invoke(t165710, NM(234), SITE(108735), t165711, uint32_t(2)); }); });
(void)({ const Value t165714 = g_72759; set(c2_72758, NM(49), t165714, SITE(108736)); t165714; });
(void)({ const Value t165715 = c2_72758; ({ const Value t165716[] = {Value((num(x_72752) - (num(w_72754) / 2.0))), y_72753, w_72754, h4_72755}; invoke(t165715, NM(243), SITE(108737), t165716, uint32_t(4)); }); });
return undefined;
}
// pencil 91820
Value w12052(const Call& c) { Globals& G = *now_; (void)c;     Value l_72760 = restArgs(c, 0); 
return ({ Arr* t165717 = array(3); t165717->push(TX(4375)); t165717->push(G.pencil__5989); spread(t165717, l_72760); const Value t165717r = call(G.whole_2859, undefined, t165717->a, uint32_t(t165717->n)); keep(t165717); t165717r; });
}
// goes 92870
Value w12096(const Call& c) { Globals& G = *now_; (void)c;     Value K_72946 = c[0]; Value X_72947 = c[1]; Value z_72948 = c[2]; Value seed2_72949 = c[3]; Value len_72950 = c[4]; Value v_72951 = c[5]; Value t165992 = c[6]; if (t165992.undef()) t165992 = Value(object()); Value o_72952 = t165992; Value f3_72953 = c[7]; 
double dir_72954 = (less(({ const Value t165993[] = {seed2_72949, Value(31.0)}; call(G.hash_29, undefined, t165993, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t165996 = listOf(({ const Value t165994[] = {get(K_72946, NM(105), SITE(108848)), v_72951, len_72950, Value((num(({ const Value t165995[] = {seed2_72949, Value(32.0)}; call(G.hash_29, undefined, t165995, uint32_t(2)); })) * num(len_72950))), Value(4.0)}; call(G.way_2852, undefined, t165994, uint32_t(5)); })); Value u_72955 = element(t165996, 0.0); Value a2_72956 = element(t165996, 1.0); Value k_72957 = ({ const Value t165997 = K_72946; ({ const Value t165998[] = {seed2_72949}; invoke(t165997, NM(330), SITE(108849), t165998, uint32_t(1)); }); });
if (less(a2_72956, Value(0.02), 0)) {
return undefined;
}
Value c2_72958 = get(K_72946, NM(110), SITE(108850)); Value g_72959 = get(c2_72958, NM(163), SITE(108851));
(void)({ const double t165999 = (num(g_72959) * num(a2_72956)); set(c2_72958, NM(163), Value(t165999), SITE(108852)); t165999; });
if (truthy(f3_72953)) {
(void)({ const Value t166000[] = {add(X_72947, Value((dir_72954 * num(u_72955)))), Value(dir_72954), u_72955}; call(f3_72953, undefined, t166000, uint32_t(3)); });
} else {
(void)({ const Value t166001 = K_72946; ({ const Value t166002[] = {add(X_72947, Value((dir_72954 * num(u_72955)))), z_72948, ({ Obj* t166003 = object(4); copyInto(t166003, k_72957); t166003->put(NM(96), Value(dir_72954)); t166003->put(NM(93), Value(((num(u_72955) / 0.72) * M_PI))); copyInto(t166003, o_72952); Value{t166003}; })}; invoke(t166001, NM(107), SITE(108853), t166002, uint32_t(3)); }); });
}
(void)({ const Value t166004 = g_72959; set(c2_72958, NM(163), t166004, SITE(108854)); t166004; });
return undefined;
}
// routesign 94904
Value w12237(const Call& c) { Globals& G = *now_; (void)c;     Value K_73935 = c[0]; Value q2_73936 = c[1]; Value T4_73937 = c[2]; 
Value P14_73938 = ({ const Value t168765[] = {K_73935, T4_73937}; call(G.at7_2945, undefined, t168765, uint32_t(2)); }); Value f3_73939 = ({ const Value t168766[] = {K_73935}; call(G.near6_2075, undefined, t168766, uint32_t(1)); }); const Value t168769 = listOf(({ Value t168768 = G.ROUTES_2959; element(t168768, ({ const Value t168767[] = {get(q2_73936, NM(92), SITE(110303)), Value(8.0)}; call(G.mod2_2855, undefined, t168767, uint32_t(2)); })); })); Value near1_73940 = element(t168769, 0.0); Value far1_73941 = element(t168769, 1.0); Value gap3_73942 = element(t168769, 2.0); Value no_73943 = element(t168769, 3.0); Value n3_73944 = ({ Value t168771; t168771 = ({ const Value t168775 = ({ Value t168774 = get(get(get(K_73935, NM(101), SITE(110304)), NM(63), SITE(110305)), NM(371), SITE(110306)); element(t168774, get(({ const Value t168772 = get(K_73935, NM(101), SITE(110307)); ({ const Value t168773[] = {get(q2_73936, NM(64), SITE(110308))}; invoke(t168772, NM(6), SITE(110309), t168773, uint32_t(1)); }); }), NM(355), SITE(110310))); }); if (t168775.none()) goto L168770; get(t168775, NM(393), SITE(110311)); }); L168770: t168771; });
double w_73945 = 3.4; Value col_73946 = (truthy(n3_73944) ? listed({Value(18.0), Value(110.0), Value(72.0)}) : listed({Value(28.0), Value(82.0), Value(160.0)})); Value W8_73947 = ({ const Value t168776[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_73939, undefined, t168776, uint32_t(1)); });
(void)({ const Value t168777 = P14_73938; ({ const Value t168778[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(4.0)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(4.0)})})}), ({ const Value t168779[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_73939, undefined, t168779, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(get(P14_73938, NM(200), SITE(110312))))))}; invoke(t168777, NM(213), SITE(110313), t168778, uint32_t(3)); }); });
(void)({ const Value t168780[] = {K_73935, P14_73938, Value(((-w_73945) / 2.0)), Value(2.3), Value(w_73945), Value(1.7), col_73946}; call(G.blue_2956, undefined, t168780, uint32_t(7)); });
{ double e_73948 = 0.0;
for (; (e_73948 < 2.0); (e_73948 = (e_73948 + 1.0))) {
{
const Value t168783 = listOf(({ Value t168782 = G.PLACES4_2958; element(t168782, (truthy(e_73948) ? far1_73941 : near1_73940)); })); Value jp_73949 = element(t168783, 0.0); Value en_73950 = element(t168783, 1.0); double y_73951 = (3.32 - (e_73948 * 0.74)); double km_73952 = ({ double t168785 = (3.0 + double(i32((num(({ const Value t168784[] = {get(q2_73936, NM(92), SITE(110314)), Value(8.0)}; call(G.hash_29, undefined, t168784, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t168785 + (e_73948 * num(gap3_73942))); });
(void)({ const Value t168786 = P14_73938; ({ const Value t168787[] = {jp_73949, Value((-1.5)), Value(y_73951), Value(0.42), W8_73947, TX(35)}; invoke(t168786, NM(60), SITE(110315), t168787, uint32_t(6)); }); });
(void)({ const Value t168788 = P14_73938; ({ const Value t168789[] = {en_73950, Value((-0.42)), Value((y_73951 + 0.04)), Value(0.22), W8_73947, TX(35)}; invoke(t168788, NM(60), SITE(110316), t168789, uint32_t(6)); }); });
(void)({ const Value t168790 = P14_73938; ({ const Value t168791[] = {add(Value(km_73952), TX(26)), Value(1.52), Value(y_73951), Value(0.36), W8_73947, TX(32)}; invoke(t168790, NM(60), SITE(110317), t168791, uint32_t(6)); }); });
}
} }
(void)({ const Value t168792 = P14_73938; ({ const Value t168793[] = {listed({listed({listed({Value((-1.2)), Value(2.02)}), listed({Value(1.2), Value(2.02)})})}), ({ const Value t168794[] = {listed({Value(180.0), Value(184.0), Value(184.0)})}; call(f3_73939, undefined, t168794, uint32_t(1)); }), Value(Jmax(1.2, (0.07 * num(get(P14_73938, NM(200), SITE(110318))))))}; invoke(t168792, NM(213), SITE(110319), t168793, uint32_t(3)); }); });
(void)({ const Value t168795 = P14_73938; ({ const Value t168796[] = {listed({listed({Value((-0.36)), Value(2.16)}), listed({Value(0.36), Value(2.16)}), listed({Value(0.3), Value(1.8)}), listed({Value(0.0), Value(1.5)}), listed({Value((-0.3)), Value(1.8)})}), ({ const Value t168797[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_73939, undefined, t168797, uint32_t(1)); })}; invoke(t168795, NM(211), SITE(110320), t168796, uint32_t(2)); }); });
(void)({ const Value t168798 = P14_73938; ({ const Value t168799[] = {Value(toStr(no_73943)), Value(0.0), Value(1.78), Value(0.27), W8_73947}; invoke(t168798, NM(60), SITE(110321), t168799, uint32_t(5)); }); });
return undefined;
}
// walkers 95117
Value w12256(const Call& c) { Globals& G = *now_; (void)c;     Value K_74093 = c[0]; Value q2_74094 = c[1]; Value T4_74095 = c[2]; 
double n3_74096 = (2.0 + double(i32((num(({ const Value t169248 = T4_74095; ({ const Value t169249[] = {Value(3.0)}; invoke(t169248, NM(108), SITE(110583), t169249, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_74097 = 0.0;
for (; (j_74097 < n3_74096); (j_74097 = (j_74097 + 1.0))) {
{
double s2_74098 = ({ double t169251 = (num(get(q2_74094, NM(92), SITE(110584))) * 5.0); (t169251 + j_74097); }); double dir_74099 = (less(({ const Value t169252[] = {Value(s2_74098), Value(1.0)}; call(G.hash_29, undefined, t169252, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t169256 = listOf(({ const Value t169253[] = {get(K_74093, NM(105), SITE(110585)), Value((0.95 + (0.35 * num(({ const Value t169254[] = {Value(s2_74098), Value(2.0)}; call(G.hash_29, undefined, t169254, uint32_t(2)); }))))), Value(46.0), Value((num(({ const Value t169255[] = {Value(s2_74098), Value(3.0)}; call(G.hash_29, undefined, t169255, uint32_t(2)); })) * 46.0)), Value(4.0)}; call(G.way_2852, undefined, t169253, uint32_t(5)); })); Value u_74100 = element(t169256, 0.0); Value a2_74101 = element(t169256, 1.0); Value g_74102 = get(get(K_74093, NM(110), SITE(110586)), NM(163), SITE(110587));
if (less(a2_74101, Value(0.02), 0)) {
continue;
}
(void)({ Value t169258 = get(K_74093, NM(110), SITE(110588)); ({ const double t169257 = (num(g_74102) * num(a2_74101)); set(t169258, NM(163), Value(t169257), SITE(110589)); t169257; }); });
(void)({ const Value t169259 = K_74093; ({ const Value t169260[] = {({ Value t169261 = get(q2_74094, NM(64), SITE(110590)); add(t169261, Value((dir_74099 * num(u_74100)))); }), Value((num(({ Value t169263 = get(q2_74094, NM(88), SITE(110591)); add(t169263, Value((0.5 * num(({ const Value t169262[] = {Value(s2_74098), Value(4.0)}; call(G.hash_29, undefined, t169262, uint32_t(2)); }))))); })) - 0.2)), ({ Obj* t169264 = object(4); copyInto(t169264, ({ const Value t169265 = K_74093; ({ const Value t169266[] = {Value(s2_74098)}; invoke(t169265, NM(330), SITE(110592), t169266, uint32_t(1)); }); })); t169264->put(NM(96), Value(dir_74099)); t169264->put(NM(93), ({ const Value t169267[] = {u_74100}; call(G.step3_2950, undefined, t169267, uint32_t(1)); })); t169264->put(NM(10), element(listed({({ 0.0; undefined; }), TX(62), ({ 0.0; undefined; }), TX(613)}), double(i32(s2_74098) & i32(3.0)))); Value{t169264}; })}; invoke(t169259, NM(107), SITE(110593), t169260, uint32_t(3)); }); });
(void)({ const Value t169268 = g_74102; set(get(K_74093, NM(110), SITE(110594)), NM(163), t169268, SITE(110595)); t169268; });
}
} }
return undefined;
}
// postbox 95224
Value w12269(const Call& c) { Globals& G = *now_; (void)c;     Value K_74181 = c[0]; Value q2_74182 = c[1]; Value T4_74183 = c[2]; 
Value P14_74184 = ({ const Value t169531[] = {K_74181, T4_74183}; call(G.at7_2945, undefined, t169531, uint32_t(2)); }); Value f3_74185 = ({ const Value t169532[] = {K_74181}; call(G.near6_2075, undefined, t169532, uint32_t(1)); }); Value old3_74186 = ({ const bool t169539 = less(({ const Value t169533 = T4_74183; ({ const Value t169534[] = {Value(1.0)}; invoke(t169533, NM(108), SITE(110750), t169534, uint32_t(1)); }); }), Value(0.4), 0); t169539 ? Value(t169539) : ({ const Value t169535 = listed({TX(1323), TX(145), TX(2276)}); ({ const Value t169536[] = {get(get(({ const Value t169537 = get(K_74181, NM(101), SITE(110751)); ({ const Value t169538[] = {get(q2_74182, NM(64), SITE(110752))}; invoke(t169537, NM(66), SITE(110753), t169538, uint32_t(1)); }); }), NM(69), SITE(110754)), NM(70), SITE(110755))}; invoke(t169535, NM(249), SITE(110756), t169536, uint32_t(1)); }); }); });
(void)({ const Value t169540 = T4_74183; ({ const Value t169541[] = {get(T4_74183, NM(0), SITE(110757)), get(T4_74183, NM(33), SITE(110758)), Value(0.4)}; invoke(t169540, NM(289), SITE(110759), t169541, uint32_t(3)); }); });
if (truthy(old3_74186)) {
{
(void)({ const Value t169542 = P14_74184; ({ const Value t169543[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.16), ({ const Value t169544[] = {listed({Value(70.0), Value(40.0), Value(38.0)})}; call(f3_74185, undefined, t169544, uint32_t(1)); })}; invoke(t169542, NM(212), SITE(110760), t169543, uint32_t(5)); }); });
(void)({ const Value t169545 = P14_74184; ({ const Value t169546[] = {Value((-0.2)), Value(0.16), Value(0.4), Value(1.0), ({ const Value t169547[] = {listed({Value(206.0), Value(48.0), Value(42.0)})}; call(f3_74185, undefined, t169547, uint32_t(1)); })}; invoke(t169545, NM(212), SITE(110761), t169546, uint32_t(5)); }); });
(void)({ const Value t169548 = P14_74184; ({ const Value t169549[] = {listed({listed({Value((-0.27)), Value(1.14)}), listed({Value((-0.24)), Value(1.4), Value(0.0), Value(1.44)}), listed({Value(0.24), Value(1.4), Value(0.27), Value(1.14)})}), ({ const Value t169550[] = {listed({Value(206.0), Value(48.0), Value(42.0)})}; call(f3_74185, undefined, t169550, uint32_t(1)); })}; invoke(t169548, NM(461), SITE(110762), t169549, uint32_t(2)); }); });
(void)({ const Value t169551 = P14_74184; ({ const Value t169552[] = {Value((-0.12)), Value(0.96), Value(0.24), Value(0.05), ({ const Value t169553[] = {listed({Value(40.0), Value(20.0), Value(20.0)})}; call(f3_74185, undefined, t169553, uint32_t(1)); }), Value(false)}; invoke(t169551, NM(212), SITE(110763), t169552, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t169554 = P14_74184; ({ const Value t169555[] = {Value((-0.08)), Value(0.0), Value(0.16), Value(0.6), ({ const Value t169556[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(f3_74185, undefined, t169556, uint32_t(1)); })}; invoke(t169554, NM(212), SITE(110764), t169555, uint32_t(5)); }); });
(void)({ const Value t169557 = P14_74184; ({ const Value t169558[] = {Value((-0.28)), Value(0.6), Value(0.56), Value(0.74), ({ const Value t169559[] = {listed({Value(214.0), Value(48.0), Value(42.0)})}; call(f3_74185, undefined, t169559, uint32_t(1)); })}; invoke(t169557, NM(212), SITE(110765), t169558, uint32_t(5)); }); });
(void)({ const Value t169560 = P14_74184; ({ const Value t169561[] = {Value((-0.2)), Value(1.12), Value(0.4), Value(0.06), ({ const Value t169562[] = {listed({Value(40.0), Value(20.0), Value(20.0)})}; call(f3_74185, undefined, t169562, uint32_t(1)); }), Value(false)}; invoke(t169560, NM(212), SITE(110766), t169561, uint32_t(6)); }); });
}
}
(void)({ const Value t169563 = P14_74184; ({ const Value t169564[] = {listed({listed({listed({Value((-0.08)), Value(0.84)}), listed({Value(0.08), Value(0.84)})}), listed({listed({Value((-0.08)), Value(0.78)}), listed({Value(0.08), Value(0.78)})}), listed({listed({Value(0.0), Value(0.78)}), listed({Value(0.0), Value(0.68)})})}), ({ const Value t169565[] = {listed({Value(244.0), Value(240.0), Value(232.0)})}; call(f3_74185, undefined, t169565, uint32_t(1)); }), Value(1.0)}; invoke(t169563, NM(213), SITE(110767), t169564, uint32_t(3)); }); });
return undefined;
}
// dango 95294
Value w12276(const Call& c) { Globals& G = *now_; (void)c;     Value K_74229 = c[0]; Value q2_74230 = c[1]; Value T4_74231 = c[2]; 
Value P14_74232 = ({ const Value t169690[] = {K_74229, T4_74231}; call(G.at7_2945, undefined, t169690, uint32_t(2)); }); Value f3_74233 = ({ const Value t169691[] = {K_74229}; call(G.near6_2075, undefined, t169691, uint32_t(1)); });
(void)({ const Value t169692 = T4_74231; ({ const Value t169693[] = {get(T4_74231, NM(0), SITE(110832)), get(T4_74231, NM(33), SITE(110833)), Value(1.8)}; invoke(t169692, NM(289), SITE(110834), t169693, uint32_t(3)); }); });
(void)({ const Value t169694[] = {K_74229, P14_74232, Value(2.8), ({ Value t169696 = listed({TX(8134), TX(8189), TX(8190), TX(2262)}); element(t169696, ({ const Value t169695[] = {get(q2_74230, NM(92), SITE(110835)), Value(4.0)}; call(G.mod2_2855, undefined, t169695, uint32_t(2)); })); }), listed({Value(90.0), Value(130.0), Value(70.0)}), listed({listed({Value(240.0), Value(150.0), Value(170.0)}), listed({Value(240.0), Value(240.0), Value(230.0)}), listed({Value(130.0), Value(160.0), Value(90.0)})}), get(q2_74230, NM(92), SITE(110836))}; call(G.stand4_2952, undefined, t169694, uint32_t(7)); });
(void)({ const Value t169697 = P14_74232; ({ const Value t169698[] = {Value(1.8), Value(0.0), Value(1.9), Value(0.42), ({ const Value t169699[] = {listed({Value(176.0), Value(40.0), Value(44.0)})}; call(f3_74233, undefined, t169699, uint32_t(1)); })}; invoke(t169697, NM(212), SITE(110837), t169698, uint32_t(5)); }); });
(void)({ double t169700 = (num(get(q2_74230, NM(64), SITE(110838))) - 0.5); Value t169701 = add(get(q2_74230, NM(88), SITE(110839)), Value(0.3)); Value t169702 = get(q2_74230, NM(92), SITE(110840)); f3539(K_74229, Value(t169700), t169701, t169702, made(SHAPE(1827), {listed({Value(70.0), Value(92.0), Value(140.0)}), listed({Value(236.0), Value(232.0), Value(220.0)})})); });
(void)({ const Value t169703 = K_74229; ({ const Value t169704[] = {add(get(q2_74230, NM(64), SITE(110841)), Value(2.3)), Value((num(get(q2_74230, NM(88), SITE(110842))) - 0.1)), ({ Obj* t169705 = object(3); copyInto(t169705, ({ const Value t169706 = K_74229; ({ const Value t169707[] = {add(get(q2_74230, NM(92), SITE(110843)), Value(2.0))}; invoke(t169706, NM(330), SITE(110844), t169707, uint32_t(1)); }); })); t169705->put(NM(95), TX(856)); t169705->put(NM(96), Value(1.0)); Value{t169705}; })}; invoke(t169703, NM(107), SITE(110845), t169704, uint32_t(3)); }); });
Value c2_74234 = listed({listed({Value(196.0), Value(40.0), Value(44.0)})});
(void)({ const Value t169708 = P14_74232; ({ const Value t169709[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.5)})})}), ({ const Value t169710[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_74233, undefined, t169710, uint32_t(1)); }), Value(1.3)}; invoke(t169708, NM(213), SITE(110846), t169709, uint32_t(3)); }); });
(void)({ const Value t169711 = P14_74232; ({ const Value t169712[] = {listed({listed({Value(2.0), Value(2.2)}), listed({Value(3.4), Value(2.75)}), listed({Value(4.8), Value(2.2)})}), ({ const Value t169713[] = {element(c2_74234, 0.0)}; call(f3_74233, undefined, t169713, uint32_t(1)); })}; invoke(t169711, NM(211), SITE(110847), t169712, uint32_t(2)); }); });
return undefined;
}
// rickshaw 95347
Value w12283(const Call& c) { Globals& G = *now_; (void)c;     Value K_74267 = c[0]; Value q2_74268 = c[1]; Value T4_74269 = c[2]; 
Value one7_74270 = Value(function(w12284, "one7", 3, {K_74267, q2_74268, T4_74269}, 2));
(void)({ const Value t169801[] = {K_74267, get(q2_74268, NM(64), SITE(110915)), get(q2_74268, NM(88), SITE(110916)), get(q2_74268, NM(92), SITE(110917)), Value(60.0), Value(1.9), Value(object()), one7_74270}; call(G.goes_2910, undefined, t169801, uint32_t(8)); });
return undefined;
}
// anglers 95386
Value w12286(const Call& c) { Globals& G = *now_; (void)c;     Value K_74289 = c[0]; Value q2_74290 = c[1]; Value T4_74291 = c[2]; 
if ((less(({ const Value t169895 = get(K_74289, NM(63), SITE(110983)); ({ const Value t169896[] = {add(get(q2_74290, NM(64), SITE(110984)), Value(4.0)), Value(70.0)}; invoke(t169895, NM(6), SITE(110985), t169896, uint32_t(2)); }); }), Value(0.6), 1) && less(({ const Value t169897 = get(K_74289, NM(63), SITE(110986)); ({ const Value t169898[] = {add(get(q2_74290, NM(64), SITE(110987)), Value(4.0)), Value(96.0)}; invoke(t169897, NM(6), SITE(110988), t169898, uint32_t(2)); }); }), Value(0.6), 1))) {
return undefined;
}
double n3_74292 = (1.0 + double(i32((num(({ const Value t169899 = T4_74291; ({ const Value t169900[] = {Value(1.0)}; invoke(t169899, NM(108), SITE(110989), t169900, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value P14_74293 = ({ const Value t169901[] = {K_74289, T4_74291}; call(G.at7_2945, undefined, t169901, uint32_t(2)); });
{ double j_74294 = 0.0;
for (; (j_74294 < n3_74292); (j_74294 = (j_74294 + 1.0))) {
{
(void)({ const Value t169903 = K_74289; ({ const Value t169904[] = {({ Value t169905 = get(q2_74290, NM(64), SITE(110990)); add(t169905, Value((j_74294 * 3.0))); }), get(q2_74290, NM(88), SITE(110991)), ({ Obj* t169906 = object(6); copyInto(t169906, ({ const Value t169907 = K_74289; ({ const Value t169908[] = {({ Value t169909 = get(q2_74290, NM(92), SITE(110992)); add(t169909, Value(j_74294)); })}; invoke(t169907, NM(330), SITE(110993), t169908, uint32_t(1)); }); })); t169906->put(NM(95), TX(856)); t169906->put(NM(517), TX(918)); t169906->put(NM(96), Value(1.0)); t169906->put(NM(125), Value(2.0)); t169906->put(NM(126), TX(8199)); Value{t169906}; })}; invoke(t169903, NM(107), SITE(110994), t169904, uint32_t(3)); }); });
double w_74295 = (0.08 * std::sin(({ double t169910 = (num(get(K_74289, NM(105), SITE(110995))) * 0.9); (t169910 + j_74294); })));
(void)({ const Value t169911 = P14_74293; ({ const Value t169912[] = {listed({listed({Value(((j_74294 * 3.0) + 0.4)), Value(0.9)}), listed({Value(((j_74294 * 3.0) + 1.6)), Value(2.6), Value(((j_74294 * 3.0) + 3.4)), Value((2.9 + w_74295))})}), null, get(T4_74291, NM(205), SITE(110996))}; invoke(t169911, NM(461), SITE(110997), t169912, uint32_t(3)); }); });
(void)({ const Value t169913 = P14_74293; ({ const Value t169914[] = {listed({listed({listed({Value(((j_74294 * 3.0) + 3.4)), Value((2.9 + w_74295))}), listed({Value(((j_74294 * 3.0) + 3.6)), Value(1.2)})})}), get(T4_74291, NM(205), SITE(110998)), Value(0.5)}; invoke(t169913, NM(213), SITE(110999), t169914, uint32_t(3)); }); });
(void)({ const Value t169915 = P14_74293; ({ const Value t169916[] = {Value(((j_74294 * 3.0) - 0.8)), Value(0.0), Value(0.5), Value(0.36), ({ const Value t169918 = ({ const Value t169917[] = {K_74289}; call(G.near6_2075, undefined, t169917, uint32_t(1)); }); ({ const Value t169919[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(t169918, undefined, t169919, uint32_t(1)); }); })}; invoke(t169915, NM(212), SITE(111000), t169916, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 96209
Value w12378(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_74773 = c.fn->held_()[0]; const Value X_74769 = c.fn->held_()[1];  Value q2_74780 = c[0]; 
return ({ const Value t170976[] = {({ const Value t170977[] = {sd_74773, Value(610.0), Value((num(add(X_74769, q2_74780)) / 1300.0))}; call(G.noise_30, undefined, t170977, uint32_t(3)); }), Value((-0.3)), Value(0.02)}; call(G.ease_28, undefined, t170976, uint32_t(3)); });
}
// mixc7 100565
Value w12660(const Call& c) { Globals& G = *now_; (void)c;     Value a2_76185 = c[0]; Value b_76186 = c[1]; Value t_76187 = c[2]; 
return listed({({ const Value t173771[] = {element(a2_76185, 0.0), element(b_76186, 0.0), t_76187}; call(G.mix_26, undefined, t173771, uint32_t(3)); }), ({ const Value t173772[] = {element(a2_76185, 1.0), element(b_76186, 1.0), t_76187}; call(G.mix_26, undefined, t173772, uint32_t(3)); }), ({ const Value t173773[] = {element(a2_76185, 2.0), element(b_76186, 2.0), t_76187}; call(G.mix_26, undefined, t173773, uint32_t(3)); })});
}
// build 100698
Value w12685(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_76276 = c[0]; Value L2_76277 = c[1]; Value out8_76278 = c[2]; Value M7_76279 = c[3]; Value len_76280 = c[4]; Value step4_76281 = c[5]; Value fine_76282 = c[6]; 
Box* kit5_76294 = box();
Value S03_76283 = get(out8_76278, NM(64), SITE(113539)); Value S110_76284 = add(S03_76283, len_76280); Value cache2_76285 = construct(global(NM(375), SITE(113540)), nullptr, uint32_t(0)); Value F6_76286 = Value(function(w12686, "F6", 1, {cache2_76285, sc_76276, out8_76278}, 2)); Value sheets2_76287 = construct(global(NM(433), SITE(113541)), nullptr, uint32_t(0));
(void)({ const Value t173946 = out8_76278; set(self, NM(904), t173946, SITE(113542)); t173946; });
Value pt_76288 = Value(function(w12687, "pt", 3, {out8_76278}, 2)); Value W8_76289 = Value(function(w12688, "W8", 2, {S03_76283}, 2));
Value band5_76290 = Value(function(w12689, "band5", 7, {F6_76286, L2_76277, pt_76288, W8_76289, cache2_76285, sc_76276, out8_76278, S03_76283}, 2));
Value across2_76291 = Value(function(w12691, "across2", 7, {F6_76286, L2_76277, pt_76288, cache2_76285, sc_76276, out8_76278}, 2));
Value line8_76292 = Value(function(w12692, "line8", 3, {}, 2));
Value bore_76293 = Value(function(w12695, "bore", 2, {M7_76279, Value(reinterpret_cast<uint64_t>(kit5_76294), 0), self}, 2)); kit5_76294->v = made(SHAPE(1860), {sc_76276, L2_76277, out8_76278, M7_76279, F6_76286, pt_76288, band5_76290, across2_76291, line8_76292, fine_76282, step4_76281, S03_76283, S110_76284, W8_76289});
(void)({ const Value t173947 = Value(array()); set(self, NM(59), t173947, SITE(113543)); t173947; });
if (truthy(get(M7_76279, NM(104), SITE(113544)))) {
{
Value t_76348 = get(M7_76279, NM(104), SITE(113545));
double x_76349 = Jmax(num(get(t_76348, NM(64), SITE(113546))), num(S03_76283));
for (Walk t173948(({ const Value t173950 = ({ Arr* t173949 = array(1); spread(t173949, get(M7_76279, NM(1315), SITE(113547))); Value{t173949}; }); ({ const Value t173951[] = {Value(function(w12697, "", 2, {}, 2))}; invoke(t173950, NM(21), SITE(113548), t173951, uint32_t(1)); }); })); t173948.next();) { Value h4_76352 = t173948.now();
{
double a2_76353 = Jmax(num(get(h4_76352, NM(75), SITE(113549))), num(S03_76283)); double b_76354 = Jmin(num(get(h4_76352, NM(76), SITE(113550))), num(S110_76284));
if (({ Value t173952 = get(h4_76352, NM(75), SITE(113551)); less(t173952, Value(x_76349), 1); })) {
(void)({ const Value t173953[] = {Value(x_76349), Value(Jmin(num(get(h4_76352, NM(75), SITE(113552))), num(S110_76284)))}; call(bore_76293, undefined, t173953, uint32_t(2)); });
}
if ((b_76354 > a2_76353)) {
(void)({ const Value t173954 = self; ({ const Value t173955[] = {kit5_76294->v, t_76348, h4_76352, Value(a2_76353), Value(b_76354)}; invoke(t173954, NM(1563), SITE(113553), t173955, uint32_t(5)); }); });
}
(void)(x_76349 = ({ double t173956 = x_76349; Jmax(t173956, num(get(h4_76352, NM(76), SITE(113554)))); }));
}
}
if (({ double t173957 = x_76349; (t173957 < Jmin(num(get(t_76348, NM(65), SITE(113555))), num(S110_76284))); })) {
(void)({ const Value t173958[] = {Value(x_76349), Value(Jmin(num(get(t_76348, NM(65), SITE(113556))), num(S110_76284)))}; call(bore_76293, undefined, t173958, uint32_t(2)); });
}
}
}
for (Walk t173959(get(M7_76279, NM(2864), SITE(113557))); t173959.next();) { Value q2_76355 = t173959.now();
if ((less(get(q2_76355, NM(76), SITE(113558)), S03_76283, 1) && less(get(q2_76355, NM(75), SITE(113559)), S110_76284, 0))) {
(void)({ const Value t173960 = self; ({ const Value t173961[] = {kit5_76294->v, q2_76355}; invoke(t173960, NM(957), SITE(113560), t173961, uint32_t(2)); }); });
}
}
for (Walk t173962(get(M7_76279, NM(2946), SITE(113561))); t173962.next();) { Value d_76356 = t173962.now();
(void)({ const Value t173963 = self; ({ const Value t173964[] = {kit5_76294->v, d_76356}; invoke(t173963, NM(823), SITE(113562), t173964, uint32_t(2)); }); });
}
Value add10_76295 = Value(function(w12698, "add10", 3, {sheets2_76287, S03_76283, S110_76284, out8_76278, self}, 2));
for (Walk t173965(get(M7_76279, NM(1315), SITE(113563))); t173965.next();) { Value h4_76363 = t173965.now();
if ((less(get(h4_76363, NM(76), SITE(113564)), S03_76283, 1) && less(get(h4_76363, NM(75), SITE(113565)), S110_76284, 0))) {
(void)({ const Value t173966[] = {h4_76363, get(h4_76363, NM(75), SITE(113566)), get(h4_76363, NM(76), SITE(113567))}; call(add10_76295, undefined, t173966, uint32_t(3)); });
}
}
for (Walk t173967(get(M7_76279, NM(2946), SITE(113568))); t173967.next();) { Value d_76364 = t173967.now();
if ((less(({ Value t173968 = get(d_76364, NM(1039), SITE(113569)); add(t173968, get(d_76364, NM(69), SITE(113570))); }), S03_76283, 1) && less(Value(({ Value t173969 = get(d_76364, NM(1039), SITE(113571)); (num(t173969) - num(get(d_76364, NM(69), SITE(113572)))); })), S110_76284, 0))) {
(void)({ const Value t173970[] = {d_76364, Value(({ Value t173971 = get(d_76364, NM(1039), SITE(113573)); (num(t173971) - num(get(d_76364, NM(69), SITE(113574)))); })), ({ Value t173972 = get(d_76364, NM(1039), SITE(113575)); add(t173972, get(d_76364, NM(69), SITE(113576))); })}; call(add10_76295, undefined, t173970, uint32_t(3)); });
}
}
for (Walk t173973(get(M7_76279, NM(2864), SITE(113577))); t173973.next();) { Value q2_76365 = t173973.now();
if ((less(get(q2_76365, NM(76), SITE(113578)), S03_76283, 1) && less(get(q2_76365, NM(75), SITE(113579)), S110_76284, 0))) {
(void)({ const Value t173974[] = {q2_76365, get(q2_76365, NM(75), SITE(113580)), get(q2_76365, NM(76), SITE(113581))}; call(add10_76295, undefined, t173974, uint32_t(3)); });
}
}
(void)({ const Value t173976 = ({ Arr* t173975 = array(1); spread(t173975, sheets2_76287); Value{t173975}; }); set(out8_76278, NM(2326), t173976, SITE(113582)); t173976; });
if (truthy(lengthOf(get(self, NM(59), SITE(113583)), SITE(113584)))) {
(void)({ const Value t173977 = get(out8_76278, NM(419), SITE(113585)); ({ const Value t173978[] = {made(SHAPE(1861), {TX(8259), Value(true), Value(true), add(S03_76283, Value((num(len_76280) / 2.0))), ({ const Value t173979 = get(self, NM(286), SITE(113586)); ({ const Value t173980[] = {TX(2421), ({ const Value t173981[] = {get(self, NM(59), SITE(113587))}; construct(global(NM(490), SITE(113588)), t173981, uint32_t(1)); })}; invoke(t173979, NM(1694), SITE(113589), t173980, uint32_t(2)); }); })})}; invoke(t173977, NM(5), SITE(113590), t173978, uint32_t(1)); }); });
}
(void)({ const Value t173982 = null; set(self, NM(59), t173982, SITE(113591)); t173982; });
return undefined;
}
// function 100859
Value w12742(const Call& c) { (void)c;     Value p_76522 = c[0]; 
return element(p_76522, 0.0);
}
// dome 101018
Value w12770(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_76709 = c[0]; Value d_76710 = c[1]; 
const Value t174610 = k_76709; needObject(t174610); Value sc_76711 = get(t174610, NM(1127), SITE(113840)); Value L2_76712 = get(t174610, NM(154), SITE(113841)); Value F6_76713 = get(t174610, NM(255), SITE(113842)); Value pt_76714 = get(t174610, NM(2951), SITE(113843)); Value band5_76715 = get(t174610, NM(542), SITE(113844)); Value line8_76716 = get(t174610, NM(204), SITE(113845)); Value fine_76717 = get(t174610, NM(811), SITE(113846)); Value out8_76718 = get(t174610, NM(904), SITE(113847)); Value S03_76719 = get(t174610, NM(2952), SITE(113848)); Value S110_76720 = get(t174610, NM(2953), SITE(113849)); Value M7_76721 = get(t174610, NM(1283), SITE(113850)); Value w_76722 = get(self, NM(30), SITE(113851)); double a2_76723 = Jmax(num(S03_76719), (({ Value t174611 = get(d_76710, NM(1039), SITE(113852)); (num(t174611) - num(get(d_76710, NM(69), SITE(113853)))); }) + 1.0)); double b_76724 = Jmin(num(S110_76720), (num(({ Value t174612 = get(d_76710, NM(1039), SITE(113854)); add(t174612, get(d_76710, NM(69), SITE(113855))); })) - 1.0)); Value G15_76725 = ({ const Value t174613 = w_76722; ({ const Value t174614[] = {get(d_76710, NM(1039), SITE(113856))}; invoke(t174613, NM(344), SITE(113857), t174614, uint32_t(1)); }); }); double nu_76726 = 40.0; double nv_76727 = 7.0; Value stops2_76728 = ({ const Value t174615 = get(out8_76718, NM(73), SITE(113858)); ({ const Value t174616[] = {Value(function(w12771, "", 1, {}, 2))}; invoke(t174615, NM(4), SITE(113859), t174616, uint32_t(1)); }); }); Value stopNear_76729 = Value(function(w12772, "stopNear", 1, {stops2_76728}, 2));
if ((b_76724 > a2_76723)) {
{
Value l_76743 = ({ const Value t174617[] = {Value(a2_76723), Value(b_76724), Value((truthy(fine_76717) ? 10.0 : 40.0)), ({ const Value t174618 = get(M7_76721, NM(2864), SITE(113860)); ({ const Value t174619[] = {Value(function(w12774, "", 1, {}, 2))}; invoke(t174618, NM(452), SITE(113861), t174619, uint32_t(1)); }); })}; call(line8_76716, undefined, t174617, uint32_t(4)); }); Value Z6_76745 = row({1250.0, 960.0, 730.0, 550.0, 410.0, 300.0, 215.0, 150.0, 104.0}); Value rows3_76746 = ({ const Value t174622 = ({ const Value t174620 = Z6_76745; ({ const Value t174621[] = {Value(function(w12776, "", 2, {}, 2))}; invoke(t174620, NM(41), SITE(113862), t174621, uint32_t(1)); }); }); invoke(t174622, NM(187), SITE(113863), nullptr, uint32_t(0)); });
(void)({ const Value t174623 = rows3_76746; ({ const Value t174624[] = {listed({Value(2600.0), listed({Value(112.0), Value(118.0), Value(104.0)})})}; invoke(t174623, NM(5), SITE(113864), t174624, uint32_t(1)); }); });
(void)({ const Value t174625 = self; ({ const Value t174626[] = {k_76709, l_76743, ({ const Value t174627[] = {made(SHAPE(1538), {w_76722}), ({ const Value t174628[] = {w_76722, d_76710, Value((-1.0))}; call(G.place32_2618, undefined, t174628, uint32_t(3)); })}; call(G.lookAt_2620, undefined, t174627, uint32_t(2)); }), rows3_76746, Value(2600.0), Value(0.0), stopNear_76729, Value(function(w12777, "", 3, {d_76710}, 2))}; invoke(t174625, NM(342), SITE(113865), t174626, uint32_t(8)); }); });
double p_76747 = Jmax(a2_76723, num(get(d_76710, NM(64), SITE(113866)))); double q2_76748 = Jmin(b_76724, num(get(d_76710, NM(65), SITE(113867))));
if ((q2_76748 > p_76747)) {
(void)({ const Value t174629 = self; ({ const Value t174630[] = {k_76709, d_76710, Value(p_76747), Value(q2_76748), Value(0.0), stopNear_76729}; invoke(t174629, NM(2958), SITE(113868), t174630, uint32_t(6)); }); });
}
(void)({ const Value t174631 = self; ({ const Value t174632[] = {k_76709, d_76710, l_76743, Value(a2_76723), Value(b_76724), Value(3.0)}; invoke(t174631, NM(74), SITE(113869), t174632, uint32_t(6)); }); });
}
}
Value C4_76731 = ({ const Value t174633[] = {({ const Value t174634[] = {get(d_76710, NM(1039), SITE(113870))}; call(F6_76713, undefined, t174634, uint32_t(1)); }), Value((30.0 - num(get(d_76710, NM(1601), SITE(113871))))), Value(0.0)}; call(pt_76714, undefined, t174633, uint32_t(3)); }); Value pts3_76737 = construct(global(NM(375), SITE(113872)), nullptr, uint32_t(0));

{ double i_76794 = 0.0;
for (; (i_76794 < nu_76726); (i_76794 = (i_76794 + 1.0))) {
{
double u_76795 = ((((i_76794 + 0.5) / nu_76726) * M_PI) * 2.0);
if ((!f12784(({ Value t174636 = get(d_76710, NM(1039), SITE(113873)); add(t174636, Value((num(get(d_76710, NM(69), SITE(113874))) * std::cos(u_76795)))); }), S03_76719, S110_76720) && ({ double t174638 = std::fabs(({ Value t174637 = get(d_76710, NM(1039), SITE(113875)); (num(t174637) - (num(add(S03_76719, S110_76720)) / 2.0)); })); less(Value(t174638), add(get(d_76710, NM(69), SITE(113876)), Value(500.0)), 1); }))) {
continue;
}
{ double j_76796 = 0.0;
for (; (j_76796 < nv_76727); (j_76796 = (j_76796 + 1.0))) {
{
Value p_76797 = ({ double t174640 = i_76794; f12785(t174640, j_76796, nu_76726, pts3_76737, nv_76727, d_76710, F6_76713, pt_76714, G15_76725, out8_76718); }); Value q2_76798 = ({ double t174641 = (i_76794 + 1.0); f12785(t174641, j_76796, nu_76726, pts3_76737, nv_76727, d_76710, F6_76713, pt_76714, G15_76725, out8_76718); }); Value r_76799 = ({ double t174642 = (i_76794 + 1.0); f12785(t174642, (j_76796 + 1.0), nu_76726, pts3_76737, nv_76727, d_76710, F6_76713, pt_76714, G15_76725, out8_76718); }); Value g_76800 = ({ double t174643 = i_76794; f12785(t174643, (j_76796 + 1.0), nu_76726, pts3_76737, nv_76727, d_76710, F6_76713, pt_76714, G15_76725, out8_76718); }); double X_76801 = (num(({ Value t174646 = ({ Value t174645 = ({ Value t174644 = element(p_76797, 3.0); add(t174644, element(q2_76798, 3.0)); }); add(t174645, element(r_76799, 3.0)); }); add(t174646, element(g_76800, 3.0)); })) / 4.0);
if (!f12784(Value(X_76801), S03_76719, S110_76720)) {
continue;
}
bool main_76802 = !truthy(Jmod(i_76794, 4.0)); Value st4_76803 = listed({Value(206.0), Value(212.0), Value(214.0)}); Value die2_76804 = ({ const Value t174647[] = {get(d_76710, NM(86), SITE(113877)), Value(i_76794), Value(j_76796)}; call(G.hash_29, undefined, t174647, uint32_t(3)); });
if (truthy(({ const bool t174648 = main_76802; t174648 ? Value(t174648) : fine_76717; }))) {
(void)f12786(p_76797, g_76800, (main_76802 ? (truthy(fine_76717) ? 2.4 : 3.4) : 1.1), st4_76803, C4_76731, d_76710, L2_76712);
}
bool cut3_76806 = (((j_76796 == 0.0) && (({ Value t174649 = element(p_76797, 4.0); Jmin(num(t174649), num(element(q2_76798, 4.0))); }) < 4.6)) && (({ Value t174650 = element(p_76797, 4.0); Jmax(num(t174650), num(element(q2_76798, 4.0))); }) > (-9.6))); Value ts_76807 = (cut3_76806 ? ({ const Value t174653 = ({ const Value t174651 = listed({Value((-9.6)), Value(4.6)}); ({ const Value t174652[] = {Value(function(w12789, "", 1, {p_76797, q2_76798}, 2))}; invoke(t174651, NM(41), SITE(113878), t174652, uint32_t(1)); }); }); ({ const Value t174654[] = {Value(function(w12790, "", 2, {}, 2))}; invoke(t174653, NM(21), SITE(113879), t174654, uint32_t(1)); }); }) : null); Value runs4_76808 = (cut3_76806 ? ({ const Value t174655 = listed({listed({Value(0.0), element(ts_76807, 0.0)}), listed({element(ts_76807, 1.0), Value(1.0)})}); ({ const Value t174656[] = {Value(function(w12791, "", 1, {}, 2))}; invoke(t174655, NM(4), SITE(113880), t174656, uint32_t(1)); }); }) : listed({listed({Value(0.0), Value(1.0)})}));
if (truthy(({ const Value t174658 = ({ const bool t174657 = (j_76796 == 0.0); t174657 ? Value(t174657) : fine_76717; }); truthy(t174658) ? t174658 : Value((Jmod(j_76796, 2.0) == 0.0)); }))) {
for (Walk t174659(runs4_76808); t174659.next();) { const Value t174660 = listOf(t174659.now()); Value t0_76816 = element(t174660, 0.0); Value t1_76817 = element(t174660, 1.0);
(void)({ Value t174661 = f12788(p_76797, q2_76798, t0_76816); Value t174662 = f12788(p_76797, q2_76798, t1_76817); f12786(t174661, t174662, ((j_76796 == 0.0) ? 3.0 : (truthy(fine_76717) ? 1.1 : 1.8)), st4_76803, C4_76731, d_76710, L2_76712); });
}
}
if (truthy(get(self, NM(59), SITE(113881)))) {
{
Value c2_76818 = listed({Value(160.0), Value(192.0), Value(224.0)}); double al_76819 = (0.035 + ((0.075 * num(die2_76804)) * num(die2_76804)));
if (!cut3_76806) {
(void)({ const Value t174663 = self; ({ const Value t174664[] = {p_76797, q2_76798, r_76799, g_76800, c2_76818, Value(al_76819)}; invoke(t174663, NM(815), SITE(113882), t174664, uint32_t(6)); }); });
} else {
{
for (Walk t174665(runs4_76808); t174665.next();) { const Value t174666 = listOf(t174665.now()); Value t02_76827 = element(t174666, 0.0); Value t12_76828 = element(t174666, 1.0);
(void)({ const Value t174667 = self; ({ const Value t174668[] = {f12788(p_76797, q2_76798, t02_76827), f12788(p_76797, q2_76798, t12_76828), f12788(g_76800, r_76799, t12_76828), f12788(g_76800, r_76799, t02_76827), c2_76818, Value(al_76819)}; invoke(t174667, NM(815), SITE(113883), t174668, uint32_t(6)); }); });
}
const Value t174669 = listOf(ts_76807); Value t0_76820 = element(t174669, 0.0); Value t1_76821 = element(t174669, 1.0); Value A3_76822 = f12788(p_76797, q2_76798, t0_76820); Value B12_76823 = f12788(p_76797, q2_76798, t1_76821); Value C22_76824 = f12788(g_76800, r_76799, t1_76821); Value D22_76825 = f12788(g_76800, r_76799, t0_76820); double h4_76826 = (9.9 / Jmax(10.0, ({ Value t174670 = element(D22_76825, 1.0); (num(t174670) - num(element(A3_76822, 1.0))); })));
(void)({ const Value t174671 = self; ({ const Value t174672[] = {f12788(A3_76822, D22_76825, Value(h4_76826)), f12788(B12_76823, C22_76824, Value(h4_76826)), C22_76824, D22_76825, c2_76818, Value(al_76819)}; invoke(t174671, NM(815), SITE(113884), t174672, uint32_t(6)); }); });
}
}
}
}
if ((main_76802 && (j_76796 < nv_76727))) {
(void)({ const Value t174673 = get(out8_76718, NM(226), SITE(113885)); ({ const Value t174674[] = {made(SHAPE(600), {({ const Value t174675 = g_76800; ({ const Value t174676[] = {Value(0.0), Value(3.0)}; invoke(t174675, NM(197), SITE(113886), t174676, uint32_t(2)); }); }), Value(7.0), listed({Value(1.0), Value(0.85), Value(0.62)}), Value(0.5), Value(({ double t174677 = (i_76794 * 9.0); (t174677 + j_76796); }))})}; invoke(t174673, NM(5), SITE(113887), t174674, uint32_t(1)); }); });
}
if ((j_76796 == 0.0)) {
for (Walk t174678(runs4_76808); t174678.next();) { const Value t174679 = listOf(t174678.now()); Value t0_76829 = element(t174679, 0.0); Value t1_76830 = element(t174679, 1.0);
{
Value p__76831 = p_76797; Value q__76832 = q2_76798;
{
Value p2_76833 = f12788(p__76831, q__76832, t0_76829); Value q3_76834 = f12788(p__76831, q__76832, t1_76830);

(void)({ const Value t174680 = L2_76712; ({ const Value t174681[] = {f12792(p2_76833), f12792(q3_76834), f12793(q3_76834), f12793(p2_76833), listed({Value(158.0), Value(160.0), Value(160.0)}), Value(3.0)}; invoke(t174680, NM(1605), SITE(113888), t174681, uint32_t(6)); }); });
Value o_76837 = f12783(p2_76833, f12781(f12779(p2_76833, C4_76731)), 6.0); Value e_76838 = f12783(q3_76834, f12781(f12779(q3_76834, C4_76731)), 6.0);
(void)({ const Value t174682 = L2_76712; ({ const Value t174683[] = {f12793(p2_76833), f12793(q3_76834), listed({element(e_76838, 0.0), Value((num(element(e_76838, 1.0)) - 3.0)), element(e_76838, 2.0)}), listed({element(o_76837, 0.0), Value((num(element(o_76837, 1.0)) - 3.0)), element(o_76837, 2.0)}), listed({Value(176.0), Value(176.0), Value(172.0)}), Value(3.0)}; invoke(t174682, NM(1605), SITE(113889), t174683, uint32_t(6)); }); });
}
}
}
}
}
} }
}
} }
return undefined;
}
// U2 101077
Value f12793(Value v_76840) { 
return listed({element(v_76840, 0.0), add(element(v_76840, 1.0), Value(1.4)), element(v_76840, 2.0)});
}
// function 101225
Value w12851(const Call& c) { (void)c;   const Value h4_77070 = c.fn->held_()[0];  Value s2_77077 = c[0]; 
return Value((less(s2_77077, add(get(h4_77070, NM(75), SITE(114136)), Value(14.0)), 1) && less(s2_77077, Value((num(get(h4_77070, NM(76), SITE(114137))) - 14.0)), 0)));
}
// function 101233
Value w12856(const Call& c) { (void)c;   const Value o_77079 = c.fn->held_()[0];  Value f3_77084 = c[0]; 
return add(({ const Value t175043[] = {f3_77084}; call(o_77079, undefined, t175043, uint32_t(1)); }), Value(1.15));
}
// function 101238
Value w12860(const Call& c) { (void)c;   const Value h4_77089 = c.fn->held_()[0];  Value s2_77097 = c[0]; 
return Value((less(s2_77097, add(get(h4_77089, NM(75), SITE(114154)), Value(8.0)), 1) && less(s2_77097, Value((num(get(h4_77089, NM(76), SITE(114155))) - 8.0)), 0)));
}
// span5 101720
Value w12936(const Call& c) { Globals& G = *now_; (void)c;     Value p_77532 = c[0]; Value y_77533 = c[1]; 
double a2_77534 = 1000000000.0; double b_77535 = (-1000000000.0);
{ double i_77536 = 0.0; double j_77537 = (num(lengthOf(p_77532, SITE(114773))) - 1.0);
for (; ({ double t175692 = i_77536; less(Value(t175692), lengthOf(p_77532, SITE(114774)), 0); }); (void)(j_77537 = ({ const double t175690 = i_77536; i_77536 = (t175690 + 1.0); t175690; }))) {
{
const Value t175693 = listOf(element(p_77532, j_77537)); Value x02_77538 = element(t175693, 0.0); Value y02_77539 = element(t175693, 1.0); const Value t175694 = listOf(element(p_77532, i_77536)); Value x12_77540 = element(t175694, 0.0); Value y12_77541 = element(t175694, 1.0);
if (equal(y02_77539, y12_77541)) {
{
if (less(({ const Value t175695[] = {Value((num(y02_77539) - num(y_77533)))}; call(G.abs10_3211, undefined, t175695, uint32_t(1)); }), Value(0.01), 0)) {
{
(void)(a2_77534 = Jmin(Jmin(a2_77534, num(x02_77538)), num(x12_77540)));
(void)(b_77535 = Jmax(Jmax(b_77535, num(x02_77538)), num(x12_77540)));
}
}
continue;
}
}
double t_77542 = ({ double t175696 = (num(y_77533) - num(y02_77539)); (t175696 / (num(y12_77541) - num(y02_77539))); });
if (((t_77542 < 0.0) || (t_77542 > 1.0))) {
continue;
}
Value x_77543 = add(x02_77538, Value(((num(x12_77540) - num(x02_77538)) * t_77542)));
(void)(a2_77534 = Jmin(a2_77534, num(x_77543)));
(void)(b_77535 = Jmax(b_77535, num(x_77543)));
}
} }
return (({ double t175697 = a2_77534; (t175697 > b_77535); }) ? null : listed({Value(a2_77534), Value(b_77535)}));
}
// function 104628
Value w13106(const Call& c) { (void)c;   const Value s2_78155 = c.fn->held_()[0];  Value i_78156 = c[0]; 
return Value((less(s2_78155, get(i_78156, NM(64), SITE(115964)), 1) && less(s2_78155, get(i_78156, NM(65), SITE(115965)), 0)));
}
// stopAt 104628
Value f13107(Value s2_78157, Value stops2_78131) { 
return ({ const Value t177247 = stops2_78131; ({ const Value t177248[] = {Value(function(w13108, "", 1, {s2_78157}, 2))}; invoke(t177247, NM(332), SITE(115966), t177248, uint32_t(1)); }); });
}
// U2 104716
Value f13120(Value q3_78238) { 
return listed({element(get(q3_78238, NM(584), SITE(116076)), 0.0), add(element(get(q3_78238, NM(584), SITE(116077)), 1.0), Value(0.7)), element(get(q3_78238, NM(584), SITE(116078)), 2.0)});
}
// function 104817
Value w13151(const Call& c) { (void)c;   const Value at14_78139 = c.fn->held_()[0]; const Value oy_78119 = c.fn->held_()[1];  Value p_78311 = c[0]; Value o_78312 = c[1]; Value h4_78313 = c[2]; Value along3_78314 = c[3]; 
Value q2_78315 = f13112(p_78311, o_78312, h4_78313, oy_78119);
return listed({({ Value t177388 = element(q2_78315, 0.0); add(t177388, Value((num(get(p_78311, NM(97), SITE(116133))) * num(along3_78314)))); }), element(q2_78315, 1.0), Value(({ Value t177389 = element(q2_78315, 2.0); (num(t177389) - (num(get(p_78311, NM(110), SITE(116134))) * num(along3_78314))); }))});
}
// function 104984
Value w13188(const Call& c) { (void)c;   Box* X_78497 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_78499 = c[0]; 
return Value((({ Value t177773 = X_78497->v; less(t177773, Value((num(get(i_78499, NM(64), SITE(116416))) - 5.0)), 1); }) && ({ Value t177774 = X_78497->v; less(t177774, add(get(i_78499, NM(65), SITE(116417)), Value(5.0)), 0); })));
}
// function 105281
Value w13245(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_78867 = c.fn->held_()[0]; const Value W8_78862 = c.fn->held_()[1];  Value e_78868 = c[0]; 
return Value(({ double t178371 = std::fabs((num(get(e_78868, NM(64), SITE(116979))) - num(m3_78867))); less(Value(t178371), ({ Value t178370 = get(G.STOP_553, NM(80), SITE(116980)); add(t178370, Value((num(W8_78862) / 2.0))); }), 0); }));
}
// at14 105645
Value w13298(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double X_79235 = num(c.fn->held_()[0]); const Value i_79218 = c.fn->held_()[1]; const double ca_79225 = num(c.fn->held_()[2]); const Value out8_79219 = c.fn->held_()[3]; const Value o_79237 = c.fn->held_()[4]; const double sa_79226 = num(c.fn->held_()[5]);  Value x_79244 = c[0]; 
Value q2_79245 = ({ const Value t179080 = self; ({ const Value t179081[] = {Value((X_79235 - ((num(get(i_79218, NM(91), SITE(117849))) * num(x_79244)) * ca_79225))), out8_79219}; invoke(t179080, NM(156), SITE(117850), t179081, uint32_t(2)); }); }); Value l_79246 = ({ const Value t179082[] = {q2_79245, add(o_79237, Value((num(x_79244) * sa_79226)))}; call(G.bow2_3027, undefined, t179082, uint32_t(2)); });
return listed({({ Value t179083 = get(q2_79245, NM(0), SITE(117851)); add(t179083, Value((num(get(q2_79245, NM(110), SITE(117852))) * num(l_79246)))); }), Value(({ Value t179084 = get(q2_79245, NM(186), SITE(117853)); (num(t179084) - num(get(out8_79219, NM(33), SITE(117854)))); })), ({ Value t179085 = get(q2_79245, NM(88), SITE(117855)); add(t179085, Value((num(get(q2_79245, NM(97), SITE(117856))) * num(l_79246)))); })});
}
// move 106053
Value w13336(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_79443 = c[0]; Value ds_79444 = c[1]; Value dt_79445 = c[2]; Value a2_79446 = c[3]; 
double z_79447 = Jmax(600.0, (num(get(e_79443, NM(88), SITE(118496))) - num(ds_79444))); Value d_79448 = ({ const Value t179637[] = {Value((num(get(e_79443, NM(1369), SITE(118497))) - num(a2_79446)))}; call(G.wrap_3379, undefined, t179637, uint32_t(1)); });
if ((std::fabs(num(d_79448)) < 1.45)) {
(void)({ const Value t179638 = e_79443; const Value t179640 = get(t179638, NM(1369), SITE(118498)); const Value t179641 = add(t179640, Value((num(d_79448) * ((num(get(e_79443, NM(88), SITE(118499))) / z_79447) - 1.0)))); set(t179638, NM(1369), t179641, SITE(118500)); t179641; });
}
(void)({ const Value t179642 = e_79443; const Value t179644 = get(t179642, NM(1369), SITE(118501)); const double t179645 = (num(t179644) - ((num(({ const Value t179649 = ({ Value t179647; t179647 = ({ const Value t179648 = get(self, NM(1237), SITE(118502)); if (t179648.none()) goto L179646; element(t179648, 0.0); }); L179646: t179647; }); truthy(t179649) ? t179649 : Value(0.0); })) * num(dt_79445)) / z_79447)); set(t179642, NM(1369), Value(t179645), SITE(118503)); t179645; });
(void)({ const double t179650 = z_79447; set(e_79443, NM(88), Value(t179650), SITE(118504)); t179650; });
(void)({ const Value t179651 = e_79443; const Value t179653 = get(t179651, NM(64), SITE(118505)); const Value t179654 = add(t179653, ds_79444); set(t179651, NM(64), t179654, SITE(118506)); t179654; });
return undefined;
}
// drive 106061
Value w13337(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_79449 = c[0]; Value a2_79450 = c[1]; Value dt_79451 = c[2]; 
(void)({ const Value t179655 = s2_79449; set(self, NM(6), t179655, SITE(118507)); t179655; });
(void)({ const Value t179656 = a2_79450; set(self, NM(1180), t179656, SITE(118508)); t179656; });
Value F6_79452 = get(self, NM(3022), SITE(118509));
if (!truthy(F6_79452)) {
return undefined;
}
double k_79453 = Jmin(1.0, (num(dt_79451) / 25.0)); double k4_79454 = Jmin(1.0, (num(dt_79451) / 4.0)); double vz_79455 = (num(({ const Value t179660 = ({ Value t179658; t179658 = ({ const Value t179659 = get(self, NM(1237), SITE(118510)); if (t179659.none()) goto L179657; element(t179659, 1.0); }); L179657: t179658; }); truthy(t179660) ? t179660 : Value(0.0); })) * num(dt_79451));
for (Walk t179661(F6_79452); t179661.next();) { const Value t179662 = listOf(t179661.now()); Value id_79456 = element(t179662, 0.0); Value e_79457 = element(t179662, 1.0);
{
(void)({ const Value t179663 = e_79457; const Value t179665 = get(t179663, NM(584), SITE(118511)); const Value t179666 = add(t179665, Value(({ double t179667 = (num(s2_79449) - num(get(e_79457, NM(64), SITE(118512)))); (t179667 / num(get(e_79457, NM(151), SITE(118513)))); }))); set(t179663, NM(584), t179666, SITE(118514)); t179666; });
(void)({ const Value t179669 = ({ const Value t179668[] = {get(e_79457, NM(584), SITE(118515))}; call(G.lifeOf_3384, undefined, t179668, uint32_t(1)); }); set(e_79457, NM(852), t179669, SITE(118516)); t179669; });
(void)({ const Value t179670 = self; ({ const Value t179671[] = {e_79457, Value((num(s2_79449) - num(get(e_79457, NM(64), SITE(118517))))), dt_79451, a2_79450}; invoke(t179670, NM(2459), SITE(118518), t179671, uint32_t(4)); }); });
if (truthy(vz_79455)) {
{
(void)({ const Value t179672 = self; ({ const Value t179673[] = {e_79457, Value(vz_79455), Value(0.0), a2_79450}; invoke(t179672, NM(2459), SITE(118519), t179673, uint32_t(4)); }); });
(void)({ const Value t179674 = s2_79449; set(e_79457, NM(64), t179674, SITE(118520)); t179674; });
}
}
(void)({ const Value t179675 = e_79457; const Value t179677 = get(t179675, NM(1369), SITE(118521)); const Value t179678 = add(t179677, Value((num(get(e_79457, NM(906), SITE(118522))) * k_79453))); set(t179675, NM(1369), t179678, SITE(118523)); t179678; });
(void)({ const Value t179679 = e_79457; const Value t179681 = get(t179679, NM(906), SITE(118524)); const double t179682 = (num(t179681) - (num(get(e_79457, NM(906), SITE(118525))) * k_79453)); set(t179679, NM(906), Value(t179682), SITE(118526)); t179682; });
(void)({ const Value t179683 = e_79457; const Value t179685 = get(t179683, NM(88), SITE(118527)); const Value t179686 = add(t179685, Value((num(get(e_79457, NM(513), SITE(118528))) * k_79453))); set(t179683, NM(88), t179686, SITE(118529)); t179686; });
(void)({ const Value t179687 = e_79457; const Value t179689 = get(t179687, NM(513), SITE(118530)); const double t179690 = (num(t179689) - (num(get(e_79457, NM(513), SITE(118531))) * k_79453)); set(t179687, NM(513), Value(t179690), SITE(118532)); t179690; });
(void)({ const Value t179691 = e_79457; const Value t179693 = get(t179691, NM(30), SITE(118533)); const Value t179694 = add(t179693, Value((({ Value t179695 = get(e_79457, NM(3036), SITE(118534)); (num(t179695) - num(get(e_79457, NM(30), SITE(118535)))); }) * k4_79454))); set(t179691, NM(30), t179694, SITE(118536)); t179694; });
(void)({ const Value t179696 = e_79457; const Value t179698 = get(t179696, NM(167), SITE(118537)); const Value t179699 = add(t179698, Value((({ Value t179700 = get(e_79457, NM(2742), SITE(118538)); (num(t179700) - num(get(e_79457, NM(167), SITE(118539)))); }) * k4_79454))); set(t179696, NM(167), t179699, SITE(118540)); t179699; });
(void)({ const Value t179701 = e_79457; const Value t179703 = get(t179701, NM(1178), SITE(118541)); const Value t179704 = add(t179703, Value((({ Value t179705 = get(e_79457, NM(3037), SITE(118542)); (num(t179705) - num(get(e_79457, NM(1178), SITE(118543)))); }) * k4_79454))); set(t179701, NM(1178), t179704, SITE(118544)); t179704; });
(void)({ const Value t179706 = e_79457; const Value t179708 = get(t179706, NM(94), SITE(118545)); const Value t179709 = add(t179708, Value(({ double t179712 = ((-num(dt_79451)) * 0.16); Jmax(t179712, ({ double t179711 = (num(dt_79451) * 0.16); Jmin(t179711, ({ Value t179710 = get(e_79457, NM(81), SITE(118546)); (num(t179710) - num(get(e_79457, NM(94), SITE(118547)))); })); })); }))); set(t179706, NM(94), t179709, SITE(118548)); t179709; });
if (truthy(({ const Value t179717 = get(e_79457, NM(3035), SITE(118549)); !truthy(t179717) ? t179717 : Value(less(({ const Value t179713 = e_79457; const Value t179715 = get(t179713, NM(200), SITE(118550)); const Value t179716 = add(t179715, Value((num(dt_79451) / 1.8))); set(t179713, NM(200), t179716, SITE(118551)); t179716; }), Value(1.0), 3)); }))) {
{
(void)({ const Value t179718 = get(e_79457, NM(3035), SITE(118552)); set(e_79457, NM(104), t179718, SITE(118553)); t179718; });
(void)({ const Value t179719 = null; set(e_79457, NM(3035), t179719, SITE(118554)); t179719; });
(void)({ const double t179720 = 0.0; set(e_79457, NM(200), Value(t179720), SITE(118555)); t179720; });
}
}
if (((!truthy(get(e_79457, NM(81), SITE(118556))) && less(get(e_79457, NM(94), SITE(118557)), Value(0.004), 0)) || less(get(e_79457, NM(584), SITE(118558)), Value(1.02), 1))) {
(void)({ const Value t179721 = F6_79452; ({ const Value t179722[] = {id_79456}; invoke(t179721, NM(476), SITE(118559), t179722, uint32_t(1)); }); });
}
}
}
return undefined;
}
// _ 106217
Value w13356(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_79543 = c[0]; Value col_79544 = c[1]; Value a2_79545 = c[2]; 
(void)({ Value t179928 = get(self, NM(110), SITE(118761)); ({ const Value t179927 = ({ const Value t179925 = self; ({ const Value t179926[] = {col_79544, a2_79545}; invoke(t179925, NM(198), SITE(118760), t179926, uint32_t(2)); }); }); set(t179928, NM(49), t179927, SITE(118762)); t179927; }); });
(void)({ const Value t179929 = get(self, NM(110), SITE(118763)); ({ const Value t179930[] = {p_79543}; invoke(t179929, NM(143), SITE(118764), t179930, uint32_t(1)); }); });
return undefined;
}
// round8 106335
Value w13379(const Call& c) { Globals& G = *now_; (void)c;     Value g_79642 = c[0]; Value y_79643 = c[1]; 
double d_79644 = ({ double t180109 = (num(element(get(g_79642, NM(33), SITE(118853)), 0.0)) - num(y_79643)); Jmax(t180109, (num(y_79643) - num(element(get(g_79642, NM(33), SITE(118854)), 1.0)))); });
return ((d_79644 <= 0.0) ? Value(1.0) : ({ const Value t180110[] = {Value((d_79644 / 11.0))}; call(G.soft8_3400, undefined, t180110, uint32_t(1)); }));
}
// e 107358
Value f13404(Value s2_79738, Value q2_79733) { 
double l_79739 = ({ const double t180255 = ({ double t180254 = ({ Value t180252 = element(s2_79738, 0.0); (num(t180252) - num(element(q2_79733, 0.0))); }); Jhypot(t180254, ({ Value t180253 = element(s2_79738, 1.0); (num(t180253) - num(element(q2_79733, 1.0))); })); }); truthy(t180255) ? t180255 : 1.0; }); double k_79740 = (Jmin(num(element(q2_79733, 2.0)), (l_79739 / 2.0)) / l_79739);
return listed({({ Value t180257 = element(q2_79733, 0.0); add(t180257, Value((({ Value t180256 = element(s2_79738, 0.0); (num(t180256) - num(element(q2_79733, 0.0))); }) * k_79740))); }), ({ Value t180259 = element(q2_79733, 1.0); add(t180259, Value((({ Value t180258 = element(s2_79738, 1.0); (num(t180258) - num(element(q2_79733, 1.0))); }) * k_79740))); })});
}
// lid 109206
Value w13539(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80078 = c[0]; 
(void)({ const Value t182131 = P14_80078; ({ const Value t182132[] = {({ const Value t182133[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx_3413, undefined, t182133, uint32_t(4)); }), TX(2479), Value(0.85)}; invoke(t182131, NM(166), SITE(119438), t182132, uint32_t(3)); }); });
return undefined;
}
// nose 112192
Value w13767(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80641 = c[0]; 
(void)({ const Value t185396[] = {P14_80641, Value((-124.0)), Value(84.0), Value(124.0), Value(124.0)}; call(G.dust_3535, undefined, t185396, uint32_t(5)); });
(void)({ const Value t185397[] = {P14_80641, Value(126.0), listed({Value(176.0), Value(106.0), Value(292.0), Value(92.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(112.0), Value(84.0)}; call(G.moonface_3532, undefined, t185397, uint32_t(5)); });
return undefined;
}
// first 112290
Value w13777(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80658 = c[0]; 
(void)({ const Value t185482[] = {P14_80658, Value(108.0), Value(108.0)}; call(G.deck3_3497, undefined, t185482, uint32_t(3)); });
(void)({ const Value t185483[] = {P14_80658, Value(132.0), Value(248.0), Value(84.0)}; call(G.regolith_3536, undefined, t185483, uint32_t(4)); });
return undefined;
}
// function 112372
Value w13789(const Call& c) { (void)c;     Value v_80678 = c[0]; 
return Value((std::fabs(num(get(v_80678, NM(0), SITE(120508)))) > 0.01));
}
// bonnet 114879
Value w13903(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81435 = c[0]; 
Value b_81436 = ({ const Value t190645[] = {TX(9637)}; call(G.shut_3569, undefined, t190645, uint32_t(1)); });
(void)({ const Value t190646 = P14_81435; ({ const Value t190647[] = {b_81436, Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.6), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t190646, NM(201), SITE(122269), t190647, uint32_t(4)); }); });
(void)({ const Value t190648 = P14_81435; ({ const Value t190649[] = {({ const Value t190650[] = {TX(9638)}; call(G.run4_3570, undefined, t190650, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.7)}; invoke(t190648, NM(168), SITE(122270), t190649, uint32_t(4)); }); });
for (Walk t190651(listed({Value(22.0), Value(45.0)})); t190651.next();) { Value x_81437 = t190651.now();
(void)({ const Value t190652 = P14_81435; ({ const Value t190653[] = {({ const Value t190654[] = {glue({x_81437, TX(9639), add(x_81437, Value((less(x_81437, Value(33.0), 0) ? (-1.6) : 1.6))), TX(9640)})}; call(G.run4_3570, undefined, t190654, uint32_t(1)); }), Value(1.4), TX(1345), Value(0.5)}; invoke(t190652, NM(168), SITE(122271), t190653, uint32_t(4)); }); });
}
return undefined;
}
// front 116517
Value w13958(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81707 = c[0]; 
Value c2_81708 = ({ const Value t194110[] = {P14_81707}; call(G.under4_3595, undefined, t194110, uint32_t(1)); });
(void)({ const Value t194111 = P14_81707; ({ const Value t194112[] = {({ const Value t194113[] = {TX(10296)}; call(G.shut_3569, undefined, t194113, uint32_t(1)); }), listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t194111, NM(166), SITE(123408), t194112, uint32_t(2)); }); });
(void)({ const Value t194114[] = {P14_81707, listed({listed({Value(10.0), Value(92.0), Value(9.0)}), listed({Value(23.0), Value(86.0), Value(8.8)}), listed({Value(25.4), Value(76.0), Value(7.2)}), listed({Value(22.0), Value(60.0), Value(5.8)}), listed({Value(20.6), Value(50.0), Value(4.6)})})}; call(G.limb4_3585, undefined, t194114, uint32_t(2)); });
(void)({ const Value t194115[] = {P14_81707, listed({listed({Value(20.4), Value(49.0), Value(4.6)}), listed({Value(21.0), Value(42.6), Value(4.6)})}), G.GLOVE_3587}; call(G.limb4_3585, undefined, t194115, uint32_t(3)); });
(void)({ const Value t194116[] = {P14_81707, ({ const Value t194117[] = {TX(10297)}; call(G.half2_3567, undefined, t194117, uint32_t(1)); }), Value(88.0), Value(126.0)}; call(G.back3_3586, undefined, t194116, uint32_t(4)); });
(void)({ const Value t194118[] = {P14_81707, listed({listed({Value(19.4), Value(112.0), Value(6.8)}), listed({Value(30.0), Value(99.0), Value(5.6)}), listed({Value(31.4), Value(90.0), Value(4.0)})})}; call(G.limb4_3585, undefined, t194118, uint32_t(2)); });
Value t_81709 = ({ const Value t194119[] = {TX(10298)}; call(G.half2_3567, undefined, t194119, uint32_t(1)); });
(void)({ const Value t194120 = P14_81707; ({ const Value t194121[] = {t_81709}; invoke(t194120, NM(166), SITE(123409), t194121, uint32_t(1)); }); });
(void)({ const Value t194122 = P14_81707; ({ const Value t194123[] = {t_81709, Value(84.0), Value(100.0), listed({listed({Value(0.0), TX(1748), Value(0.8)}), listed({Value(1.0), TX(1345), Value(0.6)})})}; invoke(t194122, NM(201), SITE(123410), t194123, uint32_t(4)); }); });
(void)({ const Value t194124[] = {P14_81707, Value(121.6), Value(1.0)}; call(G.hat2_3588, undefined, t194124, uint32_t(3)); });
(void)({ const Value t194125[] = {P14_81707, TX(10299), Value(3.2), TX(1414), Value(0.1)}; call(G.tube6_3593, undefined, t194125, uint32_t(5)); });
(void)({ const Value t194126[] = {P14_81707, listed({listed({Value(29.0), Value(89.6), Value(4.0)}), listed({Value(33.0), Value(88.4), Value(4.0)})}), G.GLOVE_3587}; call(G.limb4_3585, undefined, t194126, uint32_t(3)); });
Value l_81710 = ({ const Value t194127[] = {TX(10300)}; call(G.half2_3567, undefined, t194127, uint32_t(1)); });
(void)({ const Value t194128 = P14_81707; ({ const Value t194129[] = {l_81710, c2_81708}; invoke(t194128, NM(166), SITE(123411), t194129, uint32_t(2)); }); });
(void)({ const Value t194130 = P14_81707; ({ const Value t194131[] = {l_81710, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.5), TX(1414), Value(0.08)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t194130, NM(201), SITE(123412), t194131, uint32_t(4)); }); });
(void)({ const Value t194132 = P14_81707; ({ const Value t194133[] = {l_81710, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.16), TX(1414), Value(0.05)}), listed({Value(0.84), TX(1414), Value(0.05)}), listed({Value(1.0), TX(1414), Value(0.5)})})}; invoke(t194132, NM(1752), SITE(123413), t194133, uint32_t(4)); }); });
(void)({ const Value t194134 = P14_81707; ({ const Value t194135[] = {l_81710, Value(0.45), TX(1414), Value(0.55)}; invoke(t194134, NM(168), SITE(123414), t194135, uint32_t(4)); }); });
(void)({ const Value t194136 = P14_81707; ({ const Value t194137[] = {({ const Value t194138[] = {TX(10301)}; call(G.shut_3569, undefined, t194138, uint32_t(1)); }), TX(1436)}; invoke(t194136, NM(76), SITE(123415), t194137, uint32_t(2)); }); });
(void)({ const Value t194139 = P14_81707; ({ const Value t194140[] = {({ const Value t194141[] = {TX(10302)}; call(G.shut_3569, undefined, t194141, uint32_t(1)); }), TX(1414), Value(0.85)}; invoke(t194139, NM(76), SITE(123416), t194140, uint32_t(3)); }); });
(void)({ const Value t194142 = P14_81707; ({ const Value t194143[] = {({ const Value t194144[] = {TX(10303)}; call(G.half2_3567, undefined, t194144, uint32_t(1)); }), TX(1414)}; invoke(t194142, NM(166), SITE(123417), t194143, uint32_t(2)); }); });
{ double y_81715 = 36.0;
for (; (y_81715 < 66.0); (void)(y_81715 = (y_81715 + 2.6))) {
(void)({ const Value t194146 = P14_81707; ({ const Value t194147[] = {glue({TX(10304), ({ const Value t194148[] = {Value(y_81715)}; call(G.R_3563, undefined, t194148, uint32_t(1)); }), TX(10305)}), Value(0.5), listed({Value(58.0), Value(63.0), Value(66.0)}), Value(0.8)}; invoke(t194146, NM(168), SITE(123418), t194147, uint32_t(4)); }); });
} }
for (Walk t194149(listed({listed({TX(10306), Value(5.4), listed({Value(176.0), Value(134.0), Value(52.0)})}), listed({TX(10307), Value(4.4), TX(2447)})})); t194149.next();) { const Value t194150 = listOf(t194149.now()); Value d_81716 = element(t194150, 0.0); Value w_81717 = element(t194150, 1.0); Value q2_81718 = element(t194150, 2.0);
{
(void)({ const Value t194151 = P14_81707; ({ const Value t194152[] = {d_81716, add(w_81717, Value(0.5)), TX(1414), Value(0.7)}; invoke(t194151, NM(1753), SITE(123419), t194152, uint32_t(4)); }); });
(void)({ const Value t194153 = P14_81707; ({ const Value t194154[] = {d_81716, w_81717, q2_81718, Value(1.0)}; invoke(t194153, NM(1753), SITE(123420), t194154, uint32_t(4)); }); });
(void)({ const Value t194155 = P14_81707; ({ const Value t194156[] = {d_81716, Value((num(w_81717) * 0.25)), TX(1557), Value(0.45)}; invoke(t194155, NM(1753), SITE(123421), t194156, uint32_t(4)); }); });
}
}
(void)({ const Value t194157[] = {P14_81707, Value(30.0), Value(12.0)}; call(G.tread_3592, undefined, t194157, uint32_t(3)); });
(void)({ const Value t194158 = P14_81707; ({ const Value t194159[] = {TX(10308), Value(0.9), TX(2447), Value(0.9)}; invoke(t194158, NM(1753), SITE(123422), t194159, uint32_t(4)); }); });
(void)({ const Value t194160 = P14_81707; ({ const Value t194161[] = {({ const Value t194162[] = {TX(10309)}; call(G.shut_3569, undefined, t194162, uint32_t(1)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t194160, NM(76), SITE(123423), t194161, uint32_t(2)); }); });
(void)({ const Value t194163 = P14_81707; ({ const Value t194164[] = {({ const Value t194165[] = {Value(9.8), Value(30.0), Value(2.4)}; call(G.ov2_3571, undefined, t194165, uint32_t(3)); }), TX(2447)}; invoke(t194163, NM(76), SITE(123424), t194164, uint32_t(2)); }); });
Value g_81711 = ({ const Value t194166[] = {TX(10310)}; call(G.half2_3567, undefined, t194166, uint32_t(1)); });
(void)({ const Value t194167 = P14_81707; ({ const Value t194168[] = {g_81711}; invoke(t194167, NM(166), SITE(123425), t194168, uint32_t(1)); }); });
(void)({ const Value t194169 = P14_81707; ({ const Value t194170[] = {g_81711, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(1748), Value(0.8)}), listed({Value(0.5), TX(1748), Value(0.05)}), listed({Value(1.0), TX(1345), Value(0.8)})})}; invoke(t194169, NM(201), SITE(123426), t194170, uint32_t(4)); }); });
(void)({ const Value t194171 = P14_81707; ({ const Value t194172[] = {g_81711, Value(0.4), TX(2429), Value(0.8)}; invoke(t194171, NM(168), SITE(123427), t194172, uint32_t(4)); }); });
(void)({ const Value t194173 = P14_81707; ({ const Value t194174[] = {({ const Value t194175[] = {TX(10311)}; call(G.run4_3570, undefined, t194175, uint32_t(1)); }), Value(1.4), TX(1436), Value(1.0)}; invoke(t194173, NM(1753), SITE(123428), t194174, uint32_t(4)); }); });
Value n3_81712 = ({ const Value t194176[] = {TX(10312)}; call(G.half2_3567, undefined, t194176, uint32_t(1)); });
(void)({ const Value t194177 = P14_81707; ({ const Value t194178[] = {n3_81712}; invoke(t194177, NM(166), SITE(123429), t194178, uint32_t(1)); }); });
(void)({ const Value t194179 = P14_81707; ({ const Value t194180[] = {n3_81712, Value(70.0), Value(102.0), listed({listed({Value(0.0), TX(1748), Value(0.6)}), listed({Value(0.5), TX(1748), Value(0.05)}), listed({Value(1.0), TX(1345), Value(0.55)})})}; invoke(t194179, NM(201), SITE(123430), t194180, uint32_t(4)); }); });
(void)({ const Value t194181 = P14_81707; ({ const Value t194182[] = {n3_81712, Value((-22.0)), Value(22.0), listed({listed({Value(0.0), TX(1748), Value(0.7)}), listed({Value(0.2), TX(1748), Value(0.0)}), listed({Value(0.8), TX(1748), Value(0.0)}), listed({Value(1.0), TX(1748), Value(0.7)})})}; invoke(t194181, NM(1752), SITE(123431), t194182, uint32_t(4)); }); });
(void)({ const Value t194183 = P14_81707; ({ const Value t194184[] = {n3_81712, Value(0.45), TX(2429), Value(0.8)}; invoke(t194183, NM(168), SITE(123432), t194184, uint32_t(4)); }); });
Value m3_81713 = ({ const Value t194185[] = {TX(10313)}; call(G.half2_3567, undefined, t194185, uint32_t(1)); });
(void)({ const Value t194186 = P14_81707; ({ const Value t194187[] = {m3_81713, TX(1414)}; invoke(t194186, NM(166), SITE(123433), t194187, uint32_t(2)); }); });
(void)({ const Value t194188 = P14_81707; ({ const Value t194189[] = {({ const Value t194190[] = {TX(10314)}; call(G.half2_3567, undefined, t194190, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t194188, NM(166), SITE(123434), t194189, uint32_t(2)); }); });
(void)({ const Value t194191 = P14_81707; ({ const Value t194192[] = {TX(10315), Value(0.5), TX(1414), Value(0.9)}; invoke(t194191, NM(168), SITE(123435), t194192, uint32_t(4)); }); });
(void)({ const Value t194193 = P14_81707; ({ const Value t194194[] = {({ const Value t194195[] = {Value(9.2), Value(76.4), Value(2.7)}; call(G.ov2_3571, undefined, t194195, uint32_t(3)); }), listed({Value(60.0), Value(68.0), Value(73.0)})}; invoke(t194193, NM(76), SITE(123436), t194194, uint32_t(2)); }); });
(void)({ const Value t194196 = P14_81707; ({ const Value t194197[] = {TX(173), ({ const Value t194198[] = {Value(9.2), Value(76.4), Value(2.0)}; call(G.ov2_3571, undefined, t194198, uint32_t(3)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t194196, NM(225), SITE(123437), t194197, uint32_t(3)); }); });
(void)({ const Value t194199 = P14_81707; ({ const Value t194200[] = {TX(8301), ({ const Value t194201[] = {TX(10316)}; call(G.shut_3569, undefined, t194201, uint32_t(1)); }), listed({Value(186.0), Value(194.0), Value(198.0)})}; invoke(t194199, NM(225), SITE(123438), t194200, uint32_t(3)); }); });
Value s2_81714 = ({ const Value t194202[] = {TX(10317)}; call(G.half2_3567, undefined, t194202, uint32_t(1)); });
(void)({ const Value t194203 = P14_81707; ({ const Value t194204[] = {s2_81714, listed({Value(96.0), Value(112.0), Value(122.0)}), Value(0.55)}; invoke(t194203, NM(166), SITE(123439), t194204, uint32_t(3)); }); });
(void)({ const Value t194205 = P14_81707; ({ const Value t194206[] = {s2_81714, Value(99.0), Value(115.0), listed({listed({Value(0.0), TX(1414), Value(0.25)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t194205, NM(201), SITE(123440), t194206, uint32_t(4)); }); });
(void)({ const Value t194207 = P14_81707; ({ const Value t194208[] = {s2_81714, Value(0.4), TX(1414), Value(0.6)}; invoke(t194207, NM(168), SITE(123441), t194208, uint32_t(4)); }); });
(void)({ const Value t194209 = P14_81707; ({ const Value t194210[] = {TX(10318), Value(1.8), TX(1414), Value(1.0)}; invoke(t194209, NM(1753), SITE(123442), t194210, uint32_t(4)); }); });
(void)({ const Value t194211 = P14_81707; ({ const Value t194212[] = {({ const Value t194213[] = {TX(10319)}; call(G.shut_3569, undefined, t194213, uint32_t(1)); }), TX(1414)}; invoke(t194211, NM(76), SITE(123443), t194212, uint32_t(2)); }); });
(void)({ const Value t194214 = P14_81707; ({ const Value t194215[] = {({ const Value t194216[] = {TX(10319)}; call(G.shut_3569, undefined, t194216, uint32_t(1)); }), Value(102.0), Value(111.0), listed({listed({Value(0.0), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t194214, NM(1754), SITE(123444), t194215, uint32_t(4)); }); });
(void)({ const Value t194217 = P14_81707; ({ const Value t194218[] = {TX(1838), ({ const Value t194219[] = {TX(10320)}; call(G.shut_3569, undefined, t194219, uint32_t(1)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t194217, NM(225), SITE(123445), t194218, uint32_t(3)); }); });
return undefined;
}
// pane6 116968
Value w13982(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81836 = c[0]; Value frame5_81837 = c[1]; Value glass3_81838 = c[2]; Value y02_81839 = c[3]; Value y12_81840 = c[4]; Value t194905 = c[5]; if (t194905.undef()) t194905 = Value(array()); Value heads2_81841 = t194905; 
(void)({ const Value t194906 = P14_81836; ({ const Value t194907[] = {frame5_81837, TX(1414)}; invoke(t194906, NM(166), SITE(123679), t194907, uint32_t(2)); }); });
(void)({ const Value t194908 = P14_81836; ({ const Value t194909[] = {glass3_81838, y02_81839, y12_81840, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(36.0), Value(46.0), Value(53.0)})}), listed({Value(1.0), listed({Value(62.0), Value(77.0), Value(86.0)})})})}; invoke(t194908, NM(201), SITE(123680), t194909, uint32_t(4)); }); });
for (Walk t194910(heads2_81841); t194910.next();) { const Value t194911 = listOf(t194910.now()); Value x_81842 = element(t194911, 0.0); Value y_81843 = element(t194911, 1.0); Value w_81844 = element(t194911, 2.0); Value h4_81845 = element(t194911, 3.0);
(void)({ const Value t194912 = P14_81836; ({ const Value t194913[] = {({ const Value t194914[] = {x_81842, y_81843, w_81844, h4_81845, Value((Jmin(num(w_81844), num(h4_81845)) * 0.3))}; call(G.box7_3621, undefined, t194914, uint32_t(5)); }), TX(1414), Value(0.34)}; invoke(t194912, NM(76), SITE(123681), t194913, uint32_t(3)); }); });
}
return undefined;
}
// bonnet 117121
Value w13989(const Call& c) { (void)c;     Value P14_81891 = c[0]; 
(void)({ const Value t195130 = P14_81891; ({ const Value t195131[] = {TX(10477), Value((-20.0)), Value((-11.4)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.6), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t195130, NM(201), SITE(123763), t195131, uint32_t(4)); }); });
(void)({ const Value t195132 = P14_81891; ({ const Value t195133[] = {TX(10478), Value(0.9), TX(1414), Value(1.0)}; invoke(t195132, NM(168), SITE(123764), t195133, uint32_t(4)); }); });
(void)({ const Value t195134 = P14_81891; ({ const Value t195135[] = {TX(10479), Value(0.9), TX(1414), Value(1.0)}; invoke(t195134, NM(168), SITE(123765), t195135, uint32_t(4)); }); });
return undefined;
}
// mesh3 119914
Value f14110(double q2_82555, double x02_82556, double x12_82557, double y02_82558, double y12_82559, double w_82560, double h4_82561, Value c3_82562, double a2_82563, Value P14_82545) { 
Value p_82564 = TX(26);
double n3_82565 = (w_82560 / 2.0);
{ double i_82566 = 0.0; Box* x_82567 = box(Value(x02_82556));
for (bool t200026 = false;; t200026 = true) { if (t200026) { x_82567 = box(x_82567->v); (void)(x_82567->v = add(x_82567->v, Value((n3_82565 * 1.5))));
(i_82566 = (i_82566 + 1.0));
 } if (!less(x_82567->v, Value(x12_82557), 0)) break;
{ Box* y_82568 = box(Value((y02_82558 + (truthy(Jmod(i_82566, 2.0)) ? (h4_82561 / 2.0) : 0.0))));
for (bool t200027 = false;; t200027 = true) { if (t200027) { y_82568 = box(y_82568->v); (void)(y_82568->v = add(y_82568->v, Value(h4_82561)));
 } if (!less(y_82568->v, Value(y12_82559), 0)) break;
{
Value v_82569 = ({ const Value t200028 = listed({listed({Value(n3_82565), Value(0.0)}), listed({Value((n3_82565 / 2.0)), Value((h4_82561 / 2.0))}), listed({Value(((-n3_82565) / 2.0)), Value((h4_82561 / 2.0))}), listed({Value((-n3_82565)), Value(0.0)}), listed({Value(((-n3_82565) / 2.0)), Value(((-h4_82561) / 2.0))})}); ({ const Value t200029[] = {Value(function(w14111, "", 1, {Value(reinterpret_cast<uint64_t>(x_82567), 0), Value(reinterpret_cast<uint64_t>(y_82568), 0)}, 2))}; invoke(t200028, NM(41), SITE(125698), t200029, uint32_t(1)); }); });
(void)(p_82564 = ({ Value t200032 = p_82564; add(t200032, add(add(TX(1625), ({ const Value t200030 = v_82569; ({ const Value t200031[] = {TX(2426)}; invoke(t200030, NM(42), SITE(125699), t200031, uint32_t(1)); }); })), TX(190))); }));
}
} }
} }
(void)({ const Value t200033 = P14_82545; ({ const Value t200034[] = {p_82564, Value(q2_82555), c3_82562, Value(a2_82563)}; invoke(t200033, NM(1753), SITE(125700), t200034, uint32_t(4)); }); });
return undefined;
}
// F6 120348
Value f14129(double d_82702) { Globals& G = *now_; 
return ({ const Value t200709[] = {glue({TX(2443), Value((67.4 - d_82702)), TX(11614), Value((67.4 - d_82702)), TX(11615), Value((67.2 - d_82702)), TX(11616), Value((65.4 - d_82702)), TX(11617), Value((65.2 - d_82702)), TX(11618), Value((65.4 - d_82702)), TX(2442), Value((86.0 + d_82702)), TX(25), Value((65.6 - d_82702)), TX(190), Value((88.6 + d_82702)), TX(11619), Value((89.0 + d_82702)), TX(8369), Value((89.2 + d_82702)), TX(11620), Value((89.0 + d_82702)), TX(25), Value((82.6 + d_82702)), TX(190), Value((87.4 + d_82702)), TX(25), Value((83.6 + d_82702)), TX(11621), Value((83.7 + d_82702)), TX(10670), Value((84.3 + d_82702)), TX(8490), Value((84.4 + d_82702)), TX(2474), Value((84.4 + d_82702))})}; call(G.sym_3618, undefined, t200709, uint32_t(1)); });
}
// rear 120762
Value w14145(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82812 = c[0]; 
Value D9_82813 = ({ const Value t201403[] = {G.B38_3691}; call(G.sym_3618, undefined, t201403, uint32_t(1)); });
(void)({ const Value t201404 = P14_82812; ({ const Value t201405[] = {Value(64.0), Value(34.0), Value(16.4)}; invoke(t201404, NM(518), SITE(126233), t201405, uint32_t(3)); }); });
(void)({ const Value t201406[] = {P14_82812, Value(106.0), Value(14.0), Value(40.0)}; call(G.under5_3624, undefined, t201406, uint32_t(4)); });
for (Walk t201407(listed({Value((-11.0)), Value(11.0)})); t201407.next();) { Value x_82820 = t201407.now();
{
(void)({ const Value t201408 = P14_82812; ({ const Value t201409[] = {({ const Value t201410[] = {x_82820, Value(25.0), Value(7.0), Value(15.0), Value(3.0)}; call(G.box7_3621, undefined, t201410, uint32_t(5)); }), Value(17.0), Value(33.0), listed({listed({Value(0.0), listed({Value(52.0), Value(55.0), Value(57.0)})}), listed({Value(0.6), listed({Value(112.0), Value(116.0), Value(118.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(76.0)})})})}; invoke(t201408, NM(201), SITE(126234), t201409, uint32_t(4)); }); });
}
}
(void)({ const Value t201411 = P14_82812; ({ const Value t201412[] = {D9_82813}; invoke(t201411, NM(166), SITE(126235), t201412, uint32_t(1)); }); });
(void)({ const Value t201413[] = {P14_82812, D9_82813, Value(82.8), Value(30.0), Value(122.2)}; call(G.round11_3622, undefined, t201413, uint32_t(5)); });
(void)({ const Value t201414[] = {P14_82812, D9_82813, Value(62.0), Value(74.0), Value(84.0), TX(1345), Value(0.34)}; call(G.band4_3623, undefined, t201414, uint32_t(7)); });
(void)({ const Value t201415 = P14_82812; ({ const Value t201416[] = {TX(11777), Value(84.0), Value(110.0), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(0.6), TX(1406), Value(0.34)}), listed({Value(1.0), TX(1406), Value(0.1)})})}; invoke(t201415, NM(1754), SITE(126236), t201416, uint32_t(4)); }); });
(void)({ const Value t201417 = P14_82812; ({ const Value t201418[] = {TX(11778), Value(0.5), TX(1406), Value(0.5)}; invoke(t201417, NM(1753), SITE(126237), t201418, uint32_t(4)); }); });
(void)({ const Value t201419 = P14_82812; ({ const Value t201420[] = {TX(11779), listed({Value(34.0), Value(42.0), Value(47.0)})}; invoke(t201419, NM(76), SITE(126238), t201420, uint32_t(2)); }); });
(void)({ const Value t201421 = P14_82812; ({ const Value t201422[] = {TX(11780), Value(0.7), TX(1413), Value(0.95)}; invoke(t201421, NM(1753), SITE(126239), t201422, uint32_t(4)); }); });
Value K_82814 = TX(11781);
(void)({ const Value t201423 = P14_82812; ({ const Value t201424[] = {({ const Value t201425[] = {K_82814}; call(G.sym_3618, undefined, t201425, uint32_t(1)); }), Value(66.0), Value(109.0), listed({listed({Value(0.0), TX(1345), Value(0.34)}), listed({Value(0.4), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t201423, NM(201), SITE(126240), t201424, uint32_t(4)); }); });
(void)({ const Value t201426 = P14_82812; ({ const Value t201427[] = {({ const Value t201428[] = {K_82814}; call(G.sym_3618, undefined, t201428, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.8)}; invoke(t201426, NM(168), SITE(126241), t201427, uint32_t(4)); }); });
Value W8_82815 = ({ const Value t201429[] = {TX(11782)}; call(G.sym_3618, undefined, t201429, uint32_t(1)); }); Value V3_82816 = ({ const Value t201430[] = {TX(11783)}; call(G.sym_3618, undefined, t201430, uint32_t(1)); });
(void)({ const Value t201431[] = {P14_82812, W8_82815, V3_82816, Value(88.0), Value(107.0), listed({listed({Value(25.0), Value(92.0), Value(20.0), Value(8.0)})})}; call(G.pane6_3625, undefined, t201431, uint32_t(6)); });
(void)({ const Value t201432 = P14_82812; ({ const Value t201433[] = {W8_82815, Value(0.9), TX(1413), Value(0.95)}; invoke(t201432, NM(168), SITE(126242), t201433, uint32_t(4)); }); });
(void)({ const Value t201434 = P14_82812; ({ const Value t201435[] = {W8_82815, Value(0.25), TX(2429), Value(0.5)}; invoke(t201434, NM(168), SITE(126243), t201435, uint32_t(4)); }); });
for (Walk t201436(listed({Value((-10.0)), Value(10.0)})); t201436.next();) { Value x_82821 = t201436.now();
(void)({ const Value t201437 = P14_82812; ({ const Value t201438[] = {({ const Value t201439[] = {x_82821, Value(72.6), Value(14.0), Value(1.0), Value(0.3)}; call(G.box7_3621, undefined, t201439, uint32_t(5)); }), TX(1413), Value((less(x_82821, Value(0.0), 0) ? 0.9 : 0.0))}; invoke(t201437, NM(166), SITE(126244), t201438, uint32_t(3)); }); });
}
Value R3_82817 = TX(11784);
(void)({ const Value t201440 = P14_82812; ({ const Value t201441[] = {R3_82817, TX(1414)}; invoke(t201440, NM(166), SITE(126245), t201441, uint32_t(2)); }); });
(void)({ const Value t201442 = P14_82812; ({ const Value t201443[] = {R3_82817, Value(45.0), Value(58.0), listed({listed({Value(0.0), TX(1436), Value(0.55)}), listed({Value(0.6), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1414), Value(0.8)})})}; invoke(t201442, NM(201), SITE(126246), t201443, uint32_t(4)); }); });
(void)({ const Value t201444 = P14_82812; ({ const Value t201445[] = {R3_82817, Value(0.4), TX(2429), Value(0.7)}; invoke(t201444, NM(168), SITE(126247), t201445, uint32_t(4)); }); });
(void)({ const Value t201446 = P14_82812; ({ const Value t201447[] = {Value(0.0), Value(51.2), Value(45.0), Value(10.0)}; invoke(t201446, NM(547), SITE(126248), t201447, uint32_t(4)); }); });
(void)({ const Value t201448 = P14_82812; ({ const Value t201449[] = {({ const Value t201450[] = {Value(0.0), Value(43.0), Value(7.0), Value(3.0), Value(1.2)}; call(G.box7_3621, undefined, t201450, uint32_t(5)); }), TX(1413)}; invoke(t201448, NM(166), SITE(126249), t201449, uint32_t(2)); }); });
(void)({ const Value t201451 = P14_82812; ({ const Value t201452[] = {TX(2459), ({ const Value t201453[] = {Value(0.0), Value(43.0), Value(5.6), Value(2.0), Value(0.8)}; call(G.box7_3621, undefined, t201453, uint32_t(5)); })}; invoke(t201451, NM(225), SITE(126250), t201452, uint32_t(2)); }); });
Value L2_82818 = TX(11785);
(void)({ const Value t201454 = P14_82812; ({ const Value t201455[] = {L2_82818, TX(1413)}; invoke(t201454, NM(76), SITE(126251), t201455, uint32_t(2)); }); });
(void)({ const Value t201456 = P14_82812; ({ const Value t201457[] = {L2_82818, Value(0.4), TX(2429), Value(0.75)}; invoke(t201456, NM(1753), SITE(126252), t201457, uint32_t(4)); }); });
(void)({ const Value t201458 = P14_82812; ({ const Value t201459[] = {TX(23), TX(11786), listed({Value(164.0), Value(24.0), Value(24.0)})}; invoke(t201458, NM(225), SITE(126253), t201459, uint32_t(3)); }); });
(void)({ const Value t201460 = P14_82812; ({ const Value t201461[] = {TX(1838), TX(11787), listed({Value(226.0), Value(122.0), Value(40.0)})}; invoke(t201460, NM(225), SITE(126254), t201461, uint32_t(3)); }); });
(void)({ const Value t201462 = P14_82812; ({ const Value t201463[] = {({ const Value t201464[] = {Value(37.6), Value(57.8), Value(3.0)}; call(G.ell_3620, undefined, t201464, uint32_t(3)); }), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t201462, NM(76), SITE(126255), t201463, uint32_t(2)); }); });
(void)({ const Value t201465 = P14_82812; ({ const Value t201466[] = {({ const Value t201467[] = {Value(37.6), Value(57.8), Value(3.0)}; call(G.ell_3620, undefined, t201467, uint32_t(3)); }), Value(0.3), TX(2448), Value(0.8)}; invoke(t201465, NM(1753), SITE(126256), t201466, uint32_t(4)); }); });
(void)({ const Value t201468 = P14_82812; ({ const Value t201469[] = {({ const Value t201470[] = {Value(36.8), Value(58.8), Value(1.0), Value(0.7)}; call(G.ell_3620, undefined, t201470, uint32_t(4)); }), TX(1557), Value(0.4)}; invoke(t201468, NM(76), SITE(126257), t201469, uint32_t(3)); }); });
{ double x_82822 = 44.0;
for (; (x_82822 < 63.0); (void)(x_82822 = (x_82822 + 1.5))) {
(void)({ const Value t201472 = P14_82812; ({ const Value t201473[] = {glue({TX(1625), Value(x_82822), TX(11788), Value(x_82822), TX(11550)}), Value(0.18), TX(1414), Value(0.3)}; invoke(t201472, NM(1753), SITE(126258), t201473, uint32_t(4)); }); });
} }
Value U2_82819 = TX(11789);
(void)({ const Value t201474 = P14_82812; ({ const Value t201475[] = {U2_82819, TX(1413)}; invoke(t201474, NM(76), SITE(126259), t201475, uint32_t(2)); }); });
(void)({ const Value t201476 = P14_82812; ({ const Value t201477[] = {U2_82819, Value(49.0), Value(56.0), listed({listed({Value(0.0), TX(2429), Value(0.7)}), listed({Value(0.3), TX(2448), Value(0.5)}), listed({Value(0.6), TX(1557), Value(0.8)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t201476, NM(1754), SITE(126260), t201477, uint32_t(4)); }); });
(void)({ const Value t201478 = P14_82812; ({ const Value t201479[] = {U2_82819, Value(0.4), TX(2429), Value(0.7)}; invoke(t201478, NM(1753), SITE(126261), t201479, uint32_t(4)); }); });
(void)({ const Value t201480[] = {P14_82812, Value(27.6), Value(45.6), Value(60.0)}; call(G.horn_3693, undefined, t201480, uint32_t(4)); });
(void)({ const Value t201481 = P14_82812; ({ const Value t201482[] = {TX(11790), Value(28.0), Value(49.0), listed({listed({Value(0.0), TX(1748), Value(0.4)}), listed({Value(1.0), TX(1406), Value(0.0)})})}; invoke(t201481, NM(1754), SITE(126262), t201482, uint32_t(4)); }); });
for (Walk t201483(listed({Value((-11.0)), Value(11.0)})); t201483.next();) { Value x_82823 = t201483.now();
(void)({ const Value t201484 = P14_82812; ({ const Value t201485[] = {x_82823, Value(35.4), Value(4.4), Value(4.4), Value(true)}; invoke(t201484, NM(720), SITE(126263), t201485, uint32_t(5)); }); });
}
return undefined;
}
// draw 122778
Value w14210(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83295 = c[0]; 
(void)({ const Value t205180[] = {P14_83295, Value(1.4), Value(24.6)}; call(G.stalks_3581, undefined, t205180, uint32_t(3)); });
Value c2_83296 = listed({Value(40.0), Value(43.0), Value(47.0)});
for (Walk t205181(listed({Value((-1.0)), Value(1.0)})); t205181.next();) { Value k_83297 = t205181.now();
(void)({ const Value t205182[] = {P14_83295, listed({listed({Value((num(k_83297) * 4.0)), Value(0.4)}), listed({Value((num(k_83297) * 16.6)), Value(3.0)})}), Value(7.4), Value(4.6), c2_83296}; call(G.spoke2_3579, undefined, t205182, uint32_t(5)); });
}
(void)({ const Value t205183[] = {P14_83295, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(4.2), c2_83296}; call(G.spoke2_3579, undefined, t205183, uint32_t(5)); });
(void)({ const Value t205184[] = {P14_83295, Value(18.2), Value(3.0), listed({Value(34.0), Value(37.0), Value(40.0)})}; call(G.rim2_3578, undefined, t205184, uint32_t(4)); });
(void)({ const Value t205185 = P14_83295; ({ const Value t205186[] = {({ const Value t205187[] = {Value(0.0), Value(0.4), Value(6.6)}; call(G.ov2_3571, undefined, t205187, uint32_t(3)); }), Value((-6.4)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(83.0)})})})}; invoke(t205185, NM(201), SITE(127621), t205186, uint32_t(4)); }); });
(void)({ const Value t205188 = P14_83295; ({ const Value t205189[] = {({ const Value t205190[] = {Value(0.0), Value(0.4), Value(6.6)}; call(G.ov2_3571, undefined, t205190, uint32_t(3)); }), Value(0.35), TX(1414), Value(0.7)}; invoke(t205188, NM(168), SITE(127622), t205189, uint32_t(4)); }); });
{ double k_83298 = 0.0;
for (; (k_83298 < 6.0); (k_83298 = (k_83298 + 1.0))) {
(void)({ const Value t205192 = P14_83295; ({ const Value t205193[] = {({ const Value t205194[] = {Value((5.2 * std::cos((k_83298 * 1.047)))), Value((0.4 + (5.2 * std::sin((k_83298 * 1.047))))), Value(0.5)}; call(G.ov2_3571, undefined, t205194, uint32_t(3)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t205192, NM(166), SITE(127623), t205193, uint32_t(2)); }); });
} }
(void)({ const Value t205195 = P14_83295; ({ const Value t205196[] = {({ const Value t205197[] = {Value(0.0), Value(0.4), Value(3.6)}; call(G.ov2_3571, undefined, t205197, uint32_t(3)); }), TX(1414)}; invoke(t205195, NM(166), SITE(127624), t205196, uint32_t(2)); }); });
(void)({ const Value t205198 = P14_83295; ({ const Value t205199[] = {({ const Value t205200[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ov2_3571, undefined, t205200, uint32_t(3)); }), listed({Value(216.0), Value(178.0), Value(28.0)})}; invoke(t205198, NM(166), SITE(127625), t205199, uint32_t(2)); }); });
(void)({ const Value t205201 = P14_83295; ({ const Value t205202[] = {({ const Value t205203[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ov2_3571, undefined, t205203, uint32_t(3)); }), Value((-2.4)), Value(3.4), listed({listed({Value(0.0), TX(1414), Value(0.25)}), listed({Value(1.0), TX(1557), Value(0.25)})})}; invoke(t205201, NM(201), SITE(127626), t205202, uint32_t(4)); }); });
return undefined;
}
// function 124422
Value w14334(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_84006 = c.fn->held_()[0];  Value q2_84009 = c[0]; 
return Value(less(({ const Value t208141[] = {q2_84009, n3_84006}; call(G.dot2_3752, undefined, t208141, uint32_t(2)); }), Value(0.98), 0));
}
// function 124437
Value w14342(const Call& c) { (void)c;     Value v_84038 = c[0]; 
return Value((num(v_84038) / 2.0));
}
// air 124732
Value w14392(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_84244 = c[0]; 
Value w_84245 = get(self, NM(30), SITE(128703));
if (!truthy(get(q2_84244, NM(295), SITE(128704)))) {
return undefined;
}
(void)({ const Value t208485 = ({ Obj* t208484 = object(3); copyInto(t208484, get(q2_84244, NM(295), SITE(128705))); t208484->put(NM(2724), Value(false)); t208484->put(NM(1252), null); Value{t208484}; }); set(w_84245, NM(389), t208485, SITE(128706)); t208485; });
if (truthy(get(self, NM(3058), SITE(128707)))) {
(void)({ Value t208487 = get(get(self, NM(3058), SITE(128709)), NM(30), SITE(128710)); ({ const Value t208486 = get(w_84245, NM(389), SITE(128708)); set(t208487, NM(389), t208486, SITE(128711)); t208486; }); });
}
Value F6_84246 = get(q2_84244, NM(102), SITE(128712));
if (truthy(F6_84246)) {
{
Value air_84247 = Value(function(w14393, "air", 1, {F6_84246}, 2));
(void)({ const Value t208488 = air_84247; set(w_84245, NM(470), t208488, SITE(128713)); t208488; });
if (truthy(get(self, NM(3058), SITE(128714)))) {
(void)({ const Value t208489 = air_84247; set(get(get(self, NM(3058), SITE(128715)), NM(30), SITE(128716)), NM(470), t208489, SITE(128717)); t208489; });
}
}
}
return undefined;
}
// P14 126853
Value f14591(Value o_85383, Value L2_85378, double k__85379) { 
return ({ const Value t211503 = ({ const Value t211501 = L2_85378; ({ const Value t211502[] = {o_85383}; invoke(t211501, NM(237), SITE(131439), t211502, uint32_t(1)); }); }); ({ const Value t211504[] = {Value(function(w14592, "", 2, {Value(k__85379), L2_85378, o_85383}, 2))}; invoke(t211503, NM(41), SITE(131440), t211504, uint32_t(1)); }); });
}
// shine 126865
Value w14594(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_85391 = c[0]; Value r_85392 = c[1]; Value c2_85393 = c[2]; Value a2_85394 = c[3]; 
Value e_85395 = get(self, NM(783), SITE(131442)); double x_85396 = ({ Value t211512 = element(p_85391, 0.0); (num(t211512) - num(element(e_85395, 0.0))); }); double y_85397 = ({ Value t211513 = element(p_85391, 1.0); (num(t211513) - num(element(e_85395, 1.0))); }); double z_85398 = ({ Value t211514 = element(p_85391, 2.0); (num(t211514) - num(element(e_85395, 2.0))); }); double k_85399 = (1.0 - Jmin(0.12, (0.9 / ({ const double t211515 = Jhypot({x_85396, y_85397, z_85398}); truthy(t211515) ? t211515 : 1.0; }))));
(void)({ const Value t211516 = self; ({ const Value t211517[] = {listed({add(element(e_85395, 0.0), Value((x_85396 * k_85399))), add(element(e_85395, 1.0), Value((y_85397 * k_85399))), add(element(e_85395, 2.0), Value((z_85398 * k_85399)))}), Value((num(r_85392) * k_85399)), c2_85393, a2_85394}; invoke(t211516, NM(805), SITE(131443), t211517, uint32_t(4)); }); });
return undefined;
}
// function 127206
Value w14621(const Call& c) { Globals& G = *now_; (void)c;   const Value lit6_85511 = c.fn->held_()[0];  Value v2_85594 = c[0]; Value k_85595 = c[1]; 
return Value((num(({ const Value t212357[] = {Value((num(element(lit6_85511, k_85595)) / Jmax(0.04, num(v2_85594)))), Value(0.4), Value(2.5)}; call(G.clamp_25, undefined, t212357, uint32_t(3)); })) * 0.74));
}
// under_ 127447
Value w14643(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_85718 = c[0]; 
Value d_85719 = ({ const Value t212657 = self; Value t212656 = get(t212657, NM(2096), SITE(132507)); if (!truthy(t212656)) { t212656 = ({ Arr* t212658 = array(2); spread(t212658, G.LAMPS2_1529); t212658->push(Value(0.0)); Value{t212658}; }); set(t212657, NM(2096), t212656, SITE(132508)); } t212656; }); Value t_85720 = ({ const Value t212661 = get(self, NM(299), SITE(132509)); !truthy(t212661) ? t212661 : get(({ const Value t212659 = get(self, NM(30), SITE(132510)); ({ const Value t212660[] = {s2_85718}; invoke(t212659, NM(66), SITE(132511), t212660, uint32_t(1)); }); }), NM(1271), SITE(132512)); }); Value m3_85721 = ({ const Value t212663 = t_85720; !truthy(t212663) ? t212663 : ({ const Value t212662[] = {self}; call(G.gl2_3852, undefined, t212662, uint32_t(1)); }); });
if (truthy(m3_85721)) {
{
{ double i_85722 = 0.0;
for (; (i_85722 < 3.0); (i_85722 = (i_85722 + 1.0))) {
(void)({ double t212670 = i_85722; ({ const Value t212669 = ({ const Value t212665[] = {({ Value t212668 = ({ Value t212667 = ({ Value t212666 = element(m3_85721, i_85722); add(t212666, element(m3_85721, (4.0 + i_85722))); }); add(t212667, element(m3_85721, (8.0 + i_85722))); }); add(t212668, element(m3_85721, (12.0 + i_85722))); })}; call(G.clamp_25, undefined, t212665, uint32_t(1)); }); put(d_85719, Value(t212670), t212669); t212669; }); });
} }
(void)({ const double t212674 = ({ Value t212673 = ({ const Value t212671[] = {Value((num(s2_85718) - num(get(t_85720, NM(64), SITE(132513))))), Value((-1.0)), Value(15.0)}; call(G.ease_28, undefined, t212671, uint32_t(3)); }); (num(t212673) * (1.0 - num(({ const Value t212672[] = {Value((num(s2_85718) - num(get(t_85720, NM(65), SITE(132514))))), Value((-15.0)), Value(1.0)}; call(G.ease_28, undefined, t212672, uint32_t(3)); })))); }); put(d_85719, Value(3.0), Value(t212674)); t212674; });
}
} else {
{
{ double i_85723 = 0.0;
for (; (i_85723 < 3.0); (i_85723 = (i_85723 + 1.0))) {
(void)({ double t212678 = i_85723; ({ const Value t212677 = ({ Value t212676 = G.LAMPS2_1529; element(t212676, i_85723); }); put(d_85719, Value(t212678), t212677); t212677; }); });
} }
(void)({ const double t212679 = f1919(get(self, NM(30), SITE(132515)), s2_85718); put(d_85719, Value(3.0), Value(t212679)); t212679; });
}
}
return element(d_85719, 3.0);
}
// a2 127753
Value f14691(double f3_85949) { Globals& G = *now_; 
return ({ const Value t213085[] = {({ const Value t213086[] = {Value((-140.0)), Value(140.0), ({ const Value t213087[] = {Value(f3_85949)}; call(G.clamp13_3863, undefined, t213087, uint32_t(1)); })}; call(G.mix10_3864, undefined, t213086, uint32_t(3)); })}; call(G.rad_3865, undefined, t213085, uint32_t(1)); });
}
// mirror 128801
Value w14815(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_86624 = c[0]; 
const Value t214469 = self; needObject(t214469); Value P14_86625 = get(t214469, NM(614), SITE(134033)); Value O2_86626 = get(t214469, NM(3195), SITE(134034)); Value s2_86627 = get(t214469, NM(64), SITE(134035)); const Value t214470 = listOf(get(q2_86624, NM(6), SITE(134036))); Value u_86628 = element(t214470, 0.0); Value v_86629 = element(t214470, 1.0); const Value t214471 = listOf(get(q2_86624, NM(160), SITE(134037))); Value w_86630 = element(t214471, 0.0); Value h4_86631 = element(t214471, 1.0); Value col_86632 = ({ const Value t214472 = get(q2_86624, NM(156), SITE(134038)); truthy(t214472) ? t214472 : TX(1436); }); Value k_86633 = ({ const Value t214473 = get(q2_86624, NM(192), SITE(134039)); truthy(t214473) ? t214473 : Value(0.86); }); double e_86634 = (({ double t214474 = (1.0 - num(k_86633)); (t214474 * num(add(w_86630, h4_86631))); }) / 4.0); Value a2_86635 = ({ Value t214477 = ({ const Value t214475 = get(q2_86624, NM(361), SITE(134040)); truthy(t214475) ? t214475 : TX(242); }); f4410(t214477, w_86630, h4_86631, ({ const Value t214476 = get(q2_86624, NM(341), SITE(134041)); truthy(t214476) ? t214476 : Value(0.0); })); }); Value S37_86636 = Value(function(w14816, "S37", 1, {a2_86635, u_86628, v_86629, self}, 2));
if (truthy(get(q2_86624, NM(173), SITE(134042)))) {
{
Value t_86645 = ({ const Value t214478[] = {get(q2_86624, NM(173), SITE(134043))}; call(G.list2_3907, undefined, t214478, uint32_t(1)); }); double low9_86646 = num(add(({ const Value t214479 = global(NM(39), SITE(134044)); ({ Arr* t214480 = array(1); spread(t214480, ({ const Value t214481 = t_86645; ({ const Value t214482[] = {Value(function(w14818, "", 1, {}, 2))}; invoke(t214481, NM(41), SITE(134045), t214482, uint32_t(1)); }); })); const Value t214480r = invoke(t214479, NM(259), SITE(134046), t214480->a, uint32_t(t214480->n)); keep(t214480); t214480r; }); }), Value(2.3))); Value us_86647 = ({ const Value t214485 = ({ const Value t214483 = t_86645; ({ const Value t214484[] = {Value(function(w14819, "", 1, {Value(low9_86646)}, 2))}; invoke(t214483, NM(4), SITE(134047), t214484, uint32_t(1)); }); }); ({ const Value t214486[] = {Value(function(w14820, "", 1, {}, 2))}; invoke(t214485, NM(41), SITE(134048), t214486, uint32_t(1)); }); }); double b0_86648 = num(({ const Value t214487 = global(NM(39), SITE(134049)); ({ Arr* t214488 = array(1); spread(t214488, us_86647); const Value t214488r = invoke(t214487, NM(259), SITE(134050), t214488->a, uint32_t(t214488->n)); keep(t214488); t214488r; }); })); double b1_86649 = num(({ const Value t214489 = global(NM(39), SITE(134051)); ({ Arr* t214490 = array(1); spread(t214490, us_86647); const Value t214490r = invoke(t214489, NM(260), SITE(134052), t214490->a, uint32_t(t214490->n)); keep(t214490); t214490r; }); })); double n3_86650 = ((b1_86649 - b0_86648) * 0.36); Value m3_86651 = add(u_86628, Value((num(({ const Value t214491[] = {Value((-0.3)), Value(0.1), Value(Jmin(1.0, Jmax(0.0, ({ double t214493 = ({ double t214492 = (b0_86648 - num(u_86628)); (t214492 + (num(w_86630) * 0.7)); }); (t214493 / (num(w_86630) * 0.7)); }))))}; call(G.mix11_3906, undefined, t214491, uint32_t(3)); })) * num(w_86630)))); double y_86652 = (num(v_86629) - (num(h4_86631) * 0.2)); Value g_86653 = ({ const Value t214494 = self; ({ const Value t214495[] = {Value(((b0_86648 + b1_86649) / 2.0))}; invoke(t214494, NM(38), SITE(134053), t214495, uint32_t(1)); }); });
Value sink_86654 = Value(function(w14821, "sink", 1, {self}, 2)); Value f3_86655 = ({ const Value t214496 = self; ({ const Value t214497[] = {listed({listed({Value(b0_86648), ({ const Value t214498[] = {Value(b0_86648)}; call(sink_86654, undefined, t214498, uint32_t(1)); }), Value(true)}), listed({Value((num(m3_86651) - n3_86650)), Value(y_86652), Value(true)}), listed({add(m3_86651, Value(n3_86650)), Value(y_86652), Value(true)}), listed({Value(b1_86649), ({ const Value t214499[] = {Value(b1_86649)}; call(sink_86654, undefined, t214499, uint32_t(1)); }), Value(true)})})}; invoke(t214496, NM(584), SITE(134054), t214497, uint32_t(1)); }); });
(void)({ const Value t214500 = O2_86626; ({ const Value t214501[] = {f3_86655, ({ const Value t214502 = get(q2_86624, NM(979), SITE(134055)); truthy(t214502) ? t214502 : col_86632; })}; invoke(t214500, NM(166), SITE(134056), t214501, uint32_t(2)); }); });
(void)({ const Value t214503 = O2_86626; ({ const Value t214504[] = {f3_86655, Value((num(g_86653) - 1.0)), Value(y_86652), listed({listed({Value(0.0), TX(1414), Value(0.2)}), listed({Value(1.0), TX(1414), Value(0.5)})})}; invoke(t214503, NM(201), SITE(134057), t214504, uint32_t(4)); }); });
(void)({ const Value t214505 = O2_86626; ({ const Value t214506[] = {f3_86655, Value(0.35), TX(1414), Value(0.7)}; invoke(t214505, NM(168), SITE(134058), t214506, uint32_t(4)); }); });
}
}
Value shell5_86637 = ({ const Value t214507[] = {Value(0.0)}; call(S37_86636, undefined, t214507, uint32_t(1)); });
(void)({ const Value t214508 = O2_86626; ({ const Value t214509[] = {shell5_86637, col_86632}; invoke(t214508, NM(166), SITE(134059), t214509, uint32_t(2)); }); });
(void)({ const Value t214510 = O2_86626; ({ const Value t214511[] = {shell5_86637, Value((num(v_86629) - (num(h4_86631) / 2.0))), add(v_86629, Value((num(h4_86631) / 2.0))), listed({listed({Value(0.0), TX(1414), Value(0.45)}), listed({Value(0.55), TX(1414), Value(0.06)}), listed({Value(1.0), TX(1557), Value(0.16)})})}; invoke(t214510, NM(201), SITE(134060), t214511, uint32_t(4)); }); });
(void)({ const Value t214512 = O2_86626; ({ const Value t214513[] = {shell5_86637, Value(0.35), TX(1414), Value(0.8)}; invoke(t214512, NM(168), SITE(134061), t214513, uint32_t(4)); }); });
Value glass3_86638 = ({ const Value t214514[] = {Value(e_86634)}; call(S37_86636, undefined, t214514, uint32_t(1)); }); double lo_86639 = ((num(v_86629) - (num(h4_86631) / 2.0)) + e_86634); double hi_86640 = (num(add(v_86629, Value((num(h4_86631) / 2.0)))) - e_86634);
(void)({ const Value t214515 = O2_86626; ({ const Value t214516[] = {({ const Value t214517[] = {Value((e_86634 - 0.4))}; call(S37_86636, undefined, t214517, uint32_t(1)); }), TX(1414)}; invoke(t214515, NM(166), SITE(134062), t214516, uint32_t(2)); }); });
(void)({ const Value t214518 = O2_86626; ({ const Value t214519[] = {glass3_86638, Value(lo_86639), Value(hi_86640), listed({listed({Value(0.0), listed({Value(66.0), Value(72.0), Value(70.0)})}), listed({Value(0.4), listed({Value(104.0), Value(112.0), Value(108.0)})}), listed({Value(0.46), listed({Value(150.0), Value(160.0), Value(166.0)})}), listed({Value(1.0), listed({Value(172.0), Value(192.0), Value(210.0)})})})}; invoke(t214518, NM(201), SITE(134063), t214519, uint32_t(4)); }); });
Value c2_86641 = get(O2_86626, NM(110), SITE(134064));
(void)({ const Value t214520 = c2_86641; invoke(t214520, NM(54), SITE(134065), nullptr, uint32_t(0)); });
(void)({ const Value t214521 = c2_86641; ({ const Value t214522[] = {({ const Value t214523[] = {glass3_86638}; construct(global(NM(348), SITE(134066)), t214523, uint32_t(1)); })}; invoke(t214521, NM(262), SITE(134067), t214522, uint32_t(1)); }); });
(void)({ const Value t214524 = O2_86626; ({ const Value t214525[] = {({ const Value t214526 = self; ({ const Value t214527[] = {listed({listed({add(u_86628, Value((num(w_86630) * 0.02))), Value((lo_86639 - 1.0)), Value(true)}), listed({add(u_86628, Value((num(w_86630) * 0.17))), Value((num(v_86629) - (num(h4_86631) * 0.03))), Value(true)}), listed({add(u_86628, Value((num(w_86630) * 0.21))), Value((num(v_86629) - (num(h4_86631) * 0.03))), Value(true)}), listed({add(u_86628, Value((num(w_86630) * 0.6))), Value((lo_86639 - 1.0)), Value(true)})})}; invoke(t214526, NM(584), SITE(134068), t214527, uint32_t(1)); }); }), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t214524, NM(166), SITE(134069), t214525, uint32_t(3)); }); });
(void)({ const Value t214528 = O2_86626; ({ const Value t214529[] = {({ const Value t214530 = self; ({ const Value t214531[] = {listed({listed({Value((num(u_86628) - (num(w_86630) * 0.6))), Value((lo_86639 - 1.0)), Value(true)}), listed({Value((num(u_86628) - (num(w_86630) * 0.6))), add(v_86629, Value((num(h4_86631) * 0.24))), Value(true)}), listed({Value((num(u_86628) - (num(w_86630) * 0.3))), Value((num(v_86629) - (num(h4_86631) * 0.04))), Value(true)}), listed({Value((num(u_86628) - (num(w_86630) * 0.24))), Value((lo_86639 - 1.0)), Value(true)})})}; invoke(t214530, NM(584), SITE(134070), t214531, uint32_t(1)); }); }), ({ const Value t214532 = get(q2_86624, NM(3198), SITE(134071)); truthy(t214532) ? t214532 : TX(1436); })}; invoke(t214528, NM(166), SITE(134072), t214529, uint32_t(2)); }); });
(void)({ const Value t214533 = O2_86626; ({ const Value t214534[] = {({ const Value t214535 = self; ({ const Value t214536[] = {listed({listed({Value((num(u_86628) - (num(w_86630) * 0.6))), add(v_86629, Value((num(h4_86631) * 0.24))), Value(true)}), listed({Value((num(u_86628) - (num(w_86630) * 0.6))), add(v_86629, Value((num(h4_86631) * 0.6))), Value(true)}), listed({Value((num(u_86628) - (num(w_86630) * 0.46))), add(v_86629, Value((num(h4_86631) * 0.6))), Value(true)}), listed({Value((num(u_86628) - (num(w_86630) * 0.3))), Value((num(v_86629) - (num(h4_86631) * 0.04))), Value(true)})})}; invoke(t214535, NM(584), SITE(134073), t214536, uint32_t(1)); }); }), listed({Value(36.0), Value(42.0), Value(48.0)})}; invoke(t214533, NM(166), SITE(134074), t214534, uint32_t(2)); }); });
(void)({ const Value t214537 = c2_86641; invoke(t214537, NM(61), SITE(134075), nullptr, uint32_t(0)); });
(void)({ P14_86625; undefined; });
(void)({ s2_86627; undefined; });
return undefined;
}
// crank5 130038
Value w14893(const Call& c) { (void)c;     Value D9_86883 = c[0]; Value b_86884 = c[1]; Value h4_86885 = c[2]; Value x_86886 = c[3]; Value y_86887 = c[4]; Value t216029 = c[5]; if (t216029.undef()) t216029 = TX(2466); Value col_86888 = t216029; 
(void)({ const Value t216030 = D9_86883; ({ const Value t216031[] = {({ const Value t216032 = D9_86883; ({ const Value t216033[] = {b_86884, h4_86885, Value(2.4)}; invoke(t216032, NM(40), SITE(134781), t216033, uint32_t(3)); }); }), TX(2434), Value(1.0), Value(1.0)}; invoke(t216030, NM(166), SITE(134782), t216031, uint32_t(4)); }); });
(void)({ const Value t216034 = D9_86883; ({ const Value t216035[] = {({ const Value t216036 = D9_86883; ({ const Value t216037[] = {b_86884, h4_86885, Value(2.4)}; invoke(t216036, NM(40), SITE(134783), t216037, uint32_t(3)); }); }), Value(0.3), TX(2448), Value(0.8), Value(1.0)}; invoke(t216034, NM(313), SITE(134784), t216035, uint32_t(5)); }); });
(void)({ const Value t216038 = D9_86883; ({ const Value t216039[] = {listed({listed({b_86884, h4_86885}), listed({add(b_86884, x_86886), add(h4_86885, y_86887)})}), Value(1.7), col_86888, Value(1.0), Value(3.0)}; invoke(t216038, NM(168), SITE(134785), t216039, uint32_t(5)); }); });
(void)({ const Value t216040 = D9_86883; ({ const Value t216041[] = {({ const Value t216042 = D9_86883; ({ const Value t216043[] = {add(b_86884, x_86886), add(h4_86885, y_86887), Value(2.0)}; invoke(t216042, NM(40), SITE(134786), t216043, uint32_t(3)); }); }), TX(1414), Value(1.0), Value(6.0)}; invoke(t216040, NM(166), SITE(134787), t216041, uint32_t(4)); }); });
(void)({ const Value t216044 = D9_86883; ({ const Value t216045[] = {({ const Value t216046 = D9_86883; ({ const Value t216047[] = {add(b_86884, x_86886), add(h4_86885, y_86887), Value(2.0)}; invoke(t216046, NM(40), SITE(134788), t216047, uint32_t(3)); }); }), Value(0.3), TX(2448), Value(0.7), Value(6.0)}; invoke(t216044, NM(313), SITE(134789), t216045, uint32_t(5)); }); });
return undefined;
}
// door 130255
Value w14904(const Call& c) { Globals& G = *now_; (void)c;     Value D9_86920 = c[0]; 
(void)({ const Value t216277 = D9_86920; ({ const Value t216278[] = {TX(13028), Value(0.4), TX(1414), Value(0.7)}; invoke(t216277, NM(168), SITE(134898), t216278, uint32_t(4)); }); });
Value I2_86921 = TX(13271);
(void)({ const Value t216279 = D9_86920; ({ const Value t216280[] = {I2_86921, listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t216279, NM(166), SITE(134899), t216280, uint32_t(2)); }); });
{ double h4_86922 = 10.0;
for (; (h4_86922 < 40.0); (void)(h4_86922 = (h4_86922 + 2.4))) {
(void)({ const Value t216282 = D9_86920; ({ const Value t216283[] = {listed({listed({Value(5.0), Value(h4_86922)}), listed({Value(60.0), Value(h4_86922)})}), Value(0.3), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.45)}; invoke(t216282, NM(168), SITE(134900), t216283, uint32_t(4)); }); });
} }
(void)({ const Value t216284 = D9_86920; ({ const Value t216285[] = {I2_86921, Value(0.4), TX(1414), Value(0.8)}; invoke(t216284, NM(313), SITE(134901), t216285, uint32_t(4)); }); });
(void)({ const Value t216286 = D9_86920; ({ const Value t216287[] = {({ const Value t216288 = D9_86920; ({ const Value t216289[] = {Value(9.0), Value(9.6), Value(17.0), Value(11.4), Value(0.8)}; invoke(t216288, NM(212), SITE(134902), t216289, uint32_t(5)); }); }), TX(2466), Value(0.9), Value(1.2)}; invoke(t216286, NM(166), SITE(134903), t216287, uint32_t(4)); }); });
(void)({ const Value t216290 = D9_86920; ({ const Value t216291[] = {({ const Value t216292 = D9_86920; ({ const Value t216293[] = {Value(11.0), Value(15.0), Value(19.6), Value(20.6), Value(1.2)}; invoke(t216292, NM(212), SITE(134904), t216293, uint32_t(5)); }); }), TX(1413), Value(0.95), Value(1.0)}; invoke(t216290, NM(166), SITE(134905), t216291, uint32_t(4)); }); });
(void)({ const Value t216294 = D9_86920; ({ const Value t216295[] = {({ const Value t216296 = D9_86920; ({ const Value t216297[] = {Value(12.4), Value(16.4), Value(18.2), Value(19.4), Value(0.8)}; invoke(t216296, NM(212), SITE(134906), t216297, uint32_t(5)); }); }), TX(1414), Value(0.8), Value(1.0)}; invoke(t216294, NM(166), SITE(134907), t216295, uint32_t(4)); }); });
(void)({ const Value t216298 = D9_86920; ({ const Value t216299[] = {TX(13272), Value(1.0), TX(1413), Value(1.0), Value(2.4)}; invoke(t216298, NM(168), SITE(134908), t216299, uint32_t(5)); }); });
(void)({ const Value t216300 = D9_86920; ({ const Value t216301[] = {TX(13273), Value(3.0), listed({Value(16.0), Value(18.0), Value(19.0)}), Value(1.0), Value(5.0)}; invoke(t216300, NM(168), SITE(134909), t216301, uint32_t(5)); }); });
(void)({ const Value t216302 = D9_86920; ({ const Value t216303[] = {TX(13274), Value(0.5), listed({Value(104.0), Value(108.0), Value(111.0)}), Value(0.7), Value(5.0)}; invoke(t216302, NM(168), SITE(134910), t216303, uint32_t(5)); }); });
(void)({ const Value t216304[] = {D9_86920, Value(7.0), Value(27.0), Value(5.4)}; call(G.speaker4_3927, undefined, t216304, uint32_t(4)); });
(void)({ const Value t216305[] = {D9_86920, Value(21.0), Value(25.0), Value((-4.0)), Value(7.0)}; call(G.crank5_3928, undefined, t216305, uint32_t(5)); });
return undefined;
}
// hex9 130339
Value w14909(const Call& c) { (void)c;     Value s2_86936 = c[0]; 
Value q2_86937 = ({ const Value t216364 = regex(TX(12868), "i"); ({ const Value t216365[] = {({ const Value t216366 = s2_86936; truthy(t216366) ? t216366 : TX(26); })}; invoke(t216364, NM(3056), SITE(134956), t216365, uint32_t(1)); }); });
return (truthy(q2_86937) ? ({ const Value t216367 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t216368[] = {Value(function(w14910, "", 1, {q2_86937}, 2))}; invoke(t216367, NM(41), SITE(134957), t216368, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// function 130519
Value w14938(const Call& c) { (void)c;   const double u_87070 = num(c.fn->held_()[0]);  Value v_87071 = c[0]; 
return Value((num(v_87071) - u_87070));
}
// function 131006
Value w14974(const Call& c) { (void)c;     Value q2_87193 = c[0]; 
return Value(({ Value t217003 = get(q2_87193, NM(1117), SITE(135550)); less(t217003, get(q2_87193, NM(852), SITE(135551)), 3); }));
}
// rgb6 131452
Value w15022(const Call& c) { (void)c;     Value h4_87407 = c[0]; 
return ({ const Value t217382 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t217383[] = {Value(function(w15023, "", 1, {h4_87407}, 2))}; invoke(t217382, NM(41), SITE(135678), t217383, uint32_t(1)); }); });
}
// function 132260
Value w15072(const Call& c) { Globals& G = *now_; (void)c;   const double n3_87626 = num(c.fn->held_()[0]);  Value q2_87628 = c[0]; 
return ({ Value t218117 = G.SUITS2_4023; element(t218117, Jmod(num(add(Value(n3_87626), q2_87628)), 5.0)); });
}
// panelled 133268
Value w15126(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88136 = c[0]; Value ox_88137 = c[1]; Value y_88138 = c[2]; Value k_88139 = c[3]; 
Value q2_88140 = get(self, NM(830), SITE(137875)); Value up6_88141 = get(q2_88140, NM(616), SITE(137876)); double a2_88142 = ({ double t219887 = ({ Value t219886 = get(self, NM(3242), SITE(137877)); (num(t219886) * (truthy(up6_88141) ? 58.0 : 64.0)); }); (t219887 * G.D5_3978); }); double C1_88143 = std::cos(a2_88142); double S110_88144 = std::sin(a2_88142); Value hx7_88145 = add(ox_88137, Value((num(get(q2_88140, NM(1774), SITE(137878))) * num(k_88139)))); double hy2_88146 = (num(y_88138) - ((truthy(up6_88141) ? (num(get(q2_88140, NM(636), SITE(137879))) - 0.12) : (num(({ Value t219888 = get(q2_88140, NM(508), SITE(137880)); add(t219888, get(q2_88140, NM(636), SITE(137881))); })) / 2.0)) * num(k_88139))); double g_88147 = (1.0 + (0.05 * S110_88144));
Box* m3_88148 = box(undefined);
if (truthy(up6_88141)) {
{
double s2_88154 = (0.82 + (0.18 * C1_88143));
(void)(m3_88148->v = listed({Value((C1_88143 * s2_88154)), Value((S110_88144 * s2_88154)), Value((-S110_88144)), Value(C1_88143), Value(0.0), Value(0.0)}));
}
} else {
(void)(m3_88148->v = listed({Value(C1_88143), Value(0.0), Value(0.0), Value(g_88147), Value(0.0), Value(0.0)}));
}
(void)({ Value t219891 = m3_88148->v; ({ const double t219890 = ({ double t219889 = (num(hx7_88145) - (num(element(m3_88148->v, 0.0)) * num(hx7_88145))); (t219889 - (num(element(m3_88148->v, 2.0)) * hy2_88146)); }); put(t219891, Value(4.0), Value(t219890)); t219890; }); });
(void)({ Value t219894 = m3_88148->v; ({ const double t219893 = ({ double t219892 = (hy2_88146 - (num(element(m3_88148->v, 1.0)) * num(hx7_88145))); (t219892 - (num(element(m3_88148->v, 3.0)) * hy2_88146)); }); put(t219894, Value(5.0), Value(t219893)); t219893; }); });
Value T4_88149 = Value(function(w15127, "T4", 1, {ox_88137, k_88139, y_88138, Value(reinterpret_cast<uint64_t>(m3_88148), 0)}, 2)); Value l_88150 = ({ const Value t219895 = get(q2_88140, NM(168), SITE(137882)); ({ const Value t219896[] = {T4_88149}; invoke(t219895, NM(41), SITE(137883), t219896, uint32_t(1)); }); }); Value r_88151 = ({ const Value t219897 = get(q2_88140, NM(108), SITE(137884)); ({ const Value t219898[] = {T4_88149}; invoke(t219897, NM(41), SITE(137885), t219898, uint32_t(1)); }); });
(void)({ const Value t219899 = x_88136; invoke(t219899, NM(54), SITE(137886), nullptr, uint32_t(0)); });
(void)({ const Value t219900 = TX(72); set(x_88136, NM(138), t219900, SITE(137887)); t219900; });
if (less(get(self, NM(925), SITE(137888)), Value(0.0), 1)) {
{
double f3_88160 = Jpow(Jmin(1.0, (num(get(self, NM(925), SITE(137889))) / 0.5)), 2.0); double z_88161 = (1.0 - (0.86 * f3_88160));
(void)({ const Value t219901 = x_88136; ({ const Value t219902[] = {Value((((-0.12) * f3_88160) * num(k_88139))), Value(({ double t219903 = (num(add(y_88138, Value((0.03 * num(k_88139))))) * (1.0 - z_88161)); (t219903 + (((num(get(q2_88140, NM(508), SITE(137890))) * num(k_88139)) * f3_88160) * z_88161)); }))}; invoke(t219901, NM(165), SITE(137891), t219902, uint32_t(2)); }); });
(void)({ const Value t219904 = x_88136; ({ const Value t219905[] = {Value(1.0), Value(z_88161)}; invoke(t219904, NM(137), SITE(137892), t219905, uint32_t(2)); }); });
}
}
if ((!truthy(up6_88141) && (S110_88144 > 0.1))) {
{
Value n3_88162 = ({ const Value t219906 = get(q2_88140, NM(168), SITE(137893)); ({ const Value t219907[] = {Value(function(w15129, "", 1, {q2_88140}, 2))}; invoke(t219906, NM(480), SITE(137894), t219907, uint32_t(1)); }); }); Value e_88163 = (less(n3_88162, Value(0.0), 0) ? lengthOf(l_88150, SITE(137895)) : n3_88162); double w_88164 = ((0.12 * S110_88144) * num(k_88139)); double f3_88165 = ((0.045 * S110_88144) * num(k_88139));
(void)({ const Value t219908 = x_88136; invoke(t219908, NM(141), SITE(137896), nullptr, uint32_t(0)); });
{ double i_88171 = 0.0;
for (; less(Value(i_88171), e_88163, 0); (i_88171 = (i_88171 + 1.0))) {
(void)({ const Value t219910 = x_88136; ({ const Value t219911[] = {element(element(l_88150, i_88171), 0.0), element(element(l_88150, i_88171), 1.0)}; invoke(t219910, NM(147), SITE(137897), t219911, uint32_t(2)); }); });
} }
{ Value i_88172 = e_88163;
for (; truthy(({ const double t219913 = num(i_88172); i_88172 = Value((t219913 - 1.0)); t219913; })); ) {
(void)({ const Value t219914 = x_88136; ({ const Value t219915[] = {Value((num(element(element(l_88150, i_88172), 0.0)) - w_88164)), element(element(l_88150, i_88172), 1.0)}; invoke(t219914, NM(147), SITE(137898), t219915, uint32_t(2)); }); });
} }
(void)({ const Value t219916 = x_88136; invoke(t219916, NM(146), SITE(137899), nullptr, uint32_t(0)); });
(void)({ const Value t219918 = ({ const Value t219917 = get(self, NM(1002), SITE(137900)); truthy(t219917) ? t219917 : G.FILL2_3981; }); set(x_88136, NM(49), t219918, SITE(137901)); t219918; });
(void)({ const Value t219919 = x_88136; invoke(t219919, NM(143), SITE(137902), nullptr, uint32_t(0)); });
(void)({ const Value t219920 = TX(13316); set(x_88136, NM(49), t219920, SITE(137903)); t219920; });
(void)({ const Value t219921 = x_88136; invoke(t219921, NM(143), SITE(137904), nullptr, uint32_t(0)); });
(void)({ const Value t219923 = ({ const Value t219922 = self; invoke(t219922, NM(464), SITE(137905), nullptr, uint32_t(0)); }); set(x_88136, NM(140), t219923, SITE(137906)); t219923; });
(void)({ const double t219924 = 1.0; set(x_88136, NM(144), Value(t219924), SITE(137907)); t219924; });
(void)({ const Value t219925 = x_88136; invoke(t219925, NM(145), SITE(137908), nullptr, uint32_t(0)); });
if (less(e_88163, lengthOf(l_88150, SITE(137909)), 0)) {
{
(void)({ const Value t219926 = x_88136; invoke(t219926, NM(141), SITE(137910), nullptr, uint32_t(0)); });
{ double i_88173 = (num(e_88163) - 1.0);
for (; ({ double t219928 = i_88173; less(Value(t219928), lengthOf(l_88150, SITE(137911)), 0); }); (i_88173 = (i_88173 + 1.0))) {
(void)({ const Value t219929 = x_88136; ({ const Value t219930[] = {element(element(l_88150, i_88173), 0.0), element(element(l_88150, i_88173), 1.0)}; invoke(t219929, NM(147), SITE(137912), t219930, uint32_t(2)); }); });
} }
{ Value i_88174 = lengthOf(l_88150, SITE(137913));
for (; ({ double t219933 = ({ const double t219932 = num(i_88174); i_88174 = Value((t219932 - 1.0)); t219932; }); (t219933 > (num(e_88163) - 1.0)); }); ) {
(void)({ const Value t219934 = x_88136; ({ const Value t219935[] = {Value((num(element(element(l_88150, i_88174), 0.0)) - f3_88165)), element(element(l_88150, i_88174), 1.0)}; invoke(t219934, NM(147), SITE(137914), t219935, uint32_t(2)); }); });
} }
(void)({ const Value t219936 = x_88136; invoke(t219936, NM(146), SITE(137915), nullptr, uint32_t(0)); });
(void)({ const Value t219937 = TX(2543); set(x_88136, NM(49), t219937, SITE(137916)); t219937; });
(void)({ const Value t219938 = x_88136; invoke(t219938, NM(143), SITE(137917), nullptr, uint32_t(0)); });
(void)({ const Value t219939 = x_88136; invoke(t219939, NM(145), SITE(137918), nullptr, uint32_t(0)); });
}
}
Value lh_88166 = ({ const Value t219940[] = {get(q2_88140, NM(508), SITE(137919)), get(q2_88140, NM(636), SITE(137920)), Value(0.58)}; call(G.mix13_3984, undefined, t219940, uint32_t(3)); }); double li_88167 = Jmax(1.0, num(({ const Value t219941 = get(q2_88140, NM(168), SITE(137921)); ({ const Value t219942[] = {Value(function(w15130, "", 1, {lh_88166}, 2))}; invoke(t219941, NM(480), SITE(137922), t219942, uint32_t(1)); }); }))); Value lu_88168 = ({ const Value t219943[] = {Value(({ double t219946 = (num(lh_88166) - num(element(element(get(q2_88140, NM(168), SITE(137923)), (li_88167 - 1.0)), 1.0))); (t219946 / ({ const double t219945 = ({ Value t219944 = element(element(get(q2_88140, NM(168), SITE(137924)), li_88167), 1.0); (num(t219944) - num(element(element(get(q2_88140, NM(168), SITE(137925)), (li_88167 - 1.0)), 1.0))); }); truthy(t219945) ? t219945 : 1.0; })); }))}; call(G.clamp18_3983, undefined, t219943, uint32_t(1)); }); Value s2_88169 = listed({({ const Value t219947[] = {element(element(l_88150, (li_88167 - 1.0)), 0.0), element(element(l_88150, li_88167), 0.0), lu_88168}; call(G.mix13_3984, undefined, t219947, uint32_t(3)); }), ({ const Value t219948[] = {element(element(l_88150, (li_88167 - 1.0)), 1.0), element(element(l_88150, li_88167), 1.0), lu_88168}; call(G.mix13_3984, undefined, t219948, uint32_t(3)); })});
(void)({ const Value t219949 = TX(13317); set(x_88136, NM(49), t219949, SITE(137926)); t219949; });
(void)({ const Value t219950 = x_88136; ({ const Value t219951[] = {Value((num(element(s2_88169, 0.0)) - (w_88164 * 0.68))), Value(({ Value t219952 = element(s2_88169, 1.0); (num(t219952) - (0.045 * num(k_88139))); })), Value((w_88164 * 0.36)), Value((0.09 * num(k_88139)))}; invoke(t219950, NM(243), SITE(137927), t219951, uint32_t(4)); }); });
}
}
(void)({ const Value t219953 = x_88136; invoke(t219953, NM(54), SITE(137928), nullptr, uint32_t(0)); });
(void)f15128(x_88136, l_88150, r_88151);
(void)({ const Value t219954 = x_88136; invoke(t219954, NM(262), SITE(137929), nullptr, uint32_t(0)); });
(void)({ const Value t219955 = x_88136; ({ Arr* t219956 = array(1); spread(t219956, m3_88148->v); const Value t219956r = invoke(t219955, NM(1477), SITE(137930), t219956->a, uint32_t(t219956->n)); keep(t219956); t219956r; }); });
Value o_88153 = ({ Obj* t219957 = object(3); copyInto(t219957, get(self, NM(2192), SITE(137931))); t219957->put(NM(1084), Value(false)); t219957->put(NM(1070), Value(0.0)); Value{t219957}; });
(void)f1587(x_88136, get(self, NM(92), SITE(137932)), ox_88137, y_88138, k_88139, o_88153);
(void)({ const Value t219958 = x_88136; invoke(t219958, NM(61), SITE(137933), nullptr, uint32_t(0)); });
(void)f15128(x_88136, l_88150, r_88151);
(void)({ const Value t219959 = glue({TX(13318), Value((0.2 * S110_88144)), TX(76)}); set(x_88136, NM(49), t219959, SITE(137934)); t219959; });
(void)({ const Value t219960 = x_88136; invoke(t219960, NM(143), SITE(137935), nullptr, uint32_t(0)); });
(void)({ const Value t219962 = ({ const Value t219961 = self; invoke(t219961, NM(464), SITE(137936), nullptr, uint32_t(0)); }); set(x_88136, NM(140), t219962, SITE(137937)); t219962; });
(void)({ const double t219963 = 1.2; set(x_88136, NM(144), Value(t219963), SITE(137938)); t219963; });
(void)({ const Value t219964 = x_88136; invoke(t219964, NM(145), SITE(137939), nullptr, uint32_t(0)); });
(void)({ const Value t219965 = x_88136; invoke(t219965, NM(61), SITE(137940), nullptr, uint32_t(0)); });
return undefined;
}
// function 133353
Value w15134(const Call& c) { (void)c;   const Value x_88176 = c.fn->held_()[0]; const Value P14_88184 = c.fn->held_()[1]; const Value k_88179 = c.fn->held_()[2]; const Value hx7_88189 = c.fn->held_()[3]; const double C1_88187 = num(c.fn->held_()[4]); const double S110_88188 = num(c.fn->held_()[5]); const double hy2_88190 = num(c.fn->held_()[6]);  Value p_88202 = c[0]; Value i_88203 = c[1]; 
return ({ const Value t220038 = x_88176; ({ Arr* t220039 = array(1); spread(t220039, f15132(p_88202, 0.0, P14_88184, k_88179, hx7_88189, C1_88187, S110_88188, hy2_88190)); const Value t220039r = invoke(t220038, NM(147), SITE(137995), t220039->a, uint32_t(t220039->n)); keep(t220039); t220039r; }); });
}
// rand 133718
Value w15159(const Call& c) { (void)c;     Value n3_88362 = c[0]; 
double s2_88363 = (std::sin(((num(n3_88362) * 127.1) + 11.7)) * 43758.5453);
return Value((s2_88363 - std::floor(s2_88363)));
}
// constructor 133729
Value w15162(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t220535 = ({ Obj* t220534 = object(1); copyInto(t220534, G.REST2_4067); Value{t220534}; }); set(self, NM(584), t220535, SITE(138393)); t220535; });
(void)({ const double t220536 = (-1.0); set(self, NM(104), Value(t220536), SITE(138394)); t220536; });
(void)({ const Value t220537 = TX(26); set(self, NM(9), t220537, SITE(138395)); t220537; });
(void)({ const Value t220538 = null; set(self, NM(489), t220538, SITE(138396)); t220538; });
(void)({ const Value t220540 = ({ const Value t220539[] = {Value(340.0)}; construct(global(NM(490), SITE(138397)), t220539, uint32_t(1)); }); set(self, NM(498), t220540, SITE(138398)); t220540; });
(void)({ const bool t220541 = false; set(self, NM(459), Value(t220541), SITE(138399)); t220541; });
(void)({ const Value t220542 = Value(array()); set(self, NM(3303), t220542, SITE(138400)); t220542; });
(void)({ const double t220543 = 0.0; set(self, NM(1187), Value(t220543), SITE(138401)); t220543; });
(void)({ const double t220544 = 0.0; set(self, NM(1103), Value(t220544), SITE(138402)); t220544; });
(void)({ const Value t220545 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(86), t220545, SITE(138403)); t220545; });
return self;
}
// pace 133863
Value w15171(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88410 = c[0]; Value v_88411 = c[1]; 
Value m3_88412 = get(self, NM(200), SITE(138616));
if (truthy(m3_88412)) {
{
(void)({ const bool t220727 = true; set(self, NM(3305), Value(t220727), SITE(138617)); t220727; });
(void)({ const Value t220728 = x_88410; set(m3_88412, NM(0), t220728, SITE(138618)); t220728; });
(void)({ const Value t220729 = v_88411; set(m3_88412, NM(2400), t220729, SITE(138619)); t220729; });
(void)({ const double t220731 = ({ const double t220730 = 0.0; set(m3_88412, NM(30), Value(t220730), SITE(138620)); t220730; }); set(m3_88412, NM(3306), Value(t220731), SITE(138621)); t220731; });
}
}
return undefined;
}
// end 135419
Value w15333(const Call& c) { (void)c; const Value self = c.fn->held_()[11];  Box* id_89222 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* on13_89228 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* way2_89230 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dx_89225 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* W8_89229 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* vx_89226 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value beside4_89234 = c.fn->held_()[6]; const Value settle3_89238 = c.fn->held_()[7]; Box* land_89231 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value at14_89232 = c.fn->held_()[9]; const Value side7_89233 = c.fn->held_()[10];  Value keep4_89252 = c[0]; 
(void)(id_89222->v = null);
if (!truthy(on13_89228->v)) {
return undefined;
}
(void)(on13_89228->v = Value(false));
double d_89253 = num((truthy(({ const Value t222953 = ({ const Value t222950 = keep4_89252; !truthy(t222950) ? t222950 : way2_89230->v; }); !truthy(t222953) ? t222953 : Value((({ double t222951 = std::fabs(num(dx_89225->v)); (t222951 > (num(W8_89229->v) * 0.28)); }) || ((std::fabs(num(vx_89226->v)) > 0.35) && (({ Value t222952 = vx_89226->v; (num(t222952) * num(dx_89225->v)); }) > 0.0)))); })) ? way2_89230->v : Value(0.0))); Value to_89254 = (truthy(d_89253) ? ({ const Value t222954[] = {Value(d_89253)}; call(beside4_89234, undefined, t222954, uint32_t(1)); }) : Value((-1.0))); double ms_89255 = (equal(({ Value t222956; t222956 = ({ const Value t222957 = get(self, NM(3339), SITE(140796)); const Value t222958 = get(t222957, NM(2262), SITE(140797)); if (t222958.none()) goto L222955; call(t222958, t222957, nullptr, uint32_t(0)); }); L222955: t222956; }), Value(false)) ? 0.0 : 200.0);
(void)f15330((((-d_89253) * num(W8_89229->v)) * 1.08), ms_89255, at14_89232);
Value f3_89256 = Value(function(w15334, "f3", 0, {Value(d_89253), to_89254, side7_89233, at14_89232, self}, 2));
(void)(land_89231->v = made(SHAPE(2125), {f3_89256, ({ const Value t222959[] = {settle3_89238, Value(ms_89255)}; call(global(NM(1011), SITE(140798)), undefined, t222959, uint32_t(2)); })}));
return undefined;
}
// F6 136645
Value f15467(Value type_89646, double f3_89647, Value c2_89629) { 
Value b2_89648 = ({ const Value t224646 = c2_89629; invoke(t224646, NM(3453), SITE(142478), nullptr, uint32_t(0)); });
(void)({ const Value t224647 = type_89646; set(b2_89648, NM(68), t224647, SITE(142479)); t224647; });
(void)({ const double t224648 = f3_89647; set(get(b2_89648, NM(3454), SITE(142480)), NM(475), Value(t224648), SITE(142481)); t224648; });
return b2_89648;
}
// function 136886
Value w15510(const Call& c) { Globals& G = *now_; (void)c;     Value e_89743 = c[0]; 
return Value(({ double t225089 = ({ double t225087 = ({ Value t225084 = ({ Value t225082 = ({ const Value t225079[] = {e_89743, TX(2006), TX(6108)}; call(G.at11_4146, undefined, t225079, uint32_t(3)); }); add(t225082, Value(({ double t225081 = (0.4 * num(({ const Value t225080[] = {e_89743, TX(6111), TX(6107)}; call(G.at11_4146, undefined, t225080, uint32_t(3)); }))); (t225081 * num(get(e_89743, NM(1599), SITE(142830)))); }))); }); (num(t225084) * num(({ Value t225083 = get(e_89743, NM(300), SITE(142831)); add(t225083, Value((0.7 * num(get(e_89743, NM(3473), SITE(142832)))))); }))); }); (t225087 * num(({ const Value t225085 = e_89743; ({ const Value t225086[] = {Value(102.0), Value(172.0), Value(8.0)}; invoke(t225085, NM(374), SITE(142833), t225086, uint32_t(3)); }); }))); }); (t225089 * num(({ const Value t225088[] = {get(e_89743, NM(84), SITE(142834)), Value(9.0), Value(14.0)}; call(G.up3_4144, undefined, t225088, uint32_t(3)); }))); }));
}
// function 137060
Value w15671(const Call& c) { Globals& G = *now_; (void)c;     Value e_89904 = c[0]; 
return Value(({ double t226249 = ({ double t226247 = ({ Value t226245 = ({ const Value t226242 = e_89904; ({ const Value t226243[] = {Value(202.0), Value(268.0), Value(8.0)}; invoke(t226242, NM(374), SITE(143377), t226243, uint32_t(3)); }); }); (num(t226245) * num(({ Value t226244 = get(e_89904, NM(300), SITE(143378)); add(t226244, Value((0.5 * num(get(e_89904, NM(3473), SITE(143379)))))); }))); }); (t226247 * num(({ const Value t226246[] = {get(e_89904, NM(84), SITE(143380)), Value(14.0), Value(18.0)}; call(G.up3_4144, undefined, t226246, uint32_t(3)); }))); }); (t226249 * num(({ const Value t226248[] = {e_89904, TX(6108), TX(6107), TX(6111)}; call(G.at11_4146, undefined, t226248, uint32_t(4)); }))); }));
}
// cue 138025
Value w15948(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_90437 = c[0]; Value dB_90438 = c[1]; Value radio3_90439 = c[2]; 
return ({ const Value t228666 = self; ({ const Value t228667[] = {k_90437, Value(0.0), dB_90438, made(SHAPE(2183), {radio3_90439, Value(1.0)})}; invoke(t228666, NM(3430), SITE(145199), t228667, uint32_t(4)); }); });
}
// function 139793
Value w16157(const Call& c) { (void)c;     Value a2_91226 = c[0]; 
return listed({a2_91226, get(a2_91226, NM(0), SITE(147728))});
}
// function 140446
Value w16197(const Call& c) { (void)c;   const Value x_91493 = c.fn->held_()[0]; const Value a3_91523 = c.fn->held_()[1]; const double y2_91524 = num(c.fn->held_()[2]); const Value k_91495 = c.fn->held_()[3]; const double shake_91502 = num(c.fn->held_()[4]);   
(void)({ const Value t232142 = x_91493; invoke(t232142, NM(141), SITE(148363), nullptr, uint32_t(0)); });
(void)({ const Value t232143 = x_91493; ({ const Value t232144[] = {a3_91523, Value((y2_91524 - (0.12 * num(k_91495))))}; invoke(t232143, NM(148), SITE(148364), t232144, uint32_t(2)); }); });
(void)({ const Value t232145 = x_91493; ({ const Value t232146[] = {add(a3_91523, Value(shake_91502)), Value((-9.0))}; invoke(t232145, NM(147), SITE(148365), t232146, uint32_t(2)); }); });
return undefined;
}
// function 140781
Value w16213(const Call& c) { (void)c;   const Value d_91646 = c.fn->held_()[0];  Value p_91648 = c[0]; 
return Value(less(p_91648, d_91646, 3));
}
// site 140880
Value w16226(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t232708 = c[0]; if (t232708.undef()) t232708 = null; Value id_91676 = t232708; 
if (equal(({ const Value t232709 = get(self, NM(3582), SITE(148825)); !t232709.none() ? t232709 : null; }), id_91676)) {
return undefined;
}
(void)({ const Value t232710 = id_91676; set(self, NM(3582), t232710, SITE(148826)); t232710; });
(void)({ const Value t232711 = null; set(self, NM(101), t232711, SITE(148827)); t232711; });
return undefined;
}
// say5 141743
Value w16325(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value send2_92247 = c.fn->held_()[0];  Value k_92259 = c[0]; Value x_92260 = c[1]; Value t234028 = c[2]; if (t234028.undef()) t234028 = Value(0.0); Value near13_92261 = t234028; 
Value w_92262 = element(get(self, NM(1939), SITE(150083)), k_92259);
if (((equal(w_92262, ({ 0.0; undefined; })) || less(Value(std::fabs((num(w_92262) - num(x_92260)))), near13_92261, 1)) || (equal(x_92260, Value(0.0)) && !equal(w_92262, Value(0.0))))) {
{
(void)({ const Value t234029 = x_92260; put(get(self, NM(1939), SITE(150084)), k_92259, t234029); t234029; });
(void)({ const Value t234030[] = {k_92259, x_92260}; call(send2_92247, undefined, t234030, uint32_t(2)); });
}
}
return undefined;
}
// function 142680
Value w16424(const Call& c) { (void)c;     Value q2_92617 = c[0]; 
return ({ const Value t235292[] = {q2_92617, Value(900.0)}; call(global(NM(1011), SITE(151683)), undefined, t235292, uint32_t(2)); });
}
// ease12 142709
Value w16427(const Call& c) { (void)c;     Value a2_92624 = c[0]; Value b_92625 = c[1]; Value x_92626 = c[2]; 
double u_92627 = Jmax(0.0, Jmin(1.0, ({ double t235309 = (num(x_92626) - num(a2_92624)); (t235309 / (num(b_92625) - num(a2_92624))); })));
return Value(((u_92627 * u_92627) * (3.0 - (2.0 * u_92627))));
}
// function 143960
Value w16522(const Call& c) { Globals& G = *now_; (void)c;   const Value i_92880 = c.fn->held_()[0];  Value f3_92881 = c[0]; 
return Value((((!equal(f3_92881, TX(3002)) && !truthy(({ const Value t236033 = ({ const Value t236032 = get(element(G.FAULTS_4360, f3_92881), NM(929), SITE(152258)); truthy(t236032) ? t236032 : Value(array()); }); ({ const Value t236034[] = {({ const Value t236035[] = {i_92880, f3_92881}; call(G.whose_4361, undefined, t236035, uint32_t(2)); })}; invoke(t236033, NM(249), SITE(152259), t236034, uint32_t(1)); }); }))) && !truthy(({ const Value t236039 = get(element(G.FAULTS_4360, f3_92881), NM(267), SITE(152260)); !truthy(t236039) ? t236039 : Value(!truthy(({ const Value t236036 = get(element(G.FAULTS_4360, f3_92881), NM(267), SITE(152261)); ({ const Value t236037[] = {({ const Value t236038[] = {i_92880, f3_92881}; call(G.whose_4361, undefined, t236038, uint32_t(2)); })}; invoke(t236036, NM(249), SITE(152262), t236037, uint32_t(1)); }); }))); }))) && !(equal(get(element(G.FAULTS_4360, f3_92881), NM(1736), SITE(152263)), TX(2596)) && !truthy(get(element(G.CARS4_4344, i_92880), NM(1844), SITE(152264))))));
}
// title 144689
Value w16678(const Call& c) { (void)c;      
return TX(13949);
}
// function 144845
Value w16722(const Call& c) { Globals& G = *now_; (void)c;     Value x_93158 = c[0]; 
return Value(equal(get(({ Value t236560 = G.FAULTS_4360; element(t236560, get(x_93158, NM(166), SITE(152667))); }), NM(1678), SITE(152668)), TX(2185)));
}
// place5 146578
Value w16848(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93502 = c[0]; 
for (Walk t237833(listed({TX(3331), TX(3113), TX(13917)})); t237833.next();) { Value c2_93503 = t237833.now();
{
Value l_93504 = f4676(s2_93502, c2_93503); Value k_93505 = ({ const Value t237834 = l_93504; ({ const Value t237835[] = {Value(function(w16849, "", 1, {}, 2))}; invoke(t237834, NM(480), SITE(153658), t237835, uint32_t(1)); }); });
if (less(k_93505, Value(0.0), 3)) {
return glue({({ const Value t237836[] = {add(k_93505, Value(1.0))}; call(G.nth_4531, undefined, t237836, uint32_t(1)); }), TX(3237), get(element(G.CLASSES_4370, c2_93503), NM(18), SITE(153659))});
}
}
}
return TX(26);
}
// cond 146636
Value w16859(const Call& c) { (void)c;     Value v_93520 = c[0]; 
return (less(v_93520, Value(0.0), 2) ? TX(4569) : (less(v_93520, Value(15.0), 0) ? TX(14205) : (less(v_93520, Value(38.0), 0) ? TX(14206) : (less(v_93520, Value(60.0), 0) ? TX(14207) : (less(v_93520, Value(82.0), 0) ? TX(2630) : TX(4567))))));
}
// function 146738
Value w16906(const Call& c) { Globals& G = *now_; (void)c;     Value k_93634 = c[0]; 
return ({ const Value t238415[] = {element(({ const Value t238416 = G.ROADDO_4456; ({ const Value t238417[] = {Value(function(w16907, "", 1, {k_93634}, 2))}; invoke(t238416, NM(332), SITE(154320), t238417, uint32_t(1)); }); }), 1.0)}; call(G.low6_4398, undefined, t238415, uint32_t(1)); });
}
// function 146738
Value w16907(const Call& c) { (void)c;   const Value k_93634 = c.fn->held_()[0];  Value d_93635 = c[0]; 
return Value(equal(element(d_93635, 0.0), k_93634));
}
// function 146783
Value w16954(const Call& c) { (void)c;   const Value s2_93668 = c.fn->held_()[0]; const Value c2_93671 = c.fn->held_()[1];  Value m3_93712 = c[0]; 
return ({ const Value t238824 = listed({TX(2726), TX(2730), TX(2732)}); ({ const Value t238825[] = {Value(function(w16955, "", 1, {s2_93668, c2_93671, m3_93712}, 2))}; invoke(t238824, NM(41), SITE(154711), t238825, uint32_t(1)); }); });
}
// people 146815
Value w16980(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93758 = c[0]; 
return made(SHAPE(2378), {TX(3390), TX(14559), TX(26), G.SCREENS_4553, ({ const Value t239001 = ({ const Value t238999 = global(NM(2), SITE(154915)); ({ const Value t239000[] = {G.RIVALS_4387}; invoke(t238999, NM(3), SITE(154916), t239000, uint32_t(1)); }); }); ({ const Value t239002[] = {Value(function(w16981, "", 1, {s2_93758}, 2))}; invoke(t239001, NM(41), SITE(154917), t239002, uint32_t(1)); }); })});
}
// function 147088
Value w17037(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t239437 = self; ({ const Value t239438[] = {Value(0.0)}; invoke(t239437, NM(2527), SITE(155483), t239438, uint32_t(1)); }); });
}
// function 148225
Value w17148(const Call& c) { (void)c;   const Value c2_94190 = c.fn->held_()[0];  Value p_94191 = c[0]; 
(void)({ const Value t240202 = p_94191; ({ const Value t240203[] = {Value(0.235), Value(0.29), Value(0.012), ((Jmod(num(get(c2_94190, NM(104), SITE(156308))), 2.4) < 1.8) ? TX(6646) : TX(6647)), Value(0.0)}; invoke(t240202, NM(94), SITE(156309), t240203, uint32_t(5)); }); });
double u_94192 = Jmod(num(get(c2_94190, NM(104), SITE(156310))), 21.0);
if ((u_94192 < 5.0)) {
{
(void)({ const Value t240204 = p_94191; ({ const Value t240205[] = {Value((0.105 + 0.03)), Value(0.1), Value(0.012), Value(0.055), TX(14687), Value(0.0)}; invoke(t240204, NM(108), SITE(156311), t240205, uint32_t(6)); }); });
}
}
if ((u_94192 < 9.0)) {
{ double n3_94193 = 0.0;
for (; (n3_94193 < 3.0); (n3_94193 = (n3_94193 + 1.0))) {
{
Value f3_94194 = ({ Value t240207 = get(c2_94190, NM(104), SITE(156312)); f47(t240207, 0.4, n3_94193, Value(3.0), undefined); });
(void)({ const Value t240208 = p_94191; ({ const Value t240209[] = {Value((0.14 + (0.02 * std::sin(({ double t240210 = (num(get(c2_94190, NM(104), SITE(156313))) * 2.0); (t240210 + n3_94193); }))))), Value((0.16 + (num(f3_94194) * 0.32))), Value((0.03 + (num(f3_94194) * 0.05))), listed({Value(240.0), Value(244.0), Value(246.0)}), Value((0.3 * (1.0 - num(f3_94194))))}; invoke(t240208, NM(288), SITE(156314), t240209, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// function 148775
Value w17256(const Call& c) { Globals& G = *now_; (void)c;   const Value t_94372 = c.fn->held_()[0]; const Value f3_94374 = c.fn->held_()[1]; const Value d_94375 = c.fn->held_()[2]; const Value s2_94373 = c.fn->held_()[3]; const double ear_94377 = num(c.fn->held_()[4]);  Value p2_94381 = c[0]; 
return ({ const Value t240670[] = {p2_94381, t_94372, f3_94374, d_94375, get(s2_94373, NM(616), SITE(156654)), Value(ear_94377)}; call(G.face3_4663, undefined, t240670, uint32_t(6)); });
}
// function 149427
Value w17335(const Call& c) { Globals& G = *now_; (void)c;   const Value t_94622 = c.fn->held_()[0]; const Value x_94620 = c.fn->held_()[1]; const Value a2_94621 = c.fn->held_()[2];  Value p_94623 = c[0]; 
double y_94624 = (1.42 + (0.24 * std::sin((num(t_94622) * 7.0))));
(void)({ const Value t241195[] = {p_94623, listed({x_94620, Value((G.BEAM2_4644 - 0.24))}), listed({a2_94621, Value(y_94624)})}; call(G.chain_1362, undefined, t241195, uint32_t(3)); });
(void)({ const Value t241196[] = {p_94623, listed({a2_94621, Value(y_94624)}), listed({add(a2_94621, Value(0.02)), Value((0.62 + (0.05 * std::sin((num(t_94622) * 7.0)))))})}; call(G.chain_1362, undefined, t241196, uint32_t(3)); });
return undefined;
}
// state 149651
Value w17410(const Call& c) { Globals& G = *now_; (void)c;      
return G.state3_4758;
}
// function 150882
Value w17546(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95022 = c[0]; 
Value q2_95023 = get(get(get(c2_95022, NM(614), SITE(157963)), NM(6), SITE(157964)), NM(3753), SITE(157965));
if (!truthy(q2_95023)) {
return undefined;
}
(void)({ const Value t242396 = get(c2_95022, NM(584), SITE(157966)); ({ const Value t242397[] = {({ const Value t242398 = c2_95022; ({ const Value t242399[] = {add(get(q2_95023, NM(0), SITE(157967)), Value(1.28))}; invoke(t242398, NM(90), SITE(157968), t242399, uint32_t(1)); }); }), Value(({ Value t242401 = get(get(c2_95022, NM(2101), SITE(157969)), NM(67), SITE(157970)); (num(t242401) - ({ double t242400 = (G.HIGH7_4729 - 0.02); (t242400 * num(get(get(c2_95022, NM(2101), SITE(157971)), NM(117), SITE(157972)))); })); })), Value(function(w17547, "", 1, {c2_95022}, 2))}; invoke(t242396, NM(6), SITE(157973), t242397, uint32_t(3)); }); });
return undefined;
}
// function 150999
Value w17555(const Call& c) { (void)c;     const Value t242470 = listOf(c[0]); Value t_95048 = element(t242470, 0.0); Value q2_95049 = element(t242470, 2.0); 
return listed({t_95048, TX(4084), q2_95049});
}
// function 151384
Value w17631(const Call& c) { (void)c;     Value p4_95233 = c[0]; 
return ({ const Value t243087 = p4_95233; ({ const Value t243088[] = {Value((-0.14)), Value(0.0), Value(0.28), Value(0.03), TX(3739)}; invoke(t243087, NM(108), SITE(158397), t243088, uint32_t(5)); }); });
}
// play 151710
Value w17701(const Call& c) { Globals& G = *now_; (void)c;   const Value d_95439 = c.fn->held_()[0];  Value c2_95440 = c[0]; 
return ({ const Value t243599 = made(SHAPE(849), {G.seizes_6350, G.folds2_6351, G.cooks_6354, G.leaves3_6356}); const Value t243600 = element(t243599, get(d_95439, NM(117), SITE(158705))); ({ const Value t243601[] = {c2_95440, d_95439}; call(t243600, t243599, t243601, uint32_t(2)); }); });
}
// at 153308
Value w17814(const Call& c) { (void)c;   const double stop2_95731 = num(c.fn->held_()[0]); const Value P14_95725 = c.fn->held_()[1]; const Value w_95730 = c.fn->held_()[2]; const Value r_95727 = c.fn->held_()[3]; const Value G15_95726 = c.fn->held_()[4]; const Value a2_95728 = c.fn->held_()[5]; const Value c2_95724 = c.fn->held_()[6]; const double v_95729 = num(c.fn->held_()[7]);  Value t_95735 = c[0]; 
double back4_95736 = ((({ double t244103 = Jmin((stop2_95731 - 0.5), (num(get(P14_95725, NM(272), SITE(159059))) - 0.9)); (t244103 - num(get(P14_95725, NM(426), SITE(159060)))); }) / 1.9) + 1.9); Value m3_95737 = ({ const Value t244104 = w_95730; ({ const Value t244105[] = {t_95735}; invoke(t244104, NM(6), SITE(159061), t244105, uint32_t(1)); }); }); double x_95738 = (less(t_95735, Value(back4_95736), 0) ? Jmin(num(f17813(t_95735, a2_95728, v_95729)), stop2_95731) : Jmin(stop2_95731, ((num(get(m3_95737, NM(0), SITE(159062))) - 0.1) - num(r_95727)))); bool gone2_95739 = less(t_95735, Value((num(get(w_95730, NM(104), SITE(159063))) - 0.1)), 1);
if ((({ Value t244106 = get(m3_95737, NM(93), SITE(159064)); !equal(t244106, ({ 0.0; undefined; })); }) && less(t_95735, Value(back4_95736), 1))) {
{
(void)({ const double t244107 = (-1.0); set(m3_95737, NM(96), Value(t244107), SITE(159065)); t244107; });
(void)({ const double t244108 = 1.0; set(m3_95737, NM(619), Value(t244108), SITE(159066)); t244108; });
(void)({ const Value t244109 = made(SHAPE(597), {listed({Value(0.42), Value((-0.55))}), listed({Value(0.36), Value((-0.6))}), Value(0.4)}); set(m3_95737, NM(614), t244109, SITE(159067)); t244109; });
}
}
return made(SHAPE(2425), {m3_95737, (gone2_95739 ? Value(array()) : listed({Value(function(w17815, "", 1, {Value(x_95738), r_95727, G15_95726, a2_95728, c2_95724}, 2))}))});
}
// function 153499
Value w17871(const Call& c) { Globals& G = *now_; (void)c;   const Value t_95904 = c.fn->held_()[0]; const Value t0_95902 = c.fn->held_()[1]; const bool shut3_95906 = truthy(c.fn->held_()[2]);  Value p2_95908 = c[0]; 
return ({ const Value t244569[] = {p2_95908, made(SHAPE(2482), {Value((less(t_95904, Value((num(t0_95902) - 0.5)), 1) && !shut3_95906)), Value((less(t_95904, add(t0_95902, Value(1.0)), 1) ? 1.0 : 0.0))})}; call(G.torquecase_1390, undefined, t244569, uint32_t(2)); });
}
// function 153550
Value w17886(const Call& c) { Globals& G = *now_; (void)c;     Value k_95950 = c[0]; 
return Value(equal(element(element(G.STORIES3_4862, k_95950), 0.0), TX(2730)));
}
// settle 154521
Value w18015(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value g_96267 = ({ const Value t245839 = get(self, NM(484), SITE(160638)); truthy(t245839) ? t245839 : made(SHAPE(2492), {Value(1.0), Value(({ const double t245837 = (num(get(get(self, NM(1326), SITE(160639)), NM(30), SITE(160640))) / 2.0); truthy(t245837) ? t245837 : 0.0; })), Value(({ const double t245838 = (num(get(get(self, NM(1326), SITE(160641)), NM(167), SITE(160642))) / 2.0); truthy(t245838) ? t245838 : 0.0; }))}); });
if (truthy(get(get(self, NM(1326), SITE(160643)), NM(30), SITE(160644)))) {
(void)({ const Value t245840 = global(NM(2), SITE(160645)); ({ const Value t245841[] = {get(self, NM(1326), SITE(160646)), made(SHAPE(2498), {get(g_96267, NM(88), SITE(160647)), get(g_96267, NM(0), SITE(160648)), get(g_96267, NM(33), SITE(160649)), Value(true)})}; invoke(t245840, NM(406), SITE(160650), t245841, uint32_t(2)); }); });
}
return undefined;
}
// tap 154558
Value w18026(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* X_96284 = box(c[0]); Value Y_96285 = c[1]; 
if (truthy(({ Value t245929; t245929 = ({ const Value t245930 = get(self, NM(150), SITE(160740)); if (t245930.none()) goto L245928; get(t245930, NM(2066), SITE(160741)); }); L245928: t245929; }))) {
(void)(X_96284->v = Value(({ Value t245931 = get(get(self, NM(2101), SITE(160742)), NM(30), SITE(160743)); (num(t245931) - num(X_96284->v)); })));
}
if (truthy(({ const Value t245932 = self; invoke(t245932, NM(1617), SITE(160744), nullptr, uint32_t(0)); }))) {
return TX(15179);
}
if (truthy(({ Value t245934; t245934 = ({ const Value t245935 = get(self, NM(2015), SITE(160745)); if (t245935.none()) goto L245933; get(t245935, NM(1904), SITE(160746)); }); L245933: t245934; }))) {
{
(void)({ const Value t245936 = null; set(self, NM(2015), t245936, SITE(160747)); t245936; });
return TX(15179);
}
}
if (truthy(get(self, NM(484), SITE(160748)))) {
{
(void)({ const Value t245937 = self; invoke(t245937, NM(513), SITE(160749), nullptr, uint32_t(0)); });
return TX(652);
}
}
double m3_96286 = Jmax(16.0, (0.3 * num(get(get(self, NM(2101), SITE(160750)), NM(117), SITE(160751))))); Value near13_96287 = element(({ const Value t245943 = ({ const Value t245941 = ({ const Value t245939 = ({ const Value t245938 = self; invoke(t245938, NM(1344), SITE(160752), nullptr, uint32_t(0)); }); ({ const Value t245940[] = {Value(function(w18027, "", 1, {Value(reinterpret_cast<uint64_t>(X_96284), 0), Y_96285}, 2))}; invoke(t245939, NM(41), SITE(160753), t245940, uint32_t(1)); }); }); ({ const Value t245942[] = {Value(function(w18028, "", 1, {Value(m3_96286)}, 2))}; invoke(t245941, NM(4), SITE(160754), t245942, uint32_t(1)); }); }); ({ const Value t245944[] = {Value(function(w18029, "", 2, {}, 2))}; invoke(t245943, NM(21), SITE(160755), t245944, uint32_t(1)); }); }), 0.0);
if (!truthy(near13_96287)) {
return null;
}
return ({ const Value t245945 = self; ({ const Value t245946[] = {element(near13_96287, 1.0)}; invoke(t245945, NM(855), SITE(160756), t245946, uint32_t(1)); }); });
}
// function 154863
Value w18075(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double w_96475 = num(c.fn->held_()[0]);  Value p3_96478 = c[0]; 
(void)({ const Value t246568 = p3_96478; ({ const Value t246569[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value(std::fabs(w_96475))}), listed({Value(0.02), Value((std::fabs(w_96475) + 0.02))}), listed({Value(0.0), Value((std::fabs(w_96475) - 0.04))})}), ({ const Value t246573 = ({ Value t246571; t246571 = ({ const Value t246572 = get(get(get(self, NM(910), SITE(161392)), NM(1127), SITE(161393)), NM(70), SITE(161394)); if (t246572.none()) goto L246570; get(t246572, NM(1889), SITE(161395)); }); L246570: t246571; }); truthy(t246573) ? t246573 : TX(3756); })}; invoke(t246568, NM(584), SITE(161396), t246569, uint32_t(2)); }); });
return undefined;
}
// at14 157002
double f18397(double a2_97526, double y2_97527, double vx_97518, double hz_97519, double H6_97514) { 
return (vx_97518 + (((a2_97526 - vx_97518) * (y2_97527 - hz_97519)) / (H6_97514 - hz_97519)));
}
// bar3 157472
Value f18463(double v0_97878, double v1_97879, double W8_97880, Value col_97881, Value x_97852, Value k_97833, Value x02_97853, Value x12_97855, Value y02_97854, Value y12_97856) { 
(void)({ const Value t250132 = col_97881; set(x_97852, NM(140), t250132, SITE(164110)); t250132; });
(void)({ const double t250133 = (W8_97880 * num(k_97833)); set(x_97852, NM(144), Value(t250133), SITE(164111)); t250133; });
(void)({ const Value t250134 = x_97852; invoke(t250134, NM(141), SITE(164112), nullptr, uint32_t(0)); });
(void)({ const Value t250135 = x_97852; ({ Arr* t250136 = array(1); spread(t250136, f18462(v0_97878, x02_97853, x12_97855, y02_97854, y12_97856)); const Value t250136r = invoke(t250135, NM(148), SITE(164113), t250136->a, uint32_t(t250136->n)); keep(t250136); t250136r; }); });
(void)({ const Value t250137 = x_97852; ({ Arr* t250138 = array(1); spread(t250138, f18462(v1_97879, x02_97853, x12_97855, y02_97854, y12_97856)); const Value t250138r = invoke(t250137, NM(147), SITE(164114), t250138->a, uint32_t(t250138->n)); keep(t250138); t250138r; }); });
(void)({ const Value t250139 = x_97852; invoke(t250139, NM(145), SITE(164115), nullptr, uint32_t(0)); });
return undefined;
}
// function 157519
Value w18474(const Call& c) { (void)c;   const Value keep4_97892 = c.fn->held_()[0];  Value q2_97901 = c[0]; 
return ({ const Value t250163 = keep4_97892; ({ const Value t250164[] = {q2_97901}; invoke(t250163, NM(10), SITE(164126), t250164, uint32_t(1)); }); });
}
// function 157602
Value w18477(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t250185 = null; set(self, NM(67), t250185, SITE(164145)); t250185; });
(void)({ const bool t250186 = true; set(self, NM(1254), Value(t250186), SITE(164146)); t250186; });
return undefined;
}
// function 158299
Value w18568(const Call& c) { Globals& G = *now_; (void)c;     Value p3_98288 = c[0]; 
(void)({ const Value t251216 = p3_98288; ({ const Value t251217[] = {Value(0.016), Value((-0.0045)), Value(0.1), Value(0.009), TX(15708), G.INK20_5073, Value(0.001), Value(0.0014)}; invoke(t251216, NM(108), SITE(164899), t251217, uint32_t(8)); }); });
(void)({ const Value t251218 = p3_98288; ({ const Value t251219[] = {listed({listed({Value(0.018), Value((-0.0045))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.018), Value(0.0045)})}), TX(15556), G.INK20_5073, Value(0.0012)}; invoke(t251218, NM(584), SITE(164900), t251219, uint32_t(4)); }); });
(void)({ const Value t251220 = p3_98288; ({ const Value t251221[] = {listed({listed({Value(0.006), Value((-0.0015))}), listed({Value(0.0), Value(0.0)}), listed({Value(0.006), Value(0.0015)})}), TX(15709), Value(0.0)}; invoke(t251220, NM(584), SITE(164901), t251221, uint32_t(3)); }); });
return undefined;
}
// function 158401
Value w18586(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_98374 = c.fn->held_()[0];  Value p2_98375 = c[0]; 
return ({ const Value t251323[] = {p2_98375, made(SHAPE(568), {c2_98374})}; call(G.mug_1371, undefined, t251323, uint32_t(2)); });
}
// function 158804
Value w18642(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_98560 = c.fn->held_()[0];  Value p2_98570 = c[0]; 
(void)({ const Value t251886[] = {p2_98570}; call(G.bench_1367, undefined, t251886, uint32_t(1)); });
(void)({ const Value t251887 = p2_98570; ({ const Value t251888[] = {Value(0.5), Value(0.88), Value(function(w18643, "", 1, {q2_98560}, 2)), Value(0.0), Value(0.72)}; invoke(t251887, NM(410), SITE(165165), t251888, uint32_t(5)); }); });
(void)({ const Value t251889 = p2_98570; ({ const Value t251890[] = {Value(1.2), Value(0.88), Value(function(w18644, "", 1, {}, 2))}; invoke(t251889, NM(410), SITE(165166), t251890, uint32_t(3)); }); });
return undefined;
}
// function 159154
Value w18700(const Call& c) { (void)c;     Value p2_98727 = c[0]; 
(void)({ const Value t252265 = p2_98727; ({ const Value t252266[] = {TX(15855), TX(6534), Value(0.0)}; invoke(t252265, NM(766), SITE(165324), t252266, uint32_t(3)); }); });
{ double i_98728 = 0.0;
for (; (i_98728 < 7.0); (i_98728 = (i_98728 + 1.0))) {
(void)({ const Value t252268 = p2_98727; ({ const Value t252269[] = {listed({listed({Value(((-0.13) + (i_98728 * 0.043))), Value((-0.02))}), listed({Value(((-0.12) + (i_98728 * 0.043))), Value(0.028)})}), TX(15854), Value(0.009)}; invoke(t252268, NM(168), SITE(165325), t252269, uint32_t(3)); }); });
} }
return undefined;
}
// function 159414
Value w18746(const Call& c) { Globals& G = *now_; (void)c;     Value p2_98843 = c[0]; 
return ({ const Value t252665[] = {p2_98843, made(SHAPE(568), {TX(3575)})}; call(G.mug_1371, undefined, t252665, uint32_t(2)); });
}
// function 159428
Value w18750(const Call& c) { Globals& G = *now_; (void)c;     Value p2_98848 = c[0]; 
{ double i_98849 = 0.0;
for (; (i_98849 < 2.0); (i_98849 = (i_98849 + 1.0))) {
(void)({ const Value t252682 = p2_98848; ({ const Value t252683[] = {Value((-0.05)), Value((0.008 * i_98849)), Value(0.1), Value(0.01), TX(15926), G.INK21_5095, Value(0.0), Value(0.004)}; invoke(t252682, NM(108), SITE(165461), t252683, uint32_t(8)); }); });
} }
return undefined;
}
// put 159639
Value w18785(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_98930 = c[0]; 
(void)({ const Value t252928 = get(self, NM(212), SITE(165558)); ({ const Value t252929[] = {TX(4460), get(d_98930, NM(60), SITE(165559))}; invoke(t252928, NM(2249), SITE(165560), t252929, uint32_t(2)); }); });
if (({ Value t252933 = ({ Value t252931; t252931 = ({ const Value t252932 = get(self, NM(766), SITE(165561)); if (t252932.none()) goto L252930; get(t252932, NM(179), SITE(165562)); }); L252930: t252931; }); equal(t252933, get(d_98930, NM(179), SITE(165563))); })) {
return undefined;
}
Value E2_98931 = ({ const Value t252938 = ({ const Value t252934 = G.SHOW2_5129; const Value t252935 = element(t252934, ({ const Value t252936[] = {d_98930}; call(G.pick5_5130, undefined, t252936, uint32_t(1)); })); ({ const Value t252937[] = {d_98930}; call(t252935, t252934, t252937, uint32_t(1)); }); }); set(self, NM(405), t252938, SITE(165564)); t252938; }); Value P14_98932 = made(SHAPE(2601), {add(get(E2_98931, NM(65), SITE(165565)), Value(0.5)), ({ const Value t252940 = ({ const Value t252939 = get(E2_98931, NM(2017), SITE(165566)); truthy(t252939) ? t252939 : Value(array()); }); ({ const Value t252941[] = {Value(function(w18786, "", 1, {}, 2))}; invoke(t252940, NM(41), SITE(165567), t252941, uint32_t(1)); }); }), ({ const Value t252942 = get(E2_98931, NM(527), SITE(165568)); truthy(t252942) ? t252942 : Value(array()); }), listed({listed({Value(0.0), ({ const Value t252943 = get(E2_98931, NM(889), SITE(165569)); truthy(t252943) ? t252943 : TX(2726); })})})});
(void)({ const Value t252948 = ({ Arr* t252944 = array(1); spread(t252944, ({ const Value t252945[] = {({ const Value t252946 = get(P14_98932, NM(2017), SITE(165570)); ({ const Value t252947[] = {Value(function(w18787, "", 1, {}, 2))}; invoke(t252946, NM(41), SITE(165571), t252947, uint32_t(1)); }); })}; construct(global(NM(433), SITE(165572)), t252945, uint32_t(1)); })); Value{t252944}; }); set(self, NM(1821), t252948, SITE(165573)); t252948; });
(void)({ const Value t252949 = self; ({ const Value t252950[] = {d_98930, P14_98932, Value(true)}; invoke(t252949, NM(1169), SITE(165574), t252950, uint32_t(3)); }); });
return undefined;
}
// facts 160183
Value w18887(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_99137 = c[0]; 
return glue({TX(16065), ({ const Value t253753 = ({ const Value t253751 = l_99137; ({ const Value t253752[] = {Value(function(w18888, "", 1, {}, 2))}; invoke(t253751, NM(41), SITE(166480), t253752, uint32_t(1)); }); }); ({ const Value t253754[] = {TX(26)}; invoke(t253753, NM(42), SITE(166481), t253754, uint32_t(1)); }); }), TX(4426)});
}
// rivalData 160683
Value w19014(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_5175, NM(2237), SITE(167303));
}
// f2 160752
Value w19020(const Call& c) { (void)c;     Value v_99382 = c[0]; Value t254581 = c[1]; if (t254581.undef()) t254581 = Value(3.0); Value d_99383 = t254581; 
return (looseEqual(v_99382, null) ? TX(26) : ({ const Value t254582 = v_99382; ({ const Value t254583[] = {d_99383}; invoke(t254582, NM(157), SITE(167333), t254583, uint32_t(1)); }); }));
}
// function 161331
Value w19077(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t255005 = G.host3_5156; ({ const Value t255006[] = {TX(2576), made(SHAPE(993), {Value(6.0), Value(0.0)})}; invoke(t255005, NM(2207), SITE(167685), t255006, uint32_t(2)); }); });
}
// open8 162321
Value w19296(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t256117 = get(G.S36_5175, NM(2230), SITE(168722)); !truthy(t256117) ? t256117 : Value(!truthy(get(({ const Value t256116[] = {TX(4400)}; call(G.__5148, undefined, t256116, uint32_t(1)); }), NM(931), SITE(168723)))); });
}
// hint2 162462
Value w19356(const Call& c) { Globals& G = *now_; (void)c;     Value e_99703 = c[0]; Value a2_99704 = c[1]; 
Value n3_99705 = (truthy(a2_99704) ? ({ const Value t256268 = G.pad_5371; ({ const Value t256269[] = {element(get(G.pad_5371, NM(41), SITE(168827)), a2_99704)}; invoke(t256268, NM(18), SITE(168828), t256269, uint32_t(1)); }); }) : TX(26));
if (!equal(get(get(e_99703, NM(2256), SITE(168829)), NM(716), SITE(168830)), n3_99705)) {
(void)({ const Value t256270 = n3_99705; set(get(e_99703, NM(2256), SITE(168831)), NM(716), t256270, SITE(168832)); t256270; });
}
return undefined;
}
void endOf58() {}
extern const Place PLACES58[] = {{(const void*)f61, "shadows.js:17 profile"},
{(const void*)w62, "shadows.js:18 function"},
{(const void*)f132, "form.js:23 paint"},
{(const void*)f193, "germanydom.js:38 r"},
{(const void*)f221, "alpsview.js:181 rise"},
{(const void*)f255, "germanyland.js:136 shopfront"},
{(const void*)f260, "germanyland.js:144 r"}, {(const void*)w260, "germanyland.js:144 r"},
{(const void*)w364, "road.js:51 function"},
{(const void*)w508, "figure.js:166 function"},
{(const void*)w521, "figure.js:190 foil"},
{(const void*)w588, "figure.js:199 stinger"},
{(const void*)w602, "figure.js:200 sack"},
{(const void*)w640, "fauna.js:196 function"},
{(const void*)w651, "fauna.js:275 function"},
{(const void*)w665, "wildkin.js:17 ring"},
{(const void*)f714, "roadyard.js:42 look"},
{(const void*)g916, "stationlocal.js:91 function"}, {(const void*)w916, "stationlocal.js:91 function"},
{(const void*)g997, "stationlocal.js:133 function"}, {(const void*)w997, "stationlocal.js:133 function"},
{(const void*)g1133, "stationwild.js:50 function"}, {(const void*)w1133, "stationwild.js:50 function"},
{(const void*)g1261, "stationrest.js:71 function"}, {(const void*)w1261, "stationrest.js:71 function"},
{(const void*)w1376, "stationmoon.js:25 function"},
{(const void*)w1390, "stationmoon.js:30 function"},
{(const void*)w1465, "africabeasts.js:106 function"},
{(const void*)f1540, "carart.js:1219 bend3"},
{(const void*)w1582, "carart.js:1300 function"},
{(const void*)w1639, "carart.js:1445 function"},
{(const void*)f1788, "roadpaint.js:16 near13"}, {(const void*)w1788, "roadpaint.js:16 near13"},
{(const void*)w1805, "roadpaint.js:36 function"},
{(const void*)f1876, "roadpaint.js:97 one7"},
{(const void*)f2048, "roadview.js:497 dim10"}, {(const void*)w2048, "roadview.js:497 dim10"},
{(const void*)f2056, "roadview.js:511 face4"},
{(const void*)f2092, "roadview.js:593 cutOf"},
{(const void*)f2127, "roadview.js:659 more7"},
{(const void*)f2193, "roadview.js:187 coastOf"},
{(const void*)w2208, "roadview.js:267 function"},
{(const void*)f2253, "roadview.js:668 X"},
{(const void*)w2280, "roadview.js:771 function"},
{(const void*)w2433, "nevadaland.js:136 function"},
{(const void*)f2460, "nevadacanyon.js:36 piece2"},
{(const void*)f2489, "nevadacity.js:148 halo3"},
{(const void*)f2521, "africahouses.js:31 kraalRing"},
{(const void*)w2562, "africaview.js:109 function"},
{(const void*)f2580, "stalls.js:27 r"}, {(const void*)w2580, "stalls.js:27 r"},
{(const void*)w2605, "africamarket.js:66 function"},
{(const void*)f2722, "asiaplaces.js:87 oldhouse"},
{(const void*)w2735, "asiaplaces.js:120 function"},
{(const void*)f2779, "africaplaces.js:93 shops"},
{(const void*)w2808, "floridaview.js:85 function"},
{(const void*)f2809, "floridaview.js:86 out8"},
{(const void*)w2990, "mooncity.js:82 function"},
{(const void*)w3044, "mooncity.js:129 function"},
{(const void*)w3077, "mooncity.js:178 function"},
{(const void*)f3195, "moonlockview.js:95 kerb"},
{(const void*)f3196, "moonlockview.js:95 G15"},
{(const void*)w3285, "japankit.js:124 function"},
{(const void*)f3319, "japankit.js:175 h4"},
{(const void*)w3377, "japantokyo.js:138 function"},
{(const void*)w3430, "japantokyo.js:214 function"},
{(const void*)f3620, "gallery.js:15 frost"},
{(const void*)f3653, "bridges.js:11 build4"},
{(const void*)w3694, "fans.js:23 function"},
{(const void*)w3707, "sites.js:155 function"},
{(const void*)f3753, "stop.js:30 frost"},
{(const void*)w3754, "stop.js:32 function"},
{(const void*)w3845, "form3.js:114 function"},
{(const void*)w3909, "houses.js:23 sheet"},
{(const void*)f3929, "houses.js:43 T4"},
{(const void*)f3948, "meet.js:7 meet"}, {(const void*)w3948, "meet.js:7 meet"},
{(const void*)w3957, "meet.js:10 made"},
{(const void*)f3972, "meet.js:58 disc"},
{(const void*)f4034, "tokyo.js:36 quad2"},
{(const void*)f4066, "wetland.js:12 spot6"},
{(const void*)f4069, "wetland.js:13 W8"},
{(const void*)w4080, "skin.js:9 seams"},
{(const void*)w4113, "skin.js:24 function"},
{(const void*)w4131, "solid.js:8 tone"},
{(const void*)w4142, "solid.js:11 function"},
{(const void*)w4237, "solid.js:74 wide"},
{(const void*)w4268, "solid.js:116 function"},
{(const void*)w4300, "traffic.js:26 lam"},
{(const void*)w4385, "rows.js:8 function"},
{(const void*)f4507, "stage.js:13 bubble2"},
{(const void*)w4614, "builder.js:51 rest"},
{(const void*)w4625, "builder.js:59 function"},
{(const void*)w4714, "career.js:387 function"},
{(const void*)f4739, "career.js:497 finish"},
{(const void*)f4878, "shopcal.js:7 page"},
{(const void*)w4879, "shopcal.js:9 function"},
{(const void*)f4902, "shoprudy.js:18 still5"}, {(const void*)w4902, "shoprudy.js:18 still5"},
{(const void*)f4967, "shopmarta.js:16 hang2"},
{(const void*)w5044, "shopollie.js:69 function"},
{(const void*)w5059, "shopollie.js:89 function"},
{(const void*)w5161, "shophome.js:56 function"},
{(const void*)f5319, "shopshed.js:237 x"},
{(const void*)w5402, "shoppaint.js:32 function"},
{(const void*)w5403, "shoppaint.js:35 function"},
{(const void*)w5408, "shoppaint.js:44 view"},
{(const void*)w5598, "shopbig.js:31 view"},
{(const void*)w5763, "report.js:36 look7"},
{(const void*)w5770, "report.js:42 function"},
{(const void*)w5794, "ready.js:19 function"},
{(const void*)w5864, "units.js:25 back"},
{(const void*)w5938, "draw.js:174 function"},
{(const void*)w5987, "dials2.js:13 function"},
{(const void*)f6053, "dials2.js:198 a2"},
{(const void*)w6169, "dials.js:28 cap"},
{(const void*)w6334, "dials.js:364 function"},
{(const void*)w6365, "dials.js:395 back"},
{(const void*)w6427, "trains.js:9 isTrain"},
{(const void*)w6452, "germanykit.js:42 toFro"},
{(const void*)w6747, "alpsview.js:147 villagers"},
{(const void*)f6894, "germanyland.js:57 mat5"}, {(const void*)w6894, "germanyland.js:57 mat5"},
{(const void*)w6923, "germanyland.js:160 move"},
{(const void*)w6949, "germanyregions.js:33 species"},
{(const void*)w6988, "germanylittles.js:54 function"},
{(const void*)w7007, "germanylittles.js:91 carriage"},
{(const void*)w7022, "germanylittles.js:109 roadworks"},
{(const void*)w7036, "europe.js:23 function"},
{(const void*)w7161, "roadfast.js:55 function"},
{(const void*)w7222, "roadknown.js:9 function"},
{(const void*)w7233, "roadsolid.js:41 where"},
{(const void*)w7283, "roadhand.js:40 strip"},
{(const void*)w7354, "massif.js:10 peak"},
{(const void*)w7376, "figure.js:24 work"},
{(const void*)w7429, "figure.js:78 tug"},
{(const void*)w7511, "fauna.js:122 build"},
{(const void*)w7535, "roadbeasts.js:5 P6"},
{(const void*)w7541, "roadbeasts.js:33 reach"},
{(const void*)w7611, "roadyard.js:58 constructor"},
{(const void*)w7632, "stationroom.js:22 function"},
{(const void*)g7660, "stationroom.js:62 guest"}, {(const void*)w7660, "stationroom.js:62 guest"},
{(const void*)w7676, "roadstop.js:95 shop"},
{(const void*)g7909, "stationlife.js:45 step4"}, {(const void*)w7909, "stationlife.js:45 step4"},
{(const void*)w8037, "stationlife.js:198 function"},
{(const void*)w8051, "stationlife.js:213 function"},
{(const void*)w8117, "stationlife.js:257 wheelchair"},
{(const void*)w8350, "shopthings.js:1 hub"},
{(const void*)w8446, "roadage.js:119 function"},
{(const void*)w8573, "clouds.js:175 heavenOf"},
{(const void*)w8583, "weather.js:55 turn"},
{(const void*)w8682, "wild.js:141 ducks"},
{(const void*)w8737, "weatherview.js:110 function"},
{(const void*)w8751, "weatherview.js:145 at"},
{(const void*)w8849, "shopthings.js:131 mouse"},
{(const void*)w8942, "roaddust.js:42 function"},
{(const void*)w9054, "roadview.js:122 function"},
{(const void*)f9101, "alpssights.js:46 way2"},
{(const void*)w9160, "alpsvillage.js:19 lift"},
{(const void*)w9165, "alpsvillage.js:30 X"},
{(const void*)w9172, "alpsvillage.js:53 function"},
{(const void*)w9229, "alpsland.js:61 engadin"},
{(const void*)w9279, "alpslittles.js:21 scooters"},
{(const void*)w9392, "nevadaview.js:41 cottonwood"},
{(const void*)w9460, "nevadaview.js:265 longhorns"},
{(const void*)w9560, "nevadaland.js:100 rooms"},
{(const void*)w9645, "nevadasights.js:10 hidden"},
{(const void*)w9721, "nevadasights.js:100 fireview"},
{(const void*)w9722, "nevadasights.js:102 huntlodge"},
{(const void*)w9763, "nevadasights.js:148 digsite"},
{(const void*)w9788, "nevadalittles.js:12 snowy6"},
{(const void*)w9935, "nevadacity.js:5 day8"},
{(const void*)f10033, "africaplants.js:17 h4"},
{(const void*)w10067, "africaplants.js:32 gum"},
{(const void*)w10318, "stalls.js:22 function"},
{(const void*)w10370, "africamarket.js:37 function"},
{(const void*)w10516, "asiaview.js:311 petrol"},
{(const void*)w10529, "asiaview.js:332 ducks"},
{(const void*)w10656, "asiaplaces.js:223 lanternshop"},
{(const void*)w10722, "africaplaces.js:134 function"},
{(const void*)w10774, "africaplaces.js:196 pace2"},
{(const void*)w10797, "africaplaces.js:227 blanketriders"},
{(const void*)w10820, "africa.js:22 hills2"},
{(const void*)w10864, "africa.js:161 species"},
{(const void*)w11025, "floridaview.js:48 function"},
{(const void*)w11144, "floridaview.js:263 turtlelog"},
{(const void*)w11211, "floridaplaces.js:41 flat5"},
{(const void*)w11239, "floridaplaces.js:165 teatro"},
{(const void*)w11520, "moonstamp.js:21 round"},
{(const void*)w11621, "moontown.js:82 tea"},
{(const void*)w11699, "mooncity.js:127 still4"},
{(const void*)w11787, "moonlockview.js:125 function"},
{(const void*)w11927, "dream.js:6 S11"},
{(const void*)w11935, "dream.js:21 species"},
{(const void*)w11968, "japankit.js:39 down2"},
{(const void*)w11998, "japankit.js:93 function"},
{(const void*)w12014, "japankit.js:110 season3"},
{(const void*)w12029, "japantokyo.js:5 turnOf"},
{(const void*)w12051, "japantokyo.js:86 mirror6"},
{(const void*)w12052, "japantokyo.js:116 pencil"},
{(const void*)w12096, "japansights.js:11 goes"},
{(const void*)w12237, "japanlittles.js:64 routesign"},
{(const void*)w12256, "japanlittles.js:83 walkers"},
{(const void*)w12269, "japanlittles.js:93 postbox"},
{(const void*)w12276, "japanlittles.js:102 dango"},
{(const void*)w12283, "japanlittles.js:109 rickshaw"},
{(const void*)w12286, "japanlittles.js:112 anglers"},
{(const void*)w12378, "japan.js:32 function"},
{(const void*)w12660, "moon.js:4 mixc7"},
{(const void*)w12685, "moon.js:42 build"},
{(const void*)w12742, "moon.js:84 function"},
{(const void*)w12770, "moon.js:113 dome"},
{(const void*)f12793, "moon.js:123 U2"},
{(const void*)w12851, "moon.js:149 function"},
{(const void*)w12856, "moon.js:149 function"},
{(const void*)w12860, "moon.js:150 function"},
{(const void*)w12936, "form3.js:8 span5"},
{(const void*)w13106, "scene.js:77 function"},
{(const void*)f13107, "scene.js:77 stopAt"},
{(const void*)f13120, "scene.js:88 U2"},
{(const void*)w13151, "scene.js:99 function"},
{(const void*)w13188, "scene.js:133 function"},
{(const void*)w13245, "scene.js:198 function"},
{(const void*)w13298, "scene.js:267 at14"},
{(const void*)w13336, "sky.js:50 move"},
{(const void*)w13337, "sky.js:52 drive"},
{(const void*)w13356, "pen.js:21 _"},
{(const void*)w13379, "skin.js:8 round8"},
{(const void*)f13404, "traffic.js:14 e"},
{(const void*)w13539, "traffic.js:288 lid"},
{(const void*)w13767, "traffic.js:667 nose"},
{(const void*)w13777, "traffic.js:675 first"},
{(const void*)w13789, "eight.js:13 function"},
{(const void*)w13903, "young.js:115 bonnet"},
{(const void*)w13958, "young.js:662 front"},
{(const void*)w13982, "street.js:15 pane6"},
{(const void*)w13989, "street.js:89 bonnet"},
{(const void*)f14110, "icons.js:597 mesh3"},
{(const void*)f14129, "cars3.js:53 F6"},
{(const void*)w14145, "cars3.js:167 rear"},
{(const void*)w14210, "cars2.js:327 draw"},
{(const void*)w14334, "out.js:17 function"},
{(const void*)w14342, "out.js:22 function"},
{(const void*)w14392, "maker.js:18 air"},
{(const void*)f14591, "view.js:13 P14"},
{(const void*)w14594, "view.js:17 shine"},
{(const void*)w14621, "view.js:66 function"},
{(const void*)w14643, "view.js:107 under_"},
{(const void*)f14691, "clocks.js:66 a2"},
{(const void*)w14815, "room.js:64 mirror"},
{(const void*)w14893, "cars2.js:3 crank5"},
{(const void*)w14904, "cars2.js:63 door"},
{(const void*)w14909, "cab.js:6 hex9"},
{(const void*)w14938, "cab.js:47 function"},
{(const void*)w14974, "heat.js:12 function"},
{(const void*)w15022, "scene.js:156 rgb6"},
{(const void*)w15072, "scene.js:355 function"},
{(const void*)w15126, "scene.js:590 panelled"},
{(const void*)w15134, "scene.js:600 function"},
{(const void*)w15159, "crash.js:9 rand"},
{(const void*)w15162, "crash.js:12 constructor"},
{(const void*)w15171, "crash.js:40 pace"},
{(const void*)w15333, "garage.js:36 end"},
{(const void*)f15467, "crowd.js:271 F6"},
{(const void*)w15510, "surroundlife.js:30 function"},
{(const void*)w15671, "surroundlife.js:199 function"},
{(const void*)w15948, "station.js:37 cue"},
{(const void*)w16157, "stage.js:60 function"},
{(const void*)w16197, "stage.js:146 function"},
{(const void*)w16213, "ground.js:26 function"},
{(const void*)w16226, "venue.js:29 site"},
{(const void*)w16325, "roadfeel.js:11 say5"},
{(const void*)w16424, "tilt.js:15 function"},
{(const void*)w16427, "hello.js:3 ease12"},
{(const void*)w16522, "career.js:108 function"},
{(const void*)w16678, "career.js:462 title"},
{(const void*)w16722, "career.js:518 function"},
{(const void*)w16848, "career.js:851 place5"},
{(const void*)w16859, "career.js:881 cond"},
{(const void*)w16906, "career.js:928 function"},
{(const void*)w16907, "career.js:928 function"},
{(const void*)w16954, "career.js:948 function"},
{(const void*)w16980, "career.js:967 people"},
{(const void*)w17037, "careerrun.js:79 function"},
{(const void*)w17148, "shopmarta.js:35 function"},
{(const void*)w17256, "shopollie.js:43 function"},
{(const void*)w17335, "shopollie.js:151 function"},
{(const void*)w17410, "shophome.js:1 state"},
{(const void*)w17546, "shophome.js:100 function"},
{(const void*)w17555, "shophome.js:122 function"},
{(const void*)w17631, "shopshed.js:52 function"},
{(const void*)w17701, "shopshed.js:114 play"},
{(const void*)w17814, "shoplife.js:28 at"},
{(const void*)w17871, "shoplife.js:45 function"},
{(const void*)w17886, "shoplife.js:52 function"},
{(const void*)w18015, "shop.js:52 settle"},
{(const void*)w18026, "shop.js:58 tap"},
{(const void*)w18075, "shop.js:107 function"},
{(const void*)f18397, "firstevening.js:110 at14"},
{(const void*)f18463, "firstevening.js:188 bar3"},
{(const void*)w18474, "tin.js:16 function"},
{(const void*)w18477, "tin.js:39 function"},
{(const void*)w18568, "lastweek.js:87 function"},
{(const void*)w18586, "weekcard.js:33 function"},
{(const void*)w18642, "weekcard.js:99 function"},
{(const void*)w18700, "weekcard.js:136 function"},
{(const void*)w18746, "weekcard.js:168 function"},
{(const void*)w18750, "weekcard.js:168 function"},
{(const void*)w18785, "weekcard.js:193 put"},
{(const void*)w18887, "careerview.js:160 facts"},
{(const void*)w19014, "main.js:105 rivalData"},
{(const void*)w19020, "main.js:118 f2"},
{(const void*)w19077, "main.js:241 function"},
{(const void*)w19296, "main.js:431 open8"},
{(const void*)w19356, "main.js:451 hint2"},
{(const void*)endOf58, nullptr}};
extern const size_t PLACED58 = sizeof PLACES58 / sizeof(Place);
