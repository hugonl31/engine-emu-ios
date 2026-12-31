#include "game.hpp"
// function 10799
Value w101(const Call& c) { Globals& G = *now_; (void)c;   const double mid5_8348 = num(c.fn->held_()[0]); Box* y02_8260 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value leafy_8256 = c.fn->held_()[2];  Value p_8356 = c[0]; 
return (truthy(({ Value t1075 = element(p_8356, 0.0); f93(t1075, element(p_8356, 1.0), y02_8260, leafy_8256); })) ? p_8356 : listed({({ const Value t1073[] = {element(p_8356, 0.0), Value(mid5_8348), Value(0.12)}; call(G.mix3_257, undefined, t1073, uint32_t(3)); }), Value(({ Value t1074 = y02_8260->v; Jmax(num(t1074), num(element(p_8356, 1.0))); }))}));
}
// bezierCurveTo 11073
Value w128(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  Box* cur_8470 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_8467 = c.fn->held_()[1]; Box* M7_8468 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* subs_8469 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value a2_8535 = c[0]; Value b_8536 = c[1]; Value d_8537 = c[2]; Value e_8538 = c[3]; Value x_8539 = c[4]; Value y_8540 = c[5]; 
Value o_8541 = ({ Value t1275; t1275 = ({ const Value t1276 = cur_8470->v; if (t1276.none()) goto L1274; element(t1276, (num(lengthOf(cur_8470->v, SITE(881))) - 1.0)); }); L1274: t1275; });
if (truthy(o_8541)) {
{
Value m3_8542 = f116(self, a2_8535, b_8536, M7_8468); Value q2_8543 = f116(self, d_8537, e_8538, M7_8468); Value z_8544 = f116(self, x_8539, y_8540, M7_8468);
if (({ Value t1277 = lengthOf(cur_8470->v, SITE(882)); less(t1277, Value(G.MOST3_464), 0); })) {
for (Walk t1278(listed({Value(0.25), Value(0.5), Value(0.75), Value(1.0)})); t1278.next();) { Value t_8545 = t1278.now();
(void)({ const Value t1279 = cur_8470->v; ({ const Value t1280[] = {({ const Value t1281 = listed({Value(0.0), Value(1.0)}); ({ const Value t1282[] = {Value(function(w129, "", 1, {t_8545, o_8541, m3_8542, q2_8543, z_8544}, 2))}; invoke(t1281, NM(16), SITE(883), t1282, uint32_t(1)); }); })}; invoke(t1279, NM(2), SITE(884), t1280, uint32_t(1)); }); });
}
} else {
(void)({ const double t1283 = 1.0; set(cur_8470->v, NM(254), Value(t1283), SITE(885)); t1283; });
}
(void)({ const double t1284 = 1.0; set(cur_8470->v, NM(15), Value(t1284), SITE(886)); t1284; });
}
} else {
(void)f117(self, x_8539, y_8540, Value(1.0), cur_8470, subs_8469, M7_8468);
}
(void)({ const Value t1285 = get(own9_8467, NM(249), SITE(887)); ({ const Value t1286[] = {self, a2_8535, b_8536, d_8537, e_8538, x_8539, y_8540}; invoke(t1285, NM(242), SITE(888), t1286, uint32_t(7)); }); });
return undefined;
}
// text 11415
Value w170(const Call& c) { (void)c;   const double m3_8610 = num(c.fn->held_()[0]); const Value c2_8605 = c.fn->held_()[1]; const Value K_8602 = c.fn->held_()[2]; const Value css12_8606 = c.fn->held_()[3]; const Value mixc17_8607 = c.fn->held_()[4]; const Value L3_8608 = c.fn->held_()[5]; const Value X_8616 = c.fn->held_()[6]; const Value Y_8617 = c.fn->held_()[7]; const Value x_8612 = c.fn->held_()[8]; Box* ox_8622 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_8611 = c.fn->held_()[10]; const double y_8613 = num(c.fn->held_()[11]);  Value t_8814 = c[0]; Value a2_8815 = c[1]; Value b_8816 = c[2]; Value size2_8817 = c[3]; Value t1702 = c[4]; if (t1702.undef()) t1702 = listed({Value(240.0), Value(234.0), Value(214.0)}); Value q2_8818 = t1702; Value t1703 = c[5]; if (t1703.undef()) t1703 = TX(11); Value align_8819 = t1703; Value t1704 = c[6]; if (t1704.undef()) t1704 = Value(1.0); Value al_8820 = t1704; 
double px3_8821 = (num(size2_8817) * m3_8610);
if ((px3_8821 < 5.0)) {
return undefined;
}
(void)({ const Value t1705 = c2_8605; invoke(t1705, NM(35), SITE(1098), nullptr, uint32_t(0)); });
(void)({ const Value t1708 = ({ const Value t1706 = K_8602; ({ const Value t1707[] = {Value(px3_8821), Value(700.0)}; invoke(t1706, NM(317), SITE(1099), t1707, uint32_t(2)); }); }); set(c2_8605, NM(26), t1708, SITE(1100)); t1708; });
(void)({ const Value t1709 = align_8819; set(c2_8605, NM(31), t1709, SITE(1101)); t1709; });
(void)({ const Value t1712 = ({ const Value t1710[] = {({ const Value t1711[] = {q2_8818, get(L3_8608, NM(79), SITE(1102)), Value((0.25 * num(get(L3_8608, NM(230), SITE(1103)))))}; call(mixc17_8607, undefined, t1711, uint32_t(3)); }), al_8820}; call(css12_8606, undefined, t1710, uint32_t(2)); }); set(c2_8605, NM(27), t1712, SITE(1104)); t1712; });
(void)({ const Value t1713 = c2_8605; ({ const Value t1714[] = {t_8814, f141(a2_8815, x_8612, ox_8622, m3_8610, dir_8611), Value(f142(b_8816, y_8613, m3_8610))}; invoke(t1713, NM(33), SITE(1105), t1714, uint32_t(3)); }); });
(void)({ const Value t1715 = c2_8605; invoke(t1715, NM(40), SITE(1106), nullptr, uint32_t(0)); });
return undefined;
}
// foot8 15450
double f268(double q2_9711, Value a2_9705, Value y_9659, double W9_9663, Value m3_9657, double H6_9664, Value i_9651) { 
return ((({ Value t3674 = element(a2_9705, 1.0); (num(t3674) - (num(y_9659) - (f264((1.0 + (q2_9711 / W9_9663)), H6_9664, i_9651) * num(m3_9657)))); }) / num(m3_9657)) - 2.0);
}
// function 16518
Value w285(const Call& c) { Globals& G = *now_; (void)c;     Value v_9894 = c[0]; Value i_9895 = c[1]; 
return ({ const Value t4050[] = {v_9894, element(G.GLASS2_717, i_9895), Value(0.56)}; call(G.mix3_257, undefined, t4050, uint32_t(3)); });
}
// Yb 18244
double f296(Value b_9941, Value y_9913, Value m3_9914) { 
return (num(y_9913) - (num(b_9941) * num(m3_9914)));
}
Value w296(const Call& c) { (void)c; const Value y_9913 = c.fn->held_()[0]; const Value m3_9914 = c.fn->held_()[1]; return Value(f296(c[0], y_9913, m3_9914)); }
// heartIn 18523
Value f312(Value K_10074, Value t_10075) { Globals& G = *now_; 
for (Walk t4459(({ const Value t4460[] = {get(K_10074, NM(157), SITE(2839)), t_10075}; call(G.heartsOf_779, undefined, t4460, uint32_t(2)); })); t4459.next();) { Value q2_10076 = t4459.now();
{
double m3_10077 = ({ Value t4462 = get(K_10074, NM(208), SITE(2840)); (num(t4462) / num(({ Value t4461 = get(q2_10076, NM(146), SITE(2841)); add(t4461, get(K_10074, NM(319), SITE(2842))); }))); }); Value x_10078 = ({ const Value t4463 = K_10074; ({ const Value t4464[] = {get(q2_10076, NM(78), SITE(2843)), get(q2_10076, NM(146), SITE(2844))}; invoke(t4463, NM(328), SITE(2845), t4464, uint32_t(2)); }); }); double w_10079 = ((num(get(({ Value t4465 = G.CHURCH_583; element(t4465, get(q2_10076, NM(57), SITE(2846))); }), NM(4), SITE(2847))) / 2.0) * m3_10077);
if ((({ double t4466 = (num(x_10078) - w_10079); less(Value(t4466), add(get(K_10074, NM(332), SITE(2848)), Value(40.0)), 0); }) && ({ Value t4467 = add(x_10078, Value(w_10079)); less(t4467, Value(((num(get(get(K_10074, NM(84), SITE(2849)), NM(7), SITE(2850))) - 40.0) - (24.0 * m3_10077))), 1); }))) {
(void)f313(K_10074, q2_10076, made(SHAPE(42), {x_10078, add(({ const Value t4468 = K_10074; ({ const Value t4469[] = {({ const Value t4470 = get(K_10074, NM(79), SITE(2851)); ({ const Value t4471[] = {Value((num(get(q2_10076, NM(78), SITE(2852))) - 10.0)), get(q2_10076, NM(146), SITE(2853))}; invoke(t4470, NM(54), SITE(2854), t4471, uint32_t(2)); }); }), get(q2_10076, NM(146), SITE(2855))}; invoke(t4468, NM(329), SITE(2856), t4469, uint32_t(2)); }); }), Value(1.0)), Value(m3_10077)}));
}
}
}
return undefined;
}
// function 20377
Value w321(const Call& c) { (void)c;   const Value s2_10132 = c.fn->held_()[0];  Value a2_10135 = c[0]; Value b_10136 = c[1]; 
return Value(({ double t4567 = std::fabs((num(get(a2_10135, NM(78), SITE(2917))) - num(s2_10132))); (t4567 - std::fabs((num(get(b_10136, NM(78), SITE(2918))) - num(s2_10132)))); }));
}
// function 20726
Value w368(const Call& c) { (void)c;   const Value high4_10240 = c.fn->held_()[0]; const Value e_10460 = c.fn->held_()[1]; const Value humps_10238 = c.fn->held_()[2]; const double m3_10229 = num(c.fn->held_()[3]); const Value X_10227 = c.fn->held_()[4]; const Value E2_10235 = c.fn->held_()[5]; const Value H6_10233 = c.fn->held_()[6]; const Value G17_10234 = c.fn->held_()[7];  Value u_10462 = c[0]; 
return Value(std::fabs(num(element(f338(add(e_10460, u_10462), humps_10238, m3_10229, X_10227, E2_10235, H6_10233, G17_10234), 1.0))));
}
// function 20771
Value w373(const Call& c) { Globals& G = *now_; (void)c;   const Value r_10211 = c.fn->held_()[0]; const Value R5_10210 = c.fn->held_()[1];  Value q2_10478 = c[0]; Value i_10479 = c[1]; 
if (truthy(({ const Value t5249 = i_10479; !truthy(t5249) ? t5249 : ({ const Value t5247 = r_10211; ({ const Value t5248[] = {Value((num(get(R5_10210, NM(500), SITE(3326))) * 0.5))}; invoke(t5247, NM(462), SITE(3327), t5248, uint32_t(1)); }); }); }))) {
(void)({ const Value t5250 = global(NM(51), SITE(3328)); ({ const Value t5251[] = {q2_10478, G.GRAVEL_827}; invoke(t5250, NM(459), SITE(3329), t5251, uint32_t(2)); }); });
}
return undefined;
}
// function 20807
Value w382(const Call& c) { (void)c;     Value a2_10503 = c[0]; Value b_10504 = c[1]; 
return Value(({ Value t5267 = get(a2_10503, NM(7), SITE(3341)); (num(t5267) - num(get(b_10504, NM(7), SITE(3342)))); }));
}
// lone3 20810
Value f383(Value out10_10505, Value put7_10506, Box* seed2_10140) { 
const Value t5268 = listOf(get(get(out10_10505, NM(129), SITE(3343)), NM(508), SITE(3344))); Value what_10507 = element(t5268, 0.0); Value z0_10508 = element(t5268, 1.0); Value z1_10509 = element(t5268, 2.0); Value gap3_10510 = element(t5268, 3.0); Value by3_10511 = element(t5268, 4.0); Value was_10513 = Value(array());
(void)({ const Value t5271 = ({ const Value t5269 = get(out10_10505, NM(472), SITE(3345)); ({ const Value t5270[] = {Value(function(w389, "", 1, {}, 2))}; invoke(t5269, NM(53), SITE(3346), t5270, uint32_t(1)); }); }); ({ const Value t5272[] = {Value(function(w390, "", 2, {by3_10511, z0_10508, z1_10509, Value(reinterpret_cast<uint64_t>(seed2_10140), 0), out10_10505, was_10513, what_10507, put7_10506}, 2))}; invoke(t5271, NM(21), SITE(3347), t5272, uint32_t(1)); }); });
{ double i_10530 = 0.0;
for (; ({ double t5274 = ((i_10530 + 1.0) * num(gap3_10510)); less(Value(t5274), get(out10_10505, NM(198), SITE(3348)), 0); }); (i_10530 = (i_10530 + 1.0))) {
{
double x_10531 = (({ double t5275 = (i_10530 + 0.15); (t5275 + (0.7 * num(f384(5.0, Value(i_10530), seed2_10140, out10_10505)))); }) * num(gap3_10510));
if (truthy(f385(Value(x_10531), 130.0, out10_10505, was_10513, what_10507))) {
(void)({ Value t5277 = add(z0_10508, Value(({ double t5276 = (num(z1_10509) - num(z0_10508)); (t5276 * num(f384(6.0, Value(i_10530), seed2_10140, out10_10505))); }))); f388(Value(x_10531), t5277, 7.0, Value(i_10530), was_10513, put7_10506, what_10507, seed2_10140, out10_10505); });
}
}
} }
return undefined;
}
// box10 21465
Value f497(double a0_10999, double b0_11000, double z0_11001, double a1_11002, double b1_11003, double z1_11004, Value pic4_11005, double a2_11006, Value put7_10974, Value uv_10981) { if (missing(a2_11006)) a2_11006 = 0.0; 
double X_11007 = ((a0_10999 + a1_11002) / 2.0); double Z6_11008 = ((z0_11001 + z1_11004) / 2.0); double s2_11009 = std::sin(a2_11006); double c2_11010 = std::cos(a2_11006);
(void)({ Value t5949 = element(pic4_11005, 0.0); Value t5950 = listed({f498(a0_10999, b0_11000, z0_11001, X_11007, c2_11010, Z6_11008, s2_11009), f498(a1_11002, b0_11000, z0_11001, X_11007, c2_11010, Z6_11008, s2_11009), f498(a1_11002, b1_11003, z0_11001, X_11007, c2_11010, Z6_11008, s2_11009), f498(a0_10999, b1_11003, z0_11001, X_11007, c2_11010, Z6_11008, s2_11009)}); f496(t5949, t5950, f499(0.0, (-1.0), c2_11010, s2_11009), MISSING, MISSING, put7_10974, uv_10981); });
(void)({ Value t5951 = element(pic4_11005, 0.0); Value t5952 = listed({f498(a1_11002, b0_11000, z1_11004, X_11007, c2_11010, Z6_11008, s2_11009), f498(a0_10999, b0_11000, z1_11004, X_11007, c2_11010, Z6_11008, s2_11009), f498(a0_10999, b1_11003, z1_11004, X_11007, c2_11010, Z6_11008, s2_11009), f498(a1_11002, b1_11003, z1_11004, X_11007, c2_11010, Z6_11008, s2_11009)}); f496(t5951, t5952, f499(0.0, 1.0, c2_11010, s2_11009), MISSING, MISSING, put7_10974, uv_10981); });
(void)({ Value t5953 = element(pic4_11005, 1.0); Value t5954 = listed({f498(a1_11002, b0_11000, z0_11001, X_11007, c2_11010, Z6_11008, s2_11009), f498(a1_11002, b0_11000, z1_11004, X_11007, c2_11010, Z6_11008, s2_11009), f498(a1_11002, b1_11003, z1_11004, X_11007, c2_11010, Z6_11008, s2_11009), f498(a1_11002, b1_11003, z0_11001, X_11007, c2_11010, Z6_11008, s2_11009)}); f496(t5953, t5954, f499(1.0, 0.0, c2_11010, s2_11009), MISSING, MISSING, put7_10974, uv_10981); });
(void)({ Value t5955 = element(pic4_11005, 1.0); Value t5956 = listed({f498(a0_10999, b0_11000, z1_11004, X_11007, c2_11010, Z6_11008, s2_11009), f498(a0_10999, b0_11000, z0_11001, X_11007, c2_11010, Z6_11008, s2_11009), f498(a0_10999, b1_11003, z0_11001, X_11007, c2_11010, Z6_11008, s2_11009), f498(a0_10999, b1_11003, z1_11004, X_11007, c2_11010, Z6_11008, s2_11009)}); f496(t5955, t5956, f499((-1.0), 0.0, c2_11010, s2_11009), MISSING, MISSING, put7_10974, uv_10981); });
(void)({ Value t5957 = element(pic4_11005, 2.0); Value t5958 = listed({f498(a0_10999, b1_11003, z0_11001, X_11007, c2_11010, Z6_11008, s2_11009), f498(a1_11002, b1_11003, z0_11001, X_11007, c2_11010, Z6_11008, s2_11009), f498(a1_11002, b1_11003, z1_11004, X_11007, c2_11010, Z6_11008, s2_11009), f498(a0_10999, b1_11003, z1_11004, X_11007, c2_11010, Z6_11008, s2_11009)}); f496(t5957, t5958, listed({Value(0.0), Value(1.0), Value(0.0)}), MISSING, MISSING, put7_10974, uv_10981); });
return undefined;
}
// function 21737
Value w517(const Call& c) { (void)c;   const Value f3_11146 = c.fn->held_()[0]; const Value x_11147 = c.fn->held_()[1]; const Value y_11148 = c.fn->held_()[2];  Value q2_11150 = c[0]; 
return Value(((((({ Value t6139 = get(q2_11150, NM(87), SITE(3955)); (num(t6139) * num(get(f3_11146, NM(87), SITE(3956)))); }) > 0.0) && ({ Value t6140 = get(q2_11150, NM(575), SITE(3957)); equal(t6140, get(f3_11146, NM(575), SITE(3958))); })) && (std::fabs((num(element(({ Value t6141 = get(q2_11150, NM(198), SITE(3959)); element(t6141, (num(lengthOf(get(q2_11150, NM(198), SITE(3960)), SITE(3961))) - 1.0)); }), 0.0)) - num(x_11147))) < 26.0)) && (std::fabs((num(element(({ Value t6142 = get(q2_11150, NM(198), SITE(3962)); element(t6142, (num(lengthOf(get(q2_11150, NM(198), SITE(3963)), SITE(3964))) - 1.0)); }), 1.0)) - num(y_11148))) < 5.0)));
}
// hatOf 26483
Value f638(Value P16_12061, Value tone3_12062, Value d_12051) { Globals& G = *now_; 
return (truthy(P16_12061) ? ({ const Value t8079[] = {({ const Value t8080 = get(d_12051, NM(113), SITE(5206)); truthy(t8080) ? t8080 : G.HELM_983; })}; call(tone3_12062, undefined, t8079, uint32_t(1)); }) : ({ const Value t8081 = get(d_12051, NM(113), SITE(5207)); truthy(t8081) ? t8081 : TX(428); }));
}
// straw3 33852
Value f799(Value a2_13388, Value b_13389, Value S37_13367, Value tint4_13362, Value c2_13359, Value w_13360, Value line9_13363) { Globals& G = *now_; 
Value p_13390 = listed({add(element(S37_13367, 0.0), Value(0.13)), add(element(S37_13367, 1.0), Value(0.1))}); Value d_13391 = ({ const Value t11746[] = {Value((num(element(p_13390, 0.0)) - num(a2_13388))), Value((num(element(p_13390, 1.0)) - num(b_13389)))}; call(G.hypot2_1217, undefined, t11746, uint32_t(2)); });
if (less(d_13391, Value(0.36), 1)) {
{
(void)({ Value t11748 = listed({listed({a2_13388, b_13389}), listed({add(a2_13388, Value(0.02)), add(b_13389, Value(0.1))})}); f797(t11748, 0.014, ({ const Value t11747[] = {TX(689)}; call(tint4_13362, undefined, t11747, uint32_t(1)); }), line9_13363, c2_13359, w_13360); });
return undefined;
}
}
(void)({ const Value t11750 = ({ const Value t11749[] = {TX(689)}; call(tint4_13362, undefined, t11749, uint32_t(1)); }); set(c2_13359, NM(185), t11750, SITE(8042)); t11750; });
(void)({ const Value t11752 = ({ const Value t11751[] = {Value(0.014), Value((0.9 * num(w_13360)))}; call(G.max2_1214, undefined, t11751, uint32_t(2)); }); set(c2_13359, NM(189), t11752, SITE(8043)); t11752; });
(void)({ const Value t11753 = c2_13359; invoke(t11753, NM(186), SITE(8044), nullptr, uint32_t(0)); });
(void)({ const Value t11754 = c2_13359; ({ const Value t11755[] = {a2_13388, b_13389}; invoke(t11754, NM(193), SITE(8045), t11755, uint32_t(2)); }); });
(void)({ const Value t11756 = c2_13359; ({ const Value t11757[] = {add(a2_13388, Value(0.01)), add(b_13389, Value(0.09)), element(p_13390, 0.0), element(p_13390, 1.0)}; invoke(t11756, NM(248), SITE(8046), t11757, uint32_t(4)); }); });
(void)({ const Value t11758 = c2_13359; invoke(t11758, NM(190), SITE(8047), nullptr, uint32_t(0)); });
return undefined;
}
// beer 33917
Value w808(const Call& c) { (void)c;   const Value x_13370 = c.fn->held_()[0]; const Value y_13371 = c.fn->held_()[1]; const Value tint4_13362 = c.fn->held_()[2]; const Value area5_13365 = c.fn->held_()[3];   
(void)({ double t11819 = (num(x_13370) - 0.035); double t11820 = (num(y_13371) - 0.04); f796(Value(t11819), Value(t11820), 0.08, 0.13, ({ const Value t11818[] = {TX(697)}; call(tint4_13362, undefined, t11818, uint32_t(1)); }), undefined, area5_13365); });
(void)({ double t11822 = (num(x_13370) - 0.035); Value t11823 = add(y_13371, Value(0.09)); f796(Value(t11822), t11823, 0.08, 0.035, ({ const Value t11821[] = {TX(698)}; call(tint4_13362, undefined, t11821, uint32_t(1)); }), Value(false), area5_13365); });
return undefined;
}
// horn3 34662
Value f902(bool far7_13606, Value q2_13457, bool young2_13462, Value o_13456, bool near13_13467, double m3_13460, Box* c2_13451, bool close3_13468, Value face5_13525, Value id_13463) { Globals& G = *now_; 
if ((!truthy(get(q2_13457, NM(942), SITE(8410))) || (young2_13462 && !equal(get(q2_13457, NM(942), SITE(8411)), TX(798))))) {
return undefined;
}
Value col_13607 = ({ const Value t12761 = get(o_13456, NM(942), SITE(8412)); truthy(t12761) ? t12761 : TX(820); }); Value H6_13608 = ({ const Value t12762[] = {col_13607, TX(818), Value(((truthy(get(q2_13457, NM(916), SITE(8417))) ? 0.5 : (truthy(get(o_13456, NM(942), SITE(8416))) ? 0.0 : (equal(get(q2_13457, NM(942), SITE(8415)), TX(821)) ? 0.62 : (truthy(({ const Value t12763 = get(q2_13457, NM(171), SITE(8413)); !truthy(t12763) ? t12763 : get(q2_13457, NM(943), SITE(8414)); })) ? 0.5 : 0.0)))) + (far7_13606 ? 0.3 : 0.0)))}; call(G.blend3_1247, undefined, t12762, uint32_t(3)); }); Value rings4_13610 = Value(array()); double e_13611 = (far7_13606 ? 0.035 : 0.0);
Value F7_13612 = face5_13525; double sg_13613 = (far7_13606 ? (-1.0) : 1.0);
(void)({ const Value t12764 = c2_13451->v; invoke(t12764, NM(186), SITE(8418), nullptr, uint32_t(0)); });
if (equal(get(q2_13457, NM(942), SITE(8419)), TX(822))) {
{
if (less(({ const Value t12765[] = {id_13463, Value(47.0)}; call(G.hash_260, undefined, t12765, uint32_t(2)); }), Value(0.18), 0)) {
return undefined;
}
double l_13628 = (0.7 + (0.6 * num(({ const Value t12766[] = {id_13463, Value(48.0)}; call(G.hash_260, undefined, t12766, uint32_t(2)); }))));
if (truthy(F7_13612)) { (void)f903(listed({listed({Value((sg_13613 * 0.035)), Value(0.1)}), listed({Value((sg_13613 * 0.06)), Value((0.1 + (0.14 * l_13628)))}), listed({Value((sg_13613 * 0.15)), Value((0.1 + (0.2 * l_13628)))})}), 0.034, MISSING, near13_13467, m3_13460, c2_13451, close3_13468, q2_13457, rings4_13610);
 } else { (void)f903(listed({listed({Value((0.035 + e_13611)), Value(0.095)}), listed({Value((0.02 + e_13611)), Value((0.1 + (0.17 * l_13628)))}), listed({Value((((-0.13) * l_13628) + e_13611)), Value((0.1 + (0.2 * l_13628)))})}), 0.038, MISSING, near13_13467, m3_13460, c2_13451, close3_13468, q2_13457, rings4_13610);
 }
}
}
if (equal(get(q2_13457, NM(942), SITE(8420)), TX(798))) {
{
if (young2_13462) {
return undefined;
}
if (truthy(F7_13612)) { (void)f903(listed({listed({Value((sg_13613 * 0.085)), Value(0.09)}), listed({Value((sg_13613 * 0.19)), Value(0.1)}), listed({Value((sg_13613 * 0.2)), Value(0.22)})}), 0.036, MISSING, near13_13467, m3_13460, c2_13451, close3_13468, q2_13457, rings4_13610);
 } else { (void)f903(listed({listed({Value(((-0.01) + e_13611)), Value(0.1)}), listed({Value((0.05 + e_13611)), Value(0.19)}), listed({Value((0.12 + e_13611)), Value(0.2)})}), 0.038, MISSING, near13_13467, m3_13460, c2_13451, close3_13468, q2_13457, rings4_13610);
 }
}
}
if (equal(get(q2_13457, NM(942), SITE(8421)), TX(823))) {
(void)f903(listed({listed({Value((0.0 + e_13611)), Value(0.065)}), listed({Value(((-0.085) + e_13611)), Value(0.035)}), listed({Value(((-0.175) + e_13611)), Value((0.125 + e_13611))})}), 0.05, 0.014, near13_13467, m3_13460, c2_13451, close3_13468, q2_13457, rings4_13610);
}
if (equal(get(q2_13457, NM(942), SITE(8422)), TX(821))) {
if (truthy(F7_13612)) { (void)f903(listed({listed({Value((sg_13613 * 0.08)), Value(0.09)}), listed({Value((sg_13613 * 0.42)), Value(0.08)}), listed({Value((sg_13613 * 0.34)), Value(0.34)})}), 0.055, 0.014, near13_13467, m3_13460, c2_13451, close3_13468, q2_13457, rings4_13610);
 } else { (void)f903(listed({listed({Value((0.0 + e_13611)), Value(0.07)}), listed({Value(((-0.34) + e_13611)), Value(0.02)}), listed({Value(((-0.52) + e_13611)), Value(0.2)})}), 0.07, 0.016, near13_13467, m3_13460, c2_13451, close3_13468, q2_13457, rings4_13610);
 }
}
if (equal(get(q2_13457, NM(942), SITE(8423)), TX(824))) {
if (truthy(F7_13612)) { (void)f903(listed({listed({Value((sg_13613 * 0.07)), Value(0.1)}), listed({Value((sg_13613 * 0.2)), Value(0.2)}), listed({Value((sg_13613 * 0.1)), Value(0.36)})}), 0.038, MISSING, near13_13467, m3_13460, c2_13451, close3_13468, q2_13457, rings4_13610);
 } else { (void)f903(listed({listed({Value(((-0.01) + e_13611)), Value(0.1)}), listed({Value(((-0.02) + e_13611)), Value(0.25)}), listed({Value((0.06 + e_13611)), Value(0.34)})}), 0.04, MISSING, near13_13467, m3_13460, c2_13451, close3_13468, q2_13457, rings4_13610);
 }
}
if (equal(get(q2_13457, NM(942), SITE(8424)), TX(94))) {
if (truthy(F7_13612)) { (void)f903(listed({listed({Value((sg_13613 * 0.09)), Value(0.09)}), listed({Value((sg_13613 * 0.5)), Value(0.04)}), listed({Value((sg_13613 * 0.62)), Value(0.22)})}), 0.05, MISSING, near13_13467, m3_13460, c2_13451, close3_13468, q2_13457, rings4_13610);
 } else { if (far7_13606) { (void)f903(listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.12), Value(0.3)}), listed({Value(0.26), Value(0.42)})}), 0.042, MISSING, near13_13467, m3_13460, c2_13451, close3_13468, q2_13457, rings4_13610);
 } else { (void)f903(listed({listed({Value(0.0), Value(0.09)}), listed({Value((-0.1)), Value(0.1)}), listed({Value((-0.2)), Value(0.02)}), listed({Value((-0.12)), Value(0.2)})}), 0.052, 0.02, near13_13467, m3_13460, c2_13451, close3_13468, q2_13457, rings4_13610);
 }
 }
}
if (equal(get(q2_13457, NM(942), SITE(8425)), TX(825))) {
if (truthy(F7_13612)) { (void)f903(listed({listed({Value((sg_13613 * 0.025)), Value(0.09)}), listed({Value((sg_13613 * 0.03)), Value(0.2)}), listed({Value((sg_13613 * 0.035)), Value(0.26)})}), 0.02, MISSING, near13_13467, m3_13460, c2_13451, close3_13468, q2_13457, rings4_13610);
 } else { (void)f903(listed({listed({Value((0.03 + e_13611)), Value(0.085)}), listed({Value((0.09 + e_13611)), Value(0.24)}), listed({Value((0.06 + e_13611)), Value(0.34)}), listed({Value((0.0 + e_13611)), Value(0.25)})}), 0.022, 0.01, near13_13467, m3_13460, c2_13451, close3_13468, q2_13457, rings4_13610);
 }
}
if (equal(get(q2_13457, NM(942), SITE(8426)), TX(826))) {
if (truthy(F7_13612)) { (void)f903(listed({listed({Value((sg_13613 * 0.035)), Value(0.1)}), listed({Value((sg_13613 * 0.1)), Value(0.34)}), listed({Value((sg_13613 * 0.2)), Value(0.52)})}), 0.06, MISSING, near13_13467, m3_13460, c2_13451, close3_13468, q2_13457, rings4_13610);
 } else { (void)f903(listed({listed({Value((0.05 + e_13611)), Value(0.1)}), listed({Value((0.02 + e_13611)), Value(0.5)}), listed({Value(((-0.34) + e_13611)), Value(0.62)}), listed({Value(((-0.42) + e_13611)), Value(0.34)})}), 0.07, 0.02, near13_13467, m3_13460, c2_13451, close3_13468, q2_13457, rings4_13610);
 }
}
if (equal(get(q2_13457, NM(942), SITE(8427)), TX(827))) {
if (truthy(F7_13612)) { (void)f903(listed({listed({Value((sg_13613 * 0.04)), Value(0.1)}), listed({Value((sg_13613 * 0.22)), Value(0.2)}), listed({Value((sg_13613 * 0.26)), Value((-0.08))}), listed({Value((sg_13613 * 0.15)), Value((-0.06))})}), 0.075, 0.02, near13_13467, m3_13460, c2_13451, close3_13468, q2_13457, rings4_13610);
 } else { (void)f903(listed({listed({Value((0.04 + e_13611)), Value(0.1)}), listed({Value(((-0.16) + e_13611)), Value(0.3)}), listed({Value(((-0.26) + e_13611)), Value((-0.12))}), listed({Value((0.08 + e_13611)), Value((-0.08))})}), 0.085, 0.02, near13_13467, m3_13460, c2_13451, close3_13468, q2_13457, rings4_13610);
 }
}
if (equal(get(q2_13457, NM(942), SITE(8428)), TX(828))) {
if (truthy(F7_13612)) { (void)f903(listed({listed({Value((sg_13613 * 0.035)), Value(0.09)}), listed({Value((sg_13613 * 0.06)), Value(0.22)}), listed({Value((sg_13613 * 0.03)), Value(0.3)})}), 0.026, MISSING, near13_13467, m3_13460, c2_13451, close3_13468, q2_13457, rings4_13610);
 } else { (void)f903(listed({listed({Value((0.05 + e_13611)), Value(0.09)}), listed({Value((0.07 + e_13611)), Value(0.2)}), listed({Value((0.02 + e_13611)), Value(0.3)})}), 0.03, MISSING, near13_13467, m3_13460, c2_13451, close3_13468, q2_13457, rings4_13610);
(void)f903(listed({listed({Value((0.06 + e_13611)), Value(0.17)}), listed({Value((0.1 + e_13611)), Value(0.19)}), listed({Value((0.12 + e_13611)), Value(0.22)})}), 0.02, MISSING, near13_13467, m3_13460, c2_13451, close3_13468, q2_13457, rings4_13610);
 }
}
if (equal(get(q2_13457, NM(942), SITE(8429)), TX(829))) {
{
Value A3_13629 = (truthy(F7_13612) ? listed({listed({Value((sg_13613 * 0.03)), Value(0.09)}), listed({Value((sg_13613 * 0.22)), Value(0.26)}), listed({Value((sg_13613 * 0.16)), Value(0.6)})}) : listed({listed({Value((0.01 + e_13611)), Value(0.09)}), listed({Value(((-0.2) + e_13611)), Value(0.34)}), listed({Value(((-0.04) + e_13611)), Value(0.66)})}));
(void)f903(A3_13629, 0.03, 0.014, near13_13467, m3_13460, c2_13451, close3_13468, q2_13457, rings4_13610);
for (Walk t12767(listed({listed({Value(0.12), Value(0.16), Value(0.07)}), listed({Value(0.3), Value(0.16), Value(0.1)}), listed({Value(0.55), Value(0.15), Value(0.14)}), listed({Value(0.78), Value(0.1), Value(0.14)})})); t12767.next();) { const Value t12768 = listOf(t12767.now()); Value t_13630 = element(t12768, 0.0); Value dx_13631 = element(t12768, 1.0); Value dy_13632 = element(t12768, 2.0);
{
double u_13633 = (1.0 - num(t_13630)); double X_13634 = ({ double t12772 = ({ double t12770 = ((u_13633 * u_13633) * num(element(element(A3_13629, 0.0), 0.0))); (t12770 + ({ double t12769 = ((2.0 * u_13633) * num(t_13630)); (t12769 * num(element(element(A3_13629, 1.0), 0.0))); })); }); (t12772 + ({ double t12771 = (num(t_13630) * num(t_13630)); (t12771 * num(element(element(A3_13629, 2.0), 0.0))); })); }); double Y_13635 = ({ double t12776 = ({ double t12774 = ((u_13633 * u_13633) * num(element(element(A3_13629, 0.0), 1.0))); (t12774 + ({ double t12773 = ((2.0 * u_13633) * num(t_13630)); (t12773 * num(element(element(A3_13629, 1.0), 1.0))); })); }); (t12776 + ({ double t12775 = (num(t_13630) * num(t_13630)); (t12775 * num(element(element(A3_13629, 2.0), 1.0))); })); }); double d_13636 = (truthy(F7_13612) ? ((-sg_13613) * 0.6) : 1.0);
(void)f903(listed({listed({Value(X_13634), Value(Y_13635)}), listed({Value((X_13634 + ((num(dx_13631) * d_13636) * 0.7))), Value((Y_13635 + (num(dy_13632) * 0.2)))}), listed({Value((X_13634 + (num(dx_13631) * d_13636))), add(Value(Y_13635), dy_13632)})}), 0.02, 0.009, near13_13467, m3_13460, c2_13451, close3_13468, q2_13457, rings4_13610);
}
}
}
}
(void)({ const Value t12777 = H6_13608; set(c2_13451->v, NM(27), t12777, SITE(8430)); t12777; });
(void)({ const Value t12778 = c2_13451->v; invoke(t12778, NM(188), SITE(8431), nullptr, uint32_t(0)); });
if (truthy(lengthOf(rings4_13610, SITE(8432)))) {
{
(void)({ const Value t12779 = c2_13451->v; invoke(t12779, NM(186), SITE(8433), nullptr, uint32_t(0)); });
for (Walk t12780(rings4_13610); t12780.next();) { Value v_13637 = t12780.now();
{
(void)({ const Value t12781 = c2_13451->v; ({ const Value t12782[] = {element(v_13637, 0.0), element(v_13637, 1.0)}; invoke(t12781, NM(193), SITE(8434), t12782, uint32_t(2)); }); });
(void)({ const Value t12783 = c2_13451->v; ({ const Value t12784[] = {element(v_13637, 2.0), element(v_13637, 3.0)}; invoke(t12783, NM(192), SITE(8435), t12784, uint32_t(2)); }); });
}
}
(void)({ Value t12787 = c2_13451->v; ({ const Value t12786 = ({ const Value t12785[] = {col_13607, TX(830), Value(0.45)}; call(G.blend3_1247, undefined, t12785, uint32_t(3)); }); set(t12787, NM(185), t12786, SITE(8436)); t12786; }); });
(void)({ const double t12788 = 0.008; set(c2_13451->v, NM(189), Value(t12788), SITE(8437)); t12788; });
(void)({ const Value t12789 = c2_13451->v; invoke(t12789, NM(190), SITE(8438), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 37872
Value w1007(const Call& c) { (void)c;   const Value k_14530 = c.fn->held_()[0];  Value u_14531 = c[0]; 
return Value(equal(get(u_14531, NM(87), SITE(10534)), k_14530));
}
// function 39847
Value w1134(const Call& c) { Globals& G = *now_; (void)c;   const Value r_15142 = c.fn->held_()[0]; const Value look7_15140 = c.fn->held_()[1]; const Value kinds4_15147 = c.fn->held_()[2]; const Value K_15128 = c.fn->held_()[3]; const Value i_15129 = c.fn->held_()[4]; const Value box10_15138 = c.fn->held_()[5]; const Value out10_15139 = c.fn->held_()[6]; const Value c2_15130 = c.fn->held_()[7]; const Value ink2_15137 = c.fn->held_()[8];  Value x_15200 = c[0]; Value q2_15201 = c[1]; 
if (({ Value t17689 = f1110(add(Value(50.0), q2_15201), i_15129); less(t17689, ({ const Value t17688 = get(look7_15140, NM(1044), SITE(11554)); truthy(t17688) ? t17688 : Value(0.16); }), 0); })) {
return undefined;
}
const Value t17691 = listOf(element(kinds4_15147, double(i32(({ Value t17690 = f1110(add(Value(60.0), q2_15201), i_15129); (num(t17690) * num(lengthOf(kinds4_15147, SITE(11555)))); })) | i32(0.0)))); Value name_15202 = element(t17691, 0.0); Value lo_15203 = element(t17691, 1.0); Value hi_15204 = element(t17691, 2.0); Value h4_15205 = ({ const Value t17692[] = {({ const Value t17693[] = {lo_15203, hi_15204, f1110(add(Value(70.0), q2_15201), i_15129)}; call(G.mix3_257, undefined, t17693, uint32_t(3)); }), Value(4.0), Value(9.5)}; call(G.clamp4_256, undefined, t17692, uint32_t(3)); }); Value X_15206 = add(x_15200, Value((1.6 * (num(f1110(add(Value(80.0), q2_15201), i_15129)) - 0.5)))); double z_15207 = (27.2 - (1.2 * num(f1110(add(Value(90.0), q2_15201), i_15129))));
double e_15208 = (num(h4_15205) * num(({ const Value t17694[] = {get(K_15128, NM(309), SITE(11556)), name_15202}; call(G.reach3_1483, undefined, t17694, uint32_t(2)); })));
(void)({ Value t17695 = add(TX(589), q2_15201); double t17696 = (num(X_15206) - e_15208); Value t17697 = add(X_15206, Value(e_15208)); double t17698 = (num(h4_15205) * 1.25); f1113(t17695, Value(z_15207), t17696, t17697, t17698, Value(function(w1135, "", 2, {name_15202, X_15206, h4_15205, q2_15201, i_15129}, 2)), MISSING, box10_15138, out10_15139, c2_15130, K_15128, i_15129, ink2_15137); });
return undefined;
}
// function 40525
Value w1200(const Call& c) { (void)c;     Value a2_15456 = c[0]; 
return ({ const Value t18772 = a2_15456; ({ const Value t18773[] = {TX(1072), Value(3.3)}; invoke(t18772, NM(1069), SITE(12149), t18773, uint32_t(2)); }); });
}
// function 40948
static Sleeper g1270(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15597 = c[0]; 
Value a2_15598 = ({ const Value t19640 = S37_15597; ({ const Value t19641[] = {TX(1013), TX(13)}; invoke(t19640, NM(1067), SITE(12760), t19641, uint32_t(2)); }); }); Value T5_15599 = ({ const Value t19642 = S37_15597; ({ const Value t19643[] = {listed({TX(1377)}), listed({TX(1378)}), listed({TX(1379)})}; invoke(t19642, NM(1066), SITE(12761), t19643, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19644 = a2_15598; ({ const Value t19645[] = {get(S37_15597, NM(7), SITE(12762)), get(S37_15597, NM(146), SITE(12763))}; invoke(t19644, NM(1065), SITE(12764), t19645, uint32_t(2)); }); })});
Value c2_15600 = ({ const Value t19646 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t19647[] = {Value(function(w1271, "", 1, {S37_15597}, 2))}; invoke(t19646, NM(16), SITE(12765), t19647, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19648 = a2_15598; ({ const Value t19649[] = {TX(230), Value(3.0), made(SHAPE(231), {Value(1.0)})}; invoke(t19648, NM(1069), SITE(12766), t19649, uint32_t(3)); }); })});
(void)({ const Value t19650 = S37_15597; ({ const Value t19651[] = {TX(1380), Value((-14.0)), element(c2_15600, 1.0)}; invoke(t19650, NM(1051), SITE(12767), t19651, uint32_t(3)); }); });
Value l_15601 = ({ const Value t19652 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t19653[] = {Value(function(w1272, "", 1, {S37_15597, T5_15599}, 2))}; invoke(t19652, NM(16), SITE(12768), t19653, uint32_t(1)); }); });
(void)({ const double t19654 = 1.0; set(element(c2_15600, 2.0), NM(1089), Value(t19654), SITE(12769)); t19654; });
(void)({ const double t19655 = 0.0; set(element(c2_15600, 2.0), NM(668), Value(t19655), SITE(12770)); t19655; });
(void)({ const Value t19656 = element(c2_15600, 2.0); const Value t19658 = get(t19656, NM(7), SITE(12771)); const Value t19659 = add(t19658, Value(0.9)); set(t19656, NM(7), t19659, SITE(12772)); t19659; });
(void)(co_await Each{({ const Value t19660 = S37_15597; ({ Arr* t19661 = array(2); t19661->push(({ const Value t19662 = a2_15598; ({ const Value t19663[] = {TX(1276), Value(1.4)}; invoke(t19662, NM(1069), SITE(12773), t19663, uint32_t(2)); }); })); spread(t19661, ({ const Value t19664 = l_15601; ({ const Value t19665[] = {Value(function(w1273, "", 2, {S37_15597}, 2))}; invoke(t19664, NM(16), SITE(12774), t19665, uint32_t(1)); }); })); const Value t19661r = invoke(t19660, NM(305), SITE(12775), t19661->a, uint32_t(t19661->n)); keep(t19661); t19661r; }); })});
for (Walk t19666(l_15601); t19666.next();) { Value h4_15606 = t19666.now();
{
(void)(co_await Each{({ const Value t19667 = a2_15598; ({ const Value t19668[] = {Value((num(get(h4_15606, NM(7), SITE(12776))) - 0.4)), get(S37_15597, NM(146), SITE(12777)), made(SHAPE(240), {Value(true)})}; invoke(t19667, NM(1065), SITE(12778), t19668, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19669 = a2_15598; ({ const Value t19670[] = {TX(230), Value(0.8)}; invoke(t19669, NM(1069), SITE(12779), t19670, uint32_t(2)); }); })});
if (truthy(({ const Value t19671 = S37_15597; ({ const Value t19672[] = {Value(0.6)}; invoke(t19671, NM(259), SITE(12780), t19672, uint32_t(1)); }); }))) {
{
(void)({ const Value t19673 = S37_15597; ({ const Value t19674[] = {TX(1380), Value((-16.0)), h4_15606}; invoke(t19673, NM(1051), SITE(12781), t19674, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19675 = h4_15606; ({ const Value t19676[] = {({ Value t19679 = get(h4_15606, NM(7), SITE(12782)); add(t19679, ({ const Value t19677 = S37_15597; ({ const Value t19678[] = {Value((-2.0)), Value(2.0)}; invoke(t19677, NM(153), SITE(12783), t19678, uint32_t(2)); }); })); }), get(h4_15606, NM(146), SITE(12784)), made(SHAPE(229), {Value(3.0)})}; invoke(t19675, NM(1065), SITE(12785), t19676, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19680 = a2_15598; ({ const Value t19681[] = {get(h4_15606, NM(7), SITE(12786)), get(S37_15597, NM(146), SITE(12787)), made(SHAPE(240), {Value(true)})}; invoke(t19680, NM(1065), SITE(12788), t19681, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19682 = a2_15598; ({ const Value t19683[] = {TX(1381), Value(0.8)}; invoke(t19682, NM(1069), SITE(12789), t19683, uint32_t(2)); }); })});
}
}
(void)({ const bool t19684 = true; set(h4_15606, NM(1073), Value(t19684), SITE(12790)); t19684; });
}
}
(void)(co_await Each{({ const Value t19685 = a2_15598; ({ const Value t19686[] = {get(S37_15597, NM(7), SITE(12791)), get(S37_15597, NM(146), SITE(12792))}; invoke(t19685, NM(1065), SITE(12793), t19686, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19687 = a2_15598; ({ const Value t19688[] = {TX(1023), Value(3.0)}; invoke(t19687, NM(1069), SITE(12794), t19688, uint32_t(2)); }); })});
(void)({ const Value t19689 = c2_15600; ({ const Value t19690[] = {Value(function(w1274, "", 1, {}, 2))}; invoke(t19689, NM(21), SITE(12795), t19690, uint32_t(1)); }); });
(void)({ const Value t19691 = TX(1278); set(a2_15598, NM(58), t19691, SITE(12796)); t19691; });
(void)({ const Value t19693 = ({ const Value t19692 = TX(1279); set(a2_15598, NM(492), t19692, SITE(12797)); t19692; }); set(a2_15598, NM(151), t19693, SITE(12798)); t19693; });
(void)(co_await Each{({ const Value t19694 = a2_15598; ({ const Value t19695[] = {Value((-1.0)), made(SHAPE(236), {Value(true)})}; invoke(t19694, NM(585), SITE(12799), t19695, uint32_t(2)); }); })});
co_return undefined;
}
Value w1270(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1270(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41041
static Sleeper g1292(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_15639 = c.fn->held_()[0]; const Value s2_15630 = c.fn->held_()[1]; const Value S37_15629 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t19861 = c2_15639; ({ const Value t19862[] = {(less(s2_15630, Value(0.0), 1) ? add(element(get(S37_15629, NM(353), SITE(12913)), 1.0), Value(2.0)) : Value((num(element(get(S37_15629, NM(353), SITE(12914)), 0.0)) - 2.0))), get(c2_15639, NM(146), SITE(12915)), made(SHAPE(229), {Value((less(get(get(S37_15629, NM(581), SITE(12916)), NM(1091), SITE(12917)), Value(0.5), 1) ? 2.4 : 0.7))})}; invoke(t19861, NM(1065), SITE(12918), t19862, uint32_t(3)); }); })});
(void)({ const bool t19863 = true; set(c2_15639, NM(1073), Value(t19863), SITE(12919)); t19863; });
co_return undefined;
}
Value w1292(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1292(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41609
static Sleeper g1383(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15832 = c[0]; 
Value c2_15833 = TX(1471); Value a2_15834 = ({ const Value t21173 = S37_15832; ({ const Value t21174[] = {made(SHAPE(280), {c2_15833, c2_15833, c2_15833, c2_15833, Value(2.0), c2_15833, c2_15833, TX(1013)}), TX(13)}; invoke(t21173, NM(1067), SITE(13759), t21174, uint32_t(2)); }); }); Value h4_15835 = ({ const Value t21175 = S37_15832; ({ const Value t21176[] = {TX(277), add(get(S37_15832, NM(7), SITE(13760)), Value(0.8)), Value((num(get(S37_15832, NM(146), SITE(13761))) - 0.06))}; invoke(t21175, NM(688), SITE(13762), t21176, uint32_t(3)); }); }); Value b_15836 = ({ const Value t21177 = S37_15832; ({ const Value t21178[] = {TX(78), get(S37_15832, NM(7), SITE(13763)), add(get(S37_15832, NM(146), SITE(13764)), Value(0.02))}; invoke(t21177, NM(688), SITE(13765), t21178, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21179 = a2_15834; ({ const Value t21180[] = {get(S37_15832, NM(7), SITE(13766)), get(S37_15832, NM(146), SITE(13767))}; invoke(t21179, NM(1065), SITE(13768), t21180, uint32_t(2)); }); })});
(void)({ const double t21181 = 0.32; set(a2_15834, NM(668), Value(t21181), SITE(13769)); t21181; });
(void)({ const Value t21183 = ({ const Value t21182 = TX(1269); set(a2_15834, NM(151), t21182, SITE(13770)); t21182; }); set(a2_15834, NM(492), t21183, SITE(13771)); t21183; });
{ double i_15837 = 0.0;
for (; (i_15837 < 3.0); (i_15837 = (i_15837 + 1.0))) {
{
Value q2_15838 = ({ const Value t21185 = S37_15832; ({ const Value t21186[] = {TX(1025), ({ const Value t21187 = S37_15832; ({ const Value t21188[] = {TX(13), TX(9)}; invoke(t21187, NM(1066), SITE(13772), t21188, uint32_t(2)); }); })}; invoke(t21185, NM(1067), SITE(13773), t21186, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21189 = q2_15838; ({ const Value t21190[] = {add(get(S37_15832, NM(7), SITE(13774)), Value(1.3)), get(S37_15832, NM(146), SITE(13775))}; invoke(t21189, NM(1065), SITE(13776), t21190, uint32_t(2)); }); })});
(void)({ const double t21191 = (-1.0); set(q2_15838, NM(152), Value(t21191), SITE(13777)); t21191; });
(void)(co_await Each{({ const Value t21192 = q2_15838; ({ const Value t21193[] = {TX(1103), Value(3.0)}; invoke(t21192, NM(1069), SITE(13778), t21193, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21194 = q2_15838; ({ const Value t21195[] = {TX(230), Value(1.0)}; invoke(t21194, NM(1069), SITE(13779), t21195, uint32_t(2)); }); })});
(void)({ const Value t21196 = S37_15832; ({ const Value t21197[] = {TX(1300), Value((-22.0)), q2_15838}; invoke(t21196, NM(1051), SITE(13780), t21197, uint32_t(3)); }); });
(void)({ const Value t21199 = ({ const Value t21198 = TX(1258); set(a2_15834, NM(492), t21198, SITE(13781)); t21198; }); set(a2_15834, NM(151), t21199, SITE(13782)); t21199; });
if (truthy(({ const Value t21200 = S37_15832; ({ const Value t21201[] = {Value(0.5)}; invoke(t21200, NM(259), SITE(13783), t21201, uint32_t(1)); }); }))) {
{
(void)({ const Value t21202 = S37_15832; ({ const Value t21203[] = {TX(1335), Value((-16.0)), q2_15838}; invoke(t21202, NM(1051), SITE(13784), t21203, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21204 = q2_15838; ({ const Value t21205[] = {TX(1276), Value(1.6)}; invoke(t21204, NM(1069), SITE(13785), t21205, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21206 = q2_15838; ({ const Value t21207[] = {TX(1073), Value(1.8)}; invoke(t21206, NM(1069), SITE(13786), t21207, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t21208 = S37_15832; ({ const Value t21209[] = {Value(2.4)}; invoke(t21208, NM(1004), SITE(13787), t21209, uint32_t(1)); }); })});
}
(void)({ const Value t21213 = ({ const Value t21212 = ({ const Value t21210 = S37_15832; ({ const Value t21211[] = {TX(1269), TX(817), TX(1308)}; invoke(t21210, NM(1066), SITE(13788), t21211, uint32_t(3)); }); }); set(a2_15834, NM(492), t21212, SITE(13789)); t21212; }); set(a2_15834, NM(151), t21213, SITE(13790)); t21213; });
(void)({ const Value t21214 = S37_15832; ({ const Value t21215[] = {({ const Value t21216 = q2_15838; invoke(t21216, NM(585), SITE(13791), nullptr, uint32_t(0)); })}; invoke(t21214, NM(348), SITE(13792), t21215, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21217 = S37_15832; ({ const Value t21218[] = {({ const Value t21219 = S37_15832; ({ const Value t21220[] = {Value(2.0), Value(5.0)}; invoke(t21219, NM(153), SITE(13793), t21220, uint32_t(2)); }); })}; invoke(t21217, NM(1004), SITE(13794), t21218, uint32_t(1)); }); })});
}
} }
(void)({ const double t21221 = 0.0; set(a2_15834, NM(492), Value(t21221), SITE(13795)); t21221; });
(void)({ const double t21222 = 0.0; set(a2_15834, NM(668), Value(t21222), SITE(13796)); t21222; });
(void)({ const bool t21224 = ({ const bool t21223 = true; set(h4_15835, NM(1073), Value(t21223), SITE(13797)); t21223; }); set(b_15836, NM(1073), Value(t21224), SITE(13798)); t21224; });
(void)(co_await Each{({ const Value t21225 = a2_15834; ({ const Value t21226[] = {TX(1402), Value(3.0)}; invoke(t21225, NM(1069), SITE(13799), t21226, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21227 = a2_15834; ({ const Value t21228[] = {Value((-1.0))}; invoke(t21227, NM(585), SITE(13800), t21228, uint32_t(1)); }); })});
co_return undefined;
}
Value w1383(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1383(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41973
Value w1429(const Call& c) { (void)c;   const Value outside5_15922 = c.fn->held_()[0];   
return get(outside5_15922, NM(1007), SITE(14345));
}
// function 42652
Value w1497(const Call& c) { (void)c;   const Value S37_16091 = c.fn->held_()[0];  Value a2_16095 = c[0]; Value i_16096 = c[1]; 
return ({ const Value t23374 = a2_16095; ({ const Value t23375[] = {Value(({ double t23376 = (num(get(S37_16091, NM(7), SITE(15311))) - 1.2); (t23376 + (num(i_16096) * 1.2)); })), get(S37_16091, NM(146), SITE(15312)), made(SHAPE(229), {Value(0.8)})}; invoke(t23374, NM(1065), SITE(15313), t23375, uint32_t(3)); }); });
}
// still12 51226
double f1820(Value X_17940, Value z_17941, Value kind3_17942, Value calm2_17924, Value stay_17914) { Globals& G = *now_; 
double k_17943 = 1.0;
for (Walk t29903(calm2_17924); t29903.next();) { const Value t29904 = listOf(t29903.now()); Value x_17944 = element(t29904, 0.0); Value half6_17945 = element(t29904, 1.0); Value Z6_17946 = element(t29904, 2.0); Value on13_17947 = element(t29904, 3.0);
(void)(k_17943 = ({ double t29909 = k_17943; (t29909 * (1.0 - ({ double t29908 = ({ double t29906 = (num(on13_17947) * ((equal(kind3_17942, TX(1703)) && !truthy(({ const Value t29905 = stay_17914; !truthy(t29905) ? t29905 : Value(less(z_17941, Value((num(Z6_17946) * 0.5)), 0)); }))) ? 0.45 : 0.92)); (t29906 * std::exp((-Jpow(((num(X_17940) - num(x_17944)) / num(half6_17945)), 4.0)))); }); (t29908 * num((truthy(stay_17914) ? Value(1.0) : ({ const Value t29907[] = {z_17941, Value((num(Z6_17946) * 0.22)), Value((num(Z6_17946) * 0.42))}; call(G.ease_259, undefined, t29907, uint32_t(3)); })))); }))); }));
}
return k_17943;
}
// halo 51338
Value f1830(Value K_18048, double a2_18049) { Globals& G = *now_; 
const Value t29999 = K_18048; needObject(t29999); Value c2_18050 = get(t29999, NM(167), SITE(19647)); Value css12_18051 = get(t29999, NM(268), SITE(19648)); Value L3_18052 = get(t29999, NM(198), SITE(19649)); Value yh_18053 = get(t29999, NM(779), SITE(19650)); Value f3_18054 = get(t29999, NM(208), SITE(19651)); Value sunX_18055 = get(t29999, NM(787), SITE(19652)); Value sunEl_18056 = get(t29999, NM(354), SITE(19653)); Value sky2_18057 = get(t29999, NM(352), SITE(19654)); Value w_18058 = get(t29999, NM(4), SITE(19655)); Value box10_18059 = get(t29999, NM(84), SITE(19656)); double on13_18060 = ({ double t30004 = ({ double t30002 = (a2_18049 * num(({ const Value t30000[] = {sunEl_18056, Value(2.0), Value(9.0)}; call(G.ease_259, undefined, t30000, uint32_t(3)); }))); (t30002 * (1.0 - num(({ const Value t30001[] = {sunEl_18056, Value(50.0), Value(62.0)}; call(G.ease_259, undefined, t30001, uint32_t(3)); })))); }); (t30004 * (1.0 - (0.4 * num(({ const Value t30003[] = {get(get(K_18048, NM(158), SITE(19657)), NM(213), SITE(19658)), Value(0.5), Value(1.0)}; call(G.ease_259, undefined, t30003, uint32_t(3)); }))))); });
if ((on13_18060 < 0.02)) {
return undefined;
}
double Y_18061 = (num(yh_18053) - (num(f3_18054) * std::tan(Jmin(1.2, num(get(get(sky2_18057, NM(297), SITE(19659)), NM(355), SITE(19660))))))); double R5_18062 = ({ double t30005 = (num(f3_18054) * std::tan((22.0 * G.RAD4_1688))); (t30005 * (1.0 + (0.1 * Jmin(1.0, num(get(get(sky2_18057, NM(297), SITE(19661)), NM(355), SITE(19662))))))); });
if (((({ Value t30006 = add(sunX_18055, Value((R5_18062 * 1.2))); less(t30006, get(box10_18059, NM(7), SITE(19663)), 0); }) || ({ double t30007 = (num(sunX_18055) - (R5_18062 * 1.2)); less(Value(t30007), add(get(box10_18059, NM(7), SITE(19664)), w_18058), 1); })) || less(Value((Y_18061 + (R5_18062 * 1.2))), get(box10_18059, NM(8), SITE(19665)), 0))) {
return undefined;
}
Value g_18063 = ({ const Value t30008 = c2_18050; ({ const Value t30009[] = {sunX_18055, Value(Y_18061), Value((R5_18062 * 0.62)), sunX_18055, Value(Y_18061), Value((R5_18062 * 1.3))}; invoke(t30008, NM(44), SITE(19666), t30009, uint32_t(6)); }); }); Value q2_18064 = ({ const Value t30010 = K_18048; ({ const Value t30011[] = {({ const Value t30012 = L3_18052; ({ const Value t30013[] = {Value(0.0), Value(25.0)}; invoke(t30012, NM(352), SITE(19667), t30013, uint32_t(2)); }); }), listed({Value(240.0), Value(238.0), Value(230.0)}), Value(0.62)}; invoke(t30010, NM(269), SITE(19668), t30011, uint32_t(3)); }); });
for (Walk t30014(listed({listed({Value(0.0), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.0)}), listed({Value(0.45), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.09)}), listed({Value(0.53), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.07)}), listed({Value(0.565), ({ const Value t30016 = K_18048; ({ const Value t30017[] = {q2_18064, listed({Value(226.0), Value(160.0), Value(130.0)}), Value(0.45)}; invoke(t30016, NM(269), SITE(19669), t30017, uint32_t(3)); }); }), Value(0.2)}), listed({Value(0.61), q2_18064, Value(0.24)}), listed({Value(0.68), q2_18064, Value(0.11)}), listed({Value(1.0), q2_18064, Value(0.0)})})); t30014.next();) { const Value t30015 = listOf(t30014.now()); Value u_18065 = element(t30015, 0.0); Value col_18066 = element(t30015, 1.0); Value v_18067 = element(t30015, 2.0);
(void)({ const Value t30018 = g_18063; ({ const Value t30019[] = {u_18065, ({ const Value t30020[] = {col_18066, Value((num(v_18067) * on13_18060))}; call(css12_18051, undefined, t30020, uint32_t(2)); })}; invoke(t30018, NM(45), SITE(19670), t30019, uint32_t(2)); }); });
}
(void)({ const Value t30021 = g_18063; set(c2_18050, NM(27), t30021, SITE(19671)); t30021; });
(void)({ const Value t30022 = c2_18050; invoke(t30022, NM(186), SITE(19672), nullptr, uint32_t(0)); });
(void)({ const Value t30023 = c2_18050; ({ const Value t30024[] = {sunX_18055, Value(Y_18061), Value((R5_18062 * 1.3)), Value(0.0), Value(G.TAU26_1687)}; invoke(t30023, NM(202), SITE(19673), t30024, uint32_t(5)); }); });
(void)({ const Value t30025 = c2_18050; ({ const Value t30026[] = {sunX_18055, Value(Y_18061), Value((R5_18062 * 0.62)), Value(G.TAU26_1687), Value(0.0), Value(true)}; invoke(t30025, NM(202), SITE(19674), t30026, uint32_t(6)); }); });
(void)({ const Value t30027 = c2_18050; invoke(t30027, NM(188), SITE(19675), nullptr, uint32_t(0)); });
return undefined;
}
// function 53278
Value w1859(const Call& c) { (void)c;     Value p_18318 = c[0]; 
return element(p_18318, 1.0);
}
// tuft3 55828
Value f1929(Value p_18807, Value x_18808, Value y_18809, Value k_18810, bool light5_18811, Value o_18685, Value c2_18686) { Globals& G = *now_; 
double N8_18812 = (2.0 + double(i32((num(get(p_18807, NM(387), SITE(20438))) * 4.0)) | i32(0.0)));
{ double g_18813 = 0.0;
for (; (g_18813 < N8_18812); (g_18813 = (g_18813 + 1.0))) {
{
if (!(less(({ const Value t31443[] = {get(p_18807, NM(148), SITE(20439)), Value((60.0 + g_18813))}; call(G.hash_260, undefined, t31443, uint32_t(2)); }), Value(0.45), 0) == light5_18811)) {
continue;
}
Value X_18814 = add(x_18808, Value((((num(({ const Value t31444[] = {get(p_18807, NM(148), SITE(20440)), Value((64.0 + g_18813))}; call(G.hash_260, undefined, t31444, uint32_t(2)); })) - 0.5) * 5.0) * num(k_18810)))); Value Y_18815 = add(y_18809, Value((((num(({ const Value t31445[] = {get(p_18807, NM(148), SITE(20441)), Value((68.0 + g_18813))}; call(G.hash_260, undefined, t31445, uint32_t(2)); })) - 0.5) * 0.9) * num(k_18810)))); double h4_18816 = (({ Value t31447 = get(o_18685, NM(584), SITE(20442)); (num(t31447) * (0.6 + (0.7 * num(({ const Value t31446[] = {get(p_18807, NM(148), SITE(20443)), Value((72.0 + g_18813))}; call(G.hash_260, undefined, t31446, uint32_t(2)); }))))); }) * num(k_18810));
if ((h4_18816 < 1.4)) {
continue;
}
{ double e_18817 = (-1.0);
for (; (e_18817 <= 1.0); (e_18817 = (e_18817 + 1.0))) {
{
double w_18818 = (h4_18816 * 0.17);
(void)({ const Value t31449 = c2_18686; ({ const Value t31450[] = {Value((num(add(X_18814, Value(((e_18817 * w_18818) * 1.2)))) - w_18818)), Y_18815}; invoke(t31449, NM(193), SITE(20444), t31450, uint32_t(2)); }); });
(void)({ const Value t31451 = c2_18686; ({ const Value t31452[] = {({ Value t31453 = add(X_18814, Value(((e_18817 * h4_18816) * 0.5))); add(t31453, Value((num(get(o_18685, NM(621), SITE(20445))) * h4_18816))); }), Value((num(Y_18815) - (h4_18816 * (1.0 - ({ double t31454 = (0.25 * e_18817); (t31454 * e_18817); })))))}; invoke(t31451, NM(192), SITE(20446), t31452, uint32_t(2)); }); });
(void)({ const Value t31455 = c2_18686; ({ const Value t31456[] = {add(add(X_18814, Value(((e_18817 * w_18818) * 1.2))), Value(w_18818)), Y_18815}; invoke(t31455, NM(192), SITE(20447), t31456, uint32_t(2)); }); });
(void)({ const Value t31457 = c2_18686; invoke(t31457, NM(191), SITE(20448), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// function 56323
Value w1968(const Call& c) { (void)c;   const Value z_19043 = c.fn->held_()[0];  Value X_19045 = c[0]; 
return add(z_19043, Value(0.16));
}
// function 59429
Value w2125(const Call& c) { (void)c;   const double lit7_20518 = num(c.fn->held_()[0]);  Value v2_20582 = c[0]; 
return Value((num(v2_20582) * lit7_20518));
}
// to2 59620
Value f2146(double u_20736, double v2_20737, Value X_20730, double l_20732, Value x02_20724, Box* SP_20037, double N8_20723, Box* c2_19935, Box* Y_20095, Box* i_20727) { Globals& G = *now_; 
Value x_20738 = add(X_20730, Value((l_20732 * u_20736))); Value j2_20739 = ({ const Value t35885[] = {Value(({ double t35886 = (num(x_20738) - num(x02_20724)); (t35886 / num(SP_20037->v)); })), Value(0.0), Value((N8_20723 - 1.001))}; call(G.clamp4_256, undefined, t35885, uint32_t(3)); }); double a2_20740 = std::floor(num(j2_20739));
(void)({ const Value t35887 = c2_19935->v; ({ const Value t35888[] = {x_20738, Value(({ Value t35890 = add(element(Y_20095->v, i_20727->v), Value((l_20732 * v2_20737))); Jmax(num(t35890), num(add(({ const Value t35889[] = {element(Y_20095->v, a2_20740), element(Y_20095->v, (a2_20740 + 1.0)), Value((num(j2_20739) - a2_20740))}; call(G.mix3_257, undefined, t35889, uint32_t(3)); }), Value(0.5)))); }))}; invoke(t35887, NM(192), SITE(23118), t35888, uint32_t(2)); }); });
return undefined;
}
// function 59803
Value w2168(const Call& c) { (void)c;   Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t36162 = c2_19935->v; invoke(t36162, NM(188), SITE(23231), nullptr, uint32_t(0)); });
}
// function 60253
Value w2203(const Call& c) { (void)c;     Value w2_21148 = c[0]; 
return get(w2_21148, NM(230), SITE(23679));
}
// along3 61137
Value f2257(Value a2_21598, Value b_21599, Value d_21600) { 
Value l_21601 = listed({a2_21598});
{ double i_21602 = (std::floor((num(a2_21598) / num(d_21600))) + 1.0);
for (; ({ double t38299 = (i_21602 * num(d_21600)); (t38299 < (num(b_21599) - 0.01)); }); (i_21602 = (i_21602 + 1.0))) {
if (({ double t38300 = (i_21602 * num(d_21600)); less(Value(t38300), add(a2_21598, Value(0.01)), 1); })) {
(void)({ const Value t38301 = l_21601; ({ const Value t38302[] = {Value((i_21602 * num(d_21600)))}; invoke(t38301, NM(2), SITE(24492), t38302, uint32_t(1)); }); });
}
} }
(void)({ const Value t38303 = l_21601; ({ const Value t38304[] = {b_21599}; invoke(t38303, NM(2), SITE(24493), t38304, uint32_t(1)); }); });
return l_21601;
}
Value w2257(const Call& c) { (void)c;  return Value(f2257(c[0], c[1], c[2])); }
// wallY 61728
Value f2303(Value X_21844, Value world_19937) { 
return ({ const Value t39008 = world_19937; ({ const Value t39009[] = {X_21844}; invoke(t39008, NM(42), SITE(24901), t39009, uint32_t(1)); }); });
}
// seaRaw 58420
bool f2403(Value X_22441, Value world_19937, Box* RG_19949) { 
const Value t40415 = listOf(({ const Value t40413 = world_19937; ({ const Value t40414[] = {X_22441}; invoke(t40413, NM(432), SITE(25740), t40414, uint32_t(1)); }); })); Value a2_22442 = element(t40415, 0.0); Value b_22443 = element(t40415, 1.0); Value t_22444 = element(t40415, 2.0);
return !!truthy(({ const Value t40418 = ({ const Value t40416 = get(element(RG_19949->v, a2_22442), NM(493), SITE(25741)); !truthy(t40416) ? t40416 : Value(less(t_22444, Value(0.985), 0)); }); truthy(t40418) ? t40418 : ({ const Value t40417 = get(element(RG_19949->v, b_22443), NM(493), SITE(25742)); !truthy(t40417) ? t40417 : Value(less(t_22444, Value(0.015), 1)); }); }));
}
// hung2 75991
Value f2827(Value S37_25198, double x_25199, double y_25200, double w_25201, double n3_25202, Value cols3_25203, double h4_25204) { Globals& G = *now_; if (missing(h4_25204)) h4_25204 = 0.8; 
const Value t45875 = S37_25198; needObject(t45875); Value P16_25205 = get(t45875, NM(797), SITE(29220)); Value mat5_25206 = get(t45875, NM(275), SITE(29221)); Value K_25207 = get(t45875, NM(1133), SITE(29222)); Value i_25208 = get(t45875, NM(148), SITE(29223));
{ double e_25209 = 0.0;
for (; (e_25209 < n3_25202); (e_25209 = (e_25209 + 1.0))) {
{
double a2_25210 = ((x_25199 - (w_25201 / 2.0)) + ((w_25201 * (e_25209 + 0.5)) / n3_25202)); double b_25211 = ((w_25201 / n3_25202) * 0.84); double s2_25212 = ({ double t45880 = (0.03 * std::sin(num(add(Value(({ double t45877 = (num(get(K_25207, NM(161), SITE(29224))) * 1.4); (t45877 + e_25209); })), i_25208)))); (t45880 * num(({ const Value t45878[] = {Value((num(({ const Value t45879 = get(get(K_25207, NM(158), SITE(29225)), NM(307), SITE(29226)); truthy(t45879) ? t45879 : Value(0.0); })) / 4.0)), Value(0.2), Value(1.6)}; call(G.clamp4_256, undefined, t45878, uint32_t(3)); }))); }); double hh_25213 = (h4_25204 * (0.8 + (0.35 * num(({ const Value t45881[] = {i_25208, Value(e_25209), Value(7.0)}; call(G.hash_260, undefined, t45881, uint32_t(3)); })))));
(void)({ const Value t45882 = P16_25205; ({ const Value t45883[] = {listed({listed({Value((a2_25210 - (b_25211 / 2.0))), Value(y_25200)}), listed({Value(((a2_25210 - (b_25211 / 2.0)) + s2_25212)), Value((y_25200 - hh_25213))}), listed({Value(((a2_25210 + (b_25211 / 2.0)) + s2_25212)), Value((y_25200 - hh_25213))}), listed({Value((a2_25210 + (b_25211 / 2.0))), Value(y_25200)})}), ({ const Value t45884[] = {element(cols3_25203, ({ double t45885 = double(i32(num(add(Value((e_25209 * 3.0)), i_25208))) & i32(1023.0)); Jmod(t45885, num(lengthOf(cols3_25203, SITE(29227)))); }))}; call(mat5_25206, undefined, t45884, uint32_t(1)); })}; invoke(t45882, NM(280), SITE(29228), t45883, uint32_t(2)); }); });
}
} }
return undefined;
}
// strip5 77180
Value f2878(Value l_25552, double a2_25553, double b_25554, Value c2_25499) { 
(void)({ const Value t46592 = c2_25499; invoke(t46592, NM(186), SITE(29652), nullptr, uint32_t(0)); });
for (Walk t46593(l_25552); t46593.next();) { Value q2_25555 = t46593.now();
{
(void)({ const Value t46594 = q2_25555; ({ const Value t46595[] = {Value(function(w2879, "", 2, {c2_25499, q2_25555, Value(a2_25553)}, 2))}; invoke(t46594, NM(21), SITE(29653), t46595, uint32_t(1)); }); });
{ double i_25558 = (num(lengthOf(q2_25555, SITE(29654))) - 1.0);
for (; (i_25558 >= 0.0); (i_25558 = (i_25558 - 1.0))) {
(void)({ const Value t46597 = c2_25499; ({ const Value t46598[] = {element(element(q2_25555, i_25558), 0.0), ({ Value t46602 = element(element(q2_25555, i_25558), 1.0); add(t46602, Value(({ double t46601 = Jmin(num(element(element(q2_25555, i_25558), 3.0)), 11.0); (t46601 * (truthy(({ const double t46600 = i_25558; !truthy(t46600) ? Value(t46600) : Value(({ double t46599 = i_25558; (t46599 < (num(lengthOf(q2_25555, SITE(29655))) - 1.0)); })); })) ? b_25554 : 0.0)); }))); })}; invoke(t46597, NM(192), SITE(29656), t46598, uint32_t(2)); }); });
} }
(void)({ const Value t46603 = c2_25499; invoke(t46603, NM(191), SITE(29657), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 81392
Value w3019(const Call& c) { (void)c;   const double w_26812 = num(c.fn->held_()[0]); const double h4_26840 = num(c.fn->held_()[1]);  Value __26842 = c[0]; Value e_26843 = c[1]; 
return listed({listed({Value((1.0 + (((w_26812 - 2.0) * num(add(e_26843, Value(1.0)))) / 6.0))), Value(5.0)}), listed({Value((1.0 + (((w_26812 - 2.0) * num(add(e_26843, Value(1.0)))) / 6.0))), Value(h4_26840)})});
}
// ok2 85474
bool f3051(double X_27144, Value K_27120) { Globals& G = *now_; 
return less(({ const Value t50030[] = {K_27120, Value(X_27144), TX(2138)}; call(G.share5_2802, undefined, t50030, uint32_t(3)); }), Value(0.6), 1);
}
// sunLamps 92852
Value f3210(Value K_28508, Value Q6_28509, double z_28510, double cell3_28511, Value day17_28512, double len2_28513) { Globals& G = *now_; if (missing(len2_28513)) len2_28513 = 0.56; 
if (truthy(get(K_28508, NM(1634), SITE(33392)))) {
return undefined;
}
const Value t53100 = listOf(({ const Value t53099[] = {K_28508, Value(z_28510), Value(cell3_28511)}; call(G.span3_3038, undefined, t53099, uint32_t(3)); })); Value x02_28514 = element(t53100, 0.0); Value x12_28515 = element(t53100, 1.0); const Value t53101 = K_28508; needObject(t53101); Value c2_28516 = get(t53101, NM(167), SITE(33393)); Value col_28517 = ({ const Value t53102 = K_28508; ({ const Value t53103[] = {listed({Value(96.0), Value(128.0), Value(210.0)}), listed({Value(255.0), Value(248.0), Value(230.0)}), day17_28512}; invoke(t53102, NM(269), SITE(33394), t53103, uint32_t(3)); }); }); double a2_28518 = (0.25 + (0.75 * num(day17_28512)));
{ double i_28519 = std::floor((num(x02_28514) / cell3_28511));
for (; ({ double t53105 = i_28519; (t53105 <= std::ceil((num(x12_28515) / cell3_28511))); }); (i_28519 = (i_28519 + 1.0))) {
{
double X_28520 = (i_28519 * cell3_28511); double R5_28521 = (({ Value t53112 = ({ const Value t53106 = Q6_28509; ({ const Value t53107[] = {Value(X_28520), Value(z_28510)}; invoke(t53106, NM(284), SITE(33395), t53107, uint32_t(2)); }); }); Value t53113 = ({ const Value t53108 = Q6_28509; ({ const Value t53109[] = {Value((X_28520 + (cell3_28511 * len2_28513))), Value(z_28510)}; invoke(t53108, NM(284), SITE(33396), t53109, uint32_t(2)); }); }); Jmin(Jmin(num(t53112), num(t53113)), num(({ const Value t53110 = Q6_28509; ({ const Value t53111[] = {Value((X_28520 + ((cell3_28511 * len2_28513) / 2.0))), Value(z_28510)}; invoke(t53110, NM(284), SITE(33397), t53111, uint32_t(2)); }); }))); }) - 5.0);
if ((R5_28521 < 30.0)) {
continue;
}
Value xa_28522 = ({ const Value t53114 = K_28508; ({ const Value t53115[] = {Value(X_28520), Value(z_28510)}; invoke(t53114, NM(328), SITE(33398), t53115, uint32_t(2)); }); }); Value xb_28523 = ({ const Value t53116 = K_28508; ({ const Value t53117[] = {Value((X_28520 + (cell3_28511 * len2_28513))), Value(z_28510)}; invoke(t53116, NM(328), SITE(33399), t53117, uint32_t(2)); }); }); Value y_28524 = ({ const Value t53118 = K_28508; ({ const Value t53119[] = {add(({ const Value t53120 = Q6_28509; ({ const Value t53121[] = {Value(X_28520)}; invoke(t53120, NM(397), SITE(33400), t53121, uint32_t(1)); }); }), Value(R5_28521)), Value(z_28510)}; invoke(t53118, NM(329), SITE(33401), t53119, uint32_t(2)); }); }); double h4_28525 = Jmax(1.4, ({ double t53122 = (3.0 * num(get(K_28508, NM(208), SITE(33402)))); (t53122 / num(add(Value(z_28510), get(K_28508, NM(319), SITE(33403))))); }));
if (less(y_28524, Value((num(get(get(K_28508, NM(84), SITE(33404)), NM(8), SITE(33405))) - 60.0)), 0)) {
continue;
}
double r_28526 = (26.0 + (9000.0 / (z_28510 + 90.0))); Value g_28527 = ({ const Value t53123 = c2_28516; ({ const Value t53124[] = {Value(0.0), Value((num(y_28524) - (r_28526 * 0.3))), Value(0.0), add(y_28524, Value(r_28526))}; invoke(t53123, NM(300), SITE(33406), t53124, uint32_t(4)); }); });
(void)({ const Value t53125 = g_28527; ({ const Value t53126[] = {Value(0.0), ({ const Value t53127 = K_28508; ({ const Value t53128[] = {col_28517, Value(0.0)}; invoke(t53127, NM(268), SITE(33407), t53128, uint32_t(2)); }); })}; invoke(t53125, NM(45), SITE(33408), t53126, uint32_t(2)); }); });
(void)({ const Value t53129 = g_28527; ({ const Value t53130[] = {Value(0.24), ({ const Value t53131 = K_28508; ({ const Value t53132[] = {col_28517, Value((0.34 * a2_28518))}; invoke(t53131, NM(268), SITE(33409), t53132, uint32_t(2)); }); })}; invoke(t53129, NM(45), SITE(33410), t53130, uint32_t(2)); }); });
(void)({ const Value t53133 = g_28527; ({ const Value t53134[] = {Value(1.0), ({ const Value t53135 = K_28508; ({ const Value t53136[] = {col_28517, Value(0.0)}; invoke(t53135, NM(268), SITE(33411), t53136, uint32_t(2)); }); })}; invoke(t53133, NM(45), SITE(33412), t53134, uint32_t(2)); }); });
(void)({ const Value t53137 = g_28527; set(c2_28516, NM(27), t53137, SITE(33413)); t53137; });
(void)({ const Value t53138 = c2_28516; invoke(t53138, NM(186), SITE(33414), nullptr, uint32_t(0)); });
(void)({ const Value t53139 = c2_28516; ({ const Value t53140[] = {xa_28522, Value((num(y_28524) - (r_28526 * 0.3)))}; invoke(t53139, NM(193), SITE(33415), t53140, uint32_t(2)); }); });
(void)({ const Value t53141 = c2_28516; ({ const Value t53142[] = {xb_28523, Value((num(y_28524) - (r_28526 * 0.3)))}; invoke(t53141, NM(192), SITE(33416), t53142, uint32_t(2)); }); });
(void)({ const Value t53143 = c2_28516; ({ const Value t53144[] = {add(xb_28523, Value((r_28526 * 0.5))), add(y_28524, Value(r_28526))}; invoke(t53143, NM(192), SITE(33417), t53144, uint32_t(2)); }); });
(void)({ const Value t53145 = c2_28516; ({ const Value t53146[] = {Value((num(xa_28522) - (r_28526 * 0.5))), add(y_28524, Value(r_28526))}; invoke(t53145, NM(192), SITE(33418), t53146, uint32_t(2)); }); });
(void)({ const Value t53147 = c2_28516; invoke(t53147, NM(188), SITE(33419), nullptr, uint32_t(0)); });
(void)({ const Value t53152 = ({ const Value t53148 = K_28508; ({ const Value t53149[] = {({ const Value t53150 = K_28508; ({ const Value t53151[] = {col_28517, G.WHITE19_3035, Value(0.5)}; invoke(t53150, NM(269), SITE(33420), t53151, uint32_t(3)); }); }), Value((0.55 + (0.45 * num(day17_28512))))}; invoke(t53148, NM(268), SITE(33421), t53149, uint32_t(2)); }); }); set(c2_28516, NM(27), t53152, SITE(33422)); t53152; });
(void)({ const Value t53153 = c2_28516; ({ const Value t53154[] = {xa_28522, Value((num(y_28524) - (h4_28525 / 2.0))), Value((num(xb_28523) - num(xa_28522))), Value(h4_28525)}; invoke(t53153, NM(46), SITE(33423), t53154, uint32_t(4)); }); });
}
} }
return undefined;
}
// house4 93048
Value f3228(Value B13_28677, double w_28678, double h4_28679, double sd_28680, bool rock3_28681, Value n3_28682) { Globals& G = *now_; if (missing(n3_28682)) n3_28682 = Value(0.0); 
Value st4_28684 = ({ Value t53462 = listed({element(G.STONE3_2988, 0.0), element(G.STONE3_2988, 2.0), listed({Value(178.0), Value(134.0), Value(108.0)}), listed({Value(146.0), Value(156.0), Value(156.0)}), listed({Value(198.0), Value(176.0), Value(150.0)}), listed({Value(122.0), Value(134.0), Value(142.0)})}); element(t53462, double(i32((num(f3229(1.0, sd_28680)) * 6.0)) | i32(0.0))); }); Value what_28685 = ({ const Value t53463[] = {G.SHOPS2_3059, n3_28682}; call(G.nameAt_3014, undefined, t53463, uint32_t(2)); }); double a2_28686 = ((-w_28678) / 2.0); double g_28687 = 4.1; Value tint4_28688 = ({ Value t53464 = listed({G.WARM20_2981, G.WARM20_2981, G.COOL2_2982, listed({Value(255.0), Value(220.0), Value(176.0)})}); element(t53464, double(i32((num(f3229(3.0, sd_28680)) * 4.0)) | i32(0.0))); }); Value sign5_28689 = ({ Value t53465 = listed({G.TEAL_2984, G.ROSE_2983, G.AMBER_2985, G.WARM20_2981, G.VIOLET_2986, G.COOL2_2982}); element(t53465, double(i32((num(f3229(4.0, sd_28680)) * 6.0)) | i32(0.0))); }); double floors2_28690 = Jround(((h4_28679 - g_28687) / 3.3));
if (less(f3229(5.0, sd_28680), Value(0.3), 0)) {
(void)({ const Value t53466 = B13_28677; ({ const Value t53467[] = {listed({listed({Value(a2_28686), Value(0.0)}), listed({Value(a2_28686), Value((h4_28679 - 3.0))}), listed({Value(a2_28686), Value(h4_28679), Value((a2_28686 + 3.0)), Value(h4_28679)}), listed({Value(((-a2_28686) - 3.0)), Value(h4_28679)}), listed({Value((-a2_28686)), Value(h4_28679), Value((-a2_28686)), Value((h4_28679 - 3.0))}), listed({Value((-a2_28686)), Value(0.0)})}), st4_28684}; invoke(t53466, NM(280), SITE(33652), t53467, uint32_t(2)); }); });
} else {
(void)({ const Value t53468 = B13_28677; ({ const Value t53469[] = {Value(a2_28686), Value(0.0), Value(w_28678), Value(h4_28679), st4_28684}; invoke(t53468, NM(84), SITE(33653), t53469, uint32_t(5)); }); });
}
(void)({ const Value t53470 = B13_28677; ({ const Value t53471[] = {Value((a2_28686 + 0.5)), Value(0.35), Value((w_28678 - 1.0)), Value((g_28687 - 1.0)), ({ const Value t53472 = B13_28677; ({ const Value t53473[] = {tint4_28688, Value(1.0), Value(0.42)}; invoke(t53472, NM(81), SITE(33654), t53473, uint32_t(3)); }); }), Value(0.6)}; invoke(t53470, NM(84), SITE(33655), t53471, uint32_t(6)); }); });
{ double e_28692 = 0.0;
for (; (e_28692 < 3.0); (e_28692 = (e_28692 + 1.0))) {
{
double y_28693 = (0.75 + (e_28692 * 0.72)); double X02_28694 = (a2_28686 + 1.0); double n4_28695 = std::floor(((w_28678 * 0.42) / 0.42));
(void)({ const Value t53475 = B13_28677; ({ const Value t53476[] = {Value(X02_28694), Value((y_28693 - 0.1)), Value((n4_28695 * 0.42)), Value(0.08), listed({Value(92.0), Value(78.0), Value(66.0)}), Value(0.0)}; invoke(t53475, NM(84), SITE(33656), t53476, uint32_t(6)); }); });
{ double i_28696 = 0.0;
for (; (i_28696 < n4_28695); (i_28696 = (i_28696 + 1.0))) {
{
if (less(({ const Value t53478[] = {Value(sd_28680), Value(81.0), Value(i_28696), Value(e_28692)}; call(G.hash_260, undefined, t53478, uint32_t(4)); }), Value(0.2), 0)) {
continue;
}
Value q2_28697 = ({ Value t53480 = listed({listed({Value(178.0), Value(70.0), Value(54.0)}), listed({Value(206.0), Value(166.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(86.0)}), listed({Value(82.0), Value(110.0), Value(146.0)}), listed({Value(214.0), Value(208.0), Value(192.0)}), listed({Value(146.0), Value(92.0), Value(120.0)})}); element(t53480, double(i32((num(({ const Value t53479[] = {Value(sd_28680), Value(82.0), Value(i_28696), Value(e_28692)}; call(G.hash_260, undefined, t53479, uint32_t(4)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t53481 = B13_28677; ({ const Value t53482[] = {Value(((X02_28694 + (i_28696 * 0.42)) + 0.04)), Value(y_28693), Value(0.32), Value((0.3 + (0.26 * num(({ const Value t53483[] = {Value(sd_28680), Value(83.0), Value(i_28696), Value(e_28692)}; call(G.hash_260, undefined, t53483, uint32_t(4)); }))))), (truthy(get(B13_28677, NM(153), SITE(33657))) ? ({ const Value t53484[] = {listed({Value(((num(element(q2_28697, 0.0)) * 0.8) + 30.0)), Value(((num(element(q2_28697, 1.0)) * 0.7) + 20.0)), Value(((num(element(q2_28697, 2.0)) * 0.55) + 10.0))})}; call(G.css32_3061, undefined, t53484, uint32_t(1)); }) : q2_28697), Value(0.0)}; invoke(t53481, NM(84), SITE(33658), t53482, uint32_t(6)); }); });
}
} }
}
} }
(void)({ const Value t53485 = B13_28677; ({ const Value t53486[] = {Value((w_28678 * 0.08)), Value(0.35), Value((w_28678 * 0.22)), Value(1.05), (truthy(get(B13_28677, NM(153), SITE(33659))) ? ({ const Value t53487[] = {listed({Value(120.0), Value(90.0), Value(66.0)})}; call(G.css32_3061, undefined, t53487, uint32_t(1)); }) : listed({Value(120.0), Value(92.0), Value(70.0)})), Value(0.5)}; invoke(t53485, NM(84), SITE(33660), t53486, uint32_t(6)); }); });
{ double i_28698 = 0.0;
for (; (i_28698 < 4.0); (i_28698 = (i_28698 + 1.0))) {
{
double x_28699 = ((a2_28686 + 1.5) + ((i_28698 * (w_28678 - 3.0)) / 3.0));
(void)({ const Value t53489 = B13_28677; ({ const Value t53490[] = {listed({listed({Value(x_28699), Value((g_28687 - 0.7))}), listed({Value(x_28699), Value((g_28687 - 1.3))})}), listed({Value(60.0), Value(60.0), Value(60.0)}), Value(0.05)}; invoke(t53489, NM(49), SITE(33661), t53490, uint32_t(3)); }); });
(void)({ const Value t53491 = B13_28677; ({ const Value t53492[] = {Value(x_28699), Value((g_28687 - 1.4)), Value(0.22), ({ const Value t53493 = B13_28677; ({ const Value t53494[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.8)}; invoke(t53493, NM(81), SITE(33662), t53494, uint32_t(3)); }); })}; invoke(t53491, NM(267), SITE(33663), t53492, uint32_t(4)); }); });
if (truthy(get(B13_28677, NM(153), SITE(33664)))) {
(void)({ const Value t53495 = B13_28677; ({ const Value t53496[] = {Value(x_28699), Value((g_28687 - 1.4)), Value(2.2), tint4_28688, Value(0.5)}; invoke(t53495, NM(245), SITE(33665), t53496, uint32_t(5)); }); });
}
}
} }
{ double x_28700 = (a2_28686 + 0.5);
for (; (x_28700 <= ((-a2_28686) - 0.4)); (void)(x_28700 = (x_28700 + ((w_28678 - 1.0) / 4.0)))) {
(void)({ const Value t53498 = B13_28677; ({ const Value t53499[] = {listed({listed({Value(x_28700), Value(0.35)}), listed({Value(x_28700), Value((g_28687 - 0.65))})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.12)}; invoke(t53498, NM(49), SITE(33666), t53499, uint32_t(3)); }); });
} }
(void)({ const Value t53500 = B13_28677; ({ const Value t53501[] = {Value(((-a2_28686) - 2.3)), Value(0.0), Value(1.5), Value(2.5), ({ const Value t53502 = B13_28677; ({ const Value t53503[] = {tint4_28688, Value(1.0), Value(0.5)}; invoke(t53502, NM(81), SITE(33667), t53503, uint32_t(3)); }); }), Value(0.7)}; invoke(t53500, NM(84), SITE(33668), t53501, uint32_t(6)); }); });
(void)({ const Value t53504 = B13_28677; ({ const Value t53505[] = {Value(a2_28686), Value((g_28687 - 0.7)), Value(w_28678), Value(0.75), (less(f3229(6.0, sd_28680), Value(0.5), 0) ? listed({Value(58.0), Value(64.0), Value(72.0)}) : ({ const Value t53506 = sign5_28689; ({ const Value t53507[] = {Value(function(w3230, "", 1, {}, 2))}; invoke(t53506, NM(16), SITE(33669), t53507, uint32_t(1)); }); })), Value(0.4)}; invoke(t53504, NM(84), SITE(33670), t53505, uint32_t(6)); }); });
(void)({ const Value t53508 = B13_28677; ({ const Value t53509[] = {what_28685, Value((a2_28686 + (w_28678 * 0.36))), Value((g_28687 - 0.55)), Value(0.66), (truthy(get(B13_28677, NM(153), SITE(33672))) ? ({ const Value t53510 = sign5_28689; ({ const Value t53511[] = {Value(function(w3231, "", 1, {}, 2))}; invoke(t53510, NM(16), SITE(33671), t53511, uint32_t(1)); }); }) : listed({Value(240.0), Value(240.0), Value(232.0)}))}; invoke(t53508, NM(39), SITE(33673), t53509, uint32_t(5)); }); });
if (less(f3229(7.0, sd_28680), Value(0.5), 0)) {
(void)({ const Value t53512 = B13_28677; ({ const Value t53513[] = {listed({listed({Value((a2_28686 + 0.3)), Value((g_28687 - 0.7))}), listed({Value(((a2_28686 - 0.2) + 0.3)), Value((g_28687 - 1.4))}), listed({Value((a2_28686 + (w_28678 * 0.62))), Value((g_28687 - 1.4))}), listed({Value((a2_28686 + (w_28678 * 0.6))), Value((g_28687 - 0.7))})}), ({ Value t53514 = listed({listed({Value(176.0), Value(92.0), Value(72.0)}), listed({Value(92.0), Value(128.0), Value(116.0)}), listed({Value(206.0), Value(168.0), Value(98.0)})}); element(t53514, double(i32((num(f3229(8.0, sd_28680)) * 3.0)) | i32(0.0))); })}; invoke(t53512, NM(280), SITE(33674), t53513, uint32_t(2)); }); });
}
{ double f3_28703 = 0.0;
for (; (f3_28703 < floors2_28690); (f3_28703 = (f3_28703 + 1.0))) {
{
double y_28704 = ((g_28687 + 0.5) + (f3_28703 * 3.3)); Value k_28705 = f3229((20.0 + f3_28703), sd_28680);
(void)({ const Value t53516 = B13_28677; ({ const Value t53517[] = {Value((a2_28686 + 0.5)), Value(((-a2_28686) - 0.5)), Value(y_28704), Value((y_28704 + 2.7)), Value((2.2 + (1.2 * num(f3229(9.0, sd_28680))))), Value(2.7), Value(0.72), Value(0.74), Value((sd_28680 + (f3_28703 * 5.0))), Value((rock3_28681 ? 0.72 : 0.56))}; invoke(t53516, NM(1645), SITE(33675), t53517, uint32_t(10)); }); });
if (less(k_28705, Value(0.62), 0)) {
{
double X_28706 = (a2_28686 + (w_28678 * (0.06 + (0.3 * num(f3229((30.0 + f3_28703), sd_28680)))))); double W9_28707 = (w_28678 * (0.3 + (0.4 * num(f3229((40.0 + f3_28703), sd_28680)))));
(void)({ const Value t53518 = B13_28677; ({ const Value t53519[] = {Value(X_28706), Value((y_28704 - 0.35)), Value(W9_28707), Value(0.22), element(G.STONE3_2988, 2.0), Value(0.5)}; invoke(t53518, NM(84), SITE(33676), t53519, uint32_t(6)); }); });
(void)({ const Value t53520 = B13_28677; ({ const Value t53521[] = {listed({listed({Value(X_28706), Value((y_28704 + 0.65))}), listed({Value((X_28706 + W9_28707)), Value((y_28704 + 0.65))})}), listed({Value(200.0), Value(206.0), Value(206.0)}), Value(0.07)}; invoke(t53520, NM(49), SITE(33677), t53521, uint32_t(3)); }); });
{ double e_28708 = 0.0;
for (; (e_28708 <= W9_28707); (void)(e_28708 = (e_28708 + 0.5))) {
(void)({ const Value t53523 = B13_28677; ({ const Value t53524[] = {listed({listed({Value((X_28706 + e_28708)), Value((y_28704 - 0.2))}), listed({Value((X_28706 + e_28708)), Value((y_28704 + 0.65))})}), listed({Value(170.0), Value(178.0), Value(180.0)}), Value(0.03), Value(0.6)}; invoke(t53523, NM(49), SITE(33678), t53524, uint32_t(4)); }); });
} }
if (less(k_28705, Value(0.34), 0)) {
(void)({ const Value t53525 = B13_28677; ({ const Value t53526[] = {Value((X_28706 + 0.1)), Value((y_28704 - 0.15)), Value((W9_28707 * 0.6)), Value(0.8), Value((sd_28680 + f3_28703))}; invoke(t53525, NM(72), SITE(33679), t53526, uint32_t(5)); }); });
} else {
if (less(k_28705, Value(0.5), 0)) {
{
(void)({ const Value t53527 = B13_28677; ({ const Value t53528[] = {listed({listed({Value((X_28706 + 0.3)), Value((y_28704 + 1.5))}), listed({Value(((X_28706 + W9_28707) - 0.3)), Value((y_28704 + 1.45))})}), listed({Value(190.0), Value(190.0), Value(184.0)}), Value(0.03)}; invoke(t53527, NM(49), SITE(33680), t53528, uint32_t(3)); }); });
{ double e_28709 = 0.0;
for (; (e_28709 < ((W9_28707 / 0.7) - 1.0)); (e_28709 = (e_28709 + 1.0))) {
{
Value q2_28710 = ({ Value t53531 = listed({listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)})}); element(t53531, double(i32((num(({ const Value t53530[] = {Value(sd_28680), Value(84.0), Value(e_28709), Value(f3_28703)}; call(G.hash_260, undefined, t53530, uint32_t(4)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t53532 = B13_28677; ({ const Value t53533[] = {Value(((X_28706 + 0.5) + (e_28709 * 0.7))), Value((y_28704 + 0.8)), Value(0.42), Value((0.6 + (0.1 * double(i32(e_28709) & i32(1.0))))), q2_28710, Value(0.0)}; invoke(t53532, NM(84), SITE(33681), t53533, uint32_t(6)); }); });
}
} }
}
}
}
}
}
}
} }
if (less(f3229(10.0, sd_28680), Value(0.6), 0)) {
(void)({ const Value t53534 = B13_28677; ({ const Value t53535[] = {Value(a2_28686), Value(h4_28679), Value(w_28678), Value(1.5), Value(sd_28680)}; invoke(t53534, NM(72), SITE(33682), t53535, uint32_t(5)); }); });
} else {
{
(void)({ const Value t53536 = B13_28677; ({ const Value t53537[] = {Value((a2_28686 + 1.0)), Value(h4_28679), Value(2.0), Value(1.4), element(G.METAL2_2989, 0.0)}; invoke(t53536, NM(84), SITE(33683), t53537, uint32_t(5)); }); });
(void)({ const Value t53538 = B13_28677; ({ const Value t53539[] = {listed({listed({Value(((-a2_28686) - 2.0)), Value(h4_28679)}), listed({Value(((-a2_28686) - 2.0)), Value((h4_28679 + 4.0))})}), null}; invoke(t53538, NM(49), SITE(33684), t53539, uint32_t(2)); }); });
}
}
if (less(f3229(11.0, sd_28680), Value(0.4), 0)) {
{
(void)({ const Value t53540 = B13_28677; ({ const Value t53541[] = {Value(((-a2_28686) - 1.1)), Value((g_28687 + 1.0)), Value(0.8), Value(Jmin(5.0, ((h4_28679 - g_28687) - 2.0))), (truthy(get(B13_28677, NM(153), SITE(33686))) ? ({ const Value t53542[] = {({ const Value t53543 = sign5_28689; ({ const Value t53544[] = {Value(function(w3232, "", 1, {}, 2))}; invoke(t53543, NM(16), SITE(33685), t53544, uint32_t(1)); }); })}; call(G.css32_3061, undefined, t53542, uint32_t(1)); }) : listed({Value(50.0), Value(54.0), Value(62.0)})), Value(0.4)}; invoke(t53540, NM(84), SITE(33687), t53541, uint32_t(6)); }); });
{ double e_28712 = 0.0;
for (; (e_28712 < 3.0); (e_28712 = (e_28712 + 1.0))) {
(void)({ const Value t53546 = B13_28677; ({ const Value t53547[] = {Value(((-a2_28686) - 0.7)), Value(((g_28687 + 1.7) + (e_28712 * 1.4))), Value(0.26), ({ const Value t53548 = B13_28677; ({ const Value t53549[] = {sign5_28689, Value(1.0), Value(0.7)}; invoke(t53548, NM(81), SITE(33688), t53549, uint32_t(3)); }); })}; invoke(t53546, NM(267), SITE(33689), t53547, uint32_t(4)); }); });
} }
}
}
if (truthy(get(B13_28677, NM(153), SITE(33690)))) {
(void)({ const Value t53550 = B13_28677; ({ const Value t53551[] = {Value(0.0), Value(0.4), Value((w_28678 * 0.6)), tint4_28688, Value(0.22)}; invoke(t53550, NM(245), SITE(33691), t53551, uint32_t(5)); }); });
}
return undefined;
}
// gateFace 95505
Value f3452(Value B13_30181, double w_30182, double h4_30183, Value inner2_30184) { Globals& G = *now_; 
Value face5_30185 = ({ const Value t56977 = (truthy(inner2_30184) ? listed({Value(214.0), Value(200.0), Value(172.0)}) : listed({Value(168.0), Value(176.0), Value(182.0)})); ({ const Value t56978[] = {Value(function(w3453, "", 1, {}, 2))}; invoke(t56977, NM(16), SITE(35739), t56978, uint32_t(1)); }); }); double x_30186 = ((-w_30182) / 2.0);
for (Walk t56979(listed({Value(0.0), Value(1.0)})); t56979.next();) { Value e_30188 = t56979.now();
{
double y_30189 = ((num(e_30188) * h4_30183) / 2.0);
(void)({ const Value t56980 = B13_30181; ({ const Value t56981[] = {Value(x_30186), Value(y_30189), Value(w_30182), Value((h4_30183 / 2.0)), face5_30185, Value(0.0)}; invoke(t56980, NM(84), SITE(35740), t56981, uint32_t(6)); }); });
for (Walk t56982(listed({Value(0.9), Value(1.5), Value(2.1)})); t56982.next();) { Value r_30190 = t56982.now();
(void)({ const Value t56983 = B13_30181; ({ const Value t56984[] = {Value(x_30186), (truthy(e_30188) ? add(add(Value(y_30189), r_30190), Value(0.2)) : Value((((y_30189 + (h4_30183 / 2.0)) - num(r_30190)) - 0.4))), Value(w_30182), Value(0.14), ({ const Value t56985 = face5_30185; ({ const Value t56986[] = {Value(function(w3454, "", 1, {}, 2))}; invoke(t56985, NM(16), SITE(35741), t56986, uint32_t(1)); }); }), Value(0.0)}; invoke(t56983, NM(84), SITE(35742), t56984, uint32_t(6)); }); });
}
{ double u_30192 = 1.0;
for (; (u_30192 < 6.0); (u_30192 = (u_30192 + 1.0))) {
(void)({ const Value t56988 = B13_30181; ({ const Value t56989[] = {Value(((x_30186 + ((w_30182 * u_30192) / 6.0)) - 0.03)), Value(y_30189), Value(0.06), Value((h4_30183 / 2.0)), ({ const Value t56990 = face5_30185; ({ const Value t56991[] = {Value(function(w3455, "", 1, {}, 2))}; invoke(t56990, NM(16), SITE(35743), t56991, uint32_t(1)); }); }), Value(0.0)}; invoke(t56988, NM(84), SITE(35744), t56989, uint32_t(6)); }); });
} }
(void)({ const Value t56992[] = {B13_30181, Value(x_30186), Value((truthy(e_30188) ? (y_30189 + 0.3) : ((y_30189 + (h4_30183 / 2.0)) - 0.75))), Value(w_30182), Value(0.45)}; call(G.hazard_3124, undefined, t56992, uint32_t(5)); });
(void)({ const Value t56993 = B13_30181; ({ const Value t56994[] = {Value(x_30186), Value((truthy(e_30188) ? y_30189 : ((y_30189 + (h4_30183 / 2.0)) - 0.16))), Value(w_30182), Value(0.16), listed({Value(26.0), Value(28.0), Value(32.0)}), Value(0.0)}; invoke(t56993, NM(84), SITE(35745), t56994, uint32_t(6)); }); });
}
}
return undefined;
}
// paint4 98182
Value f3528(Value c2_30692, double al_30711, Value x_30703, double u_30704, Value base10_30707, Value css12_30694, Value rock3_30713, Value mixc17_30695, Value L3_30693, Value d_30706, Value snow2_30714, Value far7_30699, double sun_30709) { Globals& G = *now_; 
(void)({ const Value t58125 = c2_30692; invoke(t58125, NM(35), SITE(36495), nullptr, uint32_t(0)); });
(void)({ const Value t58126 = c2_30692; const Value t58128 = get(t58126, NM(30), SITE(36496)); const double t58129 = (num(t58128) * al_30711); set(t58126, NM(30), Value(t58129), SITE(36497)); t58129; });
double R5_30727 = 24.0; double n3_30728 = 90.0;
(void)({ const Value t58130 = c2_30692; invoke(t58130, NM(186), SITE(36498), nullptr, uint32_t(0)); });
{ double i_30734 = 0.0;
for (; (i_30734 <= n3_30728); (i_30734 = (i_30734 + 1.0))) {
(void)({ const Value t58132 = c2_30692; const Value t58133 = element(t58132, (truthy(i_30734) ? TX(134) : TX(135))); ({ const Value t58134[] = {add(x_30703, Value((f3529(i_30734, n3_30728, R5_30727) * u_30704))), Value(f3526((f3527(Value(f3529(i_30734, n3_30728, R5_30727)), far7_30699) - 380.0), base10_30707, u_30704))}; call(t58133, t58132, t58134, uint32_t(2)); }); });
} }
(void)({ const Value t58135 = c2_30692; ({ const Value t58136[] = {add(x_30703, Value((R5_30727 * u_30704))), add(base10_30707, Value(40.0))}; invoke(t58135, NM(192), SITE(36499), t58136, uint32_t(2)); }); });
(void)({ const Value t58137 = c2_30692; ({ const Value t58138[] = {Value((num(x_30703) - (R5_30727 * u_30704))), add(base10_30707, Value(40.0))}; invoke(t58137, NM(192), SITE(36500), t58138, uint32_t(2)); }); });
(void)({ const Value t58139 = c2_30692; invoke(t58139, NM(191), SITE(36501), nullptr, uint32_t(0)); });
Value g_30730 = ({ const Value t58140 = c2_30692; ({ const Value t58141[] = {Value(0.0), Value(f3526(3400.0, base10_30707, u_30704)), Value(0.0), add(base10_30707, Value(6.0))}; invoke(t58140, NM(300), SITE(36502), t58141, uint32_t(4)); }); });
(void)({ const Value t58142 = g_30730; ({ const Value t58143[] = {Value(0.0), ({ const Value t58144[] = {rock3_30713}; call(css12_30694, undefined, t58144, uint32_t(1)); })}; invoke(t58142, NM(45), SITE(36503), t58143, uint32_t(2)); }); });
(void)({ const Value t58145 = g_30730; ({ const Value t58146[] = {Value(0.6), ({ const Value t58147[] = {({ const Value t58148[] = {rock3_30713, get(L3_30693, NM(308), SITE(36504)), Value(0.12)}; call(mixc17_30695, undefined, t58148, uint32_t(3)); })}; call(css12_30694, undefined, t58147, uint32_t(1)); })}; invoke(t58145, NM(45), SITE(36505), t58146, uint32_t(2)); }); });
(void)({ const Value t58149 = g_30730; ({ const Value t58150[] = {Value(1.0), ({ const Value t58151[] = {({ const Value t58152[] = {rock3_30713, get(L3_30693, NM(308), SITE(36506)), Value(0.55)}; call(mixc17_30695, undefined, t58152, uint32_t(3)); })}; call(css12_30694, undefined, t58151, uint32_t(1)); })}; invoke(t58149, NM(45), SITE(36507), t58150, uint32_t(2)); }); });
(void)({ const Value t58153 = g_30730; set(c2_30692, NM(27), t58153, SITE(36508)); t58153; });
(void)({ const Value t58154 = c2_30692; invoke(t58154, NM(188), SITE(36509), nullptr, uint32_t(0)); });
Value line9_30731 = ({ const Value t58155[] = {d_30706}; call(G.snowOn2_3305, undefined, t58155, uint32_t(1)); });
if (less(line9_30731, Value(3780.0), 0)) {
{
(void)({ const Value t58156 = c2_30692; invoke(t58156, NM(186), SITE(36510), nullptr, uint32_t(0)); });
Value l_30735 = Value(array());
{ double i_30736 = 0.0;
for (; (i_30736 <= n3_30728); (i_30736 = (i_30736 + 1.0))) {
{
double r_30737 = f3529(i_30736, n3_30728, R5_30727);
if (({ double t58158 = f3527(Value(r_30737), far7_30699); (t58158 > (num(line9_30731) - 260.0)); })) {
(void)({ const Value t58159 = l_30735; ({ const Value t58160[] = {Value(r_30737)}; invoke(t58159, NM(2), SITE(36511), t58160, uint32_t(1)); }); });
}
}
} }
if (less(lengthOf(l_30735, SITE(36512)), Value(2.0), 1)) {
{
(void)({ const Value t58161 = l_30735; ({ const Value t58162[] = {Value(function(w3530, "", 2, {c2_30692, x_30703, Value(u_30704), far7_30699, base10_30707}, 2))}; invoke(t58161, NM(21), SITE(36513), t58162, uint32_t(1)); }); });
Value a2_30738 = element(l_30735, 0.0); Value b_30739 = ({ const Value t58163 = l_30735; ({ const Value t58164[] = {Value((-1.0))}; invoke(t58163, NM(54), SITE(36514), t58164, uint32_t(1)); }); }); double k_30740 = 46.0;
{ double i_30743 = k_30740;
for (; (i_30743 >= 0.0); (i_30743 = (i_30743 - 1.0))) {
{
Value r_30744 = ({ const Value t58166[] = {a2_30738, b_30739, Value((i_30743 / k_30740))}; call(G.mix3_257, undefined, t58166, uint32_t(3)); }); double t_30745 = (truthy(double(i32(i_30743) & i32(1.0))) ? 1.0 : 0.0); double h4_30746 = ({ double t58170 = f3527(r_30744, far7_30699); Jmin(t58170, num(({ Value t58169 = add(line9_30731, Value(((truthy(t_30745) ? (-240.0) : 210.0) * (0.5 + (0.9 * num(({ const Value t58167[] = {Value(9.0), Value(i_30743)}; call(G.hash_260, undefined, t58167, uint32_t(2)); }))))))); add(t58169, Value((160.0 * num(({ const Value t58168[] = {Value(3.0), Value(8.0), Value((num(r_30744) * 2.0))}; call(G.noise_261, undefined, t58168, uint32_t(3)); }))))); }))); });
(void)({ const Value t58171 = c2_30692; ({ const Value t58172[] = {add(x_30703, Value(({ double t58174 = (num(r_30744) * u_30704); (t58174 * num(({ const Value t58173[] = {Value(0.9), Value(1.0), Value(t_30745)}; call(G.mix3_257, undefined, t58173, uint32_t(3)); }))); }))), Value(f3526((h4_30746 - 380.0), base10_30707, u_30704))}; invoke(t58171, NM(192), SITE(36515), t58172, uint32_t(2)); }); });
}
} }
(void)({ const Value t58175 = c2_30692; invoke(t58175, NM(191), SITE(36516), nullptr, uint32_t(0)); });
(void)({ const Value t58177 = ({ const Value t58176[] = {snow2_30714}; call(css12_30694, undefined, t58176, uint32_t(1)); }); set(c2_30692, NM(27), t58177, SITE(36517)); t58177; });
(void)({ const Value t58178 = c2_30692; invoke(t58178, NM(188), SITE(36518), nullptr, uint32_t(0)); });
}
}
}
}
if (!truthy(far7_30699)) {
{
(void)({ const Value t58179 = c2_30692; invoke(t58179, NM(186), SITE(36519), nullptr, uint32_t(0)); });
{ double i_30747 = 0.0;
for (; (i_30747 <= 30.0); (i_30747 = (i_30747 + 1.0))) {
{
double r_30748 = ((i_30747 / 30.0) * 9.0);
(void)({ const Value t58181 = c2_30692; const Value t58182 = element(t58181, (truthy(i_30747) ? TX(134) : TX(135))); ({ const Value t58183[] = {Value((num(x_30703) - ((sun_30709 * r_30748) * u_30704))), Value(f3526((f3527(Value(((-sun_30709) * r_30748)), far7_30699) - 380.0), base10_30707, u_30704))}; call(t58182, t58181, t58183, uint32_t(2)); }); });
}
} }
(void)({ const Value t58184 = c2_30692; ({ const Value t58185[] = {Value((num(x_30703) - ((sun_30709 * 3.2) * u_30704))), base10_30707}; invoke(t58184, NM(192), SITE(36520), t58185, uint32_t(2)); }); });
(void)({ const Value t58186 = c2_30692; ({ const Value t58187[] = {add(x_30703, Value(((sun_30709 * 0.5) * u_30704))), base10_30707}; invoke(t58186, NM(192), SITE(36521), t58187, uint32_t(2)); }); });
(void)({ const Value t58188 = c2_30692; ({ const Value t58189[] = {Value((num(x_30703) - ((sun_30709 * 0.5) * u_30704))), Value(f3526(1700.0, base10_30707, u_30704))}; invoke(t58188, NM(192), SITE(36522), t58189, uint32_t(2)); }); });
(void)({ const Value t58190 = c2_30692; ({ const Value t58191[] = {add(x_30703, Value(((sun_30709 * 0.12) * u_30704))), Value(f3526(2700.0, base10_30707, u_30704))}; invoke(t58190, NM(192), SITE(36523), t58191, uint32_t(2)); }); });
(void)({ const Value t58192 = c2_30692; invoke(t58192, NM(191), SITE(36524), nullptr, uint32_t(0)); });
(void)({ const Value t58196 = ({ const Value t58193[] = {({ const Value t58194[] = {rock3_30713, ({ const Value t58195[] = {get(L3_30693, NM(13), SITE(36525)), get(L3_30693, NM(79), SITE(36526)), Value(0.4)}; call(mixc17_30695, undefined, t58195, uint32_t(3)); }), Value(0.5)}; call(mixc17_30695, undefined, t58194, uint32_t(3)); }), Value(((0.3 * num(get(L3_30693, NM(297), SITE(36527)))) + 0.1))}; call(css12_30694, undefined, t58193, uint32_t(2)); }); set(c2_30692, NM(27), t58196, SITE(36528)); t58196; });
(void)({ const Value t58197 = c2_30692; invoke(t58197, NM(188), SITE(36529), nullptr, uint32_t(0)); });
(void)({ const Value t58198 = c2_30692; invoke(t58198, NM(186), SITE(36530), nullptr, uint32_t(0)); });
{ double i_30749 = 0.0;
for (; (i_30749 < 13.0); (i_30749 = (i_30749 + 1.0))) {
{
double q2_30750 = (((i_30749 / 12.0) * 2.0) - 1.0); double r0_30751 = (q2_30750 * 0.9); double r12_30752 = (q2_30750 * (2.4 + (1.4 * num(({ const Value t58200[] = {Value(4.0), Value(i_30749)}; call(G.hash_260, undefined, t58200, uint32_t(2)); }))))); double h0_30753 = ({ double t58202 = ((f3527(Value(r0_30751), far7_30699) - 380.0) - 250.0); (t58202 - (300.0 * num(({ const Value t58201[] = {Value(5.0), Value(i_30749)}; call(G.hash_260, undefined, t58201, uint32_t(2)); })))); });
(void)({ const Value t58203 = c2_30692; ({ const Value t58204[] = {add(x_30703, Value((r0_30751 * u_30704))), Value(f3526(Jmin(h0_30753, (f3527(Value(r0_30751), far7_30699) - 420.0)), base10_30707, u_30704))}; invoke(t58203, NM(193), SITE(36531), t58204, uint32_t(2)); }); });
(void)({ const Value t58205 = c2_30692; ({ const Value t58206[] = {add(x_30703, Value((r12_30752 * u_30704))), Value(f3526(({ double t58208 = (f3527(Value(r12_30752), far7_30699) - 520.0); Jmin(t58208, ((h0_30753 - 700.0) - (500.0 * num(({ const Value t58207[] = {Value(6.0), Value(i_30749)}; call(G.hash_260, undefined, t58207, uint32_t(2)); }))))); }), base10_30707, u_30704))}; invoke(t58205, NM(192), SITE(36532), t58206, uint32_t(2)); }); });
}
} }
(void)({ const Value t58211 = ({ const Value t58209[] = {({ const Value t58210[] = {rock3_30713, get(L3_30693, NM(13), SITE(36533)), Value(0.5)}; call(mixc17_30695, undefined, t58210, uint32_t(3)); }), Value(0.22)}; call(css12_30694, undefined, t58209, uint32_t(2)); }); set(c2_30692, NM(185), t58211, SITE(36534)); t58211; });
(void)({ const double t58212 = 0.9; set(c2_30692, NM(189), Value(t58212), SITE(36535)); t58212; });
(void)({ const Value t58213 = c2_30692; invoke(t58213, NM(190), SITE(36536), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t58214 = c2_30692; invoke(t58214, NM(40), SITE(36537), nullptr, uint32_t(0)); });
return undefined;
}
// function 99339
Value w3638(const Call& c) { (void)c;   const Value K_31548 = c.fn->held_()[0];  Value q2_31567 = c[0]; 
return ({ const Value t60094 = get(K_31548, NM(157), SITE(37485)); ({ const Value t60095[] = {q2_31567}; invoke(t60094, NM(42), SITE(37486), t60095, uint32_t(1)); }); });
}
// function 99918
Value w3700(const Call& c) { (void)c;   const double x_31969 = num(c.fn->held_()[0]); const double w_31970 = num(c.fn->held_()[1]); const double y_31978 = num(c.fn->held_()[2]);  Value __31983 = c[0]; Value e_31984 = c[1]; 
return listed({listed({Value(((x_31969 - (w_31970 * 0.43)) + ((num(e_31984) * w_31970) * 0.172))), Value(y_31978)}), listed({Value(((x_31969 - (w_31970 * 0.43)) + ((num(e_31984) * w_31970) * 0.172))), Value((y_31978 + (w_31970 * 0.13)))})});
}
// function 100329
Value w3728(const Call& c) { (void)c;     Value y_32204 = c[0]; 
return listed({listed({Value((-3.6)), Value((num(y_32204) * 0.5))}), listed({Value((-0.2)), Value(((num(y_32204) * 0.5) + 0.2))})});
}
// trails 101845
Value f3778(Value K_32642) { Globals& G = *now_; 
const Value t63129 = K_32642; needObject(t63129); Value c2_32643 = get(t63129, NM(167), SITE(38957)); Value L3_32644 = get(t63129, NM(198), SITE(38958)); Value css12_32645 = get(t63129, NM(268), SITE(38959)); Value PX_32646 = get(t63129, NM(328), SITE(38960)); Value PY_32647 = get(t63129, NM(329), SITE(38961)); Value world_32648 = get(t63129, NM(157), SITE(38962)); Value f3_32649 = get(t63129, NM(208), SITE(38963)); Value dz_32650 = get(t63129, NM(319), SITE(38964)); double n3_32651 = ({ Value t63132 = ({ const Value t63130[] = {K_32642}; call(G.eve3_3261, undefined, t63130, uint32_t(1)); }); (num(t63132) * num(({ const Value t63131[] = {get(K_32642, NM(403), SITE(38965)), Value(0.55), Value(1.7)}; call(G.ease_259, undefined, t63131, uint32_t(3)); }))); });
if (truthy(({ const bool t63133 = (n3_32651 < 0.02); t63133 ? Value(t63133) : get(get(K_32642, NM(158), SITE(38966)), NM(487), SITE(38967)); }))) {
return undefined;
}
Value t_32652 = ({ const Value t63134 = world_32648; ({ const Value t63135[] = {get(K_32642, NM(78), SITE(38968)), Value(function(w3779, "", 1, {}, 2))}; invoke(t63134, NM(334), SITE(38969), t63135, uint32_t(2)); }); });
if (less(t_32652, Value(0.1), 0)) {
return undefined;
}
double len2_32654 = (5.0 + (16.0 * num(({ const Value t63136[] = {Value((num(get(K_32642, NM(403), SITE(38970))) / 2.0))}; call(G.clamp4_256, undefined, t63136, uint32_t(1)); }))));
(void)({ const Value t63137 = c2_32643; invoke(t63137, NM(35), SITE(38971), nullptr, uint32_t(0)); });
(void)({ const Value t63138 = TX(640); set(c2_32643, NM(243), t63138, SITE(38972)); t63138; });
(void)({ const Value t63142 = ({ const Value t63140 = ({ const Value t63139 = get(K_32642, NM(1681), SITE(38973)); truthy(t63139) ? t63139 : Value(array()); }); ({ const Value t63141[] = {Value(0.0), Value(24.0)}; invoke(t63140, NM(237), SITE(38974), t63141, uint32_t(2)); }); }); ({ const Value t63143[] = {Value(function(w3782, "", 2, {Value(n3_32651), t_32652, PX_32646, Value(len2_32654), K_32642, PY_32647, c2_32643, css12_32645, f3_32649, dz_32650, world_32648}, 2))}; invoke(t63142, NM(21), SITE(38975), t63143, uint32_t(1)); }); });
{ double i_32673 = std::floor(((num(get(K_32642, NM(155), SITE(38976))) - 40.0) / 27.0));
for (; ({ double t63145 = i_32673; (t63145 <= (num(add(get(K_32642, NM(156), SITE(38977)), Value(40.0))) / 27.0)); }); (i_32673 = (i_32673 + 1.0))) {
{
Value u_32674 = ({ const Value t63146[] = {get(world_32648, NM(144), SITE(38978)), Value(4821.0), Value(i_32673)}; call(G.hash_260, undefined, t63146, uint32_t(3)); });
if (less(u_32674, Value(0.62), 1)) {
continue;
}
double X_32675 = (num(({ double t63148 = i_32673; add(Value(t63148), ({ const Value t63147[] = {get(world_32648, NM(144), SITE(38979)), Value(4822.0), Value(i_32673)}; call(G.hash_260, undefined, t63147, uint32_t(3)); })); })) * 27.0);
(void)({ Value t63149 = (less(u_32674, Value(0.4), 0) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(255.0), Value(206.0), Value(150.0)})); f3781(Value(X_32675), 34.4, 0.68, 0.1, t63149, ((0.5 * n3_32651) * num(t_32652)), PX_32646, len2_32654, K_32642, PY_32647, c2_32643, css12_32645, f3_32649, dz_32650, world_32648); });
if (less(u_32674, Value(0.3), 0)) {
(void)({ Value t63150 = G.RED16_3245; f3781(Value((X_32675 + 9.0)), 33.9, 0.8, 0.09, t63150, ((0.5 * n3_32651) * num(t_32652)), PX_32646, len2_32654, K_32642, PY_32647, c2_32643, css12_32645, f3_32649, dz_32650, world_32648); });
}
}
} }
(void)({ const Value t63151 = c2_32643; invoke(t63151, NM(40), SITE(38980), nullptr, uint32_t(0)); });
return undefined;
}
// at15 104985
Value f3836(Value a2_33133, double b_33134, Value y_33135, Value q2_33100, Value v_33112, Value side7_33091, Box* y02_33114, Value out10_33077) { 
return listed({({ Value t63882 = ({ Value t63881 = get(q2_33100, NM(7), SITE(39365)); add(t63881, Value(({ Value t63880 = get(q2_33100, NM(167), SITE(39366)); (num(t63880) * num(add(v_33112, Value((num(side7_33091) * b_33134))))); }))); }); add(t63882, Value((num(get(q2_33100, NM(153), SITE(39367))) * num(a2_33133)))); }), add(Value(({ Value t63883 = y02_33114->v; (num(t63883) - num(get(out10_33077, NM(8), SITE(39368)))); })), y_33135), Value(({ Value t63886 = ({ Value t63885 = get(q2_33100, NM(146), SITE(39369)); add(t63885, Value(({ Value t63884 = get(q2_33100, NM(153), SITE(39370)); (num(t63884) * num(add(v_33112, Value((num(side7_33091) * b_33134))))); }))); }); (num(t63886) - (num(get(q2_33100, NM(167), SITE(39371))) * num(a2_33133))); }))});
}
// wall2 106383
Value w4033(const Call& c) { (void)c;     Value T5_34461 = c[0]; Value L3_34462 = c[1]; Value i_34463 = c[2]; Value tar5_34464 = c[3]; const Value t66090 = listOf(c[4]); Value b0_34465 = element(t66090, 0.0); Value b1_34466 = element(t66090, 1.0); 
const Value t66091 = T5_34461; needObject(t66091); Value a2_34467 = get(t66091, NM(134), SITE(40989)); Value up6_34468 = get(t66091, NM(668), SITE(40990)); Value m3_34469 = get(i_34463, NM(78), SITE(40991)); double H6_34470 = 2.15; Value c2_34471 = listed({Value(212.0), Value(210.0), Value(202.0)});
(void)f4034((-60.0), ((-num(b1_34466)) - 0.3), m3_34469, tar5_34464, i_34463, up6_34468, L3_34462, a2_34467, H6_34470, c2_34471);
(void)f4034(((-num(b0_34465)) + 0.3), 60.0, m3_34469, tar5_34464, i_34463, up6_34468, L3_34462, a2_34467, H6_34470, c2_34471);
return undefined;
}
// hill 107051
Value f4054(Value w_34617, Value X_34618, Value d_34619, Value h4_34620, Value side7_34621) { Globals& G = *now_; 
for (Walk t66332(({ const Value t66333[] = {w_34617, X_34618}; call(G.near10_3652, undefined, t66333, uint32_t(2)); })); t66332.next();) { Value t_34622 = t66332.now();
{
double e0_34623 = ({ double t66334 = (num(X_34618) - num(get(t_34622, NM(78), SITE(41094)))); Jmin(t66334, (num(get(t_34622, NM(76), SITE(41095))) - num(X_34618))); });
if (((((e0_34623 < (-G.REACH7_3646)) || less(d_34619, Value(300.0), 1)) || (less(d_34619, Value(0.0), 0) && (e0_34623 < 0.0))) || ((e0_34623 < 0.0) && less(d_34619, Value((num(({ const Value t66335[] = {Value(e0_34623)}; call(G.wing_3653, undefined, t66335, uint32_t(1)); })) - 0.02)), 0)))) {
continue;
}
Value H6_34624 = ({ const Value t66336 = w_34617; ({ const Value t66337[] = {X_34618}; invoke(t66336, NM(42), SITE(41096), t66337, uint32_t(1)); }); }); Value far7_34625 = ({ const Value t66338[] = {Value(std::fabs(num(d_34619))), Value(7.0), Value(46.0)}; call(G.ease_259, undefined, t66338, uint32_t(3)); }); double n3_34626 = (({ double t66339 = (num(X_34618) - num(get(t_34622, NM(78), SITE(41097)))); (t66339 < (num(get(t_34622, NM(76), SITE(41098))) - num(X_34618))); }) ? 0.0 : 5.0); double e_34627 = (e0_34623 + (num(far7_34625) * ({ double t66342 = (9.0 * num(({ const Value t66340[] = {get(w_34617, NM(144), SITE(41099)), add(Value((1180.0 + n3_34626)), side7_34621), Value((num(d_34619) / 34.0))}; call(G.noise_261, undefined, t66340, uint32_t(3)); }))); (t66342 + (3.0 * num(({ const Value t66341[] = {get(w_34617, NM(144), SITE(41100)), add(Value((1190.0 + n3_34626)), side7_34621), Value((num(d_34619) / 9.0))}; call(G.noise_261, undefined, t66341, uint32_t(3)); })))); }))); double most2_34628 = Jmin(64.0, (14.0 + (0.16 * ({ Value t66343 = get(t_34622, NM(76), SITE(41101)); (num(t66343) - num(get(t_34622, NM(78), SITE(41102)))); }))));
double y_34629 = ((e_34627 >= 0.0) ? ({ double t66351 = (G.TOP5_3645 + (most2_34628 * (1.0 - std::exp((((-e_34627) * 0.72) / most2_34628))))); (t66351 + ({ Value t66350 = ({ const Value t66344[] = {Value(e_34627), Value(4.0), Value(40.0)}; call(G.ease_259, undefined, t66344, uint32_t(3)); }); (num(t66350) * ({ double t66349 = (4.0 * num(({ const Value t66345[] = {get(w_34617, NM(144), SITE(41103)), add(Value(1200.0), side7_34621), Value(({ double t66346 = (num(X_34618) / 47.0); (t66346 + (num(d_34619) / 60.0)); }))}; call(G.noise_261, undefined, t66345, uint32_t(3)); }))); (t66349 + (1.3 * num(({ const Value t66347[] = {get(w_34617, NM(144), SITE(41104)), Value(1203.0), Value(({ double t66348 = (num(X_34618) / 15.0); (t66348 + (num(d_34619) / 11.0)); }))}; call(G.noise_261, undefined, t66347, uint32_t(3)); })))); })); })); }) : ({ double t66352 = G.TOP5_3645; (t66352 * Jpow(Jmax(0.0, (1.0 + (e_34627 / G.RUN3_3644))), 1.12)); }));
if ((y_34629 <= 0.0)) {
continue;
}
Value up6_34630 = ({ const Value t66353[] = {add(H6_34624, Value(y_34629)), Value(({ Value t66354 = h4_34620; Jmin(num(t66354), num(add(H6_34624, Value(y_34629)))); })), ({ const Value t66355[] = {Value(std::fabs(num(d_34619))), Value(60.0), Value(250.0)}; call(G.ease_259, undefined, t66355, uint32_t(3)); })}; call(G.mix3_257, undefined, t66353, uint32_t(3)); });
(void)(h4_34620 = Value((((e_34627 >= 0.0) && (e0_34623 >= 0.0)) ? Jmax(num(up6_34630), num(({ const Value t66356[] = {up6_34630, h4_34620, ({ const Value t66357[] = {Value(std::fabs(num(d_34619))), Value(60.0), Value(250.0)}; call(G.ease_259, undefined, t66357, uint32_t(3)); })}; call(G.mix3_257, undefined, t66356, uint32_t(3)); }))) : ({ Value t66360 = h4_34620; Jmax(num(t66360), num(({ const Value t66358[] = {h4_34620, up6_34630, ({ const Value t66359[] = {Value(y_34629), Value(0.0), Value(2.4)}; call(G.ease_259, undefined, t66359, uint32_t(3)); })}; call(G.mix3_257, undefined, t66358, uint32_t(3)); }))); }))));
}
}
return h4_34620;
}
// function 109812
Value w4152(const Call& c) { (void)c;   const Value X_35431 = c.fn->held_()[0]; const double n3_35439 = num(c.fn->held_()[1]); const double e_35441 = num(c.fn->held_()[2]); const Value o_35433 = c.fn->held_()[3]; const bool whole3_35438 = truthy(c.fn->held_()[4]); const Value h4_35436 = c.fn->held_()[5]; const double w_35434 = num(c.fn->held_()[6]);  Value u_35449 = c[0]; Value k_35450 = c[1]; 
return listed({({ Value t67704 = add(X_35431, u_35449); add(t67704, Value((equal(k_35450, Value(n3_35439)) ? e_35441 : (truthy(k_35450) ? 0.0 : ((-e_35441) * 0.5))))); }), add(o_35433, Value(f4151(k_35450, 0.0, whole3_35438, h4_35436, w_35434)))});
}
// function 112572
Value w4281(const Call& c) { (void)c;   const Value l_36442 = c.fn->held_()[0];  Value a2_36458 = c[0]; Value b_36459 = c[1]; 
return Value(({ double t69431 = ({ Value t69429 = get(element(l_36442, b_36459), NM(4), SITE(42893)); (num(t69429) * num(get(element(l_36442, b_36459), NM(209), SITE(42894)))); }); (t69431 - ({ Value t69430 = get(element(l_36442, a2_36458), NM(4), SITE(42895)); (num(t69430) * num(get(element(l_36442, a2_36458), NM(209), SITE(42896)))); })); }));
}
// function 112989
Value w4351(const Call& c) { (void)c;     Value a2_36800 = c[0]; Value b_36801 = c[1]; 
return Value(({ Value t70030 = element(a2_36800, 0.0); (num(t70030) - num(element(b_36801, 0.0))); }));
}
// Y 113256
double f4402(double v_37086, Value card4_37009, double q2_37021, double k_37015) { 
return (num(get(card4_37009, NM(263), SITE(43789))) - ((v_37086 * q2_37021) / k_37015));
}
// function 114566
Value w4499(const Call& c) { (void)c;   const Value c2_37686 = c.fn->held_()[0]; const Value x_37687 = c.fn->held_()[1]; const double e_37695 = num(c.fn->held_()[2]); const Value y_37688 = c.fn->held_()[3]; const Value m3_37689 = c.fn->held_()[4];  const Value t71571 = listOf(c[0]); Value a2_37699 = element(t71571, 0.0); Value b_37700 = element(t71571, 1.0); Value i_37701 = c[1]; 
return (truthy(i_37701) ? ({ const Value t71572 = c2_37686; ({ const Value t71573[] = {add(x_37687, Value((num(a2_37699) * e_37695))), Value((num(y_37688) - ((num(b_37700) * num(m3_37689)) * 1.18)))}; invoke(t71572, NM(192), SITE(44684), t71573, uint32_t(2)); }); }) : ({ const Value t71574 = c2_37686; ({ const Value t71575[] = {add(x_37687, Value((num(a2_37699) * e_37695))), Value((num(y_37688) - ((num(b_37700) * num(m3_37689)) * 1.18)))}; invoke(t71574, NM(193), SITE(44685), t71575, uint32_t(2)); }); }));
}
// p 114911
Value f4530(double q2_37847, double k_37848, double X_37838, Value o_37839, double r_37841, Value y_37840, Value out10_37757, Value cache2_37762, Value sc_37755, Value S03_37759) { 
return ({ Value t72023 = add(o_37839, Value(((std::cos(q2_37847) * r_37841) * k_37848))); f4536(Value(X_37838), t72023, add(y_37840, Value(((std::sin(q2_37847) * r_37841) * k_37848))), out10_37757, cache2_37762, sc_37755, S03_37759); });
}
// ok2 115476
Value f4616(double X_38445, Value q2_38436, Value out10_38435) { Globals& G = *now_; 
return ({ const bool t72878 = (less(Value(X_38445), get(q2_38436, NM(134), SITE(45458)), 1) && less(Value(X_38445), get(q2_38436, NM(135), SITE(45459)), 0)); !t72878 ? Value(t72878) : ({ const Value t72877[] = {get(out10_38435, NM(75), SITE(45460)), Value(X_38445), Value(14.0)}; call(G.clear_396, undefined, t72877, uint32_t(3)); }); });
}
// out10 115560
double f4629(double b_38530, double H6_38519, Value n3_38520, Value sd_38490, Value C6_38493, Value X_38507, double z_38499) { Globals& G = *now_; 
return ({ double t72988 = (Jmin(9.0, (H6_38519 * 0.07)) * ((num(n3_38520) - 1.0) - b_38530)); (t72988 + (Jmin(5.0, (H6_38519 * 0.06)) * num(({ const Value t72987[] = {add(sd_38490, get(C6_38493, NM(220), SITE(45528))), Value((1631.0 + b_38530)), Value(((num(X_38507) / 26.0) + z_38499))}; call(G.noise_261, undefined, t72987, uint32_t(3)); })))); });
}
// function 118614
Value w4667(const Call& c) { (void)c;   const Value from3_38723 = c.fn->held_()[0]; const Value len2_38722 = c.fn->held_()[1]; const Value corner4_38727 = c.fn->held_()[2]; const Value turn6_38731 = c.fn->held_()[3]; const Value W9_38719 = c.fn->held_()[4]; const double reach8_38730 = num(c.fn->held_()[5]); const Value X_38720 = c.fn->held_()[6];  Value y_38755 = c[0]; 
return f4664(y_38755, (-1.0), from3_38723, len2_38722, corner4_38727, turn6_38731, W9_38719, reach8_38730, X_38720);
}
// at 118899
Value w4727(const Call& c) { Globals& G = *now_; (void)c;   const double k_39046 = num(c.fn->held_()[0]); const double W9_39047 = num(c.fn->held_()[1]); const Value top3_39051 = c.fn->held_()[2]; const Value low9_39052 = c.fn->held_()[3];  Value x_39068 = c[0]; 
Value i_39069 = ({ const Value t73629[] = {Value(Jround(((num(x_39068) * k_39046) + 4.0))), Value(4.0), Value((W9_39047 - 5.0))}; call(G.clamp4_256, undefined, t73629, uint32_t(3)); });
Value t_39070 = element(top3_39051, i_39069);
for (Walk t73630(listed({Value((num(i_39069) - 1.0)), add(i_39069, Value(1.0))})); t73630.next();) { Value e_39071 = t73630.now();
(void)(t_39070 = Value(({ Value t73632 = t_39070; Jmax(num(t73632), num(({ const Value t73631 = element(top3_39051, e_39071); !t73631.none() ? t73631 : Value(0.0); }))); })));
}
return listed({t_39070, element(low9_39052, i_39069)});
}
// Y 118963
double f4742(double z_39167, double sideY_39119, Value Ol_39124, Value len2_39116, double kS_39118) { Globals& G = *now_; 
return ((sideY_39119 - 3.0) - (num(element(({ const Value t74540 = Ol_39124; ({ const Value t74541[] = {({ const Value t74542[] = {Value(z_39167), Value(1.0), Value((num(len2_39116) - 1.0))}; call(G.clamp4_256, undefined, t74542, uint32_t(3)); })}; invoke(t74540, NM(54), SITE(46409), t74541, uint32_t(1)); }); }), 0.0)) * kS_39118));
}
// function 118982
Value w4743(const Call& c) { (void)c;     Value v_39171 = c[0]; 
return Value((num(v_39171) * 0.3));
}
// put7 119186
Value f4771(Value p_39325, Value uv_39326, Value k_39327, Value m3_39328, Value n3_39329, Value V5_39155, Value len2_39116) { 
return ({ const Value t74670 = V5_39155; ({ const Value t74671[] = {Value((num(element(p_39325, 0.0)) / 100.0)), Value((num(element(p_39325, 1.0)) / 100.0)), Value((({ double t74672 = (num(len2_39116) / 2.0); (t74672 - num(element(p_39325, 2.0))); }) / 100.0)), element(uv_39326, 0.0), element(uv_39326, 1.0), k_39327, m3_39328, element(n3_39329, 0.0), element(n3_39329, 1.0), Value((-num(element(n3_39329, 2.0))))}; invoke(t74670, NM(2), SITE(46477), t74671, uint32_t(10)); }); });
}
Value w4771(const Call& c) { (void)c; const Value V5_39155 = c.fn->held_()[0]; const Value len2_39116 = c.fn->held_()[1]; return Value(f4771(c[0], c[1], c[2], c[3], c[4], V5_39155, len2_39116)); }
// function 119747
Value w4897(const Call& c) { (void)c;     Value v_40071 = c[0]; 
return Value((num(v_40071) / 255.0));
}
// function 119855
Value w4911(const Call& c) { (void)c;     Value p_40117 = c[0]; 
return element(p_40117, 1.0);
}
// rear 120552
Value w4927(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_40187 = c.fn->held_()[0]; const Value low9_40191 = c.fn->held_()[1]; const Value s2_40188 = c.fn->held_()[2];  Value P16_40193 = c[0]; 
for (Walk t75514(get(q2_40187, NM(160), SITE(46861))); t75514.next();) { Value t_40194 = t75514.now();
(void)({ const Value t75515 = P16_40193; ({ Arr* t75516 = array(1); spread(t75516, t_40194); const Value t75516r = invoke(t75515, NM(723), SITE(46862), t75516->a, uint32_t(t75516->n)); keep(t75516); t75516r; }); });
}
if (truthy(element(get(q2_40187, NM(160), SITE(46863)), 0.0))) {
(void)({ const Value t75517[] = {P16_40193, Value(({ Value t75518 = element(element(get(q2_40187, NM(160), SITE(46864)), 0.0), 0.0); (num(t75518) - (num(element(element(get(q2_40187, NM(160), SITE(46865)), 0.0), 2.0)) * 0.3)); })), ({ const Value t75519 = get(q2_40187, NM(455), SITE(46866)); !t75519.none() ? t75519 : Value((num(low9_40191) - 8.0)); }), ({ const Value t75520 = get(q2_40187, NM(1022), SITE(46867)); !t75520.none() ? t75520 : Value(12.0); })}; call(G.below4_4058, undefined, t75517, uint32_t(4)); });
}
if (truthy(get(q2_40187, NM(1733), SITE(46868)))) {
(void)({ Arr* t75521 = array(4); t75521->push(P16_40193); spread(t75521, ({ const Value t75522 = get(q2_40187, NM(1733), SITE(46869)); ({ const Value t75523[] = {Value(0.0), Value(4.0)}; invoke(t75522, NM(237), SITE(46870), t75523, uint32_t(2)); }); })); t75521->push(Value(true)); t75521->push(element(get(q2_40187, NM(1733), SITE(46871)), 4.0)); const Value t75521r = call(G.bigear_4089, undefined, t75521->a, uint32_t(t75521->n)); keep(t75521); t75521r; });
}
(void)({ Value t75525; t75525 = ({ const Value t75526 = q2_40187; const Value t75527 = get(t75526, NM(491), SITE(46872)); if (t75527.none()) goto L75524; ({ const Value t75528[] = {P16_40193, Value(1.0)}; call(t75527, t75526, t75528, uint32_t(2)); }); }); L75524: t75525; });
(void)({ const Value t75529 = P16_40193; ({ const Value t75530[] = {({ const Value t75531[] = {s2_40188}; call(G.shell2_4049, undefined, t75531, uint32_t(1)); }), get(q2_40187, NM(200), SITE(46873))}; invoke(t75529, NM(208), SITE(46874), t75530, uint32_t(2)); }); });
(void)({ const Value t75532[] = {P16_40193, ({ const Value t75533[] = {s2_40188}; call(G.shell2_4049, undefined, t75533, uint32_t(1)); }), Value(function(w4928, "", 0, {q2_40187, P16_40193}, 2))}; call(G.inside9_4051, undefined, t75532, uint32_t(3)); });
(void)f4900(P16_40193, s2_40188, ({ const Value t75534 = get(q2_40187, NM(87), SITE(46875)); !t75534.none() ? t75534 : Value(0.35); }));
(void)({ const Value t75535 = q2_40187; ({ const Value t75536[] = {P16_40193}; invoke(t75535, NM(657), SITE(46876), t75536, uint32_t(1)); }); });
(void)({ const Value t75537 = P16_40193; ({ const Value t75538[] = {({ const Value t75539[] = {s2_40188}; call(G.shell2_4049, undefined, t75539, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.5)}; invoke(t75537, NM(210), SITE(46877), t75538, uint32_t(4)); }); });
(void)({ Value t75541; t75541 = ({ const Value t75542 = q2_40187; const Value t75543 = get(t75542, NM(516), SITE(46878)); if (t75543.none()) goto L75540; ({ const Value t75544[] = {P16_40193, Value(1.0)}; call(t75543, t75542, t75544, uint32_t(2)); }); }); L75540: t75541; });
return undefined;
}
// rumour 158439
Value w5239(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_41851 = c.fn->held_()[0]; Box* own9_41826 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_41822 = c.fn->held_()[2]; const Value evening2_41821 = c.fn->held_()[3]; Box* note2_41818 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* the2_41837 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value s2_42107 = c[0]; Value id_42108 = c[1]; 
(void)({ const Value t79628[] = {s2_42107}; call(free4_41851, undefined, t79628, uint32_t(1)); });
Value c2_42109 = ({ const Value t79629[] = {s2_42107, id_42108}; call(own9_41826->v, undefined, t79629, uint32_t(2)); }); Value k_42110 = ({ const Value t79634 = c2_42109; !truthy(t79634) ? t79634 : ({ const Value t79632 = ({ const Value t79630 = global(NM(51), SITE(49697)); ({ const Value t79631[] = {G.KITS_122}; invoke(t79630, NM(474), SITE(49698), t79631, uint32_t(1)); }); }); ({ const Value t79633[] = {Value(function(w5240, "", 1, {c2_42109, s2_42107}, 2))}; invoke(t79632, NM(386), SITE(49699), t79633, uint32_t(1)); }); }); });
(void)({ const Value t79635[] = {k_42110, TX(2998)}; call(need3_41822, undefined, t79635, uint32_t(2)); });
(void)({ const Value t79636[] = {s2_42107}; call(evening2_41821, undefined, t79636, uint32_t(1)); });
(void)f5215(s2_42107, k_42110, MISSING);
(void)({ const Value t79637[] = {s2_42107, glue({TX(2999), ({ const Value t79638[] = {get(c2_42109, NM(148), SITE(49700))}; call(the2_41837->v, undefined, t79638, uint32_t(1)); }), TX(2849), element(get(get(element(G.KITS_122, k_42110), NM(1978), SITE(49701)), NM(393), SITE(49702)), 1.0)})}; call(note2_41818->v, undefined, t79637, uint32_t(2)); });
return undefined;
}
// function 159897
Value w5321(const Call& c) { (void)c;   const Value s2_42362 = c.fn->held_()[0];  Value t2_42364 = c[0]; 
return Value(({ Value t80263 = element(t2_42364, 0.0); equal(t80263, get(get(s2_42362, NM(2064), SITE(50291)), NM(1111), SITE(50292))); }));
}
// function 160200
Value w5338(const Call& c) { (void)c;   const Value s2_42401 = c.fn->held_()[0];  Value c2_42412 = c[0]; 
return ({ Value t80399 = get(s2_42401, NM(2111), SITE(50410)); ({ const Value t80398 = Value(object()); put(t80399, c2_42412, t80398); t80398; }); });
}
// function 162599
Value w5499(const Call& c) { (void)c;     Value x_43028 = c[0]; 
return ({ const Value t82842 = regex(TX(3586), ""); ({ const Value t82843[] = {x_43028}; invoke(t82842, NM(88), SITE(52774), t82843, uint32_t(1)); }); });
}
// function 162726
Value w5514(const Call& c) { (void)c;     Value x_43088 = c[0]; 
return get(x_43088, NM(2139), SITE(53015));
}
// function 162939
Value w5566(const Call& c) { Globals& G = *now_; (void)c;     Value k_43193 = c[0]; 
return ({ const Value t83496[] = {get(element(G.GEAR_5194, k_43193), NM(65), SITE(53383))}; call(G.low6_5153, undefined, t83496, uint32_t(1)); });
}
// function 165529
Value w5765(const Call& c) { (void)c;     Value p3_43918 = c[0]; 
(void)({ const Value t85191 = p3_43918; ({ const Value t85192[] = {Value(0.0), Value(0.08), Value(0.08), TX(4155), TX(4128), Value(0.005)}; invoke(t85191, NM(150), SITE(54412), t85192, uint32_t(6)); }); });
(void)({ const Value t85193 = p3_43918; ({ const Value t85194[] = {Value(0.0), Value(0.2), Value(0.055), TX(4155), TX(4128), Value(0.005)}; invoke(t85193, NM(150), SITE(54413), t85194, uint32_t(6)); }); });
(void)({ const Value t85195 = p3_43918; ({ const Value t85196[] = {Value((-0.045)), Value(0.24), Value(0.09), Value(0.02), TX(4069), Value(0.0)}; invoke(t85195, NM(165), SITE(54414), t85196, uint32_t(6)); }); });
(void)({ const Value t85197 = p3_43918; ({ const Value t85198[] = {Value(0.02), Value(0.2), Value(function(w5766, "", 1, {}, 2)), Value((-1.5))}; invoke(t85197, NM(463), SITE(54415), t85198, uint32_t(4)); }); });
return undefined;
}
// function 166215
Value w5815(const Call& c) { Globals& G = *now_; (void)c;   const double W9_44079 = num(c.fn->held_()[0]); const Value R5_44064 = c.fn->held_()[1]; const Value dim15_44067 = c.fn->held_()[2]; const Value D10_44065 = c.fn->held_()[3];  Value p2_44126 = c[0]; 
{ double a2_44127 = (-0.6);
for (; (a2_44127 < (W9_44079 + 0.4)); (void)(a2_44127 = (a2_44127 + 0.21))) {
{
double u_44128 = (num(call(R5_44064, undefined, nullptr, uint32_t(0))) * 0.3);
(void)({ const Value t85685 = p2_44126; ({ const Value t85686[] = {Value(a2_44127), Value(0.0), Value(0.21), Value(4.9), ({ const Value t85687[] = {({ const Value t85688[] = {({ const Value t85689[] = {get(D10_44065, NM(372), SITE(54712))}; call(G.hex12_5499, undefined, t85689, uint32_t(1)); }), listed({Value(40.0), Value(24.0), Value(18.0)}), Value(u_44128)}; call(G.mixc16_5497, undefined, t85688, uint32_t(3)); })}; call(dim15_44067, undefined, t85687, uint32_t(1)); })}; invoke(t85685, NM(165), SITE(54713), t85686, uint32_t(5)); }); });
}
} }
(void)({ const Value t85690 = p2_44126; ({ const Value t85691[] = {Value((-0.6)), Value(0.0), Value((W9_44079 + 1.0)), Value(0.3), ({ const Value t85692[] = {TX(4203)}; call(dim15_44067, undefined, t85692, uint32_t(1)); })}; invoke(t85690, NM(165), SITE(54714), t85691, uint32_t(5)); }); });
return undefined;
}
// shedV10 168098
Value w5925(const Call& c) { Globals& G = *now_; (void)c;     const Value t86780 = c[0]; needObject(t86780); Value P16_44447 = get(t86780, NM(797), SITE(55261)); 
Value X_44448 = get(P16_44447, NM(167), SITE(55262)); Value r_44449 = ({ const Value t86781[] = {TX(2863), add(X_44448, Value(1.05))}; construct(G.Way2_5403, t86781, uint32_t(2)); }); Value z_44450 = ({ const Value t86782[] = {TX(2882), Value((num(X_44448) - 0.98))}; construct(G.Way2_5403, t86782, uint32_t(2)); }); Value y_44451 = ({ const Value t86783[] = {TX(2967), Value((num(X_44448) - 2.5))}; construct(G.Way2_5403, t86783, uint32_t(2)); });
(void)({ const Value t86794 = ({ const Value t86792 = ({ const Value t86790 = ({ const Value t86788 = ({ const Value t86786 = ({ const Value t86784 = r_44449; ({ const Value t86785[] = {Value((-1.0))}; invoke(t86784, NM(804), SITE(55263), t86785, uint32_t(1)); }); }); ({ const Value t86787[] = {TX(1103), Value(2.7)}; invoke(t86786, NM(1069), SITE(55264), t86787, uint32_t(2)); }); }); ({ const Value t86789[] = {TX(4018), Value(1.2), made(SHAPE(927), {made(SHAPE(928), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t86788, NM(1069), SITE(55265), t86789, uint32_t(3)); }); }); ({ const Value t86791[] = {TX(1269), Value(9.0)}; invoke(t86790, NM(1069), SITE(55266), t86791, uint32_t(2)); }); }); ({ const Value t86793[] = {TX(88), Value(9.0)}; invoke(t86792, NM(1069), SITE(55267), t86793, uint32_t(2)); }); }); invoke(t86794, NM(76), SITE(55268), nullptr, uint32_t(0)); });
(void)({ const Value t86805 = ({ const Value t86803 = ({ const Value t86801 = ({ const Value t86799 = ({ const Value t86797 = ({ const Value t86795 = z_44450; ({ const Value t86796[] = {Value((-1.0))}; invoke(t86795, NM(804), SITE(55269), t86796, uint32_t(1)); }); }); ({ const Value t86798[] = {TX(85), Value(2.4)}; invoke(t86797, NM(1069), SITE(55270), t86798, uint32_t(2)); }); }); ({ const Value t86800[] = {Value(1.0)}; invoke(t86799, NM(804), SITE(55271), t86800, uint32_t(1)); }); }); ({ const Value t86802[] = {TX(378), Value(2.2)}; invoke(t86801, NM(1069), SITE(55272), t86802, uint32_t(2)); }); }); ({ const Value t86804[] = {TX(817), Value(40.0)}; invoke(t86803, NM(1069), SITE(55273), t86804, uint32_t(2)); }); }); invoke(t86805, NM(76), SITE(55274), nullptr, uint32_t(0)); });
(void)({ const Value t86814 = ({ const Value t86812 = ({ const Value t86810 = ({ const Value t86808 = ({ const Value t86806 = y_44451; ({ const Value t86807[] = {Value((num(X_44448) - 1.86)), Value(0.9)}; invoke(t86806, NM(1065), SITE(55275), t86807, uint32_t(2)); }); }); ({ const Value t86809[] = {Value(1.0)}; invoke(t86808, NM(804), SITE(55276), t86809, uint32_t(1)); }); }); ({ const Value t86811[] = {TX(1103), Value(5.4)}; invoke(t86810, NM(1069), SITE(55277), t86811, uint32_t(2)); }); }); ({ const Value t86813[] = {TX(4445), Value(40.0)}; invoke(t86812, NM(1069), SITE(55278), t86813, uint32_t(2)); }); }); invoke(t86814, NM(76), SITE(55279), nullptr, uint32_t(0)); });
return made(SHAPE(929), {Value(16.4), listed({Value(7.6), Value(12.9)}), Value(function(w5926, "view", 1, {X_44448}, 2)), listed({listed({Value(0.2), TX(2882), TX(4446)}), listed({Value(4.0), TX(2882), TX(4447)}), listed({Value(8.1), TX(2863), TX(4448)}), listed({Value(13.3), TX(2882), TX(4449)})}), listed({listed({Value(2.87), TX(969), Value(5.0)}), listed({Value(10.9), TX(1335)})}), Value(function(w5927, "at", 1, {z_44450, r_44449, y_44451, X_44448}, 0))});
}
// view 168146
Value w5942(const Call& c) { Globals& G = *now_; (void)c;   const Value X_44475 = c.fn->held_()[0]; const double y02_44476 = num(c.fn->held_()[1]);  Value t_44480 = c[0]; 
return (less(t_44480, Value(7.6), 0) ? listed({X_44475, Value(1.0), ({ const Value t86940[] = {Value(1.45), Value(1.7), ({ const Value t86941[] = {t_44480, Value(0.0), Value(6.0)}; call(G.S19_5562, undefined, t86941, uint32_t(3)); })}; call(G.mix25_5557, undefined, t86940, uint32_t(3)); })}) : (less(t_44480, Value(13.1), 0) ? listed({({ const Value t86942[] = {Value((num(X_44475) - 0.05)), add(X_44475, Value(0.1)), ({ const Value t86943[] = {t_44480, Value(10.0), Value(11.4)}; call(G.S19_5562, undefined, t86943, uint32_t(3)); })}; call(G.mix25_5557, undefined, t86942, uint32_t(3)); }), ({ const Value t86944[] = {Value(0.36), Value((y02_44476 + 0.1)), ({ const Value t86945[] = {t_44480, Value(10.0), Value(11.4)}; call(G.S19_5562, undefined, t86945, uint32_t(3)); })}; call(G.mix25_5557, undefined, t86944, uint32_t(3)); }), ({ const Value t86946[] = {Value(4.6), Value(5.2), ({ const Value t86947[] = {t_44480, Value(10.0), Value(11.4)}; call(G.S19_5562, undefined, t86947, uint32_t(3)); })}; call(G.mix25_5557, undefined, t86946, uint32_t(3)); })}) : listed({X_44475, Value(1.0), Value(1.6)})));
}
// function 168214
Value w5962(const Call& c) { (void)c;   const Value G17_44506 = c.fn->held_()[0]; const double dx_44521 = num(c.fn->held_()[1]);  Value m3_44524 = c[0]; Value n3_44525 = c[1]; 
(void)({ const double t87086 = (({ Value t87085 = get(G17_44506, NM(669), SITE(55407)); (num(t87085) - (truthy(n3_44525) ? 0.28 : 0.62)); }) + dx_44521); set(m3_44524, NM(7), Value(t87086), SITE(55408)); t87086; });
(void)({ const double t87087 = 1.0; set(m3_44524, NM(152), Value(t87087), SITE(55409)); t87087; });
(void)({ const double t87088 = (((dx_44521 / 0.42) * 1.0) + (num(n3_44525) * 1.3)); set(m3_44524, NM(149), Value(t87088), SITE(55410)); t87088; });
(void)({ const Value t87089 = made(SHAPE(934), {listed({Value(0.5), Value((-0.12))}), listed({Value(0.48), Value((-0.16))}), Value(0.5), Value(0.84)}); set(m3_44524, NM(797), t87089, SITE(55411)); t87089; });
(void)({ const double t87090 = 1.0; set(m3_44524, NM(677), Value(t87090), SITE(55412)); t87090; });
(void)({ const Value t87091 = TX(1495); set(m3_44524, NM(151), t87091, SITE(55413)); t87091; });
(void)({ const double t87092 = (truthy(n3_44525) ? 0.0 : 1.0); set(m3_44524, NM(146), Value(t87092), SITE(55414)); t87092; });
return undefined;
}
// fx 168352
Value w5989(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44615 = c.fn->held_()[0]; const bool v_44606 = truthy(c.fn->held_()[1]); const Value G17_44605 = c.fn->held_()[2]; const Value d_44603 = c.fn->held_()[3]; const double dx_44616 = num(c.fn->held_()[4]); const double dead2_44608 = num(c.fn->held_()[5]);  Value x__44621 = c[0]; Value V5_44622 = c[1]; 
if ((less(t_44615, Value(4.5), 0) || !v_44606)) {
(void)({ const Value t87217[] = {x__44621, V5_44622, G17_44605, get(d_44603, NM(148), SITE(55517)), t_44615, Value(dx_44616), (v_44606 ? listed({Value(206.0), Value(210.0), Value(222.0)}) : listed({Value(120.0), Value(122.0), Value(122.0)})), Value((v_44606 ? (0.7 * (1.0 - num(({ const Value t87218[] = {t_44615, Value(2.5), Value(4.5)}; call(G.S19_5562, undefined, t87218, uint32_t(3)); })))) : 0.5))}; call(G.hazyAt_5594, undefined, t87217, uint32_t(8)); });
}
if (truthy(({ const bool t87220 = !v_44606; !t87220 ? Value(t87220) : ({ const Value t87219[] = {t_44615, Value((dead2_44608 + 0.5)), Value(4.0)}; call(G.on6_5563, undefined, t87219, uint32_t(3)); }); }))) {
(void)({ const Value t87221[] = {x__44621, ({ const Value t87222 = V5_44622; ({ const Value t87223[] = {Value(((num(get(G17_44605, NM(720), SITE(55518))) - 0.3) + dx_44616))}; invoke(t87222, NM(122), SITE(55519), t87223, uint32_t(1)); }); }), Value(({ Value t87224 = get(V5_44622, NM(8), SITE(55520)); (num(t87224) - (0.05 * num(get(V5_44622, NM(87), SITE(55521))))); })), get(V5_44622, NM(87), SITE(55522)), t_44615, Value(14.0), Value(0.8)}; call(G.sparks2_5382, undefined, t87221, uint32_t(7)); });
}
return undefined;
}
// slide4 168441
Value f6020(Value t_44723, double x02_44718, Value G17_44715, double t0_44717) { Globals& G = *now_; 
return ({ const Value t87345[] = {Value(x02_44718), Value((num(get(G17_44715, NM(669), SITE(55602))) - 1.15)), Value((1.0 - std::exp(((-Jmax(0.0, (num(t_44723) - t0_44717))) * 1.8))))}; call(G.mix25_5557, undefined, t87345, uint32_t(3)); });
}
// function 168574
Value w6071(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44846 = c.fn->held_()[0]; const Value up6_44852 = c.fn->held_()[1]; const double s2_44848 = num(c.fn->held_()[2]);  Value p2_44863 = c[0]; 
return ({ const Value t87604[] = {p2_44863, t_44846, up6_44852, Value((s2_44848 > 3.7))}; call(G.loader_5576, undefined, t87604, uint32_t(4)); });
}
// live 177696
Value w6365(const Call& c) { Globals& G = *now_; (void)c;   const double go4_46100 = num(c.fn->held_()[0]);  Value p_46104 = c[0]; Value t_46105 = c[1]; Value q2_46106 = c[2]; 
if ((go4_46100 > 1.0)) {
{
Value away3_46110 = ({ const Value t89938 = q2_46106; ({ const Value t89939[] = {TX(2613)}; invoke(t89938, NM(2375), SITE(57418), t89939, uint32_t(1)); }); }); double x_46111 = (4.6 + (less(away3_46110, Value(0.0), 0) ? 0.0 : (2.4 * num(({ const Value t89940[] = {away3_46110, Value(0.0), Value(7.0)}; call(G.st3_5844, undefined, t89940, uint32_t(3)); })))));
if (less(away3_46110, Value(0.0), 0)) {
(void)({ const Value t89941[] = {p_46104, made(SHAPE(1087), {Value(59.0), Value(0.0)}), Value(x_46111), Value(1.0), listed({listed({Value(1.17), TX(2545), made(SHAPE(1088), {t_46105, TX(2290)})})}), made(SHAPE(579), {Value(1.0)})}; call(G.inside11_5970, undefined, t89941, uint32_t(6)); });
} else {
{
(void)({ const Value t89942[] = {p_46104, made(SHAPE(1087), {Value(59.0), Value(0.0)}), Value(x_46111), Value(1.0), made(SHAPE(1089), {Value((x_46111 * 3.0)), Value(1.0)})}; call(G.auto_5901, undefined, t89942, uint32_t(5)); });
(void)({ const Value t89943 = q2_46106; ({ const Value t89944[] = {p_46104, t_46105, TX(2545), Value(3.35), made(SHAPE(1082), {TX(4774), Value(1.0)})}; invoke(t89943, NM(2057), SITE(57419), t89944, uint32_t(5)); }); });
}
}
(void)({ const Value t89945[] = {p_46104, Value(x_46111), t_46105}; call(G.chalk_5978, undefined, t89945, uint32_t(3)); });
(void)({ const Value t89946 = q2_46106; ({ const Value t89947[] = {p_46104, t_46105, TX(3251), Value(1.0), made(SHAPE(1082), {TX(1275), Value(1.0)})}; invoke(t89946, NM(2057), SITE(57420), t89947, uint32_t(5)); }); });
(void)({ const Value t89948 = q2_46106; ({ const Value t89949[] = {p_46104, t_46105, TX(2863), Value(2.0), made(SHAPE(1082), {TX(1290), Value(1.0)})}; invoke(t89948, NM(2057), SITE(57421), t89949, uint32_t(5)); }); });
if (equal(get(q2_46106, NM(1066), SITE(57422)), TX(4818))) {
(void)({ const Value t89950[] = {p_46104, t_46105, Value(2.4), Value(0.1), Value(9.0), Value(0.8), Value(0.4), listed({Value(226.0), Value(220.0), Value(216.0)}), Value(0.3), Value((-0.5)), Value(0.5)}; call(G.smoke5_5904, undefined, t89950, uint32_t(11)); });
}
return undefined;
}
}
double u_46107 = (truthy(go4_46100) ? Jmin(1.0, (Jmax(0.0, (num(t_46105) - 1.0)) / 2.6)) : 0.0); double a2_46108 = (3.6 + ((9.0 * u_46107) * u_46107)); double z_46109 = (truthy(({ const double t89951 = go4_46100; !truthy(t89951) ? Value(t89951) : Value(less(t_46105, Value(0.4), 1)); })) ? 1.0 : 0.0);
if (truthy(({ const double t89952 = z_46109; !truthy(t89952) ? Value(t89952) : Value((u_46107 < 1.0)); }))) {
(void)({ const Value t89953[] = {p_46104, t_46105, Value((Jmin(a2_46108, 6.0) - 1.6)), Value(0.12), Value(12.0), Value(1.2), Value(0.5), listed({Value(226.0), Value(220.0), Value(216.0)}), Value((0.4 * (1.0 - u_46107))), Value((-0.9)), Value(0.7)}; call(G.smoke5_5904, undefined, t89953, uint32_t(11)); });
}
if ((a2_46108 < 11.0)) {
{
(void)({ const Value t89954[] = {p_46104, made(SHAPE(1087), {Value(59.0), Value(0.0)}), Value(a2_46108), Value(1.0), (truthy(({ const double t89957 = go4_46100; truthy(t89957) ? Value(t89957) : ({ const Value t89955 = get(q2_46106, NM(158), SITE(57423)); ({ const Value t89956[] = {TX(3195)}; invoke(t89955, NM(58), SITE(57424), t89956, uint32_t(1)); }); }); })) ? listed({listed({Value(1.17), TX(2545), made(SHAPE(1090), {t_46105, TX(2290), Value(1.0)})})}) : Value(array())), made(SHAPE(1091), {Value((a2_46108 * 3.0)), Value(1.0), Value((truthy(go4_46100) ? (0.03 * num(({ const Value t89958[] = {t_46105, Value(0.9), Value(1.2)}; call(G.st3_5844, undefined, t89958, uint32_t(3)); }))) : 0.0))})}; call(G.inside11_5970, undefined, t89954, uint32_t(6)); });
if ((!truthy(go4_46100) || less(t_46105, Value(1.0), 0))) {
(void)({ const Value t89959[] = {p_46104, Value(a2_46108), t_46105}; call(G.chalk_5978, undefined, t89959, uint32_t(3)); });
}
if (truthy(({ const Value t89960 = get(q2_46106, NM(158), SITE(57425)); ({ const Value t89961[] = {TX(3195)}; invoke(t89960, NM(58), SITE(57426), t89961, uint32_t(1)); }); }))) {
{
(void)({ const Value t89962[] = {p_46104, t_46105, Value((a2_46108 - 2.4)), Value(0.16), Value(7.0), Value(0.7), Value(0.3), listed({Value(226.0), Value(220.0), Value(216.0)}), Value(0.3), Value((-0.5)), Value(0.4)}; call(G.smoke5_5904, undefined, t89962, uint32_t(11)); });
(void)({ const Value t89963 = p_46104; ({ const Value t89964[] = {Value((a2_46108 + 2.5)), Value(0.62), Value(1.2), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.4), Value(0.5)}; invoke(t89963, NM(245), SITE(57427), t89964, uint32_t(6)); }); });
}
}
}
}
if (truthy(({ const double t89965 = go4_46100; !truthy(t89965) ? Value(t89965) : Value((u_46107 >= 1.0)); }))) {
(void)({ const Value t89966 = p_46104; ({ const Value t89967[] = {Value(7.1), Value(0.72), Value(0.02), TX(4819), Value(0.0)}; invoke(t89966, NM(150), SITE(57428), t89967, uint32_t(5)); }); });
}
(void)({ const Value t89968 = q2_46106; ({ const Value t89969[] = {p_46104, t_46105, TX(2863), Value(1.35), made(SHAPE(1082), {(truthy(go4_46100) ? TX(1290) : TX(1269)), Value(1.0)})}; invoke(t89968, NM(2057), SITE(57429), t89969, uint32_t(5)); }); });
(void)({ const Value t89970 = q2_46106; ({ const Value t89971[] = {p_46104, t_46105, TX(3251), Value((truthy(go4_46100) ? 2.1 : 0.6)), made(SHAPE(1082), {(truthy(go4_46100) ? TX(1275) : TX(87)), Value(1.0)})}; invoke(t89970, NM(2057), SITE(57430), t89971, uint32_t(5)); }); });
if ((!truthy(go4_46100) && !truthy(({ const Value t89972 = get(q2_46106, NM(158), SITE(57431)); ({ const Value t89973[] = {TX(3195)}; invoke(t89972, NM(58), SITE(57432), t89973, uint32_t(1)); }); })))) {
(void)({ const Value t89974 = q2_46106; ({ const Value t89975[] = {p_46104, t_46105, TX(2545), Value(6.3), made(SHAPE(1092), {Value((-1.0)), TX(87), Value(1.0)})}; invoke(t89974, NM(2057), SITE(57433), t89975, uint32_t(5)); }); });
}
return undefined;
}
// called2 180432
Value f6395(Value et_46191, Value v_46192) { Globals& G = *now_; 
Value t_46193 = get(G.host3_6039, NM(581), SITE(57870)); Value rv_46194 = get(G.S36_6058, NM(2413), SITE(57871)); Value mine5_46195 = add(get(t_46193, NM(1510), SITE(57872)), et_46191); Value b_46196 = ({ const Value t90325[] = {get(G.S36_6058, NM(148), SITE(57873))}; call(G.best_6088, undefined, t90325, uint32_t(1)); }); bool foul_46197 = less(get(t_46193, NM(1820), SITE(57874)), Value(0.0), 1); Value won_46198 = (truthy(({ Value t90331; t90331 = get(({ const Value t90332 = get(G.S36_6058, NM(1849), SITE(57877)); if (t90332.none()) goto L90330; get(t90332, NM(367), SITE(57878)); }), NM(2063), SITE(57879)); L90330: t90331; })) ? ({ const Value t90326 = G.runs4_6358; ({ const Value t90327[] = {({ const Value t90328 = G.runs4_6358; ({ const Value t90329[] = {t_46193}; invoke(t90328, NM(2419), SITE(57875), t90329, uint32_t(1)); }); })}; invoke(t90326, NM(2088), SITE(57876), t90327, uint32_t(1)); }); }) : null); Value d_46199 = (truthy(won_46198) ? Value(({ double t90333 = (truthy(get(won_46198, NM(304), SITE(57880))) ? 1.0 : (-1.0)); (t90333 * num((equal(get(won_46198, NM(2135), SITE(57882)), TX(857)) ? get(won_46198, NM(2136), SITE(57881)) : Value(0.5)))); })) : (truthy(({ const Value t90334 = rv_46194; !truthy(t90334) ? t90334 : Value(!looseEqual(get(rv_46194, NM(501), SITE(57884)), null)); })) ? Value((num(get(rv_46194, NM(501), SITE(57883))) - num(mine5_46195))) : null)); bool rec_46200 = ((!foul_46197 && !truthy(get(get(G.S36_6058, NM(367), SITE(57885)), NM(525), SITE(57886)))) && (!truthy(b_46196) || less(et_46191, get(b_46196, NM(2132), SITE(57887)), 0))); Value out10_46201 = Value(array());
if (truthy(({ const Value t90336 = ({ const bool t90335 = !foul_46197; t90335 ? Value(t90335) : won_46198; }); !truthy(t90336) ? t90336 : Value(!looseEqual(d_46199, null)); }))) {
{
if (((std::fabs(num(d_46199)) < 0.06) && !foul_46197)) {
(void)({ const Value t90337 = out10_46201; ({ const Value t90338[] = {TX(963), Value(0.1)}; invoke(t90337, NM(2), SITE(57888), t90338, uint32_t(2)); }); });
}
(void)({ const Value t90339 = out10_46201; ({ const Value t90340[] = {add((less(d_46199, Value(0.0), 1) ? TX(358) : TX(4838)), ((std::fabs(num(d_46199)) < 0.06) ? TX(4839) : ((std::fabs(num(d_46199)) > 1.5) ? TX(3555) : TX(2)))), Value(0.12)}; invoke(t90339, NM(2), SITE(57889), t90340, uint32_t(2)); }); });
}
} else {
if ((foul_46197 && !looseEqual(d_46199, null))) {
(void)({ const Value t90341 = out10_46201; ({ const Value t90342[] = {TX(4838), Value(0.12)}; invoke(t90341, NM(2), SITE(57890), t90342, uint32_t(2)); }); });
} else {
if (!foul_46197) {
(void)({ const Value t90343 = out10_46201; ({ const Value t90344[] = {TX(4840), Value(0.15)}; invoke(t90343, NM(2), SITE(57891), t90344, uint32_t(2)); }); });
}
}
}
(void)({ const Value t90345 = out10_46201; ({ const Value t90346[] = {({ const Value t90347 = G.pa_6040; ({ const Value t90348[] = {et_46191, v_46192, Value((less(d_46199, Value(0.0), 1) || (rec_46200 && !!truthy(b_46196)))), Value((less(d_46199, Value(0.0), 0) && !truthy(({ const bool t90349 = rec_46200; !t90349 ? Value(t90349) : b_46196; }))))}; invoke(t90347, NM(2420), SITE(57892), t90348, uint32_t(4)); }); })}; invoke(t90345, NM(2), SITE(57893), t90346, uint32_t(1)); }); });
if (truthy(({ const bool t90350 = rec_46200; !t90350 ? Value(t90350) : b_46196; }))) {
(void)({ const Value t90351 = out10_46201; ({ const Value t90352[] = {Value(0.2), TX(3311)}; invoke(t90351, NM(2), SITE(57894), t90352, uint32_t(2)); }); });
}
(void)({ const Value t90353 = G.pa_6040; ({ const Value t90354[] = {Value(2.0), out10_46201}; invoke(t90353, NM(1111), SITE(57895), t90354, uint32_t(2)); }); });
if (((!foul_46197 && !truthy(get(get(G.S36_6058, NM(367), SITE(57896)), NM(525), SITE(57897)))) && less(et_46191, Value((num(get(({ Value t90356 = get(({ Value t90355 = G.cars5_6036; element(t90355, get(G.S36_6058, NM(148), SITE(57898))); }), NM(1377), SITE(57899)); element(t90356, get(G.S36_6058, NM(1377), SITE(57900))); }), NM(1940), SITE(57901))) * 1.35)), 1))) {
(void)({ const Value t90357 = G.pa_6040; ({ const Value t90358[] = {Value(0.0), Value(0.3), TX(4841)}; invoke(t90357, NM(1111), SITE(57902), t90358, uint32_t(3)); }); });
}
(void)({ const Value t90359 = G.stand7_6041; ({ const Value t90360[] = {TX(4842), made(SHAPE(1110), {et_46191, v_46192, (foul_46197 ? null : d_46199), Value((rec_46200 && !!truthy(b_46196))), ({ Value t90362; t90362 = ({ const Value t90363 = b_46196; if (t90363.none()) goto L90361; get(t90363, NM(2132), SITE(57903)); }); L90361: t90362; }), Value(foul_46197)})}; invoke(t90359, NM(81), SITE(57904), t90360, uint32_t(2)); }); });
(void)({ const Value t90364[] = {Value(23.0), Value((truthy(({ const bool t90365 = rec_46200; !t90365 ? Value(t90365) : b_46196; })) ? 1.1 : ((looseEqual(d_46199, null) || less(d_46199, Value(0.0), 1)) ? 0.95 : 0.6)))}; call(G.crowd3_6099, undefined, t90364, uint32_t(2)); });
return undefined;
}
// big3 182761
Value f6442(Value el2_46341, Value s2_46342, Value o_46343) { Globals& G = *now_; if (missing(o_46343)) o_46343 = Value(object()); 
(void)({ const Value t91091[] = {el2_46341, s2_46342, ({ Obj* t91092 = object(2); copyInto(t91092, o_46343); t91092->put(NM(85), Value(true)); Value{t91092}; })}; call(G.sign_6437, undefined, t91091, uint32_t(3)); });
return undefined;
}
// ADDED 20
Value w6475(const Call& c) { Globals& G = *now_; (void)c;      
return G.ADDED_227;
}
// fingerTime 310
Value w6512(const Call& c) { (void)c;     Value e_46519 = c[0]; 
return ({ const Value t92218 = ({ Value t92216; t92216 = ({ const Value t92217 = get(e_46519, NM(2529), SITE(59913)); if (t92217.none()) goto L92215; get(t92217, NM(2520), SITE(59914)); }); L92215: t92216; }); truthy(t92218) ? t92218 : get(e_46519, NM(2519), SITE(59915)); });
}
// few 698
Value w6561(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t92619 = ({ const Value t92616 = ({ const bool t92614 = (equal(get(G.HUD_66, NM(254), SITE(60341)), Value(1.0)) || equal(get(G.HUD_66, NM(254), SITE(60342)), Value(2.0))); !t92614 ? Value(t92614) : call(G.there_64, undefined, nullptr, uint32_t(0)); }); !truthy(t92616) ? t92616 : ({ const Value t92615 = get(G.upright_62, NM(2431), SITE(60343)); truthy(t92615) ? t92615 : get(G.low_63, NM(2431), SITE(60344)); }); }); !truthy(t92619) ? t92619 : Value(!truthy(({ const Value t92617 = get(get(global(NM(5), SITE(60345)), NM(6), SITE(60346)), NM(18), SITE(60347)); ({ const Value t92618[] = {TX(4899)}; invoke(t92617, NM(2416), SITE(60348), t92618, uint32_t(1)); }); }))); });
}
// function 713
Value w6567(const Call& c) { (void)c;     Value c2_46697 = c[0]; 
return listed({element(c2_46697, 0.0), c2_46697});
}
// sort 934
Value w6610(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_46862 = c[0]; 
return ({ const Value t93004 = l_46862; ({ const Value t93005[] = {Value(function(w6611, "", 2, {self}, 2))}; invoke(t93004, NM(68), SITE(60617), t93005, uint32_t(1)); }); });
}
// draw 1042
Value w6625(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_46945 = c[0]; 
(void)({ Value t93154 = G.HUD_66; ({ const Value t93153 = Value(array()); set(t93154, NM(2411), t93153, SITE(60823)); t93153; }); });
if (truthy(({ const Value t93155 = get(self, NM(1075), SITE(60824)); !truthy(t93155) ? t93155 : call(G.few_77, undefined, nullptr, uint32_t(0)); }))) {
return ({ const Value t93156 = self; ({ const Value t93157[] = {t_46945}; invoke(t93156, NM(1044), SITE(60825), t93157, uint32_t(1)); }); });
}
(void)({ const Value t93158 = TX(2); set(self, NM(2549), t93158, SITE(60826)); t93158; });
Value x_46946 = ({ const Value t93159 = get(self, NM(78), SITE(60827)); invoke(t93159, NM(1227), SITE(60828), nullptr, uint32_t(0)); });
if (truthy(({ const bool t93163 = (!truthy(x_46946) || !truthy(get(self, NM(167), SITE(60829)))); t93163 ? Value(t93163) : ({ const Value t93162 = ({ const Value t93160 = get(G.HUD_66, NM(254), SITE(60830)); !truthy(t93160) ? t93160 : Value(!truthy(get(self, NM(694), SITE(60831)))); }); !truthy(t93162) ? t93162 : Value(!truthy(({ const Value t93161 = get(G.EYE_105, NM(1849), SITE(60832)); !truthy(t93161) ? t93161 : get(G.low_63, NM(2431), SITE(60833)); }))); }); }))) {
return undefined;
}
if (truthy(({ const Value t93164 = get(self, NM(694), SITE(60834)); truthy(t93164) ? t93164 : get(G.low_63, NM(2431), SITE(60835)); }))) {
return ({ const Value t93165 = self; ({ const Value t93166[] = {x_46946, t_46945}; invoke(t93165, NM(281), SITE(60836), t93166, uint32_t(2)); }); });
}
Value all6_46947 = ({ const Value t93167 = self; ({ const Value t93168[] = {Value(99.0)}; invoke(t93167, NM(713), SITE(60837), t93168, uint32_t(1)); }); });
if (!equal(get(self, NM(1314), SITE(60838)), all6_46947)) {
{
(void)({ const Value t93169 = all6_46947; set(self, NM(1314), t93169, SITE(60839)); t93169; });
(void)({ const bool t93170 = true; set(get(self, NM(78), SITE(60840)), NM(2432), Value(t93170), SITE(60841)); t93170; });
}
}
(void)({ Value t93174 = G.HUD_66; ({ const Value t93173 = ({ const Value t93171 = all6_46947; ({ const Value t93172[] = {Value(function(w6626, "", 1, {}, 2))}; invoke(t93171, NM(16), SITE(60842), t93172, uint32_t(1)); }); }); set(t93174, NM(2411), t93173, SITE(60843)); t93173; }); });
const Value t93175 = get(self, NM(78), SITE(60844)); needObject(t93175); Value w_46948 = get(t93175, NM(4), SITE(60845)); Value h4_46949 = get(t93175, NM(209), SITE(60846)); double L3_46950 = std::ceil((num(lengthOf(all6_46947, SITE(60847))) / 2.0)); Value row7_46951 = ({ const Value t93176 = get(self, NM(1420), SITE(60848)); !truthy(t93176) ? t93176 : lengthOf(all6_46947, SITE(60849)); }); Value cw_46952 = (truthy(row7_46951) ? Value(((num(w_46948) - (14.0 * (num(row7_46951) - 1.0))) / num(row7_46951))) : ({ const Value t93177[] = {w_46948}; call(G.flank_101, undefined, t93177, uint32_t(1)); })); double ch2_46953 = (truthy(row7_46951) ? 62.0 : Jmin(66.0, (num(h4_46949) / 4.0))); double y02_46954 = ((num(h4_46949) - (ch2_46953 * 4.0)) / 2.0); double fs_46956 = Jmin(Jmin(25.0, (ch2_46953 * 0.42)), Jmax(13.0, ((ch2_46953 - 31.0) / 0.82))); double foot8_46957 = ((!truthy(row7_46951) && (ch2_46953 < 39.0)) ? 6.5 : 9.0); double over23_46958 = ((foot8_46957 < 9.0) ? 7.0 : 9.0);
if (truthy(({ const Value t93178 = get(get(self, NM(78), SITE(60850)), NM(2432), SITE(60851)); truthy(t93178) ? t93178 : Value(!truthy(get(self, NM(2550), SITE(60852)))); }))) {
{
(void)({ const Value t93180 = ({ const Value t93179[] = {Value(100.0), Value(600.0)}; call(G.F_31, undefined, t93179, uint32_t(2)); }); set(x_46946, NM(26), t93180, SITE(60853)); t93180; });
double n3_46961 = (num(get(({ const Value t93181 = x_46946; ({ const Value t93182[] = {TX(10)}; invoke(t93181, NM(28), SITE(60854), t93182, uint32_t(1)); }); }), NM(29), SITE(60855))) / 100.0); double dot3_46962 = (num(get(({ const Value t93183 = x_46946; ({ const Value t93184[] = {TX(2888)}; invoke(t93183, NM(28), SITE(60856), t93184, uint32_t(1)); }); }), NM(29), SITE(60857))) / 100.0); double minus_46963 = (num(get(({ const Value t93185 = x_46946; ({ const Value t93186[] = {TX(4877)}; invoke(t93185, NM(28), SITE(60858), t93186, uint32_t(1)); }); }), NM(29), SITE(60859))) / 100.0);
(void)({ const Value t93188 = ({ const Value t93187[] = {Value(12.0)}; call(G.F_31, undefined, t93187, uint32_t(1)); }); set(x_46946, NM(26), t93188, SITE(60860)); t93188; });
(void)({ const Value t93191 = ({ const Value t93189 = all6_46947; ({ const Value t93190[] = {Value(function(w6628, "", 1, {Value(dot3_46962), Value(minus_46963), Value(n3_46961), Value(fs_46956), cw_46952, x_46946}, 2))}; invoke(t93189, NM(16), SITE(60861), t93190, uint32_t(1)); }); }); set(self, NM(2550), t93191, SITE(60862)); t93191; });
}
}
(void)({ const Value t93192 = get(self, NM(78), SITE(60863)); ({ const Value t93193[] = {Value(function(w6631, "", 1, {all6_46947, Value(ch2_46953), Value(foot8_46957), Value(fs_46956), Value(over23_46958), cw_46952, row7_46951, h4_46949, Value(L3_46950), w_46948, Value(y02_46954)}, 2))}; invoke(t93192, NM(2540), SITE(60864), t93193, uint32_t(1)); }); });
if (truthy(get(G.EYE_105, NM(81), SITE(60865)))) {
{
(void)({ const Value t93194 = TX(2511); set(x_46946, NM(243), t93194, SITE(60866)); t93194; });
(void)({ const Value t93195 = glue({TX(5211), Value((0.3 * num(get(G.EYE_105, NM(81), SITE(60867))))), TX(22)}); set(x_46946, NM(27), t93195, SITE(60868)); t93195; });
(void)({ const Value t93196 = all6_46947; ({ const Value t93197[] = {Value(function(w6633, "", 2, {x_46946, cw_46952, Value(ch2_46953), row7_46951, h4_46949, Value(L3_46950), w_46948, Value(y02_46954)}, 2))}; invoke(t93196, NM(21), SITE(60869), t93197, uint32_t(1)); }); });
(void)({ const Value t93198 = TX(128); set(x_46946, NM(243), t93198, SITE(60870)); t93198; });
}
}
(void)({ const Value t93199 = all6_46947; ({ const Value t93200[] = {Value(function(w6634, "", 2, {Value(ch2_46953), Value(foot8_46957), t_46945, cw_46952, x_46946, row7_46951, h4_46949, Value(L3_46950), w_46948, Value(y02_46954), self}, 2))}; invoke(t93199, NM(21), SITE(60871), t93200, uint32_t(1)); }); });
(void)({ const double t93201 = 1.0; set(x_46946, NM(30), Value(t93201), SITE(60872)); t93201; });
return undefined;
}
// live 1680
Value w6708(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_47232 = c.fn->held_()[0]; const Value water5_47233 = c.fn->held_()[1]; const Value fuel2_47234 = c.fn->held_()[2]; const Value oilP2_47231 = c.fn->held_()[3]; const Value volt2_47236 = c.fn->held_()[4]; const Value ITAL_47245 = c.fn->held_()[5];  Value p_47412 = c[0]; Value S37_47413 = c[1]; Value D10_47414 = c[2]; Value v_47415 = c[3]; 
Value t_47416 = get(v_47415, NM(160), SITE(61554));
(void)({ const Value t94107 = listed({({ const Value t94102[] = {t_47416}; call(oilT2_47232, undefined, t94102, uint32_t(1)); }), ({ const Value t94103[] = {t_47416}; call(water5_47233, undefined, t94103, uint32_t(1)); }), ({ const Value t94104[] = {t_47416, D10_47414}; call(fuel2_47234, undefined, t94104, uint32_t(2)); }), ({ const Value t94105[] = {t_47416}; call(oilP2_47231, undefined, t94105, uint32_t(1)); }), ({ const Value t94106[] = {t_47416}; call(volt2_47236, undefined, t94106, uint32_t(1)); })}); ({ const Value t94108[] = {Value(function(w6709, "", 2, {p_47412, self}, 2))}; invoke(t94107, NM(21), SITE(61555), t94108, uint32_t(1)); }); });
(void)({ const Value t94109 = p_47412; ({ const Value t94110[] = {get(v_47415, NM(38), SITE(61556)), Value((-61.0)), Value(58.0), Value(19.0), ({ const Value t94111 = v_47415; ({ const Value t94112[] = {TX(5347), TX(5360)}; invoke(t94111, NM(274), SITE(61557), t94112, uint32_t(2)); }); }), ({ Obj* t94113 = object(2); copyInto(t94113, ITAL_47245); t94113->put(NM(2435), Value(17.0)); Value{t94113}; })}; invoke(t94109, NM(2584), SITE(61558), t94110, uint32_t(6)); }); });
(void)({ const Value t94114 = p_47412; ({ const Value t94115[] = {get(v_47415, NM(1048), SITE(61559)), Value((-28.0)), Value(54.0), Value(14.5), TX(5347), ({ Obj* t94116 = object(2); copyInto(t94116, ITAL_47245); t94116->put(NM(2435), Value(36.0)); Value{t94116}; })}; invoke(t94114, NM(2584), SITE(61560), t94115, uint32_t(6)); }); });
(void)({ const Value t94117 = p_47412; ({ const Value t94118[] = {get(v_47415, NM(2592), SITE(61561)), Value((-28.0)), Value(66.6), Value(6.8), TX(5348), made(SHAPE(1171), {Value(1.0), Value(36.0)})}; invoke(t94117, NM(39), SITE(61562), t94118, uint32_t(6)); }); });
(void)({ const Value t94119 = p_47412; ({ const Value t94120[] = {Value((-40.0)), Value(0.0), ({ const Value t94121 = p_47412; ({ const Value t94122[] = {S37_47413, get(v_47415, NM(0), SITE(61563))}; invoke(t94121, NM(1428), SITE(61564), t94122, uint32_t(2)); }); }), TX(5361), Value(82.0), Value(5.4), TX(5347), Value(18.0)}; invoke(t94119, NM(685), SITE(61565), t94120, uint32_t(8)); }); });
(void)({ const Value t94123 = p_47412; ({ const Value t94124[] = {Value((-40.0)), Value(0.0), Value(9.0), TX(5362)}; invoke(t94123, NM(267), SITE(61566), t94124, uint32_t(4)); }); });
(void)({ const Value t94125 = p_47412; ({ const Value t94126[] = {Value((-40.0)), Value(0.0), Value(9.0), Value(1.2), TX(5363)}; invoke(t94125, NM(48), SITE(61567), t94126, uint32_t(5)); }); });
return undefined;
}
// max 2174
Value w6739(const Call& c) { (void)c;     Value r_47636 = c[0]; 
return Value((std::ceil(((num(r_47636) * 1.05) / 1000.0)) * 1000.0));
}
// a2 2412
Value f6760(double v_47778, Value clk2_47228) { 
return ({ const Value t95179[] = {Value(((-125.0) + ((250.0 * (v_47778 + 1.0)) / 3.0)))}; call(clk2_47228, undefined, t95179, uint32_t(1)); });
}
// max 2600
Value w6776(const Call& c) { (void)c;      
return Value(10000.0);
}
// zone 4682
Value w6923(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_48896 = c[0]; Value f3_48897 = c[1]; Value t_48898 = c[2]; Value r_48899 = c[3]; Value w_48900 = c[4]; Value c2_48901 = c[5]; 
(void)({ const Value t97562 = self; ({ const Value t97563[] = {get(S37_48896, NM(7), SITE(63606)), get(S37_48896, NM(8), SITE(63607)), r_48899, w_48900, c2_48901, ({ const Value t97564 = self; ({ const Value t97565[] = {S37_48896, f3_48897}; invoke(t97564, NM(1428), SITE(63608), t97565, uint32_t(2)); }); }), ({ const Value t97566 = self; ({ const Value t97567[] = {S37_48896, t_48898}; invoke(t97566, NM(1428), SITE(63609), t97567, uint32_t(2)); }); })}; invoke(t97562, NM(48), SITE(63610), t97563, uint32_t(7)); }); });
return undefined;
}
// lamp8 7251
Value f7179(Value px3_50211, double r_50212, Value c2_50213, Value lit8_50214, Value x_50190, Value y_50204) { Globals& G = *now_; 
if (truthy(lit8_50214)) {
{
(void)({ const double t101393 = 0.22; set(x_50190, NM(30), Value(t101393), SITE(66463)); t101393; });
(void)({ const Value t101394 = c2_50213; set(x_50190, NM(27), t101394, SITE(66464)); t101394; });
(void)({ const Value t101395 = x_50190; invoke(t101395, NM(186), SITE(66465), nullptr, uint32_t(0)); });
(void)({ const Value t101396 = x_50190; ({ const Value t101397[] = {px3_50211, y_50204, Value((r_50212 * 1.5)), Value(0.0), Value(G.TAU2_127)}; invoke(t101396, NM(202), SITE(66466), t101397, uint32_t(5)); }); });
(void)({ const Value t101398 = x_50190; invoke(t101398, NM(188), SITE(66467), nullptr, uint32_t(0)); });
(void)({ const double t101399 = 1.0; set(x_50190, NM(30), Value(t101399), SITE(66468)); t101399; });
}
}
(void)({ const Value t101400 = (truthy(lit8_50214) ? c2_50213 : TX(573)); set(x_50190, NM(27), t101400, SITE(66469)); t101400; });
(void)({ const Value t101401 = x_50190; invoke(t101401, NM(186), SITE(66470), nullptr, uint32_t(0)); });
(void)({ const Value t101402 = x_50190; ({ const Value t101403[] = {px3_50211, y_50204, Value(r_50212), Value(0.0), Value(G.TAU2_127)}; invoke(t101402, NM(202), SITE(66471), t101403, uint32_t(5)); }); });
(void)({ const Value t101404 = x_50190; invoke(t101404, NM(188), SITE(66472), nullptr, uint32_t(0)); });
(void)({ const Value t101405 = (truthy(lit8_50214) ? c2_50213 : TX(5385)); set(x_50190, NM(185), t101405, SITE(66473)); t101405; });
(void)({ const double t101406 = 1.0; set(x_50190, NM(189), Value(t101406), SITE(66474)); t101406; });
(void)({ const Value t101407 = x_50190; invoke(t101407, NM(190), SITE(66475), nullptr, uint32_t(0)); });
return undefined;
}
// function 7400
Value w7208(const Call& c) { Globals& G = *now_; (void)c;   const Value p_50299 = c.fn->held_()[0]; const Value x_50301 = c.fn->held_()[1]; const Value y_50302 = c.fn->held_()[2]; const Value gap3_50306 = c.fn->held_()[3]; const Value dim15_50305 = c.fn->held_()[4]; const Value w_50303 = c.fn->held_()[5]; const Value col_50304 = c.fn->held_()[6];  const Value t101515 = listOf(c[0]); Value k_50307 = element(t101515, 0.0); Value f3_50308 = element(t101515, 1.0); Value hot3_50309 = element(t101515, 2.0); Value i_50310 = c[1]; 
(void)({ const Value t101516 = p_50299; ({ const Value t101517[] = {k_50307, add(x_50301, Value(0.9)), add(y_50302, Value((num(i_50310) * num(gap3_50306)))), Value(1.6), (truthy(hot3_50309) ? TX(6449) : dim15_50305)}; invoke(t101516, NM(1542), SITE(66552), t101517, uint32_t(5)); }); });
(void)({ const Value t101518[] = {p_50299, add(x_50301, Value(2.4)), Value((num(add(y_50302, Value((num(i_50310) * num(gap3_50306))))) - 0.3)), Value((num(w_50303) - 2.4)), Value(0.6), f3_50308, (truthy(hot3_50309) ? TX(6449) : col_50304)}; call(G.bar_206, undefined, t101518, uint32_t(7)); });
return undefined;
}
// side7 7698
Value f7233(Value v_50412, Value p_50411) { 
(void)({ const Value t101728 = listed({listed({TX(5724), Value(((num(get(v_50412, NM(1511), SITE(66727))) - 40.0) / 90.0)), Value(less(get(v_50412, NM(1511), SITE(66728)), Value(116.0), 1)), Value((-1.0))}), listed({TX(256), get(v_50412, NM(473), SITE(66729)), Value(less(get(v_50412, NM(473), SITE(66730)), Value(0.12), 0)), Value(1.0)})}); ({ const Value t101729[] = {Value(function(w7234, "", 1, {p_50411}, 2))}; invoke(t101728, NM(21), SITE(66731), t101729, uint32_t(1)); }); });
return undefined;
}
// function 8796
Value w7379(const Call& c) { (void)c;     Value p_50994 = c[0]; 
return Value(less(element(p_50994, 1.0), Value(0.999), 0));
}
// draw 8823
Value w7385(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_51007 = c[0]; Value b_51008 = c[1]; Value L3_51009 = c[2]; Value soil_51010 = c[3]; Value hor_51011 = c[4]; Value t103300 = c[5]; if (t103300.undef()) t103300 = TX(2); Value name_51012 = t103300; Value t103301 = c[6]; if (t103301.undef()) t103301 = Value(1.0); Value seed2_51013 = t103301; Value t103302 = c[7]; if (t103302.undef()) t103302 = ({ Value t103303 = get(b_51008, NM(8), SITE(68257)); add(t103303, Value((num(get(b_51008, NM(209), SITE(68258))) * 0.5))); }); Value mid5_51014 = t103302; 
if (less(get(self, NM(87), SITE(68259)), Value(0.0), 2)) {
return undefined;
}
double a2_51015 = ({ double t103305 = ({ Value t103304 = get(self, NM(87), SITE(68260)); (num(t103304) * num(get(self, NM(87), SITE(68261)))); }); (t103305 * (3.0 - (2.0 * num(get(self, NM(87), SITE(68262)))))); }); Value top3_51016 = ({ const Value t103306[] = {({ const Value t103310 = ({ Value t103308; t103308 = ({ const Value t103309 = L3_51009; if (t103309.none()) goto L103307; get(t103309, NM(13), SITE(68263)); }); L103307: t103308; }); truthy(t103310) ? t103310 : listed({Value(16.0), Value(19.0), Value(23.0)}); }), G.NIGHT_254, Value(0.12)}; call(G.mixc_252, undefined, t103306, uint32_t(3)); }); Value low9_51017 = ({ const Value t103311[] = {({ const Value t103315 = ({ Value t103313; t103313 = ({ const Value t103314 = L3_51009; if (t103314.none()) goto L103312; get(t103314, NM(308), SITE(68264)); }); L103312: t103313; }); truthy(t103315) ? t103315 : listed({Value(27.0), Value(31.0), Value(36.0)}); }), G.NIGHT_254, Value(0.12)}; call(G.mixc_252, undefined, t103311, uint32_t(3)); }); Value g_51018 = ({ const Value t103316[] = {({ const Value t103317 = soil_51010; truthy(t103317) ? t103317 : listed({Value(22.0), Value(25.0), Value(24.0)}); }), G.NIGHT_254, Value(0.12)}; call(G.mixc_252, undefined, t103316, uint32_t(3)); }); Value y_51019 = ({ Value t103318 = get(b_51008, NM(8), SITE(68265)); add(t103318, Value((num(get(b_51008, NM(209), SITE(68266))) * num(hor_51011)))); });
Value all6_51021 = ({ Value t103320 = get(b_51008, NM(209), SITE(68267)); add(t103320, ({ const Value t103319 = get(b_51008, NM(669), SITE(68268)); truthy(t103319) ? t103319 : Value(0.0); })); });
(void)({ const Value t103321 = x_51007; invoke(t103321, NM(35), SITE(68269), nullptr, uint32_t(0)); });
(void)({ const Value t103322 = x_51007; invoke(t103322, NM(186), SITE(68270), nullptr, uint32_t(0)); });
(void)({ const Value t103323 = x_51007; ({ const Value t103324[] = {get(b_51008, NM(7), SITE(68271)), get(b_51008, NM(8), SITE(68272)), get(b_51008, NM(4), SITE(68273)), all6_51021}; invoke(t103323, NM(250), SITE(68274), t103324, uint32_t(4)); }); });
(void)({ const Value t103325 = x_51007; invoke(t103325, NM(322), SITE(68275), nullptr, uint32_t(0)); });
Value q2_51022 = ({ const Value t103326 = x_51007; ({ const Value t103327[] = {Value(0.0), get(b_51008, NM(8), SITE(68276)), Value(0.0), ({ Value t103328 = get(b_51008, NM(8), SITE(68277)); add(t103328, get(b_51008, NM(209), SITE(68278))); })}; invoke(t103326, NM(300), SITE(68279), t103327, uint32_t(4)); }); }); double h4_51023 = Jmin(0.96, Jmax(0.06, num(hor_51011)));
for (Walk t103329(listed({listed({Value(0.0), top3_51016}), listed({Value((h4_51023 * 0.62)), ({ const Value t103331[] = {top3_51016, low9_51017, Value(0.55)}; call(G.mixc_252, undefined, t103331, uint32_t(3)); })}), listed({Value((h4_51023 * 0.9)), low9_51017}), listed({Value(Jmin(1.0, (h4_51023 + 0.07))), ({ const Value t103332[] = {low9_51017, g_51018, Value(0.62)}; call(G.mixc_252, undefined, t103332, uint32_t(3)); })}), listed({Value(Jmin(1.0, (h4_51023 + 0.2))), g_51018}), listed({Value(1.0), ({ const Value t103333[] = {g_51018, G.NIGHT_254, Value(0.38)}; call(G.mixc_252, undefined, t103333, uint32_t(3)); })})})); t103329.next();) { const Value t103330 = listOf(t103329.now()); Value p_51028 = element(t103330, 0.0); Value c2_51029 = element(t103330, 1.0);
(void)({ const Value t103334 = q2_51022; ({ const Value t103335[] = {Value(Jmin(1.0, num(p_51028))), ({ const Value t103336[] = {c2_51029, Value(a2_51015)}; call(G.rgb2_253, undefined, t103336, uint32_t(2)); })}; invoke(t103334, NM(45), SITE(68280), t103335, uint32_t(2)); }); });
}
(void)({ const Value t103337 = q2_51022; set(x_51007, NM(27), t103337, SITE(68281)); t103337; });
(void)({ const Value t103338 = x_51007; ({ const Value t103339[] = {get(b_51008, NM(7), SITE(68282)), get(b_51008, NM(8), SITE(68283)), get(b_51008, NM(4), SITE(68284)), all6_51021}; invoke(t103338, NM(46), SITE(68285), t103339, uint32_t(4)); }); });
double R5_51024 = Jmin(num(get(b_51008, NM(4), SITE(68286))), 520.0);
{ double n3_51037 = 0.0;
for (; (n3_51037 < 4.0); (n3_51037 = (n3_51037 + 1.0))) {
(void)({ Value t103346 = ({ Value t103343 = get(b_51008, NM(7), SITE(68287)); add(t103343, Value((({ Value t103342 = get(b_51008, NM(4), SITE(68288)); (num(t103342) * ({ double t103341 = n3_51037; (t103341 + f7386(n3_51037, seed2_51013)); })); }) / 4.0))); }); double t103347 = (num(y_51019) - ({ double t103344 = (num(get(b_51008, NM(209), SITE(68289))) * h4_51023); (t103344 * (0.25 + (0.5 * f7386((n3_51037 + 9.0), seed2_51013)))); })); double t103348 = (R5_51024 * (0.24 + (0.2 * f7386((n3_51037 + 5.0), seed2_51013)))); f7387(t103346, Value(t103347), t103348, (R5_51024 * 0.06), ({ const Value t103345[] = {low9_51017, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.25)}; call(G.mixc_252, undefined, t103345, uint32_t(3)); }), 0.22, x_51007, a2_51015); });
} }
{ double n3_51038 = 0.0;
for (; (n3_51038 < 7.0); (n3_51038 = (n3_51038 + 1.0))) {
(void)({ Value t103354 = ({ Value t103352 = get(b_51008, NM(7), SITE(68290)); add(t103352, Value((({ Value t103351 = get(b_51008, NM(4), SITE(68291)); (num(t103351) * ({ double t103350 = n3_51038; (t103350 + f7386((n3_51038 + 20.0), seed2_51013)); })); }) / 7.0))); }); Value t103355 = add(y_51019, Value(((R5_51024 * 0.008) * n3_51038))); double t103356 = (R5_51024 * (0.13 + (0.15 * f7386((n3_51038 + 30.0), seed2_51013)))); double t103357 = (R5_51024 * (0.035 + (0.05 * f7386((n3_51038 + 40.0), seed2_51013)))); f7387(t103354, t103355, t103356, t103357, ({ const Value t103353[] = {g_51018, (truthy(double(i32(n3_51038) & i32(1.0))) ? G.NIGHT_254 : low9_51017), Value((0.28 + (0.25 * f7386((n3_51038 + 50.0), seed2_51013))))}; call(G.mixc_252, undefined, t103353, uint32_t(3)); }), 0.7, x_51007, a2_51015); });
} }
{ double n3_51039 = 0.0;
for (; (n3_51039 < 5.0); (n3_51039 = (n3_51039 + 1.0))) {
(void)({ Value t103364 = ({ Value t103360 = get(b_51008, NM(7), SITE(68292)); add(t103360, Value(({ Value t103359 = get(b_51008, NM(4), SITE(68293)); (num(t103359) * f7386((n3_51039 + 60.0), seed2_51013)); }))); }); Value t103365 = add(y_51019, Value(({ double t103362 = (num(({ Value t103361 = get(b_51008, NM(8), SITE(68294)); add(t103361, get(b_51008, NM(209), SITE(68295))); })) - num(y_51019)); (t103362 * (0.3 + (0.6 * f7386((n3_51039 + 70.0), seed2_51013)))); }))); double t103366 = (R5_51024 * (0.22 + (0.2 * f7386((n3_51039 + 80.0), seed2_51013)))); double t103367 = (R5_51024 * (0.05 + (0.05 * f7386((n3_51039 + 90.0), seed2_51013)))); f7387(t103364, t103365, t103366, t103367, ({ const Value t103363[] = {g_51018, (truthy(double(i32(n3_51039) & i32(1.0))) ? listed({Value(255.0), Value(244.0), Value(214.0)}) : G.NIGHT_254), Value(0.16)}; call(G.mixc_252, undefined, t103363, uint32_t(3)); }), 0.5, x_51007, a2_51015); });
} }
if (truthy(name_51012)) {
{
(void)({ const double t103368 = a2_51015; set(x_51007, NM(30), Value(t103368), SITE(68296)); t103368; });
(void)({ const Value t103369 = TX(11); set(x_51007, NM(31), t103369, SITE(68297)); t103369; });
(void)({ const Value t103370 = TX(2523); set(x_51007, NM(1805), t103370, SITE(68298)); t103370; });
(void)({ const Value t103372 = ({ const Value t103371[] = {Value(22.0), Value(600.0)}; call(G.F_31, undefined, t103371, uint32_t(2)); }); set(x_51007, NM(26), t103372, SITE(68299)); t103372; });
(void)({ const Value t103373 = TX(6558); set(x_51007, NM(37), t103373, SITE(68300)); t103373; });
(void)({ const double t103374 = 8.0; set(x_51007, NM(25), Value(t103374), SITE(68301)); t103374; });
(void)({ const Value t103375 = TX(4183); set(x_51007, NM(27), t103375, SITE(68302)); t103375; });
(void)({ const Value t103376 = x_51007; ({ const Value t103377[] = {name_51012, ({ Value t103378 = get(b_51008, NM(7), SITE(68303)); add(t103378, Value((num(get(b_51008, NM(4), SITE(68304))) / 2.0))); }), Value((num(mid5_51014) - 12.0))}; invoke(t103376, NM(33), SITE(68305), t103377, uint32_t(3)); }); });
}
}
(void)({ const Value t103379 = x_51007; invoke(t103379, NM(40), SITE(68306), nullptr, uint32_t(0)); });
return undefined;
}
// whirlUp 9404
Value w7439(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_51342 = c[0]; Value X_51343 = c[1]; Value v_51344 = c[2]; Value rate_51345 = c[3]; Value z_51346 = c[4]; Value wide4_51347 = c[5]; 
if ((less(lengthOf(get(self, NM(210), SITE(68766)), SITE(68767)), Value(44.0), 1) || !truthy(get(self, NM(1498), SITE(68768))))) {
return undefined;
}
Value R5_51348 = ({ Value t103981 = get(K_51342, NM(405), SITE(68769)); element(t103981, get(K_51342, NM(406), SITE(68770))); }); double many4_51349 = ({ double t103988 = ({ double t103986 = ({ Value t103985 = ({ const Value t103982 = get(R5_51348, NM(255), SITE(68771)); truthy(t103982) ? t103982 : Value(0.0); }); (num(t103985) * num(({ const Value t103983[] = {Value(({ double t103984 = (num(get(K_51342, NM(314), SITE(68772))) * 1.6); (t103984 + (0.16 * (1.0 - num(get(K_51342, NM(310), SITE(68773)))))); }))}; call(G.clamp4_256, undefined, t103983, uint32_t(1)); }))); }); (t103986 * (1.0 - num(get(K_51342, NM(363), SITE(68774))))); }); (t103988 * (1.0 - num(({ const Value t103987[] = {Value((num(get(get(K_51342, NM(158), SITE(68775)), NM(525), SITE(68776))) * 2.0))}; call(G.clamp4_256, undefined, t103987, uint32_t(1)); })))); });
if (truthy(({ const Value t103993 = ({ const bool t103989 = (many4_51349 < 0.04); t103989 ? Value(t103989) : get(get(K_51342, NM(158), SITE(68777)), NM(487), SITE(68778)); }); truthy(t103993) ? t103993 : Value(({ Value t103992 = call(G.rnd_316, undefined, nullptr, uint32_t(0)); less(t103992, Value(({ double t103991 = ((num(rate_51345) * many4_51349) * 0.016); (t103991 * num(({ const Value t103990[] = {Value((std::fabs(num(v_51344)) / 30.0))}; call(G.clamp4_256, undefined, t103990, uint32_t(1)); }))); })), 1); })); }))) {
return undefined;
}
(void)({ const Value t103994 = get(self, NM(210), SITE(68779)); ({ const Value t103995[] = {made(SHAPE(1278), {X_51343, Value((0.1 + (0.35 * num(call(G.rnd_316, undefined, nullptr, uint32_t(0)))))), add(z_51346, Value((((num(call(G.rnd_316, undefined, nullptr, uint32_t(0))) - 0.4) * 2.0) * num(wide4_51347)))), Value((num(v_51344) * (0.25 + (0.4 * num(call(G.rnd_316, undefined, nullptr, uint32_t(0))))))), Value((1.2 + ({ double t103997 = (2.6 * num(call(G.rnd_316, undefined, nullptr, uint32_t(0)))); (t103997 * num(({ const Value t103996[] = {Value((std::fabs(num(v_51344)) / 30.0))}; call(G.clamp4_256, undefined, t103996, uint32_t(1)); }))); }))), Value((num(call(G.rnd_316, undefined, nullptr, uint32_t(0))) * 6.0)), Value((5.0 + (9.0 * num(call(G.rnd_316, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value((1.4 + (1.6 * num(call(G.rnd_316, undefined, nullptr, uint32_t(0)))))), Value(double(i32((num(call(G.rnd_316, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0)))})}; invoke(t103994, NM(2), SITE(68780), t103995, uint32_t(1)); }); });
return undefined;
}
// peopleOf 9696
Value w7460(const Call& c) { Globals& G = *now_; (void)c;     Value land2_51531 = c[0]; Value type_51532 = c[1]; 
Value l_51533 = element(G.OF_350, land2_51531);
return ({ const Value t104269 = ({ const Value t104268 = ({ const Value t104267 = l_51533; !truthy(t104267) ? t104267 : element(l_51533, type_51532); }); truthy(t104268) ? t104268 : element(G.ALL_351, land2_51531); }); truthy(t104269) ? t104269 : TX(2); });
}
// begins 9957
Value w7496(const Call& c) { (void)c;     Value t_51619 = c[0]; Value l_51620 = c[1]; Value e_51621 = c[2]; 
Value a2_51622 = add(get(t_51619, NM(78), SITE(69067)), e_51621);
for (Walk t104382(l_51620); t104382.next();) { Value q2_51623 = t104382.now();
if ((((!equal(q2_51623, t_51619) && equal(get(q2_51623, NM(57), SITE(69068)), TX(79))) && !truthy(get(q2_51623, NM(133), SITE(69069)))) && ({ Value t104383 = get(q2_51623, NM(78), SITE(69070)); less(t104383, get(t_51619, NM(78), SITE(69071)), 0); }))) {
(void)(a2_51622 = Value(({ Value t104384 = a2_51622; Jmax(num(t104384), (num(get(q2_51623, NM(76), SITE(69072))) - num(e_51621))); })));
}
}
return a2_51622;
}
// constructor 11978
Value w7588(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_51933 = c[0]; 
(void)({ const Value t104814 = w_51933; set(self, NM(4), t104814, SITE(69361)); t104814; });
(void)({ const Value t104815 = construct(global(NM(428), SITE(69362)), nullptr, uint32_t(0)); set(self, NM(1650), t104815, SITE(69363)); t104815; });
(void)({ const Value t104818 = ({ const Value t104817 = ({ Value t104816 = G.WATERS_531; element(t104816, get(get(w_51933, NM(79), SITE(69364)), NM(50), SITE(69365))); }); truthy(t104817) ? t104817 : Value(object()); }); set(self, NM(1103), t104818, SITE(69366)); t104818; });
return self;
}
// PX0 12712
Value w7645(const Call& c) { (void)c;     Value K_52305 = c[0]; Value X_52306 = c[1]; 
return ({ const Value t105749 = K_52305; ({ const Value t105750[] = {X_52306, Value(54.0)}; invoke(t105749, NM(328), SITE(70045), t105750, uint32_t(2)); }); });
}
// draw 13109
Value w7683(const Call& c) { Globals& G = *now_; (void)c;     Value P16_52522 = c[0]; Value r_52523 = c[1]; Value s2_52524 = c[2]; 
(void)({ const Value t106213 = P16_52522; ({ const Value t106214[] = {Value(9.0), Value((-2.0)), Value(38.0), Value(15.0), G.RED3_567}; invoke(t106213, NM(84), SITE(70343), t106214, uint32_t(5)); }); });
(void)({ const Value t106215 = P16_52522; ({ const Value t106216[] = {listed({listed({Value(8.6), Value(12.7)}), listed({Value(10.0), Value(25.0)}), listed({Value(46.0), Value(25.0)}), listed({Value(48.0), Value(12.7)})}), ({ const Value t106217 = P16_52522; ({ const Value t106218[] = {G.SLATE2_572}; invoke(t106217, NM(284), SITE(70344), t106218, uint32_t(1)); }); })}; invoke(t106215, NM(280), SITE(70345), t106216, uint32_t(2)); }); });
{ double e_52525 = 0.0;
for (; (e_52525 < 3.0); (e_52525 = (e_52525 + 1.0))) {
{
double a2_52526 = (13.0 + (e_52525 * 11.0));
(void)({ const Value t106220 = P16_52522; ({ const Value t106221[] = {listed({listed({Value(a2_52526), Value((-2.0))}), listed({Value(a2_52526), Value(13.0)}), listed({Value((a2_52526 + 4.6)), Value(21.5)}), listed({Value((a2_52526 + 9.2)), Value(13.0)}), listed({Value((a2_52526 + 9.2)), Value((-2.0))})}), G.RED3_567}; invoke(t106220, NM(280), SITE(70346), t106221, uint32_t(2)); }); });
(void)({ const Value t106222 = P16_52522; ({ const Value t106223[] = {listed({listed({listed({Value(a2_52526), Value(13.0)}), listed({Value((a2_52526 + 4.6)), Value(21.5)}), listed({Value((a2_52526 + 9.2)), Value(13.0)})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P16_52522, NM(270), SITE(70347))))))}; invoke(t106222, NM(281), SITE(70348), t106223, uint32_t(3)); }); });
(void)({ const Value t106224[] = {P16_52522, listed({listed({Value((a2_52526 + 2.4)), Value(3.0), Value(4.4), Value(11.0)})}), G.DARK2_582}; call(G.gothic_581, undefined, t106224, uint32_t(3)); });
(void)({ const Value t106225[] = {P16_52522, Value((a2_52526 + 2.8)), Value(4.0), Value(2.0), Value(2.0), Value(1.6), Value(7.0), add(s2_52524, Value(e_52525)), Value(0.3)}; call(G.win_576, undefined, t106225, uint32_t(9)); });
}
} }
(void)({ const Value t106226 = P16_52522; ({ const Value t106227[] = {Value(0.0), Value((-2.0)), Value(10.0), Value(38.0), G.RED3_567}; invoke(t106226, NM(84), SITE(70349), t106227, uint32_t(5)); }); });
for (Walk t106228(listed({Value(12.0), Value(24.0), Value(35.0)})); t106228.next();) { Value b_52527 = t106228.now();
(void)({ const Value t106229 = P16_52522; ({ const Value t106230[] = {listed({listed({listed({Value(0.0), b_52527}), listed({Value(10.0), b_52527})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.4 * num(get(P16_52522, NM(270), SITE(70350))))))}; invoke(t106229, NM(281), SITE(70351), t106230, uint32_t(3)); }); });
}
(void)({ const Value t106231[] = {P16_52522, listed({listed({Value(2.0), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(5.6), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(3.2), Value(0.0), Value(3.6), Value(5.4)})}), G.DARK2_582}; call(G.gothic_581, undefined, t106231, uint32_t(3)); });
(void)({ const Value t106232[] = {P16_52522, Value(5.0), Value(19.0), Value(1.8)}; call(G.clock_578, undefined, t106232, uint32_t(4)); });
(void)({ const Value t106233 = P16_52522; ({ const Value t106234[] = {listed({listed({Value(0.6), Value(35.7)}), listed({Value(5.0), Value(63.0)}), listed({Value(9.4), Value(35.7)})}), ({ const Value t106235 = P16_52522; ({ const Value t106236[] = {G.COPPER_571}; invoke(t106235, NM(284), SITE(70352), t106236, uint32_t(1)); }); })}; invoke(t106233, NM(280), SITE(70353), t106234, uint32_t(2)); }); });
for (Walk t106237(listed({Value((-0.4)), Value(8.2)})); t106237.next();) { Value a2_52528 = t106237.now();
{
(void)({ const Value t106238 = P16_52522; ({ const Value t106239[] = {a2_52528, Value(33.0), Value(2.2), Value(5.0), G.RED3_567}; invoke(t106238, NM(84), SITE(70354), t106239, uint32_t(5)); }); });
(void)({ const Value t106240[] = {P16_52522, a2_52528, Value(38.0), Value(2.2), Value(6.4), G.COPPER_571, Value(0.2)}; call(G.tri_575, undefined, t106240, uint32_t(7)); });
}
}
(void)({ const Value t106241[] = {P16_52522, Value(5.0), Value(63.0)}; call(G.cross_577, undefined, t106241, uint32_t(3)); });
return undefined;
}
// dom 13623
Value w7736(const Call& c) { (void)c;     Value K_52755 = c[0]; Value i_52756 = c[1]; Value T5_52757 = c[2]; 
(void)({ Value t106830 = ({ Obj* t106828 = object(2); copyInto(t106828, T5_52757); t106828->put(NM(122), Value(({ Value t106829 = get(T5_52757, NM(122), SITE(70716)); (num(t106829) - (60.0 * num(get(T5_52757, NM(270), SITE(70717))))); }))); Value{t106828}; }); f234(K_52755, t106830, get(i_52756, NM(144), SITE(70718))); });
Value P16_52758 = f140(K_52755, T5_52757, undefined);
(void)({ const Value t106831 = P16_52758; ({ const Value t106832[] = {Value((-74.0)), Value((-1.0)), Value(170.0), Value(1.6), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t106831, NM(84), SITE(70719), t106832, uint32_t(5)); }); });
{ double e_52759 = 0.0;
for (; (e_52759 < 14.0); (e_52759 = (e_52759 + 1.0))) {
{
double u_52760 = ({ double t106834 = (num(get(K_52755, NM(161), SITE(70720))) * 0.06); (t106834 + (e_52759 * 1.9)); }); bool w_52761 = (Jmod(e_52759, 3.0) == 0.0);
(void)({ const Value t106835 = K_52755; ({ const Value t106836[] = {Value((({ double t106837 = (num(get(i_52756, NM(78), SITE(70721))) - 40.0); (t106837 + (e_52759 * 6.4)); }) + (w_52761 ? (3.0 * std::sin(u_52760)) : 0.0))), Value((num(get(i_52756, NM(146), SITE(70722))) - 3.0)), ({ Obj* t106838 = object(4); copyInto(t106838, ({ const Value t106839 = K_52755; ({ const Value t106840[] = {Value(double(i32(num(({ Value t106841 = get(i_52756, NM(144), SITE(70723)); add(t106841, Value(e_52759)); }))) & i32(4095.0)))}; invoke(t106839, NM(384), SITE(70724), t106840, uint32_t(1)); }); })); t106838->put(NM(152), Value(((std::cos(u_52760) > 0.0) ? 1.0 : (-1.0)))); t106838->put(NM(149), (w_52761 ? Value(((3.0 * std::sin(u_52760)) / 0.23)) : ({ 0.0; undefined; }))); t106838->put(NM(58), ((Jmod(e_52759, 4.0) == 1.0) ? TX(967) : ({ 0.0; undefined; }))); Value{t106838}; })}; invoke(t106835, NM(164), SITE(70725), t106836, uint32_t(3)); }); });
}
} }
return undefined;
}
// far 14058
Value w7775(const Call& c) { Globals& G = *now_; (void)c;     Value x_52984 = c[0]; 
return (less(x_52984, Value((-10.4)), 0) ? ({ const Value t107450[] = {Value(5.7), Value(19.4), Value((num(add(x_52984, Value(19.0))) / 8.6))}; call(G.mix3_257, undefined, t107450, uint32_t(3)); }) : Value(19.4));
}
// larkOf 14075
Value w7782(const Call& c) { Globals& G = *now_; (void)c;     Value i_52998 = c[0]; 
return (equal(({ const Value t107479[] = {TX(164), i_52998}; call(G.kindOf_660, undefined, t107479, uint32_t(2)); }), TX(165)) ? TX(6658) : (truthy(Jmod(num(({ const Value t107478 = get(i_52998, NM(144), SITE(71148)); truthy(t107478) ? t107478 : Value(0.0); })), 2.0)) ? TX(6659) : TX(6660)));
}
// function 14265
Value w7824(const Call& c) { (void)c;   const Value box10_53154 = c.fn->held_()[0]; const Value W9_53155 = c.fn->held_()[1];  const Value t107896 = listOf(c[0]); Value x_53165 = element(t107896, 0.0); Value o_53166 = element(t107896, 1.0); 
Value b_53167 = ({ const Value t107897[] = {add(o_53166, Value(6.4))}; call(box10_53154, undefined, t107897, uint32_t(1)); }); Value y_53168 = ({ const Value t107898 = W9_53155; ({ const Value t107899[] = {o_53166}; invoke(t107898, NM(209), SITE(71417), t107899, uint32_t(1)); }); });
return listed({({ const Value t107900 = b_53167; ({ const Value t107901[] = {x_53165}; invoke(t107900, NM(122), SITE(71418), t107901, uint32_t(1)); }); }), ({ const Value t107902 = b_53167; ({ const Value t107903[] = {y_53168}; invoke(t107902, NM(276), SITE(71419), t107903, uint32_t(1)); }); }), ({ const Value t107904 = b_53167; ({ const Value t107905[] = {add(y_53168, get(W9_53155, NM(160), SITE(71420)))}; invoke(t107904, NM(276), SITE(71421), t107905, uint32_t(1)); }); }), ({ const Value t107906 = b_53167; ({ const Value t107907[] = {add(y_53168, Value(0.09))}; invoke(t107906, NM(276), SITE(71422), t107907, uint32_t(1)); }); }), ({ const Value t107908 = b_53167; ({ const Value t107909[] = {add(y_53168, Value(0.19))}; invoke(t107908, NM(276), SITE(71423), t107909, uint32_t(1)); }); })});
}
// lit7 14392
Value f7842(Value n3_53259, Value K_53247, Value P16_53251, Value L3_53252) { Globals& G = *now_; 
return ({ const Value t108222 = K_53247; ({ const Value t108223[] = {({ const Value t108224 = K_53247; ({ const Value t108225[] = {({ const Value t108226[] = {G.GLASS_683}; call(P16_53251, undefined, t108226, uint32_t(1)); }), G.WARM6_684, Value((0.85 * num(({ const Value t108227 = L3_53252; ({ const Value t108228[] = {Value((0.2 + (0.25 * num(n3_53259)))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t108227, NM(81), SITE(71589), t108228, uint32_t(4)); }); }))))}; invoke(t108224, NM(269), SITE(71590), t108225, uint32_t(3)); }); })}; invoke(t108222, NM(268), SITE(71591), t108223, uint32_t(1)); }); });
}
// has 18186
Value w8118(const Call& c) { (void)c;     Value R5_55218 = c[0]; 
return get(R5_55218, NM(2739), SITE(75374));
}
// boardsOf 21083
Value w8285(const Call& c) { Globals& G = *now_; (void)c;     Value land2_55970 = c[0]; 
return (truthy(({ const Value t115667[] = {land2_55970}; call(G.countsDown_835, undefined, t115667, uint32_t(1)); })) ? G.STROKES_833 : G.ARROW_834);
}
// at2 21174
Value w8299(const Call& c) { (void)c;     Value C6_56041 = c[0]; Value u_56042 = c[1]; 
const Value t115756 = listOf(get(C6_56041, NM(167), SITE(76474))); Value c42_56043 = element(t115756, 0.0); Value c5_56044 = element(t115756, 1.0); Value c6_56045 = element(t115756, 2.0); Value c7_56046 = element(t115756, 3.0); Value T5_56047 = get(C6_56041, NM(566), SITE(76475));
return listed({Value((num(u_56042) * num(({ Value t115759 = get(C6_56041, NM(194), SITE(76476)); add(t115759, Value((num(u_56042) * ({ double t115758 = (num(get(C6_56041, NM(134), SITE(76477))) / 2.0); (t115758 + (num(u_56042) * ({ double t115757 = (num(get(C6_56041, NM(387), SITE(76478))) / 6.0); (t115757 + (num(u_56042) * num(add(c42_56043, Value((num(u_56042) * num(add(c5_56044, Value((num(u_56042) * num(add(c6_56045, Value((num(u_56042) * num(c7_56046))))))))))))))); }))); })))); })))), Value((num(({ Value t115765 = get(C6_56041, NM(194), SITE(76479)); add(t115765, Value((num(u_56042) * num(({ Value t115764 = get(C6_56041, NM(134), SITE(76480)); add(t115764, Value((num(u_56042) * ({ double t115763 = (num(get(C6_56041, NM(387), SITE(76481))) / 2.0); (t115763 + (num(u_56042) * ({ double t115762 = (4.0 * num(c42_56043)); (t115762 + (num(u_56042) * ({ double t115761 = (5.0 * num(c5_56044)); (t115761 + (num(u_56042) * ({ double t115760 = (6.0 * num(c6_56045)); (t115760 + ((num(u_56042) * 7.0) * num(c7_56046))); }))); }))); }))); })))); }))))); })) / num(T5_56047))), Value(((num(({ Value t115770 = get(C6_56041, NM(134), SITE(76482)); add(t115770, Value((num(u_56042) * num(({ Value t115769 = get(C6_56041, NM(387), SITE(76483)); add(t115769, Value((num(u_56042) * ({ double t115768 = (12.0 * num(c42_56043)); (t115768 + (num(u_56042) * ({ double t115767 = (20.0 * num(c5_56044)); (t115767 + (num(u_56042) * ({ double t115766 = (30.0 * num(c6_56045)); (t115766 + ((num(u_56042) * 42.0) * num(c7_56046))); }))); }))); })))); }))))); })) / num(T5_56047)) / num(T5_56047))), Value((((num(({ Value t115774 = get(C6_56041, NM(387), SITE(76484)); add(t115774, Value((num(u_56042) * ({ double t115773 = (24.0 * num(c42_56043)); (t115773 + (num(u_56042) * ({ double t115772 = (60.0 * num(c5_56044)); (t115772 + (num(u_56042) * ({ double t115771 = (120.0 * num(c6_56045)); (t115771 + ((num(u_56042) * 210.0) * num(c7_56046))); }))); }))); })))); })) / num(T5_56047)) / num(T5_56047)) / num(T5_56047)))});
}
// keeps 23124
Value w8381(const Call& c) { Globals& G = *now_; (void)c;     Value i_56387 = c[0]; Value p_56388 = c[1]; 
Value l_56389 = element(G.PAINTS_931, i_56387);
return (truthy(l_56389) ? ({ Obj* t116346 = object(3); copyInto(t116346, p_56388); t116346->put(NM(233), get(element(l_56389, 0.0), NM(233), SITE(76741))); t116346->put(NM(670), get(element(l_56389, 0.0), NM(670), SITE(76742))); Value{t116346}; }) : p_56388);
}
// kitOf3 26148
Value w8408(const Call& c) { (void)c;     Value L3_56486 = c[0]; Value ax2_56487 = c[1]; 
return ({ const Value t116567 = L3_56486; !truthy(t116567) ? t116567 : ({ const Value t116565 = ({ const Value t116563 = Value(array()); ({ const Value t116564[] = {L3_56486}; invoke(t116563, NM(418), SITE(76830), t116564, uint32_t(1)); }); }); ({ const Value t116566[] = {Value(function(w8409, "", 1, {ax2_56487}, 2))}; invoke(t116565, NM(16), SITE(76831), t116566, uint32_t(1)); }); }); });
}
// function 26376
Value w8439(const Call& c) { (void)c;   const Value y_56574 = c.fn->held_()[0]; const Value t_56571 = c.fn->held_()[1];  Value v_56577 = c[0]; Value n3_56578 = c[1]; 
return ({ const Value t116743 = ({ const Value t116741 = Value(Jround(num(add(v_56577, Value(((num(element(y_56574, n3_56578)) - num(v_56577)) * num(t_56571))))))); ({ const Value t116742[] = {Value(16.0)}; invoke(t116741, NM(1131), SITE(76958), t116742, uint32_t(1)); }); }); ({ const Value t116744[] = {Value(2.0), TX(10)}; invoke(t116743, NM(1132), SITE(76959), t116744, uint32_t(2)); }); });
}
// function 29435
Value w8561(const Call& c) { (void)c;   const Value art2_56924 = c.fn->held_()[0];  Value e_56926 = c[0]; 
return ({ const bool t117601 = less(element(e_56926, 1.0), Value(0.0), 1); !t117601 ? Value(t117601) : ({ const bool t117600 = (!equal(Value(kindOf(element(e_56926, 0.0))), TX(1856)) || !truthy(art2_56924)); t117600 ? Value(t117600) : element(art2_56924, element(e_56926, 0.0)); }); });
}
// function 29932
Value w8617(const Call& c) { (void)c;     Value i_57221 = c[0]; 
return Value(((equal(get(i_57221, NM(57), SITE(78513)), TX(41)) || equal(get(i_57221, NM(57), SITE(78514)), TX(42))) || equal(get(i_57221, NM(57), SITE(78515)), TX(223))));
}
// halfOf 30461
Value w8656(const Call& c) { (void)c;     Value o_57443 = c[0]; 
return Value((equal(get(o_57443, NM(87), SITE(79127)), TX(2065)) ? 0.3 : (truthy(({ const Value t118979 = ({ const Value t118977 = regex(TX(6919), ""); ({ const Value t118978[] = {get(o_57443, NM(87), SITE(79124))}; invoke(t118977, NM(88), SITE(79125), t118978, uint32_t(1)); }); }); truthy(t118979) ? t118979 : Value(less(get(o_57443, NM(59), SITE(79126)), Value(2.6), 0)); })) ? 0.45 : (truthy(get(o_57443, NM(758), SITE(79123))) ? 1.27 : 0.95))));
}
// function 30961
Value w8716(const Call& c) { (void)c;     Value __57750 = c[0]; Value i_57751 = c[1]; 
return Value((Jmod(num(i_57751), 3.0) < 2.0));
}
// constructor 31410
Value w8743(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T5_57968 = c[0]; 
(void)({ const Value t120348 = T5_57968; set(self, NM(566), t120348, SITE(80502)); t120348; });
(void)({ const Value t120349 = self; invoke(t120349, NM(1316), SITE(80503), nullptr, uint32_t(0)); });
return self;
}
// cough 33137
Value w8856(const Call& c) { Globals& G = *now_; (void)c;     Value t_58624 = c[0]; 
double j_58625 = ({ Value t122604 = ({ const Value t122602[] = {Value(0.0), ({ const Value t122603[] = {Value((num(t_58624) * 11.0))}; call(G.sin2_1211, undefined, t122603, uint32_t(1)); })}; call(G.max2_1214, undefined, t122602, uint32_t(2)); }); (num(t122604) * ((Jmod(num(t_58624), 2.6) < 1.2) ? 1.0 : 0.0)); });
return made(SHAPE(1442), {Value((0.12 + (0.16 * j_58625))), listed({Value(0.13), Value(0.1)}), listed({Value(0.04), Value((-0.32))}), Value((0.3 * j_58625))});
}
// toss 33268
Value w8929(const Call& c) { Globals& G = *now_; (void)c;     Value t_58711 = c[0]; 
Value u_58712 = ({ const Value t122749[] = {t_58711, Value(2.4), Value(0.1), Value(0.4)}; call(G.tog_1222, undefined, t122749, uint32_t(4)); });
return made(SHAPE(646), {({ const Value t122750[] = {listed({Value((-0.3)), Value((-0.1))}), listed({Value(0.4), Value(0.3)}), u_58712}; call(G.mid2_1223, undefined, t122750, uint32_t(3)); }), listed({Value(0.1), Value((-0.4))}), Value(((-0.08) + (0.22 * num(u_58712))))});
}
// function 37772
Value w9095(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q5_59323 = c[0]; 
return Value(!equal(q5_59323, get(self, NM(553), SITE(83748))));
}
// function 39355
Value w9210(const Call& c) { Globals& G = *now_; (void)c;     Value a2_59822 = c[0]; 
return made(SHAPE(1502), {({ const Value t125561[] = {get(a2_59822, NM(78), SITE(84784)), Value((30.0 - num(get(a2_59822, NM(146), SITE(84785))))), Value(0.4), Value(0.4)}; call(G.box3_1379, undefined, t125561, uint32_t(4)); }), Value(true), get(a2_59822, NM(134), SITE(84786))});
}
// move 39423
Value w9233(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_59896 = c[0]; Value i_59897 = c[1]; Value st4_59898 = c[2]; Value f3_59899 = c[3]; Value dt_59900 = c[4]; Value n3_59901 = c[5]; Value walkers4_59902 = c[6]; 
if (truthy(({ const Value t125770 = get(g_59896, NM(2907), SITE(84989)); truthy(t125770) ? t125770 : Value(!truthy(dt_59900)); }))) {
return undefined;
}
double hot3_59903 = (truthy(get(g_59896, NM(1093), SITE(84990))) ? 2.6 : 1.0); bool still12_59904 = (less(get(g_59896, NM(160), SITE(84991)), Value(0.0), 3) && !truthy(get(g_59896, NM(1073), SITE(84992)))); double d_59905 = ({ Value t125771 = get(g_59896, NM(78), SITE(84993)); (num(t125771) - num(get(i_59897, NM(78), SITE(84994)))); }); bool rest5_59906 = equal(get(i_59897, NM(57), SITE(84995)), TX(42)); Value home2_59907 = (rest5_59906 ? TX(17) : get(g_59896, NM(481), SITE(84996)));
if (still12_59904) {
{
(void)({ const Value t125772 = g_59896; const Value t125774 = get(t125772, NM(160), SITE(84997)); const Value t125775 = add(t125774, dt_59900); set(t125772, NM(160), t125775, SITE(84998)); t125775; });
(void)({ const bool t125776 = (!truthy(get(g_59896, NM(1104), SITE(84999))) && less(get(g_59896, NM(160), SITE(85000)), Value(0.8), 1)); set(g_59896, NM(724), Value(t125776), SITE(85001)); t125776; });
if ((!truthy(get(g_59896, NM(535), SITE(85002))) && ({ Value t125777 = get(g_59896, NM(160), SITE(85003)); less(t125777, get(g_59896, NM(76), SITE(85004)), 1); }))) {
{
(void)({ const bool t125778 = true; set(g_59896, NM(1073), Value(t125778), SITE(85005)); t125778; });
(void)({ const bool t125779 = false; set(g_59896, NM(724), Value(t125779), SITE(85006)); t125779; });
(void)({ const double t125783 = ({ const double t125782 = ({ const double t125781 = ({ const double t125780 = 0.0; set(g_59896, NM(1003), Value(t125780), SITE(85007)); t125780; }); set(g_59896, NM(1786), Value(t125781), SITE(85008)); t125781; }); set(g_59896, NM(2910), Value(t125782), SITE(85009)); t125782; }); set(g_59896, NM(1004), Value(t125783), SITE(85010)); t125783; });
}
}
(void)({ const double t125784 = 0.0; set(g_59896, NM(194), Value(t125784), SITE(85011)); t125784; });
(void)({ const double t125785 = (less(get(g_59896, NM(160), SITE(85012)), Value(0.8), 0) ? 1.0 : 0.0); set(g_59896, NM(670), Value(t125785), SITE(85013)); t125785; });
(void)({ const bool t125786 = false; set(g_59896, NM(412), Value(t125786), SITE(85014)); t125786; });
return undefined;
}
}
Value bodies7_59908 = ({ Arr* t125787 = array(1); spread(t125787, get(self, NM(914), SITE(85015))); Value{t125787}; }); Value own9_59909 = Value(array());
double ahead3_59910 = 1000000000.0;
for (Walk t125788(get(self, NM(210), SITE(85016))); t125788.next();) { Value q2_59926 = t125788.now();
{
if (equal(q2_59926, g_59896)) {
continue;
}
Value same_59927 = ({ const bool t125789 = ((std::fabs(d_59905) > 60.0) && !truthy(get(q2_59926, NM(2907), SITE(85017)))); !t125789 ? Value(t125789) : ((d_59905 > 0.0) ? get(q2_59926, NM(1073), SITE(85018)) : Value((!truthy(get(q2_59926, NM(1073), SITE(85019))) && less(get(q2_59926, NM(160), SITE(85020)), Value(0.0), 0)))); }); bool first3_59928 = (({ Value t125790 = get(q2_59926, NM(78), SITE(85021)); less(t125790, get(g_59896, NM(78), SITE(85022)), 1); }) || (({ Value t125791 = get(q2_59926, NM(78), SITE(85023)); equal(t125791, get(g_59896, NM(78), SITE(85024))); }) && ({ Value t125792 = get(q2_59926, NM(144), SITE(85025)); less(t125792, get(g_59896, NM(144), SITE(85026)), 1); })));
if (truthy(({ const Value t125793 = same_59927; !truthy(t125793) ? t125793 : Value(first3_59928); }))) {
(void)(ahead3_59910 = ({ double t125797 = ahead3_59910; Jmin(t125797, (({ double t125796 = ({ Value t125794 = get(q2_59926, NM(78), SITE(85027)); (num(t125794) - num(get(g_59896, NM(78), SITE(85028)))); }); (t125796 - (num(({ Value t125795 = get(q2_59926, NM(59), SITE(85029)); add(t125795, get(g_59896, NM(59), SITE(85030))); })) / 2.0)); }) - 2.5)); }));
}
if (truthy(({ const Value t125799 = ({ const Value t125798 = same_59927; !truthy(t125798) ? t125798 : Value(!first3_59928); }); !truthy(t125799) ? t125799 : Value(!less(get(g_59896, NM(657), SITE(85031)), Value(0.0), 1)); }))) {
continue;
}
(void)({ const Value t125800 = bodies7_59908; ({ const Value t125801[] = {q2_59926}; invoke(t125800, NM(2), SITE(85032), t125801, uint32_t(1)); }); });
if (truthy(get(q2_59926, NM(396), SITE(85033)))) {
for (Walk t125802(get(get(q2_59926, NM(396), SITE(85034)), NM(210), SITE(85035))); t125802.next();) { Value e_59929 = t125802.now();
(void)({ const Value t125803 = own9_59909; ({ const Value t125804[] = {e_59929}; invoke(t125803, NM(2), SITE(85036), t125804, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(self, NM(997), SITE(85037)))) {
(void)({ const Value t125805 = bodies7_59908; ({ const Value t125806[] = {get(self, NM(997), SITE(85038))}; invoke(t125805, NM(2), SITE(85039), t125806, uint32_t(1)); }); });
}
Value all6_59911 = ({ Arr* t125807 = array(2); spread(t125807, bodies7_59908); spread(t125807, walkers4_59902); Value{t125807}; }); Value U2_59912 = ({ Value t125808 = G.YARD_1367; element(t125808, get(g_59896, NM(80), SITE(85040))); }); bool straight3_59913 = ((!truthy(get(g_59896, NM(396), SITE(85041))) && (std::fabs((num(get(g_59896, NM(710), SITE(85042))) - num(U2_59912))) < 0.21)) && (std::fabs(num(get(g_59896, NM(770), SITE(85043)))) < 0.065)); Value goal_59914 = (truthy(get(g_59896, NM(1073), SITE(85047))) ? add(({ Value t125809 = get(i_59897, NM(78), SITE(85044)); add(t125809, get(G.STOP_832, NM(139), SITE(85045))); }), Value(300.0)) : get(g_59896, NM(1061), SITE(85046))); double near13_59915 = Jmax(0.0, (num(goal_59914) - num(get(g_59896, NM(78), SITE(85048)))));
if (less(get(g_59896, NM(657), SITE(85049)), Value(0.0), 1)) {
{
if (!truthy(({ const Value t125810 = self; ({ const Value t125811[] = {g_59896, i_59897, all6_59911, Value(0.7)}; invoke(t125810, NM(1425), SITE(85050), t125811, uint32_t(4)); }); }))) {
{
(void)({ const double t125812 = 0.0; set(g_59896, NM(657), Value(t125812), SITE(85051)); t125812; });
(void)({ const double t125813 = 0.0; set(g_59896, NM(194), Value(t125813), SITE(85052)); t125813; });
(void)({ const double t125814 = 0.3; set(g_59896, NM(2911), Value(t125814), SITE(85053)); t125814; });
}
} else {
{
(void)({ const double t125817 = ({ double t125816 = ({ Value t125815 = get(g_59896, NM(194), SITE(85054)); (num(t125815) - (1.2 * num(dt_59900))); }); Jmax(Jmax((-1.1), t125816), (-std::sqrt(((2.0 * 0.9) * num(get(g_59896, NM(657), SITE(85055))))))); }); set(g_59896, NM(194), Value(t125817), SITE(85056)); t125817; });
double q2_59930 = (num(get(g_59896, NM(194), SITE(85057))) * num(dt_59900));
(void)({ const Value t125818 = g_59896; const Value t125820 = get(t125818, NM(657), SITE(85058)); const Value t125821 = add(t125820, Value(q2_59930)); set(t125818, NM(657), t125821, SITE(85059)); t125821; });
(void)({ const double t125822 = 0.0; set(g_59896, NM(670), Value(t125822), SITE(85060)); t125822; });
if (!truthy(({ const Value t125823 = self; ({ const Value t125824[] = {g_59896, get(g_59896, NM(710), SITE(85061)), Value(q2_59930), Value(1.0), i_59897, all6_59911, dt_59900}; invoke(t125823, NM(482), SITE(85062), t125824, uint32_t(7)); }); }))) {
{
(void)({ const double t125825 = 0.0; set(g_59896, NM(657), Value(t125825), SITE(85063)); t125825; });
(void)({ const double t125826 = 0.0; set(g_59896, NM(194), Value(t125826), SITE(85064)); t125826; });
(void)({ const double t125827 = 0.4; set(g_59896, NM(2911), Value(t125827), SITE(85065)); t125827; });
return undefined;
}
}
if (less(get(g_59896, NM(657), SITE(85066)), Value(0.03), 0)) {
{
(void)({ const double t125828 = 0.0; set(g_59896, NM(657), Value(t125828), SITE(85067)); t125828; });
(void)({ const double t125829 = 0.0; set(g_59896, NM(194), Value(t125829), SITE(85068)); t125829; });
(void)({ const double t125830 = 0.0; set(g_59896, NM(2911), Value(t125830), SITE(85069)); t125830; });
}
}
return undefined;
}
}
}
}
Value p_59916 = (truthy(get(g_59896, NM(396), SITE(85078))) ? ({ Value t125831 = get(i_59897, NM(78), SITE(85070)); f998(g_59896, U2_59912, t125831, all6_59911, Value(9.0), 0.0, get(get(g_59896, NM(396), SITE(85071)), NM(2545), SITE(85072)), null, Value(true)); }) : (straight3_59913 ? ({ Value t125835 = get(i_59897, NM(78), SITE(85073)); Value t125836 = ({ Arr* t125832 = array(3); spread(t125832, bodies7_59908); spread(t125832, own9_59909); spread(t125832, walkers4_59902); Value{t125832}; }); Value t125837 = ({ const Value t125833[] = {Value(((({ Value t125834 = get(g_59896, NM(194), SITE(85074)); (num(t125834) * num(get(g_59896, NM(194), SITE(85075)))); }) / (3.0 * hot3_59903)) + 9.0)), Value(12.0), Value(95.0)}; call(G.clamp4_256, undefined, t125833, uint32_t(3)); }); Value t125838 = ({ 0.0; undefined; }); f998(g_59896, U2_59912, t125835, t125836, t125837, 0.0, t125838, null, Value(less(get(g_59896, NM(1003), SITE(85076)), Value(3.0), 1))); }) : made(SHAPE(1506), {Value(0.0), ({ const Value t125839 = get(g_59896, NM(1005), SITE(85077)); truthy(t125839) ? t125839 : null; })})));
Value hit3_59917 = get(p_59916, NM(1005), SITE(85079)); Value stands5_59918 = ({ const Value t125841 = hit3_59917; !truthy(t125841) ? t125841 : Value((std::fabs(num(({ const Value t125840 = get(hit3_59917, NM(194), SITE(85080)); truthy(t125840) ? t125840 : Value(0.0); }))) < 0.3)); });
(void)({ const Value t125842 = get(p_59916, NM(504), SITE(85081)); set(g_59896, NM(504), t125842, SITE(85082)); t125842; });
(void)({ const Value t125843 = hit3_59917; set(g_59896, NM(1005), t125843, SITE(85083)); t125843; });
(void)({ const Value t125848 = (truthy(({ const bool t125847 = !straight3_59913; t125847 ? Value(t125847) : ({ const Value t125846 = ({ const Value t125845 = hit3_59917; !truthy(t125845) ? t125845 : Value(less(get(p_59916, NM(504), SITE(85085)), Value(Jmin(near13_59915, 26.0)), 0)); }); !truthy(t125846) ? t125846 : stands5_59918; }); })) ? add(({ const Value t125844 = get(g_59896, NM(1786), SITE(85084)); truthy(t125844) ? t125844 : Value(0.0); }), dt_59900) : Value(0.0)); set(g_59896, NM(1786), t125848, SITE(85086)); t125848; });
(void)({ const double t125850 = (num(({ const Value t125849 = get(g_59896, NM(2911), SITE(85087)); truthy(t125849) ? t125849 : Value(0.0); })) - num(dt_59900)); set(g_59896, NM(2911), Value(t125850), SITE(85088)); t125850; });
if ((less(get(g_59896, NM(1786), SITE(85089)), Value(0.1), 1) && less(get(g_59896, NM(194), SITE(85090)), Value(0.5), 0))) {
{
(void)({ const Value t125852 = add(({ const Value t125851 = get(g_59896, NM(1003), SITE(85091)); truthy(t125851) ? t125851 : Value(0.0); }), dt_59900); set(g_59896, NM(1003), t125852, SITE(85092)); t125852; });
(void)({ const Value t125854 = g_59896; Value t125853 = get(t125854, NM(2912), SITE(85093)); if (t125853.none()) { t125853 = get(g_59896, NM(569), SITE(85095)); set(t125854, NM(2912), t125853, SITE(85094)); } t125853; });
}
} else {
if ((({ Value t125855 = get(g_59896, NM(2912), SITE(85096)); equal(t125855, ({ 0.0; undefined; })); }) || (std::fabs(({ Value t125856 = get(g_59896, NM(569), SITE(85097)); (num(t125856) - num(get(g_59896, NM(2912), SITE(85098)))); })) > 3.0))) {
{
(void)({ const double t125857 = 0.0; set(g_59896, NM(1003), Value(t125857), SITE(85099)); t125857; });
(void)({ const Value t125858 = ({ 0.0; undefined; }); set(g_59896, NM(2912), t125858, SITE(85100)); t125858; });
}
}
}
if (truthy(get(g_59896, NM(396), SITE(85101)))) {
{
if (truthy(({ const Value t125864 = ({ const Value t125860 = ({ const bool t125859 = less(get(g_59896, NM(194), SITE(85102)), Value(0.05), 0); !t125859 ? Value(t125859) : stands5_59918; }); !truthy(t125860) ? t125860 : Value(!truthy(get(hit3_59917, NM(576), SITE(85103)))); }); !truthy(t125864) ? t125864 : Value(less(({ Value t125863 = get(g_59896, NM(396), SITE(85106)); ({ const Value t125862 = add(({ const Value t125861 = get(get(g_59896, NM(396), SITE(85104)), NM(82), SITE(85105)); truthy(t125861) ? t125861 : Value(0.0); }), dt_59900); set(t125863, NM(82), t125862, SITE(85107)); t125862; }); }), Value(1.5), 1)); }))) {
{
(void)({ const Value t125865 = null; set(g_59896, NM(396), t125865, SITE(85108)); t125865; });
(void)({ const double t125866 = 0.0; set(g_59896, NM(2911), Value(t125866), SITE(85109)); t125866; });
}
}
}
} else {
if (((less(get(g_59896, NM(2911), SITE(85110)), Value(0.0), 2) && less(get(g_59896, NM(194), SITE(85111)), Value(3.4), 0)) && (std::fabs(d_59905) < 170.0))) {
{
(void)({ const double t125867 = 0.2; set(g_59896, NM(2911), Value(t125867), SITE(85112)); t125867; });
(void)({ const Value t125868 = null; set(g_59896, NM(1439), t125868, SITE(85113)); t125868; });
Value solid3_59931 = ({ Arr* t125869 = array(2); spread(t125869, bodies7_59908); spread(t125869, own9_59909); Value{t125869}; }); Value l_59932 = (rest5_59906 ? listed({TX(17), TX(278)}) : (equal(get(g_59896, NM(481), SITE(85116)), TX(6945)) ? listed({TX(6945), TX(478)}) : ((equal(get(g_59896, NM(481), SITE(85114)), TX(1281)) && !truthy(get(g_59896, NM(1073), SITE(85115)))) ? listed({TX(1281)}) : listed({TX(1456), TX(1281)}))));
if (truthy(({ const Value t125872 = ({ const Value t125871 = ({ const bool t125870 = (std::fabs(d_59905) > (num(get(G.STOP_832, NM(80), SITE(85117))) - 20.0)); !t125870 ? Value(t125870) : get(g_59896, NM(1073), SITE(85118)); }); !truthy(t125871) ? t125871 : Value(!rest5_59906); }); truthy(t125872) ? t125872 : Value((rest5_59906 && (d_59905 > 30.0))); }))) {
(void)({ const Value t125873 = l_59932; ({ const Value t125874[] = {TX(6945), TX(478)}; invoke(t125873, NM(2), SITE(85119), t125874, uint32_t(2)); }); });
}
if ((less(get(g_59896, NM(2910), SITE(85120)), Value(11.0), 1) && (equal(get(g_59896, NM(481), SITE(85121)), TX(6945)) || (std::fabs(d_59905) > (num(get(G.STOP_832, NM(80), SITE(85122))) - 20.0))))) {
(void)({ const bool t125875 = true; set(g_59896, NM(214), Value(t125875), SITE(85123)); t125875; });
}
if (truthy(get(g_59896, NM(214), SITE(85124)))) {
(void)({ const Value t125876 = l_59932; ({ const Value t125877[] = {TX(1745), TX(6989)}; invoke(t125876, NM(2), SITE(85125), t125877, uint32_t(2)); }); });
}

Box* plan9_59934 = box(null);
double far_2_59935 = Jmax(24.0, (3.5 * num(get(g_59896, NM(59), SITE(85126)))));
if ((!truthy(get(g_59896, NM(1073), SITE(85127))) && !equal(get(g_59896, NM(80), SITE(85128)), home2_59907))) {
{
Value q2_59942 = f9234(home2_59907, 40.0, 0.0, undefined, g_59896, i_59897, solid3_59931);
if (truthy(({ const Value t125884 = ({ const Value t125879 = q2_59942; !truthy(t125879) ? t125879 : Value(({ Value t125878 = get(get(q2_59942, NM(210), SITE(85129)), NM(76), SITE(85130)); less(t125878, add(get(g_59896, NM(1061), SITE(85131)), Value(1.2)), 2); })); }); !truthy(t125884) ? t125884 : Value(!truthy(({ const Value t125883 = get(q2_59942, NM(1005), SITE(85132)); !truthy(t125883) ? t125883 : Value(({ Value t125882 = get(q2_59942, NM(504), SITE(85133)); less(t125882, Value(({ double t125881 = ({ Value t125880 = get(g_59896, NM(1061), SITE(85134)); Jmax(num(t125880), num(get(get(q2_59942, NM(210), SITE(85135)), NM(76), SITE(85136)))); }); (t125881 - num(get(g_59896, NM(78), SITE(85137)))); })), 0); })); }))); }))) {
{
(void)(plan9_59934->v = q2_59942);
(void)({ Value t125887 = plan9_59934->v; ({ const double t125886 = ({ Value t125885 = get(g_59896, NM(1061), SITE(85138)); Jmax(num(t125885), num(add(get(get(q2_59942, NM(210), SITE(85139)), NM(76), SITE(85140)), Value(0.1)))); }); set(t125887, NM(1061), Value(t125886), SITE(85141)); t125886; }); });
}
}
}
}
if ((!truthy(plan9_59934->v) && ((!straight3_59913 || less(get(g_59896, NM(1786), SITE(85142)), Value(0.5), 1)) || less(get(g_59896, NM(2910), SITE(85143)), Value(3.0), 1)))) {
{
Value tights_59944 = (less(get(g_59896, NM(1003), SITE(85145)), Value(6.0), 1) ? listed({({ 0.0; undefined; }), Value((0.55 * num(({ const Value t125888[] = {get(g_59896, NM(59), SITE(85144))}; call(G.tight_1381, undefined, t125888, uint32_t(1)); }))))}) : listed({({ 0.0; undefined; })})); double reach8_59945 = (truthy(({ const bool t125892 = less(get(g_59896, NM(194), SITE(85146)), Value(0.1), 0); !t125892 ? Value(t125892) : ({ const Value t125891 = ({ const Value t125890 = ({ const Value t125889 = get(g_59896, NM(1073), SITE(85147)); truthy(t125889) ? t125889 : Value(!straight3_59913); }); truthy(t125890) ? t125890 : Value(!equal(get(g_59896, NM(80), SITE(85148)), home2_59907)); }); truthy(t125891) ? t125891 : Value(less(get(g_59896, NM(1786), SITE(85149)), Value(4.0), 1)); }); })) ? 4.0 : 0.1);
{ Box* r_59947 = box(Value(0.0));
for (bool t125893 = false;; t125893 = true) { if (t125893) { r_59947 = box(r_59947->v); (void)(r_59947->v = add(r_59947->v, Value(0.4)));
 } if (!(less(r_59947->v, Value(reach8_59945), 0) && !truthy(plan9_59934->v))) break;
{
if (truthy(({ const Value t125896 = r_59947->v; !truthy(t125896) ? t125896 : Value(!truthy(({ const Value t125894 = self; ({ const Value t125895[] = {g_59896, i_59897, all6_59911, add(r_59947->v, Value(0.5))}; invoke(t125894, NM(1425), SITE(85150), t125895, uint32_t(4)); }); }))); }))) {
{
Value q2_59948 = ({ const bool t125899 = (less(r_59947->v, Value(2.0), 0) && less(get(g_59896, NM(1003), SITE(85151)), Value(8.0), 1)); !t125899 ? Value(t125899) : ({ const Value t125897 = get(self, NM(210), SITE(85152)); ({ const Value t125898[] = {Value(function(w9236, "", 1, {g_59896, i_59897, Value(reinterpret_cast<uint64_t>(r_59947), 0), self}, 2))}; invoke(t125897, NM(386), SITE(85153), t125898, uint32_t(1)); }); }); });
if (truthy(({ const Value t125905 = q2_59948; !truthy(t125905) ? t125905 : ({ const Value t125900 = self; ({ const Value t125901[] = {q2_59948, i_59897, ({ Arr* t125902 = array(4); spread(t125902, get(self, NM(914), SITE(85154))); spread(t125902, ({ const Value t125903 = get(self, NM(210), SITE(85155)); ({ const Value t125904[] = {Value(function(w9237, "", 1, {q2_59948}, 2))}; invoke(t125903, NM(53), SITE(85156), t125904, uint32_t(1)); }); })); spread(t125902, walkers4_59902); spread(t125902, (truthy(get(self, NM(997), SITE(85158))) ? listed({get(self, NM(997), SITE(85157))}) : Value(array()))); Value{t125902}; }), Value(2.2)}; invoke(t125900, NM(1425), SITE(85159), t125901, uint32_t(4)); }); }); }))) {
{
(void)({ const double t125906 = 1.7; set(q2_59948, NM(657), Value(t125906), SITE(85160)); t125906; });
(void)({ const double t125907 = 0.0; set(q2_59948, NM(194), Value(t125907), SITE(85161)); t125907; });
}
}
break;
}
}
for (Walk t125908(({ const Value t125909[] = {l_59932}; construct(global(NM(488), SITE(85162)), t125909, uint32_t(1)); })); t125908.next();) { Value V5_59951 = t125908.now();
{
if ((equal(V5_59951, get(g_59896, NM(80), SITE(85163))) && straight3_59913)) {
continue;
}
for (Walk t125910(tights_59944); t125910.next();) { Value T5_59952 = t125910.now();
if (!truthy(plan9_59934->v)) {
{
Value q2_59953 = f9234(V5_59951, far_2_59935, num(r_59947->v), T5_59952, g_59896, i_59897, solid3_59931);
if (truthy(({ const Value t125914 = ({ const Value t125911 = q2_59953; !truthy(t125911) ? t125911 : Value(f9235(q2_59953, hit3_59917, g_59896)); }); !truthy(t125914) ? t125914 : ({ const Value t125912 = self; ({ const Value t125913[] = {g_59896, element(G.YARD_1367, V5_59951)}; invoke(t125912, NM(335), SITE(85164), t125913, uint32_t(2)); }); }); }))) {
(void)(plan9_59934->v = q2_59953);
}
}
}
}
}
}
}
} }
if ((!truthy(plan9_59934->v) && !straight3_59913)) {
{
for (Walk t125915(({ const Value t125916[] = {l_59932}; construct(global(NM(488), SITE(85165)), t125916, uint32_t(1)); })); t125915.next();) { Value V5_59954 = t125915.now();
if (!truthy(plan9_59934->v)) {
{
Value q2_59955 = f9234(V5_59954, far_2_59935, 0.0, undefined, g_59896, i_59897, solid3_59931);
if (truthy(({ const Value t125922 = ({ const Value t125919 = q2_59955; !truthy(t125919) ? t125919 : Value((!truthy(get(q2_59955, NM(1005), SITE(85166))) || ({ Value t125918 = get(q2_59955, NM(504), SITE(85167)); less(t125918, add(({ Value t125917 = get(q2_59955, NM(1007), SITE(85168)); add(t125917, Value(G.KEEP3_1369)); }), Value(0.6)), 1); }))); }); !truthy(t125922) ? t125922 : ({ const Value t125920 = self; ({ const Value t125921[] = {g_59896, element(G.YARD_1367, V5_59954)}; invoke(t125920, NM(335), SITE(85169), t125921, uint32_t(2)); }); }); }))) {
(void)(plan9_59934->v = q2_59955);
}
}
}
}
}
}
}
}
if (truthy(plan9_59934->v)) {
{
Value on13_59956 = ({ const Value t125923 = walkers4_59902; ({ const Value t125924[] = {Value(function(w9238, "", 1, {Value(reinterpret_cast<uint64_t>(plan9_59934), 0), g_59896}, 2))}; invoke(t125923, NM(53), SITE(85170), t125924, uint32_t(1)); }); });
for (Walk t125925(on13_59956); t125925.next();) { Value t_59959 = t125925.now();
(void)({ Value t125927; t125927 = ({ const Value t125928 = self; const Value t125929 = get(t125928, NM(2309), SITE(85171)); if (t125929.none()) goto L125926; ({ const Value t125930[] = {get(t_59959, NM(134), SITE(85172)), Value((30.0 - num(({ const Value t125931[] = {Value(d_59905), ({ Value t125932 = G.YARD_1367; element(t125932, get(plan9_59934->v, NM(80), SITE(85173))); })}; call(G.lat_1372, undefined, t125931, uint32_t(2)); })))), Value(0.2), Value(less(get(g_59896, NM(1003), SITE(85174)), Value(6.0), 1)), Value((30.0 - num(({ const Value t125933[] = {Value(d_59905), get(g_59896, NM(710), SITE(85175))}; call(G.lat_1372, undefined, t125933, uint32_t(2)); }))))}; call(t125929, t125928, t125930, uint32_t(5)); }); }); L125926: t125927; });
}
if (truthy(({ const Value t125934 = lengthOf(on13_59956, SITE(85176)); !truthy(t125934) ? t125934 : Value(less(get(g_59896, NM(1003), SITE(85177)), Value(15.0), 0)); }))) {
{
(void)({ const Value t125935 = plan9_59934->v; set(g_59896, NM(1439), t125935, SITE(85178)); t125935; });
(void)({ const Value t125936 = element(on13_59956, 0.0); set(g_59896, NM(2238), t125936, SITE(85179)); t125936; });
}
} else {
if (truthy(get(plan9_59934->v, NM(657), SITE(85180)))) {
(void)({ const Value t125937 = get(plan9_59934->v, NM(657), SITE(85181)); set(g_59896, NM(657), t125937, SITE(85182)); t125937; });
} else {
{
(void)({ const Value t125938 = made(SHAPE(1507), {get(plan9_59934->v, NM(210), SITE(85183)), get(plan9_59934->v, NM(2545), SITE(85184)), get(g_59896, NM(569), SITE(85185))}); set(g_59896, NM(396), t125938, SITE(85186)); t125938; });
(void)({ const Value t125939 = get(plan9_59934->v, NM(80), SITE(85187)); set(g_59896, NM(80), t125939, SITE(85188)); t125939; });
if (truthy(get(plan9_59934->v, NM(1061), SITE(85189)))) {
(void)({ const Value t125940 = get(plan9_59934->v, NM(1061), SITE(85190)); set(g_59896, NM(1061), t125940, SITE(85191)); t125940; });
}
(void)({ const double t125941 = 0.0; set(g_59896, NM(1786), Value(t125941), SITE(85192)); t125941; });
(void)({ const double t125942 = 0.0; set(g_59896, NM(1003), Value(t125942), SITE(85193)); t125942; });
(void)({ const Value t125943 = ({ 0.0; undefined; }); set(g_59896, NM(2912), t125943, SITE(85194)); t125943; });
(void)(p_59916 = ({ Value t125945 = ({ Value t125944 = G.YARD_1367; element(t125944, get(g_59896, NM(80), SITE(85195))); }); Value t125946 = get(i_59897, NM(78), SITE(85196)); f998(g_59896, t125945, t125946, all6_59911, Value(9.0), 0.0, get(plan9_59934->v, NM(2545), SITE(85197)), null, Value(true)); }));
}
}
}
}
}
}
}
}
double keep4_59919 = (!truthy(get(p_59916, NM(1005), SITE(85214))) ? 0.0 : (truthy(get(get(p_59916, NM(1005), SITE(85212)), NM(576), SITE(85213))) ? 0.6 : (truthy(({ const Value t125954 = get(g_59896, NM(396), SITE(85209)); truthy(t125954) ? t125954 : get(get(p_59916, NM(1005), SITE(85210)), NM(372), SITE(85211)); })) ? 0.1 : (truthy(({ const Value t125953 = ({ const bool t125951 = less(get(get(p_59916, NM(1005), SITE(85201)), NM(160), SITE(85202)), Value(0.0), 3); t125951 ? Value(t125951) : get(get(p_59916, NM(1005), SITE(85203)), NM(997), SITE(85204)); }); truthy(t125953) ? t125953 : Value((!truthy(get(get(p_59916, NM(1005), SITE(85205)), NM(396), SITE(85206))) && (std::fabs(num(({ const Value t125952 = get(get(p_59916, NM(1005), SITE(85207)), NM(194), SITE(85208)); truthy(t125952) ? t125952 : Value(0.0); }))) < 0.3))); })) ? ({ double t125950 = ({ double t125949 = ({ double t125948 = G.KEEP3_1369; Jmax(t125948, num(add(({ const Value t125947[] = {get(g_59896, NM(59), SITE(85198))}; call(G.need_1390, undefined, t125947, uint32_t(1)); }), Value(0.1)))); }); (t125949 + (truthy(get(g_59896, NM(1073), SITE(85199))) ? 0.5 : 0.0)); }); (t125950 + ((std::fabs(d_59905) > 60.0) ? (0.7 * num(get(g_59896, NM(59), SITE(85200)))) : 0.0)); }) : 1.6))));
double left_59920 = ({ double t125956 = (truthy(({ const Value t125955 = get(g_59896, NM(396), SITE(85215)); truthy(t125955) ? t125955 : Value(!equal(get(g_59896, NM(80), SITE(85216)), home2_59907)); })) ? 1000000000.0 : near13_59915); double t125957 = (num(get(p_59916, NM(504), SITE(85217))) - keep4_59919); Jmin(Jmin(t125956, t125957), ahead3_59910); });
if (truthy(({ const Value t125962 = ({ const Value t125961 = ({ const Value t125960 = ({ const Value t125959 = ({ const Value t125958 = get(g_59896, NM(1073), SITE(85218)); !truthy(t125958) ? t125958 : Value(!truthy(get(g_59896, NM(396), SITE(85219)))); }); !truthy(t125959) ? t125959 : Value(less(get(g_59896, NM(194), SITE(85220)), Value(0.1), 0)); }); !truthy(t125960) ? t125960 : stands5_59918; }); !truthy(t125961) ? t125961 : Value(!truthy(get(hit3_59917, NM(576), SITE(85221)))); }); !truthy(t125962) ? t125962 : Value((left_59920 < 2.0)); }))) {
(void)(left_59920 = 0.0);
}
if (truthy(({ const bool t125965 = !truthy(get(g_59896, NM(396), SITE(85222))); !t125965 ? Value(t125965) : ({ const bool t125964 = !straight3_59913; t125964 ? Value(t125964) : ({ const Value t125963 = get(g_59896, NM(1439), SITE(85223)); !truthy(t125963) ? t125963 : stands5_59918; }); }); }))) {
(void)(left_59920 = 0.0);
}
if (truthy(({ const Value t125969 = ({ const Value t125966 = get(g_59896, NM(1073), SITE(85224)); !truthy(t125966) ? t125966 : Value((d_59905 > 120.0)); }); !truthy(t125969) ? t125969 : Value(equal(({ const Value t125967 = self; ({ const Value t125968[] = {g_59896, i_59897, dt_59900}; invoke(t125967, NM(2913), SITE(85225), t125968, uint32_t(3)); }); }), Value(false))); }))) {
(void)(left_59920 = ({ double t125979 = left_59920; Jmin(t125979, ({ double t125978 = ({ Value t125977 = add(get(i_59897, NM(78), SITE(85226)), Value(152.0)); Jmin(num(t125977), (truthy(({ const Value t125976 = ({ const Value t125974 = get(self, NM(997), SITE(85233)); !truthy(t125974) ? t125974 : Value(({ Value t125973 = get(get(self, NM(997), SITE(85234)), NM(78), SITE(85235)); less(t125973, add(get(i_59897, NM(78), SITE(85236)), Value(100.0)), 1); })); }); !truthy(t125976) ? t125976 : Value(({ Value t125975 = get(get(self, NM(997), SITE(85237)), NM(78), SITE(85238)); less(t125975, get(g_59896, NM(78), SITE(85239)), 1); })); })) ? (({ double t125972 = ({ Value t125971 = get(get(self, NM(997), SITE(85227)), NM(78), SITE(85228)); (num(t125971) - (num(({ Value t125970 = get(get(self, NM(997), SITE(85229)), NM(59), SITE(85230)); add(t125970, get(g_59896, NM(59), SITE(85231))); })) / 2.0)); }); (t125972 - (1.3 * num(get(g_59896, NM(59), SITE(85232))))); }) - 3.0) : 1000000000000.0)); }); (t125978 - num(get(g_59896, NM(78), SITE(85240)))); })); }));
}
Value slow5_59921 = ({ const Value t125984 = ({ const Value t125980 = get(g_59896, NM(396), SITE(85241)); truthy(t125980) ? t125980 : Value((!truthy(get(g_59896, NM(1073), SITE(85242))) && !equal(get(g_59896, NM(80), SITE(85243)), home2_59907))); }); truthy(t125984) ? t125984 : ({ const Value t125983 = ({ const Value t125982 = ({ const Value t125981 = hit3_59917; !truthy(t125981) ? t125981 : stands5_59918; }); !truthy(t125982) ? t125982 : Value(!truthy(get(hit3_59917, NM(576), SITE(85244)))); }); !truthy(t125983) ? t125983 : Value((d_59905 > (-num(get(G.STOP_832, NM(80), SITE(85245)))))); }); }); double top3_59922 = ({ double t125990 = (truthy(({ const bool t125988 = (d_59905 < (-num(get(G.STOP_832, NM(80), SITE(85248))))); t125988 ? Value(t125988) : ({ const Value t125987 = get(g_59896, NM(1073), SITE(85249)); !truthy(t125987) ? t125987 : Value((d_59905 > 20.0)); }); })) ? ({ double t125986 = (truthy(({ const Value t125985 = get(g_59896, NM(1073), SITE(85246)); !truthy(t125985) ? t125985 : Value((d_59905 > 150.0)); })) ? 24.0 : 15.0); (t125986 * (truthy(get(g_59896, NM(1093), SITE(85247))) ? 1.7 : 1.0)); }) : (5.5 * hot3_59903)); double t125991 = (truthy(({ const Value t125989 = slow5_59921; !truthy(t125989) ? t125989 : Value((std::fabs(d_59905) < 170.0)); })) ? Jmin(3.2, (0.68 * num(get(g_59896, NM(59), SITE(85250))))) : 99.0); Jmin(Jmin(t125990, t125991), std::sqrt((((2.0 * 1.6) * hot3_59903) * Jmax(0.0, left_59920)))); }); Value was_59923 = get(g_59896, NM(194), SITE(85251));
(void)({ const double t125997 = Jmax(0.0, num(({ Value t125996 = get(g_59896, NM(194), SITE(85252)); add(t125996, ({ const Value t125992[] = {Value((top3_59922 - num(get(g_59896, NM(194), SITE(85253))))), Value((((-(({ Value t125994 = get(p_59916, NM(504), SITE(85254)); less(t125994, Value((1.0 + (({ Value t125993 = get(g_59896, NM(194), SITE(85255)); (num(t125993) * num(get(g_59896, NM(194), SITE(85256)))); }) / 7.0))), 0); }) ? 7.0 : 3.4)) * hot3_59903) * num(dt_59900))), Value((((truthy(({ const Value t125995 = get(g_59896, NM(1073), SITE(85257)); !truthy(t125995) ? t125995 : Value((d_59905 > 150.0)); })) ? 2.6 : 1.7) * hot3_59903) * num(dt_59900)))}; call(G.clamp4_256, undefined, t125992, uint32_t(3)); })); }))); set(g_59896, NM(194), Value(t125997), SITE(85258)); t125997; });
if ((left_59920 < 0.05)) {
(void)({ const double t125998 = 0.0; set(g_59896, NM(194), Value(t125998), SITE(85259)); t125998; });
}
double go4_59924 = ({ double t125999 = (num(get(g_59896, NM(194), SITE(85260))) * num(dt_59900)); Jmin(t125999, Jmax(0.0, num(get(p_59916, NM(504), SITE(85261))))); });
if (((go4_59924 > 0.0) && !truthy(({ const Value t126000 = self; ({ const Value t126001[] = {g_59896, ({ Value t126002 = G.YARD_1367; element(t126002, get(g_59896, NM(80), SITE(85262))); }), Value(go4_59924), get(g_59896, NM(194), SITE(85263)), i_59897, all6_59911, dt_59900}; invoke(t126000, NM(482), SITE(85264), t126001, uint32_t(7)); }); })))) {
(void)({ const double t126003 = 0.0; set(g_59896, NM(194), Value(t126003), SITE(85265)); t126003; });
}
(void)({ const double t126005 = ((({ Value t126004 = get(g_59896, NM(194), SITE(85266)); less(t126004, Value((num(was_59923) - (0.4 * num(dt_59900)))), 0); }) || (!truthy(get(g_59896, NM(1073), SITE(85267))) && less(get(g_59896, NM(194), SITE(85268)), Value(0.1), 0))) ? 1.0 : 0.0); set(g_59896, NM(670), Value(t126005), SITE(85269)); t126005; });
(void)({ const Value t126009 = ({ const Value t126008 = ({ const bool t126007 = (d_59905 < ((-num(get(G.STOP_832, NM(80), SITE(85270)))) - 20.0)); t126007 ? Value(t126007) : ({ const Value t126006 = get(g_59896, NM(1073), SITE(85271)); !truthy(t126006) ? t126006 : Value(less(Value(d_59905), get(G.STOP_832, NM(80), SITE(85272)), 1)); }); }); truthy(t126008) ? t126008 : Value(!!truthy(get(g_59896, NM(396), SITE(85273)))); }); set(g_59896, NM(412), t126009, SITE(85274)); t126009; });
if (truthy(get(g_59896, NM(396), SITE(85275)))) {
{
double gone2_59960 = ({ Value t126010 = get(g_59896, NM(569), SITE(85276)); (num(t126010) - num(get(get(g_59896, NM(396), SITE(85277)), NM(139), SITE(85278)))); });
(void)({ Value t126014 = get(g_59896, NM(396), SITE(85282)); ({ const Value t126013 = ({ const Value t126011 = get(get(g_59896, NM(396), SITE(85279)), NM(210), SITE(85280)); ({ const Value t126012[] = {Value(function(w9240, "", 1, {Value(gone2_59960)}, 2))}; invoke(t126011, NM(53), SITE(85281), t126012, uint32_t(1)); }); }); set(t126014, NM(210), t126013, SITE(85283)); t126013; }); });
if (truthy(({ const Value t126015[] = {Value(({ Value t126017 = get(g_59896, NM(710), SITE(85284)); (num(t126017) - num(({ Value t126016 = G.YARD_1367; element(t126016, get(g_59896, NM(80), SITE(85285))); }))); })), get(g_59896, NM(770), SITE(85286))}; call(G.inLane_1386, undefined, t126015, uint32_t(2)); }))) {
(void)({ const Value t126018 = null; set(g_59896, NM(396), t126018, SITE(85287)); t126018; });
}
}
}
bool waits_59925 = less(get(g_59896, NM(194), SITE(85288)), Value(0.1), 0);
(void)({ const Value t126020 = (waits_59925 ? add(({ const Value t126019 = get(g_59896, NM(1004), SITE(85289)); truthy(t126019) ? t126019 : Value(0.0); }), dt_59900) : Value(0.0)); set(g_59896, NM(1004), t126020, SITE(85290)); t126020; });
(void)({ const Value t126029 = (truthy(({ const bool t126028 = waits_59925; !t126028 ? Value(t126028) : ({ Value t126026; t126026 = ({ const Value t126027 = get(p_59916, NM(1005), SITE(85294)); if (t126027.none()) goto L126025; get(t126027, NM(997), SITE(85295)); }); L126025: t126026; }); })) ? add(({ const Value t126021 = get(g_59896, NM(2910), SITE(85291)); truthy(t126021) ? t126021 : Value(0.0); }), dt_59900) : (waits_59925 ? ({ const Value t126022 = get(g_59896, NM(2910), SITE(85292)); truthy(t126022) ? t126022 : Value(0.0); }) : Value(Jmax(0.0, ({ Value t126024 = ({ const Value t126023 = get(g_59896, NM(2910), SITE(85293)); truthy(t126023) ? t126023 : Value(0.0); }); (num(t126024) - (num(dt_59900) * 0.5)); }))))); set(g_59896, NM(2910), t126029, SITE(85296)); t126029; });
if (truthy(({ const Value t126041 = ({ const Value t126040 = ({ const Value t126038 = ({ const Value t126034 = ({ const Value t126033 = ({ Value t126031; t126031 = ({ const Value t126032 = get(p_59916, NM(1005), SITE(85297)); if (t126032.none()) goto L126030; get(t126032, NM(997), SITE(85298)); }); L126030: t126031; }); !truthy(t126033) ? t126033 : Value(waits_59925); }); !truthy(t126034) ? t126034 : Value(!truthy(get(g_59896, NM(2914), SITE(85299)))); }); !truthy(t126038) ? t126038 : Value(({ Value t126037 = get(g_59896, NM(2910), SITE(85300)); less(t126037, ({ const Value t126036 = ({ Value t126035 = G.PATIENCE2_1460; element(t126035, get(get(get(self, NM(4), SITE(85301)), NM(79), SITE(85302)), NM(50), SITE(85303))); }); truthy(t126036) ? t126036 : Value(4.0); }), 1); })); }); !truthy(t126040) ? t126040 : Value(({ Value t126039 = get(self, NM(161), SITE(85304)); less(t126039, get(self, NM(2183), SITE(85305)), 1); })); }); !truthy(t126041) ? t126041 : Value((std::fabs(num(get(get(self, NM(997), SITE(85306)), NM(194), SITE(85307)))) < 0.5)); }))) {
{
if (!equal(({ Value t126043; t126043 = ({ const Value t126044 = self; const Value t126045 = get(t126044, NM(942), SITE(85308)); if (t126045.none()) goto L126042; ({ const Value t126046[] = {g_59896, Value((30.0 - num(({ const Value t126047[] = {Value(d_59905), get(g_59896, NM(710), SITE(85309))}; call(G.lat_1372, undefined, t126047, uint32_t(2)); }))))}; call(t126045, t126044, t126046, uint32_t(2)); }); }); L126042: t126043; }), Value(false))) {
{
(void)({ const bool t126048 = true; set(g_59896, NM(2914), Value(t126048), SITE(85310)); t126048; });
(void)({ const Value t126049 = add(get(self, NM(161), SITE(85311)), Value(9.0)); set(self, NM(2183), t126049, SITE(85312)); t126049; });
}
}
}
}
if (waits_59925) {
{
for (Walk t126050(walkers4_59902); t126050.next();) { Value t_59962 = t126050.now();
if (({ Value t126051 = get(g_59896, NM(84), SITE(85313)); f996(t126051, get(t_59962, NM(84), SITE(85314)), Value((-0.1)), undefined); })) {
(void)({ Value t126053; t126053 = ({ const Value t126054 = self; const Value t126055 = get(t126054, NM(2309), SITE(85315)); if (t126055.none()) goto L126052; ({ const Value t126056[] = {get(t_59962, NM(134), SITE(85316)), Value((30.0 - num(({ const Value t126057[] = {Value(d_59905), get(g_59896, NM(710), SITE(85317))}; call(G.lat_1372, undefined, t126057, uint32_t(2)); })))), dt_59900, Value(true)}; call(t126055, t126054, t126056, uint32_t(4)); }); }); L126052: t126053; });
}
}
if (truthy(({ const Value t126063 = ({ const Value t126062 = ({ Value t126059; t126059 = ({ const Value t126060 = get(p_59916, NM(1005), SITE(85318)); if (t126060.none()) goto L126058; get(t126060, NM(576), SITE(85319)); }); L126058: t126059; }); !truthy(t126062) ? t126062 : Value(({ Value t126061 = get(g_59896, NM(1004), SITE(85320)); less(t126061, Value((truthy(get(g_59896, NM(396), SITE(85321))) ? 0.3 : 2.5)), 1); })); }); !truthy(t126063) ? t126063 : get(get(p_59916, NM(1005), SITE(85322)), NM(134), SITE(85323)); }))) {
(void)({ Value t126065; t126065 = ({ const Value t126066 = self; const Value t126067 = get(t126066, NM(2309), SITE(85324)); if (t126067.none()) goto L126064; ({ const Value t126068[] = {get(get(p_59916, NM(1005), SITE(85325)), NM(134), SITE(85326)), Value((30.0 - num(({ const Value t126069[] = {Value(d_59905), ({ Value t126070 = G.YARD_1367; element(t126070, get(g_59896, NM(80), SITE(85327))); })}; call(G.lat_1372, undefined, t126069, uint32_t(2)); })))), dt_59900, Value(less(get(g_59896, NM(1003), SITE(85328)), Value(8.0), 1)), Value((30.0 - num(({ const Value t126071[] = {Value(d_59905), get(g_59896, NM(710), SITE(85329))}; call(G.lat_1372, undefined, t126071, uint32_t(2)); }))))}; call(t126067, t126066, t126068, uint32_t(5)); }); }); L126064: t126065; });
}
}
}
if ((!truthy(get(g_59896, NM(1073), SITE(85330))) && !truthy(get(g_59896, NM(396), SITE(85331))))) {
{
bool row7_59963 = (equal(get(g_59896, NM(80), SITE(85332)), home2_59907) && straight3_59913);
if (((row7_59963 && less(get(g_59896, NM(194), SITE(85333)), Value(0.05), 0)) && (({ Value t126072 = get(g_59896, NM(1061), SITE(85334)); (num(t126072) - num(get(g_59896, NM(78), SITE(85335)))); }) < 0.4))) {
{
(void)({ const double t126073 = 0.0; set(g_59896, NM(160), Value(t126073), SITE(85336)); t126073; });
(void)({ const bool t126074 = false; set(g_59896, NM(1093), Value(t126074), SITE(85337)); t126074; });
(void)({ const double t126075 = 0.0; set(g_59896, NM(1004), Value(t126075), SITE(85338)); t126075; });
}
} else {
if ((!equal(get(g_59896, NM(553), SITE(85339)), TX(1281)) && ((!equal(get(g_59896, NM(80), SITE(85340)), home2_59907) && (near13_59915 < 2.5)) || less(get(g_59896, NM(1004), SITE(85341)), Value(3.0), 1)))) {
{
Value q2_59965 = ({ const Value t126076 = self; ({ const Value t126077[] = {get(g_59896, NM(553), SITE(85342)), get(g_59896, NM(59), SITE(85343)), Value(true), g_59896}; invoke(t126076, NM(2909), SITE(85344), t126077, uint32_t(4)); }); });
if ((row7_59963 && (std::fabs(({ Value t126078 = get(g_59896, NM(1061), SITE(85345)); (num(t126078) - num(get(g_59896, NM(78), SITE(85346)))); })) < 2.4))) {
(void)({ const Value t126079 = get(g_59896, NM(78), SITE(85347)); set(g_59896, NM(1061), t126079, SITE(85348)); t126079; });
} else {
if (truthy(({ const Value t126086 = ({ const Value t126084 = q2_59965; !truthy(t126084) ? t126084 : Value(({ Value t126083 = get(q2_59965, NM(1061), SITE(85349)); less(t126083, ({ Value t126082 = get(g_59896, NM(78), SITE(85350)); add(t126082, (row7_59963 ? Value((-0.3)) : ({ Value t126081 = get(g_59896, NM(59), SITE(85351)); add(t126081, ({ const Value t126080[] = {get(g_59896, NM(59), SITE(85352))}; call(G.into_1388, undefined, t126080, uint32_t(1)); })); }))); }), 1); })); }); !truthy(t126086) ? t126086 : Value((std::fabs(({ Value t126085 = get(q2_59965, NM(1061), SITE(85353)); (num(t126085) - num(get(g_59896, NM(1061), SITE(85354)))); })) > 0.3)); }))) {
{
(void)({ const Value t126087 = get(q2_59965, NM(1061), SITE(85355)); set(g_59896, NM(1061), t126087, SITE(85356)); t126087; });
(void)({ const Value t126088 = get(q2_59965, NM(1035), SITE(85357)); set(g_59896, NM(1035), t126088, SITE(85358)); t126088; });
}
} else {
if ((!equal(get(g_59896, NM(80), SITE(85359)), home2_59907) || less(get(g_59896, NM(1004), SITE(85360)), Value(25.0), 1))) {
(void)f9241(g_59896);
}
}
}
}
} else {
if ((equal(get(g_59896, NM(553), SITE(85361)), TX(1281)) && less(get(g_59896, NM(1004), SITE(85362)), Value(25.0), 1))) {
(void)({ const Value t126089 = get(g_59896, NM(78), SITE(85363)); set(g_59896, NM(1061), t126089, SITE(85364)); t126089; });
}
}
}
(void)({ const bool t126090 = false; set(g_59896, NM(724), Value(t126090), SITE(85365)); t126090; });
}
}
if (({ Value t126092 = get(g_59896, NM(78), SITE(85366)); less(t126092, add(({ Value t126091 = get(i_59897, NM(78), SITE(85367)); add(t126091, get(G.STOP_832, NM(139), SITE(85368))); }), Value(90.0)), 1); })) {
(void)({ const Value t126093 = get(self, NM(210), SITE(85369)); ({ const Value t126094[] = {n3_59901, Value(1.0)}; invoke(t126093, NM(349), SITE(85370), t126094, uint32_t(2)); }); });
}
return undefined;
}
// function 44827
Value w9379(const Call& c) { (void)c;     Value a2_60376 = c[0]; 
return ({ const Value t128328 = a2_60376; ({ const Value t128329[] = {Value(1.0)}; invoke(t128328, NM(585), SITE(87021), t128329, uint32_t(1)); }); });
}
// function 44896
Value w9384(const Call& c) { (void)c;   const Value S37_60389 = c.fn->held_()[0]; const Value n3_60393 = c.fn->held_()[1]; const bool walks2_60392 = truthy(c.fn->held_()[2]);  Value b_60401 = c[0]; Value i_60402 = c[1]; 
return ({ const Value t128464 = Value(function(w9385, "", 0, {S37_60389, i_60402, n3_60393, Value(walks2_60392), b_60401}, 0)); call(t128464, undefined, nullptr, uint32_t(0)); });
}
// step4 45977
static Sleeper g9436(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_60567 = c[0]; Value z_60568 = c[1]; 
while (less(({ const Value t129273[] = {Value((num(get(a2_60567, NM(146), SITE(87723))) - num(z_60568)))}; call(G.abs7_1551, undefined, t129273, uint32_t(1)); }), Value(0.02), 1)) {
{
Value q2_60569 = ({ const Value t129274[] = {({ const Value t129275[] = {Value((num(get(a2_60567, NM(146), SITE(87724))) - num(z_60568)))}; call(G.abs7_1551, undefined, t129275, uint32_t(1)); }), Value((0.9 * num((co_await Rest{undefined}))))}; call(G.min8_1549, undefined, t129274, uint32_t(2)); });
(void)({ const Value t129276 = a2_60567; const Value t129278 = get(t129276, NM(146), SITE(87725)); const Value t129279 = add(t129278, Value((Jsign((num(z_60568) - num(get(a2_60567, NM(146), SITE(87726))))) * num(q2_60569)))); set(t129276, NM(146), t129279, SITE(87727)); t129279; });
(void)({ const Value t129280 = a2_60567; ({ const Value t129281[] = {q2_60569, Value(0.9)}; invoke(t129280, NM(1787), SITE(87728), t129281, uint32_t(2)); }); });
}
}
(void)({ const Value t129282 = a2_60567; invoke(t129282, NM(557), SITE(87729), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w9436(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9436(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46786
Value w9554(const Call& c) { Globals& G = *now_; (void)c;   const Value x_60922 = c.fn->held_()[0]; const Value h4_60926 = c.fn->held_()[1]; const Value z_60923 = c.fn->held_()[2];  Value s2_60927 = c[0]; 
return Value(((!equal(get(s2_60927, NM(65), SITE(88872)), TX(1677)) && ({ Value t130499 = ({ const Value t130498[] = {Value((num(get(s2_60927, NM(7), SITE(88873))) - num(x_60922)))}; call(G.abs7_1551, undefined, t130498, uint32_t(1)); }); less(t130499, add(get(s2_60927, NM(4), SITE(88874)), h4_60926), 0); })) && ({ Value t130501 = ({ const Value t130500[] = {Value((num(get(s2_60927, NM(146), SITE(88875))) - num(z_60923)))}; call(G.abs7_1551, undefined, t130500, uint32_t(1)); }); less(t130501, add(get(s2_60927, NM(253), SITE(88876)), Value(0.22)), 0); })));
}
// pen2 46989
Value w9595(const Call& c) { (void)c;     Value K_61068 = c[0]; Value a2_61069 = c[1]; Value x_61070 = c[2]; Value y_61071 = c[3]; Value m3_61072 = c[4]; Value line9_61073 = c[5]; 
Value c2_61074 = get(K_61068, NM(167), SITE(89153)); Value d_61075 = ({ const Value t130829 = get(a2_61069, NM(152), SITE(89154)); truthy(t130829) ? t130829 : Value(1.0); }); Value X_61076 = Value(function(w9596, "X", 1, {x_61070, m3_61072, d_61075}, 2)); Value Y_61077 = Value(function(w9597, "Y", 1, {y_61071, m3_61072}, 2));
return made(SHAPE(1554), {c2_61074, X_61076, Y_61077, m3_61072, Value(function(w9598, "box", 5, {c2_61074, X_61076, Y_61077, m3_61072, line9_61073, x_61070, d_61075, y_61071}, 0)), Value(function(w9599, "poly", 2, {c2_61074, X_61076, Y_61077, line9_61073, x_61070, m3_61072, d_61075, y_61071}, 0)), Value(function(w9601, "disc", 4, {c2_61074, X_61076, Y_61077, m3_61072, line9_61073, x_61070, d_61075, y_61071}, 0)), Value(function(w9602, "line", 2, {c2_61074, X_61076, Y_61077, m3_61072, x_61070, d_61075, y_61071}, 0)), Value(function(w9604, "oval", 5, {c2_61074, X_61076, Y_61077, m3_61072, x_61070, d_61075, y_61071}, 0))});
}
// bin 47199
Value w9635(const Call& c) { Globals& G = *now_; (void)c;     Value K_61357 = c[0]; Value a2_61358 = c[1]; Value x_61359 = c[2]; Value y_61360 = c[3]; Value m3_61361 = c[4]; Value t_61362 = c[5]; Value line9_61363 = c[6]; 
Value P16_61364 = ({ const Value t131161[] = {K_61357, a2_61358, x_61359, y_61360, m3_61361, line9_61363}; call(G.pen2_1573, undefined, t131161, uint32_t(6)); });
if (truthy(get(a2_61358, NM(1089), SITE(89301)))) {
(void)({ const Value t131162 = P16_61364; ({ const Value t131163[] = {Value((-0.45)), Value(0.0), Value(0.9), Value(0.45), ({ const Value t131164[] = {TX(7074)}; call(t_61362, undefined, t131164, uint32_t(1)); })}; invoke(t131162, NM(84), SITE(89302), t131163, uint32_t(5)); }); });
} else {
{
(void)({ const Value t131165 = P16_61364; ({ const Value t131166[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.85), ({ const Value t131167[] = {TX(7074)}; call(t_61362, undefined, t131167, uint32_t(1)); })}; invoke(t131165, NM(84), SITE(89303), t131166, uint32_t(5)); }); });
(void)({ const Value t131168 = P16_61364; ({ const Value t131169[] = {Value((-0.27)), Value(0.85), Value(0.54), Value(0.08), ({ const Value t131170[] = {TX(7075)}; call(t_61362, undefined, t131170, uint32_t(1)); })}; invoke(t131168, NM(84), SITE(89304), t131169, uint32_t(5)); }); });
}
}
return undefined;
}
// biplane 47727
Value w9683(const Call& c) { Globals& G = *now_; (void)c;     Value c2_61700 = c[0]; Value x_61701 = c[1]; Value y_61702 = c[2]; Value m3_61703 = c[3]; Value d_61704 = c[4]; Value o_61705 = c[5]; 
double k_61706 = Jmax(num(m3_61703), 0.8);
(void)({ const Value t131960 = c2_61700; invoke(t131960, NM(35), SITE(89861), nullptr, uint32_t(0)); });
(void)({ const Value t131961 = c2_61700; ({ const Value t131962[] = {x_61701, y_61702}; invoke(t131961, NM(207), SITE(89862), t131962, uint32_t(2)); }); });
(void)({ const Value t131963 = c2_61700; ({ const Value t131964[] = {Value((num(d_61704) * k_61706)), Value(k_61706)}; invoke(t131963, NM(182), SITE(89863), t131964, uint32_t(2)); }); });
(void)({ const Value t131965 = get(o_61705, NM(274), SITE(89864)); set(c2_61700, NM(185), t131965, SITE(89865)); t131965; });
(void)({ const double t131966 = (0.7 / k_61706); set(c2_61700, NM(189), Value(t131966), SITE(89866)); t131966; });
(void)({ const Value t131967 = get(o_61705, NM(274), SITE(89867)); set(c2_61700, NM(27), t131967, SITE(89868)); t131967; });
(void)({ const Value t131968 = c2_61700; invoke(t131968, NM(186), SITE(89869), nullptr, uint32_t(0)); });
(void)({ const Value t131969 = c2_61700; ({ const Value t131970[] = {Value(1.5), Value(1.5), Value(0.34), Value(0.0), Value(G.TAU21_1579)}; invoke(t131969, NM(202), SITE(89870), t131970, uint32_t(5)); }); });
(void)({ const Value t131971 = c2_61700; invoke(t131971, NM(188), SITE(89871), nullptr, uint32_t(0)); });
(void)({ const Value t131972 = c2_61700; invoke(t131972, NM(186), SITE(89872), nullptr, uint32_t(0)); });
(void)({ const Value t131973 = c2_61700; ({ const Value t131974[] = {Value(1.9), Value(0.5)}; invoke(t131973, NM(193), SITE(89873), t131974, uint32_t(2)); }); });
(void)({ const Value t131975 = c2_61700; ({ const Value t131976[] = {Value(1.5), Value(1.5)}; invoke(t131975, NM(192), SITE(89874), t131976, uint32_t(2)); }); });
(void)({ const Value t131977 = c2_61700; ({ const Value t131978[] = {Value(1.0), Value(0.5)}; invoke(t131977, NM(192), SITE(89875), t131978, uint32_t(2)); }); });
(void)({ const Value t131979 = c2_61700; invoke(t131979, NM(190), SITE(89876), nullptr, uint32_t(0)); });
(void)({ const Value t131982 = ({ const Value t131980 = o_61705; ({ const Value t131981[] = {listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t131980, NM(200), SITE(89877), t131981, uint32_t(1)); }); }); set(c2_61700, NM(27), t131982, SITE(89878)); t131982; });
(void)({ const Value t131983 = c2_61700; invoke(t131983, NM(186), SITE(89879), nullptr, uint32_t(0)); });
(void)({ const Value t131984 = c2_61700; ({ const Value t131985[] = {Value(2.9), Value((-0.5))}; invoke(t131984, NM(193), SITE(89880), t131985, uint32_t(2)); }); });
(void)({ const Value t131986 = c2_61700; ({ const Value t131987[] = {Value(3.2), Value(0.0), Value(2.9), Value(0.5)}; invoke(t131986, NM(248), SITE(89881), t131987, uint32_t(4)); }); });
(void)({ const Value t131988 = c2_61700; ({ const Value t131989[] = {Value(0.5), Value(0.6)}; invoke(t131988, NM(192), SITE(89882), t131989, uint32_t(2)); }); });
(void)({ const Value t131990 = c2_61700; ({ const Value t131991[] = {Value((-3.5)), Value(0.1)}; invoke(t131990, NM(192), SITE(89883), t131991, uint32_t(2)); }); });
(void)({ const Value t131992 = c2_61700; ({ const Value t131993[] = {Value((-4.2)), Value((-0.3)), Value((-3.9)), Value((-1.15))}; invoke(t131992, NM(248), SITE(89884), t131993, uint32_t(4)); }); });
(void)({ const Value t131994 = c2_61700; ({ const Value t131995[] = {Value((-3.3)), Value((-1.2)), Value((-2.8)), Value((-0.35))}; invoke(t131994, NM(248), SITE(89885), t131995, uint32_t(4)); }); });
(void)({ const Value t131996 = c2_61700; ({ const Value t131997[] = {Value((-0.7)), Value((-0.5))}; invoke(t131996, NM(192), SITE(89886), t131997, uint32_t(2)); }); });
(void)({ const Value t131998 = c2_61700; ({ const Value t131999[] = {Value((-0.4)), Value((-0.35))}; invoke(t131998, NM(192), SITE(89887), t131999, uint32_t(2)); }); });
(void)({ const Value t132000 = c2_61700; ({ const Value t132001[] = {Value(0.1), Value((-0.5))}; invoke(t132000, NM(192), SITE(89888), t132001, uint32_t(2)); }); });
(void)({ const Value t132002 = c2_61700; invoke(t132002, NM(191), SITE(89889), nullptr, uint32_t(0)); });
(void)({ const Value t132003 = c2_61700; invoke(t132003, NM(188), SITE(89890), nullptr, uint32_t(0)); });
(void)({ const Value t132004 = c2_61700; invoke(t132004, NM(190), SITE(89891), nullptr, uint32_t(0)); });
(void)({ const Value t132005 = c2_61700; invoke(t132005, NM(186), SITE(89892), nullptr, uint32_t(0)); });
(void)({ const Value t132006 = c2_61700; ({ const Value t132007[] = {Value(0.9), Value((-1.6))}; invoke(t132006, NM(193), SITE(89893), t132007, uint32_t(2)); }); });
(void)({ const Value t132008 = c2_61700; ({ const Value t132009[] = {Value(0.8), Value(0.5)}; invoke(t132008, NM(192), SITE(89894), t132009, uint32_t(2)); }); });
(void)({ const Value t132010 = c2_61700; ({ const Value t132011[] = {Value(2.0), Value((-1.6))}; invoke(t132010, NM(193), SITE(89895), t132011, uint32_t(2)); }); });
(void)({ const Value t132012 = c2_61700; ({ const Value t132013[] = {Value(1.7), Value(0.5)}; invoke(t132012, NM(192), SITE(89896), t132013, uint32_t(2)); }); });
(void)({ const Value t132014 = c2_61700; ({ const Value t132015[] = {Value(2.0), Value((-1.6))}; invoke(t132014, NM(193), SITE(89897), t132015, uint32_t(2)); }); });
(void)({ const Value t132016 = c2_61700; ({ const Value t132017[] = {Value(0.8), Value(0.5)}; invoke(t132016, NM(192), SITE(89898), t132017, uint32_t(2)); }); });
(void)({ const Value t132018 = c2_61700; invoke(t132018, NM(190), SITE(89899), nullptr, uint32_t(0)); });
(void)({ const Value t132019 = c2_61700; ({ const Value t132020[] = {Value(0.5), Value((-1.78)), Value(1.8), Value(0.22)}; invoke(t132019, NM(46), SITE(89900), t132020, uint32_t(4)); }); });
(void)({ const Value t132021 = c2_61700; ({ const Value t132022[] = {Value(0.4), Value(0.45), Value(1.7), Value(0.22)}; invoke(t132021, NM(46), SITE(89901), t132022, uint32_t(4)); }); });
(void)({ const Value t132023 = get(o_61705, NM(274), SITE(89902)); set(c2_61700, NM(27), t132023, SITE(89903)); t132023; });
(void)({ const Value t132024 = c2_61700; invoke(t132024, NM(186), SITE(89904), nullptr, uint32_t(0)); });
(void)({ const Value t132025 = c2_61700; ({ const Value t132026[] = {Value((-0.35)), Value((-0.62)), Value(0.24), Value(0.0), Value(G.TAU21_1579)}; invoke(t132025, NM(202), SITE(89905), t132026, uint32_t(5)); }); });
(void)({ const Value t132027 = c2_61700; invoke(t132027, NM(188), SITE(89906), nullptr, uint32_t(0)); });
(void)({ const double t132028 = 0.5; set(c2_61700, NM(30), Value(t132028), SITE(89907)); t132028; });
(void)({ const Value t132029 = c2_61700; invoke(t132029, NM(186), SITE(89908), nullptr, uint32_t(0)); });
(void)({ const Value t132030 = c2_61700; ({ const Value t132031[] = {Value(3.15), Value((-1.1))}; invoke(t132030, NM(193), SITE(89909), t132031, uint32_t(2)); }); });
(void)({ const Value t132032 = c2_61700; ({ const Value t132033[] = {Value(3.15), Value(1.1)}; invoke(t132032, NM(192), SITE(89910), t132033, uint32_t(2)); }); });
(void)({ const Value t132034 = c2_61700; invoke(t132034, NM(190), SITE(89911), nullptr, uint32_t(0)); });
(void)({ const double t132035 = 1.0; set(c2_61700, NM(30), Value(t132035), SITE(89912)); t132035; });
(void)({ const Value t132036 = c2_61700; invoke(t132036, NM(40), SITE(89913), nullptr, uint32_t(0)); });
return undefined;
}
// SIZE 49022
Value w9743(const Call& c) { Globals& G = *now_; (void)c;      
return G.SIZE_1780;
}
// function 49307
Value w9848(const Call& c) { (void)c;   const Value a2_62102 = c.fn->held_()[0]; const double m3_62104 = num(c.fn->held_()[1]); const Value b_62103 = c.fn->held_()[2];  Value i_62105 = c[0]; 
return Value((less(a2_62102, add(get(i_62105, NM(78), SITE(90645)), Value(m3_62104)), 0) && less(b_62103, Value((num(get(i_62105, NM(78), SITE(90646))) - m3_62104)), 1)));
}
// function 49853
Value w9927(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_62533 = c.fn->held_()[0]; const Value ox_62545 = c.fn->held_()[1]; const Value oy_62546 = c.fn->held_()[2]; const Value foot8_62538 = c.fn->held_()[3]; const Value torn_62540 = c.fn->held_()[4]; const Value crisp_62539 = c.fn->held_()[5]; const Value base10_62543 = c.fn->held_()[6]; const Value hazy2_62544 = c.fn->held_()[7]; const Value Z6_62534 = c.fn->held_()[8]; const Value dark5_62541 = c.fn->held_()[9]; const Value high4_62542 = c.fn->held_()[10]; const Value C6_62535 = c.fn->held_()[11];  Value x_62547 = c[0]; Value y_62548 = c[1]; Value o_62549 = c[2]; 
Value s2_62550 = element(S37_62533, o_62549);
if (less(s2_62550, Value((-0.075)), 0)) {
{
(void)(G.A_1653 = (G.H2_1654 = (G.O_1655 = Value(0.0))));
(void)(G.F__1656 = Value(0.0));
return undefined;
}
}
(void)(G.F__1656 = ({ const Value t133618[] = {s2_62550, Value((-0.012)), Value(0.035)}; call(G.ease_259, undefined, t133618, uint32_t(3)); }));
Value g_62551 = ({ const Value t133619[] = {add(Value((num(x_62547) * 0.95)), ox_62545), add(Value((num(y_62548) * 0.95)), oy_62546)}; call(G.wo_1652, undefined, t133619, uint32_t(2)); }); Value f3_62552 = ({ const Value t133620[] = {add(Value((num(x_62547) * 1.3)), ox_62545), add(Value((num(y_62548) * 1.3)), oy_62546)}; call(G.fb_1651, undefined, t133620, uint32_t(2)); }); Value f22_62553 = ({ const Value t133621[] = {add(Value((num(x_62547) * 4.3)), oy_62546), add(Value((num(y_62548) * 4.3)), ox_62545)}; call(G.fb_1651, undefined, t133621, uint32_t(2)); }); Value f32_62554 = ({ const Value t133622[] = {add(Value((num(x_62547) * 9.1)), ox_62545), add(Value((num(y_62548) * 9.1)), oy_62546)}; call(G.fb_1651, undefined, t133622, uint32_t(2)); }); double low9_62555 = (1.0 - num(({ const Value t133623[] = {y_62548, foot8_62538, add(foot8_62538, Value(0.22))}; call(G.ease_259, undefined, t133623, uint32_t(3)); }))); Value t_62556 = ({ const Value t133624[] = {add(torn_62540, Value((0.5 * low9_62555)))}; call(G.clamp4_256, undefined, t133624, uint32_t(1)); }); double q2_62557 = (num(({ Value t133627 = ({ Value t133626 = ({ Value t133625 = add(s2_62550, Value((0.012 * (num(g_62551) - 0.52)))); add(t133625, Value(((0.012 + (0.022 * num(t_62556))) * num(f22_62553)))); }); add(t133626, Value(((0.008 + (0.008 * num(t_62556))) * num(f32_62554)))); }); add(t133627, Value((num(torn_62540) * ((0.05 * num(f3_62552)) - 0.012)))); })) - (0.01 * low9_62555)); double e_62558 = ({ double t133628 = ((0.022 + (0.035 * (1.0 - num(crisp_62539)))) + (0.055 * low9_62555)); (t133628 + (0.045 * num(torn_62540))); });
(void)(G.A_1653 = Value(({ double t133642 = ({ double t133639 = ({ Value t133635 = ({ const Value t133629[] = {Value(q2_62557), Value((-0.004)), Value(e_62558)}; call(G.ease_259, undefined, t133629, uint32_t(3)); }); Jmax(num(t133635), ({ double t133634 = (0.42 * num(({ const Value t133630[] = {({ Value t133631 = add(s2_62550, Value((0.03 * num(f3_62552)))); add(t133631, Value((0.034 * num(f22_62553)))); }), Value((-0.045)), Value(0.02)}; call(G.ease_259, undefined, t133630, uint32_t(3)); }))); (t133634 * num(({ const Value t133632[] = {({ Value t133633 = add(Value(0.55), f3_62552); add(t133633, Value((0.8 * num(f22_62553)))); })}; call(G.clamp4_256, undefined, t133632, uint32_t(1)); }))); })); }); (t133639 * num(({ const Value t133636[] = {y_62548, Value(({ double t133637 = (num(foot8_62538) - 0.016); (t133637 + (num(base10_62543) * num(f3_62552))); })), ({ Value t133638 = add(foot8_62538, Value(0.03)); add(t133638, Value((num(base10_62543) * num(add(Value(1.4), f3_62552))))); })}; call(G.ease_259, undefined, t133636, uint32_t(3)); }))); }); (t133642 * num(({ const Value t133640[] = {Value((1.0 - num(hazy2_62544))), Value(1.0), ({ const Value t133641[] = {y_62548, foot8_62538, add(foot8_62538, Value(0.3))}; call(G.ease_259, undefined, t133641, uint32_t(3)); })}; call(G.mix3_257, undefined, t133640, uint32_t(3)); }))); })));
(void)(G.H2_1654 = ({ Value t133644 = ({ Value t133643 = element(Z6_62534, o_62549); add(t133643, Value((0.004 * num(g_62551)))); }); add(t133644, Value((0.01 * num(f3_62552)))); }));
(void)(G.O_1655 = ({ const Value t133645[] = {({ Value t133651 = ({ Value t133650 = ({ Value t133649 = ({ double t133648 = (num(dark5_62541) * (1.0 - num(({ const Value t133646[] = {y_62548, foot8_62538, add(foot8_62538, high4_62542)}; call(G.ease_259, undefined, t133646, uint32_t(3)); })))); add(Value(t133648), ({ const Value t133647[] = {element(C6_62535, o_62549)}; call(G.clamp4_256, undefined, t133647, uint32_t(1)); })); }); add(t133649, Value((0.5 * Jmin(0.0, num(element(C6_62535, o_62549)))))); }); add(t133650, Value((0.05 * (1.0 - num(g_62551))))); }); add(t133651, Value((0.1 * num(f3_62552)))); })}; call(G.clamp4_256, undefined, t133645, uint32_t(1)); }));
return undefined;
}
// wisp 50098
Value w9945(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62766 = c[0]; Value seed2_62767 = c[1]; Value ph_62768 = c[2]; 
Value r_62769 = ({ const Value t133980[] = {seed2_62767, Value(18.0)}; call(G.dice3_1657, undefined, t133980, uint32_t(2)); }); Value l_62770 = Value(array()); double n3_62771 = (3.0 + double(i32((num(call(r_62769, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); Value ang_62772 = ({ const Value t133981[] = {Value((-0.42)), Value(0.42)}; call(r_62769, undefined, t133981, uint32_t(2)); }); Value q0_62773 = ({ const Value t133982[] = {Value(0.0), Value(9.0)}; call(r_62769, undefined, t133982, uint32_t(2)); });
{ double i_62774 = 0.0;
for (; (i_62774 < n3_62771); (i_62774 = (i_62774 + 1.0))) {
(void)({ const Value t133984 = l_62770; ({ const Value t133985[] = {listed({Value((num(W9_62766) * num(({ const Value t133986[] = {Value(0.28), Value(0.72)}; call(r_62769, undefined, t133986, uint32_t(2)); })))), ({ const Value t133987[] = {Value(0.3), Value(0.7)}; call(r_62769, undefined, t133987, uint32_t(2)); }), Value((num(W9_62766) * num(({ const Value t133988[] = {Value(0.22), Value(0.42)}; call(r_62769, undefined, t133988, uint32_t(2)); })))), ({ const Value t133989[] = {Value(0.07), Value(0.17)}; call(r_62769, undefined, t133989, uint32_t(2)); }), add(ang_62772, ({ const Value t133990[] = {Value((-0.16)), Value(0.16)}; call(r_62769, undefined, t133990, uint32_t(2)); })), ({ const Value t133991[] = {Value((-0.6)), Value(0.6)}; call(r_62769, undefined, t133991, uint32_t(2)); }), ({ const Value t133992[] = {Value(0.55), Value(1.0)}; call(r_62769, undefined, t133992, uint32_t(2)); }), ({ const Value t133993[] = {Value(0.0), Value(9.0)}; call(r_62769, undefined, t133993, uint32_t(2)); }), ({ const Value t133994[] = {Value((-0.5)), Value(0.5)}; call(r_62769, undefined, t133994, uint32_t(2)); })})}; invoke(t133984, NM(2), SITE(90845), t133985, uint32_t(1)); }); });
} }
return Value(function(w9946, "", 2, {q0_62773, ph_62768, l_62770}, 2));
}
// function 50760
Value w9983(const Call& c) { (void)c;     const Value t134356 = listOf(c[0]); Value z_63091 = element(t134356, 0.0); Value gap3_63092 = element(t134356, 1.0); Value w_63093 = element(t134356, 2.0); Value h4_63094 = element(t134356, 3.0); 
return made(SHAPE(1594), {TX(7106), z_63091, gap3_63092, w_63093, h4_63094, listed({Value(5200.0), Value(9200.0)}), Value(1.0), Value(0.85)});
}
// function 50989
Value w10002(const Call& c) { (void)c;     Value __63178 = c[0]; Value i_63179 = c[1]; 
return Value((Jmod(num(i_63179), 32.0) == 0.0));
}
// pick 51631
Value w10021(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_63283 = c[0]; 
double r_63284 = ({ Value t134962 = ({ const Value t134959 = self; invoke(t134959, NM(1308), SITE(91559), nullptr, uint32_t(0)); }); (num(t134962) * num(({ const Value t134960 = l_63283; ({ const Value t134961[] = {Value(function(w10022, "", 2, {}, 2)), Value(0.0)}; invoke(t134960, NM(475), SITE(91560), t134961, uint32_t(2)); }); }))); });
for (Walk t134963(l_63283); t134963.next();) { Value e_63287 = t134963.now();
if (((r_63284 = ({ double t134964 = r_63284; (t134964 - num(element(e_63287, 1.0))); })) <= 0.0)) {
return element(e_63287, 0.0);
}
}
return ({ Value t134966; t134966 = ({ const Value t134967 = element(l_63283, 0.0); if (t134967.none()) goto L134965; element(t134967, 0.0); }); L134965: t134966; });
}
// follow 51637
Value w10023(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_63288 = ({ const Value t134968 = global(NM(51), SITE(91561)); ({ const Value t134969[] = {get(({ const Value t134971 = ({ Value t134970 = G.COURSE_1730; element(t134970, get(self, NM(581), SITE(91562))); }); truthy(t134971) ? t134971 : get(G.COURSE_1730, NM(2981), SITE(91563)); }), NM(1258), SITE(91564))}; invoke(t134968, NM(52), SITE(91565), t134969, uint32_t(1)); }); }); Value n3_63290 = get(self, NM(581), SITE(91566));
if ((equal(n3_63290, TX(3306)) || equal(n3_63290, TX(7110)))) {
{
(void)f10024(TX(7112), 6.0, l_63288);
(void)f10024(TX(7113), 5.0, l_63288);
(void)f10024(TX(3310), 5.0, l_63288);
}
}
if (equal(n3_63290, TX(3310))) {
(void)f10024(TX(7114), 6.0, l_63288);
}
if (((equal(n3_63290, TX(7110)) || equal(n3_63290, TX(3307))) || equal(n3_63290, TX(7122)))) {
(void)f10024(TX(7114), 1.2, l_63288);
}
if (equal(n3_63290, TX(7114))) {
{
(void)f10024(TX(7115), 2.0, l_63288);
(void)f10024(TX(7116), 0.8, l_63288);
}
}
if (equal(n3_63290, TX(7121))) {
{
(void)f10024(TX(7117), 0.8, l_63288);
(void)f10024(TX(7118), 2.0, l_63288);
}
}
if (equal(n3_63290, TX(3309))) {
(void)f10024(TX(7119), 4.0, l_63288);
}
Value f3_63291 = ({ const Value t134974 = ({ const Value t134972 = l_63288; ({ const Value t134973[] = {Value(function(w10025, "", 1, {self}, 2))}; invoke(t134972, NM(16), SITE(91567), t134973, uint32_t(1)); }); }); ({ const Value t134975[] = {Value(function(w10026, "", 1, {}, 2))}; invoke(t134974, NM(53), SITE(91568), t134975, uint32_t(1)); }); });
return ({ const Value t134976 = self; ({ const Value t134977[] = {(truthy(lengthOf(f3_63291, SITE(91569))) ? f3_63291 : listed({listed({TX(7110), Value(1.0)})}))}; invoke(t134976, NM(1066), SITE(91570), t134977, uint32_t(1)); }); });
}
// pass 53241
Value w10150(const Call& c) { (void)c;     Value a2_63977 = c[0]; Value G17_63978 = c[1]; Value run9_63979 = c[2]; 
double p_63980 = (num(a2_63977) - (num(run9_63979) / num(G17_63978))); double j_63981 = std::floor(p_63980);
return listed({Value(((p_63980 - j_63981) * num(G17_63978))), Value(j_63981)});
}
// road 53516
Value w10172(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_64150 = c[0]; Value R5_64151 = c[1]; 
const Value t137699 = K_64150; needObject(t137699); Value c2_64152 = get(t137699, NM(167), SITE(93839)); Value box10_64153 = get(t137699, NM(84), SITE(93840)); Value right_64154 = get(t137699, NM(332), SITE(93841)); Value css12_64155 = get(t137699, NM(268), SITE(93842)); Value mixc17_64156 = get(t137699, NM(269), SITE(93843)); Value L3_64157 = get(t137699, NM(198), SITE(93844)); Value here3_64158 = get(t137699, NM(158), SITE(93845)); Value PX_64159 = get(t137699, NM(328), SITE(93846)); Value PY_64160 = get(t137699, NM(329), SITE(93847)); Value world_64161 = get(t137699, NM(157), SITE(93848)); Value WHITE34_64162 = get(t137699, NM(1165), SITE(93849)); Value smear_64163 = get(t137699, NM(403), SITE(93850)); Value W9_64164 = get(self, NM(927), SITE(93851)); Value g_64165 = get(W9_64164, NM(397), SITE(93852));
if (truthy(get(here3_64158, NM(487), SITE(93853)))) {
return undefined;
}
Value wet7_64166 = get(here3_64158, NM(525), SITE(93854)); Value sky2_64167 = ({ const Value t137700[] = {get(L3_64157, NM(308), SITE(93855)), WHITE34_64162, Value((0.18 * num(get(L3_64157, NM(298), SITE(93856)))))}; call(mixc17_64156, undefined, t137700, uint32_t(3)); }); Value hh_64168 = ({ const Value t137701[] = {get(here3_64158, NM(42), SITE(93857)), get(R5_64151, NM(1512), SITE(93858))}; call(PY_64160, undefined, t137701, uint32_t(2)); }); Value hn_64169 = ({ const Value t137702[] = {get(here3_64158, NM(42), SITE(93859)), Value(28.1)}; call(PY_64160, undefined, t137702, uint32_t(2)); });
(void)({ const Value t137703 = TX(338); set(c2_64152, NM(184), t137703, SITE(93860)); t137703; });

if (less(wet7_64166, Value(0.05), 1)) {
{
Value d_64178 = ({ const Value t137704 = c2_64152; ({ const Value t137705[] = {Value(0.0), Value((num(hh_64168) - 3.0)), Value(0.0), add(hn_64169, Value(3.0))}; invoke(t137704, NM(300), SITE(93861), t137705, uint32_t(4)); }); });
double mud_64179 = (1.0 - ({ double t137708 = (0.85 * num(({ const Value t137706 = get(R5_64151, NM(60), SITE(93862)); ({ const Value t137707[] = {Value(function(w10177, "", 2, {}, 2)), Value(0.0)}; invoke(t137706, NM(475), SITE(93863), t137707, uint32_t(2)); }); }))); (t137708 / num(lengthOf(get(R5_64151, NM(60), SITE(93864)), SITE(93865)))); }));
(void)({ const Value t137709 = d_64178; ({ const Value t137710[] = {Value(0.0), ({ const Value t137711[] = {sky2_64167, Value(((0.34 * num(wet7_64166)) * mud_64179))}; call(css12_64155, undefined, t137711, uint32_t(2)); })}; invoke(t137709, NM(45), SITE(93866), t137710, uint32_t(2)); }); });
(void)({ const Value t137712 = d_64178; ({ const Value t137713[] = {Value(1.0), ({ const Value t137714[] = {({ const Value t137715[] = {get(L3_64157, NM(13), SITE(93867)), get(L3_64157, NM(79), SITE(93868)), Value(0.5)}; call(mixc17_64156, undefined, t137715, uint32_t(3)); }), Value(((0.34 * num(wet7_64166)) * mud_64179))}; call(css12_64155, undefined, t137714, uint32_t(2)); })}; invoke(t137712, NM(45), SITE(93869), t137713, uint32_t(2)); }); });
(void)({ Value t137716 = get(R5_64151, NM(1428), SITE(93870)); f10176(t137716, get(R5_64151, NM(1429), SITE(93871)), c2_64152, R5_64151); });
(void)({ const Value t137717 = d_64178; set(c2_64152, NM(27), t137717, SITE(93872)); t137717; });
(void)({ const Value t137718 = c2_64152; invoke(t137718, NM(188), SITE(93873), nullptr, uint32_t(0)); });
double line9_64180 = ((less(get(here3_64158, NM(141), SITE(93876)), Value(0.04), 0) && less(get(here3_64158, NM(1310), SITE(93877)), Value(0.1), 0)) ? ({ Value t137721 = ({ const Value t137719[] = {Value((0.24 - num(get(g_64165, NM(543), SITE(93874))))), Value(0.0), Value(0.2)}; call(G.ease_259, undefined, t137719, uint32_t(3)); }); (num(t137721) * num(({ const Value t137720[] = {get(g_64165, NM(543), SITE(93875)), Value(0.002), Value(0.05)}; call(G.ease_259, undefined, t137720, uint32_t(3)); }))); }) : 0.0);
if (((line9_64180 > 0.03) && less(smear_64163, Value(9.0), 0))) {
{
(void)({ const Value t137724 = ({ const Value t137722[] = {({ const Value t137723[] = {get(R5_64151, NM(1345), SITE(93878)), WHITE34_64162, Value(0.08)}; call(mixc17_64156, undefined, t137723, uint32_t(3)); }), Value((0.7 * line9_64180))}; call(css12_64155, undefined, t137722, uint32_t(2)); }); set(c2_64152, NM(27), t137724, SITE(93879)); t137724; });
for (Walk t137725(({ const Value t137726 = R5_64151; invoke(t137726, NM(1534), SITE(93880), nullptr, uint32_t(0)); })); t137725.next();) { Value z_64183 = t137725.now();
{
(void)f10173(z_64183, 0.3, c2_64152, R5_64151);
(void)({ const Value t137727 = c2_64152; invoke(t137727, NM(188), SITE(93881), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if ((less(get(g_64165, NM(2963), SITE(93882)), Value(0.05), 1) || less(get(here3_64158, NM(2961), SITE(93883)), Value(0.03), 1))) {
{
(void)({ Value t137728 = get(R5_64151, NM(1428), SITE(93884)); f10176(t137728, get(R5_64151, NM(1429), SITE(93885)), c2_64152, R5_64151); });
(void)({ const Value t137732 = ({ const Value t137729[] = {({ const Value t137730[] = {get(L3_64157, NM(308), SITE(93886)), WHITE34_64162, Value(0.5)}; call(mixc17_64156, undefined, t137730, uint32_t(3)); }), Value(({ double t137731 = (0.16 * num(get(g_64165, NM(2963), SITE(93887)))); (t137731 + (0.22 * num(get(here3_64158, NM(2961), SITE(93888))))); }))}; call(css12_64155, undefined, t137729, uint32_t(2)); }); set(c2_64152, NM(27), t137732, SITE(93889)); t137732; });
(void)({ const Value t137733 = c2_64152; invoke(t137733, NM(188), SITE(93890), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_64158, NM(1310), SITE(93891)), Value(0.02), 1)) {
{
Value q2_64184 = ({ const Value t137734[] = {get(here3_64158, NM(1310), SITE(93892)), Value(0.0), Value(0.8)}; call(G.ease_259, undefined, t137734, uint32_t(3)); }); Value snow2_64185 = ({ const Value t137735[] = {get(L3_64157, NM(79), SITE(93893)), listed({Value(214.0), Value(222.0), Value(230.0)}), Value(({ double t137736 = (0.22 + (0.16 * num(get(L3_64157, NM(356), SITE(93894))))); (t137736 + (0.62 * num(get(L3_64157, NM(298), SITE(93895))))); }))}; call(mixc17_64156, undefined, t137735, uint32_t(3)); });
(void)({ Value t137737 = get(R5_64151, NM(1428), SITE(93896)); f10176(t137737, get(R5_64151, NM(1429), SITE(93897)), c2_64152, R5_64151); });
(void)({ const Value t137739 = ({ const Value t137738[] = {snow2_64185, Value((0.9 * num(q2_64184)))}; call(css12_64155, undefined, t137738, uint32_t(2)); }); set(c2_64152, NM(27), t137739, SITE(93898)); t137739; });
(void)({ const Value t137740 = c2_64152; invoke(t137740, NM(188), SITE(93899), nullptr, uint32_t(0)); });
Value slush_64186 = ({ const Value t137741[] = {snow2_64185, get(R5_64151, NM(1345), SITE(93900)), Value((0.95 - (0.25 * num(({ const Value t137742[] = {get(here3_64158, NM(1310), SITE(93901)), Value(0.6), Value(1.0)}; call(G.ease_259, undefined, t137742, uint32_t(3)); })))))}; call(mixc17_64156, undefined, t137741, uint32_t(3)); });
(void)({ const Value t137745 = ({ const Value t137743[] = {slush_64186, Value((0.9 * (1.0 - (0.35 * num(({ const Value t137744[] = {get(here3_64158, NM(1310), SITE(93902)), Value(0.75), Value(1.0)}; call(G.ease_259, undefined, t137744, uint32_t(3)); }))))))}; call(css12_64155, undefined, t137743, uint32_t(2)); }); set(c2_64152, NM(27), t137745, SITE(93903)); t137745; });
for (Walk t137746(({ const Value t137747 = R5_64151; invoke(t137747, NM(1534), SITE(93904), nullptr, uint32_t(0)); })); t137746.next();) { Value z_64187 = t137746.now();
{
(void)f10173(z_64187, 0.24, c2_64152, R5_64151);
(void)({ const Value t137748 = c2_64152; invoke(t137748, NM(188), SITE(93905), nullptr, uint32_t(0)); });
}
}
{
Value grit_64188 = ({ const Value t137749[] = {snow2_64185, ({ const Value t137750 = L3_64157; ({ const Value t137751[] = {listed({Value(150.0), Value(128.0), Value(100.0)})}; invoke(t137750, NM(302), SITE(93906), t137751, uint32_t(1)); }); }), Value(0.5)}; call(mixc17_64156, undefined, t137749, uint32_t(3)); }); Value n3_64189 = get(R5_64151, NM(1341), SITE(93907)); Value dX_64190 = get(R5_64151, NM(1339), SITE(93908));
(void)({ const Value t137753 = ({ const Value t137752[] = {grit_64188, Value((0.34 * num(q2_64184)))}; call(css12_64155, undefined, t137752, uint32_t(2)); }); set(c2_64152, NM(27), t137753, SITE(93909)); t137753; });
(void)({ Value t137754 = Value(function(w10179, "", 1, {R5_64151}, 2)); Value t137755 = Value(function(w10180, "", 1, {R5_64151}, 2)); f10178(t137754, t137755, G.sanded_1635, c2_64152, K_64150, dX_64190, n3_64189, PX_64159, PY_64160, world_64161); });
(void)({ const Value t137757 = ({ const Value t137756[] = {grit_64188, Value((0.42 * num(q2_64184)))}; call(css12_64155, undefined, t137756, uint32_t(2)); }); set(c2_64152, NM(27), t137757, SITE(93910)); t137757; });
Value some2_64192 = Value(function(w10181, "some2", 1, {world_64161}, 2));
(void)({ Value t137758 = Value(function(w10182, "", 1, {R5_64151}, 2)); f10178(t137758, Value(function(w10183, "", 1, {R5_64151}, 2)), some2_64192, c2_64152, K_64150, dX_64190, n3_64189, PX_64159, PY_64160, world_64161); });
(void)({ Value t137759 = Value(function(w10184, "", 1, {R5_64151}, 2)); f10178(t137759, Value(function(w10185, "", 1, {R5_64151}, 2)), some2_64192, c2_64152, K_64150, dX_64190, n3_64189, PX_64159, PY_64160, world_64161); });
}
(void)({ const Value t137762 = ({ const Value t137760[] = {({ const Value t137761[] = {snow2_64185, get(L3_64157, NM(13), SITE(93911)), Value(0.25)}; call(mixc17_64156, undefined, t137761, uint32_t(3)); }), Value((0.5 * num(q2_64184)))}; call(css12_64155, undefined, t137760, uint32_t(2)); }); set(c2_64152, NM(27), t137762, SITE(93912)); t137762; });
(void)({ const Value t137763 = c2_64152; invoke(t137763, NM(186), SITE(93913), nullptr, uint32_t(0)); });
for (Walk t137764(({ Arr* t137766 = array(2); spread(t137766, (truthy(get(K_64150, NM(446), SITE(93914))) ? Value(array()) : listed({listed({Value(31.85), Value(0.1)})}))); t137766->push(listed({Value(28.4), Value(0.16)})); Value{t137766}; })); t137764.next();) { const Value t137765 = listOf(t137764.now()); Value z_64210 = element(t137765, 0.0); Value up6_64211 = element(t137765, 1.0);
{
double m3_64212 = ({ Value t137767 = get(K_64150, NM(208), SITE(93915)); (num(t137767) / num(add(z_64210, get(K_64150, NM(319), SITE(93916))))); });
{ double X_64213 = (std::floor((num(get(K_64150, NM(155), SITE(93917))) / 2.6)) * 2.6);
for (; ({ double t137769 = X_64213; less(Value(t137769), get(K_64150, NM(156), SITE(93918)), 0); }); (void)(X_64213 = (X_64213 + 2.6))) {
{
Value h4_64214 = ({ const Value t137770[] = {get(world_64161, NM(144), SITE(93919)), Value((2110.0 + double(i32(num(z_64210)) | i32(0.0)))), Value(Jround((X_64213 / 2.6)))}; call(G.hash_260, undefined, t137770, uint32_t(3)); });
(void)({ const Value t137771 = c2_64152; ({ const Value t137772[] = {({ const Value t137773[] = {Value(({ double t137775 = X_64213; (t137775 + (2.6 * num(({ const Value t137774[] = {get(world_64161, NM(144), SITE(93920)), Value((2112.0 + double(i32(num(z_64210)) | i32(0.0)))), Value(Jround((X_64213 / 2.6)))}; call(G.hash_260, undefined, t137774, uint32_t(3)); })))); })), z_64210}; call(PX_64159, undefined, t137773, uint32_t(2)); }), ({ const Value t137776[] = {({ Value t137779 = ({ const Value t137777 = world_64161; ({ const Value t137778[] = {Value(X_64213)}; invoke(t137777, NM(42), SITE(93921), t137778, uint32_t(1)); }); }); add(t137779, Value((num(up6_64211) * num(h4_64214)))); }), z_64210}; call(PY_64160, undefined, t137776, uint32_t(2)); }), Value(({ double t137780 = ((0.7 + (1.6 * num(h4_64214))) * m3_64212); (t137780 + ((num(smear_64163) * m3_64212) * 0.3)); })), Value(Jmax(0.8, ((num(up6_64211) * num(h4_64214)) * m3_64212)))}; invoke(t137771, NM(250), SITE(93922), t137772, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t137781 = c2_64152; invoke(t137781, NM(188), SITE(93923), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_64158, NM(824), SITE(93924)), Value(0.03), 1)) {
{
Value sand3_64215 = ({ const Value t137782 = L3_64157; ({ const Value t137783[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t137782, NM(302), SITE(93925), t137783, uint32_t(1)); }); }); Value z0_64216 = element(get(R5_64151, NM(1429), SITE(93926)), 0.0); double dz__64217 = (num(get(R5_64151, NM(1512), SITE(93927))) - 28.0); double cell3_64218 = 9.0;
(void)({ const Value t137784 = c2_64152; invoke(t137784, NM(186), SITE(93928), nullptr, uint32_t(0)); });
{ double e_64219 = 0.0;
for (; (e_64219 < 7.0); (e_64219 = (e_64219 + 1.0))) {
{
Value z_64220 = add(z0_64216, Value(((dz__64217 * (e_64219 + 0.5)) / 7.0))); double m3_64221 = ({ Value t137786 = get(K_64150, NM(208), SITE(93929)); (num(t137786) / num(add(z_64220, get(K_64150, NM(319), SITE(93930))))); }); double run9_64222 = ({ double t137788 = (num(get(self, NM(1231), SITE(93931))) * 0.22); (t137788 * (0.8 + (0.4 * num(({ const Value t137787[] = {Value(2.0), Value(e_64219)}; call(G.hash_260, undefined, t137787, uint32_t(2)); }))))); });
{ double i_64223 = std::floor((num(add(get(K_64150, NM(155), SITE(93932)), Value(run9_64222))) / cell3_64218));
for (; ({ double t137790 = i_64223; (t137790 <= (num(add(get(K_64150, NM(156), SITE(93933)), Value(run9_64222))) / cell3_64218)); }); (i_64223 = (i_64223 + 1.0))) {
{
double q2_64224 = ({ double t137792 = (num(({ const Value t137791[] = {get(world_64161, NM(144), SITE(93934)), Value((2120.0 + e_64219)), Value(i_64223)}; call(G.hash_260, undefined, t137791, uint32_t(3)); })) - 1.0); (t137792 + (0.85 * num(get(here3_64158, NM(824), SITE(93935))))); });
if ((q2_64224 < 0.0)) {
continue;
}
double X_64225 = ({ double t137794 = ((i_64223 * cell3_64218) - run9_64222); (t137794 + (cell3_64218 * num(({ const Value t137793[] = {get(world_64161, NM(144), SITE(93936)), Value((2131.0 + (7.0 * e_64219))), Value(i_64223)}; call(G.hash_260, undefined, t137793, uint32_t(3)); })))); }); double l_64226 = ((2.0 + (9.0 * q2_64224)) * (1.0 + (num(smear_64163) * 0.3))); Value x_64227 = ({ const Value t137795[] = {Value(X_64225), z_64220}; call(PX_64159, undefined, t137795, uint32_t(2)); }); Value y_64228 = ({ const Value t137796[] = {({ const Value t137797 = world_64161; ({ const Value t137798[] = {Value(X_64225)}; invoke(t137797, NM(42), SITE(93937), t137798, uint32_t(1)); }); }), z_64220}; call(PY_64160, undefined, t137796, uint32_t(2)); }); double t_64229 = Jmax(0.7, (((0.1 + (0.22 * q2_64224)) * m3_64221) * 0.5));
(void)({ const Value t137799 = c2_64152; ({ const Value t137800[] = {Value((num(x_64227) - (l_64226 * m3_64221))), y_64228}; invoke(t137799, NM(193), SITE(93938), t137800, uint32_t(2)); }); });
(void)({ const Value t137801 = c2_64152; ({ const Value t137802[] = {x_64227, Value((num(y_64228) - t_64229)), add(x_64227, Value(((l_64226 * m3_64221) * 0.6))), y_64228}; invoke(t137801, NM(248), SITE(93939), t137802, uint32_t(4)); }); });
(void)({ const Value t137803 = c2_64152; ({ const Value t137804[] = {x_64227, add(y_64228, Value((t_64229 * 0.8))), Value((num(x_64227) - (l_64226 * m3_64221))), y_64228}; invoke(t137803, NM(248), SITE(93940), t137804, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t137806 = ({ const Value t137805[] = {sand3_64215, Value((0.34 + (0.3 * num(get(here3_64158, NM(824), SITE(93941))))))}; call(css12_64155, undefined, t137805, uint32_t(2)); }); set(c2_64152, NM(27), t137806, SITE(93942)); t137806; });
(void)({ const Value t137807 = c2_64152; invoke(t137807, NM(188), SITE(93943), nullptr, uint32_t(0)); });
{ double i_64230 = 0.0;
for (; (i_64230 < 5.0); (i_64230 = (i_64230 + 1.0))) {
{
double G17_64231 = (50.0 + (35.0 * num(({ const Value t137809[] = {Value(43.0), Value(i_64230)}; call(G.hash_260, undefined, t137809, uint32_t(2)); })))); const Value t137813 = listOf(({ const Value t137810[] = {({ const Value t137811[] = {Value(42.0), Value(i_64230)}; call(G.hash_260, undefined, t137811, uint32_t(2)); }), Value(G17_64231), ({ Value t137812 = get(self, NM(78), SITE(93944)); add(t137812, get(self, NM(1231), SITE(93945))); })}; call(G.pass_1764, undefined, t137810, uint32_t(3)); })); Value d_64232 = element(t137813, 0.0); Value j_64233 = element(t137813, 1.0); double X_64234 = (num(d_64232) - (G17_64231 * 0.35)); Value z_64235 = add(z0_64216, Value((dz__64217 * num(({ const Value t137814[] = {Value(41.0), Value(i_64230), j_64233}; call(G.hash_260, undefined, t137814, uint32_t(3)); }))))); double m3_64236 = ({ Value t137815 = get(K_64150, NM(208), SITE(93946)); (num(t137815) / num(add(z_64235, get(K_64150, NM(319), SITE(93947))))); }); Value q2_64237 = ({ const Value t137816[] = {Value(44.0), Value(i_64230), j_64233}; call(G.hash_260, undefined, t137816, uint32_t(3)); });
(void)({ Value t137821 = ({ const Value t137817[] = {add(get(self, NM(78), SITE(93948)), Value(X_64234)), z_64235}; call(PX_64159, undefined, t137817, uint32_t(2)); }); Value t137822 = ({ const Value t137818[] = {({ Value t137819 = add(get(here3_64158, NM(42), SITE(93949)), Value(0.15)); add(t137819, Value((0.2 * num(q2_64237)))); }), z_64235}; call(PY_64160, undefined, t137818, uint32_t(2)); }); double t137823 = ((5.0 + (10.0 * num(q2_64237))) * m3_64236); double t137824 = ((0.3 + (0.4 * num(({ const Value t137820[] = {Value(45.0), Value(i_64230), j_64233}; call(G.hash_260, undefined, t137820, uint32_t(3)); })))) * m3_64236); f1857(c2_64152, t137821, t137822, Value(t137823), Value(t137824), sand3_64215, Value((0.42 * num(get(here3_64158, NM(824), SITE(93950)))))); });
}
} }
}
}
(void)({ const Value t137825 = self; ({ const Value t137826[] = {K_64150, R5_64151}; invoke(t137825, NM(1897), SITE(93951), t137826, uint32_t(2)); }); });
(void)({ const Value t137827 = self; ({ const Value t137828[] = {K_64150, R5_64151}; invoke(t137827, NM(287), SITE(93952), t137828, uint32_t(2)); }); });
return undefined;
}
// function 54450
Value w10250(const Call& c) { (void)c;   const Value s2_65001 = c.fn->held_()[0];  Value p2_65010 = c[0]; 
(void)({ const Value t139158 = p2_65010; ({ const Value t139159[] = {TX(7167), ({ const Value t139160 = get(s2_65001, NM(670), SITE(95018)); truthy(t139160) ? t139160 : TX(6809); })}; invoke(t139158, NM(253), SITE(95019), t139159, uint32_t(2)); }); });
(void)({ const Value t139161 = p2_65010; ({ const Value t139162[] = {listed({listed({Value((-0.02)), Value((-0.045))}), listed({Value((-0.02)), Value(0.045)})}), TX(1752), Value(0.01)}; invoke(t139161, NM(210), SITE(95020), t139162, uint32_t(3)); }); });
return undefined;
}
// box4 54878
Value w10290(const Call& c) { Globals& G = *now_; (void)c;     Value p_65152 = c[0]; Value t_65153 = c[1]; Value t139691 = c[2]; if (t139691.undef()) t139691 = Value(object()); Value s2_65154 = t139691; 
(void)({ const Value t139692 = p_65152; ({ const Value t139693[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.27), ({ const Value t139694 = p_65152; ({ const Value t139695[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.27), listed({Value(0.0), TX(7259)}), listed({Value(1.0), G.CARD_1788})}; invoke(t139694, NM(271), SITE(95294), t139695, uint32_t(6)); }); })}; invoke(t139692, NM(165), SITE(95295), t139693, uint32_t(5)); }); });
(void)({ const Value t139696 = p_65152; ({ const Value t139697[] = {listed({listed({Value(0.0), Value(0.27)}), listed({Value((-0.05)), Value(0.31)})}), G.CARD_1788, Value(0.018)}; invoke(t139696, NM(210), SITE(95296), t139697, uint32_t(3)); }); });
(void)({ const Value t139698 = p_65152; ({ const Value t139699[] = {listed({listed({Value(0.42), Value(0.27)}), listed({Value(0.47), Value(0.31)})}), G.CARD_1788, Value(0.018)}; invoke(t139698, NM(210), SITE(95297), t139699, uint32_t(3)); }); });
(void)({ const Value t139700 = p_65152; ({ const Value t139701[] = {Value(0.17), Value(0.2), Value(0.08), Value(0.07), TX(7260), Value(0.0)}; invoke(t139700, NM(165), SITE(95298), t139701, uint32_t(6)); }); });
Value l_65155 = ({ const Value t139702 = t_65153; ({ const Value t139703[] = {TX(50)}; invoke(t139702, NM(20), SITE(95299), t139703, uint32_t(1)); }); });
(void)({ const Value t139704 = l_65155; ({ const Value t139705[] = {Value(function(w10291, "", 2, {p_65152, l_65155}, 2))}; invoke(t139704, NM(21), SITE(95300), t139705, uint32_t(1)); }); });
return undefined;
}
// constructor 57683
Value w10473(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_65861 = c[0]; 
(void)({ const Value t141159 = w_65861; set(self, NM(4), t141159, SITE(96226)); t141159; });
(void)({ const Value t141161 = ({ const Value t141160[] = {w_65861}; construct(G.Waters_534, t141160, uint32_t(1)); }); set(self, NM(365), t141161, SITE(96227)); t141161; });
(void)({ const Value t141162 = Value(array()); set(self, NM(360), t141162, SITE(96228)); t141162; });
(void)({ const Value t141163 = construct(global(NM(428), SITE(96229)), nullptr, uint32_t(0)); set(self, NM(3040), t141163, SITE(96230)); t141163; });
(void)({ const Value t141164 = get(get(w_65861, NM(79), SITE(96231)), NM(424), SITE(96232)); set(self, NM(405), t141164, SITE(96233)); t141164; });
(void)({ const Value t141167 = ({ const Value t141165 = G.Z3_1984; ({ const Value t141166[] = {Value(function(w10474, "", 0, {}, 2))}; invoke(t141165, NM(16), SITE(96234), t141166, uint32_t(1)); }); }); set(self, NM(778), t141167, SITE(96235)); t141167; });
(void)({ const double t141168 = 0.0; set(self, NM(208), Value(t141168), SITE(96236)); t141168; });
return self;
}
// height 57862
Value w10493(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_66023 = c[0]; Value z_66024 = c[1]; Value k_66025 = c[2]; 
Value w_66026 = get(self, NM(4), SITE(96416)); Value B0_66027 = ({ const Value t141479 = w_66026; ({ const Value t141480[] = {X_66023}; invoke(t141479, NM(432), SITE(96417), t141480, uint32_t(1)); }); }); Value dp_66028 = ({ const Value t141485 = ({ const Value t141481 = get(get(w_66026, NM(79), SITE(96418)), NM(166), SITE(96419)); !truthy(t141481) ? t141481 : Value(less(element(B0_66027, 2.0), Value(0.0), 1)); }); !truthy(t141485) ? t141485 : Value(({ bool t141484 = !!truthy(get(({ Value t141482 = get(self, NM(405), SITE(96420)); element(t141482, element(B0_66027, 0.0)); }), NM(166), SITE(96421))); !(t141484 == !!truthy(get(({ Value t141483 = get(self, NM(405), SITE(96422)); element(t141483, element(B0_66027, 1.0)); }), NM(166), SITE(96423)))); })); }); const Value t141494 = listOf((truthy(({ const Value t141493 = ({ const Value t141489 = get(get(w_66026, NM(79), SITE(96427)), NM(166), SITE(96428)); !truthy(t141489) ? t141489 : Value(less(z_66024, Value(1500.0), 1)); }); !truthy(t141493) ? t141493 : get(({ Value t141492 = get(self, NM(405), SITE(96429)); element(t141492, get(({ const Value t141490 = w_66026; ({ const Value t141491[] = {X_66023}; invoke(t141490, NM(126), SITE(96430), t141491, uint32_t(1)); }); }), NM(128), SITE(96431))); }), NM(166), SITE(96432)); })) ? ({ const Value t141486 = self; ({ const Value t141487[] = {X_66023}; invoke(t141486, NM(1123), SITE(96424), t141487, uint32_t(1)); }); }) : (truthy(dp_66028) ? (truthy(get(({ Value t141488 = get(self, NM(405), SITE(96425)); element(t141488, element(B0_66027, 0.0)); }), NM(166), SITE(96426))) ? listed({element(B0_66027, 1.0), element(B0_66027, 1.0), Value(0.0)}) : listed({element(B0_66027, 0.0), element(B0_66027, 0.0), Value(0.0)})) : B0_66027))); Value a2_66029 = element(t141494, 0.0); Value b_66030 = element(t141494, 1.0); Value t_66031 = element(t141494, 2.0); double r_66032 = Jmin((num(z_66024) * 0.5), 2600.0); Value base10_66033 = (less(z_66024, Value(100.0), 0) ? ({ const Value t141495 = w_66026; ({ const Value t141496[] = {X_66023}; invoke(t141495, NM(42), SITE(96433), t141496, uint32_t(1)); }); }) : Value((num(({ Value t141504 = ({ Value t141501 = ({ const Value t141497 = w_66026; ({ const Value t141498[] = {Value((num(X_66023) - r_66032))}; invoke(t141497, NM(42), SITE(96434), t141498, uint32_t(1)); }); }); add(t141501, ({ const Value t141499 = w_66026; ({ const Value t141500[] = {add(X_66023, Value(r_66032))}; invoke(t141499, NM(42), SITE(96435), t141500, uint32_t(1)); }); })); }); add(t141504, Value((2.0 * num(({ const Value t141502 = w_66026; ({ const Value t141503[] = {X_66023}; invoke(t141502, NM(42), SITE(96436), t141503, uint32_t(1)); }); }))))); })) / 4.0)));
Value h4_66034 = ({ const Value t141505 = self; ({ const Value t141506[] = {a2_66029, X_66023, z_66024, base10_66033, k_66025}; invoke(t141505, NM(767), SITE(96437), t141506, uint32_t(5)); }); });
if (less(t_66031, Value(0.002), 1)) {
(void)(h4_66034 = ({ const Value t141507[] = {h4_66034, ({ const Value t141508 = self; ({ const Value t141509[] = {b_66030, X_66023, z_66024, base10_66033, k_66025}; invoke(t141508, NM(767), SITE(96438), t141509, uint32_t(5)); }); }), t_66031}; call(G.mix3_257, undefined, t141507, uint32_t(3)); }));
}
Value A3_66035 = element(get(self, NM(405), SITE(96439)), a2_66029); Value B13_66036 = element(get(self, NM(405), SITE(96440)), b_66030); Value sea_66037 = (truthy(({ const bool t141513 = equal(get(self, NM(3046), SITE(96444)), Value(false)); t141513 ? Value(t141513) : get(get(w_66026, NM(79), SITE(96445)), NM(166), SITE(96446)); })) ? ({ double t141510 = (truthy(get(A3_66035, NM(493), SITE(96441))) ? (1.0 - num(t_66031)) : 0.0); add(Value(t141510), (truthy(get(B13_66036, NM(493), SITE(96442))) ? t_66031 : Value(0.0))); }) : ({ const Value t141511 = self; ({ const Value t141512[] = {X_66023, z_66024}; invoke(t141511, NM(3047), SITE(96443), t141512, uint32_t(2)); }); }));
double water5_66038 = 0.0;
Value rv_66039 = ({ const Value t141514 = get(A3_66035, NM(453), SITE(96447)); truthy(t141514) ? t141514 : get(B13_66036, NM(453), SITE(96448)); });
if ((less(z_66024, Value(2600.0), 0) && !truthy(get(get(w_66026, NM(79), SITE(96449)), NM(999), SITE(96450))))) {
{
Value road6_66040 = ({ const Value t141515 = w_66026; ({ const Value t141516[] = {X_66023}; invoke(t141515, NM(42), SITE(96451), t141516, uint32_t(1)); }); }); Value high4_66041 = (truthy(rv_66039) ? ({ const Value t141517[] = {Value((num(road6_66040) - num(({ const Value t141518 = get(rv_66039, NM(454), SITE(96452)); truthy(t141518) ? t141518 : Value(0.0); })))), Value(14.0), Value(40.0)}; call(G.ease_259, undefined, t141517, uint32_t(3)); }) : Value(1.0)); double tw_66042 = (num(({ const Value t141519[] = {({ double t141520 = (truthy(get(A3_66035, NM(138), SITE(96453))) ? (1.0 - num(t_66031)) : 0.0); add(Value(t141520), (truthy(get(B13_66036, NM(138), SITE(96454))) ? t_66031 : Value(0.0))); }), Value(0.25), Value(0.6)}; call(G.ease_259, undefined, t141519, uint32_t(3)); })) * num(high4_66041));
if (((tw_66042 > 0.0) && ({ Value t141521 = h4_66034; less(t141521, Value((num(road6_66040) - 2.0)), 0); }))) {
(void)(h4_66034 = Value(({ Value t141524 = h4_66034; Jmax(num(t141524), num(({ const Value t141522[] = {h4_66034, Value(({ double t141523 = (num(road6_66040) - 2.0); (t141523 - (num(z_66024) * 0.035)); })), Value(tw_66042)}; call(G.mix3_257, undefined, t141522, uint32_t(3)); }))); })));
}
Value own9_66043 = ({ double t141527 = (truthy(({ const Value t141525 = get(A3_66035, NM(449), SITE(96455)); truthy(t141525) ? t141525 : get(A3_66035, NM(3048), SITE(96456)); })) ? (1.0 - num(t_66031)) : 0.0); add(Value(t141527), (truthy(({ const Value t141526 = get(B13_66036, NM(449), SITE(96457)); truthy(t141526) ? t141526 : get(B13_66036, NM(3048), SITE(96458)); })) ? t_66031 : Value(0.0))); });
if (truthy(({ const Value t141529 = ({ const Value t141528 = rv_66039; !truthy(t141528) ? t141528 : Value(less(high4_66041, Value(0.0), 1)); }); !truthy(t141529) ? t141529 : Value(less(own9_66043, Value(0.5), 0)); }))) {
(void)(h4_66034 = Value(({ Value t141532 = h4_66034; Jmax(num(t141532), num(({ const Value t141530[] = {h4_66034, Value((num(road6_66040) - (Jmax(0.0, (num(z_66024) - 44.0)) * 0.4))), Value((num(high4_66041) * (1.0 - num(({ const Value t141531[] = {own9_66043, Value(0.02), Value(0.5)}; call(G.ease_259, undefined, t141531, uint32_t(3)); })))))}; call(G.mix3_257, undefined, t141530, uint32_t(3)); }))); })));
}
}
}
if (truthy(rv_66039)) {
{
Value u_66044 = (truthy(get(A3_66035, NM(453), SITE(96460))) ? Value((truthy(get(B13_66036, NM(453), SITE(96459))) ? 1.0 : (1.0 - num(t_66031)))) : t_66031);
if (less(u_66044, Value(0.5), 0)) {
(void)(h4_66034 = ({ const Value t141533[] = {h4_66034, Value(({ Value t141536 = h4_66034; Jmax(num(t141536), ({ Value t141535 = add(get(rv_66039, NM(454), SITE(96461)), Value(3.0)); (num(t141535) - (9.0 * num(({ const Value t141534[] = {u_66044, Value(0.36), Value(0.5)}; call(G.ease_259, undefined, t141534, uint32_t(3)); })))); })); })), ({ const Value t141537[] = {u_66044, Value(0.1), Value(0.34)}; call(G.ease_259, undefined, t141537, uint32_t(3)); })}; call(G.mix3_257, undefined, t141533, uint32_t(3)); }));
}
double up6_66045 = ({ Value t141540 = add(get(rv_66039, NM(454), SITE(96462)), Value(0.5)); (num(t141540) - num(({ const Value t141538 = w_66026; ({ const Value t141539[] = {X_66023}; invoke(t141538, NM(42), SITE(96463), t141539, uint32_t(1)); }); }))); });
if ((up6_66045 > 0.0)) {
(void)(h4_66034 = ({ const Value t141541[] = {h4_66034, Value(({ Value t141545 = h4_66034; Jmin(num(t141545), num(({ Value t141544 = add(({ const Value t141542 = w_66026; ({ const Value t141543[] = {X_66023}; invoke(t141542, NM(42), SITE(96464), t141543, uint32_t(1)); }); }), Value(2.0)); add(t141544, Value((num(z_66024) * 0.025))); }))); })), ({ const Value t141546[] = {Value(up6_66045), Value(0.0), Value(5.0)}; call(G.ease_259, undefined, t141546, uint32_t(3)); })}; call(G.mix3_257, undefined, t141541, uint32_t(3)); }));
}
if (truthy(({ const Value t141547 = get(rv_66039, NM(454), SITE(96465)); !truthy(t141547) ? t141547 : Value((up6_66045 > (-7.0))); }))) {
(void)(h4_66034 = Value(({ Value t141554 = h4_66034; Jmax(num(t141554), num(({ const Value t141548[] = {h4_66034, Value(({ Value t141552 = add(get(rv_66039, NM(454), SITE(96466)), Value(0.8)); (num(t141552) - (1.6 * Jmax(0.0, ({ double t141551 = (((-up6_66045) - 0.5) - (num(z_66024) * 0.008)); (t141551 - (0.7 * num(({ const Value t141549[] = {get(w_66026, NM(144), SITE(96467)), Value(1710.0), Value(({ double t141550 = (num(X_66023) / 90.0); (t141550 + (num(z_66024) * 0.01)); }))}; call(G.noise_261, undefined, t141549, uint32_t(3)); })))); })))); })), Value((1.0 - num(({ const Value t141553[] = {Value(up6_66045), Value(1.0), Value(6.0)}; call(G.ease_259, undefined, t141553, uint32_t(3)); }))))}; call(G.mix3_257, undefined, t141548, uint32_t(3)); }))); })));
}
return listed({h4_66034, Value((((({ Value t141555 = h4_66034; less(t141555, get(rv_66039, NM(454), SITE(96468)), 0); }) && less(u_66044, Value(0.36), 1)) && (up6_66045 <= 0.0)) ? 2.0 : 0.0))});
}
}
if (less(sea_66037, Value(0.02), 1)) {
{
Value cliff_66046 = ({ double t141556 = (truthy(get(A3_66035, NM(3049), SITE(96469))) ? (1.0 - num(t_66031)) : 0.0); add(Value(t141556), (truthy(get(B13_66036, NM(3049), SITE(96470))) ? t_66031 : Value(0.0))); }); Value shore6_66047 = (truthy(({ const Value t141560 = get(A3_66035, NM(64), SITE(96472)); truthy(t141560) ? t141560 : get(B13_66036, NM(64), SITE(96473)); })) ? Value(120.0) : ({ const Value t141557[] = {Value((110.0 + (90.0 * num(({ const Value t141558[] = {get(w_66026, NM(144), SITE(96471)), Value(620.0), Value((num(X_66023) / 900.0))}; call(G.noise_261, undefined, t141558, uint32_t(3)); }))))), Value(46.0), ({ const Value t141559[] = {cliff_66046, Value(0.0), Value(0.6)}; call(G.ease_259, undefined, t141559, uint32_t(3)); })}; call(G.mix3_257, undefined, t141557, uint32_t(3)); }));
if (less(sea_66037, Value(0.5), 1)) {
(void)(water5_66038 = 1.0);
}
if (less(z_66024, Value((num(shore6_66047) - 20.0)), 1)) {
{
Value wind_66048 = ({ const Value t141561[] = {z_66024, Value(150.0), Value(900.0)}; call(G.ease_259, undefined, t141561, uint32_t(3)); }); double cape2_66049 = ({ double t141574 = ({ double t141568 = (num(({ const Value t141562[] = {get(w_66026, NM(144), SITE(96474)), add(k_66025, Value(200.0)), Value(({ double t141566 = (num(X_66023) / ((num(z_66024) * 0.55) + 500.0)); (t141566 + ({ double t141565 = (num(wind_66048) * 0.45); (t141565 * num(({ const Value t141563[] = {get(w_66026, NM(144), SITE(96475)), Value(629.0), Value(({ double t141564 = (num(z_66024) / 520.0); (t141564 + (num(X_66023) / 2600.0)); }))}; call(G.noise_261, undefined, t141563, uint32_t(3)); }))); })); }))}; call(G.noise_261, undefined, t141562, uint32_t(3)); })) - 0.28); (t141568 + (0.1 * num(({ const Value t141567[] = {get(w_66026, NM(144), SITE(96476)), add(k_66025, Value(240.0)), Value((num(X_66023) / ((num(z_66024) * 0.1) + 60.0)))}; call(G.noise_261, undefined, t141567, uint32_t(3)); })))); }); (t141574 + (num(wind_66048) * ({ double t141573 = (0.16 * num(({ const Value t141569[] = {get(w_66026, NM(144), SITE(96477)), Value(631.0), Value(({ double t141570 = (num(z_66024) / 170.0); (t141570 + (num(X_66023) / 410.0)); }))}; call(G.noise_261, undefined, t141569, uint32_t(3)); }))); (t141573 + (0.08 * num(({ const Value t141571[] = {get(w_66026, NM(144), SITE(96478)), Value(632.0), Value(({ double t141572 = (num(z_66024) / 61.0); (t141572 - (num(X_66023) / 130.0)); }))}; call(G.noise_261, undefined, t141571, uint32_t(3)); })))); }))); }); double H6_66050 = ((cape2_66049 > 0.0) ? ({ double t141579 = ({ double t141578 = ((1.0 - std::exp(((-cape2_66049) * 2.6))) * num(({ const Value t141575[] = {Value((truthy(({ const Value t141576 = get(A3_66035, NM(64), SITE(96479)); truthy(t141576) ? t141576 : get(B13_66036, NM(64), SITE(96480)); })) ? (3.0 + (num(z_66024) * 0.0022)) : (22.0 + (num(z_66024) * 0.035)))), Value((60.0 + (num(z_66024) * 0.085))), ({ const Value t141577[] = {cliff_66046, Value(0.3), Value(0.7)}; call(G.ease_259, undefined, t141577, uint32_t(3)); })}; call(G.mix3_257, undefined, t141575, uint32_t(3)); }))); (t141578 * (less(z_66024, Value(6000.0), 1) ? 0.55 : 1.0)); }); (t141579 * (less(z_66024, Value(200.0), 0) ? 0.5 : 1.0)); }) : (-30.0));
(void)(h4_66034 = ({ const Value t141580[] = {h4_66034, Value(H6_66050), Value(({ Value t141583 = ({ const Value t141581[] = {sea_66037, Value(0.2), Value(0.5)}; call(G.ease_259, undefined, t141581, uint32_t(3)); }); (num(t141583) * num(({ const Value t141582[] = {Value((num(z_66024) - num(shore6_66047))), Value((-20.0)), Value(6.0)}; call(G.ease_259, undefined, t141582, uint32_t(3)); }))); }))}; call(G.mix3_257, undefined, t141580, uint32_t(3)); }));
}
}
if (truthy(({ const bool t141585 = less(z_66024, Value(200.0), 0); !t141585 ? Value(t141585) : ({ const Value t141584 = get(A3_66035, NM(64), SITE(96481)); truthy(t141584) ? t141584 : get(B13_66036, NM(64), SITE(96482)); }); }))) {
{
double D10_66051 = ({ Value t141589 = ({ const Value t141586 = self; ({ const Value t141587[] = {X_66023}; invoke(t141586, NM(64), SITE(96483), t141587, uint32_t(1)); }); }); (num(t141589) * num(({ const Value t141588[] = {sea_66037, Value(0.7), Value(1.0)}; call(G.ease_259, undefined, t141588, uint32_t(3)); }))); });
if (less(z_66024, Value(120.0), 1)) {
{
(void)(h4_66034 = ({ const Value t141590[] = {h4_66034, ({ Value t141593 = ({ const Value t141591 = get(A3_66035, NM(64), SITE(96484)); truthy(t141591) ? t141591 : get(B13_66036, NM(64), SITE(96485)); }); add(t141593, Value((0.25 * num(({ const Value t141592[] = {get(w_66026, NM(144), SITE(96486)), Value(626.0), Value((num(X_66023) / 160.0))}; call(G.noise_261, undefined, t141592, uint32_t(3)); }))))); }), Value(D10_66051)}; call(G.mix3_257, undefined, t141590, uint32_t(3)); }));
if ((D10_66051 > 0.3)) {
(void)(water5_66038 = 0.0);
}
}
} else {
(void)(h4_66034 = ({ const Value t141594[] = {h4_66034, Value(({ Value t141598 = h4_66034; Jmin(num(t141598), num(({ Value t141597 = ({ const Value t141595[] = {Value(Jmax(2.4, (num(base10_66033) - 3.3))), Value(2.6), Value(D10_66051)}; call(G.mix3_257, undefined, t141595, uint32_t(3)); }); add(t141597, Value((0.5 * num(({ const Value t141596[] = {get(w_66026, NM(144), SITE(96487)), Value(627.0), add(Value((num(X_66023) / 60.0)), k_66025)}; call(G.noise_261, undefined, t141596, uint32_t(3)); }))))); }))); })), Value(({ Value t141601 = ({ const Value t141599[] = {sea_66037, Value(0.7), Value(1.0)}; call(G.ease_259, undefined, t141599, uint32_t(3)); }); (num(t141601) * num(({ const Value t141600[] = {z_66024, Value(56.0), Value(90.0)}; call(G.ease_259, undefined, t141600, uint32_t(3)); }))); }))}; call(G.mix3_257, undefined, t141594, uint32_t(3)); }));
}
}
}
if ((less(h4_66034, Value(0.0), 0) && less(z_66024, Value((num(shore6_66047) - 20.0)), 1))) {
(void)(water5_66038 = 1.0);
}
}
} else {
(void)(h4_66034 = ({ const Value t141602 = get(self, NM(365), SITE(96488)); ({ const Value t141603[] = {X_66023, z_66024, Value(Jmax(num(h4_66034), 1.0))}; invoke(t141602, NM(397), SITE(96489), t141603, uint32_t(3)); }); }));
}
return listed({Value(({ Value t141608 = ({ const Value t141604 = self; ({ const Value t141605[] = {X_66023, z_66024, h4_66034}; invoke(t141604, NM(373), SITE(96490), t141605, uint32_t(3)); }); }); (num(t141608) - num(({ const Value t141606 = self; ({ const Value t141607[] = {X_66023, z_66024}; invoke(t141606, NM(338), SITE(96491), t141607, uint32_t(2)); }); }))); })), Value(water5_66038)});
}
// tan 57947
Value w10498(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_66066 = c.fn->held_()[0]; const Value H6_66081 = c.fn->held_()[1];  Value q2_66085 = c[0]; 
return Value(((num(({ const Value t141667 = self; ({ const Value t141668[] = {get(i_66066, NM(78), SITE(96554)), q2_66085}; invoke(t141667, NM(54), SITE(96555), t141668, uint32_t(2)); }); })) - num(H6_66081)) / num(q2_66085)));
}
// leaf4 62997
Value f10555(double e_66400, double len2_66401, Value col_66402, Value X_66390, Value Y_66391, Value P16_66384) { 
double u_66403 = (M_PI * e_66400); Value up6_66404 = Value(array()); Value lo_66405 = Value(array());
{ double k_66406 = 0.0;
for (; (k_66406 <= 6.0); (k_66406 = (k_66406 + 1.0))) {
{
double v_66407 = (k_66406 / 6.0); Value x_66408 = add(X_66390, Value(((std::cos(u_66403) * len2_66401) * v_66407))); double y_66409 = (num(add(Y_66391, Value((((std::sin(u_66403) * len2_66401) * v_66407) * 0.92)))) - ((0.95 * v_66407) * v_66407)); double w_66410 = (0.3 * Jpow(std::sin((M_PI * Jmin(1.0, (0.12 + (v_66407 * 0.9))))), 0.7));
(void)({ const Value t142236 = up6_66404; ({ const Value t142237[] = {listed({x_66408, Value((y_66409 + (w_66410 * 0.45)))})}; invoke(t142236, NM(2), SITE(96857), t142237, uint32_t(1)); }); });
(void)({ const Value t142238 = lo_66405; ({ const Value t142239[] = {listed({x_66408, Value((y_66409 - (w_66410 * 0.75)))})}; invoke(t142238, NM(1119), SITE(96858), t142239, uint32_t(1)); }); });
}
} }
(void)({ const Value t142240 = P16_66384; ({ const Value t142241[] = {({ Arr* t142242 = array(2); spread(t142242, up6_66404); spread(t142242, lo_66405); Value{t142242}; }), ({ const Value t142243 = get(P16_66384, NM(1133), SITE(96859)); ({ const Value t142244[] = {col_66402, Value(0.35)}; invoke(t142243, NM(315), SITE(96860), t142244, uint32_t(2)); }); }), Value(false)}; invoke(t142240, NM(280), SITE(96861), t142241, uint32_t(3)); }); });
return undefined;
}
// function 63047
Value w10560(const Call& c) { (void)c;     const Value t142346 = listOf(c[0]); Value x_66458 = element(t142346, 0.0); Value y_66459 = element(t142346, 1.0); 
return listed({x_66458, y_66459});
}
// function 63554
Value w10596(const Call& c) { (void)c;   const Value a2_66763 = c.fn->held_()[0]; const double flat11_66766 = num(c.fn->held_()[1]);  Value q2_66776 = c[0]; 
return Value((({ Value t143321 = element(q2_66776, 0.0); less(t143321, add(a2_66763, Value((flat11_66766 * 0.4))), 1); }) && less(element(q2_66776, 1.0), Value((-15.0)), 1)));
}
// ink2 63642
Value f10603(Value q2_66829, Value css12_66813, Value K_66807) { Globals& G = *now_; 
return ({ const Value t143516[] = {({ const Value t143517 = K_66807; ({ const Value t143518[] = {({ const Value t143519 = get(K_66807, NM(198), SITE(97620)); ({ const Value t143520[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t143519, NM(302), SITE(97621), t143520, uint32_t(1)); }); }), get(get(K_66807, NM(198), SITE(97622)), NM(308), SITE(97623)), Value((0.5 * num(({ const Value t143521[] = {get(q2_66829, NM(270), SITE(97624)), Value(2.0), Value(0.2)}; call(G.ease_259, undefined, t143521, uint32_t(3)); }))))}; invoke(t143517, NM(269), SITE(97625), t143518, uint32_t(3)); }); })}; call(css12_66813, undefined, t143516, uint32_t(1)); });
}
// function 64017
Value w10647(const Call& c) { (void)c;     Value e_67043 = c[0]; 
return listed({listed({Value(((-20.0) + (num(e_67043) * 5.2))), Value((0.4 + (num(e_67043) * 0.42)))}), listed({Value(((-20.0) + (num(e_67043) * 5.2))), Value((1.4 + (num(e_67043) * 0.42)))})});
}
// function 64298
Value w10692(const Call& c) { (void)c;     Value R5_67261 = c[0]; 
return Value((truthy(get(R5_67261, NM(1418), SITE(98284))) ? 1.0 : 0.0));
}
// middle 64483
Value w10714(const Call& c) { Globals& G = *now_; (void)c;     Value world_67366 = c[0]; Value t_67367 = c[1]; 
if (truthy(get(t_67367, NM(133), SITE(98360)))) {
return null;
}
Value look7_67368 = ({ const Value t144718[] = {world_67366, Value((num(({ Value t144719 = get(t_67367, NM(78), SITE(98361)); add(t144719, get(t_67367, NM(76), SITE(98362))); })) / 2.0))}; call(G.lookOf4_2123, undefined, t144718, uint32_t(2)); }); bool chalet2_67369 = equal(look7_67368, TX(1976)); double G17_67370 = (chalet2_67369 ? 15.5 : 60.0); double g_67371 = Jround(((num(({ Value t144720 = get(t_67367, NM(78), SITE(98363)); add(t144720, get(t_67367, NM(76), SITE(98364))); })) / 2.0) / G17_67370)); double A3_67372 = (g_67371 * G17_67370); Value l_67373 = ({ const Value t144721 = world_67366; ({ const Value t144722[] = {Value((A3_67372 - 3000.0)), Value((A3_67372 + 3000.0))}; invoke(t144721, NM(75), SITE(98365), t144722, uint32_t(2)); }); });
if (chalet2_67369) {
{
const Value t144723 = listOf(f33(world_67366, t_67367)); Value a2_67376 = element(t144723, 0.0); Value b_67377 = element(t144723, 1.0);
return (truthy(({ const bool t144725 = (less(Value(A3_67372), a2_67376, 1) && less(Value(A3_67372), b_67377, 0)); !t144725 ? Value(t144725) : ({ const Value t144724[] = {l_67373, Value((A3_67372 + 7.0)), Value(22.0)}; call(G.clear_396, undefined, t144724, uint32_t(3)); }); })) ? made(SHAPE(1654), {TX(7437), Value(1.0), Value(A3_67372), Value(94.0), Value(std::fabs(g_67371))}) : null);
}
}
if (truthy(({ const Value t144731 = ({ const Value t144729 = ({ const Value t144728 = get(get(({ const Value t144726 = world_67366; ({ const Value t144727[] = {Value(A3_67372)}; invoke(t144726, NM(126), SITE(98366), t144727, uint32_t(1)); }); }), NM(129), SITE(98367)), NM(1548), SITE(98368)); truthy(t144728) ? t144728 : Value(less(Value(A3_67372), add(get(t_67367, NM(78), SITE(98369)), Value(90.0)), 2)); }); truthy(t144729) ? t144729 : Value(((A3_67372 + G17_67370) >= (num(get(t_67367, NM(76), SITE(98370))) - 110.0))); }); truthy(t144731) ? t144731 : Value(!truthy(({ const Value t144730[] = {l_67373, Value((A3_67372 + (G17_67370 / 2.0))), Value(46.0)}; call(G.clear_396, undefined, t144730, uint32_t(3)); }))); }))) {
return null;
}
Value what_67374 = ({ const Value t144732 = element(made(SHAPE(1655), {TX(7438), TX(1971)}), look7_67368); truthy(t144732) ? t144732 : TX(7437); }); bool lift6_67375 = equal(what_67374, TX(1971));
return made(SHAPE(1656), {what_67374, Value((A3_67372 + (lift6_67375 ? 22.0 : 8.0))), Value((lift6_67375 ? 74.0 : 92.0)), Value(double(i32(g_67371) & i32(1023.0))), Value(g_67371)});
}
// heap2 64868
Value w10755(const Call& c) { (void)c;     Value P16_67460 = c[0]; Value a2_67461 = c[1]; Value b_67462 = c[2]; Value n3_67463 = c[3]; Value r_67464 = c[4]; Value cols3_67465 = c[5]; 
{ double e_67466 = 0.0;
for (; less(Value(e_67466), n3_67463, 0); (e_67466 = (e_67466 + 1.0))) {
(void)({ const Value t144834 = P16_67460; ({ const Value t144835[] = {({ Value t144836 = add(a2_67461, Value(((Jmod(e_67466, 5.0) * num(r_67464)) * 1.9))); add(t144836, Value(((double(i32((e_67466 / 5.0)) | i32(0.0)) * num(r_67464)) * 0.9))); }), add(b_67462, Value(((double(i32((e_67466 / 5.0)) | i32(0.0)) * num(r_67464)) * 1.6))), r_67464, element(cols3_67465, ({ double t144837 = e_67466; Jmod(t144837, num(lengthOf(cols3_67465, SITE(98478)))); })), Value(false)}; invoke(t144834, NM(267), SITE(98479), t144835, uint32_t(5)); }); });
} }
return undefined;
}
// lungolago 64974
Value w10766(const Call& c) { Globals& G = *now_; (void)c;     Value K_67529 = c[0]; Value q2_67530 = c[1]; Value T5_67531 = c[2]; 
Value P16_67532 = ({ const Value t144958[] = {K_67529, T5_67531}; call(G.Pk_2156, undefined, t144958, uint32_t(2)); });
(void)({ const Value t144959 = P16_67532; ({ const Value t144960[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(0.55), listed({Value(178.0), Value(170.0), Value(154.0)})}; invoke(t144959, NM(84), SITE(98544), t144960, uint32_t(5)); }); });
for (Walk t144961(listed({listed({Value((-11.0)), Value(8.4)}), listed({Value((-3.0)), Value(9.6)}), listed({Value(5.0), Value(8.0)}), listed({Value(12.0), Value(9.0)})})); t144961.next();) { const Value t144962 = listOf(t144961.now()); Value a2_67533 = element(t144962, 0.0); Value h4_67534 = element(t144962, 1.0);
(void)({ const Value t144963[] = {P16_67532, a2_67533, Value(0.4), h4_67534, Value(double(i32(num(add(get(q2_67530, NM(148), SITE(98545)), a2_67533))) & i32(15.0)))}; call(G.palm2_2062, undefined, t144963, uint32_t(5)); });
}
for (Walk t144964(listed({Value((-7.0)), Value(1.0), Value(8.6)})); t144964.next();) { Value a2_67535 = t144964.now();
{
(void)({ const Value t144965 = P16_67532; ({ const Value t144966[] = {Value((num(a2_67535) - 0.5)), Value(0.55), Value(1.0), Value(0.5), listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t144965, NM(84), SITE(98546), t144966, uint32_t(5)); }); });
(void)({ const Value t144967 = P16_67532; ({ const Value t144968[] = {a2_67535, Value(0.95), Value(1.35), TX(115), Value(double(i32(num(add(a2_67535, Value(9.0)))) | i32(0.0)))}; invoke(t144967, NM(296), SITE(98547), t144968, uint32_t(5)); }); });
if (less(get(K_67529, NM(310), SITE(98548)), Value(0.5), 0)) {
{ double e_67536 = 0.0;
for (; (e_67536 < 7.0); (e_67536 = (e_67536 + 1.0))) {
{
Value v_67537 = ({ const Value t144970[] = {Value(e_67536), add(a2_67535, Value(9.0)), Value(1.0)}; call(G.hash_260, undefined, t144970, uint32_t(3)); });
(void)({ const Value t144971 = P16_67532; ({ const Value t144972[] = {Value(({ double t144975 = (num(a2_67535) - (0.5 * (1.1 - num(v_67537)))); (t144975 + ({ Value t144974 = ({ const Value t144973[] = {Value(e_67536), add(a2_67535, Value(9.0))}; call(G.hash_260, undefined, t144973, uint32_t(2)); }); (num(t144974) * (1.1 - num(v_67537))); })); })), Value((1.25 + (0.8 * num(v_67537)))), Value(0.1), listed({Value(216.0), Value(104.0), Value(130.0)}), Value(false)}; invoke(t144971, NM(267), SITE(98549), t144972, uint32_t(5)); }); });
}
} }
}
}
}
if (truthy(({ const Value t144976[] = {K_67529}; call(G.out4_2148, undefined, t144976, uint32_t(1)); }))) {
{
(void)({ const Value t144977[] = {K_67529, q2_67530, Value((-8.4)), made(SHAPE(1664), {TX(1214), Value(1.0), TX(966)})}; call(G.one3_2151, undefined, t144977, uint32_t(4)); });
(void)({ const Value t144978[] = {K_67529, q2_67530, Value((-7.7)), made(SHAPE(4), {TX(1214), Value((-1.0))}), Value(1.0)}; call(G.one3_2151, undefined, t144978, uint32_t(5)); });
(void)({ const Value t144979 = K_67529; ({ const Value t144980[] = {({ Obj* t144981 = object(2); copyInto(t144981, q2_67530); t144981->put(NM(78), add(get(q2_67530, NM(78), SITE(98550)), Value(3.0))); Value{t144981}; }), Value(10.0), Value(0.9), ({ const Value t144982 = K_67529; ({ const Value t144983[] = {add(get(q2_67530, NM(148), SITE(98551)), Value(5.0))}; invoke(t144982, NM(384), SITE(98552), t144983, uint32_t(1)); }); }), (less(({ const Value t144984 = T5_67531; ({ const Value t144985[] = {Value(3.0)}; invoke(t144984, NM(165), SITE(98553), t144985, uint32_t(1)); }); }), Value(0.4), 0) ? TX(858) : Value(0.0)), (less(({ const Value t144988 = T5_67531; ({ const Value t144989[] = {Value(4.0)}; invoke(t144988, NM(165), SITE(98556), t144989, uint32_t(1)); }); }), Value(0.7), 0) ? ({ const Value t144986 = K_67529; ({ const Value t144987[] = {add(get(q2_67530, NM(148), SITE(98554)), Value(6.0))}; invoke(t144986, NM(384), SITE(98555), t144987, uint32_t(1)); }); }) : Value(0.0))}; invoke(t144979, NM(1517), SITE(98557), t144980, uint32_t(6)); }); });
}
}
return undefined;
}
// function 65066
Value w10773(const Call& c) { (void)c;   const Value K_67570 = c.fn->held_()[0]; const Value q2_67571 = c.fn->held_()[1];  Value X_67576 = c[0]; 
return ({ const Value t145099 = get(K_67570, NM(79), SITE(98620)); ({ const Value t145100[] = {X_67576, get(q2_67571, NM(146), SITE(98621))}; invoke(t145099, NM(54), SITE(98622), t145100, uint32_t(2)); }); });
}
// milkbench 65122
Value w10780(const Call& c) { Globals& G = *now_; (void)c;     Value K_67612 = c[0]; Value q2_67613 = c[1]; Value T5_67614 = c[2]; 
Value P16_67615 = f140(K_67612, T5_67614, undefined);
(void)({ const Value t145170 = P16_67615; ({ const Value t145171[] = {Value((-1.6)), Value(0.65), Value(3.2), Value(0.14), listed({Value(140.0), Value(106.0), Value(74.0)})}; invoke(t145170, NM(84), SITE(98670), t145171, uint32_t(5)); }); });
(void)({ const Value t145172 = P16_67615; ({ const Value t145173[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.65)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.65)})})}), get(P16_67615, NM(274), SITE(98671)), Value(1.2)}; invoke(t145172, NM(281), SITE(98672), t145173, uint32_t(3)); }); });
{ double e_67616 = 0.0;
for (; (e_67616 < 3.0); (e_67616 = (e_67616 + 1.0))) {
{
(void)({ const Value t145175 = P16_67615; ({ const Value t145176[] = {Value(((-1.4) + (e_67616 * 0.75))), Value(0.79), Value(0.5), Value(0.62), listed({Value(178.0), Value(184.0), Value(188.0)})}; invoke(t145175, NM(290), SITE(98673), t145176, uint32_t(5)); }); });
(void)({ const Value t145177 = P16_67615; ({ const Value t145178[] = {Value(((-1.27) + (e_67616 * 0.75))), Value(1.4), Value(0.24), Value(0.2), listed({Value(160.0), Value(166.0), Value(170.0)})}; invoke(t145177, NM(84), SITE(98674), t145178, uint32_t(5)); }); });
}
} }
(void)({ const Value t145179 = P16_67615; ({ const Value t145180[] = {Value(0.95), Value(0.8), Value(0.5), Value(0.5), listed({Value(92.0), Value(116.0), Value(84.0)})}; invoke(t145179, NM(84), SITE(98675), t145180, uint32_t(5)); }); });
(void)({ const Value t145181[] = {P16_67615, TX(7555), Value(0.2), Value(1.75), Value(0.55), listed({Value(120.0), Value(86.0), Value(56.0)}), Value(0.79)}; call(G.board3_2157, undefined, t145181, uint32_t(7)); });
return undefined;
}
// day3 65331
Value w10803(const Call& c) { (void)c;     Value e_67734 = c[0]; 
return Value(less(get(e_67734, NM(230), SITE(98853)), Value(0.6), 0));
}
// saguaro 65876
Value w10859(const Call& c) { Globals& G = *now_; (void)c;     Value s2_67934 = c[0]; 
Value m3_67935 = listed({({ const Value t145861[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.046)}; call(G.trunk_2193, undefined, t145861, uint32_t(4)); })}); double n3_67936 = (1.0 + double(i32((num(({ const Value t145862[] = {s2_67934, Value(1.0)}; call(G.hash_260, undefined, t145862, uint32_t(2)); })) * 3.4)) | i32(0.0)));
{ double i_67937 = 0.0;
for (; (i_67937 < n3_67936); (i_67937 = (i_67937 + 1.0))) {
{
double d_67938 = (truthy(double(i32(i_67937) & i32(1.0))) ? 1.0 : (-1.0)); double y_67939 = (0.3 + (0.26 * num(({ const Value t145864[] = {s2_67934, Value(i_67937), Value(2.0)}; call(G.hash_260, undefined, t145864, uint32_t(3)); })))); double r_67940 = (0.1 + (0.05 * num(({ const Value t145865[] = {s2_67934, Value(i_67937), Value(3.0)}; call(G.hash_260, undefined, t145865, uint32_t(3)); })))); double top3_67941 = Jmin(0.94, ((y_67939 + 0.22) + (0.3 * num(({ const Value t145866[] = {s2_67934, Value(i_67937), Value(4.0)}; call(G.hash_260, undefined, t145866, uint32_t(3)); }))))); double w_67942 = 0.031;
(void)({ const Value t145867 = m3_67935; ({ const Value t145868[] = {listed({listed({Value(0.0), Value((y_67939 - w_67942))}), listed({Value(((d_67938 * r_67940) * 0.7)), Value((y_67939 - w_67942))}), listed({Value((d_67938 * (r_67940 + w_67942))), Value((y_67939 + 0.06))}), listed({Value((d_67938 * (r_67940 + w_67942))), Value((top3_67941 - w_67942))}), listed({Value((d_67938 * (r_67940 + (w_67942 * 0.6)))), Value(top3_67941)}), listed({Value((d_67938 * (r_67940 - (w_67942 * 0.6)))), Value(top3_67941)}), listed({Value((d_67938 * (r_67940 - w_67942))), Value((top3_67941 - w_67942))}), listed({Value((d_67938 * (r_67940 - w_67942))), Value((y_67939 + 0.07))}), listed({Value(((d_67938 * r_67940) * 0.5)), Value((y_67939 + w_67942))}), listed({Value(0.0), Value((y_67939 + w_67942))})})}; invoke(t145867, NM(2), SITE(99091), t145868, uint32_t(1)); }); });
}
} }
return ({ const Value t145869[] = {m3_67935}; call(G.many_2190, undefined, t145869, uint32_t(1)); });
}
// hogans 66852
Value w10920(const Call& c) { Globals& G = *now_; (void)c;     Value K_68317 = c[0]; Value i_68318 = c[1]; Value T5_68319 = c[2]; 
const Value t147100 = T5_68319; needObject(t147100); Value r_68320 = get(t147100, NM(165), SITE(99779)); Value P16_68321 = ({ const Value t147101[] = {K_68317, get(T5_68319, NM(122), SITE(99780)), add(get(T5_68319, NM(8), SITE(99781)), Value(1.0)), get(T5_68319, NM(270), SITE(99782)), get(T5_68319, NM(49), SITE(99783))}; call(G.pen4_2184, undefined, t147101, uint32_t(5)); }); Value earth2_68322 = ({ const Value t147102 = T5_68319; ({ const Value t147103[] = {listed({Value(172.0), Value(122.0), Value(90.0)})}; invoke(t147102, NM(275), SITE(99784), t147103, uint32_t(1)); }); }); Value wood4_68323 = ({ const Value t147104 = T5_68319; ({ const Value t147105[] = {listed({Value(128.0), Value(98.0), Value(76.0)})}; invoke(t147104, NM(275), SITE(99785), t147105, uint32_t(1)); }); });
(void)({ const double t147106 = 0.9; set(get(K_68317, NM(167), SITE(99786)), NM(189), Value(t147106), SITE(99787)); t147106; });
for (Walk t147107(listed({listed({Value((-14.0)), Value(1.0)}), listed({Value(0.0), Value(0.9)})})); t147107.next();) { const Value t147108 = listOf(t147107.now()); Value a2_68324 = element(t147108, 0.0); Value k_68325 = element(t147108, 1.0);
{
(void)({ const Value t147109 = P16_68321; ({ const Value t147110[] = {listed({listed({Value((num(a2_68324) - (3.4 * num(k_68325)))), Value(0.0)}), listed({Value((num(a2_68324) - (3.2 * num(k_68325)))), Value((2.1 * num(k_68325)))}), listed({add(a2_68324, Value((3.2 * num(k_68325)))), Value((2.1 * num(k_68325)))}), listed({add(a2_68324, Value((3.4 * num(k_68325)))), Value(0.0)})}), wood4_68323}; invoke(t147109, NM(280), SITE(99788), t147110, uint32_t(2)); }); });
(void)({ const Value t147111 = P16_68321; ({ const Value t147112[] = {({ const Value t147113 = listed({Value(0.5), Value(1.0), Value(1.5)}); ({ const Value t147114[] = {Value(function(w10921, "", 1, {a2_68324, k_68325}, 2))}; invoke(t147113, NM(16), SITE(99789), t147114, uint32_t(1)); }); }), ({ const Value t147115 = K_68317; ({ const Value t147116[] = {G.BLACK8_2179, Value(0.22)}; invoke(t147115, NM(268), SITE(99790), t147116, uint32_t(2)); }); }), Value(0.7)}; invoke(t147111, NM(281), SITE(99791), t147112, uint32_t(3)); }); });
(void)({ const Value t147117 = P16_68321; ({ const Value t147118[] = {listed({listed({Value((num(a2_68324) - (3.7 * num(k_68325)))), Value((2.0 * num(k_68325)))}), listed({Value((num(a2_68324) - (2.2 * num(k_68325)))), Value((3.4 * num(k_68325)))}), listed({a2_68324, Value((3.9 * num(k_68325)))}), listed({add(a2_68324, Value((2.2 * num(k_68325)))), Value((3.4 * num(k_68325)))}), listed({add(a2_68324, Value((3.7 * num(k_68325)))), Value((2.0 * num(k_68325)))})}), earth2_68322}; invoke(t147117, NM(280), SITE(99792), t147118, uint32_t(2)); }); });
(void)({ const Value t147119 = P16_68321; ({ const Value t147120[] = {add(a2_68324, Value((0.6 * num(k_68325)))), Value(0.0), Value((1.0 * num(k_68325))), Value((1.7 * num(k_68325))), ({ const Value t147121 = T5_68319; ({ const Value t147122[] = {listed({Value(70.0), Value(104.0), Value(116.0)})}; invoke(t147121, NM(275), SITE(99793), t147122, uint32_t(1)); }); })}; invoke(t147119, NM(84), SITE(99794), t147120, uint32_t(5)); }); });
(void)({ const Value t147123 = P16_68321; ({ const Value t147124[] = {listed({listed({listed({Value((num(a2_68324) - 0.2)), Value((3.9 * num(k_68325)))}), listed({Value((num(a2_68324) - 0.2)), Value((4.7 * num(k_68325)))})})})}; invoke(t147123, NM(281), SITE(99795), t147124, uint32_t(1)); }); });
if ((less(({ const Value t147125[] = {Value(5.0)}; call(r_68320, undefined, t147125, uint32_t(1)); }), Value(0.6), 0) && less(get(get(K_68317, NM(158), SITE(99796)), NM(142), SITE(99797)), Value(16.0), 0))) {
{ double e_68327 = 0.0;
for (; (e_68327 < 4.0); (e_68327 = (e_68327 + 1.0))) {
{
Value u_68328 = ({ Value t147127 = get(K_68317, NM(161), SITE(99798)); f62(t147127, 0.12, e_68327, Value(4.0), undefined); });
(void)({ Value t147137 = get(K_68317, NM(167), SITE(99799)); Value t147138 = ({ const Value t147128 = P16_68321; ({ const Value t147129[] = {Value(({ double t147130 = (num(a2_68324) - 0.2); (t147130 + (num(u_68328) * 3.0)); }))}; invoke(t147128, NM(122), SITE(99800), t147129, uint32_t(1)); }); }); Value t147139 = ({ const Value t147131 = P16_68321; ({ const Value t147132[] = {Value(({ double t147133 = (4.8 * num(k_68325)); (t147133 + (num(u_68328) * 3.4)); }))}; invoke(t147131, NM(276), SITE(99801), t147132, uint32_t(1)); }); }); double t147140 = ({ double t147134 = (0.25 + (0.6 * num(u_68328))); (t147134 * num(get(P16_68321, NM(270), SITE(99802)))); }); Value t147141 = ({ const Value t147135 = K_68317; ({ const Value t147136[] = {get(get(K_68317, NM(198), SITE(99803)), NM(308), SITE(99804)), G.WHITE10_2177, Value(0.3)}; invoke(t147135, NM(269), SITE(99805), t147136, uint32_t(3)); }); }); f70(t147137, t147138, t147139, t147140, t147141, Value((0.44 * (1.0 - num(u_68328)))), Value(1.0)); });
}
} }
}
}
}
(void)({ const Value t147142 = P16_68321; ({ const Value t147143[] = {Value(9.0), Value(0.0), Value(12.0), Value(2.8), ({ const Value t147144 = T5_68319; ({ const Value t147145[] = {listed({Value(206.0), Value(196.0), Value(178.0)})}; invoke(t147144, NM(275), SITE(99806), t147145, uint32_t(1)); }); })}; invoke(t147142, NM(84), SITE(99807), t147143, uint32_t(5)); }); });
(void)({ const Value t147146 = P16_68321; ({ const Value t147147[] = {listed({listed({Value(8.6), Value(2.7)}), listed({Value(8.6), Value(3.2)}), listed({Value(21.4), Value(3.2)}), listed({Value(21.4), Value(2.7)})}), ({ const Value t147148 = T5_68319; ({ const Value t147149[] = {listed({Value(112.0), Value(100.0), Value(96.0)})}; invoke(t147148, NM(275), SITE(99808), t147149, uint32_t(1)); }); })}; invoke(t147146, NM(280), SITE(99809), t147147, uint32_t(2)); }); });
(void)({ const Value t147150 = P16_68321; ({ const Value t147151[] = {Value(11.0), Value(0.9), Value(1.6), Value(1.1), ({ const Value t147152[] = {K_68317, Value(0.1)}; call(G.pane2_2183, undefined, t147152, uint32_t(2)); })}; invoke(t147150, NM(84), SITE(99810), t147151, uint32_t(5)); }); });
(void)({ const Value t147153 = P16_68321; ({ const Value t147154[] = {Value(15.0), Value(0.0), Value(1.1), Value(2.1), ({ const Value t147155 = T5_68319; ({ const Value t147156[] = {listed({Value(132.0), Value(82.0), Value(62.0)})}; invoke(t147155, NM(275), SITE(99811), t147156, uint32_t(1)); }); })}; invoke(t147153, NM(84), SITE(99812), t147154, uint32_t(5)); }); });
(void)({ const Value t147157 = P16_68321; ({ const Value t147158[] = {Value(17.6), Value(0.9), Value(1.6), Value(1.1), ({ const Value t147159[] = {K_68317, Value(0.4)}; call(G.pane2_2183, undefined, t147159, uint32_t(2)); })}; invoke(t147157, NM(84), SITE(99813), t147158, uint32_t(5)); }); });
(void)({ const Value t147160[] = {K_68317, i_68318, Value((num(get(i_68318, NM(146), SITE(99814))) - 3.0)), listed({listed({Value(24.0), TX(1631), TX(7599), Value((-1.0))})})}; call(G.cars_2215, undefined, t147160, uint32_t(4)); });
{ Box* e_68329 = box(Value(0.0));
for (bool t147161 = false;; t147161 = true) { if (t147161) { e_68329 = box(e_68329->v); (e_68329->v = Value((num(e_68329->v) + 1.0)));
 } if (!less(e_68329->v, Value(5.0), 0)) break;
(void)({ const Value t147162[] = {K_68317, Value((1.0 - num(({ const Value t147163[] = {K_68317, ({ const Value t147164[] = {add(Value(64.0), e_68329->v)}; call(r_68320, undefined, t147164, uint32_t(1)); })}; call(G.night__2216, undefined, t147163, uint32_t(2)); })))), Value(function(w10922, "", 0, {K_68317, i_68318, Value(reinterpret_cast<uint64_t>(e_68329), 0), r_68320}, 2))}; call(G.shown_2217, undefined, t147162, uint32_t(3)); });
} }
return undefined;
}
// mustangs 67034
Value w10944(const Call& c) { (void)c;     Value K_68456 = c[0]; Value q2_68457 = c[1]; Value T5_68458 = c[2]; 
(void)({ const Value t147555 = K_68456; ({ const Value t147556[] = {q2_68457, TX(1326), made(SHAPE(1290), {Value(double(i32((3.0 + (num(({ const Value t147557 = T5_68458; ({ const Value t147558[] = {Value(1.0)}; invoke(t147557, NM(165), SITE(100126), t147558, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(20.0), listed({listed({TX(7593), TX(914)}), listed({TX(7595), TX(7626)}), listed({TX(7594), TX(795)}), listed({TX(7627), TX(7628)}), listed({TX(7629), TX(914)})})})}; invoke(t147555, NM(1487), SITE(100127), t147556, uint32_t(3)); }); });
return undefined;
}
// function 68451
Value w11070(const Call& c) { Globals& G = *now_; (void)c;     const Value t148781 = listOf(c[0]); Value k_69044 = element(t148781, 0.0); Value f3_69045 = element(t148781, 1.0); 
return listed({k_69044, (truthy(({ const Value t148784 = G.FLOAT2_2293; ({ const Value t148785[] = {k_69044}; invoke(t148784, NM(311), SITE(100879), t148785, uint32_t(1)); }); })) ? f3_69045 : ({ const Value t148782 = global(NM(51), SITE(100877)); ({ const Value t148783[] = {Value(function(w11071, "", 3, {f3_69045}, 2)), made(SHAPE(888), {f3_69045})}; invoke(t148782, NM(459), SITE(100878), t148783, uint32_t(2)); }); }))});
}
// trackcamp 69599
Value w11152(const Call& c) { Globals& G = *now_; (void)c;     Value K_69344 = c[0]; Value i_69345 = c[1]; Value T5_69346 = c[2]; 
Value P16_69347 = ({ const Value t149279[] = {K_69344, T5_69346}; call(G.kit3_2336, undefined, t149279, uint32_t(2)); });
(void)({ const Value t149280 = P16_69347; ({ const Value t149281[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(8.0)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(8.0)})}), Value(4.0), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t149280, NM(291), SITE(101153), t149281, uint32_t(5)); }); });
(void)({ const Value t149282 = P16_69347; ({ const Value t149283[] = {Value((-2.6)), Value(8.0), Value(5.2), Value(2.6), listed({Value(214.0), Value(210.0), Value(200.0)})}; invoke(t149282, NM(84), SITE(101154), t149283, uint32_t(5)); }); });
(void)({ const Value t149284 = P16_69347; ({ const Value t149285[] = {Value((-2.0)), Value(8.7), Value(2.0), Value(1.0), Value(2.2), Value(0.0), Value(1.6), Value(1.3), get(i_69345, NM(144), SITE(101155)), made(SHAPE(455), {Value(1.0)})}; invoke(t149284, NM(289), SITE(101156), t149285, uint32_t(10)); }); });
(void)({ const Value t149286 = P16_69347; ({ const Value t149287[] = {TX(7919), Value(0.0), Value(11.0), Value(1.1), listed({Value(70.0), Value(60.0), Value(56.0)})}; invoke(t149286, NM(39), SITE(101157), t149287, uint32_t(5)); }); });
{ double e_69348 = 0.0;
for (; (e_69348 < 3.0); (e_69348 = (e_69348 + 1.0))) {
{
Value a2_69349 = ({ Value t149289 = listed({Value((-30.0)), Value(7.0), Value(20.0)}); element(t149289, e_69348); });
(void)({ const Value t149290 = P16_69347; ({ const Value t149291[] = {a2_69349, Value(0.7), Value(11.0), Value(2.7), ({ Value t149292 = listed({listed({Value(226.0), Value(226.0), Value(222.0)}), listed({Value(70.0), Value(96.0), Value(130.0)}), listed({Value(196.0), Value(66.0), Value(50.0)})}); element(t149292, e_69348); })}; invoke(t149290, NM(84), SITE(101158), t149291, uint32_t(5)); }); });
for (Walk t149293(listed({Value(2.0), Value(3.4)})); t149293.next();) { Value b_69350 = t149293.now();
(void)({ const Value t149294 = P16_69347; ({ const Value t149295[] = {add(a2_69349, b_69350), Value(0.45), Value(0.45), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t149294, NM(267), SITE(101159), t149295, uint32_t(4)); }); });
}
(void)({ const Value t149296 = P16_69347; ({ const Value t149297[] = {listed({listed({a2_69349, Value(3.4)}), listed({Value((num(a2_69349) - 4.6)), Value(2.5)}), listed({Value((num(a2_69349) - 4.6)), Value(2.3)}), listed({a2_69349, Value(3.0)})}), ({ Value t149298 = listed({listed({Value(206.0), Value(96.0), Value(56.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(70.0), Value(110.0), Value(140.0)})}); element(t149298, e_69348); })}; invoke(t149296, NM(280), SITE(101160), t149297, uint32_t(2)); }); });
(void)({ const Value t149299 = P16_69347; ({ const Value t149300[] = {listed({listed({listed({Value((num(a2_69349) - 4.5)), Value(0.0)}), listed({Value((num(a2_69349) - 4.5)), Value(2.4)})}), listed({listed({add(a2_69349, Value(0.8)), Value(0.0)}), listed({add(a2_69349, Value(0.8)), Value(0.8)})}), listed({listed({add(a2_69349, Value(0.5)), Value(0.02)}), listed({add(a2_69349, Value(1.1)), Value(0.02)})})}), get(P16_69347, NM(274), SITE(101161)), Value(1.2)}; invoke(t149299, NM(281), SITE(101162), t149300, uint32_t(3)); }); });
(void)({ const Value t149301 = P16_69347; ({ const Value t149302[] = {Value((num(a2_69349) - 1.6)), Value(2.6), Value(2.0)}; invoke(t149301, NM(292), SITE(101163), t149302, uint32_t(3)); }); });
}
} }
(void)({ const Value t149303[] = {K_69344, i_69345, Value((num(get(i_69345, NM(146), SITE(101164))) - 1.0)), listed({listed({Value((-12.0)), TX(1631), element(G.PAINT_2346, 4.0)}), listed({Value(37.0), TX(656), TX(7920), Value((-1.0)), Value(7.0)})})}; call(G.cars2_2343, undefined, t149303, uint32_t(4)); });
(void)({ const Value t149304[] = {K_69344, i_69345, Value((num(get(i_69345, NM(146), SITE(101165))) - 1.0)), listed({listed({Value((-34.0)), made(SHAPE(4), {TX(968), Value(1.0)})}), listed({Value((-33.0)), made(SHAPE(4), {TX(968), Value((-1.0))})}), listed({Value(3.0), made(SHAPE(257), {TX(966), Value(1.0)})}), listed({Value(5.0), made(SHAPE(4), {TX(1214), Value((-1.0))})})})}; call(G.people3_2342, undefined, t149304, uint32_t(4)); });
if (truthy(({ const Value t149305[] = {K_69344}; call(G.day6_2337, undefined, t149305, uint32_t(1)); }))) {
{
(void)({ Value t149311 = get(K_69344, NM(167), SITE(101169)); ({ const Value t149310 = ({ const Value t149306 = K_69344; ({ const Value t149307[] = {({ const Value t149308 = get(K_69344, NM(198), SITE(101166)); ({ const Value t149309[] = {listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t149308, NM(302), SITE(101167), t149309, uint32_t(1)); }); })}; invoke(t149306, NM(268), SITE(101168), t149307, uint32_t(1)); }); }); set(t149311, NM(27), t149310, SITE(101170)); t149310; }); });
(void)({ const Value t149312 = P16_69347; ({ const Value t149313[] = {listed({listed({Value((-39.0)), Value(0.6)}), listed({Value((-38.0)), Value(1.2)}), listed({Value((-35.4)), Value(1.3)}), listed({Value((-33.0)), Value(0.7)})}), listed({Value(222.0), Value(178.0), Value(60.0)})}; invoke(t149312, NM(280), SITE(101171), t149313, uint32_t(2)); }); });
}
}
return undefined;
}
// skywheel 69854
Value w11177(const Call& c) { Globals& G = *now_; (void)c;     Value K_69507 = c[0]; Value i_69508 = c[1]; Value T5_69509 = c[2]; 
double R5_69510 = 70.0; double h4_69511 = 84.0; Value P16_69512 = ({ const Value t149742[] = {K_69507, T5_69509, made(SHAPE(850), {Value(Jmin(1.0, ((118.0 / num(get(T5_69509, NM(270), SITE(101408)))) / 160.0)))})}; call(G.kit3_2336, undefined, t149742, uint32_t(3)); }); Value c2_69513 = get(K_69507, NM(167), SITE(101409)); double w_69514 = (num(get(K_69507, NM(161), SITE(101410))) * 0.012); Value d_69515 = get(get(K_69507, NM(198), SITE(101411)), NM(230), SITE(101412));
(void)({ const Value t149743 = P16_69512; ({ const Value t149744[] = {listed({listed({listed({Value((-34.0)), Value((-20.0))}), listed({Value(0.0), Value(h4_69511)})}), listed({listed({Value(34.0), Value((-20.0))}), listed({Value(0.0), Value(h4_69511)})}), listed({listed({Value((-24.0)), Value((-20.0))}), listed({Value(0.0), Value(h4_69511)})}), listed({listed({Value(24.0), Value((-20.0))}), listed({Value(0.0), Value(h4_69511)})})}), listed({Value(206.0), Value(210.0), Value(214.0)}), Value(Jmax(1.4, (2.4 * num(get(P16_69512, NM(270), SITE(101413))))))}; invoke(t149743, NM(281), SITE(101414), t149744, uint32_t(3)); }); });
Value sp_69516 = Value(array());
{ double e_69517 = 0.0;
for (; (e_69517 < 28.0); (e_69517 = (e_69517 + 1.0))) {
{
double a2_69518 = (({ double t149746 = (e_69517 / 28.0); (t149746 * G.TAU7_477); }) + w_69514);
(void)({ const Value t149747 = sp_69516; ({ const Value t149748[] = {listed({listed({Value(0.0), Value(h4_69511)}), listed({Value((std::cos(a2_69518) * R5_69510)), Value((h4_69511 + (std::sin(a2_69518) * R5_69510)))})})}; invoke(t149747, NM(2), SITE(101415), t149748, uint32_t(1)); }); });
}
} }
(void)({ const Value t149749 = P16_69512; ({ const Value t149750[] = {sp_69516, listed({Value(170.0), Value(176.0), Value(182.0)}), Value(0.7)}; invoke(t149749, NM(281), SITE(101416), t149750, uint32_t(3)); }); });
for (Walk t149751(listed({Value(R5_69510), Value((R5_69510 - 3.0))})); t149751.next();) { Value r_69519 = t149751.now();
{
(void)({ const Value t149752 = c2_69513; invoke(t149752, NM(186), SITE(101417), nullptr, uint32_t(0)); });
(void)({ const Value t149753 = c2_69513; ({ const Value t149754[] = {({ const Value t149755 = P16_69512; ({ const Value t149756[] = {Value(0.0)}; invoke(t149755, NM(122), SITE(101418), t149756, uint32_t(1)); }); }), ({ const Value t149757 = P16_69512; ({ const Value t149758[] = {Value(h4_69511)}; invoke(t149757, NM(276), SITE(101419), t149758, uint32_t(1)); }); }), Value((num(r_69519) * num(get(P16_69512, NM(270), SITE(101420))))), Value(0.0), Value(G.TAU7_477)}; invoke(t149753, NM(202), SITE(101421), t149754, uint32_t(5)); }); });
(void)({ const Value t149761 = ({ const Value t149759 = P16_69512; ({ const Value t149760[] = {listed({Value(206.0), Value(210.0), Value(214.0)})}; invoke(t149759, NM(200), SITE(101422), t149760, uint32_t(1)); }); }); set(c2_69513, NM(185), t149761, SITE(101423)); t149761; });
(void)({ const double t149762 = (equal(r_69519, Value(R5_69510)) ? 1.8 : 1.0); set(c2_69513, NM(189), Value(t149762), SITE(101424)); t149762; });
(void)({ const Value t149763 = c2_69513; invoke(t149763, NM(190), SITE(101425), nullptr, uint32_t(0)); });
}
}
if (less(d_69515, Value(0.02), 1)) {
{ double e_69520 = 0.0;
for (; (e_69520 < 28.0); (e_69520 = (e_69520 + 1.0))) {
{
(void)({ const Value t149765 = c2_69513; invoke(t149765, NM(186), SITE(101426), nullptr, uint32_t(0)); });
(void)({ const Value t149766 = c2_69513; ({ const Value t149767[] = {({ const Value t149768 = P16_69512; ({ const Value t149769[] = {Value(0.0)}; invoke(t149768, NM(122), SITE(101427), t149769, uint32_t(1)); }); }), ({ const Value t149770 = P16_69512; ({ const Value t149771[] = {Value(h4_69511)}; invoke(t149770, NM(276), SITE(101428), t149771, uint32_t(1)); }); }), Value((R5_69510 * num(get(P16_69512, NM(270), SITE(101429))))), Value(({ double t149772 = (e_69520 / 28.0); (t149772 * G.TAU7_477); })), Value(({ double t149773 = ((e_69520 + 1.05) / 28.0); (t149773 * G.TAU7_477); }))}; invoke(t149766, NM(202), SITE(101430), t149767, uint32_t(5)); }); });
Value q2_69521 = ({ const Value t149774[] = {K_69507, Value((double(i32((e_69520 / 4.0)) | i32(0.0)) + 1.0)), Value(20.0)}; call(G.hue2_2270, undefined, t149774, uint32_t(3)); });
(void)({ const Value t149777 = ({ const Value t149775 = K_69507; ({ const Value t149776[] = {q2_69521, Value((0.3 * num(d_69515)))}; invoke(t149775, NM(268), SITE(101431), t149776, uint32_t(2)); }); }); set(c2_69513, NM(185), t149777, SITE(101432)); t149777; });
(void)({ const double t149778 = 6.0; set(c2_69513, NM(189), Value(t149778), SITE(101433)); t149778; });
(void)({ const Value t149779 = c2_69513; invoke(t149779, NM(190), SITE(101434), nullptr, uint32_t(0)); });
(void)({ const Value t149784 = ({ const Value t149780 = K_69507; ({ const Value t149781[] = {({ const Value t149782 = K_69507; ({ const Value t149783[] = {q2_69521, G.WHITE2_478, Value(0.25)}; invoke(t149782, NM(269), SITE(101435), t149783, uint32_t(3)); }); }), Value((0.9 * num(d_69515)))}; invoke(t149780, NM(268), SITE(101436), t149781, uint32_t(2)); }); }); set(c2_69513, NM(185), t149784, SITE(101437)); t149784; });
(void)({ const double t149785 = 2.0; set(c2_69513, NM(189), Value(t149785), SITE(101438)); t149785; });
(void)({ const Value t149786 = c2_69513; invoke(t149786, NM(190), SITE(101439), nullptr, uint32_t(0)); });
}
} }
}
{ double e_69522 = 0.0;
for (; (e_69522 < 28.0); (e_69522 = (e_69522 + 1.0))) {
{
double a2_69523 = (({ double t149788 = (e_69522 / 28.0); (t149788 * G.TAU7_477); }) + w_69514);
(void)({ const Value t149789 = P16_69512; ({ const Value t149790[] = {Value((std::cos(a2_69523) * (R5_69510 + 3.4))), Value((h4_69511 + (std::sin(a2_69523) * (R5_69510 + 3.4)))), Value(2.6), ({ const Value t149791 = K_69507; ({ const Value t149792[] = {listed({Value(198.0), Value(206.0), Value(212.0)}), G.WARM4_479, Value((0.5 * num(({ const Value t149793 = get(K_69507, NM(198), SITE(101440)); ({ const Value t149794[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t149793, NM(81), SITE(101441), t149794, uint32_t(4)); }); }))))}; invoke(t149791, NM(269), SITE(101442), t149792, uint32_t(3)); }); })}; invoke(t149789, NM(267), SITE(101443), t149790, uint32_t(4)); }); });
}
} }
(void)({ const Value t149795 = P16_69512; ({ const Value t149796[] = {Value(0.0), Value(h4_69511), Value(4.0), listed({Value(220.0), Value(222.0), Value(224.0)})}; invoke(t149795, NM(267), SITE(101444), t149796, uint32_t(4)); }); });
(void)({ const Value t149797 = P16_69512; ({ const Value t149798[] = {Value((-30.0)), Value((-20.0)), Value(60.0), Value(28.0), listed({Value(150.0), Value(142.0), Value(134.0)})}; invoke(t149797, NM(84), SITE(101445), t149798, uint32_t(5)); }); });
(void)({ const Value t149799 = P16_69512; ({ const Value t149800[] = {Value((-27.0)), Value(1.0), Value(8.0), Value(1.0), Value(7.0), Value(0.0), Value(5.0), Value(4.0), get(i_69508, NM(144), SITE(101446)), made(SHAPE(452), {Value(1.0), Value(0.85)})}; invoke(t149799, NM(289), SITE(101447), t149800, uint32_t(10)); }); });
return undefined;
}
// function 70843
Value w11268(const Call& c) { (void)c;     Value a2_70100 = c[0]; 
return listed({listed({a2_70100, Value(0.0)}), listed({a2_70100, Value(2.7)})});
}
// function 70924
Value w11275(const Call& c) { (void)c;   const Value c2_70130 = c.fn->held_()[0]; const Value x_70132 = c.fn->held_()[1]; const Value d_70128 = c.fn->held_()[2]; const double m3_70131 = num(c.fn->held_()[3]); const Value y_70133 = c.fn->held_()[4];  const Value t151635 = listOf(c[0]); Value a2_70139 = element(t151635, 0.0); Value b_70140 = element(t151635, 1.0); Value e_70141 = c[1]; 
return ({ const Value t151636 = c2_70130; const Value t151637 = element(t151636, (truthy(e_70141) ? TX(134) : TX(135))); ({ const Value t151638[] = {add(x_70132, Value(((num(a2_70139) * num(d_70128)) * m3_70131))), Value((num(y_70133) - (num(b_70140) * m3_70131)))}; call(t151637, t151636, t151638, uint32_t(2)); }); });
}
// yardsale 71477
Value w11346(const Call& c) { Globals& G = *now_; (void)c;     Value K_70523 = c[0]; Value q2_70524 = c[1]; Value T5_70525 = c[2]; 
Value P16_70526 = f140(K_70523, T5_70525, undefined);
(void)({ const Value t152459[] = {P16_70526, Value((-3.4)), Value(2.4)}; call(G.table5_2370, undefined, t152459, uint32_t(3)); });
(void)({ const Value t152460[] = {P16_70526, Value(0.2), Value(2.4)}; call(G.table5_2370, undefined, t152460, uint32_t(3)); });
{ double e_70527 = 0.0;
for (; (e_70527 < 9.0); (e_70527 = (e_70527 + 1.0))) {
(void)({ const Value t152462 = P16_70526; ({ const Value t152463[] = {Value(({ double t152464 = ((-3.3) + (Jmod(e_70527, 5.0) * 0.46)); (t152464 + ((e_70527 > 4.0) ? 3.7 : 0.0)); })), Value(0.8), Value(0.3), Value((0.2 + (0.3 * num(({ const Value t152465[] = {Value(e_70527), get(q2_70524, NM(148), SITE(103130))}; call(G.hash_260, undefined, t152465, uint32_t(2)); }))))), ({ Value t152466 = listed({listed({Value(190.0), Value(70.0), Value(60.0)}), listed({Value(80.0), Value(120.0), Value(150.0)}), listed({Value(220.0), Value(190.0), Value(100.0)}), listed({Value(120.0), Value(140.0), Value(90.0)}), listed({Value(180.0), Value(120.0), Value(160.0)})}); element(t152466, Jmod(e_70527, 5.0)); }), Value(false)}; invoke(t152462, NM(84), SITE(103131), t152463, uint32_t(6)); }); });
} }
(void)({ const Value t152467 = P16_70526; ({ const Value t152468[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(1.6)}), listed({Value(5.6), Value(1.6)}), listed({Value(5.6), Value(0.0)})})}), get(P16_70526, NM(274), SITE(103132)), Value(1.0)}; invoke(t152467, NM(281), SITE(103133), t152468, uint32_t(3)); }); });
{ double e_70528 = 0.0;
for (; (e_70528 < 5.0); (e_70528 = (e_70528 + 1.0))) {
(void)({ const Value t152470 = P16_70526; ({ const Value t152471[] = {Value((3.6 + (e_70528 * 0.4))), Value(0.7), Value(0.32), Value(0.88), ({ Value t152472 = listed({listed({Value(150.0), Value(60.0), Value(60.0)}), listed({Value(60.0), Value(90.0), Value(130.0)}), listed({Value(210.0), Value(200.0), Value(180.0)}), listed({Value(90.0), Value(110.0), Value(80.0)}), listed({Value(200.0), Value(150.0), Value(80.0)})}); element(t152472, e_70528); }), Value(false)}; invoke(t152470, NM(84), SITE(103134), t152471, uint32_t(6)); }); });
} }
(void)({ const Value t152473[] = {P16_70526, TX(7991), Value((-5.4)), Value(0.7), Value(0.34), listed({Value(206.0), Value(80.0), Value(50.0)}), Value(0.0)}; call(G.board4_2368, undefined, t152473, uint32_t(7)); });
if (truthy(({ const Value t152474[] = {K_70523}; call(G.out5_2359, undefined, t152474, uint32_t(1)); }))) {
{ double e_70529 = 0.0;
for (; (e_70529 < 4.0); (e_70529 = (e_70529 + 1.0))) {
(void)({ const Value t152476[] = {K_70523, q2_70524, ({ Value t152477 = listed({Value((-4.0)), Value((-1.0)), Value(2.9), Value(6.2)}); element(t152477, e_70529); }), made(SHAPE(1670), {Value((truthy(double(i32(e_70529) & i32(1.0))) ? (-1.0) : 1.0)), ((e_70529 == 1.0) ? TX(968) : TX(88)), ((e_70529 == 3.0) ? TX(966) : ({ 0.0; undefined; }))}), Value(e_70529)}; call(G.one4_2362, undefined, t152476, uint32_t(5)); });
} }
}
return undefined;
}
// prairiedogs 71944
Value w11399(const Call& c) { Globals& G = *now_; (void)c;     Value K_70803 = c[0]; Value q2_70804 = c[1]; Value T5_70805 = c[2]; 
Value P16_70806 = f140(K_70803, T5_70805, undefined); Value hide_70807 = ({ const Value t153176[] = {Value(std::sin(num(({ double t153177 = (num(get(K_70803, NM(161), SITE(103552))) * 0.17); add(Value(t153177), get(q2_70804, NM(148), SITE(103553))); })))), Value(0.86), Value(0.95)}; call(G.ease_259, undefined, t153176, uint32_t(3)); });
{ double e_70808 = 0.0;
for (; (e_70808 < 6.0); (e_70808 = (e_70808 + 1.0))) {
{
Value a2_70809 = ({ double t153181 = ((e_70808 - 2.5) * 1.7); add(Value(t153181), ({ const Value t153179 = T5_70805; ({ const Value t153180[] = {Value(e_70808)}; invoke(t153179, NM(165), SITE(103554), t153180, uint32_t(1)); }); })); }); bool up6_70810 = (std::sin(({ double t153182 = (num(get(K_70803, NM(161), SITE(103555))) * 0.3); (t153182 + (e_70808 * 2.0)); })) > 0.3);
(void)({ const Value t153183 = P16_70806; ({ const Value t153184[] = {listed({listed({Value((num(a2_70809) - 0.6)), Value(0.0)}), listed({Value((num(a2_70809) - 0.25)), Value(0.2)}), listed({add(a2_70809, Value(0.25)), Value(0.2)}), listed({add(a2_70809, Value(0.6)), Value(0.0)})}), ({ const Value t153185 = K_70803; ({ const Value t153186[] = {({ const Value t153187 = get(K_70803, NM(198), SITE(103556)); ({ const Value t153188[] = {listed({Value(190.0), Value(152.0), Value(118.0)})}; invoke(t153187, NM(302), SITE(103557), t153188, uint32_t(1)); }); }), Value(0.5)}; invoke(t153185, NM(315), SITE(103558), t153186, uint32_t(2)); }); })}; invoke(t153183, NM(280), SITE(103559), t153184, uint32_t(2)); }); });
if ((less(hide_70807, Value(0.5), 0) || (e_70808 == 1.0))) {
(void)({ const Value t153189 = K_70803; ({ const Value t153190[] = {((up6_70810 || (e_70808 == 1.0)) ? TX(6681) : TX(1083)), add(add(get(q2_70804, NM(78), SITE(103560)), a2_70809), Value(0.1)), get(q2_70804, NM(146), SITE(103561)), made(SHAPE(1764), {Value((truthy(double(i32(e_70808) & i32(1.0))) ? 1.0 : (-1.0))), TX(8041), Value(0.72), Value(({ Value t153193 = element(({ const Value t153191 = T5_70805; ({ const Value t153192[] = {add(get(q2_70804, NM(78), SITE(103562)), a2_70809)}; invoke(t153191, NM(54), SITE(103563), t153192, uint32_t(1)); }); }), 1.0); (num(t153193) - (0.14 * num(get(T5_70805, NM(270), SITE(103564))))); }))})}; invoke(t153189, NM(1090), SITE(103565), t153190, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// rimpoint 72650
Value w11469(const Call& c) { Globals& G = *now_; (void)c;     Value K_71269 = c[0]; Value i_71270 = c[1]; Value T5_71271 = c[2]; 
Value P16_71272 = ({ const Value t154456[] = {K_71269, ({ const Value t154457[] = {K_71269, i_71270, T5_71271}; call(G.atRoad_2380, undefined, t154457, uint32_t(3)); })}; call(G.kit4_2378, undefined, t154456, uint32_t(2)); });
for (Walk t154458(listed({listed({Value((-11.5)), Value(4.6), Value(1.0)}), listed({Value(12.4), Value(3.6), Value(4.0)})})); t154458.next();) { const Value t154459 = listOf(t154458.now()); Value a2_71273 = element(t154459, 0.0); Value h4_71274 = element(t154459, 1.0); Value n3_71275 = element(t154459, 2.0);
(void)({ const Value t154460 = P16_71272; ({ const Value t154461[] = {a2_71273, Value((-0.2)), h4_71274, TX(141), n3_71275}; invoke(t154460, NM(296), SITE(104333), t154461, uint32_t(5)); }); });
}
(void)({ const Value t154462 = P16_71272; ({ const Value t154463[] = {({ Arr* t154464 = array(5); t154464->push(listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.1)})})); t154464->push(listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(1.1)})})); t154464->push(listed({listed({Value((-9.0)), Value(1.05)}), listed({Value(9.0), Value(1.05)})})); t154464->push(listed({listed({Value((-9.0)), Value(0.55)}), listed({Value(9.0), Value(0.55)})})); spread(t154464, ({ const Value t154465 = global(NM(181), SITE(104334)); ({ const Value t154466[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w11470, "", 2, {}, 2))}; invoke(t154465, NM(139), SITE(104335), t154466, uint32_t(2)); }); })); Value{t154464}; }), listed({Value(126.0), Value(116.0), Value(104.0)}), Value(Jmax(1.2, (0.06 * num(get(P16_71272, NM(270), SITE(104336))))))}; invoke(t154462, NM(281), SITE(104337), t154463, uint32_t(3)); }); });
(void)({ const Value t154467 = P16_71272; ({ const Value t154468[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(1.25)})})}), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(2.0)}; invoke(t154467, NM(281), SITE(104338), t154468, uint32_t(3)); }); });
(void)({ const Value t154469 = P16_71272; ({ const Value t154470[] = {listed({listed({Value(4.8), Value(1.2)}), listed({Value(4.9), Value(1.7)}), listed({Value(6.1), Value(1.8)}), listed({Value(6.1), Value(1.4)})}), listed({Value(70.0), Value(100.0), Value(120.0)})}; invoke(t154469, NM(280), SITE(104339), t154470, uint32_t(2)); }); });
(void)({ const Value t154471 = P16_71272; ({ const Value t154472[] = {listed({listed({Value((-6.9)), Value(0.8)}), listed({Value((-6.7)), Value(1.25)}), listed({Value((-4.9)), Value(1.25)}), listed({Value((-5.1)), Value(0.8)})}), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t154471, NM(280), SITE(104340), t154472, uint32_t(2)); }); });
(void)({ const Value t154473 = P16_71272; ({ const Value t154474[] = {listed({listed({listed({Value((-6.4)), Value(0.0)}), listed({Value((-6.4)), Value(0.8)})}), listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.4)), Value(0.8)})})}), get(P16_71272, NM(274), SITE(104341)), Value(1.2)}; invoke(t154473, NM(281), SITE(104342), t154474, uint32_t(3)); }); });
(void)({ const Value t154475[] = {K_71269, i_71270, Value((num(get(i_71270, NM(146), SITE(104343))) - 0.8)), listed({listed({Value((-3.4)), made(SHAPE(235), {Value(1.0), TX(967)})}), listed({Value((-2.4)), made(SHAPE(1347), {Value(1.0), TX(88)})}), listed({Value(0.6), made(SHAPE(1347), {Value((-1.0)), TX(1308)})}), listed({Value(4.6), made(SHAPE(1347), {Value(1.0), TX(968)})}), listed({Value(7.4), made(SHAPE(1660), {Value(1.0), Value(2.0), TX(8037)})}), listed({Value(8.3), made(SHAPE(1707), {Value((-1.0)), Value(0.7)})})})}; call(G.people4_2381, undefined, t154475, uint32_t(4)); });
return undefined;
}
// h4 73659
Value f11539(double n4_71646, Value s2_71640) { Globals& G = *now_; 
return ({ const Value t155090[] = {s2_71640, Value(n4_71646)}; call(G.hash_260, undefined, t155090, uint32_t(2)); });
}
// warthogs 74061
Value w11606(const Call& c) { (void)c;     Value K_71854 = c[0]; Value q2_71855 = c[1]; Value T5_71856 = c[2]; 
double t_71857 = Jmod(num(({ double t155366 = (num(get(K_71854, NM(161), SITE(104762))) * 0.06); add(Value(t155366), ({ const Value t155364 = T5_71856; ({ const Value t155365[] = {Value(1.0)}; invoke(t155364, NM(165), SITE(104763), t155365, uint32_t(1)); }); })); })), 1.0);
if ((t_71857 < 0.42)) {
(void)({ Value t155368 = ({ Obj* t155367 = object(2); copyInto(t155367, q2_71855); t155367->put(NM(78), get(q2_71855, NM(78), SITE(104764))); Value{t155367}; }); Value t155369 = made(SHAPE(1783), {Value(function(w11607, "r", 1, {T5_71856}, 2))}); f2761(K_71854, t155368, t155369, TX(1223), Value(4.0), 1.3, 2.6, 60.0, made(SHAPE(1784), {Value(1.0), Value(function(w11608, "each", 1, {}, 2))})); });
} else {
(void)f2759(K_71854, q2_71855, T5_71856, TX(1223), Value(3.0), 5.0, made(SHAPE(1785), {Value(0.8), Value(0.4)}));
}
return undefined;
}
// arm3 74701
Value f11705(double x_72355, double y_72356, Value a2_72357, double L3_72358, double t_72359, double d_72360, Value P16_72348, Value bark2_72351, Value T5_72347, Value ends4_72353) { 
double X_72361 = (x_72355 + (std::sin(num(a2_72357)) * L3_72358)); double Y_72362 = (y_72356 + (std::cos(num(a2_72357)) * L3_72358));
(void)({ const Value t156735 = P16_72348; ({ const Value t156736[] = {listed({listed({Value((x_72355 - t_72359)), Value((y_72356 - 0.2))}), listed({Value((x_72355 + t_72359)), Value((y_72356 - 0.2))}), listed({Value((X_72361 + (t_72359 * 0.45))), Value(Y_72362)}), listed({Value((X_72361 - (t_72359 * 0.45))), Value(Y_72362)})}), bark2_72351, Value(false)}; invoke(t156735, NM(280), SITE(105629), t156736, uint32_t(3)); }); });
(void)({ const Value t156737 = P16_72348; ({ const Value t156738[] = {listed({listed({listed({Value((x_72355 - t_72359)), Value(y_72356)}), listed({Value((X_72361 - (t_72359 * 0.45))), Value(Y_72362)})}), listed({listed({Value((x_72355 + t_72359)), Value(y_72356)}), listed({Value((X_72361 + (t_72359 * 0.45))), Value(Y_72362)})})}), get(T5_72347, NM(49), SITE(105630)), Value(0.7)}; invoke(t156737, NM(281), SITE(105631), t156738, uint32_t(3)); }); });
(void)({ const Value t156739 = ends4_72353; ({ const Value t156740[] = {listed({Value(X_72361), Value(Y_72362)})}; invoke(t156739, NM(2), SITE(105632), t156740, uint32_t(1)); }); });
if (truthy(d_72360)) {
for (Walk t156741(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t156741.next();) { Value e_72363 = t156741.now();
(void)f11705(X_72361, (Y_72362 - 0.05), Value(({ double t156744 = (num(a2_72357) * 0.7); (t156744 + (num(e_72363) * (0.55 + (0.2 * num(({ const Value t156742 = T5_72347; ({ const Value t156743[] = {lengthOf(ends4_72353, SITE(105633))}; invoke(t156742, NM(165), SITE(105634), t156743, uint32_t(1)); }); })))))); })), (L3_72358 * 0.56), (t_72359 * 0.46), (d_72360 - 1.0), P16_72348, bark2_72351, T5_72347, ends4_72353);
}
}
return undefined;
}
// function 74740
Value w11709(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_72377 = c.fn->held_()[0]; const Value T5_72370 = c.fn->held_()[1]; const Value i_72369 = c.fn->held_()[2];   
(void)({ const Value t156791 = W9_72377; ({ const Value t156792[] = {listed({listed({listed({Value((-2.0)), Value(1.5)}), listed({Value(2.0), Value(1.5)})})}), get(T5_72370, NM(49), SITE(105665)), Value(0.7)}; invoke(t156791, NM(281), SITE(105666), t156792, uint32_t(3)); }); });
{ double e_72386 = 0.0;
for (; (e_72386 < 5.0); (e_72386 = (e_72386 + 1.0))) {
(void)({ const Value t156794 = W9_72377; ({ const Value t156795[] = {Value(((-1.8) + (e_72386 * 0.72))), Value(0.85), Value(0.5), Value(0.65), ({ const Value t156796 = T5_72370; ({ const Value t156797[] = {({ Value t156799 = G.STRONG_2446; element(t156799, Jmod(num(({ Value t156798 = get(i_72369, NM(144), SITE(105667)); add(t156798, Value((e_72386 * 3.0))); })), 9.0)); })}; invoke(t156796, NM(275), SITE(105668), t156797, uint32_t(1)); }); }), Value(false)}; invoke(t156794, NM(84), SITE(105669), t156795, uint32_t(6)); }); });
} }
return undefined;
}
// function 75122
Value w11753(const Call& c) { Globals& G = *now_; (void)c;   const Value K_72602 = c.fn->held_()[0]; const Value T5_72604 = c.fn->held_()[1]; const double W9_72610 = num(c.fn->held_()[2]); const Value m3_72609 = c.fn->held_()[3]; const Value PY_72607 = c.fn->held_()[4]; const Value i_72603 = c.fn->held_()[5];   
{ double j_72620 = 0.0;
for (; (j_72620 < 7.0); (j_72620 = (j_72620 + 1.0))) {
{
double a2_72621 = ((-0.6) + (j_72620 * 0.2));
Value P16_72622 = ({ const Value t157637[] = {K_72602, ({ Value t157638 = get(T5_72604, NM(122), SITE(106301)); add(t157638, Value(((a2_72621 * W9_72610) * num(m3_72609)))); }), Value(({ Value t157644 = ({ const Value t157639[] = {({ const Value t157640 = get(K_72602, NM(79), SITE(106302)); ({ const Value t157641[] = {add(get(i_72603, NM(78), SITE(106303)), Value((a2_72621 * W9_72610))), get(i_72603, NM(146), SITE(106304))}; invoke(t157640, NM(54), SITE(106305), t157641, uint32_t(2)); }); }), get(i_72603, NM(146), SITE(106306))}; call(PY_72607, undefined, t157639, uint32_t(2)); }); (num(t157644) - (((13.0 * (1.0 - (a2_72621 * a2_72621))) * (0.35 + (0.4 * num(({ const Value t157642 = T5_72604; ({ const Value t157643[] = {Value(j_72620)}; invoke(t157642, NM(165), SITE(106307), t157643, uint32_t(1)); }); }))))) * num(m3_72609))); })), Value(Jmax(num(m3_72609), 2.0)), get(T5_72604, NM(49), SITE(106308))}; call(G.pen4_2184, undefined, t157637, uint32_t(5)); });
(void)({ const Value t157645 = P16_72622; ({ const Value t157646[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(1.1), ({ const Value t157647 = T5_72604; ({ const Value t157648[] = {({ Value t157650 = G.STRONG_2446; element(t157650, Jmod(num(({ double t157649 = (j_72620 * 2.0); add(Value(t157649), get(i_72603, NM(144), SITE(106309))); })), 9.0)); })}; invoke(t157647, NM(275), SITE(106310), t157648, uint32_t(1)); }); }), Value(false)}; invoke(t157645, NM(84), SITE(106311), t157646, uint32_t(6)); }); });
(void)({ const Value t157651 = P16_72622; ({ const Value t157652[] = {Value(0.0), Value(1.35), Value(0.24), ({ const Value t157653 = T5_72604; ({ const Value t157654[] = {listed({Value(226.0), Value(214.0), Value(190.0)})}; invoke(t157653, NM(275), SITE(106312), t157654, uint32_t(1)); }); })}; invoke(t157651, NM(267), SITE(106313), t157652, uint32_t(4)); }); });
(void)({ const Value t157655 = P16_72622; ({ const Value t157656[] = {Value((-0.55)), Value(0.5), Value(0.3), Value(0.7), ({ const Value t157657 = T5_72604; ({ const Value t157658[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; invoke(t157657, NM(275), SITE(106314), t157658, uint32_t(1)); }); }), Value(false)}; invoke(t157655, NM(84), SITE(106315), t157656, uint32_t(6)); }); });
}
} }
return undefined;
}
// top3 75135
double f11755(double a2_72641, double h4_72633, Value i_72624) { Globals& G = *now_; 
return ((h4_72633 * (1.0 - (0.28 * Jpow(std::fabs(a2_72641), 1.6)))) + (6.0 * num(({ const Value t157763[] = {get(i_72624, NM(144), SITE(106389)), Value(3.0), Value((a2_72641 * 5.0))}; call(G.noise_261, undefined, t157763, uint32_t(3)); }))));
}
// dome3 75219
Value f11759(double x_72671, double y_72672, double r_72673, Value P16_72664, Value g_72666) { 
Value l_72674 = Value(array());
{ double e_72675 = 0.0;
for (; (e_72675 <= 12.0); (e_72675 = (e_72675 + 1.0))) {
{
double a2_72676 = (M_PI * (1.0 - (e_72675 / 12.0)));
(void)({ const Value t157854 = l_72674; ({ const Value t157855[] = {listed({Value((x_72671 + ((std::cos(a2_72676) * r_72673) * (1.0 + ((0.12 * std::sin((a2_72676 * 2.0))) * Jsign(std::cos(a2_72676))))))), Value(((y_72672 + ((std::sin(a2_72676) * r_72673) * 1.1)) + ((e_72675 == 6.0) ? (r_72673 * 0.3) : 0.0)))})}; invoke(t157854, NM(2), SITE(106440), t157855, uint32_t(1)); }); });
}
} }
(void)({ const Value t157856 = P16_72664; ({ const Value t157857[] = {l_72674, g_72666}; invoke(t157856, NM(280), SITE(106441), t157857, uint32_t(2)); }); });
return undefined;
}
// under14 75797
Value f11788(double a2_72838, Value col_72839, Value c2_72832, Value B13_72824, double y_72830, Value F7_72829, Value K_72822, Value T5_72825, Value L3_72833) { 
(void)({ const Value t158410 = c2_72832; invoke(t158410, NM(186), SITE(106771), nullptr, uint32_t(0)); });
(void)({ const Value t158411 = c2_72832; ({ const Value t158412[] = {({ const Value t158413 = B13_72824; ({ const Value t158414[] = {Value((-a2_72838))}; invoke(t158413, NM(122), SITE(106772), t158414, uint32_t(1)); }); }), ({ const Value t158415 = B13_72824; ({ const Value t158416[] = {Value(y_72830)}; invoke(t158415, NM(276), SITE(106773), t158416, uint32_t(1)); }); })}; invoke(t158411, NM(193), SITE(106774), t158412, uint32_t(2)); }); });
(void)({ const Value t158417 = c2_72832; ({ const Value t158418[] = {({ const Value t158419 = B13_72824; ({ const Value t158420[] = {Value(a2_72838)}; invoke(t158419, NM(122), SITE(106775), t158420, uint32_t(1)); }); }), ({ const Value t158421 = B13_72824; ({ const Value t158422[] = {Value(y_72830)}; invoke(t158421, NM(276), SITE(106776), t158422, uint32_t(1)); }); })}; invoke(t158417, NM(192), SITE(106777), t158418, uint32_t(2)); }); });
(void)({ const Value t158423 = c2_72832; ({ const Value t158424[] = {({ const Value t158425 = F7_72829; ({ const Value t158426[] = {Value(a2_72838)}; invoke(t158425, NM(122), SITE(106778), t158426, uint32_t(1)); }); }), ({ const Value t158427 = F7_72829; ({ const Value t158428[] = {Value(y_72830)}; invoke(t158427, NM(276), SITE(106779), t158428, uint32_t(1)); }); })}; invoke(t158423, NM(192), SITE(106780), t158424, uint32_t(2)); }); });
(void)({ const Value t158429 = c2_72832; ({ const Value t158430[] = {({ const Value t158431 = F7_72829; ({ const Value t158432[] = {Value((-a2_72838))}; invoke(t158431, NM(122), SITE(106781), t158432, uint32_t(1)); }); }), ({ const Value t158433 = F7_72829; ({ const Value t158434[] = {Value(y_72830)}; invoke(t158433, NM(276), SITE(106782), t158434, uint32_t(1)); }); })}; invoke(t158429, NM(192), SITE(106783), t158430, uint32_t(2)); }); });
(void)({ const Value t158435 = c2_72832; invoke(t158435, NM(191), SITE(106784), nullptr, uint32_t(0)); });
(void)({ const Value t158436 = f11787(col_72839, K_72822, T5_72825, L3_72833); set(c2_72832, NM(27), t158436, SITE(106785)); t158436; });
(void)({ const Value t158437 = c2_72832; invoke(t158437, NM(188), SITE(106786), nullptr, uint32_t(0)); });
return undefined;
}
// K_ 75984
Value w11818(const Call& c) { Globals& G = *now_; (void)c;     Value S37_72945 = c[0]; Value a2_72946 = c[1]; 
return ({ const Value t158621 = get(S37_72945, NM(1133), SITE(106915)); ({ const Value t158622[] = {G.BLACK10_2494, a2_72946}; invoke(t158621, NM(268), SITE(106916), t158622, uint32_t(2)); }); });
}
// function 76087
Value w11831(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_72977 = c.fn->held_()[0];   
{ double e_72980 = 0.0;
for (; (e_72980 < 5.0); (e_72980 = (e_72980 + 1.0))) {
(void)({ double t158718 = ((-1.5) + (e_72980 * 0.74)); double t158719 = (0.34 + (0.16 * num(({ const Value t158714 = S37_72977; ({ const Value t158715[] = {Value((20.0 + e_72980))}; invoke(t158714, NM(165), SITE(106960), t158715, uint32_t(1)); }); })))); Value t158720 = ({ Value t158717 = listed({listed({Value(128.0), Value(158.0), Value(84.0)}), listed({Value(92.0), Value(126.0), Value(62.0)}), G.ONION_2504, listed({Value(214.0), Value(120.0), Value(50.0)}), listed({Value(170.0), Value(190.0), Value(120.0)})}); element(t158717, Jmod(double(i32(num(({ double t158716 = e_72980; add(Value(t158716), get(S37_72977, NM(148), SITE(106961))); }))) & i32(7.0)), 5.0)); }); f2823(S37_72977, t158718, 0.08, 0.68, t158719, t158720, 4.0, (e_72980 * 7.0)); });
} }
(void)({ const Value t158721 = get(S37_72977, NM(1133), SITE(106962)); ({ const Value t158722[] = {add(get(S37_72977, NM(122), SITE(106963)), Value(0.2)), add(get(S37_72977, NM(146), SITE(106964)), Value(0.3)), ({ Obj* t158723 = object(6); copyInto(t158723, ({ const Value t158724 = get(S37_72977, NM(1133), SITE(106965)); ({ const Value t158725[] = {Value(double(i32(num(get(S37_72977, NM(148), SITE(106966)))) & i32(1023.0)))}; invoke(t158724, NM(384), SITE(106967), t158725, uint32_t(1)); }); })); t158723->put(NM(151), TX(1214)); t158723->put(NM(722), TX(1278)); t158723->put(NM(152), Value(1.0)); t158723->put(NM(113), Value(2.0)); t158723->put(NM(114), TX(1091)); Value{t158723}; })}; invoke(t158721, NM(164), SITE(106968), t158722, uint32_t(3)); }); });
return undefined;
}
// function 76201
Value w11849(const Call& c) { (void)c;   const Value K_73032 = c.fn->held_()[0]; const Value S37_73029 = c.fn->held_()[1];   
(void)({ const Value t158907 = K_73032; ({ const Value t158908[] = {add(get(S37_73029, NM(122), SITE(107087)), Value(0.1)), add(get(S37_73029, NM(146), SITE(107088)), Value(0.5)), ({ Obj* t158909 = object(3); copyInto(t158909, ({ const Value t158910 = K_73032; ({ const Value t158911[] = {Value(double(i32(num(get(S37_73029, NM(148), SITE(107089)))) & i32(1023.0)))}; invoke(t158910, NM(384), SITE(107090), t158911, uint32_t(1)); }); })); t158909->put(NM(8), Value(0.0)); t158909->put(NM(152), Value(1.0)); Value{t158909}; })}; invoke(t158907, NM(164), SITE(107091), t158908, uint32_t(3)); }); });
(void)({ const Value t158912 = K_73032; ({ const Value t158913[] = {add(get(S37_73029, NM(122), SITE(107092)), Value(1.9)), Value((num(get(S37_73029, NM(146), SITE(107093))) - 0.6)), ({ Obj* t158914 = object(3); copyInto(t158914, ({ const Value t158915 = K_73032; ({ const Value t158916[] = {Value(double(i32(num(add(get(S37_73029, NM(148), SITE(107094)), Value(5.0)))) & i32(1023.0)))}; invoke(t158915, NM(384), SITE(107095), t158916, uint32_t(1)); }); })); t158914->put(NM(151), TX(86)); t158914->put(NM(152), Value((-1.0))); Value{t158914}; })}; invoke(t158912, NM(164), SITE(107096), t158913, uint32_t(3)); }); });
return undefined;
}
// turned 76675
Value w11913(const Call& c) { (void)c;     Value l_73263 = c[0]; 
double a2_73264 = 0.0;
{ double i_73265 = 0.0;
for (; ({ double t159542 = i_73265; less(Value(t159542), lengthOf(l_73263, SITE(107469)), 0); }); (i_73265 = (i_73265 + 1.0))) {
{
Value p_73266 = element(l_73263, i_73265); Value q2_73267 = element(l_73263, ({ double t159543 = (i_73265 + 1.0); Jmod(t159543, num(lengthOf(l_73263, SITE(107470)))); }));
(void)(a2_73264 = ({ double t159547 = a2_73264; (t159547 + ({ double t159546 = ({ Value t159544 = element(p_73266, 0.0); (num(t159544) * num(element(q2_73267, 1.0))); }); (t159546 - ({ Value t159545 = element(q2_73267, 0.0); (num(t159545) * num(element(p_73266, 1.0))); })); })); }));
}
} }
return ((a2_73264 < 0.0) ? ({ const Value t159549 = ({ const Value t159548 = l_73263; invoke(t159548, NM(237), SITE(107471), nullptr, uint32_t(0)); }); invoke(t159549, NM(228), SITE(107472), nullptr, uint32_t(0)); }) : l_73263);
}
// jungle 76904
Value w11942(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159828[] = {Value(8.0), ({ const Value t159829[] = {G.jungle_2552}; call(G.mid3_2561, undefined, t159829, uint32_t(1)); })}; call(G.set7_2540, undefined, t159828, uint32_t(2)); });
}
// buffalo 78471
Value w12036(const Call& c) { Globals& G = *now_; (void)c;     Value K_74216 = c[0]; Value q2_74217 = c[1]; Value T5_74218 = c[2]; 
const Value t162113 = T5_74218; needObject(t162113); Value r_74219 = get(t162113, NM(165), SITE(109051)); double n3_74220 = (1.0 + double(i32((num(({ const Value t162114[] = {Value(1.0)}; call(r_74219, undefined, t162114, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double j_74221 = 0.0;
for (; (j_74221 < 3.0); (j_74221 = (j_74221 + 1.0))) {
if (less(({ const Value t162116[] = {Value((12.0 + j_74221))}; call(r_74219, undefined, t162116, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t162117 = K_74216; ({ const Value t162118[] = {TX(8226), ({ double t162121 = ({ double t162119 = (num(get(q2_74217, NM(78), SITE(109052))) - 6.0); (t162119 + (j_74221 * 4.0)); }); add(Value(t162121), ({ const Value t162120[] = {Value((15.0 + j_74221))}; call(r_74219, undefined, t162120, uint32_t(1)); })); }), add(get(q2_74217, NM(146), SITE(109053)), Value(1.0)), made(SHAPE(1689), {Value((truthy(double(i32(j_74221) & i32(1.0))) ? 1.0 : (-1.0))), TX(8227)})}; invoke(t162117, NM(1090), SITE(109054), t162118, uint32_t(4)); }); });
}
} }
{ double j_74222 = 0.0;
for (; (j_74222 < n3_74220); (j_74222 = (j_74222 + 1.0))) {
{
Value X_74223 = ({ Value t162125 = ({ Value t162123 = get(q2_74217, NM(78), SITE(109055)); add(t162123, Value(((j_74222 - (n3_74220 / 2.0)) * 4.4))); }); add(t162125, Value((2.0 * num(({ const Value t162124[] = {Value((3.0 + j_74222))}; call(r_74219, undefined, t162124, uint32_t(1)); }))))); }); double dir_74224 = (less(({ const Value t162126[] = {Value((6.0 + j_74222))}; call(r_74219, undefined, t162126, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t162127 = K_74216; ({ const Value t162128[] = {TX(1454), X_74223, get(q2_74217, NM(146), SITE(109056)), made(SHAPE(1840), {Value(dir_74224), ({ const Value t162129[] = {Value(std::sin(({ double t162132 = ({ double t162130 = (num(get(K_74216, NM(161), SITE(109057))) * 0.13); (t162130 + (j_74222 * 2.0)); }); (t162132 + (num(({ const Value t162131[] = {Value(2.0)}; call(r_74219, undefined, t162131, uint32_t(1)); })) * 6.0)); }))), Value((-0.4)), Value(0.2)}; call(G.ease_259, undefined, t162129, uint32_t(3)); }), ((Jmod(j_74222, 3.0) == 2.0) ? TX(8228) : TX(7628)), Value(({ double t162133 = (num(get(K_74216, NM(161), SITE(109058))) * 1.4); (t162133 + j_74222); })), TX(8229)})}; invoke(t162127, NM(1090), SITE(109059), t162128, uint32_t(4)); }); });
if ((!truthy(j_74222) && less(({ const Value t162134[] = {Value(9.0)}; call(r_74219, undefined, t162134, uint32_t(1)); }), Value(0.55), 0))) {
{
const Value t162136 = listOf(({ const Value t162135[] = {K_74216, X_74223, get(q2_74217, NM(146), SITE(109060))}; call(G.foot4_2579, undefined, t162135, uint32_t(3)); })); Value x_74225 = element(t162136, 0.0); Value y_74226 = element(t162136, 1.0); Value m3_74227 = element(t162136, 2.0); Value P16_74228 = ({ const Value t162137[] = {K_74216, x_74225, y_74226, m3_74227, get(T5_74218, NM(274), SITE(109061)), Value(dir_74224)}; call(G.pen5_2532, undefined, t162137, uint32_t(6)); });
if (less(m3_74227, Value(3.0), 1)) {
{
(void)({ const Value t162138 = P16_74228; ({ const Value t162139[] = {listed({listed({listed({Value((-0.2)), Value(1.5)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.04), Value(0.95)})}), listed({listed({Value((-0.24)), Value(1.5)}), listed({Value(0.16), Value(1.36)}), listed({Value(0.18), Value(1.0)})})}), ({ const Value t162140 = T5_74218; ({ const Value t162141[] = {listed({Value(74.0), Value(92.0), Value(128.0)})}; invoke(t162140, NM(188), SITE(109062), t162141, uint32_t(1)); }); }), Value(Jmax(1.3, (0.12 * num(m3_74227))))}; invoke(t162138, NM(281), SITE(109063), t162139, uint32_t(3)); }); });
(void)({ const Value t162142 = P16_74228; ({ const Value t162143[] = {listed({listed({Value((-0.36)), Value(1.42)}), listed({Value((-0.3)), Value(1.95)}), listed({Value(0.02), Value(1.95)}), listed({Value(0.06), Value(1.42)})}), ({ const Value t162144 = T5_74218; ({ const Value t162145[] = {listed({Value(188.0), Value(84.0), Value(66.0)})}; invoke(t162144, NM(188), SITE(109064), t162145, uint32_t(1)); }); })}; invoke(t162142, NM(280), SITE(109065), t162143, uint32_t(2)); }); });
(void)({ const Value t162146 = P16_74228; ({ const Value t162147[] = {Value((-0.1)), Value(2.1), Value(0.13), ({ const Value t162148 = T5_74218; ({ const Value t162149[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; invoke(t162148, NM(188), SITE(109066), t162149, uint32_t(1)); }); })}; invoke(t162146, NM(267), SITE(109067), t162147, uint32_t(4)); }); });
(void)({ const Value t162150[] = {K_74216, ({ const Value t162151 = P16_74228; ({ const Value t162152[] = {Value((-0.1))}; invoke(t162151, NM(122), SITE(109068), t162152, uint32_t(1)); }); }), y_74226, m3_74227, Value(2.2), Value(0.24), get(q2_74217, NM(146), SITE(109069))}; call(G.cone4_2577, undefined, t162150, uint32_t(7)); });
}
}
}
}
}
} }
return undefined;
}
// coveredbridge 80029
Value w12112(const Call& c) { Globals& G = *now_; (void)c;     Value K_74767 = c[0]; Value i_74768 = c[1]; Value T5_74769 = c[2]; 
Value P16_74770 = ({ const Value t163633[] = {K_74767, i_74768, ({ Obj* t163634 = object(2); copyInto(t163634, T5_74769); t163634->put(NM(270), Value((num(get(T5_74769, NM(270), SITE(110063))) * 0.82))); Value{t163634}; })}; call(G.PT_2610, undefined, t163633, uint32_t(3)); }); const Value t163635 = K_74767; needObject(t163635); Value c2_74771 = get(t163635, NM(167), SITE(110064)); Value L3_74772 = get(t163635, NM(198), SITE(110065)); Value st4_74773 = ({ const Value t163636 = T5_74769; ({ const Value t163637[] = {listed({Value(176.0), Value(160.0), Value(136.0)})}; invoke(t163636, NM(275), SITE(110066), t163637, uint32_t(1)); }); }); Value pink_74774 = ({ const Value t163638 = T5_74769; ({ const Value t163639[] = {listed({Value(206.0), Value(142.0), Value(116.0)})}; invoke(t163638, NM(275), SITE(110067), t163639, uint32_t(1)); }); }); Value tile_74775 = ({ const Value t163640 = T5_74769; ({ const Value t163641[] = {listed({Value(124.0), Value(100.0), Value(84.0)})}; invoke(t163640, NM(275), SITE(110068), t163641, uint32_t(1)); }); }); Value wood4_74776 = ({ const Value t163642 = T5_74769; ({ const Value t163643[] = {listed({Value(112.0), Value(58.0), Value(48.0)})}; invoke(t163642, NM(275), SITE(110069), t163643, uint32_t(1)); }); });
(void)({ const Value t163644 = P16_74770; ({ const Value t163645[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-24.0)), Value(1.2)}), listed({Value((-14.0)), Value(1.4)}), listed({Value((-11.0)), Value(3.2)}), listed({Value(11.0), Value(3.2)}), listed({Value(14.0), Value(1.4)}), listed({Value(24.0), Value(1.2)}), listed({Value(24.0), Value(0.0)})}), st4_74773}; invoke(t163644, NM(280), SITE(110070), t163645, uint32_t(2)); }); });
for (Walk t163646(listed({Value((-5.2)), Value(5.2)})); t163646.next();) { Value a2_74777 = t163646.now();
{
(void)({ const Value t163647 = P16_74770; ({ const Value t163648[] = {listed({listed({Value((num(a2_74777) - 3.6)), Value(0.0)}), listed({Value((num(a2_74777) - 3.6)), Value(2.3), a2_74777, Value(2.6)}), listed({add(a2_74777, Value(3.6)), Value(2.3), add(a2_74777, Value(3.6)), Value(0.0)})}), ({ const Value t163649 = K_74767; ({ const Value t163650[] = {({ const Value t163651 = K_74767; ({ const Value t163652[] = {G.BLACK12_2606, get(L3_74772, NM(79), SITE(110071)), Value(0.4)}; invoke(t163651, NM(269), SITE(110072), t163652, uint32_t(3)); }); }), Value(0.8)}; invoke(t163649, NM(268), SITE(110073), t163650, uint32_t(2)); }); })}; invoke(t163647, NM(518), SITE(110074), t163648, uint32_t(2)); }); });
(void)({ const Value t163653 = P16_74770; ({ const Value t163654[] = {Value((num(a2_74777) - 4.6)), Value(0.0), Value(9.2), Value(1.1), st4_74773}; invoke(t163653, NM(84), SITE(110075), t163654, uint32_t(5)); }); });
(void)({ const Value t163655 = P16_74770; ({ const Value t163656[] = {Value((num(a2_74777) - 4.8)), Value(1.05), Value(9.6), Value(0.22), st4_74773}; invoke(t163655, NM(84), SITE(110076), t163656, uint32_t(5)); }); });
if (less(get(T5_74769, NM(270), SITE(110077)), Value(3.0), 1)) {
(void)({ const Value t163657 = P16_74770; ({ const Value t163658[] = {({ const Value t163659 = global(NM(181), SITE(110078)); ({ const Value t163660[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12113, "", 2, {a2_74777}, 2))}; invoke(t163659, NM(139), SITE(110079), t163660, uint32_t(2)); }); }), ({ const Value t163661[] = {K_74767, Value(0.2)}; call(G.shade5_2609, undefined, t163661, uint32_t(2)); }), Value(0.8)}; invoke(t163657, NM(281), SITE(110080), t163658, uint32_t(3)); }); });
}
}
}
(void)({ const Value t163662 = P16_74770; ({ const Value t163663[] = {Value((-11.0)), Value(3.2), Value(22.0), Value(3.0), pink_74774}; invoke(t163662, NM(84), SITE(110081), t163663, uint32_t(5)); }); });
{ double e_74780 = 0.0;
for (; (e_74780 < 7.0); (e_74780 = (e_74780 + 1.0))) {
{
double a2_74781 = ((-9.4) + (e_74780 * 2.9));
(void)({ const Value t163665 = P16_74770; ({ const Value t163666[] = {Value(a2_74781), Value(3.9), Value(1.5), Value(1.7), ({ const Value t163667[] = {K_74767, Value((0.1 + (0.1 * e_74780))), G.KEROSENE_2573}; call(G.pane3_2531, undefined, t163667, uint32_t(3)); })}; invoke(t163665, NM(84), SITE(110082), t163666, uint32_t(5)); }); });
(void)({ const Value t163668 = P16_74770; ({ const Value t163669[] = {({ const Value t163670 = listed({Value(0.5), Value(1.0)}); ({ const Value t163671[] = {Value(function(w12114, "", 1, {Value(a2_74781)}, 2))}; invoke(t163670, NM(16), SITE(110083), t163671, uint32_t(1)); }); }), wood4_74776, Value(1.0)}; invoke(t163668, NM(281), SITE(110084), t163669, uint32_t(3)); }); });
}
} }
(void)({ const Value t163672 = P16_74770; ({ const Value t163673[] = {listed({listed({Value((-12.6)), Value(6.0)}), listed({Value((-11.4)), Value(6.2), Value((-10.6)), Value(8.2)}), listed({Value((-4.0)), Value(8.0)}), listed({Value((-3.4)), Value(9.4)}), listed({Value(3.4), Value(9.4)}), listed({Value(4.0), Value(8.0)}), listed({Value(10.6), Value(8.2)}), listed({Value(11.4), Value(6.2), Value(12.6), Value(6.0)})}), tile_74775}; invoke(t163672, NM(518), SITE(110085), t163673, uint32_t(2)); }); });
if (less(get(T5_74769, NM(270), SITE(110086)), Value(3.0), 1)) {
(void)({ const Value t163674 = P16_74770; ({ const Value t163675[] = {({ const Value t163676 = global(NM(181), SITE(110087)); ({ const Value t163677[] = {made(SHAPE(12), {Value(16.0)}), Value(function(w12115, "", 2, {}, 2))}; invoke(t163676, NM(139), SITE(110088), t163677, uint32_t(2)); }); }), ({ const Value t163678[] = {K_74767, Value(0.18)}; call(G.shade5_2609, undefined, t163678, uint32_t(2)); }), Value(0.6)}; invoke(t163674, NM(281), SITE(110089), t163675, uint32_t(3)); }); });
}
for (Walk t163679(listed({Value((-1.0)), Value(1.0)})); t163679.next();) { Value d_74785 = t163679.now();
(void)({ const Value t163680 = P16_74770; ({ const Value t163681[] = {listed({listed({Value((num(d_74785) * 10.6)), Value(8.2)}), listed({Value((num(d_74785) * 11.6)), Value(8.2), Value((num(d_74785) * 11.8)), Value(9.2)})}), null, wood4_74776}; invoke(t163680, NM(518), SITE(110090), t163681, uint32_t(3)); }); });
}
(void)({ const Value t163682 = P16_74770; ({ const Value t163683[] = {Value((-2.6)), Value(3.2), Value(5.2), Value(3.8), pink_74774}; invoke(t163682, NM(84), SITE(110091), t163683, uint32_t(5)); }); });
(void)({ const Value t163684 = P16_74770; ({ const Value t163685[] = {Value((-1.9)), Value(5.7), Value(3.8), Value(0.8), ({ const Value t163686 = T5_74769; ({ const Value t163687[] = {listed({Value(70.0), Value(40.0), Value(34.0)})}; invoke(t163686, NM(275), SITE(110092), t163687, uint32_t(1)); }); })}; invoke(t163684, NM(84), SITE(110093), t163685, uint32_t(5)); }); });
(void)({ const Value t163688 = P16_74770; ({ const Value t163689[] = {Value((-0.9)), Value(3.3), Value(1.8), Value(2.3), ({ const Value t163690[] = {K_74767, Value(0.05), G.KEROSENE_2573}; call(G.pane3_2531, undefined, t163690, uint32_t(3)); })}; invoke(t163688, NM(84), SITE(110094), t163689, uint32_t(5)); }); });
for (Walk t163691(listed({Value((-10.0)), Value((-6.6)), Value(6.6), Value(10.0)})); t163691.next();) { Value a2_74786 = t163691.now();
(void)({ const Value t163692[] = {K_74767, P16_74770, a2_74786, Value(5.4), ({ Value t163693 = G.NEON3_2527; element(t163693, (less(a2_74786, Value(0.0), 0) ? TX(46) : TX(2081))); }), Value(0.34)}; call(G.silk_2628, undefined, t163692, uint32_t(6)); });
}
for (Walk t163694(listed({Value((-1.0)), Value(1.0)})); t163694.next();) { Value d_74787 = t163694.now();
(void)({ const Value t163695 = P16_74770; ({ const Value t163696[] = {listed({listed({Value((num(d_74787) * 13.0)), Value(1.4)}), listed({Value((num(d_74787) * 13.0)), Value(2.5)}), listed({Value((num(d_74787) * 24.0)), Value(2.2)}), listed({Value((num(d_74787) * 24.0)), Value(1.2)})}), st4_74773}; invoke(t163695, NM(280), SITE(110095), t163696, uint32_t(2)); }); });
}
if (less(get(T5_74769, NM(270), SITE(110096)), Value(3.0), 1)) {
(void)({ const Value t163697 = K_74767; ({ const Value t163698[] = {add(get(i_74768, NM(78), SITE(110097)), Value(17.0)), Value((num(get(i_74768, NM(146), SITE(110098))) - 2.0)), ({ Obj* t163699 = object(3); copyInto(t163699, ({ const Value t163700 = K_74767; ({ const Value t163701[] = {get(i_74768, NM(144), SITE(110099))}; invoke(t163700, NM(384), SITE(110100), t163701, uint32_t(1)); }); })); t163699->put(NM(152), Value((-1.0))); t163699->put(NM(58), TX(967)); Value{t163699}; })}; invoke(t163697, NM(164), SITE(110101), t163698, uint32_t(3)); }); });
}
if (less(get(L3_74772, NM(230), SITE(110102)), Value(0.01), 1)) {
(void)({ const Value t163702[] = {K_74767, ({ const Value t163703 = P16_74770; ({ const Value t163704[] = {Value(0.0)}; invoke(t163703, NM(122), SITE(110103), t163704, uint32_t(1)); }); }), ({ const Value t163705 = P16_74770; ({ const Value t163706[] = {Value(5.0)}; invoke(t163705, NM(276), SITE(110104), t163706, uint32_t(1)); }); }), Value((12.0 * num(get(T5_74769, NM(270), SITE(110105))))), G.WARM15_2605, Value((0.22 * num(get(L3_74772, NM(230), SITE(110106)))))}; call(G.glow3_2533, undefined, t163702, uint32_t(6)); });
}
(void)({ c2_74771; undefined; });
return undefined;
}
// brickshrines 80303
Value w12139(const Call& c) { Globals& G = *now_; (void)c;     Value K_74979 = c[0]; Value i_74980 = c[1]; Value T5_74981 = c[2]; 
const Value t164312 = T5_74981; needObject(t164312); Value r_74982 = get(t164312, NM(165), SITE(110437)); Value P16_74983 = ({ const Value t164313[] = {K_74979, T5_74981, Value((less(({ const Value t164314[] = {Value(1.0)}; call(r_74982, undefined, t164314, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_2608, undefined, t164313, uint32_t(4)); }); double n3_74984 = (3.0 + double(i32((num(({ const Value t164315[] = {Value(2.0)}; call(r_74982, undefined, t164315, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double e_74985 = (n3_74984 - 1.0);
for (; (e_74985 >= 0.0); (e_74985 = (e_74985 - 1.0))) {
(void)({ double t164324 = ({ double t164318 = ((e_74985 - ((n3_74984 - 1.0) / 2.0)) * 10.5); (t164318 + (2.0 * num(({ const Value t164317[] = {Value((3.0 + e_74985))}; call(r_74982, undefined, t164317, uint32_t(1)); })))); }); double t164325 = ((e_74985 == 1.0) ? (13.0 + (4.0 * num(({ const Value t164319[] = {Value(10.0)}; call(r_74982, undefined, t164319, uint32_t(1)); })))) : (5.5 + (4.5 * num(({ const Value t164320[] = {Value((11.0 + e_74985))}; call(r_74982, undefined, t164320, uint32_t(1)); }))))); Value t164326 = ((e_74985 == 1.0) ? Value((less(({ const Value t164321[] = {Value(12.0)}; call(r_74982, undefined, t164321, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : 0.0)) : ({ Value t164323 = listed({Value(2.0), Value(0.0), Value(4.0), Value(2.0), Value(1.0)}); element(t164323, Jmod(num(({ double t164322 = e_74985; add(Value(t164322), get(i_74980, NM(144), SITE(110438))); })), 5.0)); })); Value t164327 = get(T5_74981, NM(275), SITE(110439)); f2934(K_74979, P16_74983, t164324, Value(t164325), t164326, t164327, r_74982, (20.0 + (e_74985 * 3.0)), true); });
} }
if (((less(get(T5_74981, NM(270), SITE(110440)), Value(3.0), 1) && less(get(get(K_74979, NM(198), SITE(110441)), NM(230), SITE(110442)), Value(0.7), 0)) && less(({ const Value t164328[] = {Value(5.0)}; call(r_74982, undefined, t164328, uint32_t(1)); }), Value(0.7), 0))) {
{
Value X_74986 = ({ Value t164329 = get(i_74980, NM(78), SITE(110443)); add(t164329, Value((num(get(P16_74983, NM(152), SITE(110444))) * 16.0))); });
(void)({ const Value t164330 = K_74979; ({ const Value t164331[] = {X_74986, Value((num(get(i_74980, NM(146), SITE(110445))) - 1.5)), ({ Obj* t164332 = object(3); copyInto(t164332, ({ const Value t164333 = K_74979; ({ const Value t164334[] = {get(i_74980, NM(144), SITE(110446))}; invoke(t164333, NM(384), SITE(110447), t164334, uint32_t(1)); }); })); t164332->put(NM(152), Value((-num(get(P16_74983, NM(152), SITE(110448)))))); t164332->put(NM(58), TX(967)); Value{t164332}; })}; invoke(t164330, NM(164), SITE(110449), t164331, uint32_t(3)); }); });
(void)({ const Value t164335[] = {K_74979, add(X_74986, Value(3.0)), Value((num(get(i_74980, NM(146), SITE(110450))) - 1.5)), Value(double(i32(num(get(i_74980, NM(144), SITE(110451)))) & i32(7.0)))}; call(G.scoot_2595, undefined, t164335, uint32_t(4)); });
}
}
return undefined;
}
// toddyman 80758
Value w12175(const Call& c) { Globals& G = *now_; (void)c;     Value K_75311 = c[0]; Value q2_75312 = c[1]; Value T5_75313 = c[2]; 
Value P16_75314 = ({ const Value t165268[] = {K_75311, get(T5_75313, NM(7), SITE(111019)), get(T5_75313, NM(8), SITE(111020)), get(T5_75313, NM(270), SITE(111021)), get(T5_75313, NM(274), SITE(111022))}; call(G.pen5_2532, undefined, t165268, uint32_t(5)); }); Value f3_75315 = get(T5_75313, NM(188), SITE(111023)); const Value t165269 = K_75311; needObject(t165269); Value c2_75316 = get(t165269, NM(167), SITE(111024)); double H6_75317 = 13.0; double u_75318 = (0.5 + (0.42 * std::sin(({ double t165272 = (num(get(K_75311, NM(161), SITE(111025))) * 0.07); (t165272 + (num(({ const Value t165270 = T5_75313; ({ const Value t165271[] = {Value(1.0)}; invoke(t165270, NM(165), SITE(111026), t165271, uint32_t(1)); }); })) * 6.0)); })))); double s2_75319 = (0.1 * std::sin((num(get(K_75311, NM(161), SITE(111027))) * 1.4))); double y_75320 = ((H6_75317 * 0.84) * u_75318);
(void)({ const Value t165273 = c2_75316; invoke(t165273, NM(186), SITE(111028), nullptr, uint32_t(0)); });
(void)({ const Value t165274 = K_75311; ({ const Value t165275[] = {c2_75316, element(get(get(K_75311, NM(309), SITE(111029)), NM(3109), SITE(111030)), 1.0), get(T5_75313, NM(7), SITE(111031)), get(T5_75313, NM(8), SITE(111032)), Value((H6_75317 * num(get(T5_75313, NM(270), SITE(111033)))))}; invoke(t165274, NM(312), SITE(111034), t165275, uint32_t(5)); }); });
(void)({ const Value t165277 = ({ const Value t165276[] = {listed({Value(109.0), Value(126.0), Value(82.0)})}; call(f3_75315, undefined, t165276, uint32_t(1)); }); set(c2_75316, NM(27), t165277, SITE(111035)); t165277; });
(void)({ const Value t165278 = c2_75316; invoke(t165278, NM(188), SITE(111036), nullptr, uint32_t(0)); });
(void)({ const Value t165281 = ({ const Value t165279 = K_75311; ({ const Value t165280[] = {get(K_75311, NM(49), SITE(111037)), Value(0.5)}; invoke(t165279, NM(268), SITE(111038), t165280, uint32_t(2)); }); }); set(c2_75316, NM(185), t165281, SITE(111039)); t165281; });
(void)({ const Value t165282 = c2_75316; invoke(t165282, NM(190), SITE(111040), nullptr, uint32_t(0)); });
(void)({ const Value t165283 = c2_75316; invoke(t165283, NM(186), SITE(111041), nullptr, uint32_t(0)); });
(void)({ const Value t165284 = K_75311; ({ const Value t165285[] = {c2_75316, get(element(get(get(K_75311, NM(309), SITE(111042)), NM(3109), SITE(111043)), 1.0), NM(236), SITE(111044)), get(T5_75313, NM(7), SITE(111045)), get(T5_75313, NM(8), SITE(111046)), Value((H6_75317 * num(get(T5_75313, NM(270), SITE(111047)))))}; invoke(t165284, NM(312), SITE(111048), t165285, uint32_t(5)); }); });
(void)({ const Value t165287 = ({ const Value t165286[] = {listed({Value(88.0), Value(78.0), Value(68.0)})}; call(f3_75315, undefined, t165286, uint32_t(1)); }); set(c2_75316, NM(27), t165287, SITE(111049)); t165287; });
(void)({ const Value t165288 = c2_75316; invoke(t165288, NM(188), SITE(111050), nullptr, uint32_t(0)); });
(void)({ const Value t165289 = P16_75314; ({ const Value t165290[] = {({ Arr* t165291 = array(2); t165291->push(listed({listed({Value(0.34), Value(0.0)}), listed({Value(0.24), Value((H6_75317 * 0.82))})})); spread(t165291, ({ const Value t165292 = global(NM(181), SITE(111051)); ({ const Value t165293[] = {made(SHAPE(12), {Value(18.0)}), Value(function(w12176, "", 2, {}, 2))}; invoke(t165292, NM(139), SITE(111052), t165293, uint32_t(2)); }); })); Value{t165291}; }), ({ const Value t165294[] = {listed({Value(176.0), Value(150.0), Value(104.0)})}; call(f3_75315, undefined, t165294, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(T5_75313, NM(270), SITE(111053))))))}; invoke(t165289, NM(281), SITE(111054), t165290, uint32_t(3)); }); });
(void)({ const Value t165295 = P16_75314; ({ const Value t165296[] = {listed({listed({listed({Value(0.34), Value((y_75320 + 0.8))}), listed({Value(0.52), Value(((y_75320 + 0.4) + s2_75319))}), listed({Value(0.36), Value((y_75320 + s2_75319))})}), listed({listed({Value(0.34), Value((y_75320 + 0.8))}), listed({Value(0.5), Value(((y_75320 + 0.3) - s2_75319))}), listed({Value(0.34), Value(((y_75320 - 0.1) - s2_75319))})}), listed({listed({Value(0.42), Value((y_75320 + 1.3))}), listed({Value(0.3), Value(((y_75320 + 1.6) + s2_75319))})})}), ({ const Value t165297[] = {listed({Value(70.0), Value(66.0), Value(74.0)})}; call(f3_75315, undefined, t165297, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(T5_75313, NM(270), SITE(111055))))))}; invoke(t165295, NM(281), SITE(111056), t165296, uint32_t(3)); }); });
(void)({ const Value t165298 = P16_75314; ({ const Value t165299[] = {listed({listed({Value(0.3), Value((y_75320 + 0.8))}), listed({Value(0.34), Value((y_75320 + 1.4))}), listed({Value(0.6), Value((y_75320 + 1.4))}), listed({Value(0.56), Value((y_75320 + 0.8))})}), ({ const Value t165300[] = {listed({Value(150.0), Value(106.0), Value(78.0)})}; call(f3_75315, undefined, t165300, uint32_t(1)); })}; invoke(t165298, NM(280), SITE(111057), t165299, uint32_t(2)); }); });
(void)({ const Value t165301 = P16_75314; ({ const Value t165302[] = {Value(0.42), Value((y_75320 + 1.58)), Value(0.12), ({ const Value t165303[] = {listed({Value(140.0), Value(102.0), Value(76.0)})}; call(f3_75315, undefined, t165303, uint32_t(1)); })}; invoke(t165301, NM(267), SITE(111058), t165302, uint32_t(4)); }); });
(void)({ const Value t165304 = P16_75314; ({ const Value t165305[] = {Value(0.7), Value((y_75320 + 0.74)), Value(0.16), ({ const Value t165306[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; call(f3_75315, undefined, t165306, uint32_t(1)); })}; invoke(t165304, NM(267), SITE(111059), t165305, uint32_t(4)); }); });
{ double e_75323 = 0.0;
for (; (e_75323 < 4.0); (e_75323 = (e_75323 + 1.0))) {
(void)({ const Value t165308 = P16_75314; ({ const Value t165309[] = {Value(((-1.8) + (e_75323 * 0.36))), Value(0.17), Value(0.17), ({ const Value t165310[] = {listed({Value(112.0), Value(84.0), Value(66.0)})}; call(f3_75315, undefined, t165310, uint32_t(1)); })}; invoke(t165308, NM(267), SITE(111060), t165309, uint32_t(4)); }); });
} }
(void)({ const Value t165311 = K_75311; ({ const Value t165312[] = {Value((num(get(q2_75312, NM(78), SITE(111061))) - 2.8)), get(q2_75312, NM(146), SITE(111062)), ({ Obj* t165313 = object(3); copyInto(t165313, ({ const Value t165314 = K_75311; ({ const Value t165315[] = {get(q2_75312, NM(148), SITE(111063))}; invoke(t165314, NM(384), SITE(111064), t165315, uint32_t(1)); }); })); t165313->put(NM(151), TX(1214)); t165313->put(NM(152), Value(1.0)); Value{t165313}; })}; invoke(t165311, NM(164), SITE(111065), t165312, uint32_t(3)); }); });
return undefined;
}
// function 80851
Value w12186(const Call& c) { (void)c;     Value e_75383 = c[0]; 
return listed({listed({Value((0.5 + (num(e_75383) * 0.12))), Value(1.2)}), listed({Value((0.6 + (num(e_75383) * 0.12))), Value(2.1)})});
}
// B4 80924
Value w12191(const Call& c) { (void)c;     Value w_75440 = c[0]; Value d_75441 = c[1]; Value h4_75442 = c[2]; Value m3_75443 = restArgs(c, 3); 
return made(SHAPE(1850), {listed({w_75440, d_75441, h4_75442}), m3_75443});
}
// function 81654
Value w12234(const Call& c) { (void)c;     Value __75695 = c[0]; Value e_75696 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_75696) * 2.0)))}), listed({Value(((-134.0) + (num(e_75696) * 13.0))), Value(15.0)})});
}
// griot 82339
Value w12308(const Call& c) { Globals& G = *now_; (void)c;     Value K_76203 = c[0]; Value q2_76204 = c[1]; Value T5_76205 = c[2]; 
Value P16_76206 = ({ const Value t167810[] = {K_76203, get(T5_76205, NM(7), SITE(112550)), get(T5_76205, NM(8), SITE(112551)), get(T5_76205, NM(270), SITE(112552)), get(T5_76205, NM(274), SITE(112553))}; call(G.pen5_2532, undefined, t167810, uint32_t(5)); }); Value f3_76207 = get(T5_76205, NM(188), SITE(112554));
(void)({ const Value t167811 = K_76203; ({ const Value t167812[] = {get(q2_76204, NM(78), SITE(112555)), get(q2_76204, NM(146), SITE(112556)), ({ Obj* t167813 = object(4); copyInto(t167813, ({ const Value t167814 = K_76203; ({ const Value t167815[] = {get(q2_76204, NM(148), SITE(112557))}; invoke(t167814, NM(384), SITE(112558), t167815, uint32_t(1)); }); })); t167813->put(NM(151), TX(1214)); t167813->put(NM(722), TX(1392)); t167813->put(NM(152), Value(1.0)); Value{t167813}; })}; invoke(t167811, NM(164), SITE(112559), t167812, uint32_t(3)); }); });
(void)({ const Value t167816 = P16_76206; ({ const Value t167817[] = {Value(0.46), Value(0.72), Value(0.27), ({ const Value t167818[] = {listed({Value(196.0), Value(142.0), Value(82.0)})}; call(f3_76207, undefined, t167818, uint32_t(1)); })}; invoke(t167816, NM(267), SITE(112560), t167817, uint32_t(4)); }); });
(void)({ const Value t167819 = P16_76206; ({ const Value t167820[] = {listed({listed({listed({Value(0.42), Value(0.7)}), listed({Value(0.3), Value(1.62)})})}), ({ const Value t167821[] = {listed({Value(112.0), Value(80.0), Value(56.0)})}; call(f3_76207, undefined, t167821, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(T5_76205, NM(270), SITE(112561))))))}; invoke(t167819, NM(281), SITE(112562), t167820, uint32_t(3)); }); });
if (less(get(T5_76205, NM(270), SITE(112563)), Value(5.0), 1)) {
(void)({ const Value t167822 = P16_76206; ({ const Value t167823[] = {listed({listed({listed({Value(0.5), Value(0.74)}), listed({Value(0.36), Value(1.4)})}), listed({listed({Value(0.54), Value(0.74)}), listed({Value(0.36), Value(1.52)})})}), ({ const Value t167824 = K_76203; ({ const Value t167825[] = {G.WHITE15_2641, Value(0.7)}; invoke(t167824, NM(268), SITE(112564), t167825, uint32_t(2)); }); }), Value(0.6)}; invoke(t167822, NM(281), SITE(112565), t167823, uint32_t(3)); }); });
}
{ double j_76208 = 0.0;
for (; (j_76208 < 4.0); (j_76208 = (j_76208 + 1.0))) {
(void)({ const Value t167827 = K_76203; ({ const Value t167828[] = {({ Value t167829 = add(get(q2_76204, NM(78), SITE(112566)), Value(1.8)); add(t167829, Value((j_76208 * 0.7))); }), ({ Value t167830 = get(q2_76204, NM(146), SITE(112567)); add(t167830, Value((double(i32(j_76208) & i32(1.0)) * 0.5))); }), ({ Obj* t167831 = object(4); copyInto(t167831, ({ const Value t167832 = K_76203; ({ const Value t167833[] = {({ Value t167834 = add(get(q2_76204, NM(148), SITE(112568)), Value(3.0)); add(t167834, Value(j_76208)); })}; invoke(t167832, NM(384), SITE(112569), t167833, uint32_t(1)); }); })); t167831->put(NM(87), Value((0.62 + (0.1 * Jmod(j_76208, 3.0))))); t167831->put(NM(152), Value((-1.0))); t167831->put(NM(151), ((std::sin(({ double t167835 = (num(get(K_76203, NM(161), SITE(112570))) * 3.0); (t167835 + j_76208); })) > 0.2) ? TX(1308) : TX(88))); Value{t167831}; })}; invoke(t167827, NM(164), SITE(112571), t167828, uint32_t(3)); }); });
} }
return undefined;
}
// dry 82939
Value w12359(const Call& c) { Globals& G = *now_; (void)c;     Value d_76415 = c[0]; 
return Value(((0.2 * num(({ const Value t168147[] = {d_76415}; call(G.rainNorth_2701, undefined, t168147, uint32_t(1)); }))) - 0.4));
}
// function 83915
Value w12412(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_76520 = c.fn->held_()[0]; const Value P16_76521 = c.fn->held_()[1]; const Value mat5_76522 = c.fn->held_()[2];   
{ double k_76524 = 0.0;
for (; (k_76524 < 3.0); (k_76524 = (k_76524 + 1.0))) {
{ double e_76525 = 0.0;
for (; (e_76525 < 7.0); (e_76525 = (e_76525 + 1.0))) {
{
double x_76526 = ((-1.5) + (e_76525 * 0.5)); double y_76527 = (0.52 + (k_76524 * 0.6)); Value q2_76528 = ({ Value t168463 = G.PLASTIC_2495; element(t168463, Jmod(double(i32(num(({ double t168462 = ({ double t168461 = (e_76525 * 3.0); (t168461 + (k_76524 * 2.0)); }); add(Value(t168462), get(S37_76520, NM(148), SITE(112895))); }))) & i32(63.0)), 6.0)); });
(void)({ const Value t168464 = P16_76521; ({ const Value t168465[] = {listed({listed({Value((x_76526 - 0.19)), Value(y_76527)}), listed({Value((x_76526 - 0.2)), Value((y_76527 + 0.16))}), listed({Value((x_76526 - 0.1)), Value((y_76527 + 0.3))}), listed({Value((x_76526 + 0.08)), Value((y_76527 + 0.31))}), listed({Value((x_76526 + 0.19)), Value((y_76527 + 0.18))}), listed({Value((x_76526 + 0.2)), Value((y_76527 + 0.06))})}), ({ const Value t168466[] = {q2_76528}; call(mat5_76522, undefined, t168466, uint32_t(1)); })}; invoke(t168464, NM(280), SITE(112896), t168465, uint32_t(2)); }); });
(void)({ const Value t168467 = P16_76521; ({ const Value t168468[] = {Value((x_76526 + 0.02)), Value((y_76527 + 0.1)), Value(0.17), Value(0.09), ({ const Value t168469 = get(S37_76520, NM(1133), SITE(112897)); ({ const Value t168470[] = {G.BLACK10_2494, Value(0.5)}; invoke(t168469, NM(268), SITE(112898), t168470, uint32_t(2)); }); }), Value(false)}; invoke(t168467, NM(84), SITE(112899), t168468, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// species 84362
Value w12486(const Call& c) { (void)c;     Value r_76794 = c[0]; 
return (less(r_76794, Value(0.34), 0) ? listed({TX(7690), Value(7.0), Value(13.0)}) : (less(r_76794, Value(0.5), 0) ? listed({TX(8400), Value(7.0), Value(12.0)}) : (less(r_76794, Value(0.72), 0) ? listed({TX(1385), Value(2.6), Value(4.6)}) : (less(r_76794, Value(0.84), 0) ? listed({TX(8401), Value(6.0), Value(11.0)}) : listed({TX(8402), Value(8.0), Value(14.0)})))));
}
// function 86608
Value w12628(const Call& c) { (void)c;     Value __77659 = c[0]; Value e_77660 = c[1]; 
return listed({listed({Value(((-0.7) + (num(e_77660) * 0.175))), Value((1.6 - (num(e_77660) * 0.025)))}), listed({Value(((-0.7) + (num(e_77660) * 0.175))), Value((2.5 - (num(e_77660) * 0.025)))})});
}
// buoyqueue 87111
Value w12690(const Call& c) { Globals& G = *now_; (void)c;     Value K_78086 = c[0]; Value q2_78087 = c[1]; Value T5_78088 = c[2]; 
Value P16_78089 = ({ const Value t172774[] = {K_78086, T5_78088}; call(G.small6_2778, undefined, t172774, uint32_t(2)); }); Value f3_78090 = get(T5_78088, NM(188), SITE(115497));
(void)({ const Value t172775 = P16_78089; ({ const Value t172776[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(2.4)}), listed({Value((-1.2)), Value(3.6), Value(0.0), Value(3.8)}), listed({Value(1.2), Value(3.6), Value(1.6), Value(2.4)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t172777[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(f3_78090, undefined, t172777, uint32_t(1)); })}; invoke(t172775, NM(518), SITE(115498), t172776, uint32_t(2)); }); });
(void)({ const Value t172778 = P16_78089; ({ const Value t172779[] = {Value((-1.55)), Value(0.5), Value(3.1), Value(0.5), ({ const Value t172780[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(f3_78090, undefined, t172780, uint32_t(1)); }), Value(false)}; invoke(t172778, NM(84), SITE(115499), t172779, uint32_t(6)); }); });
(void)({ const Value t172781 = P16_78089; ({ const Value t172782[] = {Value((-1.6)), Value(1.1), Value(3.2), Value(1.0), ({ const Value t172783[] = {listed({Value(232.0), Value(196.0), Value(84.0)})}; call(f3_78090, undefined, t172783, uint32_t(1)); }), Value(false)}; invoke(t172781, NM(84), SITE(115500), t172782, uint32_t(6)); }); });
(void)({ const Value t172784 = P16_78089; ({ const Value t172785[] = {Value((-1.6)), Value(2.2), Value(3.2), Value(0.4), ({ const Value t172786[] = {listed({Value(206.0), Value(62.0), Value(54.0)})}; call(f3_78090, undefined, t172786, uint32_t(1)); }), Value(false)}; invoke(t172784, NM(84), SITE(115501), t172785, uint32_t(6)); }); });
(void)({ const Value t172787 = P16_78089; ({ const Value t172788[] = {TX(8536), Value(0.0), Value(1.7), Value(0.32), ({ const Value t172789 = K_78086; ({ const Value t172790[] = {G.BLACK14_2768}; invoke(t172789, NM(268), SITE(115502), t172790, uint32_t(1)); }); })}; invoke(t172787, NM(39), SITE(115503), t172788, uint32_t(5)); }); });
(void)({ const Value t172791 = P16_78089; ({ const Value t172792[] = {TX(8537), Value(0.0), Value(1.24), Value(0.36), ({ const Value t172793 = K_78086; ({ const Value t172794[] = {G.BLACK14_2768}; invoke(t172793, NM(268), SITE(115504), t172794, uint32_t(1)); }); })}; invoke(t172791, NM(39), SITE(115505), t172792, uint32_t(5)); }); });
{ double j_78091 = 0.0;
for (; (j_78091 < 7.0); (j_78091 = (j_78091 + 1.0))) {
(void)({ const Value t172796 = K_78086; ({ const Value t172797[] = {({ Value t172798 = add(get(q2_78087, NM(78), SITE(115506)), Value(2.6)); add(t172798, Value((j_78091 * 0.95))); }), add(get(q2_78087, NM(146), SITE(115507)), Value(0.3)), ({ Obj* t172799 = object(5); copyInto(t172799, ({ const Value t172800 = K_78086; ({ const Value t172801[] = {({ Value t172802 = get(q2_78087, NM(148), SITE(115508)); add(t172802, Value((j_78091 * 5.0))); })}; invoke(t172800, NM(384), SITE(115509), t172801, uint32_t(1)); }); })); t172799->put(NM(87), Value(((j_78091 == 3.0) ? 0.66 : 1.0))); t172799->put(NM(152), Value((-1.0))); t172799->put(NM(151), ((j_78091 == 5.0) ? TX(86) : TX(88))); t172799->put(NM(58), ((j_78091 == 0.0) ? TX(967) : TX(2))); Value{t172799}; })}; invoke(t172796, NM(164), SITE(115510), t172797, uint32_t(3)); }); });
} }
(void)({ const Value t172803 = K_78086; ({ const Value t172804[] = {Value((num(get(q2_78087, NM(78), SITE(115511))) - 2.1)), get(q2_78087, NM(146), SITE(115512)), ({ Obj* t172805 = object(3); copyInto(t172805, ({ const Value t172806 = K_78086; ({ const Value t172807[] = {add(get(q2_78087, NM(148), SITE(115513)), Value(60.0))}; invoke(t172806, NM(384), SITE(115514), t172807, uint32_t(1)); }); })); t172805->put(NM(151), TX(1308)); t172805->put(NM(161), Value((num(get(K_78086, NM(161), SITE(115515))) * 0.4))); Value{t172805}; })}; invoke(t172803, NM(164), SITE(115516), t172804, uint32_t(3)); }); });
return undefined;
}
// function 88886
Value w12809(const Call& c) { (void)c;     Value x_78831 = c[0]; 
return listed({listed({x_78831, Value(3.0)}), listed({x_78831, Value((less(x_78831, Value(40.0), 1) ? 34.0 : 28.0))})});
}
// function 89210
Value w12840(const Call& c) { (void)c;     Value x_79062 = c[0]; 
return f12838(listed({listed({x_79062, Value(0.4)}), listed({x_79062, Value(13.0)})}));
}
// peanuts 89622
Value w12883(const Call& c) { Globals& G = *now_; (void)c;     Value K_79358 = c[0]; Value q2_79359 = c[1]; Value T5_79360 = c[2]; 
Value P16_79361 = ({ const Value t176638[] = {K_79358, T5_79360}; call(G.S0_2883, undefined, t176638, uint32_t(2)); }); Value f3_79362 = get(T5_79360, NM(188), SITE(117598));
(void)({ const Value t176639 = T5_79360; ({ const Value t176640[] = {get(T5_79360, NM(7), SITE(117599)), get(T5_79360, NM(8), SITE(117600)), Value(2.0)}; invoke(t176639, NM(346), SITE(117601), t176640, uint32_t(3)); }); });
(void)({ const Value t176641 = P16_79361; ({ const Value t176642[] = {listed({listed({Value((-1.8)), Value(2.3)}), listed({Value((-1.5)), Value(2.8)}), listed({Value(1.7), Value(2.8)}), listed({Value(2.0), Value(2.3)})}), ({ const Value t176643[] = {listed({Value(104.0), Value(127.0), Value(89.0)})}; call(f3_79362, undefined, t176643, uint32_t(1)); })}; invoke(t176641, NM(280), SITE(117602), t176642, uint32_t(2)); }); });
(void)({ const Value t176644 = P16_79361; ({ const Value t176645[] = {listed({listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.6)), Value(2.4)})}), listed({listed({Value(1.8), Value(0.0)}), listed({Value(1.8), Value(2.4)})})}), ({ const Value t176646[] = {listed({Value(176.0), Value(160.0), Value(130.0)})}; call(f3_79362, undefined, t176646, uint32_t(1)); }), Value(1.2)}; invoke(t176644, NM(281), SITE(117603), t176645, uint32_t(3)); }); });
(void)({ const Value t176647 = P16_79361; ({ const Value t176648[] = {listed({listed({Value((-0.5)), Value(0.5)}), listed({Value((-0.7)), Value(1.0), Value((-0.4)), Value(1.05)}), listed({Value(0.4), Value(1.05)}), listed({Value(0.7), Value(1.0), Value(0.5), Value(0.5)}), listed({Value(0.0), Value(0.3), Value((-0.5)), Value(0.5)})}), ({ const Value t176649[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_79362, undefined, t176649, uint32_t(1)); })}; invoke(t176647, NM(518), SITE(117604), t176648, uint32_t(2)); }); });
(void)({ const Value t176650 = P16_79361; ({ const Value t176651[] = {listed({listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.5)), Value(0.0)})}), listed({listed({Value(0.4), Value(0.5)}), listed({Value(0.5), Value(0.0)})})}), ({ const Value t176652[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_79362, undefined, t176652, uint32_t(1)); }), Value(1.4)}; invoke(t176650, NM(281), SITE(117605), t176651, uint32_t(3)); }); });
{ double e_79363 = 0.0;
for (; (e_79363 < 4.0); (e_79363 = (e_79363 + 1.0))) {
{
Value u_79364 = ({ Value t176654 = get(K_79358, NM(161), SITE(117606)); f62(t176654, 0.3, e_79363, Value(4.0), undefined); });
(void)({ Value t176663 = get(K_79358, NM(167), SITE(117607)); Value t176664 = ({ const Value t176655 = P16_79361; ({ const Value t176656[] = {Value((0.2 * std::sin(({ double t176657 = (e_79363 * 3.0); (t176657 + (num(u_79364) * 3.0)); }))))}; invoke(t176655, NM(122), SITE(117608), t176656, uint32_t(1)); }); }); Value t176665 = ({ const Value t176658 = P16_79361; ({ const Value t176659[] = {Value((1.15 + (num(u_79364) * 1.4)))}; invoke(t176658, NM(276), SITE(117609), t176659, uint32_t(1)); }); }); double t176666 = ({ double t176660 = (0.16 + (0.4 * num(u_79364))); (t176660 * num(get(T5_79360, NM(270), SITE(117610)))); }); Value t176667 = ({ const Value t176661 = K_79358; ({ const Value t176662[] = {get(get(K_79358, NM(198), SITE(117611)), NM(308), SITE(117612)), G.WHITE17_2833, Value(((0.6 * num(get(get(K_79358, NM(198), SITE(117613)), NM(298), SITE(117614)))) + 0.2))}; invoke(t176661, NM(269), SITE(117615), t176662, uint32_t(3)); }); }); double t176668 = (0.4 * (1.0 - num(u_79364))); f70(t176663, t176664, t176665, t176666, t176667, Value(t176668), Value(e_79363)); });
}
} }
(void)({ const Value t176669 = K_79358; ({ const Value t176670[] = {add(get(q2_79359, NM(78), SITE(117616)), Value(1.1)), get(q2_79359, NM(146), SITE(117617)), ({ Obj* t176671 = object(3); copyInto(t176671, ({ const Value t176672 = K_79358; ({ const Value t176673[] = {get(q2_79359, NM(148), SITE(117618))}; invoke(t176672, NM(384), SITE(117619), t176673, uint32_t(1)); }); })); t176671->put(NM(151), TX(968)); t176671->put(NM(152), Value((-1.0))); Value{t176671}; })}; invoke(t176669, NM(164), SITE(117620), t176670, uint32_t(3)); }); });
(void)({ const Value t176674 = P16_79361; ({ const Value t176675[] = {Value((-4.4)), Value(0.0), Value(2.0), Value(1.5), ({ const Value t176676[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(f3_79362, undefined, t176676, uint32_t(1)); })}; invoke(t176674, NM(84), SITE(117621), t176675, uint32_t(5)); }); });
(void)({ const Value t176677 = P16_79361; ({ const Value t176678[] = {TX(8580), Value((-3.4)), Value(0.92), Value(0.4), ({ const Value t176679[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; call(f3_79362, undefined, t176679, uint32_t(1)); })}; invoke(t176677, NM(39), SITE(117622), t176678, uint32_t(5)); }); });
(void)({ const Value t176680 = P16_79361; ({ const Value t176681[] = {TX(8581), Value((-3.4)), Value(0.4), Value(0.4), ({ const Value t176682[] = {listed({Value(176.0), Value(62.0), Value(50.0)})}; call(f3_79362, undefined, t176682, uint32_t(1)); })}; invoke(t176680, NM(39), SITE(117623), t176681, uint32_t(5)); }); });
return undefined;
}
// isCity 89740
Value w12892(const Call& c) { (void)c;     Value K_79397 = c[0]; Value X_79398 = c[1]; 
return Value(equal(get(({ const Value t176728 = get(K_79397, NM(157), SITE(117643)); ({ const Value t176729[] = {X_79398, Value(12.0)}; invoke(t176728, NM(54), SITE(117644), t176729, uint32_t(2)); }); }), NM(409), SITE(117645)), TX(81)));
}
// r 91886
Value f13094(Value i_80148, Value sd_80139) { Globals& G = *now_; 
return ({ const Value t178048[] = {sd_80139, Value(60.0), i_80148}; call(G.hash_260, undefined, t178048, uint32_t(3)); });
}
// lampPost 93144
Value w13213(const Call& c) { Globals& G = *now_; (void)c;     Value K_80611 = c[0]; Value X_80612 = c[1]; Value z_80613 = c[2]; Value o_80614 = c[3]; 
const Value t179140 = K_80611; needObject(t179140); Value c2_80615 = get(t179140, NM(167), SITE(119059)); Value f3_80616 = get(t179140, NM(208), SITE(119060)); Value dz_80617 = get(t179140, NM(319), SITE(119061)); Value L3_80618 = get(t179140, NM(198), SITE(119062)); double m3_80619 = (num(f3_80616) / num(add(z_80613, dz_80617))); Value x_80620 = ({ const Value t179141 = K_80611; ({ const Value t179142[] = {X_80612, z_80613}; invoke(t179141, NM(328), SITE(119063), t179142, uint32_t(2)); }); }); Value y_80621 = ({ const Value t179143 = K_80611; ({ const Value t179144[] = {({ const Value t179145 = get(K_80611, NM(157), SITE(119064)); ({ const Value t179146[] = {X_80612}; invoke(t179145, NM(42), SITE(119065), t179146, uint32_t(1)); }); }), z_80613}; invoke(t179143, NM(329), SITE(119066), t179144, uint32_t(2)); }); }); Value n3_80622 = ({ const Value t179147[] = {Value((num(get(L3_80618, NM(230), SITE(119067))) * 1.1))}; call(G.clamp4_256, undefined, t179147, uint32_t(1)); }); Value st4_80623 = ({ const Value t179148 = K_80611; ({ const Value t179149[] = {({ const Value t179150 = K_80611; ({ const Value t179151[] = {({ const Value t179152 = L3_80618; ({ const Value t179153[] = {listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t179152, NM(302), SITE(119068), t179153, uint32_t(1)); }); }), get(L3_80618, NM(79), SITE(119069)), Value(0.2)}; invoke(t179150, NM(269), SITE(119070), t179151, uint32_t(3)); }); })}; invoke(t179148, NM(268), SITE(119071), t179149, uint32_t(1)); }); });
if ((less(x_80620, Value((num(get(get(K_80611, NM(84), SITE(119072)), NM(7), SITE(119073))) - 90.0)), 0) || less(x_80620, add(get(K_80611, NM(332), SITE(119074)), Value(90.0)), 1))) {
return undefined;
}
(void)({ const Value t179154 = st4_80623; set(c2_80615, NM(185), t179154, SITE(119075)); t179154; });
(void)({ const double t179155 = Jmax(1.2, (0.14 * m3_80619)); set(c2_80615, NM(189), Value(t179155), SITE(119076)); t179155; });
(void)({ const Value t179156 = c2_80615; invoke(t179156, NM(186), SITE(119077), nullptr, uint32_t(0)); });
(void)({ const Value t179157 = c2_80615; ({ const Value t179158[] = {x_80620, y_80621}; invoke(t179157, NM(193), SITE(119078), t179158, uint32_t(2)); }); });
(void)({ const Value t179159 = c2_80615; ({ const Value t179160[] = {x_80620, Value((num(y_80621) - (5.4 * m3_80619)))}; invoke(t179159, NM(192), SITE(119079), t179160, uint32_t(2)); }); });
(void)({ const Value t179161 = c2_80615; ({ const Value t179162[] = {x_80620, Value((num(y_80621) - (6.6 * m3_80619))), add(x_80620, Value((1.7 * m3_80619))), Value((num(y_80621) - (6.6 * m3_80619)))}; invoke(t179161, NM(248), SITE(119080), t179162, uint32_t(4)); }); });
(void)({ const Value t179163 = c2_80615; invoke(t179163, NM(190), SITE(119081), nullptr, uint32_t(0)); });
(void)({ const Value t179170 = ({ const Value t179164 = K_80611; ({ const Value t179165[] = {({ const Value t179166 = K_80611; ({ const Value t179167[] = {({ const Value t179168 = L3_80618; ({ const Value t179169[] = {listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t179168, NM(302), SITE(119082), t179169, uint32_t(1)); }); }), get(o_80614, NM(200), SITE(119083)), Value((0.3 + (0.7 * num(n3_80622))))}; invoke(t179166, NM(269), SITE(119084), t179167, uint32_t(3)); }); })}; invoke(t179164, NM(268), SITE(119085), t179165, uint32_t(1)); }); }); set(c2_80615, NM(27), t179170, SITE(119086)); t179170; });
(void)({ const Value t179171 = c2_80615; ({ const Value t179172[] = {add(x_80620, Value((0.5 * m3_80619))), Value((num(y_80621) - (6.7 * m3_80619))), Value((1.5 * m3_80619)), Value(Jmax(1.6, (0.18 * m3_80619)))}; invoke(t179171, NM(46), SITE(119087), t179172, uint32_t(4)); }); });
if (less(n3_80622, Value(0.02), 1)) {
{
(void)({ const Value t179173[] = {K_80611, add(x_80620, Value((1.2 * m3_80619))), Value((num(y_80621) - (6.5 * m3_80619))), Value((4.2 * m3_80619)), get(o_80614, NM(200), SITE(119088)), Value((0.6 * num(n3_80622)))}; call(G.glow3_2533, undefined, t179173, uint32_t(6)); });
(void)({ const Value t179174 = c2_80615; invoke(t179174, NM(35), SITE(119089), nullptr, uint32_t(0)); });
(void)({ const Value t179175 = c2_80615; ({ const Value t179176[] = {Value(0.0), y_80621}; invoke(t179175, NM(207), SITE(119090), t179176, uint32_t(2)); }); });
(void)({ const Value t179177 = c2_80615; ({ const Value t179178[] = {Value(1.0), Value(0.2)}; invoke(t179177, NM(182), SITE(119091), t179178, uint32_t(2)); }); });
(void)({ const Value t179179 = c2_80615; ({ const Value t179180[] = {Value(0.0), Value((-num(y_80621)))}; invoke(t179179, NM(207), SITE(119092), t179180, uint32_t(2)); }); });
(void)({ const Value t179181[] = {K_80611, add(x_80620, Value((1.2 * m3_80619))), y_80621, Value((8.0 * m3_80619)), get(o_80614, NM(200), SITE(119093)), Value((0.34 * num(n3_80622)))}; call(G.glow3_2533, undefined, t179181, uint32_t(6)); });
(void)({ const Value t179182 = c2_80615; invoke(t179182, NM(40), SITE(119094), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 95157
Value w13287(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_80853 = c.fn->held_()[0]; const Value K_80852 = c.fn->held_()[1];   
Value s2_80854 = add(get(q2_80853, NM(135), SITE(119357)), Value(40.0));
{ double i_80855 = 0.0;
for (; (i_80855 < 1500.0); (i_80855 = (i_80855 + 1.0)), (void)(s2_80854 = add(s2_80854, Value(100.0)))) {
if (truthy(({ const Value t179662[] = {get(K_80852, NM(157), SITE(119358)), s2_80854}; call(G.roofOver_2966, undefined, t179662, uint32_t(2)); }))) {
return add(add(TX(8732), Value(Jmax(1.0, Jround((({ Value t179663 = s2_80854; (num(t179663) - num(get(q2_80853, NM(135), SITE(119359)))); }) / 1000.0))))), TX(8733));
}
} }
return TX(2);
}
// iceblock 97379
Value w13441(const Call& c) { (void)c;     Value q2_81783 = c[0]; 
return ({ const Value t182243[] = {Value(5.0), Value(function(w13442, "", 1, {}, 2))}; call(q2_81783, undefined, t182243, uint32_t(2)); });
}
// pickOf3 98584
Value w13554(const Call& c) { (void)c;     Value l_82340 = c[0]; Value h4_82341 = c[1]; 
return element(l_82340, ({ double t183193 = (num(lengthOf(l_82340, SITE(121322))) - 1.0); Jmin(t183193, double(i32((num(h4_82341) * num(lengthOf(l_82340, SITE(121323))))) | i32(0.0))); }));
}
// office 99148
Value w13578(const Call& c) { Globals& G = *now_; (void)c;     Value l_82482 = restArgs(c, 0); 
return ({ Arr* t183381 = array(3); t183381->push(TX(8769)); t183381->push(G.office__7054); spread(t183381, l_82482); const Value t183381r = call(G.whole_3319, undefined, t183381->a, uint32_t(t183381->n)); keep(t183381); t183381r; });
}
// konbini 100163
Value w13626(const Call& c) { Globals& G = *now_; (void)c;     Value K_82701 = c[0]; Value i_82702 = c[1]; Value T5_82703 = c[2]; 
const Value t183681 = T5_82703; needObject(t183681); Value r_82704 = get(t183681, NM(165), SITE(121558)); Value P16_82705 = ({ const Value t183682[] = {K_82701, T5_82703}; call(G.at7_3368, undefined, t183682, uint32_t(2)); }); Value f3_82706 = ({ const Value t183683[] = {K_82701}; call(G.near6_2529, undefined, t183683, uint32_t(1)); }); double w_82707 = (14.0 + (3.0 * num(({ const Value t183684[] = {Value(1.0)}; call(r_82704, undefined, t183684, uint32_t(1)); })))); Value s2_82708 = get(i_82702, NM(144), SITE(121559));
(void)({ const Value t183685 = P16_82705; ({ const Value t183686[] = {listed({listed({Value((-19.0)), Value((-0.1))}), listed({Value(19.0), Value((-0.1))}), listed({Value(20.6), Value((-1.3))}), listed({Value((-20.6)), Value((-1.3))})}), ({ const Value t183687[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; call(f3_82706, undefined, t183687, uint32_t(1)); }), Value(false)}; invoke(t183685, NM(280), SITE(121560), t183686, uint32_t(3)); }); });
(void)({ Value t183688 = get(i_82702, NM(78), SITE(121561)); f3716(K_82701, P16_82705, ((-w_82707) / 2.0), w_82707, s2_82708, t183688, get(i_82702, NM(146), SITE(121562))); });
const Value t183691 = listOf(({ Value t183690 = G.KONBINI_3375; element(t183690, ({ const Value t183689[] = {s2_82708, Value(4.0)}; call(G.mod2_3315, undefined, t183689, uint32_t(2)); })); })); Value st4_82709 = element(t183691, 1.0);
(void)({ const Value t183692 = P16_82705; ({ const Value t183693[] = {listed({listed({listed({Value(((w_82707 / 2.0) + 4.4)), Value(0.0)}), listed({Value(((w_82707 / 2.0) + 4.4)), Value(5.4)})})}), ({ const Value t183694[] = {listed({Value(180.0), Value(182.0), Value(184.0)})}; call(f3_82706, undefined, t183694, uint32_t(1)); }), Value(Jmax(1.6, (0.24 * num(get(P16_82705, NM(270), SITE(121563))))))}; invoke(t183692, NM(281), SITE(121564), t183693, uint32_t(3)); }); });
(void)({ const Value t183695 = st4_82709; ({ const Value t183696[] = {Value(function(w13627, "", 2, {P16_82705, Value(w_82707), K_82701}, 2))}; invoke(t183695, NM(21), SITE(121565), t183696, uint32_t(1)); }); });
(void)({ const Value t183697 = P16_82705; ({ const Value t183698[] = {Value(((w_82707 / 2.0) + 3.1)), Value(5.92), Value(2.6), Value(1.62), null}; invoke(t183697, NM(84), SITE(121566), t183698, uint32_t(5)); }); });
(void)({ const Value t183699 = P16_82705; ({ const Value t183700[] = {element(({ Value t183702 = G.KONBINI_3375; element(t183702, ({ const Value t183701[] = {s2_82708, Value(4.0)}; call(G.mod2_3315, undefined, t183701, uint32_t(2)); })); }), 0.0), Value(((w_82707 / 2.0) + 4.4)), Value(6.5), Value(0.52), ({ const Value t183703 = K_82701; ({ const Value t183704[] = {element(st4_82709, 0.0), Value(0.98)}; invoke(t183703, NM(268), SITE(121567), t183704, uint32_t(2)); }); })}; invoke(t183699, NM(39), SITE(121568), t183700, uint32_t(5)); }); });
(void)({ const Value t183705[] = {K_82701, P16_82705, Value(((w_82707 / 2.0) + 3.4)), Value(5.0), Value(2.0), Value(0.7), TX(8772), listed({Value(250.0), Value(250.0), Value(246.0)}), made(SHAPE(556), {Value(0.8), listed({Value(60.0), Value(60.0), Value(66.0)})})}; call(G.plate4_3267, undefined, t183705, uint32_t(9)); });
(void)({ const Value t183706[] = {K_82701, P16_82705, Value(((w_82707 / 2.0) + 3.1)), Value(5.0), Value(2.6), Value(2.6), element(st4_82709, 0.0), Value(0.5)}; call(G.halo4_3266, undefined, t183706, uint32_t(8)); });
for (Walk t183707(listed({listed({Value((((-w_82707) / 2.0) - 3.4)), Value(0.0)}), listed({Value(1.6), Value(1.0)}), listed({Value(((w_82707 / 2.0) + 1.0)), Value(2.0)})})); t183707.next();) { const Value t183708 = listOf(t183707.now()); Value a2_82712 = element(t183708, 0.0); Value k_82713 = element(t183708, 1.0);
if (less(({ const Value t183709[] = {add(Value(10.0), k_82713)}; call(r_82704, undefined, t183709, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t183710[] = {K_82701, add(get(i_82702, NM(78), SITE(121569)), a2_82712), Value((num(get(i_82702, NM(146), SITE(121570))) - 3.2)), ({ Value t183712 = listed({TX(2341), TX(2342), TX(2345), TX(2434), TX(2344), TX(2398)}); element(t183712, double(i32((num(({ const Value t183711[] = {add(Value(14.0), k_82713)}; call(r_82704, undefined, t183711, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), Value((less(({ const Value t183713[] = {add(Value(18.0), k_82713)}; call(r_82704, undefined, t183713, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), add(s2_82708, k_82713)}; call(G.park3_3371, undefined, t183710, uint32_t(6)); });
}
}
return undefined;
}
// koiriver 100972
Value w13645(const Call& c) { Globals& G = *now_; (void)c;     Value K_82871 = c[0]; Value i_82872 = c[1]; Value T5_82873 = c[2]; 
Value P16_82874 = ({ const Value t184199[] = {K_82871, T5_82873}; call(G.at7_3368, undefined, t184199, uint32_t(2)); }); Value f3_82875 = ({ const Value t184200[] = {K_82871}; call(G.near6_2529, undefined, t184200, uint32_t(1)); }); Value s2_82876 = get(i_82872, NM(144), SITE(121836));
(void)({ const Value t184201 = P16_82874; ({ const Value t184202[] = {listed({listed({Value((-75.0)), Value((-0.4))}), listed({Value((-68.0)), Value(2.4)}), listed({Value(68.0), Value(2.6)}), listed({Value(76.0), Value((-0.4))})}), ({ const Value t184203[] = {listed({Value(109.0), Value(126.0), Value(79.0)})}; call(f3_82875, undefined, t184203, uint32_t(1)); })}; invoke(t184201, NM(280), SITE(121837), t184202, uint32_t(2)); }); });
(void)({ const Value t184204 = P16_82874; ({ const Value t184205[] = {Value((-68.0)), Value(2.4), Value(136.0), Value(0.3), ({ const Value t184206[] = {listed({Value(170.0), Value(164.0), Value(148.0)})}; call(f3_82875, undefined, t184206, uint32_t(1)); }), Value(false)}; invoke(t184204, NM(84), SITE(121838), t184205, uint32_t(6)); }); });
{ double e_82878 = 0.0;
for (; (e_82878 < 13.0); (e_82878 = (e_82878 + 1.0))) {
(void)({ const Value t184208[] = {K_82871, P16_82874, Value(({ double t184211 = ((-64.0) + (e_82878 * 10.6)); (t184211 + (2.0 * num(({ const Value t184209 = T5_82873; ({ const Value t184210[] = {Value(e_82878)}; invoke(t184209, NM(165), SITE(121839), t184210, uint32_t(1)); }); })))); })), Value((6.4 + (1.6 * num(({ const Value t184212 = T5_82873; ({ const Value t184213[] = {Value((20.0 + e_82878))}; invoke(t184212, NM(165), SITE(121840), t184213, uint32_t(1)); }); }))))), TX(1718), ({ const Value t184214[] = {add(s2_82876, Value(e_82878)), Value(6.0)}; call(G.mod2_3315, undefined, t184214, uint32_t(2)); }), null, Value(2.4)}; call(G.grow2_3302, undefined, t184208, uint32_t(8)); });
} }
Value d_82877 = ({ const Value t184215[] = {K_82871}; call(G.dayOf2_3249, undefined, t184215, uint32_t(1)); });
if (truthy(({ const Value t184216 = G.WHEN_3254; ({ const Value t184217[] = {d_82877}; invoke(t184216, NM(1692), SITE(121841), t184217, uint32_t(1)); }); }))) {
{
Value w_82879 = ({ const Value t184218[] = {Value((num(({ const Value t184219 = get(get(K_82871, NM(158), SITE(121842)), NM(307), SITE(121843)); truthy(t184219) ? t184219 : Value(0.0); })) / 7.0)), Value(0.2), Value(1.0)}; call(G.clamp4_256, undefined, t184218, uint32_t(3)); });
(void)({ const Value t184220 = P16_82874; ({ const Value t184221[] = {({ const Value t184222 = listed({Value((-66.0)), Value(66.0)}); ({ const Value t184223[] = {Value(function(w13646, "", 1, {}, 2))}; invoke(t184222, NM(16), SITE(121844), t184223, uint32_t(1)); }); }), ({ const Value t184224[] = {listed({Value(160.0), Value(160.0), Value(154.0)})}; call(f3_82875, undefined, t184224, uint32_t(1)); }), Value(1.6)}; invoke(t184220, NM(281), SITE(121845), t184221, uint32_t(3)); }); });
Value l_82880 = Value(array());
{ Box* q2_82882 = box(Value(0.0));
for (bool t184225 = false;; t184225 = true) { if (t184225) { q2_82882 = box(q2_82882->v); (q2_82882->v = Value((num(q2_82882->v) + 1.0)));
 } if (!less(q2_82882->v, Value(2.0), 0)) break;
{

(void)({ const Value t184226 = l_82880; ({ const Value t184227[] = {({ const Value t184228 = global(NM(181), SITE(121846)); ({ const Value t184229[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w13648, "", 2, {Value(reinterpret_cast<uint64_t>(q2_82882), 0)}, 2))}; invoke(t184228, NM(139), SITE(121847), t184229, uint32_t(2)); }); })}; invoke(t184226, NM(2), SITE(121848), t184227, uint32_t(1)); }); });
{ double e_82887 = 0.0;
for (; (e_82887 < 17.0); (e_82887 = (e_82887 + 1.0))) {
{
double u_82888 = ((e_82887 + 0.5) / 17.0); double x_82889 = ((-66.0) + (132.0 * u_82888)); double y_82890 = f13647(u_82888, q2_82882); double Ln_82891 = 3.2; double a2_82892 = ({ double t184233 = ((-(1.0 - num(w_82879))) * 1.1); (t184233 + (0.16 * std::sin(num(({ double t184232 = ({ double t184231 = (num(get(K_82871, NM(161), SITE(121849))) * 2.0); (t184231 + (e_82887 * 1.7)); }); add(Value(t184232), q2_82882->v); }))))); });
double ex_82893 = (x_82889 + (std::cos(a2_82892) * Ln_82891)); double ey_82894 = ((y_82890 - 0.3) + (std::sin(a2_82892) * Ln_82891));
(void)({ const Value t184234 = P16_82874; ({ const Value t184235[] = {listed({listed({Value(x_82889), Value(y_82890)}), listed({({ const Value t184236[] = {Value(x_82889), Value(ex_82893), Value(0.6)}; call(G.mix3_257, undefined, t184236, uint32_t(3)); }), add(({ const Value t184237[] = {Value(y_82890), Value(ey_82894), Value(0.6)}; call(G.mix3_257, undefined, t184237, uint32_t(3)); }), Value(0.3))}), listed({Value(ex_82893), Value((ey_82894 + 0.4))}), listed({({ const Value t184238[] = {Value(x_82889), Value(ex_82893), Value(0.94)}; call(G.mix3_257, undefined, t184238, uint32_t(3)); }), Value(ey_82894)}), listed({Value(ex_82893), Value((ey_82894 - 0.4))}), listed({({ const Value t184239[] = {Value(x_82889), Value(ex_82893), Value(0.6)}; call(G.mix3_257, undefined, t184239, uint32_t(3)); }), Value((num(({ const Value t184240[] = {Value(y_82890), Value(ey_82894), Value(0.6)}; call(G.mix3_257, undefined, t184240, uint32_t(3)); })) - 0.45))}), listed({Value(x_82889), Value((y_82890 - 0.7))})}), ({ const Value t184241[] = {({ Value t184243 = G.BAND_3248; element(t184243, Jmod(({ double t184242 = (e_82887 * 3.0); (t184242 + (num(q2_82882->v) * 2.0)); }), 8.0)); })}; call(f3_82875, undefined, t184241, uint32_t(1)); }), Value(less(get(P16_82874, NM(270), SITE(121850)), Value(4.0), 1))}; invoke(t184234, NM(280), SITE(121851), t184235, uint32_t(3)); }); });
}
} }
}
} }
(void)({ const Value t184244 = P16_82874; ({ const Value t184245[] = {l_82880, get(T5_82873, NM(49), SITE(121852)), Value(0.8)}; invoke(t184244, NM(281), SITE(121853), t184245, uint32_t(3)); }); });
}
}
if ((less(({ const Value t184246 = G.WHEN_3254; ({ const Value t184247[] = {d_82877}; invoke(t184246, NM(3141), SITE(121854), t184247, uint32_t(1)); }); }), Value(0.4), 1) && less(get(get(K_82871, NM(198), SITE(121855)), NM(298), SITE(121856)), Value(0.4), 1))) {
(void)({ const Value t184248[] = {K_82871, get(i_82872, NM(78), SITE(121857)), get(i_82872, NM(146), SITE(121858)), Value(6.0), s2_82876, Value(70.0), made(SHAPE(1972), {Value(1.0)})}; call(G.crowd_3370, undefined, t184248, uint32_t(7)); });
}
return undefined;
}
// rockpair 101304
Value w13677(const Call& c) { Globals& G = *now_; (void)c;     Value K_83126 = c[0]; Value i_83127 = c[1]; Value T5_83128 = c[2]; 
Value P16_83129 = ({ const Value t184934[] = {K_83126, get(T5_83128, NM(122), SITE(122200)), ({ const Value t184935 = K_83126; ({ const Value t184936[] = {Value(0.0), get(i_83127, NM(146), SITE(122201))}; invoke(t184935, NM(329), SITE(122202), t184936, uint32_t(2)); }); }), get(T5_83128, NM(270), SITE(122203)), get(T5_83128, NM(49), SITE(122204))}; call(G.pen6_3252, undefined, t184934, uint32_t(5)); }); Value q2_83130 = ({ const Value t184937 = T5_83128; ({ const Value t184938[] = {listed({Value(98.0), Value(92.0), Value(86.0)})}; invoke(t184937, NM(275), SITE(122205), t184938, uint32_t(1)); }); }); Value g_83131 = ({ const Value t184939 = T5_83128; ({ const Value t184940[] = {listed({Value(98.0), Value(114.0), Value(74.0)})}; invoke(t184939, NM(275), SITE(122206), t184940, uint32_t(1)); }); });
(void)({ const Value t184941 = P16_83129; ({ const Value t184942[] = {listed({listed({Value((-9.0)), Value((-0.6))}), listed({Value((-8.4)), Value(4.0)}), listed({Value((-6.4)), Value(7.6)}), listed({Value((-3.6)), Value(9.2)}), listed({Value((-1.0)), Value(7.6)}), listed({Value(0.8), Value(4.0)}), listed({Value(1.6), Value((-0.6))})}), q2_83130}; invoke(t184941, NM(280), SITE(122207), t184942, uint32_t(2)); }); });
(void)({ const Value t184943 = P16_83129; ({ const Value t184944[] = {listed({listed({Value((-6.2)), Value(7.6)}), listed({Value((-3.6)), Value(9.2)}), listed({Value((-1.6)), Value(8.0)}), listed({Value((-3.6)), Value(8.0)})}), g_83131, Value(false)}; invoke(t184943, NM(280), SITE(122208), t184944, uint32_t(3)); }); });
(void)({ const Value t184945 = P16_83129; ({ const Value t184946[] = {listed({listed({Value(6.0), Value((-0.6))}), listed({Value(6.6), Value(2.4)}), listed({Value(8.0), Value(3.9)}), listed({Value(9.6), Value(3.2)}), listed({Value(10.4), Value((-0.6))})}), q2_83130}; invoke(t184945, NM(280), SITE(122209), t184946, uint32_t(2)); }); });
(void)({ const Value t184947 = P16_83129; ({ const Value t184948[] = {listed({listed({listed({Value((-7.0)), Value(2.0)}), listed({Value((-5.0)), Value(5.0)}), listed({Value((-5.6)), Value(7.0)})}), listed({listed({Value((-2.0)), Value(7.0)}), listed({Value((-1.4)), Value(3.0)})})}), ({ const Value t184949 = T5_83128; ({ const Value t184950[] = {listed({Value(70.0), Value(66.0), Value(62.0)})}; invoke(t184949, NM(275), SITE(122210), t184950, uint32_t(1)); }); }), Value(1.0)}; invoke(t184947, NM(281), SITE(122211), t184948, uint32_t(3)); }); });
(void)({ const Value t184951[] = {K_83126, P16_83129, Value((-0.9)), Value(7.6), Value(5.0), Value(1.0), Value(3.0)}; call(G.rope_3273, undefined, t184951, uint32_t(7)); });
(void)({ const Value t184952[] = {K_83126, P16_83129, Value((-3.6)), Value(1.7), listed({Value(214.0), Value(206.0), Value(190.0)}), made(SHAPE(1974), {Value(1.0)})}; call(G.torii_3272, undefined, t184952, uint32_t(6)); });
(void)({ const Value t184953 = get(K_83126, NM(167), SITE(122212)); invoke(t184953, NM(35), SITE(122213), nullptr, uint32_t(0)); });
(void)({ const Value t184954 = get(K_83126, NM(167), SITE(122214)); ({ const Value t184955[] = {Value(0.0), Value(((-9.0) * num(get(P16_83129, NM(270), SITE(122215)))))}; invoke(t184954, NM(207), SITE(122216), t184955, uint32_t(2)); }); });
(void)({ const Value t184956 = get(K_83126, NM(167), SITE(122217)); invoke(t184956, NM(40), SITE(122218), nullptr, uint32_t(0)); });
(void)({ const Value t184957[] = {K_83126, P16_83129, Value((-10.0)), Value(11.0)}; call(G.surf_3392, undefined, t184957, uint32_t(4)); });
return undefined;
}
// function 103123
Value w13864(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_84332 = c.fn->held_()[0]; const Value b_84333 = c.fn->held_()[1];  Value __84334 = c[0]; Value e_84335 = c[1]; 
return listed({listed({({ const Value t188424[] = {a2_84332, b_84333, Value((num(add(e_84335, Value(1.0))) / 6.0))}; call(G.mix3_257, undefined, t188424, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t188425[] = {a2_84332, b_84333, Value((num(add(e_84335, Value(1.0))) / 6.0))}; call(G.mix3_257, undefined, t188425, uint32_t(3)); }), Value(2.0)})});
}
// price 103174
Value w13868(const Call& c) { Globals& G = *now_; (void)c;     Value K_84361 = c[0]; Value i_84362 = c[1]; Value B13_84363 = c[2]; Value T5_84364 = c[3]; Value x_84365 = c[4]; 
(void)({ const Value t188513[] = {i_84362, T5_84364}; call(G.lark_3434, undefined, t188513, uint32_t(2)); });
Value P16_84366 = ({ const Value t188514[] = {K_84361, ({ const Value t188515 = B13_84363; ({ const Value t188516[] = {x_84365}; invoke(t188515, NM(122), SITE(124188), t188516, uint32_t(1)); }); }), ({ const Value t188517 = B13_84363; ({ const Value t188518[] = {Value(0.0), x_84365}; invoke(t188517, NM(276), SITE(124189), t188518, uint32_t(2)); }); }), get(B13_84363, NM(270), SITE(124190)), get(T5_84364, NM(274), SITE(124191))}; call(G.pen6_3252, undefined, t188514, uint32_t(5)); }); Value n3_84368 = ({ const Value t188519 = get(i_84362, NM(513), SITE(124192)); truthy(t188519) ? t188519 : Value(1.7); });
(void)({ const Value t188520 = P16_84366; ({ const Value t188521[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(7.4)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(7.4)})})}), f13869(listed({Value(170.0), Value(174.0), Value(176.0)}), K_84361, T5_84364), Value(Jmax(1.6, (0.16 * num(get(P16_84366, NM(270), SITE(124193))))))}; invoke(t188520, NM(281), SITE(124194), t188521, uint32_t(3)); }); });
(void)({ const Value t188522[] = {K_84361, P16_84366, Value((-1.7)), Value(6.1), Value(3.4), Value(1.7), TX(6984), get(T5_84364, NM(1014), SITE(124195)), made(SHAPE(555), {Value(1.0)})}; call(G.plate4_3267, undefined, t188522, uint32_t(9)); });
(void)({ const Value t188523 = listed({listed({TX(8913), n3_84368, element(G.HOSE_3435, 0.0), listed({Value(255.0), Value(84.0), Value(66.0)})}), listed({TX(8914), add(n3_84368, Value(0.11)), element(G.HOSE_3435, 1.0), listed({Value(255.0), Value(84.0), Value(66.0)})}), listed({TX(8915), Value((num(n3_84368) - 0.2)), element(G.HOSE_3435, 2.0), listed({Value(96.0), Value(226.0), Value(128.0)})})}); ({ const Value t188524[] = {Value(function(w13871, "", 2, {P16_84366, K_84361, T5_84364}, 2))}; invoke(t188523, NM(21), SITE(124196), t188524, uint32_t(1)); }); });
return undefined;
}
// knolls2 103438
Value w13899(const Call& c) { Globals& G = *now_; (void)c;     Value X_84464 = c[0]; Value z_84465 = c[1]; Value base10_84466 = c[2]; Value k_84467 = c[3]; Value sd_84468 = c[4]; 
Value n3_84469 = ({ const Value t188607[] = {sd_84468, k_84467, X_84464, Value(((num(z_84465) * 0.42) + 190.0)), Value(((num(z_84465) * 0.15) + 60.0)), Value(((num(z_84465) * 0.05) + 20.0))}; call(G.N34_3456, undefined, t188607, uint32_t(6)); }); double off3_84470 = Jmax(0.0, (num(z_84465) - 40.0)); Value r_84471 = ({ const Value t188608[] = {sd_84468, add(k_84467, Value(100.0)), X_84464, Value(((num(z_84465) * 0.3) + 210.0))}; call(G.ridge6_3457, undefined, t188608, uint32_t(4)); });
return ({ Value t188611 = ({ Value t188610 = add(base10_84466, Value(((Jmin(off3_84470, 340.0) * 0.15) * ({ double t188609 = (0.35 + (0.95 * num(r_84471))); (t188609 + (0.3 * num(n3_84469))); })))); add(t188610, Value((less(z_84465, Value(500.0), 1) ? ((Jmin(num(z_84465), 5000.0) * 0.02) * num(r_84471)) : 0.0))); }); add(t188611, Value((less(z_84465, Value(5000.0), 1) ? (160.0 * num(r_84471)) : 0.0))); });
}
// function 104007
Value w13922(const Call& c) { Globals& G = *now_; (void)c;     Value e_84531 = c[0]; 
return ({ const Value t188674 = ({ const Value t188672[] = {e_84531}; call(G.white_3453, undefined, t188672, uint32_t(1)); }); !truthy(t188674) ? t188674 : ({ const Value t188673[] = {e_84531}; call(G.day16_3449, undefined, t188673, uint32_t(1)); }); });
}
// function 104117
Value w13927(const Call& c) { Globals& G = *now_; (void)c;     Value leaf4_84536 = c[0]; Value d_84537 = c[1]; 
double k_84538 = Jround(num(d_84537));
if (!(k_84538 == G.bloomed_3483)) {
{
(void)(G.bloomed_3483 = k_84538);
double u_84539 = ({ Value t188684 = ({ const Value t188682[] = {Value(k_84538), Value(78.0), Value(112.0)}; call(G.ease_259, undefined, t188682, uint32_t(3)); }); (num(t188684) * (1.0 - num(({ const Value t188683[] = {Value(k_84538), Value(284.0), Value(322.0)}; call(G.ease_259, undefined, t188683, uint32_t(3)); })))); });
for (Walk t188685(G.bloom3_3481); t188685.next();) { const Value t188686 = listOf(t188685.now()); Value r_84540 = element(t188686, 0.0); Value b_84541 = element(t188686, 1.0);
(void)({ const double t188687 = (num(b_84541) * u_84539); set(r_84540, NM(1331), Value(t188687), SITE(124237)); t188687; });
}
}
}
return ({ const Value t188688[] = {leaf4_84536, d_84537}; call(G.leaves3_3482, undefined, t188688, uint32_t(2)); });
}
// function 104627
Value w13988(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_84820 = c.fn->held_()[0]; const double n3_84822 = num(c.fn->held_()[1]); const double z_84821 = num(c.fn->held_()[2]); const Value q2_84819 = c.fn->held_()[3]; const double high4_84824 = num(c.fn->held_()[4]); const double k_84825 = num(c.fn->held_()[5]);  Value K_84828 = c[0]; 
(void)eraseName(c2_84820, NM(322));
Value land2_84829 = get(K_84828, NM(79), SITE(124715)); Value keep4_84830 = get(land2_84829, NM(1047), SITE(124716)); Value slot_84831 = element(get(K_84828, NM(1409), SITE(124717)), n3_84822); double i0_84832 = Jround((num(get(K_84828, NM(78), SITE(124718))) / num(slot_84831))); Value id_84833 = ({ const Value t189255[] = {Value(512.0)}; construct(global(NM(1328), SITE(124719)), t189255, uint32_t(1)); }); Value v_84834 = ({ const Value t189257 = ({ const Value t189256[] = {Value(512.0)}; construct(global(NM(181), SITE(124720)), t189256, uint32_t(1)); }); ({ const Value t189258[] = {null}; invoke(t189257, NM(188), SITE(124721), t189258, uint32_t(1)); }); });
{ double i_84846 = (i0_84832 - 256.0);
for (; (i_84846 < (i0_84832 + 256.0)); (i_84846 = (i_84846 + 1.0))) {
(void)({ double t189261 = double(i32(i_84846) & i32(511.0)); ({ const double t189260 = i_84846; put(id_84833, Value(t189261), Value(t189260)); t189260; }); });
} }
Value H6_84835 = ({ const Value t189262 = land2_84829; ({ const Value t189263[] = {get(K_84828, NM(78), SITE(124722)), Value(z_84821)}; invoke(t189262, NM(54), SITE(124723), t189263, uint32_t(2)); }); });
(void)({ const Value t189264 = made(SHAPE(2000), {get(K_84828, NM(78), SITE(124724)), H6_84835, get(q2_84819, NM(65), SITE(124725)), Value(high4_84824), Value((num(add(get(q2_84819, NM(1066), SITE(124726)), Value(0.5))) / 4.0)), get(q2_84819, NM(387), SITE(124727))}); put(v_84834, Value(double(i32(i0_84832) & i32(511.0))), t189264); t189264; });
(void)({ const Value t189267 = ({ const Value t189265 = get(K_84828, NM(790), SITE(124728)); ({ const Value t189266[] = {Value(function(w13989, "", 0, {id_84833, v_84834}, 2))}; invoke(t189265, NM(16), SITE(124729), t189266, uint32_t(1)); }); }); set(land2_84829, NM(1047), t189267, SITE(124730)); t189267; });
Value x_84836 = ({ const Value t189268 = K_84828; ({ const Value t189269[] = {get(K_84828, NM(78), SITE(124731)), Value(z_84821)}; invoke(t189268, NM(328), SITE(124732), t189269, uint32_t(2)); }); }); Value y_84837 = add(({ const Value t189270 = K_84828; ({ const Value t189271[] = {H6_84835, Value(z_84821)}; invoke(t189270, NM(329), SITE(124733), t189271, uint32_t(2)); }); }), Value(1.5));
(void)({ const Value t189272 = c2_84820; ({ const Value t189273[] = {Value(k_84825), Value(0.0), Value(0.0), Value(k_84825), Value(({ double t189274 = (G.TREE_3497 / 2.0); (t189274 - (num(x_84836) * k_84825)); })), Value(({ double t189275 = (G.TREE_3497 * 0.97); (t189275 - (num(y_84837) * k_84825)); }))}; invoke(t189272, NM(572), SITE(124734), t189273, uint32_t(6)); }); });
Value L3_84838 = get(K_84828, NM(198), SITE(124735)); Value P16_84839 = get(L3_84838, NM(302), SITE(124736)); Value Q6_84840 = get(L3_84838, NM(231), SITE(124737)); Value S37_84841 = get(L3_84838, NM(346), SITE(124738)); Value W9_84842 = ({ const Value t189276[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; call(P16_84839, undefined, t189276, uint32_t(1)); });
(void)({ const Value t189277 = Value(function(w13992, "", 1, {}, 2)); set(L3_84838, NM(302), t189277, SITE(124739)); t189277; });
(void)({ const Value t189278 = Value(function(w13993, "", 1, {Q6_84840, W9_84842}, 2)); set(L3_84838, NM(231), t189278, SITE(124740)); t189278; });
(void)({ const Value t189279 = Value(function(w13994, "", 1, {S37_84841, W9_84842}, 2)); set(L3_84838, NM(346), t189279, SITE(124741)); t189279; });
Value faces3_84844 = ({ const Value t189281 = ({ Value t189280 = get(K_84828, NM(309), SITE(124742)); element(t189280, get(q2_84819, NM(65), SITE(124743))); }); truthy(t189281) ? t189281 : Value(array()); }); Value as_84845 = ({ const Value t189282 = faces3_84844; invoke(t189282, NM(237), SITE(124744), nullptr, uint32_t(0)); });
(void)({ const Value t189283 = as_84845; ({ const Value t189284[] = {Value(function(w13995, "", 2, {faces3_84844}, 2))}; invoke(t189283, NM(21), SITE(124745), t189284, uint32_t(1)); }); });
{ Finally fin_189285([&] {
(void)({ const Value t189286 = as_84845; ({ const Value t189287[] = {Value(function(w13996, "", 2, {faces3_84844}, 2))}; invoke(t189286, NM(21), SITE(124746), t189287, uint32_t(1)); }); });
(void)({ const Value t189288 = keep4_84830; set(land2_84829, NM(1047), t189288, SITE(124747)); t189288; });
(void)({ const Value t189289 = P16_84839; set(L3_84838, NM(302), t189289, SITE(124748)); t189289; });
(void)({ const Value t189290 = Q6_84840; set(L3_84838, NM(231), t189290, SITE(124749)); t189290; });
(void)({ const Value t189291 = S37_84841; set(L3_84838, NM(346), t189291, SITE(124750)); t189291; });
});
{
(void)({ const Value t189292 = K_84828; ({ const Value t189293[] = {Value(n3_84822), Value(z_84821)}; invoke(t189292, NM(255), SITE(124751), t189293, uint32_t(2)); }); });
Value big4_84855 = ({ const Value t189295 = ({ Value t189294 = get(K_84828, NM(309), SITE(124752)); element(t189294, add(get(q2_84819, NM(65), SITE(124753)), TX(136))); }); truthy(t189295) ? t189295 : faces3_84844; }); Value g_84856 = ({ const bool t189297 = (equal(element(get(q2_84819, NM(1484), SITE(124754)), 0.0), TX(2192)) && !equal(get(q2_84819, NM(65), SITE(124755)), TX(1875))); !t189297 ? Value(t189297) : element(big4_84855, std::floor(({ double t189296 = (num(add(get(q2_84819, NM(1066), SITE(124756)), Value(0.5))) / 4.0); (t189296 * num(lengthOf(big4_84855, SITE(124757)))); }))); });
if (truthy(({ const Value t189298 = g_84856; !truthy(t189298) ? t189298 : get(g_84856, NM(278), SITE(124758)); }))) {
{
(void)({ const Value t189299 = TX(8920); set(c2_84820, NM(27), t189299, SITE(124759)); t189299; });
double tall2_84857 = ({ Value t189304 = ({ const Value t189300 = K_84828; ({ const Value t189301[] = {H6_84835, Value(z_84821)}; invoke(t189300, NM(329), SITE(124760), t189301, uint32_t(2)); }); }); (num(t189304) - num(({ const Value t189302 = K_84828; ({ const Value t189303[] = {add(H6_84835, Value(high4_84824)), Value(z_84821)}; invoke(t189302, NM(329), SITE(124761), t189303, uint32_t(2)); }); }))); });
for (Walk t189305(get(g_84856, NM(278), SITE(124762))); t189305.next();) { Value l_84858 = t189305.now();
{
(void)({ const Value t189306 = c2_84820; invoke(t189306, NM(186), SITE(124763), nullptr, uint32_t(0)); });
(void)({ const Value t189307 = K_84828; ({ const Value t189308[] = {c2_84820, l_84858, x_84836, y_84837, Value(tall2_84857)}; invoke(t189307, NM(312), SITE(124764), t189308, uint32_t(5)); }); });
(void)({ const Value t189309 = c2_84820; invoke(t189309, NM(188), SITE(124765), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return Value(1.0);
}
// near8 105302
Value w14020(const Call& c) { Globals& G = *now_; (void)c;     Value w_84925 = c[0]; Value X_84926 = c[1]; 
if (truthy(get(w_84925, NM(131), SITE(124813)))) {
return G.NONE3_3542;
}
Value m3_84927 = ({ const Value t189376 = G.M3_3543; ({ const Value t189377[] = {w_84925}; invoke(t189376, NM(203), SITE(124814), t189377, uint32_t(1)); }); });
if (!truthy(m3_84927)) {
(void)({ const Value t189378 = G.M3_3543; ({ const Value t189379[] = {w_84925, (m3_84927 = construct(global(NM(428), SITE(124815)), nullptr, uint32_t(0)))}; invoke(t189378, NM(206), SITE(124816), t189379, uint32_t(2)); }); });
}
double k_84928 = std::floor((num(X_84926) / G.CELL10_3540));
Value l_84929 = ({ const Value t189380 = m3_84927; ({ const Value t189381[] = {Value(k_84928)}; invoke(t189380, NM(203), SITE(124817), t189381, uint32_t(1)); }); });
if (!truthy(l_84929)) {
{
if (less(get(m3_84927, NM(204), SITE(124818)), Value(400.0), 1)) {
(void)({ const Value t189382 = m3_84927; invoke(t189382, NM(205), SITE(124819), nullptr, uint32_t(0)); });
}
(void)({ const Value t189383 = m3_84927; ({ const Value t189384[] = {Value(k_84928), (l_84929 = ({ const Value t189385 = w_84925; ({ const Value t189386[] = {Value(({ double t189387 = (k_84928 * G.CELL10_3540); (t189387 - G.REACH4_3541); })), Value(({ double t189388 = ((k_84928 + 1.0) * G.CELL10_3540); (t189388 + G.REACH4_3541); })), TX(83)}; invoke(t189385, NM(75), SITE(124820), t189386, uint32_t(3)); }); }))}; invoke(t189383, NM(206), SITE(124821), t189384, uint32_t(2)); }); });
}
}
return l_84929;
}
// at15 106085
Value f14074(Value x_85253, Value o2_85254, Value d_85255, Value a2_85235, Value m3_85237, Value S37_85238) { if (missing(d_85255)) d_85255 = Value(0.0); 
return ({ const Value t189913[] = {add(m3_85237, x_85253), o2_85254, add(({ const Value t189914 = S37_85238; ({ const Value t189915[] = {x_85253, o2_85254}; invoke(t189914, NM(209), SITE(125119), t189915, uint32_t(2)); }); }), d_85255)}; call(a2_85235, undefined, t189913, uint32_t(3)); });
}
// function 106560
Value w14114(const Call& c) { (void)c;   const Value k_85456 = c.fn->held_()[0];  Value v_85457 = c[0]; 
return Value((num(v_85457) * num(k_85456)));
}
// banyan 108224
Value w14234(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86194 = c[0]; Value d_86195 = c[1]; Value h4_86196 = c[2]; Value t191258 = c[3]; if (t191258.undef()) t191258 = listed({Value(72.0), Value(88.0), Value(54.0)}); Value c2_86197 = t191258; 
(void)({ const Value t191259 = self; ({ const Value t191260[] = {X_86194, d_86195}; invoke(t191259, NM(54), SITE(125888), t191260, uint32_t(2)); }); });
double w_86198 = (num(h4_86196) * 0.75);
for (Walk t191261(listed({listed({Value((-0.5)), Value(0.0), Value(0.5)}), listed({Value(0.1), Value((-0.3)), Value(0.6)}), listed({Value(0.55), Value(0.25), Value(0.4)})})); t191261.next();) { const Value t191262 = listOf(t191261.now()); Value e_86199 = element(t191262, 0.0); Value g_86200 = element(t191262, 1.0); Value q2_86201 = element(t191262, 2.0);
(void)({ const Value t191263 = self; ({ const Value t191264[] = {Value(({ Value t191265 = add(X_86194, e_86199); (num(t191265) - (num(q2_86201) / 2.0)); })), ({ Value t191266 = add(X_86194, e_86199); add(t191266, Value((num(q2_86201) / 2.0))); }), Value(({ Value t191267 = add(d_86195, g_86200); (num(t191267) - (num(q2_86201) / 2.0)); })), ({ Value t191268 = add(d_86195, g_86200); add(t191268, Value((num(q2_86201) / 2.0))); }), Value(0.0), Value((num(h4_86196) * 0.55)), ({ const Value t191269[] = {get(G.C2_3689, NM(236), SITE(125889)), Value((0.9 + (0.2 * num(q2_86201))))}; call(G.dim8_3688, undefined, t191269, uint32_t(2)); })}; invoke(t191263, NM(84), SITE(125890), t191264, uint32_t(7)); }); });
}
{ double i_86202 = 0.0;
for (; (i_86202 < 9.0); (i_86202 = (i_86202 + 1.0))) {
{
double a2_86203 = (((i_86202 / 9.0) * M_PI) * 2.0); double u_86204 = (0.35 + (0.6 * num(({ const Value t191271[] = {Value(i_86202), Value(671.0), X_86194}; call(G.hash_260, undefined, t191271, uint32_t(3)); }))));
(void)({ const Value t191272 = self; ({ const Value t191273[] = {add(X_86194, Value(((std::cos(a2_86203) * w_86198) * u_86204))), add(d_86195, Value((((std::sin(a2_86203) * w_86198) * u_86204) * 0.7))), Value((truthy(Jmod(i_86202, 3.0)) ? (num(h4_86196) * 0.2) : 0.0)), Value((num(h4_86196) * 0.55)), Value((0.07 + (0.05 * double((Jmod(i_86202, 3.0) == 0.0))))), ({ const Value t191274[] = {get(G.C2_3689, NM(236), SITE(125891)), Value(0.86)}; call(G.dim8_3688, undefined, t191274, uint32_t(2)); })}; invoke(t191272, NM(494), SITE(125892), t191273, uint32_t(6)); }); });
}
} }
{ double i_86205 = 0.0;
for (; (i_86205 < 9.0); (i_86205 = (i_86205 + 1.0))) {
{
double a2_86206 = (((i_86205 / 8.0) * M_PI) * 2.0); double q2_86207 = ((i_86205 == 8.0) ? 0.0 : (w_86198 * 0.62));
(void)({ const Value t191276 = self; ({ const Value t191277[] = {add(X_86194, Value((std::cos(a2_86206) * q2_86207))), Value((num(h4_86196) * ((i_86205 == 8.0) ? 0.82 : (0.66 + (0.05 * std::sin((i_86205 * 2.1))))))), add(d_86195, Value(((std::sin(a2_86206) * q2_86207) * 0.72))), Value((num(h4_86196) * (0.26 + (0.05 * num(({ const Value t191278[] = {Value(i_86205), Value(672.0), X_86194}; call(G.hash_260, undefined, t191278, uint32_t(3)); })))))), ({ const Value t191279[] = {c2_86197, Value((0.84 + (0.24 * num(({ const Value t191280[] = {Value(i_86205), Value(673.0), X_86194}; call(G.hash_260, undefined, t191280, uint32_t(3)); })))))}; call(G.dim8_3688, undefined, t191279, uint32_t(2)); }), Value(0.62)}; invoke(t191276, NM(867), SITE(125893), t191277, uint32_t(6)); }); });
}
} }
return undefined;
}
// up 108844
Value w14300(const Call& c) { (void)c;     Value X_86673 = c[0]; 
return (less(X_86673, Value(170.0), 0) ? TX(8954) : TX(2492));
}
// free4 109223
bool f14316(Value a2_86796, Value b_86797, Value g_86789) { 
return !(less(a2_86796, add(element(g_86789, 1.0), Value(0.8)), 0) && less(b_86797, Value((num(element(g_86789, 0.0)) - 0.6)), 1));
}
// line9 111188
Value f14454(Value a2_87415, Value b_87416, Value every2_87417, Value more8_87418) { if (missing(more8_87418)) more8_87418 = Value(array()); 
Value l_87419 = listed({a2_87415});
{ Value s2_87420 = Value((std::floor(((num(a2_87415) / num(every2_87417)) + 1.001)) * num(every2_87417)));
for (; ({ Value t194245 = s2_87420; less(t194245, Value((num(b_87416) - 0.01)), 0); }); (void)(s2_87420 = add(s2_87420, every2_87417))) {
(void)({ const Value t194246 = l_87419; ({ const Value t194247[] = {s2_87420}; invoke(t194246, NM(2), SITE(127592), t194247, uint32_t(1)); }); });
} }
(void)({ const Value t194248 = l_87419; ({ const Value t194249[] = {b_87416}; invoke(t194248, NM(2), SITE(127593), t194249, uint32_t(1)); }); });
for (Walk t194250(more8_87418); t194250.next();) { Value m3_87421 = t194250.now();
if ((less(m3_87421, add(a2_87415, Value(0.3)), 1) && less(m3_87421, Value((num(b_87416) - 0.3)), 0))) {
(void)({ const Value t194251 = l_87419; ({ const Value t194252[] = {m3_87421}; invoke(t194251, NM(2), SITE(127594), t194252, uint32_t(1)); }); });
}
}
return ({ const Value t194255 = ({ const Value t194253 = l_87419; ({ const Value t194254[] = {Value(function(w14455, "", 2, {}, 2))}; invoke(t194253, NM(68), SITE(127595), t194254, uint32_t(1)); }); }); ({ const Value t194256[] = {Value(function(w14456, "", 3, {}, 2))}; invoke(t194255, NM(53), SITE(127596), t194256, uint32_t(1)); }); });
}
Value w14454(const Call& c) { (void)c;  return Value(f14454(c[0], c[1], c[2], c[3])); }
// wr 111372
Value f14502(Value e_87645, double o3_87646, Value r_87647, Value W9_87598) { 
Value v_87648 = ({ const Value t194725[] = {e_87645, Value(o3_87646)}; call(W9_87598, undefined, t194725, uint32_t(2)); });
return listed({({ Value t194726 = element(v_87648, 0.0); add(t194726, Value((num(r_87647) * 0.55))); }), ({ Value t194727 = element(v_87648, 1.0); add(t194727, Value((num(r_87647) * 0.5))); })});
}
// belt 111728
Value w14590(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_88139 = c[0]; Value h4_88140 = c[1]; Value Q6_88141 = c[2]; Value l_88142 = c[3]; const Value t195287 = c[4]; needObject(t195287); Value z_88143 = get(t195287, NM(146), SITE(128123)); Value H6_88144 = get(t195287, NM(227), SITE(128124)); Value a2_88145 = c[5]; Value b_88146 = c[6]; 
const Value t195288 = k_88139; needObject(t195288); Value L3_88147 = get(t195288, NM(198), SITE(128125)); Value F7_88148 = get(t195288, NM(317), SITE(128126)); Value pt_88149 = get(t195288, NM(3217), SITE(128127)); Value band7_88150 = get(t195288, NM(694), SITE(128128)); Value fine_88151 = get(t195288, NM(983), SITE(128129)); Value o_88152 = Value(function(w14591, "o", 1, {Q6_88141, z_88143, self}, 2)); Value m3_88153 = ({ const Value t195289 = l_88142; ({ const Value t195290[] = {Value(function(w14592, "", 1, {h4_88140}, 2))}; invoke(t195289, NM(53), SITE(128130), t195290, uint32_t(1)); }); });
if ((!truthy(fine_88151) || less(lengthOf(m3_88153, SITE(128131)), Value(2.0), 0))) {
return undefined;
}
for (Walk t195291(listed({Value((-0.7)), Value(0.7)})); t195291.next();) { Value e_88156 = t195291.now();
(void)({ const Value t195292[] = {m3_88153, Value(function(w14593, "", 1, {o_88152, e_88156}, 2)), Value((num(H6_88144) - 0.3)), Value(function(w14594, "", 1, {o_88152, e_88156}, 2)), add(H6_88144, Value(0.3)), (((num(e_88156) * num(get(Q6_88141, NM(123), SITE(128132)))) < 0.0) ? listed({Value(214.0), Value(164.0), Value(62.0)}) : listed({Value(62.0), Value(66.0), Value(72.0)})), get(self, NM(3223), SITE(128133))}; call(band7_88150, undefined, t195292, uint32_t(7)); });
}
(void)({ const Value t195293[] = {m3_88153, Value(function(w14595, "", 1, {o_88152}, 2)), add(H6_88144, Value(0.1)), Value(function(w14596, "", 1, {o_88152}, 2)), add(H6_88144, Value(0.1)), listed({Value(92.0), Value(84.0), Value(78.0)}), get(self, NM(3223), SITE(128134))}; call(band7_88150, undefined, t195293, uint32_t(7)); });
(void)({ const Value t195294[] = {m3_88153, Value(function(w14597, "", 1, {o_88152}, 2)), Value((num(H6_88144) - 0.3)), Value(function(w14598, "", 1, {o_88152}, 2)), Value((num(H6_88144) - 0.3)), listed({Value(40.0), Value(42.0), Value(46.0)}), get(self, NM(3223), SITE(128135))}; call(band7_88150, undefined, t195294, uint32_t(7)); });
{ double s2_88163 = (std::ceil((num(a2_88145) / 9.0)) * 9.0);
for (; less(Value(s2_88163), b_88146, 0); (void)(s2_88163 = (s2_88163 + 9.0))) {
if ((({ double t195296 = s2_88163; less(Value(t195296), add(get(h4_88140, NM(134), SITE(128136)), Value(20.0)), 1); }) && ({ double t195297 = s2_88163; (t195297 < (num(get(h4_88140, NM(135), SITE(128137))) - 20.0)); }))) {
{
Value f3_88164 = ({ const Value t195298[] = {Value(s2_88163)}; call(F7_88148, undefined, t195298, uint32_t(1)); }); Value g_88165 = ({ const Value t195299[] = {Value((s2_88163 + 1.4))}; call(F7_88148, undefined, t195299, uint32_t(1)); }); Value e_88166 = ({ const Value t195300[] = {Value((s2_88163 - 1.4))}; call(F7_88148, undefined, t195300, uint32_t(1)); }); Value q2_88167 = listed({Value(112.0), Value(118.0), Value(124.0)});
for (Walk t195301(listed({g_88165, e_88166})); t195301.next();) { Value x_88168 = t195301.now();
(void)({ const Value t195302 = L3_88147; ({ const Value t195303[] = {({ const Value t195304[] = {x_88168, Value((num(({ const Value t195305[] = {x_88168}; call(o_88152, undefined, t195305, uint32_t(1)); })) - 0.1)), Value((-0.3))}; call(pt_88149, undefined, t195304, uint32_t(3)); }), ({ const Value t195306[] = {x_88168, add(({ const Value t195307[] = {x_88168}; call(o_88152, undefined, t195307, uint32_t(1)); }), Value(0.1)), Value((-0.3))}; call(pt_88149, undefined, t195306, uint32_t(3)); }), ({ const Value t195308[] = {f3_88164, add(({ const Value t195309[] = {f3_88164}; call(o_88152, undefined, t195309, uint32_t(1)); }), Value(0.1)), H6_88144}; call(pt_88149, undefined, t195308, uint32_t(3)); }), ({ const Value t195310[] = {f3_88164, Value((num(({ const Value t195311[] = {f3_88164}; call(o_88152, undefined, t195311, uint32_t(1)); })) - 0.1)), H6_88144}; call(pt_88149, undefined, t195310, uint32_t(3)); }), q2_88167, get(self, NM(3223), SITE(128138))}; invoke(t195302, NM(1665), SITE(128139), t195303, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// function 111732
Value w14596(const Call& c) { (void)c;   const Value o_88152 = c.fn->held_()[0];  Value f3_88160 = c[0]; 
return add(({ const Value t195317[] = {f3_88160}; call(o_88152, undefined, t195317, uint32_t(1)); }), Value(0.7));
}
// function 111733
Value w14597(const Call& c) { (void)c;   const Value o_88152 = c.fn->held_()[0];  Value f3_88161 = c[0]; 
return Value((num(({ const Value t195318[] = {f3_88161}; call(o_88152, undefined, t195318, uint32_t(1)); })) - 0.7));
}
// function 111746
Value w14609(const Call& c) { (void)c;   const Value o_88177 = c.fn->held_()[0]; const Value e_88185 = c.fn->held_()[1];  Value f3_88189 = c[0]; 
return ({ Value t195353 = ({ const Value t195352[] = {f3_88189}; call(o_88177, undefined, t195352, uint32_t(1)); }); add(t195353, Value((num(e_88185) * 0.84))); });
}
// P16 111818
Value f14631(double e_88311, double r_88312, Value pt_88307, Value f3_88308, Value o_88309, Value wd_88301) { 
Value p_88313 = ({ const Value t195465[] = {f3_88308, add(o_88309, Value(((std::sin(e_88311) * r_88312) * 34.0))), Value((-0.18))}; call(pt_88307, undefined, t195465, uint32_t(3)); }); double d_88314 = (((std::cos(e_88311) * r_88312) * num(wd_88301)) * 0.8);
return listed({({ Value t195466 = element(p_88313, 0.0); add(t195466, Value((num(get(f3_88308, NM(153), SITE(128242))) * d_88314))); }), element(p_88313, 1.0), Value(({ Value t195467 = element(p_88313, 2.0); (num(t195467) - (num(get(f3_88308, NM(167), SITE(128243))) * d_88314)); }))});
}
// gather 112193
Value w14681(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D10_88575 = construct(global(NM(428), SITE(128725)), nullptr, uint32_t(0)); Value q2_88576 = get(self, NM(730), SITE(128726));
(void)({ const Value t195927 = f3449(q2_88576); set(self, NM(3233), t195927, SITE(128727)); t195927; });
(void)({ const Value t195929 = ({ const Value t195928[] = {q2_88576}; call(G.lockFolk_3137, undefined, t195928, uint32_t(1)); }); set(self, NM(2267), t195929, SITE(128728)); t195929; });
for (Walk t195930(get(self, NM(3233), SITE(128729))); t195930.next();) { Value e_88586 = t195930.now();
(void)({ Value t195931 = get(e_88586, NM(220), SITE(128730)); f14682(t195931, 12.0, 0.0, 6.2, 33.0, get(e_88586, NM(302), SITE(128731)), undefined, D10_88575); });
}
for (Walk t195932(get(self, NM(2267), SITE(128732))); t195932.next();) { Value e_88587 = t195932.now();
(void)({ Value t195933 = get(e_88587, NM(220), SITE(128733)); f14682(t195933, 2.4, 0.1, 2.5, 58.0, get(e_88587, NM(302), SITE(128734)), undefined, D10_88575); });
}
if (equal(get(q2_88576, NM(57), SITE(128735)), TX(366))) {
{ Box* i_88588 = box(Value(0.0));
for (bool t195934 = false;; t195934 = true) { if (t195934) { i_88588 = box(i_88588->v); (i_88588->v = Value((num(i_88588->v) + 1.0)));
 } if (!less(i_88588->v, Value(6.0), 0)) break;
(void)({ Value t195935 = add(TX(8985), i_88588->v); f14682(t195935, 12.0, 0.0, 3.2, 13.0, Value(function(w14683, "", 1, {Value(reinterpret_cast<uint64_t>(i_88588), 0)}, 2)), Value(true), D10_88575); });
} }
}

(void)f14682(TX(8986), 6.4, 0.0, 1.05, 44.0, f14684(6.4, 1.05, ({ const Value t195936 = get(q2_88576, NM(65), SITE(128736)); invoke(t195936, NM(1603), SITE(128737), nullptr, uint32_t(0)); }), undefined), undefined, D10_88575);
(void)f14682(TX(8987), 3.6, 0.0, 0.52, 60.0, f14684(3.6, 0.52, (truthy(get(q2_88576, NM(123), SITE(128738))) ? TX(8988) : TX(8989)), undefined), undefined, D10_88575);
(void)({ const Value t195937 = get(q2_88576, NM(1624), SITE(128739)); ({ const Value t195938[] = {Value(function(w14686, "", 2, {D10_88575}, 2))}; invoke(t195937, NM(21), SITE(128740), t195938, uint32_t(1)); }); });
return D10_88575;
}
// calm_ 116068
Value w14894(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89364 = c[0]; Value side7_89365 = c[1]; Value o_89366 = c[2]; Value z_89367 = c[3]; 
Value f0_89368 = Value(function(w14895, "f0", 1, {side7_89365, z_89367, self}, 2)); Value k_89369 = (less(side7_89365, Value(0.0), 0) ? get(p_89364, NM(1768), SITE(129939)) : get(p_89364, NM(1421), SITE(129940)));
if ((!less(k_89369, Value(0.00002), 1) || less(o_89366, Value(80.0), 0))) {
return ({ const Value t197590[] = {get(p_89364, NM(78), SITE(129941))}; call(f0_89368, undefined, t197590, uint32_t(1)); });
}
double b0_89370 = std::fabs(num(({ const Value t197591[] = {p_89364, Value((num(side7_89365) * num(o_89366)))}; call(G.bow2_3494, undefined, t197591, uint32_t(2)); }))); double r0_89371 = ((b0_89370 * num(k_89369)) / 0.9); double out10_89372 = (truthy(get(self, NM(356), SITE(129942))) ? 0.0 : ({ Value t197594 = ({ const Value t197592[] = {Value(r0_89371), Value(0.5), Value(0.85)}; call(G.ease_259, undefined, t197592, uint32_t(3)); }); Jmax(num(t197594), num(({ const Value t197593[] = {Value((num(o_89366) - b0_89370)), Value(120.0), Value(480.0)}; call(G.ease_259, undefined, t197593, uint32_t(3)); }))); })); Value H8_89373 = ((out10_89372 > 0.0) ? ({ const Value t197595[] = {Value((num(({ const Value t197596 = get(self, NM(4), SITE(129943)); ({ const Value t197597[] = {get(p_89364, NM(78), SITE(129944))}; invoke(t197596, NM(42), SITE(129945), t197597, uint32_t(1)); }); })) - 8.0)), ({ const Value t197598 = self; ({ const Value t197599[] = {get(p_89364, NM(78), SITE(129946)), o_89366}; invoke(t197598, NM(3265), SITE(129947), t197599, uint32_t(2)); }); }), Value(({ Value t197602 = ({ const Value t197600[] = {Value(r0_89371), Value(0.55), Value(0.98)}; call(G.ease_259, undefined, t197600, uint32_t(3)); }); Jmax(num(t197602), num(({ const Value t197601[] = {Value((num(o_89366) - b0_89370)), Value(200.0), Value(800.0)}; call(G.ease_259, undefined, t197601, uint32_t(3)); }))); }))}; call(G.mix3_257, undefined, t197595, uint32_t(3)); }) : Value(0.0));
Value u_89375 = ({ const Value t197603[] = {Value((num(k_89369) * std::fabs(num(({ const Value t197604[] = {p_89364, o_89366}; call(G.bow2_3494, undefined, t197604, uint32_t(2)); }))))), Value(0.35), Value(0.86)}; call(G.ease_259, undefined, t197603, uint32_t(3)); });
if (less(u_89375, Value(0.02), 0)) {
return f14896(get(p_89364, NM(78), SITE(129948)), f0_89368, out10_89372, H8_89373);
}
double W9_89376 = (num(u_89375) * Jmin(620.0, (0.8 / num(k_89369))));
Value at__89377 = ({ Value t197609 = get(p_89364, NM(78), SITE(129949)); add(t197609, Value((truthy(get(self, NM(356), SITE(129952))) ? 0.0 : ({ double t197608 = ((num(u_89375) * num(({ const Value t197605[] = {o_89366, Value(400.0), Value(1300.0)}; call(G.ease_259, undefined, t197605, uint32_t(3)); }))) * 0.7); (t197608 * num(({ const Value t197606 = self; ({ const Value t197607[] = {get(p_89364, NM(78), SITE(129950)), o_89366}; invoke(t197606, NM(2481), SITE(129951), t197607, uint32_t(2)); }); }))); })))); });
double a2_89378 = 0.0; double n3_89379 = 0.0;
{ double e_89384 = (-3.0);
for (; (e_89384 <= 3.0); (e_89384 = (e_89384 + 1.0))) {
{
double g_89385 = (1.0 - (std::fabs(e_89384) / 4.5));
(void)(a2_89378 = ({ double t197611 = a2_89378; (t197611 + (g_89385 * num(f14896(add(at__89377, Value(((e_89384 * W9_89376) / 3.0))), f0_89368, out10_89372, H8_89373)))); }));
(void)(n3_89379 = (n3_89379 + g_89385));
}
} }
(void)(a2_89378 = ({ double t197612 = a2_89378; (t197612 / n3_89379); }));
double v_89380 = (truthy(get(self, NM(356), SITE(129953))) ? 0.0 : (num(u_89375) * num(({ const Value t197613[] = {o_89366, Value(480.0), Value(1250.0)}; call(G.ease_259, undefined, t197613, uint32_t(3)); }))));
if ((v_89380 > 0.0)) {
{
Value sd_89386 = get(get(self, NM(4), SITE(129954)), NM(144), SITE(129955)); double q2_89387 = ({ double t197616 = (26.0 * num(({ const Value t197614[] = {sd_89386, Value(633.0), Value((num(o_89366) / 830.0)), Value((num(get(p_89364, NM(78), SITE(129956))) / 210.0))}; call(G.noise2_262, undefined, t197614, uint32_t(4)); }))); (t197616 + (13.0 * num(({ const Value t197615[] = {sd_89386, Value(634.0), Value((num(o_89366) / 390.0)), Value((num(get(p_89364, NM(78), SITE(129957))) / 90.0))}; call(G.noise2_262, undefined, t197615, uint32_t(4)); })))); });
(void)(a2_89378 = ({ double t197619 = a2_89378; (t197619 + (v_89380 * ((q2_89387 > 0.0) ? q2_89387 : (q2_89387 * num(({ const Value t197617 = get(self, NM(79), SITE(129958)); ({ const Value t197618[] = {get(p_89364, NM(78), SITE(129959)), Value(100.0)}; invoke(t197617, NM(3047), SITE(129960), t197618, uint32_t(2)); }); })))))); }));
}
}
return Value(a2_89378);
}
// function 116413
Value w14945(const Call& c) { (void)c;   const Value s2_89736 = c.fn->held_()[0];  Value i_89737 = c[0]; 
return Value((less(s2_89736, get(i_89737, NM(78), SITE(130819)), 1) && less(s2_89736, get(i_89737, NM(76), SITE(130820)), 0)));
}
// function 116619
Value w14981(const Call& c) { Globals& G = *now_; (void)c;   const Value B13_89909 = c.fn->held_()[0]; const double f3_89910 = num(c.fn->held_()[1]);  Value v_89911 = c[0]; Value i2_89912 = c[1]; 
return ({ const Value t198808[] = {v_89911, element(get(B13_89909, NM(259), SITE(131024)), i2_89912), Value(f3_89910)}; call(G.mix3_257, undefined, t198808, uint32_t(3)); });
}
// function 116710
Value w14999(const Call& c) { (void)c;   const Value X2_89969 = c.fn->held_()[0]; const Value r_89970 = c.fn->held_()[1];  Value q2_89971 = c[0]; 
return Value((less(X2_89969, Value(((num(get(q2_89971, NM(78), SITE(131058))) - num(r_89970)) - 20.0)), 1) && less(X2_89969, add(add(get(q2_89971, NM(76), SITE(131059)), r_89970), Value(20.0)), 0)));
}
// blur2 118580
Value w15262(const Call& c) { (void)c;     Box* l_91520 = box(c[0]); Value r_91521 = c[1]; 
{ double k_91522 = 0.0;
for (; (k_91522 < 2.0); (k_91522 = (k_91522 + 1.0))) {
{
Value s2_91523 = listed({Value(0.0)});
for (Walk t202166(l_91520->v); t202166.next();) { Value v_91524 = t202166.now();
(void)({ const Value t202167 = s2_91523; ({ const Value t202168[] = {add(({ const Value t202169 = s2_91523; ({ const Value t202170[] = {Value((-1.0))}; invoke(t202169, NM(54), SITE(134392), t202170, uint32_t(1)); }); }), v_91524)}; invoke(t202167, NM(2), SITE(134393), t202168, uint32_t(1)); }); });
}
(void)(l_91520->v = ({ const Value t202171 = l_91520->v; ({ const Value t202172[] = {Value(function(w15263, "", 2, {r_91521, Value(reinterpret_cast<uint64_t>(l_91520), 0), s2_91523}, 2))}; invoke(t202171, NM(16), SITE(134394), t202172, uint32_t(1)); }); }));
}
} }
return l_91520->v;
}
// lid 120094
Value w15309(const Call& c) { (void)c;     Value P16_91697 = c[0]; 
(void)({ const Value t202454 = P16_91697; ({ const Value t202455[] = {TX(9038), Value(36.0), Value(88.0), listed({listed({Value(0.0), TX(373), Value(0.5)}), listed({Value(0.6), TX(307), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.6)})})}; invoke(t202454, NM(1871), SITE(134492), t202455, uint32_t(4)); }); });
(void)({ const Value t202456 = P16_91697; ({ const Value t202457[] = {TX(9039), Value(0.7), TX(2593), Value(0.8)}; invoke(t202456, NM(574), SITE(134493), t202457, uint32_t(4)); }); });
return undefined;
}
// nose 122134
Value w15465(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92048 = c[0]; 
(void)f4941(P16_92048, 5.0);
(void)({ const Value t204668 = P16_92048; ({ const Value t204669[] = {({ const Value t204670[] = {Value((-122.0)), Value(134.0), Value(122.0), Value(250.0), Value(2.0)}; call(G.bx2_4044, undefined, t204670, uint32_t(5)); }), TX(2620)}; invoke(t204668, NM(208), SITE(135124), t204669, uint32_t(2)); }); });
{ double y_92049 = 146.0;
for (; (y_92049 < 246.0); (void)(y_92049 = (y_92049 + 12.0))) {
(void)({ const Value t204672 = P16_92048; ({ const Value t204673[] = {glue({TX(9177), Value(y_92049), TX(9178), Value(y_92049)}), Value(1.0), TX(260), Value(0.4)}; invoke(t204672, NM(210), SITE(135125), t204673, uint32_t(4)); }); });
} }
(void)({ const Value t204674 = P16_92048; ({ const Value t204675[] = {({ const Value t204676[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx2_4044, undefined, t204676, uint32_t(5)); }), TX(2620)}; invoke(t204674, NM(135), SITE(135126), t204675, uint32_t(2)); }); });
(void)({ const Value t204677 = P16_92048; ({ const Value t204678[] = {({ const Value t204679[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx2_4044, undefined, t204679, uint32_t(4)); }), TX(2598)}; invoke(t204677, NM(135), SITE(135127), t204678, uint32_t(2)); }); });
return undefined;
}
// function 122296
Value w15472(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_92061 = c.fn->held_()[0]; const Value x12_92062 = c.fn->held_()[1]; const Value y02_92063 = c.fn->held_()[2]; const Value y12_92064 = c.fn->held_()[3]; const Value r_92065 = c.fn->held_()[4];  Value P16_92066 = c[0]; 
Value m3_92067 = ({ const Value t204713[] = {x02_92061, x12_92062, Value(0.74)}; call(G.I_4042, undefined, t204713, uint32_t(3)); }); Value d_92068 = ({ const Value t204714[] = {x02_92061, y02_92063, m3_92067, y12_92064, r_92065}; call(G.bx2_4044, undefined, t204714, uint32_t(5)); });
(void)({ const Value t204715 = P16_92066; ({ const Value t204716[] = {({ const Value t204717[] = {Value((num(x02_92061) - 2.0)), Value((num(y02_92063) - 2.0)), add(x12_92062, Value(2.0)), add(y12_92064, Value(2.0)), add(r_92065, Value(1.0))}; call(G.bx2_4044, undefined, t204717, uint32_t(5)); }), TX(260)}; invoke(t204715, NM(135), SITE(135139), t204716, uint32_t(2)); }); });
(void)({ Value t204720 = ({ const Value t204718[] = {x02_92061, m3_92067, Value(0.3)}; call(G.I_4042, undefined, t204718, uint32_t(3)); }); Value t204721 = ({ const Value t204719[] = {y02_92063, y12_92064, Value(0.5)}; call(G.I_4042, undefined, t204719, uint32_t(3)); }); double t204722 = ((num(y12_92064) - num(y02_92063)) * 0.32); f4913(P16_92066, d_92068, y02_92063, y12_92064, t204720, t204721, t204722, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t204723 = P16_92066; ({ const Value t204724[] = {({ const Value t204725[] = {({ const Value t204726[] = {x02_92061, m3_92067, Value(0.74)}; call(G.I_4042, undefined, t204726, uint32_t(3)); }), ({ const Value t204727[] = {y02_92063, y12_92064, Value(0.5)}; call(G.I_4042, undefined, t204727, uint32_t(3)); }), Value(((num(y12_92064) - num(y02_92063)) * 0.26))}; call(G.ov2_4045, undefined, t204725, uint32_t(3)); }), Value(0.7), TX(2636), Value(0.8)}; invoke(t204723, NM(574), SITE(135140), t204724, uint32_t(4)); }); });
(void)({ const Value t204728 = P16_92066; ({ const Value t204729[] = {TX(1954), ({ const Value t204730[] = {add(m3_92067, Value(1.0)), y02_92063, x12_92062, y12_92064, r_92065}; call(G.bx2_4044, undefined, t204730, uint32_t(5)); })}; invoke(t204728, NM(292), SITE(135141), t204729, uint32_t(2)); }); });
return undefined;
}
// front 125596
Value w15698(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92762 = c[0]; 
Value B13_92763 = ({ const Value t209275[] = {G.S46_4190, TX(9769)}; call(G.hull4_4177, undefined, t209275, uint32_t(2)); });
(void)({ const Value t209276 = P16_92762; ({ const Value t209277[] = {Value(80.6), Value(34.4), Value(23.5)}; invoke(t209276, NM(723), SITE(136690), t209277, uint32_t(3)); }); });
(void)({ const Value t209278 = P16_92762; ({ const Value t209279[] = {({ const Value t209280[] = {TX(9770)}; call(G.m_4176, undefined, t209280, uint32_t(1)); }), TX(260)}; invoke(t209278, NM(208), SITE(136691), t209279, uint32_t(2)); }); });
(void)({ const Value t209281 = P16_92762; ({ const Value t209282[] = {B13_92763}; invoke(t209281, NM(208), SITE(136692), t209282, uint32_t(1)); }); });
(void)({ const Value t209283[] = {P16_92762, B13_92763, Value(190.4), Value(125.2), Value(14.0), Value(58.0)}; call(G.round12_4180, undefined, t209283, uint32_t(6)); });
(void)({ const Value t209284[] = {P16_92762, B13_92763, Value(115.0), Value(126.0), TX(307), Value(0.16)}; call(G.band5_4181, undefined, t209284, uint32_t(6)); });
(void)({ const Value t209285 = P16_92762; ({ const Value t209286[] = {({ const Value t209287[] = {TX(9771)}; call(G.m_4176, undefined, t209287, uint32_t(1)); }), TX(260)}; invoke(t209285, NM(208), SITE(136693), t209286, uint32_t(2)); }); });
(void)({ const Value t209288 = P16_92762; ({ const Value t209289[] = {({ const Value t209290[] = {TX(9772)}; call(G.m_4176, undefined, t209290, uint32_t(1)); }), Value(85.0), Value(120.0), listed({listed({Value(0.0), TX(366)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t209288, NM(271), SITE(136694), t209289, uint32_t(4)); }); });
(void)({ const Value t209291 = P16_92762; ({ const Value t209292[] = {({ const Value t209293[] = {TX(9773)}; call(G.s_4175, undefined, t209293, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.5)}; invoke(t209291, NM(574), SITE(136695), t209292, uint32_t(4)); }); });
(void)({ const Value t209294 = P16_92762; ({ const Value t209295[] = {({ const Value t209296[] = {TX(9774)}; call(G.s_4175, undefined, t209296, uint32_t(1)); }), Value(0.8), TX(260), Value(0.9)}; invoke(t209294, NM(210), SITE(136696), t209295, uint32_t(4)); }); });
(void)({ const Value t209297 = P16_92762; ({ const Value t209298[] = {({ const Value t209299[] = {TX(9775)}; call(G.s_4175, undefined, t209299, uint32_t(1)); }), Value(0.8), TX(260), Value(0.9)}; invoke(t209297, NM(210), SITE(136697), t209298, uint32_t(4)); }); });
Value K_92764 = ({ const Value t209300[] = {TX(9776)}; call(G.m_4176, undefined, t209300, uint32_t(1)); });
(void)({ const Value t209301 = P16_92762; ({ const Value t209302[] = {K_92764, Value(57.0), Value(85.0), listed({listed({Value(0.0), TX(373), Value(0.08)}), listed({Value(0.35), TX(307), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.46)})})}; invoke(t209301, NM(271), SITE(136698), t209302, uint32_t(4)); }); });
(void)({ const Value t209303 = P16_92762; ({ const Value t209304[] = {({ const Value t209305[] = {TX(9777)}; call(G.s_4175, undefined, t209305, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.8)}; invoke(t209303, NM(210), SITE(136699), t209304, uint32_t(4)); }); });
(void)({ const Value t209306 = P16_92762; ({ const Value t209307[] = {({ const Value t209308[] = {TX(9778)}; call(G.s_4175, undefined, t209308, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.8)}; invoke(t209306, NM(210), SITE(136700), t209307, uint32_t(4)); }); });
(void)({ const Value t209309 = P16_92762; ({ const Value t209310[] = {({ const Value t209311[] = {TX(9779)}; call(G.s_4175, undefined, t209311, uint32_t(1)); }), Value(58.0), Value(85.0), listed({listed({Value(0.0), TX(373), Value(0.32)}), listed({Value(1.0), TX(373), Value(0.12)})})}; invoke(t209309, NM(1871), SITE(136701), t209310, uint32_t(4)); }); });
(void)({ const Value t209312 = P16_92762; ({ const Value t209313[] = {({ const Value t209314[] = {TX(9780)}; call(G.s_4175, undefined, t209314, uint32_t(1)); }), Value(0.5), TX(307), Value(0.45)}; invoke(t209312, NM(574), SITE(136702), t209313, uint32_t(4)); }); });
(void)({ const Value t209315 = P16_92762; ({ const Value t209316[] = {({ const Value t209317[] = {TX(9781)}; call(G.s_4175, undefined, t209317, uint32_t(1)); }), Value(62.0), Value(85.0), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(0.5), TX(307), Value(0.14)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t209315, NM(1871), SITE(136703), t209316, uint32_t(4)); }); });
Value L3_92765 = TX(9782);
(void)({ const Value t209318 = P16_92762; ({ const Value t209319[] = {({ const Value t209320[] = {L3_92765}; call(G.s_4175, undefined, t209320, uint32_t(1)); }), TX(260)}; invoke(t209318, NM(135), SITE(136704), t209319, uint32_t(2)); }); });
(void)({ const Value t209321 = P16_92762; ({ const Value t209322[] = {({ const Value t209323[] = {TX(9783)}; call(G.s_4175, undefined, t209323, uint32_t(1)); }), listed({Value(134.0), Value(142.0), Value(147.0)})}; invoke(t209321, NM(135), SITE(136705), t209322, uint32_t(2)); }); });
(void)({ const Value t209324 = P16_92762; ({ const Value t209325[] = {({ const Value t209326[] = {TX(9783)}; call(G.s_4175, undefined, t209326, uint32_t(1)); }), Value(49.0), Value(61.0), listed({listed({Value(0.0), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.7)}), listed({Value(0.5), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.25)})})}; invoke(t209324, NM(1871), SITE(136706), t209325, uint32_t(4)); }); });
(void)({ const Value t209327 = P16_92762; ({ const Value t209328[] = {({ const Value t209329[] = {Value(79.6), Value(56.0), Value(5.0), Value(4.0)}; call(G.ring4_4178, undefined, t209329, uint32_t(4)); }), listed({Value(20.0), Value(23.0), Value(26.0)})}; invoke(t209327, NM(135), SITE(136707), t209328, uint32_t(2)); }); });
(void)({ const Value t209330 = P16_92762; ({ const Value t209331[] = {({ const Value t209332[] = {Value(79.6), Value(56.0), Value(4.7), Value(3.7)}; call(G.ring4_4178, undefined, t209332, uint32_t(4)); }), Value(0.5), listed({Value(146.0), Value(154.0), Value(159.0)}), Value(0.85)}; invoke(t209330, NM(574), SITE(136708), t209331, uint32_t(4)); }); });
(void)({ const Value t209333 = P16_92762; ({ const Value t209334[] = {TX(230), ({ const Value t209335[] = {Value(79.6), Value(56.0), Value(3.5), Value(2.8)}; call(G.ring4_4178, undefined, t209335, uint32_t(4)); }), listed({Value(130.0), Value(141.0), Value(149.0)})}; invoke(t209333, NM(292), SITE(136709), t209334, uint32_t(3)); }); });
(void)({ const Value t209336 = P16_92762; ({ const Value t209337[] = {({ const Value t209338[] = {Value(79.6), Value(56.0), Value(3.5), Value(2.8)}; call(G.ring4_4178, undefined, t209338, uint32_t(4)); }), Value(53.0), Value(59.0), listed({listed({Value(0.0), TX(260), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.4)})})}; invoke(t209336, NM(1871), SITE(136710), t209337, uint32_t(4)); }); });
for (Walk t209339(listed({listed({Value(69.8), Value(54.2), Value(3.5)}), listed({Value(62.8), Value(52.4), Value(2.8)})})); t209339.next();) { const Value t209340 = listOf(t209339.now()); Value x_92770 = element(t209340, 0.0); Value y_92771 = element(t209340, 1.0); Value r_92772 = element(t209340, 2.0);
{
(void)({ const Value t209341 = P16_92762; ({ const Value t209342[] = {({ const Value t209343[] = {glue({Value((num(x_92770) - num(r_92772))), TX(1), Value((num(y_92771) - 2.6)), TX(9411), add(x_92770, r_92772), TX(1), Value((num(y_92771) - 2.0)), TX(9411), Value((num(add(x_92770, r_92772)) - 0.3)), TX(1), add(y_92771, Value(1.6)), TX(249), x_92770, TX(1), Value((num(add(y_92771, r_92772)) - 0.4)), TX(249), Value(((num(x_92770) - num(r_92772)) + 0.4)), TX(1), add(y_92771, Value(0.8)), TX(9710)})}; call(G.s_4175, undefined, t209343, uint32_t(1)); }), listed({Value(116.0), Value(124.0), Value(130.0)})}; invoke(t209341, NM(135), SITE(136711), t209342, uint32_t(2)); }); });
(void)({ const Value t209344 = P16_92762; ({ const Value t209345[] = {TX(230), ({ const Value t209346[] = {glue({Value(((num(x_92770) - num(r_92772)) + 1.2)), TX(1), Value((num(y_92771) - 1.8)), TX(9411), Value((num(add(x_92770, r_92772)) - 1.2)), TX(1), Value((num(y_92771) - 1.4)), TX(9411), Value((num(add(x_92770, r_92772)) - 1.4)), TX(1), add(y_92771, Value(1.0)), TX(249), x_92770, TX(1), Value((num(add(y_92771, r_92772)) - 1.5)), TX(249), Value(((num(x_92770) - num(r_92772)) + 1.5)), TX(1), add(y_92771, Value(0.4)), TX(9710)})}; call(G.s_4175, undefined, t209346, uint32_t(1)); }), listed({Value(176.0), Value(184.0), Value(189.0)})}; invoke(t209344, NM(292), SITE(136712), t209345, uint32_t(3)); }); });
(void)({ const Value t209347 = P16_92762; ({ const Value t209348[] = {glue({TX(278), x_92770, TX(1), Value((num(y_92771) - 2.0)), TX(9784), add(y_92771, Value(1.6))}), Value(0.3), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.7)}; invoke(t209347, NM(574), SITE(136713), t209348, uint32_t(4)); }); });
}
}
(void)({ const Value t209349 = P16_92762; ({ const Value t209350[] = {TX(1954), ({ const Value t209351[] = {TX(9785)}; call(G.s_4175, undefined, t209351, uint32_t(1)); }), listed({Value(196.0), Value(172.0), Value(146.0)})}; invoke(t209349, NM(292), SITE(136714), t209350, uint32_t(3)); }); });
(void)({ const Value t209352 = P16_92762; ({ const Value t209353[] = {TX(9024), ({ const Value t209354[] = {TX(9786)}; call(G.s_4175, undefined, t209354, uint32_t(1)); }), listed({Value(232.0), Value(237.0), Value(239.0)})}; invoke(t209352, NM(292), SITE(136715), t209353, uint32_t(3)); }); });
(void)({ const Value t209355 = P16_92762; ({ const Value t209356[] = {({ const Value t209357[] = {L3_92765}; call(G.s_4175, undefined, t209357, uint32_t(1)); }), Value(0.4), TX(2593), Value(0.7)}; invoke(t209355, NM(574), SITE(136716), t209356, uint32_t(4)); }); });
Value M7_92766 = TX(9787);
(void)({ const Value t209358 = P16_92762; ({ const Value t209359[] = {({ const Value t209360[] = {M7_92766}; call(G.s_4175, undefined, t209360, uint32_t(1)); }), TX(260)}; invoke(t209358, NM(135), SITE(136717), t209359, uint32_t(2)); }); });
(void)({ const Value t209361 = P16_92762; ({ const Value t209362[] = {({ const Value t209363[] = {M7_92766}; call(G.s_4175, undefined, t209363, uint32_t(1)); }), Value(23.0), Value(52.0), listed({listed({Value(0.0), listed({Value(36.0), Value(40.0), Value(43.0)}), Value(0.8)}), listed({Value(0.3), TX(260), Value(0.0)}), listed({Value(1.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.6)})})}; invoke(t209361, NM(1871), SITE(136718), t209362, uint32_t(4)); }); });
(void)({ const Value t209364 = P16_92762; ({ const Value t209365[] = {({ const Value t209366[] = {M7_92766}; call(G.s_4175, undefined, t209366, uint32_t(1)); }), Value(0.5), TX(307), Value(0.4)}; invoke(t209364, NM(574), SITE(136719), t209365, uint32_t(4)); }); });
(void)({ const Value t209367 = P16_92762; ({ const Value t209368[] = {({ const Value t209369[] = {TX(9788)}; call(G.s_4175, undefined, t209369, uint32_t(1)); }), Value(1.1), TX(373), Value(0.8)}; invoke(t209367, NM(574), SITE(136720), t209368, uint32_t(4)); }); });
{ double y_92773 = 26.0;
for (; (y_92773 < 46.0); (void)(y_92773 = (y_92773 + 2.0))) {
(void)({ const Value t209371 = P16_92762; ({ const Value t209372[] = {glue({TX(278), ({ const Value t209373[] = {Value((46.0 + ((y_92773 - 26.0) * 0.36)))}; call(G.n2_4173, undefined, t209373, uint32_t(1)); }), TX(1), Value(y_92773), TX(259), ({ const Value t209374[] = {Value((80.0 + Jmin(7.0, ((y_92773 - 26.0) * 0.5))))}; call(G.n2_4173, undefined, t209374, uint32_t(1)); }), TX(1), ({ const Value t209375[] = {Value((y_92773 + 2.2))}; call(G.n2_4173, undefined, t209375, uint32_t(1)); })}), Value(0.25), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.45)}; invoke(t209371, NM(574), SITE(136721), t209372, uint32_t(4)); }); });
} }
{ double x_92774 = 48.0;
for (; (x_92774 < 84.0); (void)(x_92774 = (x_92774 + 2.6))) {
(void)({ const Value t209377 = P16_92762; ({ const Value t209378[] = {glue({TX(278), Value(x_92774), TX(1), ({ const Value t209379[] = {Value((26.0 + (Jmax(0.0, (52.0 - x_92774)) * 0.9)))}; call(G.n2_4173, undefined, t209379, uint32_t(1)); }), TX(259), ({ const Value t209380[] = {Value((x_92774 + 1.0))}; call(G.n2_4173, undefined, t209380, uint32_t(1)); }), TX(1), ({ const Value t209381[] = {Value((46.0 - (Jmax(0.0, (53.0 - x_92774)) * 2.0)))}; call(G.n2_4173, undefined, t209381, uint32_t(1)); })}), Value(0.2), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.35)}; invoke(t209377, NM(574), SITE(136722), t209378, uint32_t(4)); }); });
} }
for (Walk t209382(listed({listed({Value(48.8), Value(39.4), Value(88.0), Value(46.4)}), listed({Value(45.6), Value(32.8), Value(87.0), Value(39.2)}), listed({Value(43.2), Value(26.4), Value(84.0), Value(31.8)})})); t209382.next();) { const Value t209383 = listOf(t209382.now()); Value a2_92775 = element(t209383, 0.0); Value b_92776 = element(t209383, 1.0); Value c2_92777 = element(t209383, 2.0); Value d_92778 = element(t209383, 3.0);
{
(void)({ const Value t209384 = P16_92762; ({ const Value t209385[] = {({ const Value t209386[] = {glue({a2_92775, TX(1), b_92776, TX(9411), Value((num(add(a2_92775, c2_92777)) / 2.0)), TX(1), Value((({ double t209387 = (num(b_92776) * 0.25); (t209387 + (num(d_92778) * 0.75)); }) - 0.2)), TX(249), c2_92777, TX(1), d_92778, TX(9411), Value((num(c2_92777) - 0.3)), TX(1), Value((num(d_92778) - 2.4)), TX(9411), Value((num(add(a2_92775, c2_92777)) / 2.0)), TX(1), Value((({ double t209388 = (num(b_92776) * 0.25); (t209388 + (num(d_92778) * 0.75)); }) - 2.6)), TX(249), Value((num(a2_92775) - 0.9)), TX(1), Value((num(b_92776) - 2.2)), TX(9412)})}; call(G.s_4175, undefined, t209386, uint32_t(1)); }), listed({Value(27.0), Value(30.0), Value(32.0)})}; invoke(t209384, NM(135), SITE(136723), t209385, uint32_t(2)); }); });
(void)({ const Value t209389 = P16_92762; ({ const Value t209390[] = {({ const Value t209391[] = {glue({a2_92775, TX(1), b_92776, TX(9411), Value((num(add(a2_92775, c2_92777)) / 2.0)), TX(1), Value((({ double t209392 = (num(b_92776) * 0.25); (t209392 + (num(d_92778) * 0.75)); }) - 0.2)), TX(249), c2_92777, TX(1), d_92778, TX(350)})}; call(G.s_4175, undefined, t209391, uint32_t(1)); }), Value(0.55), TX(380), Value(0.85)}; invoke(t209389, NM(574), SITE(136724), t209390, uint32_t(4)); }); });
}
}
Value F7_92767 = ({ const Value t209393[] = {TX(9789)}; call(G.m_4176, undefined, t209393, uint32_t(1)); }); Value I2_92768 = ({ const Value t209394[] = {TX(9790)}; call(G.m_4176, undefined, t209394, uint32_t(1)); });
(void)({ const Value t209395 = P16_92762; ({ const Value t209396[] = {F7_92767, TX(380)}; invoke(t209395, NM(208), SITE(136725), t209396, uint32_t(2)); }); });
(void)({ const Value t209397 = P16_92762; ({ const Value t209398[] = {F7_92767, Value(20.0), Value(57.0), listed({listed({Value(0.0), listed({Value(110.0), Value(119.0), Value(125.0)}), Value(0.9)}), listed({Value(0.4), listed({Value(180.0), Value(188.0), Value(193.0)}), Value(0.3)}), listed({Value(0.9), TX(281), Value(0.3)}), listed({Value(1.0), listed({Value(96.0), Value(105.0), Value(111.0)}), Value(0.7)})})}; invoke(t209397, NM(271), SITE(136726), t209398, uint32_t(4)); }); });
(void)({ const Value t209399 = P16_92762; ({ const Value t209400[] = {F7_92767, Value(0.4), TX(2593), Value(0.8)}; invoke(t209399, NM(210), SITE(136727), t209400, uint32_t(4)); }); });
(void)({ const Value t209401 = P16_92762; ({ const Value t209402[] = {I2_92768, TX(260)}; invoke(t209401, NM(208), SITE(136728), t209402, uint32_t(2)); }); });
(void)({ const Value t209403 = P16_92762; ({ const Value t209404[] = {I2_92768, Value(21.0), Value(56.0), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(0.5), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.8), TX(260)}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(41.0)})})})}; invoke(t209403, NM(271), SITE(136729), t209404, uint32_t(4)); }); });
for (Walk t209405(row({22.4, 24.0, 25.6, 28.6, 30.2, 31.6, 34.4, 35.8, 51.8, 53.2, 54.8})); t209405.next();) { Value y_92779 = t209405.now();
(void)({ const Value t209406 = P16_92762; ({ const Value t209407[] = {glue({TX(278), ({ const Value t209408[] = {Value((-(38.0 + ((num(y_92779) - 22.0) * 0.23))))}; call(G.n2_4173, undefined, t209408, uint32_t(1)); }), TX(1), y_92779, TX(9447), ({ const Value t209409[] = {Value((38.0 + ((num(y_92779) - 22.0) * 0.23)))}; call(G.n2_4173, undefined, t209409, uint32_t(1)); })}), Value(0.25), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.7)}; invoke(t209406, NM(210), SITE(136730), t209407, uint32_t(4)); }); });
}
(void)({ const Value t209410 = P16_92762; ({ const Value t209411[] = {({ const Value t209412[] = {TX(9791)}; call(G.m_4176, undefined, t209412, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t209410, NM(208), SITE(136731), t209411, uint32_t(2)); }); });
(void)({ const Value t209413 = P16_92762; ({ const Value t209414[] = {({ const Value t209415[] = {TX(9791)}; call(G.m_4176, undefined, t209415, uint32_t(1)); }), Value(38.0), Value(50.0), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), listed({Value(66.0), Value(72.0), Value(77.0)}), Value(0.35)})})}; invoke(t209413, NM(271), SITE(136732), t209414, uint32_t(4)); }); });
for (Walk t209416(listed({listed({Value(50.2), Value(45.4)}), listed({Value(37.6), Value(42.6)}), listed({Value(32.7), Value(41.4)}), listed({Value(27.1), Value(40.2)})})); t209416.next();) { const Value t209417 = listOf(t209416.now()); Value y_92780 = element(t209417, 0.0); Value w_92781 = element(t209417, 1.0);
{
(void)({ const Value t209418 = P16_92762; ({ const Value t209419[] = {glue({TX(278), Value((-num(w_92781))), TX(1), y_92780, TX(9447), w_92781}), Value(0.9), TX(380), Value(1.0)}; invoke(t209418, NM(210), SITE(136733), t209419, uint32_t(4)); }); });
(void)({ const Value t209420 = P16_92762; ({ const Value t209421[] = {glue({TX(278), Value((-num(w_92781))), TX(1), Value((num(y_92780) - 0.55)), TX(9447), w_92781}), Value(0.35), TX(260), Value(0.7)}; invoke(t209420, NM(210), SITE(136734), t209421, uint32_t(4)); }); });
}
}
for (Walk t209422(listed({listed({Value(21.4), Value(37.4)}), listed({Value(50.2), Value(55.8)})})); t209422.next();) { const Value t209423 = listOf(t209422.now()); Value a2_92782 = element(t209423, 0.0); Value b_92783 = element(t209423, 1.0);
for (Walk t209424(listed({Value(7.2), Value(21.8), Value(36.2)})); t209424.next();) { Value x_92784 = t209424.now();
{

(void)({ const Value t209425 = P16_92762; ({ const Value t209426[] = {glue({TX(278), f15699(a2_92782, x_92784), TX(1), a2_92782, TX(259), f15699(b_92783, x_92784), TX(1), b_92783}), Value(0.75), TX(380), Value(0.95)}; invoke(t209425, NM(574), SITE(136735), t209426, uint32_t(4)); }); });
(void)({ const Value t209427 = P16_92762; ({ const Value t209428[] = {glue({TX(278), add(f15699(a2_92782, x_92784), Value(0.5)), TX(1), a2_92782, TX(259), add(f15699(b_92783, x_92784), Value(0.5)), TX(1), b_92783}), Value(0.3), TX(260), Value(0.7)}; invoke(t209427, NM(574), SITE(136736), t209428, uint32_t(4)); }); });
}
}
}
(void)({ const Value t209429 = P16_92762; ({ const Value t209430[] = {Value(0.0), Value(43.9), Value(52.0), Value(11.0)}; invoke(t209429, NM(635), SITE(136737), t209430, uint32_t(4)); }); });
(void)({ const Value t209431[] = {P16_92762, B13_92763, Value(12.0), Value(24.0), TX(307), Value(0.16)}; call(G.band5_4181, undefined, t209431, uint32_t(6)); });
Value U2_92769 = ({ const Value t209432[] = {TX(9792)}; call(G.m_4176, undefined, t209432, uint32_t(1)); });
(void)({ const Value t209433 = P16_92762; ({ const Value t209434[] = {U2_92769, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t209433, NM(208), SITE(136738), t209434, uint32_t(2)); }); });
(void)({ const Value t209435 = P16_92762; ({ const Value t209436[] = {U2_92769, Value(9.4), Value(17.6), listed({listed({Value(0.0), TX(260), Value(0.7)}), listed({Value(0.7), listed({Value(50.0), Value(55.0), Value(59.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(104.0), Value(111.0), Value(116.0)}), Value(0.7)})})}; invoke(t209435, NM(271), SITE(136739), t209436, uint32_t(4)); }); });
(void)({ const Value t209437 = P16_92762; ({ const Value t209438[] = {({ const Value t209439[] = {TX(9793)}; call(G.s_4175, undefined, t209439, uint32_t(1)); }), Value(0.4), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.7)}; invoke(t209437, NM(210), SITE(136740), t209438, uint32_t(4)); }); });
for (Walk t209440(listed({listed({Value(37.0), Value(17.8)}), listed({Value(80.6), Value(21.6)})})); t209440.next();) { const Value t209441 = listOf(t209440.now()); Value x_92787 = element(t209441, 0.0); Value y_92788 = element(t209441, 1.0);
(void)({ const Value t209442 = P16_92762; ({ const Value t209443[] = {({ const Value t209444[] = {x_92787, y_92788, Value(0.9)}; call(G.ring4_4178, undefined, t209444, uint32_t(3)); }), Value(0.3), TX(2593), Value(0.6)}; invoke(t209442, NM(574), SITE(136741), t209443, uint32_t(4)); }); });
}
return undefined;
}
// draw 126890
Value w15735(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93104 = c[0]; 
Value R5_93105 = ({ const Value t211902[] = {TX(10239)}; call(G.m_4176, undefined, t211902, uint32_t(1)); });
(void)({ const Value t211903 = P16_93104; ({ const Value t211904[] = {R5_93105, Value(3.4), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t211903, NM(210), SITE(137612), t211904, uint32_t(4)); }); });
(void)({ const Value t211905 = P16_93104; ({ const Value t211906[] = {R5_93105, Value(0.5), listed({Value(88.0), Value(92.0), Value(96.0)}), Value(0.45)}; invoke(t211905, NM(210), SITE(137613), t211906, uint32_t(4)); }); });
(void)({ const Value t211907 = P16_93104; ({ const Value t211908[] = {({ const Value t211909[] = {TX(10240)}; call(G.s_4175, undefined, t211909, uint32_t(1)); }), Value(3.4), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0)}; invoke(t211907, NM(210), SITE(137614), t211908, uint32_t(4)); }); });
(void)({ const Value t211910 = P16_93104; ({ const Value t211911[] = {({ const Value t211912[] = {TX(10241)}; call(G.s_4175, undefined, t211912, uint32_t(1)); }), Value(3.4), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0)}; invoke(t211910, NM(210), SITE(137615), t211911, uint32_t(4)); }); });
(void)({ const Value t211913 = P16_93104; ({ const Value t211914[] = {({ const Value t211915[] = {TX(10242)}; call(G.s_4175, undefined, t211915, uint32_t(1)); }), Value(0.5), listed({Value(126.0), Value(132.0), Value(136.0)}), Value(0.6)}; invoke(t211913, NM(210), SITE(137616), t211914, uint32_t(4)); }); });
(void)({ const Value t211916 = P16_93104; ({ const Value t211917[] = {({ const Value t211918[] = {TX(10243)}; call(G.s_4175, undefined, t211918, uint32_t(1)); }), TX(260)}; invoke(t211916, NM(208), SITE(137617), t211917, uint32_t(2)); }); });
(void)({ const Value t211919 = P16_93104; ({ const Value t211920[] = {({ const Value t211921[] = {TX(10244)}; call(G.s_4175, undefined, t211921, uint32_t(1)); }), Value(0.35), TX(260), Value(0.8)}; invoke(t211919, NM(574), SITE(137618), t211920, uint32_t(4)); }); });
(void)({ const Value t211922 = P16_93104; ({ const Value t211923[] = {({ const Value t211924[] = {TX(10245)}; call(G.s_4175, undefined, t211924, uint32_t(1)); }), Value(0.35), TX(260), Value(0.8)}; invoke(t211922, NM(574), SITE(137619), t211923, uint32_t(4)); }); });
Value F7_93106 = ({ const Value t211925[] = {TX(10246)}; call(G.s_4175, undefined, t211925, uint32_t(1)); });
(void)({ const Value t211926 = P16_93104; ({ const Value t211927[] = {F7_93106, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t211926, NM(208), SITE(137620), t211927, uint32_t(2)); }); });
(void)({ const Value t211928 = P16_93104; ({ const Value t211929[] = {F7_93106, Value((-15.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.35)}), listed({Value(0.4), TX(260), Value(0.25)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t211928, NM(271), SITE(137621), t211929, uint32_t(4)); }); });
(void)({ const Value t211930 = P16_93104; ({ const Value t211931[] = {F7_93106, Value(0.3), TX(260), Value(0.8)}; invoke(t211930, NM(210), SITE(137622), t211931, uint32_t(4)); }); });
(void)({ const Value t211932 = P16_93104; ({ const Value t211933[] = {({ const Value t211934[] = {TX(10247)}; call(G.s_4175, undefined, t211934, uint32_t(1)); }), TX(260)}; invoke(t211932, NM(135), SITE(137623), t211933, uint32_t(2)); }); });
(void)({ const Value t211935 = P16_93104; ({ const Value t211936[] = {({ const Value t211937[] = {TX(10248)}; call(G.s_4175, undefined, t211937, uint32_t(1)); }), Value(0.4), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.7)}; invoke(t211935, NM(574), SITE(137624), t211936, uint32_t(4)); }); });
(void)({ const Value t211938 = P16_93104; ({ const Value t211939[] = {({ const Value t211940[] = {TX(10249)}; call(G.s_4175, undefined, t211940, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t211938, NM(135), SITE(137625), t211939, uint32_t(2)); }); });
(void)({ const Value t211941 = P16_93104; ({ const Value t211942[] = {({ const Value t211943[] = {TX(10249)}; call(G.s_4175, undefined, t211943, uint32_t(1)); }), Value(0.25), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.7)}; invoke(t211941, NM(574), SITE(137626), t211942, uint32_t(4)); }); });
Value A3_93107 = ({ const Value t211944[] = {TX(10250)}; call(G.m_4176, undefined, t211944, uint32_t(1)); });
(void)({ const Value t211945 = P16_93104; ({ const Value t211946[] = {A3_93107, listed({Value(42.0), Value(44.0), Value(47.0)})}; invoke(t211945, NM(208), SITE(137627), t211946, uint32_t(2)); }); });
(void)({ const Value t211947 = P16_93104; ({ const Value t211948[] = {A3_93107, Value((-8.0)), Value(7.6), listed({listed({Value(0.0), TX(260), Value(0.45)}), listed({Value(1.0), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(0.4)})})}; invoke(t211947, NM(271), SITE(137628), t211948, uint32_t(4)); }); });
(void)({ const Value t211949 = P16_93104; ({ const Value t211950[] = {A3_93107, Value(0.35), TX(260), Value(0.8)}; invoke(t211949, NM(210), SITE(137629), t211950, uint32_t(4)); }); });
(void)({ const Value t211951 = P16_93104; ({ const Value t211952[] = {({ const Value t211953[] = {Value(0.0), Value(0.4), Value(4.0)}; call(G.ring4_4178, undefined, t211953, uint32_t(3)); }), TX(260)}; invoke(t211951, NM(208), SITE(137630), t211952, uint32_t(2)); }); });
(void)({ const Value t211954 = P16_93104; ({ const Value t211955[] = {({ const Value t211956[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ring4_4178, undefined, t211956, uint32_t(3)); }), listed({Value(214.0), Value(168.0), Value(44.0)})}; invoke(t211954, NM(208), SITE(137631), t211955, uint32_t(2)); }); });
(void)({ const Value t211957 = P16_93104; ({ const Value t211958[] = {({ const Value t211959[] = {Value((-6.6)), Value((-9.0)), Value(1.7)}; call(G.ring4_4178, undefined, t211959, uint32_t(3)); }), listed({Value(184.0), Value(30.0), Value(32.0)})}; invoke(t211957, NM(208), SITE(137632), t211958, uint32_t(2)); }); });
(void)({ const Value t211960 = P16_93104; ({ const Value t211961[] = {({ const Value t211962[] = {Value((-6.6)), Value((-9.0)), Value(1.7)}; call(G.ring4_4178, undefined, t211962, uint32_t(3)); }), Value(0.3), TX(260), Value(0.7)}; invoke(t211960, NM(210), SITE(137633), t211961, uint32_t(4)); }); });
(void)({ const Value t211963 = P16_93104; ({ const Value t211964[] = {({ const Value t211965[] = {Value((-9.2)), Value((-6.0)), Value(1.1)}; call(G.ring4_4178, undefined, t211965, uint32_t(3)); }), TX(260)}; invoke(t211963, NM(208), SITE(137634), t211964, uint32_t(2)); }); });
(void)({ const Value t211966 = P16_93104; ({ const Value t211967[] = {({ const Value t211968[] = {Value((-9.2)), Value((-6.0)), Value(1.1)}; call(G.ring4_4178, undefined, t211968, uint32_t(3)); }), Value(0.25), TX(2636), Value(0.7)}; invoke(t211966, NM(210), SITE(137635), t211967, uint32_t(4)); }); });
(void)({ const Value t211969 = P16_93104; ({ const Value t211970[] = {({ const Value t211971[] = {Value(7.6), Value((-8.4)), Value(2.4)}; call(G.ring4_4178, undefined, t211971, uint32_t(3)); }), TX(260)}; invoke(t211969, NM(208), SITE(137636), t211970, uint32_t(2)); }); });
(void)({ const Value t211972 = P16_93104; ({ const Value t211973[] = {({ const Value t211974[] = {Value(7.6), Value((-8.4)), Value(2.3)}; call(G.ring4_4178, undefined, t211974, uint32_t(3)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.8)}; invoke(t211972, NM(210), SITE(137637), t211973, uint32_t(4)); }); });
(void)({ const Value t211975 = P16_93104; ({ const Value t211976[] = {TX(10251), Value(1.1), listed({Value(196.0), Value(36.0), Value(38.0)}), Value(1.0)}; invoke(t211975, NM(210), SITE(137638), t211976, uint32_t(4)); }); });
(void)({ const Value t211977 = P16_93104; ({ const Value t211978[] = {({ const Value t211979[] = {Value(0.0), Value((-9.4)), Value(7.2), Value(1.3), Value(0.3)}; call(G.box5_4179, undefined, t211979, uint32_t(5)); }), TX(260)}; invoke(t211977, NM(208), SITE(137639), t211978, uint32_t(2)); }); });
(void)({ const Value t211980 = P16_93104; ({ const Value t211981[] = {TX(10252), Value(0.25), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.9)}; invoke(t211980, NM(210), SITE(137640), t211981, uint32_t(4)); }); });
return undefined;
}
// mirror7 129346
Value w15861(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93729 = c[0]; Value x_93730 = c[1]; Value y_93731 = c[2]; Value t216825 = c[3]; if (t216825.undef()) t216825 = Value(34.0); Value w_93732 = t216825; Value t216826 = c[4]; if (t216826.undef()) t216826 = Value(9.0); Value h4_93733 = t216826; 
(void)(y_93731 = add(y_93731, Value(7.0)));
(void)({ const Value t216827 = P16_93729; ({ const Value t216828[] = {({ const Value t216829[] = {x_93730, add(({ Value t216830 = y_93731; add(t216830, Value((num(h4_93733) / 2.0))); }), Value(12.0)), Value(4.0), Value(24.0)}; call(G.box7_4254, undefined, t216829, uint32_t(4)); }), TX(260)}; invoke(t216827, NM(208), SITE(139248), t216828, uint32_t(2)); }); });
(void)({ const Value t216831 = P16_93729; ({ const Value t216832[] = {({ const Value t216833[] = {x_93730, y_93731, w_93732, h4_93733, Value(3.0)}; call(G.box7_4254, undefined, t216833, uint32_t(5)); }), TX(260)}; invoke(t216831, NM(208), SITE(139249), t216832, uint32_t(2)); }); });
(void)({ const Value t216834 = P16_93729; ({ const Value t216835[] = {({ const Value t216836[] = {x_93730, y_93731, Value((num(w_93732) - 2.4)), Value((num(h4_93733) - 2.4)), Value(2.0)}; call(G.box7_4254, undefined, t216836, uint32_t(5)); }), Value(({ Value t216837 = y_93731; (num(t216837) - (num(h4_93733) / 2.0)); })), ({ Value t216838 = y_93731; add(t216838, Value((num(h4_93733) / 2.0))); }), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(104.0), Value(120.0), Value(128.0)})})})}; invoke(t216834, NM(271), SITE(139250), t216835, uint32_t(4)); }); });
return undefined;
}
// rear 130218
Value w15895(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93907 = c[0]; 
Value D10_93908 = ({ const Value t218248[] = {G.B35_4271}; call(G.sym_4251, undefined, t218248, uint32_t(1)); });
(void)({ const Value t218249 = P16_93907; ({ const Value t218250[] = {Value(74.0), Value(29.2), Value(18.5)}; invoke(t218249, NM(723), SITE(139820), t218250, uint32_t(3)); }); });
(void)({ const Value t218251[] = {P16_93907, Value(126.0), Value(12.0), Value(29.0)}; call(G.under9_4257, undefined, t218251, uint32_t(4)); });
(void)({ const Value t218252 = P16_93907; ({ const Value t218253[] = {({ const Value t218254[] = {Value(40.0), Value(23.0), Value(10.0), Value(7.4), Value(1.4)}; call(G.box7_4254, undefined, t218254, uint32_t(5)); }), TX(2619)}; invoke(t218252, NM(208), SITE(139821), t218253, uint32_t(2)); }); });
(void)({ const Value t218255 = P16_93907; ({ const Value t218256[] = {({ const Value t218257[] = {Value(40.0), Value(23.0), Value(8.2), Value(5.6), Value(0.9)}; call(G.box7_4254, undefined, t218257, uint32_t(5)); }), TX(260)}; invoke(t218255, NM(208), SITE(139822), t218256, uint32_t(2)); }); });
(void)({ const Value t218258 = P16_93907; ({ const Value t218259[] = {D10_93908}; invoke(t218258, NM(208), SITE(139823), t218259, uint32_t(1)); }); });
(void)({ const Value t218260[] = {P16_93907, D10_93908, Value(84.7), Value(27.0), Value(137.5)}; call(G.round13_4255, undefined, t218260, uint32_t(5)); });
(void)({ const Value t218261[] = {P16_93907, D10_93908, Value(55.0), Value(60.0), Value(64.4), TX(307), Value(0.55)}; call(G.band6_4256, undefined, t218261, uint32_t(7)); });
(void)({ const Value t218262[] = {P16_93907, D10_93908, Value(33.0), Value(41.0), Value(55.0), TX(373), Value(0.32)}; call(G.band6_4256, undefined, t218262, uint32_t(7)); });
(void)({ const Value t218263[] = {P16_93907, D10_93908, Value(27.0), Value(32.0), Value(36.0), TX(307), Value(0.22)}; call(G.band6_4256, undefined, t218263, uint32_t(7)); });
Value W9_93909 = TX(11448);
(void)({ const Value t218264[] = {P16_93907, W9_93909, TX(11449), Value(102.0), Value(129.0), listed({listed({Value(33.0), Value(108.4), Value(21.0), Value(12.0)}), listed({Value(33.0), Value(119.6), Value(20.0), Value(9.6)})})}; call(G.pane7_4258, undefined, t218264, uint32_t(6)); });
(void)({ const Value t218265 = P16_93907; ({ const Value t218266[] = {W9_93909, Value(0.45), TX(2593), Value(0.7)}; invoke(t218265, NM(210), SITE(139824), t218266, uint32_t(4)); }); });
(void)({ const Value t218267 = P16_93907; ({ const Value t218268[] = {({ const Value t218269[] = {Value((-3.0)), Value(102.8), Value(2.4), Value(2.0)}; call(G.ell_4253, undefined, t218269, uint32_t(4)); }), TX(260)}; invoke(t218267, NM(208), SITE(139825), t218268, uint32_t(2)); }); });
(void)({ const Value t218270 = P16_93907; ({ const Value t218271[] = {TX(11450), Value(1.2), TX(260), Value(1.0)}; invoke(t218270, NM(210), SITE(139826), t218271, uint32_t(4)); }); });
(void)({ const Value t218272 = P16_93907; ({ const Value t218273[] = {TX(11451), Value(0.8), TX(260), Value(1.0)}; invoke(t218272, NM(210), SITE(139827), t218273, uint32_t(4)); }); });
Value S37_93910 = TX(11452);
(void)({ const Value t218274 = P16_93907; ({ const Value t218275[] = {S37_93910}; invoke(t218274, NM(208), SITE(139828), t218275, uint32_t(1)); }); });
(void)({ const Value t218276 = P16_93907; ({ const Value t218277[] = {S37_93910, Value(126.0), Value(134.6), listed({listed({Value(0.0), TX(1867), Value(0.4)}), listed({Value(0.4), TX(373), Value(0.15)}), listed({Value(1.0), TX(307), Value(0.55)})})}; invoke(t218276, NM(271), SITE(139829), t218277, uint32_t(4)); }); });
(void)({ const Value t218278 = P16_93907; ({ const Value t218279[] = {TX(11453), Value(0.5), TX(2593), Value(0.85)}; invoke(t218278, NM(210), SITE(139830), t218279, uint32_t(4)); }); });
(void)({ const Value t218280 = P16_93907; ({ const Value t218281[] = {TX(379), TX(11454), TX(9022)}; invoke(t218280, NM(292), SITE(139831), t218281, uint32_t(3)); }); });
(void)({ const Value t218282 = P16_93907; ({ const Value t218283[] = {TX(11455), Value(0.55), TX(2593), Value(0.85)}; invoke(t218282, NM(574), SITE(139832), t218283, uint32_t(4)); }); });
(void)({ const Value t218284 = P16_93907; ({ const Value t218285[] = {TX(11456), Value(94.0), Value(99.0), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(1.0), TX(307), Value(0.45)})})}; invoke(t218284, NM(1871), SITE(139833), t218285, uint32_t(4)); }); });
Value H6_93911 = TX(11457);
(void)({ const Value t218286 = P16_93907; ({ const Value t218287[] = {H6_93911, TX(2598)}; invoke(t218286, NM(208), SITE(139834), t218287, uint32_t(2)); }); });
(void)({ const Value t218288 = P16_93907; ({ const Value t218289[] = {H6_93911, Value(68.0), Value(92.4), listed({listed({Value(0.0), TX(2620), Value(0.5)}), listed({Value(0.3), TX(260), Value(0.0)}), listed({Value(1.0), TX(260), Value(0.85)})})}; invoke(t218288, NM(271), SITE(139835), t218289, uint32_t(4)); }); });
(void)({ const Value t218290 = P16_93907; ({ const Value t218291[] = {H6_93911, Value(0.5), TX(2593), Value(0.7)}; invoke(t218290, NM(210), SITE(139836), t218291, uint32_t(4)); }); });
(void)({ const Value t218292 = P16_93907; ({ const Value t218293[] = {Value(0.0), Value(80.6), Value(52.0), Value(11.0)}; invoke(t218292, NM(635), SITE(139837), t218293, uint32_t(4)); }); });
(void)({ const Value t218294 = P16_93907; ({ const Value t218295[] = {({ const Value t218296[] = {Value(0.0), Value(71.0), Value(18.0), Value(2.6), Value(0.8)}; call(G.box7_4254, undefined, t218296, uint32_t(5)); }), TX(260)}; invoke(t218294, NM(208), SITE(139838), t218295, uint32_t(2)); }); });
Value L3_93912 = TX(11458);
(void)({ const Value t218297 = P16_93907; ({ const Value t218298[] = {L3_93912, TX(260)}; invoke(t218297, NM(135), SITE(139839), t218298, uint32_t(2)); }); });
(void)({ const Value t218299 = P16_93907; ({ const Value t218300[] = {TX(47), TX(11459), listed({Value(156.0), Value(22.0), Value(24.0)})}; invoke(t218299, NM(292), SITE(139840), t218300, uint32_t(3)); }); });
(void)({ const Value t218301 = P16_93907; ({ const Value t218302[] = {TX(1954), TX(11460), listed({Value(200.0), Value(100.0), Value(30.0)})}; invoke(t218301, NM(292), SITE(139841), t218302, uint32_t(3)); }); });
(void)({ const Value t218303 = P16_93907; ({ const Value t218304[] = {TX(2612), TX(11461), listed({Value(196.0), Value(196.0), Value(190.0)})}; invoke(t218303, NM(292), SITE(139842), t218304, uint32_t(3)); }); });
for (Walk t218305(listed({Value(69.6), Value(72.2), Value(85.0), Value(87.6), Value(90.2), Value(92.8), Value(95.4)})); t218305.next();) { Value y_93914 = t218305.now();
(void)({ const Value t218306 = P16_93907; ({ const Value t218307[] = {glue({TX(11462), y_93914, TX(259), Value(Jmin(76.0, (76.6 - (Jpow(Jmax(0.0, (num(y_93914) - 74.0)), 1.6) * 0.072)))), TX(1), y_93914}), Value(0.25), TX(9022), Value(0.55)}; invoke(t218306, NM(574), SITE(139843), t218307, uint32_t(4)); }); });
}
(void)({ const Value t218308 = P16_93907; ({ const Value t218309[] = {L3_93912, Value(0.45), TX(2593), Value(0.8)}; invoke(t218308, NM(574), SITE(139844), t218309, uint32_t(4)); }); });
(void)({ const Value t218310 = P16_93907; ({ const Value t218311[] = {TX(11463), Value(0.5), TX(2593), Value(0.7)}; invoke(t218310, NM(574), SITE(139845), t218311, uint32_t(4)); }); });
Value K_93913 = TX(11464);
(void)({ const Value t218312 = P16_93907; ({ const Value t218313[] = {K_93913, TX(2598)}; invoke(t218312, NM(135), SITE(139846), t218313, uint32_t(2)); }); });
(void)({ const Value t218314 = P16_93907; ({ const Value t218315[] = {K_93913, Value(49.6), Value(55.6), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.6), TX(260), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t218314, NM(1871), SITE(139847), t218315, uint32_t(4)); }); });
(void)({ const Value t218316 = P16_93907; ({ const Value t218317[] = {K_93913, Value(0.4), TX(2593), Value(0.7)}; invoke(t218316, NM(574), SITE(139848), t218317, uint32_t(4)); }); });
return undefined;
}
// rear 130362
Value w15900(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93933 = c[0]; 
Value D10_93934 = ({ const Value t218468[] = {G.B22_4273}; call(G.sym_4251, undefined, t218468, uint32_t(1)); }); Value R5_93935 = ({ const Value t218469[] = {TX(11506)}; call(G.sym_4251, undefined, t218469, uint32_t(1)); });
(void)({ const Value t218470 = P16_93933; ({ const Value t218471[] = {Value(70.4), Value(32.5), Value(17.5)}; invoke(t218470, NM(723), SITE(139910), t218471, uint32_t(3)); }); });
(void)({ const Value t218472[] = {P16_93933, Value(124.0), Value(14.0), Value(37.0)}; call(G.under9_4257, undefined, t218472, uint32_t(4)); });
(void)({ const Value t218473 = P16_93933; ({ const Value t218474[] = {TX(11507), TX(2619)}; invoke(t218473, NM(208), SITE(139911), t218474, uint32_t(2)); }); });
(void)({ const Value t218475 = P16_93933; ({ const Value t218476[] = {({ const Value t218477[] = {Value((-66.0)), Value(26.6), Value(2.6), Value(1.6)}; call(G.ell_4253, undefined, t218477, uint32_t(4)); }), TX(260)}; invoke(t218475, NM(208), SITE(139912), t218476, uint32_t(2)); }); });
(void)({ const Value t218478 = P16_93933; ({ const Value t218479[] = {D10_93934}; invoke(t218478, NM(208), SITE(139913), t218479, uint32_t(1)); }); });
(void)({ const Value t218480[] = {P16_93933, D10_93934, Value(86.0), Value(36.0), Value(182.0)}; call(G.round13_4255, undefined, t218480, uint32_t(5)); });
(void)({ const Value t218481[] = {P16_93933, D10_93934, Value(90.0), Value(112.0), Value(125.0), TX(307), Value(0.22)}; call(G.band6_4256, undefined, t218481, uint32_t(7)); });
(void)({ const Value t218482 = P16_93933; ({ const Value t218483[] = {R5_93935, TX(2649)}; invoke(t218482, NM(208), SITE(139914), t218483, uint32_t(2)); }); });
(void)({ const Value t218484 = P16_93933; ({ const Value t218485[] = {R5_93935, Value(177.6), Value(195.0), listed({listed({Value(0.0), TX(373), Value(0.3)}), listed({Value(0.5), TX(373), Value(0.0)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t218484, NM(271), SITE(139915), t218485, uint32_t(4)); }); });
(void)({ const Value t218486 = P16_93933; ({ const Value t218487[] = {({ const Value t218488[] = {TX(11508)}; call(G.sym_4251, undefined, t218488, uint32_t(1)); })}; invoke(t218486, NM(208), SITE(139916), t218487, uint32_t(1)); }); });
(void)({ const Value t218489 = P16_93933; ({ const Value t218490[] = {({ const Value t218491[] = {TX(11508)}; call(G.sym_4251, undefined, t218491, uint32_t(1)); }), Value(176.4), Value(178.4), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(1.0), TX(307), Value(0.3)})})}; invoke(t218489, NM(271), SITE(139917), t218490, uint32_t(4)); }); });
Value m3_93936 = ({ const Value t218492[] = {TX(11509)}; call(G.sym_4251, undefined, t218492, uint32_t(1)); });
(void)({ const Value t218493 = P16_93933; ({ const Value t218494[] = {m3_93936, Value(126.6), Value(134.0), listed({listed({Value(0.0), TX(373), Value(0.7)}), listed({Value(0.25), TX(373), Value(0.1)}), listed({Value(0.7), TX(307), Value(0.35)}), listed({Value(1.0), TX(307), Value(0.0)})})}; invoke(t218493, NM(271), SITE(139918), t218494, uint32_t(4)); }); });
(void)({ const Value t218495 = P16_93933; ({ const Value t218496[] = {TX(11510), Value(0.45), TX(2593), Value(0.55)}; invoke(t218495, NM(210), SITE(139919), t218496, uint32_t(4)); }); });
(void)({ const Value t218497 = P16_93933; ({ const Value t218498[] = {TX(11511), Value(0.55), TX(2593), Value(0.85)}; invoke(t218497, NM(574), SITE(139920), t218498, uint32_t(4)); }); });
Value W9_93937 = TX(11512);
(void)({ const Value t218499[] = {P16_93933, W9_93937, TX(11513), Value(136.0), Value(172.0)}; call(G.pane7_4258, undefined, t218499, uint32_t(5)); });
(void)({ const Value t218500 = P16_93933; ({ const Value t218501[] = {W9_93937, Value(0.5), TX(2593), Value(0.7)}; invoke(t218500, NM(210), SITE(139921), t218501, uint32_t(4)); }); });
(void)({ const Value t218502 = P16_93933; ({ const Value t218503[] = {({ const Value t218504[] = {Value(0.0), Value(101.6), Value(4.0), Value(7.2), Value(1.8)}; call(G.box7_4254, undefined, t218504, uint32_t(5)); }), TX(380)}; invoke(t218502, NM(208), SITE(139922), t218503, uint32_t(2)); }); });
(void)({ const Value t218505 = P16_93933; ({ const Value t218506[] = {({ const Value t218507[] = {Value(0.0), Value(100.0), Value(2.6), Value(2.6), Value(1.0)}; call(G.box7_4254, undefined, t218507, uint32_t(5)); }), TX(2620), Value(0.8)}; invoke(t218505, NM(208), SITE(139923), t218506, uint32_t(3)); }); });
(void)({ const Value t218508 = P16_93933; ({ const Value t218509[] = {({ const Value t218510[] = {Value(0.0), Value(101.6), Value(4.0), Value(7.2), Value(1.8)}; call(G.box7_4254, undefined, t218510, uint32_t(5)); }), Value(0.3), TX(2593), Value(0.7)}; invoke(t218508, NM(210), SITE(139924), t218509, uint32_t(4)); }); });
(void)({ const Value t218511 = P16_93933; ({ const Value t218512[] = {TX(11514), Value(0.5), TX(2593), Value(0.8)}; invoke(t218511, NM(574), SITE(139925), t218512, uint32_t(4)); }); });
Value N8_93938 = ({ const Value t218513[] = {TX(11515)}; call(G.sym_4251, undefined, t218513, uint32_t(1)); });
(void)({ const Value t218514 = P16_93933; ({ const Value t218515[] = {N8_93938, Value(52.0), Value(84.4), listed({listed({Value(0.0), TX(373), Value(0.0)}), listed({Value(0.6), TX(373), Value(0.15)}), listed({Value(0.88), TX(1867), Value(0.55)}), listed({Value(1.0), TX(1867), Value(0.8)})})}; invoke(t218514, NM(271), SITE(139926), t218515, uint32_t(4)); }); });
(void)({ const Value t218516 = P16_93933; ({ const Value t218517[] = {TX(11516), Value(0.4), TX(373), Value(0.7)}; invoke(t218516, NM(210), SITE(139927), t218517, uint32_t(4)); }); });
(void)({ const Value t218518 = P16_93933; ({ const Value t218519[] = {TX(11517), Value(0.5), TX(307), Value(0.35)}; invoke(t218518, NM(210), SITE(139928), t218519, uint32_t(4)); }); });
(void)({ const Value t218520 = P16_93933; ({ const Value t218521[] = {({ const Value t218522[] = {Value(0.0), Value(84.0), Value(14.0), Value(1.2), Value(0.3)}; call(G.box7_4254, undefined, t218522, uint32_t(5)); }), TX(2620)}; invoke(t218520, NM(208), SITE(139929), t218521, uint32_t(2)); }); });
(void)({ const Value t218523 = P16_93933; ({ const Value t218524[] = {Value(0.0), Value(74.0), Value(33.0), Value(16.0)}; invoke(t218523, NM(635), SITE(139930), t218524, uint32_t(4)); }); });
Value T5_93939 = TX(11518); Value t_93940 = TX(11519);
(void)({ const Value t218525 = P16_93933; ({ const Value t218526[] = {T5_93939, TX(2636)}; invoke(t218525, NM(135), SITE(139931), t218526, uint32_t(2)); }); });
(void)({ const Value t218527 = P16_93933; ({ const Value t218528[] = {T5_93939, Value(0.35), TX(2593), Value(0.7)}; invoke(t218527, NM(574), SITE(139932), t218528, uint32_t(4)); }); });
(void)({ const Value t218529 = P16_93933; ({ const Value t218530[] = {TX(47), t_93940, listed({Value(156.0), Value(22.0), Value(24.0)})}; invoke(t218529, NM(292), SITE(139933), t218530, uint32_t(3)); }); });
(void)({ const Value t218531 = P16_93933; ({ const Value t218532[] = {TX(1954), TX(11520), listed({Value(146.0), Value(48.0), Value(28.0)})}; invoke(t218531, NM(292), SITE(139934), t218532, uint32_t(3)); }); });
{ double x_93943 = 59.0;
for (; (x_93943 < 67.6); (void)(x_93943 = (x_93943 + 1.3))) {
(void)({ const Value t218534 = P16_93933; ({ const Value t218535[] = {glue({TX(278), Value(x_93943), TX(11521), Value(x_93943), TX(1), Value((77.8 - (Jpow(std::fabs((x_93943 - 62.8)), 2.0) * 0.11)))}), Value(0.25), TX(9022), Value(0.7)}; invoke(t218534, NM(574), SITE(139935), t218535, uint32_t(4)); }); });
} }
Value V5_93941 = ({ const Value t218536[] = {Value(63.0), Value(84.0), Value(12.4), Value(5.6), Value(1.0)}; call(G.box7_4254, undefined, t218536, uint32_t(5)); });
(void)({ const Value t218537 = P16_93933; ({ const Value t218538[] = {V5_93941, TX(2636)}; invoke(t218537, NM(135), SITE(139936), t218538, uint32_t(2)); }); });
(void)({ const Value t218539 = P16_93933; ({ const Value t218540[] = {V5_93941, Value(0.35), TX(2593), Value(0.7)}; invoke(t218539, NM(574), SITE(139937), t218540, uint32_t(4)); }); });
(void)({ const Value t218541 = P16_93933; ({ const Value t218542[] = {TX(2612), ({ const Value t218543[] = {Value(63.0), Value(84.0), Value(9.4), Value(3.8), Value(0.7)}; call(G.box7_4254, undefined, t218543, uint32_t(5)); }), listed({Value(196.0), Value(198.0), Value(190.0)})}; invoke(t218541, NM(292), SITE(139938), t218542, uint32_t(3)); }); });
{ double x_93944 = 59.6;
for (; (x_93944 < 67.0); (void)(x_93944 = (x_93944 + 1.2))) {
(void)({ const Value t218545 = P16_93933; ({ const Value t218546[] = {glue({TX(278), Value(x_93944), TX(11522)}), Value(0.25), TX(2620), Value(0.6)}; invoke(t218545, NM(574), SITE(139939), t218546, uint32_t(4)); }); });
} }
Value K_93942 = ({ const Value t218547[] = {TX(11523)}; call(G.sym_4251, undefined, t218547, uint32_t(1)); });
(void)({ const Value t218548 = P16_93933; ({ const Value t218549[] = {K_93942, listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t218548, NM(208), SITE(139940), t218549, uint32_t(2)); }); });
(void)({ const Value t218550 = P16_93933; ({ const Value t218551[] = {K_93942, Value(33.0), Value(53.0), listed({listed({Value(0.0), TX(2593), Value(0.6)}), listed({Value(0.25), TX(2593), Value(0.22)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(0.66), TX(281), Value(0.5)}), listed({Value(0.8), TX(2593), Value(0.05)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t218550, NM(271), SITE(139941), t218551, uint32_t(4)); }); });
(void)({ const Value t218552 = P16_93933; ({ const Value t218553[] = {K_93942, Value(0.4), TX(2593), Value(0.7)}; invoke(t218552, NM(210), SITE(139942), t218553, uint32_t(4)); }); });
return undefined;
}
// front 134880
Value w16087(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95117 = c[0]; 
(void)({ const Value t226398 = P16_95117; ({ const Value t226399[] = {({ const Value t226400[] = {Value((-62.0)), Value(13.0), Value(124.0), Value(24.0)}; call(G.box6_4205, undefined, t226400, uint32_t(4)); }), TX(260)}; invoke(t226398, NM(208), SITE(142964), t226399, uint32_t(2)); }); });
(void)({ const Value t226401 = P16_95117; ({ const Value t226402[] = {Value(73.4), Value(31.6), Value(21.8)}; invoke(t226401, NM(723), SITE(142965), t226402, uint32_t(3)); }); });
(void)({ const Value t226403[] = {P16_95117, ({ const Value t226404[] = {G.E48f_4351}; call(G.half2_4200, undefined, t226404, uint32_t(1)); }), Value(173.5), Value(13.0), Value(124.4), Value(86.0)}; call(G.paint2_4207, undefined, t226403, uint32_t(6)); });
(void)({ const Value t226405[] = {P16_95117, ({ const Value t226406[] = {TX(13076)}; call(G.half2_4200, undefined, t226406, uint32_t(1)); }), ({ const Value t226407[] = {TX(13077)}; call(G.half2_4200, undefined, t226407, uint32_t(1)); }), Value(88.0), Value(117.0)}; call(G.pane6_4209, undefined, t226405, uint32_t(5)); });
(void)({ const Value t226408 = P16_95117; ({ const Value t226409[] = {({ const Value t226410[] = {TX(13078)}; call(G.run4_4203, undefined, t226410, uint32_t(1)); }), Value(1.0), TX(260), Value(0.95)}; invoke(t226408, NM(210), SITE(142966), t226409, uint32_t(4)); }); });
(void)({ const Value t226411 = P16_95117; ({ const Value t226412[] = {({ const Value t226413[] = {TX(13079)}; call(G.run4_4203, undefined, t226413, uint32_t(1)); }), Value(1.0), TX(260), Value(0.95)}; invoke(t226411, NM(210), SITE(142967), t226412, uint32_t(4)); }); });
(void)({ const Value t226414 = P16_95117; ({ const Value t226415[] = {({ const Value t226416[] = {TX(13080)}; call(G.half2_4200, undefined, t226416, uint32_t(1)); }), Value(60.0), Value(88.0), listed({listed({Value(0.0), TX(307), Value(0.1)}), listed({Value(0.3), TX(307), Value(0.42)}), listed({Value(0.62), TX(307), Value(0.16)}), listed({Value(1.0), TX(373), Value(0.12)})})}; invoke(t226414, NM(271), SITE(142968), t226415, uint32_t(4)); }); });
(void)({ const Value t226417 = P16_95117; ({ const Value t226418[] = {({ const Value t226419[] = {TX(13081)}; call(G.shut_4202, undefined, t226419, uint32_t(1)); }), Value(61.0), Value(86.0), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t226417, NM(1871), SITE(142969), t226418, uint32_t(4)); }); });
(void)({ const Value t226420 = P16_95117; ({ const Value t226421[] = {({ const Value t226422[] = {TX(13082)}; call(G.run4_4203, undefined, t226422, uint32_t(1)); }), Value(0.45), TX(2593), Value(0.7)}; invoke(t226420, NM(574), SITE(142970), t226421, uint32_t(4)); }); });
(void)({ const Value t226423 = P16_95117; ({ const Value t226424[] = {({ const Value t226425[] = {TX(13083)}; call(G.arch2_4201, undefined, t226425, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.8)}; invoke(t226423, NM(210), SITE(142971), t226424, uint32_t(4)); }); });
(void)({ const Value t226426 = P16_95117; ({ const Value t226427[] = {({ const Value t226428[] = {TX(13084)}; call(G.arch2_4201, undefined, t226428, uint32_t(1)); }), Value(0.3), TX(2593), Value(0.4)}; invoke(t226426, NM(210), SITE(142972), t226427, uint32_t(4)); }); });
if (truthy(({ const Value t226429[] = {P16_95117}; call(G.LIT4_4215, undefined, t226429, uint32_t(1)); }))) {
{
(void)({ const Value t226430 = P16_95117; ({ const Value t226431[] = {({ const Value t226432[] = {TX(13085)}; call(G.shut_4202, undefined, t226432, uint32_t(1)); }), TX(260)}; invoke(t226430, NM(135), SITE(142973), t226431, uint32_t(2)); }); });
(void)({ const Value t226433 = P16_95117; ({ const Value t226434[] = {({ const Value t226435[] = {TX(13086)}; call(G.shut_4202, undefined, t226435, uint32_t(1)); }), Value(77.0), Value(82.0), listed({listed({Value(0.0), TX(373)}), listed({Value(1.0), TX(307)})})}; invoke(t226433, NM(1871), SITE(142974), t226434, uint32_t(4)); }); });
(void)({ const Value t226436 = P16_95117; ({ const Value t226437[] = {TX(230), ({ const Value t226438[] = {Value(38.4), Value(62.6), Value(22.0), Value(13.0), Value(5.8)}; call(G.box6_4205, undefined, t226438, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t226436, NM(292), SITE(142975), t226437, uint32_t(3)); }); });
(void)({ const Value t226439 = P16_95117; ({ const Value t226440[] = {({ const Value t226441[] = {Value(38.4), Value(62.6), Value(22.0), Value(13.0), Value(5.8)}; call(G.box6_4205, undefined, t226441, uint32_t(5)); }), Value(0.9), TX(2620), Value(0.9)}; invoke(t226439, NM(574), SITE(142976), t226440, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t226442 = P16_95117; ({ const Value t226443[] = {({ const Value t226444[] = {TX(13087)}; call(G.run4_4203, undefined, t226444, uint32_t(1)); }), Value(0.45), TX(2593), Value(0.8)}; invoke(t226442, NM(574), SITE(142977), t226443, uint32_t(4)); }); });
(void)({ Value t226446; t226446 = ({ const Value t226447 = get(get(P16_95117, NM(150), SITE(142978)), NM(512), SITE(142979)); if (t226447.none()) goto L226445; ({ const Value t226448[] = {made(SHAPE(2122), {TX(230), listed({Value(36.0), Value(56.0), Value(63.0), Value(78.0)})})}; invoke(t226447, NM(2), SITE(142980), t226448, uint32_t(1)); }); }); L226445: t226446; });
}
}
(void)({ const Value t226449 = P16_95117; ({ const Value t226450[] = {({ const Value t226451[] = {TX(13088)}; call(G.half2_4200, undefined, t226451, uint32_t(1)); }), Value(47.0), Value(60.0), listed({listed({Value(0.0), TX(373), Value(0.18)}), listed({Value(0.6), TX(307), Value(0.14)}), listed({Value(1.0), TX(307), Value(0.36)})})}; invoke(t226449, NM(271), SITE(142981), t226450, uint32_t(4)); }); });
(void)({ const Value t226452 = P16_95117; ({ const Value t226453[] = {({ const Value t226454[] = {TX(13089)}; call(G.arch2_4201, undefined, t226454, uint32_t(1)); }), Value(0.45), TX(2593), Value(0.65)}; invoke(t226452, NM(210), SITE(142982), t226453, uint32_t(4)); }); });
(void)({ const Value t226455 = P16_95117; ({ const Value t226456[] = {({ const Value t226457[] = {Value(50.0), Value(49.8), Value(1.5), Value(1.0)}; call(G.ov3_4204, undefined, t226457, uint32_t(4)); }), TX(260)}; invoke(t226455, NM(135), SITE(142983), t226456, uint32_t(2)); }); });
(void)({ const Value t226458 = P16_95117; ({ const Value t226459[] = {({ const Value t226460[] = {TX(13090)}; call(G.half2_4200, undefined, t226460, uint32_t(1)); }), Value(40.0), Value(46.6), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(1.0), TX(307), Value(0.3)})})}; invoke(t226458, NM(271), SITE(142984), t226459, uint32_t(4)); }); });
Value u_95118 = ({ const Value t226461[] = {TX(13091)}; call(G.shut_4202, undefined, t226461, uint32_t(1)); });
(void)({ const Value t226462 = P16_95117; ({ const Value t226463[] = {u_95118, listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t226462, NM(135), SITE(142985), t226463, uint32_t(2)); }); });
(void)({ const Value t226464 = P16_95117; ({ const Value t226465[] = {TX(9024), ({ const Value t226466[] = {Value(32.4), Value(41.7), Value(13.0), Value(3.7), Value(0.3)}; call(G.box6_4205, undefined, t226466, uint32_t(5)); }), listed({Value(204.0), Value(210.0), Value(212.0)})}; invoke(t226464, NM(292), SITE(142986), t226465, uint32_t(3)); }); });
(void)({ const Value t226467 = P16_95117; ({ const Value t226468[] = {TX(1954), ({ const Value t226469[] = {TX(13092)}; call(G.shut_4202, undefined, t226469, uint32_t(1)); }), listed({Value(222.0), Value(122.0), Value(40.0)})}; invoke(t226467, NM(292), SITE(142987), t226468, uint32_t(3)); }); });
{ double x_95121 = 34.0;
for (; (x_95121 < 65.0); (void)(x_95121 = (x_95121 + 2.2))) {
(void)({ const Value t226471 = P16_95117; ({ const Value t226472[] = {glue({TX(278), Value(x_95121), TX(13093)}), Value(0.2), TX(260), Value(0.4)}; invoke(t226471, NM(574), SITE(142988), t226472, uint32_t(4)); }); });
} }
Value f3_95119 = ({ const Value t226473[] = {TX(13094)}; call(G.shut_4202, undefined, t226473, uint32_t(1)); });
(void)({ const Value t226474 = P16_95117; ({ const Value t226475[] = {f3_95119, listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t226474, NM(135), SITE(142989), t226475, uint32_t(2)); }); });
(void)({ const Value t226476 = P16_95117; ({ const Value t226477[] = {({ const Value t226478[] = {Value(33.0), Value(32.7), Value(14.6), Value(5.8), Value(0.4)}; call(G.box6_4205, undefined, t226478, uint32_t(5)); }), listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t226476, NM(135), SITE(142990), t226477, uint32_t(2)); }); });
(void)({ const Value t226479 = P16_95117; ({ const Value t226480[] = {({ const Value t226481[] = {TX(13095)}; call(G.shut_4202, undefined, t226481, uint32_t(1)); }), listed({Value(182.0), Value(190.0), Value(193.0)})}; invoke(t226479, NM(135), SITE(142991), t226480, uint32_t(2)); }); });
{ double x_95122 = 50.0;
for (; (x_95122 < 64.0); (void)(x_95122 = (x_95122 + 2.0))) {
(void)({ const Value t226483 = P16_95117; ({ const Value t226484[] = {glue({TX(278), Value(x_95122), TX(13096)}), Value(0.2), TX(2620), Value(0.8)}; invoke(t226483, NM(574), SITE(142992), t226484, uint32_t(4)); }); });
} }
(void)({ const Value t226485 = P16_95117; ({ const Value t226486[] = {f3_95119, Value(32.0), Value(40.0), listed({listed({Value(0.0), TX(260), Value(0.2)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t226485, NM(1871), SITE(142993), t226486, uint32_t(4)); }); });
(void)({ const Value t226487 = P16_95117; ({ const Value t226488[] = {({ const Value t226489[] = {TX(13097)}; call(G.half2_4200, undefined, t226489, uint32_t(1)); }), TX(260)}; invoke(t226487, NM(208), SITE(142994), t226488, uint32_t(2)); }); });
for (Walk t226490(listed({listed({Value(23.6), Value(27.8)}), listed({Value(17.6), Value(21.6)})})); t226490.next();) { const Value t226491 = listOf(t226490.now()); Value a2_95123 = element(t226491, 0.0); Value b_95124 = element(t226491, 1.0);
{
(void)({ const Value t226492 = P16_95117; ({ const Value t226493[] = {({ const Value t226494[] = {glue({TX(9631), a2_95123, TX(13098), a2_95123, TX(13099), add(a2_95123, Value(0.8)), TX(13100), Value((num(b_95124) - 0.6)), TX(13101), b_95124, TX(9632), b_95124, TX(350)})}; call(G.half2_4200, undefined, t226494, uint32_t(1)); }), TX(260)}; invoke(t226492, NM(208), SITE(142995), t226493, uint32_t(2)); }); });
for (Walk t226495(listed({Value(10.0), Value(30.0)})); t226495.next();) { Value x_95125 = t226495.now();
(void)({ const Value t226496 = P16_95117; ({ const Value t226497[] = {({ const Value t226498[] = {x_95125, a2_95123, Value(1.4), Value((num(b_95124) - num(a2_95123)))}; call(G.box6_4205, undefined, t226498, uint32_t(4)); }), TX(373)}; invoke(t226496, NM(135), SITE(142996), t226497, uint32_t(2)); }); });
}
}
}
(void)({ const Value t226499 = P16_95117; ({ const Value t226500[] = {({ const Value t226501[] = {TX(13102)}; call(G.half2_4200, undefined, t226501, uint32_t(1)); }), Value(16.6), Value(30.0), listed({listed({Value(0.0), TX(373), Value(0.5)}), listed({Value(1.0), TX(373), Value(0.0)})})}; invoke(t226499, NM(271), SITE(142997), t226500, uint32_t(4)); }); });
(void)({ const Value t226502 = P16_95117; ({ const Value t226503[] = {({ const Value t226504[] = {TX(13103)}; call(G.half2_4200, undefined, t226504, uint32_t(1)); }), TX(260), Value(0.9)}; invoke(t226502, NM(208), SITE(142998), t226503, uint32_t(3)); }); });
(void)({ const Value t226505 = P16_95117; ({ const Value t226506[] = {({ const Value t226507[] = {TX(13104)}; call(G.half2_4200, undefined, t226507, uint32_t(1)); }), TX(260), Value(0.9)}; invoke(t226505, NM(208), SITE(142999), t226506, uint32_t(3)); }); });
for (Walk t226508(listed({Value(10.0), Value(30.0)})); t226508.next();) { Value x_95126 = t226508.now();
for (Walk t226509(listed({Value(17.4), Value(23.4)})); t226509.next();) { Value y_95127 = t226509.now();
(void)({ const Value t226510 = P16_95117; ({ const Value t226511[] = {({ const Value t226512[] = {x_95126, y_95127, Value(1.5), Value(4.6)}; call(G.box6_4205, undefined, t226512, uint32_t(4)); }), TX(373)}; invoke(t226510, NM(135), SITE(143000), t226511, uint32_t(2)); }); });
}
}
Value lip_95120 = ({ const Value t226513[] = {TX(13105)}; call(G.half2_4200, undefined, t226513, uint32_t(1)); });
(void)({ const Value t226514 = P16_95117; ({ const Value t226515[] = {lip_95120, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t226514, NM(208), SITE(143001), t226515, uint32_t(2)); }); });
(void)({ const Value t226516 = P16_95117; ({ const Value t226517[] = {lip_95120, Value(13.0), Value(17.0), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)})})}; invoke(t226516, NM(271), SITE(143002), t226517, uint32_t(4)); }); });
(void)({ const Value t226518 = P16_95117; ({ const Value t226519[] = {Value(0.0), Value(38.4), Value(52.0), Value(11.0)}; invoke(t226518, NM(635), SITE(143003), t226519, uint32_t(4)); }); });
(void)({ const Value t226520 = P16_95117; ({ const Value t226521[] = {({ const Value t226522[] = {TX(13106)}; call(G.run4_4203, undefined, t226522, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.6)}; invoke(t226520, NM(574), SITE(143004), t226521, uint32_t(4)); }); });
return undefined;
}
// dash 135117
Value w16094(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95171 = c[0]; 
(void)({ const Value t226875 = P16_95171; ({ const Value t226876[] = {({ const Value t226877[] = {Value(28.0), Value(21.0), Value(20.0), Value(6.4), Value(2.2)}; call(G.box6_4205, undefined, t226877, uint32_t(5)); }), TX(260)}; invoke(t226875, NM(208), SITE(143122), t226876, uint32_t(2)); }); });
(void)({ const Value t226878 = P16_95171; ({ const Value t226879[] = {({ const Value t226880[] = {Value(29.2), Value(22.2), Value(17.6), Value(4.0), Value(1.2)}; call(G.box6_4205, undefined, t226880, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t226878, NM(271), SITE(143123), t226879, uint32_t(4)); }); });
(void)({ const Value t226881 = P16_95171; ({ const Value t226882[] = {({ const Value t226883[] = {Value(36.8), Value(27.0), Value(2.2), Value(20.0)}; call(G.box6_4205, undefined, t226883, uint32_t(4)); }), TX(260)}; invoke(t226881, NM(208), SITE(143124), t226882, uint32_t(2)); }); });
Value F7_95172 = listed({Value(66.0), Value(68.0), Value(76.0)}); Value d_95173 = ({ const Value t226884[] = {TX(13162)}; call(G.shut_4202, undefined, t226884, uint32_t(1)); });
(void)({ const Value t226885 = P16_95171; ({ const Value t226886[] = {d_95173, F7_95172}; invoke(t226885, NM(208), SITE(143125), t226886, uint32_t(2)); }); });
(void)({ const Value t226887 = P16_95171; ({ const Value t226888[] = {d_95173, Value((-52.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(36.0), Value(37.0), Value(42.0)})}), listed({Value(0.45), listed({Value(58.0), Value(60.0), Value(67.0)})}), listed({Value(0.75), listed({Value(80.0), Value(82.0), Value(90.0)})}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(139.0)})})})}; invoke(t226887, NM(271), SITE(143126), t226888, uint32_t(4)); }); });
Value H6_95174 = ({ const Value t226889[] = {TX(13163)}; call(G.shut_4202, undefined, t226889, uint32_t(1)); });
(void)({ const Value t226890 = P16_95171; ({ const Value t226891[] = {H6_95174, F7_95172}; invoke(t226890, NM(208), SITE(143127), t226891, uint32_t(2)); }); });
(void)({ const Value t226892 = P16_95171; ({ const Value t226893[] = {H6_95174, Value((-46.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(41.0), Value(46.0)})}), listed({Value(0.6), listed({Value(66.0), Value(68.0), Value(75.0)})}), listed({Value(1.0), listed({Value(138.0), Value(141.0), Value(149.0)})})})}; invoke(t226892, NM(271), SITE(143128), t226893, uint32_t(4)); }); });
(void)({ const Value t226894 = P16_95171; ({ const Value t226895[] = {({ const Value t226896[] = {TX(13164)}; call(G.run4_4203, undefined, t226896, uint32_t(1)); }), Value(0.4), TX(260), Value(0.5)}; invoke(t226894, NM(210), SITE(143129), t226895, uint32_t(4)); }); });
(void)({ const Value t226897 = P16_95171; ({ const Value t226898[] = {({ const Value t226899[] = {TX(13165)}; call(G.shut_4202, undefined, t226899, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t226897, NM(208), SITE(143130), t226898, uint32_t(2)); }); });
(void)({ const Value t226900 = P16_95171; ({ const Value t226901[] = {({ const Value t226902[] = {TX(13166)}; call(G.shut_4202, undefined, t226902, uint32_t(1)); }), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t226900, NM(208), SITE(143131), t226901, uint32_t(2)); }); });
(void)({ const Value t226903 = P16_95171; ({ const Value t226904[] = {({ const Value t226905[] = {TX(13167)}; call(G.run4_4203, undefined, t226905, uint32_t(1)); }), Value(0.5), TX(260), Value(0.8)}; invoke(t226903, NM(210), SITE(143132), t226904, uint32_t(4)); }); });
(void)({ const Value t226906 = P16_95171; ({ const Value t226907[] = {({ const Value t226908[] = {Value(33.4), Value((-42.0)), Value(2.8)}; call(G.ov3_4204, undefined, t226908, uint32_t(3)); }), TX(260)}; invoke(t226906, NM(208), SITE(143133), t226907, uint32_t(2)); }); });
(void)({ const Value t226909 = P16_95171; ({ const Value t226910[] = {({ const Value t226911[] = {Value(33.4), Value((-42.0)), Value(1.5)}; call(G.ov3_4204, undefined, t226911, uint32_t(3)); }), TX(380)}; invoke(t226909, NM(208), SITE(143134), t226910, uint32_t(2)); }); });
(void)({ const Value t226912 = P16_95171; ({ const Value t226913[] = {({ const Value t226914[] = {Value(29.0), Value((-47.0)), Value(1.5)}; call(G.ov3_4204, undefined, t226914, uint32_t(3)); }), listed({Value(22.0), Value(23.0), Value(25.0)})}; invoke(t226912, NM(208), SITE(143135), t226913, uint32_t(2)); }); });
for (Walk t226915(listed({Value(45.0), Value(55.4), Value(65.8)})); t226915.next();) { Value x_95176 = t226915.now();
(void)({ const Value t226916 = P16_95171; ({ const Value t226917[] = {({ const Value t226918[] = {x_95176, Value((-34.0)), Value(5.0)}; call(G.ov3_4204, undefined, t226918, uint32_t(3)); }), listed({Value(24.0), Value(25.0), Value(28.0)})}; invoke(t226916, NM(208), SITE(143136), t226917, uint32_t(2)); }); });
}
for (Walk t226919(listed({listed({Value(48.0), listed({Value(214.0), Value(178.0), Value(40.0)})}), listed({Value(55.6), listed({Value(60.0), Value(108.0), Value(190.0)})})})); t226919.next();) { const Value t226920 = listOf(t226919.now()); Value x_95177 = element(t226920, 0.0); Value c2_95178 = element(t226920, 1.0);
{
(void)({ const Value t226921 = P16_95171; ({ const Value t226922[] = {({ const Value t226923[] = {Value((num(x_95177) - 2.8)), Value((-46.6)), Value(5.6), Value(5.6), Value(0.4)}; call(G.box6_4205, undefined, t226923, uint32_t(5)); }), listed({Value(18.0), Value(19.0), Value(20.0)})}; invoke(t226921, NM(208), SITE(143137), t226922, uint32_t(2)); }); });
(void)({ const Value t226924 = P16_95171; ({ const Value t226925[] = {({ const Value t226926[] = {x_95177, Value((-43.8)), Value(1.9)}; call(G.ov3_4204, undefined, t226926, uint32_t(3)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t226924, NM(208), SITE(143138), t226925, uint32_t(2)); }); });
(void)({ const Value t226927 = P16_95171; ({ const Value t226928[] = {glue({TX(278), Value((num(x_95177) - 2.1)), TX(13168), Value((num(x_95177) - 0.6)), TX(13169)}), Value(0.5), c2_95178, Value(1.0)}; invoke(t226927, NM(210), SITE(143139), t226928, uint32_t(4)); }); });
}
}
(void)({ const Value t226929 = P16_95171; ({ const Value t226930[] = {({ const Value t226931[] = {Value(62.0), Value((-43.8)), Value(0.8)}; call(G.ov3_4204, undefined, t226931, uint32_t(3)); }), listed({Value(178.0), Value(24.0), Value(24.0)})}; invoke(t226929, NM(208), SITE(143140), t226930, uint32_t(2)); }); });
Value G17_95175 = ({ const Value t226932[] = {Value(76.0), Value((-46.4)), Value(46.0), Value(17.0), Value(1.2)}; call(G.box6_4205, undefined, t226932, uint32_t(5)); });
(void)({ const Value t226933 = P16_95171; ({ const Value t226934[] = {G17_95175, listed({Value(62.0), Value(64.0), Value(71.0)})}; invoke(t226933, NM(208), SITE(143141), t226934, uint32_t(2)); }); });
(void)({ const Value t226935 = P16_95171; ({ const Value t226936[] = {G17_95175, Value(0.5), TX(260), Value(0.75)}; invoke(t226935, NM(210), SITE(143142), t226936, uint32_t(4)); }); });
for (Walk t226937(listed({Value(78.0), Value(120.0)})); t226937.next();) { Value x_95179 = t226937.now();
for (Walk t226938(listed({Value((-44.6)), Value((-31.4))})); t226938.next();) { Value y_95180 = t226938.now();
(void)({ const Value t226939 = P16_95171; ({ const Value t226940[] = {({ const Value t226941[] = {x_95179, y_95180, Value(0.7)}; call(G.ov3_4204, undefined, t226941, uint32_t(3)); }), listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t226939, NM(208), SITE(143143), t226940, uint32_t(2)); }); });
}
}
for (Walk t226942(listed({Value(66.0), Value(96.0)})); t226942.next();) { Value x_95181 = t226942.now();
{
(void)({ const Value t226943 = P16_95171; ({ const Value t226944[] = {({ const Value t226945[] = {x_95181, Value((-26.8)), Value(7.0), Value(1.3)}; call(G.ov3_4204, undefined, t226945, uint32_t(4)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t226943, NM(208), SITE(143144), t226944, uint32_t(2)); }); });
(void)({ const Value t226946 = P16_95171; ({ const Value t226947[] = {({ const Value t226948[] = {x_95181, Value((-26.8)), Value(7.0), Value(1.3)}; call(G.ov3_4204, undefined, t226948, uint32_t(4)); }), Value(0.35), listed({Value(120.0), Value(124.0), Value(130.0)}), Value(0.8)}; invoke(t226946, NM(210), SITE(143145), t226947, uint32_t(4)); }); });
}
}
for (Walk t226949(listed({Value(45.0), Value(54.6), Value(64.2)})); t226949.next();) { Value x_95182 = t226949.now();
{
(void)({ const Value t226950 = P16_95171; ({ const Value t226951[] = {({ const Value t226952[] = {x_95182, Value((-55.0)), Value(4.4)}; call(G.ov3_4204, undefined, t226952, uint32_t(3)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t226950, NM(208), SITE(143146), t226951, uint32_t(2)); }); });
(void)({ const Value t226953 = P16_95171; ({ const Value t226954[] = {({ const Value t226955[] = {x_95182, Value((-55.0)), Value(4.4)}; call(G.ov3_4204, undefined, t226955, uint32_t(3)); }), Value(0.5), listed({Value(82.0), Value(86.0), Value(90.0)}), Value(0.8)}; invoke(t226953, NM(210), SITE(143147), t226954, uint32_t(4)); }); });
(void)({ const Value t226956 = P16_95171; ({ const Value t226957[] = {({ const Value t226958[] = {x_95182, Value((-55.0)), Value(3.2)}; call(G.ov3_4204, undefined, t226958, uint32_t(3)); }), TX(260)}; invoke(t226956, NM(208), SITE(143148), t226957, uint32_t(2)); }); });
for (Walk t226959(listed({Value((-56.4)), Value((-55.0)), Value((-53.6))})); t226959.next();) { Value y_95183 = t226959.now();
(void)({ const Value t226960 = P16_95171; ({ const Value t226961[] = {glue({TX(278), Value((num(x_95182) - 2.6)), TX(1), y_95183, TX(9447), add(x_95182, Value(2.6))}), Value(0.6), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.9)}; invoke(t226960, NM(210), SITE(143149), t226961, uint32_t(4)); }); });
}
}
}
(void)({ const Value t226962 = P16_95171; ({ const Value t226963[] = {({ const Value t226964[] = {TX(13170)}; call(G.shut_4202, undefined, t226964, uint32_t(1)); }), Value((-74.0)), Value((-62.0)), listed({listed({Value(0.0), listed({Value(26.0), Value(27.0), Value(30.0)})}), listed({Value(1.0), listed({Value(64.0), Value(66.0), Value(73.0)})})})}; invoke(t226962, NM(271), SITE(143150), t226963, uint32_t(4)); }); });
(void)({ const Value t226965 = P16_95171; ({ const Value t226966[] = {({ const Value t226967[] = {Value(37.0), Value((-70.0)), Value(13.0), Value(5.4), Value(0.8)}; call(G.box6_4205, undefined, t226967, uint32_t(5)); }), TX(2619)}; invoke(t226965, NM(208), SITE(143151), t226966, uint32_t(2)); }); });
for (Walk t226968(listed({Value(40.0), Value(43.4), Value(46.8)})); t226968.next();) { Value x_95184 = t226968.now();
(void)({ const Value t226969 = P16_95171; ({ const Value t226970[] = {glue({TX(278), x_95184, TX(13171)}), Value(1.0), TX(260), Value(1.0)}; invoke(t226969, NM(210), SITE(143152), t226970, uint32_t(4)); }); });
}
(void)({ const Value t226971 = P16_95171; ({ const Value t226972[] = {TX(13172), Value(1.0), TX(380), Value(1.0)}; invoke(t226971, NM(210), SITE(143153), t226972, uint32_t(4)); }); });
(void)({ const Value t226973 = P16_95171; ({ const Value t226974[] = {({ const Value t226975[] = {Value(44.3), Value((-53.0)), Value(2.5)}; call(G.ov3_4204, undefined, t226975, uint32_t(3)); }), Value((-55.6)), Value((-50.4)), listed({listed({Value(0.0), TX(260)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)})})})}; invoke(t226973, NM(271), SITE(143154), t226974, uint32_t(4)); }); });
(void)({ const Value t226976 = P16_95171; ({ const Value t226977[] = {({ const Value t226978[] = {Value((-47.0)), Value((-46.0)), Value(13.0), Value(3.6), Value(0.4)}; call(G.box6_4205, undefined, t226978, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t226976, NM(208), SITE(143155), t226977, uint32_t(2)); }); });
{ double k_95185 = 0.0;
for (; (k_95185 < 4.0); (k_95185 = (k_95185 + 1.0))) {
(void)({ const Value t226980 = P16_95171; ({ const Value t226981[] = {({ const Value t226982[] = {Value(((-46.4) + (k_95185 * 3.1))), Value((-45.4)), Value(2.6), Value(2.4), Value(0.3)}; call(G.box6_4205, undefined, t226982, uint32_t(5)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t226980, NM(208), SITE(143156), t226981, uint32_t(2)); }); });
} }
return undefined;
}
// wing2 136190
Value w16135(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95454 = c[0]; Value x02_95455 = c[1]; Value x12_95456 = c[2]; Value y02_95457 = c[3]; Value y12_95458 = c[4]; Value h4_95459 = c[5]; Value s2_95460 = c[6]; Value t228875 = c[7]; if (t228875.undef()) t228875 = Value(object()); Value o_95461 = t228875; 
return ({ const Value t228876[] = {P16_95454, x02_95455, x12_95456, y02_95457, y12_95458, h4_95459, s2_95460, ({ Obj* t228877 = object(2); t228877->put(NM(54), Value(1.0)); copyInto(t228877, o_95461); Value{t228877}; })}; call(G.swell_4371, undefined, t228876, uint32_t(8)); });
}
// draw 136476
Value w16179(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95703 = c[0]; Value L3_95704 = c[1]; Value X_95705 = c[2]; 
const Value t229405 = listOf(({ const Value t229404[] = {P16_95703, L3_95704, X_95705, made(SHAPE(2155), {Value(0.5), Value(0.44), Value(18.0), Value(16.0), Value(7.0)})}; call(G.gap2_4374, undefined, t229404, uint32_t(4)); })); Value x_95706 = element(t229405, 0.0); Value y_95707 = element(t229405, 1.0);
(void)({ const Value t229406[] = {P16_95703, ({ const Value t229407[] = {Value((num(x_95706) * 0.8)), Value(0.0), Value((num(x_95706) * 0.3)), y_95707, Value(3.0)}; call(G.between4_4385, undefined, t229407, uint32_t(5)); }), Value(0.0), y_95707, Value(0.1)}; call(G.raise_4377, undefined, t229406, uint32_t(5)); });
(void)({ const Value t229408[] = {P16_95703, ({ const Value t229409[] = {Value((num(x_95706) * 0.8)), Value(0.0), Value((num(x_95706) * 0.3)), y_95707, Value(3.0)}; call(G.two7_4383, undefined, t229409, uint32_t(5)); }), Value(0.5), Value(1.4)}; call(G.fold_4376, undefined, t229408, uint32_t(4)); });
(void)({ const Value t229410[] = {P16_95703, ({ const Value t229411[] = {Value((num(x_95706) * 1.55)), Value(0.0), Value((num(x_95706) * 1.62)), y_95707, Value(4.0)}; call(G.two7_4383, undefined, t229411, uint32_t(5)); }), Value(0.36), Value(1.8)}; call(G.fold_4376, undefined, t229410, uint32_t(4)); });
(void)({ const Value t229412[] = {P16_95703, Value((num(x_95706) * 1.62)), Value((num(x_95706) * 1.7)), Value(0.0), add(L3_95704, Value(20.0)), Value(6.0), Value(28.0), made(SHAPE(2151), {Value(4.0)})}; call(G.wing2_4372, undefined, t229412, uint32_t(8)); });
(void)({ const Value t229413 = P16_95703; ({ const Value t229414[] = {glue({TX(278), ({ const Value t229415[] = {Value((num(x_95706) * 0.3))}; call(G.N5_4370, undefined, t229415, uint32_t(1)); }), TX(1), ({ const Value t229416[] = {add(y_95707, Value(10.0))}; call(G.N5_4370, undefined, t229416, uint32_t(1)); }), TX(259), ({ const Value t229417[] = {Value((num(x_95706) * 0.95))}; call(G.N5_4370, undefined, t229417, uint32_t(1)); }), TX(1), ({ const Value t229418[] = {add(y_95707, Value(4.0))}; call(G.N5_4370, undefined, t229418, uint32_t(1)); }), TX(259), ({ const Value t229419[] = {Value((num(x_95706) * 0.88))}; call(G.N5_4370, undefined, t229419, uint32_t(1)); }), TX(1), ({ const Value t229420[] = {add(y_95707, Value(8.0))}; call(G.N5_4370, undefined, t229420, uint32_t(1)); }), TX(259), ({ const Value t229421[] = {Value((num(x_95706) * 0.34))}; call(G.N5_4370, undefined, t229421, uint32_t(1)); }), TX(1), ({ const Value t229422[] = {add(y_95707, Value(13.0))}; call(G.N5_4370, undefined, t229422, uint32_t(1)); }), TX(280)}), TX(260), Value(0.85)}; invoke(t229413, NM(135), SITE(143946), t229414, uint32_t(3)); }); });
return undefined;
}
// draw 136493
Value w16182(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95716 = c[0]; Value L3_95717 = c[1]; Value X_95718 = c[2]; 
const Value t229431 = listOf(({ const Value t229430[] = {P16_95716, L3_95717, X_95718, made(SHAPE(2155), {Value(0.8), Value(0.8), Value(7.0), Value(5.0), Value(4.0)})}; call(G.gap2_4374, undefined, t229430, uint32_t(4)); })); Value x_95719 = element(t229431, 0.0); Value y_95720 = element(t229431, 1.0);
(void)({ const Value t229432[] = {P16_95716, ({ const Value t229433[] = {Value((num(x_95719) * 0.44)), Value((num(L3_95717) * 0.2)), Value((num(x_95719) * 0.52)), Value((num(y_95720) - 4.0))}; call(G.two7_4383, undefined, t229433, uint32_t(4)); }), Value(0.2), Value(1.4)}; call(G.fold_4376, undefined, t229432, uint32_t(4)); });
(void)({ const Value t229434[] = {P16_95716, ({ const Value t229435[] = {Value((num(x_95719) * 0.47)), Value((num(L3_95717) * 0.2)), Value((num(x_95719) * 0.55)), Value((num(y_95720) - 4.0))}; call(G.two7_4383, undefined, t229435, uint32_t(4)); }), Value(1.8), Value(0.18)}; call(G.dim13_4373, undefined, t229434, uint32_t(4)); });
Value q2_95721 = listed({Value((num(x_95719) * 0.22)), Value((num(L3_95717) * 0.16)), Value((num(x_95719) * 0.6)), Value((num(L3_95717) * 0.34))});
(void)({ const Value t229436[] = {P16_95716, Value((num(x_95719) * 0.6)), Value((num(x_95719) * 0.6)), Value((num(L3_95717) * 0.16)), Value((num(L3_95717) * 0.34)), Value((-2.2)), Value(3.0), made(SHAPE(2163), {Value(4.0), Value(4.0)})}; call(G.swell_4371, undefined, t229436, uint32_t(8)); });
(void)({ const Value t229437[] = {P16_95716, Value((num(x_95719) * 0.22)), Value((num(x_95719) * 0.22)), Value((num(L3_95717) * 0.16)), Value((num(L3_95717) * 0.34)), Value(2.2), Value(3.0), made(SHAPE(2163), {Value(4.0), Value(4.0)})}; call(G.swell_4371, undefined, t229437, uint32_t(8)); });
(void)({ const Value t229438[] = {P16_95716, Value((num(x_95719) * 0.48)), Value((num(x_95719) * 0.56)), Value((num(L3_95717) * 0.2)), Value((num(y_95720) - 2.0)), Value(1.8), Value(10.0), made(SHAPE(2170), {Value(30.0)})}; call(G.swell_4371, undefined, t229438, uint32_t(8)); });
if (!truthy(get(get(P16_95716, NM(150), SITE(143947)), NM(414), SITE(143948)))) {
(void)({ const Value t229439 = P16_95716; ({ const Value t229440[] = {({ Arr* t229441 = array(2); spread(t229441, q2_95721); t229441->push(Value(3.0)); const Value t229441r = call(G.box8_4380, undefined, t229441->a, uint32_t(t229441->n)); keep(t229441); t229441r; }), TX(260), Value(0.3)}; invoke(t229439, NM(135), SITE(143949), t229440, uint32_t(3)); }); });
}
(void)({ const Value t229442 = P16_95716; ({ const Value t229443[] = {({ Arr* t229444 = array(2); spread(t229444, q2_95721); t229444->push(Value(3.0)); const Value t229444r = call(G.box8_4380, undefined, t229444->a, uint32_t(t229444->n)); keep(t229444); t229444r; }), Value(0.5), TX(260), Value(0.7)}; invoke(t229442, NM(574), SITE(143950), t229443, uint32_t(4)); }); });
(void)({ const Value t229445[] = {P16_95716, Value((num(x_95719) * 0.41)), Value((num(L3_95717) * 0.2)), Value((num(L3_95717) * 0.3)), Value((num(x_95719) * 0.13)), Value(4.0)}; call(G.slits_4379, undefined, t229445, uint32_t(6)); });
return undefined;
}
// draw 136521
Value w16184(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95732 = c[0]; Value L3_95733 = c[1]; Value X_95734 = c[2]; 
const Value t229472 = listOf(({ const Value t229471[] = {P16_95732, L3_95733, X_95734, made(SHAPE(2155), {Value(0.96), Value(0.6), Value(4.0), Value(30.0), Value(10.0)})}; call(G.gap2_4374, undefined, t229471, uint32_t(4)); })); Value x_95735 = element(t229472, 0.0); Value y_95736 = element(t229472, 1.0); Value d_95737 = ({ const Value t229473[] = {Value((num(x_95735) * 0.2)), Value(0.0), Value((num(x_95735) * 0.05)), Value((num(L3_95733) * 0.72)), Value(3.0)}; call(G.between4_4385, undefined, t229473, uint32_t(5)); });
(void)({ const Value t229474[] = {P16_95732, d_95737, Value(0.0), Value((num(L3_95733) * 0.72)), Value(0.16)}; call(G.raise_4377, undefined, t229474, uint32_t(5)); });
(void)({ const Value t229475[] = {P16_95732, ({ const Value t229476[] = {Value((num(x_95735) * 0.2)), Value(0.0), Value((num(x_95735) * 0.05)), Value((num(L3_95733) * 0.72)), Value(3.0)}; call(G.two7_4383, undefined, t229476, uint32_t(5)); }), Value(0.5), Value(1.6)}; call(G.fold_4376, undefined, t229475, uint32_t(4)); });
(void)({ const Value t229477[] = {P16_95732, ({ const Value t229478[] = {Value((num(x_95735) * 0.24)), Value(0.0), Value((num(x_95735) * 0.08)), Value((num(L3_95733) * 0.72)), Value(3.0)}; call(G.two7_4383, undefined, t229478, uint32_t(5)); }), Value(1.8), Value(0.18)}; call(G.dim13_4373, undefined, t229477, uint32_t(4)); });
(void)({ const Value t229479[] = {P16_95732, Value((num(x_95735) * 1.0)), Value((num(x_95735) * 0.92)), Value(0.0), add(L3_95733, Value(20.0)), Value(4.0), Value(24.0), made(SHAPE(2151), {Value(5.0)})}; call(G.wing2_4372, undefined, t229479, uint32_t(8)); });
(void)({ const Value t229480[] = {P16_95732, Value((num(x_95735) * 0.22)), Value((num(x_95735) * 0.08)), Value(0.0), Value((num(L3_95733) * 0.74)), Value(2.4), Value(6.0), made(SHAPE(2172), {Value(3.0), Value(24.0)})}; call(G.swell_4371, undefined, t229480, uint32_t(8)); });
(void)({ const Value t229481[] = {P16_95732, ({ const Value t229482[] = {Value((num(x_95735) * 0.7)), Value((num(L3_95733) * 0.04)), Value((num(x_95735) * 0.56)), Value((num(L3_95733) * 0.7)), Value(6.0)}; call(G.two7_4383, undefined, t229482, uint32_t(5)); }), Value(0.22), Value(3.0)}; call(G.fold_4376, undefined, t229481, uint32_t(4)); });
(void)({ const Value t229483[] = {P16_95732, Value((num(x_95735) * 0.47)), Value((num(L3_95733) * 0.07)), Value((num(L3_95733) * 0.21)), Value((num(x_95735) * 0.115)), Value(9.0)}; call(G.slits_4379, undefined, t229483, uint32_t(6)); });
return undefined;
}
// e 136839
Value f16234(Value l_95944) { 
return ({ const Value t229914 = l_95944; !truthy(t229914) ? t229914 : listed({element(l_95944, 0.0), element(l_95944, 2.0), element(l_95944, 3.0)}); });
}
// empty 137118
Value w16288(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t230241(get(self, NM(3349), SITE(144239))); t230241.next();) { Value q2_96165 = t230241.now();
(void)({ const Value t230242 = self; ({ Arr* t230243 = array(1); spread(t230243, q2_96165); const Value t230243r = invoke(t230242, NM(1111), SITE(144240), t230243->a, uint32_t(t230243->n)); keep(t230243); t230243r; }); });
}
(void)({ const double t230244 = 0.0; set(get(self, NM(3349), SITE(144241)), NM(55), Value(t230244), SITE(144242)); t230244; });
return undefined;
}
// function 137397
Value w16319(const Call& c) { (void)c;   const Value now4_96241 = c.fn->held_()[0];  const Value t230581 = listOf(c[0]); Value q2_96243 = element(t230581, 1.0); 
return ({ const Value t230582 = get(q2_96243, NM(719), SITE(144677)); !truthy(t230582) ? t230582 : Value(((num(now4_96241) - num(get(q2_96243, NM(713), SITE(144678)))) > 4000.0)); });
}
// function 138119
Value w16405(const Call& c) { (void)c;   const Value m3_96679 = c.fn->held_()[0];  Value k_96683 = c[0]; 
return ({ Value t231585 = ({ Value t231584 = ({ Value t231583 = element(m3_96679, k_96683); add(t231583, element(m3_96679, add(Value(4.0), k_96683))); }); add(t231584, element(m3_96679, add(Value(8.0), k_96683))); }); add(t231585, element(m3_96679, add(Value(12.0), k_96683))); });
}
// VS 138598
Value w16436(const Call& c) { (void)c;     Value attr_96981 = c[0]; Value out10_96982 = c[1]; Value body3_96983 = c[2]; 
return glue({TX(13554), attr_96981, TX(13555), ({ const Value t232329 = out10_96982; ({ const Value t232330[] = {regex(TX(13556), "g"), TX(2830)}; invoke(t232329, NM(1575), SITE(146125), t232330, uint32_t(2)); }); }), TX(13557), body3_96983, TX(13558)});
}
// solids 139538
Value w16487(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_97253 = c[0]; Value K_97254 = c[1]; Value L3_97255 = c[2]; 
Value beam2_97256 = Value(function(w16488, "beam2", 1, {A3_97253, K_97254, L3_97255, self}, 2));
for (Walk t233237((truthy(({ const Value t233239 = get(self, NM(997), SITE(146949)); !truthy(t233239) ? t233239 : Value(!truthy(get(A3_97253, NM(3411), SITE(146950)))); })) ? ({ Arr* t233238 = array(2); spread(t233238, get(self, NM(210), SITE(146946))); t233238->push(get(self, NM(997), SITE(146947))); Value{t233238}; }) : get(self, NM(210), SITE(146948)))); t233237.next();) { Value q2_97258 = t233237.now();
{
Value o_97259 = get(q2_97258, NM(150), SITE(146951)); Value lit7_97260 = ({ const Value t233241 = (truthy(o_97259) ? ({ const Value t233240[] = {o_97259}; call(beam2_97256, undefined, t233240, uint32_t(1)); }) : get(q2_97258, NM(231), SITE(146952))); set(q2_97258, NM(282), t233241, SITE(146953)); t233241; }); Value brake_97261 = (truthy(o_97259) ? Value((less(get(o_97259, NM(670), SITE(146954)), Value(0.3), 1) ? 1.0 : 0.0)) : get(q2_97258, NM(670), SITE(146955)));
double back5_97262 = (truthy(({ const Value t233242[] = {q2_97258, A3_97253}; call(G.shows2_4533, undefined, t233242, uint32_t(2)); })) ? 1.0 : 0.0);
(void)({ const Value t233243 = A3_97253; ({ const Value t233244[] = {({ Value t233245 = get(K_97254, NM(78), SITE(146956)); add(t233245, get(q2_97258, NM(253), SITE(146957))); }), K_97254, get(q2_97258, NM(7), SITE(146958)), get(q2_97258, NM(146), SITE(146959))}; invoke(t233243, NM(2276), SITE(146960), t233244, uint32_t(4)); }); });
(void)({ const Value t233246 = A3_97253; ({ const Value t233247[] = {get(q2_97258, NM(259), SITE(146961)), listed({get(q2_97258, NM(7), SITE(146962)), get(q2_97258, NM(8), SITE(146963)), get(q2_97258, NM(146), SITE(146964))}), get(q2_97258, NM(134), SITE(146965)), get(q2_97258, NM(196), SITE(146966)), get(q2_97258, NM(569), SITE(146967)), listed({Value((less(lit7_97260, Value(0.1), 1) ? back5_97262 : 0.0)), Value((num(brake_97261) * back5_97262)), lit7_97260}), K_97254, L3_97255, Value(less(get(q2_97258, NM(253), SITE(146968)), Value(260.0), 1)), get(q2_97258, NM(3170), SITE(146969)), get(q2_97258, NM(150), SITE(146970))}; invoke(t233246, NM(6), SITE(146971), t233247, uint32_t(11)); }); });
}
}
if (truthy(({ const Value t233248 = get(A3_97253, NM(3411), SITE(146972)); !truthy(t233248) ? t233248 : get(self, NM(997), SITE(146973)); }))) {
{
Value q2_97263 = get(self, NM(997), SITE(146974));
(void)({ const Value t233249 = A3_97253; ({ const Value t233250[] = {get(K_97254, NM(78), SITE(146975)), K_97254, get(q2_97263, NM(7), SITE(146976)), get(q2_97263, NM(146), SITE(146977))}; invoke(t233249, NM(2276), SITE(146978), t233250, uint32_t(4)); }); });
(void)({ const Value t233251 = A3_97253; ({ const Value t233252[] = {get(q2_97263, NM(259), SITE(146979)), listed({get(q2_97263, NM(7), SITE(146980)), get(q2_97263, NM(8), SITE(146981)), get(q2_97263, NM(146), SITE(146982))}), get(q2_97263, NM(134), SITE(146983)), get(q2_97263, NM(196), SITE(146984)), get(q2_97263, NM(569), SITE(146985)), listed({Value(0.0), Value(0.0), Value(0.0)}), K_97254, L3_97255, Value(3.0)}; invoke(t233251, NM(6), SITE(146986), t233252, uint32_t(9)); }); });
}
}
return undefined;
}
// function 140172
Value w16526(const Call& c) { Globals& G = *now_; (void)c;      
return G.FAR12_4565;
}
// of3 140248
Value f16542(Value R5_97559, Value K_97552) { 
Value g_97560 = ({ Value t233898; t233898 = ({ const Value t233899 = R5_97559; if (t233899.none()) goto L233897; get(t233899, NM(397), SITE(147514)); }); L233897: t233898; });
return ({ const Value t233901 = (equal(Value(kindOf(g_97560)), TX(143)) ? ({ const Value t233900[] = {get(K_97552, NM(364), SITE(147515))}; call(g_97560, undefined, t233900, uint32_t(1)); }) : g_97560); truthy(t233901) ? t233901 : listed({Value(120.0), Value(124.0), Value(108.0)}); });
}
// function 141389
Value w16684(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_98414 = c.fn->held_()[0];  Value p_98417 = c[0]; Value i_98418 = c[1]; 
return listed({Value(({ Value t236177 = element(p_98417, 0.0); (num(t236177) * num(get(self, NM(78), SITE(149364)))); })), element(p_98417, 1.0), Value((equal(i_98418, Value(0.0)) || equal(i_98418, Value((num(lengthOf(b_98414, SITE(149365))) - 1.0)))))});
}
// size 143032
Value w16794(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_98812 = c[0]; 
Value s2_98813 = get(self, NM(78), SITE(150377));
(void)(px3_98812 = Value(Jround(num(px3_98812))));
if (({ Value t238199 = get(s2_98813, NM(4), SITE(150378)); !equal(t238199, px3_98812); })) {
{
(void)({ const Value t238201 = ({ const Value t238200 = px3_98812; set(s2_98813, NM(209), t238200, SITE(150379)); t238200; }); set(s2_98813, NM(4), t238201, SITE(150380)); t238201; });
(void)({ const double t238202 = 1.0; set(s2_98813, NM(253), Value(t238202), SITE(150381)); t238202; });
(void)({ const bool t238203 = true; set(s2_98813, NM(2432), Value(t238203), SITE(150382)); t238203; });
}
}
return undefined;
}
// billow2 144728
Value w16932(const Call& c) { Globals& G = *now_; (void)c;     Value ty_99407 = c[0]; Value n3_99408 = c[1]; Value t239626 = c[2]; if (t239626.undef()) t239626 = element(element(G.SM_3876, ty_99407), 0.0); Value col_99409 = t239626; 
Value kind3_99410 = add(Value((num(ty_99407) * 4.0)), n3_99408); Value key7_99411 = add(kind3_99410, col_99409);
if (isIn(key7_99411, G.BILLOWS_4725)) {
return element(G.BILLOWS_4725, key7_99411);
}
if (((G.held4_4726 = (G.held4_4726 + 1.0)) > 90.0)) {
{
(void)(G.BILLOWS_4725 = Value(object()));
(void)(G.held4_4726 = 1.0);
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return ({ const Value t239627 = null; put(G.BILLOWS_4725, key7_99411, t239627); t239627; });
}
Value c2_99412 = ({ const Value t239628 = global(NM(5), SITE(151496)); ({ const Value t239629[] = {TX(19)}; invoke(t239628, NM(41), SITE(151497), t239629, uint32_t(1)); }); }); Value g_99413 = ({ const Value t239630 = c2_99412; ({ const Value t239631[] = {TX(20)}; invoke(t239630, NM(43), SITE(151498), t239631, uint32_t(1)); }); }); Value h4_99414 = ({ const Value t239632[] = {({ const Value t239633 = col_99409; ({ const Value t239634[] = {Value(1.0)}; invoke(t239633, NM(237), SITE(151500), t239634, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(691), SITE(151499)), undefined, t239632, uint32_t(2)); }); Value rgb11_99415 = listed({Value(double(i32(num(h4_99414)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(h4_99414)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(h4_99414)) & i32(255.0)))});
(void)({ const double t239636 = ({ const double t239635 = 96.0; set(c2_99412, NM(42), Value(t239635), SITE(151501)); t239635; }); set(c2_99412, NM(29), Value(t239636), SITE(151502)); t239636; });
Box* q2_99416 = box(Value(((num(kind3_99410) * 7.13) + 1.0)));

{ double i_99418 = 0.0;
for (; (i_99418 < 9.0); (i_99418 = (i_99418 + 1.0))) {
{
double a2_99419 = ({ double t239638 = (i_99418 * 2.4); (t239638 + f16933(q2_99416)); }); double d_99420 = (truthy(i_99418) ? (12.0 + (13.0 * f16933(q2_99416))) : 0.0); double X_99421 = (48.0 + (std::cos(a2_99419) * d_99420)); double Y_99422 = (48.0 + (std::sin(a2_99419) * d_99420)); double R5_99423 = (truthy(i_99418) ? (13.0 + (9.0 * f16933(q2_99416))) : 27.0); double up6_99424 = (1.0 + (0.14 * (f16933(q2_99416) - 0.5))); Value G17_99425 = ({ const Value t239639 = g_99413; ({ const Value t239640[] = {Value(X_99421), Value(Y_99422), Value(0.0), Value(X_99421), Value(Y_99422), Value(R5_99423)}; invoke(t239639, NM(44), SITE(151503), t239640, uint32_t(6)); }); }); Value t_99426 = ({ const Value t239643 = ({ const Value t239641 = rgb11_99415; ({ const Value t239642[] = {Value(function(w16934, "", 1, {Value(up6_99424)}, 2))}; invoke(t239641, NM(16), SITE(151504), t239642, uint32_t(1)); }); }); invoke(t239643, NM(17), SITE(151505), nullptr, uint32_t(0)); });
for (Walk t239644(listed({listed({Value(0.0), Value(0.42)}), listed({Value(0.45), Value(0.3)}), listed({Value(0.8), Value(0.08)}), listed({Value(1.0), Value(0.0)})})); t239644.next();) { const Value t239645 = listOf(t239644.now()); Value p_99428 = element(t239645, 0.0); Value o_99429 = element(t239645, 1.0);
(void)({ const Value t239646 = G17_99425; ({ const Value t239647[] = {p_99428, glue({TX(112), t_99426, TX(1), o_99429, TX(22)})}; invoke(t239646, NM(45), SITE(151506), t239647, uint32_t(2)); }); });
}
(void)({ const Value t239648 = G17_99425; set(g_99413, NM(27), t239648, SITE(151507)); t239648; });
(void)({ const Value t239649 = g_99413; ({ const Value t239650[] = {Value(0.0), Value(0.0), Value(96.0), Value(96.0)}; invoke(t239649, NM(46), SITE(151508), t239650, uint32_t(4)); }); });
}
} }
return ({ const Value t239651 = c2_99412; put(G.BILLOWS_4725, key7_99411, t239651); t239651; });
}
// function 145672
Value w16999(const Call& c) { (void)c;     Value h4_99872 = c[0]; 
return h4_99872;
}
// face5 145726
double f17001(double i_99900, Value X02_99869, Value k_99860, double bend3_99887) { Globals& G = *now_; 
return ({ double t241507 = (num(X02_99869) - (0.02 * num(k_99860))); (t241507 - ((bend3_99887 * (1.0 - num(element(G.RAILS_4731, (i_99900 + 1.0))))) * 0.6)); });
}
// function 146257
Value w17036(const Call& c) { (void)c;   const Value x_100166 = c.fn->held_()[0]; const Value at15_100191 = c.fn->held_()[1];  Value p_100203 = c[0]; Value n3_100204 = c[1]; 
return (truthy(n3_100204) ? ({ const Value t242192 = x_100166; ({ Arr* t242193 = array(1); spread(t242193, ({ Arr* t242194 = array(1); spread(t242194, p_100203); const Value t242194r = call(at15_100191, undefined, t242194->a, uint32_t(t242194->n)); keep(t242194); t242194r; })); const Value t242193r = invoke(t242192, NM(192), SITE(153742), t242193->a, uint32_t(t242193->n)); keep(t242193); t242193r; }); }) : ({ const Value t242195 = x_100166; ({ Arr* t242196 = array(1); spread(t242196, ({ Arr* t242197 = array(1); spread(t242197, p_100203); const Value t242197r = call(at15_100191, undefined, t242197->a, uint32_t(t242197->n)); keep(t242197); t242197r; })); const Value t242196r = invoke(t242195, NM(193), SITE(153743), t242196->a, uint32_t(t242196->n)); keep(t242196); t242196r; }); }));
}
// mood 147720
Value w17159(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_100979 = c[0]; Value dt_100980 = c[1]; 
double u_100981 = Jmin(1.0, ({ Value t244266 = ({ const Value t244261 = get(t_100979, NM(1821), SITE(155695)); truthy(t244261) ? t244261 : Value(0.0); }); (num(t244266) / num(({ const Value t244265 = ({ Value t244263; t244263 = ({ const Value t244264 = get(self, NM(1474), SITE(155696)); if (t244264.none()) goto L244262; get(t244264, NM(1765), SITE(155697)); }); L244262: t244263; }); truthy(t244265) ? t244265 : Value(402.0); }))); })); double to2_100982 = ((less(get(t_100979, NM(1822), SITE(155700)), Value(4.0), 3) || equal(get(t_100979, NM(1822), SITE(155701)), Value(3.0))) ? 0.95 : (equal(get(t_100979, NM(1822), SITE(155699)), Value(2.0)) ? (0.45 + (0.4 * u_100981)) : (equal(get(t_100979, NM(1822), SITE(155698)), Value(1.0)) ? 0.3 : 0.16)));
(void)({ const Value t244273 = ({ Value t244272 = ({ const Value t244267 = get(self, NM(684), SITE(155702)); !t244267.none() ? t244267 : Value(0.16); }); add(t244272, Value(({ double t244271 = (to2_100982 - num(({ const Value t244268 = get(self, NM(684), SITE(155703)); !t244268.none() ? t244268 : Value(0.16); }))); (t244271 * (1.0 - std::exp(({ double t244270 = (-num(dt_100980)); (t244270 * (less(Value(to2_100982), ({ const Value t244269 = get(self, NM(684), SITE(155704)); !t244269.none() ? t244269 : Value(0.0); }), 1) ? 2.2 : 0.35)); })))); }))); }); set(self, NM(684), t244273, SITE(155705)); t244273; });
return get(self, NM(684), SITE(155706));
}
// car 148702
Value w17256(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t245594 = get(self, NM(3637), SITE(157002)); ({ const Value t245595[] = {get(self, NM(148), SITE(157003)), TX(39)}; invoke(t245594, NM(3666), SITE(157004), t245595, uint32_t(2)); }); });
}
// moods 149733
Value w17343(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_101608 = c[0]; Value dt_101609 = c[1]; Value ph_101610 = c[2]; 

(void)({ const Value t246786 = ({ Value t246784 = get(self, NM(3693), SITE(158177)); double t246785 = (0.15 + (0.15 * num(get(self, NM(3705), SITE(158178))))); f17344(t246784, t246785, (equal(ph_101610, Value(G.RUN5_4827)) ? 14.0 : 7.0), dt_101609); }); set(self, NM(3693), t246786, SITE(158179)); t246786; });
if (truthy(({ const Value t246788 = ({ const Value t246787 = get(self, NM(3694), SITE(158180)); !truthy(t246787) ? t246787 : Value(!equal(ph_101610, Value(G.TREE3_4826))); }); !truthy(t246788) ? t246788 : Value(!equal(ph_101610, Value(G.READY2_4825))); }))) {
(void)({ const double t246789 = 0.0; set(self, NM(3694), Value(t246789), SITE(158181)); t246789; });
}
if (truthy(({ const Value t246793 = ({ const Value t246790 = get(self, NM(3694), SITE(158182)); !truthy(t246790) ? t246790 : Value(equal(ph_101610, Value(G.READY2_4825))); }); !truthy(t246793) ? t246793 : Value((({ Value t246792 = get(self, NM(160), SITE(158183)); (num(t246792) - num(({ const Value t246791 = get(self, NM(3706), SITE(158184)); truthy(t246791) ? t246791 : Value(0.0); }))); }) > 9.0)); }))) {
(void)({ const double t246794 = 0.0; set(self, NM(3694), Value(t246794), SITE(158185)); t246794; });
}
if (truthy(get(self, NM(2218), SITE(158186)))) {
{
(void)({ const Value t246796 = add(({ const Value t246795 = get(self, NM(3695), SITE(158187)); truthy(t246795) ? t246795 : Value(0.0); }), dt_101609); set(self, NM(3695), t246796, SITE(158188)); t246796; });
(void)({ const Value t246797 = self; const Value t246799 = get(t246797, NM(82), SITE(158189)); const double t246800 = (num(t246799) - num(dt_101609)); set(t246797, NM(82), Value(t246800), SITE(158190)); t246800; });
if (less(get(self, NM(82), SITE(158191)), Value(0.0), 2)) {
(void)({ const double t246802 = Jmax(0.0, ({ Value t246801 = get(self, NM(2218), SITE(158192)); (num(t246801) - (num(dt_101609) / 5.0)); })); set(self, NM(2218), Value(t246802), SITE(158193)); t246802; });
}
}
}
return undefined;
}
// function 149928
Value w17385(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double top3_101741 = num(c.fn->held_()[0]); const Value g_101739 = c.fn->held_()[1]; const Value S37_101740 = c.fn->held_()[2];  Value c3_101744 = c[0]; 
return Value((((less(get(c3_101744, NM(599), SITE(158590)), Value(top3_101741), 2) && (!truthy(element(element(G.KIND12_4833, g_101739), 3.0)) || (({ Value t247222 = get(c3_101744, NM(204), SITE(158591)); less(t247222, add(S37_101740, Value(1.0)), 2); }) && ({ Value t247223 = get(c3_101744, NM(204), SITE(158592)); less(t247223, Value((num(S37_101740) - 1.0)), 3); })))) && ({ double t247227 = ({ Value t247226 = get(self, NM(367), SITE(158593)); (num(t247226) - num(({ const Value t247225 = ({ Value t247224 = get(self, NM(2958), SITE(158594)); element(t247224, get(c3_101744, NM(50), SITE(158595))); }); !t247225.none() ? t247225 : Value((-99.0)); }))); }); (t247227 > G.AGAIN_4840); })) && !truthy(({ const Value t247229 = ({ const Value t247228 = element(get(self, NM(685), SITE(158596)), g_101739); truthy(t247228) ? t247228 : Value(array()); }); ({ const Value t247230[] = {get(c3_101744, NM(50), SITE(158597))}; invoke(t247229, NM(311), SITE(158598), t247230, uint32_t(1)); }); }))));
}
// up3 150172
Value w17409(const Call& c) { Globals& G = *now_; (void)c;     Value x_101825 = c[0]; Value a2_101826 = c[1]; Value b_101827 = c[2]; 
Value t_101828 = ({ const Value t247560[] = {Value(({ double t247561 = (num(x_101825) - num(a2_101826)); (t247561 / (num(b_101827) - num(a2_101826))); }))}; call(G.lim3_4846, undefined, t247560, uint32_t(1)); });
return Value(({ double t247562 = (num(t_101828) * num(t_101828)); (t247562 * (3.0 - (2.0 * num(t_101828)))); }));
}
// function 150234
Value w17463(const Call& c) { Globals& G = *now_; (void)c;     Value e_101888 = c[0]; 
return Value((({ double t247985 = ({ Value t247982 = ({ const Value t247979[] = {e_101888, TX(2005)}; call(G.at13_4849, undefined, t247979, uint32_t(2)); }); (num(t247982) * num(({ const Value t247980 = e_101888; ({ const Value t247981[] = {Value((-1.0)), Value(4.0)}; invoke(t247980, NM(410), SITE(159150), t247981, uint32_t(2)); }); }))); }); (t247985 * num(({ const Value t247983 = e_101888; ({ const Value t247984[] = {Value(100.0), Value(200.0)}; invoke(t247983, NM(427), SITE(159151), t247984, uint32_t(2)); }); }))); }) * 0.9));
}
// function 150261
Value w17487(const Call& c) { Globals& G = *now_; (void)c;     Value e_101912 = c[0]; 
return Value((({ Value t248144 = ({ const Value t248141[] = {e_101912, TX(1999), TX(8158), TX(225), TX(14182)}; call(G.at13_4849, undefined, t248141, uint32_t(5)); }); (num(t248144) * num(({ const Value t248142 = e_101912; ({ const Value t248143[] = {Value((-2.0)), Value(3.0)}; invoke(t248142, NM(410), SITE(159226), t248143, uint32_t(2)); }); }))); }) * 0.9));
}
// function 150285
Value w17509(const Call& c) { (void)c;     Value e_101934 = c[0]; 
return Value((({ Value t248272 = ({ const Value t248268 = e_101934; ({ const Value t248269[] = {TX(3419), TX(8402), TX(232)}; invoke(t248268, NM(54), SITE(159292), t248269, uint32_t(3)); }); }); (num(t248272) * num(({ const Value t248270 = e_101934; ({ const Value t248271[] = {Value((-3.0)), Value(2.0)}; invoke(t248270, NM(410), SITE(159293), t248271, uint32_t(2)); }); }))); }) * 0.8));
}
// function 150324
Value w17545(const Call& c) { Globals& G = *now_; (void)c;     Value e_101970 = c[0]; 
return Value((({ Value t248538 = ({ Value t248536 = ({ const Value t248524[] = {e_101970, TX(14188)}; call(G.at13_4849, undefined, t248524, uint32_t(2)); }); add(t248536, ({ const Value t248535 = ({ const Value t248532 = ({ const Value t248529 = ({ const Value t248525 = e_101970; ({ const Value t248526[] = {TX(14199), Value(600.0)}; invoke(t248525, NM(2270), SITE(159406), t248526, uint32_t(2)); }); }); truthy(t248529) ? t248529 : ({ const Value t248527 = e_101970; ({ const Value t248528[] = {TX(14200), Value(600.0)}; invoke(t248527, NM(2270), SITE(159407), t248528, uint32_t(2)); }); }); }); truthy(t248532) ? t248532 : ({ const Value t248530 = e_101970; ({ const Value t248531[] = {TX(8322), Value(600.0)}; invoke(t248530, NM(2270), SITE(159408), t248531, uint32_t(2)); }); }); }); truthy(t248535) ? t248535 : ({ const Value t248533 = e_101970; ({ const Value t248534[] = {TX(8318), Value(500.0)}; invoke(t248533, NM(2270), SITE(159409), t248534, uint32_t(2)); }); }); })); }); (num(t248538) * num(({ const Value t248537[] = {e_101970, Value(1.0), Value(2.6)}; call(G.airy_4854, undefined, t248537, uint32_t(3)); }))); }) * 0.9));
}
// function 150337
Value w17557(const Call& c) { Globals& G = *now_; (void)c;     Value e_101982 = c[0]; 
return Value((({ double t248664 = ({ double t248662 = ({ double t248659 = ({ Value t248657 = ({ const Value t248653 = e_101982; ({ const Value t248654[] = {TX(257)}; invoke(t248653, NM(54), SITE(159458), t248654, uint32_t(1)); }); }); (num(t248657) * (truthy(({ const Value t248655 = e_101982; ({ const Value t248656[] = {TX(205)}; invoke(t248655, NM(54), SITE(159459), t248656, uint32_t(1)); }); })) ? 0.4 : 1.0)); }); (t248659 * num(({ const Value t248658[] = {e_101982, Value(10.5), Value(21.8)}; call(G.hours_4850, undefined, t248658, uint32_t(3)); }))); }); (t248662 * num(({ const Value t248660 = e_101982; ({ const Value t248661[] = {Value(186.0), Value(238.0), Value(6.0)}; invoke(t248660, NM(427), SITE(159460), t248661, uint32_t(3)); }); }))); }); (t248664 * num(({ const Value t248663[] = {get(e_101982, NM(142), SITE(159461)), Value(15.0), Value(20.0)}; call(G.up3_4847, undefined, t248663, uint32_t(3)); }))); }) * 0.6));
}
// function 150490
Value w17650(const Call& c) { (void)c;     Value e_102083 = c[0]; 
return Value((({ double t249148 = ({ Value t249145 = ({ const Value t249141 = e_102083; ({ const Value t249142[] = {TX(257), TX(1899), TX(1951)}; invoke(t249141, NM(54), SITE(159686), t249142, uint32_t(3)); }); }); (num(t249145) * num(({ const Value t249143 = e_102083; ({ const Value t249144[] = {Value(8.0), Value(18.0)}; invoke(t249143, NM(410), SITE(159687), t249144, uint32_t(2)); }); }))); }); (t249148 * num(({ const Value t249146 = e_102083; ({ const Value t249147[] = {Value(50.0), Value(270.0)}; invoke(t249146, NM(427), SITE(159688), t249147, uint32_t(2)); }); }))); }) * 0.45));
}
// function 150517
Value w17676(const Call& c) { (void)c;     Value e_102109 = c[0]; 
return Value(({ double t249349 = ({ double t249348 = ({ Value t249345 = ({ const Value t249341 = e_102109; ({ const Value t249342[] = {TX(14169), TX(79), TX(240), TX(1929), TX(2139)}; invoke(t249341, NM(54), SITE(159798), t249342, uint32_t(5)); }); }); (num(t249345) * num(({ const Value t249343 = e_102109; ({ const Value t249344[] = {Value((-3.0)), Value(2.0)}; invoke(t249343, NM(410), SITE(159799), t249344, uint32_t(2)); }); }))); }); (t249348 * num(add(Value(0.3), ({ const Value t249346 = e_102109; ({ const Value t249347[] = {Value(60.0), Value(240.0)}; invoke(t249346, NM(427), SITE(159800), t249347, uint32_t(2)); }); })))); }); (t249349 * (truthy(get(e_102109, NM(1796), SITE(159801))) ? 0.5 : 1.0)); }));
}
// function 150535
Value w17692(const Call& c) { (void)c;     Value e_102125 = c[0]; 
return Value(({ double t249456 = ({ Value t249453 = ({ const Value t249449 = e_102125; ({ const Value t249450[] = {TX(115), TX(8162), TX(1899)}; invoke(t249449, NM(54), SITE(159854), t249450, uint32_t(3)); }); }); (num(t249453) * (truthy(({ const Value t249451 = e_102125; ({ const Value t249452[] = {TX(1845)}; invoke(t249451, NM(54), SITE(159855), t249452, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t249456 * num(({ Value t249455 = ({ Value t249454 = get(e_102125, NM(3774), SITE(159856)); add(t249454, Value((num(get(e_102125, NM(3775), SITE(159857))) * 1.4))); }); add(t249455, Value((0.3 * num(get(e_102125, NM(298), SITE(159858)))))); }))); }));
}
// function 150861
Value w17813(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_102330 = c[0]; 
return Value(!truthy(({ const Value t250559 = get(self, NM(945), SITE(160642)); ({ const Value t250560[] = {Value(function(w17814, "", 1, {g_102330}, 2))}; invoke(t250559, NM(56), SITE(160643), t250560, uint32_t(1)); }); })));
}
// function 150861
Value w17814(const Call& c) { (void)c;   const Value g_102330 = c.fn->held_()[0];  Value r4_102331 = c[0]; 
return Value(equal(get(r4_102331, NM(700), SITE(160644)), g_102330));
}
// function 150916
Value w17821(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value old3_102341 = c.fn->held_()[0];  Value k2_102352 = c[0]; 
return listed({({ Value t250693 = ({ const Value t250691[] = {k2_102352}; call(old3_102341, undefined, t250691, uint32_t(1)); }); add(t250693, Value((20.0 * num(({ const Value t250692 = self; invoke(t250692, NM(1308), SITE(160790), nullptr, uint32_t(0)); }))))); }), k2_102352});
}
// function 151474
Value w17887(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value all6_102616 = c.fn->held_()[0]; const Value what_102610 = c.fn->held_()[1];  Value k2_102622 = c[0]; 
return Value((less(lengthOf(all6_102616, SITE(161660)), Value(2.0), 0) || !equal(k2_102622, ({ Value t251626; t251626 = ({ const Value t251627 = get(self, NM(1978), SITE(161661)); if (t251627.none()) goto L251625; element(t251627, what_102610); }); L251625: t251626; }))));
}
// whereabouts 151996
Value w17945(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_102815 = c[0]; 
Value p_102816 = get(v_102815, NM(259), SITE(162407)); Value e_102817 = ({ const Value t252352 = get(get(self, NM(3821), SITE(162408)), NM(252), SITE(162409)); truthy(t252352) ? t252352 : made(SHAPE(2415), {Value(15.0), TX(36), TX(257)}); }); double dx_102818 = ({ Value t252353 = get(get(p_102816, NM(54), SITE(162410)), NM(7), SITE(162411)); (num(t252353) - num(get(get(self, NM(3821), SITE(162412)), NM(1821), SITE(162413)))); }); double d_102819 = Jmax(5.0, ({ Value t252354 = get(get(p_102816, NM(54), SITE(162414)), NM(146), SITE(162415)); Jhypot({dx_102818, num(t252354), num(get(get(p_102816, NM(54), SITE(162416)), NM(209), SITE(162417)))}); })); Value t_102820 = get(self, NM(160), SITE(162418)); double sway2_102821 = (Jmin(3.2, (d_102819 / 260.0)) * ({ double t252359 = ({ double t252357 = (std::sin(num(({ double t252355 = (num(t_102820) * 0.83); add(Value(t252355), get(p_102816, NM(144), SITE(162419))); }))) * 0.5); (t252357 + (std::sin(({ double t252356 = (num(t_102820) * 2.1); (t252356 + (num(get(p_102816, NM(144), SITE(162420))) * 3.0)); })) * 0.3)); }); (t252359 + (std::sin(({ double t252358 = (num(t_102820) * 0.31); (t252358 + (num(get(p_102816, NM(144), SITE(162421))) * 7.0)); })) * 0.5)); }));
return made(SHAPE(2416), {Value(d_102819), ({ const Value t252360[] = {Value(({ double t252366 = (num(({ const Value t252361 = self; ({ const Value t252362[] = {Value(dx_102818), get(get(p_102816, NM(54), SITE(162422)), NM(146), SITE(162423)), get(p_102816, NM(139), SITE(162424))}; invoke(t252361, NM(3849), SITE(162425), t252362, uint32_t(3)); }); })) * 0.85); (t252366 * (1.0 - ({ Value t252365 = ({ const Value t252363 = get(p_102816, NM(331), SITE(162426)); truthy(t252363) ? t252363 : Value(0.0); }); (num(t252365) / num(add(add(Value(d_102819), ({ const Value t252364 = get(p_102816, NM(331), SITE(162427)); truthy(t252364) ? t252364 : Value(0.0); })), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_4881, undefined, t252360, uint32_t(3)); }), Value(({ double t252368 = (({ Value t252367 = get(p_102816, NM(1052), SITE(162428)); (num(t252367) - (14.0 * std::log10((d_102819 / num(get(p_102816, NM(343), SITE(162429))))))); }) + (sway2_102821 * 0.8)); (t252368 + (8.0 * num(get(get(self, NM(3821), SITE(162430)), NM(951), SITE(162431))))); })), Value(({ double t252375 = ({ Value t252372 = get(e_102817, NM(142), SITE(162432)); f5139(Value(d_102819), t252372, ({ Value t252371 = ({ Value t252369 = G.HUMID_4892; element(t252369, get(self, NM(79), SITE(162433))); }); add(t252371, Value((20.0 * num(({ const Value t252370[] = {Value((num(get(self, NM(141), SITE(162434))) * 2.0))}; call(G.lim5_4881, undefined, t252370, uint32_t(1)); }))))); })); }); (t252375 * num(({ const Value t252373 = self; ({ const Value t252374[] = {Value(d_102819), get(p_102816, NM(144), SITE(162435))}; invoke(t252373, NM(3850), SITE(162436), t252374, uint32_t(2)); }); }))); })), ({ const Value t252376 = self; ({ const Value t252377[] = {Value(d_102819), get(get(p_102816, NM(54), SITE(162437)), NM(209), SITE(162438))}; invoke(t252376, NM(397), SITE(162439), t252377, uint32_t(2)); }); }), Value(({ Value t252379 = add(get(({ Value t252378 = G.ECHO_4873; element(t252378, get(e_102817, NM(3788), SITE(162440))); }), NM(525), SITE(162441)), Value((7.0 * std::log10((d_102819 / 300.0))))); (num(t252379) - (truthy(get(e_102817, NM(3787), SITE(162442))) ? 9.0 : 0.0)); })), (truthy(get(p_102816, NM(2718), SITE(162446))) ? Value(({ double t252382 = ({ Value t252380 = get(p_102816, NM(1629), SITE(162443)); (num(t252380) * G.SOUND_4884); }); (t252382 / ({ double t252381 = G.SOUND_4884; (t252381 + ((dx_102818 * num(get(p_102816, NM(2718), SITE(162444)))) / d_102819)); })); })) : get(p_102816, NM(1629), SITE(162445)))});
}
// load 152472
static Sleeper g17984(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
if (truthy(get(self, NM(2044), SITE(163066)))) {
co_return undefined;
}
(void)({ const bool t253065 = true; set(self, NM(2044), Value(t253065), SITE(163067)); t253065; });
{ bool t253068 = false; Value t253067; try {
const Value t253072 = (co_await Wait{({ const Value t253071 = (co_await Wait{({ const Value t253069[] = {({ const Value t253070[] = {TX(14253), TX(13541)}; construct(global(NM(3355), SITE(163069)), t253070, uint32_t(2)); })}; call(global(NM(1247), SITE(163068)), undefined, t253069, uint32_t(1)); })}); invoke(t253071, NM(1255), SITE(163070), nullptr, uint32_t(0)); })}); needObject(t253072); Value m3_103042 = get(t253072, NM(2402), SITE(163071)); Value t253073 = get(t253072, NM(2403), SITE(163072)); if (t253073.undef()) t253073 = Value(object()); Value r_103043 = t253073; Value songs_103044 = ({ const Value t253076 = ({ const Value t253074 = global(NM(51), SITE(163073)); ({ const Value t253075[] = {G.SONGS_4896}; invoke(t253074, NM(52), SITE(163074), t253075, uint32_t(1)); }); }); ({ const Value t253077[] = {Value(function(w17985, "", 1, {m3_103042}, 2))}; invoke(t253076, NM(506), SITE(163075), t253077, uint32_t(1)); }); });
Box* at15_103045 = box(Value(0.0));
(void)({ const Value t253084 = ({ const Value t253082 = f5140(songs_103044, ({ const Value t253080 = ({ const Value t253078 = global(NM(51), SITE(163076)); ({ const Value t253079[] = {G.LINES6_4897}; invoke(t253078, NM(474), SITE(163077), t253079, uint32_t(1)); }); }); ({ const Value t253081[] = {Value(function(w17988, "", 1, {r_103043}, 2))}; invoke(t253080, NM(53), SITE(163078), t253081, uint32_t(1)); }); }), undefined); ({ const Value t253083[] = {Value(function(w17989, "", 1, {Value(reinterpret_cast<uint64_t>(at15_103045), 0), r_103043, m3_103042}, 2))}; invoke(t253082, NM(16), SITE(163079), t253083, uint32_t(1)); }); }); set(self, NM(75), t253084, SITE(163080)); t253084; });
(void)({ const Value t253085 = at15_103045->v; set(self, NM(305), t253085, SITE(163081)); t253085; });
}
 catch (Thrown& t253066) { t253068 = true; t253067 = t253066.v; } if (t253068) { 
(void)({ const bool t253086 = false; set(self, NM(2044), Value(t253086), SITE(163082)); t253086; });
(void)({ const Value t253088 = add(({ const Value t253087 = self; invoke(t253087, NM(2079), SITE(163083), nullptr, uint32_t(0)); }), Value(20.0)); set(self, NM(1597), t253088, SITE(163084)); t253088; });
} }
co_return undefined;
}
Value w17984(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17984(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// say 152889
Value w18068(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rank_103288 = c[0]; Value what_103289 = restArgs(c, 1); 
if (truthy(({ const Value t253768 = ({ const Value t253763 = ({ const Value t253762 = ({ const bool t253761 = !truthy(get(self, NM(1960), SITE(163627))); !t253761 ? Value(t253761) : rank_103288; }); !truthy(t253762) ? t253762 : get(self, NM(1637), SITE(163628)); }); !truthy(t253763) ? t253763 : get(get(self, NM(206), SITE(163629)), NM(2359), SITE(163630)); }); !truthy(t253768) ? t253768 : Value(!truthy(({ Value t253765; t253765 = ({ const Value t253766 = self; const Value t253767 = get(t253766, NM(1488), SITE(163631)); if (t253767.none()) goto L253764; call(t253767, t253766, nullptr, uint32_t(0)); }); L253764: t253765; }))); }))) {
(void)({ const Value t253770 = listed({({ const Value t253769 = global(NM(580), SITE(163632)); invoke(t253769, NM(581), SITE(163633), nullptr, uint32_t(0)); }), rank_103288, what_103289}); set(self, NM(1680), t253770, SITE(163634)); t253770; });
}
if (truthy(({ const bool t253775 = (!truthy(get(self, NM(1960), SITE(163635))) || !truthy(get(get(self, NM(206), SITE(163636)), NM(2359), SITE(163637)))); t253775 ? Value(t253775) : ({ Value t253772; t253772 = ({ const Value t253773 = self; const Value t253774 = get(t253773, NM(1488), SITE(163638)); if (t253774.none()) goto L253771; call(t253774, t253773, nullptr, uint32_t(0)); }); L253771: t253772; }); }))) {
return Value(false);
}
Value now4_103290 = ({ const Value t253776 = global(NM(580), SITE(163639)); invoke(t253776, NM(581), SITE(163640), nullptr, uint32_t(0)); }); Value lone3_103291 = ({ const Value t253777 = what_103289; invoke(t253777, NM(577), SITE(163641), nullptr, uint32_t(0)); }); Value g_103292 = ({ const Value t253778 = lone3_103291; ({ const Value t253779[] = {Value(function(w18069, "", 1, {}, 2))}; invoke(t253778, NM(386), SITE(163642), t253779, uint32_t(1)); }); }); Value fig_103293 = ({ const Value t253780 = lone3_103291; ({ const Value t253781[] = {Value(function(w18070, "", 1, {}, 2))}; invoke(t253780, NM(386), SITE(163643), t253781, uint32_t(1)); }); });
if ((!truthy(g_103292) && !truthy(fig_103293))) {
return Value(false);
}
if (({ Value t253784 = ({ const Value t253782 = self; invoke(t253782, NM(1308), SITE(163644), nullptr, uint32_t(0)); }); less(t253784, element(({ Value t253783 = G.CHANCE_4911; element(t253783, get(get(self, NM(206), SITE(163645)), NM(2359), SITE(163646))); }), rank_103288), 1); })) {
return Value(false);
}
if (truthy(({ const bool t253789 = equal(rank_103288, Value(0.0)); !t253789 ? Value(t253789) : ({ const Value t253788 = ({ const Value t253785 = self; invoke(t253785, NM(1070), SITE(163647), nullptr, uint32_t(0)); }); truthy(t253788) ? t253788 : Value(({ double t253787 = (num(now4_103290) - num(get(self, NM(2183), SITE(163648)))); (t253787 < (num(({ Value t253786 = G.REST3_4912; element(t253786, get(get(self, NM(206), SITE(163649)), NM(2359), SITE(163650))); })) * 1000.0)); })); }); }))) {
return Value(false);
}
if (truthy(({ const Value t253790 = get(self, NM(797), SITE(163651)); !truthy(t253790) ? t253790 : Value(!truthy(get(get(self, NM(797), SITE(163652)), NM(133), SITE(163653)))); }))) {
{
Value i_103302 = ({ const Value t253791 = lone3_103291; ({ const Value t253792[] = {Value(function(w18071, "", 1, {self}, 2))}; invoke(t253791, NM(476), SITE(163654), t253792, uint32_t(1)); }); }); Value c2_103303 = ({ const bool t253795 = less(i_103302, Value(0.0), 3); !t253795 ? Value(t253795) : ({ const Value t253793 = self; ({ const Value t253794[] = {element(lone3_103291, i_103302)}; invoke(t253793, NM(3359), SITE(163655), t253794, uint32_t(1)); }); }); });
if (truthy(c2_103303)) {
{
(void)({ const Value t253796 = self; ({ const Value t253797[] = {listed({c2_103303}), Value(equal(rank_103288, Value(2.0))), get(get(self, NM(797), SITE(163656)), NM(50), SITE(163657))}; invoke(t253796, NM(1040), SITE(163658), t253797, uint32_t(3)); }); });
(void)({ const Value t253798 = lone3_103291; ({ const Value t253799[] = {i_103302, Value(1.0)}; invoke(t253798, NM(349), SITE(163659), t253799, uint32_t(2)); }); });
while (equal(Value(kindOf(element(lone3_103291, 0.0))), TX(1856))) {
(void)({ const Value t253800 = lone3_103291; invoke(t253800, NM(277), SITE(163660), nullptr, uint32_t(0)); });
}
if (truthy(lengthOf(lone3_103291, SITE(163661)))) {
(void)({ const Value t253801 = self; ({ Arr* t253802 = array(2); t253802->push(Value(1.0)); spread(t253802, lone3_103291); const Value t253802r = invoke(t253801, NM(1111), SITE(163662), t253802->a, uint32_t(t253802->n)); keep(t253802); t253802r; }); });
}
return Value(true);
}
}
}
}
Box* who3_103294 = box(({ const Value t253803 = self; ({ const Value t253804[] = {g_103292}; invoke(t253803, NM(3870), SITE(163663), t253804, uint32_t(1)); }); }));
if (!truthy(who3_103294->v)) {
return Value(false);
}
if (truthy(({ const Value t253807 = fig_103293; !truthy(t253807) ? t253807 : Value(!truthy(lengthOf(({ const Value t253805 = self; ({ const Value t253806[] = {who3_103294->v, fig_103293}; invoke(t253805, NM(120), SITE(163664), t253806, uint32_t(2)); }); }), SITE(163665)))); }))) {
(void)(who3_103294->v = ({ const Value t253812 = ({ const Value t253810 = ({ const Value t253808 = global(NM(51), SITE(163666)); ({ const Value t253809[] = {get(self, NM(581), SITE(163667))}; invoke(t253808, NM(474), SITE(163668), t253809, uint32_t(1)); }); }); ({ const Value t253811[] = {Value(function(w18072, "", 1, {fig_103293, self}, 2))}; invoke(t253810, NM(386), SITE(163669), t253811, uint32_t(1)); }); }); truthy(t253812) ? t253812 : who3_103294->v; }));
}
Value car3_103295 = ({ const Value t253813 = lone3_103291; ({ const Value t253814[] = {Value(function(w18073, "", 1, {}, 2))}; invoke(t253813, NM(53), SITE(163670), t253814, uint32_t(1)); }); });
Value N8_103296 = get(self, NM(581), SITE(163671));
if (truthy(({ const Value t253815 = car3_103295; ({ const Value t253816[] = {Value(function(w18074, "", 1, {N8_103296, Value(reinterpret_cast<uint64_t>(who3_103294), 0)}, 2))}; invoke(t253815, NM(56), SITE(163672), t253816, uint32_t(1)); }); }))) {
(void)(who3_103294->v = ({ const Value t253821 = ({ const Value t253819 = ({ const Value t253817 = global(NM(51), SITE(163673)); ({ const Value t253818[] = {N8_103296}; invoke(t253817, NM(474), SITE(163674), t253818, uint32_t(1)); }); }); ({ const Value t253820[] = {Value(function(w18075, "", 1, {car3_103295, N8_103296}, 2))}; invoke(t253819, NM(386), SITE(163675), t253820, uint32_t(1)); }); }); truthy(t253821) ? t253821 : who3_103294->v; }));
}
{ Value i_103310 = lengthOf(lone3_103291, SITE(163676));
for (; truthy(({ const double t253823 = num(i_103310); i_103310 = Value((t253823 - 1.0)); t253823; })); ) {
if (truthy(({ const Value t253827 = ({ const Value t253824 = regex(TX(14283), ""); ({ const Value t253825[] = {element(lone3_103291, i_103310)}; invoke(t253824, NM(88), SITE(163677), t253825, uint32_t(1)); }); }); !truthy(t253827) ? t253827 : Value(!truthy(({ Value t253826 = element(N8_103296, who3_103294->v); element(t253826, element(lone3_103291, i_103310)); }))); }))) {
{
Value k_103311 = (truthy(({ const Value t253833 = ({ const Value t253828 = regex(TX(14284), ""); ({ const Value t253829[] = {element(lone3_103291, (num(i_103310) - 1.0))}; invoke(t253828, NM(88), SITE(163678), t253829, uint32_t(1)); }); }); !truthy(t253833) ? t253833 : Value(!truthy(({ Value t253831; t253831 = ({ const Value t253832 = get(self, NM(797), SITE(163679)); if (t253832.none()) goto L253830; get(t253832, NM(133), SITE(163680)); }); L253830: t253831; }))); })) ? Value((num(i_103310) - 1.0)) : i_103310);
(void)({ const Value t253834 = lone3_103291; ({ const Value t253835[] = {k_103311, Value(((num(i_103310) - num(k_103311)) + 1.0))}; invoke(t253834, NM(349), SITE(163681), t253835, uint32_t(2)); }); });
}
}
} }
Value rec_103297 = ({ const Value t253836 = lone3_103291; ({ const Value t253837[] = {TX(3311)}; invoke(t253836, NM(311), SITE(163682), t253837, uint32_t(1)); }); }); Value swap3_103298 = ({ const Value t253841 = rec_103297; !truthy(t253841) ? t253841 : Value(({ Value t253840 = ({ const Value t253838 = self; invoke(t253838, NM(1308), SITE(163683), nullptr, uint32_t(0)); }); less(t253840, Value((0.4 * num(element(({ Value t253839 = G.CHANCE_4911; element(t253839, get(get(self, NM(206), SITE(163684)), NM(2359), SITE(163685))); }), 0.0)))), 0); })); });
if (truthy(swap3_103298)) {
(void)({ const Value t253842 = lone3_103291; ({ const Value t253843[] = {({ const Value t253844 = lone3_103291; ({ const Value t253845[] = {TX(3311)}; invoke(t253844, NM(388), SITE(163686), t253845, uint32_t(1)); }); }), Value(1.0)}; invoke(t253842, NM(349), SITE(163687), t253843, uint32_t(2)); }); });
}
Value l_103299 = ({ const Value t253848 = ({ const Value t253846 = lone3_103291; ({ const Value t253847[] = {Value(function(w18077, "", 1, {Value(reinterpret_cast<uint64_t>(who3_103294), 0), self}, 2))}; invoke(t253846, NM(506), SITE(163688), t253847, uint32_t(1)); }); }); ({ const Value t253849[] = {global(NM(536), SITE(163689))}; invoke(t253848, NM(53), SITE(163690), t253849, uint32_t(1)); }); });
if (!truthy(({ const Value t253850 = l_103299; ({ const Value t253851[] = {Value(function(w18078, "", 1, {}, 2))}; invoke(t253850, NM(56), SITE(163691), t253851, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t253852 = self; ({ const Value t253853[] = {l_103299, Value(equal(rank_103288, Value(2.0))), who3_103294->v}; invoke(t253852, NM(1040), SITE(163692), t253853, uint32_t(3)); }); });
if (truthy(swap3_103298)) {
{
Value c2_103314 = ({ const bool t253858 = !truthy(({ const Value t253854 = self; ({ const Value t253855[] = {TX(3311)}; invoke(t253854, NM(3871), SITE(163693), t253855, uint32_t(1)); }); })); !t253858 ? Value(t253858) : ({ const Value t253856 = self; ({ const Value t253857[] = {who3_103294->v, TX(3311)}; invoke(t253856, NM(1066), SITE(163694), t253857, uint32_t(2)); }); }); });
if (truthy(c2_103314)) {
(void)({ const Value t253859 = self; ({ const Value t253860[] = {listed({Value(0.2), c2_103314}), Value(false), who3_103294->v}; invoke(t253859, NM(1040), SITE(163695), t253860, uint32_t(3)); }); });
}
}
} else {
if (!truthy(rec_103297)) {
{
Value m3_103315 = ({ const Value t253861 = lone3_103291; ({ const Value t253862[] = {Value(function(w18079, "", 1, {}, 2))}; invoke(t253861, NM(386), SITE(163696), t253862, uint32_t(1)); }); });
if (truthy(m3_103315)) {
(void)({ const Value t253863 = self; ({ const Value t253864[] = {m3_103315, Value((0.4 * num(element(({ Value t253865 = G.CHANCE_4911; element(t253865, get(get(self, NM(206), SITE(163697)), NM(2359), SITE(163698))); }), 0.0))))}; invoke(t253863, NM(3871), SITE(163699), t253864, uint32_t(2)); }); });
}
}
}
}
return Value(true);
}
// open 154397
Value w18208(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_103935 = c[0]; 
Value s2_103936 = get(self, NM(78), SITE(165412)); Value H6_103937 = ({ const Value t255892 = w_103935; ({ const Value t255893[] = {s2_103936}; invoke(t255892, NM(42), SITE(165413), t255893, uint32_t(1)); }); }); Value a2_103938 = ({ const Value t255894 = w_103935; ({ const Value t255895[] = {s2_103936}; invoke(t255894, NM(443), SITE(165414), t255895, uint32_t(1)); }); }); Value height_103939 = Value(function(w18209, "height", 1, {s2_103936, H6_103937, w_103935}, 2));
return ({ const Value t255896 = global(NM(51), SITE(165415)); ({ const Value t255897[] = {({ const Value t255898 = global(NM(51), SITE(165416)); ({ const Value t255899[] = {({ const Value t255900 = get(w_103935, NM(1126), SITE(165417)); truthy(t255900) ? t255900 : w_103935; })}; invoke(t255898, NM(1527), SITE(165418), t255899, uint32_t(1)); }); }), made(SHAPE(2459), {a2_103938, H6_103937, height_103939, Value(function(w18210, "heading", 0, {a2_103938}, 2)), Value(function(w18211, "lanes", 0, {}, 2)), Value(function(w18212, "blind", 0, {}, 2)), Value(function(w18213, "wires", 0, {}, 2)), null, null, Value(function(w18214, "list", 3, {w_103935}, 2)), Value(function(w18215, "at", 2, {w_103935, height_103939, a2_103938, s2_103936, H6_103937, self}, 2))})}; invoke(t255896, NM(459), SITE(165419), t255897, uint32_t(2)); }); });
}
// X 154980
Value f18292(Value q2_104474, Value box10_104455, Value K_104453, Value s2_104457, Value k_104452) { 
return ({ Value t257048 = ({ Value t257047 = get(box10_104455, NM(7), SITE(166406)); add(t257047, Value(({ Value t257046 = get(box10_104455, NM(4), SITE(166407)); (num(t257046) * num(get(K_104453, NM(54), SITE(166408)))); }))); }); add(t257048, Value(((num(q2_104474) - num(s2_104457)) * num(k_104452)))); });
}
// wish 155163
Value w18315(const Call& c) { (void)c;     Value D10_104580 = c[0]; Value side7_104581 = c[1]; Value over23_104582 = c[2]; Value hand7_104583 = c[3]; 
if (truthy(({ const bool t257208 = !truthy(D10_104580); t257208 ? Value(t257208) : get(D10_104580, NM(463), SITE(166546)); }))) {
return null;
}
if (truthy(({ const bool t257209 = less(side7_104581, Value(0.0), 0); !t257209 ? Value(t257209) : get(D10_104580, NM(396), SITE(166547)); }))) {
return Value(true);
}
if ((less(side7_104581, Value(0.0), 1) && !truthy(over23_104582))) {
{
if ((!truthy(get(D10_104580, NM(396), SITE(166548))) && (equal(get(get(D10_104580, NM(473), SITE(166549)), NM(554), SITE(166550)), TX(257)) || equal(get(get(D10_104580, NM(473), SITE(166551)), NM(554), SITE(166552)), TX(61))))) {
return Value(true);
}
if (truthy(({ const Value t257210 = get(D10_104580, NM(396), SITE(166553)); truthy(t257210) ? t257210 : hand7_104583; }))) {
return Value(false);
}
}
}
return null;
}
// feel 155594
Value w18342(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_104724 = c[0]; Value dt_104725 = c[1]; Value pedal2_104726 = c[2]; Value brakes2_104727 = c[3]; 
double f3_104728 = Jmin(1.0, (num(dt_104725) * 7.0));
if ((({ Value t257727 = get(self, NM(1238), SITE(167071)); equal(t257727, ({ 0.0; undefined; })); }) || less(dt_104725, Value(0.5), 1))) {
{
(void)({ const Value t257728 = v_104724; set(self, NM(1238), t257728, SITE(167072)); t257728; });
(void)({ const Value t257729 = pedal2_104726; set(self, NM(3902), t257729, SITE(167073)); t257729; });
(void)({ const double t257730 = 0.0; set(self, NM(504), Value(t257730), SITE(167074)); t257730; });
return undefined;
}
}
(void)({ const Value t257731 = self; const Value t257733 = get(t257731, NM(134), SITE(167075)); const Value t257734 = add(t257733, Value((({ Value t257736 = ({ const Value t257735[] = {Value(((num(v_104724) - num(get(self, NM(1238), SITE(167076)))) / num(dt_104725))), Value((-9.0)), Value(9.0)}; call(G.clamp25_4970, undefined, t257735, uint32_t(3)); }); (num(t257736) - num(get(self, NM(134), SITE(167077)))); }) * f3_104728))); set(t257731, NM(134), t257734, SITE(167078)); t257734; });
(void)({ const Value t257737 = self; const Value t257739 = get(t257737, NM(3902), SITE(167079)); const Value t257740 = add(t257739, Value(((num(pedal2_104726) - num(get(self, NM(3902), SITE(167080)))) * f3_104728))); set(t257737, NM(3902), t257740, SITE(167081)); t257740; });
(void)({ const Value t257741 = v_104724; set(self, NM(1238), t257741, SITE(167082)); t257741; });
(void)({ const Value t257742 = (less(brakes2_104727, Value(0.005), 1) ? Value(0.0) : add(get(self, NM(504), SITE(167083)), dt_104725)); set(self, NM(504), t257742, SITE(167084)); t257742; });
if (less(get(self, NM(504), SITE(167085)), Value(0.3), 0)) {
return undefined;
}
Value M7_104729 = get(self, NM(1341), SITE(167086)); double w_104730 = Jmin(1.0, (num(dt_104725) * 0.5)); double p_104731 = ({ Value t257743 = get(self, NM(3902), SITE(167087)); (num(t257743) - num(get(M7_104729, NM(259), SITE(167088)))); }); double a2_104732 = ({ Value t257744 = get(self, NM(134), SITE(167089)); (num(t257744) - num(get(M7_104729, NM(134), SITE(167090)))); });
(void)({ const Value t257745 = M7_104729; const Value t257747 = get(t257745, NM(259), SITE(167091)); const Value t257748 = add(t257747, Value((p_104731 * w_104730))); set(t257745, NM(259), t257748, SITE(167092)); t257748; });
(void)({ const Value t257749 = M7_104729; const Value t257751 = get(t257749, NM(134), SITE(167093)); const Value t257752 = add(t257751, Value((a2_104732 * w_104730))); set(t257749, NM(134), t257752, SITE(167094)); t257752; });
(void)({ const Value t257753 = M7_104729; const Value t257755 = get(t257753, NM(3904), SITE(167095)); const Value t257756 = add(t257755, Value((((p_104731 * p_104731) - num(get(M7_104729, NM(3904), SITE(167096)))) * w_104730))); set(t257753, NM(3904), t257756, SITE(167097)); t257756; });
(void)({ const Value t257757 = M7_104729; const Value t257759 = get(t257757, NM(2404), SITE(167098)); const Value t257760 = add(t257759, Value((((p_104731 * a2_104732) - num(get(M7_104729, NM(2404), SITE(167099)))) * w_104730))); set(t257757, NM(2404), t257760, SITE(167100)); t257760; });
Value k_104733 = ({ const Value t257761[] = {Value(({ Value t257765 = ({ Value t257763 = get(M7_104729, NM(2404), SITE(167101)); add(t257763, Value(({ double t257762 = G.LITTLE_4974; (t257762 * num(get(self, NM(2946), SITE(167102)))); }))); }); (num(t257765) / num(({ Value t257764 = get(M7_104729, NM(3904), SITE(167103)); add(t257764, Value(G.LITTLE_4974)); }))); })), Value(3.0), Value(40.0)}; call(G.clamp25_4970, undefined, t257761, uint32_t(3)); });
(void)({ const Value t257766 = self; const Value t257768 = get(t257766, NM(2946), SITE(167104)); const Value t257769 = add(t257768, Value(({ double t257770 = (num(k_104733) - num(get(self, NM(2946), SITE(167105)))); (t257770 * Jmin(1.0, (num(dt_104725) * 4.0))); }))); set(t257766, NM(2946), t257769, SITE(167106)); t257769; });
(void)({ const Value t257774 = ({ const Value t257771[] = {Value(({ Value t257773 = get(M7_104729, NM(134), SITE(167107)); (num(t257773) - ({ Value t257772 = get(self, NM(2946), SITE(167108)); (num(t257772) * num(get(M7_104729, NM(259), SITE(167109)))); })); })), Value((-6.0)), Value(0.6)}; call(G.clamp25_4970, undefined, t257771, uint32_t(3)); }); set(self, NM(3903), t257774, SITE(167110)); t257774; });
return undefined;
}
// function 157948
Value w18590(const Call& c) { Globals& G = *now_; (void)c;     Value b_105773 = c[0]; 
return ({ const Value t261054 = get(b_105773, NM(3929), SITE(170685)); truthy(t261054) ? t261054 : Value(({ Value t261053 = get(b_105773, NM(532), SITE(170686)); less(t261053, Value(G.ON3_5033), 1); })); });
}
// log 159516
Value w18826(const Call& c) { (void)c;     Value x_106064 = c[0]; Value k_106065 = c[1]; 
return (equal(k_106065, TX(2232)) ? TX(15368) : TX(15369));
}
// log 159638
Value w18865(const Call& c) { (void)c;      
return TX(15545);
}
// bodyBill 160303
Value w18979(const Call& c) { Globals& G = *now_; (void)c;     Value i_106285 = c[0]; Value points_106286 = c[1]; 
return Value(Jmax(120.0, (((num(points_106286) * ({ Value t261732 = get(element(G.CARS4_5089, i_106285), NM(2096), SITE(171426)); (num(t261732) - num(get(element(G.CARS4_5089, i_106285), NM(2092), SITE(171427)))); })) / 55.0) * 1.9)));
}
// function 160482
Value w19044(const Call& c) { (void)c;     Value q2_106408 = c[0]; 
return get(q2_106408, NM(559), SITE(171594));
}
// function 160892
Value w19090(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106478 = c.fn->held_()[0];  Value c3_106480 = c[0]; 
return ({ const Value t262111 = ({ const Value t262110[] = {s2_106478, c3_106480}; call(G.fit2_5257, undefined, t262110, uint32_t(2)); }); !truthy(t262111) ? t262111 : Value((f5343(c3_106480) > 1200.0)); });
}
// ok 160902
Value w19109(const Call& c) { (void)c;     Value s2_106493 = c[0]; 
return ({ const Value t262126 = get(s2_106493, NM(1434), SITE(171719)); ({ const Value t262127[] = {Value(function(w19110, "", 1, {s2_106493}, 2))}; invoke(t262126, NM(56), SITE(171720), t262127, uint32_t(1)); }); });
}
// title 160910
Value w19128(const Call& c) { (void)c;     Value r_106502 = c[0]; 
return glue({get(r_106502, NM(153), SITE(171735)), TX(15648)});
}
// bottle 161361
Value w19220(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106684 = c[0]; Value id_106685 = c[1]; 
(void)({ const Value t262762[] = {s2_106684}; call(G.free2_5266, undefined, t262762, uint32_t(1)); });
Value c2_106686 = ({ const Value t262763[] = {s2_106684, id_106685}; call(G.own8_5193, undefined, t262763, uint32_t(2)); });
(void)({ const Value t262764[] = {({ const Value t262768 = ({ Value t262766; t262766 = get(({ const Value t262767 = c2_106686; if (t262767.none()) goto L262765; get(t262767, NM(719), SITE(172193)); }), NM(2131), SITE(172194)); L262765: t262766; }); !truthy(t262768) ? t262768 : Value(less(get(c2_106686, NM(835), SITE(172195)), Value(5.0), 0)); }), TX(15751)}; call(G.need2_5265, undefined, t262764, uint32_t(2)); });
(void)({ const Value t262769[] = {s2_106684, Value(90.0)}; call(G.cash_5268, undefined, t262769, uint32_t(2)); });
(void)f5339(s2_106684, Value((-90.0)), TX(3006));
(void)({ const double t262770 = 5.0; set(c2_106686, NM(835), Value(t262770), SITE(172196)); t262770; });
return undefined;
}
// ask 161715
Value w19255(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106782 = c[0]; Value k_106783 = c[1]; Value what_106784 = c[2]; 
(void)({ const Value t263262[] = {s2_106782}; call(G.free2_5266, undefined, t263262, uint32_t(1)); });
Value g_106785 = ({ Value t263263 = get(s2_106782, NM(2016), SITE(172561)); element(t263263, num(k_106783)); });
(void)({ const Value t263264[] = {g_106785, TX(15845)}; call(G.need2_5265, undefined, t263264, uint32_t(2)); });
Value r_106786 = ({ Value t263265 = G.RIVALS_5142; element(t263265, get(g_106785, NM(1823), SITE(172562))); }); Value m3_106787 = ({ Value t263266 = get(s2_106782, NM(2031), SITE(172563)); element(t263266, get(g_106785, NM(1823), SITE(172564))); });
(void)({ const Value t263267[] = {Value(less(get(g_106785, NM(2044), SITE(172565)), Value(2.0), 0)), TX(15846)}; call(G.need2_5265, undefined, t263267, uint32_t(2)); });
({ const Value t263268 = g_106785; const Value t263270 = get(t263268, NM(2044), SITE(172566)); const double t263271 = (num(t263270) + 1.0); set(t263268, NM(2044), Value(t263271), SITE(172567)); t263271; });
if (equal(what_106784, TX(2837))) {
{
if (truthy(({ const Value t263272[] = {s2_106782, Value((less(get(m3_106787, NM(2122), SITE(172568)), Value(3.0), 3) ? 0.7 : 0.5))}; call(G.hit_5085, undefined, t263272, uint32_t(2)); }))) {
(void)({ const Value t263274 = ({ const Value t263273[] = {add(get(g_106785, NM(1077), SITE(172569)), Value(0.1))}; call(G.r2_5075, undefined, t263273, uint32_t(1)); }); set(g_106785, NM(1077), t263274, SITE(172570)); t263274; });
} else {
if (truthy(({ const Value t263275[] = {s2_106782, Value(0.4)}; call(G.hit_5085, undefined, t263275, uint32_t(2)); }))) {
{
(void)({ const Value t263276 = get(s2_106782, NM(2016), SITE(172571)); ({ const Value t263277[] = {Value(num(k_106783)), Value(1.0)}; invoke(t263276, NM(349), SITE(172572), t263277, uint32_t(2)); }); });
(void)({ const Value t263278[] = {s2_106782, ({ const Value t263279[] = {s2_106782, TX(15847), listed({glue({TX(15848), get(r_106786, NM(153), SITE(172573)), TX(15849), ({ const Value t263280[] = {({ const Value t263281[] = {r_106786}; call(G.he_5150, undefined, t263281, uint32_t(1)); })}; call(G.cap3_5152, undefined, t263280, uint32_t(1)); }), TX(15850), ({ const Value t263282[] = {r_106786}; call(G.he_5150, undefined, t263282, uint32_t(1)); }), TX(15851)}), glue({TX(15848), get(r_106786, NM(153), SITE(172574)), TX(15849), ({ const Value t263283[] = {({ const Value t263284[] = {r_106786}; call(G.he_5150, undefined, t263284, uint32_t(1)); })}; call(G.cap3_5152, undefined, t263283, uint32_t(1)); }), TX(15852), ({ const Value t263285[] = {r_106786}; call(G.he_5150, undefined, t263285, uint32_t(1)); }), TX(15853)}), glue({get(r_106786, NM(153), SITE(172575)), TX(15854)}), glue({TX(15855), get(r_106786, NM(153), SITE(172576)), TX(15856)}), glue({get(r_106786, NM(153), SITE(172577)), TX(15857)}), glue({TX(15858), get(r_106786, NM(153), SITE(172578)), TX(15859), ({ const Value t263286[] = {r_106786}; call(G.he_5150, undefined, t263286, uint32_t(1)); }), TX(15860)}), glue({get(r_106786, NM(153), SITE(172579)), TX(15861)})})}; call(G.say3_5087, undefined, t263279, uint32_t(3)); })}; call(G.note_5155, undefined, t263278, uint32_t(2)); });
}
} else {
(void)({ const Value t263287 = TX(15862); set(g_106785, NM(1225), t263287, SITE(172580)); t263287; });
}
}
}
} else {
{
(void)({ const Value t263288[] = {Value(({ double t263289 = (num(get(g_106785, NM(2147), SITE(172581))) * 2.0); less(Value(t263289), get(m3_106787, NM(2099), SITE(172582)), 2); })), TX(15863)}; call(G.need2_5265, undefined, t263288, uint32_t(2)); });
if (truthy(({ const Value t263290[] = {s2_106782, Value((less(get(m3_106787, NM(2122), SITE(172583)), Value(2.0), 3) ? 0.75 : 0.5))}; call(G.hit_5085, undefined, t263290, uint32_t(2)); }))) {
{
(void)({ const Value t263291 = g_106785; const Value t263293 = get(t263291, NM(2147), SITE(172584)); const double t263294 = (num(t263293) * 2.0); set(t263291, NM(2147), Value(t263294), SITE(172585)); t263294; });
}
} else {
(void)({ const Value t263295 = TX(15864); set(g_106785, NM(1225), t263295, SITE(172586)); t263295; });
}
}
}
return undefined;
}
// tuneLimits 162189
Value w19312(const Call& c) { (void)c;     Value car3_106904 = c[0]; 
return made(SHAPE(2566), {listed({Value(0.8), Value((truthy(get(get(car3_106904, NM(719), SITE(172817)), NM(1996), SITE(172818))) ? 1.4 : 1.0))}), listed({Value(0.0), Value((truthy(({ const Value t263556 = get(get(car3_106904, NM(719), SITE(172819)), NM(2131), SITE(172820)); !truthy(t263556) ? t263556 : Value(less(({ const Value t263555 = get(car3_106904, NM(835), SITE(172821)); truthy(t263555) ? t263555 : Value(0.0); }), Value(0.0), 1)); })) ? 0.5 : 0.0))}), listed({Value(0.9), Value(1.0)}), listed({({ const Value t263557 = get(car3_106904, NM(2004), SITE(172822)); truthy(t263557) ? t263557 : Value(1.0); }), ({ const Value t263558 = get(car3_106904, NM(2004), SITE(172823)); truthy(t263558) ? t263558 : Value(1.0); })}), listed({Value(1.0), Value(1.0)}), listed({Value(0.1), Value(0.8)})});
}
// function 163078
Value w19413(const Call& c) { Globals& G = *now_; (void)c;     Value c3_107119 = c[0]; 
return ({ const Value t264409[] = {c3_107119}; call(G.winterCar_5317, undefined, t264409, uint32_t(1)); });
}
// function 163476
Value w19545(const Call& c) { (void)c;   const Value S37_107382 = c.fn->held_()[0]; const Value host4_107381 = c.fn->held_()[1];   
return f19543(76.0, ({ const Value t265482 = ({ Value t265479; t265479 = ({ const Value t265481 = ({ const Value t265480 = get(S37_107382, NM(1849), SITE(174893)); if (t265480.none()) goto L265478; get(t265480, NM(1075), SITE(174894)); }); if (t265481.none()) goto L265478; get(t265481, NM(942), SITE(174895)); }); L265478: t265479; }); truthy(t265482) ? t265482 : Value(0.0); }), host4_107381);
}
// first 163479
Value w19546(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_107387 = c[0]; 
Value d_107388 = ({ const Value t265483 = self; ({ const Value t265484[] = {run9_107387}; invoke(t265483, NM(1004), SITE(174896), t265484, uint32_t(1)); }); });
return ((std::fabs(num(d_107388)) < 0.05) ? TX(2) : (less(d_107388, Value(0.0), 1) ? glue({TX(16410), ({ const Value t265485 = d_107388; ({ const Value t265486[] = {Value(2.0)}; invoke(t265485, NM(201), SITE(174897), t265486, uint32_t(1)); }); }), TX(16411)}) : glue({TX(16412), ({ const Value t265487 = Value((-num(d_107388))); ({ const Value t265488[] = {Value(2.0)}; invoke(t265487, NM(201), SITE(174898), t265488, uint32_t(1)); }); }), TX(16411)})));
}
// wood3 164844
Value w19736(const Call& c) { (void)c;     Value p_107792 = c[0]; Value y_107793 = c[1]; 
return ({ const Value t266439 = p_107792; ({ const Value t266440[] = {Value((-0.1)), y_107793, Value(0.14), Value(0.035), TX(4136)}; invoke(t266439, NM(165), SITE(175930), t266440, uint32_t(5)); }); });
}
// covered 165114
Value w19756(const Call& c) { Globals& G = *now_; (void)c;     Value p_107856 = c[0]; Value t266640 = c[1]; if (t266640.undef()) t266640 = Value(object()); Value s2_107857 = t266640; 
(void)({ const Value t266641 = p_107856; ({ const Value t266642[] = {Value(0.58), Value(0.66), Value(0.55)}; invoke(t266641, NM(346), SITE(176029), t266642, uint32_t(3)); }); });
for (Walk t266643(listed({Value(0.24), Value(0.92)})); t266643.next();) { Value a2_107858 = t266643.now();
{
(void)({ const Value t266644 = p_107856; ({ const Value t266645[] = {listed({listed({a2_107858, Value(0.02)}), listed({Value(0.58), Value(0.5)})}), TX(4152), Value(0.05)}; invoke(t266644, NM(290), SITE(176030), t266645, uint32_t(3)); }); });
(void)({ const Value t266646 = p_107856; ({ const Value t266647[] = {a2_107858, Value(0.04), Value(0.04), G.IRON_5439}; invoke(t266646, NM(150), SITE(176031), t266647, uint32_t(4)); }); });
}
}
if (truthy(get(s2_107857, NM(310), SITE(176032)))) {
{
(void)({ const Value t266648 = p_107856; ({ const Value t266649[] = {listed({listed({Value(0.58), Value(0.3)}), listed({Value(0.58), Value(0.7)})}), TX(4152), Value(0.07)}; invoke(t266648, NM(290), SITE(176033), t266649, uint32_t(3)); }); });
(void)({ const Value t266650 = p_107856; ({ const Value t266651[] = {Value(0.58), Value(0.92), Value(function(w19757, "", 1, {}, 2))}; invoke(t266650, NM(463), SITE(176034), t266651, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t266652 = p_107856; ({ const Value t266653[] = {TX(16516), ({ const Value t266654 = p_107856; ({ const Value t266655[] = {Value(0.0), Value(0.1), Value(1.1), Value(1.5), listed({Value(0.0), TX(16517)}), listed({Value(0.5), G.SHEET3_5438}), listed({Value(1.0), TX(6228)})}; invoke(t266654, NM(271), SITE(176035), t266655, uint32_t(7)); }); })}; invoke(t266652, NM(253), SITE(176036), t266653, uint32_t(2)); }); });
(void)({ const Value t266656[] = {p_107856, listed({TX(16518), TX(16519), TX(16520), TX(16521), TX(16522)})}; call(G.folds_5448, undefined, t266656, uint32_t(2)); });
(void)({ const Value t266657 = p_107856; ({ const Value t266658[] = {Value(0.58), Value(0.9), Value(function(w19758, "", 1, {}, 2)), Value(0.03)}; invoke(t266657, NM(463), SITE(176037), t266658, uint32_t(4)); }); });
return undefined;
}
// function 167789
Value w20143(const Call& c) { Globals& G = *now_; (void)c;     Value p3_108737 = c[0]; 
(void)({ const Value t269150 = p3_108737; ({ const Value t269151[] = {Value(0.0), Value(0.4), Value(0.5)}; invoke(t269150, NM(346), SITE(177818), t269151, uint32_t(3)); }); });
{ double n3_108738 = 0.0;
for (; (n3_108738 < 3.0); (n3_108738 = (n3_108738 + 1.0))) {
{
(void)({ const Value t269153 = p3_108737; ({ const Value t269154[] = {Value((-0.3)), Value((n3_108738 * 0.22)), Value(0.6), Value(0.21), TX(1813), G.INK14_5561, Value(0.08)}; invoke(t269153, NM(165), SITE(177819), t269154, uint32_t(7)); }); });
(void)({ const Value t269155 = p3_108737; ({ const Value t269156[] = {Value((-0.3)), Value(((n3_108738 * 0.22) + 0.05)), Value(0.6), Value(0.11), (truthy(double(i32(n3_108738) & i32(1.0))) ? TX(5566) : TX(4524)), Value(0.0)}; invoke(t269155, NM(165), SITE(177820), t269156, uint32_t(6)); }); });
(void)({ const Value t269157 = p3_108737; ({ const Value t269158[] = {Value((-0.13)), Value(((n3_108738 * 0.22) + 0.05)), Value(0.16), Value(0.11), (truthy(double(i32(n3_108738) & i32(1.0))) ? TX(4524) : TX(5566)), Value(0.0)}; invoke(t269157, NM(165), SITE(177821), t269158, uint32_t(6)); }); });
}
} }
(void)({ const Value t269159 = p3_108737; ({ const Value t269160[] = {TX(16834), Value(0.0), TX(1813), Value(0.05)}; invoke(t269159, NM(253), SITE(177822), t269160, uint32_t(4)); }); });
return undefined;
}
// function 169699
Value w20322(const Call& c) { (void)c;   const double x_109234 = num(c.fn->held_()[0]); const Value r_109223 = c.fn->held_()[1]; const Value G17_109222 = c.fn->held_()[2]; const Value a2_109224 = c.fn->held_()[3]; const Value c2_109220 = c.fn->held_()[4];  Value p_109236 = c[0]; 
(void)({ const Value t270152 = p_109236; ({ const Value t270153[] = {Value(x_109234), Value(0.0), Value(function(w20323, "", 1, {}, 2))}; invoke(t270152, NM(463), SITE(178481), t270153, uint32_t(3)); }); });
(void)({ const Value t270154 = p_109236; ({ const Value t270155[] = {Value(x_109234), r_109223, Value(function(w20324, "", 1, {G17_109222, Value(x_109234), a2_109224, r_109223, c2_109220}, 2))}; invoke(t270154, NM(463), SITE(178482), t270155, uint32_t(3)); }); });
return undefined;
}
// function 169944
Value w20404(const Call& c) { (void)c;      
return Value(1.0);
}
// function 170491
Value w20474(const Call& c) { (void)c;   const Value b_109625 = c.fn->held_()[0]; const double m3_109628 = num(c.fn->held_()[1]); Box* e_109629 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q2_109630 = c[0]; Value i_109631 = c[1]; 
(void)({ const Value t271247 = ({ const Value t271245 = b_109625; ({ const Value t271246[] = {i_109631}; invoke(t271245, NM(3857), SITE(179401), t271246, uint32_t(1)); }); }); ({ const Value t271248[] = {q2_109630}; invoke(t271247, NM(206), SITE(179402), t271248, uint32_t(1)); }); });
{ double n3_109632 = m3_109628;
for (; ({ double t271250 = n3_109632; less(Value(t271250), lengthOf(q2_109630, SITE(179403)), 2); }); (n3_109632 = (n3_109632 + 1.0))) {
{
Value s2_109633 = Value(0.0);
{ double k_109634 = (n3_109632 - m3_109628);
for (; ({ double t271252 = k_109634; (t271252 < n3_109632); }); (k_109634 = (k_109634 + 1.0))) {
(void)(s2_109633 = ({ Value t271253 = s2_109633; add(t271253, element(q2_109630, k_109634)); }));
} }
(void)(e_109629->v = ({ Value t271255 = e_109629->v; add(t271255, Value((({ Value t271254 = s2_109633; (num(t271254) * num(s2_109633)); }) / m3_109628))); }));
}
} }
return undefined;
}
// tick 170588
Value w20482(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t271372 = c[0]; if (t271372.undef()) t271372 = Value(array()); Value alive2_109665 = t271372; 
Value c2_109666 = get(self, NM(2072), SITE(179526));
if (!truthy(c2_109666)) {
{
(void)({ const Value t271373 = get(self, NM(1399), SITE(179527)); invoke(t271373, NM(205), SITE(179528), nullptr, uint32_t(0)); });
(void)({ const Value t271374 = Value(object()); set(self, NM(82), t271374, SITE(179529)); t271374; });
return undefined;
}
}
if (equal(({ Value t271376; t271376 = ({ const Value t271377 = get(self, NM(2073), SITE(179530)); if (t271377.none()) goto L271375; get(t271377, NM(3745), SITE(179531)); }); L271375: t271376; }), c2_109666)) {
(void)({ const Value t271378 = get(get(self, NM(2073), SITE(179532)), NM(793), SITE(179533)); ({ const Value t271379[] = {Value(({ Value t271380 = get(self, NM(793), SITE(179534)); (num(t271380) * num(get(self, NM(3830), SITE(179535)))); })), get(c2_109666, NM(3736), SITE(179536)), Value((less(get(self, NM(3830), SITE(179537)), Value(1.0), 0) ? 0.05 : 0.2))}; invoke(t271378, NM(3738), SITE(179538), t271379, uint32_t(3)); }); });
}
(void)({ const Value t271381 = get(c2_109666, NM(3736), SITE(179539)); set(self, NM(972), t271381, SITE(179540)); t271381; });
if (truthy(({ const Value t271382 = get(get(self, NM(1399), SITE(179541)), NM(204), SITE(179542)); !truthy(t271382) ? t271382 : Value(!truthy(get(self, NM(2157), SITE(179543)))); }))) {
(void)({ const Value t271384 = ({ const Value t271383[] = {Value(function(w20483, "", 0, {self}, 2)), Value(150.0)}; call(global(NM(2409), SITE(179544)), undefined, t271383, uint32_t(2)); }); set(self, NM(2157), t271384, SITE(179545)); t271384; });
}
for (Walk t271385(({ Arr* t271386 = array(1); spread(t271386, get(self, NM(1399), SITE(179546))); Value{t271386}; })); t271385.next();) { Value v_109667 = t271385.now();
{
if (truthy(get(v_109667, NM(1073), SITE(179547)))) {
{
(void)({ const Value t271387 = get(self, NM(1399), SITE(179548)); ({ const Value t271388[] = {v_109667}; invoke(t271387, NM(533), SITE(179549), t271388, uint32_t(1)); }); });
continue;
}
}
Value own9_109668 = get(get(v_109667, NM(150), SITE(179550)), NM(1101), SITE(179551)); Value a2_109669 = get(c2_109666, NM(3736), SITE(179552));
if (truthy(({ const Value t271391 = own9_109668; !truthy(t271391) ? t271391 : Value(!truthy(({ const Value t271389 = alive2_109665; ({ const Value t271390[] = {own9_109668}; invoke(t271389, NM(311), SITE(179553), t271390, uint32_t(1)); }); }))); }))) {
{
if (truthy(({ const Value t271393 = ({ const Value t271392 = get(own9_109668, NM(4093), SITE(179554)); truthy(t271392) ? t271392 : get(v_109667, NM(76), SITE(179555)); }); truthy(t271393) ? t271393 : Value(less(get(v_109667, NM(139), SITE(179556)), a2_109669, 1)); }))) {
(void)({ const Value t271394 = self; ({ const Value t271395[] = {v_109667, Value((truthy(get(own9_109668, NM(4093), SITE(179557))) ? 0.05 : 0.12))}; invoke(t271394, NM(1060), SITE(179558), t271395, uint32_t(2)); }); });
}
continue;
}
}
if ((({ Value t271396 = get(v_109667, NM(139), SITE(179559)); less(t271396, add(a2_109669, Value(0.02)), 1); }) && ({ double t271399 = std::fabs(num(({ const Value t271397 = self; ({ const Value t271398[] = {v_109667}; invoke(t271397, NM(1231), SITE(179560), t271398, uint32_t(1)); }); }))); (t271399 > G.LATE5_5676); }))) {
{
(void)({ const Value t271400 = null; set(get(v_109667, NM(996), SITE(179561)), NM(3766), t271400, SITE(179562)); t271400; });
{ try {
(void)({ const Value t271402 = get(v_109667, NM(996), SITE(179563)); invoke(t271402, NM(1088), SITE(179564), nullptr, uint32_t(0)); });
(void)({ const Value t271403 = get(v_109667, NM(271), SITE(179565)); invoke(t271403, NM(3673), SITE(179566), nullptr, uint32_t(0)); });
}
 catch (Thrown& t271401) { (void)t271401; 
} }
(void)({ const Value t271404 = self; ({ const Value t271405[] = {c2_109666, v_109667}; invoke(t271404, NM(1227), SITE(179567), t271405, uint32_t(2)); }); });
}
}
if (truthy(get(v_109667, NM(76), SITE(179568)))) {
{
double e_109670 = ({ double t271410 = ({ Value t271409 = ({ const Value t271406 = v_109667; invoke(t271406, NM(76), SITE(179569), nullptr, uint32_t(0)); }); (num(t271409) - num(({ const Value t271408 = ({ const Value t271407 = get(c2_109666, NM(4091), SITE(179570)); truthy(t271407) ? t271407 : get(c2_109666, NM(4092), SITE(179571)); }); truthy(t271408) ? t271408 : Value(0.0); }))); }); (t271410 - (num(get(v_109667, NM(576), SITE(179572))) / 2.0)); });
if ((e_109670 < 0.05)) {
{
Value s2_109671 = add(a2_109669, Value(Jmax(0.0, e_109670)));
(void)({ const Value t271411 = get(get(v_109667, NM(271), SITE(179573)), NM(793), SITE(179574)); ({ const Value t271412[] = {a2_109669}; invoke(t271411, NM(3737), SITE(179575), t271412, uint32_t(1)); }); });
(void)({ const Value t271413 = get(get(v_109667, NM(271), SITE(179576)), NM(793), SITE(179577)); ({ const Value t271414[] = {get(v_109667, NM(509), SITE(179578)), a2_109669}; invoke(t271413, NM(3761), SITE(179579), t271414, uint32_t(2)); }); });
(void)({ const Value t271415 = get(get(v_109667, NM(271), SITE(179580)), NM(793), SITE(179581)); ({ const Value t271416[] = {get(v_109667, NM(509), SITE(179582)), s2_109671}; invoke(t271415, NM(3761), SITE(179583), t271416, uint32_t(2)); }); });
(void)({ const Value t271417 = get(get(v_109667, NM(271), SITE(179584)), NM(793), SITE(179585)); ({ const Value t271418[] = {Value(0.0), add(s2_109671, get(v_109667, NM(576), SITE(179586)))}; invoke(t271417, NM(3762), SITE(179587), t271418, uint32_t(2)); }); });
{ try {
(void)({ const Value t271420 = get(v_109667, NM(996), SITE(179588)); ({ const Value t271421[] = {add(add(s2_109671, get(v_109667, NM(576), SITE(179589))), Value(0.02))}; invoke(t271420, NM(1088), SITE(179590), t271421, uint32_t(1)); }); });
}
 catch (Thrown& t271419) { (void)t271419; 
} }
(void)({ const Value t271422 = get(self, NM(1399), SITE(179591)); ({ const Value t271423[] = {v_109667}; invoke(t271422, NM(533), SITE(179592), t271423, uint32_t(1)); }); });
}
}
}
}
}
}
return undefined;
}
// due2 170981
Value w20541(const Call& c) { (void)c;      
return Value(0.0);
}
// touch2 171023
Value w20546(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_109824 = c.fn->held_()[0];  Value id_109827 = c[0]; 
Value u_109828 = element(get(self, NM(1366), SITE(180371)), id_109827);
return Value((truthy(u_109828) ? (num(t_109824) - num(get(u_109828, NM(54), SITE(180372)))) : 99.0));
}
// function 171117
Value w20559(const Call& c) { (void)c;   const Value R5_109850 = c.fn->held_()[0]; const Value G17_109848 = c.fn->held_()[1]; const double up6_109856 = num(c.fn->held_()[2]); const Value a2_109852 = c.fn->held_()[3];  Value p2_109897 = c[0]; 
return ({ const Value t272475 = R5_109850; ({ const Value t272476[] = {p2_109897, G17_109848, Value(up6_109856), a2_109852}; invoke(t272475, NM(1763), SITE(180635), t272476, uint32_t(4)); }); });
}
// function 171340
Value w20606(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t272768 = get(self, NM(393), SITE(180937)); ({ const Value t272767 = Value(object()); set(t272768, NM(3956), t272767, SITE(180938)); t272767; }); });
return undefined;
}
// function 171394
Value w20620(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value now4_110051 = c.fn->held_()[0];  Value r_110052 = c[0]; 
return glue({TX(17005), r_110052, TX(14062), Value(equal(r_110052, now4_110051)), TX(14081), (truthy(({ const Value t272877 = get(self, NM(1122), SITE(181052)); !truthy(t272877) ? t272877 : Value(!equal(r_110052, get(self, NM(1122), SITE(181053)))); })) ? TX(14082) : TX(2)), TX(17006), element(G.ROOM12_5691, r_110052), TX(4879), element(G.SHORT6_5692, r_110052), TX(4922)});
}
// over21 171721
Value w20684(const Call& c) { (void)c;     Value p_110228 = c[0]; Value x_110229 = c[1]; Value y_110230 = c[2]; Value what_110231 = c[3]; 
return (equal(what_110231, TX(3098)) ? ({ const Value t273242 = p_110228; ({ const Value t273243[] = {x_110229, y_110230, Value(function(w20685, "", 1, {}, 2))}; invoke(t273242, NM(463), SITE(181391), t273243, uint32_t(3)); }); }) : ({ const Value t273244 = p_110228; ({ const Value t273245[] = {x_110229, y_110230, Value(function(w20687, "", 1, {}, 2))}; invoke(t273244, NM(463), SITE(181392), t273245, uint32_t(3)); }); }));
}
// hens 172424
Value w20786(const Call& c) { Globals& G = *now_; (void)c;     Value p_110524 = c[0]; Value c2_110525 = c[1]; Value front6_110526 = c[2]; 
const Value t273954 = c2_110525; needObject(t273954); Value t_110527 = get(t273954, NM(160), SITE(181866)); Value T5_110528 = get(t273954, NM(566), SITE(181867));
(void)({ const Value t273955 = G.HENS_5792; ({ const Value t273956[] = {Value(function(w20787, "", 2, {T5_110528, t_110527, front6_110526, p_110524, c2_110525}, 2))}; invoke(t273955, NM(21), SITE(181868), t273956, uint32_t(1)); }); });
return undefined;
}
// function 172905
Value w20847(const Call& c) { Globals& G = *now_; (void)c;   const Value w_110819 = c.fn->held_()[0]; const double rear2_110822 = num(c.fn->held_()[1]); const Value r_110823 = c.fn->held_()[2]; const double a2_110821 = num(c.fn->held_()[3]); const Value c2_110818 = c.fn->held_()[4];  Value p2_110825 = c[0]; 
if (truthy(get(w_110819, NM(713), SITE(182298)))) {
(void)({ const Value t274728 = p2_110825; ({ const Value t274729[] = {get(w_110819, NM(122), SITE(182299)), Value(0.0), Value(function(w20848, "", 1, {w_110819}, 2))}; invoke(t274728, NM(463), SITE(182300), t274729, uint32_t(3)); }); });
}
(void)({ const Value t274730 = p2_110825; ({ const Value t274731[] = {Value((rear2_110822 + 1.3)), Value(2.1), Value(0.6), Value(0.09)}; invoke(t274730, NM(346), SITE(182301), t274731, uint32_t(4)); }); });
(void)({ const Value t274732[] = {p2_110825, Value(rear2_110822), Value(0.0), Value(function(w20849, "", 2, {r_110823, Value(a2_110821), c2_110818, w_110819}, 2))}; call(G.px2_5769, undefined, t274732, uint32_t(4)); });
return undefined;
}
// function 173009
Value w20864(const Call& c) { (void)c;   const Value f3_110870 = c.fn->held_()[0];  Value __110871 = c[0]; Value i_110872 = c[1]; 
return ({ const Value t274827[] = {Value((num(i_110872) / 69.0))}; call(f3_110870, undefined, t274827, uint32_t(1)); });
}
// wake 173099
Value w20878(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_110896 = c[0]; 
(void)({ const Value t274949 = self; invoke(t274949, NM(2183), SITE(182468), nullptr, uint32_t(0)); });
(void)({ const Value t274951 = ({ const Value t274950 = id_110896; set(self, NM(1314), t274950, SITE(182469)); t274950; }); set(self, NM(81), t274951, SITE(182470)); t274951; });
(void)({ const Value t274957 = (truthy(get(self, NM(557), SITE(182473))) ? element(G.END_5824, id_110896) : (equal(({ const Value t274956 = ({ Value t274953; t274953 = ({ const Value t274954 = get(self, NM(3637), SITE(182471)); const Value t274955 = get(t274954, NM(2437), SITE(182472)); if (t274955.none()) goto L274952; call(t274955, t274954, nullptr, uint32_t(0)); }); L274952: t274953; }); !t274956.none() ? t274956 : Value(2.0); }), Value(1.0)) ? element(G.SHORT7_5825, id_110896) : Value(0.0))); set(self, NM(160), t274957, SITE(182474)); t274957; });
(void)({ const Value t274960 = ({ const Value t274958 = element(G.CUES_5829, id_110896); ({ const Value t274959[] = {Value(function(w20879, "", 1, {self}, 2))}; invoke(t274958, NM(476), SITE(182475), t274959, uint32_t(1)); }); }); set(self, NM(3733), t274960, SITE(182476)); t274960; });
if (less(get(self, NM(3733), SITE(182477)), Value(0.0), 0)) {
(void)({ const double t274961 = 99.0; set(self, NM(3733), Value(t274961), SITE(182478)); t274961; });
}
(void)({ const Value t274963 = ({ const Value t274962 = get(self, NM(557), SITE(182479)); !truthy(t274962) ? t274962 : Value(equal(id_110896, TX(3100))); }); set(self, NM(367), t274963, SITE(182480)); t274963; });
(void)({ const Value t274964 = (truthy(get(self, NM(367), SITE(182481))) ? Value((G.START4_5786 + 0.4)) : null); set(self, NM(4120), t274964, SITE(182482)); t274964; });
(void)({ const double t274965 = (truthy(get(self, NM(367), SITE(182483))) ? 9.0 : 0.0); set(self, NM(2216), Value(t274965), SITE(182484)); t274965; });
(void)({ const double t274966 = 0.0; set(self, NM(82), Value(t274966), SITE(182485)); t274966; });
(void)({ const bool t274967 = true; set(self, NM(1316), Value(t274967), SITE(182486)); t274967; });
if (equal(id_110896, TX(3100))) {
{
(void)({ const Value t274972 = (truthy(({ Value t274969; t274969 = ({ const Value t274970 = get(get(self, NM(3637), SITE(182487)), NM(1077), SITE(182488)); if (t274970.none()) goto L274968; ({ const Value t274971[] = {get(get(get(self, NM(253), SITE(182489)), NM(2103), SITE(182490)), NM(2355), SITE(182491))}; invoke(t274970, NM(404), SITE(182492), t274971, uint32_t(1)); }); }); L274968: t274969; })) ? made(SHAPE(555), {Value(false)}) : null); set(self, NM(1998), t274972, SITE(182493)); t274972; });
}
}
(void)({ const Value t274973 = self; ({ const Value t274974[] = {id_110896}; invoke(t274973, NM(589), SITE(182494), t274974, uint32_t(1)); }); });
(void)({ const Value t274975 = self; invoke(t274975, NM(2034), SITE(182495), nullptr, uint32_t(0)); });
return undefined;
}
// function 173634
Value w20920(const Call& c) { (void)c;     Value p2_111165 = c[0]; 
return ({ const Value t275781 = p2_111165; ({ const Value t275782[] = {Value(0.0), Value(0.0), Value(1.02), TX(17324), Value(0.0)}; invoke(t275781, NM(150), SITE(183333), t275782, uint32_t(5)); }); });
}
// function 173825
Value w20954(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double h4_111292 = num(c.fn->held_()[0]); const double mouth2_111295 = num(c.fn->held_()[1]); const double rot_111293 = num(c.fn->held_()[2]);  Value p_111321 = c[0]; 
return ({ const Value t276124 = p_111321; ({ const Value t276125[] = {Value(0.0), Value(0.0), Value(function(w20955, "", 1, {Value(h4_111292), Value(mouth2_111295), self}, 2)), Value(rot_111293)}; invoke(t276124, NM(463), SITE(183538), t276125, uint32_t(4)); }); });
}
// function 174191
Value w21011(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value x_111495 = c.fn->held_()[0]; const Value k_111494 = c.fn->held_()[1];  Value p2_111498 = c[0]; 
for (Walk t276529(listed({Value(0.16), Value(0.84)})); t276529.next();) { Value a2_111499 = t276529.now();
{
(void)({ const Value t276530 = p2_111498; ({ const Value t276531[] = {Value((num(a2_111499) - 0.009)), Value((-0.05)), Value(0.018), Value(0.035), TX(7197)}; invoke(t276530, NM(165), SITE(183854), t276531, uint32_t(5)); }); });
}
}
(void)({ const Value t276532 = p2_111498; ({ const Value t276533[] = {Value(0.0), Value((-0.046)), Value(G.WIDE14_5846), Value(0.03), TX(17414), Value(0.0)}; invoke(t276532, NM(165), SITE(183855), t276533, uint32_t(6)); }); });
(void)({ const Value t276534 = self; ({ const Value t276535[] = {p2_111498}; invoke(t276534, NM(1777), SITE(183856), t276535, uint32_t(1)); }); });
for (Walk t276536(listed({listed({Value(0.285), Value(0.046), Value(0.112), TX(17415), TX(17325)}), listed({Value(0.4), Value(0.041), Value(0.094), TX(17416), TX(17325)}), listed({Value(0.503), Value(0.036), Value(0.078), TX(17417), TX(17325)})})); t276536.next();) { const Value t276537 = listOf(t276536.now()); Value a2_111500 = element(t276537, 0.0); Value w_111501 = element(t276537, 1.0); Value h4_111502 = element(t276537, 2.0); Value c2_111503 = element(t276537, 3.0); Value e_111504 = element(t276537, 4.0);
(void)({ const Value t276538 = p2_111498; ({ const Value t276539[] = {a2_111500, Value(0.0), Value(function(w21012, "", 1, {w_111501, h4_111502, c2_111503, e_111504}, 2))}; invoke(t276538, NM(463), SITE(183857), t276539, uint32_t(3)); }); });
}
(void)({ const Value t276540 = self; ({ const Value t276541[] = {p2_111498}; invoke(t276540, NM(4131), SITE(183858), t276541, uint32_t(1)); }); });
(void)({ const Value t276542 = TX(109); set(x_111495, NM(184), t276542, SITE(183859)); t276542; });
(void)({ const Value t276543 = x_111495; invoke(t276543, NM(186), SITE(183860), nullptr, uint32_t(0)); });
{ double i_111506 = 0.0;
for (; (i_111506 <= 30.0); (i_111506 = (i_111506 + 1.0))) {
(void)({ const Value t276545 = x_111495; ({ const Value t276546[] = {Value(({ double t276547 = (i_111506 / 30.0); (t276547 * G.WIDE14_5846); })), ({ const Value t276548 = self; ({ const Value t276549[] = {Value((i_111506 / 30.0))}; invoke(t276548, NM(49), SITE(183861), t276549, uint32_t(1)); }); })}; invoke(t276545, NM(192), SITE(183862), t276546, uint32_t(2)); }); });
} }
(void)({ const Value t276550 = TX(17418); set(x_111495, NM(185), t276550, SITE(183863)); t276550; });
(void)({ const double t276551 = ((0.0036 * num(k_111494)) / num(k_111494)); set(x_111495, NM(189), Value(t276551), SITE(183864)); t276551; });
(void)({ const Value t276552 = x_111495; invoke(t276552, NM(190), SITE(183865), nullptr, uint32_t(0)); });
return undefined;
}
// auto 174780
Value w21089(const Call& c) { Globals& G = *now_; (void)c;     Value p_111833 = c[0]; Value q2_111834 = c[1]; Value a2_111835 = c[2]; Value t277359 = c[3]; if (t277359.undef()) t277359 = Value(1.0); Value dir_111836 = t277359; Value t277360 = c[4]; if (t277360.undef()) t277360 = Value(object()); Value o_111837 = t277360; Value t277361 = c[5]; if (t277361.undef()) t277361 = Value(0.0); Value y_111838 = t277361; 
if (!truthy(y_111838)) {
(void)({ const Value t277362 = p_111833; ({ const Value t277363[] = {a2_111835, Value((num(({ const Value t277364[] = {q2_111834}; call(G.long3_5899, undefined, t277364, uint32_t(1)); })) * 0.54)), Value(0.5), Value(0.07)}; invoke(t277362, NM(346), SITE(184403), t277363, uint32_t(4)); }); });
}
(void)({ const Value t277365 = p_111833; ({ const Value t277366[] = {get(q2_111834, NM(148), SITE(184404)), Value((num(a2_111835) - (num(dir_111836) * num(({ const Value t277367[] = {q2_111834}; call(G.mid4_5900, undefined, t277367, uint32_t(1)); }))))), y_111838, Value(1.0), ({ Obj* t277368 = object(4); t277368->put(NM(152), dir_111836); t277368->put(NM(650), Value(2.0)); copyInto(t277368, (truthy(get(q2_111834, NM(302), SITE(184407))) ? made(SHAPE(1629), {get(q2_111834, NM(302), SITE(184405))}) : made(SHAPE(719), {get(q2_111834, NM(1163), SITE(184406))}))); copyInto(t277368, o_111837); Value{t277368}; })}; invoke(t277365, NM(1075), SITE(184408), t277366, uint32_t(5)); }); });
return undefined;
}
// block6 174817
Value w21099(const Call& c) { Globals& G = *now_; (void)c;     Value p_111896 = c[0]; Value a2_111897 = c[1]; Value w_111898 = c[2]; Value h4_111899 = c[3]; Value c2_111900 = c[4]; Value t277430 = c[5]; if (t277430.undef()) t277430 = TX(837); Value line9_111901 = t277430; Value t277431 = c[6]; if (t277431.undef()) t277431 = Value(0.2); Value bh_111902 = t277431; Value t277432 = c[7]; if (t277432.undef()) t277432 = Value(0.42); Value bw_111903 = t277432; 
(void)({ const Value t277433 = p_111896; ({ const Value t277434[] = {a2_111897, Value(0.0), w_111898, h4_111899, c2_111900, Value(0.0)}; invoke(t277433, NM(165), SITE(184424), t277434, uint32_t(6)); }); });
{ double r_111904 = 0.0;
for (; less(Value((r_111904 * num(bh_111902))), h4_111899, 0); (r_111904 = (r_111904 + 1.0))) {
{
(void)({ const Value t277436 = p_111896; ({ const Value t277437[] = {listed({listed({a2_111897, Value((r_111904 * num(bh_111902)))}), listed({add(a2_111897, w_111898), Value((r_111904 * num(bh_111902)))})}), line9_111901, Value(0.008)}; invoke(t277436, NM(210), SITE(184425), t277437, uint32_t(3)); }); });
{ double q2_111905 = 0.0;
for (; less(Value((q2_111905 * num(bw_111903))), w_111898, 0); (q2_111905 = (q2_111905 + 1.0))) {
{
Value x_111906 = ({ Value t277439 = add(a2_111897, Value((q2_111905 * num(bw_111903)))); add(t277439, Value((truthy(double(i32(r_111904) & i32(1.0))) ? (num(bw_111903) / 2.0) : 0.0))); });
if (less(x_111906, add(a2_111897, w_111898), 0)) {
(void)({ const Value t277440 = p_111896; ({ const Value t277441[] = {listed({listed({x_111906, Value((r_111904 * num(bh_111902)))}), listed({x_111906, Value(Jmin(num(h4_111899), num(add(Value((r_111904 * num(bh_111902))), bh_111902))))})}), line9_111901, Value(0.008)}; invoke(t277440, NM(210), SITE(184426), t277441, uint32_t(3)); }); });
}
if (less(({ const Value t277442[] = {Value(r_111904), Value(q2_111905), Value(7.0)}; call(G.hash_260, undefined, t277442, uint32_t(3)); }), Value(0.3), 0)) {
(void)({ const Value t277443 = p_111896; ({ const Value t277444[] = {x_111906, Value((r_111904 * num(bh_111902))), Value(Jmin(num(bw_111903), (num(add(a2_111897, w_111898)) - num(x_111906)))), Value(Jmin(num(bh_111902), (num(h4_111899) - (r_111904 * num(bh_111902))))), (less(({ const Value t277445[] = {Value(r_111904), Value(q2_111905), Value(8.0)}; call(G.hash_260, undefined, t277445, uint32_t(3)); }), Value(0.5), 0) ? TX(17497) : TX(4100)), Value(0.0)}; invoke(t277443, NM(165), SITE(184427), t277444, uint32_t(6)); }); });
}
}
} }
}
} }
return undefined;
}
// page3 174924
Value w21111(const Call& c) { Globals& G = *now_; (void)c;     Value p_111964 = c[0]; Value W9_111965 = c[1]; Value h4_111966 = c[2]; Value no_111967 = c[3]; Value f3_111968 = c[4]; 
(void)({ const Value t277617 = p_111964; ({ const Value t277618[] = {Value(0.0), Value(0.0), W9_111965, h4_111966, TX(17540), G.INK21_5887, Value(0.003), Value(0.0025)}; invoke(t277617, NM(165), SITE(184491), t277618, uint32_t(8)); }); });
(void)({ const Value t277619 = p_111964; ({ const Value t277620[] = {Value(0.012), Value((num(h4_111966) - 0.02)), Value((num(W9_111965) - 0.024)), Value(0.0016), TX(17541), Value(0.0)}; invoke(t277619, NM(165), SITE(184492), t277620, uint32_t(6)); }); });
(void)({ const Value t277621 = p_111964; ({ const Value t277622[] = {Value(toStr(no_111967)), Value((num(W9_111965) / 2.0)), Value((num(h4_111966) - 0.0165)), Value(0.011), TX(17542), TX(11), Value(600.0)}; invoke(t277621, NM(160), SITE(184493), t277622, uint32_t(7)); }); });
(void)({ const Value t277623[] = {p_111964}; call(f3_111968, undefined, t277623, uint32_t(1)); });
return undefined;
}
// lines4 174930
Value w21112(const Call& c) { Globals& G = *now_; (void)c;     Value p_111969 = c[0]; Value a2_111970 = c[1]; Value y_111971 = c[2]; Value w_111972 = c[3]; Value n3_111973 = c[4]; Value t277624 = c[5]; if (t277624.undef()) t277624 = TX(17543); Value c2_111974 = t277624; 
{ double i_111975 = 0.0;
for (; less(Value(i_111975), n3_111973, 0); (i_111975 = (i_111975 + 1.0))) {
(void)({ const Value t277626 = p_111969; ({ const Value t277627[] = {a2_111970, Value((num(y_111971) - (i_111975 * 0.0095))), Value((num(w_111972) * (({ double t277629 = i_111975; (t277629 == (num(n3_111973) - 1.0)); }) ? 0.55 : (0.9 + (0.1 * num(({ const Value t277628[] = {Value(i_111975), Value(double(i32((num(a2_111970) * 99.0)) | i32(0.0)))}; call(G.hash_260, undefined, t277628, uint32_t(2)); }))))))), Value(0.0034), c2_111974, Value(0.0)}; invoke(t277626, NM(165), SITE(184494), t277627, uint32_t(6)); }); });
} }
return undefined;
}
// school 175762
Value w21245(const Call& c) { (void)c;     Value q2_112320 = c[0]; 
return made(SHAPE(2838), {Value(9.6), Value(8.4), listed({Value(242.0), Value(238.0), Value(226.0)}), listed({listed({Value(0.0), TX(17675), Value((-14.0)), Value(0.6), Value(0.2)}), listed({Value(0.8), TX(14225), Value((-17.0)), Value(0.9), Value(0.7)}), listed({Value(4.2), TX(1282), Value((-13.0)), Value(0.6)})}), Value(function(w21246, "back", 3, {}, 2)), Value(function(w21248, "live", 2, {}, 2))});
}
// eleven 176025
Value f21290(Value p2_112444, double W9_112432, double H6_112433) { Globals& G = *now_; 
return ({ const Value t279010[] = {p2_112444, Value(W9_112432), Value(H6_112433), Value(11.0), Value(function(w21291, "", 1, {Value(H6_112433)}, 2))}; call(G.page3_5920, undefined, t279010, uint32_t(5)); });
}
Value w21290(const Call& c) { (void)c; const double W9_112432 = num(c.fn->held_()[0]); const double H6_112433 = num(c.fn->held_()[1]); return Value(f21290(c[0], W9_112432, H6_112433)); }
// function 176095
Value w21302(const Call& c) { (void)c;     Value q2_112470 = c[0]; 
return element(q2_112470, 1.0);
}
// function 176940
Value w21414(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112869 = c[0]; 
{ double i_112870 = 0.0;
for (; (i_112870 < 30.0); (i_112870 = (i_112870 + 1.0))) {
{
(void)({ const Value t280023 = p2_112869; ({ const Value t280024[] = {listed({listed({Value((i_112870 * 0.075)), Value(0.025)}), listed({Value(((i_112870 * 0.075) + 0.055)), Value(0.025)})}), TX(4128), Value(0.009)}; invoke(t280023, NM(290), SITE(185601), t280024, uint32_t(3)); }); });
(void)({ const Value t280025 = p2_112869; ({ const Value t280026[] = {Value(((i_112870 * 0.075) + 0.065)), Value(0.025), Value(0.011), Value(0.0), TX(1740), Value(0.005)}; invoke(t280025, NM(150), SITE(185602), t280026, uint32_t(6)); }); });
}
} }
for (Walk t280027(listed({Value(0.42), Value(1.17), Value(1.92)})); t280027.next();) { Value x_112871 = t280027.now();
(void)({ const Value t280028 = p2_112869; ({ const Value t280029[] = {listed({listed({x_112871, Value(0.02)}), listed({add(x_112871, Value(0.03)), Value((-0.03))}), listed({x_112871, Value((-0.045))}), listed({Value((num(x_112871) - 0.03)), Value((-0.03))})}), TX(17833), G.INK22_5942, Value(0.002)}; invoke(t280028, NM(259), SITE(185603), t280029, uint32_t(4)); }); });
}
return undefined;
}
// ramp 177245
Value w21464(const Call& c) { (void)c;      
return made(SHAPE(1080), {Value(6.4), Value(0.5), listed({Value(84.0), Value(90.0), Value(112.0)}), listed({listed({Value(5.4), Value(2.4), Value(2.0), Value(2.4), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.45)}), listed({Value(2.0), Value(1.0), Value(2.0), Value(1.5), listed({Value(190.0), Value(206.0), Value(236.0)}), Value(0.28)})}), listed({listed({Value(0.8), TX(4807), Value((-20.0)), Value(0.3), Value(0.8)})}), Value(function(w21465, "back", 3, {}, 2)), Value(function(w21466, "live", 3, {}, 2)), Value(function(w21467, "over", 1, {}, 2))});
}
// tint 177349
Value w21485(const Call& c) { (void)c;     Value c2_113032 = c[0]; 
return c2_113032;
}
// now3 177729
Value w21538(const Call& c) { (void)c;     Value q2_113166 = c[0]; Value t_113167 = c[1]; 
return Value((!truthy(get(q2_113166, NM(1066), SITE(186006))) ? (-1.0) : (truthy(get(q2_113166, NM(557), SITE(186005))) ? 99.0 : (num(t_113167) - num(get(q2_113166, NM(4140), SITE(186004)))))));
}
// over 177998
Value w21599(const Call& c) { (void)c;     Value p_113370 = c[0]; 
return ({ const Value t281469 = p_113370; ({ const Value t281470[] = {Value(0.05), Value(0.05), Value(0.6), listed({Value(255.0), Value(150.0), Value(80.0)}), Value(0.35)}; invoke(t281469, NM(245), SITE(186232), t281470, uint32_t(5)); }); });
}
// wrist 178108
Value w21623(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113449 = c[0]; 
return ({ const Value t281659[] = {Value(0.86), Value(0.0), Value(function(w21624, "", 3, {}, 2)), made(SHAPE(2904), {listed({Value(92.0), Value(98.0), Value(120.0)}), listed({listed({Value(0.44), Value(0.28), Value(0.42), Value(0.34), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.85)})}), listed({listed({Value(1.0), TX(4798), Value((-18.0)), Value(0.1), Value(0.9)})}), Value(function(w21626, "live", 3, {}, 2))})}; call(G.FLAT3_5985, undefined, t281659, uint32_t(4)); });
}
// tick 178379
Value w21679(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113626 = c[0]; 
return ({ const Value t282083[] = {Value(0.56), Value(0.0), Value(function(w21680, "", 3, {}, 2)), made(SHAPE(2905), {listed({Value(244.0), Value(236.0), Value(218.0)}), listed({listed({Value(0.5), TX(1033), Value((-6.0)), Value(0.5)})}), Value(function(w21682, "live", 3, {}, 2))})}; call(G.FLAT3_5985, undefined, t282083, uint32_t(4)); });
}
// function 179184
Value w21819(const Call& c) { (void)c;   const double id_113947 = num(c.fn->held_()[0]);  Value l_113951 = c[0]; 
return Value(equal(get(l_113951, NM(50), SITE(187550)), Value(id_113947)));
}
// function 179516
Value w21891(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_114107 = c[0]; 
return ({ const Value t283914 = self; ({ const Value t283915[] = {c2_114107}; invoke(t283914, NM(1420), SITE(188328), t283915, uint32_t(1)); }); });
}
// box10 179606
Value w21930(const Call& c) { (void)c;   const Value on13_114198 = c.fn->held_()[0];  Value x_114204 = c[0]; const Value t284174 = listOf(c[1]); Value y_114205 = element(t284174, 0.0); Value hh_114206 = element(t284174, 1.0); Value id_114207 = c[2]; Value t_114208 = c[3]; 
return glue({TX(4961), x_114204, TX(4962), y_114205, TX(18532), hh_114206, TX(18533), (truthy(({ const Value t284182 = on13_114198; ({ const Value t284183[] = {id_114207}; invoke(t284182, NM(311), SITE(188565), t284183, uint32_t(1)); }); })) ? TX(2507) : (truthy(({ const Value t284181 = ({ const Value t284177 = ({ const Value t284175 = on13_114198; ({ const Value t284176[] = {TX(2581)}; invoke(t284175, NM(311), SITE(188563), t284176, uint32_t(1)); }); }); !truthy(t284177) ? t284177 : Value(equal(id_114207, TX(264))); }); truthy(t284181) ? t284181 : ({ const Value t284180 = ({ const Value t284178 = on13_114198; ({ const Value t284179[] = {TX(5875)}; invoke(t284178, NM(311), SITE(188564), t284179, uint32_t(1)); }); }); !truthy(t284180) ? t284180 : Value(equal(id_114207, TX(2476))); }); })) ? TX(3320) : TX(2))), TX(4965)});
}
// hall4 179719
Value w21985(const Call& c) { (void)c;     Value t284577 = c[0]; if (t284577.undef()) t284577 = TX(2); Value where_114316 = t284577; 
return (truthy(({ const Value t284580 = regex(TX(18626), ""); ({ const Value t284581[] = {where_114316}; invoke(t284580, NM(88), SITE(188975), t284581, uint32_t(1)); }); })) ? TX(2973) : (truthy(({ const Value t284578 = regex(TX(18625), ""); ({ const Value t284579[] = {where_114316}; invoke(t284578, NM(88), SITE(188974), t284579, uint32_t(1)); }); })) ? TX(2971) : TX(2935)));
}
// function 179865
Value w22008(const Call& c) { (void)c;     Value t_114360 = c[0]; 
return ({ Obj* t284682 = object(2); copyInto(t284682, t_114360); t284682->put(NM(700), Value(double(equal(get(t_114360, NM(700), SITE(189051)), Value(1.0))))); Value{t284682}; });
}
// lasts 179920
Value w22019(const Call& c) { Globals& G = *now_; (void)c;      
return Value((truthy(get(get(G.S36_6058, NM(2398), SITE(189131)), NM(473), SITE(189132))) ? (num(get(get(get(G.S36_6058, NM(1075), SITE(189128)), NM(1474), SITE(189129)), NM(1358), SITE(189130))) * 1.6) : 0.0));
}
// function 181565
Value w22211(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t285864 = ({ const Value t285863 = ({ const Value t285862 = ({ const bool t285861 = !truthy(G.hello_6259); !t285861 ? Value(t285861) : get(get(G.S36_6058, NM(2429), SITE(190215)), NM(1168), SITE(190216)); }); !truthy(t285862) ? t285862 : Value(!truthy(get(G.tilt_6260, NM(81), SITE(190217)))); }); !truthy(t285863) ? t285863 : Value(!equal(get(G.tilt_6260, NM(554), SITE(190218)), TX(2870))); }); !truthy(t285864) ? t285864 : Value(!equal(get(G.tilt_6260, NM(554), SITE(190219)), TX(255))); }))) {
(void)call(G.tiltNow_6261, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 181597
Value w22225(const Call& c) { Globals& G = *now_; (void)c;   const Value k_114592 = c.fn->held_()[0]; const Value on13_114595 = c.fn->held_()[1];  const Value t285919 = listOf(c[0]); Value v_114606 = element(t285919, 0.0); Value t_114607 = element(t285919, 1.0); 
return glue({TX(18768), k_114592, TX(18760), v_114606, TX(14063), (truthy(({ const Value t285920[] = {v_114606, on13_114595}; call(G.isOn_6277, undefined, t285920, uint32_t(2)); })) ? TX(2507) : TX(2)), TX(14062), ({ const Value t285921[] = {v_114606, on13_114595}; call(G.isOn_6277, undefined, t285921, uint32_t(2)); }), TX(4879), t_114607, TX(4922)});
}
// listOf 181611
Value w22239(const Call& c) { Globals& G = *now_; (void)c;     Value k_114628 = c[0]; 
Value q2_114629 = element(G.OPT_6269, k_114628);
if (!truthy(q2_114629)) {
return TX(2);
}
bool many4_114630 = equal(k_114628, TX(269));
Value item_114633 = Value(function(w22243, "item", 1, {k_114628, Value(many4_114630), q2_114629}, 2));
Value band7_114634 = (truthy(element(G.BAND4_6288, k_114628)) ? ({ const Value t285955 = ({ const Value t285953 = element(G.BAND4_6288, k_114628); ({ const Value t285954[] = {Value(function(w22244, "", 1, {item_114633, q2_114629, k_114628, Value(many4_114630)}, 2))}; invoke(t285953, NM(16), SITE(190258), t285954, uint32_t(1)); }); }); ({ const Value t285956[] = {TX(18776)}; invoke(t285955, NM(17), SITE(190259), t285956, uint32_t(1)); }); }) : ({ const Value t285959 = ({ const Value t285957 = get(q2_114629, NM(210), SITE(190260)); ({ const Value t285958[] = {item_114633}; invoke(t285957, NM(16), SITE(190261), t285958, uint32_t(1)); }); }); ({ const Value t285960[] = {TX(2)}; invoke(t285959, NM(17), SITE(190262), t285960, uint32_t(1)); }); }));
Value end_114635 = ((equal(k_114628, TX(18781)) || equal(k_114628, TX(18782))) ? add(add(TX(18777), G.CHEV_6271), TX(4922)) : (equal(k_114628, TX(18780)) ? TX(18778) : (truthy(({ const bool t285961 = many4_114630; !t285961 ? Value(t285961) : get(get(G.S36_6058, NM(589), SITE(190263)), NM(123), SITE(190264)); })) ? TX(18779) : TX(2))));
return glue({TX(18783), get(q2_114629, NM(65), SITE(190265)), TX(4879), band7_114634, end_114635, TX(2783)});
}
// function 181679
Value w22273(const Call& c) { Globals& G = *now_; (void)c;   const Value fr_114686 = c.fn->held_()[0]; const Value m3_114685 = c.fn->held_()[1];  Value k_114692 = c[0]; 
const Value t286170 = listOf(({ const Value t286168 = G.RULES_4427; ({ const Value t286169[] = {Value(function(w22274, "", 1, {k_114692}, 2))}; invoke(t286168, NM(386), SITE(190462), t286169, uint32_t(1)); }); })); Value name_114693 = element(t286170, 1.0); Value o_114694 = element(t286170, 2.0); Value note2_114695 = element(t286170, 4.0);
return ({ const Value t286171[] = {add(TX(18749), k_114692), (equal(k_114692, TX(307)) ? TX(18873) : (equal(k_114692, TX(13547)) ? TX(18874) : name_114693)), o_114694, element(get(G.S36_6058, NM(2398), SITE(190463)), k_114692), add(note2_114695, (truthy(({ const Value t286172 = fr_114686; ({ const Value t286173[] = {k_114692}; invoke(t286172, NM(311), SITE(190464), t286173, uint32_t(1)); }); })) ? TX(18875) : TX(2))), (truthy(({ const Value t286174 = m3_114685; ({ const Value t286175[] = {k_114692}; invoke(t286174, NM(311), SITE(190465), t286175, uint32_t(1)); }); })) ? TX(4954) : TX(2))}; call(G.ask_6283, undefined, t286171, uint32_t(6)); });
}
// function 181680
Value w22274(const Call& c) { (void)c;   const Value k_114692 = c.fn->held_()[0];  Value r_114696 = c[0]; 
return Value(equal(element(r_114696, 0.0), k_114692));
}
// function 181737
Value w22312(const Call& c) { Globals& G = *now_; (void)c;     const Value t286452 = listOf(c[0]); Value k_114753 = element(t286452, 0.0); Value n3_114754 = element(t286452, 1.0); 
return glue({TX(19158), k_114753, TX(14063), (truthy(({ const Value t286454 = ({ const Value t286453[] = {element(get(G.pad2_6376, NM(16), SITE(190705)), k_114753)}; call(G.codes_5025, undefined, t286453, uint32_t(1)); }); ({ const Value t286455[] = {G.chosen_6300}; invoke(t286454, NM(311), SITE(190706), t286455, uint32_t(1)); }); })) ? TX(2507) : TX(2)), TX(4879), n3_114754, TX(4922)});
}
// function 181740
Value w22314(const Call& c) { (void)c;     const Value t286460 = listOf(c[0]); Value a2_114757 = element(t286460, 0.0); Value b_114758 = element(t286460, 1.0); 
return glue({TX(2789), b_114758, TX(2790), a2_114757, TX(2791)});
}
// race 181815
Value w22331(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t286558 = 2.0; set(G.S36_6058, NM(368), Value(t286558), SITE(190776)); t286558; });
(void)f6370(TX(2), Value(true));
(void)({ const Value t286559[] = {made(SHAPE(2983), {Value(2.0), TX(4831), Value(1.0), Value(0.0)})}; call(G.put6_6328, undefined, t286559, uint32_t(1)); });
(void)({ const double t286560 = 0.0; set(G.strip4_6050, NM(1804), Value(t286560), SITE(190777)); t286560; });
(void)f6383();
(void)f6375(undefined);
return undefined;
}
// function 183497
Value w22536(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(get(G.S36_6058, NM(2408), SITE(191628)))) {
return undefined;
}
Value h4_114968 = get(global(NM(5), SITE(191629)), NM(1096), SITE(191630));
if (truthy(h4_114968)) {
{
(void)call(G.keepTank_6080, undefined, nullptr, uint32_t(0));
(void)({ const Value t287511[] = {Value(0.0)}; call(G.setGas_6119, undefined, t287511, uint32_t(1)); });
(void)({ const Value t287512[] = {Value(0.0)}; call(G.setBrake_6120, undefined, t287512, uint32_t(1)); });
(void)call(G.aUp_6200, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6221, undefined, nullptr, uint32_t(0));
(void)({ const Value t287513[] = {G.keyT_6190}; call(global(NM(1253), SITE(191631)), undefined, t287513, uint32_t(1)); });
(void)(G.keyT_6190 = Value(0.0));
if (truthy(({ const Value t287514 = G.cranking_6203; !truthy(t287514) ? t287514 : Value(!truthy(call(G.easy_6214, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t287515[] = {Value(false)}; call(G.crank6_6204, undefined, t287515, uint32_t(1)); });
}
(void)({ const Value t287516[] = {Value(false)}; call(G.horn2_6177, undefined, t287516, uint32_t(1)); });
(void)call(G.lampUp_6184, undefined, nullptr, uint32_t(0));
}
}
if (truthy(h4_114968)) {
(void)({ const Value t287517 = G.rum_6375; invoke(t287517, NM(557), SITE(191632), nullptr, uint32_t(0)); });
}
(void)({ const Value t287518 = G.host3_6039; ({ const Value t287519[] = {({ const Value t287520 = h4_114968; truthy(t287520) ? t287520 : Value(!!truthy(G.hello_6259)); })}; invoke(t287518, NM(1485), SITE(191633), t287519, uint32_t(1)); }); });
if (truthy(({ const bool t287521 = !truthy(h4_114968); !t287521 ? Value(t287521) : call(G.stands4_6161, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_6169, undefined, nullptr, uint32_t(0));
}
return undefined;
}
void endOf22() {}
extern const Place PLACES22[] = {{(const void*)w101, "leafwork.js:31 function"},
{(const void*)w128, "mould.js:36 bezierCurveTo"},
{(const void*)w170, "germanykit.js:37 text"},
{(const void*)f268, "alpsview.js:121 foot8"},
{(const void*)w285, "window.js:20 function"},
{(const void*)f296, "germanyland.js:84 Yb"}, {(const void*)w296, "germanyland.js:84 Yb"},
{(const void*)f312, "germanyland.js:141 heartIn"},
{(const void*)w321, "road.js:10 function"},
{(const void*)w368, "road.js:142 function"},
{(const void*)w373, "road.js:150 function"},
{(const void*)w382, "road.js:163 function"},
{(const void*)f383, "road.js:166 lone3"},
{(const void*)f497, "loads.js:42 box10"},
{(const void*)w517, "carlines.js:79 function"},
{(const void*)f638, "carart.js:1361 hatOf"},
{(const void*)f799, "figure.js:201 straw3"},
{(const void*)w808, "figure.js:207 beer"},
{(const void*)f902, "fauna.js:159 horn3"},
{(const void*)w1007, "stationroom.js:15 function"},
{(const void*)w1134, "restplace.js:53 function"},
{(const void*)w1200, "stationlocal.js:71 function"},
{(const void*)g1270, "stationlocal.js:124 function"}, {(const void*)w1270, "stationlocal.js:124 function"},
{(const void*)g1292, "stationlocal.js:128 function"}, {(const void*)w1292, "stationlocal.js:128 function"},
{(const void*)g1383, "stationwild.js:22 function"}, {(const void*)w1383, "stationwild.js:22 function"},
{(const void*)w1429, "stationwild.js:42 function"},
{(const void*)w1497, "stationwild.js:65 function"},
{(const void*)f1820, "clouds.js:191 still12"},
{(const void*)f1830, "clouds.js:227 halo"},
{(const void*)w1859, "weatherview.js:22 function"},
{(const void*)f1929, "groundwork.js:24 tuft3"},
{(const void*)w1968, "roadpaint.js:50 function"},
{(const void*)w2125, "roadview.js:387 function"},
{(const void*)f2146, "roadview.js:415 to2"},
{(const void*)w2168, "roadview.js:444 function"},
{(const void*)w2203, "roadview.js:508 function"},
{(const void*)f2257, "roadview.js:606 along3"}, {(const void*)w2257, "roadview.js:606 along3"},
{(const void*)f2303, "roadview.js:702 wallY"},
{(const void*)f2403, "roadview.js:220 seaRaw"},
{(const void*)f2827, "stalls.js:45 hung2"},
{(const void*)f2878, "asiaview.js:127 strip5"},
{(const void*)w3019, "africaplaces.js:99 function"},
{(const void*)f3051, "floridaview.js:91 ok2"},
{(const void*)f3210, "mooncity.js:48 sunLamps"},
{(const void*)f3228, "mooncity.js:78 house4"},
{(const void*)f3452, "moonlockview.js:127 gateFace"},
{(const void*)f3528, "japankit.js:128 paint4"},
{(const void*)w3638, "japantokyo.js:165 function"},
{(const void*)w3700, "japantowns.js:24 function"},
{(const void*)w3728, "japansights.js:45 function"},
{(const void*)f3778, "japanroad.js:23 trails"},
{(const void*)f3836, "coarse.js:86 at15"},
{(const void*)w4033, "roofs.js:150 wall2"},
{(const void*)f4054, "portal.js:11 hill"},
{(const void*)w4152, "sites.js:318 function"},
{(const void*)w4281, "form3.js:69 function"},
{(const void*)w4351, "form3.js:131 function"},
{(const void*)f4402, "form3.js:201 Y"},
{(const void*)w4499, "cast.js:50 function"},
{(const void*)f4530, "meet.js:61 p"},
{(const void*)f4616, "tokyo.js:41 ok2"},
{(const void*)f4629, "cliffs.js:13 out10"},
{(const void*)w4667, "skin.js:11 function"},
{(const void*)w4727, "solid.js:20 at"},
{(const void*)f4742, "solid.js:34 Y"},
{(const void*)w4743, "solid.js:35 function"},
{(const void*)f4771, "solid.js:57 put7"}, {(const void*)w4771, "solid.js:57 put7"},
{(const void*)w4897, "solid.js:153 function"},
{(const void*)w4911, "traffic.js:27 function"},
{(const void*)w4927, "traffic.js:151 rear"},
{(const void*)w5239, "builder.js:38 rumour"},
{(const void*)w5321, "story.js:570 function"},
{(const void*)w5338, "career.js:180 function"},
{(const void*)w5499, "career.js:839 function"},
{(const void*)w5514, "career.js:873 function"},
{(const void*)w5566, "career.js:936 function"},
{(const void*)w5765, "shopollie.js:94 function"},
{(const void*)w5815, "shopdrive.js:40 function"},
{(const void*)w5925, "shopshed.js:119 shedV10"},
{(const void*)w5942, "shopshed.js:136 view"},
{(const void*)w5962, "shopshed.js:165 function"},
{(const void*)w5989, "shopshed.js:201 fx"},
{(const void*)f6020, "shopshed.js:237 slide4"},
{(const void*)w6071, "shopshed.js:280 function"},
{(const void*)w6365, "storyart.js:154 live"},
{(const void*)f6395, "main.js:162 called2"},
{(const void*)f6442, "main.js:576 big3"},
{(const void*)w6475, "clocks.js:1 ADDED"},
{(const void*)w6512, "draw.js:41 fingerTime"},
{(const void*)w6561, "draw.js:185 few"},
{(const void*)w6567, "draw.js:189 function"},
{(const void*)w6610, "draw.js:248 sort"},
{(const void*)w6625, "draw.js:281 draw"},
{(const void*)w6708, "dials2.js:57 live"},
{(const void*)w6739, "dials2.js:150 max"},
{(const void*)f6760, "dials2.js:205 a2"},
{(const void*)w6776, "dials2.js:244 max"},
{(const void*)w6923, "dials.js:111 zone"},
{(const void*)f7179, "dials.js:604 lamp8"},
{(const void*)w7208, "clocks.js:40 function"},
{(const void*)f7233, "clocks.js:154 side7"},
{(const void*)w7379, "ready.js:22 function"},
{(const void*)w7385, "ready.js:35 draw"},
{(const void*)w7439, "motion.js:111 whirlUp"},
{(const void*)w7460, "peoples.js:10 peopleOf"},
{(const void*)w7496, "built.js:30 begins"},
{(const void*)w7588, "water.js:44 constructor"},
{(const void*)w7645, "germanyview.js:87 PX0"},
{(const void*)w7683, "germanchurches.js:26 draw"},
{(const void*)w7736, "germanydom.js:63 dom"},
{(const void*)w7775, "pumproofs.js:28 far"},
{(const void*)w7782, "pumproofs.js:37 larkOf"},
{(const void*)w7824, "germanystation.js:37 function"},
{(const void*)f7842, "germanystation.js:71 lit7"},
{(const void*)w8118, "germanyland.js:66 has"},
{(const void*)w8285, "road.js:256 boardsOf"},
{(const void*)w8299, "roadlean.js:13 at2"},
{(const void*)w8381, "paint.js:93 keeps"},
{(const void*)w8408, "carart.js:1266 kitOf3"},
{(const void*)w8439, "carart.js:1324 function"},
{(const void*)w8561, "roadfast.js:24 function"},
{(const void*)w8617, "roadclose.js:49 function"},
{(const void*)w8656, "roadroom.js:8 halfOf"},
{(const void*)w8716, "roadhand.js:52 function"},
{(const void*)w8743, "roadround.js:7 constructor"},
{(const void*)w8856, "figure.js:28 cough"},
{(const void*)w8929, "figure.js:102 toss"},
{(const void*)w9095, "roadyard.js:66 function"},
{(const void*)w9210, "roadstop.js:117 function"},
{(const void*)w9233, "roadstop.js:144 move"},
{(const void*)w9379, "stationplays.js:107 function"},
{(const void*)w9384, "stationplays.js:112 function"},
{(const void*)g9436, "stationlife.js:45 step4"}, {(const void*)w9436, "stationlife.js:45 step4"},
{(const void*)w9554, "stationlife.js:190 function"},
{(const void*)w9595, "stationlife.js:246 pen2"},
{(const void*)w9635, "stationlife.js:263 bin"},
{(const void*)w9683, "roadsky.js:74 biplane"},
{(const void*)w9743, "shopthings.js:1 SIZE"},
{(const void*)w9848, "roadage.js:90 function"},
{(const void*)w9927, "cloudpaint.js:64 function"},
{(const void*)w9945, "cloudpaint.js:137 wisp"},
{(const void*)w9983, "clouds.js:79 function"},
{(const void*)w10002, "clouds.js:143 function"},
{(const void*)w10021, "weather.js:81 pick"},
{(const void*)w10023, "weather.js:83 follow"},
{(const void*)w10150, "weatherview.js:5 pass"},
{(const void*)w10172, "weatherview.js:81 road"},
{(const void*)w10250, "shopthings.js:56 function"},
{(const void*)w10290, "shopthings.js:118 box4"},
{(const void*)w10473, "roadview.js:41 constructor"},
{(const void*)w10493, "roadview.js:97 height"},
{(const void*)w10498, "roadview.js:116 tan"},
{(const void*)f10555, "alpssights.js:15 leaf4"},
{(const void*)w10560, "alpssights.js:24 function"},
{(const void*)w10596, "alpssights.js:80 function"},
{(const void*)f10603, "alpssights.js:92 ink2"},
{(const void*)w10647, "alpsvillage.js:53 function"},
{(const void*)w10692, "alpsland.js:29 function"},
{(const void*)w10714, "alpsland.js:74 middle"},
{(const void*)w10755, "alpslittles.js:8 heap2"},
{(const void*)w10766, "alpslittles.js:29 lungolago"},
{(const void*)w10773, "alpslittles.js:40 function"},
{(const void*)w10780, "alpslittles.js:51 milkbench"},
{(const void*)w10803, "alps.js:4 day3"},
{(const void*)w10859, "nevadaview.js:31 saguaro"},
{(const void*)w10920, "nevadaview.js:230 hogans"},
{(const void*)w10944, "nevadaview.js:265 mustangs"},
{(const void*)w11070, "nevadaland.js:182 function"},
{(const void*)w11152, "nevadasights.js:33 trackcamp"},
{(const void*)w11177, "nevadasights.js:60 skywheel"},
{(const void*)w11268, "nevadasights.js:161 function"},
{(const void*)w11275, "nevadalittles.js:9 function"},
{(const void*)w11346, "nevadalittles.js:98 yardsale"},
{(const void*)w11399, "nevadalittles.js:158 prairiedogs"},
{(const void*)w11469, "nevadacity.js:88 rimpoint"},
{(const void*)f11539, "africaplants.js:28 h4"},
{(const void*)w11606, "africalittles.js:36 warthogs"},
{(const void*)f11705, "africaview.js:20 arm3"},
{(const void*)w11709, "africaview.js:27 function"},
{(const void*)w11753, "africaview.js:62 function"},
{(const void*)f11755, "africaview.js:64 top3"},
{(const void*)f11759, "africaview.js:67 dome3"},
{(const void*)f11788, "africaview.js:162 under14"},
{(const void*)w11818, "stalls.js:42 K_"},
{(const void*)w11831, "africamarket.js:13 function"},
{(const void*)w11849, "africamarket.js:27 function"},
{(const void*)w11913, "asiaview.js:33 turned"},
{(const void*)w11942, "asiaview.js:61 jungle"},
{(const void*)w12036, "asiaview.js:332 buffalo"},
{(const void*)w12112, "asiaplaces.js:168 coveredbridge"},
{(const void*)w12139, "asiaplaces.js:195 brickshrines"},
{(const void*)w12175, "asiaplaces.js:237 toddyman"},
{(const void*)w12186, "asiaplaces.js:247 function"},
{(const void*)w12191, "asiaplaces.js:260 B4"},
{(const void*)w12234, "africaplaces.js:138 function"},
{(const void*)w12308, "africaplaces.js:225 griot"},
{(const void*)w12359, "africa.js:89 dry"},
{(const void*)w12412, "asiabazaar.js:28 function"},
{(const void*)w12486, "asia.js:44 species"},
{(const void*)w12628, "floridaview.js:229 function"},
{(const void*)w12690, "floridaview.js:296 buoyqueue"},
{(const void*)w12809, "floridaplaces.js:211 function"},
{(const void*)w12840, "floridaplaces.js:240 function"},
{(const void*)w12883, "floridaplaces.js:294 peanuts"},
{(const void*)w12892, "floridacity.js:8 isCity"},
{(const void*)f13094, "moontown.js:25 r"},
{(const void*)w13213, "mooncity.js:91 lampPost"},
{(const void*)w13287, "moonlockview.js:62 function"},
{(const void*)w13441, "dreamview.js:188 iceblock"},
{(const void*)w13554, "japantokyo.js:7 pickOf3"},
{(const void*)w13578, "japantokyo.js:137 office"},
{(const void*)w13626, "japansights.js:23 konbini"},
{(const void*)w13645, "japanplaces.js:33 koiriver"},
{(const void*)w13677, "japanplaces.js:60 rockpair"},
{(const void*)w13864, "japancars.js:38 function"},
{(const void*)w13868, "japancars.js:44 price"},
{(const void*)w13899, "japan.js:21 knolls2"},
{(const void*)w13922, "japan.js:91 function"},
{(const void*)w13927, "japan.js:130 function"},
{(const void*)w13988, "stamps.js:56 function"},
{(const void*)w14020, "bridges.js:7 near8"},
{(const void*)f14074, "roofs.js:59 at15"},
{(const void*)w14114, "gallery.js:4 function"},
{(const void*)w14234, "sites.js:81 banyan"},
{(const void*)w14300, "sites.js:171 up"},
{(const void*)f14316, "sites.js:214 free4"},
{(const void*)f14454, "moon.js:51 line9"}, {(const void*)w14454, "moon.js:51 line9"},
{(const void*)f14502, "moon.js:92 wr"},
{(const void*)w14590, "moon.js:157 belt"},
{(const void*)w14596, "moon.js:157 function"},
{(const void*)w14597, "moon.js:157 function"},
{(const void*)w14609, "moon.js:158 function"},
{(const void*)f14631, "moon.js:166 P16"},
{(const void*)w14681, "moon.js:233 gather"},
{(const void*)w14894, "scene.js:97 calm_"},
{(const void*)w14945, "scene.js:180 function"},
{(const void*)w14981, "scene.js:201 function"},
{(const void*)w14999, "scene.js:220 function"},
{(const void*)w15262, "skin.js:6 blur2"},
{(const void*)w15309, "traffic.js:81 lid"},
{(const void*)w15465, "traffic.js:366 nose"},
{(const void*)w15472, "traffic.js:390 function"},
{(const void*)w15698, "eight.js:324 front"},
{(const void*)w15735, "v12.js:88 draw"},
{(const void*)w15861, "street.js:16 mirror7"},
{(const void*)w15895, "street.js:325 rear"},
{(const void*)w15900, "street.js:376 rear"},
{(const void*)w16087, "cars2.js:227 front"},
{(const void*)w16094, "cars2.js:309 dash"},
{(const void*)w16135, "hoods.js:7 wing2"},
{(const void*)w16179, "hoods.js:73 draw"},
{(const void*)w16182, "hoods.js:77 draw"},
{(const void*)w16184, "hoods.js:80 draw"},
{(const void*)f16234, "out.js:18 e"},
{(const void*)w16288, "maker.js:10 empty"},
{(const void*)w16319, "mirror.js:21 function"},
{(const void*)w16405, "moonview.js:85 function"},
{(const void*)w16436, "gl.js:53 VS"},
{(const void*)w16487, "others.js:57 solids"},
{(const void*)w16526, "hall.js:9 function"},
{(const void*)f16542, "view.js:11 of3"},
{(const void*)w16684, "room.js:52 function"},
{(const void*)w16794, "cab.js:24 size"},
{(const void*)w16932, "scene.js:255 billow2"},
{(const void*)w16999, "scene.js:534 function"},
{(const void*)f17001, "scene.js:543 face5"},
{(const void*)w17036, "scene.js:625 function"},
{(const void*)w17159, "strip.js:35 mood"},
{(const void*)w17256, "garage.js:43 car"},
{(const void*)w17343, "crowd.js:202 moods"},
{(const void*)w17385, "crowd.js:264 function"},
{(const void*)w17409, "surroundlife.js:6 up3"},
{(const void*)w17463, "surroundlife.js:60 function"},
{(const void*)w17487, "surroundlife.js:86 function"},
{(const void*)w17509, "surroundlife.js:109 function"},
{(const void*)w17545, "surroundlife.js:147 function"},
{(const void*)w17557, "surroundlife.js:160 function"},
{(const void*)w17650, "surround.js:47 function"},
{(const void*)w17676, "surround.js:74 function"},
{(const void*)w17692, "surround.js:91 function"},
{(const void*)w17813, "surround.js:222 function"},
{(const void*)w17814, "surround.js:222 function"},
{(const void*)w17821, "surround.js:231 function"},
{(const void*)w17887, "station.js:76 function"},
{(const void*)w17945, "station.js:178 whereabouts"},
{(const void*)g17984, "radio.js:32 load"}, {(const void*)w17984, "radio.js:32 load"},
{(const void*)w18068, "announcer.js:90 say"},
{(const void*)w18208, "venue.js:52 open"},
{(const void*)f18292, "venue.js:164 X"},
{(const void*)w18315, "roaddock.js:19 wish"},
{(const void*)w18342, "roadaid.js:60 feel"},
{(const void*)w18590, "pad.js:45 function"},
{(const void*)w18826, "story.js:371 log"},
{(const void*)w18865, "story.js:437 log"},
{(const void*)w18979, "career.js:221 bodyBill"},
{(const void*)w19044, "career.js:320 function"},
{(const void*)w19090, "career.js:482 function"},
{(const void*)w19109, "career.js:490 ok"},
{(const void*)w19128, "career.js:495 title"},
{(const void*)w19220, "career.js:580 bottle"},
{(const void*)w19255, "career.js:623 ask"},
{(const void*)w19312, "career.js:760 tuneLimits"},
{(const void*)w19413, "career.js:1007 function"},
{(const void*)w19545, "careerrun.js:85 function"},
{(const void*)w19546, "careerrun.js:86 first"},
{(const void*)w19736, "shopunder.js:10 wood3"},
{(const void*)w19756, "shopollie.js:35 covered"},
{(const void*)w20143, "shopshed.js:52 function"},
{(const void*)w20322, "shoplife.js:28 function"},
{(const void*)w20404, "shoplife.js:56 function"},
{(const void*)w20474, "shopsound.js:41 function"},
{(const void*)w20482, "shopsound.js:57 tick"},
{(const void*)w20541, "shop.js:64 due2"},
{(const void*)w20546, "shop.js:72 touch2"},
{(const void*)w20559, "shop.js:92 function"},
{(const void*)w20606, "shopview.js:18 function"},
{(const void*)w20620, "shopview.js:31 function"},
{(const void*)w20684, "shopdeal.js:83 over21"},
{(const void*)w20786, "firstplaces.js:55 hens"},
{(const void*)w20847, "firstplaces.js:158 function"},
{(const void*)w20864, "firstevening.js:29 function"},
{(const void*)w20878, "firstevening.js:47 wake"},
{(const void*)w20920, "firstevening.js:145 function"},
{(const void*)w20954, "firstevening.js:179 function"},
{(const void*)w21011, "tin.js:77 function"},
{(const void*)w21089, "weekcard.js:27 auto"},
{(const void*)w21099, "weekcard.js:35 block6"},
{(const void*)w21111, "weekcard.js:55 page3"},
{(const void*)w21112, "weekcard.js:56 lines4"},
{(const void*)w21245, "weekcard.js:163 school"},
{(const void*)f21290, "weekcard.js:191 eleven"}, {(const void*)w21290, "weekcard.js:191 eleven"},
{(const void*)w21302, "weekcard.js:200 function"},
{(const void*)w21414, "storyart.js:94 function"},
{(const void*)w21464, "storyart.js:120 ramp"},
{(const void*)w21485, "storyart.js:130 tint"},
{(const void*)w21538, "storyart.js:157 now3"},
{(const void*)w21599, "storyart.js:188 over"},
{(const void*)w21623, "storyart.js:196 wrist"},
{(const void*)w21679, "storyart.js:216 tick"},
{(const void*)w21819, "careerview.js:92 function"},
{(const void*)w21891, "careerview.js:182 function"},
{(const void*)w21930, "careerview.js:228 box10"},
{(const void*)w21985, "storyvoice.js:13 hall4"},
{(const void*)w22008, "main.js:33 function"},
{(const void*)w22019, "main.js:47 lasts"},
{(const void*)w22211, "main.js:352 function"},
{(const void*)w22225, "main.js:367 function"},
{(const void*)w22239, "main.js:375 listOf"},
{(const void*)w22273, "main.js:402 function"},
{(const void*)w22274, "main.js:402 function"},
{(const void*)w22312, "main.js:427 function"},
{(const void*)w22314, "main.js:430 function"},
{(const void*)w22331, "main.js:447 race"},
{(const void*)w22536, "main.js:726 function"},
{(const void*)endOf22, nullptr}};
extern const size_t PLACED22 = sizeof PLACES22 / sizeof(Place);
