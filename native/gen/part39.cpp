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
// lies 9887
Value f78(Value D9_7548, Value S37_7549, Value o_7550, Value ground5_7551, Value z_7552, Value T4_7553, double m3_7554, Value prof_7555, double near13_7556, double reach7_7557, double k_7558) { Globals& G = *now_; 
Value q2_7559 = ({ const Value t708 = o_7550; Value t707 = get(t708, NM(195), SITE(552)); if (!truthy(t707)) { t707 = Value(object()); set(t708, NM(195), t707, SITE(553)); } t707; }); double high4_7560 = (num(T4_7553) / m3_7554); double ray_7561 = Jhypot(1.0, num(get(D9_7548, NM(183), SITE(554)))); Value es_7562 = ({ const Value t709[] = {Value((num(({ Value t710 = get(S37_7549, NM(188), SITE(555)); add(t710, Value(((num(get(S37_7549, NM(187), SITE(556))) * high4_7560) * ray_7561))); })) * m3_7554))}; call(G.rings_358, undefined, t709, uint32_t(1)); });
if (truthy(({ const Value t724 = ({ const Value t716 = ({ const Value t715 = ({ const Value t714 = ({ const Value t713 = ({ const Value t712 = ({ const Value t711 = get(q2_7559, NM(90), SITE(557)); !truthy(t711) ? t711 : get(G.KEPT_361, NM(101), SITE(558)); }); !truthy(t712) ? t712 : Value(equal(get(q2_7559, NM(196), SITE(559)), es_7562)); }); !truthy(t713) ? t713 : Value(equal(get(q2_7559, NM(190), SITE(560)), prof_7555)); }); !truthy(t714) ? t714 : Value(equal(get(q2_7559, NM(197), SITE(561)), Value(near13_7556))); }); !truthy(t715) ? t715 : Value(equal(get(q2_7559, NM(198), SITE(562)), Value(reach7_7557))); }); !truthy(t716) ? t716 : Value(equal(get(q2_7559, NM(135), SITE(563)), Value(k_7558))); }); !truthy(t724) ? t724 : Value((({ double t723 = (({ double t721 = ({ double t719 = std::fabs(({ Value t717 = get(q2_7559, NM(7), SITE(564)); (num(t717) - num(get(D9_7548, NM(7), SITE(565)))); })); (t719 + std::fabs(({ Value t718 = get(q2_7559, NM(108), SITE(566)); (num(t718) - num(get(D9_7548, NM(108), SITE(567)))); }))); }); (t721 + (std::fabs(({ Value t720 = get(q2_7559, NM(187), SITE(568)); (num(t720) - num(get(S37_7549, NM(187), SITE(569)))); })) * ray_7561)); }) * num(T4_7553)); (t723 + (std::fabs(({ Value t722 = get(q2_7559, NM(188), SITE(570)); (num(t722) - num(get(S37_7549, NM(188), SITE(571)))); })) * m3_7554)); }) < 0.06)); }))) {
return get(q2_7559, NM(90), SITE(572));
}
Value R3_7563 = ({ const Value t725 = es_7562; ({ const Value t726[] = {Value(function(w79, "", 1, {D9_7548, ground5_7551, o_7550, z_7552, Value(high4_7560), prof_7555, Value(near13_7556), Value(reach7_7557), q2_7559, Value(k_7558), S37_7549}, 2))}; invoke(t725, NM(16), SITE(573), t726, uint32_t(1)); }); });
double end_7564 = 1000000000.0;
for (Walk t727(R3_7563); t727.next();) { Value l_7566 = t727.now();
(void)(end_7564 = ({ double t728 = end_7564; Jmin(t728, num(get(l_7566, NM(75), SITE(574)))); }));
}
(void)({ const Value t729 = es_7562; set(q2_7559, NM(196), t729, SITE(575)); t729; });
(void)({ const Value t730 = prof_7555; set(q2_7559, NM(190), t730, SITE(576)); t730; });
(void)({ const double t731 = near13_7556; set(q2_7559, NM(197), Value(t731), SITE(577)); t731; });
(void)({ const double t732 = reach7_7557; set(q2_7559, NM(198), Value(t732), SITE(578)); t732; });
(void)({ const double t733 = k_7558; set(q2_7559, NM(135), Value(t733), SITE(579)); t733; });
(void)({ const Value t734 = get(D9_7548, NM(7), SITE(580)); set(q2_7559, NM(7), t734, SITE(581)); t734; });
(void)({ const Value t735 = get(D9_7548, NM(108), SITE(582)); set(q2_7559, NM(108), t735, SITE(583)); t735; });
(void)({ const Value t736 = get(S37_7549, NM(187), SITE(584)); set(q2_7559, NM(187), t736, SITE(585)); t736; });
(void)({ const Value t737 = get(S37_7549, NM(188), SITE(586)); set(q2_7559, NM(188), t737, SITE(587)); t737; });
return ({ const Value t738 = made(SHAPE(16), {R3_7563, Value(end_7564)}); set(q2_7559, NM(90), t738, SITE(588)); t738; });
}
// go4 10261
Value f105(Value c2_7809, Value x_7810, Value y_7811, Value r_7812, Box* cur_7797, Box* subs_7796, Box* M7_7795) { Globals& G = *now_; 
if (!truthy(cur_7797->v)) {
{
(void)({ const Value t1037 = subs_7796->v; ({ const Value t1038[] = {(cur_7797->v = Value(array()))}; invoke(t1037, NM(2), SITE(706), t1038, uint32_t(1)); }); });
}
}
if (truthy(r_7812)) {
(void)({ const double t1039 = 1.0; set(cur_7797->v, NM(15), Value(t1039), SITE(707)); t1039; });
}
if (({ Value t1040 = lengthOf(cur_7797->v, SITE(708)); less(t1040, Value(G.MOST3_381), 0); })) {
(void)({ const Value t1041 = cur_7797->v; ({ const Value t1042[] = {f104(c2_7809, x_7810, y_7811, M7_7795)}; invoke(t1041, NM(2), SITE(709), t1042, uint32_t(1)); }); });
} else {
(void)({ const double t1043 = 1.0; set(cur_7797->v, NM(218), Value(t1043), SITE(710)); t1043; });
}
return undefined;
}
// note2 10275
Value f107(Value l_7820, Value c2_7821, Value X_7790, Value Y_7791, Value out10_7793, Box* n3_7799) { Globals& G = *now_; 
if (truthy(({ const Value t1054 = ({ const Value t1053 = ({ const Value t1052 = G.quiet2_387; truthy(t1052) ? t1052 : Value(!truthy(l_7820)); }); truthy(t1053) ? t1053 : get(l_7820, NM(218), SITE(714)); }); truthy(t1054) ? t1054 : Value(less(lengthOf(l_7820, SITE(715)), Value(3.0), 0)); }))) {
return undefined;
}
const Value t1056 = listOf(({ const Value t1055[] = {get(c2_7821, NM(25), SITE(716))}; call(G.colourOf_385, undefined, t1055, uint32_t(1)); })); Value q2_7822 = element(t1056, 0.0); Value a2_7823 = element(t1056, 1.0); double al_7824 = (num(a2_7823) * num(get(c2_7821, NM(45), SITE(717))));
if (((al_7824 < 0.6) || !equal(get(c2_7821, NM(220), SITE(718)), TX(97)))) {
return undefined;
}
Value x02_7825 = Value(1000000000.0); Value x12_7826 = Value((-1000000000.0)); Value y02_7827 = Value(1000000000.0); Value y12_7828 = Value((-1000000000.0));
{ double i_7830 = 0.0;
for (; ({ double t1058 = i_7830; less(Value(t1058), lengthOf(l_7820, SITE(719)), 0); }); (i_7830 = (i_7830 + 1.0))) {
{
Value X__7831 = ({ const Value t1059[] = {element(element(l_7820, i_7830), 0.0)}; call(X_7790, undefined, t1059, uint32_t(1)); }); Value Y__7832 = ({ const Value t1060[] = {element(element(l_7820, i_7830), 1.0)}; call(Y_7791, undefined, t1060, uint32_t(1)); });
if (less(X__7831, x02_7825, 0)) {
(void)(x02_7825 = X__7831);
}
if (less(X__7831, x12_7826, 1)) {
(void)(x12_7826 = X__7831);
}
if (less(Y__7832, y02_7827, 0)) {
(void)(y02_7827 = Y__7832);
}
if (less(Y__7832, y12_7828, 1)) {
(void)(y12_7828 = Y__7832);
}
}
} }
if ((({ double t1063 = ({ Value t1061 = x12_7826; (num(t1061) - num(x02_7825)); }); (t1063 * ({ Value t1062 = y12_7828; (num(t1062) - num(y02_7827)); })); }) < 0.06)) {
return undefined;
}
Value p_7829 = Value(array());
for (Walk t1064(l_7820); t1064.next();) { const Value t1065 = listOf(t1064.now()); Value x_7833 = element(t1065, 0.0); Value y_7834 = element(t1065, 1.0);
{
Value X__7835 = ({ const Value t1066[] = {x_7833}; call(X_7790, undefined, t1066, uint32_t(1)); }); Value Y__7836 = ({ const Value t1067[] = {y_7834}; call(Y_7791, undefined, t1067, uint32_t(1)); }); Value o_7837 = element(p_7829, (num(lengthOf(p_7829, SITE(720))) - 1.0));
if ((!truthy(o_7837) || (({ double t1068 = std::fabs((num(element(o_7837, 0.0)) - num(X__7835))); (t1068 + std::fabs((num(element(o_7837, 1.0)) - num(Y__7836)))); }) > 0.02))) {
(void)({ const Value t1069 = p_7829; ({ const Value t1070[] = {listed({X__7835, Y__7836})}; invoke(t1069, NM(2), SITE(721), t1070, uint32_t(1)); }); });
}
}
}
if (less(lengthOf(p_7829, SITE(722)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t1071 = out10_7793; ({ const Value t1072[] = {made(SHAPE(19), {p_7829, q2_7822, Value(al_7824), Value(({ const double t1073 = num(n3_7799->v); n3_7799->v = Value((t1073 + 1.0)); t1073; })), get(l_7820, NM(15), SITE(723)), x02_7825, x12_7826, y02_7827, y12_7828})}; invoke(t1071, NM(2), SITE(724), t1072, uint32_t(1)); }); });
return undefined;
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
// sun 16888
Value f274(Value q2_9227, Value K_9199, Value dim12_9212, Value css12_9205, Value mixc16_9206, Value o_9203, Value L3_9207) { 
return (less(get(K_9199, NM(332), SITE(2443)), Value(0.3), 1) ? f273(listed({Value(222.0), Value(229.0), Value(236.0)}), css12_9205, mixc16_9206, K_9199, o_9203, L3_9207) : ({ const Value t3861[] = {({ const Value t3862[] = {({ const Value t3863 = K_9199; ({ const Value t3864[] = {get(o_9203, NM(108), SITE(2438)), ({ const Value t3865 = L3_9207; ({ const Value t3866[] = {q2_9227}; invoke(t3865, NM(377), SITE(2439), t3866, uint32_t(1)); }); })}; invoke(t3863, NM(284), SITE(2440), t3864, uint32_t(2)); }); }), get(L3_9207, NM(78), SITE(2441)), Value((0.2 + (0.5 * (1.0 - num(get(L3_9207, NM(263), SITE(2442)))))))}; call(mixc16_9206, undefined, t3862, uint32_t(3)); })}; call(css12_9205, undefined, t3861, uint32_t(1)); }));
}
// crest 19716
Value f454(Value c2_10127, Value q2_10128, double d_10129, Value x_10130, Value y_10131, Value style_10132, double a2_10133) { Globals& G = *now_; 
if (((!truthy(q2_10128) || !equal(Value(kindOf(q2_10128)), TX(98))) || (a2_10133 < 0.02))) {
return undefined;
}
(void)({ const Value t5367 = c2_10127; invoke(t5367, NM(31), SITE(3444), nullptr, uint32_t(0)); });
(void)({ const Value t5368 = c2_10127; ({ const Value t5369[] = {q2_10128}; invoke(t5368, NM(290), SITE(3445), t5369, uint32_t(1)); }); });
(void)({ const Value t5370 = c2_10127; ({ const Value t5371[] = {Value(((-num(x_10130)) * d_10129)), Value(((-num(y_10131)) * d_10129))}; invoke(t5370, NM(180), SITE(3446), t5371, uint32_t(2)); }); });
(void)({ const double t5372 = a2_10133; set(c2_10127, NM(45), Value(t5372), SITE(3447)); t5372; });
(void)({ const Value t5373 = style_10132; set(c2_10127, NM(25), t5373, SITE(3448)); t5373; });
(void)({ const Value t5374 = c2_10127; ({ const Value t5375[] = {({ const Value t5376[] = {q2_10128}; call(G.hole_683, undefined, t5376, uint32_t(1)); }), TX(207)}; invoke(t5374, NM(161), SITE(3449), t5375, uint32_t(2)); }); });
(void)({ const Value t5377 = c2_10127; invoke(t5377, NM(38), SITE(3450), nullptr, uint32_t(0)); });
return undefined;
}
// peak 24521
Value f508(Value sd_10591, Value n3_10592, Value i_10593, Value R3_10594, Value dx_10595) { Globals& G = *now_; 
double X_10597 = (Jround((({ Value t6638 = ({ Value t6637 = add(i_10593, Value(0.22)); add(t6637, Value((0.56 * num(f509(0.0, sd_10591, n3_10592, i_10593))))); }); (num(t6638) * num(get(R3_10594, NM(303), SITE(4487)))); }) / num(dx_10595))) * num(dx_10595)); Value kind3_10598 = ((!truthy(get(R3_10594, NM(15), SITE(4490))) && less(f509(6.0, sd_10591, n3_10592, i_10593), Value(0.07), 0)) ? TX(314) : ((!truthy(get(R3_10594, NM(15), SITE(4489))) && less(f509(6.0, sd_10591, n3_10592, i_10593), Value(0.17), 0)) ? TX(315) : (truthy(({ const Value t6639 = get(R3_10594, NM(15), SITE(4488)); !truthy(t6639) ? t6639 : Value(less(f509(6.0, sd_10591, n3_10592, i_10593), Value(0.5), 0)); })) ? TX(316) : TX(2))));
return made(SHAPE(83), {Value(X_10597), ({ Value t6641 = ({ const Value t6640[] = {get(R3_10594, NM(450), SITE(4491)), get(R3_10594, NM(428), SITE(4492)), Value(Jpow(num(f509(1.0, sd_10591, n3_10592, i_10593)), 1.15))}; call(G.mix3_223, undefined, t6640, uint32_t(3)); }); add(t6641, Value((equal(kind3_10598, TX(315)) ? 260.0 : 0.0))); }), Value(({ double t6644 = ({ Value t6643 = get(R3_10594, NM(303), SITE(4493)); (num(t6643) * num(({ const Value t6642[] = {Value(0.62), Value(1.02), f509(2.0, sd_10591, n3_10592, i_10593)}; call(G.mix3_223, undefined, t6642, uint32_t(3)); }))); }); (t6644 * (equal(kind3_10598, TX(315)) ? 0.8 : 1.0)); })), Value(({ double t6647 = ({ Value t6646 = get(R3_10594, NM(303), SITE(4494)); (num(t6646) * num(({ const Value t6645[] = {Value(0.62), Value(1.02), f509(3.0, sd_10591, n3_10592, i_10593)}; call(G.mix3_223, undefined, t6645, uint32_t(3)); }))); }); (t6647 * (equal(kind3_10598, TX(315)) ? 0.72 : 1.0)); })), (equal(kind3_10598, TX(315)) ? Value(0.72) : (truthy(get(R3_10594, NM(15), SITE(4495))) ? Value(1.5) : ({ const Value t6648[] = {Value(0.82), Value(1.05), f509(4.0, sd_10591, n3_10592, i_10593)}; call(G.mix3_223, undefined, t6648, uint32_t(3)); }))), kind3_10598, i_10593, f509(5.0, sd_10591, n3_10592, i_10593)});
}
// cone 25661
Value w568(const Call& c) { (void)c;   const Value area5_10986 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3]; const Value disc_10987 = c.fn->held_()[4]; const Value o_10989 = c.fn->held_()[5];   
(void)({ const Value t7816[] = {listed({listed({Value((num(x_10991) - 0.03)), add(y_10992, Value(0.06))}), listed({add(x_10991, Value(0.045)), add(y_10992, Value(0.06))}), listed({add(x_10991, Value(0.008)), Value((num(y_10992) - 0.08))})}), ({ const Value t7817[] = {TX(350)}; call(tint4_10983, undefined, t7817, uint32_t(1)); })}; call(area5_10986, undefined, t7816, uint32_t(2)); });
(void)({ const Value t7818[] = {add(x_10991, Value(0.008)), add(y_10992, Value(0.1)), Value(0.055), ({ const Value t7819[] = {({ const Value t7820 = get(o_10989, NM(149), SITE(5318)); truthy(t7820) ? t7820 : TX(351); })}; call(tint4_10983, undefined, t7819, uint32_t(1)); })}; call(disc_10987, undefined, t7818, uint32_t(4)); });
return undefined;
}
// drum 25929
Value w640(const Call& c) { (void)c;   const Value area5_10986 = c.fn->held_()[0]; const Value tint4_10983 = c.fn->held_()[1];   
return ({ const Value t8137[] = {listed({listed({Value(0.16), Value(0.66)}), listed({Value(0.46), Value(0.66)}), listed({Value(0.37), Value(0.34)}), listed({Value(0.42), Value(0.02)}), listed({Value(0.2), Value(0.02)}), listed({Value(0.25), Value(0.34)})}), ({ const Value t8138[] = {TX(84)}; call(tint4_10983, undefined, t8138, uint32_t(1)); })}; call(area5_10986, undefined, t8137, uint32_t(2)); });
}
// neck 26330
Value f657(Value N8_11139, Value W8_11133, Value C5_11134, Value q2_11078, bool young_11083, Value eat_11111, Value R3_11127, Value crest2_11141, Box* c2_11072) { Globals& G = *now_; 
double dx_11200 = ({ Value t8641 = element(N8_11139, 0.0); (num(t8641) - (num(({ Value t8640 = element(W8_11133, 0.0); add(t8640, element(C5_11134, 0.0)); })) / 2.0)); }); double dy_11201 = ({ Value t8643 = element(N8_11139, 1.0); (num(t8643) - (num(({ Value t8642 = element(W8_11133, 1.0); add(t8642, element(C5_11134, 1.0)); })) / 2.0)); }); Value d_11202 = ({ const Value t8645 = ({ const Value t8644[] = {Value(dx_11200), Value(dy_11201)}; call(G.hypot3_875, undefined, t8644, uint32_t(2)); }); truthy(t8645) ? t8645 : Value(1.0); }); double ux_11203 = ((-dy_11201) / num(d_11202)); double uy_11204 = (dx_11200 / num(d_11202)); double w_11205 = (num(get(q2_11078, NM(779), SITE(5612))) * (young_11083 ? 1.05 : 1.0)); Value a2_11206 = listed({add(element(N8_11139, 0.0), Value((ux_11203 * w_11205))), add(element(N8_11139, 1.0), Value((uy_11204 * w_11205)))}); Value b_11207 = listed({Value((num(element(N8_11139, 0.0)) - (ux_11203 * w_11205))), Value((num(element(N8_11139, 1.0)) - (uy_11204 * w_11205)))}); double ar_11208 = (truthy(get(q2_11078, NM(566), SITE(5613))) ? ((-0.5) * (1.0 - num(eat_11111))) : (less(eat_11111, Value(0.5), 1) ? 0.1 : (-0.07))); Value W22_11209 = ({ const Value t8646[] = {Value((num(element(get(q2_11078, NM(770), SITE(5614)), 0.0)) - 0.2)), Value((num(element(get(q2_11078, NM(770), SITE(5615)), 1.0)) - 0.075))}; call(R3_11127, undefined, t8646, uint32_t(2)); }); Value I2_11210 = ({ const Value t8647[] = {Value((num(element(get(q2_11078, NM(770), SITE(5616)), 0.0)) - 0.1)), element(get(q2_11078, NM(771), SITE(5617)), 1.0)}; call(R3_11127, undefined, t8647, uint32_t(2)); });
(void)({ const Value t8648 = element(W22_11209, 0.0); put(crest2_11141, Value(0.0), t8648); t8648; });
(void)({ const Value t8649 = element(W22_11209, 1.0); put(crest2_11141, Value(1.0), t8649); t8649; });
(void)({ const Value t8652 = ({ Value t8651 = ({ const Value t8650[] = {element(W8_11133, 0.0), element(a2_11206, 0.0), Value(0.42)}; call(G.mix3_223, undefined, t8650, uint32_t(3)); }); add(t8651, Value((((ux_11203 * ar_11208) * num(d_11202)) * 0.5))); }); put(crest2_11141, Value(2.0), t8652); t8652; });
(void)({ const Value t8656 = ({ Value t8655 = ({ Value t8654 = ({ const Value t8653[] = {element(W8_11133, 1.0), element(a2_11206, 1.0), Value(0.42)}; call(G.mix3_223, undefined, t8653, uint32_t(3)); }); add(t8654, Value((((uy_11204 * ar_11208) * num(d_11202)) * 0.5))); }); add(t8655, Value((truthy(get(q2_11078, NM(566), SITE(5618))) ? ((-0.28) * (1.0 - num(eat_11111))) : 0.0))); }); put(crest2_11141, Value(3.0), t8656); t8656; });
(void)({ const Value t8657 = element(a2_11206, 0.0); put(crest2_11141, Value(4.0), t8657); t8657; });
(void)({ const Value t8658 = element(a2_11206, 1.0); put(crest2_11141, Value(5.0), t8658); t8658; });
(void)({ const Value t8659 = c2_11072->v; ({ const Value t8660[] = {element(W22_11209, 0.0), element(W22_11209, 1.0)}; invoke(t8659, NM(166), SITE(5619), t8660, uint32_t(2)); }); });
(void)({ const Value t8661 = c2_11072->v; ({ const Value t8662[] = {element(crest2_11141, 2.0), element(crest2_11141, 3.0), element(a2_11206, 0.0), element(a2_11206, 1.0)}; invoke(t8661, NM(212), SITE(5620), t8662, uint32_t(4)); }); });
(void)({ const Value t8663 = c2_11072->v; ({ const Value t8664[] = {element(b_11207, 0.0), element(b_11207, 1.0)}; invoke(t8663, NM(165), SITE(5621), t8664, uint32_t(2)); }); });
(void)({ const Value t8665 = c2_11072->v; ({ const Value t8666[] = {Value((num(({ const Value t8667[] = {element(C5_11134, 0.0), element(b_11207, 0.0), Value(0.45)}; call(G.mix3_223, undefined, t8667, uint32_t(3)); })) - (ux_11203 * 0.03))), ({ Value t8669 = ({ const Value t8668[] = {element(C5_11134, 1.0), element(b_11207, 1.0), Value(0.45)}; call(G.mix3_223, undefined, t8668, uint32_t(3)); }); add(t8669, Value((truthy(get(q2_11078, NM(566), SITE(5622))) ? ((-0.3) * (1.0 - num(eat_11111))) : 0.03))); }), element(C5_11134, 0.0), element(C5_11134, 1.0)}; invoke(t8665, NM(212), SITE(5623), t8666, uint32_t(4)); }); });
(void)({ const Value t8670 = c2_11072->v; ({ const Value t8671[] = {Value((num(element(C5_11134, 0.0)) - 0.02)), Value((num(element(C5_11134, 1.0)) - 0.12)), Value((num(element(C5_11134, 0.0)) - 0.16)), Value((num(element(C5_11134, 1.0)) - 0.15))}; invoke(t8670, NM(212), SITE(5624), t8671, uint32_t(4)); }); });
(void)({ const Value t8672 = c2_11072->v; ({ const Value t8673[] = {element(I2_11210, 0.0), element(I2_11210, 1.0)}; invoke(t8672, NM(165), SITE(5625), t8673, uint32_t(2)); }); });
(void)({ const Value t8674 = c2_11072->v; invoke(t8674, NM(164), SITE(5626), nullptr, uint32_t(0)); });
return undefined;
}
// see 30208
Value w812(const Call& c) { (void)c;   const Value PX_12418 = c.fn->held_()[0]; const Value i_12411 = c.fn->held_()[1]; const Value z_12425 = c.fn->held_()[2]; const Value K_12410 = c.fn->held_()[3];  Value a2_12430 = c[0]; Value b_12431 = c[1]; 
return Value((({ Value t12788 = ({ const Value t12787[] = {add(get(i_12411, NM(77), SITE(8195)), b_12431), z_12425}; call(PX_12418, undefined, t12787, uint32_t(2)); }); less(t12788, Value((num(get(get(K_12410, NM(82), SITE(8196)), NM(7), SITE(8197))) - 5.0)), 1); }) && ({ Value t12790 = ({ const Value t12789[] = {add(get(i_12411, NM(77), SITE(8198)), a2_12430), z_12425}; call(PX_12418, undefined, t12789, uint32_t(2)); }); less(t12790, add(get(K_12410, NM(300), SITE(8199)), Value(5.0)), 0); })));
}
// hop 31252
static Sleeper g894(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12832 = c[0]; Value a2_12833 = c[1]; Value x_12834 = c[2]; Value t13688 = c[3]; if (t13688.undef()) t13688 = Value(0.0); Value up6_12835 = t13688; Value t13689 = c[4]; if (t13689.undef()) t13689 = Value(0.3); Value h4_12836 = t13689; 
Value x02_12837 = get(a2_12833, NM(7), SITE(8799)); Value u0_12838 = ({ const Value t13690 = get(a2_12833, NM(635), SITE(8800)); truthy(t13690) ? t13690 : Value(0.0); }); double T4_12839 = ((0.3 + (0.28 * std::sqrt(num(h4_12836)))) + (0.09 * std::fabs((num(x_12834) - num(x02_12837)))));
if ((std::fabs((num(x_12834) - num(x02_12837))) > 0.05)) {
(void)({ const double t13691 = (less(x_12834, x02_12837, 0) ? (-1.0) : 1.0); set(a2_12833, NM(114), Value(t13691), SITE(8801)); t13691; });
}
(void)({ const Value t13692 = a2_12833; invoke(t13692, NM(523), SITE(8802), nullptr, uint32_t(0)); });
(void)({ const double t13693 = 0.0; set(a2_12833, NM(761), Value(t13693), SITE(8803)); t13693; });
double t_12840 = 0.0;
while ((t_12840 < T4_12839)) {
{
(void)(t_12840 = Jmin(T4_12839, num(({ double t13694 = t_12840; add(Value(t13694), (co_await Rest{undefined})); }))));
double u_12841 = (t_12840 / T4_12839); double v_12842 = ({ double t13696 = ({ double t13695 = (num(up6_12835) - num(u0_12838)); (t13695 + ((4.0 * num(h4_12836)) * (1.0 - (2.0 * u_12841)))); }); (t13696 / Jmax(0.5, (std::fabs((num(x_12834) - num(x02_12837))) + 0.3))); });
(void)({ const Value t13697 = add(x02_12837, Value(((num(x_12834) - num(x02_12837)) * u_12841))); set(a2_12833, NM(7), t13697, SITE(8804)); t13697; });
(void)({ const double t13699 = Jmax(0.0, num(({ Value t13698 = add(u0_12838, Value(((num(up6_12835) - num(u0_12838)) * u_12841))); add(t13698, Value((((4.0 * num(h4_12836)) * u_12841) * (1.0 - u_12841)))); }))); set(a2_12833, NM(635), Value(t13699), SITE(8805)); t13699; });
(void)({ const double t13700 = Jmax(0.01, u_12841); set(a2_12833, NM(490), Value(t13700), SITE(8806)); t13700; });
(void)({ const double t13701 = (Jmax((-0.6), Jmin(0.6, (std::atan(v_12842) * 0.6))) * num(get(a2_12833, NM(114), SITE(8807)))); set(a2_12833, NM(169), Value(t13701), SITE(8808)); t13701; });
}
}
(void)({ const Value t13702 = up6_12835; set(a2_12833, NM(635), t13702, SITE(8809)); t13702; });
(void)({ const Value t13703 = ({ 0.0; undefined; }); set(a2_12833, NM(490), t13703, SITE(8810)); t13703; });
(void)({ const double t13704 = 0.0; set(a2_12833, NM(169), Value(t13704), SITE(8811)); t13704; });
co_return undefined;
}
Value w894(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g894(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31489
static Sleeper g902(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_12866 = c.fn->held_()[0]; const Value a2_12874 = c.fn->held_()[1]; const Value home2_12875 = c.fn->held_()[2];  
{ double i_12876 = 0.0;
for (; ({ double t14031 = i_12876; less(Value(t14031), ({ const Value t14029 = S37_12866; ({ const Value t14030[] = {Value(4.0), Value(6.0)}; invoke(t14029, NM(919), SITE(8909), t14030, uint32_t(2)); }); }), 0); }); (i_12876 = (i_12876 + 1.0))) {
{
(void)(co_await Each{({ const Value t14032 = S37_12866; ({ const Value t14033[] = {({ const Value t14034 = S37_12866; ({ const Value t14035[] = {Value(0.4), Value(2.6)}; invoke(t14034, NM(115), SITE(8910), t14035, uint32_t(2)); }); })}; invoke(t14032, NM(856), SITE(8911), t14033, uint32_t(1)); }); })});
Value n3_12877 = ({ const Value t14036 = S37_12866; ({ const Value t14037[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t14036, NM(919), SITE(8912), t14037, uint32_t(3)); }); });
{ double e_12878 = 0.0;
for (; less(Value(e_12878), n3_12877, 0); (e_12878 = (e_12878 + 1.0))) {
(void)(co_await Each{({ const Value t14039[] = {S37_12866, a2_12874, Value(({ double t14044 = (num(home2_12875) - 0.3); Jmax(t14044, ({ Value t14043 = add(home2_12875, Value(0.45)); Jmin(num(t14043), num(({ Value t14042 = get(a2_12874, NM(7), SITE(8913)); add(t14042, ({ const Value t14040 = S37_12866; ({ const Value t14041[] = {Value((-0.5)), Value(0.5)}; invoke(t14040, NM(115), SITE(8914), t14041, uint32_t(2)); }); })); }))); })); })), Value(0.0), ({ const Value t14045 = S37_12866; ({ const Value t14046[] = {Value(0.16), Value(0.42)}; invoke(t14045, NM(115), SITE(8915), t14046, uint32_t(2)); }); })}; call(G.hop_6060, undefined, t14039, uint32_t(5)); })});
} }
if (truthy(({ const Value t14047 = S37_12866; ({ const Value t14048[] = {Value(0.4)}; invoke(t14047, NM(221), SITE(8916), t14048, uint32_t(1)); }); }))) {
{
(void)({ const double t14049 = 1.0; set(a2_12874, NM(761), Value(t14049), SITE(8917)); t14049; });
(void)(co_await Each{({ const Value t14050 = S37_12866; ({ const Value t14051[] = {({ const Value t14052 = S37_12866; ({ const Value t14053[] = {Value(1.0), Value(2.0)}; invoke(t14052, NM(115), SITE(8918), t14053, uint32_t(2)); }); })}; invoke(t14050, NM(856), SITE(8919), t14051, uint32_t(1)); }); })});
(void)({ const double t14054 = 0.0; set(a2_12874, NM(761), Value(t14054), SITE(8920)); t14054; });
}
}
if (truthy(({ const Value t14055 = S37_12866; ({ const Value t14056[] = {Value(0.35)}; invoke(t14055, NM(221), SITE(8921), t14056, uint32_t(1)); }); }))) {
(void)({ const Value t14057 = S37_12866; ({ const Value t14058[] = {TX(696), Value((-24.0)), a2_12874, Value(0.0)}; invoke(t14057, NM(902), SITE(8922), t14058, uint32_t(4)); }); });
}
}
} }
co_return undefined;
}
Value w902(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g902(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32123
Value w1012(const Call& c) { (void)c;   const Value S37_13092 = c.fn->held_()[0];  Value h4_13099 = c[0]; Value i_13100 = c[1]; 
return ({ const Value t15410 = h4_13099; ({ const Value t15411[] = {({ Value t15412 = add(get(S37_13092, NM(7), SITE(9853)), Value(2.0)); add(t15412, Value((num(i_13100) * 1.3))); }), Value((num(get(S37_13092, NM(108), SITE(9854))) - 0.05)), made(SHAPE(181), {Value(2.4)})}; invoke(t15410, NM(918), SITE(9855), t15411, uint32_t(3)); }); });
}
// function 33325
static Sleeper g1179(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13468 = c[0]; 
Value a2_13469 = ({ const Value t17990 = S37_13468; ({ const Value t17991[] = {TX(718), TX(12)}; invoke(t17990, NM(920), SITE(11587), t17991, uint32_t(2)); }); }); Value D9_13470 = ({ const Value t17992[] = {S37_13468}; call(G.door_1111, undefined, t17992, uint32_t(1)); });
(void)(co_await Each{({ const Value t17993 = a2_13469; ({ const Value t17994[] = {Value(16.0), made(SHAPE(240), {Value(false)})}; invoke(t17993, NM(360), SITE(11588), t17994, uint32_t(2)); }); })});
(void)({ const double t17995 = 1.0; set(a2_13469, NM(145), Value(t17995), SITE(11589)); t17995; });
(void)(co_await Each{({ const Value t17996 = a2_13469; ({ const Value t17997[] = {D9_13470, get(G.Z_1127, NM(111), SITE(11590)), made(SHAPE(191), {Value(true)})}; invoke(t17996, NM(918), SITE(11591), t17997, uint32_t(3)); }); })});
(void)({ const Value t17998 = S37_13468; ({ const Value t17999[] = {TX(1139), Value((-20.0)), a2_13469}; invoke(t17998, NM(902), SITE(11592), t17999, uint32_t(3)); }); });
Value b_13471 = ({ const Value t18000 = S37_13468; ({ const Value t18001[] = {TX(907), TX(687)}; invoke(t18000, NM(920), SITE(11593), t18001, uint32_t(2)); }); });
(void)({ const Value t18002 = TX(626); set(b_13471, NM(57), t18002, SITE(11594)); t18002; });
(void)({ const Value t18003 = S37_13468; ({ const Value t18004[] = {TX(1053), Value((-8.0)), b_13471}; invoke(t18003, NM(902), SITE(11595), t18004, uint32_t(3)); }); });
{ Box* i_13472 = box(Value(0.0));
for (bool t18005 = false;; t18005 = true) { if (t18005) { i_13472 = box(i_13472->v); (i_13472->v = Value((num(i_13472->v) + 1.0)));
 } if (!less(i_13472->v, Value(3.0), 0)) break;
{
Value x_13473 = add(D9_13470, Value((truthy(double(i32(num(i_13472->v)) & i32(1.0))) ? (-5.0) : 5.0)));
(void)(co_await Each{({ const Value t18006 = S37_13468; ({ const Value t18007[] = {({ const Value t18008 = a2_13469; ({ const Value t18009[] = {x_13473, get(G.Z_1127, NM(111), SITE(11596)), made(SHAPE(191), {Value(true)})}; invoke(t18008, NM(918), SITE(11597), t18009, uint32_t(3)); }); }), ({ const Value t18010 = Value(function(w1180, "", 0, {S37_13468, b_13471, x_13473, Value(reinterpret_cast<uint64_t>(i_13472), 0)}, 0)); call(t18010, undefined, nullptr, uint32_t(0)); })}; invoke(t18006, NM(270), SITE(11598), t18007, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t18011 = S37_13468; ({ const Value t18012[] = {Value(0.5)}; invoke(t18011, NM(221), SITE(11599), t18012, uint32_t(1)); }); }))) {
{
(void)({ const Value t18013 = S37_13468; ({ const Value t18014[] = {TX(967), Value((-12.0)), a2_13469}; invoke(t18013, NM(902), SITE(11600), t18014, uint32_t(3)); }); });
(void)({ const double t18015 = 0.0; set(a2_13469, NM(145), Value(t18015), SITE(11601)); t18015; });
(void)({ const Value t18016 = S37_13468; ({ const Value t18017[] = {TX(694), add(get(a2_13469, NM(7), SITE(11602)), Value(0.4)), get(G.Z_1127, NM(111), SITE(11603)), Value(60.0)}; invoke(t18016, NM(933), SITE(11604), t18017, uint32_t(4)); }); });
(void)({ const Value t18018 = S37_13468; ({ const Value t18019[] = {TX(694), add(get(a2_13469, NM(7), SITE(11605)), Value(0.7)), get(G.Z_1127, NM(111), SITE(11606)), Value(60.0)}; invoke(t18018, NM(933), SITE(11607), t18019, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18020 = a2_13469; ({ const Value t18021[] = {TX(1005), Value(1.6)}; invoke(t18020, NM(922), SITE(11608), t18021, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18022 = S37_13468; ({ const Value t18023[] = {({ const Value t18024 = a2_13469; ({ const Value t18025[] = {TX(790), Value(3.0)}; invoke(t18024, NM(922), SITE(11609), t18025, uint32_t(2)); }); }), ({ const Value t18026 = b_13471; ({ const Value t18027[] = {TX(762), Value(3.0)}; invoke(t18026, NM(922), SITE(11610), t18027, uint32_t(2)); }); })}; invoke(t18022, NM(270), SITE(11611), t18023, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18028 = a2_13469; ({ const Value t18029[] = {TX(1059), Value(3.0)}; invoke(t18028, NM(922), SITE(11612), t18029, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18030 = b_13471; ({ const Value t18031[] = {TX(470), Value(1.6)}; invoke(t18030, NM(922), SITE(11613), t18031, uint32_t(2)); }); })});
(void)({ const Value t18032 = S37_13468; ({ const Value t18033[] = {({ const Value t18034 = a2_13469; invoke(t18034, NM(447), SITE(11614), nullptr, uint32_t(0)); })}; invoke(t18032, NM(317), SITE(11615), t18033, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18035 = b_13471; invoke(t18035, NM(447), SITE(11616), nullptr, uint32_t(0)); })});
}
} else {
{
(void)(co_await Each{({ const Value t18036 = a2_13469; ({ const Value t18037[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t18036, NM(924), SITE(11617), t18037, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18038 = b_13471; ({ const Value t18039[] = {TX(1040), Value(3.0)}; invoke(t18038, NM(922), SITE(11618), t18039, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18040 = b_13471; ({ const Value t18041[] = {TX(923), Value(2.4)}; invoke(t18040, NM(922), SITE(11619), t18041, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18042 = b_13471; invoke(t18042, NM(447), SITE(11620), nullptr, uint32_t(0)); })});
}
}
co_return undefined;
}
Value w1179(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1179(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33584
Value w1206(const Call& c) { (void)c;   const Value g_13523 = c.fn->held_()[0];   
return Value(({ Value t18643 = get(g_13523, NM(111), SITE(12049)); equal(t18643, ({ 0.0; undefined; })); }));
}
// function 33731
Value w1220(const Call& c) { (void)c;     Value m3_13557 = c[0]; 
(void)({ const double t18892 = 0.0; set(m3_13557, NM(635), Value(t18892), SITE(12239)); t18892; });
(void)({ const double t18893 = 0.0; set(m3_13557, NM(761), Value(t18893), SITE(12240)); t18893; });
(void)({ const Value t18894 = TX(1037); set(m3_13557, NM(946), t18894, SITE(12241)); t18894; });
return undefined;
}
// function 34313
Value w1298(const Call& c) { (void)c;     Value q2_13748 = c[0]; 
return Value(({ const bool t20030 = true; set(q2_13748, NM(928), Value(t20030), SITE(12938)); t20030; }));
}
// function 34385
static Sleeper g1303(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13769 = c[0]; 
Value a2_13770 = ({ const Value t20187 = S37_13769; ({ const Value t20188[] = {({ const Value t20189 = S37_13769; ({ const Value t20190[] = {TX(39), TX(671), TX(672)}; invoke(t20189, NM(919), SITE(13047), t20190, uint32_t(3)); }); }), ({ const Value t20191 = S37_13769; ({ const Value t20192[] = {TX(12), TX(9)}; invoke(t20191, NM(919), SITE(13048), t20192, uint32_t(2)); }); })}; invoke(t20187, NM(920), SITE(13049), t20188, uint32_t(2)); }); });
(void)({ const double t20193 = 2.0; set(a2_13770, NM(143), Value(t20193), SITE(13050)); t20193; });
(void)({ const Value t20194 = TX(1230); set(a2_13770, NM(144), t20194, SITE(13051)); t20194; });
(void)({ const Value t20195 = TX(1231); set(a2_13770, NM(130), t20195, SITE(13052)); t20195; });
(void)(co_await Each{({ const Value t20196 = a2_13770; ({ const Value t20197[] = {get(S37_13769, NM(7), SITE(13053)), get(S37_13769, NM(108), SITE(13054)), made(SHAPE(181), {Value(0.7)})}; invoke(t20196, NM(918), SITE(13055), t20197, uint32_t(3)); }); })});
{ double i_13772 = 0.0;
for (; (i_13772 < 4.0); (i_13772 = (i_13772 + 1.0))) {
{
(void)(co_await Each{({ const Value t20199 = a2_13770; ({ const Value t20200[] = {TX(960), ({ const Value t20201 = S37_13769; ({ const Value t20202[] = {Value(5.0), Value(10.0)}; invoke(t20201, NM(115), SITE(13056), t20202, uint32_t(2)); }); }), made(SHAPE(183), {Value((truthy(({ const Value t20203 = S37_13769; ({ const Value t20204[] = {Value(0.5)}; invoke(t20203, NM(221), SITE(13057), t20204, uint32_t(1)); }); })) ? 1.0 : (-1.0)))})}; invoke(t20199, NM(922), SITE(13058), t20200, uint32_t(3)); }); })});
if (truthy(({ const Value t20205 = S37_13769; ({ const Value t20206[] = {Value(0.5)}; invoke(t20205, NM(221), SITE(13059), t20206, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20207 = a2_13770; ({ const Value t20208[] = {TX(920), Value(4.0), made(SHAPE(104), {TX(1211)})}; invoke(t20207, NM(922), SITE(13060), t20208, uint32_t(3)); }); })});
}
}
} }
Value b_13771 = ({ const Value t20209 = S37_13769; ({ const Value t20210[] = {TX(944), TX(12)}; invoke(t20209, NM(920), SITE(13061), t20210, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20211 = b_13771; ({ const Value t20212[] = {Value((num(get(S37_13769, NM(7), SITE(13062))) - 1.0)), get(S37_13769, NM(108), SITE(13063)), made(SHAPE(191), {Value(true)})}; invoke(t20211, NM(918), SITE(13064), t20212, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20213 = S37_13769; ({ const Value t20214[] = {({ const Value t20215 = a2_13770; ({ const Value t20216[] = {TX(470), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t20215, NM(922), SITE(13065), t20216, uint32_t(3)); }); }), ({ const Value t20217 = b_13771; ({ const Value t20218[] = {TX(470), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t20217, NM(922), SITE(13066), t20218, uint32_t(3)); }); })}; invoke(t20213, NM(270), SITE(13067), t20214, uint32_t(2)); }); })});
(void)({ const Value t20219 = S37_13769; ({ const Value t20220[] = {({ const Value t20221 = b_13771; ({ const Value t20222[] = {Value((-1.0))}; invoke(t20221, NM(924), SITE(13068), t20222, uint32_t(1)); }); })}; invoke(t20219, NM(317), SITE(13069), t20220, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20223 = a2_13770; ({ const Value t20224[] = {Value(0.0), made(SHAPE(181), {Value(0.7)})}; invoke(t20223, NM(924), SITE(13070), t20224, uint32_t(2)); }); })});
co_return undefined;
}
Value w1303(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1303(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34491
Value w1310(const Call& c) { (void)c;     Value a2_13799 = c[0]; Value i_13800 = c[1]; 
(void)({ const double t20434 = 1.0; set(a2_13799, NM(114), Value(t20434), SITE(13220)); t20434; });
(void)({ const Value t20436 = ({ const Value t20435 = (equal(i_13800, Value(2.0)) ? TX(747) : TX(736)); set(a2_13799, NM(113), t20435, SITE(13221)); t20435; }); set(a2_13799, NM(458), t20436, SITE(13222)); t20436; });
return undefined;
}
// function 36454
Value w1406(const Call& c) { Globals& G = *now_; (void)c;     Value a2_14137 = c[0]; 
return ({ const Value t22435 = a2_14137; ({ const Value t22436[] = {Value(1.0), G.slow3_1137}; invoke(t22435, NM(924), SITE(14485), t22436, uint32_t(2)); }); });
}
// function 36646
Value w1432(const Call& c) { (void)c;     Value a2_14199 = c[0]; 
(void)({ const Value t22913 = ({ 0.0; undefined; }); set(a2_14199, NM(57), t22913, SITE(14817)); t22913; });
(void)({ const Value t22914 = a2_14199; const Value t22916 = get(t22914, NM(7), SITE(14818)); const double t22917 = (num(t22916) - 1.0); set(t22914, NM(7), Value(t22917), SITE(14819)); t22917; });
return undefined;
}
// function 44858
Value w1642(const Call& c) { (void)c;     Value h4_15655 = c[0]; 
return ({ const Value t26202[] = {h4_15655, Value(16.0)}; call(global(NM(1106), SITE(17269)), undefined, t26202, uint32_t(2)); });
}
// function 48372
Value w1737(const Call& c) { (void)c;   const Value z_16728 = c.fn->held_()[0]; const Value f3_16621 = c.fn->held_()[1]; const Value dz_16622 = c.fn->held_()[2]; const Value r_16723 = c.fn->held_()[3]; const double id_16747 = num(c.fn->held_()[4]); const double seed2_16748 = num(c.fn->held_()[5]); const Value stay_16635 = c.fn->held_()[6]; const Value X_16745 = c.fn->held_()[7]; const double m3_16729 = num(c.fn->held_()[8]); const Value carX_16628 = c.fn->held_()[9]; const double at14_16742 = num(c.fn->held_()[10]); const double dr_16733 = num(c.fn->held_()[11]); const Value s2_16623 = c.fn->held_()[12]; const double come_16746 = num(c.fn->held_()[13]); const Value yh_16620 = c.fn->held_()[14]; const Value box10_16617 = c.fn->held_()[15]; const double soon2_16640 = num(c.fn->held_()[16]); const Value right_16618 = c.fn->held_()[17]; const Value here3_16626 = c.fn->held_()[18]; const double clear2_16633 = num(c.fn->held_()[19]); const Value L3_16616 = c.fn->held_()[20]; const Value H6_16629 = c.fn->held_()[21]; const Value K_16614 = c.fn->held_()[22]; const Value cx_16631 = c.fn->held_()[23]; const Value rain2_16634 = c.fn->held_()[24]; Box* SPOT2_16649 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* drawn2_16644 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value time_16625 = c.fn->held_()[27]; const Value c2_16615 = c.fn->held_()[28];  Value q2_16767 = c[0]; Value n3_16768 = c[1]; 
if (less(element(q2_16767, 2.0), Value(0.0), 2)) {
(void)f1735(q2_16767, n3_16768, z_16728, f3_16621, dz_16622, r_16723, id_16747, seed2_16748, stay_16635, X_16745, m3_16729, carX_16628, at14_16742, dr_16733, s2_16623, come_16746, yh_16620, box10_16617, soon2_16640, right_16618, here3_16626, clear2_16633, L3_16616, H6_16629, K_16614, cx_16631, rain2_16634, SPOT2_16649, drawn2_16644, time_16625, c2_16615);
}
return undefined;
}
// col 52956
Value f1840(Value q2_17548, Value K_17520) { Globals& G = *now_; 
return ({ const Value t30416[] = {K_17520, q2_17548}; call(G.tarCol_1612, undefined, t30416, uint32_t(2)); });
}
// glareLow 55868
Value f1992(double q2_19012, Box* inTunnel_18689, Box* L3_18630, Box* w_18578, Box* yh_18606, Box* here3_18601, Box* sunX_18615, Value box10_18574, Box* c2_18573, Box* bot_18607) { Globals& G = *now_; 
if (truthy(({ const Value t33850 = inTunnel_18689->v; truthy(t33850) ? t33850 : Value(less(get(L3_18630->v, NM(1326), SITE(21873)), Value(0.02), 0)); }))) {
return undefined;
}
double R3_19013 = (num(w_18578->v) * 0.74); double Y02_19014 = (num(yh_18606->v) - 6.0); double A4_19015 = ({ double t33854 = ({ double t33851 = ((0.3 * q2_19012) * num(get(L3_18630->v, NM(1326), SITE(21874)))); (t33851 * (1.0 - (0.5 * num(get(here3_18601->v, NM(186), SITE(21875)))))); }); (t33854 * (1.0 - num(({ const Value t33852[] = {Value(std::fabs(({ double t33853 = (num(sunX_18615->v) - num(get(box10_18574, NM(7), SITE(21876)))); (t33853 - (num(w_18578->v) / 2.0)); }))), Value((num(w_18578->v) * 0.5)), Value((num(w_18578->v) * 1.1))}; call(G.ease_225, undefined, t33852, uint32_t(3)); })))); });
if ((A4_19015 < 0.006)) {
return undefined;
}
Value g_19016 = ({ const Value t33855 = c2_18573->v; ({ const Value t33856[] = {sunX_18615->v, Value(Y02_19014), Value(0.0), sunX_18615->v, Value(Y02_19014), Value(R3_19013)}; invoke(t33855, NM(42), SITE(21877), t33856, uint32_t(6)); }); });
for (Walk t33857(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.12), Value(0.74)}), listed({Value(0.25), Value(0.48)}), listed({Value(0.4), Value(0.28)}), listed({Value(0.6), Value(0.12)}), listed({Value(0.8), Value(0.035)}), listed({Value(1.0), Value(0.0)})})); t33857.next();) { const Value t33858 = listOf(t33857.now()); Value u_19018 = element(t33858, 0.0); Value e_19019 = element(t33858, 1.0);
(void)({ const Value t33859 = g_19016; ({ const Value t33860[] = {u_19018, ({ const Value t33861[] = {get(L3_18630->v, NM(231), SITE(21878)), Value((A4_19015 * num(e_19019)))}; call(G.css2_1628, undefined, t33861, uint32_t(2)); })}; invoke(t33859, NM(43), SITE(21879), t33860, uint32_t(2)); }); });
}
(void)({ const Value t33862 = g_19016; set(c2_18573->v, NM(25), t33862, SITE(21880)); t33862; });
double y02_19017 = Jmax(num(get(box10_18574, NM(8), SITE(21881))), (Y02_19014 - R3_19013));
(void)({ const Value t33863 = c2_18573->v; ({ const Value t33864[] = {get(box10_18574, NM(7), SITE(21882)), Value(y02_19017), w_18578->v, Value((Jmin(num(bot_18607->v), (Y02_19014 + R3_19013)) - y02_19017))}; invoke(t33863, NM(44), SITE(21883), t33864, uint32_t(4)); }); });
return undefined;
}
// tarOf 55925
Value f1998(Box* frost_18662, Box* L3_18630, Box* snowy7_18661, Box* white2_18624) { Globals& G = *now_; 
return ({ const Value t33950[] = {f2232(({ const Value t33951 = L3_18630->v; ({ const Value t33952[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t33951, NM(267), SITE(21946), t33952, uint32_t(1)); }); }), Value(0.3), snowy7_18661, white2_18624), get(L3_18630->v, NM(48), SITE(21947)), Value((0.1 + (0.06 * (1.0 - num(get(L3_18630->v, NM(326), SITE(21948)))))))}; call(G.mixc2_1629, undefined, t33950, uint32_t(3)); });
}
// function 57987
Value w2149(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t37158 = c2_18573->v; invoke(t37158, NM(161), SITE(23774), nullptr, uint32_t(0)); });
}
// function 55554
Value w2276(const Call& c) { (void)c;   const Value st4_18576 = c.fn->held_()[0]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_18574 = c.fn->held_()[9]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_18575 = c.fn->held_()[11]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[78].b);  Value b_20905 = c[0]; 
return made(SHAPE(360), {Value((num(get(b_20905, NM(197), SITE(24766))) * 0.985)), Value(function(w2277, "draw", 0, {b_20905, st4_18576, Value(reinterpret_cast<uint64_t>(keep4_18683), 0), Value(reinterpret_cast<uint64_t>(big3_18676), 0), Value(reinterpret_cast<uint64_t>(turn5_18590), 0), Value(reinterpret_cast<uint64_t>(sunX_18615), 0), Value(reinterpret_cast<uint64_t>(view10_18611), 0), Value(reinterpret_cast<uint64_t>(along3_18784), 0), Value(reinterpret_cast<uint64_t>(inTunnel_18689), 0), Value(reinterpret_cast<uint64_t>(c2_18573), 0), box10_18574, Value(reinterpret_cast<uint64_t>(right_18608), 0), world_18575, Value(reinterpret_cast<uint64_t>(land_18591), 0), Value(reinterpret_cast<uint64_t>(s2_18596), 0), Value(reinterpret_cast<uint64_t>(v_18583), 0), Value(reinterpret_cast<uint64_t>(vel_18582), 0), Value(reinterpret_cast<uint64_t>(f3_18594), 0), Value(reinterpret_cast<uint64_t>(k_18593), 0), Value(reinterpret_cast<uint64_t>(dz_18586), 0), Value(reinterpret_cast<uint64_t>(PX_18609), 0), Value(reinterpret_cast<uint64_t>(PY_18610), 0), Value(reinterpret_cast<uint64_t>(H0_18603), 0), Value(reinterpret_cast<uint64_t>(yh_18606), 0), Value(reinterpret_cast<uint64_t>(bot_18607), 0), Value(reinterpret_cast<uint64_t>(X02_18707), 0), Value(reinterpret_cast<uint64_t>(X12_18708), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(line8_18668), 0), Value(reinterpret_cast<uint64_t>(pale2_18667), 0), Value(reinterpret_cast<uint64_t>(white2_18624), 0), Value(reinterpret_cast<uint64_t>(here3_18601), 0), Value(reinterpret_cast<uint64_t>(here__18628), 0), Value(reinterpret_cast<uint64_t>(time_18588), 0), Value(reinterpret_cast<uint64_t>(sky2_18612), 0), Value(reinterpret_cast<uint64_t>(lamps3_18643), 0), Value(reinterpret_cast<uint64_t>(lampK_18640), 0), Value(reinterpret_cast<uint64_t>(glare_18647), 0), Value(reinterpret_cast<uint64_t>(thick_18649), 0), Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(reinterpret_cast<uint64_t>(hour_18648), 0), Value(reinterpret_cast<uint64_t>(dew_18675), 0), Value(reinterpret_cast<uint64_t>(doy_18619), 0), Value(reinterpret_cast<uint64_t>(sunEl_18613), 0), Value(reinterpret_cast<uint64_t>(bare6_18621), 0), Value(reinterpret_cast<uint64_t>(autumn2_18620), 0), Value(reinterpret_cast<uint64_t>(snow2_18622), 0), Value(reinterpret_cast<uint64_t>(ra_18625), 0), Value(reinterpret_cast<uint64_t>(rb_18626), 0), Value(reinterpret_cast<uint64_t>(rt_18627), 0), Value(reinterpret_cast<uint64_t>(RG_18587), 0), Value(reinterpret_cast<uint64_t>(now4_18654), 0), Value(reinterpret_cast<uint64_t>(own8_18581), 0), Value(reinterpret_cast<uint64_t>(len2_18592), 0), Value(reinterpret_cast<uint64_t>(water5_18688), 0), Value(reinterpret_cast<uint64_t>(seaNow_18697), 0), Value(reinterpret_cast<uint64_t>(FARS2_18702), 0), Value(reinterpret_cast<uint64_t>(motor_18703), 0), Value(reinterpret_cast<uint64_t>(tone3_18672), 0), Value(reinterpret_cast<uint64_t>(across2_18743), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), Value(reinterpret_cast<uint64_t>(frost_18662), 0), Value(reinterpret_cast<uint64_t>(dry6_18663), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(rock3_18666), 0), Value(reinterpret_cast<uint64_t>(smear_18673), 0), Value(reinterpret_cast<uint64_t>(ride5_18821), 0), Value(reinterpret_cast<uint64_t>(veh_18823), 0), Value(reinterpret_cast<uint64_t>(folk3_18777), 0), Value(reinterpret_cast<uint64_t>(lives_18773), 0), Value(reinterpret_cast<uint64_t>(herd_18781), 0), Value(reinterpret_cast<uint64_t>(animal_18779), 0), Value(reinterpret_cast<uint64_t>(stroll2_18778), 0), Value(reinterpret_cast<uint64_t>(looks_18776), 0), Value(reinterpret_cast<uint64_t>(dust2_18782), 0), Value(reinterpret_cast<uint64_t>(blinkOn_18783), 0), Value(reinterpret_cast<uint64_t>(headlamp_18825), 0), Value(reinterpret_cast<uint64_t>(near13_18715), 0), Value(reinterpret_cast<uint64_t>(clearOf_18722), 0), Value(reinterpret_cast<uint64_t>(kit__18679), 0)}, 2))});
}
// X 59091
Value f2338(Value s2_21287, Value x_21233, double a2_21238, Value b_21239, Value w_21235) { 
return add(x_21233, Value((({ double t39323 = (num(s2_21287) - a2_21238); (t39323 / (num(b_21239) - a2_21238)); }) * num(w_21235))));
}
// function 59125
Value w2346(const Call& c) { (void)c;   const Value q2_21306 = c.fn->held_()[0]; const double per_21259 = num(c.fn->held_()[1]);  Value o_21307 = c[0]; 
return ({ const Value t39339 = ({ const Value t39337 = ({ const bool t39335 = !equal(o_21307, q2_21306); !t39335 ? Value(t39335) : get(o_21307, NM(1503), SITE(25181)); }); !truthy(t39337) ? t39337 : Value((std::fabs(({ Value t39336 = get(o_21307, NM(77), SITE(25182)); (num(t39336) - num(get(q2_21306, NM(77), SITE(25183)))); })) < (13.5 * per_21259))); }); !truthy(t39339) ? t39339 : Value(({ Value t39338 = get(o_21307, NM(126), SITE(25184)); less(t39338, get(q2_21306, NM(126), SITE(25185)), 1); })); });
}
// r 62314
Value f2400(double n4_21589, Value o_21564) { Globals& G = *now_; 
return ({ const Value t39984[] = {get(o_21564, NM(106), SITE(25625)), Value(n4_21589)}; call(G.hash_226, undefined, t39984, uint32_t(2)); });
}
// function 62601
Value w2434(const Call& c) { (void)c;   const Value c2_21801 = c.fn->held_()[0]; const double d_21819 = num(c.fn->held_()[1]);  Value p_21820 = c[0]; Value i_21821 = c[1]; 
return ({ const Value t40366 = c2_21801; const Value t40367 = element(t40366, (truthy(i_21821) ? TX(102) : TX(103))); ({ const Value t40368[] = {element(p_21820, 0.0), Value((num(element(p_21820, 1.0)) - d_21819))}; call(t40367, t40366, t40368, uint32_t(2)); }); });
}
// house2 63647
Value f2445(Value K_21899, Value P14_21900, Value r_21901, Value mat5_21902, double i_21903) { Globals& G = *now_; 
const Value t40488 = K_21899; needObject(t40488); Value L3_21904 = get(t40488, NM(171), SITE(25950)); Value c2_21905 = get(t40488, NM(128), SITE(25951)); double W8_21906 = (9.5 + (4.6 * num(({ const Value t40489[] = {Value(1.0)}; call(r_21901, undefined, t40489, uint32_t(1)); })))); Value k_21907 = ({ const Value t40490[] = {Value(2.0)}; call(r_21901, undefined, t40490, uint32_t(1)); }); Value wood4_21908 = ({ const Value t40491[] = {({ Value t40493 = listed({listed({Value(176.0), Value(152.0), Value(118.0)}), listed({Value(150.0), Value(78.0), Value(60.0)}), listed({Value(118.0), Value(138.0), Value(132.0)}), listed({Value(206.0), Value(192.0), Value(162.0)}), listed({Value(150.0), Value(122.0), Value(92.0)}), listed({Value(184.0), Value(142.0), Value(88.0)})}); element(t40493, double(i32((num(({ const Value t40492[] = {Value(3.0)}; call(r_21901, undefined, t40492, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_21902, undefined, t40491, uint32_t(1)); }); Value trim_21909 = ({ const Value t40494[] = {({ Value t40496 = listed({listed({Value(92.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(204.0), Value(182.0)}), listed({Value(70.0), Value(88.0), Value(88.0)})}); element(t40496, double(i32((num(({ const Value t40495[] = {Value(4.0)}; call(r_21901, undefined, t40495, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_21902, undefined, t40494, uint32_t(1)); }); Value dark5_21910 = ({ const Value t40497[] = {listed({Value(52.0), Value(40.0), Value(36.0)})}; call(mat5_21902, undefined, t40497, uint32_t(1)); }); bool all6_21911 = less(get(P14_21900, NM(235), SITE(25952)), Value(3.4), 1);


if (less(k_21907, Value(0.3), 0)) {
{
double H6_21934 = 3.3; double top2_21935 = (5.6 + (1.2 * num(({ const Value t40498[] = {Value(5.0)}; call(r_21901, undefined, t40498, uint32_t(1)); })))); Value n3_21936 = ({ Value t40501 = get(G.NAMES5_1921, NM(1519), SITE(25953)); element(t40501, double(i32(({ Value t40500 = ({ const Value t40499[] = {Value(6.0)}; call(r_21901, undefined, t40499, uint32_t(1)); }); (num(t40500) * num(lengthOf(get(G.NAMES5_1921, NM(1519), SITE(25954)), SITE(25955)))); })) | i32(0.0))); }); Value cut3_21937 = ({ const Value t40502[] = {Value(7.0)}; call(r_21901, undefined, t40502, uint32_t(1)); });
(void)({ const Value t40503 = P14_21900; ({ const Value t40504[] = {Value(0.0), Value(0.0), Value(W8_21906), Value(H6_21934), wood4_21908}; invoke(t40503, NM(82), SITE(25956), t40504, uint32_t(5)); }); });
(void)({ const Value t40505 = P14_21900; ({ const Value t40506[] = {(less(cut3_21937, Value(0.34), 0) ? listed({listed({Value(0.0), Value(H6_21934)}), listed({Value(0.0), Value(top2_21935)}), listed({Value(W8_21906), Value(top2_21935)}), listed({Value(W8_21906), Value(H6_21934)})}) : (less(cut3_21937, Value(0.67), 0) ? listed({listed({Value(0.0), Value(H6_21934)}), listed({Value(0.0), Value((top2_21935 - 0.8))}), listed({Value((W8_21906 * 0.22)), Value((top2_21935 - 0.8))}), listed({Value((W8_21906 * 0.22)), Value(top2_21935)}), listed({Value((W8_21906 * 0.78)), Value(top2_21935)}), listed({Value((W8_21906 * 0.78)), Value((top2_21935 - 0.8))}), listed({Value(W8_21906), Value((top2_21935 - 0.8))}), listed({Value(W8_21906), Value(H6_21934)})}) : listed({listed({Value(0.0), Value(H6_21934)}), listed({Value(0.0), Value((top2_21935 - 0.5))}), listed({Value((W8_21906 * 0.3)), Value((top2_21935 - 0.5))}), listed({Value((W8_21906 * 0.5)), Value((top2_21935 + 0.4))}), listed({Value((W8_21906 * 0.7)), Value((top2_21935 - 0.5))}), listed({Value(W8_21906), Value((top2_21935 - 0.5))}), listed({Value(W8_21906), Value(H6_21934)})}))), wood4_21908}; invoke(t40505, NM(245), SITE(25957), t40506, uint32_t(2)); }); });
(void)f2446(0.0, W8_21906, 0.0, (top2_21935 - 0.8), all6_21911, P14_21900, K_21899);
(void)f2449(0.8, (W8_21906 * 0.34), 8.0, P14_21900, K_21899, L3_21904, r_21901, all6_21911);
(void)f2449(((W8_21906 - 0.8) - (W8_21906 * 0.34)), (W8_21906 * 0.34), 9.0, P14_21900, K_21899, L3_21904, r_21901, all6_21911);
(void)({ const Value t40507 = P14_21900; ({ const Value t40508[] = {Value(((W8_21906 / 2.0) - 0.6)), Value(0.25), Value(1.2), Value(2.15), dark5_21910}; invoke(t40507, NM(82), SITE(25958), t40508, uint32_t(5)); }); });
(void)({ const Value t40509 = P14_21900; ({ const Value t40510[] = {Value((W8_21906 * 0.12)), Value((H6_21934 + 0.75)), Value((W8_21906 * 0.76)), Value(1.15), trim_21909}; invoke(t40509, NM(82), SITE(25959), t40510, uint32_t(5)); }); });
(void)({ const Value t40511 = P14_21900; ({ const Value t40512[] = {n3_21936, Value((W8_21906 / 2.0)), Value((H6_21934 + 1.03)), Value(Jmin(0.86, (((W8_21906 * 0.76) / num(lengthOf(n3_21936, SITE(25960)))) * 1.6))), ({ const Value t40513 = K_21899; ({ const Value t40514[] = {(truthy(({ const Value t40515[] = {trim_21909}; call(G.cutColor_1943, undefined, t40515, uint32_t(1)); })) ? G.BLACK8_1887 : G.WHITE9_1885), Value(0.9)}; invoke(t40513, NM(233), SITE(25961), t40514, uint32_t(2)); }); })}; invoke(t40511, NM(37), SITE(25962), t40512, uint32_t(5)); }); });
(void)f2448(2.75, ({ const Value t40516[] = {listed({Value(128.0), Value(88.0), Value(66.0)})}; call(mat5_21902, undefined, t40516, uint32_t(1)); }), P14_21900, W8_21906, trim_21909, mat5_21902, L3_21904, K_21899, c2_21905);
if (less(({ const Value t40517[] = {Value(10.0)}; call(r_21901, undefined, t40517, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t40518[] = {K_21899, ({ Obj* t40519 = object(3); copyInto(t40519, P14_21900); t40519->put(NM(83), Value(function(w2450, "X", 1, {P14_21900}, 2))); t40519->put(NM(241), Value(function(w2451, "Y", 1, {P14_21900}, 2))); Value{t40519}; }), Value((W8_21906 * 0.28)), Value(double(i32(i_21903) & i32(63.0)))}; call(G.sleeper_1933, undefined, t40518, uint32_t(4)); });
}
}
} else {
if (less(k_21907, Value(0.46), 0)) {
{
double H6_21940 = 6.6; Value n3_21941 = ({ Value t40521 = get(G.NAMES5_1921, NM(592), SITE(25963)); element(t40521, double(i32((num(({ const Value t40520[] = {Value(6.0)}; call(r_21901, undefined, t40520, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); Value on13_21942 = ({ const Value t40522[] = {K_21899, Value(i_21903)}; call(G.flick_1896, undefined, t40522, uint32_t(2)); });
(void)({ const Value t40523 = P14_21900; ({ const Value t40524[] = {Value(0.0), Value(0.0), Value(W8_21906), Value(H6_21940), wood4_21908}; invoke(t40523, NM(82), SITE(25964), t40524, uint32_t(5)); }); });
(void)f2446(0.0, W8_21906, 3.6, H6_21940, all6_21911, P14_21900, K_21899);
(void)({ const Value t40525 = P14_21900; ({ const Value t40526[] = {listed({listed({Value((-0.3)), Value(H6_21940)}), listed({Value((-0.3)), Value((H6_21940 + 0.5))}), listed({Value((W8_21906 * 0.3)), Value((H6_21940 + 0.5))}), listed({Value((W8_21906 * 0.5)), Value((H6_21940 + 1.6))}), listed({Value((W8_21906 * 0.7)), Value((H6_21940 + 0.5))}), listed({Value((W8_21906 + 0.3)), Value((H6_21940 + 0.5))}), listed({Value((W8_21906 + 0.3)), Value(H6_21940)})}), trim_21909}; invoke(t40525, NM(245), SITE(25965), t40526, uint32_t(2)); }); });
{ double e_21944 = 0.0;
for (; (e_21944 < 3.0); (e_21944 = (e_21944 + 1.0))) {
(void)({ double t40528 = (W8_21906 * (0.14 + (0.29 * e_21944))); f2447(t40528, 3.95, 1.25, 1.9, (11.0 + e_21944), P14_21900, K_21899, r_21901, all6_21911); });
} }
(void)f2449(0.7, (W8_21906 * 0.28), 8.0, P14_21900, K_21899, L3_21904, r_21901, all6_21911);
(void)f2449(((W8_21906 - 0.7) - (W8_21906 * 0.28)), (W8_21906 * 0.28), 9.0, P14_21900, K_21899, L3_21904, r_21901, all6_21911);
(void)({ const Value t40529 = P14_21900; ({ const Value t40530[] = {Value(((W8_21906 / 2.0) - 0.8)), Value(0.25), Value(1.6), Value(2.4), ({ const Value t40531 = K_21899; ({ const Value t40532[] = {({ const Value t40533 = K_21899; ({ const Value t40534[] = {({ const Value t40535 = L3_21904; ({ const Value t40536[] = {listed({Value(60.0), Value(42.0), Value(34.0)})}; invoke(t40535, NM(267), SITE(25966), t40536, uint32_t(1)); }); }), G.WARM9_1886, Value((0.75 * num(get(L3_21904, NM(203), SITE(25967)))))}; invoke(t40533, NM(234), SITE(25968), t40534, uint32_t(3)); }); })}; invoke(t40531, NM(233), SITE(25969), t40532, uint32_t(1)); }); })}; invoke(t40529, NM(82), SITE(25970), t40530, uint32_t(5)); }); });
(void)({ const Value t40537 = P14_21900; ({ const Value t40538[] = {listed({listed({Value(((W8_21906 / 2.0) - 0.8)), Value(0.9)}), listed({Value(((W8_21906 / 2.0) - 0.8)), Value(1.9)}), listed({Value(((W8_21906 / 2.0) - 0.05)), Value(1.7)}), listed({Value(((W8_21906 / 2.0) - 0.05)), Value(1.0)})}), ({ const Value t40539[] = {listed({Value(142.0), Value(92.0), Value(62.0)})}; call(mat5_21902, undefined, t40539, uint32_t(1)); })}; invoke(t40537, NM(245), SITE(25971), t40538, uint32_t(2)); }); });
(void)({ const Value t40540 = P14_21900; ({ const Value t40541[] = {listed({listed({Value(((W8_21906 / 2.0) + 0.8)), Value(0.9)}), listed({Value(((W8_21906 / 2.0) + 0.8)), Value(1.9)}), listed({Value(((W8_21906 / 2.0) + 0.05)), Value(1.7)}), listed({Value(((W8_21906 / 2.0) + 0.05)), Value(1.0)})}), ({ const Value t40542[] = {listed({Value(142.0), Value(92.0), Value(62.0)})}; call(mat5_21902, undefined, t40542, uint32_t(1)); })}; invoke(t40540, NM(245), SITE(25972), t40541, uint32_t(2)); }); });
(void)f2448(3.0, ({ const Value t40543[] = {listed({Value(116.0), Value(82.0), Value(64.0)})}; call(mat5_21902, undefined, t40543, uint32_t(1)); }), P14_21900, W8_21906, trim_21909, mat5_21902, L3_21904, K_21899, c2_21905);
Value l_21943 = Value(array());
{ double e_21945 = 0.0;
for (; (e_21945 <= 14.0); (e_21945 = (e_21945 + 1.0))) {
(void)({ const Value t40545 = l_21943; ({ const Value t40546[] = {listed({listed({Value(((W8_21906 * e_21945) / 14.0)), Value(3.75)}), listed({Value(((W8_21906 * e_21945) / 14.0)), Value(4.6)})})}; invoke(t40545, NM(2), SITE(25973), t40546, uint32_t(1)); }); });
} }
(void)({ const Value t40547 = P14_21900; ({ const Value t40548[] = {({ Arr* t40549 = array(2); spread(t40549, l_21943); t40549->push(listed({listed({Value(0.0), Value(4.62)}), listed({Value(W8_21906), Value(4.62)})})); Value{t40549}; }), trim_21909, Value(0.9)}; invoke(t40547, NM(246), SITE(25974), t40548, uint32_t(3)); }); });
(void)({ const Value t40550 = P14_21900; ({ const Value t40551[] = {Value((W8_21906 * 0.2)), Value(5.98), Value((W8_21906 * 0.6)), Value(0.82), ({ const Value t40552[] = {listed({Value(64.0), Value(40.0), Value(36.0)})}; call(mat5_21902, undefined, t40552, uint32_t(1)); })}; invoke(t40550, NM(82), SITE(25975), t40551, uint32_t(5)); }); });
(void)({ const Value t40553[] = {K_21899, P14_21900, n3_21941, Value((W8_21906 / 2.0)), Value(6.14), Value(Jmin(0.72, (((W8_21906 * 0.6) / num(lengthOf(n3_21941, SITE(25976)))) * 1.6))), get(G.NEON2_1889, NM(1097), SITE(25977)), on13_21942}; call(G.neonText_1895, undefined, t40553, uint32_t(8)); });
if (less(get(L3_21904, NM(203), SITE(25978)), Value(0.01), 1)) {
(void)({ const Value t40554[] = {K_21899, ({ const Value t40555 = P14_21900; ({ const Value t40556[] = {Value((W8_21906 / 2.0))}; invoke(t40555, NM(83), SITE(25979), t40556, uint32_t(1)); }); }), ({ const Value t40557 = P14_21900; ({ const Value t40558[] = {Value(6.0)}; invoke(t40557, NM(241), SITE(25980), t40558, uint32_t(1)); }); }), Value((5.0 * num(get(P14_21900, NM(235), SITE(25981))))), get(G.NEON2_1889, NM(1097), SITE(25982)), Value(((0.22 * num(get(L3_21904, NM(203), SITE(25983)))) * num(on13_21942)))}; call(G.glow_1893, undefined, t40554, uint32_t(6)); });
}
}
} else {
if (less(k_21907, Value(0.62), 0)) {
{
double fl_21946 = (2.0 + (less(({ const Value t40559[] = {Value(5.0)}; call(r_21901, undefined, t40559, uint32_t(1)); }), Value(0.35), 0) ? 1.0 : 0.0)); double H6_21947 = (3.3 + ((fl_21946 - 1.0) * 2.9)); Value brick2_21948 = ({ const Value t40560[] = {({ Value t40562 = listed({listed({Value(142.0), Value(78.0), Value(62.0)}), listed({Value(156.0), Value(98.0), Value(74.0)}), listed({Value(128.0), Value(84.0), Value(74.0)})}); element(t40562, double(i32((num(({ const Value t40561[] = {Value(6.0)}; call(r_21901, undefined, t40561, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_21902, undefined, t40560, uint32_t(1)); });
(void)({ const Value t40563 = P14_21900; ({ const Value t40564[] = {Value(0.0), Value(0.0), Value(W8_21906), Value(H6_21947), brick2_21948}; invoke(t40563, NM(82), SITE(25984), t40564, uint32_t(5)); }); });
(void)({ const Value t40565 = P14_21900; ({ const Value t40566[] = {Value((-0.2)), Value((H6_21947 - 0.1)), Value((W8_21906 + 0.4)), Value(0.7), trim_21909}; invoke(t40565, NM(82), SITE(25985), t40566, uint32_t(5)); }); });
{ double u_21949 = 1.0;
for (; (u_21949 < fl_21946); (u_21949 = (u_21949 + 1.0))) {
{ double e_21950 = 0.0;
for (; (e_21950 < 4.0); (e_21950 = (e_21950 + 1.0))) {
(void)({ double t40570 = (W8_21906 * (0.08 + (0.235 * e_21950))); double t40571 = (3.7 + ((u_21949 - 1.0) * 2.9)); f2447(t40570, t40571, 1.15, 1.7, ({ double t40569 = (12.0 + (u_21949 * 5.0)); (t40569 + e_21950); }), P14_21900, K_21899, r_21901, all6_21911); });
} }
} }
(void)f2449(0.6, (W8_21906 * 0.36), 8.0, P14_21900, K_21899, L3_21904, r_21901, all6_21911);
(void)f2449((W8_21906 * 0.56), (W8_21906 * 0.36), 9.0, P14_21900, K_21899, L3_21904, r_21901, all6_21911);
(void)({ const Value t40572 = P14_21900; ({ const Value t40573[] = {Value((W8_21906 * 0.44)), Value(0.0), Value(1.1), Value(2.4), dark5_21910}; invoke(t40572, NM(82), SITE(25986), t40573, uint32_t(5)); }); });
(void)({ const Value t40574 = P14_21900; ({ const Value t40575[] = {listed({listed({Value(0.3), Value(2.6)}), listed({Value(0.3), Value(3.0)}), listed({Value((W8_21906 - 0.3)), Value(3.0)}), listed({Value((W8_21906 - 0.3)), Value(2.6)})}), ({ const Value t40576[] = {listed({Value(92.0), Value(108.0), Value(100.0)})}; call(mat5_21902, undefined, t40576, uint32_t(1)); })}; invoke(t40574, NM(245), SITE(25987), t40575, uint32_t(2)); }); });
if (less(({ const Value t40577[] = {Value(7.0)}; call(r_21901, undefined, t40577, uint32_t(1)); }), Value(0.7), 0)) {
{
double a2_21951 = (W8_21906 + 0.25); Value on13_21952 = ({ const Value t40578[] = {K_21899, Value(i_21903)}; call(G.flick_1896, undefined, t40578, uint32_t(2)); }); Value w_21953 = listed({TX(1891), TX(1892), TX(1526), TX(1893), TX(1894)});
(void)({ const Value t40579 = P14_21900; ({ const Value t40580[] = {Value(a2_21951), Value((H6_21947 - 4.6)), Value(1.15), Value(4.9), ({ const Value t40581[] = {listed({Value(48.0), Value(58.0), Value(72.0)})}; call(mat5_21902, undefined, t40581, uint32_t(1)); })}; invoke(t40579, NM(82), SITE(25988), t40580, uint32_t(5)); }); });
(void)({ const Value t40582 = w_21953; ({ const Value t40583[] = {Value(function(w2452, "", 2, {K_21899, P14_21900, Value(a2_21951), Value(H6_21947), Value(i_21903), on13_21952}, 2))}; invoke(t40582, NM(21), SITE(25989), t40583, uint32_t(1)); }); });
if (less(get(L3_21904, NM(203), SITE(25990)), Value(0.01), 1)) {
(void)({ const Value t40584[] = {K_21899, ({ const Value t40585 = P14_21900; ({ const Value t40586[] = {Value((a2_21951 + 0.5))}; invoke(t40585, NM(83), SITE(25991), t40586, uint32_t(1)); }); }), ({ const Value t40587 = P14_21900; ({ const Value t40588[] = {Value((H6_21947 - 2.0))}; invoke(t40587, NM(241), SITE(25992), t40588, uint32_t(1)); }); }), Value((4.0 * num(get(P14_21900, NM(235), SITE(25993))))), ({ Value t40589 = G.NEON2_1889; element(t40589, element(G.COLS2_1922, 0.0)); }), Value(((0.2 * num(get(L3_21904, NM(203), SITE(25994)))) * num(on13_21952)))}; call(G.glow_1893, undefined, t40584, uint32_t(6)); });
}
}
}
}
} else {
if (less(k_21907, Value(0.74), 0)) {
{
double H6_21956 = (3.6 + (0.6 * num(({ const Value t40590[] = {Value(5.0)}; call(r_21901, undefined, t40590, uint32_t(1)); })))); Value wall4_21957 = ({ const Value t40591[] = {({ Value t40593 = listed({listed({Value(206.0), Value(160.0), Value(118.0)}), listed({Value(190.0), Value(138.0), Value(104.0)}), listed({Value(216.0), Value(184.0), Value(146.0)})}); element(t40593, double(i32((num(({ const Value t40592[] = {Value(6.0)}; call(r_21901, undefined, t40592, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_21902, undefined, t40591, uint32_t(1)); });
(void)({ const Value t40594 = P14_21900; ({ const Value t40595[] = {listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.0), Value(H6_21956)}), listed({Value((W8_21906 * 0.3)), Value((H6_21956 + 0.5))}), listed({Value((W8_21906 * 0.7)), Value((H6_21956 + 0.5))}), listed({Value(W8_21906), Value(H6_21956)}), listed({Value((W8_21906 + 0.2)), Value(0.0)})}), wall4_21957}; invoke(t40594, NM(245), SITE(25995), t40595, uint32_t(2)); }); });
{ double e_21958 = 0.0;
for (; (e_21958 < 7.0); (e_21958 = (e_21958 + 1.0))) {
(void)({ const Value t40597 = P14_21900; ({ const Value t40598[] = {Value((W8_21906 * (0.08 + (0.14 * e_21958)))), Value((H6_21956 - 0.55)), Value(0.13), ({ const Value t40599[] = {listed({Value(104.0), Value(74.0), Value(54.0)})}; call(mat5_21902, undefined, t40599, uint32_t(1)); }), Value(true)}; invoke(t40597, NM(231), SITE(25996), t40598, uint32_t(5)); }); });
} }
(void)f2447(1.1, 0.95, 1.3, 1.3, 11.0, P14_21900, K_21899, r_21901, all6_21911);
(void)f2447((W8_21906 - 2.4), 0.95, 1.3, 1.3, 12.0, P14_21900, K_21899, r_21901, all6_21911);
(void)({ const Value t40600 = P14_21900; ({ const Value t40601[] = {Value(((W8_21906 / 2.0) - 0.6)), Value(0.0), Value(1.2), Value(2.2), ({ const Value t40602[] = {listed({Value(58.0), Value(118.0), Value(124.0)})}; call(mat5_21902, undefined, t40602, uint32_t(1)); })}; invoke(t40600, NM(82), SITE(25997), t40601, uint32_t(5)); }); });
{ double e_21959 = 0.0;
for (; (e_21959 < 5.0); (e_21959 = (e_21959 + 1.0))) {
(void)({ const Value t40604 = P14_21900; ({ const Value t40605[] = {Value(((W8_21906 / 2.0) + 0.9)), Value((1.1 + (e_21959 * 0.16))), Value(0.22), Value(0.18), ({ const Value t40606[] = {listed({Value(176.0), Value(48.0), Value(40.0)})}; call(mat5_21902, undefined, t40606, uint32_t(1)); }), Value(false)}; invoke(t40604, NM(82), SITE(25998), t40605, uint32_t(6)); }); });
} }
(void)({ const Value t40607 = P14_21900; ({ const Value t40608[] = {({ Value t40610 = listed({TX(1895), TX(1896), TX(1897), TX(1898)}); element(t40610, double(i32((num(({ const Value t40609[] = {Value(7.0)}; call(r_21901, undefined, t40609, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value((W8_21906 / 2.0)), Value((H6_21956 - 0.15)), Value(0.62), ({ const Value t40611 = K_21899; ({ const Value t40612[] = {G.BLACK8_1887, Value(0.6)}; invoke(t40611, NM(233), SITE(25999), t40612, uint32_t(2)); }); })}; invoke(t40607, NM(37), SITE(26000), t40608, uint32_t(5)); }); });
(void)({ const Value t40613 = P14_21900; ({ const Value t40614[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(1.5)}), listed({Value((-1.9)), Value(1.3)}), listed({Value((-1.9)), Value(0.9)})}), listed({listed({Value((-1.5)), Value(0.8)}), listed({Value((-1.1)), Value(1.0)}), listed({Value((-1.1)), Value(1.5)})})}), ({ const Value t40615[] = {listed({Value(101.0), Value(119.0), Value(80.0)})}; call(mat5_21902, undefined, t40615, uint32_t(1)); }), Value(Jmax(2.0, (0.26 * num(get(P14_21900, NM(235), SITE(26001))))))}; invoke(t40613, NM(246), SITE(26002), t40614, uint32_t(3)); }); });
}
} else {
if (less(k_21907, Value(0.88), 0)) {
{
bool cafe_21960 = less(({ const Value t40616[] = {Value(5.0)}; call(r_21901, undefined, t40616, uint32_t(1)); }), Value(0.6), 0); double H6_21961 = 3.5; Value wall4_21962 = ({ const Value t40617[] = {(cafe_21960 ? ({ Value t40619 = listed({listed({Value(222.0), Value(214.0), Value(192.0)}), listed({Value(164.0), Value(196.0), Value(188.0)}), listed({Value(220.0), Value(168.0), Value(148.0)})}); element(t40619, double(i32((num(({ const Value t40618[] = {Value(6.0)}; call(r_21901, undefined, t40618, uint32_t(1)); })) * 3.0)) | i32(0.0))); }) : listed({Value(206.0), Value(200.0), Value(184.0)}))}; call(mat5_21902, undefined, t40617, uint32_t(1)); }); Value n3_21963 = (cafe_21960 ? ({ Value t40621 = get(G.NAMES5_1921, NM(1520), SITE(26003)); element(t40621, double(i32((num(({ const Value t40620[] = {Value(7.0)}; call(r_21901, undefined, t40620, uint32_t(1)); })) * 4.0)) | i32(0.0))); }) : TX(1899)); Value on13_21964 = ({ const Value t40622[] = {K_21899, Value(i_21903)}; call(G.flick_1896, undefined, t40622, uint32_t(2)); }); Value col_21965 = ({ Value t40625 = G.NEON2_1889; element(t40625, ({ Value t40624 = G.COLS2_1922; element(t40624, double(i32((num(({ const Value t40623[] = {Value(8.0)}; call(r_21901, undefined, t40623, uint32_t(1)); })) * 6.0)) | i32(0.0))); })); });
(void)({ const Value t40626 = P14_21900; ({ const Value t40627[] = {Value(0.0), Value(0.0), Value(W8_21906), Value(H6_21961), wall4_21962}; invoke(t40626, NM(82), SITE(26004), t40627, uint32_t(5)); }); });
(void)({ const Value t40628 = P14_21900; ({ const Value t40629[] = {Value((-0.2)), Value(H6_21961), Value((W8_21906 + 0.4)), Value(0.35), ({ const Value t40630[] = {listed({Value(164.0), Value(58.0), Value(48.0)})}; call(mat5_21902, undefined, t40630, uint32_t(1)); })}; invoke(t40628, NM(82), SITE(26005), t40629, uint32_t(5)); }); });
if (cafe_21960) {
{
(void)f2449(0.6, (W8_21906 * 0.55), 8.0, P14_21900, K_21899, L3_21904, r_21901, all6_21911);
(void)({ const Value t40631 = P14_21900; ({ const Value t40632[] = {Value((W8_21906 * 0.7)), Value(0.0), Value(1.1), Value(2.2), ({ const Value t40633[] = {listed({Value(164.0), Value(58.0), Value(48.0)})}; call(mat5_21902, undefined, t40633, uint32_t(1)); })}; invoke(t40631, NM(82), SITE(26006), t40632, uint32_t(5)); }); });
(void)({ const Value t40634 = P14_21900; ({ const Value t40635[] = {listed({listed({Value(0.3), Value(2.5)}), listed({Value(0.0), Value(2.1)}), listed({Value((W8_21906 * 0.62)), Value(2.1)}), listed({Value((W8_21906 * 0.6)), Value(2.5)})}), ({ const Value t40636[] = {listed({Value(170.0), Value(62.0), Value(50.0)})}; call(mat5_21902, undefined, t40636, uint32_t(1)); })}; invoke(t40634, NM(245), SITE(26007), t40635, uint32_t(2)); }); });
}
} else {
{
{ double e_21966 = 0.0;
for (; (e_21966 < 2.0); (e_21966 = (e_21966 + 1.0))) {
{
(void)({ const Value t40638 = P14_21900; ({ const Value t40639[] = {Value((0.6 + (e_21966 * 3.7))), Value(0.0), Value(3.2), Value(2.8), ({ const Value t40640 = K_21899; ({ const Value t40641[] = {({ const Value t40642 = K_21899; ({ const Value t40643[] = {({ const Value t40644 = L3_21904; ({ const Value t40645[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t40644, NM(267), SITE(26008), t40645, uint32_t(1)); }); }), G.WARM9_1886, Value((0.3 * num(get(L3_21904, NM(203), SITE(26009)))))}; invoke(t40642, NM(234), SITE(26010), t40643, uint32_t(3)); }); })}; invoke(t40640, NM(233), SITE(26011), t40641, uint32_t(1)); }); })}; invoke(t40638, NM(82), SITE(26012), t40639, uint32_t(5)); }); });
}
} }
(void)({ const Value t40646 = P14_21900; ({ const Value t40647[] = {Value((W8_21906 - 2.1)), Value(0.9), Value(1.5), Value(1.3), ({ const Value t40648[] = {K_21899, ({ const Value t40649[] = {Value(9.0)}; call(r_21901, undefined, t40649, uint32_t(1)); })}; call(G.pane2_1891, undefined, t40648, uint32_t(2)); })}; invoke(t40646, NM(82), SITE(26013), t40647, uint32_t(5)); }); });
{ double e_21967 = 0.0;
for (; (e_21967 < 4.0); (e_21967 = (e_21967 + 1.0))) {
(void)({ const Value t40651 = P14_21900; ({ const Value t40652[] = {Value((W8_21906 + 0.2)), Value((e_21967 * 0.22)), Value(0.74), Value(0.22), ({ const Value t40653[] = {listed({Value(36.0), Value(36.0), Value(38.0)})}; call(mat5_21902, undefined, t40653, uint32_t(1)); })}; invoke(t40651, NM(82), SITE(26014), t40652, uint32_t(5)); }); });
} }
}
}
(void)({ const Value t40654 = P14_21900; ({ const Value t40655[] = {listed({listed({listed({Value((W8_21906 * 0.22)), Value((H6_21961 + 0.3))}), listed({Value((W8_21906 * 0.22)), Value((H6_21961 + 1.0))})}), listed({listed({Value((W8_21906 * 0.78)), Value((H6_21961 + 0.3))}), listed({Value((W8_21906 * 0.78)), Value((H6_21961 + 1.0))})})})}; invoke(t40654, NM(246), SITE(26015), t40655, uint32_t(1)); }); });
(void)({ const Value t40656 = P14_21900; ({ const Value t40657[] = {Value((W8_21906 * 0.1)), Value((H6_21961 + 0.9)), Value((W8_21906 * 0.8)), Value(1.3), ({ const Value t40658[] = {listed({Value(44.0), Value(50.0), Value(58.0)})}; call(mat5_21902, undefined, t40658, uint32_t(1)); })}; invoke(t40656, NM(82), SITE(26016), t40657, uint32_t(5)); }); });
(void)({ const Value t40659[] = {K_21899, P14_21900, n3_21963, Value((W8_21906 / 2.0)), Value((H6_21961 + 1.2)), Value(Jmin(1.0, (((W8_21906 * 0.8) / num(lengthOf(n3_21963, SITE(26017)))) * 1.5))), col_21965, on13_21964}; call(G.neonText_1895, undefined, t40659, uint32_t(8)); });
if (less(get(L3_21904, NM(203), SITE(26018)), Value(0.01), 1)) {
(void)({ const Value t40660[] = {K_21899, ({ const Value t40661 = P14_21900; ({ const Value t40662[] = {Value((W8_21906 / 2.0))}; invoke(t40661, NM(83), SITE(26019), t40662, uint32_t(1)); }); }), ({ const Value t40663 = P14_21900; ({ const Value t40664[] = {Value((H6_21961 + 1.4))}; invoke(t40663, NM(241), SITE(26020), t40664, uint32_t(1)); }); }), Value((6.0 * num(get(P14_21900, NM(235), SITE(26021))))), col_21965, Value(((0.26 * num(get(L3_21904, NM(203), SITE(26022)))) * num(on13_21964)))}; call(G.glow_1893, undefined, t40660, uint32_t(6)); });
}
}
} else {
if (less(k_21907, Value(0.94), 0)) {
{
Value white2_21968 = ({ const Value t40665[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_21902, undefined, t40665, uint32_t(1)); });
(void)({ const Value t40666 = P14_21900; ({ const Value t40667[] = {Value(1.0), Value(0.0), Value(8.0), Value(4.0), white2_21968}; invoke(t40666, NM(82), SITE(26023), t40667, uint32_t(5)); }); });
(void)({ const Value t40668 = P14_21900; ({ const Value t40669[] = {listed({listed({Value(0.5), Value(3.9)}), listed({Value(5.0), Value(7.4)}), listed({Value(9.5), Value(3.9)})}), ({ const Value t40670[] = {listed({Value(112.0), Value(96.0), Value(90.0)})}; call(mat5_21902, undefined, t40670, uint32_t(1)); })}; invoke(t40668, NM(245), SITE(26024), t40669, uint32_t(2)); }); });
(void)({ const Value t40671 = P14_21900; ({ const Value t40672[] = {listed({listed({Value(1.2), Value(4.0)}), listed({Value(5.0), Value(6.9)}), listed({Value(8.8), Value(4.0)})}), white2_21968}; invoke(t40671, NM(245), SITE(26025), t40672, uint32_t(2)); }); });
(void)f2446(1.0, 9.0, 0.0, 4.0, all6_21911, P14_21900, K_21899);
(void)({ const Value t40673 = P14_21900; ({ const Value t40674[] = {Value(3.8), Value(6.0), Value(2.4), Value(3.0), white2_21968}; invoke(t40673, NM(82), SITE(26026), t40674, uint32_t(5)); }); });
(void)({ const Value t40675 = P14_21900; ({ const Value t40676[] = {listed({listed({Value(3.5), Value(9.0)}), listed({Value(5.0), Value(12.6)}), listed({Value(6.5), Value(9.0)})}), ({ const Value t40677[] = {listed({Value(112.0), Value(96.0), Value(90.0)})}; call(mat5_21902, undefined, t40677, uint32_t(1)); })}; invoke(t40675, NM(245), SITE(26027), t40676, uint32_t(2)); }); });
(void)({ const Value t40678 = P14_21900; ({ const Value t40679[] = {listed({listed({listed({Value(5.0), Value(12.6)}), listed({Value(5.0), Value(13.8)})}), listed({listed({Value(4.55), Value(13.3)}), listed({Value(5.45), Value(13.3)})})})}; invoke(t40678, NM(246), SITE(26028), t40679, uint32_t(1)); }); });
(void)({ const Value t40680 = P14_21900; ({ const Value t40681[] = {Value(4.3), Value(0.0), Value(1.4), Value(2.4), ({ const Value t40682[] = {listed({Value(112.0), Value(72.0), Value(54.0)})}; call(mat5_21902, undefined, t40682, uint32_t(1)); })}; invoke(t40680, NM(82), SITE(26029), t40681, uint32_t(5)); }); });
(void)f2447(1.8, 1.1, 0.9, 1.9, 11.0, P14_21900, K_21899, r_21901, all6_21911);
(void)f2447(7.3, 1.1, 0.9, 1.9, 12.0, P14_21900, K_21899, r_21901, all6_21911);
(void)({ const Value t40683 = P14_21900; ({ const Value t40684[] = {Value(5.0), Value(7.6), Value(0.5), ({ const Value t40685[] = {K_21899, Value(0.2)}; call(G.pane2_1891, undefined, t40685, uint32_t(2)); }), Value(true)}; invoke(t40683, NM(231), SITE(26030), t40684, uint32_t(5)); }); });
}
} else {
{
Value Q2_21969 = ({ const Value t40686[] = {K_21899, ({ const Value t40687 = P14_21900; ({ const Value t40688[] = {Value(6.0)}; invoke(t40687, NM(83), SITE(26031), t40688, uint32_t(1)); }); }), ({ const Value t40689 = P14_21900; ({ const Value t40690[] = {Value(0.0)}; invoke(t40689, NM(241), SITE(26032), t40690, uint32_t(1)); }); }), get(P14_21900, NM(235), SITE(26033)), get(P14_21900, NM(239), SITE(26034))}; call(G.pen4_1892, undefined, t40686, uint32_t(5)); }); Value rust2_21970 = ({ const Value t40691[] = {listed({Value(146.0), Value(88.0), Value(62.0)})}; call(mat5_21902, undefined, t40691, uint32_t(1)); });
(void)({ const Value t40692 = Q2_21969; ({ const Value t40693[] = {listed({listed({Value((-3.0)), Value(0.5)}), listed({Value((-3.0)), Value(1.1)}), listed({Value((-0.6)), Value(1.1)}), listed({Value((-0.6)), Value(1.9)}), listed({Value(0.7), Value(1.9)}), listed({Value(1.0), Value(1.3)}), listed({Value(2.3), Value(1.2)}), listed({Value(2.6), Value(0.9)}), listed({Value(2.6), Value(0.5)})}), rust2_21970}; invoke(t40692, NM(245), SITE(26035), t40693, uint32_t(2)); }); });
(void)({ const Value t40694 = Q2_21969; ({ const Value t40695[] = {listed({listed({Value((-0.4)), Value(1.2)}), listed({Value((-0.4)), Value(1.7)}), listed({Value(0.55), Value(1.7)}), listed({Value(0.75), Value(1.2)})}), dark5_21910}; invoke(t40694, NM(245), SITE(26036), t40695, uint32_t(2)); }); });
for (Walk t40696(listed({Value((-1.9)), Value(1.6)})); t40696.next();) { Value a2_21971 = t40696.now();
{
(void)({ const Value t40697 = Q2_21969; ({ const Value t40698[] = {a2_21971, Value(0.42), Value(0.42), ({ const Value t40699[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(mat5_21902, undefined, t40699, uint32_t(1)); }), Value(true)}; invoke(t40697, NM(231), SITE(26037), t40698, uint32_t(5)); }); });
(void)({ const Value t40700 = Q2_21969; ({ const Value t40701[] = {a2_21971, Value(0.42), Value(0.18), rust2_21970}; invoke(t40700, NM(231), SITE(26038), t40701, uint32_t(4)); }); });
}
}
(void)({ const Value t40702 = Q2_21969; ({ const Value t40703[] = {Value((-5.0)), Value(0.7), Value(0.7), null, Value(true)}; invoke(t40702, NM(231), SITE(26039), t40703, uint32_t(5)); }); });
(void)({ const Value t40704 = Q2_21969; ({ const Value t40705[] = {({ const Value t40706 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t40707[] = {Value(function(w2453, "", 1, {}, 2))}; invoke(t40706, NM(16), SITE(26040), t40707, uint32_t(1)); }); })}; invoke(t40704, NM(246), SITE(26041), t40705, uint32_t(1)); }); });
}
}
}
}
}
}
}
return undefined;
}
// boards11 63648
Value f2446(double a2_21916, double b_21917, double h0_21918, double h1_21919, bool all6_21911, Value P14_21900, Value K_21899) { Globals& G = *now_; 
if (!all6_21911) {
return undefined;
}
Value l_21920 = Value(array());
{ double y_21921 = (h0_21918 + 0.4);
for (; (y_21921 < h1_21919); (void)(y_21921 = (y_21921 + 0.5))) {
(void)({ const Value t40709 = l_21920; ({ const Value t40710[] = {listed({listed({Value(a2_21916), Value(y_21921)}), listed({Value(b_21917), Value(y_21921)})})}; invoke(t40709, NM(2), SITE(26042), t40710, uint32_t(1)); }); });
} }
(void)({ const Value t40711 = P14_21900; ({ const Value t40712[] = {l_21920, ({ const Value t40713 = K_21899; ({ const Value t40714[] = {G.BLACK8_1887, Value(0.13)}; invoke(t40713, NM(233), SITE(26043), t40714, uint32_t(2)); }); }), Value(0.6)}; invoke(t40711, NM(246), SITE(26044), t40712, uint32_t(3)); }); });
return undefined;
}
// function 64446
Value w2504(const Call& c) { Globals& G = *now_; (void)c;   const Value K_22348 = c.fn->held_()[0];  Value t_22358 = c[0]; 
return ({ const Value t41431[] = {K_22348, t_22358}; call(G.greats_1983, undefined, t41431, uint32_t(2)); });
}
// r 65425
Value f2551(double q2_22651, Value sd_22643, Box* j_22645) { Globals& G = *now_; 
return ({ const Value t42103[] = {sd_22643, Value((1750.0 + q2_22651)), j_22645->v}; call(G.hash_226, undefined, t42103, uint32_t(3)); });
}
// function 69300
Value w2591(const Call& c) { (void)c;   const Value K_22861 = c.fn->held_()[0];  Value X_22888 = c[0]; 
return listed({Value((num(X_22888) - num(get(K_22861, NM(77), SITE(27284))))), Value(({ double t42706 = f2589(X_22888, K_22861); (t42706 + f2587(X_22888, K_22861)); }))});
}
// r 70220
Value f2610(Value e_23052, Value q2_23027, Box* j_23034) { Globals& G = *now_; 
return ({ const Value t43044[] = {get(q2_23027, NM(110), SITE(27459)), add(Value(340.0), e_23052), j_23034->v}; call(G.hash_226, undefined, t43044, uint32_t(3)); });
}
Value w2610(const Call& c) { (void)c; const Value q2_23027 = c.fn->held_()[0]; Box* j_23034 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2610(c[0], q2_23027, j_23034)); }
// r 72157
Value f2666(Value n3_23493, double i_23480) { Globals& G = *now_; 
return ({ const Value t43977[] = {Value(i_23480), add(Value(8800.0), n3_23493)}; call(G.hash_226, undefined, t43977, uint32_t(2)); });
}
Value w2666(const Call& c) { (void)c; const double i_23480 = num(c.fn->held_()[0]); return Value(f2666(c[0], i_23480)); }
// out10 73202
Value f2716(Value c2_23795, Value l_23803) { 
(void)({ const Value t44624 = c2_23795; invoke(t44624, NM(159), SITE(28466), nullptr, uint32_t(0)); });
(void)({ const Value t44625 = l_23803; ({ const Value t44626[] = {Value(function(w2717, "", 2, {c2_23795}, 2))}; invoke(t44625, NM(21), SITE(28467), t44626, uint32_t(1)); }); });
(void)({ const Value t44627 = c2_23795; invoke(t44627, NM(164), SITE(28468), nullptr, uint32_t(0)); });
return undefined;
}
// terraces 73296
Value f2723(Value K_23867, Value n3_23868, Value z_23869, Value i0_23870, Value N8_23871, Value x02_23872, Value dx_23873, Value SP_23874, Value Y_23875) { Globals& G = *now_; 
const Value t44673 = K_23867; needObject(t44673); Value c2_23876 = get(t44673, NM(128), SITE(28496)); Value L3_23877 = get(t44673, NM(171), SITE(28497)); Value css12_23878 = get(t44673, NM(233), SITE(28498)); Value mixc16_23879 = get(t44673, NM(234), SITE(28499)); Value world_23880 = get(t44673, NM(119), SITE(28500)); Value land_23881 = get(t44673, NM(78), SITE(28501)); Value PY_23882 = get(t44673, NM(297), SITE(28502)); Value tone3_23883 = get(t44673, NM(284), SITE(28503)); Value z2_23884 = ({ Value t44674 = G.ROWS4_2235; element(t44674, add(n3_23868, Value(1.0))); }); double dx2_23885 = ({ double t44675 = (num(get(K_23867, NM(1469), SITE(28504))) * num(z2_23884)); (t44675 / num(get(K_23867, NM(181), SITE(28505)))); }); bool tea2_23886 = less(({ Value t44680 = ({ const Value t44677 = get(({ Value t44676 = get(K_23867, NM(372), SITE(28506)); element(t44676, get(K_23867, NM(373), SITE(28507))); }), NM(1555), SITE(28508)); truthy(t44677) ? t44677 : Value(0.0); }); add(t44680, ({ const Value t44679 = get(({ Value t44678 = get(K_23867, NM(372), SITE(28509)); element(t44678, get(K_23867, NM(375), SITE(28510))); }), NM(1555), SITE(28511)); truthy(t44679) ? t44679 : Value(0.0); })); }), Value(0.0), 1); double h0_23887 = (num(element(G.RISE_2275, z_23869)) * (tea2_23886 ? 0.62 : 1.0)); Value sd_23888 = get(world_23880, NM(106), SITE(28512)); Value d0_23889 = ({ const Value t44681[] = {K_23867}; call(G.dayOf_2239, undefined, t44681, uint32_t(1)); }); Value G16_23890 = construct(global(NM(396), SITE(28513)), nullptr, uint32_t(0));
Value H1_23892 = Value(array()); Value H22_23893 = Value(array()); Value ok2_23894 = Value(array());
bool here3_23895 = false;
{ double i_23904 = 0.0;
for (; less(Value(i_23904), N8_23871, 0); (i_23904 = (i_23904 + 1.0))) {
{
double X_23905 = (num(add(i0_23870, Value(i_23904))) * num(dx_23873)); Value x_23906 = add(x02_23872, Value((i_23904 * num(SP_23874)))); Value X2_23907 = ({ Value t44687 = get(K_23867, NM(77), SITE(28514)); add(t44687, Value(({ double t44686 = ({ double t44685 = (num(x_23906) - num(({ const Value t44683 = K_23867; ({ const Value t44684[] = {get(K_23867, NM(77), SITE(28515)), z2_23884}; invoke(t44683, NM(296), SITE(28516), t44684, uint32_t(2)); }); }))); (t44685 * num(add(z2_23884, get(K_23867, NM(285), SITE(28517))))); }); (t44686 / num(get(K_23867, NM(181), SITE(28518)))); }))); });
(void)({ double t44692 = i_23904; ({ const Value t44691 = ({ Value t44690 = get(element(get(land_23881, NM(611), SITE(28519)), n3_23868), NM(182), SITE(28520)); element(t44690, ({ const Value t44688 = land_23881; ({ const Value t44689[] = {n3_23868, get(K_23867, NM(181), SITE(28521)), add(i0_23870, Value(i_23904))}; invoke(t44688, NM(1380), SITE(28522), t44689, uint32_t(3)); }); })); }); put(H1_23892, Value(t44692), t44691); t44691; }); });
(void)({ double t44696 = i_23904; ({ const Value t44695 = ({ const Value t44693 = land_23881; ({ const Value t44694[] = {add(n3_23868, Value(1.0)), get(K_23867, NM(181), SITE(28523)), Value((num(X2_23907) / dx2_23885))}; invoke(t44693, NM(1377), SITE(28524), t44694, uint32_t(3)); }); }); put(H22_23893, Value(t44696), t44695); t44695; }); });
if ((!truthy(i_23904) || (Jmod(num(add(i0_23870, Value(i_23904))), 6.0) == 0.0))) {
(void)(here3_23895 = less(({ const Value t44697 = world_23880; ({ const Value t44698[] = {Value(((std::floor((num(add(i0_23870, Value(i_23904))) / 6.0)) * 6.0) * num(dx_23873))), Value(function(w2726, "", 1, {}, 2))}; invoke(t44697, NM(302), SITE(28525), t44698, uint32_t(2)); }); }), Value(0.6), 1));
}
(void)({ double t44703 = i_23904; ({ const Value t44702 = ((here3_23895 && ({ Value t44701 = element(H1_23892, i_23904); less(t44701, add(element(H22_23893, i_23904), Value(1.0)), 1); })) ? add(({ const Value t44699[] = {sd_23888, Value(1950.0), Value(({ double t44700 = (X_23905 / num(add(Value(700.0), z_23869))); (t44700 + (num(n3_23868) * 1.7)); }))}; call(G.noise_227, undefined, t44699, uint32_t(3)); }), Value((tea2_23886 ? 0.62 : 0.34))) : Value((-1.0))); put(ok2_23894, Value(t44703), t44702); t44702; }); });
}
} }
double top2_23896 = (-1000000000.0); double low9_23897 = 1000000000.0;
{ double i_23909 = 0.0;
for (; less(Value(i_23909), N8_23871, 0); (i_23909 = (i_23909 + 1.0))) {
if (less(element(ok2_23894, i_23909), Value(0.0), 1)) {
{
(void)(top2_23896 = ({ double t44705 = top2_23896; Jmax(t44705, num(element(H1_23892, i_23909))); }));
(void)(low9_23897 = ({ double t44706 = low9_23897; Jmin(t44706, num(element(H22_23893, i_23909))); }));
}
}
} }
if (({ double t44707 = top2_23896; (t44707 < low9_23897); })) {
return undefined;
}
double j0_23898 = std::ceil((low9_23897 / h0_23887)); double j1_23899 = Jmin(std::floor((top2_23896 / h0_23887)), (j0_23898 + 90.0));
{ Box* j_23913 = box(Value(j0_23898));
for (bool t44708 = false;; t44708 = true) { if (t44708) { j_23913 = box(j_23913->v); (j_23913->v = Value((num(j_23913->v) + 1.0)));
 } if (!less(j_23913->v, Value(j1_23899), 2)) break;
{
Box* run9_23914 = box(Value(array())); double gap3_23915 = 0.0; Value full_23916 = Value(1.0); double was_23917 = 0.0;
double thin2_23918 = (truthy(Jmod(num(j_23913->v), 3.0)) ? (2.0 + (2.6 * num(({ const Value t44709[] = {sd_23888, Value(1957.0), j_23913->v}; call(G.hash_226, undefined, t44709, uint32_t(3)); })))) : (1.5 + (0.8 * num(({ const Value t44710[] = {sd_23888, Value(1957.0), j_23913->v}; call(G.hash_226, undefined, t44710, uint32_t(3)); })))));
{ double i_23923 = 0.0;
for (; less(Value(i_23923), N8_23871, 0); (i_23923 = (i_23923 + 1.0))) {
{
if (((less(element(ok2_23894, i_23923), Value(0.0), 0) || ({ double t44712 = (num(add(j_23913->v, Value(1.0))) * h0_23887); less(Value(t44712), element(H22_23893, i_23923), 0); })) || ({ double t44713 = ((num(j_23913->v) - 1.0) * h0_23887); less(Value(t44713), element(H1_23892, i_23923), 1); }))) {
{
if (truthy(lengthOf(run9_23914->v, SITE(28526)))) {
(void)f2728(run9_23914, i0_23870, dx_23873, sd_23888, j_23913, z_23869, d0_23889, tea2_23886, world_23880, G16_23890);
}
continue;
}
}
double wob_23924 = (0.8 * num(({ const Value t44714[] = {sd_23888, Value(1951.0), Value(({ double t44715 = ((num(add(i0_23870, Value(i_23923))) * num(SP_23874)) / 70.0); (t44715 + (num(j_23913->v) * 0.35)); }))}; call(G.noise_227, undefined, t44714, uint32_t(3)); }))); double v_23925 = (({ Value t44720 = element(ok2_23894, i_23923); less(t44720, Value(({ double t44719 = (0.3 * num(({ const Value t44716[] = {sd_23888, Value(1955.0), j_23913->v}; call(G.hash_226, undefined, t44716, uint32_t(3)); }))); (t44719 + (0.1 * num(({ const Value t44717[] = {sd_23888, Value(1956.0), ({ double t44718 = (num(add(i0_23870, Value(i_23923))) / 9.0); add(Value(t44718), j_23913->v); })}; call(G.noise_227, undefined, t44717, uint32_t(3)); })))); })), 1); }) ? (num(add(j_23913->v, Value((wob_23924 * 0.55)))) * h0_23887) : NAN);
if (!(less(Value(v_23925), element(H22_23893, i_23923), 1) && less(Value(v_23925), element(H1_23892, i_23923), 0))) {
{
(void)f2728(run9_23914, i0_23870, dx_23873, sd_23888, j_23913, z_23869, d0_23889, tea2_23886, world_23880, G16_23890);
continue;
}
}
double u_23926 = ({ double t44722 = (v_23925 - num(element(H22_23893, i_23923))); (t44722 / ({ Value t44721 = element(H1_23892, i_23923); (num(t44721) - num(element(H22_23893, i_23923))); })); }); Value y2_23927 = ({ const Value t44723[] = {element(H22_23893, i_23923), z2_23884}; call(PY_23882, undefined, t44723, uint32_t(2)); });
if (less(y2_23927, add(element(Y_23875, i_23923), Value(2.0)), 0)) {
{
(void)f2728(run9_23914, i0_23870, dx_23873, sd_23888, j_23913, z_23869, d0_23889, tea2_23886, world_23880, G16_23890);
continue;
}
}
(void)(gap3_23915 = ({ double t44725 = ((num(y2_23927) - num(element(Y_23875, i_23923))) * h0_23887); (t44725 / ({ Value t44724 = element(H1_23892, i_23923); (num(t44724) - num(element(H22_23893, i_23923))); })); }));
if ((gap3_23915 < thin2_23918)) {
{
(void)f2728(run9_23914, i0_23870, dx_23873, sd_23888, j_23913, z_23869, d0_23889, tea2_23886, world_23880, G16_23890);
continue;
}
}
(void)(gap3_23915 = Jmin(gap3_23915, 11.0));
(void)(full_23916 = ({ const Value t44726[] = {Value(({ double t44728 = ((gap3_23915 - thin2_23918) / 1.4); double t44729 = ((v_23925 - num(element(H22_23893, i_23923))) / (0.3 * h0_23887)); double t44730 = (((num(y2_23927) - num(element(Y_23875, i_23923))) - 2.0) / 2.0); Jmin(Jmin(Jmin(t44728, t44729), t44730), (({ Value t44727 = element(H1_23892, i_23923); (num(t44727) - num(element(H22_23893, i_23923))); }) - 1.0)); }))}; call(G.clamp4_222, undefined, t44726, uint32_t(1)); }));
{
double cell3_23928 = std::floor(({ double t44731 = (num(add(i0_23870, Value(i_23923))) * num(dx_23873)); (t44731 / ((num(z_23869) * 0.8) + 90.0)); }));
if (truthy(({ const Value t44732 = lengthOf(run9_23914->v, SITE(28527)); !truthy(t44732) ? t44732 : Value(!(cell3_23928 == was_23917)); }))) {
{
(void)({ const Value t44733 = run9_23914->v; ({ const Value t44734[] = {listed({add(x02_23872, Value((i_23923 * num(SP_23874)))), ({ const Value t44735[] = {y2_23927, element(Y_23875, i_23923), Value(u_23926)}; call(G.mix3_223, undefined, t44735, uint32_t(3)); }), Value(i_23923), Value(gap3_23915), full_23916})}; invoke(t44733, NM(2), SITE(28528), t44734, uint32_t(1)); }); });
(void)f2728(run9_23914, i0_23870, dx_23873, sd_23888, j_23913, z_23869, d0_23889, tea2_23886, world_23880, G16_23890);
}
}
(void)(was_23917 = cell3_23928);
}
(void)({ const Value t44736 = run9_23914->v; ({ const Value t44737[] = {listed({add(x02_23872, Value((i_23923 * num(SP_23874)))), ({ const Value t44738[] = {y2_23927, element(Y_23875, i_23923), Value(u_23926)}; call(G.mix3_223, undefined, t44738, uint32_t(3)); }), Value(i_23923), Value(gap3_23915), full_23916})}; invoke(t44736, NM(2), SITE(28529), t44737, uint32_t(1)); }); });
if (({ Value t44740 = ({ const Value t44739[] = {sd_23888, Value(1954.0), add(i0_23870, Value(i_23923)), j_23913->v}; call(G.hash_226, undefined, t44739, uint32_t(4)); }); less(t44740, Value((num(SP_23874) * 0.0022)), 0); })) {
(void)f2728(run9_23914, i0_23870, dx_23873, sd_23888, j_23913, z_23869, d0_23889, tea2_23886, world_23880, G16_23890);
}
}
} }
(void)f2728(run9_23914, i0_23870, dx_23873, sd_23888, j_23913, z_23869, d0_23889, tea2_23886, world_23880, G16_23890);
}
} }

for (Walk t44741(G16_23890); t44741.next();) { const Value t44742 = listOf(t44741.now()); Value k_23936 = element(t44742, 0.0); Value l_23937 = element(t44742, 1.0);
{
(void)f2729(l_23937, 0.0, 0.5, c2_23876);
bool bushy_23938 = (equal(k_23936, TX(1985)) || equal(k_23936, TX(1164)));
(void)({ const Value t44748 = ({ const Value t44743[] = {({ const Value t44744[] = {z_23869, ({ const Value t44745[] = {({ const Value t44746 = L3_23877; ({ const Value t44747[] = {(bushy_23938 ? listed({Value(61.0), Value(75.0), Value(46.0)}) : listed({Value(92.0), Value(88.0), Value(58.0)}))}; invoke(t44746, NM(267), SITE(28530), t44747, uint32_t(1)); }); }), get(L3_23877, NM(78), SITE(28531)), Value(0.25)}; call(mixc16_23879, undefined, t44745, uint32_t(3)); })}; call(tone3_23883, undefined, t44744, uint32_t(2)); }), Value(0.85)}; call(css12_23878, undefined, t44743, uint32_t(2)); }); set(c2_23876, NM(25), t44748, SITE(28532)); t44748; });
(void)({ const Value t44749 = c2_23876; invoke(t44749, NM(161), SITE(28533), nullptr, uint32_t(0)); });
(void)f2729(l_23937, (bushy_23938 ? 0.62 : 0.42), (bushy_23938 ? (-0.12) : 0.06), c2_23876);
(void)({ const Value t44755 = ((equal(k_23936, TX(57)) || equal(k_23936, TX(36))) ? ({ const Value t44750[] = {K_23867}; call(G.sheen_2270, undefined, t44750, uint32_t(1)); }) : ({ const Value t44751[] = {({ const Value t44752[] = {z_23869, ({ const Value t44753 = L3_23877; ({ const Value t44754[] = {(equal(k_23936, TX(1985)) ? listed({Value(107.0), Value(129.0), Value(76.0)}) : (equal(k_23936, TX(1164)) ? listed({Value(134.0), Value(159.0), Value(94.0)}) : (equal(k_23936, TX(43)) ? listed({Value(133.0), Value(156.0), Value(92.0)}) : (equal(k_23936, TX(1983)) ? listed({Value(204.0), Value(170.0), Value(78.0)}) : listed({Value(145.0), Value(144.0), Value(98.0)})))))}; invoke(t44753, NM(267), SITE(28534), t44754, uint32_t(1)); }); })}; call(tone3_23883, undefined, t44752, uint32_t(2)); })}; call(css12_23878, undefined, t44751, uint32_t(1)); })); set(c2_23876, NM(25), t44755, SITE(28535)); t44755; });
(void)({ const Value t44756 = c2_23876; invoke(t44756, NM(161), SITE(28536), nullptr, uint32_t(0)); });
if (equal(k_23936, TX(36))) {
{
(void)({ const Value t44761 = ({ const Value t44757[] = {({ const Value t44758[] = {z_23869, ({ const Value t44759 = L3_23877; ({ const Value t44760[] = {listed({Value(126.0), Value(149.0), Value(88.0)})}; invoke(t44759, NM(267), SITE(28537), t44760, uint32_t(1)); }); })}; call(tone3_23883, undefined, t44758, uint32_t(2)); }), Value(0.4)}; call(css12_23878, undefined, t44757, uint32_t(2)); }); set(c2_23876, NM(25), t44761, SITE(28538)); t44761; });
(void)({ const Value t44762 = c2_23876; invoke(t44762, NM(161), SITE(28539), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t44763 = c2_23876; invoke(t44763, NM(159), SITE(28540), nullptr, uint32_t(0)); });
for (Walk t44764(({ const Value t44765 = G16_23890; invoke(t44765, NM(1296), SITE(28541), nullptr, uint32_t(0)); })); t44764.next();) { Value l_23939 = t44764.now();
for (Walk t44766(l_23939); t44766.next();) { Value q2_23940 = t44766.now();
(void)({ const Value t44767 = q2_23940; ({ const Value t44768[] = {Value(function(w2731, "", 2, {c2_23876}, 2))}; invoke(t44767, NM(21), SITE(28542), t44768, uint32_t(1)); }); });
}
}
(void)({ const Value t44773 = ({ const Value t44769[] = {({ const Value t44770[] = {get(K_23867, NM(48), SITE(28543)), get(L3_23877, NM(274), SITE(28544)), Value((num(({ const Value t44771 = K_23867; ({ const Value t44772[] = {z_23869}; invoke(t44771, NM(292), SITE(28545), t44772, uint32_t(1)); }); })) * 0.8))}; call(mixc16_23879, undefined, t44770, uint32_t(3)); }), Value(0.3)}; call(css12_23878, undefined, t44769, uint32_t(2)); }); set(c2_23876, NM(158), t44773, SITE(28546)); t44773; });
(void)({ const double t44774 = 0.7; set(c2_23876, NM(162), Value(t44774), SITE(28547)); t44774; });
(void)({ const Value t44775 = c2_23876; invoke(t44775, NM(163), SITE(28548), nullptr, uint32_t(0)); });
return undefined;
}
// function 73402
Value w2733(const Call& c) { (void)c;     Value q2_23972 = c[0]; 
return element(q2_23972, 1.0);
}
// function 73589
Value w2756(const Call& c) { (void)c;   const Value c2_24104 = c.fn->held_()[0];  Value p_24139 = c[0]; Value i_24140 = c[1]; 
return ({ const Value t45253 = c2_24104; const Value t45254 = element(t45253, (truthy(i_24140) ? TX(102) : TX(103))); ({ const Value t45255[] = {element(p_24139, 0.0), Value((num(element(p_24139, 1.0)) - 1.0))}; call(t45254, t45253, t45255, uint32_t(2)); }); });
}
// ranks 75577
Value f2793(Value K_24513, Value z_24514, Value i0_24515, Value N8_24516, Value x02_24517, Value dx_24518, Value SP_24519, Value Y_24520) { Globals& G = *now_; 
const Value t46096 = K_24513; needObject(t46096); Value c2_24521 = get(t46096, NM(128), SITE(29323)); Value L3_24522 = get(t46096, NM(171), SITE(29324)); Value css12_24523 = get(t46096, NM(233), SITE(29325)); Value mixc16_24524 = get(t46096, NM(234), SITE(29326)); Value tone3_24525 = get(t46096, NM(284), SITE(29327)); Value world_24526 = get(t46096, NM(119), SITE(29328)); Value PX_24527 = get(t46096, NM(296), SITE(29329)); Value PY_24528 = get(t46096, NM(297), SITE(29330)); Value sd_24529 = get(world_24526, NM(106), SITE(29331)); Value sets2_24530 = element(made(SHAPE(445), {listed({Value(140.0), Value(128.0), Value(117.0), Value(107.0)}), listed({Value(97.0), Value(88.6), Value(81.0)}), listed({Value(74.0), Value(67.6), Value(61.8)})}), z_24514);

for (Walk t46097(sets2_24530); t46097.next();) { Value zz_24541 = t46097.now();
{
double m3_24542 = ({ Value t46098 = get(K_24513, NM(181), SITE(29332)); (num(t46098) / num(add(zz_24541, get(K_24513, NM(285), SITE(29333))))); }); double G16_24543 = 6.6; double a2_24544 = (std::floor((num(({ Value t46101 = get(K_24513, NM(77), SITE(29334)); add(t46101, Value((({ Value t46100 = get(get(K_24513, NM(82), SITE(29335)), NM(7), SITE(29336)); (num(t46100) - num(({ const Value t46099[] = {get(K_24513, NM(77), SITE(29337)), zz_24541}; call(PX_24527, undefined, t46099, uint32_t(2)); }))); }) / m3_24542))); })) / G16_24543)) - 1.0); double b_24545 = (std::ceil((num(({ Value t46104 = get(K_24513, NM(77), SITE(29338)); add(t46104, Value((({ Value t46103 = get(K_24513, NM(300), SITE(29339)); (num(t46103) - num(({ const Value t46102[] = {get(K_24513, NM(77), SITE(29340)), zz_24541}; call(PX_24527, undefined, t46102, uint32_t(2)); }))); }) / m3_24542))); })) / G16_24543)) + 1.0); Value crowns2_24546 = Value(array()); Value palms2_24547 = Value(array()); Value bark2_24548 = Value(array()); Value cups2_24549 = Value(array());
{ double i_24554 = a2_24544;
for (; (i_24554 <= b_24545); (i_24554 = (i_24554 + 1.0))) {
{
double X_24555 = ({ double t46106 = (i_24554 * G16_24543); (t46106 + Jmod((num(zz_24541) * 1.7), G16_24543)); });
if (!truthy(f2796(X_24555, world_24526, sd_24529, K_24513, z_24514))) {
continue;
}
Value x_24556 = ({ const Value t46107[] = {Value(X_24555), zz_24541}; call(PX_24527, undefined, t46107, uint32_t(2)); }); Value y_24557 = (equal(zz_24541, z_24514) ? f2794(X_24555, dx_24518, i0_24515, N8_24516, Y_24520) : ({ Value t46115 = f2794(X_24555, dx_24518, i0_24515, N8_24516, Y_24520); add(t46115, Value(({ Value t46114 = ({ const Value t46108[] = {({ const Value t46109 = get(K_24513, NM(119), SITE(29341)); ({ const Value t46110[] = {Value(X_24555)}; invoke(t46109, NM(40), SITE(29342), t46110, uint32_t(1)); }); }), zz_24541}; call(PY_24528, undefined, t46108, uint32_t(2)); }); (num(t46114) - num(({ const Value t46111[] = {({ const Value t46112 = get(K_24513, NM(119), SITE(29343)); ({ const Value t46113[] = {Value(X_24555)}; invoke(t46112, NM(40), SITE(29344), t46113, uint32_t(1)); }); }), z_24514}; call(PY_24528, undefined, t46111, uint32_t(2)); }))); }))); })); double k_24558 = f2795(X_24555, sd_24529); double t_24559 = (0.92 + (0.16 * num(({ const Value t46116[] = {sd_24529, Value(2322.0), Value(i_24554), Value(double(i32(num(zz_24541)) | i32(0.0)))}; call(G.hash_226, undefined, t46116, uint32_t(4)); }))));
(void)({ const Value t46117 = ((k_24558 == 1.0) ? crowns2_24546 : palms2_24547); ({ const Value t46118[] = {listed({x_24556, y_24557, Value(t_24559), Value(i_24554)})}; invoke(t46117, NM(2), SITE(29345), t46118, uint32_t(1)); }); });
if ((k_24558 == 1.0)) {
{
(void)({ const Value t46119 = bark2_24548; ({ const Value t46120[] = {listed({x_24556, y_24557, Value(t_24559)})}; invoke(t46119, NM(2), SITE(29346), t46120, uint32_t(1)); }); });
if (less(({ const Value t46121[] = {sd_24529, Value(2323.0), Value(i_24554)}; call(G.hash_226, undefined, t46121, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t46122 = cups2_24549; ({ const Value t46123[] = {listed({x_24556, y_24557})}; invoke(t46122, NM(2), SITE(29347), t46123, uint32_t(1)); }); });
}
}
}
}
} }
double deep4_24550 = ({ double t46124 = (equal(z_24514, Value(150.0)) ? 0.5 : (equal(z_24514, Value(95.0)) ? 0.3 : 0.12)); (t46124 + (0.3 * (1.0 - num(get(L3_24522, NM(263), SITE(29348)))))); }); Value leaf4_24551 = ({ const Value t46125[] = {({ const Value t46126[] = {({ const Value t46127[] = {z_24514, ({ const Value t46128 = L3_24522; ({ const Value t46129[] = {listed({Value(83.0), Value(100.0), Value(61.0)})}; invoke(t46128, NM(267), SITE(29349), t46129, uint32_t(1)); }); })}; call(tone3_24525, undefined, t46127, uint32_t(2)); }), get(L3_24522, NM(78), SITE(29350)), Value(deep4_24550)}; call(mixc16_24524, undefined, t46126, uint32_t(3)); })}; call(css12_24523, undefined, t46125, uint32_t(1)); }); Value stem2_24552 = ({ const Value t46130[] = {({ const Value t46131[] = {({ const Value t46132[] = {z_24514, ({ const Value t46133 = L3_24522; ({ const Value t46134[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t46133, NM(267), SITE(29351), t46134, uint32_t(1)); }); })}; call(tone3_24525, undefined, t46132, uint32_t(2)); }), get(L3_24522, NM(78), SITE(29352)), Value(deep4_24550)}; call(mixc16_24524, undefined, t46131, uint32_t(3)); })}; call(css12_24523, undefined, t46130, uint32_t(1)); }); Value frondy_24553 = ({ const Value t46135[] = {({ const Value t46136[] = {({ const Value t46137[] = {z_24514, ({ const Value t46138 = L3_24522; ({ const Value t46139[] = {listed({Value(95.0), Value(114.0), Value(69.0)})}; invoke(t46138, NM(267), SITE(29353), t46139, uint32_t(1)); }); })}; call(tone3_24525, undefined, t46137, uint32_t(2)); }), get(L3_24522, NM(78), SITE(29354)), Value(deep4_24550)}; call(mixc16_24524, undefined, t46136, uint32_t(3)); })}; call(css12_24523, undefined, t46135, uint32_t(1)); });
if (truthy(lengthOf(crowns2_24546, SITE(29355)))) {
{
(void)({ const Value t46140 = c2_24521; invoke(t46140, NM(159), SITE(29356), nullptr, uint32_t(0)); });
for (Walk t46141(bark2_24548); t46141.next();) { const Value t46142 = listOf(t46141.now()); Value x_24560 = element(t46142, 0.0); Value y_24561 = element(t46142, 1.0); Value t_24562 = element(t46142, 2.0);
{
(void)({ const Value t46143 = c2_24521; ({ const Value t46144[] = {Value((num(x_24560) - (0.17 * m3_24542))), add(y_24561, Value(1.0))}; invoke(t46143, NM(166), SITE(29357), t46144, uint32_t(2)); }); });
(void)({ const Value t46145 = c2_24521; ({ const Value t46146[] = {Value((num(x_24560) - (0.1 * m3_24542))), Value((num(y_24561) - ((9.0 * m3_24542) * num(t_24562))))}; invoke(t46145, NM(165), SITE(29358), t46146, uint32_t(2)); }); });
(void)({ const Value t46147 = c2_24521; ({ const Value t46148[] = {add(x_24560, Value((0.1 * m3_24542))), Value((num(y_24561) - ((9.0 * m3_24542) * num(t_24562))))}; invoke(t46147, NM(165), SITE(29359), t46148, uint32_t(2)); }); });
(void)({ const Value t46149 = c2_24521; ({ const Value t46150[] = {add(x_24560, Value((0.19 * m3_24542))), add(y_24561, Value(1.0))}; invoke(t46149, NM(165), SITE(29360), t46150, uint32_t(2)); }); });
(void)({ const Value t46151 = c2_24521; ({ const Value t46152[] = {x_24560, Value((num(y_24561) - (6.4 * m3_24542)))}; invoke(t46151, NM(166), SITE(29361), t46152, uint32_t(2)); }); });
(void)({ const Value t46153 = c2_24521; ({ const Value t46154[] = {Value((num(x_24560) - (1.7 * m3_24542))), Value((num(y_24561) - (9.6 * m3_24542)))}; invoke(t46153, NM(165), SITE(29362), t46154, uint32_t(2)); }); });
(void)({ const Value t46155 = c2_24521; ({ const Value t46156[] = {Value((num(x_24560) - (1.5 * m3_24542))), Value((num(y_24561) - (9.7 * m3_24542)))}; invoke(t46155, NM(165), SITE(29363), t46156, uint32_t(2)); }); });
(void)({ const Value t46157 = c2_24521; ({ const Value t46158[] = {add(x_24560, Value((0.1 * m3_24542))), Value((num(y_24561) - (6.8 * m3_24542)))}; invoke(t46157, NM(165), SITE(29364), t46158, uint32_t(2)); }); });
(void)({ const Value t46159 = c2_24521; ({ const Value t46160[] = {x_24560, Value((num(y_24561) - (6.9 * m3_24542)))}; invoke(t46159, NM(166), SITE(29365), t46160, uint32_t(2)); }); });
(void)({ const Value t46161 = c2_24521; ({ const Value t46162[] = {add(x_24560, Value((1.6 * m3_24542))), Value((num(y_24561) - (10.0 * m3_24542)))}; invoke(t46161, NM(165), SITE(29366), t46162, uint32_t(2)); }); });
(void)({ const Value t46163 = c2_24521; ({ const Value t46164[] = {add(x_24560, Value((1.8 * m3_24542))), Value((num(y_24561) - (9.9 * m3_24542)))}; invoke(t46163, NM(165), SITE(29367), t46164, uint32_t(2)); }); });
(void)({ const Value t46165 = c2_24521; ({ const Value t46166[] = {add(x_24560, Value((0.1 * m3_24542))), Value((num(y_24561) - (6.3 * m3_24542)))}; invoke(t46165, NM(165), SITE(29368), t46166, uint32_t(2)); }); });
}
}
(void)({ const Value t46167 = stem2_24552; set(c2_24521, NM(25), t46167, SITE(29369)); t46167; });
(void)({ const Value t46168 = c2_24521; invoke(t46168, NM(161), SITE(29370), nullptr, uint32_t(0)); });
(void)({ const Value t46169 = c2_24521; invoke(t46169, NM(159), SITE(29371), nullptr, uint32_t(0)); });
for (Walk t46170(crowns2_24546); t46170.next();) { const Value t46171 = listOf(t46170.now()); Value x_24563 = element(t46171, 0.0); Value y_24564 = element(t46171, 1.0); Value t_24565 = element(t46171, 2.0); Value i_24566 = element(t46171, 3.0);
{ double e_24567 = 0.0;
for (; (e_24567 < 5.0); (e_24567 = (e_24567 + 1.0))) {
{
Value px3_24568 = ({ Value t46174 = add(x_24563, Value((((e_24567 - 2.0) * 1.7) * m3_24542))); add(t46174, Value(((0.8 * m3_24542) * (num(({ const Value t46173[] = {sd_24529, i_24566, Value(e_24567)}; call(G.hash_226, undefined, t46173, uint32_t(3)); })) - 0.5)))); }); double py2_24569 = (num(y_24564) - ((({ double t46176 = (10.6 + (1.5 * (1.0 - (std::fabs((e_24567 - 2.0)) / 2.0)))); (t46176 + (0.8 * num(({ const Value t46175[] = {sd_24529, i_24566, Value(e_24567), Value(3.0)}; call(G.hash_226, undefined, t46175, uint32_t(4)); })))); }) * m3_24542) * num(t_24565))); double w_24570 = ((1.7 + (0.5 * num(({ const Value t46177[] = {sd_24529, i_24566, Value(e_24567), Value(5.0)}; call(G.hash_226, undefined, t46177, uint32_t(4)); })))) * m3_24542);
(void)({ const Value t46178 = c2_24521; ({ const Value t46179[] = {add(px3_24568, Value(w_24570)), Value(py2_24569)}; invoke(t46178, NM(166), SITE(29372), t46179, uint32_t(2)); }); });
(void)({ const Value t46180 = c2_24521; ({ const Value t46181[] = {px3_24568, Value(py2_24569), Value(w_24570), Value((1.45 * m3_24542)), Value(0.0), Value(0.0), Value(G.TAU40_2307)}; invoke(t46180, NM(160), SITE(29373), t46181, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t46182 = leaf4_24551; set(c2_24521, NM(25), t46182, SITE(29374)); t46182; });
(void)({ const Value t46183 = c2_24521; invoke(t46183, NM(161), SITE(29375), nullptr, uint32_t(0)); });
if (less(z_24514, Value(150.0), 0)) {
{
(void)({ const Value t46184 = c2_24521; invoke(t46184, NM(159), SITE(29376), nullptr, uint32_t(0)); });
for (Walk t46185(crowns2_24546); t46185.next();) { const Value t46186 = listOf(t46185.now()); Value x_24571 = element(t46186, 0.0); Value y_24572 = element(t46186, 1.0); Value t_24573 = element(t46186, 2.0); Value i_24574 = element(t46186, 3.0);
{ double e_24575 = 0.0;
for (; (e_24575 < 5.0); (e_24575 = (e_24575 + 1.0))) {
{
Value px3_24576 = ({ Value t46189 = add(x_24571, Value((((e_24575 - 2.0) * 1.7) * m3_24542))); add(t46189, Value(((0.8 * m3_24542) * (num(({ const Value t46188[] = {sd_24529, i_24574, Value(e_24575)}; call(G.hash_226, undefined, t46188, uint32_t(3)); })) - 0.5)))); }); double py2_24577 = (num(y_24572) - ((({ double t46191 = (10.6 + (1.5 * (1.0 - (std::fabs((e_24575 - 2.0)) / 2.0)))); (t46191 + (0.8 * num(({ const Value t46190[] = {sd_24529, i_24574, Value(e_24575), Value(3.0)}; call(G.hash_226, undefined, t46190, uint32_t(4)); })))); }) * m3_24542) * num(t_24573))); double w_24578 = ((1.7 + (0.5 * num(({ const Value t46192[] = {sd_24529, i_24574, Value(e_24575), Value(5.0)}; call(G.hash_226, undefined, t46192, uint32_t(4)); })))) * m3_24542);
(void)({ const Value t46193 = c2_24521; ({ const Value t46194[] = {Value((num(px3_24576) - (w_24578 * 0.7))), Value((py2_24577 - (1.03 * m3_24542)))}; invoke(t46193, NM(166), SITE(29377), t46194, uint32_t(2)); }); });
(void)({ const Value t46195 = c2_24521; ({ const Value t46196[] = {px3_24576, Value(py2_24577), Value(w_24578), Value((1.45 * m3_24542)), Value(0.0), Value((M_PI * 1.25)), Value((M_PI * 1.75))}; invoke(t46195, NM(160), SITE(29378), t46196, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t46198 = ({ const Value t46197[] = {get(K_24513, NM(48), SITE(29379)), Value(0.3)}; call(css12_24523, undefined, t46197, uint32_t(2)); }); set(c2_24521, NM(158), t46198, SITE(29380)); t46198; });
(void)({ const double t46199 = 0.7; set(c2_24521, NM(162), Value(t46199), SITE(29381)); t46199; });
(void)({ const Value t46200 = c2_24521; invoke(t46200, NM(163), SITE(29382), nullptr, uint32_t(0)); });
}
}
if (equal(z_24514, Value(68.0))) {
{
(void)({ const Value t46201 = c2_24521; invoke(t46201, NM(159), SITE(29383), nullptr, uint32_t(0)); });
for (Walk t46202(cups2_24549); t46202.next();) { const Value t46203 = listOf(t46202.now()); Value x_24579 = element(t46203, 0.0); Value y_24580 = element(t46203, 1.0);
(void)({ const Value t46204 = c2_24521; ({ const Value t46205[] = {add(x_24579, Value((0.1 * m3_24542))), Value((num(y_24580) - (1.35 * m3_24542))), Value((0.26 * m3_24542)), Value((0.2 * m3_24542))}; invoke(t46204, NM(214), SITE(29384), t46205, uint32_t(4)); }); });
}
(void)({ const Value t46209 = ({ const Value t46206[] = {({ const Value t46207 = L3_24522; ({ const Value t46208[] = {listed({Value(214.0), Value(208.0), Value(192.0)})}; invoke(t46207, NM(267), SITE(29385), t46208, uint32_t(1)); }); }), Value(0.9)}; call(css12_24523, undefined, t46206, uint32_t(2)); }); set(c2_24521, NM(25), t46209, SITE(29386)); t46209; });
(void)({ const Value t46210 = c2_24521; invoke(t46210, NM(161), SITE(29387), nullptr, uint32_t(0)); });
(void)({ const Value t46211 = c2_24521; invoke(t46211, NM(159), SITE(29388), nullptr, uint32_t(0)); });
for (Walk t46212(cups2_24549); t46212.next();) { const Value t46213 = listOf(t46212.now()); Value x_24581 = element(t46213, 0.0); Value y_24582 = element(t46213, 1.0);
{
(void)({ const Value t46214 = c2_24521; ({ const Value t46215[] = {Value((num(x_24581) - (0.14 * m3_24542))), Value((num(y_24582) - (1.9 * m3_24542)))}; invoke(t46214, NM(166), SITE(29389), t46215, uint32_t(2)); }); });
(void)({ const Value t46216 = c2_24521; ({ const Value t46217[] = {add(x_24581, Value((0.14 * m3_24542))), Value((num(y_24582) - (1.4 * m3_24542)))}; invoke(t46216, NM(165), SITE(29390), t46217, uint32_t(2)); }); });
}
}
(void)({ const Value t46221 = ({ const Value t46218[] = {({ const Value t46219 = L3_24522; ({ const Value t46220[] = {listed({Value(232.0), Value(224.0), Value(204.0)})}; invoke(t46219, NM(267), SITE(29391), t46220, uint32_t(1)); }); }), Value(0.8)}; call(css12_24523, undefined, t46218, uint32_t(2)); }); set(c2_24521, NM(158), t46221, SITE(29392)); t46221; });
(void)({ const double t46222 = 0.9; set(c2_24521, NM(162), Value(t46222), SITE(29393)); t46222; });
(void)({ const Value t46223 = c2_24521; invoke(t46223, NM(163), SITE(29394), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(lengthOf(palms2_24547, SITE(29395)))) {
{
Value SH3_24583 = get(get(K_24513, NM(275), SITE(29396)), NM(1568), SITE(29397));
for (Walk t46224(palms2_24547); t46224.next();) { const Value t46225 = listOf(t46224.now()); Value x_24584 = element(t46225, 0.0); Value y_24585 = element(t46225, 1.0); Value t_24586 = element(t46225, 2.0); Value i_24587 = element(t46225, 3.0);
if (truthy(({ const double t46226 = Jmod(num(i_24587), 9.0); !truthy(t46226) ? Value(t46226) : Value((Jmod(num(add(i_24587, Value(double(i32(num(zz_24541)) | i32(0.0))))), 2.0) == 0.0)); }))) {
{
Value g_24588 = element(SH3_24583, Jmod((Jmod(num(i_24587), 6.0) + 6.0), 6.0)); Value q2_24589 = (truthy(({ const bool t46227 = less(z_24514, Value(68.0), 1); !t46227 ? Value(t46227) : get(g_24588, NM(553), SITE(29399)); })) ? get(g_24588, NM(553), SITE(29398)) : g_24588); double H6_24590 = ((10.4 * m3_24542) * num(t_24586));
(void)({ const Value t46228 = c2_24521; invoke(t46228, NM(159), SITE(29400), nullptr, uint32_t(0)); });
(void)({ const Value t46229 = K_24513; ({ const Value t46230[] = {c2_24521, q2_24589, x_24584, add(y_24585, Value(1.0)), Value(H6_24590)}; invoke(t46229, NM(278), SITE(29401), t46230, uint32_t(5)); }); });
(void)({ const Value t46231 = frondy_24553; set(c2_24521, NM(25), t46231, SITE(29402)); t46231; });
(void)({ const Value t46232 = c2_24521; invoke(t46232, NM(161), SITE(29403), nullptr, uint32_t(0)); });
(void)({ const Value t46234 = ({ const Value t46233[] = {get(K_24513, NM(48), SITE(29404)), Value((equal(z_24514, Value(68.0)) ? 0.34 : 0.16))}; call(css12_24523, undefined, t46233, uint32_t(2)); }); set(c2_24521, NM(158), t46234, SITE(29405)); t46234; });
(void)({ const double t46235 = 0.6; set(c2_24521, NM(162), Value(t46235), SITE(29406)); t46235; });
(void)({ const Value t46236 = c2_24521; invoke(t46236, NM(163), SITE(29407), nullptr, uint32_t(0)); });
if (truthy(get(g_24588, NM(209), SITE(29408)))) {
{
(void)({ const Value t46237 = c2_24521; invoke(t46237, NM(159), SITE(29409), nullptr, uint32_t(0)); });
(void)({ const Value t46238 = K_24513; ({ const Value t46239[] = {c2_24521, get(g_24588, NM(209), SITE(29410)), x_24584, add(y_24585, Value(1.0)), Value(H6_24590)}; invoke(t46238, NM(278), SITE(29411), t46239, uint32_t(5)); }); });
(void)({ const Value t46245 = ({ const Value t46240[] = {({ const Value t46241[] = {({ const Value t46242[] = {z_24514, ({ const Value t46243 = L3_24522; ({ const Value t46244[] = {listed({Value(128.0), Value(114.0), Value(92.0)})}; invoke(t46243, NM(267), SITE(29412), t46244, uint32_t(1)); }); })}; call(tone3_24525, undefined, t46242, uint32_t(2)); }), get(L3_24522, NM(78), SITE(29413)), Value((deep4_24550 * 0.6))}; call(mixc16_24524, undefined, t46241, uint32_t(3)); })}; call(css12_24523, undefined, t46240, uint32_t(1)); }); set(c2_24521, NM(25), t46245, SITE(29414)); t46245; });
if (equal(z_24514, Value(68.0))) {
(void)({ const Value t46246 = c2_24521; invoke(t46246, NM(161), SITE(29415), nullptr, uint32_t(0)); });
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
return undefined;
}
// citystreet 76064
Value f2831(Value K_24893) { Globals& G = *now_; 
const Value t46995 = K_24893; needObject(t46995); Value world_24894 = get(t46995, NM(119), SITE(29772)); Value right_24895 = get(t46995, NM(300), SITE(29773)); Value box10_24896 = get(t46995, NM(82), SITE(29774)); Value PX_24897 = get(t46995, NM(296), SITE(29775)); Value PY_24898 = get(t46995, NM(297), SITE(29776)); Value f3_24899 = get(t46995, NM(181), SITE(29777)); Value dz_24900 = get(t46995, NM(285), SITE(29778)); Value s2_24901 = get(t46995, NM(77), SITE(29779)); Value around_24902 = get(t46995, NM(197), SITE(29780)); Value clearOf_24903 = get(t46995, NM(305), SITE(29781)); Value c2_24904 = get(t46995, NM(128), SITE(29782)); double z_24905 = 62.0; double m3_24906 = (num(f3_24899) / num(add(Value(z_24905), dz_24900))); double G16_24907 = 24.0; double a2_24908 = (std::floor(((num(s2_24901) - ((({ Value t46997 = ({ const Value t46996[] = {s2_24901, Value(z_24905)}; call(PX_24897, undefined, t46996, uint32_t(2)); }); (num(t46997) - num(get(box10_24896, NM(7), SITE(29783)))); }) + 40.0) / m3_24906)) / G16_24907)) - 1.0); double b_24909 = std::ceil((num(add(s2_24901, Value((((num(right_24895) - num(({ const Value t46998[] = {s2_24901, Value(z_24905)}; call(PX_24897, undefined, t46998, uint32_t(2)); }))) + 40.0) / m3_24906)))) / G16_24907)); Value mat5_24910 = ({ const Value t46999[] = {K_24893}; call(G.near6_2238, undefined, t46999, uint32_t(1)); }); Value ink_24911 = ({ const Value t47000 = K_24893; ({ const Value t47001[] = {get(K_24893, NM(48), SITE(29784)), Value(0.6)}; invoke(t47000, NM(233), SITE(29785), t47001, uint32_t(2)); }); }); Value wide4_24912 = made(SHAPE(447), {Value(26.0), Value(21.0), Value(25.0), Value(18.0), Value(9.0)});
(void)({ const double t47002 = 0.9; set(c2_24904, NM(162), Value(t47002), SITE(29786)); t47002; });
{ Box* i_24914 = box(Value(a2_24908));
for (bool t47003 = false;; t47003 = true) { if (t47003) { i_24914 = box(i_24914->v); (i_24914->v = Value((num(i_24914->v) + 1.0)));
 } if (!less(i_24914->v, Value(b_24909), 2)) break;
{
double X_24915 = (num(i_24914->v) * G16_24907); Value r_24916 = Value(function(w2832, "r", 1, {world_24894, Value(reinterpret_cast<uint64_t>(i_24914), 0)}, 2)); Value t2_24917 = ({ const Value t47004[] = {K_24893, Value(X_24915), Value((X_24915 + 18.0))}; call(G.homeAt_310, undefined, t47004, uint32_t(3)); });
if (truthy(({ const bool t47008 = ((!truthy(t2_24917) || less(f2832(Value(0.0), world_24894, i_24914), Value(0.97), 1)) || !truthy(({ const Value t47005[] = {Value((X_24915 + 11.0)), Value(27.0)}; call(clearOf_24903, undefined, t47005, uint32_t(2)); }))); t47008 ? Value(t47008) : ({ const Value t47006 = around_24902; ({ const Value t47007[] = {Value(function(w2833, "", 1, {Value(X_24915), wide4_24912}, 2))}; invoke(t47006, NM(55), SITE(29787), t47007, uint32_t(1)); }); }); }))) {
continue;
}
Value x_24918 = ({ const Value t47009[] = {Value(X_24915), Value(z_24905)}; call(PX_24897, undefined, t47009, uint32_t(2)); }); Value y_24919 = add(({ const Value t47010[] = {({ const Value t47011 = world_24894; ({ const Value t47012[] = {Value((X_24915 + 11.0))}; invoke(t47011, NM(40), SITE(29788), t47012, uint32_t(1)); }); }), Value(z_24905)}; call(PY_24898, undefined, t47010, uint32_t(2)); }), Value(2.0));
(void)({ const Value t47013[] = {K_24893, glue({TX(2020), i_24914->v}), x_24918, y_24919, Value(m3_24906), listed({Value((-6.0)), Value(130.0), Value((G16_24907 + 22.0)), Value(2.0)}), Value(function(w2834, "", 2, {r_24916, Value(reinterpret_cast<uint64_t>(i_24914), 0), Value(G16_24907), Value(X_24915)}, 2)), Value(function(w2835, "", 1, {x_24918, y_24919, Value(m3_24906), ink_24911}, 2))}; call(G.kept4_1684, undefined, t47013, uint32_t(8)); });
}
} }
Value t_24913 = ({ const Value t47014 = around_24902; ({ const Value t47015[] = {Value(function(w2836, "", 1, {s2_24901}, 2))}; invoke(t47014, NM(355), SITE(29789), t47015, uint32_t(1)); }); });
if (truthy(t_24913)) {
(void)f2825(K_24893, t_24913);
}
return undefined;
}
// grid2 77569
Value f2867(double a2_25217, double y_25218, double ww_25219, double h4_25220, double n3_25221, double fl_25222, Value dark5_25223, double k0_25224, Value i_25204, Value c2_25208, Value P14_25201, Value K_25200, Value L3_25207) { Globals& G = *now_; 
Value g_25225 = Value(object());
{ double e_25226 = 0.0;
for (; (e_25226 < fl_25222); (e_25226 = (e_25226 + 1.0))) {
{ double k_25227 = 0.0;
for (; (k_25227 < n3_25221); (k_25227 = (k_25227 + 1.0))) {
(void)({ const Value t47690 = ({ const Value t47687 = g_25225; const Value t47688 = Value(std::floor((num(({ const Value t47689[] = {i_25204, Value(((e_25226 * 19.0) + k0_25224)), Value(k_25227)}; call(G.hash_226, undefined, t47689, uint32_t(3)); })) * 6.0))); Value t47686 = element(t47687, t47688); if (!truthy(t47686)) { t47686 = Value(array()); put(t47687, t47688, t47686); } t47686; }); ({ const Value t47691[] = {listed({Value((a2_25217 + (((k_25227 + 0.16) * ww_25219) / n3_25221))), Value((y_25218 + (((e_25226 + 0.22) * h4_25220) / fl_25222)))})}; invoke(t47690, NM(2), SITE(30132), t47691, uint32_t(1)); }); });
} }
} }
for (Keys t47692(g_25225); t47692.next();) { Value key7_25228 = t47692.now();
{
(void)({ const Value t47693 = c2_25208; invoke(t47693, NM(159), SITE(30133), nullptr, uint32_t(0)); });
for (Walk t47694(element(g_25225, key7_25228)); t47694.next();) { const Value t47695 = listOf(t47694.now()); Value x_25229 = element(t47695, 0.0); Value b_25230 = element(t47695, 1.0);
(void)({ const Value t47696 = c2_25208; ({ const Value t47697[] = {({ const Value t47698 = P14_25201; ({ const Value t47699[] = {x_25229}; invoke(t47698, NM(83), SITE(30134), t47699, uint32_t(1)); }); }), ({ const Value t47700 = P14_25201; ({ const Value t47701[] = {add(b_25230, Value(((h4_25220 / fl_25222) * 0.58)))}; invoke(t47700, NM(241), SITE(30135), t47701, uint32_t(1)); }); }), Value((((ww_25219 / n3_25221) * 0.68) * num(get(P14_25201, NM(235), SITE(30136))))), Value((((h4_25220 / fl_25222) * 0.58) * num(get(P14_25201, NM(235), SITE(30137)))))}; invoke(t47696, NM(214), SITE(30138), t47697, uint32_t(4)); }); });
}
(void)({ const Value t47712 = ({ const Value t47702 = K_25200; ({ const Value t47703[] = {({ const Value t47704 = K_25200; ({ const Value t47705[] = {({ const Value t47706 = K_25200; ({ const Value t47707[] = {({ const Value t47708 = L3_25207; ({ const Value t47709[] = {dark5_25223}; invoke(t47708, NM(267), SITE(30139), t47709, uint32_t(1)); }); }), get(L3_25207, NM(274), SITE(30140)), Value((0.16 + (0.05 * num(key7_25228))))}; invoke(t47706, NM(234), SITE(30141), t47707, uint32_t(3)); }); }), ((Jmod(num(key7_25228), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM14_2346), Value((0.9 * num(({ const Value t47710 = L3_25207; ({ const Value t47711[] = {Value(((num(key7_25228) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_25228))))}; invoke(t47710, NM(269), SITE(30142), t47711, uint32_t(2)); }); }))))}; invoke(t47704, NM(234), SITE(30143), t47705, uint32_t(3)); }); })}; invoke(t47702, NM(233), SITE(30144), t47703, uint32_t(1)); }); }); set(c2_25208, NM(25), t47712, SITE(30145)); t47712; });
(void)({ const Value t47713 = c2_25208; invoke(t47713, NM(161), SITE(30146), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 83435
Value w2932(const Call& c) { (void)c;   const Value world_25805 = c.fn->held_()[0];  Value q2_25826 = c[0]; 
return ({ const Value t48779 = world_25805; ({ const Value t48780[] = {q2_25826}; invoke(t48779, NM(40), SITE(30853), t48780, uint32_t(1)); }); });
}
// rider6 84338
Value f2986(Value K_26344, Value X_26345, Value z_26346, Value seed2_26347, double dir_26348, double w_26349, Value T4_26350, bool crouch_26351) { Globals& G = *now_; 
const Value t50027 = listOf(({ const Value t50026[] = {K_26344, X_26345, z_26346}; call(G.foot4_2283, undefined, t50026, uint32_t(3)); })); Value x_26352 = element(t50027, 0.0); Value y_26353 = element(t50027, 1.0); Value m3_26354 = element(t50027, 2.0); Value P14_26355 = ({ const Value t50028[] = {K_26344, x_26352, Value((num(y_26353) - (crouch_26351 ? ((0.06 * std::sin((w_26349 * 2.0))) * num(m3_26354)) : 0.0))), m3_26354, ({ const Value t50029 = get(T4_26350, NM(48), SITE(31407)); truthy(t50029) ? t50029 : get(T4_26350, NM(239), SITE(31408)); }), Value(dir_26348)}; call(G.pen5_2241, undefined, t50028, uint32_t(6)); }); Value f3_26356 = ({ const Value t50030 = get(T4_26350, NM(240), SITE(31409)); truthy(t50030) ? t50030 : get(T4_26350, NM(161), SITE(31410)); }); Value q2_26357 = ({ Value t50031 = G.LOUD_2577; element(t50031, Jmod(double(i32(num(seed2_26347)) & i32(1023.0)), 8.0)); });
(void)({ const Value t50032 = K_26344; ({ const Value t50033[] = {TX(977), X_26345, z_26346, made(SHAPE(453), {Value(dir_26348), Value(w_26349), Value(0.0), ({ Value t50034 = listed({TX(2088), TX(979), TX(2089), TX(2090)}); element(t50034, Jmod(double(i32(num(seed2_26347)) & i32(1023.0)), 4.0)); }), TX(2091), add(Value((num(get(K_26344, NM(123), SITE(31411))) * 2.0)), seed2_26347)})}; invoke(t50032, NM(946), SITE(31412), t50033, uint32_t(4)); }); });
(void)({ const Value t50035 = P14_26355; ({ const Value t50036[] = {listed({listed({listed({Value(0.02), Value(1.5)}), listed({Value(0.28), Value(1.24)}), listed({Value(0.14), Value(0.98)})})}), ({ const Value t50037[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(f3_26356, undefined, t50037, uint32_t(1)); }), Value(Jmax(1.5, (0.17 * num(m3_26354))))}; invoke(t50035, NM(246), SITE(31413), t50036, uint32_t(3)); }); });
(void)({ const Value t50038 = P14_26355; ({ const Value t50039[] = {listed({listed({listed({Value(0.18), Value(1.02)}), listed({Value(0.2), Value(0.86)})})}), ({ const Value t50040[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_26356, undefined, t50040, uint32_t(1)); }), Value(Jmax(1.4, (0.15 * num(m3_26354))))}; invoke(t50038, NM(246), SITE(31414), t50039, uint32_t(3)); }); });
(void)({ const Value t50041 = P14_26355; ({ const Value t50042[] = {(crouch_26351 ? listed({listed({Value((-0.12)), Value(1.44)}), listed({Value((-0.1)), Value(1.72)}), listed({Value(0.5), Value(1.92)}), listed({Value(0.56), Value(1.7)}), listed({Value(0.14), Value(1.4)})}) : listed({listed({Value((-0.16)), Value(1.42)}), listed({Value((-0.14)), Value(1.98)}), listed({Value(0.12), Value(2.02)}), listed({Value(0.2), Value(1.42)})})), ({ const Value t50043[] = {q2_26357}; call(f3_26356, undefined, t50043, uint32_t(1)); })}; invoke(t50041, NM(245), SITE(31415), t50042, uint32_t(2)); }); });
const Value t50044 = listOf((crouch_26351 ? listed({Value(0.66), Value(1.94)}) : listed({Value(0.02), Value(2.18)}))); Value a2_26358 = element(t50044, 0.0); Value b_26359 = element(t50044, 1.0);
(void)({ const Value t50045 = P14_26355; ({ const Value t50046[] = {a2_26358, b_26359, Value(0.13), ({ const Value t50047[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_26356, undefined, t50047, uint32_t(1)); })}; invoke(t50045, NM(231), SITE(31416), t50046, uint32_t(4)); }); });
(void)({ const Value t50048 = P14_26355; ({ const Value t50049[] = {listed({listed({Value((num(a2_26358) - 0.16)), add(b_26359, Value(0.02))}), listed({Value((num(a2_26358) - 0.1)), add(b_26359, Value(0.18))}), listed({add(a2_26358, Value(0.1)), add(b_26359, Value(0.18))}), listed({add(a2_26358, Value(0.15)), add(b_26359, Value(0.04))}), listed({add(a2_26358, Value(0.28)), add(b_26359, Value(0.02))})}), ({ const Value t50050[] = {({ Value t50051 = G.LOUD_2577; element(t50051, Jmod((double(i32(num(seed2_26347)) & i32(1023.0)) + 3.0), 8.0)); })}; call(f3_26356, undefined, t50050, uint32_t(1)); })}; invoke(t50048, NM(245), SITE(31417), t50049, uint32_t(2)); }); });
(void)({ const Value t50052 = P14_26355; ({ const Value t50053[] = {listed({listed({listed({Value((num(a2_26358) - 0.3)), Value((num(b_26359) - 0.36))}), listed({Value(0.72), Value(1.5)})})}), ({ const Value t50054[] = {q2_26357}; call(f3_26356, undefined, t50054, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(m3_26354))))}; invoke(t50052, NM(246), SITE(31418), t50053, uint32_t(3)); }); });
return undefined;
}
// function 89460
Value w3096(const Call& c) { (void)c;   Box* e_27196 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_27194 = c.fn->held_()[1];  Value B12_27198 = c[0]; 
return f3123(B12_27198, (equal(e_27196->v, Value(0.0)) ? 1.0 : (equal(e_27196->v, Value(2.0)) ? (-1.0) : 0.0)), j_27194);
}
// function 89642
Value w3137(const Call& c) { (void)c;   const Value K_27292 = c.fn->held_()[0]; const Value Q2_27293 = c.fn->held_()[1];   
return f3148(K_27292, Q2_27293, 48.0, 1.0, 4.2, 74.0);
}
// function 90237
Value w3189(const Call& c) { (void)c;   const Value c2_27698 = c.fn->held_()[0];  Value q2_27723 = c[0]; Value i_27724 = c[1]; 
return ({ const Value t53449 = c2_27698; const Value t53450 = element(t53449, (truthy(i_27724) ? TX(102) : TX(103))); ({ const Value t53451[] = {element(q2_27723, 0.0), element(q2_27723, 1.0)}; call(t53450, t53449, t53451, uint32_t(2)); }); });
}
// kerb 91540
Value f3286(Value K_28455, Value q2_28456) { Globals& G = *now_; 
const Value t54961 = K_28455; needObject(t54961); Value c2_28457 = get(t54961, NM(128), SITE(34516)); Value PX_28458 = get(t54961, NM(296), SITE(34517)); Value PY_28459 = get(t54961, NM(297), SITE(34518)); Value f3_28460 = get(t54961, NM(181), SITE(34519)); Value dz_28461 = get(t54961, NM(285), SITE(34520)); double a2_28463 = ({ Value t54962 = get(q2_28456, NM(95), SITE(34521)); Jmax(num(t54962), (num(get(K_28455, NM(117), SITE(34522))) - 3.0)); }); double b_28464 = ({ Value t54963 = get(q2_28456, NM(96), SITE(34523)); Jmin(num(t54963), num(add(get(K_28455, NM(118), SITE(34524)), Value(3.0)))); });
if ((b_28464 <= a2_28463)) {
return undefined;
}
(void)({ double t54966 = (num(G.Z0_2806) - 0.1); f3288(t54966, 0.0, Value(26.9), 0.0, ({ const Value t54964[] = {K_28455, listed({Value(150.0), Value(146.0), Value(138.0)}), Value((0.5 * num(({ const Value t54965[] = {K_28455}; call(G.soft5_2815, undefined, t54965, uint32_t(1)); }))))}; call(G.lit4_2816, undefined, t54964, uint32_t(3)); }), c2_28457, PX_28458, a2_28463, PY_28459, b_28464, K_28455); });
(void)f3288(26.9, 0.0, Value(26.6), (-0.3), ({ const Value t54967[] = {K_28455, listed({Value(96.0), Value(92.0), Value(86.0)}), Value(0.4)}; call(G.lit4_2816, undefined, t54967, uint32_t(3)); }), c2_28457, PX_28458, a2_28463, PY_28459, b_28464, K_28455);
(void)({ const Value t54968 = c2_28457; invoke(t54968, NM(159), SITE(34525), nullptr, uint32_t(0)); });
{ double X_28474 = std::ceil(a2_28463);
for (; (X_28474 < b_28464); (void)(X_28474 = (X_28474 + 1.0))) {
{
(void)({ const Value t54970 = c2_28457; ({ const Value t54971[] = {({ const Value t54972[] = {Value(X_28474), Value(28.0)}; call(PX_28458, undefined, t54972, uint32_t(2)); }), ({ const Value t54973[] = {f3287(X_28474, K_28455), Value(28.0)}; call(PY_28459, undefined, t54973, uint32_t(2)); })}; invoke(t54970, NM(166), SITE(34526), t54971, uint32_t(2)); }); });
(void)({ const Value t54974 = c2_28457; ({ const Value t54975[] = {({ const Value t54976[] = {Value((X_28474 + 0.6)), Value(27.0)}; call(PX_28458, undefined, t54976, uint32_t(2)); }), ({ const Value t54977[] = {f3287(X_28474, K_28455), Value(27.0)}; call(PY_28459, undefined, t54977, uint32_t(2)); })}; invoke(t54974, NM(165), SITE(34527), t54975, uint32_t(2)); }); });
}
} }
(void)({ const Value t54981 = ({ const Value t54978 = K_28455; ({ const Value t54979[] = {G.BLACK17_2811, Value((0.35 * (1.0 - (0.8 * num(({ const Value t54980[] = {get(K_28455, NM(370), SITE(34528))}; call(G.clamp4_222, undefined, t54980, uint32_t(1)); }))))))}; invoke(t54978, NM(233), SITE(34529), t54979, uint32_t(2)); }); }); set(c2_28457, NM(158), t54981, SITE(34530)); t54981; });
(void)({ const double t54982 = 1.0; set(c2_28457, NM(162), Value(t54982), SITE(34531)); t54982; });
(void)({ const Value t54983 = c2_28457; invoke(t54983, NM(163), SITE(34532), nullptr, uint32_t(0)); });
(void)({ Value t54986 = G.Z1_2807; f3288(36.3, 0.22, t54986, 0.22, ({ const Value t54984[] = {K_28455, listed({Value(168.0), Value(170.0), Value(166.0)}), Value((0.6 * num(({ const Value t54985[] = {K_28455}; call(G.soft5_2815, undefined, t54985, uint32_t(1)); }))))}; call(G.lit4_2816, undefined, t54984, uint32_t(3)); }), c2_28457, PX_28458, a2_28463, PY_28459, b_28464, K_28455); });
(void)f3288(36.3, 0.0, Value(36.3), 0.22, ({ const Value t54987[] = {K_28455, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.6 * num(({ const Value t54988[] = {K_28455}; call(G.soft5_2815, undefined, t54988, uint32_t(1)); }))))}; call(G.lit4_2816, undefined, t54987, uint32_t(3)); }), c2_28457, PX_28458, a2_28463, PY_28459, b_28464, K_28455);
double m3_28466 = (num(f3_28460) / num(add(Value(36.4), dz_28461))); double calm2_28467 = (1.0 - (0.8 * num(({ const Value t54989[] = {get(K_28455, NM(370), SITE(34533))}; call(G.clamp4_222, undefined, t54989, uint32_t(1)); }))));
(void)({ const Value t54990 = c2_28457; invoke(t54990, NM(159), SITE(34534), nullptr, uint32_t(0)); });
for (Walk t54991(listed({Value(0.8), Value(1.25)})); t54991.next();) { Value h4_28475 = t54991.now();
{
(void)({ const Value t54992 = c2_28457; ({ const Value t54993[] = {({ const Value t54994[] = {Value(a2_28463), Value(36.4)}; call(PX_28458, undefined, t54994, uint32_t(2)); }), ({ const Value t54995[] = {add(f3287(a2_28463, K_28455), h4_28475), Value(36.4)}; call(PY_28459, undefined, t54995, uint32_t(2)); })}; invoke(t54992, NM(166), SITE(34535), t54993, uint32_t(2)); }); });
(void)({ const Value t54996 = c2_28457; ({ const Value t54997[] = {({ const Value t54998[] = {Value(b_28464), Value(36.4)}; call(PX_28458, undefined, t54998, uint32_t(2)); }), ({ const Value t54999[] = {add(f3287(b_28464, K_28455), h4_28475), Value(36.4)}; call(PY_28459, undefined, t54999, uint32_t(2)); })}; invoke(t54996, NM(165), SITE(34536), t54997, uint32_t(2)); }); });
}
}
{ double X_28476 = (std::ceil((a2_28463 / 2.4)) * 2.4);
for (; (X_28476 < b_28464); (void)(X_28476 = (X_28476 + 2.4))) {
{
(void)({ const Value t55001 = c2_28457; ({ const Value t55002[] = {({ const Value t55003[] = {Value(X_28476), Value(36.4)}; call(PX_28458, undefined, t55003, uint32_t(2)); }), ({ const Value t55004[] = {add(f3287(X_28476, K_28455), Value(0.2)), Value(36.4)}; call(PY_28459, undefined, t55004, uint32_t(2)); })}; invoke(t55001, NM(166), SITE(34537), t55002, uint32_t(2)); }); });
(void)({ const Value t55005 = c2_28457; ({ const Value t55006[] = {({ const Value t55007[] = {Value(X_28476), Value(36.4)}; call(PX_28458, undefined, t55007, uint32_t(2)); }), ({ const Value t55008[] = {add(f3287(X_28476, K_28455), Value(1.25)), Value(36.4)}; call(PY_28459, undefined, t55008, uint32_t(2)); })}; invoke(t55005, NM(165), SITE(34538), t55006, uint32_t(2)); }); });
}
} }
(void)({ const Value t55011 = ({ const Value t55009[] = {K_28455, listed({Value(214.0), Value(216.0), Value(210.0)}), Value((0.8 * num(({ const Value t55010[] = {K_28455}; call(G.soft5_2815, undefined, t55010, uint32_t(1)); })))), null, Value((0.8 * calm2_28467))}; call(G.lit4_2816, undefined, t55009, uint32_t(5)); }); set(c2_28457, NM(158), t55011, SITE(34539)); t55011; });
(void)({ const double t55012 = Jmax(1.0, (0.05 * m3_28466)); set(c2_28457, NM(162), Value(t55012), SITE(34540)); t55012; });
(void)({ const Value t55013 = c2_28457; invoke(t55013, NM(163), SITE(34541), nullptr, uint32_t(0)); });
return undefined;
}
// hi 92737
Value f3329(double X_28774, Value Y_28748, Value N8_28744, Value dx_28746, Value i0_28743) { Globals& G = *now_; 
Value j_28775 = f3328(X_28774, dx_28746, i0_28743, N8_28744); double a2_28776 = double(i32(num(j_28775)) | i32(0.0));
return ({ const Value t55848[] = {element(Y_28748, a2_28776), element(Y_28748, Jmin((num(N8_28744) - 1.0), (a2_28776 + 1.0))), Value((num(j_28775) - a2_28776))}; call(G.mix3_223, undefined, t55848, uint32_t(3)); });
}
// function 93570
Value w3372(const Call& c) { (void)c;   const double x_29076 = num(c.fn->held_()[0]); const Value name_29062 = c.fn->held_()[1]; const double h4_29078 = num(c.fn->held_()[2]); const double y_29077 = num(c.fn->held_()[3]); const double post2_29079 = num(c.fn->held_()[4]);  Value d_29080 = c[0]; 
return listed({listed({Value((x_29076 + (((num(d_29080) * num(lengthOf(name_29062, SITE(35383)))) * h4_29078) * 0.24))), Value(((y_29077 - 0.35) - post2_29079))}), listed({Value((x_29076 + (((num(d_29080) * num(lengthOf(name_29062, SITE(35384)))) * h4_29078) * 0.24))), Value((y_29077 - 0.3))})});
}
// high4 94668
Value f3403(double v_29367, Value R3_29338, Value land_29332, Value n3_29319, Value K_29318, Value i0_29321) { Globals& G = *now_; 
double j_29368 = std::floor(v_29367);
return ({ const Value t56992[] = {f3404(j_29368, R3_29338, land_29332, n3_29319, K_29318, i0_29321), f3404((j_29368 + 1.0), R3_29338, land_29332, n3_29319, K_29318, i0_29321), Value((v_29367 - j_29368))}; call(G.mix3_223, undefined, t56992, uint32_t(3)); });
}
// function 95230
Value w3451(const Call& c) { (void)c;   const Value a2_29724 = c.fn->held_()[0]; const double h4_29726 = num(c.fn->held_()[1]);  Value __29750 = c[0]; Value e_29751 = c[1]; Value l_29752 = c[2]; 
return listed({({ Value t57843 = add(a2_29724, Value(0.2)); add(t57843, Value((num(e_29751) * 0.7))); }), Value((h4_29726 - 1.08))});
}
// free4 95884
Value f3522(double p_30232, Value q2_30233, Value K_30213) { Globals& G = *now_; 
return ({ const Value t59082 = ({ const Value t59079 = ({ const Value t59072 = listed({TX(1911), TX(314), TX(2207), TX(2208), TX(2209), TX(1906)}); ({ const Value t59073[] = {({ Value t59075; t59075 = ({ const Value t59077 = ({ const Value t59076[] = {K_30213, Value(p_30232)}; call(G.lookAt2_3022, undefined, t59076, uint32_t(2)); }); if (t59077.none()) goto L59074; get(t59077, NM(91), SITE(36788)); }); L59074: t59075; })}; invoke(t59072, NM(277), SITE(36789), t59073, uint32_t(1)); }); }); !truthy(t59079) ? t59079 : ({ const Value t59078[] = {K_30213, q2_30233}; call(G.lookAt2_3022, undefined, t59078, uint32_t(2)); }); }); !truthy(t59082) ? t59082 : Value(!truthy(({ const Value t59080 = get(K_30213, NM(197), SITE(36790)); ({ const Value t59081[] = {Value(function(w3523, "", 1, {Value(p_30232), q2_30233}, 2))}; invoke(t59080, NM(55), SITE(36791), t59081, uint32_t(1)); }); }))); });
}
// yakatabune 96854
Value f3600(Value K_30832, Value i_30833, Value T4_30834) { Globals& G = *now_; 
{ double e_30835 = 0.0;
for (; ({ double t60750 = e_30835; (t60750 < (truthy(get(K_30832, NM(523), SITE(37578))) ? 1.0 : 3.0)); }); (e_30835 = (e_30835 + 1.0))) {
{
const Value t60758 = listOf((truthy(get(K_30832, NM(523), SITE(37582))) ? listed({Value(0.0), Value(0.0), Value((less(({ const Value t60751 = T4_30834; ({ const Value t60752[] = {Value(1.0)}; invoke(t60751, NM(126), SITE(37579), t60752, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}) : ({ const Value t60753[] = {({ Value t60757 = ({ Value t60754 = get(K_30832, NM(123), SITE(37580)); add(t60754, Value((150.0 * e_30835))); }); add(t60757, Value((90.0 * num(({ const Value t60755 = T4_30834; ({ const Value t60756[] = {Value(e_30835)}; invoke(t60755, NM(126), SITE(37581), t60756, uint32_t(1)); }); }))))); }), Value((1.6 + (0.3 * e_30835))), Value(190.0), Value(12.0)}; call(G.lap_2036, undefined, t60753, uint32_t(4)); }))); Value u_30836 = element(t60758, 0.0); Value off3_30837 = element(t60758, 1.0); Value h4_30838 = element(t60758, 2.0); Value z_30839 = add(({ Value t60759 = get(i_30833, NM(108), SITE(37583)); add(t60759, Value((e_30835 * 44.0))); }), off3_30837); Value P14_30840 = ({ const Value t60760[] = {K_30832, ({ const Value t60761 = K_30832; ({ const Value t60762[] = {add(get(i_30833, NM(77), SITE(37584)), u_30836), z_30839}; invoke(t60761, NM(296), SITE(37585), t60762, uint32_t(2)); }); }), ({ const Value t60763 = K_30832; ({ const Value t60764[] = {Value(0.0), z_30839}; invoke(t60763, NM(297), SITE(37586), t60764, uint32_t(2)); }); }), Value(({ Value t60765 = get(K_30832, NM(181), SITE(37587)); (num(t60765) / num(add(z_30839, get(K_30832, NM(285), SITE(37588))))); })), get(T4_30834, NM(48), SITE(37589)), ({ const Value t60766[] = {h4_30838, Value(0.26)}; call(G.broad_2038, undefined, t60766, uint32_t(2)); })}; call(G.pen6_2956, undefined, t60760, uint32_t(6)); }); Value g_30841 = get(get(K_30832, NM(128), SITE(37590)), NM(45), SITE(37591));
if ((({ Value t60769 = ({ const Value t60767 = P14_30840; ({ const Value t60768[] = {Value(0.0)}; invoke(t60767, NM(83), SITE(37592), t60768, uint32_t(1)); }); }); less(t60769, Value((num(get(get(K_30832, NM(82), SITE(37593)), NM(7), SITE(37594))) - 60.0)), 0); }) || ({ Value t60772 = ({ const Value t60770 = P14_30840; ({ const Value t60771[] = {Value(0.0)}; invoke(t60770, NM(83), SITE(37595), t60771, uint32_t(1)); }); }); less(t60772, add(get(K_30832, NM(300), SITE(37596)), Value(60.0)), 1); }))) {
continue;
}
(void)({ const double t60773 = 0.8; set(get(K_30832, NM(128), SITE(37597)), NM(162), Value(t60773), SITE(37598)); t60773; });
Value q2_30842 = get(T4_30834, NM(240), SITE(37599));
(void)({ const Value t60774 = P14_30840; ({ const Value t60775[] = {listed({listed({Value((-11.0)), Value(0.3)}), listed({Value((-11.6)), Value(1.2)}), listed({Value(9.0), Value(1.0)}), listed({Value(12.0), Value(1.4), Value(13.6), Value(2.4)}), listed({Value(12.4), Value(0.4), Value(10.0), Value((-0.1))}), listed({Value((-10.0)), Value((-0.1))})}), ({ const Value t60776[] = {listed({Value(94.0), Value(62.0), Value(50.0)})}; call(q2_30842, undefined, t60776, uint32_t(1)); })}; invoke(t60774, NM(481), SITE(37600), t60775, uint32_t(2)); }); });
(void)({ const Value t60777 = P14_30840; ({ const Value t60778[] = {Value((-9.0)), Value(1.1), Value(17.0), Value(1.7), ({ const Value t60779 = K_30832; ({ const Value t60780[] = {({ const Value t60781 = K_30832; ({ const Value t60782[] = {({ const Value t60783 = get(K_30832, NM(171), SITE(37601)); ({ const Value t60784[] = {listed({Value(216.0), Value(200.0), Value(168.0)})}; invoke(t60783, NM(267), SITE(37602), t60784, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.95 * num(({ const Value t60785[] = {K_30832}; call(G.eve3_2965, undefined, t60785, uint32_t(1)); }))))}; invoke(t60781, NM(234), SITE(37603), t60782, uint32_t(3)); }); })}; invoke(t60779, NM(233), SITE(37604), t60780, uint32_t(1)); }); })}; invoke(t60777, NM(82), SITE(37605), t60778, uint32_t(5)); }); });
(void)({ const Value t60786 = P14_30840; ({ const Value t60787[] = {({ const Value t60788 = global(NM(154), SITE(37606)); ({ const Value t60789[] = {made(SHAPE(11), {Value(12.0)}), Value(function(w3601, "", 2, {}, 2))}; invoke(t60788, NM(100), SITE(37607), t60789, uint32_t(2)); }); }), ({ const Value t60790[] = {listed({Value(80.0), Value(58.0), Value(48.0)})}; call(q2_30842, undefined, t60790, uint32_t(1)); }), Value(1.0)}; invoke(t60786, NM(246), SITE(37608), t60787, uint32_t(3)); }); });
(void)({ const Value t60791 = P14_30840; ({ const Value t60792[] = {listed({listed({Value((-10.2)), Value(2.7)}), listed({Value((-9.0)), Value(3.7)}), listed({Value(8.0), Value(3.7)}), listed({Value(9.4), Value(2.7)})}), ({ const Value t60793[] = {listed({Value(88.0), Value(96.0), Value(100.0)})}; call(q2_30842, undefined, t60793, uint32_t(1)); })}; invoke(t60791, NM(245), SITE(37609), t60792, uint32_t(2)); }); });
Value l_30843 = Value(array());
{ double k_30846 = 0.0;
for (; (k_30846 < 14.0); (k_30846 = (k_30846 + 1.0))) {
(void)({ const Value t60795 = l_30843; ({ const Value t60796[] = {listed({Value(((-9.6) + (k_30846 * 1.42))), Value(2.55)})}; invoke(t60795, NM(2), SITE(37610), t60796, uint32_t(1)); }); });
} }
if (less(get(P14_30840, NM(235), SITE(37611)), Value(2.4), 1)) {
for (Walk t60797(l_30843); t60797.next();) { const Value t60798 = listOf(t60797.now()); Value x_30847 = element(t60798, 0.0); Value y_30848 = element(t60798, 1.0);
(void)({ const Value t60799 = P14_30840; ({ const Value t60800[] = {x_30847, y_30848, Value(0.3), ({ const Value t60801 = K_30832; ({ const Value t60802[] = {({ const Value t60803 = K_30832; ({ const Value t60804[] = {({ const Value t60805 = get(K_30832, NM(171), SITE(37612)); ({ const Value t60806[] = {listed({Value(206.0), Value(52.0), Value(44.0)})}; invoke(t60805, NM(267), SITE(37613), t60806, uint32_t(1)); }); }), listed({Value(255.0), Value(96.0), Value(60.0)}), ({ const Value t60807[] = {K_30832}; call(G.eve3_2965, undefined, t60807, uint32_t(1)); })}; invoke(t60803, NM(234), SITE(37614), t60804, uint32_t(3)); }); })}; invoke(t60801, NM(233), SITE(37615), t60802, uint32_t(1)); }); }), Value(false)}; invoke(t60799, NM(231), SITE(37616), t60800, uint32_t(5)); }); });
}
}
(void)({ const Value t60808[] = {K_30832, P14_30840, l_30843, listed({Value(255.0), Value(120.0), Value(70.0)}), ({ const Value t60809[] = {K_30832}; call(G.eve3_2965, undefined, t60809, uint32_t(1)); }), Value(1.1)}; call(G.lampRow_2292, undefined, t60808, uint32_t(6)); });
if (less(({ const Value t60810[] = {K_30832}; call(G.eve3_2965, undefined, t60810, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t60811 = get(K_30832, NM(128), SITE(37617)); invoke(t60811, NM(31), SITE(37618), nullptr, uint32_t(0)); });
(void)({ const Value t60812 = get(K_30832, NM(128), SITE(37619)); ({ const Value t60813[] = {({ const Value t60814 = P14_30840; ({ const Value t60815[] = {Value(0.0)}; invoke(t60814, NM(83), SITE(37620), t60815, uint32_t(1)); }); }), ({ const Value t60816 = P14_30840; ({ const Value t60817[] = {Value((-0.6))}; invoke(t60816, NM(241), SITE(37621), t60817, uint32_t(1)); }); })}; invoke(t60812, NM(180), SITE(37622), t60813, uint32_t(2)); }); });
(void)({ const Value t60818 = get(K_30832, NM(128), SITE(37623)); ({ const Value t60819[] = {Value(1.0), Value(0.16)}; invoke(t60818, NM(155), SITE(37624), t60819, uint32_t(2)); }); });
(void)({ const Value t60820[] = {K_30832, Value(0.0), Value(0.0), Value((13.0 * num(get(P14_30840, NM(235), SITE(37625))))), listed({Value(255.0), Value(150.0), Value(80.0)}), Value((0.5 * num(({ const Value t60821[] = {K_30832}; call(G.eve3_2965, undefined, t60821, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t60820, uint32_t(6)); });
(void)({ const Value t60822 = get(K_30832, NM(128), SITE(37626)); invoke(t60822, NM(38), SITE(37627), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t60823 = g_30841; set(get(K_30832, NM(128), SITE(37628)), NM(45), t60823, SITE(37629)); t60823; });
}
} }
return undefined;
}
Value w3600(const Call& c) { (void)c;  return Value(f3600(c[0], c[1], c[2])); }
// strip5 101351
Value f3702(Value o0_31666, double h0_31667, Value o1_31668, double h1_31669, Value c2_31670, double k_31671, Value L3_31634, Value p_31663, Value q2_31664, Value out10_31635) { if (missing(k_31671)) k_31671 = 3.0; 
return ({ const Value t62453 = L3_31634; ({ const Value t62454[] = {f3698(p_31663, ({ const Value t62455[] = {p_31663}; call(o0_31666, undefined, t62455, uint32_t(1)); }), h0_31667, out10_31635), f3698(q2_31664, ({ const Value t62456[] = {q2_31664}; call(o0_31666, undefined, t62456, uint32_t(1)); }), h0_31667, out10_31635), f3698(q2_31664, ({ const Value t62457[] = {q2_31664}; call(o1_31668, undefined, t62457, uint32_t(1)); }), h1_31669, out10_31635), f3698(p_31663, ({ const Value t62458[] = {p_31663}; call(o1_31668, undefined, t62458, uint32_t(1)); }), h1_31669, out10_31635), c2_31670, Value(k_31671)}; invoke(t62453, NM(1626), SITE(38457), t62454, uint32_t(6)); }); });
}
// deep4 104802
double f3849(Value n3_32813, Value j_32809) { Globals& G = *now_; 
Value q3_32814 = ({ const Value t64175[] = {n3_32813, add(Value(653.0), j_32809)}; call(G.hash_226, undefined, t64175, uint32_t(2)); }); Value big3_32815 = ({ const Value t64176[] = {Value(std::floor((num(n3_32813) / 5.0))), add(Value(655.0), j_32809)}; call(G.hash_226, undefined, t64176, uint32_t(2)); });
return ({ double t64178 = (0.08 + (0.34 * num(q3_32814))); (t64178 + (less(big3_32815, Value(0.34), 0) ? (0.75 * num(({ const Value t64177[] = {n3_32813, add(Value(657.0), j_32809)}; call(G.hash_226, undefined, t64177, uint32_t(2)); }))) : 0.0)); });
}
// flat10 105010
Value f3884(Value p_33002, Value f3_33003, double S03_32938, Value S110_32939, double step4_32943, Value P14_32936, Value at14_32937, Value V3_32942) { Globals& G = *now_; 
Value a2_33004 = Value(1000000000000.0); Value b_33005 = Value((-1000000000000.0));
for (Walk t64445(p_33002); t64445.next();) { Value q2_33009 = t64445.now();
{
(void)(a2_33004 = ({ const Value t64446[] = {a2_33004, element(q2_33009, 0.0)}; call(G.min10_3334, undefined, t64446, uint32_t(2)); }));
(void)(b_33005 = ({ const Value t64447[] = {b_33005, element(q2_33009, 0.0)}; call(G.max10_3335, undefined, t64447, uint32_t(2)); }));
}
}
(void)(a2_33004 = ({ const Value t64448[] = {a2_33004, Value(S03_32938)}; call(G.max10_3335, undefined, t64448, uint32_t(2)); }));
(void)(b_33005 = ({ const Value t64449[] = {b_33005, S110_32939}; call(G.min10_3334, undefined, t64449, uint32_t(2)); }));
if ((({ Value t64450 = b_33005; (num(t64450) - num(a2_33004)); }) < 0.02)) {
return undefined;
}
Value S37_33006 = listed({a2_33004, b_33005});
for (Walk t64451(p_33002); t64451.next();) { Value q2_33010 = t64451.now();
if ((({ Value t64452 = element(q2_33010, 0.0); less(t64452, a2_33004, 1); }) && ({ Value t64453 = element(q2_33010, 0.0); less(t64453, b_33005, 0); }))) {
(void)({ const Value t64454 = S37_33006; ({ const Value t64455[] = {element(q2_33010, 0.0)}; invoke(t64454, NM(2), SITE(39381), t64455, uint32_t(1)); }); });
}
}
{ double s2_33011 = (num(({ const Value t64457[] = {Value((num(a2_33004) / step4_32943))}; call(G.ceil_3337, undefined, t64457, uint32_t(1)); })) * step4_32943);
for (; ({ double t64458 = s2_33011; less(Value(t64458), b_33005, 0); }); (void)(s2_33011 = (s2_33011 + step4_32943))) {
if (({ double t64459 = s2_33011; less(Value(t64459), a2_33004, 1); })) {
(void)({ const Value t64460 = S37_33006; ({ const Value t64461[] = {Value(s2_33011)}; invoke(t64460, NM(2), SITE(39382), t64461, uint32_t(1)); }); });
}
} }
(void)({ const Value t64462 = S37_33006; ({ const Value t64463[] = {Value(function(w3885, "", 2, {}, 2))}; invoke(t64462, NM(67), SITE(39383), t64463, uint32_t(1)); }); });
Value c2_33008 = f3874(f3_33003, undefined);
{ double i_33023 = 1.0;
for (; ({ double t64465 = i_33023; less(Value(t64465), lengthOf(S37_33006, SITE(39384)), 0); }); (i_33023 = (i_33023 + 1.0))) {
{
Value s2_33024 = element(S37_33006, (i_33023 - 1.0)); Value e_33025 = element(S37_33006, i_33023);
if (((num(e_33025) - num(s2_33024)) < 0.001)) {
continue;
}
Value g_33026 = ({ const Value t64466[] = {Value(0.0005), Value(((num(e_33025) - num(s2_33024)) / 4.0))}; call(G.min10_3334, undefined, t64466, uint32_t(2)); }); Value q2_33027 = f3886(add(s2_33024, g_33026), p_33002); Value r_33028 = f3886(Value((num(e_33025) - num(g_33026))), p_33002);
if ((!truthy(q2_33027) || !truthy(r_33028))) {
continue;
}
Value l0_33029 = f3872(s2_33024, element(q2_33027, 0.0), P14_32936, S03_32938, step4_32943, at14_32937); Value l1_33030 = f3872(s2_33024, element(q2_33027, 1.0), P14_32936, S03_32938, step4_32943, at14_32937); Value r0_33031 = f3872(e_33025, element(r_33028, 0.0), P14_32936, S03_32938, step4_32943, at14_32937); Value r12_33032 = f3872(e_33025, element(r_33028, 1.0), P14_32936, S03_32938, step4_32943, at14_32937);
for (Walk t64467(listed({l1_33030, l0_33029, r0_33031, l1_33030, r0_33031, r12_33032})); t64467.next();) { Value v_33033 = t64467.now();
(void)f3873(v_33033, 0.0, 0.0, 0.0, c2_33008, V3_32942);
}
}
} }
return undefined;
}
// topAt2 107075
Value f3926(double x_33424, Value l_33398) { Globals& G = *now_; 
Value y_33425 = Value(0.0); Value s2_33426 = null;
for (Walk t65353(l_33398); t65353.next();) { Value q2_33427 = t65353.now();
{
if (((x_33424 < (num(get(q2_33427, NM(222), SITE(39993))) - 0.05)) || less(Value(x_33424), add(get(q2_33427, NM(223), SITE(39994)), Value(0.05)), 1))) {
continue;
}
Value a2_33428 = ({ const Value t65354[] = {get(q2_33427, NM(221), SITE(39995)), Value(0.0)}; call(G.span5_3406, undefined, t65354, uint32_t(2)); }); Value t_33429 = (truthy(({ const Value t65356 = ({ const Value t65355 = get(q2_33427, NM(249), SITE(39999)); !truthy(t65355) ? t65355 : Value(less(Value(x_33424), get(get(q2_33427, NM(249), SITE(40000)), NM(222), SITE(40001)), 1)); }); !truthy(t65356) ? t65356 : Value(less(Value(x_33424), get(get(q2_33427, NM(249), SITE(40002)), NM(223), SITE(40003)), 0)); })) ? get(get(q2_33427, NM(249), SITE(39996)), NM(225), SITE(39997)) : get(q2_33427, NM(225), SITE(39998)));
(void)({ a2_33428; undefined; });
if (less(t_33429, y_33425, 1)) {
{
(void)(y_33425 = t_33429);
(void)(s2_33426 = q2_33427);
}
}
}
}
return listed({y_33425, s2_33426});
}
// function 107090
Value w3927(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_33430 = c.fn->held_()[0];  Value s2_33437 = c[0]; 
return Value((((!truthy(get(s2_33437, NM(573), SITE(40004))) && ({ Value t65358 = ({ const Value t65357[] = {get(s2_33437, NM(222), SITE(40005)), get(s2_33437, NM(223), SITE(40006)), get(q2_33430, NM(222), SITE(40007)), get(q2_33430, NM(223), SITE(40008))}; call(G.cross3_3413, undefined, t65357, uint32_t(4)); }); less(t65358, Value((0.3 * num(get(q2_33430, NM(4), SITE(40009))))), 1); })) && ({ Value t65359 = get(s2_33437, NM(224), SITE(40010)); less(t65359, Value((num(get(q2_33430, NM(224), SITE(40011))) - 0.3)), 0); })) && ({ Value t65360 = get(s2_33437, NM(225), SITE(40012)); less(t65360, Value((num(get(q2_33430, NM(224), SITE(40013))) - 0.5)), 1); })));
}
// function 107293
Value w3939(const Call& c) { (void)c;     Value s2_33509 = c[0]; 
return listed({get(s2_33509, NM(224), SITE(40241)), (truthy(get(s2_33509, NM(249), SITE(40245))) ? get(get(s2_33509, NM(249), SITE(40242)), NM(225), SITE(40243)) : get(s2_33509, NM(225), SITE(40244)))});
}
// at_ 107603
double f3986(Value y2_33731, Value p_33707, Value q2_33708) { Globals& G = *now_; 
Value g_33732 = ({ const Value t66070[] = {p_33707, ({ const Value t66071[] = {y2_33731, add(get(q2_33708, NM(224), SITE(40728)), Value(0.02)), Value((num(get(q2_33708, NM(225), SITE(40729))) - 0.02))}; call(G.clamp4_222, undefined, t66071, uint32_t(3)); })}; call(G.span5_3406, undefined, t66070, uint32_t(2)); });
return (truthy(g_33732) ? (({ Value t66072 = element(g_33732, 1.0); (num(t66072) - num(element(g_33732, 0.0))); }) / 2.0) : 0.0);
}
// above2 107704
Value f4014(Value q2_33855, Value h4_33856, double up6_33857) { Globals& G = *now_; 
Value out10_33858 = Value(array());
{ double i_33859 = 0.0; double j_33860 = (num(lengthOf(q2_33855, SITE(40779))) - 1.0);
for (; ({ double t66132 = i_33859; less(Value(t66132), lengthOf(q2_33855, SITE(40780)), 0); }); (void)(j_33860 = ({ const double t66130 = i_33859; i_33859 = (t66130 + 1.0); t66130; }))) {
{
double e2_33861 = ((num(element(element(q2_33855, j_33860), 1.0)) - num(h4_33856)) * up6_33857); double g_33862 = ((num(element(element(q2_33855, i_33859), 1.0)) - num(h4_33856)) * up6_33857);
if (!((e2_33861 >= 0.0) == (g_33862 >= 0.0))) {
{
double t_33863 = (e2_33861 / (e2_33861 - g_33862));
(void)({ const Value t66133 = out10_33858; ({ const Value t66134[] = {listed({element(element(q2_33855, i_33859), 0.0), h4_33856, ({ const Value t66135[] = {element(element(q2_33855, j_33860), 2.0), element(element(q2_33855, i_33859), 2.0), Value(t_33863)}; call(G.mix3_223, undefined, t66135, uint32_t(3)); })})}; invoke(t66133, NM(2), SITE(40781), t66134, uint32_t(1)); }); });
}
}
if ((g_33862 >= 0.0)) {
(void)({ const Value t66136 = out10_33858; ({ const Value t66137[] = {element(q2_33855, i_33859)}; invoke(t66136, NM(2), SITE(40782), t66137, uint32_t(1)); }); });
}
}
} }
return (less(lengthOf(out10_33858, SITE(40783)), Value(2.0), 1) ? out10_33858 : null);
}
// at14 108177
Value f4082(Value x_34277, Value y_34278, Value b_34279, Value ex_34274, Value eb_34275) { 
return listed({Value(({ double t66723 = (num(element(ex_34274, 0.0)) * num(x_34277)); (t66723 + (num(element(eb_34275, 0.0)) * num(b_34279))); })), y_34278, Value(({ double t66724 = (num(element(ex_34274, 1.0)) * num(x_34277)); (t66724 + (num(element(eb_34275, 1.0)) * num(b_34279))); }))});
}
Value w4082(const Call& c) { (void)c; const Value ex_34274 = c.fn->held_()[0]; const Value eb_34275 = c.fn->held_()[1]; return Value(f4082(c[0], c[1], c[2], ex_34274, eb_34275)); }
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
// bone2 108529
Value f4123(Value l_34521, double T4_34522, Value col_34523, Value tone3_34513, double w_34516, Value c2_34510) { Globals& G = *now_; 
for (Walk t67167(listed({listed({({ const Value t67169[] = {G.DARK7_3460}; call(tone3_34513, undefined, t67169, uint32_t(1)); }), Value((T4_34522 + (w_34516 * 1.6)))}), listed({col_34523, Value(T4_34522)})})); t67167.next();) { const Value t67168 = listOf(t67167.now()); Value a2_34524 = element(t67168, 0.0); Value b_34525 = element(t67168, 1.0);
{
(void)({ const Value t67170 = a2_34524; set(c2_34510, NM(158), t67170, SITE(41616)); t67170; });
(void)({ const Value t67171 = b_34525; set(c2_34510, NM(162), t67171, SITE(41617)); t67171; });
(void)({ const Value t67172 = c2_34510; invoke(t67172, NM(159), SITE(41618), nullptr, uint32_t(0)); });
(void)({ const Value t67173 = l_34521; ({ const Value t67174[] = {Value(function(w4124, "", 2, {c2_34510}, 2))}; invoke(t67173, NM(21), SITE(41619), t67174, uint32_t(1)); }); });
(void)({ const Value t67175 = c2_34510; invoke(t67175, NM(163), SITE(41620), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// level2 109355
Value f4156(Value X_34749, Value m3_34742) { Globals& G = *now_; 
return ({ const Value t67641[] = {Value((less(X_34749, get(m3_34742, NM(77), SITE(41964)), 0) ? ((num(get(m3_34742, NM(77), SITE(41961))) - 500.0) - num(X_34749)) : (({ double t67642 = (num(X_34749) - num(get(m3_34742, NM(77), SITE(41962)))); (t67642 - num(get(m3_34742, NM(75), SITE(41963)))); }) - 700.0))), Value(0.0), Value(1600.0)}; call(G.ease_225, undefined, t67641, uint32_t(3)); });
}
// at14 109674
Value f4200(double X_35014, Value o_35015, double h4_35016, Value d_35017, Value mid5_35008, double ca_35006, double sa_35007) { 
double n3_35018 = std::exp((-Jpow(((num(o_35015) - num(mid5_35008)) / 1.7), 4.0))); double Q2_35019 = (X_35014 + (num(d_35017) * n3_35018));
return listed({Value(((ca_35006 * num(o_35015)) + (sa_35007 * Q2_35019))), Value(h4_35016), Value(((sa_35007 * num(o_35015)) - (ca_35006 * Q2_35019)))});
}
// function 110226
Value w4279(const Call& c) { Globals& G = *now_; (void)c;   const Value on13_35501 = c.fn->held_()[0]; const Value C5_35500 = c.fn->held_()[1]; const Value sd_35497 = c.fn->held_()[2]; const Value side7_35504 = c.fn->held_()[3]; const double z_35506 = num(c.fn->held_()[4]); const Value far7_35508 = c.fn->held_()[5]; const Value sc_35491 = c.fn->held_()[6]; const Value near13_35509 = c.fn->held_()[7]; const Value at14_35494 = c.fn->held_()[8];  Value p_35512 = c[0]; Value i_35513 = c[1]; 
Value X_35514 = get(p_35512, NM(77), SITE(42765)); double q2_35515 = ({ Value t68989 = element(on13_35501, i_35513); (num(t68989) * num(({ const Value t68987 = C5_35500; ({ const Value t68988[] = {sd_35497, (less(side7_35504, Value(0.0), 0) ? X_35514 : add(X_35514, Value(40000.0))), Value(z_35506)}; invoke(t68987, NM(60), SITE(42766), t68988, uint32_t(3)); }); }))); });
if (truthy(({ const bool t68990 = (q2_35515 < 0.02); t68990 ? Value(t68990) : get(p_35512, NM(1781), SITE(42767)); }))) {
return null;
}
Value e_35516 = (less(side7_35504, Value(0.0), 0) ? get(p_35512, NM(1665), SITE(42768)) : get(p_35512, NM(1666), SITE(42769))); Value o_35517 = add(e_35516, far7_35508);
if (({ double t68992 = std::fabs(num(({ const Value t68991[] = {p_35512, Value((num(side7_35504) * num(o_35517)))}; call(G.bow2_3193, undefined, t68991, uint32_t(2)); }))); (t68992 < (num(o_35517) * 0.7)); })) {
return null;
}
double deep4_35518 = ({ double t68995 = (q2_35515 * num(element(get(C5_35500, NM(127), SITE(42770)), z_35506))); (t68995 * (0.72 + (0.5 * num(({ const Value t68993[] = {add(sd_35497, get(C5_35500, NM(193), SITE(42771))), add(Value(1610.0), ({ const Value t68994[] = {Value(z_35506)}; call(G.rowOf2_3206, undefined, t68994, uint32_t(1)); })), Value((num(X_35514) / ((z_35506 * 0.09) + 20.0)))}; call(G.noise_227, undefined, t68993, uint32_t(3)); }))))); }); Value h1_35519 = ({ const Value t68996 = sc_35491; ({ const Value t68997[] = {p_35512, side7_35504, add(e_35516, far7_35508), X_35514}; invoke(t68996, NM(1166), SITE(42772), t68997, uint32_t(4)); }); }); Value h0_35520 = ({ const Value t68998 = sc_35491; ({ const Value t68999[] = {p_35512, side7_35504, add(e_35516, near13_35509), X_35514}; invoke(t68998, NM(1166), SITE(42773), t68999, uint32_t(4)); }); }); double rise_35521 = (num(h1_35519) - num(h0_35520));
if ((rise_35521 < 12.0)) {
return null;
}
Value u_35522 = ({ const Value t69000[] = {Value(((deep4_35518 / rise_35521) + ((0.05 * q2_35515) * num(add(Value(1.0), ({ const Value t69001[] = {add(sd_35497, get(C5_35500, NM(193), SITE(42774))), Value(1618.0), Value((num(X_35514) / ((z_35506 * 0.05) + 14.0)))}; call(G.noise_227, undefined, t69001, uint32_t(3)); })))))), Value(0.0), Value(0.92)}; call(G.clamp4_222, undefined, t69000, uint32_t(3)); }); Value d_35523 = ({ const Value t69002[] = {far7_35508, near13_35509, u_35522}; call(G.mix3_223, undefined, t69002, uint32_t(3)); }); double foot8_35524 = (num(h1_35519) - (rise_35521 * num(u_35522)));
double h22_35525 = (num(h1_35519) - (1.5 * num(u_35522))); double H6_35526 = ((h22_35525 - foot8_35524) + 2.0); Value n3_35527 = get(C5_35500, NM(289), SITE(42775)); Value e__35528 = Value(array());
{ double j_35529 = 0.0;
for (; less(Value(j_35529), n3_35527, 0); (j_35529 = (j_35529 + 1.0))) {
{
double y02_35531 = ((foot8_35524 - 2.0) + (H6_35526 * f4280(j_35529, n3_35527, sd_35497, C5_35500, X_35514, z_35506))); double y12_35532 = ((foot8_35524 - 2.0) + (H6_35526 * f4280((j_35529 + 1.0), n3_35527, sd_35497, C5_35500, X_35514, z_35506))); double o__35534 = (num(d_35523) - f4281(j_35529, H6_35526, n3_35527, sd_35497, C5_35500, X_35514, z_35506));
(void)({ const Value t69004 = e__35528; ({ const Value t69005[] = {({ const Value t69006[] = {p_35512, Value((num(side7_35504) * num(add(e_35516, Value(o__35534))))), Value(y02_35531)}; call(at14_35494, undefined, t69006, uint32_t(3)); }), ({ const Value t69007[] = {p_35512, Value((num(side7_35504) * num(add(add(e_35516, Value(o__35534)), Value(Jmin(3.0, (H6_35526 * 0.03))))))), Value((({ double t69008 = j_35529; (t69008 == (num(n3_35527) - 1.0)); }) ? h22_35525 : y12_35532))}; call(at14_35494, undefined, t69007, uint32_t(3)); })}; invoke(t69004, NM(2), SITE(42776), t69005, uint32_t(2)); }); });
}
} }
return made(SHAPE(630), {X_35514, Value(h22_35525), Value((foot8_35524 - 2.0)), e__35528, ({ const Value t69009[] = {p_35512, Value((num(side7_35504) * num(o_35517))), add(h1_35519, Value(0.4))}; call(at14_35494, undefined, t69009, uint32_t(3)); }), Value(q2_35515)});
}
// mean 112785
Value f4336(Value l_35836, Value p_35837, Value least_35838, Value D9_35793) { 
double a2_35839 = 0.0; double b_35840 = 0.0; double g_35841 = 0.0; double w_35842 = 0.0;
for (Walk t69462(l_35836); t69462.next();) { Value i_35843 = t69462.now();
{
double k_35844 = f4334(i_35843, p_35837, least_35838, D9_35793);
(void)(w_35842 = (w_35842 + k_35844));
(void)(a2_35839 = ({ double t69463 = a2_35839; (t69463 + (num(element(D9_35793, i_35843)) * k_35844)); }));
(void)(b_35840 = ({ double t69464 = b_35840; (t69464 + (num(element(D9_35793, add(i_35843, Value(1.0)))) * k_35844)); }));
(void)(g_35841 = ({ double t69465 = g_35841; (t69465 + (num(element(D9_35793, add(i_35843, Value(2.0)))) * k_35844)); }));
}
}
return (({ double t69469 = w_35842; (t69469 > (num(lengthOf(l_35836, SITE(43005))) * 0.4)); }) ? listed({Value(({ double t69466 = a2_35839; (t69466 / w_35842); })), Value(({ double t69467 = b_35840; (t69467 / w_35842); })), Value(({ double t69468 = g_35841; (t69468 / w_35842); }))}) : null);
}
// function 112796
Value w4339(const Call& c) { (void)c;     Value i_35850 = c[0]; 
return Value(less(i_35850, Value(0.0), 3));
}
// nt 113783
Value f4530(Value t2_36975, Value i_36976, Value s2_36967, double N8_36952) { Globals& G = *now_; 
return ({ const Value t71094[] = {listed({Value((num(s2_36967) * std::cos((((num(t2_36975) / N8_36952) * 2.0) * M_PI)))), Value(std::sin((((num(t2_36975) / N8_36952) * 2.0) * M_PI))), element(listed({Value((-0.8)), Value(0.0), Value(0.7), Value(1.4)}), i_36976)})}; call(G.norm2_3622, undefined, t71094, uint32_t(1)); });
}
// function 113863
Value w4548(const Call& c) { (void)c;     Value v_37065 = c[0]; 
return Value((num(v_37065) / 255.0));
}
// lam 113966
Value w4555(const Call& c) { Globals& G = *now_; (void)c;     Value P14_37086 = c[0]; const Value t71181 = listOf(c[1]); Value a2_37087 = element(t71181, 0.0); Value b_37088 = element(t71181, 1.0); Value c2_37089 = element(t71181, 2.0); Value d_37090 = element(t71181, 3.0); Value parts4_37091 = c[2]; Value t71182 = c[3]; if (t71182.undef()) t71182 = Value(false); Value up6_37092 = t71182; Value t71183 = c[4]; if (t71183.undef()) t71183 = Value(1.2); Value r_37093 = t71183; Value t71184 = c[5]; if (t71184.undef()) t71184 = TX(1424); Value house7_37094 = t71184; 
(void)({ const Value t71185 = P14_37086; ({ const Value t71186[] = {({ Arr* t71187 = array(1); spread(t71187, ({ const Value t71188 = listed({a2_37087, b_37088, c2_37089, d_37090}); ({ const Value t71189[] = {Value(function(w4556, "", 1, {r_37093}, 2))}; invoke(t71188, NM(16), SITE(43944), t71189, uint32_t(1)); }); })); const Value t71187r = call(G.pp_3627, undefined, t71187->a, uint32_t(t71187->n)); keep(t71187); t71187r; }), house7_37094}; invoke(t71185, NM(96), SITE(43945), t71186, uint32_t(2)); }); });
(void)({ const Value t71190 = P14_37086; ({ const Value t71191[] = {({ Arr* t71192 = array(1); spread(t71192, ({ const Value t71193 = listed({a2_37087, b_37088, c2_37089, d_37090}); ({ const Value t71194[] = {Value(function(w4557, "", 1, {r_37093}, 2))}; invoke(t71193, NM(16), SITE(43946), t71194, uint32_t(1)); }); })); const Value t71192r = call(G.pp_3627, undefined, t71192->a, uint32_t(t71192->n)); keep(t71192); t71192r; }), Value(1.7), house7_37094, Value(1.0)}; invoke(t71190, NM(1805), SITE(43947), t71191, uint32_t(4)); }); });
Value l_37095 = ({ const Value t71197 = ({ const Value t71195 = parts4_37091; ({ const Value t71196[] = {TX(197)}; invoke(t71195, NM(20), SITE(43948), t71196, uint32_t(1)); }); }); ({ const Value t71198[] = {Value(function(w4558, "", 1, {}, 2))}; invoke(t71197, NM(16), SITE(43949), t71198, uint32_t(1)); }); }); Value all6_37096 = ({ const Value t71199 = l_37095; ({ const Value t71200[] = {Value(function(w4559, "", 2, {}, 2)), Value(0.0)}; invoke(t71199, NM(498), SITE(43950), t71200, uint32_t(2)); }); });
double t_37098 = 0.0;
for (Walk t71201(l_37095); t71201.next();) { const Value t71202 = listOf(t71201.now()); Value k_37106 = element(t71202, 0.0); Value n3_37107 = element(t71202, 1.0);
{
double t0_37108 = ({ double t71203 = t_37098; (t71203 + (truthy(t_37098) ? 0.012 : 0.0)); }); double t1_37109 = (t_37098 = ({ double t71204 = t_37098; (t71204 + (num(n3_37107) / num(all6_37096))); })); Value q2_37110 = (truthy(up6_37092) ? listed({f4560(0.0, t0_37108, a2_37087, b_37088, d_37090, c2_37089), f4560(1.0, t0_37108, a2_37087, b_37088, d_37090, c2_37089), f4560(1.0, t1_37109, a2_37087, b_37088, d_37090, c2_37089), f4560(0.0, t1_37109, a2_37087, b_37088, d_37090, c2_37089)}) : listed({f4560(t0_37108, 0.0, a2_37087, b_37088, d_37090, c2_37089), f4560(t1_37109, 0.0, a2_37087, b_37088, d_37090, c2_37089), f4560(t1_37109, 1.0, a2_37087, b_37088, d_37090, c2_37089), f4560(t0_37108, 1.0, a2_37087, b_37088, d_37090, c2_37089)})); Value e_37111 = ({ Arr* t71205 = array(1); spread(t71205, ({ const Value t71206 = q2_37110; ({ const Value t71207[] = {Value(function(w4561, "", 1, {r_37093}, 2))}; invoke(t71206, NM(16), SITE(43951), t71207, uint32_t(1)); }); })); const Value t71205r = call(G.pp_3627, undefined, t71205->a, uint32_t(t71205->n)); keep(t71205); t71205r; });
if (equal(k_37106, TX(1372))) {
continue;
}
(void)({ const Value t71208 = P14_37086; ({ const Value t71209[] = {k_37106, e_37111}; invoke(t71208, NM(257), SITE(43952), t71209, uint32_t(2)); }); });
if (truthy(({ const Value t71210[] = {P14_37086}; call(G.dim9_3637, undefined, t71210, uint32_t(1)); }))) {
{
double y02_37113 = num(({ const Value t71211 = global(NM(14), SITE(43953)); ({ Arr* t71212 = array(1); spread(t71212, ({ const Value t71213 = q2_37110; ({ const Value t71214[] = {Value(function(w4562, "", 1, {}, 2))}; invoke(t71213, NM(16), SITE(43954), t71214, uint32_t(1)); }); })); const Value t71212r = invoke(t71211, NM(287), SITE(43955), t71212->a, uint32_t(t71212->n)); keep(t71212); t71212r; }); })); double y12_37114 = num(({ const Value t71215 = global(NM(14), SITE(43956)); ({ Arr* t71216 = array(1); spread(t71216, ({ const Value t71217 = q2_37110; ({ const Value t71218[] = {Value(function(w4563, "", 1, {}, 2))}; invoke(t71217, NM(16), SITE(43957), t71218, uint32_t(1)); }); })); const Value t71216r = invoke(t71215, NM(288), SITE(43958), t71216->a, uint32_t(t71216->n)); keep(t71216); t71216r; }); }));
(void)({ const Value t71219 = P14_37086; ({ const Value t71220[] = {e_37111, Value(y02_37113), Value(y12_37114), listed({listed({Value(0.0), TX(1424), Value(0.32)}), listed({Value(0.45), TX(1424), Value(0.0)}), listed({Value(0.8), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t71219, NM(1806), SITE(43959), t71220, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// lug 117513
Value f4609(Value P14_37337, double x_37338, double r_37339, double w_37340, Value small11_37341) { Globals& G = *now_; 
(void)({ const Value t72081 = P14_37337; ({ const Value t72082[] = {Value(x_37338), Value(r_37339), Value(w_37340)}; invoke(t72081, NM(539), SITE(44332), t72082, uint32_t(3)); }); });
Value d_37342 = ({ const Value t72083[] = {Value((x_37338 - (w_37340 / 2.0))), Value(0.0), Value((x_37338 + (w_37340 / 2.0))), Value((2.0 * r_37339)), Value((w_37340 * 0.22))}; call(G.bx_3628, undefined, t72083, uint32_t(5)); });
(void)({ const Value t72084 = P14_37337; ({ const Value t72085[] = {d_37342, TX(2551)}; invoke(t72084, NM(96), SITE(44333), t72085, uint32_t(2)); }); });
double n3_37343 = (truthy(small11_37341) ? 9.0 : 11.0);
{ double i_37344 = 0.0;
for (; (i_37344 < n3_37343); (i_37344 = (i_37344 + 1.0))) {
{
Value y_37345 = ({ const Value t72087[] = {Value(4.0), Value(((2.0 * r_37339) - 8.0)), Value((i_37344 / (n3_37343 - 1.0)))}; call(G.I_3626, undefined, t72087, uint32_t(3)); }); double k_37346 = (std::cos((((num(y_37345) / r_37339) - 1.0) * 1.2)) * 8.0);
(void)({ const Value t72088 = P14_37337; ({ const Value t72089[] = {glue({TX(1643), Value(((x_37338 - (w_37340 / 2.0)) + 1.0)), TX(1), ({ const Value t72090[] = {Value((num(y_37345) - (k_37346 * 0.2)))}; call(G.N4_3625, undefined, t72090, uint32_t(1)); }), TX(2502), Value((x_37338 - 1.0)), TX(1), ({ const Value t72091[] = {add(y_37345, Value(k_37346))}; call(G.N4_3625, undefined, t72091, uint32_t(1)); })}), Value(3.6), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t72088, NM(1805), SITE(44334), t72089, uint32_t(4)); }); });
(void)({ const Value t72092 = P14_37337; ({ const Value t72093[] = {glue({TX(1643), Value(((x_37338 + (w_37340 / 2.0)) - 1.0)), TX(1), ({ const Value t72094[] = {Value(((num(y_37345) - (k_37346 * 0.2)) + 3.0))}; call(G.N4_3625, undefined, t72094, uint32_t(1)); }), TX(2502), Value((x_37338 + 1.0)), TX(1), ({ const Value t72095[] = {add(add(y_37345, Value(k_37346)), Value(3.0))}; call(G.N4_3625, undefined, t72095, uint32_t(1)); })}), Value(3.6), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t72092, NM(1805), SITE(44335), t72093, uint32_t(4)); }); });
}
} }
(void)({ const Value t72096 = P14_37337; ({ const Value t72097[] = {d_37342, Value(0.0), Value((2.0 * r_37339)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.4), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t72096, NM(1806), SITE(44336), t72097, uint32_t(4)); }); });
return undefined;
}
// V3 136592
Value f4693(Value a2_37832, Value b_37833, double s2_37829, double y_37830) { 
return glue({TX(1643), Value((num(a2_37832) * s2_37829)), TX(1), Value((y_37830 + 2.4)), TX(2611), Value(((less(b_37833, a2_37832, 1) ? 2.4 : (-2.4)) * s2_37829)), TX(2612), Value(((num(b_37833) - (less(b_37833, a2_37832, 1) ? 2.4 : (-2.4))) * s2_37829)), TX(1), Value(y_37830), TX(2613), Value(((less(b_37833, a2_37832, 1) ? 2.4 : (-2.4)) * s2_37829)), TX(2614), Value(((less(b_37833, a2_37832, 1) ? 2.4 : (-2.4)) * s2_37829)), TX(2615), Value(((num(b_37833) - 1.0) * s2_37829)), TX(1), Value((y_37830 + 14.0)), TX(2502), Value((num(add(a2_37832, Value(1.0))) * s2_37829)), TX(1), Value((y_37830 + 14.0)), TX(2503)});
}
// bag 140905
Value w4732(const Call& c) { Globals& G = *now_; (void)c;     Value x_38209 = c[0]; Value w_38210 = c[1]; const Value t73857 = c[2]; needObject(t73857); Value k_38211 = get(t73857, NM(135), SITE(45410)); Value X_38212 = get(t73857, NM(83), SITE(45411)); Value Y_38213 = get(t73857, NM(241), SITE(45412)); Value light4_38214 = get(t73857, NM(271), SITE(45413)); 
if ((((!less(get(get(w_38210, NM(128), SITE(45414)), NM(395), SITE(45415)), Value(1993.0), 3) || !equal(get(get(w_38210, NM(128), SITE(45416)), NM(56), SITE(45417)), TX(2525))) || !equal(get(w_38210, NM(56), SITE(45418)), TX(2633))) || less(({ Value t73859; t73859 = ({ const Value t73860 = get(w_38210, NM(1080), SITE(45419)); if (t73860.none()) goto L73858; get(t73860, NM(1830), SITE(45420)); }); L73858: t73859; }), Value(25.0), 0))) {
return undefined;
}
double u_38215 = (num(get(w_38210, NM(122), SITE(45421))) - 0.015);
if ((u_38215 < 0.0)) {
return undefined;
}
Value f3_38216 = ((u_38215 < 0.035) ? ({ const Value t73861[] = {Value((u_38215 / 0.035))}; call(G.ease10_4284, undefined, t73861, uint32_t(1)); }) : ({ const Value t73862[] = {Value(1.0), Value(0.42), ({ const Value t73863[] = {Value(((u_38215 - 0.1) / 1.1))}; call(G.ease10_4284, undefined, t73863, uint32_t(1)); })}; call(G.mix14_4283, undefined, t73862, uint32_t(3)); })); double R3_38217 = ((33.0 * num(k_38211)) * std::sqrt(num(f3_38216))); Value sag_38218 = ({ const Value t73864[] = {Value(((u_38215 - 0.12) / 1.2))}; call(G.ease10_4284, undefined, t73864, uint32_t(1)); }); Value c2_38219 = ({ const Value t73865 = light4_38214; ({ const Value t73866[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t73865, NM(267), SITE(45422), t73866, uint32_t(1)); }); }); Value d_38220 = ({ const Value t73867 = light4_38214; ({ const Value t73868[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t73867, NM(267), SITE(45423), t73868, uint32_t(1)); }); }); double rx_38221 = (R3_38217 * (1.0 + (0.06 * num(sag_38218)))); double ry_38222 = (R3_38217 * (1.0 - (0.38 * num(sag_38218)))); Value cy_38223 = add(Y_38213, Value(((13.0 * num(k_38211)) * num(sag_38218))));
if ((R3_38217 < 2.0)) {
return undefined;
}
(void)({ const Value t73869 = x_38209; invoke(t73869, NM(31), SITE(45424), nullptr, uint32_t(0)); });
(void)({ const Value t73870 = x_38209; invoke(t73870, NM(159), SITE(45425), nullptr, uint32_t(0)); });
double N8_38224 = 26.0;
{ double i_38226 = 0.0;
for (; (i_38226 <= N8_38224); (i_38226 = (i_38226 + 1.0))) {
{
double a2_38227 = ({ double t73872 = (i_38226 / N8_38224); (t73872 * G.TAU63_4285); }); double q2_38228 = (1.0 + (num(sag_38218) * ((0.05 * std::sin(((a2_38227 * 5.0) + (num(element(get(w_38210, NM(106), SITE(45426)), 1.0)) * 6.0)))) + (0.035 * std::sin(((a2_38227 * 9.0) + 2.0))))));
(void)({ const Value t73873 = x_38209; const Value t73874 = element(t73873, (truthy(i_38226) ? TX(102) : TX(103))); ({ const Value t73875[] = {add(X_38212, Value(((std::cos(a2_38227) * rx_38221) * q2_38228))), add(cy_38223, Value(((std::sin(a2_38227) * ry_38222) * q2_38228)))}; call(t73874, t73873, t73875, uint32_t(2)); }); });
}
} }
(void)({ const Value t73876 = x_38209; invoke(t73876, NM(164), SITE(45427), nullptr, uint32_t(0)); });
Value g_38225 = ({ const Value t73877 = x_38209; ({ const Value t73878[] = {Value((num(X_38212) - (R3_38217 * 0.25))), Value((num(cy_38223) - (ry_38222 * 0.3))), Value((R3_38217 * 0.1)), X_38212, cy_38223, Value((R3_38217 * 1.12))}; invoke(t73877, NM(42), SITE(45428), t73878, uint32_t(6)); }); });
(void)({ const Value t73879 = g_38225; ({ const Value t73880[] = {Value(0.0), ({ const Value t73881[] = {({ const Value t73882 = c2_38219; ({ const Value t73883[] = {Value(function(w4733, "", 1, {}, 2))}; invoke(t73882, NM(16), SITE(45429), t73883, uint32_t(1)); }); })}; call(G.css8_4293, undefined, t73881, uint32_t(1)); })}; invoke(t73879, NM(43), SITE(45430), t73880, uint32_t(2)); }); });
(void)({ const Value t73884 = g_38225; ({ const Value t73885[] = {Value(0.6), ({ const Value t73886[] = {({ const Value t73887 = c2_38219; ({ const Value t73888[] = {Value(function(w4734, "", 1, {}, 2))}; invoke(t73887, NM(16), SITE(45431), t73888, uint32_t(1)); }); })}; call(G.css8_4293, undefined, t73886, uint32_t(1)); })}; invoke(t73884, NM(43), SITE(45432), t73885, uint32_t(2)); }); });
(void)({ const Value t73889 = g_38225; ({ const Value t73890[] = {Value(1.0), ({ const Value t73891[] = {({ const Value t73892 = d_38220; ({ const Value t73893[] = {Value(function(w4735, "", 1, {}, 2))}; invoke(t73892, NM(16), SITE(45433), t73893, uint32_t(1)); }); })}; call(G.css8_4293, undefined, t73891, uint32_t(1)); })}; invoke(t73889, NM(43), SITE(45434), t73890, uint32_t(2)); }); });
(void)({ const Value t73894 = g_38225; set(x_38209, NM(25), t73894, SITE(45435)); t73894; });
(void)({ const Value t73895 = x_38209; invoke(t73895, NM(161), SITE(45436), nullptr, uint32_t(0)); });
(void)({ const Value t73896 = TX(2637); set(x_38209, NM(158), t73896, SITE(45437)); t73896; });
(void)({ const double t73897 = Jmax(1.0, (0.2 * num(k_38211))); set(x_38209, NM(162), Value(t73897), SITE(45438)); t73897; });
(void)({ const Value t73898 = x_38209; invoke(t73898, NM(163), SITE(45439), nullptr, uint32_t(0)); });
(void)({ const Value t73899 = x_38209; invoke(t73899, NM(290), SITE(45440), nullptr, uint32_t(0)); });
(void)({ const Value t73903 = ({ const Value t73900[] = {({ const Value t73901 = d_38220; ({ const Value t73902[] = {Value(function(w4736, "", 1, {}, 2))}; invoke(t73901, NM(16), SITE(45441), t73902, uint32_t(1)); }); }), Value(0.55)}; call(G.css8_4293, undefined, t73900, uint32_t(2)); }); set(x_38209, NM(158), t73903, SITE(45442)); t73903; });
(void)({ const double t73904 = Jmax(0.7, (0.16 * num(k_38211))); set(x_38209, NM(162), Value(t73904), SITE(45443)); t73904; });
(void)({ const Value t73905 = x_38209; invoke(t73905, NM(159), SITE(45444), nullptr, uint32_t(0)); });
(void)({ const Value t73906 = x_38209; ({ const Value t73907[] = {X_38212, cy_38223, Value((rx_38221 * 0.78)), Value((ry_38222 * 0.78)), Value(0.0), Value(0.0), Value(G.TAU63_4285)}; invoke(t73906, NM(160), SITE(45445), t73907, uint32_t(7)); }); });
{ double i_38233 = 0.0;
for (; (i_38233 < 8.0); (i_38233 = (i_38233 + 1.0))) {
{
double a2_38234 = (({ double t73909 = (i_38233 / 8.0); (t73909 * G.TAU63_4285); }) + 0.3); double r_38235 = (0.3 + (0.25 * num(({ const Value t73910[] = {Value((i_38233 + 4.0))}; call(G.rand_4288, undefined, t73910, uint32_t(1)); }))));
(void)({ const Value t73911 = x_38209; ({ const Value t73912[] = {add(X_38212, Value(((std::cos(a2_38234) * rx_38221) * 0.96))), add(cy_38223, Value(((std::sin(a2_38234) * ry_38222) * 0.96)))}; invoke(t73911, NM(166), SITE(45446), t73912, uint32_t(2)); }); });
(void)({ const Value t73913 = x_38209; ({ const Value t73914[] = {add(X_38212, Value(((std::cos((a2_38234 + 0.12)) * rx_38221) * 0.7))), add(cy_38223, Value(((std::sin((a2_38234 + 0.12)) * ry_38222) * 0.7))), add(X_38212, Value(((std::cos(a2_38234) * rx_38221) * num(({ const Value t73915[] = {Value(0.86), Value(r_38235), sag_38218}; call(G.mix14_4283, undefined, t73915, uint32_t(3)); }))))), add(cy_38223, Value(((std::sin(a2_38234) * ry_38222) * num(({ const Value t73916[] = {Value(0.86), Value(r_38235), sag_38218}; call(G.mix14_4283, undefined, t73916, uint32_t(3)); })))))}; invoke(t73913, NM(212), SITE(45447), t73914, uint32_t(4)); }); });
}
} }
(void)({ const Value t73917 = x_38209; invoke(t73917, NM(163), SITE(45448), nullptr, uint32_t(0)); });
(void)({ const Value t73918 = x_38209; invoke(t73918, NM(38), SITE(45449), nullptr, uint32_t(0)); });
return undefined;
}
// portrait2 142092
Value f4759(Value el2_38315, Value i_38316, Value o_38317) { Globals& G = *now_; if (missing(o_38317)) o_38317 = Value(object()); 
Value out10_38318 = element(G.OUT2_1583, i_38316);
if (truthy(({ const Value t74114 = out10_38318; !truthy(t74114) ? t74114 : Value(!truthy(call(G.ready4_1591, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t74115 = call(G.fetchOut_1587, undefined, nullptr, uint32_t(0)); ({ const Value t74116[] = {Value(function(w4760, "", 0, {el2_38315, o_38317, i_38316}, 2))}; invoke(t74115, NM(1219), SITE(45632), t74116, uint32_t(1)); }); });
}
Value r_38319 = ({ const Value t74117 = el2_38315; invoke(t74117, NM(11), SITE(45633), nullptr, uint32_t(0)); }); double d_38320 = Jmin(3.0, num(({ const Value t74118 = global(NM(1112), SITE(45634)); truthy(t74118) ? t74118 : Value(1.0); }))); Value w_38321 = get(r_38319, NM(27), SITE(45635)); Value h4_38322 = get(r_38319, NM(40), SITE(45636));
if ((!truthy(w_38321) || !truthy(h4_38322))) {
return undefined;
}
(void)({ const double t74119 = Jround((num(w_38321) * d_38320)); set(el2_38315, NM(27), Value(t74119), SITE(45637)); t74119; });
(void)({ const double t74120 = Jround((num(h4_38322) * d_38320)); set(el2_38315, NM(40), Value(t74120), SITE(45638)); t74120; });
Value x_38323 = ({ const Value t74121 = el2_38315; ({ const Value t74122[] = {TX(19)}; invoke(t74121, NM(41), SITE(45639), t74122, uint32_t(1)); }); }); Value a2_38324 = element(G.ART_1315, i_38316); Value q2_38325 = ({ Value t74128 = ({ const Value t74123 = get(a2_38324, NM(1831), SITE(45640)); !t74123.none() ? t74123 : get(a2_38324, NM(532), SITE(45641)); }); add(t74128, ({ const Value t74127 = ({ Value t74125; t74125 = ({ const Value t74126 = out10_38318; if (t74126.none()) goto L74124; element(t74126, 2.0); }); L74124: t74125; }); truthy(t74127) ? t74127 : Value(0.0); })); }); double l_38326 = ({ Value t74138 = ({ const Value t74129 = global(NM(14), SITE(45642)); ({ Arr* t74130 = array(2); t74130->push(({ const Value t74131 = get(a2_38324, NM(1855), SITE(45643)); !t74131.none() ? t74131 : get(a2_38324, NM(534), SITE(45644)); })); spread(t74130, ({ const Value t74132 = get(a2_38324, NM(1049), SITE(45645)); ({ const Value t74133[] = {Value(function(w4762, "", 1, {}, 2))}; invoke(t74132, NM(16), SITE(45646), t74133, uint32_t(1)); }); })); const Value t74130r = invoke(t74129, NM(287), SITE(45647), t74130->a, uint32_t(t74130->n)); keep(t74130); t74130r; }); }); (num(t74138) - num(({ const Value t74137 = ({ Value t74135; t74135 = ({ const Value t74136 = out10_38318; if (t74136.none()) goto L74134; element(t74136, 1.0); }); L74134: t74135; }); truthy(t74137) ? t74137 : Value(0.0); }))); }); double tall2_38327 = ({ double t74145 = ({ Value t74140 = get(a2_38324, NM(40), SITE(45648)); (num(t74140) * (({ Value t74139 = get(a2_38324, NM(13), SITE(45649)); less(t74139, get(a2_38324, NM(40), SITE(45650)), 1); }) ? 1.1 : 1.03)); }); Jmax(t74145, (truthy(get(a2_38324, NM(927), SITE(45659))) ? ({ double t74144 = ({ double t74143 = ({ Value t74141 = get(get(a2_38324, NM(927), SITE(45651)), NM(8), SITE(45652)); (num(t74141) * std::cos(num(get(a2_38324, NM(769), SITE(45653))))); }); (t74143 + ({ Value t74142 = get(get(a2_38324, NM(927), SITE(45654)), NM(7), SITE(45655)); (num(t74142) * std::sin(num(get(a2_38324, NM(769), SITE(45656))))); })); }); (t74144 + (num(get(get(a2_38324, NM(927), SITE(45657)), NM(126), SITE(45658))) * 1.02)); }) : 0.0)); }); double k_38328 = ({ Value t74150 = ({ const Value t74146 = get(o_38317, NM(135), SITE(45660)); truthy(t74146) ? t74146 : Value(1000000000.0); }); double t74151 = ({ double t74147 = (truthy(get(o_38317, NM(1034), SITE(45661))) ? (num(w_38321) * 0.95) : (num(w_38321) - 4.0)); (t74147 / (num(q2_38325) - l_38326)); }); Jmin(Jmin(num(t74150), t74151), (({ double t74149 = (num(h4_38322) - 1.5); (t74149 - num(({ const Value t74148 = get(o_38317, NM(423), SITE(45662)); truthy(t74148) ? t74148 : Value(1.5); }))); }) / tall2_38327)); });
(void)({ const Value t74152 = x_38323; ({ const Value t74153[] = {Value(d_38320), Value(d_38320)}; invoke(t74152, NM(155), SITE(45663), t74153, uint32_t(2)); }); });
double X_38329 = (((num(w_38321) - ((num(q2_38325) - l_38326) * k_38328)) / 2.0) - (l_38326 * k_38328)); double Y_38330 = (num(h4_38322) - num(({ const Value t74154 = get(o_38317, NM(423), SITE(45664)); truthy(t74154) ? t74154 : Value(1.5); }))); Value opt_38331 = made(SHAPE(680), {get(o_38317, NM(48), SITE(45665)), get(o_38317, NM(1085), SITE(45666)), Value(false), ({ const Value t74156 = get(o_38317, NM(267), SITE(45667)); truthy(t74156) ? t74156 : ({ const Value t74155[] = {i_38316}; call(G.worn_1268, undefined, t74155, uint32_t(1)); }); }), Value(!!truthy(get(o_38317, NM(1034), SITE(45668)))), Value(less(({ const Value t74157 = get(o_38317, NM(135), SITE(45669)); truthy(t74157) ? t74157 : Value(1000000000.0); }), Value(40.0), 1)), Value(less(({ const Value t74158 = get(o_38317, NM(135), SITE(45670)); truthy(t74158) ? t74158 : Value(1000000000.0); }), Value(40.0), 2))});
if (truthy(get(o_38317, NM(1034), SITE(45671)))) {
(void)f4757(x_38323, i_38316, X_38329, Y_38330, k_38328, w_38321, d_38320, opt_38331, get(o_38317, NM(423), SITE(45672)));
}
if (truthy(out10_38318)) {
(void)f1787(x_38323, i_38316, Value(X_38329), Value(Y_38330), Value(k_38328), made(SHAPE(678), {({ Value t74160; t74160 = ({ const Value t74163 = ({ const Value t74162 = get(o_38317, NM(267), SITE(45673)); truthy(t74162) ? t74162 : ({ const Value t74161[] = {i_38316}; call(G.worn_1268, undefined, t74161, uint32_t(1)); }); }); if (t74163.none()) goto L74159; get(t74163, NM(128), SITE(45674)); }); L74159: t74160; })}));
}
(void)f1633(x_38323, i_38316, Value(X_38329), Value(Y_38330), Value(k_38328), opt_38331);
return made(SHAPE(681), {x_38323, Value(k_38328), w_38321, h4_38322, a2_38324, q2_38325, Value(l_38326)});
}
// seen2 151430
Value f4915(Value s2_38950, Value c2_38951, Box* cond2_38586) { 
if ((!truthy(get(c2_38951, NM(403), SITE(46872))) || less(get(c2_38951, NM(1840), SITE(46873)), Value(0.0), 2))) {
return TX(2);
}
(void)eraseName(c2_38951, NM(403));
return glue({TX(2947), ({ const Value t75477[] = {get(c2_38951, NM(1840), SITE(46874))}; call(cond2_38586->v, undefined, t75477, uint32_t(1)); }), TX(2801)});
}
Value w4915(const Call& c) { (void)c; Box* cond2_38586 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f4915(c[0], c[1], cond2_38586)); }
// function 152522
Value w4960(const Call& c) { (void)c;     const Value t75786 = listOf(c[0]); Value k_39104 = element(t75786, 0.0); Value label2_39105 = element(t75786, 1.0); Value note2_39106 = element(t75786, 2.0); Value off3_39107 = element(t75786, 3.0); 
return made(SHAPE(743), {k_39104, label2_39105, note2_39106, ({ const Value t75787 = off3_39107; truthy(t75787) ? t75787 : TX(2); })});
}
// makeCar 152948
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
// function 153627
Value w5064(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_39461 = c.fn->held_()[0]; const Value s2_39460 = c.fn->held_()[1];  Value k2_39467 = c[0]; 
return ({ const bool t76947 = (!truthy(get(element(G.SITS2_4784, k2_39467), NM(412), SITE(48177))) && !truthy(({ const Value t76943 = seen2_39461; ({ const Value t76944[] = {k2_39467}; invoke(t76943, NM(277), SITE(48178), t76944, uint32_t(1)); }); }))); !t76947 ? Value(t76947) : ({ const Value t76945 = element(G.SITS2_4784, k2_39467); ({ const Value t76946[] = {s2_39460}; invoke(t76945, NM(1215), SITE(48179), t76946, uint32_t(1)); }); }); });
}
// function 153632
Value w5065(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39460 = c.fn->held_()[0];  Value id2_39468 = c[0]; 
return Value(({ Value t76949 = get(element(get(s2_39460, NM(1951), SITE(48180)), id2_39468), NM(924), SITE(48181)); less(t76949, ({ const Value t76948[] = {s2_39460}; call(G.stamp2_4718, undefined, t76948, uint32_t(1)); }), 2); }));
}
// function 154686
Value w5090(const Call& c) { (void)c;     Value x_39561 = c[0]; 
return element(x_39561, 1.0);
}
// function 154750
Value w5094(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39562 = c.fn->held_()[0];  Value id_39577 = c[0]; 
return Value((!truthy(({ const Value t77450[] = {id_39577}; call(G.isRival_4722, undefined, t77450, uint32_t(1)); })) || ({ Value t77452 = get(element(get(s2_39562, NM(1951), SITE(48656)), id_39577), NM(924), SITE(48657)); less(t77452, ({ const Value t77451[] = {s2_39562}; call(G.stamp2_4718, undefined, t77451, uint32_t(1)); }), 2); })));
}
// n3 154882
Value f5120(Value l_39660) { 
return ({ const Value t77665 = ({ Value t77663; t77663 = lengthOf(({ const Value t77664 = l_39660; if (t77664.none()) goto L77662; get(t77664, NM(2037), SITE(48903)); }), SITE(48904)); L77662: t77663; }); truthy(t77665) ? t77665 : Value(0.0); });
}
// function 155283
Value w5138(const Call& c) { (void)c;     Value x_39773 = c[0]; 
return Value(!looseEqual(get(x_39773, NM(2052), SITE(49692)), null));
}
// function 155619
Value w5198(const Call& c) { (void)c;   const Value sat_39888 = c.fn->held_()[0];  Value r_39930 = c[0]; 
return Value(({ Value t78999 = get(get(r_39930, NM(554), SITE(50274)), NM(193), SITE(50275)); equal(t78999, element(get(get(sat_39888, NM(2007), SITE(50276)), NM(504), SITE(50277)), 1.0)); }));
}
// function 155628
Value w5206(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39882 = c.fn->held_()[0];  Value c2_39938 = c[0]; 
return ({ const Value t79013[] = {s2_39882, ({ Obj* t79014 = object(1); copyInto(t79014, c2_39938); Value{t79014}; })}; call(G.guard_4863, undefined, t79013, uint32_t(2)); });
}
// under12 156301
Value f5226(Value p2_39988, double x02_39982, double W8_39980, double g_39991, Value A3_39978, double S37_39979) { 
return ({ const Value t79293 = p2_39988; ({ const Value t79294[] = {Value((x02_39982 + (W8_39980 / 2.0))), Value(g_39991), Value(((num(lengthOf(A3_39978, SITE(50508))) * S37_39979) * 0.52)), Value(0.008), TX(3768), Value(0.0)}; invoke(t79293, NM(216), SITE(50509), t79294, uint32_t(6)); }); });
}
// function 158888
Value w5452(const Call& c) { (void)c;   const Value dim12_40819 = c.fn->held_()[0]; const Value D9_40817 = c.fn->held_()[1];  Value p2_40871 = c[0]; 
(void)({ const Value t81172 = p2_40871; ({ const Value t81173[] = {Value((-0.09)), Value((-0.12)), Value(1.43), Value(0.1), ({ const Value t81174[] = {get(D9_40817, NM(1056), SITE(51611))}; call(dim12_40819, undefined, t81174, uint32_t(1)); })}; invoke(t81172, NM(126), SITE(51612), t81173, uint32_t(5)); }); });
(void)({ const Value t81175 = p2_40871; ({ const Value t81176[] = {Value((-0.05)), Value((-0.05)), Value(1.35), Value(1.1), ({ const Value t81177[] = {get(D9_40817, NM(1056), SITE(51613))}; call(dim12_40819, undefined, t81177, uint32_t(1)); })}; invoke(t81175, NM(126), SITE(51614), t81176, uint32_t(5)); }); });
return undefined;
}
// function 159558
Value w5486(const Call& c) { (void)c;   const double top2_40979 = num(c.fn->held_()[0]); const Value k_40970 = c.fn->held_()[1]; const Value s2_40968 = c.fn->held_()[2];  Value p2_40999 = c[0]; 
double u_41000 = (top2_40979 / num(k_40970));
if ((u_41000 > 0.3)) {
{
(void)({ const Value t81741 = p2_40999; ({ const Value t81742[] = {Value((-1.9)), Value(0.13), Value(0.62), Value(0.3), TX(4215)}; invoke(t81741, NM(126), SITE(51882), t81742, uint32_t(5)); }); });
(void)({ const Value t81743 = p2_40999; ({ const Value t81744[] = {TX(4216), Value((-1.59)), Value(0.26), Value(0.08), TX(4217)}; invoke(t81743, NM(122), SITE(51883), t81744, uint32_t(5)); }); });
(void)({ const Value t81745 = p2_40999; ({ const Value t81746[] = {TX(4218), Value((-1.59)), Value(0.18), Value(0.06), TX(4217)}; invoke(t81745, NM(122), SITE(51884), t81746, uint32_t(5)); }); });
(void)({ const Value t81747 = p2_40999; ({ const Value t81748[] = {listed({listed({Value((-1.0)), Value(0.16)}), listed({Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.24)}), listed({Value(0.24), Value(0.34)})}), TX(4219), Value(0.035)}; invoke(t81747, NM(255), SITE(51885), t81748, uint32_t(3)); }); });
for (Walk t81749(listed({Value((-0.9)), Value((-0.2))})); t81749.next();) { Value a2_41001 = t81749.now();
(void)({ const Value t81750 = p2_40999; ({ const Value t81751[] = {listed({listed({a2_41001, Value(0.16)}), listed({a2_41001, Value(0.28)})}), TX(4053), Value(0.03)}; invoke(t81750, NM(183), SITE(51886), t81751, uint32_t(3)); }); });
}
(void)({ const Value t81752 = p2_40999; ({ const Value t81753[] = {Value((-1.0)), Value(0.28), Value(1.0), Value(0.035), TX(4052)}; invoke(t81752, NM(126), SITE(51887), t81753, uint32_t(5)); }); });
(void)({ const Value t81754 = p2_40999; ({ const Value t81755[] = {TX(4220), TX(4221)}; invoke(t81754, NM(217), SITE(51888), t81755, uint32_t(2)); }); });
(void)({ const Value t81756 = p2_40999; ({ const Value t81757[] = {listed({listed({Value(0.75), Value(0.13)}), listed({Value(0.75), Value(0.33)})}), TX(4222), Value(0.012)}; invoke(t81756, NM(183), SITE(51889), t81757, uint32_t(3)); }); });
(void)({ const Value t81758 = p2_40999; ({ const Value t81759[] = {listed({listed({Value(1.12), Value(0.13)}), listed({Value(1.12), Value(0.33)})}), TX(4222), Value(0.012)}; invoke(t81758, NM(183), SITE(51890), t81759, uint32_t(3)); }); });
(void)({ const Value t81760 = p2_40999; ({ const Value t81761[] = {TX(4223), Value(0.94), Value(0.2), Value(0.06), TX(4224)}; invoke(t81760, NM(122), SITE(51891), t81761, uint32_t(5)); }); });
if (truthy(get(s2_40968, NM(2223), SITE(51892)))) {
(void)({ const Value t81762 = p2_40999; ({ const Value t81763[] = {Value((-2.3)), Value(0.1), Value(function(w5487, "", 1, {}, 2))}; invoke(t81762, NM(431), SITE(51893), t81763, uint32_t(3)); }); });
}
}
}
if ((u_41000 > 0.5)) {
{
(void)({ const Value t81764 = p2_40999; ({ const Value t81765[] = {Value((-3.0)), Value(0.13), Value(function(w5488, "", 1, {}, 2))}; invoke(t81764, NM(431), SITE(51894), t81765, uint32_t(3)); }); });
(void)({ const Value t81766 = p2_40999; ({ const Value t81767[] = {Value((-2.35)), Value(0.13), Value(function(w5489, "", 1, {}, 2))}; invoke(t81766, NM(431), SITE(51895), t81767, uint32_t(3)); }); });
for (Walk t81768(listed({Value(1.8), Value(2.5)})); t81768.next();) { Value a2_41007 = t81768.now();
(void)({ const Value t81769 = p2_40999; ({ const Value t81770[] = {a2_41007, Value(0.42), Value(0.29), Value(0.0), TX(1636), Value(0.016)}; invoke(t81769, NM(112), SITE(51896), t81770, uint32_t(6)); }); });
}
(void)({ const Value t81771 = p2_40999; ({ const Value t81772[] = {listed({listed({Value(1.8), Value(0.42)}), listed({Value(2.05), Value(0.42)}), listed({Value(2.36), Value(0.66)}), listed({Value(2.02), Value(0.68)}), listed({Value(1.8), Value(0.42)})}), TX(4225), Value(0.022)}; invoke(t81771, NM(183), SITE(51897), t81772, uint32_t(3)); }); });
(void)({ const Value t81773 = p2_40999; ({ const Value t81774[] = {listed({listed({Value(2.5), Value(0.42)}), listed({Value(2.34), Value(0.74)}), listed({Value(2.44), Value(0.78)})}), TX(4225), Value(0.022)}; invoke(t81773, NM(183), SITE(51898), t81774, uint32_t(3)); }); });
}
}
return undefined;
}
// function 160349
Value w5566(const Call& c) { Globals& G = *now_; (void)c;   const Value Q2_41185 = c.fn->held_()[0]; const Value i_41192 = c.fn->held_()[1]; const Value j_41193 = c.fn->held_()[2];  Value q2_41195 = c[0]; Value k_41196 = c[1]; 
return (truthy(k_41196) ? ({ Value t82316 = ({ const Value t82315[] = {element(element(Q2_41185, i_41192), 1.0), element(element(Q2_41185, j_41193), 1.0), Value(0.3)}; call(G.mix25_5083, undefined, t82315, uint32_t(3)); }); add(t82316, Value((truthy(i_41192) ? 0.02 : 0.01))); }) : q2_41195);
}
// function 161179
Value w5676(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_41497 = c.fn->held_()[0]; const double push_41509 = num(c.fn->held_()[1]); const Value t_41507 = c.fn->held_()[2];  Value p_41516 = c[0]; 
(void)({ const Value t82972[] = {p_41516, add(get(P14_41497, NM(341), SITE(52607)), Value(0.6)), Value(5.0), Value((push_41509 * 0.3)), Value(1.0)}; call(G.tyres_5099, undefined, t82972, uint32_t(5)); });
if (less(t_41507, Value(9.6), 0)) {
(void)({ const Value t82973 = p_41516; ({ const Value t82974[] = {add(get(P14_41497, NM(183), SITE(52608)), Value(0.72)), Value(0.02), Value(function(w5677, "", 1, {}, 2))}; invoke(t82973, NM(431), SITE(52609), t82974, uint32_t(3)); }); });
}
if (truthy(({ const Value t82975[] = {t_41507, Value(9.0), Value(10.2)}; call(G.on6_5089, undefined, t82975, uint32_t(3)); }))) {
(void)({ const Value t82976 = p_41516; ({ const Value t82977[] = {add(get(P14_41497, NM(183), SITE(52610)), Value(0.62)), Value((0.3 + (num(({ const Value t82978[] = {t_41507, Value(9.4), Value(10.2)}; call(G.S19_5088, undefined, t82978, uint32_t(3)); })) * 1.3))), Value(function(w5678, "", 1, {}, 2))}; invoke(t82976, NM(431), SITE(52611), t82977, uint32_t(3)); }); });
}
return undefined;
}
// view 161287
Value w5717(const Call& c) { Globals& G = *now_; (void)c;   const bool v_41625 = truthy(c.fn->held_()[0]); const Value X_41626 = c.fn->held_()[1];  Value t_41628 = c[0]; 
return (truthy(({ const bool t83150 = v_41625; !t83150 ? Value(t83150) : ({ const Value t83149[] = {t_41628, Value(4.2), Value(7.6)}; call(G.on6_5089, undefined, t83149, uint32_t(3)); }); })) ? listed({add(X_41626, Value(0.62)), Value(1.12), Value(5.4)}) : listed({add(X_41626, Value(0.35)), Value(1.15), Value(1.55)}));
}
// function 161757
Value w5806(const Call& c) { (void)c;   const Value X_41998 = c.fn->held_()[0]; const double F6_41996 = num(c.fn->held_()[1]); const Value y_42006 = c.fn->held_()[2]; const bool engine3_41997 = truthy(c.fn->held_()[3]); const Value G16_41993 = c.fn->held_()[4]; const double down5_42005 = num(c.fn->held_()[5]); const Value show4_42007 = c.fn->held_()[6]; const Value mx_42001 = c.fn->held_()[7]; const double dir_42002 = num(c.fn->held_()[8]); const bool fresh4_42008 = truthy(c.fn->held_()[9]);  Value p_42011 = c[0]; 
(void)({ const Value t83877 = p_42011; ({ const Value t83878[] = {X_41998, Value(F6_41996), Value(function(w5807, "", 1, {y_42006, Value(F6_41996)}, 2))}; invoke(t83877, NM(431), SITE(53171), t83878, uint32_t(3)); }); });
(void)({ const Value t83879 = p_42011; ({ const Value t83880[] = {X_41998, y_42006, Value(function(w5808, "", 1, {Value(engine3_41997), G16_41993, Value(down5_42005)}, 2))}; invoke(t83879, NM(431), SITE(53172), t83880, uint32_t(3)); }); });
if (truthy(show4_42007)) {
(void)({ const Value t83881 = p_42011; ({ const Value t83882[] = {add(mx_42001, Value((dir_42002 * 0.36))), Value((F6_41996 + 1.46)), Value(function(w5810, "", 1, {Value(fresh4_42008)}, 2)), Value(0.0), Value(1.15)}; invoke(t83881, NM(431), SITE(53173), t83882, uint32_t(5)); }); });
}
return undefined;
}
// function 161759
Value w5809(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41993 = c.fn->held_()[0]; const double down5_42005 = num(c.fn->held_()[1]);  Value p3_42014 = c[0]; 
return ({ const Value t83887[] = {p3_42014, made(SHAPE(850), {get(G16_41993, NM(116), SITE(53177)), Value((down5_42005 > 0.5))})}; call(G.gearbox_1517, undefined, t83887, uint32_t(2)); });
}
// function 161820
Value w5828(const Call& c) { (void)c;   const Value t_42068 = c.fn->held_()[0]; const Value hx7_42071 = c.fn->held_()[1]; const Value hy2_42072 = c.fn->held_()[2]; const bool gas_42066 = truthy(c.fn->held_()[3]);  Value p_42073 = c[0]; 
if (less(t_42068, Value(1.62), 0)) {
(void)({ const Value t83994 = p_42073; ({ const Value t83995[] = {hx7_42071, hy2_42072, Value(function(w5829, "", 1, {Value(gas_42066)}, 2))}; invoke(t83994, NM(431), SITE(53222), t83995, uint32_t(3)); }); });
}
return undefined;
}
// function 161853
Value w5835(const Call& c) { Globals& G = *now_; (void)c;   const Value X_42092 = c.fn->held_()[0]; const double y_42093 = num(c.fn->held_()[1]); const Value t_42095 = c.fn->held_()[2]; const bool w_42098 = truthy(c.fn->held_()[3]); const Value a2_42097 = c.fn->held_()[4];  Value p_42099 = c[0]; 
(void)({ const Value t84026 = p_42099; ({ const Value t84027[] = {X_42092, Value(y_42093), Value(0.17), Value(0.1), glue({TX(4521), Value((0.85 * (1.0 - num(({ const Value t84028[] = {t_42095, Value(1.0), Value(3.2)}; call(G.S21_5146, undefined, t84028, uint32_t(3)); }))))), TX(21)}), Value(0.0)}; invoke(t84026, NM(216), SITE(53250), t84027, uint32_t(6)); }); });
if (w_42098) {
(void)({ const Value t84029 = p_42099; ({ const Value t84030[] = {Value((num(a2_42097) - 0.07)), Value((y_42093 - 0.035)), Value(0.14), Value(0.07), TX(4522), Value(1.0), Value(0.01)}; invoke(t84029, NM(126), SITE(53251), t84030, uint32_t(7)); }); });
}
if (w_42098) {
{ double n3_42100 = 0.0;
for (; (n3_42100 < 6.0); (n3_42100 = (n3_42100 + 1.0))) {
{
Value f3_42101 = f58(t_42095, 1.7, n3_42100, Value(6.0), undefined);
(void)({ const Value t84032 = p_42099; ({ const Value t84033[] = {add(X_42092, Value((0.2 * std::sin((n3_42100 * 7.0))))), Value((y_42093 - (num(f3_42101) * (y_42093 - 0.02)))), Value(0.007), glue({TX(4523), Value((0.8 * (1.0 - num(f3_42101)))), TX(21)}), Value(0.0)}; invoke(t84032, NM(112), SITE(53252), t84033, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// make5 161955
Value f5857(Value id_42190, Value c2_42191) { Globals& G = *now_; 
if (truthy(({ const Value t84179 = ({ const bool t84177 = equal(id_42190, TX(3931)); !t84177 ? Value(t84177) : get(c2_42191, NM(554), SITE(53340)); }); !truthy(t84179) ? t84179 : ({ const Value t84178[] = {get(get(c2_42191, NM(554), SITE(53341)), NM(110), SITE(53342))}; call(G.stubs_1590, undefined, t84178, uint32_t(1)); }); }))) {
(void)(id_42190 = TX(4513));
}
Value G16_42192 = get(c2_42191, NM(425), SITE(53343)); Value own8_42193 = ({ Value t84181; t84181 = ({ const Value t84183 = ({ Value t84182 = G.OWN9_5127; element(t84182, get(c2_42191, NM(419), SITE(53344))); }); if (t84183.none()) goto L84180; const Value t84184 = get(t84183, NM(1977), SITE(53345)); if (t84184.none()) goto L84180; ({ const Value t84185[] = {id_42190, c2_42191, G.ACTS2_5163}; call(t84184, t84183, t84185, uint32_t(3)); }); }); L84180: t84181; });
if (truthy(own8_42193)) {
return own8_42193;
}
if (truthy(get(G16_42192, NM(1133), SITE(53346)))) {
{
if (truthy(({ const Value t84186 = listed({TX(1110), TX(2727), TX(2728), TX(3930), TX(2726)}); ({ const Value t84187[] = {id_42190}; invoke(t84186, NM(277), SITE(53347), t84187, uint32_t(1)); }); }))) {
return f5789(c2_42191, id_42190);
}
if (truthy(({ const Value t84188 = listed({TX(4513), TX(2385), TX(2375), TX(3931), TX(4518)}); ({ const Value t84189[] = {id_42190}; invoke(t84188, NM(277), SITE(53348), t84189, uint32_t(1)); }); }))) {
return ({ Obj* t84190 = object(2); copyInto(t84190, f5789(c2_42191, TX(3930))); t84190->put(NM(246), listed({listed({Value(1.0), get(c2_42191, NM(909), SITE(53349)), ({ const Value t84192 = ({ Value t84191 = made(SHAPE(992), {TX(2375), TX(2385), TX(3931), TX(4513)}); element(t84191, id_42190); }); truthy(t84192) ? t84192 : TX(4513); })})})); Value{t84190}; });
}
if (equal(id_42190, TX(2742))) {
{
Value a2_42194 = f5789(c2_42191, TX(1110));
return ({ Obj* t84193 = object(9); copyInto(t84193, a2_42194); t84193->put(NM(49), TX(2742)); t84193->put(NM(30), Value(1.0)); t84193->put(NM(58), Value(8.6)); t84193->put(NM(97), listed({Value(0.0), Value(8.6)})); t84193->put(NM(246), listed({listed({Value(0.8), get(c2_42191, NM(909), SITE(53350)), TX(2742)}), listed({Value(6.6), get(c2_42191, NM(909), SITE(53351)), TX(4084)})})); t84193->put(NM(932), listed({Value(5.6), Value(6.2)})); t84193->put(NM(2189), ({ Arr* t84194 = array(1); spread(t84194, ({ const Value t84197 = ({ const Value t84195 = get(a2_42194, NM(2189), SITE(53352)); ({ const Value t84196[] = {Value(function(w5858, "", 1, {}, 2))}; invoke(t84195, NM(52), SITE(53353), t84196, uint32_t(1)); }); }); ({ const Value t84198[] = {Value(function(w5859, "", 1, {}, 2))}; invoke(t84197, NM(16), SITE(53354), t84198, uint32_t(1)); }); })); Value{t84194}; })); t84193->put(NM(53), Value(function(w5860, "at", 1, {a2_42194, c2_42191}, 2))); Value{t84193}; });
}
}
}
}
return ({ const Value t84201 = ({ const Value t84200 = ({ Value t84199 = G.ACTS2_5163; element(t84199, id_42190); }); truthy(t84200) ? t84200 : get(G.ACTS2_5163, NM(2195), SITE(53355)); }); ({ const Value t84202[] = {c2_42191}; call(t84201, undefined, t84202, uint32_t(1)); }); });
}
// street8 164548
Value f5930(Value c2_42516, Value d_42517) { Globals& G = *now_; 
const Value t84816 = c2_42516; needObject(t84816); Value P14_42518 = get(t84816, NM(633), SITE(53835)); Value G16_42519 = get(t84816, NM(425), SITE(53836)); Value e_42520 = ({ const Value t84821 = ({ Value t84818; t84818 = ({ const Value t84820 = get(({ Value t84819 = G.ART_1315; element(t84819, get(G16_42519, NM(110), SITE(53837))); }), NM(1049), SITE(53838)); if (t84820.none()) goto L84817; element(t84820, 0.0); }); L84817: t84818; }); truthy(t84821) ? t84821 : made(SHAPE(79), {get(G16_42519, NM(534), SITE(53839)), Value(0.3)}); }); Value a2_42521 = ({ const Value t84822[] = {P14_42518, Value(1.9)}; call(G.spot5_5264, undefined, t84822, uint32_t(2)); }); Value b_42522 = ({ const Value t84824 = get(d_42517, NM(552), SITE(53840)); truthy(t84824) ? t84824 : ({ const Value t84823[] = {get(d_42517, NM(419), SITE(53841))}; call(G.HOST_5219, undefined, t84823, uint32_t(1)); }); }); double cut3_42523 = 1.9; double len2_42524 = 6.4;
return made(SHAPE(894), {Value(len2_42524), listed({Value(cut3_42523)}), listed({Value(0.62)}), Value((len2_42524 - 0.1)), Value(function(w5931, "view", 1, {Value(cut3_42523), e_42520, G16_42519, a2_42521}, 2)), listed({listed({Value((cut3_42523 + 0.9)), TX(4339), TX(4411)})}), listed({listed({Value((cut3_42523 + 0.3)), TX(4379), Value(2.0), Value(0.1)}), listed({Value(4.1), TX(965), Value(0.0), Value(0.1)})}), Value(function(w5932, "at", 1, {a2_42521, b_42522, Value(cut3_42523), e_42520}, 0))});
}
// go2 174686
Value f6068(Value v_43053, Value sure3_43054) { Globals& G = *now_; 
if (((!truthy(sure3_43054) && !equal(v_43053, TX(2787))) && equal(get(G.S36_5584, NM(322), SITE(55314)), TX(2787)))) {
{
Value q2_43057 = ({ const Value t86368 = G.runs4_5837; invoke(t86368, NM(2159), SITE(55315), nullptr, uint32_t(0)); });
if (truthy(q2_43057)) {
{
Value e_43058 = ({ const Value t86369[] = {TX(4762)}; call(G.__5557, undefined, t86369, uint32_t(1)); });
(void)({ const Value t86370 = q2_43057; set(e_43058, NM(2351), t86370, SITE(55316)); t86370; });
(void)({ const bool t86371 = false; set(e_43058, NM(952), Value(t86371), SITE(55317)); t86371; });
(void)({ const Value t86372[] = {Value(0.0)}; call(G.setGas_5642, undefined, t86372, uint32_t(1)); });
return undefined;
}
}
}
}
if (equal(get(G.S36_5584, NM(322), SITE(55318)), TX(2787))) {
(void)({ const bool t86374 = true; set(({ const Value t86373[] = {TX(4762)}; call(G.__5557, undefined, t86373, uint32_t(1)); }), NM(952), Value(t86374), SITE(55319)); t86374; });
}
(void)f6074();
if (!equal(v_43053, TX(4802))) {
(void)({ const Value t86375 = G.career_5838; invoke(t86375, NM(933), SITE(55320), nullptr, uint32_t(0)); });
}
(void)call(G.quiet3_5198, undefined, nullptr, uint32_t(0));
(void)({ const Value t86376 = G.tale2_5556; invoke(t86376, NM(944), SITE(55321), nullptr, uint32_t(0)); });
if (truthy(({ Value t86378; t86378 = ({ const Value t86379 = get(G.S36_5584, NM(1784), SITE(55322)); if (t86379.none()) goto L86377; get(t86379, NM(1965), SITE(55323)); }); L86377: t86378; }))) {
(void)({ const Value t86380 = G.runs4_5837; invoke(t86380, NM(2103), SITE(55324), nullptr, uint32_t(0)); });
} else {
if (truthy(({ Value t86382; t86382 = ({ const Value t86383 = get(G.S36_5584, NM(1784), SITE(55325)); if (t86383.none()) goto L86381; get(t86383, NM(101), SITE(55326)); }); L86381: t86382; }))) {
(void)({ const Value t86384 = G.runs4_5837; invoke(t86384, NM(933), SITE(55327), nullptr, uint32_t(0)); });
}
}
if (((((equal(get(G.S36_5584, NM(322), SITE(55328)), TX(38)) && equal(v_43053, TX(4802))) && equal(get(G.S36_5584, NM(1019), SITE(55329)), TX(38))) && less(get(G.S36_5584, NM(1450), SITE(55330)), Value(2.0), 1)) && !truthy(get(G.S36_5584, NM(2114), SITE(55331))))) {
{
(void)({ const double t86385 = 1.0; set(G.S36_5584, NM(2114), Value(t86385), SITE(55332)); t86385; });
(void)({ const Value t86386 = G.pa_5566; ({ const Value t86387[] = {Value(0.0), Value(0.4), TX(4881)}; invoke(t86386, NM(967), SITE(55333), t86387, uint32_t(3)); }); });
}
}
if (truthy(G.sheet9_5780)) {
(void)f6061(G.sheet9_5780, undefined);
}
if ((equal(get(G.S36_5584, NM(322), SITE(55334)), TX(2787)) && !equal(v_43053, TX(2787)))) {
(void)({ const Value t86388[] = {Value(true)}; call(G.parkIt_5692, undefined, t86388, uint32_t(1)); });
}
(void)({ const Value t86389 = v_43053; set(G.S36_5584, NM(322), t86389, SITE(55335)); t86389; });
bool g_43055 = equal(v_43053, TX(192)); bool c2_43056 = equal(v_43053, TX(4802));
(void)({ const bool t86391 = (g_43055 || c2_43056); set(({ const Value t86390[] = {TX(4882)}; call(G.__5557, undefined, t86390, uint32_t(1)); }), NM(952), Value(t86391), SITE(55336)); t86391; });
(void)({ const bool t86393 = !g_43055; set(({ const Value t86392[] = {TX(4883)}; call(G.__5557, undefined, t86392, uint32_t(1)); }), NM(952), Value(t86393), SITE(55337)); t86393; });
(void)({ const bool t86395 = !c2_43056; set(({ const Value t86394[] = {TX(4884)}; call(G.__5557, undefined, t86394, uint32_t(1)); }), NM(952), Value(t86395), SITE(55338)); t86395; });
(void)({ const Value t86396[] = {Value(0.0)}; call(G.setGas_5642, undefined, t86396, uint32_t(1)); });
(void)({ const Value t86397[] = {Value(0.0)}; call(G.setBrake_5643, undefined, t86397, uint32_t(1)); });
if ((g_43055 || c2_43056)) {
(void)({ const Value t86398 = get(G.body2_5558, NM(18), SITE(55339)); ({ const Value t86399[] = {TX(4885)}; invoke(t86398, NM(2375), SITE(55340), t86399, uint32_t(1)); }); });
}
if (g_43055) {
(void)({ const Value t86400 = G.garage2_5835; ({ const Value t86401[] = {call(G.mineNow_5601, undefined, nullptr, uint32_t(0))}; invoke(t86400, NM(371), SITE(55341), t86401, uint32_t(1)); }); });
} else {
if (c2_43056) {
(void)({ const Value t86402 = G.career_5838; invoke(t86402, NM(371), SITE(55342), nullptr, uint32_t(0)); });
} else {
if (!equal(v_43053, get(G.S36_5584, NM(1019), SITE(55343)))) {
{
(void)(G.filled_5604 = Value((-1.0)));
(void)({ const Value t86403 = v_43053; set(G.S36_5584, NM(1019), t86403, SITE(55344)); t86403; });
(void)({ const bool t86404 = true; set(G.lamps2_5704, NM(1372), Value(t86404), SITE(55345)); t86404; });
(void)({ const Value t86405 = null; set(G.tour_5829, NM(2376), t86405, SITE(55346)); t86405; });
(void)f6017(undefined);
}
}
}
}
if (truthy(({ const Value t86406 = G.pa_5566; invoke(t86406, NM(1448), SITE(55347), nullptr, uint32_t(0)); }))) {
(void)({ const Value t86407 = G.pa_5566; invoke(t86407, NM(2377), SITE(55348), nullptr, uint32_t(0)); });
}
if ((g_43055 && !truthy(get(G.S36_5584, NM(2336), SITE(55349))))) {
(void)f6027();
} else {
(void)f6025();
}
(void)(G.woke_5749 = ({ const Value t86408 = global(NM(1028), SITE(55350)); invoke(t86408, NM(939), SITE(55351), nullptr, uint32_t(0)); }));
(void)({ Value t86411 = ({ const Value t86409[] = {TX(4888)}; call(G.__5557, undefined, t86409, uint32_t(1)); }); ({ const Value t86410 = (equal(v_43053, TX(2787)) ? TX(4886) : TX(4887)); set(t86411, NM(2317), t86410, SITE(55352)); t86410; }); });
if (equal(v_43053, TX(2787))) {
(void)({ const Value t86412 = G.tour_5829; invoke(t86412, NM(371), SITE(55353), nullptr, uint32_t(0)); });
}
(void)f6064();
return undefined;
}
Value w6068(const Call& c) { (void)c;  return Value(f6068(c[0], c[1])); }
// send 175558
Value w6090(const Call& c) { Globals& G = *now_; (void)c;     Value k_43156 = c[0]; Value v_43157 = c[1]; 
return ({ const Value t87124 = G.host3_5565; ({ const Value t87125[] = {TX(2732), made(SHAPE(1052), {k_43156, v_43157})}; invoke(t87124, NM(2318), SITE(56195), t87125, uint32_t(2)); }); });
}
// contains 10
Value w6101(const Call& c) { (void)c;      
return Value(false);
}
// ADDED 20
Value w6108(const Call& c) { Globals& G = *now_; (void)c;      
return G.ADDED_193;
}
// fuel 83
Value w6127(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_43205 = c[0]; 
Value v_43206 = get(get(self, NM(554), SITE(56524)), NM(2330), SITE(56525)); double g_43207 = (equal(v_43206, get(G.VOL_11, NM(2439), SITE(56528))) ? 235.215 : ((equal(v_43206, get(G.VOL_11, NM(2431), SITE(56526))) || less(get(self, NM(135), SITE(56527)), Value(1.0), 0)) ? 282.481 : 0.0));
return (!less(l_43205, Value(0.0), 3) ? TX(2) : (truthy(g_43207) ? (less(l_43205, Value((g_43207 / 99.0)), 0) ? TX(5032) : glue({({ const Value t87424 = Value((g_43207 / num(l_43205))); ({ const Value t87425[] = {Value((((g_43207 / num(l_43205)) < 10.0) ? 1.0 : 0.0))}; invoke(t87424, NM(174), SITE(56529), t87425, uint32_t(1)); }); }), TX(5033)})) : glue({({ const Value t87426 = l_43205; ({ const Value t87427[] = {Value((less(l_43205, Value(99.95), 0) ? 1.0 : 0.0))}; invoke(t87426, NM(174), SITE(56530), t87427, uint32_t(1)); }); }), TX(5034)})));
}
// at 95
Value w6129(const Call& c) { (void)c;     Value xs_43212 = c[0]; Value ys_43213 = c[1]; Value x_43214 = c[2]; 
if (less(x_43214, element(xs_43212, 0.0), 2)) {
return element(ys_43213, 0.0);
}
{ double i_43216 = 1.0;
for (; ({ double t87431 = i_43216; less(Value(t87431), lengthOf(xs_43212, SITE(56532)), 0); }); (i_43216 = (i_43216 + 1.0))) {
if (less(x_43214, element(xs_43212, i_43216), 2)) {
return ({ Value t87436 = element(ys_43213, (i_43216 - 1.0)); add(t87436, Value(({ double t87435 = ({ double t87433 = ({ Value t87432 = element(ys_43213, i_43216); (num(t87432) - num(element(ys_43213, (i_43216 - 1.0)))); }); (t87433 * (num(x_43214) - num(element(xs_43212, (i_43216 - 1.0))))); }); (t87435 / ({ Value t87434 = element(xs_43212, i_43216); (num(t87434) - num(element(xs_43212, (i_43216 - 1.0)))); })); }))); });
}
} }
double n3_43215 = (num(lengthOf(xs_43212, SITE(56533))) - 1.0);
return Value(Jmax(0.0, num(({ Value t87441 = element(ys_43213, n3_43215); add(t87441, Value(({ double t87440 = ({ double t87438 = ({ Value t87437 = element(ys_43213, n3_43215); (num(t87437) - num(element(ys_43213, (n3_43215 - 1.0)))); }); (t87438 * (num(x_43214) - num(element(xs_43212, n3_43215)))); }); (t87440 / ({ Value t87439 = element(xs_43212, n3_43215); (num(t87439) - num(element(xs_43212, (n3_43215 - 1.0)))); })); }))); }))));
}
// F 148
Value w6134(const Call& c) { (void)c;     Value px3_43227 = c[0]; Value t87450 = c[1]; if (t87450.undef()) t87450 = Value(500.0); Value w_43228 = t87450; 
return glue({w_43228, TX(197), px3_43227, TX(5035)});
}
// function 723
Value w6210(const Call& c) { Globals& G = *now_; (void)c;   const double ch2_43436 = num(c.fn->held_()[0]); const Value b_43453 = c.fn->held_()[1]; const double fs_43439 = num(c.fn->held_()[2]); const Value cw_43435 = c.fn->held_()[3]; const Value row7_43434 = c.fn->held_()[4]; const Value h4_43432 = c.fn->held_()[5]; const double L3_43433 = num(c.fn->held_()[6]); const Value w_43431 = c.fn->held_()[7]; const double y02_43437 = num(c.fn->held_()[8]);  Value c2_43454 = c[0]; Value i_43455 = c[1]; 
const Value t88113 = listOf(f6205(i_43455, row7_43434, cw_43435, h4_43432, ch2_43436, L3_43433, w_43431, y02_43437)); Value px3_43456 = element(t88113, 0.0); Value py2_43457 = element(t88113, 1.0); double y_43458 = (num(add(py2_43457, Value(ch2_43436))) - 9.0);
(void)({ const Value t88114[] = {b_43453, element(c2_43454, 1.0), px3_43456, Value(((y_43458 - (fs_43439 * 0.82)) - 9.0)), Value(13.0)}; call(G.label_52, undefined, t88114, uint32_t(5)); });
(void)({ const Value t88116 = ({ const Value t88115[] = {Value(12.0)}; call(G.F_31, undefined, t88115, uint32_t(1)); }); set(b_43453, NM(24), t88116, SITE(57223)); t88116; });
(void)({ const Value t88117 = get(G.C_30, NM(250), SITE(57224)); set(b_43453, NM(25), t88117, SITE(57225)); t88117; });
(void)({ const Value t88118 = TX(9); set(b_43453, NM(28), t88118, SITE(57226)); t88118; });
(void)({ const Value t88119 = b_43453; ({ const Value t88120[] = {element(c2_43454, 2.0), Value((num(add(px3_43456, cw_43435)) - 2.0)), Value((y_43458 - 6.0))}; invoke(t88119, NM(29), SITE(57227), t88120, uint32_t(3)); }); });
(void)({ const Value t88121 = TX(12); set(b_43453, NM(28), t88121, SITE(57228)); t88121; });
(void)({ const Value t88122 = get(G.C_30, NM(48), SITE(57229)); set(b_43453, NM(25), t88122, SITE(57230)); t88122; });
(void)({ const Value t88123 = b_43453; ({ const Value t88124[] = {px3_43456, Value(y_43458), cw_43435, Value(2.0)}; invoke(t88123, NM(44), SITE(57231), t88124, uint32_t(4)); }); });
{ double k_43459 = 0.0;
for (; (k_43459 <= 10.0); (k_43459 = (k_43459 + 1.0))) {
{
(void)({ const Value t88126 = (truthy(Jmod(k_43459, 5.0)) ? TX(5095) : TX(5096)); set(b_43453, NM(25), t88126, SITE(57232)); t88126; });
(void)({ const Value t88127 = b_43453; ({ const Value t88128[] = {add(px3_43456, Value((({ double t88129 = (num(cw_43435) - 1.0); (t88129 * k_43459); }) / 10.0))), Value((y_43458 + 2.0)), Value(1.0), Value((truthy(Jmod(k_43459, 5.0)) ? 2.0 : 4.0))}; invoke(t88127, NM(44), SITE(57233), t88128, uint32_t(4)); }); });
}
} }
return undefined;
}
// push 864
Value w6222(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value row7_43546 = c[0]; Value idx_43547 = c[1]; Value still12_43548 = c[2]; 
double i_43549 = ({ double t88317 = ({ const Value t88313 = self; const double t88315 = num(get(t88313, NM(110), SITE(57410))); const double t88316 = (t88315 + 1.0); set(t88313, NM(110), Value(t88316), SITE(57411)); t88315; }); Jmod(t88317, num(get(self, NM(115), SITE(57412)))); });
for (Keys t88318(get(self, NM(2477), SITE(57413))); t88318.next();) { Value k_43550 = t88318.now();
(void)({ Value t88321 = element(get(self, NM(2477), SITE(57414)), k_43550); ({ const Value t88320 = (truthy(({ const Value t88319 = still12_43548; !truthy(t88319) ? t88319 : Value(equal(k_43550, TX(1356))); })) ? Value(0.0) : element(row7_43546, element(idx_43547, k_43550))); put(t88321, Value(i_43549), t88320); t88320; }); });
}
return undefined;
}
// back 1823
Value w6316(const Call& c) { (void)c; Value self = c.self;  const Value figured_43728 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value TOP13_43720 = c.fn->held_()[3]; const Value bodyOf3_43710 = c.fn->held_()[4];  Value p_44107 = c[0]; Value S37_44108 = c[1]; Value D9_44109 = c[2]; 
Value W8_44110 = TX(5427); Value st4_44111 = made(SHAPE(1085), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t89682 = p_44107; ({ const Value t89683[] = {row({-178.0, 88.0, -174.0, -78.0, -162.0, -92.0, 162.0, -92.0, 174.0, -78.0, 178.0, 88.0, 170.0, 94.0, -170.0, 94.0}), listed({Value(8.0), Value(12.0), Value(12.0), Value(12.0), Value(12.0), Value(8.0), Value(5.0), Value(5.0)}), ({ const Value t89684 = p_44107; ({ const Value t89685[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(94.0), TX(5428), TX(5429), TX(5430)}; invoke(t89684, NM(1062), SITE(58289), t89685, uint32_t(7)); }); }), TX(5431), Value(1.4)}; invoke(t89682, NM(278), SITE(58290), t89683, uint32_t(5)); }); });
for (Walk t89686(listed({Value((-96.0)), Value(40.0)})); t89686.next();) { Value X_44118 = t89686.now();
{
(void)({ const Value t89687 = p_44107; ({ const Value t89688[] = {f6317(X_44118, (-6.0), 131.0, 140.0, 26.0), Value(0.0), TX(5432)}; invoke(t89687, NM(278), SITE(58291), t89688, uint32_t(3)); }); });
(void)({ const Value t89689 = p_44107; ({ const Value t89690[] = {f6317(X_44118, (-6.0), 126.0, 135.0, 24.0), Value(0.0), ({ const Value t89691 = p_44107; ({ const Value t89692[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(62.0), TX(1710), TX(5339)}; invoke(t89691, NM(1062), SITE(58292), t89692, uint32_t(6)); }); }), TX(5158), Value(1.0)}; invoke(t89689, NM(278), SITE(58293), t89690, uint32_t(5)); }); });
}
}
(void)({ const Value t89693 = p_44107; ({ const Value t89694[] = {f6317(Value(139.0), (-6.0), 55.0, 154.0, 14.0), Value(0.0), TX(5432)}; invoke(t89693, NM(278), SITE(58294), t89694, uint32_t(3)); }); });
(void)({ const Value t89695 = p_44107; ({ const Value t89696[] = {f6317(Value(139.0), (-6.0), 51.0, 150.0, 13.0), Value(0.0), ({ const Value t89697 = p_44107; ({ const Value t89698[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(70.0), TX(1710), TX(5339)}; invoke(t89697, NM(1062), SITE(58295), t89698, uint32_t(6)); }); }), TX(5158), Value(1.0)}; invoke(t89695, NM(278), SITE(58296), t89696, uint32_t(5)); }); });
(void)({ const Value t89699[] = {p_44107, Value((-96.0)), Value((-6.0)), Value(57.0), f6258(D9_44109, TOP13_43720, bodyOf3_43710), made(SHAPE(1134), {Value((-132.0)), Value(132.0), Value(8.4), st4_44111, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.7), Value(100.0), Value(0.33)})}; call(figured_43728, undefined, t89699, uint32_t(6)); });
(void)({ const Value t89700 = p_44107; ({ const Value t89701[] = {get(U2_43709, NM(115), SITE(58297)), Value((-96.0)), Value((-26.0)), Value(7.4), W8_44110}; invoke(t89700, NM(596), SITE(58298), t89701, uint32_t(5)); }); });
(void)({ const Value t89702 = p_44107; ({ const Value t89703[] = {S37_44108, Value(57.0), made(SHAPE(1111), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.2), Value(1.2), Value(0.0)}), listed({W8_44110, W8_44110, W8_44110}), TX(5433)})}; invoke(t89702, NM(2509), SITE(58299), t89703, uint32_t(3)); }); });
(void)({ const Value t89704 = p_44107; ({ const Value t89705[] = {S37_44108, get(S37_44108, NM(1097), SITE(58300)), get(S37_44108, NM(288), SITE(58301)), Value(58.4), Value(3.0), TX(5434)}; invoke(t89704, NM(901), SITE(58302), t89705, uint32_t(6)); }); });
(void)({ const Value t89706 = p_44107; ({ const Value t89707[] = {S37_44108, Value(41.0), Value(10.4), W8_44110, made(SHAPE(1112), {st4_44111, TX(5435)})}; invoke(t89706, NM(2510), SITE(58303), t89707, uint32_t(5)); }); });
(void)({ const Value t89708 = p_44107; ({ const Value t89709[] = {add(TX(5436), get(S37_44108, NM(2511), SITE(58304))), Value(40.0), Value((-26.0)), Value(7.0), W8_44110, made(SHAPE(1115), {Value(48.0)})}; invoke(t89708, NM(596), SITE(58305), t89709, uint32_t(6)); }); });
(void)({ const Value t89710 = get(self, NM(1154), SITE(58306)); ({ const Value t89711[] = {Value(function(w6318, "", 2, {clk2_43698, p_44107, W8_44110}, 2))}; invoke(t89710, NM(21), SITE(58307), t89711, uint32_t(1)); }); });
{ double i_44127 = 0.0;
for (; (i_44127 < 4.0); (i_44127 = (i_44127 + 1.0))) {
{
(void)({ const Value t89713 = p_44107; ({ const Value t89714[] = {Value(((-158.0) + (i_44127 * 21.0))), Value(73.0), Value(17.0), Value(13.0), Value(1.5), ((i_44127 < 2.0) ? TX(5437) : TX(5438)), TX(5439), Value(0.8)}; invoke(t89713, NM(82), SITE(58308), t89714, uint32_t(8)); }); });
if ((i_44127 < 2.0)) {
(void)({ const Value t89715 = p_44107; ({ const Value t89716[] = {Value(((-155.4) + (i_44127 * 21.0))), Value(75.0), Value(11.8), Value(9.0), Value(1.0), (truthy(i_44127) ? TX(210) : TX(5440))}; invoke(t89715, NM(82), SITE(58309), t89716, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// max 1930
Value w6325(const Call& c) { (void)c;      
return Value(9000.0);
}
// back 2301
Value w6357(const Call& c) { (void)c; Value self = c.self;  const Value figured_43728 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value TOP13_43720 = c.fn->held_()[3]; const Value bodyOf3_43710 = c.fn->held_()[4];  Value p_44401 = c[0]; Value S37_44402 = c[1]; Value D9_44403 = c[2]; 
Value W8_44404 = TX(4099); Value st4_44405 = made(SHAPE(1135), {Value(0.72), Value(0.13), Value(0.6), Value(0.1)}); Value R3_44406 = TX(5565);
(void)({ const Value t90400 = p_44401; ({ const Value t90401[] = {row({-172.0, 60.0, -160.0, 14.0, -120.0, -46.0, -70.0, -88.0, 70.0, -88.0, 120.0, -46.0, 160.0, 14.0, 172.0, 60.0, 150.0, 88.0, -150.0, 88.0}), row({16.0, 24.0, 30.0, 30.0, 30.0, 30.0, 24.0, 16.0, 12.0, 12.0}), ({ const Value t90402 = p_44401; ({ const Value t90403[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(88.0), TX(5566), TX(5364), TX(1538)}; invoke(t90402, NM(1062), SITE(58715), t90403, uint32_t(7)); }); }), TX(5567), Value(1.2)}; invoke(t90400, NM(278), SITE(58716), t90401, uint32_t(5)); }); });
(void)({ const Value t90404 = p_44401; ({ const Value t90405[] = {row({-34.0, -83.0, 34.0, -83.0, 38.0, -74.0, 28.0, -46.0, -28.0, -46.0, -38.0, -74.0}), listed({Value(4.0), Value(4.0), Value(5.0), Value(6.0), Value(6.0), Value(5.0)}), TX(5568), TX(1556), Value(1.4)}; invoke(t90404, NM(278), SITE(58717), t90405, uint32_t(5)); }); });
for (Walk t90406(listed({Value((-1.0)), Value(1.0)})); t90406.next();) { Value k_44407 = t90406.now();
{
Value T4_44408 = listed({Value((num(k_44407) * 66.0)), Value((-58.0)), Value((num(k_44407) * 104.0)), Value((-46.0)), Value((num(k_44407) * 166.0)), Value(24.0), Value((num(k_44407) * 166.0)), Value(46.0), Value((num(k_44407) * 126.0)), Value(66.0), Value((num(k_44407) * 66.0)), Value(72.0), Value((num(k_44407) * 10.0)), Value(60.0), Value((num(k_44407) * 4.0)), Value(6.0), Value((num(k_44407) * 10.0)), Value((-46.0))});
(void)({ const Value t90407 = p_44401; ({ const Value t90408[] = {T4_44408, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5549), TX(210), Value(5.0)}; invoke(t90407, NM(278), SITE(58718), t90408, uint32_t(5)); }); });
(void)({ const Value t90409 = p_44401; ({ const Value t90410[] = {T4_44408, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5549), TX(1559), Value(2.0)}; invoke(t90409, NM(278), SITE(58719), t90410, uint32_t(5)); }); });
(void)({ const Value t90411 = p_44401; ({ const Value t90412[] = {Value((num(k_44407) * 66.0)), Value(6.0), Value(58.0), TX(5158)}; invoke(t90411, NM(231), SITE(58720), t90412, uint32_t(4)); }); });
(void)({ const Value t90413 = p_44401; ({ const Value t90414[] = {Value((num(k_44407) * 66.0)), Value(6.0), Value(55.4), TX(232), TX(5568)}; invoke(t90413, NM(683), SITE(58721), t90414, uint32_t(5)); }); });
(void)({ const Value t90415 = p_44401; ({ const Value t90416[] = {Value((num(k_44407) * 66.0)), Value(6.0), Value(56.0), Value(1.8), R3_44406}; invoke(t90415, NM(47), SITE(58722), t90416, uint32_t(5)); }); });
}
}
(void)({ const Value t90417 = p_44401; ({ const Value t90418[] = {S37_44402, Value(53.0), made(SHAPE(1111), {listed({Value(7.6), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W8_44404, W8_44404, W8_44404}), TX(5569)})}; invoke(t90417, NM(2509), SITE(58723), t90418, uint32_t(3)); }); });
(void)({ const Value t90419 = p_44401; ({ const Value t90420[] = {S37_44402, get(S37_44402, NM(1097), SITE(58724)), get(S37_44402, NM(288), SITE(58725)), Value(51.4), Value(4.0), TX(5570)}; invoke(t90419, NM(901), SITE(58726), t90420, uint32_t(6)); }); });
(void)({ const Value t90421 = p_44401; ({ const Value t90422[] = {S37_44402, Value(37.0), Value(9.6), W8_44404, made(SHAPE(1112), {st4_44405, TX(5188)})}; invoke(t90421, NM(2510), SITE(58727), t90422, uint32_t(5)); }); });
(void)({ const Value t90423 = p_44401; ({ const Value t90424[] = {add(TX(5224), get(S37_44402, NM(2511), SITE(58728))), Value((-66.0)), Value((-14.0)), Value(6.2), TX(5571), made(SHAPE(1115), {Value(46.0)})}; invoke(t90423, NM(596), SITE(58729), t90424, uint32_t(6)); }); });
(void)({ const Value t90425[] = {p_44401, Value(66.0), Value(6.0), Value(53.0), f6258(D9_44403, TOP13_43720, bodyOf3_43710), made(SHAPE(1137), {Value((-128.0)), Value(126.0), Value(40.0), Value(6.8), ({ Obj* t90426 = object(2); copyInto(t90426, st4_44405); t90426->put(NM(4), Value(0.62)); Value{t90426}; }), listed({Value(0.13), Value(0.08)}), listed({Value(2.0), Value(1.2)}), Value(0.68), Value(0.25)})}; call(figured_43728, undefined, t90425, uint32_t(6)); });
(void)({ const Value t90427 = p_44401; ({ const Value t90428[] = {get(U2_43709, NM(115), SITE(58730)), Value(66.0), Value((-14.0)), Value(6.2), TX(5571)}; invoke(t90427, NM(596), SITE(58731), t90428, uint32_t(5)); }); });
for (Walk t90429(listed({Value((-1.0)), Value(1.0)})); t90429.next();) { Value k_44409 = t90429.now();
(void)({ const Value t90430 = p_44401; ({ const Value t90431[] = {Value(((num(k_44409) * 66.0) - 17.0)), Value(33.0), Value(34.0), Value(15.0), Value(1.6), TX(234), TX(5572), Value(0.8)}; invoke(t90430, NM(269), SITE(58732), t90431, uint32_t(8)); }); });
}
(void)({ const Value t90432 = get(self, NM(1154), SITE(58733)); ({ const Value t90433[] = {Value(function(w6358, "", 2, {clk2_43698, p_44401, W8_44404}, 2))}; invoke(t90432, NM(21), SITE(58734), t90433, uint32_t(1)); }); });
return undefined;
}
// back 4962
Value w6574(const Call& c) { Globals& G = *now_; (void)c;     Value p_45734 = c[0]; Value S37_45735 = c[1]; 
(void)({ const Value t93425 = p_45734; ({ const Value t93426[] = {row({-135.0, 40.0, -124.0, -16.0, -78.0, -40.0, -46.0, -99.0, 46.0, -99.0, 78.0, -40.0, 124.0, -16.0, 135.0, 40.0, 108.0, 99.0, -108.0, 99.0}), row({30.0, 36.0, 20.0, 60.0, 60.0, 20.0, 36.0, 30.0, 40.0, 40.0}), TX(5939), TX(5940), Value(1.4)}; invoke(t93425, NM(278), SITE(60566), t93426, uint32_t(5)); }); });
for (Walk t93427(listed({Value((-1.0)), Value(1.0)})); t93427.next();) { Value m3_45736 = t93427.now();
{
(void)({ const Value t93428 = p_45734; ({ const Value t93429[] = {Value((num(m3_45736) * 84.0)), Value(40.0), Value(50.0), ({ const Value t93430 = p_45734; ({ const Value t93431[] = {Value((num(m3_45736) * 84.0)), Value(40.0), Value(50.0)}; invoke(t93430, NM(1047), SITE(60567), t93431, uint32_t(3)); }); })}; invoke(t93428, NM(231), SITE(60568), t93429, uint32_t(4)); }); });
(void)({ const Value t93432 = p_45734; ({ const Value t93433[] = {Value((num(m3_45736) * 84.0)), Value(40.0), Value(46.0), TX(5941)}; invoke(t93432, NM(231), SITE(60569), t93433, uint32_t(4)); }); });
{ double i_45737 = 0.0;
for (; (i_45737 <= 8.0); (i_45737 = (i_45737 + 1.0))) {
{
Value a2_45738 = ({ const Value t93435[] = {Value((less(m3_45736, Value(0.0), 1) ? (28.0 + (i_45737 * 16.5)) : (332.0 - (i_45737 * 16.5))))}; call(G.clk_99, undefined, t93435, uint32_t(1)); }); double c2_45739 = std::cos(num(a2_45738)); double s2_45740 = std::sin(num(a2_45738));
(void)({ const Value t93436 = p_45734; ({ const Value t93437[] = {TX(5619), Value((truthy(Jmod(i_45737, 2.0)) ? 1.2 : 2.6)), Value(((num(m3_45736) * 84.0) + (c2_45739 * 43.0))), Value((40.0 + (s2_45740 * 43.0))), Value(({ double t93438 = (num(m3_45736) * 84.0); (t93438 + (c2_45739 * (truthy(Jmod(i_45737, 2.0)) ? 38.0 : 35.0))); })), Value((40.0 + (s2_45740 * (truthy(Jmod(i_45737, 2.0)) ? 38.0 : 35.0))))}; invoke(t93436, NM(48), SITE(60570), t93437, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t93439 = p_45734; ({ const Value t93440[] = {TX(204), Value((-79.0)), Value(68.0), Value(Jmax(11.0, (8.6 / num(get(p_45734, NM(135), SITE(60571)))))), TX(5619)}; invoke(t93439, NM(379), SITE(60572), t93440, uint32_t(5)); }); });
(void)({ const Value t93441 = p_45734; ({ const Value t93442[] = {get(G.U_21, NM(115), SITE(60573)), Value(80.0), Value(69.0), Value(7.0), TX(5619), made(SHAPE(1117), {Value(1.0), Value(17.0)})}; invoke(t93441, NM(37), SITE(60574), t93442, uint32_t(6)); }); });
(void)({ const Value t93443 = p_45734; ({ const Value t93444[] = {Value(0.0), Value((-8.0)), Value(91.0), ({ const Value t93445 = p_45734; ({ const Value t93446[] = {Value(0.0), Value((-8.0)), Value(91.0)}; invoke(t93445, NM(1047), SITE(60575), t93446, uint32_t(3)); }); })}; invoke(t93443, NM(231), SITE(60576), t93444, uint32_t(4)); }); });
(void)({ const Value t93447 = p_45734; ({ const Value t93448[] = {Value(0.0), Value((-8.0)), Value(85.0), TX(5942)}; invoke(t93447, NM(231), SITE(60577), t93448, uint32_t(4)); }); });
(void)({ const Value t93449 = p_45734; ({ const Value t93450[] = {Value(0.0), Value((-8.0)), Value(84.0), TX(5943), TX(5941)}; invoke(t93449, NM(683), SITE(60578), t93450, uint32_t(5)); }); });
(void)({ const Value t93451 = p_45734; ({ const Value t93452[] = {S37_45735, get(S37_45735, NM(1097), SITE(60579)), get(S37_45735, NM(288), SITE(60580)), Value(80.0), Value(6.0), TX(5944)}; invoke(t93451, NM(901), SITE(60581), t93452, uint32_t(6)); }); });
(void)({ const Value t93453 = p_45734; ({ const Value t93454[] = {S37_45735, Value(83.0), made(SHAPE(1114), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.2), Value(1.8), Value(1.1)}), listed({TX(5945), TX(5945), TX(5946)})})}; invoke(t93453, NM(2509), SITE(60582), t93454, uint32_t(3)); }); });
(void)({ const Value t93455 = p_45734; ({ const Value t93456[] = {S37_45735, Value(58.0), Value(15.0), TX(5945), made(SHAPE(1112), {({ Obj* t93457 = object(3); copyInto(t93457, G.SANS_128); t93457->put(NM(122), Value(0.16)); t93457->put(NM(2485), Value(0.14)); Value{t93457}; }), TX(5229)})}; invoke(t93455, NM(2510), SITE(60583), t93456, uint32_t(5)); }); });
(void)({ const Value t93458 = p_45734; ({ const Value t93459[] = {add(add(TX(5899), get(S37_45735, NM(2511), SITE(60584))), TX(5084)), Value(0.0), Value(22.0), Value(8.0), TX(5947), made(SHAPE(1062), {Value(1.0)})}; invoke(t93458, NM(596), SITE(60585), t93459, uint32_t(6)); }); });
(void)({ const Value t93460 = p_45734; ({ const Value t93461[] = {Value((-29.0)), Value(42.0), Value(60.0), Value(27.0), Value(3.0), TX(5948), TX(5949)}; invoke(t93460, NM(269), SITE(60586), t93461, uint32_t(7)); }); });
return undefined;
}
// bend 5296
Value w6598(const Call& c) { (void)c;     Value r_45862 = c[0]; 
return (less(r_45862, Value(3300.0), 2) ? listed({listed({Value(0.0), Value(180.0)}), listed({Value(1000.0), Value(214.0)}), listed({Value(2000.0), Value(288.0)}), listed({Value(3000.0), Value(360.0)}), listed({Value(4000.0), Value(438.0)}), listed({Value(5000.0), Value(510.0)})}) : null);
}
// function 7456
Value w6832(const Call& c) { (void)c;     Value c3_46926 = c[0]; 
return ({ const bool t96651 = equal(get(c3_46926, NM(135), SITE(63068)), TX(6388)); !t96651 ? Value(t96651) : get(c3_46926, NM(1962), SITE(63069)); });
}
// mark 8135
Value w6914(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_47308 = c[0]; 
if (!truthy(get(self, NM(101), SITE(64084)))) {
return undefined;
}
Value t_47309 = call(G.now_200, undefined, nullptr, uint32_t(0)); double d_47310 = (num(t_47309) - num(get(self, NM(2607), SITE(64085))));
(void)({ const Value t97705 = t_47309; set(self, NM(2607), t97705, SITE(64086)); t97705; });
(void)({ Value t97708 = get(self, NM(221), SITE(64088)); ({ const Value t97707 = add(({ const Value t97706 = element(get(self, NM(221), SITE(64087)), k_47308); truthy(t97706) ? t97706 : Value(0.0); }), Value(d_47310)); put(t97708, k_47308, t97707); t97707; }); });
return undefined;
}
// doyOf 10685
Value w7084(const Call& c) { (void)c;     Value K_48155 = c[0]; 
return Value(Jmod(num(({ Value t99319 = get(get(K_48155, NM(119), SITE(65374)), NM(351), SITE(65375)); add(t99319, Value((num(get(get(K_48155, NM(121), SITE(65376)), NM(122), SITE(65377))) / 24.0))); })), 365.0));
}
// function 12531
Value w7230(const Call& c) { (void)c;   const Value used_48916 = c.fn->held_()[0];  Value a2_48930 = c[0]; Value b_48931 = c[1]; 
return (({ Value t101120 = f7229(b_48931, used_48916); less(t101120, f7229(a2_48930, used_48916), 0); }) ? b_48931 : a2_48930);
}
// function 12862
Value w7267(const Call& c) { Globals& G = *now_; (void)c;   const Value i_49077 = c.fn->held_()[0]; const Value K_49076 = c.fn->held_()[1];  Value z_49082 = c[0]; 
{ double e_49083 = 0.0;
for (; (e_49083 < 6.0); (e_49083 = (e_49083 + 1.0))) {
if (less(({ const Value t101483[] = {get(i_49077, NM(106), SITE(66843)), Value(e_49083), Value(3.0)}; call(G.hash_226, undefined, t101483, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t101484[] = {K_49076, Value(({ double t101485 = (num(get(i_49077, NM(77), SITE(66844))) - 30.0); (t101485 + (e_49083 * 6.2)); })), z_49082, (truthy(double(i32(e_49083) & i32(1.0))) ? TX(1959) : TX(2058))}; call(G.cab_529, undefined, t101484, uint32_t(4)); });
}
} }
return undefined;
}
// digger 15830
Value w7441(const Call& c) { Globals& G = *now_; (void)c;     Value K_50454 = c[0]; Value i_50455 = c[1]; Value T4_50456 = c[2]; 
Value P14_50457 = f126(K_50454, T4_50456, made(SHAPE(183), {Value((less(({ const Value t105582 = T4_50456; ({ const Value t105583[] = {Value(1.0)}; invoke(t105582, NM(126), SITE(69676), t105583, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value q2_50458 = ({ Value t105586 = listed({listed({Value(88.0), Value(98.0), Value(108.0)}), listed({Value(164.0), Value(74.0), Value(52.0)}), listed({Value(74.0), Value(100.0), Value(122.0)})}); element(t105586, double(i32((num(({ const Value t105584 = T4_50456; ({ const Value t105585[] = {Value(2.0)}; invoke(t105584, NM(126), SITE(69677), t105585, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); double w_50459 = Jmax(1.7, (3.0 * num(get(T4_50456, NM(235), SITE(69678))))); double sw_50460 = (5.0 * std::sin(num(({ double t105587 = (num(get(K_50454, NM(123), SITE(69679))) * 0.03); add(Value(t105587), get(i_50455, NM(106), SITE(69680))); })))); double t_50461 = (num(get(K_50454, NM(123), SITE(69681))) * 0.3);
for (Walk t105588(listed({Value((-16.0)), Value(2.0), Value(20.0)})); t105588.next();) { Value a3_50465 = t105588.now();
(void)({ const Value t105589 = P14_50457; ({ const Value t105590[] = {a3_50465, Value(0.0), Value(14.0), Value(5.4), listed({Value(78.0), Value(80.0), Value(82.0)})}; invoke(t105589, NM(82), SITE(69682), t105590, uint32_t(5)); }); });
}
(void)({ const Value t105591 = P14_50457; ({ const Value t105592[] = {Value((-14.0)), Value(5.0), Value(46.0), Value(7.0), q2_50458}; invoke(t105591, NM(82), SITE(69683), t105592, uint32_t(5)); }); });
(void)({ const Value t105593 = P14_50457; ({ const Value t105594[] = {Value((-2.0)), Value(12.0), Value(20.0), Value(16.0), q2_50458}; invoke(t105593, NM(82), SITE(69684), t105594, uint32_t(5)); }); });
(void)({ const Value t105595 = P14_50457; ({ const Value t105596[] = {Value(0.0), Value(14.0), Value(5.0), Value(3.0), Value(3.8), Value(5.0), Value(1.8), Value(1.6), get(i_50455, NM(106), SITE(69685)), made(SHAPE(427), {Value(1.0)})}; invoke(t105595, NM(254), SITE(69686), t105596, uint32_t(10)); }); });
(void)({ const Value t105597 = P14_50457; ({ const Value t105598[] = {listed({listed({listed({Value(8.0), Value(28.0)}), listed({Value(10.0), Value(88.0)})}), listed({listed({Value(16.0), Value(28.0)}), listed({Value(10.0), Value(88.0)})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value((-84.0)), Value((24.0 + sw_50460))})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value((-46.0)), Value((24.0 + (sw_50460 * 0.5)))})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value(66.0), Value(34.0)})}), listed({listed({Value(10.0), Value(60.0)}), listed({Value(66.0), Value(34.0)})})}), q2_50458, Value(Jmax(1.0, (1.1 * num(get(T4_50456, NM(235), SITE(69687))))))}; invoke(t105597, NM(246), SITE(69688), t105598, uint32_t(3)); }); });
(void)({ const Value t105599 = P14_50457; ({ const Value t105600[] = {listed({listed({Value(0.0), Value(26.0)}), listed({Value((-92.0)), Value((18.0 + sw_50460))})}), listed({listed({Value(0.0), Value(20.0)}), listed({Value((-92.0)), Value((14.0 + sw_50460))})}), Value(14.0), q2_50458, Value((w_50459 * 0.5))}; invoke(t105599, NM(256), SITE(69689), t105600, uint32_t(5)); }); });
(void)({ const Value t105601 = P14_50457; ({ const Value t105602[] = {Value(0.0), Value(23.0), Value((-92.0)), Value((16.0 + sw_50460)), Value(2.6), q2_50458}; invoke(t105601, NM(247), SITE(69690), t105602, uint32_t(6)); }); });
(void)({ const Value t105603 = P14_50457; ({ const Value t105604[] = {listed({listed({Value(16.0), Value(28.0)}), listed({Value(70.0), Value(36.0)})}), listed({listed({Value(16.0), Value(20.0)}), listed({Value(70.0), Value(30.0)})}), Value(8.0), q2_50458, Value((w_50459 * 0.5))}; invoke(t105603, NM(256), SITE(69691), t105604, uint32_t(5)); }); });
(void)({ const Value t105605 = P14_50457; ({ const Value t105606[] = {Value(62.0), Value(26.0), Value(16.0), Value(14.0), listed({Value(116.0), Value(118.0), Value(118.0)})}; invoke(t105605, NM(82), SITE(69692), t105606, uint32_t(5)); }); });
(void)({ const Value t105607 = P14_50457; ({ const Value t105608[] = {Value(20.0), Value(14.0), Value(128.0), Value(26.0), Value(2.8), q2_50458}; invoke(t105607, NM(247), SITE(69693), t105608, uint32_t(6)); }); });
(void)({ const Value t105609 = P14_50457; ({ const Value t105610[] = {listed({listed({Value(20.0), Value(16.0)}), listed({Value(128.0), Value(28.0)})}), listed({listed({Value(20.0), Value(12.0)}), listed({Value(128.0), Value(24.0)})}), Value(16.0), q2_50458, Value((w_50459 * 0.4))}; invoke(t105609, NM(256), SITE(69694), t105610, uint32_t(5)); }); });
double a2_50462 = (-96.0); double b_50463 = (14.0 + sw_50460);
(void)({ const Value t105611 = P14_50457; ({ const Value t105612[] = {Value(a2_50462), Value(b_50463), Value(10.5), null}; invoke(t105611, NM(231), SITE(69695), t105612, uint32_t(4)); }); });
(void)({ const Value t105613 = P14_50457; ({ const Value t105614[] = {Value(a2_50462), Value(b_50463), Value(7.6), q2_50458}; invoke(t105613, NM(231), SITE(69696), t105614, uint32_t(4)); }); });
Value l_50464 = Value(array());
{ double e_50466 = 0.0;
for (; (e_50466 < 14.0); (e_50466 = (e_50466 + 1.0))) {
{
double u_50467 = (t_50461 + (({ double t105616 = e_50466; (t105616 * G.TAU7_392); }) / 14.0));
(void)({ const Value t105617 = l_50464; ({ const Value t105618[] = {listed({listed({Value((a2_50462 + (std::cos(u_50467) * 7.6))), Value((b_50463 + (std::sin(u_50467) * 7.6)))}), listed({Value((a2_50462 + (std::cos(u_50467) * 11.4))), Value((b_50463 + (std::sin(u_50467) * 11.4)))}), listed({Value((a2_50462 + (std::cos((u_50467 + 0.2)) * 11.2))), Value((b_50463 + (std::sin((u_50467 + 0.2)) * 11.2)))})})}; invoke(t105617, NM(2), SITE(69697), t105618, uint32_t(1)); }); });
}
} }
(void)({ const Value t105619 = P14_50457; ({ const Value t105620[] = {l_50464, q2_50458, Value(Jmax(1.0, (1.1 * num(get(T4_50456, NM(235), SITE(69698))))))}; invoke(t105619, NM(246), SITE(69699), t105620, uint32_t(3)); }); });
(void)({ const Value t105621 = P14_50457; ({ const Value t105622[] = {Value(10.0), Value(90.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t105621, NM(257), SITE(69700), t105622, uint32_t(4)); }); });
for (Walk t105623(listed({listed({Value((-88.0)), Value(24.0)}), listed({Value((-40.0)), Value(26.0)}), listed({Value(8.0), Value(30.0)}), listed({Value(60.0), Value(40.0)}), listed({Value(120.0), Value(28.0)})})); t105623.next();) { const Value t105624 = listOf(t105623.now()); Value u_50468 = element(t105624, 0.0); Value v_50469 = element(t105624, 1.0);
(void)({ const Value t105625 = P14_50457; ({ const Value t105626[] = {u_50468, v_50469, Value(2.0), listed({Value(255.0), Value(238.0), Value(200.0)}), Value(1.0)}; invoke(t105625, NM(257), SITE(69701), t105626, uint32_t(5)); }); });
}
(void)({ const Value t105627 = P14_50457; ({ const Value t105628[] = {Value((-90.0)), Value(12.0), Value(46.0), listed({Value(255.0), Value(226.0), Value(170.0)}), Value(0.35)}; invoke(t105627, NM(259), SITE(69702), t105628, uint32_t(5)); }); });
(void)({ const Value t105629 = P14_50457; ({ const Value t105630[] = {listed({listed({Value(126.0), Value((-2.0))}), listed({Value(132.0), Value((9.0 + (3.0 * std::sin(num(get(i_50455, NM(106), SITE(69703)))))))}), listed({Value(150.0), Value((-2.0))})}), listed({Value(92.0), Value(82.0), Value(68.0)})}; invoke(t105629, NM(245), SITE(69704), t105630, uint32_t(2)); }); });
if (less(get(get(K_50454, NM(120), SITE(69705)), NM(488), SITE(69706)), Value(0.3), 0)) {
{ double e_50470 = 0.0;
for (; (e_50470 < 4.0); (e_50470 = (e_50470 + 1.0))) {
(void)({ const Value t105632 = P14_50457; ({ const Value t105633[] = {Value(((a2_50462 - 4.0) + (e_50470 * 2.0))), Value(2.0), Value(2.0), Value(9.0), Value(9.0), Value(0.12), Value(4.0), listed({Value(170.0), Value(150.0), Value(120.0)})}; invoke(t105632, NM(260), SITE(69707), t105633, uint32_t(8)); }); });
} }
}
return undefined;
}
// farmstead 16238
Value w7469(const Call& c) { Globals& G = *now_; (void)c;     Value K_50697 = c[0]; Value i_50698 = c[1]; Value T4_50699 = c[2]; 
double k_50700 = double(i32((num(({ const Value t106332 = T4_50699; ({ const Value t106333[] = {Value(1.0)}; invoke(t106332, NM(126), SITE(70129), t106333, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); Value P14_50701 = f126(K_50697, T4_50699, made(SHAPE(1270), {Value(1.0), Value((less(({ const Value t106334 = T4_50699; ({ const Value t106335[] = {Value(2.0)}; invoke(t106334, NM(126), SITE(70130), t106335, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall4_50702 = element(listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(216.0), Value(204.0), Value(178.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}), k_50700);
(void)({ const Value t106336 = P14_50701; ({ const Value t106337[] = {Value((-32.0)), Value((-0.3)), Value(26.0), Value(6.4), Value(6.6), listed({Value(150.0), Value(88.0), Value(70.0)}), G.TILE_398, Value(((k_50700 == 1.0) ? 2.0 : 0.0))}; invoke(t106336, NM(151), SITE(70131), t106337, uint32_t(8)); }); });
(void)({ const Value t106338 = P14_50701; ({ const Value t106339[] = {Value((-26.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t106338, NM(82), SITE(70132), t106339, uint32_t(5)); }); });
(void)({ const Value t106340 = P14_50701; ({ const Value t106341[] = {Value((-14.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t106340, NM(82), SITE(70133), t106341, uint32_t(5)); }); });
(void)({ const Value t106342 = P14_50701; ({ const Value t106343[] = {Value(2.0), Value((-0.3)), Value(10.4), Value(5.8), Value(5.2), wall4_50702, G.TILE_398}; invoke(t106342, NM(253), SITE(70134), t106343, uint32_t(7)); }); });
(void)({ const Value t106344 = P14_50701; ({ const Value t106345[] = {Value(3.4), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.8), Value(1.2), Value(1.5), get(i_50698, NM(106), SITE(70135)), made(SHAPE(30), {listed({Value(228.0), Value(226.0), Value(216.0)})})}; invoke(t106344, NM(254), SITE(70136), t106345, uint32_t(10)); }); });
(void)({ const Value t106346 = P14_50701; ({ const Value t106347[] = {Value(15.0), Value((-0.3)), Value(17.0), Value(4.2), Value(3.6), listed({Value(132.0), Value(96.0), Value(74.0)}), listed({Value(112.0), Value(110.0), Value(106.0)}), Value(0.0)}; invoke(t106346, NM(151), SITE(70137), t106347, uint32_t(8)); }); });
if (less(({ const Value t106348 = T4_50699; ({ const Value t106349[] = {Value(3.0)}; invoke(t106348, NM(126), SITE(70138), t106349, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t106350 = P14_50701; ({ const Value t106351[] = {Value(35.0), Value(0.0), Value(5.0), Value(15.0), listed({Value(116.0), Value(142.0), Value(132.0)})}; invoke(t106350, NM(255), SITE(70139), t106351, uint32_t(5)); }); });
(void)({ const Value t106352 = P14_50701; ({ const Value t106353[] = {Value(37.5), Value(15.0), Value(2.5), Value(1.2), listed({Value(130.0), Value(154.0), Value(144.0)})}; invoke(t106352, NM(248), SITE(70140), t106353, uint32_t(5)); }); });
}
}
(void)({ const Value t106354 = P14_50701; ({ const Value t106355[] = {Value((-2.4)), Value(0.0), Value(16.0), TX(82), Value(Jmod(num(get(i_50698, NM(106), SITE(70141))), 5.0))}; invoke(t106354, NM(261), SITE(70142), t106355, uint32_t(5)); }); });
if ((k_50700 == 0.0)) {
{
(void)({ const Value t106356 = P14_50701; ({ const Value t106357[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(4.6)}), listed({Value((-43.0)), Value(6.4)}), listed({Value((-37.0)), Value(6.4)}), listed({Value((-34.0)), Value(4.6)}), listed({Value((-34.0)), Value(0.0)})}), listed({Value(92.0), Value(118.0), Value(92.0)})}; invoke(t106356, NM(245), SITE(70143), t106357, uint32_t(2)); }); });
}
}
return undefined;
}
// hayracks 18081
Value w7622(const Call& c) { Globals& G = *now_; (void)c;     Value K_51496 = c[0]; Value q2_51497 = c[1]; Value T4_51498 = c[2]; 
Value P14_51499 = f126(K_51496, T4_51498, undefined);
(void)({ const Value t108188 = P14_51499; ({ const Value t108189[] = {Value((-8.0)), Value(0.0), Value(5.4), Value(2.8), Value(1.7), listed({Value(122.0), Value(92.0), Value(66.0)}), listed({Value(106.0), Value(84.0), Value(68.0)}), Value(0.5)}; invoke(t108188, NM(253), SITE(71288), t108189, uint32_t(8)); }); });
(void)({ const Value t108190 = P14_51499; ({ const Value t108191[] = {({ const Value t108192 = listed({Value(0.7), Value(1.4), Value(2.1)}); ({ const Value t108193[] = {Value(function(w7623, "", 1, {}, 2))}; invoke(t108192, NM(16), SITE(71289), t108193, uint32_t(1)); }); }), get(P14_51499, NM(239), SITE(71290)), Value(0.6)}; invoke(t108190, NM(246), SITE(71291), t108191, uint32_t(3)); }); });
(void)({ const Value t108194 = P14_51499; ({ const Value t108195[] = {Value((-6.3)), Value(0.0), Value(2.0), Value(2.2), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t108194, NM(82), SITE(71292), t108195, uint32_t(5)); }); });
(void)({ const Value t108196 = P14_51499; ({ const Value t108197[] = {listed({listed({listed({Value((-5.3)), Value(0.0)}), listed({Value((-5.3)), Value(2.2)})})}), get(P14_51499, NM(239), SITE(71293)), Value(0.7)}; invoke(t108196, NM(246), SITE(71294), t108197, uint32_t(3)); }); });
if ((less(get(K_51496, NM(332), SITE(71295)), Value(0.5), 1) || less(get(K_51496, NM(276), SITE(71296)), Value(0.7), 1))) {
return undefined;
}
{ double e_51501 = 0.0;
for (; (e_51501 < 5.0); (e_51501 = (e_51501 + 1.0))) {
{
double a2_51502 = (e_51501 * 2.6);
(void)({ const Value t108199 = P14_51499; ({ const Value t108200[] = {listed({listed({Value((a2_51502 - 0.95)), Value(0.25)}), listed({Value((a2_51502 - 0.8)), Value(1.2)}), listed({Value((a2_51502 - 0.1)), Value(2.0)}), listed({Value((a2_51502 + 0.6)), Value(1.3)}), listed({Value((a2_51502 + 0.95)), Value(0.3)})}), ({ Value t108201 = listed({listed({Value(166.0), Value(158.0), Value(92.0)}), listed({Value(150.0), Value(146.0), Value(84.0)})}); element(t108201, double(i32(e_51501) & i32(1.0))); })}; invoke(t108199, NM(245), SITE(71297), t108200, uint32_t(2)); }); });
(void)({ const Value t108202 = P14_51499; ({ const Value t108203[] = {listed({listed({listed({Value(a2_51502), Value(0.0)}), listed({Value(a2_51502), Value(2.3)})})}), listed({Value(120.0), Value(94.0), Value(66.0)}), Value(1.0)}; invoke(t108202, NM(246), SITE(71298), t108203, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t108206 = ({ const Value t108204[] = {K_51496}; call(G.out_642, undefined, t108204, uint32_t(1)); }); !truthy(t108206) ? t108206 : ({ const Value t108205[] = {K_51496}; call(G.warm3_643, undefined, t108205, uint32_t(1)); }); }))) {
(void)({ const Value t108207[] = {K_51496, q2_51497, Value(12.4), made(SHAPE(1289), {TX(625), TX(934), Value(2.0), TX(6609)})}; call(G.one2_644, undefined, t108207, uint32_t(4)); });
}
return undefined;
}
// function 20123
Value w7713(const Call& c) { Globals& G = *now_; (void)c;     Value i_51917 = c[0]; 
double row7_51918 = Jmod(num(i_51917), 6.0); double y_51919 = (1.36 + (row7_51918 * 0.36)); double a2_51920 = ({ double t109232 = (less(i_51917, Value(6.0), 0) ? (-11.75) : (-5.05)); (t109232 + (0.3 * num(({ const Value t109231[] = {i_51917, Value(61.0)}; call(G.hash_226, undefined, t109231, uint32_t(2)); })))); }); double b_51921 = ({ double t109234 = (less(i_51917, Value(6.0), 0) ? (-5.75) : 1.05); (t109234 - (0.35 * num(({ const Value t109233[] = {i_51917, Value(62.0)}; call(G.hash_226, undefined, t109233, uint32_t(2)); })))); });
return glue({TX(1643), ({ const Value t109235 = Value(a2_51920); ({ const Value t109236[] = {Value(2.0)}; invoke(t109235, NM(174), SITE(71900), t109236, uint32_t(1)); }); }), TX(197), ({ const Value t109237 = Value((y_51919 + 0.02)); ({ const Value t109238[] = {Value(2.0)}; invoke(t109237, NM(174), SITE(71901), t109238, uint32_t(1)); }); }), TX(1525), ({ const Value t109239 = Value((a2_51920 - 0.06)); ({ const Value t109240[] = {Value(2.0)}; invoke(t109239, NM(174), SITE(71902), t109240, uint32_t(1)); }); }), TX(197), ({ const Value t109241 = Value((y_51919 + 0.18)); ({ const Value t109242[] = {Value(2.0)}; invoke(t109241, NM(174), SITE(71903), t109242, uint32_t(1)); }); }), TX(197), ({ const Value t109243 = Value(a2_51920); ({ const Value t109244[] = {Value(2.0)}; invoke(t109243, NM(174), SITE(71904), t109244, uint32_t(1)); }); }), TX(197), ({ const Value t109245 = Value((y_51919 + 0.35)); ({ const Value t109246[] = {Value(2.0)}; invoke(t109245, NM(174), SITE(71905), t109246, uint32_t(1)); }); }), TX(1894), ({ const Value t109247 = Value(b_51921); ({ const Value t109248[] = {Value(2.0)}; invoke(t109247, NM(174), SITE(71906), t109248, uint32_t(1)); }); }), TX(197), ({ const Value t109249 = Value((y_51919 + 0.32)); ({ const Value t109250[] = {Value(2.0)}; invoke(t109249, NM(174), SITE(71907), t109250, uint32_t(1)); }); }), TX(1525), ({ const Value t109251 = Value((b_51921 + 0.05)); ({ const Value t109252[] = {Value(2.0)}; invoke(t109251, NM(174), SITE(71908), t109252, uint32_t(1)); }); }), TX(197), ({ const Value t109253 = Value((y_51919 + 0.18)); ({ const Value t109254[] = {Value(2.0)}; invoke(t109253, NM(174), SITE(71909), t109254, uint32_t(1)); }); }), TX(197), ({ const Value t109255 = Value(b_51921); ({ const Value t109256[] = {Value(2.0)}; invoke(t109255, NM(174), SITE(71910), t109256, uint32_t(1)); }); }), TX(197), ({ const Value t109257 = Value((y_51919 + 0.04)); ({ const Value t109258[] = {Value(2.0)}; invoke(t109257, NM(174), SITE(71911), t109258, uint32_t(1)); }); }), TX(3696)});
}
// skis 20228
Value w7726(const Call& c) { (void)c;     Value c2_51940 = c[0]; Value a2_51941 = c[1]; Value b_51942 = c[2]; Value y_51943 = c[3]; 
for (Walk t109280(listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.07), Value(0.02)}), listed({Value(0.13), Value(0.12)})})); t109280.next();) { const Value t109281 = listOf(t109280.now()); Value u_51944 = element(t109281, 0.0); Value d_51945 = element(t109281, 1.0);
{
(void)({ const Value t109282 = c2_51940; ({ const Value t109283[] = {add(Value((num(a2_51941) - 0.1)), d_51945), add(add(y_51943, Value(0.1)), u_51944)}; invoke(t109282, NM(166), SITE(71928), t109283, uint32_t(2)); }); });
(void)({ const Value t109284 = c2_51940; ({ const Value t109285[] = {Value((num(add(b_51942, Value(0.25))) - num(d_51945))), add(add(y_51943, Value(0.1)), u_51944)}; invoke(t109284, NM(165), SITE(71929), t109285, uint32_t(2)); }); });
(void)({ const Value t109286 = c2_51940; ({ const Value t109287[] = {Value((num(add(b_51942, Value(0.4))) - num(d_51945))), add(add(y_51943, Value(0.1)), u_51944), Value((num(add(b_51942, Value(0.46))) - num(d_51945))), add(add(y_51943, Value(0.2)), u_51944)}; invoke(t109286, NM(212), SITE(71930), t109287, uint32_t(4)); }); });
}
}
(void)({ const Value t109288 = c2_51940; ({ const Value t109289[] = {add(a2_51941, Value(0.3)), y_51943}; invoke(t109288, NM(166), SITE(71931), t109289, uint32_t(2)); }); });
(void)({ const Value t109290 = c2_51940; ({ const Value t109291[] = {add(a2_51941, Value(0.3)), add(y_51943, Value(0.26))}; invoke(t109290, NM(165), SITE(71932), t109291, uint32_t(2)); }); });
(void)({ const Value t109292 = c2_51940; ({ const Value t109293[] = {Value((num(b_51942) - 0.2)), y_51943}; invoke(t109292, NM(166), SITE(71933), t109293, uint32_t(2)); }); });
(void)({ const Value t109294 = c2_51940; ({ const Value t109295[] = {Value((num(b_51942) - 0.2)), add(y_51943, Value(0.26))}; invoke(t109294, NM(165), SITE(71934), t109295, uint32_t(2)); }); });
return undefined;
}
// ahead 22643
Value w7926(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_52863 = c[0]; Value t111624 = c[1]; if (t111624.undef()) t111624 = Value(1.0); Value secs_52864 = t111624; 
return Value((Jmax(110.0, (std::fabs(num(v_52863)) * 6.5)) * num(secs_52864)));
}
// function 22958
Value w7951(const Call& c) { (void)c;     Value p_53038 = c[0]; Value q3_53039 = c[1]; 
return Value(({ Value t112098 = get(p_53038, NM(1138), SITE(74812)); (num(t112098) - num(get(q3_53039, NM(1138), SITE(74813)))); }));
}
// stops 23833
Value w8017(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_53437 = c[0]; 
if ((less(get(self, NM(948), SITE(76265)), Value((-0.4)), 1) || less(v_53437, Value(((-num(get(self, NM(948), SITE(76266)))) * 3.5)), 1))) {
return Value(false);
}
Value q2_53438 = ({ const Value t113421 = self; invoke(t113421, NM(926), SITE(76267), nullptr, uint32_t(0)); });
return Value(!truthy(({ const Value t113424 = ({ const Value t113422 = q2_53438; !truthy(t113422) ? t113422 : Value(less(get(q2_53438, NM(167), SITE(76268)), Value(1.0), 1)); }); !truthy(t113424) ? t113424 : Value(({ Value t113423 = get(q2_53438, NM(217), SITE(76269)); less(t113423, Value((12.0 + (num(v_53437) * 4.0))), 0); })); })));
}
// iguanaReady 28323
Value w8205(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.IG_944, NM(1215), SITE(77846)))) {
return undefined;
}
(void)({ const double t115152 = 1.0; set(G.IG_944, NM(1215), Value(t115152), SITE(77847)); t115152; });
(void)({ Value t115156 = G.IG_944; ({ const Value t115155 = ({ const Value t115153[] = {({ const Value t115154[] = {get(G.IG_944, NM(799), SITE(77848)), Value(0.5)}; call(G.smooth_883, undefined, t115154, uint32_t(2)); })}; call(G.P6_928, undefined, t115153, uint32_t(1)); }); set(t115156, NM(96), t115155, SITE(77849)); t115155; }); });
(void)({ Value t115160 = G.IG_944; ({ const Value t115159 = ({ const Value t115157[] = {({ const Value t115158[] = {get(G.IG_944, NM(541), SITE(77850)), Value(0.55)}; call(G.smooth_883, undefined, t115158, uint32_t(2)); })}; call(G.P6_928, undefined, t115157, uint32_t(1)); }); set(t115160, NM(182), t115159, SITE(77851)); t115159; }); });
(void)({ Value t115164 = G.IG_944; ({ const Value t115163 = ({ const Value t115161[] = {({ const Value t115162[] = {Value(0.12), Value((-0.62)), Value(31.0), Value(function(w8206, "", 1, {}, 2)), Value(function(w8207, "", 1, {}, 2))}; call(G.spines_943, undefined, t115162, uint32_t(5)); })}; call(G.P6_928, undefined, t115161, uint32_t(1)); }); set(t115164, NM(812), t115163, SITE(77852)); t115163; }); });
Value s2_54091 = TX(2);
{ double i_54094 = 0.0;
for (; (i_54094 < 11.0); (i_54094 = (i_54094 + 1.0))) {
{
double X_54095 = ((-0.4) - (i_54094 * 0.076)); double w_54096 = (0.02 + (0.003 * Jmod(i_54094, 3.0)));
(void)(s2_54091 = ({ Value t115170 = s2_54091; add(t115170, glue({TX(1643), Value((X_54095 + w_54096)), TX(197), add(({ const Value t115166[] = {G.TOP2_940, Value((X_54095 + w_54096))}; call(G.at2_942, undefined, t115166, uint32_t(2)); }), Value(0.004)), TX(1894), Value((X_54095 - (w_54096 * 0.7))), TX(197), add(({ const Value t115167[] = {G.TOP2_940, Value((X_54095 - (w_54096 * 0.7)))}; call(G.at2_942, undefined, t115167, uint32_t(2)); }), Value(0.004)), TX(1894), Value((X_54095 - (w_54096 * 1.3))), TX(197), Value((num(({ const Value t115168[] = {G.LOW2_941, Value((X_54095 - (w_54096 * 1.3)))}; call(G.at2_942, undefined, t115168, uint32_t(2)); })) - 0.004)), TX(1894), Value((X_54095 + (w_54096 * 0.4))), TX(197), Value((num(({ const Value t115169[] = {G.LOW2_941, Value((X_54095 + (w_54096 * 0.4)))}; call(G.at2_942, undefined, t115169, uint32_t(2)); })) - 0.004)), TX(3696)})); }));
}
} }
(void)({ Value t115173 = G.IG_944; ({ const Value t115172 = ({ const Value t115171[] = {s2_54091}; call(G.P6_928, undefined, t115171, uint32_t(1)); }); set(t115173, NM(838), t115172, SITE(77853)); t115172; }); });
(void)(s2_54091 = TX(2));
for (Walk t115174(listed({Value(0.1), Value(0.0), Value((-0.1)), Value((-0.2))})); t115174.next();) { Value X_54097 = t115174.now();
(void)(s2_54091 = ({ Value t115177 = s2_54091; add(t115177, glue({TX(1643), add(X_54097, Value(0.022)), TX(197), ({ const Value t115175[] = {G.TOP2_940, X_54097}; call(G.at2_942, undefined, t115175, uint32_t(2)); }), TX(1525), add(X_54097, Value(0.008)), TX(1686), add(X_54097, Value(0.012)), TX(6698), Value((num(X_54097) - 0.012)), TX(1686), Value((num(X_54097) - 0.02)), TX(197), ({ const Value t115176[] = {G.TOP2_940, X_54097}; call(G.at2_942, undefined, t115176, uint32_t(2)); }), TX(3696)})); }));
}
(void)({ Value t115180 = G.IG_944; ({ const Value t115179 = ({ const Value t115178[] = {s2_54091}; call(G.P6_928, undefined, t115178, uint32_t(1)); }); set(t115180, NM(839), t115179, SITE(77854)); t115179; }); });
return undefined;
}
// function 29179
Value w8249(const Call& c) { (void)c;   const double r_54247 = num(c.fn->held_()[0]); const Value v2_54246 = c.fn->held_()[1]; const bool on13_54248 = truthy(c.fn->held_()[2]);  Value __54249 = c[0]; Value i_54250 = c[1]; 
{ double e_54251 = (-r_54247);
for (; (e_54251 <= r_54247); (e_54251 = (e_54251 + 1.0))) {
if (equal(({ const Value t115414 = element(v2_54246, add(i_54250, Value(e_54251))); !t115414.none() ? t115414 : element(v2_54246, i_54250); }), Value(on13_54248))) {
return Value(on13_54248);
}
} }
return Value(!on13_54248);
}
// path 29624
Value w8313(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_54483 = c[0]; Value z0_54484 = c[1]; Value x12_54485 = c[2]; Value z1_54486 = c[3]; 
Value G16_54487 = get(get(self, NM(221), SITE(78389)), NM(425), SITE(78390)); Value m3_54488 = get(G.IN_1051, NM(870), SITE(78391)); Value out10_54489 = Value(array());
if (truthy(({ const Value t115908 = G16_54487; !truthy(t115908) ? t115908 : Value(((({ double t115906 = (num(z0_54484) - num(m3_54488)); (t115906 * (num(z1_54486) - num(m3_54488))); }) < 0.0) || less(({ const Value t115907[] = {Value((num(z0_54484) - num(m3_54488)))}; call(G.abs5_1044, undefined, t115907, uint32_t(1)); }), Value(0.3), 0))); }))) {
{
Value c2_54490 = ({ const Value t115913 = element(({ const Value t115911 = ({ const Value t115909 = listed({x02_54483, x12_54485, get(get(self, NM(221), SITE(78392)), NM(862), SITE(78393)), Value((num(element(G16_54487, 0.0)) - 0.4)), add(element(G16_54487, 1.0), Value(0.4))}); ({ const Value t115910[] = {Value(function(w8314, "", 1, {G16_54487, self}, 2))}; invoke(t115909, NM(52), SITE(78394), t115910, uint32_t(1)); }); }); ({ const Value t115912[] = {Value(function(w8315, "", 2, {x02_54483, x12_54485}, 2))}; invoke(t115911, NM(67), SITE(78395), t115912, uint32_t(1)); }); }), 0.0); !t115913.none() ? t115913 : get(get(self, NM(221), SITE(78396)), NM(862), SITE(78397)); });
(void)({ const Value t115914 = out10_54489; ({ const Value t115915[] = {listed({c2_54490, z0_54484}), listed({c2_54490, z1_54486})}; invoke(t115914, NM(2), SITE(78398), t115915, uint32_t(2)); }); });
}
}
(void)({ const Value t115916 = out10_54489; ({ const Value t115917[] = {listed({x12_54485, z1_54486})}; invoke(t115916, NM(2), SITE(78399), t115917, uint32_t(1)); }); });
return ({ const Value t115918 = out10_54489; ({ const Value t115919[] = {Value(function(w8316, "", 1, {}, 2))}; invoke(t115918, NM(16), SITE(78400), t115919, uint32_t(1)); }); });
}
// function 30419
Value w8357(const Call& c) { Globals& G = *now_; (void)c;   const Value front6_54619 = c.fn->held_()[0]; const Value id_54617 = c.fn->held_()[1]; const Value i_54618 = c.fn->held_()[2];  Value x_54620 = c[0]; 
if (truthy(front6_54619)) {
return ({ const Value t116498 = element(G.AHEAD_1070, id_54617); !t116498.none() ? t116498 : Value(5.35); });
}
if (equal(id_54617, TX(53))) {
{
double k_54621 = Jmod(num(({ const Value t116499 = get(i_54618, NM(106), SITE(78855)); truthy(t116499) ? t116499 : Value(0.0); })), 3.0);
if (!(k_54621 == 1.0)) {
return Value((truthy(k_54621) ? 6.0 : 5.75));
}
double n3_54622 = 0.0;
while (((n3_54622 < 3.0) && less(x_54620, element(({ Value t116500 = G.THATCH_1069; element(t116500, (n3_54622 + 1.0)); }), 0.0), 1))) {
(n3_54622 = (n3_54622 + 1.0));
}
const Value t116502 = listOf(({ Value t116501 = G.THATCH_1069; element(t116501, n3_54622); })); Value a2_54623 = element(t116502, 0.0); Value h4_54624 = element(t116502, 1.0); const Value t116504 = listOf(({ Value t116503 = G.THATCH_1069; element(t116503, (n3_54622 + 1.0)); })); Value b_54625 = element(t116504, 0.0); Value j_54626 = element(t116504, 1.0);
return Value((num(add(h4_54624, Value(({ double t116506 = ({ double t116505 = (num(j_54626) - num(h4_54624)); (t116505 * (num(x_54620) - num(a2_54623))); }); (t116506 / (num(b_54625) - num(a2_54623))); })))) - 0.08));
}
}
return ({ const Value t116509 = element(G.TOPS2_1067, id_54617); !t116509.none() ? t116509 : (equal(get(i_54618, NM(91), SITE(78858)), TX(191)) ? Value((5.25 + (num(x_54620) * 0.0136))) : ({ const Value t116508 = ({ Value t116507 = G.OWN3_1068; element(t116507, get(i_54618, NM(91), SITE(78856))); }); !t116508.none() ? t116508 : get(G.OWN3_1068, NM(522), SITE(78857)); })); });
}
// function 30558
Value w8377(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value lane3_54683 = c.fn->held_()[0];  Value g_54696 = c[0]; 
return listed({(less(get(g_54696, NM(122), SITE(79103)), Value(0.0), 0) ? get(g_54696, NM(914), SITE(79101)) : get(g_54696, NM(77), SITE(79102))), get(g_54696, NM(58), SITE(79104)), (truthy(({ const bool t116803 = less(get(g_54696, NM(122), SITE(79106)), Value(0.0), 0); !t116803 ? Value(t116803) : ({ const Value t116802 = ({ const Value t116799 = ({ const Value t116797 = ({ const Value t116795 = get(self, NM(846), SITE(79107)); !truthy(t116795) ? t116795 : Value(equal(lane3_54683, TX(6696))); }); !truthy(t116797) ? t116797 : Value(({ Value t116796 = get(get(self, NM(846), SITE(79108)), NM(77), SITE(79109)); less(t116796, get(g_54696, NM(77), SITE(79110)), 1); })); }); !truthy(t116799) ? t116799 : Value(({ Value t116798 = get(get(self, NM(846), SITE(79111)), NM(77), SITE(79112)); less(t116798, get(g_54696, NM(914), SITE(79113)), 0); })); }); truthy(t116802) ? t116802 : ({ const Value t116800 = get(self, NM(183), SITE(79114)); ({ const Value t116801[] = {Value(function(w8378, "", 1, {g_54696, lane3_54683}, 2))}; invoke(t116800, NM(55), SITE(79115), t116801, uint32_t(1)); }); }); }); })) ? ({ const Value t116794[] = {get(g_54696, NM(58), SITE(79105))}; call(G.into_1023, undefined, t116794, uint32_t(1)); }) : Value(0.0))});
}
// group 31421
Value w8455(const Call& c) { (void)c;     Value S37_54979 = c[0]; Value who4_54980 = c[1]; Value n3_54981 = c[2]; Value t117935 = c[3]; if (t117935.undef()) t117935 = TX(12); Value from3_54982 = t117935; Value t117936 = c[4]; if (t117936.undef()) t117936 = Value(0.9); Value gap3_54983 = t117936; 
return ({ const Value t117937 = global(NM(154), SITE(80149)); ({ const Value t117938[] = {made(SHAPE(11), {n3_54981}), Value(function(w8456, "", 2, {S37_54979, who4_54980, from3_54982, gap3_54983}, 2))}; invoke(t117937, NM(100), SITE(80150), t117938, uint32_t(2)); }); });
}
// function 35760
static Sleeper g8514(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55155 = c[0]; 
Value m3_55156 = ({ const Value t118971 = S37_55155; ({ const Value t118972[] = {({ const Value t118973 = S37_55155; ({ const Value t118974[] = {TX(886), TX(672), TX(39), TX(671)}; invoke(t118973, NM(919), SITE(80908), t118974, uint32_t(4)); }); }), TX(687)}; invoke(t118971, NM(920), SITE(80909), t118972, uint32_t(2)); }); }); Value a2_55157 = ({ const Value t118975 = S37_55155; ({ const Value t118976[] = {({ const Value t118977 = S37_55155; ({ const Value t118978[] = {TX(944), TX(721)}; invoke(t118977, NM(919), SITE(80910), t118978, uint32_t(2)); }); }), TX(687)}; invoke(t118975, NM(920), SITE(80911), t118976, uint32_t(2)); }); });
(void)({ const Value t118979 = TX(546); set(a2_55157, NM(57), t118979, SITE(80912)); t118979; });
(void)({ const Value t118982 = ({ const Value t118980 = S37_55155; ({ const Value t118981[] = {TX(351), TX(952), TX(953), TX(954)}; invoke(t118980, NM(919), SITE(80913), t118981, uint32_t(4)); }); }); set(a2_55157, NM(149), t118982, SITE(80914)); t118982; });
(void)(co_await Each{({ const Value t118983 = S37_55155; ({ const Value t118984[] = {({ const Value t118985 = m3_55156; ({ const Value t118986[] = {add(get(S37_55155, NM(7), SITE(80915)), Value(0.8)), get(S37_55155, NM(108), SITE(80916))}; invoke(t118985, NM(918), SITE(80917), t118986, uint32_t(2)); }); }), ({ const Value t118987 = a2_55157; ({ const Value t118988[] = {get(S37_55155, NM(7), SITE(80918)), get(S37_55155, NM(108), SITE(80919))}; invoke(t118987, NM(918), SITE(80920), t118988, uint32_t(2)); }); })}; invoke(t118983, NM(270), SITE(80921), t118984, uint32_t(2)); }); })});
(void)({ const Value t118989 = TX(59); set(m3_55156, NM(113), t118989, SITE(80922)); t118989; });
(void)({ const Value t118990 = TX(59); set(m3_55156, NM(57), t118990, SITE(80923)); t118990; });
(void)(co_await Each{({ const Value t118991 = a2_55157; ({ const Value t118992[] = {TX(955), ({ const Value t118993 = S37_55155; ({ const Value t118994[] = {Value(8.0), Value(16.0)}; invoke(t118993, NM(115), SITE(80924), t118994, uint32_t(2)); }); })}; invoke(t118991, NM(922), SITE(80925), t118992, uint32_t(2)); }); })});
if (truthy(({ const Value t118995 = S37_55155; ({ const Value t118996[] = {Value(0.4)}; invoke(t118995, NM(221), SITE(80926), t118996, uint32_t(1)); }); }))) {
{
(void)({ const Value t118997 = ({ 0.0; undefined; }); set(a2_55157, NM(57), t118997, SITE(80927)); t118997; });
Value b_55158 = ({ const Value t118998 = S37_55155; ({ const Value t118999[] = {TX(995), add(get(a2_55157, NM(7), SITE(80928)), Value(0.3)), get(S37_55155, NM(108), SITE(80929)), Value(100.0), made(SHAPE(196), {Value(0.12)})}; invoke(t118998, NM(933), SITE(80930), t118999, uint32_t(5)); }); });
(void)({ b_55158; undefined; });
(void)({ const Value t119000 = S37_55155; ({ const Value t119001[] = {TX(1222), Value((-18.0)), a2_55157}; invoke(t119000, NM(902), SITE(80931), t119001, uint32_t(3)); }); });
(void)({ const Value t119002 = TX(1117); set(a2_55157, NM(113), t119002, SITE(80932)); t119002; });
(void)({ const Value t119003 = TX(61); set(m3_55156, NM(113), t119003, SITE(80933)); t119003; });
(void)({ const Value t119004 = ({ 0.0; undefined; }); set(m3_55156, NM(57), t119004, SITE(80934)); t119004; });
(void)({ const Value t119005 = m3_55156; ({ const Value t119006[] = {a2_55157}; invoke(t119005, NM(91), SITE(80935), t119006, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119007 = m3_55156; ({ const Value t119008[] = {TX(792), Value(3.0)}; invoke(t119007, NM(922), SITE(80936), t119008, uint32_t(2)); }); })});
Value d_55159 = ({ const Value t119014 = ({ const Value t119009 = S37_55155; ({ const Value t119010[] = {Value(0.4)}; invoke(t119009, NM(221), SITE(80937), t119010, uint32_t(1)); }); }); !truthy(t119014) ? t119014 : ({ const Value t119011 = S37_55155; ({ const Value t119012[] = {({ const Value t119013[] = {S37_55155}; call(G.breed_1130, undefined, t119013, uint32_t(1)); }), null, made(SHAPE(197), {Value((num(element(get(S37_55155, NM(322), SITE(80938)), 0.0)) - 1.0)), get(S37_55155, NM(108), SITE(80939))})}; invoke(t119011, NM(921), SITE(80940), t119012, uint32_t(3)); }); }); });
if (truthy(d_55159)) {
{
(void)(co_await Each{({ const Value t119015 = d_55159; ({ const Value t119016[] = {add(get(S37_55155, NM(7), SITE(80941)), Value(0.1)), get(S37_55155, NM(108), SITE(80942)), made(SHAPE(181), {Value(2.0)})}; invoke(t119015, NM(918), SITE(80943), t119016, uint32_t(3)); }); })});
(void)({ const double t119017 = 1.0; set(d_55159, NM(761), Value(t119017), SITE(80944)); t119017; });
(void)(co_await Each{({ const Value t119018 = S37_55155; ({ const Value t119019[] = {Value(3.0)}; invoke(t119018, NM(856), SITE(80945), t119019, uint32_t(1)); }); })});
(void)({ const double t119020 = 0.0; set(d_55159, NM(761), Value(t119020), SITE(80946)); t119020; });
(void)({ const Value t119021 = S37_55155; ({ const Value t119022[] = {({ const Value t119023 = Value(function(w8515, "", 0, {d_55159, S37_55155}, 0)); call(t119023, undefined, nullptr, uint32_t(0)); })}; invoke(t119021, NM(317), SITE(80947), t119022, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t119024 = m3_55156; ({ const Value t119025[] = {TX(1116), Value(2.5)}; invoke(t119024, NM(922), SITE(80948), t119025, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119026 = m3_55156; ({ const Value t119027[] = {Value(9.0)}; invoke(t119026, NM(360), SITE(80949), t119027, uint32_t(1)); }); })});
(void)({ const Value t119028 = TX(791); set(a2_55157, NM(113), t119028, SITE(80950)); t119028; });
(void)({ const Value t119029 = TX(546); set(m3_55156, NM(57), t119029, SITE(80951)); t119029; });
(void)(co_await Each{({ const Value t119030 = m3_55156; ({ const Value t119031[] = {add(get(a2_55157, NM(7), SITE(80952)), Value(0.8)), get(S37_55155, NM(108), SITE(80953))}; invoke(t119030, NM(918), SITE(80954), t119031, uint32_t(2)); }); })});
(void)({ const Value t119032 = ({ 0.0; undefined; }); set(m3_55156, NM(57), t119032, SITE(80955)); t119032; });
(void)({ const Value t119033 = TX(546); set(a2_55157, NM(57), t119033, SITE(80956)); t119033; });
(void)(co_await Each{({ const Value t119034 = a2_55157; ({ const Value t119035[] = {TX(955), Value(6.0)}; invoke(t119034, NM(922), SITE(80957), t119035, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t119036 = S37_55155; ({ const Value t119037[] = {({ const Value t119038 = m3_55156; invoke(t119038, NM(924), SITE(80958), nullptr, uint32_t(0)); }), ({ const Value t119039 = a2_55157; invoke(t119039, NM(924), SITE(80959), nullptr, uint32_t(0)); })}; invoke(t119036, NM(270), SITE(80960), t119037, uint32_t(2)); }); })});
co_return undefined;
}
Value w8514(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8514(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// prop 37422
Value w8623(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_55509 = c[0]; Value t120780 = c[1]; if (t120780.undef()) t120780 = get(self, NM(7), SITE(82256)); Value x_55510 = t120780; Value t120781 = c[2]; if (t120781.undef()) t120781 = get(self, NM(108), SITE(82257)); Value z_55511 = t120781; Value t120782 = c[3]; if (t120782.undef()) t120782 = Value(object()); Value o_55512 = t120782; 
return ({ const Value t120783 = self; ({ const Value t120784[] = {({ Obj* t120785 = object(2); t120785->put(NM(936), kind3_55509); copyInto(t120785, o_55512); Value{t120785}; }), x_55510, z_55511}; invoke(t120783, NM(448), SITE(82258), t120784, uint32_t(3)); }); });
}
// trip 37728
Value w8665(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_55637 = c[0]; 
if (truthy(({ const Value t121262 = ({ const Value t121258 = get(self, NM(1735), SITE(82713)); truthy(t121258) ? t121258 : Value(!truthy(get(self, NM(846), SITE(82714)))); }); truthy(t121262) ? t121262 : Value(!equal(({ Value t121260; t121260 = ({ const Value t121261 = get(self, NM(929), SITE(82715)); if (t121261.none()) goto L121259; get(t121261, NM(56), SITE(82716)); }); L121259: t121260; }), TX(41))); }))) {
return Value(false);
}
Value S37_55638 = ({ const Value t121264 = ({ const Value t121263[] = {self, made(SHAPE(1464), {TX(633), Value((-1.0)), Value(true)}), made(SHAPE(197), {get(get(self, NM(846), SITE(82717)), NM(7), SITE(82718)), get(get(self, NM(846), SITE(82719)), NM(108), SITE(82720))})}; construct(G.Scene_1178, t121263, uint32_t(3)); }); set(self, NM(1735), t121264, SITE(82721)); t121264; });
(void)({ const Value t121265 = kind3_55637; set(S37_55638, NM(56), t121265, SITE(82722)); t121265; });
(void)({ const Value t121266 = self; ({ const Value t121267[] = {S37_55638, ({ const Value t121268[] = {S37_55638, kind3_55637}; call(G.trip_6067, undefined, t121268, uint32_t(2)); })}; invoke(t121266, NM(336), SITE(82723), t121267, uint32_t(2)); }); });
return Value(true);
}
// n3 37827
double f8686(double a2_55689, double b_55690, Value R3_55680) { 
return (a2_55689 + ((b_55690 - a2_55689) * num(call(R3_55680, undefined, nullptr, uint32_t(0)))));
}
// function 38043
Value w8738(const Call& c) { (void)c;   const Value K_55869 = c.fn->held_()[0]; const Value a2_55867 = c.fn->held_()[1]; const Value X_55870 = c.fn->held_()[2]; const double m3_55871 = num(c.fn->held_()[3]);   
return ({ Value t121836 = ({ const Value t121828 = K_55869; ({ const Value t121829[] = {X_55870, get(a2_55867, NM(108), SITE(83246))}; invoke(t121828, NM(296), SITE(83247), t121829, uint32_t(2)); }); }); f1487(K_55869, a2_55867, t121836, ({ const Value t121830 = K_55869; ({ const Value t121831[] = {({ Value t121835 = ({ const Value t121832 = get(K_55869, NM(119), SITE(83248)); ({ const Value t121833[] = {X_55870}; invoke(t121832, NM(40), SITE(83249), t121833, uint32_t(1)); }); }); add(t121835, ({ const Value t121834 = get(a2_55867, NM(635), SITE(83250)); truthy(t121834) ? t121834 : Value(0.0); })); }), get(a2_55867, NM(108), SITE(83251))}; invoke(t121830, NM(297), SITE(83252), t121831, uint32_t(2)); }); }), m3_55871); });
}
// soft 40109
Value w8891(const Call& c) { (void)c;     Value v_56795 = c[0]; 
(void)(v_56795 = (less(v_56795, Value(0.0), 0) ? Value(0.0) : (less(v_56795, Value(1.0), 1) ? Value(1.0) : v_56795)));
return Value(({ double t123719 = ({ Value t123718 = v_56795; (num(t123718) * num(v_56795)); }); (t123719 * (3.0 - (2.0 * num(v_56795)))); }));
}
// function 41311
Value w8902(const Call& c) { (void)c;     Value l_56837 = c[0]; 
return ({ const Value t123802 = l_56837; ({ const Value t123803[] = {Value(function(w8903, "", 1, {}, 2))}; invoke(t123802, NM(16), SITE(84639), t123803, uint32_t(1)); }); });
}
// without 41610
Value w8937(const Call& c) { Globals& G = *now_; (void)c;     Value t_57028 = c[0]; Value S37_57029 = c[1]; 
return (truthy(S37_57029) ? ({ const Value t124154 = ({ const Value t124153[] = {t_57028}; call(G.split_1277, undefined, t124153, uint32_t(1)); }); ({ const Value t124155[] = {Value(function(w8938, "", 2, {S37_57029}, 2))}; invoke(t124154, NM(52), SITE(84800), t124155, uint32_t(1)); }); }) : t_57028);
}
// function 41711
Value w8940(const Call& c) { (void)c;     Value q2_57033 = c[0]; 
return ({ const Value t124167 = q2_57033; ({ const Value t124168[] = {TX(1387)}; invoke(t124167, NM(20), SITE(84807), t124168, uint32_t(1)); }); });
}
// make3 44306
Value w8949(const Call& c) { (void)c;     Value s2_57070 = c[0]; Value ax2_57071 = c[1]; Value voids_57072 = c[2]; 
if (!truthy(s2_57070)) {
return null;
}
Value p_57073 = construct(global(NM(369), SITE(84845)), nullptr, uint32_t(0));
for (Walk t124253((truthy(({ const Value t124254 = global(NM(154), SITE(84846)); ({ const Value t124255[] = {s2_57070}; invoke(t124254, NM(1467), SITE(84847), t124255, uint32_t(1)); }); })) ? s2_57070 : listed({s2_57070}))); t124253.next();) { Value q2_57074 = t124253.now();
(void)f1570(p_57073, q2_57074, ax2_57071, voids_57072);
}
return p_57073;
}
// at14 44806
Value f9016(double f3_57248, double o_57249, double r_57250, Value t_57233, Value e_57228, double ux_57231, double uy_57232) { 
return f9014(listed({Value((num(add(element(e_57228, 0.0), Value((ux_57231 * f3_57248)))) - (uy_57232 * o_57249))), add(add(element(e_57228, 1.0), Value((uy_57232 * f3_57248))), Value((ux_57231 * o_57249))), Value(r_57250)}));
}
// TAU 46154
Value w9038(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.TAU28_1488);
}
// drainer 46170
Value w9054(const Call& c) { Globals& G = *now_; (void)c;      
return G.drainer_1554;
}
// function 47252
Value w9244(const Call& c) { Globals& G = *now_; (void)c;   const double ca_58191 = num(c.fn->held_()[0]); const double sa_58192 = num(c.fn->held_()[1]); const Value s0_58193 = c.fn->held_()[2]; const Value s1_58194 = c.fn->held_()[3]; const Value ph_58188 = c.fn->held_()[4];  Value U2_58195 = c[0]; Value Z6_58196 = c[1]; Value lod_58197 = c[2]; 
double x_58198 = ({ double t126131 = (num(U2_58195) * ca_58191); (t126131 + (num(Z6_58196) * sa_58192)); }); double y_58199 = ({ double t126132 = ((-num(U2_58195)) * sa_58192); (t126132 + (num(Z6_58196) * ca_58191)); }); Value m3_58200 = ({ const Value t126133[] = {add(Value((x_58198 * 0.07)), s0_58193), ({ Value t126134 = add(Value((y_58199 * 0.16)), s1_58194); add(t126134, Value((num(ph_58188) * 0.004))); })}; call(G.fb_1378, undefined, t126133, uint32_t(2)); }); Value n3_58201 = ({ const Value t126135[] = {add(Value((x_58198 * 0.22)), s1_58194), Value(((y_58199 * 0.55) + (0.2 * num(m3_58200))))}; call(G.fb_1378, undefined, t126135, uint32_t(2)); }); Value f3_58202 = ({ const Value t126136[] = {Value((x_58198 * 0.8)), add(Value((y_58199 * 2.2)), s0_58193)}; call(G.fb_1378, undefined, t126136, uint32_t(2)); });
(void)(G.A_1380 = ({ const Value t126137[] = {Value(({ double t126138 = (0.8 + (0.38 * num(m3_58200))); (t126138 + ((0.22 * num(n3_58201)) * num(lod_58197))); }))}; call(G.clamp4_222, undefined, t126137, uint32_t(1)); }));
(void)(G.H2_1381 = Value(0.0));
(void)(G.O_1382 = ({ const Value t126139[] = {Value(({ double t126141 = ({ double t126140 = (0.4 + (0.6 * num(m3_58200))); (t126140 + ((0.42 * num(n3_58201)) * num(lod_58197))); }); (t126141 + ((0.12 * num(f3_58202)) * num(lod_58197))); }))}; call(G.clamp4_222, undefined, t126139, uint32_t(1)); }));
return undefined;
}
// winter 49053
Value w9328(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t127627 = c[0]; if (t127627.undef()) t127627 = get(self, NM(122), SITE(86825)); Value t_58691 = t127627; 
double d_58692 = Jmod(num(({ Value t127628 = get(get(self, NM(119), SITE(86826)), NM(351), SITE(86827)); add(t127628, Value((num(t_58691) / 24.0))); })), 365.0);
return Value((truthy(({ const Value t127633 = ({ const Value t127632 = ({ const Value t127631 = ({ const Value t127630 = get(get(self, NM(78), SITE(86828)), NM(2913), SITE(86829)); !t127630.none() ? t127630 : ({ Value t127629 = G.WINTER_1455; element(t127629, get(get(self, NM(78), SITE(86830)), NM(49), SITE(86831))); }); }); !truthy(t127631) ? t127631 : Value(((d_58692 > 288.0) || (d_58692 < 105.0))); }); truthy(t127632) ? t127632 : Value(equal(get(self, NM(939), SITE(86832)), TX(6949))); }); truthy(t127633) ? t127633 : Value(equal(get(self, NM(939), SITE(86833)), TX(6940))); })) ? 1.0 : 0.0));
}
// when 49163
Value w9340(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58715 = c[0]; 
return Value(({ Value t127704 = ({ const Value t127703[] = {get(q2_58715, NM(121), SITE(86890)), Value(0.45), Value(0.8)}; call(G.ease_225, undefined, t127703, uint32_t(3)); }); (num(t127704) * (1.0 - num(get(q2_58715, NM(243), SITE(86891))))); }));
}
// put6 49565
Value f9379(Value X_58917, Value f3_58918, Value a2_58919, Value c2_58895, Value x_58893, Value m3_58894, Value at14_58901) { if (missing(a2_58919)) a2_58919 = Value(1.0); 
if (less(a2_58919, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t128344 = c2_58895; invoke(t128344, NM(31), SITE(87400), nullptr, uint32_t(0)); });
(void)({ const Value t128345 = a2_58919; set(c2_58895, NM(45), t128345, SITE(87401)); t128345; });
(void)({ const Value t128346 = c2_58895; ({ const Value t128347[] = {add(x_58893, Value((num(X_58917) * num(m3_58894)))), ({ const Value t128348[] = {X_58917}; call(at14_58901, undefined, t128348, uint32_t(1)); })}; invoke(t128346, NM(180), SITE(87402), t128347, uint32_t(2)); }); });
(void)({ const Value t128349 = c2_58895; ({ const Value t128350[] = {m3_58894, Value((-num(m3_58894)))}; invoke(t128349, NM(155), SITE(87403), t128350, uint32_t(2)); }); });
(void)({ const double t128351 = (0.9 / num(m3_58894)); set(c2_58895, NM(162), Value(t128351), SITE(87404)); t128351; });
(void)call(f3_58918, undefined, nullptr, uint32_t(0));
(void)({ const Value t128352 = c2_58895; invoke(t128352, NM(38), SITE(87405), nullptr, uint32_t(0)); });
return undefined;
}
// beat 49912
Value w9400(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_59006 = c[0]; Value t128836 = c[1]; if (t128836.undef()) t128836 = Value(0.0); Value id_59007 = t128836; 
Value r_59008 = get(here3_59006, NM(103), SITE(87758));
(void)({ const Value t128838 = self; Value t128837 = get(t128838, NM(1756), SITE(87759)); if (t128837.none()) { t128837 = Value(0.0); set(t128838, NM(1756), t128837, SITE(87760)); } t128837; });
return ({ double t128842 = ({ Value t128840 = get(self, NM(1756), SITE(87761)); (num(t128840) * (0.9 + (0.2 * num(({ const Value t128839[] = {id_59007, Value(72.0)}; call(G.hash_226, undefined, t128839, uint32_t(2)); }))))); }); add(Value(t128842), ({ const Value t128841[] = {id_59007, Value(73.0)}; call(G.hash_226, undefined, t128841, uint32_t(2)); })); });
}
// heavyOf 50186
Value w9425(const Call& c) { Globals& G = *now_; (void)c;     Value o_59176 = c[0]; 
return (({ Value t129217 = get(o_59176, NM(450), SITE(88062)); equal(t129217, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t129209[] = {Value(({ double t129216 = ({ double t129215 = ({ double t129214 = ({ double t129212 = (1.05 * num(({ const Value t129210[] = {Value(({ Value t129211 = get(o_59176, NM(103), SITE(88055)); (num(t129211) * (1.0 - num(get(o_59176, NM(889), SITE(88056))))); })), Value(0.2), Value(1.0)}; call(G.ease_225, undefined, t129210, uint32_t(3)); }))); (t129212 + (0.3 * num(get(o_59176, NM(450), SITE(88057))))); }); (t129214 + ({ double t129213 = (0.42 * num(get(o_59176, NM(1164), SITE(88058)))); (t129213 * (1.0 - num(get(o_59176, NM(1345), SITE(88059))))); })); }); (t129215 + (0.5 * num(get(o_59176, NM(1255), SITE(88060))))); }); (t129216 + (0.4 * num(get(o_59176, NM(1345), SITE(88061))))); }))}; call(G.clamp4_222, undefined, t129209, uint32_t(1)); }));
}
// function 51129
Value w9498(const Call& c) { (void)c;   const Value x_60059 = c.fn->held_()[0];  Value p_60060 = c[0]; Value i_60061 = c[1]; 
return (truthy(i_60061) ? ({ const Value t130738 = x_60059; ({ const Value t130739[] = {element(p_60060, 0.0), element(p_60060, 1.0)}; invoke(t130738, NM(165), SITE(89373), t130739, uint32_t(2)); }); }) : ({ const Value t130740 = x_60059; ({ const Value t130741[] = {element(p_60060, 0.0), element(p_60060, 1.0)}; invoke(t130740, NM(166), SITE(89374), t130741, uint32_t(2)); }); }));
}
// hubclock 51742
Value w9566(const Call& c) { Globals& G = *now_; (void)c;     Value p_60331 = c[0]; Value d_60332 = c[1]; Value t131499 = c[2]; if (t131499.undef()) t131499 = Value(object()); Value s2_60333 = t131499; 
(void)({ const Value t131500 = p_60331; ({ const Value t131501[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t131502 = p_60331; ({ const Value t131503[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(7082)}), listed({Value(0.5), TX(1697)}), listed({Value(1.0), TX(1685)})}; invoke(t131502, NM(236), SITE(89801), t131503, uint32_t(7)); }); })}; invoke(t131500, NM(112), SITE(89802), t131501, uint32_t(4)); }); });
(void)({ const Value t131504 = p_60331; ({ const Value t131505[] = {Value(0.0), Value(0.0), Value(0.14), TX(2445)}; invoke(t131504, NM(112), SITE(89803), t131505, uint32_t(4)); }); });
double h4_60334 = ({ double t131508 = Jmod(num(({ const Value t131506 = d_60332; invoke(t131506, NM(1267), SITE(89804), nullptr, uint32_t(0)); })), 12.0); (t131508 + (num(({ const Value t131507 = d_60332; invoke(t131507, NM(1268), SITE(89805), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_60335 = ({ const Value t131509 = d_60332; invoke(t131509, NM(1268), SITE(89806), nullptr, uint32_t(0)); });
{ double n3_60341 = 0.0;
for (; (n3_60341 < 12.0); (n3_60341 = (n3_60341 + 1.0))) {
(void)({ const Value t131511 = p_60331; ({ const Value t131512[] = {listed({listed({Value((std::sin((({ double t131513 = n3_60341; (t131513 * G.TAU28_1488); }) / 12.0)) * 0.115)), Value((std::cos((({ double t131514 = n3_60341; (t131514 * G.TAU28_1488); }) / 12.0)) * 0.115))}), listed({Value((std::sin((({ double t131515 = n3_60341; (t131515 * G.TAU28_1488); }) / 12.0)) * 0.13)), Value((std::cos((({ double t131516 = n3_60341; (t131516 * G.TAU28_1488); }) / 12.0)) * 0.13))})}), G.INK3_1492, Value(0.008)}; invoke(t131511, NM(183), SITE(89807), t131512, uint32_t(3)); }); });
} }
(void)f9567((h4_60334 / 12.0), 0.07, 0.014, undefined, p_60331);
(void)f9567((num(m3_60335) / 60.0), 0.105, 0.01, undefined, p_60331);
(void)({ double t131517 = (num(get(s2_60333, NM(1791), SITE(89808))) / 60.0); f9567(t131517, 0.11, 0.005, G.RED6_1503, p_60331); });
return undefined;
}
// function 52718
Value w9658(const Call& c) { (void)c;   Box* seed2_60578 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(seed2_60578->v = Value(({ Value t132081 = seed2_60578->v; double(i32(num(t132081)) ^ i32(double(int32_t(u32(num(seed2_60578->v)) << (u32(13.0) & 31))))); })));
(void)(seed2_60578->v = Value(({ Value t132082 = seed2_60578->v; double(i32(num(t132082)) ^ i32(double(u32(num(seed2_60578->v)) >> (u32(17.0) & 31)))); })));
(void)(seed2_60578->v = Value(({ Value t132083 = seed2_60578->v; double(i32(num(t132083)) ^ i32(double(int32_t(u32(num(seed2_60578->v)) << (u32(5.0) & 31))))); })));
return Value((double(u32(num(seed2_60578->v)) >> (u32(0.0) & 31)) / 4294967296.0));
}
// mixc_ 52936
Value w9682(const Call& c) { (void)c;     Value K_60772 = c[0]; Value q2_60773 = c[1]; Value t_60774 = c[2]; 
return ({ const Value t132429 = K_60772; ({ const Value t132430[] = {({ const Value t132431 = K_60772; ({ const Value t132432[] = {({ const Value t132433 = get(K_60772, NM(171), SITE(90423)); ({ const Value t132434[] = {q2_60773}; invoke(t132433, NM(267), SITE(90424), t132434, uint32_t(1)); }); }), Value(0.3)}; invoke(t132431, NM(281), SITE(90425), t132432, uint32_t(2)); }); }), get(get(K_60772, NM(171), SITE(90426)), NM(48), SITE(90427)), t_60774}; invoke(t132429, NM(234), SITE(90428), t132430, uint32_t(3)); }); });
}
// function 54821
Value w9783(const Call& c) { (void)c;   const Value l_61294 = c.fn->held_()[0];  Value a2_61295 = c[0]; Value p_61296 = c[1]; Value i_61297 = c[2]; 
Value q2_61298 = element(l_61294, ({ Value t133422 = add(i_61297, Value(1.0)); Jmod(num(t133422), num(lengthOf(l_61294, SITE(91033)))); }));
return Value(({ Value t133425 = add(a2_61295, Value(({ Value t133423 = element(p_61296, 0.0); (num(t133423) * num(element(q2_61298, 1.0))); }))); (num(t133425) - ({ Value t133424 = element(q2_61298, 0.0); (num(t133424) * num(element(p_61296, 1.0))); })); }));
}
// function 60210
Value w9896(const Call& c) { (void)c;     Value a2_62064 = c[0]; 
return listed({listed({a2_62064, Value((-2.9))}), listed({add(a2_62064, Value(0.04)), Value((-1.75))})});
}
// function 61414
Value w10035(const Call& c) { (void)c;     Value a2_62647 = c[0]; 
return listed({listed({a2_62647, Value(0.0)}), listed({a2_62647, Value(1.05)})});
}
// dwarf 61912
Value w10079(const Call& c) { (void)c;     Value set7_62822 = c[0]; Value h4_62823 = c[1]; Value S37_62824 = c[2]; 
return get(S37_62824, NM(888), SITE(93231));
}
// paloverde 62263
Value w10128(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137471[] = {Value(5.0), G.paloverde_1904}; call(G.set3_1897, undefined, t137471, uint32_t(2)); });
}
// function 63039
Value w10163(const Call& c) { Globals& G = *now_; (void)c;   const Value i_63269 = c.fn->held_()[0]; const Value K_63268 = c.fn->held_()[1]; const Value P14_63272 = c.fn->held_()[2]; const Value T4_63270 = c.fn->held_()[3]; const Value L3_63275 = c.fn->held_()[4];   
double f3_63296 = (1.0 + (0.3 * num(({ const Value t138338[] = {Value(3.0), get(i_63269, NM(106), SITE(93959)), Value((num(get(K_63268, NM(123), SITE(93960))) * 6.0))}; call(G.noise_227, undefined, t138338, uint32_t(3)); }))));
(void)({ const Value t138339[] = {K_63268, ({ const Value t138340 = P14_63272; ({ const Value t138341[] = {Value((-7.0))}; invoke(t138340, NM(83), SITE(93961), t138341, uint32_t(1)); }); }), ({ const Value t138342 = P14_63272; ({ const Value t138343[] = {Value(0.6)}; invoke(t138342, NM(241), SITE(93962), t138343, uint32_t(1)); }); }), Value(((6.0 * num(get(T4_63270, NM(235), SITE(93963)))) * f3_63296)), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.5 * num(get(L3_63275, NM(203), SITE(93964)))))}; call(G.glow_1893, undefined, t138339, uint32_t(6)); });
(void)({ const Value t138344 = P14_63272; ({ const Value t138345[] = {listed({listed({Value((-7.5)), Value(0.0)}), listed({Value((-7.3)), Value((0.7 * f3_63296))}), listed({Value((-7.0)), Value((1.1 * f3_63296))}), listed({Value((-6.8)), Value((0.6 * f3_63296))}), listed({Value((-6.5)), Value(0.0)})}), ({ const Value t138346 = K_63268; ({ const Value t138347[] = {listed({Value(255.0), Value(178.0), Value(84.0)}), Value(0.9)}; invoke(t138346, NM(233), SITE(93965), t138347, uint32_t(2)); }); }), Value(false)}; invoke(t138344, NM(245), SITE(93966), t138345, uint32_t(3)); }); });
(void)({ const Value t138348[] = {K_63268, i_63269, Value((-9.0)), Value((num(get(i_63269, NM(108), SITE(93967))) - 1.0)), Value((31.0 + Jmod(num(get(i_63269, NM(106), SITE(93968))), 60.0))), made(SHAPE(1290), {TX(866), TX(1976)})}; call(G.people2_1926, undefined, t138348, uint32_t(6)); });
(void)({ const Value t138349[] = {K_63268, i_63269, Value((-5.0)), Value((num(get(i_63269, NM(108), SITE(93969))) - 1.0)), Value((32.0 + Jmod(num(get(i_63269, NM(106), SITE(93970))), 60.0))), made(SHAPE(1244), {TX(866), TX(1976), Value((-1.0))})}; call(G.people2_1926, undefined, t138349, uint32_t(6)); });
return undefined;
}
// bighorns 63336
Value w10201(const Call& c) { (void)c;     Value K_63496 = c[0]; Value q2_63497 = c[1]; Value T4_63498 = c[2]; 
(void)({ const Value t139058 = K_63496; ({ const Value t139059[] = {q2_63497, TX(7470), made(SHAPE(1233), {Value(double(i32((2.0 + (num(({ const Value t139060 = T4_63498; ({ const Value t139061[] = {Value(1.0)}; invoke(t139060, NM(126), SITE(94481), t139061, uint32_t(1)); }); })) * 4.0))) | i32(0.0))), Value(10.0), listed({listed({TX(7471), TX(7472)}), listed({TX(7473), TX(7447)})})})}; invoke(t139058, NM(1447), SITE(94482), t139059, uint32_t(3)); }); });
return undefined;
}
// tradepost 66086
Value w10427(const Call& c) { Globals& G = *now_; (void)c;     Value K_64510 = c[0]; Value i_64511 = c[1]; Value T4_64512 = c[2]; 
Value P14_64513 = ({ const Value t141133[] = {K_64510, T4_64512}; call(G.kit3_2042, undefined, t141133, uint32_t(2)); }); Value Q2_64514 = ({ const Value t141134[] = {K_64510, get(T4_64512, NM(83), SITE(95695)), get(T4_64512, NM(8), SITE(95696)), get(T4_64512, NM(235), SITE(95697)), get(T4_64512, NM(48), SITE(95698))}; call(G.pen4_1892, undefined, t141134, uint32_t(5)); }); Value log_64515 = listed({Value(138.0), Value(98.0), Value(70.0)});
(void)({ const Value t141135 = P14_64513; ({ const Value t141136[] = {Value((-12.0)), Value(0.0), Value(24.0), Value(4.0), log_64515}; invoke(t141135, NM(82), SITE(95699), t141136, uint32_t(5)); }); });
(void)({ const Value t141137 = P14_64513; ({ const Value t141138[] = {({ const Value t141139 = global(NM(154), SITE(95700)); ({ const Value t141140[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w10428, "", 2, {}, 2))}; invoke(t141139, NM(100), SITE(95701), t141140, uint32_t(2)); }); }), listed({Value(104.0), Value(72.0), Value(52.0)}), Value(0.8)}; invoke(t141137, NM(246), SITE(95702), t141138, uint32_t(3)); }); });
(void)({ const Value t141141 = P14_64513; ({ const Value t141142[] = {Value((-12.6)), Value(4.0), Value(25.2), Value(1.7), listed({Value(186.0), Value(82.0), Value(58.0)})}; invoke(t141141, NM(82), SITE(95703), t141142, uint32_t(5)); }); });
(void)({ const Value t141143 = P14_64513; ({ const Value t141144[] = {({ Value t141145 = listed({TX(7751), TX(7752), TX(7753)}); element(t141145, Jmod(num(get(i_64511, NM(106), SITE(95704))), 3.0)); }), Value(0.0), Value(4.35), Value(1.2), listed({Value(246.0), Value(236.0), Value(208.0)})}; invoke(t141143, NM(37), SITE(95705), t141144, uint32_t(5)); }); });
(void)({ const Value t141146 = P14_64513; ({ const Value t141147[] = {Value((-9.8)), Value(1.1), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(2.8), Value(1.8), get(i_64511, NM(106), SITE(95706)), made(SHAPE(427), {Value(1.0)})}; invoke(t141146, NM(254), SITE(95707), t141147, uint32_t(10)); }); });
(void)({ const Value t141148 = P14_64513; ({ const Value t141149[] = {Value(4.0), Value(1.1), Value(2.0), Value(1.0), Value(3.8), Value(0.0), Value(2.6), Value(1.8), add(get(i_64511, NM(106), SITE(95708)), Value(1.0)), made(SHAPE(427), {Value(1.0)})}; invoke(t141148, NM(254), SITE(95709), t141149, uint32_t(10)); }); });
(void)({ const Value t141150 = P14_64513; ({ const Value t141151[] = {Value((-0.7)), Value(0.0), Value(1.6), Value(2.5), listed({Value(70.0), Value(110.0), Value(116.0)})}; invoke(t141150, NM(82), SITE(95710), t141151, uint32_t(5)); }); });
(void)({ const Value t141152 = P14_64513; ({ const Value t141153[] = {listed({listed({Value((-13.0)), Value(3.0)}), listed({Value((-13.0)), Value(3.4)}), listed({Value(13.0), Value(3.4)}), listed({Value(13.0), Value(3.0)})}), listed({Value(160.0), Value(132.0), Value(100.0)})}; invoke(t141152, NM(245), SITE(95711), t141153, uint32_t(2)); }); });
(void)({ const Value t141154 = P14_64513; ({ const Value t141155[] = {({ const Value t141156 = listed({Value((-12.6)), Value((-4.4)), Value(4.4), Value(12.6)}); ({ const Value t141157[] = {Value(function(w10429, "", 1, {}, 2))}; invoke(t141156, NM(16), SITE(95712), t141157, uint32_t(1)); }); }), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(Jmax(1.3, (0.24 * num(get(P14_64513, NM(235), SITE(95713))))))}; invoke(t141154, NM(246), SITE(95714), t141155, uint32_t(3)); }); });
(void)({ const Value t141158 = P14_64513; ({ const Value t141159[] = {listed({listed({listed({Value((-12.6)), Value(1.0)}), listed({Value((-2.0)), Value(1.0)})})}), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(1.4)}; invoke(t141158, NM(246), SITE(95715), t141159, uint32_t(3)); }); });
if (less(get(get(K_64510, NM(120), SITE(95716)), NM(103), SITE(95717)), Value(0.2), 0)) {
{ double e_64519 = 0.0;
for (; (e_64519 < 4.0); (e_64519 = (e_64519 + 1.0))) {
{
double a2_64520 = ((-11.6) + (e_64519 * 2.5));
(void)({ const Value t141161 = P14_64513; ({ const Value t141162[] = {Value(a2_64520), Value(0.3), Value(1.8), Value(0.9), ({ Value t141163 = listed({listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(70.0), Value(74.0), Value(90.0)}), listed({Value(206.0), Value(150.0), Value(74.0)})}); element(t141163, e_64519); })}; invoke(t141161, NM(82), SITE(95718), t141162, uint32_t(5)); }); });
(void)({ const Value t141164 = P14_64513; ({ const Value t141165[] = {Value(a2_64520), Value(0.65), Value(1.8), Value(0.2), ({ Value t141166 = listed({listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(176.0), Value(58.0), Value(48.0)}), listed({Value(206.0), Value(150.0), Value(74.0)}), listed({Value(70.0), Value(74.0), Value(90.0)})}); element(t141166, e_64519); }), Value(false)}; invoke(t141164, NM(82), SITE(95719), t141165, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t141167 = P14_64513; ({ const Value t141168[] = {listed({listed({listed({Value(18.0), Value(0.0)}), listed({Value(18.0), Value(9.0)})})}), get(P14_64513, NM(239), SITE(95720)), Value(1.8)}; invoke(t141167, NM(246), SITE(95721), t141168, uint32_t(3)); }); });
(void)({ const Value t141169 = P14_64513; ({ const Value t141170[] = {listed({listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value(9.4)}), listed({Value(20.0), Value(9.4)}), listed({Value(22.0), Value(7.9)}), listed({Value(20.0), Value(6.4)})}), listed({Value(58.0), Value(116.0), Value(122.0)})}; invoke(t141169, NM(245), SITE(95722), t141170, uint32_t(2)); }); });
(void)({ const Value t141171[] = {K_64510, Q2_64514, TX(7754), Value(18.0), Value(7.4), Value(1.2), get(G.NEON2_1889, NM(896), SITE(95723)), ({ const Value t141172[] = {K_64510, get(i_64511, NM(106), SITE(95724))}; call(G.flick_1896, undefined, t141172, uint32_t(2)); })}; call(G.neonText_1895, undefined, t141171, uint32_t(8)); });
(void)({ const Value t141173 = P14_64513; ({ const Value t141174[] = {listed({listed({Value((-19.0)), Value(0.0)}), listed({Value((-17.4)), Value(5.6)}), listed({Value((-15.8)), Value(0.0)})}), listed({Value(226.0), Value(208.0), Value(176.0)})}; invoke(t141173, NM(245), SITE(95725), t141174, uint32_t(2)); }); });
(void)({ const Value t141175 = P14_64513; ({ const Value t141176[] = {listed({listed({listed({Value((-17.9)), Value(5.0)}), listed({Value((-17.0)), Value(6.6)})}), listed({listed({Value((-16.9)), Value(5.0)}), listed({Value((-17.8)), Value(6.6)})})}), listed({Value(118.0), Value(84.0), Value(60.0)}), Value(1.0)}; invoke(t141175, NM(246), SITE(95726), t141176, uint32_t(3)); }); });
(void)({ const Value t141177[] = {K_64510, i_64511, Value((num(get(i_64511, NM(108), SITE(95727))) - 1.0)), listed({listed({Value((-22.0)), TX(2058), element(G.PAINT_2052, 4.0)}), listed({Value(9.0), TX(312), TX(7755), Value(1.0), Value(7.0)})})}; call(G.cars2_2049, undefined, t141177, uint32_t(4)); });
(void)({ const Value t141178[] = {K_64510, i_64511, Value((num(get(i_64511, NM(108), SITE(95728))) - 1.4)), listed({listed({Value(2.4), made(SHAPE(1301), {Value(2.0), TX(7407), Value((-1.0))})}), listed({Value((-7.0)), made(SHAPE(187), {Value(1.0), TX(623)})})})}; call(G.people3_2048, undefined, t141178, uint32_t(4)); });
return undefined;
}
// function 66963
Value w10501(const Call& c) { (void)c;     Value e_65019 = c[0]; 
return listed({listed({Value((1.0 + (num(e_65019) * 0.8))), Value(4.1)}), listed({Value((1.2 + (num(e_65019) * 0.8))), Value(2.4)})});
}
// cairns 67491
Value w10573(const Call& c) { Globals& G = *now_; (void)c;     Value K_65386 = c[0]; Value q2_65387 = c[1]; Value T4_65388 = c[2]; 
Value P14_65389 = f126(K_65386, T4_65388, undefined);
for (Walk t143553(listed({listed({Value((-1.6)), Value(5.0)}), listed({Value(0.0), Value(7.0)}), listed({Value(1.5), Value(4.0)})})); t143553.next();) { const Value t143554 = listOf(t143553.now()); Value a2_65390 = element(t143554, 0.0); Value n3_65391 = element(t143554, 1.0);
{ double e_65392 = 0.0;
for (; less(Value(e_65392), n3_65391, 0); (e_65392 = (e_65392 + 1.0))) {
(void)({ const Value t143556 = P14_65389; ({ const Value t143557[] = {add(a2_65390, Value((0.06 * std::sin(num(add(Value((e_65392 * 3.0)), a2_65390)))))), Value((0.1 + (e_65392 * 0.17))), Value((0.3 - (e_65392 * 0.033))), Value(0.1), (truthy(double(i32(e_65392) & i32(1.0))) ? listed({Value(178.0), Value(142.0), Value(122.0)}) : listed({Value(204.0), Value(170.0), Value(148.0)}))}; invoke(t143556, NM(248), SITE(97239), t143557, uint32_t(5)); }); });
} }
}
if (truthy(({ const Value t143561 = ({ const Value t143558[] = {K_65386}; call(G.out5_2065, undefined, t143558, uint32_t(1)); }); !truthy(t143561) ? t143561 : Value(less(({ const Value t143559 = T4_65388; ({ const Value t143560[] = {Value(2.0)}; invoke(t143559, NM(126), SITE(97240), t143560, uint32_t(1)); }); }), Value(0.7), 0)); }))) {
(void)({ const Value t143562[] = {K_65386, q2_65387, Value(2.6), made(SHAPE(1641), {TX(625), Value((-1.0)), Value(2.0)})}; call(G.one4_2068, undefined, t143562, uint32_t(4)); });
}
return undefined;
}
// parachutes 68060
Value w10636(const Call& c) { Globals& G = *now_; (void)c;     Value K_65725 = c[0]; Value q2_65726 = c[1]; Value T4_65727 = c[2]; 
Value P14_65728 = f126(K_65725, T4_65727, undefined);
{ double e_65729 = 0.0;
for (; (e_65729 < 5.0); (e_65729 = (e_65729 + 1.0))) {
{
const Value t144395 = listOf(({ Value t144394 = get(K_65725, NM(123), SITE(97741)); f59(t144394, Value(0.018), Value(e_65729), Value(43.0)); })); Value u_65730 = element(t144395, 0.0); Value r_65731 = element(t144395, 1.0); double al_65732 = ({ Value t144398 = ({ const Value t144396[] = {u_65730, Value(0.0), Value(0.05)}; call(G.ease_225, undefined, t144396, uint32_t(3)); }); (num(t144398) * (1.0 - num(({ const Value t144397[] = {u_65730, Value(0.92), Value(1.0)}; call(G.ease_225, undefined, t144397, uint32_t(3)); })))); }); double a2_65733 = ({ double t144402 = ({ double t144400 = ((-44.0) + (82.0 * num(({ const Value t144399[] = {Value(1.0)}; call(r_65731, undefined, t144399, uint32_t(1)); })))); (t144400 + (14.0 * num(u_65730))); }); (t144402 + (2.0 * std::sin(({ double t144401 = (num(get(K_65725, NM(123), SITE(97742))) * 0.4); (t144401 + e_65729); })))); }); double b_65734 = (78.0 * (1.0 - num(u_65730)));
if ((al_65732 < 0.02)) {
continue;
}
(void)({ const Value t144403 = get(K_65725, NM(128), SITE(97743)); const Value t144405 = get(t144403, NM(45), SITE(97744)); const double t144406 = (num(t144405) * al_65732); set(t144403, NM(45), Value(t144406), SITE(97745)); t144406; });
(void)({ const Value t144407 = P14_65728; ({ const Value t144408[] = {listed({listed({Value((a2_65733 - 3.4)), Value((b_65734 + 5.0))}), listed({Value((a2_65733 - 2.6)), Value((b_65734 + 6.8))}), listed({Value(a2_65733), Value((b_65734 + 7.6))}), listed({Value((a2_65733 + 2.6)), Value((b_65734 + 6.8))}), listed({Value((a2_65733 + 3.4)), Value((b_65734 + 5.0))}), listed({Value((a2_65733 + 1.6)), Value((b_65734 + 5.5))}), listed({Value(a2_65733), Value((b_65734 + 5.1))}), listed({Value((a2_65733 - 1.6)), Value((b_65734 + 5.5))})}), listed({Value(150.0), Value(158.0), Value(128.0)})}; invoke(t144407, NM(245), SITE(97746), t144408, uint32_t(2)); }); });
(void)({ const Value t144409 = P14_65728; ({ const Value t144410[] = {listed({listed({listed({Value((a2_65733 - 3.4)), Value((b_65734 + 5.0))}), listed({Value(a2_65733), Value((b_65734 + 1.5))})}), listed({listed({Value((a2_65733 + 3.4)), Value((b_65734 + 5.0))}), listed({Value(a2_65733), Value((b_65734 + 1.5))})}), listed({listed({Value(a2_65733), Value((b_65734 + 5.1))}), listed({Value(a2_65733), Value((b_65734 + 1.5))})})}), get(P14_65728, NM(239), SITE(97747)), Value(0.6)}; invoke(t144409, NM(246), SITE(97748), t144410, uint32_t(3)); }); });
(void)({ const Value t144411 = P14_65728; ({ const Value t144412[] = {listed({listed({listed({Value(a2_65733), Value(b_65734)}), listed({Value(a2_65733), Value((b_65734 + 1.5))})})}), listed({Value(80.0), Value(84.0), Value(66.0)}), Value(Jmax(1.6, (0.4 * num(get(T4_65727, NM(235), SITE(97749))))))}; invoke(t144411, NM(246), SITE(97750), t144412, uint32_t(3)); }); });
(void)({ const Value t144413 = get(K_65725, NM(128), SITE(97751)); const Value t144415 = get(t144413, NM(45), SITE(97752)); const double t144416 = (num(t144415) / al_65732); set(t144413, NM(45), Value(t144416), SITE(97753)); t144416; });
}
} }
return undefined;
}
// function 68211
Value w10652(const Call& c) { (void)c;   const Value K_65820 = c.fn->held_()[0]; const Value q2_65821 = c.fn->held_()[1];  Value X12_65829 = c[0]; 
return ({ const Value t144647 = get(K_65820, NM(78), SITE(97897)); ({ const Value t144648[] = {X12_65829, get(q2_65821, NM(108), SITE(97898))}; invoke(t144647, NM(53), SITE(97899), t144648, uint32_t(2)); }); });
}
// r 68353
Value w10669(const Call& c) { (void)c;   const Value d_65928 = c.fn->held_()[0];   
return Value((less(d_65928, Value(0.0), 1) ? 0.0 : 0.9));
}
// function 69213
Value w10739(const Call& c) { (void)c;     Value R3_66401 = c[0]; 
return Value((truthy(({ const Value t146219 = get(R3_66401, NM(577), SITE(98878)); truthy(t146219) ? t146219 : get(R3_66401, NM(3010), SITE(98879)); })) ? 1.0 : 0.0));
}
// kopje 70929
Value w10950(const Call& c) { Globals& G = *now_; (void)c;     Value K_67338 = c[0]; Value i_67339 = c[1]; Value T4_67340 = c[2]; 
if (!truthy(({ const Value t148071[] = {K_67338, i_67339, Value((-40.0)), Value(40.0)}; call(G.wide2_2182, undefined, t148071, uint32_t(4)); }))) {
return undefined;
}
Value P14_67341 = ({ const Value t148072[] = {K_67338, i_67339, T4_67340}; call(G.at5_2181, undefined, t148072, uint32_t(3)); }); double k_67342 = (1.0 + (0.8 * num(({ const Value t148073 = T4_67340; ({ const Value t148074[] = {Value(1.0)}; invoke(t148073, NM(126), SITE(99894), t148074, uint32_t(1)); }); })))); Value l_67343 = Value(array());
{ double e_67345 = 0.0;
for (; (e_67345 < 13.0); (e_67345 = (e_67345 + 1.0))) {
{
double u_67346 = ((num(({ const Value t148076 = T4_67340; ({ const Value t148077[] = {Value((10.0 + e_67345))}; invoke(t148076, NM(126), SITE(99895), t148077, uint32_t(1)); }); })) * 2.0) - 1.0); double y_67347 = (((1.0 - std::fabs(u_67346)) * 13.0) * num(({ const Value t148078 = T4_67340; ({ const Value t148079[] = {Value((30.0 + e_67345))}; invoke(t148078, NM(126), SITE(99896), t148079, uint32_t(1)); }); })));
(void)({ const Value t148080 = l_67343; ({ const Value t148081[] = {listed({Value(((u_67346 * 17.0) * k_67342)), Value(y_67347), Value((((2.4 + (3.6 * num(({ const Value t148082 = T4_67340; ({ const Value t148083[] = {Value((50.0 + e_67345))}; invoke(t148082, NM(126), SITE(99897), t148083, uint32_t(1)); }); })))) * k_67342) * (1.0 - (0.3 * std::fabs(u_67346)))))})}; invoke(t148080, NM(2), SITE(99898), t148081, uint32_t(1)); }); });
}
} }
(void)({ const Value t148084 = l_67343; ({ const Value t148085[] = {listed({Value(0.0), Value(3.0), Value((6.0 * k_67342))}), listed({Value(((-6.0) * k_67342)), Value(1.6), Value((4.6 * k_67342))}), listed({Value((7.0 * k_67342)), Value(1.8), Value((5.0 * k_67342))}), listed({Value((0.9 * k_67342)), Value((7.6 * k_67342)), Value((3.4 * k_67342)), Value(0.9)})}; invoke(t148084, NM(2), SITE(99899), t148085, uint32_t(4)); }); });
double top2_67344 = num(({ const Value t148086 = global(NM(14), SITE(99900)); ({ Arr* t148087 = array(1); spread(t148087, ({ const Value t148088 = l_67343; ({ const Value t148089[] = {Value(function(w10951, "", 1, {Value(k_67342)}, 2))}; invoke(t148088, NM(16), SITE(99901), t148089, uint32_t(1)); }); })); const Value t148087r = invoke(t148086, NM(288), SITE(99902), t148087->a, uint32_t(t148087->n)); keep(t148087); t148087r; }); }));
(void)({ const Value t148090 = l_67343; ({ const Value t148091[] = {listed({Value(k_67342), Value((top2_67344 + (2.0 * k_67342))), Value((2.4 * k_67342)), Value(0.95)})}; invoke(t148090, NM(2), SITE(99903), t148091, uint32_t(1)); }); });
(void)({ const Value t148092 = l_67343; ({ const Value t148093[] = {Value(function(w10952, "", 2, {}, 2))}; invoke(t148092, NM(67), SITE(99904), t148093, uint32_t(1)); }); });
(void)({ const Value t148094[] = {K_67338, P14_67341, get(T4_67340, NM(240), SITE(99905)), l_67343, get(i_67339, NM(106), SITE(99906))}; call(G.rocks2_2186, undefined, t148094, uint32_t(5)); });
(void)({ double t148095 = (num(get(i_67339, NM(77), SITE(99907))) - (9.0 * k_67342)); double t148096 = (num(get(i_67339, NM(108), SITE(99908))) - 2.0); Value t148097 = get(i_67339, NM(106), SITE(99909)); f2608(K_67338, TX(7987), Value(t148095), Value(t148096), Value(8.0), t148097, get(T4_67340, NM(240), SITE(99910)), undefined, undefined); });
(void)({ Value t148098 = add(get(i_67339, NM(77), SITE(99911)), Value((13.0 * k_67342))); double t148099 = (num(get(i_67339, NM(108), SITE(99912))) - 3.0); Value t148100 = get(i_67339, NM(106), SITE(99913)); f2608(K_67338, TX(7988), t148098, Value(t148099), Value(3.0), t148100, get(T4_67340, NM(240), SITE(99914)), undefined, undefined); });
if (less(({ const Value t148101 = T4_67340; ({ const Value t148102[] = {Value(4.0)}; invoke(t148101, NM(126), SITE(99915), t148102, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t148103[] = {K_67338, ({ const Value t148104[] = {K_67338, get(i_67339, NM(106), SITE(99916)), Value(0.0)}; call(G.day10_2144, undefined, t148104, uint32_t(3)); }), Value(function(w10953, "", 0, {K_67338, i_67339, P14_67341, Value(top2_67344), Value(k_67342)}, 2))}; call(G.show_2146, undefined, t148103, uint32_t(3)); });
}
return undefined;
}
// function 71295
Value w10997(const Call& c) { (void)c;   const Value P14_67575 = c.fn->held_()[0]; const Value wood4_67570 = c.fn->held_()[1]; const Value T4_67569 = c.fn->held_()[2]; Box* e_67574 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
(void)({ const Value t148924 = P14_67575; ({ const Value t148925[] = {Value((-1.9)), Value(0.6), Value(3.8), Value(0.12), wood4_67570}; invoke(t148924, NM(82), SITE(100506), t148925, uint32_t(5)); }); });
{ double q2_67580 = 0.0;
for (; (q2_67580 < 6.0); (q2_67580 = (q2_67580 + 1.0))) {
{
Value c2_67581 = ({ const Value t148927 = T4_67569; ({ const Value t148928[] = {({ Value t148930 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(214.0), Value(66.0), Value(52.0)}), listed({Value(238.0), Value(204.0), Value(74.0)}), listed({Value(129.0), Value(154.0), Value(92.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(92.0), Value(64.0)})}); element(t148930, Jmod(num(({ double t148929 = q2_67580; add(Value(t148929), e_67574->v); })), 6.0)); })}; invoke(t148927, NM(240), SITE(100507), t148928, uint32_t(1)); }); });
(void)({ const Value t148931 = P14_67575; ({ const Value t148932[] = {listed({listed({Value(((-1.8) + (q2_67580 * 0.62))), Value(0.72)}), listed({Value(((-1.62) + (q2_67580 * 0.62))), Value(1.0)}), listed({Value(((-1.4) + (q2_67580 * 0.62))), Value(1.0)}), listed({Value(((-1.24) + (q2_67580 * 0.62))), Value(0.72)})}), c2_67581, Value(less(get(P14_67575, NM(235), SITE(100508)), Value(7.0), 1))}; invoke(t148931, NM(245), SITE(100509), t148932, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 72300
Value w11075(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_67955 = c.fn->held_()[0];   
{ double e_67958 = 0.0;
for (; (e_67958 < 6.0); (e_67958 = (e_67958 + 1.0))) {
(void)({ double t150036 = ((-1.4) + (e_67958 * 0.56)); Value t150037 = ((Jmod(e_67958, 3.0) == 2.0) ? G.ONION_2212 : ((e_67958 == 4.0) ? G.GREEN_2214 : G.TOMATO_2211)); f2674(S37_67955, t150036, 0.68, 0.46, 0.32, t150037, 3.0, (e_67958 * 9.0)); });
} }
{ double e_67959 = 0.0;
for (; (e_67959 < 4.0); (e_67959 = (e_67959 + 1.0))) {
{
(void)({ double t150041 = ((-1.35) + (e_67959 * 0.72)); f2676(S37_67955, t150041, 0.0, 0.52, 0.36, ({ Value t150040 = G.PLASTIC_2203; element(t150040, Jmod(double(i32(num(({ double t150039 = e_67959; add(Value(t150039), get(S37_67955, NM(110), SITE(101226))); }))) & i32(7.0)), 6.0)); })); });
(void)({ double t150042 = ((-1.35) + (e_67959 * 0.72)); Value t150043 = (truthy(double(i32(e_67959) & i32(1.0))) ? G.TOMATO_2211 : listed({Value(232.0), Value(196.0), Value(92.0)})); f2674(S37_67955, t150042, 0.35, 0.46, 0.18, t150043, 3.0, ((e_67959 * 5.0) + 3.0)); });
}
} }
return undefined;
}
// sail2 74241
Value f11230(double a2_68808, double h4_68809, double w_68810, Value P14_68806, Value T4_68795, double m3_68805, Value css12_68798) { Globals& G = *now_; 
(void)({ const Value t152344 = P14_68806; ({ const Value t152345[] = {listed({listed({Value((a2_68808 - (w_68810 * 0.5))), Value(4.0)}), listed({Value((a2_68808 - (w_68810 * 0.62))), Value((h4_68809 * 0.6)), Value((a2_68808 - (w_68810 * 0.3))), Value(h4_68809)}), listed({Value((a2_68808 + (w_68810 * 0.2))), Value((h4_68809 + 1.6))}), listed({Value((a2_68808 + (w_68810 * 0.72))), Value((h4_68809 * 0.55)), Value((a2_68808 + (w_68810 * 0.52))), Value(4.2)})}), ({ const Value t152346 = T4_68795; ({ const Value t152347[] = {listed({Value(172.0), Value(98.0), Value(58.0)})}; invoke(t152346, NM(240), SITE(102624), t152347, uint32_t(1)); }); })}; invoke(t152344, NM(481), SITE(102625), t152345, uint32_t(2)); }); });
if ((m3_68805 > 0.8)) {
(void)({ const Value t152348 = P14_68806; ({ const Value t152349[] = {({ const Value t152350 = listed({Value(0.3), Value(0.48), Value(0.66), Value(0.84)}); ({ const Value t152351[] = {Value(function(w11231, "", 1, {Value(a2_68808), Value(w_68810), Value(h4_68809)}, 2))}; invoke(t152350, NM(16), SITE(102626), t152351, uint32_t(1)); }); }), ({ const Value t152352[] = {G.BLACK11_2233, Value(0.3)}; call(css12_68798, undefined, t152352, uint32_t(2)); }), Value(0.7)}; invoke(t152348, NM(246), SITE(102627), t152349, uint32_t(3)); }); });
}
return undefined;
}
// liondance 75031
Value w11293(const Call& c) { Globals& G = *now_; (void)c;     Value K_69389 = c[0]; Value q2_69390 = c[1]; Value T4_69391 = c[2]; 
Value P14_69392 = ({ const Value t154033[] = {K_69389, get(T4_69391, NM(7), SITE(103810)), get(T4_69391, NM(8), SITE(103811)), get(T4_69391, NM(235), SITE(103812)), get(T4_69391, NM(239), SITE(103813))}; call(G.pen5_2241, undefined, t154033, uint32_t(5)); }); Value f3_69393 = get(T4_69391, NM(161), SITE(103814)); Value t_69394 = get(K_69389, NM(123), SITE(103815)); double hop2_69395 = (std::fabs(std::sin((num(t_69394) * 2.4))) * 0.3); Value red_69396 = ({ const Value t154034[] = {listed({Value(206.0), Value(58.0), Value(46.0)})}; call(f3_69393, undefined, t154034, uint32_t(1)); }); Value gold_69397 = ({ const Value t154035[] = {listed({Value(232.0), Value(182.0), Value(70.0)})}; call(f3_69393, undefined, t154035, uint32_t(1)); });
for (Walk t154036(listed({Value((-1.2)), Value((-0.95)), Value(0.55), Value(0.8)})); t154036.next();) { Value a2_69399 = t154036.now();
(void)({ const Value t154037 = P14_69392; ({ const Value t154038[] = {listed({listed({listed({a2_69399, Value(0.85)}), listed({add(a2_69399, Value((0.12 * std::sin(({ double t154039 = (num(t_69394) * 7.0); (t154039 + (num(a2_69399) * 5.0)); }))))), Value(0.0)})})}), gold_69397, Value(Jmax(2.0, (0.16 * num(get(T4_69391, NM(235), SITE(103816))))))}; invoke(t154037, NM(246), SITE(103817), t154038, uint32_t(3)); }); });
}
(void)({ const Value t154040 = P14_69392; ({ const Value t154041[] = {listed({listed({Value((-1.6)), Value(0.8)}), listed({Value((-1.7)), Value(1.6), Value((-0.6)), Value((1.6 + (hop2_69395 * 0.3)))}), listed({Value(0.4), Value((1.7 + hop2_69395)), Value(0.9), Value((1.5 + hop2_69395))}), listed({Value(0.9), Value((0.8 + hop2_69395))}), listed({Value((-0.4)), Value(0.65), Value((-1.6)), Value(0.8)})}), red_69396}; invoke(t154040, NM(481), SITE(103818), t154041, uint32_t(2)); }); });
(void)({ const Value t154042 = P14_69392; ({ const Value t154043[] = {({ const Value t154044 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t154045[] = {Value(function(w11294, "", 1, {Value(hop2_69395)}, 2))}; invoke(t154044, NM(16), SITE(103819), t154045, uint32_t(1)); }); }), gold_69397, Value(1.4)}; invoke(t154042, NM(246), SITE(103820), t154043, uint32_t(3)); }); });
Value h4_69398 = ({ const Value t154046[] = {K_69389, ({ const Value t154047 = P14_69392; ({ const Value t154048[] = {Value(1.15)}; invoke(t154047, NM(83), SITE(103821), t154048, uint32_t(1)); }); }), ({ const Value t154049 = P14_69392; ({ const Value t154050[] = {Value((1.3 + hop2_69395))}; invoke(t154049, NM(241), SITE(103822), t154050, uint32_t(1)); }); }), get(T4_69391, NM(235), SITE(103823)), get(T4_69391, NM(239), SITE(103824))}; call(G.pen5_2241, undefined, t154046, uint32_t(5)); });
(void)({ const Value t154051 = h4_69398; ({ const Value t154052[] = {Value(0.0), Value(0.15), Value(0.52), red_69396, Value(true)}; invoke(t154051, NM(231), SITE(103825), t154052, uint32_t(5)); }); });
(void)({ const Value t154053 = h4_69398; ({ const Value t154054[] = {Value(0.2), Value(0.3), Value(0.15), ({ const Value t154055[] = {listed({Value(240.0), Value(240.0), Value(230.0)})}; call(f3_69393, undefined, t154055, uint32_t(1)); }), Value(true)}; invoke(t154053, NM(231), SITE(103826), t154054, uint32_t(5)); }); });
(void)({ const Value t154056 = h4_69398; ({ const Value t154057[] = {Value(0.24), Value(0.3), Value(0.06), ({ const Value t154058[] = {listed({Value(20.0), Value(20.0), Value(20.0)})}; call(f3_69393, undefined, t154058, uint32_t(1)); })}; invoke(t154056, NM(231), SITE(103827), t154057, uint32_t(4)); }); });
(void)({ const Value t154059 = h4_69398; ({ const Value t154060[] = {listed({listed({Value(0.1), Value((-0.1))}), listed({Value(0.62), Value(((-0.02) + (0.1 * std::sin((num(t_69394) * 9.0)))))}), listed({Value(0.62), Value((-0.3))}), listed({Value(0.1), Value((-0.32))})}), gold_69397}; invoke(t154059, NM(245), SITE(103828), t154060, uint32_t(2)); }); });
(void)({ const Value t154061 = h4_69398; ({ const Value t154062[] = {listed({listed({listed({Value((-0.1)), Value(0.6)}), listed({Value((-0.2)), Value(1.0)}), listed({Value(0.0), Value(0.66)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.2), Value(0.6)})})}), gold_69397, Value(1.6)}; invoke(t154061, NM(246), SITE(103829), t154062, uint32_t(3)); }); });
(void)({ const Value t154063 = K_69389; ({ const Value t154064[] = {add(get(q2_69390, NM(77), SITE(103830)), Value(3.4)), get(q2_69390, NM(108), SITE(103831)), ({ Obj* t154065 = object(3); copyInto(t154065, ({ const Value t154066 = K_69389; ({ const Value t154067[] = {get(q2_69390, NM(110), SITE(103832))}; invoke(t154066, NM(353), SITE(103833), t154067, uint32_t(1)); }); })); t154065->put(NM(113), TX(625)); t154065->put(NM(114), Value(1.0)); Value{t154065}; })}; invoke(t154063, NM(125), SITE(103834), t154064, uint32_t(3)); }); });
(void)({ const Value t154068 = P14_69392; ({ const Value t154069[] = {Value(3.9), Value(0.3), Value(0.7), Value(0.5), red_69396}; invoke(t154068, NM(82), SITE(103835), t154069, uint32_t(5)); }); });
{ double e_69401 = 0.0;
for (; (e_69401 < 6.0); (e_69401 = (e_69401 + 1.0))) {
(void)({ const Value t154071 = K_69389; ({ const Value t154072[] = {Value(({ double t154073 = (num(get(q2_69390, NM(77), SITE(103836))) - 3.0); (t154073 - (e_69401 * 0.7)); })), add(get(q2_69390, NM(108), SITE(103837)), Value(0.3)), ({ Obj* t154074 = object(4); copyInto(t154074, ({ const Value t154075 = K_69389; ({ const Value t154076[] = {({ Value t154077 = get(q2_69390, NM(110), SITE(103838)); add(t154077, Value(e_69401)); })}; invoke(t154075, NM(353), SITE(103839), t154076, uint32_t(1)); }); })); t154074->put(NM(135), Value(((Jmod(e_69401, 3.0) == 2.0) ? 0.64 : 1.0))); t154074->put(NM(114), Value(1.0)); t154074->put(NM(113), (truthy(double(i32(e_69401) & i32(1.0))) ? TX(959) : TX(61))); Value{t154074}; })}; invoke(t154071, NM(125), SITE(103840), t154072, uint32_t(3)); }); });
} }
return undefined;
}
// jeeps 76328
Value w11352(const Call& c) { Globals& G = *now_; (void)c;     Value K_69746 = c[0]; Value i_69747 = c[1]; Value T4_69748 = c[2]; 
const Value t155079 = T4_69748; needObject(t155079); Value r_69749 = get(t155079, NM(126), SITE(104419)); Value H6_69750 = Value(function(w11353, "H6", 1, {K_69746, i_69747}, 2)); double n3_69751 = (5.0 + double(i32((num(({ const Value t155080[] = {Value(1.0)}; call(r_69749, undefined, t155080, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value P14_69752 = ({ const Value t155081[] = {K_69746, T4_69748}; call(G.P0_2312, undefined, t155081, uint32_t(2)); });
{ double e_69754 = 0.0;
for (; (e_69754 < n3_69751); (e_69754 = (e_69754 + 1.0))) {
(void)({ const Value t155083 = K_69746; ({ const Value t155084[] = {made(SHAPE(434), {TX(2056), Value(({ double t155085 = (num(get(i_69747, NM(77), SITE(104420))) - 13.0); (t155085 + (e_69754 * 5.6)); })), Value((less(({ const Value t155086[] = {Value(2.0)}; call(r_69749, undefined, t155086, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(4.2), ({ Value t155088 = listed({TX(8083), TX(8084), TX(8085), TX(8086), TX(8087), TX(8088), TX(6612)}); element(t155088, Jmod(num(({ double t155087 = e_69754; add(Value(t155087), get(i_69747, NM(106), SITE(104421))); })), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), get(i_69747, NM(108), SITE(104422)), H6_69750}; invoke(t155083, NM(1476), SITE(104423), t155084, uint32_t(3)); }); });
} }
(void)({ const Value t155089 = P14_69752; ({ const Value t155090[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-23.4)), Value(2.2)}), listed({Value((-20.6)), Value(3.3)}), listed({Value((-17.8)), Value(2.2)}), listed({Value((-17.2)), Value(0.0)})}), ({ const Value t155091 = T4_69748; ({ const Value t155092[] = {listed({Value(84.0), Value(128.0), Value(158.0)})}; invoke(t155091, NM(240), SITE(104424), t155092, uint32_t(1)); }); })}; invoke(t155089, NM(245), SITE(104425), t155090, uint32_t(2)); }); });
(void)({ const Value t155093 = P14_69752; ({ const Value t155094[] = {Value((-22.0)), Value(0.0), Value(2.6), Value(1.0), ({ const Value t155095 = T4_69748; ({ const Value t155096[] = {listed({Value(160.0), Value(128.0), Value(94.0)})}; invoke(t155095, NM(240), SITE(104426), t155096, uint32_t(1)); }); })}; invoke(t155093, NM(82), SITE(104427), t155094, uint32_t(5)); }); });
(void)({ const Value t155097 = K_69746; ({ const Value t155098[] = {Value((num(get(i_69747, NM(77), SITE(104428))) - 19.0)), Value((num(get(i_69747, NM(108), SITE(104429))) - 0.6)), ({ Obj* t155099 = object(3); copyInto(t155099, ({ const Value t155100 = K_69746; ({ const Value t155101[] = {get(i_69747, NM(106), SITE(104430))}; invoke(t155100, NM(353), SITE(104431), t155101, uint32_t(1)); }); })); t155099->put(NM(57), TX(623)); t155099->put(NM(114), Value((-1.0))); Value{t155099}; })}; invoke(t155097, NM(125), SITE(104432), t155098, uint32_t(3)); }); });
{ double e_69755 = 0.0;
for (; (e_69755 < 2.0); (e_69755 = (e_69755 + 1.0))) {
(void)({ const Value t155103 = K_69746; ({ const Value t155104[] = {Value(({ double t155105 = (num(get(i_69747, NM(77), SITE(104433))) - 15.5); (t155105 + (e_69755 * 1.2)); })), Value((num(get(i_69747, NM(108), SITE(104434))) - 1.4)), ({ Obj* t155106 = object(3); copyInto(t155106, ({ const Value t155107 = K_69746; ({ const Value t155108[] = {({ Value t155109 = add(get(i_69747, NM(106), SITE(104435)), Value(2.0)); add(t155109, Value(e_69755)); })}; invoke(t155107, NM(353), SITE(104436), t155108, uint32_t(1)); }); })); t155106->put(NM(113), (truthy(e_69755) ? TX(959) : TX(61))); t155106->put(NM(114), Value(1.0)); Value{t155106}; })}; invoke(t155103, NM(125), SITE(104437), t155104, uint32_t(3)); }); });
} }
if (less(get(get(K_69746, NM(171), SITE(104438)), NM(203), SITE(104439)), Value(0.01), 1)) {
(void)({ const Value t155110[] = {K_69746, P14_69752, listed({listed({Value((-20.6)), Value(2.4)})}), G.WARM13_2309, Value(1.0), Value(3.0)}; call(G.lampRow_2292, undefined, t155110, uint32_t(6)); });
}
return undefined;
}
// q2 76389
Value f11358(double e_69807, Value i_69792, Box* y_69800, Box* a2_69802) { Globals& G = *now_; 
return ({ const Value t155272[] = {get(i_69792, NM(106), SITE(104517)), Value(((num(y_69800->v) * 40.0) + e_69807)), Value(Jround((num(a2_69802->v) * 3.0)))}; call(G.hash_226, undefined, t155272, uint32_t(3)); });
}
// bunch 77025
Value f11412(double a2_70269, double b_70270, double e_70271, Value q2_70264, Value P14_70266, Value f3_70267, Value T4_70265) { Globals& G = *now_; 
Value l_70272 = Value(array());
{ double k_70273 = 0.0;
for (; (k_70273 < 11.0); (k_70273 = (k_70273 + 1.0))) {
{
double g_70274 = ({ double t156660 = (k_70273 / 11.0); (t156660 * G.TAU40_2307); }); double R3_70275 = ({ double t156662 = (truthy(double(i32(k_70273) & i32(1.0))) ? 0.25 : 0.2); (t156662 * (1.0 + (0.2 * num(({ const Value t156661[] = {get(q2_70264, NM(110), SITE(105380)), Value(e_70271), Value(k_70273)}; call(G.hash_226, undefined, t156661, uint32_t(3)); }))))); });
(void)({ const Value t156663 = l_70272; ({ const Value t156664[] = {listed({Value((a2_70269 + ((std::cos(g_70274) * R3_70275) * 1.1))), Value((b_70270 + (std::sin(g_70274) * R3_70275)))})}; invoke(t156663, NM(2), SITE(105381), t156664, uint32_t(1)); }); });
}
} }
(void)({ const Value t156665 = P14_70266; ({ const Value t156666[] = {l_70272, ({ const Value t156667[] = {element(listed({listed({Value(168.0), Value(72.0), Value(44.0)}), listed({Value(112.0), Value(42.0), Value(38.0)}), listed({Value(198.0), Value(108.0), Value(52.0)})}), Jmod(e_70271, 3.0))}; call(f3_70267, undefined, t156667, uint32_t(1)); }), Value(less(get(T4_70265, NM(235), SITE(105382)), Value(6.0), 1))}; invoke(t156665, NM(245), SITE(105383), t156666, uint32_t(3)); }); });
return undefined;
}
// shade6 77199
Value w11424(const Call& c) { Globals& G = *now_; (void)c;     Value K_70372 = c[0]; Value a2_70373 = c[1]; 
return ({ const Value t156910 = K_70372; ({ const Value t156911[] = {G.BLACK13_2347, a2_70373}; invoke(t156910, NM(233), SITE(105557), t156911, uint32_t(2)); }); });
}
// teeth 78239
Value f11501(double a2_70899, Value b_70900, Value y_70901, Value q2_70902, Value P14_70895) { 
{ double x_70903 = a2_70899;
for (; ({ double t158428 = x_70903; (t158428 < (num(b_70900) - 0.5)); }); (void)(x_70903 = (x_70903 + 1.6))) {
(void)({ const Value t158429 = P14_70895; ({ const Value t158430[] = {Value(x_70903), y_70901, Value(0.9), Value(1.0), q2_70902}; invoke(t158429, NM(82), SITE(106381), t158430, uint32_t(5)); }); });
} }
return undefined;
}
// truckstop 82653
Value w11837(const Call& c) { Globals& G = *now_; (void)c;     Value K_72475 = c[0]; Value i_72476 = c[1]; Value T4_72477 = c[2]; 
Value P14_72478 = ({ const Value t162526[] = {K_72475, i_72476, T4_72477}; call(G.begin_2479, undefined, t162526, uint32_t(3)); }); Value q2_72479 = ({ const Value t162527 = T4_72477; ({ const Value t162528[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t162527, NM(240), SITE(108745), t162528, uint32_t(1)); }); }); const Value t162529 = K_72475; needObject(t162529); Value L3_72480 = get(t162529, NM(171), SITE(108746));
(void)({ const Value t162530 = P14_72478; ({ const Value t162531[] = {Value((-10.0)), Value(0.0), Value(24.0), Value(4.6), q2_72479}; invoke(t162530, NM(82), SITE(108747), t162531, uint32_t(5)); }); });
(void)({ const Value t162532 = P14_72478; ({ const Value t162533[] = {Value((-10.0)), Value(3.4), Value(24.0), Value(1.2), ({ const Value t162534 = T4_72477; ({ const Value t162535[] = {listed({Value(188.0), Value(66.0), Value(58.0)})}; invoke(t162534, NM(240), SITE(108748), t162535, uint32_t(1)); }); })}; invoke(t162532, NM(82), SITE(108749), t162533, uint32_t(5)); }); });
(void)({ const Value t162536 = P14_72478; ({ const Value t162537[] = {TX(8275), Value(2.0), Value(3.66), Value(0.8), ({ const Value t162538 = K_72475; ({ const Value t162539[] = {G.WHITE15_2468, Value(0.95)}; invoke(t162538, NM(233), SITE(108750), t162539, uint32_t(2)); }); })}; invoke(t162536, NM(37), SITE(108751), t162537, uint32_t(5)); }); });
(void)({ const Value t162540 = P14_72478; ({ const Value t162541[] = {Value((-8.0)), Value(0.8), Value(14.0), Value(2.0), ({ const Value t162542 = K_72475; ({ const Value t162543[] = {({ const Value t162544 = K_72475; ({ const Value t162545[] = {({ const Value t162546 = L3_72480; ({ const Value t162547[] = {listed({Value(88.0), Value(106.0), Value(112.0)})}; invoke(t162546, NM(267), SITE(108752), t162547, uint32_t(1)); }); }), G.WARM15_2469, Value((0.85 * num(get(L3_72480, NM(203), SITE(108753)))))}; invoke(t162544, NM(234), SITE(108754), t162545, uint32_t(3)); }); })}; invoke(t162542, NM(233), SITE(108755), t162543, uint32_t(1)); }); })}; invoke(t162540, NM(82), SITE(108756), t162541, uint32_t(5)); }); });
(void)({ const Value t162548 = P14_72478; ({ const Value t162549[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(25.0)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(27.0), Value(25.0)})})}), ({ const Value t162550 = T4_72477; ({ const Value t162551[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; invoke(t162550, NM(240), SITE(108757), t162551, uint32_t(1)); }); }), Value(1.4)}; invoke(t162548, NM(246), SITE(108758), t162549, uint32_t(3)); }); });
(void)({ const Value t162552 = P14_72478; ({ const Value t162553[] = {Value(19.0), Value(22.0), Value(13.0), Value(8.0), ({ const Value t162554 = T4_72477; ({ const Value t162555[] = {listed({Value(52.0), Value(92.0), Value(128.0)})}; invoke(t162554, NM(240), SITE(108759), t162555, uint32_t(1)); }); })}; invoke(t162552, NM(82), SITE(108760), t162553, uint32_t(5)); }); });
(void)({ const Value t162556[] = {K_72475, P14_72478, TX(7432), Value(25.5), Value(26.4), Value(2.6), get(G.NEON3_2236, NM(896), SITE(108761))}; call(G.neonText2_2244, undefined, t162556, uint32_t(7)); });
(void)({ const Value t162557[] = {K_72475, P14_72478, TX(8276), Value(25.5), Value(23.4), Value(1.9), get(G.NEON3_2236, NM(332), SITE(108762))}; call(G.neonText2_2244, undefined, t162557, uint32_t(7)); });
(void)({ const Value t162558[] = {K_72475, i_72476, Value((num(get(i_72476, NM(108), SITE(108763))) - 5.0)), listed({listed({Value((-32.0)), TX(7435), TX(7980), Value(1.0)}), listed({Value((-52.0)), TX(2052), TX(8277), Value(1.0)}), listed({Value(38.0), TX(7435), TX(6806), Value((-1.0))})})}; call(G.cars4_2482, undefined, t162558, uint32_t(4)); });
(void)({ const Value t162559[] = {K_72475, P14_72478, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(14.0), Value(5.0)})}), G.WHITE15_2468}; call(G.lampRow_2292, undefined, t162559, uint32_t(4)); });
return undefined;
}
// shop 83562
Value w11920(const Call& c) { Globals& G = *now_; (void)c;     Value K_73024 = c[0]; Value i_73025 = c[1]; Value B12_73026 = c[2]; Value T4_73027 = c[3]; 
Value P14_73028 = ({ const Value t164106[] = {K_73024, ({ const Value t164107 = B12_73026; ({ const Value t164108[] = {Value(0.0)}; invoke(t164107, NM(83), SITE(109819), t164108, uint32_t(1)); }); }), ({ const Value t164109 = B12_73026; ({ const Value t164110[] = {Value(0.0)}; invoke(t164109, NM(241), SITE(109820), t164110, uint32_t(1)); }); }), get(B12_73026, NM(235), SITE(109821)), get(T4_73027, NM(239), SITE(109822))}; call(G.pen5_2241, undefined, t164106, uint32_t(5)); }); const Value t164111 = K_73024; needObject(t164111); Value c2_73029 = get(t164111, NM(128), SITE(109823)); Value L3_73030 = get(t164111, NM(171), SITE(109824)); Value mat5_73031 = Value(function(w11921, "mat5", 1, {K_73024, T4_73027}, 2)); Value acc_73032 = f11921(get(T4_73027, NM(867), SITE(109825)), K_73024, T4_73027); Value r_73033 = Value(function(w11922, "r", 1, {i_73025}, 2));
(void)({ const double t164112 = 1.0; set(c2_73029, NM(162), Value(t164112), SITE(109826)); t164112; });
(void)({ const Value t164113 = P14_73028; ({ const Value t164114[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(3.7), f11921(listed({Value(240.0), Value(234.0), Value(218.0)}), K_73024, T4_73027)}; invoke(t164113, NM(82), SITE(109827), t164114, uint32_t(5)); }); });
(void)({ const Value t164115 = P14_73028; ({ const Value t164116[] = {listed({listed({Value((-3.0)), Value(3.6)}), listed({Value((-3.0)), Value(4.6)}), listed({Value((-1.4)), Value(4.6)}), listed({Value((-1.4)), Value(5.5)}), listed({Value(2.4), Value(5.5)}), listed({Value(2.4), Value(4.6)}), listed({Value(4.0), Value(4.6)}), listed({Value(4.0), Value(3.6)})}), f11921(listed({Value(240.0), Value(234.0), Value(218.0)}), K_73024, T4_73027)}; invoke(t164115, NM(245), SITE(109828), t164116, uint32_t(2)); }); });
(void)({ const Value t164117 = P14_73028; ({ const Value t164118[] = {listed({listed({listed({Value(0.0), Value(3.8)}), listed({Value(0.0), Value(5.3)})}), listed({listed({Value(0.5), Value(3.8)}), listed({Value(0.5), Value(5.3)})}), listed({listed({Value(1.0), Value(3.8)}), listed({Value(1.0), Value(5.3)})})}), acc_73032, Value(1.5)}; invoke(t164117, NM(246), SITE(109829), t164118, uint32_t(3)); }); });
(void)({ const Value t164119 = P14_73028; ({ const Value t164120[] = {Value((-8.4)), Value(3.05), Value(17.8), Value(0.3), acc_73032}; invoke(t164119, NM(82), SITE(109830), t164120, uint32_t(5)); }); });
(void)({ const Value t164121 = T4_73027; ({ const Value t164122[] = {B12_73026}; invoke(t164121, NM(419), SITE(109831), t164122, uint32_t(1)); }); });
(void)({ const Value t164123 = P14_73028; ({ const Value t164124[] = {Value((-9.9)), Value(0.0), Value(1.5), Value(1.9), f11921(listed({Value(210.0), Value(226.0), Value(232.0)}), K_73024, T4_73027)}; invoke(t164123, NM(82), SITE(109832), t164124, uint32_t(5)); }); });
(void)({ const Value t164125 = P14_73028; ({ const Value t164126[] = {TX(6715), Value((-9.15)), Value(1.2), Value(0.5), ({ const Value t164127 = K_73024; ({ const Value t164128[] = {listed({Value(48.0), Value(100.0), Value(150.0)})}; invoke(t164127, NM(233), SITE(109833), t164128, uint32_t(1)); }); })}; invoke(t164125, NM(37), SITE(109834), t164126, uint32_t(5)); }); });
(void)({ const Value t164129 = P14_73028; ({ const Value t164130[] = {Value(9.4), Value(0.0), Value(1.2), Value(1.9), f11921(listed({Value(200.0), Value(62.0), Value(54.0)}), K_73024, T4_73027)}; invoke(t164129, NM(82), SITE(109835), t164130, uint32_t(5)); }); });
(void)({ const Value t164131 = P14_73028; ({ const Value t164132[] = {TX(8284), Value(10.0), Value(1.3), Value(0.32), ({ const Value t164133 = K_73024; ({ const Value t164134[] = {G.WHITE15_2468, Value(0.95)}; invoke(t164133, NM(233), SITE(109836), t164134, uint32_t(2)); }); })}; invoke(t164131, NM(37), SITE(109837), t164132, uint32_t(5)); }); });
(void)({ const Value t164135 = P14_73028; ({ const Value t164136[] = {Value(3.2), Value(0.0), Value(2.6), Value(0.42), f11921(listed({Value(150.0), Value(116.0), Value(78.0)}), K_73024, T4_73027)}; invoke(t164135, NM(82), SITE(109838), t164136, uint32_t(5)); }); });
{ double e_73036 = 0.0;
for (; (e_73036 < 8.0); (e_73036 = (e_73036 + 1.0))) {
(void)({ const Value t164138 = P14_73028; ({ const Value t164139[] = {Value((3.36 + (e_73036 * 0.32))), Value(0.5), Value(0.15), f11921((truthy(double(i32(e_73036) & i32(1.0))) ? listed({Value(230.0), Value(142.0), Value(58.0)}) : listed({Value(234.0), Value(206.0), Value(92.0)})), K_73024, T4_73027), Value(false)}; invoke(t164138, NM(231), SITE(109839), t164139, uint32_t(5)); }); });
} }
(void)({ const Value t164140 = P14_73028; ({ const Value t164141[] = {({ Value t164142 = listed({TX(8335), TX(8336), TX(8337)}); element(t164142, Jmod(num(get(i_73025, NM(106), SITE(109840))), 3.0)); }), Value(0.5), Value(4.02), Value(0.62), ({ const Value t164143 = K_73024; ({ const Value t164144[] = {G.BLACK14_2470, Value(0.0)}; invoke(t164143, NM(233), SITE(109841), t164144, uint32_t(2)); }); })}; invoke(t164140, NM(37), SITE(109842), t164141, uint32_t(5)); }); });
(void)({ const Value t164145[] = {K_73024, P14_73028, ({ Value t164146 = listed({TX(8338), TX(8336), TX(8337)}); element(t164146, Jmod(num(get(i_73025, NM(106), SITE(109843))), 3.0)); }), Value((-5.0)), Value(3.9), Value(0.8), ({ Value t164148 = G.NEON3_2236; element(t164148, ({ Value t164147 = G.TUBES_2474; element(t164147, Jmod(num(get(i_73025, NM(106), SITE(109844))), 3.0)); })); })}; call(G.neonText2_2244, undefined, t164145, uint32_t(7)); });
(void)({ Value t164149 = get(i_73025, NM(106), SITE(109845)); f2912(K_73024, P14_73028, Value((-12.0)), Value(8.6), t164149, f11921(listed({Value(102.0), Value(120.0), Value(75.0)}), K_73024, T4_73027), undefined); });
(void)({ Value t164150 = add(get(i_73025, NM(106), SITE(109846)), Value(1.0)); f2912(K_73024, P14_73028, Value(13.0), Value(7.0), t164150, f11921(listed({Value(102.0), Value(120.0), Value(75.0)}), K_73024, T4_73027), undefined); });
(void)({ const Value t164151 = G.littles9_2518; ({ const Value t164152[] = {K_73024, made(SHAPE(1783), {get(i_73025, NM(106), SITE(109847)), add(get(i_73025, NM(77), SITE(109848)), Value(11.4)), Value(45.0)}), made(SHAPE(1784), {({ const Value t164153 = P14_73028; ({ const Value t164154[] = {Value(11.6)}; invoke(t164153, NM(83), SITE(109849), t164154, uint32_t(1)); }); }), ({ const Value t164155 = P14_73028; ({ const Value t164156[] = {Value(0.0)}; invoke(t164155, NM(241), SITE(109850), t164156, uint32_t(1)); }); }), get(B12_73026, NM(235), SITE(109851)), get(T4_73027, NM(239), SITE(109852)), mat5_73031, Value(function(w11923, "shade", 0, {}, 0)), r_73033})}; invoke(t164151, NM(3035), SITE(109853), t164152, uint32_t(3)); }); });
return undefined;
}
// firetower 85036
Value w12015(const Call& c) { Globals& G = *now_; (void)c;     Value K_73678 = c[0]; Value i_73679 = c[1]; Value T4_73680 = c[2]; 
Value P14_73681 = ({ const Value t166015[] = {K_73678, T4_73680}; call(G.P04_2543, undefined, t166015, uint32_t(2)); }); const Value t166016 = T4_73680; needObject(t166016); Value mat5_73682 = get(t166016, NM(240), SITE(110835)); Value st4_73683 = ({ const Value t166017[] = {listed({Value(172.0), Value(176.0), Value(174.0)})}; call(mat5_73682, undefined, t166017, uint32_t(1)); }); double H6_73684 = 30.0;
(void)({ const Value t166018 = P14_73681; ({ const Value t166019[] = {({ Arr* t166020 = array(5); t166020->push(listed({listed({Value((-num(f12016(0.0, H6_73684)))), Value(0.0)}), listed({Value((-num(f12016(H6_73684, H6_73684)))), Value(H6_73684)})})); t166020->push(listed({listed({f12016(0.0, H6_73684), Value(0.0)}), listed({f12016(H6_73684, H6_73684), Value(H6_73684)})})); spread(t166020, ({ const Value t166021 = global(NM(154), SITE(110836)); ({ const Value t166022[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w12017, "", 2, {Value(H6_73684)}, 2))}; invoke(t166021, NM(100), SITE(110837), t166022, uint32_t(2)); }); })); spread(t166020, ({ const Value t166023 = global(NM(154), SITE(110838)); ({ const Value t166024[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w12018, "", 2, {Value(H6_73684)}, 2))}; invoke(t166023, NM(100), SITE(110839), t166024, uint32_t(2)); }); })); spread(t166020, ({ const Value t166025 = global(NM(154), SITE(110840)); ({ const Value t166026[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w12019, "", 2, {Value(H6_73684)}, 2))}; invoke(t166025, NM(100), SITE(110841), t166026, uint32_t(2)); }); })); Value{t166020}; }), st4_73683, Value(1.2)}; invoke(t166018, NM(246), SITE(110842), t166019, uint32_t(3)); }); });
(void)({ const Value t166027 = P14_73681; ({ const Value t166028[] = {listed({({ const Value t166029 = global(NM(154), SITE(110843)); ({ const Value t166030[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w12020, "", 2, {}, 2))}; invoke(t166029, NM(100), SITE(110844), t166030, uint32_t(2)); }); })}), ({ const Value t166031[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_73682, undefined, t166031, uint32_t(1)); }), Value(1.3)}; invoke(t166027, NM(246), SITE(110845), t166028, uint32_t(3)); }); });
(void)({ const Value t166032 = P14_73681; ({ const Value t166033[] = {Value((-2.4)), Value(H6_73684), Value(4.8), Value(0.3), st4_73683}; invoke(t166032, NM(82), SITE(110846), t166033, uint32_t(5)); }); });
(void)({ const Value t166034 = P14_73681; ({ const Value t166035[] = {Value((-2.1)), Value((H6_73684 + 0.3)), Value(4.2), Value(2.6), ({ const Value t166036[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_73682, undefined, t166036, uint32_t(1)); })}; invoke(t166034, NM(82), SITE(110847), t166035, uint32_t(5)); }); });
(void)({ const Value t166037 = P14_73681; ({ const Value t166038[] = {Value((-1.8)), Value((H6_73684 + 1.2)), Value(3.6), Value(1.1), ({ const Value t166039[] = {K_73678, Value(0.3)}; call(G.pane3_2240, undefined, t166039, uint32_t(2)); })}; invoke(t166037, NM(82), SITE(110848), t166038, uint32_t(5)); }); });
(void)({ const Value t166040 = P14_73681; ({ const Value t166041[] = {listed({listed({Value((-2.8)), Value((H6_73684 + 2.8))}), listed({Value(0.0), Value((H6_73684 + 4.8))}), listed({Value(2.8), Value((H6_73684 + 2.8))})}), ({ const Value t166042[] = {listed({Value(152.0), Value(84.0), Value(68.0)})}; call(mat5_73682, undefined, t166042, uint32_t(1)); })}; invoke(t166040, NM(245), SITE(110849), t166041, uint32_t(2)); }); });
(void)({ const Value t166043[] = {K_73678, P14_73681, listed({listed({Value(0.0), Value((H6_73684 + 5.0))})}), G.RED13_2538}; call(G.lampRow_2292, undefined, t166043, uint32_t(4)); });
return undefined;
}
// function 85093
Value w12032(const Call& c) { (void)c;     Value x_73743 = c[0]; 
return listed({listed({x_73743, Value(3.0)}), listed({x_73743, Value((less(x_73743, Value(40.0), 1) ? 34.0 : 28.0))})});
}
// axle 85212
Value f12039(Value x_73835, double k_73836, Value P14_73827, double y_73831, Value mat5_73828) { if (missing(k_73836)) k_73836 = 0.46; 
(void)({ const Value t166526 = P14_73827; ({ const Value t166527[] = {x_73835, Value(((y_73831 + k_73836) - 0.1)), Value(k_73836), ({ const Value t166528[] = {listed({Value(56.0), Value(54.0), Value(54.0)})}; call(mat5_73828, undefined, t166528, uint32_t(1)); })}; invoke(t166526, NM(231), SITE(111096), t166527, uint32_t(4)); }); });
return undefined;
}
// morningriders 85762
Value w12098(const Call& c) { Globals& G = *now_; (void)c;     Value K_74218 = c[0]; Value q2_74219 = c[1]; Value T4_74220 = c[2]; 
double dir_74221 = (less(({ const Value t167752 = T4_74220; ({ const Value t167753[] = {Value(1.0)}; invoke(t167752, NM(126), SITE(111771), t167753, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_74222 = (2.0 + double(i32((num(({ const Value t167754 = T4_74220; ({ const Value t167755[] = {Value(2.0)}; invoke(t167754, NM(126), SITE(111772), t167755, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); const Value t167757 = listOf(({ const Value t167756[] = {K_74218, T4_74220, Value(2.6), Value(36.0)}; call(G.pace3_2586, undefined, t167756, uint32_t(4)); })); Value u_74223 = element(t167757, 0.0); Value a2_74224 = element(t167757, 1.0);
(void)({ const Value t167758[] = {K_74218, a2_74224, Value(function(w12099, "", 0, {Value(n3_74222), K_74218, q2_74219, Value(dir_74221), u_74223, T4_74220}, 2))}; call(G.faded2_2587, undefined, t167758, uint32_t(3)); });
return undefined;
}
// function 86832
Value w12191(const Call& c) { (void)c;     Value e_74493 = c[0]; 
return Value(less(get(e_74493, NM(203), SITE(112112)), Value(0.1), 1));
}
// species 87005
Value w12198(const Call& c) { (void)c;     Value r_74500 = c[0]; 
return (less(r_74500, Value(0.4), 0) ? listed({TX(2059), Value(5.0), Value(10.0)}) : (less(r_74500, Value(0.64), 0) ? listed({TX(8401), Value(8.0), Value(15.0)}) : (less(r_74500, Value(0.84), 0) ? listed({TX(8399), Value(3.0), Value(5.0)}) : listed({TX(8397), Value(1.0), Value(2.0)}))));
}
// lock 87156
Value w12211(const Call& c) { (void)c;     Value id_74536 = c[0]; Value gates_74537 = c[1]; Value side7_74538 = c[2]; Value kind3_74539 = c[3]; Value name_74540 = c[4]; Value t168357 = c[5]; if (t168357.undef()) t168357 = Value(object()); Value o_74541 = t168357; 
return ({ Obj* t168358 = object(9); t168358->put(NM(49), id_74536); t168358->put(NM(95), Value((num(element(gates_74537, 0.0)) - 3.0))); t168358->put(NM(96), add(({ const Value t168359 = gates_74537; ({ const Value t168360[] = {Value((-1.0))}; invoke(t168359, NM(53), SITE(112168), t168360, uint32_t(1)); }); }), Value(3.0))); t168358->put(NM(1585), gates_74537); t168358->put(NM(84), side7_74538); t168358->put(NM(1586), Value((num(lengthOf(gates_74537, SITE(112169))) - 1.0))); t168358->put(NM(56), kind3_74539); t168358->put(NM(64), name_74540); copyInto(t168358, o_74541); Value{t168358}; });
}
// rest 87192
Value w12215(const Call& c) { (void)c;     Value q2_74556 = c[0]; Value i_74557 = c[1]; 
if (!truthy(get(q2_74556, NM(84), SITE(112181)))) {
return Value(1.0);
}
Value u_74558 = (less(get(q2_74556, NM(84), SITE(112183)), Value(0.0), 1) ? i_74557 : Value(((num(get(q2_74556, NM(1586), SITE(112182))) - 1.0) - num(i_74557))));
return ({ const Value t168382 = element(listed({Value(0.02), Value(0.34), Value(0.67), Value(1.0)}), u_74558); !t168382.none() ? t168382 : Value(1.0); });
}
// function 87464
Value w12232(const Call& c) { (void)c;     Value i_74611 = c[0]; 
return Value(equal(get(i_74611, NM(56), SITE(112269)), TX(52)));
}
// door2 88062
Value w12310(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75022 = c[0]; Value x_75023 = c[1]; Value w_75024 = c[2]; Value h4_75025 = c[3]; Value q2_75026 = c[4]; 
(void)({ const Value t169202 = B12_75022; ({ const Value t169203[] = {Value((num(x_75023) - 0.1)), Value(0.0), add(w_75024, Value(0.2)), add(h4_75025, Value(0.1)), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t169202, NM(82), SITE(112633), t169203, uint32_t(6)); }); });
(void)({ const Value t169204 = B12_75022; ({ const Value t169205[] = {x_75023, Value(0.0), w_75024, h4_75025, q2_75026, Value(0.5)}; invoke(t169204, NM(82), SITE(112634), t169205, uint32_t(6)); }); });
(void)({ const Value t169206 = B12_75022; ({ const Value t169207[] = {add(x_75023, Value((num(w_75024) * 0.2))), Value((num(h4_75025) * 0.55)), Value((num(w_75024) * 0.6)), Value((num(h4_75025) * 0.32)), ({ const Value t169208 = B12_75022; ({ const Value t169209[] = {G.WARM18_2683, Value(0.9), Value(0.4)}; invoke(t169208, NM(101), SITE(112635), t169209, uint32_t(3)); }); }), Value(0.4)}; invoke(t169206, NM(82), SITE(112636), t169207, uint32_t(6)); }); });
(void)({ const Value t169210 = B12_75022; ({ const Value t169211[] = {add(x_75023, Value((num(w_75024) * 0.85))), Value((num(h4_75025) * 0.45)), Value(0.05), listed({Value(230.0), Value(200.0), Value(120.0)})}; invoke(t169210, NM(231), SITE(112637), t169211, uint32_t(4)); }); });
return undefined;
}
// farcity 91737
Value w12533(const Call& c) { Globals& G = *now_; (void)c;     Value K_75839 = c[0]; Value i_75840 = c[1]; Value T4_75841 = c[2]; 
const Value t170992 = K_75839; needObject(t170992); Value c2_75842 = get(t170992, NM(128), SITE(113649)); Value L3_75843 = get(t170992, NM(171), SITE(113650)); Value m3_75844 = get(T4_75841, NM(235), SITE(113651)); Value X_75845 = get(T4_75841, NM(83), SITE(113652)); double R3_75847 = ((330.0 + (190.0 * num(f12534(1.0, i_75840)))) * num(m3_75844)); double H6_75848 = (R3_75847 * 0.42); Value y_75849 = add(get(T4_75841, NM(8), SITE(113653)), Value(2.0)); Value n3_75850 = get(L3_75843, NM(203), SITE(113654));
if ((({ Value t170993 = add(X_75845, Value((R3_75847 * 1.8))); less(t170993, get(get(K_75839, NM(82), SITE(113655)), NM(7), SITE(113656)), 0); }) || ({ double t170994 = (num(X_75845) - (R3_75847 * 1.8)); less(Value(t170994), get(K_75839, NM(300), SITE(113657)), 1); }))) {
return undefined;
}
if (less(n3_75850, Value(0.02), 1)) {
{
(void)({ const Value t170995 = c2_75842; invoke(t170995, NM(31), SITE(113658), nullptr, uint32_t(0)); });
(void)({ const Value t170996 = c2_75842; ({ const Value t170997[] = {X_75845, y_75849}; invoke(t170996, NM(180), SITE(113659), t170997, uint32_t(2)); }); });
(void)({ const Value t170998 = c2_75842; ({ const Value t170999[] = {Value(1.0), Value(0.16)}; invoke(t170998, NM(155), SITE(113660), t170999, uint32_t(2)); }); });
(void)({ const Value t171000[] = {K_75839, Value(0.0), Value(0.0), Value((R3_75847 * 1.5)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value((0.5 * num(n3_75850)))}; call(G.glow2_2242, undefined, t171000, uint32_t(6)); });
(void)({ const Value t171001 = c2_75842; invoke(t171001, NM(38), SITE(113661), nullptr, uint32_t(0)); });
}
}

(void)f12535(1.0, MISSING, c2_75842, X_75845, R3_75847, y_75849, H6_75848);
(void)({ const Value t171010 = ({ const Value t171002 = K_75839; ({ const Value t171003[] = {({ const Value t171004 = K_75839; ({ const Value t171005[] = {({ const Value t171006 = K_75839; ({ const Value t171007[] = {({ const Value t171008 = L3_75843; ({ const Value t171009[] = {listed({Value(112.0), Value(130.0), Value(146.0)})}; invoke(t171008, NM(267), SITE(113662), t171009, uint32_t(1)); }); }), get(L3_75843, NM(78), SITE(113663)), Value(0.3)}; invoke(t171006, NM(234), SITE(113664), t171007, uint32_t(3)); }); }), listed({Value(96.0), Value(84.0), Value(74.0)}), Value((0.5 * num(n3_75850)))}; invoke(t171004, NM(234), SITE(113665), t171005, uint32_t(3)); }); }), Value(0.8)}; invoke(t171002, NM(233), SITE(113666), t171003, uint32_t(2)); }); }); set(c2_75842, NM(25), t171010, SITE(113667)); t171010; });
(void)({ const Value t171011 = c2_75842; invoke(t171011, NM(161), SITE(113668), nullptr, uint32_t(0)); });
(void)({ const Value t171012 = c2_75842; invoke(t171012, NM(31), SITE(113669), nullptr, uint32_t(0)); });
(void)f12535(0.985, MISSING, c2_75842, X_75845, R3_75847, y_75849, H6_75848);
(void)({ const Value t171013 = c2_75842; invoke(t171013, NM(290), SITE(113670), nullptr, uint32_t(0)); });
if (less(n3_75850, Value(0.02), 1)) {
{
Value g_75857 = ({ const Value t171014 = c2_75842; ({ const Value t171015[] = {Value(0.0), Value((num(y_75849) - H6_75848)), Value(0.0), y_75849}; invoke(t171014, NM(265), SITE(113671), t171015, uint32_t(4)); }); });
(void)({ const Value t171016 = g_75857; ({ const Value t171017[] = {Value(0.0), ({ const Value t171018 = K_75839; ({ const Value t171019[] = {listed({Value(120.0), Value(104.0), Value(92.0)}), Value((0.5 * num(n3_75850)))}; invoke(t171018, NM(233), SITE(113672), t171019, uint32_t(2)); }); })}; invoke(t171016, NM(43), SITE(113673), t171017, uint32_t(2)); }); });
(void)({ const Value t171020 = g_75857; ({ const Value t171021[] = {Value(1.0), ({ const Value t171022 = K_75839; ({ const Value t171023[] = {listed({Value(255.0), Value(200.0), Value(130.0)}), Value((0.85 * num(n3_75850)))}; invoke(t171022, NM(233), SITE(113674), t171023, uint32_t(2)); }); })}; invoke(t171020, NM(43), SITE(113675), t171021, uint32_t(2)); }); });
(void)({ const Value t171024 = g_75857; set(c2_75842, NM(25), t171024, SITE(113676)); t171024; });
(void)({ const Value t171025 = c2_75842; ({ const Value t171026[] = {Value((num(X_75845) - R3_75847)), Value((num(y_75849) - H6_75848)), Value((2.0 * R3_75847)), Value(H6_75848)}; invoke(t171025, NM(44), SITE(113677), t171026, uint32_t(4)); }); });
}
}
{ Box* e_75858 = box(Value(0.0));
for (bool t171027 = false;; t171027 = true) { if (t171027) { e_75858 = box(e_75858->v); (e_75858->v = Value((num(e_75858->v) + 1.0)));
 } if (!less(e_75858->v, Value(15.0), 0)) break;
{
double u_75859 = (((num(add(e_75858->v, Value(0.5))) / 15.0) * 1.8) - 0.9); double top2_75860 = (Jpow(std::sin(std::acos(u_75859)), 0.86) * H6_75848); double h4_75861 = Jmin((top2_75860 * 0.82), ((30.0 + ((110.0 * num(({ const Value t171028[] = {get(i_75840, NM(106), SITE(113678)), e_75858->v, Value(2.0)}; call(G.hash_226, undefined, t171028, uint32_t(3)); }))) * (1.0 - (0.5 * std::fabs(u_75859))))) * num(m3_75844))); double w_75862 = ((14.0 + (14.0 * num(({ const Value t171029[] = {get(i_75840, NM(106), SITE(113679)), e_75858->v, Value(3.0)}; call(G.hash_226, undefined, t171029, uint32_t(3)); })))) * num(m3_75844)); Value k_75863 = ({ Value t171031 = listed({TX(8528), TX(809), TX(2149), TX(2150), TX(2151)}); element(t171031, double(i32((num(({ const Value t171030[] = {get(i_75840, NM(106), SITE(113680)), e_75858->v, Value(4.0)}; call(G.hash_226, undefined, t171030, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); double hm_75864 = Jmax(16.0, (Jround(((h4_75861 / num(m3_75844)) / 12.0)) * 12.0)); double wm_75865 = Jmax(12.0, (Jround(((w_75862 / num(m3_75844)) / 4.0)) * 4.0));
(void)({ const Value t171032[] = {K_75839, glue({TX(8529), k_75863, TX(488), Value(wm_75865), TX(488), Value(hm_75864), TX(488), Value(Jmod(num(e_75858->v), 5.0))}), Value((wm_75865 * 1.4)), Value((-2.0)), Value((hm_75864 + 8.0)), add(X_75845, Value((u_75859 * R3_75847))), y_75849, m3_75844, Value(function(w12536, "", 1, {k_75863, Value(wm_75865), Value(hm_75864), Value(reinterpret_cast<uint64_t>(e_75858), 0)}, 2))}; call(G.lay_6361, undefined, t171032, uint32_t(9)); });
}
} }
(void)({ const Value t171039 = ({ const Value t171033 = K_75839; ({ const Value t171034[] = {({ const Value t171035 = K_75839; ({ const Value t171036[] = {({ const Value t171037 = L3_75843; ({ const Value t171038[] = {listed({Value(92.0), Value(124.0), Value(74.0)})}; invoke(t171037, NM(267), SITE(113681), t171038, uint32_t(1)); }); }), listed({Value(120.0), Value(140.0), Value(90.0)}), Value((0.3 * num(n3_75850)))}; invoke(t171035, NM(234), SITE(113682), t171036, uint32_t(3)); }); })}; invoke(t171033, NM(233), SITE(113683), t171034, uint32_t(1)); }); }); set(c2_75842, NM(25), t171039, SITE(113684)); t171039; });
(void)({ const Value t171040 = c2_75842; ({ const Value t171041[] = {Value((num(X_75845) - R3_75847)), Value((num(y_75849) - (7.0 * num(m3_75844)))), Value((2.0 * R3_75847)), Value(9.0)}; invoke(t171040, NM(44), SITE(113685), t171041, uint32_t(4)); }); });
(void)({ const Value t171042 = c2_75842; invoke(t171042, NM(38), SITE(113686), nullptr, uint32_t(0)); });
(void)({ const Value t171049 = ({ const Value t171043 = K_75839; ({ const Value t171044[] = {({ const Value t171045 = K_75839; ({ const Value t171046[] = {({ const Value t171047 = L3_75843; ({ const Value t171048[] = {listed({Value(206.0), Value(216.0), Value(224.0)})}; invoke(t171047, NM(267), SITE(113687), t171048, uint32_t(1)); }); }), G.WHITE20_2844, Value((0.3 * num(n3_75850)))}; invoke(t171045, NM(234), SITE(113688), t171046, uint32_t(3)); }); }), Value(0.6)}; invoke(t171043, NM(233), SITE(113689), t171044, uint32_t(2)); }); }); set(c2_75842, NM(158), t171049, SITE(113690)); t171049; });
(void)({ const double t171050 = 0.9; set(c2_75842, NM(162), Value(t171050), SITE(113691)); t171050; });
(void)f12535(1.0, MISSING, c2_75842, X_75845, R3_75847, y_75849, H6_75848);
(void)({ const Value t171051 = c2_75842; invoke(t171051, NM(163), SITE(113692), nullptr, uint32_t(0)); });
(void)({ const Value t171052 = c2_75842; invoke(t171052, NM(159), SITE(113693), nullptr, uint32_t(0)); });
for (Walk t171053(listed({Value((-0.75)), Value((-0.45)), Value((-0.15)), Value(0.15), Value(0.45), Value(0.75)})); t171053.next();) { Value u_75867 = t171053.now();
{ double e_75868 = 0.0;
for (; (e_75868 <= 10.0); (e_75868 = (e_75868 + 1.0))) {
{
double a2_75869 = (((e_75868 / 10.0) * M_PI) / 2.0); Value x_75870 = add(X_75845, Value(((num(u_75867) * R3_75847) * std::cos(a2_75869)))); double yy_75871 = (num(y_75849) - (Jpow(std::sin(a2_75869), 0.86) * H6_75848));
(void)({ const Value t171055 = c2_75842; const Value t171056 = element(t171055, (truthy(e_75868) ? TX(102) : TX(103))); ({ const Value t171057[] = {x_75870, Value(yy_75871)}; call(t171056, t171055, t171057, uint32_t(2)); }); });
}
} }
}
for (Walk t171058(listed({Value(0.4), Value(0.75)})); t171058.next();) { Value v_75872 = t171058.now();
{
double h4_75873 = (Jpow(std::sin(num(v_75872)), 0.86) * H6_75848);
(void)({ const Value t171059 = c2_75842; ({ const Value t171060[] = {Value((num(X_75845) - (R3_75847 * std::cos(num(v_75872))))), Value((num(y_75849) - h4_75873))}; invoke(t171059, NM(166), SITE(113694), t171060, uint32_t(2)); }); });
(void)({ const Value t171061 = c2_75842; ({ const Value t171062[] = {add(X_75845, Value((R3_75847 * std::cos(num(v_75872))))), Value((num(y_75849) - h4_75873))}; invoke(t171061, NM(165), SITE(113695), t171062, uint32_t(2)); }); });
}
}
(void)({ const Value t171069 = ({ const Value t171063 = K_75839; ({ const Value t171064[] = {({ const Value t171065 = K_75839; ({ const Value t171066[] = {({ const Value t171067 = L3_75843; ({ const Value t171068[] = {listed({Value(206.0), Value(216.0), Value(224.0)})}; invoke(t171067, NM(267), SITE(113696), t171068, uint32_t(1)); }); }), G.WHITE20_2844, Value(0.3)}; invoke(t171065, NM(234), SITE(113697), t171066, uint32_t(3)); }); }), Value(0.3)}; invoke(t171063, NM(233), SITE(113698), t171064, uint32_t(2)); }); }); set(c2_75842, NM(158), t171069, SITE(113699)); t171069; });
(void)({ const double t171070 = 0.7; set(c2_75842, NM(162), Value(t171070), SITE(113700)); t171070; });
(void)({ const Value t171071 = c2_75842; invoke(t171071, NM(163), SITE(113701), nullptr, uint32_t(0)); });
if (less(get(L3_75843, NM(282), SITE(113702)), Value(0.1), 1)) {
{
(void)({ const Value t171074 = ({ const Value t171072 = K_75839; ({ const Value t171073[] = {G.WHITE20_2844, Value((0.7 * num(get(L3_75843, NM(282), SITE(113703)))))}; invoke(t171072, NM(233), SITE(113704), t171073, uint32_t(2)); }); }); set(c2_75842, NM(158), t171074, SITE(113705)); t171074; });
(void)({ const double t171075 = 2.0; set(c2_75842, NM(162), Value(t171075), SITE(113706)); t171075; });
(void)({ const Value t171076 = c2_75842; invoke(t171076, NM(159), SITE(113707), nullptr, uint32_t(0)); });
double a0_75874 = (less(get(L3_75843, NM(84), SITE(113708)), Value(0.0), 1) ? 0.5 : 2.2);
{ double e_75875 = 0.0;
for (; (e_75875 <= 8.0); (e_75875 = (e_75875 + 1.0))) {
{
double u_75876 = (a0_75874 + ((e_75875 / 8.0) * 0.45));
(void)({ const Value t171078 = c2_75842; ({ const Value t171079[] = {add(X_75845, Value(((std::cos(u_75876) * R3_75847) * 0.93))), Value((num(y_75849) - ((Jpow(std::sin(u_75876), 0.86) * H6_75848) * 0.93)))}; invoke(t171078, NM(165), SITE(113709), t171079, uint32_t(2)); }); });
}
} }
(void)({ const Value t171080 = c2_75842; invoke(t171080, NM(163), SITE(113710), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// plate3 94056
Value w12717(const Call& c) { Globals& G = *now_; (void)c;     Value K_76862 = c[0]; Value P14_76863 = c[1]; Value a2_76864 = c[2]; Value b_76865 = c[3]; Value w_76866 = c[4]; Value h4_76867 = c[5]; Value t_76868 = c[6]; Value q2_76869 = c[7]; Value t173726 = c[8]; if (t173726.undef()) t173726 = Value(object()); Value o_76870 = t173726; 
Value ink_76871 = ({ const Value t173729 = get(o_76870, NM(239), SITE(115271)); truthy(t173729) ? t173729 : (less(({ Value t173728 = ({ Value t173727 = element(q2_76869, 0.0); add(t173727, element(q2_76869, 1.0)); }); add(t173728, element(q2_76869, 2.0)); }), Value(560.0), 1) ? listed({Value(40.0), Value(34.0), Value(34.0)}) : listed({Value(252.0), Value(250.0), Value(240.0)})); }); Value on13_76872 = ({ const Value t173730 = get(o_76870, NM(101), SITE(115272)); !t173730.none() ? t173730 : Value(1.0); });
if (!equal(get(o_76870, NM(1184), SITE(115273)), Value(0.0))) {
(void)({ const Value t173731[] = {K_76862, P14_76863, a2_76864, b_76865, w_76866, h4_76867, q2_76869, Value(((num(({ const Value t173732 = get(o_76870, NM(1184), SITE(115274)); !t173732.none() ? t173732 : Value(1.0); })) * 0.5) * num(on13_76872)))}; call(G.halo4_2970, undefined, t173731, uint32_t(8)); });
}
(void)({ const Value t173733[] = {Value(function(w12718, "", 0, {P14_76863, a2_76864, b_76865, w_76866, h4_76867, K_76862, q2_76869, on13_76872, o_76870}, 2))}; call(G.plain_440, undefined, t173733, uint32_t(1)); });
if (!truthy(t_76868)) {
return undefined;
}
Value col_76873 = ({ const Value t173734 = K_76862; ({ const Value t173735[] = {({ const Value t173736 = K_76862; ({ const Value t173737[] = {({ const Value t173738 = get(K_76862, NM(171), SITE(115275)); ({ const Value t173739[] = {ink_76871}; invoke(t173738, NM(267), SITE(115276), t173739, uint32_t(1)); }); }), ink_76871, Value((num(({ const Value t173740[] = {K_76862}; call(G.eve3_2965, undefined, t173740, uint32_t(1)); })) * num(on13_76872)))}; invoke(t173736, NM(234), SITE(115277), t173737, uint32_t(3)); }); }), Value(0.97)}; invoke(t173734, NM(233), SITE(115278), t173735, uint32_t(2)); }); });
if (truthy(get(o_76870, NM(764), SITE(115279)))) {
{
Value n3_76874 = lengthOf(({ Arr* t173741 = array(1); spread(t173741, t_76868); Value{t173741}; }), SITE(115280)); double e_76875 = ({ double t173742 = (num(w_76866) * 0.82); Jmin(t173742, ((num(h4_76867) / num(n3_76874)) / 1.1)); });
(void)({ const Value t173743[] = {K_76862, P14_76863, t_76868, add(a2_76864, Value((num(w_76866) / 2.0))), Value(({ Value t173744 = add(b_76865, h4_76867); (num(t173744) - ((num(h4_76867) - ((num(n3_76874) * e_76875) * 1.08)) / 2.0)); })), Value(e_76875), col_76873, get(o_76870, NM(4), SITE(115281))}; call(G.down2_2964, undefined, t173743, uint32_t(8)); });
}
} else {
{
Value n3_76876 = ({ const Value t173746 = ({ Arr* t173745 = array(1); spread(t173745, t_76868); Value{t173745}; }); ({ const Value t173747[] = {Value(function(w12719, "", 2, {}, 2)), Value(0.0)}; invoke(t173746, NM(498), SITE(115282), t173747, uint32_t(2)); }); }); double e_76877 = ({ double t173748 = (num(h4_76867) * 0.74); Jmin(t173748, ((num(w_76866) * 0.92) / num(n3_76876))); });
(void)({ const Value t173749 = P14_76863; ({ const Value t173750[] = {t_76868, add(a2_76864, Value((num(w_76866) / 2.0))), Value((num(add(b_76865, Value((num(h4_76867) / 2.0)))) - (e_76877 * 0.36))), Value(e_76877), col_76873, TX(11), ({ const Value t173751 = get(o_76870, NM(4), SITE(115283)); truthy(t173751) ? t173751 : Value(700.0); })}; invoke(t173749, NM(37), SITE(115284), t173750, uint32_t(7)); }); });
}
}
return undefined;
}
// steam 94792
Value w12768(const Call& c) { Globals& G = *now_; (void)c;     Value K_77199 = c[0]; Value P14_77200 = c[1]; Value a2_77201 = c[2]; Value b_77202 = c[3]; Value w_77203 = c[4]; Value h4_77204 = c[5]; Value t174340 = c[6]; if (t174340.undef()) t174340 = Value(1.0); Value k_77205 = t174340; Value t174341 = c[7]; if (t174341.undef()) t174341 = Value(0.0); Value seed2_77206 = t174341; Value t174342 = c[8]; if (t174342.undef()) t174342 = null; Value q2_77207 = t174342; 
const Value t174343 = K_77199; needObject(t174343); Value c2_77208 = get(t174343, NM(128), SITE(115527)); double n3_77209 = 8.0; Value wind_77210 = ({ const Value t174344[] = {Value((num(({ const Value t174349 = ({ const Value t174348 = ({ Value t174346; t174346 = ({ const Value t174347 = get(get(K_77199, NM(120), SITE(115528)), NM(273), SITE(115529)); if (t174347.none()) goto L174345; get(t174347, NM(899), SITE(115530)); }); L174345: t174346; }); !t174348.none() ? t174348 : get(get(K_77199, NM(120), SITE(115531)), NM(273), SITE(115532)); }); !t174349.none() ? t174349 : Value(2.0); })) * 0.12)), Value(0.0), Value(1.4)}; call(G.clamp4_222, undefined, t174344, uint32_t(3)); }); Value col_77211 = ({ const Value t174352 = q2_77207; truthy(t174352) ? t174352 : ({ const Value t174350 = K_77199; ({ const Value t174351[] = {get(get(K_77199, NM(171), SITE(115533)), NM(274), SITE(115534)), G.WHITE23_2945, Value((0.25 + (0.5 * num(get(get(K_77199, NM(171), SITE(115535)), NM(263), SITE(115536))))))}; invoke(t174350, NM(234), SITE(115537), t174351, uint32_t(3)); }); }); });
if (truthy(({ const Value t174353[] = {c2_77208, ({ const Value t174354 = P14_77200; ({ const Value t174355[] = {a2_77201}; invoke(t174354, NM(83), SITE(115538), t174355, uint32_t(1)); }); }), ({ const Value t174356 = P14_77200; ({ const Value t174357[] = {b_77202}; invoke(t174356, NM(241), SITE(115539), t174357, uint32_t(1)); }); }), Value(({ Value t174362 = ({ const Value t174358 = P14_77200; ({ const Value t174359[] = {add(a2_77201, Value(((0.7 * num(h4_77204)) * num(wind_77210))))}; invoke(t174358, NM(83), SITE(115540), t174359, uint32_t(1)); }); }); (num(t174362) - num(({ const Value t174360 = P14_77200; ({ const Value t174361[] = {a2_77201}; invoke(t174360, NM(83), SITE(115541), t174361, uint32_t(1)); }); }))); })), Value(({ Value t174367 = ({ const Value t174363 = P14_77200; ({ const Value t174364[] = {add(b_77202, h4_77204)}; invoke(t174363, NM(241), SITE(115542), t174364, uint32_t(1)); }); }); (num(t174367) - num(({ const Value t174365 = P14_77200; ({ const Value t174366[] = {b_77202}; invoke(t174365, NM(241), SITE(115543), t174366, uint32_t(1)); }); }))); })), Value(({ double t174368 = (num(w_77203) * 0.5); (t174368 * num(get(P14_77200, NM(235), SITE(115544)))); })), Value(({ double t174369 = (num(w_77203) * 2.0); (t174369 * num(get(P14_77200, NM(235), SITE(115545)))); })), col_77211, Value((0.5 * num(k_77205)))}; call(G.source_347, undefined, t174353, uint32_t(9)); }))) {
return undefined;
}
if (((num(w_77203) * num(get(P14_77200, NM(235), SITE(115546)))) < 0.8)) {
return undefined;
}
{ double e_77212 = 0.0;
for (; (e_77212 < n3_77209); (e_77212 = (e_77212 + 1.0))) {
{
Value u_77213 = ({ Value t174371 = get(K_77199, NM(123), SITE(115547)); double t174372 = e_77212; f58(t174371, 0.09, t174372, Value(n3_77209), Value((num(seed2_77206) * 0.37))); }); double al_77214 = ({ double t174375 = ({ double t174373 = (0.34 * num(k_77205)); (t174373 * Jpow((1.0 - num(u_77213)), 1.4)); }); (t174375 * num(({ const Value t174374[] = {u_77213, Value(0.0), Value(0.16)}; call(G.ease_225, undefined, t174374, uint32_t(3)); }))); });
if ((al_77214 < 0.01)) {
continue;
}
double r_77215 = ({ double t174376 = (num(w_77203) * (0.5 + (1.5 * num(u_77213)))); (t174376 * num(get(P14_77200, NM(235), SITE(115548)))); }); Value x_77216 = ({ const Value t174377 = P14_77200; ({ const Value t174378[] = {({ Value t174383 = ({ Value t174380 = add(a2_77201, Value((((num(({ const Value t174379[] = {seed2_77206, Value(e_77212)}; call(G.hash_226, undefined, t174379, uint32_t(2)); })) - 0.5) * num(w_77203)) * 0.5))); add(t174380, Value((((num(u_77213) * num(u_77213)) * num(h4_77204)) * num(wind_77210)))); }); add(t174383, Value(({ double t174382 = (0.3 * num(w_77203)); (t174382 * std::sin(({ double t174381 = (num(u_77213) * 5.0); (t174381 + e_77212); }))); }))); })}; invoke(t174377, NM(83), SITE(115549), t174378, uint32_t(1)); }); }); Value y_77217 = ({ const Value t174384 = P14_77200; ({ const Value t174385[] = {add(b_77202, Value((num(u_77213) * num(h4_77204))))}; invoke(t174384, NM(241), SITE(115550), t174385, uint32_t(1)); }); }); Value g_77218 = ({ const Value t174386 = c2_77208; ({ const Value t174387[] = {x_77216, y_77217, Value(0.0), x_77216, y_77217, Value(r_77215)}; invoke(t174386, NM(42), SITE(115551), t174387, uint32_t(6)); }); });
(void)({ const Value t174388 = g_77218; ({ const Value t174389[] = {Value(0.0), ({ const Value t174390 = K_77199; ({ const Value t174391[] = {col_77211, Value(al_77214)}; invoke(t174390, NM(233), SITE(115552), t174391, uint32_t(2)); }); })}; invoke(t174388, NM(43), SITE(115553), t174389, uint32_t(2)); }); });
(void)({ const Value t174392 = g_77218; ({ const Value t174393[] = {Value(0.5), ({ const Value t174394 = K_77199; ({ const Value t174395[] = {col_77211, Value((al_77214 * 0.55))}; invoke(t174394, NM(233), SITE(115554), t174395, uint32_t(2)); }); })}; invoke(t174392, NM(43), SITE(115555), t174393, uint32_t(2)); }); });
(void)({ const Value t174396 = g_77218; ({ const Value t174397[] = {Value(1.0), ({ const Value t174398 = K_77199; ({ const Value t174399[] = {col_77211, Value(0.0)}; invoke(t174398, NM(233), SITE(115556), t174399, uint32_t(2)); }); })}; invoke(t174396, NM(43), SITE(115557), t174397, uint32_t(2)); }); });
(void)({ const Value t174400 = g_77218; set(c2_77208, NM(25), t174400, SITE(115558)); t174400; });
(void)({ const Value t174401 = c2_77208; ({ const Value t174402[] = {Value((num(x_77216) - r_77215)), Value((num(y_77217) - r_77215)), Value((2.0 * r_77215)), Value((2.0 * r_77215))}; invoke(t174401, NM(44), SITE(115559), t174402, uint32_t(4)); }); });
}
} }
return undefined;
}
// r 94873
Value f12785(double e_77290, double k_77291, double n3_77292) { Globals& G = *now_; 
return ({ const Value t174499[] = {Value((777.0 + n3_77292)), Value(e_77290), Value(k_77291)}; call(G.hash_226, undefined, t174499, uint32_t(3)); });
}
// alley 95510
Value w12808(const Call& c) { Globals& G = *now_; (void)c;     Value K_77408 = c[0]; Value P14_77409 = c[1]; Value r_77410 = c[2]; Value i_77411 = c[3]; Value G16_77412 = c[4]; Value X_77413 = c[5]; 
Value u_77414 = ({ const Value t174629[] = {Value(1.0)}; call(r_77410, undefined, t174629, uint32_t(1)); }); double n3_77415 = ((std::fabs(num(i_77411)) * 4.0) + 5.0);
if (less(u_77414, Value(0.06), 0)) {
{
(void)({ const Value t174630[] = {K_77408, P14_77409, r_77410, i_77411, G16_77412, X_77413}; call(G.cornershrineOr_3049, undefined, t174630, uint32_t(6)); });
return undefined;
}
}
if (less(u_77414, Value(0.3), 0)) {
(void)({ const Value t174631[] = {K_77408, P14_77409, Value(0.3), Value((num(G16_77412) - 0.8)), Value(n3_77415), X_77413, Value((2.0 + double(i32((num(({ const Value t174632[] = {Value(2.0)}; call(r_77410, undefined, t174632, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats2_3044, undefined, t174631, uint32_t(7)); });
} else {
if (less(u_77414, Value(0.6), 0)) {
(void)({ const Value t174633[] = {K_77408, X_77413, G16_77412, Value(function(w12809, "", 0, {K_77408, P14_77409, G16_77412, Value(n3_77415), X_77413}, 2)), Value(function(w12810, "", 0, {K_77408, P14_77409, G16_77412, Value(n3_77415), X_77413}, 2))}; call(G.pair_3047, undefined, t174633, uint32_t(5)); });
} else {
(void)({ const Value t174634[] = {K_77408, X_77413, G16_77412, Value(function(w12811, "", 0, {K_77408, P14_77409, G16_77412, Value(n3_77415), X_77413}, 2)), Value(function(w12812, "", 0, {K_77408, P14_77409, G16_77412, Value(n3_77415), X_77413}, 2))}; call(G.pair_3047, undefined, t174634, uint32_t(5)); });
}
}
return undefined;
}
// function 95517
Value w12809(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77408 = c.fn->held_()[0]; const Value P14_77409 = c.fn->held_()[1]; const Value G16_77412 = c.fn->held_()[2]; const double n3_77415 = num(c.fn->held_()[3]); const Value X_77413 = c.fn->held_()[4];   
return ({ const Value t174635[] = {K_77408, P14_77409, Value(0.0), Value((num(G16_77412) * 0.5)), Value(n3_77415), X_77413}; call(G.oldshop_3046, undefined, t174635, uint32_t(6)); });
}
// function 95518
Value w12811(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77408 = c.fn->held_()[0]; const Value P14_77409 = c.fn->held_()[1]; const Value G16_77412 = c.fn->held_()[2]; const double n3_77415 = num(c.fn->held_()[3]); const Value X_77413 = c.fn->held_()[4];   
return ({ const Value t174637[] = {K_77408, P14_77409, Value(0.0), Value((num(G16_77412) * 0.5)), Value(n3_77415), X_77413}; call(G.townhouse2_3050, undefined, t174637, uint32_t(6)); });
}
// deckAt 95877
Value w12820(const Call& c) { Globals& G = *now_; (void)c;     Value K_77437 = c[0]; Value X_77438 = c[1]; 
Value q2_77439 = ({ const Value t174651[] = {K_77437, X_77438}; call(G.lookAt2_3022, undefined, t174651, uint32_t(2)); });
return ({ const Value t174656 = ({ const bool t174653 = ((!!truthy(q2_77439) && equal(get(q2_77439, NM(91), SITE(115680)), TX(314))) && (std::fabs((num(X_77438) - num(get(q2_77439, NM(553), SITE(115681))))) > 130.0)); !t174653 ? Value(t174653) : ({ const Value t174652[] = {K_77437, X_77438}; call(G.stretch_3054, undefined, t174652, uint32_t(2)); }); }); !truthy(t174656) ? t174656 : ({ const Value t174654 = K_77437; ({ const Value t174655[] = {X_77438, Value(40.0)}; invoke(t174654, NM(305), SITE(115682), t174655, uint32_t(2)); }); }); });
}
// koiriver 97205
Value w12864(const Call& c) { Globals& G = *now_; (void)c;     Value K_77764 = c[0]; Value i_77765 = c[1]; Value T4_77766 = c[2]; 
Value P14_77767 = ({ const Value t175416[] = {K_77764, T4_77766}; call(G.at6_3072, undefined, t175416, uint32_t(2)); }); Value f3_77768 = ({ const Value t175417[] = {K_77764}; call(G.near6_2238, undefined, t175417, uint32_t(1)); }); Value s2_77769 = get(i_77765, NM(106), SITE(116075));
(void)({ const Value t175418 = P14_77767; ({ const Value t175419[] = {listed({listed({Value((-75.0)), Value((-0.4))}), listed({Value((-68.0)), Value(2.4)}), listed({Value(68.0), Value(2.6)}), listed({Value(76.0), Value((-0.4))})}), ({ const Value t175420[] = {listed({Value(109.0), Value(126.0), Value(79.0)})}; call(f3_77768, undefined, t175420, uint32_t(1)); })}; invoke(t175418, NM(245), SITE(116076), t175419, uint32_t(2)); }); });
(void)({ const Value t175421 = P14_77767; ({ const Value t175422[] = {Value((-68.0)), Value(2.4), Value(136.0), Value(0.3), ({ const Value t175423[] = {listed({Value(170.0), Value(164.0), Value(148.0)})}; call(f3_77768, undefined, t175423, uint32_t(1)); }), Value(false)}; invoke(t175421, NM(82), SITE(116077), t175422, uint32_t(6)); }); });
{ double e_77771 = 0.0;
for (; (e_77771 < 13.0); (e_77771 = (e_77771 + 1.0))) {
(void)({ const Value t175425[] = {K_77764, P14_77767, Value(({ double t175428 = ((-64.0) + (e_77771 * 10.6)); (t175428 + (2.0 * num(({ const Value t175426 = T4_77766; ({ const Value t175427[] = {Value(e_77771)}; invoke(t175426, NM(126), SITE(116078), t175427, uint32_t(1)); }); })))); })), Value((6.4 + (1.6 * num(({ const Value t175429 = T4_77766; ({ const Value t175430[] = {Value((20.0 + e_77771))}; invoke(t175429, NM(126), SITE(116079), t175430, uint32_t(1)); }); }))))), TX(2313), ({ const Value t175431[] = {add(s2_77769, Value(e_77771)), Value(6.0)}; call(G.mod2_3019, undefined, t175431, uint32_t(2)); }), null, Value(2.4)}; call(G.grow2_3006, undefined, t175425, uint32_t(8)); });
} }
Value d_77770 = ({ const Value t175432[] = {K_77764}; call(G.dayOf2_2953, undefined, t175432, uint32_t(1)); });
if (truthy(({ const Value t175433 = G.WHEN_2958; ({ const Value t175434[] = {d_77770}; invoke(t175433, NM(1657), SITE(116080), t175434, uint32_t(1)); }); }))) {
{
Value w_77772 = ({ const Value t175435[] = {Value((num(({ const Value t175436 = get(get(K_77764, NM(120), SITE(116081)), NM(273), SITE(116082)); truthy(t175436) ? t175436 : Value(0.0); })) / 7.0)), Value(0.2), Value(1.0)}; call(G.clamp4_222, undefined, t175435, uint32_t(3)); });
(void)({ const Value t175437 = P14_77767; ({ const Value t175438[] = {({ const Value t175439 = listed({Value((-66.0)), Value(66.0)}); ({ const Value t175440[] = {Value(function(w12865, "", 1, {}, 2))}; invoke(t175439, NM(16), SITE(116083), t175440, uint32_t(1)); }); }), ({ const Value t175441[] = {listed({Value(160.0), Value(160.0), Value(154.0)})}; call(f3_77768, undefined, t175441, uint32_t(1)); }), Value(1.6)}; invoke(t175437, NM(246), SITE(116084), t175438, uint32_t(3)); }); });
Value l_77773 = Value(array());
{ Box* q2_77775 = box(Value(0.0));
for (bool t175442 = false;; t175442 = true) { if (t175442) { q2_77775 = box(q2_77775->v); (q2_77775->v = Value((num(q2_77775->v) + 1.0)));
 } if (!less(q2_77775->v, Value(2.0), 0)) break;
{

(void)({ const Value t175443 = l_77773; ({ const Value t175444[] = {({ const Value t175445 = global(NM(154), SITE(116085)); ({ const Value t175446[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w12867, "", 2, {Value(reinterpret_cast<uint64_t>(q2_77775), 0)}, 2))}; invoke(t175445, NM(100), SITE(116086), t175446, uint32_t(2)); }); })}; invoke(t175443, NM(2), SITE(116087), t175444, uint32_t(1)); }); });
{ double e_77780 = 0.0;
for (; (e_77780 < 17.0); (e_77780 = (e_77780 + 1.0))) {
{
double u_77781 = ((e_77780 + 0.5) / 17.0); double x_77782 = ((-66.0) + (132.0 * u_77781)); double y_77783 = f12866(u_77781, q2_77775); double Ln_77784 = 3.2; double a2_77785 = ({ double t175450 = ((-(1.0 - num(w_77772))) * 1.1); (t175450 + (0.16 * std::sin(num(({ double t175449 = ({ double t175448 = (num(get(K_77764, NM(123), SITE(116088))) * 2.0); (t175448 + (e_77780 * 1.7)); }); add(Value(t175449), q2_77775->v); }))))); });
double ex_77786 = (x_77782 + (std::cos(a2_77785) * Ln_77784)); double ey_77787 = ((y_77783 - 0.3) + (std::sin(a2_77785) * Ln_77784));
(void)({ const Value t175451 = P14_77767; ({ const Value t175452[] = {listed({listed({Value(x_77782), Value(y_77783)}), listed({({ const Value t175453[] = {Value(x_77782), Value(ex_77786), Value(0.6)}; call(G.mix3_223, undefined, t175453, uint32_t(3)); }), add(({ const Value t175454[] = {Value(y_77783), Value(ey_77787), Value(0.6)}; call(G.mix3_223, undefined, t175454, uint32_t(3)); }), Value(0.3))}), listed({Value(ex_77786), Value((ey_77787 + 0.4))}), listed({({ const Value t175455[] = {Value(x_77782), Value(ex_77786), Value(0.94)}; call(G.mix3_223, undefined, t175455, uint32_t(3)); }), Value(ey_77787)}), listed({Value(ex_77786), Value((ey_77787 - 0.4))}), listed({({ const Value t175456[] = {Value(x_77782), Value(ex_77786), Value(0.6)}; call(G.mix3_223, undefined, t175456, uint32_t(3)); }), Value((num(({ const Value t175457[] = {Value(y_77783), Value(ey_77787), Value(0.6)}; call(G.mix3_223, undefined, t175457, uint32_t(3)); })) - 0.45))}), listed({Value(x_77782), Value((y_77783 - 0.7))})}), ({ const Value t175458[] = {({ Value t175460 = G.BAND_2952; element(t175460, Jmod(({ double t175459 = (e_77780 * 3.0); (t175459 + (num(q2_77775->v) * 2.0)); }), 8.0)); })}; call(f3_77768, undefined, t175458, uint32_t(1)); }), Value(less(get(P14_77767, NM(235), SITE(116089)), Value(4.0), 1))}; invoke(t175451, NM(245), SITE(116090), t175452, uint32_t(3)); }); });
}
} }
}
} }
(void)({ const Value t175461 = P14_77767; ({ const Value t175462[] = {l_77773, get(T4_77766, NM(48), SITE(116091)), Value(0.8)}; invoke(t175461, NM(246), SITE(116092), t175462, uint32_t(3)); }); });
}
}
if ((less(({ const Value t175463 = G.WHEN_2958; ({ const Value t175464[] = {d_77770}; invoke(t175463, NM(3058), SITE(116093), t175464, uint32_t(1)); }); }), Value(0.4), 1) && less(get(get(K_77764, NM(171), SITE(116094)), NM(263), SITE(116095)), Value(0.4), 1))) {
(void)({ const Value t175465[] = {K_77764, get(i_77765, NM(77), SITE(116096)), get(i_77765, NM(108), SITE(116097)), Value(6.0), s2_77769, Value(70.0), made(SHAPE(1908), {Value(1.0)})}; call(G.crowd_3074, undefined, t175465, uint32_t(7)); });
}
return undefined;
}
// function 99646
Value w13114(const Call& c) { (void)c;     Value i_79334 = c[0]; 
return get(i_79334, NM(77), SITE(118463));
}
// run9 100553
Value w13170(const Call& c) { Globals& G = *now_; (void)c;   const Value at14_79522 = c.fn->held_()[0]; Box* run__79536 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* plumes_79534 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value a2_79565 = restArgs(c, 0); 
if (!truthy(get(at14_79522, NM(292), SITE(118699)))) {
return ({ Arr* t180164 = array(1); spread(t180164, a2_79565); const Value t180164r = call(run__79536->v, undefined, t180164->a, uint32_t(t180164->n)); keep(t180164); t180164r; });
}
Value l_79566 = Value(array()); Value was_79567 = ({ const Value t180165[] = {l_79566}; call(G.vent_346, undefined, t180165, uint32_t(1)); }); const Value t180166 = listOf(a2_79565); Value m4_79568 = element(t180166, 3.0); Value ox2_79569 = element(t180166, 4.0); Value oy2_79570 = element(t180166, 5.0); Value k2_79571 = element(t180166, 6.0); Value t180167 = element(t180166, 7.0); if (t180167.undef()) t180167 = k2_79571; Value k22_79572 = t180167;
{ Finally fin_180168([&] {
(void)({ const Value t180169[] = {was_79567}; call(G.vent_346, undefined, t180169, uint32_t(1)); });
});
{
(void)({ Arr* t180170 = array(1); spread(t180170, a2_79565); const Value t180170r = call(run__79536->v, undefined, t180170->a, uint32_t(t180170->n)); keep(t180170); t180170r; });
}
}
(void)(plumes_79534->v = ({ const Value t180173 = ({ const Value t180171 = l_79566; ({ const Value t180172[] = {Value(function(w13171, "", 1, {k2_79571, ox2_79569, m4_79568, oy2_79570, k22_79572}, 2))}; invoke(t180171, NM(16), SITE(118700), t180172, uint32_t(1)); }); }); ({ const Value t180174[] = {Value(function(w13172, "", 1, {}, 2))}; invoke(t180173, NM(52), SITE(118701), t180174, uint32_t(1)); }); }));
return undefined;
}
// car 102887
Value w13310(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80264 = c[0]; Value d_80265 = c[1]; Value c2_80266 = c[2]; Value t181124 = c[3]; if (t181124.undef()) t181124 = Value(0.0); Value kind3_80267 = t181124; 
(void)({ const Value t181125 = self; ({ const Value t181126[] = {X_80264, d_80265}; invoke(t181125, NM(53), SITE(119395), t181126, uint32_t(2)); }); });
Value D9_80268 = add(d_80265, Value(1.75)); double L3_80269 = 4.3; double y_80270 = 0.88; double h4_80271 = 1.42; double a2_80272 = (truthy(kind3_80267) ? 0.15 : 0.75); double b_80273 = (truthy(kind3_80267) ? 2.9 : 3.15);
(void)({ const Value t181127 = self; ({ const Value t181128[] = {X_80264, add(X_80264, Value(L3_80269)), d_80265, D9_80268, Value(0.3), Value(y_80270), c2_80266}; invoke(t181127, NM(82), SITE(119396), t181128, uint32_t(7)); }); });
(void)({ const Value t181129 = self; ({ const Value t181130[] = {listed({listed({add(X_80264, Value(a2_80272)), Value(y_80270), add(d_80265, Value(0.08))}), listed({add(X_80264, Value(b_80273)), Value(y_80270), add(d_80265, Value(0.08))}), listed({Value((num(add(X_80264, Value(b_80273))) - 0.75)), Value(h4_80271), add(d_80265, Value(0.2))}), listed({add(add(X_80264, Value(a2_80272)), Value(0.45)), Value(h4_80271), add(d_80265, Value(0.2))})}), get(G.C2_3308, NM(266), SITE(119397))}; invoke(t181129, NM(644), SITE(119398), t181130, uint32_t(2)); }); });
(void)({ const Value t181131 = self; ({ const Value t181132[] = {add(add(X_80264, Value(a2_80272)), Value(0.45)), Value((num(add(X_80264, Value(b_80273))) - 0.75)), add(d_80265, Value(0.2)), Value((num(D9_80268) - 0.2)), Value(h4_80271), Value(h4_80271), c2_80266}; invoke(t181131, NM(418), SITE(119399), t181132, uint32_t(7)); }); });
(void)({ const Value t181133 = self; ({ const Value t181134[] = {listed({listed({add(X_80264, Value(b_80273)), Value(y_80270), add(d_80265, Value(0.08))}), listed({add(X_80264, Value(b_80273)), Value(y_80270), Value((num(D9_80268) - 0.08))}), listed({Value((num(add(X_80264, Value(b_80273))) - 0.75)), Value(h4_80271), Value((num(D9_80268) - 0.2))}), listed({Value((num(add(X_80264, Value(b_80273))) - 0.75)), Value(h4_80271), add(d_80265, Value(0.2))})}), get(G.C2_3308, NM(266), SITE(119400))}; invoke(t181133, NM(644), SITE(119401), t181134, uint32_t(2)); }); });
(void)({ const Value t181135 = self; ({ const Value t181136[] = {listed({listed({add(X_80264, Value(a2_80272)), Value(y_80270), add(d_80265, Value(0.08))}), listed({add(X_80264, Value(a2_80272)), Value(y_80270), Value((num(D9_80268) - 0.08))}), listed({add(add(X_80264, Value(a2_80272)), Value(0.45)), Value(h4_80271), Value((num(D9_80268) - 0.2))}), listed({add(add(X_80264, Value(a2_80272)), Value(0.45)), Value(h4_80271), add(d_80265, Value(0.2))})}), get(G.C2_3308, NM(266), SITE(119402))}; invoke(t181135, NM(644), SITE(119403), t181136, uint32_t(2)); }); });
(void)({ const Value t181137 = self; ({ const Value t181138[] = {listed({add(X_80264, Value(0.85)), Value((num(add(X_80264, Value(L3_80269))) - 0.85))}), Value((num(d_80265) - 0.03)), Value(0.32)}; invoke(t181137, NM(1432), SITE(119404), t181138, uint32_t(3)); }); });
return undefined;
}
// horns 103361
Value w13354(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80628 = c[0]; Value d_80629 = c[1]; Value t181913 = c[2]; if (t181913.undef()) t181913 = Value(4.6); Value h4_80630 = t181913; Value t181914 = c[3]; if (t181914.undef()) t181914 = Value(2.0); Value n3_80631 = t181914; 
(void)({ const Value t181915 = self; ({ const Value t181916[] = {X_80628, d_80629}; invoke(t181915, NM(53), SITE(119759), t181916, uint32_t(2)); }); });
(void)({ const Value t181917 = self; ({ const Value t181918[] = {X_80628, d_80629, Value(0.0), h4_80630, Value(0.09), listed({Value(176.0), Value(148.0), Value(92.0)})}; invoke(t181917, NM(460), SITE(119760), t181918, uint32_t(6)); }); });
{ double i_80632 = 0.0;
for (; less(Value(i_80632), n3_80631, 0); (i_80632 = (i_80632 + 1.0))) {
{
double e_80633 = (truthy(double(i32(i_80632) & i32(1.0))) ? 1.0 : (-1.0)); double y_80634 = ({ double t181920 = (num(h4_80630) - 0.35); (t181920 - (i_80632 * 0.42)); });
(void)({ const Value t181921 = self; ({ const Value t181922[] = {listed({listed({X_80628, Value((y_80634 - 0.09)), d_80629}), listed({add(X_80628, Value((e_80633 * 0.75))), Value((y_80634 - 0.34)), Value((num(d_80629) - 0.35))}), listed({add(X_80628, Value((e_80633 * 0.75))), Value((y_80634 + 0.34)), Value((num(d_80629) - 0.35))}), listed({X_80628, Value((y_80634 + 0.09)), d_80629})}), listed({Value(128.0), Value(132.0), Value(130.0)})}; invoke(t181921, NM(644), SITE(119761), t181922, uint32_t(2)); }); });
(void)({ const Value t181923 = self; ({ const Value t181924[] = {add(X_80628, Value((e_80633 * 0.76))), Value(y_80634), Value(0.35), Value((num(d_80629) - 0.37)), listed({Value(104.0), Value(108.0), Value(106.0)})}; invoke(t181923, NM(231), SITE(119762), t181924, uint32_t(5)); }); });
if (truthy(get(self, NM(1701), SITE(119763)))) {
(void)({ const Value t181925 = self; ({ const Value t181926[] = {add(X_80628, Value((e_80633 * 0.77))), Value((num(d_80629) - 0.7)), Value((num(d_80629) - 0.02)), Value((y_80634 - 0.33)), Value((y_80634 + 0.33)), listed({Value(104.0), Value(108.0), Value(106.0)})}; invoke(t181925, NM(84), SITE(119764), t181926, uint32_t(6)); }); });
}
(void)({ const Value t181927 = self; ({ const Value t181928[] = {Value((num(add(X_80628, Value((e_80633 * 0.02)))) - 0.1)), add(add(X_80628, Value((e_80633 * 0.02))), Value(0.1)), Value((num(d_80629) - 0.1)), add(d_80629, Value(0.1)), Value((y_80634 - 0.14)), Value((y_80634 + 0.14)), listed({Value(84.0), Value(88.0), Value(88.0)})}; invoke(t181927, NM(82), SITE(119765), t181928, uint32_t(7)); }); });
}
} }
return undefined;
}
// reeds 103704
Value w13402(const Call& c) { Globals& G = *now_; (void)c;     Value K_80919 = c[0]; Value a2_80920 = c[1]; Value b_80921 = c[2]; Value d_80922 = c[3]; 
{ double X_80923 = (std::ceil((num(a2_80920) / 2.0)) * 2.0);
for (; less(Value(X_80923), b_80921, 0); (void)(X_80923 = (X_80923 + 2.0))) {
{
Value c2_80924 = ({ const Value t182427[] = {listed({Value(172.0), Value(146.0), Value(98.0)}), Value((0.82 + (0.24 * num(({ const Value t182428[] = {Value(81.0), Value(X_80923), add(get(K_80919, NM(77), SITE(119973)), Value(2.0))}; call(G.hash_226, undefined, t182428, uint32_t(3)); })))))}; call(G.dim6_3307, undefined, t182427, uint32_t(2)); });
(void)({ const Value t182429 = K_80919; ({ const Value t182430[] = {Value(X_80923), Value((X_80923 + 1.98)), Value(0.0), Value((0.92 + (0.06 * num(({ const Value t182431[] = {Value(82.0), Value(X_80923), add(get(K_80919, NM(77), SITE(119974)), Value(2.0))}; call(G.hash_226, undefined, t182431, uint32_t(3)); }))))), d_80922, c2_80924}; invoke(t182429, NM(341), SITE(119975), t182430, uint32_t(6)); }); });
for (Walk t182432(listed({Value(0.25), Value(0.62)})); t182432.next();) { Value y_80925 = t182432.now();
(void)({ const Value t182433 = K_80919; ({ const Value t182434[] = {Value(X_80923), Value((X_80923 + 1.98)), y_80925, add(y_80925, Value(0.05)), Value((num(d_80922) - 0.02)), ({ const Value t182435[] = {c2_80924, Value(0.72)}; call(G.dim6_3307, undefined, t182435, uint32_t(2)); })}; invoke(t182433, NM(341), SITE(119976), t182434, uint32_t(6)); }); });
}
(void)({ const Value t182436 = K_80919; ({ const Value t182437[] = {Value(X_80923), Value((num(d_80922) - 0.03)), Value(0.0), Value(1.1), Value(0.07), get(G.C2_3308, NM(209), SITE(119977))}; invoke(t182436, NM(460), SITE(119978), t182437, uint32_t(6)); }); });
}
} }
return undefined;
}
// puffs3 104680
Value w13454(const Call& c) { Globals& G = *now_; (void)c;     Value e_81228 = c[0]; Value time_81229 = c[1]; Value t183713 = c[2]; if (t183713.undef()) t183713 = Value(0.0); Value wind_81230 = t183713; 
Value l_81231 = Value(array());
{ double i_81232 = 0.0;
for (; (i_81232 < 7.0); (i_81232 = (i_81232 + 1.0))) {
{
double u_81233 = Jmod(({ double t183716 = ({ double t183715 = (num(time_81229) * (0.32 + (0.04 * num(get(e_81228, NM(635), SITE(120653)))))); (t183715 + (i_81232 / 7.0)); }); (t183716 + (num(get(e_81228, NM(83), SITE(120654))) * 0.13)); }), 1.0);
(void)({ const Value t183717 = l_81231; ({ const Value t183718[] = {listed({Value(({ double t183724 = ({ double t183722 = (((({ double t183721 = (0.1 * std::sin(num(({ double t183719 = (i_81232 * 2.4); add(Value(t183719), get(e_81228, NM(83), SITE(120655))); })))); (t183721 + (num(({ const Value t183720[] = {wind_81230, Value((-5.0)), Value(5.0)}; call(G.clamp4_222, undefined, t183720, uint32_t(3)); })) * 0.22)); }) + 0.12) * u_81233) * u_81233); (t183722 * num(get(e_81228, NM(635), SITE(120656)))); }); (t183724 + (0.04 * std::sin(({ double t183723 = (num(time_81229) * 1.7); (t183723 + i_81232); })))); })), ({ Value t183725 = get(e_81228, NM(8), SITE(120657)); add(t183725, Value((u_81233 * num(get(e_81228, NM(635), SITE(120658)))))); }), Value((num(get(e_81228, NM(126), SITE(120659))) * (0.6 + (3.2 * u_81233)))), Value(((num(get(e_81228, NM(95), SITE(120660))) * Jpow((1.0 - u_81233), 1.4)) * Jmin(1.0, (u_81233 * 9.0))))})}; invoke(t183717, NM(2), SITE(120661), t183718, uint32_t(1)); }); });
}
} }
return l_81231;
}
// add10 105685
Value f13512(Value d_81482, double i_81483, Value q2_81484, Value h4_81485, Value col_81486, double sway2_81487, Value w_81438, Value s2_81459, Value side7_81457, Value all6_81448, Value bay4_81473, Value cut3_81472, Value sc_81432, Value out10_81433, Box* p_81471) { Globals& G = *now_; if (missing(sway2_81487)) sway2_81487 = 1.0; 
if (!truthy(q2_81484)) {
return undefined;
}
Value e_81488 = f13511(d_81482, (num(({ const Value t184263[] = {get(w_81438, NM(106), SITE(121051)), Value((6100.0 + i_81483)), s2_81459, side7_81457}; call(G.hash_226, undefined, t184263, uint32_t(4)); })) - 0.5), bay4_81473, cut3_81472, side7_81457, sc_81432, s2_81459, out10_81433, p_81471);
if (truthy(e_81488)) {
(void)({ const Value t184264 = all6_81448; ({ const Value t184265[] = {listed({s2_81459, d_81482, e_81488, q2_81484, h4_81485, col_81486, Value(sway2_81487), Value(less(({ const Value t184266[] = {get(w_81438, NM(106), SITE(121052)), Value((6120.0 + i_81483)), s2_81459}; call(G.hash_226, undefined, t184266, uint32_t(3)); }), Value(0.5), 0))})}; invoke(t184264, NM(2), SITE(121053), t184265, uint32_t(1)); }); });
}
return undefined;
}
// function 106017
Value w13585(const Call& c) { (void)c;     Value f3_81800 = c[0]; 
return add(get(f3_81800, NM(1678), SITE(121397)), Value(1.36));
}
// pts3 111216
Value f14098(double x02_84151, double x12_84152, double d_84153) { 
Value l_84154 = listed({Value(x02_84151)});
{ double X_84155 = ((std::floor(((x02_84151 / d_84153) + 0.000001)) * d_84153) + d_84153);
for (; (X_84155 < (x12_84152 - 0.01)); (void)(X_84155 = (X_84155 + d_84153))) {
(void)({ const Value t189004 = l_84154; ({ const Value t189005[] = {Value(X_84155)}; invoke(t189004, NM(2), SITE(124735), t189005, uint32_t(1)); }); });
} }
(void)({ const Value t189006 = l_84154; ({ const Value t189007[] = {Value(x12_84152)}; invoke(t189006, NM(2), SITE(124736), t189007, uint32_t(1)); }); });
return l_84154;
}
// up6 112509
double f14257(Value e_85236) { 
return ({ double t191317 = ({ Value t191316 = get(e_85236, NM(612), SITE(127294)); (num(t191316) - num(get(e_85236, NM(13), SITE(127295)))); }); (t191317 / num(get(e_85236, NM(3212), SITE(127296)))); });
}
// line 112590
Value w14272(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_85282 = c[0]; Value w_85283 = c[1]; Value col_85284 = c[2]; Value a2_85285 = c[3]; 
Value c2_85286 = get(self, NM(128), SITE(127353));
(void)({ const Value t191399 = w_85283; set(c2_85286, NM(162), t191399, SITE(127354)); t191399; });
(void)({ const Value t191402 = ({ const Value t191400 = self; ({ const Value t191401[] = {col_85284, a2_85285}; invoke(t191400, NM(233), SITE(127355), t191401, uint32_t(2)); }); }); set(c2_85286, NM(158), t191402, SITE(127356)); t191402; });
(void)({ const Value t191403 = c2_85286; ({ const Value t191404[] = {p_85282}; invoke(t191403, NM(163), SITE(127357), t191404, uint32_t(1)); }); });
return undefined;
}
// lamp 112641
Value w14285(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_85333 = c[0]; Value d_85334 = c[1]; Value t191485 = c[2]; if (t191485.undef()) t191485 = (equal(kind3_85333, TX(1857)) ? TX(1426) : (truthy(({ const Value t191486 = regex(TX(8815), ""); ({ const Value t191487[] = {kind3_85333}; invoke(t191486, NM(210), SITE(127415), t191487, uint32_t(1)); }); })) ? TX(45) : TX(1596))); Value col_85335 = t191485; 
Value p_85336 = ({ Value t191489 = ({ const Value t191488[] = {d_85334}; call(G.path3_3606, undefined, t191488, uint32_t(1)); }); element(t191489, (equal(kind3_85333, TX(1421)) ? 0.0 : 1.0)); }); Value raw_85337 = (equal(Value(kindOf(col_85335)), TX(100)) ? element(get(self, NM(135), SITE(127416)), col_85335) : col_85335); Value glass3_85338 = ({ const Value t191490[] = {raw_85337, get(get(self, NM(135), SITE(127417)), NM(6), SITE(127418)), Value(1.0)}; call(G.ruby_1275, undefined, t191490, uint32_t(3)); }); bool red_85339 = !equal(glass3_85338, raw_85337); Value on13_85340 = (equal(get(get(self, NM(112), SITE(127421)), NM(204), SITE(127422)), TX(8817)) ? Value(1.0) : ({ const Value t191494 = ({ Value t191492; t191492 = ({ const Value t191493 = get(get(self, NM(112), SITE(127419)), NM(204), SITE(127420)); if (t191493.none()) goto L191491; element(t191493, (equal(kind3_85333, TX(46)) ? TX(160) : (equal(kind3_85333, TX(1421)) ? TX(4892) : (equal(kind3_85333, TX(8816)) ? TX(180) : kind3_85333)))); }); L191491: t191492; }); truthy(t191494) ? t191494 : Value(0.0); }));
(void)({ const bool t191495 = true; set(self, NM(314), Value(t191495), SITE(127423)); t191495; });
(void)({ const Value t191496 = self; ({ const Value t191497[] = {p_85336, glass3_85338, Value(1.0)}; invoke(t191496, NM(3239), SITE(127424), t191497, uint32_t(3)); }); });
if (red_85339) {
(void)({ const Value t191498 = self; ({ const Value t191499[] = {p_85336, Value(0.8), listed({Value(11.0), Value(8.0), Value(9.0)}), Value(0.85)}; invoke(t191498, NM(48), SITE(127425), t191499, uint32_t(4)); }); });
} else {
(void)({ const Value t191500 = self; ({ const Value t191501[] = {p_85336, Value(0.35), listed({Value(8.0), Value(9.0), Value(10.0)}), Value(0.55)}; invoke(t191500, NM(48), SITE(127426), t191501, uint32_t(4)); }); });
}
if (truthy(get(get(self, NM(112), SITE(127427)), NM(476), SITE(127428)))) {
{
Value n3_85341 = ({ const Value t191502[] = {d_85334}; call(G.nums2_3607, undefined, t191502, uint32_t(1)); }); Value x_85342 = ({ const Value t191503 = n3_85341; ({ const Value t191504[] = {Value(function(w14286, "", 2, {}, 2))}; invoke(t191503, NM(52), SITE(127429), t191504, uint32_t(1)); }); }); Value y_85343 = ({ const Value t191505 = n3_85341; ({ const Value t191506[] = {Value(function(w14287, "", 2, {}, 2))}; invoke(t191505, NM(52), SITE(127430), t191506, uint32_t(1)); }); });
(void)({ const Value t191507 = get(get(self, NM(112), SITE(127431)), NM(476), SITE(127432)); ({ const Value t191508[] = {made(SHAPE(2051), {kind3_85333, ({ const Value t191519 = ({ const Value t191509 = self; ({ const Value t191510[] = {d_85334}; invoke(t191509, NM(82), SITE(127433), t191510, uint32_t(1)); }); }); truthy(t191519) ? t191519 : listed({({ const Value t191511 = global(NM(14), SITE(127434)); ({ Arr* t191512 = array(1); spread(t191512, x_85342); const Value t191512r = invoke(t191511, NM(287), SITE(127435), t191512->a, uint32_t(t191512->n)); keep(t191512); t191512r; }); }), ({ const Value t191513 = global(NM(14), SITE(127436)); ({ Arr* t191514 = array(1); spread(t191514, y_85343); const Value t191514r = invoke(t191513, NM(287), SITE(127437), t191514->a, uint32_t(t191514->n)); keep(t191514); t191514r; }); }), ({ const Value t191515 = global(NM(14), SITE(127438)); ({ Arr* t191516 = array(1); spread(t191516, x_85342); const Value t191516r = invoke(t191515, NM(288), SITE(127439), t191516->a, uint32_t(t191516->n)); keep(t191516); t191516r; }); }), ({ const Value t191517 = global(NM(14), SITE(127440)); ({ Arr* t191518 = array(1); spread(t191518, y_85343); const Value t191518r = invoke(t191517, NM(288), SITE(127441), t191518->a, uint32_t(t191518->n)); keep(t191518); t191518r; }); })}); })})}; invoke(t191507, NM(2), SITE(127442), t191508, uint32_t(1)); }); });
}
}
if (less(on13_85340, Value(0.01), 1)) {
{
(void)({ const Value t191520 = self; ({ const Value t191521[] = {p_85336, element(G.GLOW_3612, kind3_85333), on13_85340}; invoke(t191520, NM(3239), SITE(127443), t191521, uint32_t(3)); }); });
(void)({ const Value t191522 = self; ({ const Value t191523[] = {p_85336, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((((equal(kind3_85333, TX(160)) || (equal(kind3_85333, TX(46)) && !truthy(({ Value t191525; t191525 = ({ const Value t191526 = get(get(self, NM(112), SITE(127444)), NM(204), SITE(127445)); if (t191526.none()) goto L191524; get(t191526, NM(535), SITE(127446)); }); L191524: t191525; })))) ? 0.04 : 0.12) * num(on13_85340)))}; invoke(t191522, NM(3239), SITE(127447), t191523, uint32_t(3)); }); });
}
}
(void)({ const bool t191527 = false; set(self, NM(314), Value(t191527), SITE(127448)); t191527; });
return undefined;
}
// first 115158
Value w14410(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85731 = c[0]; Value back5_85732 = c[1]; 
if (truthy(back5_85732)) {
(void)({ const Value t192842[] = {P14_85731, Value(82.0), Value(134.0), Value(22.0), Value(20.0), TX(2510), Value(true)}; call(G.ears2_3644, undefined, t192842, uint32_t(7)); });
}
double y_85733 = 211.0;
(void)({ const Value t192843 = P14_85731; ({ const Value t192844[] = {({ const Value t192845[] = {Value((-77.0)), Value(205.0), Value(77.0), Value(209.6), Value(1.0)}; call(G.bx_3628, undefined, t192845, uint32_t(5)); }), TX(2510)}; invoke(t192843, NM(181), SITE(127838), t192844, uint32_t(2)); }); });
(void)({ const Value t192846 = P14_85731; ({ const Value t192847[] = {({ const Value t192848[] = {Value(62.0), Value(196.0), Value(66.0), Value(206.0)}; call(G.bx_3628, undefined, t192848, uint32_t(4)); }), TX(2510)}; invoke(t192846, NM(96), SITE(127839), t192847, uint32_t(2)); }); });
Value t_85734 = ({ const Value t192849[] = {Value(y_85733), Value(62.0), Value(246.0), Value(60.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan2_3630, undefined, t192849, uint32_t(7)); });
(void)({ const Value t192850 = P14_85731; ({ const Value t192851[] = {t_85734, listed({Value(92.0), Value(94.0), Value(84.0)})}; invoke(t192850, NM(181), SITE(127840), t192851, uint32_t(2)); }); });
(void)({ const Value t192852 = P14_85731; ({ const Value t192853[] = {t_85734, Value(y_85733), Value(248.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t192852, NM(236), SITE(127841), t192853, uint32_t(4)); }); });
(void)({ const Value t192854 = P14_85731; ({ const Value t192855[] = {glue({TX(8908)}), Value(1.0), TX(1424), Value(0.5)}; invoke(t192854, NM(183), SITE(127842), t192855, uint32_t(4)); }); });
for (Walk t192856(listed({Value(36.0)})); t192856.next();) { Value x_85736 = t192856.now();
(void)({ const Value t192857 = P14_85731; ({ const Value t192858[] = {glue({TX(1643), x_85736, TX(1), Value(y_85733), TX(2502), x_85736, TX(8909)}), Value(1.8), TX(2510), Value(1.0)}; invoke(t192857, NM(1805), SITE(127843), t192858, uint32_t(4)); }); });
}
double sd_85735 = (truthy(back5_85732) ? 1.0 : (-1.0));
(void)({ const Value t192859 = P14_85731; ({ const Value t192860[] = {({ const Value t192861[] = {Value((82.0 * sd_85735)), Value(208.0), Value(6.4)}; call(G.ov_3629, undefined, t192861, uint32_t(3)); }), listed({Value(120.0), Value(116.0), Value(100.0)})}; invoke(t192859, NM(181), SITE(127844), t192860, uint32_t(2)); }); });
(void)({ const Value t192862 = P14_85731; ({ const Value t192863[] = {({ const Value t192864[] = {Value((82.0 * sd_85735)), Value(208.0), Value(6.4)}; call(G.ov_3629, undefined, t192864, uint32_t(3)); }), Value(0.6), TX(1424), Value(0.6)}; invoke(t192862, NM(183), SITE(127845), t192863, uint32_t(4)); }); });
return undefined;
}
// function 115399
Value w14427(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85761 = c.fn->held_()[0];   
for (Walk t193134(listed({Value((-40.0)), Value((-6.0)), Value(18.0), Value(52.0)})); t193134.next();) { Value x_85762 = t193134.now();
(void)({ const Value t193135 = P14_85761; ({ const Value t193136[] = {({ const Value t193137[] = {Value((num(x_85762) - 12.0)), Value(138.0), add(x_85762, Value(12.0)), Value(162.0), Value(5.0)}; call(G.bx_3628, undefined, t193137, uint32_t(5)); }), listed({Value(15.0), Value(19.0), Value(22.0)}), Value(0.6)}; invoke(t193135, NM(181), SITE(127916), t193136, uint32_t(3)); }); });
}
return undefined;
}
// back 115492
Value w14434(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85774 = c[0]; 
(void)({ const Value t193219[] = {P14_85774, ({ const Value t193220[] = {G.OLDP_3696}; call(G.shell2_3633, undefined, t193220, uint32_t(1)); }), Value(function(w14435, "", 0, {P14_85774}, 2))}; call(G.inside9_3635, undefined, t193219, uint32_t(3)); });
for (Walk t193221(listed({Value(30.0)})); t193221.next();) { Value x_85775 = t193221.now();
(void)({ const Value t193222 = P14_85774; ({ const Value t193223[] = {glue({TX(1643), x_85775, TX(8878), x_85775, TX(8929)}), Value(1.6), TX(2510), Value(1.0)}; invoke(t193222, NM(1805), SITE(127939), t193223, uint32_t(4)); }); });
}
(void)({ const Value t193224 = P14_85774; ({ const Value t193225[] = {TX(8930), Value(3.0), TX(2510), Value(1.0)}; invoke(t193224, NM(183), SITE(127940), t193225, uint32_t(4)); }); });
(void)({ const Value t193226 = P14_85774; ({ const Value t193227[] = {TX(8931), Value(2.0), TX(2510), Value(1.0)}; invoke(t193226, NM(183), SITE(127941), t193227, uint32_t(4)); }); });
(void)({ const Value t193228[] = {P14_85774, listed({listed({Value(73.0), Value(74.0)}), listed({Value(83.0), Value(74.0)}), listed({Value(82.6), Value(104.0)}), listed({Value(73.0), Value(104.0)})}), TX(8932), Value(true), Value(1.0), TX(2510)}; call(G.lam_6673, undefined, t193228, uint32_t(6)); });
(void)({ const Value t193229 = P14_85774; ({ const Value t193230[] = {({ const Value t193231[] = {Value((-70.0)), Value(64.0), Value(70.0), Value(111.0), Value(1.0)}; call(G.bx_3628, undefined, t193231, uint32_t(5)); }), Value(0.7), TX(2505), Value(0.9)}; invoke(t193229, NM(183), SITE(127942), t193230, uint32_t(4)); }); });
for (Walk t193232(listed({Value(72.0), Value(100.0)})); t193232.next();) { Value y_85776 = t193232.now();
(void)({ const Value t193233 = P14_85774; ({ const Value t193234[] = {glue({TX(8933), y_85776, TX(8934), y_85776}), Value(0.8), TX(2505), Value(0.55)}; invoke(t193233, NM(183), SITE(127943), t193234, uint32_t(4)); }); });
}
(void)({ const Value t193235 = P14_85774; ({ const Value t193236[] = {({ const Value t193237[] = {Value(56.0), Value(104.0), Value(64.0), Value(109.0), Value(1.0)}; call(G.bx_3628, undefined, t193237, uint32_t(5)); }), TX(2510)}; invoke(t193235, NM(96), SITE(127944), t193236, uint32_t(2)); }); });
(void)({ const Value t193238 = P14_85774; ({ const Value t193239[] = {({ const Value t193240[] = {Value((-70.0)), Value(64.0), Value(70.0), Value(78.0)}; call(G.bx_3628, undefined, t193240, uint32_t(4)); }), Value(64.0), Value(78.0), listed({listed({Value(0.0), listed({Value(124.0), Value(92.0), Value(60.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(124.0), Value(92.0), Value(60.0)}), Value(0.0)})})}; invoke(t193238, NM(236), SITE(127945), t193239, uint32_t(4)); }); });
return undefined;
}
// first 117978
Value w14617(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86243 = c[0]; Value back5_86244 = c[1]; 
Value r_86245 = ({ const Value t196037[] = {Value(200.0), Value(84.0), Value(218.0), Value(78.0), Value(8.0), Value(0.0), Value(3.0)}; call(G.pan2_3630, undefined, t196037, uint32_t(7)); });
if (truthy(back5_86244)) {
{
(void)({ const Value t196038 = P14_86243; ({ const Value t196039[] = {({ const Value t196040[] = {listed({Value((-80.0)), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_3627, undefined, t196040, uint32_t(4)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t196038, NM(181), SITE(128825), t196039, uint32_t(2)); }); });
(void)({ const Value t196041 = P14_86243; ({ const Value t196042[] = {({ const Value t196043[] = {Value(134.0), Value(46.0), Value(178.0), Value(44.0), Value(5.0)}; call(G.pan2_3630, undefined, t196043, uint32_t(5)); }), listed({Value(66.0), Value(80.0), Value(90.0)}), Value(0.55)}; invoke(t196041, NM(181), SITE(128826), t196042, uint32_t(3)); }); });
(void)({ const Value t196044[] = {P14_86243, listed({listed({Value((-22.0)), Value(150.0), Value(3.0)}), listed({Value(14.0), Value(153.0), Value(2.0)})}), Value(0.72)}; call(G.crowd2_3741, undefined, t196044, uint32_t(3)); });
(void)({ const Value t196045 = P14_86243; ({ const Value t196046[] = {({ const Value t196047[] = {Value(46.0), Value(98.0), Value(80.0), Value(116.0), Value(2.0)}; call(G.bx_3628, undefined, t196047, uint32_t(5)); }), listed({Value(92.0), Value(60.0), Value(44.0)})}; invoke(t196045, NM(96), SITE(128827), t196046, uint32_t(2)); }); });
(void)({ const Value t196048[] = {P14_86243, listed({listed({Value((-58.0)), Value(156.0), Value(0.0)}), listed({Value(58.0), Value(158.0), Value(1.0)})}), Value(0.98)}; call(G.crowd2_3741, undefined, t196048, uint32_t(3)); });
(void)({ const Value t196049[] = {P14_86243, listed({listed({Value((-46.0)), Value(150.0), Value(4.0)}), listed({Value(43.0), Value(149.0), Value(0.0)})}), Value(0.8)}; call(G.crowd2_3741, undefined, t196049, uint32_t(3)); });
for (Walk t196050(listed({Value(142.0), Value(168.0)})); t196050.next();) { Value y_86246 = t196050.now();
(void)({ const Value t196051 = P14_86243; ({ const Value t196052[] = {glue({TX(9107), y_86246, TX(9108), y_86246}), Value(2.0), TX(2549), Value(0.9)}; invoke(t196051, NM(1805), SITE(128828), t196052, uint32_t(4)); }); });
}
}
}
(void)({ const Value t196053 = P14_86243; ({ const Value t196054[] = {({ const Value t196055[] = {Value(78.0), Value(96.0), Value(82.6), Value(204.0), Value(1.6)}; call(G.bx_3628, undefined, t196055, uint32_t(5)); }), TX(1446)}; invoke(t196053, NM(96), SITE(128829), t196054, uint32_t(2)); }); });
(void)({ const Value t196056 = P14_86243; ({ const Value t196057[] = {TX(9109), Value(1.0), TX(1424), Value(0.4)}; invoke(t196056, NM(1805), SITE(128830), t196057, uint32_t(4)); }); });
(void)({ const Value t196058 = P14_86243; ({ const Value t196059[] = {r_86245, TX(1446)}; invoke(t196058, NM(181), SITE(128831), t196059, uint32_t(2)); }); });
(void)({ const Value t196060 = P14_86243; ({ const Value t196061[] = {r_86245, Value(200.0), Value(224.0), listed({listed({Value(0.0), G.SH_3636, Value(0.4)}), listed({Value(0.5), G.SH_3636, Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t196060, NM(236), SITE(128832), t196061, uint32_t(4)); }); });
(void)({ const Value t196062 = P14_86243; ({ const Value t196063[] = {r_86245, Value(0.6), TX(2505), Value(0.7)}; invoke(t196062, NM(183), SITE(128833), t196063, uint32_t(4)); }); });
(void)({ const Value t196064 = P14_86243; ({ const Value t196065[] = {({ const Value t196066[] = {Value((-84.0)), Value(200.0), Value(84.0), Value(204.0), Value(1.0)}; call(G.bx_3628, undefined, t196066, uint32_t(5)); }), TX(2562)}; invoke(t196064, NM(181), SITE(128834), t196065, uint32_t(2)); }); });
{ double x_86247 = 10.0;
for (; (x_86247 < 80.0); (void)(x_86247 = (x_86247 + 14.0))) {
(void)({ const Value t196068 = P14_86243; ({ const Value t196069[] = {({ const Value t196070[] = {Value(x_86247), Value(209.0), Value(2.4)}; call(G.ov_3629, undefined, t196070, uint32_t(3)); }), ((Jmod(x_86247, 28.0) == 10.0) ? TX(1426) : listed({Value(66.0), Value(138.0), Value(92.0)}))}; invoke(t196068, NM(96), SITE(128835), t196069, uint32_t(2)); }); });
} }
return undefined;
}
// first 118629
Value w14672(const Call& c) { (void)c;     Value P14_86366 = c[0]; 
(void)({ const Value t196728 = P14_86366; ({ const Value t196729[] = {TX(9142), Value(1.2), TX(2549), Value(1.0)}; invoke(t196728, NM(183), SITE(129033), t196729, uint32_t(4)); }); });
(void)({ const Value t196730 = P14_86366; ({ const Value t196731[] = {TX(9143), TX(2562)}; invoke(t196730, NM(181), SITE(129034), t196731, uint32_t(2)); }); });
(void)({ const Value t196732 = P14_86366; ({ const Value t196733[] = {TX(9143), Value(140.0), Value(160.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t196732, NM(236), SITE(129035), t196733, uint32_t(4)); }); });
return undefined;
}
// first 118773
Value w14686(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86393 = c[0]; 
(void)({ const Value t196884 = P14_86393; ({ const Value t196885[] = {TX(9148), Value(2.8), TX(2549), Value(1.0)}; invoke(t196884, NM(183), SITE(129078), t196885, uint32_t(4)); }); });
(void)({ const Value t196886 = P14_86393; ({ const Value t196887[] = {({ const Value t196888[] = {listed({Value(62.0), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(94.0), Value(150.0)}), listed({Value(74.0), Value(150.0)})}; call(G.pp_3627, undefined, t196888, uint32_t(4)); }), TX(2510)}; invoke(t196886, NM(96), SITE(129079), t196887, uint32_t(2)); }); });
return undefined;
}
// m 118937
Value w14705(const Call& c) { Globals& G = *now_; (void)c;     Value t_86426 = c[0]; 
return ({ const Value t197026[] = {add(TX(1393), t_86426), Value(function(w14706, "", 0, {t_86426}, 2))}; call(G.memo_3754, undefined, t197026, uint32_t(2)); });
}
// front 119546
Value w14731(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86564 = c[0]; 
Value B12_86565 = ({ const Value t198303[] = {G.S32_3767, TX(9455)}; call(G.hull4_3759, undefined, t198303, uint32_t(2)); });
(void)({ const Value t198304 = P14_86564; ({ const Value t198305[] = {Value(81.6), Value(32.8), Value(24.5)}; invoke(t198304, NM(539), SITE(129562), t198305, uint32_t(3)); }); });
(void)({ const Value t198306 = P14_86564; ({ const Value t198307[] = {({ const Value t198308[] = {TX(9456)}; call(G.m_3758, undefined, t198308, uint32_t(1)); }), TX(1424)}; invoke(t198306, NM(181), SITE(129563), t198307, uint32_t(2)); }); });
(void)({ const Value t198309 = P14_86564; ({ const Value t198310[] = {B12_86565}; invoke(t198309, NM(181), SITE(129564), t198310, uint32_t(1)); }); });
(void)({ const Value t198311[] = {P14_86564, B12_86565, Value(192.4), Value(116.5), Value(16.0), Value(56.0)}; call(G.round10_3762, undefined, t198311, uint32_t(6)); });
(void)({ const Value t198312 = P14_86564; ({ const Value t198313[] = {({ const Value t198314[] = {TX(9457)}; call(G.m_3758, undefined, t198314, uint32_t(1)); }), TX(1424)}; invoke(t198312, NM(181), SITE(129565), t198313, uint32_t(2)); }); });
(void)({ const Value t198315 = P14_86564; ({ const Value t198316[] = {({ const Value t198317[] = {TX(9458)}; call(G.m_3758, undefined, t198317, uint32_t(1)); }), Value(80.0), Value(114.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t198315, NM(236), SITE(129566), t198316, uint32_t(4)); }); });
(void)({ const Value t198318 = P14_86564; ({ const Value t198319[] = {({ const Value t198320[] = {TX(9459)}; call(G.s_3757, undefined, t198320, uint32_t(1)); }), Value(0.6), TX(1424), Value(0.85)}; invoke(t198318, NM(183), SITE(129567), t198319, uint32_t(4)); }); });
(void)({ const Value t198321 = P14_86564; ({ const Value t198322[] = {({ const Value t198323[] = {TX(9460)}; call(G.m_3758, undefined, t198323, uint32_t(1)); }), TX(1424), Value(0.55)}; invoke(t198321, NM(181), SITE(129568), t198322, uint32_t(3)); }); });
(void)({ const Value t198324 = P14_86564; ({ const Value t198325[] = {({ const Value t198326[] = {TX(9461)}; call(G.s_3757, undefined, t198326, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t198324, NM(1805), SITE(129569), t198325, uint32_t(4)); }); });
Value K_86566 = ({ const Value t198327[] = {TX(9462)}; call(G.m_3758, undefined, t198327, uint32_t(1)); });
(void)({ const Value t198328 = P14_86564; ({ const Value t198329[] = {K_86566, Value(49.0), Value(81.0), listed({listed({Value(0.0), TX(1416), Value(0.12)}), listed({Value(0.4), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.42)})})}; invoke(t198328, NM(236), SITE(129570), t198329, uint32_t(4)); }); });
(void)({ const Value t198330 = P14_86564; ({ const Value t198331[] = {({ const Value t198332[] = {TX(9463)}; call(G.s_3757, undefined, t198332, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.85)}; invoke(t198330, NM(183), SITE(129571), t198331, uint32_t(4)); }); });
(void)({ const Value t198333 = P14_86564; ({ const Value t198334[] = {({ const Value t198335[] = {TX(9464)}; call(G.s_3757, undefined, t198335, uint32_t(1)); }), Value(55.0), Value(77.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1416), Value(0.5)})})}; invoke(t198333, NM(1806), SITE(129572), t198334, uint32_t(4)); }); });
(void)({ const Value t198336 = P14_86564; ({ const Value t198337[] = {({ const Value t198338[] = {TX(9465)}; call(G.s_3757, undefined, t198338, uint32_t(1)); }), Value(0.5), TX(1355), Value(0.5)}; invoke(t198336, NM(1805), SITE(129573), t198337, uint32_t(4)); }); });
(void)({ const Value t198339 = P14_86564; ({ const Value t198340[] = {({ const Value t198341[] = {TX(9466)}; call(G.s_3757, undefined, t198341, uint32_t(1)); }), Value(60.0), Value(86.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.5), TX(1355), Value(0.14)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t198339, NM(1806), SITE(129574), t198340, uint32_t(4)); }); });
(void)({ const Value t198342 = P14_86564; ({ const Value t198343[] = {({ const Value t198344[] = {TX(9467)}; call(G.s_3757, undefined, t198344, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t198342, NM(1805), SITE(129575), t198343, uint32_t(4)); }); });
Value L3_86567 = ({ const Value t198345[] = {TX(9468)}; call(G.s_3757, undefined, t198345, uint32_t(1)); });
(void)({ const Value t198346 = P14_86564; ({ const Value t198347[] = {L3_86567, TX(1424)}; invoke(t198346, NM(96), SITE(129576), t198347, uint32_t(2)); }); });
(void)({ const Value t198348 = P14_86564; ({ const Value t198349[] = {({ const Value t198350[] = {TX(9469)}; call(G.s_3757, undefined, t198350, uint32_t(1)); }), listed({Value(44.0), Value(51.0), Value(57.0)})}; invoke(t198348, NM(96), SITE(129577), t198349, uint32_t(2)); }); });
(void)({ const Value t198351 = P14_86564; ({ const Value t198352[] = {({ const Value t198353[] = {TX(9469)}; call(G.s_3757, undefined, t198353, uint32_t(1)); }), Value(48.0), Value(63.0), listed({listed({Value(0.0), listed({Value(110.0), Value(120.0), Value(128.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(120.0), Value(132.0), Value(140.0)}), Value(0.5)})})}; invoke(t198351, NM(1806), SITE(129578), t198352, uint32_t(4)); }); });
(void)({ const Value t198354 = P14_86564; ({ const Value t198355[] = {TX(180), ({ const Value t198356[] = {Value(75.0), Value(57.6), Value(2.3)}; call(G.ring3_3760, undefined, t198356, uint32_t(3)); }), listed({Value(120.0), Value(130.0), Value(137.0)})}; invoke(t198354, NM(257), SITE(129579), t198355, uint32_t(3)); }); });
(void)({ const Value t198357 = P14_86564; ({ const Value t198358[] = {TX(180), ({ const Value t198359[] = {Value(61.6), Value(52.8), Value(2.1)}; call(G.ring3_3760, undefined, t198359, uint32_t(3)); }), listed({Value(120.0), Value(130.0), Value(137.0)})}; invoke(t198357, NM(257), SITE(129580), t198358, uint32_t(3)); }); });
(void)({ const Value t198360 = P14_86564; ({ const Value t198361[] = {TX(8816), ({ const Value t198362[] = {TX(9470)}; call(G.s_3757, undefined, t198362, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(215.0)})}; invoke(t198360, NM(257), SITE(129581), t198361, uint32_t(3)); }); });
(void)({ const Value t198363 = P14_86564; ({ const Value t198364[] = {TX(8816), ({ const Value t198365[] = {TX(9471)}; call(G.s_3757, undefined, t198365, uint32_t(1)); }), listed({Value(206.0), Value(212.0), Value(215.0)})}; invoke(t198363, NM(257), SITE(129582), t198364, uint32_t(3)); }); });
(void)({ const Value t198366 = P14_86564; ({ const Value t198367[] = {TX(1857), ({ const Value t198368[] = {TX(9472)}; call(G.s_3757, undefined, t198368, uint32_t(1)); }), listed({Value(150.0), Value(130.0), Value(108.0)})}; invoke(t198366, NM(257), SITE(129583), t198367, uint32_t(3)); }); });
(void)({ const Value t198369[] = {P14_86564, B12_86565, Value(32.0), Value(44.0), TX(1355), Value(0.3)}; call(G.band3_3763, undefined, t198369, uint32_t(6)); });
(void)({ const Value t198370 = P14_86564; ({ const Value t198371[] = {({ const Value t198372[] = {TX(9473)}; call(G.m_3758, undefined, t198372, uint32_t(1)); }), Value(31.0), Value(44.0), listed({listed({Value(0.0), TX(1416), Value(0.32)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t198370, NM(236), SITE(129584), t198371, uint32_t(4)); }); });
(void)({ const Value t198373 = P14_86564; ({ const Value t198374[] = {({ const Value t198375[] = {TX(9474)}; call(G.s_3757, undefined, t198375, uint32_t(1)); }), Value(0.3), TX(1355), Value(0.45)}; invoke(t198373, NM(183), SITE(129585), t198374, uint32_t(4)); }); });
Value M7_86568 = ({ const Value t198376[] = {TX(9475)}; call(G.m_3758, undefined, t198376, uint32_t(1)); });
(void)({ const Value t198377 = P14_86564; ({ const Value t198378[] = {M7_86568, TX(1424)}; invoke(t198377, NM(181), SITE(129586), t198378, uint32_t(2)); }); });
(void)({ const Value t198379 = P14_86564; ({ const Value t198380[] = {M7_86568, Value(0.4), TX(2505), Value(0.8)}; invoke(t198379, NM(183), SITE(129587), t198380, uint32_t(4)); }); });
(void)({ const Value t198381 = P14_86564; ({ const Value t198382[] = {({ const Value t198383[] = {TX(9476)}; call(G.s_3757, undefined, t198383, uint32_t(1)); }), Value(18.0), Value(38.0), listed({listed({Value(0.0), listed({Value(15.0), Value(17.0), Value(19.0)})}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(41.0)})})})}; invoke(t198381, NM(1806), SITE(129588), t198382, uint32_t(4)); }); });
{ double r_86570 = 0.0;
for (; (r_86570 < 8.0); (r_86570 = (r_86570 + 1.0))) {
{ double q2_86571 = 0.0;
for (; (q2_86571 < 12.0); (q2_86571 = (q2_86571 + 1.0))) {
{
double x_86572 = (40.0 + (q2_86571 * 3.8)); double y_86573 = ({ double t198386 = (20.6 + (r_86570 * 2.2)); (t198386 + (truthy(double(i32(q2_86571) & i32(1.0))) ? 1.1 : 0.0)); });
if (((((y_86573 < (28.6 - ((x_86572 - 38.0) * 0.47))) || (y_86573 > (29.4 + ((x_86572 - 38.0) * 0.2)))) || (x_86572 > (83.4 - (Jmax(0.0, (y_86573 - 25.0)) * 0.86)))) || (y_86573 < 21.6))) {
continue;
}
(void)({ const Value t198387 = P14_86564; ({ const Value t198388[] = {glue({TX(1643), Value((x_86572 - 1.4)), TX(1), Value((y_86573 + 1.1)), TX(2502), Value((x_86572 + 1.4)), TX(1), Value((y_86573 + 1.1)), TX(2502), Value((x_86572 + 2.4)), TX(1), Value(y_86573), TX(2502), Value((x_86572 + 1.4)), TX(1), Value((y_86573 - 1.1)), TX(2502), Value((x_86572 - 1.4)), TX(1), Value((y_86573 - 1.1)), TX(2502), Value((x_86572 - 2.4)), TX(1), Value(y_86573), TX(2503)}), Value(0.3), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.7)}; invoke(t198387, NM(1805), SITE(129589), t198388, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t198389 = P14_86564; ({ const Value t198390[] = {({ const Value t198391[] = {TX(9477)}; call(G.m_3758, undefined, t198391, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(28.0)})}; invoke(t198389, NM(181), SITE(129590), t198390, uint32_t(2)); }); });
{ double x_86574 = 2.0;
for (; (x_86574 < 32.0); (void)(x_86574 = (x_86574 + 3.0))) {
(void)({ const Value t198393 = P14_86564; ({ const Value t198394[] = {glue({TX(1643), Value(x_86574), TX(9478)}), Value(0.25), listed({Value(72.0), Value(77.0), Value(82.0)}), Value(0.7)}; invoke(t198393, NM(1805), SITE(129591), t198394, uint32_t(4)); }); });
} }
(void)({ const Value t198395 = P14_86564; ({ const Value t198396[] = {({ const Value t198397[] = {TX(9479)}; call(G.s_3757, undefined, t198397, uint32_t(1)); }), Value(0.8), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.9)}; invoke(t198395, NM(1805), SITE(129592), t198396, uint32_t(4)); }); });
{ double y_86575 = 17.0;
for (; (y_86575 < 24.6); (void)(y_86575 = (y_86575 + 2.2))) {
(void)({ const Value t198399 = P14_86564; ({ const Value t198400[] = {glue({TX(1643), Value((-(48.0 - ((y_86575 - 14.0) * 1.5)))), TX(1), Value(y_86575), TX(9242), Value((48.0 - ((y_86575 - 14.0) * 1.5)))}), Value(0.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t198399, NM(183), SITE(129593), t198400, uint32_t(4)); }); });
} }
{ double x_86576 = 3.0;
for (; (x_86576 < 44.0); (void)(x_86576 = (x_86576 + 4.0))) {
(void)({ const Value t198402 = P14_86564; ({ const Value t198403[] = {glue({TX(1643), Value(x_86576), TX(9480), Value(Jmin(24.4, (15.6 + ((46.0 - x_86576) * 0.66))))}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.5)}; invoke(t198402, NM(1805), SITE(129594), t198403, uint32_t(4)); }); });
} }
Value F6_86569 = ({ const Value t198404[] = {TX(9481)}; call(G.s_3757, undefined, t198404, uint32_t(1)); });
(void)({ const Value t198405 = P14_86564; ({ const Value t198406[] = {F6_86569}; invoke(t198405, NM(96), SITE(129595), t198406, uint32_t(1)); }); });
(void)({ const Value t198407 = P14_86564; ({ const Value t198408[] = {F6_86569, Value(13.0), Value(27.0), listed({listed({Value(0.0), TX(1416), Value(0.45)}), listed({Value(0.35), TX(1416), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t198407, NM(1806), SITE(129596), t198408, uint32_t(4)); }); });
(void)({ const Value t198409 = P14_86564; ({ const Value t198410[] = {({ const Value t198411[] = {TX(9482)}; call(G.s_3757, undefined, t198411, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.7)}; invoke(t198409, NM(1805), SITE(129597), t198410, uint32_t(4)); }); });
(void)({ const Value t198412 = P14_86564; ({ const Value t198413[] = {({ const Value t198414[] = {TX(9483)}; call(G.s_3757, undefined, t198414, uint32_t(1)); }), Value(0.35), TX(1355), Value(0.5)}; invoke(t198412, NM(1805), SITE(129598), t198413, uint32_t(4)); }); });
(void)({ const Value t198415 = P14_86564; ({ const Value t198416[] = {Value(0.0), Value(38.4), Value(46.0), Value(10.0)}; invoke(t198415, NM(573), SITE(129599), t198416, uint32_t(4)); }); });
(void)({ const Value t198417 = P14_86564; ({ const Value t198418[] = {({ const Value t198419[] = {TX(9484)}; call(G.m_3758, undefined, t198419, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t198417, NM(181), SITE(129600), t198418, uint32_t(2)); }); });
(void)({ const Value t198420 = P14_86564; ({ const Value t198421[] = {({ const Value t198422[] = {TX(9485)}; call(G.s_3757, undefined, t198422, uint32_t(1)); }), Value(0.4), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.7)}; invoke(t198420, NM(183), SITE(129601), t198421, uint32_t(4)); }); });
return undefined;
}
// function 121130
Value w14789(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87012 = c[0]; 
return ({ const Value t201533[] = {({ const Value t201534[] = {s2_87012}; call(G.list2_3779, undefined, t201534, uint32_t(1)); }), Value(true)}; call(G.curve2_3780, undefined, t201533, uint32_t(2)); });
}
// vent3 121178
Value w14804(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87086 = c[0]; Value x_87087 = c[1]; Value y_87088 = c[2]; Value w_87089 = c[3]; Value h4_87090 = c[4]; Value t201621 = c[5]; if (t201621.undef()) t201621 = Value(3.0); Value n3_87091 = t201621; Value t201622 = c[6]; if (t201622.undef()) t201622 = Value(1.0); Value m3_87092 = t201622; 
(void)({ const Value t201623 = P14_87086; ({ const Value t201624[] = {({ const Value t201625[] = {x_87087, y_87088, w_87089, h4_87090, Value(0.8)}; call(G.box6_3787, undefined, t201625, uint32_t(5)); }), TX(1424)}; invoke(t201623, NM(181), SITE(130701), t201624, uint32_t(2)); }); });
(void)({ const Value t201626 = P14_87086; ({ const Value t201627[] = {({ const Value t201628[] = {x_87087, y_87088, w_87089, h4_87090, Value(0.8)}; call(G.box6_3787, undefined, t201628, uint32_t(5)); }), Value(0.5), listed({Value(72.0), Value(76.0), Value(79.0)}), Value(0.85)}; invoke(t201626, NM(183), SITE(130702), t201627, uint32_t(4)); }); });
{ double i_87093 = 1.0;
for (; less(Value(i_87093), n3_87091, 2); (i_87093 = (i_87093 + 1.0))) {
(void)({ const Value t201630 = P14_87086; ({ const Value t201631[] = {glue({TX(1643), add(x_87087, Value(0.6)), TX(1), ({ const Value t201632[] = {add(y_87088, Value(({ double t201633 = (num(h4_87090) * i_87093); (t201633 / num(add(n3_87091, Value(1.0)))); })))}; call(G.R_3778, undefined, t201632, uint32_t(1)); }), TX(2506), Value((num(w_87089) - 1.2))}), Value(0.75), listed({Value(54.0), Value(57.0), Value(60.0)}), Value(0.95)}; invoke(t201630, NM(183), SITE(130703), t201631, uint32_t(4)); }); });
} }
{ double i_87094 = 1.0;
for (; less(Value(i_87094), m3_87092, 2); (i_87094 = (i_87094 + 1.0))) {
(void)({ const Value t201635 = P14_87086; ({ const Value t201636[] = {glue({TX(1643), ({ const Value t201637[] = {add(x_87087, Value(({ double t201638 = (num(w_87089) * i_87094); (t201638 / num(add(m3_87092, Value(1.0)))); })))}; call(G.R_3778, undefined, t201637, uint32_t(1)); }), TX(1), add(y_87088, Value(0.6)), TX(2507), Value((num(h4_87090) - 1.2))}), Value(0.5), listed({Value(54.0), Value(57.0), Value(60.0)}), Value(0.95)}; invoke(t201635, NM(183), SITE(130704), t201636, uint32_t(4)); }); });
} }
return undefined;
}
// rear 121769
Value w14829(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87258 = c[0]; 
(void)({ const Value t202818 = P14_87258; ({ const Value t202819[] = {({ const Value t202820[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(18.0)}; call(G.box6_3787, undefined, t202820, uint32_t(4)); }), TX(1424)}; invoke(t202818, NM(181), SITE(131114), t202819, uint32_t(2)); }); });
(void)({ const Value t202821 = P14_87258; ({ const Value t202822[] = {Value(70.8), Value(28.9), Value(19.0)}; invoke(t202821, NM(539), SITE(131115), t202822, uint32_t(3)); }); });
(void)({ const Value t202823 = P14_87258; ({ const Value t202824[] = {({ const Value t202825[] = {Value((-2.0)), Value(16.4), Value(41.0), Value(9.0), Value(3.0)}; call(G.box6_3787, undefined, t202825, uint32_t(5)); }), Value(16.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(50.0), Value(52.0)})}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(104.0)})})})}; invoke(t202823, NM(236), SITE(131116), t202824, uint32_t(4)); }); });
(void)({ const Value t202826 = P14_87258; ({ const Value t202827[] = {({ const Value t202828[] = {G.E56r_3815}; call(G.half2_3782, undefined, t202828, uint32_t(1)); }), TX(2510)}; invoke(t202826, NM(181), SITE(131117), t202827, uint32_t(2)); }); });
(void)({ const Value t202829 = P14_87258; ({ const Value t202830[] = {({ const Value t202831[] = {TX(10270)}; call(G.half2_3782, undefined, t202831, uint32_t(1)); }), Value(80.0), Value(112.0), listed({listed({Value(0.0), listed({Value(86.0), Value(104.0), Value(114.0)})}), listed({Value(1.0), listed({Value(118.0), Value(138.0), Value(148.0)})})})}; invoke(t202829, NM(236), SITE(131118), t202830, uint32_t(4)); }); });
(void)({ const Value t202832 = P14_87258; ({ const Value t202833[] = {({ const Value t202834[] = {TX(10271)}; call(G.arch2_3783, undefined, t202834, uint32_t(1)); }), Value(0.5), TX(2532), Value(0.5)}; invoke(t202832, NM(183), SITE(131119), t202833, uint32_t(4)); }); });
(void)({ const Value t202835 = P14_87258; ({ const Value t202836[] = {({ const Value t202837[] = {Value((-11.6)), Value(103.4), Value(23.6), Value(6.8), Value(2.6)}; call(G.box6_3787, undefined, t202837, uint32_t(5)); }), TX(1424)}; invoke(t202835, NM(181), SITE(131120), t202836, uint32_t(2)); }); });
(void)({ const Value t202838 = P14_87258; ({ const Value t202839[] = {({ const Value t202840[] = {Value((-1.4)), Value(109.0), Value(2.8), Value(3.0), Value(0.4)}; call(G.box6_3787, undefined, t202840, uint32_t(5)); }), TX(1424)}; invoke(t202838, NM(181), SITE(131121), t202839, uint32_t(2)); }); });
(void)({ const Value t202841 = P14_87258; ({ const Value t202842[] = {({ const Value t202843[] = {Value((-10.6)), Value(104.4), Value(21.6), Value(4.8), Value(2.0)}; call(G.box6_3787, undefined, t202843, uint32_t(5)); }), Value(104.0), Value(110.0), listed({listed({Value(0.0), listed({Value(40.0), Value(50.0), Value(56.0)})}), listed({Value(1.0), listed({Value(72.0), Value(86.0), Value(94.0)})})})}; invoke(t202841, NM(236), SITE(131122), t202842, uint32_t(4)); }); });
(void)({ const Value t202844 = P14_87258; ({ const Value t202845[] = {({ const Value t202846[] = {TX(10272)}; call(G.shut_3784, undefined, t202846, uint32_t(1)); }), Value(80.0), Value(98.4), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(20.0)})}), listed({Value(0.7), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t202844, NM(1806), SITE(131123), t202845, uint32_t(4)); }); });
(void)({ const Value t202847 = P14_87258; ({ const Value t202848[] = {({ const Value t202849[] = {TX(10273)}; call(G.run4_3785, undefined, t202849, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t202847, NM(1805), SITE(131124), t202848, uint32_t(4)); }); });
(void)({ const Value t202850 = P14_87258; ({ const Value t202851[] = {({ const Value t202852[] = {TX(10274)}; call(G.half2_3782, undefined, t202852, uint32_t(1)); }), Value(79.0), Value(87.4), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(62.0), Value(66.0), Value(69.0)})})})}; invoke(t202850, NM(236), SITE(131125), t202851, uint32_t(4)); }); });
Value b_87259 = ({ const Value t202853[] = {TX(10275)}; call(G.half2_3782, undefined, t202853, uint32_t(1)); });
(void)({ const Value t202854 = P14_87258; ({ const Value t202855[] = {b_87259}; invoke(t202854, NM(181), SITE(131126), t202855, uint32_t(1)); }); });
(void)({ const Value t202856 = P14_87258; ({ const Value t202857[] = {b_87259, Value(22.0), Value(85.0), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.2), TX(1766), Value(0.4)}), listed({Value(0.42), TX(1766), Value(0.05)}), listed({Value(0.6), TX(1355), Value(0.0)}), listed({Value(0.82), TX(1355), Value(0.1)}), listed({Value(0.9), TX(1355), Value(0.42)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t202856, NM(236), SITE(131127), t202857, uint32_t(4)); }); });
(void)({ const Value t202858 = P14_87258; ({ const Value t202859[] = {b_87259, Value((-83.75)), Value(83.75), listed({listed({Value(0.0), TX(1766), Value(0.65)}), listed({Value(0.08), TX(1766), Value(0.25)}), listed({Value(0.2), TX(1766), Value(0.0)}), listed({Value(0.8), TX(1766), Value(0.0)}), listed({Value(0.92), TX(1766), Value(0.25)}), listed({Value(1.0), TX(1766), Value(0.65)})})}; invoke(t202858, NM(1804), SITE(131128), t202859, uint32_t(4)); }); });
(void)({ const Value t202860 = P14_87258; ({ const Value t202861[] = {({ const Value t202862[] = {TX(10276)}; call(G.half2_3782, undefined, t202862, uint32_t(1)); }), Value(51.0), Value(80.0), listed({listed({Value(0.0), TX(1416), Value(0.34)}), listed({Value(0.75), TX(1416), Value(0.12)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t202860, NM(236), SITE(131129), t202861, uint32_t(4)); }); });
(void)({ const Value t202863 = P14_87258; ({ const Value t202864[] = {({ const Value t202865[] = {TX(10277)}; call(G.arch2_3783, undefined, t202865, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.28)}; invoke(t202863, NM(183), SITE(131130), t202864, uint32_t(4)); }); });
(void)({ const Value t202866 = P14_87258; ({ const Value t202867[] = {({ const Value t202868[] = {TX(10278)}; call(G.run4_3785, undefined, t202868, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t202866, NM(1805), SITE(131131), t202867, uint32_t(4)); }); });
(void)({ const Value t202869 = P14_87258; ({ const Value t202870[] = {({ const Value t202871[] = {TX(10279)}; call(G.run4_3785, undefined, t202871, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t202869, NM(1805), SITE(131132), t202870, uint32_t(4)); }); });
(void)({ const Value t202872 = P14_87258; ({ const Value t202873[] = {({ const Value t202874[] = {TX(10280)}; call(G.half2_3782, undefined, t202874, uint32_t(1)); }), Value(46.4), Value(50.8), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t202872, NM(236), SITE(131133), t202873, uint32_t(4)); }); });
(void)({ const Value t202875 = P14_87258; ({ const Value t202876[] = {({ const Value t202877[] = {TX(10281)}; call(G.arch2_3783, undefined, t202877, uint32_t(1)); }), Value(0.6), TX(2505), Value(0.85)}; invoke(t202875, NM(183), SITE(131134), t202876, uint32_t(4)); }); });
(void)({ const Value t202878 = P14_87258; ({ const Value t202879[] = {({ const Value t202880[] = {TX(10282)}; call(G.arch2_3783, undefined, t202880, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.4)}; invoke(t202878, NM(183), SITE(131135), t202879, uint32_t(4)); }); });
(void)({ const Value t202881 = P14_87258; ({ const Value t202882[] = {({ const Value t202883[] = {TX(10283)}; call(G.arch2_3783, undefined, t202883, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.3)}; invoke(t202881, NM(183), SITE(131136), t202882, uint32_t(4)); }); });
(void)({ const Value t202884 = P14_87258; ({ const Value t202885[] = {({ const Value t202886[] = {TX(10284)}; call(G.half2_3782, undefined, t202886, uint32_t(1)); }), Value(32.0), Value(46.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.12)})})}; invoke(t202884, NM(236), SITE(131137), t202885, uint32_t(4)); }); });
(void)({ const Value t202887 = P14_87258; ({ const Value t202888[] = {({ const Value t202889[] = {TX(10285)}; call(G.half2_3782, undefined, t202889, uint32_t(1)); }), Value(51.0), Value(70.0), listed({listed({Value(0.0), TX(1766), Value(0.12)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t202887, NM(236), SITE(131138), t202888, uint32_t(4)); }); });
(void)({ const Value t202890 = P14_87258; ({ const Value t202891[] = {Value(0.0), Value(60.0), Value(33.0), Value(16.5)}; invoke(t202890, NM(573), SITE(131139), t202891, uint32_t(4)); }); });
(void)({ const Value t202892 = P14_87258; ({ const Value t202893[] = {({ const Value t202894[] = {Value(29.0), Value(67.0), Value(1.0)}; call(G.ov2_3786, undefined, t202894, uint32_t(3)); }), TX(2510)}; invoke(t202892, NM(181), SITE(131140), t202893, uint32_t(2)); }); });
(void)({ const Value t202895 = P14_87258; ({ const Value t202896[] = {({ const Value t202897[] = {Value((-8.0)), Value(73.2), Value(16.0), Value(3.6), Value(1.4)}; call(G.box6_3787, undefined, t202897, uint32_t(5)); }), TX(1424), Value(0.5)}; invoke(t202895, NM(181), SITE(131141), t202896, uint32_t(3)); }); });
(void)({ const Value t202898 = P14_87258; ({ const Value t202899[] = {TX(1421), ({ const Value t202900[] = {Value((-7.3)), Value(73.7), Value(14.6), Value(2.6), Value(1.1)}; call(G.box6_3787, undefined, t202900, uint32_t(5)); }), TX(8814)}; invoke(t202898, NM(257), SITE(131142), t202899, uint32_t(3)); }); });
Value L3_87260 = TX(10286);
(void)({ const Value t202901 = P14_87258; ({ const Value t202902[] = {({ const Value t202903[] = {TX(10287)}; call(G.shut_3784, undefined, t202903, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t202901, NM(96), SITE(131143), t202902, uint32_t(3)); }); });
(void)({ const Value t202904 = P14_87258; ({ const Value t202905[] = {TX(46), ({ const Value t202906[] = {L3_87260}; call(G.shut_3784, undefined, t202906, uint32_t(1)); }), listed({Value(74.0), Value(13.0), Value(16.0)})}; invoke(t202904, NM(257), SITE(131144), t202905, uint32_t(3)); }); });
(void)({ const Value t202907 = P14_87258; ({ const Value t202908[] = {TX(1857), ({ const Value t202909[] = {Value(62.6), Value(62.0), Value(4.6), Value(4.5)}; call(G.ov2_3786, undefined, t202909, uint32_t(4)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t202907, NM(257), SITE(131145), t202908, uint32_t(3)); }); });
(void)({ const Value t202910 = P14_87258; ({ const Value t202911[] = {TX(2524), ({ const Value t202912[] = {Value(41.4), Value(63.8), Value(5.0), Value(5.0)}; call(G.ov2_3786, undefined, t202912, uint32_t(4)); }), listed({Value(150.0), Value(142.0), Value(142.0)})}; invoke(t202910, NM(257), SITE(131146), t202911, uint32_t(3)); }); });
(void)({ const Value t202913 = P14_87258; ({ const Value t202914[] = {({ const Value t202915[] = {Value(41.4), Value(63.8), Value(5.8), Value(5.8)}; call(G.ov2_3786, undefined, t202915, uint32_t(4)); }), Value(0.5), TX(1424), Value(0.5)}; invoke(t202913, NM(1805), SITE(131147), t202914, uint32_t(4)); }); });
(void)({ const Value t202916 = P14_87258; ({ const Value t202917[] = {({ const Value t202918[] = {L3_87260}; call(G.shut_3784, undefined, t202918, uint32_t(1)); }), Value(62.0), Value(71.4), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t202916, NM(1806), SITE(131148), t202917, uint32_t(4)); }); });
(void)({ const Value t202919 = P14_87258; ({ const Value t202920[] = {({ const Value t202921[] = {TX(10288)}; call(G.shut_3784, undefined, t202921, uint32_t(1)); }), listed({Value(150.0), Value(74.0), Value(30.0)})}; invoke(t202919, NM(96), SITE(131149), t202920, uint32_t(2)); }); });
(void)({ const Value t202922 = P14_87258; ({ const Value t202923[] = {({ const Value t202924[] = {TX(10289)}; call(G.shut_3784, undefined, t202924, uint32_t(1)); }), TX(1424)}; invoke(t202922, NM(181), SITE(131150), t202923, uint32_t(2)); }); });
(void)({ const Value t202925 = P14_87258; ({ const Value t202926[] = {Value(50.6), Value(26.2), Value(2.9), Value(2.9), Value(false)}; invoke(t202925, NM(743), SITE(131151), t202926, uint32_t(5)); }); });
(void)({ const Value t202927 = P14_87258; ({ const Value t202928[] = {({ const Value t202929[] = {TX(10290)}; call(G.run4_3785, undefined, t202929, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.75)}; invoke(t202927, NM(1805), SITE(131152), t202928, uint32_t(4)); }); });
(void)({ const Value t202930 = P14_87258; ({ const Value t202931[] = {({ const Value t202932[] = {TX(10291)}; call(G.run4_3785, undefined, t202932, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t202930, NM(1805), SITE(131153), t202931, uint32_t(4)); }); });
return undefined;
}
// front 123802
Value w14912(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87659 = c[0]; 
Value D9_87660 = ({ const Value t206788[] = {G.F10_3846}; call(G.sym_3833, undefined, t206788, uint32_t(1)); });
(void)({ const Value t206789 = P14_87659; ({ const Value t206790[] = {Value(74.4), Value(31.7), Value(22.5)}; invoke(t206789, NM(539), SITE(132458), t206790, uint32_t(3)); }); });
(void)({ const Value t206791 = P14_87659; ({ const Value t206792[] = {TX(11029), TX(1416)}; invoke(t206791, NM(96), SITE(132459), t206792, uint32_t(2)); }); });
(void)({ const Value t206793 = P14_87659; ({ const Value t206794[] = {TX(11030), TX(1416)}; invoke(t206793, NM(181), SITE(132460), t206794, uint32_t(2)); }); });
(void)({ const Value t206795 = P14_87659; ({ const Value t206796[] = {D9_87660}; invoke(t206795, NM(181), SITE(132461), t206796, uint32_t(1)); }); });
(void)({ const Value t206797[] = {P14_87659, D9_87660, Value(87.0), Value(20.0), Value(144.0)}; call(G.round11_3837, undefined, t206797, uint32_t(5)); });
(void)({ const Value t206798[] = {P14_87659, TX(11031), TX(11032), Value(94.0), Value(136.0), listed({listed({Value(35.0), Value(114.0), Value(23.0), Value(15.0)})})}; call(G.pane6_3840, undefined, t206798, uint32_t(6)); });
(void)({ const Value t206799 = P14_87659; ({ const Value t206800[] = {({ const Value t206801[] = {Value(0.0), Value(130.0), Value(22.0), Value(5.0), Value(1.6)}; call(G.box7_3836, undefined, t206801, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t206799, NM(181), SITE(132462), t206800, uint32_t(3)); }); });
(void)({ const Value t206802 = P14_87659; ({ const Value t206803[] = {TX(11033), Value(0.9), TX(1424), Value(1.0)}; invoke(t206802, NM(183), SITE(132463), t206803, uint32_t(4)); }); });
(void)({ const Value t206804 = P14_87659; ({ const Value t206805[] = {TX(11034), Value(0.9), TX(1424), Value(1.0)}; invoke(t206804, NM(183), SITE(132464), t206805, uint32_t(4)); }); });
Value N8_87661 = TX(11035);
(void)({ const Value t206806 = P14_87659; ({ const Value t206807[] = {N8_87661, Value(68.0), Value(96.0), listed({listed({Value(0.0), TX(1355), Value(0.7)}), listed({Value(0.35), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1416), Value(0.2)})})}; invoke(t206806, NM(236), SITE(132465), t206807, uint32_t(4)); }); });
(void)({ const Value t206808 = P14_87659; ({ const Value t206809[] = {TX(11036), Value(0.55), TX(2505), Value(0.8)}; invoke(t206808, NM(1805), SITE(132466), t206809, uint32_t(4)); }); });
(void)({ const Value t206810 = P14_87659; ({ const Value t206811[] = {TX(11037), Value(1.8), TX(1416), Value(0.3)}; invoke(t206810, NM(1805), SITE(132467), t206811, uint32_t(4)); }); });
Value S37_87662 = TX(11038);
(void)({ const Value t206812 = P14_87659; ({ const Value t206813[] = {S37_87662}; invoke(t206812, NM(181), SITE(132468), t206813, uint32_t(1)); }); });
(void)({ const Value t206814 = P14_87659; ({ const Value t206815[] = {S37_87662, Value(87.0), Value(98.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.6), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.8)})})}; invoke(t206814, NM(236), SITE(132469), t206815, uint32_t(4)); }); });
(void)({ const Value t206816 = P14_87659; ({ const Value t206817[] = {TX(11039), TX(1424)}; invoke(t206816, NM(181), SITE(132470), t206817, uint32_t(2)); }); });
(void)({ const Value t206818 = P14_87659; ({ const Value t206819[] = {S37_87662, Value(0.45), TX(2505), Value(0.7)}; invoke(t206818, NM(183), SITE(132471), t206819, uint32_t(4)); }); });
Value G16_87663 = TX(11040);
(void)({ const Value t206820 = P14_87659; ({ const Value t206821[] = {TX(11041), TX(1416), Value(0.7)}; invoke(t206820, NM(181), SITE(132472), t206821, uint32_t(3)); }); });
(void)({ const Value t206822 = P14_87659; ({ const Value t206823[] = {G16_87663, TX(1424)}; invoke(t206822, NM(181), SITE(132473), t206823, uint32_t(2)); }); });
for (Walk t206824(listed({Value(59.0), Value(61.0), Value(63.0), Value(65.0)})); t206824.next();) { Value y_87667 = t206824.now();
(void)({ const Value t206825 = P14_87659; ({ const Value t206826[] = {glue({TX(11042), y_87667, TX(11043), add(y_87667, Value(0.6)), TX(11044), add(y_87667, Value(0.6)), TX(11045), y_87667}), Value(0.45), TX(2510), Value(1.0)}; invoke(t206825, NM(183), SITE(132474), t206826, uint32_t(4)); }); });
}
(void)({ const Value t206827 = P14_87659; ({ const Value t206828[] = {G16_87663, Value(0.6), TX(2505), Value(0.8)}; invoke(t206827, NM(183), SITE(132475), t206828, uint32_t(4)); }); });
Value L3_87664 = TX(11046);
(void)({ const Value t206829 = P14_87659; ({ const Value t206830[] = {L3_87664, TX(1424)}; invoke(t206829, NM(96), SITE(132476), t206830, uint32_t(2)); }); });
(void)({ const Value t206831 = P14_87659; ({ const Value t206832[] = {TX(11047), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t206831, NM(96), SITE(132477), t206832, uint32_t(2)); }); });
(void)({ const Value t206833 = P14_87659; ({ const Value t206834[] = {TX(1857), TX(11048), TX(1426)}; invoke(t206833, NM(257), SITE(132478), t206834, uint32_t(3)); }); });
(void)({ const Value t206835 = P14_87659; ({ const Value t206836[] = {TX(11049), TX(1426), Value(0.8)}; invoke(t206835, NM(96), SITE(132479), t206836, uint32_t(3)); }); });
(void)({ const Value t206837 = P14_87659; ({ const Value t206838[] = {({ const Value t206839[] = {Value(44.8), Value(63.8), Value(6.2)}; call(G.ell_3835, undefined, t206839, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(98.0)})}; invoke(t206837, NM(96), SITE(132480), t206838, uint32_t(2)); }); });
(void)({ const Value t206840 = P14_87659; ({ const Value t206841[] = {TX(8816), ({ const Value t206842[] = {Value(44.8), Value(63.8), Value(5.3)}; call(G.ell_3835, undefined, t206842, uint32_t(3)); })}; invoke(t206840, NM(257), SITE(132481), t206841, uint32_t(2)); }); });
(void)({ const Value t206843 = P14_87659; ({ const Value t206844[] = {({ const Value t206845[] = {Value(58.8), Value(64.6), Value(8.0)}; call(G.ell_3835, undefined, t206845, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(98.0)})}; invoke(t206843, NM(96), SITE(132482), t206844, uint32_t(2)); }); });
(void)({ const Value t206846 = P14_87659; ({ const Value t206847[] = {TX(180), ({ const Value t206848[] = {Value(58.8), Value(64.6), Value(7.0)}; call(G.ell_3835, undefined, t206848, uint32_t(3)); }), listed({Value(188.0), Value(198.0), Value(203.0)})}; invoke(t206846, NM(257), SITE(132483), t206847, uint32_t(3)); }); });
(void)({ const Value t206849 = P14_87659; ({ const Value t206850[] = {({ const Value t206851[] = {Value(58.8), Value(64.6), Value(3.0)}; call(G.ell_3835, undefined, t206851, uint32_t(3)); }), TX(1575), Value(0.7)}; invoke(t206849, NM(96), SITE(132484), t206850, uint32_t(3)); }); });
(void)({ const Value t206852 = P14_87659; ({ const Value t206853[] = {({ const Value t206854[] = {Value(72.0), Value(71.4), Value(2.4)}; call(G.ell_3835, undefined, t206854, uint32_t(3)); }), TX(1596)}; invoke(t206852, NM(96), SITE(132485), t206853, uint32_t(2)); }); });
(void)({ const Value t206855 = P14_87659; ({ const Value t206856[] = {L3_87664, Value(0.5), TX(2505), Value(0.8)}; invoke(t206855, NM(1805), SITE(132486), t206856, uint32_t(4)); }); });
(void)({ const Value t206857 = P14_87659; ({ const Value t206858[] = {TX(11050), Value(0.9), TX(2505), Value(0.8)}; invoke(t206857, NM(183), SITE(132487), t206858, uint32_t(4)); }); });
Value M7_87665 = TX(11051);
(void)({ const Value t206859 = P14_87659; ({ const Value t206860[] = {M7_87665, TX(1424)}; invoke(t206859, NM(181), SITE(132488), t206860, uint32_t(2)); }); });
(void)({ const Value t206861[] = {P14_87659, Value(35.0), Value(43.0), Value(2.0), Value(29.4), TX(2510), Value(1.2)}; call(G.bars3_3842, undefined, t206861, uint32_t(7)); });
(void)({ const Value t206862 = P14_87659; ({ const Value t206863[] = {M7_87665, Value(0.5), TX(2505), Value(0.7)}; invoke(t206862, NM(183), SITE(132489), t206863, uint32_t(4)); }); });
(void)({ const Value t206864 = P14_87659; ({ const Value t206865[] = {Value(0.0), Value(41.6), Value(31.0), Value(15.4)}; invoke(t206864, NM(573), SITE(132490), t206865, uint32_t(4)); }); });
Value C5_87666 = TX(11052);
(void)({ const Value t206866 = P14_87659; ({ const Value t206867[] = {C5_87666, Value(28.0), Value(46.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t206866, NM(1806), SITE(132491), t206867, uint32_t(4)); }); });
(void)({ const Value t206868 = P14_87659; ({ const Value t206869[] = {C5_87666, Value(0.5), TX(2505), Value(0.75)}; invoke(t206868, NM(1805), SITE(132492), t206869, uint32_t(4)); }); });
(void)({ const Value t206870 = P14_87659; ({ const Value t206871[] = {TX(11053), Value(0.4), TX(2505), Value(0.6)}; invoke(t206870, NM(1805), SITE(132493), t206871, uint32_t(4)); }); });
(void)({ const Value t206872 = P14_87659; ({ const Value t206873[] = {TX(11054), Value(0.5), TX(2505), Value(0.7)}; invoke(t206872, NM(1805), SITE(132494), t206873, uint32_t(4)); }); });
(void)({ const Value t206874 = P14_87659; ({ const Value t206875[] = {TX(11055), Value(27.0), Value(34.0), listed({listed({Value(0.0), TX(1355), Value(0.14)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t206874, NM(1806), SITE(132495), t206875, uint32_t(4)); }); });
(void)({ const Value t206876 = P14_87659; ({ const Value t206877[] = {TX(11056), TX(1424)}; invoke(t206876, NM(96), SITE(132496), t206877, uint32_t(2)); }); });
(void)({ const Value t206878 = P14_87659; ({ const Value t206879[] = {TX(11057), Value(0.45), TX(2505), Value(0.55)}; invoke(t206878, NM(1805), SITE(132497), t206879, uint32_t(4)); }); });
(void)({ const Value t206880 = P14_87659; ({ const Value t206881[] = {TX(11058), TX(1424)}; invoke(t206880, NM(181), SITE(132498), t206881, uint32_t(2)); }); });
return undefined;
}
// front 124750
Value w14946(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87837 = c[0]; 
Value D9_87838 = ({ const Value t208396[] = {G.F11_3858}; call(G.sym_3833, undefined, t208396, uint32_t(1)); }); Value up6_87839 = ({ const Value t208401 = ({ const Value t208397 = get(get(P14_87837, NM(112), SITE(133101)), NM(476), SITE(133102)); truthy(t208397) ? t208397 : Value(equal(get(get(P14_87837, NM(112), SITE(133103)), NM(204), SITE(133104)), TX(8817))); }); truthy(t208401) ? t208401 : Value(less(({ Value t208399; t208399 = ({ const Value t208400 = get(get(P14_87837, NM(112), SITE(133105)), NM(204), SITE(133106)); if (t208400.none()) goto L208398; get(t208400, NM(450), SITE(133107)); }); L208398: t208399; }), Value(0.0), 1)); });
(void)({ const Value t208402 = P14_87837; ({ const Value t208403[] = {Value(73.4), Value(31.6), Value(20.5)}; invoke(t208402, NM(539), SITE(133108), t208403, uint32_t(3)); }); });
(void)({ const Value t208404 = P14_87837; ({ const Value t208405[] = {D9_87838}; invoke(t208404, NM(181), SITE(133109), t208405, uint32_t(1)); }); });
(void)({ const Value t208406[] = {P14_87837, D9_87838, Value(84.5), Value(18.0), Value(126.8)}; call(G.round11_3837, undefined, t208406, uint32_t(5)); });
Value W8_87840 = TX(11401);
(void)({ const Value t208407[] = {P14_87837, W8_87840, TX(11402), Value(87.0), Value(120.0), listed({listed({Value(33.0), Value(101.0), Value(21.0), Value(13.0)})})}; call(G.pane6_3840, undefined, t208407, uint32_t(6)); });
(void)({ const Value t208408 = P14_87837; ({ const Value t208409[] = {({ const Value t208410[] = {Value(0.0), Value(115.4), Value(19.0), Value(4.4), Value(1.4)}; call(G.box7_3836, undefined, t208410, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t208408, NM(181), SITE(133110), t208409, uint32_t(3)); }); });
(void)({ const Value t208411 = P14_87837; ({ const Value t208412[] = {TX(11403), Value(0.9), TX(1424), Value(1.0)}; invoke(t208411, NM(183), SITE(133111), t208412, uint32_t(4)); }); });
(void)({ const Value t208413 = P14_87837; ({ const Value t208414[] = {TX(11404), Value(0.9), TX(1424), Value(1.0)}; invoke(t208413, NM(183), SITE(133112), t208414, uint32_t(4)); }); });
Value N8_87841 = TX(11405);
(void)({ const Value t208415 = P14_87837; ({ const Value t208416[] = {N8_87841, Value(63.0), Value(88.0), listed({listed({Value(0.0), TX(1355), Value(0.55)}), listed({Value(0.4), TX(1355), Value(0.28)}), listed({Value(1.0), TX(1416), Value(0.2)})})}; invoke(t208415, NM(236), SITE(133113), t208416, uint32_t(4)); }); });
(void)({ const Value t208417 = P14_87837; ({ const Value t208418[] = {TX(11406), Value(0.5), TX(2505), Value(0.8)}; invoke(t208417, NM(1805), SITE(133114), t208418, uint32_t(4)); }); });
(void)({ const Value t208419 = P14_87837; ({ const Value t208420[] = {TX(11407), Value(63.0), Value(90.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t208419, NM(1806), SITE(133115), t208420, uint32_t(4)); }); });
(void)({ const Value t208421 = P14_87837; ({ const Value t208422[] = {TX(11408), Value(75.0), Value(81.0), listed({listed({Value(0.0), TX(1446), Value(0.6)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t208421, NM(236), SITE(133116), t208422, uint32_t(4)); }); });
(void)({ const Value t208423 = P14_87837; ({ const Value t208424[] = {TX(11409), TX(1424)}; invoke(t208423, NM(181), SITE(133117), t208424, uint32_t(2)); }); });
(void)({ const Value t208425 = P14_87837; ({ const Value t208426[] = {TX(11410), Value(0.4), TX(2505), Value(0.6)}; invoke(t208425, NM(183), SITE(133118), t208426, uint32_t(4)); }); });
(void)({ const Value t208427 = P14_87837; ({ const Value t208428[] = {TX(11411), Value(0.55), TX(2505), Value(0.85)}; invoke(t208427, NM(183), SITE(133119), t208428, uint32_t(4)); }); });
(void)({ const Value t208429 = P14_87837; ({ const Value t208430[] = {TX(11412), Value(0.45), TX(2505), Value(0.8)}; invoke(t208429, NM(1805), SITE(133120), t208430, uint32_t(4)); }); });
if (truthy(up6_87839)) {
{
(void)({ const Value t208431 = P14_87837; ({ const Value t208432[] = {TX(11413), TX(1424)}; invoke(t208431, NM(96), SITE(133121), t208432, uint32_t(2)); }); });
(void)({ const Value t208433 = P14_87837; ({ const Value t208434[] = {TX(11414)}; invoke(t208433, NM(96), SITE(133122), t208434, uint32_t(1)); }); });
(void)({ const Value t208435 = P14_87837; ({ const Value t208436[] = {({ const Value t208437[] = {Value(58.0), Value(73.0), Value(20.6), Value(14.6), Value(2.6)}; call(G.box7_3836, undefined, t208437, uint32_t(5)); }), TX(2549)}; invoke(t208435, NM(96), SITE(133123), t208436, uint32_t(2)); }); });
(void)({ const Value t208438 = P14_87837; ({ const Value t208439[] = {TX(180), ({ const Value t208440[] = {Value(58.0), Value(73.0), Value(19.0), Value(13.0), Value(2.0)}; call(G.box7_3836, undefined, t208440, uint32_t(5)); }), listed({Value(206.0), Value(212.0), Value(212.0)})}; invoke(t208438, NM(257), SITE(133124), t208439, uint32_t(3)); }); });
{ double x_87845 = 50.6;
for (; (x_87845 < 67.0); (void)(x_87845 = (x_87845 + 1.9))) {
(void)({ const Value t208442 = P14_87837; ({ const Value t208443[] = {glue({TX(1643), Value(x_87845), TX(11415)}), Value(0.22), TX(2532), Value(0.5)}; invoke(t208442, NM(1805), SITE(133125), t208443, uint32_t(4)); }); });
} }
}
}
Value L3_87842 = TX(11416);
(void)({ const Value t208444 = P14_87837; ({ const Value t208445[] = {L3_87842, TX(1424)}; invoke(t208444, NM(96), SITE(133126), t208445, uint32_t(2)); }); });
(void)({ const Value t208446 = P14_87837; ({ const Value t208447[] = {TX(8816), TX(11417), listed({Value(172.0), Value(178.0), Value(172.0)})}; invoke(t208446, NM(257), SITE(133127), t208447, uint32_t(3)); }); });
for (Walk t208448(listed({Value(52.8), Value(53.9)})); t208448.next();) { Value y_87846 = t208448.now();
(void)({ const Value t208449 = P14_87837; ({ const Value t208450[] = {glue({TX(11418), add(y_87846, Value(0.4)), TX(11419), Value((num(y_87846) - 0.1))}), Value(0.25), TX(2532), Value(0.7)}; invoke(t208449, NM(1805), SITE(133128), t208450, uint32_t(4)); }); });
}
Value S37_87843 = TX(11420);
(void)({ const Value t208451 = P14_87837; ({ const Value t208452[] = {S37_87843, TX(2510)}; invoke(t208451, NM(181), SITE(133129), t208452, uint32_t(2)); }); });
(void)({ const Value t208453 = P14_87837; ({ const Value t208454[] = {S37_87843, Value(41.0), Value(48.6), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t208453, NM(236), SITE(133130), t208454, uint32_t(4)); }); });
(void)({ const Value t208455 = P14_87837; ({ const Value t208456[] = {TX(11421), Value(0.5), TX(1424), Value(0.8)}; invoke(t208455, NM(183), SITE(133131), t208456, uint32_t(4)); }); });
(void)({ const Value t208457 = P14_87837; ({ const Value t208458[] = {TX(11422), Value(0.5), TX(1424), Value(0.8)}; invoke(t208457, NM(183), SITE(133132), t208458, uint32_t(4)); }); });
(void)({ const Value t208459 = P14_87837; ({ const Value t208460[] = {S37_87843, Value(0.4), TX(2505), Value(0.7)}; invoke(t208459, NM(183), SITE(133133), t208460, uint32_t(4)); }); });
(void)({ const Value t208461 = P14_87837; ({ const Value t208462[] = {TX(1857), ({ const Value t208463[] = {Value(56.4), Value(44.9), Value(21.0), Value(6.2), Value(0.6)}; call(G.box7_3836, undefined, t208463, uint32_t(5)); }), listed({Value(214.0), Value(104.0), Value(28.0)})}; invoke(t208461, NM(257), SITE(133134), t208462, uint32_t(3)); }); });
{ double x_87847 = 48.0;
for (; (x_87847 < 66.0); (void)(x_87847 = (x_87847 + 2.0))) {
(void)({ const Value t208465 = P14_87837; ({ const Value t208466[] = {glue({TX(1643), Value(x_87847), TX(11423)}), Value(0.22), TX(2505), Value(0.28)}; invoke(t208465, NM(1805), SITE(133135), t208466, uint32_t(4)); }); });
} }
(void)({ const Value t208467 = P14_87837; ({ const Value t208468[] = {TX(11424), Value(37.0), Value(40.8), listed({listed({Value(0.0), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.45)})})}; invoke(t208467, NM(1806), SITE(133136), t208468, uint32_t(4)); }); });
Value M7_87844 = TX(11425);
(void)({ const Value t208469 = P14_87837; ({ const Value t208470[] = {M7_87844, TX(1424)}; invoke(t208469, NM(181), SITE(133137), t208470, uint32_t(2)); }); });
for (Walk t208471(listed({Value((-26.0)), Value((-9.0)), Value(9.0), Value(26.0)})); t208471.next();) { Value x_87848 = t208471.now();
(void)({ const Value t208472 = P14_87837; ({ const Value t208473[] = {glue({TX(1643), x_87848, TX(11426)}), Value(0.8), TX(2510), Value(1.0)}; invoke(t208472, NM(183), SITE(133138), t208473, uint32_t(4)); }); });
}
(void)({ const Value t208474 = P14_87837; ({ const Value t208475[] = {TX(11427), TX(1446)}; invoke(t208474, NM(181), SITE(133139), t208475, uint32_t(2)); }); });
(void)({ const Value t208476 = P14_87837; ({ const Value t208477[] = {TX(11427), TX(1416), Value(0.55)}; invoke(t208476, NM(181), SITE(133140), t208477, uint32_t(3)); }); });
(void)({ const Value t208478 = P14_87837; ({ const Value t208479[] = {M7_87844, Value(0.45), TX(2505), Value(0.7)}; invoke(t208478, NM(183), SITE(133141), t208479, uint32_t(4)); }); });
(void)({ const Value t208480 = P14_87837; ({ const Value t208481[] = {TX(11428), TX(1424)}; invoke(t208480, NM(96), SITE(133142), t208481, uint32_t(2)); }); });
(void)({ const Value t208482 = P14_87837; ({ const Value t208483[] = {({ const Value t208484[] = {TX(11429)}; call(G.sym_3833, undefined, t208484, uint32_t(1)); }), TX(1424)}; invoke(t208482, NM(181), SITE(133143), t208483, uint32_t(2)); }); });
(void)({ const Value t208485 = P14_87837; ({ const Value t208486[] = {({ const Value t208487[] = {Value(0.0), Value(43.6), Value(32.0), Value(16.4), Value(0.6)}; call(G.box7_3836, undefined, t208487, uint32_t(5)); }), TX(1424)}; invoke(t208485, NM(181), SITE(133144), t208486, uint32_t(2)); }); });
(void)({ const Value t208488 = P14_87837; ({ const Value t208489[] = {Value(0.0), Value(43.6), Value(30.5), Value(15.2)}; invoke(t208488, NM(573), SITE(133145), t208489, uint32_t(4)); }); });
return undefined;
}
// function 125064
Value w14961(const Call& c) { (void)c;     Value n3_87947 = c[0]; 
return Value(num(({ const Value t208942 = n3_87947; ({ const Value t208943[] = {Value(2.0)}; invoke(t208942, NM(174), SITE(133324), t208943, uint32_t(1)); }); })));
}
// on2 125089
Value w14970(const Call& c) { (void)c;     Value P14_87985 = c[0]; Value kind3_87986 = c[1]; 
return Value((equal(get(get(P14_87985, NM(112), SITE(133344)), NM(204), SITE(133345)), TX(8817)) || less(({ const Value t208988 = ({ Value t208986; t208986 = ({ const Value t208987 = get(get(P14_87985, NM(112), SITE(133346)), NM(204), SITE(133347)); if (t208987.none()) goto L208985; element(t208987, kind3_87986); }); L208985: t208986; }); truthy(t208988) ? t208988 : Value(0.0); }), Value(0.3), 1)));
}
// bonnet 126036
Value w15012(const Call& c) { (void)c;     Value P14_88202 = c[0]; 
Value m3_88203 = TX(11847); Value a2_88204 = TX(11848); Value b_88205 = TX(11849);
(void)({ const Value t210686 = P14_88202; ({ const Value t210687[] = {m3_88203, Value((-34.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.8), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t210686, NM(236), SITE(133993), t210687, uint32_t(4)); }); });
{ double i_88206 = 0.0;
for (; (i_88206 < 4.0); (i_88206 = (i_88206 + 1.0))) {
(void)({ const Value t210689 = P14_88202; ({ const Value t210690[] = {glue({TX(1643), Value((2.0 - (i_88206 * 2.0))), TX(1), Value(((-22.4) - (i_88206 * 1.1))), TX(2502), Value((54.0 + (i_88206 * 2.0))), TX(1), Value(((-22.4) - (i_88206 * 1.1)))}), Value(0.35), TX(1766), Value(0.7)}; invoke(t210689, NM(183), SITE(133994), t210690, uint32_t(4)); }); });
} }
for (Walk t210691(listed({a2_88204, b_88205})); t210691.next();) { Value d_88207 = t210691.now();
{
(void)({ const Value t210692 = P14_88202; ({ const Value t210693[] = {d_88207, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1766)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t210692, NM(236), SITE(133995), t210693, uint32_t(4)); }); });
(void)({ const Value t210694 = P14_88202; ({ const Value t210695[] = {d_88207, Value(0.4), TX(2505), Value(0.5)}; invoke(t210694, NM(183), SITE(133996), t210695, uint32_t(4)); }); });
}
}
(void)({ const Value t210696 = P14_88202; ({ const Value t210697[] = {TX(11850), Value(0.9), TX(1424), Value(0.95)}; invoke(t210696, NM(183), SITE(133997), t210697, uint32_t(4)); }); });
return undefined;
}
// heat 126832
Value w15042(const Call& c) { (void)c;     Value t_88390 = c[0]; 
return Value(less(({ const Value t212023 = get(t_88390, NM(2515), SITE(134523)); truthy(t212023) ? t212023 : Value(0.0); }), Value(108.0), 1));
}
// draw 128690
Value w15108(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88930 = c[0]; 
Value c2_88931 = listed({Value(152.0), Value(159.0), Value(163.0)});
(void)({ const Value t215225[] = {P14_88930, Value(3.0), Value(24.0)}; call(G.stalks_3796, undefined, t215225, uint32_t(3)); });
for (Walk t215226(listed({Value((-1.0)), Value(1.0)})); t215226.next();) { Value k_88933 = t215226.now();
{
(void)({ const Value t215227[] = {P14_88930, listed({listed({Value((num(k_88933) * 3.0)), Value(0.0)}), listed({Value((num(k_88933) * 16.0)), Value(3.4)})}), Value(7.4), Value(4.6), c2_88931}; call(G.spoke2_3794, undefined, t215227, uint32_t(5)); });
(void)({ const Value t215228 = P14_88930; ({ const Value t215229[] = {glue({TX(1643), Value((num(k_88933) * 7.0)), TX(12744), Value((num(k_88933) * 15.0)), TX(12745)}), Value(0.5), TX(1575), Value(0.35)}; invoke(t215228, NM(183), SITE(135759), t215229, uint32_t(4)); }); });
}
}
(void)({ const Value t215230[] = {P14_88930, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-16.0))})}), Value(7.6), Value(5.0), c2_88931}; call(G.spoke2_3794, undefined, t215230, uint32_t(5)); });
(void)({ const Value t215231[] = {P14_88930, Value(17.4), Value(3.3), listed({Value(40.0), Value(43.0), Value(45.0)})}; call(G.rim2_3793, undefined, t215231, uint32_t(4)); });
Value h4_88932 = ({ const Value t215232[] = {Value(0.0), Value(0.0), Value(6.8)}; call(G.ov2_3786, undefined, t215232, uint32_t(3)); });
(void)({ const Value t215233 = P14_88930; ({ const Value t215234[] = {h4_88932, Value((-7.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(1.0), listed({Value(184.0), Value(190.0), Value(194.0)})})})}; invoke(t215233, NM(236), SITE(135760), t215234, uint32_t(4)); }); });
(void)({ const Value t215235 = P14_88930; ({ const Value t215236[] = {({ const Value t215237[] = {Value(0.0), Value(0.0), Value(5.7)}; call(G.ov2_3786, undefined, t215237, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t215235, NM(236), SITE(135761), t215236, uint32_t(4)); }); });
(void)({ const Value t215238 = P14_88930; ({ const Value t215239[] = {h4_88932, Value(0.35), TX(1424), Value(0.7)}; invoke(t215238, NM(183), SITE(135762), t215239, uint32_t(4)); }); });
(void)({ const Value t215240 = P14_88930; ({ const Value t215241[] = {({ const Value t215242[] = {Value(0.0), Value(0.0), Value(5.7)}; call(G.ov2_3786, undefined, t215242, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t215240, NM(183), SITE(135763), t215241, uint32_t(4)); }); });
return undefined;
}
// draw 130785
Value w15228(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89631 = c[0]; Value L3_89632 = c[1]; Value X_89633 = c[2]; 
const Value t219226 = listOf(({ const Value t219225[] = {P14_89631, L3_89632, X_89633, made(SHAPE(2086), {Value(0.84), Value(0.62), Value(9.0), Value(16.0), Value(6.0)})}; call(G.gap2_3956, undefined, t219225, uint32_t(4)); })); Value x_89634 = element(t219226, 0.0); Value y_89635 = element(t219226, 1.0);
(void)({ const Value t219227[] = {P14_89631, ({ const Value t219228[] = {Value((num(x_89634) * 0.92)), Value(0.0), Value((num(x_89634) * 0.52)), Value((num(y_89635) - 2.0)), Value(4.0)}; call(G.between4_3967, undefined, t219228, uint32_t(5)); }), Value(0.0), y_89635, Value(0.08)}; call(G.raise_3959, undefined, t219227, uint32_t(5)); });
(void)({ const Value t219229[] = {P14_89631, ({ const Value t219230[] = {Value((num(x_89634) * 0.92)), Value(0.0), Value((num(x_89634) * 0.52)), Value((num(y_89635) - 2.0)), Value(4.0)}; call(G.two5_3965, undefined, t219230, uint32_t(5)); }), Value(0.34), Value(1.6)}; call(G.fold_3958, undefined, t219229, uint32_t(4)); });
(void)({ const Value t219231[] = {P14_89631, Value((num(x_89634) * 1.18)), Value((num(x_89634) * 1.3)), Value(0.0), add(L3_89632, Value(20.0)), Value(3.0), Value(26.0), made(SHAPE(2082), {Value(3.0)})}; call(G.wing2_3954, undefined, t219231, uint32_t(8)); });
for (Walk t219232(listed({Value((-1.0)), Value(1.0)})); t219232.next();) { Value s2_89636 = t219232.now();
(void)({ const Value t219233[] = {P14_89631, listed({listed({Value(((num(s2_89636) * num(x_89634)) * 0.34)), Value((num(L3_89632) * 0.13))}), listed({Value(((num(s2_89636) * num(x_89634)) * 0.74)), Value((num(L3_89632) * 0.08))}), listed({Value(((num(s2_89636) * num(x_89634)) * 0.8)), Value((num(L3_89632) * 0.13))}), listed({Value(((num(s2_89636) * num(x_89634)) * 0.46)), Value((num(L3_89632) * 0.2))})}), made(SHAPE(2090), {Value(1.0), Value(2.0)})}; call(G.hole3_3960, undefined, t219233, uint32_t(3)); });
}
return undefined;
}
// function 131102
Value w15287(const Call& c) { (void)c;   const double a2_89869 = num(c.fn->held_()[0]);  Value v_89870 = c[0]; 
return Value((num(v_89870) * std::cos(a2_89869)));
}
// spotOf 132676
Value w15464(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_90755 = c[0]; 
bool far7_90756 = less(get(a2_90755, NM(108), SITE(138965)), Value(22.7), 1);
if (equal(get(get(self, NM(53), SITE(138966)), NM(56), SITE(138967)), TX(41))) {
return (far7_90756 ? listed({get(a2_90755, NM(7), SITE(138968)), ((({ Value t221772 = get(a2_90755, NM(7), SITE(138972)); less(t221772, Value((num(get(G.WC_1085, NM(95), SITE(138973))) - 0.1)), 1); }) && ({ Value t221773 = get(a2_90755, NM(7), SITE(138974)); less(t221773, add(get(G.WC_1085, NM(96), SITE(138975)), Value(0.1)), 0); })) ? ({ const Value t221771[] = {get(a2_90755, NM(108), SITE(138969)), Value((num(get(G.WC_1085, NM(108), SITE(138970))) - 0.35))}; call(G.min11_4040, undefined, t221771, uint32_t(2)); }) : get(a2_90755, NM(108), SITE(138971)))}) : listed({get(a2_90755, NM(7), SITE(138976)), Value((30.0 - num(get(a2_90755, NM(108), SITE(138977)))))}));
}
return (far7_90756 ? listed({Value((-num(get(a2_90755, NM(7), SITE(138978))))), ({ const Value t221774[] = {Value((G.SHOP2_3359 - 0.35)), add(get(a2_90755, NM(108), SITE(138979)), Value(2.9))}; call(G.min11_4040, undefined, t221774, uint32_t(2)); })}) : listed({get(a2_90755, NM(7), SITE(138980)), ({ const Value t221775[] = {Value((G.SHOP2_3359 - 0.35)), Value(({ double t221783 = (30.0 - num(get(a2_90755, NM(108), SITE(138981)))); (t221783 + ({ Value t221782 = ({ const Value t221776 = self; ({ const Value t221777[] = {get(a2_90755, NM(7), SITE(138982))}; invoke(t221776, NM(1430), SITE(138983), t221777, uint32_t(1)); }); }); (num(t221782) * num(({ const Value t221778[] = {Value(1.0), ({ const Value t221779[] = {Value(0.0), Value((({ Value t221781 = add(({ const Value t221780[] = {get(a2_90755, NM(7), SITE(138984))}; call(G.verge_1010, undefined, t221780, uint32_t(1)); }), Value(1.6)); (num(t221781) - num(get(a2_90755, NM(108), SITE(138985)))); }) / 1.6))}; call(G.max11_4041, undefined, t221779, uint32_t(2)); })}; call(G.min11_4040, undefined, t221778, uint32_t(2)); }))); })); }))}; call(G.min11_4040, undefined, t221775, uint32_t(2)); })}));
}
// draw 133416
Value w15521(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_91145 = c[0]; Value K_91146 = c[1]; Value L3_91147 = c[2]; const Value t222848 = c[3]; needObject(t222848); Value E2_91148 = get(t222848, NM(426), SITE(140043)); Value V3_91149 = get(t222848, NM(2206), SITE(140044)); Value wind_91150 = get(t222848, NM(273), SITE(140045)); Value dt_91151 = get(t222848, NM(2413), SITE(140046)); Value px3_91152 = get(t222848, NM(1819), SITE(140047)); Value fw_91153 = get(t222848, NM(1670), SITE(140048)); Value y02_91154 = get(t222848, NM(224), SITE(140049)); Value grade_91155 = get(t222848, NM(391), SITE(140050)); 
Value h4_91156 = get(K_91146, NM(120), SITE(140051)); Value gl_91157 = get(self, NM(312), SITE(140052)); Value l_91158 = Value(array()); double r_91159 = ({ Value t222849 = get(h4_91156, NM(103), SITE(140053)); (num(t222849) * (1.0 - num(get(h4_91156, NM(889), SITE(140054))))); }); double q2_91160 = ({ Value t222850 = get(h4_91156, NM(103), SITE(140055)); (num(t222850) * num(get(h4_91156, NM(889), SITE(140056)))); }); Value WHITE32_91161 = listed({Value(255.0), Value(255.0), Value(255.0)}); Value sky2_91162 = ({ const Value t222851 = K_91146; ({ const Value t222852[] = {get(L3_91147, NM(274), SITE(140057)), WHITE32_91161, Value((0.08 + (0.27 * num(get(L3_91147, NM(263), SITE(140058))))))}; invoke(t222851, NM(234), SITE(140059), t222852, uint32_t(3)); }); }); double day17_91163 = (0.35 + (0.65 * num(get(L3_91147, NM(263), SITE(140060)))));
if (truthy(({ const Value t222853 = get(K_91146, NM(124), SITE(140061)); truthy(t222853) ? t222853 : get(h4_91156, NM(249), SITE(140062)); }))) {
return Value(0.0);
}
(void)({ const Value t222856 = ({ const Value t222854[] = {({ Value t222855 = get(self, NM(895), SITE(140063)); add(t222855, Value(((less(dt_91151, Value(0.0215), 1) ? (-0.3) : 0.1) * num(dt_91151)))); }), Value(0.4), Value(1.0)}; call(G.clamp4_222, undefined, t222854, uint32_t(3)); }); set(self, NM(895), t222856, SITE(140064)); t222856; });
if ((r_91159 > 0.015)) {
{
Value c2_91170 = ({ const Value t222857 = K_91146; ({ const Value t222858[] = {sky2_91162, WHITE32_91161, Value((0.05 + (0.25 * num(get(L3_91147, NM(263), SITE(140065))))))}; invoke(t222857, NM(234), SITE(140066), t222858, uint32_t(3)); }); });
(void)({ const Value t222859 = l_91158; ({ const Value t222860[] = {listed({TX(13425), Value((0.12 + (0.7 * r_91159))), listed({Value(18.0), Value(11.0), Value(18.0)}), Value(8.6), Value(1.0), Value(0.0045), Value((1.0 / 38.0)), c2_91170, Value(0.62)}), listed({TX(13426), Value((0.15 + (0.85 * r_91159))), listed({Value(64.0), Value(26.0), Value(64.0)}), Value(8.0), Value(1.0), Value(0.012), Value((1.0 / 30.0)), c2_91170, Value(0.5)}), listed({TX(13427), Value((0.1 + (0.7 * r_91159))), listed({Value(190.0), Value(60.0), Value(190.0)}), Value(7.5), Value(1.0), Value(0.034), Value((1.0 / 24.0)), c2_91170, Value(0.34)})}; invoke(t222859, NM(2), SITE(140067), t222860, uint32_t(3)); }); });
}
}
if ((q2_91160 > 0.02)) {
{
Value c2_91171 = ({ const Value t222865 = ({ const Value t222861 = K_91146; ({ const Value t222862[] = {({ const Value t222863 = K_91146; ({ const Value t222864[] = {get(L3_91147, NM(274), SITE(140068)), WHITE32_91161, Value((0.12 + (0.43 * num(get(L3_91147, NM(263), SITE(140069))))))}; invoke(t222863, NM(234), SITE(140070), t222864, uint32_t(3)); }); }), WHITE32_91161, Value((0.08 + (0.67 * num(get(L3_91147, NM(263), SITE(140071))))))}; invoke(t222861, NM(234), SITE(140072), t222862, uint32_t(3)); }); }); ({ const Value t222866[] = {Value(function(w15522, "", 1, {Value(day17_91163)}, 2))}; invoke(t222865, NM(16), SITE(140073), t222866, uint32_t(1)); }); }); Value st4_91172 = ({ const Value t222867 = get(h4_91156, NM(1181), SITE(140074)); truthy(t222867) ? t222867 : Value(0.0); }); double f3_91173 = (1.15 + (1.1 * num(st4_91172)));
(void)({ const Value t222868 = l_91158; ({ const Value t222869[] = {listed({TX(13428), Value((0.08 + (0.5 * q2_91160))), listed({Value(14.0), Value(8.0), Value(14.0)}), Value(f3_91173), Value(1.0), Value(0.0075), Value((1.0 / 60.0)), c2_91171, Value(0.92), Value(0.5)}), listed({TX(13429), Value((0.2 + (0.8 * q2_91160))), listed({Value(46.0), Value(22.0), Value(46.0)}), Value((f3_91173 * 0.95)), Value(1.0), Value(0.014), Value((1.0 / 60.0)), c2_91171, Value(0.9), Value(0.4)}), listed({TX(13430), Value((0.2 + (0.8 * q2_91160))), listed({Value(150.0), Value(50.0), Value(150.0)}), Value((f3_91173 * 0.9)), Value(1.0), Value(0.034), Value((1.0 / 60.0)), c2_91171, Value(0.75), Value(0.3)})}; invoke(t222868, NM(2), SITE(140075), t222869, uint32_t(3)); }); });
}
}
if (less(get(h4_91156, NM(1255), SITE(140076)), Value(0.03), 1)) {
{
Value c2_91175 = ({ const Value t222872 = ({ const Value t222870 = K_91146; ({ const Value t222871[] = {get(L3_91147, NM(48), SITE(140077)), WHITE32_91161, Value(0.75)}; invoke(t222870, NM(234), SITE(140078), t222871, uint32_t(3)); }); }); ({ const Value t222873[] = {Value(function(w15523, "", 1, {Value(day17_91163)}, 2))}; invoke(t222872, NM(16), SITE(140079), t222873, uint32_t(1)); }); });
(void)({ const Value t222874 = l_91158; ({ const Value t222875[] = {listed({TX(13431), Value((0.05 + (0.16 * num(get(h4_91156, NM(1255), SITE(140080)))))), listed({Value(16.0), Value(10.0), Value(16.0)}), Value(14.0), Value(0.5), Value(0.008), Value((1.0 / 70.0)), c2_91175, Value(0.95)}), listed({TX(13432), Value((0.1 + (0.4 * num(get(h4_91156, NM(1255), SITE(140081)))))), listed({Value(50.0), Value(24.0), Value(50.0)}), Value(14.0), Value(0.5), Value(0.014), Value((1.0 / 60.0)), c2_91175, Value(0.85)})}; invoke(t222874, NM(2), SITE(140082), t222875, uint32_t(2)); }); });
}
}
if (less(get(h4_91156, NM(189), SITE(140083)), Value(0.06), 1)) {
{
Value c2_91177 = ({ const Value t222876 = L3_91147; ({ const Value t222877[] = {listed({Value(206.0), Value(164.0), Value(112.0)})}; invoke(t222876, NM(267), SITE(140084), t222877, uint32_t(1)); }); });
(void)({ const Value t222878 = l_91158; ({ const Value t222879[] = {listed({TX(13433), Value((0.1 + (0.5 * num(get(h4_91156, NM(189), SITE(140085)))))), listed({Value(26.0), Value(9.0), Value(26.0)}), Value(0.25), Value(1.05), Value(0.004), Value((1.0 / 45.0)), c2_91177, Value(0.55), Value(0.5)}), listed({TX(13434), Value((0.2 + (0.7 * num(get(h4_91156, NM(189), SITE(140086)))))), listed({Value(90.0), Value(22.0), Value(90.0)}), Value(0.2), Value(1.0), Value(0.016), Value((1.0 / 40.0)), c2_91177, Value(0.4), Value(0.6)})}; invoke(t222878, NM(2), SITE(140087), t222879, uint32_t(2)); }); });
}
}
Value blow3_91164 = ({ const Value t222880[] = {Value(({ Value t222881 = element(wind_91150, 0.0); Jhypot(num(t222881), num(element(wind_91150, 2.0))); })), Value(6.0), Value(24.0)}; call(G.ease_225, undefined, t222880, uint32_t(3)); }); Value R3_91165 = ({ Value t222883; t222883 = ({ const Value t222884 = get(K_91146, NM(372), SITE(140088)); if (t222884.none()) goto L222882; element(t222884, get(h4_91156, NM(376), SITE(140089))); }); L222882: t222883; }); double green4_91166 = (truthy(({ const Value t222892 = ({ Value t222887; t222887 = ({ const Value t222888 = R3_91165; if (t222888.none()) goto L222886; get(t222888, NM(478), SITE(140092)); }); L222886: t222887; }); truthy(t222892) ? t222892 : ({ Value t222890; t222890 = ({ const Value t222891 = R3_91165; if (t222891.none()) goto L222889; get(t222891, NM(1409), SITE(140093)); }); L222889: t222890; }); })) ? 0.0 : (less(get(K_91146, NM(280), SITE(140091)), Value(0.2), 1) ? 1.0 : (1.0 - num(({ const Value t222885 = get(K_91146, NM(276), SITE(140090)); truthy(t222885) ? t222885 : Value(0.0); })))));
if (((less(blow3_91164, Value(0.03), 1) && (green4_91166 > 0.05)) && !less(get(h4_91156, NM(2907), SITE(140094)), Value(0.4), 1))) {
{
Value C5_91178 = (less(get(K_91146, NM(280), SITE(140095)), Value(0.2), 1) ? G.GOLD4_4080 : G.LEAF5_4079);
(void)({ const Value t222893 = C5_91178; ({ const Value t222894[] = {Value(function(w15524, "", 2, {l_91158, blow3_91164, Value(green4_91166), L3_91147}, 2))}; invoke(t222893, NM(21), SITE(140096), t222894, uint32_t(1)); }); });
}
}
if (!truthy(lengthOf(l_91158, SITE(140097)))) {
return Value(0.0);
}
Value g_91167 = get(gl_91157, NM(236), SITE(140098));
double n3_91168 = 0.0;
(void)({ const Value t222895 = gl_91157; ({ const Value t222896[] = {TX(13389), made(SHAPE(2062), {px3_91152})}; invoke(t222895, NM(599), SITE(140099), t222896, uint32_t(2)); }); });
(void)({ const Value t222897 = g_91167; ({ const Value t222898[] = {Value(false)}; invoke(t222897, NM(1675), SITE(140100), t222898, uint32_t(1)); }); });
for (Walk t222899(l_91158); t222899.next();) { const Value t222900 = listOf(t222899.now()); Value id_91181 = element(t222900, 0.0); Value share6_91182 = element(t222900, 1.0); Value box10_91183 = element(t222900, 2.0); Value fall3_91184 = element(t222900, 3.0); Value take3_91185 = element(t222900, 4.0); Value size2_91186 = element(t222900, 5.0); Value expo_91187 = element(t222900, 6.0); Value col_91188 = element(t222900, 7.0); Value a2_91189 = element(t222900, 8.0); Value t222901 = element(t222900, 9.0); if (t222901.undef()) t222901 = Value(0.0); Value wander2_91190 = t222901; Value t222902 = element(t222900, 10.0); if (t222902.undef()) t222902 = Value(0.0); Value leaf4_91191 = t222902;
{
Value w_91192 = ({ const Value t222904 = get(self, NM(80), SITE(140101)); const Value t222905 = id_91181; Value t222903 = element(t222904, t222905); if (!truthy(t222903)) { t222903 = made(SHAPE(2153), {Value(0.0), Value(0.0), Value(0.0)}); put(t222904, t222905, t222903); } t222903; }); Value v_91193 = listed({Value((num(element(wind_91150, 0.0)) * num(take3_91185))), Value((-num(fall3_91184))), Value((num(element(wind_91150, 2.0)) * num(take3_91185)))});
(void)({ const Value t222908 = ({ const Value t222906[] = {({ Value t222907 = get(w_91192, NM(7), SITE(140102)); add(t222907, Value((num(element(v_91193, 0.0)) * num(dt_91151)))); }), element(box10_91183, 0.0)}; call(G.mod3_4077, undefined, t222906, uint32_t(2)); }); set(w_91192, NM(7), t222908, SITE(140103)); t222908; });
(void)({ const Value t222911 = ({ const Value t222909[] = {({ Value t222910 = get(w_91192, NM(8), SITE(140104)); add(t222910, Value((num(element(v_91193, 1.0)) * num(dt_91151)))); }), element(box10_91183, 1.0)}; call(G.mod3_4077, undefined, t222909, uint32_t(2)); }); set(w_91192, NM(8), t222911, SITE(140105)); t222911; });
(void)({ const Value t222914 = ({ const Value t222912[] = {({ Value t222913 = get(w_91192, NM(108), SITE(140106)); add(t222913, Value((num(element(v_91193, 2.0)) * num(dt_91151)))); }), element(box10_91183, 2.0)}; call(G.mod3_4077, undefined, t222912, uint32_t(2)); }); set(w_91192, NM(108), t222914, SITE(140107)); t222914; });
double m3_91194 = Jround(({ double t222917 = ({ Value t222916 = ({ const Value t222915[] = {share6_91182}; call(G.clamp4_222, undefined, t222915, uint32_t(1)); }); (num(t222916) * G.MOST14_4078); }); (t222917 * num(get(self, NM(895), SITE(140108)))); }));
if ((m3_91194 < 4.0)) {
continue;
}
(void)(n3_91168 = (n3_91168 + m3_91194));
double ahead3_91195 = 0.36; Value C5_91196 = listed({Value((({ Value t222918 = element(fw_91153, 0.0); (num(t222918) * num(element(box10_91183, 0.0))); }) * ahead3_91195)), Value((num(element(box10_91183, 1.0)) * 0.22)), Value((({ Value t222919 = element(fw_91153, 2.0); (num(t222919) * num(element(box10_91183, 2.0))); }) * ahead3_91195))});
(void)({ const Value t222920 = gl_91157; ({ const Value t222921[] = {TX(51), box10_91183}; invoke(t222920, NM(179), SITE(140109), t222921, uint32_t(2)); }); });
(void)({ const Value t222922 = gl_91157; ({ const Value t222923[] = {TX(4889), listed({({ const Value t222924[] = {Value(({ Value t222925 = get(w_91192, NM(7), SITE(140110)); (num(t222925) - num(element(E2_91148, 0.0))); })), element(box10_91183, 0.0)}; call(G.mod3_4077, undefined, t222924, uint32_t(2)); }), ({ const Value t222926[] = {Value(({ Value t222927 = get(w_91192, NM(8), SITE(140111)); (num(t222927) - num(element(E2_91148, 1.0))); })), element(box10_91183, 1.0)}; call(G.mod3_4077, undefined, t222926, uint32_t(2)); }), ({ const Value t222928[] = {Value(({ Value t222929 = get(w_91192, NM(108), SITE(140112)); (num(t222929) - num(element(E2_91148, 2.0))); })), element(box10_91183, 2.0)}; call(G.mod3_4077, undefined, t222928, uint32_t(2)); })})}; invoke(t222922, NM(179), SITE(140113), t222923, uint32_t(2)); }); });
(void)({ const Value t222930 = gl_91157; ({ const Value t222931[] = {TX(1421), C5_91196}; invoke(t222930, NM(179), SITE(140114), t222931, uint32_t(2)); }); });
(void)({ const Value t222932 = gl_91157; ({ const Value t222933[] = {TX(13435), listed({Value((({ Value t222934 = element(v_91193, 0.0); (num(t222934) - num(element(V3_91149, 0.0))); }) * num(expo_91187))), Value((({ Value t222935 = element(v_91193, 1.0); (num(t222935) - num(element(V3_91149, 1.0))); }) * num(expo_91187))), Value((({ Value t222936 = element(v_91193, 2.0); (num(t222936) - num(element(V3_91149, 2.0))); }) * num(expo_91187)))})}; invoke(t222932, NM(179), SITE(140115), t222933, uint32_t(2)); }); });
(void)({ const Value t222937 = gl_91157; ({ const Value t222938[] = {TX(13436), listed({Value((num(element(col_91188, 0.0)) / 255.0)), Value((num(element(col_91188, 1.0)) / 255.0)), Value((num(element(col_91188, 2.0)) / 255.0)), a2_91189})}; invoke(t222937, NM(179), SITE(140116), t222938, uint32_t(2)); }); });
(void)({ const Value t222939 = gl_91157; ({ const Value t222940[] = {TX(13401), listed({size2_91186, wander2_91190, leaf4_91191, Value(0.0)})}; invoke(t222939, NM(179), SITE(140117), t222940, uint32_t(2)); }); });
(void)({ const Value t222941 = gl_91157; ({ const Value t222942[] = {get(self, NM(1733), SITE(140118)), Value(0.0), Value((m3_91194 * 6.0))}; invoke(t222941, NM(307), SITE(140119), t222942, uint32_t(3)); }); });
}
}
Value hit2_91169 = ((r_91159 > 0.05) ? ({ const Value t222943[] = {Value((r_91159 * 1.1))}; call(G.clamp4_222, undefined, t222943, uint32_t(1)); }) : (less(get(h4_91156, NM(1255), SITE(140121)), Value(0.05), 1) ? get(h4_91156, NM(1255), SITE(140120)) : Value(0.0)));
if (truthy(hit2_91169)) {
{
bool hail_91197 = (r_91159 <= 0.05); Value box10_91198 = listed({Value(26.0), Value(1.0), Value(26.0)}); double m3_91199 = Jround(({ double t222944 = (num(hit2_91169) * 1500.0); (t222944 * num(get(self, NM(895), SITE(140122)))); })); Value c2_91200 = ({ const Value t222945 = K_91146; ({ const Value t222946[] = {sky2_91162, WHITE32_91161, Value((0.03 + (0.45 * num(get(L3_91147, NM(263), SITE(140123))))))}; invoke(t222945, NM(234), SITE(140124), t222946, uint32_t(3)); }); });
(void)({ const Value t222947 = gl_91157; ({ const Value t222948[] = {TX(51), box10_91198}; invoke(t222947, NM(179), SITE(140125), t222948, uint32_t(2)); }); });
(void)({ const Value t222949 = gl_91157; ({ const Value t222950[] = {TX(4889), listed({({ const Value t222951[] = {Value((-num(element(E2_91148, 0.0)))), Value(26.0)}; call(G.mod3_4077, undefined, t222951, uint32_t(2)); }), Value(0.0), ({ const Value t222952[] = {Value((-num(element(E2_91148, 2.0)))), Value(26.0)}; call(G.mod3_4077, undefined, t222952, uint32_t(2)); })})}; invoke(t222949, NM(179), SITE(140126), t222950, uint32_t(2)); }); });
(void)({ const Value t222953 = gl_91157; ({ const Value t222954[] = {TX(1421), listed({Value((num(element(fw_91153, 0.0)) * 11.0)), Value(0.0), Value((num(element(fw_91153, 2.0)) * 11.0))})}; invoke(t222953, NM(179), SITE(140127), t222954, uint32_t(2)); }); });
(void)({ const Value t222955 = gl_91157; ({ const Value t222956[] = {TX(13435), listed({Value((num(element(fw_91153, 0.0)) * num(grade_91155))), y02_91154, Value((num(element(fw_91153, 2.0)) * num(grade_91155)))})}; invoke(t222955, NM(179), SITE(140128), t222956, uint32_t(2)); }); });
(void)({ const Value t222957 = gl_91157; ({ const Value t222958[] = {TX(13436), listed({Value((num(element(c2_91200, 0.0)) / 255.0)), Value((num(element(c2_91200, 1.0)) / 255.0)), Value((num(element(c2_91200, 2.0)) / 255.0)), Value((hail_91197 ? 0.9 : 0.5))})}; invoke(t222957, NM(179), SITE(140129), t222958, uint32_t(2)); }); });
(void)({ const Value t222959 = gl_91157; ({ const Value t222960[] = {TX(13401), listed({Value((hail_91197 ? 0.012 : 0.03)), Value(0.0), Value((hail_91197 ? 3.0 : 2.0)), Value(0.0)})}; invoke(t222959, NM(179), SITE(140130), t222960, uint32_t(2)); }); });
(void)({ const Value t222961 = gl_91157; ({ const Value t222962[] = {get(self, NM(1733), SITE(140131)), Value(0.0), Value((m3_91199 * 6.0))}; invoke(t222961, NM(307), SITE(140132), t222962, uint32_t(3)); }); });
}
}
(void)({ const Value t222963 = g_91167; ({ const Value t222964[] = {Value(true)}; invoke(t222963, NM(1675), SITE(140133), t222964, uint32_t(1)); }); });
(void)({ G.mix3_223; undefined; });
return Value(n3_91168);
}
// function 133933
Value w15552(const Call& c) { Globals& G = *now_; (void)c;      
return listed({G.DARK10_4107, G.FAR12_4108});
}
// function 134353
Value w15602(const Call& c) { (void)c;     Value a2_91610 = c[0]; Value b_91611 = c[1]; 
return Value(({ Value t224318 = get(b_91611, NM(108), SITE(141279)); (num(t224318) - num(get(a2_91610, NM(108), SITE(141280)))); }));
}
// function 134771
Value w15645(const Call& c) { (void)c;     Value a2_91869 = c[0]; Value b_91870 = c[1]; 
return Value(({ Value t224941 = get(get(element(b_91870, 1.0), NM(112), SITE(141870)), NM(3375), SITE(141871)); (num(t224941) - num(get(get(element(a2_91869, 1.0), NM(112), SITE(141872)), NM(3375), SITE(141873)))); }));
}
// function 135004
Value w15685(const Call& c) { (void)c;   const Value w_92082 = c.fn->held_()[0];  const Value t225324 = listOf(c[0]); Value u_92089 = element(t225324, 0.0); Value v_92090 = element(t225324, 1.0); Value c2_92091 = element(t225324, 2.0); 
return listed({add(u_92089, Value((num(w_92082) * 0.85))), Value((num(v_92090) - 0.3)), c2_92091});
}
// door 136170
Value w15770(const Call& c) { (void)c;     Value D9_92409 = c[0]; 
(void)({ const Value t226852 = D9_92409; ({ const Value t226853[] = {TX(13462), Value(0.4), TX(1424), Value(0.7)}; invoke(t226852, NM(183), SITE(142829), t226853, uint32_t(4)); }); });
Value I2_92410 = TX(13641);
(void)({ const Value t226854 = D9_92409; ({ const Value t226855[] = {I2_92410, listed({Value(70.0), Value(73.0), Value(74.0)})}; invoke(t226854, NM(181), SITE(142830), t226855, uint32_t(2)); }); });
(void)({ const Value t226856 = D9_92409; ({ const Value t226857[] = {I2_92410, listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t226856, NM(236), SITE(142831), t226857, uint32_t(2)); }); });
(void)({ const Value t226858 = D9_92409; ({ const Value t226859[] = {I2_92410, Value(0.35), TX(1424), Value(0.6)}; invoke(t226858, NM(47), SITE(142832), t226859, uint32_t(4)); }); });
(void)({ const Value t226860 = D9_92409; ({ const Value t226861[] = {({ const Value t226862 = D9_92409; ({ const Value t226863[] = {Value(13.0), Value(10.4), Value(21.6), Value(14.0), Value(0.8)}; invoke(t226862, NM(82), SITE(142833), t226863, uint32_t(5)); }); }), TX(1424)}; invoke(t226860, NM(181), SITE(142834), t226861, uint32_t(2)); }); });
(void)({ const Value t226864 = D9_92409; ({ const Value t226865[] = {({ const Value t226866 = D9_92409; ({ const Value t226867[] = {Value(14.4), Value(11.4), Value(20.4), Value(13.0), Value(0.5)}; invoke(t226866, NM(82), SITE(142835), t226867, uint32_t(5)); }); }), TX(2549), Value(1.0), Value(1.2)}; invoke(t226864, NM(181), SITE(142836), t226865, uint32_t(4)); }); });
(void)({ const Value t226868 = D9_92409; ({ const Value t226869[] = {TX(13642), listed({Value(24.0), Value(26.0), Value(27.0)}), Value(1.0), Value(5.4)}; invoke(t226868, NM(181), SITE(142837), t226869, uint32_t(4)); }); });
(void)({ const Value t226870 = D9_92409; ({ const Value t226871[] = {TX(13643), Value(0.55), listed({Value(112.0), Value(117.0), Value(120.0)}), Value(0.6), Value(5.4)}; invoke(t226870, NM(183), SITE(142838), t226871, uint32_t(5)); }); });
(void)({ const Value t226872 = D9_92409; ({ const Value t226873[] = {TX(13644), TX(1424), Value(0.9), Value(5.6)}; invoke(t226872, NM(181), SITE(142839), t226873, uint32_t(4)); }); });
(void)({ const Value t226874 = D9_92409; ({ const Value t226875[] = {({ const Value t226876 = D9_92409; ({ const Value t226877[] = {Value(6.0), Value(33.0), Value(5.4)}; invoke(t226876, NM(15), SITE(142840), t226877, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t226874, NM(181), SITE(142841), t226875, uint32_t(2)); }); });
(void)({ const Value t226878 = D9_92409; ({ const Value t226879[] = {({ const Value t226880 = D9_92409; ({ const Value t226881[] = {Value(6.0), Value(33.0), Value(5.4)}; invoke(t226880, NM(15), SITE(142842), t226881, uint32_t(3)); }); }), Value(0.4), TX(2532), Value(0.4)}; invoke(t226878, NM(47), SITE(142843), t226879, uint32_t(4)); }); });
{ double k_92411 = (-3.0);
for (; (k_92411 < 4.0); (k_92411 = (k_92411 + 1.0))) {
(void)({ const Value t226883 = D9_92409; ({ const Value t226884[] = {listed({listed({Value((6.0 - 4.4)), Value((33.0 + (k_92411 * 1.3)))}), listed({Value((6.0 + 4.4)), Value((33.0 + (k_92411 * 1.3)))})}), Value(0.3), TX(2532), Value(0.35)}; invoke(t226883, NM(183), SITE(142844), t226884, uint32_t(4)); }); });
} }
return undefined;
}
// wheelAt 136823
Value w15827(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_92612 = c[0]; 
Value C5_92613 = get(element(G.ENDS_3971, i_92612), NM(1451), SITE(143272)); Value w_92614 = get(C5_92613, NM(539), SITE(143273));
if (truthy(get(element(G.ENDS_3971, i_92612), NM(637), SITE(143274)))) {
return get(w_92614, NM(8), SITE(143275));
}
Value D9_92615 = ({ const Value t227607[] = {i_92612, C5_92613}; call(G.chief_194, undefined, t227607, uint32_t(2)); });
if (truthy(get(D9_92615, NM(539), SITE(143276)))) {
return Value(({ Value t227610 = get(w_92614, NM(8), SITE(143277)); Jmin(num(t227610), num(({ const Value t227608[] = {i_92612, get(w_92614, NM(7), SITE(143278)), add(get(w_92614, NM(126), SITE(143279)), Value(1.4)), ({ const Value t227609 = get(w_92614, NM(3011), SITE(143280)); truthy(t227609) ? t227609 : Value(1.0); })}; call(G.under_192, undefined, t227608, uint32_t(4)); }))); }));
}
double off3_92616 = std::fabs(({ Value t227611 = get(D9_92615, NM(7), SITE(143281)); (num(t227611) - num(get(w_92614, NM(7), SITE(143282)))); })); double dip2_92617 = ({ Value t227613 = get(w_92614, NM(126), SITE(143283)); (num(t227613) - std::sqrt(Jmax(0.0, (({ Value t227612 = get(w_92614, NM(126), SITE(143284)); (num(t227612) * num(get(w_92614, NM(126), SITE(143285)))); }) - (off3_92616 * off3_92616))))); });
return Value(({ Value t227620 = get(w_92614, NM(8), SITE(143286)); Value t227621 = ({ const Value t227614[] = {i_92612, get(w_92614, NM(7), SITE(143287)), add(get(w_92614, NM(126), SITE(143288)), Value(1.4)), ({ const Value t227615 = get(w_92614, NM(3011), SITE(143289)); truthy(t227615) ? t227615 : Value(1.0); })}; call(G.under_192, undefined, t227614, uint32_t(4)); }); Jmin(Jmin(num(t227620), num(t227621)), num((less(Value(off3_92616), get(w_92614, NM(126), SITE(143295)), 0) ? Value(({ double t227619 = ({ Value t227616 = get(D9_92615, NM(8), SITE(143290)); (num(t227616) - (num(get(D9_92615, NM(126), SITE(143291))) * 1.12)); }); (t227619 + ({ double t227618 = (dip2_92617 - num(get(w_92614, NM(126), SITE(143292)))); (t227618 * num(({ const Value t227617 = get(w_92614, NM(3011), SITE(143293)); truthy(t227617) ? t227617 : Value(1.0); }))); })); })) : get(w_92614, NM(8), SITE(143294))))); }));
}
// function 137134
Value w15856(const Call& c) { (void)c;     Value v_92784 = c[0]; 
return Value((num(v_92784) * 0.4));
}
// clamp17 137379
Value w15865(const Call& c) { (void)c;     Value x_92801 = c[0]; Value t228197 = c[1]; if (t228197.undef()) t228197 = Value(0.0); Value a2_92802 = t228197; Value t228198 = c[2]; if (t228198.undef()) t228198 = Value(1.0); Value b_92803 = t228198; 
return (less(x_92801, a2_92802, 0) ? a2_92802 : (less(x_92801, b_92803, 1) ? b_92803 : x_92801));
}
// grain 137384
Value w15867(const Call& c) { (void)c;     Value n3_92807 = c[0]; 
(void)(n3_92807 = Value(Jimul(({ Value t228203 = n3_92807; double(i32(num(t228203)) ^ i32(double(u32(num(n3_92807)) >> (u32(15.0) & 31)))); }), 739982445.0)));
(void)(n3_92807 = Value(Jimul(({ Value t228204 = n3_92807; double(i32(num(t228204)) ^ i32(double(u32(num(n3_92807)) >> (u32(12.0) & 31)))); }), 695872825.0)));
return Value(((double(u32(({ Value t228205 = n3_92807; double(i32(num(t228205)) ^ i32(double(u32(num(n3_92807)) >> (u32(15.0) & 31)))); })) >> (u32(0.0) & 31)) / 2147483648.0) - 1.0));
}
// event 138516
Value w15963(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_93183 = c[0]; Value t229085 = c[1]; if (t229085.undef()) t229085 = Value(0.0); Value a2_93184 = t229085; Value t229086 = c[2]; if (t229086.undef()) t229086 = Value(0.0); Value b_93185 = t229086; 
if ((!truthy(get(self, NM(422), SITE(144480))) || !truthy(get(self, NM(3159), SITE(144481))))) {
return undefined;
}
Value g_93186 = get(self, NM(3159), SITE(144482)); Value x_93187 = get(self, NM(222), SITE(144483)); Value v_93188 = get(self, NM(167), SITE(144484)); Value t_93189 = get(self, NM(939), SITE(144485)); Value e0_93190 = get(get(self, NM(128), SITE(144486)), NM(1916), SITE(144487));
if (equal(e_93183, Value(15.0))) {
(void)({ const Value t229087 = self; ({ const Value t229088[] = {a2_93184}; invoke(t229087, NM(858), SITE(144488), t229088, uint32_t(1)); }); });
}
if (equal(e_93183, Value(5.0))) {
(void)({ const Value t229089 = self; ({ const Value t229090[] = {({ const Value t229091 = b_93185; truthy(t229091) ? t229091 : Value(1.0); })}; invoke(t229089, NM(3444), SITE(144489), t229090, uint32_t(1)); }); });
}
if (equal(e_93183, Value(6.0))) {
(void)({ const Value t229092 = self; ({ const Value t229093[] = {({ const Value t229094 = b_93185; truthy(t229094) ? t229094 : Value(1.0); })}; invoke(t229092, NM(3445), SITE(144490), t229093, uint32_t(1)); }); });
}
if (equal(e_93183, Value(25.0))) {
(void)({ const double t229095 = 0.0; set(self, NM(3423), Value(t229095), SITE(144491)); t229095; });
}
if (equal(e_93183, Value(23.0))) {
(void)({ const bool t229096 = true; set(self, NM(350), Value(t229096), SITE(144492)); t229096; });
}
if (equal(e_93183, Value(16.0))) {
(void)({ const Value t229097 = b_93185; set(self, NM(3436), t229097, SITE(144493)); t229097; });
}
if (equal(e_93183, Value(101.0))) {
(void)({ const bool t229098 = true; set(self, NM(2007), Value(t229098), SITE(144494)); t229098; });
}
if (equal(e_93183, Value(102.0))) {
(void)({ const bool t229099 = true; set(self, NM(2008), Value(t229099), SITE(144495)); t229099; });
}
if (truthy(({ const Value t229105 = ({ const Value t229103 = ({ const Value t229102 = ({ const Value t229101 = ({ const bool t229100 = less(e_93183, Value(100.0), 1); !t229100 ? Value(t229100) : get(self, NM(2340), SITE(144496)); }); !truthy(t229101) ? t229101 : Value(!truthy(lengthOf(get(self, NM(129), SITE(144497)), SITE(144498)))); }); !truthy(t229102) ? t229102 : Value(!truthy(get(self, NM(1982), SITE(144499)))); }); !truthy(t229103) ? t229103 : get(get(self, NM(2408), SITE(144500)), NM(1102), SITE(144501)); }); !truthy(t229105) ? t229105 : Value(!truthy(({ const Value t229104 = get(self, NM(2858), SITE(144502)); !truthy(t229104) ? t229104 : Value(equal(get(get(self, NM(2858), SITE(144503)), NM(56), SITE(144504)), TX(13725))); }))); }))) {
(void)({ const Value t229106 = made(SHAPE(2197), {Value(0.0), (equal(e_93183, Value(101.0)) ? TX(13725) : TX(959))}); set(self, NM(2858), t229106, SITE(144505)); t229106; });
}
if (equal(e_93183, Value(13.0))) {
(void)({ const Value t229107 = made(SHAPE(2198), {Value(0.0), Value(0.0), Value(0.3), Value(false), Value(0.0), get(get(g_93186, NM(1773), SITE(144506)), NM(8), SITE(144507)), Value(0.5), Value(1.0)}); set(self, NM(1773), t229107, SITE(144508)); t229107; });
}
if (equal(e_93183, Value(14.0))) {
(void)({ const Value t229108 = made(SHAPE(2199), {Value(0.0), Value(true), Value((num(add(x_93187, get(get(g_93186, NM(1773), SITE(144509)), NM(7), SITE(144510)))) - 3.0)), Value(1.4), Value((num(v_93188) * 0.85)), Value(3.5), Value(0.0)}); set(self, NM(1773), t229108, SITE(144511)); t229108; });
}
if (equal(e_93183, Value(19.0))) {
(void)({ const double t229109 = 1.0; set(self, NM(202), Value(t229109), SITE(144512)); t229109; });
}
if (truthy(({ const Value t229111 = ({ const bool t229110 = equal(e_93183, Value(7.0)); !t229110 ? Value(t229110) : get(get(self, NM(3421), SITE(144513)), NM(2117), SITE(144514)); }); !truthy(t229111) ? t229111 : Value(less(get(get(get(self, NM(3421), SITE(144515)), NM(2117), SITE(144516)), NM(2051), SITE(144517)), Value(0.0), 1)); }))) {
(void)({ const double t229112 = 1.0; set(self, NM(3431), Value(t229112), SITE(144518)); t229112; });
}
if (equal(e_93183, Value(20.0))) {
{
(void)({ const double t229113 = 1.6; set(self, NM(202), Value(t229113), SITE(144519)); t229113; });
{ double n3_93191 = 0.0;
for (; (n3_93191 < 9.0); (n3_93191 = (n3_93191 + 1.0))) {
(void)({ const Value t229115 = self; ({ const Value t229116[] = {Value(2.0), add(x_93187, e0_93190), Value((num(get(g_93186, NM(428), SITE(144520))) * 0.6)), add(v_93188, Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 1.5))), Value((1.0 + (num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0))) * 2.0))), Value(1.1), Value(0.6)}; invoke(t229115, NM(795), SITE(144521), t229116, uint32_t(7)); }); });
} }
(void)({ const Value t229117 = get(self, NM(2408), SITE(144522)); const Value t229119 = get(t229117, NM(3443), SITE(144523)); const double t229120 = (num(t229119) - 0.5); set(t229117, NM(3443), Value(t229120), SITE(144524)); t229120; });
}
}
if ((equal(e_93183, Value(21.0)) && less(({ const Value t229121 = get(t_93189, NM(2515), SITE(144525)); !t229121.none() ? t229121 : Value(90.0); }), Value(55.0), 0))) {
{ double n3_93192 = 0.0;
for (; (n3_93192 < 5.0); (n3_93192 = (n3_93192 + 1.0))) {
(void)({ const Value t229123 = self; ({ const Value t229124[] = {Value((truthy(get(get(self, NM(3421), SITE(144526)), NM(2022), SITE(144527))) ? 2.0 : 7.0)), Value(1.4), Value(0.9)}; invoke(t229123, NM(3447), SITE(144528), t229124, uint32_t(3)); }); });
} }
}
if (equal(e_93183, Value(22.0))) {
(void)({ const Value t229125 = get(self, NM(2408), SITE(144529)); const Value t229127 = get(t229125, NM(3443), SITE(144530)); const Value t229128 = add(t229127, Value(((equal(get(self, NM(1848), SITE(144531)), Value(1.0)) ? (-1.0) : 1.0) * 0.35))); set(t229125, NM(3443), t229128, SITE(144532)); t229128; });
}
if ((equal(e_93183, Value(2.0)) || equal(e_93183, Value(3.0)))) {
(void)({ const Value t229129 = get(self, NM(2408), SITE(144533)); const Value t229131 = get(t229129, NM(3443), SITE(144534)); const Value t229132 = add(t229131, Value((0.25 * num(call(G.bi_3468, undefined, nullptr, uint32_t(0)))))); set(t229129, NM(3443), t229132, SITE(144535)); t229132; });
}
if (truthy(({ const bool t229133 = equal(e_93183, Value(24.0)); !t229133 ? Value(t229133) : get(self, NM(872), SITE(144536)); }))) {
{
(void)({ const Value t229134 = made(SHAPE(2200), {Value(0.0), Value((equal(get(self, NM(1848), SITE(144537)), Value(1.0)) ? 1.0 : 0.0))}); set(self, NM(2071), t229134, SITE(144538)); t229134; });
Value wx_93193 = add(x_93187, (truthy(get(get(self, NM(2071), SITE(144541)), NM(53), SITE(144542))) ? get(g_93186, NM(359), SITE(144539)) : get(g_93186, NM(555), SITE(144540)))); double s2_93194 = Jmax(4.0, std::fabs(num(({ const Value t229135 = get(self, NM(3448), SITE(144543)); truthy(t229135) ? t229135 : Value(0.0); }))));
{ double n3_93195 = 0.0;
for (; (n3_93195 < 12.0); (n3_93195 = (n3_93195 + 1.0))) {
(void)({ const Value t229137 = self; ({ const Value t229138[] = {get(G.BIT_3475, NM(1169), SITE(144544)), Value(({ double t229139 = (num(wx_93193) - 0.1); (t229139 + (num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.15)); })), Value((0.06 + (num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0))) * 0.35))), Value(({ double t229141 = ((-s2_93194) * num(({ const Value t229140[] = {Value(0.03), Value(0.24)}; call(G.between3_3469, undefined, t229140, uint32_t(2)); }))); (t229141 + ((n3_93195 > 8.0) ? (s2_93194 * 0.25) : 0.0)); })), ({ const Value t229142[] = {Value(1.0), Value(5.5)}; call(G.between3_3469, undefined, t229142, uint32_t(2)); }), ((n3_93195 < 2.0) ? ({ const Value t229143[] = {Value(0.48), Value(0.66)}; call(G.between3_3469, undefined, t229143, uint32_t(2)); }) : ((n3_93195 < 5.0) ? ({ const Value t229144[] = {Value(0.2), Value(0.32)}; call(G.between3_3469, undefined, t229144, uint32_t(2)); }) : ({ const Value t229145[] = {Value(0.06), Value(0.13)}; call(G.between3_3469, undefined, t229145, uint32_t(2)); }))), Value(((n3_93195 < 5.0) ? 0.05 : 0.04))}; invoke(t229137, NM(3160), SITE(144545), t229138, uint32_t(7)); }); });
} }
{ double n3_93196 = 0.0;
for (; (n3_93196 < 12.0); (n3_93196 = (n3_93196 + 1.0))) {
(void)({ const Value t229147 = self; ({ const Value t229148[] = {Value(0.0), wx_93193, Value(0.2), Value((-num(({ const Value t229149[] = {Value(0.0), Value(3.0)}; call(G.between3_3469, undefined, t229149, uint32_t(2)); })))), Value((num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0))) * 2.0)), Value(1.4)}; invoke(t229147, NM(795), SITE(144546), t229148, uint32_t(6)); }); });
} }
(void)({ const Value t229150 = get(self, NM(2408), SITE(144547)); const Value t229152 = get(t229150, NM(3443), SITE(144548)); const Value t229153 = add(t229152, Value(0.5)); set(t229150, NM(3443), t229153, SITE(144549)); t229153; });
(void)({ const Value t229154 = get(self, NM(2408), SITE(144550)); const Value t229156 = get(t229154, NM(3442), SITE(144551)); const double t229157 = (num(t229156) - 0.4); set(t229154, NM(3442), Value(t229157), SITE(144552)); t229157; });
}
} else {
if (equal(e_93183, Value(24.0))) {
{
(void)({ const Value t229158 = made(SHAPE(2200), {Value(0.0), Value((equal(get(self, NM(1848), SITE(144553)), Value(1.0)) ? 1.0 : 0.0))}); set(self, NM(2071), t229158, SITE(144554)); t229158; });
Value wx_93197 = add(x_93187, (truthy(get(get(self, NM(2071), SITE(144557)), NM(53), SITE(144558))) ? get(g_93186, NM(359), SITE(144555)) : get(g_93186, NM(555), SITE(144556))));
{ double n3_93198 = 0.0;
for (; (n3_93198 < 10.0); (n3_93198 = (n3_93198 + 1.0))) {
(void)({ const Value t229160 = self; ({ const Value t229161[] = {get(G.BIT_3475, NM(1169), SITE(144559)), add(wx_93197, Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.2))), Value((0.1 + (num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0))) * 0.5))), Value((num(v_93188) * num(({ const Value t229162[] = {Value(0.4), Value(0.95)}; call(G.between3_3469, undefined, t229162, uint32_t(2)); })))), ({ const Value t229163[] = {Value(1.0), Value(5.0)}; call(G.between3_3469, undefined, t229163, uint32_t(2)); }), ((n3_93198 < 2.0) ? ({ const Value t229164[] = {Value(0.45), Value(0.7)}; call(G.between3_3469, undefined, t229164, uint32_t(2)); }) : ((n3_93198 < 5.0) ? ({ const Value t229165[] = {Value(0.18), Value(0.32)}; call(G.between3_3469, undefined, t229165, uint32_t(2)); }) : ({ const Value t229166[] = {Value(0.06), Value(0.13)}; call(G.between3_3469, undefined, t229166, uint32_t(2)); }))), Value(((n3_93198 < 5.0) ? 0.05 : 0.04))}; invoke(t229160, NM(3160), SITE(144560), t229161, uint32_t(7)); }); });
} }
{ double n3_93199 = 0.0;
for (; (n3_93199 < 12.0); (n3_93199 = (n3_93199 + 1.0))) {
(void)({ const Value t229168 = self; ({ const Value t229169[] = {Value(0.0), wx_93197, Value(0.2), Value(({ double t229170 = (num(v_93188) * 0.6); (t229170 + (num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 2.0)); })), Value((num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0))) * 2.0)), Value(1.4)}; invoke(t229168, NM(795), SITE(144561), t229169, uint32_t(6)); }); });
} }
}
}
}
return undefined;
}
// flames 140211
Value w16066(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94034 = c[0]; Value v_94035 = c[1]; 
(void)({ Value t231896 = ({ const Value t231889 = v_94035; ({ const Value t231890[] = {({ Value t231891 = get(self, NM(222), SITE(146819)); add(t231891, get(get(self, NM(128), SITE(146820)), NM(1916), SITE(146821))); })}; invoke(t231889, NM(83), SITE(146822), t231890, uint32_t(1)); }); }); double t231897 = ({ Value t231894 = get(v_94035, NM(8), SITE(146823)); (num(t231894) - ({ double t231893 = ({ double t231892 = (truthy(get(self, NM(1982), SITE(146826))) ? (0.55 - (0.3 * num(get(get(self, NM(1982), SITE(146824)), NM(2896), SITE(146825))))) : 0.62); (t231892 * num(get(get(self, NM(3159), SITE(146827)), NM(428), SITE(146828)))); }); (t231893 * num(get(v_94035, NM(135), SITE(146829)))); })); }); Value t231898 = get(v_94035, NM(135), SITE(146830)); Value t231899 = get(self, NM(1206), SITE(146831)); Value t231900 = get(self, NM(123), SITE(146832)); double t231901 = (num(get(self, NM(273), SITE(146833))) * 0.35); f4126(x_94034, t231896, t231897, t231898, t231899, t231900, t231901, 1.0, ({ const Value t231895 = get(self, NM(167), SITE(146834)); truthy(t231895) ? t231895 : Value(0.0); })); });
return undefined;
}
// flat10 141421
Value w16180(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[27];  const Value x_94708 = c.fn->held_()[0]; const Value dt_94707 = c.fn->held_()[1]; const Value mo_94734 = c.fn->held_()[2]; const double k_94739 = num(c.fn->held_()[3]); const double high4_94726 = num(c.fn->held_()[4]); const Value w_94709 = c.fn->held_()[5]; const Value h4_94710 = c.fn->held_()[6]; const Value lane3_94743 = c.fn->held_()[7]; const Value ve_94745 = c.fn->held_()[8]; const Value t_94705 = c.fn->held_()[9]; const Value top2_94725 = c.fn->held_()[10]; const double eye4_94740 = num(c.fn->held_()[11]); const bool on13_94732 = truthy(c.fn->held_()[12]); const Value cam_94733 = c.fn->held_()[13]; const double k0_94730 = num(c.fn->held_()[14]); const Value FIN_94711 = c.fn->held_()[15]; const Value X_94741 = c.fn->held_()[16]; const Value end_94712 = c.fn->held_()[17]; const Value sky2_94729 = c.fn->held_()[18]; const Value wide4_94715 = c.fn->held_()[19]; const Value f3_94714 = c.fn->held_()[20]; const double H6_94727 = num(c.fn->held_()[21]); const Value rival_94706 = c.fn->held_()[22]; const Value pos_94713 = c.fn->held_()[23]; const Value sc_94731 = c.fn->held_()[24]; const bool help_94744 = truthy(c.fn->held_()[25]); const Value a2_94735 = c.fn->held_()[26];   
if (less(get(self, NM(2217), SITE(148854)), Value(0.01), 1)) {
{
(void)({ const Value t233932 = x_94708; invoke(t233932, NM(31), SITE(148855), nullptr, uint32_t(0)); });
(void)({ const Value t233933 = x_94708; ({ const Value t233934[] = {Value((({ double t233936 = std::sin((num(({ const Value t233935 = G.TICK_206; invoke(t233935, NM(939), SITE(148856), nullptr, uint32_t(0)); })) * 0.09)); (t233936 * num(get(self, NM(2217), SITE(148857)))); }) * 7.0)), Value((({ double t233938 = std::cos((num(({ const Value t233937 = G.TICK_206; invoke(t233937, NM(939), SITE(148858), nullptr, uint32_t(0)); })) * 0.13)); (t233938 * num(get(self, NM(2217), SITE(148859)))); }) * 5.0))}; invoke(t233933, NM(180), SITE(148860), t233934, uint32_t(2)); }); });
(void)({ const Value t233939 = self; const Value t233941 = get(t233939, NM(2217), SITE(148861)); const double t233942 = (num(t233941) * (1.0 - (num(dt_94707) * 3.0))); set(t233939, NM(2217), Value(t233942), SITE(148862)); t233942; });
}
} else {
{
(void)({ const Value t233943 = x_94708; invoke(t233943, NM(31), SITE(148863), nullptr, uint32_t(0)); });
if (truthy(get(mo_94734, NM(101), SITE(148864)))) {
(void)({ const Value t233944 = x_94708; ({ const Value t233945[] = {get(mo_94734, NM(237), SITE(148865)), get(mo_94734, NM(238), SITE(148866))}; invoke(t233944, NM(180), SITE(148867), t233945, uint32_t(2)); }); });
}
}
}
Value smear_94768 = ({ const Value t233946 = mo_94734; ({ const Value t233947[] = {Value(k_94739)}; invoke(t233946, NM(370), SITE(148868), t233947, uint32_t(1)); }); }); double thin2_94769 = (1.0 / (1.0 + (num(smear_94768) / 9.0)));
(void)({ const Value t233948 = x_94708; invoke(t233948, NM(159), SITE(148869), nullptr, uint32_t(0)); });
(void)({ const Value t233949 = x_94708; ({ const Value t233950[] = {Value(0.0), Value(high4_94726), w_94709, Value((num(h4_94710) - high4_94726))}; invoke(t233949, NM(214), SITE(148870), t233950, uint32_t(4)); }); });
(void)({ const Value t233951 = x_94708; invoke(t233951, NM(290), SITE(148871), nullptr, uint32_t(0)); });
double foot8_94770 = (num(element(lane3_94743, 0.0)) - (0.85 * k_94739));
if (truthy(ve_94745)) {
{
(void)({ const Value t233953 = ({ const Value t233952 = get(t_94705, NM(1402), SITE(148872)); !t233952.none() ? t233952 : Value((num(get(t_94705, NM(1830), SITE(148873))) / 3.6)); }); set(ve_94745, NM(167), t233953, SITE(148874)); t233953; });
Value b_94775 = made(SHAPE(1927), {Value(0.0), Value(high4_94726), w_94709, Value((num(h4_94710) - high4_94726))}); double ms_94776 = Jmin(1.0, ((0.5 * (foot8_94770 - num(top2_94725))) / (1.92 * k_94739)));
(void)({ const Value t233954 = ve_94745; ({ const Value t233955[] = {x_94708, b_94775, made(SHAPE(2248), {element(lane3_94743, 1.0), Value((foot8_94770 - (0.25 * k_94739))), Value(k_94739), Value(eye4_94740), (on13_94732 ? get(cam_94733, NM(53), SITE(148875)) : Value(0.36)), Value(k0_94730)})}; invoke(t233954, NM(533), SITE(148876), t233955, uint32_t(3)); }); });
(void)({ const Value t233956 = ve_94745; ({ const Value t233957[] = {Value(foot8_94770), FIN_94711, Value((k_94739 * ms_94776))}; invoke(t233956, NM(1702), SITE(148877), t233957, uint32_t(3)); }); });
(void)({ const Value t233958 = ve_94745; ({ const Value t233959[] = {Value(foot8_94770), h4_94710}; invoke(t233958, NM(423), SITE(148878), t233959, uint32_t(2)); }); });
(void)({ const Value t233960 = ve_94745; ({ const Value t233961[] = {FIN_94711, Value(k_94739)}; invoke(t233960, NM(1012), SITE(148879), t233961, uint32_t(2)); }); });
(void)({ const Value t233962 = ve_94745; ({ const Value t233963[] = {listed({listed({element(lane3_94743, 0.0), Value(5.0)}), listed({element(lane3_94743, 1.0), Value(6.0)})}), Value(k_94739)}; invoke(t233962, NM(2651), SITE(148880), t233963, uint32_t(2)); }); });
(void)({ const Value t233964 = ve_94745; ({ const Value t233965[] = {x_94708, Value(0.0), Value(k_94739), Value(foot8_94770)}; invoke(t233964, NM(1494), SITE(148881), t233965, uint32_t(4)); }); });
}
}
double m0_94771 = (std::floor((eye4_94740 / 5.0)) * 5.0);
if (truthy(get(mo_94734, NM(101), SITE(148882)))) {
{
(void)({ const Value t233966 = mo_94734; ({ const Value t233967[] = {x_94708, X_94741, Value(eye4_94740), Value(k_94739), w_94709, add(element(lane3_94743, 0.0), Value(9.0)), Value((num(element(lane3_94743, 1.0)) - 9.0)), (truthy(ve_94745) ? get(ve_94745, NM(955), SITE(148883)) : TX(13789)), Value(7.0)}; invoke(t233966, NM(364), SITE(148884), t233967, uint32_t(9)); }); });
(void)({ const Value t233968 = mo_94734; ({ const Value t233969[] = {x_94708, X_94741, Value(eye4_94740), Value(k_94739), w_94709, add(element(lane3_94743, 1.0), Value(9.0)), add(h4_94710, Value(4.0)), (truthy(ve_94745) ? get(ve_94745, NM(955), SITE(148885)) : TX(13789)), Value(3.0)}; invoke(t233968, NM(364), SITE(148886), t233969, uint32_t(9)); }); });
}
}
Value plain11_94772 = ({ const Value t233974 = ({ Value t233971; t233971 = ({ const Value t233973 = get(({ const Value t233972 = ve_94745; if (t233972.none()) goto L233970; get(t233972, NM(988), SITE(148887)); }), NM(1746), SITE(148888)); if (t233973.none()) goto L233970; get(t233973, NM(552), SITE(148889)); }); L233970: t233971; }); !truthy(t233974) ? t233974 : get(get(ve_94745, NM(988), SITE(148890)), NM(1746), SITE(148891)); });
(void)({ const Value t233975 = lane3_94743; ({ const Value t233976[] = {Value(function(w16181, "", 2, {ve_94745, x_94708, plain11_94772, X_94741, w_94709, end_94712, Value(k_94739), Value(m0_94771), Value(eye4_94740), Value(thin2_94769), smear_94768, FIN_94711}, 2))}; invoke(t233975, NM(21), SITE(148892), t233976, uint32_t(1)); }); });

(void)({ Value t233977 = get(G.C_30, NM(250), SITE(148893)); f16182(Value(0.0), t233977, TX(13790), listed({Value(2.0), Value(3.0)}), X_94741, w_94709, x_94708, sky2_94729, ve_94745, foot8_94770, wide4_94715, h4_94710, lane3_94743, f3_94714, t_94705, eye4_94740, k_94739); });
(void)({ Value t233978 = get(G.C_30, NM(37), SITE(148894)); f16182(FIN_94711, t233978, TX(13791), listed({Value(5.0), Value(4.0)}), X_94741, w_94709, x_94708, sky2_94729, ve_94745, foot8_94770, wide4_94715, h4_94710, lane3_94743, f3_94714, t_94705, eye4_94740, k_94739); });
(void)({ Value t233979 = add(FIN_94711, Value((num(get(get(self, NM(1433), SITE(148895)), NM(1863), SITE(148896))) * 0.6))); Value t233980 = get(G.C_30, NM(36), SITE(148897)); f16182(t233979, t233980, TX(13792), listed({Value(2.0), Value(5.0)}), X_94741, w_94709, x_94708, sky2_94729, ve_94745, foot8_94770, wide4_94715, h4_94710, lane3_94743, f3_94714, t_94705, eye4_94740, k_94739); });
if (({ double t233981 = f16179(end_94712, eye4_94740, k_94739); less(Value(t233981), add(w_94709, Value(40.0)), 0); })) {
{
double p_94787 = f16179(end_94712, eye4_94740, k_94739); Value low9_94788 = (on13_94732 ? add(element(lane3_94743, 0.0), Value(1.0)) : h4_94710); Value under12_94789 = ({ const Value t233982 = wide4_94715; !truthy(t233982) ? t233982 : Value(((p_94787 + 14.0) > (num(w_94709) - num(get(f3_94714, NM(3531), SITE(148898)))))); });
if (!truthy(ve_94745)) {
{
(void)({ const Value t233983 = get(G.C_30, NM(1507), SITE(148899)); set(x_94708, NM(25), t233983, SITE(148900)); t233983; });
(void)({ const Value t233984 = x_94708; ({ const Value t233985[] = {Value(p_94787), Value((num(top2_94725) - 4.0)), w_94709, Value((H6_94727 + 8.0))}; invoke(t233984, NM(44), SITE(148901), t233985, uint32_t(4)); }); });
}
}
if (on13_94732) {
{
(void)({ const Value t233986 = TX(333); set(x_94708, NM(25), t233986, SITE(148902)); t233986; });
(void)({ const Value t233987 = x_94708; ({ const Value t233988[] = {Value(p_94787), element(lane3_94743, 1.0), w_94709, Value(1.0)}; invoke(t233987, NM(44), SITE(148903), t233988, uint32_t(4)); }); });
}
}
(void)({ const Value t233989 = get(G.C_30, NM(1097), SITE(148904)); set(x_94708, NM(158), t233989, SITE(148905)); t233989; });
(void)({ const double t233990 = 2.0; set(x_94708, NM(162), Value(t233990), SITE(148906)); t233990; });
if (truthy(under12_94789)) {
(void)({ const double t233991 = 0.25; set(x_94708, NM(45), Value(t233991), SITE(148907)); t233991; });
}
(void)({ const Value t233992 = x_94708; invoke(t233992, NM(159), SITE(148908), nullptr, uint32_t(0)); });
(void)({ const Value t233993 = x_94708; ({ const Value t233994[] = {Value(p_94787), sky2_94729}; invoke(t233993, NM(166), SITE(148909), t233994, uint32_t(2)); }); });
(void)({ const Value t233995 = x_94708; ({ const Value t233996[] = {Value(p_94787), low9_94788}; invoke(t233995, NM(165), SITE(148910), t233996, uint32_t(2)); }); });
{ Value y_94791 = sky2_94729;
for (; ({ Value t233998 = y_94791; less(t233998, Value((num(low9_94788) - 8.0)), 0); }); (void)(y_94791 = add(y_94791, Value(9.0)))) {
{
(void)({ const Value t233999 = x_94708; ({ const Value t234000[] = {Value(p_94787), add(y_94791, Value(9.0))}; invoke(t233999, NM(166), SITE(148911), t234000, uint32_t(2)); }); });
(void)({ const Value t234001 = x_94708; ({ const Value t234002[] = {Value((p_94787 + 9.0)), y_94791}; invoke(t234001, NM(165), SITE(148912), t234002, uint32_t(2)); }); });
}
} }
(void)({ const Value t234003 = x_94708; invoke(t234003, NM(163), SITE(148913), nullptr, uint32_t(0)); });
(void)({ const double t234004 = 1.0; set(x_94708, NM(45), Value(t234004), SITE(148914)); t234004; });
(void)({ const Value t234006 = ({ const Value t234005[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t234005, uint32_t(2)); }); set(x_94708, NM(24), t234006, SITE(148915)); t234006; });
(void)({ const Value t234007 = get(G.C_30, NM(1097), SITE(148916)); set(x_94708, NM(25), t234007, SITE(148917)); t234007; });
bool late3_94790 = ((p_94787 + 62.0) > (num(w_94709) - num(get(f3_94714, NM(126), SITE(148918)))));
if (late3_94790) {
(void)({ const Value t234008 = TX(9); set(x_94708, NM(28), t234008, SITE(148919)); t234008; });
}
if (truthy(under12_94789)) { (void)0.0;
 } else { if (truthy(ve_94745)) { (void)({ const Value t234009 = ve_94745; ({ const Value t234010[] = {x_94708, TX(13793), Value((late3_94790 ? (p_94787 - 6.0) : (p_94787 + 14.0))), add(sky2_94729, Value(12.0)), get(G.C_30, NM(1097), SITE(148920))}; invoke(t234009, NM(37), SITE(148921), t234010, uint32_t(5)); }); });
 } else { (void)({ const Value t234011 = x_94708; ({ const Value t234012[] = {TX(13793), Value((late3_94790 ? (p_94787 - 6.0) : (p_94787 + 14.0))), add(sky2_94729, Value(12.0))}; invoke(t234011, NM(29), SITE(148922), t234012, uint32_t(3)); }); });
 }
 }
(void)({ const Value t234013 = TX(12); set(x_94708, NM(28), t234013, SITE(148923)); t234013; });
}
}
if ((f16179(Value((-G.BACK4_4308)), eye4_94740, k_94739) > (-40.0))) {
{
double p_94792 = f16179(Value((-G.BACK4_4308)), eye4_94740, k_94739); Value low9_94793 = (on13_94732 ? element(lane3_94743, 1.0) : h4_94710);
if (!truthy(ve_94745)) {
{
(void)({ const Value t234014 = get(G.C_30, NM(1507), SITE(148924)); set(x_94708, NM(25), t234014, SITE(148925)); t234014; });
(void)({ const Value t234015 = x_94708; ({ const Value t234016[] = {Value(0.0), Value((num(top2_94725) - 4.0)), Value(Jmax(0.0, p_94792)), Value((H6_94727 + 8.0))}; invoke(t234015, NM(44), SITE(148926), t234016, uint32_t(4)); }); });
}
}
(void)({ const Value t234017 = get(G.C_30, NM(1097), SITE(148927)); set(x_94708, NM(158), t234017, SITE(148928)); t234017; });
(void)({ const double t234018 = 2.0; set(x_94708, NM(162), Value(t234018), SITE(148929)); t234018; });
(void)({ const Value t234019 = x_94708; invoke(t234019, NM(159), SITE(148930), nullptr, uint32_t(0)); });
(void)({ const Value t234020 = x_94708; ({ const Value t234021[] = {Value(p_94792), sky2_94729}; invoke(t234020, NM(166), SITE(148931), t234021, uint32_t(2)); }); });
(void)({ const Value t234022 = x_94708; ({ const Value t234023[] = {Value(p_94792), low9_94793}; invoke(t234022, NM(165), SITE(148932), t234023, uint32_t(2)); }); });
{ Value y_94794 = sky2_94729;
for (; ({ Value t234025 = y_94794; less(t234025, Value((num(low9_94793) - 8.0)), 0); }); (void)(y_94794 = add(y_94794, Value(9.0)))) {
{
(void)({ const Value t234026 = x_94708; ({ const Value t234027[] = {Value(p_94792), y_94794}; invoke(t234026, NM(166), SITE(148933), t234027, uint32_t(2)); }); });
(void)({ const Value t234028 = x_94708; ({ const Value t234029[] = {Value((p_94792 - 9.0)), add(y_94794, Value(9.0))}; invoke(t234028, NM(165), SITE(148934), t234029, uint32_t(2)); }); });
}
} }
(void)({ const Value t234030 = x_94708; invoke(t234030, NM(163), SITE(148935), nullptr, uint32_t(0)); });
(void)({ const Value t234032 = ({ const Value t234031[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t234031, uint32_t(2)); }); set(x_94708, NM(24), t234032, SITE(148936)); t234032; });
(void)({ const Value t234033 = get(G.C_30, NM(1097), SITE(148937)); set(x_94708, NM(25), t234033, SITE(148938)); t234033; });
if (truthy(ve_94745)) { (void)({ const Value t234034 = ve_94745; ({ const Value t234035[] = {x_94708, TX(13794), Value((p_94792 + 6.0)), add(sky2_94729, Value(12.0)), get(G.C_30, NM(1097), SITE(148939))}; invoke(t234034, NM(37), SITE(148940), t234035, uint32_t(5)); }); });
 } else { (void)({ const Value t234036 = x_94708; ({ const Value t234037[] = {TX(13794), Value((p_94792 + 6.0)), add(sky2_94729, Value(12.0))}; invoke(t234036, NM(29), SITE(148941), t234037, uint32_t(3)); }); });
 }
}
}
if (truthy(rival_94706)) {
{
(void)({ Value t234054 = get(rival_94706, NM(56), SITE(148942)); double t234055 = f16179(get(rival_94706, NM(1755), SITE(148943)), eye4_94740, k_94739); Value t234056 = element(lane3_94743, 0.0); Value t234057 = get(rival_94706, NM(1755), SITE(148944)); f4737(x_94708, t234054, t234055, t234056, k_94739, t234057, made(SHAPE(2249), {Value(true), ({ const Value t234039 = rival_94706; Value t234038 = get(t234039, NM(3482), SITE(148945)); if (!truthy(t234038)) { t234038 = ({ const Value t234040[] = {get(rival_94706, NM(56), SITE(148947)), get(({ const Value t234042 = rival_94706; Value t234041 = get(t234042, NM(1021), SITE(148948)); if (!truthy(t234041)) { t234041 = ({ const Value t234043[] = {get(rival_94706, NM(56), SITE(148950)), ({ const Value t234044[] = {get(rival_94706, NM(64), SITE(148951))}; call(G.idOf_1269, undefined, t234044, uint32_t(1)); })}; call(G.other_1272, undefined, t234043, uint32_t(2)); }); set(t234042, NM(1021), t234041, SITE(148949)); } t234041; }), NM(128), SITE(148952))}; call(G.racer_1336, undefined, t234040, uint32_t(2)); }); set(t234039, NM(3482), t234038, SITE(148946)); } t234038; }), (truthy(ve_94745) ? ({ 0.0; undefined; }) : TX(13795)), ({ const Value t234046 = rival_94706; Value t234045 = get(t234046, NM(1021), SITE(148953)); if (!truthy(t234045)) { t234045 = ({ const Value t234047[] = {get(rival_94706, NM(56), SITE(148955)), ({ const Value t234048[] = {get(rival_94706, NM(64), SITE(148956))}; call(G.idOf_1269, undefined, t234048, uint32_t(1)); })}; call(G.other_1272, undefined, t234047, uint32_t(2)); }); set(t234046, NM(1021), t234045, SITE(148954)); } t234045; }), (truthy(get(mo_94734, NM(101), SITE(148963))) ? ({ const Value t234049 = mo_94734; ({ const Value t234050[] = {({ const Value t234051 = mo_94734; ({ const Value t234052[] = {get(rival_94706, NM(1755), SITE(148957)), dt_94707}; invoke(t234051, NM(480), SITE(148958), t234052, uint32_t(2)); }); }), get(element(get(({ Value t234053 = G.ART_1315; element(t234053, get(rival_94706, NM(56), SITE(148959))); }), NM(583), SITE(148960)), 0.0), NM(126), SITE(148961))}; invoke(t234049, NM(1459), SITE(148962), t234050, uint32_t(2)); }); }) : Value(0.0))})); });
(void)({ const Value t234059 = ({ const Value t234058[] = {Value(12.0)}; call(G.F_31, undefined, t234058, uint32_t(1)); }); set(x_94708, NM(24), t234059, SITE(148964)); t234059; });
(void)({ const Value t234060 = get(G.C_30, NM(250), SITE(148965)); set(x_94708, NM(25), t234060, SITE(148966)); t234060; });
double rx_94795 = f16179(get(rival_94706, NM(1755), SITE(148967)), eye4_94740, k_94739);
if ((((rx_94795 < 0.0) || less(Value(rx_94795), add(w_94709, Value(60.0)), 1)) && less(get(t_94705, NM(1756), SITE(148968)), Value(3.0), 0))) {
{
(void)({ const Value t234061 = ((rx_94795 < 0.0) ? TX(12) : TX(9)); set(x_94708, NM(28), t234061, SITE(148969)); t234061; });
if (truthy(ve_94745)) {
(void)({ const Value t234062 = ve_94745; ({ const Value t234063[] = {x_94708, glue({get(rival_94706, NM(64), SITE(148970)), TX(197), ({ const Value t234064 = Value(std::fabs((num(get(rival_94706, NM(1755), SITE(148971))) - num(pos_94713)))); ({ const Value t234065[] = {Value(0.0)}; invoke(t234064, NM(174), SITE(148972), t234065, uint32_t(1)); }); }), TX(13784), ((rx_94795 < 0.0) ? TX(4923) : TX(4859))}), Value(({ Value t234067 = ((rx_94795 < 0.0) ? get(f3_94714, NM(3530), SITE(148973)) : Value(({ double t234066 = (num(w_94709) - ((less(get(t_94705, NM(1756), SITE(148974)), Value(2.0), 2) && less(pos_94713, Value(40.0), 0)) ? (truthy(wide4_94715) ? 70.0 : 90.0) : 0.0)); (t234066 - num(get(f3_94714, NM(3531), SITE(148975)))); }))); (num(t234067) - num((truthy(get(mo_94734, NM(101), SITE(148977))) ? get(mo_94734, NM(237), SITE(148976)) : Value(0.0)))); })), Value(({ double t234068 = (num(element(lane3_94743, 0.0)) - 8.0); (t234068 - num((truthy(get(mo_94734, NM(101), SITE(148979))) ? get(mo_94734, NM(238), SITE(148978)) : Value(0.0)))); })), get(G.C_30, NM(37), SITE(148980))}; invoke(t234062, NM(37), SITE(148981), t234063, uint32_t(5)); }); });
} else {
(void)({ const Value t234069 = x_94708; ({ const Value t234070[] = {glue({get(rival_94706, NM(64), SITE(148982)), TX(197), ({ const Value t234071 = Value(std::fabs((num(get(rival_94706, NM(1755), SITE(148983))) - num(pos_94713)))); ({ const Value t234072[] = {Value(0.0)}; invoke(t234071, NM(174), SITE(148984), t234072, uint32_t(1)); }); }), TX(13784), ((rx_94795 < 0.0) ? TX(4923) : TX(4859))}), Value(({ Value t234074 = ((rx_94795 < 0.0) ? get(f3_94714, NM(3530), SITE(148985)) : Value(({ double t234073 = (num(w_94709) - ((less(get(t_94705, NM(1756), SITE(148986)), Value(2.0), 2) && less(pos_94713, Value(40.0), 0)) ? (truthy(wide4_94715) ? 70.0 : 90.0) : 0.0)); (t234073 - num(get(f3_94714, NM(3531), SITE(148987)))); }))); (num(t234074) - num((truthy(get(mo_94734, NM(101), SITE(148989))) ? get(mo_94734, NM(237), SITE(148988)) : Value(0.0)))); })), Value(({ double t234075 = (num(element(lane3_94743, 0.0)) - 8.0); (t234075 - num((truthy(get(mo_94734, NM(101), SITE(148991))) ? get(mo_94734, NM(238), SITE(148990)) : Value(0.0)))); }))}; invoke(t234069, NM(29), SITE(148992), t234070, uint32_t(3)); }); });
}
(void)({ const Value t234076 = TX(12); set(x_94708, NM(28), t234076, SITE(148993)); t234076; });
}
}
}
}
Value v_94774 = get(self, NM(322), SITE(148994));
(void)({ const double t234077 = eye4_94740; set(self, NM(805), Value(t234077), SITE(148995)); t234077; });
(void)({ const double t234078 = k_94739; set(v_94774, NM(135), Value(t234078), SITE(148996)); t234078; });
(void)({ const Value t234079 = element(lane3_94743, 1.0); set(v_94774, NM(8), t234079, SITE(148997)); t234079; });
(void)({ const Value t234080 = w_94709; set(v_94774, NM(4), t234080, SITE(148998)); t234080; });
(void)({ const Value t234081 = h4_94710; set(v_94774, NM(182), t234081, SITE(148999)); t234081; });
(void)({ const Value t234082 = sc_94731; ({ const Value t234083[] = {x_94708, v_94774}; invoke(t234082, NM(542), SITE(149000), t234083, uint32_t(2)); }); });
(void)({ const Value t234084 = sc_94731; ({ const Value t234085[] = {x_94708, v_94774, made(SHAPE(2250), {get(mo_94734, NM(1127), SITE(149001)), get(mo_94734, NM(458), SITE(149002))})}; invoke(t234084, NM(930), SITE(149003), t234085, uint32_t(3)); }); });
(void)({ const Value t234086 = sc_94731; ({ const Value t234087[] = {x_94708, v_94774}; invoke(t234086, NM(359), SITE(149004), t234087, uint32_t(2)); }); });
if (help_94744) {
{
(void)({ const Value t234088 = x_94708; invoke(t234088, NM(31), SITE(149005), nullptr, uint32_t(0)); });
(void)({ double t234090 = f16179(get(get(self, NM(1767), SITE(149006)), NM(77), SITE(149007)), eye4_94740, k_94739); Value t234091 = ({ Value t234089 = element(lane3_94743, 1.0); add(t234089, Value((truthy(wide4_94715) ? 15.0 : 9.0))); }); f4125(x_94708, t234090, t234091, (k_94739 * 1.1), get(self, NM(1767), SITE(149008)), undefined); });
(void)({ const Value t234092 = x_94708; invoke(t234092, NM(38), SITE(149009), nullptr, uint32_t(0)); });
}
}
if (truthy(ve_94745)) {
(void)({ const Value t234093 = ve_94745; ({ const Value t234094[] = {Value(({ double t234095 = f16179(pos_94713, eye4_94740, k_94739); (t234095 - ((num(lengthOf(a2_94735, SITE(149010))) / 2.0) * k_94739)); })), element(lane3_94743, 1.0), Value(k_94739), lengthOf(a2_94735, SITE(149011)), Value((less(get(get(ve_94745, NM(988), SITE(149012)), NM(204), SITE(149013)), Value(0.5), 1) ? 1.0 : 0.0))}; invoke(t234093, NM(359), SITE(149014), t234094, uint32_t(5)); }); });
}
(void)({ const Value t234096 = x_94708; invoke(t234096, NM(38), SITE(149015), nullptr, uint32_t(0)); });
return Value(true);
}
// function 143370
Value w16375(const Call& c) { (void)c;   const Value many4_95352 = c.fn->held_()[0];  Value v2_95360 = c[0]; 
return Value(equal(get(v2_95360, NM(208), SITE(151016)), many4_95352));
}
// function 143435
Value w16386(const Call& c) { (void)c;     Value r_95386 = c[0]; 
return ({ const Value t236255 = r_95386; invoke(t236255, NM(1216), SITE(151089), nullptr, uint32_t(0)); });
}
// function 143728
Value w16426(const Call& c) { (void)c;     Value e_95508 = c[0]; 
return Value(({ double t236696 = ({ double t236695 = ({ Value t236692 = ({ const Value t236688 = e_95508; ({ const Value t236689[] = {TX(1854), TX(1799), TX(14001)}; invoke(t236688, NM(53), SITE(151514), t236689, uint32_t(3)); }); }); (num(t236692) * ({ double t236691 = ({ double t236690 = (num(get(e_95508, NM(3664), SITE(151515))) * 1.6); (t236690 + (num(get(e_95508, NM(3665), SITE(151516))) * 1.8)); }); (t236691 + (0.12 * num(get(e_95508, NM(263), SITE(151517))))); })); }); (t236695 * num(({ const Value t236693 = e_95508; ({ const Value t236694[] = {Value(50.0), Value(195.0)}; invoke(t236693, NM(395), SITE(151518), t236694, uint32_t(2)); }); }))); }); (t236696 * double(less(get(e_95508, NM(182), SITE(151519)), Value(1800.0), 0))); }));
}
// function 143752
Value w16450(const Call& c) { Globals& G = *now_; (void)c;     Value e_95532 = c[0]; 
return Value((({ double t236912 = ({ Value t236909 = ({ const Value t236907[] = {e_95532, TX(6577), TX(6407), TX(6580)}; call(G.at12_4391, undefined, t236907, uint32_t(4)); }); (num(t236909) * num(({ Value t236908 = get(e_95532, NM(326), SITE(151622)); add(t236908, Value((0.8 * num(get(e_95532, NM(3665), SITE(151623)))))); }))); }); (t236912 * num(add(Value(0.25), ({ const Value t236910 = e_95532; ({ const Value t236911[] = {Value(35.0), Value(130.0)}; invoke(t236910, NM(395), SITE(151624), t236911, uint32_t(2)); }); })))); }) * 0.7));
}
// function 143759
Value w16456(const Call& c) { Globals& G = *now_; (void)c;     Value e_95538 = c[0]; 
return Value((({ double t236962 = ({ double t236959 = ({ Value t236957 = ({ const Value t236954 = e_95538; ({ const Value t236955[] = {TX(14008), TX(191)}; invoke(t236954, NM(53), SITE(151648), t236955, uint32_t(2)); }); }); (num(t236957) * (truthy(({ const Value t236956[] = {e_95538, TX(14009), TX(14010)}; call(G.at12_4391, undefined, t236956, uint32_t(3)); })) ? 0.0 : 1.0)); }); (t236959 * num(({ Value t236958 = get(e_95538, NM(326), SITE(151649)); add(t236958, Value((0.3 * num(get(e_95538, NM(3665), SITE(151650)))))); }))); }); (t236962 * num(add(Value(0.35), ({ const Value t236960 = e_95538; ({ const Value t236961[] = {Value(20.0), Value(160.0)}; invoke(t236960, NM(395), SITE(151651), t236961, uint32_t(2)); }); })))); }) * 0.8));
}
// function 143780
Value w16475(const Call& c) { Globals& G = *now_; (void)c;     Value e_95557 = c[0]; 
return Value(({ double t237105 = ({ double t237102 = ({ Value t237099 = ({ const Value t237097[] = {e_95557, TX(7713), TX(14019), TX(14016), TX(8428)}; call(G.at12_4391, undefined, t237097, uint32_t(5)); }); (num(t237099) * (truthy(({ const Value t237098 = get(e_95557, NM(1328), SITE(151719)); truthy(t237098) ? t237098 : Value(less(get(e_95557, NM(103), SITE(151720)), Value(0.1), 1)); })) ? 1.4 : 0.1)); }); (t237102 * num(({ Value t237101 = ({ Value t237100 = get(e_95557, NM(326), SITE(151721)); add(t237100, get(e_95557, NM(3665), SITE(151722))); }); add(t237101, Value((0.5 * num(get(e_95557, NM(263), SITE(151723)))))); }))); }); (t237105 * num(({ const Value t237103 = e_95557; ({ const Value t237104[] = {Value(95.0), Value(255.0)}; invoke(t237103, NM(395), SITE(151724), t237104, uint32_t(2)); }); }))); }));
}
// function 143859
Value w16548(const Call& c) { Globals& G = *now_; (void)c;     Value e_95630 = c[0]; 
return Value((({ Value t237588 = (equal(get(e_95630, NM(78), SITE(151951)), TX(33)) ? ({ const Value t237580 = e_95630; ({ const Value t237581[] = {TX(199), TX(52)}; invoke(t237580, NM(53), SITE(151948), t237581, uint32_t(2)); }); }) : (equal(get(e_95630, NM(78), SITE(151950)), TX(2403)) ? ({ const Value t237585 = ({ const Value t237582 = e_95630; ({ const Value t237583[] = {TX(199)}; invoke(t237582, NM(53), SITE(151949), t237583, uint32_t(1)); }); }); truthy(t237585) ? t237585 : ({ const Value t237584[] = {e_95630, TX(14035)}; call(G.at12_4391, undefined, t237584, uint32_t(2)); }); }) : ({ const Value t237586[] = {e_95630, TX(14025), TX(14042), TX(2039)}; call(G.at12_4391, undefined, t237586, uint32_t(4)); }))); (num(t237588) * num(({ const Value t237587[] = {e_95630, Value(1.8), Value(4.0)}; call(G.airy_4396, undefined, t237587, uint32_t(3)); }))); }) * 0.8));
}
// function 143896
Value w16584(const Call& c) { Globals& G = *now_; (void)c;     Value e_95666 = c[0]; 
return Value((({ Value t237897 = ({ const Value t237896[] = {e_95666, TX(166), TX(14004), TX(6574), TX(14060), TX(1762), TX(2085), TX(14042), TX(14029)}; call(G.at12_4391, undefined, t237896, uint32_t(9)); }); (num(t237897) * (equal(get(e_95666, NM(376), SITE(152074)), TX(14029)) ? 0.4 : 1.0)); }) * 0.25));
}
// function 144103
Value w16727(const Call& c) { (void)c;     Value e_95817 = c[0]; 
return Value((({ Value t238702 = ({ const Value t238698 = e_95817; ({ const Value t238699[] = {TX(8154)}; invoke(t238698, NM(53), SITE(152499), t238699, uint32_t(1)); }); }); (num(t238702) * ({ double t238701 = (num(get(e_95817, NM(3664), SITE(152500))) * 1.8); (t238701 + ({ double t238700 = (0.5 * num(get(e_95817, NM(3666), SITE(152501)))); (t238700 * num(get(e_95817, NM(263), SITE(152502)))); })); })); }) * 1.2));
}
// function 144131
Value w16752(const Call& c) { (void)c;     Value e_95842 = c[0]; 
return Value((({ Value t238876 = ({ const Value t238872 = e_95842; ({ const Value t238873[] = {TX(14018), TX(52), TX(199)}; invoke(t238872, NM(53), SITE(152600), t238873, uint32_t(3)); }); }); (num(t238876) * num(({ const Value t238874 = e_95842; ({ const Value t238875[] = {Value((-1.0)), Value(3.0)}; invoke(t238874, NM(377), SITE(152601), t238875, uint32_t(2)); }); }))); }) * 1.1));
}
// function 144744
Value w16865(const Call& c) { (void)c;     const Value t240277 = listOf(c[0]); Value k_96175 = element(t240277, 0.0); Value L3_96176 = element(t240277, 1.0); Value w_96177 = element(t240277, 2.0); 
return listed({k_96175, add(L3_96176, Value((20.0 * std::log10(num(w_96177)))))});
}
// function 145248
Value w16914(const Call& c) { (void)c;   const Value H6_96362 = c.fn->held_()[0];  Value k2_96375 = c[0]; 
return element(element(H6_96362, k2_96375), 0.0);
}
// dim12 145352
Value f16931(Value v2_96423) { 
return ({ Value t241206; t241206 = ({ const Value t241207 = get(v2_96423, NM(167), SITE(154691)); if (t241207.none()) goto L241205; ({ const Value t241208[] = {TX(1395)}; invoke(t241207, NM(1059), SITE(154692), t241208, uint32_t(1)); }); }); L241205: t241206; });
}
// function 146405
Value w17070(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_96943 = c[0]; 
return Value((1.0 + (({ Value t242829 = get(get(self, NM(179), SITE(156160)), NM(1041), SITE(156161)); (num(t242829) * num(get(c2_96943, NM(1041), SITE(156162)))); }) * 2.5)));
}
// function 146887
Value w17148(const Call& c) { (void)c;   const Value l_97166 = c.fn->held_()[0];  Value n3_97172 = c[0]; 
return ({ const Value t243527 = l_97166; ({ const Value t243528[] = {Value(function(w17149, "", 3, {n3_97172}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t243527, NM(498), SITE(156861), t243528, uint32_t(2)); }); });
}
// four2 147782
Value w17197(const Call& c) { (void)c;     Value c2_97553 = c[0]; Value a2_97554 = c[1]; Value p_97555 = c[2]; Value b_97556 = c[3]; Value q2_97557 = c[4]; Value g_97558 = c[5]; Value r_97559 = c[6]; Value h4_97560 = c[7]; Value s2_97561 = c[8]; 
double u_97562 = ({ double t244727 = ({ double t244725 = (num(b_97556) - num(a2_97554)); (t244725 * (num(r_97559) - num(p_97555))); }); (t244727 - ({ double t244726 = (num(g_97558) - num(a2_97554)); (t244726 * (num(q2_97557) - num(p_97555))); })); }); double v_97563 = ({ double t244730 = ({ double t244728 = (num(g_97558) - num(a2_97554)); (t244728 * (num(s2_97561) - num(p_97555))); }); (t244730 - ({ double t244729 = (num(h4_97560) - num(a2_97554)); (t244729 * (num(r_97559) - num(p_97555))); })); });
if (((u_97562 + v_97563) > 0.0)) {
{
if ((equal(get(c2_97553, NM(312), SITE(157742)), Value(true)) && ((u_97562 * v_97563) >= 0.0))) {
return ({ const Value t244731 = c2_97553; ({ const Value t244732[] = {a2_97554, p_97555, b_97556, q2_97557, g_97558, r_97559, h4_97560, s2_97561}; invoke(t244731, NM(3774), SITE(157743), t244732, uint32_t(8)); }); });
}
(void)({ const Value t244733 = c2_97553; ({ const Value t244734[] = {a2_97554, p_97555}; invoke(t244733, NM(166), SITE(157744), t244734, uint32_t(2)); }); });
(void)({ const Value t244735 = c2_97553; ({ const Value t244736[] = {b_97556, q2_97557}; invoke(t244735, NM(165), SITE(157745), t244736, uint32_t(2)); }); });
(void)({ const Value t244737 = c2_97553; ({ const Value t244738[] = {g_97558, r_97559}; invoke(t244737, NM(165), SITE(157746), t244738, uint32_t(2)); }); });
(void)({ const Value t244739 = c2_97553; ({ const Value t244740[] = {h4_97560, s2_97561}; invoke(t244739, NM(165), SITE(157747), t244740, uint32_t(2)); }); });
}
} else {
{
if ((equal(get(c2_97553, NM(312), SITE(157748)), Value(true)) && ((u_97562 * v_97563) >= 0.0))) {
return ({ const Value t244741 = c2_97553; ({ const Value t244742[] = {a2_97554, p_97555, h4_97560, s2_97561, g_97558, r_97559, b_97556, q2_97557}; invoke(t244741, NM(3774), SITE(157749), t244742, uint32_t(8)); }); });
}
(void)({ const Value t244743 = c2_97553; ({ const Value t244744[] = {a2_97554, p_97555}; invoke(t244743, NM(166), SITE(157750), t244744, uint32_t(2)); }); });
(void)({ const Value t244745 = c2_97553; ({ const Value t244746[] = {h4_97560, s2_97561}; invoke(t244745, NM(165), SITE(157751), t244746, uint32_t(2)); }); });
(void)({ const Value t244747 = c2_97553; ({ const Value t244748[] = {g_97558, r_97559}; invoke(t244747, NM(165), SITE(157752), t244748, uint32_t(2)); }); });
(void)({ const Value t244749 = c2_97553; ({ const Value t244750[] = {b_97556, q2_97557}; invoke(t244749, NM(165), SITE(157753), t244750, uint32_t(2)); }); });
}
}
(void)({ const Value t244751 = c2_97553; invoke(t244751, NM(164), SITE(157754), nullptr, uint32_t(0)); });
return undefined;
}
// site 147916
Value w17212(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t244958 = c[0]; if (t244958.undef()) t244958 = null; Value id_97595 = t244958; 
if (equal(({ const Value t244959 = get(self, NM(3776), SITE(157943)); !t244959.none() ? t244959 : null; }), id_97595)) {
return undefined;
}
(void)({ const Value t244960 = id_97595; set(self, NM(3776), t244960, SITE(157944)); t244960; });
(void)({ const Value t244961 = null; set(self, NM(119), t244961, SITE(157945)); t244961; });
return undefined;
}
// seen 147933
Value w17215(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t244980 = ({ Value t244978; t244978 = ({ const Value t244979 = get(self, NM(119), SITE(157962)); if (t244979.none()) goto L244977; get(t244979, NM(981), SITE(157963)); }); L244977: t244978; }); truthy(t244980) ? t244980 : get(self, NM(119), SITE(157964)); });
}
// three 149536
Value w17386(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(get(self, NM(179), SITE(160227)), NM(1701), SITE(160228))) && !truthy(get(self, NM(3521), SITE(160229)))));
}
// guests 149649
Value w17407(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(119), SITE(160373))) ? ({ const Value t247444 = ({ Value t247441; t247441 = ({ const Value t247443 = get(({ const Value t247442[] = {get(self, NM(119), SITE(160370))}; call(G.liveOf_1740, undefined, t247442, uint32_t(1)); }), NM(1399), SITE(160371)); if (t247443.none()) goto L247440; get(t247443, NM(183), SITE(160372)); }); L247440: t247441; }); truthy(t247444) ? t247444 : Value(array()); }) : Value(array()));
}
// function 150189
Value w17467(const Call& c) { (void)c;   const Value x_98704 = c.fn->held_()[0];  Value s2_98870 = c[0]; Value q3_98871 = c[1]; 
return add(s2_98870, f17461(q3_98871, x_98704));
}
// log 151712
Value w17608(const Call& c) { (void)c;     Value x_99170 = c[0]; Value k_99171 = c[1]; 
return (equal(k_99171, TX(120)) ? TX(14546) : TX(14547));
}
// then 151734
Value w17614(const Call& c) { (void)c;     Value x_99174 = c[0]; Value k_99175 = c[1]; 
return (equal(k_99175, TX(13451)) ? listed({listed({TX(14551), TX(14569), TX(14570)}), listed({TX(14551), TX(14571), TX(14554)})}) : listed({listed({TX(1392), TX(620)}), listed({TX(14555), TX(14572), TX(14573)}), listed({TX(1392), TX(14561)}), listed({TX(14551), TX(14574), TX(14575)}), listed({TX(2), TX(14576)})}));
}
// with 151993
Value w17700(const Call& c) { (void)c;      
return made(SHAPE(2446), {TX(14886)});
}
// ask 152008
Value w17703(const Call& c) { Globals& G = *now_; (void)c;     Value x_99251 = c[0]; 
return listed({TX(2), listed({(truthy(({ const Value t249454[] = {x_99251}; call(G.know_4582, undefined, t249454, uint32_t(1)); })) ? listed({TX(3680), TX(14902), TX(14903)}) : listed({TX(14904), TX(14905), TX(14906)})), listed({TX(8781), TX(14907), TX(14908)})})});
}
// r2 152660
Value w17840(const Call& c) { (void)c;     Value x_99398 = c[0]; 
return Value((Jround((num(x_99398) * 100.0)) / 100.0));
}
// hit 152676
Value w17851(const Call& c) { (void)c;     Value s2_99414 = c[0]; Value p_99415 = c[1]; 
return Value(less(Value(f4969(s2_99414)), p_99415, 0));
}
// function 153032
Value w17919(const Call& c) { Globals& G = *now_; (void)c;   const Value dist_99552 = c.fn->held_()[0]; const Value ground5_99553 = c.fn->held_()[1]; const Value car3_99551 = c.fn->held_()[2];  Value l_99554 = c[0]; 
return Value((((equal(get(l_99554, NM(217), SITE(162978)), dist_99552) && !truthy(get(l_99554, NM(115), SITE(162979)))) && equal(({ const Value t249824 = get(l_99554, NM(236), SITE(162980)); truthy(t249824) ? t249824 : TX(2); }), ground5_99553)) && ({ Value t249826 = get(l_99554, NM(77), SITE(162981)); equal(t249826, ({ const Value t249825[] = {car3_99551}; call(G.setting_4701, undefined, t249825, uint32_t(1)); })); })));
}
// title 153598
Value w18022(const Call& c) { (void)c;     Value r_99730 = c[0]; 
return glue({get(r_99730, NM(115), SITE(163227)), TX(15382)});
}
// ok 153611
Value w18055(const Call& c) { (void)c;      
return Value(true);
}
// title 153612
Value w18060(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99751 = c[0]; 
return glue({TX(15411), ({ const Value t250194[] = {({ Value t250196; t250196 = ({ const Value t250199 = ({ const Value t250197 = get(s2_99751, NM(1391), SITE(163253)); ({ const Value t250198[] = {Value(function(w18061, "", 1, {s2_99751}, 2))}; invoke(t250197, NM(355), SITE(163254), t250198, uint32_t(1)); }); }); if (t250199.none()) goto L250195; get(t250199, NM(110), SITE(163255)); }); L250195: t250196; })}; call(G.ride4_4630, undefined, t250194, uint32_t(1)); })});
}
// finalPrice 154534
Value w18203(const Call& c) { Globals& G = *now_; (void)c;     Value i_100072 = c[0]; Value t251451 = c[1]; if (t251451.undef()) t251451 = TX(2880); Value who4_100073 = t251451; 
return ({ const Value t251452[] = {({ Value t251459 = ({ const Value t251453[] = {Value((num(({ Value t251455; t251455 = ({ const Value t251456 = element(G.CARS4_4615, i_100072); if (t251456.none()) goto L251454; get(t251456, NM(82), SITE(164211)); }); L251454: t251455; })) * 0.16)), Value(40.0), Value(1800.0)}; call(G.clamp29_4600, undefined, t251453, uint32_t(3)); }); add(t251459, Value((equal(who4_100073, TX(2880)) ? 0.0 : ({ double t251458 = (truthy(({ const Value t251457[] = {i_100072}; call(G.bikey_4629, undefined, t251457, uint32_t(1)); })) ? 1.0 : 3.0); (t251458 * num(get(element(G.HANDS_4649, who4_100073), NM(1590), SITE(164212)))); })))); })}; call(G.round52_4605, undefined, t251452, uint32_t(1)); });
}
// weekly 154552
Value w18213(const Call& c) { Globals& G = *now_; (void)c;     Value l_100093 = c[0]; 
return ({ const Value t251489 = get(l_100093, NM(1901), SITE(164241)); truthy(t251489) ? t251489 : ({ const Value t251488[] = {Value(Jround((num(get(l_100093, NM(1200), SITE(164242))) * 0.015))), Value(15.0), Value(60.0)}; call(G.clamp29_4600, undefined, t251488, uint32_t(3)); }); });
}
// gapText 155205
Value w18243(const Call& c) { Globals& G = *now_; (void)c;     Value m3_100155 = c[0]; Value t_100156 = c[1]; Value e_100157 = c[2]; 
double v_100158 = (truthy(get(t_100156, NM(1862), SITE(164347))) ? (num(get(t_100156, NM(1862), SITE(164343))) / 3.6) : (truthy(get(t_100156, NM(2052), SITE(164346))) ? ({ double t251609 = (1.45 * num(({ Value t251608 = G.DISTM_4835; element(t251608, get(e_100157, NM(1337), SITE(164344))); }))); (t251609 / num(get(t_100156, NM(2052), SITE(164345)))); }) : 40.0)); double cm_100159 = Jround(((num(m3_100155) * v_100158) * 100.0));
return ((cm_100159 < 6.0) ? TX(15669) : ((cm_100159 < 100.0) ? glue({Value(cm_100159), TX(15670)}) : ({ const Value t251610[] = {get(e_100157, NM(110), SITE(164348)), TX(15671), TX(15672)}; call(G.by2_4632, undefined, t251610, uint32_t(3)); })));
}
// ran 155656
Value w18271(const Call& c) { Globals& G = *now_; (void)c;     Value e_100215 = c[0]; 
Value l_100216 = ({ const Value t251732 = get(e_100215, NM(1913), SITE(164482)); ({ const Value t251733[] = {Value((-1.0))}; invoke(t251732, NM(53), SITE(164483), t251733, uint32_t(1)); }); });
return (truthy(l_100216) ? ({ Arr* t251734 = array(3); t251734->push(listed({TX(15709), (truthy(({ const Value t251736 = get(l_100216, NM(1471), SITE(164485)); truthy(t251736) ? t251736 : Value(!looseEqual(get(l_100216, NM(2052), SITE(164486)), null)); })) ? ({ const Value t251735[] = {get(l_100216, NM(1471), SITE(164484)), Value(3.0)}; call(G.sec5_4606, undefined, t251735, uint32_t(2)); }) : TX(3421))})); t251734->push(listed({TX(15710), (looseEqual(get(l_100216, NM(2052), SITE(164488)), null) ? TX(3421) : ({ const Value t251737[] = {get(l_100216, NM(2052), SITE(164487)), Value(3.0)}; call(G.sec5_4606, undefined, t251737, uint32_t(2)); }))})); spread(t251734, (truthy(get(l_100216, NM(2054), SITE(164490))) ? listed({listed({TX(15711), ({ const Value t251738[] = {get(l_100216, NM(2054), SITE(164489))}; call(G.sec5_4606, undefined, t251738, uint32_t(1)); })})}) : Value(array()))); Value{t251734}; }) : Value(array()));
}
// guard 155664
Value w18276(const Call& c) { (void)c;     Value s2_100225 = c[0]; Value c2_100226 = c[1]; 
if ((((!truthy(get(c2_100226, NM(854), SITE(164492))) && less(get(c2_100226, NM(477), SITE(164493)), Value(0.0), 1)) && !truthy(get(c2_100226, NM(2097), SITE(164494)))) && ({ Value t251745 = get(s2_100225, NM(885), SITE(164495)); less(t251745, get(c2_100226, NM(477), SITE(164496)), 0); }))) {
(void)({ const Value t251746 = TX(3201); set(c2_100226, NM(854), t251746, SITE(164497)); t251746; });
}
if (((!truthy(get(c2_100226, NM(854), SITE(164498))) && less(get(c2_100226, NM(1958), SITE(164499)), Value(0.0), 1)) && ({ Value t251749 = get(s2_100225, NM(1958), SITE(164500)); less(t251749, Value(({ Value t251748 = get(c2_100226, NM(1958), SITE(164501)); Jmin(num(t251748), num(({ const Value t251747 = get(c2_100226, NM(457), SITE(164502)); truthy(t251747) ? t251747 : get(c2_100226, NM(1958), SITE(164503)); }))); })), 0); }))) {
(void)({ const Value t251750 = TX(2925); set(c2_100226, NM(854), t251750, SITE(164504)); t251750; });
}
return c2_100226;
}
// function 155810
Value w18364(const Call& c) { (void)c;     Value p_100408 = c[0]; 
return element(made(SHAPE(2535), {TX(13968), TX(4902), TX(16027)}), p_100408);
}
// function 155816
Value w18372(const Call& c) { (void)c;   const Value c2_100369 = c.fn->held_()[0];  Value x_100417 = c[0]; 
return Value(!truthy(element(get(c2_100369, NM(2048), SITE(165566)), x_100417)));
}
// quiet 156267
Value w18491(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(({ Value t253692; t253692 = ({ const Value t253693 = get(get(get(self, NM(3527), SITE(166651)), NM(601), SITE(166652)), NM(1784), SITE(166653)); if (t253693.none()) goto L253691; get(t253693, NM(1965), SITE(166654)); }); L253691: t253692; }))) {
return undefined;
}
(void)({ const Value t253694[] = {get(self, NM(193), SITE(166656))}; call(global(NM(2335), SITE(166655)), undefined, t253694, uint32_t(1)); });
(void)({ const double t253695 = 0.0; set(self, NM(193), Value(t253695), SITE(166657)); t253695; });
(void)({ const Value t253696 = get(get(self, NM(3527), SITE(166658)), NM(2192), SITE(166659)); ({ const Value t253697[] = {TX(1144), made(SHAPE(61), {Value(false)})}; invoke(t253696, NM(2318), SITE(166660), t253697, uint32_t(2)); }); });
(void)({ const bool t253698 = true; set(get(get(get(self, NM(3527), SITE(166661)), NM(601), SITE(166662)), NM(1784), SITE(166663)), NM(924), Value(t253698), SITE(166664)); t253698; });
(void)({ const Value t253699 = self; invoke(t253699, NM(38), SITE(166665), nullptr, uint32_t(0)); });
return undefined;
}
// function 156842
Value w18523(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100741 = c.fn->held_()[0];  Value p_100742 = c[0]; 
(void)({ const Value t253785[] = {p_100742, ({ Obj* t253786 = object(4); t253786->put(NM(122), get(c2_100741, NM(122), SITE(166743))); t253786->put(NM(2572), ({ const Value t253787 = get(get(c2_100741, NM(77), SITE(166744)), NM(2572), SITE(166745)); !t253787.none() ? t253787 : Value(0.75); })); t253786->put(NM(854), get(get(c2_100741, NM(77), SITE(166746)), NM(3916), SITE(166747))); copyInto(t253786, ({ const Value t253788 = get(get(c2_100741, NM(77), SITE(166748)), NM(1784), SITE(166749)); truthy(t253788) ? t253788 : Value(object()); })); Value{t253786}; })}; call(G.television_1536, undefined, t253785, uint32_t(2)); });
if (!truthy(get(get(c2_100741, NM(77), SITE(166750)), NM(3916), SITE(166751)))) {
(void)({ const Value t253789 = p_100742; ({ const Value t253790[] = {Value(0.25), Value(0.25), Value(0.8), listed({Value(150.0), Value(190.0), Value(220.0)}), Value((0.1 + ({ double t253791 = (0.05 * std::sin((num(get(c2_100741, NM(122), SITE(166752))) * 9.0))); (t253791 * std::sin((num(get(c2_100741, NM(122), SITE(166753))) * 5.3))); })))}; invoke(t253789, NM(314), SITE(166754), t253790, uint32_t(5)); }); });
}
return undefined;
}
// function 157047
Value w18563(const Call& c) { (void)c;   const Value B12_100851 = c.fn->held_()[0];  Value a2_100853 = c[0]; Value b_100854 = c[1]; Value i_100855 = c[2]; 
return (({ double t254130 = ({ double t254126 = ({ Value t254124 = element(b_100854, 2.0); (num(t254124) - num(element(b_100854, 0.0))); }); (t254126 * ({ Value t254125 = element(b_100854, 3.0); (num(t254125) - num(element(b_100854, 1.0))); })); }); (t254130 > ({ double t254129 = ({ Value t254127 = element(element(B12_100851, a2_100853), 2.0); (num(t254127) - num(element(element(B12_100851, a2_100853), 0.0))); }); (t254129 * ({ Value t254128 = element(element(B12_100851, a2_100853), 3.0); (num(t254128) - num(element(element(B12_100851, a2_100853), 1.0))); })); })); }) ? i_100855 : a2_100853);
}
// face 157470
Value w18618(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_101011 = c[0]; 
(void)({ const Value t254455 = d_101011; set(self, NM(114), t254455, SITE(167415)); t254455; });
return self;
}
// idle 157512
Value w18642(const Call& c) { Globals& G = *now_; (void)c;      
return G.idle2_6860;
}
// function 158297
Value w18728(const Call& c) { (void)c;     Value c2_101228 = c[0]; 
return ({ const Value t255039 = c2_101228; ({ const Value t255040[] = {TX(3940), Value(function(w18729, "", 1, {c2_101228}, 2))}; invoke(t255039, NM(2212), SITE(167770), t255040, uint32_t(2)); }); });
}
// function 158503
Value w18763(const Call& c) { Globals& G = *now_; (void)c;   const Value y_101341 = c.fn->held_()[0]; const Value H6_101343 = c.fn->held_()[1]; const Value i_101340 = c.fn->held_()[2]; const Value G16_101339 = c.fn->held_()[3]; const Value x_101342 = c.fn->held_()[4]; const Value t_101344 = c.fn->held_()[5]; const Value pull2_101345 = c.fn->held_()[6]; const Value d_101347 = c.fn->held_()[7]; const Value s2_101346 = c.fn->held_()[8];  Value p_101348 = c[0]; 
Value h4_101349 = add(add(y_101341, H6_101343), Value(0.3)); const Value t255264 = listOf(({ const Value t255262[] = {({ const Value t255263 = i_101340; !t255263.none() ? t255263 : get(G16_101339, NM(110), SITE(167985)); })}; call(G.engineSize_1516, undefined, t255262, uint32_t(1)); })); Value W8_101350 = element(t255264, 0.0);
(void)({ const Value t255265 = p_101348; ({ const Value t255266[] = {x_101342, Value(G.BEAM2_4959), Value(function(w18764, "", 1, {i_101340, h4_101349, t_101344, pull2_101345, d_101347}, 2))}; invoke(t255265, NM(431), SITE(167986), t255266, uint32_t(3)); }); });
if (equal(i_101340, ({ 0.0; undefined; }))) {
return undefined;
}
for (Walk t255267(listed({Value((-1.0)), Value(1.0)})); t255267.next();) { Value q2_101352 = t255267.now();
(void)({ const Value t255268[] = {p_101348, listed({x_101342, Value((num(h4_101349) - 0.02))}), listed({add(x_101342, Value(((num(q2_101352) * num(W8_101350)) * 0.28))), Value((num(add(y_101341, H6_101343)) - 0.02))})}; call(G.chain_1523, undefined, t255268, uint32_t(3)); });
}
(void)({ const Value t255269 = p_101348; ({ const Value t255270[] = {x_101342, y_101341, Value(function(w18765, "", 1, {i_101340, s2_101346}, 2)), ({ const Value t255271 = get(s2_101346, NM(2216), SITE(167987)); truthy(t255271) ? t255271 : Value(0.0); })}; invoke(t255269, NM(431), SITE(167988), t255270, uint32_t(4)); }); });
return undefined;
}
// function 158707
Value w18822(const Call& c) { (void)c;      
return Value(1.0);
}
// function 159217
Value w18894(const Call& c) { (void)c;   const Value n3_101544 = c.fn->held_()[0]; const double pk_101548 = num(c.fn->held_()[1]);  Value p2_101550 = c[0]; 
(void)({ const Value t255818 = p2_101550; ({ const Value t255819[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value(0.0), Value(0.0)})}), TX(16413), Value(0.014)}; invoke(t255818, NM(183), SITE(168429), t255819, uint32_t(3)); }); });
(void)({ const Value t255820 = p2_101550; ({ const Value t255821[] = {listed({listed({Value(0.04), Value(0.12)}), listed({Value(0.05), Value(0.0)})}), TX(16413), Value(0.014)}; invoke(t255820, NM(183), SITE(168430), t255821, uint32_t(3)); }); });
(void)({ const Value t255822 = p2_101550; ({ const Value t255823[] = {TX(16414), (truthy(n3_101544) ? TX(16415) : TX(16416))}; invoke(t255822, NM(217), SITE(168431), t255823, uint32_t(2)); }); });
(void)({ const Value t255824 = p2_101550; ({ const Value t255825[] = {Value(0.13), Value((0.38 - (pk_101548 * 1.6))), Value(0.035), (truthy(n3_101544) ? TX(16415) : TX(16416))}; invoke(t255824, NM(112), SITE(168432), t255825, uint32_t(4)); }); });
(void)({ const Value t255826 = p2_101550; ({ const Value t255827[] = {Value(0.11), Value((0.41 - (pk_101548 * 1.6))), Value(0.05), Value(0.025), TX(16417), Value(0.0)}; invoke(t255826, NM(126), SITE(168433), t255827, uint32_t(6)); }); });
(void)({ const Value t255828 = p2_101550; ({ const Value t255829[] = {listed({listed({Value(0.16), Value((0.39 - (pk_101548 * 1.6)))}), listed({Value(0.2), Value((0.375 - (pk_101548 * 1.6)))}), listed({Value(0.16), Value((0.365 - (pk_101548 * 1.6)))})}), TX(4236), Value(0.0)}; invoke(t255828, NM(221), SITE(168434), t255829, uint32_t(3)); }); });
return undefined;
}
// function 160428
Value w19061(const Call& c) { (void)c;   Box* n3_101965 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_101966 = c[0]; 
(void)({ const Value t257096 = p3_101966; ({ const Value t257097[] = {Value(0.0), Value(0.0), Value(0.19), Value(0.055), TX(4340)}; invoke(t257096, NM(126), SITE(169283), t257097, uint32_t(5)); }); });
(void)({ const Value t257098 = p3_101966; ({ const Value t257099[] = {Value(0.03), Value(0.015), Value(0.09), Value(0.025), TX(16572), Value(0.0)}; invoke(t257098, NM(126), SITE(169284), t257099, uint32_t(6)); }); });
(void)({ const Value t257100 = p3_101966; ({ const Value t257101[] = {Value(0.016), Value(0.027), Value(0.01), TX(1697), Value(0.0)}; invoke(t257100, NM(112), SITE(169285), t257101, uint32_t(5)); }); });
(void)({ const Value t257102 = p3_101966; ({ const Value t257103[] = {glue({TX(16573)}), Value(0.0), ({ Value t257104 = listed({TX(1676), TX(1734), TX(1735)}); element(t257104, Jmod(num(n3_101965->v), 3.0)); }), Value(0.008)}; invoke(t257102, NM(217), SITE(169286), t257103, uint32_t(4)); }); });
return undefined;
}
// function 160991
Value w19162(const Call& c) { Globals& G = *now_; (void)c;     Value p3_102231 = c[0]; 
(void)({ const Value t257793 = p3_102231; ({ const Value t257794[] = {TX(16663), TX(16664), G.INK13_5087, Value(0.012)}; invoke(t257793, NM(217), SITE(169696), t257794, uint32_t(4)); }); });
{ double n3_102232 = 0.0;
for (; (n3_102232 < 9.0); (n3_102232 = (n3_102232 + 1.0))) {
(void)({ const Value t257796 = p3_102231; ({ const Value t257797[] = {listed({listed({Value(((-0.5) + (n3_102232 * 0.115))), Value((-0.13))}), listed({Value(((-0.46) + (n3_102232 * 0.112))), Value(0.14)})}), TX(16665), Value(0.012)}; invoke(t257796, NM(183), SITE(169697), t257797, uint32_t(3)); }); });
} }
return undefined;
}
// function 162247
Value w19207(const Call& c) { (void)c;     Value l_102372 = c[0]; 
return listed({element(l_102372, 0.0), l_102372});
}
// function 163192
Value w19402(const Call& c) { (void)c;   const Value b_102870 = c.fn->held_()[0]; const double m3_102873 = num(c.fn->held_()[1]); Box* e_102874 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_102875 = c[0]; Value i_102876 = c[1]; 
(void)({ const Value t259291 = ({ const Value t259289 = b_102870; ({ const Value t259290[] = {i_102876}; invoke(t259289, NM(3748), SITE(170916), t259290, uint32_t(1)); }); }); ({ const Value t259292[] = {q2_102875}; invoke(t259291, NM(179), SITE(170917), t259292, uint32_t(1)); }); });
{ double n3_102877 = m3_102873;
for (; ({ double t259294 = n3_102877; less(Value(t259294), lengthOf(q2_102875, SITE(170918)), 2); }); (n3_102877 = (n3_102877 + 1.0))) {
{
Value s2_102878 = Value(0.0);
{ double k_102879 = (n3_102877 - m3_102873);
for (; ({ double t259296 = k_102879; (t259296 < n3_102877); }); (k_102879 = (k_102879 + 1.0))) {
(void)(s2_102878 = ({ Value t259297 = s2_102878; add(t259297, element(q2_102875, k_102879)); }));
} }
(void)(e_102874->v = ({ Value t259299 = e_102874->v; add(t259299, Value((({ Value t259298 = s2_102878; (num(t259298) * num(s2_102878)); }) / m3_102873))); }));
}
} }
return undefined;
}
// speak 163452
Value w19425(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_102949 = c[0]; Value id_102950 = c[1]; Value t259615 = c[2]; if (t259615.undef()) t259615 = Value(0.0); Value wait_102951 = t259615; 
(void)({ const Value t259624 = made(SHAPE(2658), {who4_102949, id_102950, ({ const Value t259619 = ({ Value t259617; t259617 = ({ const Value t259618 = element(G.BY_5167, id_102950); if (t259618.none()) goto L259616; element(t259618, 3.0); }); L259616: t259617; }); truthy(t259619) ? t259619 : TX(2); }), Value((-num(wait_102951))), Value((1.5 + (num(lengthOf(({ const Value t259623 = ({ Value t259621; t259621 = ({ const Value t259622 = element(G.BY_5167, id_102950); if (t259622.none()) goto L259620; element(t259622, 3.0); }); L259620: t259621; }); truthy(t259623) ? t259623 : TX(2); }), SITE(171259))) * 0.055)))}); set(self, NM(2039), t259624, SITE(171260)); t259624; });
(void)({ Value t259626; t259626 = ({ const Value t259627 = self; const Value t259628 = get(t259627, NM(2550), SITE(171261)); if (t259628.none()) goto L259625; ({ const Value t259629[] = {id_102950}; call(t259628, t259627, t259629, uint32_t(1)); }); }); L259625: t259626; });
return undefined;
}
// function 163590
Value w19445(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_102996 = c.fn->held_()[0];   
return ({ Value t259917 = get(r_102996, NM(853), SITE(171553)); add(t259917, get(self, NM(3978), SITE(171554))); });
}
// back 164338
Value w19592(const Call& c) { (void)c;     Value p_103418 = c[0]; Value P14_103419 = c[1]; 
return ({ const Value t261216 = p_103418; ({ const Value t261217[] = {add(get(P14_103419, NM(126), SITE(172840)), Value(0.15)), Value(0.02), Value(function(w19593, "", 1, {}, 2))}; invoke(t261216, NM(431), SITE(172841), t261217, uint32_t(3)); }); });
}
// function 164691
Value w19641(const Call& c) { Globals& G = *now_; (void)c;     Value p3_103543 = c[0]; 
return ({ const Value t261434 = p3_103543; ({ const Value t261435[] = {Value((-0.05)), Value(0.0), Value(0.42), Value(0.12), TX(4142), G.INK15_5257, Value(0.06)}; invoke(t261434, NM(126), SITE(172991), t261435, uint32_t(7)); }); });
}
// function 164701
Value w19643(const Call& c) { Globals& G = *now_; (void)c;   const Value play_103551 = c.fn->held_()[0]; const Value d_103550 = c.fn->held_()[1];  Value c2_103552 = c[0]; 
Value a2_103553 = ({ const Value t261436[] = {c2_103552, d_103550}; call(play_103551, undefined, t261436, uint32_t(2)); }); Value b_103554 = ({ const Value t261437[] = {get(d_103550, NM(110), SITE(172992))}; call(G.bodyOf_89, undefined, t261437, uint32_t(1)); }); Value q2_103555 = ({ const Value t261438[] = {b_103554, get(({ const Value t261439[] = {get(d_103550, NM(110), SITE(172993)), get(d_103550, NM(1021), SITE(172994))}; call(G.paintOf2_1263, undefined, t261439, uint32_t(2)); }), NM(128), SITE(172995))}; call(G.dress_1334, undefined, t261438, uint32_t(2)); }); Value own8_103556 = ({ Obj* t261440 = object(5); t261440->put(NM(130), get(q2_103555, NM(161), SITE(172996))); t261440->put(NM(131), get(q2_103555, NM(161), SITE(172997))); t261440->put(NM(134), TX(3779)); copyInto(t261440, (truthy(get(q2_103555, NM(48), SITE(172999))) ? made(SHAPE(1957), {get(q2_103555, NM(48), SITE(172998))}) : Value(0.0))); t261440->put(NM(670), ({ const Value t261441 = get(q2_103555, NM(143), SITE(173000)); truthy(t261441) ? t261441 : (truthy(get(element(G.ART_1315, b_103554), NM(371), SITE(173001))) ? TX(340) : TX(1565)); })); Value{t261440}; }); Value was_103557 = get(a2_103553, NM(53), SITE(173002));
return ({ Obj* t261442 = object(2); copyInto(t261442, a2_103553); t261442->put(NM(53), Value(function(w19644, "at", 1, {was_103557, own8_103556}, 2))); Value{t261442}; });
}
// function 165146
Value w19716(const Call& c) { Globals& G = *now_; (void)c;   const Value col_103779 = c.fn->held_()[0];  Value p2_103793 = c[0]; 
return ({ const Value t262025 = p2_103793; ({ const Value t262026[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.014), element(element(G.COLS5_5319, col_103779), 1.0), Value(0.0)}; invoke(t262025, NM(216), SITE(173392), t262026, uint32_t(6)); }); });
}
// light 165254
Value w19725(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103843 = c[0]; 
return Value(({ Value t262177 = ({ const Value t262176[] = {get(c2_103843, NM(122), SITE(173454)), Value(0.12), Value(0.3)}; call(G.st_5288, undefined, t262176, uint32_t(3)); }); (num(t262177) * (1.0 - (0.05 * (truthy(get(c2_103843, NM(4000), SITE(173455))) ? 1.0 : 0.0)))); }));
}
// function 166237
Value w19840(const Call& c) { (void)c;   const Value q2_104314 = c.fn->held_()[0]; const Value c2_104317 = c.fn->held_()[1];  Value p2_104331 = c[0]; 
return ({ const Value t263715 = q2_104314; ({ const Value t263716[] = {p2_104331, c2_104317}; invoke(t263715, NM(790), SITE(174741), t263716, uint32_t(2)); }); });
}
// glass 166281
Value w19842(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value V3_104353 = c[0]; 
const Value t263719 = self; needObject(t263719); Value x_104354 = get(t263719, NM(7), SITE(174743)); Value T4_104355 = get(t263719, NM(830), SITE(174744)); double s2_104356 = ({ Value t263720 = get(get(self, NM(1343), SITE(174745)), NM(77), SITE(174746)); (num(t263720) * (truthy(get(self, NM(30), SITE(174747))) ? 1.5 : 1.0)); }); Value R3_104357 = ({ const Value t263722 = self; Value t263721 = get(t263722, NM(2184), SITE(174748)); if (!truthy(t263721)) { t263721 = ({ const Value t263723 = global(NM(154), SITE(174750)); ({ const Value t263724[] = {made(SHAPE(11), {Value(150.0)}), Value(function(w19843, "", 2, {}, 2))}; invoke(t263723, NM(100), SITE(174751), t263724, uint32_t(2)); }); }); set(t263722, NM(2184), t263721, SITE(174749)); } t263721; }); double n3_104358 = Jmin(150.0, Jround((({ Value t263725 = get(get(get(self, NM(171), SITE(174752)), NM(2680), SITE(174753)), NM(4), SITE(174754)); (num(t263725) * num(get(get(get(self, NM(171), SITE(174755)), NM(2680), SITE(174756)), NM(182), SITE(174757)))); }) / 850.0))); double rest5_104359 = (1.0 - num(get(get(self, NM(1343), SITE(174758)), NM(853), SITE(174759))));
if ((rest5_104359 > 0.02)) {
{
Value X_104362 = ({ Value t263726 = get(V3_104353, NM(7), SITE(174760)); add(t263726, Value((num(get(V3_104353, NM(4), SITE(174761))) * 0.62))); }); Value Y_104363 = ({ Value t263727 = get(V3_104353, NM(8), SITE(174762)); add(t263727, Value((num(get(V3_104353, NM(182), SITE(174763))) * 0.2))); });
(void)({ double t263728 = (num(get(V3_104353, NM(4), SITE(174764))) * 0.2); double t263729 = (num(get(V3_104353, NM(4), SITE(174765))) * 0.15); f1760(x_104354, X_104362, Y_104363, Value(t263728), Value(t263729), G.WARM25_5347, Value((0.17 * rest5_104359))); });
(void)({ Value t263730 = add(Y_104363, Value(5.0)); f1760(x_104354, X_104362, t263730, Value(15.0), Value(5.0), listed({Value(255.0), Value(232.0), Value(190.0)}), Value((0.3 * rest5_104359))); });
}
}
(void)({ const Value t263731 = TX(17079); set(x_104354, NM(25), t263731, SITE(174766)); t263731; });
(void)({ const Value t263732 = x_104354; invoke(t263732, NM(159), SITE(174767), nullptr, uint32_t(0)); });
{ double i_104364 = 0.0;
for (; (i_104364 < n3_104358); (i_104364 = (i_104364 + 1.0))) {
{
const Value t263734 = listOf(element(R3_104357, i_104364)); Value a2_104365 = element(t263734, 0.0); Value b_104366 = element(t263734, 1.0); Value r_104367 = element(t263734, 2.0); Value X_104368 = ({ Value t263735 = get(V3_104353, NM(7), SITE(174768)); add(t263735, Value((num(a2_104365) * num(get(V3_104353, NM(4), SITE(174769)))))); }); Value Y_104369 = ({ Value t263736 = get(V3_104353, NM(8), SITE(174770)); add(t263736, Value((num(b_104366) * num(get(V3_104353, NM(182), SITE(174771)))))); });
(void)({ const Value t263737 = x_104354; ({ const Value t263738[] = {add(X_104368, Value((num(r_104367) * s2_104356))), Y_104369}; invoke(t263737, NM(166), SITE(174772), t263738, uint32_t(2)); }); });
(void)({ const Value t263739 = x_104354; ({ const Value t263740[] = {X_104368, Y_104369, Value((num(r_104367) * s2_104356)), Value(((num(r_104367) * s2_104356) * 1.2)), Value(0.0), Value(0.0), G.TAU82_5339}; invoke(t263739, NM(160), SITE(174773), t263740, uint32_t(7)); }); });
}
} }
(void)({ const Value t263741 = x_104354; invoke(t263741, NM(161), SITE(174774), nullptr, uint32_t(0)); });
(void)({ const Value t263742 = TX(17080); set(x_104354, NM(25), t263742, SITE(174775)); t263742; });
(void)({ const Value t263743 = x_104354; invoke(t263743, NM(159), SITE(174776), nullptr, uint32_t(0)); });
{ double i_104370 = 0.0;
for (; (i_104370 < n3_104358); (i_104370 = (i_104370 + 1.0))) {
{
const Value t263745 = listOf(element(R3_104357, i_104370)); Value a2_104371 = element(t263745, 0.0); Value b_104372 = element(t263745, 1.0); Value r_104373 = element(t263745, 2.0); Value X_104374 = ({ Value t263746 = get(V3_104353, NM(7), SITE(174777)); add(t263746, Value((num(a2_104371) * num(get(V3_104353, NM(4), SITE(174778)))))); }); Value Y_104375 = ({ Value t263748 = ({ Value t263747 = get(V3_104353, NM(8), SITE(174779)); add(t263747, Value((num(b_104372) * num(get(V3_104353, NM(182), SITE(174780)))))); }); add(t263748, Value(((num(r_104373) * s2_104356) * 0.5))); });
(void)({ const Value t263749 = x_104354; ({ const Value t263750[] = {add(X_104374, Value(((num(r_104373) * s2_104356) * 0.62))), Y_104375}; invoke(t263749, NM(166), SITE(174781), t263750, uint32_t(2)); }); });
(void)({ const Value t263751 = x_104354; ({ const Value t263752[] = {X_104374, Y_104375, Value(((num(r_104373) * s2_104356) * 0.62)), Value(((num(r_104373) * s2_104356) * 0.45)), Value(0.0), Value(0.0), G.TAU82_5339}; invoke(t263751, NM(160), SITE(174782), t263752, uint32_t(7)); }); });
}
} }
(void)({ const Value t263753 = x_104354; invoke(t263753, NM(161), SITE(174783), nullptr, uint32_t(0)); });
{ Box* j_104376 = box(Value(0.0));
for (bool t263754 = false;; t263754 = true) { if (t263754) { j_104376 = box(j_104376->v); (j_104376->v = Value((num(j_104376->v) + 1.0)));
 } if (!({ Value t263755 = j_104376->v; less(t263755, Value((truthy(get(self, NM(450), SITE(174784))) ? 11.0 : 7.0)), 0); })) break;
{
const Value t263756 = listOf(f59(T4_104355, Value(0.075), j_104376->v, Value(5.0))); Value u_104377 = element(t263756, 0.0); Value r_104378 = element(t263756, 1.0); double y_104379 = ((num(u_104377) * 1.15) - 0.06); double go4_104380 = ({ double t263758 = (y_104379 + (0.022 * std::sin(num(({ double t263757 = (num(u_104377) * 41.0); add(Value(t263757), j_104376->v); }))))); (t263758 + (0.012 * std::sin((num(u_104377) * 97.0)))); }); double q2_104382 = ((1.7 + (1.1 * num(({ const Value t263759[] = {Value(2.0)}; call(r_104378, undefined, t263759, uint32_t(1)); })))) * s2_104356);
{ double e_104384 = 0.0;
for (; (e_104384 < 7.0); (e_104384 = (e_104384 + 1.0))) {
{
double v0_104385 = (go4_104380 - (e_104384 * 0.032)); double v1_104386 = (v0_104385 - 0.032);
(void)({ const Value t263761 = glue({TX(17077), Value((0.24 * (1.0 - (e_104384 / 7.0)))), TX(21)}); set(x_104354, NM(158), t263761, SITE(174785)); t263761; });
(void)({ const double t263762 = ((q2_104382 * 0.7) * (1.0 - (e_104384 * 0.08))); set(x_104354, NM(162), Value(t263762), SITE(174786)); t263762; });
(void)({ const Value t263763 = x_104354; invoke(t263763, NM(159), SITE(174787), nullptr, uint32_t(0)); });
(void)({ const Value t263764 = x_104354; ({ const Value t263765[] = {f19844(v0_104385, V3_104353, r_104378, j_104376, s2_104356), ({ Value t263766 = get(V3_104353, NM(8), SITE(174788)); add(t263766, Value((v0_104385 * num(get(V3_104353, NM(182), SITE(174789)))))); })}; invoke(t263764, NM(166), SITE(174790), t263765, uint32_t(2)); }); });
(void)({ const Value t263767 = x_104354; ({ const Value t263768[] = {f19844(v1_104386, V3_104353, r_104378, j_104376, s2_104356), ({ Value t263769 = get(V3_104353, NM(8), SITE(174791)); add(t263769, Value((v1_104386 * num(get(V3_104353, NM(182), SITE(174792)))))); })}; invoke(t263767, NM(165), SITE(174793), t263768, uint32_t(2)); }); });
(void)({ const Value t263770 = x_104354; invoke(t263770, NM(163), SITE(174794), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t263771 = TX(17081); set(x_104354, NM(25), t263771, SITE(174795)); t263771; });
(void)({ const Value t263772 = x_104354; invoke(t263772, NM(159), SITE(174796), nullptr, uint32_t(0)); });
(void)({ const Value t263773 = x_104354; ({ const Value t263774[] = {f19844(go4_104380, V3_104353, r_104378, j_104376, s2_104356), ({ Value t263775 = get(V3_104353, NM(8), SITE(174797)); add(t263775, Value((go4_104380 * num(get(V3_104353, NM(182), SITE(174798)))))); }), Value(q2_104382), Value((q2_104382 * 1.5)), Value(0.0), Value(0.0), G.TAU82_5339}; invoke(t263773, NM(160), SITE(174799), t263774, uint32_t(7)); }); });
(void)({ const Value t263776 = x_104354; invoke(t263776, NM(161), SITE(174800), nullptr, uint32_t(0)); });
(void)({ const Value t263777 = TX(17082); set(x_104354, NM(25), t263777, SITE(174801)); t263777; });
(void)({ const Value t263778 = x_104354; invoke(t263778, NM(159), SITE(174802), nullptr, uint32_t(0)); });
(void)({ const Value t263779 = x_104354; ({ const Value t263780[] = {f19844(go4_104380, V3_104353, r_104378, j_104376, s2_104356), add(({ Value t263781 = get(V3_104353, NM(8), SITE(174803)); add(t263781, Value((go4_104380 * num(get(V3_104353, NM(182), SITE(174804)))))); }), Value((q2_104382 * 0.7))), Value((q2_104382 * 0.6)), Value((q2_104382 * 0.5)), Value(0.0), Value(0.0), G.TAU82_5339}; invoke(t263779, NM(160), SITE(174805), t263780, uint32_t(7)); }); });
(void)({ const Value t263782 = x_104354; invoke(t263782, NM(161), SITE(174806), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// lit6 167301
Value f19993(Value u_104964, Value v_104965, Value rx_104966, Value ry_104967, Value col_104968, double al_104969, Value y_104956, double X02_104949, Value g_104937, double X_104944, double n3_104952, double Y02_104950, double Y_104945) { 
return ({ double t265245 = ((((X02_104949 + (num(u_104964) * num(g_104937))) - X_104944) / n3_104952) + 1.0); double t265246 = ((((Y02_104950 - (num(v_104965) * num(g_104937))) - Y_104945) / n3_104952) + 1.0); double t265247 = ((num(rx_104966) * num(g_104937)) / n3_104952); f1760(y_104956, Value(t265245), Value(t265246), Value(t265247), Value(((num(ry_104967) * num(g_104937)) / n3_104952)), col_104968, Value(al_104969)); });
}
// walk3 167476
Value w20014(const Call& c) { Globals& G = *now_; (void)c;     Value p_105059 = c[0]; Value t_105060 = c[1]; Value who4_105061 = c[2]; Value way3_105062 = c[3]; Value t265384 = c[4]; if (t265384.undef()) t265384 = Value(object()); Value o_105063 = t265384; 
double i_105064 = 0.0;
while ((({ double t265385 = i_105064; (t265385 < (num(lengthOf(way3_105062, SITE(175899))) - 2.0)); }) && less(element(element(way3_105062, (i_105064 + 1.0)), 0.0), t_105060, 2))) {
(i_105064 = (i_105064 + 1.0));
}
const Value t265386 = listOf(listed({element(way3_105062, i_105064), element(way3_105062, (i_105064 + 1.0))})); Value a2_105065 = element(t265386, 0.0); Value b_105066 = element(t265386, 1.0); Value u_105067 = ({ const Value t265387[] = {Value(({ double t265389 = (num(t_105060) - num(element(a2_105065, 0.0))); (t265389 / Jmax(0.001, ({ Value t265388 = element(b_105066, 0.0); (num(t265388) - num(element(a2_105065, 0.0))); }))); }))}; call(G.clamp50_5414, undefined, t265387, uint32_t(1)); }); Value x_105068 = ({ const Value t265390[] = {element(a2_105065, 1.0), element(b_105066, 1.0), u_105067}; call(G.mix38_5415, undefined, t265390, uint32_t(3)); }); bool on13_105069 = ((less(u_105067, Value(0.0), 1) && less(u_105067, Value(1.0), 0)) && (std::fabs(({ Value t265391 = element(a2_105065, 1.0); (num(t265391) - num(element(b_105066, 1.0))); })) > 0.05)); Value dir_105070 = ((((std::fabs(({ Value t265394 = element(a2_105065, 1.0); (num(t265394) - num(element(b_105066, 1.0))); })) > 0.05) && (on13_105069 || less(u_105067, Value(1.0), 3))) && !truthy(({ const bool t265395 = less(u_105067, Value(1.0), 3); !t265395 ? Value(t265395) : get(o_105063, NM(114), SITE(175901)); }))) ? Value(Jsign(({ Value t265392 = element(b_105066, 1.0); (num(t265392) - num(element(a2_105065, 1.0))); }))) : ({ const Value t265393 = get(o_105063, NM(114), SITE(175900)); truthy(t265393) ? t265393 : Value(1.0); }));
(void)({ const Value t265396[] = {p_105059, x_105068, who4_105061, ({ Obj* t265397 = object(4); t265397->put(NM(122), t_105060); copyInto(t265397, o_105063); t265397->put(NM(114), dir_105070); copyInto(t265397, (on13_105069 ? made(SHAPE(2720), {Value(((num(x_105068) * 4.8) * num(dir_105070))), Value((truthy(get(o_105063, NM(57), SITE(175902))) ? 1.0 : 0.0))}) : Value(0.0))); Value{t265397}; })}; call(G.man2_5423, undefined, t265396, uint32_t(4)); });
return x_105068;
}
// splash 167501
Value w20019(const Call& c) { (void)c;     Value p_105091 = c[0]; Value t_105092 = c[1]; Value w_105093 = c[2]; Value n3_105094 = c[3]; Value t265431 = c[4]; if (t265431.undef()) t265431 = Value(5.0); Value seed2_105095 = t265431; 
{ double i_105096 = 0.0;
for (; less(Value(i_105096), n3_105094, 0); (i_105096 = (i_105096 + 1.0))) {
{
const Value t265433 = listOf(f59(t_105092, Value(2.1), Value(i_105096), seed2_105095)); Value u_105097 = element(t265433, 0.0); Value r_105098 = element(t265433, 1.0);
(void)({ const Value t265434 = p_105091; ({ const Value t265435[] = {Value((num(({ const Value t265436[] = {Value(1.0)}; call(r_105098, undefined, t265436, uint32_t(1)); })) * num(w_105093))), Value(((-0.02) - (0.24 * num(({ const Value t265437[] = {Value(2.0)}; call(r_105098, undefined, t265437, uint32_t(1)); }))))), Value((0.015 + (0.06 * num(u_105097)))), Value((0.004 + (0.012 * num(u_105097)))), Value(0.0), glue({TX(17259), Value((0.42 * (1.0 - num(u_105097)))), TX(21)}), Value(0.006)}; invoke(t265434, NM(216), SITE(175923), t265435, uint32_t(7)); }); });
}
} }
return undefined;
}
// function 168542
Value w20185(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_105600 = c.fn->held_()[0];  Value p2_105601 = c[0]; 
return ({ const Value t266801[] = {p2_105601, made(SHAPE(570), {c2_105600})}; call(G.mug_1532, undefined, t266801, uint32_t(2)); });
}
// function 168660
Value w20204(const Call& c) { (void)c;   const Value bw_105633 = c.fn->held_()[0]; const Value bh_105634 = c.fn->held_()[1]; const Value u_105652 = c.fn->held_()[2]; const Value big3_105632 = c.fn->held_()[3]; const Value t_105646 = c.fn->held_()[4];  Value p3_105654 = c[0]; 
return ({ double t266975 = (1.05 / num(big3_105632)); f5564(p3_105654, bw_105633, bh_105634, u_105652, t266975, (0.97 / num(big3_105632)), t_105646); });
}
// function 168753
Value w20222(const Call& c) { Globals& G = *now_; (void)c;   const double W8_105672 = num(c.fn->held_()[0]); const double H6_105673 = num(c.fn->held_()[1]);  Value p3_105690 = c[0]; 
(void)({ const Value t267091 = p3_105690; ({ const Value t267092[] = {TX(17513), Value((W8_105672 / 2.0)), Value((H6_105673 - 0.064)), Value(0.044), TX(17495)}; invoke(t267091, NM(122), SITE(176553), t267092, uint32_t(5)); }); });
(void)({ const Value t267093 = p3_105690; ({ const Value t267094[] = {Value(0.02), Value((H6_105673 - 0.078)), Value((W8_105672 - 0.04)), Value(0.002), TX(17307), Value(0.0)}; invoke(t267093, NM(126), SITE(176554), t267094, uint32_t(6)); }); });
(void)({ const Value t267095 = p3_105690; ({ const Value t267096[] = {Value(0.02), Value(0.13), Value(0.29), Value(0.155), TX(17514), TX(17307), Value(0.0), Value(0.002)}; invoke(t267095, NM(126), SITE(176555), t267096, uint32_t(8)); }); });
(void)({ const Value t267097 = p3_105690; ({ const Value t267098[] = {listed({listed({Value(0.02), Value(0.13)}), listed({Value(0.31), Value(0.13)}), listed({Value(0.31), Value(0.18)}), listed({Value(0.2), Value(0.2)}), listed({Value(0.02), Value(0.165)})}), TX(17515), Value(0.0)}; invoke(t267097, NM(221), SITE(176556), t267098, uint32_t(3)); }); });
(void)({ const Value t267099 = p3_105690; ({ const Value t267100[] = {Value(0.1), Value(0.165), Value(0.045), Value(0.06), TX(17516), G.INK20_5413, Value(0.0), Value(0.002)}; invoke(t267099, NM(126), SITE(176557), t267100, uint32_t(8)); }); });
(void)({ const Value t267101 = p3_105690; ({ const Value t267102[] = {listed({listed({Value(0.093), Value(0.225)}), listed({Value(0.152), Value(0.225)}), listed({Value(0.122), Value(0.25)})}), TX(17278), G.INK20_5413, Value(0.002)}; invoke(t267101, NM(221), SITE(176558), t267102, uint32_t(4)); }); });
(void)({ const Value t267103 = p3_105690; ({ const Value t267104[] = {TX(17517), Value(0.165), Value(0.1), Value(0.026), TX(17495)}; invoke(t267103, NM(122), SITE(176559), t267104, uint32_t(5)); }); });
(void)({ const Value t267105[] = {p3_105690, Value(0.02), Value(0.085), Value(0.29), Value(6.0)}; call(G.lines3_5447, undefined, t267105, uint32_t(5)); });
(void)({ const Value t267106[] = {p3_105690, Value(0.335), Value((H6_105673 - 0.1)), Value(0.165), Value(25.0)}; call(G.lines3_5447, undefined, t267106, uint32_t(5)); });
return undefined;
}
// function 168800
Value w20230(const Call& c) { (void)c;     Value q2_105710 = c[0]; 
return element(q2_105710, 1.0);
}
// chalkout 169749
Value w20358(const Call& c) { (void)c;      
return made(SHAPE(2773), {listed({Value(5.9), Value(0.55), Value(0.3)}), Value(6.8), Value(0.5), listed({Value(226.0), Value(210.0), Value(190.0)}), listed({listed({Value(1.0), Value(2.0), Value(4.0), Value(2.0), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.25)})}), listed({listed({Value(0.8), TX(17696), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w20359, "back", 3, {}, 2)), Value(function(w20360, "live", 3, {}, 2))});
}
// mick 169783
Value w20367(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t268235[] = {Value(false)}; call(G.SHED_5500, undefined, t268235, uint32_t(1)); });
}
// function 171432
Value w20676(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value E2_107069 = c.fn->held_()[0]; const Value t_107071 = c.fn->held_()[1];  Value p2_107076 = c[0]; 
return ({ const Value t270638 = E2_107069; ({ const Value t270639[] = {p2_107076, t_107071, self}; invoke(t270638, NM(479), SITE(178380), t270639, uint32_t(3)); }); });
}
// function 171929
Value w20754(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t271417; t271417 = ({ const Value t271418 = get(G.Runs_4881, NM(939), SITE(179216)); if (t271418.none()) goto L271416; ({ const Value t271419[] = {Value(0.0)}; invoke(t271418, NM(2684), SITE(179217), t271419, uint32_t(1)); }); }); L271416: t271417; });
}
// function 172223
Value w20820(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107348 = c[0]; 
return ({ const Value t271959 = self; ({ const Value t271960[] = {c2_107348}; invoke(t271959, NM(1380), SITE(179835), t271960, uint32_t(1)); }); });
}
// function 172387
Value w20905(const Call& c) { (void)c;     Value f3_107538 = c[0]; 
return Value(!equal(element(f3_107538, 0.0), TX(3653)));
}
// far6 173269
Value w20990(const Call& c) { Globals& G = *now_; (void)c;      
return Value(({ Value t273227 = element(G.FULL_5637, 0.0); Jmax(num(t273227), num(({ const Value t273221 = global(NM(14), SITE(181030)); ({ Arr* t273222 = array(2); t273222->push(element(G.FULL_5637, 1.0)); spread(t273222, ({ const Value t273225 = listed({({ const Value t273223[] = {TX(4808)}; call(G.__5557, undefined, t273223, uint32_t(1)); }), ({ const Value t273224[] = {TX(4809)}; call(G.__5557, undefined, t273224, uint32_t(1)); })}); ({ const Value t273226[] = {Value(function(w20991, "", 1, {}, 2))}; invoke(t273225, NM(16), SITE(181031), t273226, uint32_t(1)); }); })); const Value t273222r = invoke(t273221, NM(287), SITE(181032), t273222->a, uint32_t(t273222->n)); keep(t273222); t273222r; }); }))); }));
}
// upUp 173524
Value w21018(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t273411[] = {G.inT_5661}; call(global(NM(1214), SITE(181245)), undefined, t273411, uint32_t(1)); });
if (truthy(call(G.pro_5659, undefined, nullptr, uint32_t(0)))) {
{
if (truthy(({ const bool t273412 = !truthy(G.footOnly_5660); !t273412 ? Value(t273412) : Value(G.byUp_5663); }))) {
(void)({ const Value t273413 = G.host3_5565; ({ const Value t273414[] = {TX(4889), made(SHAPE(61), {Value(1.0)})}; invoke(t273413, NM(2318), SITE(181246), t273414, uint32_t(2)); }); });
}
(void)(G.footOnly_5660 = Value(false));
(void)(G.byUp_5663 = 0.0);
(void)call(G.foot7_5667, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// nightOf 173667
Value w21040(const Call& c) { Globals& G = *now_; (void)c;     Value i_107734 = c[0]; 
Value q2_107735 = ({ Value t273492; t273492 = ({ const Value t273493 = G.panels_5701; if (t273493.none()) goto L273491; element(t273493, i_107734); }); L273491: t273492; }); Value c2_107736 = ({ const Value t273499 = ({ Value t273495; t273495 = ({ const Value t273497 = ({ const Value t273496 = q2_107735; if (t273496.none()) goto L273494; get(t273496, NM(74), SITE(181323)); }); ({ const Value t273498[] = {Value(function(w21041, "", 1, {}, 2))}; invoke(t273497, NM(355), SITE(181324), t273498, uint32_t(1)); }); }); L273494: t273495; }); truthy(t273499) ? t273499 : q2_107735; });
return made(SHAPE(2899), {({ const Value t273507 = (({ Value t273506 = ({ Value t273504; t273504 = ({ const Value t273505 = c2_107736; if (t273505.none()) goto L273503; get(t273505, NM(115), SITE(181327)); }); L273503: t273504; }); equal(t273506, ({ 0.0; undefined; })); }) ? ({ Value t273501; t273501 = ({ const Value t273502 = q2_107735; if (t273502.none()) goto L273500; get(t273502, NM(115), SITE(181325)); }); L273500: t273501; }) : get(c2_107736, NM(115), SITE(181326))); truthy(t273507) ? t273507 : null; }), ({ const Value t273517 = ({ const Value t273516 = ({ Value t273509; t273509 = ({ const Value t273511 = ({ const Value t273510 = c2_107736; if (t273510.none()) goto L273508; get(t273510, NM(2558), SITE(181328)); }); if (t273511.none()) goto L273508; element(t273511, 0.0); }); L273508: t273509; }); truthy(t273516) ? t273516 : ({ Value t273513; t273513 = ({ const Value t273515 = ({ const Value t273514 = q2_107735; if (t273514.none()) goto L273512; get(t273514, NM(2558), SITE(181329)); }); if (t273515.none()) goto L273512; element(t273515, 0.0); }); L273512: t273513; }); }); truthy(t273517) ? t273517 : null; })});
}
// keyDown 173712
Value w21047(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyAt_5715 = ({ const Value t273549 = global(NM(1028), SITE(181365)); invoke(t273549, NM(939), SITE(181366), nullptr, uint32_t(0)); }));
Value t_107742 = get(G.host3_5565, NM(939), SITE(181367));
(void)({ const Value t273550[] = {G.keyT_5713}; call(global(NM(1214), SITE(181368)), undefined, t273550, uint32_t(1)); });
(void)(G.keyT_5713 = Value(0.0));
if ((less(get(t_107742, NM(1840), SITE(181369)), Value(0.0), 2) && !truthy(get(G.S36_5584, NM(1784), SITE(181370))))) {
{
(void)(G.keyIs_5714 = TX(2));
bool st4_107743 = equal(get(G.S36_5584, NM(1019), SITE(181371)), TX(38));
if ((!st4_107743 || less(get(get(G.S36_5584, NM(2327), SITE(181372)), NM(2328), SITE(181373)), Value(1.0), 1))) {
(void)f6024();
}
if (st4_107743) {
(void)f6044();
}
return undefined;
}
}
(void)(G.keyIs_5714 = (!less(get(t_107742, NM(1394), SITE(181375)), Value(0.0), 1) ? TX(2415) : (less(get(t_107742, NM(2322), SITE(181374)), Value(0.0), 1) ? TX(3235) : TX(2750))));
if (equal(G.keyIs_5714, TX(2415))) {
{
(void)({ const Value t273551[] = {Value(true)}; call(G.power_5719, undefined, t273551, uint32_t(1)); });
if (truthy(call(G.easy_5737, undefined, nullptr, uint32_t(0)))) {
(void)({ const Value t273552[] = {Value(true)}; call(G.crank6_5727, undefined, t273552, uint32_t(1)); });
} else {
(void)(G.keyT_5713 = ({ const Value t273553[] = {Value(function(w21048, "", 0, {}, 2)), Value(650.0)}; call(global(NM(1030), SITE(181376)), undefined, t273553, uint32_t(2)); }));
}
}
} else {
if (equal(G.keyIs_5714, TX(2750))) {
{
if (truthy(G.cranking_5726)) {
return undefined;
}
(void)(G.keyT_5713 = (truthy(call(G.easy_5737, undefined, nullptr, uint32_t(0))) ? ({ const Value t273554[] = {Value(function(w21049, "", 0, {}, 2)), Value(600.0)}; call(global(NM(1030), SITE(181377)), undefined, t273554, uint32_t(2)); }) : ({ const Value t273555[] = {Value(function(w21050, "", 0, {}, 2)), Value(280.0)}; call(global(NM(1030), SITE(181378)), undefined, t273555, uint32_t(2)); })));
}
} else {
if (less(get(t_107742, NM(1830), SITE(181379)), Value(3.0), 0)) {
(void)({ const Value t273556[] = {Value(false)}; call(G.power_5719, undefined, t273556, uint32_t(1)); });
} else {
(void)(G.keyT_5713 = ({ const Value t273557[] = {Value(function(w21051, "", 0, {}, 2)), Value(350.0)}; call(global(NM(1030), SITE(181380)), undefined, t273557, uint32_t(2)); }));
}
}
}
return undefined;
}
// function 173793
Value w21063(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273602 = G.host3_5565; ({ const Value t273603[] = {TX(2732), made(SHAPE(1052), {Value(6.0), Value(0.0)})}; invoke(t273602, NM(2318), SITE(181416), t273603, uint32_t(2)); }); });
}
// function 173902
Value w21092(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_107760 = c.fn->held_()[0];   
(void)(G.woke_5749 = ({ const Value t273696 = global(NM(1028), SITE(181506)); invoke(t273696, NM(939), SITE(181507), nullptr, uint32_t(0)); }));
if (truthy(({ const bool t273699 = equal(q2_107760, TX(13799)); !t273699 ? Value(t273699) : ({ const Value t273697 = get(G.body2_5558, NM(18), SITE(181508)); ({ const Value t273698[] = {TX(4754)}; invoke(t273697, NM(2345), SITE(181509), t273698, uint32_t(1)); }); }); }))) {
(void)call(G.peek_5750, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// ask 174216
Value w21136(const Call& c) { Globals& G = *now_; (void)c;     Value k_107808 = c[0]; Value name_107809 = c[1]; Value o_107810 = c[2]; Value on13_107811 = c[3]; Value t273886 = c[4]; if (t273886.undef()) t273886 = TX(2); Value note2_107812 = t273886; Value t273887 = c[5]; if (t273887.undef()) t273887 = TX(2); Value mark_107813 = t273887; 
return (truthy(({ const Value t273896[] = {k_107808}; call(G.fixed2_5786, undefined, t273896, uint32_t(1)); })) ? TX(2) : glue({TX(18519), (truthy(({ const Value t273888[] = {o_107810}; call(G.long4_5790, undefined, t273888, uint32_t(1)); })) ? TX(13953) : TX(2)), TX(18520), mark_107813, TX(13854), name_107809, TX(4801), (truthy(note2_107812) ? glue({TX(18521), k_107808, TX(18522), name_107809, TX(18186), ({ const Value t273889 = G.shown2_5785; ({ const Value t273890[] = {k_107808}; invoke(t273889, NM(57), SITE(181720), t273890, uint32_t(1)); }); }), TX(18523)}) : TX(2)), TX(18172), (truthy(note2_107812) ? glue({TX(18524), k_107808, TX(13924), (truthy(({ const Value t273891 = G.shown2_5785; ({ const Value t273892[] = {k_107808}; invoke(t273891, NM(57), SITE(181721), t273892, uint32_t(1)); }); })) ? TX(2) : TX(6444)), TX(13931), note2_107812, TX(18078)}) : TX(2)), ({ const Value t273893[] = {k_107808, ({ const Value t273894 = o_107810; ({ const Value t273895[] = {Value(function(w21137, "", 2, {}, 2))}; invoke(t273894, NM(16), SITE(181722), t273895, uint32_t(1)); }); }), on13_107811}; call(G.pick6_5791, undefined, t273893, uint32_t(3)); }), TX(2694)}));
}
// function 174291
Value w21192(const Call& c) { (void)c;     const Value t274263 = listOf(c[0]); Value a2_107899 = element(t274263, 0.0); Value b_107900 = element(t274263, 1.0); 
return glue({TX(2700), b_107900, TX(2701), a2_107899, TX(2702)});
}
void endOf39() {}
extern const Place PLACES39[] = {{(const void*)f6, "draw.js:147 quick"},
{(const void*)f78, "shadows.js:34 lies"},
{(const void*)f105, "mould.js:18 go4"},
{(const void*)f107, "mould.js:20 note2"},
{(const void*)w114, "mould.js:24 bezierCurveTo"},
{(const void*)w156, "germanykit.js:37 text"},
{(const void*)f274, "germanyland.js:84 sun"},
{(const void*)f454, "edgelight.js:5 crest"},
{(const void*)f508, "massif.js:7 peak"},
{(const void*)w568, "figure.js:207 cone"},
{(const void*)w640, "figure.js:215 drum"},
{(const void*)f657, "fauna.js:154 neck"},
{(const void*)w812, "roadstop.js:34 see"},
{(const void*)g894, "stationlocal.js:13 hop"}, {(const void*)w894, "stationlocal.js:13 hop"},
{(const void*)g902, "stationlocal.js:53 function"}, {(const void*)w902, "stationlocal.js:53 function"},
{(const void*)w1012, "stationlocal.js:121 function"},
{(const void*)g1179, "stationwild.js:50 function"}, {(const void*)w1179, "stationwild.js:50 function"},
{(const void*)w1206, "stationwild.js:57 function"},
{(const void*)w1220, "stationwild.js:61 function"},
{(const void*)w1298, "stationrest.js:63 function"},
{(const void*)g1303, "stationrest.js:67 function"}, {(const void*)w1303, "stationrest.js:67 function"},
{(const void*)w1310, "stationrest.js:71 function"},
{(const void*)w1406, "stationmoon.js:17 function"},
{(const void*)w1432, "stationmoon.js:30 function"},
{(const void*)w1642, "carart.js:1361 function"},
{(const void*)w1737, "clouds.js:220 function"},
{(const void*)f1840, "roadpaint.js:16 col"},
{(const void*)f1992, "roadview.js:323 glareLow"},
{(const void*)f1998, "roadview.js:332 tarOf"},
{(const void*)w2149, "roadview.js:612 function"},
{(const void*)w2276, "roadview.js:272 function"},
{(const void*)f2338, "roadview.js:786 X"},
{(const void*)w2346, "roadview.js:796 function"},
{(const void*)f2400, "nevadaview.js:76 r"},
{(const void*)w2434, "nevadaview.js:130 function"},
{(const void*)f2445, "nevadaview.js:316 house2"},
{(const void*)f2446, "nevadaview.js:317 boards11"},
{(const void*)w2504, "nevadaland.js:129 function"},
{(const void*)f2551, "nevadacanyon.js:51 r"},
{(const void*)w2591, "nevadacity.js:161 function"},
{(const void*)f2610, "africalittles.js:8 r"}, {(const void*)w2610, "africalittles.js:8 r"},
{(const void*)f2666, "stalls.js:27 r"}, {(const void*)w2666, "stalls.js:27 r"},
{(const void*)f2716, "asiaview.js:98 out10"},
{(const void*)f2723, "asiaview.js:114 terraces"},
{(const void*)w2733, "asiaview.js:127 function"},
{(const void*)w2756, "asiaview.js:155 function"},
{(const void*)f2793, "asiaplaces.js:57 ranks"},
{(const void*)f2831, "asiaplaces.js:137 citystreet"},
{(const void*)f2867, "africaplaces.js:97 grid2"},
{(const void*)w2932, "floridaview.js:323 function"},
{(const void*)f2986, "floridaplaces.js:138 rider6"},
{(const void*)w3096, "mooncity.js:106 function"},
{(const void*)w3137, "mooncity.js:129 function"},
{(const void*)w3189, "mooncity.js:193 function"},
{(const void*)f3286, "moonlockview.js:95 kerb"},
{(const void*)f3329, "dreamview.js:30 hi"},
{(const void*)w3372, "dreamview.js:174 function"},
{(const void*)f3403, "japankit.js:170 high4"},
{(const void*)w3451, "japantokyo.js:101 function"},
{(const void*)f3522, "japantokyo.js:216 free4"},
{(const void*)f3600, "japansights.js:82 yakatabune"}, {(const void*)w3600, "japansights.js:82 yakatabune"},
{(const void*)f3702, "gallery.js:16 strip5"},
{(const void*)f3849, "sites.js:329 deep4"},
{(const void*)f3884, "mend.js:20 flat10"},
{(const void*)f3926, "form3.js:22 topAt2"},
{(const void*)w3927, "form3.js:24 function"},
{(const void*)w3939, "form3.js:68 function"},
{(const void*)f3986, "form3.js:151 at_"},
{(const void*)f4014, "form3.js:125 above2"},
{(const void*)f4082, "houses.js:27 at14"}, {(const void*)w4082, "houses.js:27 at14"},
{(const void*)w4102, "houses.js:43 sheet"},
{(const void*)f4123, "lineup.js:42 bone2"},
{(const void*)f4156, "meet.js:8 level2"},
{(const void*)f4200, "meet.js:82 at14"},
{(const void*)w4279, "cliffs.js:9 function"},
{(const void*)f4336, "skin.js:22 mean"},
{(const void*)w4339, "skin.js:22 function"},
{(const void*)f4530, "solid.js:137 nt"},
{(const void*)w4548, "solid.js:152 function"},
{(const void*)w4555, "traffic.js:26 lam"},
{(const void*)f4609, "traffic.js:520 lug"},
{(const void*)f4693, "sides.js:15 V3"},
{(const void*)w4732, "crash.js:141 bag"},
{(const void*)f4759, "garage.js:12 portrait2"},
{(const void*)f4915, "builder.js:95 seen2"}, {(const void*)w4915, "builder.js:95 seen2"},
{(const void*)w4960, "story.js:550 function"},
{(const void*)f4983, "career.js:195 makeCar"}, {(const void*)w4983, "career.js:195 makeCar"},
{(const void*)w5064, "career.js:506 function"},
{(const void*)w5065, "career.js:506 function"},
{(const void*)w5090, "career.js:699 function"},
{(const void*)w5094, "career.js:716 function"},
{(const void*)f5120, "career.js:757 n3"},
{(const void*)w5138, "career.js:837 function"},
{(const void*)w5198, "career.js:927 function"},
{(const void*)w5206, "career.js:931 function"},
{(const void*)f5226, "shopcal.js:10 under12"},
{(const void*)w5452, "shopdrive.js:37 function"},
{(const void*)w5486, "shophome.js:48 function"},
{(const void*)w5566, "shopshed.js:31 function"},
{(const void*)w5676, "shopshed.js:254 function"},
{(const void*)w5717, "shopshed.js:285 view"},
{(const void*)w5806, "shopacts.js:76 function"},
{(const void*)w5809, "shopacts.js:76 function"},
{(const void*)w5828, "shopacts.js:105 function"},
{(const void*)w5835, "shopacts.js:123 function"},
{(const void*)f5857, "shopacts.js:175 make5"},
{(const void*)f5930, "shopbig.js:13 street8"},
{(const void*)f6068, "main.js:459 go2"}, {(const void*)w6068, "main.js:459 go2"},
{(const void*)w6090, "main.js:621 send"},
{(const void*)w6101, "shim.js:2 contains"},
{(const void*)w6108, "clocks.js:1 ADDED"},
{(const void*)w6127, "units.js:24 fuel"},
{(const void*)w6129, "tune.js:2 at"},
{(const void*)w6134, "draw.js:6 F"},
{(const void*)w6210, "draw.js:189 function"},
{(const void*)w6222, "draw.js:216 push"},
{(const void*)w6316, "dials2.js:151 back"},
{(const void*)w6325, "dials2.js:175 max"},
{(const void*)w6357, "dials2.js:258 back"},
{(const void*)w6574, "dials.js:248 back"},
{(const void*)w6598, "dials.js:307 bend"},
{(const void*)w6832, "clocks.js:220 function"},
{(const void*)w6914, "report.js:31 mark"},
{(const void*)w7084, "germanykit.js:43 doyOf"},
{(const void*)w7230, "germanchurches.js:62 function"},
{(const void*)w7267, "germanydom.js:58 function"},
{(const void*)w7441, "germanysights.js:95 digger"},
{(const void*)w7469, "germanysights.js:137 farmstead"},
{(const void*)w7622, "germanylittles.js:54 hayracks"},
{(const void*)w7713, "roadcars.js:10 function"},
{(const void*)w7726, "roadcars.js:80 skis"},
{(const void*)w7926, "roadhand.js:21 ahead"},
{(const void*)w7951, "roadhand.js:84 function"},
{(const void*)w8017, "traffic.js:101 stops"},
{(const void*)w8205, "wildkin.js:92 iguanaReady"},
{(const void*)w8249, "roadside.js:48 function"},
{(const void*)w8313, "stationroom.js:22 path"},
{(const void*)w8357, "roadstop.js:92 function"},
{(const void*)w8377, "roadstop.js:127 function"},
{(const void*)w8455, "stationlocal.js:39 group"},
{(const void*)g8514, "stationplays.js:90 function"}, {(const void*)w8514, "stationplays.js:90 function"},
{(const void*)w8623, "stationlife.js:92 prop"},
{(const void*)w8665, "stationlife.js:141 trip"},
{(const void*)f8686, "stationlife.js:166 n3"},
{(const void*)w8738, "stationlife.js:219 function"},
{(const void*)w8891, "carlines.js:74 soft"},
{(const void*)w8902, "paint.js:69 function"},
{(const void*)w8937, "carvents.js:42 without"},
{(const void*)w8940, "carpipes.js:18 function"},
{(const void*)w8949, "carart.js:1213 make3"},
{(const void*)f9016, "carart.js:1344 at14"},
{(const void*)w9038, "shopthings.js:1 TAU"},
{(const void*)w9054, "shopthings.js:1 drainer"},
{(const void*)w9244, "cloudpaint.js:167 function"},
{(const void*)w9328, "weather.js:183 winter"},
{(const void*)w9340, "wild.js:16 when"},
{(const void*)f9379, "wild.js:83 put6"},
{(const void*)w9400, "wild.js:128 beat"},
{(const void*)w9425, "weatherview.js:27 heavyOf"},
{(const void*)w9498, "shopthings.js:26 function"},
{(const void*)w9566, "shopthings.js:120 hubclock"},
{(const void*)w9658, "roaddust.js:6 function"},
{(const void*)w9682, "roadpaint.js:13 mixc_"},
{(const void*)w9783, "roadview.js:120 function"},
{(const void*)w9896, "alpsvillage.js:26 function"},
{(const void*)w10035, "alpslittles.js:49 function"},
{(const void*)w10079, "alps.js:65 dwarf"},
{(const void*)w10128, "nevadaview.js:41 paloverde"},
{(const void*)w10163, "nevadaview.js:212 function"},
{(const void*)w10201, "nevadaview.js:267 bighorns"},
{(const void*)w10427, "nevadasights.js:57 tradepost"},
{(const void*)w10501, "nevadasights.js:146 function"},
{(const void*)w10573, "nevadalittles.js:66 cairns"},
{(const void*)w10636, "nevadalittles.js:139 parachutes"},
{(const void*)w10652, "nevadalittles.js:161 function"},
{(const void*)w10669, "nevadalittles.js:181 r"},
{(const void*)w10739, "nevadacity.js:146 function"},
{(const void*)w10950, "africaview.js:17 kopje"},
{(const void*)w10997, "africaview.js:57 function"},
{(const void*)w11075, "africamarket.js:10 function"},
{(const void*)f11230, "asiaview.js:273 sail2"},
{(const void*)w11293, "asiaview.js:371 liondance"},
{(const void*)w11352, "asiaplaces.js:174 jeeps"},
{(const void*)f11358, "asiaplaces.js:181 q2"},
{(const void*)f11412, "asiaplaces.js:243 bunch"},
{(const void*)w11424, "africaplaces.js:7 shade6"},
{(const void*)f11501, "africaplaces.js:180 teeth"},
{(const void*)w11837, "floridaview.js:212 truckstop"},
{(const void*)w11920, "floridaview.js:353 shop"},
{(const void*)w12015, "floridaplaces.js:206 firetower"},
{(const void*)w12032, "floridaplaces.js:211 function"},
{(const void*)f12039, "floridaplaces.js:222 axle"},
{(const void*)w12098, "floridaplaces.js:284 morningriders"},
{(const void*)w12191, "florida.js:89 function"},
{(const void*)w12198, "florida.js:108 species"},
{(const void*)w12211, "moonlock.js:13 lock"},
{(const void*)w12215, "moonlock.js:23 rest"},
{(const void*)w12232, "moonplace.js:17 function"},
{(const void*)w12310, "moontown.js:15 door2"},
{(const void*)w12533, "moonsights.js:8 farcity"},
{(const void*)w12717, "japankit.js:50 plate3"},
{(const void*)w12768, "japankit.js:186 steam"},
{(const void*)f12785, "japantokyo.js:26 r"},
{(const void*)w12808, "japantokyo.js:156 alley"},
{(const void*)w12809, "japantokyo.js:156 function"},
{(const void*)w12811, "japantokyo.js:156 function"},
{(const void*)w12820, "japantokyo.js:210 deckAt"},
{(const void*)w12864, "japanplaces.js:33 koiriver"},
{(const void*)w13114, "japan.js:18 function"},
{(const void*)w13170, "stamps.js:22 run9"},
{(const void*)w13310, "sites.js:42 car"},
{(const void*)w13354, "sites.js:106 horns"},
{(const void*)w13402, "sites.js:157 reeds"},
{(const void*)w13454, "sites.js:308 puffs3"},
{(const void*)f13512, "close.js:28 add10"},
{(const void*)w13585, "moon.js:76 function"},
{(const void*)f14098, "scene.js:177 pts3"},
{(const void*)f14257, "sky.js:70 up6"},
{(const void*)w14272, "pen.js:26 line"},
{(const void*)w14285, "pen.js:38 lamp"},
{(const void*)w14410, "traffic.js:226 first"},
{(const void*)w14427, "traffic.js:253 function"},
{(const void*)w14434, "traffic.js:263 back"},
{(const void*)w14617, "traffic.js:578 first"},
{(const void*)w14672, "traffic.js:657 first"},
{(const void*)w14686, "traffic.js:669 first"},
{(const void*)w14705, "eight.js:13 m"},
{(const void*)w14731, "eight.js:251 front"},
{(const void*)w14789, "young.js:13 function"},
{(const void*)w14804, "young.js:27 vent3"},
{(const void*)w14829, "young.js:215 rear"},
{(const void*)w14912, "street.js:128 front"},
{(const void*)w14946, "street.js:445 front"},
{(const void*)w14961, "icons.js:3 function"},
{(const void*)w14970, "icons.js:13 on2"},
{(const void*)w15012, "icons.js:427 bonnet"},
{(const void*)w15042, "tells.js:5 heat"},
{(const void*)w15108, "cars2.js:76 draw"},
{(const void*)w15228, "hoods.js:84 draw"},
{(const void*)w15287, "out.js:29 function"},
{(const void*)w15464, "yard.js:16 spotOf"},
{(const void*)w15521, "fall.js:10 draw"},
{(const void*)w15552, "hall.js:9 function"},
{(const void*)w15602, "view.js:70 function"},
{(const void*)w15645, "view.js:143 function"},
{(const void*)w15685, "room.js:45 function"},
{(const void*)w15770, "cars3.js:14 door"},
{(const void*)w15827, "cab.js:57 wheelAt"},
{(const void*)w15856, "glass.js:21 function"},
{(const void*)w15865, "heat.js:3 clamp17"},
{(const void*)w15867, "heat.js:4 grain"},
{(const void*)w15963, "scene.js:302 event"},
{(const void*)w16066, "scene.js:687 flames"},
{(const void*)w16180, "strip.js:46 flat10"},
{(const void*)w16375, "crowd.js:241 function"},
{(const void*)w16386, "crowd.js:256 function"},
{(const void*)w16426, "surroundlife.js:14 function"},
{(const void*)w16450, "surroundlife.js:38 function"},
{(const void*)w16456, "surroundlife.js:45 function"},
{(const void*)w16475, "surroundlife.js:65 function"},
{(const void*)w16548, "surroundlife.js:142 function"},
{(const void*)w16584, "surroundlife.js:179 function"},
{(const void*)w16727, "surround.js:119 function"},
{(const void*)w16752, "surround.js:146 function"},
{(const void*)w16865, "surround.js:288 function"},
{(const void*)w16914, "station.js:126 function"},
{(const void*)f16931, "station.js:145 dim12"},
{(const void*)w17070, "announcer.js:82 function"},
{(const void*)w17148, "stage.js:75 function"},
{(const void*)w17197, "venue.js:12 four2"},
{(const void*)w17212, "venue.js:45 site"},
{(const void*)w17215, "venue.js:50 seen"},
{(const void*)w17386, "tour.js:58 three"},
{(const void*)w17407, "tour.js:86 guests"},
{(const void*)w17467, "tour.js:222 function"},
{(const void*)w17608, "story.js:123 log"},
{(const void*)w17614, "story.js:133 then"},
{(const void*)w17700, "story.js:285 with"},
{(const void*)w17703, "story.js:290 ask"},
{(const void*)w17840, "career.js:14 r2"},
{(const void*)w17851, "career.js:21 hit"},
{(const void*)w17919, "career.js:238 function"},
{(const void*)w18022, "career.js:485 title"},
{(const void*)w18055, "career.js:495 ok"},
{(const void*)w18060, "career.js:496 title"},
{(const void*)w18203, "career.js:639 finalPrice"},
{(const void*)w18213, "career.js:648 weekly"},
{(const void*)w18243, "career.js:818 gapText"},
{(const void*)w18271, "career.js:949 ran"},
{(const void*)w18276, "career.js:951 guard"},
{(const void*)w18364, "career.js:1020 function"},
{(const void*)w18372, "career.js:1023 function"},
{(const void*)w18491, "careerrun.js:117 quiet"},
{(const void*)w18523, "shoprudy.js:66 function"},
{(const void*)w18563, "shopcar.js:33 function"},
{(const void*)w18618, "shopway.js:24 face"},
{(const void*)w18642, "shopollie.js:1 idle"},
{(const void*)w18728, "shopollie.js:106 function"},
{(const void*)w18763, "shopollie.js:148 function"},
{(const void*)w18822, "shopollie.js:192 function"},
{(const void*)w18894, "shopdrive.js:65 function"},
{(const void*)w19061, "shopshed.js:49 function"},
{(const void*)w19162, "shopshed.js:178 function"},
{(const void*)w19207, "shoplines.js:36 function"},
{(const void*)w19402, "shopsound.js:41 function"},
{(const void*)w19425, "shop.js:25 speak"},
{(const void*)w19445, "shop.js:48 function"},
{(const void*)w19592, "shopdeal.js:50 back"},
{(const void*)w19641, "shopbig.js:57 function"},
{(const void*)w19643, "shopbig.js:60 function"},
{(const void*)w19716, "firstplaces.js:57 function"},
{(const void*)w19725, "firstplaces.js:76 light"},
{(const void*)w19840, "firstevening.js:128 function"},
{(const void*)w19842, "firstevening.js:137 glass"},
{(const void*)f19993, "lastweek.js:65 lit6"},
{(const void*)w20014, "weekcard.js:26 walk3"},
{(const void*)w20019, "weekcard.js:29 splash"},
{(const void*)w20185, "weekcard.js:173 function"},
{(const void*)w20204, "weekcard.js:182 function"},
{(const void*)w20222, "weekcard.js:192 function"},
{(const void*)w20230, "weekcard.js:200 function"},
{(const void*)w20358, "storyart.js:101 chalkout"},
{(const void*)w20367, "storyart.js:105 mick"},
{(const void*)w20676, "storyart.js:267 function"},
{(const void*)w20754, "careerview.js:104 function"},
{(const void*)w20820, "careerview.js:183 function"},
{(const void*)w20905, "careerview.js:264 function"},
{(const void*)w20990, "main.js:206 far6"},
{(const void*)w21018, "main.js:254 upUp"},
{(const void*)w21040, "main.js:271 nightOf"},
{(const void*)w21047, "main.js:278 keyDown"},
{(const void*)w21063, "main.js:287 function"},
{(const void*)w21092, "main.js:300 function"},
{(const void*)w21136, "main.js:353 ask"},
{(const void*)w21192, "main.js:396 function"},
{(const void*)endOf39, nullptr}};
extern const size_t PLACED39 = sizeof PLACES39 / sizeof(Place);
