#include "game.hpp"
// one 9513
Value f36(Value w_7681, Value c2_7682, double f3_7683, double j_7684, Value side7_7685, Value time_7686, Value a2_7687, Value b_7688, Value q2_7689, Value out10_7690, Value built3_7691) { Globals& G = *now_; 
Value T5_7693 = ({ const Value t436[] = {c2_7682}; call(G.townOf_354, undefined, t436, uint32_t(1)); }); double s0_7694 = (f3_7683 * G.FIELD2_343); double L3_7695 = (50.0 + (110.0 * Jpow(num(f37(0.0, w_7681, side7_7685, f3_7683, j_7684)), 2.0))); double x02_7696 = ((s0_7694 + ({ double t437 = G.FIELD2_343; (t437 * num(f37(1.0, w_7681, side7_7685, f3_7683, j_7684))); })) - (L3_7695 / 2.0)); double x12_7697 = (x02_7696 + L3_7695);
if ((less(Value(x12_7697), a2_7687, 0) || less(Value(x02_7696), b_7688, 1))) {
return undefined;
}
if (truthy(({ const Value t444 = ({ const Value t438 = T5_7693; !truthy(t438) ? t438 : Value((less(Value(x02_7696), add(get(T5_7693, NM(77), SITE(338)), Value(8.0)), 0) || (x12_7697 > (num(get(T5_7693, NM(75), SITE(339))) - 8.0)))); }); truthy(t444) ? t444 : Value((!truthy(({ Value t440; t440 = ({ const Value t441 = T5_7693; if (t441.none()) goto L439; get(t441, NM(119), SITE(340)); }); L439: t440; })) && !truthy(({ const Value t442 = built3_7691; ({ const Value t443[] = {Value(function(w38, "", 1, {Value(x02_7696), Value(x12_7697)}, 2))}; invoke(t442, NM(55), SITE(341), t443, uint32_t(1)); }); })))); }))) {
return undefined;
}
if (truthy(({ const bool t446 = less(side7_7685, Value(0.0), 1); !t446 ? Value(t446) : ({ const Value t445[] = {w_7681, Value(x02_7696), Value(x12_7697)}; call(G.placeNear_352, undefined, t445, uint32_t(3)); }); }))) {
return undefined;
}
for (Walk t447(({ const Value t448 = w_7681; ({ const Value t449[] = {Value((x02_7696 - 150.0)), Value((x12_7697 + 150.0))}; invoke(t448, NM(74), SITE(342), t449, uint32_t(2)); }); })); t447.next();) { Value i_7716 = t447.now();
{
if ((((((equal(get(i_7716, NM(56), SITE(343)), TX(60)) || equal(get(i_7716, NM(56), SITE(344)), TX(47))) || equal(get(i_7716, NM(56), SITE(345)), TX(48))) || equal(get(i_7716, NM(56), SITE(346)), TX(61))) && less(get(i_7716, NM(77), SITE(347)), Value((x12_7697 + 6.0)), 0)) && less(({ const Value t452 = get(i_7716, NM(75), SITE(348)); !t452.none() ? t452 : ({ Value t451 = get(i_7716, NM(77), SITE(349)); add(t451, ({ const Value t450 = get(i_7716, NM(58), SITE(350)); truthy(t450) ? t450 : Value(0.0); })); }); }), Value((x02_7696 - 6.0)), 1))) {
return undefined;
}
}
}
Value what_7698 = f37(2.0, w_7681, side7_7685, f3_7683, j_7684); bool front6_7699 = less(f37(3.0, w_7681, side7_7685, f3_7683, j_7684), Value(0.5), 0); double id_7700 = (((f3_7683 * 16.0) + j_7684) + (less(side7_7685, Value(0.0), 1) ? 8.0 : 0.0)); double n3_7701 = std::floor(({ Value t453 = f37(4.0, w_7681, side7_7685, f3_7683, j_7684); (num(t453) * G.KINDS_342); })); bool kid3_7702 = (Jmod(n3_7701, 8.0) == 7.0);


if (less(what_7698, Value(0.2), 0)) {
{
double X2_7725 = (x02_7696 + (L3_7695 * num(f37(5.0, w_7681, side7_7685, f3_7683, j_7684))));
if ((less(Value(X2_7725), a2_7687, 0) || less(Value(X2_7725), b_7688, 1))) {
return undefined;
}
bool pair3_7726 = less(f37(6.0, w_7681, side7_7685, f3_7683, j_7684), Value(0.62), 0); Value m4_7727 = f37(7.0, w_7681, side7_7685, f3_7683, j_7684);
(void)f40(X2_7725, m4_7727, made(SHAPE(4), {(pair3_7726 ? TX(62) : ({ Value t454 = listed({TX(63), TX(64), TX(65)}); element(t454, double(i32((num(f37(8.0, w_7681, side7_7685, f3_7683, j_7684)) * 3.0)) | i32(0.0))); })), Value(1.0)}), out10_7690, side7_7685, n3_7701, id_7700, w_7681, front6_7699, q2_7689);
if (pair3_7726) {
(void)f40((X2_7725 + 0.95), m4_7727, made(SHAPE(5), {TX(64), Value((-1.0)), Value(({ double t455 = ((n3_7701 + 3.0) + double(i32((num(f37(9.0, w_7681, side7_7685, f3_7683, j_7684)) * 9.0)) | i32(0.0))); Jmod(t455, G.KINDS_342); })), Value((id_7700 + 0.5))}), out10_7690, side7_7685, n3_7701, id_7700, w_7681, front6_7699, q2_7689);
}
return undefined;
}
}
Value v_7705 = (kid3_7702 ? Value(1.15) : ({ const Value t456[] = {Value(1.05), Value(1.6), f37(5.0, w_7681, side7_7685, f3_7683, j_7684)}; call(G.mix3_225, undefined, t456, uint32_t(3)); })); double trip4_7706 = (L3_7695 / num(v_7705)); double u_7707 = Jmod(({ double t457 = (num(time_7686) / trip4_7706); (t457 + (num(f37(6.0, w_7681, side7_7685, f3_7683, j_7684)) * 2.0)); }), 2.0); double dir_7708 = ((u_7707 < 1.0) ? 1.0 : (-1.0)); double k_7709 = ((u_7707 < 1.0) ? u_7707 : (2.0 - u_7707)); double X_7710 = (x02_7696 + (L3_7695 * k_7709));
if ((less(Value(X_7710), a2_7687, 0) || less(Value(X_7710), b_7688, 1))) {
return undefined;
}
double kk_7711 = (kid3_7702 ? 0.66 : 1.0); Value m3_7712 = f37(8.0, w_7681, side7_7685, f3_7683, j_7684); double walk6_7713 = ((((Jmod(u_7707, 1.0) * L3_7695) / (0.72 * kk_7711)) * M_PI) + (num(f37(9.0, w_7681, side7_7685, f3_7683, j_7684)) * 6.0));
(void)f40(X_7710, m3_7712, made(SHAPE(6), {Value(dir_7708), Value(walk6_7713), TX(66)}), out10_7690, side7_7685, n3_7701, id_7700, w_7681, front6_7699, q2_7689);
if (less(what_7698, Value(0.86), 1)) {
(void)({ Value t458 = (less(m3_7712, Value(0.5), 1) ? Value((num(m3_7712) - 0.17)) : add(m3_7712, Value(0.17))); f40((X_7710 - (dir_7708 * 0.25)), t458, made(SHAPE(7), {Value(dir_7708), Value((walk6_7713 + 1.1)), TX(66), Value(Jmod((n3_7701 + 5.0), G.KINDS_342)), Value((id_7700 + 0.5))}), out10_7690, side7_7685, n3_7701, id_7700, w_7681, front6_7699, q2_7689); });
}
return undefined;
}
// function 10197
Value w89(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_8030 = c.fn->held_()[0]; const Value sh3_8028 = c.fn->held_()[1]; const Value all6_8032 = c.fn->held_()[2]; const Value name_8027 = c.fn->held_()[3];  Value l_8047 = c[0]; 
return Value(((less(lengthOf(l_8047, SITE(729)), Value(4.0), 1) && !f88(l_8047, sh3_8028, all6_8032, name_8027, kind3_8030)) && ({ Value t993 = ({ const Value t992[] = {l_8047}; call(G.round_401, undefined, t992, uint32_t(1)); }); less(t993, Value((equal(kind3_8030, TX(97)) ? 0.014 : 0.034)), 1); })));
}
// path 10615
Value w133(const Call& c) { (void)c;   const Value c2_8348 = c.fn->held_()[0]; const Value X_8359 = c.fn->held_()[1]; const Value Y_8360 = c.fn->held_()[2]; const Value x_8355 = c.fn->held_()[3]; Box* ox_8365 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double m3_8353 = num(c.fn->held_()[5]); const Value dir_8354 = c.fn->held_()[6]; const double y_8356 = num(c.fn->held_()[7]);  Value l_8372 = c[0]; 
(void)({ const Value t1263 = c2_8348; invoke(t1263, NM(174), SITE(865), nullptr, uint32_t(0)); });
{ double i_8373 = 0.0;
for (; ({ double t1265 = i_8373; less(Value(t1265), lengthOf(l_8372, SITE(866)), 0); }); (i_8373 = (i_8373 + 1.0))) {
(void)({ const Value t1266 = c2_8348; const Value t1267 = element(t1266, (truthy(i_8373) ? TX(106) : TX(107))); ({ const Value t1268[] = {f129(element(element(l_8372, i_8373), 0.0), x_8355, ox_8365, m3_8353, dir_8354), Value(f130(element(element(l_8372, i_8373), 1.0), y_8356, m3_8353))}; call(t1267, t1266, t1268, uint32_t(2)); }); });
} }
(void)({ const Value t1269 = c2_8348; invoke(t1269, NM(179), SITE(867), nullptr, uint32_t(0)); });
return undefined;
}
// function 12692
Value w219(const Call& c) { (void)c;   const Value z_9131 = c.fn->held_()[0]; const Value G17_9133 = c.fn->held_()[1]; const Value g_9132 = c.fn->held_()[2];  Value q2_9155 = c[0]; 
return Value((equal(get(q2_9155, NM(133), SITE(1805)), z_9131) && equal(Value(std::floor((num(get(q2_9155, NM(77), SITE(1806))) / num(G17_9133)))), g_9132)));
}
// wordOf 13536
Value f232(Value w_9253, Value i_9254, Value accent_9255) { Globals& G = *now_; 
Value land2_9256 = get(get(w_9253, NM(78), SITE(1920)), NM(49), SITE(1921)); Value k_9257 = ({ const Value t2964[] = {land2_9256, i_9254}; call(G.kindOf_603, undefined, t2964, uint32_t(2)); }); Value own9_9258 = element(G.SLABWORD_620, k_9257); Value t_9259 = ({ const Value t2972 = ({ Value t2966; t2966 = ({ const Value t2967 = own9_9258; if (t2967.none()) goto L2965; get(t2967, NM(147), SITE(1922)); }); L2965: t2966; }); truthy(t2972) ? t2972 : (equal(land2_9256, TX(42)) ? get(i_9254, NM(64), SITE(1923)) : (equal(land2_9256, TX(136)) ? ({ const Value t2968[] = {i_9254}; call(G.larkOf_615, undefined, t2968, uint32_t(1)); }) : (equal(k_9257, TX(135)) ? TX(123) : (equal(k_9257, TX(134)) ? G.NDEGE_622 : (equal(land2_9256, TX(34)) ? ({ Value t2970 = G.GAS_619; element(t2970, Jmod(num(({ const Value t2969 = get(i_9254, NM(131), SITE(1924)); truthy(t2969) ? t2969 : Value(0.0); })), 4.0)); }) : (equal(land2_9256, TX(35)) ? (equal(k_9257, TX(131)) ? TX(124) : (equal(k_9257, TX(93)) ? TX(125) : (equal(get(i_9254, NM(116), SITE(1925)), TX(130)) ? TX(126) : (equal(k_9257, TX(129)) ? TX(127) : TX(128))))) : ((equal(land2_9256, TX(74)) || equal(k_9257, TX(133))) ? ({ const Value t2971[] = {w_9253, get(i_9254, NM(77), SITE(1926)), TX(40)}; call(G.wordAt_307, undefined, t2971, uint32_t(3)); }) : ((equal(land2_9256, TX(33)) && !equal(k_9257, TX(132))) ? TX(123) : TX(2))))))))); });
if (truthy(({ const bool t2973 = !truthy(t_9259); t2973 ? Value(t2973) : get(get(w_9253, NM(78), SITE(1927)), NM(374), SITE(1928)); }))) {
return null;
}
double h4_9260 = (truthy(own9_9258) ? 0.84 : (equal(land2_9256, TX(42)) ? 1.1 : (equal(k_9257, TX(133)) ? 0.94 : 0.8)));
Value look7_9261 = (truthy(own9_9258) ? ({ Obj* t2974 = object(2); copyInto(t2974, own9_9258); t2974->put(NM(147), ({ 0.0; undefined; })); Value{t2974}; }) : (equal(k_9257, TX(134)) ? made(SHAPE(32), {null, listed({Value(128.0), Value(62.0), Value(44.0)}), listed({Value(255.0), Value(206.0), Value(140.0)})}) : (equal(k_9257, TX(139)) ? made(SHAPE(33), {null, listed({Value((num(element(accent_9255, 0.0)) * 0.55)), Value((num(element(accent_9255, 1.0)) * 0.55)), Value((num(element(accent_9255, 2.0)) * 0.55))}), listed({Value(244.0), Value(240.0), Value(226.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}) : ((equal(k_9257, TX(129)) || equal(k_9257, TX(138))) ? made(SHAPE(34), {G.CREAM2_583, accent_9255, listed({Value(255.0), Value(234.0), Value(190.0)})}) : (equal(land2_9256, TX(42)) ? made(SHAPE(35), {null, listed({Value(238.0), Value(228.0), Value(204.0)})}) : (equal(k_9257, TX(133)) ? made(SHAPE(35), {null, listed({Value(150.0), Value(52.0), Value(36.0)})}) : (equal(k_9257, TX(135)) ? made(SHAPE(32), {listed({Value(84.0), Value(150.0), Value(148.0)}), listed({Value(246.0), Value(240.0), Value(222.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}) : (equal(land2_9256, TX(34)) ? made(SHAPE(32), {listed({Value(70.0), Value(44.0), Value(38.0)}), listed({Value(250.0), Value(214.0), Value(150.0)}), listed({Value(255.0), Value(206.0), Value(120.0)})}) : (equal(k_9257, TX(93)) ? made(SHAPE(32), {accent_9255, listed({Value(240.0), Value(230.0), Value(204.0)}), listed({Value(255.0), Value(234.0), Value(190.0)})}) : (equal(land2_9256, TX(33)) ? made(SHAPE(35), {listed({Value(236.0), Value(236.0), Value(228.0)}), listed({Value(186.0), Value(70.0), Value(62.0)})}) : made(SHAPE(32), {(equal(k_9257, TX(137)) ? G.LARK_576 : accent_9255), listed({Value(240.0), Value(242.0), Value(238.0)}), listed({Value(255.0), Value(250.0), Value(236.0)})})))))))))));
return ({ Obj* t2975 = object(5); t2975->put(NM(147), t_9259); t2975->put(NM(197), Value(h4_9260)); t2975->put(NM(4), Value(Jmax((h4_9260 * 1.8), Jmin(9.0, (((({ Value t2977 = ({ const Value t2976[] = {t_9259}; call(G.wideOf_315, undefined, t2976, uint32_t(1)); }); (num(t2977) * (equal(land2_9256, TX(136)) ? 1.95 : 1.0)); }) * h4_9260) * 0.82) + (h4_9260 * 0.9)))))); copyInto(t2975, look7_9261); t2975->put(NM(147), t_9259); Value{t2975}; });
}
// function 17805
Value w293(const Call& c) { (void)c;   const Value w_9719 = c.fn->held_()[0];  const Value t4334 = listOf(c[0]); Value a2_9754 = element(t4334, 0.0); Value b_9755 = element(t4334, 1.0); 
return listed({Value((num(w_9719) - num(a2_9754))), b_9755});
}
// function 20140
Value w354(const Call& c) { (void)c;   const Value seen2_10003 = c.fn->held_()[0];  Value q2_10197 = c[0]; 
return ({ const Value t5142 = seen2_10003; ({ const Value t5143[] = {element(q2_10197, 0.0)}; invoke(t5142, NM(57), SITE(3248), t5143, uint32_t(1)); }); });
}
// at15 21057
Value f484(double e_10795, Value R4_10776, double turn5_10779) { Globals& G = *now_; 
return (truthy(get(R4_10776, NM(574), SITE(4053))) ? listed({({ Value t6176 = element(get(R4_10776, NM(574), SITE(4048)), 0.0); add(t6176, Value(({ Value t6175 = ({ const Value t6174[] = {Value((turn5_10779 + e_10795))}; call(G.cos_822, undefined, t6174, uint32_t(1)); }); (num(t6175) * num(element(get(R4_10776, NM(574), SITE(4049)), 2.0))); }))); }), ({ Value t6179 = element(get(R4_10776, NM(574), SITE(4050)), 1.0); add(t6179, Value(({ Value t6178 = ({ const Value t6177[] = {Value((turn5_10779 + e_10795))}; call(G.sin_821, undefined, t6177, uint32_t(1)); }); (num(t6178) * num(element(get(R4_10776, NM(574), SITE(4051)), 2.0))); }))); })}) : get(R4_10776, NM(203), SITE(4052)));
}
// beacon 21630
Value f506(Value kind3_10970, Value time_10971, Value id_10972) { if (missing(id_10972)) id_10972 = Value(0.0); 
double t_10973 = ({ double t6547 = (num(time_10971) * (equal(kind3_10970, TX(331)) ? 2.3 : 2.0)); (t6547 + (num(id_10972) * 0.37)); });
return listed({Value(f507(0.0, t_10973)), Value(f507((equal(kind3_10970, TX(45)) ? 0.4 : 0.5), t_10973))});
}
// function 21785
Value w514(const Call& c) { (void)c;   const Value c2_11042 = c.fn->held_()[0];  Value p_11060 = c[0]; Value i_11061 = c[1]; 
return ({ const Value t6835 = c2_11042; const Value t6836 = element(t6835, (truthy(i_11061) ? TX(106) : TX(107))); ({ const Value t6837[] = {element(p_11060, 0.0), element(p_11060, 1.0)}; call(t6836, t6835, t6837, uint32_t(2)); }); });
}
// function 26365
Value w548(const Call& c) { (void)c;     Value q2_11454 = c[0]; 
return q2_11454;
}
// headload 27244
Value w673(const Call& c) { (void)c;   const Value area5_11575 = c.fn->held_()[0]; const Value S37_11577 = c.fn->held_()[1]; const Value tint4_11572 = c.fn->held_()[2]; const Value disc_11576 = c.fn->held_()[3];   
(void)({ const Value t8641[] = {listed({listed({Value((num(element(S37_11577, 0.0)) - 0.26)), add(element(S37_11577, 1.0), Value(0.34))}), listed({add(element(S37_11577, 0.0), Value(0.32)), add(element(S37_11577, 1.0), Value(0.34))}), listed({add(element(S37_11577, 0.0), Value(0.24)), add(element(S37_11577, 1.0), Value(0.52))}), listed({Value((num(element(S37_11577, 0.0)) - 0.18)), add(element(S37_11577, 1.0), Value(0.52))})}), ({ const Value t8642[] = {TX(478)}; call(tint4_11572, undefined, t8642, uint32_t(1)); })}; call(area5_11575, undefined, t8641, uint32_t(2)); });
{ double i_11641 = 0.0;
for (; (i_11641 < 4.0); (i_11641 = (i_11641 + 1.0))) {
(void)({ const Value t8644[] = {Value(({ double t8645 = (num(element(S37_11577, 0.0)) - 0.15); (t8645 + (i_11641 * 0.12)); })), add(element(S37_11577, 1.0), Value(0.55)), Value(0.07), ({ const Value t8646[] = {({ Value t8647 = listed({TX(391), TX(479), TX(472), TX(391)}); element(t8647, i_11641); })}; call(tint4_11572, undefined, t8646, uint32_t(1)); }), Value(false)}; call(disc_11576, undefined, t8644, uint32_t(5)); });
} }
return undefined;
}
// draw 29227
Value w734(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_12200 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_12205 = num(c.fn->held_()[1]);  Value col_12220 = c[0]; Value w_12221 = c[1]; 
(void)({ const Value t11007 = col_12220; set(c2_12200->v, NM(173), t11007, SITE(7196)); t11007; });
(void)({ Value t11010 = c2_12200->v; ({ const Value t11009 = ({ const Value t11008[] = {w_12221, Value((0.6 / m3_12205))}; call(G.max4_1082, undefined, t11008, uint32_t(2)); }); set(t11010, NM(177), t11009, SITE(7197)); t11009; }); });
(void)({ const Value t11011 = c2_12200->v; invoke(t11011, NM(178), SITE(7198), nullptr, uint32_t(0)); });
return undefined;
}
// function 32682
Value w880(const Call& c) { Globals& G = *now_; (void)c;   const Value K_13259 = c.fn->held_()[0]; const double z_13266 = num(c.fn->held_()[1]); const Value i_13260 = c.fn->held_()[2]; const Value s2_13262 = c.fn->held_()[3]; const Value x_13267 = c.fn->held_()[4]; const double px3_13269 = num(c.fn->held_()[5]); const Value ahead3_13264 = c.fn->held_()[6]; const Value near13_13268 = c.fn->held_()[7]; const Value c2_13265 = c.fn->held_()[8]; const Value me_13261 = c.fn->held_()[9];   
double m3_13270 = ({ Value t13821 = get(K_13259, NM(196), SITE(8982)); (num(t13821) / num(add(Value(z_13266), get(K_13259, NM(300), SITE(8983))))); }); Value sx_13272 = add(Value((num(s2_13262) - num(get(i_13260, NM(77), SITE(8984))))), x_13267); Value a2_13273 = f881(Value((px3_13269 + 0.4)), 1.4, get(G.AT_1232, NM(907), SITE(8985)), K_13259, i_13260); Value b_13274 = (truthy(ahead3_13264) ? f881(add(sx_13272, Value(0.98)), 0.9, Value(z_13266), K_13259, i_13260) : f881(add(sx_13272, Value(0.1)), 0.86, Value(16.8), K_13259, i_13260)); Value mid5_13275 = (truthy(ahead3_13264) ? f881(add(sx_13272, Value(0.1)), (-0.35), Value(z_13266), K_13259, i_13260) : f881(Value((num(add(Value(px3_13269), sx_13272)) / 2.0)), 0.15, Value(17.4), K_13259, i_13260));
if (truthy(ahead3_13264)) {
{
Value q2_13282 = f881(Value(((num(sx_13272) - 0.55) - num(near13_13268))), 1.3, Value(z_13266), K_13259, i_13260);
(void)({ const Value t13822 = element(q2_13282, 0.0); put(a2_13273, Value(0.0), t13822); t13822; });
(void)({ const Value t13823 = element(q2_13282, 1.0); put(a2_13273, Value(1.0), t13823); t13823; });
}
}
(void)({ const Value t13826 = ({ const Value t13824 = K_13259; ({ const Value t13825[] = {listed({Value(24.0), Value(28.0), Value(30.0)})}; invoke(t13824, NM(248), SITE(8986), t13825, uint32_t(1)); }); }); set(c2_13265, NM(173), t13826, SITE(8987)); t13826; });
(void)({ const double t13827 = Jmax(1.2, (0.07 * m3_13270)); set(c2_13265, NM(177), Value(t13827), SITE(8988)); t13827; });
if (equal(get(me_13261, NM(538), SITE(8989)), TX(696))) {
{
(void)({ const Value t13828 = c2_13265; invoke(t13828, NM(174), SITE(8990), nullptr, uint32_t(0)); });
(void)({ const Value t13829 = c2_13265; ({ Arr* t13830 = array(1); spread(t13830, a2_13273); const Value t13830r = invoke(t13829, NM(181), SITE(8991), t13830->a, uint32_t(t13830->n)); keep(t13830); t13830r; }); });
(void)({ const Value t13831 = c2_13265; ({ Arr* t13832 = array(2); spread(t13832, mid5_13275); spread(t13832, b_13274); const Value t13832r = invoke(t13831, NM(227), SITE(8992), t13832->a, uint32_t(t13832->n)); keep(t13832); t13832r; }); });
(void)({ const Value t13833 = c2_13265; invoke(t13833, NM(178), SITE(8993), nullptr, uint32_t(0)); });
}
}
const Value t13834 = listOf(f881(add(sx_13272, Value(0.55)), 0.0, Value(z_13266), K_13259, i_13260)); Value X_13276 = element(t13834, 0.0); Value Y_13277 = element(t13834, 1.0); Value tint4_13278 = Value(function(w882, "tint4", 1, {K_13259}, 2));
(void)f547(c2_13265, X_13276, Y_13277, Value(m3_13270), ({ Obj* t13835 = object(7); t13835->put(NM(138), (equal(get(me_13261, NM(538), SITE(8994)), TX(696)) ? TX(696) : TX(64))); t13835->put(NM(139), Value((truthy(ahead3_13264) ? 1.0 : (-1.0)))); t13835->put(NM(148), get(K_13259, NM(148), SITE(8995))); copyInto(t13835, G.DRIVER_1257); copyInto(t13835, ((equal(get(get(get(K_13259, NM(144), SITE(8996)), NM(78), SITE(8997)), NM(49), SITE(8998)), TX(59)) && !truthy(({ const Value t13838 = get(get(K_13259, NM(144), SITE(8999)), NM(78), SITE(9000)); ({ const Value t13839[] = {get(K_13259, NM(144), SITE(9001)), get(i_13260, NM(77), SITE(9002))}; invoke(t13838, NM(374), SITE(9003), t13839, uint32_t(2)); }); }))) ? ({ const Value t13836[] = {K_13259, ({ Obj* t13837 = object(2); copyInto(t13837, G.DRIVER_1257); t13837->put(NM(56), TX(674)); Value{t13837}; })}; call(G.outfit_1200, undefined, t13836, uint32_t(2)); }) : Value(0.0))); t13835->put(NM(306), tint4_13278); t13835->put(NM(48), ({ const Value t13840 = K_13259; ({ const Value t13841[] = {({ const Value t13842 = K_13259; ({ const Value t13843[] = {get(K_13259, NM(48), SITE(9004)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; invoke(t13842, NM(249), SITE(9005), t13843, uint32_t(3)); }); }), Value(0.85)}; invoke(t13840, NM(248), SITE(9006), t13841, uint32_t(2)); }); })); Value{t13835}; }));
return undefined;
}
// function 34004
Value w1062(const Call& c) { (void)c;     Value a2_13827 = c[0]; 
return ({ const Value t16192 = a2_13827; ({ const Value t16193[] = {TX(836), Value(2.0)}; invoke(t16192, NM(949), SITE(10469), t16193, uint32_t(2)); }); });
}
// function 34341
static Sleeper g1121(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13945 = c.fn->held_()[0]; const Value i_13953 = c.fn->held_()[1]; const Value a2_13952 = c.fn->held_()[2]; const Value p_13950 = c.fn->held_()[3]; const Value d_13951 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t16963 = S37_13945; ({ const Value t16964[] = {({ double t16967 = (0.12 * num(i_13953)); add(Value(t16967), ({ const Value t16965 = S37_13945; ({ const Value t16966[] = {Value(0.0), Value(0.2)}; invoke(t16965, NM(140), SITE(10996), t16966, uint32_t(2)); }); })); })}; invoke(t16963, NM(881), SITE(10997), t16964, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16968 = a2_13952; ({ const Value t16969[] = {p_13950, d_13951}; invoke(t16968, NM(949), SITE(10998), t16969, uint32_t(2)); }); })});
co_return undefined;
}
Value w1121(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1121(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34683
Value w1172(const Call& c) { (void)c;     Value b_14062 = c[0]; 
return ({ const Value t17764 = b_14062; invoke(t17764, NM(951), SITE(11490), nullptr, uint32_t(0)); });
}
// function 34762
static Sleeper g1176(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14079 = c[0]; 
Value v_14080 = (co_await Each{({ const Value t17930 = S37_14079; ({ const Value t17931[] = {made(SHAPE(255), {TX(1163)})}; invoke(t17930, NM(957), SITE(11600), t17931, uint32_t(1)); }); })});
if (!truthy(v_14080)) {
co_return undefined;
}
Value a2_14081 = ({ const Value t17932 = v_14080; ({ const Value t17933[] = {TX(727)}; invoke(t17932, NM(951), SITE(11601), t17933, uint32_t(1)); }); });
(void)({ const Value t17934 = S37_14079; ({ const Value t17935[] = {({ const Value t17936 = a2_14081; ({ const Value t17937[] = {Value(16.0)}; invoke(t17936, NM(377), SITE(11602), t17937, uint32_t(1)); }); })}; invoke(t17934, NM(332), SITE(11603), t17935, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17938 = S37_14079; ({ const Value t17939[] = {Value(9.0)}; invoke(t17938, NM(881), SITE(11604), t17939, uint32_t(1)); }); })});
Value off3_14082 = ({ const Value t17940 = S37_14079; ({ const Value t17941[] = {TX(1183), v_14080, Value((-12.0))}; invoke(t17940, NM(964), SITE(11605), t17941, uint32_t(3)); }); }); Value b_14083 = ({ const Value t17942 = S37_14079; ({ const Value t17943[] = {TX(1184), get(v_14080, NM(7), SITE(11606)), Value((num(get(v_14080, NM(133), SITE(11607))) - 0.1)), made(SHAPE(261), {Value(((num(get(v_14080, NM(58), SITE(11608))) / 2.0) - 0.3))})}; invoke(t17942, NM(954), SITE(11609), t17943, uint32_t(4)); }); }); Value n3_14084 = ({ const Value t17944 = S37_14079; ({ const Value t17945[] = {TX(727), ({ const Value t17946 = S37_14079; ({ const Value t17947[] = {TX(12), TX(9)}; invoke(t17946, NM(946), SITE(11610), t17947, uint32_t(2)); }); })}; invoke(t17944, NM(947), SITE(11611), t17945, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17948 = n3_14084; ({ const Value t17949[] = {Value((num(get(v_14080, NM(562), SITE(11612))) - 1.5)), get(v_14080, NM(109), SITE(11613))}; invoke(t17948, NM(945), SITE(11614), t17949, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17950 = n3_14084; ({ const Value t17951[] = {TX(825), Value(4.0)}; invoke(t17950, NM(949), SITE(11615), t17951, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17952 = n3_14084; ({ const Value t17953[] = {TX(837), Value(2.0)}; invoke(t17952, NM(949), SITE(11616), t17953, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17954 = S37_14079; ({ const Value t17955[] = {Value(function(w1177, "", 0, {a2_14081}, 2)), Value(40.0)}; invoke(t17954, NM(962), SITE(11617), t17955, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17956 = a2_14081; ({ const Value t17957[] = {add(get(v_14080, NM(7), SITE(11618)), Value(0.6)), get(v_14080, NM(109), SITE(11619)), made(SHAPE(218), {Value(true)})}; invoke(t17956, NM(945), SITE(11620), t17957, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17958 = a2_14081; ({ const Value t17959[] = {TX(511), Value(1.2), made(SHAPE(209), {Value((-1.0))})}; invoke(t17958, NM(949), SITE(11621), t17959, uint32_t(3)); }); })});
(void)call(off3_14082, undefined, nullptr, uint32_t(0));
(void)({ const bool t17960 = true; set(b_14083, NM(955), Value(t17960), SITE(11622)); t17960; });
(void)({ const Value t17961 = S37_14079; ({ const Value t17962[] = {TX(1185), Value((-14.0)), v_14080}; invoke(t17961, NM(930), SITE(11623), t17962, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17963 = S37_14079; ({ const Value t17964[] = {({ const Value t17965 = a2_14081; ({ const Value t17966[] = {TX(837), Value(2.0)}; invoke(t17965, NM(949), SITE(11624), t17966, uint32_t(2)); }); }), ({ const Value t17967 = n3_14084; ({ const Value t17968[] = {TX(997), Value(2.0)}; invoke(t17967, NM(949), SITE(11625), t17968, uint32_t(2)); }); })}; invoke(t17963, NM(285), SITE(11626), t17964, uint32_t(2)); }); })});
(void)({ const Value t17969 = S37_14079; ({ const Value t17970[] = {({ const Value t17971 = n3_14084; invoke(t17971, NM(951), SITE(11627), nullptr, uint32_t(0)); })}; invoke(t17969, NM(332), SITE(11628), t17970, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17972 = v_14080; ({ const Value t17973[] = {a2_14081}; invoke(t17972, NM(958), SITE(11629), t17973, uint32_t(1)); }); })});
(void)({ const Value t17974 = v_14080; invoke(t17974, NM(959), SITE(11630), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17975 = S37_14079; ({ const Value t17976[] = {Value(1.4)}; invoke(t17975, NM(881), SITE(11631), t17976, uint32_t(1)); }); })});
(void)({ const Value t17977 = v_14080; invoke(t17977, NM(960), SITE(11632), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1176(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1176(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34858
static Sleeper g1188(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14106 = c[0]; 
Value o_14107 = ({ const Value t18121 = S37_14106; ({ const Value t18122[] = {TX(969), TX(12)}; invoke(t18121, NM(947), SITE(11751), t18122, uint32_t(2)); }); }); Value d_14108 = ({ const Value t18123 = S37_14106; ({ const Value t18124[] = {({ const Value t18125 = S37_14106; ({ const Value t18126[] = {TX(1189), TX(1012)}; invoke(t18125, NM(946), SITE(11752), t18126, uint32_t(2)); }); }), o_14107}; invoke(t18123, NM(948), SITE(11753), t18124, uint32_t(2)); }); });
(void)({ const Value t18127 = TX(63); set(o_14107, NM(57), t18127, SITE(11754)); t18127; });
(void)({ const Value t18129 = ({ const Value t18128 = TX(780); set(o_14107, NM(138), t18128, SITE(11755)); t18128; }); set(o_14107, NM(476), t18129, SITE(11756)); t18129; });
(void)(co_await Each{({ const Value t18130 = o_14107; ({ const Value t18131[] = {get(S37_14106, NM(7), SITE(11757)), get(S37_14106, NM(133), SITE(11758)), made(SHAPE(214), {Value(true)})}; invoke(t18130, NM(945), SITE(11759), t18131, uint32_t(3)); }); })});
Value p_14109 = (co_await Each{({ const Value t18132[] = {S37_14106, d_14108, Value(1.8)}; call(G.poo_6434, undefined, t18132, uint32_t(3)); })});
(void)({ const bool t18133 = true; set(o_14107, NM(668), Value(t18133), SITE(11760)); t18133; });
(void)(co_await Each{({ const Value t18134 = o_14107; ({ const Value t18135[] = {add(get(S37_14106, NM(7), SITE(11761)), Value(1.6)), get(S37_14106, NM(133), SITE(11762)), made(SHAPE(214), {Value(true)})}; invoke(t18134, NM(945), SITE(11763), t18135, uint32_t(3)); }); })});
Value b_14110 = ({ const Value t18136 = S37_14106; ({ const Value t18137[] = {TX(727), TX(12)}; invoke(t18136, NM(947), SITE(11764), t18137, uint32_t(2)); }); });
(void)({ const Value t18138 = TX(63); set(b_14110, NM(57), t18138, SITE(11765)); t18138; });
(void)({ const Value t18140 = ({ const Value t18139 = TX(63); set(b_14110, NM(138), t18139, SITE(11766)); t18139; }); set(b_14110, NM(476), t18140, SITE(11767)); t18140; });
(void)(co_await Each{({ const Value t18141 = b_14110; ({ const Value t18142[] = {add(get(p_14109, NM(7), SITE(11768)), Value(0.05)), get(S37_14106, NM(133), SITE(11769)), made(SHAPE(214), {Value(true)})}; invoke(t18141, NM(945), SITE(11770), t18142, uint32_t(3)); }); })});
(void)({ const Value t18143 = S37_14106; ({ const Value t18144[] = {TX(1040), Value((-24.0)), b_14110}; invoke(t18143, NM(930), SITE(11771), t18144, uint32_t(3)); }); });
(void)({ const double t18145 = 0.0; set(b_14110, NM(476), Value(t18145), SITE(11772)); t18145; });
(void)({ const Value t18146 = ({ 0.0; undefined; }); set(b_14110, NM(57), t18146, SITE(11773)); t18146; });
(void)({ const double t18147 = 0.0; set(p_14109, NM(962), Value(t18147), SITE(11774)); t18147; });
(void)(co_await Each{({ const Value t18148 = b_14110; ({ const Value t18149[] = {TX(983), Value(2.4)}; invoke(t18148, NM(949), SITE(11775), t18149, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18150 = b_14110; ({ const Value t18151[] = {TX(810), Value(3.0)}; invoke(t18150, NM(949), SITE(11776), t18151, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18152 = S37_14106; ({ const Value t18153[] = {({ const Value t18154 = b_14110; ({ const Value t18155[] = {TX(980), Value(3.0), made(SHAPE(209), {Value(1.0)})}; invoke(t18154, NM(949), SITE(11777), t18155, uint32_t(3)); }); }), ({ const Value t18156 = o_14107; ({ const Value t18157[] = {TX(837), Value(3.0), made(SHAPE(213), {Value((-1.0)), ({ 0.0; undefined; })})}; invoke(t18156, NM(949), SITE(11778), t18157, uint32_t(3)); }); })}; invoke(t18152, NM(285), SITE(11779), t18153, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18158 = S37_14106; ({ const Value t18159[] = {({ const Value t18160 = o_14107; ({ const Value t18161[] = {Value(1.0), made(SHAPE(207), {Value(2.0)})}; invoke(t18160, NM(951), SITE(11780), t18161, uint32_t(2)); }); }), ({ const Value t18162 = b_14110; ({ const Value t18163[] = {Value((-1.0))}; invoke(t18162, NM(951), SITE(11781), t18163, uint32_t(1)); }); })}; invoke(t18158, NM(285), SITE(11782), t18159, uint32_t(2)); }); })});
co_return undefined;
}
Value w1188(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1188(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35517
Value w1259(const Call& c) { (void)c;     Value a2_14261 = c[0]; 
return ({ const Value t19529 = a2_14261; ({ const Value t19530[] = {Value(1.0), made(SHAPE(218), {Value(true)})}; invoke(t19529, NM(951), SITE(12758), t19530, uint32_t(2)); }); });
}
// function 35850
static Sleeper g1296(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14352 = c[0]; 
Value g_14353 = ({ const Value t20056[] = {S37_14352}; call(G.truck_1299, undefined, t20056, uint32_t(1)); }); Value a2_14354 = ({ const Value t20057 = S37_14352; ({ const Value t20058[] = {TX(732), (truthy(g_14353) ? TX(9) : ({ const Value t20059 = S37_14352; ({ const Value t20060[] = {TX(12), TX(9)}; invoke(t20059, NM(946), SITE(13074), t20060, uint32_t(2)); }); }))}; invoke(t20057, NM(947), SITE(13075), t20058, uint32_t(2)); }); }); const Value t20062 = listOf((truthy(g_14353) ? ({ const Value t20061[] = {S37_14352, g_14353}; call(G.ends_1300, undefined, t20061, uint32_t(2)); }) : listed({add(get(S37_14352, NM(7), SITE(13076)), Value(6.0))}))); Value b_14355 = element(t20062, 0.0);
(void)(co_await Each{({ const Value t20063 = a2_14354; ({ const Value t20064[] = {Value((num(b_14355) - 0.7)), (truthy(g_14353) ? Value(23.9) : get(G.Z_1307, NM(562), SITE(13077))), made(SHAPE(207), {Value(1.1)})}; invoke(t20063, NM(945), SITE(13078), t20064, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20065 = a2_14354; ({ const Value t20066[] = {TX(725), Value(1.2), made(SHAPE(209), {Value((-1.0))})}; invoke(t20065, NM(949), SITE(13079), t20066, uint32_t(3)); }); })});
(void)({ const double t20067 = 1.0; set(a2_14354, NM(139), Value(t20067), SITE(13080)); t20067; });
(void)({ const Value t20068 = S37_14352; ({ const Value t20069[] = {TX(1259), Value((-27.0)), a2_14354, Value(0.6)}; invoke(t20068, NM(930), SITE(13081), t20069, uint32_t(4)); }); });
Value p_14356 = ({ const Value t20070 = S37_14352; ({ const Value t20071[] = {TX(132), add(get(a2_14354, NM(7), SITE(13082)), Value(0.16)), Value((num(get(a2_14354, NM(133), SITE(13083))) - 0.02)), made(SHAPE(240), {Value(0.8)})}; invoke(t20070, NM(954), SITE(13084), t20071, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20072 = a2_14354; ({ const Value t20073[] = {TX(1260), ({ const Value t20074 = S37_14352; ({ const Value t20075[] = {Value(7.0), Value(14.0)}; invoke(t20074, NM(140), SITE(13085), t20075, uint32_t(2)); }); })}; invoke(t20072, NM(949), SITE(13086), t20073, uint32_t(2)); }); })});
(void)({ const bool t20076 = true; set(p_14356, NM(955), Value(t20076), SITE(13087)); t20076; });
(void)({ const Value t20077 = S37_14352; ({ const Value t20078[] = {TX(1051), add(get(a2_14354, NM(7), SITE(13088)), Value(0.4)), get(a2_14354, NM(133), SITE(13089)), Value(90.0), made(SHAPE(223), {Value(0.3)})}; invoke(t20077, NM(960), SITE(13090), t20078, uint32_t(5)); }); });
if (truthy(({ const Value t20079 = S37_14352; ({ const Value t20080[] = {Value(0.4)}; invoke(t20079, NM(236), SITE(13091), t20080, uint32_t(1)); }); }))) {
(void)({ const Value t20081 = a2_14354; ({ const Value t20082[] = {TX(1261), Value((-22.0))}; invoke(t20081, NM(994), SITE(13092), t20082, uint32_t(2)); }); });
}
if (truthy(({ const Value t20083 = S37_14352; ({ const Value t20084[] = {Value(0.3)}; invoke(t20083, NM(236), SITE(13093), t20084, uint32_t(1)); }); }))) {
(void)({ const Value t20085 = S37_14352; ({ const Value t20086[] = {TX(1262), Value((-20.0)), a2_14354}; invoke(t20085, NM(930), SITE(13094), t20086, uint32_t(3)); }); });
}
(void)({ const Value t20087 = S37_14352; ({ const Value t20088[] = {TX(1263), Value((-28.0)), a2_14354, Value(0.5)}; invoke(t20087, NM(930), SITE(13095), t20088, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20089 = a2_14354; ({ const Value t20090[] = {TX(751), Value(0.8)}; invoke(t20089, NM(949), SITE(13096), t20090, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20091 = a2_14354; ({ const Value t20092[] = {TX(807), Value(1.5)}; invoke(t20091, NM(949), SITE(13097), t20092, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20093 = a2_14354; ({ const Value t20094[] = {Value((truthy(g_14353) ? 1.0 : 0.0))}; invoke(t20093, NM(951), SITE(13098), t20094, uint32_t(1)); }); })});
co_return undefined;
}
Value w1296(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1296(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 35867
Value w1297(const Call& c) { (void)c;     Value N8_14357 = c[0]; Value P16_14358 = c[1]; 
return Value(true);
}
// wall5 38854
Value f1528(Value x_15131, Value z_15132, Value R4_15104, Value L3_15080) { Globals& G = *now_; 
return ({ const Value t24167 = ({ const Value t24165 = ({ const Value t24164 = ({ const Value t24163 = R4_15104; !truthy(t24163) ? t24163 : Value(less(z_15132, Value(24.42), 1)); }); !truthy(t24164) ? t24164 : Value(less(x_15131, add(get(R4_15104, NM(120), SITE(15765)), Value(0.05)), 1)); }); !truthy(t24165) ? t24165 : Value(less(x_15131, Value((num(get(R4_15104, NM(121), SITE(15766))) - 0.05)), 0)); }); !truthy(t24167) ? t24167 : Value(less(({ const Value t24166[] = {Value((num(x_15131) - num(get(get(L3_15080, NM(956), SITE(15767)), NM(886), SITE(15768)))))}; call(G.abs6_1326, undefined, t24166, uint32_t(1)); }), Value(0.9), 1)); });
}
// function 38881
Value w1529(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_15081 = c.fn->held_()[0];  Value n3_15143 = c[0]; 
return Value((less(({ const Value t24168[] = {Value(({ Value t24169 = element(n3_15143, 0.0); (num(t24169) - num(get(a2_15081, NM(7), SITE(15769)))); }))}; call(G.abs6_1326, undefined, t24168, uint32_t(1)); }), Value(1.2), 0) && less(({ const Value t24170[] = {Value(({ Value t24171 = element(n3_15143, 1.0); (num(t24171) - num(get(a2_15081, NM(133), SITE(15770)))); }))}; call(G.abs6_1326, undefined, t24170, uint32_t(1)); }), Value(0.9), 0)));
}
// Y 43006
double f1594(double r_15689, Value high4_15643, double cm_15646) { 
return (num(high4_15643) - (r_15689 * cm_15646));
}
// function 48742
Value w1751(const Call& c) { Globals& G = *now_; (void)c;     Value p_16806 = c[0]; 
return ({ const Value t28450[] = {p_16806, Value(71.0)}; call(G.perlin_1556, undefined, t28450, uint32_t(2)); });
}
// function 55316
Value w1943(const Call& c) { (void)c;     Value q2_18654 = c[0]; 
return Value(less(get(q2_18654, NM(202), SITE(20745)), Value(0.5), 2));
}
// tab 55748
Value f1998(Value T5_19003, double n3_19004, double m3_19005, Value el2_18882, Value wa_18906) { Globals& G = *now_; 
Value at15_19006 = ({ const Value t32540[] = {G.SE_1807, el2_18882, G.W4_1830}; call(G.near4_1829, undefined, t32540, uint32_t(3)); }); Value o_19007 = listed({Value(0.0), Value(0.0), Value(0.0)});
{ double a2_19008 = 0.0;
for (; (a2_19008 < 3.0); (a2_19008 = (a2_19008 + 1.0))) {
if (less(element(wa_18906, a2_19008), Value(0.001), 1)) {
{ double k_19009 = 0.0;
for (; (k_19009 < 4.0); (k_19009 = (k_19009 + 1.0))) {
{
double g_19010 = ({ Value t32544 = ({ Value t32543 = G.W4_1830; element(t32543, k_19009); }); (num(t32544) * num(element(wa_18906, a2_19008))); });
if (truthy(g_19010)) {
{
double j_19011 = (((({ double t32546 = (num(add(Value(({ double t32545 = a2_19008; (t32545 * num(G.NS_1819)); })), at15_19006)) - 1.0); (t32546 + k_19009); }) * n3_19004) + m3_19005) * 3.0);
(void)({ const Value t32547 = o_19007; const Value t32548 = Value(0.0); const Value t32549 = element(t32547, t32548); const Value t32550 = add(t32549, Value((g_19010 * num(element(T5_19003, j_19011))))); put(t32547, t32548, t32550); t32550; });
(void)({ const Value t32551 = o_19007; const Value t32552 = Value(1.0); const Value t32553 = element(t32551, t32552); const Value t32554 = add(t32553, Value((g_19010 * num(element(T5_19003, (j_19011 + 1.0)))))); put(t32551, t32552, t32554); t32554; });
(void)({ const Value t32555 = o_19007; const Value t32556 = Value(2.0); const Value t32557 = element(t32555, t32556); const Value t32558 = add(t32557, Value((g_19010 * num(element(T5_19003, (j_19011 + 2.0)))))); put(t32555, t32556, t32558); t32558; });
}
}
}
} }
}
} }
return o_19007;
}
// function 55959
Value w2003(const Call& c) { Globals& G = *now_; (void)c;   const Value co__18948 = c.fn->held_()[0];  Value u_19105 = c[0]; 
return ({ Arr* t32592 = array(1); spread(t32592, f2001((({ double t32595 = Jround(({ Value t32594 = ({ const Value t32593[] = {u_19105}; call(G.clamp4_224, undefined, t32593, uint32_t(1)); }); (num(t32594) * (G.TX_1846 - 1.0)); })); (t32595 * num(G.NV_1820)); }) * 3.0), Value(0.8), co__18948)); const Value t32592r = call(G.rgb5_1827, undefined, t32592->a, uint32_t(t32592->n)); keep(t32592); t32592r; });
}
// across3 58347
Value f2083(Value z_20086, Value q2_20087, Value flat11_20088, Value al_20089, Box* ground5_19505, Box* c2_19412, Value box10_19413, Box* right_19447, Box* L3_19469, Box* w_19417, Box* sunX_19454, Box* airy2_19510, Value st4_19415, Box* here3_19440) { Globals& G = *now_; if (missing(q2_20087)) q2_20087 = ground5_19505->v; if (missing(flat11_20088)) flat11_20088 = Value(false); if (missing(al_20089)) al_20089 = Value(1.0); 
Value g_20090 = ({ const Value t35221 = c2_19412->v; ({ const Value t35222[] = {get(box10_19413, NM(7), SITE(22780)), Value(0.0), right_19447->v, Value(0.0)}; invoke(t35221, NM(280), SITE(22781), t35222, uint32_t(4)); }); }); double a2_20091 = f2338(z_20086, airy2_19510, L3_19469, st4_19415, here3_19440);
double lit__20092 = (less(get(L3_19469->v, NM(649), SITE(22783)), Value(0.01), 1) ? ({ double t35224 = (0.14 + (0.11 * num(({ const Value t35223[] = {z_20086, Value(60.0), Value(600.0)}; call(G.ease_227, undefined, t35223, uint32_t(3)); })))); (t35224 * num(get(L3_19469->v, NM(649), SITE(22782)))); }) : 0.0);
{ double i_20093 = 0.0;
for (; (i_20093 <= 4.0); (i_20093 = (i_20093 + 1.0))) {
{
double d_20094 = ({ double t35227 = (num(({ Value t35226 = get(box10_19413, NM(7), SITE(22784)); add(t35226, Value(((num(w_19417->v) * i_20093) / 4.0))); })) - num(sunX_19454->v)); (t35227 / (num(w_19417->v) * 0.42)); });
(void)({ const Value t35228 = g_20090; ({ const Value t35229[] = {Value((i_20093 / 4.0)), ({ const Value t35230[] = {({ const Value t35231[] = {({ const Value t35232[] = {q2_20087, (truthy(flat11_20088) ? get(L3_19469->v, NM(352), SITE(22785)) : ({ const Value t35233 = L3_19469->v; ({ const Value t35234[] = {Value((i_20093 / 4.0))}; invoke(t35233, NM(1348), SITE(22786), t35234, uint32_t(1)); }); })), Value(a2_20091)}; call(G.mixc2_1816, undefined, t35232, uint32_t(3)); }), ({ const Value t35235 = L3_19469->v; ({ const Value t35236[] = {Value((i_20093 / 4.0))}; invoke(t35235, NM(363), SITE(22787), t35236, uint32_t(1)); }); }), Value((lit__20092 + ((0.16 * num(get(L3_19469->v, NM(1349), SITE(22788)))) * std::exp(((-d_20094) * d_20094)))))}; call(G.mixc2_1816, undefined, t35231, uint32_t(3)); }), al_20089}; call(G.css2_1815, undefined, t35230, uint32_t(2)); })}; invoke(t35228, NM(43), SITE(22789), t35229, uint32_t(2)); }); });
}
} }
return g_20090;
}
Value w2083(const Call& c) { (void)c; Box* ground5_19505 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_19412 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box10_19413 = c.fn->held_()[2]; Box* right_19447 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* L3_19469 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* w_19417 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_19454 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_19510 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value st4_19415 = c.fn->held_()[8]; Box* here3_19440 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f2083(c[0], c[1], c[2], c[3], ground5_19505, c2_19412, box10_19413, right_19447, L3_19469, w_19417, sunX_19454, airy2_19510, st4_19415, here3_19440)); }
// wires 59153
Value f2161(double z_20651, bool pole2_20652, Value world_19414, Box* s2_19435, Box* right_19447, Box* carX_19443, Box* dz_19425, Box* f3_19433, Value box10_19413, Box* tone3_19512, Box* L3_19469, Box* airy2_19510, Box* smear_19513, Value st4_19415, Box* PX_19448, Box* RG_19426, Box* land2_19430, Box* PY_19449, Box* c2_19412, Box* ground5_19505, Box* here3_19440, Box* yh_19445, Box* H0_19442) { Globals& G = *now_; 
if (truthy(get(get(world_19414, NM(78), SITE(23513)), NM(874), SITE(23514)))) {
return undefined;
}
Value w0_20653 = ({ const Value t36540 = world_19414; ({ const Value t36541[] = {s2_19435->v}; invoke(t36540, NM(424), SITE(23515), t36541, uint32_t(1)); }); }); Value w1_20654 = ({ const Value t36542 = world_19414; ({ const Value t36543[] = {add(s2_19435->v, Value((({ double t36544 = (num(right_19447->v) - num(carX_19443->v)); (t36544 * num(add(Value(z_20651), dz_19425->v))); }) / num(f3_19433->v))))}; invoke(t36542, NM(424), SITE(23516), t36543, uint32_t(1)); }); }); Value use_20655 = ({ const Value t36545 = listed({w0_20653, w1_20654}); ({ const Value t36546[] = {Value(function(w2162, "", 1, {Value(pole2_20652)}, 2))}; invoke(t36545, NM(370), SITE(23517), t36546, uint32_t(1)); }); });
if (!truthy(use_20655)) {
return undefined;
}
double gap3_20656 = (pole2_20652 ? 46.0 : 300.0); double m3_20657 = (num(f3_19433->v) / num(add(Value(z_20651), dz_19425->v))); double tall2_20658 = (pole2_20652 ? 8.5 : 44.0); double i0_20659 = (std::floor(((num(s2_19435->v) - ((num(carX_19443->v) - num(get(box10_19413, NM(7), SITE(23518)))) / m3_20657)) / gap3_20656)) - 1.0); double i1_20660 = (std::ceil((num(add(s2_19435->v, Value(((num(right_19447->v) - num(carX_19443->v)) / m3_20657)))) / gap3_20656)) + 1.0); Value col_20661 = ({ const Value t36547[] = {({ const Value t36548[] = {({ const Value t36549[] = {f2339(Value(z_20651), ({ const Value t36550 = L3_19469->v; ({ const Value t36551[] = {(pole2_20652 ? listed({Value(104.0), Value(90.0), Value(76.0)}) : listed({Value(112.0), Value(120.0), Value(126.0)}))}; invoke(t36550, NM(282), SITE(23519), t36551, uint32_t(1)); }); }), ground5_19505, L3_19469, airy2_19510, st4_19415, here3_19440), get(L3_19469->v, NM(78), SITE(23520)), Value((0.5 * (1.0 - num(get(L3_19469->v, NM(278), SITE(23521))))))}; call(G.mixc2_1816, undefined, t36549, uint32_t(3)); }), get(L3_19469->v, NM(289), SITE(23522)), Value((f2337(Value(z_20651), st4_19415, here3_19440) * 0.5))}; call(G.mixc2_1816, undefined, t36548, uint32_t(3)); }), Value((0.9 * (1.0 - (0.5 * num(({ const Value t36552[] = {Value(((num(smear_19513->v) * m3_20657) / 10.0))}; call(G.clamp4_224, undefined, t36552, uint32_t(1)); }))))))}; call(G.css2_1815, undefined, t36547, uint32_t(2)); });

(void)({ const Value t36553 = col_20661; set(c2_19412->v, NM(173), t36553, SITE(23523)); t36553; });
(void)({ const double t36554 = (pole2_20652 ? 1.1 : 0.8); set(c2_19412->v, NM(177), Value(t36554), SITE(23524)); t36554; });
{ double i_20673 = i0_20659; Value o_20674 = f2164((i0_20659 - 1.0), world_19414, gap3_20656, PX_19448, z_20651, RG_19426, st4_19415, land2_19430, PY_19449, carX_19443, s2_19435, f3_19433, dz_19425, pole2_20652, yh_19445, H0_19442); Value a2_20675 = f2164(i0_20659, world_19414, gap3_20656, PX_19448, z_20651, RG_19426, st4_19415, land2_19430, PY_19449, carX_19443, s2_19435, f3_19433, dz_19425, pole2_20652, yh_19445, H0_19442); Value b_20676 = undefined;
for (; (i_20673 < i1_20660); (i_20673 = (i_20673 + 1.0)), (void)(o_20674 = a2_20675), (void)(a2_20675 = b_20676)) {
{
(void)(b_20676 = f2164((i_20673 + 1.0), world_19414, gap3_20656, PX_19448, z_20651, RG_19426, st4_19415, land2_19430, PY_19449, carX_19443, s2_19435, f3_19433, dz_19425, pole2_20652, yh_19445, H0_19442));
if ((!truthy(element(a2_20675, 3.0)) || (!truthy(element(o_20674, 3.0)) && !truthy(element(b_20676, 3.0))))) {
continue;
}
double A4_20677 = (tall2_20658 * m3_20657);
(void)({ const Value t36556 = c2_19412->v; invoke(t36556, NM(174), SITE(23525), nullptr, uint32_t(0)); });
if (pole2_20652) {
{
(void)({ const Value t36557 = c2_19412->v; ({ const Value t36558[] = {element(a2_20675, 0.0), element(a2_20675, 1.0)}; invoke(t36557, NM(181), SITE(23526), t36558, uint32_t(2)); }); });
(void)({ const Value t36559 = c2_19412->v; ({ const Value t36560[] = {element(a2_20675, 0.0), Value((num(element(a2_20675, 1.0)) - A4_20677))}; invoke(t36559, NM(180), SITE(23527), t36560, uint32_t(2)); }); });
(void)({ const Value t36561 = c2_19412->v; ({ const Value t36562[] = {Value((num(element(a2_20675, 0.0)) - 3.5)), Value((num(element(a2_20675, 1.0)) - (A4_20677 * 0.93)))}; invoke(t36561, NM(181), SITE(23528), t36562, uint32_t(2)); }); });
(void)({ const Value t36563 = c2_19412->v; ({ const Value t36564[] = {add(element(a2_20675, 0.0), Value(3.5)), Value((num(element(a2_20675, 1.0)) - (A4_20677 * 0.93)))}; invoke(t36563, NM(180), SITE(23529), t36564, uint32_t(2)); }); });
}
} else {
{
double u_20678 = (A4_20677 / 44.0);
(void)({ const Value t36565 = c2_19412->v; ({ const Value t36566[] = {Value((num(element(a2_20675, 0.0)) - (3.4 * u_20678))), add(element(a2_20675, 1.0), Value(2.0))}; invoke(t36565, NM(181), SITE(23530), t36566, uint32_t(2)); }); });
(void)({ const Value t36567 = c2_19412->v; ({ const Value t36568[] = {Value((num(element(a2_20675, 0.0)) - (0.7 * u_20678))), Value((num(element(a2_20675, 1.0)) - (30.0 * u_20678)))}; invoke(t36567, NM(180), SITE(23531), t36568, uint32_t(2)); }); });
(void)({ const Value t36569 = c2_19412->v; ({ const Value t36570[] = {element(a2_20675, 0.0), Value((num(element(a2_20675, 1.0)) - (44.0 * u_20678)))}; invoke(t36569, NM(180), SITE(23532), t36570, uint32_t(2)); }); });
(void)({ const Value t36571 = c2_19412->v; ({ const Value t36572[] = {add(element(a2_20675, 0.0), Value((0.7 * u_20678))), Value((num(element(a2_20675, 1.0)) - (30.0 * u_20678)))}; invoke(t36571, NM(180), SITE(23533), t36572, uint32_t(2)); }); });
(void)({ const Value t36573 = c2_19412->v; ({ const Value t36574[] = {add(element(a2_20675, 0.0), Value((3.4 * u_20678))), add(element(a2_20675, 1.0), Value(2.0))}; invoke(t36573, NM(180), SITE(23534), t36574, uint32_t(2)); }); });
for (Walk t36575(listed({listed({Value(27.0), Value(6.0)}), listed({Value(33.0), Value(8.0)}), listed({Value(39.0), Value(5.0)})})); t36575.next();) { const Value t36576 = listOf(t36575.now()); Value y_20679 = element(t36576, 0.0); Value q2_20680 = element(t36576, 1.0);
{
(void)({ const Value t36577 = c2_19412->v; ({ const Value t36578[] = {Value(({ Value t36579 = element(a2_20675, 0.0); (num(t36579) - (num(q2_20680) * u_20678)); })), Value(({ Value t36580 = element(a2_20675, 1.0); (num(t36580) - (num(y_20679) * u_20678)); }))}; invoke(t36577, NM(181), SITE(23535), t36578, uint32_t(2)); }); });
(void)({ const Value t36581 = c2_19412->v; ({ const Value t36582[] = {({ Value t36583 = element(a2_20675, 0.0); add(t36583, Value((num(q2_20680) * u_20678))); }), Value(({ Value t36584 = element(a2_20675, 1.0); (num(t36584) - (num(y_20679) * u_20678)); }))}; invoke(t36581, NM(180), SITE(23536), t36582, uint32_t(2)); }); });
}
}
{ double e_20681 = 0.0;
for (; (e_20681 < 4.0); (e_20681 = (e_20681 + 1.0))) {
{
double y02_20682 = (e_20681 * 7.4); double y12_20683 = (y02_20682 + 7.4);
(void)({ const Value t36586 = c2_19412->v; ({ const Value t36587[] = {Value(({ Value t36588 = element(a2_20675, 0.0); (num(t36588) - (f2165(y02_20682) * u_20678)); })), Value((num(element(a2_20675, 1.0)) - (y02_20682 * u_20678)))}; invoke(t36586, NM(181), SITE(23537), t36587, uint32_t(2)); }); });
(void)({ const Value t36589 = c2_19412->v; ({ const Value t36590[] = {({ Value t36591 = element(a2_20675, 0.0); add(t36591, Value((f2165(y12_20683) * u_20678))); }), Value((num(element(a2_20675, 1.0)) - (y12_20683 * u_20678)))}; invoke(t36589, NM(180), SITE(23538), t36590, uint32_t(2)); }); });
(void)({ const Value t36592 = c2_19412->v; ({ const Value t36593[] = {({ Value t36594 = element(a2_20675, 0.0); add(t36594, Value((f2165(y02_20682) * u_20678))); }), Value((num(element(a2_20675, 1.0)) - (y02_20682 * u_20678)))}; invoke(t36592, NM(181), SITE(23539), t36593, uint32_t(2)); }); });
(void)({ const Value t36595 = c2_19412->v; ({ const Value t36596[] = {Value(({ Value t36597 = element(a2_20675, 0.0); (num(t36597) - (f2165(y12_20683) * u_20678)); })), Value((num(element(a2_20675, 1.0)) - (y12_20683 * u_20678)))}; invoke(t36595, NM(180), SITE(23540), t36596, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t36598 = c2_19412->v; invoke(t36598, NM(178), SITE(23541), nullptr, uint32_t(0)); });
if (!truthy(element(b_20676, 3.0))) {
continue;
}
(void)({ const Value t36599 = c2_19412->v; invoke(t36599, NM(31), SITE(23542), nullptr, uint32_t(0)); });
(void)({ const double t36600 = 0.55; set(c2_19412->v, NM(45), Value(t36600), SITE(23543)); t36600; });
(void)({ const double t36601 = 0.7; set(c2_19412->v, NM(177), Value(t36601), SITE(23544)); t36601; });
(void)({ const Value t36602 = c2_19412->v; invoke(t36602, NM(174), SITE(23545), nullptr, uint32_t(0)); });
for (Walk t36603((pole2_20652 ? listed({Value(0.93), Value(0.88)}) : listed({Value((27.0 / 44.0)), Value((33.0 / 44.0)), Value((39.0 / 44.0)), Value(1.0)}))); t36603.next();) { Value y_20686 = t36603.now();
{
double sag_20687 = ((pole2_20652 ? 0.5 : 7.5) * m3_20657); double ya_20688 = ({ Value t36604 = element(a2_20675, 1.0); (num(t36604) - (A4_20677 * num(y_20686))); }); double yb_20689 = ({ Value t36605 = element(b_20676, 1.0); (num(t36605) - (A4_20677 * num(y_20686))); });
(void)({ const Value t36606 = c2_19412->v; ({ const Value t36607[] = {element(a2_20675, 0.0), Value(ya_20688)}; invoke(t36606, NM(181), SITE(23546), t36607, uint32_t(2)); }); });
(void)({ const Value t36608 = c2_19412->v; ({ const Value t36609[] = {Value((num(({ Value t36610 = element(a2_20675, 0.0); add(t36610, element(b_20676, 0.0)); })) / 2.0)), Value((((ya_20688 + yb_20689) / 2.0) + (2.0 * sag_20687))), element(b_20676, 0.0), Value(yb_20689)}; invoke(t36608, NM(227), SITE(23547), t36609, uint32_t(4)); }); });
}
}
(void)({ const Value t36611 = c2_19412->v; invoke(t36611, NM(178), SITE(23548), nullptr, uint32_t(0)); });
(void)({ const Value t36612 = c2_19412->v; invoke(t36612, NM(38), SITE(23549), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 60688
Value w2260(const Call& c) { (void)c;   const Value X_21369 = c.fn->held_()[0];  Value i_21374 = c[0]; 
return Value((((equal(get(i_21374, NM(56), SITE(24738)), TX(60)) || equal(get(i_21374, NM(56), SITE(24739)), TX(48))) && less(X_21369, get(i_21374, NM(77), SITE(24740)), 1)) && less(X_21369, get(i_21374, NM(75), SITE(24741)), 0)));
}
// function 57237
Value w2334(const Call& c) { Globals& G = *now_; (void)c;   Box* WX_19470 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_19440 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_21865 = c[0]; Value i_21866 = c[1]; 
return ({ const Value t39964[] = {q2_21865, element(listed({Value(231.0), Value(235.0), Value(238.0)}), i_21866), (truthy(WX_19470->v) ? ({ const Value t39965[] = {({ const Value t39966 = get(here3_19440->v, NM(873), SITE(25519)); truthy(t39966) ? t39966 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_227, undefined, t39965, uint32_t(3)); }) : Value(0.0))}; call(G.mix3_225, undefined, t39964, uint32_t(3)); });
}
// function 61545
Value w2435(const Call& c) { (void)c;   const Value T6_22312 = c.fn->held_()[0]; const double y_22304 = num(c.fn->held_()[1]); const double up6_22314 = num(c.fn->held_()[2]);  Value a2_22336 = c[0]; 
return ({ const Value t40506 = listed({get(T6_22312, NM(239), SITE(25888)), get(T6_22312, NM(240), SITE(25889))}); ({ const Value t40507[] = {Value(function(w2436, "", 1, {Value(y_22304), Value(up6_22314), a2_22336}, 2))}; invoke(t40506, NM(16), SITE(25890), t40507, uint32_t(1)); }); });
}
// function 63331
Value w2486(const Call& c) { (void)c;     Value q2_22621 = c[0]; 
return Value(equal(get(q2_22621, NM(56), SITE(26414)), TX(56)));
}
// P15 63354
Value f2493(Value K_22608, Value x_22644, Value y_22645, double m3_22614, Value r_22641) { Globals& G = *now_; 
return f128(K_22608, made(SHAPE(38), {x_22644, y_22645, Value(m3_22614), ({ const Value t41209[] = {K_22608}; call(G.near_492, undefined, t41209, uint32_t(1)); }), get(K_22608, NM(254), SITE(26422)), r_22641}), undefined);
}
// function 65144
Value w2539(const Call& c) { (void)c;   const Value c2_22931 = c.fn->held_()[0];  Value p_22956 = c[0]; Value i_22957 = c[1]; 
return ({ const Value t41799 = c2_22931; const Value t41800 = element(t41799, (truthy(i_22957) ? TX(106) : TX(107))); ({ const Value t41801[] = {element(p_22956, 0.0), element(p_22956, 1.0)}; call(t41800, t41799, t41801, uint32_t(2)); }); });
}
// stucco 67204
Value f2631(Value P15_23606, double w_23607, double s2_23608, bool big3_23609) { Globals& G = *now_; 
Value q2_23611 = ({ Value t43192 = G.STUCCO_2187; element(t43192, double(i32((num(f2632(1.0, s2_23608)) * 5.0)) | i32(0.0))); }); Value t_23612 = ({ Value t43193 = G.ROOFS3_2188; element(t43193, double(i32((num(f2632(2.0, s2_23608)) * 4.0)) | i32(0.0))); }); bool two8_23613 = (big3_23609 || less(f2632(3.0, s2_23608), Value(0.5), 0)); double H6_23614 = (two8_23613 ? 6.0 : 3.1); double g_23615 = 5.6;
(void)({ const Value t43194 = P15_23606; ({ const Value t43195[] = {Value(0.0), Value((-0.3)), Value((w_23607 - g_23615)), Value((H6_23614 + 0.3)), q2_23611}; invoke(t43194, NM(107), SITE(27607), t43195, uint32_t(5)); }); });
(void)f2633(0.0, H6_23614, (w_23607 - g_23615), 1.5, 2.0, P15_23606, t_23612);
(void)({ const Value t43196 = P15_23606; ({ const Value t43197[] = {Value((w_23607 - g_23615)), Value((-0.3)), Value(g_23615), Value(3.2), q2_23611}; invoke(t43196, NM(107), SITE(27608), t43197, uint32_t(5)); }); });
(void)f2633(((w_23607 - g_23615) - 0.2), 2.9, (g_23615 + 0.2), 1.2, 1.5, P15_23606, t_23612);
(void)({ const Value t43198 = P15_23606; ({ const Value t43199[] = {Value(((w_23607 - g_23615) + 0.7)), Value(0.0), Value(4.2), Value(2.2), listed({Value(232.0), Value(226.0), Value(214.0)})}; invoke(t43198, NM(107), SITE(27609), t43199, uint32_t(5)); }); });
(void)({ const Value t43200 = P15_23606; ({ const Value t43201[] = {({ const Value t43202 = listed({Value(0.55), Value(1.1), Value(1.65)}); ({ const Value t43203[] = {Value(function(w2636, "", 1, {Value(w_23607), Value(g_23615)}, 2))}; invoke(t43202, NM(16), SITE(27610), t43203, uint32_t(1)); }); }), listed({Value(196.0), Value(186.0), Value(170.0)}), Value(0.8)}; invoke(t43200, NM(261), SITE(27611), t43201, uint32_t(3)); }); });
(void)({ const Value t43204 = P15_23606; ({ const Value t43205[] = {Value((w_23607 - 0.4)), Value(2.4), Value(2.0)}; invoke(t43204, NM(272), SITE(27612), t43205, uint32_t(3)); }); });
double n3_23617 = Jmax(1.0, double(i32((((w_23607 - g_23615) - 2.4) / 3.0)) | i32(0.0)));
{ double f3_23628 = 0.0;
for (; (f3_23628 < (two8_23613 ? 2.0 : 1.0)); (f3_23628 = (f3_23628 + 1.0))) {
(void)({ const Value t43207 = P15_23606; ({ const Value t43208[] = {Value((0.9 + (truthy(f3_23628) ? 0.0 : 2.2))), Value((0.9 + (f3_23628 * 2.9))), Value((truthy(f3_23628) ? (n3_23617 + 1.0) : n3_23617)), Value(1.0), Value(2.8), Value(0.0), Value(1.5), Value(1.4), Value(((s2_23608 * 3.0) + f3_23628)), made(SHAPE(31), {listed({Value(240.0), Value(234.0), Value(222.0)})})}; invoke(t43207, NM(269), SITE(27613), t43208, uint32_t(10)); }); });
} }
(void)({ const Value t43209 = P15_23606; ({ const Value t43210[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.9), Value(1.9)}), listed({Value(1.5), Value(2.3)}), listed({Value(2.1), Value(1.9)}), listed({Value(2.1), Value(0.0)})}), ({ Value t43211 = listed({listed({Value(110.0), Value(66.0), Value(50.0)}), listed({Value(62.0), Value(90.0), Value(92.0)})}); element(t43211, double(i32((num(f2632(5.0, s2_23608)) * 2.0)) | i32(0.0))); })}; invoke(t43209, NM(260), SITE(27614), t43210, uint32_t(2)); }); });
if (less(f2632(6.0, s2_23608), Value(0.4), 0)) {
(void)({ const Value t43212 = P15_23606; ({ const Value t43213[] = {listed({listed({listed({Value(((w_23607 - g_23615) - 1.2)), Value((H6_23614 + 1.4))}), listed({Value(((w_23607 - g_23615) - 1.2)), Value((H6_23614 + 2.0))})})}), get(P15_23606, NM(254), SITE(27615)), Value(1.0)}; invoke(t43212, NM(261), SITE(27616), t43213, uint32_t(3)); }); });
}
return undefined;
}
// function 67266
Value w2641(const Call& c) { (void)c;   const double X_23656 = num(c.fn->held_()[0]); const double G17_23650 = num(c.fn->held_()[1]);  Value t_23659 = c[0]; 
return Value(((equal(get(t_23659, NM(56), SITE(27679)), TX(56)) && less(Value(X_23656), add(get(t_23659, NM(77), SITE(27680)), Value(60.0)), 1)) && ((X_23656 + G17_23650) < (num(get(t_23659, NM(75), SITE(27681))) - 60.0))));
}
// function 71839
Value w2683(const Call& c) { Globals& G = *now_; (void)c;   Box* g_23960 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double H6_23965 = num(c.fn->held_()[1]); const double W9_23963 = num(c.fn->held_()[2]);  Value K3_23982 = c[0]; Value P16_23983 = c[1]; 
return f2682(K3_23982, P16_23983, ({ const Value t44045[] = {K3_23982, Value(double(i32(num(g_23960->v)) & i32(15.0))), Value(24.0)}; call(G.hue2_2167, undefined, t44045, uint32_t(3)); }), H6_23965, W9_23963);
}
// r 72787
Value f2713(Value e_24182, Value q2_24157, Box* j_24164) { Globals& G = *now_; 
return ({ const Value t44471[] = {get(q2_24157, NM(135), SITE(28396)), add(Value(340.0), e_24182), j_24164->v}; call(G.hash_228, undefined, t44471, uint32_t(3)); });
}
Value w2713(const Call& c) { (void)c; const Value q2_24157 = c.fn->held_()[0]; Box* j_24164 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2713(c[0], q2_24157, j_24164)); }
// out10 75854
Value f2819(Value c2_24925, Value l_24933) { 
(void)({ const Value t46056 = c2_24925; invoke(t46056, NM(174), SITE(29400), nullptr, uint32_t(0)); });
(void)({ const Value t46057 = l_24933; ({ const Value t46058[] = {Value(function(w2820, "", 2, {c2_24925}, 2))}; invoke(t46057, NM(21), SITE(29401), t46058, uint32_t(1)); }); });
(void)({ const Value t46059 = c2_24925; invoke(t46059, NM(179), SITE(29402), nullptr, uint32_t(0)); });
return undefined;
}
// ring7 76311
Value f2869(double k_25335, double dy_25336, double more7_25337, Value c2_25297, Value holes2_25319, Value f3_25307, Value dz_25308, Value PX_25302, Value PY_25303, double sm_25315, Value world_25301) { Globals& G = *now_; if (missing(more7_25337)) more7_25337 = 0.0; 
(void)({ const Value t46861 = c2_25297; invoke(t46861, NM(174), SITE(29891), nullptr, uint32_t(0)); });
for (Walk t46862(holes2_25319); t46862.next();) { const Value t46863 = listOf(t46862.now()); Value X_25338 = element(t46863, 0.0); Value z_25339 = element(t46863, 1.0); Value r_25340 = element(t46863, 2.0);
{
double m3_25341 = (num(f3_25307) / num(add(z_25339, dz_25308))); Value x_25342 = ({ const Value t46864[] = {X_25338, z_25339}; call(PX_25302, undefined, t46864, uint32_t(2)); }); Value y_25343 = add(({ const Value t46865[] = {f2868(X_25338, world_25301), z_25339}; call(PY_25303, undefined, t46865, uint32_t(2)); }), Value(dy_25336)); double R4_25344 = ((num(r_25340) * (1.0 + more7_25337)) * m3_25341);
(void)({ const Value t46866 = c2_25297; ({ const Value t46867[] = {add(add(x_25342, Value(R4_25344)), Value(((sm_25315 * m3_25341) * 0.5))), y_25343}; invoke(t46866, NM(181), SITE(29892), t46867, uint32_t(2)); }); });
(void)({ const Value t46868 = c2_25297; ({ const Value t46869[] = {x_25342, y_25343, Value(((R4_25344 * k_25335) + ((sm_25315 * m3_25341) * 0.5))), Value(Jmax(1.0, ((R4_25344 * k_25335) * 0.19))), Value(0.0), Value(0.0), Value(G.TAU40_2418)}; invoke(t46868, NM(175), SITE(29893), t46869, uint32_t(7)); }); });
}
}
return undefined;
}
// function 78652
Value w2927(const Call& c) { (void)c;   const double fl_25955 = num(c.fn->held_()[0]);  Value __25958 = c[0]; Value e_25959 = c[1]; 
return listed({listed({Value((2.0 + (num(e_25959) * 3.6))), Value(0.0)}), listed({Value((2.0 + (num(e_25959) * 3.6))), Value(((fl_25955 * 3.3) + 1.5))})});
}
// coastline 84258
Value f2996(Value K_26558, Value n3_26559, Value z_26560, Value i0_26561, Value N8_26562, Value x02_26563, Value dx_26564, Value SP_26565, Value Y_26566) { Globals& G = *now_; 
const Value t49547 = K_26558; needObject(t49547); Value c2_26567 = get(t49547, NM(154), SITE(31302)); Value css12_26568 = get(t49547, NM(248), SITE(31303)); Value mixc17_26569 = get(t49547, NM(249), SITE(31304)); Value L3_26570 = get(t49547, NM(186), SITE(31305)); Value f3_26571 = get(t49547, NM(196), SITE(31306)); Value dz_26572 = get(t49547, NM(300), SITE(31307)); Value land2_26573 = get(t49547, NM(78), SITE(31308)); Value world_26574 = get(t49547, NM(144), SITE(31309)); Value PY_26575 = get(t49547, NM(312), SITE(31310)); double m3_26576 = (num(f3_26571) / num(add(z_26560, dz_26572))); double G17_26577 = (less(z_26560, Value(5000.0), 1) ? 90.0 : 62.0); Value col_26578 = ({ const Value t49548 = K_26558; ({ const Value t49549[] = {z_26560, ({ const Value t49550 = L3_26570; ({ const Value t49551[] = {listed({Value(206.0), Value(200.0), Value(190.0)})}; invoke(t49550, NM(282), SITE(31311), t49551, uint32_t(1)); }); })}; invoke(t49548, NM(299), SITE(31312), t49549, uint32_t(2)); }); }); Value side7_26579 = ({ const Value t49552[] = {col_26578, get(L3_26570, NM(78), SITE(31313)), Value(0.28)}; call(mixc17_26569, undefined, t49552, uint32_t(3)); }); Value one9_26580 = Value(array()); Value two8_26581 = Value(array()); Value lit7_26582 = listed({Value(array()), Value(array()), Value(array())}); double a2_26583 = std::floor(((num(i0_26561) * num(dx_26564)) / G17_26577)); double b_26584 = std::ceil(((num(add(i0_26561, N8_26562)) * num(dx_26564)) / G17_26577));
{ Box* i_26586 = box(Value(a2_26583));
for (bool t49553 = false;; t49553 = true) { if (t49553) { i_26586 = box(i_26586->v); (i_26586->v = Value((num(i_26586->v) + 1.0)));
 } if (!less(i_26586->v, Value(b_26584), 2)) break;
{
double X_26588 = (num(i_26586->v) * G17_26577);
if ((((less(f2997(0.0, world_26574, n3_26559, i_26586), Value(0.72), 1) || (less(({ const Value t49554[] = {K_26558, Value(X_26588), TX(222)}; call(G.share4_2698, undefined, t49554, uint32_t(3)); }), Value(0.6), 0) && !truthy(({ const Value t49555[] = {K_26558, TX(56)}; call(G.either_2697, undefined, t49555, uint32_t(2)); })))) || less(({ const Value t49556[] = {K_26558, Value(X_26588), TX(2085)}; call(G.share4_2698, undefined, t49556, uint32_t(3)); }), Value(0.5), 1)) || less(({ const Value t49557[] = {K_26558, Value(X_26588), TX(2087)}; call(G.share4_2698, undefined, t49557, uint32_t(3)); }), Value(0.5), 1))) {
continue;
}
Value h0_26589 = ({ Value t49560 = get(element(get(land2_26573, NM(641), SITE(31314)), n3_26559), NM(197), SITE(31315)); element(t49560, ({ const Value t49558 = land2_26573; ({ const Value t49559[] = {n3_26559, f3_26571, Value(Jround((X_26588 / num(dx_26564))))}; invoke(t49558, NM(1404), SITE(31316), t49559, uint32_t(3)); }); })); });
if (less(h0_26589, Value(1.0), 0)) {
continue;
}
double much2_26590 = (0.3 + (0.9 * num(({ const Value t49561[] = {({ const Value t49562[] = {get(world_26574, NM(131), SITE(31317)), Value(1669.0), Value((X_26588 / 2600.0))}; call(G.noise_229, undefined, t49562, uint32_t(3)); }), Value((-0.2)), Value(0.5)}; call(G.ease_227, undefined, t49561, uint32_t(3)); })))); double w_26591 = ((18.0 + (26.0 * num(f2997(1.0, world_26574, n3_26559, i_26586)))) * m3_26576); double h4_26592 = ((16.0 + ((95.0 * Jpow(num(f2997(2.0, world_26574, n3_26559, i_26586)), 1.6)) * much2_26590)) * m3_26576); Value x_26593 = ({ const Value t49563 = K_26558; ({ const Value t49564[] = {Value(X_26588), z_26560}; invoke(t49563, NM(311), SITE(31318), t49564, uint32_t(2)); }); }); Value y_26594 = ({ const Value t49565[] = {h0_26589, z_26560}; call(PY_26575, undefined, t49565, uint32_t(2)); });
if ((h4_26592 < 2.0)) {
continue;
}
(void)({ const Value t49566 = (less(f2997(3.0, world_26574, n3_26559, i_26586), Value(0.5), 0) ? one9_26580 : two8_26581); ({ const Value t49567[] = {listed({x_26593, y_26594, Value(w_26591), Value(h4_26592)})}; invoke(t49566, NM(2), SITE(31319), t49567, uint32_t(1)); }); });
if (less(get(L3_26570, NM(218), SITE(31320)), Value(0.02), 1)) {
{ double e_26596 = 0.0;
for (; (e_26596 < Jmin(9.0, ((h4_26592 * w_26591) / 26.0))); (e_26596 = (e_26596 + 1.0))) {
{
Value g_26597 = ({ const Value t49569[] = {i_26586->v, Value(e_26596), n3_26559}; call(G.hash_228, undefined, t49569, uint32_t(3)); }); Value on13_26598 = (less(g_26597, Value(0.55), 0) ? ({ const Value t49570 = L3_26570; ({ const Value t49571[] = {g_26597, ({ const Value t49572[] = {i_26586->v, Value(e_26596), Value(5.0)}; call(G.hash_228, undefined, t49572, uint32_t(3)); })}; invoke(t49570, NM(284), SITE(31321), t49571, uint32_t(2)); }); }) : Value(0.0));
if (less(on13_26598, Value(0.06), 1)) {
(void)({ const Value t49573 = element(lit7_26582, Jmin(2.0, double(i32((num(on13_26598) * 3.0)) | i32(0.0)))); ({ const Value t49574[] = {({ Value t49576 = add(x_26593, Value(1.0)); add(t49576, Value(((w_26591 - 2.0) * num(({ const Value t49575[] = {i_26586->v, Value(e_26596), Value(7.0)}; call(G.hash_228, undefined, t49575, uint32_t(3)); }))))); }), Value(({ double t49578 = ((num(y_26594) - h4_26592) + 1.0); (t49578 + ((h4_26592 - 2.0) * num(({ const Value t49577[] = {i_26586->v, Value(e_26596), Value(8.0)}; call(G.hash_228, undefined, t49577, uint32_t(3)); })))); }))}; invoke(t49573, NM(2), SITE(31322), t49574, uint32_t(2)); }); });
}
}
} }
}
}
} }
Value all6_26585 = ({ Arr* t49579 = array(2); spread(t49579, one9_26580); spread(t49579, two8_26581); Value{t49579}; });
if (!truthy(lengthOf(all6_26585, SITE(31323)))) {
return undefined;
}
for (Walk t49580(listed({listed({one9_26580, col_26578}), listed({two8_26581, ({ const Value t49582[] = {col_26578, get(L3_26570, NM(289), SITE(31324)), Value(0.2)}; call(mixc17_26569, undefined, t49582, uint32_t(3)); })})})); t49580.next();) { const Value t49581 = listOf(t49580.now()); Value l_26599 = element(t49581, 0.0); Value q2_26600 = element(t49581, 1.0);
{
(void)({ const Value t49583 = c2_26567; invoke(t49583, NM(174), SITE(31325), nullptr, uint32_t(0)); });
for (Walk t49584(l_26599); t49584.next();) { const Value t49585 = listOf(t49584.now()); Value x_26601 = element(t49585, 0.0); Value y_26602 = element(t49585, 1.0); Value w_26603 = element(t49585, 2.0); Value h4_26604 = element(t49585, 3.0);
(void)({ const Value t49586 = c2_26567; ({ const Value t49587[] = {x_26601, Value((num(y_26602) - num(h4_26604))), w_26603, add(h4_26604, Value(1.0))}; invoke(t49586, NM(229), SITE(31326), t49587, uint32_t(4)); }); });
}
(void)({ const Value t49589 = ({ const Value t49588[] = {q2_26600}; call(css12_26568, undefined, t49588, uint32_t(1)); }); set(c2_26567, NM(25), t49589, SITE(31327)); t49589; });
(void)({ const Value t49590 = c2_26567; invoke(t49590, NM(176), SITE(31328), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t49591 = c2_26567; invoke(t49591, NM(174), SITE(31329), nullptr, uint32_t(0)); });
for (Walk t49592(all6_26585); t49592.next();) { const Value t49593 = listOf(t49592.now()); Value x_26605 = element(t49593, 0.0); Value y_26606 = element(t49593, 1.0); Value w_26607 = element(t49593, 2.0); Value h4_26608 = element(t49593, 3.0);
(void)({ const Value t49594 = c2_26567; ({ const Value t49595[] = {add(x_26605, Value((num(w_26607) * 0.72))), Value((num(y_26606) - num(h4_26608))), Value((num(w_26607) * 0.28)), h4_26608}; invoke(t49594, NM(229), SITE(31330), t49595, uint32_t(4)); }); });
}
(void)({ const Value t49597 = ({ const Value t49596[] = {side7_26579, Value(0.8)}; call(css12_26568, undefined, t49596, uint32_t(2)); }); set(c2_26567, NM(25), t49597, SITE(31331)); t49597; });
(void)({ const Value t49598 = c2_26567; invoke(t49598, NM(176), SITE(31332), nullptr, uint32_t(0)); });
if (less(z_26560, Value(5000.0), 0)) {
{
(void)({ const Value t49599 = c2_26567; invoke(t49599, NM(174), SITE(31333), nullptr, uint32_t(0)); });
for (Walk t49600(all6_26585); t49600.next();) { const Value t49601 = listOf(t49600.now()); Value x_26609 = element(t49601, 0.0); Value y_26610 = element(t49601, 1.0); Value w_26611 = element(t49601, 2.0); Value h4_26612 = element(t49601, 3.0);
{
(void)({ const Value t49602 = c2_26567; ({ const Value t49603[] = {x_26609, y_26610}; invoke(t49602, NM(181), SITE(31334), t49603, uint32_t(2)); }); });
(void)({ const Value t49604 = c2_26567; ({ const Value t49605[] = {x_26609, Value((num(y_26610) - num(h4_26612)))}; invoke(t49604, NM(180), SITE(31335), t49605, uint32_t(2)); }); });
(void)({ const Value t49606 = c2_26567; ({ const Value t49607[] = {add(x_26609, w_26611), Value((num(y_26610) - num(h4_26612)))}; invoke(t49606, NM(180), SITE(31336), t49607, uint32_t(2)); }); });
(void)({ const Value t49608 = c2_26567; ({ const Value t49609[] = {add(x_26609, w_26611), y_26610}; invoke(t49608, NM(180), SITE(31337), t49609, uint32_t(2)); }); });
}
}
(void)({ const double t49610 = 0.7; set(c2_26567, NM(177), Value(t49610), SITE(31338)); t49610; });
(void)({ const Value t49615 = ({ const Value t49611[] = {({ const Value t49612[] = {get(K_26558, NM(48), SITE(31339)), get(L3_26570, NM(289), SITE(31340)), Value((0.3 + (0.7 * num(({ const Value t49613 = K_26558; ({ const Value t49614[] = {z_26560}; invoke(t49613, NM(307), SITE(31341), t49614, uint32_t(1)); }); })))))}; call(mixc17_26569, undefined, t49612, uint32_t(3)); }), Value(0.55)}; call(css12_26568, undefined, t49611, uint32_t(2)); }); set(c2_26567, NM(173), t49615, SITE(31342)); t49615; });
(void)({ const Value t49616 = c2_26567; invoke(t49616, NM(178), SITE(31343), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t49617 = lit7_26582; ({ const Value t49618[] = {Value(function(w2998, "", 2, {c2_26567, css12_26568, mixc17_26569}, 2))}; invoke(t49617, NM(21), SITE(31344), t49618, uint32_t(1)); }); });
return undefined;
}
// function 86198
Value w3045(const Call& c) { (void)c;   const double y_27045 = num(c.fn->held_()[0]);  Value x_27046 = c[0]; 
return listed({listed({x_27046, Value(y_27045)}), listed({x_27046, Value((y_27045 + 2.9))})});
}
// function 86201
Value w3047(const Call& c) { (void)c;   const double y_27045 = num(c.fn->held_()[0]); const double w_27026 = num(c.fn->held_()[1]);  Value x_27049 = c[0]; 
return listed({listed({listed({x_27049, Value((y_27045 + 2.3))}), listed({add(x_27049, Value(0.5)), Value((y_27045 + 2.8))})}), listed({listed({add(x_27049, Value(((w_27026 + 1.0) / 4.0))), Value((y_27045 + 2.3))}), listed({Value((num(add(x_27049, Value(((w_27026 + 1.0) / 4.0)))) - 0.5)), Value((y_27045 + 2.8))})})});
}
// one9 91615
double f3150(double e_27948, Value Q5_27932, Value z_27933, Value o_27934) { Globals& G = *now_; 
return double(i32(({ Value t52626 = ({ const Value t52624[] = {get(Q5_27932, NM(131), SITE(33146)), Value(7122.0), Value(double(i32(num(z_27933)) | i32(0.0))), Value(e_27948)}; call(G.hash_228, undefined, t52624, uint32_t(4)); }); (num(t52626) * num(({ const Value t52625 = get(o_27934, NM(223), SITE(33147)); truthy(t52625) ? t52625 : Value(9.0); }))); })) | i32(0.0));
}
// falls 91811
Value f3168(Value K_28112, Value Q5_28113, Value X_28114, double z_28115, double w_28116, double H6_28117, Value seed2_28118) { Globals& G = *now_; 
if (truthy(get(K_28112, NM(1619), SITE(33377)))) {
{
(void)({ const Value t52980 = K_28112; ({ const Value t52981[] = {TX(2157), made(SHAPE(495), {X_28114, Value(z_28115), Value(w_28116), Value(H6_28117), seed2_28118})}; invoke(t52980, NM(1619), SITE(33378), t52981, uint32_t(2)); }); });
return undefined;
}
}
const Value t52982 = K_28112; needObject(t52982); Value c2_28119 = get(t52982, NM(154), SITE(33379)); Value time_28120 = get(t52982, NM(148), SITE(33380)); Value f3_28121 = get(t52982, NM(196), SITE(33381)); Value dz_28122 = get(t52982, NM(300), SITE(33382)); double m3_28123 = (num(f3_28121) / num(add(Value(z_28115), dz_28122))); Value x_28124 = ({ const Value t52983 = K_28112; ({ const Value t52984[] = {X_28114, Value(z_28115)}; invoke(t52983, NM(311), SITE(33383), t52984, uint32_t(2)); }); }); Value y02_28125 = ({ const Value t52985 = K_28112; ({ const Value t52986[] = {add(({ const Value t52987 = Q5_28113; ({ const Value t52988[] = {X_28114}; invoke(t52987, NM(381), SITE(33384), t52988, uint32_t(1)); }); }), Value(H6_28117)), Value(z_28115)}; invoke(t52985, NM(312), SITE(33385), t52986, uint32_t(2)); }); }); Value y12_28126 = ({ const Value t52989 = K_28112; ({ const Value t52990[] = {({ const Value t52991 = Q5_28113; ({ const Value t52992[] = {X_28114}; invoke(t52991, NM(381), SITE(33386), t52992, uint32_t(1)); }); }), Value(z_28115)}; invoke(t52989, NM(312), SITE(33387), t52990, uint32_t(2)); }); }); double W9_28127 = (w_28116 * m3_28123);
if ((less(x_28124, Value((num(get(get(K_28112, NM(107), SITE(33388)), NM(7), SITE(33389))) - (W9_28127 * 3.0))), 0) || less(x_28124, add(get(K_28112, NM(315), SITE(33390)), Value((W9_28127 * 3.0))), 1))) {
return undefined;
}
Value col_28128 = ({ const Value t52993 = K_28112; ({ const Value t52994[] = {listed({Value(120.0), Value(160.0), Value(190.0)}), listed({Value(226.0), Value(238.0), Value(244.0)}), Value((0.35 + (0.5 * num(get(get(K_28112, NM(186), SITE(33391)), NM(278), SITE(33392))))))}; invoke(t52993, NM(249), SITE(33393), t52994, uint32_t(3)); }); }); Value g_28129 = ({ const Value t52995 = c2_28119; ({ const Value t52996[] = {Value(0.0), y02_28125, Value(0.0), y12_28126}; invoke(t52995, NM(280), SITE(33394), t52996, uint32_t(4)); }); });
(void)({ const Value t52997 = g_28129; ({ const Value t52998[] = {Value(0.0), ({ const Value t52999 = K_28112; ({ const Value t53000[] = {col_28128, Value(0.85)}; invoke(t52999, NM(248), SITE(33395), t53000, uint32_t(2)); }); })}; invoke(t52997, NM(43), SITE(33396), t52998, uint32_t(2)); }); });
(void)({ const Value t53001 = g_28129; ({ const Value t53002[] = {Value(0.7), ({ const Value t53003 = K_28112; ({ const Value t53004[] = {col_28128, Value(0.55)}; invoke(t53003, NM(248), SITE(33397), t53004, uint32_t(2)); }); })}; invoke(t53001, NM(43), SITE(33398), t53002, uint32_t(2)); }); });
(void)({ const Value t53005 = g_28129; ({ const Value t53006[] = {Value(1.0), ({ const Value t53007 = K_28112; ({ const Value t53008[] = {col_28128, Value(0.25)}; invoke(t53007, NM(248), SITE(33399), t53008, uint32_t(2)); }); })}; invoke(t53005, NM(43), SITE(33400), t53006, uint32_t(2)); }); });
(void)({ const Value t53009 = g_28129; set(c2_28119, NM(25), t53009, SITE(33401)); t53009; });
(void)({ const Value t53010 = c2_28119; invoke(t53010, NM(174), SITE(33402), nullptr, uint32_t(0)); });
(void)({ const Value t53011 = c2_28119; ({ const Value t53012[] = {Value((num(x_28124) - (W9_28127 * 0.4))), y02_28125}; invoke(t53011, NM(181), SITE(33403), t53012, uint32_t(2)); }); });
(void)({ const Value t53013 = c2_28119; ({ const Value t53014[] = {add(x_28124, Value((W9_28127 * 0.4))), y02_28125}; invoke(t53013, NM(180), SITE(33404), t53014, uint32_t(2)); }); });
(void)({ const Value t53015 = c2_28119; ({ const Value t53016[] = {add(x_28124, Value((W9_28127 * 0.62))), y12_28126}; invoke(t53015, NM(180), SITE(33405), t53016, uint32_t(2)); }); });
(void)({ const Value t53017 = c2_28119; ({ const Value t53018[] = {Value((num(x_28124) - (W9_28127 * 0.62))), y12_28126}; invoke(t53017, NM(180), SITE(33406), t53018, uint32_t(2)); }); });
(void)({ const Value t53019 = c2_28119; invoke(t53019, NM(176), SITE(33407), nullptr, uint32_t(0)); });
(void)({ const Value t53020 = c2_28119; invoke(t53020, NM(174), SITE(33408), nullptr, uint32_t(0)); });
{ double i_28130 = 0.0;
for (; (i_28130 < 12.0); (i_28130 = (i_28130 + 1.0))) {
{
const Value t53022 = listOf(f61(time_28120, Value(0.16), Value(i_28130), seed2_28118)); Value u_28131 = element(t53022, 0.0); Value r_28132 = element(t53022, 1.0); Value q2_28133 = add(x_28124, Value(({ double t53024 = ((num(({ const Value t53023[] = {Value(1.0)}; call(r_28132, undefined, t53023, uint32_t(1)); })) - 0.5) * W9_28127); (t53024 * (0.8 + (0.4 * num(u_28131)))); }))); Value Y_28134 = ({ const Value t53025[] = {y02_28125, y12_28126, Value(({ double t53026 = ((num(u_28131) * num(u_28131)) * 0.4); (t53026 + (num(u_28131) * 0.6)); }))}; call(G.mix3_225, undefined, t53025, uint32_t(3)); });
(void)({ const Value t53027 = c2_28119; ({ const Value t53028[] = {q2_28133, Y_28134}; invoke(t53027, NM(181), SITE(33409), t53028, uint32_t(2)); }); });
(void)({ const Value t53029 = c2_28119; ({ const Value t53030[] = {q2_28133, Value(Jmin(num(y12_28126), num(add(Y_28134, Value(((num(y12_28126) - num(y02_28125)) * 0.09))))))}; invoke(t53029, NM(180), SITE(33410), t53030, uint32_t(2)); }); });
}
} }
(void)({ const Value t53033 = ({ const Value t53031 = K_28112; ({ const Value t53032[] = {G.WHITE19_2931, Value(0.5)}; invoke(t53031, NM(248), SITE(33411), t53032, uint32_t(2)); }); }); set(c2_28119, NM(173), t53033, SITE(33412)); t53033; });
(void)({ const double t53034 = 0.9; set(c2_28119, NM(177), Value(t53034), SITE(33413)); t53034; });
(void)({ const Value t53035 = c2_28119; invoke(t53035, NM(178), SITE(33414), nullptr, uint32_t(0)); });
{ double i_28135 = 0.0;
for (; (i_28135 < 4.0); (i_28135 = (i_28135 + 1.0))) {
(void)({ const Value t53037[] = {K_28112, ({ Value t53039 = add(x_28124, Value((((i_28135 - 1.5) * W9_28127) * 0.5))); add(t53039, Value((std::sin(({ double t53038 = (num(time_28120) * 0.4); (t53038 + i_28135); })) * 3.0))); }), Value((num(y12_28126) - (((2.0 + (Jmod(i_28135, 2.0) * 3.0)) * m3_28123) * 2.0))), Value(((W9_28127 * 0.9) + 5.0)), col_28128, Value(0.2)}; call(G.glow3_2430, undefined, t53037, uint32_t(6)); });
} }
return undefined;
}
// till2 97265
Value f3497(Value i_30407, Value j_30408, double g_30409, Value here3_30389, Value H22_30387, Value Y_30374, Value x02_30371, Value SP_30373) { Globals& G = *now_; 
if (!less(element(here3_30389, j_30408), Value(0.5), 1)) {
return null;
}
double a2_30410 = ({ Value t58183 = element(H22_30387, i_30407); (num(t58183) - num(element(Y_30374, i_30407))); }); double b_30411 = ({ Value t58184 = element(H22_30387, j_30408); (num(t58184) - num(element(Y_30374, j_30408))); }); Value t_30412 = ({ const Value t58185[] = {Value(((a2_30410 - g_30409) / ({ const double t58186 = (a2_30410 - b_30411); truthy(t58186) ? t58186 : 1.0; })))}; call(G.clamp4_224, undefined, t58185, uint32_t(1)); });
return listed({add(x02_30371, Value((num(({ const Value t58187[] = {i_30407, j_30408, t_30412}; call(G.mix3_225, undefined, t58187, uint32_t(3)); })) * num(SP_30373)))), ({ const Value t58188[] = {element(Y_30374, i_30407), element(Y_30374, j_30408), t_30412}; call(G.mix3_225, undefined, t58188, uint32_t(3)); }), ({ const Value t58189[] = {element(H22_30387, i_30407), element(H22_30387, j_30408), t_30412}; call(G.mix3_225, undefined, t58189, uint32_t(3)); })});
}
// greenboard 98362
Value f3610(Value K_31206, Value P15_31207, double a2_31208, double b_31209, double w_31210, double h4_31211, double X_31212, Value two8_31213) { Globals& G = *now_; if (missing(two8_31213)) two8_31213 = Value(false); 
Value f3_31214 = ({ const Value t60065[] = {K_31206}; call(G.near6_2426, undefined, t60065, uint32_t(1)); }); Value q2_31215 = ({ const Value t60066[] = {listed({Value(18.0), Value(104.0), Value(66.0)})}; call(f3_31214, undefined, t60066, uint32_t(1)); }); double k_31216 = std::fabs(Jround((X_31212 / 119.0))); Value ink_31217 = ({ const Value t60067 = K_31206; ({ const Value t60068[] = {({ const Value t60069 = K_31206; ({ const Value t60070[] = {({ const Value t60071 = get(K_31206, NM(186), SITE(37488)); ({ const Value t60072[] = {listed({Value(240.0), Value(244.0), Value(240.0)})}; invoke(t60071, NM(282), SITE(37489), t60072, uint32_t(1)); }); }), G.WHITE24_3139, Value((0.5 * num(({ const Value t60073[] = {K_31206}; call(G.eve3_3159, undefined, t60073, uint32_t(1)); }))))}; invoke(t60069, NM(249), SITE(37490), t60070, uint32_t(3)); }); }), Value(0.97)}; invoke(t60067, NM(248), SITE(37491), t60068, uint32_t(2)); }); });
(void)({ const Value t60074 = P15_31207; ({ const Value t60075[] = {Value(a2_31208), Value(b_31209), Value(w_31210), Value(h4_31211), q2_31215}; invoke(t60074, NM(107), SITE(37492), t60075, uint32_t(5)); }); });
(void)({ const Value t60076 = P15_31207; ({ const Value t60077[] = {listed({listed({listed({Value((a2_31208 + 0.12)), Value((b_31209 + 0.12))}), listed({Value(((a2_31208 + w_31210) - 0.12)), Value((b_31209 + 0.12))}), listed({Value(((a2_31208 + w_31210) - 0.12)), Value(((b_31209 + h4_31211) - 0.12))}), listed({Value((a2_31208 + 0.12)), Value(((b_31209 + h4_31211) - 0.12))}), listed({Value((a2_31208 + 0.12)), Value((b_31209 + 0.12))})})}), ink_31217, Value(Jmax(0.8, (0.05 * num(get(P15_31207, NM(250), SITE(37493))))))}; invoke(t60076, NM(261), SITE(37494), t60077, uint32_t(3)); }); });
Value n3_31218 = element(G.EXITS_3246, Jmod(k_31216, 12.0));
(void)({ const Value t60078 = P15_31207; ({ const Value t60079[] = {n3_31218, Value((a2_31208 + (w_31210 * 0.56))), Value((b_31209 + (h4_31211 * (truthy(two8_31213) ? 0.56 : 0.42)))), Value(Jmin((h4_31211 * 0.4), ((w_31210 * 0.62) / num(lengthOf(n3_31218, SITE(37495)))))), ink_31217}; invoke(t60078, NM(37), SITE(37496), t60079, uint32_t(5)); }); });
if (truthy(two8_31213)) {
(void)({ const Value t60080 = P15_31207; ({ const Value t60081[] = {element(G.EXITS_3246, Jmod((k_31216 + 5.0), 12.0)), Value((a2_31208 + (w_31210 * 0.56))), Value((b_31209 + (h4_31211 * 0.14))), Value(Jmin((h4_31211 * 0.3), ((w_31210 * 0.5) / 3.0))), ink_31217}; invoke(t60080, NM(37), SITE(37497), t60081, uint32_t(5)); }); });
}
(void)({ const Value t60082 = P15_31207; ({ const Value t60083[] = {Value((a2_31208 + 0.3)), Value((b_31209 + (h4_31211 * 0.62))), Value((w_31210 * 0.16)), Value((h4_31211 * 0.24)), ({ const Value t60084 = K_31206; ({ const Value t60085[] = {({ const Value t60086 = get(K_31206, NM(186), SITE(37498)); ({ const Value t60087[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; invoke(t60086, NM(282), SITE(37499), t60087, uint32_t(1)); }); })}; invoke(t60084, NM(248), SITE(37500), t60085, uint32_t(1)); }); })}; invoke(t60082, NM(107), SITE(37501), t60083, uint32_t(5)); }); });
(void)({ const Value t60088 = P15_31207; ({ const Value t60089[] = {Value(toStr(Value((Jmod(k_31216, 28.0) + 1.0)))), Value(((a2_31208 + 0.3) + (w_31210 * 0.08))), Value((b_31209 + (h4_31211 * 0.66))), Value((h4_31211 * 0.18)), ({ const Value t60090 = K_31206; ({ const Value t60091[] = {listed({Value(20.0), Value(40.0), Value(30.0)})}; invoke(t60090, NM(248), SITE(37502), t60091, uint32_t(1)); }); })}; invoke(t60088, NM(37), SITE(37503), t60089, uint32_t(5)); }); });
(void)({ const Value t60092 = P15_31207; ({ const Value t60093[] = {listed({listed({Value((a2_31208 + (w_31210 * 0.1))), Value((b_31209 + (h4_31211 * 0.14)))}), listed({Value((a2_31208 + (w_31210 * 0.1))), Value((b_31209 + (h4_31211 * 0.34)))}), listed({Value((a2_31208 + (w_31210 * 0.06))), Value((b_31209 + (h4_31211 * 0.34)))}), listed({Value((a2_31208 + (w_31210 * 0.12))), Value((b_31209 + (h4_31211 * 0.5)))}), listed({Value((a2_31208 + (w_31210 * 0.18))), Value((b_31209 + (h4_31211 * 0.34)))}), listed({Value((a2_31208 + (w_31210 * 0.14))), Value((b_31209 + (h4_31211 * 0.34)))}), listed({Value((a2_31208 + (w_31210 * 0.14))), Value((b_31209 + (h4_31211 * 0.14)))})}), ink_31217, Value(false)}; invoke(t60092, NM(260), SITE(37504), t60093, uint32_t(3)); }); });
return undefined;
}
// rails2 98374
Value f3611(Value K_31219, Value ahead3_31220) { Globals& G = *now_; if (missing(ahead3_31220)) ahead3_31220 = Value(false); 
const Value t60094 = K_31219; needObject(t60094); Value c2_31221 = get(t60094, NM(154), SITE(37505)); Value L3_31222 = get(t60094, NM(186), SITE(37506)); Value css12_31223 = get(t60094, NM(248), SITE(37507)); Value world_31224 = get(t60094, NM(144), SITE(37508)); Value PX_31225 = get(t60094, NM(311), SITE(37509)); Value PY_31226 = get(t60094, NM(312), SITE(37510)); Value f3_31227 = get(t60094, NM(196), SITE(37511)); Value dz_31228 = get(t60094, NM(300), SITE(37512)); Value time_31229 = get(t60094, NM(148), SITE(37513)); double z_31230 = G.FZ_3212; double m3_31231 = (num(f3_31227) / num(add(Value(z_31230), dz_31228))); double G17_31232 = 9.0; Value H6_31233 = get(G.METRO_367, NM(444), SITE(37514)); double a2_31234 = (std::floor(((num(get(K_31219, NM(142), SITE(37515))) - 14.0) / G17_31232)) - 1.0); double b_31235 = std::ceil((num(add(get(K_31219, NM(143), SITE(37516)), Value(14.0))) / G17_31232)); Value brick2_31237 = ({ const Value t60095[] = {K_31219}; call(G.near6_2426, undefined, t60095, uint32_t(1)); }); Value ink_31238 = ({ const Value t60096[] = {get(K_31219, NM(48), SITE(37517)), Value(0.5)}; call(css12_31223, undefined, t60096, uint32_t(2)); });
(void)({ const double t60097 = 0.8; set(c2_31221, NM(177), Value(t60097), SITE(37518)); t60097; });
{ double i_31243 = a2_31234;
for (; (i_31243 <= b_31235); (i_31243 = (i_31243 + 1.0))) {
{
double X_31244 = (i_31243 * G17_31232);
if (!f3612(Value((X_31244 + (G17_31232 / 2.0))), K_31219)) {
continue;
}
double s2_31245 = std::fabs(i_31243); Value P15_31246 = ({ const Value t60099[] = {K_31219, ({ const Value t60100[] = {Value(X_31244), Value(z_31230)}; call(PX_31225, undefined, t60100, uint32_t(2)); }), add(({ const Value t60101[] = {({ const Value t60102 = world_31224; ({ const Value t60103[] = {Value((X_31244 + (G17_31232 / 2.0)))}; invoke(t60102, NM(40), SITE(37519), t60103, uint32_t(1)); }); }), Value(z_31230)}; call(PY_31226, undefined, t60101, uint32_t(2)); }), Value(1.0)), Value(m3_31231), ink_31238}; call(G.pen6_3150, undefined, t60099, uint32_t(5)); }); Value wall5_31247 = ({ const Value t60104[] = {listed({Value(164.0), Value(98.0), Value(78.0)})}; call(brick2_31237, undefined, t60104, uint32_t(1)); });
if (!truthy(({ const Value t60105 = K_31219; ({ const Value t60106[] = {Value((X_31244 + (G17_31232 / 2.0))), Value(13.0)}; invoke(t60105, NM(320), SITE(37520), t60106, uint32_t(2)); }); }))) {
{
(void)({ const Value t60107 = P15_31246; ({ const Value t60108[] = {Value(0.0), Value((num(H6_31233) - 1.4)), Value(G17_31232), Value(2.4), ({ const Value t60109[] = {listed({Value(150.0), Value(156.0), Value(154.0)})}; call(brick2_31237, undefined, t60109, uint32_t(1)); })}; invoke(t60107, NM(107), SITE(37521), t60108, uint32_t(5)); }); });
if (truthy(({ const Value t60113 = ({ const Value t60110[] = {get(K_31219, NM(212), SITE(37522)), Value(i_31243)}; call(G.pierAt_3247, undefined, t60110, uint32_t(2)); }); !truthy(t60113) ? t60113 : Value(!truthy(({ const Value t60111 = K_31219; ({ const Value t60112[] = {Value((X_31244 - (G17_31232 / 2.0))), Value(13.0)}; invoke(t60111, NM(320), SITE(37523), t60112, uint32_t(2)); }); }))); }))) {
(void)({ const Value t60114 = P15_31246; ({ const Value t60115[] = {Value((-0.5)), Value(0.0), Value(1.0), Value((num(H6_31233) - 1.4)), ({ const Value t60116[] = {listed({Value(166.0), Value(164.0), Value(156.0)})}; call(brick2_31237, undefined, t60116, uint32_t(1)); })}; invoke(t60114, NM(107), SITE(37524), t60115, uint32_t(5)); }); });
}
continue;
}
}
(void)({ const Value t60117 = P15_31246; ({ const Value t60118[] = {Value(0.0), Value(0.0), Value(G17_31232), H6_31233, wall5_31247}; invoke(t60117, NM(107), SITE(37525), t60118, uint32_t(5)); }); });
(void)({ const Value t60119 = P15_31246; ({ const Value t60120[] = {({ const Value t60121 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t60122[] = {Value(function(w3614, "", 1, {Value(G17_31232)}, 2))}; invoke(t60121, NM(16), SITE(37526), t60122, uint32_t(1)); }); }), ({ const Value t60123[] = {K_31219, Value(0.1)}; call(G.shade7_3167, undefined, t60123, uint32_t(2)); }), Value(0.6)}; invoke(t60119, NM(261), SITE(37527), t60120, uint32_t(3)); }); });
Value u_31249 = f3613(1.0, s2_31245); Value arch4_31250 = listed({listed({Value(1.1), Value(0.0)}), listed({Value(1.1), Value(2.9)}), listed({Value(1.2), Value(4.6), Value((G17_31232 / 2.0)), Value(4.7)}), listed({Value((G17_31232 - 1.2)), Value(4.6), Value((G17_31232 - 1.1)), Value(2.9)}), listed({Value((G17_31232 - 1.1)), Value(0.0)})});
(void)({ const Value t60124 = P15_31246; ({ const Value t60125[] = {listed({listed({Value(0.75), Value(0.0)}), listed({Value(0.75), Value(2.9)}), listed({Value(0.9), Value(5.0), Value((G17_31232 / 2.0)), Value(5.1)}), listed({Value((G17_31232 - 0.9)), Value(5.0), Value((G17_31232 - 0.75)), Value(2.9)}), listed({Value((G17_31232 - 0.75)), Value(0.0)})}), ({ const Value t60126[] = {listed({Value(198.0), Value(184.0), Value(160.0)})}; call(brick2_31237, undefined, t60126, uint32_t(1)); })}; invoke(t60124, NM(501), SITE(37528), t60125, uint32_t(2)); }); });
(void)({ const Value t60127 = P15_31246; ({ const Value t60128[] = {arch4_31250, ({ const Value t60129[] = {listed({Value(58.0), Value(50.0), Value(48.0)})}; call(brick2_31237, undefined, t60129, uint32_t(1)); })}; invoke(t60127, NM(501), SITE(37529), t60128, uint32_t(2)); }); });
if (less(u_31249, Value(0.8), 0)) {
{
(void)({ const Value t60130 = P15_31246; ({ const Value t60131[] = {Value(1.2), Value(0.0), Value((G17_31232 - 2.4)), Value(2.7), ({ const Value t60132[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; call(brick2_31237, undefined, t60132, uint32_t(1)); })}; invoke(t60130, NM(107), SITE(37530), t60131, uint32_t(5)); }); });
(void)({ const Value t60133 = P15_31246; ({ const Value t60134[] = {Value(1.5), Value(0.8), Value(((G17_31232 - 3.0) * 0.55)), Value(1.5), ({ const Value t60135[] = {({ const Value t60136 = K_31219; ({ const Value t60137[] = {({ const Value t60138 = L3_31222; ({ const Value t60139[] = {listed({Value(110.0), Value(92.0), Value(72.0)})}; invoke(t60138, NM(282), SITE(37531), t60139, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(((0.9 * num(({ const Value t60140[] = {K_31219}; call(G.eve3_3159, undefined, t60140, uint32_t(1)); }))) + 0.1))}; invoke(t60136, NM(249), SITE(37532), t60137, uint32_t(3)); }); })}; call(css12_31223, undefined, t60135, uint32_t(1)); })}; invoke(t60133, NM(107), SITE(37533), t60134, uint32_t(5)); }); });
(void)({ const Value t60141 = P15_31246; ({ const Value t60142[] = {Value((1.6 + ((G17_31232 - 3.0) * 0.6))), Value(0.0), Value(((G17_31232 - 3.0) * 0.34)), Value(2.1), ({ const Value t60143[] = {({ const Value t60144 = K_31219; ({ const Value t60145[] = {({ const Value t60146 = L3_31222; ({ const Value t60147[] = {listed({Value(110.0), Value(92.0), Value(72.0)})}; invoke(t60146, NM(282), SITE(37534), t60147, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(((0.9 * num(({ const Value t60148[] = {K_31219}; call(G.eve3_3159, undefined, t60148, uint32_t(1)); }))) + 0.1))}; invoke(t60144, NM(249), SITE(37535), t60145, uint32_t(3)); }); })}; call(css12_31223, undefined, t60143, uint32_t(1)); })}; invoke(t60141, NM(107), SITE(37536), t60142, uint32_t(5)); }); });
(void)({ const Value t60149[] = {K_31219, P15_31246, Value((1.5 + ((G17_31232 - 3.0) * 0.58))), Value(2.3), Value(((G17_31232 - 3.0) * 0.4)), Value(0.8), ({ const Value t60150[] = {listed({listed({Value(156.0), Value(44.0), Value(40.0)}), listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(52.0), Value(78.0), Value(60.0)})}), f3613(2.0, s2_31245)}; call(G.pickOf3_3214, undefined, t60150, uint32_t(2)); }), ({ const Value t60151[] = {listed({TX(2261), TX(2262), TX(2262), TX(2300), TX(2262), TX(2262)}), Value(s2_31245)}; call(G.turnOf_3211, undefined, t60151, uint32_t(2)); })}; call(G.noren_3173, undefined, t60149, uint32_t(8)); });
(void)({ const Value t60152[] = {K_31219, P15_31246, Value(1.4), Value(2.75), Value((G17_31232 - 2.8)), Value(0.85), ({ const Value t60153[] = {listed({TX(2280), TX(2281), TX(2282), TX(2300), TX(2301), TX(2257)}), Value(s2_31245)}; call(G.turnOf_3211, undefined, t60153, uint32_t(2)); }), ({ const Value t60154[] = {listed({listed({Value(186.0), Value(40.0), Value(34.0)}), listed({Value(240.0), Value(226.0), Value(190.0)}), listed({Value(240.0), Value(226.0), Value(190.0)}), listed({Value(30.0), Value(60.0), Value(120.0)})}), f3613(5.0, s2_31245)}; call(G.pickOf3_3214, undefined, t60154, uint32_t(2)); }), made(SHAPE(554), {Value(1.0)})}; call(G.plate4_3165, undefined, t60152, uint32_t(9)); });
{ double e_31253 = 0.0;
for (; (e_31253 < 4.0); (e_31253 = (e_31253 + 1.0))) {
(void)({ const Value t60156[] = {K_31219, P15_31246, Value((1.7 + (e_31253 * 1.85))), Value((2.4 - (0.1 * double(i32(e_31253) & i32(1.0))))), Value(0.4), Value(0.62), (truthy(double(i32(e_31253) & i32(1.0))) ? TX(2) : TX(2283)), ((e_31253 == 2.0) ? listed({Value(244.0), Value(238.0), Value(220.0)}) : ({ 0.0; undefined; })), ((e_31253 == 2.0) ? listed({Value(180.0), Value(40.0), Value(36.0)}) : ({ 0.0; undefined; }))}; call(G.chochin_3172, undefined, t60156, uint32_t(9)); });
} }
if ((less(({ const Value t60157[] = {K_31219}; call(G.hourOf_3148, undefined, t60157, uint32_t(1)); }), Value(16.0), 1) || less(({ const Value t60158[] = {K_31219}; call(G.hourOf_3148, undefined, t60158, uint32_t(1)); }), Value(1.0), 0))) {
{
{ double e_31254 = 0.0;
for (; (e_31254 < 3.0); (e_31254 = (e_31254 + 1.0))) {
if (less(f3613((10.0 + e_31254), s2_31245), Value(0.7), 0)) {
{
(void)({ const Value t60160 = P15_31246; ({ const Value t60161[] = {Value(((2.0 + (e_31254 * 2.0)) + 0.3)), Value(0.0), Value(0.5), Value(0.7), ({ const Value t60162[] = {listed({Value(206.0), Value(170.0), Value(60.0)})}; call(brick2_31237, undefined, t60162, uint32_t(1)); })}; invoke(t60160, NM(107), SITE(37537), t60161, uint32_t(5)); }); });
(void)({ const Value t60163 = K_31219; ({ const Value t60164[] = {Value(((X_31244 + 2.0) + (e_31254 * 2.0))), Value((z_31230 - 1.0)), ({ Obj* t60165 = object(3); copyInto(t60165, ({ const Value t60166 = K_31219; ({ const Value t60167[] = {Value(((s2_31245 * 7.0) + e_31254))}; invoke(t60166, NM(368), SITE(37538), t60167, uint32_t(1)); }); })); t60165->put(NM(138), (less(f3613((14.0 + e_31254), s2_31245), Value(0.5), 0) ? TX(921) : TX(65))); t60165->put(NM(139), Value((truthy(double(i32(e_31254) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t60165}; })}; invoke(t60163, NM(151), SITE(37539), t60164, uint32_t(3)); }); });
}
}
} }
}
}
if (less(({ const Value t60168[] = {K_31219}; call(G.eve3_3159, undefined, t60168, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t60169[] = {K_31219, P15_31246, Value(1.2), Value(0.0), Value((G17_31232 - 2.4)), Value(2.7), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.34)}; call(G.halo4_3164, undefined, t60169, uint32_t(8)); });
}
}
} else {
if (less(u_31249, Value(0.9), 0)) {
{
{ double e_31255 = 0.0;
for (; (e_31255 < 3.0); (e_31255 = (e_31255 + 1.0))) {
if (truthy(get(K_31219, NM(1501), SITE(37540)))) { (void)({ const Value t60171 = P15_31246; ({ const Value t60172[] = {listed({listed({listed({Value((2.0 + (e_31255 * 1.8))), Value(0.0)}), listed({Value((2.4 + (e_31255 * 1.8))), Value(0.9)}), listed({Value((3.0 + (e_31255 * 1.8))), Value(0.9)}), listed({Value((3.2 + (e_31255 * 1.8))), Value(0.0)})})}), ({ const Value t60173[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(brick2_31237, undefined, t60173, uint32_t(1)); }), Value(1.2)}; invoke(t60171, NM(261), SITE(37541), t60172, uint32_t(3)); }); });
 }
} }
}
} else {
{
(void)({ const Value t60174 = P15_31246; ({ const Value t60175[] = {Value(1.3), Value(0.0), Value((G17_31232 - 2.6)), Value(2.6), ({ const Value t60176[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(brick2_31237, undefined, t60176, uint32_t(1)); })}; invoke(t60174, NM(107), SITE(37542), t60175, uint32_t(5)); }); });
(void)f3557(K_31219, P15_31246, Value(2.0), Value(s2_31245), MISSING);
(void)f3557(K_31219, P15_31246, Value(3.1), Value((s2_31245 + 1.0)), MISSING);
}
}
}
(void)({ const Value t60177 = P15_31246; ({ const Value t60178[] = {Value((-0.05)), Value((num(H6_31233) - 0.5)), Value((G17_31232 + 0.1)), Value(0.5), ({ const Value t60179[] = {listed({Value(196.0), Value(188.0), Value(172.0)})}; call(brick2_31237, undefined, t60179, uint32_t(1)); })}; invoke(t60177, NM(107), SITE(37543), t60178, uint32_t(5)); }); });
}
} }
Value run9_31239 = (truthy(ahead3_31220) ? Value(array()) : ({ Arr* t60180 = array(1); spread(t60180, ({ const Value t60181[] = {({ const Value t60184 = ({ const Value t60182 = listed({Value((num(get(K_31219, NM(142), SITE(37544))) - 60.0)), get(K_31219, NM(77), SITE(37545)), add(get(K_31219, NM(143), SITE(37546)), Value(60.0))}); ({ const Value t60183[] = {Value(function(w3615, "", 1, {K_31219}, 2))}; invoke(t60182, NM(16), SITE(37547), t60183, uint32_t(1)); }); }); ({ const Value t60185[] = {Value(function(w3616, "", 1, {}, 2))}; invoke(t60184, NM(52), SITE(37548), t60185, uint32_t(1)); }); })}; construct(global(NM(472), SITE(37549)), t60181, uint32_t(1)); })); Value{t60180}; }));
for (Walk t60186(run9_31239); t60186.next();) { Value t_31258 = t60186.now();
for (Walk t60187(listed({Value(0.0), Value(1.0)})); t60187.next();) { Value k_31259 = t60187.now();
{
Value A3_31260 = get(t_31258, NM(120), SITE(37550)); Value T5_31261 = f67(A3_31260, get(t_31258, NM(121), SITE(37551)), k_31259, time_31229);
if (!truthy(T5_31261)) {
continue;
}
const Value t60188 = T5_31261; needObject(t60188); Value dir_31262 = get(t60188, NM(139), SITE(37552)); Value X_31263 = get(t60188, NM(7), SITE(37553)); Value q2_31264 = get(t60188, NM(188), SITE(37554));
{ double e_31265 = 0.0;
for (; ({ double t60190 = e_31265; less(Value(t60190), get(G.METRO_367, NM(187), SITE(37555)), 0); }); (e_31265 = (e_31265 + 1.0))) {
{
Value Xc_31266 = add(X_31263, Value(({ double t60191 = (e_31265 + 0.5); (t60191 * num(get(G.METRO_367, NM(186), SITE(37556)))); }))); Value x_31267 = ({ const Value t60192[] = {Xc_31266, Value(((z_31230 + 1.0) + (num(k_31259) * 4.0)))}; call(PX_31225, undefined, t60192, uint32_t(2)); }); double mm_31268 = (num(f3_31227) / num(add(Value(((z_31230 + 1.0) + (num(k_31259) * 4.0))), dz_31228)));
if ((((less(x_31267, Value((num(get(get(K_31219, NM(107), SITE(37557)), NM(7), SITE(37558))) - (12.0 * mm_31268))), 0) || less(x_31267, add(get(K_31219, NM(315), SITE(37559)), Value((12.0 * mm_31268))), 1)) || less(Xc_31266, A3_31260, 0)) || less(Xc_31266, get(t_31258, NM(121), SITE(37560)), 1))) {
continue;
}
(void)({ Value t60198 = ({ const Value t60193[] = {add(add(({ const Value t60194 = world_31224; ({ const Value t60195[] = {Xc_31266}; invoke(t60194, NM(40), SITE(37561), t60195, uint32_t(1)); }); }), H6_31233), Value(0.5)), Value(((z_31230 + 1.0) + (num(k_31259) * 4.0)))}; call(PY_31226, undefined, t60193, uint32_t(2)); }); double t60199 = ((less(dir_31262, Value(0.0), 1) ? ({ double t60197 = e_31265; (t60197 == (num(get(G.METRO_367, NM(187), SITE(37563))) - 1.0)); }) : (e_31265 == 0.0)) ? 1.0 : ((less(dir_31262, Value(0.0), 1) ? (e_31265 == 0.0) : ({ double t60196 = e_31265; (t60196 == (num(get(G.METRO_367, NM(187), SITE(37562))) - 1.0)); })) ? (-1.0) : 0.0)); f3617(K_31219, x_31267, t60198, mm_31268, q2_31264, dir_31262, t60199, e_31265, undefined); });
}
} }
}
}
}
(void)({ const Value t60200 = c2_31221; invoke(t60200, NM(174), SITE(37564), nullptr, uint32_t(0)); });
bool p_31240 = false;
Value l_31241 = Value(array());
{ double X_31269 = (num(get(K_31219, NM(142), SITE(37565))) - 20.0);
for (; ({ double t60202 = X_31269; less(Value(t60202), add(get(K_31219, NM(143), SITE(37566)), Value(20.0)), 2); }); (void)(X_31269 = (X_31269 + 6.0))) {
(void)({ const Value t60203 = l_31241; ({ const Value t60204[] = {Value(X_31269)}; invoke(t60203, NM(2), SITE(37567), t60204, uint32_t(1)); }); });
} }
for (Walk t60205(listed({Value(1.2), Value(0.0)})); t60205.next();) { Value h4_31270 = t60205.now();
{
(void)(p_31240 = false);
(void)({ const Value t60206 = c2_31221; invoke(t60206, NM(174), SITE(37568), nullptr, uint32_t(0)); });
for (Walk t60207(l_31241); t60207.next();) { Value X_31271 = t60207.now();
{
if (!f3612(X_31271, K_31219)) {
{
(void)(p_31240 = false);
continue;
}
}
(void)({ const Value t60208 = c2_31221; const Value t60209 = element(t60208, (p_31240 ? TX(106) : TX(107))); ({ const Value t60210[] = {({ const Value t60211[] = {X_31271, Value(z_31230)}; call(PX_31225, undefined, t60211, uint32_t(2)); }), ({ const Value t60212[] = {add(add(({ const Value t60213 = world_31224; ({ const Value t60214[] = {X_31271}; invoke(t60213, NM(40), SITE(37569), t60214, uint32_t(1)); }); }), H6_31233), h4_31270), Value(z_31230)}; call(PY_31226, undefined, t60212, uint32_t(2)); })}; call(t60209, t60208, t60210, uint32_t(2)); }); });
(void)(p_31240 = true);
}
}
(void)({ const Value t60218 = ({ const Value t60216 = ({ const Value t60215[] = {K_31219}; call(G.near6_2426, undefined, t60215, uint32_t(1)); }); ({ const Value t60217[] = {(truthy(h4_31270) ? listed({Value(170.0), Value(174.0), Value(172.0)}) : listed({Value(140.0), Value(140.0), Value(134.0)}))}; call(t60216, undefined, t60217, uint32_t(1)); }); }); set(c2_31221, NM(173), t60218, SITE(37570)); t60218; });
(void)({ const double t60219 = (truthy(h4_31270) ? 1.4 : Jmax(2.0, (0.9 * m3_31231))); set(c2_31221, NM(177), Value(t60219), SITE(37571)); t60219; });
(void)({ const Value t60220 = c2_31221; invoke(t60220, NM(178), SITE(37572), nullptr, uint32_t(0)); });
}
}
{ double X_31272 = (std::ceil(((num(get(K_31219, NM(142), SITE(37573))) - 20.0) / 2.2)) * 2.2);
for (; ({ double t60222 = X_31272; less(Value(t60222), add(get(K_31219, NM(143), SITE(37574)), Value(20.0)), 0); }); (void)(X_31272 = (X_31272 + 2.2))) {
if (f3612(Value(X_31272), K_31219)) {
{
(void)({ const Value t60223 = c2_31221; ({ const Value t60224[] = {({ const Value t60225[] = {Value(X_31272), Value(z_31230)}; call(PX_31225, undefined, t60225, uint32_t(2)); }), ({ const Value t60226[] = {add(({ const Value t60227 = world_31224; ({ const Value t60228[] = {Value(X_31272)}; invoke(t60227, NM(40), SITE(37575), t60228, uint32_t(1)); }); }), H6_31233), Value(z_31230)}; call(PY_31226, undefined, t60226, uint32_t(2)); })}; invoke(t60223, NM(181), SITE(37576), t60224, uint32_t(2)); }); });
(void)({ const Value t60229 = c2_31221; ({ const Value t60230[] = {({ const Value t60231[] = {Value(X_31272), Value(z_31230)}; call(PX_31225, undefined, t60231, uint32_t(2)); }), ({ const Value t60232[] = {add(add(({ const Value t60233 = world_31224; ({ const Value t60234[] = {Value(X_31272)}; invoke(t60233, NM(40), SITE(37577), t60234, uint32_t(1)); }); }), H6_31233), Value(1.2)), Value(z_31230)}; call(PY_31226, undefined, t60232, uint32_t(2)); })}; invoke(t60229, NM(180), SITE(37578), t60230, uint32_t(2)); }); });
}
}
} }
(void)({ const double t60235 = 0.8; set(c2_31221, NM(177), Value(t60235), SITE(37579)); t60235; });
(void)({ const Value t60239 = ({ const Value t60237 = ({ const Value t60236[] = {K_31219}; call(G.near6_2426, undefined, t60236, uint32_t(1)); }); ({ const Value t60238[] = {listed({Value(170.0), Value(174.0), Value(172.0)})}; call(t60237, undefined, t60238, uint32_t(1)); }); }); set(c2_31221, NM(173), t60239, SITE(37580)); t60239; });
(void)({ const Value t60240 = c2_31221; invoke(t60240, NM(178), SITE(37581), nullptr, uint32_t(0)); });
if (truthy(ahead3_31220)) {
return undefined;
}
{ double X_31273 = (std::ceil(((num(get(K_31219, NM(142), SITE(37582))) - 30.0) / 36.0)) * 36.0);
for (; ({ double t60242 = X_31273; less(Value(t60242), add(get(K_31219, NM(143), SITE(37583)), Value(30.0)), 0); }); (void)(X_31273 = (X_31273 + 36.0))) {
if (f3612(Value(X_31273), K_31219)) {
{
Value P15_31274 = ({ const Value t60243[] = {K_31219, ({ const Value t60244[] = {Value(X_31273), Value(z_31230)}; call(PX_31225, undefined, t60244, uint32_t(2)); }), ({ const Value t60245[] = {add(({ const Value t60246 = world_31224; ({ const Value t60247[] = {Value(X_31273)}; invoke(t60246, NM(40), SITE(37584), t60247, uint32_t(1)); }); }), H6_31233), Value(z_31230)}; call(PY_31226, undefined, t60245, uint32_t(2)); }), Value(m3_31231), ink_31238}; call(G.pen6_3150, undefined, t60243, uint32_t(5)); });
(void)({ const Value t60248 = P15_31274; ({ const Value t60249[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.4)})}), listed({listed({Value(0.0), Value(6.6)}), listed({Value(2.6), Value(6.9)})})}), ({ const Value t60251 = ({ const Value t60250[] = {K_31219}; call(G.near6_2426, undefined, t60250, uint32_t(1)); }); ({ const Value t60252[] = {listed({Value(120.0), Value(126.0), Value(128.0)})}; call(t60251, undefined, t60252, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * m3_31231)))}; invoke(t60248, NM(261), SITE(37585), t60249, uint32_t(3)); }); });
if (f3612(Value((X_31273 + 36.0)), K_31219)) {
(void)({ const Value t60253 = P15_31274; ({ const Value t60254[] = {listed({listed({listed({Value(0.0), Value(6.2)}), listed({Value(18.0), Value(5.9)}), listed({Value(36.0), Value(6.2)})}), listed({listed({Value(0.0), Value(7.2)}), listed({Value(18.0), Value(6.4)}), listed({Value(36.0), Value(7.2)})})}), ({ const Value t60255[] = {get(K_31219, NM(48), SITE(37586)), Value(0.5)}; call(css12_31223, undefined, t60255, uint32_t(2)); }), Value(0.7)}; invoke(t60253, NM(261), SITE(37587), t60254, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 98659
Value w3641(const Call& c) { Globals& G = *now_; (void)c;   const Value K_31442 = c.fn->held_()[0];  Value X_31451 = c[0]; 
return ({ const Value t60657[] = {K_31442, X_31451}; call(G.deckAt_3249, undefined, t60657, uint32_t(2)); });
}
// function 99647
Value w3712(const Call& c) { (void)c;   const Value a2_32052 = c.fn->held_()[0];  Value __32053 = c[0]; Value e_32054 = c[1]; 
return listed({listed({Value(({ double t62545 = (num(a2_32052) - 15.0); (t62545 + (num(e_32054) * 5.0)); })), Value(0.7)}), listed({Value(({ double t62546 = (num(a2_32052) - 15.0); (t62546 + (num(e_32054) * 5.0)); })), Value((19.0 - ((16.0 * std::sqrt(Jmax(0.0, (1.0 - Jpow((((-15.0) + (num(e_32054) * 5.0)) / 16.0), 2.0))))) * 0.28)))})});
}
// function 99648
Value w3714(const Call& c) { (void)c;   const Value a2_32052 = c.fn->held_()[0];  Value e_32056 = c[0]; 
return listed({listed({add(a2_32052, Value(10.0)), Value((0.7 + (truthy(double(i32(num(e_32056)) & i32(1.0))) ? 0.0 : 9.0)))}), listed({add(a2_32052, Value(15.0)), Value((0.7 + (truthy(double(i32(num(e_32056)) & i32(1.0))) ? 9.0 : 0.0)))})});
}
// pt 104333
Value f3871(Value X_33350, Value o_33351, Value y_33352, Value C6_33347, Value sc_33338, Value out10_33340) { Globals& G = *now_; 
Value p_33353 = ({ const Value t64685 = C6_33347; ({ const Value t64686[] = {X_33350}; invoke(t64685, NM(191), SITE(39909), t64686, uint32_t(1)); }); });
if (!truthy(p_33353)) {
(void)({ const Value t64687 = C6_33347; ({ const Value t64688[] = {X_33350, (p_33353 = ({ const Value t64689 = sc_33338; ({ const Value t64690[] = {X_33350, out10_33340}; invoke(t64689, NM(188), SITE(39910), t64690, uint32_t(2)); }); }))}; invoke(t64687, NM(194), SITE(39911), t64688, uint32_t(2)); }); });
}
Value v_33354 = ({ const Value t64691[] = {p_33353, o_33351}; call(G.bow2_3389, undefined, t64691, uint32_t(2)); });
return listed({({ Value t64692 = get(p_33353, NM(7), SITE(39912)); add(t64692, Value((num(get(p_33353, NM(154), SITE(39913))) * num(v_33354)))); }), Value((num(y_33352) - num(get(out10_33340, NM(8), SITE(39914))))), ({ Value t64693 = get(p_33353, NM(133), SITE(39915)); add(t64693, Value((num(get(p_33353, NM(140), SITE(39916))) * num(v_33354)))); })});
}
// function 104588
Value w3912(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33548 = c.fn->held_()[0];  Value e_33583 = c[0]; 
return ({ const Value t65230[] = {({ const Value t65231[] = {sc_33548, get(e_33583, NM(1016), SITE(40387))}; call(G.A__3462, undefined, t65231, uint32_t(2)); }), ({ const Value t65232[] = {listed({Value(255.0), Value(240.0), Value(205.0)}), get(get(e_33583, NM(1016), SITE(40388)), NM(576), SITE(40389))}; call(G.dim3_3450, undefined, t65232, uint32_t(2)); }), Value((0.9 * num(get(get(e_33583, NM(1016), SITE(40390)), NM(152), SITE(40391)))))}; call(G.mixc6_3449, undefined, t65230, uint32_t(3)); });
}
// function 104639
Value w3938(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33630 = c.fn->held_()[0];  Value e_33638 = c[0]; 
return ({ const Value t65294[] = {sc_33630, get(e_33638, NM(1016), SITE(40479))}; call(G.R__3463, undefined, t65294, uint32_t(2)); });
}
// function 106189
Value w4054(const Call& c) { (void)c;     Value u_34539 = c[0]; 
return Value((1.0 - num(u_34539)));
}
// look 108880
Value w4138(const Call& c) { Globals& G = *now_; (void)c;   const Value w_35178 = c.fn->held_()[0];   
return made(SHAPE(621), {({ const Value t67729 = get(({ const Value t67728[] = {w_35178}; call(G.siteOf_3597, undefined, t67728, uint32_t(1)); }), NM(306), SITE(41725)); truthy(t67729) ? t67729 : listed({Value(102.0), Value(103.0), Value(105.0)}); })});
}
// function 111192
Value w4217(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_35909 = c.fn->held_()[0]; const double mid5_35911 = num(c.fn->held_()[1]);  Value s2_35918 = c[0]; 
return ({ const bool t69015 = (((({ Value t69007 = get(q2_35909, NM(237), SITE(42564)); less(t69007, Value((num(get(s2_35918, NM(237), SITE(42565))) - 0.35)), 1); }) && ({ Value t69008 = get(q2_35909, NM(238), SITE(42566)); less(t69008, add(get(s2_35918, NM(238), SITE(42567)), Value(0.35)), 0); })) && ({ Value t69009 = get(q2_35909, NM(239), SITE(42568)); less(t69009, Value((num(get(s2_35918, NM(239), SITE(42569))) - 0.5)), 1); })) && ({ Value t69010 = get(q2_35909, NM(240), SITE(42570)); less(t69010, add(get(s2_35918, NM(240), SITE(42571)), Value(0.25)), 0); })); !t69015 ? Value(t69015) : ({ const Value t69011[] = {get(s2_35918, NM(236), SITE(42572)), ({ const Value t69012[] = {Value(mid5_35911), add(get(s2_35918, NM(237), SITE(42573)), Value(0.02)), Value((num(get(s2_35918, NM(238), SITE(42574))) - 0.02))}; call(G.clamp4_224, undefined, t69012, uint32_t(3)); }), Value(({ double t69014 = (num(({ Value t69013 = get(q2_35909, NM(239), SITE(42575)); add(t69013, get(q2_35909, NM(240), SITE(42576))); })) / 2.0); Jmin(t69014, (num(get(s2_35918, NM(240), SITE(42577))) - 0.05)); }))}; call(G.inside9_3695, undefined, t69011, uint32_t(3)); }); });
}
// tone3 112618
Value w4411(const Call& c) { (void)c;     Value q2_36994 = c[0]; 
return q2_36994;
}
// Y 114341
Value f4572(double i2_38034, double j_38035, Value l_37990, Value N8_38024) { 
return ({ Value t72660 = get(element(l_37990, i2_38034), NM(203), SITE(45329)); add(t72660, Value(({ double t72659 = (({ Value t72658 = get(element(l_37990, i2_38034), NM(197), SITE(45330)); (num(t72658) - num(get(element(l_37990, i2_38034), NM(203), SITE(45331)))); }) * j_38035); (t72659 / (num(N8_38024) - 1.0)); }))); });
}
// lev 114379
Value f4590(Value p_38123, Value sc_38059) { Globals& G = *now_; 
return add(({ const Value t72806[] = {sc_38059, get(p_38123, NM(77), SITE(45399))}; call(G.levelOf_3849, undefined, t72806, uint32_t(2)); }), Value(0.02));
}
// function 114394
Value w4597(const Call& c) { Globals& G = *now_; (void)c;   const Value mid5_38146 = c.fn->held_()[0]; const Value k_38155 = c.fn->held_()[1];  Value q2_38162 = c[0]; Value e_38163 = c[1]; 
return ({ Value t72829 = ({ const Value t72828[] = {element(mid5_38146, e_38163), q2_38162, k_38155}; call(G.mix3_225, undefined, t72828, uint32_t(3)); }); add(t72829, Value((equal(e_38163, Value(1.0)) ? 0.05 : 0.0))); });
}
// function 117306
Value w4617(const Call& c) { Globals& G = *now_; (void)c;   const Value r_38255 = c.fn->held_()[0]; const double k_38258 = num(c.fn->held_()[1]);  Value e_38262 = c[0]; Value j_38263 = c[1]; 
return ({ const Value t72897[] = {e_38262, element(get(r_38255, NM(140), SITE(45448)), j_38263), Value(k_38258)}; call(G.mix3_225, undefined, t72897, uint32_t(3)); });
}
// rear 117600
Value w4679(const Call& c) { (void)c;   const Value box10_38576 = c.fn->held_()[0]; const Value glass3_38580 = c.fn->held_()[1]; const double h4_38574 = num(c.fn->held_()[2]); const double W9_38577 = num(c.fn->held_()[3]); const double low9_38581 = num(c.fn->held_()[4]); const Value sec7_38578 = c.fn->held_()[5];  Value P15_38587 = c[0]; 
(void)({ const Value t73320 = P15_38587; ({ const Value t73321[] = {f4674(undefined, sec7_38578)}; invoke(t73320, NM(196), SITE(45704), t73321, uint32_t(1)); }); });
if (!truthy(box10_38576)) {
{
(void)({ const Value t73322 = P15_38587; ({ const Value t73323[] = {glass3_38580, TX(1477)}; invoke(t73322, NM(196), SITE(45705), t73323, uint32_t(2)); }); });
}
} else {
(void)({ const Value t73324 = P15_38587; ({ const Value t73325[] = {glue({TX(2549), Value((h4_38574 - 6.0))}), Value(0.8), TX(2550), Value(0.7)}; invoke(t73324, NM(198), SITE(45706), t73325, uint32_t(4)); }); });
}
(void)({ const Value t73326 = P15_38587; ({ const Value t73327[] = {TX(46), glue({TX(1694), Value((W9_38577 * 0.72)), TX(1), Value((low9_38581 * 0.62)), TX(2551), Value((W9_38577 * 0.2)), TX(2552), Value((low9_38581 * 0.16)), TX(2551), Value(((-W9_38577) * 0.2)), TX(2548)})}; invoke(t73326, NM(272), SITE(45707), t73327, uint32_t(2)); }); });
(void)({ const Value t73328 = P15_38587; ({ const Value t73329[] = {glue({TX(1694), Value(((-W9_38577) * 0.9)), TX(1), Value((low9_38581 * 0.34)), TX(2551), Value((W9_38577 * 1.8)), TX(2552), Value((low9_38581 * 0.12)), TX(2551), Value(((-W9_38577) * 1.8)), TX(2548)}), TX(1470)}; invoke(t73328, NM(196), SITE(45708), t73329, uint32_t(2)); }); });
(void)({ const Value t73330 = P15_38587; ({ const Value t73331[] = {Value(0.0), Value((low9_38581 * 0.52)), Value(50.0), Value(11.0)}; invoke(t73330, NM(600), SITE(45709), t73331, uint32_t(4)); }); });
(void)({ const Value t73332 = P15_38587; ({ const Value t73333[] = {glue({TX(1694), Value(((-W9_38577) * 0.8)), TX(2553), Value((W9_38577 * 1.6)), TX(2554), Value(((-W9_38577) * 1.6)), TX(2548)}), TX(2555)}; invoke(t73332, NM(196), SITE(45710), t73333, uint32_t(2)); }); });
return undefined;
}
// glass2 118507
Value f4843(Value P15_39568, Value d_39569, Value y02_39570, Value y12_39571, Value f3_39572) { Globals& G = *now_; if (missing(f3_39572)) f3_39572 = Value(1.6); 
(void)({ const Value t74830 = P15_39568; ({ const Value t74831[] = {d_39569, Value((2.0 * num(f3_39572))), TX(1477), Value(1.0)}; invoke(t74830, NM(198), SITE(46496), t74831, uint32_t(4)); }); });
(void)({ const Value t74832 = P15_39568; ({ const Value t74833[] = {d_39569, y02_39570, y12_39571, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY3_3933})})}; invoke(t74832, NM(251), SITE(46497), t74833, uint32_t(4)); }); });
return undefined;
}
// most 136366
double f4930(Value l_40027, Value pad3_40028, Value room8_40016) { 
return Jmax(1.0, ({ Value t76194 = lengthOf(l_40027, SITE(47119)); Jmin(num(t76194), std::floor(({ Value t76193 = add(room8_40016, Value(6.0)); (num(t76193) / num(add(add(({ const Value t76189 = global(NM(14), SITE(47120)); ({ Arr* t76190 = array(1); spread(t76190, ({ const Value t76191 = l_40027; ({ const Value t76192[] = {Value(function(w4931, "", 1, {}, 2))}; invoke(t76191, NM(16), SITE(47121), t76192, uint32_t(1)); }); })); const Value t76190r = invoke(t76189, NM(303), SITE(47122), t76190->a, uint32_t(t76190->n)); keep(t76190); t76190r; }); }), pad3_40028), Value(6.0)))); }))); }));
}
// function 145867
Value w5023(const Call& c) { (void)c;   const Value x_40775 = c.fn->held_()[0]; const Value P15_40790 = c.fn->held_()[1];  Value p_40809 = c[0]; Value n3_40810 = c[1]; 
return ({ const Value t77733 = x_40775; const Value t77734 = element(t77733, (truthy(n3_40810) ? TX(106) : TX(107))); ({ Arr* t77735 = array(1); spread(t77735, ({ Arr* t77736 = array(1); spread(t77736, p_40809); const Value t77736r = call(P15_40790, undefined, t77736->a, uint32_t(t77736->n)); keep(t77736); t77736r; })); const Value t77735r = call(t77734, t77733, t77735->a, uint32_t(t77735->n)); keep(t77735); t77735r; }); });
}
// function 156727
Value w5165(const Call& c) { (void)c;     Value x_41510 = c[0]; 
return get(x_41510, NM(668), SITE(49346));
}
// function 159067
Value w5330(const Call& c) { (void)c;     Value x_42040 = c[0]; 
return get(x_42040, NM(2135), SITE(50683));
}
// function 161030
Value w5450(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_42481 = c.fn->held_()[0];  Value id_42501 = c[0]; 
return ({ const Value t82513[] = {s2_42481, id_42501}; call(G.nameOf_5061, undefined, t82513, uint32_t(2)); });
}
// function 161276
Value w5483(const Call& c) { (void)c;     Value x_42593 = c[0]; 
return Value(!truthy(get(x_42593, NM(879), SITE(53037))));
}
// function 164113
Value w5711(const Call& c) { (void)c;     Value p2_43382 = c[0]; 
(void)({ const Value t84782 = p2_43382; ({ const Value t84783[] = {Value(0.0), Value(0.0), Value(0.22), Value(0.13), TX(4117)}; invoke(t84782, NM(152), SITE(54164), t84783, uint32_t(5)); }); });
(void)({ const Value t84784 = p2_43382; ({ const Value t84785[] = {listed({listed({Value(0.0), Value(0.13)}), listed({Value(0.11), Value(0.06)}), listed({Value(0.22), Value(0.13)})}), TX(4118), Value(0.006)}; invoke(t84784, NM(198), SITE(54165), t84785, uint32_t(3)); }); });
(void)({ const Value t84786 = p2_43382; ({ const Value t84787[] = {Value(0.17), Value(0.085), Value(0.035), Value(0.035), TX(4111), Value(0.0)}; invoke(t84786, NM(152), SITE(54166), t84787, uint32_t(6)); }); });
(void)({ const Value t84788 = p2_43382; ({ const Value t84789[] = {TX(4119), Value(0.11), Value(0.02), Value(0.017), TX(4043)}; invoke(t84788, NM(147), SITE(54167), t84789, uint32_t(5)); }); });
return undefined;
}
// view 166514
Value w5884(const Call& c) { Globals& G = *now_; (void)c;   const Value X_43911 = c.fn->held_()[0]; const double y02_43912 = num(c.fn->held_()[1]);  Value t_43916 = c[0]; 
return (less(t_43916, Value(7.6), 0) ? listed({X_43911, Value(1.0), ({ const Value t86501[] = {Value(1.45), Value(1.7), ({ const Value t86502[] = {t_43916, Value(0.0), Value(6.0)}; call(G.S19_5425, undefined, t86502, uint32_t(3)); })}; call(G.mix25_5420, undefined, t86501, uint32_t(3)); })}) : (less(t_43916, Value(13.1), 0) ? listed({({ const Value t86503[] = {Value((num(X_43911) - 0.05)), add(X_43911, Value(0.1)), ({ const Value t86504[] = {t_43916, Value(10.0), Value(11.4)}; call(G.S19_5425, undefined, t86504, uint32_t(3)); })}; call(G.mix25_5420, undefined, t86503, uint32_t(3)); }), ({ const Value t86505[] = {Value(0.36), Value((y02_43912 + 0.1)), ({ const Value t86506[] = {t_43916, Value(10.0), Value(11.4)}; call(G.S19_5425, undefined, t86506, uint32_t(3)); })}; call(G.mix25_5420, undefined, t86505, uint32_t(3)); }), ({ const Value t86507[] = {Value(4.6), Value(5.2), ({ const Value t86508[] = {t_43916, Value(10.0), Value(11.4)}; call(G.S19_5425, undefined, t86508, uint32_t(3)); })}; call(G.mix25_5420, undefined, t86507, uint32_t(3)); })}) : listed({X_43911, Value(1.0), Value(1.6)})));
}
// ribbon 166989
Value f6022(Value c2_44321, Value d_44322) { Globals& G = *now_; 
const Value t87210 = c2_44321; needObject(t87210); Value P15_44323 = get(t87210, NM(663), SITE(55536)); Value G17_44324 = get(t87210, NM(441), SITE(55537)); Value v_44325 = ({ const Value t87211[] = {d_44322}; call(G.kin2_5429, undefined, t87211, uint32_t(1)); }); Value who4_44326 = (truthy(v_44325) ? TX(2840) : TX(2821)); Value m3_44327 = f5899(G17_44324); Value X_44328 = add(get(G17_44324, NM(561), SITE(55538)), Value(0.45)); double c1_44329 = 4.6; double c22_44330 = 8.2; double len2_44331 = (truthy(v_44325) ? 16.0 : 14.6); Value z_44332 = ({ const Value t87212[] = {who4_44326, add(X_44328, Value(0.7))}; construct(G.Way2_5266, t87212, uint32_t(2)); }); Value y_44333 = ({ const Value t87213[] = {TX(2925), add(X_44328, Value(0.02))}; construct(G.Way2_5266, t87213, uint32_t(2)); });
(void)({ const Value t87226 = ({ const Value t87224 = ({ const Value t87222 = ({ const Value t87220 = ({ const Value t87218 = ({ const Value t87216 = ({ const Value t87214 = z_44332; ({ const Value t87215[] = {Value(1.0)}; invoke(t87214, NM(674), SITE(55539), t87215, uint32_t(1)); }); }); ({ const Value t87217[] = {TX(65), Value(2.4)}; invoke(t87216, NM(949), SITE(55540), t87217, uint32_t(2)); }); }); ({ const Value t87219[] = {Value((-1.0))}; invoke(t87218, NM(674), SITE(55541), t87219, uint32_t(1)); }); }); ({ const Value t87221[] = {TX(62), Value(2.4)}; invoke(t87220, NM(949), SITE(55542), t87221, uint32_t(2)); }); }); ({ const Value t87223[] = {TX(65), Value(3.4)}; invoke(t87222, NM(949), SITE(55543), t87223, uint32_t(2)); }); }); ({ const Value t87225[] = {TX(62), Value(40.0)}; invoke(t87224, NM(949), SITE(55544), t87225, uint32_t(2)); }); }); invoke(t87226, NM(75), SITE(55545), nullptr, uint32_t(0)); });
(void)({ const Value t87239 = ({ const Value t87237 = ({ const Value t87235 = ({ const Value t87233 = ({ const Value t87231 = ({ const Value t87229 = ({ const Value t87227 = y_44333; ({ const Value t87228[] = {Value(1.0)}; invoke(t87227, NM(674), SITE(55546), t87228, uint32_t(1)); }); }); ({ const Value t87230[] = {TX(997), Value(2.4)}; invoke(t87229, NM(949), SITE(55547), t87230, uint32_t(2)); }); }); ({ const Value t87232[] = {Value((-1.0))}; invoke(t87231, NM(674), SITE(55548), t87232, uint32_t(1)); }); }); ({ const Value t87234[] = {TX(65), Value(3.0)}; invoke(t87233, NM(949), SITE(55549), t87234, uint32_t(2)); }); }); ({ const Value t87236[] = {TX(807), Value(5.0)}; invoke(t87235, NM(949), SITE(55550), t87236, uint32_t(2)); }); }); ({ const Value t87238[] = {TX(1044), Value(40.0)}; invoke(t87237, NM(949), SITE(55551), t87238, uint32_t(2)); }); }); invoke(t87239, NM(75), SITE(55552), nullptr, uint32_t(0)); });
return made(SHAPE(936), {Value(len2_44331), listed({Value(c1_44329), Value(c22_44330)}), (truthy(v_44325) ? listed({Value(9.2)}) : null), Value((len2_44331 - 0.3)), Value(function(w6023, "view", 1, {Value(c1_44329), Value(c22_44330), v_44325, m3_44327, G17_44324, P15_44323}, 2)), (truthy(v_44325) ? listed({listed({Value(0.8), TX(2840), TX(4487)}), listed({Value(5.0), TX(2840), TX(4488)}), listed({Value(11.0), TX(2840), TX(4489)})}) : ({ Arr* t87240 = array(2); spread(t87240, (equal(get(d_44322, NM(158), SITE(55553)), TX(1339)) ? listed({listed({Value(0.8), TX(2821), TX(4490)})}) : Value(array()))); t87240->push(listed({Value(9.0), TX(2821), TX(4491)})); Value{t87240}; })), listed({listed({Value(0.1), TX(4440), Value(0.0), Value(0.5), Value((truthy(v_44325) ? 8.7 : len2_44331))})}), Value(function(w6024, "at", 1, {v_44325, z_44332, y_44333, d_44322, Value(c22_44330), G17_44324, m3_44327, X_44328}, 0))});
}
// at 167464
Value w6123(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_44736 = c.fn->held_()[0]; const double sx_44737 = num(c.fn->held_()[1]); const Value y_44738 = c.fn->held_()[2]; const Value c2_44734 = c.fn->held_()[3];  Value t_44739 = c[0]; 
Value u_44740 = ({ const Value t87979[] = {t_44739, Value(0.7), Value(1.4)}; call(G.S21_5483, undefined, t87979, uint32_t(3)); }); Value hx7_44741 = ({ const Value t87980[] = {add(x02_44736, Value(0.42)), Value((sx_44737 + 0.04)), u_44740}; call(G.mix27_5479, undefined, t87980, uint32_t(3)); }); Value hy2_44742 = ({ const Value t87981[] = {Value(1.12), add(y_44738, Value(0.09)), u_44740}; call(G.mix27_5479, undefined, t87981, uint32_t(3)); }); Value m3_44743 = ({ Value t87982 = get(c2_44734, NM(936), SITE(55996)); Value t87983 = listed({listed({Value(0.0), x02_44736, TX(4125)}), listed({Value(1.55), x02_44736, TX(202), made(SHAPE(118), {TX(3975)})}), listed({Value(3.2), x02_44736, TX(4125)})}); f5622(t_44739, t87982, t87983, made(SHAPE(209), {Value(1.0)})); });
(void)({ const Value t87984 = made(SHAPE(1021), {Value((less(t_44739, Value(1.55), 0) ? (0.5 * num(u_44740)) : (less(t_44739, Value(3.2), 0) ? 0.62 : 0.1)))}); set(m3_44743, NM(663), t87984, SITE(55997)); t87984; });
if (less(t_44739, Value(1.55), 0)) {
(void)f5623(m3_44743, hx7_44741, hy2_44742, made(SHAPE(897), {Value(1.0)}));
} else {
if (less(t_44739, Value(3.2), 0)) {
(void)f5623(m3_44743, Value(sx_44737), ({ Value t87986 = add(y_44738, Value(0.14)); add(t87986, Value((0.03 * num(({ const Value t87985[] = {t_44739, Value(1.62)}; call(G.swing2_5260, undefined, t87985, uint32_t(2)); }))))); }), undefined);
} else {
(void)f5623(m3_44743, add(x02_44736, Value(0.4)), Value(1.05), undefined);
}
}
return made(SHAPE(1011), {made(SHAPE(1022), {Value(({ Value t87989 = ({ const Value t87987[] = {t_44739, Value(0.06), Value(0.42)}; call(G.S21_5483, undefined, t87987, uint32_t(3)); }); (num(t87989) * (1.0 - num(({ const Value t87988[] = {t_44739, Value(3.45), Value(3.85)}; call(G.S21_5483, undefined, t87988, uint32_t(3)); })))); }))}), listed({m3_44743}), (less(t_44739, Value(3.6), 0) ? listed({Value(function(w6124, "", 1, {hx7_44741, hy2_44742, t_44739}, 2))}) : Value(array()))});
}
// visit2 168340
Value f6166(Value mem_44902, Value room8_44903, Value q2_44904) { Globals& G = *now_; 
Value n3_44905 = ({ Value t88271 = ({ const Value t88269 = mem_44902; Value t88268 = get(t88269, NM(2320), SITE(56163)); if (!truthy(t88268)) { t88268 = Value(object()); set(t88269, NM(2320), t88268, SITE(56164)); } t88268; }); ({ const Value t88270 = add(({ const Value t88267 = element(get(mem_44902, NM(2320), SITE(56162)), room8_44903); truthy(t88267) ? t88267 : Value(0.0); }), Value(1.0)); put(t88271, room8_44903, t88270); t88270; }); }); Value R4_44906 = ({ const Value t88272[] = {({ Value t88277 = ({ double t88274 = (num(n3_44905) * 7.0); add(Value(t88274), ({ const Value t88273 = element(made(SHAPE(1040), {Value(3.0), Value(5.0), Value(11.0)}), room8_44903); truthy(t88273) ? t88273 : Value(0.0); })); }); add(t88277, Value((num(({ const Value t88276 = mem_44902; Value t88275 = get(t88276, NM(131), SITE(56165)); if (!truthy(t88275)) { t88275 = Value(1.0); set(t88276, NM(131), t88275, SITE(56166)); } t88275; })) * 101.0))); })}; call(G.seeded_5520, undefined, t88272, uint32_t(1)); }); Value told5_44907 = ({ const Value t88279 = mem_44902; Value t88278 = get(t88279, NM(2047), SITE(56167)); if (!truthy(t88278)) { t88278 = Value(object()); set(t88279, NM(2047), t88278, SITE(56168)); } t88278; }); Value rare4_44908 = ({ const Value t88281 = mem_44902; Value t88280 = get(t88281, NM(1457), SITE(56169)); if (!truthy(t88280)) { t88280 = Value(object()); set(t88281, NM(1457), t88280, SITE(56170)); } t88280; }); Value said_44909 = ({ const Value t88283 = mem_44902; Value t88282 = get(t88283, NM(2102), SITE(56171)); if (!truthy(t88282)) { t88282 = Value(object()); set(t88283, NM(2102), t88282, SITE(56172)); } t88282; }); Value may_44910 = ({ const Value t88284 = element(G.ROOMS3_5515, room8_44903); ({ const Value t88285[] = {Value(function(w6167, "", 1, {n3_44905, told5_44907, q2_44904}, 2))}; invoke(t88284, NM(52), SITE(56173), t88285, uint32_t(1)); }); }); Value stories_44911 = Value(array());
while (truthy(({ const bool t88286 = less(lengthOf(stories_44911, SITE(56174)), Value(2.0), 0); !t88286 ? Value(t88286) : lengthOf(may_44910, SITE(56175)); }))) {
(void)({ const Value t88287 = stories_44911; ({ Arr* t88288 = array(1); spread(t88288, ({ const Value t88289 = may_44910; ({ const Value t88290[] = {Value(double(i32(({ Value t88291 = call(R4_44906, undefined, nullptr, uint32_t(0)); (num(t88291) * num(lengthOf(may_44910, SITE(56176)))); })) | i32(0.0))), Value(1.0)}; invoke(t88289, NM(333), SITE(56177), t88290, uint32_t(2)); }); })); const Value t88288r = invoke(t88287, NM(2), SITE(56178), t88288->a, uint32_t(t88288->n)); keep(t88288); t88288r; }); });
}
for (Walk t88292(stories_44911); t88292.next();) { Value k_44915 = t88292.now();
(void)({ const Value t88293 = n3_44905; put(told5_44907, k_44915, t88293); t88293; });
}
Value found2_44912 = null;
Value at15_44913 = ({ const Value t88296 = ({ const Value t88294 = global(NM(50), SITE(56179)); ({ const Value t88295[] = {G.RARE4_5516}; invoke(t88294, NM(458), SITE(56180), t88295, uint32_t(1)); }); }); ({ const Value t88297[] = {Value(function(w6168, "", 1, {room8_44903}, 2))}; invoke(t88296, NM(52), SITE(56181), t88297, uint32_t(1)); }); });
for (Walk t88298(at15_44913); t88298.next();) { Value k_44917 = t88298.now();
{
Value p_44918 = call(R4_44906, undefined, nullptr, uint32_t(0));
double long5_44919 = (num(n3_44905) - num(({ const Value t88299 = element(rare4_44908, k_44917); !t88299.none() ? t88299 : Value(0.0); })));
if (truthy(({ const bool t88304 = ((!truthy(found2_44912) && less(p_44918, Value((num(element(element(G.RARE4_5516, k_44917), 1.0)) * (1.0 + (Jmax(0.0, (long5_44919 - 90.0)) / 45.0)))), 0)) && ((num(n3_44905) - num(({ const Value t88300 = element(rare4_44908, k_44917); !t88300.none() ? t88300 : Value((-99.0)); }))) >= 40.0)); !t88304 ? Value(t88304) : ({ const Value t88301 = element(G.RARE4_5516, k_44917); const Value t88302 = element(t88301, Value(2.0)); ({ const Value t88303[] = {q2_44904}; call(t88302, t88301, t88303, uint32_t(1)); }); }); }))) {
{
(void)(found2_44912 = k_44917);
(void)({ const Value t88305 = n3_44905; put(rare4_44908, k_44917, t88305); t88305; });
}
}
}
}
return made(SHAPE(1041), {n3_44905, room8_44903, stories_44911, found2_44912, f6162(said_44909, ({ const Value t88309 = ({ Value t88307; t88307 = ({ const Value t88308 = element(G.OWN9_5464, room8_44903); if (t88308.none()) goto L88306; get(t88308, NM(1381), SITE(56182)); }); L88306: t88307; }); truthy(t88309) ? t88309 : room8_44903; }), TX(4581), n3_44905, R4_44906), R4_44906, Value((truthy(get(q2_44904, NM(2285), SITE(56187))) ? (equal(({ const Value t88310 = get(q2_44904, NM(2285), SITE(56183)); invoke(t88310, NM(2323), SITE(56184), nullptr, uint32_t(0)); }), Value(3.0)) && equal(({ const Value t88311 = get(q2_44904, NM(2285), SITE(56185)); invoke(t88311, NM(2324), SITE(56186), nullptr, uint32_t(0)); }), Value(1.0))) : false)), ({ Value t88312 = listed({TX(3359), TX(4470), TX(4465)}); element(t88312, Jmod(num(n3_44905), 3.0)); })});
}
// function 169917
Value w6191(const Call& c) { (void)c;     Value q2_45045 = c[0]; 
return element(q2_45045, 1.0);
}
// function 170076
Value w6198(const Call& c) { (void)c;   const Value P15_45083 = c.fn->held_()[0]; const double w_45100 = num(c.fn->held_()[1]);  Value p_45101 = c[0]; 
return ({ const Value t88626 = p_45101; ({ const Value t88627[] = {Value((num(get(P15_45083, NM(154), SITE(56449))) - 0.9)), Value(0.02), Value(function(w6199, "", 1, {Value(w_45100)}, 2))}; invoke(t88626, NM(447), SITE(56450), t88627, uint32_t(3)); }); });
}
// bust2 174675
Value f6285(Value p_45462, Value who4_45463, double a2_45464, Value b_45465, double s2_45466, Value o_45467) { Globals& G = *now_; if (missing(o_45467)) o_45467 = Value(object()); 
Value f3_45468 = ({ const Value t89343 = element(G.FACES_5793, who4_45463); truthy(t89343) ? t89343 : get(G.FACES_5793, NM(2065), SITE(57016)); }); Value t_45469 = ({ Value t89345 = ({ const Value t89344 = get(o_45467, NM(147), SITE(57017)); truthy(t89344) ? t89344 : Value(0.0); }); add(t89345, Value((num(lengthOf(who4_45463, SITE(57018))) * 1.3))); }); double breath_45470 = (0.004 * num(({ const Value t89346[] = {Value((num(t_45469) * 1.7))}; call(G.sin10_5790, undefined, t89346, uint32_t(1)); }))); Value d_45471 = ({ const Value t89347 = get(o_45467, NM(139), SITE(57019)); truthy(t89347) ? t89347 : Value(1.0); }); Value old3_45472 = ({ const Value t89348[] = {Value(((num(get(f3_45468, NM(1164), SITE(57020))) * 1.2) - 0.3))}; call(G.clamp8_1677, undefined, t89348, uint32_t(1)); }); Value fat_45473 = ({ const Value t89349 = get(f3_45468, NM(160), SITE(57021)); truthy(t89349) ? t89349 : Value(0.0); }); double W9_45474 = (truthy(get(f3_45468, NM(196), SITE(57023))) ? 0.92 : (truthy(get(f3_45468, NM(359), SITE(57022))) ? 0.94 : 1.04)); Value c2_45475 = ({ const Value t89350 = get(o_45467, NM(1049), SITE(57024)); truthy(t89350) ? t89350 : get(f3_45468, NM(1049), SITE(57025)); }); double lw_45476 = 0.0042; double sway2_45477 = ({ double t89352 = (truthy(get(o_45467, NM(541), SITE(57026))) ? 0.0 : 0.012); (t89352 * num(({ const Value t89351[] = {Value((num(t_45469) * 0.55))}; call(G.sin10_5790, undefined, t89351, uint32_t(1)); }))); });
(void)({ const Value t89353 = p_45462; ({ const Value t89354[] = {Value(a2_45464), b_45465, Value(function(w6286, "", 1, {f3_45468, c2_45475, d_45471, o_45467, Value(W9_45474), fat_45473, Value(lw_45476), Value(breath_45470), old3_45472, Value(sway2_45477)}, 2)), Value(0.0), Value((num(d_45471) * s2_45466)), Value(s2_45466)}; invoke(t89353, NM(447), SITE(57027), t89354, uint32_t(6)); }); });
return undefined;
}
// live 176069
Value w6307(const Call& c) { Globals& G = *now_; (void)c;   const double go4_45536 = num(c.fn->held_()[0]);  Value p_45540 = c[0]; Value t_45541 = c[1]; Value q2_45542 = c[2]; 
if ((go4_45536 > 1.0)) {
{
Value away3_45546 = ({ const Value t89499 = q2_45542; ({ const Value t89500[] = {TX(2570)}; invoke(t89499, NM(2359), SITE(57128), t89500, uint32_t(1)); }); }); double x_45547 = (4.6 + (less(away3_45546, Value(0.0), 0) ? 0.0 : (2.4 * num(({ const Value t89501[] = {away3_45546, Value(0.0), Value(7.0)}; call(G.st3_5707, undefined, t89501, uint32_t(3)); })))));
if (less(away3_45546, Value(0.0), 0)) {
(void)({ const Value t89502[] = {p_45540, made(SHAPE(1085), {Value(59.0), Value(0.0)}), Value(x_45547), Value(1.0), listed({listed({Value(1.17), TX(2499), made(SHAPE(1086), {t_45541, TX(2243)})})}), made(SHAPE(578), {Value(1.0)})}; call(G.inside12_5833, undefined, t89502, uint32_t(6)); });
} else {
{
(void)({ const Value t89503[] = {p_45540, made(SHAPE(1085), {Value(59.0), Value(0.0)}), Value(x_45547), Value(1.0), made(SHAPE(1087), {Value((x_45547 * 3.0)), Value(1.0)})}; call(G.auto_5764, undefined, t89503, uint32_t(5)); });
(void)({ const Value t89504 = q2_45542; ({ const Value t89505[] = {p_45540, t_45541, TX(2499), Value(3.35), made(SHAPE(1080), {TX(4734), Value(1.0)})}; invoke(t89504, NM(2040), SITE(57129), t89505, uint32_t(5)); }); });
}
}
(void)({ const Value t89506[] = {p_45540, Value(x_45547), t_45541}; call(G.chalk_5841, undefined, t89506, uint32_t(3)); });
(void)({ const Value t89507 = q2_45542; ({ const Value t89508[] = {p_45540, t_45541, TX(3210), Value(1.0), made(SHAPE(1080), {TX(982), Value(1.0)})}; invoke(t89507, NM(2040), SITE(57130), t89508, uint32_t(5)); }); });
(void)({ const Value t89509 = q2_45542; ({ const Value t89510[] = {p_45540, t_45541, TX(2821), Value(2.0), made(SHAPE(1080), {TX(997), Value(1.0)})}; invoke(t89509, NM(2040), SITE(57131), t89510, uint32_t(5)); }); });
if (equal(get(q2_45542, NM(946), SITE(57132)), TX(4778))) {
(void)({ const Value t89511[] = {p_45540, t_45541, Value(2.4), Value(0.1), Value(9.0), Value(0.8), Value(0.4), listed({Value(226.0), Value(220.0), Value(216.0)}), Value(0.3), Value((-0.5)), Value(0.5)}; call(G.smoke5_5767, undefined, t89511, uint32_t(11)); });
}
return undefined;
}
}
double u_45543 = (truthy(go4_45536) ? Jmin(1.0, (Jmax(0.0, (num(t_45541) - 1.0)) / 2.6)) : 0.0); double a2_45544 = (3.6 + ((9.0 * u_45543) * u_45543)); double z_45545 = (truthy(({ const double t89512 = go4_45536; !truthy(t89512) ? Value(t89512) : Value(less(t_45541, Value(0.4), 1)); })) ? 1.0 : 0.0);
if (truthy(({ const double t89513 = z_45545; !truthy(t89513) ? Value(t89513) : Value((u_45543 < 1.0)); }))) {
(void)({ const Value t89514[] = {p_45540, t_45541, Value((Jmin(a2_45544, 6.0) - 1.6)), Value(0.12), Value(12.0), Value(1.2), Value(0.5), listed({Value(226.0), Value(220.0), Value(216.0)}), Value((0.4 * (1.0 - u_45543))), Value((-0.9)), Value(0.7)}; call(G.smoke5_5767, undefined, t89514, uint32_t(11)); });
}
if ((a2_45544 < 11.0)) {
{
(void)({ const Value t89515[] = {p_45540, made(SHAPE(1085), {Value(59.0), Value(0.0)}), Value(a2_45544), Value(1.0), (truthy(({ const double t89518 = go4_45536; truthy(t89518) ? Value(t89518) : ({ const Value t89516 = get(q2_45542, NM(145), SITE(57133)); ({ const Value t89517[] = {TX(3154)}; invoke(t89516, NM(57), SITE(57134), t89517, uint32_t(1)); }); }); })) ? listed({listed({Value(1.17), TX(2499), made(SHAPE(1088), {t_45541, TX(2243), Value(1.0)})})}) : Value(array())), made(SHAPE(1089), {Value((a2_45544 * 3.0)), Value(1.0), Value((truthy(go4_45536) ? (0.03 * num(({ const Value t89519[] = {t_45541, Value(0.9), Value(1.2)}; call(G.st3_5707, undefined, t89519, uint32_t(3)); }))) : 0.0))})}; call(G.inside12_5833, undefined, t89515, uint32_t(6)); });
if ((!truthy(go4_45536) || less(t_45541, Value(1.0), 0))) {
(void)({ const Value t89520[] = {p_45540, Value(a2_45544), t_45541}; call(G.chalk_5841, undefined, t89520, uint32_t(3)); });
}
if (truthy(({ const Value t89521 = get(q2_45542, NM(145), SITE(57135)); ({ const Value t89522[] = {TX(3154)}; invoke(t89521, NM(57), SITE(57136), t89522, uint32_t(1)); }); }))) {
{
(void)({ const Value t89523[] = {p_45540, t_45541, Value((a2_45544 - 2.4)), Value(0.16), Value(7.0), Value(0.7), Value(0.3), listed({Value(226.0), Value(220.0), Value(216.0)}), Value(0.3), Value((-0.5)), Value(0.4)}; call(G.smoke5_5767, undefined, t89523, uint32_t(11)); });
(void)({ const Value t89524 = p_45540; ({ const Value t89525[] = {Value((a2_45544 + 2.5)), Value(0.62), Value(1.2), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.4), Value(0.5)}; invoke(t89524, NM(329), SITE(57137), t89525, uint32_t(6)); }); });
}
}
}
}
if (truthy(({ const double t89526 = go4_45536; !truthy(t89526) ? Value(t89526) : Value((u_45543 >= 1.0)); }))) {
(void)({ const Value t89527 = p_45540; ({ const Value t89528[] = {Value(7.1), Value(0.72), Value(0.02), TX(4779), Value(0.0)}; invoke(t89527, NM(137), SITE(57138), t89528, uint32_t(5)); }); });
}
(void)({ const Value t89529 = q2_45542; ({ const Value t89530[] = {p_45540, t_45541, TX(2821), Value(1.35), made(SHAPE(1080), {(truthy(go4_45536) ? TX(997) : TX(976)), Value(1.0)})}; invoke(t89529, NM(2040), SITE(57139), t89530, uint32_t(5)); }); });
(void)({ const Value t89531 = q2_45542; ({ const Value t89532[] = {p_45540, t_45541, TX(3210), Value((truthy(go4_45536) ? 2.1 : 0.6)), made(SHAPE(1080), {(truthy(go4_45536) ? TX(982) : TX(64)), Value(1.0)})}; invoke(t89531, NM(2040), SITE(57140), t89532, uint32_t(5)); }); });
if ((!truthy(go4_45536) && !truthy(({ const Value t89533 = get(q2_45542, NM(145), SITE(57141)); ({ const Value t89534[] = {TX(3154)}; invoke(t89533, NM(57), SITE(57142), t89534, uint32_t(1)); }); })))) {
(void)({ const Value t89535 = q2_45542; ({ const Value t89536[] = {p_45540, t_45541, TX(2499), Value(6.3), made(SHAPE(1090), {Value((-1.0)), TX(64), Value(1.0)})}; invoke(t89535, NM(2040), SITE(57143), t89536, uint32_t(5)); }); });
}
return undefined;
}
// send 181243
Value w6390(const Call& c) { Globals& G = *now_; (void)c;     Value k_45840 = c[0]; Value v_45841 = c[1]; 
return ({ const Value t91151 = G.host3_5902; ({ const Value t91152[] = {TX(2777), made(SHAPE(1094), {k_45840, v_45841})}; invoke(t91151, NM(2374), SITE(58990), t91152, uint32_t(2)); }); });
}
// function 303
Value w6451(const Call& c) { (void)c;   const Value F6_45936 = c.fn->held_()[0];  Value id_45940 = c[0]; 
return ({ const Value t91695 = get(F6_45936, NM(661), SITE(59560)); ({ const Value t91696[] = {id_45940}; invoke(t91695, NM(2415), SITE(59561), t91696, uint32_t(1)); }); });
}
// label 470
Value w6469(const Call& c) { Globals& G = *now_; (void)c;     Value x_45994 = c[0]; Value t_45995 = c[1]; Value px3_45996 = c[2]; Value py2_45997 = c[3]; Value t91873 = c[4]; if (t91873.undef()) t91873 = Value(11.0); Value size2_45998 = t91873; Value t91874 = c[5]; if (t91874.undef()) t91874 = get(G.C_30, NM(265), SITE(59764)); Value color_45999 = t91874; Value t91875 = c[6]; if (t91875.undef()) t91875 = TX(12); Value align_46000 = t91875; Value t91876 = c[7]; if (t91876.undef()) t91876 = Value(500.0); Value w_46001 = t91876; 
(void)({ const Value t91878 = ({ const Value t91877[] = {size2_45998, w_46001}; call(G.F_31, undefined, t91877, uint32_t(2)); }); set(x_45994, NM(24), t91878, SITE(59765)); t91878; });
(void)({ const Value t91879 = color_45999; set(x_45994, NM(25), t91879, SITE(59766)); t91879; });
(void)({ const Value t91880 = align_46000; set(x_45994, NM(28), t91880, SITE(59767)); t91880; });
(void)({ const Value t91881 = x_45994; ({ const Value t91882[] = {t_45995, px3_45996, py2_45997}; invoke(t91881, NM(29), SITE(59768), t91882, uint32_t(3)); }); });
(void)({ const Value t91883 = TX(12); set(x_45994, NM(28), t91883, SITE(59769)); t91883; });
return undefined;
}
// X 1060
double f6562(double v_46388, double vmax_46381, Value w_46375) { 
return ((v_46388 / vmax_46381) * num(w_46375));
}
// back 1766
Value w6621(const Call& c) { (void)c; Value self = c.self;  const Value TALL9_46412 = c.fn->held_()[0]; const Value TAU88_46407 = c.fn->held_()[1]; const Value U2_46408 = c.fn->held_()[2]; const Value TOP13_46419 = c.fn->held_()[3]; const Value bodyOf3_46409 = c.fn->held_()[4]; const Value figured_46427 = c.fn->held_()[5]; const Value LEAN0_46417 = c.fn->held_()[6];  Value p_46773 = c[0]; Value S37_46774 = c[1]; Value D10_46775 = c[2]; 
Value x_46776 = get(p_46773, NM(7), SITE(61091)); Value W9_46777 = TX(5457);
(void)({ const Value t93683 = p_46773; ({ const Value t93684[] = {Value((-184.0)), Value((-92.0)), Value(368.0), Value(184.0), Value(9.0), TX(5458), TX(241), Value(1.4)}; invoke(t93683, NM(107), SITE(61092), t93684, uint32_t(8)); }); });
(void)({ const Value t93685 = p_46773; ({ const Value t93686[] = {Value((-179.0)), Value((-87.0)), Value(358.0), Value(174.0), Value(6.0), ({ const Value t93687 = p_46773; ({ const Value t93688[] = {Value(0.0), Value((-87.0)), Value(0.0), Value(87.0), TX(5459), TX(5460), TX(5461)}; invoke(t93687, NM(1092), SITE(61093), t93688, uint32_t(7)); }); }), TX(5462), Value(1.6)}; invoke(t93685, NM(107), SITE(61094), t93686, uint32_t(8)); }); });
(void)({ const Value t93689 = x_46776; invoke(t93689, NM(31), SITE(61095), nullptr, uint32_t(0)); });
(void)({ const Value t93690 = x_46776; invoke(t93690, NM(305), SITE(61096), nullptr, uint32_t(0)); });
if (!truthy(get(p_46773, NM(219), SITE(61097)))) {
{ double i_46778 = 0.0;
for (; (i_46778 < 88.0); (i_46778 = (i_46778 + 1.0))) {
{
double y_46779 = ((-86.0) + (i_46778 * 2.0));
(void)({ const Value t93692 = x_46776; invoke(t93692, NM(174), SITE(61098), nullptr, uint32_t(0)); });
(void)({ const Value t93693 = x_46776; ({ const Value t93694[] = {Value((-180.0)), Value(y_46779)}; invoke(t93693, NM(181), SITE(61099), t93694, uint32_t(2)); }); });
(void)({ const Value t93695 = x_46776; ({ const Value t93696[] = {Value((-70.0)), Value((y_46779 + (std::sin((i_46778 * 1.7)) * 3.0))), Value(50.0), Value((y_46779 - (std::cos((i_46778 * 2.3)) * 3.0))), Value(180.0), Value((y_46779 + (std::sin(i_46778) * 1.5)))}; invoke(t93695, NM(228), SITE(61100), t93696, uint32_t(6)); }); });
(void)({ const double t93697 = 0.8; set(x_46776, NM(177), Value(t93697), SITE(61101)); t93697; });
(void)({ const Value t93698 = (truthy(Jmod(i_46778, 3.0)) ? TX(5463) : TX(5464)); set(x_46776, NM(173), t93698, SITE(61102)); t93698; });
(void)({ const Value t93699 = x_46776; invoke(t93699, NM(178), SITE(61103), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t93700 = x_46776; invoke(t93700, NM(38), SITE(61104), nullptr, uint32_t(0)); });
for (Walk t93701(listed({listed({Value((-110.0)), Value(72.0)}), listed({Value(27.0), Value(62.0)})})); t93701.next();) { const Value t93702 = listOf(t93701.now()); Value m3_46780 = element(t93702, 0.0); Value r_46781 = element(t93702, 1.0);
{
double y_46782 = (less(m3_46780, Value(0.0), 0) ? 2.0 : 2.0);
(void)({ const Value t93703 = p_46773; ({ const Value t93704[] = {m3_46780, Value(y_46782), r_46781, TX(5213)}; invoke(t93703, NM(246), SITE(61105), t93704, uint32_t(4)); }); });
(void)({ const Value t93705 = p_46773; ({ const Value t93706[] = {m3_46780, Value(y_46782), Value((num(r_46781) - 1.4)), Value(2.6), ({ const Value t93707 = p_46773; ({ const Value t93708[] = {m3_46780, Value(y_46782), r_46781}; invoke(t93707, NM(1077), SITE(61106), t93708, uint32_t(3)); }); })}; invoke(t93705, NM(47), SITE(61107), t93706, uint32_t(5)); }); });
(void)({ const Value t93709 = p_46773; ({ const Value t93710[] = {m3_46780, Value(y_46782), Value((num(r_46781) - 4.0)), TX(5465), TX(5213)}; invoke(t93709, NM(712), SITE(61108), t93710, uint32_t(5)); }); });
}
}
(void)({ const Value t93711 = p_46773; ({ const Value t93712[] = {S37_46774, Value(64.0), made(SHAPE(1156), {listed({Value(10.0), Value(6.0), Value(4.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({W9_46777, W9_46777, TX(5215)}), TX(5216)})}; invoke(t93711, NM(2566), SITE(61109), t93712, uint32_t(3)); }); });
(void)({ const Value t93713 = p_46773; ({ const Value t93714[] = {S37_46774, get(S37_46774, NM(1126), SITE(61110)), get(S37_46774, NM(303), SITE(61111)), Value(64.6), Value(2.4), TX(5216)}; invoke(t93713, NM(929), SITE(61112), t93714, uint32_t(6)); }); });
(void)({ const Value t93715 = p_46773; ({ const Value t93716[] = {S37_46774, Value(46.6), Value(10.6), W9_46777, made(SHAPE(1157), {TALL9_46412, TX(5217)})}; invoke(t93715, NM(2567), SITE(61113), t93716, uint32_t(5)); }); });
(void)({ const Value t93717 = p_46773; ({ const Value t93718[] = {add(TX(5466), get(S37_46774, NM(2568), SITE(61114))), Value((-110.0)), Value(57.0), Value(7.0), TX(5219), made(SHAPE(1160), {Value(52.0)})}; invoke(t93717, NM(103), SITE(61115), t93718, uint32_t(6)); }); });
(void)({ const Value t93719 = p_46773; ({ const Value t93720[] = {Value((-110.0)), Value(2.0), Value(34.0), TX(5458)}; invoke(t93719, NM(246), SITE(61116), t93720, uint32_t(4)); }); });
(void)({ const Value t93721 = p_46773; ({ const Value t93722[] = {Value((-110.0)), Value(2.0), Value(33.0), Value(1.2), W9_46777}; invoke(t93721, NM(47), SITE(61117), t93722, uint32_t(5)); }); });
{ double i_46783 = 0.0;
for (; (i_46783 < 60.0); (i_46783 = (i_46783 + 1.0))) {
{
double a2_46784 = ((i_46783 * num(TAU88_46407)) / 60.0); double c2_46785 = std::cos(a2_46784); double s2_46786 = std::sin(a2_46784); bool h4_46787 = (Jmod(i_46783, 5.0) == 0.0);
(void)({ const Value t93724 = p_46773; ({ const Value t93725[] = {W9_46777, Value((h4_46787 ? 1.6 : 0.8)), Value(((-110.0) + (c2_46785 * 32.0))), Value((2.0 + (s2_46786 * 32.0))), Value(((-110.0) + (c2_46785 * (h4_46787 ? 26.5 : 29.0)))), Value((2.0 + (s2_46786 * (h4_46787 ? 26.5 : 29.0))))}; invoke(t93724, NM(48), SITE(61118), t93725, uint32_t(6)); }); });
}
} }
(void)f6578(p_46773, 26.0, 2.0, 60.0, f6567(D10_46775, TOP13_46419, bodyOf3_46409), undefined, figured_46427, LEAN0_46417, U2_46408);
(void)({ const Value t93726 = p_46773; ({ const Value t93727[] = {get(U2_46408, NM(140), SITE(61119)), Value(26.0), Value((-16.0)), Value(7.4), TX(5219)}; invoke(t93726, NM(103), SITE(61120), t93727, uint32_t(5)); }); });
for (Walk t93728(get(self, NM(1182), SITE(61121))); t93728.next();) { const Value t93729 = listOf(t93728.now()); Value X_46788 = element(t93729, 0.0); Value y_46789 = element(t93729, 1.0); Value n3_46790 = element(t93729, 2.0);
{
(void)({ const Value t93730 = p_46773; ({ const Value t93731[] = {X_46788, y_46789, Value(21.5), TX(5213)}; invoke(t93730, NM(246), SITE(61122), t93731, uint32_t(4)); }); });
(void)({ const Value t93732 = p_46773; ({ const Value t93733[] = {X_46788, y_46789, Value(20.0), Value((-62.0)), Value(62.0), made(SHAPE(1158), {Value(4.0), n3_46790, TX(5467), Value(1.6), W9_46777, Value(7.2), Value(0.5), (equal(n3_46790, TX(5177)) ? TX(5216) : null)})}; invoke(t93732, NM(87), SITE(61123), t93733, uint32_t(6)); }); });
}
}
return undefined;
}
// max 2547
Value w6684(const Call& c) { (void)c;      
return Value(9000.0);
}
// back 2731
Value w6702(const Call& c) { (void)c; Value self = c.self;  const Value clk2_46397 = c.fn->held_()[0]; const Value U2_46408 = c.fn->held_()[1];  Value p_47368 = c[0]; Value S37_47369 = c[1]; Value D10_47370 = c[2]; 
Value Y_47371 = TX(5712); Value st4_47372 = made(SHAPE(1130), {Value(0.7), Value(0.13), Value(0.5)});
(void)({ const Value t95142 = p_47368; ({ const Value t95143[] = {Value((-134.0)), Value((-70.0)), Value(308.0), Value(146.0), Value(9.0), TX(5225), TX(5713), Value(1.4)}; invoke(t95142, NM(107), SITE(61952), t95143, uint32_t(8)); }); });
(void)({ const Value t95144 = p_47368; ({ const Value t95145[] = {Value((-128.0)), Value((-60.0)), Value(256.0), Value(128.0), Value(6.0), ({ const Value t95146 = p_47368; ({ const Value t95147[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(5714), TX(5715), TX(5716)}; invoke(t95146, NM(1092), SITE(61953), t95147, uint32_t(7)); }); }), TX(5230), Value(1.6)}; invoke(t95144, NM(107), SITE(61954), t95145, uint32_t(8)); }); });
(void)({ const Value t95148 = p_47368; ({ const Value t95149[] = {Value(131.0), Value((-60.0)), Value(38.0), Value(128.0), Value(5.0), ({ const Value t95150 = p_47368; ({ const Value t95151[] = {Value(0.0), Value((-60.0)), Value(0.0), Value(68.0), TX(5714), TX(5715), TX(5716)}; invoke(t95150, NM(1092), SITE(61955), t95151, uint32_t(7)); }); }), TX(5230), Value(1.6)}; invoke(t95148, NM(107), SITE(61956), t95149, uint32_t(8)); }); });
for (Walk t95152(listed({Value((-1.0)), Value(1.0)})); t95152.next();) { Value k_47376 = t95152.now();
{
(void)({ const Value t95153 = p_47368; ({ const Value t95154[] = {Value((num(k_47376) * 74.0)), Value(8.0), Value(53.0), TX(5679)}; invoke(t95153, NM(246), SITE(61957), t95154, uint32_t(4)); }); });
(void)({ const Value t95155 = p_47368; ({ const Value t95156[] = {Value((num(k_47376) * 74.0)), Value(8.0), Value(51.4), TX(5717), TX(5718)}; invoke(t95155, NM(712), SITE(61958), t95156, uint32_t(5)); }); });
(void)({ const Value t95157 = p_47368; ({ const Value t95158[] = {Value((num(k_47376) * 74.0)), Value(8.0), Value(52.0), Value(1.0), TX(5719)}; invoke(t95157, NM(47), SITE(61959), t95158, uint32_t(5)); }); });
(void)({ const Value t95159 = p_47368; ({ const Value t95160[] = {Value((num(k_47376) * 74.0)), Value(8.0), Value(27.0), Value(1.0), Y_47371}; invoke(t95159, NM(47), SITE(61960), t95160, uint32_t(5)); }); });
(void)({ const Value t95161 = p_47368; ({ const Value t95162[] = {Value((num(k_47376) * 74.0)), Value(8.0), Value(24.8), Value(0.5), Y_47371}; invoke(t95161, NM(47), SITE(61961), t95162, uint32_t(5)); }); });
}
}
for (Walk t95163(listed({Value((-1.0)), Value(1.0)})); t95163.next();) { Value k_47377 = t95163.now();
{
(void)({ const Value t95164 = p_47368; ({ const Value t95165[] = {Y_47371, Value(0.8), Value(((num(k_47377) * 74.0) - 27.0)), Value(8.0), Value(((num(k_47377) * 74.0) + 27.0)), Value(8.0)}; invoke(t95164, NM(48), SITE(61962), t95165, uint32_t(6)); }); });
(void)({ const Value t95166 = p_47368; ({ const Value t95167[] = {Y_47371, Value(0.8), Value((num(k_47377) * 74.0)), Value((-19.0)), Value((num(k_47377) * 74.0)), Value(35.0)}; invoke(t95166, NM(48), SITE(61963), t95167, uint32_t(6)); }); });
}
}

{ double i_47386 = 0.0;
for (; (i_47386 <= 36.0); (i_47386 = (i_47386 + 1.0))) {
(void)({ double t95170 = (90.0 + ((270.0 * i_47386) / 36.0)); bool t95171 = ({ double t95169 = (i_47386 * 250.0); less(Value(t95169), get(S37_47369, NM(1126), SITE(61964)), 3); }); f6703(74.0, t95170, Value(t95171), (Jmod(i_47386, 12.0) == 0.0), clk2_46397, p_47368, Y_47371); });
} }
{ double i_47387 = 0.0;
for (; (i_47387 <= 9.0); (i_47387 = (i_47387 + 1.0))) {
{
Value g_47388 = ({ const Value t95173[] = {Value((90.0 + (i_47387 * 30.0)))}; call(clk2_46397, undefined, t95173, uint32_t(1)); });
(void)({ const Value t95174 = p_47368; ({ const Value t95175[] = {Value((i_47387 * 10.0)), Value((74.0 + (std::cos(num(g_47388)) * 35.4))), Value((8.0 + (std::sin(num(g_47388)) * 35.4))), Value((truthy(Jmod(i_47387, 3.0)) ? 7.0 : 8.6)), (({ double t95176 = (i_47387 * 1000.0); less(Value(t95176), get(S37_47369, NM(1126), SITE(61965)), 3); }) ? TX(5480) : Y_47371), ({ Obj* t95177 = object(2); copyInto(t95177, st4_47372); t95177->put(NM(2518), Value(15.0)); Value{t95177}; })}; invoke(t95174, NM(2565), SITE(61966), t95175, uint32_t(6)); }); });
}
} }
(void)({ const Value t95178 = p_47368; ({ const Value t95179[] = {TX(5720), Value(74.0), Value((-5.0)), Value(5.0), Y_47371, made(SHAPE(1160), {Value(34.0)})}; invoke(t95178, NM(103), SITE(61967), t95179, uint32_t(6)); }); });
Value top3_47374 = f6570(Value(240.0), U2_46408); double n3_47375 = (num(top3_47374) / 5.0);
{ double i_47389 = 0.0;
for (; (i_47389 <= n3_47375); (i_47389 = (i_47389 + 1.0))) {
(void)({ double t95181 = ((-90.0) + ((270.0 * i_47389) / n3_47375)); f6703((-74.0), t95181, Value(0.0), ((Jmod(i_47389, (n3_47375 / 3.0)) < 0.01) || (Jmod((i_47389 * 5.0), 40.0) == 0.0)), clk2_46397, p_47368, Y_47371); });
} }
{ double i_47390 = 0.0;
for (; ({ double t95183 = i_47390; (t95183 <= (num(top3_47374) / 40.0)); }); (i_47390 = (i_47390 + 1.0))) {
{
Value g_47391 = ({ const Value t95184[] = {Value(((-90.0) + (((270.0 * i_47390) * 40.0) / num(top3_47374))))}; call(clk2_46397, undefined, t95184, uint32_t(1)); });
(void)({ const Value t95185 = p_47368; ({ const Value t95186[] = {Value((i_47390 * 40.0)), Value(((-74.0) + (std::cos(num(g_47391)) * 34.6))), Value((8.0 + (std::sin(num(g_47391)) * 34.6))), Value(8.0), Y_47371, ({ Obj* t95187 = object(2); copyInto(t95187, st4_47372); t95187->put(NM(2518), Value(18.0)); Value{t95187}; })}; invoke(t95185, NM(2565), SITE(61968), t95186, uint32_t(6)); }); });
}
} }
(void)({ const Value t95188 = p_47368; ({ const Value t95189[] = {get(U2_46408, NM(140), SITE(61969)), Value((-74.0)), Value((-5.0)), Value(5.0), Y_47371, made(SHAPE(1160), {Value(26.0)})}; invoke(t95188, NM(103), SITE(61970), t95189, uint32_t(6)); }); });
(void)({ const Value t95190 = get(self, NM(1182), SITE(61971)); ({ const Value t95191[] = {Value(function(w6704, "", 2, {p_47368, clk2_46397, Y_47371}, 2))}; invoke(t95190, NM(21), SITE(61972), t95191, uint32_t(1)); }); });
return undefined;
}
// max 2908
Value w6718(const Call& c) { (void)c;     Value r_47488 = c[0]; 
return Value((std::ceil(((num(r_47488) * 1.1) / 1000.0)) * 1000.0));
}
// back 3178
Value w6747(const Call& c) { (void)c;   const Value figured_46427 = c.fn->held_()[0]; const Value SOFT9_46415 = c.fn->held_()[1]; const Value U2_46408 = c.fn->held_()[2]; const double PI42_46423 = num(c.fn->held_()[3]); const Value TOP13_46419 = c.fn->held_()[4]; const Value bodyOf3_46409 = c.fn->held_()[5];  Value p_47685 = c[0]; Value S37_47686 = c[1]; Value D10_47687 = c[2]; 
Value W9_47688 = TX(5166); Value x_47689 = get(p_47685, NM(7), SITE(62335));
(void)({ const Value t95822 = p_47685; ({ const Value t95823[] = {row({-158.0, -22.0, -148.0, -44.0, 148.0, -44.0, 158.0, -22.0, 158.0, 78.0, 148.0, 88.0, -148.0, 88.0, -158.0, 78.0}), listed({Value(10.0), Value(16.0), Value(16.0), Value(10.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), ({ const Value t95824 = p_47685; ({ const Value t95825[] = {Value(0.0), Value((-44.0)), Value(0.0), Value(88.0), TX(5791), TX(5764), TX(1742)}; invoke(t95824, NM(1092), SITE(62336), t95825, uint32_t(7)); }); }), TX(5484), Value(1.4)}; invoke(t95822, NM(293), SITE(62337), t95823, uint32_t(5)); }); });
(void)({ const Value t95826 = p_47685; ({ const Value t95827[] = {listed({Value((-164.0)), Value((-22.0)), Value((-146.0)), Value((-62.0)), Value(146.0), Value((-62.0)), Value(164.0), Value((-22.0))}), listed({Value(5.0), Value(26.0), Value(26.0), Value(5.0)}), ({ const Value t95828 = p_47685; ({ const Value t95829[] = {Value(0.0), Value((-62.0)), Value(0.0), Value((-22.0)), TX(5792), TX(5793), TX(5794)}; invoke(t95828, NM(1092), SITE(62338), t95829, uint32_t(7)); }); }), TX(5795), Value(1.2)}; invoke(t95826, NM(293), SITE(62339), t95827, uint32_t(5)); }); });
(void)({ const Value t95830 = p_47685; ({ const Value t95831[] = {Value((-158.0)), Value((-23.0)), Value(316.0), Value(2.4), TX(4154)}; invoke(t95830, NM(229), SITE(62340), t95831, uint32_t(5)); }); });
(void)({ const Value t95832 = p_47685; ({ const Value t95833[] = {Value((-64.0)), Value(6.0), Value(75.0), ({ const Value t95834 = p_47685; ({ const Value t95835[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(86.0), TX(5796), TX(5797), TX(5798)}; invoke(t95834, NM(1092), SITE(62341), t95835, uint32_t(7)); }); })}; invoke(t95832, NM(246), SITE(62342), t95833, uint32_t(4)); }); });
(void)({ const Value t95836 = p_47685; ({ const Value t95837[] = {Value((-64.0)), Value(6.0), Value(74.4), Value(1.2), TX(5795)}; invoke(t95836, NM(47), SITE(62343), t95837, uint32_t(5)); }); });
(void)({ const Value t95838 = p_47685; ({ const Value t95839[] = {Value((-64.0)), Value(8.0), Value(67.0), TX(5230)}; invoke(t95838, NM(246), SITE(62344), t95839, uint32_t(4)); }); });
(void)({ const Value t95840 = p_47685; ({ const Value t95841[] = {Value((-64.0)), Value(8.0), Value(64.6), TX(1591), TX(5476)}; invoke(t95840, NM(712), SITE(62345), t95841, uint32_t(5)); }); });
(void)({ const Value t95842 = p_47685; ({ const Value t95843[] = {Value(72.0), Value(8.0), Value(61.0), TX(5230)}; invoke(t95842, NM(246), SITE(62346), t95843, uint32_t(4)); }); });
(void)({ const Value t95844 = p_47685; ({ const Value t95845[] = {Value(72.0), Value(8.0), Value(60.0), Value(2.0), ({ const Value t95846 = p_47685; ({ const Value t95847[] = {Value(72.0), Value(8.0), Value(60.0)}; invoke(t95846, NM(1077), SITE(62347), t95847, uint32_t(3)); }); })}; invoke(t95844, NM(47), SITE(62348), t95845, uint32_t(5)); }); });
(void)({ const Value t95848 = p_47685; ({ const Value t95849[] = {Value(72.0), Value(8.0), Value(58.0), TX(1591), TX(5476)}; invoke(t95848, NM(712), SITE(62349), t95849, uint32_t(5)); }); });
Value km_47690 = f6568(D10_47687, TOP13_46419, bodyOf3_46409);
(void)({ const Value t95850[] = {p_47685, Value((-64.0)), Value(8.0), Value(61.0), km_47690, made(SHAPE(1194), {Value((-132.0)), Value(132.0), Value(11.5), SOFT9_46415, Value((less(km_47690, Value(160.0), 1) ? 40.0 : 20.0)), listed({Value(0.13), Value(0.09)}), listed({Value(4.2), Value(2.6)}), Value(0.69)})}; call(figured_46427, undefined, t95850, uint32_t(6)); });
(void)({ const Value t95851 = p_47685; ({ const Value t95852[] = {get(U2_46408, NM(140), SITE(62350)), Value((-64.0)), Value((-19.0)), Value(7.6), W9_47688}; invoke(t95851, NM(103), SITE(62351), t95852, uint32_t(5)); }); });
(void)({ const Value t95853 = p_47685; ({ const Value t95854[] = {S37_47686, Value(54.0), made(SHAPE(1159), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(3.8), Value(2.2), Value(0.0)}), listed({W9_47688, W9_47688, W9_47688})})}; invoke(t95853, NM(2566), SITE(62352), t95854, uint32_t(3)); }); });
(void)({ const Value t95855 = p_47685; ({ const Value t95856[] = {S37_47686, get(S37_47686, NM(1126), SITE(62353)), get(S37_47686, NM(303), SITE(62354)), Value(47.0), Value(2.6), TX(5750)}; invoke(t95855, NM(929), SITE(62355), t95856, uint32_t(6)); }); });
(void)({ const Value t95857 = p_47685; ({ const Value t95858[] = {S37_47686, Value(36.0), Value(11.5), W9_47688, made(SHAPE(1170), {SOFT9_46415})}; invoke(t95857, NM(2567), SITE(62356), t95858, uint32_t(5)); }); });
(void)({ const Value t95859 = p_47685; ({ const Value t95860[] = {TX(5626), Value(72.0), Value((-10.0)), Value(7.2), W9_47688}; invoke(t95859, NM(103), SITE(62357), t95860, uint32_t(5)); }); });
(void)({ const Value t95861 = p_47685; ({ const Value t95862[] = {add(TX(5220), get(S37_47686, NM(2568), SITE(62358))), Value(72.0), Value(30.0), Value(7.0), TX(5799)}; invoke(t95861, NM(103), SITE(62359), t95862, uint32_t(5)); }); });
(void)({ const Value t95863 = x_47689; invoke(t95863, NM(31), SITE(62360), nullptr, uint32_t(0)); });
(void)({ const Value t95864 = x_47689; ({ const Value t95865[] = {Value((-64.0)), Value(63.0)}; invoke(t95864, NM(195), SITE(62361), t95865, uint32_t(2)); }); });
(void)({ const Value t95866 = x_47689; ({ const Value t95867[] = {Value(PI42_46423)}; invoke(t95866, NM(583), SITE(62362), t95867, uint32_t(1)); }); });
(void)({ const Value t95868 = p_47685; ({ const Value t95869[] = {Value((-3.6)), Value((-3.6)), Value(7.2), Value(7.2), Value(1.0), W9_47688}; invoke(t95868, NM(107), SITE(62363), t95869, uint32_t(6)); }); });
(void)({ const Value t95870 = x_47689; invoke(t95870, NM(38), SITE(62364), nullptr, uint32_t(0)); });
(void)({ const Value t95871 = p_47685; ({ const Value t95872[] = {Value(138.0), Value((-14.0)), Value(9.0), Value(88.0), Value(2.0), TX(5213), TX(5375)}; invoke(t95871, NM(107), SITE(62365), t95872, uint32_t(7)); }); });
(void)({ const Value t95873 = p_47685; ({ const Value t95874[] = {Value(134.0), Value(72.0), Value(15.0), Value(7.0), Value(2.0), TX(5375)}; invoke(t95873, NM(107), SITE(62366), t95874, uint32_t(6)); }); });
{ double i_47691 = 1.0;
for (; (i_47691 < 5.0); (i_47691 = (i_47691 + 1.0))) {
(void)({ const Value t95876 = p_47685; ({ const Value t95877[] = {TX(5800), Value(1.0), Value(137.0), Value((70.0 - (i_47691 * 17.0))), Value(142.0), Value((70.0 - (i_47691 * 17.0)))}; invoke(t95876, NM(48), SITE(62367), t95877, uint32_t(6)); }); });
} }
for (Walk t95878(listed({Value((-146.0))})); t95878.next();) { Value X_47692 = t95878.now();
{
(void)({ const Value t95879 = p_47685; ({ const Value t95880[] = {X_47692, Value(52.0), Value(9.6), TX(5213)}; invoke(t95879, NM(246), SITE(62368), t95880, uint32_t(4)); }); });
(void)({ const Value t95881 = p_47685; ({ const Value t95882[] = {X_47692, Value(52.0), Value(8.6), ({ const Value t95883 = p_47685; ({ const Value t95884[] = {X_47692, Value(43.0), X_47692, Value(61.0), TX(5801), TX(5802)}; invoke(t95883, NM(1092), SITE(62369), t95884, uint32_t(6)); }); })}; invoke(t95881, NM(246), SITE(62370), t95882, uint32_t(4)); }); });
(void)({ const Value t95885 = p_47685; ({ const Value t95886[] = {X_47692, Value(52.0), Value(4.6), TX(5803)}; invoke(t95885, NM(246), SITE(62371), t95886, uint32_t(4)); }); });
}
}
return undefined;
}
// toward 4418
Value w6821(const Call& c) { Globals& G = *now_; (void)c;     Value c2_48159 = c[0]; Value n3_48160 = c[1]; Value f3_48161 = c[2]; 
Value a2_48162 = ({ const Value t96680[] = {c2_48159}; call(G.hue_113, undefined, t96680, uint32_t(1)); }); Value b_48163 = ({ const Value t96681[] = {n3_48160}; call(G.hue_113, undefined, t96681, uint32_t(1)); });
return ({ Value t96689 = ({ Value t96686 = add(TX(1395), ({ const Value t96682[] = {({ const Value t96683[] = {get(a2_48162, NM(152), SITE(62908)), get(b_48163, NM(152), SITE(62909)), f3_48161}; call(G.mix_102, undefined, t96683, uint32_t(3)); })}; call(G.two6_115, undefined, t96682, uint32_t(1)); })); add(t96686, ({ const Value t96684[] = {({ const Value t96685[] = {get(a2_48162, NM(251), SITE(62910)), get(b_48163, NM(251), SITE(62911)), f3_48161}; call(G.mix_102, undefined, t96685, uint32_t(3)); })}; call(G.two6_115, undefined, t96684, uint32_t(1)); })); }); add(t96689, ({ const Value t96687[] = {({ const Value t96688[] = {get(a2_48162, NM(121), SITE(62912)), get(b_48163, NM(121), SITE(62913)), f3_48161}; call(G.mix_102, undefined, t96688, uint32_t(3)); })}; call(G.two6_115, undefined, t96687, uint32_t(1)); })); });
}
// function 4693
Value w6866(const Call& c) { (void)c;   const double lit7_48322 = num(c.fn->held_()[0]); const Value S37_48319 = c.fn->held_()[1]; const Value v_48321 = c.fn->held_()[2];  Value i_48323 = c[0]; Value f3_48324 = c[1]; 
return (less(add(i_48323, Value(0.3)), Value(lit7_48322), 1) ? Value(0.0) : (less(f3_48324, get(S37_48319, NM(1126), SITE(63178)), 3) ? TX(5891) : (truthy(get(v_48321, NM(82), SITE(63177))) ? TX(5892) : (((num(i_48323) / 22.0) < 0.06) ? TX(5893) : TX(5894)))));
}
// function 5590
Value w6927(const Call& c) { (void)c;   const Value p_48693 = c.fn->held_()[0];  const Value t98462 = listOf(c[0]); Value c2_48705 = element(t98462, 0.0); Value on13_48706 = element(t98462, 1.0); Value i_48707 = c[1]; 
return ({ const Value t98463 = p_48693; ({ const Value t98464[] = {Value(((-13.5) + (num(i_48707) * 9.5))), Value(64.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on13_48706) ? c2_48705 : TX(5225))}; invoke(t98463, NM(107), SITE(64017), t98464, uint32_t(6)); }); });
}
// reach 7430
Value w7121(const Call& c) { Globals& G = *now_; (void)c;     Value i_49570 = c[0]; 
Value l_49571 = ({ const Value t100642 = ({ const Value t100641[] = {i_49570}; call(G.norm_185, undefined, t100641, uint32_t(1)); }); ({ const Value t100643[] = {Value(function(w7122, "", 1, {}, 2))}; invoke(t100642, NM(52), SITE(65804), t100643, uint32_t(1)); }); });
return (truthy(lengthOf(l_49571, SITE(65811))) ? listed({({ const Value t100644 = global(NM(14), SITE(65805)); ({ Arr* t100645 = array(1); spread(t100645, ({ const Value t100646 = l_49571; ({ const Value t100647[] = {Value(function(w7124, "", 1, {}, 2))}; invoke(t100646, NM(16), SITE(65806), t100647, uint32_t(1)); }); })); const Value t100645r = invoke(t100644, NM(302), SITE(65807), t100645->a, uint32_t(t100645->n)); keep(t100645); t100645r; }); }), ({ const Value t100648 = global(NM(14), SITE(65808)); ({ Arr* t100649 = array(1); spread(t100649, ({ const Value t100650 = l_49571; ({ const Value t100651[] = {Value(function(w7125, "", 1, {}, 2))}; invoke(t100650, NM(16), SITE(65809), t100651, uint32_t(1)); }); })); const Value t100649r = invoke(t100648, NM(303), SITE(65810), t100649->a, uint32_t(t100649->n)); keep(t100649); t100649r; }); })}) : null);
}
// constructor 7488
Value w7144(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own9_49634 = c[0]; 
(void)({ const Value t100744 = own9_49634; set(self, NM(119), t100744, SITE(65936)); t100744; });
(void)({ const Value t100746 = ({ const Value t100745[] = {null, Value(1.0)}; construct(G.Glass_179, t100745, uint32_t(2)); }); set(self, NM(236), t100746, SITE(65937)); t100746; });
(void)({ const double t100747 = 0.0; set(self, NM(105), Value(t100747), SITE(65938)); t100747; });
(void)({ const Value t100748 = made(SHAPE(1244), {Value(0.0), Value(0.0)}); set(self, NM(182), t100748, SITE(65939)); t100748; });
return self;
}
// learn 8274
Value w7243(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_50060 = c[0]; 
Value f3_50061 = get(self, NM(475), SITE(67150));
(void)({ const Value t101995 = f3_50061; ({ const Value t101996[] = {d_50060}; invoke(t101995, NM(2), SITE(67151), t101996, uint32_t(1)); }); });
if (less(lengthOf(f3_50061, SITE(67152)), Value(5.0), 0)) {
return Value(0.0);
}
Value l_50062 = ({ const Value t101998 = ({ const Value t101997 = f3_50061; invoke(t101997, NM(226), SITE(67153), nullptr, uint32_t(0)); }); ({ const Value t101999[] = {Value(function(w7244, "", 2, {}, 2))}; invoke(t101998, NM(67), SITE(67154), t101999, uint32_t(1)); }); });
if (({ Value t102000 = lengthOf(f3_50061, SITE(67155)); less(t102000, Value(G.N_209), 1); })) {
(void)({ const Value t102001 = f3_50061; invoke(t102001, NM(257), SITE(67156), nullptr, uint32_t(0)); });
}
return element(l_50062, 1.0);
}
// constructor 8396
Value w7261(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t102121 = 0.0; set(self, NM(158), Value(t102121), SITE(67262)); t102121; });
(void)({ const double t102122 = 0.0; set(self, NM(665), Value(t102122), SITE(67263)); t102122; });
return self;
}
// ease 8458
Value w7269(const Call& c) { Globals& G = *now_; (void)c;     Value x_50161 = c[0]; Value a2_50162 = c[1]; Value b_50163 = c[2]; 
return ({ const Value t102238[] = {({ const Value t102239[] = {Value(({ double t102240 = (num(x_50161) - num(a2_50162)); (t102240 / (num(b_50163) - num(a2_50162))); }))}; call(G.clamp4_224, undefined, t102239, uint32_t(1)); })}; call(G.S2_226, undefined, t102238, uint32_t(1)); });
}
// function 10144
Value w7405(const Call& c) { (void)c;   const Value X_50848 = c.fn->held_()[0];  Value q2_50849 = c[0]; 
return Value(((equal(get(q2_50849, NM(56), SITE(68213)), TX(56)) && less(X_50848, get(q2_50849, NM(77), SITE(68214)), 1)) && less(X_50848, get(q2_50849, NM(75), SITE(68215)), 0)));
}
// flush 11033
Value w7426(const Call& c) { Globals& G = *now_; (void)c;      
if (G.held_450) {
{
(void)(G.held_450 = false);
(void)({ const Value t103529 = get(G.P2_434, NM(180), SITE(68287)); ({ const Value t103530[] = {G.c_436, G.px_453, G.py_454}; invoke(t103529, NM(241), SITE(68288), t103530, uint32_t(3)); }); });
(void)(G.ax_451 = G.px_453);
(void)(G.ay_452 = G.py_454);
}
}
return undefined;
}
// function 12525
Value w7552(const Call& c) { (void)c;     Value __51618 = c[0]; Value e_51619 = c[1]; 
return listed({Value((14.0 + (num(e_51619) * 5.4))), Value(4.0), Value(3.0), Value(13.0)});
}
// lit3 12828
Value w7576(const Call& c) { (void)c;     Value K_51737 = c[0]; Value T5_51738 = c[1]; 
const Value t105416 = K_51737; needObject(t105416); Value c2_51739 = get(t105416, NM(154), SITE(69548)); Value L3_51740 = get(t105416, NM(186), SITE(69549)); Value css12_51741 = get(t105416, NM(248), SITE(69550)); Value mixc17_51742 = get(t105416, NM(249), SITE(69551)); Value v_51743 = ({ const Value t105417 = L3_51740; ({ const Value t105418[] = {Value(0.18)}; invoke(t105417, NM(279), SITE(69552), t105418, uint32_t(1)); }); }); Value base10_51744 = get(T5_51738, NM(255), SITE(69553));
if (less(v_51743, Value(0.02), 0)) {
return T5_51738;
}
Value made4_51745 = construct(global(NM(412), SITE(69554)), nullptr, uint32_t(0)); Value mat5_51746 = Value(function(w7577, "mat5", 2, {base10_51744, made4_51745, mixc17_51742, K_51737, T5_51738, L3_51740, css12_51741, v_51743, c2_51739}, 2));
(void)({ const Value t105419 = get(base10_51744, NM(277), SITE(69555)); set(mat5_51746, NM(277), t105419, SITE(69556)); t105419; });
return ({ Obj* t105420 = object(2); copyInto(t105420, T5_51738); t105420->put(NM(255), mat5_51746); Value{t105420}; });
}
// squares 13030
Value w7601(const Call& c) { Globals& G = *now_; (void)c;     Value K_51843 = c[0]; 
for (Walk t105610(get(K_51843, NM(212), SITE(69699))); t105610.next();) { Value i_51844 = t105610.now();
if (equal(get(i_51844, NM(56), SITE(69700)), TX(194))) {
{
if (equal(get(i_51844, NM(110), SITE(69701)), TX(120))) {
(void)({ const Value t105611[] = {K_51843, i_51844, Value(63.0), Value(150.0)}; call(G.before_556, undefined, t105611, uint32_t(4)); });
} else {
if (equal(get(i_51844, NM(110), SITE(69702)), TX(6524))) {
(void)({ const Value t105612[] = {K_51843, i_51844, Value(63.0), Value(142.0), Value(function(w7602, "", 1, {K_51843, i_51844}, 2))}; call(G.before_556, undefined, t105612, uint32_t(5)); });
} else {
if (equal(get(i_51844, NM(110), SITE(69703)), TX(6525))) {
(void)({ const Value t105613[] = {K_51843, i_51844, Value(63.0), Value(118.0), Value(function(w7604, "", 1, {i_51844, K_51843}, 2))}; call(G.before_556, undefined, t105613, uint32_t(5)); });
}
}
}
}
}
}
return undefined;
}
// function 14468
Value w7763(const Call& c) { (void)c;   const double peak3_52623 = num(c.fn->held_()[0]);  Value q2_52646 = c[0]; 
return Value(less(element(q2_52646, 0.0), Value(peak3_52623), 1));
}
// row7 14476
Value f7768(Value f3_52654, double n3_52655, double peak3_52623, double W9_52622) { 
Value g_52656 = Value(array());
{ double e_52657 = 0.0;
for (; (e_52657 <= n3_52655); (e_52657 = (e_52657 + 1.0))) {
{
double a3_52658 = ((peak3_52623 - W9_52622) + (((2.0 * W9_52622) * e_52657) / n3_52655));
(void)({ const Value t107838 = g_52656; ({ const Value t107839[] = {listed({Value(a3_52658), ({ const Value t107840[] = {Value(a3_52658), Value(e_52657)}; call(f3_52654, undefined, t107840, uint32_t(2)); })})}; invoke(t107838, NM(2), SITE(71149), t107839, uint32_t(1)); }); });
}
} }
return g_52656;
}
// fences 14753
Value w7798(const Call& c) { (void)c;     Value K_52831 = c[0]; Value i_52832 = c[1]; Value T5_52833 = c[2]; 
const Value t108249 = K_52831; needObject(t108249); Value c2_52834 = get(t108249, NM(154), SITE(71423)); const Value t108250 = T5_52833; needObject(t108250); Value m3_52835 = get(t108250, NM(250), SITE(71424)); Value X_52836 = get(t108250, NM(108), SITE(71425)); Value y_52837 = get(t108250, NM(8), SITE(71426)); double W9_52838 = 210.0;
(void)({ const Value t108251 = c2_52834; invoke(t108251, NM(174), SITE(71427), nullptr, uint32_t(0)); });
{ double e_52841 = 0.0;
for (; (e_52841 <= 30.0); (e_52841 = (e_52841 + 1.0))) {
{
double u_52842 = ((e_52841 / 15.0) - 1.0);
(void)({ const Value t108253 = c2_52834; ({ const Value t108254[] = {add(X_52836, Value(((u_52842 * W9_52838) * num(m3_52835)))), Value((num(y_52837) - ((f7799(u_52842, i_52832) - 2.0) * num(m3_52835))))}; invoke(t108253, NM(180), SITE(71428), t108254, uint32_t(2)); }); });
}
} }
(void)({ const Value t108255 = c2_52834; ({ const Value t108256[] = {add(X_52836, Value((W9_52838 * num(m3_52835)))), add(y_52837, Value((12.0 * num(m3_52835))))}; invoke(t108255, NM(180), SITE(71429), t108256, uint32_t(2)); }); });
(void)({ const Value t108257 = c2_52834; ({ const Value t108258[] = {Value((num(X_52836) - (W9_52838 * num(m3_52835)))), add(y_52837, Value((12.0 * num(m3_52835))))}; invoke(t108257, NM(180), SITE(71430), t108258, uint32_t(2)); }); });
(void)({ const Value t108259 = c2_52834; invoke(t108259, NM(179), SITE(71431), nullptr, uint32_t(0)); });
(void)({ const Value t108264 = ({ const Value t108260 = K_52831; ({ const Value t108261[] = {({ const Value t108262 = K_52831; ({ const Value t108263[] = {get(K_52831, NM(381), SITE(71432)), get(get(K_52831, NM(186), SITE(71433)), NM(289), SITE(71434)), get(T5_52833, NM(382), SITE(71435))}; invoke(t108262, NM(249), SITE(71436), t108263, uint32_t(3)); }); })}; invoke(t108260, NM(248), SITE(71437), t108261, uint32_t(1)); }); }); set(c2_52834, NM(25), t108264, SITE(71438)); t108264; });
(void)({ const Value t108265 = c2_52834; invoke(t108265, NM(176), SITE(71439), nullptr, uint32_t(0)); });
(void)({ const Value t108266 = get(T5_52833, NM(48), SITE(71440)); set(c2_52834, NM(173), t108266, SITE(71441)); t108266; });
(void)({ const double t108267 = 0.7; set(c2_52834, NM(177), Value(t108267), SITE(71442)); t108267; });
(void)({ const Value t108268 = c2_52834; invoke(t108268, NM(178), SITE(71443), nullptr, uint32_t(0)); });
(void)({ const Value t108269 = get(T5_52833, NM(48), SITE(71444)); set(c2_52834, NM(173), t108269, SITE(71445)); t108269; });
(void)({ const double t108270 = Jmax(0.7, (0.3 * num(m3_52835))); set(c2_52834, NM(177), Value(t108270), SITE(71446)); t108270; });
(void)({ const Value t108271 = c2_52834; invoke(t108271, NM(174), SITE(71447), nullptr, uint32_t(0)); });
{ double j_52843 = 0.0;
for (; (j_52843 < 7.0); (j_52843 = (j_52843 + 1.0))) {
{
double a2_52844 = ((num(({ const Value t108273 = T5_52833; ({ const Value t108274[] = {Value(1.0), Value(j_52843)}; invoke(t108273, NM(152), SITE(71448), t108274, uint32_t(2)); }); })) - 0.5) * 150.0); Value x_52845 = add(X_52836, Value((a2_52844 * num(m3_52835)))); double Y02_52846 = (num(y_52837) - (({ double t108275 = (f7799(((a2_52844 + 12.0) / W9_52838), i_52832) - 8.0); Jmin(t108275, (10.0 + (j_52843 * 5.0))); }) * num(m3_52835)));
{ double e_52847 = 0.0;
for (; (e_52847 < 7.0); (e_52847 = (e_52847 + 1.0))) {
{
(void)({ const Value t108277 = c2_52834; ({ const Value t108278[] = {add(x_52845, Value(((e_52847 * 4.0) * num(m3_52835)))), Value(Y02_52846)}; invoke(t108277, NM(181), SITE(71449), t108278, uint32_t(2)); }); });
(void)({ const Value t108279 = c2_52834; ({ const Value t108280[] = {add(x_52845, Value((((e_52847 * 4.0) - 0.8) * num(m3_52835)))), Value((Y02_52846 - (3.6 * num(m3_52835))))}; invoke(t108279, NM(180), SITE(71450), t108280, uint32_t(2)); }); });
}
} }
for (Walk t108281(listed({Value(1.2), Value(2.4), Value(3.4)})); t108281.next();) { Value b_52848 = t108281.now();
{
(void)({ const Value t108282 = c2_52834; ({ const Value t108283[] = {Value((num(x_52845) - (0.8 * num(m3_52835)))), Value((Y02_52846 - (num(b_52848) * num(m3_52835))))}; invoke(t108282, NM(181), SITE(71451), t108283, uint32_t(2)); }); });
(void)({ const Value t108284 = c2_52834; ({ const Value t108285[] = {add(x_52845, Value((24.0 * num(m3_52835)))), Value((Y02_52846 - (num(b_52848) * num(m3_52835))))}; invoke(t108284, NM(180), SITE(71452), t108285, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t108292 = ({ const Value t108286 = K_52831; ({ const Value t108287[] = {({ const Value t108288 = K_52831; ({ const Value t108289[] = {({ const Value t108290 = get(K_52831, NM(186), SITE(71453)); ({ const Value t108291[] = {listed({Value(74.0), Value(80.0), Value(84.0)})}; invoke(t108290, NM(282), SITE(71454), t108291, uint32_t(1)); }); }), get(get(K_52831, NM(186), SITE(71455)), NM(289), SITE(71456)), get(T5_52833, NM(382), SITE(71457))}; invoke(t108288, NM(249), SITE(71458), t108289, uint32_t(3)); }); })}; invoke(t108286, NM(248), SITE(71459), t108287, uint32_t(1)); }); }); set(c2_52834, NM(173), t108292, SITE(71460)); t108292; });
(void)({ const Value t108293 = c2_52834; invoke(t108293, NM(178), SITE(71461), nullptr, uint32_t(0)); });
return undefined;
}
// marmots 14935
Value w7809(const Call& c) { Globals& G = *now_; (void)c;     Value K_52876 = c[0]; Value q2_52877 = c[1]; Value T5_52878 = c[2]; 
const Value t108341 = K_52876; needObject(t108341); Value c2_52879 = get(t108341, NM(154), SITE(71490)); bool shy_52880 = ((std::fabs(({ Value t108342 = get(q2_52877, NM(77), SITE(71491)); (num(t108342) - num(get(K_52876, NM(77), SITE(71492)))); })) < 46.0) && less(get(K_52876, NM(182), SITE(71493)), Value(2.0), 1)); Value col_52881 = TX(52);
(void)({ const Value t108343 = T5_52878; ({ const Value t108344[] = {get(T5_52878, NM(7), SITE(71494)), get(T5_52878, NM(8), SITE(71495)), Value(1.0)}; invoke(t108343, NM(330), SITE(71496), t108344, uint32_t(3)); }); });
(void)({ const Value t108347 = ({ const Value t108345 = T5_52878; ({ const Value t108346[] = {listed({Value(112.0), Value(92.0), Value(66.0)})}; invoke(t108345, NM(176), SITE(71497), t108346, uint32_t(1)); }); }); set(c2_52879, NM(25), t108347, SITE(71498)); t108347; });
(void)({ const Value t108348 = c2_52879; invoke(t108348, NM(174), SITE(71499), nullptr, uint32_t(0)); });
(void)({ const Value t108349 = c2_52879; ({ const Value t108350[] = {get(T5_52878, NM(7), SITE(71500)), get(T5_52878, NM(8), SITE(71501)), Value((1.2 * num(get(T5_52878, NM(250), SITE(71502))))), Value((0.32 * num(get(T5_52878, NM(250), SITE(71503))))), Value(0.0), Value(M_PI), Value(0.0)}; invoke(t108349, NM(175), SITE(71504), t108350, uint32_t(7)); }); });
(void)({ const Value t108351 = c2_52879; invoke(t108351, NM(176), SITE(71505), nullptr, uint32_t(0)); });
Value u_52882 = ({ const Value t108352[] = {Value(((46.0 - std::fabs(({ Value t108353 = get(q2_52877, NM(77), SITE(71506)); (num(t108353) - num(get(K_52876, NM(77), SITE(71507)))); }))) / 26.0))}; call(G.clamp4_224, undefined, t108352, uint32_t(1)); });
{ double j_52883 = 0.0;
for (; (j_52883 < 4.0); (j_52883 = (j_52883 + 1.0))) {
{
double a2_52884 = ({ double t108357 = ((num(({ const Value t108355 = T5_52878; ({ const Value t108356[] = {Value((1.0 + j_52883))}; invoke(t108355, NM(152), SITE(71508), t108356, uint32_t(1)); }); })) - 0.5) * 9.0); (t108357 + ((j_52883 - 1.5) * 1.6)); }); double x_52885 = (shy_52880 ? (a2_52884 * (1.0 - num(u_52882))) : (a2_52884 + (truthy(j_52883) ? 0.0 : 0.0)));
if ((shy_52880 && less(u_52882, Value(0.94), 1))) {
continue;
}
bool run9_52886 = (shy_52880 && less(u_52882, Value(0.03), 1));
(void)({ const Value t108358 = K_52876; ({ const Value t108359[] = {((!run9_52886 && ((j_52883 == 0.0) || less(({ const Value t108360[] = {get(q2_52877, NM(135), SITE(71509)), Value(j_52883), Value(double(i32((num(get(K_52876, NM(148), SITE(71510))) / 5.0)) | i32(0.0)))}; call(G.hash_228, undefined, t108360, uint32_t(3)); }), Value(0.3), 0))) ? TX(6603) : TX(786)), add(get(q2_52877, NM(77), SITE(71511)), Value(x_52885)), get(q2_52877, NM(133), SITE(71512)), made(SHAPE(1301), {Value((shy_52880 ? (-Jsign(a2_52884)) : (less(({ const Value t108361[] = {get(q2_52877, NM(135), SITE(71513)), Value(j_52883)}; call(G.hash_228, undefined, t108361, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)))), col_52881, (run9_52886 ? Value(({ double t108362 = (num(get(K_52876, NM(77), SITE(71514))) * 3.0); (t108362 + j_52883); })) : ({ 0.0; undefined; }))})}; invoke(t108358, NM(973), SITE(71515), t108359, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 16119
Value w7866(const Call& c) { (void)c;     const Value t110036 = listOf(c[0]); Value x_53367 = element(t110036, 0.0); Value y_53368 = element(t110036, 1.0); 
return listed({add(x_53367, Value(0.7)), Value((num(y_53368) - 2.2))});
}
// farmstead 17026
Value w7921(const Call& c) { Globals& G = *now_; (void)c;     Value K_53879 = c[0]; Value i_53880 = c[1]; Value T5_53881 = c[2]; 
double k_53882 = double(i32((num(({ const Value t111641 = T5_53881; ({ const Value t111642[] = {Value(1.0)}; invoke(t111641, NM(152), SITE(73720), t111642, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); Value P15_53883 = f128(K_53879, T5_53881, made(SHAPE(1317), {Value(1.0), Value((less(({ const Value t111643 = T5_53881; ({ const Value t111644[] = {Value(2.0)}; invoke(t111643, NM(152), SITE(73721), t111644, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall5_53884 = element(listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(216.0), Value(204.0), Value(178.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}), k_53882);
(void)({ const Value t111645 = P15_53883; ({ const Value t111646[] = {Value((-32.0)), Value((-0.3)), Value(26.0), Value(6.4), Value(6.6), listed({Value(150.0), Value(88.0), Value(70.0)}), G.TILE_426, Value(((k_53882 == 1.0) ? 2.0 : 0.0))}; invoke(t111645, NM(90), SITE(73722), t111646, uint32_t(8)); }); });
(void)({ const Value t111647 = P15_53883; ({ const Value t111648[] = {Value((-26.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t111647, NM(107), SITE(73723), t111648, uint32_t(5)); }); });
(void)({ const Value t111649 = P15_53883; ({ const Value t111650[] = {Value((-14.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t111649, NM(107), SITE(73724), t111650, uint32_t(5)); }); });
(void)({ const Value t111651 = P15_53883; ({ const Value t111652[] = {Value(2.0), Value((-0.3)), Value(10.4), Value(5.8), Value(5.2), wall5_53884, G.TILE_426}; invoke(t111651, NM(268), SITE(73725), t111652, uint32_t(7)); }); });
(void)({ const Value t111653 = P15_53883; ({ const Value t111654[] = {Value(3.4), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.8), Value(1.2), Value(1.5), get(i_53880, NM(131), SITE(73726)), made(SHAPE(31), {listed({Value(228.0), Value(226.0), Value(216.0)})})}; invoke(t111653, NM(269), SITE(73727), t111654, uint32_t(10)); }); });
(void)({ const Value t111655 = P15_53883; ({ const Value t111656[] = {Value(15.0), Value((-0.3)), Value(17.0), Value(4.2), Value(3.6), listed({Value(132.0), Value(96.0), Value(74.0)}), listed({Value(112.0), Value(110.0), Value(106.0)}), Value(0.0)}; invoke(t111655, NM(90), SITE(73728), t111656, uint32_t(8)); }); });
if (less(({ const Value t111657 = T5_53881; ({ const Value t111658[] = {Value(3.0)}; invoke(t111657, NM(152), SITE(73729), t111658, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t111659 = P15_53883; ({ const Value t111660[] = {Value(35.0), Value(0.0), Value(5.0), Value(15.0), listed({Value(116.0), Value(142.0), Value(132.0)})}; invoke(t111659, NM(270), SITE(73730), t111660, uint32_t(5)); }); });
(void)({ const Value t111661 = P15_53883; ({ const Value t111662[] = {Value(37.5), Value(15.0), Value(2.5), Value(1.2), listed({Value(130.0), Value(154.0), Value(144.0)})}; invoke(t111661, NM(263), SITE(73731), t111662, uint32_t(5)); }); });
}
}
(void)({ const Value t111663 = P15_53883; ({ const Value t111664[] = {Value((-2.4)), Value(0.0), Value(16.0), TX(86), Value(Jmod(num(get(i_53880, NM(131), SITE(73732))), 5.0))}; invoke(t111663, NM(276), SITE(73733), t111664, uint32_t(5)); }); });
if ((k_53882 == 0.0)) {
{
(void)({ const Value t111665 = P15_53883; ({ const Value t111666[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(4.6)}), listed({Value((-43.0)), Value(6.4)}), listed({Value((-37.0)), Value(6.4)}), listed({Value((-34.0)), Value(4.6)}), listed({Value((-34.0)), Value(0.0)})}), listed({Value(92.0), Value(118.0), Value(92.0)})}; invoke(t111665, NM(260), SITE(73734), t111666, uint32_t(2)); }); });
}
}
return undefined;
}
// function 19429
Value w8127(const Call& c) { (void)c;   const Value h4_55002 = c.fn->held_()[0];  Value s2_55003 = c[0]; 
Value l_55004 = listed({listed({Value((-0.06)), Value(0.0)})}); double w_55005 = (0.13 + (0.07 * num(({ const Value t114441[] = {s2_55003, Value(1.0)}; call(h4_55002, undefined, t114441, uint32_t(2)); }))));
{ double i_55006 = 1.0;
for (; (i_55006 < 7.0); (i_55006 = (i_55006 + 1.0))) {
(void)({ const Value t114443 = l_55004; ({ const Value t114444[] = {listed({Value(({ double t114446 = ((-w_55005) * std::sin((M_PI * (0.16 + ((0.84 * i_55006) / 7.0))))); (t114446 * (0.8 + (0.4 * num(({ const Value t114445[] = {s2_55003, Value(i_55006)}; call(h4_55002, undefined, t114445, uint32_t(2)); }))))); })), Value((i_55006 / 7.0))})}; invoke(t114443, NM(2), SITE(75458), t114444, uint32_t(1)); }); });
} }
(void)({ const Value t114447 = l_55004; ({ const Value t114448[] = {listed({Value(0.02), Value(1.0)})}; invoke(t114447, NM(2), SITE(75459), t114448, uint32_t(1)); }); });
{ double i_55007 = 6.0;
for (; (i_55007 > 0.0); (i_55007 = (i_55007 - 1.0))) {
(void)({ const Value t114450 = l_55004; ({ const Value t114451[] = {listed({Value(({ double t114453 = (w_55005 * std::sin((M_PI * (0.16 + ((0.84 * i_55007) / 7.0))))); (t114453 * (0.8 + (0.4 * num(({ const Value t114452[] = {s2_55003, Value(i_55007), Value(2.0)}; call(h4_55002, undefined, t114452, uint32_t(3)); }))))); })), Value((i_55007 / 7.0))})}; invoke(t114450, NM(2), SITE(75460), t114451, uint32_t(1)); }); });
} }
(void)({ const Value t114454 = l_55004; ({ const Value t114455[] = {listed({Value(0.06), Value(0.0)})}; invoke(t114454, NM(2), SITE(75461), t114455, uint32_t(1)); }); });
return l_55004;
}
// hashOf 21142
Value w8180(const Call& c) { Globals& G = *now_; (void)c;     Value a2_55180 = c[0]; Value b_55181 = c[1]; 
return ({ const Value t114654[] = {Value(double(i32(num(a2_55180)) | i32(0.0))), Value(47.0), b_55181}; call(G.hash_228, undefined, t114654, uint32_t(3)); });
}
// box 21263
Value w8198(const Call& c) { (void)c;     Value c2_55215 = c[0]; Value a2_55216 = c[1]; Value b_55217 = c[2]; Value y_55218 = c[3]; 
(void)({ const Value t114730 = c2_55215; ({ const Value t114731[] = {a2_55216, add(y_55218, Value(0.1))}; invoke(t114730, NM(181), SITE(75567), t114731, uint32_t(2)); }); });
(void)({ const Value t114732 = c2_55215; ({ const Value t114733[] = {a2_55216, add(y_55218, Value(0.38)), add(a2_55216, Value(0.2)), add(y_55218, Value(0.4))}; invoke(t114732, NM(227), SITE(75568), t114733, uint32_t(4)); }); });
(void)({ const Value t114734 = c2_55215; ({ const Value t114735[] = {Value((num(b_55217) - 0.3)), add(y_55218, Value(0.4))}; invoke(t114734, NM(180), SITE(75569), t114735, uint32_t(2)); }); });
(void)({ const Value t114736 = c2_55215; ({ const Value t114737[] = {add(b_55217, Value(0.2)), add(y_55218, Value(0.34)), add(b_55217, Value(0.3)), add(y_55218, Value(0.1))}; invoke(t114736, NM(227), SITE(75570), t114737, uint32_t(4)); }); });
(void)({ const Value t114738 = c2_55215; invoke(t114738, NM(179), SITE(75571), nullptr, uint32_t(0)); });
return Value(true);
}
// ask 22011
Value w8225(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value slow5_55325 = c[0]; 
Value T5_55326 = get(self, NM(550), SITE(75852)); Value s2_55327 = get(T5_55326, NM(77), SITE(75853)); Value me_55328 = ({ const Value t115056 = T5_55326; ({ const Value t115057[] = {Value(({ Value t115058 = get(T5_55326, NM(951), SITE(75854)); Jmax(Jmax(0.0, num(t115058)), num(get(T5_55326, NM(552), SITE(75855)))); }))}; invoke(t115056, NM(499), SITE(75856), t115057, uint32_t(1)); }); }); Value o_55329 = element(({ const Value t115061 = ({ const Value t115059 = get(T5_55326, NM(198), SITE(75857)); ({ const Value t115060[] = {Value(function(w8226, "", 1, {s2_55327, T5_55326, me_55328}, 2))}; invoke(t115059, NM(52), SITE(75858), t115060, uint32_t(1)); }); }); ({ const Value t115062[] = {Value(function(w8227, "", 2, {}, 2))}; invoke(t115061, NM(67), SITE(75859), t115062, uint32_t(1)); }); }), 0.0);
if (!truthy(o_55329)) {
return null;
}
(void)({ const Value t115064 = o_55329; Value t115063 = get(t115064, NM(2751), SITE(75860)); if (t115063.none()) { t115063 = ({ Value t115066 = row({1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 2.0, 2.0, 3.0, 9.0}); element(t115066, std::floor((num(({ const Value t115065 = self; invoke(t115065, NM(1295), SITE(75862), nullptr, uint32_t(0)); })) * 10.0))); }); set(t115064, NM(2751), t115063, SITE(75861)); } t115063; });
if ((({ Value t115068 = get(T5_55326, NM(148), SITE(75863)); (num(t115068) - num(({ const Value t115067 = get(o_55329, NM(2752), SITE(75864)); !t115067.none() ? t115067 : Value((-9.0)); }))); }) < 0.7)) {
return o_55329;
}
(void)({ const Value t115069 = get(T5_55326, NM(148), SITE(75865)); set(o_55329, NM(2752), t115069, SITE(75866)); t115069; });
(void)({ const Value t115071 = add(({ const Value t115070 = get(o_55329, NM(1336), SITE(75867)); truthy(t115070) ? t115070 : Value(0.0); }), Value(1.0)); set(o_55329, NM(1336), t115071, SITE(75868)); t115071; });
if (({ Value t115072 = get(o_55329, NM(1336), SITE(75869)); less(t115072, get(o_55329, NM(2751), SITE(75870)), 0); })) {
return o_55329;
}
double n3_55330 = (6.0 + (4.0 * num(({ const Value t115073 = self; invoke(t115073, NM(1295), SITE(75871), nullptr, uint32_t(0)); }))));
(void)({ const Value t115074 = get(self, NM(2010), SITE(75872)); ({ const Value t115075[] = {made(SHAPE(1361), {o_55329, Value((truthy(slow5_55325) ? (0.9 + (1.4 * num(({ const Value t115076 = self; invoke(t115076, NM(1295), SITE(75873), nullptr, uint32_t(0)); })))) : (0.4 + (0.8 * num(({ const Value t115077 = self; invoke(t115077, NM(1295), SITE(75874), nullptr, uint32_t(0)); })))))), Value(function(w8228, "do", 1, {Value(n3_55330), T5_55326}, 2))})}; invoke(t115074, NM(2), SITE(75875), t115075, uint32_t(1)); }); });
return o_55329;
}
// function 22012
Value w8227(const Call& c) { (void)c;     Value a2_55332 = c[0]; Value b_55333 = c[1]; 
return Value(({ Value t115080 = get(a2_55332, NM(77), SITE(75884)); (num(t115080) - num(get(b_55333, NM(77), SITE(75885)))); }));
}
// function 22990
Value w8316(const Call& c) { (void)c;     Value i_55714 = c[0]; 
return Value(((equal(get(i_55714, NM(56), SITE(76982)), TX(40)) || equal(get(i_55714, NM(56), SITE(76983)), TX(41))) || equal(get(i_55714, NM(56), SITE(76984)), TX(195))));
}
// theirs 23830
Value w8402(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_56146 = c[0]; Value v_56147 = c[1]; 
Value w_56148 = get(get(self, NM(550), SITE(77946)), NM(4), SITE(77947));
double m3_56149 = 9.0;
for (Walk t117088(listed({Value(0.0), Value(1.5), Value(3.0), Value(5.0)})); t117088.next();) { Value a2_56150 = t117088.now();
(void)(m3_56149 = ({ double t117092 = m3_56149; Jmin(t117092, num(({ const Value t117089[] = {({ const Value t117090 = w_56148; ({ const Value t117091[] = {add(s2_56146, Value((num(a2_56150) * Jmax(0.0, num(v_56147)))))}; invoke(t117090, NM(141), SITE(77948), t117091, uint32_t(1)); }); }), Value((-1.0))}; call(G.lanesOf_244, undefined, t117089, uint32_t(2)); }))); }));
}
return Value(Jmax(1.0, m3_56149));
}
// word 23914
Value w8406(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far7_56168 = c[0]; Value t117163 = c[1]; if (t117163.undef()) t117163 = TX(9); Value right_56169 = t117163; 
if (((({ Value t117164 = get(self, NM(1213), SITE(78034)); !equal(t117164, ({ 0.0; undefined; })); }) && (({ Value t117165 = get(get(self, NM(550), SITE(78035)), NM(148), SITE(78036)); (num(t117165) - num(get(self, NM(1213), SITE(78037)))); }) < 2.0)) && ({ Value t117166 = get(get(self, NM(550), SITE(78038)), NM(148), SITE(78039)); less(t117166, get(self, NM(1213), SITE(78040)), 3); }))) {
return listed({TX(6739), TX(2)});
}
if (!truthy(get(self, NM(126), SITE(78041)))) {
return null;
}
if (truthy(get(self, NM(399), SITE(78042)))) {
return listed({glue({TX(6740)}), TX(2799)});
}
if ((!equal(get(self, NM(603), SITE(78043)), null) && less(get(self, NM(603), SITE(78044)), Value(0.0), 1))) {
return listed({glue({TX(6741), ({ const Value t117167[] = {get(self, NM(603), SITE(78045))}; call(far7_56168, undefined, t117167, uint32_t(1)); }), TX(6742), (truthy(right_56169) ? glue({TX(3364), right_56169}) : TX(6743))}), (equal(get(self, NM(158), SITE(78046)), null) ? TX(5008) : TX(2799))});
}
return null;
}
// usual 24668
Value w8459(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_56539 = c[0]; 
Value R4_56540 = ({ Value t118305 = get(get(get(self, NM(4), SITE(79248)), NM(78), SITE(79249)), NM(408), SITE(79250)); element(t118305, get(p_56539, NM(393), SITE(79251))); }); Value v_56541 = (truthy(get(p_56539, NM(124), SITE(79261))) ? get(get(get(self, NM(550), SITE(79252)), NM(927), SITE(79253)), NM(124), SITE(79254)) : (truthy(({ const Value t118308 = get(R4_56540, NM(500), SITE(79259)); !truthy(t118308) ? t118308 : Value(!equal(get(p_56539, NM(428), SITE(79260)), TX(196))); })) ? get(R4_56540, NM(500), SITE(79255)) : ({ const Value t118307 = ({ Value t118306 = get(get(self, NM(550), SITE(79256)), NM(927), SITE(79257)); element(t118306, get(p_56539, NM(428), SITE(79258))); }); truthy(t118307) ? t118307 : Value(25.0); })));
return Value(({ double t118313 = (num(v_56541) * (truthy(get(p_56539, NM(486), SITE(79263))) ? Jmin(1.0, (((num(get(p_56539, NM(486), SITE(79262))) / 3.6) * 1.04) / num(v_56541))) : 1.0)); (t118313 * (1.0 - num(({ const Value t118312 = ({ Value t118310; t118310 = ({ const Value t118311 = get(get(self, NM(4), SITE(79264)), NM(426), SITE(79265)); if (t118311.none()) goto L118309; get(t118311, NM(500), SITE(79266)); }); L118309: t118310; }); truthy(t118312) ? t118312 : Value(0.0); })))); }));
}
// function 25268
Value w8511(const Call& c) { (void)c;     Value o_56850 = c[0]; 
return ({ const Value t119784 = get(o_56850, NM(2868), SITE(81041)); !truthy(t119784) ? t119784 : Value(!truthy(get(o_56850, NM(541), SITE(81042)))); });
}
// photo 26273
Value w8612(const Call& c) { (void)c;      
return made(SHAPE(644), {listed({Value(0.28), Value(0.1)}), listed({Value(0.26), Value(0.06)}), Value(0.03)});
}
// function 32405
Value w8915(const Call& c) { Globals& G = *now_; (void)c;   const Value x_58330 = c.fn->held_()[0]; const Value len2_58315 = c.fn->held_()[1]; const Value lane3_58314 = c.fn->held_()[2]; const bool rest5_58319 = truthy(c.fn->held_()[3]);  const Value t123286 = listOf(c[0]); Value s2_58331 = element(t123286, 0.0); Value n3_58332 = element(t123286, 1.0); Value t123287 = element(t123286, 2.0); if (t123287.undef()) t123287 = Value(0.0); Value in__58333 = t123287; 
return Value((less(s2_58331, x_58330, 1) ? ({ double t123291 = (num(s2_58331) - num(x_58330)); (t123291 >= (({ double t123290 = (num(add(n3_58332, len2_58315)) / 2.0); (t123290 + ({ double t123289 = G.KEEP3_1164; Jmax(Jmax(t123289, num(add(({ const Value t123288[] = {len2_58315}; call(G.need_1185, undefined, t123288, uint32_t(1)); }), Value(0.15)))), num(in__58333)); })); }) - 0.01)); }) : (({ double t123296 = (num(x_58330) - num(s2_58331)); (t123296 >= ({ double t123295 = (num(add(n3_58332, len2_58315)) / 2.0); (t123295 + ({ Value t123294 = ({ const Value t123292[] = {len2_58315}; call(G.into_1183, undefined, t123292, uint32_t(1)); }); Jmax(num(t123294), num(add(({ const Value t123293[] = {n3_58332}; call(G.need_1185, undefined, t123293, uint32_t(1)); }), Value(0.15)))); })); })); }) && ((!equal(lane3_58314, TX(1163)) || rest5_58319) || less(len2_58315, Value(5.6), 0)))));
}
// door 34427
Value w8992(const Call& c) { (void)c;     Value S37_58618 = c[0]; 
return ({ const Value t124450 = get(get(S37_58618, NM(956), SITE(84371)), NM(886), SITE(84372)); !t124450.none() ? t124450 : get(S37_58618, NM(7), SITE(84373)); });
}
// function 37999
static Sleeper g9093(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_58897 = c[0]; 
Value a2_58898 = ({ const Value t126247 = S37_58897; ({ const Value t126248[] = {TX(1000), TX(12)}; invoke(t126247, NM(947), SITE(85660), t126248, uint32_t(2)); }); }); Value b_58899 = ({ const Value t126249 = S37_58897; ({ const Value t126250[] = {({ const Value t126251 = S37_58897; ({ const Value t126252[] = {TX(765), TX(715), TX(762)}; invoke(t126251, NM(946), SITE(85661), t126252, uint32_t(3)); }); }), TX(9)}; invoke(t126249, NM(947), SITE(85662), t126250, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t126253 = S37_58897; ({ const Value t126254[] = {({ const Value t126255 = a2_58898; ({ const Value t126256[] = {Value((num(get(S37_58897, NM(7), SITE(85663))) - 2.0)), get(S37_58897, NM(133), SITE(85664))}; invoke(t126255, NM(945), SITE(85665), t126256, uint32_t(2)); }); }), ({ const Value t126257 = b_58899; ({ const Value t126258[] = {add(get(S37_58897, NM(7), SITE(85666)), Value(2.0)), get(S37_58897, NM(133), SITE(85667))}; invoke(t126257, NM(945), SITE(85668), t126258, uint32_t(2)); }); })}; invoke(t126253, NM(285), SITE(85669), t126254, uint32_t(2)); }); })});
{ double i_58900 = 0.0;
for (; (i_58900 < 5.0); (i_58900 = (i_58900 + 1.0))) {
{
const Value t126260 = listOf((truthy(double(i32(i_58900) & i32(1.0))) ? listed({b_58899, a2_58898}) : listed({a2_58898, b_58899}))); Value p_58901 = element(t126260, 0.0); Value q2_58902 = element(t126260, 1.0);
(void)(co_await Each{({ const Value t126261 = p_58901; ({ const Value t126262[] = {TX(833), Value(1.0), made(SHAPE(209), {Value((equal(p_58901, a2_58898) ? 1.0 : (-1.0)))})}; invoke(t126261, NM(949), SITE(85670), t126262, uint32_t(3)); }); })});
Value s2_58903 = ({ const Value t126263 = S37_58897; ({ const Value t126264[] = {TX(1001), get(p_58901, NM(7), SITE(85671)), get(S37_58897, NM(133), SITE(85672)), made(SHAPE(296), {Value(true)})}; invoke(t126263, NM(954), SITE(85673), t126264, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t126265 = p_58901; ({ const Value t126266[] = {TX(991), Value(1.0)}; invoke(t126265, NM(949), SITE(85674), t126266, uint32_t(2)); }); })});
(void)({ const bool t126267 = false; set(s2_58903, NM(979), Value(t126267), SITE(85675)); t126267; });
double t_58904 = 0.0;
while ((t_58904 < 1.0)) {
{
(void)(t_58904 = ({ double t126268 = t_58904; (t126268 + (num((co_await Rest{undefined})) / 0.55)); }));
(void)({ const Value t126272 = ({ Value t126271 = get(p_58901, NM(7), SITE(85676)); add(t126271, Value(({ double t126270 = ({ Value t126269 = get(q2_58902, NM(7), SITE(85677)); (num(t126269) - num(get(p_58901, NM(7), SITE(85678)))); }); (t126270 * t_58904); }))); }); set(s2_58903, NM(7), t126272, SITE(85679)); t126272; });
(void)({ const double t126275 = ({ double t126274 = (1.2 + ({ double t126273 = (1.4 * t_58904); (t126273 * (1.0 - t_58904)); })); (t126274 - (0.3 * t_58904)); }); set(s2_58903, NM(665), Value(t126275), SITE(85680)); t126275; });
}
}
(void)({ const bool t126276 = true; set(s2_58903, NM(955), Value(t126276), SITE(85681)); t126276; });
if (truthy(({ const Value t126277 = S37_58897; ({ const Value t126278[] = {Value(0.6)}; invoke(t126277, NM(236), SITE(85682), t126278, uint32_t(1)); }); }))) {
{
(void)({ const Value t126279 = S37_58897; ({ const Value t126280[] = {TX(1014), Value((-18.0)), p_58901}; invoke(t126279, NM(930), SITE(85683), t126280, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t126281 = q2_58902; ({ const Value t126282[] = {(truthy(({ const Value t126283 = S37_58897; ({ const Value t126284[] = {Value(0.3)}; invoke(t126283, NM(236), SITE(85684), t126284, uint32_t(1)); }); })) ? TX(1061) : TX(729)), Value(1.8)}; invoke(t126281, NM(949), SITE(85685), t126282, uint32_t(2)); }); })});
}
}
}
} }
(void)(co_await Each{({ const Value t126285 = S37_58897; ({ const Value t126286[] = {({ const Value t126287 = a2_58898; ({ const Value t126288[] = {Value((-1.0)), made(SHAPE(218), {Value(true)})}; invoke(t126287, NM(951), SITE(85686), t126288, uint32_t(2)); }); }), ({ const Value t126289 = b_58899; ({ const Value t126290[] = {Value(1.0), made(SHAPE(218), {Value(true)})}; invoke(t126289, NM(951), SITE(85687), t126290, uint32_t(2)); }); })}; invoke(t126285, NM(285), SITE(85688), t126286, uint32_t(2)); }); })});
co_return undefined;
}
Value w9093(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9093(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// through 38992
static Sleeper g9129(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value into2_59031 = c[0]; 
const Value t126870 = self; needObject(t126870); Value S37_59032 = get(t126870, NM(631), SITE(86123)); Value D10_59033 = get(get(get(self, NM(896), SITE(86124)), NM(956), SITE(86125)), NM(886), SITE(86126)); Value X_59034 = add(D10_59033, Value(((Jmod(num(get(self, NM(49), SITE(86127))), 3.0) - 1.0) * 0.22))); Value step4_59035 = Value(function(w9130, "step4", 2, {}, 0)); Value R4_59036 = get(get(self, NM(896), SITE(86128)), NM(435), SITE(86129));
if (!truthy(into2_59031)) {
{
(void)({ const bool t126871 = false; set(self, NM(447), Value(t126871), SITE(86130)); t126871; });
(void)({ const double t126872 = 1.0; set(self, NM(1005), Value(t126872), SITE(86131)); t126872; });
(void)({ const Value t126873 = X_59034; set(self, NM(7), t126873, SITE(86132)); t126873; });
(void)({ const double t126874 = 25.5; set(self, NM(133), Value(t126874), SITE(86133)); t126874; });
(void)({ const Value t126875 = self; invoke(t126875, NM(541), SITE(86134), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t126876 = S37_59032; ({ const Value t126877[] = {Value(2.6)}; invoke(t126876, NM(881), SITE(86135), t126877, uint32_t(1)); }); })});
}
}
(void)({ const double t126878 = 2.0; set(self, NM(1005), Value(t126878), SITE(86136)); t126878; });
(void)(co_await Each{({ const Value t126879 = S37_59032; ({ const Value t126880[] = {Value(function(w9131, "", 0, {R4_59036}, 2)), Value(4.0)}; invoke(t126879, NM(962), SITE(86137), t126880, uint32_t(2)); }); })});
if (truthy(into2_59031)) {
{
(void)(co_await Each{({ const Value t126881[] = {self, Value(25.5)}; call(step4_59035, undefined, t126881, uint32_t(2)); })});
(void)({ const double t126882 = 1.0; set(self, NM(1005), Value(t126882), SITE(86138)); t126882; });
(void)({ const Value t126883 = X_59034; set(self, NM(7), t126883, SITE(86139)); t126883; });
(void)({ const double t126884 = 1.0; set(self, NM(139), Value(t126884), SITE(86140)); t126884; });
(void)(co_await Each{({ const Value t126885 = S37_59032; ({ const Value t126886[] = {Value(function(w9132, "", 0, {R4_59036}, 2)), Value(6.0)}; invoke(t126885, NM(962), SITE(86141), t126886, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t126887 = S37_59032; ({ const Value t126888[] = {Value(2.6)}; invoke(t126887, NM(881), SITE(86142), t126888, uint32_t(1)); }); })});
(void)({ const bool t126889 = true; set(self, NM(447), Value(t126889), SITE(86143)); t126889; });
(void)({ const Value t126890 = D10_59033; set(self, NM(7), t126890, SITE(86144)); t126890; });
(void)({ const Value t126891 = get(G.IN_1211, NM(376), SITE(86145)); set(self, NM(133), t126891, SITE(86146)); t126891; });
}
} else {
(void)(co_await Each{({ const Value t126892[] = {self, Value(24.35)}; call(step4_59035, undefined, t126892, uint32_t(2)); })});
}
(void)({ const double t126893 = 0.0; set(self, NM(1005), Value(t126893), SITE(86147)); t126893; });
co_return undefined;
}
Value w9129(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9129(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// end 39630
Value w9208(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_59285 = c[0]; 
if (equal(S37_59285, get(self, NM(1786), SITE(86978)))) {
(void)({ const Value t127800 = null; set(self, NM(1786), t127800, SITE(86979)); t127800; });
}
for (Walk t127801(({ const Value t127802 = get(self, NM(1571), SITE(86980)); truthy(t127802) ? t127802 : Value(array()); })); t127801.next();) { Value t_59287 = t127801.now();
if (equal(get(t_59287, NM(1531), SITE(86981)), S37_59285)) {
(void)({ const Value t127803 = null; set(t_59287, NM(1531), t127803, SITE(86982)); t127803; });
}
}
Value i_59286 = ({ const Value t127804 = get(self, NM(2913), SITE(86983)); ({ const Value t127805[] = {S37_59285}; invoke(t127804, NM(372), SITE(86984), t127805, uint32_t(1)); }); });
if (less(i_59286, Value(0.0), 3)) {
(void)({ const Value t127806 = get(self, NM(2913), SITE(86985)); ({ const Value t127807[] = {i_59286, Value(1.0)}; invoke(t127806, NM(333), SITE(86986), t127807, uint32_t(2)); }); });
}
for (Walk t127808(get(S37_59285, NM(1417), SITE(86987))); t127808.next();) { Value g_59288 = t127808.now();
if (truthy(get(g_59288, NM(518), SITE(86988)))) {
{
(void)({ const bool t127809 = false; set(g_59288, NM(518), Value(t127809), SITE(86989)); t127809; });
(void)({ const Value t127812 = ({ const Value t127810[] = {({ const Value t127811 = get(g_59288, NM(75), SITE(86990)); !t127811.none() ? t127811 : Value(0.0); }), get(g_59288, NM(147), SITE(86991))}; call(G.min8_1344, undefined, t127810, uint32_t(2)); }); set(g_59288, NM(75), t127812, SITE(86992)); t127812; });
}
}
}
for (Walk t127813(({ Arr* t127814 = array(1); spread(t127814, get(self, NM(2910), SITE(86993))); Value{t127814}; })); t127813.next();) { Value q2_59289 = t127813.now();
if (equal(get(q2_59289, NM(2052), SITE(86994)), S37_59285)) {
(void)({ const Value t127815 = get(self, NM(2910), SITE(86995)); ({ const Value t127816[] = {q2_59289}; invoke(t127815, NM(516), SITE(86996), t127816, uint32_t(1)); }); });
}
}
(void)({ Value t127818; t127818 = ({ const Value t127819 = self; const Value t127820 = get(t127819, NM(1977), SITE(86997)); if (t127820.none()) goto L127817; ({ const Value t127821[] = {made(SHAPE(1513), {get(self, NM(147), SITE(86998)), get(get(S37_59285, NM(919), SITE(86999)), NM(49), SITE(87000)), get(S37_59285, NM(147), SITE(87001))})}; call(t127820, t127819, t127821, uint32_t(1)); }); }); L127817: t127818; });
return undefined;
}
// indoors 39915
Value w9268(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value P15_59501 = get(self, NM(956), SITE(87469));
return (!truthy(P15_59501) ? Value(array()) : ({ const Value t128334 = ({ const Value t128332 = ({ const Value t128331 = self; invoke(t128331, NM(285), SITE(87470), nullptr, uint32_t(0)); }); ({ const Value t128333[] = {Value(function(w9269, "", 1, {}, 2))}; invoke(t128332, NM(52), SITE(87471), t128333, uint32_t(1)); }); }); ({ const Value t128335[] = {Value(function(w9270, "", 1, {self}, 2))}; invoke(t128334, NM(16), SITE(87472), t128335, uint32_t(1)); }); }));
}
// locked 39920
Value w9271(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t128343 = ({ const Value t128341 = ({ const Value t128340 = self; invoke(t128340, NM(285), SITE(87477), nullptr, uint32_t(0)); }); ({ const Value t128342[] = {Value(function(w9272, "", 1, {}, 2))}; invoke(t128341, NM(52), SITE(87478), t128342, uint32_t(1)); }); }); ({ const Value t128344[] = {Value(function(w9273, "", 1, {self}, 2))}; invoke(t128343, NM(16), SITE(87479), t128344, uint32_t(1)); }); });
}
// biplane 40743
Value w9377(const Call& c) { Globals& G = *now_; (void)c;     Value c2_60170 = c[0]; Value x_60171 = c[1]; Value y_60172 = c[2]; Value m3_60173 = c[3]; Value d_60174 = c[4]; Value o_60175 = c[5]; 
double k_60176 = Jmax(num(m3_60173), 0.8);
(void)({ const Value t129581 = c2_60170; invoke(t129581, NM(31), SITE(88286), nullptr, uint32_t(0)); });
(void)({ const Value t129582 = c2_60170; ({ const Value t129583[] = {x_60171, y_60172}; invoke(t129582, NM(195), SITE(88287), t129583, uint32_t(2)); }); });
(void)({ const Value t129584 = c2_60170; ({ const Value t129585[] = {Value((num(d_60174) * k_60176)), Value(k_60176)}; invoke(t129584, NM(170), SITE(88288), t129585, uint32_t(2)); }); });
(void)({ const Value t129586 = get(o_60175, NM(254), SITE(88289)); set(c2_60170, NM(173), t129586, SITE(88290)); t129586; });
(void)({ const double t129587 = (0.7 / k_60176); set(c2_60170, NM(177), Value(t129587), SITE(88291)); t129587; });
(void)({ const Value t129588 = get(o_60175, NM(254), SITE(88292)); set(c2_60170, NM(25), t129588, SITE(88293)); t129588; });
(void)({ const Value t129589 = c2_60170; invoke(t129589, NM(174), SITE(88294), nullptr, uint32_t(0)); });
(void)({ const Value t129590 = c2_60170; ({ const Value t129591[] = {Value(1.5), Value(1.5), Value(0.34), Value(0.0), Value(G.TAU20_1374)}; invoke(t129590, NM(190), SITE(88295), t129591, uint32_t(5)); }); });
(void)({ const Value t129592 = c2_60170; invoke(t129592, NM(176), SITE(88296), nullptr, uint32_t(0)); });
(void)({ const Value t129593 = c2_60170; invoke(t129593, NM(174), SITE(88297), nullptr, uint32_t(0)); });
(void)({ const Value t129594 = c2_60170; ({ const Value t129595[] = {Value(1.9), Value(0.5)}; invoke(t129594, NM(181), SITE(88298), t129595, uint32_t(2)); }); });
(void)({ const Value t129596 = c2_60170; ({ const Value t129597[] = {Value(1.5), Value(1.5)}; invoke(t129596, NM(180), SITE(88299), t129597, uint32_t(2)); }); });
(void)({ const Value t129598 = c2_60170; ({ const Value t129599[] = {Value(1.0), Value(0.5)}; invoke(t129598, NM(180), SITE(88300), t129599, uint32_t(2)); }); });
(void)({ const Value t129600 = c2_60170; invoke(t129600, NM(178), SITE(88301), nullptr, uint32_t(0)); });
(void)({ const Value t129603 = ({ const Value t129601 = o_60175; ({ const Value t129602[] = {listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t129601, NM(188), SITE(88302), t129602, uint32_t(1)); }); }); set(c2_60170, NM(25), t129603, SITE(88303)); t129603; });
(void)({ const Value t129604 = c2_60170; invoke(t129604, NM(174), SITE(88304), nullptr, uint32_t(0)); });
(void)({ const Value t129605 = c2_60170; ({ const Value t129606[] = {Value(2.9), Value((-0.5))}; invoke(t129605, NM(181), SITE(88305), t129606, uint32_t(2)); }); });
(void)({ const Value t129607 = c2_60170; ({ const Value t129608[] = {Value(3.2), Value(0.0), Value(2.9), Value(0.5)}; invoke(t129607, NM(227), SITE(88306), t129608, uint32_t(4)); }); });
(void)({ const Value t129609 = c2_60170; ({ const Value t129610[] = {Value(0.5), Value(0.6)}; invoke(t129609, NM(180), SITE(88307), t129610, uint32_t(2)); }); });
(void)({ const Value t129611 = c2_60170; ({ const Value t129612[] = {Value((-3.5)), Value(0.1)}; invoke(t129611, NM(180), SITE(88308), t129612, uint32_t(2)); }); });
(void)({ const Value t129613 = c2_60170; ({ const Value t129614[] = {Value((-4.2)), Value((-0.3)), Value((-3.9)), Value((-1.15))}; invoke(t129613, NM(227), SITE(88309), t129614, uint32_t(4)); }); });
(void)({ const Value t129615 = c2_60170; ({ const Value t129616[] = {Value((-3.3)), Value((-1.2)), Value((-2.8)), Value((-0.35))}; invoke(t129615, NM(227), SITE(88310), t129616, uint32_t(4)); }); });
(void)({ const Value t129617 = c2_60170; ({ const Value t129618[] = {Value((-0.7)), Value((-0.5))}; invoke(t129617, NM(180), SITE(88311), t129618, uint32_t(2)); }); });
(void)({ const Value t129619 = c2_60170; ({ const Value t129620[] = {Value((-0.4)), Value((-0.35))}; invoke(t129619, NM(180), SITE(88312), t129620, uint32_t(2)); }); });
(void)({ const Value t129621 = c2_60170; ({ const Value t129622[] = {Value(0.1), Value((-0.5))}; invoke(t129621, NM(180), SITE(88313), t129622, uint32_t(2)); }); });
(void)({ const Value t129623 = c2_60170; invoke(t129623, NM(179), SITE(88314), nullptr, uint32_t(0)); });
(void)({ const Value t129624 = c2_60170; invoke(t129624, NM(176), SITE(88315), nullptr, uint32_t(0)); });
(void)({ const Value t129625 = c2_60170; invoke(t129625, NM(178), SITE(88316), nullptr, uint32_t(0)); });
(void)({ const Value t129626 = c2_60170; invoke(t129626, NM(174), SITE(88317), nullptr, uint32_t(0)); });
(void)({ const Value t129627 = c2_60170; ({ const Value t129628[] = {Value(0.9), Value((-1.6))}; invoke(t129627, NM(181), SITE(88318), t129628, uint32_t(2)); }); });
(void)({ const Value t129629 = c2_60170; ({ const Value t129630[] = {Value(0.8), Value(0.5)}; invoke(t129629, NM(180), SITE(88319), t129630, uint32_t(2)); }); });
(void)({ const Value t129631 = c2_60170; ({ const Value t129632[] = {Value(2.0), Value((-1.6))}; invoke(t129631, NM(181), SITE(88320), t129632, uint32_t(2)); }); });
(void)({ const Value t129633 = c2_60170; ({ const Value t129634[] = {Value(1.7), Value(0.5)}; invoke(t129633, NM(180), SITE(88321), t129634, uint32_t(2)); }); });
(void)({ const Value t129635 = c2_60170; ({ const Value t129636[] = {Value(2.0), Value((-1.6))}; invoke(t129635, NM(181), SITE(88322), t129636, uint32_t(2)); }); });
(void)({ const Value t129637 = c2_60170; ({ const Value t129638[] = {Value(0.8), Value(0.5)}; invoke(t129637, NM(180), SITE(88323), t129638, uint32_t(2)); }); });
(void)({ const Value t129639 = c2_60170; invoke(t129639, NM(178), SITE(88324), nullptr, uint32_t(0)); });
(void)({ const Value t129640 = c2_60170; ({ const Value t129641[] = {Value(0.5), Value((-1.78)), Value(1.8), Value(0.22)}; invoke(t129640, NM(44), SITE(88325), t129641, uint32_t(4)); }); });
(void)({ const Value t129642 = c2_60170; ({ const Value t129643[] = {Value(0.4), Value(0.45), Value(1.7), Value(0.22)}; invoke(t129642, NM(44), SITE(88326), t129643, uint32_t(4)); }); });
(void)({ const Value t129644 = get(o_60175, NM(254), SITE(88327)); set(c2_60170, NM(25), t129644, SITE(88328)); t129644; });
(void)({ const Value t129645 = c2_60170; invoke(t129645, NM(174), SITE(88329), nullptr, uint32_t(0)); });
(void)({ const Value t129646 = c2_60170; ({ const Value t129647[] = {Value((-0.35)), Value((-0.62)), Value(0.24), Value(0.0), Value(G.TAU20_1374)}; invoke(t129646, NM(190), SITE(88330), t129647, uint32_t(5)); }); });
(void)({ const Value t129648 = c2_60170; invoke(t129648, NM(176), SITE(88331), nullptr, uint32_t(0)); });
(void)({ const double t129649 = 0.5; set(c2_60170, NM(45), Value(t129649), SITE(88332)); t129649; });
(void)({ const Value t129650 = c2_60170; invoke(t129650, NM(174), SITE(88333), nullptr, uint32_t(0)); });
(void)({ const Value t129651 = c2_60170; ({ const Value t129652[] = {Value(3.15), Value((-1.1))}; invoke(t129651, NM(181), SITE(88334), t129652, uint32_t(2)); }); });
(void)({ const Value t129653 = c2_60170; ({ const Value t129654[] = {Value(3.15), Value(1.1)}; invoke(t129653, NM(180), SITE(88335), t129654, uint32_t(2)); }); });
(void)({ const Value t129655 = c2_60170; invoke(t129655, NM(178), SITE(88336), nullptr, uint32_t(0)); });
(void)({ const double t129656 = 1.0; set(c2_60170, NM(45), Value(t129656), SITE(88337)); t129656; });
(void)({ const Value t129657 = c2_60170; invoke(t129657, NM(38), SITE(88338), nullptr, uint32_t(0)); });
return undefined;
}
// helicopter 40795
Value w9378(const Call& c) { Globals& G = *now_; (void)c;     Value c2_60177 = c[0]; Value x_60178 = c[1]; Value y_60179 = c[2]; Value m3_60180 = c[3]; Value d_60181 = c[4]; Value o_60182 = c[5]; 
double k_60183 = Jmax(num(m3_60180), 0.8);
(void)({ const Value t129658 = c2_60177; invoke(t129658, NM(31), SITE(88339), nullptr, uint32_t(0)); });
(void)({ const Value t129659 = c2_60177; ({ const Value t129660[] = {x_60178, y_60179}; invoke(t129659, NM(195), SITE(88340), t129660, uint32_t(2)); }); });
(void)({ const Value t129661 = c2_60177; ({ const Value t129662[] = {Value((num(d_60181) * 0.07))}; invoke(t129661, NM(583), SITE(88341), t129662, uint32_t(1)); }); });
(void)({ const Value t129663 = c2_60177; ({ const Value t129664[] = {Value((num(d_60181) * k_60183)), Value(k_60183)}; invoke(t129663, NM(170), SITE(88342), t129664, uint32_t(2)); }); });
(void)({ const Value t129667 = ({ const Value t129665 = o_60182; ({ const Value t129666[] = {(less(get(o_60182, NM(1018), SITE(88343)), Value(0.5), 0) ? listed({Value(204.0), Value(60.0), Value(46.0)}) : listed({Value(226.0), Value(190.0), Value(60.0)}))}; invoke(t129665, NM(188), SITE(88344), t129666, uint32_t(1)); }); }); set(c2_60177, NM(25), t129667, SITE(88345)); t129667; });
(void)({ const Value t129668 = get(o_60182, NM(254), SITE(88346)); set(c2_60177, NM(173), t129668, SITE(88347)); t129668; });
(void)({ const double t129669 = (0.7 / k_60183); set(c2_60177, NM(177), Value(t129669), SITE(88348)); t129669; });
(void)({ const Value t129670 = c2_60177; invoke(t129670, NM(174), SITE(88349), nullptr, uint32_t(0)); });
(void)({ const Value t129671 = c2_60177; ({ const Value t129672[] = {Value(2.9), Value(0.5)}; invoke(t129671, NM(181), SITE(88350), t129672, uint32_t(2)); }); });
(void)({ const Value t129673 = c2_60177; ({ const Value t129674[] = {Value(2.7), Value((-1.0)), Value(1.1), Value((-1.2))}; invoke(t129673, NM(227), SITE(88351), t129674, uint32_t(4)); }); });
(void)({ const Value t129675 = c2_60177; ({ const Value t129676[] = {Value((-1.2)), Value((-1.1))}; invoke(t129675, NM(180), SITE(88352), t129676, uint32_t(2)); }); });
(void)({ const Value t129677 = c2_60177; ({ const Value t129678[] = {Value((-6.0)), Value((-0.6))}; invoke(t129677, NM(180), SITE(88353), t129678, uint32_t(2)); }); });
(void)({ const Value t129679 = c2_60177; ({ const Value t129680[] = {Value((-6.6)), Value((-1.8))}; invoke(t129679, NM(180), SITE(88354), t129680, uint32_t(2)); }); });
(void)({ const Value t129681 = c2_60177; ({ const Value t129682[] = {Value((-6.1)), Value((-1.8))}; invoke(t129681, NM(180), SITE(88355), t129682, uint32_t(2)); }); });
(void)({ const Value t129683 = c2_60177; ({ const Value t129684[] = {Value((-5.4)), Value((-0.2))}; invoke(t129683, NM(180), SITE(88356), t129684, uint32_t(2)); }); });
(void)({ const Value t129685 = c2_60177; ({ const Value t129686[] = {Value((-1.3)), Value(0.7)}; invoke(t129685, NM(180), SITE(88357), t129686, uint32_t(2)); }); });
(void)({ const Value t129687 = c2_60177; ({ const Value t129688[] = {Value(1.2), Value(1.2), Value(2.9), Value(0.5)}; invoke(t129687, NM(227), SITE(88358), t129688, uint32_t(4)); }); });
(void)({ const Value t129689 = c2_60177; invoke(t129689, NM(176), SITE(88359), nullptr, uint32_t(0)); });
(void)({ const Value t129690 = c2_60177; invoke(t129690, NM(178), SITE(88360), nullptr, uint32_t(0)); });
(void)({ const Value t129693 = ({ const Value t129691 = o_60182; ({ const Value t129692[] = {listed({Value(58.0), Value(74.0), Value(86.0)})}; invoke(t129691, NM(188), SITE(88361), t129692, uint32_t(1)); }); }); set(c2_60177, NM(25), t129693, SITE(88362)); t129693; });
(void)({ const Value t129694 = c2_60177; invoke(t129694, NM(174), SITE(88363), nullptr, uint32_t(0)); });
(void)({ const Value t129695 = c2_60177; ({ const Value t129696[] = {Value(2.6), Value((-0.1))}; invoke(t129695, NM(181), SITE(88364), t129696, uint32_t(2)); }); });
(void)({ const Value t129697 = c2_60177; ({ const Value t129698[] = {Value(2.2), Value((-0.95)), Value(1.2), Value((-0.98))}; invoke(t129697, NM(227), SITE(88365), t129698, uint32_t(4)); }); });
(void)({ const Value t129699 = c2_60177; ({ const Value t129700[] = {Value(0.5), Value((-0.98))}; invoke(t129699, NM(180), SITE(88366), t129700, uint32_t(2)); }); });
(void)({ const Value t129701 = c2_60177; ({ const Value t129702[] = {Value(0.5), Value((-0.1))}; invoke(t129701, NM(180), SITE(88367), t129702, uint32_t(2)); }); });
(void)({ const Value t129703 = c2_60177; invoke(t129703, NM(179), SITE(88368), nullptr, uint32_t(0)); });
(void)({ const Value t129704 = c2_60177; ({ const Value t129705[] = {Value((-0.9)), Value((-0.9)), Value(1.1), Value(0.7)}; invoke(t129704, NM(229), SITE(88369), t129705, uint32_t(4)); }); });
(void)({ const Value t129706 = c2_60177; invoke(t129706, NM(176), SITE(88370), nullptr, uint32_t(0)); });
(void)({ const Value t129707 = c2_60177; invoke(t129707, NM(174), SITE(88371), nullptr, uint32_t(0)); });
(void)({ const Value t129708 = c2_60177; ({ const Value t129709[] = {Value((-6.3)), Value((-1.3)), Value(0.75), Value(0.0), Value(G.TAU20_1374)}; invoke(t129708, NM(190), SITE(88372), t129709, uint32_t(5)); }); });
(void)({ const Value t129710 = c2_60177; ({ const Value t129711[] = {Value((-1.6)), Value(1.6)}; invoke(t129710, NM(181), SITE(88373), t129711, uint32_t(2)); }); });
(void)({ const Value t129712 = c2_60177; ({ const Value t129713[] = {Value(2.2), Value(1.6)}; invoke(t129712, NM(180), SITE(88374), t129713, uint32_t(2)); }); });
(void)({ const Value t129714 = c2_60177; ({ const Value t129715[] = {Value((-0.6)), Value(0.9)}; invoke(t129714, NM(181), SITE(88375), t129715, uint32_t(2)); }); });
(void)({ const Value t129716 = c2_60177; ({ const Value t129717[] = {Value((-0.7)), Value(1.6)}; invoke(t129716, NM(180), SITE(88376), t129717, uint32_t(2)); }); });
(void)({ const Value t129718 = c2_60177; ({ const Value t129719[] = {Value(1.2), Value(0.9)}; invoke(t129718, NM(181), SITE(88377), t129719, uint32_t(2)); }); });
(void)({ const Value t129720 = c2_60177; ({ const Value t129721[] = {Value(1.3), Value(1.6)}; invoke(t129720, NM(180), SITE(88378), t129721, uint32_t(2)); }); });
(void)({ const Value t129722 = c2_60177; ({ const Value t129723[] = {Value(0.0), Value((-1.2))}; invoke(t129722, NM(181), SITE(88379), t129723, uint32_t(2)); }); });
(void)({ const Value t129724 = c2_60177; ({ const Value t129725[] = {Value(0.0), Value((-1.8))}; invoke(t129724, NM(180), SITE(88380), t129725, uint32_t(2)); }); });
(void)({ const Value t129726 = c2_60177; invoke(t129726, NM(178), SITE(88381), nullptr, uint32_t(0)); });
double w_60184 = (5.4 * std::cos((num(get(o_60182, NM(148), SITE(88382))) * 31.0)));
(void)({ const double t129727 = 0.35; set(c2_60177, NM(45), Value(t129727), SITE(88383)); t129727; });
(void)({ const Value t129728 = get(o_60182, NM(254), SITE(88384)); set(c2_60177, NM(25), t129728, SITE(88385)); t129728; });
(void)({ const Value t129729 = c2_60177; ({ const Value t129730[] = {Value((-5.4)), Value((-1.92)), Value(10.8), Value(0.16)}; invoke(t129729, NM(44), SITE(88386), t129730, uint32_t(4)); }); });
(void)({ const double t129731 = 1.0; set(c2_60177, NM(45), Value(t129731), SITE(88387)); t129731; });
(void)({ const Value t129732 = c2_60177; invoke(t129732, NM(174), SITE(88388), nullptr, uint32_t(0)); });
(void)({ const Value t129733 = c2_60177; ({ const Value t129734[] = {Value((-w_60184)), Value((-1.85))}; invoke(t129733, NM(181), SITE(88389), t129734, uint32_t(2)); }); });
(void)({ const Value t129735 = c2_60177; ({ const Value t129736[] = {Value(w_60184), Value((-1.85))}; invoke(t129735, NM(180), SITE(88390), t129736, uint32_t(2)); }); });
(void)({ const Value t129737 = c2_60177; invoke(t129737, NM(178), SITE(88391), nullptr, uint32_t(0)); });
(void)({ const Value t129738 = c2_60177; invoke(t129738, NM(38), SITE(88392), nullptr, uint32_t(0)); });
if (less(get(o_60182, NM(218), SITE(88393)), Value(0.1), 1)) {
(void)({ const Value t129739[] = {c2_60177, x_60178, y_60179, o_60182}; call(G.blink_1377, undefined, t129739, uint32_t(4)); });
}
return undefined;
}
// function 41650
Value w9395(const Call& c) { (void)c;   const Value w_60262 = c.fn->held_()[0]; const double s2_60268 = num(c.fn->held_()[1]);  Value d_60271 = c[0]; 
Value q3_60272 = ({ const Value t129926 = w_60262; ({ const Value t129927[] = {add(Value(s2_60268), d_60271)}; invoke(t129926, NM(141), SITE(88520), t129927, uint32_t(1)); }); });
return Value(((equal(get(q3_60272, NM(140), SITE(88521)), Value(1.0)) && equal(get(q3_60272, NM(250), SITE(88522)), Value(1.0))) && less(get(q3_60272, NM(1331), SITE(88523)), Value(0.1), 0)));
}
// pieces 41817
Value w9414(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_60385 = c[0]; 
Value out10_60386 = Value(array());
for (Walk t130161(({ const Value t130162 = get(self, NM(818), SITE(88783)); invoke(t130162, NM(1319), SITE(88784), nullptr, uint32_t(0)); })); t130161.next();) { Value g_60387 = t130161.now();
{
double X_60388 = ({ Value t130163 = get(g_60387, NM(77), SITE(88785)); (num(t130163) - G.SIGN2_1396); });
if ((std::fabs((X_60388 - num(get(K_60385, NM(77), SITE(88786))))) < 80.0)) {
(void)({ const Value t130164 = out10_60386; ({ const Value t130165[] = {listed({Value(36.9), Value(function(w9415, "", 0, {K_60385, Value(X_60388), g_60387}, 2))})}; invoke(t130164, NM(2), SITE(88787), t130165, uint32_t(1)); }); });
}
if ((std::fabs(({ Value t130166 = get(g_60387, NM(77), SITE(88788)); (num(t130166) - num(get(K_60385, NM(77), SITE(88789)))); })) > 90.0)) {
continue;
}
const Value t130167 = g_60387; needObject(t130167); Value T5_60389 = get(t130167, NM(1016), SITE(88790));
for (Walk t130168(get(g_60387, NM(198), SITE(88791))); t130168.next();) { Value q2_60391 = t130168.now();
{
Value p_60392 = f1561(g_60387, q2_60391, K_60385);
if (truthy(p_60392)) {
(void)({ const Value t130169 = out10_60386; ({ const Value t130170[] = {listed({get(q2_60391, NM(133), SITE(88792)), Value(function(w9416, "", 0, {K_60385, p_60392, q2_60391}, 2))})}; invoke(t130169, NM(2), SITE(88793), t130170, uint32_t(1)); }); });
}
}
}
double up6_60390 = (truthy(get(g_60387, NM(1682), SITE(88797))) ? (1.0 - num(({ const Value t130171 = get(K_60385, NM(186), SITE(88794)); ({ const Value t130172[] = {({ const Value t130173[] = {Value(double(i32(num(get(g_60387, NM(77), SITE(88795)))) | i32(0.0))), Value(771.0)}; call(G.hash_228, undefined, t130173, uint32_t(2)); }), Value((-1.2)), Value((-3.4)), Value(1.0)}; invoke(t130171, NM(126), SITE(88796), t130172, uint32_t(4)); }); }))) : 0.0);
if ((up6_60390 > 0.01)) {
{
Value m3_60393 = get(g_60387, NM(1682), SITE(88798));
(void)({ const Value t130174 = out10_60386; ({ const Value t130175[] = {listed({get(m3_60393, NM(133), SITE(88799)), Value(function(w9417, "", 0, {K_60385, Value(up6_60390), m3_60393}, 2))})}; invoke(t130174, NM(2), SITE(88800), t130175, uint32_t(1)); }); });
}
}
}
}
return out10_60386;
}
// ventsOf 43595
Value w9474(const Call& c) { Globals& G = *now_; (void)c;     Value i_60647 = c[0]; Value d_60648 = c[1]; 
Value l_60649 = Value(array()); Value out10_60650 = Value(object());
for (Walk t130619(({ const Value t130620 = element(G.VENTS_1460, i_60647); truthy(t130620) ? t130620 : Value(array()); })); t130619.next();) { Value row7_60651 = t130619.now();
{
if (truthy(({ const Value t130621 = row7_60651; ({ const Value t130622[] = {TX(6996)}; invoke(t130621, NM(369), SITE(89021), t130622, uint32_t(1)); }); }))) {
{
const Value t130627 = listOf(({ const Value t130625 = ({ const Value t130623 = row7_60651; ({ const Value t130624[] = {Value(5.0)}; invoke(t130623, NM(226), SITE(89022), t130624, uint32_t(1)); }); }); ({ const Value t130626[] = {TX(119)}; invoke(t130625, NM(20), SITE(89023), t130626, uint32_t(1)); }); })); Value k_60655 = element(t130627, 0.0); Value r_60656 = element(t130627, 1.0); const Value t130632 = listOf(({ const Value t130630 = ({ const Value t130628 = r_60656; ({ const Value t130629[] = {TX(1426)}; invoke(t130628, NM(20), SITE(89024), t130629, uint32_t(1)); }); }); ({ const Value t130631[] = {global(NM(1073), SITE(89025))}; invoke(t130630, NM(16), SITE(89026), t130631, uint32_t(1)); }); })); Value a2_60657 = element(t130632, 0.0); Value t130633 = element(t130632, 1.0); if (t130633.undef()) t130633 = a2_60657; Value b_60658 = t130633;
{ Value n3_60659 = a2_60657;
for (; less(n3_60659, b_60658, 2); (n3_60659 = Value((num(n3_60659) + 1.0)))) {
(void)({ const Value t130638 = ({ const Value t130636 = out10_60650; const Value t130637 = k_60655; Value t130635 = element(t130636, t130637); if (!truthy(t130635)) { t130635 = construct(global(NM(472), SITE(89027)), nullptr, uint32_t(0)); put(t130636, t130637, t130635); } t130635; }); ({ const Value t130639[] = {n3_60659}; invoke(t130638, NM(247), SITE(89028), t130639, uint32_t(1)); }); });
} }
continue;
}
}
Value m3_60652 = ({ const Value t130640 = row7_60651; ({ const Value t130641[] = {regex(TX(6997), "")}; invoke(t130640, NM(1075), SITE(89029), t130641, uint32_t(1)); }); });
if (!truthy(m3_60652)) {
throw Thrown{({ const Value t130642[] = {add(add(add(TX(6998), i_60647), TX(2810)), row7_60651)}; call(global(NM(1516), SITE(89030)), undefined, t130642, uint32_t(1)); })};
}
Value v_60653 = ({ const Value t130646 = ({ const Value t130644 = ({ const Value t130643 = element(m3_60652, 2.0); invoke(t130643, NM(1086), SITE(89031), nullptr, uint32_t(0)); }); ({ const Value t130645[] = {TX(220)}; invoke(t130644, NM(20), SITE(89032), t130645, uint32_t(1)); }); }); ({ const Value t130647[] = {global(NM(1073), SITE(89033))}; invoke(t130646, NM(16), SITE(89034), t130647, uint32_t(1)); }); }); Value q2_60654 = ((equal(element(m3_60652, 1.0), TX(1413)) || equal(element(m3_60652, 1.0), TX(1412))) ? made(SHAPE(1540), {element(v_60653, 0.0), element(v_60653, 1.0), ({ const Value t130648 = element(v_60653, 2.0); truthy(t130648) ? t130648 : Value(0.0); }), ({ const Value t130649 = element(v_60653, 3.0); truthy(t130649) ? t130649 : Value(1.0); })}) : (equal(element(m3_60652, 1.0), TX(1414)) ? made(SHAPE(1250), {element(v_60653, 0.0), element(v_60653, 1.0)}) : made(SHAPE(812), {element(v_60653, 0.0)})));
if (!truthy(({ const Value t130650 = regex(TX(6999), ""); ({ const Value t130651[] = {element(m3_60652, 3.0)}; invoke(t130650, NM(225), SITE(89035), t130651, uint32_t(1)); }); }))) {
{
(void)({ const Value t130652 = l_60649; ({ const Value t130653[] = {({ Obj* t130654 = object(3); t130654->put(NM(56), element(m3_60652, 1.0)); copyInto(t130654, q2_60654); t130654->put(NM(259), element(m3_60652, 3.0)); Value{t130654}; })}; invoke(t130652, NM(2), SITE(89036), t130653, uint32_t(1)); }); });
continue;
}
}
for (Walk t130655(({ const Value t130656 = element(m3_60652, 3.0); ({ const Value t130657[] = {TX(220)}; invoke(t130656, NM(20), SITE(89037), t130657, uint32_t(1)); }); })); t130655.next();) { Value ref_60660 = t130655.now();
{
const Value t130660 = listOf(({ const Value t130658 = ref_60660; ({ const Value t130659[] = {TX(119)}; invoke(t130658, NM(20), SITE(89038), t130659, uint32_t(1)); }); })); Value k_60661 = element(t130660, 0.0); Value r_60662 = element(t130660, 1.0); const Value t130665 = listOf(({ const Value t130663 = ({ const Value t130661 = r_60662; ({ const Value t130662[] = {TX(1426)}; invoke(t130661, NM(20), SITE(89039), t130662, uint32_t(1)); }); }); ({ const Value t130664[] = {global(NM(1073), SITE(89040))}; invoke(t130663, NM(16), SITE(89041), t130664, uint32_t(1)); }); })); Value a2_60663 = element(t130665, 0.0); Value t130666 = element(t130665, 1.0); if (t130666.undef()) t130666 = a2_60663; Value b_60664 = t130666; Value S37_60665 = ({ const Value t130667[] = {element(d_60648, k_60661)}; call(G.split_1461, undefined, t130667, uint32_t(1)); });
{ Value n3_60666 = a2_60663;
for (; less(n3_60666, b_60664, 2); (n3_60666 = Value((num(n3_60666) + 1.0)))) {
{
if (!truthy(element(S37_60665, n3_60666))) {
throw Thrown{({ const Value t130669[] = {add(add(add(TX(6998), i_60647), TX(2810)), ref_60660)}; call(global(NM(1516), SITE(89042)), undefined, t130669, uint32_t(1)); })};
}
(void)({ const Value t130673 = ({ const Value t130671 = out10_60650; const Value t130672 = k_60661; Value t130670 = element(t130671, t130672); if (!truthy(t130670)) { t130670 = construct(global(NM(472), SITE(89043)), nullptr, uint32_t(0)); put(t130671, t130672, t130670); } t130670; }); ({ const Value t130674[] = {n3_60666}; invoke(t130673, NM(247), SITE(89044), t130674, uint32_t(1)); }); });
(void)({ const Value t130675 = l_60649; ({ const Value t130676[] = {({ Obj* t130677 = object(3); t130677->put(NM(56), element(m3_60652, 1.0)); copyInto(t130677, q2_60654); t130677->put(NM(259), element(S37_60665, n3_60666)); Value{t130677}; })}; invoke(t130675, NM(2), SITE(89045), t130676, uint32_t(1)); }); });
}
} }
}
}
}
}
return made(SHAPE(1541), {l_60649, out10_60650});
}
// function 46154
Value w9485(const Call& c) { (void)c;   const Value q2_60683 = c.fn->held_()[0];  Value b_60690 = c[0]; Value i_60691 = c[1]; 
return Value(({ const double t130776 = Jpow(({ double t130775 = ({ Value t130773 = get(b_60690, NM(7), SITE(89087)); (num(t130773) - num(get(element(q2_60683, i_60691), NM(7), SITE(89088)))); }); Jhypot(t130775, ({ Value t130774 = get(b_60690, NM(8), SITE(89089)); (num(t130774) - num(get(element(q2_60683, i_60691), NM(8), SITE(89090)))); })); }), 0.7); truthy(t130776) ? t130776 : 0.000001; }));
}
// function 46723
Value w9504(const Call& c) { Globals& G = *now_; (void)c;     Value d_60775 = c[0]; Value i_60776 = c[1]; 
return made(SHAPE(1543), {i_60776, Value((num(get(d_60775, NM(58), SITE(89132))) / 100.0)), Value((num(get(d_60775, NM(444), SITE(89133))) / 100.0)), Value((num(get(d_60775, NM(1147), SITE(89134))) / 100.0)), Value((num(element(get(d_60775, NM(521), SITE(89135)), 0.0)) / 100.0)), Value((num(element(get(d_60775, NM(521), SITE(89136)), 1.0)) / 100.0)), ({ const Value t130878 = get(d_60775, NM(610), SITE(89137)); ({ const Value t130879[] = {Value(function(w9505, "", 1, {}, 2))}; invoke(t130878, NM(16), SITE(89138), t130879, uint32_t(1)); }); }), ({ const Value t130880 = get(d_60775, NM(1079), SITE(89139)); ({ const Value t130881[] = {Value(function(w9506, "", 1, {}, 2))}; invoke(t130880, NM(16), SITE(89140), t130881, uint32_t(1)); }); }), made(SHAPE(88), {Value((num(element(get(d_60775, NM(272), SITE(89141)), 0.0)) / 100.0)), Value((num(element(get(d_60775, NM(272), SITE(89142)), 1.0)) / 100.0))}), made(SHAPE(88), {Value((num(element(get(d_60775, NM(582), SITE(89143)), 0.0)) / 100.0)), Value((num(element(get(d_60775, NM(582), SITE(89144)), 1.0)) / 100.0))}), made(SHAPE(88), {Value((num(element(get(d_60775, NM(1824), SITE(89145)), 0.0)) / 100.0)), Value((num(element(get(d_60775, NM(1824), SITE(89146)), 1.0)) / 100.0))}), (truthy(get(d_60775, NM(954), SITE(89151))) ? made(SHAPE(1544), {Value((num(element(get(d_60775, NM(954), SITE(89147)), 0.0)) / 100.0)), Value((num(element(get(d_60775, NM(954), SITE(89148)), 1.0)) / 100.0)), Value((num(element(get(d_60775, NM(954), SITE(89149)), 2.0)) / 100.0)), element(get(d_60775, NM(954), SITE(89150)), 3.0)}) : null), ({ const Value t130882 = get(d_60775, NM(798), SITE(89152)); truthy(t130882) ? t130882 : Value(0.0); }), Value((truthy(get(d_60775, NM(798), SITE(89159))) ? (({ double t130886 = ({ Value t130883 = element(get(d_60775, NM(521), SITE(89153)), 1.0); (num(t130883) * std::cos(num(get(d_60775, NM(798), SITE(89154))))); }); (t130886 - ({ double t130885 = ({ Value t130884 = element(get(d_60775, NM(954), SITE(89155)), 1.0); (num(t130884) - num(element(element(get(d_60775, NM(610), SITE(89156)), 0.0), 1.0))); }); (t130885 * std::sin(num(get(d_60775, NM(798), SITE(89157))))); })); }) / 100.0) : (num(element(get(d_60775, NM(521), SITE(89158)), 1.0)) / 100.0))), Value((num(({ const Value t130887 = global(NM(14), SITE(89160)); ({ Arr* t130888 = array(2); t130888->push(element(get(d_60775, NM(521), SITE(89161)), 0.0)); spread(t130888, (truthy(get(d_60775, NM(798), SITE(89165))) ? ({ const Value t130892 = ({ Arr* t130889 = array(1); spread(t130889, ({ const Value t130890 = get(d_60775, NM(951), SITE(89162)); ({ const Value t130891[] = {regex(TX(4597), "g")}; invoke(t130890, NM(2328), SITE(89163), t130891, uint32_t(1)); }); })); Value{t130889}; }); ({ const Value t130893[] = {Value(function(w9507, "", 1, {d_60775}, 2))}; invoke(t130892, NM(16), SITE(89164), t130893, uint32_t(1)); }); }) : Value(array()))); const Value t130888r = invoke(t130887, NM(302), SITE(89166), t130888->a, uint32_t(t130888->n)); keep(t130888); t130888r; }); })) / 100.0)), Value(!!truthy(get(d_60775, NM(1076), SITE(89167)))), (truthy(get(d_60775, NM(1076), SITE(89169))) ? ({ const Value t130894 = get(d_60775, NM(98), SITE(89168)); truthy(t130894) ? t130894 : G.HELM2_1492; }) : null), Value(!!truthy(get(d_60775, NM(596), SITE(89170)))), Value(!!truthy(({ Value t130896; t130896 = ({ const Value t130897 = get(d_60775, NM(1076), SITE(89171)); if (t130897.none()) goto L130895; element(t130897, 3.0); }); L130895: t130896; }))), Value(!!truthy(get(d_60775, NM(1121), SITE(89172)))), (truthy(get(d_60775, NM(1121), SITE(89173))) ? listed({Value(((num(element(element(G.SEAT2_1478, i_60776), 0.0)) - 9.0) / 100.0)), Value((num(add(element(element(G.SEAT2_1478, i_60776), 1.0), Value(68.0))) / 100.0))}) : null), Value((({ Value t130898 = get(d_60775, NM(444), SITE(89174)); Jmax(num(t130898), num((truthy(get(d_60775, NM(1076), SITE(89176))) ? add(element(get(d_60775, NM(1076), SITE(89175)), 1.0), Value(15.0)) : Value(0.0)))); }) / 100.0)), (truthy(get(d_60775, NM(1076), SITE(89179))) ? listed({Value((num(element(get(d_60775, NM(1076), SITE(89177)), 0.0)) / 100.0)), Value((num(element(get(d_60775, NM(1076), SITE(89178)), 1.0)) / 100.0))}) : null), get(d_60775, NM(281), SITE(89180)), made(SHAPE(88), {Value((num(element(element(G.SEAT2_1478, i_60776), 0.0)) / 100.0)), Value((num(element(element(G.SEAT2_1478, i_60776), 1.0)) / 100.0))}), (looseEqual(element(element(G.SEAT2_1478, i_60776), 2.0), null) ? null : made(SHAPE(1545), {Value((num(element(element(G.SEAT2_1478, i_60776), 2.0)) / 100.0)), Value((num(element(element(G.SEAT2_1478, i_60776), 3.0)) / 100.0))}))});
}
// h4 48324
Value w9654(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_60945 = c.fn->held_()[0]; const Value i_60951 = c.fn->held_()[1];  Value e_60965 = c[0]; 
return ({ const Value t131307 = self; ({ const Value t131308[] = {add(e_60965, Value((less(side7_60945, Value(0.0), 0) ? 20.0 : 0.0))), i_60951}; invoke(t131307, NM(197), SITE(89416), t131308, uint32_t(2)); }); });
}
// function 48391
Value w9674(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value j_61029 = c.fn->held_()[0];   
if (truthy(get(get(self, NM(4), SITE(89485)), NM(117), SITE(89486)))) {
return Value(array());
}
Value l_61030 = ({ const Value t131413 = self; ({ const Value t131414[] = {j_61029}; invoke(t131413, NM(1059), SITE(89487), t131414, uint32_t(1)); }); });
for (Walk t131415(l_61030); t131415.next();) { Value m3_61031 = t131415.now();
for (Walk t131416(get(m3_61031, NM(236), SITE(89488))); t131416.next();) { Value p_61032 = t131416.now();
{
Value q2_61033 = ({ const Value t131417 = get(self, NM(4), SITE(89489)); ({ const Value t131418[] = {element(p_61032, 0.0)}; invoke(t131417, NM(141), SITE(89490), t131418, uint32_t(1)); }); });
(void)({ const Value t131424 = ({ const Value t131419[] = {element(p_61032, 1.0), Value((({ Value t131421 = ({ const Value t131420[] = {q2_61033}; call(G.nearOf_242, undefined, t131420, uint32_t(1)); }); (num(t131421) - G.OURS_233); }) - 0.05)), Value((({ Value t131423 = ({ const Value t131422[] = {q2_61033}; call(G.farOf_243, undefined, t131422, uint32_t(1)); }); (num(t131423) - G.OURS_233); }) + 0.05))}; call(G.clamp4_224, undefined, t131419, uint32_t(3)); }); put(p_61032, Value(1.0), t131424); t131424; });
}
}
}
return l_61030;
}
// share8 48539
Value f9698(Value q2_61191, Value k0_61053) { 
return ({ const Value t131756 = q2_61191; ({ const Value t131757[] = {Value(function(w9699, "", 2, {k0_61053}, 2))}; invoke(t131756, NM(16), SITE(89610), t131757, uint32_t(1)); }); });
}
// dirt2 48620
Value w9716(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_61296 = c[0]; 
return Value(equal(get(({ const Value t131907 = self; ({ const Value t131908[] = {X_61296}; invoke(t131907, NM(116), SITE(89650), t131908, uint32_t(1)); }); }), NM(56), SITE(89651)), TX(28)));
}
// moon 48647
Value w9721(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_61319 = c[0]; Value S03_61320 = c[1]; Value k_61321 = c[2]; Value throwN_61322 = c[3]; Value area5_61323 = c[4]; Value line8_61324 = c[5]; Value near13_61325 = c[6]; Value far7_61326 = c[7]; Value on13_61327 = c[8]; 
Value w_61328 = get(self, NM(4), SITE(89661)); Value K_61329 = get(self, NM(1016), SITE(89662)); Value rate_61330 = get(k_61321, NM(1614), SITE(89663));
{ double X_61331 = (std::ceil((num(S03_61320) / 8.0)) * 8.0);
for (; ({ double t131980 = X_61331; less(Value(t131980), add(S03_61320, Value(G.CELL7_1524)), 0); }); (void)(X_61331 = (X_61331 + 8.0))) {
if (({ Value t131983 = get(({ const Value t131981 = self; ({ const Value t131982[] = {Value(X_61331)}; invoke(t131981, NM(116), SITE(89664), t131982, uint32_t(1)); }); }), NM(208), SITE(89665)); equal(t131983, get(k_61321, NM(208), SITE(89666))); })) {
{
Value Q5_61332 = ({ const Value t131984 = w_61328; ({ const Value t131985[] = {Value(X_61331)}; invoke(t131984, NM(141), SITE(89667), t131985, uint32_t(1)); }); }); Value e_61333 = (less(get(Q5_61332, NM(523), SITE(89669)), Value(0.5), 1) ? Value(({ double t131986 = G.LANE_232; (t131986 * (num(get(Q5_61332, NM(140), SITE(89668))) - 0.5)); })) : ({ const Value t131987[] = {Value(X_61331)}; call(far7_61326, undefined, t131987, uint32_t(1)); }));
(void)({ const Value t131988[] = {listed({listed({Value(X_61331), ({ const Value t131989[] = {Value(X_61331)}; call(near13_61325, undefined, t131989, uint32_t(1)); })}), listed({Value(X_61331), e_61333})}), Value(0.035), Value(0.72), made(SHAPE(1560), {Value(1.0)})}; call(line8_61324, undefined, t131988, uint32_t(4)); });
}
}
} }
(void)({ const Value t131990[] = {Value(({ Value t131992 = get(K_61329, NM(600), SITE(89670)); (num(t131992) * num(({ const Value t131991[] = {Value(0.2), rate_61330}; call(G.max9_1531, undefined, t131991, uint32_t(2)); }))); })), Value(0.0), Value(function(w9722, "", 1, {S03_61320, on13_61327, area5_61323, self}, 2))}; call(throwN_61322, undefined, t131990, uint32_t(3)); });
(void)({ const Value t131993[] = {Value((equal(get(({ const Value t131994 = self; ({ const Value t131995[] = {add(S03_61320, Value(25.0))}; invoke(t131994, NM(116), SITE(89672), t131995, uint32_t(1)); }); }), NM(56), SITE(89673)), TX(2156)) ? 0.0 : (num(get(K_61329, NM(204), SITE(89671))) * 0.7))), Value(8.0), Value(function(w9723, "", 1, {S03_61320, on13_61327, near13_61325, far7_61326, j_61319, area5_61323, k_61321, self}, 2))}; call(throwN_61322, undefined, t131993, uint32_t(3)); });
(void)({ const Value t131996 = self; ({ const Value t131997[] = {j_61319, S03_61320, K_61329, throwN_61322, on13_61327, line8_61324, Value(function(w9726, "", 2, {self}, 2))}; invoke(t131996, NM(2926), SITE(89674), t131997, uint32_t(7)); }); });
(void)({ const Value t131998 = self; ({ const Value t131999[] = {({ const Value t132000 = self; ({ const Value t132001[] = {add(S03_61320, Value(1.0))}; invoke(t132000, NM(1385), SITE(89675), t132001, uint32_t(1)); }); }), S03_61320, line8_61324, area5_61323}; invoke(t131998, NM(836), SITE(89676), t131999, uint32_t(4)); }); });
return undefined;
}
// join 48783
Value w9747(const Call& c) { Globals& G = *now_; (void)c;     Value a2_61427 = c[0]; Value b_61428 = c[1]; Value k_61429 = c[2]; 
Value h4_61430 = ({ const Value t132108[] = {Value((0.5 + ((0.5 * (num(a2_61427) - num(b_61428))) / num(k_61429))))}; call(G.clamp4_224, undefined, t132108, uint32_t(1)); });
return ({ Value t132110 = add(b_61428, Value(((num(a2_61427) - num(b_61428)) * num(h4_61430)))); add(t132110, Value(({ double t132109 = (num(k_61429) * num(h4_61430)); (t132109 * (1.0 - num(h4_61430))); }))); });
}
// function 49278
Value w9786(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_61858 = c.fn->held_()[0]; const Value s1_61859 = c.fn->held_()[1]; const Value ph_61852 = c.fn->held_()[2]; const double ca_61855 = num(c.fn->held_()[3]); const double sa_61856 = num(c.fn->held_()[4]); const Value k_61857 = c.fn->held_()[5]; const Value s2_61851 = c.fn->held_()[6];  Value U2_61860 = c[0]; Value Z6_61861 = c[1]; Value lod_61862 = c[2]; 
Value m3_61863 = ({ const Value t132685[] = {add(Value((num(U2_61860) * 0.12)), s0_61858), ({ Value t132686 = add(Value((num(Z6_61861) * 0.12)), s1_61859); add(t132686, Value((num(ph_61852) * 0.003))); })}; call(G.fb_1562, undefined, t132685, uint32_t(2)); }); Value n3_61864 = ({ const Value t132687[] = {add(Value((num(U2_61860) * 0.5)), s1_61859), Value((num(Z6_61861) * 0.5))}; call(G.fb_1562, undefined, t132687, uint32_t(2)); }); double X_61865 = (({ double t132690 = ({ double t132689 = ({ double t132688 = (num(U2_61860) * ca_61855); (t132688 + (num(Z6_61861) * sa_61856)); }); (t132689 + (0.16 * num(m3_61863))); }); (t132690 + (0.06 * num(n3_61864))); }) * num(k_61857)); double Y_61866 = (({ double t132692 = (({ double t132691 = ((-num(U2_61860)) * sa_61856); (t132691 + (num(Z6_61861) * ca_61855)); }) * 0.62); (t132692 + (0.16 * num(m3_61863))); }) * num(k_61857));
double best2_61867 = 0.0; double foot8_61868 = 9.0;
double i_61869 = std::floor(X_61865); double j_61870 = std::floor(Y_61866);
{ double e_61872 = (-1.0);
for (; (e_61872 < 2.0); (e_61872 = (e_61872 + 1.0))) {
{ double q2_61873 = (-1.0);
for (; (q2_61873 < 2.0); (q2_61873 = (q2_61873 + 1.0))) {
{
double cx_61874 = ({ double t132696 = ((i_61869 + q2_61873) + 0.5); (t132696 + (0.62 * (num(({ const Value t132695[] = {s2_61851, Value(41.0), Value((i_61869 + q2_61873)), Value((j_61870 + e_61872))}; call(G.hash_228, undefined, t132695, uint32_t(4)); })) - 0.5))); }); double cy_61875 = ({ double t132698 = ((j_61870 + e_61872) + 0.5); (t132698 + (0.62 * (num(({ const Value t132697[] = {s2_61851, Value(42.0), Value((i_61869 + q2_61873)), Value((j_61870 + e_61872))}; call(G.hash_228, undefined, t132697, uint32_t(4)); })) - 0.5))); }); double R4_61876 = (0.46 + (0.22 * num(({ const Value t132699[] = {s2_61851, Value(43.0), Value((i_61869 + q2_61873)), Value((j_61870 + e_61872))}; call(G.hash_228, undefined, t132699, uint32_t(4)); })))); double d_61877 = ((Jpow((X_61865 - cx_61874), 2.0) + Jpow((Y_61866 - cy_61875), 2.0)) / (R4_61876 * R4_61876));
if ((d_61877 < foot8_61868)) {
(void)(foot8_61868 = d_61877);
}
double h4_61878 = (1.0 - d_61877);
if ((h4_61878 > 0.0)) {
(void)(best2_61867 = Jmax(best2_61867, (R4_61876 * std::sqrt(h4_61878))));
}
}
} }
} }
Value thick_61871 = ({ const Value t132700[] = {({ Value t132702 = ({ const Value t132701[] = {add(Value((num(U2_61860) * 0.1)), s1_61859), add(Value((num(Z6_61861) * 0.1)), s0_61858)}; call(G.fb_1562, undefined, t132701, uint32_t(2)); }); add(t132702, Value((0.3 * num(n3_61864)))); }), Value((-0.42)), Value(0.12)}; call(G.ease_227, undefined, t132700, uint32_t(3)); });
(void)(G.A_1564 = ({ const Value t132703[] = {Value((num(thick_61871) * (0.86 + (0.2 * num(m3_61863)))))}; call(G.clamp4_224, undefined, t132703, uint32_t(1)); }));
(void)(G.H2_1565 = Value((((0.42 * best2_61867) * num(lod_61862)) * num(thick_61871))));
(void)(G.O_1566 = ({ const Value t132704[] = {Value(({ double t132707 = ({ double t132706 = (0.3 + ((0.42 * num(({ const Value t132705[] = {Value(foot8_61868), Value(0.45), Value(1.5)}; call(G.ease_227, undefined, t132705, uint32_t(3)); }))) * num(lod_61862))); (t132706 - (0.16 * best2_61867)); }); (t132707 + (0.3 * num(m3_61863))); }))}; call(G.clamp4_224, undefined, t132704, uint32_t(1)); }));
return undefined;
}
// st 49295
Value w9787(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61879 = c[0]; Value ph_61880 = c[1]; 
Value s0_61881 = ({ const Value t132708[] = {s2_61879, Value(7.0)}; call(G.hash_228, undefined, t132708, uint32_t(2)); }); Value s1_61882 = ({ const Value t132709[] = {s2_61879, Value(8.0)}; call(G.hash_228, undefined, t132709, uint32_t(2)); });
return Value(function(w9788, "", 3, {s0_61881, s1_61882, ph_61880}, 2));
}
// function 50714
Value w9850(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t133498 = listOf(c[0]); Value k2_62198 = element(t133498, 0.0); Value w_62199 = element(t133498, 1.0); 
return listed({k2_62198, Value((num(w_62199) * num(({ const Value t133499 = self; ({ const Value t133500[] = {k2_62198}; invoke(t133499, NM(2807), SITE(90456), t133500, uint32_t(1)); }); }))))});
}
// u 51060
Value f9868(double n3_62346, double a2_62347, double b_62348, Value h4_62322) { Globals& G = *now_; 
return ({ const Value t134182[] = {Value(a2_62347), Value(b_62348), ({ const Value t134183[] = {Value(n3_62346)}; call(h4_62322, undefined, t134183, uint32_t(1)); })}; call(G.mix3_225, undefined, t134182, uint32_t(3)); });
}
// washing 51419
Value w9905(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62496 = c[0]; Value e_62497 = c[1]; Value c2_62498 = c[2]; Value P15_62499 = c[3]; Value t_62500 = c[4]; 
double f3_62501 = std::sin(num(({ double t134615 = (num(t_62500) * 9.0); add(Value(t134615), get(e_62497, NM(49), SITE(91442))); }))); double g_62502 = std::sin((num(t_62500) * 6.3));
(void)({ const Value t134616 = c2_62498; ({ const Value t134617[] = {Value(({ double t134618 = (0.5 * std::sin((num(t_62500) * 2.1))); (t134618 + ((num(t_62500) * num(get(e_62497, NM(559), SITE(91443)))) * 0.25)); }))}; invoke(t134616, NM(583), SITE(91444), t134617, uint32_t(1)); }); });
(void)({ const Value t134619 = self; ({ const Value t134620[] = {c2_62498, P15_62499, Value(double(i32((num(get(e_62497, NM(1018), SITE(91445))) * 5.0)) | i32(0.0))), Value(f3_62501), Value(g_62502)}; invoke(t134619, NM(2984), SITE(91446), t134620, uint32_t(5)); }); });
return undefined;
}
// tiles 51540
Value w9912(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62544 = c[0]; Value e_62545 = c[1]; Value c2_62546 = c[2]; Value P15_62547 = c[3]; Value t_62548 = c[4]; 
(void)({ const Value t134787 = ({ const Value t134786[] = {listed({Value(152.0), Value(78.0), Value(58.0)})}; call(P15_62547, undefined, t134786, uint32_t(1)); }); set(c2_62546, NM(25), t134787, SITE(91546)); t134787; });
{ double i_62549 = 0.0;
for (; (i_62549 < 5.0); (i_62549 = (i_62549 + 1.0))) {
{
(void)({ const Value t134789 = c2_62546; invoke(t134789, NM(31), SITE(91547), nullptr, uint32_t(0)); });
(void)({ const Value t134790 = c2_62546; ({ const Value t134791[] = {Value(({ double t134793 = ((-i_62549) * 0.9); (t134793 + (0.5 * std::sin(({ double t134792 = (num(t_62548) * 2.0); (t134792 + (i_62549 * 2.0)); })))); })), Value((0.8 * std::sin(({ double t134794 = (num(t_62548) * 1.7); (t134794 + (i_62549 * 1.3)); }))))}; invoke(t134790, NM(195), SITE(91548), t134791, uint32_t(2)); }); });
(void)({ const Value t134795 = c2_62546; ({ const Value t134796[] = {Value(({ double t134797 = (num(t_62548) * (4.0 + i_62549)); (t134797 + i_62549); }))}; invoke(t134795, NM(583), SITE(91549), t134796, uint32_t(1)); }); });
(void)({ const Value t134798 = c2_62546; invoke(t134798, NM(174), SITE(91550), nullptr, uint32_t(0)); });
(void)({ const Value t134799 = c2_62546; ({ const Value t134800[] = {Value((-0.2)), Value((-0.06))}; invoke(t134799, NM(181), SITE(91551), t134800, uint32_t(2)); }); });
(void)({ const Value t134801 = c2_62546; ({ const Value t134802[] = {Value(0.0), Value(0.1), Value(0.2), Value((-0.06))}; invoke(t134801, NM(227), SITE(91552), t134802, uint32_t(4)); }); });
(void)({ const Value t134803 = c2_62546; ({ const Value t134804[] = {Value(0.2), Value(0.02)}; invoke(t134803, NM(180), SITE(91553), t134804, uint32_t(2)); }); });
(void)({ const Value t134805 = c2_62546; ({ const Value t134806[] = {Value(0.0), Value(0.18), Value((-0.2)), Value(0.02)}; invoke(t134805, NM(227), SITE(91554), t134806, uint32_t(4)); }); });
(void)({ const Value t134807 = c2_62546; invoke(t134807, NM(179), SITE(91555), nullptr, uint32_t(0)); });
(void)({ const Value t134808 = c2_62546; invoke(t134808, NM(176), SITE(91556), nullptr, uint32_t(0)); });
(void)({ const Value t134809 = c2_62546; invoke(t134809, NM(38), SITE(91557), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// cone 51556
Value w9913(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62550 = c[0]; Value e_62551 = c[1]; Value c2_62552 = c[2]; Value P15_62553 = c[3]; Value t_62554 = c[4]; 
(void)({ const Value t134810 = c2_62552; ({ const Value t134811[] = {Value(0.0), Value(0.28)}; invoke(t134810, NM(195), SITE(91558), t134811, uint32_t(2)); }); });
(void)({ const Value t134812 = c2_62552; ({ const Value t134813[] = {Value(({ double t134814 = ((-num(t_62554)) * 5.0); (t134814 * Jsign(num(get(e_62551, NM(2980), SITE(91559))))); }))}; invoke(t134812, NM(583), SITE(91560), t134813, uint32_t(1)); }); });
(void)({ const Value t134816 = ({ const Value t134815[] = {listed({Value(222.0), Value(104.0), Value(44.0)})}; call(P15_62553, undefined, t134815, uint32_t(1)); }); set(c2_62552, NM(25), t134816, SITE(91561)); t134816; });
(void)({ const Value t134817 = c2_62552; invoke(t134817, NM(174), SITE(91562), nullptr, uint32_t(0)); });
(void)({ const Value t134818 = c2_62552; ({ const Value t134819[] = {Value((-0.3)), Value((-0.35))}; invoke(t134818, NM(181), SITE(91563), t134819, uint32_t(2)); }); });
(void)({ const Value t134820 = c2_62552; ({ const Value t134821[] = {Value(0.3), Value((-0.35))}; invoke(t134820, NM(180), SITE(91564), t134821, uint32_t(2)); }); });
(void)({ const Value t134822 = c2_62552; ({ const Value t134823[] = {Value(0.3), Value((-0.28))}; invoke(t134822, NM(180), SITE(91565), t134823, uint32_t(2)); }); });
(void)({ const Value t134824 = c2_62552; ({ const Value t134825[] = {Value(0.2), Value((-0.28))}; invoke(t134824, NM(180), SITE(91566), t134825, uint32_t(2)); }); });
(void)({ const Value t134826 = c2_62552; ({ const Value t134827[] = {Value(0.05), Value(0.4)}; invoke(t134826, NM(180), SITE(91567), t134827, uint32_t(2)); }); });
(void)({ const Value t134828 = c2_62552; ({ const Value t134829[] = {Value((-0.05)), Value(0.4)}; invoke(t134828, NM(180), SITE(91568), t134829, uint32_t(2)); }); });
(void)({ const Value t134830 = c2_62552; ({ const Value t134831[] = {Value((-0.2)), Value((-0.28))}; invoke(t134830, NM(180), SITE(91569), t134831, uint32_t(2)); }); });
(void)({ const Value t134832 = c2_62552; ({ const Value t134833[] = {Value((-0.3)), Value((-0.28))}; invoke(t134832, NM(180), SITE(91570), t134833, uint32_t(2)); }); });
(void)({ const Value t134834 = c2_62552; invoke(t134834, NM(179), SITE(91571), nullptr, uint32_t(0)); });
(void)({ const Value t134835 = c2_62552; invoke(t134835, NM(176), SITE(91572), nullptr, uint32_t(0)); });
(void)({ const Value t134837 = ({ const Value t134836[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(P15_62553, undefined, t134836, uint32_t(1)); }); set(c2_62552, NM(25), t134837, SITE(91573)); t134837; });
(void)({ const Value t134838 = c2_62552; ({ const Value t134839[] = {Value((-0.13)), Value((-0.02)), Value(0.26), Value(0.16)}; invoke(t134838, NM(44), SITE(91574), t134839, uint32_t(4)); }); });
return undefined;
}
// silencer 53548
Value w10076(const Call& c) { Globals& G = *now_; (void)c;     Value p_63902 = c[0]; Value t137677 = c[1]; if (t137677.undef()) t137677 = Value(object()); Value s2_63903 = t137677; 
Value C6_63904 = (truthy(get(s2_63903, NM(1299), SITE(93864))) ? TX(1712) : TX(3865));
(void)({ const Value t137678 = p_63902; ({ const Value t137679[] = {listed({listed({Value(0.3), Value(0.1)}), listed({Value(0.75), Value(0.12)}), listed({Value(1.05), Value(0.1)})}), (truthy(get(s2_63903, NM(1299), SITE(93865))) ? TX(4348) : G.RUST_1686), Value(0.05)}; invoke(t137678, NM(270), SITE(93866), t137679, uint32_t(3)); }); });
(void)({ const Value t137680 = p_63902; ({ const Value t137681[] = {Value((-0.28)), Value(0.02), Value(0.58), Value(0.17), ({ const Value t137682 = p_63902; ({ const Value t137683[] = {Value(0.0), Value(0.02), Value(0.0), Value(0.19), listed({Value(0.0), TX(7090)}), listed({Value(0.6), C6_63904}), listed({Value(1.0), (truthy(get(s2_63903, NM(1299), SITE(93867))) ? TX(7091) : TX(7092))})}; invoke(t137682, NM(251), SITE(93868), t137683, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t137680, NM(152), SITE(93869), t137681, uint32_t(7)); }); });
(void)({ const Value t137684 = p_63902; ({ const Value t137685[] = {listed({listed({Value((-0.28)), Value(0.1)}), listed({Value((-0.42)), Value(0.1)})}), C6_63904, Value(0.055)}; invoke(t137684, NM(270), SITE(93870), t137685, uint32_t(3)); }); });
if (!truthy(get(s2_63903, NM(1299), SITE(93871)))) {
{
(void)({ const Value t137686 = p_63902; ({ const Value t137687[] = {Value((-0.08)), Value(0.1), Value(0.035), TX(7093), Value(0.0)}; invoke(t137686, NM(137), SITE(93872), t137687, uint32_t(5)); }); });
(void)({ const Value t137688 = p_63902; ({ const Value t137689[] = {Value(0.12), Value(0.06), Value(0.016), TX(7093), Value(0.0)}; invoke(t137688, NM(137), SITE(93873), t137689, uint32_t(5)); }); });
}
}
return undefined;
}
// extras 53966
Value w10139(const Call& c) { (void)c;      
return undefined;
}
// function 54942
Value w10213(const Call& c) { (void)c;     Value v_64379 = c[0]; Value i_64380 = c[1]; 
return Value(Jmin(255.0, (num(v_64379) * num(element(listed({Value(1.42), Value(1.62), Value(1.74)}), i_64380)))));
}
// function 54962
Value w10220(const Call& c) { (void)c;   const Value l_64417 = c.fn->held_()[0]; const Value f3_64404 = c.fn->held_()[1]; const Value dz_64405 = c.fn->held_()[2]; const Value PX_64401 = c.fn->held_()[3]; const Value PY_64402 = c.fn->held_()[4]; const Value H6_64412 = c.fn->held_()[5]; const Value box10_64399 = c.fn->held_()[6]; const Value right_64400 = c.fn->held_()[7]; const Value c2_64409 = c.fn->held_()[8]; const Value css12_64406 = c.fn->held_()[9]; const Value mixc17_64407 = c.fn->held_()[10]; const Value K_64398 = c.fn->held_()[11]; const Value L3_64408 = c.fn->held_()[12]; const Value WHITE34_64410 = c.fn->held_()[13]; const Value BLACK22_64411 = c.fn->held_()[14];   
for (Walk t138997(l_64417); t138997.next();) { Value p_64418 = t138997.now();
{
double m3_64419 = (num(f3_64404) / num(add(get(p_64418, NM(133), SITE(94665)), dz_64405))); Value x_64420 = ({ const Value t138998[] = {get(p_64418, NM(108), SITE(94666)), get(p_64418, NM(133), SITE(94667))}; call(PX_64401, undefined, t138998, uint32_t(2)); }); Value y_64421 = ({ const Value t138999[] = {({ Value t139001 = ({ const Value t139000[] = {get(p_64418, NM(108), SITE(94668))}; call(H6_64412, undefined, t139000, uint32_t(1)); }); add(t139001, get(p_64418, NM(197), SITE(94669))); }), get(p_64418, NM(133), SITE(94670))}; call(PY_64402, undefined, t138999, uint32_t(2)); });
if ((less(x_64420, Value((num(get(box10_64399, NM(7), SITE(94671))) - 40.0)), 0) || less(x_64420, add(right_64400, Value(40.0)), 1))) {
continue;
}
if (!truthy(get(p_64418, NM(1330), SITE(94672)))) {
{
double u_64422 = ({ Value t139002 = get(p_64418, NM(147), SITE(94673)); (num(t139002) / num(get(p_64418, NM(75), SITE(94674)))); });
(void)({ double t139004 = (num(y_64421) - ((num(get(p_64418, NM(152), SITE(94675))) * m3_64419) * 0.3)); double t139005 = (num(get(p_64418, NM(152), SITE(94676))) * m3_64419); Value t139006 = get(p_64418, NM(188), SITE(94677)); double t139007 = (({ Value t139003 = get(p_64418, NM(158), SITE(94678)); (num(t139003) * Jmin(1.0, (num(get(p_64418, NM(147), SITE(94679))) * 14.0))); }) * Jpow((1.0 - u_64422), 1.3)); f68(c2_64409, x_64420, Value(t139004), t139005, t139006, Value(t139007), get(p_64418, NM(140), SITE(94680))); });
}
} else {
{
bool blade_64423 = (equal(get(p_64418, NM(56), SITE(94681)), TX(712)) && less(get(p_64418, NM(251), SITE(94682)), Value(0.4), 0)); double r_64424 = (equal(get(p_64418, NM(56), SITE(94685)), TX(354)) ? Jmax(0.6, ((num(get(p_64418, NM(152), SITE(94683))) * 0.45) * m3_64419)) : Jmax(0.55, (num(get(p_64418, NM(152), SITE(94684))) * m3_64419)));
(void)({ const Value t139014 = ({ const Value t139008[] = {(blade_64423 ? ({ const Value t139009[] = {({ const Value t139010 = get(K_64398, NM(186), SITE(94686)); ({ const Value t139011[] = {listed({Value(104.0), Value(142.0), Value(62.0)})}; invoke(t139010, NM(282), SITE(94687), t139011, uint32_t(1)); }); }), get(L3_64408, NM(78), SITE(94688)), Value(0.1)}; call(mixc17_64407, undefined, t139009, uint32_t(3)); }) : (less(get(p_64418, NM(251), SITE(94693)), Value(0.75), 1) ? ({ const Value t139012[] = {get(p_64418, NM(188), SITE(94689)), WHITE34_64410, Value(0.2)}; call(mixc17_64407, undefined, t139012, uint32_t(3)); }) : ({ const Value t139013[] = {get(p_64418, NM(188), SITE(94690)), BLACK22_64411, Value((equal(get(p_64418, NM(56), SITE(94692)), TX(354)) ? 0.05 : (0.3 + (0.25 * num(get(p_64418, NM(251), SITE(94691)))))))}; call(mixc17_64407, undefined, t139013, uint32_t(3)); }))), Value(0.92)}; call(css12_64406, undefined, t139008, uint32_t(2)); }); set(c2_64409, NM(25), t139014, SITE(94694)); t139014; });
if (blade_64423) {
{
double a2_64425 = ({ double t139016 = (num(get(p_64418, NM(251), SITE(94695))) * 40.0); (t139016 + ({ double t139015 = (num(get(p_64418, NM(147), SITE(94696))) * 13.0); (t139015 * num(get(p_64418, NM(77), SITE(94697)))); })); }); double q2_64426 = (0.1 * m3_64419);
(void)({ const Value t139017 = c2_64409; invoke(t139017, NM(174), SITE(94698), nullptr, uint32_t(0)); });
(void)({ const Value t139018 = c2_64409; ({ const Value t139019[] = {Value((num(x_64420) - (q2_64426 * std::cos(a2_64425)))), Value((num(y_64421) - (q2_64426 * std::sin(a2_64425))))}; invoke(t139018, NM(181), SITE(94699), t139019, uint32_t(2)); }); });
(void)({ const Value t139020 = c2_64409; ({ const Value t139021[] = {add(x_64420, Value((q2_64426 * std::cos(a2_64425)))), add(y_64421, Value((q2_64426 * std::sin(a2_64425))))}; invoke(t139020, NM(180), SITE(94700), t139021, uint32_t(2)); }); });
(void)({ const double t139022 = 1.0; set(c2_64409, NM(177), Value(t139022), SITE(94701)); t139022; });
(void)({ const Value t139023 = get(c2_64409, NM(25), SITE(94702)); set(c2_64409, NM(173), t139023, SITE(94703)); t139023; });
(void)({ const Value t139024 = c2_64409; invoke(t139024, NM(178), SITE(94704), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t139025 = c2_64409; ({ const Value t139026[] = {Value((num(x_64420) - r_64424)), Value((num(y_64421) - (r_64424 * 0.8))), Value((2.0 * r_64424)), Value((1.6 * r_64424))}; invoke(t139025, NM(44), SITE(94705), t139026, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// constructor 56061
Value w10262(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t139301 = 0.0; set(self, NM(120), Value(t139301), SITE(94785)); t139301; });
(void)({ const double t139302 = 0.0; set(self, NM(77), Value(t139302), SITE(94786)); t139302; });
(void)({ const double t139303 = 0.0; set(self, NM(147), Value(t139303), SITE(94787)); t139303; });
return self;
}
// function 62739
Value w10449(const Call& c) { (void)c;     Value a2_65859 = c[0]; 
return listed({listed({a2_65859, Value((-2.9))}), listed({add(a2_65859, Value(0.04)), Value((-1.75))})});
}
// h4 62854
Value f10457(double n3_65882, Value sd_65879) { Globals& G = *now_; 
return ({ const Value t142503[] = {sd_65879, Value(n3_65882)}; call(G.hash_228, undefined, t142503, uint32_t(2)); });
}
// ashore 63393
Value w10526(const Call& c) { (void)c;     Value f3_66215 = c[0]; 
return ({ const Value t143114 = global(NM(50), SITE(97158)); ({ const Value t143115[] = {Value(function(w10527, "", 3, {f3_66215}, 2)), made(SHAPE(886), {f3_66215})}; invoke(t143114, NM(443), SITE(97159), t143115, uint32_t(2)); }); });
}
// stall2 63687
Value w10563(const Call& c) { (void)c;     Value P15_66285 = c[0]; Value a2_66286 = c[1]; Value w_66287 = c[2]; Value q1_66288 = c[3]; Value q2_66289 = c[4]; Value t143185 = c[5]; if (t143185.undef()) t143185 = listed({Value(140.0), Value(102.0), Value(72.0)}); Value wood4_66290 = t143185; 
(void)({ const Value t143186 = P15_66285; ({ const Value t143187[] = {listed({listed({listed({a2_66286, Value(0.0)}), listed({a2_66286, Value(2.4)})}), listed({listed({add(a2_66286, w_66287), Value(0.0)}), listed({add(a2_66286, w_66287), Value(2.4)})})}), get(P15_66285, NM(254), SITE(97243)), Value(1.1)}; invoke(t143186, NM(261), SITE(97244), t143187, uint32_t(3)); }); });
(void)({ const Value t143188 = P15_66285; ({ const Value t143189[] = {Value((num(a2_66286) - 0.1)), Value(0.35), add(w_66287, Value(0.2)), Value(0.6), wood4_66290}; invoke(t143188, NM(107), SITE(97245), t143189, uint32_t(5)); }); });
{ double e_66291 = 0.0;
for (; (e_66291 < 6.0); (e_66291 = (e_66291 + 1.0))) {
(void)({ const Value t143191 = P15_66285; ({ const Value t143192[] = {listed({listed({Value(({ double t143194 = (num(a2_66286) - 0.2); (t143194 + (({ Value t143193 = add(w_66287, Value(0.4)); (num(t143193) * e_66291); }) / 6.0)); })), Value(2.9)}), listed({Value(({ double t143196 = (num(a2_66286) - 0.2); (t143196 + (({ Value t143195 = add(w_66287, Value(0.4)); (num(t143195) * (e_66291 + 1.0)); }) / 6.0)); })), Value(2.9)}), listed({Value(({ double t143198 = (num(a2_66286) - 0.5); (t143198 + (({ Value t143197 = add(w_66287, Value(1.0)); (num(t143197) * (e_66291 + 1.0)); }) / 6.0)); })), Value(2.25)}), listed({Value(({ double t143200 = (num(a2_66286) - 0.5); (t143200 + (({ Value t143199 = add(w_66287, Value(1.0)); (num(t143199) * e_66291); }) / 6.0)); })), Value(2.25)})}), (truthy(double(i32(e_66291) & i32(1.0))) ? q1_66288 : q2_66289), Value(false)}; invoke(t143191, NM(260), SITE(97246), t143192, uint32_t(3)); }); });
} }
(void)({ const Value t143201 = P15_66285; ({ const Value t143202[] = {listed({listed({listed({Value((num(a2_66286) - 0.5)), Value(2.25)}), listed({add(add(a2_66286, w_66287), Value(0.5)), Value(2.25)})})}), get(P15_66285, NM(254), SITE(97247)), Value(0.8)}; invoke(t143201, NM(261), SITE(97248), t143202, uint32_t(3)); }); });
return undefined;
}
// board3 63697
Value w10566(const Call& c) { (void)c;     Value P15_66301 = c[0]; Value t_66302 = c[1]; Value a2_66303 = c[2]; Value b_66304 = c[3]; Value size2_66305 = c[4]; Value q2_66306 = c[5]; Value post2_66307 = c[6]; 
double w_66308 = (((num(lengthOf(t_66302, SITE(97253))) * num(size2_66305)) * 0.62) + 0.5);
if (!equal(post2_66307, ({ 0.0; undefined; }))) {
(void)({ const Value t143210 = P15_66301; ({ const Value t143211[] = {listed({listed({listed({Value((num(a2_66303) - (w_66308 * 0.4))), post2_66307}), listed({Value((num(a2_66303) - (w_66308 * 0.4))), b_66304})}), listed({listed({add(a2_66303, Value((w_66308 * 0.4))), post2_66307}), listed({add(a2_66303, Value((w_66308 * 0.4))), b_66304})})}), get(P15_66301, NM(254), SITE(97254)), Value(Jmax(1.0, (0.07 * num(get(P15_66301, NM(250), SITE(97255))))))}; invoke(t143210, NM(261), SITE(97256), t143211, uint32_t(3)); }); });
}
(void)({ const Value t143212 = P15_66301; ({ const Value t143213[] = {Value((num(a2_66303) - (w_66308 / 2.0))), b_66304, Value(w_66308), Value((num(size2_66305) * 1.3)), q2_66306}; invoke(t143212, NM(107), SITE(97257), t143213, uint32_t(5)); }); });
(void)({ const Value t143214 = P15_66301; ({ const Value t143215[] = {t_66302, a2_66303, add(b_66304, Value((num(size2_66305) * 0.32))), size2_66305, listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t143214, NM(37), SITE(97258), t143215, uint32_t(5)); }); });
return undefined;
}
// bathing 63818
Value w10576(const Call& c) { Globals& G = *now_; (void)c;     Value K_66370 = c[0]; Value q2_66371 = c[1]; Value T5_66372 = c[2]; 
if ((!less(get(get(K_66370, NM(145), SITE(97329)), NM(129), SITE(97330)), Value(20.0), 1) || !truthy(({ const Value t143360[] = {K_66370}; call(G.out4_2045, undefined, t143360, uint32_t(1)); })))) {
return undefined;
}
Value P15_66373 = f128(K_66370, T5_66372, undefined);
(void)({ const Value t143361 = P15_66373; ({ const Value t143362[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.4), listed({Value(168.0), Value(136.0), Value(98.0)})}; invoke(t143361, NM(107), SITE(97331), t143362, uint32_t(5)); }); });
{ double e_66374 = 0.0;
for (; (e_66374 < 4.0); (e_66374 = (e_66374 + 1.0))) {
{
(void)({ const Value t143364 = P15_66373; ({ const Value t143365[] = {Value(((-4.6) + (e_66374 * 2.2))), Value(0.4), Value(1.8), Value(0.08), ({ Value t143366 = listed({listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(196.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(120.0)})}); element(t143366, e_66374); }), Value(false)}; invoke(t143364, NM(107), SITE(97332), t143365, uint32_t(6)); }); });
if (less(({ const Value t143367 = T5_66372; ({ const Value t143368[] = {Value(e_66374)}; invoke(t143367, NM(152), SITE(97333), t143368, uint32_t(1)); }); }), Value(0.8), 0)) {
{
double d_66375 = (truthy(double(i32(e_66374) & i32(1.0))) ? 1.0 : (-1.0)); double a2_66376 = ((-3.6) + (e_66374 * 2.2)); Value col_66377 = ({ Value t143369 = listed({TX(6654), TX(7449), TX(7450), TX(7451)}); element(t143369, e_66374); });
(void)({ const Value t143370 = K_66370; ({ const Value t143371[] = {add(get(q2_66371, NM(77), SITE(97334)), Value(a2_66376)), get(q2_66371, NM(133), SITE(97335)), ({ Obj* t143372 = object(6); copyInto(t143372, ({ const Value t143373 = K_66370; ({ const Value t143374[] = {({ Value t143375 = get(q2_66371, NM(135), SITE(97336)); add(t143375, Value(e_66374)); })}; invoke(t143373, NM(368), SITE(97337), t143374, uint32_t(1)); }); })); t143372->put(NM(138), TX(921)); t143372->put(NM(86), (truthy(Jmod(e_66374, 3.0)) ? col_66377 : TX(339))); t143372->put(NM(92), TX(339)); t143372->put(NM(84), TX(339)); t143372->put(NM(139), Value(d_66375)); Value{t143372}; })}; invoke(t143370, NM(151), SITE(97338), t143371, uint32_t(3)); }); });
if ((Jmod(e_66374, 3.0) == 0.0)) {
(void)({ const Value t143376 = P15_66373; ({ const Value t143377[] = {Value(Jmin((a2_66376 - (d_66375 * 0.11)), (a2_66376 + (d_66375 * 0.27)))), Value(0.4), Value(0.38), Value(0.17), ({ Value t143378 = listed({listed({Value(168.0), Value(60.0), Value(50.0)}), Value(0.0), Value(0.0), listed({Value(192.0), Value(128.0), Value(48.0)})}); element(t143378, e_66374); }), Value(false)}; invoke(t143376, NM(107), SITE(97339), t143377, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t143379[] = {P15_66373, Value(4.2), Value(2.3), Value(1.3), listed({Value(214.0), Value(96.0), Value(80.0)})}; call(G.umbrella2_2049, undefined, t143379, uint32_t(5)); });
return undefined;
}
// prickly 64792
Value w10682(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t144334[] = {Value(6.0), G.prickly_2094}; call(G.set4_2086, undefined, t144334, uint32_t(2)); });
}
// burros 65853
Value w10750(const Call& c) { (void)c;     Value K_67279 = c[0]; Value q2_67280 = c[1]; Value T5_67281 = c[2]; 
(void)({ const Value t145904 = K_67279; ({ const Value t145905[] = {q2_67280, TX(816), made(SHAPE(1278), {Value(double(i32((2.0 + (num(({ const Value t145906 = T5_67281; ({ const Value t145907[] = {Value(1.0)}; invoke(t145906, NM(152), SITE(98887), t145907, uint32_t(1)); }); })) * 3.0))) | i32(0.0))), Value((less(get(q2_67280, NM(133), SITE(98888)), Value(45.0), 0) ? 5.0 : 11.0)), listed({listed({TX(7526), TX(7527)}), listed({TX(819), TX(7528)}), listed({TX(7529), TX(7530)}), listed({TX(7531), TX(7532)})})})}; invoke(t145904, NM(1473), SITE(98889), t145905, uint32_t(3)); }); });
return undefined;
}
// lightLine 66853
Value w10850(const Call& c) { Globals& G = *now_; (void)c;     Value K_67763 = c[0]; Value P15_67764 = c[1]; Value l_67765 = c[2]; Value q2_67766 = c[3]; Value t146955 = c[4]; if (t146955.undef()) t146955 = Value(1.6); Value w_67767 = t146955; 
if (equal(Value(kindOf(q2_67766)), TX(1805))) {
return ({ ({ const bool t146957 = less(get(get(K_67763, NM(186), SITE(99492)), NM(218), SITE(99493)), Value(0.02), 0); t146957 ? Value(t146957) : ({ const Value t146956[] = {K_67763, P15_67764, Value(function(w10851, "", 2, {l_67765, q2_67766, w_67767}, 2))}; call(G.alive_1869, undefined, t146956, uint32_t(3)); }); }); undefined; });
}
Value d_67768 = get(get(K_67763, NM(186), SITE(99494)), NM(218), SITE(99495));
if (less(d_67768, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t146958 = P15_67764; ({ const Value t146959[] = {l_67765, ({ const Value t146960 = K_67763; ({ const Value t146961[] = {q2_67766, Value((0.24 * num(d_67768)))}; invoke(t146960, NM(248), SITE(99496), t146961, uint32_t(2)); }); }), Value((num(w_67767) * 3.0))}; invoke(t146958, NM(261), SITE(99497), t146959, uint32_t(3)); }); });
(void)({ const Value t146962 = P15_67764; ({ const Value t146963[] = {l_67765, ({ const Value t146964 = K_67763; ({ const Value t146965[] = {({ const Value t146966 = K_67763; ({ const Value t146967[] = {q2_67766, G.WHITE2_421, Value(0.3)}; invoke(t146966, NM(249), SITE(99498), t146967, uint32_t(3)); }); }), Value((0.92 * num(d_67768)))}; invoke(t146964, NM(248), SITE(99499), t146965, uint32_t(2)); }); }), w_67767}; invoke(t146962, NM(261), SITE(99500), t146963, uint32_t(3)); }); });
return undefined;
}
// skihill 69152
Value w11022(const Call& c) { Globals& G = *now_; (void)c;     Value K_68587 = c[0]; Value i_68588 = c[1]; Value T5_68589 = c[2]; 
Value P15_68590 = ({ const Value t148921[] = {K_68587, T5_68589, made(SHAPE(1321), {({ const Value t148922 = K_68587; ({ const Value t148923[] = {Value(0.55), get(T5_68589, NM(250), SITE(100714))}; invoke(t148922, NM(30), SITE(100715), t148923, uint32_t(2)); }); }), Value((less(({ const Value t148924 = T5_68589; ({ const Value t148925[] = {Value(1.0)}; invoke(t148924, NM(152), SITE(100716), t148925, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2233, undefined, t148921, uint32_t(3)); }); Value run__68591 = (less(get(K_68587, NM(347), SITE(100723)), Value(0.3), 1) ? ({ const Value t148926 = K_68587; ({ const Value t148927[] = {({ const Value t148928 = K_68587; ({ const Value t148929[] = {get(get(K_68587, NM(186), SITE(100717)), NM(78), SITE(100718)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.2 + (0.66 * num(get(get(K_68587, NM(186), SITE(100719)), NM(278), SITE(100720))))))}; invoke(t148928, NM(249), SITE(100721), t148929, uint32_t(3)); }); })}; invoke(t148926, NM(248), SITE(100722), t148927, uint32_t(1)); }); }) : listed({Value(150.0), Value(158.0), Value(100.0)})); Value l_68592 = listed({listed({Value((-330.0)), Value((-120.0))})});
{ double e_68593 = 0.0;
for (; (e_68593 <= 26.0); (e_68593 = (e_68593 + 1.0))) {
{
double a2_68594 = ((-300.0) + (e_68593 * 24.0));
(void)({ const Value t148931 = l_68592; ({ const Value t148932[] = {listed({Value(a2_68594), Value((((((116.0 * std::exp((-Jpow(((a2_68594 - 14.0) / 118.0), 2.0)))) + (34.0 * std::exp((-Jpow(((a2_68594 + 170.0) / 80.0), 2.0))))) + (40.0 * std::exp((-Jpow(((a2_68594 - 215.0) / 84.0), 2.0))))) - 9.0) + (5.0 * num(({ const Value t148933[] = {get(i_68588, NM(131), SITE(100724)), Value(e_68593)}; call(G.hash_228, undefined, t148933, uint32_t(2)); })))))})}; invoke(t148931, NM(2), SITE(100725), t148932, uint32_t(1)); }); });
}
} }
(void)({ const Value t148934 = l_68592; ({ const Value t148935[] = {listed({Value(360.0), Value((-120.0))})}; invoke(t148934, NM(2), SITE(100726), t148935, uint32_t(1)); }); });
(void)({ const Value t148936 = P15_68590; ({ const Value t148937[] = {l_68592, ({ const Value t148938 = K_68587; ({ const Value t148939[] = {listed({Value(76.0), Value(98.0), Value(72.0)}), Value(0.6)}; invoke(t148938, NM(296), SITE(100727), t148939, uint32_t(2)); }); })}; invoke(t148936, NM(260), SITE(100728), t148937, uint32_t(2)); }); });
(void)({ const Value t148940 = P15_68590; ({ const Value t148941[] = {listed({listed({Value((-36.0)), Value((-8.0))}), listed({Value((-12.0)), Value(40.0)}), listed({Value(2.0), Value(92.0)}), listed({Value(12.0), Value(96.0)}), listed({Value(10.0), Value(50.0)}), listed({Value(4.0), Value(10.0)}), listed({Value(6.0), Value((-8.0))})}), run__68591, Value(false)}; invoke(t148940, NM(260), SITE(100729), t148941, uint32_t(3)); }); });
(void)({ const Value t148942 = P15_68590; ({ const Value t148943[] = {listed({listed({Value(34.0), Value((-8.0))}), listed({Value(38.0), Value(30.0)}), listed({Value(22.0), Value(74.0)}), listed({Value(20.0), Value(98.0)}), listed({Value(30.0), Value(98.0)}), listed({Value(44.0), Value(60.0)}), listed({Value(66.0), Value(20.0)}), listed({Value(72.0), Value((-8.0))})}), run__68591, Value(false)}; invoke(t148942, NM(260), SITE(100730), t148943, uint32_t(3)); }); });
{ double e_68595 = 0.0;
for (; (e_68595 < 20.0); (e_68595 = (e_68595 + 1.0))) {
{
double a2_68596 = ((-88.0) + (e_68595 * 10.4));
(void)({ const Value t148945 = P15_68590; ({ const Value t148946[] = {Value(a2_68596), Value((4.0 + (14.0 * num(({ const Value t148947[] = {get(i_68588, NM(131), SITE(100731)), Value(e_68595), Value(2.0)}; call(G.hash_228, undefined, t148947, uint32_t(3)); }))))), Value(13.0), TX(109), Value(e_68595)}; invoke(t148945, NM(276), SITE(100732), t148946, uint32_t(5)); }); });
}
} }
(void)({ const Value t148948 = P15_68590; ({ const Value t148949[] = {listed({listed({listed({Value(14.0), Value((-2.0))}), listed({Value(22.0), Value(104.0)})}), listed({listed({Value(16.4), Value((-2.0))}), listed({Value(24.4), Value(104.0)})})}), get(P15_68590, NM(254), SITE(100733)), Value(0.7)}; invoke(t148948, NM(261), SITE(100734), t148949, uint32_t(3)); }); });
{ double e_68597 = 0.0;
for (; (e_68597 < 5.0); (e_68597 = (e_68597 + 1.0))) {
(void)({ const Value t148951 = P15_68590; ({ const Value t148952[] = {listed({listed({listed({Value((14.6 + (e_68597 * 1.7))), Value((2.0 + (e_68597 * 22.0)))}), listed({Value((14.6 + (e_68597 * 1.7))), Value((9.0 + (e_68597 * 22.0)))})})}), get(P15_68590, NM(254), SITE(100735)), Value(1.1)}; invoke(t148951, NM(261), SITE(100736), t148952, uint32_t(3)); }); });
} }
{ double e_68598 = 0.0;
for (; (e_68598 < 9.0); (e_68598 = (e_68598 + 1.0))) {
{
double u_68599 = Jmod(({ double t148954 = (num(get(K_68587, NM(148), SITE(100737))) * 0.014); (t148954 + (e_68598 / 9.0)); }), 1.0);
(void)({ const Value t148955 = P15_68590; ({ const Value t148956[] = {Value((14.0 + (8.0 * u_68599))), Value(((-1.0) + (104.0 * u_68599))), Value(1.6), Value(1.4), listed({Value(196.0), Value(76.0), Value(56.0)}), Value(false)}; invoke(t148955, NM(107), SITE(100738), t148956, uint32_t(6)); }); });
}
} }
(void)({ const Value t148957 = P15_68590; ({ const Value t148958[] = {Value(4.0), Value((-8.0)), Value(26.0), Value(7.0), Value(5.0), listed({Value(134.0), Value(96.0), Value(68.0)}), listed({Value(104.0), Value(98.0), Value(92.0)}), Value(2.0)}; invoke(t148957, NM(90), SITE(100739), t148958, uint32_t(8)); }); });
(void)({ const Value t148959 = P15_68590; ({ const Value t148960[] = {Value(6.0), Value((-6.0)), Value(6.0), Value(1.0), Value(4.0), Value(0.0), Value(2.2), Value(2.4), get(i_68588, NM(131), SITE(100740))}; invoke(t148959, NM(269), SITE(100741), t148960, uint32_t(9)); }); });
if (less(get(K_68587, NM(347), SITE(100742)), Value(0.4), 1)) {
{ double e_68600 = 0.0;
for (; (e_68600 < 5.0); (e_68600 = (e_68600 + 1.0))) {
(void)({ const Value t148962 = P15_68590; ({ const Value t148963[] = {Value((18.0 - (e_68600 * 8.0))), Value((90.0 - (e_68600 * 22.0))), Value(1.8), listed({Value(226.0), Value(236.0), Value(246.0)}), Value(0.9), Value(0.3)}; invoke(t148962, NM(272), SITE(100743), t148963, uint32_t(6)); }); });
} }
}
return undefined;
}
// loghill 69552
Value w11059(const Call& c) { Globals& G = *now_; (void)c;     Value K_68840 = c[0]; Value i_68841 = c[1]; Value T5_68842 = c[2]; 
Value P15_68843 = ({ const Value t149624[] = {K_68840, T5_68842, made(SHAPE(209), {Value((less(({ const Value t149625 = T5_68842; ({ const Value t149626[] = {Value(1.0)}; invoke(t149625, NM(152), SITE(101101), t149626, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2233, undefined, t149624, uint32_t(3)); }); Value s2_68844 = get(i_68841, NM(131), SITE(101102));
(void)({ const Value t149627 = P15_68843; ({ const Value t149628[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value((-28.0)), Value(4.0)}), listed({Value((-10.0)), Value(9.0)}), listed({Value(12.0), Value(8.0)}), listed({Value(30.0), Value(3.0)}), listed({Value(42.0), Value((-3.0))})}), ({ const Value t149629 = K_68840; ({ const Value t149630[] = {listed({Value(186.0), Value(160.0), Value(148.0)}), Value(0.6)}; invoke(t149629, NM(296), SITE(101103), t149630, uint32_t(2)); }); })}; invoke(t149627, NM(260), SITE(101104), t149628, uint32_t(2)); }); });
(void)({ const Value t149631 = P15_68843; ({ const Value t149632[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-28.0)), Value(4.0)}), listed({Value((-10.0)), Value(9.0)}), listed({Value(12.0), Value(8.0)}), listed({Value(30.0), Value(3.0)}), listed({Value(34.0), Value(1.0)}), listed({Value(12.0), Value(5.0)}), listed({Value((-10.0)), Value(6.0)})}), listed({Value(158.0), Value(126.0), Value(130.0)}), Value(false)}; invoke(t149631, NM(260), SITE(101105), t149632, uint32_t(3)); }); });
{ double e_68845 = 0.0;
for (; (e_68845 < 13.0); (e_68845 = (e_68845 + 1.0))) {
{
double a2_68846 = ({ double t149635 = ((-26.0) + (e_68845 * 4.4)); (t149635 + (2.0 * num(({ const Value t149634[] = {s2_68844, Value(e_68845)}; call(G.hash_228, undefined, t149634, uint32_t(2)); })))); }); double b_68847 = ((6.4 - (std::fabs(a2_68846) * 0.19)) * num(({ const Value t149636[] = {s2_68844, Value(e_68845), Value(1.0)}; call(G.hash_228, undefined, t149636, uint32_t(3)); }))); double len2_68848 = (2.0 + (5.0 * num(({ const Value t149637[] = {s2_68844, Value(e_68845), Value(2.0)}; call(G.hash_228, undefined, t149637, uint32_t(3)); })))); double t_68849 = (0.7 + (0.5 * num(({ const Value t149638[] = {s2_68844, Value(e_68845), Value(3.0)}; call(G.hash_228, undefined, t149638, uint32_t(3)); })))); double u_68850 = (0.3 * (num(({ const Value t149639[] = {s2_68844, Value(e_68845), Value(4.0)}; call(G.hash_228, undefined, t149639, uint32_t(3)); })) - 0.5));
(void)({ const Value t149640 = P15_68843; ({ const Value t149641[] = {Value(a2_68846), Value((b_68847 + (t_68849 / 2.0))), Value((a2_68846 + len2_68848)), Value(((b_68847 + (t_68849 / 2.0)) + (u_68850 * len2_68848))), Value(t_68849), ({ Value t149642 = listed({listed({Value(164.0), Value(108.0), Value(84.0)}), listed({Value(146.0), Value(92.0), Value(78.0)}), listed({Value(186.0), Value(138.0), Value(102.0)})}); element(t149642, Jmod(e_68845, 3.0)); })}; invoke(t149640, NM(262), SITE(101106), t149641, uint32_t(6)); }); });
(void)({ const Value t149643 = P15_68843; ({ const Value t149644[] = {Value(a2_68846), Value((b_68847 + (t_68849 / 2.0))), Value((t_68849 * 0.52)), listed({Value(214.0), Value(164.0), Value(110.0)})}; invoke(t149643, NM(246), SITE(101107), t149644, uint32_t(4)); }); });
(void)({ const Value t149645 = P15_68843; ({ const Value t149646[] = {Value(a2_68846), Value((b_68847 + (t_68849 / 2.0))), Value((t_68849 * 0.28)), listed({Value(180.0), Value(76.0), Value(62.0)}), Value(false)}; invoke(t149645, NM(246), SITE(101108), t149646, uint32_t(5)); }); });
}
} }
(void)({ const Value t149647[] = {K_68840, i_68841, Value((num(get(i_68841, NM(133), SITE(101109))) - 1.0)), listed({listed({Value((-10.0)), made(SHAPE(235), {TX(665), Value(1.0)})})})}; call(G.people3_2239, undefined, t149647, uint32_t(4)); });
return undefined;
}
// saltphoto 69866
Value w11105(const Call& c) { Globals& G = *now_; (void)c;     Value K_69092 = c[0]; Value q2_69093 = c[1]; Value T5_69094 = c[2]; 
(void)({ const Value t150216[] = {K_69092, q2_69093, Value((-2.6)), made(SHAPE(235), {TX(665), Value(1.0)})}; call(G.one4_2259, undefined, t150216, uint32_t(4)); });
(void)({ const Value t150217[] = {K_69092, q2_69093, Value(1.0), made(SHAPE(1338), {TX(1015), Value((-1.0)), Value(2.0), TX(6692)}), Value(1.0)}; call(G.one4_2259, undefined, t150217, uint32_t(5)); });
(void)({ const Value t150218[] = {K_69092, q2_69093, Value(2.6), made(SHAPE(4), {((std::sin(num(({ double t150219 = (num(get(K_69092, NM(148), SITE(101508))) * 0.4); add(Value(t150219), get(q2_69093, NM(135), SITE(101509))); }))) > 0.4) ? TX(1015) : TX(65)), Value((-1.0))}), Value(2.0)}; call(G.one4_2259, undefined, t150218, uint32_t(5)); });
(void)({ const Value t150220[] = {K_69092, q2_69093, Value(9.0), TX(2098), Value(4.8), ({ Value t150221 = G.PAINT2_2263; element(t150221, Jmod(std::fabs(num(get(q2_69093, NM(135), SITE(101510)))), 7.0)); }), Value((-1.0))}; call(G.lying2_2264, undefined, t150220, uint32_t(7)); });
return undefined;
}
// orecarts 70645
Value w11192(const Call& c) { (void)c;     Value K_69551 = c[0]; Value q2_69552 = c[1]; Value T5_69553 = c[2]; 
Value P15_69554 = f128(K_69551, T5_69553, undefined);
(void)({ const Value t151344 = P15_69554; ({ const Value t151345[] = {listed({listed({listed({Value((-4.6)), Value(0.08)}), listed({Value(4.6), Value(0.08)})})}), listed({Value(120.0), Value(100.0), Value(86.0)}), Value(1.6)}; invoke(t151344, NM(261), SITE(102207), t151345, uint32_t(3)); }); });
{ double e_69555 = 0.0;
for (; (e_69555 < 3.0); (e_69555 = (e_69555 + 1.0))) {
{
double a2_69556 = ((-2.8) + (e_69555 * 2.3));
(void)({ const Value t151347 = P15_69554; ({ const Value t151348[] = {listed({listed({Value((a2_69556 - 0.9)), Value(0.5)}), listed({Value((a2_69556 - 1.0)), Value(1.4)}), listed({Value((a2_69556 + 1.0)), Value(1.4)}), listed({Value((a2_69556 + 0.9)), Value(0.5)})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t151347, NM(260), SITE(102208), t151348, uint32_t(2)); }); });
(void)({ const Value t151349 = P15_69554; ({ const Value t151350[] = {listed({listed({Value((a2_69556 - 0.9)), Value(1.4)}), listed({Value((a2_69556 - 0.3)), Value(1.8)}), listed({Value((a2_69556 + 0.5)), Value(1.7)}), listed({Value((a2_69556 + 0.9)), Value(1.4)})}), ({ Value t151351 = listed({listed({Value(116.0), Value(150.0), Value(134.0)}), listed({Value(176.0), Value(116.0), Value(84.0)}), listed({Value(150.0), Value(130.0), Value(116.0)})}); element(t151351, e_69555); })}; invoke(t151349, NM(260), SITE(102209), t151350, uint32_t(2)); }); });
for (Walk t151352(listed({Value((-0.5)), Value(0.5)})); t151352.next();) { Value b_69557 = t151352.now();
(void)({ const Value t151353 = P15_69554; ({ const Value t151354[] = {add(Value(a2_69556), b_69557), Value(0.3), Value(0.24), listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t151353, NM(246), SITE(102210), t151354, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// function 70815
Value w11211(const Call& c) { (void)c;   const Value a2_69668 = c.fn->held_()[0]; const Value d_69666 = c.fn->held_()[1]; const double w_69669 = num(c.fn->held_()[2]);  Value __69671 = c[0]; Value e_69672 = c[1]; 
return listed({({ Value t151634 = add(a2_69668, Value((0.4 * num(d_69666)))); add(t151634, Value((1.1 * std::cos(((num(e_69672) * 0.628) + w_69669))))); }), Value((3.1 + (0.3 * std::sin(((num(e_69672) * 0.628) + w_69669)))))});
}
// function 73089
Value w11455(const Call& c) { (void)c;   const Value T5_70870 = c.fn->held_()[0];  Value o_70875 = c[0]; 
return ({ const Value t154156 = T5_70870; ({ const Value t154157[] = {o_70875}; invoke(t154156, NM(176), SITE(103799), t154157, uint32_t(1)); }); });
}
// nguni 73115
Value w11460(const Call& c) { Globals& G = *now_; (void)c;     Value K_70894 = c[0]; Value q2_70895 = c[1]; Value T5_70896 = c[2]; 
(void)({ Value t154233 = ({ const Value t154232[] = {T5_70896, Value(1.0), Value(3.0), Value(8.0)}; call(G.some_2353, undefined, t154232, uint32_t(4)); }); f2712(K_70894, q2_70895, T5_70896, TX(1212), t154233, 22.0, made(SHAPE(1762), {Value(function(w11461, "each", 2, {}, 2))})); });
if (less(({ const Value t154234 = T5_70896; ({ const Value t154235[] = {Value(5.0)}; invoke(t154234, NM(152), SITE(103854), t154235, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t154236[] = {K_70894, ({ const Value t154237[] = {K_70894, get(q2_70895, NM(135), SITE(103855)), Value((-0.6))}; call(G.day10_2335, undefined, t154237, uint32_t(3)); }), Value(function(w11462, "", 0, {K_70894, q2_70895}, 2))}; call(G.show_2337, undefined, t154236, uint32_t(3)); });
}
return undefined;
}
// nestpole 73338
Value w11488(const Call& c) { Globals& G = *now_; (void)c;     Value K_71050 = c[0]; Value q2_71051 = c[1]; Value T5_71052 = c[2]; 
Value P15_71053 = ({ const Value t154787[] = {K_71050, q2_71051, T5_71052}; call(G.straight2_2352, undefined, t154787, uint32_t(3)); }); Value wood4_71054 = ({ const Value t154788 = T5_71052; ({ const Value t154789[] = {listed({Value(122.0), Value(98.0), Value(80.0)})}; invoke(t154788, NM(176), SITE(104186), t154789, uint32_t(1)); }); });
(void)({ const Value t154790 = P15_71053; ({ const Value t154791[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.4)})}), listed({listed({Value((-0.8)), Value(6.0)}), listed({Value(0.8), Value(6.0)})})}), wood4_71054, Value(Jmax(1.8, (0.18 * num(get(P15_71053, NM(250), SITE(104187))))))}; invoke(t154790, NM(261), SITE(104188), t154791, uint32_t(3)); }); });
(void)({ Value t154792 = get(T5_71052, NM(176), SITE(104189)); f2721(K_71050, P15_71053, t154792, 0.0, 4.2, 1.5, 1.3, get(q2_71051, NM(135), SITE(104190))); });
return undefined;
}
// flatWater 73470
Value w11502(const Call& c) { Globals& G = *now_; (void)c;     Value K_71126 = c[0]; Value i_71127 = c[1]; Value a2_71128 = c[2]; Value b_71129 = c[3]; Value z0_71130 = c[4]; Value z1_71131 = c[5]; Value y_71132 = c[6]; Value t154943 = c[7]; if (t154943.undef()) t154943 = Value(0.92); Value al_71133 = t154943; 
const Value t154944 = K_71126; needObject(t154944); Value c2_71134 = get(t154944, NM(154), SITE(104306)); Value L3_71135 = get(t154944, NM(186), SITE(104307)); Value PX_71136 = get(t154944, NM(311), SITE(104308)); Value PY_71137 = get(t154944, NM(312), SITE(104309)); Value h4_71138 = ({ const Value t154947 = y_71132; !t154947.none() ? t154947 : ({ const Value t154945 = get(K_71126, NM(78), SITE(104310)); ({ const Value t154946[] = {get(i_71127, NM(77), SITE(104311)), get(i_71127, NM(133), SITE(104312))}; invoke(t154945, NM(53), SITE(104313), t154946, uint32_t(2)); }); }); });
(void)({ const Value t154948 = c2_71134; invoke(t154948, NM(174), SITE(104314), nullptr, uint32_t(0)); });
{ double e_71139 = 0.0;
for (; (e_71139 <= 14.0); (e_71139 = (e_71139 + 1.0))) {
(void)({ const Value t154950 = c2_71134; ({ const Value t154951[] = {({ const Value t154952[] = {({ Value t154954 = get(i_71127, NM(77), SITE(104315)); add(t154954, ({ const Value t154953[] = {a2_71128, b_71129, Value((e_71139 / 14.0))}; call(G.mix3_225, undefined, t154953, uint32_t(3)); })); }), ({ const Value t154955[] = {Value((num(add(z0_71130, z1_71131)) / 2.0)), z1_71131, Value(std::sin(((e_71139 / 14.0) * M_PI)))}; call(G.mix3_225, undefined, t154955, uint32_t(3)); })}; call(PX_71136, undefined, t154952, uint32_t(2)); }), ({ const Value t154956[] = {h4_71138, ({ const Value t154957[] = {Value((num(add(z0_71130, z1_71131)) / 2.0)), z1_71131, Value(std::sin(((e_71139 / 14.0) * M_PI)))}; call(G.mix3_225, undefined, t154957, uint32_t(3)); })}; call(PY_71137, undefined, t154956, uint32_t(2)); })}; invoke(t154950, NM(180), SITE(104316), t154951, uint32_t(2)); }); });
} }
{ double e_71140 = 14.0;
for (; (e_71140 >= 0.0); (e_71140 = (e_71140 - 1.0))) {
{
Value z_71141 = ({ const Value t154959[] = {Value((num(add(z0_71130, z1_71131)) / 2.0)), z0_71130, Value(std::sin(((e_71140 / 14.0) * M_PI)))}; call(G.mix3_225, undefined, t154959, uint32_t(3)); });
(void)({ const Value t154960 = c2_71134; ({ const Value t154961[] = {({ const Value t154962[] = {({ Value t154964 = get(i_71127, NM(77), SITE(104317)); add(t154964, ({ const Value t154963[] = {a2_71128, b_71129, Value((e_71140 / 14.0))}; call(G.mix3_225, undefined, t154963, uint32_t(3)); })); }), z_71141}; call(PX_71136, undefined, t154962, uint32_t(2)); }), ({ const Value t154965[] = {h4_71138, z_71141}; call(PY_71137, undefined, t154965, uint32_t(2)); })}; invoke(t154960, NM(180), SITE(104318), t154961, uint32_t(2)); }); });
}
} }
(void)({ const Value t154966 = c2_71134; invoke(t154966, NM(179), SITE(104319), nullptr, uint32_t(0)); });
(void)({ const Value t154971 = ({ const Value t154967 = K_71126; ({ const Value t154968[] = {({ const Value t154969 = K_71126; ({ const Value t154970[] = {get(L3_71135, NM(289), SITE(104320)), get(L3_71135, NM(13), SITE(104321)), Value(0.42)}; invoke(t154969, NM(249), SITE(104322), t154970, uint32_t(3)); }); }), al_71133}; invoke(t154967, NM(248), SITE(104323), t154968, uint32_t(2)); }); }); set(c2_71134, NM(25), t154971, SITE(104324)); t154971; });
(void)({ const Value t154972 = c2_71134; invoke(t154972, NM(176), SITE(104325), nullptr, uint32_t(0)); });
return undefined;
}
// look2 74556
Value w11580(const Call& c) { Globals& G = *now_; (void)c;     Value i_71606 = c[0]; 
return ({ const Value t156511[] = {TX(57), i_71606}; call(G.kindOf_603, undefined, t156511, uint32_t(2)); });
}
// greens 74919
Value w11634(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71795 = c[0]; 
const Value t157043 = S37_71795; needObject(t157043); Value P15_71796 = get(t157043, NM(663), SITE(105714)); Value mat5_71797 = get(t157043, NM(255), SITE(105715));
if (less(({ const Value t157044 = S37_71795; ({ const Value t157045[] = {Value(1.0)}; invoke(t157044, NM(152), SITE(105716), t157045, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t157046[] = {S37_71795, Value((-0.6)), ({ const Value t157047 = S37_71795; ({ const Value t157048[] = {G.CLOTHS_2393, Value(2.0)}; invoke(t157047, NM(946), SITE(105717), t157048, uint32_t(2)); }); })}; call(G.sunshade_6628, undefined, t157046, uint32_t(3)); });
}
(void)({ const Value t157049 = P15_71796; ({ const Value t157050[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-1.8)), Value(0.1)}), listed({Value(1.9), Value(0.1)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t157051[] = {listed({Value(196.0), Value(178.0), Value(132.0)})}; call(mat5_71797, undefined, t157051, uint32_t(1)); })}; invoke(t157049, NM(260), SITE(105718), t157050, uint32_t(2)); }); });
(void)({ const Value t157052 = S37_71795; ({ const Value t157053[] = {Value(function(w11635, "", 0, {S37_71795}, 2))}; invoke(t157052, NM(1064), SITE(105719), t157053, uint32_t(1)); }); });
(void)({ const Value t157054[] = {S37_71795, listed({Value((-2.2)), Value(2.4)})}; call(G.buyers_2408, undefined, t157054, uint32_t(2)); });
return undefined;
}
// fruits 75217
Value w11677(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71932 = c[0]; 
const Value t157523 = S37_71932; needObject(t157523); Value P15_71933 = get(t157523, NM(663), SITE(105997)); Value mat5_71934 = get(t157523, NM(255), SITE(105998)); Value r_71935 = get(t157523, NM(152), SITE(105999));
if (less(({ const Value t157524[] = {Value(1.0)}; call(r_71935, undefined, t157524, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t157525[] = {S37_71932, Value(0.0), Value(3.6), Value(2.05), (less(({ const Value t157528[] = {Value(2.0)}; call(r_71935, undefined, t157528, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(198.0), Value(172.0), Value(118.0)}) : ({ const Value t157526 = S37_71932; ({ const Value t157527[] = {G.CLOTHS_2393, Value(2.0)}; invoke(t157526, NM(946), SITE(106000), t157527, uint32_t(2)); }); }))}; call(G.tarp_6627, undefined, t157525, uint32_t(5)); });
} else {
(void)({ const Value t157529[] = {S37_71932, Value(0.0), ({ const Value t157530 = S37_71932; ({ const Value t157531[] = {G.CLOTHS_2393, Value(2.0)}; invoke(t157530, NM(946), SITE(106001), t157531, uint32_t(2)); }); })}; call(G.sunshade_6628, undefined, t157529, uint32_t(3)); });
}
(void)({ const Value t157532[] = {S37_71932, Value(0.0), Value(3.2), Value(0.66)}; call(G.board5_2398, undefined, t157532, uint32_t(4)); });
(void)({ const Value t157533 = S37_71932; ({ const Value t157534[] = {Value(function(w11678, "", 0, {S37_71932, r_71935, P15_71933, mat5_71934}, 2))}; invoke(t157533, NM(1064), SITE(106002), t157534, uint32_t(1)); }); });
(void)({ const Value t157535[] = {S37_71932, Value(0.4)}; call(G.seller_2407, undefined, t157535, uint32_t(2)); });
(void)({ const Value t157536[] = {S37_71932, listed({Value(2.2)})}; call(G.buyers_2408, undefined, t157536, uint32_t(2)); });
return undefined;
}
// tarp2 77149
Value w11819(const Call& c) { (void)c;     Value K_72858 = c[0]; Value P15_72859 = c[1]; Value a2_72860 = c[2]; Value w_72861 = c[3]; Value h4_72862 = c[4]; Value col_72863 = c[5]; Value t159988 = c[6]; if (t159988.undef()) t159988 = Value(0.25); Value sag_72864 = t159988; 
(void)({ const Value t159989 = P15_72859; ({ const Value t159990[] = {listed({listed({a2_72860, h4_72862}), listed({add(a2_72860, Value((num(w_72861) / 2.0))), Value((num(h4_72862) - num(sag_72864))), add(a2_72860, w_72861), add(h4_72862, Value(0.15))}), listed({add(a2_72860, Value((num(w_72861) * 0.96))), add(h4_72862, Value(0.32))}), listed({add(a2_72860, Value((num(w_72861) / 2.0))), add(h4_72862, Value(0.06)), add(a2_72860, Value((num(w_72861) * 0.04))), add(h4_72862, Value(0.18))})}), col_72863}; invoke(t159989, NM(501), SITE(107488), t159990, uint32_t(2)); }); });
return undefined;
}
// kmstone 77278
Value w11831(const Call& c) { Globals& G = *now_; (void)c;     Value K_72949 = c[0]; Value q2_72950 = c[1]; Value T5_72951 = c[2]; 
const Value t160290 = T5_72951; needObject(t160290); Value m3_72952 = get(t160290, NM(250), SITE(107688)); Value P15_72953 = ({ const Value t160291[] = {K_72949, get(T5_72951, NM(7), SITE(107689)), get(T5_72951, NM(8), SITE(107690)), m3_72952, get(T5_72951, NM(254), SITE(107691))}; call(G.pen5_2429, undefined, t160291, uint32_t(5)); }); Value f3_72954 = get(T5_72951, NM(176), SITE(107692)); double km_72955 = (1.0 + Jmod(std::fabs(Jround((num(get(q2_72950, NM(77), SITE(107693))) / 1000.0))), 98.0));
(void)({ const Value t160292 = T5_72951; ({ const Value t160293[] = {get(T5_72951, NM(7), SITE(107694)), get(T5_72951, NM(8), SITE(107695)), Value(0.4)}; invoke(t160292, NM(330), SITE(107696), t160293, uint32_t(3)); }); });
(void)({ const double t160294 = 1.0; set(get(K_72949, NM(154), SITE(107697)), NM(177), Value(t160294), SITE(107698)); t160294; });
(void)({ const Value t160295 = P15_72953; ({ const Value t160296[] = {listed({listed({Value((-0.32)), Value(0.0)}), listed({Value((-0.32)), Value(0.72)}), listed({Value((-0.32)), Value(1.02), Value(0.0), Value(1.02)}), listed({Value(0.32), Value(1.02), Value(0.32), Value(0.72)}), listed({Value(0.32), Value(0.0)})}), ({ const Value t160297[] = {listed({Value(224.0), Value(222.0), Value(212.0)})}; call(f3_72954, undefined, t160297, uint32_t(1)); })}; invoke(t160295, NM(501), SITE(107699), t160296, uint32_t(2)); }); });
(void)({ const Value t160298 = P15_72953; ({ const Value t160299[] = {listed({listed({Value((-0.32)), Value(0.68)}), listed({Value((-0.32)), Value(1.02), Value(0.0), Value(1.02)}), listed({Value(0.32), Value(1.02), Value(0.32), Value(0.68)})}), ({ const Value t160300[] = {listed({Value(190.0), Value(56.0), Value(46.0)})}; call(f3_72954, undefined, t160300, uint32_t(1)); })}; invoke(t160298, NM(501), SITE(107700), t160299, uint32_t(2)); }); });
(void)({ const Value t160301 = P15_72953; ({ const Value t160302[] = {Value(toStr(Value(km_72955))), Value(0.0), Value(0.3), Value(0.32), ({ const Value t160303 = K_72949; ({ const Value t160304[] = {G.BLACK11_2421, Value(0.8)}; invoke(t160303, NM(248), SITE(107701), t160304, uint32_t(2)); }); })}; invoke(t160301, NM(37), SITE(107702), t160302, uint32_t(5)); }); });
if (less(({ const Value t160305 = T5_72951; ({ const Value t160306[] = {Value(1.0)}; invoke(t160305, NM(152), SITE(107703), t160306, uint32_t(1)); }); }), Value(0.5), 0)) {
{ double e_72956 = 0.0;
for (; (e_72956 < 5.0); (e_72956 = (e_72956 + 1.0))) {
{
double a2_72957 = (0.34 + (e_72956 * 0.07)); double h4_72958 = (0.16 + (0.2 * num(({ const Value t160308[] = {get(q2_72950, NM(135), SITE(107704)), Value(e_72956)}; call(G.hash_228, undefined, t160308, uint32_t(2)); })))); double s2_72959 = ((e_72956 - 2.0) * 0.05);
(void)({ const Value t160309 = P15_72953; ({ const Value t160310[] = {listed({listed({Value((a2_72957 - 0.025)), Value(0.0)}), listed({Value((a2_72957 + s2_72959)), Value(h4_72958)}), listed({Value((a2_72957 + 0.025)), Value(0.0)})}), ({ const Value t160311[] = {listed({Value(110.0), Value(131.0), Value(79.0)})}; call(f3_72954, undefined, t160311, uint32_t(1)); }), Value(false)}; invoke(t160309, NM(260), SITE(107705), t160310, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 77885
Value w11866(const Call& c) { Globals& G = *now_; (void)c;     Value K_73290 = c[0]; Value i_73291 = c[1]; Value T5_73292 = c[2]; 
Value P15_73293 = ({ const Value t161172[] = {K_73290, get(T5_73292, NM(108), SITE(108364)), add(({ const Value t161173 = K_73290; ({ const Value t161174[] = {({ const Value t161175 = get(K_73290, NM(144), SITE(108365)); ({ const Value t161176[] = {get(i_73291, NM(77), SITE(108366))}; invoke(t161175, NM(40), SITE(108367), t161176, uint32_t(1)); }); }), get(i_73291, NM(133), SITE(108368))}; invoke(t161173, NM(312), SITE(108369), t161174, uint32_t(2)); }); }), Value(1.0)), get(T5_73292, NM(250), SITE(108370)), get(T5_73292, NM(48), SITE(108371))}; call(G.pen5_2429, undefined, t161172, uint32_t(5)); }); Value br_73294 = ({ const Value t161177 = T5_73292; ({ const Value t161178[] = {listed({Value(158.0), Value(104.0), Value(80.0)})}; invoke(t161177, NM(255), SITE(108372), t161178, uint32_t(1)); }); }); Value pale2_73295 = ({ const Value t161179 = T5_73292; ({ const Value t161180[] = {listed({Value(190.0), Value(172.0), Value(142.0)})}; invoke(t161179, NM(255), SITE(108373), t161180, uint32_t(1)); }); }); Value dk_73296 = ({ const Value t161181 = K_73290; ({ const Value t161182[] = {G.BLACK11_2421, Value(0.55)}; invoke(t161181, NM(248), SITE(108374), t161182, uint32_t(2)); }); }); Value rows4_73297 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)});
(void)({ const double t161183 = 0.9; set(get(K_73290, NM(154), SITE(108375)), NM(177), Value(t161183), SITE(108376)); t161183; });
(void)({ const Value t161184 = P15_73293; ({ const Value t161185[] = {listed({listed({Value((-19.0)), Value(0.0)}), listed({Value(15.0), Value(0.0)}), listed({Value(21.0), Value((-16.0))}), listed({Value((-25.0)), Value((-16.0))})}), ({ const Value t161186 = T5_73292; ({ const Value t161187[] = {listed({Value(96.0), Value(110.0), Value(71.0)})}; invoke(t161186, NM(255), SITE(108377), t161187, uint32_t(1)); }); })}; invoke(t161184, NM(260), SITE(108378), t161185, uint32_t(2)); }); });
(void)({ const Value t161188 = P15_73293; ({ const Value t161189[] = {Value((-17.0)), Value(0.0), Value(7.0), Value(2.6), ({ const Value t161190 = T5_73292; ({ const Value t161191[] = {listed({Value(140.0), Value(134.0), Value(120.0)})}; invoke(t161190, NM(255), SITE(108379), t161191, uint32_t(1)); }); })}; invoke(t161188, NM(107), SITE(108380), t161189, uint32_t(5)); }); });
for (Walk t161192(listed({Value((-16.0)), Value((-12.6))})); t161192.next();) { Value a2_73298 = t161192.now();
(void)({ const Value t161193 = P15_73293; ({ const Value t161194[] = {a2_73298, Value(1.4), Value(1.5), Value(0.45), dk_73296, Value(false)}; invoke(t161193, NM(107), SITE(108381), t161194, uint32_t(6)); }); });
}
(void)({ const Value t161195 = P15_73293; ({ const Value t161196[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(6.4), br_73294}; invoke(t161195, NM(107), SITE(108382), t161196, uint32_t(5)); }); });
(void)({ const Value t161197 = P15_73293; ({ const Value t161198[] = {listed({listed({Value((-6.4)), Value(6.3)}), listed({Value((-6.4)), Value(7.8)}), listed({Value((-5.2)), Value(7.8)}), listed({Value((-5.2)), Value(7.1)}), listed({Value((-3.8)), Value(7.1)}), listed({Value((-3.8)), Value(7.8)}), listed({Value((-2.6)), Value(7.8)}), listed({Value((-2.6)), Value(7.1)}), listed({Value((-0.6)), Value(7.1)}), listed({Value((-0.6)), Value(7.8)}), listed({Value(0.6), Value(7.8)}), listed({Value(0.6), Value(7.1)}), listed({Value(2.6), Value(7.1)}), listed({Value(2.6), Value(7.8)}), listed({Value(3.8), Value(7.8)}), listed({Value(3.8), Value(7.1)}), listed({Value(5.2), Value(7.1)}), listed({Value(5.2), Value(7.8)}), listed({Value(6.4), Value(7.8)}), listed({Value(6.4), Value(6.3)})}), br_73294}; invoke(t161197, NM(260), SITE(108383), t161198, uint32_t(2)); }); });
(void)({ const Value t161199 = P15_73293; ({ const Value t161200[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(2.6)}), listed({Value((-1.7)), Value(4.2), Value(0.0), Value(4.3)}), listed({Value(1.7), Value(4.2), Value(1.7), Value(2.6)}), listed({Value(1.7), Value(0.0)})}), dk_73296}; invoke(t161199, NM(501), SITE(108384), t161200, uint32_t(2)); }); });
(void)({ const Value t161201 = P15_73293; ({ const Value t161202[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.8)), Value(3.6)}), listed({Value((-1.0)), Value(4.4)}), listed({Value(0.0), Value(4.7)}), listed({Value(1.0), Value(4.4)}), listed({Value(1.8), Value(3.6)}), listed({Value(2.0), Value(2.6)})})}), pale2_73295, Value(Jmax(1.2, (0.22 * num(get(T5_73292, NM(250), SITE(108385))))))}; invoke(t161201, NM(261), SITE(108386), t161202, uint32_t(3)); }); });
(void)({ const Value t161203 = P15_73293; ({ const Value t161204[] = {Value((-1.9)), Value(5.0), Value(3.8), Value(0.8), pale2_73295}; invoke(t161203, NM(107), SITE(108387), t161204, uint32_t(5)); }); });
(void)({ const Value t161205 = P15_73293; ({ const Value t161206[] = {({ const Value t161209 = ({ const Value t161207 = rows4_73297; ({ const Value t161208[] = {Value(function(w11867, "", 1, {}, 2))}; invoke(t161207, NM(16), SITE(108388), t161208, uint32_t(1)); }); }); ({ const Value t161210[] = {({ const Value t161211 = rows4_73297; ({ const Value t161212[] = {Value(function(w11868, "", 1, {}, 2))}; invoke(t161211, NM(16), SITE(108389), t161212, uint32_t(1)); }); })}; invoke(t161209, NM(402), SITE(108390), t161210, uint32_t(1)); }); }), ({ const Value t161213 = K_73290; ({ const Value t161214[] = {G.BLACK11_2421, Value(0.16)}; invoke(t161213, NM(248), SITE(108391), t161214, uint32_t(2)); }); }), Value(0.6)}; invoke(t161205, NM(261), SITE(108392), t161206, uint32_t(3)); }); });
(void)({ const Value t161215 = P15_73293; ({ const Value t161216[] = {Value(8.5), Value(0.0), Value(5.0), Value(3.4), ({ const Value t161217 = T5_73292; ({ const Value t161218[] = {listed({Value(150.0), Value(142.0), Value(126.0)})}; invoke(t161217, NM(255), SITE(108393), t161218, uint32_t(1)); }); })}; invoke(t161215, NM(107), SITE(108394), t161216, uint32_t(5)); }); });
(void)({ const Value t161219 = P15_73293; ({ const Value t161220[] = {Value(9.4), Value(1.9), Value(1.3), Value(0.45), dk_73296, Value(false)}; invoke(t161219, NM(107), SITE(108395), t161220, uint32_t(6)); }); });
(void)({ const Value t161221 = P15_73293; ({ const Value t161222[] = {Value(11.8), Value(1.9), Value(1.3), Value(0.45), dk_73296, Value(false)}; invoke(t161221, NM(107), SITE(108396), t161222, uint32_t(6)); }); });
for (Walk t161223(listed({listed({Value((-4.6)), Value(7.9), Value(1.2)}), listed({Value(4.8), Value(7.8), Value(0.9)}), listed({Value(10.0), Value(3.5), Value(1.6)})})); t161223.next();) { const Value t161224 = listOf(t161223.now()); Value a2_73301 = element(t161224, 0.0); Value b_73302 = element(t161224, 1.0); Value w_73303 = element(t161224, 2.0);
(void)({ const Value t161225 = P15_73293; ({ const Value t161226[] = {({ const Value t161227[] = {Value(double(i32((num(a2_73301) * 10.0)) | i32(0.0))), a2_73301, b_73302, w_73303, Value(0.4), Value(9.0), Value(0.5)}; call(G.blob2_2443, undefined, t161227, uint32_t(7)); }), ({ const Value t161228 = T5_73292; ({ const Value t161229[] = {listed({Value(105.0), Value(124.0), Value(78.0)})}; invoke(t161228, NM(255), SITE(108397), t161229, uint32_t(1)); }); }), Value(false)}; invoke(t161225, NM(260), SITE(108398), t161226, uint32_t(3)); }); });
}
{ double e_73304 = 0.0;
for (; (e_73304 < 3.0); (e_73304 = (e_73304 + 1.0))) {
(void)({ const Value t161231[] = {K_73290, ({ Value t161232 = add(get(i_73291, NM(77), SITE(108399)), Value(14.0)); add(t161232, Value((e_73304 * 2.1))); }), Value(50.6), Value(({ double t161233 = e_73304; (t161233 + double(i32(num(get(i_73291, NM(131), SITE(108400)))) & i32(3.0))); }))}; call(G.scoot_2491, undefined, t161231, uint32_t(4)); });
} }
(void)({ const Value t161234 = K_73290; ({ const Value t161235[] = {Value((num(get(i_73291, NM(77), SITE(108401))) - 7.6)), Value(50.8), ({ Obj* t161236 = object(3); copyInto(t161236, ({ const Value t161237 = K_73290; ({ const Value t161238[] = {get(i_73291, NM(131), SITE(108402))}; invoke(t161237, NM(368), SITE(108403), t161238, uint32_t(1)); }); })); t161236->put(NM(57), TX(665)); t161236->put(NM(139), Value(1.0)); Value{t161236}; })}; invoke(t161234, NM(151), SITE(108404), t161235, uint32_t(3)); }); });
return undefined;
}
// floatvillage 78746
Value w11904(const Call& c) { Globals& G = *now_; (void)c;     Value K_73469 = c[0]; Value i_73470 = c[1]; Value T5_73471 = c[2]; 
const Value t161548 = T5_73471; needObject(t161548); Value r_73472 = get(t161548, NM(152), SITE(108569)); Value y_73473 = ({ const Value t161549 = K_73469; ({ const Value t161550[] = {Value(0.0), get(i_73470, NM(133), SITE(108570))}; invoke(t161549, NM(312), SITE(108571), t161550, uint32_t(2)); }); }); Value P15_73474 = ({ const Value t161551[] = {K_73469, get(T5_73471, NM(108), SITE(108572)), y_73473, get(T5_73471, NM(250), SITE(108573)), get(T5_73471, NM(48), SITE(108574))}; call(G.pen5_2429, undefined, t161551, uint32_t(5)); }); const Value t161552 = K_73469; needObject(t161552); Value c2_73475 = get(t161552, NM(154), SITE(108575)); Value L3_73476 = get(t161552, NM(186), SITE(108576)); double n3_73477 = (5.0 + double(i32((num(({ const Value t161553[] = {Value(1.0)}; call(r_73472, undefined, t161553, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value l_73478 = Value(array());
(void)({ const double t161554 = 0.9; set(c2_73475, NM(177), Value(t161554), SITE(108577)); t161554; });
double a2_73479 = ((-n3_73477) * 5.4);
{ double j_73483 = 0.0;
for (; (j_73483 < n3_73477); (j_73483 = (j_73483 + 1.0))) {
{
double w_73484 = (6.0 + (3.0 * num(({ const Value t161556[] = {Value((10.0 + j_73483))}; call(r_73472, undefined, t161556, uint32_t(1)); })))); bool school3_73485 = ({ double t161558 = j_73483; (t161558 == double(i32((num(({ const Value t161557[] = {Value(2.0)}; call(r_73472, undefined, t161557, uint32_t(1)); })) * n3_73477)) | i32(0.0))); }); double h4_73486 = (school3_73485 ? 3.0 : (2.3 + (0.4 * num(({ const Value t161559[] = {Value((20.0 + j_73483))}; call(r_73472, undefined, t161559, uint32_t(1)); }))))); Value wall5_73487 = ({ const Value t161560 = T5_73471; ({ const Value t161561[] = {(school3_73485 ? listed({Value(104.0), Value(150.0), Value(178.0)}) : ({ Value t161563 = listed({listed({Value(186.0), Value(160.0), Value(116.0)}), listed({Value(122.0), Value(158.0), Value(148.0)}), listed({Value(206.0), Value(188.0), Value(146.0)}), listed({Value(176.0), Value(118.0), Value(96.0)}), listed({Value(112.0), Value(140.0), Value(164.0)})}); element(t161563, double(i32((num(({ const Value t161562[] = {Value((30.0 + j_73483))}; call(r_73472, undefined, t161562, uint32_t(1)); })) * 5.0)) | i32(0.0))); }))}; invoke(t161560, NM(255), SITE(108578), t161561, uint32_t(1)); }); }); double W9_73488 = (school3_73485 ? 11.0 : w_73484);
(void)({ const Value t161564[] = {K_73469, ({ const Value t161565 = P15_73474; ({ const Value t161566[] = {Value((a2_73479 + (W9_73488 / 2.0)))}; invoke(t161565, NM(108), SITE(108579), t161566, uint32_t(1)); }); }), add(y_73473, Value(1.0)), Value(((W9_73488 + 2.0) * num(get(T5_73471, NM(250), SITE(108580))))), Value((2.4 * num(get(T5_73471, NM(250), SITE(108581))))), Value(0.24)}; call(G.mirrorOf_2481, undefined, t161564, uint32_t(6)); });
(void)({ const Value t161567 = P15_73474; ({ const Value t161568[] = {Value((a2_73479 - 1.2)), Value((-0.1)), Value((W9_73488 + 2.4)), Value(0.45), ({ const Value t161569 = T5_73471; ({ const Value t161570[] = {listed({Value(74.0), Value(108.0), Value(136.0)})}; invoke(t161569, NM(255), SITE(108582), t161570, uint32_t(1)); }); })}; invoke(t161567, NM(107), SITE(108583), t161568, uint32_t(5)); }); });
(void)({ const Value t161571 = P15_73474; ({ const Value t161572[] = {Value((a2_73479 - 1.4)), Value(0.35), Value((W9_73488 + 2.8)), Value(0.22), ({ const Value t161573 = T5_73471; ({ const Value t161574[] = {listed({Value(128.0), Value(104.0), Value(80.0)})}; invoke(t161573, NM(255), SITE(108584), t161574, uint32_t(1)); }); })}; invoke(t161571, NM(107), SITE(108585), t161572, uint32_t(5)); }); });
(void)({ const Value t161575 = P15_73474; ({ const Value t161576[] = {Value(a2_73479), Value(0.57), Value(W9_73488), Value(h4_73486), wall5_73487}; invoke(t161575, NM(107), SITE(108586), t161576, uint32_t(5)); }); });
if (less(({ const Value t161577[] = {Value((40.0 + j_73483))}; call(r_73472, undefined, t161577, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t161578 = P15_73474; ({ const Value t161579[] = {listed({listed({Value((a2_73479 - 0.7)), Value((h4_73486 + 0.4))}), listed({Value((a2_73479 + 0.4)), Value((h4_73486 + 1.9))}), listed({Value(((a2_73479 + W9_73488) - 0.4)), Value((h4_73486 + 1.9))}), listed({Value(((a2_73479 + W9_73488) + 0.7)), Value((h4_73486 + 0.4))})}), ({ const Value t161580 = T5_73471; ({ const Value t161581[] = {({ Value t161583 = G.TIN2_2471; element(t161583, double(i32((num(({ const Value t161582[] = {Value((50.0 + j_73483))}; call(r_73472, undefined, t161582, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t161580, NM(255), SITE(108587), t161581, uint32_t(1)); }); })}; invoke(t161578, NM(260), SITE(108588), t161579, uint32_t(2)); }); });
} else {
(void)({ const Value t161584 = P15_73474; ({ const Value t161585[] = {listed({listed({Value((a2_73479 - 0.7)), Value((h4_73486 + 0.5))}), listed({Value((a2_73479 + (W9_73488 / 2.0))), Value((h4_73486 + 1.9))}), listed({Value(((a2_73479 + W9_73488) + 0.7)), Value((h4_73486 + 0.5))})}), ({ const Value t161586 = T5_73471; ({ const Value t161587[] = {({ Value t161589 = G.TIN2_2471; element(t161589, double(i32((num(({ const Value t161588[] = {Value((50.0 + j_73483))}; call(r_73472, undefined, t161588, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t161586, NM(255), SITE(108589), t161587, uint32_t(1)); }); })}; invoke(t161584, NM(260), SITE(108590), t161585, uint32_t(2)); }); });
}
(void)({ const Value t161590 = P15_73474; ({ const Value t161591[] = {Value((a2_73479 + (W9_73488 * 0.12))), Value(0.57), Value(0.85), Value(1.8), ({ const Value t161592[] = {K_73469, ({ const Value t161593[] = {Value((60.0 + j_73483))}; call(r_73472, undefined, t161593, uint32_t(1)); }), G.KEROSENE_2470}; call(G.pane3_2428, undefined, t161592, uint32_t(3)); })}; invoke(t161590, NM(107), SITE(108591), t161591, uint32_t(5)); }); });
{ double e_73489 = 0.0;
for (; (e_73489 < (school3_73485 ? 4.0 : 1.0)); (e_73489 = (e_73489 + 1.0))) {
(void)({ const Value t161595 = P15_73474; ({ const Value t161596[] = {Value(({ double t161597 = a2_73479; (t161597 + (W9_73488 * (0.36 + (0.16 * e_73489)))); })), Value(1.4), Value(0.95), Value(0.85), ({ const Value t161598[] = {K_73469, ({ const Value t161599[] = {Value(({ double t161600 = (70.0 + j_73483); (t161600 + e_73489); }))}; call(r_73472, undefined, t161599, uint32_t(1)); }), G.KEROSENE_2470}; call(G.pane3_2428, undefined, t161598, uint32_t(3)); })}; invoke(t161595, NM(107), SITE(108592), t161596, uint32_t(5)); }); });
} }
if (school3_73485) {
{
(void)({ const Value t161601 = P15_73474; ({ const Value t161602[] = {listed({listed({listed({Value(((a2_73479 + W9_73488) + 0.8)), Value(0.5)}), listed({Value(((a2_73479 + W9_73488) + 0.8)), Value(6.4)})})}), ({ const Value t161603 = T5_73471; ({ const Value t161604[] = {listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t161603, NM(255), SITE(108593), t161604, uint32_t(1)); }); }), Value(1.1)}; invoke(t161601, NM(261), SITE(108594), t161602, uint32_t(3)); }); });
(void)({ const Value t161605 = P15_73474; ({ const Value t161606[] = {listed({listed({Value(((a2_73479 + W9_73488) + 0.8)), Value(6.4)}), listed({Value(({ double t161607 = ((a2_73479 + W9_73488) + 2.5); (t161607 + (0.15 * std::sin((num(get(K_73469, NM(148), SITE(108595))) * 3.0)))); })), Value(6.2)}), listed({Value(((a2_73479 + W9_73488) + 2.4)), Value(5.2)}), listed({Value(((a2_73479 + W9_73488) + 0.8)), Value(5.3)})}), ({ const Value t161608 = T5_73471; ({ const Value t161609[] = {listed({Value(200.0), Value(56.0), Value(48.0)})}; invoke(t161608, NM(255), SITE(108596), t161609, uint32_t(1)); }); })}; invoke(t161605, NM(260), SITE(108597), t161606, uint32_t(2)); }); });
}
}
(void)({ const Value t161610 = l_73478; ({ const Value t161611[] = {listed({Value((a2_73479 + (W9_73488 * 0.2))), Value(2.6)})}; invoke(t161610, NM(2), SITE(108598), t161611, uint32_t(1)); }); });
if (less(({ const Value t161612[] = {Value((80.0 + j_73483))}; call(r_73472, undefined, t161612, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t161613[] = {K_73469, P15_73474, Value(((a2_73479 + W9_73488) + 3.4)), Value(4.6), ({ const Value t161614 = T5_73471; ({ const Value t161615[] = {listed({Value(110.0), Value(86.0), Value(66.0)})}; invoke(t161614, NM(255), SITE(108599), t161615, uint32_t(1)); }); })}; call(G.boat_2480, undefined, t161613, uint32_t(5)); });
}
if ((less(get(T5_73471, NM(250), SITE(108600)), Value(2.0), 1) && less(({ const Value t161616[] = {Value((90.0 + j_73483))}; call(r_73472, undefined, t161616, uint32_t(1)); }), Value(0.6), 0))) {
(void)({ const Value t161617[] = {K_73469, P15_73474, Value((a2_73479 + (W9_73488 * 0.5))), Value(((a2_73479 + W9_73488) + 0.9)), Value(1.8), ({ Value t161618 = get(i_73470, NM(131), SITE(108601)); add(t161618, Value(j_73483)); }), get(T5_73471, NM(255), SITE(108602))}; call(G.washing_2479, undefined, t161617, uint32_t(7)); });
}
(void)(a2_73479 = ({ double t161620 = a2_73479; (t161620 + ((W9_73488 + 3.6) + (less(({ const Value t161619[] = {Value((80.0 + j_73483))}; call(r_73472, undefined, t161619, uint32_t(1)); }), Value(0.5), 0) ? 5.4 : 0.0))); }));
}
} }
{
double b_73490 = (a2_73479 + 1.0);
(void)({ const Value t161621 = P15_73474; ({ const Value t161622[] = {({ const Value t161623 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t161624[] = {Value(function(w11905, "", 1, {Value(b_73490)}, 2))}; invoke(t161623, NM(490), SITE(108603), t161624, uint32_t(1)); }); }), ({ const Value t161625 = T5_73471; ({ const Value t161626[] = {listed({Value(150.0), Value(126.0), Value(94.0)})}; invoke(t161625, NM(255), SITE(108604), t161626, uint32_t(1)); }); }), Value(1.2)}; invoke(t161621, NM(261), SITE(108605), t161622, uint32_t(3)); }); });
{ double e_73492 = 0.0;
for (; (e_73492 < 5.0); (e_73492 = (e_73492 + 1.0))) {
(void)({ const Value t161628 = P15_73474; ({ const Value t161629[] = {Value((b_73490 + (e_73492 * 3.0))), Value(0.12), Value(0.34), ({ const Value t161630 = T5_73471; ({ const Value t161631[] = {listed({Value(76.0), Value(118.0), Value(150.0)})}; invoke(t161630, NM(255), SITE(108606), t161631, uint32_t(1)); }); })}; invoke(t161628, NM(246), SITE(108607), t161629, uint32_t(4)); }); });
} }
}
double run9_73480 = (Jmod((Jmod(({ double t161633 = (num(get(K_73469, NM(148), SITE(108608))) * 1.3); (t161633 + (60.0 * num(({ const Value t161632[] = {Value(3.0)}; call(r_73472, undefined, t161632, uint32_t(1)); })))); }), 130.0) + 130.0), 130.0) - 65.0); Value Q5_73481 = ({ const Value t161634[] = {K_73469, ({ Value t161635 = get(T5_73471, NM(108), SITE(108609)); add(t161635, Value((run9_73480 * num(get(T5_73471, NM(250), SITE(108610)))))); }), add(y_73473, Value(2.0)), get(T5_73471, NM(250), SITE(108611)), get(T5_73471, NM(48), SITE(108612))}; call(G.pen5_2429, undefined, t161634, uint32_t(5)); }); Value fade_73482 = ({ const Value t161636[] = {Value(std::fabs(run9_73480)), Value(65.0), Value(58.0)}; call(G.ease_227, undefined, t161636, uint32_t(3)); });
(void)({ const Value t161637 = c2_73475; const Value t161639 = get(t161637, NM(45), SITE(108613)); const double t161640 = (num(t161639) * num(fade_73482)); set(t161637, NM(45), Value(t161640), SITE(108614)); t161640; });
(void)({ const Value t161641[] = {K_73469, Q5_73481, Value(0.0), Value(5.0), ({ const Value t161642 = T5_73471; ({ const Value t161643[] = {listed({Value(122.0), Value(92.0), Value(68.0)})}; invoke(t161642, NM(255), SITE(108615), t161643, uint32_t(1)); }); })}; call(G.boat_2480, undefined, t161641, uint32_t(5)); });
if (less(get(T5_73471, NM(250), SITE(108616)), Value(1.5), 1)) {
{
(void)({ const Value t161644 = Q5_73481; ({ const Value t161645[] = {listed({listed({Value((-0.9)), Value(0.4)}), listed({Value((-0.8)), Value(1.2)}), listed({Value((-0.4)), Value(1.2)}), listed({Value((-0.3)), Value(0.4)})}), ({ const Value t161646 = T5_73471; ({ const Value t161647[] = {listed({Value(168.0), Value(80.0), Value(74.0)})}; invoke(t161646, NM(255), SITE(108617), t161647, uint32_t(1)); }); })}; invoke(t161644, NM(260), SITE(108618), t161645, uint32_t(2)); }); });
(void)({ const Value t161648[] = {K_73469, ({ const Value t161649 = Q5_73481; ({ const Value t161650[] = {Value((-0.6))}; invoke(t161649, NM(108), SITE(108619), t161650, uint32_t(1)); }); }), ({ const Value t161651 = Q5_73481; ({ const Value t161652[] = {Value(0.35)}; invoke(t161651, NM(256), SITE(108620), t161652, uint32_t(1)); }); }), get(T5_73471, NM(250), SITE(108621)), Value(1.25), Value(0.28), get(i_73470, NM(133), SITE(108622))}; call(G.cone4_2474, undefined, t161648, uint32_t(7)); });
(void)({ const Value t161653 = Q5_73481; ({ const Value t161654[] = {listed({listed({listed({Value((-0.4)), Value(1.0)}), listed({Value((1.2 + (0.3 * std::sin((num(get(K_73469, NM(148), SITE(108623))) * 2.0))))), Value((-0.2))})})}), get(T5_73471, NM(48), SITE(108624)), Value(0.9)}; invoke(t161653, NM(261), SITE(108625), t161654, uint32_t(3)); }); });
}
}
(void)({ const double t161655 = 1.0; set(c2_73475, NM(45), Value(t161655), SITE(108626)); t161655; });
if (less(get(L3_73476, NM(218), SITE(108627)), Value(0.01), 1)) {
{
(void)({ const Value t161656[] = {K_73469, P15_73474, l_73478, G.KEROSENE_2470, Value(1.0), Value(2.6)}; call(G.lampRow_2484, undefined, t161656, uint32_t(6)); });
(void)({ const Value t161659 = ({ const Value t161657 = K_73469; ({ const Value t161658[] = {G.KEROSENE_2470, Value((0.2 * num(get(L3_73476, NM(218), SITE(108628)))))}; invoke(t161657, NM(248), SITE(108629), t161658, uint32_t(2)); }); }); set(c2_73475, NM(25), t161659, SITE(108630)); t161659; });
for (Walk t161660(l_73478); t161660.next();) { const Value t161661 = listOf(t161660.now()); Value x_73493 = element(t161661, 0.0);
(void)({ const Value t161662 = c2_73475; ({ const Value t161663[] = {Value((num(({ const Value t161664 = P15_73474; ({ const Value t161665[] = {x_73493}; invoke(t161664, NM(108), SITE(108631), t161665, uint32_t(1)); }); })) - 0.6)), add(y_73473, Value(2.0)), Value(1.2), Value(8.0)}; invoke(t161662, NM(44), SITE(108632), t161663, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 78829
Value w11908(const Call& c) { (void)c;   const Value r_73512 = c.fn->held_()[0]; const double W9_73515 = num(c.fn->held_()[1]); const double H6_73516 = num(c.fn->held_()[2]);  Value __73531 = c[0]; Value e_73532 = c[1]; 
double a2_73533 = (((num(({ const Value t161823[] = {add(Value(60.0), e_73532)}; call(r_73512, undefined, t161823, uint32_t(1)); })) - 0.5) * 1.8) * W9_73515); double b_73534 = (H6_73516 * (0.2 + (0.6 * num(({ const Value t161824[] = {add(Value(75.0), e_73532)}; call(r_73512, undefined, t161824, uint32_t(1)); })))));
return listed({listed({Value(a2_73533), Value(b_73534)}), listed({Value((a2_73533 + 0.3)), Value(((b_73534 - 2.0) - (2.0 * num(({ const Value t161825[] = {add(Value(90.0), e_73532)}; call(r_73512, undefined, t161825, uint32_t(1)); })))))})});
}
// dry 81671
Value w12156(const Call& c) { Globals& G = *now_; (void)c;     Value d_75218 = c[0]; 
return Value(((0.3 * num(({ const Value t166477[] = {d_75218}; call(G.green2_2576, undefined, t166477, uint32_t(1)); }))) - 0.12));
}
// function 82729
Value w12204(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_75308 = c.fn->held_()[0]; const Value K_75310 = c.fn->held_()[1]; const Value S37_75307 = c.fn->held_()[2]; const Value mat5_75309 = c.fn->held_()[3];   
(void)({ const Value t166689 = P15_75308; ({ const Value t166690[] = {Value((-0.8)), Value(1.26), Value(1.6), Value(0.05), ({ const Value t166691 = K_75310; ({ const Value t166692[] = {({ const Value t166693 = K_75310; ({ const Value t166694[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t166695 = (num(get(K_75310, NM(148), SITE(111591))) * 5.0); add(Value(t166695), get(S37_75307, NM(135), SITE(111592))); }))))))}; invoke(t166693, NM(249), SITE(111593), t166694, uint32_t(3)); }); }), Value(0.9)}; invoke(t166691, NM(248), SITE(111594), t166692, uint32_t(2)); }); }), Value(false)}; invoke(t166689, NM(107), SITE(111595), t166690, uint32_t(6)); }); });
{ double e_75311 = 0.0;
for (; (e_75311 < 7.0); (e_75311 = (e_75311 + 1.0))) {
(void)({ const Value t166697 = P15_75308; ({ const Value t166698[] = {listed({listed({listed({Value(((-0.7) + (e_75311 * 0.22))), Value(1.28)}), listed({Value(((-0.6) + (e_75311 * 0.22))), Value(1.5)})})}), ({ const Value t166699[] = {listed({Value(148.0), Value(82.0), Value(50.0)})}; call(mat5_75309, undefined, t166699, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(S37_75307, NM(250), SITE(111596))))))}; invoke(t166697, NM(261), SITE(111597), t166698, uint32_t(3)); }); });
} }
(void)({ const Value t166700 = S37_75307; ({ const Value t166701[] = {Value(1.6), made(SHAPE(1814), {Value(0.1), TX(666), Value((-1.0))})}; invoke(t166700, NM(151), SITE(111598), t166701, uint32_t(2)); }); });
(void)({ const Value t166702[] = {S37_75307, Value((-1.9)), Value(3.0), made(SHAPE(209), {Value(1.0)})}; call(G.sit_2609, undefined, t166702, uint32_t(4)); });
return undefined;
}
// flowers 82801
Value w12215(const Call& c) { Globals& G = *now_; (void)c;     Value S37_75337 = c[0]; 
const Value t166803 = S37_75337; needObject(t166803); Value P15_75338 = get(t166803, NM(663), SITE(111656)); Value mat5_75339 = get(t166803, NM(255), SITE(111657)); Value r_75340 = get(t166803, NM(152), SITE(111658));
(void)({ const Value t166804 = S37_75337; ({ const Value t166805[] = {Value(function(w12216, "", 0, {S37_75337, P15_75338, mat5_75339, r_75340}, 2))}; invoke(t166804, NM(1064), SITE(111659), t166805, uint32_t(1)); }); });
(void)({ const Value t166806[] = {S37_75337, Value(0.4)}; call(G.seller2_2610, undefined, t166806, uint32_t(2)); });
(void)({ const Value t166807[] = {S37_75337, listed({Value((-2.4)), Value(2.2)})}; call(G.buyers2_2611, undefined, t166807, uint32_t(2)); });
if (less(({ const Value t166808[] = {Value(2.0)}; call(r_75340, undefined, t166808, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t166809[] = {S37_75337, Value((-0.6)), ({ const Value t166810 = S37_75337; ({ const Value t166811[] = {G.CLOTHS_2393, Value(3.0)}; invoke(t166810, NM(946), SITE(111660), t166811, uint32_t(2)); }); }), made(SHAPE(240), {Value(2.5)})}; call(G.sunshade_6628, undefined, t166809, uint32_t(4)); });
}
return undefined;
}
// kinds 82942
Value w12236(const Call& c) { Globals& G = *now_; (void)c;     Value R4_75405 = c[0]; 
return ({ Value t166969 = G.POOL_2623; element(t166969, (equal(get(R4_75405, NM(116), SITE(111773)), TX(39)) ? TX(2) : ({ const Value t166968 = get(R4_75405, NM(116), SITE(111771)); truthy(t166968) ? t166968 : (equal(get(R4_75405, NM(64), SITE(111772)), TX(8215)) ? TX(56) : TX(2)); }))); });
}
// function 83075
Value w12254(const Call& c) { (void)c;   const double x_75497 = num(c.fn->held_()[0]); const double y_75499 = num(c.fn->held_()[1]);  Value __75502 = c[0]; Value k_75503 = c[1]; 
return listed({listed({Value((x_75497 + (num(k_75503) * 0.52))), Value(y_75499)}), listed({Value((x_75497 + (num(k_75503) * 0.52))), Value((y_75499 + 2.2))})});
}
// function 85359
Value w12419(const Call& c) { (void)c;     Value x_76400 = c[0]; 
return listed({listed({x_76400, Value(0.4)}), listed({x_76400, Value(6.9)})});
}
// shades 85461
Value w12427(const Call& c) { Globals& G = *now_; (void)c;     Value K_76443 = c[0]; Value q2_76444 = c[1]; Value T5_76445 = c[2]; 
const Value t169860 = T5_76445; needObject(t169860); Value r_76446 = get(t169860, NM(152), SITE(113402)); Value m3_76447 = get(t169860, NM(250), SITE(113403)); Value f3_76448 = get(T5_76445, NM(176), SITE(113404)); Value two8_76449 = ({ Value t169862 = G.SHADE_2669; element(t169862, double(i32((num(({ const Value t169861[] = {Value(1.0)}; call(r_76446, undefined, t169861, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value P15_76450 = ({ const Value t169863[] = {K_76443, T5_76445}; call(G.small6_2674, undefined, t169863, uint32_t(2)); });
{ double j_76452 = 0.0;
for (; (j_76452 < 7.0); (j_76452 = (j_76452 + 1.0))) {
{
double a2_76453 = ((-9.0) + (j_76452 * 3.0)); Value col_76454 = (less(({ const Value t169868[] = {Value(2.0)}; call(r_76446, undefined, t169868, uint32_t(1)); }), Value(0.6), 0) ? two8_76449 : ({ Value t169867 = G.SHADE_2669; element(t169867, Jmod(({ double t169866 = j_76452; (t169866 + double(i32((num(({ const Value t169865[] = {Value(3.0)}; call(r_76446, undefined, t169865, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); }));
if (less(({ const Value t169869[] = {Value((10.0 + j_76452))}; call(r_76446, undefined, t169869, uint32_t(1)); }), Value(0.86), 1)) {
continue;
}
(void)({ const Value t169870 = T5_76445; ({ const Value t169871[] = {({ const Value t169872 = P15_76450; ({ const Value t169873[] = {Value((a2_76453 + 0.8))}; invoke(t169872, NM(108), SITE(113405), t169873, uint32_t(1)); }); }), get(T5_76445, NM(8), SITE(113406)), Value(1.3)}; invoke(t169870, NM(330), SITE(113407), t169871, uint32_t(3)); }); });
(void)({ const Value t169874[] = {P15_76450, Value((a2_76453 - 0.7)), ({ const Value t169875[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_76448, undefined, t169875, uint32_t(1)); }), Value(true)}; call(G.lounger_2709, undefined, t169874, uint32_t(4)); });
(void)({ const Value t169876[] = {P15_76450, Value((a2_76453 + 1.5)), ({ const Value t169877[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_76448, undefined, t169877, uint32_t(1)); }), Value(less(({ const Value t169878[] = {Value((20.0 + j_76452))}; call(r_76446, undefined, t169878, uint32_t(1)); }), Value(0.5), 0))}; call(G.lounger_2709, undefined, t169876, uint32_t(4)); });
(void)({ const Value t169879[] = {K_76443, P15_76450, Value(a2_76453), Value(2.1), ({ const Value t169880[] = {col_76454}; call(f3_76448, undefined, t169880, uint32_t(1)); })}; call(G.parasol2_2710, undefined, t169879, uint32_t(5)); });
if (less(({ const Value t169881[] = {Value((30.0 + j_76452))}; call(r_76446, undefined, t169881, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t169882 = P15_76450; ({ const Value t169883[] = {Value((a2_76453 + 0.3)), Value(0.92), Value(0.13), ({ const Value t169884[] = {listed({Value(190.0), Value(140.0), Value(108.0)})}; call(f3_76448, undefined, t169884, uint32_t(1)); }), Value(false)}; invoke(t169882, NM(246), SITE(113408), t169883, uint32_t(5)); }); });
(void)({ const Value t169885 = P15_76450; ({ const Value t169886[] = {listed({listed({listed({Value((a2_76453 - 1.4)), Value(0.42)}), listed({Value((a2_76453 - 0.4)), Value(0.46)}), listed({Value((a2_76453 + 0.2)), Value(0.8)})})}), ({ const Value t169887[] = {listed({Value(196.0), Value(146.0), Value(112.0)})}; call(f3_76448, undefined, t169887, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(m3_76447))))}; invoke(t169885, NM(261), SITE(113409), t169886, uint32_t(3)); }); });
(void)({ const Value t169888 = P15_76450; ({ const Value t169889[] = {listed({listed({listed({Value((a2_76453 - 0.7)), Value(0.46)}), listed({Value((a2_76453 - 0.3)), Value(0.48)})})}), ({ const Value t169890[] = {({ Value t169891 = G.SHADE_2669; element(t169891, Jmod(((j_76452 * 2.0) + 1.0), 6.0)); })}; call(f3_76448, undefined, t169890, uint32_t(1)); }), Value(Jmax(1.4, (0.24 * num(m3_76447))))}; invoke(t169888, NM(261), SITE(113410), t169889, uint32_t(3)); }); });
}
}
}
} }
double n3_76451 = double(i32((3.0 + (num(({ const Value t169892[] = {Value(5.0)}; call(r_76446, undefined, t169892, uint32_t(1)); })) * 3.0))) | i32(0.0));
{ double j_76455 = 0.0;
for (; (j_76455 < n3_76451); (j_76455 = (j_76455 + 1.0))) {
(void)({ const Value t169894[] = {K_76443, Value(({ double t169898 = ({ double t169896 = (num(get(q2_76444, NM(77), SITE(113411))) - 14.0); (t169896 + (30.0 * num(({ const Value t169895[] = {Value((40.0 + j_76455))}; call(r_76446, undefined, t169895, uint32_t(1)); })))); }); (t169898 + std::sin(({ double t169897 = (num(get(K_76443, NM(148), SITE(113412))) * 0.2); (t169897 + j_76455); }))); })), Value((124.0 + (30.0 * num(({ const Value t169899[] = {Value((50.0 + j_76455))}; call(r_76446, undefined, t169899, uint32_t(1)); }))))), Value(j_76455)}; call(G.swimmer_2711, undefined, t169894, uint32_t(4)); });
} }
return undefined;
}
// strollers 85500
Value w12432(const Call& c) { Globals& G = *now_; (void)c;     Value K_76481 = c[0]; Value q2_76482 = c[1]; Value T5_76483 = c[2]; 
const Value t169949 = T5_76483; needObject(t169949); Value r_76484 = get(t169949, NM(152), SITE(113441)); const Value t169953 = listOf(({ const Value t169950[] = {({ Value t169952 = get(K_76481, NM(148), SITE(113442)); add(t169952, Value((num(({ const Value t169951[] = {Value(2.0)}; call(r_76484, undefined, t169951, uint32_t(1)); })) * 120.0))); }), Value(1.1), Value(34.0)}; call(G.turn_2706, undefined, t169950, uint32_t(3)); })); Value at15_76485 = element(t169953, 0.0); Value dir_76486 = element(t169953, 1.0); double u_76487 = (num(at15_76485) * num(dir_76486)); double k_76488 = double(i32(num(get(q2_76482, NM(135), SITE(113443)))) & i32(63.0)); bool onsand_76489 = less(get(q2_76482, NM(133), SITE(113444)), Value(60.0), 1);
if (onsand_76489) {
{
(void)({ const Value t169954[] = {K_76481, ({ Value t169955 = get(q2_76482, NM(77), SITE(113445)); add(t169955, Value((num(dir_76486) * u_76487))); }), get(q2_76482, NM(133), SITE(113446)), Value(k_76488), made(SHAPE(1286), {dir_76486, Value((((num(get(K_76481, NM(148), SITE(113447))) * 1.15) + k_76488) * 4.6))})}; call(G.swim_2680, undefined, t169954, uint32_t(5)); });
(void)({ const Value t169956[] = {K_76481, ({ Value t169957 = add(get(q2_76482, NM(77), SITE(113448)), Value(0.8)); add(t169957, Value((num(dir_76486) * u_76487))); }), Value((num(get(q2_76482, NM(133), SITE(113449))) - 0.2)), Value((k_76488 + 5.0)), made(SHAPE(1861), {dir_76486, Value(0.97), Value(((((num(get(K_76481, NM(148), SITE(113450))) * 1.15) + k_76488) + 5.0) * 4.6))})}; call(G.swim_2680, undefined, t169956, uint32_t(5)); });
}
} else {
{
(void)({ const Value t169958[] = {K_76481, get(q2_76482, NM(77), SITE(113451)), get(q2_76482, NM(133), SITE(113452)), Value(k_76488), dir_76486, Value(u_76487)}; call(G.walk2_2679, undefined, t169958, uint32_t(6)); });
(void)({ const Value t169959[] = {K_76481, add(get(q2_76482, NM(77), SITE(113453)), Value(0.8)), Value((num(get(q2_76482, NM(133), SITE(113454))) - 0.2)), Value((k_76488 + 5.0)), dir_76486, Value(u_76487), made(SHAPE(1820), {Value(2.0), TX(8196)})}; call(G.walk2_2679, undefined, t169959, uint32_t(7)); });
}
}
if (less(({ const Value t169960[] = {Value(3.0)}; call(r_76484, undefined, t169960, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t169961 = K_76481; ({ const Value t169962[] = {TX(554), ({ Value t169963 = get(q2_76482, NM(77), SITE(113455)); add(t169963, Value((num(dir_76486) * (u_76487 + 1.8)))); }), Value((num(get(q2_76482, NM(133), SITE(113456))) - 0.3)), made(SHAPE(1657), {dir_76486, Value((num(get(K_76481, NM(148), SITE(113457))) * 8.0)), element(listed({TX(2024), TX(8394), TX(7829)}), Jmod(k_76488, 3.0))})}; invoke(t169961, NM(973), SITE(113458), t169962, uint32_t(4)); }); });
}
return undefined;
}
// function 85608
Value w12442(const Call& c) { (void)c;   const Value K_76572 = c.fn->held_()[0]; const Value q2_76573 = c.fn->held_()[1];  Value __76576 = c[0]; Value e_76577 = c[1]; 
const Value t170176 = listOf(({ Value t170175 = get(K_76572, NM(148), SITE(113610)); f61(t170175, Value(2.0), e_76577, get(q2_76573, NM(135), SITE(113611))); })); Value u_76578 = element(t170176, 0.0); Value r_76579 = element(t170176, 1.0); Value a2_76580 = ({ const Value t170177[] = {Value(1.0)}; call(r_76579, undefined, t170177, uint32_t(1)); });
return listed({listed({Value((0.3 + (num(a2_76580) * 0.24))), Value((2.2 - (0.5 * num(u_76578))))}), listed({Value((0.24 + (num(a2_76580) * 0.4))), Value((1.8 - (0.9 * num(u_76578))))})});
}
// iguana 85706
Value w12454(const Call& c) { Globals& G = *now_; (void)c;     Value K_76657 = c[0]; Value q2_76658 = c[1]; Value T5_76659 = c[2]; 
Value P15_76660 = ({ const Value t170399[] = {K_76657, T5_76659}; call(G.small6_2674, undefined, t170399, uint32_t(2)); });
(void)({ const Value t170400 = P15_76660; ({ const Value t170401[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.5), ({ const Value t170402 = T5_76659; ({ const Value t170403[] = {listed({Value(206.0), Value(200.0), Value(182.0)})}; invoke(t170402, NM(176), SITE(113774), t170403, uint32_t(1)); }); })}; invoke(t170400, NM(107), SITE(113775), t170401, uint32_t(5)); }); });
(void)({ const Value t170404 = K_76657; ({ const Value t170405[] = {TX(641), get(q2_76658, NM(77), SITE(113776)), get(q2_76658, NM(133), SITE(113777)), made(SHAPE(1866), {({ const Value t170406 = P15_76660; ({ const Value t170407[] = {Value(0.5)}; invoke(t170406, NM(256), SITE(113778), t170407, uint32_t(1)); }); }), Value((less(({ const Value t170408 = T5_76659; ({ const Value t170409[] = {Value(1.0)}; invoke(t170408, NM(152), SITE(113779), t170409, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t170410 = get(q2_76658, NM(135), SITE(113780)); truthy(t170410) ? t170410 : Value(1.0); }), (less(({ const Value t170411 = T5_76659; ({ const Value t170412[] = {Value(2.0)}; invoke(t170411, NM(152), SITE(113781), t170412, uint32_t(1)); }); }), Value(0.5), 0) ? TX(8413) : TX(8414))})}; invoke(t170404, NM(973), SITE(113782), t170405, uint32_t(4)); }); });
return undefined;
}
// s2 87098
Value f12544(double x_77173, double y_77174, double lean5_77169) { 
return listed({Value((x_77173 + (y_77174 * lean5_77169))), Value(y_77174)});
}
// function 87307
Value w12565(const Call& c) { (void)c;     Value __77311 = c[0]; Value e_77312 = c[1]; 
return listed({listed({Value((19.0 - (num(e_77312) * 0.09))), Value((0.5 + (num(e_77312) * 0.5)))}), listed({Value((19.7 - (num(e_77312) * 0.09))), Value((0.5 + (num(e_77312) * 0.5)))})});
}
// bigwheel 88059
Value w12633(const Call& c) { Globals& G = *now_; (void)c;     Value K_77829 = c[0]; Value i_77830 = c[1]; Value T5_77831 = c[2]; 
Value P15_77832 = ({ const Value t173980[] = {K_77829, T5_77831}; call(G.P04_2737, undefined, t173980, uint32_t(2)); }); const Value t173981 = T5_77831; needObject(t173981); Value mat5_77833 = get(t173981, NM(255), SITE(115783)); Value m3_77834 = get(t173981, NM(250), SITE(115784)); Value r_77835 = get(t173981, NM(152), SITE(115785)); double R4_77836 = 58.0; double H6_77837 = 64.0; Value w_77838 = ({ const Value t173982[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; call(mat5_77833, undefined, t173982, uint32_t(1)); }); double a0_77839 = (num(get(K_77829, NM(148), SITE(115786))) * 0.012); Value q2_77840 = ({ Value t173984 = listed({get(G.NEON3_2424, NM(835), SITE(115787)), get(G.NEON3_2424, NM(1562), SITE(115788)), get(G.NEON3_2424, NM(3088), SITE(115789)), get(G.NEON3_2424, NM(924), SITE(115790))}); element(t173984, Jmod(std::floor(num(({ double t173983 = (num(get(K_77829, NM(148), SITE(115791))) / 9.0); add(Value(t173983), get(i_77830, NM(131), SITE(115792))); }))), 4.0)); });
(void)({ const Value t173985 = P15_77832; ({ const Value t173986[] = {listed({listed({listed({Value((-26.0)), Value(0.0)}), listed({Value(0.0), Value(H6_77837)})}), listed({listed({Value(26.0), Value(0.0)}), listed({Value(0.0), Value(H6_77837)})}), listed({listed({Value((-17.0)), Value(0.0)}), listed({Value(0.0), Value(H6_77837)})}), listed({listed({Value(17.0), Value(0.0)}), listed({Value(0.0), Value(H6_77837)})})}), w_77838, Value(Jmax(1.3, (1.4 * num(m3_77834))))}; invoke(t173985, NM(261), SITE(115793), t173986, uint32_t(3)); }); });
(void)({ const Value t173987 = P15_77832; ({ const Value t173988[] = {({ const Value t173989 = global(NM(169), SITE(115794)); ({ const Value t173990[] = {made(SHAPE(12), {Value(24.0)}), Value(function(w12635, "", 2, {Value(H6_77837), Value(a0_77839), Value(R4_77836)}, 2))}; invoke(t173989, NM(125), SITE(115795), t173990, uint32_t(2)); }); }), ({ const Value t173991 = K_77829; ({ const Value t173992[] = {({ const Value t173993 = K_77829; ({ const Value t173994[] = {({ const Value t173995 = K_77829; ({ const Value t173996[] = {get(i_77830, NM(133), SITE(115796)), ({ const Value t173997 = get(K_77829, NM(186), SITE(115797)); ({ const Value t173998[] = {listed({Value(206.0), Value(210.0), Value(210.0)})}; invoke(t173997, NM(282), SITE(115798), t173998, uint32_t(1)); }); })}; invoke(t173995, NM(299), SITE(115799), t173996, uint32_t(2)); }); }), get(get(K_77829, NM(186), SITE(115800)), NM(78), SITE(115801)), Value((0.4 * (1.0 - num(get(get(K_77829, NM(186), SITE(115802)), NM(278), SITE(115803))))))}; invoke(t173993, NM(249), SITE(115804), t173994, uint32_t(3)); }); }), Value(0.6)}; invoke(t173991, NM(248), SITE(115805), t173992, uint32_t(2)); }); }), Value(0.7)}; invoke(t173987, NM(261), SITE(115806), t173988, uint32_t(3)); }); });

(void)({ const Value t173999 = P15_77832; ({ const Value t174000[] = {f12636(1.0, R4_77836, H6_77837), w_77838, Value(Jmax(1.4, (1.2 * num(m3_77834))))}; invoke(t173999, NM(261), SITE(115807), t174000, uint32_t(3)); }); });
(void)({ const Value t174001 = P15_77832; ({ const Value t174002[] = {f12636(0.94, R4_77836, H6_77837), w_77838, Value(1.0)}; invoke(t174001, NM(261), SITE(115808), t174002, uint32_t(3)); }); });
(void)({ const Value t174003[] = {K_77829, P15_77832, f12636(0.97, R4_77836, H6_77837), q2_77840, Value(1.4)}; call(G.tube4_2431, undefined, t174003, uint32_t(5)); });
{ double e_77850 = 0.0;
for (; (e_77850 < 30.0); (e_77850 = (e_77850 + 1.0))) {
{
const Value t174006 = listOf(f12634((a0_77839 + ({ double t174005 = (e_77850 / 30.0); (t174005 * G.TAU44_2728); })), 1.045, R4_77836, H6_77837)); Value x_77851 = element(t174006, 0.0); Value y_77852 = element(t174006, 1.0);
(void)({ const Value t174007 = P15_77832; ({ const Value t174008[] = {x_77851, y_77852, Value(1.9), ({ const Value t174009 = K_77829; ({ const Value t174010[] = {({ const Value t174011 = K_77829; ({ const Value t174012[] = {({ const Value t174013 = K_77829; ({ const Value t174014[] = {({ const Value t174015 = K_77829; ({ const Value t174016[] = {get(i_77830, NM(133), SITE(115809)), ({ const Value t174017 = get(K_77829, NM(186), SITE(115810)); ({ const Value t174018[] = {listed({Value(120.0), Value(160.0), Value(180.0)})}; invoke(t174017, NM(282), SITE(115811), t174018, uint32_t(1)); }); })}; invoke(t174015, NM(299), SITE(115812), t174016, uint32_t(2)); }); }), get(get(K_77829, NM(186), SITE(115813)), NM(78), SITE(115814)), Value((0.3 * (1.0 - num(get(get(K_77829, NM(186), SITE(115815)), NM(278), SITE(115816))))))}; invoke(t174013, NM(249), SITE(115817), t174014, uint32_t(3)); }); }), q2_77840, Value((0.5 * num(get(get(K_77829, NM(186), SITE(115818)), NM(218), SITE(115819)))))}; invoke(t174011, NM(249), SITE(115820), t174012, uint32_t(3)); }); })}; invoke(t174009, NM(248), SITE(115821), t174010, uint32_t(1)); }); }), Value(less(m3_77834, Value(0.7), 1))}; invoke(t174007, NM(246), SITE(115822), t174008, uint32_t(5)); }); });
}
} }
(void)({ const Value t174019 = P15_77832; ({ const Value t174020[] = {Value(0.0), Value(H6_77837), Value(3.4), w_77838}; invoke(t174019, NM(246), SITE(115823), t174020, uint32_t(4)); }); });
(void)({ const Value t174021 = P15_77832; ({ const Value t174022[] = {Value((-46.0)), Value(0.0), Value(92.0), Value(9.0), ({ const Value t174023[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; call(mat5_77833, undefined, t174023, uint32_t(1)); })}; invoke(t174021, NM(107), SITE(115824), t174022, uint32_t(5)); }); });
(void)({ const Value t174024 = P15_77832; ({ const Value t174025[] = {Value((-40.0)), Value(1.0), Value(80.0), Value(4.0), ({ const Value t174026[] = {K_77829, Value(0.3)}; call(G.glass_2745, undefined, t174026, uint32_t(2)); })}; invoke(t174024, NM(107), SITE(115825), t174025, uint32_t(5)); }); });
if (less(get(get(K_77829, NM(186), SITE(115826)), NM(218), SITE(115827)), Value(0.01), 1)) {
(void)({ const Value t174027[] = {K_77829, ({ const Value t174028 = P15_77832; ({ const Value t174029[] = {Value(0.0)}; invoke(t174028, NM(108), SITE(115828), t174029, uint32_t(1)); }); }), ({ const Value t174030 = P15_77832; ({ const Value t174031[] = {Value(H6_77837)}; invoke(t174030, NM(256), SITE(115829), t174031, uint32_t(1)); }); }), Value((74.0 * num(m3_77834))), q2_77840, Value((0.34 * num(get(get(K_77829, NM(186), SITE(115830)), NM(218), SITE(115831)))))}; call(G.glow3_2430, undefined, t174027, uint32_t(6)); });
}
for (Walk t174032(listed({Value((-56.0)), Value(54.0), Value(64.0)})); t174032.next();) { Value x_77853 = t174032.now();
(void)({ double t174035 = (13.0 + (3.0 * num(({ const Value t174033[] = {add(x_77853, Value(80.0))}; call(r_77835, undefined, t174033, uint32_t(1)); })))); double t174036 = double(i32(num(add(get(i_77830, NM(131), SITE(115832)), x_77853))) & i32(1023.0)); f3015(K_77829, P15_77832, x_77853, Value(t174035), Value(t174036), ({ const Value t174034[] = {G.LEAF2_2733}; call(mat5_77833, undefined, t174034, uint32_t(1)); }), TX(2091)); });
}
return undefined;
}
// glow 90302
Value w12841(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_78617 = c[0]; Value y_78618 = c[1]; Value r_78619 = c[2]; Value v_78620 = c[3]; Value a2_78621 = c[4]; 
const Value t175768 = self; needObject(t175768); Value c2_78622 = get(t175768, NM(154), SITE(116924)); Value g_78623 = ({ const Value t175769 = c2_78622; ({ const Value t175770[] = {x_78617, y_78618, Value(0.0), x_78617, y_78618, r_78619}; invoke(t175769, NM(42), SITE(116925), t175770, uint32_t(6)); }); });
(void)({ const Value t175771 = g_78623; ({ const Value t175772[] = {Value(0.0), ({ const Value t175773[] = {v_78620, a2_78621}; call(G.css3_2875, undefined, t175773, uint32_t(2)); })}; invoke(t175771, NM(43), SITE(116926), t175772, uint32_t(2)); }); });
(void)({ const Value t175774 = g_78623; ({ const Value t175775[] = {Value(0.4), ({ const Value t175776[] = {v_78620, Value((num(a2_78621) * 0.3))}; call(G.css3_2875, undefined, t175776, uint32_t(2)); })}; invoke(t175774, NM(43), SITE(116927), t175775, uint32_t(2)); }); });
(void)({ const Value t175777 = g_78623; ({ const Value t175778[] = {Value(1.0), ({ const Value t175779[] = {v_78620, Value(0.0)}; call(G.css3_2875, undefined, t175779, uint32_t(2)); })}; invoke(t175777, NM(43), SITE(116928), t175778, uint32_t(2)); }); });
(void)({ const Value t175780 = g_78623; set(c2_78622, NM(25), t175780, SITE(116929)); t175780; });
(void)({ const Value t175781 = c2_78622; ({ const Value t175782[] = {Value((num(x_78617) - num(r_78619))), Value((num(y_78618) - num(r_78619))), Value((2.0 * num(r_78619))), Value((2.0 * num(r_78619)))}; invoke(t175781, NM(44), SITE(116930), t175782, uint32_t(4)); }); });
return undefined;
}
// step2 90374
Value w12848(const Call& c) { (void)c;     Value q2_78680 = c[0]; 
return Value(Jpow(1.22, std::ceil(((std::log(num(q2_78680)) / std::log(1.22)) - 0.02))));
}
// sport 90896
Value w12904(const Call& c) { Globals& G = *now_; (void)c;     Value B13_79036 = c[0]; Value w_79037 = c[1]; Value h4_79038 = c[2]; Value sd_79039 = c[3]; Value n3_79040 = c[4]; 
double t_79041 = Jmod((Jmod(num(n3_79040), 5.0) + 5.0), 5.0); double H6_79042 = Jmin(num(h4_79038), 10.0); Value st4_79043 = ({ Value t176558 = G.STONE3_2884; element(t176558, Jmod(num(sd_79039), 5.0)); }); double u_79044 = Jmod((Jmod(std::floor((num(n3_79040) / 5.0)), 3.0) + 3.0), 3.0); Value col_79045 = element(listed({listed({Value(62.0), Value(128.0), Value(160.0)}), listed({Value(198.0), Value(96.0), Value(62.0)}), listed({Value(96.0), Value(142.0), Value(84.0)}), listed({Value(206.0), Value(160.0), Value(70.0)}), listed({Value(130.0), Value(96.0), Value(150.0)})}), Jmod((t_79041 + (u_79044 * (truthy(t_79041) ? 2.0 : 0.0))), 5.0));
(void)({ const Value t176559 = B13_79036; ({ const Value t176560[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(H6_79042), st4_79043}; invoke(t176559, NM(107), SITE(117245), t176560, uint32_t(5)); }); });
(void)({ const Value t176561 = B13_79036; ({ const Value t176562[] = {listed({listed({Value((-7.2)), Value(H6_79042)}), listed({Value((-7.2)), Value((H6_79042 + 0.8))}), listed({Value(0.0), Value((H6_79042 + 2.0)), Value(7.2), Value((H6_79042 + 0.8))}), listed({Value(7.2), Value(H6_79042)})}), col_79045}; invoke(t176561, NM(260), SITE(117246), t176562, uint32_t(2)); }); });
(void)({ const Value t176563 = B13_79036; ({ const Value t176564[] = {Value((-6.6)), Value(0.8), Value(13.2), Value((H6_79042 - 2.2)), ({ const Value t176565 = B13_79036; ({ const Value t176566[] = {listed({Value(214.0), Value(236.0), Value(240.0)}), Value(0.95), Value(0.6)}; invoke(t176565, NM(126), SITE(117247), t176566, uint32_t(3)); }); }), Value(0.7)}; invoke(t176563, NM(107), SITE(117248), t176564, uint32_t(6)); }); });
Value F6_79046 = (truthy(get(B13_79036, NM(140), SITE(117249))) ? ({ const Value t176567[] = {listed({Value(70.0), Value(60.0), Value(56.0)})}; call(G.css4_2902, undefined, t176567, uint32_t(1)); }) : listed({Value(92.0), Value(84.0), Value(78.0)}));
if ((t_79041 == 0.0)) {
{
(void)({ const Value t176568 = B13_79036; ({ const Value t176569[] = {Value((-6.6)), Value(0.8), Value(13.2), Value(1.1), ({ const Value t176570[] = {B13_79036, listed({Value(80.0), Value(176.0), Value(204.0)}), Value(0.8)}; call(G.dim_2903, undefined, t176570, uint32_t(3)); }), Value(0.4)}; invoke(t176568, NM(107), SITE(117250), t176569, uint32_t(6)); }); });
for (Walk t176571(listed({Value((-5.0)), Value((-1.4)), Value(2.6)})); t176571.next();) { Value x_79051 = t176571.now();
{
(void)({ const Value t176572 = B13_79036; ({ const Value t176573[] = {x_79051, Value(2.0), Value(0.15), F6_79046}; invoke(t176572, NM(246), SITE(117251), t176573, uint32_t(4)); }); });
(void)({ const Value t176574 = B13_79036; ({ const Value t176575[] = {listed({listed({Value((num(x_79051) - 0.2)), Value(1.95)}), listed({Value((num(x_79051) - 0.7)), Value(2.3)})}), F6_79046, Value(0.1)}; invoke(t176574, NM(48), SITE(117252), t176575, uint32_t(3)); }); });
}
}
(void)({ const Value t176576 = B13_79036; ({ const Value t176577[] = {listed({listed({Value(5.4), Value(0.8)}), listed({Value(5.4), Value(4.6)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.14)}; invoke(t176576, NM(48), SITE(117253), t176577, uint32_t(3)); }); });
(void)({ const Value t176578 = B13_79036; ({ const Value t176579[] = {Value(3.9), Value(4.6), Value(1.8), Value(0.14), G.WHITE18_2897}; invoke(t176578, NM(107), SITE(117254), t176579, uint32_t(5)); }); });
(void)f12905(Value(4.4), Value(4.75), 1.0, B13_79036, F6_79046);
}
} else {
if ((t_79041 == 1.0)) {
{
{ double i_79052 = 0.0;
for (; (i_79052 < 40.0); (i_79052 = (i_79052 + 1.0))) {
(void)({ const Value t176581 = B13_79036; ({ const Value t176582[] = {Value(((-6.2) + (12.4 * num(({ const Value t176583[] = {sd_79039, Value(i_79052)}; call(G.hash_228, undefined, t176583, uint32_t(2)); }))))), Value((1.0 + ((H6_79042 - 3.0) * num(({ const Value t176584[] = {sd_79039, Value(i_79052), Value(2.0)}; call(G.hash_228, undefined, t176584, uint32_t(3)); }))))), Value(0.12), ({ Value t176585 = listed({listed({Value(224.0), Value(92.0), Value(70.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(110.0)}), listed({Value(90.0), Value(130.0), Value(190.0)})}); element(t176585, double(i32(i_79052) & i32(3.0))); })}; invoke(t176581, NM(246), SITE(117255), t176582, uint32_t(4)); }); });
} }
for (Walk t176586(listed({listed({Value((-4.0)), Value(3.0)}), listed({Value(0.5), Value(1.4)}), listed({Value(3.6), Value(4.6)})})); t176586.next();) { const Value t176587 = listOf(t176586.now()); Value x_79053 = element(t176587, 0.0); Value y_79054 = element(t176587, 1.0);
{
(void)f12905(x_79053, y_79054, 1.0, B13_79036, F6_79046);
(void)({ const Value t176588 = B13_79036; ({ const Value t176589[] = {listed({listed({x_79053, add(y_79054, Value(1.2))}), listed({add(x_79053, Value(0.1)), Value((H6_79042 - 1.5))})}), listed({Value(230.0), Value(220.0), Value(90.0)}), Value(0.04)}; invoke(t176588, NM(48), SITE(117256), t176589, uint32_t(3)); }); });
}
}
}
} else {
if ((t_79041 == 2.0)) {
{
for (Walk t176590(listed({Value((-5.6)), Value(4.0)})); t176590.next();) { Value x_79055 = t176590.now();
{
(void)({ const Value t176591 = B13_79036; ({ const Value t176592[] = {listed({listed({x_79055, Value(0.8)}), listed({x_79055, Value(4.4)})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.1)}; invoke(t176591, NM(48), SITE(117257), t176592, uint32_t(3)); }); });
(void)({ const Value t176593 = B13_79036; ({ const Value t176594[] = {add(x_79055, Value(0.2)), Value(4.0), Value(1.1), Value(0.8), G.WHITE18_2897, Value(0.5)}; invoke(t176593, NM(107), SITE(117258), t176594, uint32_t(6)); }); });
}
}
(void)f12905(Value((-2.8)), Value(2.6), 1.0, B13_79036, F6_79046);
(void)f12905(Value((-0.4)), Value(0.8), MISSING, B13_79036, F6_79046);
(void)f12905(Value(2.0), Value(1.4), 1.0, B13_79036, F6_79046);
(void)({ const Value t176595 = B13_79036; ({ const Value t176596[] = {Value((-2.0)), Value(5.0), Value(0.15), listed({Value(224.0), Value(122.0), Value(52.0)})}; invoke(t176595, NM(246), SITE(117259), t176596, uint32_t(4)); }); });
}
} else {
if ((t_79041 == 3.0)) {
{
for (Walk t176597(listed({Value((-5.0)), Value((-2.4)), Value(0.4), Value(3.0)})); t176597.next();) { Value x_79056 = t176597.now();
{
(void)f12905(x_79056, Value(0.8), 1.0, B13_79036, F6_79046);
(void)({ const Value t176598 = B13_79036; ({ const Value t176599[] = {listed({listed({Value((num(x_79056) - 0.5)), Value(0.85)}), listed({add(x_79056, Value(0.9)), Value(1.0)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.16)}; invoke(t176598, NM(48), SITE(117260), t176599, uint32_t(3)); }); });
(void)({ const Value t176600 = B13_79036; ({ const Value t176601[] = {listed({listed({add(x_79056, Value(0.9)), Value(1.0)}), listed({add(x_79056, Value(0.8)), Value(2.2)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.08)}; invoke(t176600, NM(48), SITE(117261), t176601, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t176602 = B13_79036; ({ const Value t176603[] = {listed({listed({Value((-6.4)), Value(2.6)}), listed({Value(6.4), Value(2.6)})}), listed({Value(230.0), Value(230.0), Value(226.0)}), Value(0.06)}; invoke(t176602, NM(48), SITE(117262), t176603, uint32_t(3)); }); });
for (Walk t176604(listed({Value((-3.0)), Value(3.2)})); t176604.next();) { Value x_79057 = t176604.now();
(void)f12905(x_79057, Value(0.8), 1.0, B13_79036, F6_79046);
}
(void)({ const Value t176605 = B13_79036; ({ const Value t176606[] = {listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(1.9)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.1)}; invoke(t176605, NM(48), SITE(117263), t176606, uint32_t(3)); }); });
}
}
}
}
}
{ double x_79058 = (-6.6);
for (; (x_79058 < 6.8); (void)(x_79058 = (x_79058 + 2.2))) {
(void)({ const Value t176608 = B13_79036; ({ const Value t176609[] = {listed({listed({Value(x_79058), Value(0.8)}), listed({Value(x_79058), Value((H6_79042 - 1.4))})}), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.1)}; invoke(t176608, NM(48), SITE(117264), t176609, uint32_t(3)); }); });
} }
(void)({ const Value t176610 = B13_79036; ({ const Value t176611[] = {Value((-3.4)), Value((H6_79042 - 1.25)), Value(6.8), Value(1.0), (truthy(get(B13_79036, NM(140), SITE(117266))) ? ({ const Value t176612[] = {({ const Value t176613 = col_79045; ({ const Value t176614[] = {Value(function(w12906, "", 1, {}, 2))}; invoke(t176613, NM(16), SITE(117265), t176614, uint32_t(1)); }); })}; call(G.css4_2902, undefined, t176612, uint32_t(1)); }) : col_79045), Value(0.4)}; invoke(t176610, NM(107), SITE(117267), t176611, uint32_t(6)); }); });
(void)({ const Value t176615 = B13_79036; ({ const Value t176616[] = {element(element(G.HALLS2_2913, u_79044), t_79041), Value(0.0), Value((H6_79042 - 1.05)), Value(0.66), G.WHITE18_2897}; invoke(t176615, NM(37), SITE(117268), t176616, uint32_t(5)); }); });
(void)({ const Value t176617[] = {B13_79036, Value(5.3), Value(1.3), Value(2.3), col_79045}; call(G.door2_2905, undefined, t176617, uint32_t(5)); });
return undefined;
}
// function 91597
Value w13003(const Call& c) { (void)c;     Value a2_79384 = c[0]; Value e_79385 = c[1]; 
return add(a2_79384, element(e_79385, 1.0));
}
// mat5 95160
Value f13160(Value q2_80121, Value K_80115, Value T5_80118) { 
return ({ const Value t179402 = K_80115; ({ const Value t179403[] = {({ const Value t179404 = T5_80118; ({ const Value t179405[] = {q2_80121}; invoke(t179404, NM(663), SITE(118922), t179405, uint32_t(1)); }); })}; invoke(t179402, NM(248), SITE(118923), t179403, uint32_t(1)); }); });
}
Value w13160(const Call& c) { (void)c; const Value K_80115 = c.fn->held_()[0]; const Value T5_80118 = c.fn->held_()[1]; return Value(f13160(c[0], K_80115, T5_80118)); }
// resting2 95333
Value w13171(const Call& c) { Globals& G = *now_; (void)c;     Value world_80172 = c[0]; Value i_80173 = c[1]; 
Value o_80174 = ({ const Value t179487[] = {world_80172, get(i_80173, NM(77), SITE(118970))}; call(G.roofOver_2862, undefined, t179487, uint32_t(2)); });
return (equal(o_80174, TX(1464)) ? G.GLASS7_3079 : (equal(o_80174, TX(1811)) ? G.ROCK2_3078 : G.OPEN4_3077));
}
// room4 95337
Value w13172(const Call& c) { (void)c;     Value c2_80175 = c[0]; Value x_80176 = c[1]; 
Value s2_80177 = add(get(c2_80175, NM(123), SITE(118971)), x_80176); Value t_80178 = get(c2_80175, NM(900), SITE(118972)); Value d_80179 = get(c2_80175, NM(870), SITE(118973));
if (truthy(({ Value t179489; t179489 = ({ const Value t179492 = ({ const Value t179491 = ({ const Value t179490 = t_80178; truthy(t179490) ? t179490 : d_80179; }); if (t179491.none()) goto L179488; get(t179491, NM(3104), SITE(118974)); }); ({ const Value t179493[] = {Value(function(w13173, "", 1, {s2_80177}, 2))}; invoke(t179492, NM(55), SITE(118975), t179493, uint32_t(1)); }); }); L179488: t179489; }))) {
return Value(false);
}
if (truthy(({ const Value t179495 = ({ const Value t179494 = t_80178; !truthy(t179494) ? t179494 : Value(less(s2_80177, Value((num(get(t_80178, NM(77), SITE(118976))) - 300.0)), 1)); }); !truthy(t179495) ? t179495 : Value(less(s2_80177, add(get(t_80178, NM(75), SITE(118977)), Value(300.0)), 0)); }))) {
return ({ const Value t179496 = get(t_80178, NM(76), SITE(118978)); ({ const Value t179497[] = {Value(function(w13174, "", 1, {s2_80177}, 2))}; invoke(t179496, NM(55), SITE(118979), t179497, uint32_t(1)); }); });
}
if (truthy(({ const Value t179499 = ({ const Value t179498 = d_80179; !truthy(t179498) ? t179498 : Value(less(s2_80177, Value((num(get(d_80179, NM(77), SITE(118980))) - 300.0)), 1)); }); !truthy(t179499) ? t179499 : Value(less(s2_80177, add(get(d_80179, NM(75), SITE(118981)), Value(300.0)), 0)); }))) {
return Value((({ double t179500 = (num(s2_80177) - 190.0); less(Value(t179500), get(d_80179, NM(77), SITE(118982)), 1); }) && ({ Value t179501 = add(s2_80177, Value(190.0)); less(t179501, get(d_80179, NM(75), SITE(118983)), 0); })));
}
return Value(true);
}
// turn2 95367
Value w13178(const Call& c) { (void)c;     Value t_80189 = c[0]; Value v_80190 = c[1]; Value half5_80191 = c[2]; 
double T5_80192 = ((2.0 * num(half5_80191)) / num(v_80190)); double q2_80193 = Jmod((Jmod((num(t_80189) / T5_80192), 2.0) + 2.0), 2.0);
return ((q2_80193 < 1.0) ? listed({Value((((q2_80193 * 2.0) - 1.0) * num(half5_80191))), Value(1.0)}) : listed({Value(((3.0 - (q2_80193 * 2.0)) * num(half5_80191))), Value((-1.0))}));
}
// drillhole 95987
Value w13219(const Call& c) { Globals& G = *now_; (void)c;     Value K_80433 = c[0]; Value i_80434 = c[1]; Value T5_80435 = c[2]; 
Value P15_80436 = ({ const Value t180128[] = {K_80433, i_80434, T5_80435}; call(G.begin2_3094, undefined, t180128, uint32_t(3)); }); Value mat5_80437 = ({ const Value t180129[] = {K_80433, T5_80435}; call(G.matOf_3111, undefined, t180129, uint32_t(2)); }); const Value t180130 = K_80433; needObject(t180130); Value c2_80438 = get(t180130, NM(154), SITE(119357)); Value L3_80439 = get(t180130, NM(186), SITE(119358)); Value time_80440 = get(t180130, NM(148), SITE(119359));
(void)({ const Value t180131 = P15_80436; ({ const Value t180132[] = {f3458(P15_80436, Value(0.0), 6.0, 1.6, Value(26.0), 6.0), null, Value(1.1)}; invoke(t180131, NM(261), SITE(119360), t180132, uint32_t(3)); }); });
(void)({ const Value t180133 = P15_80436; ({ const Value t180134[] = {Value((-3.0)), Value(25.0), Value(6.0), Value(2.0), ({ const Value t180135[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_80437, undefined, t180135, uint32_t(1)); })}; invoke(t180133, NM(107), SITE(119361), t180134, uint32_t(5)); }); });
(void)({ const Value t180140 = ({ const Value t180136 = K_80433; ({ const Value t180137[] = {({ const Value t180138 = K_80433; ({ const Value t180139[] = {listed({Value(18.0), Value(74.0), Value(104.0)}), listed({Value(90.0), Value(200.0), Value(230.0)}), Value((0.5 * num(get(L3_80439, NM(218), SITE(119362)))))}; invoke(t180138, NM(249), SITE(119363), t180139, uint32_t(3)); }); })}; invoke(t180136, NM(248), SITE(119364), t180137, uint32_t(1)); }); }); set(c2_80438, NM(25), t180140, SITE(119365)); t180140; });
(void)({ const Value t180141 = c2_80438; invoke(t180141, NM(174), SITE(119366), nullptr, uint32_t(0)); });
(void)({ const Value t180142 = c2_80438; ({ const Value t180143[] = {({ const Value t180144 = P15_80436; ({ const Value t180145[] = {Value(0.0)}; invoke(t180144, NM(108), SITE(119367), t180145, uint32_t(1)); }); }), ({ const Value t180146 = P15_80436; ({ const Value t180147[] = {Value((-0.1))}; invoke(t180146, NM(256), SITE(119368), t180147, uint32_t(1)); }); }), Value((5.0 * num(get(P15_80436, NM(250), SITE(119369))))), Value((0.9 * num(get(P15_80436, NM(250), SITE(119370))))), Value(0.0), Value(0.0), Value(G.TAU53_3082)}; invoke(t180142, NM(175), SITE(119371), t180143, uint32_t(7)); }); });
(void)({ const Value t180148 = c2_80438; invoke(t180148, NM(176), SITE(119372), nullptr, uint32_t(0)); });
(void)({ const Value t180149 = c2_80438; invoke(t180149, NM(178), SITE(119373), nullptr, uint32_t(0)); });
const Value t180151 = listOf(({ const Value t180150[] = {add(time_80440, Value(Jmod(num(get(i_80434, NM(131), SITE(119374))), 40.0))), Value(0.8), Value(5.0)}; call(G.turn2_3097, undefined, t180150, uint32_t(3)); })); Value y_80441 = element(t180151, 0.0); Value b_80442 = add(Value(9.0), y_80441);
(void)({ const Value t180152 = P15_80436; ({ const Value t180153[] = {listed({listed({listed({Value(0.0), Value(25.0)}), listed({Value(0.0), add(b_80442, Value(2.0))})})}), null, Value(1.0)}; invoke(t180152, NM(261), SITE(119375), t180153, uint32_t(3)); }); });
(void)({ const Value t180154 = P15_80436; ({ const Value t180155[] = {listed({listed({Value((-1.4)), Value((num(b_80442) - 2.6))}), listed({Value((-1.6)), add(b_80442, Value(1.0))}), listed({Value((-1.4)), add(b_80442, Value(2.2)), Value(0.0), add(b_80442, Value(2.2))}), listed({Value(1.4), add(b_80442, Value(2.2)), Value(1.6), add(b_80442, Value(1.0))}), listed({Value(1.4), Value((num(b_80442) - 2.6))})}), ({ const Value t180156[] = {listed({Value(222.0), Value(178.0), Value(74.0)})}; call(mat5_80437, undefined, t180156, uint32_t(1)); })}; invoke(t180154, NM(501), SITE(119376), t180155, uint32_t(2)); }); });
(void)({ const Value t180157 = P15_80436; ({ const Value t180158[] = {Value(0.0), add(b_80442, Value(0.4)), Value(0.7), ({ const Value t180159[] = {K_80433, Value(0.3), G.CYAN2_3086}; call(G.pane3_2428, undefined, t180159, uint32_t(3)); }), Value(true)}; invoke(t180157, NM(246), SITE(119377), t180158, uint32_t(5)); }); });
(void)({ const Value t180160 = P15_80436; ({ const Value t180161[] = {Value(11.0), Value(0.0), Value(13.0), Value(5.0), ({ const Value t180162[] = {element(G.HULL4_3091, 1.0)}; call(mat5_80437, undefined, t180162, uint32_t(1)); })}; invoke(t180160, NM(107), SITE(119378), t180161, uint32_t(5)); }); });
(void)({ const Value t180163 = P15_80436; ({ const Value t180164[] = {Value(13.0), Value(2.0), Value(3.0), Value(1.8), ({ const Value t180165[] = {K_80433, Value(0.5)}; call(G.pane3_2428, undefined, t180165, uint32_t(2)); })}; invoke(t180163, NM(107), SITE(119379), t180164, uint32_t(5)); }); });
(void)({ const Value t180166 = P15_80436; ({ const Value t180167[] = {Value(18.0), Value(0.0), Value(2.2), Value(3.0), ({ const Value t180168[] = {K_80433, Value(0.6)}; call(G.pane3_2428, undefined, t180168, uint32_t(2)); })}; invoke(t180166, NM(107), SITE(119380), t180167, uint32_t(5)); }); });
(void)({ Value t180171 = ({ const Value t180169[] = {listed({Value(210.0), Value(214.0), Value(214.0)})}; call(mat5_80437, undefined, t180169, uint32_t(1)); }); f3456(K_80433, P15_80436, 28.0, Value(5.0), Value(2.4), Value(0.8), t180171, ({ const Value t180170[] = {listed({Value(140.0), Value(146.0), Value(150.0)})}; call(mat5_80437, undefined, t180170, uint32_t(1)); })); });
(void)({ const Value t180172[] = {K_80433, Value((num(get(i_80434, NM(77), SITE(119381))) - 9.0)), Value((num(get(i_80434, NM(133), SITE(119382))) - 2.0)), made(SHAPE(1335), {Value(1.0), TX(666)})}; call(G.who_3104, undefined, t180172, uint32_t(4)); });
return undefined;
}
// function 96297
Value w13244(const Call& c) { (void)c;     Value s2_80592 = c[0]; 
return f3479(add(s2_80592, Value(60.0)), 1.05);
}
// dayOf2 96606
Value w13261(const Call& c) { (void)c;     Value K_80658 = c[0]; 
return Value(Jmod(num(({ Value t180666 = get(get(K_80658, NM(144), SITE(119698)), NM(366), SITE(119699)); add(t180666, Value((num(get(get(K_80658, NM(146), SITE(119700)), NM(147), SITE(119701))) / 24.0))); })), 365.0));
}
// fadeAt 97486
Value w13351(const Call& c) { Globals& G = *now_; (void)c;     Value u_81130 = c[0]; Value a2_81131 = c[1]; Value b_81132 = c[2]; Value r_81133 = c[3]; 
return Value(({ Value t181519 = ({ const Value t181517[] = {Value(((num(u_81130) - num(a2_81131)) / num(r_81133)))}; call(G.clamp4_224, undefined, t181517, uint32_t(1)); }); (num(t181519) * num(({ const Value t181518[] = {Value(((num(b_81132) - num(u_81130)) / num(r_81133)))}; call(G.clamp4_224, undefined, t181518, uint32_t(1)); }))); }));
}
// way 97487
Value w13352(const Call& c) { Globals& G = *now_; (void)c;     Value time_81134 = c[0]; Value v_81135 = c[1]; Value len2_81136 = c[2]; Value t181520 = c[3]; if (t181520.undef()) t181520 = Value(0.0); Value off3_81137 = t181520; Value t181521 = c[4]; if (t181521.undef()) t181521 = Value(6.0); Value r_81138 = t181521; 
double u_81139 = Jmod(num(add(Value(Jmod(num(add(Value((num(time_81134) * num(v_81135))), off3_81137)), num(len2_81136))), len2_81136)), num(len2_81136));
return listed({Value((u_81139 - (num(len2_81136) / 2.0))), ({ const Value t181522[] = {Value(u_81139), Value(0.0), len2_81136, r_81138}; call(G.fadeAt_3209, undefined, t181522, uint32_t(4)); })});
}
// nose2 99741
Value f13434(double x02_81583, double k_81584, Value P15_81558, double H6_81562, double N8_81578, Value w_81579) { 
return ({ const Value t182249 = P15_81558; ({ const Value t182250[] = {listed({listed({Value(x02_81583), Value((H6_81562 + 4.4))}), listed({Value((x02_81583 + ((k_81584 * N8_81578) * 0.5))), Value((H6_81562 + 4.3)), Value((x02_81583 + ((k_81584 * N8_81578) * 0.8))), Value((H6_81562 + 2.4))}), listed({Value((x02_81583 + (k_81584 * N8_81578))), Value((H6_81562 + 1.6)), Value((x02_81583 + ((k_81584 * N8_81578) * 0.97))), Value((H6_81562 + 0.9))}), listed({Value(x02_81583), Value((H6_81562 + 0.9))})}), w_81579}; invoke(t182249, NM(501), SITE(120429), t182250, uint32_t(2)); }); });
}
// onFloor 100818
Value w13526(const Call& c) { Globals& G = *now_; (void)c;     Value K_82280 = c[0]; Value X_82281 = c[1]; Value z_82282 = c[2]; Value o_82283 = c[3]; 
Value x_82284 = ({ const Value t184277 = K_82280; ({ const Value t184278[] = {X_82281, z_82282}; invoke(t184277, NM(311), SITE(121489), t184278, uint32_t(2)); }); }); double m3_82285 = ({ Value t184279 = get(K_82280, NM(196), SITE(121490)); (num(t184279) / num(add(z_82282, get(K_82280, NM(300), SITE(121491))))); }); Value y_82286 = ({ const Value t184280 = K_82280; ({ const Value t184281[] = {(less(z_82282, Value(52.0), 0) ? ({ const Value t184282 = get(K_82280, NM(144), SITE(121492)); ({ const Value t184283[] = {X_82281}; invoke(t184282, NM(40), SITE(121493), t184283, uint32_t(1)); }); }) : ({ const Value t184284 = get(K_82280, NM(78), SITE(121494)); ({ const Value t184285[] = {X_82281, z_82282}; invoke(t184284, NM(53), SITE(121495), t184285, uint32_t(2)); }); })), z_82282}; invoke(t184280, NM(312), SITE(121496), t184281, uint32_t(2)); }); }); Value f3_82287 = ({ const Value t184286[] = {K_82280}; call(G.near6_2426, undefined, t184286, uint32_t(1)); });
if ((less(x_82284, Value((num(get(get(K_82280, NM(107), SITE(121497)), NM(7), SITE(121498))) - 30.0)), 0) || less(x_82284, add(get(K_82280, NM(315), SITE(121499)), Value(30.0)), 1))) {
return undefined;
}
const Value t184287 = K_82280; needObject(t184287); Value c2_82289 = get(t184287, NM(154), SITE(121500));
(void)({ const Value t184288 = c2_82289; invoke(t184288, NM(31), SITE(121501), nullptr, uint32_t(0)); });
(void)f547(c2_82289, x_82284, y_82286, Value(m3_82285), ({ Obj* t184289 = object(4); copyInto(t184289, o_82283); t184289->put(NM(148), get(K_82280, NM(148), SITE(121502))); t184289->put(NM(306), Value(function(w13529, "tint", 1, {f3_82287}, 2))); t184289->put(NM(48), ({ const Value t184290 = K_82280; ({ const Value t184291[] = {get(K_82280, NM(48), SITE(121503)), Value(0.7)}; invoke(t184290, NM(248), SITE(121504), t184291, uint32_t(2)); }); })); Value{t184289}; }));
(void)({ const Value t184292 = c2_82289; invoke(t184292, NM(38), SITE(121505), nullptr, uint32_t(0)); });
return undefined;
}
// function 100819
Value w13528(const Call& c) { (void)c;   const Value q2_82290 = c.fn->held_()[0];  Value e_82291 = c[0]; 
return ({ const Value t184295[] = {({ const Value t184296 = q2_82290; ({ const Value t184297[] = {e_82291, add(e_82291, Value(2.0))}; invoke(t184296, NM(226), SITE(121508), t184297, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(121507)), undefined, t184295, uint32_t(2)); });
}
// catsharbour 101646
Value w13624(const Call& c) { Globals& G = *now_; (void)c;     Value K_82899 = c[0]; Value q2_82900 = c[1]; Value T5_82901 = c[2]; 
(void)({ const Value t186099 = G.littles12_3325; ({ const Value t186100[] = {K_82899, q2_82900, T5_82901}; invoke(t186099, NM(3143), SITE(122564), t186100, uint32_t(3)); }); });
Value P15_82902 = ({ const Value t186101[] = {K_82899, T5_82901}; call(G.at8_3305, undefined, t186101, uint32_t(2)); }); Value f3_82903 = ({ const Value t186102[] = {K_82899}; call(G.near6_2426, undefined, t186102, uint32_t(1)); });
(void)({ const Value t186103 = P15_82902; ({ const Value t186104[] = {Value(1.6), Value(0.0), Value(0.9), Value(0.3), ({ const Value t186105[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(f3_82903, undefined, t186105, uint32_t(1)); })}; invoke(t186103, NM(107), SITE(122565), t186104, uint32_t(5)); }); });
(void)({ const Value t186106 = P15_82902; ({ const Value t186107[] = {listed({listed({listed({Value(1.8), Value(0.36)}), listed({Value(2.3), Value(0.4)})})}), ({ const Value t186108[] = {listed({Value(180.0), Value(192.0), Value(200.0)})}; call(f3_82903, undefined, t186108, uint32_t(1)); }), Value(1.6)}; invoke(t186106, NM(261), SITE(122566), t186107, uint32_t(3)); }); });
{ double e_82904 = 0.0;
for (; (e_82904 < 2.0); (e_82904 = (e_82904 + 1.0))) {
(void)({ const Value t186110 = K_82899; ({ const Value t186111[] = {TX(1323), ({ Value t186112 = add(get(q2_82900, NM(77), SITE(122567)), Value(2.9)); add(t186112, Value((e_82904 * 0.6))); }), get(q2_82900, NM(133), SITE(122568)), made(SHAPE(1674), {Value((-1.0)), ({ Value t186113 = listed({TX(84), TX(8737)}); element(t186113, e_82904); })})}; invoke(t186110, NM(973), SITE(122569), t186111, uint32_t(4)); }); });
} }
return undefined;
}
// size2 103312
Value f13764(double q2_83528, Value most_83465) { Globals& G = *now_; 
return ({ const Value t187363 = ({ const Value t187361 = G.STEPS3_3396; ({ const Value t187362[] = {Value(function(w13765, "", 1, {Value(q2_83528)}, 2))}; invoke(t187361, NM(370), SITE(123287), t187362, uint32_t(1)); }); }); truthy(t187363) ? t187363 : most_83465; });
}
// conc 107403
Value w14038(const Call& c) { Globals& G = *now_; (void)c;     Value K_85181 = c[0]; Value a2_85182 = c[1]; Value b_85183 = c[2]; 
{ Value X_85184 = a2_85182;
for (; ({ Value t190077 = X_85184; less(t190077, Value((num(b_85183) - 0.1)), 0); }); (void)(X_85184 = add(X_85184, Value(10.0)))) {
{
double i_85185 = Jround((num(X_85184) / 10.0)); Value p_85186 = ((less(X_85184, Value(140.0), 0) || (std::fabs(({ Value t190078 = X_85184; (num(t190078) - num(get(K_85181, NM(298), SITE(124819)))); })) < 90.0)) ? Value(double(i32(i_85185) & i32(1.0))) : Value((Jmod(i_85185, 5.0) == 0.0))); Value c2_85187 = (truthy(p_85186) ? ({ const Value t190079[] = {({ Value t190081 = listed({listed({Value(150.0), Value(54.0), Value(46.0)}), listed({Value(52.0), Value(84.0), Value(118.0)}), listed({Value(186.0), Value(150.0), Value(72.0)}), listed({Value(70.0), Value(104.0), Value(80.0)}), listed({Value(206.0), Value(204.0), Value(194.0)})}); element(t190081, double(i32((num(({ const Value t190080[] = {Value(77.0), Value(i_85185), add(get(K_85181, NM(77), SITE(124820)), Value(2.0))}; call(G.hash_228, undefined, t190080, uint32_t(3)); })) * 5.0)) | i32(0.0))); }), Value(0.92)}; call(G.dim8_3573, undefined, t190079, uint32_t(2)); }) : ({ const Value t190082[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.92)}; call(G.dim8_3573, undefined, t190082, uint32_t(2)); }));
(void)({ const Value t190083 = K_85181; ({ const Value t190084[] = {X_85184, Value(Jmin(num(b_85183), num(add(X_85184, Value(10.0))))), Value(0.0), Value(0.16), Value(0.0), ({ const Value t190085[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.55)}; call(G.dim8_3573, undefined, t190085, uint32_t(2)); })}; invoke(t190083, NM(356), SITE(124821), t190084, uint32_t(6)); }); });
(void)({ const Value t190086 = K_85181; ({ const Value t190087[] = {X_85184, Value(Jmin(num(b_85183), num(add(X_85184, Value(10.0))))), Value(0.16), Value(0.92), Value(0.0), c2_85187}; invoke(t190086, NM(356), SITE(124822), t190087, uint32_t(6)); }); });
(void)({ const Value t190088 = K_85181; ({ const Value t190089[] = {X_85184, Value(Jmin(num(b_85183), num(add(X_85184, Value(10.0))))), Value(0.0), Value(0.32), Value(0.92), Value(0.92), ({ const Value t190090[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(1.12)}; call(G.dim8_3573, undefined, t190090, uint32_t(2)); })}; invoke(t190088, NM(434), SITE(124823), t190089, uint32_t(7)); }); });
(void)({ const Value t190091 = K_85181; ({ const Value t190092[] = {X_85184, Value(Jmin(num(b_85183), num(add(X_85184, Value(10.0))))), Value(0.0), Value(0.92), Value(0.32), ({ const Value t190093[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.6)}; call(G.dim8_3573, undefined, t190093, uint32_t(2)); })}; invoke(t190091, NM(356), SITE(124824), t190092, uint32_t(6)); }); });
}
} }
return undefined;
}
// cones 107463
Value w14045(const Call& c) { Globals& G = *now_; (void)c;     Value K_85225 = c[0]; Value a2_85226 = c[1]; Value b_85227 = c[2]; 
{ double X_85228 = (std::ceil((num(a2_85226) / 8.0)) * 8.0);
for (; less(Value(X_85228), b_85227, 0); (void)(X_85228 = (X_85228 + 8.0))) {
{
(void)({ const Value t190183 = K_85225; ({ const Value t190184[] = {Value((X_85228 - 0.2)), Value((X_85228 + 0.2)), Value(0.0), Value(0.05), Value(0.2), listed({Value(150.0), Value(78.0), Value(46.0)})}; invoke(t190183, NM(356), SITE(124868), t190184, uint32_t(6)); }); });
(void)({ const Value t190185 = K_85225; ({ const Value t190186[] = {listed({listed({Value((X_85228 - 0.15)), Value(0.05), Value(0.2)}), listed({Value((X_85228 + 0.15)), Value(0.05), Value(0.2)}), listed({Value((X_85228 + 0.09)), Value(0.32), Value(0.22)}), listed({Value((X_85228 - 0.09)), Value(0.32), Value(0.22)})}), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t190185, NM(674), SITE(124869), t190186, uint32_t(2)); }); });
(void)({ const Value t190187 = K_85225; ({ const Value t190188[] = {Value((X_85228 - 0.09)), Value((X_85228 + 0.09)), Value(0.32), Value(0.44), Value(0.22), get(G.C2_3574, NM(347), SITE(124870))}; invoke(t190187, NM(356), SITE(124871), t190188, uint32_t(6)); }); });
(void)({ const Value t190189 = K_85225; ({ const Value t190190[] = {listed({listed({Value((X_85228 - 0.07)), Value(0.44), Value(0.22)}), listed({Value((X_85228 + 0.07)), Value(0.44), Value(0.22)}), listed({Value((X_85228 + 0.02)), Value(0.7), Value(0.24)}), listed({Value((X_85228 - 0.02)), Value(0.7), Value(0.24)})}), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t190189, NM(674), SITE(124872), t190190, uint32_t(2)); }); });
}
} }
return undefined;
}
// build 107750
Value w14083(const Call& c) { Globals& G = *now_; (void)c;     Value K_85447 = c[0]; Value X_85448 = c[1]; Value near13_85449 = c[2]; Value s2_85450 = c[3]; 
(void)({ const Value t190622 = K_85447; ({ const Value t190623[] = {add(X_85448, Value(12.0)), Value(5.0)}; invoke(t190622, NM(53), SITE(125058), t190623, uint32_t(2)); }); });
if (less(near13_85449, Value(0.04), 1)) {
(void)({ const Value t190624[] = {K_85447, Value((num(X_85448) - 4.0)), add(X_85448, Value(30.0)), Value(9.0)}; call(G.rope2_3586, undefined, t190624, uint32_t(4)); });
}
Value x_85451 = add(X_85448, Value(1.0));
if ((less(s2_85450, Value(0.0), 0) && equal(get(K_85447, NM(140), SITE(125059)), Value(0.0)))) {
{
(void)({ const Value t190625 = K_85447; ({ const Value t190626[] = {add(x_85451, Value(1.0)), Value(6.0), Value(6.0), get(G.C2_3574, NM(1523), SITE(125060)), Value(3.0)}; invoke(t190625, NM(1744), SITE(125061), t190626, uint32_t(5)); }); });
(void)({ const Value t190627 = K_85447; ({ const Value t190628[] = {add(x_85451, Value(2.0)), add(x_85451, Value(6.0)), Value(6.6), Value(7.2), Value(0.0), Value(0.8), get(G.C2_3574, NM(347), SITE(125062))}; invoke(t190627, NM(107), SITE(125063), t190628, uint32_t(7)); }); });
(void)({ const Value t190629 = K_85447; ({ const Value t190630[] = {add(x_85451, Value(3.0)), Value(7.6), Value(0.42), Value(1.0)}; invoke(t190629, NM(1682), SITE(125064), t190630, uint32_t(4)); }); });
(void)({ const Value t190631 = K_85447; ({ const Value t190632[] = {add(x_85451, Value(4.6)), Value(7.6), Value(0.42), Value(1.0)}; invoke(t190631, NM(1682), SITE(125065), t190632, uint32_t(4)); }); });
(void)({ const Value t190633 = K_85447; ({ const Value t190634[] = {add(x_85451, Value(8.4)), Value(6.4), Value(4.4)}; invoke(t190633, NM(815), SITE(125066), t190634, uint32_t(3)); }); });
(void)({ const Value t190635 = K_85447; ({ const Value t190636[] = {add(x_85451, Value(10.0)), Value(13.0)}; invoke(t190635, NM(1746), SITE(125067), t190636, uint32_t(2)); }); });
(void)(x_85451 = add(x_85451, Value(18.0)));
}
}
while (({ Value t190637 = x_85451; less(t190637, add(X_85448, Value(22.0)), 0); })) {
{
Value q2_85452 = ({ const Value t190638 = K_85447; invoke(t190638, NM(152), SITE(125068), nullptr, uint32_t(0)); });
if (({ Value t190640 = ({ const Value t190639 = K_85447; invoke(t190639, NM(152), SITE(125069), nullptr, uint32_t(0)); }); less(t190640, Value((0.25 + (0.75 * num(near13_85449)))), 1); })) {
{
(void)(x_85451 = add(x_85451, Value(6.0)));
continue;
}
}
if (less(q2_85452, Value(0.3), 0)) {
{
(void)({ const Value t190641 = K_85447; ({ const Value t190642[] = {x_85451, Value((11.0 + (3.0 * num(({ const Value t190643 = K_85447; invoke(t190643, NM(152), SITE(125070), nullptr, uint32_t(0)); }))))), ({ const Value t190644 = K_85447; ({ const Value t190645[] = {G.CARS2_3577}; invoke(t190644, NM(946), SITE(125071), t190645, uint32_t(1)); }); }), Value(3.0)}; invoke(t190641, NM(1747), SITE(125072), t190642, uint32_t(4)); }); });
(void)(x_85451 = add(x_85451, Value(6.4)));
}
} else {
if (less(q2_85452, Value(0.55), 0)) {
{
double d_85453 = (11.0 + (2.0 * num(({ const Value t190646 = K_85447; invoke(t190646, NM(152), SITE(125073), nullptr, uint32_t(0)); }))));
(void)({ const Value t190647 = K_85447; ({ const Value t190648[] = {x_85451, Value(d_85453), Value(3.4), ({ const Value t190649 = K_85447; ({ const Value t190650[] = {G.TENTS_3575}; invoke(t190649, NM(946), SITE(125074), t190650, uint32_t(1)); }); })}; invoke(t190647, NM(1744), SITE(125075), t190648, uint32_t(4)); }); });
{ double i_85454 = 0.0;
for (; (i_85454 < 3.0); (i_85454 = (i_85454 + 1.0))) {
(void)({ const Value t190652 = K_85447; ({ const Value t190653[] = {({ Value t190654 = add(x_85451, Value(0.6)); add(t190654, Value(i_85454)); }), Value((d_85453 + 0.9))}; invoke(t190652, NM(3172), SITE(125076), t190653, uint32_t(2)); }); });
} }
(void)(x_85451 = add(x_85451, Value(4.6)));
}
} else {
if (less(q2_85452, Value(0.72), 0)) {
{
(void)({ const Value t190655 = K_85447; ({ const Value t190656[] = {x_85451, Value((15.0 + (4.0 * num(({ const Value t190657 = K_85447; invoke(t190657, NM(152), SITE(125077), nullptr, uint32_t(0)); })))))}; invoke(t190655, NM(1746), SITE(125078), t190656, uint32_t(2)); }); });
(void)({ const Value t190658 = K_85447; ({ const Value t190659[] = {add(x_85451, Value(5.4)), Value(12.6), ({ const Value t190660 = K_85447; ({ const Value t190661[] = {G.TENTS_3575}; invoke(t190660, NM(946), SITE(125079), t190661, uint32_t(1)); }); })}; invoke(t190658, NM(1742), SITE(125080), t190659, uint32_t(3)); }); });
(void)({ const Value t190662 = K_85447; ({ const Value t190663[] = {add(x_85451, Value(4.5)), Value(12.8)}; invoke(t190662, NM(3172), SITE(125081), t190663, uint32_t(2)); }); });
(void)(x_85451 = add(x_85451, Value(8.0)));
}
} else {
if (less(q2_85452, Value(0.86), 0)) {
{
(void)({ const Value t190664 = K_85447; ({ const Value t190665[] = {x_85451, Value(14.0), ({ const Value t190666 = K_85447; ({ const Value t190667[] = {G.CARS2_3577}; invoke(t190666, NM(946), SITE(125082), t190667, uint32_t(1)); }); })}; invoke(t190664, NM(1743), SITE(125083), t190665, uint32_t(3)); }); });
(void)(x_85451 = add(x_85451, Value(6.6)));
}
} else {
{
(void)({ const Value t190668 = K_85447; ({ const Value t190669[] = {x_85451, Value(12.0)}; invoke(t190668, NM(53), SITE(125084), t190669, uint32_t(2)); }); });
(void)({ const Value t190670 = K_85447; ({ const Value t190671[] = {add(x_85451, Value(1.4)), Value(12.0), ({ const Value t190672 = K_85447; ({ const Value t190673[] = {G.TENTS_3575}; invoke(t190672, NM(946), SITE(125085), t190673, uint32_t(1)); }); })}; invoke(t190670, NM(1742), SITE(125086), t190671, uint32_t(3)); }); });
(void)({ const Value t190674 = K_85447; ({ const Value t190675[] = {add(x_85451, Value(0.7)), Value(12.2)}; invoke(t190674, NM(3172), SITE(125087), t190675, uint32_t(2)); }); });
(void)({ const Value t190676 = K_85447; ({ const Value t190677[] = {add(x_85451, Value(2.0)), Value(12.2)}; invoke(t190676, NM(3172), SITE(125088), t190677, uint32_t(2)); }); });
(void)(x_85451 = add(x_85451, Value(4.0)));
}
}
}
}
}
}
}
if (((Jmod(num(get(K_85447, NM(140), SITE(125089))), 3.0) == 0.0) && less(X_85448, Value(420.0), 0))) {
(void)({ const Value t190678 = K_85447; ({ const Value t190679[] = {Value((num(X_85448) - 2.6)), Value(3.4)}; invoke(t190678, NM(3170), SITE(125090), t190679, uint32_t(2)); }); });
}
if ((Jmod(num(get(K_85447, NM(140), SITE(125091))), 3.0) == 1.0)) {
(void)({ const Value t190680 = K_85447; ({ const Value t190681[] = {Value((num(X_85448) - 2.0)), Value(4.0), Value(4.2), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t190680, NM(3171), SITE(125092), t190681, uint32_t(4)); }); });
}
return undefined;
}
// up 108401
Value w14118(const Call& c) { (void)c;     Value X_85646 = c[0]; 
return (less(X_85646, Value(200.0), 0) ? TX(8862) : TX(2449));
}
// lat 109954
Value w14218(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_86079 = c[0]; Value f3_86080 = c[1]; Value z_86081 = c[2]; 
return Value((less(side7_86079, Value(0.0), 0) ? (30.0 - num(z_86081)) : (num(add(get(f3_86080, NM(1704), SITE(126185)), z_86081)) - 35.6)));
}
// roof 109961
Value w14220(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_86085 = c[0]; Value f3_86086 = c[1]; Value lat2_86087 = c[2]; 
Value w_86088 = get(self, NM(4), SITE(126187)); Value s2_86089 = get(f3_86086, NM(77), SITE(126188)); double d_86090 = ({ double t192403 = (num(s2_86089) - num(get(h4_86085, NM(120), SITE(126189)))); Jmin(t192403, (num(get(h4_86085, NM(121), SITE(126190))) - num(s2_86089))); }); Value L3_86091 = Value(function(w14221, "L3", 1, {w_86088, h4_86085, s2_86089, f3_86086, self}, 2)); double a2_86092 = std::fabs(num(lat2_86087));
Value R4_86093 = ((a2_86092 > 60.0) ? ({ const Value t192404[] = {lat2_86087}; call(L3_86091, undefined, t192404, uint32_t(1)); }) : ({ const Value t192405[] = {({ const Value t192407 = ({ const Value t192406[] = {w_86088, h4_86085, Value((-1.0))}; call(G.place32_2976, undefined, t192406, uint32_t(3)); }); ({ const Value t192408[] = {s2_86089, Value(30.0)}; invoke(t192407, NM(264), SITE(126191), t192408, uint32_t(2)); }); }), ({ const Value t192409[] = {lat2_86087}; call(L3_86091, undefined, t192409, uint32_t(1)); }), ({ const Value t192410[] = {Value(a2_86092), Value(4.0), Value(60.0)}; call(G.ease_227, undefined, t192410, uint32_t(3)); })}; call(G.mix3_225, undefined, t192405, uint32_t(3)); }));
(void)(R4_86093 = Value(({ Value t192414 = R4_86093; Jmax(Jmax(num(t192414), ({ double t192413 = (11.5 * (1.0 - num(({ const Value t192411[] = {Value(a2_86092), Value(24.0), Value(80.0)}; call(G.ease_227, undefined, t192411, uint32_t(3)); })))); (t192413 + ((a2_86092 < 80.0) ? (1.6 * num(({ const Value t192412[] = {get(h4_86085, NM(131), SITE(126192)), Value(71.0), Value(((num(lat2_86087) / 9.0) + d_86090))}; call(G.noise_229, undefined, t192412, uint32_t(3)); }))) : 0.0)); })), (-1.2)); })));
return R4_86093;
}
// lock 110273
Value w14291(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_86024 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_86483 = c[0]; Value q2_86484 = c[1]; 
const Value t193026 = k_86483; needObject(t193026); Value sc_86485 = get(t193026, NM(1174), SITE(126494)); Value L3_86486 = get(t193026, NM(186), SITE(126495)); Value F6_86487 = get(t193026, NM(298), SITE(126496)); Value pt_86488 = get(t193026, NM(3199), SITE(126497)); Value band6_86489 = get(t193026, NM(595), SITE(126498)); Value across3_86490 = get(t193026, NM(141), SITE(126499)); Value line8_86491 = get(t193026, NM(48), SITE(126500)); Value fine_86492 = get(t193026, NM(858), SITE(126501)); Value out10_86493 = get(t193026, NM(951), SITE(126502)); Value S03_86494 = get(t193026, NM(3200), SITE(126503)); Value S110_86495 = get(t193026, NM(3201), SITE(126504)); double a2_86496 = Jmax(num(get(q2_86484, NM(120), SITE(126505))), num(S03_86494)); double b_86497 = Jmin(num(get(q2_86484, NM(121), SITE(126506))), num(S110_86495)); double H6_86498 = 6.2; Value l_86499 = ({ const Value t193027[] = {Value(a2_86496), Value(b_86497), Value((truthy(fine_86492) ? 12.0 : 36.0))}; call(line8_86491, undefined, t193027, uint32_t(3)); }); bool glass3_86500 = equal(get(q2_86484, NM(56), SITE(126507)), TX(1464)); double l0_86501 = (-8.2); Value r0_86502 = Value(function(w14292, "r0", 1, {}, 2)); Value at15_86503 = Value(function(w14293, "at15", 3, {pt_86488}, 2));
if ((b_86497 <= a2_86496)) {
return undefined;
}
(void)({ const Value t193028[] = {l_86499, Value(l0_86501), Value(H6_86498), r0_86502, Value(H6_86498), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(18.0)}; call(band6_86489, undefined, t193028, uint32_t(7)); });
(void)({ const Value t193029[] = {l_86499, Value(function(w14294, "", 1, {}, 2)), Value(0.02), Value((-6.3)), Value(0.02), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(18.0)}; call(band6_86489, undefined, t193029, uint32_t(7)); });
(void)({ const Value t193030[] = {l_86499, Value((-6.3)), Value(0.0), Value((-6.3)), Value(0.22), listed({Value(178.0), Value(138.0), Value(46.0)}), Value(18.0)}; call(band6_86489, undefined, t193030, uint32_t(7)); });
(void)({ const Value t193031[] = {l_86499, Value((-6.3)), Value(0.22), Value(l0_86501), Value(0.22), listed({Value(98.0), Value(100.0), Value(98.0)}), Value(18.0)}; call(band6_86489, undefined, t193031, uint32_t(7)); });
(void)({ const Value t193032[] = {l_86499, Value(function(w14295, "", 1, {}, 2)), Value(0.02), Value(function(w14296, "", 1, {}, 2)), Value(0.02), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(18.0)}; call(band6_86489, undefined, t193032, uint32_t(7)); });
(void)({ const Value t193033[] = {l_86499, Value(function(w14297, "", 1, {}, 2)), Value(0.0), Value(function(w14298, "", 1, {}, 2)), Value(0.2), listed({Value(178.0), Value(138.0), Value(46.0)}), Value(18.0)}; call(band6_86489, undefined, t193033, uint32_t(7)); });
(void)({ const Value t193034[] = {l_86499, Value(function(w14299, "", 1, {}, 2)), Value(0.2), r0_86502, Value(0.2), listed({Value(98.0), Value(100.0), Value(98.0)}), Value(18.0)}; call(band6_86489, undefined, t193034, uint32_t(7)); });
if (truthy(fine_86492)) {
{
Value G17_86514 = get(q2_86484, NM(1609), SITE(126508));
{ double i_86515 = 0.0;
for (; ({ double t193036 = (i_86515 + 1.0); less(Value(t193036), lengthOf(G17_86514, SITE(126509)), 0); }); (i_86515 = (i_86515 + 1.0))) {
{
double x_86516 = Jmax(a2_86496, num(add(element(G17_86514, i_86515), Value(1.1)))); double y_86517 = Jmin(b_86497, (num(element(G17_86514, (i_86515 + 1.0))) - 1.1));
if (((y_86517 - x_86516) > 0.5)) {
for (Walk t193037(listed({Value(1.02), Value(1.47)})); t193037.next();) { Value h4_86518 = t193037.now();
(void)({ const Value t193038[] = {({ const Value t193039[] = {Value(x_86516), Value(y_86517), Value(12.0)}; call(line8_86491, undefined, t193039, uint32_t(3)); }), Value((-6.4)), h4_86518, Value((-6.4)), add(h4_86518, Value(0.06)), listed({Value(170.0), Value(172.0), Value(168.0)}), Value(18.0)}; call(band6_86489, undefined, t193038, uint32_t(7)); });
}
}
}
} }
{ Box* s2_86519 = box(Value((std::ceil((a2_86496 / 2.4)) * 2.4)));
for (bool t193040 = false;; t193040 = true) { if (t193040) { s2_86519 = box(s2_86519->v); (void)(s2_86519->v = add(s2_86519->v, Value(2.4)));
 } if (!less(s2_86519->v, Value(b_86497), 0)) break;
if (((({ Value t193041 = s2_86519->v; less(t193041, element(G17_86514, 0.0), 1); }) && ({ Value t193044 = s2_86519->v; less(t193044, ({ const Value t193042 = G17_86514; ({ const Value t193043[] = {Value((-1.0))}; invoke(t193042, NM(53), SITE(126510), t193043, uint32_t(1)); }); }), 0); })) && !truthy(({ const Value t193045 = G17_86514; ({ const Value t193046[] = {Value(function(w14300, "", 1, {Value(reinterpret_cast<uint64_t>(s2_86519), 0)}, 2))}; invoke(t193045, NM(55), SITE(126511), t193046, uint32_t(1)); }); })))) {
(void)({ const Value t193047 = sc_86485; ({ const Value t193048[] = {L3_86486, ({ const Value t193049[] = {s2_86519->v}; call(F6_86487, undefined, t193049, uint32_t(1)); }), at15_86503, Value((-6.4)), Value(0.06), Value(1.3), Value(0.06), listed({Value(170.0), Value(172.0), Value(168.0)}), Value(0.22), Value(18.0)}; invoke(t193047, NM(913), SITE(126512), t193048, uint32_t(10)); }); });
}
} }
}
}
if (!glass3_86500) {
{
(void)({ const Value t193050[] = {l_86499, Value((l0_86501 - 0.06)), Value(0.0), Value((l0_86501 - 0.06)), Value(H6_86498), listed({Value(124.0), Value(129.0), Value(132.0)}), Value(18.0)}; call(band6_86489, undefined, t193050, uint32_t(7)); });
(void)({ const Value t193051[] = {l_86499, Value(function(w14301, "", 1, {r0_86502}, 2)), Value(0.0), Value(function(w14302, "", 1, {r0_86502}, 2)), Value(H6_86498), listed({Value(124.0), Value(129.0), Value(132.0)}), Value(18.0)}; call(band6_86489, undefined, t193051, uint32_t(7)); });
for (Walk t193052(listed({get(q2_86484, NM(120), SITE(126513)), get(q2_86484, NM(121), SITE(126514))})); t193052.next();) { Value s2_86523 = t193052.now();
if ((less(s2_86523, S03_86494, 3) && less(s2_86523, S110_86495, 0))) {
{
Value f3_86524 = ({ const Value t193053[] = {s2_86523}; call(F6_86487, undefined, t193053, uint32_t(1)); }); Value c2_86525 = listed({Value(104.0), Value(102.0), Value(98.0)});
(void)({ const Value t193054[] = {s2_86523, Value((-8.7)), add(f14292(f3_86524), Value(0.5)), Value(6.04), Value(7.2), c2_86525, Value(18.0)}; call(across3_86490, undefined, t193054, uint32_t(7)); });
(void)({ const Value t193055[] = {s2_86523, Value((-8.7)), Value((-8.16)), Value((-0.1)), Value(6.1), c2_86525, Value(18.0)}; call(across3_86490, undefined, t193055, uint32_t(7)); });
(void)({ const Value t193056[] = {s2_86523, Value((num(f14292(f3_86524)) - 0.04)), add(f14292(f3_86524), Value(0.5)), Value((-0.1)), Value(6.1), c2_86525, Value(18.0)}; call(across3_86490, undefined, t193056, uint32_t(7)); });
(void)({ const Value t193057 = _Moon_86024->v; ({ const Value t193058[] = {({ const Value t193059 = _Moon_86024->v; ({ const Value t193060[] = {f3_86524}; invoke(t193059, NM(3203), SITE(126515), t193060, uint32_t(1)); }); }), Value(7.2), Value(function(w14303, "", 4, {L3_86486, pt_86488, f3_86524, c2_86525}, 2))}; invoke(t193057, NM(3206), SITE(126516), t193058, uint32_t(3)); }); });
}
}
}
}
} else {
{
Value W9_86530 = listed({Value(206.0), Value(208.0), Value(204.0)}); double lo_86531 = (-8.55); Value ro_86532 = Value(function(w14304, "ro", 1, {}, 2)); double roof5_86533 = 7.7;
for (Walk t193061(listed({Value(lo_86531), ro_86532})); t193061.next();) { Value o_86535 = t193061.now();
{
(void)({ const Value t193062[] = {l_86499, o_86535, Value((H6_86498 - 0.1)), o_86535, Value(roof5_86533), W9_86530, Value(3.0)}; call(band6_86489, undefined, t193062, uint32_t(7)); });
(void)({ const Value t193063[] = {l_86499, o_86535, Value((-1.6)), o_86535, Value(1.75), ({ const Value t193064[] = {W9_86530, Value(0.84)}; call(G.dim10_3671, undefined, t193064, uint32_t(2)); }), Value(3.0)}; call(band6_86489, undefined, t193063, uint32_t(7)); });
for (Walk t193065(f3402(q2_86484)); t193065.next();) { Value e_86536 = t193065.now();
{
if ((less(get(e_86536, NM(108), SITE(126517)), S03_86494, 0) || less(get(e_86536, NM(108), SITE(126518)), S110_86495, 3))) {
continue;
}
double x_86537 = ({ Value t193066 = get(e_86536, NM(108), SITE(126519)); (num(t193066) - (num(get(e_86536, NM(799), SITE(126520))) / 2.0)); });
for (Walk t193067((equal(get(e_86536, NM(158), SITE(126521)), TX(188)) ? listed({listed({Value((-6.0)), Value((-5.1)), Value(1.75), Value(4.75)}), listed({Value((-0.5)), Value(0.5), Value(1.75), Value(4.75)}), listed({Value(5.1), Value(6.0), Value(1.75), Value(4.75)}), listed({Value((-6.0)), Value(6.0), Value(4.75), Value(H6_86498)})}) : listed({listed({Value((-6.0)), Value(6.0), Value(1.75), Value(H6_86498)})}))); t193067.next();) { const Value t193068 = listOf(t193067.now()); Value v0_86540 = element(t193068, 0.0); Value v1_86541 = element(t193068, 1.0); Value y02_86542 = element(t193068, 2.0); Value y12_86543 = element(t193068, 3.0);
(void)({ const Value t193069[] = {listed({Value(f14305(v0_86540, x_86537, e_86536)), Value(f14305(v1_86541, x_86537, e_86536))}), o_86535, y02_86542, o_86535, y12_86543, W9_86530, Value(3.0)}; call(band6_86489, undefined, t193069, uint32_t(7)); });
}
if (truthy(({ const bool t193070 = equal(get(e_86536, NM(158), SITE(126522)), TX(188)); !t193070 ? Value(t193070) : fine_86492; }))) {
for (Walk t193071(listed({listed({Value((-5.1)), Value(1.0)}), listed({Value((-0.5)), Value(1.0)}), listed({Value(0.5), Value(1.0)}), listed({Value(5.1), Value(1.0)})})); t193071.next();) { const Value t193072 = listOf(t193071.now()); Value v_86544 = element(t193072, 0.0); Value i_86545 = element(t193072, 1.0);
{
Value f3_86546 = ({ const Value t193073[] = {Value(f14305(v_86544, x_86537, e_86536))}; call(F6_86487, undefined, t193073, uint32_t(1)); }); Value z_86547 = (equal(Value(kindOf(o_86535)), TX(115)) ? ({ const Value t193074[] = {f3_86546}; call(o_86535, undefined, t193074, uint32_t(1)); }) : o_86535); double n3_86548 = (less(z_86547, Value(0.0), 0) ? 0.35 : (-0.35));
(void)({ i_86545; undefined; });
(void)({ const Value t193075 = L3_86486; ({ const Value t193076[] = {({ const Value t193077[] = {f3_86546, z_86547, Value(1.75)}; call(pt_86488, undefined, t193077, uint32_t(3)); }), ({ const Value t193078[] = {f3_86546, add(z_86547, Value(n3_86548)), Value(1.75)}; call(pt_86488, undefined, t193078, uint32_t(3)); }), ({ const Value t193079[] = {f3_86546, add(z_86547, Value(n3_86548)), Value(4.75)}; call(pt_86488, undefined, t193079, uint32_t(3)); }), ({ const Value t193080[] = {f3_86546, z_86547, Value(4.75)}; call(pt_86488, undefined, t193080, uint32_t(3)); }), ({ const Value t193081[] = {W9_86530, Value(0.6)}; call(G.dim10_3671, undefined, t193081, uint32_t(2)); }), Value(3.0)}; invoke(t193075, NM(1650), SITE(126523), t193076, uint32_t(6)); }); });
}
}
}
}
}
}
}
(void)({ const Value t193082[] = {l_86499, Value(lo_86531), Value(roof5_86533), ro_86532, Value(roof5_86533), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(3.0)}; call(band6_86489, undefined, t193082, uint32_t(7)); });
for (Walk t193083(listed({get(q2_86484, NM(120), SITE(126524)), get(q2_86484, NM(121), SITE(126525))})); t193083.next();) { Value s2_86549 = t193083.now();
if ((less(s2_86549, S03_86494, 3) && less(s2_86549, S110_86495, 0))) {
{
Value f3_86550 = ({ const Value t193084[] = {s2_86549}; call(F6_86487, undefined, t193084, uint32_t(1)); });
(void)({ const Value t193085[] = {s2_86549, Value(lo_86531), f14304(f3_86550), Value(H6_86498), Value(roof5_86533), W9_86530, Value(3.0)}; call(across3_86490, undefined, t193085, uint32_t(7)); });
(void)({ const Value t193086[] = {s2_86549, Value(lo_86531), Value(l0_86501), Value((-1.0)), Value(H6_86498), W9_86530, Value(3.0)}; call(across3_86490, undefined, t193086, uint32_t(7)); });
(void)({ const Value t193087[] = {s2_86549, f14292(f3_86550), f14304(f3_86550), Value((-1.0)), Value(H6_86498), W9_86530, Value(3.0)}; call(across3_86490, undefined, t193087, uint32_t(7)); });
}
}
}
}
}
(void)({ const Value t193088 = get(q2_86484, NM(1609), SITE(126526)); ({ const Value t193089[] = {Value(function(w14306, "", 2, {S03_86494, S110_86495, F6_86487, r0_86502, L3_86486, pt_86488, Value(l0_86501), Value(H6_86498), fine_86492, sc_86485, at15_86503, Value(glass3_86500), q2_86484}, 2))}; invoke(t193088, NM(21), SITE(126527), t193089, uint32_t(1)); }); });
return undefined;
}
// function 110535
Value w14363(const Call& c) { (void)c;   const Value o_86858 = c.fn->held_()[0]; const double e_86862 = num(c.fn->held_()[1]);  Value f3_86870 = c[0]; 
return add(({ const Value t193541[] = {f3_86870}; call(o_86858, undefined, t193541, uint32_t(1)); }), Value(e_86862));
}
// o 110548
Value w14368(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q5_86882 = c.fn->held_()[0]; const Value z_86884 = c.fn->held_()[1];  Value f3_86895 = c[0]; 
return ({ const Value t193570 = self; ({ const Value t193571[] = {get(Q5_86882, NM(109), SITE(126829)), f3_86895, z_86884}; invoke(t193570, NM(410), SITE(126830), t193571, uint32_t(3)); }); });
}
// function 110551
Value w14372(const Call& c) { (void)c;   const Value o_86893 = c.fn->held_()[0];  Value f3_86900 = c[0]; 
return Value((num(({ const Value t193574[] = {f3_86900}; call(o_86893, undefined, t193574, uint32_t(1)); })) - 0.7));
}
// function 111039
Value w14470(const Call& c) { (void)c;      
return Value((-8.2));
}
// clamp13 112719
Value w14556(const Call& c) { (void)c;     Value x_87616 = c[0]; Value t194639 = c[1]; if (t194639.undef()) t194639 = Value(0.0); Value a2_87617 = t194639; Value t194640 = c[2]; if (t194640.undef()) t194640 = Value(1.0); Value b_87618 = t194640; 
return (less(x_87616, a2_87617, 0) ? a2_87617 : (less(x_87616, b_87618, 1) ? b_87618 : x_87616));
}
// constructor 113204
Value w14578(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value site_87745 = c[0]; Value t194972 = c[1]; if (t194972.undef()) t194972 = Value(7.0); Value seed2_87746 = t194972; 
(void)({ const Value t194975 = ({ const Value t194974 = ({ Value t194973 = G.ACTS_3783; element(t194973, get(site_87745, NM(1065), SITE(127912))); }); truthy(t194974) ? t194974 : null; }); set(self, NM(1809), t194975, SITE(127913)); t194975; });
(void)({ const Value t194976 = get(site_87745, NM(1065), SITE(127914)); set(self, NM(956), t194976, SITE(127915)); t194976; });
(void)({ const Value t194979 = ({ const Value t194978 = ({ Value t194977 = G.PLACE_3781; element(t194977, get(site_87745, NM(1065), SITE(127916))); }); truthy(t194978) ? t194978 : Value(0.0); }); set(self, NM(53), t194979, SITE(127917)); t194979; });
(void)({ const Value t194980 = seed2_87746; set(self, NM(131), t194980, SITE(127918)); t194980; });
(void)({ const double t194981 = 0.0; set(self, NM(147), Value(t194981), SITE(127919)); t194981; });
(void)({ const double t194982 = 0.0; set(self, NM(140), Value(t194982), SITE(127920)); t194982; });
(void)({ const Value t194983 = Value(object()); set(self, NM(2611), t194983, SITE(127921)); t194983; });
(void)({ const Value t194984 = null; set(self, NM(2040), t194984, SITE(127922)); t194984; });
(void)({ const Value t194985 = Value(array()); set(self, NM(1244), t194985, SITE(127923)); t194985; });
(void)({ const double t194986 = 0.0; set(self, NM(886), Value(t194986), SITE(127924)); t194986; });
(void)({ const double t194987 = 14.0; set(self, NM(514), Value(t194987), SITE(127925)); t194987; });
(void)({ const bool t194988 = false; set(self, NM(950), Value(t194988), SITE(127926)); t194988; });
(void)({ const bool t194989 = false; set(self, NM(1967), Value(t194989), SITE(127927)); t194989; });
(void)({ const double t194990 = 200.0; set(self, NM(298), Value(t194990), SITE(127928)); t194990; });
return self;
}
// where 113294
Value w14583(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_87766 = c[0]; 
Value f3_87767 = get(get(self, NM(2040), SITE(128033)), NM(125), SITE(128034)); double a2_87768 = (less(f3_87767, Value(0.0), 1) ? ({ double t195094 = G.ER_3778; (t195094 + G.OUT4_3780); }) : ({ double t195095 = G.EL_3777; (t195095 - G.OUT4_3780); }));
return Value((a2_87768 - (num(f3_87767) * num(({ const Value t195096 = self; ({ const Value t195097[] = {q2_87766}; invoke(t195096, NM(499), SITE(128035), t195097, uint32_t(1)); }); })))));
}
// canopy2 113965
Value w14593(const Call& c) { (void)c;      
Value c2_87798 = ({ const Value t195176 = global(NM(5), SITE(128101)); ({ const Value t195177[] = {TX(18)}; invoke(t195176, NM(39), SITE(128102), t195177, uint32_t(1)); }); });
(void)({ const double t195179 = ({ const double t195178 = 256.0; set(c2_87798, NM(40), Value(t195178), SITE(128103)); t195178; }); set(c2_87798, NM(27), Value(t195179), SITE(128104)); t195179; });
Value x_87799 = ({ const Value t195180 = c2_87798; ({ const Value t195181[] = {TX(19)}; invoke(t195180, NM(41), SITE(128105), t195181, uint32_t(1)); }); }); double n3_87800 = 12.0;
{ double i_87802 = 0.0;
for (; (i_87802 < n3_87800); (i_87802 = (i_87802 + 1.0))) {
{
double a2_87803 = (((i_87802 / n3_87800) * M_PI) * 2.0); double b_87804 = ((((i_87802 + 1.0) / n3_87800) * M_PI) * 2.0);
(void)({ const Value t195183 = x_87799; invoke(t195183, NM(174), SITE(128106), nullptr, uint32_t(0)); });
(void)({ const Value t195184 = x_87799; ({ const Value t195185[] = {Value((128.0 + (std::cos(a2_87803) * 14.0))), Value((128.0 + (std::sin(a2_87803) * 14.0)))}; invoke(t195184, NM(181), SITE(128107), t195185, uint32_t(2)); }); });
(void)({ const Value t195186 = x_87799; ({ const Value t195187[] = {Value((128.0 + (std::cos(a2_87803) * 118.0))), Value((128.0 + (std::sin(a2_87803) * 118.0)))}; invoke(t195186, NM(180), SITE(128108), t195187, uint32_t(2)); }); });
double e_87805 = ((a2_87803 + b_87804) / 2.0);
(void)({ const Value t195188 = x_87799; ({ const Value t195189[] = {Value((128.0 + (std::cos(e_87805) * 110.0))), Value((128.0 + (std::sin(e_87805) * 110.0))), Value((128.0 + (std::cos(b_87804) * 118.0))), Value((128.0 + (std::sin(b_87804) * 118.0)))}; invoke(t195188, NM(227), SITE(128109), t195189, uint32_t(4)); }); });
(void)({ const Value t195190 = x_87799; ({ const Value t195191[] = {Value((128.0 + (std::cos(b_87804) * 14.0))), Value((128.0 + (std::sin(b_87804) * 14.0)))}; invoke(t195190, NM(180), SITE(128110), t195191, uint32_t(2)); }); });
(void)({ const Value t195192 = x_87799; invoke(t195192, NM(179), SITE(128111), nullptr, uint32_t(0)); });
(void)({ const Value t195193 = (truthy(double(i32(i_87802) & i32(1.0))) ? TX(8912) : TX(8913)); set(x_87799, NM(25), t195193, SITE(128112)); t195193; });
(void)({ const Value t195194 = x_87799; invoke(t195194, NM(176), SITE(128113), nullptr, uint32_t(0)); });
(void)({ const Value t195195 = TX(8914); set(x_87799, NM(173), t195195, SITE(128114)); t195195; });
(void)({ const double t195196 = 2.0; set(x_87799, NM(177), Value(t195196), SITE(128115)); t195196; });
(void)({ const Value t195197 = x_87799; invoke(t195197, NM(178), SITE(128116), nullptr, uint32_t(0)); });
}
} }
Value g_87801 = ({ const Value t195198 = x_87799; ({ const Value t195199[] = {Value(110.0), Value(96.0), Value(20.0), Value(128.0), Value(128.0), Value(120.0)}; invoke(t195198, NM(42), SITE(128117), t195199, uint32_t(6)); }); });
(void)({ const Value t195200 = g_87801; ({ const Value t195201[] = {Value(0.0), TX(1496)}; invoke(t195200, NM(43), SITE(128118), t195201, uint32_t(2)); }); });
(void)({ const Value t195202 = g_87801; ({ const Value t195203[] = {Value(1.0), TX(8915)}; invoke(t195202, NM(43), SITE(128119), t195203, uint32_t(2)); }); });
(void)({ const Value t195204 = TX(6360); set(x_87799, NM(235), t195204, SITE(128120)); t195204; });
(void)({ const Value t195205 = g_87801; set(x_87799, NM(25), t195205, SITE(128121)); t195205; });
(void)({ const Value t195206 = x_87799; ({ const Value t195207[] = {Value(0.0), Value(0.0), Value(256.0), Value(256.0)}; invoke(t195206, NM(44), SITE(128122), t195207, uint32_t(4)); }); });
(void)({ const Value t195208 = TX(101); set(x_87799, NM(235), t195208, SITE(128123)); t195208; });
(void)({ const Value t195209 = TX(8916); set(x_87799, NM(25), t195209, SITE(128124)); t195209; });
(void)({ const Value t195210 = x_87799; ({ const Value t195211[] = {Value(0.0), Value(0.0), Value(9.0), Value(9.0)}; invoke(t195210, NM(44), SITE(128125), t195211, uint32_t(4)); }); });
return c2_87798;
}
// function 114281
Value w14611(const Call& c) { (void)c;   const double mid5_87849 = num(c.fn->held_()[0]);  Value K_87852 = c[0]; 
return f3544(K_87852, mid5_87849, 1700.0);
}
// quad 114529
Value w14626(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_87888 = c[0]; Value b_87889 = c[1]; Value c2_87890 = c[2]; Value d_87891 = c[3]; Value col_87892 = c[4]; Value t195359 = c[5]; if (t195359.undef()) t195359 = Value(3.0); Value k_87893 = t195359; Value t195360 = c[6]; if (t195360.undef()) t195360 = G.Z22_3883; Value wa_87894 = t195360; Value t195361 = c[7]; if (t195361.undef()) t195361 = G.Z22_3883; Value wb_87895 = t195361; Value t195362 = c[8]; if (t195362.undef()) t195362 = G.Z22_3883; Value wc2_87896 = t195362; Value t195363 = c[9]; if (t195363.undef()) t195363 = G.Z22_3883; Value wd_87897 = t195363; Value t195364 = c[10]; if (t195364.undef()) t195364 = col_87892; Value c22_87898 = t195364; 
(void)({ const Value t195365 = self; ({ Arr* t195366 = array(4); t195366->push(a2_87888); t195366->push(col_87892); t195366->push(k_87893); spread(t195366, wa_87894); const Value t195366r = invoke(t195365, NM(466), SITE(128241), t195366->a, uint32_t(t195366->n)); keep(t195366); t195366r; }); });
(void)({ const Value t195367 = self; ({ Arr* t195368 = array(4); t195368->push(b_87889); t195368->push(col_87892); t195368->push(k_87893); spread(t195368, wb_87895); const Value t195368r = invoke(t195367, NM(466), SITE(128242), t195368->a, uint32_t(t195368->n)); keep(t195368); t195368r; }); });
(void)({ const Value t195369 = self; ({ Arr* t195370 = array(4); t195370->push(c2_87890); t195370->push(c22_87898); t195370->push(k_87893); spread(t195370, wc2_87896); const Value t195370r = invoke(t195369, NM(466), SITE(128243), t195370->a, uint32_t(t195370->n)); keep(t195370); t195370r; }); });
(void)({ const Value t195371 = self; ({ Arr* t195372 = array(4); t195372->push(a2_87888); t195372->push(col_87892); t195372->push(k_87893); spread(t195372, wa_87894); const Value t195372r = invoke(t195371, NM(466), SITE(128244), t195372->a, uint32_t(t195372->n)); keep(t195372); t195372r; }); });
(void)({ const Value t195373 = self; ({ Arr* t195374 = array(4); t195374->push(c2_87890); t195374->push(c22_87898); t195374->push(k_87893); spread(t195374, wc2_87896); const Value t195374r = invoke(t195373, NM(466), SITE(128245), t195374->a, uint32_t(t195374->n)); keep(t195374); t195374r; }); });
(void)({ const Value t195375 = self; ({ Arr* t195376 = array(4); t195376->push(d_87891); t195376->push(c22_87898); t195376->push(k_87893); spread(t195376, wd_87897); const Value t195376r = invoke(t195375, NM(466), SITE(128246), t195376->a, uint32_t(t195376->n)); keep(t195376); t195376r; }); });
return undefined;
}
// function 115175
Value w14721(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_88446 = c.fn->held_()[0]; const Value b_88447 = c.fn->held_()[1]; const Value u_88445 = c.fn->held_()[2]; const Value m__88430 = c.fn->held_()[3];  Value v_88449 = c[0]; Value i_88450 = c[1]; 
return ({ const Value t196825[] = {v_88449, ({ const Value t196826[] = {element(get(a2_88446, NM(236), SITE(129528)), i_88450), element(get(b_88447, NM(236), SITE(129529)), i_88450), u_88445}; call(G.mix3_225, undefined, t196826, uint32_t(3)); }), m__88430}; call(G.mix3_225, undefined, t196825, uint32_t(3)); });
}
// strip5 115595
Value f14801(Value oa_88777, Value ob_88778, double h0_88779, double h1_88780, Value col_88781, double k_88782, Value L3_88757, Value R02_88769, Value a2_88774, Value b_88775) { if (missing(k_88782)) k_88782 = 3.0; 
(void)({ const Value t197349 = L3_88757; ({ const Value t197350[] = {({ const Value t197351[] = {a2_88774, oa_88777, Value(h0_88779)}; call(R02_88769, undefined, t197351, uint32_t(3)); }), ({ const Value t197352[] = {b_88775, ob_88778, Value(h0_88779)}; call(R02_88769, undefined, t197352, uint32_t(3)); }), ({ const Value t197353[] = {b_88775, ob_88778, Value(h1_88780)}; call(R02_88769, undefined, t197353, uint32_t(3)); }), ({ const Value t197354[] = {a2_88774, oa_88777, Value(h1_88780)}; call(R02_88769, undefined, t197354, uint32_t(3)); }), col_88781, Value(k_88782)}; invoke(t197349, NM(1650), SITE(129998), t197350, uint32_t(6)); }); });
return undefined;
}
// function 115822
Value w14847(const Call& c) { (void)c;   const Value X_89043 = c.fn->held_()[0];  Value q3_89066 = c[0]; 
return Value((equal(get(q3_89066, NM(56), SITE(130325)), TX(359)) && (({ double t197738 = std::fabs((num(X_89043) - num(get(q3_89066, NM(77), SITE(130326))))); Jmin(t197738, std::fabs((num(X_89043) - num(get(q3_89066, NM(75), SITE(130327)))))); }) < 36.0)));
}
// function 116160
Value w14898(const Call& c) { (void)c;   const Value i_89304 = c.fn->held_()[0];  Value p2_89365 = c[0]; 
return (less(get(i_89304, NM(109), SITE(131332)), Value(0.0), 0) ? Value(({ double t198598 = (-num(get(p2_89365, NM(1688), SITE(131328)))); (t198598 - num(({ const Value t198597 = get(i_89304, NM(879), SITE(131329)); truthy(t198597) ? t198597 : Value(11.0); }))); })) : ({ Value t198600 = get(p2_89365, NM(1689), SITE(131330)); add(t198600, ({ const Value t198599 = get(i_89304, NM(879), SITE(131331)); truthy(t198599) ? t198599 : Value(11.0); })); }));
}
// span6 117105
Value w14993(const Call& c) { (void)c;     Value d_90041 = c[0]; 
Value n3_90042 = ({ const Value t199976 = ({ const Value t199974 = d_90041; ({ const Value t199975[] = {regex(TX(6911), "g")}; invoke(t199974, NM(1075), SITE(132805), t199975, uint32_t(1)); }); }); ({ const Value t199977[] = {global(NM(1073), SITE(132806))}; invoke(t199976, NM(16), SITE(132807), t199977, uint32_t(1)); }); });
if (truthy(({ const Value t199978 = regex(TX(1486), ""); ({ const Value t199979[] = {d_90041}; invoke(t199978, NM(225), SITE(132808), t199979, uint32_t(1)); }); }))) {
return listed({element(n3_90042, 0.0), ({ Value t199980 = element(n3_90042, 0.0); add(t199980, Value((2.0 * num(element(n3_90042, 2.0))))); })});
}
Value l_90043 = Value(array());
{ double i_90044 = 0.0;
for (; ({ double t199982 = (i_90044 + 1.0); less(Value(t199982), lengthOf(n3_90042, SITE(132809)), 0); }); (void)(i_90044 = (i_90044 + 2.0))) {
(void)({ const Value t199983 = l_90043; ({ const Value t199984[] = {element(n3_90042, i_90044)}; invoke(t199983, NM(2), SITE(132810), t199984, uint32_t(1)); }); });
} }
return listed({({ const Value t199985 = global(NM(14), SITE(132811)); ({ Arr* t199986 = array(1); spread(t199986, l_90043); const Value t199986r = invoke(t199985, NM(302), SITE(132812), t199986->a, uint32_t(t199986->n)); keep(t199986); t199986r; }); }), ({ const Value t199987 = global(NM(14), SITE(132813)); ({ Arr* t199988 = array(1); spread(t199988, l_90043); const Value t199988r = invoke(t199987, NM(303), SITE(132814), t199988->a, uint32_t(t199988->n)); keep(t199988); t199988r; }); })});
}
// function 117199
Value w15014(const Call& c) { (void)c;     Value __90124 = c[0]; Value i_90125 = c[1]; 
return Value(!truthy(double(i32(num(i_90125)) & i32(1.0))));
}
// function 118485
Value w15053(const Call& c) { (void)c;     Value q2_90282 = c[0]; 
return ({ const Value t200398 = q2_90282; ({ const Value t200399[] = {TX(1)}; invoke(t200398, NM(17), SITE(133018), t200399, uint32_t(1)); }); });
}
// over 119218
Value w15106(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90407 = c[0]; 
(void)({ const Value t200937 = P15_90407; ({ const Value t200938[] = {({ const Value t200939[] = {Value((-32.0)), Value(147.0), Value(32.0), Value(151.0), Value(1.0)}; call(G.bx_3923, undefined, t200939, uint32_t(5)); }), TX(2594)}; invoke(t200937, NM(196), SITE(133195), t200938, uint32_t(2)); }); });
(void)({ Arr* t200940 = array(5); t200940->push(P15_90407); t200940->push(Value(50.0)); t200940->push(Value(152.0)); t200940->push(Value(163.0)); spread(t200940, (equal(get(get(P15_90407, NM(137), SITE(133198)), NM(591), SITE(133199)), TX(312)) ? get(G.LTS_3960, NM(3055), SITE(133196)) : get(G.LTS_3960, NM(3313), SITE(133197)))); const Value t200940r = call(G.beam_3957, undefined, t200940->a, uint32_t(t200940->n)); keep(t200940); t200940r; });
return undefined;
}
// lid 119832
Value w15145(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90528 = c[0]; 
(void)({ const Value t201659 = P15_90528; ({ const Value t201660[] = {({ const Value t201661[] = {listed({Value((-128.0)), Value(96.0)}), listed({Value(128.0), Value(96.0)}), listed({Value(128.0), Value(150.0)}), listed({Value(60.0), Value(176.0)}), listed({Value((-128.0)), Value(120.0)})}; call(G.pp_3922, undefined, t201661, uint32_t(5)); }), TX(2607), Value(0.85)}; invoke(t201659, NM(196), SITE(133395), t201660, uint32_t(3)); }); });
return undefined;
}
// nose 123359
Value w15419(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91181 = c[0]; 
(void)({ const Value t205561 = P15_91181; ({ const Value t205562[] = {({ const Value t205563[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov_3924, undefined, t205563, uint32_t(4)); }), Value(0.8), TX(2550), Value(0.5)}; invoke(t205561, NM(198), SITE(134596), t205562, uint32_t(4)); }); });
(void)({ const Value t205564[] = {P15_91181, Value(92.0), Value(108.0)}; call(G.deck3_4007, undefined, t205564, uint32_t(3)); });
(void)({ const Value t205565 = P15_91181; ({ const Value t205566[] = {({ const Value t205567[] = {Value(28.0), Value(60.0), Value(42.0), Value(100.0)}; call(G.bx_3923, undefined, t205567, uint32_t(4)); }), TX(2555)}; invoke(t205565, NM(121), SITE(134597), t205566, uint32_t(2)); }); });
return undefined;
}
// function 123472
Value w15431(const Call& c) { (void)c;     Value q2_91201 = c[0]; 
Value hard_91202 = ({ const Value t205649 = q2_91201; ({ const Value t205650[] = {TX(1450)}; invoke(t205649, NM(1089), SITE(134621), t205650, uint32_t(1)); }); }); const Value t205657 = listOf(({ const Value t205655 = ({ const Value t205653 = ({ const Value t205651 = q2_91201; ({ const Value t205652[] = {TX(1450), TX(2)}; invoke(t205651, NM(1561), SITE(134622), t205652, uint32_t(2)); }); }); ({ const Value t205654[] = {TX(1)}; invoke(t205653, NM(20), SITE(134623), t205654, uint32_t(1)); }); }); ({ const Value t205656[] = {global(NM(1073), SITE(134624))}; invoke(t205655, NM(16), SITE(134625), t205656, uint32_t(1)); }); })); Value x_91203 = element(t205657, 0.0); Value y_91204 = element(t205657, 1.0);
return made(SHAPE(2129), {x_91203, y_91204, hard_91202});
}
// rear 125129
Value w15493(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91613 = c[0]; 
Value B13_91614 = ({ const Value t209035[] = {G.S82_4066, TX(9968)}; call(G.hull4_4054, undefined, t209035, uint32_t(2)); });
(void)({ const Value t209036 = P15_91613; ({ const Value t209037[] = {Value(78.0), Value(30.5), Value(24.0)}; invoke(t209036, NM(568), SITE(135799), t209037, uint32_t(3)); }); });
(void)({ const Value t209038 = P15_91613; ({ const Value t209039[] = {({ const Value t209040[] = {TX(9969)}; call(G.m_4053, undefined, t209040, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t209038, NM(196), SITE(135800), t209039, uint32_t(2)); }); });
(void)({ const Value t209041 = P15_91613; ({ const Value t209042[] = {({ const Value t209043[] = {TX(9969)}; call(G.m_4053, undefined, t209043, uint32_t(1)); }), Value(22.0), Value(40.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.5)}), listed({Value(1.0), TX(1477), Value(0.8)})})}; invoke(t209041, NM(251), SITE(135801), t209042, uint32_t(4)); }); });
(void)({ const Value t209044 = P15_91613; ({ const Value t209045[] = {B13_91614}; invoke(t209044, NM(196), SITE(135802), t209045, uint32_t(1)); }); });
(void)({ const Value t209046[] = {P15_91613, B13_91614, Value(186.0), Value(134.4), Value(36.0), Value(70.0)}; call(G.round11_4057, undefined, t209046, uint32_t(6)); });
(void)({ const Value t209047 = P15_91613; ({ const Value t209048[] = {({ const Value t209049[] = {TX(9970)}; call(G.m_4053, undefined, t209049, uint32_t(1)); }), TX(1477)}; invoke(t209047, NM(196), SITE(135803), t209048, uint32_t(2)); }); });
(void)({ const Value t209050 = P15_91613; ({ const Value t209051[] = {({ const Value t209052[] = {TX(9971)}; call(G.m_4053, undefined, t209052, uint32_t(1)); }), Value(99.0), Value(130.0), listed({listed({Value(0.0), TX(1464)}), listed({Value(1.0), listed({Value(62.0), Value(78.0), Value(88.0)})})})}; invoke(t209050, NM(251), SITE(135804), t209051, uint32_t(4)); }); });
(void)({ const Value t209053 = P15_91613; ({ const Value t209054[] = {({ const Value t209055[] = {TX(9972)}; call(G.s_4052, undefined, t209055, uint32_t(1)); }), Value(97.0), Value(131.0), listed({listed({Value(0.0), TX(1470), Value(0.28)}), listed({Value(0.6), TX(1409), Value(0.02)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t209053, NM(1856), SITE(135805), t209054, uint32_t(4)); }); });
Value G17_91615 = ({ const Value t209056[] = {TX(9973)}; call(G.s_4052, undefined, t209056, uint32_t(1)); });
(void)({ const Value t209057 = P15_91613; ({ const Value t209058[] = {G17_91615, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t209057, NM(121), SITE(135806), t209058, uint32_t(2)); }); });
(void)({ const Value t209059 = P15_91613; ({ const Value t209060[] = {G17_91615, Value(0.35), TX(1477), Value(0.7)}; invoke(t209059, NM(1855), SITE(135807), t209060, uint32_t(4)); }); });
(void)({ const Value t209061 = P15_91613; ({ const Value t209062[] = {({ const Value t209063[] = {TX(9974)}; call(G.s_4052, undefined, t209063, uint32_t(1)); }), TX(1477)}; invoke(t209061, NM(121), SITE(135808), t209062, uint32_t(2)); }); });
{ double y_91619 = 45.0;
for (; (y_91619 < 82.0); (void)(y_91619 = (y_91619 + 1.7))) {
(void)({ const Value t209065 = P15_91613; ({ const Value t209066[] = {glue({TX(9975), Value(y_91619), TX(2547), Value((88.0 + ((y_91619 - 45.0) * 0.1))), TX(1), Value(y_91619)}), Value(0.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.55)}; invoke(t209065, NM(1855), SITE(135809), t209066, uint32_t(4)); }); });
} }
for (Walk t209067(listed({listed({Value(84.4), Value(85.0)}), listed({Value(91.6), Value(78.0)}), listed({Value(91.4), Value(61.0)}), listed({Value(81.8), Value(58.0)}), listed({Value(81.6), Value(73.0)}), listed({Value(87.0), Value(41.4)}), listed({Value(79.0), Value(41.0)})})); t209067.next();) { const Value t209068 = listOf(t209067.now()); Value x_91620 = element(t209068, 0.0); Value y_91621 = element(t209068, 1.0);
(void)({ const Value t209069 = P15_91613; ({ const Value t209070[] = {({ const Value t209071[] = {x_91620, y_91621, Value(0.55)}; call(G.ring4_4055, undefined, t209071, uint32_t(3)); }), TX(2594), Value(0.9)}; invoke(t209069, NM(121), SITE(135810), t209070, uint32_t(3)); }); });
}
(void)({ const Value t209072 = P15_91613; ({ const Value t209073[] = {({ const Value t209074[] = {TX(9976)}; call(G.m_4053, undefined, t209074, uint32_t(1)); }), Value(60.0), Value(95.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(0.5), TX(1470), Value(0.02)}), listed({Value(1.0), TX(1409), Value(0.22)})})}; invoke(t209072, NM(251), SITE(135811), t209073, uint32_t(4)); }); });
(void)({ const Value t209075 = P15_91613; ({ const Value t209076[] = {TX(9977), Value(0.45), TX(2550), Value(0.7)}; invoke(t209075, NM(1855), SITE(135812), t209076, uint32_t(4)); }); });
(void)({ const Value t209077 = P15_91613; ({ const Value t209078[] = {TX(9978), Value(0.3), TX(2550), Value(0.4)}; invoke(t209077, NM(1855), SITE(135813), t209078, uint32_t(4)); }); });
(void)({ const Value t209079 = P15_91613; ({ const Value t209080[] = {({ const Value t209081[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box5_4056, undefined, t209081, uint32_t(5)); }), TX(1477)}; invoke(t209079, NM(121), SITE(135814), t209080, uint32_t(2)); }); });
(void)({ const Value t209082 = P15_91613; ({ const Value t209083[] = {({ const Value t209084[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box5_4056, undefined, t209084, uint32_t(5)); }), Value(0.5), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.9)}; invoke(t209082, NM(1855), SITE(135815), t209083, uint32_t(4)); }); });
{ double y_91622 = 67.2;
for (; (y_91622 < 86.0); (void)(y_91622 = (y_91622 + 1.75))) {
{
double e_91623 = ((y_91622 < 70.0) ? ((70.0 - y_91622) * 1.0) : ((y_91622 > 82.0) ? ((y_91622 - 82.0) * 1.0) : 0.0));
(void)({ const Value t209086 = P15_91613; ({ const Value t209087[] = {glue({TX(1694), Value((3.0 + e_91623)), TX(1), Value(y_91622), TX(2547), Value((60.2 - e_91623)), TX(1), Value(y_91622)}), Value(0.55), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t209086, NM(1855), SITE(135816), t209087, uint32_t(4)); }); });
}
} }
for (Walk t209088(listed({listed({Value(8.0), Value(85.9)}), listed({Value(31.6), Value(86.0)}), listed({Value(55.0), Value(85.9)}), listed({Value(8.0), Value(65.7)}), listed({Value(31.6), Value(65.6)}), listed({Value(55.0), Value(65.7)}), listed({Value(2.4), Value(75.8)}), listed({Value(60.8), Value(75.8)})})); t209088.next();) { const Value t209089 = listOf(t209088.now()); Value x_91624 = element(t209089, 0.0); Value y_91625 = element(t209089, 1.0);
(void)({ const Value t209090 = P15_91613; ({ const Value t209091[] = {({ const Value t209092[] = {x_91624, y_91625, Value(0.5)}; call(G.ring4_4055, undefined, t209092, uint32_t(3)); }), TX(2594), Value(0.9)}; invoke(t209090, NM(121), SITE(135817), t209091, uint32_t(3)); }); });
}
Value L3_91616 = ({ const Value t209093[] = {TX(9979)}; call(G.s_4052, undefined, t209093, uint32_t(1)); });
(void)({ const Value t209094 = P15_91613; ({ const Value t209095[] = {TX(46), ({ const Value t209096[] = {TX(9980)}; call(G.s_4052, undefined, t209096, uint32_t(1)); }), listed({Value(118.0), Value(20.0), Value(20.0)})}; invoke(t209094, NM(272), SITE(135818), t209095, uint32_t(3)); }); });
(void)({ const Value t209097 = P15_91613; ({ const Value t209098[] = {TX(1905), ({ const Value t209099[] = {TX(9981)}; call(G.s_4052, undefined, t209099, uint32_t(1)); })}; invoke(t209097, NM(272), SITE(135819), t209098, uint32_t(2)); }); });
(void)({ const Value t209100 = P15_91613; ({ const Value t209101[] = {TX(2569), ({ const Value t209102[] = {TX(9982)}; call(G.s_4052, undefined, t209102, uint32_t(1)); })}; invoke(t209100, NM(272), SITE(135820), t209101, uint32_t(2)); }); });
(void)({ const Value t209103 = P15_91613; ({ const Value t209104[] = {L3_91616, Value(65.0), Value(88.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.45), TX(1477), Value(0.0)}), listed({Value(0.5), TX(1628), Value(0.1)}), listed({Value(1.0), TX(1628), Value(0.06)})})}; invoke(t209103, NM(1856), SITE(135821), t209104, uint32_t(4)); }); });
(void)({ const Value t209105 = P15_91613; ({ const Value t209106[] = {TX(9983), Value(0.5), TX(1477), Value(0.7)}; invoke(t209105, NM(1855), SITE(135822), t209106, uint32_t(4)); }); });
(void)({ const Value t209107 = P15_91613; ({ const Value t209108[] = {L3_91616, Value(0.7), TX(1477), Value(0.9)}; invoke(t209107, NM(1855), SITE(135823), t209108, uint32_t(4)); }); });
(void)({ const Value t209109 = P15_91613; ({ const Value t209110[] = {({ const Value t209111[] = {TX(9984)}; call(G.s_4052, undefined, t209111, uint32_t(1)); }), Value(59.0), Value(65.0), listed({listed({Value(0.0), TX(1470), Value(0.35)}), listed({Value(1.0), TX(1409), Value(0.1)})})}; invoke(t209109, NM(1856), SITE(135824), t209110, uint32_t(4)); }); });
(void)({ const Value t209112 = P15_91613; ({ const Value t209113[] = {TX(9985), Value(0.3), TX(2550), Value(0.4)}; invoke(t209112, NM(1855), SITE(135825), t209113, uint32_t(4)); }); });
Value U2_91617 = ({ const Value t209114[] = {TX(9986)}; call(G.m_4053, undefined, t209114, uint32_t(1)); });
(void)({ const Value t209115 = P15_91613; ({ const Value t209116[] = {U2_91617}; invoke(t209115, NM(196), SITE(135826), t209116, uint32_t(1)); }); });
(void)({ const Value t209117 = P15_91613; ({ const Value t209118[] = {U2_91617, Value(39.0), Value(59.2), listed({listed({Value(0.0), TX(1816), Value(0.8)}), listed({Value(0.35), TX(1470), Value(0.45)}), listed({Value(0.8), TX(1409), Value(0.05)}), listed({Value(1.0), TX(1409), Value(0.45)})})}; invoke(t209117, NM(251), SITE(135827), t209118, uint32_t(4)); }); });
(void)({ const Value t209119 = P15_91613; ({ const Value t209120[] = {U2_91617, Value(0.4), TX(2550), Value(0.65)}; invoke(t209119, NM(198), SITE(135828), t209120, uint32_t(4)); }); });
(void)({ const Value t209121 = P15_91613; ({ const Value t209122[] = {({ const Value t209123[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box5_4056, undefined, t209123, uint32_t(5)); }), TX(1470), Value(0.35)}; invoke(t209121, NM(196), SITE(135829), t209122, uint32_t(3)); }); });
{ double y_91626 = 46.9; double q2_91627 = 0.0;
for (; (y_91626 < 54.4); (void)(y_91626 = (y_91626 + 0.95)), (q2_91627 = (q2_91627 + 1.0))) {
{ double x_91628 = (0.55 + (Jmod(q2_91627, 2.0) * 0.55));
for (; (x_91628 < 67.6); (void)(x_91628 = (x_91628 + 1.1))) {
(void)({ const Value t209126 = P15_91613; ({ const Value t209127[] = {({ const Value t209128[] = {Value(x_91628), Value(y_91626), Value(0.34)}; call(G.ring4_4055, undefined, t209128, uint32_t(3)); }), TX(1477), Value(0.85)}; invoke(t209126, NM(121), SITE(135830), t209127, uint32_t(3)); }); });
} }
} }
(void)({ const Value t209129 = P15_91613; ({ const Value t209130[] = {({ const Value t209131[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box5_4056, undefined, t209131, uint32_t(5)); }), Value(0.25), TX(2550), Value(0.5)}; invoke(t209129, NM(1855), SITE(135831), t209130, uint32_t(4)); }); });
(void)({ const Value t209132 = P15_91613; ({ const Value t209133[] = {TX(9987), Value(0.3), TX(2550), Value(0.4)}; invoke(t209132, NM(1855), SITE(135832), t209133, uint32_t(4)); }); });
(void)({ const Value t209134 = P15_91613; ({ const Value t209135[] = {Value(17.0), Value(30.0), Value(4.0), Value(4.0), Value(false)}; invoke(t209134, NM(772), SITE(135833), t209135, uint32_t(5)); }); });
Value T5_91618 = ({ const Value t209136[] = {TX(9988)}; call(G.m_4053, undefined, t209136, uint32_t(1)); });
(void)({ const Value t209137 = P15_91613; ({ const Value t209138[] = {T5_91618}; invoke(t209137, NM(196), SITE(135834), t209138, uint32_t(1)); }); });
(void)({ const Value t209139 = P15_91613; ({ const Value t209140[] = {T5_91618, Value(95.0), Value(111.0), listed({listed({Value(0.0), TX(1470), Value(0.18)}), listed({Value(0.5), TX(1470), Value(0.1)}), listed({Value(0.62), TX(1470), Value(0.5)}), listed({Value(0.8), TX(1470), Value(0.18)}), listed({Value(1.0), TX(1409), Value(0.35)})})}; invoke(t209139, NM(251), SITE(135835), t209140, uint32_t(4)); }); });
(void)({ const Value t209141 = P15_91613; ({ const Value t209142[] = {TX(9989), Value(0.45), TX(2550), Value(0.8)}; invoke(t209141, NM(198), SITE(135836), t209142, uint32_t(4)); }); });
(void)({ const Value t209143 = P15_91613; ({ const Value t209144[] = {TX(9990), Value(0.25), TX(2550), Value(0.3)}; invoke(t209143, NM(198), SITE(135837), t209144, uint32_t(4)); }); });
(void)({ const Value t209145 = P15_91613; ({ const Value t209146[] = {({ const Value t209147[] = {TX(9991)}; call(G.m_4053, undefined, t209147, uint32_t(1)); }), TX(1477), Value(0.75)}; invoke(t209145, NM(196), SITE(135838), t209146, uint32_t(3)); }); });
if (!truthy(get(get(P15_91613, NM(137), SITE(135839)), NM(1006), SITE(135840)))) {
{
Value W9_91629 = ({ const Value t209148[] = {TX(9992)}; call(G.m_4053, undefined, t209148, uint32_t(1)); });
(void)({ const Value t209149 = P15_91613; ({ const Value t209150[] = {W9_91629}; invoke(t209149, NM(196), SITE(135841), t209150, uint32_t(1)); }); });
(void)({ const Value t209151 = P15_91613; ({ const Value t209152[] = {W9_91629, Value(113.6), Value(130.6), listed({listed({Value(0.0), TX(1816), Value(0.75)}), listed({Value(0.2), TX(1470), Value(0.75)}), listed({Value(0.5), TX(1470), Value(0.38)}), listed({Value(0.85), TX(1409), Value(0.02)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t209151, NM(251), SITE(135842), t209152, uint32_t(4)); }); });
(void)({ const Value t209153 = P15_91613; ({ const Value t209154[] = {TX(9993), Value(0.35), TX(2550), Value(0.5)}; invoke(t209153, NM(198), SITE(135843), t209154, uint32_t(4)); }); });
(void)({ const Value t209155 = P15_91613; ({ const Value t209156[] = {TX(9994), Value(0.5), TX(1409), Value(0.7)}; invoke(t209155, NM(198), SITE(135844), t209156, uint32_t(4)); }); });
(void)({ const Value t209157 = P15_91613; ({ const Value t209158[] = {TX(9995), Value(0.4), TX(2550), Value(0.6)}; invoke(t209157, NM(198), SITE(135845), t209158, uint32_t(4)); }); });
Value V4_91630 = ({ const Value t209159[] = {TX(9996)}; call(G.s_4052, undefined, t209159, uint32_t(1)); });
(void)({ const Value t209160 = P15_91613; ({ const Value t209161[] = {V4_91630}; invoke(t209160, NM(121), SITE(135846), t209161, uint32_t(1)); }); });
(void)({ const Value t209162 = P15_91613; ({ const Value t209163[] = {V4_91630, Value(95.0), Value(131.0), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(0.45), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.25)})})}; invoke(t209162, NM(1856), SITE(135847), t209163, uint32_t(4)); }); });
(void)({ const Value t209164 = P15_91613; ({ const Value t209165[] = {V4_91630, Value(0.35), TX(2550), Value(0.6)}; invoke(t209164, NM(1855), SITE(135848), t209165, uint32_t(4)); }); });
Value E2_91631 = ({ const Value t209166[] = {TX(9997)}; call(G.s_4052, undefined, t209166, uint32_t(1)); });
(void)({ const Value t209167 = P15_91613; ({ const Value t209168[] = {E2_91631}; invoke(t209167, NM(121), SITE(135849), t209168, uint32_t(1)); }); });
(void)({ const Value t209169 = P15_91613; ({ const Value t209170[] = {E2_91631, Value(110.0), Value(133.0), listed({listed({Value(0.0), TX(1470), Value(0.5)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t209169, NM(1856), SITE(135850), t209170, uint32_t(4)); }); });
(void)({ const Value t209171 = P15_91613; ({ const Value t209172[] = {E2_91631, Value(0.35), TX(2550), Value(0.7)}; invoke(t209171, NM(1855), SITE(135851), t209172, uint32_t(4)); }); });
}
}
(void)({ const Value t209173 = P15_91613; ({ const Value t209174[] = {Value((-31.0)), Value(101.0), Value(46.0), Value(11.0)}; invoke(t209173, NM(600), SITE(135852), t209174, uint32_t(4)); }); });
return undefined;
}
// draw 127737
Value w15608(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92260 = c[0]; 
(void)({ const Value t214409[] = {P15_92260, TX(10962), Value(2.6), TX(2576)}; call(G.tube6_4103, undefined, t214409, uint32_t(4)); });
(void)({ const Value t214410[] = {P15_92260, ({ const Value t214411[] = {TX(10963)}; call(G.run4_4080, undefined, t214411, uint32_t(1)); }), Value(1.1), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}; call(G.tube6_4103, undefined, t214410, uint32_t(5)); });
(void)({ const Value t214412 = P15_92260; ({ const Value t214413[] = {({ const Value t214414[] = {Value(24.0), Value((-4.6)), Value(6.4), Value(7.0), Value(1.4)}; call(G.box6_4082, undefined, t214414, uint32_t(5)); }), TX(1477)}; invoke(t214412, NM(121), SITE(137596), t214413, uint32_t(2)); }); });
(void)({ const Value t214415 = P15_92260; ({ const Value t214416[] = {({ const Value t214417[] = {Value(27.0), Value(0.4), Value(1.1)}; call(G.ov2_4081, undefined, t214417, uint32_t(3)); }), TX(45), Value(0.9)}; invoke(t214415, NM(121), SITE(137597), t214416, uint32_t(3)); }); });
(void)({ const Value t214418[] = {P15_92260, TX(10964), Value(5.6), TX(1477), Value(0.1)}; call(G.tube6_4103, undefined, t214418, uint32_t(5)); });
(void)({ const Value t214419 = P15_92260; ({ const Value t214420[] = {({ const Value t214421[] = {Value(20.0), Value(3.0), Value(5.0), Value(5.0), Value(1.2)}; call(G.box6_4082, undefined, t214421, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t214419, NM(121), SITE(137598), t214420, uint32_t(2)); }); });
return undefined;
}
// function 132743
Value w15822(const Call& c) { (void)c;   const Value s2_93574 = c.fn->held_()[0];  const Value t223064 = listOf(c[0]); Value x_93578 = element(t223064, 0.0); Value y_93579 = element(t223064, 1.0); 
return glue({Value((num(s2_93574) * num(x_93578))), TX(1), y_93579});
}
// dash 133205
Value w15836(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93703 = c[0]; 
(void)({ const Value t223768 = P15_93703; ({ const Value t223769[] = {({ const Value t223770[] = {Value(25.0), Value(24.4), Value(22.0), Value(6.8), Value(2.6)}; call(G.box6_4082, undefined, t223770, uint32_t(5)); }), TX(1477)}; invoke(t223768, NM(196), SITE(141233), t223769, uint32_t(2)); }); });
(void)({ const Value t223771 = P15_93703; ({ const Value t223772[] = {({ const Value t223773[] = {Value(26.2), Value(25.6), Value(19.6), Value(4.4), Value(1.6)}; call(G.box6_4082, undefined, t223773, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t223771, NM(251), SITE(141234), t223772, uint32_t(4)); }); });
(void)({ const Value t223774 = P15_93703; ({ const Value t223775[] = {({ const Value t223776[] = {Value(35.0), Value(31.0), Value(2.4), Value(18.0)}; call(G.box6_4082, undefined, t223776, uint32_t(4)); }), TX(1477)}; invoke(t223774, NM(196), SITE(141235), t223775, uint32_t(2)); }); });
(void)({ const Value t223777 = P15_93703; ({ const Value t223778[] = {({ const Value t223779[] = {TX(12846)}; call(G.run4_4080, undefined, t223779, uint32_t(1)); }), Value(0.8), TX(1477), Value(0.9)}; invoke(t223777, NM(198), SITE(141236), t223778, uint32_t(4)); }); });
Value d_93704 = ({ const Value t223780[] = {TX(12847)}; call(G.shut_4079, undefined, t223780, uint32_t(1)); });
(void)({ const Value t223781 = P15_93703; ({ const Value t223782[] = {d_93704, listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t223781, NM(196), SITE(141237), t223782, uint32_t(2)); }); });
(void)({ const Value t223783 = P15_93703; ({ const Value t223784[] = {d_93704, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(78.0)})}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(125.0)})})})}; invoke(t223783, NM(251), SITE(141238), t223784, uint32_t(4)); }); });
for (Walk t223785(listed({Value(46.0), Value(86.0)})); t223785.next();) { Value x_93706 = t223785.now();
{
(void)({ const Value t223786 = P15_93703; ({ const Value t223787[] = {({ const Value t223788[] = {x_93706, Value((-23.8)), Value(4.6), Value(0.9)}; call(G.ov2_4081, undefined, t223788, uint32_t(4)); }), Value(0.4), TX(1477), Value(0.7)}; invoke(t223786, NM(198), SITE(141239), t223787, uint32_t(4)); }); });
(void)({ const Value t223789 = P15_93703; ({ const Value t223790[] = {({ const Value t223791[] = {x_93706, Value((-23.8)), Value(3.4), Value(0.5)}; call(G.ov2_4081, undefined, t223791, uint32_t(4)); }), TX(1477), Value(0.4)}; invoke(t223789, NM(196), SITE(141240), t223790, uint32_t(3)); }); });
}
}
(void)({ const Value t223792 = P15_93703; ({ const Value t223793[] = {({ const Value t223794[] = {TX(12848)}; call(G.shut_4079, undefined, t223794, uint32_t(1)); }), TX(1477)}; invoke(t223792, NM(196), SITE(141241), t223793, uint32_t(2)); }); });
(void)({ const Value t223795 = P15_93703; ({ const Value t223796[] = {({ const Value t223797[] = {TX(12849)}; call(G.shut_4079, undefined, t223797, uint32_t(1)); }), Value((-49.0)), Value((-36.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.16), listed({Value(150.0), Value(157.0), Value(161.0)})}), listed({Value(0.24), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(0.8), listed({Value(132.0), Value(139.0), Value(143.0)})}), listed({Value(1.0), listed({Value(176.0), Value(182.0), Value(186.0)})})})}; invoke(t223795, NM(251), SITE(141242), t223796, uint32_t(4)); }); });
(void)({ const Value t223798 = P15_93703; ({ const Value t223799[] = {TX(12850), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t223798, NM(198), SITE(141243), t223799, uint32_t(4)); }); });
(void)({ const Value t223800 = P15_93703; ({ const Value t223801[] = {TX(12851), Value(0.6), TX(1477), Value(0.7)}; invoke(t223800, NM(198), SITE(141244), t223801, uint32_t(4)); }); });
(void)({ const Value t223802 = P15_93703; ({ const Value t223803[] = {({ const Value t223804[] = {TX(12852)}; call(G.shut_4079, undefined, t223804, uint32_t(1)); }), Value((-70.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(86.0), Value(92.0), Value(96.0)})}), listed({Value(1.0), listed({Value(128.0), Value(135.0), Value(139.0)})})})}; invoke(t223802, NM(251), SITE(141245), t223803, uint32_t(4)); }); });
(void)({ const Value t223805 = P15_93703; ({ const Value t223806[] = {({ const Value t223807[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box6_4082, undefined, t223807, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t223805, NM(196), SITE(141246), t223806, uint32_t(2)); }); });
(void)({ const Value t223808 = P15_93703; ({ const Value t223809[] = {({ const Value t223810[] = {Value(38.0), Value((-44.6)), Value(19.0), Value(6.0), Value(0.7)}; call(G.box6_4082, undefined, t223810, uint32_t(5)); }), Value(0.4), TX(2577), Value(0.8)}; invoke(t223808, NM(198), SITE(141247), t223809, uint32_t(4)); }); });
(void)({ const Value t223811 = P15_93703; ({ const Value t223812[] = {({ const Value t223813[] = {Value(43.0), Value((-42.8)), Value(9.4), Value(2.6), Value(0.3)}; call(G.box6_4082, undefined, t223813, uint32_t(5)); }), listed({Value(62.0), Value(86.0), Value(88.0)})}; invoke(t223811, NM(196), SITE(141248), t223812, uint32_t(2)); }); });
for (Walk t223814(listed({Value(40.4), Value(54.8)})); t223814.next();) { Value x_93707 = t223814.now();
(void)({ const Value t223815 = P15_93703; ({ const Value t223816[] = {({ const Value t223817[] = {x_93707, Value((-41.6)), Value(1.3)}; call(G.ov2_4081, undefined, t223817, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t223815, NM(196), SITE(141249), t223816, uint32_t(2)); }); });
}
(void)({ const Value t223818 = P15_93703; ({ const Value t223819[] = {({ const Value t223820[] = {Value(62.0), Value((-44.0)), Value(13.0), Value(5.0), Value(0.8)}; call(G.box6_4082, undefined, t223820, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t223818, NM(196), SITE(141250), t223819, uint32_t(2)); }); });
for (Walk t223821(listed({listed({Value((-40.8)), Value(66.0)}), listed({Value((-42.4)), Value(71.0)})})); t223821.next();) { const Value t223822 = listOf(t223821.now()); Value y_93708 = element(t223822, 0.0); Value x_93709 = element(t223822, 1.0);
{
(void)({ const Value t223823 = P15_93703; ({ const Value t223824[] = {glue({TX(12853), y_93708, TX(12854)}), Value(0.4), listed({Value(96.0), Value(101.0), Value(105.0)})}; invoke(t223823, NM(198), SITE(141251), t223824, uint32_t(3)); }); });
(void)({ const Value t223825 = P15_93703; ({ const Value t223826[] = {({ const Value t223827[] = {x_93709, Value((num(y_93708) - 0.7)), Value(2.0), Value(1.4), Value(0.3)}; call(G.box6_4082, undefined, t223827, uint32_t(5)); }), TX(2594)}; invoke(t223825, NM(196), SITE(141252), t223826, uint32_t(2)); }); });
}
}
for (Walk t223828(listed({Value((-48.0)), Value((-42.4)), Value((-36.8))})); t223828.next();) { Value x_93710 = t223828.now();
{
(void)({ const Value t223829 = P15_93703; ({ const Value t223830[] = {({ const Value t223831[] = {x_93710, Value((-41.4)), Value(2.1)}; call(G.ov2_4081, undefined, t223831, uint32_t(3)); }), TX(1477)}; invoke(t223829, NM(196), SITE(141253), t223830, uint32_t(2)); }); });
(void)({ const Value t223832 = P15_93703; ({ const Value t223833[] = {({ const Value t223834[] = {x_93710, Value((-41.4)), Value(1.9)}; call(G.ov2_4081, undefined, t223834, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(95.0), Value(99.0)})}; invoke(t223832, NM(198), SITE(141254), t223833, uint32_t(3)); }); });
(void)({ const Value t223835 = P15_93703; ({ const Value t223836[] = {({ const Value t223837[] = {x_93710, Value((-41.4)), Value(0.7)}; call(G.ov2_4081, undefined, t223837, uint32_t(3)); }), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.7)}; invoke(t223835, NM(196), SITE(141255), t223836, uint32_t(3)); }); });
}
}
(void)({ const Value t223838[] = {P15_93703, Value(84.0), Value((-43.6)), Value(15.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent3_4090, undefined, t223838, uint32_t(7)); });
(void)({ const Value t223839[] = {P15_93703, Value((-70.0)), Value((-43.6)), Value(13.0), Value(4.6), Value(2.0), Value(3.0)}; call(G.vent3_4090, undefined, t223839, uint32_t(7)); });
Value h4_93705 = ({ const Value t223840[] = {TX(12855)}; call(G.shut_4079, undefined, t223840, uint32_t(1)); });
(void)({ const Value t223841 = P15_93703; ({ const Value t223842[] = {h4_93705, listed({Value(40.0), Value(43.0), Value(45.0)})}; invoke(t223841, NM(196), SITE(141256), t223842, uint32_t(2)); }); });
(void)({ const Value t223843 = P15_93703; ({ const Value t223844[] = {h4_93705, Value((-30.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(65.0)})}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)})})})}; invoke(t223843, NM(251), SITE(141257), t223844, uint32_t(4)); }); });
(void)({ const Value t223845 = P15_93703; ({ const Value t223846[] = {({ const Value t223847[] = {TX(12856)}; call(G.shut_4079, undefined, t223847, uint32_t(1)); }), Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(74.0)})}), listed({Value(0.7), listed({Value(70.0), Value(79.0), Value(88.0)})}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(42.0)})})})}; invoke(t223845, NM(251), SITE(141258), t223846, uint32_t(4)); }); });
(void)({ const Value t223848 = P15_93703; ({ const Value t223849[] = {({ const Value t223850[] = {TX(12857)}; call(G.run4_4080, undefined, t223850, uint32_t(1)); }), Value(0.7), TX(1477), Value(0.8)}; invoke(t223848, NM(198), SITE(141259), t223849, uint32_t(4)); }); });
(void)({ const Value t223851 = P15_93703; ({ const Value t223852[] = {({ const Value t223853[] = {TX(12858)}; call(G.shut_4079, undefined, t223853, uint32_t(1)); }), Value((-70.0)), Value((-57.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(43.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t223851, NM(251), SITE(141260), t223852, uint32_t(4)); }); });
(void)({ const Value t223854 = P15_93703; ({ const Value t223855[] = {({ const Value t223856[] = {TX(12859)}; call(G.run4_4080, undefined, t223856, uint32_t(1)); }), Value(1.3), TX(2576), Value(1.0)}; invoke(t223854, NM(198), SITE(141261), t223855, uint32_t(4)); }); });
(void)({ const Value t223857 = P15_93703; ({ const Value t223858[] = {({ const Value t223859[] = {Value(43.7), Value((-48.0)), Value(2.9)}; call(G.ov2_4081, undefined, t223859, uint32_t(3)); }), Value((-51.0)), Value((-45.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)})}), listed({Value(0.45), listed({Value(150.0), Value(158.0), Value(162.0)})}), listed({Value(1.0), listed({Value(226.0), Value(232.0), Value(235.0)})})})}; invoke(t223857, NM(251), SITE(141262), t223858, uint32_t(4)); }); });
(void)({ const Value t223860 = P15_93703; ({ const Value t223861[] = {({ const Value t223862[] = {Value(42.9), Value((-46.9)), Value(0.9), Value(0.7)}; call(G.ov2_4081, undefined, t223862, uint32_t(4)); }), TX(1628), Value(0.7)}; invoke(t223860, NM(196), SITE(141263), t223861, uint32_t(3)); }); });
return undefined;
}
// T44 134353
Value w15881(const Call& c) { (void)c;     Value P15_93940 = c[0]; 
return ({ const Value t226100 = get(get(P15_93940, NM(137), SITE(142015)), NM(595), SITE(142016)); truthy(t226100) ? t226100 : (truthy(get(get(P15_93940, NM(137), SITE(142017)), NM(1086), SITE(142018))) ? TX(2607) : listed({Value(232.0), Value(196.0), Value(28.0)})); });
}
// draw 135417
Value w15969(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94466 = c[0]; Value L3_94467 = c[1]; Value X_94468 = c[2]; 
Value q2_94469 = ({ const Value t227984[] = {Value((num(L3_94467) * 0.5))}; call(X_94468, undefined, t227984, uint32_t(1)); }); Value y_94470 = ({ const Value t227985 = get(get(P15_94466, NM(137), SITE(142564)), NM(595), SITE(142565)); truthy(t227985) ? t227985 : listed({Value(232.0), Value(196.0), Value(28.0)}); });
(void)({ const Value t227986 = P15_94466; ({ const Value t227987[] = {({ const Value t227988[] = {Value(((-num(q2_94469)) * 0.13)), Value((num(L3_94467) * 0.02)), Value((num(q2_94469) * 0.13)), Value((num(L3_94467) * 0.97)), Value(0.0)}; call(G.box8_4257, undefined, t227988, uint32_t(5)); }), y_94470}; invoke(t227986, NM(196), SITE(142566), t227987, uint32_t(2)); }); });
(void)({ const Value t227989 = P15_94466; ({ const Value t227990[] = {({ const Value t227991[] = {Value(((-num(q2_94469)) * 0.48)), Value((num(L3_94467) * 0.6)), Value((num(q2_94469) * 0.48)), Value((num(L3_94467) * 0.84)), Value((num(q2_94469) * 0.44))}; call(G.box8_4257, undefined, t227991, uint32_t(5)); }), listed({Value(226.0), Value(229.0), Value(229.0)})}; invoke(t227989, NM(196), SITE(142567), t227990, uint32_t(2)); }); });
(void)({ const Value t227992 = P15_94466; ({ const Value t227993[] = {({ const Value t227994[] = {Value(((-num(q2_94469)) * 0.07)), Value((num(L3_94467) * 0.2)), Value((num(q2_94469) * 0.07)), Value((num(L3_94467) * 0.235)), Value(1.0)}; call(G.box8_4257, undefined, t227994, uint32_t(5)); }), TX(1477)}; invoke(t227992, NM(196), SITE(142568), t227993, uint32_t(2)); }); });
(void)({ const Value t227995 = P15_94466; ({ const Value t227996[] = {glue({TX(1694), ({ const Value t227997[] = {Value(((-num(q2_94469)) * 0.9))}; call(G.N5_4247, undefined, t227997, uint32_t(1)); }), TX(1), ({ const Value t227998[] = {Value((num(L3_94467) * 0.34))}; call(G.N5_4247, undefined, t227998, uint32_t(1)); }), TX(2547), ({ const Value t227999[] = {Value((num(q2_94469) * 0.9))}; call(G.N5_4247, undefined, t227999, uint32_t(1)); }), TX(1), ({ const Value t228000[] = {Value((num(L3_94467) * 0.34))}; call(G.N5_4247, undefined, t228000, uint32_t(1)); })}), Value(0.4), TX(1477), Value(0.5)}; invoke(t227995, NM(198), SITE(142569), t227996, uint32_t(4)); }); });
return undefined;
}
// quad 135626
Value w16001(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94594 = c[0]; Value n3_94595 = c[1]; Value col_94596 = c[2]; Value uv_94597 = c[3]; 
if (!truthy(({ const Value t228241 = global(NM(169), SITE(142650)); ({ const Value t228242[] = {element(n3_94595, 0.0)}; invoke(t228241, NM(1492), SITE(142651), t228242, uint32_t(1)); }); }))) {
(void)(n3_94595 = listed({n3_94595, n3_94595, n3_94595, n3_94595}));
}

(void)({ const Value t228243 = self; ({ const Value t228244[] = {f16002(p_94594), f16002(n3_94595), col_94596, f16002(uv_94597)}; invoke(t228243, NM(3320), SITE(142652), t228244, uint32_t(4)); }); });
(void)({ const Value t228245 = self; ({ const Value t228246[] = {f16003(p_94594), f16003(n3_94595), col_94596, f16003(uv_94597)}; invoke(t228245, NM(3320), SITE(142653), t228246, uint32_t(4)); }); });
return undefined;
}
// T5 135740
Value f16037(double a3_94762, double b2_94763, double u_94764, Value d_94758, double C6_94759, double y_94743) { 
return listed({Value((num(d_94758) * ((18.0 + (a3_94762 * C6_94759)) + (b2_94763 * C6_94759)))), Value((((y_94743 + 34.0) - (a3_94762 * C6_94759)) + (b2_94763 * C6_94759))), Value(f16035(Value(u_94764)))});
}
// function 136035
Value w16067(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* e_94858 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value map_94854 = c.fn->held_()[1]; const Value k_94855 = c.fn->held_()[2];  Value i_94861 = c[0]; Value n3_94862 = c[1]; 
Value mine5_94863 = ({ const Value t228735 = ({ const Value t228734 = get(i_94861, NM(462), SITE(143071)); truthy(t228734) ? t228734 : get(i_94861, NM(250), SITE(143072)); }); truthy(t228735) ? t228735 : Value(0.0); });
if (truthy(({ const Value t228738 = get(i_94861, NM(885), SITE(143073)); !truthy(t228738) ? t228738 : Value(!equal(({ const Value t228736 = get(e_94858->v, NM(456), SITE(143074)); ({ const Value t228737[] = {n3_94862}; invoke(t228736, NM(191), SITE(143075), t228737, uint32_t(1)); }); }), mine5_94863)); }))) {
{
(void)({ const Value t228739 = get(e_94858->v, NM(456), SITE(143076)); ({ const Value t228740[] = {n3_94862, mine5_94863}; invoke(t228739, NM(194), SITE(143077), t228740, uint32_t(2)); }); });
(void)({ const Value t228741 = self; ({ const Value t228742[] = {TX(13506), get(self, NM(1876), SITE(143078)), map_94854, k_94855, n3_94862, (truthy(({ const Value t228753 = get(i_94861, NM(250), SITE(143102)); truthy(t228753) ? t228753 : get(i_94861, NM(462), SITE(143103)); })) ? made(SHAPE(2176), {f16064(get(i_94861, NM(250), SITE(143079))), f16064(get(i_94861, NM(1065), SITE(143080))), f16064(({ Value t228744; t228744 = ({ const Value t228745 = get(i_94861, NM(1720), SITE(143081)); if (t228745.none()) goto L228743; get(t228745, NM(147), SITE(143082)); }); L228743: t228744; })), Value((truthy(get(i_94861, NM(1720), SITE(143091))) ? ({ const double t228749 = ({ double t228748 = ({ Value t228746 = get(get(i_94861, NM(1720), SITE(143083)), NM(240), SITE(143084)); (num(t228746) - num(get(get(i_94861, NM(1720), SITE(143085)), NM(239), SITE(143086)))); }); Jmax(t228748, (({ Value t228747 = get(get(i_94861, NM(1720), SITE(143087)), NM(238), SITE(143088)); (num(t228747) - num(get(get(i_94861, NM(1720), SITE(143089)), NM(237), SITE(143090)))); }) / 2.0)); }); truthy(t228749) ? t228749 : 0.0; }) : 0.0)), f16064(get(i_94861, NM(462), SITE(143092))), f16064(get(i_94861, NM(268), SITE(143093))), get(i_94861, NM(3278), SITE(143094)), get(i_94861, NM(108), SITE(143095)), ({ Value t228751; t228751 = ({ const Value t228752 = get(i_94861, NM(1720), SITE(143096)); if (t228752.none()) goto L228750; get(t228752, NM(219), SITE(143097)); }); L228750: t228751; }), get(i_94861, NM(1722), SITE(143098))}) : (truthy(get(i_94861, NM(818), SITE(143101))) ? made(SHAPE(2177), {get(i_94861, NM(818), SITE(143099)), get(i_94861, NM(108), SITE(143100))}) : null))}; invoke(t228741, NM(994), SITE(143104), t228742, uint32_t(6)); }); });
}
}
return undefined;
}
// get 136117
Value w16077(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_94884 = c[0]; 
return ({ const Value t228824 = get(self, NM(137), SITE(143180)); ({ const Value t228825[] = {id_94884}; invoke(t228824, NM(191), SITE(143181), t228825, uint32_t(1)); }); });
}
// function 136134
Value w16079(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t228830; t228830 = ({ const Value t228831 = get(self, NM(665), SITE(143186)); if (t228831.none()) goto L228829; invoke(t228831, NM(3332), SITE(143187), nullptr, uint32_t(0)); }); L228829: t228830; });
(void)({ const Value t228832 = null; set(self, NM(665), t228832, SITE(143188)); t228832; });
Value s2_94886 = get(self, NM(336), SITE(143189));
if (truthy(s2_94886)) {
(void)({ const double t228833 = 0.0; set(s2_94886, NM(2769), Value(t228833), SITE(143190)); t228833; });
}
return undefined;
}
// step 136224
Value w16092(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t228916 = c[0]; if (t228916.undef()) t228916 = Value(1200000.0); Value most_94908 = t228916; Value t228917 = c[1]; if (t228917.undef()) t228917 = Value(6.0); Value made4_94909 = t228917; Value t228918 = c[2]; if (t228918.undef()) t228918 = Value(5.0); Value long5_94910 = t228918; 
Value gl_94911 = get(self, NM(327), SITE(143283));
if (truthy(get(self, NM(250), SITE(143284)))) {
(void)({ const Value t228921 = ({ const Value t228919 = get(self, NM(250), SITE(143285)); ({ const Value t228920[] = {made4_94909, Value(2.0)}; invoke(t228919, NM(413), SITE(143286), t228920, uint32_t(2)); }); }); set(self, NM(1639), t228921, SITE(143287)); t228921; });
}
Value n3_94912 = Value(0.0); double i_94913 = 0.0; Value up6_94914 = Value(0.0);
Value t0_94915 = ({ const Value t228922 = global(NM(1058), SITE(143288)); invoke(t228922, NM(966), SITE(143289), nullptr, uint32_t(0)); });
if (((less(most_94908, Value(2000000.0), 0) && ((num(t0_94915) - num(({ const Value t228923 = get(self, NM(1245), SITE(143290)); truthy(t228923) ? t228923 : t0_94915; }))) > 22.0)) && less(lengthOf(get(self, NM(581), SITE(143291)), SITE(143292)), Value(240.0), 0))) {
(void)(most_94908 = Value(Jmin(num(most_94908), 400000.0)));
}
(void)({ const Value t228924 = t0_94915; set(self, NM(1245), t228924, SITE(143293)); t228924; });
{ for (; (({ double t228926 = i_94913; less(Value(t228926), lengthOf(get(self, NM(581), SITE(143294)), SITE(143295)), 0); }) && (({ Value t228927 = n3_94912; less(t228927, most_94908, 0); }) && less(Value((num(({ const Value t228928 = global(NM(1058), SITE(143296)); invoke(t228928, NM(966), SITE(143297), nullptr, uint32_t(0)); })) - num(t0_94915))), long5_94910, 0))); (i_94913 = (i_94913 + 1.0))) {
{
Value b_94916 = ({ const Value t228932 = ({ const Value t228929 = self; ({ const Value t228930[] = {({ Value t228931 = get(self, NM(581), SITE(143298)); element(t228931, i_94913); })}; invoke(t228929, NM(629), SITE(143299), t228930, uint32_t(1)); }); }); truthy(t228932) ? t228932 : Value(0.0); });
(void)(n3_94912 = add(n3_94912, b_94916));
if (truthy(get(({ Value t228933 = get(self, NM(581), SITE(143300)); element(t228933, i_94913); }), NM(665), SITE(143301)))) {
(void)(up6_94914 = add(up6_94914, b_94916));
}
}
} }
if (truthy(i_94913)) {
(void)({ const Value t228934 = get(self, NM(581), SITE(143302)); ({ const Value t228935[] = {Value(0.0), Value(i_94913)}; invoke(t228934, NM(333), SITE(143303), t228935, uint32_t(2)); }); });
}
while (truthy(({ const Value t228936 = lengthOf(get(self, NM(1668), SITE(143304)), SITE(143305)); !truthy(t228936) ? t228936 : Value((((num(t0_94915) - num(element(element(get(self, NM(1668), SITE(143306)), 0.0), 0.0))) > 2500.0) || less(lengthOf(get(self, NM(1668), SITE(143307)), SITE(143308)), Value(400.0), 1))); }))) {
{
const Value t228938 = listOf(({ const Value t228937 = get(self, NM(1668), SITE(143309)); invoke(t228937, NM(257), SITE(143310), nullptr, uint32_t(0)); })); Value w_94917 = element(t228938, 1.0); Value q2_94918 = element(t228938, 2.0);
if (equal(w_94917, TX(4781))) { (void)({ const Value t228939 = gl_94911; ({ const Value t228940[] = {q2_94918}; invoke(t228939, NM(488), SITE(143311), t228940, uint32_t(1)); }); });
 } else { (void)({ const Value t228941 = gl_94911; ({ const Value t228942[] = {q2_94918}; invoke(t228941, NM(955), SITE(143312), t228942, uint32_t(1)); }); });
 }
}
}
if (truthy(({ const bool t228944 = ({ Value t228943 = n3_94912; less(t228943, up6_94914, 1); }); !t228944 ? Value(t228944) : get(self, NM(158), SITE(143313)); }))) {
(void)({ const Value t228945 = get(self, NM(158), SITE(143314)); ({ const Value t228946[] = {made(SHAPE(2184), {Value(({ Value t228947 = n3_94912; (num(t228947) - num(up6_94914)); }))})}; invoke(t228945, NM(2640), SITE(143315), t228946, uint32_t(1)); }); });
}
if (truthy(({ const Value t228948 = up6_94914; !truthy(t228948) ? t228948 : get(self, NM(665), SITE(143316)); }))) {
(void)({ const Value t228949 = get(self, NM(665), SITE(143317)); ({ const Value t228950[] = {made(SHAPE(2184), {up6_94914})}; invoke(t228949, NM(2640), SITE(143318), t228950, uint32_t(1)); }); });
}
return n3_94912;
}
// quad2 136920
Value f16174(Value a2_95351, Value b_95352, Value c2_95353, Value d_95354, Value col_95355, double k_95356, Box* n3_95349, Value v_95348) { 
if (({ Value t229950 = add(n3_95349->v, Value(54.0)); less(t229950, lengthOf(v_95348, SITE(144129)), 1); })) {
return undefined;
}
for (Walk t229951(listed({a2_95351, b_95352, c2_95353, a2_95351, c2_95353, d_95354})); t229951.next();) { Value p_95357 = t229951.now();
{
(void)({ double t229954 = ({ const double t229952 = num(n3_95349->v); n3_95349->v = Value((t229952 + 1.0)); t229952; }); ({ const Value t229953 = element(p_95357, 0.0); put(v_95348, Value(t229954), t229953); t229953; }); });
(void)({ double t229957 = ({ const double t229955 = num(n3_95349->v); n3_95349->v = Value((t229955 + 1.0)); t229955; }); ({ const Value t229956 = element(p_95357, 1.0); put(v_95348, Value(t229957), t229956); t229956; }); });
(void)({ double t229960 = ({ const double t229958 = num(n3_95349->v); n3_95349->v = Value((t229958 + 1.0)); t229958; }); ({ const Value t229959 = element(p_95357, 2.0); put(v_95348, Value(t229960), t229959); t229959; }); });
(void)({ const double t229962 = 0.0; put(v_95348, Value(({ const double t229961 = num(n3_95349->v); n3_95349->v = Value((t229961 + 1.0)); t229961; })), Value(t229962)); t229962; });
(void)({ const double t229964 = 0.0; put(v_95348, Value(({ const double t229963 = num(n3_95349->v); n3_95349->v = Value((t229963 + 1.0)); t229963; })), Value(t229964)); t229964; });
(void)({ double t229967 = ({ const double t229965 = num(n3_95349->v); n3_95349->v = Value((t229965 + 1.0)); t229965; }); ({ const double t229966 = (num(element(col_95355, 0.0)) / 255.0); put(v_95348, Value(t229967), Value(t229966)); t229966; }); });
(void)({ double t229970 = ({ const double t229968 = num(n3_95349->v); n3_95349->v = Value((t229968 + 1.0)); t229968; }); ({ const double t229969 = (num(element(col_95355, 1.0)) / 255.0); put(v_95348, Value(t229970), Value(t229969)); t229969; }); });
(void)({ double t229973 = ({ const double t229971 = num(n3_95349->v); n3_95349->v = Value((t229971 + 1.0)); t229971; }); ({ const double t229972 = (num(element(col_95355, 2.0)) / 255.0); put(v_95348, Value(t229973), Value(t229972)); t229972; }); });
(void)({ const double t229975 = k_95356; put(v_95348, Value(({ const double t229974 = num(n3_95349->v); n3_95349->v = Value((t229974 + 1.0)); t229974; })), Value(t229975)); t229975; });
}
}
return undefined;
}
// look 137602
Value w16207(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_95643 = c[0]; Value K_95644 = c[1]; Value L3_95645 = c[2]; Value s2_95646 = c[3]; Value off3_95647 = c[4]; 
Value u_95648 = get(self, NM(3363), SITE(144710)); Value sun_95649 = get(get(K_95644, NM(336), SITE(144711)), NM(277), SITE(144712)); double up6_95650 = std::sin(num(get(sun_95649, NM(339), SITE(144713)))); Value space2_95651 = ({ const Value t230644 = get(L3_95645, NM(1373), SITE(144714)); truthy(t230644) ? t230644 : Value(0.0); }); Value air_95652 = f71(get(K_95644, NM(145), SITE(144715)), space2_95651); double k_95653 = (truthy(off3_95647) ? 0.0 : ({ double t230649 = ({ Value t230647 = ({ const Value t230645[] = {Value((0.46 + (0.14 * num(({ const Value t230646[] = {Value(up6_95650), Value(0.2), Value(0.6)}; call(G.ease_227, undefined, t230646, uint32_t(3)); }))))), Value(0.9), space2_95651}; call(G.mix3_225, undefined, t230645, uint32_t(3)); }); (num(t230647) * num(get(L3_95645, NM(297), SITE(144716)))); }); (t230649 * num(({ const Value t230648[] = {Value(up6_95650), Value(0.03), Value(0.14)}; call(G.ease_227, undefined, t230648, uint32_t(3)); }))); }));
(void)({ const bool t230650 = (k_95653 > 0.02); set(self, NM(126), Value(t230650), SITE(144717)); t230650; });
(void)({ const Value t230651 = listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}); set(u_95648, NM(3361), t230651, SITE(144718)); t230651; });
if (!truthy(get(self, NM(126), SITE(144719)))) {
return undefined;
}
const Value t230652 = self; needObject(t230652); Value gl_95654 = get(t230652, NM(327), SITE(144720)); Value g_95655 = get(gl_95654, NM(251), SITE(144721)); double n3_95656 = ({ double t230653 = G.LONG6_4352; Jmin(t230653, (1.0 / std::tan(Jmax(0.02, num(get(sun_95649, NM(339), SITE(144722))))))); }); Value S37_95657 = listed({Value(((-std::sin(num(get(sun_95649, NM(342), SITE(144723))))) * n3_95656)), Value((std::cos(num(get(sun_95649, NM(342), SITE(144724)))) * n3_95656))}); Value e_95658 = get(A3_95643, NM(832), SITE(144725)); Value T5_95659 = get(A3_95643, NM(1459), SITE(144726)); Value W9_95660 = get(A3_95643, NM(4), SITE(144727));
(void)({ const Value t230654 = S37_95657; set(self, NM(631), t230654, SITE(144728)); t230654; });
Value soft9_95661 = get(gl_95654, NM(360), SITE(144729)); const Value t230655 = listOf((truthy(soft9_95661) ? G.SOFT5_4353 : G.HARD3_4354)); Value near13_95662 = element(t230655, 0.0); Value wide4_95663 = element(t230655, 1.0);
(void)({ const Value t230656 = listed({element(S37_95657, 0.0), element(S37_95657, 1.0), Value((k_95653 * num((truthy(soft9_95661) ? get(air_95652, NM(32), SITE(144730)) : Value(1.0))))), Value((truthy(soft9_95661) ? (num(get(air_95652, NM(202), SITE(144731))) * Jhypot(1.0, n3_95656)) : (truthy(space2_95651) ? 1.0 : 3.0)))}); set(u_95648, NM(3361), t230656, SITE(144732)); t230656; });
(void)({ Value t230658 = get(u_95648, NM(3362), SITE(144734)); ({ const Value t230657 = get(air_95652, NM(203), SITE(144733)); put(t230658, Value(2.0), t230657); t230657; }); });
if (!truthy(get(self, NM(120), SITE(144735)))) {
{
(void)({ const Value t230663 = (truthy(soft9_95661) ? ({ const Value t230659 = gl_95654; ({ const Value t230660[] = {get(near13_95662, NM(140), SITE(144736))}; invoke(t230659, NM(873), SITE(144737), t230660, uint32_t(1)); }); }) : ({ const Value t230661 = gl_95654; ({ const Value t230662[] = {get(near13_95662, NM(140), SITE(144738))}; invoke(t230661, NM(469), SITE(144739), t230662, uint32_t(1)); }); })); set(self, NM(120), t230663, SITE(144740)); t230663; });
(void)({ const Value t230668 = (truthy(soft9_95661) ? ({ const Value t230664 = gl_95654; ({ const Value t230665[] = {get(wide4_95663, NM(140), SITE(144741))}; invoke(t230664, NM(873), SITE(144742), t230665, uint32_t(1)); }); }) : ({ const Value t230666 = gl_95654; ({ const Value t230667[] = {get(wide4_95663, NM(140), SITE(144743))}; invoke(t230666, NM(469), SITE(144744), t230667, uint32_t(1)); }); })); set(self, NM(121), t230668, SITE(144745)); t230668; });
}
}
(void)({ const Value t230669 = g_95655; ({ const Value t230670[] = {get(g_95655, NM(1726), SITE(144746))}; invoke(t230669, NM(1883), SITE(144747), t230670, uint32_t(1)); }); });
(void)({ const Value t230671 = g_95655; ({ const Value t230672[] = {get(g_95655, NM(3348), SITE(144748))}; invoke(t230671, NM(1883), SITE(144749), t230672, uint32_t(1)); }); });
(void)({ const Value t230673 = g_95655; ({ const Value t230674[] = {get(g_95655, NM(3364), SITE(144750))}; invoke(t230673, NM(1883), SITE(144751), t230674, uint32_t(1)); }); });
(void)({ const Value t230675 = g_95655; ({ const Value t230676[] = {get(g_95655, NM(3294), SITE(144752))}; invoke(t230675, NM(1883), SITE(144753), t230676, uint32_t(1)); }); });
(void)({ const Value t230677 = g_95655; ({ const Value t230678[] = {get(g_95655, NM(3296), SITE(144754))}; invoke(t230677, NM(1727), SITE(144755), t230678, uint32_t(1)); }); });
(void)({ const Value t230679 = g_95655; ({ const Value t230680[] = {get(g_95655, NM(3365), SITE(144756))}; invoke(t230679, NM(3366), SITE(144757), t230680, uint32_t(1)); }); });
(void)({ const Value t230681 = g_95655; ({ const Value t230682[] = {Value(true)}; invoke(t230681, NM(1728), SITE(144758), t230682, uint32_t(1)); }); });
(void)({ const Value t230683 = g_95655; ({ const Value t230684[] = {Value(1.0)}; invoke(t230683, NM(3367), SITE(144759), t230684, uint32_t(1)); }); });
(void)({ const Value t230685 = g_95655; ({ const Value t230686[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t230685, NM(3368), SITE(144760), t230686, uint32_t(4)); }); });
double y02_95664 = (Jround((num(({ const Value t230687 = W9_95660; ({ const Value t230688[] = {s2_95646}; invoke(t230687, NM(40), SITE(144761), t230688, uint32_t(1)); }); })) / 64.0)) * 64.0);
for (Walk t230689(listed({listed({get(self, NM(121), SITE(144762)), wide4_95663, TX(13531)}), listed({get(self, NM(120), SITE(144763)), near13_95662, TX(13532)})})); t230689.next();) { const Value t230690 = listOf(t230689.now()); Value t_95665 = element(t230690, 0.0); Value q2_95666 = element(t230690, 1.0); Value name_95667 = element(t230690, 2.0);
{
Value p_95668 = ({ const Value t230691 = T5_95659; ({ const Value t230692[] = {add(s2_95646, get(q2_95666, NM(414), SITE(144764))), Value(object())}; invoke(t230691, NM(53), SITE(144765), t230692, uint32_t(2)); }); }); double y_95669 = (num(get(p_95668, NM(8), SITE(144766))) - y02_95664); double cell3_95670 = ({ double t230694 = ({ Value t230693 = get(q2_95666, NM(192), SITE(144767)); (num(t230693) / num(get(q2_95666, NM(140), SITE(144768)))); }); (t230694 * (truthy(soft9_95661) ? 16.0 : 1.0)); }); double cx_95671 = (Jround((num(({ Value t230695 = get(p_95668, NM(7), SITE(144769)); add(t230695, Value((num(element(S37_95657, 0.0)) * y_95669))); })) / cell3_95670)) * cell3_95670); double cz_95672 = (Jround((num(({ Value t230696 = get(p_95668, NM(133), SITE(144770)); add(t230696, Value((num(element(S37_95657, 1.0)) * y_95669))); })) / cell3_95670)) * cell3_95670); Value box10_95673 = ({ const Value t230703 = listed({Value((({ double t230699 = (num(({ Value t230698 = element(e_95658, 0.0); add(t230698, Value(({ Value t230697 = element(S37_95657, 0.0); (num(t230697) * (num(element(e_95658, 1.0)) - y02_95664)); }))); })) - cx_95671); (t230699 / num(get(q2_95666, NM(192), SITE(144771)))); }) + 0.5)), Value((({ double t230702 = (num(({ Value t230701 = element(e_95658, 2.0); add(t230701, Value(({ Value t230700 = element(S37_95657, 1.0); (num(t230700) * (num(element(e_95658, 1.0)) - y02_95664)); }))); })) - cz_95672); (t230702 / num(get(q2_95666, NM(192), SITE(144772)))); }) + 0.5)), Value((1.0 / num(get(q2_95666, NM(192), SITE(144773))))), Value((num(element(e_95658, 1.0)) - y02_95664))}); put(u_95648, name_95667, t230703); t230703; });
(void)({ const Value t230704 = gl_95654; ({ const Value t230705[] = {t_95665, Value((equal(name_95667, TX(13532)) ? 6.0 : 7.0))}; invoke(t230704, NM(946), SITE(144774), t230705, uint32_t(2)); }); });
(void)({ const Value t230706 = g_95655; ({ const Value t230707[] = {get(g_95655, NM(3369), SITE(144775)), null}; invoke(t230706, NM(3370), SITE(144776), t230707, uint32_t(2)); }); });
(void)({ const Value t230708 = g_95655; ({ const Value t230709[] = {get(g_95655, NM(3371), SITE(144777))}; invoke(t230708, NM(3372), SITE(144778), t230709, uint32_t(1)); }); });
(void)({ const Value t230710 = g_95655; ({ const Value t230711[] = {get(g_95655, NM(3291), SITE(144779)), get(t_95665, NM(196), SITE(144780))}; invoke(t230710, NM(3292), SITE(144781), t230711, uint32_t(2)); }); });
(void)({ const Value t230712 = g_95655; ({ const Value t230713[] = {Value(0.0), Value(0.0), get(q2_95666, NM(140), SITE(144782)), get(q2_95666, NM(140), SITE(144783))}; invoke(t230712, NM(3293), SITE(144784), t230713, uint32_t(4)); }); });
(void)({ const Value t230714 = g_95655; ({ const Value t230715[] = {Value(({ Value t230716 = get(g_95655, NM(3373), SITE(144785)); double(i32(num(t230716)) | i32(num((truthy(soft9_95661) ? get(g_95655, NM(3374), SITE(144786)) : Value(0.0))))); }))}; invoke(t230714, NM(193), SITE(144787), t230715, uint32_t(1)); }); });
(void)({ const double t230717 = (num(element(box10_95673, 3.0)) - y_95669); set(self, NM(468), Value(t230717), SITE(144788)); t230717; });
(void)({ Value t230719 = get(u_95648, NM(3362), SITE(144789)); ({ const double t230718 = y_95669; put(t230719, Value((equal(q2_95666, wide4_95663) ? 1.0 : 0.0)), Value(t230718)); t230718; }); });
(void)({ const Value t230720 = self; ({ const Value t230721[] = {A3_95643, s2_95646, box10_95673, Value((num(s2_95646) - 85.0)), add(({ Value t230722 = add(s2_95646, get(q2_95666, NM(414), SITE(144790))); add(t230722, Value((num(get(q2_95666, NM(192), SITE(144791))) * 0.5))); }), Value(30.0)), Value(equal(q2_95666, wide4_95663)), get(q2_95666, NM(359), SITE(144792))}; invoke(t230720, NM(285), SITE(144793), t230721, uint32_t(7)); }); });
if (truthy(soft9_95661)) {
(void)({ const Value t230723 = gl_95654; ({ const Value t230724[] = {t_95665}; invoke(t230723, NM(3155), SITE(144794), t230724, uint32_t(1)); }); });
}
}
}
(void)({ const Value t230725 = g_95655; ({ const Value t230726[] = {get(g_95655, NM(3291), SITE(144795)), null}; invoke(t230725, NM(3292), SITE(144796), t230726, uint32_t(2)); }); });
(void)({ const Value t230727 = g_95655; ({ const Value t230728[] = {null}; invoke(t230727, NM(3297), SITE(144797), t230728, uint32_t(1)); }); });
(void)({ const Value t230729 = gl_95654; ({ const Value t230730[] = {get(self, NM(120), SITE(144798)), Value(6.0)}; invoke(t230729, NM(946), SITE(144799), t230730, uint32_t(2)); }); });
(void)({ const Value t230731 = gl_95654; ({ const Value t230732[] = {get(self, NM(121), SITE(144800)), Value(7.0)}; invoke(t230731, NM(946), SITE(144801), t230732, uint32_t(2)); }); });
(void)({ const Value t230733 = g_95655; ({ const Value t230734[] = {get(g_95655, NM(3371), SITE(144802))}; invoke(t230733, NM(3372), SITE(144803), t230734, uint32_t(1)); }); });
return undefined;
}
// function 138953
Value w16313(const Call& c) { (void)c;   const Value L3_96232 = c.fn->held_()[0];  Value v_96238 = c[0]; Value i_96239 = c[1]; 
return Value(({ double t232239 = (0.6 * num(v_96238)); (t232239 + (0.4 * num(element(get(L3_96232, NM(329), SITE(146095)), i_96239)))); }));
}
// function 139279
Value w16340(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_96359 = c.fn->held_()[0]; const Value L3_96360 = c.fn->held_()[1];   
return ({ const Value t233140 = get(self, NM(1007), SITE(146918)); ({ const Value t233141[] = {self, K_96359, L3_96360}; invoke(t233140, NM(1008), SITE(146919), t233141, uint32_t(3)); }); });
}
// function 139310
Value w16344(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value gl_96329 = c.fn->held_()[0]; const Value sc_96367 = c.fn->held_()[1]; const Value s2_96328 = c.fn->held_()[2]; const Value eye4_96350 = c.fn->held_()[3]; const Value lit7_96368 = c.fn->held_()[4];  Value w2_96443 = c[0]; 
(void)({ const Value t233158 = gl_96329; ({ const Value t233159[] = {TX(13517), listed({Value(0.0), Value(0.0), Value(1000000.0), w2_96443})}; invoke(t233158, NM(194), SITE(146929), t233159, uint32_t(2)); }); });
for (Walk t233160(({ const Value t233165 = ({ const Value t233163 = ({ Arr* t233161 = array(1); spread(t233161, ({ const Value t233162 = get(sc_96367, NM(352), SITE(146930)); invoke(t233162, NM(1319), SITE(146931), nullptr, uint32_t(0)); })); Value{t233161}; }); ({ const Value t233164[] = {Value(function(w16345, "", 1, {s2_96328}, 2))}; invoke(t233163, NM(52), SITE(146932), t233164, uint32_t(1)); }); }); ({ const Value t233166[] = {Value(function(w16346, "", 2, {}, 2))}; invoke(t233165, NM(67), SITE(146933), t233166, uint32_t(1)); }); })); t233160.next();) { Value q2_96447 = t233160.now();
{
(void)({ const Value t233167 = gl_96329; ({ const Value t233168[] = {get(q2_96447, NM(147), SITE(146934))}; invoke(t233167, NM(946), SITE(146935), t233168, uint32_t(1)); }); });
(void)f16341(q2_96447, gl_96329, lit7_96368);
Value e_96448 = ({ const Value t233169 = self; ({ const Value t233170[] = {q2_96447, eye4_96350}; invoke(t233169, NM(3425), SITE(146936), t233170, uint32_t(2)); }); }); double d_96449 = ({ const double t233172 = ({ Value t233171 = element(e_96448, 0.0); Jhypot(num(t233171), num(element(e_96448, 2.0))); }); truthy(t233172) ? t233172 : 1.0; });
(void)({ const Value t233173 = gl_96329; ({ const Value t233174[] = {TX(351), e_96448}; invoke(t233173, NM(194), SITE(146937), t233174, uint32_t(2)); }); });
(void)({ const Value t233175 = gl_96329; ({ const Value t233176[] = {TX(549), (truthy(get(q2_96447, NM(1006), SITE(146941))) ? listed({Value(0.0), Value(0.0)}) : (truthy(get(q2_96447, NM(667), SITE(146940))) ? listed({Value(std::sin(num(get(q2_96447, NM(120), SITE(146938))))), Value((-std::cos(num(get(q2_96447, NM(120), SITE(146939))))))}) : listed({Value(((-num(element(e_96448, 2.0))) / d_96449)), Value((num(element(e_96448, 0.0)) / d_96449))})))}; invoke(t233175, NM(194), SITE(146942), t233176, uint32_t(2)); }); });
(void)({ const Value t233177 = gl_96329; ({ const Value t233178[] = {get(q2_96447, NM(250), SITE(146943))}; invoke(t233177, NM(322), SITE(146944), t233178, uint32_t(1)); }); });
}
}
return undefined;
}
// function 139362
Value w16350(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_96359 = c.fn->held_()[0]; const Value st4_96325 = c.fn->held_()[1]; const Value s2_96328 = c.fn->held_()[2];   
return ({ const Value t233211 = get(self, NM(2164), SITE(146976)); ({ const Value t233212[] = {self, K_96359, st4_96325, s2_96328}; invoke(t233211, NM(74), SITE(146977), t233212, uint32_t(4)); }); });
}
// front6 139758
Value f16387(Value q2_96728) { 
Value l_96729 = ({ const Value t233852 = ({ Value t233849; t233849 = ({ const Value t233850 = get(get(q2_96728, NM(236), SITE(147540)), NM(376), SITE(147541)); if (t233850.none()) goto L233848; ({ const Value t233851[] = {Value(function(w16388, "", 1, {}, 2))}; invoke(t233850, NM(52), SITE(147542), t233851, uint32_t(1)); }); }); L233848: t233849; }); truthy(t233852) ? t233852 : Value(array()); }); Value low9_96730 = ({ const Value t233855 = ({ const Value t233853 = l_96729; ({ const Value t233854[] = {Value(function(w16389, "", 1, {}, 2))}; invoke(t233853, NM(370), SITE(147543), t233854, uint32_t(1)); }); }); truthy(t233855) ? t233855 : element(l_96729, 0.0); });
return (truthy(low9_96730) ? made(SHAPE(2208), {Value(((std::fabs(num(get(low9_96730, NM(7), SITE(147545)))) < 0.04) ? 0.0 : std::fabs(num(get(low9_96730, NM(7), SITE(147544)))))), get(low9_96730, NM(8), SITE(147546)), Value((num(get(get(q2_96728, NM(236), SITE(147547)), NM(58), SITE(147548))) / 2.0))}) : made(SHAPE(2208), {Value((num(get(get(q2_96728, NM(236), SITE(147549)), NM(4), SITE(147550))) * 0.36)), Value(0.66), Value((num(get(get(q2_96728, NM(236), SITE(147551)), NM(58), SITE(147552))) / 2.0))}));
}
// curve4 139892
Value w16404(const Call& c) { Globals& G = *now_; (void)c;     Value a2_96824 = c[0]; Value shut3_96825 = c[1]; 
Value n3_96826 = lengthOf(a2_96824, SITE(147671));

Value d_96830 = glue({TX(1694), ({ const Value t234030[] = {element(element(a2_96824, 0.0), 0.0)}; call(G.R3_4446, undefined, t234030, uint32_t(1)); }), TX(1), ({ const Value t234031[] = {element(element(a2_96824, 0.0), 1.0)}; call(G.R3_4446, undefined, t234031, uint32_t(1)); })});
{ double i_96839 = 0.0;
for (; ({ double t234033 = i_96839; less(Value(t234033), (truthy(shut3_96825) ? n3_96826 : Value((num(n3_96826) - 1.0))), 0); }); (i_96839 = (i_96839 + 1.0))) {
{
Value p_96840 = f16405(i_96839, shut3_96825, a2_96824, n3_96826); Value q2_96841 = f16405((i_96839 + 1.0), shut3_96825, a2_96824, n3_96826); double l_96842 = (f16406(p_96840, q2_96841) / 3.0); Value s2_96843 = f16407(i_96839, shut3_96825, n3_96826, a2_96824); Value t_96844 = f16407((truthy(shut3_96825) ? Jmod((i_96839 + 1.0), num(n3_96826)) : (i_96839 + 1.0)), shut3_96825, n3_96826, a2_96824);
if ((!truthy(s2_96843) && !truthy(t_96844))) {
{
(void)(d_96830 = ({ Value t234036 = d_96830; add(t234036, glue({TX(2547), ({ const Value t234034[] = {element(q2_96841, 0.0)}; call(G.R3_4446, undefined, t234034, uint32_t(1)); }), TX(1), ({ const Value t234035[] = {element(q2_96841, 1.0)}; call(G.R3_4446, undefined, t234035, uint32_t(1)); })})); }));
continue;
}
}
Value c2_96845 = (truthy(s2_96843) ? listed({({ Value t234037 = element(p_96840, 0.0); add(t234037, Value((num(element(s2_96843, 0.0)) * l_96842))); }), ({ Value t234038 = element(p_96840, 1.0); add(t234038, Value((num(element(s2_96843, 1.0)) * l_96842))); })}) : listed({({ const Value t234039[] = {element(p_96840, 0.0), element(q2_96841, 0.0), Value((1.0 / 3.0))}; call(G.mix11_4448, undefined, t234039, uint32_t(3)); }), ({ const Value t234040[] = {element(p_96840, 1.0), element(q2_96841, 1.0), Value((1.0 / 3.0))}; call(G.mix11_4448, undefined, t234040, uint32_t(3)); })})); Value e_96846 = (truthy(t_96844) ? listed({Value(({ Value t234041 = element(q2_96841, 0.0); (num(t234041) - (num(element(t_96844, 0.0)) * l_96842)); })), Value(({ Value t234042 = element(q2_96841, 1.0); (num(t234042) - (num(element(t_96844, 1.0)) * l_96842)); }))}) : listed({({ const Value t234043[] = {element(q2_96841, 0.0), element(p_96840, 0.0), Value((1.0 / 3.0))}; call(G.mix11_4448, undefined, t234043, uint32_t(3)); }), ({ const Value t234044[] = {element(q2_96841, 1.0), element(p_96840, 1.0), Value((1.0 / 3.0))}; call(G.mix11_4448, undefined, t234044, uint32_t(3)); })}));
(void)(d_96830 = ({ Value t234051 = d_96830; add(t234051, glue({TX(2571), ({ const Value t234045[] = {element(c2_96845, 0.0)}; call(G.R3_4446, undefined, t234045, uint32_t(1)); }), TX(1), ({ const Value t234046[] = {element(c2_96845, 1.0)}; call(G.R3_4446, undefined, t234046, uint32_t(1)); }), TX(220), ({ const Value t234047[] = {element(e_96846, 0.0)}; call(G.R3_4446, undefined, t234047, uint32_t(1)); }), TX(1), ({ const Value t234048[] = {element(e_96846, 1.0)}; call(G.R3_4446, undefined, t234048, uint32_t(1)); }), TX(220), ({ const Value t234049[] = {element(q2_96841, 0.0)}; call(G.R3_4446, undefined, t234049, uint32_t(1)); }), TX(1), ({ const Value t234050[] = {element(q2_96841, 1.0)}; call(G.R3_4446, undefined, t234050, uint32_t(1)); })})); }));
}
} }
return ({ Value t234052 = d_96830; add(t234052, (truthy(shut3_96825) ? TX(2548) : TX(2))); });
}
// tan 139894
Value f16407(double i_96834, Value shut3_96825, Value n3_96826, Value a2_96824) { 
Value p_96835 = f16405(i_96834, shut3_96825, a2_96824, n3_96826); Value u_96836 = f16405((i_96834 - 1.0), shut3_96825, a2_96824, n3_96826); Value v_96837 = f16405((i_96834 + 1.0), shut3_96825, a2_96824, n3_96826); double l_96838 = ({ double t234057 = f16406(p_96835, u_96836); (t234057 + f16406(v_96837, p_96835)); });
return (truthy(({ const Value t234060 = element(p_96835, 2.0); truthy(t234060) ? t234060 : Value((!truthy(shut3_96825) && ((i_96834 == 0.0) || (i_96834 == (num(n3_96826) - 1.0))))); })) ? null : listed({Value((({ Value t234058 = element(v_96837, 0.0); (num(t234058) - num(element(u_96836, 0.0))); }) / l_96838)), Value((({ Value t234059 = element(v_96837, 1.0); (num(t234059) - num(element(u_96836, 1.0))); }) / l_96838))}));
}
// sail 140049
Value w16444(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_97009 = c[0]; Value b_97010 = c[1]; Value t234354 = c[2]; if (t234354.undef()) t234354 = TX(2555); Value col_97011 = t234354; 
const Value t234356 = listOf(({ const Value t234355 = get(get(self, NM(581), SITE(147823)), NM(314), SITE(147824)); truthy(t234355) ? t234355 : listed({Value(9.0)}); })); Value wf_97012 = element(t234356, 0.0); double u_97013 = (num(add(element(get(get(self, NM(581), SITE(147825)), NM(203), SITE(147826)), 0.0), wf_97012)) - 0.5); Value fr_97014 = (truthy(get(get(self, NM(581), SITE(147829)), NM(283), SITE(147830))) ? element(get(get(self, NM(581), SITE(147827)), NM(283), SITE(147828)), 0.0) : Value(0.0)); double t_97015 = (num(b_97010) / ({ Value t234357 = element(get(get(self, NM(581), SITE(147831)), NM(13), SITE(147832)), 1.0); (num(t234357) - num(element(get(get(self, NM(581), SITE(147833)), NM(203), SITE(147834)), 1.0))); })); Value e_97016 = ({ const Value t234358 = self; ({ const Value t234359[] = {Value(t_97015), Value(1.0)}; invoke(t234358, NM(884), SITE(147835), t234359, uint32_t(2)); }); }); Value q2_97017 = listed({listed({Value((num(add(Value(u_97013), fr_97014)) - 4.0)), Value((num(({ const Value t234360 = self; ({ const Value t234361[] = {Value((num(add(Value(u_97013), fr_97014)) - 4.0))}; invoke(t234360, NM(13), SITE(147836), t234361, uint32_t(1)); }); })) - 0.4)), Value(true)}), listed({add(add(Value(u_97013), fr_97014), a2_97009), Value((num(({ const Value t234362 = self; ({ const Value t234363[] = {add(add(Value(u_97013), fr_97014), a2_97009)}; invoke(t234362, NM(13), SITE(147837), t234363, uint32_t(1)); }); })) - 0.2)), Value(true)}), listed({add(add(element(e_97016, 0.0), fr_97014), Value(0.3)), element(e_97016, 1.0), Value(true)}), listed({Value((num(add(element(e_97016, 0.0), fr_97014)) - 4.0)), element(e_97016, 1.0), Value(true)})}); Value d_97018 = ({ const Value t234364 = self; ({ const Value t234365[] = {q2_97017}; invoke(t234364, NM(236), SITE(147838), t234365, uint32_t(1)); }); });
(void)({ const Value t234366 = get(self, NM(663), SITE(147839)); ({ const Value t234367[] = {d_97018, col_97011}; invoke(t234366, NM(196), SITE(147840), t234367, uint32_t(2)); }); });
(void)({ const Value t234368 = get(self, NM(663), SITE(147841)); ({ const Value t234369[] = {d_97018, Value((num(get(self, NM(77), SITE(147842))) * u_97013)), Value(({ Value t234370 = get(self, NM(77), SITE(147843)); (num(t234370) * num(add(Value(u_97013), a2_97009))); })), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), listed({Value(180.0), Value(186.0), Value(190.0)}), Value(0.12)})})}; invoke(t234368, NM(1854), SITE(147844), t234369, uint32_t(4)); }); });
(void)({ const Value t234371 = get(self, NM(663), SITE(147845)); ({ const Value t234372[] = {d_97018, Value(0.35), TX(1477), Value(0.8)}; invoke(t234371, NM(198), SITE(147846), t234372, uint32_t(4)); }); });
return undefined;
}
// crank2 140371
Value w16466(const Call& c) { (void)c;     Value D10_97116 = c[0]; Value b_97117 = c[1]; Value h4_97118 = c[2]; Value t234790 = c[3]; if (t234790.undef()) t234790 = Value(4.0); Value x_97119 = t234790; Value t234791 = c[4]; if (t234791.undef()) t234791 = Value(8.6); Value y_97120 = t234791; 
double l_97121 = Jhypot(num(x_97119), num(y_97120)); Value e_97122 = listed({add(b_97117, Value((num(x_97119) * (1.0 + (0.6 / l_97121))))), add(h4_97118, Value((num(y_97120) * (1.0 + (0.6 / l_97121)))))});
(void)({ const Value t234792 = D10_97116; ({ const Value t234793[] = {({ const Value t234794 = D10_97116; ({ const Value t234795[] = {b_97117, h4_97118, Value(2.4)}; invoke(t234794, NM(15), SITE(148068), t234795, uint32_t(3)); }); }), TX(2555), Value(1.0), Value(1.0)}; invoke(t234792, NM(196), SITE(148069), t234793, uint32_t(4)); }); });
(void)({ const Value t234796 = D10_97116; ({ const Value t234797[] = {({ const Value t234798 = D10_97116; ({ const Value t234799[] = {b_97117, h4_97118, Value(2.4)}; invoke(t234798, NM(15), SITE(148070), t234799, uint32_t(3)); }); }), Value(0.35), TX(2594), Value(0.8), Value(1.0)}; invoke(t234796, NM(47), SITE(148071), t234797, uint32_t(5)); }); });
(void)({ const Value t234800 = D10_97116; ({ const Value t234801[] = {listed({listed({b_97117, h4_97118}), listed({add(b_97117, x_97119), add(h4_97118, y_97120)})}), Value(1.7), TX(2594), Value(0.95), Value(3.0)}; invoke(t234800, NM(198), SITE(148072), t234801, uint32_t(5)); }); });
(void)({ const Value t234802 = D10_97116; ({ const Value t234803[] = {listed({listed({Value((num(b_97117) - 0.3)), h4_97118}), listed({Value((num(add(b_97117, x_97119)) - 0.3)), add(h4_97118, y_97120)})}), Value(0.35), TX(1628), Value(0.4), Value(3.0)}; invoke(t234802, NM(198), SITE(148073), t234803, uint32_t(5)); }); });
(void)({ const Value t234804 = D10_97116; ({ const Value t234805[] = {({ const Value t234806 = D10_97116; ({ Arr* t234807 = array(2); spread(t234807, e_97122); t234807->push(Value(2.0)); const Value t234807r = invoke(t234806, NM(15), SITE(148074), t234807->a, uint32_t(t234807->n)); keep(t234807); t234807r; }); }), TX(1477), Value(1.0), Value(6.0)}; invoke(t234804, NM(196), SITE(148075), t234805, uint32_t(4)); }); });
(void)({ const Value t234808 = D10_97116; ({ const Value t234809[] = {({ const Value t234810 = D10_97116; ({ Arr* t234811 = array(2); spread(t234811, e_97122); t234811->push(Value(2.0)); const Value t234811r = invoke(t234810, NM(15), SITE(148076), t234811->a, uint32_t(t234811->n)); keep(t234811); t234811r; }); }), Value(0.3), TX(2577), Value(0.8), Value(6.0)}; invoke(t234808, NM(47), SITE(148077), t234809, uint32_t(5)); }); });
return undefined;
}
// door 140401
Value w16469(const Call& c) { Globals& G = *now_; (void)c;     Value D10_97133 = c[0]; 
(void)({ const Value t234837 = D10_97133; ({ const Value t234838[] = {TX(13623), Value(0.5), TX(1477), Value(0.7)}; invoke(t234837, NM(198), SITE(148089), t234838, uint32_t(4)); }); });
Value I2_97134 = TX(13624);
(void)({ const Value t234839 = D10_97133; ({ const Value t234840[] = {I2_97134, listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t234839, NM(196), SITE(148090), t234840, uint32_t(2)); }); });
(void)({ const Value t234841 = D10_97133; ({ const Value t234842[] = {I2_97134, listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1477), Value(0.1)})})}; invoke(t234841, NM(251), SITE(148091), t234842, uint32_t(2)); }); });
(void)({ const Value t234843 = D10_97133; ({ const Value t234844[] = {I2_97134, Value(0.4), TX(1477), Value(0.7)}; invoke(t234843, NM(47), SITE(148092), t234844, uint32_t(4)); }); });
(void)({ const Value t234845[] = {D10_97133, Value(5.0), Value(10.0)}; call(G.opener_4458, undefined, t234845, uint32_t(3)); });
(void)({ const Value t234846 = D10_97133; ({ const Value t234847[] = {TX(13625), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0), Value(5.0)}; invoke(t234846, NM(196), SITE(148093), t234847, uint32_t(4)); }); });
(void)({ const Value t234848 = D10_97133; ({ const Value t234849[] = {TX(13626), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t234848, NM(198), SITE(148094), t234849, uint32_t(5)); }); });
(void)({ const Value t234850 = D10_97133; ({ const Value t234851[] = {({ const Value t234852 = D10_97133; ({ const Value t234853[] = {Value(24.0), Value(20.6), Value(34.0), Value(22.6), Value(0.8)}; invoke(t234852, NM(107), SITE(148095), t234853, uint32_t(5)); }); }), TX(1477), Value(0.8), Value(5.4)}; invoke(t234850, NM(196), SITE(148096), t234851, uint32_t(4)); }); });
(void)({ const Value t234854[] = {D10_97133, Value(9.0), Value(31.0), Value(7.0)}; call(G.speaker2_4457, undefined, t234854, uint32_t(4)); });
return undefined;
}
// foot5 141712
Value w16563(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97417 = c[0]; Value i_97418 = c[1]; Value C6_97419 = c[2]; 
Value w_97420 = get(C6_97419, NM(568), SITE(148858)); Value y_97421 = ({ const Value t236394 = G.Cab_4495; ({ const Value t236395[] = {i_97418}; invoke(t236394, NM(3457), SITE(148859), t236395, uint32_t(1)); }); });
if (!equal(i_97418, Value(5.0))) {
{
Value d_97422 = glue({TX(1694), Value((num(get(w_97420, NM(7), SITE(148860))) - 4.2)), TX(1), y_97421, TX(2547), add(get(w_97420, NM(7), SITE(148861)), Value(4.2)), TX(1), y_97421, TX(2547), add(get(w_97420, NM(7), SITE(148862)), Value(5.4)), TX(13830), Value((num(get(w_97420, NM(7), SITE(148863))) - 5.4)), TX(13831)});
(void)({ const Value t236396 = P15_97417; ({ const Value t236397[] = {d_97422, Value((num(get(w_97420, NM(7), SITE(148864))) - 5.0)), add(get(w_97420, NM(7), SITE(148865)), Value(5.0)), listed({listed({Value(0.0), TX(1477)}), listed({Value(0.35), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(1.0), TX(1477)})})}; invoke(t236396, NM(1854), SITE(148866), t236397, uint32_t(4)); }); });
}
}
(void)({ const Value t236398 = P15_97417; ({ const Value t236399[] = {TX(13832), Value((-40.0)), Value((-72.0)), listed({listed({Value(0.0), TX(1477), Value(0.0)}), listed({Value(0.22), TX(1477), Value(0.3)}), listed({Value(0.44), TX(1477), Value(0.93)}), listed({Value(0.6), TX(1477), Value(1.0)}), listed({Value(1.0), TX(1477), Value(1.0)})})}; invoke(t236398, NM(251), SITE(148867), t236399, uint32_t(4)); }); });
return undefined;
}
// function 141872
Value w16579(const Call& c) { (void)c;   Box* q2_97501 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value box10_97500 = c.fn->held_()[1]; const Value C6_97503 = c.fn->held_()[2]; const double mid5_97505 = num(c.fn->held_()[3]);  Value c2_97545 = c[0]; 
return Value(((equal(get(c2_97545, NM(158), SITE(149410)), TX(6397)) && ({ Value t236912 = ({ Value t236911 = get(q2_97501->v, NM(637), SITE(149411)); add(t236911, Value(({ double t236910 = ({ Value t236909 = get(c2_97545, NM(152), SITE(149412)); (num(t236909) - num(get(c2_97545, NM(8), SITE(149413)))); }); (t236910 * num(get(q2_97501->v, NM(158), SITE(149414)))); }))); }); less(t236912, Value((num(get(box10_97500, NM(197), SITE(149415))) - 124.0)), 1); })) && (equal(get(C6_97503, NM(109), SITE(149424)), TX(9)) ? ({ double t236915 = (mid5_97505 + ({ double t236914 = ({ Value t236913 = get(c2_97545, NM(7), SITE(149416)); (num(t236913) - num(get(c2_97545, NM(152), SITE(149417)))); }); (t236914 * num(get(q2_97501->v, NM(158), SITE(149418)))); })); (t236915 < (num(get(box10_97500, NM(4), SITE(149419))) * 0.44)); }) : ({ double t236918 = (mid5_97505 + ({ Value t236917 = ({ Value t236916 = get(c2_97545, NM(7), SITE(149420)); add(t236916, get(c2_97545, NM(152), SITE(149421))); }); (num(t236917) * num(get(q2_97501->v, NM(158), SITE(149422)))); })); (t236918 > (num(get(box10_97500, NM(4), SITE(149423))) * 0.56)); }))));
}
// stand 142701
Value w16647(const Call& c) { Globals& G = *now_; (void)c;     Value o_97844 = c[0]; Value u_97845 = c[1]; 
return ({ const Value t237391[] = {o_97844, Value(G.STAND2_4551), Value((1.0 + (std::sin((num(u_97845) * 1.4)) * 0.5))), Value(2.0), TX(2153), TX(41)}; call(G.pose2_4567, undefined, t237391, uint32_t(6)); });
}
// billow2 143358
Value w16696(const Call& c) { Globals& G = *now_; (void)c;     Value ty_98006 = c[0]; Value n3_98007 = c[1]; Value t237831 = c[2]; if (t237831.undef()) t237831 = element(element(G.SM_3757, ty_98006), 0.0); Value col_98008 = t237831; 
Value kind3_98009 = add(Value((num(ty_98006) * 4.0)), n3_98007); Value key7_98010 = add(kind3_98009, col_98008);
if (isIn(key7_98010, G.BILLOWS_4591)) {
return element(G.BILLOWS_4591, key7_98010);
}
if (((G.held4_4592 = (G.held4_4592 + 1.0)) > 90.0)) {
{
(void)(G.BILLOWS_4591 = Value(object()));
(void)(G.held4_4592 = 1.0);
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return ({ const Value t237832 = null; put(G.BILLOWS_4591, key7_98010, t237832); t237832; });
}
Value c2_98011 = ({ const Value t237833 = global(NM(5), SITE(149959)); ({ const Value t237834[] = {TX(18)}; invoke(t237833, NM(39), SITE(149960), t237834, uint32_t(1)); }); }); Value g_98012 = ({ const Value t237835 = c2_98011; ({ const Value t237836[] = {TX(19)}; invoke(t237835, NM(41), SITE(149961), t237836, uint32_t(1)); }); }); Value h4_98013 = ({ const Value t237837[] = {({ const Value t237838 = col_98008; ({ const Value t237839[] = {Value(1.0)}; invoke(t237838, NM(226), SITE(149963), t237839, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(1135), SITE(149962)), undefined, t237837, uint32_t(2)); }); Value rgb10_98014 = listed({Value(double(i32(num(h4_98013)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(h4_98013)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(h4_98013)) & i32(255.0)))});
(void)({ const double t237841 = ({ const double t237840 = 96.0; set(c2_98011, NM(40), Value(t237840), SITE(149964)); t237840; }); set(c2_98011, NM(27), Value(t237841), SITE(149965)); t237841; });
Box* q2_98015 = box(Value(((num(kind3_98009) * 7.13) + 1.0)));

{ double i_98017 = 0.0;
for (; (i_98017 < 9.0); (i_98017 = (i_98017 + 1.0))) {
{
double a2_98018 = ({ double t237843 = (i_98017 * 2.4); (t237843 + f16697(q2_98015)); }); double d_98019 = (truthy(i_98017) ? (12.0 + (13.0 * f16697(q2_98015))) : 0.0); double X_98020 = (48.0 + (std::cos(a2_98018) * d_98019)); double Y_98021 = (48.0 + (std::sin(a2_98018) * d_98019)); double R4_98022 = (truthy(i_98017) ? (13.0 + (9.0 * f16697(q2_98015))) : 27.0); double up6_98023 = (1.0 + (0.14 * (f16697(q2_98015) - 0.5))); Value G17_98024 = ({ const Value t237844 = g_98012; ({ const Value t237845[] = {Value(X_98020), Value(Y_98021), Value(0.0), Value(X_98020), Value(Y_98021), Value(R4_98022)}; invoke(t237844, NM(42), SITE(149966), t237845, uint32_t(6)); }); }); Value t_98025 = ({ const Value t237848 = ({ const Value t237846 = rgb10_98014; ({ const Value t237847[] = {Value(function(w16698, "", 1, {Value(up6_98023)}, 2))}; invoke(t237846, NM(16), SITE(149967), t237847, uint32_t(1)); }); }); invoke(t237848, NM(17), SITE(149968), nullptr, uint32_t(0)); });
for (Walk t237849(listed({listed({Value(0.0), Value(0.42)}), listed({Value(0.45), Value(0.3)}), listed({Value(0.8), Value(0.08)}), listed({Value(1.0), Value(0.0)})})); t237849.next();) { const Value t237850 = listOf(t237849.now()); Value p_98027 = element(t237850, 0.0); Value o_98028 = element(t237850, 1.0);
(void)({ const Value t237851 = G17_98024; ({ const Value t237852[] = {p_98027, glue({TX(89), t_98025, TX(1), o_98028, TX(21)})}; invoke(t237851, NM(43), SITE(149969), t237852, uint32_t(2)); }); });
}
(void)({ const Value t237853 = G17_98024; set(g_98012, NM(25), t237853, SITE(149970)); t237853; });
(void)({ const Value t237854 = g_98012; ({ const Value t237855[] = {Value(0.0), Value(0.0), Value(96.0), Value(96.0)}; invoke(t237854, NM(44), SITE(149971), t237855, uint32_t(4)); }); });
}
} }
return ({ const Value t237856 = c2_98011; put(G.BILLOWS_4591, key7_98010, t237856); t237856; });
}
// broken 144057
Value w16752(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98355 = c[0]; Value dt_98356 = c[1]; Value v_98357 = c[2]; 
Value g_98358 = get(self, NM(3220), SITE(151077)); Value x_98359 = get(self, NM(237), SITE(151078)); Value e_98360 = add(x_98359, get(get(self, NM(154), SITE(151079)), NM(1980), SITE(151080))); Value c2_98361 = get(self, NM(2045), SITE(151081));
if (truthy(get(self, NM(2084), SITE(151082)))) {
{
Value b_98363 = get(self, NM(2084), SITE(151083));
(void)({ const Value t239201 = b_98363; const Value t239203 = get(t239201, NM(147), SITE(151084)); const Value t239204 = add(t239203, dt_98356); set(t239201, NM(147), t239204, SITE(151085)); t239204; });
double s3_98364 = std::exp(({ double t239205 = (-num(get(b_98363, NM(147), SITE(151086)))); (t239205 * (equal(get(b_98363, NM(1047), SITE(151087)), Value(3.0)) ? 0.9 : 0.32)); }));
if ((s3_98364 > 0.04)) {
{ Value n3_98365 = ({ const Value t239207 = self; ({ const Value t239208[] = {Value(0.0), Value(((equal(get(b_98363, NM(1047), SITE(151088)), Value(3.0)) ? 12.0 : 34.0) * s3_98364)), dt_98356}; invoke(t239207, NM(2859), SITE(151089), t239208, uint32_t(3)); }); });
for (; truthy(({ const double t239209 = num(n3_98365); n3_98365 = Value((t239209 - 1.0)); t239209; })); ) {
(void)({ const Value t239210 = self; ({ const Value t239211[] = {Value((less(call(G.rnd2_3754, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 3.0 : 1.0)), add(e_98360, Value((num(call(G.bi_3755, undefined, nullptr, uint32_t(0))) * 0.4))), Value(({ Value t239213 = get(g_98358, NM(444), SITE(151090)); (num(t239213) * num(({ const Value t239212[] = {Value(0.3), Value(0.7)}; call(G.between3_3756, undefined, t239212, uint32_t(2)); }))); })), Value(({ double t239214 = (num(v_98357) * 0.8); (t239214 + (num(call(G.bi_3755, undefined, nullptr, uint32_t(0))) * 0.6)); })), ({ const Value t239215[] = {Value(0.6), Value(1.8)}; call(G.between3_3756, undefined, t239215, uint32_t(2)); }), ({ const Value t239216[] = {Value(1.2), Value(2.6)}; call(G.between3_3756, undefined, t239216, uint32_t(2)); }), Value((0.8 + (s3_98364 * 0.5)))}; invoke(t239210, NM(822), SITE(151091), t239211, uint32_t(7)); }); });
} }
}
if (((((equal(get(b_98363, NM(1047), SITE(151092)), Value(1.0)) && less(v_98357, Value(2.0), 1)) && less(get(b_98363, NM(147), SITE(151093)), Value(0.15), 1)) && less(get(b_98363, NM(147), SITE(151094)), Value(2.6), 0)) && ({ Value t239217 = call(G.rnd2_3754, undefined, nullptr, uint32_t(0)); less(t239217, Value(((16.0 * std::exp(((-num(get(b_98363, NM(147), SITE(151095)))) * 0.9))) * num(dt_98356))), 0); }))) {
(void)({ const Value t239218 = self; ({ const Value t239219[] = {get(G.BIT_3762, NM(3222), SITE(151096)), e_98360, Value(0.25), Value((num(v_98357) * num(({ const Value t239220[] = {Value(0.7), Value(1.0)}; call(G.between3_3756, undefined, t239220, uint32_t(2)); })))), ({ const Value t239221[] = {Value((-0.5)), Value(1.5)}; call(G.between3_3756, undefined, t239221, uint32_t(2)); }), ({ const Value t239222[] = {Value(0.02), Value(0.05)}; call(G.between3_3756, undefined, t239222, uint32_t(2)); }), Value(0.03)}; invoke(t239218, NM(3221), SITE(151097), t239219, uint32_t(7)); }); });
}
}
}
if ((less(get(self, NM(2257), SITE(151098)), Value(0.0), 1) && less(v_98357, Value(0.5), 1))) {
{
(void)({ const Value t239225 = ({ const Value t239223 = self; ({ const Value t239224[] = {get(self, NM(3510), SITE(151099)), e_98360, Value((0.35 + (0.5 * num(get(self, NM(2257), SITE(151100)))))), Value(1.0)}; invoke(t239223, NM(786), SITE(151101), t239224, uint32_t(4)); }); }); set(self, NM(3510), t239225, SITE(151102)); t239225; });
(void)({ const double t239227 = Jmax(0.0, ({ Value t239226 = get(self, NM(2257), SITE(151103)); (num(t239226) - (num(dt_98356) * 0.12)); })); set(self, NM(2257), Value(t239227), SITE(151104)); t239227; });
if ((less(get(self, NM(2257), SITE(151105)), Value(0.3), 1) && ({ Value t239228 = call(G.rnd2_3754, undefined, nullptr, uint32_t(0)); less(t239228, Value((num(dt_98356) * 20.0)), 0); }))) {
(void)({ const Value t239229 = self; ({ const Value t239230[] = {Value(3.0), Value((num(e_98360) - 0.5)), Value(0.1), Value((num(v_98357) * 0.5)), Value(0.5), Value(1.1), Value(0.7)}; invoke(t239229, NM(822), SITE(151106), t239230, uint32_t(7)); }); });
}
}
}
if (truthy(get(self, NM(107), SITE(151107)))) {
{
Value b_98366 = get(self, NM(107), SITE(151108));
(void)({ const Value t239231 = b_98366; const Value t239233 = get(t239231, NM(147), SITE(151109)); const Value t239234 = add(t239233, dt_98356); set(t239231, NM(147), t239234, SITE(151110)); t239234; });
if ((((equal(get(b_98366, NM(1047), SITE(151111)), Value(2.0)) && !truthy(get(b_98366, NM(3522), SITE(151112)))) && less(get(b_98366, NM(147), SITE(151113)), Value(3.0), 0)) && less(v_98357, Value(1.5), 1))) {
{
double a2_98367 = (num(get(self, NM(148), SITE(151114))) * 26.0);
(void)({ const double t239235 = (0.06 + (0.1 * std::fabs(std::sin(a2_98367)))); set(b_98366, NM(8), Value(t239235), SITE(151115)); t239235; });
if ((std::sin(a2_98367) < 0.3)) {
{ Value n3_98368 = ({ const Value t239237 = self; ({ const Value t239238[] = {Value(1.0), Value(90.0), dt_98356}; invoke(t239237, NM(2859), SITE(151116), t239238, uint32_t(3)); }); });
for (; truthy(({ const double t239239 = num(n3_98368); n3_98368 = Value((t239239 - 1.0)); t239239; })); ) {
(void)({ const Value t239240 = self; ({ const Value t239241[] = {add(x_98359, Value((num(get(self, NM(1147), SITE(151117))) * 0.62))), Value(0.03), Value((num(v_98357) * num(({ const Value t239242[] = {Value(0.5), Value(0.9)}; call(G.between3_3756, undefined, t239242, uint32_t(2)); })))), ({ const Value t239243[] = {Value(0.5), Value(3.2)}; call(G.between3_3756, undefined, t239243, uint32_t(2)); }), ({ const Value t239244[] = {Value(0.2), Value(0.5)}; call(G.between3_3756, undefined, t239244, uint32_t(2)); })}; invoke(t239240, NM(3225), SITE(151118), t239241, uint32_t(5)); }); });
} }
}
(void)({ const Value t239247 = ({ const Value t239245 = self; ({ const Value t239246[] = {get(self, NM(1861), SITE(151119)), add(x_98359, Value((num(get(self, NM(1147), SITE(151120))) * 0.6))), Value(0.6), Value(2.0)}; invoke(t239245, NM(786), SITE(151121), t239246, uint32_t(4)); }); }); set(self, NM(1861), t239247, SITE(151122)); t239247; });
}
} else {
(void)({ const double t239248 = 0.05; set(b_98366, NM(8), Value(t239248), SITE(151123)); t239248; });
}
}
}
if (less(get(self, NM(3497), SITE(151124)), Value(0.0), 1)) {
{
(void)({ const Value t239249 = self; const Value t239251 = get(t239249, NM(3497), SITE(151125)); const double t239252 = (num(t239251) - (num(dt_98356) * 0.5)); set(t239249, NM(3497), Value(t239252), SITE(151126)); t239252; });
{ Value n3_98369 = ({ const Value t239254 = self; ({ const Value t239255[] = {Value(2.0), Value((46.0 * Jmax(0.0, num(get(self, NM(3497), SITE(151127)))))), dt_98356}; invoke(t239254, NM(2859), SITE(151128), t239255, uint32_t(3)); }); });
for (; truthy(({ const double t239256 = num(n3_98369); n3_98369 = Value((t239256 - 1.0)); t239256; })); ) {
(void)({ const Value t239257 = self; ({ const Value t239258[] = {Value((less(call(G.rnd2_3754, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 5.0 : 2.0)), ({ Value t239260 = add(x_98359, Value(({ Value t239259 = get(self, NM(1147), SITE(151129)); (num(t239259) * (equal(get(self, NM(1909), SITE(151130)), Value(1.0)) ? 0.95 : 0.72)); }))); add(t239260, Value((num(call(G.bi_3755, undefined, nullptr, uint32_t(0))) * 0.3))); }), Value(0.2), Value(({ double t239261 = (num(v_98357) * 0.7); (t239261 + (num(call(G.bi_3755, undefined, nullptr, uint32_t(0))) * 1.6)); })), ({ const Value t239262[] = {Value(0.1), Value(0.9)}; call(G.between3_3756, undefined, t239262, uint32_t(2)); }), ({ const Value t239263[] = {Value(1.2), Value(2.2)}; call(G.between3_3756, undefined, t239263, uint32_t(2)); }), Value(1.1)}; invoke(t239257, NM(822), SITE(151131), t239258, uint32_t(7)); }); });
} }
}
}
if (truthy(get(self, NM(2134), SITE(151132)))) {
{
Value b_98370 = get(self, NM(2134), SITE(151133));
(void)({ const Value t239264 = b_98370; const Value t239266 = get(t239264, NM(147), SITE(151134)); const Value t239267 = add(t239266, dt_98356); set(t239264, NM(147), t239267, SITE(151135)); t239267; });
if ((less(v_98357, Value(1.5), 1) && !truthy(c2_98361))) {
{
Value wx_98371 = add(x_98359, (truthy(get(b_98370, NM(53), SITE(151138))) ? get(g_98358, NM(376), SITE(151136)) : get(g_98358, NM(582), SITE(151137))));
{ Value n3_98372 = ({ const Value t239269 = self; ({ const Value t239270[] = {Value(2.0), Value((num(({ const Value t239271[] = {Value((num(v_98357) / 25.0))}; call(G.clamp19_4529, undefined, t239271, uint32_t(1)); })) * 70.0)), dt_98356}; invoke(t239269, NM(2859), SITE(151139), t239270, uint32_t(3)); }); });
for (; truthy(({ const double t239272 = num(n3_98372); n3_98372 = Value((t239272 - 1.0)); t239272; })); ) {
(void)({ const Value t239273 = self; ({ const Value t239274[] = {Value((num(wx_98371) - 0.05)), Value(0.03), Value((num(v_98357) * num(({ const Value t239275[] = {Value(0.4), Value(0.85)}; call(G.between3_3756, undefined, t239275, uint32_t(2)); })))), ({ const Value t239276[] = {Value(0.4), Value(4.0)}; call(G.between3_3756, undefined, t239276, uint32_t(2)); }), ({ const Value t239277[] = {Value(0.2), Value(0.55)}; call(G.between3_3756, undefined, t239277, uint32_t(2)); })}; invoke(t239273, NM(3225), SITE(151140), t239274, uint32_t(5)); }); });
} }
if (({ Value t239279 = call(G.rnd2_3754, undefined, nullptr, uint32_t(0)); less(t239279, Value(((num(dt_98356) * num(({ const Value t239278[] = {Value((num(v_98357) / 15.0))}; call(G.clamp19_4529, undefined, t239278, uint32_t(1)); }))) * 3.0)), 0); })) {
(void)({ const Value t239280 = self; ({ const Value t239281[] = {get(G.BIT_3762, NM(1196), SITE(151141)), wx_98371, Value(0.3), Value((num(v_98357) * num(({ const Value t239282[] = {Value(0.4), Value(0.9)}; call(G.between3_3756, undefined, t239282, uint32_t(2)); })))), ({ const Value t239283[] = {Value(1.0), Value(4.0)}; call(G.between3_3756, undefined, t239283, uint32_t(2)); }), ({ const Value t239284[] = {Value(0.06), Value(0.26)}; call(G.between3_3756, undefined, t239284, uint32_t(2)); }), Value(0.045)}; invoke(t239280, NM(3221), SITE(151142), t239281, uint32_t(7)); }); });
}
{ Value n3_98373 = ({ const Value t239286 = self; ({ const Value t239287[] = {Value(3.0), Value(14.0), dt_98356}; invoke(t239286, NM(2859), SITE(151143), t239287, uint32_t(3)); }); });
for (; truthy(({ const double t239288 = num(n3_98373); n3_98373 = Value((t239288 - 1.0)); t239288; })); ) {
(void)({ const Value t239289 = self; ({ const Value t239290[] = {Value(0.0), wx_98371, Value(0.08), Value((num(v_98357) * 0.5)), Value(0.4), Value(1.1), Value(0.8)}; invoke(t239289, NM(822), SITE(151144), t239290, uint32_t(7)); }); });
} }
(void)({ const Value t239293 = ({ const Value t239291 = self; ({ const Value t239292[] = {get(self, NM(3509), SITE(151145)), wx_98371, Value(0.7), Value(2.0)}; invoke(t239291, NM(786), SITE(151146), t239292, uint32_t(4)); }); }); set(self, NM(3509), t239293, SITE(151147)); t239293; });
}
}
}
}
if (less(get(self, NM(3495), SITE(151148)), Value(0.0), 3)) {
{
(void)({ const Value t239294 = self; const Value t239296 = get(t239294, NM(3495), SITE(151149)); const Value t239297 = add(t239296, dt_98356); set(t239294, NM(3495), t239297, SITE(151150)); t239297; });
double s3_98374 = std::exp(((-num(get(self, NM(3495), SITE(151151)))) * 0.3));
if (((s3_98374 > 0.08) && less(get(t_98355, NM(2378), SITE(151152)), Value(0.0), 1))) {
{ Value n3_98375 = ({ const Value t239299 = self; ({ const Value t239300[] = {Value(6.0), Value((42.0 * s3_98374)), dt_98356}; invoke(t239299, NM(2859), SITE(151153), t239300, uint32_t(3)); }); });
for (; truthy(({ const double t239301 = num(n3_98375); n3_98375 = Value((t239301 - 1.0)); t239301; })); ) {
(void)({ const Value t239302 = self; ({ const Value t239303[] = {Value(3.0), Value((1.6 + s3_98374)), Value(1.1), Value(1.3)}; invoke(t239302, NM(3519), SITE(151154), t239303, uint32_t(4)); }); });
} }
}
}
}
if (((less(get(t_98355, NM(2572), SITE(151155)), Value(114.0), 1) && !truthy(({ const Value t239304 = G.AIR_4; ({ const Value t239305[] = {get(self, NM(135), SITE(151156))}; invoke(t239304, NM(57), SITE(151157), t239305, uint32_t(1)); }); }))) && !truthy(c2_98361))) {
{ Value n3_98376 = ({ const Value t239307 = self; ({ const Value t239308[] = {Value(6.0), Value((10.0 + ((num(get(t_98355, NM(2572), SITE(151158))) - 114.0) * 2.0))), dt_98356}; invoke(t239307, NM(2859), SITE(151159), t239308, uint32_t(3)); }); });
for (; truthy(({ const double t239309 = num(n3_98376); n3_98376 = Value((t239309 - 1.0)); t239309; })); ) {
(void)({ const Value t239310 = self; ({ const Value t239311[] = {Value(1.0), add(x_98359, (({ Value t239312 = get(get(self, NM(154), SITE(151163)), NM(1980), SITE(151164)); less(t239312, Value((num(get(self, NM(1147), SITE(151165))) * 0.45)), 1); }) ? Value((num(get(g_98358, NM(561), SITE(151160))) - 0.35)) : get(get(self, NM(154), SITE(151161)), NM(1980), SITE(151162)))), Value((num(get(g_98358, NM(444), SITE(151166))) * 0.55)), add(v_98357, Value((num(call(G.bi_3755, undefined, nullptr, uint32_t(0))) * 0.4))), ({ const Value t239313[] = {Value(1.5), Value(3.0)}; call(G.between3_3756, undefined, t239313, uint32_t(2)); }), Value(1.5), Value(0.8)}; invoke(t239310, NM(822), SITE(151167), t239311, uint32_t(7)); }); });
} }
}
if (less(get(self, NM(938), SITE(151168)), Value(0.0), 1)) {
{
(void)({ const Value t239314 = self; const Value t239316 = get(t239314, NM(938), SITE(151169)); const double t239317 = (num(t239316) - (num(dt_98356) * 0.3)); set(t239314, NM(938), Value(t239317), SITE(151170)); t239317; });
{ Value n3_98377 = ({ const Value t239319 = self; ({ const Value t239320[] = {Value(0.0), Value((30.0 * Jmax(0.0, num(get(self, NM(938), SITE(151171)))))), dt_98356}; invoke(t239319, NM(2859), SITE(151172), t239320, uint32_t(3)); }); });
for (; truthy(({ const double t239321 = num(n3_98377); n3_98377 = Value((t239321 - 1.0)); t239321; })); ) {
(void)({ const Value t239322 = self; ({ const Value t239323[] = {Value((less(call(G.rnd2_3754, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : 3.0)), add(e_98360, Value((num(call(G.bi_3755, undefined, nullptr, uint32_t(0))) * 0.3))), Value((num(get(g_98358, NM(444), SITE(151173))) * 0.6)), Value((num(call(G.bi_3755, undefined, nullptr, uint32_t(0))) * 0.5)), ({ const Value t239324[] = {Value(1.5), Value(3.0)}; call(G.between3_3756, undefined, t239324, uint32_t(2)); }), Value(1.8), Value(1.0)}; invoke(t239322, NM(822), SITE(151174), t239323, uint32_t(7)); }); });
} }
}
}
if (!truthy(get(self, NM(3506), SITE(151175)))) {
(void)({ const Value t239326 = ({ const Value t239325 = get(t_98355, NM(1232), SITE(151176)); truthy(t239325) ? t239325 : Value(0.0); }); set(self, NM(1341), t239326, SITE(151177)); t239326; });
}
double s2_98362 = ({ const double t239330 = ({ Value t239329 = ({ const Value t239327 = get(t_98355, NM(1232), SITE(151178)); truthy(t239327) ? t239327 : Value(0.0); }); Jmin(num(t239329), ({ Value t239328 = get(self, NM(1341), SITE(151179)); (num(t239328) * (1.0 - num(get(self, NM(3506), SITE(151180))))); })); }); set(self, NM(1232), Value(t239330), SITE(151181)); t239330; });
if ((s2_98362 > 0.02)) {
{
{ Value n3_98378 = ({ const Value t239332 = self; ({ const Value t239333[] = {Value(7.0), Value((8.0 + (34.0 * s2_98362))), dt_98356}; invoke(t239332, NM(2859), SITE(151182), t239333, uint32_t(3)); }); });
for (; truthy(({ const double t239334 = num(n3_98378); n3_98378 = Value((t239334 - 1.0)); t239334; })); ) {
(void)({ const Value t239335 = self; ({ const Value t239336[] = {Value(2.0), add(e_98360, Value((num(call(G.bi_3755, undefined, nullptr, uint32_t(0))) * (0.3 + (0.7 * s2_98362))))), Value((num(get(g_98358, NM(444), SITE(151183))) * (0.5 + (0.4 * s2_98362)))), Value(({ double t239337 = (num(v_98357) * 0.6); (t239337 + (num(call(G.bi_3755, undefined, nullptr, uint32_t(0))) * 0.4)); })), ({ const Value t239338[] = {Value(1.6), Value(3.2)}; call(G.between3_3756, undefined, t239338, uint32_t(2)); }), ({ const Value t239339[] = {Value(1.6), Value(3.0)}; call(G.between3_3756, undefined, t239339, uint32_t(2)); }), Value((0.7 + s2_98362))}; invoke(t239335, NM(822), SITE(151184), t239336, uint32_t(7)); }); });
} }
if (((!truthy(get(self, NM(727), SITE(151185))) && less(v_98357, Value(0.5), 0)) && less(get(t_98355, NM(1807), SITE(151186)), Value(4.0), 3))) {
(void)({ const Value t239340 = self; ({ const Value t239341[] = {x_98359}; invoke(t239340, NM(3529), SITE(151187), t239341, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t239347 = ({ const bool t239342 = less(get(self, NM(3506), SITE(151188)), Value(0.9), 1); !t239342 ? Value(t239342) : get(self, NM(727), SITE(151189)); }); !truthy(t239347) ? t239347 : Value(less(({ const Value t239343 = self; const Value t239345 = get(t239343, NM(3505), SITE(151190)); const Value t239346 = add(t239345, dt_98356); set(t239343, NM(3505), t239346, SITE(151191)); t239346; }), Value(14.0), 0)); }))) {
{ Value n3_98379 = ({ const Value t239349 = self; ({ const Value t239350[] = {Value(7.0), Value((9.0 * std::exp(((-num(get(self, NM(3505), SITE(151192)))) / 4.5)))), dt_98356}; invoke(t239349, NM(2859), SITE(151193), t239350, uint32_t(3)); }); });
for (; truthy(({ const double t239351 = num(n3_98379); n3_98379 = Value((t239351 - 1.0)); t239351; })); ) {
(void)({ const Value t239352 = self; ({ const Value t239353[] = {Value(1.0), add(e_98360, Value((num(call(G.bi_3755, undefined, nullptr, uint32_t(0))) * 0.5))), Value((num(get(g_98358, NM(444), SITE(151194))) * 0.6)), Value((num(call(G.bi_3755, undefined, nullptr, uint32_t(0))) * 0.2)), ({ const Value t239354[] = {Value(0.8), Value(1.6)}; call(G.between3_3756, undefined, t239354, uint32_t(2)); }), Value(2.2), Value(0.9)}; invoke(t239352, NM(822), SITE(151195), t239353, uint32_t(7)); }); });
} }
}
}
return undefined;
}
// at15 144907
Value w16797(const Call& c) { (void)c;   Box* c2_98785 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double ux_98790 = num(c.fn->held_()[1]); const double uy_98791 = num(c.fn->held_()[2]); const Value ox_98766 = c.fn->held_()[3]; const Value k_98768 = c.fn->held_()[4]; const Value y_98767 = c.fn->held_()[5];  Value u_98800 = c[0]; Value v_98801 = c[1]; 
return listed({f16795(({ Value t240410 = ({ Value t240409 = element(c2_98785->v, 0.0); add(t240409, Value((ux_98790 * num(u_98800)))); }); add(t240410, Value((uy_98791 * num(v_98801)))); }), ox_98766, k_98768), Value(f16796(Value(({ Value t240412 = ({ Value t240411 = element(c2_98785->v, 1.0); add(t240411, Value((uy_98791 * num(u_98800)))); }); (num(t240412) - (ux_98790 * num(v_98801))); })), y_98767, k_98768))});
}
// steam 145773
Value w16855(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_99311 = c[0]; Value q2_99312 = c[1]; Value L3_99313 = c[2]; 
Value C6_99314 = get(self, NM(154), SITE(153373)); Value f3_99315 = get(self, NM(527), SITE(153374)); Value u_99316 = get(self, NM(147), SITE(153375));
if (truthy(({ const Value t241751 = ({ const Value t241750 = ({ const Value t241749 = ({ const Value t241748 = ({ const Value t241747 = get(A3_99311, NM(3384), SITE(153376)); truthy(t241747) ? t241747 : Value(!equal(get(self, NM(56), SITE(153377)), TX(1165))); }); truthy(t241748) ? t241748 : Value(!less(get(C6_99314, NM(1980), SITE(153378)), Value(0.2), 1)); }); truthy(t241749) ? t241749 : Value(less(u_99316, Value(0.0), 0)); }); truthy(t241750) ? t241750 : Value(less(u_99316, Value(9.0), 1)); }); truthy(t241751) ? t241751 : Value(equal(get(C6_99314, NM(56), SITE(153379)), TX(1279))); }))) {
return undefined;
}
double v_99317 = std::fabs(num(({ const Value t241752 = get(f3_99315, NM(182), SITE(153380)); !t241752.none() ? t241752 : get(self, NM(927), SITE(153381)); }))); double much2_99318 = ({ double t241755 = ({ double t241753 = (0.45 + (0.55 * std::exp(((-num(u_99316)) * 0.7)))); (t241753 * std::exp(((-Jmax(0.0, (num(u_99316) - 4.0))) * 0.6))); }); (t241755 * num(({ const Value t241754[] = {Value((num(u_99316) * 7.0))}; call(G.clamp20_4605, undefined, t241754, uint32_t(1)); }))); }); double T5_99319 = (1.15 / (0.7 + (v_99317 * 0.07))); Value mid5_99320 = (truthy(get(self, NM(119), SITE(153386))) ? get(get(self, NM(236), SITE(153382)), NM(383), SITE(153383)) : Value(({ Value t241756 = get(f3_99315, NM(237), SITE(153384)); (num(t241756) - num(get(C6_99314, NM(582), SITE(153385)))); }))); Value white2_99321 = ({ const Value t241757 = L3_99313; ({ const Value t241758[] = {listed({Value(196.0), Value(200.0), Value(202.0)})}; invoke(t241757, NM(282), SITE(153387), t241758, uint32_t(1)); }); }); Value blue2_99322 = ({ const Value t241759 = L3_99313; ({ const Value t241760[] = {listed({Value(120.0), Value(126.0), Value(134.0)})}; invoke(t241759, NM(282), SITE(153388), t241760, uint32_t(1)); }); });
Value o_99323 = ({ const Value t241761 = self; ({ const Value t241762[] = {A3_99311, q2_99312, mid5_99320, get(get(self, NM(236), SITE(153389)), NM(109), SITE(153390)), Value(0.0)}; invoke(t241761, NM(53), SITE(153391), t241762, uint32_t(5)); }); }); double eye4_99324 = ({ double t241767 = ({ double t241764 = ({ Value t241763 = element(get(A3_99311, NM(832), SITE(153392)), 0.0); (num(t241763) - num(element(o_99323, 0.0))); }); (t241764 * num(element(get(A3_99311, NM(1723), SITE(153393)), 0.0))); }); (t241767 + ({ double t241766 = ({ Value t241765 = element(get(A3_99311, NM(832), SITE(153394)), 2.0); (num(t241765) - num(element(o_99323, 2.0))); }); (t241766 * num(element(get(A3_99311, NM(1723), SITE(153395)), 2.0))); })); }); double from3_99325 = (num(get(C6_99314, NM(58), SITE(153396))) * 0.44);
{ double i_99326 = 0.0;
for (; (i_99326 < 22.0); (i_99326 = (i_99326 + 1.0))) {
{
double a2_99327 = ({ double t241769 = (num(u_99316) / T5_99319); (t241769 + (i_99326 / 22.0)); }); double w_99328 = Jmod(a2_99327, 1.0); double n3_99329 = ((std::floor(a2_99327) * 22.0) + i_99326); Value x_99330 = ({ const Value t241770[] = {Value((from3_99325 - (0.5 * num(({ const Value t241771[] = {Value((n3_99329 + 5.0))}; call(G.rand_4611, undefined, t241771, uint32_t(1)); }))))), Value((eye4_99324 + 0.8)), Value(w_99328)}; call(G.mix14_4606, undefined, t241770, uint32_t(3)); }); double near13_99331 = (num(x_99330) - eye4_99324);
if ((near13_99331 < 0.75)) {
continue;
}
double side7_99332 = (({ double t241773 = (num(({ const Value t241772[] = {Value((n3_99329 + 9.0))}; call(G.rand_4611, undefined, t241772, uint32_t(1)); })) - 0.5); (t241773 * num(get(C6_99314, NM(4), SITE(153397)))); }) * (0.85 + (0.3 * w_99328))); Value y_99333 = ({ const Value t241774[] = {Value((num(get(C6_99314, NM(197), SITE(153398))) * 0.52)), Value(({ double t241777 = (({ Value t241775 = element(get(A3_99311, NM(832), SITE(153399)), 1.0); (num(t241775) - num(element(o_99323, 1.0))); }) - 0.25); (t241777 + (0.55 * num(({ const Value t241776[] = {Value((n3_99329 + 7.0))}; call(G.rand_4611, undefined, t241776, uint32_t(1)); })))); })), Value(Jpow(w_99328, 0.8))}; call(G.mix14_4606, undefined, t241774, uint32_t(3)); }); Value p_99334 = ({ const Value t241778 = self; ({ const Value t241779[] = {A3_99311, q2_99312, add(mid5_99320, x_99330), add(get(get(self, NM(236), SITE(153400)), NM(109), SITE(153401)), Value(side7_99332)), y_99333}; invoke(t241778, NM(53), SITE(153402), t241779, uint32_t(5)); }); });
(void)({ const Value t241780 = get(A3_99311, NM(2938), SITE(153403)); ({ const Value t241781[] = {element(p_99334, 0.0), element(p_99334, 1.0), element(p_99334, 2.0), Value((0.24 + (0.46 * w_99328))), (less(({ const Value t241782[] = {Value((n3_99329 + 1.0))}; call(G.rand_4611, undefined, t241782, uint32_t(1)); }), Value(0.65), 0) ? white2_99321 : blue2_99322), Value(Jmin(1.0, ({ double t241785 = ((((0.85 * much2_99318) * Jmin(1.0, (w_99328 * 5.0))) * (1.0 - (w_99328 * 0.55))) * num(({ const Value t241783[] = {Value(((near13_99331 - 0.75) / 0.4))}; call(G.clamp20_4605, undefined, t241783, uint32_t(1)); }))); (t241785 / num(({ const Value t241784[] = {Value(((near13_99331 - 0.6) / 2.4)), Value(0.06)}; call(G.clamp20_4605, undefined, t241784, uint32_t(2)); }))); })))}; invoke(t241780, NM(738), SITE(153404), t241781, uint32_t(6)); }); });
}
} }
return undefined;
}
// waits 146012
Value w16872(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2195), SITE(153530)))) {
return made(SHAPE(2278), {get(self, NM(2195), SITE(153531))});
}
if ((!truthy(({ const Value t241927 = self; invoke(t241927, NM(1431), SITE(153532), nullptr, uint32_t(0)); })) && less(get(self, NM(158), SITE(153533)), Value(0.0), 2))) {
return null;
}
Value A3_99394 = get(self, NM(1411), SITE(153534));
if (truthy(get(self, NM(2138), SITE(153535)))) {
return made(SHAPE(554), {Value(1.0)});
}
if (!truthy(({ const Value t241928 = self; invoke(t241928, NM(1431), SITE(153536), nullptr, uint32_t(0)); }))) {
return null;
}
return made(SHAPE(2181), {({ const Value t241929[] = {A3_99394, ({ const Value t241930 = get(self, NM(3582), SITE(153537)); truthy(t241930) ? t241930 : Value(0.0); }), get(self, NM(208), SITE(153538))}; call(G.parts2_218, undefined, t241929, uint32_t(3)); })});
}
// paint 146383
Value w16927(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99601 = c[0]; Value rival_99602 = c[1]; Value dt_99603 = c[2]; 
if (truthy(({ const bool t242520 = !truthy(get(self, NM(1500), SITE(154195))); !t242520 ? Value(t242520) : ({ const Value t242515 = get(get(self, NM(77), SITE(154196)), NM(500), SITE(154197)); ({ const Value t242516[] = {({ const Value t242517 = G.TICK_208; invoke(t242517, NM(53), SITE(154198), nullptr, uint32_t(0)); }), ({ const Value t242519 = get(t_99601, NM(1428), SITE(154199)); !t242519.none() ? t242519 : Value((num(({ const Value t242518 = get(t_99601, NM(1891), SITE(154200)); truthy(t242518) ? t242518 : Value(0.0); })) / 3.6)); })}; invoke(t242515, NM(413), SITE(154201), t242516, uint32_t(2)); }); }); }))) {
(void)({ const Value t242521 = get(self, NM(77), SITE(154202)); invoke(t242521, NM(2518), SITE(154203), nullptr, uint32_t(0)); });
}
{
Value A3_99646 = get(self, NM(510), SITE(154204)); Value B13_99647 = get(get(global(NM(5), SITE(154205)), NM(6), SITE(154206)), NM(18), SITE(154207));
(void)({ const Value t242522 = G.EYE_77; const Value t242524 = get(t242522, NM(32), SITE(154208)); const Value t242525 = add(t242524, Value(((truthy(({ const Value t242532 = A3_99646; !truthy(t242532) ? t242532 : Value(!truthy(({ const Value t242530 = B13_99647; ({ const Value t242531[] = {TX(2494)}; invoke(t242530, NM(2401), SITE(154211), t242531, uint32_t(1)); }); }))); })) ? ({ Value t242529 = ({ const Value t242526[] = {Value((((num(({ Value t242528 = ({ Value t242527 = element(A3_99646, 0.0); add(t242527, element(A3_99646, 1.0)); }); add(t242528, element(A3_99646, 2.0)); })) / 3.0) - 0.5) / 0.25))}; call(G.clamp22_4627, undefined, t242526, uint32_t(1)); }); (num(t242529) - num(get(G.EYE_77, NM(32), SITE(154209)))); }) : (-num(get(G.EYE_77, NM(32), SITE(154210))))) * 0.06))); set(t242522, NM(32), t242525, SITE(154212)); t242525; });
Value on14_99648 = ({ const Value t242533 = B13_99647; ({ const Value t242534[] = {TX(1481)}; invoke(t242533, NM(2401), SITE(154213), t242534, uint32_t(1)); }); });
if ((truthy(on14_99648) ? less(get(G.EYE_77, NM(32), SITE(154214)), Value(0.35), 0) : less(get(G.EYE_77, NM(32), SITE(154215)), Value(0.65), 1))) {
(void)({ const Value t242535 = B13_99647; ({ const Value t242536[] = {TX(1481), Value(!truthy(on14_99648))}; invoke(t242535, NM(19), SITE(154216), t242536, uint32_t(2)); }); });
}
}
Value x_99604 = ({ const Value t242537 = get(self, NM(77), SITE(154217)); invoke(t242537, NM(1215), SITE(154218), nullptr, uint32_t(0)); });
if ((!truthy(x_99604) || !truthy(get(self, NM(1459), SITE(154219))))) {
return undefined;
}
const Value t242538 = get(self, NM(77), SITE(154220)); needObject(t242538); Value w_99605 = get(t242538, NM(4), SITE(154221)); Value h4_99606 = get(t242538, NM(197), SITE(154222)); Value FIN_99607 = get(get(self, NM(1459), SITE(154223)), NM(1753), SITE(154224)); Value end_99608 = add(FIN_99607, get(get(self, NM(1459), SITE(154225)), NM(1924), SITE(154226))); Value pos_99609 = ({ const Value t242539 = get(t_99601, NM(1806), SITE(154227)); truthy(t242539) ? t242539 : Value(0.0); }); Value f3_99610 = ({ const Value t242540 = self; invoke(t242540, NM(283), SITE(154228), nullptr, uint32_t(0)); }); Value wide4_99611 = get(f3_99610, NM(314), SITE(154229)); Value menus_99612 = ({ const Value t242545 = ({ const Value t242541 = get(get(global(NM(5), SITE(154230)), NM(6), SITE(154231)), NM(18), SITE(154232)); ({ const Value t242542[] = {TX(5060)}; invoke(t242541, NM(2401), SITE(154233), t242542, uint32_t(1)); }); }); truthy(t242545) ? t242545 : Value(!truthy(({ const Value t242543 = get(get(global(NM(5), SITE(154234)), NM(6), SITE(154235)), NM(18), SITE(154236)); ({ const Value t242544[] = {TX(4926)}; invoke(t242543, NM(2401), SITE(154237), t242544, uint32_t(1)); }); }))); }); bool over22_99613 = (!truthy(wide4_99611) && less(get(f3_99610, NM(13), SITE(154238)), Value(0.0), 1)); double mapH_99614 = (truthy(wide4_99611) ? 48.0 : (less(get(G.HUD_63, NM(233), SITE(154239)), Value(1.0), 1) ? 0.0 : (over22_99613 ? 50.0 : Jmin(58.0, (num(h4_99606) * 0.34))))); Value menu_99615 = ({ const Value t242546 = wide4_99611; !truthy(t242546) ? t242546 : menus_99612; }); Value veil4_99616 = ({ const Value t242550 = (({ Value t242549 = get(self, NM(862), SITE(154242)); equal(t242549, ({ 0.0; undefined; })); }) ? Value(num(menus_99612)) : ({ Value t242548 = get(self, NM(862), SITE(154240)); add(t242548, Value(({ double t242547 = (num(menus_99612) - num(get(self, NM(862), SITE(154241)))); (t242547 * Jmin(1.0, (num(dt_99603) * 6.0))); }))); })); set(self, NM(862), t242550, SITE(154243)); t242550; }); Value roof5_99617 = ({ const Value t242555 = ({ const Value t242552 = ({ const bool t242551 = over22_99613; !t242551 ? Value(t242551) : Value(mapH_99614); }); !truthy(t242552) ? t242552 : Value(!truthy(get(f3_99610, NM(2035), SITE(154244)))); }); !truthy(t242555) ? t242555 : ({ const Value t242553 = get(get(global(NM(5), SITE(154245)), NM(6), SITE(154246)), NM(18), SITE(154247)); ({ const Value t242554[] = {TX(4865)}; invoke(t242553, NM(2401), SITE(154248), t242554, uint32_t(1)); }); }); }); double crown3_99618 = (over22_99613 ? ({ Value t242556 = get(f3_99610, NM(13), SITE(154249)); (num(t242556) - num((truthy(roof5_99617) ? add(get(f3_99610, NM(1404), SITE(154250)), Value(2.0)) : Value(0.0)))); }) : 0.0); Value side7_99619 = ({ const Value t242563 = ({ const Value t242558 = ({ const Value t242557 = wide4_99611; !truthy(t242557) ? t242557 : Value(!truthy(get(f3_99610, NM(580), SITE(154251)))); }); !truthy(t242558) ? t242558 : get(self, NM(1750), SITE(154252)); }); !truthy(t242563) ? t242563 : Value(equal(({ Value t242560; t242560 = get(({ const Value t242561 = self; const Value t242562 = get(t242561, NM(3602), SITE(154253)); if (t242562.none()) goto L242559; call(t242562, t242561, nullptr, uint32_t(0)); }), NM(1366), SITE(154254)); L242559: t242560; }), Value(0.0))); }); Value map_99620 = Value(function(w16928, "map", 0, {roof5_99617, Value(over22_99613), Value(mapH_99614), h4_99606, Value(crown3_99618), menu_99615, wide4_99611, t_99601, x_99604, w_99605, f3_99610, rival_99602, end_99608, FIN_99607, side7_99619, self}, 2));
(void)({ Value t242569 = (!truthy(wide4_99611) ? null : (truthy(({ const bool t242568 = less(get(G.HUD_63, NM(233), SITE(154267)), Value(2.0), 1); !t242568 ? Value(t242568) : get(f3_99610, NM(388), SITE(154268)); })) ? ({ const Value t242564 = self; ({ const Value t242565[] = {get(f3_99610, NM(198), SITE(154255)), Value((num(w_99605) - num(get(f3_99610, NM(152), SITE(154256))))), Value((num(h4_99606) - 12.0)), get(f3_99610, NM(580), SITE(154257))}; invoke(t242564, NM(48), SITE(154258), t242565, uint32_t(4)); }); }) : (less(get(G.HUD_63, NM(233), SITE(154266)), Value(2.0), 1) ? made(SHAPE(2296), {Value((num(w_99605) * 0.25)), Value((num(w_99605) * 0.5)), Value((num(h4_99606) - num((truthy(get(f3_99610, NM(2035), SITE(154260))) ? Value(12.0) : get(f3_99610, NM(994), SITE(154259))))))}) : ({ const Value t242566 = self; ({ const Value t242567[] = {get(f3_99610, NM(198), SITE(154261)), Value((num(w_99605) - num(get(f3_99610, NM(152), SITE(154262))))), Value((num(h4_99606) - num(get(f3_99610, NM(994), SITE(154263))))), get(f3_99610, NM(580), SITE(154264))}; invoke(t242566, NM(48), SITE(154265), t242567, uint32_t(4)); }); })))); f2(t242569, get(get(self, NM(77), SITE(154269)), NM(339), SITE(154270))); });
if ((!truthy(wide4_99611) && !over22_99613)) {
(void)call(map_99620, undefined, nullptr, uint32_t(0));
}
Value top3_99621 = (truthy(wide4_99611) ? Value(4.0) : (over22_99613 ? add(get(f3_99610, NM(13), SITE(154271)), Value((truthy(mapH_99614) ? 68.0 : 16.0))) : Value((mapH_99614 + 10.0)))); double high4_99622 = (over22_99613 ? 0.0 : (num(top3_99621) - 4.0)); double H6_99623 = (num(h4_99606) - num(top3_99621)); Value tall2_99624 = ({ const Value t242570 = wide4_99611; truthy(t242570) ? t242570 : Value((H6_99623 > 230.0)); }); Value sky2_99625 = (truthy(wide4_99611) ? get(f3_99610, NM(13), SITE(154272)) : (over22_99613 ? Value(((crown3_99618 + mapH_99614) + 8.0)) : top3_99621)); double k0_99626 = ({ Value t242573 = (truthy(wide4_99611) ? ({ const Value t242571[] = {Value((num(w_99605) / 42.0)), Value(17.0), Value(24.0)}; call(G.clamp22_4627, undefined, t242571, uint32_t(3)); }) : Value((truthy(tall2_99624) ? 17.0 : (less(w_99605, Value(520.0), 0) ? 14.0 : 17.0)))); Jmin(num(t242573), (((H6_99623 * 0.46) + 4.0) / Jmin(3.3, num(get(({ Value t242572 = G.ART_1499; element(t242572, get(self, NM(56), SITE(154273))); }), NM(40), SITE(154274)))))); }); Value sc_99627 = get(self, NM(2052), SITE(154275)); bool on13_99628 = less(get(sc_99627, NM(438), SITE(154276)), Value(0.0), 1);
(void)({ const Value t242574 = sc_99627; ({ const Value t242575[] = {t_99601, dt_99603, pos_99609}; invoke(t242574, NM(413), SITE(154277), t242575, uint32_t(3)); }); });
Value cam_99629 = ({ const Value t242576 = self; ({ const Value t242577[] = {({ const Value t242578 = sc_99627; invoke(t242578, NM(1431), SITE(154278), nullptr, uint32_t(0)); }), t_99601, dt_99603, w_99605, Value(k0_99626)}; invoke(t242576, NM(3603), SITE(154279), t242577, uint32_t(5)); }); }); Value mo_99630 = get(self, NM(1362), SITE(154280)); Value a2_99631 = ({ Value t242579 = G.ART_1499; element(t242579, get(self, NM(56), SITE(154281))); }); Value at15_99632 = (on13_99628 ? get(cam_99629, NM(53), SITE(154282)) : Value(0.36)); bool quiet4_99633 = ((std::fabs((num(get(cam_99629, NM(1363), SITE(154283))) - 1.0)) < 0.02) && less(get(t_99601, NM(1807), SITE(154284)), Value(4.0), 0));
(void)({ const Value t242580 = mo_99630; ({ const Value t242581[] = {t_99601, dt_99603, made(SHAPE(2297), {at15_99632, Value(Jmin(0.3, ((num(lengthOf(a2_99631, SITE(154285))) * k0_99626) / num(w_99605)))), Value(0.08), get(element(get(a2_99631, NM(610), SITE(154286)), 0.0), NM(152), SITE(154287)), Value(0.1)})}; invoke(t242580, NM(413), SITE(154288), t242581, uint32_t(3)); }); });
Value hold4_99634 = ({ const Value t242582 = mo_99630; ({ const Value t242583[] = {(truthy(({ const Value t242585 = ({ const Value t242584 = rival_99602; !truthy(t242584) ? t242584 : Value(less(get(t_99601, NM(1807), SITE(154290)), Value(2.0), 3)); }); !truthy(t242585) ? t242585 : Value(quiet4_99633); })) ? Value((num(get(rival_99602, NM(1806), SITE(154289))) - num(pos_99609))) : null), Value(k0_99626), w_99605, at15_99632, lengthOf(a2_99631, SITE(154291)), dt_99603}; invoke(t242582, NM(73), SITE(154292), t242583, uint32_t(6)); }); }); double k_99635 = ({ double t242587 = ({ double t242586 = (k0_99626 * num(get(cam_99629, NM(1363), SITE(154293)))); Jmin(t242586, Jmax(k0_99626, ((H6_99623 * 0.86) / Jmax(1.0, num(get(cam_99629, NM(1029), SITE(154294))))))); }); (t242587 * (truthy(get(mo_99630, NM(126), SITE(154296))) ? (Jmin(1.0, num(get(mo_99630, NM(352), SITE(154295)))) * num(hold4_99634)) : 1.0)); }); double eye4_99636 = ({ double t242591 = (on13_99628 ? ({ Value t242588 = get(cam_99629, NM(3488), SITE(154297)); (num(t242588) - ((num(get(cam_99629, NM(53), SITE(154298))) * num(w_99605)) / k_99635)); }) : (num(pos_99609) - ((num(w_99605) * 0.36) / k_99635))); (t242591 - num((truthy(get(mo_99630, NM(126), SITE(154300))) ? ({ const Value t242589 = mo_99630; ({ const Value t242590[] = {w_99605, Value(k_99635)}; invoke(t242589, NM(1364), SITE(154299), t242590, uint32_t(2)); }); }) : Value(0.0)))); }); Value X_99637 = Value(function(w16929, "X", 1, {Value(eye4_99636), Value(k_99635)}, 2)); double near13_99638 = (truthy(wide4_99611) ? (num(h4_99606) * num(get(f3_99610, NM(468), SITE(154301)))) : ({ Value t242592 = add(top3_99621, Value((H6_99623 * (less(get(G.HUD_63, NM(233), SITE(154302)), Value(2.0), 1) ? 0.56 : 0.9)))); Jmin(num(t242592), num(((less(get(f3_99610, NM(499), SITE(154304)), Value(200.0), 1) && !truthy(get(self, NM(1750), SITE(154305)))) ? Value((num(get(f3_99610, NM(499), SITE(154303))) - 16.0)) : h4_99606))); })); Value lane3_99639 = listed({Value((near13_99638 - (truthy(tall2_99624) ? Jmin((H6_99623 * 0.46), (4.7 * k0_99626)) : (H6_99623 * 0.46)))), Value(near13_99638)});
(void)({ const Value t242593 = listed({Value(f16929(Value((num(pos_99609) - num(lengthOf(a2_99631, SITE(154306))))), eye4_99636, k_99635)), Value((near13_99638 - (num(get(a2_99631, NM(40), SITE(154307))) * k_99635))), Value(f16929(pos_99609, eye4_99636, k_99635)), Value(near13_99638)}); set(self, NM(1786), t242593, SITE(154308)); t242593; });
bool help_99640 = ((less(get(self, NM(1478), SITE(154309)), Value(0.0), 1) && less(get(t_99601, NM(1807), SITE(154310)), Value(2.0), 2)) && less(pos_99609, Value(30.0), 0));
if (help_99640) {
(void)({ const Value t242594 = get(self, NM(1818), SITE(154311)); ({ const Value t242595[] = {dt_99603, pos_99609, ({ const Value t242596 = get(t_99601, NM(1807), SITE(154312)); truthy(t242596) ? t242596 : Value(0.0); })}; invoke(t242594, NM(413), SITE(154313), t242595, uint32_t(3)); }); });
}
{
double to_99662 = ((less(get(t_99601, NM(1807), SITE(154314)), Value(2.0), 0) && less(pos_99609, Value((-7.0)), 1)) ? 1.0 : 0.0); Value o_99663 = ({ const Value t242597 = get(self, NM(859), SITE(154315)); !t242597.none() ? t242597 : Value(to_99662); });
(void)({ const Value t242599 = add(o_99663, ({ const Value t242598[] = {Value((to_99662 - num(o_99663))), Value(((-num(dt_99603)) * 1.1)), Value((num(dt_99603) * 0.6))}; call(G.clamp22_4627, undefined, t242598, uint32_t(3)); })); set(self, NM(859), t242599, SITE(154316)); t242599; });
}
Value ve_99641 = (truthy(({ Value t242601; t242601 = ({ const Value t242602 = get(self, NM(3594), SITE(154318)); if (t242602.none()) goto L242600; get(t242602, NM(145), SITE(154319)); }); L242600: t242601; })) ? get(self, NM(3594), SITE(154317)) : null); Value cheer_99642 = ({ const Value t242603 = self; ({ const Value t242604[] = {t_99601, dt_99603}; invoke(t242603, NM(2105), SITE(154320), t242604, uint32_t(2)); }); });
if (truthy(ve_99641)) {
(void)({ const Value t242605 = cheer_99642; set(ve_99641, NM(1133), t242605, SITE(154321)); t242605; });
}
Value flat11_99643 = Value(function(w16930, "flat11", 0, {x_99604, dt_99603, mo_99630, Value(k_99635), Value(high4_99622), w_99605, h4_99606, lane3_99639, ve_99641, t_99601, top3_99621, Value(eye4_99636), Value(on13_99628), cam_99629, Value(k0_99626), FIN_99607, X_99637, end_99608, sky2_99625, wide4_99611, f3_99610, Value(H6_99623), rival_99602, pos_99609, sc_99627, Value(help_99640), a2_99631, self}, 2));
Value ride6_99644 = ({ const Value t242606 = self; ({ const Value t242607[] = {ve_99641, FIN_99607, end_99608}; invoke(t242606, NM(414), SITE(154322), t242607, uint32_t(3)); }); });
if (!truthy(ride6_99644)) {
{
(void)call(flat11_99643, undefined, nullptr, uint32_t(0));
(void)({ const Value t242613 = (truthy(({ Value t242610; t242610 = ({ const Value t242612 = ({ const Value t242611 = ve_99641; if (t242611.none()) goto L242609; get(t242611, NM(1016), SITE(154325)); }); if (t242612.none()) goto L242609; get(t242612, NM(186), SITE(154326)); }); L242609: t242610; })) ? ({ const Value t242608[] = {get(get(ve_99641, NM(1016), SITE(154323)), NM(186), SITE(154324))}; call(G.within_292, undefined, t242608, uint32_t(1)); }) : null); set(self, NM(510), t242613, SITE(154327)); t242613; });
}
} else {
{
Value R4_99692 = get(self, NM(115), SITE(154328)); Value g_99693 = ({ const Value t242618 = ({ Value t242615; t242615 = ({ const Value t242616 = self; const Value t242617 = get(t242616, NM(3602), SITE(154329)); if (t242617.none()) goto L242614; call(t242617, t242616, nullptr, uint32_t(0)); }); L242614: t242615; }); truthy(t242618) ? t242618 : Value(object()); }); Value c2_99694 = get(sc_99627, NM(1824), SITE(154330)); Value v_99695 = ({ const Value t242620 = get(t_99601, NM(1428), SITE(154331)); !t242620.none() ? t242620 : Value((num(({ const Value t242619 = get(t_99601, NM(1891), SITE(154332)); truthy(t242619) ? t242619 : Value(0.0); })) / 3.6)); }); Value coat3_99696 = ({ const Value t242625 = rival_99602; !truthy(t242625) ? t242625 : ({ const Value t242622 = rival_99602; Value t242621 = get(t242622, NM(1049), SITE(154333)); if (!truthy(t242621)) { t242621 = ({ const Value t242623[] = {get(rival_99602, NM(56), SITE(154335)), ({ const Value t242624[] = {get(rival_99602, NM(64), SITE(154336))}; call(G.idOf_1453, undefined, t242624, uint32_t(1)); })}; call(G.other_1456, undefined, t242623, uint32_t(2)); }); set(t242622, NM(1049), t242621, SITE(154334)); } t242621; }); });
(void)({ const Value t242626 = get(ve_99641, NM(148), SITE(154337)); set(R4_99692, NM(148), t242626, SITE(154338)); t242626; });
Value hurt_99697 = ({ const Value t242627 = self; ({ const Value t242628[] = {t_99601, rival_99602, dt_99603, get(R4_99692, NM(77), SITE(154339))}; invoke(t242627, NM(483), SITE(154340), t242628, uint32_t(4)); }); }); Value W9_99698 = (truthy(({ const Value t242633 = ({ const Value t242629 = get(sc_99627, NM(2045), SITE(154342)); !truthy(t242629) ? t242629 : get(sc_99627, NM(438), SITE(154343)); }); truthy(t242633) ? t242633 : ({ Value t242631; t242631 = ({ const Value t242632 = get(self, NM(1466), SITE(154344)); if (t242632.none()) goto L242630; get(t242632, NM(119), SITE(154345)); }); L242630: t242631; }); })) ? get(self, NM(1466), SITE(154341)) : null);
(void)({ const Value t242635 = (truthy(W9_99698) ? ({ const Value t242634 = get(W9_99698, NM(499), SITE(154346)); truthy(t242634) ? t242634 : Value(less(pos_99609, Value(0.0), 0)); }) : Value((less(get(sc_99627, NM(438), SITE(154347)), Value(0.0), 1) && (less(lengthOf(get(sc_99627, NM(155), SITE(154348)), SITE(154349)), Value(0.0), 1) || !!truthy(get(sc_99627, NM(2158), SITE(154350))))))); set(R4_99692, NM(951), t242635, SITE(154351)); t242635; });
if (truthy(({ const Value t242636 = rival_99602; !truthy(t242636) ? t242636 : Value(less(dt_99603, Value(0.0), 1)); }))) {
{
Value o_99706 = ({ const Value t242638 = self; Value t242637 = get(t242638, NM(3601), SITE(154352)); if (!truthy(t242637)) { t242637 = made(SHAPE(2298), {get(rival_99602, NM(1806), SITE(154354)), Value(0.0)}); set(t242638, NM(3601), t242637, SITE(154353)); } t242637; });
if ((std::fabs(({ Value t242639 = get(rival_99602, NM(1806), SITE(154355)); (num(t242639) - num(get(o_99706, NM(236), SITE(154356)))); })) > 30.0)) {
(void)({ const double t242640 = 0.0; set(o_99706, NM(182), Value(t242640), SITE(154357)); t242640; });
} else {
(void)({ const Value t242641 = o_99706; const Value t242643 = get(t242641, NM(182), SITE(154358)); const Value t242644 = add(t242643, Value(({ double t242647 = ({ double t242646 = (({ Value t242645 = get(rival_99602, NM(1806), SITE(154359)); (num(t242645) - num(get(o_99706, NM(236), SITE(154360)))); }) / num(dt_99603)); (t242646 - num(get(o_99706, NM(182), SITE(154361)))); }); (t242647 * Jmin(1.0, (num(dt_99603) * 8.0))); }))); set(t242641, NM(182), t242644, SITE(154362)); t242644; });
}
(void)({ const double t242650 = ((({ Value t242649 = get(o_99706, NM(182), SITE(154363)); less(t242649, Value((num(({ const Value t242648 = get(o_99706, NM(4), SITE(154364)); !t242648.none() ? t242648 : Value(0.0); })) - 0.02)), 0); }) && less(get(rival_99602, NM(1806), SITE(154365)), FIN_99607, 1)) ? 1.0 : 0.0); set(self, NM(3604), Value(t242650), SITE(154366)); t242650; });
(void)({ const Value t242651 = get(o_99706, NM(182), SITE(154367)); set(o_99706, NM(4), t242651, SITE(154368)); t242651; });
(void)({ const Value t242652 = get(rival_99602, NM(1806), SITE(154369)); set(o_99706, NM(236), t242652, SITE(154370)); t242652; });
}
}
Value dead2_99699 = ({ const Value t242653 = W9_99698; !truthy(t242653) ? t242653 : Value(less(get(get(W9_99698, NM(236), SITE(154371)), NM(1890), SITE(154372)), Value(0.12), 1)); }); Value st4_99700 = made(SHAPE(2299), {({ double t242655 = ({ Value t242654 = add(get(R4_99692, NM(77), SITE(154373)), pos_99609); (num(t242654) - (num(lengthOf(a2_99631, SITE(154374))) / 2.0)); }); add(Value(t242655), (truthy(W9_99698) ? get(get(W9_99698, NM(236), SITE(154375)), NM(383), SITE(154376)) : Value(0.0))); }), v_99695, get(ve_99641, NM(148), SITE(154377)), get(get(self, NM(3595), SITE(154378)), NM(127), SITE(154379)), get(self, NM(56), SITE(154380)), lengthOf(a2_99631, SITE(154381)), Value((({ Value t242656 = get(t_99601, NM(1420), SITE(154382)); equal(t242656, ({ 0.0; undefined; })); }) || less(get(t_99601, NM(1420), SITE(154383)), Value(0.0), 1))), ({ const Value t242657 = sc_99627; ({ const Value t242658[] = {t_99601, get(R4_99692, NM(77), SITE(154384)), ({ const Value t242662 = ({ Value t242660; t242660 = get(({ const Value t242661 = get(ride6_99644, NM(1411), SITE(154385)); if (t242661.none()) goto L242659; get(t242661, NM(1007), SITE(154386)); }), NM(109), SITE(154387)); L242659: t242660; }); truthy(t242662) ? t242662 : Value(0.0); })}; invoke(t242657, NM(1186), SITE(154388), t242658, uint32_t(3)); }); }), mo_99630, ({ const Value t242663 = get(sc_99627, NM(273), SITE(154389)); !truthy(t242663) ? t242663 : made(SHAPE(2300), {(truthy(dead2_99699) ? Value(0.0) : get(get(sc_99627, NM(273), SITE(154390)), NM(468), SITE(154391))), (truthy(dead2_99699) ? Value(0.0) : get(get(sc_99627, NM(273), SITE(154392)), NM(444), SITE(154393))), get(get(sc_99627, NM(273), SITE(154394)), NM(564), SITE(154395)), get(get(sc_99627, NM(273), SITE(154396)), NM(562), SITE(154397))}); }), made(SHAPE(2301), {get(ve_99641, NM(1065), SITE(154398)), ({ const Value t242664 = get(t_99601, NM(1807), SITE(154399)); truthy(t242664) ? t242664 : Value(0.0); }), ({ const Value t242665 = get(t_99601, NM(276), SITE(154400)); truthy(t242665) ? t242665 : Value(0.0); }), ({ const Value t242666 = get(t_99601, NM(1805), SITE(154401)); truthy(t242666) ? t242666 : Value(0.0); }), get(self, NM(1789), SITE(154402)), cheer_99642, pos_99609, (help_99640 ? get(self, NM(1818), SITE(154403)) : null), (truthy(({ const Value t242667 = c2_99694; !truthy(t242667) ? t242667 : Value(!truthy(get(c2_99694, NM(2152), SITE(154404)))); })) ? c2_99694 : null), ({ const Value t242672 = rival_99602; !truthy(t242672) ? t242672 : made(SHAPE(2302), {get(rival_99602, NM(1466), SITE(154405)), get(rival_99602, NM(56), SITE(154406)), coat3_99696, get(rival_99602, NM(1806), SITE(154407)), ({ const Value t242671 = ({ Value t242669; t242669 = ({ const Value t242670 = get(self, NM(3601), SITE(154408)); if (t242670.none()) goto L242668; get(t242670, NM(182), SITE(154409)); }); L242668: t242669; }); truthy(t242671) ? t242671 : Value(0.0); }), get(self, NM(3604), SITE(154410))}); })})});
double B13_99701 = (H6_99623 + 4.0); double was_99702 = (less(w_99605, Value(B13_99701), 1) ? (B13_99701 * 0.86) : (num(w_99605) * 0.76)); double lens0_99703 = Jmin((was_99702 * 1.25), (num(w_99605) * 0.76)); Value far7_99704 = made(SHAPE(2303), {Value(lens0_99703), Value((1.0 - (((((less(w_99605, Value(B13_99701), 1) ? 0.64 : 0.6) * B13_99701) * lens0_99703) / was_99702) / num(h4_99606))))});
if ((less(get(f3_99610, NM(499), SITE(154411)), Value(200.0), 1) && !truthy(get(g_99693, NM(1366), SITE(154412))))) {
{
double low9_99707 = ((num(get(f3_99610, NM(499), SITE(154413))) - 6.0) - high4_99622);
(void)({ const double t242673 = Jmin((lens0_99703 * 0.92), (low9_99707 * 0.5)); set(far7_99704, NM(3592), Value(t242673), SITE(154414)); t242673; });
(void)({ const double t242676 = ({ double t242675 = (low9_99707 - ({ Value t242674 = get(far7_99704, NM(3592), SITE(154415)); (num(t242674) * G.TYRE2_4633); })); (t242675 / (num(h4_99606) - high4_99622)); }); set(far7_99704, NM(289), Value(t242676), SITE(154416)); t242676; });
}
} else {
if (!truthy(get(g_99693, NM(1366), SITE(154417)))) {
{
double box10_99708 = (num(h4_99606) - high4_99622); double low9_99709 = (box10_99708 - Jmax(22.0, (box10_99708 * 0.07)));
(void)({ const double t242677 = Jmin(num(get(far7_99704, NM(3592), SITE(154418))), (low9_99709 * 0.56)); set(far7_99704, NM(3592), Value(t242677), SITE(154419)); t242677; });
(void)({ const double t242680 = ({ Value t242679 = get(far7_99704, NM(289), SITE(154420)); Jmin(num(t242679), ((low9_99709 - ({ Value t242678 = get(far7_99704, NM(3592), SITE(154421)); (num(t242678) * G.TYRE2_4633); })) / box10_99708)); }); set(far7_99704, NM(289), Value(t242680), SITE(154422)); t242680; });
}
}
}
(void)({ const Value t242681 = x_99604; invoke(t242681, NM(31), SITE(154423), nullptr, uint32_t(0)); });
(void)({ const Value t242682 = x_99604; invoke(t242682, NM(174), SITE(154424), nullptr, uint32_t(0)); });
(void)({ const Value t242683 = x_99604; ({ const Value t242684[] = {Value(0.0), Value(high4_99622), w_99605, Value((num(h4_99606) - high4_99622))}; invoke(t242683, NM(229), SITE(154425), t242684, uint32_t(4)); }); });
(void)({ const Value t242685 = x_99604; invoke(t242685, NM(305), SITE(154426), nullptr, uint32_t(0)); });
Value lit33_99705 = ({ const Value t242686 = ride6_99644; ({ const Value t242687[] = {x_99604, made(SHAPE(1976), {Value(0.0), Value(high4_99622), w_99605, Value((num(h4_99606) - high4_99622))}), st4_99700, ({ Obj* t242688 = object(15); copyInto(t242688, (over22_99613 ? far7_99704 : Value(object()))); t242688->put(NM(203), add(Value(6.0), (equal(get(g_99693, NM(1366), SITE(154427)), Value(2.0)) ? ({ const Value t242689[] = {Value(1.0)}; call(G.stoop_62, undefined, t242689, uint32_t(1)); }) : Value(0.0)))); t242688->put(NM(488), Value((over22_99613 && less(get(G.HUD_63, NM(233), SITE(154428)), Value(2.0), 1)))); t242688->put(NM(1466), (on13_99628 ? get(self, NM(1466), SITE(154429)) : null)); t242688->put(NM(3414), hurt_99697); t242688->put(NM(1366), ({ const Value t242690 = get(g_99693, NM(1366), SITE(154430)); truthy(t242690) ? t242690 : Value(0.0); })); t242688->put(NM(147), t_99601); t242688->put(NM(2271), get(self, NM(957), SITE(154431))); t242688->put(NM(212), Value(({ Value t242693 = ({ const Value t242691[] = {({ const Value t242692 = get(self, NM(859), SITE(154432)); truthy(t242692) ? t242692 : Value(0.0); })}; call(G.ease11_4629, undefined, t242691, uint32_t(1)); }); (num(t242693) * (truthy(wide4_99611) ? 0.4 : 1.0)); }))); t242688->put(NM(314), wide4_99611); t242688->put(NM(1834), Value(1.0)); t242688->put(NM(439), Value(function(w16933, "floor", 0, {f3_99610}, 2))); t242688->put(NM(2035), get(f3_99610, NM(2035), SITE(154433))); t242688->put(NM(219), Value((truthy(({ const Value t242695 = ({ const Value t242694 = get(sc_99627, NM(273), SITE(154434)); !truthy(t242694) ? t242694 : Value(!truthy(dead2_99699)); }); !truthy(t242695) ? t242695 : Value((less(get(get(sc_99627, NM(273), SITE(154435)), NM(468), SITE(154436)), Value(0.3), 1) || less(get(get(sc_99627, NM(273), SITE(154437)), NM(444), SITE(154438)), Value(0.05), 1))); })) ? 1.0 : 0.0))); t242688->put(NM(2277), get(self, NM(2277), SITE(154439))); Value{t242688}; }), flat11_99643}; invoke(t242686, NM(322), SITE(154440), t242687, uint32_t(5)); }); });
if (truthy(({ Value t242697; t242697 = ({ const Value t242698 = lit33_99705; if (t242698.none()) goto L242696; get(t242698, NM(286), SITE(154441)); }); L242696: t242697; }))) {
(void)({ const Value t242700 = ({ const Value t242699[] = {get(lit33_99705, NM(286), SITE(154442))}; call(G.within_292, undefined, t242699, uint32_t(1)); }); set(self, NM(510), t242700, SITE(154443)); t242700; });
}
if (less(get(self, NM(2277), SITE(154444)), Value(0.01), 1)) {
(void)({ const Value t242701 = self; const Value t242703 = get(t242701, NM(2277), SITE(154445)); const double t242704 = (num(t242703) * (1.0 - (num(dt_99603) * 3.0))); set(t242701, NM(2277), Value(t242704), SITE(154446)); t242704; });
}
if (truthy(({ const Value t242716 = ({ const Value t242708 = ({ const Value t242707 = ({ const Value t242706 = ({ const Value t242705 = get(ride6_99644, NM(2459), SITE(154447)); !truthy(t242705) ? t242705 : Value(less(get(G.HUD_63, NM(233), SITE(154448)), Value(2.0), 0)); }); !truthy(t242706) ? t242706 : rival_99602; }); !truthy(t242707) ? t242707 : Value((std::fabs((num(get(rival_99602, NM(1806), SITE(154449))) - num(pos_99609))) > 25.0)); }); !truthy(t242708) ? t242708 : Value(less(get(t_99601, NM(1807), SITE(154450)), Value(3.0), 0)); }); !truthy(t242716) ? t242716 : Value(!truthy(({ const Value t242715 = ({ const bool t242711 = !truthy(wide4_99611); !t242711 ? Value(t242711) : ({ const Value t242709 = get(get(global(NM(5), SITE(154451)), NM(6), SITE(154452)), NM(18), SITE(154453)); ({ const Value t242710[] = {TX(4865)}; invoke(t242709, NM(2401), SITE(154454), t242710, uint32_t(1)); }); }); }); !truthy(t242715) ? t242715 : Value(({ Value t242714 = add(sky2_99625, Value(26.0)); less(t242714, ({ const Value t242712 = ride6_99644; ({ const Value t242713[] = {Value(0.0), Value((num(w_99605) * 0.5))}; invoke(t242712, NM(2344), SITE(154455), t242713, uint32_t(2)); }); }), 1); })); }))); }))) {
{
(void)({ const Value t242718 = ({ const Value t242717[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t242717, uint32_t(2)); }); set(x_99604, NM(24), t242718, SITE(154456)); t242718; });
Value s2_99710 = glue({get(rival_99602, NM(64), SITE(154457)), TX(220), ({ const Value t242719 = Value(std::fabs((num(get(rival_99602, NM(1806), SITE(154458))) - num(pos_99609)))); ({ const Value t242720[] = {Value(0.0)}; invoke(t242719, NM(189), SITE(154459), t242720, uint32_t(1)); }); }), TX(13904), (less(get(rival_99602, NM(1806), SITE(154460)), pos_99609, 0) ? TX(4964) : TX(4900))});
(void)({ const Value t242721 = ve_99641; ({ const Value t242722[] = {x_99604, s2_99710, add(get(f3_99610, NM(3605), SITE(154461)), Value(8.0)), add(sky2_99625, Value((truthy(wide4_99611) ? 18.0 : 20.0))), get(G.C_30, NM(37), SITE(154462))}; invoke(t242721, NM(37), SITE(154463), t242722, uint32_t(5)); }); });
}
}
(void)({ const Value t242723 = x_99604; invoke(t242723, NM(38), SITE(154464), nullptr, uint32_t(0)); });
}
}
{
Value c2_99711 = ({ const Value t242725 = self; Value t242724 = get(t242725, NM(873), SITE(154465)); if (!truthy(t242724)) { t242724 = construct(G.Cover_223, nullptr, uint32_t(0)); set(t242725, NM(873), t242724, SITE(154466)); } t242724; }); Value K_99712 = ({ Value t242727; t242727 = ({ const Value t242728 = ve_99641; if (t242728.none()) goto L242726; get(t242728, NM(1016), SITE(154467)); }); L242726: t242727; }); Value B13_99713 = made(SHAPE(1976), {Value(0.0), Value(high4_99622), w_99605, Value((num(h4_99606) - high4_99622))});
if (less(({ const Value t242729 = c2_99711; ({ const Value t242730[] = {({ const Value t242735 = ({ const Value t242731 = get(self, NM(1750), SITE(154468)); !truthy(t242731) ? t242731 : Value(!truthy(get(get(self, NM(3595), SITE(154469)), NM(3596), SITE(154470)))); }); !truthy(t242735) ? t242735 : Value(!truthy(({ Value t242733; t242733 = ({ const Value t242734 = get(self, NM(115), SITE(154471)); if (t242734.none()) goto L242732; get(t242734, NM(951), SITE(154472)); }); L242732: t242733; }))); }), ride6_99644, ({ const Value t242737 = get(t_99601, NM(1428), SITE(154473)); !t242737.none() ? t242737 : Value((num(({ const Value t242736 = get(t_99601, NM(1891), SITE(154474)); truthy(t242736) ? t242736 : Value(0.0); })) / 3.6)); }), dt_99603}; invoke(t242729, NM(413), SITE(154475), t242730, uint32_t(4)); }); }), Value(0.0), 1)) {
(void)({ const Value t242738 = c2_99711; ({ const Value t242739[] = {x_99604, B13_99713, ({ Value t242741; t242741 = ({ const Value t242742 = K_99712; if (t242742.none()) goto L242740; get(t242742, NM(186), SITE(154476)); }); L242740: t242741; }), ({ Value t242744; t242744 = ({ const Value t242745 = ve_99641; if (t242745.none()) goto L242743; get(t242745, NM(1328), SITE(154477)); }); L242743: t242744; }), ({ const Value t242749 = ({ Value t242747; t242747 = ({ const Value t242748 = ride6_99644; if (t242748.none()) goto L242746; get(t242748, NM(289), SITE(154478)); }); L242746: t242747; }); !t242749.none() ? t242749 : Value((truthy(wide4_99611) ? 0.32 : 0.5)); })}; invoke(t242738, NM(322), SITE(154479), t242739, uint32_t(5)); }); });
}
}
bool cab3_99645 = (!!truthy(({ Value t242751; t242751 = ({ const Value t242752 = ride6_99644; if (t242752.none()) goto L242750; get(t242752, NM(2459), SITE(154480)); }); L242750: t242751; })) && equal(({ Value t242754; t242754 = get(({ const Value t242755 = self; const Value t242756 = get(t242755, NM(3602), SITE(154481)); if (t242756.none()) goto L242753; call(t242756, t242755, nullptr, uint32_t(0)); }), NM(1366), SITE(154482)); L242753: t242754; }), Value(2.0)));
if (truthy(wide4_99611)) {
{
Value q2_99714 = ({ const Value t242757 = x_99604; ({ const Value t242758[] = {Value(0.0), Value((num(h4_99606) * 0.56)), Value(0.0), h4_99606}; invoke(t242757, NM(280), SITE(154483), t242758, uint32_t(4)); }); });
(void)({ const Value t242759 = q2_99714; ({ const Value t242760[] = {Value(0.0), TX(13905)}; invoke(t242759, NM(43), SITE(154484), t242760, uint32_t(2)); }); });
(void)({ const Value t242761 = q2_99714; ({ const Value t242762[] = {Value(0.24), glue({TX(20), (cab3_99645 ? Value(0.0) : ({ Value t242763 = listed({Value(0.6), Value(0.45), Value(0.35), Value(0.0)}); element(t242763, get(G.HUD_63, NM(233), SITE(154485))); })), TX(21)})}; invoke(t242761, NM(43), SITE(154486), t242762, uint32_t(2)); }); });
(void)({ const Value t242764 = q2_99714; ({ const Value t242765[] = {Value(1.0), glue({TX(20), (less(get(G.HUD_63, NM(233), SITE(154488)), Value(2.0), 1) ? Value(0.0) : (cab3_99645 ? Value(0.3) : ({ Value t242766 = listed({Value(0.92), Value(0.8), Value(0.7)}); element(t242766, get(G.HUD_63, NM(233), SITE(154487))); }))), TX(21)})}; invoke(t242764, NM(43), SITE(154489), t242765, uint32_t(2)); }); });
(void)({ const Value t242767 = q2_99714; set(x_99604, NM(25), t242767, SITE(154490)); t242767; });
(void)({ const Value t242768 = x_99604; ({ const Value t242769[] = {Value(0.0), Value((num(h4_99606) * 0.56)), w_99605, Value((num(h4_99606) * 0.44))}; invoke(t242768, NM(44), SITE(154491), t242769, uint32_t(4)); }); });
Value u_99715 = ({ const Value t242770 = x_99604; ({ const Value t242771[] = {Value(0.0), Value(0.0), Value(0.0), sky2_99625}; invoke(t242770, NM(280), SITE(154492), t242771, uint32_t(4)); }); });
(void)({ const Value t242772 = u_99715; ({ const Value t242773[] = {Value(0.0), TX(13906)}; invoke(t242772, NM(43), SITE(154493), t242773, uint32_t(2)); }); });
(void)({ const Value t242774 = u_99715; ({ const Value t242775[] = {Value(1.0), TX(13905)}; invoke(t242774, NM(43), SITE(154494), t242775, uint32_t(2)); }); });
(void)({ const Value t242776 = u_99715; set(x_99604, NM(25), t242776, SITE(154495)); t242776; });
(void)({ const Value t242777 = x_99604; ({ const Value t242778[] = {Value(0.0), Value(0.0), w_99605, sky2_99625}; invoke(t242777, NM(44), SITE(154496), t242778, uint32_t(4)); }); });
(void)call(map_99620, undefined, nullptr, uint32_t(0));
}
}
if (over22_99613) {
{
Value q2_99716 = ({ const Value t242779 = x_99604; ({ const Value t242780[] = {Value(0.0), Value(0.0), Value(0.0), Value(({ Value t242781 = add(get(f3_99610, NM(13), SITE(154497)), Value(34.0)); (num(t242781) * (0.35 + (0.3 * num(veil4_99616)))); }))}; invoke(t242779, NM(280), SITE(154498), t242780, uint32_t(4)); }); });
(void)({ const Value t242782 = q2_99716; ({ const Value t242783[] = {Value(0.0), glue({TX(20), Value((0.5 * Jmax(0.3, num(veil4_99616)))), TX(21)})}; invoke(t242782, NM(43), SITE(154499), t242783, uint32_t(2)); }); });
(void)({ const Value t242784 = q2_99716; ({ const Value t242785[] = {Value(1.0), TX(13905)}; invoke(t242784, NM(43), SITE(154500), t242785, uint32_t(2)); }); });
(void)({ const Value t242786 = q2_99716; set(x_99604, NM(25), t242786, SITE(154501)); t242786; });
(void)({ const Value t242787 = x_99604; ({ const Value t242788[] = {Value(0.0), Value(0.0), w_99605, add(get(f3_99610, NM(13), SITE(154502)), Value(34.0))}; invoke(t242787, NM(44), SITE(154503), t242788, uint32_t(4)); }); });
(void)call(map_99620, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t242789 = null; set(self, NM(2356), t242789, SITE(154504)); t242789; });
if ((less(get(t_99601, NM(1807), SITE(154505)), Value(2.0), 2) && less(pos_99609, Value(40.0), 0))) {
(void)({ const Value t242790 = self; ({ const Value t242791[] = {x_99604, add((truthy(wide4_99611) ? get(f3_99610, NM(3605), SITE(154506)) : (truthy(get(f3_99610, NM(542), SITE(154508))) ? get(f3_99610, NM(198), SITE(154507)) : Value(6.0))), Value(4.0)), Value((num(w_99605) - num((truthy(wide4_99611) ? get(f3_99610, NM(3606), SITE(154509)) : (truthy(get(f3_99610, NM(542), SITE(154511))) ? add(get(f3_99610, NM(152), SITE(154510)), Value(4.0)) : Value(12.0)))))), add(sky2_99625, Value((truthy(tall2_99624) ? 8.0 : 2.0))), Value(Jmin((H6_99623 - 6.0), (truthy(wide4_99611) ? 152.0 : (truthy(tall2_99624) ? 178.0 : 124.0)))), t_99601, rival_99602, pos_99609, w_99605, h4_99606}; invoke(t242790, NM(276), SITE(154512), t242791, uint32_t(10)); }); });
}
(void)({ const Value t242792 = self; ({ const Value t242793[] = {f3_99610, (truthy(({ const Value t242800 = ({ const Value t242796 = wide4_99611; truthy(t242796) ? t242796 : Value(less(get(t_99601, NM(1807), SITE(154515)), Value(1.0), 1)); }); truthy(t242800) ? t242800 : Value(!truthy(({ Value t242798; t242798 = ({ const Value t242799 = ride6_99644; if (t242799.none()) goto L242797; get(t242799, NM(2459), SITE(154516)); }); L242797: t242798; }))); })) ? null : ({ const Value t242794 = self; ({ const Value t242795[] = {get(ride6_99644, NM(1411), SITE(154513)), Value(high4_99622), w_99605, h4_99606}; invoke(t242794, NM(3174), SITE(154514), t242795, uint32_t(4)); }); }))}; invoke(t242792, NM(2032), SITE(154517), t242793, uint32_t(2)); }); });
return undefined;
}
// function 146946
Value w16956(const Call& c) { (void)c;     Value c2_99820 = c[0]; 
return Value(equal(get(get(c2_99820, NM(1196), SITE(155040)), NM(3613), SITE(155041)), Value(5.0)));
}
// maybe 148318
Value w17104(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100179 = c[0]; Value pri_100180 = c[1]; Value g_100181 = c[2]; Value o_100182 = c[3]; 
if (({ Value t244876 = ({ const Value t244873 = self; invoke(t244873, NM(1295), SITE(156503), nullptr, uint32_t(0)); }); less(t244876, Value((1.0 - ({ double t244875 = (1.0 - num(({ const Value t244874[] = {p_100179, Value(0.0), Value(0.98)}; call(G.lim2_4706, undefined, t244874, uint32_t(3)); }))); Jpow(t244875, (2.0 * num(get(self, NM(3654), SITE(156504))))); }))), 0); })) {
return ({ const Value t244877 = self; ({ const Value t244878[] = {pri_100180, g_100181, o_100182}; invoke(t244877, NM(919), SITE(156505), t244878, uint32_t(3)); }); });
}
return undefined;
}
// function 148400
Value w17125(const Call& c) { (void)c;   const Value many4_100250 = c.fn->held_()[0];  Value v2_100258 = c[0]; 
return Value(equal(get(v2_100258, NM(223), SITE(156770)), many4_100250));
}
// function 148853
Value w17265(const Call& c) { Globals& G = *now_; (void)c;     Value e_100495 = c[0]; 
return Value((({ Value t246325 = ({ const Value t246322[] = {e_100495, TX(14144), TX(1950), TX(14145), TX(14146), TX(8259)}; call(G.at13_4714, undefined, t246322, uint32_t(6)); }); (num(t246325) * num(({ Value t246324 = ({ double t246323 = (0.7 * num(get(e_100495, NM(278), SITE(157590)))); add(Value(t246323), get(e_100495, NM(3740), SITE(157591))); }); add(t246324, Value((0.5 * num(get(e_100495, NM(341), SITE(157592)))))); }))); }) * 0.9));
}
// function 148874
Value w17285(const Call& c) { Globals& G = *now_; (void)c;     Value e_100515 = c[0]; 
return Value(({ double t246457 = ({ double t246455 = ({ Value t246452 = ({ const Value t246449 = e_100515; ({ const Value t246450[] = {Value(232.0), Value(300.0), Value(8.0)}; invoke(t246449, NM(411), SITE(157655), t246450, uint32_t(3)); }); }); (num(t246452) * num(({ Value t246451 = get(e_100515, NM(341), SITE(157656)); add(t246451, Value((0.5 * num(get(e_100515, NM(3740), SITE(157657)))))); }))); }); (t246455 * num(({ const Value t246453 = e_100515; ({ const Value t246454[] = {TX(3378), TX(222), TX(204)}; invoke(t246453, NM(53), SITE(157658), t246454, uint32_t(3)); }); }))); }); (t246457 * num(({ const Value t246456[] = {get(e_100515, NM(129), SITE(157659)), Value(11.0), Value(16.0)}; call(G.up3_4712, undefined, t246456, uint32_t(3)); }))); }));
}
// function 148888
Value w17297(const Call& c) { Globals& G = *now_; (void)c;     Value e_100527 = c[0]; 
return Value((({ Value t246557 = (equal(get(e_100527, NM(78), SITE(157701)), TX(35)) ? Value(({ Value t246548 = ({ const Value t246544 = e_100527; ({ const Value t246545[] = {TX(228), TX(1849)}; invoke(t246544, NM(53), SITE(157695), t246545, uint32_t(2)); }); }); (num(t246548) * num(({ const Value t246546 = e_100527; ({ const Value t246547[] = {Value(140.0), Value(225.0)}; invoke(t246546, NM(411), SITE(157696), t246547, uint32_t(2)); }); }))); })) : (equal(get(e_100527, NM(78), SITE(157700)), TX(136)) ? Value(({ Value t246553 = ({ const Value t246549 = e_100527; ({ const Value t246550[] = {TX(3378)}; invoke(t246549, NM(53), SITE(157697), t246550, uint32_t(1)); }); }); (num(t246553) * num(({ const Value t246551 = e_100527; ({ const Value t246552[] = {Value(170.0), Value(280.0)}; invoke(t246551, NM(411), SITE(157698), t246552, uint32_t(2)); }); }))); })) : (equal(get(e_100527, NM(78), SITE(157699)), TX(57)) ? ({ const Value t246554[] = {e_100527, TX(14138), TX(14139), TX(14143)}; call(G.at13_4714, undefined, t246554, uint32_t(4)); }) : ({ const Value t246555[] = {e_100527, TX(855), TX(1956), TX(7793), TX(6783)}; call(G.at13_4714, undefined, t246555, uint32_t(5)); })))); (num(t246557) * num(({ const Value t246556[] = {e_100527, Value(1.8), Value(4.0)}; call(G.airy_4719, undefined, t246556, uint32_t(3)); }))); }) * 0.7));
}
// function 148912
Value w17320(const Call& c) { Globals& G = *now_; (void)c;     Value e_100550 = c[0]; 
return Value((({ double t246785 = ({ double t246782 = ({ Value t246778 = ({ Value t246776 = ({ Value t246773 = ({ const Value t246769 = e_100550; ({ const Value t246770[] = {Value(1500.0)}; invoke(t246769, NM(212), SITE(157787), t246770, uint32_t(1)); }); }); add(t246773, Value((0.5 * num(({ const Value t246771 = e_100550; ({ const Value t246772[] = {TX(56)}; invoke(t246771, NM(53), SITE(157788), t246772, uint32_t(1)); }); }))))); }); add(t246776, ({ const Value t246774 = e_100550; ({ const Value t246775[] = {TX(2432), Value(1000.0)}; invoke(t246774, NM(2254), SITE(157789), t246775, uint32_t(2)); }); })); }); (num(t246778) * num(({ const Value t246777[] = {e_100550}; call(G.week_4716, undefined, t246777, uint32_t(1)); }))); }); (t246782 * num(({ Value t246781 = ({ const Value t246779[] = {e_100550, Value(9.4), Value(10.2), Value(0.1)}; call(G.hours_4715, undefined, t246779, uint32_t(4)); }); add(t246781, ({ const Value t246780[] = {e_100550, Value(11.7), Value(12.7), Value(0.1)}; call(G.hours_4715, undefined, t246780, uint32_t(4)); })); }))); }); (t246785 * ((equal(get(e_100550, NM(78), SITE(157791)), TX(35)) || equal(get(e_100550, NM(78), SITE(157792)), TX(42))) ? (1.0 - num(({ const Value t246783 = e_100550; ({ const Value t246784[] = {Value(205.0), Value(243.0), Value(1.0)}; invoke(t246783, NM(411), SITE(157790), t246784, uint32_t(3)); }); }))) : 1.0)); }) * 0.8));
}
// function 148966
Value w17371(const Call& c) { Globals& G = *now_; (void)c;     Value e_100604 = c[0]; 
return ({ const Value t247064[] = {get(e_100604, NM(129), SITE(157938)), Value(0.0), Value(4.0)}; call(G.up3_4712, undefined, t247064, uint32_t(3)); });
}
// function 149066
Value w17414(const Call& c) { (void)c;     Value e_100652 = c[0]; 
return Value((({ double t247251 = ({ double t247250 = ({ Value t247247 = ({ const Value t247245 = e_100652; ({ const Value t247246[] = {TX(1902), TX(1849), TX(14121)}; invoke(t247245, NM(53), SITE(158010), t247246, uint32_t(3)); }); }); (num(t247247) * num(get(e_100652, NM(341), SITE(158011)))); }); (t247250 * num(add(Value(0.5), ({ const Value t247248 = e_100652; ({ const Value t247249[] = {Value(260.0), Value(110.0), Value(30.0)}; invoke(t247248, NM(411), SITE(158012), t247249, uint32_t(3)); }); })))); }); (t247251 * double(less(get(e_100652, NM(197), SITE(158013)), Value(1500.0), 0))); }) * 1.4));
}
// function 149069
Value w17417(const Call& c) { (void)c;     Value e_100655 = c[0]; 
return Value((({ double t247273 = ({ double t247270 = ({ bool t247267 = less(get(e_100655, NM(197), SITE(158023)), Value(1500.0), 1); (double(t247267) * num(({ const Value t247265 = e_100655; ({ const Value t247266[] = {TX(14126)}; invoke(t247265, NM(53), SITE(158024), t247266, uint32_t(1)); }); }))); }); (t247270 * num(({ const Value t247268 = e_100655; ({ const Value t247269[] = {Value(4.0), Value(12.0)}; invoke(t247268, NM(394), SITE(158025), t247269, uint32_t(2)); }); }))); }); (t247273 * num(({ const Value t247271 = e_100655; ({ const Value t247272[] = {Value(118.0), Value(272.0)}; invoke(t247271, NM(411), SITE(158026), t247272, uint32_t(2)); }); }))); }) * 1.5));
}
// function 149110
Value w17455(const Call& c) { (void)c;     Value e_100693 = c[0]; 
return Value((({ Value t247555 = ({ const Value t247551 = e_100693; ({ const Value t247552[] = {TX(8070), TX(1849)}; invoke(t247551, NM(53), SITE(158179), t247552, uint32_t(2)); }); }); (num(t247555) * num(({ const Value t247553 = e_100693; ({ const Value t247554[] = {Value((-1.0)), Value(4.0)}; invoke(t247553, NM(394), SITE(158180), t247554, uint32_t(2)); }); }))); }) * 1.4));
}
// function 149166
Value w17507(const Call& c) { (void)c;     Value e_100745 = c[0]; 
return Value((({ double t247891 = ({ Value t247888 = ({ Value t247885 = get(e_100745, NM(341), SITE(158368)); add(t247885, Value((0.6 * num(get(e_100745, NM(3740), SITE(158369)))))); }); (num(t247888) * num(({ const Value t247886 = e_100745; ({ const Value t247887[] = {TX(2089), TX(14133)}; invoke(t247886, NM(53), SITE(158370), t247887, uint32_t(2)); }); }))); }); (t247891 * num(({ const Value t247889 = e_100745; ({ const Value t247890[] = {Value(70.0), Value(215.0)}; invoke(t247889, NM(411), SITE(158371), t247890, uint32_t(2)); }); }))); }) * 1.2));
}
// function 149559
Value w17590(const Call& c) { (void)c;   const Value v_100955 = c.fn->held_()[0];  Value r_100959 = c[0]; 
return Value(equal(get(r_100959, NM(182), SITE(159194)), v_100955));
}
// warm 150011
Value w17641(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_101169 = c[0]; 
if (truthy(({ const Value t249618 = ({ const bool t249617 = less(get(self, NM(144), SITE(159896)), Value(0.004), 1); !t249617 ? Value(t249617) : ({ const Value t249616 = self; invoke(t249616, NM(3705), SITE(159897), nullptr, uint32_t(0)); }); }); !truthy(t249618) ? t249618 : Value(equal(get(get(get(self, NM(197), SITE(159898)), NM(2055), SITE(159899)), NM(538), SITE(159900)), TX(14119))); }))) {
for (Walk t249619(({ const Value t249620 = L3_101169; ({ const Value t249621[] = {Value(0.0), Value(6.0)}; invoke(t249620, NM(226), SITE(159901), t249621, uint32_t(2)); }); })); t249619.next();) { Value k_101170 = t249619.now();
(void)({ const Value t249622 = self; ({ const Value t249623[] = {k_101170}; invoke(t249622, NM(1234), SITE(159902), t249623, uint32_t(1)); }); });
}
}
return undefined;
}
// function 151383
Value w17799(const Call& c) { (void)c;   const Value n3_101783 = c.fn->held_()[0];  Value e_101784 = c[0]; 
return ({ const Value t251696 = global(NM(2338), SITE(161847)); ({ const Value t251697[] = {TX(14237), n3_101783, e_101784}; invoke(t251696, NM(36), SITE(161848), t251697, uint32_t(3)); }); });
}
// P15 152239
Value w17911(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_102204 = c.fn->held_()[0]; const Value w_102196 = c.fn->held_()[1]; const double max12_102202 = num(c.fn->held_()[2]); const double y12_102205 = num(c.fn->held_()[3]); const double H6_102206 = num(c.fn->held_()[4]); const Value tops2_102201 = c.fn->held_()[5];  Value r_102217 = c[0]; Value v_102218 = c[1]; Value n3_102219 = c[2]; 
return listed({add(x02_102204, Value(({ double t252999 = (num(w_102196) - 12.0); (t252999 * num(({ const Value t252998[] = {Value((num(r_102217) / max12_102202))}; call(G.clamp23_4789, undefined, t252998, uint32_t(1)); }))); }))), Value((y12_102205 - (H6_102206 * num(({ const Value t253000[] = {Value(({ Value t253003 = ({ const Value t253001 = G.U_21; ({ const Value t253002[] = {(truthy(n3_102219) ? TX(2718) : TX(2715)), v_102218}; invoke(t253001, NM(317), SITE(162929), t253002, uint32_t(2)); }); }); (num(t253003) / num(element(tops2_102201, n3_102219))); }))}; call(G.clamp23_4789, undefined, t253000, uint32_t(1)); })))))});
}
// inner 152960
Value w17964(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_102497 = c[0]; 
return ({ const Value t253947 = global(NM(50), SITE(163707)); ({ const Value t253948[] = {({ const Value t253949 = global(NM(50), SITE(163708)); ({ const Value t253950[] = {w_102497}; invoke(t253949, NM(1513), SITE(163709), t253950, uint32_t(1)); }); }), made(SHAPE(2438), {({ const Value t253951 = global(NM(50), SITE(163710)); ({ const Value t253952[] = {({ const Value t253953 = global(NM(50), SITE(163711)); ({ const Value t253954[] = {get(w_102497, NM(78), SITE(163712))}; invoke(t253953, NM(1513), SITE(163713), t253954, uint32_t(1)); }); }), made(SHAPE(2439), {G.hall3_4432, ({ 0.0; undefined; })})}; invoke(t253951, NM(443), SITE(163714), t253952, uint32_t(2)); }); }), null})}; invoke(t253947, NM(443), SITE(163715), t253948, uint32_t(2)); }); });
}
// function 153092
Value w17988(const Call& c) { (void)c;   const Value q2_102593 = c.fn->held_()[0]; const double e_102597 = num(c.fn->held_()[1]);  Value v_102601 = c[0]; Value i_102602 = c[1]; 
return Value(Jmin(255.0, num(add(v_102601, Value(({ double t254219 = (({ Value t254218 = element(q2_102593, i_102602); (num(t254218) * num(element(listed({Value(1.0), Value(0.93), Value(0.8)}), i_102602))); }) * e_102597); (t254219 * (1.0 - ((num(v_102601) / 255.0) * 0.75))); }))))));
}
// Y 153480
Value f18040(Value o_102974, Value at15_102963, Value y02_102953, Value y12_102954) { Globals& G = *now_; 
return (less(o_102974, Value((-3.7)), 0) ? ({ const Value t255011[] = {({ Value t255013 = element(at15_102963, 0.0); add(t255013, Value((({ Value t255012 = add(o_102974, Value(3.7)); (num(t255012) * (num(element(at15_102963, 0.0)) - num(y02_102953))); }) / 3.25))); }), y02_102953, y12_102954}; call(G.clamp4_224, undefined, t255011, uint32_t(3)); }) : ({ const Value t255014[] = {({ Value t255016 = element(at15_102963, 1.0); add(t255016, Value(((num(o_102974) * ({ Value t255015 = element(at15_102963, 1.0); (num(t255015) - num(element(at15_102963, 0.0))); })) / 3.7))); }), y02_102953, y12_102954}; call(G.clamp4_224, undefined, t255014, uint32_t(3)); }));
}
// laid 155044
Value w18187(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value i_103611 = c.fn->held_()[0];  Value c2_103671 = c[0]; Value at15_103672 = c[1]; Value tone3_103673 = c[2]; Value w2_103674 = c[3]; 
double h5_103675 = (num(lengthOf(element(G.ART_1499, i_103611), SITE(167474))) / 2.0);
(void)({ const Value t257452 = get(self, NM(2052), SITE(167475)); ({ const Value t257453[] = {c2_103671, Value(function(w18188, "", 2, {at15_103672, Value(h5_103675)}, 2)), tone3_103673, w2_103674}; invoke(t257452, NM(1429), SITE(167476), t257453, uint32_t(4)); }); });
return undefined;
}
// shade8 155095
Value f18199(double y02_103710, double y12_103711, double a0_103712, Value a1_103713, Value x_103608, Value w_103609) { 
Value q2_103714 = ({ const Value t257491 = x_103608; ({ const Value t257492[] = {Value(0.0), Value(y02_103710), Value(0.0), Value(y12_103711)}; invoke(t257491, NM(280), SITE(167520), t257492, uint32_t(4)); }); });
(void)({ const Value t257493 = q2_103714; ({ const Value t257494[] = {Value(0.0), glue({TX(20), Value(a0_103712), TX(21)})}; invoke(t257493, NM(43), SITE(167521), t257494, uint32_t(2)); }); });
(void)({ const Value t257495 = q2_103714; ({ const Value t257496[] = {Value(1.0), glue({TX(20), a1_103713, TX(21)})}; invoke(t257495, NM(43), SITE(167522), t257496, uint32_t(2)); }); });
(void)({ const Value t257497 = q2_103714; set(x_103608, NM(25), t257497, SITE(167523)); t257497; });
(void)({ const Value t257498 = x_103608; ({ const Value t257499[] = {Value(0.0), Value(Jmin(y02_103710, y12_103711)), w_103609, Value(std::fabs((y12_103711 - y02_103710)))}; invoke(t257498, NM(44), SITE(167524), t257499, uint32_t(4)); }); });
return undefined;
}
// function 156355
Value w18335(const Call& c) { (void)c;     Value b_104266 = c[0]; Value i_104267 = c[1]; 
return (truthy(({ const Value t258854 = get(b_104266, NM(3894), SITE(168679)); truthy(t258854) ? t258854 : Value(less(get(b_104266, NM(515), SITE(168680)), Value(0.3), 1)); })) ? i_104267 : Value((-1.0)));
}
// ask 157649
Value w18508(const Call& c) { (void)c;      
return listed({TX(15070), listed({listed({TX(15071), TX(15072), TX(15073)}), listed({TX(3275), TX(15074), TX(14804)})})});
}
// lines 158024
Value w18614(const Call& c) { Globals& G = *now_; (void)c;     Value x_104586 = c[0]; 
return listed({listed({TX(2), TX(15520)}), listed({TX(2498), TX(15521), TX(14595)}), listed({TX(14564), TX(15522), TX(14685)}), listed({TX(3018), TX(15523), TX(14589)}), listed({TX(2), (truthy(({ const Value t259258[] = {x_104586}; call(G.comes_4920, undefined, t259258, uint32_t(1)); })) ? TX(15524) : TX(15525))}), listed({TX(2930), TX(15526), TX(2426)}), listed({TX(2), (truthy(get(get(x_104586, NM(196), SITE(169194)), NM(630), SITE(169195))) ? TX(15527) : TX(15528))})});
}
// function 158065
Value w18620(const Call& c) { (void)c;     Value x_104591 = c[0]; 
return get(get(x_104591, NM(196), SITE(169199)), NM(74), SITE(169200));
}
// lineId 158316
Value w18651(const Call& c) { (void)c;     Value scene3_104623 = c[0]; Value who4_104624 = c[1]; Value text2_104625 = c[2]; 
double h4_104626 = 7.0;
for (Walk t259297(add(who4_104624, text2_104625)); t259297.next();) { Value c2_104627 = t259297.now();
(void)(h4_104626 = double(u32(num(({ double t259300 = (h4_104626 * 31.0); add(Value(t259300), ({ const Value t259298 = c2_104627; ({ const Value t259299[] = {Value(0.0)}; invoke(t259298, NM(166), SITE(169267), t259299, uint32_t(1)); }); })); }))) >> (u32(0.0) & 31)));
}
return glue({scene3_104623, TX(2846), who4_104624, TX(2846), ({ const Value t259301 = Value(h4_104626); ({ const Value t259302[] = {Value(36.0)}; invoke(t259301, NM(1014), SITE(169268), t259302, uint32_t(1)); }); })});
}
// tyreName 158456
Value w18681(const Call& c) { Globals& G = *now_; (void)c;     Value i_104690 = c[0]; Value t_104691 = c[1]; 
return ((equal(i_104690, Value(14.0)) && equal(t_104691, TX(3072))) ? TX(15541) : get(element(G.TYRES2_4971, t_104691), NM(64), SITE(169287)));
}
// function 159095
Value w18802(const Call& c) { (void)c;     Value q2_104910 = c[0]; 
return Value(less(get(q2_104910, NM(8), SITE(169582)), Value(2000.0), 0));
}
// ok 159276
Value w18861(const Call& c) { (void)c;     Value s2_104977 = c[0]; 
return ({ const Value t259901 = get(s2_104977, NM(1417), SITE(169676)); ({ const Value t259902[] = {Value(function(w18862, "", 1, {s2_104977}, 2))}; invoke(t259901, NM(55), SITE(169677), t259902, uint32_t(1)); }); });
}
// function 159284
Value w18898(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_104998 = c.fn->held_()[0];  Value c2_104999 = c[0]; 
return ({ const Value t259953 = ({ const Value t259950[] = {s2_104998, c2_104999}; call(G.fit_5120, undefined, t259950, uint32_t(2)); }); !truthy(t259953) ? t259953 : ({ const Value t259951 = get(c2_104999, NM(1976), SITE(169722)); ({ const Value t259952[] = {Value(function(w18899, "", 1, {}, 2))}; invoke(t259951, NM(55), SITE(169723), t259952, uint32_t(1)); }); }); });
}
// ok 159291
Value w18909(const Call& c) { (void)c;      
return Value(true);
}
// function 159972
Value w18987(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_105214 = c.fn->held_()[0];  Value c3_105237 = c[0]; 
return ({ const Value t260985 = ({ const Value t260984[] = {s2_105214, c3_105237}; call(G.fit_5120, undefined, t260984, uint32_t(2)); }); !truthy(t260985) ? t260985 : Value(!truthy(get(c3_105237, NM(1984), SITE(170469)))); });
}
// function 161414
Value w19122(const Call& c) { Globals& G = *now_; (void)c;     Value q2_105541 = c[0]; 
return ({ const Value t261960[] = {q2_105541}; call(G.sec5_4943, undefined, t261960, uint32_t(1)); });
}
// function 161494
Value w19191(const Call& c) { (void)c;     Value x_105659 = c[0]; 
return ({ const Value t262551 = ({ const Value t262547 = ({ const Value t262546 = get(x_105659, NM(581), SITE(172024)); !truthy(t262546) ? t262546 : Value(!truthy(get(get(x_105659, NM(581), SITE(172025)), NM(937), SITE(172026)))); }); !truthy(t262547) ? t262547 : Value(!truthy(get(get(x_105659, NM(581), SITE(172027)), NM(251), SITE(172028)))); }); !truthy(t262551) ? t262551 : ({ const bool t262550 = !truthy(get(get(x_105659, NM(250), SITE(172029)), NM(879), SITE(172030))); t262550 ? Value(t262550) : ({ const Value t262548 = regex(TX(15940), ""); ({ const Value t262549[] = {get(get(x_105659, NM(250), SITE(172031)), NM(879), SITE(172032))}; invoke(t262548, NM(225), SITE(172033), t262549, uint32_t(1)); }); }); }); });
}
// function 161534
Value w19220(const Call& c) { Globals& G = *now_; (void)c;     const Value t262758 = listOf(c[0]); Value k_105713 = element(t262758, 0.0); Value m3_105714 = element(t262758, 1.0); 
const Value t262761 = listOf(({ const Value t262759 = k_105713; ({ const Value t262760[] = {TX(2846)}; invoke(t262759, NM(20), SITE(172273), t262760, uint32_t(1)); }); })); Value i_105715 = element(t262761, 0.0); Value d_105716 = element(t262761, 1.0);
return glue({({ const Value t262762[] = {Value(num(i_105715))}; call(G.carName_4958, undefined, t262762, uint32_t(1)); }), TX(2726), (equal(d_105716, TX(1462)) ? TX(3514) : TX(3515)), TX(2726), ({ const Value t262763[] = {get(m3_105714, NM(2115), SITE(172274)), Value(3.0)}; call(G.sec5_4943, undefined, t262763, uint32_t(2)); })});
}
// pumping 161954
Value w19312(const Call& c) { Globals& G = *now_; (void)c;      
return G.pumping_5238;
}
// rng3 163340
Value w19485(const Call& c) { (void)c;     Box* s2_106293 = box(c[0]); 
return Value(function(w19486, "", 0, {Value(reinterpret_cast<uint64_t>(s2_106293), 0)}, 2));
}
// function 163948
Value w19534(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_106450 = c.fn->held_()[0];  Value m3_106451 = c[0]; Value n3_106452 = c[1]; 
Value o_106453 = ({ const Value t264728 = ({ Value t264727 = get(c2_106450, NM(77), SITE(174178)); element(t264727, add(TX(1388), n3_106452)); }); !t264728.none() ? t264728 : Value(1.0); }); double a2_106454 = ({ double t264733 = (0.012 * std::sin(({ double t264729 = (num(get(c2_106450, NM(147), SITE(174179))) * 0.9); (t264729 + (num(n3_106452) * 2.0)); }))); (t264733 + (({ Value t264732 = ({ const Value t264731 = ({ Value t264730 = get(c2_106450, NM(77), SITE(174180)); element(t264730, add(TX(3071), n3_106452)); }); truthy(t264731) ? t264731 : Value(0.0); }); (num(t264732) * std::sin((num(get(c2_106450, NM(147), SITE(174181))) * 5.0))); }) * 0.3)); });
(void)({ const Value t264734 = get(c2_106450, NM(236), SITE(174182)); ({ const Value t264735[] = {({ const Value t264736 = c2_106450; ({ const Value t264737[] = {m3_106451}; invoke(t264736, NM(108), SITE(174183), t264737, uint32_t(1)); }); }), Value(({ Value t264739 = get(get(c2_106450, NM(549), SITE(174184)), NM(113), SITE(174185)); (num(t264739) - ({ double t264738 = (G.HIGH6_5291 - 0.1); (t264738 * num(get(get(c2_106450, NM(549), SITE(174186)), NM(158), SITE(174187)))); })); })), Value(function(w19535, "", 1, {o_106453, Value(a2_106454)}, 2))}; invoke(t264734, NM(53), SITE(174188), t264735, uint32_t(3)); }); });
return undefined;
}
// function 164245
Value w19588(const Call& c) { Globals& G = *now_; (void)c;   const Value t_106605 = c.fn->held_()[0];  Value p2_106607 = c[0]; 
return ({ const Value t265033[] = {p2_106607, t_106605}; call(G.kettle_5309, undefined, t265033, uint32_t(2)); });
}
// at 164325
Value w19616(const Call& c) { Globals& G = *now_; (void)c;   const Value w_106663 = c.fn->held_()[0]; const Value P15_106662 = c.fn->held_()[1];  Value t_106665 = c[0]; 
return made(SHAPE(2650), {({ const Value t265221[] = {({ const Value t265222 = w_106663; ({ const Value t265223[] = {t_106665}; invoke(t265222, NM(53), SITE(174580), t265223, uint32_t(1)); }); }), t_106665}; call(G.rings2_5345, undefined, t265221, uint32_t(2)); }), (less(t_106665, Value(5.8), 0) ? listed({Value(function(w19617, "", 1, {P15_106662, t_106665}, 2))}) : Value(array()))});
}
// LOW 164388
Value w19643(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW13_5382);
}
// weeks 164406
Value w19661(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks2_5409;
}
// at 165751
Value w19804(const Call& c) { (void)c;   const Value a2_107020 = c.fn->held_()[0];  Value t_107024 = c[0]; 
Value q2_107025 = ({ const Value t266276 = a2_107020; ({ const Value t266277[] = {t_107024}; invoke(t266276, NM(53), SITE(175392), t266277, uint32_t(1)); }); });
for (Walk t266278(({ const Value t266279 = get(q2_107025, NM(2251), SITE(175393)); truthy(t266279) ? t266279 : Value(array()); })); t266278.next();) { Value m3_107026 = t266278.now();
{
if ((equal(get(m3_107026, NM(936), SITE(175394)), TX(3359)) || equal(get(m3_107026, NM(936), SITE(175395)), TX(1000)))) {
(void)({ const Value t266280 = TX(4380); set(m3_107026, NM(936), t266280, SITE(175396)); t266280; });
}
}
}
return q2_107025;
}
// function 166434
Value w19932(const Call& c) { (void)c;   const double top3_107370 = num(c.fn->held_()[0]);  Value q2_107380 = c[0]; 
return Value(less(element(q2_107380, 1.0), Value((top3_107370 - 0.06)), 1));
}
// function 167954
Value w20027(const Call& c) { (void)c;     Value q2_107617 = c[0]; 
return get(q2_107617, NM(147), SITE(176251));
}
// function 168262
Value w20122(const Call& c) { (void)c;   const Value x_107885 = c.fn->held_()[0]; const Value t_107888 = c.fn->held_()[1];  Value p_107890 = c[0]; 
(void)({ const Value t268389 = p_107890; ({ const Value t268390[] = {Value((num(x_107885) - 0.38)), Value(1.02), Value(function(w20123, "", 1, {}, 2)), Value(0.35)}; invoke(t268389, NM(447), SITE(176813), t268390, uint32_t(4)); }); });
{ double n3_107892 = 0.0;
for (; (n3_107892 < 4.0); (n3_107892 = (n3_107892 + 1.0))) {
{
Value u_107893 = f60(t_107888, 2.4, n3_107892, Value(4.0), undefined);
(void)({ const Value t268392 = p_107890; ({ const Value t268393[] = {Value(({ double t268394 = (num(x_107885) - 0.56); (t268394 - (num(u_107893) * 0.04)); })), Value((1.06 - (num(u_107893) * 0.5))), Value(0.005), Value(0.014), TX(3770), Value(0.0)}; invoke(t268392, NM(231), SITE(176814), t268393, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 169552
Value w20313(const Call& c) { (void)c;   const Value run9_108319 = c.fn->held_()[0];  Value b_108406 = c[0]; 
return Value((std::fabs((num(get(run9_108319, NM(878), SITE(178619))) - num(b_108406))) * 1.6));
}
// tick 169707
Value w20346(const Call& c) { (void)c;   const Value snd_108503 = c.fn->held_()[0];  Value l_108508 = c[0]; 
return ({ const Value t270528 = snd_108503; ({ const Value t270529[] = {l_108508}; invoke(t270528, NM(2465), SITE(178885), t270529, uint32_t(1)); }); });
}
// function 169771
Value w20365(const Call& c) { (void)c;     Value l_108546 = c[0]; 
return Value(equal(get(l_108546, NM(1047), SITE(179044)), TX(3070)));
}
// function 170358
Value w20454(const Call& c) { Globals& G = *now_; (void)c;     Value p3_108776 = c[0]; 
return ({ const Value t271153 = p3_108776; ({ const Value t271154[] = {Value((-0.05)), Value(0.0), Value(0.42), Value(0.12), TX(4184), G.INK16_5594, Value(0.06)}; invoke(t271153, NM(152), SITE(179425), t271154, uint32_t(7)); }); });
}
// show 170429
Value w20469(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_108811 = c[0]; Value t271189 = c[1]; if (t271189.undef()) t271189 = Value(object()); Value o_108812 = t271189; 
(void)({ const Value t271190 = global(NM(50), SITE(179462)); ({ const Value t271191[] = {self, made(SHAPE(2754), {q2_108811, get(q2_108811, NM(435), SITE(179463)), q2_108811, Value(0.0), Value(object()), null, null, Value(object()), null, null, null, Value(array()), null, Value(2.0), Value(0.0), Value(1.0)})}; invoke(t271190, NM(443), SITE(179464), t271191, uint32_t(2)); }); });
(void)({ const Value t271192 = get(self, NM(957), SITE(179465)); ({ const Value t271193[] = {get(q2_108811, NM(135), SITE(179466)), ({ const Value t271194 = get(q2_108811, NM(1049), SITE(179467)); truthy(t271194) ? t271194 : Value(0.0); }), get(q2_108811, NM(3493), SITE(179468))}; invoke(t271192, NM(194), SITE(179469), t271193, uint32_t(3)); }); });
(void)({ Value t271196 = get(self, NM(1608), SITE(179470)); ({ const Value t271195 = ({ 0.0; undefined; }); set(t271196, NM(135), t271195, SITE(179471)); t271195; }); });
(void)({ const Value t271197 = get(get(self, NM(957), SITE(179472)), NM(251), SITE(179473)); set(self, NM(441), t271197, SITE(179474)); t271197; });
(void)({ const double t271198 = 1.0; set(get(self, NM(1366), SITE(179475)), NM(133), Value(t271198), SITE(179476)); t271198; });
Value s2_108813 = ({ const Value t271200 = ({ const Value t271199 = get(q2_108811, NM(1365), SITE(179477)); truthy(t271199) ? t271199 : get(q2_108811, NM(1965), SITE(179478)); }); truthy(t271200) ? t271200 : Value(1.0); }); Value set8_108814 = ({ Value t271201 = G.SETS4_5465; element(t271201, get(q2_108811, NM(435), SITE(179479))); });
(void)({ const Value t271202 = (truthy(set8_108814) ? Value(object()) : f6165(get(q2_108811, NM(435), SITE(179480)), q2_108811)); set(self, NM(1094), t271202, SITE(179481)); t271202; });
(void)({ const Value t271204 = made(SHAPE(2755), {s2_108813, Value(array()), ({ Value t271203 = listed({TX(3359), TX(4470), TX(4465)}); element(t271203, Jmod(num(s2_108813), 3.0)); })}); set(self, NM(182), t271204, SITE(179482)); t271204; });
const Value t271205 = listOf(listed({get(self, NM(4), SITE(179483)), get(self, NM(197), SITE(179484))})); Value w_108815 = element(t271205, 0.0); Value h4_108816 = element(t271205, 1.0);
if (truthy(w_108815)) {
(void)({ const Value t271206 = self; ({ const Value t271207[] = {w_108815, h4_108816}; invoke(t271206, NM(3937), SITE(179485), t271207, uint32_t(2)); }); });
}
(void)({ const Value t271208 = o_108812; set(self, NM(3698), t271208, SITE(179486)); t271208; });
return self;
}
// constructor 170492
Value w20477(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_108834 = c[0]; Value el2_108835 = c[1]; Value snd_108836 = c[2]; 
(void)({ const Value t271280 = app_108834; set(self, NM(3602), t271280, SITE(179554)); t271280; });
(void)({ const Value t271281 = el2_108835; set(self, NM(339), t271281, SITE(179555)); t271281; });
(void)({ const Value t271282 = snd_108836; set(self, NM(930), t271282, SITE(179556)); t271282; });
Value b_108837 = ({ const Value t271285 = ({ const Value t271283 = global(NM(5), SITE(179557)); ({ const Value t271284[] = {TX(17044)}; invoke(t271283, NM(39), SITE(179558), t271284, uint32_t(1)); }); }); set(self, NM(107), t271285, SITE(179559)); t271285; });
(void)({ const Value t271286 = TX(17045); set(b_108837, NM(2403), t271286, SITE(179560)); t271286; });
(void)({ const Value t271287 = TX(17046); set(b_108837, NM(2407), t271287, SITE(179561)); t271287; });
(void)({ const Value t271290 = ({ const Value t271288 = b_108837; ({ const Value t271289[] = {TX(2440)}; invoke(t271288, NM(2425), SITE(179562), t271289, uint32_t(1)); }); }); set(self, NM(2151), t271290, SITE(179563)); t271290; });
(void)({ const Value t271294 = ({ const Value t271291[] = {({ const Value t271292 = b_108837; ({ const Value t271293[] = {TX(18)}; invoke(t271292, NM(2425), SITE(179564), t271293, uint32_t(1)); }); }), made(SHAPE(2756), {Value(function(w20478, "now", 0, {self}, 2)), Value(function(w20479, "sound", 0, {snd_108836}, 2)), Value(function(w20480, "hold", 0, {snd_108836}, 2)), Value(function(w20481, "tick", 1, {snd_108836}, 2))})}; construct(G.Film_5614, t271291, uint32_t(2)); }); set(self, NM(527), t271294, SITE(179565)); t271294; });
(void)({ Value t271296 = get(self, NM(527), SITE(179566)); ({ const Value t271295 = Value(function(w20482, "", 1, {app_108834, self}, 2)); set(t271296, NM(2606), t271295, SITE(179567)); t271295; }); });
(void)({ const Value t271297 = b_108837; ({ const Value t271298[] = {TX(4449), Value(function(w20483, "", 1, {self}, 2))}; invoke(t271297, NM(2410), SITE(179568), t271298, uint32_t(2)); }); });
return self;
}
// function 171383
Value w20607(const Call& c) { (void)c;     Value u_109352 = c[0]; 
return listed({Value((0.032 - (num(u_109352) * 0.07))), Value(((-0.008) + (0.003 * std::sin((num(u_109352) * 5.0)))))});
}
// goal 171687
Value w20639(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t273020 = self; needObject(t273020); Value w_109440 = get(t273020, NM(4), SITE(180755)); Value L3_109441 = get(t273020, NM(186), SITE(180756)); Value low9_109442 = get(t273020, NM(468), SITE(180757)); Value on13_109443 = get(t273020, NM(126), SITE(180758)); Value t_109444 = get(self, NM(147), SITE(180759)); Value P15_109446 = get(L3_109441, NM(2733), SITE(180760)); Value rest5_109447 = made(SHAPE(2767), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)});
if (!truthy(on13_109443)) {
return rest5_109447;
}
if (truthy(low9_109442)) {
return ({ Obj* t273021 = object(2); copyInto(t273021, rest5_109447); t273021->put(NM(878), Value(1.0)); Value{t273021}; });
}
if ((equal(on13_109443, TX(3058)) && less(t_109444, Value((G.RING2_5690 - 1.1)), 1))) {
{
if (less(t_109444, Value((num(get(G.END_5687, NM(2023), SITE(180761))) - 1.1)), 1)) {
return rest5_109447;
}
Value c2_109453 = get(L3_109441, NM(1149), SITE(180762)); double s2_109454 = ({ double t273022 = (num(w_109440) * 0.6); (t273022 / num(get(c2_109453, NM(4), SITE(180763)))); });
Value g_109455 = ({ Value t273025 = ({ Value t273023 = get(c2_109453, NM(7), SITE(180764)); add(t273023, Value((num(get(c2_109453, NM(4), SITE(180765))) / 2.0))); }); Value t273026 = ({ Value t273024 = get(c2_109453, NM(8), SITE(180766)); add(t273024, Value((num(get(c2_109453, NM(4), SITE(180767))) * 0.71))); }); double t273027 = (num(w_109440) / 2.0); f20640(Value(s2_109454), t273025, t273026, t273027, (num(get(L3_109441, NM(550), SITE(180768))) * 0.53)); });
return ({ Obj* t273028 = object(3); copyInto(t273028, g_109455); t273028->put(NM(7), Value(({ Value t273029 = get(g_109455, NM(7), SITE(180769)); Jmax(num(t273029), (num(w_109440) - (num(w_109440) * s2_109454))); }))); t273028->put(NM(878), Value(1.0)); Value{t273028}; });
}
}
return ({ Obj* t273030 = object(2); copyInto(t273030, ({ Value t273033 = get(L3_109441, NM(2), SITE(180770)); Value t273034 = ({ Value t273031 = get(P15_109446, NM(7), SITE(180771)); add(t273031, Value((num(get(P15_109446, NM(4), SITE(180772))) / 2.0))); }); Value t273035 = ({ Value t273032 = get(P15_109446, NM(8), SITE(180773)); add(t273032, get(P15_109446, NM(197), SITE(180774))); }); double t273036 = (num(w_109440) / 2.0); f20640(t273033, t273034, t273035, t273036, (num(get(L3_109441, NM(550), SITE(180775))) - 16.0)); })); t273030->put(NM(878), Value(1.0)); Value{t273030}; });
}
// at15 171785
double f20649(double a2_109519, double y2_109520, double vx_109511, double hz_109512, double H6_109507) { 
return (vx_109511 + (((a2_109519 - vx_109511) * (y2_109520 - hz_109512)) / (H6_109507 - hz_109512)));
}
// outside 171892
Value w20652(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_109546 = c[0]; Value V4_109547 = c[1]; Value t_109548 = c[2]; 
const Value t273337 = self; needObject(t273337); Value x_109549 = get(t273337, NM(7), SITE(181079)); Value L3_109550 = get(t273337, NM(186), SITE(181080)); Value d_109551 = get(t273337, NM(232), SITE(181081)); Value q2_109552 = element(G.PLACES7_5672, id_109546); Value b_109553 = ({ const Value t273338 = self; ({ const Value t273339[] = {id_109546}; invoke(t273338, NM(4095), SITE(181082), t273339, uint32_t(1)); }); }); Value ran2_109554 = (equal(id_109546, TX(3059)) ? get(self, NM(2199), SITE(181083)) : Value(0.0)); Value c2_109555 = made(SHAPE(2776), {t_109548, get(self, NM(550), SITE(181084)), get(L3_109550, NM(182), SITE(181085)), get(self, NM(468), SITE(181086)), d_109551, ({ const bool t273340 = equal(id_109546, get(self, NM(126), SITE(181087))); !t273340 ? Value(t273340) : get(self, NM(4086), SITE(181088)); }), ({ const bool t273341 = (equal(id_109546, TX(3059)) && less(t_109548, Value(G.START4_5649), 1)); !t273341 ? Value(t273341) : get(self, NM(351), SITE(181089)); }), ran2_109554, ((equal(id_109546, TX(3059)) && less(t_109548, Value(G.START4_5649), 1)) ? get(self, NM(4087), SITE(181090)) : null)});
(void)({ const Value t273343 = ({ const Value t273342 = get(c2_109555, NM(351), SITE(181091)); !truthy(t273342) ? t273342 : Value(less(ran2_109554, Value(0.8), 1)); }); set(c2_109555, NM(126), t273343, SITE(181092)); t273343; });
if (equal(id_109546, TX(3059))) {
{
(void)({ const Value t273344 = get(self, NM(957), SITE(181093)); set(c2_109555, NM(957), t273344, SITE(181094)); t273344; });
}
}
if (equal(id_109546, get(self, NM(126), SITE(181095)))) {
(void)({ const Value t273345 = t_109548; set(self, NM(4089), t273345, SITE(181096)); t273345; });
}
Value cam_109556 = ({ const Value t273346 = q2_109552; ({ const Value t273347[] = {c2_109555}; invoke(t273346, NM(1366), SITE(181097), t273347, uint32_t(1)); }); }); double k_109557 = ({ double t273350 = ({ Value t273348 = get(L3_109550, NM(4094), SITE(181098)); (num(t273348) * num(get(cam_109556, NM(133), SITE(181099)))); }); (t273350 * num(({ const Value t273349[] = {get(L3_109550, NM(352), SITE(181100)), Value(1.0), get(get(self, NM(1366), SITE(181101)), NM(878), SITE(181102))}; call(G.mix35_5679, undefined, t273349, uint32_t(3)); }))); }); double X02_109558 = ({ Value t273352 = ({ Value t273351 = get(V4_109547, NM(7), SITE(181103)); add(t273351, Value((num(get(V4_109547, NM(4), SITE(181104))) / 2.0))); }); (num(t273352) - (num(get(cam_109556, NM(7), SITE(181105))) * k_109557)); }); double Y02_109559 = ({ Value t273356 = ({ Value t273353 = get(V4_109547, NM(8), SITE(181106)); add(t273353, get(V4_109547, NM(197), SITE(181107))); }); (num(t273356) - ({ Value t273355 = (truthy(get(self, NM(468), SITE(181112))) ? get(L3_109550, NM(1707), SITE(181108)) : ({ const Value t273354[] = {Value(1.0), get(L3_109550, NM(1707), SITE(181109)), get(get(self, NM(1366), SITE(181110)), NM(878), SITE(181111))}; call(G.mix35_5679, undefined, t273354, uint32_t(3)); })); (num(t273355) * num(get(L3_109550, NM(4094), SITE(181113)))); })); }); double vis_109560 = (num(get(V4_109547, NM(4), SITE(181114))) / k_109557);
(void)({ const Value t273357 = add(get(cam_109556, NM(7), SITE(181115)), Value((vis_109560 / 2.0))); set(c2_109555, NM(202), t273357, SITE(181116)); t273357; });
Value p_109561 = ({ const Value t273358[] = {x_109549, Value(k_109557)}; construct(G.Pen5_5675, t273358, uint32_t(2)); });
(void)({ const Value t273359 = TX(17052); set(x_109549, NM(25), t273359, SITE(181117)); t273359; });
(void)({ const Value t273360 = x_109549; ({ const Value t273361[] = {get(V4_109547, NM(7), SITE(181118)), get(V4_109547, NM(8), SITE(181119)), get(V4_109547, NM(4), SITE(181120)), get(V4_109547, NM(197), SITE(181121))}; invoke(t273360, NM(44), SITE(181122), t273361, uint32_t(4)); }); });
(void)({ const Value t273362 = x_109549; ({ const Value t273363[] = {get(b_109553, NM(154), SITE(181123)), Value((X02_109558 + (num(element(get(b_109553, NM(121), SITE(181124)), 0.0)) * k_109557))), Value((Y02_109559 - (num(get(b_109553, NM(654), SITE(181125))) * k_109557))), Value((({ Value t273364 = element(get(b_109553, NM(121), SITE(181126)), 1.0); (num(t273364) - num(element(get(b_109553, NM(121), SITE(181127)), 0.0))); }) * k_109557)), Value((({ Value t273365 = get(b_109553, NM(654), SITE(181128)); (num(t273365) - num(get(b_109553, NM(1084), SITE(181129)))); }) * k_109557))}; invoke(t273362, NM(46), SITE(181130), t273363, uint32_t(5)); }); });
(void)({ const Value t273366 = p_109561; ({ const Value t273367[] = {Value(X02_109558), Value(Y02_109559), Value(function(w20653, "", 1, {q2_109552, c2_109555}, 2))}; invoke(t273366, NM(53), SITE(181131), t273367, uint32_t(3)); }); });
if (truthy(get(c2_109555, NM(957), SITE(181132)))) {
(void)({ const Value t273368 = get(c2_109555, NM(957), SITE(181133)); set(self, NM(957), t273368, SITE(181134)); t273368; });
}
double n3_109562 = 6.0; double W9_109563 = (std::ceil((num(get(V4_109547, NM(4), SITE(181135))) / n3_109562)) + 3.0); double H6_109564 = (std::ceil((num(get(V4_109547, NM(197), SITE(181136))) / n3_109562)) + 3.0); Value m3_109565 = ({ const Value t273370 = self; Value t273369 = get(t273370, NM(218), SITE(181137)); if (!truthy(t273369)) { t273369 = ({ const Value t273371 = self; ({ const Value t273372[] = {Value(8.0), Value(8.0)}; invoke(t273371, NM(1523), SITE(181139), t273372, uint32_t(2)); }); }); set(t273370, NM(218), t273369, SITE(181138)); } t273369; });
if ((less(get(m3_109565, NM(27), SITE(181140)), Value(W9_109563), 0) || less(get(m3_109565, NM(40), SITE(181141)), Value(H6_109564), 0))) {
{
(void)({ const double t273373 = (W9_109563 + 8.0); set(m3_109565, NM(27), Value(t273373), SITE(181142)); t273373; });
(void)({ const double t273374 = (H6_109564 + 8.0); set(m3_109565, NM(40), Value(t273374), SITE(181143)); t273374; });
}
}
Value y_109566 = ({ const Value t273375 = m3_109565; ({ const Value t273376[] = {TX(19)}; invoke(t273375, NM(41), SITE(181144), t273376, uint32_t(1)); }); });
(void)({ const Value t273377 = TX(101); set(y_109566, NM(235), t273377, SITE(181145)); t273377; });
(void)({ const double t273378 = 1.0; set(y_109566, NM(45), Value(t273378), SITE(181146)); t273378; });
(void)({ const Value t273379 = glue({TX(2448), G.NIGHT4_5627, TX(21)}); set(y_109566, NM(25), t273379, SITE(181147)); t273379; });
(void)({ const Value t273380 = y_109566; ({ const Value t273381[] = {Value(0.0), Value(0.0), Value(W9_109563), Value(H6_109564)}; invoke(t273380, NM(44), SITE(181148), t273381, uint32_t(4)); }); });
(void)({ const Value t273382 = TX(332); set(y_109566, NM(235), t273382, SITE(181149)); t273382; });
for (Walk t273383(({ const Value t273385 = q2_109552; ({ const Value t273386[] = {c2_109555}; invoke(t273385, NM(273), SITE(181150), t273386, uint32_t(1)); }); })); t273383.next();) { const Value t273384 = listOf(t273383.now()); Value a2_109570 = element(t273384, 0.0); Value e_109571 = element(t273384, 1.0); Value rx_109572 = element(t273384, 2.0); Value ry_109573 = element(t273384, 3.0); Value col_109574 = element(t273384, 4.0); Value al_109575 = element(t273384, 5.0);
{ Value i_109576 = al_109575;
for (; less(i_109576, Value(0.005), 1); (void)(i_109576 = Value((num(i_109576) - 1.0)))) {
(void)({ double t273390 = ((({ double t273388 = (X02_109558 + (num(a2_109570) * k_109557)); (t273388 - num(get(V4_109547, NM(7), SITE(181151)))); }) / n3_109562) + 1.0); double t273391 = ((({ double t273389 = (Y02_109559 - (num(e_109571) * k_109557)); (t273389 - num(get(V4_109547, NM(8), SITE(181152)))); }) / n3_109562) + 1.0); double t273392 = ((num(rx_109572) * k_109557) / n3_109562); double t273393 = ((num(ry_109573) * k_109557) / n3_109562); f1813(y_109566, Value(t273390), Value(t273391), Value(t273392), Value(t273393), col_109574, Value(Jmin(1.0, num(i_109576)))); });
} }
}
(void)({ const Value t273394 = TX(1916); set(x_109549, NM(235), t273394, SITE(181153)); t273394; });
(void)({ const Value t273395 = x_109549; ({ const Value t273396[] = {m3_109565, Value(0.0), Value(0.0), Value(W9_109563), Value(H6_109564), Value((num(get(V4_109547, NM(7), SITE(181154))) - n3_109562)), Value((num(get(V4_109547, NM(8), SITE(181155))) - n3_109562)), Value((W9_109563 * n3_109562)), Value((H6_109564 * n3_109562))}; invoke(t273395, NM(46), SITE(181156), t273396, uint32_t(9)); }); });
(void)({ const Value t273397 = TX(101); set(x_109549, NM(235), t273397, SITE(181157)); t273397; });
(void)({ const Value t273398 = p_109561; ({ const Value t273399[] = {Value(X02_109558), Value(Y02_109559), Value(function(w20654, "", 1, {q2_109552, c2_109555}, 2))}; invoke(t273398, NM(53), SITE(181158), t273399, uint32_t(3)); }); });
Value T5_109567 = get(self, NM(550), SITE(181159)); double many4_109568 = Jmin(150.0, (({ Value t273400 = get(V4_109547, NM(4), SITE(181160)); (num(t273400) * num(get(V4_109547, NM(197), SITE(181161)))); }) / 1500.0));
(void)({ const Value t273401 = TX(706); set(x_109549, NM(172), t273401, SITE(181162)); t273401; });
for (Walk t273402(listed({listed({Value(0.0), Value(0.13)}), listed({Value(1.0), Value(0.2)})})); t273402.next();) { const Value t273403 = listOf(t273402.now()); Value near13_109578 = element(t273403, 0.0); Value a2_109579 = element(t273403, 1.0);
{
(void)({ const Value t273404 = glue({TX(17277), a2_109579, TX(21)}); set(x_109549, NM(173), t273404, SITE(181163)); t273404; });
(void)({ const double t273405 = (truthy(near13_109578) ? 1.1 : 0.8); set(x_109549, NM(177), Value(t273405), SITE(181164)); t273405; });
(void)({ const Value t273406 = x_109549; invoke(t273406, NM(174), SITE(181165), nullptr, uint32_t(0)); });
{ double j_109580 = 0.0;
for (; (j_109580 < (many4_109568 / 2.0)); (j_109580 = (j_109580 + 1.0))) {
{
const Value t273410 = listOf(({ double t273408 = (truthy(near13_109578) ? 1.15 : 0.8); double t273409 = j_109580; f61(T5_109567, Value(t273408), Value(t273409), add(Value(21.0), near13_109578)); })); Value u_109581 = element(t273410, 0.0); Value r_109582 = element(t273410, 1.0); double g_109583 = ({ double t273412 = (truthy(near13_109578) ? 26.0 : 15.0); (t273412 * (0.7 + (0.6 * num(({ const Value t273411[] = {Value(2.0)}; call(r_109582, undefined, t273411, uint32_t(1)); }))))); }); double X_109584 = ({ Value t273416 = ({ Value t273415 = get(V4_109547, NM(7), SITE(181166)); add(t273415, Value(({ double t273414 = ((num(({ const Value t273413[] = {Value(1.0)}; call(r_109582, undefined, t273413, uint32_t(1)); })) * 1.1) - 0.02); (t273414 * num(get(V4_109547, NM(4), SITE(181167)))); }))); }); (num(t273416) - (num(u_109581) * 9.0)); }); double Y_109585 = (num(({ Value t273417 = get(V4_109547, NM(8), SITE(181168)); add(t273417, Value((num(u_109581) * num(add(get(V4_109547, NM(197), SITE(181169)), Value(40.0)))))); })) - 20.0);
(void)({ const Value t273418 = x_109549; ({ const Value t273419[] = {Value(X_109584), Value(Y_109585)}; invoke(t273418, NM(181), SITE(181170), t273419, uint32_t(2)); }); });
(void)({ const Value t273420 = x_109549; ({ const Value t273421[] = {Value((X_109584 + (g_109583 * 0.09))), Value((Y_109585 - g_109583))}; invoke(t273420, NM(180), SITE(181171), t273421, uint32_t(2)); }); });
}
} }
(void)({ const Value t273422 = x_109549; invoke(t273422, NM(178), SITE(181172), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t273423 = TX(17278); set(x_109549, NM(173), t273423, SITE(181173)); t273423; });
(void)({ const double t273424 = 0.8; set(x_109549, NM(177), Value(t273424), SITE(181174)); t273424; });
{ double j_109586 = 0.0;
for (; ({ double t273426 = j_109586; (t273426 < (truthy(get(self, NM(468), SITE(181175))) ? 26.0 : 16.0)); }); (j_109586 = (j_109586 + 1.0))) {
{
const Value t273427 = listOf(f61(T5_109567, Value(1.5), Value(j_109586), Value(60.0))); Value u_109587 = element(t273427, 0.0); Value r_109588 = element(t273427, 1.0);
(void)({ const double t273428 = (0.8 * (1.0 - num(u_109587))); set(x_109549, NM(45), Value(t273428), SITE(181176)); t273428; });
(void)({ const Value t273429 = x_109549; invoke(t273429, NM(174), SITE(181177), nullptr, uint32_t(0)); });
double Y_109589 = (Y02_109559 + ({ double t273432 = (0.25 + ({ Value t273431 = ({ const Value t273430[] = {Value(2.0)}; call(r_109588, undefined, t273430, uint32_t(1)); }); (num(t273431) * (num(get(L3_109550, NM(1707), SITE(181178))) - 0.3)); })); (t273432 * num(get(L3_109550, NM(4094), SITE(181179)))); })); double z_109590 = (0.5 + (((Y_109589 - Y02_109559) / num(get(L3_109550, NM(4094), SITE(181180)))) * 0.5));
(void)({ const Value t273433 = x_109549; ({ const Value t273434[] = {({ Value t273437 = get(V4_109547, NM(7), SITE(181181)); add(t273437, Value(({ Value t273436 = ({ const Value t273435[] = {Value(1.0)}; call(r_109588, undefined, t273435, uint32_t(1)); }); (num(t273436) * num(get(V4_109547, NM(4), SITE(181182)))); }))); }), Value(Y_109589), Value(((1.0 + (7.0 * num(u_109587))) * z_109590)), Value(((0.4 + (2.0 * num(u_109587))) * z_109590)), Value(0.0), Value(0.0), G.TAU83_5676}; invoke(t273433, NM(175), SITE(181183), t273434, uint32_t(7)); }); });
(void)({ const Value t273438 = x_109549; invoke(t273438, NM(178), SITE(181184), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t273439 = 1.0; set(x_109549, NM(45), Value(t273439), SITE(181185)); t273439; });
return undefined;
}
// glass 171949
Value w20655(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value V4_109591 = c[0]; 
const Value t273444 = self; needObject(t273444); Value x_109592 = get(t273444, NM(7), SITE(181188)); Value T5_109593 = get(t273444, NM(550), SITE(181189)); double s2_109594 = ({ Value t273445 = get(get(self, NM(1366), SITE(181190)), NM(77), SITE(181191)); (num(t273445) * (truthy(get(self, NM(30), SITE(181192))) ? 1.5 : 1.0)); }); Value R4_109595 = ({ const Value t273447 = self; Value t273446 = get(t273447, NM(1882), SITE(181193)); if (!truthy(t273446)) { t273446 = ({ const Value t273448 = global(NM(169), SITE(181195)); ({ const Value t273449[] = {made(SHAPE(12), {Value(150.0)}), Value(function(w20656, "", 2, {}, 2))}; invoke(t273448, NM(125), SITE(181196), t273449, uint32_t(2)); }); }); set(t273447, NM(1882), t273446, SITE(181194)); } t273446; }); double n3_109596 = Jmin(150.0, Jround((({ Value t273450 = get(get(get(self, NM(186), SITE(181197)), NM(2733), SITE(181198)), NM(4), SITE(181199)); (num(t273450) * num(get(get(get(self, NM(186), SITE(181200)), NM(2733), SITE(181201)), NM(197), SITE(181202)))); }) / 850.0))); double rest5_109597 = (1.0 - num(get(get(self, NM(1366), SITE(181203)), NM(878), SITE(181204))));
if ((rest5_109597 > 0.02)) {
{
Value X_109600 = ({ Value t273451 = get(V4_109591, NM(7), SITE(181205)); add(t273451, Value((num(get(V4_109591, NM(4), SITE(181206))) * 0.62))); }); Value Y_109601 = ({ Value t273452 = get(V4_109591, NM(8), SITE(181207)); add(t273452, Value((num(get(V4_109591, NM(197), SITE(181208))) * 0.2))); });
(void)({ double t273453 = (num(get(V4_109591, NM(4), SITE(181209))) * 0.2); double t273454 = (num(get(V4_109591, NM(4), SITE(181210))) * 0.15); f1813(x_109592, X_109600, Y_109601, Value(t273453), Value(t273454), G.WARM27_5684, Value((0.17 * rest5_109597))); });
(void)({ Value t273455 = add(Y_109601, Value(5.0)); f1813(x_109592, X_109600, t273455, Value(15.0), Value(5.0), listed({Value(255.0), Value(232.0), Value(190.0)}), Value((0.3 * rest5_109597))); });
}
}
(void)({ const Value t273456 = TX(17279); set(x_109592, NM(25), t273456, SITE(181211)); t273456; });
(void)({ const Value t273457 = x_109592; invoke(t273457, NM(174), SITE(181212), nullptr, uint32_t(0)); });
{ double i_109602 = 0.0;
for (; (i_109602 < n3_109596); (i_109602 = (i_109602 + 1.0))) {
{
const Value t273459 = listOf(element(R4_109595, i_109602)); Value a2_109603 = element(t273459, 0.0); Value b_109604 = element(t273459, 1.0); Value r_109605 = element(t273459, 2.0); Value X_109606 = ({ Value t273460 = get(V4_109591, NM(7), SITE(181213)); add(t273460, Value((num(a2_109603) * num(get(V4_109591, NM(4), SITE(181214)))))); }); Value Y_109607 = ({ Value t273461 = get(V4_109591, NM(8), SITE(181215)); add(t273461, Value((num(b_109604) * num(get(V4_109591, NM(197), SITE(181216)))))); });
(void)({ const Value t273462 = x_109592; ({ const Value t273463[] = {add(X_109606, Value((num(r_109605) * s2_109594))), Y_109607}; invoke(t273462, NM(181), SITE(181217), t273463, uint32_t(2)); }); });
(void)({ const Value t273464 = x_109592; ({ const Value t273465[] = {X_109606, Y_109607, Value((num(r_109605) * s2_109594)), Value(((num(r_109605) * s2_109594) * 1.2)), Value(0.0), Value(0.0), G.TAU83_5676}; invoke(t273464, NM(175), SITE(181218), t273465, uint32_t(7)); }); });
}
} }
(void)({ const Value t273466 = x_109592; invoke(t273466, NM(176), SITE(181219), nullptr, uint32_t(0)); });
(void)({ const Value t273467 = TX(17280); set(x_109592, NM(25), t273467, SITE(181220)); t273467; });
(void)({ const Value t273468 = x_109592; invoke(t273468, NM(174), SITE(181221), nullptr, uint32_t(0)); });
{ double i_109608 = 0.0;
for (; (i_109608 < n3_109596); (i_109608 = (i_109608 + 1.0))) {
{
const Value t273470 = listOf(element(R4_109595, i_109608)); Value a2_109609 = element(t273470, 0.0); Value b_109610 = element(t273470, 1.0); Value r_109611 = element(t273470, 2.0); Value X_109612 = ({ Value t273471 = get(V4_109591, NM(7), SITE(181222)); add(t273471, Value((num(a2_109609) * num(get(V4_109591, NM(4), SITE(181223)))))); }); Value Y_109613 = ({ Value t273473 = ({ Value t273472 = get(V4_109591, NM(8), SITE(181224)); add(t273472, Value((num(b_109610) * num(get(V4_109591, NM(197), SITE(181225)))))); }); add(t273473, Value(((num(r_109611) * s2_109594) * 0.5))); });
(void)({ const Value t273474 = x_109592; ({ const Value t273475[] = {add(X_109612, Value(((num(r_109611) * s2_109594) * 0.62))), Y_109613}; invoke(t273474, NM(181), SITE(181226), t273475, uint32_t(2)); }); });
(void)({ const Value t273476 = x_109592; ({ const Value t273477[] = {X_109612, Y_109613, Value(((num(r_109611) * s2_109594) * 0.62)), Value(((num(r_109611) * s2_109594) * 0.45)), Value(0.0), Value(0.0), G.TAU83_5676}; invoke(t273476, NM(175), SITE(181227), t273477, uint32_t(7)); }); });
}
} }
(void)({ const Value t273478 = x_109592; invoke(t273478, NM(176), SITE(181228), nullptr, uint32_t(0)); });
{ Box* j_109614 = box(Value(0.0));
for (bool t273479 = false;; t273479 = true) { if (t273479) { j_109614 = box(j_109614->v); (j_109614->v = Value((num(j_109614->v) + 1.0)));
 } if (!({ Value t273480 = j_109614->v; less(t273480, Value((truthy(get(self, NM(468), SITE(181229))) ? 11.0 : 7.0)), 0); })) break;
{
const Value t273481 = listOf(f61(T5_109593, Value(0.075), j_109614->v, Value(5.0))); Value u_109615 = element(t273481, 0.0); Value r_109616 = element(t273481, 1.0); double y_109617 = ((num(u_109615) * 1.15) - 0.06); double go4_109618 = ({ double t273483 = (y_109617 + (0.022 * std::sin(num(({ double t273482 = (num(u_109615) * 41.0); add(Value(t273482), j_109614->v); }))))); (t273483 + (0.012 * std::sin((num(u_109615) * 97.0)))); }); double q2_109620 = ((1.7 + (1.1 * num(({ const Value t273484[] = {Value(2.0)}; call(r_109616, undefined, t273484, uint32_t(1)); })))) * s2_109594);
{ double e_109622 = 0.0;
for (; (e_109622 < 7.0); (e_109622 = (e_109622 + 1.0))) {
{
double v0_109623 = (go4_109618 - (e_109622 * 0.032)); double v1_109624 = (v0_109623 - 0.032);
(void)({ const Value t273486 = glue({TX(17277), Value((0.24 * (1.0 - (e_109622 / 7.0)))), TX(21)}); set(x_109592, NM(173), t273486, SITE(181230)); t273486; });
(void)({ const double t273487 = ((q2_109620 * 0.7) * (1.0 - (e_109622 * 0.08))); set(x_109592, NM(177), Value(t273487), SITE(181231)); t273487; });
(void)({ const Value t273488 = x_109592; invoke(t273488, NM(174), SITE(181232), nullptr, uint32_t(0)); });
(void)({ const Value t273489 = x_109592; ({ const Value t273490[] = {f20657(v0_109623, V4_109591, r_109616, j_109614, s2_109594), ({ Value t273491 = get(V4_109591, NM(8), SITE(181233)); add(t273491, Value((v0_109623 * num(get(V4_109591, NM(197), SITE(181234)))))); })}; invoke(t273489, NM(181), SITE(181235), t273490, uint32_t(2)); }); });
(void)({ const Value t273492 = x_109592; ({ const Value t273493[] = {f20657(v1_109624, V4_109591, r_109616, j_109614, s2_109594), ({ Value t273494 = get(V4_109591, NM(8), SITE(181236)); add(t273494, Value((v1_109624 * num(get(V4_109591, NM(197), SITE(181237)))))); })}; invoke(t273492, NM(180), SITE(181238), t273493, uint32_t(2)); }); });
(void)({ const Value t273495 = x_109592; invoke(t273495, NM(178), SITE(181239), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t273496 = TX(17281); set(x_109592, NM(25), t273496, SITE(181240)); t273496; });
(void)({ const Value t273497 = x_109592; invoke(t273497, NM(174), SITE(181241), nullptr, uint32_t(0)); });
(void)({ const Value t273498 = x_109592; ({ const Value t273499[] = {f20657(go4_109618, V4_109591, r_109616, j_109614, s2_109594), ({ Value t273500 = get(V4_109591, NM(8), SITE(181242)); add(t273500, Value((go4_109618 * num(get(V4_109591, NM(197), SITE(181243)))))); }), Value(q2_109620), Value((q2_109620 * 1.5)), Value(0.0), Value(0.0), G.TAU83_5676}; invoke(t273498, NM(175), SITE(181244), t273499, uint32_t(7)); }); });
(void)({ const Value t273501 = x_109592; invoke(t273501, NM(176), SITE(181245), nullptr, uint32_t(0)); });
(void)({ const Value t273502 = TX(17282); set(x_109592, NM(25), t273502, SITE(181246)); t273502; });
(void)({ const Value t273503 = x_109592; invoke(t273503, NM(174), SITE(181247), nullptr, uint32_t(0)); });
(void)({ const Value t273504 = x_109592; ({ const Value t273505[] = {f20657(go4_109618, V4_109591, r_109616, j_109614, s2_109594), add(({ Value t273506 = get(V4_109591, NM(8), SITE(181248)); add(t273506, Value((go4_109618 * num(get(V4_109591, NM(197), SITE(181249)))))); }), Value((q2_109620 * 0.7))), Value((q2_109620 * 0.6)), Value((q2_109620 * 0.5)), Value(0.0), Value(0.0), G.TAU83_5676}; invoke(t273504, NM(175), SITE(181250), t273505, uint32_t(7)); }); });
(void)({ const Value t273507 = x_109592; invoke(t273507, NM(176), SITE(181251), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// face5 172193
Value w20692(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double w_109769 = num(c.fn->held_()[0]); const double h4_109770 = num(c.fn->held_()[1]); const double rot_109771 = num(c.fn->held_()[2]);  Value z_109793 = c[0]; Value col_109794 = c[1]; Value t273886 = c[2]; if (t273886.undef()) t273886 = Value(1.0); Value line8_109795 = t273886; 
return ({ const Value t273887 = self; ({ const Value t273888[] = {Value(1.0), z_109793, Value(function(w20693, "", 1, {Value(w_109769), Value(h4_109770), col_109794, line8_109795, Value(rot_109771)}, 2))}; invoke(t273887, NM(1220), SITE(181488), t273888, uint32_t(3)); }); });
}
// live 173440
Value w20866(const Call& c) { Globals& G = *now_; (void)c;     Value p_110511 = c[0]; Value t_110512 = c[1]; 
Value x_110513 = ({ const Value t275599[] = {Value(4.6), Value(6.7), ({ const Value t275600[] = {t_110512, Value(0.9), Value(4.4)}; call(G.st3_5707, undefined, t275600, uint32_t(3)); })}; call(G.mix38_5752, undefined, t275599, uint32_t(3)); });
(void)({ const Value t275601[] = {p_110511, made(SHAPE(1085), {Value(0.0), Value(2.0)}), x_110513, Value(1.0), made(SHAPE(1087), {Value((num(x_110513) * 3.0)), Value(1.0)})}; call(G.auto_5764, undefined, t275601, uint32_t(5)); });
(void)({ const Value t275602[] = {p_110511, Value(9.15), TX(2667), ({ Obj* t275603 = object(4); t275603->put(NM(147), t_110512); t275603->put(NM(139), Value((-1.0))); t275603->put(NM(138), (less(t_110512, Value(4.5), 0) ? TX(1015) : TX(835))); copyInto(t275603, (less(t_110512, Value(4.5), 0) ? made(SHAPE(925), {made(SHAPE(97), {listed({Value(0.3), Value((0.1 + (0.16 * num(({ const Value t275604[] = {Value((num(t_110512) * 5.0))}; call(G.sin9_5755, undefined, t275604, uint32_t(1)); })))))}), listed({Value(0.26), Value((0.06 + (0.16 * num(({ const Value t275605[] = {Value(((num(t_110512) * 5.0) + 0.4))}; call(G.sin9_5755, undefined, t275605, uint32_t(1)); })))))})})}) : Value(0.0))); Value{t275603}; })}; call(G.man2_5760, undefined, t275602, uint32_t(4)); });
(void)({ const Value t275606[] = {p_110511, t_110512, TX(4460), listed({listed({Value(0.0), Value(1.2)}), listed({Value(2.2), Value(1.2)}), listed({Value(2.9), Value(1.75)}), listed({Value(4.5), Value(1.75)}), listed({Value(5.2), Value(2.3)}), listed({Value(9.0), Value(2.3)})}), made(SHAPE(2787), {TX(667), TX(668)})}; call(G.walk4_5761, undefined, t275606, uint32_t(5)); });
(void)({ const Value t275607 = p_110511; ({ const Value t275608[] = {Value(1.6), Value(0.1), Value(0.22), Value(0.15), TX(16744), G.INK21_5750}; invoke(t275607, NM(231), SITE(182536), t275608, uint32_t(6)); }); });
return undefined;
}
// function 173541
Value w20881(const Call& c) { Globals& G = *now_; (void)c;   const Value w_110542 = c.fn->held_()[0]; const Value h4_110543 = c.fn->held_()[1]; const Value c2_110544 = c.fn->held_()[2];  Value p2_110546 = c[0]; 
(void)({ const Value t275695 = p2_110546; ({ const Value t275696[] = {Value(0.0), Value(0.0), w_110542, h4_110543, c2_110544, G.INK21_5750, Value(0.004)}; invoke(t275695, NM(152), SITE(182575), t275696, uint32_t(7)); }); });
(void)({ const Value t275697[] = {(truthy(get(p2_110546, NM(447), SITE(182576))) ? p2_110546 : p2_110546), Value(0.03), Value((num(h4_110543) - 0.06)), Value((num(w_110542) - 0.07)), Value(4.0)}; call(G.lines4_5784, undefined, t275697, uint32_t(5)); });
(void)({ const Value t275698 = p2_110546; ({ const Value t275699[] = {Value((num(w_110542) / 2.0)), Value((num(h4_110543) - 0.015)), Value(0.012), TX(17057), Value(0.0)}; invoke(t275698, NM(137), SITE(182577), t275699, uint32_t(5)); }); });
return undefined;
}
// heardrival 173562
Value w20888(const Call& c) { (void)c;     Value q2_110555 = c[0]; 
return made(SHAPE(2794), {TX(701), Value(9.4), Value(8.0), listed({TX(3360), Value(8.4), Value(18.4)}), listed({Value(208.0), Value(200.0), Value(204.0)}), listed({listed({Value(3.0), Value(1.5), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4444), Value((-8.0)), Value(0.3)}), listed({Value(3.0), TX(4634), Value((-15.0)), Value(0.7), Value(0.9)}), listed({Value(5.4), TX(777), Value((-15.0)), Value(0.3)})}), Value(function(w20889, "live", 2, {q2_110555}, 2))});
}
// pjob 173712
Value w20917(const Call& c) { (void)c;     Value q2_110630 = c[0]; 
return made(SHAPE(2808), {Value(1.5), Value(0.0), Value(5.6), listed({Value(236.0), Value(222.0), Value(196.0)}), listed({listed({Value(0.4), Value(1.75), Value(0.3), Value(0.0)}), listed({Value(1.0), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(1.15), Value(0.98), Value(0.2), Value(0.0)}), listed({Value(2.1), Value(0.9), Value(0.22), Value(0.0)}), listed({Value(2.6), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(2.75), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(2.95), Value(0.92), Value(0.24), Value(0.0)}), listed({Value(3.1), Value(0.9), Value(0.215), Value(0.0)}), listed({Value(4.2), Value(1.8), Value(0.3), Value(0.0)})}), TX(17575), listed({listed({Value(1.2), TX(736), Value(1.0), Value(0.6)}), listed({Value(2.75), TX(4449), Value((-5.0)), Value(0.6)}), listed({Value(3.1), TX(4449), Value((-5.0)), Value(0.6)})}), Value(function(w20918, "back", 1, {}, 2)), Value(function(w20921, "live", 2, {q2_110630}, 2))});
}
// function 174088
Value w20979(const Call& c) { (void)c;     Value p2_110780 = c[0]; 
return ({ const Value t276335 = p2_110780; ({ const Value t276336[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.3), Value(0.0)})}), TX(17637), Value(0.06)}; invoke(t276335, NM(198), SITE(182832), t276336, uint32_t(3)); }); });
}
// van 174169
Value w20990(const Call& c) { (void)c;     Value q2_110821 = c[0]; 
return made(SHAPE(2791), {Value(9.4), Value(8.6), listed({TX(1849), Value(3.9), Value(17.8)}), listed({Value(244.0), Value(224.0), Value(204.0)}), listed({listed({Value(1.2), TX(1033), Value((-13.0)), Value(0.8)}), listed({Value(4.4), TX(1087), Value((-16.0)), Value(0.5), Value(0.3)}), listed({Value(6.2), TX(4457), Value((-11.0)), Value(0.3)})}), Value(function(w20991, "live", 2, {}, 2))});
}
// patch5 174731
Value w21060(const Call& c) { Globals& G = *now_; (void)c;     Value p_111010 = c[0]; Value a2_111011 = c[1]; Value b_111012 = c[2]; Value r_111013 = c[3]; Value c2_111014 = c[4]; Value old3_111015 = c[5]; 
(void)({ const Value t276968 = p_111010; ({ const Value t276969[] = {a2_111011, b_111012, r_111013, (truthy(old3_111015) ? TX(17737) : TX(7283)), (truthy(old3_111015) ? TX(17738) : G.INK4_1680), Value(0.003)}; invoke(t276968, NM(137), SITE(183168), t276969, uint32_t(6)); }); });
(void)({ const Value t276970 = p_111010; ({ const Value t276971[] = {a2_111011, b_111012, Value((num(r_111013) * 0.74)), c2_111014, Value(0.0)}; invoke(t276970, NM(137), SITE(183169), t276971, uint32_t(5)); }); });
(void)({ const Value t276972 = p_111010; ({ const Value t276973[] = {Value((num(a2_111011) - (num(r_111013) * 0.3))), Value((num(b_111012) - (num(r_111013) * 0.42))), Value((num(r_111013) * 0.2)), Value((num(r_111013) * 0.86)), (truthy(old3_111015) ? TX(17739) : TX(17740)), Value(0.0)}; invoke(t276972, NM(152), SITE(183170), t276973, uint32_t(6)); }); });
(void)({ const Value t276974 = p_111010; ({ const Value t276975[] = {Value((num(a2_111011) - (num(r_111013) * 0.06))), add(b_111012, Value((num(r_111013) * 0.16))), Value((num(r_111013) * 0.24)), Value((-1.6)), Value(1.6), (truthy(old3_111015) ? TX(17739) : TX(17740)), Value((num(r_111013) * 0.17))}; invoke(t276974, NM(190), SITE(183171), t276975, uint32_t(7)); }); });
if (truthy(old3_111015)) {
{
(void)({ const Value t276976 = p_111010; ({ const Value t276977[] = {listed({listed({Value((num(a2_111011) - (num(r_111013) * 0.6))), Value((num(b_111012) - (num(r_111013) * 0.3)))}), listed({add(a2_111011, Value((num(r_111013) * 0.1))), Value((num(b_111012) - (num(r_111013) * 0.62)))})}), TX(17741), Value(0.004)}; invoke(t276976, NM(198), SITE(183172), t276977, uint32_t(3)); }); });
(void)({ const Value t276978 = p_111010; ({ const Value t276979[] = {listed({listed({add(a2_111011, Value((num(r_111013) * 0.3))), add(b_111012, Value((num(r_111013) * 0.55)))}), listed({add(a2_111011, Value((num(r_111013) * 0.6))), add(b_111012, Value((num(r_111013) * 0.2)))})}), TX(17742), Value(0.004)}; invoke(t276978, NM(198), SITE(183173), t276979, uint32_t(3)); }); });
}
}
return undefined;
}
// chalkout 175417
Value w21171(const Call& c) { (void)c;      
return made(SHAPE(2833), {listed({Value(5.9), Value(0.55), Value(0.3)}), Value(6.8), Value(0.5), listed({Value(226.0), Value(210.0), Value(190.0)}), listed({listed({Value(1.0), Value(2.0), Value(4.0), Value(2.0), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.25)})}), listed({listed({Value(0.8), TX(17897), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w21172, "back", 3, {}, 2)), Value(function(w21173, "live", 3, {}, 2))});
}
// function 176372
Value w21342(const Call& c) { Globals& G = *now_; (void)c;     Value p_111850 = c[0]; Value w_111851 = c[1]; Value h4_111852 = c[2]; 
(void)({ const Value t279241 = p_111850; ({ const Value t279242[] = {Value((-0.1)), Value((-0.1)), add(w_111851, Value(0.2)), add(h4_111852, Value(0.2)), TX(18131), Value(0.0)}; invoke(t279241, NM(152), SITE(184186), t279242, uint32_t(6)); }); });
{ double i_111853 = 0.0;
for (; (i_111853 < 6.0); (i_111853 = (i_111853 + 1.0))) {
(void)({ const Value t279244 = p_111850; ({ const Value t279245[] = {listed({listed({Value((-0.1)), Value((i_111853 * 0.09))}), listed({add(w_111851, Value(0.1)), Value(((i_111853 * 0.09) + 0.004))})}), TX(18132), Value(0.002)}; invoke(t279244, NM(198), SITE(184187), t279245, uint32_t(3)); }); });
} }
(void)({ const Value t279246 = p_111850; ({ const Value t279247[] = {Value(0.31), Value((num(h4_111852) / 2.0)), Value(function(w21343, "", 1, {}, 2)), Value(0.03)}; invoke(t279246, NM(447), SITE(184188), t279247, uint32_t(4)); }); });
(void)({ const Value t279248 = p_111850; ({ const Value t279249[] = {Value(0.31), Value(((num(h4_111852) / 2.0) + 0.15)), Value(0.008), TX(17852), G.INK22_5805, Value(0.001)}; invoke(t279248, NM(137), SITE(184189), t279249, uint32_t(6)); }); });
return undefined;
}
// function 177131
Value w21491(const Call& c) { (void)c;      
return Value(0.0);
}
// function 177865
Value w21615(const Call& c) { Globals& G = *now_; (void)c;     const Value t281507 = listOf(c[0]); Value a2_112549 = element(t281507, 0.0); Value b_112550 = element(t281507, 1.0); 
return glue({TX(14465), ({ const Value t281508[] = {a2_112549}; call(G.h3_5881, undefined, t281508, uint32_t(1)); }), TX(13976), ({ const Value t281509[] = {b_112550}; call(G.h3_5881, undefined, t281509, uint32_t(1)); }), TX(18393)});
}
// function 177992
Value w21676(const Call& c) { (void)c;   const Value own9_112695 = c.fn->held_()[0];  Value f3_112697 = c[0]; 
return Value((!truthy(({ const Value t281981 = own9_112695; ({ const Value t281982[] = {({ const Value t281983 = element(f3_112697, 0.0); invoke(t281983, NM(2043), SITE(186563), nullptr, uint32_t(0)); })}; invoke(t281981, NM(57), SITE(186564), t281982, uint32_t(1)); }); })) || !truthy(({ const Value t281984 = regex(TX(18518), ""); ({ const Value t281985[] = {element(f3_112697, 1.0)}; invoke(t281984, NM(225), SITE(186565), t281985, uint32_t(1)); }); }))));
}
// function 178022
Value w21703(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_112741 = c[0]; 
return ({ const Value t282116 = self; ({ const Value t282117[] = {g_112741}; invoke(t282116, NM(107), SITE(186716), t282117, uint32_t(1)); }); });
}
// foot7 179177
Value w21828(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t283126 = G.S36_5921; ({ const double t283125 = ({ double t283122 = G.byUp_6000; double t283123 = G.byDown_6001; Value t283124 = G.byPad_6002; Jmax(Jmax(Jmax(t283122, t283123), num(t283124)), G.byKey_6003); }); set(t283126, NM(1983), Value(t283125), SITE(187676)); t283125; }); });
(void)call(G.pedals_5969, undefined, nullptr, uint32_t(0));
return undefined;
}
// slide3 179895
Value w21956(const Call& c) { (void)c;     Value k_113060 = c[0]; Value n3_113061 = c[1]; Value v_113062 = c[2]; Value hi_113063 = c[3]; Value t283646 = c[4]; if (t283646.undef()) t283646 = TX(2); Value note2_113064 = t283646; 
return glue({TX(14038), n3_113061, TX(14039), k_113060, TX(18741), k_113060, TX(18742), hi_113063, TX(14043), Value((less(hi_113063, Value(5.0), 1) ? 0.1 : 0.02)), TX(14069), v_113062, TX(18743), note2_113064, TX(14047)});
}
// road 179921
Value w21972(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(18823), (truthy(get(G.tour_6167, NM(1750), SITE(188334))) ? glue({TX(18824), (truthy(get(G.tour_6167, NM(2458), SITE(188332))) ? TX(12) : TX(9)), TX(18825), (truthy(get(G.tour_6167, NM(2458), SITE(188333))) ? TX(12) : TX(9)), TX(18826)}) : TX(18827)), TX(18279), (truthy(call(G.burnHow_5939, undefined, nullptr, uint32_t(0))) ? glue({TX(18292), call(G.burnHow_5939, undefined, nullptr, uint32_t(0)), TX(18279)}) : TX(2)), (truthy(get(G.S36_5921, NM(1834), SITE(188339))) ? TX(2) : ({ const Value t283774[] = {TX(18760), TX(18761), G.LANDS6_4848, get(get(G.tour_6167, NM(194), SITE(188335)), NM(78), SITE(188336)), ({ Value t283775 = G.LINES6_4849; element(t283775, get(get(G.tour_6167, NM(194), SITE(188337)), NM(78), SITE(188338))); })}; call(G.ask_6130, undefined, t283774, uint32_t(5)); })), (truthy(get(G.S36_5921, NM(1834), SITE(188343))) ? TX(2) : glue({TX(18828), ({ const Value t283776[] = {TX(18829), ({ const Value t283778 = ({ Value t283777 = G.GO3_4850; element(t283777, get(get(G.tour_6167, NM(194), SITE(188340)), NM(78), SITE(188341))); }); ({ const Value t283779[] = {Value(function(w21973, "", 1, {}, 2))}; invoke(t283778, NM(16), SITE(188342), t283779, uint32_t(1)); }); }), null}; call(G.pick6_6129, undefined, t283776, uint32_t(3)); })})), ({ const Value t283780[] = {TX(18758), TX(18759), G.DENSITY_6155, get(get(G.tour_6167, NM(194), SITE(188344)), NM(613), SITE(188345))}; call(G.ask_6130, undefined, t283780, uint32_t(4)); }), ({ const Value t283781[] = {TX(18830), TX(18831), listed({TX(18832), TX(18833), TX(18834)}), get(get(G.tour_6167, NM(194), SITE(188346)), NM(414), SITE(188347)), TX(18835)}; call(G.ask_6130, undefined, t283781, uint32_t(5)); }), (truthy(get(G.S36_5921, NM(1834), SITE(188348))) ? TX(2) : TX(18836))});
}
// road 180039
Value w22021(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t284071 = ({ const Value t284069 = global(NM(50), SITE(188580)); ({ const Value t284070[] = {G.TOUR_4846}; invoke(t284069, NM(458), SITE(188581), t284070, uint32_t(1)); }); }); ({ const Value t284072[] = {Value(function(w22022, "", 1, {}, 2))}; invoke(t284071, NM(319), SITE(188582), t284072, uint32_t(1)); }); });
}
// function 180042
Value w22036(const Call& c) { Globals& G = *now_; (void)c;     Value k_113167 = c[0]; 
return Value(({ Value t284123 = element(get(G.S36_5921, NM(1064), SITE(188647)), k_113167); equal(t284123, element(G.SPEED2_267, k_113167)); }));
}
void endOf27() {}
extern const Place PLACES27[] = {{(const void*)f36, "townfolk.js:31 one"},
{(const void*)w89, "leafwork.js:17 function"},
{(const void*)w133, "germanykit.js:9 path"},
{(const void*)w219, "germanchurches.js:51 function"},
{(const void*)f232, "pumproofs.js:48 wordOf"},
{(const void*)w293, "germanyland.js:119 function"},
{(const void*)w354, "road.js:142 function"},
{(const void*)f484, "roadfine.js:65 at15"},
{(const void*)f506, "roadcars.js:136 beacon"},
{(const void*)w514, "roadcars.js:171 function"},
{(const void*)w548, "figure.js:146 function"},
{(const void*)w673, "figure.js:215 headload"},
{(const void*)w734, "wildkin.js:18 draw"},
{(const void*)w880, "roadstop.js:193 function"},
{(const void*)w1062, "stationlocal.js:125 function"},
{(const void*)g1121, "stationlocal.js:161 function"}, {(const void*)w1121, "stationlocal.js:161 function"},
{(const void*)w1172, "stationwild.js:24 function"},
{(const void*)g1176, "stationwild.js:28 function"}, {(const void*)w1176, "stationwild.js:28 function"},
{(const void*)g1188, "stationwild.js:32 function"}, {(const void*)w1188, "stationwild.js:32 function"},
{(const void*)w1259, "stationwild.js:60 function"},
{(const void*)g1296, "stationrest.js:47 function"}, {(const void*)w1296, "stationrest.js:47 function"},
{(const void*)w1297, "stationrest.js:48 when"},
{(const void*)f1528, "stationway.js:58 wall5"},
{(const void*)w1529, "stationway.js:58 function"},
{(const void*)f1594, "bodylight.js:24 Y"},
{(const void*)w1751, "cloudpaint.js:13 function"},
{(const void*)w1943, "roadpaint.js:68 function"},
{(const void*)f1998, "light.js:64 tab"},
{(const void*)w2003, "light.js:111 function"},
{(const void*)f2083, "roadview.js:391 across3"}, {(const void*)w2083, "roadview.js:391 across3"},
{(const void*)f2161, "roadview.js:513 wires"},
{(const void*)w2260, "roadview.js:714 function"},
{(const void*)w2334, "roadview.js:203 function"},
{(const void*)w2435, "roadview.js:845 function"},
{(const void*)w2486, "alpsland.js:73 function"},
{(const void*)f2493, "alpsland.js:78 P15"},
{(const void*)w2539, "nevadaview.js:133 function"},
{(const void*)f2631, "nevadaland.js:168 stucco"},
{(const void*)w2641, "nevadaland.js:181 function"},
{(const void*)w2683, "nevadacity.js:155 function"},
{(const void*)f2713, "africalittles.js:8 r"}, {(const void*)w2713, "africalittles.js:8 r"},
{(const void*)f2819, "asiaview.js:106 out10"},
{(const void*)f2869, "asiaview.js:180 ring7"},
{(const void*)w2927, "asiaplaces.js:125 function"},
{(const void*)f2996, "floridaview.js:76 coastline"},
{(const void*)w3045, "floridaview.js:346 function"},
{(const void*)w3047, "floridaview.js:346 function"},
{(const void*)f3150, "mooncity.js:31 one9"},
{(const void*)f3168, "mooncity.js:56 falls"},
{(const void*)f3497, "japankit.js:156 till2"},
{(const void*)f3610, "japantokyo.js:185 greenboard"},
{(const void*)f3611, "japantokyo.js:191 rails2"},
{(const void*)w3641, "japantokyo.js:231 function"},
{(const void*)w3712, "japansights.js:90 function"},
{(const void*)w3714, "japansights.js:90 function"},
{(const void*)f3871, "bridges.js:53 pt"},
{(const void*)w3912, "earth.js:70 function"},
{(const void*)w3938, "earth.js:81 function"},
{(const void*)w4054, "borewall.js:39 function"},
{(const void*)w4138, "mend.js:12 look"},
{(const void*)w4217, "form3.js:26 function"},
{(const void*)w4411, "lineup.js:41 tone3"},
{(const void*)f4572, "cliffs.js:15 Y"},
{(const void*)f4590, "wetland.js:13 lev"},
{(const void*)w4597, "wetland.js:17 function"},
{(const void*)w4617, "skin.js:15 function"},
{(const void*)w4679, "solid.js:24 rear"},
{(const void*)f4843, "traffic.js:20 glass2"},
{(const void*)f4930, "rows.js:8 most"},
{(const void*)w5023, "crash.js:132 function"},
{(const void*)w5165, "builder.js:15 function"},
{(const void*)w5330, "career.js:390 function"},
{(const void*)w5450, "career.js:854 function"},
{(const void*)w5483, "career.js:923 function"},
{(const void*)w5711, "shopollie.js:129 function"},
{(const void*)w5884, "shopshed.js:136 view"},
{(const void*)f6022, "shopshed.js:292 ribbon"},
{(const void*)w6123, "shopacts.js:96 at"},
{(const void*)f6166, "shoplife.js:71 visit2"},
{(const void*)w6191, "shopdeal.js:27 function"},
{(const void*)w6198, "shopdeal.js:77 function"},
{(const void*)f6285, "storynear.js:67 bust2"},
{(const void*)w6307, "storyart.js:154 live"},
{(const void*)w6390, "main.js:623 send"},
{(const void*)w6451, "draw.js:39 function"},
{(const void*)w6469, "draw.js:96 label"},
{(const void*)f6562, "draw.js:277 X"},
{(const void*)w6621, "dials2.js:138 back"},
{(const void*)w6684, "dials2.js:308 max"},
{(const void*)w6702, "dials2.js:345 back"},
{(const void*)w6718, "dials2.js:380 max"},
{(const void*)w6747, "dials2.js:443 back"},
{(const void*)w6821, "dials.js:129 toward"},
{(const void*)w6866, "dials.js:193 function"},
{(const void*)w6927, "dials.js:353 function"},
{(const void*)w7121, "clocks.js:206 reach"},
{(const void*)w7144, "clocks.js:224 constructor"},
{(const void*)w7243, "beat.js:11 learn"},
{(const void*)w7261, "ready.js:28 constructor"},
{(const void*)w7269, "noise.js:2 ease"},
{(const void*)w7405, "many.js:27 function"},
{(const void*)w7426, "form.js:10 flush"},
{(const void*)w7552, "germanchurches.js:23 function"},
{(const void*)w7576, "germanydom.js:20 lit3"},
{(const void*)w7601, "germanydom.js:58 squares"},
{(const void*)w7763, "alpsview.js:61 function"},
{(const void*)f7768, "alpsview.js:63 row7"},
{(const void*)w7798, "alpsview.js:102 fences"},
{(const void*)w7809, "alpsview.js:132 marmots"},
{(const void*)w7866, "germanysights.js:33 function"},
{(const void*)w7921, "germanysights.js:137 farmstead"},
{(const void*)w8127, "europe.js:23 function"},
{(const void*)w8180, "roadcars.js:5 hashOf"},
{(const void*)w8198, "roadcars.js:81 box"},
{(const void*)w8225, "roadhorn.js:55 ask"},
{(const void*)w8227, "roadhorn.js:56 function"},
{(const void*)w8316, "roadclose.js:49 function"},
{(const void*)w8402, "roadhand.js:20 theirs"},
{(const void*)w8406, "roadhand.js:35 word"},
{(const void*)w8459, "traffic.js:22 usual"},
{(const void*)w8511, "traffic.js:154 function"},
{(const void*)w8612, "figure.js:91 photo"},
{(const void*)w8915, "roadstop.js:130 function"},
{(const void*)w8992, "stationwild.js:4 door"},
{(const void*)g9093, "stationplays.js:118 function"}, {(const void*)w9093, "stationplays.js:118 function"},
{(const void*)g9129, "stationlife.js:45 through"}, {(const void*)w9129, "stationlife.js:45 through"},
{(const void*)w9208, "stationlife.js:146 end"},
{(const void*)w9268, "stationlife.js:217 indoors"},
{(const void*)w9271, "stationlife.js:219 locked"},
{(const void*)w9377, "roadsky.js:74 biplane"},
{(const void*)w9378, "roadsky.js:75 helicopter"},
{(const void*)w9395, "roadherd.js:17 function"},
{(const void*)w9414, "roadherd.js:61 pieces"},
{(const void*)w9474, "carvents.js:39 ventsOf"},
{(const void*)w9485, "carart.js:1165 function"},
{(const void*)w9504, "carart.js:1308 function"},
{(const void*)w9654, "roadage.js:59 h4"},
{(const void*)w9674, "roadage.js:85 function"},
{(const void*)f9698, "roadage.js:119 share8"},
{(const void*)w9716, "roadage.js:140 dirt2"},
{(const void*)w9721, "roadage.js:147 moon"},
{(const void*)w9747, "cloudpaint.js:27 join"},
{(const void*)w9786, "cloudpaint.js:169 function"},
{(const void*)w9787, "cloudpaint.js:173 st"},
{(const void*)w9850, "weather.js:89 function"},
{(const void*)f9868, "weather.js:184 u"},
{(const void*)w9905, "wild.js:58 washing"},
{(const void*)w9912, "wild.js:70 tiles"},
{(const void*)w9913, "wild.js:71 cone"},
{(const void*)w10076, "shopthings.js:87 silencer"},
{(const void*)w10139, "shopwrecks.js:4 extras"},
{(const void*)w10213, "roaddust.js:47 function"},
{(const void*)w10220, "roaddust.js:53 function"},
{(const void*)w10262, "light.js:160 constructor"},
{(const void*)w10449, "alpsvillage.js:26 function"},
{(const void*)f10457, "alpsvillage.js:50 h4"},
{(const void*)w10526, "alpsland.js:89 ashore"},
{(const void*)w10563, "alpslittles.js:7 stall2"},
{(const void*)w10566, "alpslittles.js:11 board3"},
{(const void*)w10576, "alpslittles.js:31 bathing"},
{(const void*)w10682, "nevadaview.js:42 prickly"},
{(const void*)w10750, "nevadaview.js:264 burros"},
{(const void*)w10850, "nevadaland.js:102 lightLine"},
{(const void*)w11022, "nevadasights.js:108 skihill"},
{(const void*)w11059, "nevadasights.js:150 loghill"},
{(const void*)w11105, "nevadalittles.js:34 saltphoto"},
{(const void*)w11192, "nevadalittles.js:142 orecarts"},
{(const void*)w11211, "nevadalittles.js:166 function"},
{(const void*)w11455, "africalittles.js:65 function"},
{(const void*)w11460, "africalittles.js:68 nguni"},
{(const void*)w11488, "africalittles.js:95 nestpole"},
{(const void*)w11502, "africaview.js:13 flatWater"},
{(const void*)w11580, "africaview.js:155 look2"},
{(const void*)w11634, "africamarket.js:13 greens"},
{(const void*)w11677, "africamarket.js:46 fruits"},
{(const void*)w11819, "asiaview.js:308 tarp2"},
{(const void*)w11831, "asiaview.js:326 kmstone"},
{(const void*)w11866, "asiaview.js:418 function"},
{(const void*)w11904, "asiaplaces.js:147 floatvillage"},
{(const void*)w11908, "asiaplaces.js:159 function"},
{(const void*)w12156, "africa.js:72 dry"},
{(const void*)w12204, "asiabazaar.js:21 function"},
{(const void*)w12215, "asiabazaar.js:30 flowers"},
{(const void*)w12236, "asiabazaar.js:54 kinds"},
{(const void*)w12254, "asiabazaar.js:76 function"},
{(const void*)w12419, "floridaview.js:214 function"},
{(const void*)w12427, "floridaview.js:228 shades"},
{(const void*)w12432, "floridaview.js:231 strollers"},
{(const void*)w12442, "floridaview.js:242 function"},
{(const void*)w12454, "floridaview.js:254 iguana"},
{(const void*)f12544, "floridaplaces.js:149 s2"},
{(const void*)w12565, "floridaplaces.js:167 function"},
{(const void*)w12633, "floridaplaces.js:238 bigwheel"},
{(const void*)w12841, "moonstamp.js:19 glow"},
{(const void*)w12848, "moonstamp.js:35 step2"},
{(const void*)w12904, "moontown.js:43 sport"},
{(const void*)w13003, "mooncity.js:24 function"},
{(const void*)f13160, "moonstation.js:71 mat5"}, {(const void*)w13160, "moonstation.js:71 mat5"},
{(const void*)w13171, "moonrest.js:46 resting2"},
{(const void*)w13172, "moonrest.js:48 room4"},
{(const void*)w13178, "dreamview.js:10 turn2"},
{(const void*)w13219, "dreamview.js:128 drillhole"},
{(const void*)w13244, "dreamview.js:188 function"},
{(const void*)w13261, "japankit.js:7 dayOf2"},
{(const void*)w13351, "japankit.js:187 fadeAt"},
{(const void*)w13352, "japankit.js:189 way"},
{(const void*)f13434, "japanplaces.js:14 nose2"},
{(const void*)w13526, "japanlittles.js:18 onFloor"},
{(const void*)w13528, "japanlittles.js:18 function"},
{(const void*)w13624, "japanlittles.js:123 catsharbour"},
{(const void*)f13764, "stamps.js:27 size2"},
{(const void*)w14038, "sites.js:125 conc"},
{(const void*)w14045, "sites.js:135 cones"},
{(const void*)w14083, "sites.js:184 build"},
{(const void*)w14118, "sites.js:277 up"},
{(const void*)w14218, "moon.js:35 lat"},
{(const void*)w14220, "moon.js:38 roof"},
{(const void*)w14291, "moon.js:110 lock"},
{(const void*)w14363, "moon.js:155 function"},
{(const void*)w14368, "moon.js:157 o"},
{(const void*)w14372, "moon.js:157 function"},
{(const void*)w14470, "moon.js:240 function"},
{(const void*)w14556, "loose.js:4 clamp13"},
{(const void*)w14578, "cast.js:15 constructor"},
{(const void*)w14583, "cast.js:31 where"},
{(const void*)w14593, "meet.js:125 canopy2"},
{(const void*)w14611, "skyline.js:10 function"},
{(const void*)w14626, "scene.js:30 quad"},
{(const void*)w14721, "scene.js:167 function"},
{(const void*)f14801, "scene.js:235 strip5"},
{(const void*)w14847, "scene.js:275 function"},
{(const void*)w14898, "scene.js:339 function"},
{(const void*)w14993, "pen.js:19 span6"},
{(const void*)w15014, "pen.js:40 function"},
{(const void*)w15053, "traffic.js:15 function"},
{(const void*)w15106, "traffic.js:144 over"},
{(const void*)w15145, "traffic.js:235 lid"},
{(const void*)w15419, "traffic.js:670 nose"},
{(const void*)w15431, "eight.js:4 function"},
{(const void*)w15493, "eight.js:585 rear"},
{(const void*)w15608, "young.js:685 draw"},
{(const void*)w15822, "cars3.js:382 function"},
{(const void*)w15836, "cars2.js:61 dash"},
{(const void*)w15881, "groupc.js:9 T44"},
{(const void*)w15969, "hoods.js:97 draw"},
{(const void*)w16001, "out.js:18 quad"},
{(const void*)f16037, "out.js:62 T5"},
{(const void*)w16067, "maker.js:33 function"},
{(const void*)w16077, "mirror.js:11 get"},
{(const void*)w16079, "mirror.js:13 function"},
{(const void*)w16092, "mirror.js:26 step"},
{(const void*)f16174, "moonview.js:89 quad2"},
{(const void*)w16207, "sunmap.js:9 look"},
{(const void*)w16313, "view.js:18 function"},
{(const void*)w16340, "view.js:65 function"},
{(const void*)w16344, "view.js:72 function"},
{(const void*)w16350, "view.js:75 function"},
{(const void*)f16387, "view.js:153 front6"},
{(const void*)w16404, "room.js:11 curve4"},
{(const void*)f16407, "room.js:13 tan"},
{(const void*)w16444, "room.js:60 sail"},
{(const void*)w16466, "street.js:3 crank2"},
{(const void*)w16469, "street.js:11 door"},
{(const void*)w16563, "cab.js:30 foot5"},
{(const void*)w16579, "cab.js:61 function"},
{(const void*)w16647, "scene.js:127 stand"},
{(const void*)w16696, "scene.js:257 billow2"},
{(const void*)w16752, "scene.js:470 broken"},
{(const void*)w16797, "scene.js:632 at15"},
{(const void*)w16855, "crash.js:111 steam"},
{(const void*)w16872, "ride.js:15 waits"},
{(const void*)w16927, "strip.js:40 paint"},
{(const void*)w16956, "order.js:4 function"},
{(const void*)w17104, "crowd.js:210 maybe"},
{(const void*)w17125, "crowd.js:241 function"},
{(const void*)w17265, "surroundlife.js:107 function"},
{(const void*)w17285, "surroundlife.js:128 function"},
{(const void*)w17297, "surroundlife.js:141 function"},
{(const void*)w17320, "surroundlife.js:165 function"},
{(const void*)w17371, "surroundlife.js:208 function"},
{(const void*)w17414, "surround.js:53 function"},
{(const void*)w17417, "surround.js:56 function"},
{(const void*)w17455, "surround.js:96 function"},
{(const void*)w17507, "surround.js:151 function"},
{(const void*)w17590, "surround.js:246 function"},
{(const void*)w17641, "station.js:68 warm"},
{(const void*)w17799, "announcer.js:67 function"},
{(const void*)w17911, "stage.js:117 P15"},
{(const void*)w17964, "venue.js:49 inner"},
{(const void*)w17988, "venue.js:89 function"},
{(const void*)f18040, "venue.js:156 Y"},
{(const void*)w18187, "tour.js:182 laid"},
{(const void*)f18199, "tour.js:191 shade8"},
{(const void*)w18335, "pad.js:48 function"},
{(const void*)w18508, "story.js:277 ask"},
{(const void*)w18614, "story.js:446 lines"},
{(const void*)w18620, "story.js:475 function"},
{(const void*)w18651, "story.js:592 lineId"},
{(const void*)w18681, "career.js:91 tyreName"},
{(const void*)w18802, "career.js:407 function"},
{(const void*)w18861, "career.js:493 ok"},
{(const void*)w18898, "career.js:501 function"},
{(const void*)w18909, "career.js:503 ok"},
{(const void*)w18987, "career.js:609 function"},
{(const void*)w19122, "career.js:993 function"},
{(const void*)w19191, "career.js:1029 function"},
{(const void*)w19220, "career.js:1047 function"},
{(const void*)w19312, "shoprudy.js:1 pumping"},
{(const void*)w19485, "shopollie.js:7 rng3"},
{(const void*)w19534, "shopollie.js:103 function"},
{(const void*)w19588, "shopollie.js:177 function"},
{(const void*)w19616, "shopollie.js:184 at"},
{(const void*)w19643, "shophome.js:1 LOW"},
{(const void*)w19661, "shophome.js:1 weeks"},
{(const void*)w19804, "shophome.js:122 at"},
{(const void*)w19932, "shopshed.js:101 function"},
{(const void*)w20027, "shoplife.js:16 function"},
{(const void*)w20122, "shoplife.js:46 function"},
{(const void*)w20313, "shop.js:97 function"},
{(const void*)w20346, "shopview.js:18 tick"},
{(const void*)w20365, "shopview.js:35 function"},
{(const void*)w20454, "shopbig.js:57 function"},
{(const void*)w20469, "shopfilm.js:21 show"},
{(const void*)w20477, "shopfilm.js:35 constructor"},
{(const void*)w20607, "firstevening.js:29 function"},
{(const void*)w20639, "firstevening.js:88 goal"},
{(const void*)f20649, "firstevening.js:112 at15"},
{(const void*)w20652, "firstevening.js:126 outside"},
{(const void*)w20655, "firstevening.js:137 glass"},
{(const void*)w20692, "firstevening.js:178 face5"},
{(const void*)w20866, "weekcard.js:78 live"},
{(const void*)w20881, "weekcard.js:94 function"},
{(const void*)w20888, "weekcard.js:97 heardrival"},
{(const void*)w20917, "weekcard.js:118 pjob"},
{(const void*)w20979, "weekcard.js:156 function"},
{(const void*)w20990, "weekcard.js:169 van"},
{(const void*)w21060, "storynear.js:85 patch5"},
{(const void*)w21171, "storyart.js:101 chalkout"},
{(const void*)w21342, "storyart.js:189 function"},
{(const void*)w21491, "storyart.js:273 function"},
{(const void*)w21615, "careerview.js:165 function"},
{(const void*)w21676, "careerview.js:237 function"},
{(const void*)w21703, "careerview.js:252 function"},
{(const void*)w21828, "main.js:253 foot7"},
{(const void*)w21956, "main.js:358 slide3"},
{(const void*)w21972, "main.js:371 road"},
{(const void*)w22021, "main.js:413 road"},
{(const void*)w22036, "main.js:413 function"},
{(const void*)endOf27, nullptr}};
extern const size_t PLACED27 = sizeof PLACES27 / sizeof(Place);
