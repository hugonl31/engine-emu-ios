#include "game.hpp"
// h4 8590
Value f17(double e_7147, Value seed2_7133, Value id_7134, Value i_7141) { Globals& G = *now_; 
return ({ const Value t210[] = {seed2_7133, Value((970.0 + e_7147)), id_7134, i_7141}; call(G.hash_226, undefined, t210, uint32_t(4)); });
}
// apart 9309
Value f32(Value l_7239) { Globals& G = *now_; 
(void)({ const Value t322 = l_7239; ({ const Value t323[] = {Value(function(w33, "", 2, {}, 2))}; invoke(t322, NM(67), SITE(238), t323, uint32_t(1)); }); });
for (Walk t324(l_7239); t324.next();) { Value p_7242 = t324.now();
(void)({ const Value t325 = get(p_7242, NM(108), SITE(239)); set(p_7242, NM(109), t325, SITE(240)); t325; });
}
{ double k_7243 = 0.0;
for (; (k_7243 < 3.0); (k_7243 = (k_7243 + 1.0))) {
{ double i_7244 = 0.0;
for (; ({ double t328 = i_7244; less(Value(t328), lengthOf(l_7239, SITE(241)), 0); }); (i_7244 = (i_7244 + 1.0))) {
{ double j_7245 = (i_7244 + 1.0);
for (; (({ double t330 = j_7245; less(Value(t330), lengthOf(l_7239, SITE(242)), 0); }) && ({ double t332 = ({ Value t331 = get(element(l_7239, j_7245), NM(83), SITE(243)); (num(t331) - num(get(element(l_7239, i_7244), NM(83), SITE(244)))); }); (t332 < G.SOON_322); })); (j_7245 = (j_7245 + 1.0))) {
{
Value p_7246 = element(l_7239, i_7244); Value q2_7247 = element(l_7239, j_7245);
if ((({ Value t333 = get(p_7246, NM(84), SITE(245)); !equal(t333, get(q2_7247, NM(84), SITE(246))); }) || ({ double t334 = std::floor(num(get(p_7246, NM(110), SITE(247)))); (t334 == std::floor(num(get(q2_7247, NM(110), SITE(248))))); }))) {
continue;
}
double e_7248 = ({ Value t335 = get(q2_7247, NM(109), SITE(249)); (num(t335) - num(get(p_7246, NM(109), SITE(250)))); }); double g_7249 = ((std::fabs(e_7248) > 0.000001) ? Jsign(e_7248) : (({ Value t336 = get(p_7246, NM(110), SITE(251)); less(t336, get(q2_7247, NM(110), SITE(252)), 0); }) ? 1.0 : (-1.0))); double d_7250 = (({ Value t337 = get(q2_7247, NM(108), SITE(253)); (num(t337) - num(get(p_7246, NM(108), SITE(254)))); }) * g_7249); double need3_7251 = ({ double t341 = G.ROOM_321; (t341 * num(({ const Value t338[] = {Value(({ double t340 = G.SOON_322; (t340 - std::fabs(({ Value t339 = get(q2_7247, NM(83), SITE(255)); (num(t339) - num(get(p_7246, NM(83), SITE(256)))); }))); })), Value(0.0), Value((G.SOON_322 - 0.6))}; call(G.ease_225, undefined, t338, uint32_t(3)); }))); });
if ((d_7250 >= need3_7251)) {
continue;
}
double m3_7252 = ((need3_7251 - d_7250) * g_7249); double a2_7253 = (({ Value t343 = get(p_7246, NM(111), SITE(258)); equal(t343, ({ 0.0; undefined; })); }) ? 0.0 : (({ Value t342 = get(q2_7247, NM(111), SITE(257)); equal(t342, ({ 0.0; undefined; })); }) ? 1.0 : 0.5));
(void)({ const Value t344 = p_7246; const Value t346 = get(t344, NM(108), SITE(259)); const double t347 = (num(t346) - (m3_7252 * a2_7253)); set(t344, NM(108), Value(t347), SITE(260)); t347; });
(void)({ const Value t348 = p_7246; const Value t350 = get(t348, NM(112), SITE(261)); const double t351 = (num(t350) - ((num(get(p_7246, NM(84), SITE(262))) * m3_7252) * a2_7253)); set(t348, NM(112), Value(t351), SITE(263)); t351; });
(void)({ const Value t352 = q2_7247; const Value t354 = get(t352, NM(108), SITE(264)); const Value t355 = add(t354, Value((m3_7252 * (1.0 - a2_7253)))); set(t352, NM(108), t355, SITE(265)); t355; });
(void)({ const Value t356 = q2_7247; const Value t358 = get(t356, NM(112), SITE(266)); const Value t359 = add(t358, Value(((num(get(q2_7247, NM(84), SITE(267))) * m3_7252) * (1.0 - a2_7253)))); set(t356, NM(112), t359, SITE(268)); t359; });
}
} }
} }
} }
return l_7239;
}
// carLies 9919
Value f84(Value D9_7578, Value ground5_7579, Value X_7580, Value z_7581, double len2_7582, Value dir_7583, double near13_7584, double soft9_7585, double foot8_7586) { Globals& G = *now_; if (missing(soft9_7585)) soft9_7585 = 0.0; if (missing(foot8_7586)) foot8_7586 = 0.0; 
double high4_7587 = ((len2_7582 > 7.0) ? 3.4 : ((len2_7582 < 3.0) ? 0.95 : 1.0)); Value o_7588 = Value(array());
for (Walk t763(listed({Value((-0.82)), Value(0.82)})); t763.next();) { Value side7_7589 = t763.now();
{
for (Walk t764(((len2_7582 > 7.0) ? listed({Value((-0.48)), Value(0.48)}) : listed({Value((-0.48)), Value((-0.42)), Value(0.42), Value(0.48)}))); t764.next();) { Value e_7590 = t764.now();
{
double dz_7591 = ((num(side7_7589) * (((len2_7582 > 7.0) || (std::fabs(num(e_7590)) < 0.45)) ? 1.0 : 0.55)) + (Jsign(num(side7_7589)) * foot8_7586)); Value a2_7592 = add(add(X_7580, Value((num(e_7590) * len2_7582))), Value((Jsign(num(e_7590)) * foot8_7586)));
(void)({ const Value t765 = o_7588; ({ const Value t766[] = {listed({a2_7592, ({ const Value t767[] = {a2_7592, add(z_7581, Value(dz_7591))}; call(ground5_7579, undefined, t767, uint32_t(2)); }), Value(Jmax(near13_7584, num(add(z_7581, Value(dz_7591)))))})}; invoke(t765, NM(2), SITE(601), t766, uint32_t(1)); }); });
}
}
for (Walk t768(((len2_7582 > 7.0) ? G.BOX2_363 : G.CAR_362)); t768.next();) { const Value t769 = listOf(t768.now()); Value u_7593 = element(t769, 0.0); Value h4_7594 = element(t769, 1.0);
{
double dz_7595 = (num(side7_7589) * (((len2_7582 > 7.0) || (std::fabs(num(u_7593)) < 0.45)) ? 1.0 : 0.55));
double T4_7596 = (num(h4_7594) * high4_7587); double r_7597 = (foot8_7586 + ((soft9_7585 * T4_7596) * Jhypot(1.0, num(get(D9_7578, NM(183), SITE(602)))))); Value a2_7598 = ({ Value t771 = ({ Value t770 = add(X_7580, Value(((num(u_7593) * len2_7582) * num(dir_7583)))); add(t770, Value((num(get(D9_7578, NM(7), SITE(603))) * T4_7596))); }); add(t771, Value((Jsign((num(u_7593) * num(dir_7583))) * r_7597))); }); double b_7599 = Jmax(near13_7584, num(add(({ Value t772 = add(z_7581, Value(dz_7595)); add(t772, Value((num(get(D9_7578, NM(108), SITE(604))) * T4_7596))); }), Value((Jsign(num(side7_7589)) * r_7597)))));
(void)({ const Value t773 = o_7588; ({ const Value t774[] = {listed({a2_7598, ({ const Value t775[] = {a2_7598, Value(b_7599)}; call(ground5_7579, undefined, t775, uint32_t(2)); }), Value(b_7599)})}; invoke(t773, NM(2), SITE(605), t774, uint32_t(1)); }); });
}
}
}
}
return o_7588;
}
// at14 10258
Value f104(Value c2_7806, Value x_7807, Value y_7808, Box* M7_7795) { 
(void)({ Value t1031 = M7_7795->v; if (!truthy(t1031)) { t1031 = ({ const Value t1032 = c2_7806; invoke(t1032, NM(215), SITE(699), nullptr, uint32_t(0)); }); M7_7795->v = t1031; } t1031; });
return listed({({ double t1034 = ({ double t1033 = (num(get(M7_7795->v, NM(95), SITE(700))) * num(x_7807)); (t1033 + (num(get(M7_7795->v, NM(128), SITE(701))) * num(y_7808))); }); add(Value(t1034), get(M7_7795->v, NM(216), SITE(702))); }), ({ double t1036 = ({ double t1035 = (num(get(M7_7795->v, NM(96), SITE(703))) * num(x_7807)); (t1035 + (num(get(M7_7795->v, NM(217), SITE(704))) * num(y_7808))); }); add(Value(t1036), get(M7_7795->v, NM(181), SITE(705))); })});
}
// lamp 10573
Value w149(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_7924 = c.fn->held_()[0]; const Value css12_7922 = c.fn->held_()[1]; const Value c2_7921 = c.fn->held_()[2]; const Value X_7932 = c.fn->held_()[3]; const Value Y_7933 = c.fn->held_()[4]; const Value x_7928 = c.fn->held_()[5]; Box* ox_7938 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_7926 = num(c.fn->held_()[7]); const Value dir_7927 = c.fn->held_()[8]; const double y_7929 = num(c.fn->held_()[9]);  Value a2_8061 = c[0]; Value b_8062 = c[1]; Value t1365 = c[2]; if (t1365.undef()) t1365 = Value(1.5); Value r_8063 = t1365; Value t1366 = c[3]; if (t1366.undef()) t1366 = G.WARM4_394; Value q2_8064 = t1366; Value t1367 = c[4]; if (t1367.undef()) t1367 = Value(0.9); Value al_8065 = t1367; Value t1368 = c[5]; if (t1368.undef()) t1368 = Value(0.4); Value p_8066 = t1368; 
double v_8067 = (num(({ const Value t1369 = L3_7924; ({ const Value t1370[] = {p_8066, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1369, NM(101), SITE(886), t1370, uint32_t(4)); }); })) * num(al_8065));
if ((v_8067 < 0.02)) {
return undefined;
}
(void)({ const Value t1372 = ({ const Value t1371[] = {q2_8064, Value(v_8067)}; call(css12_7922, undefined, t1371, uint32_t(2)); }); set(c2_7921, NM(25), t1372, SITE(887)); t1372; });
(void)({ const Value t1373 = c2_7921; ({ const Value t1374[] = {Value(({ Value t1375 = f127(a2_8061, x_7928, ox_7938, m3_7926, dir_7927); (num(t1375) - (num(r_8063) / 2.0)); })), Value(({ double t1376 = f128(b_8062, y_7929, m3_7926); (t1376 - (num(r_8063) / 2.0)); })), r_8063, r_8063}; invoke(t1373, NM(44), SITE(888), t1374, uint32_t(4)); }); });
return undefined;
}
// r 16997
Value w281(const Call& c) { Globals& G = *now_; (void)c;   const Value o_9255 = c.fn->held_()[0];  Value n3_9287 = c[0]; 
return ({ const Value t4141[] = {get(o_9255, NM(106), SITE(2599)), n3_9287}; call(G.hash_226, undefined, t4141, uint32_t(2)); });
}
// h4 17189
Value f296(double n3_9401, Value sd_9387, Box* g_9391) { Globals& G = *now_; 
return ({ const Value t4258[] = {sd_9387, Value((1740.0 + n3_9401)), g_9391->v}; call(G.hash_226, undefined, t4258, uint32_t(3)); });
}
// room8 19062
double f386(Value c2_9872, Box* REG_9429) { 
Value R3_9873 = element(REG_9429->v, get(c2_9872, NM(89), SITE(3222)));
return (truthy(get(R3_9873, NM(417), SITE(3227))) ? 1000000000.0 : ({ double t5106 = ((num((truthy(get(R3_9873, NM(414), SITE(3225))) ? Value(Jmin(num(get(R3_9873, NM(288), SITE(3223))), 4.5)) : get(R3_9873, NM(288), SITE(3224)))) / 100.0) * 0.7); (t5106 * Jmax(200.0, (num(get(c2_9872, NM(171), SITE(3226))) - 1300.0))); }));
}
// function 20215
Value w475(const Call& c) { (void)c;   const Value o_10310 = c.fn->held_()[0];  Value e_10312 = c[0]; 
return add(element(e_10312, 0.0), o_10310);
}
// belt2 24593
Value f517(Value h4_10669, double rag_10670, double id_10671, Value col_10672, double holes2_10673, Value bot_10624, Value K_10615, Value c2_10625, double N8_10620, double i0_10619, Value sd_10633, double n3_10616, Value Y_10623, double SP_10622, Value css12_10626, double g_10632, Value x02_10621) { Globals& G = *now_; if (missing(holes2_10673)) holes2_10673 = 0.0; 
double top2_10674 = f512(add(h4_10669, Value(rag_10670)), K_10615, g_10632);
if (less(Value(top2_10674), bot_10624, 3)) {
return undefined;
}
double big3_10675 = Jmax(1.0, (num(get(K_10615, NM(181), SITE(4740))) / 900.0));
Value was_10676 = null;
(void)({ const Value t6944 = c2_10625; invoke(t6944, NM(159), SITE(4741), nullptr, uint32_t(0)); });
(void)({ const Value t6945 = c2_10625; ({ const Value t6946[] = {f513(0.0, x02_10621, SP_10622), bot_10624}; invoke(t6945, NM(166), SITE(4742), t6946, uint32_t(2)); }); });
{ double i_10677 = 0.0;
for (; (i_10677 < N8_10620); (i_10677 = (i_10677 + 1.0))) {
{
double j_10678 = (i0_10619 + i_10677); double l_10679 = f512(Value(({ Value t6954 = ({ Value t6950 = add(h4_10669, Value((rag_10670 * num(({ const Value t6948[] = {sd_10633, Value((id_10671 + n3_10616)), Value((j_10678 / 6.3))}; call(G.noise_227, undefined, t6948, uint32_t(3)); }))))); add(t6950, Value(((rag_10670 * 0.45) * (num(({ const Value t6949[] = {sd_10633, Value(((id_10671 + n3_10616) + 20.0)), Value(j_10678)}; call(G.hash_226, undefined, t6949, uint32_t(3)); })) - 0.5)))); }); (num(t6954) - (truthy(holes2_10673) ? ({ double t6953 = ((1.9 * rag_10670) * (0.6 - num(({ const Value t6951[] = {sd_10633, Value(((id_10671 + n3_10616) + 110.0)), Value((j_10678 / 11.0))}; call(G.noise_227, undefined, t6951, uint32_t(3)); })))); (t6953 + ((0.5 * rag_10670) * num(({ const Value t6952[] = {sd_10633, Value(((id_10671 + n3_10616) + 120.0)), Value(std::floor((j_10678 / 1.7)))}; call(G.hash_226, undefined, t6952, uint32_t(3)); })))); }) : 0.0)); })), K_10615, g_10632); Value gap3_10680 = (truthy(holes2_10673) ? ({ const Value t6955[] = {({ Value t6960 = ({ Value t6958 = ({ const Value t6956[] = {sd_10633, Value(((id_10671 + n3_10616) + 40.0)), Value((j_10678 / 14.0))}; call(G.noise_227, undefined, t6956, uint32_t(3)); }); add(t6958, Value((0.26 * num(({ const Value t6957[] = {sd_10633, Value(((id_10671 + n3_10616) + 60.0)), Value((j_10678 / 2.1))}; call(G.noise_227, undefined, t6957, uint32_t(3)); }))))); }); add(t6960, Value((0.22 * (num(({ const Value t6959[] = {sd_10633, Value(((id_10671 + n3_10616) + 80.0)), Value(j_10678)}; call(G.hash_226, undefined, t6959, uint32_t(3)); })) - 0.5)))); }), Value((holes2_10673 - 0.55)), Value((holes2_10673 + 0.75))}; call(G.ease_225, undefined, t6955, uint32_t(3)); }) : Value(0.0));
double yy_10681 = ({ double t6963 = ({ double t6961 = Jmax(num(element(Y_10623, i_10677)), l_10679); (t6961 + (((num(gap3_10680) * num(gap3_10680)) * 46.0) * big3_10675)); }); (t6963 + ((less(gap3_10680, Value(0.03), 1) && less(gap3_10680, Value(0.8), 0)) ? (5.0 * num(({ const Value t6962[] = {sd_10633, Value(((id_10671 + n3_10616) + 90.0)), Value(j_10678)}; call(G.hash_226, undefined, t6962, uint32_t(3)); }))) : 0.0)); });
if (truthy(({ const Value t6965 = ({ const double t6964 = holes2_10673; !truthy(t6964) ? Value(t6964) : Value(!equal(was_10676, null)); }); !truthy(t6965) ? t6965 : Value(less(Value(yy_10681), bot_10624, 0)); }))) {
{
double T4_10682 = Jmax(2.0, Jmin(9.0, Jround((SP_10622 / 2.6))));
{ double k_10683 = 1.0;
for (; (k_10683 < T4_10682); (k_10683 = (k_10683 + 1.0))) {
(void)({ const Value t6967 = c2_10625; ({ const Value t6968[] = {({ Value t6969 = f513((i_10677 - 1.0), x02_10621, SP_10622); add(t6969, Value(((SP_10622 * k_10683) / T4_10682))); }), ({ Value t6973 = ({ const Value t6970[] = {was_10676, Value(yy_10681), Value((k_10683 / T4_10682))}; call(G.mix3_223, undefined, t6970, uint32_t(3)); }); add(t6973, Value(({ double t6972 = ((truthy(double(i32(k_10683) & i32(1.0))) ? (-1.0) : 0.7) * big3_10675); (t6972 * (0.5 + (1.5 * num(({ const Value t6971[] = {sd_10633, Value(((id_10671 + n3_10616) + 130.0)), Value(j_10678), Value(k_10683)}; call(G.hash_226, undefined, t6971, uint32_t(4)); }))))); }))); })}; invoke(t6967, NM(165), SITE(4743), t6968, uint32_t(2)); }); });
} }
}
}
(void)(was_10676 = Value(yy_10681));
(void)({ const Value t6974 = c2_10625; ({ const Value t6975[] = {f513(i_10677, x02_10621, SP_10622), Value(yy_10681)}; invoke(t6974, NM(165), SITE(4744), t6975, uint32_t(2)); }); });
}
} }
(void)({ const Value t6976 = c2_10625; ({ const Value t6977[] = {f513((N8_10620 - 1.0), x02_10621, SP_10622), bot_10624}; invoke(t6976, NM(165), SITE(4745), t6977, uint32_t(2)); }); });
(void)({ const Value t6979 = ({ const Value t6978[] = {col_10672}; call(css12_10626, undefined, t6978, uint32_t(1)); }); set(c2_10625, NM(25), t6979, SITE(4746)); t6979; });
(void)({ const Value t6980 = c2_10625; invoke(t6980, NM(161), SITE(4747), nullptr, uint32_t(0)); });
return undefined;
}
// st5 26404
Value f662(Value l_11235, double w_11236, double w2_11237, bool near13_11088, double m3_11081, Box* c2_11072, bool close3_11089, Value q2_11078, Value rings4_11231) { Globals& G = *now_; if (missing(w2_11237)) w2_11237 = (w_11236 * 0.35); 
double n3_11238 = (near13_11088 ? 7.0 : 4.0); Value pts3_11240 = Value(array()); Value ws_11241 = Value(array());
{ double i_11244 = 0.0;
for (; (i_11244 <= n3_11238); (i_11244 = (i_11244 + 1.0))) {
{
(void)({ const Value t8783 = pts3_11240; ({ const Value t8784[] = {f663((i_11244 / n3_11238), l_11235)}; invoke(t8783, NM(2), SITE(5688), t8784, uint32_t(1)); }); });
(void)({ const Value t8785 = ws_11241; ({ const Value t8786[] = {Value((num(({ const Value t8787[] = {({ const Value t8788[] = {Value(w_11236), Value(w2_11237), Value((i_11244 / n3_11238))}; call(G.mix3_223, undefined, t8788, uint32_t(3)); }), Value((0.9 / m3_11081))}; call(G.max3_871, undefined, t8787, uint32_t(2)); })) / 2.0))}; invoke(t8785, NM(2), SITE(5689), t8786, uint32_t(1)); }); });
}
} }
(void)f652(c2_11072->v, pts3_11240, ws_11241);
if ((((close3_11089 && !truthy(get(q2_11078, NM(758), SITE(5690)))) && !equal(get(q2_11078, NM(787), SITE(5691)), TX(482))) && !equal(get(q2_11078, NM(787), SITE(5692)), TX(451)))) {
{ double i_11245 = 1.0;
for (; (i_11245 < 8.0); (i_11245 = (i_11245 + 1.0))) {
{
double t_11246 = (i_11245 / 9.0); Value p_11247 = f663(t_11246, l_11235); double r_11248 = (num(({ const Value t8790[] = {Value(w_11236), Value(w2_11237), Value(t_11246)}; call(G.mix3_223, undefined, t8790, uint32_t(3)); })) * 0.42);
(void)({ const Value t8791 = rings4_11231; ({ const Value t8792[] = {listed({Value((num(element(p_11247, 0.0)) - r_11248)), Value((num(element(p_11247, 1.0)) - (r_11248 * 0.4))), add(element(p_11247, 0.0), Value(r_11248)), add(element(p_11247, 1.0), Value((r_11248 * 0.4)))})}; invoke(t8791, NM(2), SITE(5693), t8792, uint32_t(1)); }); });
}
} }
}
return undefined;
}
// function 29062
Value w747(const Call& c) { (void)c;     Value q2_12010 = c[0]; 
return f743(q2_12010, false);
}
// function 29366
Value w754(const Call& c) { (void)c;   const Value c2_12038 = c.fn->held_()[0];   
return ({ const Value t11895 = c2_12038; invoke(t11895, NM(161), SITE(7630), nullptr, uint32_t(0)); });
}
// tree 31047
Value f878(Value K_12722, Value B12_12723, Value name_12724, Value x_12725, Value h4_12726, Value n3_12727) { Globals& G = *now_; 
const Value t13429 = K_12722; needObject(t13429); Value c2_12728 = get(t13429, NM(128), SITE(8624)); Value css12_12729 = get(t13429, NM(233), SITE(8625)); Value mixc16_12730 = get(t13429, NM(234), SITE(8626)); Value L3_12731 = get(t13429, NM(171), SITE(8627)); Value land_12732 = get(t13429, NM(78), SITE(8628)); double T4_12733 = (num(h4_12726) * num(get(B12_12723, NM(235), SITE(8629)))); Value l_12734 = ({ const Value t13432 = ({ const bool t13431 = (T4_12733 > 40.0); !t13431 ? Value(t13431) : ({ Value t13430 = get(K_12722, NM(275), SITE(8630)); element(t13430, add(name_12724, TX(104))); }); }); truthy(t13432) ? t13432 : element(get(K_12722, NM(275), SITE(8631)), name_12724); }); Value g_12735 = element(l_12734, Jmod(num(n3_12727), num(lengthOf(l_12734, SITE(8632))))); Value X_12736 = ({ const Value t13433 = B12_12723; ({ const Value t13434[] = {x_12725}; invoke(t13433, NM(83), SITE(8633), t13434, uint32_t(1)); }); }); Value Y_12737 = ({ const Value t13435 = B12_12723; ({ const Value t13436[] = {Value(0.0), x_12725}; invoke(t13435, NM(241), SITE(8634), t13436, uint32_t(2)); }); }); Value gold_12738 = ({ Value t13438; t13438 = ({ const Value t13439 = get(land_12732, NM(896), SITE(8635)); if (t13439.none()) goto L13437; element(t13439, name_12724); }); L13437: t13438; }); Value stem2_12741 = ({ const Value t13447 = ({ const Value t13446 = ({ Value t13441; t13441 = ({ const Value t13442 = get(get(get(K_12722, NM(119), SITE(8636)), NM(78), SITE(8637)), NM(897), SITE(8638)); if (t13442.none()) goto L13440; element(t13442, name_12724); }); L13440: t13441; }); truthy(t13446) ? t13446 : ({ Value t13444; t13444 = ({ const Value t13445 = get(get(get(K_12722, NM(119), SITE(8639)), NM(78), SITE(8640)), NM(898), SITE(8641)); if (t13445.none()) goto L13443; element(t13445, name_12724); }); L13443: t13444; }); }); truthy(t13447) ? t13447 : listed({Value(92.0), Value(76.0), Value(62.0)}); });
if (truthy(({ const Value t13448 = gold_12738; !truthy(t13448) ? t13448 : Value(less(get(K_12722, NM(276), SITE(8642)), Value(0.5), 1)); }))) {
{
Value wood4_12753 = f880(listed({Value(84.0), Value(74.0), Value(66.0)}), css12_12729, L3_12731, mixc16_12730); Value q2_12754 = ({ Value t13449 = get(get(K_12722, NM(275), SITE(8643)), NM(276), SITE(8644)); element(t13449, Jmod(num(n3_12727), num(lengthOf(get(get(K_12722, NM(275), SITE(8645)), NM(276), SITE(8646)), SITE(8647))))); });
for (Walk t13450(listed({Value(0.0), Value(1.0)})); t13450.next();) { Value pass2_12755 = t13450.now();
{
(void)({ const Value t13451 = c2_12728; invoke(t13451, NM(159), SITE(8648), nullptr, uint32_t(0)); });
for (Walk t13452(q2_12754); t13452.next();) { const Value t13453 = listOf(t13452.now()); Value a2_12756 = element(t13453, 0.0); Value b_12757 = element(t13453, 1.0); Value e_12758 = element(t13453, 2.0); Value f3_12759 = element(t13453, 3.0); Value deep4_12760 = element(t13453, 4.0);
{
if (!equal(Value((less(deep4_12760, Value(2.0), 1) ? 0.0 : 1.0)), pass2_12755)) {
continue;
}
(void)({ const Value t13454 = c2_12728; ({ const Value t13455[] = {add(X_12736, Value((num(a2_12756) * T4_12733))), Value((num(Y_12737) - (num(b_12757) * T4_12733)))}; invoke(t13454, NM(166), SITE(8649), t13455, uint32_t(2)); }); });
(void)({ const Value t13456 = c2_12728; ({ const Value t13457[] = {add(X_12736, Value((num(e_12758) * T4_12733))), Value((num(Y_12737) - (num(f3_12759) * T4_12733)))}; invoke(t13456, NM(165), SITE(8650), t13457, uint32_t(2)); }); });
}
}
(void)({ const Value t13458 = TX(82); set(c2_12728, NM(157), t13458, SITE(8651)); t13458; });
(void)({ const Value t13459 = wood4_12753; set(c2_12728, NM(158), t13459, SITE(8652)); t13459; });
(void)({ const Value t13462 = (truthy(pass2_12755) ? ({ const Value t13460[] = {Value((T4_12733 * 0.011)), Value(0.6), Value(1.6)}; call(G.clamp4_222, undefined, t13460, uint32_t(3)); }) : ({ const Value t13461[] = {Value((T4_12733 * 0.024)), Value(1.0), Value(5.0)}; call(G.clamp4_222, undefined, t13461, uint32_t(3)); })); set(c2_12728, NM(162), t13462, SITE(8653)); t13462; });
(void)({ const Value t13463 = c2_12728; invoke(t13463, NM(163), SITE(8654), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t13464 = c2_12728; invoke(t13464, NM(159), SITE(8655), nullptr, uint32_t(0)); });
(void)({ const Value t13465 = q2_12754; ({ const Value t13466[] = {Value(function(w881, "", 2, {c2_12728, X_12736, Value(T4_12733), Y_12737}, 2))}; invoke(t13465, NM(21), SITE(8656), t13466, uint32_t(1)); }); });
(void)({ const Value t13468 = ({ const Value t13467[] = {Value((T4_12733 * 0.005)), Value(0.5), Value(1.1)}; call(G.clamp4_222, undefined, t13467, uint32_t(3)); }); set(c2_12728, NM(162), t13468, SITE(8657)); t13468; });
(void)({ const Value t13469 = c2_12728; invoke(t13469, NM(163), SITE(8658), nullptr, uint32_t(0)); });
(void)({ const Value t13470 = TX(666); set(c2_12728, NM(157), t13470, SITE(8659)); t13470; });
return undefined;
}
}
Value leaf4_12742 = ({ const Value t13472 = ({ const Value t13471 = element(get(land_12732, NM(851), SITE(8660)), name_12724); truthy(t13471) ? t13471 : get(get(land_12732, NM(851), SITE(8661)), NM(15), SITE(8662)); }); truthy(t13472) ? t13472 : listed({Value(96.0), Value(118.0), Value(72.0)}); });
if (truthy(gold_12738)) {
(void)(leaf4_12742 = ({ const Value t13473[] = {leaf4_12742, gold_12738, Value((0.5 * num(get(K_12722, NM(280), SITE(8663)))))}; call(mixc16_12730, undefined, t13473, uint32_t(3)); }));
}
Value paint4_12743 = f879(({ const Value t13474 = K_12722; ({ const Value t13475[] = {({ const Value t13476 = L3_12731; ({ const Value t13477[] = {leaf4_12742}; invoke(t13476, NM(267), SITE(8664), t13477, uint32_t(1)); }); }), Value(0.45)}; invoke(t13474, NM(281), SITE(8665), t13475, uint32_t(2)); }); }), mixc16_12730, L3_12731);
(void)f882(listed({g_12735}), paint4_12743, MISSING, c2_12728, K_12722, X_12736, Y_12737, T4_12733, css12_12729);
if (truthy(({ const bool t13478 = less(get(K_12722, NM(332), SITE(8666)), Value(0.2), 1); !t13478 ? Value(t13478) : get(g_12735, NM(243), SITE(8667)); }))) {
(void)({ Value t13481 = get(g_12735, NM(243), SITE(8668)); Value t13482 = ({ const Value t13479[] = {get(L3_12731, NM(78), SITE(8669)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t13480 = (0.2 + (0.16 * num(get(L3_12731, NM(325), SITE(8670))))); (t13480 + (0.64 * num(get(L3_12731, NM(263), SITE(8671))))); }))}; call(mixc16_12730, undefined, t13479, uint32_t(3)); }); f882(t13481, t13482, (0.85 * num(get(K_12722, NM(332), SITE(8672)))), c2_12728, K_12722, X_12736, Y_12737, T4_12733, css12_12729); });
}
(void)({ Value t13489 = ({ const Value t13486 = get(g_12735, NM(621), SITE(8673)); truthy(t13486) ? t13486 : (truthy(get(g_12735, NM(209), SITE(8675))) ? listed({get(g_12735, NM(209), SITE(8674))}) : (less(({ const Value t13485[] = {g_12735}; call(G.low2_1096, undefined, t13485, uint32_t(1)); }), Value(0.12), 1) ? listed({listed({listed({Value((-0.013)), Value((-0.004))}), listed({Value((-0.012)), add(({ const Value t13483[] = {g_12735}; call(G.low2_1096, undefined, t13483, uint32_t(1)); }), Value(0.02))}), listed({Value(0.012), add(({ const Value t13484[] = {g_12735}; call(G.low2_1096, undefined, t13484, uint32_t(1)); }), Value(0.02))}), listed({Value(0.013), Value((-0.004))})})}) : Value(array()))); }); f882(t13489, f879(({ const Value t13487 = L3_12731; ({ const Value t13488[] = {stem2_12741}; invoke(t13487, NM(267), SITE(8676), t13488, uint32_t(1)); }); }), mixc16_12730, L3_12731), MISSING, c2_12728, K_12722, X_12736, Y_12737, T4_12733, css12_12729); });
(void)({ const Value t13490 = c2_12728; invoke(t13490, NM(159), SITE(8677), nullptr, uint32_t(0)); });
(void)({ const Value t13491 = K_12722; ({ const Value t13492[] = {c2_12728, g_12735, X_12736, Y_12737, Value(T4_12733)}; invoke(t13491, NM(278), SITE(8678), t13492, uint32_t(5)); }); });
(void)({ const Value t13493 = get(K_12722, NM(239), SITE(8679)); set(c2_12728, NM(158), t13493, SITE(8680)); t13493; });
(void)({ const double t13494 = 0.7; set(c2_12728, NM(162), Value(t13494), SITE(8681)); t13494; });
(void)({ const Value t13495 = c2_12728; invoke(t13495, NM(31), SITE(8682), nullptr, uint32_t(0)); });
(void)({ const Value t13496 = c2_12728; const Value t13498 = get(t13496, NM(45), SITE(8683)); const double t13499 = (num(t13498) * 0.35); set(t13496, NM(45), Value(t13499), SITE(8684)); t13499; });
(void)({ const Value t13500 = c2_12728; invoke(t13500, NM(163), SITE(8685), nullptr, uint32_t(0)); });
(void)({ const Value t13501 = c2_12728; invoke(t13501, NM(38), SITE(8686), nullptr, uint32_t(0)); });
Value w_12745 = ({ const Value t13502[] = {name_12724, g_12735}; call(G.workOf_378, undefined, t13502, uint32_t(2)); });
if (!truthy(w_12745)) {
return undefined;
}
double day17_12746 = (0.28 + (0.72 * num(get(L3_12731, NM(263), SITE(8687))))); double k_12747 = (less(get(L3_12731, NM(84), SITE(8688)), Value(0.0), 1) ? 1.0 : 0.0); Value sun_12748 = ({ const Value t13503[] = {Value((0.45 + (0.55 * ({ Value t13505 = get(L3_12731, NM(262), SITE(8689)); Jmax(num(t13505), ({ const double t13504 = (0.7 * num(get(L3_12731, NM(282), SITE(8690)))); truthy(t13504) ? t13504 : 0.0; })); }))))}; call(G.clamp4_222, undefined, t13503, uint32_t(1)); }); Value BLACK22_12749 = listed({Value(8.0), Value(10.0), Value(12.0)}); Value light4_12750 = ({ const Value t13506[] = {paint4_12743, ({ const Value t13507[] = {({ const Value t13508 = L3_12731; ({ const Value t13509[] = {leaf4_12742}; invoke(t13508, NM(204), SITE(8691), t13509, uint32_t(1)); }); }), get(L3_12731, NM(231), SITE(8692)), Value(0.22)}; call(mixc16_12730, undefined, t13507, uint32_t(3)); }), Value(0.62)}; call(mixc16_12730, undefined, t13506, uint32_t(3)); });
(void)f882(get(w_12745, NM(206), SITE(8693)), paint4_12743, MISSING, c2_12728, K_12722, X_12736, Y_12737, T4_12733, css12_12729);
(void)({ Value t13511 = get(w_12745, NM(203), SITE(8694)); f882(t13511, ({ const Value t13510[] = {paint4_12743, BLACK22_12749, Value(0.36)}; call(mixc16_12730, undefined, t13510, uint32_t(3)); }), (0.6 * day17_12746), c2_12728, K_12722, X_12736, Y_12737, T4_12733, css12_12729); });
(void)({ Value t13512 = element(get(w_12745, NM(204), SITE(8695)), k_12747); f882(t13512, light4_12750, ((0.72 * day17_12746) * num(sun_12748)), c2_12728, K_12722, X_12736, Y_12737, T4_12733, css12_12729); });
(void)({ Value t13513 = element(get(w_12745, NM(205), SITE(8696)), k_12747); f882(t13513, light4_12750, ((0.8 * day17_12746) * num(sun_12748)), c2_12728, K_12722, X_12736, Y_12737, T4_12733, css12_12729); });
(void)({ Value t13515 = get(w_12745, NM(207), SITE(8697)); f882(t13515, ({ const Value t13514[] = {paint4_12743, BLACK22_12749, Value(0.72)}; call(mixc16_12730, undefined, t13514, uint32_t(3)); }), (0.6 * day17_12746), c2_12728, K_12722, X_12736, Y_12737, T4_12733, css12_12729); });
return undefined;
}
// dim12 31048
Value f880(Value q2_12752, Value css12_12729, Value L3_12731, Value mixc16_12730) { 
return ({ const Value t13517[] = {f879(({ const Value t13518 = L3_12731; ({ const Value t13519[] = {q2_12752}; invoke(t13518, NM(267), SITE(8700), t13519, uint32_t(1)); }); }), mixc16_12730, L3_12731)}; call(css12_12729, undefined, t13517, uint32_t(1)); });
}
// function 31064
Value w881(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_12728 = c.fn->held_()[0]; const Value X_12736 = c.fn->held_()[1]; const double T4_12733 = num(c.fn->held_()[2]); const Value Y_12737 = c.fn->held_()[3];  const Value t13520 = listOf(c[0]); Value a2_12761 = element(t13520, 0.0); Value b_12762 = element(t13520, 1.0); Value e_12763 = element(t13520, 2.0); Value f3_12764 = element(t13520, 3.0); Value deep4_12765 = element(t13520, 4.0); Value j_12766 = c[1]; 
if (less(deep4_12765, Value(2.0), 1)) {
return undefined;
}
{ double v_12767 = 0.0;
for (; (v_12767 < 5.0); (v_12767 = (v_12767 + 1.0))) {
{
double u_12768 = (0.25 + (0.75 * num(({ const Value t13522[] = {j_12766, Value(v_12767), Value(5.0)}; call(G.hash_226, undefined, t13522, uint32_t(3)); })))); double A3_12769 = ({ double t13526 = ({ double t13523 = (num(f3_12764) - num(b_12762)); std::atan2(t13523, (num(e_12763) - num(a2_12761))); }); (t13526 + ({ double t13525 = (truthy(double(i32(v_12767) & i32(1.0))) ? 1.0 : (-1.0)); (t13525 * (0.35 + (0.5 * num(({ const Value t13524[] = {j_12766, Value(v_12767), Value(6.0)}; call(G.hash_226, undefined, t13524, uint32_t(3)); }))))); })); }); double R3_12770 = (0.035 + (0.045 * num(({ const Value t13527[] = {j_12766, Value(v_12767), Value(7.0)}; call(G.hash_226, undefined, t13527, uint32_t(3)); })))); Value p_12771 = add(a2_12761, Value(((num(e_12763) - num(a2_12761)) * u_12768))); Value w2_12772 = add(b_12762, Value(((num(f3_12764) - num(b_12762)) * u_12768)));
(void)({ const Value t13528 = c2_12728; ({ const Value t13529[] = {add(X_12736, Value((num(p_12771) * T4_12733))), Value((num(Y_12737) - (num(w2_12772) * T4_12733)))}; invoke(t13528, NM(166), SITE(8701), t13529, uint32_t(2)); }); });
(void)({ const Value t13530 = c2_12728; ({ const Value t13531[] = {add(X_12736, Value((num(add(p_12771, Value((std::cos(A3_12769) * R3_12770)))) * T4_12733))), Value((num(Y_12737) - (num(add(w2_12772, Value((std::sin(A3_12769) * R3_12770)))) * T4_12733)))}; invoke(t13530, NM(165), SITE(8702), t13531, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 31849
Value w970(const Call& c) { (void)c;     Value S37_13012 = c[0]; 
return ({ Obj* t14810 = object(5); copyInto(t14810, ({ const Value t14811 = S37_13012; ({ const Value t14812[] = {TX(39)}; invoke(t14811, NM(909), SITE(9422), t14812, uint32_t(1)); }); })); t14810->put(NM(139), Value(2.0)); t14810->put(NM(143), Value(2.0)); t14810->put(NM(144), TX(992)); t14810->put(NM(57), ({ 0.0; undefined; })); Value{t14810}; });
}
// function 32702
Value w1109(const Call& c) { (void)c;     Value a2_13301 = c[0]; 
return ({ const Value t16699 = a2_13301; ({ const Value t16700[] = {Value(1.0)}; invoke(t16699, NM(924), SITE(10684), t16700, uint32_t(1)); }); });
}
// function 33117
Value w1166(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_13411 = c.fn->held_()[0]; const Value n3_13415 = c.fn->held_()[1];  Value a2_13435 = c[0]; Value i_13436 = c[1]; 
(void)({ const bool t17732 = false; set(a2_13435, NM(952), Value(t17732), SITE(11402)); t17732; });
(void)({ const double t17733 = (num(D9_13411) - (num(i_13436) * 0.6)); set(a2_13435, NM(7), Value(t17733), SITE(11403)); t17733; });
(void)({ const Value t17734 = get(G.Z_1127, NM(111), SITE(11404)); set(a2_13435, NM(108), t17734, SITE(11405)); t17734; });
(void)({ const Value t17736 = (truthy(({ const Value t17735 = i_13436; truthy(t17735) ? t17735 : Value(equal(n3_13415, Value(1.0))); })) ? TX(1142) : TX(1138)); set(a2_13435, NM(57), t17736, SITE(11406)); t17736; });
(void)({ const double t17737 = (-1.0); set(a2_13435, NM(114), Value(t17737), SITE(11407)); t17737; });
return undefined;
}
// function 33510
Value w1192(const Call& c) { (void)c;   const Value f3_13504 = c.fn->held_()[0]; const Value S37_13501 = c.fn->held_()[1];  Value b_13510 = c[0]; 
return ({ const Value t18483 = Value(function(w1193, "", 0, {b_13510, f3_13504, S37_13501}, 0)); call(t18483, undefined, nullptr, uint32_t(0)); });
}
// function 33539
Value w1196(const Call& c) { (void)c;   const Value S37_13501 = c.fn->held_()[0];  Value b_13513 = c[0]; 
return ({ const Value t18499 = Value(function(w1197, "", 0, {b_13513, S37_13501}, 0)); call(t18499, undefined, nullptr, uint32_t(0)); });
}
// function 34401
static Sleeper g1304(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13773 = c[0]; 
Value a2_13774 = ({ const Value t20225 = S37_13773; ({ const Value t20226[] = {({ const Value t20227 = S37_13773; ({ const Value t20228[] = {TX(672), TX(39)}; invoke(t20227, NM(919), SITE(13071), t20228, uint32_t(2)); }); }), TX(12)}; invoke(t20225, NM(920), SITE(13072), t20226, uint32_t(2)); }); }); Value b_13775 = ({ const Value t20229 = S37_13773; ({ const Value t20230[] = {TX(810), get(S37_13773, NM(7), SITE(13073)), get(S37_13773, NM(108), SITE(13074)), made(SHAPE(196), {Value(1.1)})}; invoke(t20229, NM(927), SITE(13075), t20230, uint32_t(4)); }); });
(void)({ const bool t20231 = true; set(b_13775, NM(952), Value(t20231), SITE(13076)); t20231; });
(void)({ const double t20232 = 0.8; set(a2_13774, NM(142), Value(t20232), SITE(13077)); t20232; });
(void)(co_await Each{({ const Value t20233 = a2_13774; ({ const Value t20234[] = {Value((num(get(S37_13773, NM(7), SITE(13078))) - 0.8)), get(S37_13773, NM(108), SITE(13079))}; invoke(t20233, NM(918), SITE(13080), t20234, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20235 = a2_13774; ({ const Value t20236[] = {TX(180), Value(2.0)}; invoke(t20235, NM(922), SITE(13081), t20236, uint32_t(2)); }); })});
(void)({ const bool t20237 = false; set(b_13775, NM(952), Value(t20237), SITE(13082)); t20237; });
(void)({ const Value t20238 = S37_13773; ({ const Value t20239[] = {TX(983), Value((-20.0)), b_13775}; invoke(t20238, NM(902), SITE(13083), t20239, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20240 = a2_13774; ({ const Value t20241[] = {TX(346), Value(3.0)}; invoke(t20240, NM(922), SITE(13084), t20241, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20242 = a2_13774; ({ const Value t20243[] = {get(S37_13773, NM(7), SITE(13085)), get(S37_13773, NM(108), SITE(13086))}; invoke(t20242, NM(918), SITE(13087), t20243, uint32_t(2)); }); })});
(void)({ const double t20245 = ({ const double t20244 = 1.0; set(a2_13774, NM(141), Value(t20244), SITE(13088)); t20244; }); set(a2_13774, NM(140), Value(t20245), SITE(13089)); t20245; });
(void)(co_await Each{({ const Value t20246 = a2_13774; ({ const Value t20247[] = {TX(629), ({ const Value t20248 = S37_13773; ({ const Value t20249[] = {Value(16.0), Value(28.0)}; invoke(t20248, NM(115), SITE(13090), t20249, uint32_t(2)); }); }), made(SHAPE(259), {Value(1.0)})}; invoke(t20246, NM(922), SITE(13091), t20247, uint32_t(3)); }); })});
(void)({ const Value t20250 = a2_13774; ({ const Value t20251[] = {TX(1207), Value((-20.0))}; invoke(t20250, NM(967), SITE(13092), t20251, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20252 = a2_13774; ({ const Value t20253[] = {TX(629), Value(8.0)}; invoke(t20252, NM(922), SITE(13093), t20253, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20254 = a2_13774; ({ const Value t20255[] = {TX(708), Value(1.4)}; invoke(t20254, NM(922), SITE(13094), t20255, uint32_t(2)); }); })});
(void)({ const bool t20256 = true; set(b_13775, NM(928), Value(t20256), SITE(13095)); t20256; });
(void)(co_await Each{({ const Value t20257 = a2_13774; ({ const Value t20258[] = {Value((-1.0))}; invoke(t20257, NM(924), SITE(13096), t20258, uint32_t(1)); }); })});
co_return undefined;
}
Value w1304(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1304(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34918
static Sleeper g1363(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13958 = c[0]; 
Value l_13959 = ({ const Value t21399[] = {S37_13958, listed({TX(39), TX(671), TX(886), TX(672)}), Value(3.0)}; call(G.group3_1123, undefined, t21399, uint32_t(3)); });
(void)(co_await Each{({ const Value t21400 = S37_13958; ({ Arr* t21401 = array(1); spread(t21401, ({ const Value t21402 = l_13959; ({ const Value t21403[] = {Value(function(w1364, "", 2, {S37_13958}, 2))}; invoke(t21402, NM(16), SITE(13817), t21403, uint32_t(1)); }); })); const Value t21401r = invoke(t21400, NM(270), SITE(13818), t21401->a, uint32_t(t21401->n)); keep(t21401); t21401r; }); })});
for (Walk t21404(listed({TX(730), TX(1040), TX(256), TX(1035)})); t21404.next();) { Value p_13962 = t21404.now();
(void)(co_await Each{({ const Value t21405 = S37_13958; ({ Arr* t21406 = array(1); spread(t21406, ({ const Value t21407 = l_13959; ({ const Value t21408[] = {Value(function(w1365, "", 2, {p_13962}, 2))}; invoke(t21407, NM(16), SITE(13819), t21408, uint32_t(1)); }); })); const Value t21406r = invoke(t21405, NM(270), SITE(13820), t21406->a, uint32_t(t21406->n)); keep(t21406); t21406r; }); })});
}
(void)(co_await Each{({ const Value t21409 = S37_13958; ({ Arr* t21410 = array(1); spread(t21410, ({ const Value t21411 = l_13959; ({ const Value t21412[] = {Value(function(w1366, "", 1, {S37_13958}, 2))}; invoke(t21411, NM(16), SITE(13821), t21412, uint32_t(1)); }); })); const Value t21410r = invoke(t21409, NM(270), SITE(13822), t21410->a, uint32_t(t21410->n)); keep(t21410); t21410r; }); })});
(void)({ const Value t21413 = S37_13958; ({ const Value t21414[] = {TX(1034), Value((-23.0)), element(l_13959, 1.0)}; invoke(t21413, NM(902), SITE(13823), t21414, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21415 = S37_13958; ({ Arr* t21416 = array(1); spread(t21416, ({ const Value t21417 = l_13959; ({ const Value t21418[] = {Value(function(w1367, "", 1, {}, 2))}; invoke(t21417, NM(16), SITE(13824), t21418, uint32_t(1)); }); })); const Value t21416r = invoke(t21415, NM(270), SITE(13825), t21416->a, uint32_t(t21416->n)); keep(t21416); t21416r; }); })});
(void)(co_await Each{({ const Value t21419 = S37_13958; ({ Arr* t21420 = array(1); spread(t21420, ({ const Value t21421 = l_13959; ({ const Value t21422[] = {Value(function(w1368, "", 1, {}, 2))}; invoke(t21421, NM(16), SITE(13826), t21422, uint32_t(1)); }); })); const Value t21420r = invoke(t21419, NM(270), SITE(13827), t21420->a, uint32_t(t21420->n)); keep(t21420); t21420r; }); })});
co_return undefined;
}
Value w1363(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1363(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36982
Value w1480(const Call& c) { (void)c;   const Value last4_14375 = c.fn->held_()[0];  Value q2_14401 = c[0]; 
return Value(((num(q2_14401) * num(last4_14375)) > 0.0));
}
// tail3 39426
Value f1504(double T4_14573, Value q2_14501, Value c2_14495, double swing3_14522, Value run9_14509, bool moving_14508, Value o_14500) { 
if (truthy(get(q2_14501, NM(1002), SITE(15592)))) {
{
const Value t23872 = listOf(get(q2_14501, NM(1002), SITE(15593))); Value a2_14579 = element(t23872, 0.0); Value b_14580 = element(t23872, 1.0);
(void)({ const Value t23873 = c2_14495; invoke(t23873, NM(159), SITE(15594), nullptr, uint32_t(0)); });
(void)({ const Value t23874 = c2_14495; ({ const Value t23875[] = {a2_14579, b_14580}; invoke(t23874, NM(166), SITE(15595), t23875, uint32_t(2)); }); });
(void)({ const Value t23876 = c2_14495; ({ const Value t23877[] = {Value((num(a2_14579) - 0.1)), add(b_14580, Value(0.22)), Value((num(a2_14579) - 0.24)), add(b_14580, Value(0.1))}; invoke(t23876, NM(212), SITE(15596), t23877, uint32_t(4)); }); });
(void)({ const Value t23878 = c2_14495; ({ const Value t23879[] = {Value(((num(a2_14579) - 0.32) - (0.02 * swing3_14522))), Value((num(b_14580) - 0.32))}; invoke(t23878, NM(165), SITE(15597), t23879, uint32_t(2)); }); });
(void)({ const double t23880 = (0.045 + T4_14573); set(c2_14495, NM(162), Value(t23880), SITE(15598)); t23880; });
(void)({ const Value t23881 = c2_14495; invoke(t23881, NM(163), SITE(15599), nullptr, uint32_t(0)); });
return undefined;
}
}
if (!truthy(get(q2_14501, NM(122), SITE(15600)))) {
return undefined;
}
const Value t23882 = listOf(get(q2_14501, NM(122), SITE(15601))); Value X_14574 = element(t23882, 0.0); Value Y_14575 = element(t23882, 1.0); Value dx_14576 = element(t23882, 2.0); Value dy_14577 = element(t23882, 3.0); Value t_14578 = element(t23882, 4.0);
(void)({ const Value t23883 = c2_14495; invoke(t23883, NM(159), SITE(15602), nullptr, uint32_t(0)); });
(void)({ const Value t23884 = c2_14495; ({ const Value t23885[] = {X_14574, Y_14575}; invoke(t23884, NM(166), SITE(15603), t23885, uint32_t(2)); }); });
if (truthy(({ const Value t23887 = get(q2_14501, NM(635), SITE(15604)); !truthy(t23887) ? t23887 : ({ const Value t23886 = run9_14509; truthy(t23886) ? t23886 : Value((moving_14508 && !equal(get(o_14500, NM(1003), SITE(15605)), Value(false)))); }); }))) {
{
(void)({ const Value t23888 = c2_14495; ({ const Value t23889[] = {add(X_14574, Value((num(element(get(q2_14501, NM(635), SITE(15606)), 0.0)) * 0.6))), add(Y_14575, Value((num(element(get(q2_14501, NM(635), SITE(15607)), 1.0)) * 0.8)))}; invoke(t23888, NM(165), SITE(15608), t23889, uint32_t(2)); }); });
(void)({ const Value t23890 = c2_14495; ({ const Value t23891[] = {add(X_14574, element(get(q2_14501, NM(635), SITE(15609)), 0.0)), add(Y_14575, element(get(q2_14501, NM(635), SITE(15610)), 1.0))}; invoke(t23890, NM(165), SITE(15611), t23891, uint32_t(2)); }); });
}
} else {
if (truthy(run9_14509)) {
(void)({ const Value t23892 = c2_14495; ({ const Value t23893[] = {Value((num(X_14574) - (0.2 * num(get(q2_14501, NM(428), SITE(15612)))))), add(Y_14575, Value(0.06)), Value((num(X_14574) - (0.42 * num(get(q2_14501, NM(428), SITE(15613)))))), Value((num(Y_14575) - (0.14 * num(get(q2_14501, NM(428), SITE(15614))))))}; invoke(t23892, NM(212), SITE(15615), t23893, uint32_t(4)); }); });
} else {
(void)({ const Value t23894 = c2_14495; ({ const Value t23895[] = {add(X_14574, Value((num(dx_14576) * 1.2))), add(Y_14575, Value((num(dy_14577) * 0.4))), add(add(X_14574, dx_14576), Value(((swing3_14522 * 0.16) * std::fabs(num(dy_14577))))), add(Y_14575, dy_14577)}; invoke(t23894, NM(212), SITE(15616), t23895, uint32_t(4)); }); });
}
}
(void)({ const Value t23896 = add(t_14578, Value(T4_14573)); set(c2_14495, NM(162), t23896, SITE(15617)); t23896; });
(void)({ const Value t23897 = c2_14495; invoke(t23897, NM(163), SITE(15618), nullptr, uint32_t(0)); });
return undefined;
}
// closePath 44394
Value w1598(const Call& c) { (void)c;   const Value o_15374 = c.fn->held_()[0];   
return ({ const Value t25571 = o_15374; invoke(t25571, NM(164), SITE(16767), nullptr, uint32_t(0)); });
}
// c2 45027
Value f1657(Value v_15736, Value free4_15728, Value tone3_15581) { Globals& G = *now_; 
return (truthy(free4_15728) ? ({ const Value t26462[] = {v_15736}; call(tone3_15581, undefined, t26462, uint32_t(1)); }) : ({ const Value t26463[] = {({ const Value t26464[] = {TX(1507), v_15736, Value(0.24)}; call(G.mix5_1318, undefined, t26464, uint32_t(3)); })}; call(tone3_15581, undefined, t26463, uint32_t(1)); }));
}
// lens5 45968
Value f1692(Value y2_15940, double h4_15941, Value L3_15942, Value ctx_15563, Value tone3_15581) { 
Value g_15943 = ({ const Value t27486 = ctx_15563; ({ const Value t27487[] = {Value(0.0), add(y2_15940, Value(h4_15941)), Value(0.0), Value((num(y2_15940) - h4_15941))}; invoke(t27486, NM(265), SITE(18236), t27487, uint32_t(4)); }); });
(void)({ const Value t27488 = L3_15942; ({ const Value t27489[] = {Value(function(w1693, "", 2, {g_15943, L3_15942, tone3_15581}, 2))}; invoke(t27488, NM(21), SITE(18237), t27489, uint32_t(1)); }); });
return g_15943;
}
// function 46726
Value w1700(const Call& c) { Globals& G = *now_; (void)c;     Value p_16000 = c[0]; 
return ({ const Value t27552[] = {p_16000, Value(72.0)}; call(G.cells_1373, undefined, t27552, uint32_t(2)); });
}
// function 52527
Value w1816(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_17153 = c.fn->held_()[0]; const Value c2_17132 = c.fn->held_()[1]; const Value m3_17143 = c.fn->held_()[2]; const Value PX_17136 = c.fn->held_()[3]; const Value z_17142 = c.fn->held_()[4]; const Value PY_17137 = c.fn->held_()[5]; const Value world_17138 = c.fn->held_()[6];  Value X_17329 = c[0]; Value t_17330 = c[1]; Value i_17331 = c[2]; 
double v_17332 = ({ double t30025 = (num(t_17330) - 0.8); (t30025 * Jpow(num(({ const Value t30024[] = {sd_17153, Value(1062.0), i_17331}; call(G.hash_226, undefined, t30024, uint32_t(3)); })), 1.6)); }); double r_17333 = (0.14 + (0.26 * num(({ const Value t30026[] = {sd_17153, Value(1063.0), i_17331}; call(G.hash_226, undefined, t30026, uint32_t(3)); })))); const Value t30027 = listOf(f1808(X_17329, Value(v_17332), PX_17136, z_17142, m3_17143, PY_17137, world_17138)); Value x_17334 = element(t30027, 0.0); Value y_17335 = element(t30027, 1.0);
{ double e_17336 = (-2.0);
for (; (e_17336 <= 2.0); (e_17336 = (e_17336 + 1.0))) {
{
(void)({ const Value t30029 = c2_17132; ({ const Value t30030[] = {add(x_17334, Value(((((e_17336 * 0.35) - 0.1) * r_17333) * num(m3_17143)))), y_17335}; invoke(t30029, NM(166), SITE(19462), t30030, uint32_t(2)); }); });
(void)({ const Value t30031 = c2_17132; ({ const Value t30032[] = {add(x_17334, Value((((e_17336 * 0.62) * r_17333) * num(m3_17143)))), Value((num(y_17335) - (((1.1 - ({ double t30033 = (0.16 * e_17336); (t30033 * e_17336); })) * r_17333) * num(m3_17143))))}; invoke(t30031, NM(165), SITE(19463), t30032, uint32_t(2)); }); });
(void)({ const Value t30034 = c2_17132; ({ const Value t30035[] = {add(x_17334, Value(((((e_17336 * 0.35) + 0.1) * r_17333) * num(m3_17143)))), y_17335}; invoke(t30034, NM(165), SITE(19464), t30035, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 53114
Value w1865(const Call& c) { (void)c;   const Value z_17697 = c.fn->held_()[0]; const Value w_17698 = c.fn->held_()[1]; const Value noise3_17670 = c.fn->held_()[2]; const Value sd_17674 = c.fn->held_()[3];  Value X_17700 = c[0]; 
return Value(({ double t30612 = (num(z_17697) - num(w_17698)); (t30612 + (0.16 * num(({ const Value t30611[] = {sd_17674, Value((1746.0 + double(i32(num(z_17697)) | i32(0.0)))), Value((num(X_17700) / 23.0))}; call(noise3_17670, undefined, t30611, uint32_t(3)); })))); }));
}
// function 53327
Value w1922(const Call& c) { Globals& G = *now_; (void)c;   const Value R3_17901 = c.fn->held_()[0];  Value i_17910 = c[0]; 
return ({ const Value t30857[] = {element(get(R3_17901, NM(1154), SITE(20075)), i_17910)}; call(G.nearOf_239, undefined, t30857, uint32_t(1)); });
}
// sag 57057
Value f2075(Value A4_19697, Value B13_19698, double d_19699, double u_19700, double m3_19568) { 
double q2_19701 = (1.0 - u_19700); double e_19702 = ((num(({ Value t35843 = element(A4_19697, 1.0); add(t35843, element(B13_19698, 1.0)); })) / 2.0) + (d_19699 * m3_19568));
return listed({({ Value t35845 = element(A4_19697, 0.0); add(t35845, Value((({ Value t35844 = element(B13_19698, 0.0); (num(t35844) - num(element(A4_19697, 0.0))); }) * u_19700))); }), Value(({ double t35846 = (((q2_19701 * q2_19701) * num(element(A4_19697, 1.0))) + (((2.0 * q2_19701) * u_19700) * e_19702)); (t35846 + ((u_19700 * u_19700) * num(element(B13_19698, 1.0)))); }))});
}
// at14 57240
Value f2089(Value X2_19787, Box* PX_18609, Value z_19773, Box* PY_18610, Value world_18575, Box* land_18591, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603) { 
return listed({f2216(X2_19787, z_19773, carX_18604, s2_18596, f3_18594, dz_18586), Value((less(z_19773, Value(52.0), 0) ? f2217(({ const Value t36216 = world_18575; ({ const Value t36217[] = {X2_19787}; invoke(t36216, NM(40), SITE(23222), t36217, uint32_t(1)); }); }), z_19773, yh_18606, H0_18603, f3_18594, dz_18586) : (f2217(({ const Value t36218 = land_18591->v; ({ const Value t36219[] = {X2_19787, z_19773}; invoke(t36218, NM(53), SITE(23223), t36219, uint32_t(2)); }); }), z_19773, yh_18606, H0_18603, f3_18594, dz_18586) + 1.0)))});
}
Value w2089(const Call& c) { (void)c; Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_19773 = c.fn->held_()[1]; Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_18575 = c.fn->held_()[3]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f2089(c[0], PX_18609, z_19773, PY_18610, world_18575, land_18591, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603)); }
// h5 57450
Value f2105(double e_19923, Box* j_19911, Value q2_19897) { Globals& G = *now_; 
return ({ const Value t36436[] = {Value((971.0 + e_19923)), j_19911->v, get(q2_19897, NM(110), SITE(23366))}; call(G.hash_226, undefined, t36436, uint32_t(3)); });
}
// face4 57478
Value f2109(Value q2_19949, Box* f3_18594, Box* dz_18586, Box* X02_18707, Box* X12_18708, Box* along3_18784, Box* smear_18673, Box* L3_18630, Value world_18575, Box* RG_18587, Box* frost_18662, Box* PX_18609, Box* PY_18610, Box* c2_18573, Box* LEAFS2_18657, Box* ground5_18665, Value box10_18574, Value h4_18579, Box* line8_18668, Box* white2_18624, Box* snowy7_18661, Box* carX_18604, Box* s2_18596, Box* yh_18606, Box* H0_18603, Value st4_18576, Box* keep4_18683, Box* big3_18676, Box* turn5_18590, Box* sunX_18615, Box* view10_18611, Box* inTunnel_18689, Box* right_18608, Box* land_18591, Box* v_18583, Box* vel_18582, Box* k_18593, Box* bot_18607, Box* pale2_18667, Box* here3_18601, Box* here__18628, Box* time_18588, Box* sky2_18612, Box* lamps3_18643, Box* lampK_18640, Box* glare_18647, Box* thick_18649, Box* win3_18652, Box* hour_18648, Box* dew_18675, Box* doy_18619, Box* sunEl_18613, Box* bare6_18621, Box* autumn2_18620, Box* snow2_18622, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* now4_18654, Box* own8_18581, Box* len2_18592, Box* water5_18688, Box* seaNow_18697, Box* FARS2_18702, Box* motor_18703, Box* tone3_18672, Box* across2_18743, Box* airy2_18670, Box* dry6_18663, Box* rock3_18666, Box* ride5_18821, Box* veh_18823, Box* folk3_18777, Box* lives_18773, Box* herd_18781, Box* animal_18779, Box* stroll2_18778, Box* looks_18776, Box* dust2_18782, Box* blinkOn_18783, Box* headlamp_18825, Box* near13_18715, Box* clearOf_18722, Box* kit__18679) { Globals& G = *now_; 
Value z_19950 = add(f2259(Value((num(({ Value t36469 = get(q2_19949, NM(95), SITE(23371)); add(t36469, get(q2_19949, NM(96), SITE(23372))); })) / 2.0)), world_18575), Value(2.3)); double m3_19951 = (num(f3_18594->v) / num(add(z_19950, dz_18586->v))); double a2_19952 = ({ Value t36470 = get(q2_19949, NM(95), SITE(23373)); Jmax(num(t36470), (num(X02_18707->v) - 6.0)); }); double b_19953 = ({ Value t36471 = get(q2_19949, NM(96), SITE(23374)); Jmin(num(t36471), num(add(X12_18708->v, Value(6.0)))); }); Value XS_19954 = f2108(Value(a2_19952), Value(b_19953), Value(1.3)); double nn_19955 = (num(lengthOf(XS_19954, SITE(23375))) - 1.0); double blur3_19956 = (num(smear_18673->v) * m3_19951); double crisp_19957 = (1.0 - num(({ const Value t36472[] = {Value((blur3_19956 / 26.0))}; call(G.clamp4_222, undefined, t36472, uint32_t(1)); }))); Value r_19958 = ({ const Value t36473 = L3_18630->v; ({ const Value t36474[] = {({ const Value t36476 = ({ const Value t36475[] = {get(get(world_18575, NM(78), SITE(23376)), NM(49), SITE(23377)), get(q2_19949, NM(56), SITE(23378))}; call(G.soilOf2_1596, undefined, t36475, uint32_t(2)); }); truthy(t36476) ? t36476 : get(element(RG_18587->v, get(q2_19949, NM(56), SITE(23379))), NM(339), SITE(23380)); })}; invoke(t36473, NM(267), SITE(23381), t36474, uint32_t(1)); }); }); Value col_19959 = f2232(r_19958, Value(0.3), snowy7_18661, white2_18624); Value top2_19961 = Value(function(w2111, "top2", 1, {q2_19949, world_18575}, 2)); Value pts3_19962 = Value(array());
for (Walk t36477(XS_19954); t36477.next();) { Value X_19967 = t36477.now();
{
(void)({ const Value t36478 = pts3_19962; ({ const Value t36479[] = {listed({f2216(X_19967, z_19950, carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(({ const Value t36480 = world_18575; ({ const Value t36481[] = {X_19967}; invoke(t36480, NM(40), SITE(23382), t36481, uint32_t(1)); }); }), z_19950, yh_18606, H0_18603, f3_18594, dz_18586)), Value((f2111(X_19967, q2_19949, world_18575) * m3_19951)), X_19967})}; invoke(t36478, NM(2), SITE(23383), t36479, uint32_t(1)); }); });
}
}
(void)({ const Value t36482 = c2_18573->v; invoke(t36482, NM(159), SITE(23384), nullptr, uint32_t(0)); });
if (!truthy(get(element(RG_18587->v, get(q2_19949, NM(56), SITE(23385))), NM(1409), SITE(23386)))) {
{ double i_19968 = std::floor((a2_19952 / 3.1));
for (; (i_19968 < (b_19953 / 3.1)); (i_19968 = (i_19968 + 1.0))) {
{
Value R3_19969 = ({ const Value t36484[] = {get(world_18575, NM(106), SITE(23387)), Value(999.0), Value(i_19968)}; call(G.hash_226, undefined, t36484, uint32_t(3)); });
if (less(R3_19969, Value(0.5), 1)) {
continue;
}
double X_19970 = (({ double t36485 = i_19968; (t36485 + (2.0 * num(R3_19969))); }) * 3.1); Value x_19971 = f2216(Value(X_19970), z_19950, carX_18604, s2_18596, f3_18594, dz_18586); double y_19972 = ({ double t36490 = ({ double t36488 = f2217(({ const Value t36486 = world_18575; ({ const Value t36487[] = {Value(X_19970)}; invoke(t36486, NM(40), SITE(23388), t36487, uint32_t(1)); }); }), z_19950, yh_18606, H0_18603, f3_18594, dz_18586); (t36488 - (f2111(Value(X_19970), q2_19949, world_18575) * m3_19951)); }); (t36490 + (({ double t36489 = (0.1 + (0.22 * num(R3_19969))); (t36489 * (0.7 + (2.0 * num(R3_19969)))); }) * m3_19951)); });
(void)({ const Value t36491[] = {c2_18573->v, ({ Value t36493 = ({ Value t36492 = G.SHAPES2_1732; element(t36492, (truthy(get(element(RG_18587->v, get(q2_19949, NM(56), SITE(23390))), NM(478), SITE(23391))) ? (truthy(get(G.SHAPES2_1732, NM(1449), SITE(23389))) ? TX(1829) : TX(1810)) : TX(88))); }); element(t36493, double(i32(i_19968) & i32(3.0))); }), x_19971, Value(y_19972), Value(((0.7 + (2.0 * num(R3_19969))) * m3_19951)), Value((1.0 + (blur3_19956 / 40.0)))}; call(G.poly_1742, undefined, t36491, uint32_t(6)); });
}
} }
}
(void)({ Value t36499 = c2_18573->v; ({ const Value t36498 = ({ const Value t36494[] = {f2232(({ const Value t36495 = L3_18630->v; ({ const Value t36496[] = {element(LEAFS2_18657->v, (truthy(({ const Value t36497 = get(element(RG_18587->v, get(q2_19949, NM(56), SITE(23392))), NM(478), SITE(23393)); !truthy(t36497) ? t36497 : get(LEAFS2_18657->v, NM(1449), SITE(23394)); })) ? TX(1829) : TX(88)))}; invoke(t36495, NM(267), SITE(23395), t36496, uint32_t(1)); }); }), Value(0.92), snowy7_18661, white2_18624)}; call(G.css2_1628, undefined, t36494, uint32_t(1)); }); set(t36499, NM(25), t36498, SITE(23396)); t36498; }); });
(void)({ const Value t36500 = c2_18573->v; invoke(t36500, NM(161), SITE(23397), nullptr, uint32_t(0)); });
(void)({ const Value t36501 = c2_18573->v; invoke(t36501, NM(159), SITE(23398), nullptr, uint32_t(0)); });
(void)({ const Value t36502 = pts3_19962; ({ const Value t36503[] = {Value(function(w2112, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18573), 0)}, 2))}; invoke(t36502, NM(21), SITE(23399), t36503, uint32_t(1)); }); });
{ double i_19975 = nn_19955;
for (; (i_19975 >= 0.0); (i_19975 = (i_19975 - 1.0))) {
(void)({ const Value t36505 = c2_18573->v; ({ const Value t36506[] = {element(element(pts3_19962, i_19975), 0.0), add(element(element(pts3_19962, i_19975), 1.0), Value(2.0))}; invoke(t36505, NM(165), SITE(23400), t36506, uint32_t(2)); }); });
} }
(void)({ const Value t36507 = c2_18573->v; invoke(t36507, NM(164), SITE(23401), nullptr, uint32_t(0)); });
(void)({ Value t36510 = c2_18573->v; ({ const Value t36509 = ({ const Value t36508[] = {col_19959}; call(G.css2_1628, undefined, t36508, uint32_t(1)); }); set(t36510, NM(25), t36509, SITE(23402)); t36509; }); });
(void)({ const Value t36511[] = {Value(function(w2113, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18573), 0)}, 2))}; call(G.row_437, undefined, t36511, uint32_t(1)); });
Value sno_19963 = ({ const Value t36512[] = {get(L3_18630->v, NM(78), SITE(23403)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t36513 = (0.2 + (0.16 * num(get(L3_18630->v, NM(325), SITE(23404))))); (t36513 + (0.64 * num(get(L3_18630->v, NM(263), SITE(23405))))); }))}; call(G.mixc2_1629, undefined, t36512, uint32_t(3)); });
(void)({ const Value t36514 = c2_18573->v; invoke(t36514, NM(31), SITE(23406), nullptr, uint32_t(0)); });
(void)({ const Value t36515 = c2_18573->v; invoke(t36515, NM(290), SITE(23407), nullptr, uint32_t(0)); });
(void)({ Value t36516 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); f1789(t36516, q2_19949, made(SHAPE(401), {pts3_19962, z_19950, Value(m3_19951), Value(a2_19952), Value(b_19953), top2_19961, col_19959, ground5_18665->v, sno_19963, Value(crisp_19957), Value(blur3_19956)})); });
if (truthy(({ const Value t36517 = get(q2_19949, NM(1276), SITE(23408)); !truthy(t36517) ? t36517 : Value((crisp_19957 > 0.15)); }))) {
{
Value na_19976 = ({ const Value t36518[] = {get(q2_19949, NM(95), SITE(23409)), get(q2_19949, NM(96), SITE(23410)), Value(0.28)}; call(G.mix3_223, undefined, t36518, uint32_t(3)); }); Value nb_19977 = ({ const Value t36519[] = {get(q2_19949, NM(95), SITE(23411)), get(q2_19949, NM(96), SITE(23412)), Value((0.28 + (0.3 * num(({ const Value t36520[] = {get(q2_19949, NM(110), SITE(23413)), Value(5.0)}; call(G.hash_226, undefined, t36520, uint32_t(2)); })))))}; call(G.mix3_223, undefined, t36519, uint32_t(3)); });
(void)({ const Value t36521 = c2_18573->v; invoke(t36521, NM(159), SITE(23414), nullptr, uint32_t(0)); });
(void)({ const Value t36522 = c2_18573->v; ({ const Value t36523[] = {f2216(na_19976, z_19950, carX_18604, s2_18596, f3_18594, dz_18586), Value(0.0)}; invoke(t36522, NM(166), SITE(23415), t36523, uint32_t(2)); }); });
{ double X_19980 = Jmax(num(na_19976), a2_19952);
for (; (X_19980 < Jmin(num(nb_19977), b_19953)); (void)(X_19980 = (X_19980 + 0.8))) {
for (Walk t36525(listed({Value((-1.0)), Value(1.0)})); t36525.next();) { Value d_19981 = t36525.now();
{
double y02_19982 = f2217(({ const Value t36526 = world_18575; ({ const Value t36527[] = {Value(X_19980)}; invoke(t36526, NM(40), SITE(23416), t36527, uint32_t(1)); }); }), z_19950, yh_18606, H0_18603, f3_18594, dz_18586);
(void)({ const Value t36528 = c2_18573->v; ({ const Value t36529[] = {f2216(Value(X_19980), z_19950, carX_18604, s2_18596, f3_18594, dz_18586), Value(y02_19982)}; invoke(t36528, NM(166), SITE(23417), t36529, uint32_t(2)); }); });
(void)({ const Value t36530 = c2_18573->v; ({ const Value t36531[] = {f2216(Value(({ double t36532 = X_19980; (t36532 + (num(d_19981) * 6.0)); })), z_19950, carX_18604, s2_18596, f3_18594, dz_18586), Value((y02_19982 - (9.0 * m3_19951)))}; invoke(t36530, NM(165), SITE(23418), t36531, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t36533 = c2_18573->v; invoke(t36533, NM(31), SITE(23419), nullptr, uint32_t(0)); });
Value xa_19978 = f2216(na_19976, z_19950, carX_18604, s2_18596, f3_18594, dz_18586); Value xb_19979 = f2216(nb_19977, z_19950, carX_18604, s2_18596, f3_18594, dz_18586);
(void)({ const Value t36534 = c2_18573->v; invoke(t36534, NM(159), SITE(23420), nullptr, uint32_t(0)); });
(void)({ const Value t36535 = c2_18573->v; ({ const Value t36536[] = {xa_19978, get(box10_18574, NM(8), SITE(23421)), Value((num(xb_19979) - num(xa_19978))), h4_18579}; invoke(t36535, NM(214), SITE(23422), t36536, uint32_t(4)); }); });
(void)({ const Value t36537 = c2_18573->v; invoke(t36537, NM(290), SITE(23423), nullptr, uint32_t(0)); });
(void)({ const Value t36538 = c2_18573->v; invoke(t36538, NM(159), SITE(23424), nullptr, uint32_t(0)); });
{ double X_19983 = std::floor((Jmax(num(na_19976), a2_19952) - 7.0));
for (; (X_19983 < (Jmin(num(nb_19977), b_19953) + 7.0)); (void)(X_19983 = (X_19983 + 0.9))) {
for (Walk t36540(listed({Value((-1.0)), Value(1.0)})); t36540.next();) { Value d_19984 = t36540.now();
{
double y02_19985 = (f2217(({ const Value t36541 = world_18575; ({ const Value t36542[] = {Value(X_19983)}; invoke(t36541, NM(40), SITE(23425), t36542, uint32_t(1)); }); }), z_19950, yh_18606, H0_18603, f3_18594, dz_18586) - (0.3 * m3_19951));
(void)({ const Value t36543 = c2_18573->v; ({ const Value t36544[] = {f2216(Value(X_19983), z_19950, carX_18604, s2_18596, f3_18594, dz_18586), Value(y02_19985)}; invoke(t36543, NM(166), SITE(23426), t36544, uint32_t(2)); }); });
(void)({ const Value t36545 = c2_18573->v; ({ const Value t36546[] = {f2216(Value(({ double t36547 = X_19983; (t36547 + (num(d_19984) * 7.0)); })), z_19950, carX_18604, s2_18596, f3_18594, dz_18586), Value((y02_19985 - (11.0 * m3_19951)))}; invoke(t36545, NM(165), SITE(23427), t36546, uint32_t(2)); }); });
}
}
} }
(void)({ Value t36551 = c2_18573->v; ({ const Value t36550 = ({ const Value t36548[] = {({ const Value t36549[] = {line8_18668->v, G.WHITE8_1702, Value(0.3)}; call(G.mixc2_1629, undefined, t36549, uint32_t(3)); }), Value((0.26 * crisp_19957))}; call(G.css2_1628, undefined, t36548, uint32_t(2)); }); set(t36551, NM(158), t36550, SITE(23428)); t36550; }); });
(void)({ const double t36552 = 0.7; set(c2_18573->v, NM(162), Value(t36552), SITE(23429)); t36552; });
(void)({ const Value t36553 = c2_18573->v; invoke(t36553, NM(163), SITE(23430), nullptr, uint32_t(0)); });
(void)({ const Value t36554 = c2_18573->v; invoke(t36554, NM(38), SITE(23431), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t36555 = c2_18573->v; invoke(t36555, NM(38), SITE(23432), nullptr, uint32_t(0)); });
if (less(white2_18624->v, Value(0.4), 1)) {
{
(void)({ const Value t36556 = c2_18573->v; invoke(t36556, NM(159), SITE(23433), nullptr, uint32_t(0)); });
(void)({ const Value t36557 = pts3_19962; ({ const Value t36558[] = {Value(function(w2114, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18573), 0)}, 2))}; invoke(t36557, NM(21), SITE(23434), t36558, uint32_t(1)); }); });
(void)({ const Value t36559 = TX(82); set(c2_18573->v, NM(156), t36559, SITE(23435)); t36559; });
(void)({ Value t36564 = c2_18573->v; ({ const Value t36563 = ({ const Value t36560[] = {({ const Value t36561[] = {get(L3_18630->v, NM(78), SITE(23436)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t36562 = (0.2 + (0.16 * num(get(L3_18630->v, NM(325), SITE(23437))))); (t36562 + (0.64 * num(get(L3_18630->v, NM(263), SITE(23438))))); }))}; call(G.mixc2_1629, undefined, t36561, uint32_t(3)); })}; call(G.css2_1628, undefined, t36560, uint32_t(1)); }); set(t36564, NM(158), t36563, SITE(23439)); t36563; }); });
(void)({ Value t36566 = c2_18573->v; ({ const double t36565 = ((0.95 * m3_19951) * num(white2_18624->v)); set(t36566, NM(162), Value(t36565), SITE(23440)); t36565; }); });
(void)({ const Value t36567 = c2_18573->v; invoke(t36567, NM(163), SITE(23441), nullptr, uint32_t(0)); });
(void)({ const Value t36568 = TX(1342); set(c2_18573->v, NM(156), t36568, SITE(23442)); t36568; });
}
}
if ((crisp_19957 > 0.02)) {
{
Value dry7_19988 = ({ const Value t36569 = get(element(RG_18587->v, get(q2_19949, NM(56), SITE(23443))), NM(478), SITE(23444)); truthy(t36569) ? t36569 : get(element(RG_18587->v, get(q2_19949, NM(56), SITE(23445))), NM(1409), SITE(23446)); });
for (Walk t36570(listed({listed({Value(0.0), ({ const Value t36572[] = {ground5_18665->v, G.BLACK7_1705, Value(0.16)}; call(G.mixc2_1629, undefined, t36572, uint32_t(3)); }), Value(1.0)}), listed({Value(1.0), ({ const Value t36573[] = {ground5_18665->v, listed({Value(226.0), Value(214.0), Value(176.0)}), Value((0.12 * num(get(L3_18630->v, NM(263), SITE(23447)))))}; call(G.mixc2_1629, undefined, t36573, uint32_t(3)); }), Value(1.0)})})); t36570.next();) { const Value t36571 = listOf(t36570.now()); Value k2_19989 = element(t36571, 0.0); Value tint4_19990 = element(t36571, 1.0); Value al_19991 = element(t36571, 2.0);
{
(void)({ const Value t36574 = c2_18573->v; invoke(t36574, NM(159), SITE(23448), nullptr, uint32_t(0)); });
{ double i_19992 = std::floor((a2_19952 / 0.7));
for (; (i_19992 < (b_19953 / 0.7)); (i_19992 = (i_19992 + 1.0))) {
{
Value R3_19993 = ({ const Value t36576[] = {get(world_18575, NM(106), SITE(23449)), Value(1003.0), Value(i_19992)}; call(G.hash_226, undefined, t36576, uint32_t(3)); });
if ((less(R3_19993, Value((truthy(dry7_19988) ? 0.42 : 0.82)), 1) || !equal(Value(double(i32(i_19992) & i32(1.0))), k2_19989))) {
continue;
}
double X_19994 = (num(({ double t36578 = i_19992; add(Value(t36578), ({ const Value t36577[] = {get(world_18575, NM(106), SITE(23450)), Value(1004.0), Value(i_19992)}; call(G.hash_226, undefined, t36577, uint32_t(3)); })); })) * 0.7);
if ((less(Value(X_19994), add(get(q2_19949, NM(95), SITE(23451)), Value(1.0)), 0) || (X_19994 > (num(get(q2_19949, NM(96), SITE(23452))) - 1.0)))) {
continue;
}
Value x_19995 = f2216(Value(X_19994), z_19950, carX_18604, s2_18596, f3_18594, dz_18586); double y_19996 = (({ double t36581 = f2217(({ const Value t36579 = world_18575; ({ const Value t36580[] = {Value(X_19994)}; invoke(t36579, NM(40), SITE(23453), t36580, uint32_t(1)); }); }), z_19950, yh_18606, H0_18603, f3_18594, dz_18586); (t36581 - (f2111(Value(X_19994), q2_19949, world_18575) * m3_19951)); }) + 1.6); double H_2_19997 = ((0.16 + ({ double t36582 = (0.5 * num(R3_19993)); (t36582 * (truthy(dry7_19988) ? 0.8 : 1.0)); })) * m3_19951); double W8_19998 = (((0.16 + (0.3 * num(({ const Value t36583[] = {get(world_18575, NM(106), SITE(23454)), Value(1005.0), Value(i_19992)}; call(G.hash_226, undefined, t36583, uint32_t(3)); })))) * m3_19951) + (blur3_19956 * 0.3));
(void)({ const Value t36584 = c2_18573->v; ({ const Value t36585[] = {Value((num(x_19995) - W8_19998)), Value(y_19996)}; invoke(t36584, NM(166), SITE(23455), t36585, uint32_t(2)); }); });
(void)({ const Value t36586 = c2_18573->v; ({ const Value t36587[] = {Value((num(x_19995) - (W8_19998 * 0.55))), Value((y_19996 - (H_2_19997 * 0.55)))}; invoke(t36586, NM(165), SITE(23456), t36587, uint32_t(2)); }); });
(void)({ const Value t36588 = c2_18573->v; ({ const Value t36589[] = {Value((num(x_19995) - (W8_19998 * 0.3))), Value((y_19996 - (H_2_19997 * 0.3)))}; invoke(t36588, NM(165), SITE(23457), t36589, uint32_t(2)); }); });
(void)({ const Value t36590 = c2_18573->v; ({ const Value t36591[] = {add(x_19995, Value((W8_19998 * 0.08))), Value((y_19996 - H_2_19997))}; invoke(t36590, NM(165), SITE(23458), t36591, uint32_t(2)); }); });
(void)({ const Value t36592 = c2_18573->v; ({ const Value t36593[] = {add(x_19995, Value((W8_19998 * 0.3))), Value((y_19996 - (H_2_19997 * 0.42)))}; invoke(t36592, NM(165), SITE(23459), t36593, uint32_t(2)); }); });
(void)({ const Value t36594 = c2_18573->v; ({ const Value t36595[] = {add(x_19995, Value((W8_19998 * 0.7))), Value((y_19996 - (H_2_19997 * 0.62)))}; invoke(t36594, NM(165), SITE(23460), t36595, uint32_t(2)); }); });
(void)({ const Value t36596 = c2_18573->v; ({ const Value t36597[] = {add(x_19995, Value(W8_19998)), Value(y_19996)}; invoke(t36596, NM(165), SITE(23461), t36597, uint32_t(2)); }); });
}
} }
(void)({ Value t36600 = c2_18573->v; ({ const Value t36599 = ({ const Value t36598[] = {tint4_19990, al_19991}; call(G.css2_1628, undefined, t36598, uint32_t(2)); }); set(t36600, NM(25), t36599, SITE(23462)); t36599; }); });
(void)({ const Value t36601 = c2_18573->v; invoke(t36601, NM(161), SITE(23463), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t36602 = c2_18573->v; invoke(t36602, NM(159), SITE(23464), nullptr, uint32_t(0)); });
{ double i_19999 = std::floor((a2_19952 / 1.7));
for (; (i_19999 < (b_19953 / 1.7)); (i_19999 = (i_19999 + 1.0))) {
{
Value R3_20000 = ({ const Value t36604[] = {get(world_18575, NM(106), SITE(23465)), Value(1001.0), Value(i_19999)}; call(G.hash_226, undefined, t36604, uint32_t(3)); });
if (less(R3_20000, Value(0.4), 1)) {
continue;
}
double X_20001 = (({ double t36605 = i_19999; (t36605 + (num(R3_20000) / 0.4)); }) * 1.7); Value x_20002 = f2216(Value(X_20001), Value((num(z_19950) - 0.8)), carX_18604, s2_18596, f3_18594, dz_18586); double y_20003 = ({ Value t36608 = ({ const Value t36606 = world_18575; ({ const Value t36607[] = {Value(X_20001)}; invoke(t36606, NM(40), SITE(23466), t36607, uint32_t(1)); }); }); f2217(t36608, Value((num(z_19950) - 0.8)), yh_18606, H0_18603, f3_18594, dz_18586); }); double u_20004 = ((0.2 + (0.9 * num(R3_20000))) * m3_19951);
(void)({ const Value t36609 = c2_18573->v; ({ const Value t36610[] = {Value((num(x_20002) - u_20004)), Value(y_20003)}; invoke(t36609, NM(166), SITE(23467), t36610, uint32_t(2)); }); });
(void)({ const Value t36611 = c2_18573->v; ({ const Value t36612[] = {Value((num(x_20002) - (u_20004 * 0.6))), Value((y_20003 - (u_20004 * 0.8)))}; invoke(t36611, NM(165), SITE(23468), t36612, uint32_t(2)); }); });
(void)({ const Value t36613 = c2_18573->v; ({ const Value t36614[] = {add(x_20002, Value((u_20004 * 0.4))), Value((y_20003 - (u_20004 * 0.9)))}; invoke(t36613, NM(165), SITE(23469), t36614, uint32_t(2)); }); });
(void)({ const Value t36615 = c2_18573->v; ({ const Value t36616[] = {add(add(x_20002, Value(u_20004)), Value((blur3_19956 * 0.2))), Value(y_20003)}; invoke(t36615, NM(165), SITE(23470), t36616, uint32_t(2)); }); });
}
} }
(void)({ Value t36620 = c2_18573->v; ({ const Value t36619 = ({ const Value t36617[] = {({ const Value t36618[] = {col_19959, G.BLACK7_1705, Value(0.24)}; call(G.mixc2_1629, undefined, t36618, uint32_t(3)); })}; call(G.css2_1628, undefined, t36617, uint32_t(1)); }); set(t36620, NM(25), t36619, SITE(23471)); t36619; }); });
(void)({ const Value t36621 = c2_18573->v; invoke(t36621, NM(161), SITE(23472), nullptr, uint32_t(0)); });
(void)({ const Value t36622 = c2_18573->v; invoke(t36622, NM(31), SITE(23473), nullptr, uint32_t(0)); });
(void)({ const Value t36623 = c2_18573->v; ({ const Value t36624[] = {Value(((-0.05) * m3_19951)), Value(((-0.07) * m3_19951))}; invoke(t36623, NM(180), SITE(23474), t36624, uint32_t(2)); }); });
(void)({ const Value t36625 = c2_18573->v; invoke(t36625, NM(290), SITE(23475), nullptr, uint32_t(0)); });
(void)({ Value t36629 = c2_18573->v; ({ const Value t36628 = ({ const Value t36626[] = {({ const Value t36627[] = {col_19959, listed({Value(222.0), Value(206.0), Value(178.0)}), Value((0.14 * num(get(L3_18630->v, NM(263), SITE(23476)))))}; call(G.mixc2_1629, undefined, t36627, uint32_t(3)); })}; call(G.css2_1628, undefined, t36626, uint32_t(1)); }); set(t36629, NM(25), t36628, SITE(23477)); t36628; }); });
(void)({ const Value t36630 = c2_18573->v; invoke(t36630, NM(161), SITE(23478), nullptr, uint32_t(0)); });
(void)({ const Value t36631 = c2_18573->v; invoke(t36631, NM(38), SITE(23479), nullptr, uint32_t(0)); });
return undefined;
}
// dim12 58480
Value f2181(Value q2_20432, double kin4_20417, Box* tone3_18672, Value z_20413, Box* L3_18630, Value o_20412, Box* ground5_18665, Box* airy2_18670, Value st4_18576, Box* here3_18601) { Globals& G = *now_; 
Value p_20433 = ({ const Value t37859[] = {({ const Value t37860[] = {Value(kin4_20417), ({ Value t37864 = (less(z_20413, Value(52.0), 1) ? z_20413 : Value(0.0)); f2236(t37864, ({ const Value t37861 = L3_18630->v; ({ const Value t37862[] = {({ const Value t37863[] = {q2_20432}; call(G.hex3_1627, undefined, t37863, uint32_t(1)); })}; invoke(t37861, NM(267), SITE(24236), t37862, uint32_t(1)); }); }), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601); }), ({ const Value t37865[] = {q2_20432}; call(G.hex3_1627, undefined, t37865, uint32_t(1)); })}; call(G.den_294, undefined, t37860, uint32_t(3)); }), G.BLACK7_1705, Value((less(z_20413, Value(52.0), 1) ? 0.15 : (truthy(get(o_20412, NM(1460), SITE(24237))) ? 0.1 : 0.24)))}; call(G.mixc2_1629, undefined, t37859, uint32_t(3)); });
return (truthy(({ const Value t37870 = get(o_20412, NM(314), SITE(24240)); !truthy(t37870) ? t37870 : Value(less(get(L3_18630->v, NM(203), SITE(24241)), Value(0.01), 1)); })) ? ({ const Value t37866[] = {p_20433, ({ const Value t37867[] = {({ const Value t37868[] = {q2_20432}; call(G.hex3_1627, undefined, t37868, uint32_t(1)); }), Value(0.5)}; call(G.lampOn_1059, undefined, t37867, uint32_t(2)); }), Value(({ double t37869 = (0.75 * num(get(o_20412, NM(314), SITE(24238)))); (t37869 * num(get(L3_18630->v, NM(203), SITE(24239)))); }))}; call(G.mixc2_1629, undefined, t37866, uint32_t(3)); }) : p_20433);
}
// function 55016
Value w2222(const Call& c) { Globals& G = *now_; (void)c;     Value d_20726 = c[0]; 
return Value((num(d_20726) - ({ double t38520 = G.TAU33_1691; (t38520 * Jround((num(d_20726) / G.TAU33_1691))); })));
}
// airy2 55022
double f2234(Value z_20743, Value st4_18576, Box* here3_18601) { 
return (truthy(get(st4_18576, NM(1342), SITE(24589))) ? 0.0 : (1.0 - std::exp(({ double t38543 = ((-3.912) * num(z_20743)); (t38543 / num(get(here3_18601->v, NM(184), SITE(24588)))); }))));
}
Value w2234(const Call& c) { (void)c; const Value st4_18576 = c.fn->held_()[0]; Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2234(c[0], st4_18576, here3_18601)); }
// function 55054
Value w2246(const Call& c) { (void)c;   const Value q2_20769 = c.fn->held_()[0]; const Value a2_20770 = c.fn->held_()[1];  Value K2_20771 = c[0]; 
return ({ const Value t38575 = K2_20771; const Value t38576 = element(t38575, q2_20769); ({ Arr* t38577 = array(1); spread(t38577, a2_20770); const Value t38577r = call(t38576, t38575, t38577->a, uint32_t(t38577->n)); keep(t38577); t38577r; }); });
}
// function 55551
Value w2274(const Call& c) { (void)c;   Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_18575 = c.fn->held_()[1]; Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_18574 = c.fn->held_()[4]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value i_20901 = c[0]; 
Value X_20902 = ({ Value t38794 = get(i_20901, NM(77), SITE(24753)); f2216(t38794, get(i_20901, NM(108), SITE(24754)), carX_18604, s2_18596, f3_18594, dz_18586); }); double far7_20903 = Jmax(260.0, ({ double t38799 = (num(add(Value(150.0), ({ const Value t38798 = ({ Value t38796; t38796 = ({ const Value t38797 = get(get(world_18575, NM(78), SITE(24755)), NM(1494), SITE(24756)); if (t38797.none()) goto L38795; element(t38797, get(i_20901, NM(85), SITE(24757))); }); L38795: t38796; }); truthy(t38798) ? t38798 : Value(0.0); }))) * num(f3_18594->v)); (t38799 / num(add(get(i_20901, NM(108), SITE(24758)), dz_18586->v))); }));
return Value(((less(X_20902, Value((num(get(box10_18574, NM(7), SITE(24759))) - far7_20903)), 1) && less(X_20902, add(right_18608->v, Value(far7_20903)), 0)) || ({ double t38804 = std::fabs((num(get(i_20901, NM(77), SITE(24760))) - num(s2_18596->v))); less(Value(t38804), (equal(get(i_20901, NM(85), SITE(24764)), TX(1782)) ? Value(3200.0) : ({ const Value t38803 = ({ Value t38801; t38801 = ({ const Value t38802 = get(get(world_18575, NM(78), SITE(24761)), NM(1494), SITE(24762)); if (t38802.none()) goto L38800; element(t38802, get(i_20901, NM(85), SITE(24763))); }); L38800: t38801; }); truthy(t38803) ? t38803 : Value(0.0); })), 0); })));
}
// dim12 62042
Value f2396(Value v_21550, Value K_21538, Value L3_21545) { 
return ({ const Value t39823 = K_21538; ({ const Value t39824[] = {({ const Value t39825 = K_21538; ({ const Value t39826[] = {({ const Value t39827 = K_21538; ({ const Value t39828[] = {({ const Value t39829 = L3_21545; ({ const Value t39830[] = {v_21550}; invoke(t39829, NM(267), SITE(25520), t39830, uint32_t(1)); }); }), get(L3_21545, NM(78), SITE(25521)), Value(0.1)}; invoke(t39827, NM(234), SITE(25522), t39828, uint32_t(3)); }); }), listed({Value(8.0), Value(10.0), Value(12.0)}), Value((0.2 * num(get(L3_21545, NM(203), SITE(25523)))))}; invoke(t39825, NM(234), SITE(25524), t39826, uint32_t(3)); }); })}; invoke(t39823, NM(233), SITE(25525), t39824, uint32_t(1)); }); });
}
Value w2396(const Call& c) { (void)c; const Value K_21538 = c.fn->held_()[0]; const Value L3_21545 = c.fn->held_()[1]; return Value(f2396(c[0], K_21538, L3_21545)); }
// mirror4 64072
Value f2469(Value K_22081, Value i0_22082, Value N8_22083, Value x02_22084, Value dx_22085, Value SP_22086, Value Y_22087, Value z_22088) { Globals& G = *now_; 
const Value t40950 = K_22081; needObject(t40950); Value c2_22089 = get(t40950, NM(128), SITE(26193)); Value css12_22090 = get(t40950, NM(233), SITE(26194)); Value L3_22091 = get(t40950, NM(171), SITE(26195)); double wet__22092 = ({ Value t40954 = ({ const Value t40951[] = {({ const Value t40953 = ({ const Value t40952 = get(get(K_22081, NM(120), SITE(26196)), NM(509), SITE(26197)); !t40952.none() ? t40952 : get(get(K_22081, NM(120), SITE(26198)), NM(488), SITE(26199)); }); !t40953.none() ? t40953 : Value(0.0); }), Value(0.2), Value(0.7)}; call(G.ease_225, undefined, t40951, uint32_t(3)); }); (num(t40954) * (1.0 - num(get(K_22081, NM(332), SITE(26200))))); });
if ((wet__22092 < 0.02)) {
return undefined;
}
Value on13_22093 = ({ const Value t40955[] = {K_22081, TX(1900)}; call(G.share_1956, undefined, t40955, uint32_t(2)); });
(void)({ const Value t40956[] = {N8_22083, Value(function(w2470, "", 1, {on13_22093, i0_22082, dx_22085}, 2)), Value(function(w2471, "", 2, {c2_22089, x02_22084, SP_22086, Y_22087, K_22081, css12_22090, L3_22091, z_22088, Value(wet__22092)}, 2))}; call(G.runs_1972, undefined, t40956, uint32_t(3)); });
return undefined;
}
// pinewood 64166
Value f2480(Value K_22195, Value n3_22196, Value z_22197, Value i0_22198, Value N8_22199, Value x02_22200, Value dx_22201, Value SP_22202, Value Y_22203) { Globals& G = *now_; 
const Value t41118 = K_22195; needObject(t41118); Value c2_22204 = get(t41118, NM(128), SITE(26307)); Value css12_22205 = get(t41118, NM(233), SITE(26308)); Value L3_22206 = get(t41118, NM(171), SITE(26309)); Value sd_22207 = get(get(K_22195, NM(119), SITE(26310)), NM(106), SITE(26311)); double m3_22208 = ({ Value t41119 = get(K_22195, NM(181), SITE(26312)); (num(t41119) / num(add(z_22197, get(K_22195, NM(285), SITE(26313))))); }); Value on13_22209 = ({ const Value t41120[] = {K_22195, TX(1904)}; call(G.share_1956, undefined, t41120, uint32_t(2)); }); Value d_22210 = Value(array());
{ double i_22211 = 0.0;
for (; less(Value(i_22211), N8_22199, 0); (i_22211 = (i_22211 + 1.0))) {
{
double X_22212 = (num(add(i0_22198, Value(i_22211))) * num(dx_22201));
(void)({ const Value t41122 = d_22210; ({ const Value t41123[] = {((less(({ const Value t41127[] = {Value(X_22212)}; call(on13_22209, undefined, t41127, uint32_t(1)); }), Value(0.9), 1) && ({ Value t41130 = element(Y_22203, i_22211); less(t41130, ({ const Value t41128 = K_22195; ({ const Value t41129[] = {add(get(G.LEVEL4_1945, NM(1530), SITE(26314)), Value(1.0)), z_22197}; invoke(t41128, NM(297), SITE(26315), t41129, uint32_t(2)); }); }), 0); })) ? add(({ Value t41126 = ({ const Value t41124[] = {sd_22207, add(Value(1820.0), n3_22196), Value((X_22212 / (num(z_22197) * 0.34)))}; call(G.noise_227, undefined, t41124, uint32_t(3)); }); add(t41126, Value((0.5 * num(({ const Value t41125[] = {sd_22207, add(Value(1825.0), n3_22196), Value((X_22212 / (num(z_22197) * 0.1)))}; call(G.noise_227, undefined, t41125, uint32_t(3)); }))))); }), Value(0.24)) : Value(0.0))}; invoke(t41122, NM(2), SITE(26316), t41123, uint32_t(1)); }); });
}
} }
(void)({ const Value t41131 = c2_22204; invoke(t41131, NM(159), SITE(26317), nullptr, uint32_t(0)); });
(void)({ const Value t41132[] = {N8_22199, Value(function(w2481, "", 1, {d_22210}, 2)), Value(function(w2482, "", 2, {c2_22204, x02_22200, SP_22202, Y_22203, d_22210, sd_22207, i0_22198, Value(m3_22208), K_22195, z_22197}, 2))}; call(G.runs_1972, undefined, t41132, uint32_t(3)); });
(void)({ const Value t41140 = ({ const Value t41133[] = {({ const Value t41134 = K_22195; ({ const Value t41135[] = {z_22197, ({ const Value t41136 = K_22195; ({ const Value t41137[] = {({ const Value t41138 = L3_22206; ({ const Value t41139[] = {listed({Value(69.0), Value(82.0), Value(56.0)})}; invoke(t41138, NM(267), SITE(26318), t41139, uint32_t(1)); }); }), Value(0.45)}; invoke(t41136, NM(281), SITE(26319), t41137, uint32_t(2)); }); })}; invoke(t41134, NM(284), SITE(26320), t41135, uint32_t(2)); }); })}; call(css12_22205, undefined, t41133, uint32_t(1)); }); set(c2_22204, NM(25), t41140, SITE(26321)); t41140; });
(void)({ const Value t41141 = c2_22204; invoke(t41141, NM(161), SITE(26322), nullptr, uint32_t(0)); });
return undefined;
}
// fire2 70049
Value f2607(Value K_22976, Value P14_22977, double x_22978, double k_22979) { Globals& G = *now_; if (missing(k_22979)) k_22979 = 1.0; 
const Value t42885 = K_22976; needObject(t42885); Value c2_22980 = get(t42885, NM(128), SITE(27357)); Value L3_22981 = get(t42885, NM(171), SITE(27358)); Value time_22982 = get(t42885, NM(123), SITE(27359)); double t_22983 = ((num(time_22982) * 7.0) + (x_22978 * 3.0));
{
double a2_22984 = ((0.14 + (0.3 * num(get(L3_22981, NM(203), SITE(27360))))) * (0.85 + (0.15 * std::sin(t_22983))));
(void)({ const Value t42886 = c2_22980; invoke(t42886, NM(31), SITE(27361), nullptr, uint32_t(0)); });
(void)({ const Value t42887 = c2_22980; ({ const Value t42888[] = {({ const Value t42889 = P14_22977; ({ const Value t42890[] = {Value(x_22978)}; invoke(t42889, NM(83), SITE(27362), t42890, uint32_t(1)); }); }), ({ const Value t42891 = P14_22977; ({ const Value t42892[] = {Value(0.05)}; invoke(t42891, NM(241), SITE(27363), t42892, uint32_t(1)); }); })}; invoke(t42887, NM(180), SITE(27364), t42888, uint32_t(2)); }); });
(void)({ const Value t42893 = c2_22980; ({ const Value t42894[] = {Value(1.0), Value(0.13)}; invoke(t42893, NM(155), SITE(27365), t42894, uint32_t(2)); }); });
(void)({ const Value t42895[] = {K_22976, Value(0.0), Value(0.0), Value(((5.5 * k_22979) * num(get(P14_22977, NM(235), SITE(27366))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(a2_22984)}; call(G.glow_1893, undefined, t42895, uint32_t(6)); });
(void)({ const Value t42896 = c2_22980; invoke(t42896, NM(38), SITE(27367), nullptr, uint32_t(0)); });
(void)({ const Value t42897[] = {K_22976, ({ const Value t42898 = P14_22977; ({ const Value t42899[] = {Value(x_22978)}; invoke(t42898, NM(83), SITE(27368), t42899, uint32_t(1)); }); }), ({ const Value t42900 = P14_22977; ({ const Value t42901[] = {Value((0.9 * k_22979))}; invoke(t42900, NM(241), SITE(27369), t42901, uint32_t(1)); }); }), Value(((1.5 * k_22979) * num(get(P14_22977, NM(235), SITE(27370))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((a2_22984 * 0.8))}; call(G.glow_1893, undefined, t42897, uint32_t(6)); });
}
(void)({ const Value t42902 = P14_22977; ({ const Value t42903[] = {listed({listed({listed({Value((x_22978 - (0.5 * k_22979))), Value(0.02)}), listed({Value((x_22978 + (0.4 * k_22979))), Value(0.2)})}), listed({listed({Value((x_22978 + (0.5 * k_22979))), Value(0.02)}), listed({Value((x_22978 - (0.35 * k_22979))), Value(0.2)})})}), ({ const Value t42904 = K_22976; ({ const Value t42905[] = {({ const Value t42906 = K_22976; ({ const Value t42907[] = {({ const Value t42908 = get(K_22976, NM(171), SITE(27371)); ({ const Value t42909[] = {listed({Value(84.0), Value(60.0), Value(48.0)})}; invoke(t42908, NM(267), SITE(27372), t42909, uint32_t(1)); }); }), get(get(K_22976, NM(171), SITE(27373)), NM(78), SITE(27374)), Value(0.2)}; invoke(t42906, NM(234), SITE(27375), t42907, uint32_t(3)); }); })}; invoke(t42904, NM(233), SITE(27376), t42905, uint32_t(1)); }); }), Value(Jmax(1.6, (0.12 * num(get(P14_22977, NM(235), SITE(27377))))))}; invoke(t42902, NM(246), SITE(27378), t42903, uint32_t(3)); }); });
for (Walk t42910(listed({listed({Value((-0.12)), Value(0.55), Value(0.16), listed({Value(255.0), Value(120.0), Value(40.0)})}), listed({Value(0.14), Value(0.7), Value(0.17), listed({Value(255.0), Value(146.0), Value(50.0)})}), listed({Value(0.02), Value(0.5), Value(0.1), listed({Value(255.0), Value(224.0), Value(140.0)})})})); t42910.next();) { const Value t42911 = listOf(t42910.now()); Value a2_22985 = element(t42911, 0.0); Value h4_22986 = element(t42911, 1.0); Value w_22987 = element(t42911, 2.0); Value col_22988 = element(t42911, 3.0);
{
double H6_22989 = ({ double t42912 = (num(h4_22986) * k_22979); (t42912 * (0.8 + (0.25 * std::sin((t_22983 + (num(a2_22985) * 30.0)))))); }); double W8_22990 = (num(w_22987) * k_22979);
(void)({ const Value t42913 = P14_22977; ({ const Value t42914[] = {listed({listed({Value((num(add(Value(x_22978), a2_22985)) - W8_22990)), Value(0.1)}), listed({Value((num(add(Value(x_22978), a2_22985)) - (W8_22990 * 0.7))), Value((H6_22989 * 0.5))}), listed({({ Value t42915 = add(Value(x_22978), a2_22985); add(t42915, Value((0.05 * std::sin(((t_22983 * 1.3) + (num(a2_22985) * 9.0)))))); }), Value((H6_22989 + 0.1))}), listed({add(add(Value(x_22978), a2_22985), Value((W8_22990 * 0.8))), Value((H6_22989 * 0.45))}), listed({add(add(Value(x_22978), a2_22985), Value(W8_22990)), Value(0.1)})}), ({ const Value t42916 = K_22976; ({ const Value t42917[] = {col_22988, Value(0.9)}; invoke(t42916, NM(233), SITE(27379), t42917, uint32_t(2)); }); }), Value(false)}; invoke(t42913, NM(245), SITE(27380), t42914, uint32_t(3)); }); });
}
}
if (less(get(L3_22981, NM(203), SITE(27381)), Value(0.01), 1)) {
{ double j_22991 = 0.0;
for (; (j_22991 < 5.0); (j_22991 = (j_22991 + 1.0))) {
{
Value u_22992 = f58(time_22982, 0.5, j_22991, Value(5.0), undefined);
(void)({ const Value t42922 = ({ const Value t42919 = K_22976; ({ const Value t42920[] = {listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t42921 = ((1.0 - num(u_22992)) * 0.8); (t42921 * num(get(L3_22981, NM(203), SITE(27382)))); }))}; invoke(t42919, NM(233), SITE(27383), t42920, uint32_t(2)); }); }); set(c2_22980, NM(25), t42922, SITE(27384)); t42922; });
(void)({ const Value t42923 = c2_22980; ({ const Value t42924[] = {({ const Value t42925 = P14_22977; ({ const Value t42926[] = {Value((x_22978 + (0.3 * std::sin(({ double t42927 = (j_22991 * 5.0); (t42927 + (num(u_22992) * 4.0)); })))))}; invoke(t42925, NM(83), SITE(27385), t42926, uint32_t(1)); }); }), ({ const Value t42928 = P14_22977; ({ const Value t42929[] = {Value((0.5 + ((num(u_22992) * 2.4) * k_22979)))}; invoke(t42928, NM(241), SITE(27386), t42929, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t42923, NM(44), SITE(27387), t42924, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// road2 71891
Value w2658(const Call& c) { Globals& G = *now_; (void)c;     Value K_23378 = c[0]; const Value t43799 = c[1]; needObject(t43799); Value A3_23379 = get(t43799, NM(1385), SITE(27918)); Value N8_23380 = get(t43799, NM(172), SITE(27919)); Value M7_23381 = get(t43799, NM(1302), SITE(27920)); Value X02_23382 = get(t43799, NM(117), SITE(27921)); Value dX_23383 = get(t43799, NM(1299), SITE(27922)); Value P14_23384 = get(t43799, NM(633), SITE(27923)); 
const Value t43800 = K_23378; needObject(t43800); Value c2_23385 = get(t43800, NM(128), SITE(27924)); Value css12_23386 = get(t43800, NM(233), SITE(27925)); Value mixc16_23387 = get(t43800, NM(234), SITE(27926)); Value L3_23388 = get(t43800, NM(171), SITE(27927)); Value PX_23389 = get(t43800, NM(296), SITE(27928)); Value PY_23390 = get(t43800, NM(297), SITE(27929)); Value world_23391 = get(t43800, NM(119), SITE(27930)); Value sandy2_23392 = get(K_23378, NM(364), SITE(27931)); Value wet7_23393 = get(get(K_23378, NM(120), SITE(27932)), NM(488), SITE(27933)); Value base10_23394 = ({ const Value t43801[] = {sandy2_23392, get(L3_23388, NM(78), SITE(27934)), Value((0.25 * num(get(L3_23388, NM(203), SITE(27935)))))}; call(mixc16_23387, undefined, t43801, uint32_t(3)); }); Value X12_23395 = add(X02_23382, Value((num(M7_23381) * num(dX_23383)))); Value sd_23396 = get(world_23391, NM(106), SITE(27936));
(void)({ N8_23380; undefined; });
Value has9_23398 = ({ const Value t43804 = get(({ Value t43802 = get(K_23378, NM(372), SITE(27937)); element(t43802, get(K_23378, NM(373), SITE(27938))); }), NM(466), SITE(27939)); truthy(t43804) ? t43804 : get(({ Value t43803 = get(K_23378, NM(372), SITE(27940)); element(t43803, get(K_23378, NM(375), SITE(27941))); }), NM(466), SITE(27942)); });
if (truthy(has9_23398)) {
{
Value a2_23405 = null;

{ double i_23421 = 0.0;
for (; less(Value(i_23421), M7_23381, 2); (void)(i_23421 = (i_23421 + 2.0))) {
{
Value X_23422 = add(X02_23382, Value((i_23421 * num(dX_23383)))); bool g_23423 = f2659(X_23422, world_23391, K_23378);
if ((g_23423 && equal(a2_23405, null))) {
(void)(a2_23405 = X_23422);
}
if ((!g_23423 && !equal(a2_23405, null))) {
{
(void)f2661(a2_23405, X_23422, dX_23383, c2_23385, X02_23382, M7_23381, PX_23389, A3_23379, K_23378, css12_23386, mixc16_23387, base10_23394, L3_23388, sd_23396, PY_23390, world_23391);
(void)(a2_23405 = null);
}
}
}
} }
if (!equal(a2_23405, null)) {
(void)f2661(a2_23405, X12_23395, dX_23383, c2_23385, X02_23382, M7_23381, PX_23389, A3_23379, K_23378, css12_23386, mixc16_23387, base10_23394, L3_23388, sd_23396, PY_23390, world_23391);
}
}
}
double dryness_23400 = ({ double t43809 = (truthy(({ const Value t43808 = get(({ Value t43806 = get(K_23378, NM(372), SITE(27943)); element(t43806, get(K_23378, NM(373), SITE(27944))); }), NM(478), SITE(27945)); truthy(t43808) ? t43808 : get(({ Value t43807 = get(K_23378, NM(372), SITE(27946)); element(t43807, get(K_23378, NM(375), SITE(27947))); }), NM(478), SITE(27948)); })) ? 1.0 : 0.55); (t43809 * (1.0 - (0.7 * num(wet7_23393)))); });
for (Walk t43810(listed({listed({Value(1.0), Value(0.0), Value(0.5)}), listed({Value((-1.0)), Value(24.45), Value(0.0)})})); t43810.next();) { const Value t43811 = listOf(t43810.now()); Value side7_23424 = element(t43811, 0.0); Value off3_23425 = element(t43811, 1.0); Value w0_23426 = element(t43811, 2.0);
{
(void)({ const Value t43812 = c2_23385; invoke(t43812, NM(159), SITE(27949), nullptr, uint32_t(0)); });
Value l_23427 = Value(array());
{ double X_23428 = (std::floor((num(X02_23382) / 3.0)) * 3.0);
for (; ({ double t43814 = X_23428; less(Value(t43814), add(X12_23395, Value(3.0)), 2); }); (void)(X_23428 = (X_23428 + 3.0))) {
{
double k_23429 = double(i32(num(({ const Value t43815[] = {Value(((X_23428 - num(X02_23382)) / num(dX_23383))), Value(0.0), M7_23381}; call(G.clamp4_222, undefined, t43815, uint32_t(3)); }))) | i32(0.0)); double q2_23430 = (Jmax(0.0, ({ double t43818 = (0.35 + (0.9 * num(({ const Value t43816[] = {sd_23396, Value((less(side7_23424, Value(0.0), 1) ? 1833.0 : 1834.0)), Value((X_23428 / 26.0))}; call(G.noise_227, undefined, t43816, uint32_t(3)); })))); (t43818 + (0.8 * Jmax(0.0, num(({ const Value t43817[] = {sd_23396, Value(1835.0), Value((X_23428 / 210.0))}; call(G.noise_227, undefined, t43817, uint32_t(3)); }))))); })) * dryness_23400); Value z_23431 = (less(side7_23424, Value(0.0), 1) ? add(element(A3_23379, k_23429), w0_23426) : off3_23425);
(void)({ const Value t43819 = l_23427; ({ const Value t43820[] = {listed({Value(X_23428), z_23431, Value(q2_23430)})}; invoke(t43819, NM(2), SITE(27950), t43820, uint32_t(1)); }); });
}
} }
(void)({ const Value t43821 = l_23427; ({ const Value t43822[] = {Value(function(w2662, "", 2, {c2_23385, PX_23389, PY_23390, world_23391}, 2))}; invoke(t43821, NM(21), SITE(27951), t43822, uint32_t(1)); }); });
{ double i_23435 = (num(lengthOf(l_23427, SITE(27952))) - 1.0);
for (; (i_23435 >= 0.0); (i_23435 = (i_23435 - 1.0))) {
{
const Value t43824 = listOf(element(l_23427, i_23435)); Value X_23436 = element(t43824, 0.0); Value z_23437 = element(t43824, 1.0); Value q2_23438 = element(t43824, 2.0);
(void)({ const Value t43825 = c2_23385; ({ const Value t43826[] = {({ const Value t43827[] = {X_23436, Value((num(z_23437) - (num(side7_23424) * num(add(Value((num(q2_23438) * 1.3)), w0_23426)))))}; call(PX_23389, undefined, t43827, uint32_t(2)); }), f2660(X_23436, Value((num(z_23437) - (num(side7_23424) * num(add(Value((num(q2_23438) * 1.3)), w0_23426))))), PY_23390, world_23391)}; invoke(t43825, NM(165), SITE(27953), t43826, uint32_t(2)); }); });
}
} }
(void)({ const Value t43828 = c2_23385; invoke(t43828, NM(164), SITE(27954), nullptr, uint32_t(0)); });
(void)({ const Value t43830 = ({ const Value t43829[] = {base10_23394, Value(0.82)}; call(css12_23386, undefined, t43829, uint32_t(2)); }); set(c2_23385, NM(25), t43830, SITE(27955)); t43830; });
(void)({ const Value t43831 = c2_23385; invoke(t43831, NM(161), SITE(27956), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t43834 = ({ const Value t43833 = get(({ Value t43832 = get(K_23378, NM(372), SITE(27957)); element(t43832, get(K_23378, NM(373), SITE(27958))); }), NM(478), SITE(27959)); !truthy(t43833) ? t43833 : Value(less(get(get(K_23378, NM(120), SITE(27960)), NM(319), SITE(27961)), Value(4.4), 1)); }); !truthy(t43834) ? t43834 : Value(less(wet7_23393, Value(0.2), 0)); }))) {
{
(void)({ const Value t43838 = ({ const Value t43835[] = {({ const Value t43836[] = {base10_23394, G.WHITE10_2149, Value(0.2)}; call(mixc16_23387, undefined, t43836, uint32_t(3)); }), Value((0.16 * num(({ const Value t43837[] = {Value(((num(get(get(K_23378, NM(120), SITE(27962)), NM(319), SITE(27963))) - 4.0) / 4.0))}; call(G.clamp4_222, undefined, t43837, uint32_t(1)); }))))}; call(css12_23386, undefined, t43835, uint32_t(2)); }); set(c2_23385, NM(158), t43838, SITE(27964)); t43838; });
(void)({ const double t43839 = 1.6; set(c2_23385, NM(162), Value(t43839), SITE(27965)); t43839; });
(void)({ const Value t43840 = c2_23385; invoke(t43840, NM(159), SITE(27966), nullptr, uint32_t(0)); });
{ double e_23439 = 0.0;
for (; (e_23439 < 14.0); (e_23439 = (e_23439 + 1.0))) {
{
double v_23440 = (({ double t43843 = Jsign(({ const double t43842 = (-num(get(get(K_23378, NM(120), SITE(27967)), NM(273), SITE(27968)))); truthy(t43842) ? t43842 : (-1.0); })); (t43843 * num(get(get(K_23378, NM(120), SITE(27969)), NM(319), SITE(27970)))); }) * 1.6); double L__23441 = (num(X12_23395) - num(X02_23382)); Value X_23442 = add(X02_23382, Value(Jmod((Jmod(({ double t43844 = ((e_23439 * 7.77) * 13.0); (t43844 + (num(get(K_23378, NM(123), SITE(27971))) * v_23440)); }), L__23441) + L__23441), L__23441))); double z_23443 = (25.5 + (9.0 * num(({ const Value t43845[] = {Value(e_23439), Value(5.0)}; call(G.hash_226, undefined, t43845, uint32_t(2)); }))));
{ double q2_23444 = 0.0;
for (; (q2_23444 <= 6.0); (q2_23444 = (q2_23444 + 1.0))) {
(void)({ const Value t43847 = c2_23385; const Value t43848 = element(t43847, (truthy(q2_23444) ? TX(102) : TX(103))); ({ const Value t43849[] = {({ const Value t43850[] = {add(X_23442, Value((q2_23444 * 1.2))), Value((z_23443 + (0.5 * std::sin(({ double t43852 = ({ double t43851 = q2_23444; (t43851 + e_23439); }); (t43852 + (num(get(K_23378, NM(123), SITE(27972))) * 2.0)); })))))}; call(PX_23389, undefined, t43850, uint32_t(2)); }), Value((num(f2660(X_23442, Value(z_23443), PY_23390, world_23391)) - 1.0))}; call(t43848, t43847, t43849, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t43853 = c2_23385; invoke(t43853, NM(163), SITE(27973), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 72220
Value w2675(const Call& c) { (void)c;     Value q2_23558 = c[0]; 
return add(q2_23558, Value(((250.0 - num(q2_23558)) * 0.35)));
}
// either3 73597
Value f2758(Value k_24154, Value A3_24151, Value B12_24152) { 
return ({ const Value t45289 = element(A3_24151, k_24154); truthy(t45289) ? t45289 : element(B12_24152, k_24154); });
}
// stilt 73759
Value f2767(Value K_24244, Value P14_24245, double a2_24246, double w_24247, double up6_24248, Value r_24249, double u_24250, Value mat5_24251, Value o_24252) { Globals& G = *now_; if (missing(o_24252)) o_24252 = Value(object()); 
Value wood4_24253 = ({ const Value t45438[] = {({ Value t45440 = G.TEAK_2280; element(t45440, double(i32((num(({ const Value t45439[] = {Value(u_24250)}; call(r_24249, undefined, t45439, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_24251, undefined, t45438, uint32_t(1)); }); Value old3_24254 = ({ const Value t45441[] = {listed({Value(86.0), Value(72.0), Value(60.0)})}; call(mat5_24251, undefined, t45441, uint32_t(1)); }); Value roof4_24255 = ({ const Value t45442[] = {(less(({ const Value t45446[] = {Value((u_24250 + 1.0))}; call(r_24249, undefined, t45446, uint32_t(1)); }), Value(0.5), 0) ? ({ Value t45444 = G.TIN2_2279; element(t45444, double(i32((num(({ const Value t45443[] = {Value((u_24250 + 2.0))}; call(r_24249, undefined, t45443, uint32_t(1)); })) * 5.0)) | i32(0.0))); }) : (less(({ const Value t45445[] = {Value((u_24250 + 1.0))}; call(r_24249, undefined, t45445, uint32_t(1)); }), Value(0.78), 0) ? listed({Value(142.0), Value(124.0), Value(92.0)}) : listed({Value(156.0), Value(88.0), Value(66.0)})))}; call(mat5_24251, undefined, t45442, uint32_t(1)); }); double h4_24256 = (2.3 + (0.4 * num(({ const Value t45447[] = {Value((u_24250 + 3.0))}; call(r_24249, undefined, t45447, uint32_t(1)); })))); Value paint4_24257 = (less(({ const Value t45451[] = {Value((u_24250 + 4.0))}; call(r_24249, undefined, t45451, uint32_t(1)); }), Value(0.3), 0) ? ({ const Value t45448[] = {({ Value t45450 = listed({listed({Value(96.0), Value(146.0), Value(158.0)}), listed({Value(122.0), Value(160.0), Value(122.0)}), listed({Value(196.0), Value(170.0), Value(116.0)})}); element(t45450, double(i32((num(({ const Value t45449[] = {Value((u_24250 + 5.0))}; call(r_24249, undefined, t45449, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_24251, undefined, t45448, uint32_t(1)); }) : wood4_24253); Value down5_24258 = ({ const Value t45452 = get(o_24252, NM(764), SITE(28960)); truthy(t45452) ? t45452 : Value(0.0); }); Value l_24259 = Value(array()); double n3_24260 = Jmax(2.0, Jround((w_24247 / 2.2)));
{ double e_24261 = 0.0;
for (; (e_24261 <= n3_24260); (e_24261 = (e_24261 + 1.0))) {
(void)({ const Value t45454 = l_24259; ({ const Value t45455[] = {listed({listed({Value((a2_24246 + ((w_24247 * e_24261) / n3_24260))), Value((-num(down5_24258)))}), listed({Value(({ double t45457 = (a2_24246 + ((w_24247 * e_24261) / n3_24260)); (t45457 + (0.05 * (num(({ const Value t45456[] = {Value(((u_24250 + 6.0) + e_24261))}; call(r_24249, undefined, t45456, uint32_t(1)); })) - 0.5))); })), Value(up6_24248)})})}; invoke(t45454, NM(2), SITE(28961), t45455, uint32_t(1)); }); });
} }
(void)({ const Value t45458 = P14_24245; ({ const Value t45459[] = {l_24259, old3_24254, Value(Jmax(1.0, (0.16 * num(get(P14_24245, NM(235), SITE(28962))))))}; invoke(t45458, NM(246), SITE(28963), t45459, uint32_t(3)); }); });
if (((up6_24248 > 1.6) && less(get(P14_24245, NM(235), SITE(28964)), Value(2.0), 1))) {
(void)({ const Value t45460 = P14_24245; ({ const Value t45461[] = {listed({listed({listed({Value(a2_24246), Value((up6_24248 * 0.3))}), listed({Value((a2_24246 + (w_24247 / n3_24260))), Value((up6_24248 * 0.95))})}), listed({listed({Value((a2_24246 + w_24247)), Value((up6_24248 * 0.3))}), listed({Value(((a2_24246 + w_24247) - (w_24247 / n3_24260))), Value((up6_24248 * 0.95))})})}), old3_24254, Value(0.8)}; invoke(t45460, NM(246), SITE(28965), t45461, uint32_t(3)); }); });
}
(void)({ const Value t45462 = P14_24245; ({ const Value t45463[] = {Value((a2_24246 - 0.5)), Value((up6_24248 - 0.16)), Value((w_24247 + 1.0)), Value(0.26), old3_24254}; invoke(t45462, NM(82), SITE(28966), t45463, uint32_t(5)); }); });
(void)({ const Value t45464 = P14_24245; ({ const Value t45465[] = {add(Value(a2_24246), ({ const Value t45466 = get(o_24252, NM(1560), SITE(28967)); !t45466.none() ? t45466 : Value(1.6); })), Value((up6_24248 + 0.1)), Value((w_24247 - num(({ const Value t45467 = get(o_24252, NM(1560), SITE(28968)); !t45467.none() ? t45467 : Value(1.6); })))), Value(h4_24256), paint4_24257}; invoke(t45464, NM(82), SITE(28969), t45465, uint32_t(5)); }); });
if (less(get(P14_24245, NM(235), SITE(28970)), Value(3.0), 1)) {
{
Value b_24262 = Value(array());
{ double y_24263 = (up6_24248 + 0.5);
for (; (y_24263 < (up6_24248 + h4_24256)); (void)(y_24263 = (y_24263 + 0.42))) {
(void)({ const Value t45469 = b_24262; ({ const Value t45470[] = {listed({listed({Value((a2_24246 + 1.6)), Value(y_24263)}), listed({Value((a2_24246 + w_24247)), Value(y_24263)})})}; invoke(t45469, NM(2), SITE(28971), t45470, uint32_t(1)); }); });
} }
(void)({ const Value t45471 = P14_24245; ({ const Value t45472[] = {b_24262, ({ const Value t45473 = K_24244; ({ const Value t45474[] = {G.BLACK11_2233, Value(0.15)}; invoke(t45473, NM(233), SITE(28972), t45474, uint32_t(2)); }); }), Value(0.6)}; invoke(t45471, NM(246), SITE(28973), t45472, uint32_t(3)); }); });
}
}
(void)({ const Value t45475 = P14_24245; ({ const Value t45476[] = {Value((a2_24246 + (w_24247 * 0.44))), Value((up6_24248 + 0.1)), Value(0.8), Value(1.8), ({ const Value t45477[] = {K_24244, ({ const Value t45478[] = {Value((u_24250 + 12.0))}; call(r_24249, undefined, t45478, uint32_t(1)); }), G.KEROSENE_2278}; call(G.pane3_2240, undefined, t45477, uint32_t(3)); })}; invoke(t45475, NM(82), SITE(28974), t45476, uint32_t(5)); }); });
(void)({ const Value t45479 = P14_24245; ({ const Value t45480[] = {Value((a2_24246 + (w_24247 * 0.7))), Value((up6_24248 + 0.9)), Value(0.9), Value(0.9), ({ const Value t45481[] = {K_24244, ({ const Value t45482[] = {Value((u_24250 + 13.0))}; call(r_24249, undefined, t45482, uint32_t(1)); }), G.KEROSENE_2278}; call(G.pane3_2240, undefined, t45481, uint32_t(3)); })}; invoke(t45479, NM(82), SITE(28975), t45480, uint32_t(5)); }); });
(void)({ const Value t45483 = P14_24245; ({ const Value t45484[] = {listed({listed({listed({Value((a2_24246 - 0.4)), Value((up6_24248 + 0.95))}), listed({Value((a2_24246 + 1.6)), Value((up6_24248 + 0.95))})}), listed({listed({Value((a2_24246 - 0.3)), Value(up6_24248)}), listed({Value((a2_24246 - 0.3)), Value((up6_24248 + h4_24256))})}), listed({listed({Value((a2_24246 + 0.6)), Value(up6_24248)}), listed({Value((a2_24246 + 0.6)), Value((up6_24248 + 0.95))})})}), old3_24254, Value(Jmax(0.8, (0.09 * num(get(P14_24245, NM(235), SITE(28976))))))}; invoke(t45483, NM(246), SITE(28977), t45484, uint32_t(3)); }); });
if (less(({ const Value t45485[] = {Value((u_24250 + 7.0))}; call(r_24249, undefined, t45485, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t45486 = P14_24245; ({ const Value t45487[] = {listed({listed({Value((a2_24246 - 0.9)), Value(((up6_24248 + h4_24256) - 0.1))}), listed({Value((a2_24246 - 0.1)), Value(((up6_24248 + h4_24256) + 1.5))}), listed({Value(((a2_24246 + w_24247) + 0.1)), Value(((up6_24248 + h4_24256) + 1.5))}), listed({Value(((a2_24246 + w_24247) + 0.9)), Value(((up6_24248 + h4_24256) - 0.1))})}), roof4_24255}; invoke(t45486, NM(245), SITE(28978), t45487, uint32_t(2)); }); });
} else {
(void)({ const Value t45488 = P14_24245; ({ const Value t45489[] = {listed({listed({Value((a2_24246 - 0.8)), Value(((up6_24248 + h4_24256) - 0.2))}), listed({Value((a2_24246 + (w_24247 / 2.0))), Value(((up6_24248 + h4_24256) + 1.9))}), listed({Value(((a2_24246 + w_24247) + 0.8)), Value(((up6_24248 + h4_24256) - 0.2))})}), roof4_24255}; invoke(t45488, NM(245), SITE(28979), t45489, uint32_t(2)); }); });
}
if (less(get(P14_24245, NM(235), SITE(28980)), Value(3.0), 1)) {
{
Value b_24264 = Value(array());
{ double e_24265 = 1.0;
for (; (e_24265 < 8.0); (e_24265 = (e_24265 + 1.0))) {
(void)({ const Value t45491 = b_24264; ({ const Value t45492[] = {listed({listed({({ const Value t45493[] = {Value((a2_24246 - 0.8)), Value(((a2_24246 + w_24247) + 0.8)), Value((e_24265 / 8.0))}; call(G.mix3_223, undefined, t45493, uint32_t(3)); }), Value((up6_24248 + h4_24256))}), listed({({ const Value t45494[] = {Value((a2_24246 - 0.1)), Value(((a2_24246 + w_24247) + 0.1)), Value((e_24265 / 8.0))}; call(G.mix3_223, undefined, t45494, uint32_t(3)); }), Value(((up6_24248 + h4_24256) + 1.3))})})}; invoke(t45491, NM(2), SITE(28981), t45492, uint32_t(1)); }); });
} }
if (less(({ const Value t45495[] = {Value((u_24250 + 7.0))}; call(r_24249, undefined, t45495, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t45496 = P14_24245; ({ const Value t45497[] = {b_24264, ({ const Value t45498 = K_24244; ({ const Value t45499[] = {G.BLACK11_2233, Value(0.14)}; invoke(t45498, NM(233), SITE(28982), t45499, uint32_t(2)); }); }), Value(0.6)}; invoke(t45496, NM(246), SITE(28983), t45497, uint32_t(3)); }); });
}
}
}
if (((up6_24248 > 1.0) && !truthy(down5_24258))) {
{
(void)({ const Value t45500 = P14_24245; ({ const Value t45501[] = {listed({listed({listed({Value((a2_24246 - 0.4)), Value(0.0)}), listed({Value((a2_24246 + 0.5)), Value(up6_24248)})}), listed({listed({Value((a2_24246 + 0.1)), Value(0.0)}), listed({Value((a2_24246 + 1.0)), Value(up6_24248)})}), listed({listed({Value((a2_24246 - 0.15)), Value((up6_24248 * 0.3))}), listed({Value((a2_24246 + 0.35)), Value((up6_24248 * 0.3))})}), listed({listed({Value((a2_24246 + 0.15)), Value((up6_24248 * 0.62))}), listed({Value((a2_24246 + 0.68)), Value((up6_24248 * 0.62))})})}), old3_24254, Value(1.0)}; invoke(t45500, NM(246), SITE(28984), t45501, uint32_t(3)); }); });
}
}
return undefined;
}
// cables 75248
Value f2780(Value K_24387) { Globals& G = *now_; 
const Value t45886 = K_24387; needObject(t45886); Value c2_24388 = get(t45886, NM(128), SITE(29176)); Value world_24389 = get(t45886, NM(119), SITE(29177)); Value s2_24390 = get(t45886, NM(77), SITE(29178)); Value box10_24391 = get(t45886, NM(82), SITE(29179)); Value right_24392 = get(t45886, NM(300), SITE(29180)); Value PX_24393 = get(t45886, NM(296), SITE(29181)); Value PY_24394 = get(t45886, NM(297), SITE(29182)); Value f3_24395 = get(t45886, NM(181), SITE(29183)); Value dz_24396 = get(t45886, NM(285), SITE(29184)); double z_24397 = 57.5; double m3_24398 = (num(f3_24395) / num(add(Value(z_24397), dz_24396))); double G16_24399 = 27.0; double a2_24400 = (std::floor(((num(s2_24390) - (({ Value t45888 = ({ const Value t45887[] = {s2_24390, Value(z_24397)}; call(PX_24393, undefined, t45887, uint32_t(2)); }); (num(t45888) - num(get(box10_24391, NM(7), SITE(29185)))); }) / m3_24398)) / G16_24399)) - 1.0); double b_24401 = (std::ceil((num(add(s2_24390, Value(((num(right_24392) - num(({ const Value t45889[] = {s2_24390, Value(z_24397)}; call(PX_24393, undefined, t45889, uint32_t(2)); }))) / m3_24398)))) / G16_24399)) + 1.0);
(void)({ const Value t45890 = c2_24388; invoke(t45890, NM(159), SITE(29186), nullptr, uint32_t(0)); });
{ double i_24404 = a2_24400;
for (; (i_24404 < b_24401); (i_24404 = (i_24404 + 1.0))) {
{
double X_24405 = (i_24404 * G16_24399); double X2_24406 = (X_24405 + G16_24399);
if ((!truthy(f2781(X_24405, K_24387)) || !truthy(f2781(X2_24406, K_24387)))) {
continue;
}
Value x_24407 = ({ const Value t45892[] = {Value(X_24405), Value(z_24397)}; call(PX_24393, undefined, t45892, uint32_t(2)); }); Value x2_24408 = ({ const Value t45893[] = {Value(X2_24406), Value(z_24397)}; call(PX_24393, undefined, t45893, uint32_t(2)); }); Value y_24409 = ({ const Value t45894[] = {({ const Value t45895 = world_24389; ({ const Value t45896[] = {Value(X_24405)}; invoke(t45895, NM(40), SITE(29187), t45896, uint32_t(1)); }); }), Value(z_24397)}; call(PY_24394, undefined, t45894, uint32_t(2)); }); Value y2_24410 = ({ const Value t45897[] = {({ const Value t45898 = world_24389; ({ const Value t45899[] = {Value(X2_24406)}; invoke(t45898, NM(40), SITE(29188), t45899, uint32_t(1)); }); }), Value(z_24397)}; call(PY_24394, undefined, t45897, uint32_t(2)); });
{ double e_24411 = 0.0;
for (; (e_24411 < 7.0); (e_24411 = (e_24411 + 1.0))) {
{
double h4_24412 = ((6.9 - (e_24411 * 0.2)) * m3_24398); double sag_24413 = ((1.0 + (1.6 * num(({ const Value t45901[] = {Value(i_24404), Value(e_24411)}; call(G.hash_226, undefined, t45901, uint32_t(2)); })))) * m3_24398);
(void)({ const Value t45902 = c2_24388; ({ const Value t45903[] = {x_24407, Value((num(y_24409) - h4_24412))}; invoke(t45902, NM(166), SITE(29189), t45903, uint32_t(2)); }); });
(void)({ const Value t45904 = c2_24388; ({ const Value t45905[] = {Value((num(add(x_24407, x2_24408)) / 2.0)), Value((((num(add(y_24409, y2_24410)) / 2.0) - h4_24412) + sag_24413)), x2_24408, Value((num(y2_24410) - h4_24412))}; invoke(t45904, NM(212), SITE(29190), t45905, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t45910 = ({ const Value t45906 = K_24387; ({ const Value t45907[] = {({ const Value t45908 = K_24387; ({ const Value t45909[] = {G.BLACK11_2233, get(get(K_24387, NM(171), SITE(29191)), NM(48), SITE(29192)), Value(0.16)}; invoke(t45908, NM(234), SITE(29193), t45909, uint32_t(3)); }); }), Value(0.75)}; invoke(t45906, NM(233), SITE(29194), t45907, uint32_t(2)); }); }); set(c2_24388, NM(158), t45910, SITE(29195)); t45910; });
(void)({ const double t45911 = 0.8; set(c2_24388, NM(162), Value(t45911), SITE(29196)); t45911; });
(void)({ const Value t45912 = c2_24388; invoke(t45912, NM(163), SITE(29197), nullptr, uint32_t(0)); });
(void)({ const Value t45913 = c2_24388; invoke(t45913, NM(159), SITE(29198), nullptr, uint32_t(0)); });
{ double i_24414 = a2_24400;
for (; (i_24414 <= b_24401); (i_24414 = (i_24414 + 1.0))) {
{
double X_24415 = (i_24414 * G16_24399);
if (!truthy(f2781(X_24415, K_24387))) {
continue;
}
Value x_24416 = ({ const Value t45915[] = {Value(X_24415), Value(z_24397)}; call(PX_24393, undefined, t45915, uint32_t(2)); }); Value y_24417 = ({ const Value t45916[] = {({ const Value t45917 = world_24389; ({ const Value t45918[] = {Value(X_24415)}; invoke(t45917, NM(40), SITE(29199), t45918, uint32_t(1)); }); }), Value(z_24397)}; call(PY_24394, undefined, t45916, uint32_t(2)); });
(void)({ const Value t45919 = c2_24388; ({ const Value t45920[] = {Value((num(x_24416) - (0.16 * m3_24398))), Value((num(y_24417) - (8.0 * m3_24398))), Value((0.32 * m3_24398)), Value((8.0 * m3_24398))}; invoke(t45919, NM(214), SITE(29200), t45920, uint32_t(4)); }); });
(void)({ const Value t45921 = c2_24388; ({ const Value t45922[] = {Value((num(x_24416) - (0.8 * m3_24398))), Value((num(y_24417) - (7.2 * m3_24398))), Value((1.6 * m3_24398)), Value((0.16 * m3_24398))}; invoke(t45921, NM(214), SITE(29201), t45922, uint32_t(4)); }); });
(void)({ const Value t45923 = c2_24388; ({ const Value t45924[] = {add(x_24416, Value((0.2 * m3_24398))), Value((num(y_24417) - (6.6 * m3_24398))), Value((0.5 * m3_24398)), Value((0.8 * m3_24398))}; invoke(t45923, NM(214), SITE(29202), t45924, uint32_t(4)); }); });
(void)({ const Value t45925 = c2_24388; ({ const Value t45926[] = {add(x_24416, Value((0.3 * m3_24398))), Value((num(y_24417) - (5.4 * m3_24398)))}; invoke(t45925, NM(166), SITE(29203), t45926, uint32_t(2)); }); });
(void)({ const Value t45927 = c2_24388; ({ const Value t45928[] = {Value((num(x_24416) - (0.1 * m3_24398))), Value((num(y_24417) - (5.4 * m3_24398))), Value((0.42 * m3_24398)), Value(0.0), Value(G.TAU39_2230)}; invoke(t45927, NM(175), SITE(29204), t45928, uint32_t(5)); }); });
}
} }
(void)({ const Value t45935 = ({ const Value t45929 = K_24387; ({ const Value t45930[] = {({ const Value t45931 = K_24387; ({ const Value t45932[] = {({ const Value t45933 = get(K_24387, NM(171), SITE(29205)); ({ const Value t45934[] = {listed({Value(150.0), Value(148.0), Value(140.0)})}; invoke(t45933, NM(267), SITE(29206), t45934, uint32_t(1)); }); }), get(get(K_24387, NM(171), SITE(29207)), NM(78), SITE(29208)), Value(0.15)}; invoke(t45931, NM(234), SITE(29209), t45932, uint32_t(3)); }); })}; invoke(t45929, NM(233), SITE(29210), t45930, uint32_t(1)); }); }); set(c2_24388, NM(25), t45935, SITE(29211)); t45935; });
(void)({ const Value t45936 = c2_24388; invoke(t45936, NM(161), SITE(29212), nullptr, uint32_t(0)); });
(void)({ const Value t45939 = ({ const Value t45937 = K_24387; ({ const Value t45938[] = {get(K_24387, NM(48), SITE(29213)), Value(0.5)}; invoke(t45937, NM(233), SITE(29214), t45938, uint32_t(2)); }); }); set(c2_24388, NM(158), t45939, SITE(29215)); t45939; });
(void)({ const double t45940 = 0.8; set(c2_24388, NM(162), Value(t45940), SITE(29216)); t45940; });
(void)({ const Value t45941 = c2_24388; invoke(t45941, NM(163), SITE(29217), nullptr, uint32_t(0)); });
return undefined;
}
// function 75567
Value w2791(const Call& c) { (void)c;     Value q2_24511 = c[0]; 
return ({ const Value t46094 = get(q2_24511, NM(1566), SITE(29321)); truthy(t46094) ? t46094 : Value(0.0); });
}
// r 83413
Value f2927(Value n3_25802, Value world_25774, Box* i_25798) { Globals& G = *now_; 
return ({ const Value t48757[] = {get(world_25774, NM(106), SITE(30833)), add(Value(2300.0), n3_25802), i_25798->v}; call(G.hash_226, undefined, t48757, uint32_t(3)); });
}
Value w2927(const Call& c) { (void)c; const Value world_25774 = c.fn->held_()[0]; Box* i_25798 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2927(c[0], world_25774, i_25798)); }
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
// one8 88945
double f3047(double e_26816, Value Q2_26800, Value z_26801, Value o_26802) { Globals& G = *now_; 
return double(i32(({ Value t51186 = ({ const Value t51184[] = {get(Q2_26800, NM(106), SITE(32210)), Value(7122.0), Value(double(i32(num(z_26801)) | i32(0.0))), Value(e_26816)}; call(G.hash_226, undefined, t51184, uint32_t(4)); }); (num(t51186) * num(({ const Value t51185 = get(o_26802, NM(208), SITE(32211)); truthy(t51185) ? t51185 : Value(9.0); }))); })) | i32(0.0));
}
// at14 89435
Value f3094(Value z_27181, Value f__27182, Value row7_27126) { 
return ({ const Value t52051 = row7_27126; ({ const Value t52052[] = {listed({z_27181, f__27182})}; invoke(t52051, NM(2), SITE(32774), t52052, uint32_t(1)); }); });
}
Value w3094(const Call& c) { (void)c; const Value row7_27126 = c.fn->held_()[0]; return Value(f3094(c[0], c[1], row7_27126)); }
// t 90080
Value f3173(Value q2_27606, Value K_27590) { 
return ({ const Value t53155 = K_27590; ({ const Value t53156[] = {({ const Value t53157 = K_27590; ({ const Value t53158[] = {({ const Value t53159 = get(K_27590, NM(171), SITE(33368)); ({ const Value t53160[] = {q2_27606}; invoke(t53159, NM(267), SITE(33369), t53160, uint32_t(1)); }); }), get(get(K_27590, NM(171), SITE(33370)), NM(78), SITE(33371)), Value(0.1)}; invoke(t53157, NM(234), SITE(33372), t53158, uint32_t(3)); }); })}; invoke(t53155, NM(233), SITE(33373), t53156, uint32_t(1)); }); });
}
// y 90177
Value f3181(Value X_27676, Value K_27662, Value Q2_27663, double z_27664) { 
return ({ const Value t53373 = K_27662; ({ const Value t53374[] = {add(({ const Value t53375 = Q2_27663; ({ const Value t53376[] = {X_27676}; invoke(t53375, NM(364), SITE(33502), t53376, uint32_t(1)); }); }), Value(0.4)), Value(z_27664)}; invoke(t53373, NM(297), SITE(33503), t53374, uint32_t(2)); }); });
}
// cut3 90393
Value f3204(Value p_27828, Value q2_27829, double near13_27815) { 
if ((less(element(p_27828, 1.0), Value(near13_27815), 0) && less(element(q2_27829, 1.0), Value(near13_27815), 0))) {
return null;
}
if ((less(element(p_27828, 1.0), Value(near13_27815), 3) && less(element(q2_27829, 1.0), Value(near13_27815), 3))) {
return listed({p_27828, q2_27829});
}
double u_27830 = ({ double t53803 = (near13_27815 - num(element(p_27828, 1.0))); (t53803 / ({ Value t53802 = element(q2_27829, 1.0); (num(t53802) - num(element(p_27828, 1.0))); })); }); Value m3_27831 = ({ const Value t53804 = p_27828; ({ const Value t53805[] = {Value(function(w3205, "", 2, {q2_27829, Value(u_27830)}, 2))}; invoke(t53804, NM(16), SITE(33793), t53805, uint32_t(1)); }); });
return (less(element(p_27828, 1.0), Value(near13_27815), 0) ? listed({m3_27831, q2_27829}) : listed({p_27828, m3_27831}));
}
// r 90502
Value f3214(double n3_27918, Value Q2_27907, Box* i_27912) { Globals& G = *now_; 
return ({ const Value t53896[] = {get(Q2_27907, NM(106), SITE(33877)), Value((7800.0 + n3_27918)), i_27912->v}; call(G.hash_226, undefined, t53896, uint32_t(3)); });
}
// roof 91388
Value f3271(Value K_28356, Value q2_28357, double a2_28358, double b_28359) { Globals& G = *now_; 
const Value t54705 = K_28356; needObject(t54705); Value c2_28360 = get(t54705, NM(128), SITE(34390)); Value f3_28361 = get(t54705, NM(181), SITE(34391)); Value dz_28362 = get(t54705, NM(285), SITE(34392)); Value PX_28363 = get(t54705, NM(296), SITE(34393)); Value PY_28364 = get(t54705, NM(297), SITE(34394)); double m3_28365 = (num(f3_28361) / num(add(G.Z0_2806, dz_28362)));
{ Box* i_28370 = box(Value(std::floor((a2_28358 / G.P12_2814))));
for (bool t54706 = false;; t54706 = true) { if (t54706) { i_28370 = box(i_28370->v); (i_28370->v = Value((num(i_28370->v) + 1.0)));
 } if (!({ Value t54707 = i_28370->v; less(t54707, Value(std::ceil((b_28359 / G.P12_2814))), 2); })) break;
{
double X2_28371 = ({ Value t54708 = add(i_28370->v, Value(0.5)); (num(t54708) * G.P12_2814); });
if ((((X2_28371 - 6.0) < (num(get(q2_28357, NM(95), SITE(34395))) - 1.0)) || less(Value((X2_28371 + 6.0)), add(get(q2_28357, NM(96), SITE(34396)), Value(1.0)), 1))) {
continue;
}
(void)({ const Value t54709[] = {K_28356, glue({TX(2189), Value(Jmod((Jmod(num(i_28370->v), 6.0) + 6.0), 6.0))}), Value(12.1), Value(0.0), Value(3.2), ({ const Value t54710[] = {Value(X2_28371), G.Z0_2806}; call(PX_28363, undefined, t54710, uint32_t(2)); }), ({ const Value t54711[] = {Value((num(({ Value t54712 = f3272(Value(X2_28371), K_28356); add(t54712, Value(G.H3_2808)); })) - 0.04)), G.Z0_2806}; call(PY_28364, undefined, t54711, uint32_t(2)); }), Value(m3_28365), Value(function(w3273, "", 1, {Value(reinterpret_cast<uint64_t>(i_28370), 0)}, 2))}; call(G.lay_6361, undefined, t54709, uint32_t(9)); });
}
} }
Value X_28367 = ({ Value t54715 = add(get(q2_28357, NM(95), SITE(34397)), Value(52.0)); add(t54715, Value((30.0 * num(({ const Value t54713[] = {({ const Value t54714[] = {q2_28357}; call(G.sum2_2830, undefined, t54714, uint32_t(1)); }), Value(4.0)}; call(G.hash_226, undefined, t54713, uint32_t(2)); }))))); }); Value x_28368 = ({ const Value t54716[] = {X_28367, G.Z0_2806}; call(PX_28363, undefined, t54716, uint32_t(2)); });
if (((less(({ const Value t54717[] = {({ const Value t54718[] = {q2_28357}; call(G.sum2_2830, undefined, t54718, uint32_t(1)); }), Value(5.0)}; call(G.hash_226, undefined, t54717, uint32_t(2)); }), Value(0.7), 0) && less(x_28368, Value((num(get(get(K_28356, NM(82), SITE(34398)), NM(7), SITE(34399))) - 30.0)), 1)) && less(x_28368, add(get(K_28356, NM(300), SITE(34400)), Value(30.0)), 0))) {
{
(void)({ Value t54724 = ({ const Value t54719[] = {add(({ Value t54720 = f3272(X_28367, K_28356); add(t54720, Value(G.H3_2808)); }), Value(1.48)), G.Z0_2806}; call(PY_28364, undefined, t54719, uint32_t(2)); }); f3323(K_28356, x_28368, t54724, m3_28365, made(SHAPE(504), {({ const Value t54721 = K_28356; ({ const Value t54722[] = {G.BLACK17_2811, Value(0.6)}; invoke(t54721, NM(233), SITE(34401), t54722, uint32_t(2)); }); }), add(({ const Value t54723[] = {q2_28357}; call(G.sum2_2830, undefined, t54723, uint32_t(1)); }), Value(3.0)), TX(789), Value(1.0)})); });
double t_28373 = Jmod((num(get(K_28356, NM(123), SITE(34402))) * 1.7), 5.0);
if ((t_28373 < 1.6)) {
{
double s2_28374 = (0.4 + (0.6 * num(({ const Value t54725[] = {Value(std::floor((num(get(K_28356, NM(123), SITE(34403))) * 24.0))), Value(3.0)}; call(G.hash_226, undefined, t54725, uint32_t(2)); }))));
(void)({ const Value t54726[] = {K_28356, add(x_28368, Value((0.5 * m3_28365))), ({ const Value t54727[] = {add(({ Value t54728 = f3272(X_28367, K_28356); add(t54728, Value(G.H3_2808)); }), Value(1.8)), G.Z0_2806}; call(PY_28364, undefined, t54727, uint32_t(2)); }), Value((1.6 * m3_28365)), listed({Value(190.0), Value(220.0), Value(255.0)}), Value((0.7 * s2_28374))}; call(G.glow2_2242, undefined, t54726, uint32_t(6)); });
}
}
}
}
return undefined;
}
// paint 91690
Value w3300(const Call& c) { Globals& G = *now_; (void)c;   const Value k_28576 = c.fn->held_()[0]; const double sd_28578 = num(c.fn->held_()[1]); const Value q2_28568 = c.fn->held_()[2]; Box* i_28570 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B12_28579 = c[0]; 
(void)({ const Value t55233 = G.PANEL_2827; const Value t55234 = element(t55233, k_28576); ({ const Value t55235[] = {B12_28579, Value(12.0), Value(G.H3_2808), Value(sd_28578)}; call(t55234, t55233, t55235, uint32_t(4)); }); });
if ((equal(k_28576, TX(2187)) || equal(k_28576, TX(2186)))) {
(void)({ const Value t55236[] = {B12_28579, Value(function(w3301, "", 1, {q2_28568, Value(reinterpret_cast<uint64_t>(i_28570), 0), k_28576}, 2))}; call(G.onto3_2837, undefined, t55236, uint32_t(2)); });
}
return undefined;
}
// function 91714
Value w3304(const Call& c) { (void)c;     Value v_28591 = c[0]; 
return Value((num(v_28591) * 0.72));
}
// function 100824
Value w3649(const Call& c) { (void)c;   const double n3_31223 = num(c.fn->held_()[0]); const Value top2_31220 = c.fn->held_()[1];  Value __31232 = c[0]; Value i_31233 = c[1]; 
double v_31234 = 1000000000.0;
{ Value e_31235 = i_31233;
for (; ({ Value t61831 = e_31235; less(t61831, add(i_31233, Value(n3_31223)), 0); }); (e_31235 = Value((num(e_31235) + 1.0)))) {
(void)(v_31234 = ({ double t61833 = v_31234; Jmin(t61833, num(element(top2_31220, ({ Value t61832 = e_31235; Jmin(num(t61832), (num(lengthOf(top2_31220, SITE(38160))) - 1.0)); })))); }));
} }
return Value(v_31234);
}
// function 102109
Value w3755(const Call& c) { (void)c;     Value u_32079 = c[0]; 
return u_32079;
}
// W8 102416
Value f3795(double e_32423, Value X_32408, Value z_32407) { 
return listed({Value((Jmod(num(X_32408), 4000.0) + e_32423)), z_32407});
}
// tint4 104984
Value f3874(Value f3_32964, Value t_32965) { Globals& G = *now_; if (missing(t_32965)) t_32965 = Value(1.0); 
return ({ Arr* t64395 = array(2); spread(t64395, ({ const Value t64396 = f3_32964; ({ const Value t64397[] = {Value(function(w3875, "", 1, {t_32965}, 2))}; invoke(t64396, NM(16), SITE(39360), t64397, uint32_t(1)); }); })); t64395->push(Value(250.0)); const Value t64395r = call(G.four_3340, undefined, t64395->a, uint32_t(t64395->n)); keep(t64395); t64395r; });
}
// under5 105124
double f3895(Value v_33094, double d_33095, double across2_33096) { Globals& G = *now_; 
double W8_33097 = ((2.0 * G.ROWS6_3346) + 1.0); double u_33098 = Jmax(0.0, ({ double t64527 = ((2.0 * G.FEET_3344) - 0.001); Jmin(t64527, ({ double t64526 = (d_33095 / G.STEP10_3345); (t64526 + G.FEET_3344); })); })); double q2_33099 = Jmax(0.0, ({ double t64529 = ((2.0 * G.ROWS6_3346) - 0.001); Jmin(t64529, ({ double t64528 = (across2_33096 / G.APART2_3347); (t64528 + G.ROWS6_3346); })); })); double i_33100 = std::floor(u_33098); double j_33101 = std::floor(q2_33099); double a2_33102 = (u_33098 - i_33100); double b_33103 = (q2_33099 - j_33101); Value F6_33104 = get(v_33094, NM(1705), SITE(39403)); double n3_33105 = ((i_33100 * W8_33097) + j_33101);
return ({ double t64532 = (({ double t64530 = (num(element(F6_33104, n3_33105)) * (1.0 - b_33103)); (t64530 + (num(element(F6_33104, (n3_33105 + 1.0))) * b_33103)); }) * (1.0 - a2_33102)); (t64532 + (({ double t64531 = (num(element(F6_33104, (n3_33105 + W8_33097))) * (1.0 - b_33103)); (t64531 + (num(element(F6_33104, ((n3_33105 + W8_33097) + 1.0))) * b_33103)); }) * a2_33102)); });
}
// function 107603
Value w3984(const Call& c) { (void)c;     Value a2_33726 = c[0]; Value b_33727 = c[1]; 
return Value((num(a2_33726) - num(b_33727)));
}
// fan3 107633
Value f3994(Value l_33765, double k_33766, Value c2_33767, Value n3_33768, Value uv_33769, Value w_33770, Value V3_33570, Box* at14_33594) { Globals& G = *now_; 
{ double i_33771 = 1.0;
for (; ({ double t66086 = (i_33771 + 1.0); less(Value(t66086), lengthOf(l_33765, SITE(40736)), 0); }); (i_33771 = (i_33771 + 1.0))) {
for (Walk t66087(listed({element(l_33765, 0.0), element(l_33765, i_33771), element(l_33765, (i_33771 + 1.0))})); t66087.next();) { Value q2_33772 = t66087.now();
(void)({ const Value t66088 = V3_33570; ({ const Value t66089[] = {({ Arr* t66090 = array(1); spread(t66090, q2_33772); const Value t66090r = call(at14_33594->v, undefined, t66090->a, uint32_t(t66090->n)); keep(t66090); t66090r; }), (truthy(uv_33769) ? ({ Arr* t66091 = array(1); spread(t66091, q2_33772); const Value t66091r = call(uv_33769, undefined, t66091->a, uint32_t(t66091->n)); keep(t66091); t66091r; }) : G.NIL_3432), c2_33767, Value(k_33766), n3_33768, w_33770}; invoke(t66088, NM(448), SITE(40737), t66089, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 107970
Value w4060(const Call& c) { (void)c;     Value s2_34130 = c[0]; 
return get(s2_34130, NM(96), SITE(41096));
}
// at 108158
Value w4079(const Call& c) { (void)c;   const double y02_34250 = num(c.fn->held_()[0]); const Value X_34202 = c.fn->held_()[1]; const Value ex_34208 = c.fn->held_()[2]; const Value eb_34209 = c.fn->held_()[3]; const Value Z6_34203 = c.fn->held_()[4];  Value x_34251 = c[0]; Value y_34252 = c[1]; Value b_34253 = c[2]; 
Value q3_34254 = f4076(x_34251, b_34253, X_34202, ex_34208, eb_34209, Z6_34203);
return listed({element(q3_34254, 0.0), add(Value(y02_34250), y_34252), element(q3_34254, 1.0)});
}
// gap 108455
Value f4119(Value x_34496, double X_34497, Value Y_34498, double W8_34499, Value pos_34500) { Globals& G = *now_; 
double a2_34502 = f4120(Value(0.0), X_34497, W8_34499); double b_34503 = f4120(Value(G.WIDE9_3449), X_34497, W8_34499); double p_34504 = f4120(pos_34500, X_34497, W8_34499); bool in__34505 = (less(pos_34500, Value((-G.EARLY_3450)), 3) && less(pos_34500, Value(G.WIDE9_3449), 0)); Value c2_34506 = (in__34505 ? TX(2425) : (less(pos_34500, Value(G.WIDE9_3449), 3) ? get(G.C_30, NM(1097), SITE(41523)) : get(G.C_30, NM(37), SITE(41524))));
(void)({ const Value t67024 = TX(2436); set(x_34496, NM(25), t67024, SITE(41525)); t67024; });
(void)({ const Value t67025 = x_34496; invoke(t67025, NM(159), SITE(41526), nullptr, uint32_t(0)); });
(void)({ const Value t67026 = x_34496; ({ const Value t67027[] = {Value(((X_34497 - W8_34499) - 8.0)), Value((num(Y_34498) - 25.0)), Value((W8_34499 + 16.0)), Value(41.0), Value(6.0)}; invoke(t67026, NM(1508), SITE(41527), t67027, uint32_t(5)); }); });
(void)({ const Value t67028 = x_34496; invoke(t67028, NM(161), SITE(41528), nullptr, uint32_t(0)); });
(void)({ const Value t67029 = TX(2423); set(x_34496, NM(25), t67029, SITE(41529)); t67029; });
(void)({ const Value t67030 = x_34496; ({ const Value t67031[] = {Value((X_34497 - W8_34499)), Y_34498, Value(W8_34499), Value(3.0)}; invoke(t67030, NM(44), SITE(41530), t67031, uint32_t(4)); }); });
(void)({ const Value t67032 = c2_34506; set(x_34496, NM(25), t67032, SITE(41531)); t67032; });
(void)({ const Value t67033 = x_34496; ({ const Value t67034[] = {Value((X_34497 - W8_34499)), Y_34498, Value(Jmax(0.0, ((p_34504 - X_34497) + W8_34499))), Value(3.0)}; invoke(t67033, NM(44), SITE(41532), t67034, uint32_t(4)); }); });
(void)({ const Value t67035 = (in__34505 ? TX(2425) : TX(2437)); set(x_34496, NM(25), t67035, SITE(41533)); t67035; });
(void)({ const Value t67036 = x_34496; ({ const Value t67037[] = {Value(a2_34502), Value((num(Y_34498) - 4.0)), Value((b_34503 - a2_34502)), Value(11.0)}; invoke(t67036, NM(44), SITE(41534), t67037, uint32_t(4)); }); });
(void)({ const Value t67038 = x_34496; invoke(t67038, NM(159), SITE(41535), nullptr, uint32_t(0)); });
(void)({ const Value t67039 = x_34496; ({ const Value t67040[] = {Value((p_34504 + 5.0)), add(Y_34498, Value(1.5))}; invoke(t67039, NM(166), SITE(41536), t67040, uint32_t(2)); }); });
(void)({ const Value t67041 = x_34496; ({ const Value t67042[] = {Value((p_34504 - 6.0)), Value((num(Y_34498) - 5.0))}; invoke(t67041, NM(165), SITE(41537), t67042, uint32_t(2)); }); });
(void)({ const Value t67043 = x_34496; ({ const Value t67044[] = {Value((p_34504 - 6.0)), add(Y_34498, Value(8.0))}; invoke(t67043, NM(165), SITE(41538), t67044, uint32_t(2)); }); });
(void)({ const Value t67045 = x_34496; invoke(t67045, NM(164), SITE(41539), nullptr, uint32_t(0)); });
(void)({ const Value t67046 = TX(1357); set(x_34496, NM(25), t67046, SITE(41540)); t67046; });
(void)({ const Value t67047 = x_34496; invoke(t67047, NM(161), SITE(41541), nullptr, uint32_t(0)); });
(void)({ const Value t67048 = TX(2438); set(x_34496, NM(158), t67048, SITE(41542)); t67048; });
(void)({ const double t67049 = 1.0; set(x_34496, NM(162), Value(t67049), SITE(41543)); t67049; });
(void)({ const Value t67050 = x_34496; invoke(t67050, NM(163), SITE(41544), nullptr, uint32_t(0)); });
(void)({ const Value t67052 = ({ const Value t67051[] = {Value(14.0), Value(600.0)}; call(G.F_31, undefined, t67051, uint32_t(2)); }); set(x_34496, NM(24), t67052, SITE(41545)); t67052; });
(void)({ const Value t67053 = c2_34506; set(x_34496, NM(25), t67053, SITE(41546)); t67053; });
(void)({ const Value t67054 = x_34496; ({ const Value t67055[] = {(in__34505 ? TX(2439) : (less(pos_34500, Value(0.0), 1) ? glue({({ const Value t67056 = G.U_21; ({ const Value t67057[] = {TX(2440), pos_34500, Value(1.0)}; invoke(t67056, NM(77), SITE(41547), t67057, uint32_t(3)); }); }), TX(2441)}) : glue({({ const Value t67058 = G.U_21; ({ const Value t67059[] = {TX(2440), Value((-num(pos_34500))), Value(1.0)}; invoke(t67058, NM(77), SITE(41548), t67059, uint32_t(3)); }); }), TX(2442)}))), Value((X_34497 - W8_34499)), Value((num(Y_34498) - 9.0))}; invoke(t67054, NM(29), SITE(41549), t67055, uint32_t(3)); }); });
return undefined;
}
// doors2 109813
Value f4221(Value A3_35153, Value st4_35154) { Globals& G = *now_; 
Value c2_35155 = ({ Value t68411; t68411 = ({ const Value t68412 = get(st4_35154, NM(92), SITE(42355)); if (t68412.none()) goto L68410; get(t68412, NM(1035), SITE(42356)); }); L68410: t68411; }); Value m3_35156 = get(get(A3_35153, NM(4), SITE(42357)), NM(92), SITE(42358));
if ((((!truthy(c2_35155) || !equal(get(c2_35155, NM(929), SITE(42359)), TX(192))) || (({ Value t68413 = add(get(m3_35156, NM(77), SITE(42360)), Value(47.0)); (num(t68413) - num(get(st4_35154, NM(77), SITE(42361)))); }) > 160.0)) || ({ Value t68414 = add(get(m3_35156, NM(77), SITE(42362)), Value(47.0)); less(t68414, get(st4_35154, NM(77), SITE(42363)), 0); }))) {
return undefined;
}
Value H6_35157 = ({ const Value t68416 = A3_35153; Value t68415 = get(t68416, NM(1766), SITE(42364)); if (!truthy(t68415)) { t68415 = ({ const Value t68417[] = {Value(8.0)}; construct(G.Heap_3588, t68417, uint32_t(1)); }); set(t68416, NM(1766), t68415, SITE(42365)); } t68415; }); Value e_35158 = get(A3_35153, NM(805), SITE(42366)); double o_35159 = ((G.ER2_3505 + 0.15) + 13.94);
(void)({ const double t68418 = 0.0; set(H6_35157, NM(115), Value(t68418), SITE(42367)); t68418; });
double w_35161 = (1.0 - num(({ const Value t68419[] = {get(c2_35155, NM(861), SITE(42368)), Value(0.0), Value(1.0)}; call(G.ease_225, undefined, t68419, uint32_t(3)); })));
if ((w_35161 > 0.02)) {
for (Walk t68420(listed({listed({Value(46.0), Value((46.0 + w_35161)), Value(0.0)}), listed({Value((48.0 - w_35161)), Value(48.0), Value(1.0)})})); t68420.next();) { const Value t68421 = listOf(t68420.now()); Value x02_35165 = element(t68421, 0.0); Value x12_35166 = element(t68421, 1.0); Value k_35167 = element(t68421, 2.0);
(void)({ const Value t68422 = H6_35157; ({ const Value t68423[] = {f4222(x02_35165, 0.0, A3_35153, m3_35156, o_35159, e_35158), f4222(x12_35166, 0.0, A3_35153, m3_35156, o_35159, e_35158), f4222(x12_35166, 2.25, A3_35153, m3_35156, o_35159, e_35158), f4222(x02_35165, 2.25, A3_35153, m3_35156, o_35159, e_35158), (truthy(k_35167) ? listed({Value(150.0), Value(156.0), Value(156.0)}) : listed({Value(142.0), Value(148.0), Value(148.0)})), Value(3.0)}; invoke(t68422, NM(1626), SITE(42369), t68423, uint32_t(6)); }); });
}
}
if (truthy(get(H6_35157, NM(115), SITE(42370)))) {
{
(void)({ const Value t68424 = get(A3_35153, NM(312), SITE(42371)); ({ const Value t68425[] = {TX(2491), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t68424, NM(179), SITE(42372), t68425, uint32_t(2)); }); });
(void)({ const Value t68426 = get(A3_35153, NM(312), SITE(42373)); ({ const Value t68427[] = {TX(1763), get(H6_35157, NM(181), SITE(42374)), Value((num(get(H6_35157, NM(115), SITE(42375))) * 6.0))}; invoke(t68426, NM(790), SITE(42376), t68427, uint32_t(3)); }); });
}
}
return undefined;
}
Value w4221(const Call& c) { (void)c;  return Value(f4221(c[0], c[1])); }
// out10 110236
double f4281(double b_35536, double H6_35526, Value n3_35527, Value sd_35497, Value C5_35500, Value X_35514, double z_35506) { Globals& G = *now_; 
return ({ double t69012 = (Jmin(9.0, (H6_35526 * 0.07)) * ((num(n3_35527) - 1.0) - b_35536)); (t69012 + (Jmin(5.0, (H6_35526 * 0.06)) * num(({ const Value t69011[] = {add(sd_35497, get(C5_35500, NM(193), SITE(42778))), Value((1631.0 + b_35536)), Value(((num(X_35514) / 26.0) + z_35506))}; call(G.noise_227, undefined, t69011, uint32_t(3)); })))); });
}
// function 112740
Value w4316(const Call& c) { (void)c;   const Value base10_35720 = c.fn->held_()[0];  Value __35748 = c[0]; Value i_35749 = c[1]; 
return add(base10_35720, i_35749);
}
// fade 112874
Value f4349(double t_35928, Value W22_35909) { 
return ((t_35928 <= 0.0) ? Value(0.5) : ((t_35928 >= 1.0) ? Value(0.0) : element(W22_35909, double(i32((t_35928 * 256.0)) | i32(0.0)))));
}
// edge5 113483
Value f4469(Value z_36542, Value n3_36357, Value us_36530, Value kind3_36369, Value Hd_36130, double zH_36132, Value own8_36107, Value bay4_36348, Value skin3_36368, Value O2_36342, Value len2_36112, Box* topH_36146, Value base10_36346, Value E2_36100, Box* hem_36351, Value roof4_36347) { 
double i_36543 = 0.0;
while ((({ double t70906 = i_36543; (t70906 < (num(n3_36357) - 2.0)); }) && less(element(us_36530, (i_36543 + 1.0)), z_36542, 0))) {
(i_36543 = (i_36543 + 1.0));
}
return (truthy(({ const Value t70913 = ({ const Value t70910 = ({ const bool t70907 = less(z_36542, element(us_36530, 0.0), 0); t70907 ? Value(t70907) : element(kind3_36369, i_36543); }); truthy(t70910) ? t70910 : ({ const Value t70909 = ({ const Value t70908 = Hd_36130; !truthy(t70908) ? t70908 : Value(less(z_36542, Value(zH_36132), 1)); }); !truthy(t70909) ? t70909 : Value(!truthy(own8_36107)); }); }); truthy(t70913) ? t70913 : ({ const Value t70912 = ({ const Value t70911 = bay4_36348; !truthy(t70911) ? t70911 : Value(less(z_36542, Value((num(element(bay4_36348, 0.0)) - 2.0)), 1)); }); !truthy(t70912) ? t70912 : Value(less(z_36542, element(bay4_36348, 1.0), 0)); }); })) ? null : Value(f4467(z_36542, skin3_36368, O2_36342, len2_36112, topH_36146, base10_36346, E2_36100, hem_36351, roof4_36347, bay4_36348)));
}
Value w4469(const Call& c) { (void)c; const Value n3_36357 = c.fn->held_()[0]; const Value us_36530 = c.fn->held_()[1]; const Value kind3_36369 = c.fn->held_()[2]; const Value Hd_36130 = c.fn->held_()[3]; const double zH_36132 = num(c.fn->held_()[4]); const Value own8_36107 = c.fn->held_()[5]; const Value bay4_36348 = c.fn->held_()[6]; const Value skin3_36368 = c.fn->held_()[7]; const Value O2_36342 = c.fn->held_()[8]; const Value len2_36112 = c.fn->held_()[9]; Box* topH_36146 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value base10_36346 = c.fn->held_()[11]; const Value E2_36100 = c.fn->held_()[12]; Box* hem_36351 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value roof4_36347 = c.fn->held_()[14]; return Value(f4469(c[0], n3_36357, us_36530, kind3_36369, Hd_36130, zH_36132, own8_36107, bay4_36348, skin3_36368, O2_36342, len2_36112, topH_36146, base10_36346, E2_36100, hem_36351, roof4_36347)); }
// wide 113506
Value w4477(const Call& c) { (void)c;   const Value X__36367 = c.fn->held_()[0]; const Value skin3_36368 = c.fn->held_()[1]; const Value W8_36343 = c.fn->held_()[2]; const Value E2_36100 = c.fn->held_()[3]; const Value len2_36112 = c.fn->held_()[4];  Value y_36563 = c[0]; 
return f4452(y_36563, ({ const Value t70939 = skin3_36368; ({ const Value t70940[] = {y_36563}; invoke(t70939, NM(555), SITE(43842), t70940, uint32_t(1)); }); }), W8_36343, E2_36100, len2_36112);
}
// function 113785
Value w4532(const Call& c) { (void)c;   const Value s2_36967 = c.fn->held_()[0]; const double N8_36952 = num(c.fn->held_()[1]);  const Value t71097 = listOf(c[0]); Value a2_36983 = element(t71097, 0.0); Value b_36984 = element(t71097, 1.0); 
return f4530(a2_36983, b_36984, s2_36967, N8_36952);
}
// page4 151447
Value f4837(Value s2_38744, Value arg_38745, Box* own8_38578, Value K_38564, Box* ours3_38588, Box* cap4_38595, Box* sec7_38600, Box* par_38601, Box* ch2_38584, Box* go4_38585, Box* money2_38597, Box* stamp3_38577, Box* low9_38596, Box* HANDS2_38566, Box* ready7_38579, Box* cond2_38586, Box* round53_38598, Box* clamp52_38599, Box* needs2_38602, Box* GEAR2_38568, Box* die2_38583) { Globals& G = *now_; 
const Value t74876 = listOf(({ const Value t74874 = Value(toStr(arg_38745)); ({ const Value t74875[] = {TX(115)}; invoke(t74874, NM(20), SITE(46301), t74875, uint32_t(1)); }); })); Value id_38746 = element(t74876, 0.0); Value key7_38747 = element(t74876, 1.0); Value c2_38748 = ({ const Value t74877[] = {s2_38744, id_38746}; call(own8_38578->v, undefined, t74877, uint32_t(2)); });
if (!truthy(c2_38748)) {
return null;
}
Value base10_38749 = made(SHAPE(707), {TX(1110), Value(1.0), get(c2_38748, NM(110), SITE(46302)), ({ const Value t74878 = K_38564; ({ const Value t74879[] = {c2_38748}; invoke(t74878, NM(1957), SITE(46303), t74879, uint32_t(1)); }); }), listed({TX(192), get(c2_38748, NM(49), SITE(46304))}), TX(2812), ({ const Value t74880[] = {get(c2_38748, NM(110), SITE(46305))}; call(ours3_38588->v, undefined, t74880, uint32_t(1)); }), Value(array()), Value(array())});
if (truthy(({ const Value t74884 = get(c2_38748, NM(449), SITE(46306)); !truthy(t74884) ? t74884 : Value(equal(({ Value t74882; t74882 = ({ const Value t74883 = get(c2_38748, NM(1915), SITE(46307)); if (t74883.none()) goto L74881; get(t74883, NM(85), SITE(46308)); }); L74881: t74882; }), TX(2742))); }))) {
return f4848(s2_38744, c2_38748, base10_38749, stamp3_38577, ch2_38584, low9_38596, HANDS2_38566, sec7_38600, par_38601, round53_38598, money2_38597, clamp52_38599);
}
if (truthy(({ const Value t74888 = ({ const Value t74886 = ({ const Value t74885 = key7_38747; !truthy(t74885) ? t74885 : element(G.KITS_92, key7_38747); }); !truthy(t74886) ? t74886 : element(f4861(s2_38744), key7_38747); }); !truthy(t74888) ? t74888 : Value(({ Value t74887 = get(c2_38748, NM(110), SITE(46309)); equal(t74887, get(element(G.KITS_92, key7_38747), NM(6), SITE(46310))); })); }))) {
return f4842(s2_38744, c2_38748, key7_38747, base10_38749, ready7_38579, ch2_38584, cap4_38595, cond2_38586, ours3_38588, sec7_38600, par_38601, money2_38597, stamp3_38577, needs2_38602, K_38564, GEAR2_38568);
}
if (truthy(({ const Value t74890 = ({ const Value t74889 = key7_38747; !truthy(t74889) ? t74889 : element(G.DOOMED_93, key7_38747); }); !truthy(t74890) ? t74890 : Value(equal(f4869(s2_38744, c2_38748, die2_38583), key7_38747)); }))) {
return f4852(s2_38744, c2_38748, key7_38747, base10_38749, HANDS2_38566, ch2_38584, stamp3_38577);
}
if (truthy(({ const Value t74892 = ({ const Value t74891 = get(c2_38748, NM(385), SITE(46311)); !truthy(t74891) ? t74891 : get(c2_38748, NM(449), SITE(46312)); }); !truthy(t74892) ? t74892 : Value(!truthy(get(c2_38748, NM(1929), SITE(46313)))); }))) {
{
Value k_38753 = get(get(c2_38748, NM(449), SITE(46314)), NM(135), SITE(46315));
return ({ Obj* t74893 = object(4); copyInto(t74893, base10_38749); t74893->put(NM(37), glue({({ const Value t74894[] = {get(element(G.KITS_92, k_38753), NM(140), SITE(46316))}; call(cap4_38595->v, undefined, t74894, uint32_t(1)); }), TX(2815), ({ const Value t74895[] = {get(element(G.KITS_92, k_38753), NM(1200), SITE(46317))}; call(cap4_38595->v, undefined, t74895, uint32_t(1)); }), TX(2816)})); t74893->put(NM(1836), listed({listed({TX(2817), glue({({ const Value t74896[] = {({ const Value t74897[] = {get(element(G.KITS_92, k_38753), NM(6), SITE(46318))}; call(par_38601->v, undefined, t74897, uint32_t(1)); })}; call(sec7_38600->v, undefined, t74896, uint32_t(1)); }), TX(2683)})}), listed({TX(2818), glue({({ const Value t74898[] = {({ const Value t74899[] = {get(c2_38748, NM(110), SITE(46319))}; call(par_38601->v, undefined, t74899, uint32_t(1)); })}; call(sec7_38600->v, undefined, t74898, uint32_t(1)); }), TX(2683)})})})); t74893->put(NM(1956), listed({made(SHAPE(708), {TX(2819), TX(2820), listed({({ const Value t74900[] = {TX(2821), listed({TX(2822), get(c2_38748, NM(49), SITE(46320))}), made(SHAPE(709), {Value(G.GASKETS_4571), Value(3.0), Value(1.0), glue({({ const Value t74901[] = {get(element(G.KITS_92, k_38753), NM(140), SITE(46321))}; call(cap4_38595->v, undefined, t74901, uint32_t(1)); }), TX(2823)}), (!truthy(f4858(s2_38744, c2_38748, stamp3_38577)) ? TX(2811) : (truthy(get(c2_38748, NM(1959), SITE(46323))) ? TX(2824) : (less(lengthOf(f4854(s2_38744), SITE(46322)), Value(1.0), 1) ? TX(2825) : TX(2))))})}; call(ch2_38584->v, undefined, t74900, uint32_t(3)); })})})})); Value{t74893}; });
}
}
Value l_38750 = ({ const Value t74904 = ({ const Value t74902 = global(NM(50), SITE(46324)); ({ const Value t74903[] = {G.KITS_92}; invoke(t74902, NM(442), SITE(46325), t74903, uint32_t(1)); }); }); ({ const Value t74905[] = {Value(function(w4838, "", 1, {c2_38748}, 2))}; invoke(t74904, NM(52), SITE(46326), t74905, uint32_t(1)); }); }); Value g_38751 = get(base10_38749, NM(1956), SITE(46327)); Value d_38752 = f4869(s2_38744, c2_38748, die2_38583);
for (Walk t74906(l_38750); t74906.next();) { Value k_38755 = t74906.now();
if (truthy(element(f4861(s2_38744), k_38755))) {
{
Value q2_38756 = element(G.KITS_92, k_38755); Value from3_38757 = ({ const Value t74911 = ({ const Value t74909 = ({ const Value t74907 = global(NM(50), SITE(46328)); ({ const Value t74908[] = {get(q2_38756, NM(100), SITE(46329))}; invoke(t74907, NM(1296), SITE(46330), t74908, uint32_t(1)); }); }); ({ const Value t74910[] = {Value(function(w4839, "", 1, {}, 2))}; invoke(t74909, NM(52), SITE(46331), t74910, uint32_t(1)); }); }); ({ const Value t74912[] = {Value(function(w4840, "", 1, {}, 2))}; invoke(t74911, NM(16), SITE(46332), t74912, uint32_t(1)); }); });
(void)({ const Value t74913 = g_38751; ({ const Value t74914[] = {made(SHAPE(708), {get(q2_38756, NM(64), SITE(46333)), get(q2_38756, NM(37), SITE(46334)), listed({({ const Value t74915[] = {TX(2826), listed({TX(1110), glue({get(c2_38748, NM(49), SITE(46335)), TX(115), k_38755})}), made(SHAPE(710), {glue({TX(2827), f4916(({ const Value t74916[] = {k_38755}; call(G.eveningsOf_4574, undefined, t74916, uint32_t(1)); })), TX(2828), ({ const Value t74917[] = {({ Value t74921 = ({ const Value t74918[] = {k_38755}; call(G.partsOf2_4573, undefined, t74918, uint32_t(1)); }); add(t74921, ({ const Value t74919 = global(NM(14), SITE(46336)); ({ Arr* t74920 = array(1); spread(t74920, from3_38757); const Value t74920r = invoke(t74919, NM(287), SITE(46337), t74920->a, uint32_t(t74920->n)); keep(t74920); t74920r; }); })); })}; call(money2_38597->v, undefined, t74917, uint32_t(1)); }), TX(2829), ({ const Value t74922[] = {({ Value t74926 = ({ const Value t74923[] = {k_38755}; call(G.partsOf2_4573, undefined, t74923, uint32_t(1)); }); add(t74926, ({ const Value t74924 = global(NM(14), SITE(46338)); ({ Arr* t74925 = array(1); spread(t74925, from3_38757); const Value t74925r = invoke(t74924, NM(288), SITE(46339), t74925->a, uint32_t(t74925->n)); keep(t74925); t74925r; }); })); })}; call(money2_38597->v, undefined, t74922, uint32_t(1)); }), TX(2801)})})}; call(go4_38585->v, undefined, t74915, uint32_t(3)); })})})}; invoke(t74913, NM(2), SITE(46340), t74914, uint32_t(1)); }); });
}
}
}
if (truthy(d_38752)) {
{
Value D9_38760 = element(G.DOOMED_93, d_38752); Value x_38761 = get(get(s2_38744, NM(1926), SITE(46341)), NM(1929), SITE(46342)); bool struck_38762 = (!!truthy(x_38761) && !equal(get(x_38761, NM(1493), SITE(46343)), TX(55)));
(void)({ const Value t74927 = g_38751; ({ const Value t74928[] = {made(SHAPE(711), {get(D9_38760, NM(64), SITE(46344)), Value(struck_38762), (struck_38762 ? TX(2830) : get(D9_38760, NM(517), SITE(46345))), listed({({ const Value t74929[] = {(struck_38762 ? TX(2831) : TX(2832)), listed({TX(1110), glue({get(c2_38748, NM(49), SITE(46346)), TX(115), d_38752})})}; call(go4_38585->v, undefined, t74929, uint32_t(2)); })})})}; invoke(t74927, NM(2), SITE(46347), t74928, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t74930 = l_38750; ({ const Value t74931[] = {Value(function(w4841, "", 1, {s2_38744}, 2))}; invoke(t74930, NM(55), SITE(46348), t74931, uint32_t(1)); }); }))) {
(void)({ const Value t74932 = g_38751; ({ const Value t74933[] = {made(SHAPE(708), {(truthy(({ const Value t74934 = f4861(s2_38744); !truthy(t74934) ? t74934 : lengthOf(g_38751, SITE(46349)); })) ? TX(2833) : TX(2834)), TX(2835), listed({({ const Value t74935[] = {TX(2836), listed({TX(2837), get(c2_38748, NM(49), SITE(46350))}), made(SHAPE(712), {Value(1.0), TX(2838)})}; call(ch2_38584->v, undefined, t74935, uint32_t(3)); })})})}; invoke(t74932, NM(2), SITE(46351), t74933, uint32_t(1)); }); });
}
return ({ Obj* t74936 = object(2); copyInto(t74936, base10_38749); t74936->put(NM(37), (truthy(lengthOf(g_38751, SITE(46352))) ? TX(2839) : TX(2840))); Value{t74936}; });
}
Value w4837(const Call& c) { (void)c; Box* own8_38578 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K_38564 = c.fn->held_()[1]; Box* ours3_38588 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* cap4_38595 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sec7_38600 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* par_38601 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* ch2_38584 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* go4_38585 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* money2_38597 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* stamp3_38577 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* low9_38596 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* HANDS2_38566 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* ready7_38579 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* cond2_38586 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* round53_38598 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* clamp52_38599 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* needs2_38602 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* GEAR2_38568 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* die2_38583 = reinterpret_cast<Box*>(c.fn->held_()[18].b); return Value(f4837(c[0], c[1], own8_38578, K_38564, ours3_38588, cap4_38595, sec7_38600, par_38601, ch2_38584, go4_38585, money2_38597, stamp3_38577, low9_38596, HANDS2_38566, ready7_38579, cond2_38586, round53_38598, clamp52_38599, needs2_38602, GEAR2_38568, die2_38583)); }
// function 151471
Value w4844(const Call& c) { (void)c;   const Value c2_38765 = c.fn->held_()[0]; const Value q2_38768 = c.fn->held_()[1]; Box* ready7_38579 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_38764 = c.fn->held_()[3];  Value d_38774 = c[0]; 
return ({ const Value t74977 = ({ const Value t74972 = ({ const bool t74971 = (!equal(d_38774, c2_38765) && ({ Value t74969 = get(d_38774, NM(110), SITE(46383)); equal(t74969, get(q2_38768, NM(1840), SITE(46384))); })); !t74971 ? Value(t74971) : ({ const Value t74970[] = {s2_38764, d_38774}; call(ready7_38579->v, undefined, t74970, uint32_t(2)); }); }); !truthy(t74972) ? t74972 : Value(!truthy(get(d_38774, NM(1959), SITE(46385)))); }); !truthy(t74977) ? t74977 : Value(({ Value t74976 = ({ Value t74974; t74974 = ({ const Value t74975 = get(s2_38764, NM(1960), SITE(46386)); if (t74975.none()) goto L74973; get(t74975, NM(101), SITE(46387)); }); L74973: t74974; }); !equal(t74976, get(d_38774, NM(49), SITE(46388))); })); });
}
// function 153113
Value w4995(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_39245 = c.fn->held_()[0]; const Value s2_39244 = c.fn->held_()[1];  Value id_39247 = c[0]; 
return ({ const Value t76186 = ({ const Value t76182 = get(element(G.RIVALS_4668, id_39247), NM(2058), SITE(47526)); ({ const Value t76183[] = {cls_39245}; invoke(t76182, NM(277), SITE(47527), t76183, uint32_t(1)); }); }); !truthy(t76186) ? t76186 : Value(({ Value t76185 = get(element(get(s2_39244, NM(1951), SITE(47528)), id_39247), NM(924), SITE(47529)); less(t76185, ({ const Value t76184[] = {s2_39244}; call(G.stamp2_4718, undefined, t76184, uint32_t(1)); }), 2); })); });
}
// rick 156512
Value f5237(Value p_40088, double g_40089, bool out10_40090, Value dim12_40091) { Globals& G = *now_; 
double k_40092 = 0.13; double x_40093 = ((out10_40090 ? 0.17 : 0.05) - (num(get(element(G.ART_1315, 22.0), NM(534), SITE(50569))) * k_40092)); double y_40094 = (g_40089 * 0.55); double tail3_40095 = (x_40093 + (num(get(element(G.ART_1315, 22.0), NM(534), SITE(50570))) * k_40092));
(void)({ const Value t79423 = p_40088; ({ const Value t79424[] = {Value(22.0), Value(x_40093), Value(y_40094), Value(k_40092), made(SHAPE(829), {Value(0.0), Value(1.0)})}; invoke(t79423, NM(930), SITE(50571), t79424, uint32_t(5)); }); });
if (!out10_40090) {
return undefined;
}
(void)({ const Value t79425 = p_40088; ({ const Value t79426[] = {listed({listed({Value((tail3_40095 - 0.002)), Value((y_40094 + 0.034))}), listed({Value((tail3_40095 + 0.012)), Value((y_40094 + 0.034))}), listed({Value((tail3_40095 + 0.01)), Value((y_40094 + 0.088))}), listed({Value((tail3_40095 + 0.002)), Value((y_40094 + 0.092))})}), TX(1534), Value(0.0)}; invoke(t79425, NM(221), SITE(50572), t79426, uint32_t(3)); }); });
(void)({ const Value t79427 = p_40088; ({ const Value t79428[] = {listed({listed({Value((tail3_40095 + 0.003)), Value((y_40094 + 0.092))}), listed({Value((tail3_40095 - 0.05)), Value((y_40094 + 0.112))})}), ({ const Value t79429[] = {listed({Value(168.0), Value(46.0), Value(38.0)})}; call(dim12_40091, undefined, t79429, uint32_t(1)); }), Value(0.008)}; invoke(t79427, NM(183), SITE(50573), t79428, uint32_t(3)); }); });
(void)({ const Value t79430 = p_40088; ({ const Value t79431[] = {listed({listed({Value((tail3_40095 + 0.012)), Value((y_40094 + 0.088))}), listed({Value((tail3_40095 - 0.03)), Value((y_40094 + 0.105))})}), TX(1549), Value(0.003)}; invoke(t79430, NM(183), SITE(50574), t79431, uint32_t(3)); }); });
(void)({ const Value t79432 = p_40088; ({ const Value t79433[] = {Value((tail3_40095 - 0.115)), Value((y_40094 - 0.004)), Value(0.085), Value(0.012), ({ const Value t79434[] = {listed({Value(150.0), Value(116.0), Value(74.0)})}; call(dim12_40091, undefined, t79434, uint32_t(1)); }), Value(0.0)}; invoke(t79432, NM(126), SITE(50575), t79433, uint32_t(6)); }); });
(void)({ const Value t79435 = p_40088; ({ const Value t79436[] = {Value((tail3_40095 - 0.073)), Value((y_40094 + 0.008)), Value(function(w5238, "", 1, {}, 2)), Value(0.0), Value(k_40092)}; invoke(t79435, NM(431), SITE(50576), t79436, uint32_t(5)); }); });
return undefined;
}
// function 156659
Value w5259(const Call& c) { (void)c;   const Value u_40182 = c.fn->held_()[0]; const Value v_40183 = c.fn->held_()[1]; const Value n3_40185 = c.fn->held_()[2]; const Value s2_40132 = c.fn->held_()[3];  Value p3_40186 = c[0]; 
(void)({ const Value t79597 = p3_40186; ({ const Value t79598[] = {Value(0.0), Value(0.0), u_40182, v_40183, TX(3830)}; invoke(t79597, NM(126), SITE(50683), t79598, uint32_t(5)); }); });
(void)({ const Value t79599 = p3_40186; ({ const Value t79600[] = {Value(0.01), Value(0.014), Value((num(u_40182) - 0.02)), Value((num(v_40183) - 0.024)), element(listed({TX(3831), TX(3832), TX(3705)}), n3_40185), Value(0.0)}; invoke(t79599, NM(126), SITE(50684), t79600, uint32_t(6)); }); });
(void)({ const Value t79601 = p3_40186; ({ const Value t79602[] = {((equal(n3_40185, Value(0.0)) && !looseEqual(get(s2_40132, NM(2175), SITE(50686)), null)) ? get(s2_40132, NM(2175), SITE(50685)) : element(listed({Value(22.0), Value(30.0), Value(19.0)}), n3_40185)), Value(0.05), Value(0.03), Value((truthy(n3_40185) ? 0.024 : 0.032)), made(SHAPE(829), {Value(1.0), Value(0.0)})}; invoke(t79601, NM(930), SITE(50687), t79602, uint32_t(5)); }); });
if ((!truthy(n3_40185) && !looseEqual(get(s2_40132, NM(2175), SITE(50688)), null))) {
{
(void)({ const Value t79603 = p3_40186; ({ const Value t79604[] = {listed({listed({Value(0.035), Value(0.02)}), listed({Value(0.035), Value(0.075)})}), TX(3833), Value(0.016)}; invoke(t79603, NM(183), SITE(50689), t79604, uint32_t(3)); }); });
(void)({ const Value t79605 = p3_40186; ({ const Value t79606[] = {Value(0.035), Value(0.088), Value(0.011), TX(3834), Value(0.0)}; invoke(t79605, NM(112), SITE(50690), t79606, uint32_t(5)); }); });
}
}
return undefined;
}
// function 156753
Value w5292(const Call& c) { (void)c;     Value p2_40243 = c[0]; 
{ double n3_40244 = 0.0;
for (; (n3_40244 < 11.0); (n3_40244 = (n3_40244 + 1.0))) {
{
double u_40245 = (n3_40244 * 0.62); double r_40246 = (0.075 - (n3_40244 * 0.006));
(void)({ const Value t79752 = p2_40243; ({ const Value t79753[] = {Value((std::cos(u_40245) * r_40246)), Value((std::sin(u_40245) * r_40246)), Value((0.022 - (n3_40244 * 0.0014))), TX(3873), TX(3874), Value(0.005)}; invoke(t79752, NM(112), SITE(50762), t79753, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 157258
Value w5314(const Call& c) { (void)c;   const Value s2_40335 = c.fn->held_()[0];  Value p2_40352 = c[0]; 
(void)({ const Value t79971 = p2_40352; ({ const Value t79972[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.32), TX(3909), Value(1.0), Value(0.015)}; invoke(t79971, NM(126), SITE(50948), t79972, uint32_t(7)); }); });
(void)({ const Value t79973 = p2_40352; ({ const Value t79974[] = {Value(0.03), Value(0.08), Value(0.24), Value(0.21), TX(3912)}; invoke(t79973, NM(126), SITE(50949), t79974, uint32_t(5)); }); });
if (!equal(get(s2_40335, NM(2185), SITE(50950)), Value(1.0))) {
(void)({ const Value t79975 = p2_40352; ({ const Value t79976[] = {Value(0.09), Value(0.13), Value(function(w5315, "", 1, {}, 2)), Value((-0.75))}; invoke(t79975, NM(431), SITE(50951), t79976, uint32_t(4)); }); });
}
(void)({ const Value t79977 = p2_40352; ({ const Value t79978[] = {TX(3913), Value(0.15), Value(0.025), Value(0.05), TX(265)}; invoke(t79977, NM(122), SITE(50952), t79978, uint32_t(5)); }); });
return undefined;
}
// function 157569
Value w5329(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_40402 = c.fn->held_()[0]; const double v_40412 = num(c.fn->held_()[1]);  Value p2_40420 = c[0]; 
return ({ const Value t80102[] = {p2_40420, made(SHAPE(850), {get(G16_40402, NM(116), SITE(51029)), Value((v_40412 > 0.5))})}; call(G.gearbox_1517, undefined, t80102, uint32_t(2)); });
}
// at 157620
Value w5344(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_40455 = c.fn->held_()[0]; const double x_40461 = num(c.fn->held_()[1]); const double d_40460 = num(c.fn->held_()[2]); const double y02_40459 = num(c.fn->held_()[3]); const double X_40458 = num(c.fn->held_()[4]); const Value HITS_40463 = c.fn->held_()[5]; const Value up6_40457 = c.fn->held_()[6]; const double fl_40462 = num(c.fn->held_()[7]);  Value t_40464 = c[0]; 
Value f3_40465 = ({ const Value t80171[] = {Value(((num(t_40464) - 0.75) / 0.33))}; call(G.clamp34_4933, undefined, t80171, uint32_t(1)); }); Value u_40466 = ({ const Value t80172[] = {t_40464, Value(1.9), Value(2.8)}; call(G.S16_4935, undefined, t80172, uint32_t(3)); }); Value m3_40467 = ({ const Value t80173[] = {t_40464, get(c2_40455, NM(909), SITE(51071)), Value(x_40461), Value(d_40460), made(SHAPE(104), {(less(t_40464, Value(0.75), 0) ? TX(3938) : (less(t_40464, Value(2.9), 1) ? TX(3932) : ({ 0.0; undefined; })))})}; call(G.lies2_4942, undefined, t80173, uint32_t(5)); }); Value y_40468 = (less(t_40464, Value(1.7), 0) ? ({ const Value t80174[] = {Value(y02_40459), Value(0.02), Value((num(f3_40465) * num(f3_40465)))}; call(G.mix21_4932, undefined, t80174, uint32_t(3)); }) : ({ const Value t80175[] = {Value(0.1), Value(y02_40459), u_40466}; call(G.mix21_4932, undefined, t80175, uint32_t(3)); }));
if (less(t_40464, Value(0.75), 0)) {
(void)({ const Value t80176[] = {m3_40467, Value((X_40458 + 0.3)), Value(((y02_40459 - 0.04) - num(({ const Value t80177[] = {t_40464, HITS_40463, Value(0.14)}; call(G.blow2_4927, undefined, t80177, uint32_t(3)); }))))}; call(G.reach5_4938, undefined, t80176, uint32_t(3)); });
} else {
if (less(t_40464, Value(2.9), 1)) {
(void)({ const Value t80178[] = {m3_40467, Value((X_40458 + 0.3)), Value(((y02_40459 + 0.04) + (0.03 * num(({ const Value t80179[] = {t_40464, Value(2.95)}; call(G.swing2_4923, undefined, t80179, uint32_t(2)); })))))}; call(G.reach5_4938, undefined, t80178, uint32_t(3)); });
} else {
if (less(t_40464, Value(1.7), 0)) {
(void)({ const Value t80180[] = {m3_40467, Value((X_40458 + 0.36)), Value(0.34)}; call(G.reach5_4938, undefined, t80180, uint32_t(3)); });
} else {
(void)({ const Value t80181[] = {m3_40467, Value((X_40458 + 0.34)), add(y_40468, Value(0.08)), Value(1.0)}; call(G.reach5_4938, undefined, t80181, uint32_t(4)); });
}
}
}
return made(SHAPE(849), {made(SHAPE(247), {up6_40457}), listed({m3_40467}), listed({({ const Value t80182[] = {Value(x_40461), Value(d_40460)}; call(G.board7_4939, undefined, t80182, uint32_t(2)); })}), listed({Value(function(w5345, "", 1, {Value(X_40458), Value(fl_40462), t_40464, y_40468, f3_40465, HITS_40463}, 2))})});
}
// at 158532
Value w5433(const Call& c) { Globals& G = *now_; (void)c;   const double y02_40758 = num(c.fn->held_()[0]); const Value clear2_40759 = c.fn->held_()[1]; const Value far7_40760 = c.fn->held_()[2]; const Value d_40757 = c.fn->held_()[3]; const Value mx_40761 = c.fn->held_()[4]; const Value G16_40752 = c.fn->held_()[5]; const Value i1_40753 = c.fn->held_()[6]; const Value i2_40754 = c.fn->held_()[7]; const Value H1_40755 = c.fn->held_()[8]; const Value H22_40756 = c.fn->held_()[9];  Value t_40765 = c[0]; 
bool old3_40766 = less(t_40765, Value(3.75), 0); Value y_40767 = (old3_40766 ? ({ const Value t80871[] = {Value(y02_40758), clear2_40759, ({ const Value t80872[] = {t_40765, Value(0.3), Value(2.1)}; call(G.S17_4951, undefined, t80872, uint32_t(3)); })}; call(G.mix22_4947, undefined, t80871, uint32_t(3)); }) : ({ const Value t80873[] = {clear2_40759, Value(y02_40758), ({ const Value t80874[] = {t_40765, Value(5.4), Value(7.0)}; call(G.S17_4951, undefined, t80874, uint32_t(3)); })}; call(G.mix22_4947, undefined, t80873, uint32_t(3)); })); double dx_40768 = (old3_40766 ? (1.5 * num(({ const Value t80875[] = {t_40765, Value(2.3), Value(3.7)}; call(G.S17_4951, undefined, t80875, uint32_t(3)); }))) : (less(t_40765, Value(5.4), 0) ? (1.5 * (1.0 - num(({ const Value t80876[] = {t_40765, Value(3.8), Value(5.3)}; call(G.S17_4951, undefined, t80876, uint32_t(3)); })))) : (1.2 * num(({ const Value t80877[] = {t_40765, Value(7.5), Value(8.6)}; call(G.S17_4951, undefined, t80877, uint32_t(3)); }))))); Value pull2_40769 = ({ const Value t80880 = ({ const Value t80878[] = {t_40765, Value(0.3), Value(2.1)}; call(G.on4_4952, undefined, t80878, uint32_t(3)); }); truthy(t80880) ? t80880 : ({ const Value t80879[] = {t_40765, Value(5.4), Value(7.0)}; call(G.on4_4952, undefined, t80879, uint32_t(3)); }); }); Value a2_40770 = add(far7_40760, Value((num(d_40757) * 0.07))); Value turn5_40771 = ({ const Value t80881[] = {t_40765, Value(9.7), Value(10.6)}; call(G.on4_4952, undefined, t80881, uint32_t(3)); }); bool run9_40772 = less(t_40765, Value(10.6), 1);
Value m3_40773 = undefined;
if (less(t_40765, Value(8.7), 0)) {
{
(void)(m3_40773 = made(SHAPE(855), {TX(2885), add(mx_40761, Value((truthy(pull2_40769) ? 0.0 : ({ double t80883 = (num(d_40757) * 0.2); (t80883 * num(({ const Value t80882[] = {Value(dx_40768), Value(0.0), Value(1.0)}; call(G.S17_4951, undefined, t80882, uint32_t(3)); }))); })))), Value((-num(d_40757))), t_40765, TX(4082)}));
if (truthy(pull2_40769)) {
(void)({ const Value t80884[] = {m3_40773, a2_40770, t_40765}; call(G.haul2_5004, undefined, t80884, uint32_t(3)); });
}
}
} else {
(void)(m3_40773 = ({ Value t80885 = listed({listed({Value(8.7), add(far7_40760, Value((num(d_40757) * 0.55))), TX(4082)}), listed({Value(9.0), add(far7_40760, Value((num(d_40757) * 0.55))), TX(662), made(SHAPE(871), {Value(1.0)})}), listed({Value(9.7), add(far7_40760, Value((num(d_40757) * 1.3))), TX(662)}), listed({Value(10.7), add(far7_40760, Value((num(d_40757) * 1.3))), TX(662)}), listed({Value(11.4), add(far7_40760, Value((num(d_40757) * 1.3))), TX(974)})}); f5322(t_40765, TX(2885), t80885, made(SHAPE(183), {Value((-num(d_40757)))})); }));
}
double gx_40774 = ({ Value t80886 = get(G16_40752, NM(128), SITE(51437)); (num(t80886) - (num(d_40757) * 0.9)); }); Value g_40775 = ({ Value t80887 = (less(t_40765, Value(7.1), 0) ? listed({listed({Value(0.0), Value(gx_40774), TX(941)})}) : listed({listed({Value(7.1), Value(gx_40774), TX(941)}), listed({Value(8.9), Value(gx_40774), TX(61), Value(object())}), listed({Value(9.6), Value((gx_40774 - (num(d_40757) * 0.6))), TX(662)}), listed({Value(11.3), Value((gx_40774 - (num(d_40757) * 0.6))), TX(974)})})); f5322(t_40765, TX(3315), t80887, made(SHAPE(872), {d_40757, Value(1.0)})); });
return made(SHAPE(873), {made(SHAPE(874), {Value(less(t_40765, Value(8.7), 0)), Value(less(t_40765, Value(7.2), 0)), Value((truthy(turn5_40771) ? (std::sin((num(t_40765) * 24.0)) * 0.018) : (run9_40772 ? ({ double t80888 = (std::sin((num(t_40765) * 61.0)) * 0.012); (t80888 * (1.0 + (2.0 * std::exp(((-(num(t_40765) - 10.6)) * 1.2))))); }) : 0.0))), Value(run9_40772)}), Value(less(t_40765, Value(8.7), 0)), listed({m3_40773, g_40775}), (less(t_40765, Value(8.7), 0) ? listed({({ const Value t80889[] = {G16_40752, (old3_40766 ? i1_40753 : (less(t_40765, Value(7.2), 0) ? i2_40754 : ({ 0.0; undefined; }))), y_40767, ({ Value t80890 = get(G16_40752, NM(1916), SITE(51438)); add(t80890, Value((num(d_40757) * dx_40768))); }), (old3_40766 ? H1_40755 : H22_40756), t_40765, Value((truthy(pull2_40769) ? 1.0 : 0.0)), made(SHAPE(875), {Value((0.03 * std::sin((num(t_40765) * 4.0)))), Value((old3_40766 && equal(i1_40753, ({ const Value t80891[] = {get(G16_40752, NM(110), SITE(51439))}; call(G.bodyOf_89, undefined, t80891, uint32_t(1)); }))))}), d_40757}; call(G.slung_5003, undefined, t80889, uint32_t(9)); })}) : Value(array())), (truthy(pull2_40769) ? listed({({ const Value t80892[] = {({ Value t80893 = get(G16_40752, NM(1916), SITE(51440)); add(t80893, Value((num(d_40757) * 0.1))); }), a2_40770, t_40765}; call(G.handchain_5006, undefined, t80892, uint32_t(3)); })}) : Value(array())), (run9_40772 ? made(SHAPE(771), {Value((num(t_40765) - 10.6))}) : null)});
}
// function 158840
Value w5443(const Call& c) { (void)c;     Value q2_40845 = c[0]; 
return Value((num(q2_40845) * 0.8));
}
// view 160825
Value w5576(const Call& c) { Globals& G = *now_; (void)c;   const Value X_41214 = c.fn->held_()[0];  Value t_41217 = c[0]; 
return (less(t_41217, Value(7.2), 0) ? listed({Value((num(X_41214) - 0.1)), Value(1.05), ({ const Value t82413[] = {Value(1.5), Value(1.7), ({ const Value t82414[] = {t_41217, Value(0.0), Value(6.0)}; call(G.S19_5088, undefined, t82414, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82413, uint32_t(3)); })}) : (less(t_41217, Value(10.6), 0) ? listed({Value((num(X_41214) - 0.28)), Value(0.62), Value(5.2)}) : listed({X_41214, Value(1.0), Value(1.65)})));
}
// function 160914
Value w5604(const Call& c) { (void)c;   const Value G16_41258 = c.fn->held_()[0]; const double dx_41273 = num(c.fn->held_()[1]);  Value m3_41276 = c[0]; Value n3_41277 = c[1]; 
(void)({ const double t82623 = (({ Value t82622 = get(G16_41258, NM(534), SITE(52328)); (num(t82622) - (truthy(n3_41277) ? 0.28 : 0.62)); }) + dx_41273); set(m3_41276, NM(7), Value(t82623), SITE(52329)); t82623; });
(void)({ const double t82624 = 1.0; set(m3_41276, NM(114), Value(t82624), SITE(52330)); t82624; });
(void)({ const double t82625 = (((dx_41273 / 0.42) * 1.0) + (num(n3_41277) * 1.3)); set(m3_41276, NM(111), Value(t82625), SITE(52331)); t82625; });
(void)({ const Value t82626 = made(SHAPE(890), {listed({Value(0.5), Value((-0.12))}), listed({Value(0.48), Value((-0.16))}), Value(0.5), Value(0.84)}); set(m3_41276, NM(633), t82626, SITE(52332)); t82626; });
(void)({ const double t82627 = 1.0; set(m3_41276, NM(638), Value(t82627), SITE(52333)); t82627; });
(void)({ const Value t82628 = TX(1147); set(m3_41276, NM(113), t82628, SITE(52334)); t82628; });
(void)({ const double t82629 = (truthy(n3_41277) ? 0.0 : 1.0); set(m3_41276, NM(108), Value(t82629), SITE(52335)); t82629; });
return undefined;
}
// caught 161229
Value f5694(Value c2_41558) { Globals& G = *now_; 
const Value t83049 = c2_41558; needObject(t83049); Value P14_41559 = get(t83049, NM(633), SITE(52657)); Value G16_41560 = get(t83049, NM(425), SITE(52658)); double hit2_41561 = 1.3; double len2_41564 = 13.6; Value d_41565 = ({ const Value t83050[] = {TX(4414), Value((num(get(G16_41560, NM(128), SITE(52659))) - 0.25)), made(SHAPE(922), {Value(4.0), Value(1.0), made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4929, t83050, uint32_t(3)); });
(void)({ const Value t83059 = ({ const Value t83057 = ({ const Value t83055 = ({ const Value t83053 = ({ const Value t83051 = d_41565; ({ const Value t83052[] = {Value((num(get(G16_41560, NM(534), SITE(52660))) - 0.45)), Value(0.9)}; invoke(t83051, NM(918), SITE(52661), t83052, uint32_t(2)); }); }); ({ const Value t83054[] = {Value(1.0)}; invoke(t83053, NM(644), SITE(52662), t83054, uint32_t(1)); }); }); ({ const Value t83056[] = {TX(61), Value(0.8)}; invoke(t83055, NM(922), SITE(52663), t83056, uint32_t(2)); }); }); ({ const Value t83058[] = {TX(674), Value(40.0), made(SHAPE(104), {TX(623)})}; invoke(t83057, NM(922), SITE(52664), t83058, uint32_t(3)); }); }); invoke(t83059, NM(75), SITE(52665), nullptr, uint32_t(0)); });
return made(SHAPE(885), {Value(len2_41564), listed({Value(9.6)}), Value(function(w5697, "view", 1, {P14_41559, G16_41560}, 2)), Value(array()), listed({listed({Value(0.0), TX(4416), Value(0.0), Value(0.6), Value((hit2_41561 + 1.26))}), listed({Value((hit2_41561 + 0.02)), TX(4404), Value(5.0), Value(0.1), Value((hit2_41561 + 0.88))}), listed({Value((hit2_41561 + 0.02)), TX(4417), Value(4.0), Value(0.15)}), listed({Value((hit2_41561 + 0.9)), TX(3937), Value(2.0), Value(0.3)}), listed({Value(6.2), TX(965), Value(3.0)})}), Value(function(w5698, "at", 1, {P14_41559, G16_41560, Value(hit2_41561), d_41565}, 0))});
}
Value w5694(const Call& c) { (void)c;  return Value(f5694(c[0])); }
// x 161230
double f5695(Value t_41566, double hit2_41561) { Globals& G = *now_; 
return (less(t_41566, Value(hit2_41561), 0) ? ((-9.5) * Jpow((1.0 - (num(t_41566) / hit2_41561)), 1.15)) : ({ double t83061 = (0.32 * (1.0 - std::exp(((-(num(t_41566) - hit2_41561)) * 6.0)))); (t83061 - (0.22 * num(({ const Value t83060[] = {t_41566, Value((hit2_41561 + 0.3)), Value((hit2_41561 + 1.4))}; call(G.S19_5088, undefined, t83060, uint32_t(3)); })))); }));
}
// view 161465
Value w5750(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41753 = c.fn->held_()[0]; const double B12_41756 = num(c.fn->held_()[1]);  Value t_41772 = c[0]; 
return listed({({ Value t83411 = get(G16_41753, NM(128), SITE(52922)); add(t83411, Value((less(t_41772, Value(B12_41756), 0) ? (-0.1) : 0.45))); }), Value(1.25), Value(({ Value t83413 = ({ const Value t83412[] = {G16_41753}; call(G.close2_5135, undefined, t83412, uint32_t(1)); }); (num(t83413) * (less(t_41772, Value(B12_41756), 0) ? 1.0 : 0.88)); }))});
}
// function 161488
Value w5755(const Call& c) { (void)c;     Value p2_41794 = c[0]; 
return ({ const Value t83473 = p2_41794; ({ const Value t83474[] = {Value(0.0), Value(0.4), Value(0.45)}; invoke(t83473, NM(315), SITE(52957), t83474, uint32_t(3)); }); });
}
// rust 164196
Value f5879(Value p_42305, Value G16_42306, Value much2_42307) { Globals& G = *now_; 
Value q2_42308 = ({ const Value t84370[] = {({ const Value t84371[] = {get(G16_42306, NM(110), SITE(53452))}; call(G.bodyOf_89, undefined, t84371, uint32_t(1)); })}; call(G.archOf_1316, undefined, t84370, uint32_t(1)); }); Value cx_42309 = ({ Value t84376 = get(get(G16_42306, NM(533), SITE(53453)), NM(7), SITE(53454)); add(t84376, ({ const Value t84375 = ({ Value t84373; t84373 = ({ const Value t84374 = q2_42308; if (t84374.none()) goto L84372; get(t84374, NM(237), SITE(53455)); }); L84372: t84373; }); truthy(t84375) ? t84375 : Value(0.0); })); }); Value cy_42310 = ({ Value t84382 = ({ const Value t84377 = get(get(G16_42306, NM(533), SITE(53456)), NM(8), SITE(53457)); !t84377.none() ? t84377 : get(get(G16_42306, NM(533), SITE(53458)), NM(126), SITE(53459)); }); add(t84382, ({ const Value t84381 = ({ Value t84379; t84379 = ({ const Value t84380 = q2_42308; if (t84380.none()) goto L84378; get(t84380, NM(238), SITE(53460)); }); L84378: t84379; }); truthy(t84381) ? t84381 : Value(0.0); })); }); Value R3_42311 = ({ const Value t84386 = ({ Value t84384; t84384 = ({ const Value t84385 = q2_42308; if (t84385.none()) goto L84383; get(t84385, NM(126), SITE(53461)); }); L84383: t84384; }); truthy(t84386) ? t84386 : add(get(get(G16_42306, NM(533), SITE(53462)), NM(126), SITE(53463)), Value(0.05)); }); double n1_42312 = (2.0 + Jround((num(much2_42307) * 3.0))); Value x02_42313 = add(({ Value t84387 = get(get(G16_42306, NM(533), SITE(53464)), NM(7), SITE(53465)); add(t84387, get(get(G16_42306, NM(533), SITE(53466)), NM(126), SITE(53467))); }), Value(0.2)); double x12_42314 = (({ Value t84388 = get(get(G16_42306, NM(359), SITE(53468)), NM(7), SITE(53469)); (num(t84388) - num(get(get(G16_42306, NM(359), SITE(53470)), NM(126), SITE(53471)))); }) - 0.2); Value at14_42315 = (truthy(q2_42308) ? Value(function(w5880, "", 2, {cx_42309, cy_42310}, 2)) : Value(function(w5881, "", 2, {x02_42313, Value(x12_42314), G16_42306, R3_42311}, 2)));
{ Box* n3_42320 = box(Value(0.0));
for (bool t84389 = false;; t84389 = true) { if (t84389) { n3_42320 = box(n3_42320->v); (n3_42320->v = Value((num(n3_42320->v) + 1.0)));
 } if (!less(n3_42320->v, Value(n1_42312), 0)) break;
{
Value mid5_42321 = ({ Value t84390 = listed({Value(0.62), Value(2.42), Value(1.02), Value(2.02), Value(1.5)}); element(t84390, n3_42320->v); }); double half5_42322 = (0.09 + ({ double t84391 = (0.11 * num(much2_42307)); (t84391 * (1.0 - (0.13 * num(n3_42320->v)))); })); double deep4_42323 = ({ double t84392 = (0.022 + (0.034 * num(much2_42307))); (t84392 * (1.0 - (0.12 * num(n3_42320->v)))); }); double N8_42324 = 14.0;
(void)({ const Value t84393 = p_42305; ({ const Value t84394[] = {f5882(1.0, N8_42324, n3_42320, at14_42315, mid5_42321, half5_42322, R3_42311, deep4_42323), TX(4542), Value(0.0)}; invoke(t84393, NM(221), SITE(53472), t84394, uint32_t(3)); }); });
(void)({ const Value t84395 = p_42305; ({ const Value t84396[] = {f5882(0.66, N8_42324, n3_42320, at14_42315, mid5_42321, half5_42322, R3_42311, deep4_42323), TX(4543), Value(0.0)}; invoke(t84395, NM(221), SITE(53473), t84396, uint32_t(3)); }); });
(void)({ const Value t84397 = p_42305; ({ const Value t84398[] = {f5882(0.3, N8_42324, n3_42320, at14_42315, mid5_42321, half5_42322, R3_42311, deep4_42323), TX(4544), Value(0.0)}; invoke(t84397, NM(221), SITE(53474), t84398, uint32_t(3)); }); });
{ double m3_42332 = 0.0;
for (; (m3_42332 < 4.0); (m3_42332 = (m3_42332 + 1.0))) {
{
const Value t84402 = listOf(({ const Value t84400[] = {add(mid5_42321, Value((((m3_42332 - 1.5) * half5_42322) * 0.62))), add(R3_42311, Value((deep4_42323 * (1.25 + (0.5 * Jmod(num(({ double t84401 = (m3_42332 * 5.0); add(Value(t84401), n3_42320->v); })), 3.0))))))}; call(at14_42315, undefined, t84400, uint32_t(2)); })); Value x_42333 = element(t84402, 0.0); Value y_42334 = element(t84402, 1.0); double r_42335 = (0.005 + (0.0035 * Jmod(num(({ double t84403 = m3_42332; add(Value(t84403), n3_42320->v); })), 3.0)));
(void)({ const Value t84404 = p_42305; ({ const Value t84405[] = {x_42333, y_42334, Value(r_42335), TX(4545), Value(0.0)}; invoke(t84404, NM(112), SITE(53475), t84405, uint32_t(5)); }); });
(void)({ const Value t84406 = p_42305; ({ const Value t84407[] = {Value((num(x_42333) - (r_42335 * 0.25))), add(y_42334, Value((r_42335 * 0.3))), Value((r_42335 * 0.6)), TX(4546), Value(0.0)}; invoke(t84406, NM(112), SITE(53476), t84407, uint32_t(5)); }); });
}
} }
}
} }
return undefined;
}
// moveTo 172563
Value f6012(Value id_42870, Value byLand_42871) { Globals& G = *now_; 
(void)({ const Value t85529 = id_42870; set(G.S36_5584, NM(1746), t85529, SITE(54368)); t85529; });
(void)({ const Value t85530 = G.store4_4339; ({ const Value t85531[] = {TX(4739), id_42870}; invoke(t85530, NM(179), SITE(54369), t85531, uint32_t(2)); }); });
Value l_42872 = ({ const Value t85535 = ({ Value t85533; t85533 = ({ const Value t85534 = element(G.SITES_3322, id_42870); if (t85534.none()) goto L85532; get(t85534, NM(78), SITE(54370)); }); L85532: t85533; }); truthy(t85535) ? t85535 : element(G.LANDOF_5586, id_42870); });
if (truthy(({ const Value t85540 = ({ const bool t85536 = !truthy(byLand_42871); !t85536 ? Value(t85536) : l_42872; }); !truthy(t85540) ? t85540 : Value(!equal(({ Value t85538; t85538 = get(({ const Value t85539 = get(G.tour_5829, NM(119), SITE(54371)); if (t85539.none()) goto L85537; get(t85539, NM(78), SITE(54372)); }), NM(49), SITE(54373)); L85537: t85538; }), l_42872)); }))) {
{
Value n3_42873 = ({ const Value t85541 = G.LANDS_3187; ({ const Value t85542[] = {Value(function(w6013, "", 1, {l_42872}, 2))}; invoke(t85541, NM(500), SITE(54374), t85542, uint32_t(1)); }); });
if (less(n3_42873, Value(0.0), 3)) {
{
(void)({ const Value t85543 = G.tour_5829; ({ const Value t85544[] = {TX(1763), n3_42873}; invoke(t85543, NM(448), SITE(54375), t85544, uint32_t(2)); }); });
(void)({ const Value t85545 = G.tour_5829; invoke(t85545, NM(371), SITE(54376), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t85546 = G.venue_5830; ({ const Value t85547[] = {({ const Value t85548 = id_42870; truthy(t85548) ? t85548 : null; })}; invoke(t85546, NM(1746), SITE(54377), t85547, uint32_t(1)); }); });
(void)f6017(undefined);
if (equal(get(G.S36_5584, NM(322), SITE(54378)), TX(192))) {
(void)({ const Value t85549 = G.garage2_5835; ({ const Value t85550[] = {call(G.mineNow_5601, undefined, nullptr, uint32_t(0))}; invoke(t85549, NM(371), SITE(54379), t85550, uint32_t(1)); }); });
}
return undefined;
}
// function 172684
Value w6022(const Call& c) { Globals& G = *now_; (void)c;     Value v_42905 = c[0]; Value n3_42906 = c[1]; 
return ({ const Value t85674 = G.host3_5565; ({ const Value t85675[] = {TX(2732), made(SHAPE(1052), {add(Value(40.0), n3_42906), v_42905})}; invoke(t85674, NM(2318), SITE(54543), t85675, uint32_t(2)); }); });
}
// function 174378
Value w6062(const Call& c) { (void)c;   const Value k_43039 = c.fn->held_()[0];  const Value t86264 = listOf(c[0]); Value v_43042 = element(t86264, 0.0); Value n3_43043 = element(t86264, 1.0); 
return glue({TX(4839), v_43042, TX(4840), (equal(v_43042, k_43039) ? TX(2415) : TX(2)), TX(4798), n3_43043, TX(4841)});
}
// no 9
Value f6099() { 
return undefined;
}
Value w6099(const Call& c) { (void)c;  return Value(f6099()); }
// peaks 421
Value w6152(const Call& c) { (void)c;     Value d_43275 = c[0]; 
return ({ const Value t87752 = listed({Value(0.0), Value(1.0)}); ({ const Value t87753[] = {Value(function(w6153, "", 1, {d_43275}, 2))}; invoke(t87752, NM(16), SITE(56884), t87753, uint32_t(1)); }); });
}
// wide4 1123
double f6264(Value s2_43776, Value st4_43759, Value r_43752, Value fit3_43764, double H6_43770) { 
Value e_43777 = ({ const Value t88685 = get(st4_43759, NM(4), SITE(57712)); !t88685.none() ? t88685 : Value(0.6); }); Value g_43778 = ({ const Value t88686 = get(st4_43759, NM(303), SITE(57713)); !t88686.none() ? t88686 : Value(0.24); });
Value w_43779 = Value((-num(g_43778)));
for (Walk t88687(s2_43776); t88687.next();) { Value c2_43780 = t88687.now();
(void)(w_43779 = ({ Value t88689 = w_43779; add(t88689, add(((equal(c2_43780, TX(4600)) && less(({ const Value t88688 = get(st4_43759, NM(126), SITE(57714)); !t88688.none() ? t88688 : Value(1.0); }), Value(0.5), 1)) ? Value((num(e_43777) * 0.62)) : e_43777), g_43778)); }));
}
return ({ double t88692 = (num(r_43752) * num(fit3_43764)); Jmin(t88692, (num(({ Value t88691 = w_43779; add(t88691, ({ const Value t88690 = get(st4_43759, NM(122), SITE(57715)); !t88690.none() ? t88690 : Value(0.14); })); })) * H6_43770)); });
}
// max 1210
Value w6274(const Call& c) { (void)c;     Value r_43833 = c[0]; 
return Value(((std::ceil(((num(r_43833) * 1.12) / 1000.0)) * 1000.0) + 1000.0));
}
// function 2014
Value w6334(const Call& c) { (void)c;   const Value p_44220 = c.fn->held_()[0];  const Value t89974 = listOf(c[0]); Value c2_44231 = element(t89974, 0.0); Value on13_44232 = element(t89974, 1.0); Value i_44233 = c[1]; 
return ({ const Value t89975 = p_44220; ({ const Value t89976[] = {Value((38.0 + (num(i_44233) * 17.0))), Value(64.0), Value(12.0), Value(7.0), Value(1.4), (truthy(on13_44232) ? c2_44231 : TX(5347))}; invoke(t89975, NM(82), SITE(58463), t89976, uint32_t(6)); }); });
}
// crackle 4232
Value w6493(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_45331 = c[0]; Value t_45332 = c[1]; Value w_45333 = c[2]; Value h4_45334 = c[3]; Value c2_45335 = c[4]; 
Value x_45336 = get(self, NM(7), SITE(59852));
Box* s2_45337 = box(Value(11.0));

(void)({ const Value t92310 = x_45336; invoke(t92310, NM(31), SITE(59853), nullptr, uint32_t(0)); });
(void)({ const Value t92311 = x_45336; invoke(t92311, NM(290), SITE(59854), nullptr, uint32_t(0)); });
(void)({ const Value t92312 = c2_45335; set(x_45336, NM(25), t92312, SITE(59855)); t92312; });
{ double i_45339 = 0.0;
for (; ({ double t92314 = i_45339; (t92314 < ((num(w_45333) * num(h4_45334)) / 9.0)); }); (i_45339 = (i_45339 + 1.0))) {
(void)({ const Value t92315 = x_45336; ({ const Value t92316[] = {add(l_45331, Value((f6494(s2_45337) * num(w_45333)))), add(t_45332, Value((f6494(s2_45337) * num(h4_45334)))), Value(0.7), Value(0.7)}; invoke(t92315, NM(44), SITE(59856), t92316, uint32_t(4)); }); });
} }
(void)({ const Value t92317 = x_45336; invoke(t92317, NM(38), SITE(59857), nullptr, uint32_t(0)); });
return undefined;
}
// function 4460
Value w6526(const Call& c) { (void)c;   const Value X_45518 = c.fn->held_()[0]; const Value Y_45519 = c.fn->held_()[1];  const Value t92678 = listOf(c[0]); Value x_45520 = element(t92678, 0.0); Value y_45521 = element(t92678, 1.0); Value r_45522 = element(t92678, 2.0); 
return Value(less(Value(({ double t92679 = (num(X_45518) - num(x_45520)); Jhypot(t92679, (num(Y_45519) - num(y_45521))); })), r_45522, 0));
}
// back 5251
Value w6593(const Call& c) { Globals& G = *now_; (void)c;     Value p_45840 = c[0]; Value S37_45841 = c[1]; 
double q2_45842 = 97.0; double c2_45843 = 44.0; Value O2_45844 = listed({Value((-c2_45843)), Value((-q2_45842)), Value(c2_45843), Value((-q2_45842)), Value(q2_45842), Value((-c2_45843)), Value(q2_45842), Value(c2_45843), Value(c2_45843), Value(q2_45842), Value((-c2_45843)), Value(q2_45842), Value((-q2_45842)), Value(c2_45843), Value((-q2_45842)), Value((-c2_45843))});
(void)({ const Value t93902 = p_45840; ({ const Value t93903[] = {O2_45844, Value(7.0), TX(5464), TX(5668), Value(1.4)}; invoke(t93902, NM(278), SITE(60866), t93903, uint32_t(5)); }); });
(void)({ const Value t93904 = p_45840; ({ const Value t93905[] = {Value((-97.0)), Value((-97.0)), Value(194.0), Value(194.0), TX(6023)}; invoke(t93904, NM(2520), SITE(60867), t93905, uint32_t(5)); }); });
for (Walk t93906(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t93906.next();) { const Value t93907 = listOf(t93906.now()); Value a2_45845 = element(t93907, 0.0); Value b_45846 = element(t93907, 1.0);
{
(void)({ const Value t93908 = p_45840; ({ const Value t93909[] = {Value((num(a2_45845) * 68.0)), Value((num(b_45846) * 68.0)), Value(8.6), TX(5958)}; invoke(t93908, NM(231), SITE(60868), t93909, uint32_t(4)); }); });
(void)({ const Value t93910 = p_45840; ({ const Value t93911[] = {Value((num(a2_45845) * 68.0)), Value((num(b_45846) * 68.0)), Value(6.4), Value(((num(a2_45845) * num(b_45846)) * 0.8))}; invoke(t93910, NM(2523), SITE(60869), t93911, uint32_t(4)); }); });
}
}
(void)({ const Value t93912 = p_45840; ({ const Value t93913[] = {Value(0.0), Value(0.0), Value(87.0), TX(5157)}; invoke(t93912, NM(231), SITE(60870), t93913, uint32_t(4)); }); });
(void)({ const Value t93914 = p_45840; ({ const Value t93915[] = {Value(0.0), Value(0.0), Value(86.0), Value(1.6), TX(5411)}; invoke(t93914, NM(47), SITE(60871), t93915, uint32_t(5)); }); });
(void)({ const Value t93916 = p_45840; ({ const Value t93917[] = {Value(0.0), Value(0.0), Value(83.0), TX(6024), TX(6025)}; invoke(t93916, NM(683), SITE(60872), t93917, uint32_t(5)); }); });
(void)({ const Value t93918 = p_45840; ({ const Value t93919[] = {S37_45841, Value(77.0), made(SHAPE(1167), {Value(5.0), Value(5.0), listed({Value(13.0), Value(0.0), Value(8.0)}), listed({Value(4.0), Value(0.0), Value(1.6)}), listed({TX(6026), Value(0.0), TX(6027)})})}; invoke(t93918, NM(2509), SITE(60873), t93919, uint32_t(3)); }); });
(void)({ const Value t93920 = p_45840; ({ const Value t93921[] = {S37_45841, Value(50.0), Value(18.0), TX(6026), made(SHAPE(1125), {G.AIR2_133})}; invoke(t93920, NM(2510), SITE(60874), t93921, uint32_t(5)); }); });
(void)({ const Value t93922 = p_45840; ({ const Value t93923[] = {TX(6028), Value((-4.0)), Value(27.0), Value(10.5), TX(6026), made(SHAPE(1155), {TX(5618), Value(700.0), Value(44.0)})}; invoke(t93922, NM(37), SITE(60875), t93923, uint32_t(6)); }); });
(void)({ const Value t93924 = p_45840; ({ const Value t93925[] = {(equal(get(S37_45841, NM(2511), SITE(60876)), Value(100.0)) ? TX(6029) : TX(6030)), Value((-5.0)), Value(38.5), Value(6.4), TX(6027), made(SHAPE(1174), {TX(5618), Value(700.0), Value(6.0), Value(34.0)})}; invoke(t93924, NM(596), SITE(60877), t93925, uint32_t(6)); }); });
(void)({ const Value t93926 = p_45840; ({ const Value t93927[] = {Value((-29.0)), Value(50.0), Value(58.0), Value(25.0), Value(2.0), TX(4552), TX(6031)}; invoke(t93926, NM(82), SITE(60878), t93927, uint32_t(7)); }); });
return undefined;
}
// bar 6950
Value w6775(const Call& c) { Globals& G = *now_; (void)c;     Value p_46687 = c[0]; Value x_46688 = c[1]; Value y_46689 = c[2]; Value w_46690 = c[3]; Value h4_46691 = c[4]; Value f3_46692 = c[5]; Value on13_46693 = c[6]; Value t96238 = c[7]; if (t96238.undef()) t96238 = TX(2629); Value off3_46694 = t96238; 
(void)({ const Value t96239 = p_46687; ({ const Value t96240[] = {x_46688, y_46689, w_46690, h4_46691, off3_46694}; invoke(t96239, NM(214), SITE(62676), t96240, uint32_t(5)); }); });
(void)({ const Value t96241 = p_46687; ({ const Value t96242[] = {x_46688, y_46689, Value((num(w_46690) * num(({ const Value t96243[] = {f3_46692}; call(G.clamp3_150, undefined, t96243, uint32_t(1)); })))), h4_46691, on13_46693}; invoke(t96241, NM(214), SITE(62677), t96242, uint32_t(5)); }); });
return undefined;
}
// size2 7744
double f6867(Value s2_47104, Value far7_47083, Value c2_47058, Box* h4_47080) { 
return ({ double t97129 = (({ double t97128 = (num(lengthOf(s2_47104, SITE(63496))) * num(far7_47083)); (t97128 - num(({ const Value t97127 = get(get(c2_47058, NM(121), SITE(63497)), NM(303), SITE(63498)); !t97127.none() ? t97127 : Value(0.24); }))); }) + 0.1); (t97129 * num(h4_47080->v)); });
}
// off 8342
Value w6943(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t97972 = 0.0; set(self, NM(122), Value(t97972), SITE(64346)); t97972; });
(void)({ const double t97973 = 0.0; set(self, NM(135), Value(t97973), SITE(64347)); t97973; });
(void)({ const double t97974 = 0.0; set(self, NM(1516), Value(t97974), SITE(64348)); t97974; });
(void)({ const bool t97975 = false; set(self, NM(1034), Value(t97975), SITE(64349)); t97975; });
(void)({ const double t97976 = 0.0; set(self, NM(523), Value(t97976), SITE(64350)); t97976; });
(void)({ const Value t97977 = TX(2); set(self, NM(37), t97977, SITE(64351)); t97977; });
return undefined;
}
// step 8389
Value w6953(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value want_47414 = c[0]; Value ride5_47415 = c[1]; Value v_47416 = c[2]; Value dt_47417 = c[3]; 
double u_47418 = std::fabs(num(v_47416));
if (!truthy(({ Value t98036; t98036 = ({ const Value t98037 = ride5_47415; if (t98037.none()) goto L98035; get(t98037, NM(2075), SITE(64397)); }); L98035: t98036; }))) {
(void)({ const double t98038 = 0.0; set(self, NM(635), Value(t98038), SITE(64398)); t98038; });
}
if (!truthy(want_47414)) {
(void)({ const double t98039 = 0.0; set(self, NM(135), Value(t98039), SITE(64399)); t98039; });
} else {
if (truthy(({ Value t98041; t98041 = ({ const Value t98042 = ride5_47415; if (t98042.none()) goto L98040; get(t98042, NM(2075), SITE(64400)); }); L98040: t98041; }))) {
{
if ((({ const Value t98043 = self; const double t98045 = num(get(t98043, NM(635), SITE(64401))); const double t98046 = (t98045 + 1.0); set(t98043, NM(635), Value(t98046), SITE(64402)); t98045; }) > 1.0)) {
(void)({ const double t98047 = Jmax(0.0, (num(get(self, NM(135), SITE(64403))) - (Jmin(num(dt_47417), 0.05) / 0.35))); set(self, NM(135), Value(t98047), SITE(64404)); t98047; });
}
}
} else {
(void)({ const double t98048 = (((u_47418 < 2.0) || (less(get(self, NM(135), SITE(64405)), Value(0.0), 1) && (u_47418 < 8.0))) ? 1.0 : 0.0); set(self, NM(135), Value(t98048), SITE(64406)); t98048; });
}
}
return get(self, NM(135), SITE(64407));
}
// edges 9084
Value w7013(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_47845 = c[0]; 
Value e_47846 = get(self, NM(187), SITE(65053));
if (less(e_47846, Value(0.02), 0)) {
return undefined;
}
const Value t98906 = K_47845; needObject(t98906); Value c2_47847 = get(t98906, NM(128), SITE(65054)); Value f3_47848 = get(t98906, NM(181), SITE(65055)); Value dz_47849 = get(t98906, NM(285), SITE(65056)); Value PX_47850 = get(t98906, NM(296), SITE(65057)); Value world_47851 = get(t98906, NM(119), SITE(65058)); Value s2_47852 = get(t98906, NM(77), SITE(65059)); Value L3_47853 = get(t98906, NM(171), SITE(65060)); Value css12_47854 = get(t98906, NM(233), SITE(65061)); Value mixc16_47855 = get(t98906, NM(234), SITE(65062)); Value bot_47856 = get(t98906, NM(294), SITE(65063)); Value box10_47857 = get(t98906, NM(82), SITE(65064)); Value right_47858 = get(t98906, NM(300), SITE(65065)); Value yh_47859 = get(t98906, NM(612), SITE(65066)); double w_47860 = (num(right_47858) - num(get(box10_47857, NM(7), SITE(65067)))); double B12_47861 = Jmin(110.0, (w_47860 * 0.2)); Value leaf4_47862 = (truthy(get(get(K_47845, NM(120), SITE(65076)), NM(453), SITE(65077))) ? listed({Value(60.0), Value(60.0), Value(58.0)}) : ({ const Value t98907[] = {({ const Value t98908 = L3_47853; ({ const Value t98909[] = {({ const Value t98910 = K_47845; ({ const Value t98911[] = {({ const Value t98915 = ({ const Value t98912 = K_47845; ({ const Value t98913[] = {get(({ Value t98914 = get(K_47845, NM(372), SITE(65068)); element(t98914, get(get(K_47845, NM(120), SITE(65069)), NM(376), SITE(65070))); }), NM(1407), SITE(65071))}; invoke(t98912, NM(939), SITE(65072), t98913, uint32_t(1)); }); }); truthy(t98915) ? t98915 : listed({Value(116.0), Value(132.0), Value(74.0)}); })}; invoke(t98910, NM(350), SITE(65073), t98911, uint32_t(1)); }); })}; invoke(t98908, NM(267), SITE(65074), t98909, uint32_t(1)); }); }), get(L3_47853, NM(78), SITE(65075)), Value(0.2)}; call(mixc16_47855, undefined, t98907, uint32_t(3)); })); double sm_47863 = (std::fabs(num(get(K_47845, NM(167), SITE(65078)))) * 0.06);
for (Walk t98916(listed({Value(0.0), Value(1.0)})); t98916.next();) { Value sd_47864 = t98916.now();
{
Value x02_47865 = (truthy(sd_47864) ? right_47858 : get(box10_47857, NM(7), SITE(65079))); Value x12_47866 = (truthy(sd_47864) ? Value((num(right_47858) - B12_47861)) : add(get(box10_47857, NM(7), SITE(65080)), Value(B12_47861)));
for (Walk t98917(listed({Value(0.0), Value(1.0)})); t98917.next();) { Value pass2_47867 = t98917.now();
{
Value g_47868 = ({ const Value t98918 = c2_47847; ({ const Value t98919[] = {x02_47865, Value(0.0), x12_47866, Value(0.0)}; invoke(t98918, NM(265), SITE(65081), t98919, uint32_t(4)); }); }); Value col_47869 = (truthy(pass2_47867) ? ({ const Value t98920[] = {leaf4_47862, G.WHITE_263, Value(((0.22 * num(get(L3_47853, NM(263), SITE(65082)))) + 0.06))}; call(mixc16_47855, undefined, t98920, uint32_t(3)); }) : ({ const Value t98921[] = {leaf4_47862, G.BLACK_262, Value(0.6)}; call(mixc16_47855, undefined, t98921, uint32_t(3)); }));
(void)({ const Value t98922 = g_47868; ({ const Value t98923[] = {Value(0.0), ({ const Value t98924[] = {col_47869, Value((0.34 * num(e_47846)))}; call(css12_47854, undefined, t98924, uint32_t(2)); })}; invoke(t98922, NM(43), SITE(65083), t98923, uint32_t(2)); }); });
(void)({ const Value t98925 = g_47868; ({ const Value t98926[] = {Value(1.0), ({ const Value t98927[] = {col_47869, Value(0.0)}; call(css12_47854, undefined, t98927, uint32_t(2)); })}; invoke(t98925, NM(43), SITE(65084), t98926, uint32_t(2)); }); });
(void)({ const Value t98928 = g_47868; set(c2_47847, NM(158), t98928, SITE(65085)); t98928; });
(void)({ const double t98929 = (truthy(pass2_47867) ? 1.2 : 2.0); set(c2_47847, NM(162), Value(t98929), SITE(65086)); t98929; });
(void)({ const Value t98930 = c2_47847; invoke(t98930, NM(159), SITE(65087), nullptr, uint32_t(0)); });
{ Value n3_47870 = pass2_47867;
for (; less(n3_47870, Value(22.0), 0); (void)(n3_47870 = add(n3_47870, Value(2.0)))) {
{
Value y_47871 = ({ const Value t98932[] = {add(yh_47859, Value(10.0)), bot_47856, Value(({ double t98934 = (num(add(n3_47870, Value(0.5))) / 22.0); (t98934 + (0.02 * num(({ const Value t98933[] = {Value(5.0), n3_47870}; call(G.hash_226, undefined, t98933, uint32_t(2)); })))); }))}; call(G.mix3_223, undefined, t98932, uint32_t(3)); }); double z_47872 = Jmax(9.0, (({ double t98935 = (4.6 * num(f3_47848)); (t98935 / (num(y_47871) - num(yh_47859))); }) - num(dz_47849))); double m3_47873 = (num(f3_47848) / num(add(Value(z_47872), dz_47849))); double gap3_47874 = (7.0 + (sm_47863 * 1.6)); double i0_47875 = (std::floor((num(add(s2_47852, Value((truthy(sd_47864) ? ((num(x12_47866) - num(({ const Value t98936[] = {s2_47852, Value(z_47872)}; call(PX_47850, undefined, t98936, uint32_t(2)); }))) / m3_47873) : ((num(x02_47865) - num(({ const Value t98937[] = {s2_47852, Value(z_47872)}; call(PX_47850, undefined, t98937, uint32_t(2)); }))) / m3_47873))))) / gap3_47874)) - 1.0);
{ double i_47876 = i0_47875;
for (; (i_47876 <= ((i0_47875 + std::ceil(((B12_47861 / m3_47873) / gap3_47874))) + 2.0)); (i_47876 = (i_47876 + 1.0))) {
{
Value r_47877 = ({ const Value t98939[] = {get(world_47851, NM(106), SITE(65088)), add(Value(1560.0), n3_47870), Value(i_47876)}; call(G.hash_226, undefined, t98939, uint32_t(3)); });
if (less(r_47877, Value(0.7), 1)) {
continue;
}
double X_47878 = (({ double t98940 = i_47876; (t98940 + (num(r_47877) / 0.7)); }) * gap3_47874); Value a2_47879 = ({ const Value t98941[] = {Value(X_47878), Value(z_47872)}; call(PX_47850, undefined, t98941, uint32_t(2)); }); Value b_47880 = add(a2_47879, Value(((1.5 + (sm_47863 * (0.5 + (0.7 * num(({ const Value t98942[] = {get(world_47851, NM(106), SITE(65089)), Value((1561.0 + (30.0 * num(n3_47870)))), Value(i_47876)}; call(G.hash_226, undefined, t98942, uint32_t(3)); })))))) * m3_47873))); double d_47881 = ({ Value t98947 = ({ const Value t98943 = world_47851; ({ const Value t98944[] = {Value(X_47878)}; invoke(t98943, NM(40), SITE(65090), t98944, uint32_t(1)); }); }); (num(t98947) - num(({ const Value t98945 = world_47851; ({ const Value t98946[] = {s2_47852}; invoke(t98945, NM(40), SITE(65091), t98946, uint32_t(1)); }); }))); }); double yy_47882 = (num(y_47871) - (d_47881 * m3_47873));
if (less(Value(yy_47882), add(yh_47859, Value(6.0)), 0)) {
continue;
}
(void)({ const Value t98948 = c2_47847; ({ const Value t98949[] = {({ const Value t98950[] = {a2_47879, Value(Jmin(num(x02_47865), num(x12_47866))), Value(Jmax(num(x02_47865), num(x12_47866)))}; call(G.clamp4_222, undefined, t98950, uint32_t(3)); }), Value(yy_47882)}; invoke(t98948, NM(166), SITE(65092), t98949, uint32_t(2)); }); });
(void)({ const Value t98951 = c2_47847; ({ const Value t98952[] = {({ const Value t98953[] = {b_47880, Value(Jmin(num(x02_47865), num(x12_47866))), Value(Jmax(num(x02_47865), num(x12_47866)))}; call(G.clamp4_222, undefined, t98953, uint32_t(3)); }), Value(yy_47882)}; invoke(t98951, NM(165), SITE(65093), t98952, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t98954 = c2_47847; invoke(t98954, NM(163), SITE(65094), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// pick 11227
Value w7119(const Call& c) { (void)c;     Value r_48261 = c[0]; const Value t99473 = listOf(c[1]); Value a2_48262 = element(t99473, 0.0); Value b_48263 = element(t99473, 1.0); 
return add(a2_48262, Value(((num(b_48263) - num(a2_48262)) * num(r_48261))));
}
// make 11250
Value w7124(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_48280 = c[0]; Value kind3_48281 = c[1]; Value name_48282 = c[2]; Value i_48283 = c[3]; Value t99500 = c[4]; if (t99500.undef()) t99500 = Value(0.0); Value t_48284 = t99500; 
Value w_48285 = get(self, NM(4), SITE(65510)); Value sd_48286 = get(w_48285, NM(106), SITE(65511)); Value k_48288 = element(G.KIND3_444, kind3_48281); Value RG_48289 = get(get(w_48285, NM(78), SITE(65512)), NM(392), SITE(65513)); Value half5_48290 = ({ const Value t99501[] = {f7125(2.0, sd_48286, i_48283, t_48284), get(k_48288, NM(345), SITE(65514))}; call(G.pick_447, undefined, t99501, uint32_t(2)); }); Value near13_48291 = ({ const Value t99502[] = {f7125(3.0, sd_48286, i_48283, t_48284), get(k_48288, NM(197), SITE(65515))}; call(G.pick_447, undefined, t99502, uint32_t(2)); }); Value b_48292 = made(SHAPE(1229), {s2_48280, kind3_48281, k_48288, half5_48290, near13_48291, (truthy(get(k_48288, NM(336), SITE(65518))) ? add(near13_48291, ({ const Value t99503[] = {f7125(4.0, sd_48286, i_48283, t_48284), get(k_48288, NM(299), SITE(65516))}; call(G.pick_447, undefined, t99503, uint32_t(2)); })) : Value((num(near13_48291) * num(({ const Value t99504[] = {f7125(4.0, sd_48286, i_48283, t_48284), get(k_48288, NM(337), SITE(65517))}; call(G.pick_447, undefined, t99504, uint32_t(2)); }))))), add(Value((num(i_48283) * 7.0)), t_48284), name_48282});
for (Walk t99505(listed({Value((-1.6)), Value((-1.15)), Value((-0.6)), Value(0.0), Value(0.6), Value(1.15), Value(1.6)})); t99505.next();) { Value u_48294 = t99505.now();
{
Value R3_48295 = ({ const Value t99506 = w_48285; ({ const Value t99507[] = {add(s2_48280, Value((num(u_48294) * num(half5_48290))))}; invoke(t99506, NM(400), SITE(65519), t99507, uint32_t(1)); }); });
for (Walk t99508(listed({element(R3_48295, 0.0), element(R3_48295, 1.0)})); t99508.next();) { Value q2_48296 = t99508.now();
if (truthy(({ const bool t99512 = !equal(q2_48296, name_48282); !t99512 ? Value(t99512) : ({ const Value t99511 = ({ const Value t99510 = ({ const Value t99509 = get(element(RG_48289, q2_48296), NM(459), SITE(65520)); truthy(t99509) ? t99509 : get(element(RG_48289, q2_48296), NM(421), SITE(65521)); }); truthy(t99510) ? t99510 : get(element(RG_48289, q2_48296), NM(99), SITE(65522)); }); truthy(t99511) ? t99511 : get(element(RG_48289, q2_48296), NM(127), SITE(65523)); }); }))) {
return null;
}
}
}
}
for (Walk t99513(({ const Value t99514 = w_48285; ({ const Value t99515[] = {Value(((num(s2_48280) - (num(half5_48290) * 1.2)) - 300.0)), add(add(s2_48280, Value((num(half5_48290) * 1.2))), Value(300.0))}; invoke(t99514, NM(74), SITE(65524), t99515, uint32_t(2)); }); })); t99513.next();) { Value o_48297 = t99513.now();
{
Value a2_48298 = get(o_48297, NM(77), SITE(65525)); Value e_48299 = ({ const Value t99516 = get(o_48297, NM(75), SITE(65526)); !t99516.none() ? t99516 : get(o_48297, NM(77), SITE(65527)); });
if (equal(get(o_48297, NM(56), SITE(65528)), TX(172))) {
{
if (((equal(get(o_48297, NM(85), SITE(65529)), TX(181)) && !equal(kind3_48281, TX(2157))) || ((({ Value t99517 = get(o_48297, NM(108), SITE(65530)); less(t99517, Value((num(near13_48291) * 0.62)), 1); }) && ({ Value t99518 = get(o_48297, NM(108), SITE(65531)); less(t99518, Value((num(get(b_48292, NM(337), SITE(65532))) * 1.12)), 0); })) && ({ double t99519 = std::fabs((num(a2_48298) - num(s2_48280))); less(Value(t99519), add(half5_48290, Value(60.0)), 0); })))) {
return null;
}
}
} else {
if (((((((((equal(get(o_48297, NM(56), SITE(65533)), TX(56)) || equal(get(o_48297, NM(56), SITE(65534)), TX(47))) || equal(get(o_48297, NM(56), SITE(65535)), TX(40))) || equal(get(o_48297, NM(56), SITE(65536)), TX(41))) || equal(get(o_48297, NM(56), SITE(65537)), TX(52))) || equal(get(o_48297, NM(56), SITE(65538)), TX(48))) && less(e_48299, Value(((num(s2_48280) - num(half5_48290)) - 60.0)), 1)) && less(a2_48298, add(add(s2_48280, half5_48290), Value(60.0)), 0)) && !(less(near13_48291, Value(2000.0), 1) && !equal(get(o_48297, NM(56), SITE(65539)), TX(52))))) {
return null;
}
}
}
}
{ double q2_48300 = 0.0;
for (; (q2_48300 < 4.0); (q2_48300 = (q2_48300 + 1.0)), (void)({ const Value t99520 = b_48292; const Value t99522 = get(t99520, NM(345), SITE(65540)); const double t99523 = (num(t99522) * 0.7); set(t99520, NM(345), Value(t99523), SITE(65541)); t99523; })) {
if (truthy(({ const Value t99525 = self; ({ const Value t99526[] = {b_48292, ({ const Value t99527[] = {f7125(5.0, sd_48286, i_48283, t_48284), get(k_48288, NM(450), SITE(65542))}; call(G.pick_447, undefined, t99527, uint32_t(2)); })}; invoke(t99525, NM(422), SITE(65543), t99526, uint32_t(2)); }); }))) {
return b_48292;
}
} }
return null;
}
// wet 11358
Value w7137(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_48370 = c[0]; Value z_48371 = c[1]; 
if (((({ Value t99684 = get(self, NM(95), SITE(65690)); equal(t99684, ({ 0.0; undefined; })); }) || less(X_48370, get(self, NM(95), SITE(65691)), 0)) || less(X_48370, get(self, NM(96), SITE(65692)), 1))) {
(void)({ const Value t99685 = self; ({ const Value t99686[] = {X_48370, X_48370}; invoke(t99685, NM(74), SITE(65693), t99686, uint32_t(2)); }); });
}
for (Walk t99687(get(self, NM(183), SITE(65694))); t99687.next();) { Value b_48372 = t99687.now();
{
Value S37_48373 = ({ const Value t99688 = self; ({ const Value t99689[] = {b_48372, X_48370}; invoke(t99688, NM(347), SITE(65695), t99689, uint32_t(2)); }); });
if (truthy(({ const Value t99691 = ({ const Value t99690 = S37_48373; !truthy(t99690) ? t99690 : Value(less(z_48371, Value((num(get(b_48372, NM(197), SITE(65696))) * 0.93)), 1)); }); !truthy(t99691) ? t99691 : Value(less(z_48371, Value((num(element(S37_48373, 1.0)) * 1.03)), 0)); }))) {
return Value(true);
}
}
}
return Value(false);
}
// H6 13616
Value f7313(Value X_49433, Value i_49417, Value K_49416, Value z_49424, Value deck4_49430) { Globals& G = *now_; 
double q2_49434 = Jmax(0.0, (1.0 - (Jmax(0.0, (std::fabs((num(X_49433) - num(get(i_49417, NM(77), SITE(67489))))) - 75.0)) / 150.0)));
return ({ const Value t102439[] = {add(({ const Value t102440 = get(K_49416, NM(78), SITE(67490)); ({ const Value t102441[] = {X_49433, z_49424}; invoke(t102440, NM(53), SITE(67491), t102441, uint32_t(2)); }); }), Value(1.0)), deck4_49430, Value(((q2_49434 * q2_49434) * (3.0 - (2.0 * q2_49434))))}; call(G.mix3_223, undefined, t102439, uint32_t(3)); });
}
// skislope 13743
Value w7326(const Call& c) { Globals& G = *now_; (void)c;     Value K_49513 = c[0]; Value i_49514 = c[1]; Value T4_49515 = c[2]; 
const Value t102563 = K_49513; needObject(t102563); Value c2_49516 = get(t102563, NM(128), SITE(67563)); Value css12_49517 = get(t102563, NM(233), SITE(67564)); Value L3_49518 = get(t102563, NM(171), SITE(67565)); Value z_49519 = get(i_49514, NM(108), SITE(67566)); double up6_49520 = (less(({ const Value t102564 = T4_49515; ({ const Value t102565[] = {Value(1.0)}; invoke(t102564, NM(126), SITE(67567), t102565, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double z2_49521 = (num(z_49519) * 2.1); double w_49522 = 26.0; Value pts3_49524 = ({ const Value t102569 = ({ Arr* t102566 = array(1); spread(t102566, ({ const Value t102568 = ({ const Value t102567[] = {Value(13.0)}; call(global(NM(154), SITE(67568)), undefined, t102567, uint32_t(1)); }); invoke(t102568, NM(442), SITE(67569), nullptr, uint32_t(0)); })); Value{t102566}; }); ({ const Value t102570[] = {Value(function(w7328, "", 1, {z_49519, Value(z2_49521), i_49514, Value(up6_49520), K_49513, Value(w_49522)}, 2))}; invoke(t102569, NM(16), SITE(67570), t102570, uint32_t(1)); }); });
if ((({ Value t102575 = ({ const Value t102571 = global(NM(14), SITE(67571)); ({ Arr* t102572 = array(1); spread(t102572, ({ const Value t102573 = pts3_49524; ({ const Value t102574[] = {Value(function(w7329, "", 1, {}, 2))}; invoke(t102573, NM(16), SITE(67572), t102574, uint32_t(1)); }); })); const Value t102572r = invoke(t102571, NM(287), SITE(67573), t102572->a, uint32_t(t102572->n)); keep(t102572); t102572r; }); }); less(t102575, add(get(K_49513, NM(300), SITE(67574)), Value(40.0)), 1); }) || ({ Value t102580 = ({ const Value t102576 = global(NM(14), SITE(67575)); ({ Arr* t102577 = array(1); spread(t102577, ({ const Value t102578 = pts3_49524; ({ const Value t102579[] = {Value(function(w7330, "", 1, {}, 2))}; invoke(t102578, NM(16), SITE(67576), t102579, uint32_t(1)); }); })); const Value t102577r = invoke(t102576, NM(288), SITE(67577), t102577->a, uint32_t(t102577->n)); keep(t102577); t102577r; }); }); less(t102580, Value((num(get(get(K_49513, NM(82), SITE(67578)), NM(7), SITE(67579))) - 40.0)), 0); }))) {
return undefined;
}
{ double e_49531 = 1.0;
for (; (e_49531 < 13.0); (e_49531 = (e_49531 + 1.0))) {
(void)({ Value t102585 = element(pts3_49524, e_49531); ({ const double t102584 = ({ Value t102583 = element(element(pts3_49524, e_49531), 1.0); Jmin(num(t102583), ({ Value t102582 = element(element(pts3_49524, (e_49531 - 1.0)), 1.0); (num(t102582) - (1.2 * num(get(T4_49515, NM(235), SITE(67580))))); })); }); put(t102585, Value(1.0), Value(t102584)); t102584; }); });
} }
(void)({ const Value t102586 = c2_49516; invoke(t102586, NM(159), SITE(67581), nullptr, uint32_t(0)); });
(void)({ const Value t102587 = pts3_49524; ({ const Value t102588[] = {Value(function(w7331, "", 2, {c2_49516}, 2))}; invoke(t102587, NM(21), SITE(67582), t102588, uint32_t(1)); }); });
(void)({ const Value t102591 = ({ const Value t102590 = ({ const Value t102589 = pts3_49524; invoke(t102589, NM(211), SITE(67583), nullptr, uint32_t(0)); }); invoke(t102590, NM(201), SITE(67584), nullptr, uint32_t(0)); }); ({ const Value t102592[] = {Value(function(w7332, "", 1, {c2_49516}, 2))}; invoke(t102591, NM(21), SITE(67585), t102592, uint32_t(1)); }); });
(void)({ const Value t102593 = c2_49516; invoke(t102593, NM(164), SITE(67586), nullptr, uint32_t(0)); });
(void)({ const Value t102599 = (less(get(K_49513, NM(332), SITE(67591)), Value(0.3), 1) ? ({ const Value t102594[] = {({ const Value t102595 = K_49513; ({ const Value t102596[] = {get(L3_49518, NM(78), SITE(67587)), listed({Value(214.0), Value(224.0), Value(234.0)}), Value((0.2 + (0.62 * num(get(L3_49518, NM(263), SITE(67588))))))}; invoke(t102595, NM(234), SITE(67589), t102596, uint32_t(3)); }); }), Value(0.95)}; call(css12_49517, undefined, t102594, uint32_t(2)); }) : ({ const Value t102597 = T4_49515; ({ const Value t102598[] = {listed({Value(117.0), Value(135.0), Value(86.0)}), Value(0.7)}; invoke(t102597, NM(240), SITE(67590), t102598, uint32_t(2)); }); })); set(c2_49516, NM(25), t102599, SITE(67592)); t102599; });
(void)({ const Value t102600 = c2_49516; invoke(t102600, NM(161), SITE(67593), nullptr, uint32_t(0)); });
if ((less(get(K_49513, NM(332), SITE(67594)), Value(0.3), 0) && ({ Value t102601 = get(K_49513, NM(243), SITE(67595)); less(t102601, add(get(get(K_49513, NM(120), SITE(67596)), NM(40), SITE(67597)), Value(500.0)), 1); }))) {
return undefined;
}
if (less(get(K_49513, NM(332), SITE(67598)), Value(0.3), 1)) {
{
{ double j_49535 = 0.0;
for (; (j_49535 < 9.0); (j_49535 = (j_49535 + 1.0))) {
if (({ Value t102605 = get(L3_49518, NM(352), SITE(67599)); less(t102605, Value((1.0 - (5.0 * num(({ const Value t102603 = T4_49515; ({ const Value t102604[] = {Value(6.0), Value(j_49535)}; invoke(t102603, NM(126), SITE(67600), t102604, uint32_t(2)); }); }))))), 1); })) {
{
double u_49536 = (1.0 - Jmod(num(({ double t102611 = ({ Value t102608 = get(K_49513, NM(123), SITE(67601)); (num(t102608) / (26.0 + (14.0 * num(({ const Value t102606 = T4_49515; ({ const Value t102607[] = {Value(3.0), Value(j_49535)}; invoke(t102606, NM(126), SITE(67602), t102607, uint32_t(2)); }); }))))); }); add(Value(t102611), ({ const Value t102609 = T4_49515; ({ const Value t102610[] = {Value(4.0), Value(j_49535)}; invoke(t102609, NM(126), SITE(67603), t102610, uint32_t(2)); }); })); })), 1.0)); double e_49537 = Jmin(11.0, double(i32((u_49536 * 12.0)) | i32(0.0))); double g_49538 = ((u_49536 * 12.0) - e_49537); Value a2_49539 = element(pts3_49524, e_49537); Value b_49540 = element(pts3_49524, (e_49537 + 1.0)); double wob_49541 = (std::sin(({ double t102612 = (num(get(K_49513, NM(123), SITE(67604))) * 2.2); (t102612 + (j_49535 * 2.0)); })) * 0.34); Value x_49542 = ({ Value t102615 = ({ const Value t102613[] = {element(a2_49539, 0.0), element(b_49540, 0.0), Value(g_49538)}; call(G.mix3_223, undefined, t102613, uint32_t(3)); }); add(t102615, Value((wob_49541 * num(({ const Value t102614[] = {element(a2_49539, 2.0), element(b_49540, 2.0), Value(g_49538)}; call(G.mix3_223, undefined, t102614, uint32_t(3)); }))))); }); Value y_49543 = ({ const Value t102616[] = {element(a2_49539, 1.0), element(b_49540, 1.0), Value(g_49538)}; call(G.mix3_223, undefined, t102616, uint32_t(3)); }); double s2_49544 = Jmax(1.4, ((1.7 * num(get(T4_49515, NM(235), SITE(67605)))) * (1.0 - (0.45 * u_49536))));
(void)({ const Value t102622 = ({ const Value t102617[] = {({ const Value t102618 = L3_49518; ({ const Value t102619[] = {({ const Value t102620[] = {({ Value t102621 = get(get(get(get(K_49513, NM(119), SITE(67606)), NM(78), SITE(67607)), NM(129), SITE(67608)), NM(137), SITE(67609)); element(t102621, Jmod(j_49535, 9.0)); })}; call(G.hex_547, undefined, t102620, uint32_t(1)); })}; invoke(t102618, NM(267), SITE(67610), t102619, uint32_t(1)); }); })}; call(css12_49517, undefined, t102617, uint32_t(1)); }); set(c2_49516, NM(25), t102622, SITE(67611)); t102622; });
(void)({ const Value t102623 = c2_49516; ({ const Value t102624[] = {Value((num(x_49542) - (s2_49544 * 0.25))), Value((num(y_49543) - s2_49544)), Value((s2_49544 * 0.5)), Value((s2_49544 * 0.8))}; invoke(t102623, NM(44), SITE(67612), t102624, uint32_t(4)); }); });
(void)({ const Value t102626 = ({ const Value t102625[] = {listed({Value(30.0), Value(34.0), Value(40.0)})}; call(css12_49517, undefined, t102625, uint32_t(1)); }); set(c2_49516, NM(158), t102626, SITE(67613)); t102626; });
(void)({ const double t102627 = 0.7; set(c2_49516, NM(162), Value(t102627), SITE(67614)); t102627; });
(void)({ const Value t102628 = c2_49516; invoke(t102628, NM(159), SITE(67615), nullptr, uint32_t(0)); });
(void)({ const Value t102629 = c2_49516; ({ const Value t102630[] = {Value((num(x_49542) - (s2_49544 * 0.6))), add(y_49543, Value(((wob_49541 * s2_49544) * 0.5)))}; invoke(t102629, NM(166), SITE(67616), t102630, uint32_t(2)); }); });
(void)({ const Value t102631 = c2_49516; ({ const Value t102632[] = {add(x_49542, Value((s2_49544 * 0.6))), Value((num(y_49543) - ((wob_49541 * s2_49544) * 0.5)))}; invoke(t102631, NM(165), SITE(67617), t102632, uint32_t(2)); }); });
(void)({ const Value t102633 = c2_49516; invoke(t102633, NM(163), SITE(67618), nullptr, uint32_t(0)); });
}
}
} }
}
}
return undefined;
}
// bees 14332
Value w7365(const Call& c) { (void)c;     Value K_49765 = c[0]; Value q2_49766 = c[1]; Value T4_49767 = c[2]; 
const Value t103311 = K_49765; needObject(t103311); Value c2_49768 = get(t103311, NM(128), SITE(68126)); const Value t103312 = T4_49767; needObject(t103312); Value x_49769 = get(t103312, NM(7), SITE(68127)); Value y_49770 = get(t103312, NM(8), SITE(68128)); Value m3_49771 = get(t103312, NM(235), SITE(68129));
(void)({ const Value t103313 = T4_49767; ({ const Value t103314[] = {x_49769, y_49770, Value(2.0)}; invoke(t103313, NM(315), SITE(68130), t103314, uint32_t(3)); }); });
(void)({ const Value t103317 = ({ const Value t103315 = T4_49767; ({ const Value t103316[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t103315, NM(161), SITE(68131), t103316, uint32_t(1)); }); }); set(c2_49768, NM(25), t103317, SITE(68132)); t103317; });
(void)({ const Value t103318 = c2_49768; ({ const Value t103319[] = {Value((num(x_49769) - (2.0 * num(m3_49771)))), Value((num(y_49770) - (1.62 * num(m3_49771)))), Value((3.9 * num(m3_49771))), Value((1.3 * num(m3_49771)))}; invoke(t103318, NM(44), SITE(68133), t103319, uint32_t(4)); }); });
for (Walk t103320(listed({Value((-1.95)), Value((-0.1)), Value(1.75)})); t103320.next();) { Value a2_49772 = t103320.now();
(void)({ const Value t103321 = c2_49768; ({ const Value t103322[] = {add(x_49769, Value((num(a2_49772) * num(m3_49771)))), Value((num(y_49770) - (0.4 * num(m3_49771)))), Value((0.13 * num(m3_49771))), Value((0.4 * num(m3_49771)))}; invoke(t103321, NM(44), SITE(68134), t103322, uint32_t(4)); }); });
}
{ double b_49773 = 0.0;
for (; (b_49773 < 2.0); (b_49773 = (b_49773 + 1.0))) {
{ double e_49774 = 0.0;
for (; (e_49774 < 6.0); (e_49774 = (e_49774 + 1.0))) {
{
(void)({ const Value t103333 = ({ const Value t103325 = T4_49767; ({ const Value t103326[] = {({ Value t103332 = listed({listed({Value(196.0), Value(164.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(166.0), Value(74.0), Value(56.0)}), listed({Value(114.0), Value(133.0), Value(90.0)}), listed({Value(206.0), Value(196.0), Value(172.0)})}); element(t103332, ({ double t103331 = Jmod(num(({ double t103328 = ({ double t103327 = (e_49774 * 3.0); (t103327 + (b_49773 * 2.0)); }); add(Value(t103328), get(q2_49766, NM(110), SITE(68135))); })), 5.0); (t103331 + ((Jmod(num(({ double t103330 = ({ double t103329 = (e_49774 * 3.0); (t103329 + (b_49773 * 2.0)); }); add(Value(t103330), get(q2_49766, NM(110), SITE(68136))); })), 5.0) < 0.0) ? 5.0 : 0.0)); })); })}; invoke(t103325, NM(161), SITE(68137), t103326, uint32_t(1)); }); }); set(c2_49768, NM(25), t103333, SITE(68138)); t103333; });
(void)({ const Value t103334 = get(T4_49767, NM(239), SITE(68139)); set(c2_49768, NM(158), t103334, SITE(68140)); t103334; });
(void)({ const double t103335 = 0.7; set(c2_49768, NM(162), Value(t103335), SITE(68141)); t103335; });
(void)({ const Value t103336 = c2_49768; invoke(t103336, NM(159), SITE(68142), nullptr, uint32_t(0)); });
(void)({ const Value t103337 = c2_49768; ({ const Value t103338[] = {add(x_49769, Value((((e_49774 - 3.0) * 0.62) * num(m3_49771)))), Value((num(y_49770) - ((0.95 + (b_49773 * 0.62)) * num(m3_49771)))), Value((0.58 * num(m3_49771))), Value((0.56 * num(m3_49771)))}; invoke(t103337, NM(214), SITE(68143), t103338, uint32_t(4)); }); });
(void)({ const Value t103339 = c2_49768; invoke(t103339, NM(161), SITE(68144), nullptr, uint32_t(0)); });
(void)({ const Value t103340 = c2_49768; invoke(t103340, NM(163), SITE(68145), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ const Value t103343 = ({ const Value t103341 = T4_49767; ({ const Value t103342[] = {listed({Value(96.0), Value(78.0), Value(64.0)})}; invoke(t103341, NM(161), SITE(68146), t103342, uint32_t(1)); }); }); set(c2_49768, NM(25), t103343, SITE(68147)); t103343; });
(void)({ const Value t103344 = c2_49768; invoke(t103344, NM(159), SITE(68148), nullptr, uint32_t(0)); });
(void)({ const Value t103345 = c2_49768; ({ const Value t103346[] = {Value((num(x_49769) - (2.25 * num(m3_49771)))), Value((num(y_49770) - (1.56 * num(m3_49771))))}; invoke(t103345, NM(166), SITE(68149), t103346, uint32_t(2)); }); });
(void)({ const Value t103347 = c2_49768; ({ const Value t103348[] = {add(x_49769, Value((2.15 * num(m3_49771)))), Value((num(y_49770) - (1.56 * num(m3_49771))))}; invoke(t103347, NM(165), SITE(68150), t103348, uint32_t(2)); }); });
(void)({ const Value t103349 = c2_49768; ({ const Value t103350[] = {add(x_49769, Value((1.95 * num(m3_49771)))), Value((num(y_49770) - (1.86 * num(m3_49771))))}; invoke(t103349, NM(165), SITE(68151), t103350, uint32_t(2)); }); });
(void)({ const Value t103351 = c2_49768; ({ const Value t103352[] = {Value((num(x_49769) - (2.05 * num(m3_49771)))), Value((num(y_49770) - (1.86 * num(m3_49771))))}; invoke(t103351, NM(165), SITE(68152), t103352, uint32_t(2)); }); });
(void)({ const Value t103353 = c2_49768; invoke(t103353, NM(164), SITE(68153), nullptr, uint32_t(0)); });
(void)({ const Value t103354 = c2_49768; invoke(t103354, NM(161), SITE(68154), nullptr, uint32_t(0)); });
(void)({ const Value t103355 = c2_49768; invoke(t103355, NM(163), SITE(68155), nullptr, uint32_t(0)); });
(void)({ const Value t103356 = K_49765; ({ const Value t103357[] = {add(get(q2_49766, NM(77), SITE(68156)), Value(2.9)), get(q2_49766, NM(108), SITE(68157)), made(SHAPE(1255), {TX(6539), TX(6539), Value(2.0), TX(6539), TX(625), Value((-1.0))})}; invoke(t103356, NM(125), SITE(68158), t103357, uint32_t(3)); }); });
return undefined;
}
// langlauf 14380
Value w7367(const Call& c) { Globals& G = *now_; (void)c;     Value K_49787 = c[0]; Value q2_49788 = c[1]; Value T4_49789 = c[2]; 
const Value t103398 = K_49787; needObject(t103398); Value c2_49790 = get(t103398, NM(128), SITE(68192)); Value css12_49791 = get(t103398, NM(233), SITE(68193)); Value L3_49792 = get(t103398, NM(171), SITE(68194));
{ double j_49793 = 0.0;
for (; ({ double t103402 = j_49793; (t103402 < (2.0 + (num(({ const Value t103400 = T4_49789; ({ const Value t103401[] = {Value(1.0)}; invoke(t103400, NM(126), SITE(68195), t103401, uint32_t(1)); }); })) * 3.0))); }); (j_49793 = (j_49793 + 1.0))) {
{
Value a2_49794 = ({ const Value t103403[] = {K_49787, Value(0.0), Value(110.0), Value((4.6 + (num(({ const Value t103404 = T4_49789; ({ const Value t103405[] = {Value(j_49793)}; invoke(t103404, NM(126), SITE(68196), t103405, uint32_t(1)); }); })) * 1.2))), Value((num(({ const Value t103406 = T4_49789; ({ const Value t103407[] = {Value((j_49793 + 4.0))}; invoke(t103406, NM(126), SITE(68197), t103407, uint32_t(1)); }); })) * 2.0))}; call(G.loop_549, undefined, t103403, uint32_t(5)); }); Value X_49795 = ({ Value t103408 = get(q2_49788, NM(77), SITE(68198)); add(t103408, get(a2_49794, NM(7), SITE(68199))); }); const Value t103411 = listOf(({ const Value t103409 = T4_49789; ({ const Value t103410[] = {X_49795}; invoke(t103409, NM(53), SITE(68200), t103410, uint32_t(1)); }); })); Value x_49796 = element(t103411, 0.0); Value y_49797 = element(t103411, 1.0); Value m3_49798 = get(T4_49789, NM(235), SITE(68201));
(void)({ const Value t103412 = K_49787; ({ const Value t103413[] = {X_49795, get(q2_49788, NM(108), SITE(68202)), ({ Obj* t103414 = object(7); copyInto(t103414, ({ const Value t103415 = K_49787; ({ const Value t103416[] = {({ Value t103417 = get(q2_49788, NM(110), SITE(68203)); add(t103417, Value(j_49793)); })}; invoke(t103415, NM(353), SITE(68204), t103416, uint32_t(1)); }); })); t103414->put(NM(111), Value((num(get(a2_49794, NM(80), SITE(68205))) * 1.15))); t103414->put(NM(114), get(a2_49794, NM(114), SITE(68206))); t103414->put(NM(57), TX(619)); t103414->put(NM(143), Value(3.0)); t103414->put(NM(144), ({ Value t103419 = G.HATS_556; element(t103419, Jmod(double(i32(num(({ Value t103418 = get(q2_49788, NM(110), SITE(68207)); add(t103418, Value(j_49793)); }))) & i32(7.0)), 5.0)); })); t103414->put(NM(147), get(({ const Value t103420 = K_49787; ({ const Value t103421[] = {({ Value t103422 = get(q2_49788, NM(110), SITE(68208)); add(t103422, Value(j_49793)); })}; invoke(t103420, NM(353), SITE(68209), t103421, uint32_t(1)); }); }), NM(130), SITE(68210))); Value{t103414}; })}; invoke(t103412, NM(125), SITE(68211), t103413, uint32_t(3)); }); });
(void)({ const Value t103428 = ({ const Value t103423[] = {({ const Value t103424 = K_49787; ({ const Value t103425[] = {({ const Value t103426 = L3_49792; ({ const Value t103427[] = {listed({Value(190.0), Value(60.0), Value(50.0)})}; invoke(t103426, NM(267), SITE(68212), t103427, uint32_t(1)); }); }), get(L3_49792, NM(48), SITE(68213)), Value(0.2)}; invoke(t103424, NM(234), SITE(68214), t103425, uint32_t(3)); }); })}; call(css12_49791, undefined, t103423, uint32_t(1)); }); set(c2_49790, NM(158), t103428, SITE(68215)); t103428; });
(void)({ const double t103429 = Jmax(1.0, (0.06 * num(m3_49798))); set(c2_49790, NM(162), Value(t103429), SITE(68216)); t103429; });
(void)({ const Value t103430 = c2_49790; invoke(t103430, NM(159), SITE(68217), nullptr, uint32_t(0)); });
(void)({ const Value t103431 = c2_49790; ({ const Value t103432[] = {Value((num(x_49796) - (0.9 * num(m3_49798)))), add(y_49797, Value(0.5))}; invoke(t103431, NM(166), SITE(68218), t103432, uint32_t(2)); }); });
(void)({ const Value t103433 = c2_49790; ({ const Value t103434[] = {add(x_49796, Value((0.9 * num(m3_49798)))), add(y_49797, Value(0.5))}; invoke(t103433, NM(165), SITE(68219), t103434, uint32_t(2)); }); });
(void)({ const Value t103435 = c2_49790; invoke(t103435, NM(163), SITE(68220), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// fairycastle 15705
Value w7435(const Call& c) { Globals& G = *now_; (void)c;     Value K_50379 = c[0]; Value i_50380 = c[1]; Value T4_50381 = c[2]; 
Value B12_50382 = f126(K_50379, T4_50381, made(SHAPE(807), {Value(1.25)}));
(void)({ const Value t105340[] = {K_50379, B12_50382, Value(190.0), Value(44.0), get(i_50380, NM(106), SITE(69541))}; call(G.skirt_578, undefined, t105340, uint32_t(5)); });
Value P14_50383 = f126(K_50379, T4_50381, made(SHAPE(1273), {Value(1.25), Value(44.0), Value((less(({ const Value t105341 = T4_50381; ({ const Value t105342[] = {Value(1.0)}; invoke(t105341, NM(126), SITE(69542), t105342, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_50384 = listed({Value(222.0), Value(220.0), Value(212.0)}); Value s2_50385 = listed({Value(92.0), Value(108.0), Value(132.0)});
(void)({ const Value t105343 = P14_50383; ({ const Value t105344[] = {listed({listed({Value((-88.0)), Value((-30.0))}), listed({Value((-60.0)), Value(4.0)}), listed({Value((-52.0)), Value(19.0)}), listed({Value((-40.0)), Value(24.0)}), listed({Value(44.0), Value(26.0)}), listed({Value(56.0), Value(12.0)}), listed({Value(70.0), Value((-2.0))}), listed({Value(96.0), Value((-32.0))})}), listed({Value(126.0), Value(122.0), Value(112.0)})}; invoke(t105343, NM(245), SITE(69543), t105344, uint32_t(2)); }); });
(void)({ const Value t105345 = P14_50383; ({ const Value t105346[] = {listed({listed({Value(20.0), Value(25.0)}), listed({Value(44.0), Value(26.0)}), listed({Value(56.0), Value(12.0)}), listed({Value(96.0), Value((-32.0))}), listed({Value(30.0), Value((-20.0))})}), Value(0.16)}; invoke(t105345, NM(250), SITE(69544), t105346, uint32_t(2)); }); });
for (Walk t105347(listed({listed({Value((-66.0)), Value(14.0)}), listed({Value((-56.0)), Value(18.0)}), listed({Value(62.0), Value(15.0)}), listed({Value(74.0), Value(13.0)})})); t105347.next();) { const Value t105348 = listOf(t105347.now()); Value a2_50392 = element(t105348, 0.0); Value h4_50393 = element(t105348, 1.0);
(void)({ const Value t105349 = P14_50383; ({ const Value t105350[] = {a2_50392, Value((less(a2_50392, Value(0.0), 0) ? (-2.0) : (-8.0))), h4_50393, TX(105), Value(double(i32(num(a2_50392)) & i32(3.0)))}; invoke(t105349, NM(261), SITE(69545), t105350, uint32_t(5)); }); });
}
(void)({ const Value t105351 = P14_50383; ({ const Value t105352[] = {Value((-18.0)), Value(24.0), Value(44.0), Value(27.0), w_50384}; invoke(t105351, NM(82), SITE(69546), t105352, uint32_t(5)); }); });
(void)({ const Value t105353 = P14_50383; ({ const Value t105354[] = {listed({listed({Value((-19.0)), Value(51.0)}), listed({Value((-14.0)), Value(62.0)}), listed({Value(22.0), Value(62.0)}), listed({Value(27.0), Value(51.0)})}), ({ const Value t105355 = P14_50383; ({ const Value t105356[] = {s2_50385}; invoke(t105355, NM(249), SITE(69547), t105356, uint32_t(1)); }); })}; invoke(t105353, NM(245), SITE(69548), t105354, uint32_t(2)); }); });
(void)({ const Value t105357 = P14_50383; ({ const Value t105358[] = {Value((-15.0)), Value(28.0), Value(9.0), Value(4.0), Value(4.4), Value(5.4), Value(1.8), Value(3.0), get(i_50380, NM(106), SITE(69549)), made(SHAPE(424), {Value(1.0), Value(0.7)})}; invoke(t105357, NM(254), SITE(69550), t105358, uint32_t(10)); }); });
(void)({ const Value t105359 = P14_50383; ({ const Value t105360[] = {Value((-44.0)), Value(22.0), Value(17.0), Value(13.0), listed({Value(176.0), Value(92.0), Value(72.0)})}; invoke(t105359, NM(82), SITE(69551), t105360, uint32_t(5)); }); });
(void)({ const Value t105361 = P14_50383; ({ const Value t105362[] = {listed({listed({Value((-45.0)), Value(35.0)}), listed({Value((-35.5)), Value(42.0)}), listed({Value((-26.0)), Value(35.0)})}), ({ const Value t105363 = P14_50383; ({ const Value t105364[] = {s2_50385}; invoke(t105363, NM(249), SITE(69552), t105364, uint32_t(1)); }); })}; invoke(t105361, NM(245), SITE(69553), t105362, uint32_t(2)); }); });
(void)f7436((-28.0), 24.0, 8.6, 50.0, 17.0, P14_50383, w_50384, s2_50385);
(void)f7436(24.0, 24.0, 7.0, 31.0, 13.0, P14_50383, w_50384, s2_50385);
(void)f7436((-46.6), 22.0, 4.4, 17.0, 7.0, P14_50383, w_50384, s2_50385);
(void)f7436((-29.0), 22.0, 4.0, 16.0, 7.0, P14_50383, w_50384, s2_50385);
(void)f7436((-3.0), 48.0, 4.0, 17.0, 9.0, P14_50383, w_50384, s2_50385);
(void)({ const Value t105365 = P14_50383; ({ const Value t105366[] = {Value((-28.0)), Value(22.0), Value(11.0), Value(10.0), w_50384}; invoke(t105365, NM(82), SITE(69554), t105366, uint32_t(5)); }); });
(void)({ const Value t105367 = P14_50383; ({ const Value t105368[] = {listed({listed({Value((-46.0)), Value(22.0)}), listed({Value((-46.0)), Value(36.0)}), listed({Value((-28.0)), Value(40.0)}), listed({Value((-28.0)), Value(74.0)}), listed({Value((-19.0)), Value(74.0)}), listed({Value((-19.0)), Value(56.0)}), listed({Value(31.0), Value(56.0)}), listed({Value(31.0), Value(24.0)})}), Value(0.4), Value(0.1)}; invoke(t105367, NM(252), SITE(69555), t105368, uint32_t(3)); }); });
return undefined;
}
// interchange 16177
Value w7464(const Call& c) { Globals& G = *now_; (void)c;     Value K_50661 = c[0]; Value i_50662 = c[1]; Value T4_50663 = c[2]; 
Value P14_50664 = f126(K_50661, T4_50663, undefined); double D9_50665 = 8.4; double W8_50666 = 230.0;
if (truthy(get(get(K_50661, NM(121), SITE(70051)), NM(1342), SITE(70052)))) {
(void)({ const Value t106221 = P14_50664; ({ const Value t106222[] = {listed({listed({Value(((-W8_50666) - 136.0)), Value((-0.9))}), listed({Value((W8_50666 + 136.0)), Value((-0.9))}), listed({Value((W8_50666 + 136.0)), Value((-50.0))}), listed({Value(((-W8_50666) - 136.0)), Value((-50.0))})}), get(T4_50663, NM(1288), SITE(70053)), Value(false)}; invoke(t106221, NM(245), SITE(70054), t106222, uint32_t(3)); }); });
}
(void)({ const Value t106223 = P14_50664; ({ const Value t106224[] = {listed({listed({Value(((-W8_50666) - 130.0)), Value((-1.0))}), listed({Value((-W8_50666)), Value((D9_50665 - 1.6))}), listed({Value(W8_50666), Value((D9_50665 - 1.6))}), listed({Value((W8_50666 + 130.0)), Value((-1.0))})}), get(T4_50663, NM(1288), SITE(70055)), Value(false)}; invoke(t106223, NM(245), SITE(70056), t106224, uint32_t(3)); }); });
(void)({ const Value t106225 = P14_50664; ({ const Value t106226[] = {listed({listed({Value(((-W8_50666) - 130.0)), Value((-0.6))}), listed({Value((-W8_50666)), Value(D9_50665)}), listed({Value(W8_50666), Value(D9_50665)}), listed({Value((W8_50666 + 130.0)), Value((-0.6))}), listed({Value((W8_50666 + 130.0)), Value((-2.0))}), listed({Value(W8_50666), Value((D9_50665 - 1.7))}), listed({Value((-W8_50666)), Value((D9_50665 - 1.7))}), listed({Value(((-W8_50666) - 130.0)), Value((-2.0))})}), listed({Value(162.0), Value(160.0), Value(152.0)})}; invoke(t106225, NM(245), SITE(70057), t106226, uint32_t(2)); }); });
(void)({ const Value t106227 = P14_50664; ({ const Value t106228[] = {listed({listed({Value((-60.0)), Value((D9_50665 - 1.6))}), listed({Value((-70.0)), Value((-3.0))}), listed({Value(70.0), Value((-3.0))}), listed({Value(60.0), Value((D9_50665 - 1.6))})}), ({ const Value t106229 = K_50661; ({ const Value t106230[] = {({ const Value t106231 = K_50661; ({ const Value t106232[] = {({ const Value t106233 = K_50661; ({ const Value t106234[] = {get(i_50662, NM(108), SITE(70058))}; invoke(t106233, NM(284), SITE(70059), t106234, uint32_t(1)); }); }), get(get(K_50661, NM(171), SITE(70060)), NM(78), SITE(70061)), Value(0.45)}; invoke(t106231, NM(234), SITE(70062), t106232, uint32_t(3)); }); })}; invoke(t106229, NM(233), SITE(70063), t106230, uint32_t(1)); }); }), Value(false)}; invoke(t106227, NM(245), SITE(70064), t106228, uint32_t(3)); }); });
for (Walk t106235(listed({Value((-34.0)), Value(0.0), Value(34.0)})); t106235.next();) { Value a2_50668 = t106235.now();
(void)({ const Value t106236 = P14_50664; ({ const Value t106237[] = {Value((num(a2_50668) - 1.0)), Value((-3.0)), Value(2.0), Value((D9_50665 + 1.4)), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t106236, NM(82), SITE(70065), t106237, uint32_t(5)); }); });
}
(void)({ const Value t106238 = P14_50664; ({ const Value t106239[] = {listed({listed({listed({Value((-W8_50666)), Value((D9_50665 + 1.0))}), listed({Value(W8_50666), Value((D9_50665 + 1.0))})})}), get(P14_50664, NM(239), SITE(70066)), Value(0.8)}; invoke(t106238, NM(246), SITE(70067), t106239, uint32_t(3)); }); });

{ double e_50670 = 0.0;
for (; (e_50670 < 13.0); (e_50670 = (e_50670 + 1.0))) {
{
double d_50671 = (truthy(double(i32(e_50670) & i32(1.0))) ? 1.0 : (-1.0)); Value x_50672 = ({ const Value t106241[] = {K_50661, Value(1300.0), Value(({ double t106243 = ((Jmod(e_50670, 4.0) == 1.0) ? 23.0 : 31.0); (t106243 + (2.0 * num(({ const Value t106242[] = {get(i_50662, NM(106), SITE(70068)), Value(e_50670)}; call(G.hash_226, undefined, t106242, uint32_t(2)); })))); })), ({ const Value t106244[] = {get(i_50662, NM(106), SITE(70069)), Value((e_50670 + 9.0))}; call(G.hash_226, undefined, t106244, uint32_t(2)); }), Value(d_50671)}; call(G.run_400, undefined, t106241, uint32_t(5)); });
if ((std::fabs(num(x_50672)) > (W8_50666 + 120.0))) {
continue;
}
bool lorry_50673 = (Jmod(e_50670, 4.0) == 1.0); double b_50674 = f7465(x_50672, D9_50665, W8_50666);
if (lorry_50673) {
{
(void)({ const Value t106245 = P14_50664; ({ const Value t106246[] = {Value((num(x_50672) - 6.0)), Value((b_50674 + 1.0)), Value(12.0), Value(2.9), ({ Value t106247 = listed({listed({Value(206.0), Value(204.0), Value(194.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(66.0), Value(52.0)}), listed({Value(92.0), Value(122.0), Value(90.0)})}); element(t106247, Jmod(double(i32(e_50670) >> (u32(2.0) & 31)), 4.0)); })}; invoke(t106245, NM(82), SITE(70070), t106246, uint32_t(5)); }); });
(void)({ const Value t106248 = P14_50664; ({ const Value t106249[] = {((d_50671 > 0.0) ? add(x_50672, Value(6.4)) : Value((num(x_50672) - 8.6))), Value((b_50674 + 0.7)), Value(2.2), Value(2.6), listed({Value(150.0), Value(62.0), Value(52.0)})}; invoke(t106248, NM(82), SITE(70071), t106249, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t106250 = P14_50664; ({ const Value t106251[] = {listed({listed({Value((num(x_50672) - 2.2)), Value((b_50674 + 0.3))}), listed({Value((num(x_50672) - 2.1)), Value((b_50674 + 0.9))}), listed({Value((num(x_50672) - 1.2)), Value((b_50674 + 1.45))}), listed({add(x_50672, Value(0.8)), Value((b_50674 + 1.45))}), listed({add(x_50672, Value(1.6)), Value((b_50674 + 0.95))}), listed({add(x_50672, Value(2.2)), Value((b_50674 + 0.8))}), listed({add(x_50672, Value(2.2)), Value((b_50674 + 0.3))})}), ({ Value t106252 = listed({listed({Value(176.0), Value(180.0), Value(182.0)}), listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(150.0), Value(54.0), Value(46.0)}), listed({Value(210.0), Value(208.0), Value(200.0)})}); element(t106252, Jmod(e_50670, 4.0)); }), Value(less(get(T4_50663, NM(235), SITE(70072)), Value(1.4), 1))}; invoke(t106250, NM(245), SITE(70073), t106251, uint32_t(3)); }); });
}
}
(void)({ const Value t106253 = P14_50664; ({ const Value t106254[] = {add(x_50672, Value((d_50671 * (lorry_50673 ? 8.4 : 2.2)))), Value((b_50674 + 0.9)), Value(1.7), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(0.7)}; invoke(t106253, NM(257), SITE(70074), t106254, uint32_t(6)); }); });
(void)({ const Value t106255 = P14_50664; ({ const Value t106256[] = {Value((num(x_50672) - (d_50671 * (lorry_50673 ? 6.0 : 2.2)))), Value((b_50674 + 0.9)), Value(1.4), listed({Value(226.0), Value(50.0), Value(40.0)}), Value(0.9), Value(0.7)}; invoke(t106255, NM(257), SITE(70075), t106256, uint32_t(6)); }); });
}
} }
(void)({ const Value t106257 = P14_50664; ({ const Value t106258[] = {Value((-128.0)), Value(D9_50665), Value(0.8), Value(7.4), listed({Value(130.0), Value(134.0), Value(136.0)})}; invoke(t106257, NM(82), SITE(70076), t106258, uint32_t(5)); }); });
(void)({ const Value t106259 = P14_50664; ({ const Value t106260[] = {Value((-128.0)), Value((D9_50665 + 4.4)), Value(12.0), Value(3.0), listed({Value(38.0), Value(82.0), Value(146.0)})}; invoke(t106259, NM(82), SITE(70077), t106260, uint32_t(5)); }); });
if (less(get(T4_50663, NM(235), SITE(70078)), Value(1.0), 1)) {
(void)({ const Value t106261 = P14_50664; ({ const Value t106262[] = {listed({listed({listed({Value((-126.0)), Value((D9_50665 + 6.6))}), listed({Value((-119.0)), Value((D9_50665 + 6.6))})}), listed({listed({Value((-126.0)), Value((D9_50665 + 5.4))}), listed({Value((-121.0)), Value((D9_50665 + 5.4))})})}), listed({Value(232.0), Value(234.0), Value(232.0)}), Value(0.9)}; invoke(t106261, NM(246), SITE(70079), t106262, uint32_t(3)); }); });
}
return undefined;
}
// silo 16738
Value w7516(const Call& c) { (void)c;     Value P14_51046 = c[0]; Value r_51047 = c[1]; Value s2_51048 = c[2]; 
double n3_51049 = (5.0 + double(i32((num(({ const Value t107256[] = {Value(2.0)}; call(r_51047, undefined, t107256, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double e_51050 = 0.0;
for (; (e_51050 < n3_51049); (e_51050 = (e_51050 + 1.0))) {
(void)({ const Value t107258 = P14_51046; ({ const Value t107259[] = {Value(((e_51050 - (n3_51049 / 2.0)) * 8.0)), Value((-1.0)), Value(8.0), Value(34.0), listed({Value(204.0), Value(200.0), Value(188.0)})}; invoke(t107258, NM(255), SITE(70656), t107259, uint32_t(5)); }); });
} }
(void)({ const Value t107260 = P14_51046; ({ const Value t107261[] = {Value(((-n3_51049) * 4.0)), Value(33.0), Value((n3_51049 * 8.0)), Value(5.0), listed({Value(190.0), Value(186.0), Value(174.0)})}; invoke(t107260, NM(82), SITE(70657), t107261, uint32_t(5)); }); });
(void)({ const Value t107262 = P14_51046; ({ const Value t107263[] = {Value((n3_51049 * 4.0)), Value((-1.0)), Value(11.0), Value(46.0), listed({Value(198.0), Value(194.0), Value(182.0)})}; invoke(t107262, NM(82), SITE(70658), t107263, uint32_t(5)); }); });
(void)({ const Value t107264 = P14_51046; ({ const Value t107265[] = {Value(((n3_51049 * 4.0) + 2.0)), Value(6.0), Value(2.0), Value(7.0), Value(5.0), Value(5.4), Value(1.8), Value(1.6), s2_51048}; invoke(t107264, NM(254), SITE(70659), t107265, uint32_t(9)); }); });
(void)({ const Value t107266 = P14_51046; ({ const Value t107267[] = {Value(((n3_51049 * 4.0) + 5.0)), Value(46.6), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t107266, NM(257), SITE(70660), t107267, uint32_t(4)); }); });
return undefined;
}
// busker 18282
Value w7639(const Call& c) { Globals& G = *now_; (void)c;     Value K_51612 = c[0]; Value q2_51613 = c[1]; Value T4_51614 = c[2]; 
if (!truthy(({ const Value t108500[] = {K_51612}; call(G.out_642, undefined, t108500, uint32_t(1)); }))) {
return undefined;
}
Value P14_51615 = f126(K_51612, T4_51614, undefined); double t_51616 = (num(get(K_51612, NM(123), SITE(71466))) * 5.0);
(void)({ const Value t108501[] = {K_51612, q2_51613, Value(0.0), made(SHAPE(1291), {TX(657), Value(1.0), Value(2.0), TX(6619)})}; call(G.one2_644, undefined, t108501, uint32_t(4)); });
(void)({ const Value t108502 = P14_51615; ({ const Value t108503[] = {Value(0.28), Value(1.02), Value(0.28), Value(0.2), listed({Value(176.0), Value(118.0), Value(62.0)})}; invoke(t108502, NM(248), SITE(71467), t108503, uint32_t(5)); }); });
(void)({ const Value t108504 = P14_51615; ({ const Value t108505[] = {listed({listed({listed({Value(0.35), Value(1.05)}), listed({Value((-0.55)), Value((1.4 + (0.02 * std::sin(t_51616))))})})}), listed({Value(110.0), Value(78.0), Value(52.0)}), Value(1.6)}; invoke(t108504, NM(246), SITE(71468), t108505, uint32_t(3)); }); });
(void)({ const Value t108506 = P14_51615; ({ const Value t108507[] = {Value(1.3), Value(0.06), Value(0.24), Value(0.08), listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t108506, NM(248), SITE(71469), t108507, uint32_t(5)); }); });
{ double e_51617 = 0.0;
for (; (e_51617 < 5.0); (e_51617 = (e_51617 + 1.0))) {
(void)({ const Value t108509[] = {K_51612, q2_51613, Value((2.6 + (e_51617 * 0.85))), made(SHAPE(1288), {Value((-1.0)), ((e_51617 == 2.0) ? TX(959) : TX(61))}), Value((e_51617 + 1.0))}; call(G.one2_644, undefined, t108509, uint32_t(5)); });
} }
(void)({ const Value t108510 = K_51612; ({ const Value t108511[] = {add(get(q2_51613, NM(77), SITE(71470)), Value(2.0)), get(q2_51613, NM(108), SITE(71471)), ({ const Value t108512[] = {K_51612, add(get(q2_51613, NM(110), SITE(71472)), Value(9.0)), made(SHAPE(183), {Value((-1.0))})}; call(G.kids_403, undefined, t108512, uint32_t(3)); })}; invoke(t108510, NM(125), SITE(71473), t108511, uint32_t(3)); }); });
return undefined;
}
// species 18774
Value w7679(const Call& c) { (void)c;     Value r_51842 = c[0]; 
return (less(r_51842, Value(0.74), 0) ? listed({TX(105), Value(13.0), Value(25.0)}) : (less(r_51842, Value(0.93), 0) ? listed({TX(82), Value(11.0), Value(19.0)}) : listed({TX(88), Value(1.5), Value(3.5)})));
}
// mind 20934
Value w7752(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52038 = c[0]; Value odd3_52039 = c[1]; Value back5_52040 = c[2]; Value town2_52041 = c[3]; 
if (truthy(({ const Value t109576 = ({ const Value t109573 = get(get(self, NM(830), SITE(72159)), NM(2693), SITE(72160)); truthy(t109573) ? t109573 : ({ const Value t109572 = odd3_52039; !truthy(t109572) ? t109572 : get(get(self, NM(830), SITE(72161)), NM(2132), SITE(72162)); }); }); !truthy(t109576) ? t109576 : Value(!truthy(({ const Value t109574 = G.SILENT_745; ({ const Value t109575[] = {get(o_52038, NM(135), SITE(72163))}; invoke(t109574, NM(57), SITE(72164), t109575, uint32_t(1)); }); }))); }))) {
return ({ const Value t109577 = self; ({ const Value t109578[] = {o_52038, odd3_52039}; invoke(t109577, NM(876), SITE(72165), t109578, uint32_t(2)); }); });
}
Value q2_52042 = get(self, NM(1154), SITE(72166)); double p_52043 = ({ double t109580 = ({ Value t109579 = (truthy(odd3_52039) ? get(q2_52042, NM(2694), SITE(72167)) : get(q2_52042, NM(632), SITE(72168))); (num(t109579) * (less(get(o_52038, NM(114), SITE(72169)), Value(0.0), 1) ? 1.0 : 0.25)); }); (t109580 * (truthy(town2_52041) ? 0.5 : 1.0)); });
(void)({ const double t109581 = 0.0; set(o_52038, NM(2695), Value(t109581), SITE(72170)); t109581; });
Value r_52044 = ({ const Value t109582 = self; invoke(t109582, NM(1269), SITE(72171), nullptr, uint32_t(0)); });
if (({ Value t109584 = ({ const Value t109583 = self; invoke(t109583, NM(1269), SITE(72172), nullptr, uint32_t(0)); }); less(t109584, Value((truthy(odd3_52039) ? 0.4 : 0.12)), 0); })) {
(void)({ const double t109586 = (0.7 + (0.5 * num(({ const Value t109585 = self; invoke(t109585, NM(1269), SITE(72173), nullptr, uint32_t(0)); })))); set(o_52038, NM(204), Value(t109586), SITE(72174)); t109586; });
}
if ((less(r_52044, Value(p_52043), 1) || ({ Value t109587 = get(get(self, NM(830), SITE(72175)), NM(123), SITE(72176)); less(t109587, get(self, NM(2103), SITE(72177)), 0); }))) {
return undefined;
}
Value how_52045 = ({ const Value t109588[] = {get(q2_52042, NM(2687), SITE(72178)), ({ const Value t109589 = self; invoke(t109589, NM(1269), SITE(72179), nullptr, uint32_t(0)); })}; call(G.pickWay_754, undefined, t109588, uint32_t(2)); });
if (truthy(({ const Value t109593 = ({ const Value t109591 = back5_52040; !truthy(t109591) ? t109591 : Value(({ Value t109590 = how_52045; equal(t109590, Value(G.TAP_749)); })); }); !truthy(t109593) ? t109593 : Value(less(({ const Value t109592 = self; invoke(t109592, NM(1269), SITE(72180), nullptr, uint32_t(0)); }), Value(0.4), 0)); }))) {
(void)(how_52045 = Value(G.SHORT3_750));
}
if (truthy(({ const Value t109594 = self; ({ const Value t109595[] = {o_52038, how_52045, (truthy(odd3_52039) ? (truthy(back5_52040) ? TX(6655) : TX(6656)) : TX(61))}; invoke(t109594, NM(2683), SITE(72181), t109595, uint32_t(3)); }); }))) {
{
(void)({ const double t109596 = 1.0; set(o_52038, NM(2695), Value(t109596), SITE(72182)); t109596; });
(void)({ const Value t109601 = ({ Value t109600 = get(get(self, NM(830), SITE(72183)), NM(123), SITE(72184)); add(t109600, ({ Arr* t109597 = array(2); spread(t109597, ({ const Value t109598 = get(q2_52042, NM(458), SITE(72185)); truthy(t109598) ? t109598 : listed({Value(15.0), Value(90.0)}); })); t109597->push(Value(Jpow(num(({ const Value t109599 = self; invoke(t109599, NM(1269), SITE(72186), nullptr, uint32_t(0)); })), 2.2))); const Value t109597r = call(G.mix3_223, undefined, t109597->a, uint32_t(t109597->n)); keep(t109597); t109597r; })); }); set(self, NM(2103), t109601, SITE(72187)); t109601; });
}
}
return undefined;
}
// find 22448
Value w7897(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52735 = c[0]; Value t_52736 = c[1]; Value me_52737 = c[2]; Value W8_52738 = c[3]; Value t111334 = c[4]; if (t111334.undef()) t111334 = ({ const Value t111335 = self; ({ const Value t111336[] = {o_52735, t_52736, me_52737, W8_52738}; invoke(t111335, NM(74), SITE(74046), t111336, uint32_t(4)); }); }); Value list5_52739 = t111334; 
Value E2_52740 = ({ const Value t111337 = self; ({ const Value t111338[] = {o_52735, W8_52738}; invoke(t111337, NM(1305), SITE(74047), t111338, uint32_t(2)); }); }); Value h4_52741 = ({ const Value t111339[] = {o_52735}; call(G.halfOf_800, undefined, t111339, uint32_t(1)); }); Value z0_52742 = ({ const Value t111340 = self; ({ const Value t111341[] = {o_52735}; invoke(t111340, NM(108), SITE(74048), t111341, uint32_t(1)); }); }); Value lo_52743 = add(add(get(E2_52740, NM(1054), SITE(74049)), h4_52741), Value(0.05)); double hi_52744 = ((num(get(E2_52740, NM(624), SITE(74050))) - num(h4_52741)) - 0.05);
if (less(Value(hi_52744), lo_52743, 0)) {
return null;
}
for (Walk t111342(listed({Value(G.GAP_801), Value(G.TIGHT_802)})); t111342.next();) { Value gap3_52745 = t111342.now();
{
Box* best2_52746 = box(null);
Value at14_52747 = Value(function(w7898, "at14", 2, {lo_52743, Value(hi_52744), o_52735, z0_52742, h4_52741, list5_52739, gap3_52745, E2_52740, me_52737, Value(reinterpret_cast<uint64_t>(best2_52746), 0), self}, 2));
{ double l_52753 = 0.0;
for (; ({ double t111344 = l_52753; (t111344 < std::floor(num(add(get(get(E2_52740, NM(554), SITE(74051)), NM(115), SITE(74052)), Value(0.02))))); }); (l_52753 = (l_52753 + 1.0))) {
(void)({ const Value t111345[] = {Value(({ double t111347 = G.OURS_230; (t111347 + ({ double t111346 = G.LANE_229; (t111346 * l_52753); })); })), Value(0.0)}; call(at14_52747, undefined, t111345, uint32_t(2)); });
} }
{ double l_52754 = 0.0;
for (; ({ double t111349 = l_52754; (t111349 < std::floor(num(add(get(get(E2_52740, NM(554), SITE(74053)), NM(235), SITE(74054)), Value(0.02))))); }); (l_52754 = (l_52754 + 1.0))) {
(void)({ const Value t111350[] = {({ Value t111353 = ({ const Value t111351[] = {get(E2_52740, NM(554), SITE(74055))}; call(G.base_236, undefined, t111351, uint32_t(1)); }); add(t111353, Value(({ double t111352 = G.LANE_229; (t111352 * l_52754); }))); }), Value(0.0)}; call(at14_52747, undefined, t111350, uint32_t(2)); });
} }
(void)({ const Value t111354[] = {z0_52742, Value(0.0)}; call(at14_52747, undefined, t111354, uint32_t(2)); });
(void)({ const Value t111355[] = {lo_52743, Value(0.2)}; call(at14_52747, undefined, t111355, uint32_t(2)); });
(void)({ const Value t111356[] = {Value(hi_52744), Value(0.2)}; call(at14_52747, undefined, t111356, uint32_t(2)); });
for (Walk t111357(list5_52739); t111357.next();) { Value e_52755 = t111357.now();
{
(void)({ const Value t111358[] = {Value(((num(get(e_52755, NM(95), SITE(74056))) - num(h4_52741)) - num(gap3_52745))), Value(0.12)}; call(at14_52747, undefined, t111358, uint32_t(2)); });
(void)({ const Value t111359[] = {add(add(get(e_52755, NM(96), SITE(74057)), h4_52741), gap3_52745), Value(0.12)}; call(at14_52747, undefined, t111359, uint32_t(2)); });
}
}
if (truthy(best2_52746->v)) {
return best2_52746->v;
}
}
}
return null;
}
// lim 24836
Value w8037(const Call& c) { (void)c;     Value x_53718 = c[0]; Value t114535 = c[1]; if (t114535.undef()) t114535 = Value(0.0); Value a2_53719 = t114535; Value t114536 = c[2]; if (t114536.undef()) t114536 = Value(1.0); Value b_53720 = t114536; 
return (less(x_53718, a2_53719, 0) ? a2_53719 : (less(x_53718, b_53720, 1) ? b_53720 : x_53718));
}
// hash2 29575
Value w8311(const Call& c) { (void)c;     Value l_54476 = restArgs(c, 0); 
double h4_54477 = 2166136261.0;
for (Walk t115897(l_54476); t115897.next();) { Value v_54478 = t115897.now();
{
(void)(h4_54477 = ({ double t115898 = h4_54477; double(i32(t115898) ^ i32((double(i32((num(v_54478) * 7919.0)) | i32(0.0)) + 2654435769.0))); }));
(void)(h4_54477 = Jimul(({ double t115899 = h4_54477; double(i32(t115899) ^ i32(double(u32(h4_54477) >> (u32(15.0) & 31)))); }), 2246822507.0));
(void)(h4_54477 = ({ double t115900 = h4_54477; double(i32(t115900) ^ i32(double(u32(h4_54477) >> (u32(13.0) & 31)))); }));
}
}
return Value((double(u32(h4_54477) >> (u32(0.0) & 31)) / 4294967296.0));
}
// function 29639
Value w8322(const Call& c) { (void)c;     Value a2_54501 = c[0]; 
return ({ const bool t115952 = !truthy(get(a2_54501, NM(928), SITE(78436))); !t115952 ? Value(t115952) : lengthOf(get(get(a2_54501, NM(601), SITE(78437)), NM(1495), SITE(78438)), SITE(78439)); });
}
// function 31398
Value w8449(const Call& c) { (void)c;   const Value X_54962 = c.fn->held_()[0]; const Value S37_54957 = c.fn->held_()[1];  Value a2_54968 = c[0]; Value i_54969 = c[1]; 
(void)({ const double t117910 = (less(element(X_54962, i_54969), Value(0.0), 0) ? 1.0 : (-1.0)); set(a2_54968, NM(114), Value(t117910), SITE(80124)); t117910; });
(void)({ const Value t117912 = ({ const Value t117911 = TX(1166); set(a2_54968, NM(113), t117911, SITE(80125)); t117911; }); set(a2_54968, NM(458), t117912, SITE(80126)); t117912; });
return ({ const Value t117913 = S37_54957; ({ const Value t117914[] = {TX(1044), get(a2_54968, NM(7), SITE(80127)), add(get(a2_54968, NM(108), SITE(80128)), Value(0.02)), made(SHAPE(189), {TX(6726)})}; invoke(t117913, NM(927), SITE(80129), t117914, uint32_t(4)); }); });
}
// function 33909
Value w8465(const Call& c) { (void)c;   const Value S37_55002 = c.fn->held_()[0]; const Value o_55001 = c.fn->held_()[1]; const Value from3_55005 = c.fn->held_()[2];  Value __55011 = c[0]; Value i_55012 = c[1]; 
Value a2_55013 = ({ const Value t118075 = S37_55002; ({ const Value t118076[] = {({ const Value t118077 = S37_55002; ({ const Value t118078[] = {({ const Value t118079 = get(o_55001, NM(909), SITE(80244)); truthy(t118079) ? t118079 : listed({TX(672), TX(886), TX(944), TX(721), TX(39), TX(671), TX(718)}); })}; invoke(t118077, NM(919), SITE(80245), t118078, uint32_t(1)); }); }), from3_55005}; invoke(t118075, NM(920), SITE(80246), t118076, uint32_t(2)); }); });
(void)({ const Value t118080 = a2_55013; const Value t118082 = get(t118080, NM(7), SITE(80247)); const double t118083 = (num(t118082) - ((num(get(a2_55013, NM(114), SITE(80248))) * num(i_55012)) * 0.9)); set(t118080, NM(7), Value(t118083), SITE(80249)); t118083; });
return a2_55013;
}
// function 36023
static Sleeper g8539(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55219 = c[0]; 
Value a2_55220 = ({ const Value t119506 = S37_55219; ({ const Value t119507[] = {({ const Value t119508 = S37_55219; ({ const Value t119509[] = {TX(718), TX(672), TX(886)}; invoke(t119508, NM(919), SITE(81270), t119509, uint32_t(3)); }); }), TX(12)}; invoke(t119506, NM(920), SITE(81271), t119507, uint32_t(2)); }); });
(void)({ const Value t119510 = TX(6739); set(a2_55220, NM(147), t119510, SITE(81272)); t119510; });
Value c2_55221 = ({ const Value t119511 = S37_55219; ({ const Value t119512[] = {TX(1229), add(get(S37_55219, NM(7), SITE(81273)), Value(0.9)), get(S37_55219, NM(108), SITE(81274))}; invoke(t119511, NM(927), SITE(81275), t119512, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119513 = a2_55220; ({ const Value t119514[] = {get(S37_55219, NM(7), SITE(81276)), get(S37_55219, NM(108), SITE(81277))}; invoke(t119513, NM(918), SITE(81278), t119514, uint32_t(2)); }); })});
(void)({ const double t119515 = 1.0; set(a2_55220, NM(114), Value(t119515), SITE(81279)); t119515; });
{ double i_55222 = 0.0;
for (; (i_55222 < 6.0); (i_55222 = (i_55222 + 1.0))) {
{
(void)(co_await Each{({ const Value t119517 = a2_55220; ({ const Value t119518[] = {TX(816), ({ const Value t119519 = S37_55219; ({ const Value t119520[] = {Value(3.0), Value(7.0)}; invoke(t119519, NM(115), SITE(81280), t119520, uint32_t(2)); }); })}; invoke(t119517, NM(922), SITE(81281), t119518, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119521 = a2_55220; ({ const Value t119522[] = {({ const Value t119523 = S37_55219; ({ const Value t119524[] = {TX(60), TX(59), TX(762), TX(674)}; invoke(t119523, NM(919), SITE(81282), t119524, uint32_t(4)); }); }), ({ const Value t119525 = S37_55219; ({ const Value t119526[] = {Value(2.0), Value(5.0)}; invoke(t119525, NM(115), SITE(81283), t119526, uint32_t(2)); }); }), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t119521, NM(922), SITE(81284), t119522, uint32_t(3)); }); })});
}
} }
(void)({ const bool t119527 = true; set(c2_55221, NM(928), Value(t119527), SITE(81285)); t119527; });
(void)(co_await Each{({ const Value t119528 = a2_55220; ({ const Value t119529[] = {TX(792), Value(2.0)}; invoke(t119528, NM(922), SITE(81286), t119529, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119530 = a2_55220; ({ const Value t119531[] = {Value(1.0)}; invoke(t119530, NM(924), SITE(81287), t119531, uint32_t(1)); }); })});
co_return undefined;
}
Value w8539(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8539(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// all 37458
static Sleeper g8629(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value gens_55530 = restArgs(c, 0); 
Value l_55531 = ({ const Value t120813 = gens_55530; ({ const Value t120814[] = {Value(function(w8630, "", 1, {self}, 2))}; invoke(t120813, NM(16), SITE(82280), t120814, uint32_t(1)); }); });
while (truthy(({ const Value t120815 = l_55531; ({ const Value t120816[] = {Value(function(w8631, "", 1, {}, 2))}; invoke(t120815, NM(55), SITE(82281), t120816, uint32_t(1)); }); }))) {
(void)(co_await Rest{undefined});
}
co_return undefined;
}
Value w8629(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8629(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// stories 37769
Value w8674(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t121311 = lengthOf(({ const Value t121307 = get(self, NM(2848), SITE(82768)); ({ const Value t121308[] = {Value(function(w8675, "", 1, {}, 2))}; invoke(t121307, NM(52), SITE(82769), t121308, uint32_t(1)); }); }), SITE(82770)); add(t121311, lengthOf(({ const Value t121309 = get(get(self, NM(1399), SITE(82771)), NM(183), SITE(82772)); ({ const Value t121310[] = {Value(function(w8676, "", 1, {}, 2))}; invoke(t121309, NM(52), SITE(82773), t121310, uint32_t(1)); }); }), SITE(82774))); });
}
// direct 37826
Value w8685(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_55677 = c[0]; 
Value N8_55678 = get(self, NM(494), SITE(82840)); Value R3_55679 = get(self, NM(1269), SITE(82841)); Value E2_55680 = get(self, NM(480), SITE(82842)); Value G16_55681 = get(self, NM(1399), SITE(82843)); double k_55683 = std::sqrt(num(E2_55680));
Value M7_55684 = get(self, NM(2042), SITE(82844));
if ((!truthy(M7_55684) || (({ const Value t121385 = M7_55684; const Value t121387 = get(t121385, NM(122), SITE(82845)); const double t121388 = (num(t121387) - num(dt_55677)); set(t121385, NM(122), Value(t121388), SITE(82846)); t121388; }) < 0.0))) {
(void)(M7_55684 = ({ const Value t121390 = (truthy(({ const Value t121389 = M7_55684; !truthy(t121389) ? t121389 : Value(!truthy(get(M7_55684, NM(760), SITE(82847)))); })) ? made(SHAPE(1469), {Value(true), Value((f8686(35.0, 100.0, R3_55679) / k_55683))}) : made(SHAPE(1470), {Value(false), Value((f8686(60.0, 150.0, R3_55679) * k_55683)), Value((less(E2_55680, Value(0.3), 0) ? 1.0 : ((less(E2_55680, Value(0.8), 1) && less(call(R3_55679, undefined, nullptr, uint32_t(0)), Value(0.22), 0)) ? 3.0 : 2.0)))})); set(self, NM(2042), t121390, SITE(82848)); t121390; }));
}
{ double i_55690 = 1.0;
for (; (i_55690 < 4.0); (i_55690 = (i_55690 + 1.0))) {
(void)({ const Value t121392 = N8_55678; const Value t121393 = Value(i_55690); const Value t121394 = element(t121392, t121393); const double t121395 = (num(t121394) - (num(dt_55677) * (0.4 + (0.6 * num(E2_55680))))); put(t121392, t121393, Value(t121395)); t121395; });
} }
Value on13_55685 = ({ const Value t121396 = self; invoke(t121396, NM(2263), SITE(82849), nullptr, uint32_t(0)); }); bool full_55686 = (less(on13_55685, get(self, NM(596), SITE(82850)), 3) || ({ Value t121398 = ({ const Value t121397 = self; invoke(t121397, NM(1278), SITE(82851), nullptr, uint32_t(0)); }); less(t121398, Value((2.0 + (5.0 * num(E2_55680)))), 1); }));
(void)({ const Value t121399 = self; const Value t121401 = get(t121399, NM(303), SITE(82852)); const double t121402 = (num(t121401) - (num(dt_55677) * (truthy(on13_55685) ? 1.0 : 1.7))); set(t121399, NM(303), Value(t121402), SITE(82853)); t121402; });
(void)({ const double t121403 = (3.1 / Jpow(num(E2_55680), 0.8)); set(G16_55681, NM(948), Value(t121403), SITE(82854)); t121403; });
(void)({ const double t121404 = (less(E2_55680, Value(0.7), 1) ? 3.0 : 2.0); set(G16_55681, NM(3), Value(t121404), SITE(82855)); t121404; });
(void)({ const bool t121405 = (full_55686 || less(get(self, NM(303), SITE(82856)), Value(0.0), 1)); set(G16_55681, NM(2377), Value(t121405), SITE(82857)); t121405; });
if (truthy(({ const Value t121406 = get(G16_55681, NM(2377), SITE(82858)); truthy(t121406) ? t121406 : get(G16_55681, NM(2710), SITE(82859)); }))) {
return undefined;
}
Value odd3_55687 = ({ const Value t121407 = get(self, NM(2848), SITE(82860)); ({ const Value t121408[] = {Value(function(w8687, "", 1, {}, 2))}; invoke(t121407, NM(55), SITE(82861), t121408, uint32_t(1)); }); });
{ double r_55692 = 3.0;
for (; (r_55692 >= 0.0); (r_55692 = (r_55692 - 1.0))) {
{
if (truthy(({ const Value t121412 = ({ const double t121410 = r_55692; !truthy(t121410) ? Value(t121410) : Value(less(element(N8_55678, r_55692), Value(0.0), 1)); }); truthy(t121412) ? t121412 : ({ const bool t121411 = (r_55692 > 1.0); !t121411 ? Value(t121411) : odd3_55687; }); }))) {
continue;
}
Value p_55693 = ({ const Value t121413 = self; ({ const Value t121414[] = {Value(r_55692)}; invoke(t121413, NM(919), SITE(82862), t121414, uint32_t(1)); }); });
if (!truthy(p_55693)) {
{
if (truthy(r_55692)) {
(void)({ const double t121415 = 6.0; put(N8_55678, Value(r_55692), Value(t121415)); t121415; });
}
continue;
}
}
if (truthy(r_55692)) {
(void)({ double t121418 = r_55692; ({ const Value t121417 = ({ Value t121416 = listed({Value(0.0), Value(f8686(110.0, 230.0, R3_55679)), Value(f8686(290.0, 560.0, R3_55679)), Value(f8686(760.0, 1300.0, R3_55679))}); element(t121416, r_55692); }); put(N8_55678, Value(t121418), t121417); t121417; }); });
}
(void)({ const double t121419 = ((truthy(get(M7_55684, NM(760), SITE(82863))) ? f8686(25.0, 65.0, R3_55679) : f8686(13.0, 40.0, R3_55679)) / k_55683); set(self, NM(303), Value(t121419), SITE(82864)); t121419; });
(void)({ const bool t121420 = true; set(G16_55681, NM(2377), Value(t121420), SITE(82865)); t121420; });
(void)({ const Value t121421 = self; ({ const Value t121422[] = {p_55693, get(p_55693, NM(826), SITE(82866))}; invoke(t121421, NM(890), SITE(82867), t121422, uint32_t(2)); }); });
return undefined;
}
} }
(void)({ const double t121423 = 5.0; set(self, NM(303), Value(t121423), SITE(82868)); t121423; });
return undefined;
}
// hit2 37946
Value f8717(Value g_55791, Value u_55792, Value w_55793, Value P14_55789) { Globals& G = *now_; 
return ({ const Value t121661[] = {g_55791, add(u_55792, P14_55789), w_55793, Value(((num(({ const Value t121662[] = {g_55791}; call(G.width_1013, undefined, t121662, uint32_t(1)); })) / 2.0) + 0.02)), Value((less(get(g_55791, NM(855), SITE(83121)), Value(4.0), 1) ? 2.4 : 0.3))}; call(G.near3_1180, undefined, t121661, uint32_t(5)); });
}
// function 39937
Value w8877(const Call& c) { (void)c;   const Value K_56745 = c.fn->held_()[0]; const double X_56748 = num(c.fn->held_()[1]); const Value g_56747 = c.fn->held_()[2];   
return f1517(K_56745, X_56748, g_56747);
}
// lying 46187
Value w9071(const Call& c) { Globals& G = *now_; (void)c;      
return G.lying_1505;
}
// P22 51066
Value w9489(const Call& c) { Globals& G = *now_; (void)c;     Value d_60023 = c[0]; 
Value q2_60024 = ({ const Value t130664 = G.paths_1494; ({ const Value t130665[] = {d_60023}; invoke(t130664, NM(176), SITE(89309), t130665, uint32_t(1)); }); });
if (!truthy(q2_60024)) {
(void)({ const Value t130666 = G.paths_1494; ({ const Value t130667[] = {d_60023, (q2_60024 = ({ const Value t130668[] = {d_60023}; construct(global(NM(369), SITE(89310)), t130668, uint32_t(1)); }))}; invoke(t130666, NM(179), SITE(89311), t130667, uint32_t(2)); }); });
}
return q2_60024;
}
// hand7 51745
Value f9567(double u_60336, double l_60337, double w_60338, Value c2_60339, Value p_60330) { Globals& G = *now_; if (missing(c2_60339)) c2_60339 = G.INK3_1492; 
return ({ const Value t131515 = p_60330; ({ const Value t131516[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::sin((u_60336 * G.TAU28_1488)) * l_60337)), Value((std::cos((u_60336 * G.TAU28_1488)) * l_60337))})}), c2_60339, Value(w_60338)}; invoke(t131515, NM(183), SITE(89800), t131516, uint32_t(3)); }); });
}
// function 51846
Value w9584(const Call& c) { (void)c;     Value p2_60388 = c[0]; 
(void)({ const Value t131676 = p2_60388; ({ const Value t131677[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.23), TX(2629)}; invoke(t131676, NM(126), SITE(89898), t131677, uint32_t(5)); }); });
return undefined;
}
// plan 52104
Value w9623(const Call& c) { (void)c;     Value i_60474 = c[0]; Value wide4_60475 = c[1]; Value G16_60476 = c[2]; 
return made(SHAPE(1568), {Value(array()), Value(object()), get(G16_60476, NM(128), SITE(89993)), Value((num(get(G16_60476, NM(128), SITE(89994))) - 2.3)), add(get(G16_60476, NM(128), SITE(89995)), Value(2.3)), add(get(G16_60476, NM(128), SITE(89996)), Value(2.6)), add(get(G16_60476, NM(128), SITE(89997)), Value(0.5))});
}
// solid 54482
Value w9744(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61021 = c[0]; 
Value w_61022 = get(self, NM(4), SITE(90720)); Value c2_61023 = ({ const Value t132949 = w_61022; ({ const Value t132950[] = {X_61021}; invoke(t132949, NM(87), SITE(90721), t132950, uint32_t(1)); }); }); double mid5_61024 = (num(({ Value t132951 = get(c2_61023, NM(98), SITE(90722)); add(t132951, get(c2_61023, NM(75), SITE(90723))); })) / 2.0); Value a2_61025 = get(({ const Value t132952 = w_61022; ({ const Value t132953[] = {Value((num(get(c2_61023, NM(98), SITE(90724))) - 1.0))}; invoke(t132952, NM(87), SITE(90725), t132953, uint32_t(1)); }); }), NM(89), SITE(90726)); Value b_61026 = get(({ const Value t132954 = w_61022; ({ const Value t132955[] = {add(get(c2_61023, NM(75), SITE(90727)), Value(1.0))}; invoke(t132954, NM(87), SITE(90728), t132955, uint32_t(1)); }); }), NM(89), SITE(90729));
return listed({a2_61025, b_61026, ({ const Value t132956[] = {X_61021, Value((mid5_61024 - 3000.0)), Value((mid5_61024 + 3000.0))}; call(G.ease_225, undefined, t132956, uint32_t(3)); })});
}
// r 59460
Value w9825(const Call& c) { (void)c;   const Value T4_61554 = c.fn->held_()[0]; const Value e_61555 = c.fn->held_()[1];  Value n3_61557 = c[0]; 
return (equal(n3_61557, Value(3.0)) ? ({ Value t134050 = ({ const Value t134048 = T4_61554; ({ const Value t134049[] = {Value(3.0)}; invoke(t134048, NM(126), SITE(91359), t134049, uint32_t(1)); }); }); add(t134050, Value((num(e_61555) * 0.5))); }) : ({ const Value t134051 = T4_61554; ({ const Value t134052[] = {n3_61557}; invoke(t134051, NM(126), SITE(91360), t134052, uint32_t(1)); }); }));
}
// cograil 59598
Value w9833(const Call& c) { Globals& G = *now_; (void)c;     Value K_61618 = c[0]; Value i_61619 = c[1]; Value T4_61620 = c[2]; 
Value R3_61621 = ({ const Value t134277[] = {K_61618}; call(G.river3_1763, undefined, t134277, uint32_t(1)); }); Value z0_61622 = (truthy(R3_61621) ? Value(Jmax(300.0, num(add(({ const Value t134278[] = {get(K_61618, NM(119), SITE(91499)), get(i_61619, NM(77), SITE(91500))}; call(G.far2_477, undefined, t134278, uint32_t(2)); }), Value(26.0))))) : get(i_61619, NM(108), SITE(91501))); double d_61623 = (less(({ const Value t134279 = T4_61620; ({ const Value t134280[] = {Value(1.0)}; invoke(t134279, NM(126), SITE(91502), t134280, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_61624 = 26.0; Value l_61626 = Value(array());
Value head6_61627 = null;
{ double e_61636 = 0.0;
for (; (e_61636 <= n3_61624); (e_61636 = (e_61636 + 1.0))) {
(void)({ const Value t134282 = l_61626; ({ const Value t134283[] = {f9834(Value((e_61636 / n3_61624)), z0_61622, i_61619, d_61623, K_61618)}; invoke(t134282, NM(2), SITE(91503), t134283, uint32_t(1)); }); });
} }
const Value t134284 = K_61618; needObject(t134284); Value c2_61628 = get(t134284, NM(128), SITE(91504));
double top2_61629 = 1000000000.0; bool on13_61630 = false;
(void)({ const Value t134285 = c2_61628; invoke(t134285, NM(159), SITE(91505), nullptr, uint32_t(0)); });
for (Walk t134286(l_61626); t134286.next();) { const Value t134287 = listOf(t134286.now()); Value x_61637 = element(t134287, 0.0); Value y_61638 = element(t134287, 1.0);
{
if (less(y_61638, Value((top2_61629 + 0.5)), 0)) {
{
(void)({ const Value t134288 = c2_61628; const Value t134289 = element(t134288, (on13_61630 ? TX(102) : TX(103))); ({ const Value t134290[] = {x_61637, y_61638}; call(t134289, t134288, t134290, uint32_t(2)); }); });
(void)(on13_61630 = true);
(void)(head6_61627 = ({ const Value t134291 = l_61626; ({ const Value t134292[] = {Value(function(w9835, "", 1, {x_61637}, 2))}; invoke(t134291, NM(355), SITE(91506), t134292, uint32_t(1)); }); }));
(void)(top2_61629 = Jmin(top2_61629, num(y_61638)));
}
} else {
(void)(on13_61630 = false);
}
}
}
if ((({ Value t134293 = element(element(l_61626, 0.0), 1.0); (num(t134293) - top2_61629); }) < 14.0)) {
return undefined;
}
(void)({ const Value t134296 = ({ const Value t134294 = T4_61620; ({ const Value t134295[] = {listed({Value(170.0), Value(158.0), Value(140.0)})}; invoke(t134294, NM(240), SITE(91507), t134295, uint32_t(1)); }); }); set(c2_61628, NM(158), t134296, SITE(91508)); t134296; });
(void)({ const double t134297 = 1.6; set(c2_61628, NM(162), Value(t134297), SITE(91509)); t134297; });
(void)({ const Value t134298 = c2_61628; invoke(t134298, NM(163), SITE(91510), nullptr, uint32_t(0)); });
if (truthy(head6_61627)) {
{
Value P14_61640 = ({ Value t134300 = ({ Obj* t134299 = object(4); copyInto(t134299, T4_61620); t134299->put(NM(83), element(head6_61627, 0.0)); t134299->put(NM(8), element(head6_61627, 1.0)); t134299->put(NM(235), Value(Jmax(num(element(head6_61627, 2.0)), 0.5))); Value{t134299}; }); f126(K_61618, t134300, made(SHAPE(183), {Value(d_61623)})); });
(void)({ const Value t134301 = P14_61640; ({ const Value t134302[] = {Value((-4.0)), Value((-0.6)), Value(20.0), Value(5.0), Value(4.4), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(122.0), Value(84.0), Value(68.0)}), Value(0.0), Value(1.0)}; invoke(t134301, NM(151), SITE(91511), t134302, uint32_t(9)); }); });
(void)({ const Value t134303 = P14_61640; ({ const Value t134304[] = {Value((-1.0)), Value(1.2), Value(4.0), Value(1.0), Value(4.6), Value(0.0), Value(2.4), Value(2.0), get(i_61619, NM(106), SITE(91512))}; invoke(t134303, NM(254), SITE(91513), t134304, uint32_t(9)); }); });
}
}
double u_61631 = ((std::sin(num(({ double t134305 = (num(get(K_61618, NM(123), SITE(91514))) * 0.035); add(Value(t134305), get(i_61619, NM(106), SITE(91515))); }))) + 1.0) / 2.0);
if ((less(get(K_61618, NM(102), SITE(91516)), Value(7.0), 1) && less(get(K_61618, NM(102), SITE(91517)), Value(21.0), 0))) {
for (Walk t134306(listed({Value((0.04 + (0.92 * u_61631))), Value((0.96 - (0.92 * u_61631)))})); t134306.next();) { Value v_61641 = t134306.now();
{
const Value t134307 = listOf(f9834(v_61641, z0_61622, i_61619, d_61623, K_61618)); Value x_61642 = element(t134307, 0.0); Value y_61643 = element(t134307, 1.0); Value m3_61644 = element(t134307, 2.0); const Value t134308 = listOf(f9834(Value(Jmin(1.0, num(add(v_61641, Value(0.03))))), z0_61622, i_61619, d_61623, K_61618)); Value x2_61645 = element(t134308, 0.0); Value y2_61646 = element(t134308, 1.0);
bool hid_61647 = false;
{ double q2_61651 = 0.0;
for (; ({ double t134310 = q2_61651; (t134310 < (num(v_61641) * n3_61624)); }); (q2_61651 = (q2_61651 + 1.0))) {
if (({ Value t134311 = element(element(l_61626, q2_61651), 1.0); less(t134311, Value((num(y_61643) - 1.0)), 0); })) {
(void)(hid_61647 = true);
}
} }
if (hid_61647) {
continue;
}
double a2_61648 = ({ double t134312 = (num(y2_61646) - num(y_61643)); std::atan2(t134312, (num(x2_61645) - num(x_61642))); }); double W8_61649 = Jmax(6.0, (17.0 * num(m3_61644))); double H6_61650 = Jmax(2.4, (4.0 * num(m3_61644)));
(void)({ const Value t134313 = c2_61628; invoke(t134313, NM(31), SITE(91518), nullptr, uint32_t(0)); });
(void)({ const Value t134314 = c2_61628; ({ const Value t134315[] = {x_61642, Value((num(y_61643) - 0.5))}; invoke(t134314, NM(180), SITE(91519), t134315, uint32_t(2)); }); });
(void)({ const Value t134316 = c2_61628; ({ const Value t134317[] = {Value(((std::fabs(a2_61648) > (M_PI / 2.0)) ? (a2_61648 + M_PI) : a2_61648))}; invoke(t134316, NM(556), SITE(91520), t134317, uint32_t(1)); }); });
(void)({ const Value t134320 = ({ const Value t134318 = T4_61620; ({ const Value t134319[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t134318, NM(240), SITE(91521), t134319, uint32_t(1)); }); }); set(c2_61628, NM(25), t134320, SITE(91522)); t134320; });
(void)({ const Value t134321 = c2_61628; ({ const Value t134322[] = {Value(((-W8_61649) / 2.0)), Value((-H6_61650)), Value(W8_61649), Value(H6_61650)}; invoke(t134321, NM(44), SITE(91523), t134322, uint32_t(4)); }); });
(void)({ const Value t134331 = ({ const Value t134323 = K_61618; ({ const Value t134324[] = {({ const Value t134325 = K_61618; ({ const Value t134326[] = {({ const Value t134327 = get(K_61618, NM(171), SITE(91524)); ({ const Value t134328[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t134327, NM(267), SITE(91525), t134328, uint32_t(1)); }); }), G.WARM4_394, Value((0.8 * num(({ const Value t134329 = get(K_61618, NM(171), SITE(91526)); ({ const Value t134330[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t134329, NM(101), SITE(91527), t134330, uint32_t(4)); }); }))))}; invoke(t134325, NM(234), SITE(91528), t134326, uint32_t(3)); }); })}; invoke(t134323, NM(233), SITE(91529), t134324, uint32_t(1)); }); }); set(c2_61628, NM(25), t134331, SITE(91530)); t134331; });
{ double e_61652 = 0.0;
for (; (e_61652 < 7.0); (e_61652 = (e_61652 + 1.0))) {
(void)({ const Value t134333 = c2_61628; ({ const Value t134334[] = {Value((((-0.45) + (e_61652 * 0.13)) * W8_61649)), Value(((-H6_61650) * 0.8)), Value((W8_61649 * 0.1)), Value((H6_61650 * 0.38))}; invoke(t134333, NM(44), SITE(91531), t134334, uint32_t(4)); }); });
} }
(void)({ const Value t134335 = get(T4_61620, NM(48), SITE(91532)); set(c2_61628, NM(158), t134335, SITE(91533)); t134335; });
(void)({ const double t134336 = 0.7; set(c2_61628, NM(162), Value(t134336), SITE(91534)); t134336; });
(void)({ const Value t134337 = c2_61628; ({ const Value t134338[] = {Value(((-W8_61649) / 2.0)), Value((-H6_61650)), Value(W8_61649), Value(H6_61650)}; invoke(t134337, NM(361), SITE(91535), t134338, uint32_t(4)); }); });
(void)({ const Value t134339 = c2_61628; invoke(t134339, NM(38), SITE(91536), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 59612
Value w9835(const Call& c) { (void)c;   const Value x_61637 = c.fn->held_()[0];  Value q2_61639 = c[0]; 
return Value(equal(element(q2_61639, 0.0), x_61637));
}
// at14 59947
Value f9859(double u_61866, Value i_61852, double z1_61859, Value K_61851, Value s0_61858, double dir_61854) { 
double z_61867 = ({ Value t135035 = get(i_61852, NM(108), SITE(91967)); (num(t135035) * Jpow((z1_61859 / num(get(i_61852, NM(108), SITE(91968)))), u_61866)); }); double m3_61868 = ({ Value t135036 = get(K_61851, NM(181), SITE(91969)); (num(t135036) / num(add(Value(z_61867), get(K_61851, NM(285), SITE(91970))))); }); Value a2_61869 = add(s0_61858, Value((dir_61854 * (13.0 + (0.42 * (z_61867 - num(get(i_61852, NM(108), SITE(91971)))))))));
return made(SHAPE(1585), {Value(m3_61868), ({ const Value t135037 = K_61851; ({ const Value t135038[] = {a2_61869, Value(z_61867)}; invoke(t135037, NM(296), SITE(91972), t135038, uint32_t(2)); }); }), ({ const Value t135039 = K_61851; ({ const Value t135040[] = {({ const Value t135041 = get(K_61851, NM(78), SITE(91973)); ({ const Value t135042[] = {a2_61869, Value(z_61867)}; invoke(t135041, NM(53), SITE(91974), t135042, uint32_t(2)); }); }), Value(z_61867)}; invoke(t135039, NM(297), SITE(91975), t135040, uint32_t(2)); }); })});
}
// terrace2 60135
Value w9880(const Call& c) { Globals& G = *now_; (void)c;     Value K_61982 = c[0]; Value l_61983 = c[1]; Value T4_61984 = c[2]; 
for (Walk t135268(l_61983); t135268.next();) { Value p_61985 = t135268.now();
{
Value h4_61986 = Value(function(w9881, "h4", 1, {T4_61984, p_61985}, 2)); Value P14_61987 = f126(K_61982, made(SHAPE(33), {get(p_61985, NM(7), SITE(92124)), add(get(p_61985, NM(8), SITE(92125)), Value(1.0)), get(T4_61984, NM(235), SITE(92126)), ({ const Value t135269[] = {K_61982, get(T4_61984, NM(108), SITE(92127))}; call(G.matAt2_1786, undefined, t135269, uint32_t(2)); }), get(T4_61984, NM(239), SITE(92128)), h4_61986}), undefined);
if (less(f9881(Value(1.0), T4_61984, p_61985), Value(0.17), 0)) {
{
{ double e_61990 = 0.0;
for (; (e_61990 < 3.0); (e_61990 = (e_61990 + 1.0))) {
(void)({ const Value t135271 = P14_61987; ({ const Value t135272[] = {Value(((-4.0) + (e_61990 * 3.6))), Value((-0.5)), Value((8.0 + (7.0 * num(f9881(Value((20.0 + e_61990)), T4_61984, p_61985))))), (less(f9881(Value(2.0), T4_61984, p_61985), Value(0.7), 0) ? TX(105) : TX(82)), Value(double(i32(num(({ double t135273 = e_61990; add(Value(t135273), get(p_61985, NM(110), SITE(92129))); }))) & i32(7.0)))}; invoke(t135271, NM(261), SITE(92130), t135272, uint32_t(5)); }); });
} }
continue;
}
}
double w_61988 = (9.5 + (4.5 * num(f9881(Value(3.0), T4_61984, p_61985))));
(void)({ double t135278 = ({ Value t135274 = get(p_61985, NM(7), SITE(92131)); (num(t135274) - ((w_61988 / 2.0) * num(get(T4_61984, NM(235), SITE(92132))))); }); Value t135279 = add(get(p_61985, NM(8), SITE(92133)), Value(1.0)); Value t135280 = get(T4_61984, NM(235), SITE(92134)); f231(K_61982, Value(t135278), t135279, t135280, made(SHAPE(1250), {Value(w_61988), Value((1.0 + double(i32((num(f9881(Value(4.0), T4_61984, p_61985)) * 2.4)) | i32(0.0)))), Value(double(i32(double(i32(num(({ double t135276 = ({ double t135275 = (num(get(T4_61984, NM(236), SITE(92135))) * 13.0); (t135275 + (num(get(p_61985, NM(110), SITE(92136))) * 5.0)); }); add(Value(t135276), get(T4_61984, NM(108), SITE(92137))); }))) | i32(0.0))) & i32(4095.0))), Value(less(f9881(Value(5.0), T4_61984, p_61985), Value(0.74), 0)), ({ const Value t135277[] = {K_61982, get(T4_61984, NM(108), SITE(92138))}; call(G.matAt2_1786, undefined, t135277, uint32_t(2)); }), get(T4_61984, NM(239), SITE(92139))})); });
if (less(f9881(Value(6.0), T4_61984, p_61985), Value(0.4), 0)) {
(void)({ const Value t135281 = P14_61987; ({ const Value t135282[] = {Value(((w_61988 / 2.0) + 1.6)), Value((-0.6)), Value((5.0 + (4.0 * num(f9881(Value(7.0), T4_61984, p_61985))))), TX(105), Value(double(i32(num(get(p_61985, NM(110), SITE(92140)))) & i32(7.0)))}; invoke(t135281, NM(261), SITE(92141), t135282, uint32_t(5)); }); });
}
}
}
return undefined;
}
// r 60192
Value w9895(const Call& c) { Globals& G = *now_; (void)c;   const Value i_62028 = c.fn->held_()[0]; const Value e_62054 = c.fn->held_()[1];  Value n3_62060 = c[0]; 
return ({ const Value t135447[] = {get(i_62028, NM(106), SITE(92244)), e_62054, n3_62060}; call(G.hash_226, undefined, t135447, uint32_t(3)); });
}
// function 60355
Value w9907(const Call& c) { (void)c;   const Value a2_62098 = c.fn->held_()[0];  Value __62101 = c[0]; Value e_62102 = c[1]; 
return listed({listed({({ Value t135646 = add(a2_62098, Value(0.44)); add(t135646, Value((num(e_62102) * 0.62))); }), Value(0.0)}), listed({({ Value t135647 = add(a2_62098, Value(0.4)); add(t135647, Value((num(e_62102) * 0.62))); }), Value(1.66)})});
}
// regions4 60888
Value w9988(const Call& c) { Globals& G = *now_; (void)c;     Value old3_62447 = c[0]; Value shape11_62448 = c[1]; 
const Value t136292 = old3_62447; needObject(t136292); Value valley4_62449 = get(t136292, NM(306), SITE(92765)); Value village_62450 = get(t136292, NM(1987), SITE(92766)); Value pass2_62451 = get(t136292, NM(417), SITE(92767)); Value high4_62452 = get(t136292, NM(428), SITE(92768)); Value water5_62453 = made(SHAPE(1593), {Value(0.0), Value(true), Value(false), Value(array()), Value(900.0), Value(1700.0), Value(0.5), Value(0.1), Value(55.0), Value(26.0), listed({Value(70.0), Value(262.0)})});
return made(SHAPE(1594), {({ Obj* t136293 = object(32); copyInto(t136293, valley4_62449); copyInto(t136293, water5_62453); t136293->put(NM(64), TX(7260)); t136293->put(NM(422), add(get(G.LEVEL3_1816, NM(1513), SITE(92769)), Value(8.0))); t136293->put(NM(70), Value(2600.0)); t136293->put(NM(474), Value(4.0)); t136293->put(NM(397), listed({Value(320.0), Value(440.0)})); t136293->put(NM(475), Value(2.4)); t136293->put(NM(288), Value(7.0)); t136293->put(NM(126), listed({Value(240.0), Value(1500.0)})); t136293->put(NM(437), Value(0.2)); t136293->put(NM(441), Value(13.0)); t136293->put(NM(273), Value(2.2)); t136293->put(NM(423), add(get(G.LEVEL3_1816, NM(1513), SITE(92770)), Value(5.0))); t136293->put(NM(350), Value((-0.05))); t136293->put(NM(421), made(SHAPE(1595), {get(G.LEVEL3_1816, NM(1513), SITE(92771)), listed({Value(44.0), Value(88.0), Value(108.0)})})); t136293->put(NM(340), get(G.BANK2_1817, NM(1513), SITE(92772))); t136293->put(NM(2976), Value(true)); t136293->put(NM(468), Value(80.0)); t136293->put(NM(898), Value(0.52)); t136293->put(NM(655), listed({add(get(G.LEVEL3_1816, NM(1513), SITE(92773)), Value(130.0)), Value(1800.0), listed({Value(58.0), Value(80.0), Value(50.0)})})); t136293->put(NM(537), get(G.SHAPE2_1821, NM(1513), SITE(92774))); t136293->put(NM(1468), Value(0.1)); t136293->put(NM(60), Value(1.2)); t136293->put(NM(364), listed({Value(92.0), Value(114.0), Value(58.0)})); t136293->put(NM(850), listed({listed({Value(104.0), Value(124.0), Value(62.0)}), listed({Value(90.0), Value(110.0), Value(56.0)}), listed({Value(116.0), Value(124.0), Value(72.0)})})); t136293->put(NM(1410), Value(0.2)); t136293->put(NM(455), listed({listed({TX(7261), Value(500.0), Value(900.0)}), listed({TX(7262), Value(500.0), Value(900.0)}), listed({TX(7263), Value(180.0), Value(252.0)}), listed({TX(7264), Value(250.0), Value(258.0)}), listed({TX(7259), Value(110.0), Value(170.0)}), listed({TX(7262), Value(500.0), Value(900.0)}), listed({TX(7265), Value(500.0), Value(900.0)}), listed({TX(7266), Value(160.0), Value(252.0)}), listed({TX(7261), Value(500.0), Value(900.0)}), listed({TX(7267), Value(270.0), Value(420.0)}), listed({TX(7263), Value(160.0), Value(252.0)})})); t136293->put(NM(892), Value(function(w9989, "species", 3, {}, 2))); t136293->put(NM(490), listed({listed({TX(6498), Value(2.0)}), listed({TX(6500), Value(2.4)}), listed({TX(7268), Value(1.4)}), listed({TX(7269), Value(1.0)})})); t136293->put(NM(1133), listed({listed({TX(7270), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(7271), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7272), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7273), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer_1844}), listed({TX(7274), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(7275), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7276), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7277), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.bath_1847}), listed({TX(1809), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1814), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1811), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1842}), listed({TX(6508), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7278), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7279), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.chest_1846}), listed({TX(6507), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1842})})); t136293->put(NM(1431), listed({listed({TX(7280), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1842}), listed({TX(1069), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(1077), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(6509), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1842})})); Value{t136293}; }), ({ Obj* t136294 = object(9); copyInto(t136294, village_62450); t136294->put(NM(64), TX(7281)); t136294->put(NM(446), TX(7282)); t136294->put(NM(892), Value(function(w9990, "species", 1, {}, 2))); t136294->put(NM(441), Value(6.0)); t136294->put(NM(455), listed({listed({TX(7259), Value(120.0), Value(200.0)}), listed({TX(7262), Value(200.0), Value(380.0)}), listed({TX(7265), Value(140.0), Value(260.0)})})); t136294->put(NM(490), listed({listed({TX(6500), Value(3.0)}), listed({TX(6499), Value(2.0)}), listed({TX(6498), Value(1.4)})})); t136294->put(NM(1133), listed({listed({TX(7270), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6508), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7274), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7273), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.summer_1844}), listed({TX(7272), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(1809), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6512), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(7275), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7279), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.chest_1846}), listed({TX(6509), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(3634), Value(1.4), Value(53.0), Value(56.0), Value(0.0), G.open3_1842}), listed({TX(2129), Value(1.0), Value(0.0), Value(0.0)})})); t136294->put(NM(1431), listed({listed({TX(1069), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7280), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_1842}), listed({TX(1077), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1842})})); Value{t136294}; }), ({ Obj* t136295 = object(27); copyInto(t136295, valley4_62449); copyInto(t136295, water5_62453); t136295->put(NM(64), TX(7283)); t136295->put(NM(422), add(get(G.LEVEL3_1816, NM(2979), SITE(92775)), Value(8.0))); t136295->put(NM(70), Value(2800.0)); t136295->put(NM(474), Value(4.0)); t136295->put(NM(397), listed({Value(340.0), Value(460.0)})); t136295->put(NM(475), Value(2.4)); t136295->put(NM(288), Value(6.0)); t136295->put(NM(126), listed({Value(300.0), Value(1900.0)})); t136295->put(NM(437), Value(0.3)); t136295->put(NM(441), Value(12.0)); t136295->put(NM(273), Value(3.0)); t136295->put(NM(423), add(get(G.LEVEL3_1816, NM(2979), SITE(92776)), Value(5.0))); t136295->put(NM(350), Value((-0.03))); t136295->put(NM(421), made(SHAPE(1595), {get(G.LEVEL3_1816, NM(2979), SITE(92777)), listed({Value(38.0), Value(100.0), Value(116.0)})})); t136295->put(NM(340), get(G.BANK2_1817, NM(2979), SITE(92778))); t136295->put(NM(898), Value(0.4)); t136295->put(NM(655), listed({add(get(G.LEVEL3_1816, NM(2979), SITE(92779)), Value(110.0)), Value(1840.0), listed({Value(44.0), Value(66.0), Value(50.0)})})); t136295->put(NM(537), get(G.SHAPE2_1821, NM(2979), SITE(92780))); t136295->put(NM(86), Value(0.14)); t136295->put(NM(219), Value(0.36)); t136295->put(NM(1468), Value(0.4)); t136295->put(NM(455), listed({listed({TX(6506), Value(160.0), Value(252.0)}), listed({TX(7284), Value(250.0), Value(258.0)}), listed({TX(7285), Value(128.0), Value(129.0)}), listed({TX(7266), Value(160.0), Value(252.0)}), listed({TX(7267), Value(270.0), Value(420.0)}), listed({TX(7286), Value(500.0), Value(900.0)}), listed({TX(6506), Value(150.0), Value(240.0)}), listed({TX(7265), Value(500.0), Value(900.0)}), listed({TX(7258), Value(104.0), Value(128.0)}), listed({TX(7286), Value(500.0), Value(900.0)}), listed({TX(1799), Value(104.0), Value(126.0)})})); t136295->put(NM(490), listed({listed({TX(6498), Value(2.0)}), listed({TX(7268), Value(2.0)}), listed({TX(6500), Value(1.6)}), listed({TX(7269), Value(1.6)}), listed({TX(6501), Value(1.0)})})); t136295->put(NM(1133), listed({listed({TX(6526), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7271), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(7287), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7288), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7289), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(1814), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1811), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_1842}), listed({TX(1809), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7277), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.bath_1847}), listed({TX(6507), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(6508), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7250), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1843}), listed({TX(7254), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6709), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.summer_1844})})); t136295->put(NM(1431), listed({listed({TX(733), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7290), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer_1844}), listed({TX(2212), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1842})})); Value{t136295}; }), ({ Obj* t136296 = object(32); copyInto(t136296, valley4_62449); copyInto(t136296, water5_62453); t136296->put(NM(64), TX(7291)); t136296->put(NM(422), add(get(G.LEVEL3_1816, NM(2975), SITE(92781)), Value(11.0))); t136296->put(NM(70), Value(2800.0)); t136296->put(NM(474), Value(4.0)); t136296->put(NM(397), listed({Value(360.0), Value(500.0)})); t136296->put(NM(475), Value(2.2)); t136296->put(NM(288), Value(5.0)); t136296->put(NM(126), listed({Value(340.0), Value(2200.0)})); t136296->put(NM(437), Value(0.35)); t136296->put(NM(441), Value(12.0)); t136296->put(NM(273), Value(3.4)); t136296->put(NM(423), add(get(G.LEVEL3_1816, NM(2975), SITE(92782)), Value(7.0))); t136296->put(NM(350), Value(0.12)); t136296->put(NM(421), made(SHAPE(1595), {get(G.LEVEL3_1816, NM(2975), SITE(92783)), listed({Value(46.0), Value(94.0), Value(106.0)})})); t136296->put(NM(340), get(G.BANK2_1817, NM(2975), SITE(92784))); t136296->put(NM(1667), Value(true)); t136296->put(NM(1824), Value(true)); t136296->put(NM(655), listed({add(get(G.LEVEL3_1816, NM(2975), SITE(92785)), Value(330.0)), Value(1840.0), listed({Value(54.0), Value(74.0), Value(48.0)})})); t136296->put(NM(537), get(G.SHAPE2_1821, NM(2975), SITE(92786))); t136296->put(NM(1347), listed({Value(96.0), Value(122.0), Value(60.0)})); t136296->put(NM(364), listed({Value(94.0), Value(116.0), Value(58.0)})); t136296->put(NM(850), listed({listed({Value(108.0), Value(122.0), Value(62.0)}), listed({Value(120.0), Value(122.0), Value(72.0)})})); t136296->put(NM(1410), Value(0.1)); t136296->put(NM(219), Value(0.18)); t136296->put(NM(86), Value(0.12)); t136296->put(NM(455), listed({listed({TX(7292), Value(520.0), Value(860.0)}), listed({TX(7293), Value(260.0), Value(520.0)}), listed({TX(7258), Value(200.0), Value(340.0)}), listed({TX(7293), Value(320.0), Value(620.0)}), listed({TX(7294), Value(170.0), Value(240.0)}), listed({TX(185), Value(460.0), Value(800.0)}), listed({TX(7295), Value(700.0), Value(1100.0)}), listed({TX(7296), Value(700.0), Value(1100.0)}), listed({TX(7293), Value(240.0), Value(420.0)}), listed({TX(7267), Value(270.0), Value(420.0)})})); t136296->put(NM(892), Value(function(w9991, "species", 1, {}, 2))); t136296->put(NM(490), listed({listed({TX(7268), Value(2.0)}), listed({TX(6500), Value(1.6)}), listed({TX(7297), Value(2.0)}), listed({TX(6501), Value(1.0)}), listed({TX(2193), Value(0.6)})})); t136296->put(NM(1133), listed({listed({TX(7298), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.autumn_1845}), listed({TX(7299), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(7300), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.autumn_1845}), listed({TX(7301), Value(1.8), Value(0.0), Value(0.0)}), listed({TX(7302), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(1811), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_1842}), listed({TX(1809), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1814), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7278), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1798), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(6507), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7303), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7304), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.summer_1844}), listed({TX(7289), Value(0.8), Value(0.0), Value(0.0)})})); t136296->put(NM(1431), listed({listed({TX(7305), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.summer_1844}), listed({TX(2212), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7279), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.chest_1846})})); Value{t136296}; }), ({ Obj* t136297 = object(27); copyInto(t136297, high4_62452); t136297->put(NM(64), TX(7306)); t136297->put(NM(422), Value(1560.0)); t136297->put(NM(70), Value(3400.0)); t136297->put(NM(474), Value(26.0)); t136297->put(NM(397), listed({Value(340.0), Value(480.0)})); t136297->put(NM(475), Value(5.0)); t136297->put(NM(288), Value(5.6)); t136297->put(NM(415), Value(55.0)); t136297->put(NM(416), Value(26.0)); t136297->put(NM(126), listed({Value(220.0), Value(1500.0)})); t136297->put(NM(437), Value(0.28)); t136297->put(NM(273), Value(4.4)); t136297->put(NM(350), Value(0.02)); t136297->put(NM(1378), Value(true)); t136297->put(NM(537), get(G.SHAPE2_1821, NM(2980), SITE(92787))); t136297->put(NM(303), Value(1300.0)); t136297->put(NM(456), Value(2400.0)); t136297->put(NM(655), listed({Value(1540.0), Value(1900.0), listed({Value(48.0), Value(70.0), Value(52.0)})})); t136297->put(NM(364), listed({Value(94.0), Value(118.0), Value(60.0)})); t136297->put(NM(850), listed({listed({Value(108.0), Value(130.0), Value(66.0)}), listed({Value(96.0), Value(118.0), Value(58.0)})})); t136297->put(NM(219), Value(0.3)); t136297->put(NM(1356), Value(0.2)); t136297->put(NM(455), listed({listed({TX(7307), Value(1810.0), Value(1900.0)}), listed({TX(7308), Value(140.0), Value(280.0)}), listed({TX(7309), Value(1810.0), Value(1900.0)}), listed({TX(7310), Value(920.0), Value(1000.0)}), listed({TX(7258), Value(150.0), Value(260.0)}), listed({TX(7311), Value(420.0), Value(760.0)}), listed({TX(7309), Value(1810.0), Value(1900.0)}), listed({TX(7308), Value(160.0), Value(320.0)}), listed({TX(7312), Value(320.0), Value(640.0)}), listed({TX(7310), Value(1810.0), Value(1900.0)}), listed({TX(7307), Value(1810.0), Value(1900.0)}), listed({TX(7313), Value(500.0), Value(900.0)}), listed({TX(7259), Value(180.0), Value(300.0)})})); t136297->put(NM(892), Value(function(w9992, "species", 1, {}, 2))); t136297->put(NM(1133), listed({listed({TX(6526), Value(2.6), Value(58.0), Value(120.0), Value(0.0), G.open3_1842}), listed({TX(977), Value(1.6), Value(58.0), Value(100.0), Value(0.0), G.day2_1841}), listed({TX(7314), Value(1.8), Value(60.0), Value(120.0)}), listed({TX(7253), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7315), Value(1.4), Value(54.0), Value(66.0), Value(0.0), G.open3_1842}), listed({TX(7316), Value(1.2), Value(54.0), Value(62.0)}), listed({TX(7317), Value(1.2), Value(54.0), Value(58.0)}), listed({TX(7318), Value(1.4), Value(58.0), Value(84.0), Value(0.0), G.open3_1842}), listed({TX(1811), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1842}), listed({TX(1809), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(728), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_1842}), listed({TX(7319), Value(1.4), Value(53.0), Value(66.0), Value(0.0), G.open3_1842}), listed({TX(7320), Value(2.4), Value(56.0), Value(90.0), Value(0.0), G.snowy2_1843}), listed({TX(7321), Value(1.4), Value(56.0), Value(70.0), Value(0.0), G.snowy2_1843}), listed({TX(6507), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7278), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1822), Value(1.0), Value(80.0), Value(150.0), Value(0.0), G.day2_1841}), listed({TX(7322), Value(0.8), Value(54.0), Value(60.0), Value(0.0), G.open3_1842}), listed({TX(620), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.open3_1842}), listed({TX(7323), Value(0.8), Value(0.0), Value(0.0), Value(1.0)})})); t136297->put(NM(1431), listed({listed({TX(7324), Value(1.4), Value(130.0), Value(220.0), Value(0.0), G.day2_1841}), listed({TX(7325), Value(1.4), Value(54.0), Value(56.0), Value(0.0), G.autumn_1845}), listed({TX(7280), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_1842}), listed({TX(7326), Value(1.4), Value(58.0), Value(80.0), Value(0.0), G.open3_1842})})); Value{t136297}; }), ({ Obj* t136298 = object(34); copyInto(t136298, high4_62452); t136298->put(NM(64), TX(7327)); t136298->put(NM(499), Value(0.9)); t136298->put(NM(422), Value(1960.0)); t136298->put(NM(70), Value(3200.0)); t136298->put(NM(474), Value(22.0)); t136298->put(NM(397), listed({Value(320.0), Value(460.0)})); t136298->put(NM(475), Value(6.0)); t136298->put(NM(288), Value(5.8)); t136298->put(NM(415), Value(30.0)); t136298->put(NM(416), Value(20.0)); t136298->put(NM(126), listed({Value(160.0), Value(900.0)})); t136298->put(NM(437), Value(0.24)); t136298->put(NM(273), Value(6.0)); t136298->put(NM(350), Value(0.0)); t136298->put(NM(2879), Value(true)); t136298->put(NM(537), get(G.SHAPE2_1821, NM(614), SITE(92788))); t136298->put(NM(303), Value(1000.0)); t136298->put(NM(456), Value(1900.0)); t136298->put(NM(655), listed({Value(900.0), Value(1700.0), listed({Value(70.0), Value(84.0), Value(62.0)})})); t136298->put(NM(364), listed({Value(120.0), Value(121.0), Value(112.0)})); t136298->put(NM(850), listed({listed({Value(106.0), Value(116.0), Value(88.0)}), listed({Value(130.0), Value(128.0), Value(120.0)})})); t136298->put(NM(1410), Value(0.06)); t136298->put(NM(219), Value(0.1)); t136298->put(NM(86), Value(0.0)); t136298->put(NM(1356), Value(0.3)); t136298->put(NM(1407), listed({Value(138.0), Value(142.0), Value(104.0)})); t136298->put(NM(1347), listed({Value(120.0), Value(118.0), Value(112.0)})); t136298->put(NM(1422), Value(1500.0)); t136298->put(NM(432), Value(true)); t136298->put(NM(455), listed({listed({TX(7328), Value(1810.0), Value(1900.0)}), listed({TX(181), Value(430.0), Value(470.0)}), listed({TX(7329), Value(320.0), Value(640.0)}), listed({TX(7328), Value(1810.0), Value(1900.0)}), listed({TX(7328), Value(1810.0), Value(1900.0)}), listed({TX(7312), Value(320.0), Value(640.0)}), listed({TX(7231), Value(1300.0), Value(1750.0)}), listed({TX(7330), Value(420.0), Value(760.0)}), listed({TX(7313), Value(500.0), Value(900.0)})})); t136298->put(NM(892), Value(function(w9993, "species", 1, {}, 2))); t136298->put(NM(1133), listed({listed({TX(7331), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7315), Value(2.4), Value(54.0), Value(70.0), Value(0.0), G.open3_1842}), listed({TX(7319), Value(3.0), Value(53.0), Value(66.0), Value(0.0), G.open3_1842}), listed({TX(479), Value(2.0), Value(56.0), Value(120.0), Value(0.0), G.day2_1841}), listed({TX(1822), Value(1.6), Value(58.0), Value(140.0), Value(0.0), G.day2_1841}), listed({TX(7332), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7323), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7316), Value(1.2), Value(54.0), Value(60.0)}), listed({TX(1811), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1842}), listed({TX(1809), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(620), Value(1.8), Value(0.0), Value(0.0), Value(1.0), G.open3_1842}), listed({TX(7333), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7334), Value(2.0), Value(60.0), Value(110.0), Value(0.0), G.snowy2_1843}), listed({TX(7253), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(1814), Value(0.8), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7254), Value(0.8), Value(0.0), Value(0.0), Value(0.0), G.open3_1842})})); t136298->put(NM(1431), listed({listed({TX(7326), Value(2.0), Value(58.0), Value(80.0), Value(0.0), G.open3_1842}), listed({TX(7335), Value(2.0), Value(58.0), Value(90.0), Value(0.0), G.snowy2_1843}), listed({TX(733), Value(1.0), Value(54.0), Value(58.0), Value(0.0), G.open3_1842})})); Value{t136298}; }), ({ Obj* t136299 = object(22); copyInto(t136299, high4_62452); t136299->put(NM(64), TX(7336)); t136299->put(NM(499), Value(0.85)); t136299->put(NM(422), Value(1770.0)); t136299->put(NM(474), Value(12.0)); t136299->put(NM(70), Value(4000.0)); t136299->put(NM(288), Value(5.0)); t136299->put(NM(126), listed({Value(300.0), Value(2000.0)})); t136299->put(NM(437), Value(0.42)); t136299->put(NM(350), Value((-0.04))); t136299->put(NM(303), Value(1300.0)); t136299->put(NM(456), Value(2400.0)); t136299->put(NM(219), Value(0.62)); t136299->put(NM(86), Value(0.05)); t136299->put(NM(1356), Value(0.06)); t136299->put(NM(655), listed({Value(1500.0), Value(2150.0), G.larchwood_1849})); t136299->put(NM(364), listed({Value(104.0), Value(116.0), Value(66.0)})); t136299->put(NM(850), listed({listed({Value(116.0), Value(126.0), Value(70.0)}), listed({Value(102.0), Value(114.0), Value(62.0)})})); t136299->put(NM(455), listed({listed({TX(7337), Value(300.0), Value(560.0)}), listed({TX(7338), Value(420.0), Value(760.0)}), listed({TX(181), Value(430.0), Value(470.0)}), listed({TX(7294), Value(220.0), Value(400.0)}), listed({TX(7337), Value(340.0), Value(620.0)}), listed({TX(7258), Value(150.0), Value(260.0)}), listed({TX(7308), Value(150.0), Value(300.0)}), listed({TX(181), Value(430.0), Value(470.0)}), listed({TX(7330), Value(520.0), Value(820.0)}), listed({TX(7312), Value(340.0), Value(700.0)})})); t136299->put(NM(892), Value(function(w9994, "species", 1, {}, 2))); t136299->put(NM(1133), listed({listed({TX(7249), Value(2.4), Value(56.0), Value(76.0), Value(0.0), G.snowy2_1843}), listed({TX(7320), Value(3.0), Value(56.0), Value(90.0), Value(0.0), G.snowy2_1843}), listed({TX(7339), Value(1.6), Value(120.0), Value(260.0), Value(0.0), G.snowy2_1843}), listed({TX(7340), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.open3_1842}), listed({TX(6526), Value(2.0), Value(58.0), Value(120.0), Value(0.0), G.open3_1842}), listed({TX(1820), Value(1.8), Value(60.0), Value(120.0)}), listed({TX(1821), Value(1.2), Value(60.0), Value(110.0), Value(0.0), Value(function(w9995, "", 1, {}, 2))}), listed({TX(1811), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1842}), listed({TX(7253), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7319), Value(1.4), Value(53.0), Value(66.0), Value(0.0), G.open3_1842}), listed({TX(7314), Value(1.4), Value(60.0), Value(120.0)}), listed({TX(7341), Value(1.0), Value(54.0), Value(60.0), Value(0.0), G.open3_1842}), listed({TX(7342), Value(1.0), Value(54.0), Value(70.0), Value(0.0), G.day2_1841}), listed({TX(7289), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1809), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1814), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7254), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(620), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1842}), listed({TX(977), Value(1.2), Value(58.0), Value(100.0), Value(0.0), G.day2_1841})})); t136299->put(NM(1431), listed({listed({TX(733), Value(1.0), Value(56.0), Value(62.0), Value(0.0), G.open3_1842}), listed({TX(7335), Value(1.6), Value(56.0), Value(80.0), Value(0.0), G.snowy2_1843}), listed({TX(7324), Value(1.4), Value(130.0), Value(220.0), Value(0.0), G.day2_1841}), listed({TX(7280), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_1842})})); Value{t136299}; }), ({ Obj* t136300 = object(16); copyInto(t136300, pass2_62451); t136300->put(NM(64), TX(7343)); t136300->put(NM(432), Value(false)); t136300->put(NM(364), listed({Value(104.0), Value(110.0), Value(82.0)})); t136300->put(NM(850), listed({listed({Value(112.0), Value(118.0), Value(84.0)}), listed({Value(98.0), Value(108.0), Value(74.0)})})); t136300->put(NM(1347), listed({Value(112.0), Value(114.0), Value(100.0)})); t136300->put(NM(219), Value(0.3)); t136300->put(NM(1356), Value(0.62)); t136300->put(NM(655), listed({Value(900.0), Value(1500.0), listed({Value(52.0), Value(72.0), Value(52.0)})})); t136300->put(NM(537), ({ const Value t136301[] = {Value(0.09), Value(0.34), Value(60.0), Value(0.034)}; call(shape11_62448, undefined, t136301, uint32_t(4)); })); t136300->put(NM(417), ({ Obj* t136302 = object(3); copyInto(t136302, get(pass2_62451, NM(417), SITE(92789))); t136302->put(NM(420), listed({Value(1960.0), Value(2360.0)})); t136302->put(NM(429), listed({Value(2800.0), Value(700.0), Value(0.14)})); Value{t136302}; })); t136300->put(NM(449), listed({listed({TX(56), Value(3.0), Value(40.0), Value(120.0), Value(20.0), Value(60.0)}), listed({TX(47), Value(1.0), Value(120.0), Value(700.0)}), listed({TX(48), Value(2.0), Value(80.0), Value(300.0)})})); t136300->put(NM(455), listed({listed({TX(7231), Value(1300.0), Value(1750.0)}), listed({TX(7311), Value(360.0), Value(700.0)}), listed({TX(181), Value(430.0), Value(470.0)}), listed({TX(7295), Value(640.0), Value(1100.0)}), listed({TX(7312), Value(320.0), Value(640.0)}), listed({TX(7230), Value(340.0), Value(700.0)}), listed({TX(7232), Value(190.0), Value(420.0)}), listed({TX(7329), Value(300.0), Value(600.0)}), listed({TX(7330), Value(420.0), Value(760.0)}), listed({TX(7296), Value(760.0), Value(1200.0)}), listed({TX(7294), Value(260.0), Value(460.0)})})); t136300->put(NM(892), Value(function(w9996, "species", 3, {}, 2))); t136300->put(NM(1133), listed({listed({TX(7344), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(7345), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7254), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7332), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(6507), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(7319), Value(2.4), Value(53.0), Value(66.0), Value(0.0), Value(function(w9997, "", 1, {}, 2))}), listed({TX(479), Value(1.6), Value(56.0), Value(130.0), Value(0.0), Value(function(w9998, "", 1, {}, 2))}), listed({TX(7346), Value(1.4), Value(54.0), Value(90.0), Value(0.0), G.open3_1842}), listed({TX(6526), Value(2.0), Value(56.0), Value(120.0), Value(0.0), Value(function(w9999, "", 1, {}, 2))}), listed({TX(7322), Value(0.8), Value(54.0), Value(60.0), Value(0.0), G.open3_1842}), listed({TX(7323), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7316), Value(1.0), Value(54.0), Value(60.0)}), listed({TX(1811), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1842}), listed({TX(1809), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(620), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_1842}), listed({TX(7334), Value(2.0), Value(60.0), Value(110.0), Value(0.0), G.snowy2_1843}), listed({TX(7347), Value(1.2), Value(54.0), Value(58.0), Value(0.0), G.snowy2_1843}), listed({TX(7333), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1820), Value(0.8), Value(60.0), Value(110.0), Value(0.0), Value(function(w10000, "", 1, {}, 2))})})); t136300->put(NM(1431), listed({listed({TX(7280), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1842}), listed({TX(7340), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.open3_1842}), listed({TX(7326), Value(1.6), Value(58.0), Value(80.0), Value(0.0), G.open3_1842}), listed({TX(3025), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.open3_1842})})); Value{t136300}; }), ({ Obj* t136303 = object(7); copyInto(t136303, village_62450); t136303->put(NM(64), TX(7348)); t136303->put(NM(446), TX(1876)); t136303->put(NM(441), Value(6.0)); t136303->put(NM(455), listed({listed({TX(7349), Value(420.0), Value(760.0)}), listed({TX(7350), Value(110.0), Value(180.0)}), listed({TX(7351), Value(380.0), Value(700.0)}), listed({TX(7352), Value(420.0), Value(760.0)}), listed({TX(7350), Value(120.0), Value(220.0)}), listed({TX(1874), Value(150.0), Value(260.0)})})); t136303->put(NM(1133), listed({listed({TX(7246), Value(5.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1843}), listed({TX(7248), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7247), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1843}), listed({TX(7252), Value(1.6), Value(0.0), Value(0.0), Value(0.0), Value(function(w10001, "", 1, {}, 2))}), listed({TX(7251), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1843}), listed({TX(7321), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1843}), listed({TX(7249), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.snowy2_1843}), listed({TX(7353), Value(1.2), Value(56.0), Value(62.0), Value(0.0), Value(function(w10002, "", 1, {}, 2))}), listed({TX(7253), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(6508), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1842}), listed({TX(6512), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(6518), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1809), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7250), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1843}), listed({TX(2129), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7317), Value(0.8), Value(0.0), Value(0.0), Value(0.0), G.open3_1842})})); t136303->put(NM(1431), listed({listed({TX(2212), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.open3_1842}), listed({TX(7354), Value(1.4), Value(53.0), Value(56.0), Value(0.0), G.snowy2_1843}), listed({TX(1069), Value(1.0), Value(53.0), Value(56.0), Value(0.0), G.day2_1841}), listed({TX(7324), Value(1.0), Value(130.0), Value(200.0), Value(0.0), G.day2_1841})})); Value{t136303}; })});
}
// snowy3 61148
Value w10006(const Call& c) { (void)c;     Value K_62475 = c[0]; 
return Value(less(get(K_62475, NM(332), SITE(92811)), Value(0.4), 1));
}
// hexed 62053
Value w10090(const Call& c) { (void)c;     Value h4_62866 = c[0]; 
return ({ const Value t137194 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t137195[] = {Value(function(w10091, "", 1, {h4_62866}, 2))}; invoke(t137194, NM(16), SITE(93327), t137195, uint32_t(1)); }); });
}
// function 63202
Value w10180(const Call& c) { (void)c;     Value a2_63385 = c[0]; 
return listed({listed({a2_63385, Value(0.0)}), listed({a2_63385, Value(6.0)})});
}
// X 63275
Value f10191(double b_63457, Value a2_63445) { 
return add(a2_63445, Value(b_63457));
}
// function 63409
Value w10215(const Call& c) { (void)c;   const Value K_63556 = c.fn->held_()[0]; const Value q2_63557 = c.fn->held_()[1]; const double go4_63562 = num(c.fn->held_()[2]); const double dir_63563 = num(c.fn->held_()[3]);   
return ({ const Value t139209 = K_63556; ({ const Value t139210[] = {TX(513), Value((num(add(get(q2_63557, NM(77), SITE(94589)), Value(go4_63562))) - 17.0)), get(q2_63557, NM(108), SITE(94590)), made(SHAPE(399), {Value(dir_63563), Value((go4_63562 / 0.3)), ({ Value t139211 = listed({TX(7481), TX(7482), TX(7483)}); element(t139211, Jmod(num(get(q2_63557, NM(110), SITE(94591))), 3.0)); }), Value((num(get(K_63556, NM(123), SITE(94592))) * 5.0))})}; invoke(t139209, NM(946), SITE(94593), t139210, uint32_t(4)); }); });
}
// bikers 63426
Value w10218(const Call& c) { (void)c;     Value K_63575 = c[0]; Value q2_63576 = c[1]; Value T4_63577 = c[2]; 
double n3_63578 = (2.0 + double(i32((num(({ const Value t139262 = T4_63577; ({ const Value t139263[] = {Value(1.0)}; invoke(t139262, NM(126), SITE(94626), t139263, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_63579 = 0.0;
for (; (j_63579 < n3_63578); (j_63579 = (j_63579 + 1.0))) {
(void)({ const Value t139265 = K_63575; ({ const Value t139266[] = {made(SHAPE(434), {TX(1288), ({ Value t139267 = get(q2_63576, NM(77), SITE(94627)); add(t139267, Value((j_63579 * 2.7))); }), Value(1.0), Value(0.0), Value(2.1), ({ Value t139270 = listed({TX(7489), TX(7490), TX(6597), TX(7491)}); element(t139270, double(i32((num(({ const Value t139268 = T4_63577; ({ const Value t139269[] = {Value((10.0 + j_63579))}; invoke(t139268, NM(126), SITE(94628), t139269, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_63576, NM(108), SITE(94629)), get(get(K_63575, NM(119), SITE(94630)), NM(40), SITE(94631))}; invoke(t139265, NM(1476), SITE(94632), t139266, uint32_t(3)); }); });
} }
{ double j_63580 = 0.0;
for (; (j_63580 < Jmin(3.0, n3_63578)); (j_63580 = (j_63580 + 1.0))) {
(void)({ const Value t139272 = K_63575; ({ const Value t139273[] = {Value(({ double t139274 = (num(get(q2_63576, NM(77), SITE(94633))) - 1.4); (t139274 + (j_63580 * 2.9)); })), Value((num(get(q2_63576, NM(108), SITE(94634))) - 0.6)), ({ Obj* t139275 = object(7); copyInto(t139275, ({ const Value t139276 = K_63575; ({ const Value t139277[] = {({ Value t139278 = get(q2_63576, NM(110), SITE(94635)); add(t139278, Value(j_63580)); })}; invoke(t139276, NM(353), SITE(94636), t139277, uint32_t(1)); }); })); t139275->put(NM(130), TX(6618)); t139275->put(NM(131), TX(7492)); t139275->put(NM(132), (truthy(double(i32(j_63580) & i32(1.0))) ? TX(7493) : TX(7373))); t139275->put(NM(113), ({ Value t139279 = listed({TX(61), TX(59), TX(61)}); element(t139279, j_63580); })); t139275->put(NM(57), ((j_63580 == 2.0) ? TX(623) : ({ 0.0; undefined; }))); t139275->put(NM(114), Value((truthy(double(i32(j_63580) & i32(1.0))) ? (-1.0) : 1.0))); Value{t139275}; })}; invoke(t139272, NM(125), SITE(94637), t139273, uint32_t(3)); }); });
} }
return undefined;
}
// species 65197
Value w10350(const Call& c) { (void)c;     Value r_64106 = c[0]; 
return (less(r_64106, Value(0.62), 0) ? listed({TX(7719), Value(9.0), Value(18.0)}) : (less(r_64106, Value(0.82), 0) ? listed({TX(1773), Value(12.0), Value(20.0)}) : listed({TX(1829), Value(0.5), Value(1.2)})));
}
// warm9 65489
Value w10365(const Call& c) { Globals& G = *now_; (void)c;     Value e_64157 = c[0]; 
return ({ const Value t140355 = ({ const Value t140354[] = {e_64157}; call(G.dry2_2027, undefined, t140354, uint32_t(1)); }); !truthy(t140355) ? t140355 : Value(less(get(get(e_64157, NM(120), SITE(95255)), NM(104), SITE(95256)), Value(14.0), 1)); });
}
// function 65794
Value w10397(const Call& c) { (void)c;   const Value R3_64303 = c.fn->held_()[0];  Value p_64310 = c[0]; 
return ({ Arr* t140592 = array(1); spread(t140592, p_64310); const Value t140592r = call(R3_64303, undefined, t140592->a, uint32_t(t140592->n)); keep(t140592); t140592r; });
}
// sternwheeler 66632
Value w10470(const Call& c) { Globals& G = *now_; (void)c;     Value K_64799 = c[0]; Value i_64800 = c[1]; Value T4_64801 = c[2]; 
Value o_64802 = ({ const Value t142069[] = {K_64799, i_64800, T4_64801, Value(2.6), Value(900.0)}; call(G.afloat2_1770, undefined, t142069, uint32_t(5)); });
if (!truthy(o_64802)) {
return undefined;
}
Value P14_64803 = ({ const Value t142070[] = {K_64799, get(o_64802, NM(830), SITE(96307)), made(SHAPE(1583), {get(o_64802, NM(114), SITE(96308)), Value(Jmax(1.0, (1.5 / num(get(o_64802, NM(235), SITE(96309))))))})}; call(G.kit3_2042, undefined, t142070, uint32_t(3)); }); Value W8_64804 = listed({Value(238.0), Value(236.0), Value(228.0)});
(void)({ const Value t142071 = P14_64803; ({ const Value t142072[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.0)), Value(1.5)}), listed({Value(17.0), Value(1.6)}), listed({Value(20.0), Value(2.0)}), listed({Value(18.0), Value(0.0)})}), W8_64804}; invoke(t142071, NM(245), SITE(96310), t142072, uint32_t(2)); }); });
(void)({ const Value t142073 = P14_64803; ({ const Value t142074[] = {Value((-15.0)), Value(1.5), Value(28.0), Value(2.6), W8_64804}; invoke(t142073, NM(82), SITE(96311), t142074, uint32_t(5)); }); });
(void)({ const Value t142075 = P14_64803; ({ const Value t142076[] = {Value((-13.0)), Value(4.1), Value(23.0), Value(2.4), W8_64804}; invoke(t142075, NM(82), SITE(96312), t142076, uint32_t(5)); }); });
(void)({ const Value t142077 = P14_64803; ({ const Value t142078[] = {Value((-3.0)), Value(6.5), Value(10.0), Value(2.2), W8_64804}; invoke(t142077, NM(82), SITE(96313), t142078, uint32_t(5)); }); });
for (Walk t142079(listed({listed({Value((-14.0)), Value(2.2), Value(10.0)}), listed({Value((-12.0)), Value(4.8), Value(8.0)}), listed({Value((-2.0)), Value(7.0), Value(4.0)})})); t142079.next();) { const Value t142080 = listOf(t142079.now()); Value a2_64806 = element(t142080, 0.0); Value b_64807 = element(t142080, 1.0); Value n3_64808 = element(t142080, 2.0);
(void)({ const Value t142081 = P14_64803; ({ const Value t142082[] = {a2_64806, b_64807, n3_64808, Value(1.0), Value(2.7), Value(0.0), Value(1.5), Value(1.2), add(get(i_64800, NM(106), SITE(96314)), n3_64808), made(SHAPE(432), {Value(0.95)})}; invoke(t142081, NM(254), SITE(96315), t142082, uint32_t(10)); }); });
}
for (Walk t142083(listed({Value(4.1), Value(6.5)})); t142083.next();) { Value b_64809 = t142083.now();
(void)({ const Value t142084 = P14_64803; ({ const Value t142085[] = {({ Arr* t142086 = array(3); t142086->push(listed({listed({Value((-16.0)), b_64809}), listed({Value(14.0), b_64809})})); t142086->push(listed({listed({Value((-16.0)), add(b_64809, Value(0.9))}), listed({Value(14.0), add(b_64809, Value(0.9))})})); spread(t142086, ({ const Value t142087 = global(NM(154), SITE(96316)); ({ const Value t142088[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w10471, "", 2, {b_64809}, 2))}; invoke(t142087, NM(100), SITE(96317), t142088, uint32_t(2)); }); })); Value{t142086}; }), listed({Value(186.0), Value(60.0), Value(52.0)}), Value(1.0)}; invoke(t142084, NM(246), SITE(96318), t142085, uint32_t(3)); }); });
}
for (Walk t142089(listed({Value(1.0), Value(5.0)})); t142089.next();) { Value a2_64812 = t142089.now();
{
(void)({ const Value t142090 = P14_64803; ({ const Value t142091[] = {a2_64812, Value(8.7), Value(1.1), Value(5.4), listed({Value(54.0), Value(52.0), Value(54.0)})}; invoke(t142090, NM(255), SITE(96319), t142091, uint32_t(5)); }); });
(void)({ const Value t142092 = P14_64803; ({ const Value t142093[] = {listed({listed({Value((num(a2_64812) - 0.4)), Value(14.1)}), listed({Value((num(a2_64812) - 0.1)), Value(14.8)}), listed({add(a2_64812, Value(1.2)), Value(14.8)}), listed({add(a2_64812, Value(1.5)), Value(14.1)})}), listed({Value(54.0), Value(52.0), Value(54.0)})}; invoke(t142092, NM(245), SITE(96320), t142093, uint32_t(2)); }); });
}
}
if (less(get(get(K_64799, NM(120), SITE(96321)), NM(103), SITE(96322)), Value(0.5), 0)) {
(void)({ const Value t142094 = P14_64803; ({ const Value t142095[] = {Value(3.0), Value(15.0), Value(0.4), Value(2.0), Value(9.0), Value(0.24), Value(9.0)}; invoke(t142094, NM(260), SITE(96323), t142095, uint32_t(7)); }); });
}
double w_64805 = (num(get(K_64799, NM(123), SITE(96324))) * 1.3);
(void)({ const Value t142096 = P14_64803; ({ const Value t142097[] = {Value((-19.6)), Value(2.8), Value(3.1), null}; invoke(t142096, NM(231), SITE(96325), t142097, uint32_t(4)); }); });
(void)({ const Value t142098 = P14_64803; ({ const Value t142099[] = {({ const Value t142100 = global(NM(154), SITE(96326)); ({ const Value t142101[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w10472, "", 2, {Value(w_64805)}, 2))}; invoke(t142100, NM(100), SITE(96327), t142101, uint32_t(2)); }); }), listed({Value(196.0), Value(56.0), Value(48.0)}), Value(1.6)}; invoke(t142098, NM(246), SITE(96328), t142099, uint32_t(3)); }); });
{ double e_64815 = 0.0;
for (; (e_64815 < 9.0); (e_64815 = (e_64815 + 1.0))) {
(void)({ const Value t142103 = P14_64803; ({ const Value t142104[] = {Value(((-14.0) + (e_64815 * 3.4))), Value(4.2), Value(1.5), listed({Value(255.0), Value(222.0), Value(150.0)})}; invoke(t142103, NM(257), SITE(96329), t142104, uint32_t(4)); }); });
} }
(void)({ const Value t142105[] = {K_64799, P14_64803, Value((-22.0)), Value(26.0)}; call(G.wake3_1771, undefined, t142105, uint32_t(4)); });
(void)({ const Value t142106[] = {K_64799, P14_64803, Value((-18.0)), Value(18.0), Value(3.0)}; call(G.mirror_405, undefined, t142106, uint32_t(5)); });
(void)({ const double t142107 = 1.0; set(get(K_64799, NM(128), SITE(96330)), NM(45), Value(t142107), SITE(96331)); t142107; });
return undefined;
}
// smelter 66861
Value w10493(const Call& c) { Globals& G = *now_; (void)c;     Value K_64946 = c[0]; Value i_64947 = c[1]; Value T4_64948 = c[2]; 
Value g_64949 = ({ const Value t142450 = K_64946; ({ const Value t142451[] = {Value(0.62), get(T4_64948, NM(235), SITE(96523))}; invoke(t142450, NM(30), SITE(96524), t142451, uint32_t(2)); }); }); Value P14_64950 = ({ const Value t142452[] = {K_64946, T4_64948, made(SHAPE(1274), {g_64949, Value((less(({ const Value t142453 = T4_64948; ({ const Value t142454[] = {Value(1.0)}; invoke(t142453, NM(126), SITE(96525), t142454, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t142452, uint32_t(3)); });
(void)({ const Value t142455 = P14_64950; ({ const Value t142456[] = {listed({listed({Value((-120.0)), Value((-20.0))}), listed({Value((-84.0)), Value(16.0)}), listed({Value((-50.0)), Value(20.0)}), listed({Value((-24.0)), Value((-20.0))})}), listed({Value(72.0), Value(66.0), Value(64.0)})}; invoke(t142455, NM(245), SITE(96526), t142456, uint32_t(2)); }); });
(void)({ const Value t142457 = P14_64950; ({ const Value t142458[] = {Value(44.0), Value((-10.0)), Value(13.0), Value(156.0), listed({Value(196.0), Value(186.0), Value(172.0)}), Value(7.0)}; invoke(t142457, NM(255), SITE(96527), t142458, uint32_t(6)); }); });
for (Walk t142459(listed({Value(104.0), Value(122.0), Value(138.0)})); t142459.next();) { Value b_64951 = t142459.now();
(void)({ const Value t142460 = P14_64950; ({ const Value t142461[] = {listed({listed({listed({Value((45.4 + ((num(b_64951) - 104.0) * 0.02))), b_64951}), listed({Value(55.0), b_64951})})}), listed({Value(176.0), Value(70.0), Value(56.0)}), Value(Jmax(1.2, (3.0 * num(get(P14_64950, NM(235), SITE(96528))))))}; invoke(t142460, NM(246), SITE(96529), t142461, uint32_t(3)); }); });
}
(void)({ const Value t142462 = P14_64950; ({ const Value t142463[] = {Value(50.5), Value(147.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t142462, NM(257), SITE(96530), t142463, uint32_t(4)); }); });
(void)({ const Value t142464 = P14_64950; ({ const Value t142465[] = {Value(50.5), Value(90.0), Value(2.2), listed({Value(255.0), Value(60.0), Value(50.0)})}; invoke(t142464, NM(257), SITE(96531), t142465, uint32_t(4)); }); });
(void)({ const Value t142466 = P14_64950; ({ const Value t142467[] = {Value(50.5), Value(146.0), Value(3.0), Value(16.0), Value(70.0), Value(0.34), Value(14.0)}; invoke(t142466, NM(260), SITE(96532), t142467, uint32_t(7)); }); });
for (Walk t142468(listed({listed({Value((-40.0)), Value(34.0), Value(26.0), G.RUST2_2046}), listed({Value((-8.0)), Value(28.0), Value(36.0), listed({Value(154.0), Value(104.0), Value(76.0)})}), listed({Value(18.0), Value(24.0), Value(22.0), G.TIN_2047}), listed({Value(62.0), Value(38.0), Value(16.0), G.RUST2_2046})})); t142468.next();) { const Value t142469 = listOf(t142468.now()); Value a2_64952 = element(t142469, 0.0); Value w_64953 = element(t142469, 1.0); Value h4_64954 = element(t142469, 2.0); Value q2_64955 = element(t142469, 3.0);
{
(void)({ const Value t142470 = P14_64950; ({ const Value t142471[] = {a2_64952, Value((-10.0)), w_64953, add(h4_64954, Value(10.0)), q2_64955}; invoke(t142470, NM(82), SITE(96533), t142471, uint32_t(5)); }); });
(void)({ const Value t142472 = P14_64950; ({ const Value t142473[] = {listed({listed({Value((num(a2_64952) - 1.0)), h4_64954}), listed({add(a2_64952, Value((num(w_64953) / 2.0))), add(h4_64954, Value((num(w_64953) * 0.16)))}), listed({add(add(a2_64952, w_64953), Value(1.0)), h4_64954})}), ({ const Value t142474 = q2_64955; ({ const Value t142475[] = {Value(function(w10494, "", 1, {}, 2))}; invoke(t142474, NM(16), SITE(96534), t142475, uint32_t(1)); }); })}; invoke(t142472, NM(245), SITE(96535), t142473, uint32_t(2)); }); });
(void)({ const Value t142476 = P14_64950; ({ const Value t142477[] = {add(a2_64952, Value((num(w_64953) * 0.7))), Value(0.0), Value((num(w_64953) * 0.3)), h4_64954, Value(0.14)}; invoke(t142476, NM(251), SITE(96536), t142477, uint32_t(5)); }); });
(void)({ const Value t142478 = P14_64950; ({ const Value t142479[] = {add(a2_64952, Value(2.0)), Value((num(h4_64954) * 0.4)), Value(double(i32((num(w_64953) / 5.0)) | i32(0.0))), Value(2.0), Value(5.0), Value((num(h4_64954) * 0.24)), Value(2.6), Value(2.4), add(get(i_64947, NM(106), SITE(96537)), a2_64952), made(SHAPE(432), {Value(0.9)})}; invoke(t142478, NM(254), SITE(96538), t142479, uint32_t(10)); }); });
}
}
(void)({ const Value t142480 = P14_64950; ({ const Value t142481[] = {listed({listed({Value(62.0), Value(16.0)}), listed({Value(24.0), Value(34.0)})}), listed({listed({Value(64.0), Value(13.0)}), listed({Value(26.0), Value(30.0)})}), Value(8.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t142480, NM(256), SITE(96539), t142481, uint32_t(5)); }); });
{ double e_64957 = 0.0;
for (; (e_64957 < 7.0); (e_64957 = (e_64957 + 1.0))) {
(void)({ const Value t142483 = P14_64950; ({ const Value t142484[] = {Value(((-34.0) + (e_64957 * 20.0))), Value(8.0), Value(1.8), listed({Value(255.0), Value(214.0), Value(150.0)})}; invoke(t142483, NM(257), SITE(96540), t142484, uint32_t(4)); }); });
} }
(void)({ const Value t142485 = P14_64950; ({ const Value t142486[] = {Value(4.0), Value(10.0), Value(34.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.25)}; invoke(t142485, NM(259), SITE(96541), t142486, uint32_t(5)); }); });
return undefined;
}
// function 67248
Value w10542(const Call& c) { (void)c;     Value v_65228 = c[0]; 
return Value((num(v_65228) * 0.5));
}
// snowshoes 67893
Value w10613(const Call& c) { Globals& G = *now_; (void)c;     Value K_65616 = c[0]; Value q2_65617 = c[1]; Value T4_65618 = c[2]; 
(void)({ const Value t144152[] = {K_65616, q2_65617, Value(2.0), Value(6.0), made(SHAPE(1689), {TX(619), Value(3.0)})}; call(G.walkers_2082, undefined, t144152, uint32_t(5)); });
return undefined;
}
// day9 69322
Value w10740(const Call& c) { (void)c;     Value e_66401 = c[0]; 
return Value(less(get(e_66401, NM(203), SITE(98871)), Value(0.6), 0));
}
// lampOn2 70857
Value w10940(const Call& c) { (void)c;      
return Value(1.0);
}
// baobab 70948
Value w10954(const Call& c) { Globals& G = *now_; (void)c;     Value K_67350 = c[0]; Value i_67351 = c[1]; Value T4_67352 = c[2]; 
if (!truthy(({ const Value t148111[] = {K_67350, i_67351, Value((-14.0)), Value(14.0)}; call(G.wide2_2182, undefined, t148111, uint32_t(4)); }))) {
return undefined;
}
Value P14_67353 = ({ const Value t148112[] = {K_67350, i_67351, T4_67352}; call(G.at5_2181, undefined, t148112, uint32_t(3)); }); double h4_67354 = (11.0 + (4.0 * num(({ const Value t148113 = T4_67352; ({ const Value t148114[] = {Value(1.0)}; invoke(t148113, NM(126), SITE(99912), t148114, uint32_t(1)); }); })))); double w_67355 = (2.1 + (0.8 * num(({ const Value t148115 = T4_67352; ({ const Value t148116[] = {Value(2.0)}; invoke(t148115, NM(126), SITE(99913), t148116, uint32_t(1)); }); })))); Value bark2_67356 = ({ const Value t148117 = T4_67352; ({ const Value t148118[] = {listed({Value(164.0), Value(132.0), Value(114.0)})}; invoke(t148117, NM(240), SITE(99914), t148118, uint32_t(1)); }); }); Value ends4_67358 = Value(array());
(void)({ Value t148120; t148120 = ({ const Value t148121 = T4_67352; const Value t148122 = get(t148121, NM(315), SITE(99915)); if (t148122.none()) goto L148119; ({ const Value t148123[] = {({ const Value t148124 = P14_67353; ({ const Value t148125[] = {Value(0.0)}; invoke(t148124, NM(83), SITE(99916), t148125, uint32_t(1)); }); }), ({ const Value t148126 = P14_67353; ({ const Value t148127[] = {Value(0.0)}; invoke(t148126, NM(241), SITE(99917), t148127, uint32_t(1)); }); }), Value(4.0)}; call(t148122, t148121, t148123, uint32_t(3)); }); }); L148119: t148120; });
for (Walk t148128(listed({Value((-1.05)), Value((-0.55)), Value((-0.12)), Value(0.34), Value(0.8), Value(1.15)})); t148128.next();) { Value a2_67369 = t148128.now();
(void)f10955(((num(a2_67369) * w_67355) * 0.62), (h4_67354 * 0.56), a2_67369, ((h4_67354 * 0.24) * (1.1 - (0.3 * std::fabs(num(a2_67369))))), 0.62, 2.0, P14_67353, bark2_67356, T4_67352, ends4_67358);
}
(void)({ const Value t148129 = P14_67353; ({ const Value t148130[] = {listed({listed({Value(((-w_67355) * 1.3)), Value(0.0)}), listed({Value((-w_67355)), Value((h4_67354 * 0.06))}), listed({Value(((-w_67355) * 0.92)), Value((h4_67354 * 0.2))}), listed({Value(((-w_67355) * 0.98)), Value((h4_67354 * 0.36))}), listed({Value(((-w_67355) * 0.8)), Value((h4_67354 * 0.5))}), listed({Value(((-w_67355) * 0.5)), Value((h4_67354 * 0.6))}), listed({Value(((-w_67355) * 0.16)), Value((h4_67354 * 0.57))}), listed({Value((w_67355 * 0.2)), Value((h4_67354 * 0.61))}), listed({Value((w_67355 * 0.58)), Value((h4_67354 * 0.57))}), listed({Value((w_67355 * 0.84)), Value((h4_67354 * 0.48))}), listed({Value((w_67355 * 1.02)), Value((h4_67354 * 0.33))}), listed({Value((w_67355 * 0.94)), Value((h4_67354 * 0.16))}), listed({Value((w_67355 * 1.04)), Value((h4_67354 * 0.05))}), listed({Value((w_67355 * 1.36)), Value(0.0)})}), bark2_67356}; invoke(t148129, NM(245), SITE(99918), t148130, uint32_t(2)); }); });
(void)({ const Value t148131 = P14_67353; ({ const Value t148132[] = {listed({listed({Value((w_67355 * 0.3)), Value(0.0)}), listed({Value((w_67355 * 0.42)), Value((h4_67354 * 0.3))}), listed({Value((w_67355 * 0.34)), Value((h4_67354 * 0.59))}), listed({Value((w_67355 * 0.58)), Value((h4_67354 * 0.57))}), listed({Value((w_67355 * 0.84)), Value((h4_67354 * 0.48))}), listed({Value((w_67355 * 1.02)), Value((h4_67354 * 0.33))}), listed({Value((w_67355 * 0.94)), Value((h4_67354 * 0.16))}), listed({Value((w_67355 * 1.04)), Value((h4_67354 * 0.05))}), listed({Value((w_67355 * 1.36)), Value(0.0)})}), ({ const Value t148133 = K_67350; ({ const Value t148134[] = {G.BLACK9_2151, Value(0.14)}; invoke(t148133, NM(233), SITE(99919), t148134, uint32_t(2)); }); }), Value(false)}; invoke(t148131, NM(245), SITE(99920), t148132, uint32_t(3)); }); });
if (less(get(P14_67353, NM(235), SITE(99921)), Value(3.0), 1)) {
(void)({ const Value t148135 = P14_67353; ({ const Value t148136[] = {({ const Value t148137 = listed({Value((-0.7)), Value((-0.35)), Value(0.05), Value(0.5)}); ({ const Value t148138[] = {Value(function(w10956, "", 1, {Value(w_67355), Value(h4_67354)}, 2))}; invoke(t148137, NM(16), SITE(99922), t148138, uint32_t(1)); }); }), ({ const Value t148139 = K_67350; ({ const Value t148140[] = {G.BLACK9_2151, Value(0.2)}; invoke(t148139, NM(233), SITE(99923), t148140, uint32_t(2)); }); }), Value(0.8)}; invoke(t148135, NM(246), SITE(99924), t148136, uint32_t(3)); }); });
}
Value g_67359 = ({ const Value t148141[] = {K_67350}; call(G.green_2191, undefined, t148141, uint32_t(1)); });
if (less(g_67359, Value(0.15), 1)) {
{
for (Walk t148142(ends4_67358); t148142.next();) { const Value t148143 = listOf(t148142.now()); Value a2_67371 = element(t148143, 0.0); Value b_67372 = element(t148143, 1.0);
if (less(b_67372, Value((h4_67354 * 0.74)), 1)) {
{
(void)({ const Value t148144 = P14_67353; ({ const Value t148145[] = {listed({listed({Value((num(a2_67371) - 1.1)), b_67372}), listed({Value((num(a2_67371) - 0.7)), add(b_67372, Value(0.7))}), listed({a2_67371, add(b_67372, Value(0.9))}), listed({add(a2_67371, Value(0.8)), add(b_67372, Value(0.6))}), listed({add(a2_67371, Value(1.1)), b_67372}), listed({a2_67371, Value((num(b_67372) - 0.3))})}), ({ const Value t148146 = T4_67352; ({ const Value t148147[] = {listed({Value(117.0), Value(135.0), Value(87.0)}), Value((0.9 * num(g_67359)))}; invoke(t148146, NM(240), SITE(99925), t148147, uint32_t(2)); }); }), Value(false)}; invoke(t148144, NM(245), SITE(99926), t148145, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t148148 = K_67350; ({ const Value t148149[] = {Value((num(get(i_67351, NM(77), SITE(99927))) - 3.4)), Value((num(get(i_67351, NM(108), SITE(99928))) - 1.0)), ({ Obj* t148150 = object(3); copyInto(t148150, ({ const Value t148151 = K_67350; ({ const Value t148152[] = {Value(Jmod(num(get(i_67351, NM(106), SITE(99929))), 97.0))}; invoke(t148151, NM(353), SITE(99930), t148152, uint32_t(1)); }); })); t148150->put(NM(113), TX(866)); t148150->put(NM(538), TX(1976)); Value{t148150}; })}; invoke(t148148, NM(125), SITE(99931), t148149, uint32_t(3)); }); });
(void)({ const Value t148153 = K_67350; ({ const Value t148154[] = {Value((num(get(i_67351, NM(77), SITE(99932))) - 4.6)), Value((num(get(i_67351, NM(108), SITE(99933))) - 1.0)), ({ Obj* t148155 = object(4); copyInto(t148155, ({ const Value t148156 = K_67350; ({ const Value t148157[] = {Value(Jmod(num(get(i_67351, NM(106), SITE(99934))), 91.0))}; invoke(t148156, NM(353), SITE(99935), t148157, uint32_t(1)); }); })); t148155->put(NM(113), TX(866)); t148155->put(NM(538), TX(1976)); t148155->put(NM(114), Value(1.0)); Value{t148155}; })}; invoke(t148153, NM(125), SITE(99936), t148154, uint32_t(3)); }); });
return undefined;
}
// function 72286
Value w11072(const Call& c) { (void)c;   const Value S37_67945 = c.fn->held_()[0];  Value x_67947 = c[0]; Value e_67948 = c[1]; 
if (less(({ const Value t149999 = S37_67945; ({ const Value t150000[] = {add(Value(80.0), e_67948)}; invoke(t149999, NM(126), SITE(101199), t150000, uint32_t(1)); }); }), Value(0.68), 1)) {
return undefined;
}
double d_67949 = (less(({ const Value t150001 = S37_67945; ({ const Value t150002[] = {add(Value(84.0), e_67948)}; invoke(t150001, NM(126), SITE(101200), t150002, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value w_67950 = ({ const Value t150003 = S37_67945; ({ const Value t150004[] = {add(Value(88.0), e_67948)}; invoke(t150003, NM(126), SITE(101201), t150004, uint32_t(1)); }); });
if (less(w_67950, Value(0.5), 0)) {
(void)({ Value t150006 = get(S37_67945, NM(988), SITE(101202)); Value t150007 = add(get(S37_67945, NM(83), SITE(101203)), x_67947); double t150008 = ({ double t150005 = (num(get(S37_67945, NM(108), SITE(101204))) - 1.0); (t150005 - (0.3 * num(e_67948))); }); Value t150009 = add(Value((num(get(S37_67945, NM(110), SITE(101205))) * 5.0)), e_67948); f2612(t150006, t150007, Value(t150008), t150009, made(SHAPE(4), {TX(61), Value(d_67949)})); });
} else {
(void)({ const Value t150010 = S37_67945; ({ const Value t150011[] = {x_67947, made(SHAPE(1762), {Value((1.0 + (0.3 * num(e_67948)))), Value(d_67949), Value((less(w_67950, Value(0.93), 1) ? 0.66 : 1.0)), (less(w_67950, Value(0.8), 1) ? TX(59) : TX(61))}), add(Value(9.0), e_67948)}; invoke(t150010, NM(125), SITE(101206), t150011, uint32_t(3)); }); });
}
return undefined;
}
// firewood 72380
Value w11088(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67993 = c[0]; 
const Value t150135 = S37_67993; needObject(t150135); Value P14_67994 = get(t150135, NM(633), SITE(101270)); Value mat5_67995 = get(t150135, NM(240), SITE(101271)); Value r_67996 = get(t150135, NM(126), SITE(101272)); Value K_67997 = get(t150135, NM(988), SITE(101273));
{ double e_67998 = 0.0;
for (; (e_67998 < 4.0); (e_67998 = (e_67998 + 1.0))) {
{
double x_67999 = ((-2.0) + (e_67998 * 0.92)); double y_68000 = ((e_67998 == 3.0) ? 0.5 : 0.0); double w_68001 = 0.8;
(void)({ const Value t150137 = P14_67994; ({ const Value t150138[] = {listed({listed({Value((x_67999 - (w_68001 / 2.0))), Value(y_68000)}), listed({Value(((x_67999 - (w_68001 / 2.0)) - 0.04)), Value((y_68000 + 0.5))}), listed({Value(((x_67999 + (w_68001 / 2.0)) + 0.04)), Value((y_68000 + 0.52))}), listed({Value((x_67999 + (w_68001 / 2.0))), Value(y_68000)})}), ({ const Value t150139[] = {listed({Value((142.0 + (10.0 * num(({ const Value t150140[] = {Value(e_67998)}; call(r_67996, undefined, t150140, uint32_t(1)); }))))), Value(106.0), Value(78.0)})}; call(mat5_67995, undefined, t150139, uint32_t(1)); })}; invoke(t150137, NM(245), SITE(101274), t150138, uint32_t(2)); }); });
if (truthy(get(S37_67993, NM(30), SITE(101275)))) {
{
Value l_68002 = Value(array());
{ double k_68003 = 0.0;
for (; (k_68003 < 5.0); (k_68003 = (k_68003 + 1.0))) {
(void)({ const Value t150142 = l_68002; ({ const Value t150143[] = {listed({listed({Value((x_67999 - (w_68001 / 2.0))), Value(((y_68000 + 0.08) + (k_68003 * 0.09)))}), listed({Value((x_67999 + (w_68001 / 2.0))), Value(((y_68000 + 0.1) + (k_68003 * 0.085)))})})}; invoke(t150142, NM(2), SITE(101276), t150143, uint32_t(1)); }); });
} }
(void)({ const Value t150144 = P14_67994; ({ const Value t150145[] = {l_68002, ({ const Value t150146[] = {S37_67993, Value(0.28)}; call(G.K__2210, undefined, t150146, uint32_t(2)); }), Value(0.7)}; invoke(t150144, NM(246), SITE(101277), t150145, uint32_t(3)); }); });
(void)({ const Value t150147 = P14_67994; ({ const Value t150148[] = {listed({listed({listed({Value((x_67999 - 0.2)), Value(y_68000)}), listed({Value((x_67999 - 0.2)), Value((y_68000 + 0.5))})}), listed({listed({Value((x_67999 + 0.22)), Value(y_68000)}), listed({Value((x_67999 + 0.22)), Value((y_68000 + 0.5))})})}), ({ const Value t150149[] = {listed({Value(206.0), Value(186.0), Value(140.0)})}; call(mat5_67995, undefined, t150149, uint32_t(1)); }), Value(1.1)}; invoke(t150147, NM(246), SITE(101278), t150148, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t150150 = S37_67993; ({ const Value t150151[] = {Value(function(w11089, "", 0, {P14_67994, mat5_67995}, 2))}; invoke(t150150, NM(1034), SITE(101279), t150151, uint32_t(1)); }); });
(void)({ const Value t150152 = S37_67993; ({ const Value t150153[] = {Value(function(w11090, "", 0, {K_67997, S37_67993}, 2))}; invoke(t150152, NM(1034), SITE(101280), t150153, uint32_t(1)); }); });
return undefined;
}
// hens 72402
Value w11091(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68007 = c[0]; 
const Value t150166 = S37_68007; needObject(t150166); Value P14_68008 = get(t150166, NM(633), SITE(101288)); Value mat5_68009 = get(t150166, NM(240), SITE(101289)); Value K_68010 = get(t150166, NM(988), SITE(101290)); Value cane2_68011 = ({ const Value t150167[] = {listed({Value(196.0), Value(160.0), Value(104.0)})}; call(mat5_68009, undefined, t150167, uint32_t(1)); });
(void)({ const Value t150168[] = {S37_68007, Value(0.2), ({ const Value t150169 = S37_68007; ({ const Value t150170[] = {G.CLOTHS_2204, Value(2.0)}; invoke(t150169, NM(919), SITE(101291), t150170, uint32_t(2)); }); })}; call(G.sunshade_6264, undefined, t150168, uint32_t(3)); });
(void)({ const Value t150171 = S37_68007; ({ const Value t150172[] = {Value(function(w11092, "", 0, {P14_68008, K_68010, S37_68007, cane2_68011, mat5_68009}, 2))}; invoke(t150171, NM(1034), SITE(101292), t150172, uint32_t(1)); }); });
(void)({ const Value t150173[] = {S37_68007, Value(0.6)}; call(G.seller_2218, undefined, t150173, uint32_t(2)); });
(void)({ const Value t150174[] = {S37_68007, listed({Value((-2.4))})}; call(G.buyers_2219, undefined, t150174, uint32_t(2)); });
return undefined;
}
// function 72444
Value w11098(const Call& c) { (void)c;   const Value K_68025 = c.fn->held_()[0]; const Value S37_68022 = c.fn->held_()[1];   
(void)({ const Value t150264 = K_68025; ({ const Value t150265[] = {add(get(S37_68022, NM(83), SITE(101360)), Value(0.1)), add(get(S37_68022, NM(108), SITE(101361)), Value(0.5)), ({ Obj* t150266 = object(3); copyInto(t150266, ({ const Value t150267 = K_68025; ({ const Value t150268[] = {Value(double(i32(num(get(S37_68022, NM(110), SITE(101362)))) & i32(1023.0)))}; invoke(t150267, NM(353), SITE(101363), t150268, uint32_t(1)); }); })); t150266->put(NM(8), Value(0.0)); t150266->put(NM(114), Value(1.0)); Value{t150266}; })}; invoke(t150264, NM(125), SITE(101364), t150265, uint32_t(3)); }); });
(void)({ const Value t150269 = K_68025; ({ const Value t150270[] = {add(get(S37_68022, NM(83), SITE(101365)), Value(1.9)), Value((num(get(S37_68022, NM(108), SITE(101366))) - 0.6)), ({ Obj* t150271 = object(3); copyInto(t150271, ({ const Value t150272 = K_68025; ({ const Value t150273[] = {Value(double(i32(num(add(get(S37_68022, NM(110), SITE(101367)), Value(5.0)))) & i32(1023.0)))}; invoke(t150272, NM(353), SITE(101368), t150273, uint32_t(1)); }); })); t150271->put(NM(113), TX(59)); t150271->put(NM(114), Value((-1.0))); Value{t150271}; })}; invoke(t150269, NM(125), SITE(101369), t150270, uint32_t(3)); }); });
return undefined;
}
// P26 72794
Value w11138(const Call& c) { (void)c;     Value t_68160 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(369)))), TX(0)) ? t_68160 : ({ const Value t150714[] = {t_68160}; construct(global(NM(369), SITE(101618)), t150714, uint32_t(1)); }));
}
// areca 72977
Value w11169(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68321 = c[0]; 
Value m3_68322 = listed({({ const Value t150961[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.78), Value(0.009), Value(0.008)}; call(G.stick3_2252, undefined, t150961, uint32_t(6)); })});
{ double i_68324 = 0.0;
for (; (i_68324 < 7.0); (i_68324 = (i_68324 + 1.0))) {
{
double u_68325 = (i_68324 / 6.0); Value a2_68326 = ({ const Value t150963[] = {Value(0.15), Value((M_PI - 0.15)), Value(u_68325)}; call(G.mix3_223, undefined, t150963, uint32_t(3)); });
(void)({ const Value t150964 = m3_68322; ({ const Value t150965[] = {({ const Value t150966[] = {Value(0.0), Value(0.8), a2_68326, Value((0.17 + (0.03 * num(({ const Value t150967[] = {s2_68321, Value(i_68324)}; call(G.hash_226, undefined, t150967, uint32_t(2)); }))))), Value(0.09), Value(0.04)}; call(G.frond_2256, undefined, t150966, uint32_t(6)); })}; invoke(t150964, NM(2), SITE(101758), t150965, uint32_t(1)); }); });
}
} }
(void)({ const Value t150968 = m3_68322; ({ const Value t150969[] = {({ const Value t150970[] = {Value(0.0), Value(0.74), Value(0.0), Value(0.82), Value(0.014)}; call(G.stick3_2252, undefined, t150970, uint32_t(5)); })}; invoke(t150968, NM(2), SITE(101759), t150969, uint32_t(1)); }); });
Value g_68323 = ({ const Value t150971[] = {m3_68322}; call(G.many3_2251, undefined, t150971, uint32_t(1)); });
(void)({ const Value t150972 = element(m3_68322, 0.0); set(g_68323, NM(209), t150972, SITE(101760)); t150972; });
return g_68323;
}
// P02 77191
Value w11422(const Call& c) { Globals& G = *now_; (void)c;     Value K_70363 = c[0]; Value T4_70364 = c[1]; Value t156896 = c[2]; if (t156896.undef()) t156896 = Value(1.0); Value dir_70365 = t156896; Value t156897 = c[3]; if (t156897.undef()) t156897 = Value(1.0); Value up6_70366 = t156897; 
(void)({ const double t156898 = 0.9; set(get(K_70363, NM(128), SITE(105532)), NM(162), Value(t156898), SITE(105533)); t156898; });
return ({ const Value t156899[] = {K_70363, get(T4_70364, NM(83), SITE(105534)), add(get(T4_70364, NM(8), SITE(105535)), up6_70366), get(T4_70364, NM(235), SITE(105536)), get(T4_70364, NM(48), SITE(105537)), dir_70365}; call(G.pen5_2241, undefined, t156899, uint32_t(6)); });
}
// atlas 77241
Value w11440(const Call& c) { Globals& G = *now_; (void)c;     Value X_70435 = c[0]; Value z_70436 = c[1]; Value base10_70437 = c[2]; Value k_70438 = c[3]; Value sd_70439 = c[4]; 
Value n3_70440 = ({ const Value t156992[] = {sd_70439, k_70438, X_70435, z_70436}; call(G.roll_2357, undefined, t156992, uint32_t(4)); }); double off3_70441 = Jmax(0.0, (num(z_70436) - 45.0)); double low9_70442 = (({ double t156998 = (num(base10_70437) - ({ double t156995 = (5.0 * num(({ const Value t156993[] = {z_70436, Value(60.0), Value(110.0)}; call(G.ease_225, undefined, t156993, uint32_t(3)); }))); (t156995 * (1.0 - num(({ const Value t156994[] = {z_70436, Value(260.0), Value(420.0)}; call(G.ease_225, undefined, t156994, uint32_t(3)); })))); })); (t156998 + ({ Value t156997 = ({ const Value t156996[] = {z_70436, Value(260.0), Value(900.0)}; call(G.ease_225, undefined, t156996, uint32_t(3)); }); (num(t156997) * (34.0 + (30.0 * num(n3_70440)))); })); }) + (Jmin(off3_70441, 4000.0) * 0.02));
if (less(z_70436, Value(3000.0), 0)) {
return Value((low9_70442 + (less(z_70436, Value(1000.0), 1) ? (60.0 * num(({ const Value t156999[] = {({ const Value t157000[] = {sd_70439, add(k_70438, Value(300.0)), Value((num(X_70435) / ((num(z_70436) * 0.1) + 200.0)))}; call(G.noise_227, undefined, t157000, uint32_t(3)); }), Value(0.05), Value(0.16)}; call(G.ease_225, undefined, t156999, uint32_t(3)); }))) : 0.0)));
}
Value a2_70443 = ({ const Value t157001[] = {sd_70439, k_70438, Value((num(X_70435) / ((num(z_70436) * 0.13) + 900.0)))}; call(G.ridge4_2358, undefined, t157001, uint32_t(3)); }); Value b_70444 = ({ const Value t157002[] = {sd_70439, add(k_70438, Value(40.0)), Value((num(X_70435) / ((num(z_70436) * 0.04) + 260.0)))}; call(G.ridge4_2358, undefined, t157002, uint32_t(3)); });
return Value((low9_70442 + ({ double t157004 = (less(z_70436, Value(7000.0), 0) ? 300.0 : (less(z_70436, Value(13000.0), 0) ? 1150.0 : 2500.0)); (t157004 * ({ double t157003 = (0.3 + (0.55 * Jpow(num(a2_70443), 1.5))); (t157003 + ((0.2 * num(b_70444)) * num(b_70444))); })); })));
}
// function 77959
Value w11475(const Call& c) { (void)c;   const Value K_70673 = c.fn->held_()[0]; const Value i_70674 = c.fn->held_()[1];  Value X_70685 = c[0]; 
return ({ const Value t157698 = get(K_70673, NM(78), SITE(105960)); ({ const Value t157699[] = {X_70685, get(i_70674, NM(108), SITE(105961))}; invoke(t157698, NM(53), SITE(105962), t157699, uint32_t(2)); }); });
}
// dry 78711
Value w11574(const Call& c) { Globals& G = *now_; (void)c;     Value d_71314 = c[0]; 
return Value((0.34 * (num(({ const Value t159380[] = {d_71314}; call(G.green2_2384, undefined, t159380, uint32_t(1)); })) - 0.72)));
}
// function 80259
Value w11658(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71489 = c.fn->held_()[0];  Value i_71491 = c[0]; Value X_71492 = c[1]; Value m3_71493 = c[2]; 

if (((!equal(({ const Value t159826[] = {K_71489, X_71492}; call(G.kind2_2426, undefined, t159826, uint32_t(2)); }), TX(1981)) || !truthy(({ const Value t159827[] = {K_71489, X_71492, Value(80.0)}; call(G.isTown_2425, undefined, t159827, uint32_t(3)); }))) || less(f11659(0.0, K_71489, i_71491), Value(0.8), 1))) {
return undefined;
}
Value P14_71495 = ({ const Value t159828[] = {K_71489, ({ const Value t159829 = K_71489; ({ const Value t159830[] = {X_71492, Value(84.0)}; invoke(t159829, NM(296), SITE(107223), t159830, uint32_t(2)); }); }), add(({ const Value t159831 = K_71489; ({ const Value t159832[] = {({ const Value t159833 = get(K_71489, NM(78), SITE(107224)); ({ const Value t159834[] = {X_71492, Value(84.0)}; invoke(t159833, NM(53), SITE(107225), t159834, uint32_t(2)); }); }), Value(84.0)}; invoke(t159831, NM(297), SITE(107226), t159832, uint32_t(2)); }); }), Value(1.0)), m3_71493, ({ const Value t159835 = K_71489; ({ const Value t159836[] = {({ const Value t159837 = K_71489; ({ const Value t159838[] = {get(K_71489, NM(48), SITE(107227)), get(get(K_71489, NM(171), SITE(107228)), NM(274), SITE(107229)), Value(0.15)}; invoke(t159837, NM(234), SITE(107230), t159838, uint32_t(3)); }); }), Value(0.6)}; invoke(t159835, NM(233), SITE(107231), t159836, uint32_t(2)); }); })}; call(G.pen5_2241, undefined, t159828, uint32_t(5)); }); double fl_71496 = (4.0 + double(i32((Jpow(num(f11659(1.0, K_71489, i_71491)), 1.6) * 7.0)) | i32(0.0))); double H6_71497 = ((fl_71496 * 3.1) + 1.0); double w_71498 = (4.4 + (1.8 * num(f11659(2.0, K_71489, i_71491)))); Value mat5_71499 = ({ const Value t159839[] = {K_71489}; call(G.near6_2238, undefined, t159839, uint32_t(1)); }); Value wall4_71500 = ({ const Value t159840[] = {({ Value t159841 = G.WASH_2281; element(t159841, double(i32((num(f11659(3.0, K_71489, i_71491)) * 8.0)) | i32(0.0))); })}; call(mat5_71499, undefined, t159840, uint32_t(1)); });
(void)({ const Value t159842 = P14_71495; ({ const Value t159843[] = {Value(0.0), Value(0.0), Value(w_71498), Value(H6_71497), wall4_71500}; invoke(t159842, NM(82), SITE(107232), t159843, uint32_t(5)); }); });
(void)({ const Value t159844 = P14_71495; ({ const Value t159845[] = {Value((-0.1)), Value((H6_71497 - 0.1)), Value((w_71498 + 0.2)), Value(0.5), ({ const Value t159846[] = {listed({Value(210.0), Value(206.0), Value(194.0)})}; call(mat5_71499, undefined, t159846, uint32_t(1)); })}; invoke(t159844, NM(82), SITE(107233), t159845, uint32_t(5)); }); });
{ double f3_71502 = 3.0;
for (; (f3_71502 < fl_71496); (f3_71502 = (f3_71502 + 1.0))) {
{
double n3_71503 = ((w_71498 > 5.2) ? 3.0 : 2.0); double g_71504 = ((w_71498 - 1.0) / n3_71503);
{ double e_71505 = 0.0;
for (; (e_71505 < n3_71503); (e_71505 = (e_71505 + 1.0))) {
(void)({ const Value t159849 = P14_71495; ({ const Value t159850[] = {Value((0.6 + (e_71505 * g_71504))), Value(((f3_71502 * 3.1) + 0.5)), Value((g_71504 - 0.22)), Value(1.7), ({ const Value t159851[] = {K_71489, ({ const Value t159852[] = {i_71491, Value(({ double t159853 = (f3_71502 * 5.0); (t159853 + e_71505); })), Value(11.0)}; call(G.hash_226, undefined, t159852, uint32_t(3)); })}; call(G.pane3_2240, undefined, t159851, uint32_t(2)); }), Value(false)}; invoke(t159849, NM(82), SITE(107234), t159850, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t159854 = P14_71495; ({ const Value t159855[] = {({ const Value t159856 = global(NM(154), SITE(107235)); ({ const Value t159857[] = {made(SHAPE(11), {Value(Jmax(0.0, (fl_71496 - 3.0)))}), Value(function(w11660, "", 2, {Value(w_71498)}, 2))}; invoke(t159856, NM(100), SITE(107236), t159857, uint32_t(2)); }); }), ({ const Value t159858[] = {listed({Value(210.0), Value(206.0), Value(194.0)})}; call(mat5_71499, undefined, t159858, uint32_t(1)); }), Value((0.22 * num(m3_71493)))}; invoke(t159854, NM(246), SITE(107237), t159855, uint32_t(3)); }); });
if (less(f11659(4.0, K_71489, i_71491), Value(0.6), 0)) {
{
(void)({ const Value t159859 = P14_71495; ({ const Value t159860[] = {Value((w_71498 * 0.5)), Value((H6_71497 + 0.4)), Value(1.6), Value(1.1), ({ const Value t159861[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_71499, undefined, t159861, uint32_t(1)); })}; invoke(t159859, NM(82), SITE(107238), t159860, uint32_t(5)); }); });
}
} else {
(void)({ const Value t159862 = P14_71495; ({ const Value t159863[] = {listed({listed({listed({Value(1.0), Value(H6_71497)}), listed({Value(1.0), Value((H6_71497 + 3.6))})}), listed({listed({Value(0.4), Value((H6_71497 + 3.2))}), listed({Value(1.6), Value((H6_71497 + 3.2))})})}), get(P14_71495, NM(239), SITE(107239)), Value(1.0)}; invoke(t159862, NM(246), SITE(107240), t159863, uint32_t(3)); }); });
}
if (less(f11659(5.0, K_71489, i_71491), Value(0.3), 0)) {
{
(void)({ const Value t159864 = P14_71495; ({ const Value t159865[] = {listed({listed({Value(0.0), Value((H6_71497 + 0.4))}), listed({Value(0.0), Value((H6_71497 + 2.3))}), listed({Value(w_71498), Value((H6_71497 + 2.6))}), listed({Value(w_71498), Value((H6_71497 + 0.4))})}), ({ const Value t159866[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(mat5_71499, undefined, t159866, uint32_t(1)); })}; invoke(t159864, NM(245), SITE(107241), t159865, uint32_t(2)); }); });
(void)({ const Value t159867 = P14_71495; ({ const Value t159868[] = {listed({listed({Value((-0.3)), Value((H6_71497 + 2.2))}), listed({Value((-0.3)), Value((H6_71497 + 2.5))}), listed({Value((w_71498 + 0.3)), Value((H6_71497 + 2.9))}), listed({Value((w_71498 + 0.3)), Value((H6_71497 + 2.6))})}), ({ const Value t159869[] = {({ Value t159870 = G.TIN2_2279; element(t159870, double(i32((num(f11659(6.0, K_71489, i_71491)) * 5.0)) | i32(0.0))); })}; call(mat5_71499, undefined, t159869, uint32_t(1)); })}; invoke(t159867, NM(245), SITE(107242), t159868, uint32_t(2)); }); });
}
}
return undefined;
}
// r 80421
Value f11682(double n3_71613, Value sd_71595, Box* e_71610) { Globals& G = *now_; 
return ({ const Value t160193[] = {sd_71595, add(Value(300.0), e_71610->v), Value(n3_71613)}; call(G.hash_226, undefined, t160193, uint32_t(3)); });
}
// liveoak 81493
Value w11760(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t160546[] = {Value(5.0), ({ const Value t160547[] = {G.liveoak_2490}; call(G.mid3_2266, undefined, t160547, uint32_t(1)); })}; call(G.set6_2249, undefined, t160546, uint32_t(2)); });
}
// function 85039
Value w12020(const Call& c) { (void)c;     Value __73692 = c[0]; Value e_73693 = c[1]; 
return listed({Value((truthy(double(i32(num(e_73693)) & i32(1.0))) ? 1.2 : (-1.2))), Value((num(e_73693) * 2.5))});
}
// function 85060
Value w12025(const Call& c) { (void)c;     Value x_73714 = c[0]; 
return listed({listed({x_73714, Value(0.0)}), listed({x_73714, Value(f12022(x_73714))})});
}
// manateesign 85579
Value w12078(const Call& c) { Globals& G = *now_; (void)c;     Value K_74074 = c[0]; Value q2_74075 = c[1]; Value T4_74076 = c[2]; 
Value P14_74077 = ({ const Value t167313[] = {K_74074, T4_74076}; call(G.S0_2585, undefined, t167313, uint32_t(2)); }); Value f3_74078 = get(T4_74076, NM(161), SITE(111512));
(void)({ const Value t167314 = P14_74077; ({ const Value t167315[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), ({ const Value t167316[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; call(f3_74078, undefined, t167316, uint32_t(1)); }), Value(1.7)}; invoke(t167314, NM(246), SITE(111513), t167315, uint32_t(3)); }); });
(void)({ const Value t167317 = P14_74077; ({ const Value t167318[] = {Value((-0.9)), Value(1.5), Value(1.8), Value(1.1), ({ const Value t167319[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(f3_74078, undefined, t167319, uint32_t(1)); })}; invoke(t167317, NM(82), SITE(111514), t167318, uint32_t(5)); }); });
(void)({ const Value t167320 = P14_74077; ({ const Value t167321[] = {Value((-0.84)), Value(2.2), Value(1.68), Value(0.34), ({ const Value t167322[] = {listed({Value(226.0), Value(150.0), Value(60.0)})}; call(f3_74078, undefined, t167322, uint32_t(1)); }), Value(false)}; invoke(t167320, NM(82), SITE(111515), t167321, uint32_t(6)); }); });
(void)({ const Value t167323 = P14_74077; ({ const Value t167324[] = {listed({listed({Value((-0.5)), Value(2.4)}), listed({Value((-0.3)), Value(2.5), Value(0.0), Value(2.48)}), listed({Value(0.2), Value(2.44), Value(0.32), Value(2.38)}), listed({Value(0.42), Value(2.46), Value(0.52), Value(2.4)}), listed({Value(0.46), Value(2.36)}), listed({Value(0.52), Value(2.3), Value(0.4), Value(2.32)}), listed({Value(0.1), Value(2.26), Value((-0.12)), Value(2.28)}), listed({Value((-0.2)), Value(2.22)}), listed({Value((-0.24)), Value(2.3)}), listed({Value((-0.5)), Value(2.28), Value((-0.5)), Value(2.4)})}), ({ const Value t167325[] = {listed({Value(96.0), Value(92.0), Value(92.0)})}; call(f3_74078, undefined, t167325, uint32_t(1)); })}; invoke(t167323, NM(481), SITE(111516), t167324, uint32_t(2)); }); });
(void)({ const Value t167326 = P14_74077; ({ const Value t167327[] = {TX(7089), Value(0.0), Value(1.66), Value(0.46), ({ const Value t167328 = K_74074; ({ const Value t167329[] = {listed({Value(40.0), Value(60.0), Value(90.0)})}; invoke(t167328, NM(233), SITE(111517), t167329, uint32_t(1)); }); })}; invoke(t167326, NM(37), SITE(111518), t167327, uint32_t(5)); }); });
if (truthy(({ const Value t167330[] = {K_74074}; call(G.day13_2548, undefined, t167330, uint32_t(1)); }))) {
(void)({ const Value t167331 = K_74074; ({ const Value t167332[] = {add(get(q2_74075, NM(77), SITE(111519)), Value(2.0)), get(q2_74075, NM(108), SITE(111520)), ({ Obj* t167333 = object(3); copyInto(t167333, ({ const Value t167334 = K_74074; ({ const Value t167335[] = {get(q2_74075, NM(110), SITE(111521))}; invoke(t167334, NM(353), SITE(111522), t167335, uint32_t(1)); }); })); t167333->put(NM(114), Value(1.0)); t167333->put(NM(57), TX(624)); Value{t167333}; })}; invoke(t167331, NM(125), SITE(111523), t167332, uint32_t(3)); }); });
}
return undefined;
}
// fair2 86021
Value w12128(const Call& c) { (void)c;     Value K_74345 = c[0]; 
return Value((less(get(get(K_74345, NM(120), SITE(111934)), NM(103), SITE(111935)), Value(0.2), 0) && less(get(get(K_74345, NM(171), SITE(111936)), NM(352), SITE(111937)), Value((-6.0)), 1)));
}
// r 87781
Value f12272(double i_74798, Value sd_74792) { Globals& G = *now_; 
return ({ const Value t168805[] = {sd_74792, Value(1.0), Value(i_74798)}; call(G.hash_226, undefined, t168805, uint32_t(3)); });
}
// b 89625
Value w12451(const Call& c) { (void)c;      
return Value(100000000.0);
}
// shell5 91806
Value f12538(Value x_75890, double w_75891, double H6_75892, Value c2_75881, Value P14_75879, Value wall4_75884, Value mat5_75880) { 
(void)({ const Value t171137 = c2_75881; invoke(t171137, NM(31), SITE(113738), nullptr, uint32_t(0)); });
(void)({ const Value t171138 = c2_75881; invoke(t171138, NM(159), SITE(113739), nullptr, uint32_t(0)); });
(void)({ const Value t171139 = c2_75881; ({ const Value t171140[] = {({ const Value t171141 = P14_75879; ({ const Value t171142[] = {Value(((num(x_75890) - w_75891) - 1.0))}; invoke(t171141, NM(83), SITE(113740), t171142, uint32_t(1)); }); }), ({ const Value t171143 = P14_75879; ({ const Value t171144[] = {Value(H6_75892)}; invoke(t171143, NM(241), SITE(113741), t171144, uint32_t(1)); }); }), Value((((2.0 * w_75891) + 2.0) * num(get(P14_75879, NM(235), SITE(113742))))), Value(((H6_75892 * num(get(P14_75879, NM(235), SITE(113743)))) + 2.0))}; invoke(t171139, NM(214), SITE(113744), t171140, uint32_t(4)); }); });
(void)({ const Value t171145 = c2_75881; invoke(t171145, NM(290), SITE(113745), nullptr, uint32_t(0)); });
(void)({ const Value t171146 = P14_75879; ({ const Value t171147[] = {listed({listed({Value((num(x_75890) - w_75891)), Value(0.0)}), listed({Value((num(x_75890) - w_75891)), Value(4.6), Value((num(x_75890) - (w_75891 * 0.5))), Value(6.2)}), listed({x_75890, Value(7.2), add(x_75890, Value((w_75891 * 0.5))), Value(6.2)}), listed({add(x_75890, Value(w_75891)), Value(4.6), add(x_75890, Value(w_75891)), Value(0.0)})}), wall4_75884}; invoke(t171146, NM(481), SITE(113746), t171147, uint32_t(2)); }); });
(void)({ const Value t171148 = c2_75881; const Value t171150 = get(t171148, NM(45), SITE(113747)); const double t171151 = (num(t171150) * 0.4); set(t171148, NM(45), Value(t171151), SITE(113748)); t171151; });
(void)({ const Value t171152 = P14_75879; ({ const Value t171153[] = {({ const Value t171154 = global(NM(154), SITE(113749)); ({ const Value t171155[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w12539, "", 2, {x_75890, Value(w_75891)}, 2))}; invoke(t171154, NM(100), SITE(113750), t171155, uint32_t(2)); }); }), null, Value(0.7)}; invoke(t171152, NM(246), SITE(113751), t171153, uint32_t(3)); }); });
(void)({ const Value t171156 = c2_75881; const Value t171158 = get(t171156, NM(45), SITE(113752)); const double t171159 = (num(t171158) / 0.4); set(t171156, NM(45), Value(t171159), SITE(113753)); t171159; });
(void)({ const Value t171160 = c2_75881; invoke(t171160, NM(38), SITE(113754), nullptr, uint32_t(0)); });
if ((H6_75892 < 6.4)) {
(void)({ const Value t171161 = P14_75879; ({ const Value t171162[] = {listed({listed({listed({Value((num(x_75890) - (w_75891 * std::sqrt(Jmax(0.0, (1.0 - Jpow((H6_75892 / 7.4), 2.0))))))), Value(H6_75892)}), listed({add(x_75890, Value((w_75891 * std::sqrt(Jmax(0.0, (1.0 - Jpow((H6_75892 / 7.4), 2.0))))))), Value(H6_75892)})})}), ({ const Value t171163[] = {listed({Value(206.0), Value(204.0), Value(196.0)})}; call(mat5_75880, undefined, t171163, uint32_t(1)); }), Value(1.6)}; invoke(t171161, NM(246), SITE(113755), t171162, uint32_t(3)); }); });
}
return undefined;
}
// mat5 92490
Value f12580(Value q2_76223, Value K_76217, Value T4_76220) { 
return ({ const Value t172298 = K_76217; ({ const Value t172299[] = {({ const Value t172300 = T4_76220; ({ const Value t172301[] = {q2_76223}; invoke(t172300, NM(633), SITE(114399), t172301, uint32_t(1)); }); })}; invoke(t172298, NM(233), SITE(114400), t172299, uint32_t(1)); }); });
}
Value w12580(const Call& c) { (void)c; const Value K_76217 = c.fn->held_()[0]; const Value T4_76220 = c.fn->held_()[1]; return Value(f12580(c[0], K_76217, T4_76220)); }
// habitat 93195
Value w12627(const Call& c) { Globals& G = *now_; (void)c;     Value K_76428 = c[0]; Value i_76429 = c[1]; Value T4_76430 = c[2]; 
Value P14_76431 = ({ const Value t172785[] = {K_76428, i_76429, T4_76430}; call(G.begin2_2900, undefined, t172785, uint32_t(3)); }); Value mat5_76432 = ({ const Value t172786[] = {K_76428, T4_76430}; call(G.matOf_2917, undefined, t172786, uint32_t(2)); }); const Value t172787 = K_76428; needObject(t172787); Value L3_76433 = get(t172787, NM(171), SITE(114715)); bool red_76434 = false; Value wall4_76435 = ({ const Value t172788[] = {({ Value t172789 = G.HULL4_2897; element(t172789, Jmod(num(get(i_76429, NM(106), SITE(114716))), 3.0)); })}; call(mat5_76432, undefined, t172788, uint32_t(1)); }); double n3_76436 = (2.0 + Jmod(num(get(i_76429, NM(106), SITE(114717))), 2.0));
{ double e_76438 = 0.0;
for (; (e_76438 < n3_76436); (e_76438 = (e_76438 + 1.0))) {
{
double x2_76439 = ((-15.0) + (e_76438 * 12.0));
(void)({ const Value t172791 = P14_76431; ({ const Value t172792[] = {listed({listed({Value((x2_76439 - 5.4)), Value(1.2)}), listed({Value((x2_76439 - 5.4)), Value(4.6)}), listed({Value((x2_76439 - 5.0)), Value(6.4), Value(x2_76439), Value(6.4)}), listed({Value((x2_76439 + 5.0)), Value(6.4), Value((x2_76439 + 5.4)), Value(4.6)}), listed({Value((x2_76439 + 5.4)), Value(1.2)})}), wall4_76435}; invoke(t172791, NM(481), SITE(114718), t172792, uint32_t(2)); }); });
(void)({ const Value t172793 = P14_76431; ({ const Value t172794[] = {listed({listed({listed({Value((x2_76439 - 5.4)), Value(3.6)}), listed({Value((x2_76439 + 5.4)), Value(3.6)})}), listed({listed({Value((x2_76439 - 2.6)), Value(1.2)}), listed({Value((x2_76439 - 2.6)), Value(6.1)})}), listed({listed({Value((x2_76439 + 2.6)), Value(1.2)}), listed({Value((x2_76439 + 2.6)), Value(6.1)})})}), null, Value(0.7)}; invoke(t172793, NM(246), SITE(114719), t172794, uint32_t(3)); }); });
(void)({ const Value t172795 = P14_76431; ({ const Value t172796[] = {Value(x2_76439), Value(4.6), Value(0.8), ({ const Value t172797[] = {K_76428, ({ const Value t172798[] = {get(i_76429, NM(106), SITE(114720)), Value(e_76438)}; call(G.hash_226, undefined, t172798, uint32_t(2)); })}; call(G.pane3_2240, undefined, t172797, uint32_t(2)); }), Value(true)}; invoke(t172795, NM(231), SITE(114721), t172796, uint32_t(5)); }); });
if (truthy(e_76438)) {
(void)({ const Value t172799 = P14_76431; ({ const Value t172800[] = {Value((x2_76439 - 7.0)), Value(2.0), Value(2.0), Value(2.4), ({ const Value t172801[] = {listed({Value(140.0), Value(144.0), Value(148.0)})}; call(mat5_76432, undefined, t172801, uint32_t(1)); })}; invoke(t172799, NM(82), SITE(114722), t172800, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t172802 = P14_76431; ({ const Value t172803[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-20.0)), Value(3.4), Value((-12.0)), Value(2.6)}), listed({Value((-2.0)), Value(3.4), Value(8.0), Value(2.4)}), listed({Value(16.0), Value(2.8), Value(20.0), Value(0.0)})}), ({ const Value t172804[] = {(red_76434 ? listed({Value(168.0), Value(98.0), Value(64.0)}) : listed({Value(142.0), Value(141.0), Value(137.0)}))}; call(mat5_76432, undefined, t172804, uint32_t(1)); })}; invoke(t172802, NM(481), SITE(114723), t172803, uint32_t(2)); }); });
double x_76437 = (((-15.0) + (n3_76436 * 12.0)) - 3.0);
(void)({ const Value t172805 = P14_76431; ({ const Value t172806[] = {Value(x_76437), Value(0.0), Value(4.4), Value(3.6), ({ const Value t172807[] = {listed({Value(180.0), Value(182.0), Value(182.0)})}; call(mat5_76432, undefined, t172807, uint32_t(1)); })}; invoke(t172805, NM(82), SITE(114724), t172806, uint32_t(5)); }); });
(void)({ const Value t172808 = P14_76431; ({ const Value t172809[] = {Value((x_76437 + 1.2)), Value(0.0), Value(2.0), Value(2.6), ({ const Value t172810 = K_76428; ({ const Value t172811[] = {({ const Value t172812 = K_76428; ({ const Value t172813[] = {({ const Value t172814 = mat5_76432; ({ const Value t172815[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t172814, NM(1631), SITE(114725), t172815, uint32_t(1)); }); }), G.WARM21_2889, Value((0.8 * num(get(L3_76433, NM(203), SITE(114726)))))}; invoke(t172812, NM(234), SITE(114727), t172813, uint32_t(3)); }); })}; invoke(t172810, NM(233), SITE(114728), t172811, uint32_t(1)); }); })}; invoke(t172808, NM(82), SITE(114729), t172809, uint32_t(5)); }); });
if (less(get(L3_76433, NM(203), SITE(114730)), Value(0.02), 1)) {
(void)({ const Value t172816[] = {K_76428, ({ const Value t172817 = P14_76431; ({ const Value t172818[] = {Value((x_76437 + 2.2))}; invoke(t172817, NM(83), SITE(114731), t172818, uint32_t(1)); }); }), ({ const Value t172819 = P14_76431; ({ const Value t172820[] = {Value(2.0)}; invoke(t172819, NM(241), SITE(114732), t172820, uint32_t(1)); }); }), Value((3.4 * num(get(P14_76431, NM(235), SITE(114733))))), G.WARM21_2889, Value((0.6 * num(get(L3_76433, NM(203), SITE(114734)))))}; call(G.glow2_2242, undefined, t172816, uint32_t(6)); });
}
(void)({ Value t172823 = ({ const Value t172821[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_76432, undefined, t172821, uint32_t(1)); }); f3353(K_76428, P14_76431, (-24.0), Value(6.0), Value(2.2), Value(0.7), t172823, ({ const Value t172822[] = {listed({Value(130.0), Value(132.0), Value(134.0)})}; call(mat5_76432, undefined, t172822, uint32_t(1)); })); });
(void)({ const Value t172824 = P14_76431; ({ const Value t172825[] = {listed({listed({listed({Value((x_76437 + 7.0)), Value(0.0)}), listed({Value((x_76437 + 7.0)), Value(9.0)})})}), null, Value(1.0)}; invoke(t172824, NM(246), SITE(114735), t172825, uint32_t(3)); }); });
(void)({ const Value t172826[] = {K_76428, P14_76431, Value((x_76437 + 7.0)), Value(9.2)}; call(G.blinker_2918, undefined, t172826, uint32_t(4)); });
(void)({ const Value t172827[] = {K_76428, add(add(get(i_76429, NM(77), SITE(114736)), Value(x_76437)), Value(9.0)), Value((num(get(i_76429, NM(108), SITE(114737))) - 2.0)), ({ Obj* t172828 = object(2); t172828->put(NM(114), Value((-1.0))); copyInto(t172828, ({ const Value t172829[] = {K_76428, get(i_76429, NM(77), SITE(114738)), Value(Jmod(num(get(i_76429, NM(106), SITE(114739))), 5.0))}; call(G.leap2_2911, undefined, t172829, uint32_t(3)); })); Value{t172828}; })}; call(G.who_2910, undefined, t172827, uint32_t(4)); });
return undefined;
}
// polar 93692
Value w12673(const Call& c) { Globals& G = *now_; (void)c;     Value X_76728 = c[0]; Value z_76729 = c[1]; Value base10_76730 = c[2]; Value k_76731 = c[3]; Value sd_76732 = c[4]; 
Value n3_76733 = ({ const Value t173513[] = {sd_76732, k_76731, X_76728, Value(((num(z_76729) * 0.42) + 230.0)), Value(((num(z_76729) * 0.15) + 70.0)), Value(((num(z_76729) * 0.05) + 22.0))}; call(G.N33_2929, undefined, t173513, uint32_t(6)); }); double r_76734 = (1.0 - std::fabs(num(({ const Value t173514[] = {sd_76732, add(k_76731, Value(120.0)), Value((num(X_76728) / ((num(z_76729) * 0.4) + 300.0)))}; call(G.noise_227, undefined, t173514, uint32_t(3)); })))); Value far7_76735 = ({ const Value t173515[] = {z_76729, Value(700.0), Value(3000.0)}; call(G.ease_225, undefined, t173515, uint32_t(3)); });
return Value(({ double t173532 = ({ double t173526 = ({ double t173520 = ({ double t173519 = (num(base10_76730) - 0.5); (t173519 - ({ double t173518 = (11.0 * num(({ const Value t173516[] = {z_76729, Value(62.0), Value(230.0)}; call(G.ease_225, undefined, t173516, uint32_t(3)); }))); (t173518 * (1.0 - num(({ const Value t173517[] = {z_76729, Value(500.0), Value(1400.0)}; call(G.ease_225, undefined, t173517, uint32_t(3)); })))); })); }); (t173520 + (Jmin(5.0, (num(z_76729) * 0.013)) * num(n3_76733))); }); (t173526 + ({ double t173525 = ((({ double t173522 = (1.0 - num(far7_76735)); (t173522 * num(({ const Value t173521[] = {z_76729, Value(200.0), Value(480.0)}; call(G.ease_225, undefined, t173521, uint32_t(3)); }))); }) * num(z_76729)) * 0.06); (t173525 * num(({ const Value t173523[] = {({ const Value t173524[] = {sd_76732, add(k_76731, Value(260.0)), Value((num(X_76728) / ((num(z_76729) * 0.5) + 500.0)))}; call(G.noise_227, undefined, t173524, uint32_t(3)); }), Value(0.05), Value(0.5)}; call(G.ease_225, undefined, t173523, uint32_t(3)); }))); })); }); (t173532 + (num(far7_76735) * ({ double t173531 = (num(z_76729) * 0.02); (t173531 + ({ double t173530 = ((num(({ const Value t173527[] = {z_76729}; call(G.upTo_2933, undefined, t173527, uint32_t(1)); })) * 0.85) * (0.2 + ((0.8 * r_76734) * r_76734))); (t173530 * num(({ const Value t173528[] = {({ const Value t173529[] = {add(n3_76733, Value(0.35)), Value((-0.2)), Value(0.75)}; call(G.ease_225, undefined, t173529, uint32_t(3)); })}; call(G.S12_2930, undefined, t173528, uint32_t(1)); }))); })); }))); }));
}
// season3 94315
Value w12756(const Call& c) { Globals& G = *now_; (void)c;     Value leaf4_77132 = c[0]; Value d_77133 = c[1]; 
double k_77134 = Jround((num(d_77133) * 2.0));
if ((!equal(get(G.season3_3005, NM(135), SITE(115438)), Value(k_77134)) || !equal(get(G.season3_3005, NM(183), SITE(115439)), leaf4_77132))) {
{
(void)({ const double t174173 = k_77134; set(G.season3_3005, NM(135), Value(t174173), SITE(115440)); t174173; });
(void)({ const Value t174174 = leaf4_77132; set(G.season3_3005, NM(183), t174174, SITE(115441)); t174174; });
Value l2_77136 = ({ Value t174177 = G.season3_3005; ({ const Value t174176 = ({ Obj* t174175 = object(1); copyInto(t174175, leaf4_77132); Value{t174175}; }); set(t174177, NM(167), t174176, SITE(115442)); t174176; }); }); Value spring2_77138 = ({ const Value t174178[] = {d_77133, Value(90.0), Value(106.0), Value(122.0), Value(146.0)}; call(G.span4_2957, undefined, t174178, uint32_t(5)); });
for (Walk t174179(listed({TX(2293), TX(2260), TX(2246), TX(2356), TX(8545), TX(2313)})); t174179.next();) { Value n3_77142 = t174179.now();
(void)({ Value t174180 = listed({Value(152.0), Value(173.0), Value(108.0)}); f12757(n3_77142, t174180, Value((0.5 * num(spring2_77138))), l2_77136); });
}
(void)({ Value t174182 = listed({Value(155.0), Value(159.0), Value(98.0)}); f12757(TX(8546), t174182, Value((0.4 * num(({ const Value t174181[] = {d_77133, Value(110.0), Value(125.0), Value(140.0), Value(160.0)}; call(G.span4_2957, undefined, t174181, uint32_t(5)); })))), l2_77136); });
(void)({ Value t174184 = listed({Value(150.0), Value(159.0), Value(98.0)}); f12757(TX(2261), t174184, Value((0.45 * num(({ const Value t174183[] = {d_77133, Value(96.0), Value(112.0), Value(122.0), Value(138.0)}; call(G.span4_2957, undefined, t174183, uint32_t(5)); })))), l2_77136); });
(void)({ Value t174186 = listed({Value(186.0), Value(96.0), Value(60.0)}); f12757(TX(2313), t174186, Value((0.8 * num(({ const Value t174185[] = {d_77133, Value(290.0), Value(314.0), Value(330.0), Value(345.0)}; call(G.span4_2957, undefined, t174185, uint32_t(5)); })))), l2_77136); });
(void)({ Value t174189 = listed({Value(238.0), Value(206.0), Value(212.0)}); f12757(TX(2313), t174189, ({ const Value t174187 = G.WHEN_2958; ({ const Value t174188[] = {d_77133}; invoke(t174187, NM(3057), SITE(115443), t174188, uint32_t(1)); }); }), l2_77136); });
(void)({ Value t174192 = listed({Value(204.0), Value(62.0), Value(38.0)}); f12757(TX(2293), t174192, Value((0.94 * num(({ const Value t174190 = G.WHEN_2958; ({ const Value t174191[] = {d_77133}; invoke(t174190, NM(3058), SITE(115444), t174191, uint32_t(1)); }); })))), l2_77136); });
(void)({ Value t174195 = listed({Value(186.0), Value(112.0), Value(56.0)}); f12757(TX(2260), t174195, ({ const Value t174193 = G.WHEN_2958; ({ const Value t174194[] = {d_77133}; invoke(t174193, NM(621), SITE(115445), t174194, uint32_t(1)); }); }), l2_77136); });
(void)({ Value t174198 = listed({Value(180.0), Value(122.0), Value(58.0)}); f12757(TX(8545), t174198, Value((0.9 * num(({ const Value t174196 = G.WHEN_2958; ({ const Value t174197[] = {d_77133}; invoke(t174196, NM(621), SITE(115446), t174197, uint32_t(1)); }); })))), l2_77136); });
(void)({ Value t174201 = listed({Value(230.0), Value(186.0), Value(52.0)}); f12757(TX(2246), t174201, ({ const Value t174199 = G.WHEN_2958; ({ const Value t174200[] = {d_77133}; invoke(t174199, NM(3059), SITE(115447), t174200, uint32_t(1)); }); }), l2_77136); });
(void)({ Value t174203 = listed({Value(196.0), Value(104.0), Value(50.0)}); f12757(TX(2356), t174203, Value((0.8 * num(({ const Value t174202[] = {d_77133, Value(292.0), Value(308.0), Value(326.0), Value(336.0)}; call(G.span4_2957, undefined, t174202, uint32_t(5)); })))), l2_77136); });
(void)({ Value t174206 = listed({Value(212.0), Value(196.0), Value(154.0)}); f12757(TX(8547), t174206, ({ const Value t174204 = G.WHEN_2958; ({ const Value t174205[] = {d_77133}; invoke(t174204, NM(3060), SITE(115448), t174205, uint32_t(1)); }); }), l2_77136); });
(void)({ Value t174209 = listed({Value(176.0), Value(158.0), Value(112.0)}); f12757(TX(8547), t174209, ({ const Value t174207 = G.WHEN_2958; ({ const Value t174208[] = {d_77133}; invoke(t174207, NM(276), SITE(115449), t174208, uint32_t(1)); }); }), l2_77136); });
(void)({ Value t174211 = listed({Value(144.0), Value(168.0), Value(102.0)}); f12757(TX(91), t174211, Value((0.8 * num(({ const Value t174210[] = {d_77133, Value(104.0), Value(114.0), Value(124.0), Value(134.0)}; call(G.span4_2957, undefined, t174210, uint32_t(5)); })))), l2_77136); });
(void)({ Value t174214 = listed({Value(206.0), Value(44.0), Value(40.0)}); f12757(TX(8548), t174214, ({ const Value t174212 = G.WHEN_2958; ({ const Value t174213[] = {d_77133}; invoke(t174212, NM(3061), SITE(115450), t174213, uint32_t(1)); }); }), l2_77136); });
(void)({ Value t174217 = listed({Value(112.0), Value(128.0), Value(190.0)}); f12757(TX(8549), t174217, Value((0.8 * num(({ const Value t174215 = G.WHEN_2958; ({ const Value t174216[] = {d_77133}; invoke(t174215, NM(3062), SITE(115451), t174216, uint32_t(1)); }); })))), l2_77136); });
for (Keys t174218(G.HELD_2998); t174218.next();) { Value n3_77143 = t174218.now();
{
bool off3_77144 = (equal(n3_77143, TX(2313)) ? (less(d_77133, Value(80.0), 0) || less(d_77133, Value(344.0), 1)) : (equal(n3_77143, TX(2293)) ? (less(d_77133, Value(90.0), 0) || less(d_77133, Value(353.0), 1)) : (equal(n3_77143, TX(2246)) ? (less(d_77133, Value(96.0), 0) || less(d_77133, Value(346.0), 1)) : (less(d_77133, Value(94.0), 0) || less(d_77133, Value(341.0), 1)))));
if (off3_77144) {
(void)({ const Value t174219 = G.BARE_3004; put(l2_77136, n3_77143, t174219); t174219; });
}
}
}
}
}
Value l_77135 = get(G.season3_3005, NM(167), SITE(115452));
if (truthy(G.POOL3_2999)) {
for (Keys t174220(G.HELD_2998); t174220.next();) { Value n3_77145 = t174220.now();
(void)({ Value t174224 = G.POOL3_2999; ({ const Value t174223 = ({ Value t174222 = element(G.HELD_2998, n3_77145); element(t174222, (({ Value t174221 = element(l_77135, n3_77145); equal(t174221, G.BARE_3004); }) ? 1.0 : 0.0)); }); put(t174224, n3_77145, t174223); t174223; }); });
}
}
return l_77135;
}
// at14 94348
Value w12759(const Call& c) { (void)c;   const Value P14_77147 = c.fn->held_()[0]; const Value a2_77148 = c.fn->held_()[1]; const Value h4_77149 = c.fn->held_()[2]; const Value w_77154 = c.fn->held_()[3]; const Value y02_77153 = c.fn->held_()[4];  const Value t174258 = listOf(c[0]); Value x_77161 = element(t174258, 0.0); Value y_77162 = element(t174258, 1.0); 
return listed({({ const Value t174259 = P14_77147; ({ const Value t174260[] = {add(a2_77148, Value(((num(x_77161) * num(h4_77149)) * num(w_77154))))}; invoke(t174259, NM(83), SITE(115475), t174260, uint32_t(1)); }); }), ({ const Value t174261 = P14_77147; ({ const Value t174262[] = {add(y02_77153, Value((num(y_77162) * num(h4_77149))))}; invoke(t174261, NM(241), SITE(115476), t174262, uint32_t(1)); }); })});
}
// function 97694
Value w12909(const Call& c) { Globals& G = *now_; (void)c;     Value __78129 = c[0]; Value e_78130 = c[1]; 
return listed({Value((27.0 * std::cos(((num(e_78130) * G.TAU53_2944) / 28.0)))), Value(((-1.0) + (1.15 * std::sin(((num(e_78130) * G.TAU53_2944) / 28.0)))))});
}
// skihill 97828
Value w12924(const Call& c) { Globals& G = *now_; (void)c;     Value K_78221 = c[0]; Value i_78222 = c[1]; Value T4_78223 = c[2]; 
Value P14_78224 = ({ const Value t176814[] = {K_78221, T4_78223}; call(G.at6_3072, undefined, t176814, uint32_t(2)); }); Value q2_78225 = get(T4_78223, NM(240), SITE(116794)); bool white2_78226 = less(get(K_78221, NM(332), SITE(116795)), Value(0.3), 1); Value s2_78227 = get(i_78222, NM(106), SITE(116796)); Value col_78228 = ({ const Value t176815 = K_78221; ({ const Value t176816[] = {({ const Value t176817 = K_78221; ({ const Value t176818[] = {get(i_78222, NM(108), SITE(116797)), ({ const Value t176819 = get(K_78221, NM(171), SITE(116798)); ({ const Value t176820[] = {(white2_78226 ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(130.0), Value(149.0), Value(96.0)}))}; invoke(t176819, NM(267), SITE(116799), t176820, uint32_t(1)); }); })}; invoke(t176817, NM(284), SITE(116800), t176818, uint32_t(2)); }); })}; invoke(t176815, NM(233), SITE(116801), t176816, uint32_t(1)); }); }); Value out10_78230 = Value(array());
{ double e_78234 = 0.0;
for (; (e_78234 <= 30.0); (e_78234 = (e_78234 + 1.0))) {
(void)({ const Value t176822 = out10_78230; ({ const Value t176823[] = {listed({Value(((-100.0) + (e_78234 * 6.6))), Value(f12925(((-100.0) + (e_78234 * 6.6))))})}; invoke(t176822, NM(2), SITE(116802), t176823, uint32_t(1)); }); });
} }
(void)({ const Value t176824 = P14_78224; ({ const Value t176825[] = {({ Arr* t176826 = array(3); t176826->push(listed({Value((-100.0)), Value((-6.0))})); spread(t176826, out10_78230); t176826->push(listed({Value(98.0), Value((-6.0))})); Value{t176826}; }), ({ const Value t176827[] = {(white2_78226 ? listed({Value(150.0), Value(164.0), Value(170.0)}) : listed({Value(58.0), Value(88.0), Value(54.0)}))}; call(q2_78225, undefined, t176827, uint32_t(1)); }), Value(false)}; invoke(t176824, NM(245), SITE(116803), t176825, uint32_t(3)); }); });
{ double y_78235 = 0.0;
for (; (y_78235 < 5.0); (y_78235 = (y_78235 + 1.0))) {
{ double e_78236 = 0.0;
for (; (e_78236 < 38.0); (e_78236 = (e_78236 + 1.0))) {
{
double x_78237 = ({ double t176830 = ((-96.0) + (e_78236 * 5.0)); (t176830 + (2.4 * double(i32(y_78235) & i32(1.0)))); }); double h4_78238 = ({ double t176831 = f12925(x_78237); (t176831 * (1.0 - (y_78235 * 0.2))); });
if ((h4_78238 > 3.0)) {
(void)({ const Value t176832[] = {K_78221, P14_78224, Value(x_78237), Value((9.0 + (4.0 * num(({ const Value t176833[] = {s2_78227, Value(e_78236), Value(y_78235)}; call(G.hash_226, undefined, t176833, uint32_t(3)); }))))), (less(({ const Value t176834[] = {s2_78227, Value(e_78236), Value((y_78235 + 9.0))}; call(G.hash_226, undefined, t176834, uint32_t(3)); }), Value(0.7), 0) ? TX(2330) : TX(8545)), ({ const Value t176835[] = {Value(({ double t176836 = e_78236; (t176836 + y_78235); })), Value(6.0)}; call(G.mod2_3019, undefined, t176835, uint32_t(2)); }), (white2_78226 ? listed({Value(120.0), Value(142.0), Value(140.0)}) : null), Value((h4_78238 - 3.0))}; call(G.grow2_3006, undefined, t176832, uint32_t(8)); });
}
}
} }
} }
(void)({ const Value t176837 = P14_78224; ({ const Value t176838[] = {listed({listed({Value((-40.0)), Value((-4.0))}), listed({Value((-27.0)), Value(26.0)}), listed({Value((-12.0)), Value(58.0)}), listed({Value((-3.0)), Value(62.0)}), listed({Value((-4.0)), Value(40.0)}), listed({Value(6.0), Value(18.0)}), listed({Value(12.0), Value((-4.0))})}), col_78228, Value(false)}; invoke(t176837, NM(245), SITE(116804), t176838, uint32_t(3)); }); });
(void)({ const Value t176839 = P14_78224; ({ const Value t176840[] = {listed({listed({Value(24.0), Value((-4.0))}), listed({Value(16.0), Value(24.0)}), listed({Value(4.0), Value(55.0)}), listed({Value(12.0), Value(50.0)}), listed({Value(30.0), Value(26.0)}), listed({Value(44.0), Value((-4.0))})}), col_78228, Value(false)}; invoke(t176839, NM(245), SITE(116805), t176840, uint32_t(3)); }); });
Value l_78231 = Value(array()); double n3_78232 = 7.0;
{ double e_78239 = 0.0;
for (; (e_78239 <= n3_78232); (e_78239 = (e_78239 + 1.0))) {
{
double u_78240 = (e_78239 / n3_78232);
(void)({ const Value t176842 = l_78231; ({ const Value t176843[] = {listed({listed({Value(((-30.0) + (25.0 * u_78240))), Value(((62.0 * u_78240) - 4.0))}), listed({Value(((-30.0) + (25.0 * u_78240))), Value(((62.0 * u_78240) + 6.0))})})}; invoke(t176842, NM(2), SITE(116806), t176843, uint32_t(1)); }); });
}
} }
(void)({ const Value t176844 = P14_78224; ({ const Value t176845[] = {l_78231, ({ const Value t176846[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; call(q2_78225, undefined, t176846, uint32_t(1)); }), Value(1.0)}; invoke(t176844, NM(246), SITE(116807), t176845, uint32_t(3)); }); });
(void)({ const Value t176847 = P14_78224; ({ const Value t176848[] = {listed({listed({listed({Value((-30.0)), Value(5.0)}), listed({Value((-5.0)), Value(67.0)})})}), get(T4_78223, NM(48), SITE(116808)), Value(0.7)}; invoke(t176847, NM(246), SITE(116809), t176848, uint32_t(3)); }); });
{ double e_78241 = 0.0;
for (; (e_78241 < 9.0); (e_78241 = (e_78241 + 1.0))) {
{
double u_78242 = Jmod(({ double t176850 = (num(get(K_78221, NM(123), SITE(116810))) * 0.008); (t176850 + (e_78241 / 9.0)); }), 1.0);
(void)({ const Value t176851 = P14_78224; ({ const Value t176852[] = {Value(((-31.0) + (25.0 * u_78242))), Value(((62.0 * u_78242) + 2.4)), Value(1.8), Value(1.4), ({ const Value t176853[] = {listed({Value(206.0), Value(80.0), Value(60.0)})}; call(q2_78225, undefined, t176853, uint32_t(1)); }), Value(false)}; invoke(t176851, NM(82), SITE(116811), t176852, uint32_t(6)); }); });
}
} }
(void)({ const Value t176854 = P14_78224; ({ const Value t176855[] = {Value((-22.0)), Value((-4.0)), Value(26.0), Value(6.0), ({ const Value t176856[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; call(q2_78225, undefined, t176856, uint32_t(1)); })}; invoke(t176854, NM(82), SITE(116812), t176855, uint32_t(5)); }); });
(void)({ const Value t176857 = P14_78224; ({ const Value t176858[] = {listed({listed({Value((-24.0)), Value(2.0)}), listed({Value((-9.0)), Value(8.0)}), listed({Value(6.0), Value(2.0)})}), ({ const Value t176859[] = {(white2_78226 ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(150.0), Value(74.0), Value(60.0)}))}; call(q2_78225, undefined, t176859, uint32_t(1)); })}; invoke(t176857, NM(245), SITE(116813), t176858, uint32_t(2)); }); });
if ((white2_78226 && less(get(get(K_78221, NM(171), SITE(116814)), NM(263), SITE(116815)), Value(0.3), 1))) {
{ double e_78243 = 0.0;
for (; (e_78243 < 14.0); (e_78243 = (e_78243 + 1.0))) {
{
const Value t176862 = listOf(({ Value t176861 = get(K_78221, NM(123), SITE(116816)); f59(t176861, Value(0.022), Value(e_78243), Value(47.0)); })); Value u_78244 = element(t176862, 0.0); Value r_78245 = element(t176862, 1.0); double a2_78246 = ({ double t176863 = (num(u_78244) * 10.0); Jmin(Jmin(1.0, t176863), ((1.0 - num(u_78244)) * 10.0)); });
(void)({ const Value t176864 = P14_78224; ({ const Value t176865[] = {({ Value t176872 = ({ const Value t176866[] = {Value((-6.0)), Value(((-24.0) + (26.0 * num(({ const Value t176867[] = {Value(1.0)}; call(r_78245, undefined, t176867, uint32_t(1)); }))))), u_78244}; call(G.mix3_223, undefined, t176866, uint32_t(3)); }); add(t176872, Value(({ double t176871 = (2.5 + (3.0 * num(({ const Value t176868[] = {Value(2.0)}; call(r_78245, undefined, t176868, uint32_t(1)); })))); (t176871 * std::sin(({ double t176870 = (num(u_78244) * (24.0 + (12.0 * num(({ const Value t176869[] = {Value(3.0)}; call(r_78245, undefined, t176869, uint32_t(1)); }))))); (t176870 + e_78243); }))); }))); }), Value((58.0 - (56.0 * num(u_78244)))), Value(0.7), ({ const Value t176873 = K_78221; ({ const Value t176874[] = {({ const Value t176875 = K_78221; ({ const Value t176876[] = {get(({ const Value t176877 = K_78221; ({ const Value t176878[] = {Value(e_78243)}; invoke(t176877, NM(353), SITE(116817), t176878, uint32_t(1)); }); }), NM(130), SITE(116818))}; invoke(t176875, NM(1474), SITE(116819), t176876, uint32_t(1)); }); }), Value(a2_78246)}; invoke(t176873, NM(233), SITE(116820), t176874, uint32_t(2)); }); }), Value(false)}; invoke(t176864, NM(231), SITE(116821), t176865, uint32_t(5)); }); });
}
} }
}
if ((((less(({ const Value t176879[] = {K_78221}; call(G.eve3_2965, undefined, t176879, uint32_t(1)); }), Value(0.2), 1) && white2_78226) && less(({ const Value t176880[] = {K_78221}; call(G.hourOf_2954, undefined, t176880, uint32_t(1)); }), Value(15.0), 1)) && less(({ const Value t176881[] = {K_78221}; call(G.hourOf_2954, undefined, t176881, uint32_t(1)); }), Value(22.0), 0))) {
{ double e_78247 = 0.0;
for (; (e_78247 < 7.0); (e_78247 = (e_78247 + 1.0))) {
(void)({ const Value t176883 = T4_78223; ({ const Value t176884[] = {({ const Value t176885 = P14_78224; ({ const Value t176886[] = {Value(((-28.0) + (4.0 * e_78247)))}; invoke(t176885, NM(83), SITE(116822), t176886, uint32_t(1)); }); }), ({ const Value t176887 = P14_78224; ({ const Value t176888[] = {Value((6.0 + (9.0 * e_78247)))}; invoke(t176887, NM(241), SITE(116823), t176888, uint32_t(1)); }); }), Value(2.4), listed({Value(240.0), Value(248.0), Value(255.0)})}; invoke(t176883, NM(204), SITE(116824), t176884, uint32_t(4)); }); });
} }
}
return undefined;
}
// towers 98217
Value w12963(const Call& c) { Globals& G = *now_; (void)c;     Value t_78452 = c[0]; 
return Value(Jmin(1.0, ({ double t177310 = ({ double t177308 = ({ double t177306 = (0.05 + (0.8 * num(({ const Value t177304[] = {t_78452, Value(8.4), Value(0.9)}; call(G.bump_3128, undefined, t177304, uint32_t(3)); })))); (t177306 + (0.8 * num(({ const Value t177305[] = {t_78452, Value(12.4), Value(0.8)}; call(G.bump_3128, undefined, t177305, uint32_t(3)); })))); }); (t177308 + (0.9 * num(({ const Value t177307[] = {t_78452, Value(18.4), Value(1.3)}; call(G.bump_3128, undefined, t177307, uint32_t(3)); })))); }); (t177310 + (0.3 * num(({ const Value t177309[] = {t_78452, Value(15.0), Value(3.0)}; call(G.bump_3128, undefined, t177309, uint32_t(3)); })))); })));
}
// function 99051
Value w13052(const Call& c) { (void)c;   const Value K_79045 = c.fn->held_()[0]; const Value q2_79046 = c.fn->held_()[1];  Value X_79048 = c[0]; Value d_79049 = c[1]; Value u_79050 = c[2]; 
(void)({ const Value t179169 = K_79045; ({ const Value t179170[] = {TX(8695), X_79048, get(q2_79046, NM(108), SITE(118122)), made(SHAPE(1608), {d_79049, Value((num(u_79050) * 5.0)), TX(634)})}; invoke(t179169, NM(946), SITE(118123), t179170, uint32_t(4)); }); });
{ double j_79051 = 0.0;
for (; (j_79051 < 4.0); (j_79051 = (j_79051 + 1.0))) {
(void)({ const Value t179172 = K_79045; ({ const Value t179173[] = {TX(8695), Value((num(X_79048) - (num(d_79049) * (1.5 + (j_79051 * 0.7))))), get(q2_79046, NM(108), SITE(118124)), made(SHAPE(1687), {d_79049, Value(({ double t179174 = (num(u_79050) * 11.0); (t179174 + j_79051); })), TX(382), Value(0.36)})}; invoke(t179172, NM(946), SITE(118125), t179173, uint32_t(4)); }); });
} }
return undefined;
}
// mixc7 101958
Value w13278(const Call& c) { Globals& G = *now_; (void)c;     Value a2_80118 = c[0]; Value b_80119 = c[1]; Value t_80120 = c[2]; 
return listed({({ const Value t180941[] = {element(a2_80118, 0.0), element(b_80119, 0.0), t_80120}; call(G.mix3_223, undefined, t180941, uint32_t(3)); }), ({ const Value t180942[] = {element(a2_80118, 1.0), element(b_80119, 1.0), t_80120}; call(G.mix3_223, undefined, t180942, uint32_t(3)); }), ({ const Value t180943[] = {element(a2_80118, 2.0), element(b_80119, 2.0), t_80120}; call(G.mix3_223, undefined, t180943, uint32_t(3)); })});
}
// runs3 103484
Value w13365(const Call& c) { Globals& G = *now_; (void)c;     Value s2_80719 = c[0]; 
return ({ const Value t182097 = G.RUN3_3317; const Value t182098 = s2_80719; Value t182096 = element(t182097, t182098); if (!truthy(t182096)) { t182096 = ({ const Value t182099 = Value(function(w13366, "", 0, {s2_80719}, 2)); call(t182099, undefined, nullptr, uint32_t(0)); }); put(t182097, t182098, t182096); } t182096; });
}
// function 103619
Value w13388(const Call& c) { Globals& G = *now_; (void)c;   const Value K_80777 = c.fn->held_()[0];  Value X_80851 = c[0]; Value i_80852 = c[1]; Value h4_80853 = c[2]; 
double n3_80854 = (3.0 + double(less(({ const Value t182320[] = {Value(8.0)}; call(h4_80853, undefined, t182320, uint32_t(1)); }), Value(0.45), 0)));
{ double e_80855 = 0.0;
for (; (e_80855 < n3_80854); (e_80855 = (e_80855 + 1.0))) {
{
Value c2_80856 = ({ const Value t182322[] = {(less(({ const Value t182323[] = {Value(e_80855)}; call(h4_80853, undefined, t182323, uint32_t(1)); }), Value(0.25), 0) ? listed({Value(122.0), Value(128.0), Value(104.0)}) : listed({Value(176.0), Value(160.0), Value(128.0)})), Value((0.84 + (0.26 * num(({ const Value t182324[] = {Value(e_80855), Value(1.0)}; call(h4_80853, undefined, t182324, uint32_t(2)); })))))}; call(G.dim6_3307, undefined, t182322, uint32_t(2)); }); double q2_80857 = (double(i32(e_80855) & i32(1.0)) * 0.33); double k_80858 = (0.1 * num(({ const Value t182325[] = {Value(e_80855), Value(2.0)}; call(h4_80853, undefined, t182325, uint32_t(2)); }))); double y_80859 = (e_80855 * 0.2);
if (!truthy(get(K_80777, NM(1701), SITE(119929)))) {
{
(void)({ const Value t182326 = K_80777; ({ const Value t182327[] = {listed({listed({add(add(X_80851, Value(q2_80857)), Value(0.04)), Value(y_80859), Value((0.03 + k_80858))}), listed({add(add(X_80851, Value(q2_80857)), Value(0.62)), Value(y_80859), Value((0.03 + k_80858))}), listed({add(add(X_80851, Value(q2_80857)), Value(0.6)), Value((y_80859 + 0.19)), Value((0.03 + k_80858))}), listed({add(add(X_80851, Value(q2_80857)), Value(0.06)), Value((y_80859 + 0.19)), Value((0.03 + k_80858))})}), ({ const Value t182328[] = {c2_80856, Value((0.8 + (0.16 * num(({ const Value t182329[] = {Value(e_80855), Value(3.0)}; call(h4_80853, undefined, t182329, uint32_t(2)); })))))}; call(G.dim6_3307, undefined, t182328, uint32_t(2)); })}; invoke(t182326, NM(644), SITE(119930), t182327, uint32_t(2)); }); });
continue;
}
}
(void)({ const Value t182330 = K_80777; ({ const Value t182331[] = {listed({listed({add(add(X_80851, Value(q2_80857)), Value(0.05)), Value(y_80859), Value((0.04 + k_80858))}), listed({add(add(X_80851, Value(q2_80857)), Value(0.6)), Value(y_80859), Value((0.04 + k_80858))}), listed({add(add(X_80851, Value(q2_80857)), Value(0.66)), Value((y_80859 + 0.12)), Value((0.02 + k_80858))}), listed({add(X_80851, Value(q2_80857)), Value((y_80859 + 0.12)), Value((0.02 + k_80858))})}), ({ const Value t182332[] = {c2_80856, Value(0.8)}; call(G.dim6_3307, undefined, t182332, uint32_t(2)); })}; invoke(t182330, NM(644), SITE(119931), t182331, uint32_t(2)); }); });
(void)({ const Value t182333 = K_80777; ({ const Value t182334[] = {listed({listed({add(X_80851, Value(q2_80857)), Value((y_80859 + 0.12)), Value((0.02 + k_80858))}), listed({add(add(X_80851, Value(q2_80857)), Value(0.66)), Value((y_80859 + 0.12)), Value((0.02 + k_80858))}), listed({add(add(X_80851, Value(q2_80857)), Value(0.58)), Value((y_80859 + 0.21)), Value((0.16 + k_80858))}), listed({add(add(X_80851, Value(q2_80857)), Value(0.08)), Value((y_80859 + 0.21)), Value((0.16 + k_80858))})}), c2_80856}; invoke(t182333, NM(644), SITE(119932), t182334, uint32_t(2)); }); });
(void)({ const Value t182335 = K_80777; ({ const Value t182336[] = {add(X_80851, Value(q2_80857)), Value((0.03 + k_80858)), Value((0.5 + k_80858)), Value(y_80859), Value((y_80859 + 0.2)), ({ const Value t182337[] = {c2_80856, Value(0.7)}; call(G.dim6_3307, undefined, t182337, uint32_t(2)); })}; invoke(t182335, NM(84), SITE(119933), t182336, uint32_t(6)); }); });
if ((e_80855 == (n3_80854 - 1.0))) {
(void)({ const Value t182338 = K_80777; ({ const Value t182339[] = {add(add(X_80851, Value(q2_80857)), Value(0.06)), add(add(X_80851, Value(q2_80857)), Value(0.6)), Value((0.14 + k_80858)), Value((0.5 + k_80858)), Value((y_80859 + 0.21)), Value((y_80859 + 0.19)), ({ const Value t182340[] = {c2_80856, Value(1.08)}; call(G.dim6_3307, undefined, t182340, uint32_t(2)); })}; invoke(t182338, NM(418), SITE(119934), t182339, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// bamboo 103633
Value w13389(const Call& c) { (void)c;   const Value K_80777 = c.fn->held_()[0]; const Value bam_80782 = c.fn->held_()[1]; const Value a2_80778 = c.fn->held_()[2]; const Value b_80779 = c.fn->held_()[3]; const Value g_80780 = c.fn->held_()[4]; const Value S37_80783 = c.fn->held_()[5];  Value A3_80860 = c[0]; Value B12_80861 = c[1]; 
return f13376(A3_80860, B12_80861, 2.3, Value(function(w13390, "", 3, {K_80777, bam_80782}, 2)), a2_80778, b_80779, g_80780, S37_80783);
}
// up 104383
Value w13442(const Call& c) { (void)c;      
return TX(2972);
}
// function 106115
Value w13600(const Call& c) { (void)c;     Value p_81931 = c[0]; 
return element(p_81931, 0.0);
}
// A3 106480
Value f13707(Value d_82478, Value o_82479, Value y_82480, Value pt_82471, Value f3_82472, Value side7_82475, double last4_82473) { 
Value p_82481 = ({ const Value t185640[] = {f3_82472, Value((num(side7_82475) * (last4_82473 - num(o_82479)))), y_82480}; call(pt_82471, undefined, t185640, uint32_t(3)); });
return listed({({ Value t185641 = element(p_82481, 0.0); add(t185641, Value((num(get(f3_82472, NM(115), SITE(121866))) * num(d_82478)))); }), element(p_82481, 1.0), Value(({ Value t185642 = element(p_82481, 2.0); (num(t185642) - (num(get(f3_82472, NM(128), SITE(121867))) * num(d_82478))); }))});
}
// function 106926
Value w13781(const Call& c) { (void)c;   const double w_82857 = num(c.fn->held_()[0]); const double h4_82858 = num(c.fn->held_()[1]); const Value t_82859 = c.fn->held_()[2];  Value B12_82861 = c[0]; 
(void)({ const Value t186219 = B12_82861; ({ const Value t186220[] = {Value(((-w_82857) / 2.0)), Value(0.0), Value(w_82857), Value(h4_82858), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(0.5)}; invoke(t186219, NM(82), SITE(122440), t186220, uint32_t(6)); }); });
(void)({ const Value t186221 = B12_82861; ({ const Value t186222[] = {t_82859, Value(0.0), Value((h4_82858 * 0.27)), Value(Jmin((h4_82858 * 0.72), ((w_82857 * 1.9) / num(lengthOf(t_82859, SITE(122441)))))), listed({Value(255.0), Value(232.0), Value(190.0)})}; invoke(t186221, NM(37), SITE(122442), t186222, uint32_t(5)); }); });
return undefined;
}
// read3 108048
Value w13833(const Call& c) { Globals& G = *now_; (void)c;     Value what_83090 = c[0]; Value ground5_83091 = c[1]; 
Value H6_83092 = (truthy(ground5_83091) ? ({ Obj* t186571 = object(2); copyInto(t186571, ({ const Value t186572[] = {what_83090}; call(G.hintOf_3442, undefined, t186572, uint32_t(1)); })); t186571->put(NM(364), ground5_83091); Value{t186571}; }) : ({ const Value t186573[] = {what_83090}; call(G.hintOf_3442, undefined, t186573, uint32_t(1)); }));
return (truthy(get(H6_83092, NM(637), SITE(122702))) ? null : Value(function(w13834, "", 1, {H6_83092}, 2)));
}
// function 108050
Value w13834(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_83092 = c.fn->held_()[0];  Value c2_83093 = c[0]; 
Value f3_83094 = f3920(get(c2_83093, NM(1727), SITE(122703)), H6_83092);
if ((!truthy(lengthOf(get(f3_83094, NM(183), SITE(122704)), SITE(122705))) || !truthy(({ const Value t186574 = get(f3_83094, NM(183), SITE(122706)); ({ const Value t186575[] = {Value(function(w13835, "", 1, {}, 2))}; invoke(t186574, NM(55), SITE(122707), t186575, uint32_t(1)); }); })))) {
return null;
}
(void)({ const Value t186576 = get(get(c2_83093, NM(1727), SITE(122708)), NM(230), SITE(122709)); set(f3_83094, NM(230), t186576, SITE(122710)); t186576; });
(void)({ const Value t186578 = ({ Value t186577 = get(c2_83093, NM(1166), SITE(122711)); f4052(t186577, c2_83093, f3_83094, G.sheet4_3438, H6_83092); }); set(f3_83094, NM(1408), t186578, SITE(122712)); t186578; });
if (truthy(({ const Value t186579 = get(f3_83094, NM(183), SITE(122713)); ({ const Value t186580[] = {Value(function(w13836, "", 1, {}, 2))}; invoke(t186579, NM(55), SITE(122714), t186580, uint32_t(1)); }); }))) {
{

(void)({ const Value t186583 = ({ const Value t186581 = get(f3_83094, NM(183), SITE(122715)); ({ const Value t186582[] = {Value(function(w13838, "", 1, {}, 2))}; invoke(t186581, NM(52), SITE(122716), t186582, uint32_t(1)); }); }); set(f3_83094, NM(183), t186583, SITE(122717)); t186583; });
if (!truthy(({ const Value t186584 = get(f3_83094, NM(183), SITE(122718)); ({ const Value t186585[] = {Value(function(w13839, "", 1, {}, 2))}; invoke(t186584, NM(55), SITE(122719), t186585, uint32_t(1)); }); }))) {
return null;
}
(void)({ const Value t186587 = ({ Value t186586 = get(c2_83093, NM(1166), SITE(122720)); f4052(t186586, c2_83093, f3_83094, G.sheet4_3438, H6_83092); }); set(f3_83094, NM(1408), t186587, SITE(122721)); t186587; });
}
}
for (Walk t186588(get(f3_83094, NM(183), SITE(122722))); t186588.next();) { Value s2_83101 = t186588.now();
for (Walk t186589(listed({s2_83101, get(s2_83101, NM(249), SITE(122723)), get(s2_83101, NM(1169), SITE(122724))})); t186589.next();) { Value q2_83102 = t186589.now();
if (truthy(q2_83102)) {
(void)({ const Value t186590 = get(q2_83102, NM(128), SITE(122725)); set(q2_83102, NM(3092), t186590, SITE(122726)); t186590; });
}
}
}
return f3_83094;
}
// h4 108663
double f13881(double k_83153, Value n3_83150) { 
double s2_83154 = (std::sin(((num(n3_83150) * 12.9898) + (k_83153 * 78.233))) * 43758.5453);
return (s2_83154 - std::floor(s2_83154));
}
// move 108828
Value w13893(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_83226 = c[0]; 
Value S37_83227 = get(self, NM(601), SITE(122857)); Value K_83228 = get(self, NM(988), SITE(122858)); Value B12_83229 = get(self, NM(799), SITE(122859)); Value Z6_83230 = get(self, NM(623), SITE(122860)); Value wind_83231 = get(self, NM(273), SITE(122861));
{ double i_83232 = 0.0;
for (; ({ double t186783 = i_83232; less(Value(t186783), lengthOf(S37_83227, SITE(122862)), 0); }); (void)(i_83232 = (i_83232 + 9.0))) {
if (less(element(S37_83227, (i_83232 + 4.0)), Value(0.0), 1)) {
{
if (({ Value t186788 = ({ const Value t186784 = S37_83227; const Value t186785 = Value((i_83232 + 5.0)); const Value t186786 = element(t186784, t186785); const Value t186787 = add(t186786, dt_83226); put(t186784, t186785, t186787); t186787; }); less(t186788, element(S37_83227, (i_83232 + 4.0)), 3); })) {
{
(void)({ const double t186789 = 0.0; put(S37_83227, Value((i_83232 + 4.0)), Value(t186789)); t186789; });
continue;
}
}
Value m3_83233 = ({ Value t186790 = G.SM_3470; element(t186790, element(S37_83227, (i_83232 + 6.0))); }); double d_83234 = std::exp(((-num(element(m3_83233, 5.0))) * num(dt_83226)));
(void)({ double t186792 = (i_83232 + 2.0); ({ const Value t186791 = add(wind_83231, Value(((num(element(S37_83227, (i_83232 + 2.0))) - num(wind_83231)) * d_83234))); put(S37_83227, Value(t186792), t186791); t186791; }); });
(void)({ double t186795 = (i_83232 + 3.0); ({ const double t186794 = ({ double t186793 = (num(element(S37_83227, (i_83232 + 3.0))) * d_83234); (t186793 + (num(element(m3_83233, 4.0)) * num(dt_83226))); }); put(S37_83227, Value(t186795), Value(t186794)); t186794; }); });
(void)({ const Value t186796 = S37_83227; const Value t186797 = Value(i_83232); const Value t186798 = element(t186796, t186797); const Value t186799 = add(t186798, Value((num(element(S37_83227, (i_83232 + 2.0))) * num(dt_83226)))); put(t186796, t186797, t186799); t186799; });
(void)({ double t186802 = (i_83232 + 1.0); ({ const double t186801 = Jmax(0.03, num(({ Value t186800 = element(S37_83227, (i_83232 + 1.0)); add(t186800, Value((num(element(S37_83227, (i_83232 + 3.0))) * num(dt_83226)))); }))); put(S37_83227, Value(t186802), Value(t186801)); t186801; }); });
}
}
} }
{ double i_83235 = 0.0;
for (; ({ double t186804 = i_83235; less(Value(t186804), lengthOf(K_83228, SITE(122863)), 0); }); (void)(i_83235 = (i_83235 + 6.0))) {
if (less(element(K_83228, (i_83235 + 4.0)), Value(0.0), 1)) {
{
(void)({ const Value t186805 = K_83228; const Value t186806 = Value((i_83235 + 4.0)); const Value t186807 = element(t186805, t186806); const double t186808 = (num(t186807) - num(dt_83226)); put(t186805, t186806, Value(t186808)); t186808; });
{
double q2_83236 = std::exp(((-1.6) * num(dt_83226)));
(void)({ const Value t186809 = K_83228; const Value t186810 = Value((i_83235 + 2.0)); const Value t186811 = element(t186809, t186810); const double t186812 = (num(t186811) * q2_83236); put(t186809, t186810, Value(t186812)); t186812; });
(void)({ double t186815 = (i_83235 + 3.0); ({ const double t186814 = ({ double t186813 = (num(element(K_83228, (i_83235 + 3.0))) * q2_83236); (t186813 - (G.G11_3463 * num(dt_83226))); }); put(K_83228, Value(t186815), Value(t186814)); t186814; }); });
}
(void)({ const Value t186816 = K_83228; const Value t186817 = Value(i_83235); const Value t186818 = element(t186816, t186817); const Value t186819 = add(t186818, Value((num(element(K_83228, (i_83235 + 2.0))) * num(dt_83226)))); put(t186816, t186817, t186819); t186819; });
(void)({ const Value t186820 = K_83228; const Value t186821 = Value((i_83235 + 1.0)); const Value t186822 = element(t186820, t186821); const Value t186823 = add(t186822, Value((num(element(K_83228, (i_83235 + 3.0))) * num(dt_83226)))); put(t186820, t186821, t186823); t186823; });
if (less(element(K_83228, (i_83235 + 1.0)), Value(0.0), 0)) {
{
(void)({ const double t186824 = 0.0; put(K_83228, Value((i_83235 + 1.0)), Value(t186824)); t186824; });
(void)({ const Value t186825 = K_83228; const Value t186826 = Value((i_83235 + 3.0)); const Value t186827 = element(t186825, t186826); const double t186828 = (num(t186827) * (-0.35)); put(t186825, t186826, Value(t186828)); t186828; });
(void)({ const Value t186829 = K_83228; const Value t186830 = Value((i_83235 + 2.0)); const Value t186831 = element(t186829, t186830); const double t186832 = (num(t186831) * 0.7); put(t186829, t186830, Value(t186832)); t186832; });
}
}
}
}
} }
{ double i_83237 = 0.0;
for (; ({ double t186834 = i_83237; less(Value(t186834), lengthOf(B12_83229, SITE(122864)), 0); }); (void)(i_83237 = (i_83237 + 11.0))) {
if ((less(element(B12_83229, (i_83237 + 9.0)), Value(0.0), 1) && less(element(B12_83229, (i_83237 + 9.0)), Value(3.0), 0))) {
{
{
double j_83247 = ((i_83237 / 11.0) * 3.0);
(void)({ const Value t186835 = Z6_83230; const Value t186836 = Value(j_83247); const Value t186837 = element(t186835, t186836); const Value t186838 = add(t186837, Value((num(element(Z6_83230, (j_83247 + 1.0))) * num(dt_83226)))); put(t186835, t186836, t186838); t186838; });
if (equal(element(B12_83229, (i_83237 + 3.0)), Value(0.0))) {
(void)({ const Value t186839 = Z6_83230; const Value t186840 = Value((j_83247 + 1.0)); const Value t186841 = element(t186839, t186840); const double t186842 = (num(t186841) * std::exp(((-num(dt_83226)) * 4.0))); put(t186839, t186840, Value(t186842)); t186842; });
}
}
Value ty_83238 = element(B12_83229, (i_83237 + 8.0)); bool cap4_83239 = ((equal(ty_83238, get(G.BIT_3475, NM(596), SITE(122865))) || equal(ty_83238, get(G.BIT_3475, NM(35), SITE(122866)))) || equal(ty_83238, get(G.BIT_3475, NM(539), SITE(122867)))); bool round13_83240 = (cap4_83239 || equal(ty_83238, get(G.BIT_3475, NM(750), SITE(122868))));
if (equal(element(B12_83229, (i_83237 + 9.0)), Value(2.0))) {
{
(void)({ const Value t186843 = B12_83229; const Value t186844 = Value((i_83237 + 10.0)); const Value t186845 = element(t186843, t186844); const Value t186846 = add(t186845, dt_83226); put(t186843, t186844, t186846); t186846; });
double left_83248 = (2.3 - num(element(B12_83229, (i_83237 + 10.0))));
(void)({ const Value t186847 = B12_83229; const Value t186848 = Value(i_83237); const Value t186849 = element(t186847, t186848); const Value t186850 = add(t186849, Value((num(element(B12_83229, (i_83237 + 2.0))) * num(dt_83226)))); put(t186847, t186848, t186850); t186850; });
(void)({ const Value t186851 = B12_83229; const Value t186852 = Value((i_83237 + 2.0)); const Value t186853 = element(t186851, t186852); const double t186854 = (num(t186853) * std::exp(((-num(dt_83226)) * 2.2))); put(t186851, t186852, Value(t186854)); t186854; });
if ((left_83248 < 0.02)) {
{
(void)({ const double t186855 = 3.0; put(B12_83229, Value((i_83237 + 9.0)), Value(t186855)); t186855; });
(void)({ const double t186856 = 0.03; put(B12_83229, Value((i_83237 + 1.0)), Value(t186856)); t186856; });
}
} else {
(void)({ const Value t186857 = B12_83229; const Value t186858 = Value((i_83237 + 4.0)); const Value t186859 = element(t186857, t186858); const Value t186860 = add(t186859, Value((((5.2 * Jpow((left_83248 / 2.3), (-0.42))) * G.TAU56_3462) * num(dt_83226)))); put(t186857, t186858, t186860); t186860; });
}
continue;
}
}
double air_83241 = (((equal(ty_83238, get(G.BIT_3475, NM(1169), SITE(122869))) || equal(ty_83238, get(G.BIT_3475, NM(3156), SITE(122870)))) || equal(ty_83238, get(G.BIT_3475, NM(581), SITE(122871)))) ? 0.5 : 0.08); double V3_83242 = ({ Value t186861 = element(B12_83229, (i_83237 + 2.0)); Jhypot(num(t186861), num(element(B12_83229, (i_83237 + 3.0)))); }); double dr_83243 = std::exp(((((-air_83241) * V3_83242) * num(dt_83226)) * 0.12));
(void)({ const Value t186862 = B12_83229; const Value t186863 = Value((i_83237 + 2.0)); const Value t186864 = element(t186862, t186863); const double t186865 = (num(t186864) * dr_83243); put(t186862, t186863, Value(t186865)); t186865; });
(void)({ double t186868 = (i_83237 + 3.0); ({ const double t186867 = ({ double t186866 = (num(element(B12_83229, (i_83237 + 3.0))) * dr_83243); (t186866 - (G.G11_3463 * num(dt_83226))); }); put(B12_83229, Value(t186868), Value(t186867)); t186867; }); });
(void)({ const Value t186869 = B12_83229; const Value t186870 = Value(i_83237); const Value t186871 = element(t186869, t186870); const Value t186872 = add(t186871, Value((num(element(B12_83229, (i_83237 + 2.0))) * num(dt_83226)))); put(t186869, t186870, t186872); t186872; });
if (truthy(({ const Value t186876 = ({ const Value t186875 = get(self, NM(872), SITE(122872)); !truthy(t186875) ? t186875 : Value(({ Value t186874 = element(B12_83229, i_83237); less(t186874, Value((num(({ const Value t186873 = get(self, NM(3157), SITE(122873)); !t186873.none() ? t186873 : Value((num(get(get(self, NM(3158), SITE(122874)), NM(534), SITE(122875))) - 1.2)); })) - 0.1)), 0); })); }); !truthy(t186876) ? t186876 : Value(less(element(B12_83229, (i_83237 + 2.0)), Value(0.0), 0)); }))) {
(void)({ const Value t186877 = B12_83229; const Value t186878 = Value((i_83237 + 2.0)); const Value t186879 = element(t186877, t186878); const double t186880 = (num(t186879) * (-0.25)); put(t186877, t186878, Value(t186880)); t186880; });
}
(void)({ const Value t186881 = B12_83229; const Value t186882 = Value((i_83237 + 1.0)); const Value t186883 = element(t186881, t186882); const Value t186884 = add(t186883, Value((num(element(B12_83229, (i_83237 + 3.0))) * num(dt_83226)))); put(t186881, t186882, t186884); t186884; });
(void)({ const Value t186885 = B12_83229; const Value t186886 = Value((i_83237 + 4.0)); const Value t186887 = element(t186885, t186886); const Value t186888 = add(t186887, Value((num(element(B12_83229, (i_83237 + 5.0))) * num(dt_83226)))); put(t186885, t186886, t186888); t186888; });
Value low9_83244 = (round13_83240 ? element(B12_83229, (i_83237 + 6.0)) : Value(Jmax(0.015, ({ double t186890 = (({ double t186889 = std::fabs(std::sin(num(element(B12_83229, (i_83237 + 4.0))))); (t186889 * num(element(B12_83229, (i_83237 + 6.0)))); }) * 0.5); (t186890 + (num(element(B12_83229, (i_83237 + 7.0))) * 0.5)); }))));
if (less(element(B12_83229, (i_83237 + 1.0)), low9_83244, 3)) {
continue;
}
(void)({ const Value t186891 = low9_83244; put(B12_83229, Value((i_83237 + 1.0)), t186891); t186891; });
Value vy_83245 = element(B12_83229, (i_83237 + 3.0));
if (less(vy_83245, Value((-0.35)), 0)) {
{
(void)({ double t186894 = (i_83237 + 3.0); ({ const double t186893 = ({ double t186892 = (-num(vy_83245)); (t186892 * num(element(G.BOUNCE_3476, ty_83238))); }); put(B12_83229, Value(t186894), Value(t186893)); t186893; }); });
(void)({ const Value t186895 = B12_83229; const Value t186896 = Value((i_83237 + 2.0)); const Value t186897 = element(t186895, t186896); const double t186898 = (num(t186897) * (1.0 - (num(element(G.GRIP_3477, ty_83238)) * 0.4))); put(t186895, t186896, Value(t186898)); t186898; });
(void)({ double t186902 = (i_83237 + 5.0); ({ const double t186901 = (round13_83240 ? ({ double t186899 = (-num(element(B12_83229, (i_83237 + 2.0)))); (t186899 / num(element(B12_83229, (i_83237 + 6.0)))); }) : ({ double t186900 = (num(element(B12_83229, (i_83237 + 5.0))) * 0.6); (t186900 + (num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 2.0)); })); put(B12_83229, Value(t186902), Value(t186901)); t186901; }); });
continue;
}
}
(void)({ const double t186903 = 0.0; put(B12_83229, Value((i_83237 + 3.0)), Value(t186903)); t186903; });
double f3_83246 = (({ double t186905 = ({ Value t186904 = element(G.GRIP_3477, ty_83238); (num(t186904) * G.G11_3463); }); (t186905 * (cap4_83239 ? 0.35 : (equal(ty_83238, get(G.BIT_3475, NM(750), SITE(122876))) ? 0.4 : 1.0))); }) * num(dt_83226));
(void)({ double t186908 = (i_83237 + 2.0); ({ const double t186907 = ((std::fabs(num(element(B12_83229, (i_83237 + 2.0)))) <= f3_83246) ? 0.0 : ({ Value t186906 = element(B12_83229, (i_83237 + 2.0)); (num(t186906) - (Jsign(num(element(B12_83229, (i_83237 + 2.0)))) * f3_83246)); })); put(B12_83229, Value(t186908), Value(t186907)); t186907; }); });
if (round13_83240) {
(void)({ double t186911 = (i_83237 + 5.0); ({ const double t186910 = ({ double t186909 = (-num(element(B12_83229, (i_83237 + 2.0)))); (t186909 / num(element(B12_83229, (i_83237 + 6.0)))); }); put(B12_83229, Value(t186911), Value(t186910)); t186910; }); });
} else {
{
double flat10_83249 = (Jround((num(element(B12_83229, (i_83237 + 4.0))) / M_PI)) * M_PI);
(void)({ const Value t186912 = B12_83229; const Value t186913 = Value((i_83237 + 4.0)); const Value t186914 = element(t186912, t186913); const Value t186915 = add(t186914, Value(({ double t186916 = (flat10_83249 - num(element(B12_83229, (i_83237 + 4.0)))); (t186916 * Jmin(1.0, (num(dt_83226) * 14.0))); }))); put(t186912, t186913, t186915); t186915; });
(void)({ const Value t186917 = B12_83229; const Value t186918 = Value((i_83237 + 5.0)); const Value t186919 = element(t186917, t186918); const double t186920 = (num(t186919) * std::exp(((-num(dt_83226)) * 12.0))); put(t186917, t186918, Value(t186920)); t186920; });
}
}
if (cap4_83239) {
{
if (((!truthy(get(self, NM(1982), SITE(122877))) || less(get(get(self, NM(1982), SITE(122878)), NM(122), SITE(122879)), Value(0.9), 1)) && (std::fabs(num(element(B12_83229, (i_83237 + 2.0)))) < 0.45))) {
{
(void)({ const double t186921 = 2.0; put(B12_83229, Value((i_83237 + 9.0)), Value(t186921)); t186921; });
(void)({ const double t186922 = 0.0; put(B12_83229, Value((i_83237 + 10.0)), Value(t186922)); t186922; });
(void)({ const double t186923 = 0.0; put(B12_83229, Value((i_83237 + 4.0)), Value(t186923)); t186923; });
}
}
}
} else {
if ((equal(element(B12_83229, (i_83237 + 2.0)), Value(0.0)) && (std::fabs(num(element(B12_83229, (i_83237 + 5.0)))) < 0.2))) {
{
(void)({ const double t186924 = 3.0; put(B12_83229, Value((i_83237 + 9.0)), Value(t186924)); t186924; });
if (!round13_83240) {
{
(void)({ double t186926 = (i_83237 + 4.0); ({ const double t186925 = (Jround((num(element(B12_83229, (i_83237 + 4.0))) / M_PI)) * M_PI); put(B12_83229, Value(t186926), Value(t186925)); t186925; }); });
(void)({ double t186928 = (i_83237 + 1.0); ({ const double t186927 = (num(element(B12_83229, (i_83237 + 7.0))) * 0.5); put(B12_83229, Value(t186928), Value(t186927)); t186927; }); });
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
// function 110261
Value w13933(const Call& c) { (void)c;     Value q2_83383 = c[0]; 
return Value((truthy(get(q2_83383, NM(3033), SITE(123180))) ? 1.0 : 0.0));
}
// pt 110883
Value f14018(Value A3_83823, Value B12_83824, double f3_83825) { 
return ({ const Value t188358 = get(A3_83823, NM(221), SITE(124199)); ({ const Value t188359[] = {Value(function(w14019, "", 2, {B12_83824, Value(f3_83825)}, 2))}; invoke(t188358, NM(16), SITE(124200), t188359, uint32_t(1)); }); });
}
// function 110944
Value w14038(const Call& c) { (void)c;   const Value X2_83875 = c.fn->held_()[0]; const Value r_83876 = c.fn->held_()[1];  Value q2_83877 = c[0]; 
return Value((less(X2_83875, Value((num(get(q2_83877, NM(77), SITE(124241))) - num(r_83876))), 1) && less(X2_83875, add(get(q2_83877, NM(75), SITE(124242)), r_83876), 0)));
}
// function 110991
Value w14055(const Call& c) { (void)c;   const Value p_83918 = c.fn->held_()[0];  Value q2_83923 = c[0]; 
return Value((std::fabs(({ Value t188438 = get(q2_83923, NM(77), SITE(124316)); (num(t188438) - num(get(p_83918, NM(77), SITE(124317)))); })) < 45.0));
}
// function 111595
Value w14169(const Call& c) { (void)c;   const Value face4_84579 = c.fn->held_()[0]; const Value st4_84533 = c.fn->held_()[1];  Value K_84583 = c[0]; 
(void)({ const Value t189969 = ({ const Value t189968 = ({ const Value t189967 = ({ Value t189965; t189965 = ({ const Value t189966 = face4_84579; if (t189966.none()) goto L189964; get(t189966, NM(307), SITE(125830)); }); L189964: t189965; }); truthy(t189967) ? t189967 : get(get(get(st4_84533, NM(4), SITE(125831)), NM(78), SITE(125832)), NM(1367), SITE(125833)); }); truthy(t189968) ? t189968 : get(K_84583, NM(1367), SITE(125834)); }); ({ const Value t189970[] = {({ Obj* t189971 = object(2); copyInto(t189971, K_84583); t189971->put(NM(388), Value(true)); Value{t189971}; })}; call(t189969, undefined, t189970, uint32_t(1)); }); });
return undefined;
}
// wall4 111943
Value f14205(Value a3_84905, Value b_84906, Value ha_84907, Value hb_84908, Value V3_84884, Value lean5_84879) { 
for (Walk t190393(listed({listed({a3_84905, Value(0.0)}), listed({b_84906, Value(0.0)}), listed({b_84906, hb_84908}), listed({a3_84905, Value(0.0)}), listed({b_84906, hb_84908}), listed({a3_84905, ha_84907})})); t190393.next();) { const Value t190394 = listOf(t190393.now()); Value q2_84909 = element(t190394, 0.0); Value y_84910 = element(t190394, 1.0);
(void)({ const Value t190395 = V3_84884; ({ Arr* t190396 = array(6); spread(t190396, q2_84909); t190396->push(Value((-1.0))); t190396->push(Value((-1.0))); t190396->push(Value(0.0)); t190396->push(y_84910); spread(t190396, lean5_84879); const Value t190396r = invoke(t190395, NM(2), SITE(126293), t190396->a, uint32_t(t190396->n)); keep(t190396); t190396r; }); });
}
return undefined;
}
// shell2 113931
Value w14323(const Call& c) { Globals& G = *now_; (void)c;     Value s2_85497 = c[0]; 
Value d_85498 = ({ const Value t191746 = G.shells_3632; ({ const Value t191747[] = {s2_85497}; invoke(t191746, NM(176), SITE(127507), t191747, uint32_t(1)); }); });
if (!truthy(d_85498)) {
(void)({ const Value t191748 = G.shells_3632; ({ const Value t191749[] = {s2_85497, (d_85498 = add(add(TX(1643), ({ const Value t191758 = ({ const Value t191756 = ({ Arr* t191750 = array(2); spread(t191750, s2_85497); spread(t191750, ({ const Value t191754 = ({ const Value t191753 = ({ const Value t191751 = s2_85497; ({ const Value t191752[] = {Value(0.0), (truthy(element(element(s2_85497, (num(lengthOf(s2_85497, SITE(127508))) - 1.0)), 0.0)) ? ({ 0.0; undefined; }) : Value((-1.0)))}; invoke(t191751, NM(211), SITE(127509), t191752, uint32_t(2)); }); }); invoke(t191753, NM(201), SITE(127510), nullptr, uint32_t(0)); }); ({ const Value t191755[] = {Value(function(w14324, "", 1, {}, 2))}; invoke(t191754, NM(16), SITE(127511), t191755, uint32_t(1)); }); })); Value{t191750}; }); ({ const Value t191757[] = {Value(function(w14325, "", 1, {}, 2))}; invoke(t191756, NM(16), SITE(127512), t191757, uint32_t(1)); }); }); ({ const Value t191759[] = {TX(2502)}; invoke(t191758, NM(17), SITE(127513), t191759, uint32_t(1)); }); })), TX(2503)))}; invoke(t191748, NM(179), SITE(127514), t191749, uint32_t(2)); }); });
}
return d_85498;
}
// back 114233
Value w14343(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85561 = c[0]; 
Value d_85562 = ({ const Value t191877[] = {Value(44.0), Value(27.0), Value(92.0), Value(33.0), Value(12.0), Value(0.0), Value(2.0)}; call(G.pan2_3630, undefined, t191877, uint32_t(7)); });
(void)({ const Value t191878 = P14_85561; ({ const Value t191879[] = {d_85562, Value(0.6), TX(2505), Value(0.8)}; invoke(t191878, NM(183), SITE(127559), t191879, uint32_t(4)); }); });
for (Walk t191880(listed({Value(80.0), Value(84.0), Value(88.0)})); t191880.next();) { Value y_85563 = t191880.now();
for (Walk t191881(listed({Value(6.0), Value(13.5), Value(21.0)})); t191881.next();) { Value x_85564 = t191881.now();
(void)({ const Value t191882 = P14_85561; ({ const Value t191883[] = {({ const Value t191884[] = {Value((num(x_85564) - 2.8)), y_85563, add(x_85564, Value(2.8)), add(y_85563, Value(1.5)), Value(0.7)}; call(G.bx_3628, undefined, t191884, uint32_t(5)); }), TX(1424), Value(0.75)}; invoke(t191882, NM(96), SITE(127560), t191883, uint32_t(3)); }); });
}
}
(void)({ const Value t191885 = P14_85561; ({ const Value t191886[] = {({ const Value t191887[] = {Value((-4.0)), Value(68.0), Value(4.0), Value(71.0), Value(1.0)}; call(G.bx_3628, undefined, t191887, uint32_t(5)); }), TX(1423)}; invoke(t191885, NM(181), SITE(127561), t191886, uint32_t(2)); }); });
(void)({ const Value t191888[] = {P14_85561, listed({listed({Value(56.0), Value(58.0)}), listed({Value(64.5), Value(58.0)}), listed({Value(64.0), Value(74.0)}), listed({Value(57.0), Value(74.0)})}), TX(8836), Value(true), Value(3.6), TX(1423)}; call(G.lam_6673, undefined, t191888, uint32_t(6)); });
(void)({ const Value t191889 = P14_85561; ({ const Value t191890[] = {({ const Value t191891[] = {Value(24.0), Value(31.0), Value(28.0), Value(45.0), Value(1.8)}; call(G.bx_3628, undefined, t191891, uint32_t(5)); }), TX(1423)}; invoke(t191889, NM(96), SITE(127562), t191890, uint32_t(2)); }); });
return undefined;
}
// over 114324
Value w14349(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85572 = c[0]; 
(void)({ const Value t191974 = P14_85572; ({ const Value t191975[] = {({ const Value t191976[] = {Value(56.5), Value(166.0), Value(60.5), Value(172.0), Value(1.2)}; call(G.bx_3628, undefined, t191976, uint32_t(5)); }), TX(2510)}; invoke(t191974, NM(96), SITE(127587), t191975, uint32_t(2)); }); });
return undefined;
}
// nose 114552
Value w14367(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85612 = c[0]; 
(void)({ Value t192191 = ({ const Value t192190[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_3627, undefined, t192190, uint32_t(4)); }); f4565(P14_85612, t192191, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t192192 = P14_85612; ({ const Value t192193[] = {({ const Value t192194[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov_3629, undefined, t192194, uint32_t(3)); }), Value(0.5), TX(2532), Value(0.7)}; invoke(t192192, NM(1805), SITE(127652), t192193, uint32_t(4)); }); });
(void)({ const Value t192195 = P14_85612; ({ const Value t192196[] = {TX(1857), ({ const Value t192197[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_3627, undefined, t192197, uint32_t(4)); })}; invoke(t192195, NM(257), SITE(127653), t192196, uint32_t(2)); }); });
Value d_85613 = ({ const Value t192198[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3630, undefined, t192198, uint32_t(7)); });
(void)({ const Value t192199[] = {P14_85612, d_85613, Value(56.0), Value(69.0)}; call(G.hole2_3653, undefined, t192199, uint32_t(4)); });
(void)({ const Value t192200[] = {P14_85612, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(2532), Value(0.8)}; call(G.slats_3652, undefined, t192200, uint32_t(8)); });
(void)({ const Value t192201 = P14_85612; ({ const Value t192202[] = {d_85613, Value(1.1), TX(2549), Value(0.8)}; invoke(t192201, NM(183), SITE(127654), t192202, uint32_t(4)); }); });
(void)({ const Value t192203[] = {P14_85612, ({ const Value t192204[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan2_3630, undefined, t192204, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_3653, undefined, t192203, uint32_t(4)); });
(void)({ const Value t192205 = P14_85612; ({ const Value t192206[] = {({ const Value t192207[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov_3629, undefined, t192207, uint32_t(4)); }), TX(1424)}; invoke(t192205, NM(96), SITE(127655), t192206, uint32_t(2)); }); });
(void)f4577(P14_85612, 70.0, 32.0, 3.5);
return undefined;
}
// first 115770
Value w14456(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85827 = c[0]; 
(void)({ const Value t193611 = P14_85827; ({ const Value t193612[] = {({ const Value t193613[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan2_3630, undefined, t193613, uint32_t(5)); }), TX(2549)}; invoke(t193611, NM(181), SITE(128046), t193612, uint32_t(2)); }); });
(void)({ const Value t193614 = P14_85827; ({ const Value t193615[] = {({ const Value t193616[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan2_3630, undefined, t193616, uint32_t(5)); }), Value(311.0), Value(328.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t193614, NM(236), SITE(128047), t193615, uint32_t(4)); }); });
return undefined;
}
// tyre 117554
Value w14595(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86146 = c[0]; Value r_86147 = c[1]; Value w_86148 = c[2]; Value t195375 = c[3]; if (t195375.undef()) t195375 = Value(0.0); Value y_86149 = t195375; 
Value d_86150 = ({ const Value t195376[] = {Value(((-num(w_86148)) / 2.0)), y_86149, Value((num(w_86148) / 2.0)), add(y_86149, Value((2.0 * num(r_86147)))), Value((num(w_86148) * 0.45))}; call(G.bx_3628, undefined, t195376, uint32_t(5)); });
(void)({ const Value t195377 = P14_86146; ({ const Value t195378[] = {d_86150, TX(2551)}; invoke(t195377, NM(181), SITE(128582), t195378, uint32_t(2)); }); });
(void)({ const Value t195379 = P14_86146; ({ const Value t195380[] = {d_86150, Value(((-num(w_86148)) / 2.0)), Value((num(w_86148) / 2.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.5), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t195379, NM(1804), SITE(128583), t195380, uint32_t(4)); }); });
if (less(w_86148, Value(8.0), 1)) {
{ double i_86151 = 1.0;
for (; (i_86151 < 9.0); (i_86151 = (i_86151 + 1.0))) {
(void)({ const Value t195382 = P14_86146; ({ const Value t195383[] = {glue({TX(1643), Value((num(w_86148) * 0.12)), TX(1), add(y_86149, Value((({ double t195384 = (num(r_86147) * 2.0); (t195384 * i_86151); }) / 9.0))), TX(2502), Value((num(w_86148) * 0.42)), TX(1), add(add(y_86149, Value((({ double t195385 = (num(r_86147) * 2.0); (t195385 * i_86151); }) / 9.0))), Value(4.0))}), Value(0.8), TX(1424), Value(0.7)}; invoke(t195382, NM(1805), SITE(128584), t195383, uint32_t(4)); }); });
} }
}
return undefined;
}
// face 118227
Value w14634(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86287 = c[0]; 
(void)({ const Value t196326 = P14_86287; ({ const Value t196327[] = {({ const Value t196328[] = {Value((-90.0)), Value(28.0), Value(90.0), Value(50.0)}; call(G.bx_3628, undefined, t196328, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196326, NM(181), SITE(128915), t196327, uint32_t(3)); }); });
return undefined;
}
// rear 118283
Value w14640(const Call& c) { (void)c;     Value P14_86296 = c[0]; 
(void)f4617(P14_86296, 0.0);
return undefined;
}
// back 118640
Value w14675(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86368 = c[0]; 
Value d_86369 = ({ const Value t196737[] = {Value((-19.0)), Value(32.0), Value(19.0), Value(57.0), Value(4.0)}; call(G.bx_3628, undefined, t196737, uint32_t(5)); });
(void)({ const Value t196738 = P14_86368; ({ const Value t196739[] = {d_86369, Value(0.7), TX(2505), Value(0.8)}; invoke(t196738, NM(183), SITE(129029), t196739, uint32_t(4)); }); });
(void)({ const Value t196740 = P14_86368; ({ const Value t196741[] = {({ const Value t196742[] = {Value((-6.0)), Value(51.0), Value(6.0), Value(54.0), Value(1.0)}; call(G.bx_3628, undefined, t196742, uint32_t(5)); }), TX(2510)}; invoke(t196740, NM(181), SITE(129030), t196741, uint32_t(2)); }); });
(void)({ const Value t196743[] = {P14_86368, TX(46), ({ const Value t196744[] = {Value(12.0), Value(25.0), Value(22.0), Value(28.6), Value(1.4)}; call(G.bx_3628, undefined, t196744, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196743, uint32_t(3)); });
(void)({ const Value t196745[] = {P14_86368, TX(1857), ({ const Value t196746[] = {Value(23.0), Value(36.0), Value(25.4), Value(44.0), Value(1.0)}; call(G.bx_3628, undefined, t196746, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196745, uint32_t(3)); });
return undefined;
}
// front 120407
Value w14758(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86786 = c[0]; 
(void)({ const Value t200128 = P14_86786; ({ const Value t200129[] = {({ const Value t200130[] = {TX(9808)}; call(G.m_3758, undefined, t200130, uint32_t(1)); }), TX(1575)}; invoke(t200128, NM(181), SITE(130186), t200129, uint32_t(2)); }); });
(void)({ const Value t200131 = P14_86786; ({ const Value t200132[] = {({ const Value t200133[] = {TX(9808)}; call(G.m_3758, undefined, t200133, uint32_t(1)); }), Value(71.0), Value(85.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.3), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t200131, NM(236), SITE(130187), t200132, uint32_t(4)); }); });
(void)({ const Value t200134 = P14_86786; ({ const Value t200135[] = {TX(9809), Value(0.4), TX(1424), Value(0.5)}; invoke(t200134, NM(183), SITE(130188), t200135, uint32_t(4)); }); });
(void)({ const Value t200136 = P14_86786; ({ const Value t200137[] = {({ const Value t200138[] = {TX(9810)}; call(G.s_3757, undefined, t200138, uint32_t(1)); })}; invoke(t200136, NM(96), SITE(130189), t200137, uint32_t(1)); }); });
(void)({ const Value t200139 = P14_86786; ({ const Value t200140[] = {({ const Value t200141[] = {TX(9810)}; call(G.s_3757, undefined, t200141, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t200139, NM(1805), SITE(130190), t200140, uint32_t(4)); }); });
(void)({ const Value t200142 = P14_86786; ({ const Value t200143[] = {Value(71.5), Value(33.0), Value(38.0)}; invoke(t200142, NM(539), SITE(130191), t200143, uint32_t(3)); }); });
Value B12_86787 = ({ const Value t200144[] = {G.S52_3770, TX(9788)}; call(G.hull4_3759, undefined, t200144, uint32_t(2)); });
(void)({ const Value t200145 = P14_86786; ({ const Value t200146[] = {({ const Value t200147[] = {TX(9811)}; call(G.m_3758, undefined, t200147, uint32_t(1)); }), TX(1424)}; invoke(t200145, NM(181), SITE(130192), t200146, uint32_t(2)); }); });
(void)({ const Value t200148 = P14_86786; ({ const Value t200149[] = {B12_86787}; invoke(t200148, NM(181), SITE(130193), t200149, uint32_t(1)); }); });
(void)({ const Value t200150[] = {P14_86786, B12_86787, Value(141.0), Value(96.4), Value(12.0), Value(50.0)}; call(G.round10_3762, undefined, t200150, uint32_t(6)); });
(void)({ const Value t200151 = P14_86786; ({ const Value t200152[] = {({ const Value t200153[] = {TX(9812)}; call(G.s_3757, undefined, t200153, uint32_t(1)); }), Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.42)})})}; invoke(t200151, NM(1806), SITE(130194), t200152, uint32_t(4)); }); });
(void)({ const Value t200154 = P14_86786; ({ const Value t200155[] = {({ const Value t200156[] = {TX(9813)}; call(G.s_3757, undefined, t200156, uint32_t(1)); })}; invoke(t200154, NM(96), SITE(130195), t200155, uint32_t(1)); }); });
(void)({ const Value t200157 = P14_86786; ({ const Value t200158[] = {({ const Value t200159[] = {TX(9813)}; call(G.s_3757, undefined, t200159, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t200157, NM(1805), SITE(130196), t200158, uint32_t(4)); }); });
(void)({ const Value t200160 = P14_86786; ({ const Value t200161[] = {({ const Value t200162[] = {TX(9814)}; call(G.s_3757, undefined, t200162, uint32_t(1)); }), TX(1416)}; invoke(t200160, NM(96), SITE(130197), t200161, uint32_t(2)); }); });
Value I2_86788 = ({ const Value t200163[] = {TX(9815)}; call(G.s_3757, undefined, t200163, uint32_t(1)); });
(void)({ const Value t200164 = P14_86786; ({ const Value t200165[] = {I2_86788, TX(1424)}; invoke(t200164, NM(96), SITE(130198), t200165, uint32_t(2)); }); });
(void)({ const Value t200166 = P14_86786; ({ const Value t200167[] = {I2_86788, Value(0.8), TX(1416), Value(0.9)}; invoke(t200166, NM(1805), SITE(130199), t200167, uint32_t(4)); }); });
(void)({ const Value t200168 = P14_86786; ({ const Value t200169[] = {I2_86788, Value(0.35), TX(2505), Value(0.7)}; invoke(t200168, NM(1805), SITE(130200), t200169, uint32_t(4)); }); });
Value W8_86789 = ({ const Value t200170[] = {TX(9816)}; call(G.s_3757, undefined, t200170, uint32_t(1)); });
(void)({ const Value t200171 = P14_86786; ({ const Value t200172[] = {W8_86789, TX(1575)}; invoke(t200171, NM(96), SITE(130201), t200172, uint32_t(2)); }); });
(void)({ const Value t200173 = P14_86786; ({ const Value t200174[] = {W8_86789, Value(10.0), Value(38.0), listed({listed({Value(0.0), TX(1424), Value(0.42)}), listed({Value(0.6), TX(1424), Value(0.16)}), listed({Value(1.0), TX(1424), Value(0.03)})})}; invoke(t200173, NM(1806), SITE(130202), t200174, uint32_t(4)); }); });
(void)({ const Value t200175 = P14_86786; ({ const Value t200176[] = {W8_86789, Value(0.35), TX(1424), Value(0.6)}; invoke(t200175, NM(1805), SITE(130203), t200176, uint32_t(4)); }); });
(void)({ const Value t200177 = P14_86786; ({ const Value t200178[] = {({ const Value t200179[] = {TX(9817)}; call(G.s_3757, undefined, t200179, uint32_t(1)); })}; invoke(t200177, NM(96), SITE(130204), t200178, uint32_t(1)); }); });
Value A3_86790 = ({ const Value t200180[] = {TX(9818)}; call(G.m_3758, undefined, t200180, uint32_t(1)); });
(void)({ const Value t200181 = P14_86786; ({ const Value t200182[] = {A3_86790, TX(1424)}; invoke(t200181, NM(181), SITE(130205), t200182, uint32_t(2)); }); });
(void)({ const Value t200183 = P14_86786; ({ const Value t200184[] = {A3_86790, Value(0.8), TX(1355), Value(0.6)}; invoke(t200183, NM(183), SITE(130206), t200184, uint32_t(4)); }); });
(void)({ const Value t200185 = P14_86786; ({ const Value t200186[] = {A3_86790, Value(0.35), TX(2505), Value(0.8)}; invoke(t200185, NM(183), SITE(130207), t200186, uint32_t(4)); }); });
(void)({ const Value t200187 = P14_86786; ({ const Value t200188[] = {({ const Value t200189[] = {TX(9819)}; call(G.s_3757, undefined, t200189, uint32_t(1)); }), Value(62.0), Value(82.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t200187, NM(1806), SITE(130208), t200188, uint32_t(4)); }); });
Value H6_86791 = ({ const Value t200190[] = {TX(9820)}; call(G.m_3758, undefined, t200190, uint32_t(1)); });
(void)({ const Value t200191 = P14_86786; ({ const Value t200192[] = {({ const Value t200193[] = {TX(9821)}; call(G.m_3758, undefined, t200193, uint32_t(1)); }), TX(1424)}; invoke(t200191, NM(181), SITE(130209), t200192, uint32_t(2)); }); });
(void)({ const Value t200194 = P14_86786; ({ const Value t200195[] = {H6_86791, listed({Value(58.0), Value(65.0), Value(72.0)})}; invoke(t200194, NM(181), SITE(130210), t200195, uint32_t(2)); }); });
(void)({ const Value t200196 = P14_86786; ({ const Value t200197[] = {H6_86791, Value(58.0), Value(85.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t200196, NM(236), SITE(130211), t200197, uint32_t(4)); }); });
Value V3_86792 = ({ const Value t200198[] = {TX(9822)}; call(G.m_3758, undefined, t200198, uint32_t(1)); });
(void)({ const Value t200199 = P14_86786; ({ const Value t200200[] = {V3_86792, TX(1424)}; invoke(t200199, NM(181), SITE(130212), t200200, uint32_t(2)); }); });
(void)({ const Value t200201 = P14_86786; ({ const Value t200202[] = {V3_86792, Value(67.0), Value(76.4), listed({listed({Value(0.0), listed({Value(44.0), Value(52.0), Value(58.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(116.0), Value(128.0), Value(136.0)}), Value(0.4)})})}; invoke(t200201, NM(236), SITE(130213), t200202, uint32_t(4)); }); });
(void)({ const Value t200203 = P14_86786; ({ const Value t200204[] = {H6_86791, Value(0.4), TX(1424), Value(0.7)}; invoke(t200203, NM(183), SITE(130214), t200204, uint32_t(4)); }); });
(void)({ const Value t200205 = P14_86786; ({ const Value t200206[] = {({ const Value t200207[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box5_3761, undefined, t200207, uint32_t(5)); })}; invoke(t200205, NM(96), SITE(130215), t200206, uint32_t(1)); }); });
(void)({ const Value t200208 = P14_86786; ({ const Value t200209[] = {({ const Value t200210[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box5_3761, undefined, t200210, uint32_t(5)); }), Value(61.0), Value(67.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t200208, NM(1806), SITE(130216), t200209, uint32_t(4)); }); });
(void)({ const Value t200211 = P14_86786; ({ const Value t200212[] = {({ const Value t200213[] = {Value(41.0), Value(64.4), Value(11.6), Value(5.4), Value(1.4)}; call(G.box5_3761, undefined, t200213, uint32_t(5)); }), Value(0.35), TX(2505), Value(0.7)}; invoke(t200211, NM(1805), SITE(130217), t200212, uint32_t(4)); }); });
(void)({ const Value t200214 = P14_86786; ({ const Value t200215[] = {TX(9823), Value(1.0), TX(1416), Value(1.0)}; invoke(t200214, NM(1805), SITE(130218), t200215, uint32_t(4)); }); });
for (Walk t200216(listed({listed({Value(17.0), Value(49.0), Value(57.0), Value(45.0), Value(2.2)}), listed({Value(20.0), Value(53.0), Value(57.0), Value(44.0), Value(1.6)}), listed({Value(15.0), Value(30.0), Value(57.0), Value(23.0), Value(2.2)}), listed({Value(17.0), Value(26.0), Value(57.0), Value(22.0), Value(1.8)}), listed({Value(18.0), Value(52.0), Value(56.0), Value(27.0), Value(1.8)}), listed({Value(18.0), Value(42.0), Value(56.0), Value(40.0), Value(1.6)})})); t200216.next();) { const Value t200217 = listOf(t200216.now()); Value a2_86797 = element(t200217, 0.0); Value b_86798 = element(t200217, 1.0); Value c2_86799 = element(t200217, 2.0); Value d_86800 = element(t200217, 3.0); Value w_86801 = element(t200217, 4.0);
{
(void)({ const Value t200218 = P14_86786; ({ const Value t200219[] = {glue({TX(1643), a2_86797, TX(1), b_86798, TX(2502), c2_86799, TX(1), d_86800}), w_86801, listed({Value(24.0), Value(27.0), Value(30.0)}), Value(1.0)}; invoke(t200218, NM(1805), SITE(130219), t200219, uint32_t(4)); }); });
(void)({ const Value t200220 = P14_86786; ({ const Value t200221[] = {glue({TX(1643), a2_86797, TX(1), add(b_86798, Value((num(w_86801) * 0.25))), TX(2502), c2_86799, TX(1), add(d_86800, Value((num(w_86801) * 0.25)))}), Value((num(w_86801) * 0.25)), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.7)}; invoke(t200220, NM(1805), SITE(130220), t200221, uint32_t(4)); }); });
}
}
(void)({ const Value t200222 = P14_86786; ({ const Value t200223[] = {Value(73.4), Value(33.0), Value(35.4)}; invoke(t200222, NM(539), SITE(130221), t200223, uint32_t(3)); }); });
(void)({ const Value t200224 = P14_86786; ({ const Value t200225[] = {({ const Value t200226[] = {Value(73.4), Value(33.0), Value(35.4), Value(66.0), Value(5.0)}; call(G.box5_3761, undefined, t200226, uint32_t(5)); }), Value(0.0), Value(66.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(0.85), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.45)})})}; invoke(t200224, NM(1806), SITE(130222), t200225, uint32_t(4)); }); });
(void)({ const Value t200227 = P14_86786; ({ const Value t200228[] = {({ const Value t200229[] = {Value(73.4), Value(33.0), Value(35.4), Value(66.0), Value(5.0)}; call(G.box5_3761, undefined, t200229, uint32_t(5)); }), Value(0.35), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t200227, NM(1805), SITE(130223), t200228, uint32_t(4)); }); });
Value N8_86793 = ({ const Value t200230[] = {TX(9824)}; call(G.m_3758, undefined, t200230, uint32_t(1)); });
(void)({ const Value t200231 = P14_86786; ({ const Value t200232[] = {N8_86793}; invoke(t200231, NM(181), SITE(130224), t200232, uint32_t(1)); }); });
(void)({ const Value t200233 = P14_86786; ({ const Value t200234[] = {N8_86793, Value(23.0), Value(64.0), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.3), TX(1416), Value(0.1)}), listed({Value(0.65), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t200233, NM(236), SITE(130225), t200234, uint32_t(4)); }); });
(void)({ const Value t200235 = P14_86786; ({ const Value t200236[] = {N8_86793, Value((-22.6)), Value(22.6), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.22), TX(1766), Value(0.05)}), listed({Value(0.5), TX(1355), Value(0.2)}), listed({Value(0.78), TX(1766), Value(0.05)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t200235, NM(1804), SITE(130226), t200236, uint32_t(4)); }); });
(void)({ const Value t200237 = P14_86786; ({ const Value t200238[] = {N8_86793, Value(0.4), TX(2505), Value(0.7)}; invoke(t200237, NM(183), SITE(130227), t200238, uint32_t(4)); }); });
(void)({ const Value t200239 = P14_86786; ({ const Value t200240[] = {({ const Value t200242 = ({ const Value t200241[] = {TX(9825)}; call(G.m_3758, undefined, t200241, uint32_t(1)); }); ({ const Value t200243[] = {TX(2503), TX(2)}; invoke(t200242, NM(1537), SITE(130228), t200243, uint32_t(2)); }); }), Value(0.3), TX(1355), Value(0.3)}; invoke(t200239, NM(183), SITE(130229), t200240, uint32_t(4)); }); });
(void)({ const Value t200244 = P14_86786; ({ const Value t200245[] = {TX(9826), Value(0.5), TX(1424), Value(0.9)}; invoke(t200244, NM(183), SITE(130230), t200245, uint32_t(4)); }); });
(void)({ const Value t200246 = P14_86786; ({ const Value t200247[] = {TX(9827), Value(0.4), TX(1424), Value(0.8)}; invoke(t200246, NM(1805), SITE(130231), t200247, uint32_t(4)); }); });
(void)({ const Value t200248 = P14_86786; ({ const Value t200249[] = {({ const Value t200250[] = {TX(9828)}; call(G.s_3757, undefined, t200250, uint32_t(1)); }), TX(1416)}; invoke(t200248, NM(96), SITE(130232), t200249, uint32_t(2)); }); });
(void)({ const Value t200251 = P14_86786; ({ const Value t200252[] = {({ const Value t200253[] = {TX(9829)}; call(G.s_3757, undefined, t200253, uint32_t(1)); })}; invoke(t200251, NM(96), SITE(130233), t200252, uint32_t(1)); }); });
Value X_86794 = ({ const Value t200254[] = {TX(9830)}; call(G.m_3758, undefined, t200254, uint32_t(1)); });
Value Y_86795 = ({ const Value t200255[] = {TX(9831)}; call(G.s_3757, undefined, t200255, uint32_t(1)); });
(void)({ const Value t200256 = P14_86786; ({ const Value t200257[] = {Y_86795, TX(1575)}; invoke(t200256, NM(96), SITE(130234), t200257, uint32_t(2)); }); });
(void)({ const Value t200258 = P14_86786; ({ const Value t200259[] = {Y_86795, Value(13.0), Value(27.0), listed({listed({Value(0.0), TX(1424), Value(0.34)}), listed({Value(1.0), TX(1424), Value(0.03)})})}; invoke(t200258, NM(1806), SITE(130235), t200259, uint32_t(4)); }); });
(void)({ const Value t200260 = P14_86786; ({ const Value t200261[] = {Y_86795, Value(0.35), TX(1424), Value(0.6)}; invoke(t200260, NM(1805), SITE(130236), t200261, uint32_t(4)); }); });
(void)({ const Value t200262 = P14_86786; ({ const Value t200263[] = {({ const Value t200264[] = {TX(9832)}; call(G.s_3757, undefined, t200264, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.65)}; invoke(t200262, NM(1805), SITE(130237), t200263, uint32_t(4)); }); });
(void)({ const Value t200265 = P14_86786; ({ const Value t200266[] = {X_86794, TX(1575)}; invoke(t200265, NM(181), SITE(130238), t200266, uint32_t(2)); }); });
(void)({ const Value t200267 = P14_86786; ({ const Value t200268[] = {X_86794, Value(9.4), Value(17.0), listed({listed({Value(0.0), TX(1424), Value(0.42)}), listed({Value(1.0), TX(1424), Value(0.08)})})}; invoke(t200267, NM(236), SITE(130239), t200268, uint32_t(4)); }); });
(void)({ const Value t200269 = P14_86786; ({ const Value t200270[] = {X_86794, Value(0.35), TX(1424), Value(0.6)}; invoke(t200269, NM(183), SITE(130240), t200270, uint32_t(4)); }); });
(void)({ const Value t200271 = P14_86786; ({ const Value t200272[] = {({ const Value t200273[] = {TX(9833)}; call(G.s_3757, undefined, t200273, uint32_t(1)); }), Value(0.8), TX(1446), Value(1.0)}; invoke(t200271, NM(183), SITE(130241), t200272, uint32_t(4)); }); });
Value Z6_86796 = ({ const Value t200274[] = {TX(9834)}; call(G.s_3757, undefined, t200274, uint32_t(1)); });
(void)({ const Value t200275 = P14_86786; ({ const Value t200276[] = {Z6_86796}; invoke(t200275, NM(96), SITE(130242), t200276, uint32_t(1)); }); });
(void)({ const Value t200277 = P14_86786; ({ const Value t200278[] = {Z6_86796, Value(10.0), Value(31.0), listed({listed({Value(0.0), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t200277, NM(1806), SITE(130243), t200278, uint32_t(4)); }); });
(void)({ const Value t200279 = P14_86786; ({ const Value t200280[] = {Z6_86796, Value(0.35), TX(2505), Value(0.7)}; invoke(t200279, NM(1805), SITE(130244), t200280, uint32_t(4)); }); });
return undefined;
}
// D9 121140
double f14794(Value m3_87036, Value n3_87037) { 
return ({ const double t201553 = ({ double t201552 = ({ Value t201550 = element(m3_87036, 0.0); (num(t201550) - num(element(n3_87037, 0.0))); }); Jhypot(t201552, ({ Value t201551 = element(m3_87036, 1.0); (num(t201551) - num(element(n3_87037, 1.0))); })); }); truthy(t201553) ? t201553 : 0.000001; });
}
// hull5 125068
Value w14962(const Call& c) { Globals& G = *now_; (void)c;     Value p_87947 = c[0]; 
Value e_87948 = element(p_87947, (num(lengthOf(p_87947, SITE(133316))) - 1.0)); Value all6_87949 = ({ Arr* t208941 = array(2); spread(t208941, p_87947); spread(t208941, ({ const Value t208945 = ({ const Value t208944 = ({ const Value t208942 = p_87947; ({ const Value t208943[] = {Value(0.0), Value((-1.0))}; invoke(t208942, NM(211), SITE(133317), t208943, uint32_t(2)); }); }); invoke(t208944, NM(201), SITE(133318), nullptr, uint32_t(0)); }); ({ const Value t208946[] = {Value(function(w14963, "", 1, {}, 2))}; invoke(t208945, NM(16), SITE(133319), t208946, uint32_t(1)); }); })); Value{t208941}; });
if ((std::fabs(num(element(e_87948, 0.0))) > 0.01)) {
(void)({ const Value t208947 = all6_87949; ({ const Value t208948[] = {lengthOf(p_87947, SITE(133320)), Value(0.0), listed({Value((-num(element(e_87948, 0.0)))), element(e_87948, 1.0), element(e_87948, 2.0)})}; invoke(t208947, NM(318), SITE(133321), t208948, uint32_t(3)); }); });
}
Value s2_87950 = element(p_87947, 0.0);
return glue({TX(1643), element(s2_87950, 0.0), TX(1), element(s2_87950, 1.0), ({ const Value t208949[] = {all6_87949}; call(G.seg_3864, undefined, t208949, uint32_t(1)); }), TX(3696)});
}
// draw 125751
Value w15001(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88134 = c[0]; 

for (Walk t210183(listed({Value(14.0), Value(166.0), Value(270.0)})); t210183.next();) { Value a2_88145 = t210183.now();
(void)f15002(a2_88145, undefined, P14_88134);
}
(void)({ const Value t210184[] = {P14_88134, Value(19.8), Value(2.1), listed({Value(150.0), Value(92.0), Value(40.0)}), listed({Value(214.0), Value(160.0), Value(92.0)})}; call(G.rim3_3878, undefined, t210184, uint32_t(5)); });
(void)({ const Value t210185 = P14_88134; ({ const Value t210186[] = {({ const Value t210187[] = {Value(0.0), Value(0.0), Value(19.8)}; call(G.el_3868, undefined, t210187, uint32_t(3)); }), Value(0.3), listed({Value(60.0), Value(32.0), Value(14.0)}), Value(0.8)}; invoke(t210185, NM(183), SITE(133789), t210186, uint32_t(4)); }); });
(void)({ const Value t210188 = P14_88134; ({ const Value t210189[] = {({ const Value t210190[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_3868, undefined, t210190, uint32_t(3)); }), TX(1423)}; invoke(t210188, NM(181), SITE(133790), t210189, uint32_t(2)); }); });
(void)({ const Value t210191 = P14_88134; ({ const Value t210192[] = {({ const Value t210193[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_3868, undefined, t210193, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(2531)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t210191, NM(236), SITE(133791), t210192, uint32_t(4)); }); });
(void)({ const Value t210194 = P14_88134; ({ const Value t210195[] = {({ const Value t210196[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_3868, undefined, t210196, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.7)}; invoke(t210194, NM(183), SITE(133792), t210195, uint32_t(4)); }); });
(void)({ const Value t210197 = P14_88134; ({ const Value t210198[] = {({ const Value t210199[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_3868, undefined, t210199, uint32_t(3)); }), TX(1424)}; invoke(t210197, NM(181), SITE(133793), t210198, uint32_t(2)); }); });
(void)({ const Value t210200 = P14_88134; ({ const Value t210201[] = {({ const Value t210202[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.el_3868, undefined, t210202, uint32_t(3)); }), listed({Value(58.0), Value(54.0), Value(40.0)})}; invoke(t210200, NM(181), SITE(133794), t210201, uint32_t(2)); }); });
return undefined;
}
// dark4 126837
Value w15045(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88397 = c[0]; Value list5_88398 = c[1]; 
for (Walk t212021(list5_88398); t212021.next();) { const Value t212022 = listOf(t212021.now()); Value x_88399 = element(t212022, 1.0); Value y_88400 = element(t212022, 2.0); Value w_88401 = element(t212022, 3.0); Value h4_88402 = element(t212022, 4.0); Value c2_88403 = element(t212022, 5.0);
{
Value d_88404 = ({ const Value t212023[] = {x_88399, y_88400, w_88401, h4_88402}; call(G.form_3897, undefined, t212023, uint32_t(4)); });
(void)({ const Value t212024 = P14_88397; ({ const Value t212025[] = {d_88404, element(G.GLASS8_3895, c2_88403)}; invoke(t212024, NM(181), SITE(134515), t212025, uint32_t(2)); }); });
(void)({ const Value t212026 = P14_88397; ({ const Value t212027[] = {d_88404, Value((num(y_88400) - (num(h4_88402) / 2.0))), add(y_88400, Value((num(h4_88402) / 2.0))), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(0.55), TX(1575), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.13)})})}; invoke(t212026, NM(236), SITE(134516), t212027, uint32_t(4)); }); });
(void)({ const Value t212028 = P14_88397; ({ const Value t212029[] = {d_88404, Value(0.16), TX(1424), Value(0.9)}; invoke(t212028, NM(183), SITE(134517), t212029, uint32_t(4)); }); });
}
}
return undefined;
}
// c2 126897
Value f15050(Value u_88435, Value v_88436, Value x02_88426, Box* x_88433, Value y12_88429, Value y02_88428, Value x12_88427, Value P14_88425, Value col_88431, Value a2_88432) { 
double k0_88437 = Jmax(0.0, ({ double t212059 = (num(x02_88426) - num(x_88433->v)); (t212059 / (num(y12_88429) - num(y02_88428))); })); double k1_88438 = Jmin(1.0, ({ double t212060 = (num(x12_88427) - num(x_88433->v)); (t212060 / (num(y12_88429) - num(y02_88428))); }));
if ((k1_88438 > k0_88437)) {
(void)({ const Value t212061 = P14_88425; ({ const Value t212062[] = {glue({TX(1643), ({ Value t212063 = x_88433->v; add(t212063, Value(((num(y12_88429) - num(y02_88428)) * k0_88437))); }), TX(1), add(u_88435, Value(((num(v_88436) - num(u_88435)) * k0_88437))), TX(2502), ({ Value t212064 = x_88433->v; add(t212064, Value(((num(y12_88429) - num(y02_88428)) * k1_88438))); }), TX(1), add(u_88435, Value(((num(v_88436) - num(u_88435)) * k1_88438)))}), Value(0.4), col_88431, a2_88432}; invoke(t212061, NM(1805), SITE(134528), t212062, uint32_t(4)); }); });
}
return undefined;
}
// rear 127590
Value w15076(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88638 = c[0]; 
Value D9_88639 = ({ const Value t213285[] = {G.B39_3907}; call(G.sym_3833, undefined, t213285, uint32_t(1)); });
(void)({ const Value t213286 = P14_88638; ({ const Value t213287[] = {Value(74.0), Value(32.0), Value(22.5)}; invoke(t213286, NM(539), SITE(135005), t213287, uint32_t(3)); }); });
(void)({ const Value t213288[] = {P14_88638, Value(124.0), Value(14.0), Value(36.0)}; call(G.under7_3839, undefined, t213288, uint32_t(4)); });
(void)({ const Value t213289 = P14_88638; ({ const Value t213290[] = {D9_88639}; invoke(t213289, NM(181), SITE(135006), t213290, uint32_t(1)); }); });
(void)({ const Value t213291[] = {P14_88638, D9_88639, Value(88.5), Value(25.0), Value(141.5)}; call(G.round11_3837, undefined, t213291, uint32_t(5)); });
(void)({ const Value t213292[] = {P14_88638, D9_88639, Value(52.0), Value(60.0), Value(66.0), TX(1355), Value(0.5)}; call(G.band4_3838, undefined, t213292, uint32_t(7)); });
(void)({ const Value t213293[] = {P14_88638, D9_88639, Value(32.0), Value(38.0), Value(43.0), TX(1355), Value(0.22)}; call(G.band4_3838, undefined, t213293, uint32_t(7)); });
Value W8_88640 = TX(12361);
(void)({ const Value t213294[] = {P14_88638, W8_88640, TX(12362), Value(106.0), Value(134.0), listed({listed({Value(33.0), Value(112.0), Value(20.0), Value(15.0)})})}; call(G.pane6_3840, undefined, t213294, uint32_t(6)); });
{ double y_88645 = 109.0;
for (; (y_88645 < 133.0); (void)(y_88645 = (y_88645 + 2.0))) {
(void)({ const Value t213296 = P14_88638; ({ const Value t213297[] = {glue({TX(1643), Value((-(56.4 - ((y_88645 - 109.0) * 0.37)))), TX(1), Value(y_88645), TX(2528), Value((y_88645 - 1.4)), TX(197), Value((56.4 - ((y_88645 - 109.0) * 0.37))), TX(1), Value(y_88645)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.3)}; invoke(t213296, NM(183), SITE(135007), t213297, uint32_t(4)); }); });
} }
(void)({ const Value t213298 = P14_88638; ({ const Value t213299[] = {TX(12363), Value(0.4), TX(2505), Value(0.35)}; invoke(t213298, NM(1805), SITE(135008), t213299, uint32_t(4)); }); });
(void)({ const Value t213300 = P14_88638; ({ const Value t213301[] = {TX(12364), Value(96.0), Value(103.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t213300, NM(236), SITE(135009), t213301, uint32_t(4)); }); });
Value K_88641 = TX(12365);
(void)({ const Value t213302 = P14_88638; ({ const Value t213303[] = {TX(12366), Value(88.0), Value(97.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.06)})})}; invoke(t213302, NM(236), SITE(135010), t213303, uint32_t(4)); }); });
(void)({ const Value t213304 = P14_88638; ({ const Value t213305[] = {TX(12367), Value(64.0), Value(88.4), listed({listed({Value(0.0), TX(1416), Value(0.05)}), listed({Value(0.7), TX(1416), Value(0.16)}), listed({Value(1.0), TX(1766), Value(0.34)})})}; invoke(t213304, NM(236), SITE(135011), t213305, uint32_t(4)); }); });
(void)({ const Value t213306 = P14_88638; ({ const Value t213307[] = {K_88641, Value(0.55), TX(2505), Value(0.85)}; invoke(t213306, NM(1805), SITE(135012), t213307, uint32_t(4)); }); });
(void)({ const Value t213308 = P14_88638; ({ const Value t213309[] = {TX(12368), Value(0.35), TX(2505), Value(0.4)}; invoke(t213308, NM(183), SITE(135013), t213309, uint32_t(4)); }); });
(void)({ const Value t213310 = P14_88638; ({ const Value t213311[] = {({ const Value t213312[] = {Value(29.0), Value(79.4), Value(1.7)}; call(G.ell_3835, undefined, t213312, uint32_t(3)); }), TX(1416)}; invoke(t213310, NM(181), SITE(135014), t213311, uint32_t(2)); }); });
(void)({ const Value t213313 = P14_88638; ({ const Value t213314[] = {({ const Value t213315[] = {Value(29.0), Value(79.4), Value(1.2)}; call(G.ell_3835, undefined, t213315, uint32_t(3)); }), TX(2549)}; invoke(t213313, NM(181), SITE(135015), t213314, uint32_t(2)); }); });
(void)({ const Value t213316 = P14_88638; ({ const Value t213317[] = {({ const Value t213318[] = {Value(0.0), Value(90.0), Value(38.0), Value(1.8), Value(0.6)}; call(G.box7_3836, undefined, t213318, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t213316, NM(181), SITE(135016), t213317, uint32_t(3)); }); });
Value L3_88642 = TX(12369);
(void)({ const Value t213319 = P14_88638; ({ const Value t213320[] = {L3_88642, listed({Value(30.0), Value(14.0), Value(14.0)})}; invoke(t213319, NM(96), SITE(135017), t213320, uint32_t(2)); }); });
(void)({ const Value t213321 = P14_88638; ({ const Value t213322[] = {TX(46), TX(12370), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t213321, NM(257), SITE(135018), t213322, uint32_t(3)); }); });
(void)({ const Value t213323 = P14_88638; ({ const Value t213324[] = {TX(1857), TX(12371), listed({Value(206.0), Value(74.0), Value(34.0)})}; invoke(t213323, NM(257), SITE(135019), t213324, uint32_t(3)); }); });
(void)({ const Value t213325 = P14_88638; ({ const Value t213326[] = {TX(2524), TX(12372), listed({Value(204.0), Value(202.0), Value(196.0)})}; invoke(t213325, NM(257), SITE(135020), t213326, uint32_t(3)); }); });
{ double y_88646 = 75.0;
for (; (y_88646 < 84.0); (void)(y_88646 = (y_88646 + 1.4))) {
(void)({ const Value t213328 = P14_88638; ({ const Value t213329[] = {glue({TX(1643), Value((47.0 + ((y_88646 - 73.0) * 0.4))), TX(1), Value(y_88646), TX(12373), Value((y_88646 + 1.0))}), Value(0.2), TX(1424), Value(0.35)}; invoke(t213328, NM(1805), SITE(135021), t213329, uint32_t(4)); }); });
} }
(void)({ const Value t213330 = P14_88638; ({ const Value t213331[] = {L3_88642, Value(73.0), Value(98.0), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t213330, NM(1806), SITE(135022), t213331, uint32_t(4)); }); });
(void)({ const Value t213332 = P14_88638; ({ const Value t213333[] = {L3_88642, Value(0.5), TX(2505), Value(0.85)}; invoke(t213332, NM(1805), SITE(135023), t213333, uint32_t(4)); }); });
(void)({ const Value t213334 = P14_88638; ({ const Value t213335[] = {TX(12374), Value(0.5), TX(2505), Value(0.7)}; invoke(t213334, NM(1805), SITE(135024), t213335, uint32_t(4)); }); });
(void)({ const Value t213336 = P14_88638; ({ const Value t213337[] = {TX(12375), Value(0.4), TX(2505), Value(0.5)}; invoke(t213336, NM(1805), SITE(135025), t213337, uint32_t(4)); }); });
(void)({ const Value t213338 = P14_88638; ({ const Value t213339[] = {TX(12376), Value(62.0), Value(76.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t213338, NM(1806), SITE(135026), t213339, uint32_t(4)); }); });
Value N8_88643 = TX(12377);
(void)({ const Value t213340 = P14_88638; ({ const Value t213341[] = {N8_88643, Value(43.0), Value(47.0), listed({listed({Value(0.0), TX(1355), Value(0.24)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; invoke(t213340, NM(236), SITE(135027), t213341, uint32_t(4)); }); });
(void)({ const Value t213342 = P14_88638; ({ const Value t213343[] = {TX(12378), Value(0.4), TX(2505), Value(0.6)}; invoke(t213342, NM(183), SITE(135028), t213343, uint32_t(4)); }); });
(void)({ const Value t213344 = P14_88638; ({ const Value t213345[] = {({ const Value t213346[] = {Value(0.0), Value(44.6), Value(76.0), Value(1.9), Value(0.5)}; call(G.box7_3836, undefined, t213346, uint32_t(5)); }), TX(1424)}; invoke(t213344, NM(181), SITE(135029), t213345, uint32_t(2)); }); });
for (Walk t213347(listed({Value((-19.0)), Value(0.0), Value(19.0)})); t213347.next();) { Value x_88647 = t213347.now();
(void)({ const Value t213348 = P14_88638; ({ const Value t213349[] = {({ const Value t213350[] = {x_88647, Value(44.6), Value(1.0), Value(1.9)}; call(G.box7_3836, undefined, t213350, uint32_t(4)); }), TX(1416)}; invoke(t213348, NM(181), SITE(135030), t213349, uint32_t(2)); }); });
}
(void)({ const Value t213351 = P14_88638; ({ const Value t213352[] = {TX(12379), Value(0.35), TX(2505), Value(0.45)}; invoke(t213351, NM(183), SITE(135031), t213352, uint32_t(4)); }); });
(void)({ const Value t213353 = P14_88638; ({ const Value t213354[] = {TX(12380), Value(0.4), TX(2505), Value(0.45)}; invoke(t213353, NM(1805), SITE(135032), t213354, uint32_t(4)); }); });
(void)({ const Value t213355 = P14_88638; ({ const Value t213356[] = {TX(12381), Value(0.5), TX(1766), Value(0.8)}; invoke(t213355, NM(183), SITE(135033), t213356, uint32_t(4)); }); });
(void)({ const Value t213357 = P14_88638; ({ const Value t213358[] = {Value(0.0), Value(79.6), Value(33.0), Value(16.5)}; invoke(t213357, NM(573), SITE(135034), t213358, uint32_t(4)); }); });
(void)({ const Value t213359 = P14_88638; ({ const Value t213360[] = {TX(12382), TX(1424)}; invoke(t213359, NM(181), SITE(135035), t213360, uint32_t(2)); }); });
(void)({ const Value t213361 = P14_88638; ({ const Value t213362[] = {Value((-47.0)), Value(31.6), Value(5.6), Value(5.6), Value(false)}; invoke(t213361, NM(743), SITE(135036), t213362, uint32_t(5)); }); });
Value G16_88644 = TX(12383);
(void)({ const Value t213363 = P14_88638; ({ const Value t213364[] = {({ const Value t213365[] = {Value(0.0), Value(106.6), Value(3.4), Value(9.0)}; call(G.box7_3836, undefined, t213365, uint32_t(4)); }), TX(1416)}; invoke(t213363, NM(181), SITE(135037), t213364, uint32_t(2)); }); });
(void)({ const Value t213366 = P14_88638; ({ const Value t213367[] = {G16_88644}; invoke(t213366, NM(181), SITE(135038), t213367, uint32_t(1)); }); });
(void)({ const Value t213368 = P14_88638; ({ const Value t213369[] = {G16_88644, Value(103.0), Value(114.6), listed({listed({Value(0.0), TX(1766), Value(0.55)}), listed({Value(0.6), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t213368, NM(236), SITE(135039), t213369, uint32_t(4)); }); });
(void)({ const Value t213370 = P14_88638; ({ const Value t213371[] = {G16_88644, Value(0.4), TX(2505), Value(0.65)}; invoke(t213370, NM(183), SITE(135040), t213371, uint32_t(4)); }); });
(void)({ const Value t213372 = P14_88638; ({ const Value t213373[] = {TX(1421), TX(12384)}; invoke(t213372, NM(257), SITE(135041), t213373, uint32_t(2)); }); });
if (!truthy(get(get(P14_88638, NM(112), SITE(135042)), NM(978), SITE(135043)))) {
{
Value U2_88648 = TX(12385); Value T4_88649 = TX(12386);
(void)({ const Value t213374 = P14_88638; ({ const Value t213375[] = {T4_88649}; invoke(t213374, NM(181), SITE(135044), t213375, uint32_t(1)); }); });
(void)({ const Value t213376 = P14_88638; ({ const Value t213377[] = {T4_88649, Value(121.8), Value(125.4), listed({listed({Value(0.0), TX(1766), Value(0.55)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t213376, NM(236), SITE(135045), t213377, uint32_t(4)); }); });
(void)({ const Value t213378 = P14_88638; ({ const Value t213379[] = {T4_88649, Value(0.35), TX(2505), Value(0.6)}; invoke(t213378, NM(183), SITE(135046), t213379, uint32_t(4)); }); });
(void)({ const Value t213380 = P14_88638; ({ const Value t213381[] = {U2_88648}; invoke(t213380, NM(96), SITE(135047), t213381, uint32_t(1)); }); });
(void)({ const Value t213382 = P14_88638; ({ const Value t213383[] = {U2_88648, Value(100.0), Value(128.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.6), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.35)})})}; invoke(t213382, NM(1806), SITE(135048), t213383, uint32_t(4)); }); });
(void)({ const Value t213384 = P14_88638; ({ const Value t213385[] = {TX(12387), Value(0.3), TX(2505), Value(0.35)}; invoke(t213384, NM(1805), SITE(135049), t213385, uint32_t(4)); }); });
(void)({ const Value t213386 = P14_88638; ({ const Value t213387[] = {U2_88648, Value(0.4), TX(2505), Value(0.65)}; invoke(t213386, NM(1805), SITE(135050), t213387, uint32_t(4)); }); });
}
}
return undefined;
}
// dash 127967
Value w15086(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88729 = c[0]; 
(void)({ const Value t213936 = P14_88729; ({ const Value t213937[] = {TX(12507), listed({Value(58.0), Value(61.0), Value(63.0)})}; invoke(t213936, NM(181), SITE(135272), t213937, uint32_t(2)); }); });
(void)({ const Value t213938 = P14_88729; ({ const Value t213939[] = {TX(12508), Value((-32.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1424), Value(0.06)}), listed({Value(0.6), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(140.0), Value(145.0), Value(148.0)}), Value(0.75)})})}; invoke(t213938, NM(236), SITE(135273), t213939, uint32_t(4)); }); });
(void)({ const Value t213940 = P14_88729; ({ const Value t213941[] = {TX(12509), Value(0.3), TX(1575), Value(0.16)}; invoke(t213940, NM(183), SITE(135274), t213941, uint32_t(4)); }); });
Value H6_88730 = TX(12510);
(void)({ const Value t213942 = P14_88729; ({ const Value t213943[] = {H6_88730, listed({Value(21.0), Value(23.0), Value(24.0)})}; invoke(t213942, NM(181), SITE(135275), t213943, uint32_t(2)); }); });
(void)({ const Value t213944 = P14_88729; ({ const Value t213945[] = {TX(12511), Value(0.5), TX(1424), Value(0.9)}; invoke(t213944, NM(183), SITE(135276), t213945, uint32_t(4)); }); });
(void)({ const Value t213946 = P14_88729; ({ const Value t213947[] = {TX(12512), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t213946, NM(181), SITE(135277), t213947, uint32_t(2)); }); });
(void)({ const Value t213948 = P14_88729; ({ const Value t213949[] = {({ const Value t213950[] = {Value((-4.0)), Value((-36.0)), Value(12.0), Value(2.0), Value(0.3)}; call(G.box7_3836, undefined, t213950, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(48.0)})}; invoke(t213948, NM(181), SITE(135278), t213949, uint32_t(2)); }); });
for (Walk t213951(listed({listed({Value((-30.4)), Value(6.4)}), listed({Value((-39.0)), Value(5.6)})})); t213951.next();) { const Value t213952 = listOf(t213951.now()); Value y_88732 = element(t213952, 0.0); Value h4_88733 = element(t213952, 1.0);
{
(void)({ const Value t213953 = P14_88729; ({ const Value t213954[] = {({ const Value t213955[] = {Value((-39.6)), y_88732, Value(11.4), h4_88733, Value(0.4)}; call(G.box7_3836, undefined, t213955, uint32_t(5)); }), TX(1424)}; invoke(t213953, NM(181), SITE(135279), t213954, uint32_t(2)); }); });
(void)({ const Value t213956 = P14_88729; ({ const Value t213957[] = {({ const Value t213958[] = {Value((-39.6)), y_88732, Value(11.4), h4_88733, Value(0.4)}; call(G.box7_3836, undefined, t213958, uint32_t(5)); }), Value(0.3), TX(2532), Value(0.5)}; invoke(t213956, NM(183), SITE(135280), t213957, uint32_t(4)); }); });
{ double k_88734 = 0.0;
for (; (k_88734 < 4.0); (k_88734 = (k_88734 + 1.0))) {
(void)({ const Value t213960 = P14_88729; ({ const Value t213961[] = {glue({TX(12201), Value(({ double t213963 = ((num(y_88732) - (num(h4_88733) / 2.0)) + 1.0); (t213963 + (({ double t213962 = k_88734; (t213962 * (num(h4_88733) - 1.0)); }) / 3.4)); })), TX(12513)}), Value(0.45), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.95)}; invoke(t213960, NM(183), SITE(135281), t213961, uint32_t(4)); }); });
} }
{ double k_88735 = 0.0;
for (; (k_88735 < 4.0); (k_88735 = (k_88735 + 1.0))) {
(void)({ const Value t213965 = P14_88729; ({ const Value t213966[] = {glue({TX(1643), Value(((-43.4) + (k_88735 * 2.6))), TX(1), Value(((num(y_88732) - (num(h4_88733) / 2.0)) + 0.4)), TX(2507), Value((num(h4_88733) - 0.8))}), Value(0.3), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.8)}; invoke(t213965, NM(183), SITE(135282), t213966, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t213967 = P14_88729; ({ const Value t213968[] = {({ const Value t213969[] = {Value((-30.6)), Value((-28.8)), Value(3.2), Value(5.6), Value(0.3)}; call(G.box7_3836, undefined, t213969, uint32_t(5)); }), TX(1424)}; invoke(t213967, NM(181), SITE(135283), t213968, uint32_t(2)); }); });
(void)({ const Value t213970 = P14_88729; ({ const Value t213971[] = {({ const Value t213972[] = {Value((-30.6)), Value((-28.8)), Value(3.2), Value(5.6), Value(0.3)}; call(G.box7_3836, undefined, t213972, uint32_t(5)); }), Value(0.3), TX(2532), Value(0.5)}; invoke(t213970, NM(183), SITE(135284), t213971, uint32_t(4)); }); });
(void)({ const Value t213973 = P14_88729; ({ const Value t213974[] = {({ const Value t213975[] = {Value((-29.6)), Value((-39.0)), Value(2.2)}; call(G.ell_3835, undefined, t213975, uint32_t(3)); }), TX(1424)}; invoke(t213973, NM(181), SITE(135285), t213974, uint32_t(2)); }); });
(void)({ const Value t213976 = P14_88729; ({ const Value t213977[] = {({ const Value t213978[] = {Value((-29.6)), Value((-39.0)), Value(2.2)}; call(G.ell_3835, undefined, t213978, uint32_t(3)); }), Value(0.3), TX(2532), Value(0.8)}; invoke(t213976, NM(183), SITE(135286), t213977, uint32_t(4)); }); });
(void)({ const Value t213979 = P14_88729; ({ const Value t213980[] = {TX(12514), Value(0.5), TX(2549), Value(0.8)}; invoke(t213979, NM(183), SITE(135287), t213980, uint32_t(4)); }); });
(void)({ const Value t213981 = P14_88729; ({ const Value t213982[] = {({ const Value t213983[] = {Value(21.6), Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_3836, undefined, t213983, uint32_t(5)); }), listed({Value(128.0), Value(30.0), Value(26.0)})}; invoke(t213981, NM(181), SITE(135288), t213982, uint32_t(2)); }); });
(void)({ const Value t213984 = P14_88729; ({ const Value t213985[] = {({ const Value t213986[] = {Value(21.6), Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_3836, undefined, t213986, uint32_t(5)); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t213984, NM(183), SITE(135289), t213985, uint32_t(4)); }); });
(void)({ const Value t213987 = P14_88729; ({ const Value t213988[] = {TX(12515), listed({Value(230.0), Value(190.0), Value(184.0)}), Value(0.9)}; invoke(t213987, NM(181), SITE(135290), t213988, uint32_t(3)); }); });
for (Walk t213989(listed({Value(25.4)})); t213989.next();) { Value x_88736 = t213989.now();
{
(void)({ const Value t213990 = P14_88729; ({ const Value t213991[] = {({ const Value t213992[] = {x_88736, Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_3836, undefined, t213992, uint32_t(5)); }), TX(1424)}; invoke(t213990, NM(181), SITE(135291), t213991, uint32_t(2)); }); });
(void)({ const Value t213993 = P14_88729; ({ const Value t213994[] = {({ const Value t213995[] = {x_88736, Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_3836, undefined, t213995, uint32_t(5)); }), Value(0.3), TX(2532), Value(0.5)}; invoke(t213993, NM(183), SITE(135292), t213994, uint32_t(4)); }); });
}
}
(void)({ const Value t213996 = P14_88729; ({ const Value t213997[] = {({ const Value t213998[] = {Value(41.4), Value((-26.0)), Value(24.6), Value(7.0), Value(0.4)}; call(G.box7_3836, undefined, t213998, uint32_t(5)); }), TX(1424)}; invoke(t213996, NM(181), SITE(135293), t213997, uint32_t(2)); }); });
for (Walk t213999(listed({Value(35.2), Value(47.6)})); t213999.next();) { Value x_88737 = t213999.now();
{
{ double k_88738 = 0.0;
for (; (k_88738 < 5.0); (k_88738 = (k_88738 + 1.0))) {
(void)({ const Value t214001 = P14_88729; ({ const Value t214002[] = {glue({TX(1643), Value((num(x_88737) - 5.6)), TX(1), Value(((-28.6) + (k_88738 * 1.3))), TX(12516)}), Value(0.45), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.95)}; invoke(t214001, NM(183), SITE(135294), t214002, uint32_t(4)); }); });
} }
{ double k_88739 = 0.0;
for (; (k_88739 < 4.0); (k_88739 = (k_88739 + 1.0))) {
(void)({ const Value t214004 = P14_88729; ({ const Value t214005[] = {glue({TX(1643), Value(({ double t214006 = (num(x_88737) - 4.2); (t214006 + (k_88739 * 2.8)); })), TX(12517)}), Value(0.3), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.8)}; invoke(t214004, NM(183), SITE(135295), t214005, uint32_t(4)); }); });
} }
}
}
for (Walk t214007(listed({Value(32.0), Value(40.6), Value(49.4)})); t214007.next();) { Value x_88740 = t214007.now();
{
(void)({ const Value t214008 = P14_88729; ({ const Value t214009[] = {({ const Value t214010[] = {x_88740, Value((-34.4)), Value(2.7)}; call(G.ell_3835, undefined, t214010, uint32_t(3)); }), TX(1424)}; invoke(t214008, NM(181), SITE(135296), t214009, uint32_t(2)); }); });
(void)({ const Value t214011 = P14_88729; ({ const Value t214012[] = {({ const Value t214013[] = {x_88740, Value((-34.4)), Value(2.7)}; call(G.ell_3835, undefined, t214013, uint32_t(3)); }), Value(0.4), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.9)}; invoke(t214011, NM(183), SITE(135297), t214012, uint32_t(4)); }); });
(void)({ const Value t214014 = P14_88729; ({ const Value t214015[] = {glue({TX(1643), x_88740, TX(12518)}), Value(0.5), TX(2549), Value(0.9)}; invoke(t214014, NM(183), SITE(135298), t214015, uint32_t(4)); }); });
}
}
(void)({ const Value t214016 = P14_88729; ({ const Value t214017[] = {({ const Value t214018[] = {Value(41.0), Value((-41.4)), Value(25.0), Value(6.4), Value(0.4)}; call(G.box7_3836, undefined, t214018, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t214016, NM(181), SITE(135299), t214017, uint32_t(2)); }); });
(void)({ const Value t214019 = P14_88729; ({ const Value t214020[] = {({ const Value t214021[] = {Value(41.0), Value((-41.4)), Value(25.0), Value(6.4), Value(0.4)}; call(G.box7_3836, undefined, t214021, uint32_t(5)); }), Value(0.3), TX(2532), Value(0.7)}; invoke(t214019, NM(183), SITE(135300), t214020, uint32_t(4)); }); });
(void)({ const Value t214022 = P14_88729; ({ const Value t214023[] = {({ const Value t214024[] = {Value(41.0), Value((-40.4)), Value(11.0), Value(2.0), Value(0.2)}; call(G.box7_3836, undefined, t214024, uint32_t(5)); }), listed({Value(40.0), Value(62.0), Value(44.0)})}; invoke(t214022, NM(181), SITE(135301), t214023, uint32_t(2)); }); });
for (Walk t214025(listed({Value(31.4), Value(50.6)})); t214025.next();) { Value x_88741 = t214025.now();
{
(void)({ const Value t214026 = P14_88729; ({ const Value t214027[] = {({ const Value t214028[] = {x_88741, Value((-41.4)), Value(1.7)}; call(G.ell_3835, undefined, t214028, uint32_t(3)); }), TX(2532)}; invoke(t214026, NM(181), SITE(135302), t214027, uint32_t(2)); }); });
}
}
{ double k_88742 = 0.0;
for (; (k_88742 < 5.0); (k_88742 = (k_88742 + 1.0))) {
(void)({ const Value t214030 = P14_88729; ({ const Value t214031[] = {({ const Value t214032[] = {Value((36.4 + (k_88742 * 2.3))), Value((-43.3)), Value(1.8), Value(1.0), Value(0.2)}; call(G.box7_3836, undefined, t214032, uint32_t(5)); }), TX(2532)}; invoke(t214030, NM(181), SITE(135303), t214031, uint32_t(2)); }); });
} }
(void)({ const Value t214033 = P14_88729; ({ const Value t214034[] = {({ const Value t214035[] = {Value(41.0), Value((-48.6)), Value(25.0), Value(5.6), Value(0.4)}; call(G.box7_3836, undefined, t214035, uint32_t(5)); }), TX(1424)}; invoke(t214033, NM(181), SITE(135304), t214034, uint32_t(2)); }); });
Value G16_88731 = TX(12519);
(void)({ const Value t214036 = P14_88729; ({ const Value t214037[] = {G16_88731, Value((-43.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(48.0), Value(51.0), Value(53.0)})}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)})})})}; invoke(t214036, NM(236), SITE(135305), t214037, uint32_t(4)); }); });
(void)({ const Value t214038 = P14_88729; ({ const Value t214039[] = {G16_88731, Value(0.45), TX(1424), Value(0.7)}; invoke(t214038, NM(183), SITE(135306), t214039, uint32_t(4)); }); });
(void)({ const Value t214040 = P14_88729; ({ const Value t214041[] = {({ const Value t214042[] = {Value(82.0), Value((-33.6)), Value(6.0), Value(1.4), Value(0.4)}; call(G.box7_3836, undefined, t214042, uint32_t(5)); }), TX(1424)}; invoke(t214040, NM(181), SITE(135307), t214041, uint32_t(2)); }); });
(void)({ const Value t214043 = P14_88729; ({ const Value t214044[] = {({ const Value t214045[] = {Value(109.0), Value((-26.6)), Value(9.0), Value(5.6), Value(0.8)}; call(G.box7_3836, undefined, t214045, uint32_t(5)); }), TX(1424)}; invoke(t214043, NM(181), SITE(135308), t214044, uint32_t(2)); }); });
{ double k_88743 = 0.0;
for (; (k_88743 < 4.0); (k_88743 = (k_88743 + 1.0))) {
(void)({ const Value t214047 = P14_88729; ({ const Value t214048[] = {glue({TX(12520), Value(((-28.6) + (k_88743 * 1.3))), TX(10326)}), Value(0.4), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.9)}; invoke(t214047, NM(183), SITE(135309), t214048, uint32_t(4)); }); });
} }
(void)({ const Value t214049[] = {P14_88729, Value(50.0), Value(19.0), Value(25.0), Value(7.0)}; call(G.mirror7_3841, undefined, t214049, uint32_t(5)); });
return undefined;
}
// front 129470
Value w15137(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89079 = c[0]; 
(void)({ const Value t216808 = P14_89079; ({ const Value t216809[] = {({ const Value t216810[] = {Value((-62.0)), Value(16.0), Value(124.0), Value(24.0)}; call(G.box6_3787, undefined, t216810, uint32_t(4)); }), TX(1424)}; invoke(t216808, NM(181), SITE(136284), t216809, uint32_t(2)); }); });
(void)({ const Value t216811 = P14_89079; ({ const Value t216812[] = {Value(76.8), Value(30.3), Value(22.5)}; invoke(t216811, NM(539), SITE(136285), t216812, uint32_t(3)); }); });
(void)({ const Value t216813[] = {P14_89079, ({ const Value t216814[] = {G.E52f_3937}; call(G.half2_3782, undefined, t216814, uint32_t(1)); }), Value(200.0), Value(15.0), Value(107.0), Value(74.0)}; call(G.paint2_3789, undefined, t216813, uint32_t(6)); });
(void)({ const Value t216815[] = {P14_89079, ({ const Value t216816[] = {TX(13039)}; call(G.half2_3782, undefined, t216816, uint32_t(1)); }), ({ const Value t216817[] = {TX(13040)}; call(G.half2_3782, undefined, t216817, uint32_t(1)); }), Value(79.0), Value(105.0)}; call(G.pane5_3791, undefined, t216815, uint32_t(5)); });
for (Walk t216818(listed({Value(33.0), Value((-33.0))})); t216818.next();) { Value x_89085 = t216818.now();
(void)({ const Value t216819 = P14_89079; ({ const Value t216820[] = {({ const Value t216821[] = {glue({Value((num(x_89085) - 10.0)), TX(13041), Value((num(x_89085) - 9.0)), TX(11883), Value((num(x_89085) - 5.0)), TX(13042), add(x_89085, Value(5.0)), TX(13042), add(x_89085, Value(9.0)), TX(11883), add(x_89085, Value(10.0)), TX(13043)})}; call(G.shut_3784, undefined, t216821, uint32_t(1)); }), listed({Value(126.0), Value(108.0), Value(80.0)}), Value(0.5)}; invoke(t216819, NM(181), SITE(136286), t216820, uint32_t(3)); }); });
}
(void)({ const Value t216822 = P14_89079; ({ const Value t216823[] = {({ const Value t216824[] = {Value((-9.0)), Value(97.6), Value(18.0), Value(4.2), Value(1.6)}; call(G.box6_3787, undefined, t216824, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t216822, NM(181), SITE(136287), t216823, uint32_t(3)); }); });
(void)({ const Value t216825 = P14_89079; ({ const Value t216826[] = {({ const Value t216827[] = {TX(13044)}; call(G.run4_3785, undefined, t216827, uint32_t(1)); }), Value(1.3), TX(1424), Value(0.95)}; invoke(t216825, NM(183), SITE(136288), t216826, uint32_t(4)); }); });
(void)({ const Value t216828 = P14_89079; ({ const Value t216829[] = {({ const Value t216830[] = {TX(13045)}; call(G.run4_3785, undefined, t216830, uint32_t(1)); }), Value(0.9), TX(1424), Value(0.95)}; invoke(t216828, NM(183), SITE(136289), t216829, uint32_t(4)); }); });
(void)({ const Value t216831 = P14_89079; ({ const Value t216832[] = {({ const Value t216833[] = {TX(13046)}; call(G.half2_3782, undefined, t216833, uint32_t(1)); }), Value(42.0), Value(79.0), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(0.5), TX(1355), Value(0.26)}), listed({Value(1.0), TX(1355), Value(0.46)})})}; invoke(t216831, NM(236), SITE(136290), t216832, uint32_t(4)); }); });
(void)({ const Value t216834 = P14_89079; ({ const Value t216835[] = {({ const Value t216836[] = {TX(13047)}; call(G.half2_3782, undefined, t216836, uint32_t(1)); }), Value(43.0), Value(78.6), listed({listed({Value(0.0), TX(1416), Value(0.02)}), listed({Value(1.0), TX(1416), Value(0.16)})})}; invoke(t216834, NM(236), SITE(136291), t216835, uint32_t(4)); }); });
(void)({ const Value t216837 = P14_89079; ({ const Value t216838[] = {({ const Value t216839[] = {TX(13048)}; call(G.run4_3785, undefined, t216839, uint32_t(1)); }), Value(0.6), TX(2505), Value(0.6)}; invoke(t216837, NM(1805), SITE(136292), t216838, uint32_t(4)); }); });
(void)({ const Value t216840 = P14_89079; ({ const Value t216841[] = {({ const Value t216842[] = {TX(13049)}; call(G.shut_3784, undefined, t216842, uint32_t(1)); }), Value(43.0), Value(78.0), listed({listed({Value(0.0), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t216840, NM(1806), SITE(136293), t216841, uint32_t(4)); }); });
(void)({ const Value t216843 = P14_89079; ({ const Value t216844[] = {({ const Value t216845[] = {TX(13050)}; call(G.run4_3785, undefined, t216845, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t216843, NM(1805), SITE(136294), t216844, uint32_t(4)); }); });
(void)({ const Value t216846 = P14_89079; ({ const Value t216847[] = {({ const Value t216848[] = {TX(13051)}; call(G.run4_3785, undefined, t216848, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t216846, NM(183), SITE(136295), t216847, uint32_t(4)); }); });
Value D9_89080 = ({ const Value t216849[] = {TX(13052)}; call(G.shut_3784, undefined, t216849, uint32_t(1)); });
if (truthy(({ const Value t216850[] = {P14_89079}; call(G.LIT4_3797, undefined, t216850, uint32_t(1)); }))) {
{
(void)({ const Value t216851 = P14_89079; ({ const Value t216852[] = {D9_89080, TX(1424)}; invoke(t216851, NM(96), SITE(136296), t216852, uint32_t(2)); }); });
(void)({ const Value t216853 = P14_89079; ({ const Value t216854[] = {({ const Value t216855[] = {TX(13053)}; call(G.shut_3784, undefined, t216855, uint32_t(1)); })}; invoke(t216853, NM(96), SITE(136297), t216854, uint32_t(1)); }); });
(void)({ const Value t216856 = P14_89079; ({ const Value t216857[] = {({ const Value t216858[] = {TX(13053)}; call(G.shut_3784, undefined, t216858, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t216856, NM(1805), SITE(136298), t216857, uint32_t(4)); }); });
(void)({ const Value t216859 = P14_89079; ({ const Value t216860[] = {({ const Value t216861[] = {TX(13054)}; call(G.shut_3784, undefined, t216861, uint32_t(1)); }), TX(1424)}; invoke(t216859, NM(96), SITE(136299), t216860, uint32_t(2)); }); });
for (Walk t216862(listed({Value(56.6), Value(72.0)})); t216862.next();) { Value x_89086 = t216862.now();
{
(void)({ const Value t216863 = P14_89079; ({ const Value t216864[] = {({ const Value t216865[] = {x_89086, Value(73.2), Value(5.0)}; call(G.ov2_3786, undefined, t216865, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t216863, NM(96), SITE(136300), t216864, uint32_t(2)); }); });
(void)({ const Value t216866 = P14_89079; ({ const Value t216867[] = {TX(180), ({ const Value t216868[] = {x_89086, Value(73.2), Value(4.3)}; call(G.ov2_3786, undefined, t216868, uint32_t(3)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t216866, NM(257), SITE(136301), t216867, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t216869 = P14_89079; ({ const Value t216870[] = {D9_89080, Value(0.45), TX(2505), Value(0.85)}; invoke(t216869, NM(1805), SITE(136302), t216870, uint32_t(4)); }); });
(void)({ const Value t216871 = P14_89079; ({ const Value t216872[] = {D9_89080, Value(56.0), Value(67.0), listed({listed({Value(0.0), TX(1355), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t216871, NM(1806), SITE(136303), t216872, uint32_t(4)); }); });
}
}
Value L3_89081 = ({ const Value t216873[] = {TX(13055)}; call(G.shut_3784, undefined, t216873, uint32_t(1)); });
(void)({ const Value t216874 = P14_89079; ({ const Value t216875[] = {L3_89081, TX(1424)}; invoke(t216874, NM(96), SITE(136304), t216875, uint32_t(2)); }); });
Value G16_89082 = ({ const Value t216876[] = {TX(13056)}; call(G.shut_3784, undefined, t216876, uint32_t(1)); });
(void)({ const Value t216877 = P14_89079; ({ const Value t216878[] = {G16_89082, listed({Value(176.0), Value(184.0), Value(187.0)})}; invoke(t216877, NM(96), SITE(136305), t216878, uint32_t(2)); }); });
(void)({ const Value t216879 = P14_89079; ({ const Value t216880[] = {TX(8816), ({ const Value t216881[] = {TX(13057)}; call(G.shut_3784, undefined, t216881, uint32_t(1)); }), listed({Value(204.0), Value(211.0), Value(214.0)})}; invoke(t216879, NM(257), SITE(136306), t216880, uint32_t(3)); }); });
(void)({ const Value t216882 = P14_89079; ({ const Value t216883[] = {TX(1857), ({ const Value t216884[] = {TX(13058)}; call(G.shut_3784, undefined, t216884, uint32_t(1)); }), listed({Value(206.0), Value(156.0), Value(112.0)})}; invoke(t216882, NM(257), SITE(136307), t216883, uint32_t(3)); }); });
{ double x_89087 = 53.0;
for (; (x_89087 < 80.0); (void)(x_89087 = (x_89087 + 2.2))) {
(void)({ const Value t216886 = P14_89079; ({ const Value t216887[] = {glue({TX(1643), Value(x_89087), TX(13059)}), Value(0.22), TX(1424), Value(0.25)}; invoke(t216886, NM(1805), SITE(136308), t216887, uint32_t(4)); }); });
} }
(void)({ const Value t216888 = P14_89079; ({ const Value t216889[] = {G16_89082, Value(46.0), Value(53.4), listed({listed({Value(0.0), TX(1424), Value(0.1)}), listed({Value(0.6), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.35)})})}; invoke(t216888, NM(1806), SITE(136309), t216889, uint32_t(4)); }); });
Value N8_89083 = ({ const Value t216890[] = {TX(13060)}; call(G.half2_3782, undefined, t216890, uint32_t(1)); });
(void)({ const Value t216891 = P14_89079; ({ const Value t216892[] = {N8_89083, Value(31.0), Value(43.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.45), TX(1355), Value(0.0)}), listed({Value(0.85), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t216891, NM(236), SITE(136310), t216892, uint32_t(4)); }); });
(void)({ const Value t216893 = P14_89079; ({ const Value t216894[] = {({ const Value t216895[] = {TX(13061)}; call(G.half2_3782, undefined, t216895, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t216893, NM(183), SITE(136311), t216894, uint32_t(4)); }); });
(void)({ const Value t216896 = P14_89079; ({ const Value t216897[] = {({ const Value t216898[] = {TX(13062)}; call(G.half2_3782, undefined, t216898, uint32_t(1)); }), TX(1766)}; invoke(t216896, NM(181), SITE(136312), t216897, uint32_t(2)); }); });
(void)({ const Value t216899 = P14_89079; ({ const Value t216900[] = {({ const Value t216901[] = {TX(13062)}; call(G.half2_3782, undefined, t216901, uint32_t(1)); }), Value(23.0), Value(31.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.55)})})}; invoke(t216899, NM(236), SITE(136313), t216900, uint32_t(4)); }); });
(void)({ const Value t216902 = P14_89079; ({ const Value t216903[] = {({ const Value t216904[] = {Value(5.0), Value(24.6), Value(27.0), Value(4.8), Value(1.0)}; call(G.box6_3787, undefined, t216904, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t216902, NM(96), SITE(136314), t216903, uint32_t(2)); }); });
{ double x_89088 = 7.0;
for (; (x_89088 < 31.0); (void)(x_89088 = (x_89088 + 2.0))) {
(void)({ const Value t216906 = P14_89079; ({ const Value t216907[] = {glue({TX(1643), Value(x_89088), TX(13063)}), Value(0.25), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t216906, NM(1805), SITE(136315), t216907, uint32_t(4)); }); });
} }
(void)({ const Value t216908 = P14_89079; ({ const Value t216909[] = {({ const Value t216910[] = {Value(5.0), Value(24.6), Value(27.0), Value(4.8), Value(1.0)}; call(G.box6_3787, undefined, t216910, uint32_t(5)); }), Value(0.5), TX(1446), Value(0.7)}; invoke(t216908, NM(1805), SITE(136316), t216909, uint32_t(4)); }); });
(void)({ const Value t216911 = P14_89079; ({ const Value t216912[] = {({ const Value t216913[] = {Value(40.0), Value(24.6), Value(14.0), Value(4.8), Value(0.8)}; call(G.box6_3787, undefined, t216913, uint32_t(5)); }), listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t216911, NM(96), SITE(136317), t216912, uint32_t(2)); }); });
(void)({ const Value t216914 = P14_89079; ({ const Value t216915[] = {TX(1593), ({ const Value t216916[] = {Value(41.0), Value(25.4), Value(12.0), Value(3.4), Value(0.6)}; call(G.box6_3787, undefined, t216916, uint32_t(5)); }), listed({Value(190.0), Value(198.0), Value(202.0)})}; invoke(t216914, NM(257), SITE(136318), t216915, uint32_t(3)); }); });
Value lip_89084 = ({ const Value t216917[] = {TX(13064)}; call(G.half2_3782, undefined, t216917, uint32_t(1)); });
(void)({ const Value t216918 = P14_89079; ({ const Value t216919[] = {lip_89084}; invoke(t216918, NM(181), SITE(136319), t216919, uint32_t(1)); }); });
(void)({ const Value t216920 = P14_89079; ({ const Value t216921[] = {lip_89084, Value(15.0), Value(23.6), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.6), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t216920, NM(236), SITE(136320), t216921, uint32_t(4)); }); });
(void)({ const Value t216922 = P14_89079; ({ const Value t216923[] = {({ const Value t216924[] = {TX(13065)}; call(G.half2_3782, undefined, t216924, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t216922, NM(183), SITE(136321), t216923, uint32_t(4)); }); });
(void)({ const Value t216925 = P14_89079; ({ const Value t216926[] = {Value(0.0), Value(36.8), Value(36.0), Value(9.0)}; invoke(t216925, NM(573), SITE(136322), t216926, uint32_t(4)); }); });
(void)({ const Value t216927 = P14_89079; ({ const Value t216928[] = {({ const Value t216929[] = {TX(13066)}; call(G.shut_3784, undefined, t216929, uint32_t(1)); }), Value(24.0), Value(69.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.7), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t216927, NM(1806), SITE(136323), t216928, uint32_t(4)); }); });
(void)({ const Value t216930 = P14_89079; ({ const Value t216931[] = {({ const Value t216932[] = {TX(13067)}; call(G.run4_3785, undefined, t216932, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.5)}; invoke(t216930, NM(1805), SITE(136324), t216931, uint32_t(4)); }); });
return undefined;
}
// add9 131018
Value w15256(const Call& c) { (void)c;     Value a2_89764 = c[0]; Value b_89765 = c[1]; Value t219516 = c[2]; if (t219516.undef()) t219516 = Value(1.0); Value k_89766 = t219516; 
return ({ const Value t219517 = a2_89764; ({ const Value t219518[] = {Value(function(w15257, "", 2, {b_89765, k_89766}, 2))}; invoke(t219517, NM(16), SITE(137086), t219518, uint32_t(1)); }); });
}
// function 131154
Value w15303(const Call& c) { (void)c;   const double r_89945 = num(c.fn->held_()[0]);  Value t_89949 = c[0]; 
return Value((num(t_89949) * r_89945));
}
// back5 131645
Value f15361(Value k_90124, Value s2_90125) { 
if (!truthy(k_90124)) {
return s2_90125;
}
if (truthy(s2_90125)) {
{
(void)({ const Value t220257 = k_90124; invoke(t220257, NM(3260), SITE(137751), nullptr, uint32_t(0)); });
return s2_90125;
}
}
(void)({ const Value t220259 = ({ const Value t220258 = null; set(k_90124, NM(3263), t220258, SITE(137752)); t220258; }); set(k_90124, NM(3259), t220259, SITE(137753)); t220259; });
(void)({ const Value t220260 = k_90124; ({ const Value t220261[] = {made(SHAPE(2130), {Value(1.0)})}; invoke(t220260, NM(2585), SITE(137754), t220261, uint32_t(1)); }); });
return k_90124;
}
// function 132245
Value w15432(const Call& c) { (void)c;     Value a2_90467 = c[0]; Value b_90468 = c[1]; 
return Value(({ Value t221046 = get(b_90468, NM(77), SITE(138421)); (num(t221046) - num(get(a2_90467, NM(77), SITE(138422)))); }));
}
// unlit 133133
Value w15485(const Call& c) { (void)c;     Value o_90931 = c[0]; 
return Value((equal(get(o_90931, NM(854), SITE(139402)), Value(1.0)) || equal(get(o_90931, NM(854), SITE(139403)), Value(true))));
}
// keyOf 133150
Value w15488(const Call& c) { Globals& G = *now_; (void)c;     Value o_90938 = c[0]; Value land_90939 = c[1]; 
return (truthy(get(o_90938, NM(1393), SITE(139427))) ? ({ const Value t222240 = o_90938; Value t222239 = get(t222240, NM(3304), SITE(139419)); if (!truthy(t222239)) { t222239 = ({ const Value t222241 = Value(function(w15489, "", 1, {o_90938}, 2)); ({ const Value t222242[] = {({ const Value t222244 = o_90938; Value t222243 = get(t222244, NM(1021), SITE(139421)); if (!truthy(t222243)) { t222243 = ({ const Value t222245[] = {get(o_90938, NM(135), SITE(139423)), ({ const Value t222246 = get(o_90938, NM(49), SITE(139424)); truthy(t222246) ? t222246 : Value(0.0); })}; call(G.other_1272, undefined, t222245, uint32_t(2)); }); set(t222244, NM(1021), t222243, SITE(139422)); } t222243; })}; call(t222241, undefined, t222242, uint32_t(1)); }); }); set(t222240, NM(3304), t222239, SITE(139420)); } t222239; }) : ({ const Value t222248 = o_90938; Value t222247 = get(t222248, NM(3304), SITE(139425)); if (!truthy(t222247)) { t222247 = ({ const Value t222249[] = {o_90938, land_90939}; call(G.specOf_3987, undefined, t222249, uint32_t(2)); }); set(t222248, NM(3304), t222247, SITE(139426)); } t222247; }));
}
// pair 133383
Value w15515(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_91124 = c[0]; Value P14_91125 = c[1]; Value l_91126 = c[2]; Value z_91127 = c[3]; Value r_91128 = c[4]; Value c2_91129 = c[5]; Value a2_91130 = c[6]; Value run9_91131 = c[7]; 
for (Walk t222821(((std::fabs(num(get(l_91126, NM(7), SITE(140022)))) < 0.04) ? listed({Value(0.0)}) : listed({get(l_91126, NM(7), SITE(140020)), Value((-num(get(l_91126, NM(7), SITE(140021)))))}))); t222821.next();) { Value x_91132 = t222821.now();
{
Value p_91133 = ({ const Value t222822[] = {x_91132, get(l_91126, NM(8), SITE(140023)), z_91127}; call(P14_91125, undefined, t222822, uint32_t(3)); });
(void)({ const Value t222823 = A3_91124; ({ const Value t222824[] = {p_91133, r_91128, c2_91129, a2_91130}; invoke(t222823, NM(826), SITE(140024), t222824, uint32_t(4)); }); });
if (truthy(run9_91131)) {
(void)({ const Value t222825 = A3_91124; ({ const Value t222826[] = {p_91133, Value(Jmin(0.16, (num(r_91128) * 0.26))), c2_91129, Value((num(a2_91130) * 0.8)), run9_91131}; invoke(t222825, NM(1458), SITE(140025), t222826, uint32_t(5)); }); });
}
}
}
return undefined;
}
// g 134948
Value w15672(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_92019 = c[0]; Value stops2_92020 = c[1]; Value t225201 = c[2]; if (t225201.undef()) t225201 = Value(0.0); Value o_92021 = t225201; 
const Value t225204 = listOf(({ const Value t225202 = self; ({ const Value t225203[] = {t_92019, o_92021}; invoke(t225202, NM(428), SITE(141997), t225203, uint32_t(2)); }); })); Value a2_92022 = element(t225204, 0.0); Value b_92023 = element(t225204, 1.0);
(void)({ const Value t225205 = get(self, NM(633), SITE(141998)); ({ const Value t225206[] = {({ const Value t225207 = self; ({ const Value t225208[] = {t_92019, Value(true), o_92021}; invoke(t225207, NM(217), SITE(141999), t225208, uint32_t(3)); }); }), a2_92022, b_92023, stops2_92020}; invoke(t225205, NM(236), SITE(142000), t225206, uint32_t(4)); }); });
return undefined;
}
// sink 135070
Value w15704(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value u2_92200 = c[0]; 
return Value(({ Value t225555 = ({ const Value t225553 = self; ({ const Value t225554[] = {u2_92200}; invoke(t225553, NM(13), SITE(142208), t225554, uint32_t(1)); }); }); (num(t225555) - (less(u2_92200, get(self, NM(3376), SITE(142209)), 0) ? 0.0 : 1.6)); }));
}
// before 136011
Value w15761(const Call& c) { (void)c;     Value D9_92382 = c[0]; Value P14_92383 = c[1]; Value isFar_92384 = c[2]; 
Value p_92385 = (truthy(isFar_92384) ? listed({listed({Value(78.0), Value((-6.0))}), listed({Value(104.0), Value((-7.0))})}) : listed({listed({Value(56.0), Value((-5.0))}), listed({Value(100.0), Value((-10.0))})}));
(void)({ const Value t226674 = P14_92383; ({ const Value t226675[] = {({ const Value t226676 = D9_92382; ({ const Value t226677[] = {p_92385, Value(false)}; invoke(t226676, NM(221), SITE(142738), t226677, uint32_t(2)); }); }), Value(1.7), TX(1416), Value(1.0)}; invoke(t226674, NM(183), SITE(142739), t226675, uint32_t(4)); }); });
(void)({ const Value t226678 = P14_92383; ({ const Value t226679[] = {({ const Value t226680 = D9_92382; ({ const Value t226681[] = {({ const Value t226682 = p_92385; ({ const Value t226683[] = {Value(function(w15762, "", 1, {}, 2))}; invoke(t226682, NM(16), SITE(142740), t226683, uint32_t(1)); }); }), Value(false)}; invoke(t226680, NM(221), SITE(142741), t226681, uint32_t(2)); }); }), Value(0.5), TX(1424), Value(0.9)}; invoke(t226678, NM(183), SITE(142742), t226679, uint32_t(4)); }); });
if (!truthy(isFar_92384)) {
{
(void)({ const Value t226684 = P14_92383; ({ const Value t226685[] = {({ const Value t226686 = D9_92382; ({ const Value t226687[] = {TX(13612)}; invoke(t226686, NM(221), SITE(142743), t226687, uint32_t(1)); }); }), TX(1424)}; invoke(t226684, NM(181), SITE(142744), t226685, uint32_t(2)); }); });
}
}
return undefined;
}
// keep 136802
Value w15824(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value to_92592 = c[0]; Value a2_92593 = c[1]; Value b_92594 = c[2]; Value under12_92595 = c[3]; 
(void)({ const Value t227571 = get(a2_92593, NM(27), SITE(143239)); set(to_92592, NM(27), t227571, SITE(143240)); t227571; });
(void)({ const Value t227572 = get(a2_92593, NM(40), SITE(143241)); set(to_92592, NM(40), t227572, SITE(143242)); t227572; });
Value c2_92596 = ({ const Value t227573[] = {to_92592}; call(G.blank2_4154, undefined, t227573, uint32_t(1)); });
(void)({ const Value t227574 = c2_92596; ({ const Value t227575[] = {a2_92593, Value(0.0), Value(0.0)}; invoke(t227574, NM(46), SITE(143243), t227575, uint32_t(3)); }); });
if ((less(under12_92595, Value(0.004), 1) && ({ Value t227576 = get(b_92594, NM(27), SITE(143244)); equal(t227576, get(a2_92593, NM(27), SITE(143245))); }))) {
{
(void)({ const Value t227577 = under12_92595; set(c2_92596, NM(45), t227577, SITE(143246)); t227577; });
(void)({ const Value t227578 = c2_92596; ({ const Value t227579[] = {b_92594, Value(0.0), Value(0.0)}; invoke(t227578, NM(46), SITE(143247), t227579, uint32_t(3)); }); });
(void)({ const double t227580 = 1.0; set(c2_92596, NM(45), Value(t227580), SITE(143248)); t227580; });
}
}
(void)({ const Value t227581 = c2_92596; invoke(t227581, NM(38), SITE(143249), nullptr, uint32_t(0)); });
return undefined;
}
// chip 137487
Value w15876(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_92871 = c[0]; Value from3_92872 = c[1]; const Value t228334 = c[2]; needObject(t228334); Value px3_92873 = get(t228334, NM(1819), SITE(143977)); Value py2_92874 = get(t228334, NM(3405), SITE(143978)); Value k_92875 = get(t228334, NM(135), SITE(143979)); Value span7_92876 = get(t228334, NM(168), SITE(143980)); Value D9_92877 = get(t228334, NM(862), SITE(143981)); Value X02_92878 = get(t228334, NM(117), SITE(143982)); Value Y02_92879 = get(t228334, NM(3406), SITE(143983)); Value W8_92880 = get(t228334, NM(770), SITE(143984)); Value H6_92881 = get(t228334, NM(200), SITE(143985)); Value calm2_92882 = get(t228334, NM(760), SITE(143986)); Value ex_92883 = get(t228334, NM(1723), SITE(143987)); Value ey_92884 = get(t228334, NM(3407), SITE(143988)); 
Value F6_92885 = get(x_92871, NM(283), SITE(143989));
Value t_92886 = null;
for (Walk t228335(get(self, NM(183), SITE(143990))); t228335.next();) { Value q2_92887 = t228335.now();
{
double u_92888 = ({ Value t228336 = get(q2_92887, NM(1136), SITE(143991)); (num(t228336) / num(get(q2_92887, NM(873), SITE(143992)))); }); double a2_92889 = (({ double t228337 = (std::sin((M_PI * Jmin(1.0, (((u_92888 * 1.6) > 1.0) ? (0.5 + ((u_92888 - 0.625) / 0.75)) : (u_92888 * 0.8))))) * num(get(q2_92887, NM(1394), SITE(143993)))); (t228337 * num(get(self, NM(1275), SITE(143994)))); }) * num(calm2_92882)); double up6_92890 = ({ Value t228338 = get(q2_92887, NM(1136), SITE(143995)); (num(t228338) * num(get(q2_92887, NM(380), SITE(143996)))); }); double tall2_92891 = (Jmin(num(get(q2_92887, NM(1001), SITE(143997))), (0.12 + (up6_92890 * 1.25))) * num(k_92875));
if (((a2_92889 < 0.03) || (tall2_92891 < 5.0))) {
continue;
}
double lean5_92892 = ((-(0.05 + (0.09 * num(get(self, NM(273), SITE(143998)))))) * num(k_92875)); Value base10_92893 = add(px3_92873, Value(((num(get(q2_92887, NM(53), SITE(143999))) * num(span7_92876)) * num(k_92875))));
(void)({ lean5_92892; undefined; });
double w_92894 = std::ceil((((num(get(q2_92887, NM(299), SITE(144000))) * 3.4) * num(k_92875)) * num(D9_92877))); double h4_92895 = std::ceil((tall2_92891 * num(D9_92877))); double x02_92896 = Jround((num(add(Value((num(base10_92893) * num(D9_92877))), ex_92883)) - (w_92894 / 2.0))); double y02_92897 = Jround((num(add(Value((num(py2_92874) * num(D9_92877))), ey_92884)) - h4_92895)); double sl_92898 = Jmax(2.0, (2.0 * num(D9_92877))); double n3_92899 = (std::ceil((h4_92895 / sl_92898)) + 1.0); Value R3_92900 = ({ const Value t228340 = self; Value t228339 = get(t228340, NM(611), SITE(144001)); if (!truthy(t228339)) { t228339 = Value(array()); set(t228340, NM(611), t228339, SITE(144002)); } t228339; });
(void)({ Value t228341 = t_92886; if (!truthy(t228341)) { t228341 = (truthy(from3_92872) ? ({ const Value t228342 = F6_92885; ({ const Value t228343[] = {from3_92872}; invoke(t228342, NM(3408), SITE(144003), t228343, uint32_t(1)); }); }) : ({ const Value t228344 = F6_92885; ({ const Value t228345[] = {x_92871, X02_92878, Y02_92879, W8_92880, H6_92881}; invoke(t228344, NM(3409), SITE(144004), t228345, uint32_t(5)); }); })); t_92886 = t228341; } t228341; });
(void)({ const double t228346 = (n3_92899 * 3.0); set(R3_92900, NM(54), Value(t228346), SITE(144005)); t228346; });
{ double i_92901 = 0.0;
for (; (i_92901 < n3_92899); (i_92901 = (i_92901 + 1.0))) {
{
double j_92902 = Jmin(h4_92895, (i_92901 * sl_92898)); double m3_92903 = (((h4_92895 - j_92902) / num(D9_92877)) / num(k_92875)); double f3_92904 = (1.0 - (j_92902 / h4_92895)); double amp_92905 = ((((num(D9_92877) * num(k_92875)) * 0.034) * a2_92889) * (1.0 - (0.45 * f3_92904)));
(void)({ const double t228348 = j_92902; put(R3_92900, Value((i_92901 * 3.0)), Value(t228348)); t228348; });
(void)({ double t228353 = ((i_92901 * 3.0) + 1.0); ({ const double t228352 = (amp_92905 * num(({ Value t228351 = ({ const Value t228349[] = {Value(((m3_92903 * 6.0) - (up6_92890 * 6.0))), get(q2_92887, NM(77), SITE(144006))}; call(G.noise2_4195, undefined, t228349, uint32_t(2)); }); add(t228351, Value((0.3 * num(({ const Value t228350[] = {Value(((m3_92903 * 13.0) - (up6_92890 * 12.0))), add(get(q2_92887, NM(77), SITE(144007)), Value(3.0))}; call(G.noise2_4195, undefined, t228350, uint32_t(2)); }))))); }))); put(R3_92900, Value(t228353), Value(t228352)); t228352; }); });
(void)({ double t228356 = ((i_92901 * 3.0) + 2.0); ({ const double t228355 = ((amp_92905 * 0.4) * num(({ const Value t228354[] = {Value(((m3_92903 * 7.0) - (up6_92890 * 8.0))), add(get(q2_92887, NM(77), SITE(144008)), Value(5.0))}; call(G.noise2_4195, undefined, t228354, uint32_t(2)); }))); put(R3_92900, Value(t228356), Value(t228355)); t228355; }); });
}
} }
(void)({ const Value t228357 = F6_92885; ({ const Value t228358[] = {x_92871, t_92886, (truthy(from3_92872) ? Value(0.0) : X02_92878), (truthy(from3_92872) ? Value(0.0) : Y02_92879), Value(x02_92896), Value(y02_92897), Value(w_92894), R3_92900, Value((((0.02 * num(k_92875)) * num(D9_92877)) * a2_92889)), G.SOFT5_4196}; invoke(t228357, NM(438), SITE(144009), t228358, uint32_t(10)); }); });
}
}
return undefined;
}
// heads 137774
Value w15915(const Call& c) { Globals& G = *now_; (void)c;     Value o_93012 = c[0]; 
return ({ const Value t228560[] = {o_93012, Value(G.STAND2_4228), Value((-2.0)), Value((-4.0)), TX(46), TX(46)}; call(G.pose2_4244, undefined, t228560, uint32_t(6)); });
}
// driver 138676
Value w15975(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93259 = c[0]; Value layer_93260 = c[1]; 
Value a2_93261 = ({ const Value t229386 = ({ const Value t229385[] = {TX(4414), x_93259, layer_93260}; construct(G.Actor2_4249, t229385, uint32_t(3)); }); set(self, NM(1659), t229386, SITE(144743)); t229386; });
(void)({ const Value t229389 = ({ const Value t229388 = ({ const Value t229387 = self; invoke(t229387, NM(641), SITE(144744), nullptr, uint32_t(0)); }); set(a2_93261, NM(91), t229388, SITE(144745)); t229388; }); set(a2_93261, NM(88), t229389, SITE(144746)); t229389; });
if (truthy(get(self, NM(872), SITE(144747)))) {
(void)({ const bool t229390 = false; set(a2_93261, NM(1046), Value(t229390), SITE(144748)); t229390; });
}
(void)({ const Value t229391 = get(self, NM(129), SITE(144749)); ({ const Value t229392[] = {a2_93261}; invoke(t229391, NM(2), SITE(144750), t229392, uint32_t(1)); }); });
return a2_93261;
}
// function 140182
Value w16064(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_94016 = c[0]; Value j_94017 = c[1]; 
Value own8_94018 = (truthy(({ const Value t231872 = get(self, NM(59), SITE(146800)); !truthy(t231872) ? t231872 : Value((equal(j_94017, Value(0.0)) || equal(j_94017, Value(5.0)))); })) ? get(self, NM(59), SITE(146799)) : element(m3_94016, 0.0)); Value t_94019 = (truthy(get(self, NM(284), SITE(146802))) ? ({ const Value t231873 = self; ({ const Value t231874[] = {own8_94018}; invoke(t231873, NM(284), SITE(146801), t231874, uint32_t(1)); }); }) : own8_94018);
return ((equal(element(t_94019, 0.0), TX(1341)) && less(lengthOf(t_94019, SITE(146805)), Value(6.0), 1)) ? add(TX(1341), ({ const Value t231877 = ({ const Value t231875 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t231876[] = {Value(function(w16065, "", 1, {t_94019}, 2))}; invoke(t231875, NM(16), SITE(146803), t231876, uint32_t(1)); }); }); ({ const Value t231878[] = {TX(2)}; invoke(t231877, NM(17), SITE(146804), t231878, uint32_t(1)); }); })) : own8_94018);
}
// clear 140251
Value w16075(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t231929 = global(NM(50), SITE(146849)); ({ const Value t231930[] = {get(self, NM(221), SITE(146850)), G.REST2_4290}; invoke(t231929, NM(427), SITE(146851), t231930, uint32_t(2)); }); });
(void)({ const double t231931 = (-1.0); set(self, NM(122), Value(t231931), SITE(146852)); t231931; });
(void)({ const Value t231932 = TX(2); set(self, NM(56), t231932, SITE(146853)); t231932; });
(void)({ const bool t231933 = false; set(self, NM(479), Value(t231933), SITE(146854)); t231933; });
(void)({ const double t231934 = 0.0; set(get(self, NM(3489), SITE(146855)), NM(54), Value(t231934), SITE(146856)); t231934; });
(void)({ const double t231936 = ({ const double t231935 = 0.0; set(self, NM(1122), Value(t231935), SITE(146857)); t231935; }); set(self, NM(1206), Value(t231936), SITE(146858)); t231936; });
(void)({ const Value t231939 = ({ const Value t231938 = ({ const Value t231937 = null; set(self, NM(1080), t231937, SITE(146859)); t231937; }); set(self, NM(235), t231938, SITE(146860)); t231938; }); set(self, NM(94), t231939, SITE(146861)); t231939; });
(void)({ const Value t231940 = null; set(self, NM(1326), t231940, SITE(146862)); t231940; });
(void)({ const bool t231943 = ({ const bool t231942 = ({ const bool t231941 = false; set(self, NM(764), Value(t231941), SITE(146863)); t231941; }); set(self, NM(3490), Value(t231942), SITE(146864)); t231942; }); set(self, NM(3491), Value(t231943), SITE(146865)); t231943; });
(void)({ const Value t231944 = ({ 0.0; undefined; }); set(self, NM(188), t231944, SITE(146866)); t231944; });
(void)({ const Value t231945 = null; set(self, NM(1271), t231945, SITE(146867)); t231945; });
return undefined;
}
// warm13 140944
Value w16115(const Call& c) { Globals& G = *now_; (void)c;     Value worker_94490 = c[0]; 
(void)({ const Value t232924 = G.GL2_4055; invoke(t232924, NM(508), SITE(147749), nullptr, uint32_t(0)); });
if (truthy(worker_94490)) {
(void)call(G.warm12_3998, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// set7 141014
Value w16127(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value S37_94504 = c.fn->held_()[0];  Value k_94509 = c[0]; Value v_94510 = c[1]; 
if (!equal(element(get(self, NM(3028), SITE(147846)), k_94509), v_94510)) {
(void)({ const Value t233005 = ({ const Value t233004 = v_94510; put(get(self, NM(3028), SITE(147847)), k_94509, t233004); t233004; }); put(S37_94504, k_94509, t233005); t233005; });
}
return undefined;
}
// function 142323
Value w16282(const Call& c) { (void)c;   const Value k_95069 = c.fn->held_()[0];  Value b2_95074 = c[0]; 
return ({ const Value t234936 = get(b2_95074, NM(18), SITE(149804)); ({ const Value t234937[] = {TX(2415), Value(equal(get(get(b2_95074, NM(2362), SITE(149805)), NM(122), SITE(149806)), k_95069))}; invoke(t234936, NM(19), SITE(149807), t234937, uint32_t(2)); }); });
}
// on 142775
Value w16323(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_95184 = c[0]; Value t235221 = c[1]; if (t235221.undef()) t235221 = Value(object()); Value d_95185 = t235221; 
Value k_95186 = ({ const Value t235222 = element(G.NAMES9_4381, e_95184); truthy(t235222) ? t235222 : e_95184; });
if (!truthy(({ const Value t235223 = self; invoke(t235223, NM(3592), SITE(150125), nullptr, uint32_t(0)); }))) {
return undefined;
}
if (!truthy(({ const Value t235224 = self; invoke(t235224, NM(120), SITE(150126), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value n3_95187 = get(self, NM(939), SITE(150127)); Value p_95188 = get(self, NM(2757), SITE(150128)); Value W8_95189 = get(self, NM(1041), SITE(150129)); bool first3_95190 = !truthy(element(get(n3_95187, NM(2340), SITE(150130)), k_95186));
(void)({ const double t235225 = 1.0; put(get(n3_95187, NM(2340), SITE(150131)), k_95186, Value(t235225)); t235225; });
(void)({ const Value t235226 = get(self, NM(122), SITE(150132)); set(self, NM(3595), t235226, SITE(150133)); t235226; });
{ const Value t235227 = k_95186; int t235228 = -1; if (t235228 < 0 && equal(t235227, TX(4749))) t235228 = 0; if (t235228 < 0 && equal(t235227, TX(2750))) t235228 = 1; if (t235228 < 0 && equal(t235227, TX(5013))) t235228 = 2; if (t235228 < 0 && equal(t235227, TX(13965))) t235228 = 3; if (t235228 < 0 && equal(t235227, TX(1426))) t235228 = 4; if (t235228 < 0 && equal(t235227, TX(43))) t235228 = 5; if (t235228 < 0 && equal(t235227, TX(3178))) t235228 = 6; if (t235228 < 0 && equal(t235227, TX(13966))) t235228 = 7; if (t235228 < 0 && equal(t235227, TX(4524))) t235228 = 8; if (t235228 < 0 && equal(t235227, TX(13967))) t235228 = 9; if (t235228 < 0 && equal(t235227, TX(13968))) t235228 = 10; if (t235228 < 0 && equal(t235227, TX(13969))) t235228 = 11; if (t235228 < 0 && equal(t235227, TX(3036))) t235228 = 12; if (t235228 < 0 && equal(t235227, TX(13970))) t235228 = 13; if (t235228 < 0 && equal(t235227, TX(2726))) t235228 = 14; if (t235228 < 0 && equal(t235227, TX(4394))) t235228 = 15; if (t235228 < 0 && equal(t235227, TX(2727))) t235228 = 16; if (t235228 < 0 && equal(t235227, TX(13971))) t235228 = 17; if (t235228 < 0 && equal(t235227, TX(13770))) t235228 = 18; if (t235228 < 0 && equal(t235227, TX(5011))) t235228 = 19; if (t235228 < 0 && equal(t235227, TX(7573))) t235228 = 20; if (t235228 < 0 && equal(t235227, TX(13972))) t235228 = 21; if (t235228 < 0 && equal(t235227, TX(62))) t235228 = 22; if (t235228 < 0 && equal(t235227, TX(5120))) t235228 = 23; if (t235228 < 0 && equal(t235227, TX(4761))) t235228 = 24; if (t235228 < 0 && equal(t235227, TX(8451))) t235228 = 25; if (t235228 < 0 && equal(t235227, TX(2743))) t235228 = 26; if (t235228 < 0 && equal(t235227, TX(13973))) t235228 = 27; switch (t235228) {
case 0: {
{
Value stay_95191 = ({ const Value t235229[] = {({ Arr* t235230 = array(2); spread(t235230, ({ const Value t235231 = get(self, NM(1358), SITE(150134)); ({ const Value t235232[] = {Value(function(w16324, "", 1, {}, 2))}; invoke(t235231, NM(16), SITE(150135), t235232, uint32_t(1)); }); })); spread(t235230, ({ const Value t235233 = get(self, NM(445), SITE(150136)); ({ const Value t235234[] = {Value(function(w16325, "", 1, {}, 2))}; invoke(t235233, NM(16), SITE(150137), t235234, uint32_t(1)); }); })); Value{t235230}; })}; construct(global(NM(454), SITE(150138)), t235229, uint32_t(1)); });
(void)({ const Value t235242 = ({ const Value t235235 = global(NM(50), SITE(150139)); ({ const Value t235236[] = {({ const Value t235240 = ({ const Value t235237 = global(NM(50), SITE(150140)); ({ const Value t235238[] = {({ const Value t235239 = get(self, NM(538), SITE(150141)); truthy(t235239) ? t235239 : Value(object()); })}; invoke(t235237, NM(51), SITE(150142), t235238, uint32_t(1)); }); }); ({ const Value t235241[] = {Value(function(w16326, "", 1, {stay_95191}, 2))}; invoke(t235240, NM(52), SITE(150143), t235241, uint32_t(1)); }); })}; invoke(t235235, NM(1082), SITE(150144), t235236, uint32_t(1)); }); }); set(self, NM(538), t235242, SITE(150145)); t235242; });
}
(void)({ const Value t235243 = self; invoke(t235243, NM(1637), SITE(150146), nullptr, uint32_t(0)); });
(void)({ const Value t235244 = self; invoke(t235244, NM(551), SITE(150147), nullptr, uint32_t(0)); });
break;
}
case 1: {
if (((first3_95190 && ({ Value t235245 = get(self, NM(2645), SITE(150148)); equal(t235245, Value(G.READY_4367)); })) && less(get(self, NM(3594), SITE(150149)), Value(0.75), 1))) {
{
(void)({ const Value t235246 = self; ({ const Value t235247[] = {Value(0.12)}; invoke(t235246, NM(3347), SITE(150150), t235247, uint32_t(1)); }); });
(void)({ const Value t235248 = self; ({ const Value t235249[] = {Value(0.3), Value(0.0), listed({TX(1220), TX(13974), TX(974)}), made(SHAPE(2265), {Value(0.2)})}; invoke(t235248, NM(3596), SITE(150151), t235249, uint32_t(4)); }); });
}
}
break;
}
case 2: {
if ((first3_95190 && ({ Value t235250 = get(self, NM(2645), SITE(150152)); equal(t235250, Value(G.RUN4_4369)); }))) {
{
(void)({ const Value t235251 = self; ({ const Value t235252[] = {Value(0.25)}; invoke(t235251, NM(3347), SITE(150153), t235252, uint32_t(1)); }); });
(void)({ const Value t235253 = self; ({ const Value t235254[] = {Value(1.0), listed({TX(13975), TX(791)}), made(SHAPE(2266), {Value(0.5), Value(true)})}; invoke(t235253, NM(2767), SITE(150154), t235254, uint32_t(3)); }); });
(void)({ const Value t235255 = self; ({ const Value t235256[] = {Value(0.7), Value(1.0), TX(13976), made(SHAPE(2267), {Value(0.9)})}; invoke(t235255, NM(3596), SITE(150155), t235256, uint32_t(4)); }); });
}
}
break;
}
case 3: {
(void)({ const double t235257 = 1.0; set(self, NM(3583), Value(t235257), SITE(150156)); t235257; });
(void)({ const Value t235258 = self; ({ const Value t235259[] = {Value(3.0), Value(0.9)}; invoke(t235258, NM(2103), SITE(150157), t235259, uint32_t(2)); }); });
if (first3_95190) {
(void)({ const Value t235260 = self; ({ const Value t235261[] = {Value(0.45), Value(0.0), TX(13977), made(SHAPE(2268), {Value(0.5), Value(true)})}; invoke(t235260, NM(3596), SITE(150158), t235261, uint32_t(4)); }); });
}
break;
}
case 4: {
(void)({ const double t235262 = 1.0; set(self, NM(3583), Value(t235262), SITE(150159)); t235262; });
(void)({ const Value t235263 = self; ({ const Value t235264[] = {Value(1.0), Value(0.5)}; invoke(t235263, NM(2103), SITE(150160), t235264, uint32_t(2)); }); });
break;
}
case 5: {
(void)({ const Value t235265 = self; invoke(t235265, NM(2278), SITE(150161), nullptr, uint32_t(0)); });
(void)({ const double t235266 = 0.0; set(self, NM(3583), Value(t235266), SITE(150162)); t235266; });
(void)({ const Value t235267 = self; ({ const Value t235268[] = {Value(0.3)}; invoke(t235267, NM(3347), SITE(150163), t235268, uint32_t(1)); }); });
(void)({ const Value t235269 = get(self, NM(122), SITE(150164)); set(n3_95187, NM(3598), t235269, SITE(150165)); t235269; });
(void)({ const Value t235270 = self; ({ const Value t235271[] = {Value(0.3), Value(1.0), TX(13978), made(SHAPE(2267), {Value(0.25)})}; invoke(t235270, NM(3596), SITE(150166), t235271, uint32_t(4)); }); });
break;
}
case 6: {
(void)({ const Value t235272 = self; invoke(t235272, NM(2278), SITE(150167), nullptr, uint32_t(0)); });
(void)({ const double t235273 = 0.0; set(self, NM(3583), Value(t235273), SITE(150168)); t235273; });
({ const Value t235274 = p_95188; const Value t235276 = get(t235274, NM(3585), SITE(150169)); const double t235277 = (num(t235276) + 1.0); set(t235274, NM(3585), Value(t235277), SITE(150170)); t235277; });
(void)({ const Value t235278 = self; ({ const Value t235279[] = {Value(0.2)}; invoke(t235278, NM(3347), SITE(150171), t235279, uint32_t(1)); }); });
(void)({ const Value t235280 = self; ({ const Value t235281[] = {Value(1.0), (less(get(p_95188, NM(3585), SITE(150172)), Value(2.0), 1) ? listed({TX(731), TX(13979)}) : listed({TX(13979), TX(13975), TX(13980)})), made(SHAPE(2265), {Value(0.5)})}; invoke(t235280, NM(2767), SITE(150173), t235281, uint32_t(3)); }); });
(void)({ const Value t235282 = self; ({ const Value t235283[] = {Value(0.55), Value(1.0), TX(45), made(SHAPE(2267), {add(Value(1.1), ({ const Value t235284 = self; invoke(t235284, NM(1269), SITE(150174), nullptr, uint32_t(0)); }))})}; invoke(t235282, NM(3596), SITE(150175), t235283, uint32_t(4)); }); });
if (less(get(p_95188, NM(3585), SITE(150176)), Value(1.0), 1)) {
(void)({ const Value t235285 = self; ({ const Value t235286[] = {Value((0.4 + (num(W8_95189) * 0.5))), Value(1.0), (less(W8_95189, Value(0.6), 1) ? listed({TX(13981), TX(731)}) : TX(731)), made(SHAPE(2269), {Value(1.6), Value(0.4)})}; invoke(t235285, NM(3596), SITE(150177), t235286, uint32_t(4)); }); });
}
break;
}
case 7: {
if (first3_95190) {
{
(void)({ const Value t235287 = self; ({ const Value t235288[] = {Value(0.1)}; invoke(t235287, NM(3347), SITE(150178), t235288, uint32_t(1)); }); });
(void)({ const Value t235289 = self; ({ const Value t235290[] = {Value(0.75), Value(1.0), listed({TX(13975), TX(13979)}), made(SHAPE(2265), {Value(0.35)})}; invoke(t235289, NM(3596), SITE(150179), t235290, uint32_t(4)); }); });
}
}
break;
}
case 8: {
if (first3_95190) {
(void)({ const Value t235291 = self; ({ const Value t235292[] = {Value(0.3), Value(1.0), listed({TX(13979), TX(13975), TX(731)}), made(SHAPE(2265), {Value(0.2)})}; invoke(t235291, NM(3596), SITE(150180), t235292, uint32_t(4)); }); });
}
break;
}
case 9: {
if (first3_95190) {
(void)({ const Value t235293 = self; ({ const Value t235294[] = {Value(0.3), Value(1.0), TX(13975), made(SHAPE(2265), {Value(0.3)})}; invoke(t235293, NM(3596), SITE(150181), t235294, uint32_t(4)); }); });
}
break;
}
case 10: {
if ((first3_95190 && ({ Value t235295 = get(self, NM(2645), SITE(150182)); equal(t235295, Value(G.RUN4_4369)); }))) {
(void)({ const Value t235296 = self; ({ const Value t235297[] = {Value(0.3), Value(1.0), listed({TX(13975), TX(791)}), made(SHAPE(2265), {Value(0.4)})}; invoke(t235296, NM(3596), SITE(150183), t235297, uint32_t(4)); }); });
}
break;
}
case 11: {
if (first3_95190) {
(void)({ const Value t235298 = self; ({ const Value t235299[] = {Value(0.4), Value(1.0), (truthy(get(self, NM(3599), SITE(150184))) ? TX(731) : listed({TX(13975), TX(731), TX(791)})), made(SHAPE(2265), {Value(0.3)})}; invoke(t235298, NM(3596), SITE(150185), t235299, uint32_t(4)); }); });
}
break;
}
case 12: {
if (first3_95190) {
(void)({ const Value t235300 = self; ({ const Value t235301[] = {Value(0.25), Value(1.0), listed({TX(974), TX(1220)}), made(SHAPE(2265), {Value(0.3)})}; invoke(t235300, NM(3596), SITE(150186), t235301, uint32_t(4)); }); });
}
break;
}
case 13: {
(void)({ const Value t235302 = self; ({ const Value t235303[] = {Value(2.0), TX(986), made(SHAPE(2265), {Value(0.8)})}; invoke(t235302, NM(2767), SITE(150187), t235303, uint32_t(3)); }); });
(void)({ const Value t235304 = self; ({ const Value t235305[] = {Value(0.5), Value(2.0), TX(13982), made(SHAPE(2267), {Value(0.9)})}; invoke(t235304, NM(3596), SITE(150188), t235305, uint32_t(4)); }); });
(void)({ const Value t235306 = self; ({ const Value t235307[] = {Value(0.3)}; invoke(t235306, NM(3347), SITE(150189), t235307, uint32_t(1)); }); });
break;
}
case 14: {
(void)({ const Value t235308 = self; ({ const Value t235309[] = {Value(0.6), Value(1.0), listed({TX(13979), TX(13980)}), made(SHAPE(2265), {Value(0.4)})}; invoke(t235308, NM(3596), SITE(150190), t235309, uint32_t(4)); }); });
break;
}
case 15: {
(void)({ const Value t235310 = self; ({ const Value t235311[] = {Value(2.0), Value(0.3)}; invoke(t235310, NM(2103), SITE(150191), t235311, uint32_t(2)); }); });
(void)({ const Value t235312 = self; ({ const Value t235313[] = {Value(3.0), listed({TX(986), TX(13975)}), made(SHAPE(2266), {Value(0.9), Value(true)})}; invoke(t235312, NM(2767), SITE(150192), t235313, uint32_t(3)); }); });
(void)({ const Value t235314 = self; ({ const Value t235315[] = {Value(0.7), Value(2.0), listed({TX(13979), TX(13980)}), made(SHAPE(2269), {Value(2.2), Value(0.7)})}; invoke(t235314, NM(3596), SITE(150193), t235315, uint32_t(4)); }); });
(void)({ const Value t235316 = self; ({ const Value t235317[] = {Value(0.5), Value(2.0), TX(13983), made(SHAPE(2267), {Value(3.0)})}; invoke(t235316, NM(3596), SITE(150194), t235317, uint32_t(4)); }); });
(void)({ const double t235318 = 0.75; set(self, NM(3582), Value(t235318), SITE(150195)); t235318; });
(void)({ const bool t235319 = true; set(n3_95187, NM(1931), Value(t235319), SITE(150196)); t235319; });
break;
}
case 16: {
(void)({ const Value t235320 = self; ({ const Value t235321[] = {Value(1.0), Value(0.4)}; invoke(t235320, NM(2103), SITE(150197), t235321, uint32_t(2)); }); });
(void)({ const Value t235322 = self; ({ const Value t235323[] = {Value(2.0), listed({TX(13979), TX(13975), TX(13980)}), made(SHAPE(2265), {Value(0.6)})}; invoke(t235322, NM(2767), SITE(150198), t235323, uint32_t(3)); }); });
(void)({ const Value t235324 = self; ({ const Value t235325[] = {Value(0.3), Value(2.0), TX(13983), made(SHAPE(2267), {Value(1.4)})}; invoke(t235324, NM(3596), SITE(150199), t235325, uint32_t(4)); }); });
(void)({ const bool t235326 = true; set(n3_95187, NM(1931), Value(t235326), SITE(150200)); t235326; });
break;
}
case 17: {
(void)({ const Value t235327 = self; ({ const Value t235328[] = {Value(2.0), Value(0.3)}; invoke(t235327, NM(2103), SITE(150201), t235328, uint32_t(2)); }); });
(void)({ const Value t235329 = self; ({ const Value t235330[] = {Value(3.0), TX(986), made(SHAPE(2266), {Value(1.0), Value(true)})}; invoke(t235329, NM(2767), SITE(150202), t235330, uint32_t(3)); }); });
(void)({ const Value t235331 = self; ({ const Value t235332[] = {Value(0.5), Value(2.0), TX(13975), made(SHAPE(2269), {Value(1.3), Value(0.7)})}; invoke(t235331, NM(3596), SITE(150203), t235332, uint32_t(4)); }); });
(void)({ const Value t235333 = self; ({ const Value t235334[] = {Value(0.5), Value(2.0), TX(13982), made(SHAPE(2267), {Value(0.8)})}; invoke(t235333, NM(3596), SITE(150204), t235334, uint32_t(4)); }); });
(void)({ const double t235335 = 0.8; set(self, NM(3582), Value(t235335), SITE(150205)); t235335; });
(void)({ const bool t235336 = true; set(n3_95187, NM(954), Value(t235336), SITE(150206)); t235336; });
break;
}
case 18: {
(void)({ const bool t235337 = true; set(n3_95187, NM(1206), Value(t235337), SITE(150207)); t235337; });
(void)({ const bool t235339 = ({ const bool t235338 = false; set(n3_95187, NM(3600), Value(t235338), SITE(150208)); t235338; }); set(n3_95187, NM(2402), Value(t235339), SITE(150209)); t235339; });
if (truthy(get(get(n3_95187, NM(2340), SITE(150210)), NM(1982), SITE(150211)))) {
{
(void)({ const Value t235340 = self; invoke(t235340, NM(1334), SITE(150212), nullptr, uint32_t(0)); });
break;
}
}
(void)({ const Value t235341 = self; ({ const Value t235342[] = {Value(2.0), Value(0.4)}; invoke(t235341, NM(2103), SITE(150213), t235342, uint32_t(2)); }); });
(void)({ const Value t235343 = self; ({ const Value t235344[] = {Value(3.0), TX(986), made(SHAPE(2265), {Value(0.8)})}; invoke(t235343, NM(2767), SITE(150214), t235344, uint32_t(3)); }); });
(void)({ const Value t235345 = self; ({ const Value t235346[] = {Value(0.8), Value(3.0), TX(13982), made(SHAPE(2267), {Value((1.3 + (0.8 * num(({ const Value t235347 = self; invoke(t235347, NM(1269), SITE(150215), nullptr, uint32_t(0)); })))))})}; invoke(t235345, NM(3596), SITE(150216), t235346, uint32_t(4)); }); });
(void)({ const Value t235348 = self; ({ const Value t235349[] = {Value(0.7), Value(3.0), TX(13984), made(SHAPE(2267), {Value((4.0 + (2.0 * num(({ const Value t235350 = self; invoke(t235350, NM(1269), SITE(150217), nullptr, uint32_t(0)); })))))})}; invoke(t235348, NM(3596), SITE(150218), t235349, uint32_t(4)); }); });
(void)({ const double t235351 = 0.5; set(self, NM(3582), Value(t235351), SITE(150219)); t235351; });
(void)({ const bool t235352 = true; set(n3_95187, NM(954), Value(t235352), SITE(150220)); t235352; });
(void)({ const Value t235353 = self; invoke(t235353, NM(3601), SITE(150221), nullptr, uint32_t(0)); });
break;
}
case 19: {
(void)({ const Value t235354 = self; invoke(t235354, NM(2402), SITE(150222), nullptr, uint32_t(0)); });
break;
}
case 20: {
(void)({ const Value t235355 = self; invoke(t235355, NM(3602), SITE(150223), nullptr, uint32_t(0)); });
break;
}
case 21: {
({ const Value t235356 = p_95188; const Value t235358 = get(t235356, NM(3587), SITE(150224)); const double t235359 = (num(t235358) + 1.0); set(t235356, NM(3587), Value(t235359), SITE(150225)); t235359; });
(void)({ const Value t235360 = self; ({ const Value t235361[] = {Value(1.0), (less(get(p_95188, NM(3587), SITE(150226)), Value(1.0), 1) ? TX(731) : listed({TX(13980), TX(13979), TX(731)})), made(SHAPE(2265), {Value(0.4)})}; invoke(t235360, NM(2767), SITE(150227), t235361, uint32_t(3)); }); });
break;
}
case 22: {
(void)({ const Value t235362 = self; invoke(t235362, NM(3603), SITE(150228), nullptr, uint32_t(0)); });
break;
}
case 23: {
(void)({ const Value t235363 = get(self, NM(122), SITE(150229)); set(n3_95187, NM(479), t235363, SITE(150230)); t235363; });
(void)({ const Value t235364 = get(d_95185, NM(95), SITE(150231)); set(n3_95187, NM(2052), t235364, SITE(150232)); t235364; });
(void)({ const Value t235365 = get(d_95185, NM(96), SITE(150233)); set(n3_95187, NM(1862), t235365, SITE(150234)); t235365; });
break;
}
case 24: {
(void)({ const Value t235366 = self; ({ const Value t235367[] = {d_95185}; invoke(t235366, NM(3604), SITE(150235), t235367, uint32_t(1)); }); });
break;
}
case 25: {
(void)({ const Value t235368 = self; ({ const Value t235369[] = {({ const Value t235371 = ({ const Value t235370 = get(d_95185, NM(95), SITE(150236)); !t235370.none() ? t235370 : get(d_95185, NM(1830), SITE(150237)); }); !t235371.none() ? t235371 : Value(100.0); })}; invoke(t235368, NM(3605), SITE(150238), t235369, uint32_t(1)); }); });
break;
}
case 26: {
(void)({ const Value t235372 = self; ({ const Value t235373[] = {d_95185}; invoke(t235372, NM(3606), SITE(150239), t235373, uint32_t(1)); }); });
break;
}
case 27: {
(void)({ const Value t235374 = self; ({ const Value t235375[] = {({ const Value t235376 = get(d_95185, NM(96), SITE(150240)); !t235376.none() ? t235376 : Value(99.0); })}; invoke(t235374, NM(3607), SITE(150241), t235375, uint32_t(1)); }); });
break;
}
} }
return undefined;
}
// moods 143273
Value w16351(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_95272 = c[0]; Value dt_95273 = c[1]; Value ph_95274 = c[2]; 

(void)({ const Value t235872 = ({ Value t235870 = get(self, NM(3582), SITE(150721)); double t235871 = (0.15 + (0.15 * num(get(self, NM(3594), SITE(150722))))); f16352(t235870, t235871, (equal(ph_95274, Value(G.RUN4_4369)) ? 14.0 : 7.0), dt_95273); }); set(self, NM(3582), t235872, SITE(150723)); t235872; });
if (truthy(({ const Value t235874 = ({ const Value t235873 = get(self, NM(3583), SITE(150724)); !truthy(t235873) ? t235873 : Value(!equal(ph_95274, Value(G.TREE3_4368))); }); !truthy(t235874) ? t235874 : Value(!equal(ph_95274, Value(G.READY_4367))); }))) {
(void)({ const double t235875 = 0.0; set(self, NM(3583), Value(t235875), SITE(150725)); t235875; });
}
if (truthy(({ const Value t235879 = ({ const Value t235876 = get(self, NM(3583), SITE(150726)); !truthy(t235876) ? t235876 : Value(equal(ph_95274, Value(G.READY_4367))); }); !truthy(t235879) ? t235879 : Value((({ Value t235878 = get(self, NM(122), SITE(150727)); (num(t235878) - num(({ const Value t235877 = get(self, NM(3595), SITE(150728)); truthy(t235877) ? t235877 : Value(0.0); }))); }) > 9.0)); }))) {
(void)({ const double t235880 = 0.0; set(self, NM(3583), Value(t235880), SITE(150729)); t235880; });
}
if (truthy(get(self, NM(2138), SITE(150730)))) {
{
(void)({ const Value t235882 = add(({ const Value t235881 = get(self, NM(3584), SITE(150731)); truthy(t235881) ? t235881 : Value(0.0); }), dt_95273); set(self, NM(3584), t235882, SITE(150732)); t235882; });
(void)({ const Value t235883 = self; const Value t235885 = get(t235883, NM(1444), SITE(150733)); const double t235886 = (num(t235885) - num(dt_95273)); set(t235883, NM(1444), Value(t235886), SITE(150734)); t235886; });
if (less(get(self, NM(1444), SITE(150735)), Value(0.0), 2)) {
(void)({ const double t235888 = Jmax(0.0, ({ Value t235887 = get(self, NM(2138), SITE(150736)); (num(t235887) - (num(dt_95273) / 5.0)); })); set(self, NM(2138), Value(t235888), SITE(150737)); t235888; });
}
}
}
return undefined;
}
// function 143740
Value w16438(const Call& c) { (void)c;     Value e_95519 = c[0]; 
return Value((({ Value t236798 = ({ const Value t236794 = get(e_95519, NM(1620), SITE(151558)); truthy(t236794) ? t236794 : ({ const Value t236792 = e_95519; ({ const Value t236793[] = {TX(57)}; invoke(t236792, NM(53), SITE(151559), t236793, uint32_t(1)); }); }); }); (num(t236798) * num(({ Value t236797 = ({ Value t236796 = ({ Value t236795 = get(e_95519, NM(3664), SITE(151560)); add(t236795, get(e_95519, NM(3663), SITE(151561))); }); add(t236796, Value((0.3 * num(get(e_95519, NM(263), SITE(151562)))))); }); add(t236797, Value((0.3 * num(get(e_95519, NM(326), SITE(151563)))))); }))); }) * 0.35));
}
// function 143766
Value w16463(const Call& c) { Globals& G = *now_; (void)c;     Value e_95544 = c[0]; 
return Value(({ double t237005 = ({ double t237003 = ({ double t237001 = ({ Value t236998 = ({ const Value t236996[] = {e_95544, TX(14012), TX(14013)}; call(G.at12_4391, undefined, t236996, uint32_t(3)); }); (num(t236998) * num(({ Value t236997 = get(e_95544, NM(326), SITE(151659)); add(t236997, Value((0.7 * num(get(e_95544, NM(3664), SITE(151660)))))); }))); }); (t237001 * num(({ const Value t236999 = e_95544; ({ const Value t237000[] = {Value(80.0), Value(235.0)}; invoke(t236999, NM(395), SITE(151661), t237000, uint32_t(2)); }); }))); }); (t237003 * num(({ const Value t237002[] = {get(e_95544, NM(104), SITE(151662)), Value(10.0), Value(16.0)}; call(G.up3_4389, undefined, t237002, uint32_t(3)); }))); }); (t237005 * (truthy(({ const bool t237004 = equal(get(e_95544, NM(376), SITE(151663)), TX(14012)); t237004 ? Value(t237004) : get(e_95544, NM(1328), SITE(151664)); })) ? 1.0 : 0.0)); }));
}
// function 143769
Value w16466(const Call& c) { Globals& G = *now_; (void)c;     Value e_95547 = c[0]; 
return Value(({ double t237037 = (({ Value t237034 = ({ const Value t237031[] = {e_95547, TX(1909), TX(810), TX(14014)}; call(G.at12_4391, undefined, t237031, uint32_t(4)); }); (num(t237034) * num(({ Value t237033 = ({ double t237032 = (0.7 * num(get(e_95547, NM(263), SITE(151679)))); add(Value(t237032), get(e_95547, NM(3664), SITE(151680))); }); add(t237033, Value((0.25 * num(get(e_95547, NM(326), SITE(151681)))))); }))); }) * 0.7); (t237037 * num(add(({ const Value t237035 = e_95547; ({ const Value t237036[] = {Value(50.0), Value(310.0)}; invoke(t237035, NM(395), SITE(151682), t237036, uint32_t(2)); }); }), Value(0.15)))); }));
}
// function 143801
Value w16495(const Call& c) { Globals& G = *now_; (void)c;     Value e_95576 = c[0]; 
return Value((({ Value t237230 = ({ const Value t237227[] = {e_95576, TX(1903), TX(7989), TX(175), TX(14026)}; call(G.at12_4391, undefined, t237227, uint32_t(5)); }); (num(t237230) * num(({ const Value t237228 = e_95576; ({ const Value t237229[] = {Value((-2.0)), Value(3.0)}; invoke(t237228, NM(377), SITE(151770), t237229, uint32_t(2)); }); }))); }) * 0.9));
}
// open7 143927
Value w16613(const Call& c) { (void)c;     Value a2_95694 = c[0]; Value b_95695 = c[1]; Value t238071 = c[2]; if (t238071.undef()) t238071 = Value(8.0); Value t_95696 = t238071; 
return Value(function(w16614, "", 1, {a2_95694, b_95695, t_95696}, 2));
}
// function 143969
Value w16642(const Call& c) { Globals& G = *now_; (void)c;     Value e_95726 = c[0]; 
return ({ const Value t238112 = ({ const Value t238111[] = {Value(18.0), Value(21.5)}; call(G.run6_4408, undefined, t238111, uint32_t(2)); }); ({ const Value t238113[] = {e_95726}; call(t238112, undefined, t238113, uint32_t(1)); }); });
}
// function 144042
Value w16670(const Call& c) { (void)c;     Value e_95759 = c[0]; 
return Value((({ Value t238318 = ({ Value t238315 = ({ Value t238312 = ({ const Value t238308 = e_95759; ({ const Value t238309[] = {TX(14007), TX(1761)}; invoke(t238308, NM(53), SITE(152272), t238309, uint32_t(2)); }); }); add(t238312, Value((0.5 * num(({ const Value t238310 = e_95759; ({ const Value t238311[] = {TX(191), TX(1829), TX(14008)}; invoke(t238310, NM(53), SITE(152273), t238311, uint32_t(3)); }); }))))); }); add(t238315, Value((equal(get(e_95759, NM(78), SITE(152275)), TX(35)) ? (0.12 * num(({ const Value t238313 = e_95759; ({ const Value t238314[] = {TX(1854)}; invoke(t238313, NM(53), SITE(152274), t238314, uint32_t(1)); }); }))) : 0.0))); }); (num(t238318) * num(({ const Value t238316 = e_95759; ({ const Value t238317[] = {Value((-1.0)), Value(4.0)}; invoke(t238316, NM(377), SITE(152276), t238317, uint32_t(2)); }); }))); }) * 0.8));
}
// function 144048
Value w16676(const Call& c) { (void)c;     Value e_95765 = c[0]; 
return Value(({ double t238372 = ({ double t238371 = ({ double t238368 = ({ bool t238365 = less(get(e_95765, NM(182), SITE(152304)), Value(1200.0), 1); (double(t238365) * num(get(e_95765, NM(847), SITE(152305)))); }); (t238368 * num(({ const Value t238366 = e_95765; ({ const Value t238367[] = {Value(355.0), Value(125.0), Value(20.0)}; invoke(t238366, NM(395), SITE(152306), t238367, uint32_t(3)); }); }))); }); (t238371 * num(({ const Value t238369 = e_95765; ({ const Value t238370[] = {Value(5.0), Value(25.0)}; invoke(t238369, NM(377), SITE(152307), t238370, uint32_t(2)); }); }))); }); (t238372 * (less(get(e_95765, NM(104), SITE(152308)), Value((-3.0)), 1) ? 0.5 : 0.12)); }));
}
// function 144102
Value w16726(const Call& c) { (void)c;     Value e_95815 = c[0]; 
return Value(({ Value t238694 = ({ const Value t238690 = e_95815; ({ const Value t238691[] = {TX(3334), TX(182), TX(52), TX(8154)}; invoke(t238690, NM(53), SITE(152488), t238691, uint32_t(4)); }); }); (num(t238694) * num(({ const Value t238692 = e_95815; ({ const Value t238693[] = {Value((-2.0)), Value(3.0)}; invoke(t238692, NM(377), SITE(152489), t238693, uint32_t(2)); }); }))); }));
}
// function 144148
Value w16778(const Call& c) { (void)c;     Value e_95867 = c[0]; 
return Value(({ double t239074 = ({ Value t239071 = ({ Value t239069 = ({ Value t239068 = get(e_95867, NM(326), SITE(152695)); add(t239068, get(e_95867, NM(3664), SITE(152696))); }); add(t239069, Value((0.2 * num(get(e_95867, NM(263), SITE(152697)))))); }); (num(t239071) * (truthy(({ const Value t239070 = get(e_95867, NM(1328), SITE(152698)); truthy(t239070) ? t239070 : Value(less(get(e_95867, NM(103), SITE(152699)), Value(0.1), 1)); })) ? 1.0 : 0.35)); }); (t239074 * num(({ const Value t239072 = e_95867; ({ const Value t239073[] = {TX(3334), TX(57), TX(182)}; invoke(t239072, NM(53), SITE(152700), t239073, uint32_t(3)); }); }))); }));
}
// spl 144266
Value w16806(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_95922 = c[0]; Value x_95923 = c[1]; Value z_95924 = c[2]; Value t239333 = c[3]; if (t239333.undef()) t239333 = Value(0.0); Value h4_95925 = t239333; 
Value e_95926 = get(self, NM(216), SITE(152890)); double d_95927 = Jmax(5.0, Jhypot({(num(x_95923) - num(get(self, NM(1755), SITE(152891)))), num(z_95924), num(h4_95925)})); double low9_95928 = (less(h4_95925, Value(20.0), 0) ? 1.0 : 0.3);
return Value(({ double t239342 = ({ double t239340 = ({ double t239339 = (num(L3_95922) - (20.0 * std::log10(d_95927))); (t239339 - (low9_95928 * Jmin(9.0, (d_95927 * (truthy(({ const Value t239338 = ({ const Value t239334 = get(e_95926, NM(3674), SITE(152892)); ({ const Value t239335[] = {TX(1854)}; invoke(t239334, NM(57), SITE(152893), t239335, uint32_t(1)); }); }); truthy(t239338) ? t239338 : ({ const Value t239336 = get(e_95926, NM(3674), SITE(152894)); ({ const Value t239337[] = {TX(8154)}; invoke(t239336, NM(57), SITE(152895), t239337, uint32_t(1)); }); }); })) ? 0.022 : 0.004))))); }); (t239340 - (truthy(get(e_95926, NM(3677), SITE(152896))) ? (Jmin(7.0, (1.5 + (d_95927 * 0.008))) * low9_95928) : 0.0)); }); (t239342 - (3.0 * num(({ const Value t239341[] = {Value(((num(get(e_95926, NM(273), SITE(152897))) - 4.0) / 8.0))}; call(G.lim4_4410, undefined, t239341, uint32_t(1)); })))); }));
}
// function 144744
Value w16861(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t240260 = listOf(c[0]); Value k_96167 = element(t240260, 0.0); 
return lengthOf(({ const Value t240261 = self; ({ const Value t240262[] = {k_96167}; invoke(t240261, NM(3692), SITE(153781), t240262, uint32_t(1)); }); }), SITE(153782));
}
// whereabouts 145536
Value w16953(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_96479 = c[0]; 
Value p_96480 = get(v_96479, NM(221), SITE(154951)); Value e_96481 = ({ const Value t241438 = get(get(self, NM(3711), SITE(154952)), NM(216), SITE(154953)); truthy(t241438) ? t241438 : made(SHAPE(2340), {Value(15.0), TX(35), TX(205)}); }); double dx_96482 = ({ Value t241439 = get(get(p_96480, NM(53), SITE(154954)), NM(7), SITE(154955)); (num(t241439) - num(get(get(self, NM(3711), SITE(154956)), NM(1755), SITE(154957)))); }); double d_96483 = Jmax(5.0, ({ Value t241440 = get(get(p_96480, NM(53), SITE(154958)), NM(108), SITE(154959)); Jhypot({dx_96482, num(t241440), num(get(get(p_96480, NM(53), SITE(154960)), NM(182), SITE(154961)))}); })); Value t_96484 = get(self, NM(122), SITE(154962)); double sway2_96485 = (Jmin(3.2, (d_96483 / 260.0)) * ({ double t241445 = ({ double t241443 = (std::sin(num(({ double t241441 = (num(t_96484) * 0.83); add(Value(t241441), get(p_96480, NM(106), SITE(154963))); }))) * 0.5); (t241443 + (std::sin(({ double t241442 = (num(t_96484) * 2.1); (t241442 + (num(get(p_96480, NM(106), SITE(154964))) * 3.0)); })) * 0.3)); }); (t241445 + (std::sin(({ double t241444 = (num(t_96484) * 0.31); (t241444 + (num(get(p_96480, NM(106), SITE(154965))) * 7.0)); })) * 0.5)); }));
return made(SHAPE(2341), {Value(d_96483), ({ const Value t241446[] = {Value(({ double t241452 = (num(({ const Value t241447 = self; ({ const Value t241448[] = {Value(dx_96482), get(get(p_96480, NM(53), SITE(154966)), NM(108), SITE(154967)), get(p_96480, NM(100), SITE(154968))}; invoke(t241447, NM(3739), SITE(154969), t241448, uint32_t(3)); }); })) * 0.85); (t241452 * (1.0 - ({ Value t241451 = ({ const Value t241449 = get(p_96480, NM(299), SITE(154970)); truthy(t241449) ? t241449 : Value(0.0); }); (num(t241451) / num(add(add(Value(d_96483), ({ const Value t241450 = get(p_96480, NM(299), SITE(154971)); truthy(t241450) ? t241450 : Value(0.0); })), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_4423, undefined, t241446, uint32_t(3)); }), Value(({ double t241454 = (({ Value t241453 = get(p_96480, NM(903), SITE(154972)); (num(t241453) - (14.0 * std::log10((d_96483 / num(get(p_96480, NM(311), SITE(154973))))))); }) + (sway2_96485 * 0.8)); (t241454 + (8.0 * num(get(get(self, NM(3711), SITE(154974)), NM(797), SITE(154975))))); })), Value(({ double t241461 = ({ Value t241458 = get(e_96481, NM(104), SITE(154976)); f4783(Value(d_96483), t241458, ({ Value t241457 = ({ Value t241455 = G.HUMID_4434; element(t241455, get(self, NM(78), SITE(154977))); }); add(t241457, Value((20.0 * num(({ const Value t241456[] = {Value((num(get(self, NM(103), SITE(154978))) * 2.0))}; call(G.lim5_4423, undefined, t241456, uint32_t(1)); }))))); })); }); (t241461 * num(({ const Value t241459 = self; ({ const Value t241460[] = {Value(d_96483), get(p_96480, NM(106), SITE(154979))}; invoke(t241459, NM(3740), SITE(154980), t241460, uint32_t(2)); }); }))); })), ({ const Value t241462 = self; ({ const Value t241463[] = {Value(d_96483), get(get(p_96480, NM(53), SITE(154981)), NM(182), SITE(154982))}; invoke(t241462, NM(364), SITE(154983), t241463, uint32_t(2)); }); }), Value(({ Value t241465 = add(get(({ Value t241464 = G.ECHO_4415; element(t241464, get(e_96481, NM(3678), SITE(154984))); }), NM(488), SITE(154985)), Value((7.0 * std::log10((d_96483 / 300.0))))); (num(t241465) - (truthy(get(e_96481, NM(3677), SITE(154986))) ? 9.0 : 0.0)); })), (truthy(get(p_96480, NM(2648), SITE(154990))) ? Value(({ double t241468 = ({ Value t241466 = get(p_96480, NM(1590), SITE(154987)); (num(t241466) * G.SOUND_4426); }); (t241468 / ({ double t241467 = G.SOUND_4426; (t241467 + ((dx_96482 * num(get(p_96480, NM(2648), SITE(154988)))) / d_96483)); })); })) : get(p_96480, NM(1590), SITE(154989)))});
}
// function 146465
Value w17087(const Call& c) { Globals& G = *now_; (void)c;     Value w_96980 = c[0]; 
return element(G.DUO_4458, w_96980);
}
// function 147483
Value w17180(const Call& c) { (void)c;   const Value x_97403 = c.fn->held_()[0]; const Value a3_97433 = c.fn->held_()[1]; const double y2_97434 = num(c.fn->held_()[2]); const Value k_97405 = c.fn->held_()[3]; const double shake_97412 = num(c.fn->held_()[4]);   
(void)({ const Value t244320 = x_97403; invoke(t244320, NM(159), SITE(157415), nullptr, uint32_t(0)); });
(void)({ const Value t244321 = x_97403; ({ const Value t244322[] = {a3_97433, Value((y2_97434 - (0.12 * num(k_97405))))}; invoke(t244321, NM(166), SITE(157416), t244322, uint32_t(2)); }); });
(void)({ const Value t244323 = x_97403; ({ const Value t244324[] = {add(a3_97433, Value(shake_97412)), Value((-9.0))}; invoke(t244323, NM(165), SITE(157417), t244324, uint32_t(2)); }); });
return undefined;
}
// X 148520
Value f17300(Value q2_98138, Value box10_98119, Value K_98117, Value s2_98121, Value k_98116) { 
return ({ Value t246134 = ({ Value t246133 = get(box10_98119, NM(7), SITE(158950)); add(t246133, Value(({ Value t246132 = get(box10_98119, NM(4), SITE(158951)); (num(t246132) * num(get(K_98117, NM(53), SITE(158952)))); }))); }); add(t246134, Value(((num(q2_98138) - num(s2_98121)) * num(k_98116)))); });
}
// steer 149579
Value w17398(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_98523 = c[0]; 
if (truthy(get(self, NM(2403), SITE(160271)))) {
(void)(side7_98523 = Value((-num(side7_98523))));
}
if (truthy(({ const bool t247360 = !truthy(get(self, NM(119), SITE(160272))); t247360 ? Value(t247360) : get(self, NM(2823), SITE(160273)); }))) {
return Value(false);
}
Value T4_98524 = get(({ const Value t247361[] = {get(self, NM(119), SITE(160274))}; call(G.liveOf_1740, undefined, t247361, uint32_t(1)); }), NM(586), SITE(160275)); Value H6_98525 = get(T4_98524, NM(552), SITE(160276)); Value D9_98526 = get(self, NM(883), SITE(160277)); Value hand7_98527 = ({ const Value t247364 = get(H6_98525, NM(101), SITE(160278)); !truthy(t247364) ? t247364 : ({ const Value t247363 = ({ const Value t247362 = get(self, NM(1701), SITE(160279)); !truthy(t247362) ? t247362 : get(self, NM(1475), SITE(160280)); }); truthy(t247363) ? t247363 : get(T4_98524, NM(1735), SITE(160281)); }); }); Value over21_98528 = (truthy(hand7_98527) ? Value(less(get(H6_98525, NM(519), SITE(160282)), Value(0.5), 1)) : ({ const Value t247365 = self; invoke(t247365, NM(1278), SITE(160283), nullptr, uint32_t(0)); }));
Value q2_98529 = ({ const Value t247366[] = {D9_98526, side7_98523, over21_98528, hand7_98527}; call(G.wish_4497, undefined, t247366, uint32_t(4)); });
if (!equal(q2_98529, null)) {
{
if (truthy(q2_98529)) {
(void)({ const bool t247367 = true; set(self, NM(2379), Value(t247367), SITE(160284)); t247367; });
}
return q2_98529;
}
}
return ({ const Value t247368 = T4_98524; ({ const Value t247369[] = {side7_98523}; invoke(t247368, NM(517), SITE(160285), t247369, uint32_t(1)); }); });
}
// frame 149969
Value w17432(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_98692 = get(self, NM(77), SITE(161105));
if ((({ Value t248001 = get(self, NM(1670), SITE(161106)); equal(t248001, get(q2_98692, NM(4), SITE(161107))); }) && ({ Value t248002 = get(self, NM(2564), SITE(161108)); equal(t248002, get(q2_98692, NM(182), SITE(161109))); }))) {
return get(self, NM(3532), SITE(161110));
}
(void)({ const Value t248003 = get(q2_98692, NM(4), SITE(161111)); set(self, NM(1670), t248003, SITE(161112)); t248003; });
(void)({ const Value t248004 = get(q2_98692, NM(182), SITE(161113)); set(self, NM(2564), t248004, SITE(161114)); t248004; });
Value r_98693 = ({ const Value t248005 = get(q2_98692, NM(324), SITE(161115)); invoke(t248005, NM(11), SITE(161116), nullptr, uint32_t(0)); }); bool full_98694 = ({ Value t248006 = get(r_98693, NM(27), SITE(161117)); less(t248006, Value((num(global(NM(9), SITE(161118))) - 2.0)), 3); }); bool wide4_98695 = (full_98694 && less(global(NM(10), SITE(161119)), Value(520.0), 2)); Value car3_98697 = f17433(TX(13799));
Value hands2_98698 = ({ const Value t248012 = ({ const Value t248007 = get(get(global(NM(5), SITE(161120)), NM(6), SITE(161121)), NM(18), SITE(161122)); ({ const Value t248008[] = {TX(4754)}; invoke(t248007, NM(2345), SITE(161123), t248008, uint32_t(1)); }); }); truthy(t248012) ? t248012 : ({ const bool t248011 = !wide4_98695; !t248011 ? Value(t248011) : ({ const Value t248009 = get(get(global(NM(5), SITE(161124)), NM(6), SITE(161125)), NM(18), SITE(161126)); ({ const Value t248010[] = {TX(1743)}; invoke(t248009, NM(2345), SITE(161127), t248010, uint32_t(1)); }); }); }); }); Value open11_98699 = ({ const bool t248013 = wide4_98695; !t248013 ? Value(t248013) : call(G.roomy_65, undefined, nullptr, uint32_t(0)); });
return ({ const Value t248031 = made(SHAPE(2431), {Value(wide4_98695), hands2_98698, open11_98699, Value((truthy(({ const bool t248017 = !wide4_98695; !t248017 ? Value(t248017) : ({ const Value t248015 = get(get(global(NM(5), SITE(161130)), NM(6), SITE(161131)), NM(18), SITE(161132)); ({ const Value t248016[] = {TX(1743)}; invoke(t248015, NM(2345), SITE(161133), t248016, uint32_t(1)); }); }); })) ? ({ Value t248014 = get(f17433(TX(4806)), NM(13), SITE(161128)); (num(t248014) - num(get(r_98693, NM(13), SITE(161129)))); }) : 0.0)), (truthy(open11_98699) ? add(({ Value t248018 = get(f17433(TX(13802)), NM(12), SITE(161134)); add(t248018, call(G.block_68, undefined, nullptr, uint32_t(0))); }), Value(12.0)) : Value(0.0)), Value((wide4_98695 ? ({ double t248021 = ({ Value t248019 = global(NM(10), SITE(161135)); (num(t248019) - num(get(f17433(TX(13800)), NM(1870), SITE(161136)))); }); (t248021 + (truthy(({ const Value t248020 = open11_98699; !truthy(t248020) ? t248020 : hands2_98698; })) ? 58.0 : 96.0)); }) : 0.0)), Value((wide4_98695 ? ({ Value t248023 = global(NM(10), SITE(161137)); (num(t248023) - num((truthy(({ const Value t248022 = open11_98699; !truthy(t248022) ? t248022 : hands2_98698; })) ? add(get(f17433(TX(13800)), NM(1870), SITE(161138)), Value(5.0)) : Value((num(get(f17433(TX(13803)), NM(13), SITE(161139))) - 5.0))))); }) : 0.0)), Value((wide4_98695 ? (less(get(G.HUD_63, NM(218), SITE(161143)), Value(2.0), 1) ? 0.62 : ({ double t248027 = ({ Value t248026 = ({ const Value t248024 = get(f17433(TX(14283)), NM(13), SITE(161140)); truthy(t248024) ? t248024 : get(f17433(TX(13802)), NM(13), SITE(161141)); }); (num(t248026) - (truthy(({ const Value t248025 = hands2_98698; truthy(t248025) ? t248025 : open11_98699; })) ? 14.0 : 24.0)); }); (t248027 / num(global(NM(10), SITE(161142)))); })) : 0.0)), (wide4_98695 ? add(get(f17433(TX(13800)), NM(12), SITE(161144)), Value(2.0)) : Value((full_98694 ? 14.0 : 8.0))), Value((wide4_98695 ? (({ Value t248028 = global(NM(9), SITE(161145)); (num(t248028) - num(get(f17433(TX(13800)), NM(300), SITE(161146)))); }) + 2.0) : (full_98694 ? 14.0 : 8.0))), (wide4_98695 ? f17433(TX(13802)) : null), Value((truthy(({ const bool t248030 = full_98694; !t248030 ? Value(t248030) : car3_98697; })) ? ({ Value t248029 = get(car3_98697, NM(1870), SITE(161147)); (num(t248029) - num(get(r_98693, NM(13), SITE(161148)))); }) : 0.0))}); set(self, NM(3532), t248031, SITE(161149)); t248031; });
}
// level2 150136
Value w17456(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value x_98703 = c.fn->held_()[0]; const Value FUEL0_98744 = c.fn->held_()[1]; const Value t_98702 = c.fn->held_()[2];  Value X_98836 = c[0]; Value Y_98837 = c[1]; 
Value W8_98838 = get(({ const Value t248522 = x_98703; ({ const Value t248523[] = {FUEL0_98744}; invoke(t248522, NM(26), SITE(161747), t248523, uint32_t(1)); }); }), NM(27), SITE(161748));
(void)({ const Value t248524 = TX(14309); set(x_98703, NM(25), t248524, SITE(161749)); t248524; });
(void)({ const Value t248525 = x_98703; ({ const Value t248526[] = {X_98836, add(Y_98837, Value(4.0)), W8_98838, Value(2.5)}; invoke(t248525, NM(44), SITE(161750), t248526, uint32_t(4)); }); });
(void)({ const Value t248527 = TX(14305); set(x_98703, NM(25), t248527, SITE(161751)); t248527; });
(void)({ const Value t248528 = x_98703; ({ const Value t248529[] = {X_98836, add(Y_98837, Value(4.0)), Value((num(W8_98838) * num(({ const Value t248530[] = {Value(({ Value t248532 = get(t_98702, NM(2378), SITE(161752)); (num(t248532) / num(({ const Value t248531 = get(self, NM(518), SITE(161753)); truthy(t248531) ? t248531 : get(t_98702, NM(2378), SITE(161754)); }))); }))}; call(G.clamp26_4535, undefined, t248530, uint32_t(1)); })))), Value(2.5)}; invoke(t248528, NM(44), SITE(161755), t248529, uint32_t(4)); }); });
return undefined;
}
// constructor 150320
Value w17475(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value steer2_98906 = c[0]; Value may_98907 = c[1]; 
(void)({ const Value t248643 = steer2_98906; set(self, NM(2384), t248643, SITE(161823)); t248643; });
(void)({ const Value t248644 = may_98907; set(self, NM(1598), t248644, SITE(161824)); t248644; });
(void)({ const Value t248645 = TX(2); set(self, NM(520), t248645, SITE(161825)); t248645; });
(void)({ const bool t248646 = false; set(self, NM(101), Value(t248646), SITE(161826)); t248646; });
(void)({ const Value t248647 = self; invoke(t248647, NM(3080), SITE(161827), nullptr, uint32_t(0)); });
(void)({ const Value t248648 = Value(function(w17476, "", 0, {self}, 2)); set(self, NM(3833), t248648, SITE(161828)); t248648; });
(void)({ const Value t248649 = Value(function(w17477, "", 1, {self}, 2)); set(self, NM(1969), t248649, SITE(161829)); t248649; });
return self;
}
// set 150340
static Sleeper g17479(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value on13_98909 = c[0]; 
if (!truthy(on13_98909)) {
{
(void)({ const bool t248667 = false; set(self, NM(101), Value(t248667), SITE(161849)); t248667; });
(void)({ const Value t248668 = TX(2); set(self, NM(520), t248668, SITE(161850)); t248668; });
(void)({ Value t248670; t248670 = ({ const Value t248671 = global(NM(1111), SITE(161851)); const Value t248672 = get(t248671, NM(3837), SITE(161852)); if (t248672.none()) goto L248669; ({ const Value t248673[] = {Value(false)}; call(t248672, t248671, t248673, uint32_t(1)); }); }); L248669: t248670; });
(void)({ const Value t248674[] = {TX(14310), get(self, NM(1969), SITE(161854))}; call(global(NM(3838), SITE(161853)), undefined, t248674, uint32_t(2)); });
(void)({ const Value t248675[] = {TX(14311), get(self, NM(3833), SITE(161856))}; call(global(NM(3838), SITE(161855)), undefined, t248675, uint32_t(2)); });
co_return ({ const Value t248676 = self; invoke(t248676, NM(3080), SITE(161857), nullptr, uint32_t(0)); });
}
}
Value D9_98910 = get(global(NM(1111), SITE(161858)), NM(3839), SITE(161859));
if (!truthy(D9_98910)) {
co_return ({ const Value t248677 = TX(203); set(self, NM(520), t248677, SITE(161860)); t248677; });
}
if (truthy(get(D9_98910, NM(3840), SITE(161861)))) {
{
{ bool t248680 = false; Value t248679; try {
if (!equal((co_await Wait{({ const Value t248681 = D9_98910; invoke(t248681, NM(3840), SITE(161862), nullptr, uint32_t(0)); })}), TX(14312))) {
co_return ({ const Value t248682 = TX(2783); set(self, NM(520), t248682, SITE(161863)); t248682; });
}
}
 catch (Thrown& t248678) { t248680 = true; t248679 = t248678.v; } if (t248680) { 
co_return ({ const Value t248683 = TX(60); set(self, NM(520), t248683, SITE(161864)); t248683; });
} }
}
}
if (!truthy(get(self, NM(101), SITE(161865)))) {
{
(void)({ const bool t248684 = true; set(self, NM(101), Value(t248684), SITE(161866)); t248684; });
(void)({ const Value t248685 = self; invoke(t248685, NM(3080), SITE(161867), nullptr, uint32_t(0)); });
(void)({ Value t248687; t248687 = ({ const Value t248688 = global(NM(1111), SITE(161868)); const Value t248689 = get(t248688, NM(3837), SITE(161869)); if (t248689.none()) goto L248686; ({ const Value t248690[] = {Value(true)}; call(t248689, t248688, t248690, uint32_t(1)); }); }); L248686: t248687; });
(void)({ const Value t248691[] = {TX(14310), get(self, NM(1969), SITE(161871))}; call(global(NM(2354), SITE(161870)), undefined, t248691, uint32_t(2)); });
(void)({ const Value t248692[] = {TX(14311), get(self, NM(3833), SITE(161873))}; call(global(NM(2354), SITE(161872)), undefined, t248692, uint32_t(2)); });
(void)({ const Value t248693 = TX(2415); set(self, NM(520), t248693, SITE(161874)); t248693; });
(void)(co_await Wait{({ const Value t248694[] = {Value(function(w17480, "", 1, {}, 2))}; construct(global(NM(2949), SITE(161875)), t248694, uint32_t(1)); })});
if ((equal(get(self, NM(553), SITE(161876)), null) && !truthy(get(self, NM(122), SITE(161877))))) {
(void)({ const Value t248695 = TX(203); set(self, NM(520), t248695, SITE(161878)); t248695; });
}
}
}
co_return get(self, NM(520), SITE(161879));
}
Value w17479(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17479(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// clamp28 150793
Value w17530(const Call& c) { (void)c;     Value x_99057 = c[0]; Value t249193 = c[1]; if (t249193.undef()) t249193 = Value(0.0); Value a2_99058 = t249193; Value t249194 = c[2]; if (t249194.undef()) t249194 = Value(1.0); Value b_99059 = t249194; 
return (less(x_99057, a2_99058, 0) ? a2_99058 : (less(x_99057, b_99059, 1) ? b_99059 : x_99057));
}
// beat3 150842
Value w17539(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value f3_99078 = c[0]; 
return Value((Jmod((num(get(self, NM(830), SITE(162358))) * num(f3_99078)), 1.0) < 0.5));
}
// act 151658
Value w17590(const Call& c) { (void)c;     Value x_99153 = c[0]; Value k_99154 = c[1]; 
(void)({ Value t249382 = get(x_99153, NM(181), SITE(162459)); ({ const double t249381 = (equal(k_99154, TX(3230)) ? 1.0 : 0.0); set(t249382, NM(1997), Value(t249381), SITE(162460)); t249381; }); });
return undefined;
}
// lines 151935
Value w17677(const Call& c) { Globals& G = *now_; (void)c;      
return listed({listed({TX(3166), TX(14836), TX(2974)}), listed({TX(2), glue({({ const Value t249426[] = {G.FOOT2_4576}; call(G.cap2_4578, undefined, t249426, uint32_t(1)); }), TX(2801)})}), listed({TX(3166), TX(14837), TX(2974)}), listed({TX(2), TX(14838)}), listed({TX(3166), TX(14839), TX(2974)}), listed({TX(2), TX(14840)}), listed({TX(3166), TX(14841), TX(2974)}), listed({TX(3166), TX(14842), TX(2974)})});
}
// none 152319
Value w17783(const Call& c) { (void)c;      
return TX(15284);
}
// tease 152345
Value w17794(const Call& c) { (void)c;      
return TX(15307);
}
// function 152964
Value w17896(const Call& c) { Globals& G = *now_; (void)c;   const Value part_99500 = c.fn->held_()[0];  Value m3_99501 = c[0]; Value x_99502 = c[1]; 
return (equal(get(({ Value t249726 = G.FAULTS_4637; element(t249726, get(x_99502, NM(181), SITE(162890))); }), NM(1786), SITE(162891)), part_99500) ? Value((num(m3_99501) * ({ Value t249725 = get(({ Value t249723 = G.FAULTS_4637; element(t249723, get(x_99502, NM(181), SITE(162887))); }), NM(543), SITE(162888)); Jpow(num(t249725), num(({ const Value t249724 = get(x_99502, NM(236), SITE(162889)); !t249724.none() ? t249724 : Value(1.0); }))); }))) : m3_99501);
}
// function 153156
Value w17953(const Call& c) { Globals& G = *now_; (void)c;   const Value i_99624 = c.fn->held_()[0];  Value h4_99625 = c[0]; 
return ({ const bool t249940 = (!equal(get(h4_99625, NM(3876), SITE(163039)), Value(false)) && less(get(h4_99625, NM(477), SITE(163040)), Value(0.0), 1)); !t249940 ? Value(t249940) : ({ const Value t249936 = get(h4_99625, NM(2749), SITE(163041)); ({ const Value t249937[] = {({ const Value t249939 = ({ Value t249938 = made(SHAPE(774), {TX(15358), TX(1285)}); element(t249938, get(element(G.CARS4_4615, i_99624), NM(56), SITE(163042))); }); truthy(t249939) ? t249939 : TX(2525); })}; invoke(t249936, NM(277), SITE(163043), t249937, uint32_t(1)); }); }); });
}
// premiumOf 154600
Value w18223(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100111 = c[0]; Value car3_100112 = c[1]; 
return ({ const Value t251519[] = {Value(Jmax(35.0, ({ double t251520 = (f4985(car3_100112) * 0.006); (t251520 * Jpow(1.45, num(get(s2_100111, NM(2028), SITE(164260))))); })))}; call(G.round52_4605, undefined, t251519, uint32_t(1)); });
}
// summary 155593
Value w18257(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100189 = c[0]; 
return (truthy(s2_100189) ? made(SHAPE(2486), {get(s2_100189, NM(909), SITE(164377)), get(s2_100189, NM(395), SITE(164378)), get(s2_100189, NM(1901), SITE(164379)), get(s2_100189, NM(885), SITE(164380)), ({ const Value t251668 = get(s2_100189, NM(1391), SITE(164381)); ({ const Value t251669[] = {Value(function(w18258, "", 1, {}, 2))}; invoke(t251668, NM(16), SITE(164382), t251669, uint32_t(1)); }); }), glue({TX(3599), get(s2_100189, NM(395), SITE(164383)), TX(15684), get(s2_100189, NM(1901), SITE(164384)), TX(2762), ({ const Value t251670[] = {get(s2_100189, NM(885), SITE(164385))}; call(G.money_4604, undefined, t251670, uint32_t(1)); }), (truthy(lengthOf(get(s2_100189, NM(1391), SITE(164388)), SITE(164389))) ? glue({TX(2680), ({ const Value t251671[] = {get(element(get(s2_100189, NM(1391), SITE(164386)), 0.0), NM(110), SITE(164387))}; call(G.ours2_4624, undefined, t251671, uint32_t(1)); })}) : TX(15685)), (truthy(({ const Value t251674[] = {s2_100189}; call(G.place6_4847, undefined, t251674, uint32_t(1)); })) ? glue({TX(2762), ({ const Value t251672[] = {({ const Value t251673[] = {s2_100189}; call(G.place6_4847, undefined, t251673, uint32_t(1)); })}; call(G.cap3_4678, undefined, t251672, uint32_t(1)); })}) : TX(2)), TX(2801)})}) : null);
}
// function 155593
Value w18258(const Call& c) { (void)c;     Value c2_100190 = c[0]; 
return get(c2_100190, NM(110), SITE(164390));
}
// function 155746
Value w18308(const Call& c) { Globals& G = *now_; (void)c;     Value q2_100306 = c[0]; 
return ({ const Value t252229[] = {q2_100306}; call(G.sec5_4606, undefined, t252229, uint32_t(1)); });
}
// function 155758
Value w18312(const Call& c) { (void)c;   const Value id_100310 = c.fn->held_()[0];  Value c3_100320 = c[0]; 
return Value(({ Value t252323 = get(c3_100320, NM(49), SITE(165092)); equal(t252323, Value(num(id_100310))); }));
}
// function 155765
Value w18319(const Call& c) { Globals& G = *now_; (void)c;     Value k_100330 = c[0]; 
return ({ const Value t252331[] = {element(({ const Value t252332 = G.ROADDO_4745; ({ const Value t252333[] = {Value(function(w18320, "", 1, {k_100330}, 2))}; invoke(t252332, NM(355), SITE(165102), t252333, uint32_t(1)); }); }), 1.0)}; call(G.low6_4679, undefined, t252331, uint32_t(1)); });
}
// function 155826
Value w18378(const Call& c) { Globals& G = *now_; (void)c;     Value x_100425 = c[0]; Value y_100426 = c[1]; 
return Value(({ Value t252823 = ({ const Value t252821[] = {get(y_100426, NM(554), SITE(165578))}; call(G.RANK_4850, undefined, t252821, uint32_t(1)); }); (num(t252823) - num(({ const Value t252822[] = {get(x_100425, NM(554), SITE(165579))}; call(G.RANK_4850, undefined, t252822, uint32_t(1)); }))); }));
}
// function 155866
Value w18403(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100473 = c.fn->held_()[0];  Value c2_100474 = c[0]; 
return made(SHAPE(2549), {get(element(G.CLASSES_4651, c2_100474), NM(64), SITE(165808)), ({ const Value t253024 = ({ const Value t253022 = f4997(s2_100473, c2_100474); ({ const Value t253023[] = {Value(0.0), Value(10.0)}; invoke(t253022, NM(211), SITE(165809), t253023, uint32_t(2)); }); }); ({ const Value t253025[] = {Value(function(w18404, "", 2, {}, 2))}; invoke(t253024, NM(16), SITE(165810), t253025, uint32_t(1)); }); })});
}
// function 155873
Value w18414(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100482 = c.fn->held_()[0];  Value n3_100491 = c[0]; Value k_100492 = c[1]; 
return ({ const Value t253085[] = {n3_100491, listed({TX(2974), k_100492}), made(SHAPE(718), {glue({element(G.LEVELLINE_4658, k_100492), TX(16142), Value(Jround((num(element(G.LEVELPAY_4654, k_100492)) * 100.0))), TX(15774)}), (equal(k_100492, get(s2_100482, NM(422), SITE(165862))) ? TX(16143) : TX(2))})}; call(G.ch_4861, undefined, t253085, uint32_t(3)); });
}
// function 155911
Value w18422(const Call& c) { (void)c;   const Value n3_100507 = c.fn->held_()[0];  Value x_100508 = c[0]; 
return Value(!equal(get(x_100508, NM(115), SITE(165889)), n3_100507));
}
// leave 156007
Value w18452(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Runs_100531 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
const Value t253260 = get(self, NM(3526), SITE(166052)); needObject(t253260); Value S37_100568 = get(t253260, NM(601), SITE(166053)); Value host4_100569 = get(t253260, NM(2192), SITE(166054)); Value r_100570 = get(S37_100568, NM(1784), SITE(166055)); Value t_100571 = get(host4_100569, NM(939), SITE(166056));
if (truthy(({ const bool t253261 = !truthy(r_100570); t253261 ? Value(t253261) : get(r_100570, NM(924), SITE(166057)); }))) {
return undefined;
}
if (truthy(get(r_100570, NM(412), SITE(166058)))) {
{
(void)({ const Value t253262 = self; ({ const Value t253263[] = {r_100570, t_100571}; invoke(t253262, NM(2278), SITE(166059), t253263, uint32_t(2)); }); });
Value km_100572 = ({ const Value t253264 = self; ({ const Value t253265[] = {r_100570}; invoke(t253264, NM(337), SITE(166060), t253265, uint32_t(1)); }); });
if (truthy(({ const bool t253272 = ((less(km_100572, Value(0.3), 1) || less(get(r_100570, NM(2069), SITE(166061)), Value(0.2), 1)) || (({ Value t253266 = get(r_100570, NM(3905), SITE(166062)); !equal(t253266, ({ 0.0; undefined; })); }) && ({ Value t253267 = get(t_100571, NM(1840), SITE(166063)); less(t253267, Value((num(get(get(r_100570, NM(930), SITE(166064)), NM(1840), SITE(166065))) - 1.0)), 0); }))); t253272 ? Value(t253272) : ({ const Value t253271 = ({ const Value t253270 = ({ const Value t253268[] = {get(get(r_100570, NM(930), SITE(166066)), NM(110), SITE(166067))}; call(G.doomOf_95, undefined, t253268, uint32_t(1)); }); !truthy(t253270) ? t253270 : ({ const Value t253269[] = {get(get(self, NM(3526), SITE(166068)), NM(601), SITE(166069)), r_100570}; call(G.settled_4880, undefined, t253269, uint32_t(2)); }); }); !truthy(t253271) ? t253271 : Value(less(get(t_100571, NM(1847), SITE(166070)), Value(0.0), 2)); }); }))) {
(void)({ const Value t253273 = self; ({ const Value t253274[] = {r_100570, made(SHAPE(2558), {km_100572, get(r_100570, NM(2069), SITE(166071)), get(r_100570, NM(2070), SITE(166072)), get(r_100570, NM(3905), SITE(166073)), Value((truthy(get(r_100570, NM(115), SITE(166076))) ? ({ Value t253275 = get(r_100570, NM(1307), SITE(166074)); (num(t253275) / num(get(r_100570, NM(115), SITE(166075)))); }) : 0.0)), get(t_100571, NM(1840), SITE(166077)), get(t_100571, NM(1847), SITE(166078)), get(t_100571, NM(1696), SITE(166079)), Value((less(get(t_100571, NM(1921), SITE(166080)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_100571, NM(2071), SITE(166081)), Value(0.0), 1)), ({ Arr* t253276 = array(1); spread(t253276, get(r_100570, NM(1903), SITE(166082))); Value{t253276}; }), get(self, NM(78), SITE(166083))})}; invoke(t253273, NM(417), SITE(166084), t253274, uint32_t(2)); }); });
}
}
} else {
if (truthy(({ const bool t253280 = !truthy(get(r_100570, NM(2340), SITE(166085))); !t253280 ? Value(t253280) : ({ const bool t253279 = less(get(t_100571, NM(1756), SITE(166086)), Value(1.0), 3); t253279 ? Value(t253279) : ({ const Value t253277 = self; ({ const Value t253278[] = {r_100570, t_100571}; invoke(t253277, NM(479), SITE(166087), t253278, uint32_t(2)); }); }); }); }))) {
(void)({ const Value t253281 = self; ({ const Value t253282[] = {r_100570, ({ const Value t253283 = self; ({ const Value t253284[] = {t_100571}; invoke(t253283, NM(2348), SITE(166088), t253284, uint32_t(1)); }); })}; invoke(t253281, NM(417), SITE(166089), t253282, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t253289 = ({ const Value t253285 = get(r_100570, NM(412), SITE(166090)); !truthy(t253285) ? t253285 : Value(!truthy(get(r_100570, NM(2340), SITE(166091)))); }); !truthy(t253289) ? t253289 : ({ Value t253287; t253287 = ({ const Value t253288 = get(r_100570, NM(1615), SITE(166092)); if (t253288.none()) goto L253286; get(t253288, NM(1501), SITE(166093)); }); L253286: t253287; }); }))) {
(void)({ const Value t253290 = (truthy(get(get(r_100570, NM(1615), SITE(166094)), NM(78), SITE(166095))) ? TX(16157) : TX(16158)); set(_Runs_100531->v, NM(1516), t253290, SITE(166096)); t253290; });
}
(void)({ const bool t253291 = true; set(r_100570, NM(924), Value(t253291), SITE(166097)); t253291; });
(void)({ const Value t253292 = self; invoke(t253292, NM(38), SITE(166098), nullptr, uint32_t(0)); });
return undefined;
}
// function 157053
Value w18564(const Call& c) { (void)c;     Value q2_100860 = c[0]; 
return Value((num(q2_100860) / 100.0));
}
// function 158355
Value w18743(const Call& c) { (void)c;     Value c2_101261 = c[0]; 
double u_101262 = (0.5 + (0.5 * std::sin((num(get(c2_101261, NM(122), SITE(167840))) * 0.23)))); Value q2_101263 = get(get(get(c2_101261, NM(633), SITE(167841)), NM(53), SITE(167842)), NM(2000), SITE(167843));
(void)({ const Value t255110 = get(c2_101261, NM(221), SITE(167844)); ({ const Value t255111[] = {({ const Value t255112 = c2_101261; ({ const Value t255113[] = {add(get(q2_101263, NM(7), SITE(167845)), Value(0.93))}; invoke(t255112, NM(83), SITE(167846), t255113, uint32_t(1)); }); }), Value(({ Value t255114 = get(get(c2_101261, NM(2206), SITE(167847)), NM(88), SITE(167848)); (num(t255114) - (2.95 * num(get(get(c2_101261, NM(2206), SITE(167849)), NM(135), SITE(167850))))); })), Value(function(w18744, "", 1, {Value(u_101262)}, 2))}; invoke(t255110, NM(53), SITE(167851), t255111, uint32_t(3)); }); });
return undefined;
}
// function 158510
Value w18767(const Call& c) { (void)c;     Value q2_101357 = c[0]; 
return listed({q2_101357, TX(4511), Value((-4.0)), Value(0.5), add(q2_101357, Value(0.6))});
}
// state 158756
Value w18860(const Call& c) { Globals& G = *now_; (void)c;      
return G.state2_5033;
}
// function 160182
Value w19017(const Call& c) { (void)c;     Value p2_101862 = c[0]; 
(void)({ const Value t256765 = p2_101862; ({ const Value t256766[] = {({ const Value t256767 = global(NM(154), SITE(169081)); ({ const Value t256768[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w19018, "", 2, {}, 2))}; invoke(t256767, NM(100), SITE(169082), t256768, uint32_t(2)); }); }), TX(1661)}; invoke(t256765, NM(221), SITE(169083), t256766, uint32_t(2)); }); });
(void)({ const Value t256769 = p2_101862; ({ const Value t256770[] = {Value(0.0), Value(0.0), Value(0.011), TX(210), Value(0.0)}; invoke(t256769, NM(112), SITE(169084), t256770, uint32_t(5)); }); });
return undefined;
}
// function 160764
Value w19114(const Call& c) { (void)c;     Value q3_102140 = c[0]; 
return Value(less(element(q3_102140, 0.0), Value(0.3), 1));
}
// function 160960
Value w19156(const Call& c) { Globals& G = *now_; (void)c;   const Value bottle2_102219 = c.fn->held_()[0];  Value p2_102220 = c[0]; 
(void)({ const Value t257731 = p2_102220; ({ const Value t257732[] = {Value((-0.42)), Value((-0.34)), Value(0.84), Value(0.78), TX(16655), G.INK13_5087, Value(0.12)}; invoke(t257731, NM(126), SITE(169650), t257732, uint32_t(7)); }); });
(void)({ const Value t257733 = p2_102220; ({ const Value t257734[] = {Value((-0.3)), Value((-0.26)), Value(0.6), Value(0.56), TX(16656), Value(0.0), Value(0.06)}; invoke(t257733, NM(126), SITE(169651), t257734, uint32_t(7)); }); });
{ double a2_102221 = (-0.24);
for (; (a2_102221 < 0.3); (void)(a2_102221 = (a2_102221 + 0.12))) {
{
(void)({ const Value t257736 = p2_102220; ({ const Value t257737[] = {listed({listed({Value(a2_102221), Value((-0.25))}), listed({Value(a2_102221), Value(0.29)})}), TX(16657), Value(0.016)}; invoke(t257736, NM(183), SITE(169652), t257737, uint32_t(3)); }); });
(void)({ const Value t257738 = p2_102220; ({ const Value t257739[] = {listed({listed({Value((-0.29)), Value(a2_102221)}), listed({Value(0.29), Value(a2_102221)})}), TX(16658), Value(0.009)}; invoke(t257738, NM(183), SITE(169653), t257739, uint32_t(3)); }); });
}
} }
(void)({ const Value t257740 = p2_102220; ({ const Value t257741[] = {Value(0.46), Value((-0.3)), Value(0.2), Value(0.62), TX(210), G.INK13_5087, Value(0.03)}; invoke(t257740, NM(126), SITE(169654), t257741, uint32_t(7)); }); });
(void)({ const Value t257742 = p2_102220; ({ const Value t257743[] = {Value(0.5), Value((-0.1)), Value(0.06), Value(0.12), TX(4443), G.INK13_5087, Value(0.01)}; invoke(t257742, NM(126), SITE(169655), t257743, uint32_t(7)); }); });
if (truthy(bottle2_102219)) {
(void)({ const Value t257744 = p2_102220; ({ const Value t257745[] = {Value((-0.02)), Value(0.02), Value(function(w19157, "", 1, {}, 2)), Value(0.4)}; invoke(t257744, NM(431), SITE(169656), t257745, uint32_t(4)); }); });
} else {
(void)({ const Value t257746 = p2_102220; ({ const Value t257747[] = {Value(0.02), Value(0.02), Value(function(w19158, "", 1, {}, 2)), Value(0.5)}; invoke(t257746, NM(431), SITE(169657), t257747, uint32_t(4)); }); });
}
return undefined;
}
// hose 161414
Value w19179(const Call& c) { (void)c;     Value m3_102294 = c[0]; Value to_102295 = c[1]; Value y_102296 = c[2]; Value col_102297 = c[3]; 
return Value(function(w19180, "", 1, {m3_102294, col_102297, to_102295, y_102296}, 2));
}
// function 162367
Value w19242(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102452 = c[0]; 
const Value t258118 = c2_102452; needObject(t258118); Value P14_102453 = get(t258118, NM(633), SITE(169914)); Value near13_102454 = add(get(P14_102453, NM(447), SITE(169915)), Value(1.0)); Value w_102455 = ({ const Value t258119[] = {get(c2_102452, NM(910), SITE(169916)), Value((num(get(P14_102453, NM(12), SITE(169917))) - 0.4))}; construct(G.Way2_4929, t258119, uint32_t(2)); }); Value h4_102456 = ({ const Value t258120[] = {TX(2884), get(P14_102453, NM(447), SITE(169918))}; construct(G.Way2_4929, t258120, uint32_t(2)); });
(void)({ const Value t258123 = ({ const Value t258121 = w_102455; ({ const Value t258122[] = {Value((num(get(P14_102453, NM(447), SITE(169919))) - 0.78)), Value(1.3)}; invoke(t258121, NM(918), SITE(169920), t258122, uint32_t(2)); }); }); ({ const Value t258124[] = {Value(1.0)}; invoke(t258123, NM(644), SITE(169921), t258124, uint32_t(1)); }); });
Value t_102457 = get(w_102455, NM(122), SITE(169922));
(void)({ const Value t258133 = ({ const Value t258131 = ({ const Value t258129 = ({ const Value t258127 = ({ const Value t258125 = w_102455; ({ const Value t258126[] = {TX(58), Value(3.2)}; invoke(t258125, NM(922), SITE(169923), t258126, uint32_t(2)); }); }); ({ const Value t258128[] = {TX(747), Value(3.0)}; invoke(t258127, NM(922), SITE(169924), t258128, uint32_t(2)); }); }); ({ const Value t258130[] = {TX(792), Value(1.6)}; invoke(t258129, NM(922), SITE(169925), t258130, uint32_t(2)); }); }); ({ const Value t258132[] = {Value((num(get(P14_102453, NM(12), SITE(169926))) - 0.5)), Value(1.3)}; invoke(t258131, NM(918), SITE(169927), t258132, uint32_t(2)); }); }); ({ const Value t258134[] = {Value(1.0)}; invoke(t258133, NM(75), SITE(169928), t258134, uint32_t(1)); }); });
(void)({ const Value t258143 = ({ const Value t258141 = ({ const Value t258139 = ({ const Value t258137 = ({ const Value t258135 = h4_102456; ({ const Value t258136[] = {Value((num(t_102457) - 0.4))}; invoke(t258135, NM(935), SITE(169929), t258136, uint32_t(1)); }); }); ({ const Value t258138[] = {Value((-1.0))}; invoke(t258137, NM(644), SITE(169930), t258138, uint32_t(1)); }); }); ({ const Value t258140[] = {TX(941), Value(6.0)}; invoke(t258139, NM(922), SITE(169931), t258140, uint32_t(2)); }); }); ({ const Value t258142[] = {TX(988), Value(2.0)}; invoke(t258141, NM(922), SITE(169932), t258142, uint32_t(2)); }); }); invoke(t258143, NM(75), SITE(169933), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {add(({ const Value t258144[] = {w_102455, h4_102456}; call(G.long2_5176, undefined, t258144, uint32_t(2)); }), Value(0.3)), listed({listed({add(t_102457, Value(0.2)), TX(3315), TX(16682)}), listed({add(t_102457, Value(4.2)), TX(2884), TX(16682)})}), Value(array()), Value(function(w19243, "at", 1, {h4_102456, w_102455}, 2))});
}
// at 162592
Value w19307(const Call& c) { Globals& G = *now_; (void)c;   const Value w_102651 = c.fn->held_()[0]; const Value t0_102652 = c.fn->held_()[1]; const Value x_102650 = c.fn->held_()[2];  Value t_102653 = c[0]; 
Value m3_102654 = ({ const Value t258655 = w_102651; ({ const Value t258656[] = {t_102653}; invoke(t258655, NM(53), SITE(170356), t258656, uint32_t(1)); }); });
return made(SHAPE(2583), {m3_102654, (truthy(({ const Value t258657[] = {t_102653, t0_102652, add(t0_102652, Value(3.2))}; call(G.on9_5174, undefined, t258657, uint32_t(3)); })) ? listed({Value(function(w19308, "", 1, {x_102650, t_102653}, 2))}) : Value(array()))});
}
// function 162619
Value w19315(const Call& c) { (void)c;     Value c2_102676 = c[0]; 
return ({ const Value t258704 = get(get(c2_102676, NM(425), SITE(170388)), NM(930), SITE(170389)); !truthy(t258704) ? t258704 : Value(equal(get(get(c2_102676, NM(425), SITE(170390)), NM(56), SITE(170391)), TX(2525))); });
}
// some2 163134
static Sleeper g19391(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[5]; const Value l_102817 = c.fn->held_()[0]; const Value c2_102808 = c.fn->held_()[1]; const Value get_102811 = c.fn->held_()[2]; const Value put6_102818 = c.fn->held_()[3]; Box* miss_102819 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  
{ Value k_102836 = undefined;
for (; truthy(({ const Value t259183 = (k_102836 = ({ const Value t259182 = l_102817; invoke(t259182, NM(242), SITE(170820), nullptr, uint32_t(0)); })); !truthy(t259183) ? t259183 : Value(equal(get(self, NM(1964), SITE(170821)), c2_102808)); })); ) {
{ bool t259186 = false; Value t259185; try {
Value b_102837 = (co_await Wait{({ const Value t259187[] = {glue({get(self, NM(3963), SITE(170822)), k_102836, TX(13996)}), TX(16724)}; call(get_102811, undefined, t259187, uint32_t(2)); })});
(void)({ const Value t259188[] = {k_102836, (co_await Wait{f19384(b_102837, c2_102808)})}; call(put6_102818, undefined, t259188, uint32_t(2)); });
}
 catch (Thrown& t259184) { t259186 = true; t259185 = t259184.v; } if (t259186) { Value e_102838 = t259185;
(void)({ const Value t259189 = get(self, NM(2102), SITE(170823)); ({ const Value t259190[] = {k_102836}; invoke(t259189, NM(496), SITE(170824), t259190, uint32_t(1)); }); });
(miss_102819->v = Value((num(miss_102819->v) + 1.0)));
(void)({ const Value t259191 = global(NM(2281), SITE(170825)); ({ const Value t259192[] = {TX(16725), k_102836, e_102838}; invoke(t259191, NM(36), SITE(170826), t259192, uint32_t(3)); }); });
} }
} }
co_return undefined;
}
Value w19391(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19391(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 163391
Value w19419(const Call& c) { (void)c;   const Value x_102929 = c.fn->held_()[0];   
(void)eraseName(x_102929, NM(29));
return undefined;
}
// function 163589
Value w19444(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_102994 = c.fn->held_()[0];   
return ({ Value t259905 = get(r_102994, NM(853), SITE(171531)); add(t259905, get(self, NM(3976), SITE(171532))); });
}
// function 163822
Value w19489(const Call& c) { (void)c;   const Value G16_103091 = c.fn->held_()[0]; const double up6_103099 = num(c.fn->held_()[1]);  Value p2_103143 = c[0]; 
for (Walk t260514(get(G16_103091, NM(1702), SITE(172133))); t260514.next();) { Value m3_103144 = t260514.now();
(void)({ const Value t260515 = p2_103143; ({ const Value t260516[] = {m3_103144, Value(0.0), Value(function(w19490, "", 1, {Value(up6_103099), G16_103091}, 2))}; invoke(t260515, NM(431), SITE(172134), t260516, uint32_t(3)); }); });
}
return undefined;
}
// function 163996
Value w19519(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_103235 = c.fn->held_()[0];  Value p2_103256 = c[0]; 
return ({ const Value t260737[] = {p2_103256, get(s2_103235, NM(3958), SITE(172386))}; call(G.drawing_4917, undefined, t260737, uint32_t(2)); });
}
// function 164700
Value w19642(const Call& c) { Globals& G = *now_; (void)c;   const Value play_103549 = c.fn->held_()[0]; const Value d_103548 = c.fn->held_()[1];  Value c2_103550 = c[0]; 
Value a2_103551 = ({ const Value t261424[] = {c2_103550, d_103548}; call(play_103549, undefined, t261424, uint32_t(2)); }); Value b_103552 = ({ const Value t261425[] = {get(d_103548, NM(110), SITE(172970))}; call(G.bodyOf_89, undefined, t261425, uint32_t(1)); }); Value q2_103553 = ({ const Value t261426[] = {b_103552, get(({ const Value t261427[] = {get(d_103548, NM(110), SITE(172971)), get(d_103548, NM(1021), SITE(172972))}; call(G.paintOf2_1263, undefined, t261427, uint32_t(2)); }), NM(128), SITE(172973))}; call(G.dress_1334, undefined, t261426, uint32_t(2)); }); Value own8_103554 = ({ Obj* t261428 = object(5); t261428->put(NM(130), get(q2_103553, NM(161), SITE(172974))); t261428->put(NM(131), get(q2_103553, NM(161), SITE(172975))); t261428->put(NM(134), TX(3779)); copyInto(t261428, (truthy(get(q2_103553, NM(48), SITE(172977))) ? made(SHAPE(1957), {get(q2_103553, NM(48), SITE(172976))}) : Value(0.0))); t261428->put(NM(670), ({ const Value t261429 = get(q2_103553, NM(143), SITE(172978)); truthy(t261429) ? t261429 : (truthy(get(element(G.ART_1315, b_103552), NM(371), SITE(172979))) ? TX(340) : TX(1565)); })); Value{t261428}; }); Value was_103555 = get(a2_103551, NM(53), SITE(172980));
return ({ Obj* t261430 = object(2); copyInto(t261430, a2_103551); t261430->put(NM(53), Value(function(w19643, "at", 1, {was_103555, own8_103554}, 2))); Value{t261430}; });
}
// tick 164832
Value w19667(const Call& c) { (void)c;   const Value snd_103601 = c.fn->held_()[0];  Value l_103605 = c[0]; 
return ({ Value t261577; t261577 = ({ const Value t261578 = snd_103601; if (t261578.none()) goto L261576; ({ const Value t261579[] = {l_103605}; invoke(t261578, NM(2410), SITE(173116), t261579, uint32_t(1)); }); }); L261576: t261577; });
}
// engine 164878
Value w19677(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_103615 = c.fn->held_()[0];  Value on13_103616 = c[0]; 
(void)({ const Value t261690 = ({ const Value t261689 = get(self, NM(2136), SITE(173207)); truthy(t261689) ? t261689 : on13_103616; }); set(self, NM(2136), t261690, SITE(173208)); t261690; });
(void)({ Value t261692; t261692 = ({ const Value t261693 = get(self, NM(3526), SITE(173209)); const Value t261694 = get(t261693, NM(1969), SITE(173210)); if (t261694.none()) goto L261691; ({ const Value t261695[] = {(truthy(on13_103616) ? ({ const Value t261701 = ({ const Value t261700 = ({ Value t261697; t261697 = ({ const Value t261698 = q2_103615; const Value t261699 = get(t261698, NM(2282), SITE(173211)); if (t261699.none()) goto L261696; call(t261699, t261698, nullptr, uint32_t(0)); }); L261696: t261697; }); truthy(t261700) ? t261700 : get(get(self, NM(181), SITE(173212)), NM(2282), SITE(173213)); }); truthy(t261701) ? t261701 : null; }) : null)}; call(t261694, t261693, t261695, uint32_t(1)); }); }); L261691: t261692; });
return undefined;
}
// base 165030
Value w19706(const Call& c) { Globals& G = *now_; (void)c;     Value p_103718 = c[0]; Value b_103719 = c[1]; 
Value R3_103720 = ({ const Value t261860[] = {Value(23.0)}; call(G.rng7_5289, undefined, t261860, uint32_t(1)); });
(void)({ const Value t261861[] = {p_103718, b_103719}; call(G.sky_5300, undefined, t261861, uint32_t(2)); });
for (Walk t261862(listed({listed({Value((-9.6)), Value(3.6), Value(2.7), TX(16867), Value(1.5)}), listed({Value((-5.4)), Value(3.4), Value(2.3), TX(16868), Value(1.7)}), listed({Value(2.2), Value(4.0), Value(2.6), TX(16869), Value(1.8)}), listed({Value(7.2), Value(3.2), Value(2.4), TX(16870), Value(1.6)})})); t261862.next();) { const Value t261863 = listOf(t261862.now()); Value a2_103721 = element(t261863, 0.0); Value w_103722 = element(t261863, 1.0); Value h4_103723 = element(t261863, 2.0); Value c2_103724 = element(t261863, 3.0); Value r_103725 = element(t261863, 4.0);
{
(void)({ const Value t261864 = p_103718; ({ const Value t261865[] = {a2_103721, Value(0.0), w_103722, h4_103723, c2_103724, Value(0.0)}; invoke(t261864, NM(126), SITE(173315), t261865, uint32_t(6)); }); });
(void)({ const Value t261866 = p_103718; ({ const Value t261867[] = {listed({listed({Value((num(a2_103721) - 0.25)), Value((num(h4_103723) - 0.05))}), listed({add(a2_103721, Value((num(w_103722) * 0.5))), add(h4_103723, r_103725)}), listed({add(add(a2_103721, w_103722), Value(0.25)), Value((num(h4_103723) - 0.05))})}), TX(16871), Value(0.0)}; invoke(t261866, NM(221), SITE(173316), t261867, uint32_t(3)); }); });
(void)({ const Value t261868 = p_103718; ({ const Value t261869[] = {add(a2_103721, Value((num(w_103722) * 0.68))), add(h4_103723, Value((num(r_103725) * 0.35))), Value(0.34), Value((num(r_103725) * 0.75)), TX(16872), Value(0.0)}; invoke(t261868, NM(126), SITE(173317), t261869, uint32_t(6)); }); });
for (Walk t261870(listed({listed({Value(0.16), Value(0.95)}), listed({Value(0.62), Value(0.95)})})); t261870.next();) { const Value t261871 = listOf(t261870.now()); Value u_103726 = element(t261871, 0.0); Value y_103727 = element(t261871, 1.0);
(void)({ const Value t261872 = p_103718; ({ const Value t261873[] = {add(a2_103721, Value((num(w_103722) * num(u_103726)))), Value((num(h4_103723) * 0.32)), Value(0.62), Value((num(y_103727) * 0.8)), TX(16873), Value(0.0)}; invoke(t261872, NM(126), SITE(173318), t261873, uint32_t(6)); }); });
}
}
}
(void)({ const Value t261874 = p_103718; ({ const Value t261875[] = {element(b_103719, 0.0), Value(0.0), Value(({ Value t261876 = element(b_103719, 1.0); (num(t261876) - num(element(b_103719, 0.0))); })), Value(1.0), TX(16874), Value(0.0)}; invoke(t261874, NM(126), SITE(173319), t261875, uint32_t(6)); }); });
{ Value a2_103728 = element(b_103719, 0.0);
for (; ({ Value t261878 = a2_103728; less(t261878, element(b_103719, 1.0), 0); }); (void)(a2_103728 = add(a2_103728, Value(0.2)))) {
{
(void)({ const Value t261879 = p_103718; ({ const Value t261880[] = {a2_103728, Value(({ double t261881 = (1.0 + (0.07 * std::sin((num(a2_103728) * 3.0)))); (t261881 + (0.06 * num(call(R3_103720, undefined, nullptr, uint32_t(0))))); })), Value(0.2), ({ Value t261882 = listed({TX(16874), TX(16875), TX(16876)}); element(t261882, double(i32((num(call(R3_103720, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t261879, NM(112), SITE(173320), t261880, uint32_t(5)); }); });
}
} }
{ double i_103729 = 0.0;
for (; ({ double t261885 = i_103729; (t261885 < (({ Value t261884 = element(b_103719, 1.0); (num(t261884) - num(element(b_103719, 0.0))); }) * 14.0)); }); (i_103729 = (i_103729 + 1.0))) {
(void)({ const Value t261886 = p_103718; ({ const Value t261887[] = {({ const Value t261888[] = {element(b_103719, 0.0), element(b_103719, 1.0), call(R3_103720, undefined, nullptr, uint32_t(0))}; call(G.mix34_5286, undefined, t261888, uint32_t(3)); }), Value((0.1 + (num(call(R3_103720, undefined, nullptr, uint32_t(0))) * 0.95))), Value((0.05 + (0.05 * num(call(R3_103720, undefined, nullptr, uint32_t(0)))))), (less(call(R3_103720, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(16877) : TX(16878)), Value(0.0)}; invoke(t261886, NM(112), SITE(173321), t261887, uint32_t(5)); }); });
} }
(void)({ const Value t261889[] = {p_103718, b_103719, Value(0.12), TX(16879), TX(16880), R3_103720, Value(16.0)}; call(G.wet6_5301, undefined, t261889, uint32_t(7)); });
(void)({ const Value t261890[] = {p_103718, listed({listed({Value((-1.4)), Value((-0.7)), Value(0.8)}), listed({Value(2.6), Value((-1.2)), Value(1.1)}), listed({Value((-5.2)), Value((-0.9)), Value(1.0)})})}; call(G.pools3_5302, undefined, t261890, uint32_t(2)); });
(void)({ const Value t261891[] = {p_103718, Value((-1.55)), Value(0.0), Value(6.2), R3_103720}; call(G.tree4_5303, undefined, t261891, uint32_t(5)); });
if (less(element(b_103719, 0.0), Value((-7.0)), 0)) {
(void)({ const Value t261892[] = {p_103718, Value((-7.9)), Value(0.0), Value(5.0), R3_103720}; call(G.tree4_5303, undefined, t261892, uint32_t(5)); });
}
(void)({ const Value t261893 = p_103718; ({ const Value t261894[] = {listed({listed({Value(1.55), Value(0.0)}), listed({Value(1.55), Value(4.1)})}), TX(1636), Value(0.09)}; invoke(t261893, NM(255), SITE(173322), t261894, uint32_t(3)); }); });
(void)({ const Value t261895 = p_103718; ({ const Value t261896[] = {listed({listed({Value(1.55), Value(4.1)}), listed({Value(1.5), Value(4.25)}), listed({Value(1.0), Value(4.32)})}), TX(1636), Value(0.06)}; invoke(t261895, NM(255), SITE(173323), t261896, uint32_t(3)); }); });
(void)({ const Value t261897 = p_103718; ({ const Value t261898[] = {TX(16881), TX(16882)}; invoke(t261897, NM(217), SITE(173324), t261898, uint32_t(2)); }); });
for (Walk t261899(listed({Value(0.55), Value(1.05)})); t261899.next();) { Value y_103730 = t261899.now();
(void)({ const Value t261900 = p_103718; ({ const Value t261901[] = {listed({listed({element(b_103719, 0.0), Value((num(y_103730) - 0.15))}), listed({element(b_103719, 1.0), Value((num(y_103730) - 0.15))})}), TX(16883), Value(0.05)}; invoke(t261900, NM(183), SITE(173325), t261901, uint32_t(3)); }); });
}
{ double a2_103731 = std::ceil(num(element(b_103719, 0.0)));
for (; ({ double t261903 = a2_103731; less(Value(t261903), element(b_103719, 1.0), 0); }); (void)(a2_103731 = (a2_103731 + 1.5))) {
(void)({ const Value t261904 = p_103718; ({ const Value t261905[] = {Value(a2_103731), Value((-0.1)), Value(0.1), Value(1.15), TX(16883), Value(1.0)}; invoke(t261904, NM(126), SITE(173326), t261905, uint32_t(6)); }); });
} }
return undefined;
}
// hens 165124
Value w19713(const Call& c) { Globals& G = *now_; (void)c;     Value p_103767 = c[0]; Value c2_103768 = c[1]; Value front6_103769 = c[2]; 
const Value t261986 = c2_103768; needObject(t261986); Value t_103770 = get(t261986, NM(122), SITE(173359)); Value T4_103771 = get(t261986, NM(830), SITE(173360));
(void)({ const Value t261987 = G.HENS_5318; ({ const Value t261988[] = {Value(function(w19714, "", 2, {T4_103771, t_103770, front6_103769, p_103767, c2_103768}, 2))}; invoke(t261987, NM(21), SITE(173361), t261988, uint32_t(1)); }); });
return undefined;
}
// goal 166018
Value w19825(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263283 = self; needObject(t263283); Value w_104200 = get(t263283, NM(4), SITE(174288)); Value L3_104201 = get(t263283, NM(171), SITE(174289)); Value low9_104202 = get(t263283, NM(450), SITE(174290)); Value on13_104203 = get(t263283, NM(101), SITE(174291)); Value t_104204 = get(self, NM(122), SITE(174292)); Value P14_104206 = get(L3_104201, NM(2679), SITE(174293)); Value rest5_104207 = made(SHAPE(2706), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)});
if (!truthy(on13_104203)) {
return rest5_104207;
}
if (truthy(low9_104202)) {
return ({ Obj* t263284 = object(2); copyInto(t263284, rest5_104207); t263284->put(NM(853), Value(1.0)); Value{t263284}; });
}
if ((equal(on13_104203, TX(3013)) && less(t_104204, Value((G.RING2_5353 - 1.1)), 1))) {
{
if (less(t_104204, Value((num(get(G.END_5350, NM(1960), SITE(174294))) - 1.1)), 1)) {
return rest5_104207;
}
Value c2_104213 = get(L3_104201, NM(1120), SITE(174295)); double s2_104214 = ({ double t263285 = (num(w_104200) * 0.6); (t263285 / num(get(c2_104213, NM(4), SITE(174296)))); });
Value g_104215 = ({ Value t263288 = ({ Value t263286 = get(c2_104213, NM(7), SITE(174297)); add(t263286, Value((num(get(c2_104213, NM(4), SITE(174298))) / 2.0))); }); Value t263289 = ({ Value t263287 = get(c2_104213, NM(8), SITE(174299)); add(t263287, Value((num(get(c2_104213, NM(4), SITE(174300))) * 0.71))); }); double t263290 = (num(w_104200) / 2.0); f19826(Value(s2_104214), t263288, t263289, t263290, (num(get(L3_104201, NM(830), SITE(174301))) * 0.53)); });
return ({ Obj* t263291 = object(3); copyInto(t263291, g_104215); t263291->put(NM(7), Value(({ Value t263292 = get(g_104215, NM(7), SITE(174302)); Jmax(num(t263292), (num(w_104200) - (num(w_104200) * s2_104214))); }))); t263291->put(NM(853), Value(1.0)); Value{t263291}; });
}
}
return ({ Obj* t263293 = object(2); copyInto(t263293, ({ Value t263296 = get(L3_104201, NM(2), SITE(174303)); Value t263297 = ({ Value t263294 = get(P14_104206, NM(7), SITE(174304)); add(t263294, Value((num(get(P14_104206, NM(4), SITE(174305))) / 2.0))); }); Value t263298 = ({ Value t263295 = get(P14_104206, NM(8), SITE(174306)); add(t263295, get(P14_104206, NM(182), SITE(174307))); }); double t263299 = (num(w_104200) / 2.0); f19826(t263296, t263297, t263298, t263299, (num(get(L3_104201, NM(830), SITE(174308))) - 16.0)); })); t263293->put(NM(853), Value(1.0)); Value{t263293}; });
}
// canvas 166031
Value w19827(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_104216 = c[0]; Value h4_104217 = c[1]; 
Value c2_104218 = ({ const Value t263300 = global(NM(5), SITE(174309)); ({ const Value t263301[] = {TX(18)}; invoke(t263300, NM(39), SITE(174310), t263301, uint32_t(1)); }); });
(void)({ const double t263302 = Jmax(1.0, Jround(num(w_104216))); set(c2_104218, NM(27), Value(t263302), SITE(174311)); t263302; });
(void)({ const double t263303 = Jmax(1.0, Jround(num(h4_104217))); set(c2_104218, NM(40), Value(t263303), SITE(174312)); t263303; });
return c2_104218;
}
// smoke5 167506
Value w20019(const Call& c) { Globals& G = *now_; (void)c;     Value p_105097 = c[0]; Value t_105098 = c[1]; Value a2_105099 = c[2]; Value y_105100 = c[3]; Value n3_105101 = c[4]; Value rate_105102 = c[5]; Value size2_105103 = c[6]; Value col_105104 = c[7]; Value al_105105 = c[8]; Value t265426 = c[9]; if (t265426.undef()) t265426 = Value(0.4); Value way3_105106 = t265426; Value t265427 = c[10]; if (t265427.undef()) t265427 = Value(0.5); Value up6_105107 = t265427; Value t265428 = c[11]; if (t265428.undef()) t265428 = Value(3.0); Value seed2_105108 = t265428; 
return ({ const Value t265429[] = {p_105097, a2_105099, y_105100, Value(function(w20020, "", 2, {n3_105101, t_105098, rate_105102, seed2_105108, way3_105106, up6_105107, size2_105103, col_105104, al_105105}, 2))}; call(G.px2_5295, undefined, t265429, uint32_t(4)); });
}
// heardshop 167908
Value w20076(const Call& c) { (void)c;     Value q2_105318 = c[0]; 
return made(SHAPE(2737), {Value(6.4), Value((-0.02)), Value(8.0), listed({Value(228.0), Value(230.0), Value(232.0)}), listed({listed({Value(3.0), Value(1.8), Value(3.6), Value(1.4), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.3)})}), listed({listed({Value(0.8), TX(4408), Value((-4.0)), Value(0.3)}), listed({Value(2.4), TX(2865), Value((-5.0)), Value(0.3)}), listed({Value(5.0), TX(693), Value((-3.0)), Value(0.3)})}), Value(function(w20077, "back", 3, {}, 2)), Value(function(w20080, "live", 2, {q2_105318}, 2))});
}
// function 168067
Value w20108(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105390 = c.fn->held_()[0];  Value p2_105399 = c[0]; 
(void)({ const Value t266151 = p2_105399; ({ const Value t266152[] = {Value(0.006), Value((-0.006)), Value(0.36), Value(0.32), TX(17378), Value(0.0)}; invoke(t266151, NM(126), SITE(176183), t266152, uint32_t(6)); }); });
(void)({ const Value t266153 = p2_105399; ({ const Value t266154[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.32), TX(17379), G.INK20_5413, Value(0.002), Value(0.003)}; invoke(t266153, NM(126), SITE(176184), t266154, uint32_t(8)); }); });
{ double i_105400 = 1.0;
for (; (i_105400 < 6.0); (i_105400 = (i_105400 + 1.0))) {
(void)({ const Value t266156 = p2_105399; ({ const Value t266157[] = {Value(0.0), Value((0.045 * i_105400)), Value(0.36), Value(0.0012), TX(17380), Value(0.0)}; invoke(t266156, NM(126), SITE(176185), t266157, uint32_t(6)); }); });
} }
if (!looseEqual(({ Value t266159; t266159 = ({ const Value t266160 = get(q2_105390, NM(1487), SITE(176186)); if (t266160.none()) goto L266158; get(t266160, NM(110), SITE(176187)); }); L266158: t266159; }), null)) {
{
Value L3_105401 = ({ const Value t266161[] = {get(q2_105390, NM(1487), SITE(176188))}; call(G.long3_5425, undefined, t266161, uint32_t(1)); });
(void)({ const Value t266162 = p2_105399; ({ const Value t266163[] = {get(get(q2_105390, NM(1487), SITE(176189)), NM(110), SITE(176190)), Value((0.18 - ((num(({ const Value t266164[] = {get(q2_105390, NM(1487), SITE(176191))}; call(G.mid4_5426, undefined, t266164, uint32_t(1)); })) * 0.27) / num(L3_105401)))), Value(0.1), Value((0.27 / num(L3_105401))), made(SHAPE(2749), {TX(1443), TX(4396), Value(1.0), Value(0.0)})}; invoke(t266162, NM(930), SITE(176192), t266163, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t266165 = p2_105399; ({ const Value t266166[] = {listed({listed({Value(0.1), Value(0.11)}), listed({Value(0.22), Value(0.09)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.22)})}), Value(0.0), TX(4396), Value(0.004)}; invoke(t266165, NM(221), SITE(176193), t266166, uint32_t(4)); }); });
(void)({ const Value t266167 = p2_105399; ({ const Value t266168[] = {listed({listed({Value(0.22), Value(0.09)}), listed({Value(0.28), Value(0.13)}), listed({Value(0.28), Value(0.235)}), listed({Value(0.22), Value(0.2)})}), Value(0.0), TX(4396), Value(0.004)}; invoke(t266167, NM(221), SITE(176194), t266168, uint32_t(4)); }); });
(void)({ const Value t266169 = p2_105399; ({ const Value t266170[] = {listed({listed({Value(0.1), Value(0.22)}), listed({Value(0.165), Value(0.25)}), listed({Value(0.28), Value(0.235)})}), TX(4396), Value(0.004)}; invoke(t266169, NM(183), SITE(176195), t266170, uint32_t(3)); }); });
(void)({ const Value t266171 = p2_105399; ({ const Value t266172[] = {listed({listed({Value(0.16), Value(0.1)}), listed({Value(0.16), Value(0.21)}), listed({Value(0.22), Value(0.243)})}), TX(4396), Value(0.003)}; invoke(t266171, NM(183), SITE(176196), t266172, uint32_t(3)); }); });
}
}
(void)({ const Value t266173 = p2_105399; ({ const Value t266174[] = {({ const Value t266178 = ({ Value t266176; t266176 = ({ const Value t266177 = get(q2_105390, NM(1487), SITE(176197)); if (t266177.none()) goto L266175; get(t266177, NM(863), SITE(176198)); }); L266175: t266176; }); truthy(t266178) ? t266178 : TX(2); }), Value(0.18), Value(0.036), Value(0.05), TX(16857), TX(11), Value(600.0)}; invoke(t266173, NM(122), SITE(176199), t266174, uint32_t(7)); }); });
(void)({ const Value t266179 = p2_105399; ({ const Value t266180[] = {({ const Value t266184 = ({ Value t266182; t266182 = ({ const Value t266183 = get(q2_105390, NM(1487), SITE(176200)); if (t266183.none()) goto L266181; get(t266183, NM(541), SITE(176201)); }); L266181: t266182; }); truthy(t266184) ? t266184 : TX(2); }), Value(0.18), Value(0.272), Value(0.032), TX(4396), TX(11), Value(600.0)}; invoke(t266179, NM(122), SITE(176202), t266180, uint32_t(7)); }); });
return undefined;
}
// back 168090
Value w20110(const Call& c) { Globals& G = *now_; (void)c;     Value p_105403 = c[0]; Value w_105404 = c[1]; Value h4_105405 = c[2]; 
(void)({ const Value t266185[] = {p_105403, Value((-0.1)), add(w_105404, Value(0.2)), h4_105405, TX(17381)}; call(G.block6_5435, undefined, t266185, uint32_t(5)); });
(void)({ const Value t266186 = p_105403; ({ const Value t266187[] = {Value(1.1), Value(0.0), Value(0.95), Value(2.1), TX(17382), G.INK20_5413}; invoke(t266186, NM(126), SITE(176203), t266187, uint32_t(6)); }); });
(void)({ const Value t266188 = p_105403; ({ const Value t266189[] = {Value(1.2), Value(1.2), Value(0.75), Value(0.7), TX(4109), G.INK20_5413}; invoke(t266188, NM(126), SITE(176204), t266189, uint32_t(6)); }); });
(void)({ const Value t266190 = p_105403; ({ const Value t266191[] = {Value(1.85), Value(0.95), Value(0.1), Value(0.05), TX(1661)}; invoke(t266190, NM(126), SITE(176205), t266191, uint32_t(5)); }); });
(void)({ const Value t266192 = p_105403; ({ const Value t266193[] = {Value(2.35), Value(1.95), Value(0.16), Value(0.22), TX(17383), G.INK20_5413, Value(0.02)}; invoke(t266192, NM(126), SITE(176206), t266193, uint32_t(7)); }); });
for (Walk t266194(listed({listed({Value(7.9), Value(0.3)}), listed({Value(8.3), Value(0.3)}), listed({Value(8.1), Value(0.58)})})); t266194.next();) { const Value t266195 = listOf(t266194.now()); Value a2_105406 = element(t266195, 0.0); Value y_105407 = element(t266195, 1.0);
{
(void)({ const Value t266196 = p_105403; ({ const Value t266197[] = {a2_105406, y_105407, Value(0.38), Value(0.27), TX(17384), G.INK20_5413, Value(0.01)}; invoke(t266196, NM(126), SITE(176207), t266197, uint32_t(7)); }); });
(void)({ const Value t266198 = p_105403; ({ const Value t266199[] = {add(a2_105406, Value(0.04)), add(y_105407, Value(0.05)), Value(0.3), Value(0.05), TX(4153), Value(0.0)}; invoke(t266198, NM(126), SITE(176208), t266199, uint32_t(6)); }); });
(void)({ const Value t266200 = p_105403; ({ const Value t266201[] = {add(a2_105406, Value(0.04)), add(y_105407, Value(0.15)), Value(0.3), Value(0.05), TX(4153), Value(0.0)}; invoke(t266200, NM(126), SITE(176209), t266201, uint32_t(6)); }); });
}
}
(void)({ const Value t266202[] = {p_105403, w_105404, TX(17385)}; call(G.tarmac2_5434, undefined, t266202, uint32_t(3)); });
{ double i_105408 = 0.0;
for (; (i_105408 < 26.0); (i_105408 = (i_105408 + 1.0))) {
{
double a2_105409 = (num(({ const Value t266204[] = {Value(9.0), Value(i_105408)}; call(G.hash_226, undefined, t266204, uint32_t(2)); })) * num(w_105404));
(void)({ const Value t266205 = p_105403; ({ const Value t266206[] = {listed({listed({Value(a2_105409), Value(G.BACK6_5417)}), listed({Value((a2_105409 + (0.04 * (num(({ const Value t266207[] = {Value(8.0), Value(i_105408)}; call(G.hash_226, undefined, t266207, uint32_t(2)); })) - 0.5)))), Value(({ double t266209 = (G.BACK6_5417 + 0.08); (t266209 + (0.1 * num(({ const Value t266208[] = {Value(7.0), Value(i_105408)}; call(G.hash_226, undefined, t266208, uint32_t(2)); })))); }))})}), TX(17386), Value(0.014)}; invoke(t266205, NM(183), SITE(176210), t266206, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 169365
Value w20289(const Call& c) { (void)c;     Value p_105982 = c[0]; 
return ({ const Value t267641 = p_105982; ({ const Value t267642[] = {Value(2.05), Value(2.34), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t267641, NM(314), SITE(176871), t267642, uint32_t(5)); }); });
}
// back 169503
Value w20312(const Call& c) { Globals& G = *now_; (void)c;     Value p_106041 = c[0]; Value w_106042 = c[1]; Value h4_106043 = c[2]; 
(void)({ const Value t267807[] = {p_106041, w_106042, h4_106043, listed({TX(17627), TX(17628)}), made(SHAPE(2774), {TX(17580)})}; call(G.room6_5497, undefined, t267807, uint32_t(5)); });
(void)({ const Value t267808[] = {p_106041, Value((-0.1)), add(w_106042, Value(0.2)), Value(1.0), TX(17628), Value(0.2)}; call(G.planks3_5444, undefined, t267808, uint32_t(6)); });
(void)({ const Value t267809 = p_106041; ({ const Value t267810[] = {Value((-0.1)), Value(0.98), add(w_106042, Value(0.2)), Value(0.05), TX(17580)}; invoke(t267809, NM(126), SITE(176976), t267810, uint32_t(5)); }); });
(void)({ const Value t267811 = p_106041; ({ const Value t267812[] = {Value(0.35), Value(1.2), Value(3.4), Value(1.1), ({ const Value t267813 = p_106041; ({ const Value t267814[] = {Value(0.0), Value(1.2), Value(0.0), Value(2.3), listed({Value(0.0), TX(17629)}), listed({Value(1.0), TX(17630)})}; invoke(t267813, NM(236), SITE(176977), t267814, uint32_t(6)); }); }), TX(17580), Value(0.0), Value(0.07)}; invoke(t267811, NM(126), SITE(176978), t267812, uint32_t(8)); }); });
for (Walk t267815(listed({Value(1.48), Value(2.62)})); t267815.next();) { Value a2_106044 = t267815.now();
(void)({ const Value t267816 = p_106041; ({ const Value t267817[] = {a2_106044, Value(1.2), Value(0.06), Value(1.1), TX(17580), Value(0.0)}; invoke(t267816, NM(126), SITE(176979), t267817, uint32_t(6)); }); });
}
{ double i_106045 = 0.0;
for (; (i_106045 < 9.0); (i_106045 = (i_106045 + 1.0))) {
(void)({ const Value t267819 = p_106041; ({ const Value t267820[] = {Value((0.6 + (i_106045 * 0.36))), Value((1.46 + (0.05 * num(({ const Value t267821[] = {Value(i_106045)}; call(G.sin11_5471, undefined, t267821, uint32_t(1)); }))))), Value(0.022), TX(4118), Value(0.0)}; invoke(t267819, NM(112), SITE(176980), t267820, uint32_t(5)); }); });
} }
(void)({ const Value t267822 = p_106041; ({ const Value t267823[] = {Value(0.42), Value(1.24), Value(3.26), Value(0.12), TX(17631), Value(0.0)}; invoke(t267822, NM(126), SITE(176981), t267823, uint32_t(6)); }); });
(void)({ const Value t267824[] = {p_106041, Value(0.9), Value(2.3)}; call(G.table9_5494, undefined, t267824, uint32_t(3)); });
(void)({ const Value t267825 = p_106041; ({ const Value t267826[] = {Value(1.2), Value(0.74), Value(function(w20313, "", 1, {}, 2))}; invoke(t267825, NM(431), SITE(176982), t267826, uint32_t(3)); }); });
(void)({ const Value t267827 = p_106041; ({ const Value t267828[] = {Value(3.95), Value(0.0), Value(0.85), Value(2.0), TX(1670)}; invoke(t267827, NM(126), SITE(176983), t267828, uint32_t(5)); }); });
(void)({ const Value t267829 = p_106041; ({ const Value t267830[] = {Value(4.06), Value(1.0), Value(0.03), TX(16817)}; invoke(t267829, NM(112), SITE(176984), t267830, uint32_t(4)); }); });
(void)({ const Value t267831 = p_106041; ({ const Value t267832[] = {Value(4.02), Value(1.45), Value(0.7), Value(0.32), TX(17567)}; invoke(t267831, NM(126), SITE(176985), t267832, uint32_t(5)); }); });
(void)({ const Value t267833 = p_106041; ({ const Value t267834[] = {TX(17632), Value(4.37), Value(1.62), Value(0.1), TX(17177)}; invoke(t267833, NM(122), SITE(176986), t267834, uint32_t(5)); }); });
(void)({ const Value t267835 = p_106041; ({ const Value t267836[] = {TX(17633), Value(4.37), Value(1.5), Value(0.075), TX(3823)}; invoke(t267835, NM(122), SITE(176987), t267836, uint32_t(5)); }); });
return undefined;
}
// live 170854
Value w20561(const Call& c) { Globals& G = *now_; (void)c;     Value p_106720 = c[0]; Value t_106721 = c[1]; Value q3_106722 = c[2]; 
double y_106723 = (num(get(q3_106722, NM(200), SITE(177832))) * 0.44);
(void)({ const Value t269751 = p_106720; ({ const Value t269752[] = {Value((-0.1)), Value(y_106723), Value(function(w20562, "", 1, {}, 2)), Value(0.02)}; invoke(t269751, NM(431), SITE(177833), t269752, uint32_t(4)); }); });
(void)({ const Value t269753 = p_106720; ({ const Value t269754[] = {listed({listed({Value(0.4), Value((y_106723 + 0.07))}), listed({Value(0.405), Value((num(get(q3_106722, NM(200), SITE(177834))) * 0.7))})}), TX(4023), Value(0.012)}; invoke(t269753, NM(183), SITE(177835), t269754, uint32_t(3)); }); });
(void)f5993(p_106720, TX(4712), Value(0.14), Value((y_106723 - 0.12)), Value(0.55), 1.1, get(G.CUFF_5520, NM(1986), SITE(177836)));
(void)({ const Value t269755 = p_106720; ({ const Value t269756[] = {listed({listed({Value((-0.1)), Value((y_106723 - 0.32))}), listed({Value(0.12), Value((y_106723 - 0.19))}), listed({Value(0.1), Value((y_106723 - 0.1))}), listed({Value((-0.1)), Value((y_106723 - 0.16))})}), TX(4691), G.INK21_5468, Value(0.003)}; invoke(t269755, NM(221), SITE(177837), t269756, uint32_t(4)); }); });
(void)f5993(p_106720, TX(4712), Value(0.62), Value((y_106723 + 0.24)), Value(0.64), 1.0, ({ Obj* t269757 = object(2); copyInto(t269757, get(G.CUFF_5520, NM(1986), SITE(177838))); t269757->put(NM(114), Value((-1.0))); Value{t269757}; }));
(void)({ const Value t269758 = p_106720; ({ const Value t269759[] = {Value(0.415), Value(((num(get(q3_106722, NM(200), SITE(177839))) * 0.7) - 0.02)), Value(0.012), Value(0.03), TX(4023), G.INK21_5468, Value(0.002), Value(0.001)}; invoke(t269758, NM(126), SITE(177840), t269759, uint32_t(8)); }); });
(void)({ const Value t269760[] = {p_106720, t_106721, Value(0.9), get(q3_106722, NM(200), SITE(177841)), Value(26.0)}; call(G.drops_5490, undefined, t269760, uint32_t(5)); });
return undefined;
}
// live 171167
Value w20627(const Call& c) { Globals& G = *now_; (void)c;     Value p_106919 = c[0]; Value t_106920 = c[1]; Value q3_106921 = c[2]; 
double j_106922 = (truthy(get(q3_106921, NM(523), SITE(178055))) ? 0.0 : ({ double t270236 = (std::fabs(num(({ const Value t270234[] = {Value((num(t_106920) * 7.0))}; call(G.sin11_5471, undefined, t270234, uint32_t(1)); }))) * 0.012); (t270236 * (0.6 + (0.4 * num(({ const Value t270235[] = {Value((num(t_106920) * 0.9))}; call(G.sin11_5471, undefined, t270235, uint32_t(1)); }))))); }));
(void)({ double t270240 = ((num(({ const Value t270237[] = {q3_106921, Value(1.2)}; call(G.pit2_5515, undefined, t270237, uint32_t(2)); })) - 0.12) + j_106922); f5985(p_106919, TX(2453), 0.54, Value(t270240), 1.2, made(SHAPE(2854), {t_106920, TX(919), listed({Value(0.44), Value((-0.3))}), listed({Value(0.06), Value((-0.46))}), listed({Value(0.46), Value((-0.26))}), TX(4680), TX(4680), Value(function(w20628, "what", 1, {}, 2)), TX(4653), ((Jmod(num(t_106920), 5.0) < 3.0) ? TX(4633) : TX(2)), Value((-0.12)), Value(1.0), ({ const Value t270238 = q3_106921; ({ const Value t270239[] = {TX(2453), t_106920}; invoke(t270238, NM(2286), SITE(178056), t270239, uint32_t(2)); }); }), Value(!truthy(get(q3_106921, NM(523), SITE(178057)))), Value(0.0)})); });
(void)({ const Value t270241 = p_106919; ({ const Value t270242[] = {Value((-0.1)), Value((-0.1)), Value(2.0), Value((num(get(q3_106921, NM(200), SITE(178058))) * 0.16)), TX(17911), G.INK21_5468, Value(0.0), Value(0.005)}; invoke(t270241, NM(126), SITE(178059), t270242, uint32_t(8)); }); });
(void)({ const Value t270243 = p_106919; ({ const Value t270244[] = {Value((-0.1)), Value(((num(get(q3_106921, NM(200), SITE(178060))) * 0.16) - 0.12)), Value(2.0), Value(0.014), TX(234), Value(0.0)}; invoke(t270243, NM(126), SITE(178061), t270244, uint32_t(6)); }); });
return undefined;
}
// scene 171584
Value w20693(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t270856 = listOf(c[0]); Value name_107117 = element(t270856, 1.0); Value t270857 = element(t270856, 2.0); if (t270857.undef()) t270857 = TX(2); Value here3_107118 = t270857; 
(void)({ const Value t270858 = name_107117; set(self, NM(179), t270858, SITE(178599)); t270858; });
(void)({ Value t270862 = get(self, NM(1393), SITE(178604)); ({ const Value t270861 = ({ const Value t270859 = self; ({ const Value t270860[] = {get(self, NM(601), SITE(178600)), name_107117, get(self, NM(1615), SITE(178601)), get(self, NM(53), SITE(178602))}; invoke(t270859, NM(909), SITE(178603), t270860, uint32_t(4)); }); }); set(t270862, NM(1035), t270861, SITE(178605)); t270861; }); });
(void)({ Value t270864 = get(get(self, NM(1393), SITE(178606)), NM(217), SITE(178607)); ({ const Value t270863 = add(name_107117, Value(chance())); set(t270864, NM(193), t270863, SITE(178608)); t270863; }); });
(void)({ const Value t270865 = get(self, NM(1393), SITE(178609)); ({ const Value t270866[] = {name_107117, here3_107118}; invoke(t270865, NM(2571), SITE(178610), t270866, uint32_t(2)); }); });
return undefined;
}
// function 171738
Value w20720(const Call& c) { Globals& G = *now_; (void)c;     const Value t271008 = listOf(c[0]); Value n3_107153 = element(t271008, 0.0); Value v_107154 = element(t271008, 1.0); 
return glue({TX(18110), ({ const Value t271009[] = {v_107154}; call(G.low8_5549, undefined, t271009, uint32_t(1)); }), TX(4798), n3_107153, TX(18111), Value(Jmax(3.0, Jround(num(v_107154)))), TX(18112)});
}
// function 172130
Value w20771(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107237 = c[0]; 
double i_107238 = num(get(get(c2_107237, NM(2362), SITE(179426)), NM(110), SITE(179427))); Value d_107239 = get(c2_107237, NM(2362), SITE(179428));
(void)f4759(c2_107237, Value(i_107238), made(SHAPE(2874), {get(G.C_30, NM(37), SITE(179429)), (truthy(get(d_107239, NM(1506), SITE(179432))) ? ({ const Value t271577[] = {Value(i_107238), Value(num(get(d_107239, NM(1506), SITE(179430)))), null}; call(G.other_1272, undefined, t271577, uint32_t(3)); }) : ({ const Value t271578[] = {Value(i_107238), ({ const Value t271579[] = {({ const Value t271580 = get(d_107239, NM(1021), SITE(179431)); truthy(t271580) ? t271580 : TX(10); })}; call(G.coatIn_5538, undefined, t271579, uint32_t(1)); })}; call(G.paintOf2_1263, undefined, t271578, uint32_t(2)); }))}));
return undefined;
}
// function 172181
Value w20797(const Call& c) { (void)c;   const Value id_107290 = c.fn->held_()[0];  Value x_107297 = c[0]; 
return Value(equal(get(get(x_107297, NM(2362), SITE(179614)), NM(1829), SITE(179615)), id_107290));
}
// pro 173492
Value w21012(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(call(G.boxNow_5657, undefined, nullptr, uint32_t(0)), Value(2.0)) && !truthy(get(get(G.S36_5584, NM(930), SITE(181197)), NM(927), SITE(181198)))));
}
// setHand 173560
Value w21024(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.handSelf_5676 = true);
(void)(G.heldIn_5693 = get(get(G.host3_5565, NM(939), SITE(181243)), NM(35), SITE(181244)));
(void)({ const Value t273413[] = {Value(true)}; call(G.hand6_5677, undefined, t273413, uint32_t(1)); });
(void)({ const Value t273414[] = {glue({call(G.handName_5672, undefined, nullptr, uint32_t(0)), TX(18476)}), TX(2), Value(1800.0)}; call(G.say3_6976, undefined, t273414, uint32_t(3)); });
return undefined;
}
// footer 174369
Value w21225(const Call& c) { Globals& G = *now_; (void)c;     Value k_107927 = c[0]; 
return (truthy(({ const bool t274402 = equal(k_107927, TX(4414)); t274402 ? Value(t274402) : ({ const Value t274401 = get(G.S36_5584, NM(1784), SITE(182190)); !truthy(t274401) ? t274401 : element(G.INRACE_5787, k_107927); }); })) ? glue({TX(18868)}) : glue({TX(18869), k_107927, TX(13924), (truthy(({ const Value t274396 = G.isStd_5822; const Value t274397 = element(t274396, k_107927); call(t274397, t274396, nullptr, uint32_t(0)); })) ? TX(13925) : TX(2)), TX(13931), (equal(k_107927, TX(4828)) ? add(TX(18870), get(({ Value t274398 = G.LEVELS3_4009; element(t274398, get(G.S36_5584, NM(422), SITE(182186))); }), NM(64), SITE(182187))) : TX(18871)), TX(4841), (truthy(({ const Value t274399 = call(G.flatWay_5789, undefined, nullptr, uint32_t(0)); !truthy(t274399) ? t274399 : Value(!truthy(get(G.S36_5584, NM(1784), SITE(182188)))); })) ? glue({TX(18872), (truthy(G.sure2_5823) ? TX(18873) : TX(18874)), TX(4841)}) : TX(2)), TX(18875), (truthy(({ const Value t274400 = get(G.S36_5584, NM(1784), SITE(182189)); truthy(t274400) ? t274400 : call(G.flatWay_5789, undefined, nullptr, uint32_t(0)); })) ? TX(2) : glue({TX(18876), (truthy(G.sure2_5823) ? TX(18877) : TX(18874)), TX(4841)})), TX(2694)}));
}
// voices 174843
Value w21293(const Call& c) { Globals& G = *now_; (void)c;     Value room8_107989 = c[0]; 
return ({ const Value t274746 = get(G.S36_5584, NM(2337), SITE(182499)); !truthy(t274746) ? t274746 : ({ const Value t274744 = G.voice2_5194; ({ const Value t274745[] = {get(G.host3_5565, NM(1992), SITE(182500)), room8_107989}; invoke(t274744, NM(570), SITE(182501), t274745, uint32_t(2)); }); }); });
}
// seen 174965
Value w21320(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
(void)({ Value t274876; t274876 = ({ const Value t274877 = get(G.rum_5853, NM(3526), SITE(182587)); if (t274877.none()) goto L274875; ({ const Value t274878[] = {TX(4627)}; invoke(t274877, NM(2585), SITE(182588), t274878, uint32_t(1)); }); }); L274875: t274876; });
}
 catch (Thrown& t274874) { (void)t274874; 
} }
(void)f6078();
if (equal(G.sheet9_5780, TX(18510))) {
(void)f6061(G.sheet9_5780, Value(true));
}
if (!truthy(get(G.pad2_5854, NM(101), SITE(182589)))) {
(void)({ const Value t274879[] = {null}; call(G.point_5845, undefined, t274879, uint32_t(1)); });
}
return undefined;
}
// state 175735
Value w21376(const Call& c) { Globals& G = *now_; (void)c;      
Value w_108058 = (equal(get(G.S36_5584, NM(1019), SITE(182773)), TX(38)) ? get(G.strip4_5576, NM(119), SITE(182771)) : get(G.tour_5829, NM(119), SITE(182772))); Value x_108059 = get(G.tour_5829, NM(2242), SITE(182774));
return made(SHAPE(2913), {get(G.S36_5584, NM(322), SITE(182775)), (equal(get(G.S36_5584, NM(1019), SITE(182781)), TX(2787)) ? (truthy(({ const Value t275039 = get(G.tour_5829, NM(1701), SITE(182776)); !truthy(t275039) ? t275039 : ({ Value t275037; t275037 = ({ const Value t275038 = get(G.tour_5829, NM(1475), SITE(182777)); if (t275038.none()) goto L275036; get(t275038, NM(2404), SITE(182778)); }); L275036: t275037; }); })) ? TX(18967) : TX(18968)) : (truthy(({ Value t275041; t275041 = ({ const Value t275042 = get(G.strip4_5576, NM(1475), SITE(182779)); if (t275042.none()) goto L275040; get(t275042, NM(2404), SITE(182780)); }); L275040: t275041; })) ? TX(18967) : TX(18968))), get(G.S36_5584, NM(726), SITE(182782)), ({ Value t275044; t275044 = ({ const Value t275046 = ({ const Value t275045 = w_108058; if (t275045.none()) goto L275043; get(t275045, NM(78), SITE(182783)); }); if (t275046.none()) goto L275043; get(t275046, NM(49), SITE(182784)); }); L275043: t275044; }), ({ Value t275048; t275048 = ({ const Value t275049 = get(G.tour_5829, NM(119), SITE(182785)); if (t275049.none()) goto L275047; get(t275049, NM(106), SITE(182786)); }); L275047: t275048; }), Value(Jround(num(get(G.tour_5829, NM(1755), SITE(182787))))), Value((Jround((num(({ const Value t275050 = get(G.tour_5829, NM(102), SITE(182788)); truthy(t275050) ? t275050 : Value(0.0); })) * 10.0)) / 10.0)), ({ Value t275052; t275052 = ({ const Value t275053 = x_108059; if (t275053.none()) goto L275051; get(t275053, NM(939), SITE(182789)); }); L275051: t275052; }), Value(Jround(num(({ const Value t275054 = get(get(G.host3_5565, NM(939), SITE(182790)), NM(1830), SITE(182791)); truthy(t275054) ? t275054 : Value(0.0); })))), get(G.S36_5584, NM(110), SITE(182792)), get(G.HUD_63, NM(218), SITE(182793)), Value((truthy(get(G.pad2_5854, NM(101), SITE(182794))) ? 1.0 : 0.0)), Value((truthy(({ const Value t275055 = get(G.body2_5558, NM(18), SITE(182795)); ({ const Value t275056[] = {TX(4885)}; invoke(t275055, NM(2345), SITE(182796), t275056, uint32_t(1)); }); })) ? 1.0 : 0.0)), Value(Jround((num(({ const Value t275057 = get(G.host3_5565, NM(2421), SITE(182797)); truthy(t275057) ? t275057 : Value(0.0); })) * 100.0))), get(G.host3_5565, NM(1290), SITE(182798)), get(get(G.S36_5584, NM(2286), SITE(182799)), NM(2286), SITE(182800))});
}
// send 175852
Value w21391(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(lengthOf(G.buf_5890, SITE(182857)))) {
{
(void)({ const Value t275111[] = {G.buf_5890, G.move2_5891}; call(global(NM(2585), SITE(182858)), undefined, t275111, uint32_t(2)); });
(void)(G.buf_5890 = Value(array()));
(void)(G.move2_5891 = Value(array()));
}
}
return undefined;
}
void endOf42() {}
extern const Place PLACES42[] = {{(const void*)f17, "roadshape.js:70 h4"},
{(const void*)f32, "townfolk.js:24 apart"},
{(const void*)f84, "shadows.js:44 carLies"},
{(const void*)f104, "mould.js:18 at14"},
{(const void*)w149, "germanykit.js:29 lamp"},
{(const void*)w281, "germanyland.js:114 r"},
{(const void*)f296, "germanyland.js:146 h4"},
{(const void*)f386, "road.js:43 room8"},
{(const void*)w475, "roadcars.js:75 function"},
{(const void*)f517, "massif.js:26 belt2"},
{(const void*)f662, "fauna.js:159 st5"},
{(const void*)w747, "nature.js:22 function"},
{(const void*)w754, "roadyard.js:18 function"},
{(const void*)f878, "restplace.js:60 tree"},
{(const void*)f880, "restplace.js:61 dim12"},
{(const void*)w881, "restplace.js:63 function"},
{(const void*)w970, "stationlocal.js:93 function"},
{(const void*)w1109, "stationwild.js:17 function"},
{(const void*)w1166, "stationwild.js:40 function"},
{(const void*)w1192, "stationwild.js:55 function"},
{(const void*)w1196, "stationwild.js:55 function"},
{(const void*)g1304, "stationrest.js:68 function"}, {(const void*)w1304, "stationrest.js:68 function"},
{(const void*)g1363, "stationmoonrest.js:41 function"}, {(const void*)w1363, "stationmoonrest.js:41 function"},
{(const void*)w1480, "stationway.js:57 function"},
{(const void*)f1504, "africabeasts.js:99 tail3"},
{(const void*)w1598, "carart.js:1236 closePath"},
{(const void*)f1657, "carart.js:1390 c2"},
{(const void*)f1692, "carart.js:1478 lens5"},
{(const void*)w1700, "cloudpaint.js:13 function"},
{(const void*)w1816, "roadcut.js:46 function"},
{(const void*)w1865, "roadpaint.js:48 function"},
{(const void*)w1922, "roadpaint.js:90 function"},
{(const void*)f2075, "roadview.js:464 sag"},
{(const void*)f2089, "roadview.js:490 at14"}, {(const void*)w2089, "roadview.js:490 at14"},
{(const void*)f2105, "roadview.js:517 h5"},
{(const void*)f2109, "roadview.js:526 face4"},
{(const void*)f2181, "roadview.js:680 dim12"},
{(const void*)w2222, "roadview.js:167 function"},
{(const void*)f2234, "roadview.js:173 airy2"}, {(const void*)w2234, "roadview.js:173 airy2"},
{(const void*)w2246, "roadview.js:183 function"},
{(const void*)w2274, "roadview.js:272 function"},
{(const void*)f2396, "tow.js:14 dim12"}, {(const void*)w2396, "tow.js:14 dim12"},
{(const void*)f2469, "nevadaland.js:55 mirror4"},
{(const void*)f2480, "nevadaland.js:69 pinewood"},
{(const void*)f2607, "africahouses.js:33 fire2"},
{(const void*)w2658, "africaview.js:141 road2"},
{(const void*)w2675, "stalls.js:40 function"},
{(const void*)f2758, "asiaview.js:158 either3"},
{(const void*)f2767, "asiaview.js:190 stilt"},
{(const void*)f2780, "asiaview.js:411 cables"},
{(const void*)w2791, "asiaplaces.js:52 function"},
{(const void*)f2927, "floridaview.js:317 r"}, {(const void*)w2927, "floridaview.js:317 r"},
{(const void*)f2986, "floridaplaces.js:138 rider6"},
{(const void*)f3047, "mooncity.js:31 one8"},
{(const void*)f3094, "mooncity.js:104 at14"}, {(const void*)w3094, "mooncity.js:104 at14"},
{(const void*)f3173, "mooncity.js:180 t"},
{(const void*)f3181, "mooncity.js:186 y"},
{(const void*)f3204, "mooncity.js:212 cut3"},
{(const void*)f3214, "mooncity.js:231 r"},
{(const void*)f3271, "moonlockview.js:66 roof"},
{(const void*)w3300, "moonlockview.js:121 paint"},
{(const void*)w3304, "moonlockview.js:127 function"},
{(const void*)w3649, "stamps.js:66 function"},
{(const void*)w3755, "borewall.js:39 function"},
{(const void*)f3795, "bridges.js:43 W8"},
{(const void*)f3874, "mend.js:15 tint4"},
{(const void*)f3895, "alive.js:8 under5"},
{(const void*)w3984, "form3.js:151 function"},
{(const void*)f3994, "form3.js:110 fan3"},
{(const void*)w4060, "form3.js:195 function"},
{(const void*)w4079, "houses.js:23 at"},
{(const void*)f4119, "lineup.js:19 gap"},
{(const void*)f4221, "meet.js:113 doors2"}, {(const void*)w4221, "meet.js:113 doors2"},
{(const void*)f4281, "cliffs.js:13 out10"},
{(const void*)w4316, "skin.js:11 function"},
{(const void*)f4349, "skin.js:30 fade"},
{(const void*)f4469, "solid.js:77 edge5"}, {(const void*)w4469, "solid.js:77 edge5"},
{(const void*)w4477, "solid.js:79 wide"},
{(const void*)w4532, "solid.js:137 function"},
{(const void*)f4837, "builder.js:107 page4"}, {(const void*)w4837, "builder.js:107 page4"},
{(const void*)w4844, "builder.js:117 function"},
{(const void*)w4995, "career.js:283 function"},
{(const void*)f5237, "shopyard.js:23 rick"},
{(const void*)w5259, "shoprudy.js:33 function"},
{(const void*)w5292, "shoprudy.js:50 function"},
{(const void*)w5314, "shopmarta.js:21 function"},
{(const void*)w5329, "shopunder.js:19 function"},
{(const void*)w5344, "shopunder.js:37 at"},
{(const void*)w5433, "shopollie.js:161 at"},
{(const void*)w5443, "shopdrive.js:33 function"},
{(const void*)w5576, "shopshed.js:128 view"},
{(const void*)w5604, "shopshed.js:165 function"},
{(const void*)f5694, "shopshed.js:267 caught"}, {(const void*)w5694, "shopshed.js:267 caught"},
{(const void*)f5695, "shopshed.js:268 x"},
{(const void*)w5750, "shoppaint.js:44 view"},
{(const void*)w5755, "shoppaint.js:52 function"},
{(const void*)f5879, "shopdeal.js:8 rust"},
{(const void*)f6012, "main.js:37 moveTo"},
{(const void*)w6022, "main.js:74 function"},
{(const void*)w6062, "main.js:418 function"},
{(const void*)f6099, "shim.js:2 no"}, {(const void*)w6099, "shim.js:2 no"},
{(const void*)w6152, "draw.js:82 peaks"},
{(const void*)f6264, "dials2.js:15 wide4"},
{(const void*)w6274, "dials2.js:32 max"},
{(const void*)w6334, "dials2.js:194 function"},
{(const void*)w6493, "dials.js:95 crackle"},
{(const void*)w6526, "dials.js:144 function"},
{(const void*)w6593, "dials.js:300 back"},
{(const void*)w6775, "clocks.js:33 bar"},
{(const void*)f6867, "clocks.js:283 size2"},
{(const void*)w6943, "ready.js:16 off"},
{(const void*)w6953, "ready.js:30 step"},
{(const void*)w7013, "motion.js:132 edges"},
{(const void*)w7119, "water.js:41 pick"},
{(const void*)w7124, "water.js:51 make"},
{(const void*)w7137, "water.js:81 wet"},
{(const void*)f7313, "alpsview.js:51 H6"},
{(const void*)w7326, "alpsview.js:71 skislope"},
{(const void*)w7365, "alpsview.js:133 bees"},
{(const void*)w7367, "alpsview.js:136 langlauf"},
{(const void*)w7435, "germanysights.js:83 fairycastle"},
{(const void*)w7464, "germanysights.js:131 interchange"},
{(const void*)w7516, "germanyland.js:46 silo"},
{(const void*)w7639, "germanylittles.js:85 busker"},
{(const void*)w7679, "europe.js:44 species"},
{(const void*)w7752, "roadhorn.js:43 mind"},
{(const void*)w7897, "roadroom.js:41 find"},
{(const void*)w8037, "figure.js:5 lim"},
{(const void*)w8311, "stationroom.js:7 hash2"},
{(const void*)w8322, "stationroom.js:24 function"},
{(const void*)w8449, "stationlocal.js:35 function"},
{(const void*)w8465, "stationrest.js:29 function"},
{(const void*)g8539, "stationplays.js:104 function"}, {(const void*)w8539, "stationplays.js:104 function"},
{(const void*)g8629, "stationlife.js:101 all"}, {(const void*)w8629, "stationlife.js:101 all"},
{(const void*)w8674, "stationlife.js:150 stories"},
{(const void*)w8685, "stationlife.js:165 direct"},
{(const void*)f8717, "stationlife.js:200 hit2"},
{(const void*)w8877, "roadherd.js:63 function"},
{(const void*)w9071, "shopthings.js:1 lying"},
{(const void*)w9489, "shopthings.js:16 P22"},
{(const void*)f9567, "shopthings.js:120 hand7"},
{(const void*)w9584, "shopthings.js:135 function"},
{(const void*)w9623, "shopwrecks.js:83 plan"},
{(const void*)w9744, "roadview.js:49 solid"},
{(const void*)w9825, "alpssights.js:35 r"},
{(const void*)w9833, "alpssights.js:46 cograil"},
{(const void*)w9835, "alpssights.js:46 function"},
{(const void*)f9859, "alpssights.js:91 at14"},
{(const void*)w9880, "alpsvillage.js:12 terrace2"},
{(const void*)w9895, "alpsvillage.js:24 r"},
{(const void*)w9907, "alpsvillage.js:57 function"},
{(const void*)w9988, "alpsregions.js:8 regions4"},
{(const void*)w10006, "alpslittles.js:4 snowy3"},
{(const void*)w10090, "tow.js:17 hexed"},
{(const void*)w10180, "nevadaview.js:235 function"},
{(const void*)f10191, "nevadaview.js:254 X"},
{(const void*)w10215, "nevadaview.js:276 function"},
{(const void*)w10218, "nevadaview.js:279 bikers"},
{(const void*)w10350, "nevadaregions.js:65 species"},
{(const void*)w10365, "nevadathird.js:4 warm9"},
{(const void*)w10397, "nevadasights.js:22 function"},
{(const void*)w10470, "nevadasights.js:112 sternwheeler"},
{(const void*)w10493, "nevadasights.js:135 smelter"},
{(const void*)w10542, "nevadalittles.js:22 function"},
{(const void*)w10613, "nevadalittles.js:117 snowshoes"},
{(const void*)w10740, "nevada.js:4 day9"},
{(const void*)w10940, "africaview.js:5 lampOn2"},
{(const void*)w10954, "africaview.js:19 baobab"},
{(const void*)w11072, "africamarket.js:6 function"},
{(const void*)w11088, "africamarket.js:21 firewood"},
{(const void*)w11091, "africamarket.js:23 hens"},
{(const void*)w11098, "africamarket.js:27 function"},
{(const void*)w11138, "asiaview.js:7 P26"},
{(const void*)w11169, "asiaview.js:43 areca"},
{(const void*)w11422, "africaplaces.js:7 P02"},
{(const void*)w11440, "africaplaces.js:27 atlas"},
{(const void*)w11475, "africaplaces.js:148 function"},
{(const void*)w11574, "africa.js:33 dry"},
{(const void*)w11658, "asiabazaar.js:52 function"},
{(const void*)f11682, "asiabazaar.js:77 r"},
{(const void*)w11760, "floridaview.js:31 liveoak"},
{(const void*)w12020, "floridaplaces.js:206 function"},
{(const void*)w12025, "floridaplaces.js:209 function"},
{(const void*)w12078, "floridaplaces.js:260 manateesign"},
{(const void*)w12128, "floridacity.js:26 fair2"},
{(const void*)f12272, "moonstamp.js:54 r"},
{(const void*)w12451, "mooncity.js:127 b"},
{(const void*)f12538, "moonsights.js:15 shell5"},
{(const void*)f12580, "moonstation.js:71 mat5"}, {(const void*)w12580, "moonstation.js:71 mat5"},
{(const void*)w12627, "dreamview.js:116 habitat"},
{(const void*)w12673, "dream.js:14 polar"},
{(const void*)w12756, "japankit.js:110 season3"},
{(const void*)w12759, "japankit.js:116 at14"},
{(const void*)w12909, "japanplaces.js:74 function"},
{(const void*)w12924, "japanplaces.js:85 skihill"},
{(const void*)w12963, "japanlittles.js:40 towers"},
{(const void*)w13052, "japanlittles.js:133 function"},
{(const void*)w13278, "borewall.js:4 mixc7"},
{(const void*)w13365, "sites.js:122 runs3"},
{(const void*)w13388, "sites.js:143 function"},
{(const void*)w13389, "sites.js:144 bamboo"},
{(const void*)w13442, "sites.js:251 up"},
{(const void*)w13600, "moon.js:96 function"},
{(const void*)f13707, "moon.js:159 A3"},
{(const void*)w13781, "moon.js:235 function"},
{(const void*)w13833, "houses.js:8 read3"},
{(const void*)w13834, "houses.js:8 function"},
{(const void*)f13881, "loose.js:23 h4"},
{(const void*)w13893, "loose.js:50 move"},
{(const void*)w13933, "wetland.js:6 function"},
{(const void*)f14018, "scene.js:116 pt"},
{(const void*)w14038, "scene.js:124 function"},
{(const void*)w14055, "scene.js:135 function"},
{(const void*)w14169, "scene.js:252 function"},
{(const void*)f14205, "scene.js:311 wall4"},
{(const void*)w14323, "traffic.js:15 shell2"},
{(const void*)w14343, "traffic.js:83 back"},
{(const void*)w14349, "traffic.js:93 over"},
{(const void*)w14367, "traffic.js:131 nose"},
{(const void*)w14456, "traffic.js:288 first"},
{(const void*)w14595, "traffic.js:531 tyre"},
{(const void*)w14634, "traffic.js:609 face"},
{(const void*)w14640, "traffic.js:615 rear"},
{(const void*)w14675, "traffic.js:658 back"},
{(const void*)w14758, "eight.js:535 front"},
{(const void*)f14794, "young.js:16 D9"},
{(const void*)w14962, "icons.js:4 hull5"},
{(const void*)w15001, "icons.js:307 draw"},
{(const void*)w15045, "tells.js:7 dark4"},
{(const void*)f15050, "cars3.js:19 c2"},
{(const void*)w15076, "cars3.js:223 rear"},
{(const void*)w15086, "cars3.js:317 dash"},
{(const void*)w15137, "cars2.js:356 front"},
{(const void*)w15256, "out.js:6 add9"},
{(const void*)w15303, "out.js:54 function"},
{(const void*)f15361, "mirror.js:24 back5"},
{(const void*)w15432, "moonview.js:61 function"},
{(const void*)w15485, "others.js:4 unlit"},
{(const void*)w15488, "others.js:16 keyOf"},
{(const void*)w15515, "others.js:68 pair"},
{(const void*)w15672, "room.js:30 g"},
{(const void*)w15704, "room.js:69 sink"},
{(const void*)w15761, "icons.js:40 before"},
{(const void*)w15824, "cab.js:53 keep"},
{(const void*)w15876, "heat.js:35 chip"},
{(const void*)w15915, "scene.js:143 heads"},
{(const void*)w15975, "scene.js:358 driver"},
{(const void*)w16064, "scene.js:679 function"},
{(const void*)w16075, "crash.js:14 clear"},
{(const void*)w16115, "ride.js:5 warm13"},
{(const void*)w16127, "ride.js:22 set7"},
{(const void*)w16282, "garage.js:66 function"},
{(const void*)w16323, "crowd.js:63 on"},
{(const void*)w16351, "crowd.js:202 moods"},
{(const void*)w16438, "surroundlife.js:26 function"},
{(const void*)w16463, "surroundlife.js:52 function"},
{(const void*)w16466, "surroundlife.js:55 function"},
{(const void*)w16495, "surroundlife.js:86 function"},
{(const void*)w16613, "surroundlife.js:206 open7"},
{(const void*)w16642, "surroundlife.js:212 function"},
{(const void*)w16670, "surround.js:59 function"},
{(const void*)w16676, "surround.js:65 function"},
{(const void*)w16726, "surround.js:118 function"},
{(const void*)w16778, "surround.js:164 function"},
{(const void*)w16806, "surround.js:194 spl"},
{(const void*)w16861, "surround.js:288 function"},
{(const void*)w16953, "station.js:178 whereabouts"},
{(const void*)w17087, "announcer.js:99 function"},
{(const void*)w17180, "stage.js:147 function"},
{(const void*)f17300, "venue.js:164 X"},
{(const void*)w17398, "tour.js:69 steer"},
{(const void*)w17432, "tour.js:170 frame"},
{(const void*)w17456, "tour.js:204 level2"},
{(const void*)w17475, "tilt.js:10 constructor"},
{(const void*)g17479, "tilt.js:12 set"}, {(const void*)w17479, "tilt.js:12 set"},
{(const void*)w17530, "rumble.js:4 clamp28"},
{(const void*)w17539, "rumble.js:17 beat3"},
{(const void*)w17590, "story.js:94 act"},
{(const void*)w17677, "story.js:253 lines"},
{(const void*)w17783, "story.js:427 none"},
{(const void*)w17794, "story.js:440 tease"},
{(const void*)w17896, "career.js:202 function"},
{(const void*)w17953, "career.js:300 function"},
{(const void*)w18223, "career.js:671 premiumOf"},
{(const void*)w18257, "career.js:908 summary"},
{(const void*)w18258, "career.js:908 function"},
{(const void*)w18308, "career.js:993 function"},
{(const void*)w18312, "career.js:999 function"},
{(const void*)w18319, "career.js:1001 function"},
{(const void*)w18378, "career.js:1029 function"},
{(const void*)w18403, "career.js:1047 function"},
{(const void*)w18414, "career.js:1048 function"},
{(const void*)w18422, "career.js:1064 function"},
{(const void*)w18452, "careerrun.js:42 leave"},
{(const void*)w18564, "shopcar.js:33 function"},
{(const void*)w18743, "shopollie.js:112 function"},
{(const void*)w18767, "shopollie.js:150 function"},
{(const void*)w18860, "shopdrive.js:1 state"},
{(const void*)w19017, "shophome.js:136 function"},
{(const void*)w19114, "shopshed.js:101 function"},
{(const void*)w19156, "shopshed.js:177 function"},
{(const void*)w19179, "shoppaint.js:23 hose"},
{(const void*)w19242, "shoplife.js:26 function"},
{(const void*)w19307, "shoplife.js:46 at"},
{(const void*)w19315, "shoplife.js:48 function"},
{(const void*)g19391, "shopsound.js:32 some2"}, {(const void*)w19391, "shopsound.js:32 some2"},
{(const void*)w19419, "shop.js:14 function"},
{(const void*)w19444, "shop.js:48 function"},
{(const void*)w19489, "shop.js:92 function"},
{(const void*)w19519, "shop.js:116 function"},
{(const void*)w19642, "shopbig.js:60 function"},
{(const void*)w19667, "shopfilm.js:37 tick"},
{(const void*)w19677, "shopfilm.js:44 engine"},
{(const void*)w19706, "firstplaces.js:30 base"},
{(const void*)w19713, "firstplaces.js:55 hens"},
{(const void*)w19825, "firstevening.js:88 goal"},
{(const void*)w19827, "firstevening.js:93 canvas"},
{(const void*)w20019, "weekcard.js:30 smoke5"},
{(const void*)w20076, "weekcard.js:100 heardshop"},
{(const void*)w20108, "weekcard.js:120 function"},
{(const void*)w20110, "weekcard.js:122 back"},
{(const void*)w20289, "storyart.js:58 function"},
{(const void*)w20312, "storyart.js:78 back"},
{(const void*)w20561, "storyart.js:200 live"},
{(const void*)w20627, "storyart.js:223 live"},
{(const void*)w20693, "storyview.js:49 scene"},
{(const void*)w20720, "careerview.js:65 function"},
{(const void*)w20771, "careerview.js:136 function"},
{(const void*)w20797, "careerview.js:162 function"},
{(const void*)w21012, "main.js:248 pro"},
{(const void*)w21024, "main.js:261 setHand"},
{(const void*)w21225, "main.js:414 footer"},
{(const void*)w21293, "main.js:479 voices"},
{(const void*)w21320, "main.js:500 seen"},
{(const void*)w21376, "main.js:654 state"},
{(const void*)w21391, "makerwork.js:3 send"},
{(const void*)endOf42, nullptr}};
extern const size_t PLACED42 = sizeof PLACES42 / sizeof(Place);
