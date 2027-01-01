#include "game.hpp"
// stem2 9145
bool f15(Value l_8692, Value sh4_8674, Value all6_8678, Value name_8673, Value kind3_8676) { Globals& G = *now_; 
return (equal(l_8692, get(sh4_8674, NM(52), SITE(197))) || ((((!!truthy(get(sh4_8674, NM(51), SITE(198))) && less(lengthOf(all6_8678, SITE(199)), Value(1.0), 1)) && less(element(({ const Value t369[] = {listed({l_8692})}; call(G.box_278, undefined, t369, uint32_t(1)); }), 2.0), Value(0.05), 0)) && !truthy(({ const Value t370 = regex(TX(36), ""); ({ const Value t371[] = {name_8673}; invoke(t370, NM(72), SITE(200), t371, uint32_t(1)); }); }))) && !equal(kind3_8676, TX(33))));
}
// uv 10784
Value w67(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_9129 = c.fn->held_()[0]; const Value x02_9131 = c.fn->held_()[1]; const double k_9136 = num(c.fn->held_()[2]); const Value S44_9134 = c.fn->held_()[3]; const Value y02_9132 = c.fn->held_()[4]; const Value TT_9135 = c.fn->held_()[5];  Value n3_9140 = c[0]; Value u_9141 = c[1]; Value v_9142 = c[2]; 
const Value t824 = listOf(element(element(G.AT_403, kind3_9129), n3_9140)); Value x_9143 = element(t824, 0.0); Value y_9144 = element(t824, 1.0); Value w_9145 = element(t824, 2.0); Value h4_9146 = element(t824, 3.0); Value s2_9147 = element(t824, 4.0);
return listed({Value((num(add(add(x02_9131, Value((num(add(x_9143, Value(((num(u_9141) * num(w_9145)) * num(s2_9147))))) * k_9136))), Value(4.0))) / num(S44_9134))), Value((num(add(add(y02_9132, Value((num(add(y_9144, Value((((1.0 - num(v_9142)) * num(h4_9146)) * num(s2_9147))))) * k_9136))), Value(4.0))) / num(TT_9135)))});
}
// box11 10792
Value f69(double a0_9155, double b0_9156, double z0_9157, double a1_9158, double b1_9159, double z1_9160, Value pic4_9161, double a2_9162, Value put7_9130, Value uv_9137) { if (missing(a2_9162)) a2_9162 = 0.0; 
double X_9163 = ((a0_9155 + a1_9158) / 2.0); double Z7_9164 = ((z0_9157 + z1_9160) / 2.0); double s2_9165 = std::sin(a2_9162); double c2_9166 = std::cos(a2_9162);
(void)({ Value t828 = element(pic4_9161, 0.0); Value t829 = listed({f70(a0_9155, b0_9156, z0_9157, X_9163, c2_9166, Z7_9164, s2_9165), f70(a1_9158, b0_9156, z0_9157, X_9163, c2_9166, Z7_9164, s2_9165), f70(a1_9158, b1_9159, z0_9157, X_9163, c2_9166, Z7_9164, s2_9165), f70(a0_9155, b1_9159, z0_9157, X_9163, c2_9166, Z7_9164, s2_9165)}); f68(t828, t829, f71(0.0, (-1.0), c2_9166, s2_9165), MISSING, MISSING, put7_9130, uv_9137); });
(void)({ Value t830 = element(pic4_9161, 0.0); Value t831 = listed({f70(a1_9158, b0_9156, z1_9160, X_9163, c2_9166, Z7_9164, s2_9165), f70(a0_9155, b0_9156, z1_9160, X_9163, c2_9166, Z7_9164, s2_9165), f70(a0_9155, b1_9159, z1_9160, X_9163, c2_9166, Z7_9164, s2_9165), f70(a1_9158, b1_9159, z1_9160, X_9163, c2_9166, Z7_9164, s2_9165)}); f68(t830, t831, f71(0.0, 1.0, c2_9166, s2_9165), MISSING, MISSING, put7_9130, uv_9137); });
(void)({ Value t832 = element(pic4_9161, 1.0); Value t833 = listed({f70(a1_9158, b0_9156, z0_9157, X_9163, c2_9166, Z7_9164, s2_9165), f70(a1_9158, b0_9156, z1_9160, X_9163, c2_9166, Z7_9164, s2_9165), f70(a1_9158, b1_9159, z1_9160, X_9163, c2_9166, Z7_9164, s2_9165), f70(a1_9158, b1_9159, z0_9157, X_9163, c2_9166, Z7_9164, s2_9165)}); f68(t832, t833, f71(1.0, 0.0, c2_9166, s2_9165), MISSING, MISSING, put7_9130, uv_9137); });
(void)({ Value t834 = element(pic4_9161, 1.0); Value t835 = listed({f70(a0_9155, b0_9156, z1_9160, X_9163, c2_9166, Z7_9164, s2_9165), f70(a0_9155, b0_9156, z0_9157, X_9163, c2_9166, Z7_9164, s2_9165), f70(a0_9155, b1_9159, z0_9157, X_9163, c2_9166, Z7_9164, s2_9165), f70(a0_9155, b1_9159, z1_9160, X_9163, c2_9166, Z7_9164, s2_9165)}); f68(t834, t835, f71((-1.0), 0.0, c2_9166, s2_9165), MISSING, MISSING, put7_9130, uv_9137); });
(void)({ Value t836 = element(pic4_9161, 2.0); Value t837 = listed({f70(a0_9155, b1_9159, z0_9157, X_9163, c2_9166, Z7_9164, s2_9165), f70(a1_9158, b1_9159, z0_9157, X_9163, c2_9166, Z7_9164, s2_9165), f70(a1_9158, b1_9159, z1_9160, X_9163, c2_9166, Z7_9164, s2_9165), f70(a0_9155, b1_9159, z1_9160, X_9163, c2_9166, Z7_9164, s2_9165)}); f68(t836, t837, listed({Value(0.0), Value(1.0), Value(0.0)}), MISSING, MISSING, put7_9130, uv_9137); });
return undefined;
}
// function 11481
Value w103(const Call& c) { (void)c;   const Value q2_9359 = c.fn->held_()[0]; const Value P15_9368 = c.fn->held_()[1];   
return ({ Value t1110; t1110 = ({ const Value t1111 = q2_9359; const Value t1112 = get(t1111, NM(160), SITE(528)); if (t1112.none()) goto L1109; ({ const Value t1113[] = {P15_9368}; call(t1112, t1111, t1113, uint32_t(1)); }); }); L1109: t1110; });
}
// function 13542
Value w121(const Call& c) { (void)c;     Value v_9446 = c[0]; 
return Value((num(v_9446) * 0.45));
}
// dir 19754
double f192(Value i_10040, Value q2_10035, double e_10036) { 
Value a2_10041 = element(q2_10035, Jmax(0.0, (num(i_10040) - 1.0))); Value b_10042 = element(q2_10035, Jmin(e_10036, num(add(i_10040, Value(1.0)))));
return ({ double t2744 = ({ Value t2742 = element(b_10042, 1.0); (num(t2742) - num(element(a2_10041, 1.0))); }); std::atan2(t2744, ({ Value t2743 = element(b_10042, 0.0); (num(t2743) - num(element(a2_10041, 0.0))); })); });
}
// bow 23409
Value f238(Value p_10348, Value a2_10349, Value b_10350) { 
double t_10351 = (4.0 * std::atan(num(get(b_10350, NM(129), SITE(1618))))); double d_10352 = ({ double t3274 = ({ Value t3272 = get(b_10350, NM(7), SITE(1619)); (num(t3272) - num(get(a2_10349, NM(7), SITE(1620)))); }); Jhypot(t3274, ({ Value t3273 = get(b_10350, NM(8), SITE(1621)); (num(t3273) - num(get(a2_10349, NM(8), SITE(1622)))); })); }); double R6_10353 = ((d_10352 / 2.0) / std::sin((t_10351 / 2.0))); double h4_10354 = ((({ double t3277 = ({ Value t3275 = get(b_10350, NM(8), SITE(1623)); (num(t3275) - num(get(a2_10349, NM(8), SITE(1624)))); }); std::atan2(t3277, ({ Value t3276 = get(b_10350, NM(7), SITE(1625)); (num(t3276) - num(get(a2_10349, NM(7), SITE(1626)))); })); }) + (M_PI / 2.0)) - (t_10351 / 2.0)); Value x_10355 = add(get(a2_10349, NM(7), SITE(1627)), Value((R6_10353 * std::cos(h4_10354)))); Value y_10356 = add(get(a2_10349, NM(8), SITE(1628)), Value((R6_10353 * std::sin(h4_10354)))); double s2_10357 = ({ double t3278 = (num(get(a2_10349, NM(8), SITE(1629))) - num(y_10356)); std::atan2(t3278, (num(get(a2_10349, NM(7), SITE(1630))) - num(x_10355))); });
(void)({ const Value t3279 = p_10348; ({ const Value t3280[] = {x_10355, y_10356, Value(std::fabs(R6_10353)), Value(s2_10357), Value((s2_10357 + t_10351)), Value((t_10351 < 0.0))}; invoke(t3279, NM(275), SITE(1631), t3280, uint32_t(6)); }); });
return undefined;
}
// closePath 23627
Value w267(const Call& c) { (void)c;   const Value o_10570 = c.fn->held_()[0];   
return ({ const Value t3693 = o_10570; invoke(t3693, NM(277), SITE(1897), nullptr, uint32_t(0)); });
}
// function 24782
Value w342(const Call& c) { (void)c;   const Value g_11055 = c.fn->held_()[0]; const Value S44_11053 = c.fn->held_()[1]; const Value tone3_10775 = c.fn->held_()[2];  Value h4_11056 = c[0]; Value n3_11057 = c[1]; 
return ({ const Value t5283 = g_11055; ({ const Value t5284[] = {Value((num(n3_11057) / (num(lengthOf(S44_11053, SITE(3143))) - 1.0))), ({ const Value t5285[] = {h4_11056}; call(tone3_10775, undefined, t5285, uint32_t(1)); })}; invoke(t5283, NM(45), SITE(3144), t5284, uint32_t(2)); }); });
}
// function 37898
Value w406(const Call& c) { (void)c;   const Value t_11433 = c.fn->held_()[0]; const Value o_11429 = c.fn->held_()[1]; const Value m3_11430 = c.fn->held_()[2]; const Value q2_11431 = c.fn->held_()[3]; const Value z_11432 = c.fn->held_()[4];  Value i_11434 = c[0]; 
return Value(({ double t6018 = ({ double t6016 = ({ double t6013 = ({ double t6010 = Jpow((1.0 - num(t_11433)), 3.0); (t6010 * num(element(o_11429, i_11434))); }); (t6013 + ({ double t6012 = ({ double t6011 = (3.0 * num(t_11433)); (t6011 * Jpow((1.0 - num(t_11433)), 2.0)); }); (t6012 * num(element(m3_11430, i_11434))); })); }); (t6016 + ({ double t6015 = ({ double t6014 = ((3.0 * num(t_11433)) * num(t_11433)); (t6014 * (1.0 - num(t_11433))); }); (t6015 * num(element(q2_11431, i_11434))); })); }); (t6018 + ({ double t6017 = Jpow(num(t_11433), 3.0); (t6017 * num(element(z_11432, i_11434))); })); }));
}
// r4 43549
Value f562(double n3_12770, double k_12771, Value seed2_12755) { Globals& G = *now_; if (missing(k_12771)) k_12771 = 0.0; 
return ({ const Value t8798[] = {seed2_12755, Value(n3_12770), Value(k_12771)}; call(G.hash_268, undefined, t8798, uint32_t(3)); });
}
// man4 43565
Value f567(double x_12784, double q2_12785, double up6_12786, Value P15_12749, Value a2_12750, Value b_12751, Value seed2_12755, Value K2_12748, Value L5_12757, double on14_12759) { Globals& G = *now_; if (missing(up6_12786)) up6_12786 = 0.5; 
double t_12787 = (1.6 + (0.16 * num(f562(q2_12785, 3.0, seed2_12755)))); double y_12788 = (-0.35);
(void)({ Value t8813; t8813 = ({ const Value t8814 = P15_12749; const Value t8815 = get(t8814, NM(349), SITE(5387)); if (t8815.none()) goto L8812; ({ const Value t8816[] = {add(a2_12750, Value(x_12784)), add(add(b_12751, Value(y_12788)), Value(t_12787)), Value(0.125), f563(G.SKIN_1309, up6_12786, K2_12748, L5_12757, on14_12759), Value(false)}; call(t8815, t8814, t8816, uint32_t(5)); }); }); L8812: t8813; });
if (!truthy(get(P15_12749, NM(349), SITE(5388)))) {
(void)f566((x_12784 - 0.11), ((y_12788 + t_12787) - 0.12), Value(0.22), 0.24, G.SKIN_1309, up6_12786, P15_12749, a2_12750, b_12751, K2_12748, L5_12757, on14_12759);
}
(void)f566((x_12784 - 0.22), (y_12788 + 0.72), Value(0.44), (t_12787 - 0.88), ({ Value t8817 = G.CLOTH2_1305; element(t8817, double(i32((num(f562(q2_12785, 4.0, seed2_12755)) * 6.0)) | i32(0.0))); }), up6_12786, P15_12749, a2_12750, b_12751, K2_12748, L5_12757, on14_12759);
(void)f566((x_12784 - 0.16), Jmax(0.0, y_12788), Value(0.32), (0.72 - Jmax(0.0, (-y_12788))), G.DARK5_1308, up6_12786, P15_12749, a2_12750, b_12751, K2_12748, L5_12757, on14_12759);
return undefined;
}
// shopfront 45615
Value f596(Value K2_13004, Value P15_13005, double w_13006, double sign4_13007, Value r4_13008) { Globals& G = *now_; 
const Value t9273 = K2_13004; needObject(t9273); Value L5_13009 = get(t9273, NM(207), SITE(5661)); Value css12_13010 = get(t9273, NM(479), SITE(5662)); Value mixc18_13011 = get(t9273, NM(480), SITE(5663)); Value t_13012 = element(G.STREET_1361, Jmod((Jmod(sign4_13007, 15.0) + 15.0), 15.0)); double open__13013 = ({ Value t9279 = ({ const Value t9274 = L5_13009; ({ const Value t9275[] = {({ const Value t9276[] = {Value(14.0)}; call(r4_13008, undefined, t9276, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t9274, NM(220), SITE(5664), t9275, uint32_t(4)); }); }); (num(t9279) * ((({ Value t9278 = get(K2_13004, NM(633), SITE(5665)); less(t9278, add(Value(21.0), ({ const Value t9277[] = {Value(15.0)}; call(r4_13008, undefined, t9277, uint32_t(1)); })), 1); }) || less(get(K2_13004, NM(633), SITE(5666)), Value(6.0), 0)) ? 0.25 : 1.0)); }); Value q2_13014 = ({ Value t9281 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(70.0), Value(72.0), Value(78.0)}), listed({Value(196.0), Value(150.0), Value(60.0)})}); element(t9281, double(i32((num(({ const Value t9280[] = {Value(16.0)}; call(r4_13008, undefined, t9280, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t9282 = P15_13005; ({ const Value t9283[] = {Value(0.3), Value(0.3), Value((w_13006 - 0.6)), Value(2.7), ({ const Value t9284[] = {({ const Value t9285[] = {({ const Value t9286 = L5_13009; ({ const Value t9287[] = {listed({Value(84.0), Value(98.0), Value(104.0)})}; invoke(t9286, NM(193), SITE(5667), t9287, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(176.0)}), Value((0.8 * open__13013))}; call(mixc18_13011, undefined, t9285, uint32_t(3)); })}; call(css12_13010, undefined, t9284, uint32_t(1)); })}; invoke(t9282, NM(488), SITE(5668), t9283, uint32_t(5)); }); });
(void)({ const Value t9288[] = {K2_13004, P15_13005, Value(0.3), Value(0.3), Value(((w_13006 * 0.7) - 0.3)), Value(2.7), made(SHAPE(79), {t_13012, Value(((sign4_13007 * 13.0) + 5.0)), Value(open__13013)})}; call(G.goods_7382, undefined, t9288, uint32_t(7)); });
(void)({ const Value t9289[] = {K2_13004, P15_13005, Value(((w_13006 * 0.7) + 1.1)), Value(0.3), Value(((w_13006 * 0.3) - 1.4)), Value(2.7), made(SHAPE(79), {t_13012, Value(((sign4_13007 * 13.0) + 6.0)), Value(open__13013)})}; call(G.goods_7382, undefined, t9289, uint32_t(7)); });
(void)({ const Value t9290 = P15_13005; ({ const Value t9291[] = {listed({listed({listed({Value((w_13006 * 0.34)), Value(0.3)}), listed({Value((w_13006 * 0.34)), Value(3.0)})}), listed({listed({Value((w_13006 * 0.7)), Value(0.3)}), listed({Value((w_13006 * 0.7)), Value(3.0)})})}), listed({Value(206.0), Value(204.0), Value(196.0)}), Value(1.1)}; invoke(t9290, NM(210), SITE(5669), t9291, uint32_t(3)); }); });
(void)({ const Value t9292 = P15_13005; ({ const Value t9293[] = {Value(((w_13006 * 0.7) + 0.1)), Value(0.1), Value(0.95), Value(2.5), listed({Value(84.0), Value(74.0), Value(66.0)})}; invoke(t9292, NM(488), SITE(5670), t9293, uint32_t(5)); }); });
(void)({ const Value t9294 = P15_13005; ({ const Value t9295[] = {Value((-0.1)), Value(3.0), Value((w_13006 + 0.2)), Value(1.25), q2_13014}; invoke(t9294, NM(488), SITE(5671), t9295, uint32_t(5)); }); });
(void)({ const Value t9296 = P15_13005; ({ const Value t9297[] = {t_13012, Value((w_13006 / 2.0)), Value(3.18), Value(Jmin(1.12, (((w_13006 * 0.9) / num(lengthOf(t_13012, SITE(5672)))) * 1.9))), (less(get(L5_13009, NM(65), SITE(5673)), Value(0.1), 1) ? listed({Value(255.0), Value(232.0), Value(196.0)}) : listed({Value(240.0), Value(236.0), Value(224.0)}))}; invoke(t9296, NM(39), SITE(5674), t9297, uint32_t(5)); }); });
(void)({ const Value t9298 = P15_13005; ({ const Value t9299[] = {Value((w_13006 / 2.0)), Value(1.6), Value((w_13006 * 0.6)), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.22 * open__13013))}; invoke(t9298, NM(498), SITE(5675), t9299, uint32_t(5)); }); });
return undefined;
}
// function 47693
Value w633(const Call& c) { (void)c;   Box* top3_13214 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_13219 = c.fn->held_()[1]; Box* b_13294 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_13295 = c[0]; Value i_13296 = c[1]; 
if (({ double t10012 = std::fabs((num(x2_13295) - num(top3_13214->v))); (t10012 < std::fabs(({ Value t10011 = element(X_13219, b_13294->v); (num(t10011) - num(top3_13214->v)); }))); })) {
(void)(b_13294->v = i_13296);
}
return undefined;
}
// prev 47618
Value f707(Value c2_13592, Box* journeys9_13142, Box* JOURNEYS_13136, Box* seed2_13132) { 
return (truthy(get(c2_13592, NM(532), SITE(6353))) ? ({ Value t10328 = f699(get(c2_13592, NM(580), SITE(6349)), journeys9_13142, JOURNEYS_13136, seed2_13132); element(t10328, (num(get(c2_13592, NM(532), SITE(6350))) - 1.0)); }) : ({ const Value t10329 = f699(Value((num(get(c2_13592, NM(580), SITE(6351))) - 1.0)), journeys9_13142, JOURNEYS_13136, seed2_13132); ({ const Value t10330[] = {Value((-1.0))}; invoke(t10329, NM(81), SITE(6352), t10330, uint32_t(1)); }); }));
}
// out10 50116
double f858(double u_14400, double foot8_14389, double soft9_14388, double ray_14394) { 
return (foot8_14389 + ((soft9_14388 * ray_14394) * u_14400));
}
// ride2 50285
Value f868(Value o_14491, Value to2_14492, double acc_14493, double top3_14494, Value kind3_14495, Value dt_14496) { Globals& G = *now_; 
if (({ Value t11489 = get(o_14491, NM(804), SITE(7249)); equal(t11489, ({ 0.0; undefined; })); })) {
(void)({ const double t11491 = ({ const double t11490 = 0.0; set(o_14491, NM(278), Value(t11490), SITE(7250)); t11490; }); set(o_14491, NM(804), Value(t11491), SITE(7251)); t11491; });
}
(void)({ const Value t11493 = o_14491; Value t11492 = get(t11493, NM(805), SITE(7252)); if (t11492.none()) { t11492 = Value(0.0); set(t11493, NM(805), t11492, SITE(7253)); } t11492; });
if (!less(dt_14496, Value(0.0), 1)) {
return undefined;
}
{
double most2_14505 = (0.13 * num(({ const Value t11494 = get(o_14491, NM(296), SITE(7254)); !t11494.none() ? t11494 : Value(14.0); })));
if ((std::fabs(num(({ const Value t11495 = get(o_14491, NM(803), SITE(7255)); truthy(t11495) ? t11495 : Value(0.0); }))) > most2_14505)) {
{
(void)({ const double t11496 = (Jsign(num(get(o_14491, NM(803), SITE(7256)))) * most2_14505); set(o_14491, NM(803), Value(t11496), SITE(7257)); t11496; });
(void)({ const Value t11497 = null; set(o_14491, NM(722), t11497, SITE(7258)); t11497; });
}
}
}
Value C7_14497 = get(o_14491, NM(722), SITE(7259));
if (truthy(({ const Value t11504 = ({ const Value t11502 = ({ const Value t11501 = ({ const Value t11498 = C7_14497; !truthy(t11498) ? t11498 : Value(!truthy(get(C7_14497, NM(460), SITE(7260)))); }); !truthy(t11501) ? t11501 : Value((({ Value t11500 = get(C7_14497, NM(806), SITE(7261)); (num(t11500) * num(({ const Value t11499 = get(o_14491, NM(803), SITE(7262)); truthy(t11499) ? t11499 : Value(0.0); }))); }) <= 0.0)); }); !truthy(t11502) ? t11502 : Value((std::fabs(num(get(C7_14497, NM(806), SITE(7263)))) > 0.0001)); }); !truthy(t11504) ? t11504 : Value((std::fabs(({ Value t11503 = get(C7_14497, NM(7), SITE(7264)); (num(t11503) - num(get(o_14491, NM(81), SITE(7265)))); })) > 1e-7)); }))) {
(void)({ const double t11505 = 0.4; set(o_14491, NM(629), Value(t11505), SITE(7266)); t11505; });
} else {
if (less(get(o_14491, NM(629), SITE(7267)), Value(0.0), 1)) {
(void)({ const Value t11506 = o_14491; const Value t11508 = get(t11506, NM(629), SITE(7268)); const double t11509 = (num(t11508) - num(dt_14496)); set(t11506, NM(629), Value(t11509), SITE(7269)); t11509; });
}
}
if (less(get(o_14491, NM(629), SITE(7270)), Value(0.0), 1)) {
(void)(to2_14492 = ({ 0.0; undefined; }));
}
bool free4_14498 = ({ Value t11510 = to2_14492; equal(t11510, ({ 0.0; undefined; })); });
if (truthy(({ const Value t11525 = ({ const Value t11522 = ({ const Value t11520 = ({ const Value t11516 = ({ const Value t11514 = ({ const Value t11512 = ({ const bool t11511 = !truthy(C7_14497); t11511 ? Value(t11511) : get(C7_14497, NM(460), SITE(7271)); }); truthy(t11512) ? t11512 : Value(!equal(get(C7_14497, NM(710), SITE(7272)), Value(free4_14498))); }); truthy(t11514) ? t11514 : Value((!free4_14498 && (std::fabs(({ Value t11513 = get(C7_14497, NM(428), SITE(7273)); (num(t11513) - num(to2_14492)); })) > 0.004))); }); truthy(t11516) ? t11516 : Value(({ Value t11515 = kind3_14495; less(t11515, get(C7_14497, NM(83), SITE(7274)), 1); })); }); truthy(t11520) ? t11520 : Value(((!free4_14498 && (({ Value t11517 = get(C7_14497, NM(807), SITE(7275)); (num(t11517) - num(get(C7_14497, NM(174), SITE(7276)))); }) > 0.5)) && (({ double t11518 = top3_14494; (t11518 > (num(get(C7_14497, NM(13), SITE(7277))) * 1.25)); }) || ({ double t11519 = acc_14493; (t11519 > (num(get(C7_14497, NM(808), SITE(7278))) * 1.25)); })))); }); truthy(t11522) ? t11522 : Value((std::fabs(({ Value t11521 = get(C7_14497, NM(7), SITE(7279)); (num(t11521) - num(get(o_14491, NM(81), SITE(7280)))); })) > 0.000001)); }); truthy(t11525) ? t11525 : Value((std::fabs(({ Value t11524 = get(C7_14497, NM(806), SITE(7281)); (num(t11524) - num(({ const Value t11523 = get(o_14491, NM(803), SITE(7282)); truthy(t11523) ? t11523 : Value(0.0); }))); })) > 0.000001)); }))) {
{
Value goal_14506 = (free4_14498 ? ({ Value t11527 = get(o_14491, NM(81), SITE(7283)); add(t11527, Value((num(({ const Value t11526 = get(o_14491, NM(803), SITE(7284)); truthy(t11526) ? t11526 : Value(0.0); })) * 0.4))); }) : to2_14492); double d_14507 = ({ double t11528 = (num(goal_14506) - num(get(o_14491, NM(81), SITE(7285)))); (t11528 * G.LANE2_1608); });
if (((((std::fabs(d_14507) < 0.004) && (std::fabs(num(({ const Value t11529 = get(o_14491, NM(803), SITE(7286)); truthy(t11529) ? t11529 : Value(0.0); }))) < 0.002)) && (std::fabs(num(get(o_14491, NM(804), SITE(7287)))) < 0.002)) && (std::fabs(num(get(o_14491, NM(278), SITE(7288)))) < 0.01))) {
{
(void)({ const Value t11530 = goal_14506; set(o_14491, NM(81), t11530, SITE(7289)); t11530; });
(void)({ const double t11534 = ({ const double t11533 = ({ const double t11532 = ({ const double t11531 = 0.0; set(o_14491, NM(805), Value(t11531), SITE(7290)); t11531; }); set(o_14491, NM(278), Value(t11532), SITE(7291)); t11532; }); set(o_14491, NM(804), Value(t11533), SITE(7292)); t11533; }); set(o_14491, NM(803), Value(t11534), SITE(7293)); t11534; });
(void)({ const Value t11535 = null; set(o_14491, NM(722), t11535, SITE(7294)); t11535; });
return undefined;
}
}
if (truthy(({ const Value t11537 = C7_14497; !truthy(t11537) ? t11537 : Value(({ Value t11536 = get(C7_14497, NM(83), SITE(7295)); less(t11536, kind3_14495, 1); })); }))) {
{
(void)(kind3_14495 = get(C7_14497, NM(83), SITE(7296)));
(void)(acc_14493 = ({ double t11538 = acc_14493; Jmax(t11538, num(get(C7_14497, NM(808), SITE(7297)))); }));
(void)(top3_14494 = ({ double t11539 = top3_14494; Jmax(t11539, num(get(C7_14497, NM(13), SITE(7298)))); }));
}
}
(void)(C7_14497 = ({ const Value t11542 = ({ double t11540 = acc_14493; double t11541 = top3_14494; f867(o_14491, d_14507, Value(t11540), t11541, kind3_14495); }); set(o_14491, NM(722), t11542, SITE(7299)); t11542; }));
(void)({ Value t11544 = C7_14497; ({ const double t11543 = acc_14493; set(t11544, NM(808), Value(t11543), SITE(7300)); t11543; }); });
(void)({ Value t11546 = C7_14497; ({ const double t11545 = top3_14494; set(t11546, NM(13), Value(t11545), SITE(7301)); t11545; }); });
(void)({ Value t11548 = C7_14497; ({ const Value t11547 = to2_14492; set(t11548, NM(428), t11547, SITE(7302)); t11547; }); });
(void)({ const Value t11549 = goal_14506; set(C7_14497, NM(809), t11549, SITE(7303)); t11549; });
(void)({ const bool t11550 = free4_14498; set(C7_14497, NM(710), Value(t11550), SITE(7304)); t11550; });
(void)({ Value t11552 = C7_14497; ({ const Value t11551 = kind3_14495; set(t11552, NM(83), t11551, SITE(7305)); t11551; }); });
(void)({ Value t11554 = C7_14497; ({ const Value t11553 = get(o_14491, NM(81), SITE(7306)); set(t11554, NM(321), t11553, SITE(7307)); t11553; }); });
(void)({ const double t11555 = 0.0; set(C7_14497, NM(174), Value(t11555), SITE(7308)); t11555; });
}
}
Value p0_14499 = get(o_14491, NM(804), SITE(7309)); Value w0_14500 = ({ const Value t11556 = get(o_14491, NM(805), SITE(7310)); truthy(t11556) ? t11556 : Value(0.0); }); Value x02_14501 = get(o_14491, NM(81), SITE(7311)); Value v0_14502 = ({ const Value t11557 = get(o_14491, NM(803), SITE(7312)); truthy(t11557) ? t11557 : Value(0.0); });
(void)({ const Value t11558 = C7_14497; const Value t11560 = get(t11558, NM(174), SITE(7313)); const Value t11561 = add(t11560, dt_14496); set(t11558, NM(174), t11561, SITE(7314)); t11561; });
if (({ Value t11562 = get(C7_14497, NM(174), SITE(7315)); less(t11562, get(C7_14497, NM(807), SITE(7316)), 3); })) {
{
(void)({ const Value t11563 = get(C7_14497, NM(809), SITE(7317)); set(o_14491, NM(81), t11563, SITE(7318)); t11563; });
(void)({ const double t11566 = ({ const double t11565 = ({ const double t11564 = 0.0; set(o_14491, NM(278), Value(t11564), SITE(7319)); t11564; }); set(o_14491, NM(804), Value(t11565), SITE(7320)); t11565; }); set(o_14491, NM(803), Value(t11566), SITE(7321)); t11566; });
}
} else {
{
const Value t11569 = listOf(({ const Value t11567[] = {C7_14497, Value(({ Value t11568 = get(C7_14497, NM(174), SITE(7322)); (num(t11568) / num(get(C7_14497, NM(807), SITE(7323)))); }))}; call(G.at4_1619, undefined, t11567, uint32_t(2)); })); Value x_14508 = element(t11569, 0.0); Value v_14509 = element(t11569, 1.0); Value a2_14510 = element(t11569, 2.0); Value j_14511 = element(t11569, 3.0);
(void)({ const Value t11571 = ({ Value t11570 = get(C7_14497, NM(321), SITE(7324)); add(t11570, Value((num(x_14508) / G.LANE2_1608))); }); set(o_14491, NM(81), t11571, SITE(7325)); t11571; });
(void)({ const double t11572 = (num(v_14509) / G.LANE2_1608); set(o_14491, NM(803), Value(t11572), SITE(7326)); t11572; });
(void)({ const double t11573 = std::atan((num(a2_14510) / G.G3_1607)); set(o_14491, NM(804), Value(t11573), SITE(7327)); t11573; });
(void)({ const Value t11575 = ({ const Value t11574[] = {a2_14510, j_14511}; call(G.tipOf_1620, undefined, t11574, uint32_t(2)); }); set(o_14491, NM(278), t11575, SITE(7328)); t11575; });
}
}
double w_14503 = ((num(get(o_14491, NM(804), SITE(7329))) - num(p0_14499)) / num(dt_14496)); Value k_14504 = ({ const Value t11576[] = {({ const Value t11577[] = {Value(w_14503), Value((num(w0_14500) - (G.HAND2_1614 * num(dt_14496)))), add(w0_14500, Value((G.HAND2_1614 * num(dt_14496))))}; call(G.clamp4_264, undefined, t11577, uint32_t(3)); }), Value((-G.MAX_1613)), Value(G.MAX_1613)}; call(G.clamp4_264, undefined, t11576, uint32_t(3)); });
(void)({ const Value t11578 = k_14504; set(o_14491, NM(805), t11578, SITE(7330)); t11578; });
if ((std::fabs((num(k_14504) - w_14503)) > 0.02)) {
{
(void)({ const Value t11579 = k_14504; set(o_14491, NM(278), t11579, SITE(7331)); t11579; });
(void)({ const Value t11580 = add(p0_14499, Value((num(k_14504) * num(dt_14496)))); set(o_14491, NM(804), t11580, SITE(7332)); t11580; });
(void)({ const Value t11583 = add(v0_14502, Value((({ double t11582 = ({ double t11581 = G.G3_1607; (t11581 * std::tan(num(get(o_14491, NM(804), SITE(7333))))); }); (t11582 / G.LANE2_1608); }) * num(dt_14496)))); set(o_14491, NM(803), t11583, SITE(7334)); t11583; });
(void)({ const Value t11584 = add(x02_14501, Value(((num(add(v0_14502, get(o_14491, NM(803), SITE(7335)))) / 2.0) * num(dt_14496)))); set(o_14491, NM(81), t11584, SITE(7336)); t11584; });
(void)({ const bool t11585 = true; set(C7_14497, NM(460), Value(t11585), SITE(7337)); t11585; });
return undefined;
}
}
(void)({ Value t11587 = C7_14497; ({ const Value t11586 = get(o_14491, NM(81), SITE(7338)); set(t11587, NM(7), t11586, SITE(7339)); t11586; }); });
(void)({ Value t11589 = C7_14497; ({ const Value t11588 = get(o_14491, NM(803), SITE(7340)); set(t11589, NM(806), t11588, SITE(7341)); t11588; }); });
return undefined;
}
// function 57623
Value w975(const Call& c) { (void)c;   const Value c2_15320 = c.fn->held_()[0];  Value q2_15446 = c[0]; Value i_15447 = c[1]; 
return ({ const Value t13753 = c2_15320; const Value t13754 = element(t13753, (truthy(i_15447) ? TX(257) : TX(258))); ({ const Value t13755[] = {element(q2_15446, 0.0), element(q2_15446, 1.0)}; call(t13754, t13753, t13755, uint32_t(2)); }); });
}
// map 58083
Value w1020(const Call& c) { (void)c;   const Value area6_15491 = c.fn->held_()[0]; const Value x_15496 = c.fn->held_()[1]; const Value y_15497 = c.fn->held_()[2]; const Value tint4_15488 = c.fn->held_()[3];   
return ({ const Value t14231[] = {listed({listed({Value((num(x_15496) - 0.06)), Value((num(y_15497) - 0.06))}), listed({add(x_15496, Value(0.16)), add(y_15497, Value(0.04))}), listed({add(x_15496, Value(0.18)), add(y_15497, Value(0.3))}), listed({Value((num(x_15496) - 0.06)), add(y_15497, Value(0.2))})}), ({ const Value t14232[] = {TX(835)}; call(tint4_15488, undefined, t14232, uint32_t(1)); })}; call(area6_15491, undefined, t14231, uint32_t(2)); });
}
// run9 60832
Value f1160(double off3_16356, double a2_16357, double b_16358, double x02_16359, double x12_16360, double lift6_16361, double f3_16335, double big4_16336) { Globals& G = *now_; 
double u_16362 = Jmod((Jmod((f3_16335 - off3_16356), 1.0) + 1.0), 1.0);
if (((u_16362 >= a2_16357) && (u_16362 < b_16358))) {
return listed({Value((num(({ const Value t17696[] = {Value(x02_16359), Value(x12_16360), Value(((u_16362 - a2_16357) / (b_16358 - a2_16357)))}; call(G.mix3_265, undefined, t17696, uint32_t(3)); })) * big4_16336)), Value(0.0), Value(((u_16362 - a2_16357) / (b_16358 - a2_16357)))});
}
double v_16363 = (((u_16362 < a2_16357) ? ((u_16362 + 1.0) - b_16358) : (u_16362 - b_16358)) / ((1.0 - b_16358) + a2_16357)); double e_16364 = ((v_16363 * v_16363) * (3.0 - (2.0 * v_16363)));
return listed({Value((num(({ const Value t17697[] = {Value(x12_16360), Value(x02_16359), Value(e_16364)}; call(G.mix3_265, undefined, t17697, uint32_t(3)); })) * big4_16336)), Value(((lift6_16361 * num(({ const Value t17698[] = {Value((v_16363 * num(G.PI5_1966)))}; call(G.sin5_1961, undefined, t17698, uint32_t(1)); }))) * big4_16336)), Value((1.0 - v_16363))});
}
// wear4 61640
Value f1186(Value id_16595, Value o_16596) { Globals& G = *now_; if (missing(o_16596)) o_16596 = Value(object()); 
bool kid3_16597 = less(({ const Value t18296 = get(o_16596, NM(152), SITE(11613)); truthy(t18296) ? t18296 : Value(1.0); }), Value(0.8), 0); double cut3_16598 = std::floor((num(({ const Value t18297[] = {id_16595, Value(8101.0)}; call(G.hash_268, undefined, t18297, uint32_t(2)); })) * 6.0)); Value top3_16599 = (equal(get(o_16596, NM(83), SITE(11615)), TX(1086)) ? TX(1085) : ({ const Value t18299 = get(o_16596, NM(13), SITE(11614)); truthy(t18299) ? t18299 : ({ const Value t18298[] = {(kid3_16597 ? G.KIDS_2059 : G.TOPS_2057), id_16595, Value(8102.0)}; call(G.q_2062, undefined, t18298, uint32_t(3)); }); })); Value legs_16600 = ((kid3_16597 && less(({ const Value t18301[] = {id_16595, Value(8103.0)}; call(G.hash_268, undefined, t18301, uint32_t(2)); }), Value(0.5), 0)) ? top3_16599 : ((cut3_16598 == 0.0) ? top3_16599 : ({ const Value t18300[] = {G.LEGS4_2058, id_16595, Value(8104.0)}; call(G.q_2062, undefined, t18300, uint32_t(3)); })));
return made(SHAPE(169), {top3_16599, legs_16600, ({ const Value t18302[] = {G.BOOTS_2060, id_16595, Value(8105.0)}; call(G.q_2062, undefined, t18302, uint32_t(3)); }), ({ const Value t18303[] = {G.PACKS_2061, id_16595, Value(8106.0)}; call(G.q_2062, undefined, t18303, uint32_t(3)); }), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ const Value t18304 = get(o_16596, NM(138), SITE(11616)); truthy(t18304) ? t18304 : ((cut3_16598 == 1.0) ? TX(1087) : Value(0.0)); }), ({ const Value t18305 = get(o_16596, NM(904), SITE(11617)); truthy(t18305) ? t18305 : Value(0.0); }), get(o_16596, NM(789), SITE(11618)), Value((truthy(({ const Value t18308 = get(o_16596, NM(582), SITE(11619)); !truthy(t18308) ? t18308 : Value(less(({ const Value t18307[] = {id_16595, Value(8107.0)}; call(G.hash_268, undefined, t18307, uint32_t(2)); }), Value(0.38), 0)); })) ? (0.5 + (0.22 * num(({ const Value t18306[] = {id_16595, Value(8108.0)}; call(G.hash_268, undefined, t18306, uint32_t(2)); })))) : 0.0)), ({ const Value t18309[] = {(kid3_16597 ? G.KIDS_2059 : G.TOPS_2057), id_16595, Value(8109.0)}; call(G.q_2062, undefined, t18309, uint32_t(3)); }), Value(0.0), Value(0.0), ({ const Value t18311 = ({ const Value t18310 = get(o_16596, NM(794), SITE(11620)); truthy(t18310) ? t18310 : get(o_16596, NM(394), SITE(11621)); }); truthy(t18311) ? t18311 : Value(0.0); }), ({ const Value t18312 = get(o_16596, NM(282), SITE(11622)); truthy(t18312) ? t18312 : Value(0.0); }), made(SHAPE(170), {(less(({ const Value t18314[] = {id_16595, Value(8110.0)}; call(G.hash_268, undefined, t18314, uint32_t(2)); }), Value(0.5), 0) ? legs_16600 : ({ const Value t18313[] = {G.BOOTS_2060, id_16595, Value(8111.0)}; call(G.q_2062, undefined, t18313, uint32_t(3)); })), (((cut3_16598 == 2.0) || kid3_16597) ? ({ const Value t18315[] = {listed({TX(1088), TX(1089), TX(823), TX(1090)}), id_16595, Value(8112.0)}; call(G.q_2062, undefined, t18315, uint32_t(3)); }) : Value(0.0)), ((cut3_16598 == 3.0) ? ({ const Value t18316[] = {G.TOPS_2057, id_16595, Value(8113.0)}; call(G.q_2062, undefined, t18316, uint32_t(3)); }) : Value(0.0)), Value((((cut3_16598 == 1.0) || (cut3_16598 == 4.0)) || (cut3_16598 == 5.0))), Value((cut3_16598 == 4.0))})});
}
// function 61995
Value w1200(const Call& c) { (void)c;   const Value c2_16647 = c.fn->held_()[0];  const Value t18829 = listOf(c[0]); Value V5_16705 = element(t18829, 0.0); Value x_16706 = element(t18829, 1.0); Value y_16707 = element(t18829, 2.0); Value e_16708 = c[1]; 
return ({ const Value t18830 = c2_16647; const Value t18831 = element(t18830, (truthy(e_16708) ? TX(257) : TX(258))); ({ const Value t18832[] = {({ const Value t18833 = V5_16705; ({ const Value t18834[] = {x_16706}; invoke(t18833, NM(481), SITE(11916), t18834, uint32_t(1)); }); }), ({ const Value t18835 = V5_16705; ({ const Value t18836[] = {y_16707, x_16706}; invoke(t18835, NM(485), SITE(11917), t18836, uint32_t(2)); }); })}; call(t18831, t18830, t18832, uint32_t(2)); }); });
}
// function 62176
Value w1221(const Call& c) { (void)c;   const Value x_16801 = c.fn->held_()[0]; const Value w_16803 = c.fn->held_()[1]; const Value m3_16805 = c.fn->held_()[2]; const Value y_16802 = c.fn->held_()[3]; const Value h4_16804 = c.fn->held_()[4];  Value __16806 = c[0]; Value e_16807 = c[1]; 
return listed({listed({add(x_16801, Value(((num(add(e_16807, Value(1.0))) * num(w_16803)) / num(m3_16805)))), y_16802}), listed({add(x_16801, Value(((num(add(e_16807, Value(1.0))) * num(w_16803)) / num(m3_16805)))), add(y_16802, h4_16804)})});
}
// function 63707
Value w1316(const Call& c) { (void)c;   const Value K2_17234 = c.fn->held_()[0];  Value q2_17302 = c[0]; 
return ({ Value t19938 = get(K2_17234, NM(508), SITE(12680)); element(t19938, element(q2_17302, 0.0)); });
}
// function 64213
static Sleeper g1352(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17492 = c[0]; 
Value a2_17493 = ({ const Value t20625 = S44_17492; ({ const Value t20626[] = {({ const Value t20627 = S44_17492; ({ const Value t20628[] = {TX(53), TX(1345), TX(1122)}; invoke(t20627, NM(1137), SITE(13009), t20628, uint32_t(3)); }); }), ({ const Value t20629 = S44_17492; ({ const Value t20630[] = {TX(13), TX(9)}; invoke(t20629, NM(1137), SITE(13010), t20630, uint32_t(2)); }); })}; invoke(t20625, NM(1138), SITE(13011), t20626, uint32_t(2)); }); });
(void)({ const double t20631 = 1.0; set(a2_17493, NM(788), Value(t20631), SITE(13012)); t20631; });
(void)({ const Value t20632 = TX(1387); set(a2_17493, NM(84), t20632, SITE(13013)); t20632; });
(void)({ const Value t20634 = ({ const Value t20633 = TX(1388); set(a2_17493, NM(361), t20633, SITE(13014)); t20633; }); set(a2_17493, NM(698), t20634, SITE(13015)); t20634; });
(void)(co_await Each{({ const Value t20635 = a2_17493; ({ const Value t20636[] = {get(S44_17492, NM(7), SITE(13016)), get(S44_17492, NM(522), SITE(13017)), made(SHAPE(276), {Value(true), Value(0.9)})}; invoke(t20635, NM(1136), SITE(13018), t20636, uint32_t(3)); }); })});
Value c2_17494 = ({ const Value t20637 = S44_17492; ({ const Value t20638[] = {TX(1387), add(get(S44_17492, NM(7), SITE(13019)), Value(0.7)), get(S44_17492, NM(522), SITE(13020))}; invoke(t20637, NM(411), SITE(13021), t20638, uint32_t(3)); }); });
(void)({ const Value t20639 = ({ 0.0; undefined; }); set(a2_17493, NM(84), t20639, SITE(13022)); t20639; });
(void)({ const double t20640 = 0.0; set(a2_17493, NM(698), Value(t20640), SITE(13023)); t20640; });
{ double i_17495 = 0.0;
for (; (i_17495 < 5.0); (i_17495 = (i_17495 + 1.0))) {
{
(void)(co_await Each{({ const Value t20642 = a2_17493; ({ const Value t20643[] = {TX(117), Value(1.3), made(SHAPE(277), {Value(1.0), TX(1262)})}; invoke(t20642, NM(1140), SITE(13024), t20643, uint32_t(3)); }); })});
(void)({ const Value t20644 = S44_17492; ({ const Value t20645[] = {TX(1389), Value((-20.0)), c2_17494}; invoke(t20644, NM(1122), SITE(13025), t20645, uint32_t(3)); }); });
}
} }
(void)(co_await Each{({ const Value t20646 = a2_17493; ({ const Value t20647[] = {TX(1136), Value(1.6)}; invoke(t20646, NM(1140), SITE(13026), t20647, uint32_t(2)); }); })});
(void)({ const bool t20648 = true; set(c2_17494, NM(1144), Value(t20648), SITE(13027)); t20648; });
(void)({ const Value t20649 = TX(1387); set(a2_17493, NM(84), t20649, SITE(13028)); t20649; });
(void)({ const Value t20651 = ({ const Value t20650 = TX(1388); set(a2_17493, NM(361), t20650, SITE(13029)); t20650; }); set(a2_17493, NM(698), t20651, SITE(13030)); t20651; });
(void)(co_await Each{({ const Value t20652 = a2_17493; ({ const Value t20653[] = {Value(6.0), made(SHAPE(278), {Value(true)})}; invoke(t20652, NM(606), SITE(13031), t20653, uint32_t(2)); }); })});
(void)({ const Value t20654 = ({ 0.0; undefined; }); set(a2_17493, NM(84), t20654, SITE(13032)); t20654; });
(void)({ const double t20655 = 0.0; set(a2_17493, NM(698), Value(t20655), SITE(13033)); t20655; });
(void)(co_await Each{({ const Value t20656 = a2_17493; ({ const Value t20657[] = {TX(1212), Value(2.0)}; invoke(t20656, NM(1140), SITE(13034), t20657, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20658 = a2_17493; invoke(t20658, NM(143), SITE(13035), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1352(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1352(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64428
static Sleeper g1392(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17576 = c[0]; 
Value L5_17577 = listed({listed({TX(1203), TX(1203)}), listed({TX(1076), TX(1076)}), listed({TX(1425), TX(1425)})}); Value l_17578 = ({ const Value t21102[] = {S44_17576, Value(function(w1393, "", 1, {}, 2)), Value(3.0)}; call(G.group2_2155, undefined, t21102, uint32_t(3)); });
(void)({ const Value t21103 = l_17578; ({ const Value t21104[] = {Value(function(w1394, "", 2, {L5_17577}, 2))}; invoke(t21103, NM(21), SITE(13333), t21104, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21105 = S44_17576; ({ Arr* t21106 = array(1); spread(t21106, ({ const Value t21107 = l_17578; ({ const Value t21108[] = {Value(function(w1395, "", 2, {S44_17576}, 2))}; invoke(t21107, NM(16), SITE(13334), t21108, uint32_t(1)); }); })); const Value t21106r = invoke(t21105, NM(292), SITE(13335), t21106->a, uint32_t(t21106->n)); keep(t21106); t21106r; }); })});
(void)({ const Value t21109 = l_17578; ({ const Value t21110[] = {Value(function(w1396, "", 2, {L5_17577}, 2))}; invoke(t21109, NM(21), SITE(13336), t21110, uint32_t(1)); }); });
Value o_17579 = ({ const Value t21111 = S44_17576; ({ const Value t21112[] = {TX(1426), element(l_17578, 1.0), Value((-12.0))}; invoke(t21111, NM(1153), SITE(13337), t21112, uint32_t(3)); }); }); Value c2_17580 = Value(array());
{ Box* i_17588 = box(Value(0.0));
for (bool t21113 = false;; t21113 = true) { if (t21113) { i_17588 = box(i_17588->v); (i_17588->v = Value((num(i_17588->v) + 1.0)));
 } if (!less(i_17588->v, Value(4.0), 0)) break;
(void)({ const Value t21114 = c2_17580; ({ const Value t21115[] = {({ const Value t21116 = S44_17576; ({ const Value t21117[] = {({ const Value t21118 = Value(function(w1397, "", 0, {S44_17576, Value(reinterpret_cast<uint64_t>(i_17588), 0)}, 0)); call(t21118, undefined, nullptr, uint32_t(0)); })}; invoke(t21116, NM(453), SITE(13338), t21117, uint32_t(1)); }); })}; invoke(t21114, NM(2), SITE(13339), t21115, uint32_t(1)); }); });
} }
(void)(co_await Each{({ const Value t21119 = S44_17576; ({ const Value t21120[] = {({ const Value t21121 = S44_17576; ({ const Value t21122[] = {Value(40.0), Value(55.0)}; invoke(t21121, NM(126), SITE(13340), t21122, uint32_t(2)); }); })}; invoke(t21119, NM(1079), SITE(13341), t21120, uint32_t(1)); }); })});
(void)call(o_17579, undefined, nullptr, uint32_t(0));
(void)({ const Value t21123 = S44_17576; ({ const Value t21124[] = {TX(1239), Value((-14.0)), element(l_17578, 0.0)}; invoke(t21123, NM(1122), SITE(13342), t21124, uint32_t(3)); }); });
(void)({ const Value t21125 = l_17578; ({ const Value t21126[] = {Value(function(w1398, "", 1, {}, 2))}; invoke(t21125, NM(21), SITE(13343), t21126, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21127 = S44_17576; ({ Arr* t21128 = array(1); spread(t21128, ({ const Value t21129 = l_17578; ({ const Value t21130[] = {Value(function(w1399, "", 1, {}, 2))}; invoke(t21129, NM(16), SITE(13344), t21130, uint32_t(1)); }); })); const Value t21128r = invoke(t21127, NM(292), SITE(13345), t21128->a, uint32_t(t21128->n)); keep(t21128); t21128r; }); })});
(void)(co_await Each{({ const Value t21131 = S44_17576; ({ const Value t21132[] = {Value(function(w1400, "", 0, {c2_17580}, 2)), Value(40.0)}; invoke(t21131, NM(1151), SITE(13346), t21132, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21133 = S44_17576; ({ Arr* t21134 = array(1); spread(t21134, ({ const Value t21135 = l_17578; ({ const Value t21136[] = {Value(function(w1402, "", 1, {}, 2))}; invoke(t21135, NM(16), SITE(13347), t21136, uint32_t(1)); }); })); const Value t21134r = invoke(t21133, NM(292), SITE(13348), t21134->a, uint32_t(t21134->n)); keep(t21134); t21134r; }); })});
co_return undefined;
}
Value w1392(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1392(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64855
static Sleeper g1466(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17725 = c[0]; 
Value l_17726 = ({ const Value t22010[] = {S44_17725, listed({TX(53), TX(1121)}), Value(3.0)}; call(G.group2_2155, undefined, t22010, uint32_t(3)); });
(void)({ const Value t22011 = l_17726; ({ const Value t22012[] = {Value(function(w1467, "", 1, {}, 2))}; invoke(t22011, NM(21), SITE(13965), t22012, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22013 = S44_17725; ({ Arr* t22014 = array(1); spread(t22014, ({ const Value t22015 = l_17726; ({ const Value t22016[] = {Value(function(w1468, "", 2, {S44_17725}, 2))}; invoke(t22015, NM(16), SITE(13966), t22016, uint32_t(1)); }); })); const Value t22014r = invoke(t22013, NM(292), SITE(13967), t22014->a, uint32_t(t22014->n)); keep(t22014); t22014r; }); })});
for (Walk t22017(listed({TX(1181), TX(1492), TX(1263), TX(1492), TX(699), TX(1181), TX(1367)})); t22017.next();) { Value p_17730 = t22017.now();
{
Value d_17731 = ({ const Value t22018 = S44_17725; ({ const Value t22019[] = {Value((-1.0)), Value(1.0)}; invoke(t22018, NM(1137), SITE(13968), t22019, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22020 = S44_17725; ({ Arr* t22021 = array(1); spread(t22021, ({ const Value t22022 = l_17726; ({ const Value t22023[] = {Value(function(w1469, "", 1, {p_17730, d_17731}, 2))}; invoke(t22022, NM(16), SITE(13969), t22023, uint32_t(1)); }); })); const Value t22021r = invoke(t22020, NM(292), SITE(13970), t22021->a, uint32_t(t22021->n)); keep(t22021); t22021r; }); })});
}
}
(void)(co_await Each{({ const Value t22024 = S44_17725; ({ Arr* t22025 = array(1); spread(t22025, ({ const Value t22026 = l_17726; ({ const Value t22027[] = {Value(function(w1470, "", 1, {}, 2))}; invoke(t22026, NM(16), SITE(13971), t22027, uint32_t(1)); }); })); const Value t22025r = invoke(t22024, NM(292), SITE(13972), t22025->a, uint32_t(t22025->n)); keep(t22025); t22025r; }); })});
co_return undefined;
}
Value w1466(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1466(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65044
Value w1497(const Call& c) { (void)c;     Value q2_17794 = c[0]; 
return Value(({ const bool t22431 = true; set(q2_17794, NM(1144), Value(t22431), SITE(14270)); t22431; }));
}
// function 66210
Value w1639(const Call& c) { (void)c;   const Value S44_18112 = c.fn->held_()[0];   
return ({ const bool t25010 = less(get(get(S44_18112, NM(219), SITE(15997)), NM(1162), SITE(15998)), Value(0.4), 1); t25010 ? Value(t25010) : get(get(S44_18112, NM(219), SITE(15999)), NM(1023), SITE(16000)); });
}
// function 66674
static Sleeper g1697(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value k_18240 = c.fn->held_()[0]; const Value q2_18243 = c.fn->held_()[1]; const Value i_18244 = c.fn->held_()[2]; const Value S44_18237 = c.fn->held_()[3]; const Value T6_18239 = c.fn->held_()[4];  
bool flies_18245 = (equal(k_18240, TX(1454)) || equal(k_18240, TX(1018))); Value X_18246 = get(q2_18243, NM(7), SITE(16548));
if (flies_18245) {
{
(void)({ const Value t25843 = add(add(X_18246, Value(11.0)), i_18244); set(q2_18243, NM(7), t25843, SITE(16549)); t25843; });
(void)({ const double t25844 = 5.0; set(q2_18243, NM(145), Value(t25844), SITE(16550)); t25844; });
(void)({ const double t25845 = (-1.0); set(q2_18243, NM(370), Value(t25845), SITE(16551)); t25845; });
(void)(co_await Each{({ const Value t25846 = q2_18243; ({ const Value t25847[] = {X_18246, Value(0.0), made(SHAPE(343), {Value(true)})}; invoke(t25846, NM(1155), SITE(16552), t25847, uint32_t(3)); }); })});
}
} else {
{
(void)({ const Value t25849 = ({ Value t25848 = add(element(get(S44_18237, NM(545), SITE(16553)), 1.0), Value(1.0)); add(t25848, Value((num(i_18244) * 0.7))); }); set(q2_18243, NM(7), t25849, SITE(16554)); t25849; });
(void)(co_await Each{({ const Value t25850 = q2_18243; ({ const Value t25851[] = {X_18246, get(q2_18243, NM(522), SITE(16555)), made(SHAPE(271), {Value(1.0)})}; invoke(t25850, NM(1136), SITE(16556), t25851, uint32_t(3)); }); })});
}
}
{ double n3_18247 = 0.0;
for (; (n3_18247 < 5.0); (n3_18247 = (n3_18247 + 1.0))) {
{
(void)(co_await Each{({ const Value t25853 = q2_18243; ({ const Value t25854[] = {({ Value t25857 = add(get(T6_18239, NM(7), SITE(16557)), Value(1.4)); add(t25857, ({ const Value t25855 = S44_18237; ({ const Value t25856[] = {Value(0.0), Value(1.4)}; invoke(t25855, NM(126), SITE(16558), t25856, uint32_t(2)); }); })); }), Value(({ double t25858 = (G.TZ_2128 - 0.5); (t25858 + (num(i_18244) * 0.14)); })), made(SHAPE(271), {Value(0.6)})}; invoke(t25853, NM(1136), SITE(16559), t25854, uint32_t(3)); }); })});
(void)({ const double t25859 = 1.0; set(q2_18243, NM(1001), Value(t25859), SITE(16560)); t25859; });
(void)(co_await Each{({ const Value t25860 = S44_18237; ({ const Value t25861[] = {({ const Value t25862 = S44_18237; ({ const Value t25863[] = {Value(1.0), Value(2.5)}; invoke(t25862, NM(126), SITE(16561), t25863, uint32_t(2)); }); })}; invoke(t25860, NM(1079), SITE(16562), t25861, uint32_t(1)); }); })});
(void)({ const double t25864 = 0.0; set(q2_18243, NM(1001), Value(t25864), SITE(16563)); t25864; });
}
} }
if (flies_18245) {
{
(void)(co_await Each{({ const Value t25865 = q2_18243; ({ const Value t25866[] = {add(get(q2_18243, NM(7), SITE(16564)), Value(13.0)), Value(7.0), made(SHAPE(344), {Value(false)})}; invoke(t25865, NM(1155), SITE(16565), t25866, uint32_t(3)); }); })});
(void)({ const bool t25867 = true; set(q2_18243, NM(1144), Value(t25867), SITE(16566)); t25867; });
}
} else {
(void)(co_await Each{({ const Value t25868 = q2_18243; ({ const Value t25869[] = {Value(1.0), made(SHAPE(271), {Value(1.6)})}; invoke(t25868, NM(143), SITE(16567), t25869, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1697(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1697(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66968
Value w1736(const Call& c) { (void)c;   const Value S44_18347 = c.fn->held_()[0];  Value a2_18353 = c[0]; Value i_18354 = c[1]; 
return ({ const Value t26522 = S44_18347; ({ const Value t26523[] = {TX(775), get(a2_18353, NM(7), SITE(16973)), Value((num(get(S44_18347, NM(522), SITE(16974))) - 0.04)), made(SHAPE(345), {(truthy(i_18354) ? TX(1280) : TX(1398)), ({ const Value t26524 = S44_18347; ({ const Value t26525[] = {Value(0.6)}; invoke(t26524, NM(124), SITE(16975), t26525, uint32_t(1)); }); })})}; invoke(t26522, NM(411), SITE(16976), t26523, uint32_t(4)); }); });
}
// function 69701
Value w1927(const Call& c) { (void)c;   const Value last4_18997 = c.fn->held_()[0];  Value q2_19023 = c[0]; 
return Value(((num(q2_19023) * num(last4_18997)) > 0.0));
}
// heaps 73041
Value w1976(const Call& c) { Globals& G = *now_; (void)c;     Value W9_19374 = c[0]; Value o_19375 = c[1]; Value seed2_19376 = c[2]; Value ph_19377 = c[3]; const Value t30969 = c[4]; needObject(t30969); Value t30970 = get(t30969, NM(191), SITE(20203)); if (t30970.undef()) t30970 = Value(0.06); Value foot8_19378 = t30970; Value t30971 = get(t30969, NM(212), SITE(20204)); if (t30971.undef()) t30971 = Value(1.0); Value flat12_19379 = t30971; Value t30972 = get(t30969, NM(92), SITE(20205)); if (t30972.undef()) t30972 = Value(0.5); Value rough_19380 = t30972; Value t30973 = get(t30969, NM(211), SITE(20206)); if (t30973.undef()) t30973 = Value(0.3); Value soft9_19381 = t30973; Value t30974 = get(t30969, NM(285), SITE(20207)); if (t30974.undef()) t30974 = Value(2.2); Value fine2_19382 = t30974; Value t30975 = get(t30969, NM(1238), SITE(20208)); if (t30975.undef()) t30975 = Value(0.1); Value wisp_19383 = t30975; Value t30976 = get(t30969, NM(65), SITE(20209)); if (t30976.undef()) t30976 = Value(0.55); Value dark5_19384 = t30976; Value t30977 = get(t30969, NM(227), SITE(20210)); if (t30977.undef()) t30977 = Value(1.0); Value high4_19385 = t30977; Value t30978 = get(t30969, NM(1239), SITE(20211)); if (t30978.undef()) t30978 = Value(0.3); Value melt_19386 = t30978; Value t30979 = get(t30969, NM(1240), SITE(20212)); if (t30979.undef()) t30979 = Value(0.1); Value fray_19387 = t30979; Value t30980 = get(t30969, NM(196), SITE(20213)); if (t30980.undef()) t30980 = Value(1.0); Value bump3_19388 = t30980; Value t30981 = get(t30969, NM(1241), SITE(20214)); if (t30981.undef()) t30981 = Value(0.05); Value knit_19389 = t30981; 
Value ox_19390 = ({ const Value t30982[] = {seed2_19376, Value(1.0)}; call(G.hash_268, undefined, t30982, uint32_t(2)); }); Value oy_19391 = ({ Value t30984 = ({ const Value t30983[] = {seed2_19376, Value(2.0)}; call(G.hash_268, undefined, t30983, uint32_t(2)); }); add(t30984, Value((num(ph_19377) * 0.012))); }); Value near14_19392 = Value(array());
Box* row9_19393 = box(Value((-1.0)));
return Value(function(w1977, "", 2, {Value(reinterpret_cast<uint64_t>(row9_19393), 0), near14_19392, o_19375, flat12_19379, ox_19390, oy_19391, knit_19389, melt_19386, foot8_19378, fine2_19382, rough_19380, wisp_19383, fray_19387, soft9_19381, bump3_19388, dark5_19384, high4_19385}, 2));
}
// is 74055
Value f1996(Value k_19950, Value R6_19916) { 
return (truthy(get(R6_19916, NM(1290), SITE(20558))) ? ({ const Value t32045 = R6_19916; ({ const Value t32046[] = {k_19950}; invoke(t32045, NM(1290), SITE(20557), t32046, uint32_t(1)); }); }) : Value((truthy(element(R6_19916, k_19950)) ? 1.0 : 0.0)));
}
// function 79284
Value w2090(const Call& c) { Globals& G = *now_; (void)c;   const double base11_20730 = num(c.fn->held_()[0]); const double mid6_20702 = num(c.fn->held_()[1]); const Value dip2_20701 = c.fn->held_()[2]; const Value sd_20699 = c.fn->held_()[3]; Box* e_20729 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value m3_20689 = c.fn->held_()[5];  Value p_20732 = c[0]; 
return Value(({ Value t33668 = element(p_20732, 1.0); (num(t33668) - (({ double t33667 = (base11_20730 + ((num(element(p_20732, 3.0)) - mid6_20702) * num(dip2_20701))); (t33667 + (0.5 * num(({ const Value t33665[] = {sd_20699, Value(995.0), Value(({ double t33666 = (num(element(p_20732, 3.0)) / 14.0); (t33666 + (num(e_20729->v) * 0.3)); }))}; call(G.noise_269, undefined, t33665, uint32_t(3)); })))); }) * num(m3_20689))); }));
}
// function 80020
Value w2141(const Call& c) { (void)c;   const Value q2_21116 = c.fn->held_()[0];  Value v_21119 = c[0]; Value i_21120 = c[1]; 
return Value((num(v_21119) * num(element(get(q2_21116, NM(116), SITE(22070)), i_21120))));
}
// function 80053
Value w2143(const Call& c) { (void)c;   const Value m3_21132 = c.fn->held_()[0];  Value v_21138 = c[0]; Value i_21139 = c[1]; 
return Value(((num(v_21138) * Jround((num(element(get(m3_21132, NM(116), SITE(22071)), i_21139)) * 24.0))) / 24.0));
}
// e 80333
double f2194(Value i_21414, Value Q6_21297) { 
return Jmax(0.16, (num(get(element(Q6_21297, i_21414), NM(1430), SITE(22298))) * 0.36));
}
// pole3 80508
Value f2234(Value z_21565, Value X_21566, double high4_21567, double arm3_21568, Value out10_21541, Value f3_21550, Value dz_21551, Value PX_21543, Value PY_21544, Value world_21545, Value mixc18_21547, Value L5_21548, Value kind3_21556, Value smear_21555, Value css12_21546, Value c2_21542, Value BLACK23_21552, Value now4_21561) { 
return ({ const Value t34798 = out10_21541; ({ const Value t34799[] = {listed({z_21565, Value(function(w2235, "", 0, {f3_21550, z_21565, dz_21551, PX_21543, X_21566, PY_21544, world_21545, mixc18_21547, L5_21548, kind3_21556, smear_21555, css12_21546, c2_21542, Value(high4_21567), Value(arm3_21568), BLACK23_21552, now4_21561}, 2))})}; invoke(t34798, NM(2), SITE(22439), t34799, uint32_t(1)); }); });
}
// function 82149
Value w2276(const Call& c) { Globals& G = *now_; (void)c;   const Value l_22145 = c.fn->held_()[0];  Value q2_22147 = c[0]; 
return ({ const Value t35916 = ({ const Value t35913 = G.DOGGY_2690; ({ const Value t35914[] = {get(q2_22147, NM(91), SITE(22903))}; invoke(t35913, NM(84), SITE(22904), t35914, uint32_t(1)); }); }); !truthy(t35916) ? t35916 : Value((std::fabs(({ Value t35915 = get(q2_22147, NM(103), SITE(22905)); (num(t35915) - num(get(get(l_22145, NM(843), SITE(22906)), NM(103), SITE(22907)))); })) < 130.0)); });
}
// function 84452
Value w2425(const Call& c) { (void)c;     Value w2_23569 = c[0]; 
return get(w2_23569, NM(69), SITE(25324));
}
// h5 84926
double f2445(double k2_23780, double gy_23762, Value M1_23763) { 
return (gy_23762 + ((num(element(M1_23763, 1.0)) - gy_23762) * k2_23780));
}
// dust2 85328
Value f2474(Value X_24000, Value H7_24001, Value z_24002, Value dir_24003, Value n3_24004, Value long5_24005, Value tall2_24006, Value a0_24007, Value fast_24008, Box* f3_22179, Box* dz_22171, Box* time_22173, Box* c2_22158, Box* PX_22194, Box* PY_22195, Box* tone3_22259, Box* L5_22216, Box* here3_22186, Box* carX_22189, Box* s2_22181, Box* yh_22191, Box* H0_22188, Box* ground8_22252, Box* airy2_22257, Value st6_22161) { Globals& G = *now_; if (missing(fast_24008)) fast_24008 = Value(5.0); 
double m3_24009 = (num(f3_22179->v) / num(add(z_24002, dz_22171->v)));
{ double j_24010 = 0.0;
for (; less(Value(j_24010), n3_24004, 0); (j_24010 = (j_24010 + 1.0))) {
{
double go4_24011 = ({ double t41229 = ((num(time_22173->v) * num(fast_24008)) / num(long5_24005)); (t41229 + (j_24010 / num(n3_24004))); }); Value a2_24012 = ({ Value t41232 = ({ const Value t41230[] = {Value(go4_24011)}; call(G.frac__2706, undefined, t41230, uint32_t(1)); }); add(t41232, Value((((num(({ const Value t41231[] = {Value(j_24010), Value(78.0), Value(std::floor(go4_24011))}; call(G.hash_268, undefined, t41231, uint32_t(3)); })) - 0.5) * 0.8) / num(n3_24004)))); });
if ((less(a2_24012, Value(0.0), 0) || less(a2_24012, Value(1.0), 1))) {
continue;
}
double X12_24013 = (num(X_24000) - ((num(dir_24003) * num(a2_24012)) * num(long5_24005)));
double r4_24014 = (({ double t41234 = Jmin(0.9, (0.12 + (num(tall2_24006) * 0.5))); (t41234 + ({ double t41233 = (num(tall2_24006) * 0.7); (t41233 * Jpow(num(a2_24012), 0.7)); })); }) * m3_24009);
for (Walk t41235(listed({Value(0.0), Value(1.0), Value(2.0)})); t41235.next();) { Value e_24015 = t41235.now();
(void)({ Value t41246 = c2_22158->v; double t41247 = ({ Value t41236 = f2590(Value(X12_24013), z_24002, carX_22189, s2_22181, f3_22179, dz_22171); (num(t41236) - (((((num(dir_24003) * num(e_24015)) * num(long5_24005)) / num(n3_24004)) / 3.0) * m3_24009)); }); double t41248 = ({ double t41240 = f2591(({ const Value t41237[] = {Value(X12_24013)}; call(H7_24001, undefined, t41237, uint32_t(1)); }), z_24002, yh_22191, H0_22188, f3_22179, dz_22171); (t41240 - Jmax((r4_24014 * 0.72), ((0.35 + ({ double t41239 = (num(a2_24012) * num(tall2_24006)); (t41239 * (0.55 + (0.5 * num(({ const Value t41238[] = {Value(j_24010), e_24015, Value(77.0)}; call(G.hash_268, undefined, t41238, uint32_t(3)); }))))); })) * m3_24009))); }); double t41249 = (r4_24014 * (1.0 - (0.14 * num(e_24015)))); Value t41250 = ({ const Value t41241[] = {f2611(z_24002, undefined, ground8_22252, L5_22216, airy2_22257, st6_22161, here3_22186), ({ const Value t41242[] = {get(L5_22216->v, NM(506), SITE(26141)), G.WARM11_2652, Value(0.15)}; call(G.mixc3_2577, undefined, t41242, uint32_t(3)); }), Value(0.55)}; call(G.mixc3_2577, undefined, t41241, uint32_t(3)); }); double t41251 = ({ double t41245 = ({ double t41244 = ({ double t41243 = (num(a0_24007) * 0.85); (t41243 * (1.0 - num(a2_24012))); }); (t41244 * Jmin(1.0, (num(a2_24012) * 14.0))); }); (t41245 * (1.0 - num(get(here3_22186->v, NM(729), SITE(26142))))); }); f417(t41246, Value(t41247), Value(t41248), t41249, t41250, Value(t41251), add(Value(j_24010), e_24015)); });
}
}
} }
return undefined;
}
Value w2474(const Call& c) { (void)c; Box* f3_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_22171 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* time_22173 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_22158 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PX_22194 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_22195 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* tone3_22259 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L5_22216 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* here3_22186 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* carX_22189 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_22181 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_22191 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_22188 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* ground8_22252 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* airy2_22257 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value st6_22161 = c.fn->held_()[15]; return Value(f2474(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], f3_22179, dz_22171, time_22173, c2_22158, PX_22194, PY_22195, tone3_22259, L5_22216, here3_22186, carX_22189, s2_22181, yh_22191, H0_22188, ground8_22252, airy2_22257, st6_22161)); }
// function 86049
Value w2529(const Call& c) { (void)c;   Box* X_24321 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_24332 = c[0]; 
return Value((((equal(get(i_24332, NM(83), SITE(26594)), TX(61)) || equal(get(i_24332, NM(83), SITE(26595)), TX(592))) && ({ Value t42067 = X_24321->v; less(t42067, Value((num(get(i_24332, NM(103), SITE(26596))) - 5.0)), 1); })) && ({ Value t42068 = X_24321->v; less(t42068, add(get(i_24332, NM(101), SITE(26597)), Value(5.0)), 0); })));
}
// now4 82265
Value f2603(Value q2_24811, Box* doy_22205) { 
return (equal(Value(kindOf(q2_24811)), TX(505)) ? ({ const Value t43267[] = {doy_22205->v}; call(q2_24811, undefined, t43267, uint32_t(1)); }) : q2_24811);
}
Value w2603(const Call& c) { (void)c; Box* doy_22205 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2603(c[0], doy_22205)); }
// footAt2 90347
Value f2797(Value i_25786, Value i0_25763, Value feet4_25777, Value Rw_25776, Value K2_25760, Value n3_25761, Value z_25762) { Globals& G = *now_; 
double u_25787 = (num(add(i0_25763, i_25786)) / 32.0); double b_25788 = std::floor(u_25787);
return ({ const Value t44901[] = {f2796(b_25788, feet4_25777, Rw_25776, K2_25760, n3_25761, z_25762), f2796((b_25788 + 1.0), feet4_25777, Rw_25776, K2_25760, n3_25761, z_25762), Value((u_25787 - b_25788))}; call(G.mix3_265, undefined, t44901, uint32_t(3)); });
}
// function 91570
Value w2831(const Call& c) { (void)c;   Box* i_26004 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value chapel_26008 = c.fn->held_()[1]; const Value q2_26009 = c.fn->held_()[2]; const Value world_25986 = c.fn->held_()[3];  Value n3_26012 = c[0]; 
return (equal(i_26004->v, chapel_26008) ? (equal(n3_26012, Value(2.0)) ? Value(0.9) : f2829(n3_26012, world_25986, i_26004)) : (equal(n3_26012, Value(2.0)) ? get(q2_26009, NM(152), SITE(28754)) : (equal(n3_26012, Value(5.0)) ? ({ const Value t45293 = get(q2_26009, NM(1644), SITE(28755)); !t45293.none() ? t45293 : f2829(Value(5.0), world_25986, i_26004); }) : (equal(n3_26012, get(q2_26009, NM(91), SITE(28757))) ? get(q2_26009, NM(81), SITE(28756)) : f2829(n3_26012, world_25986, i_26004)))));
}
// function 91963
Value w2850(const Call& c) { (void)c;   const Value c2_26129 = c.fn->held_()[0];  const Value t45700 = listOf(c[0]); Value x_26145 = element(t45700, 0.0); Value y_26146 = element(t45700, 1.0); Value e_26147 = c[1]; 
return ({ const Value t45701 = c2_26129; const Value t45702 = element(t45701, (truthy(e_26147) ? TX(257) : TX(258))); ({ const Value t45703[] = {x_26145, y_26146}; call(t45702, t45701, t45703, uint32_t(2)); }); });
}
// smoke3 100310
Value f3071(Value S44_27742, double x_27743, double y_27744, double tall2_27745, double al_27746) { Globals& G = *now_; if (missing(tall2_27745)) tall2_27745 = 4.0; if (missing(al_27746)) al_27746 = 0.18; 
const Value t48991 = S44_27742; needObject(t48991); Value K2_27747 = get(t48991, NM(1204), SITE(30940)); Value P15_27748 = get(t48991, NM(887), SITE(30941)); Value c2_27749 = get(K2_27747, NM(186), SITE(30942)); double w_27750 = ((-num(({ const Value t48992 = get(get(K2_27747, NM(504), SITE(30943)), NM(505), SITE(30944)); truthy(t48992) ? t48992 : Value(0.0); }))) * 0.22);
if (less(get(S44_27742, NM(143), SITE(30945)), Value(0.1), 0)) {
return undefined;
}
{ double e_27751 = 0.0;
for (; (e_27751 < 5.0); (e_27751 = (e_27751 + 1.0))) {
{
const Value t48995 = listOf(({ Value t48994 = get(K2_27747, NM(507), SITE(30946)); f380(t48994, Value(0.16), Value(e_27751), Value(((x_27743 * 13.0) + 400.0))); })); Value u_27752 = element(t48995, 0.0); Value r4_27753 = element(t48995, 1.0);
(void)({ Value t49010 = ({ const Value t48996 = P15_27748; ({ const Value t48997[] = {Value(({ double t49001 = ({ double t48999 = (x_27743 + (((w_27750 * num(u_27752)) * num(u_27752)) * 2.0)); (t48999 + ((0.3 * (num(({ const Value t48998[] = {Value(1.0)}; call(r4_27753, undefined, t48998, uint32_t(1)); })) - 0.5)) * num(u_27752))); }); (t49001 + (0.25 * num(({ const Value t49000[] = {Value(e_27751), Value(3.0), Value((num(get(K2_27747, NM(507), SITE(30947))) * 0.5))}; call(G.noise_269, undefined, t49000, uint32_t(3)); })))); }))}; invoke(t48996, NM(481), SITE(30948), t48997, uint32_t(1)); }); }); Value t49011 = ({ const Value t49002 = P15_27748; ({ const Value t49003[] = {Value((y_27744 + (num(u_27752) * tall2_27745)))}; invoke(t49002, NM(485), SITE(30949), t49003, uint32_t(1)); }); }); double t49012 = ({ double t49005 = (0.2 + (num(u_27752) * (0.6 + (0.5 * num(({ const Value t49004[] = {Value(2.0)}; call(r4_27753, undefined, t49004, uint32_t(1)); })))))); (t49005 * num(get(S44_27742, NM(302), SITE(30950)))); }); Value t49013 = ({ const Value t49006 = K2_27747; ({ const Value t49007[] = {get(get(K2_27747, NM(207), SITE(30951)), NM(506), SITE(30952)), G.WHITE13_3157, Value((0.4 * num(get(get(K2_27747, NM(207), SITE(30953)), NM(502), SITE(30954)))))}; invoke(t49006, NM(480), SITE(30955), t49007, uint32_t(3)); }); }); double t49014 = ({ double t49009 = ({ double t49008 = ((1.3 * al_27746) * num(get(S44_27742, NM(143), SITE(30956)))); (t49008 * Jmin(1.0, (num(u_27752) * 6.0))); }); (t49009 * Jpow((1.0 - num(u_27752)), 1.3)); }); f417(c2_27749, t49010, t49011, t49012, t49013, Value(t49014), Value(e_27751)); });
}
} }
return undefined;
}
// function 100328
Value w3074(const Call& c) { (void)c;   const double X_27769 = num(c.fn->held_()[0]); const Value o_27755 = c.fn->held_()[1]; const Value G23_27763 = c.fn->held_()[2];  Value q2_27782 = c[0]; 
return Value(((equal(get(q2_27782, NM(83), SITE(31014)), TX(587)) && less(get(q2_27782, NM(522), SITE(31015)), Value(70.0), 0)) && ({ double t49070 = std::fabs((X_27769 - num(get(q2_27782, NM(103), SITE(31016))))); less(Value(t49070), ({ Value t49069 = ({ const Value t49068 = get(o_27755, NM(359), SITE(31017)); !t49068.none() ? t49068 : Value(9.0); }); add(t49069, Value((num(G23_27763) / 2.0))); }), 0); })));
}
// water3 101617
Value f3124(Value K2_28138) { Globals& G = *now_; 
const Value t49825 = K2_28138; needObject(t49825); Value c2_28139 = get(t49825, NM(186), SITE(31421)); Value L5_28140 = get(t49825, NM(207), SITE(31422)); Value world_28141 = get(t49825, NM(515), SITE(31423)); Value PX_28142 = get(t49825, NM(523), SITE(31424)); Value PY_28143 = get(t49825, NM(524), SITE(31425)); Value css12_28144 = get(t49825, NM(479), SITE(31426)); Value mixc18_28145 = get(t49825, NM(480), SITE(31427)); Value tone3_28146 = get(t49825, NM(372), SITE(31428)); Value box11_28147 = get(t49825, NM(488), SITE(31429)); Value right2_28148 = get(t49825, NM(526), SITE(31430)); Value f3_28149 = get(t49825, NM(116), SITE(31431)); Value dz_28150 = get(t49825, NM(517), SITE(31432)); Value R6_28151 = get((less(({ Value t49829; t49829 = ({ const Value t49831 = get(({ Value t49830 = get(K2_28138, NM(619), SITE(31437)); element(t49830, get(K2_28138, NM(620), SITE(31438))); }), NM(676), SITE(31439)); if (t49831.none()) goto L49828; get(t49831, NM(677), SITE(31440)); }); L49828: t49829; }), Value(1.0), 1) ? ({ Value t49826 = get(K2_28138, NM(619), SITE(31433)); element(t49826, get(K2_28138, NM(620), SITE(31434))); }) : ({ Value t49827 = get(K2_28138, NM(619), SITE(31435)); element(t49827, get(K2_28138, NM(622), SITE(31436))); })), NM(676), SITE(31441)); Value top3_28152 = Value(array()); double step5_28153 = 8.0;
bool any2_28154 = false;
{ double i_28163 = std::floor((num(({ Value t49836 = get(K2_28138, NM(103), SITE(31442)); add(t49836, Value((({ double t49835 = ({ double t49834 = (num(get(box11_28147, NM(7), SITE(31443))) - 20.0); (t49834 - num(({ const Value t49833[] = {get(K2_28138, NM(103), SITE(31444)), Value(300.0)}; call(PX_28142, undefined, t49833, uint32_t(2)); }))); }); (t49835 * num(add(Value(300.0), dz_28150))); }) / num(f3_28149)))); })) / step5_28153)); Value x_28164 = Value((-9000000000.0));
for (; ({ Value t49837 = x_28164; less(t49837, add(right2_28148, Value(20.0)), 2); }); (i_28163 = (i_28163 + 1.0))) {
{
(void)(x_28164 = ({ const Value t49838[] = {Value((i_28163 * step5_28153)), Value(300.0)}; call(PX_28142, undefined, t49838, uint32_t(2)); }));
Value zf_28165 = Value(300.0);
{ double e_28166 = 0.0;
for (; (e_28166 < 2.0); (e_28166 = (e_28166 + 1.0))) {
(void)(zf_28165 = ({ const Value t49840[] = {world_28141, ({ Value t49844 = get(K2_28138, NM(103), SITE(31445)); add(t49844, Value((({ double t49843 = ({ Value t49842 = x_28164; (num(t49842) - num(({ const Value t49841[] = {get(K2_28138, NM(103), SITE(31446)), Value(30.0)}; call(PX_28142, undefined, t49841, uint32_t(2)); }))); }); (t49843 * num(add(zf_28165, dz_28150))); }) / num(f3_28149)))); })}; call(G.far3_1114, undefined, t49840, uint32_t(2)); }));
} }
if (less(({ const Value t49845 = world_28141; ({ const Value t49846[] = {({ Value t49850 = get(K2_28138, NM(103), SITE(31447)); add(t49850, Value((({ double t49849 = ({ Value t49848 = x_28164; (num(t49848) - num(({ const Value t49847[] = {get(K2_28138, NM(103), SITE(31448)), Value(30.0)}; call(PX_28142, undefined, t49847, uint32_t(2)); }))); }); (t49849 * num(add(Value(120.0), dz_28150))); }) / num(f3_28149)))); })}; invoke(t49845, NM(42), SITE(31449), t49846, uint32_t(1)); }); }), Value(9.5), 1)) {
(void)(zf_28165 = Value(78.0));
}
if (less(zf_28165, Value(84.0), 1)) {
(void)(any2_28154 = true);
}
(void)({ const Value t49851 = top3_28152; ({ const Value t49852[] = {listed({x_28164, ({ const Value t49853[] = {get(R6_28151, NM(677), SITE(31450)), zf_28165}; call(PY_28143, undefined, t49853, uint32_t(2)); })})}; invoke(t49851, NM(2), SITE(31451), t49852, uint32_t(1)); }); });
}
} }
if (!any2_28154) {
return undefined;
}
Value y12_28155 = ({ const Value t49854[] = {get(R6_28151, NM(677), SITE(31452)), Value(78.0)}; call(PY_28143, undefined, t49854, uint32_t(2)); }); double y02_28156 = num(({ const Value t49855 = global(NM(14), SITE(31453)); ({ Arr* t49856 = array(1); spread(t49856, ({ const Value t49857 = top3_28152; ({ const Value t49858[] = {Value(function(w3125, "", 1, {}, 2))}; invoke(t49857, NM(16), SITE(31454), t49858, uint32_t(1)); }); })); const Value t49856r = invoke(t49855, NM(134), SITE(31455), t49856->a, uint32_t(t49856->n)); keep(t49856); t49856r; }); })); Value g_28157 = ({ const Value t49859 = c2_28139; ({ const Value t49860[] = {Value(0.0), Value(y02_28156), Value(0.0), Value(Jmax(num(y12_28155), (y02_28156 + 4.0)))}; invoke(t49859, NM(301), SITE(31456), t49860, uint32_t(4)); }); }); Value wood5_28158 = ({ const Value t49861[] = {({ const Value t49862[] = {Value(500.0), ({ const Value t49863 = L5_28140; ({ const Value t49864[] = {listed({Value(75.0), Value(89.0), Value(57.0)})}; invoke(t49863, NM(193), SITE(31457), t49864, uint32_t(1)); }); })}; call(tone3_28146, undefined, t49862, uint32_t(2)); }), get(L5_28140, NM(104), SITE(31458)), Value(0.3)}; call(mixc18_28145, undefined, t49861, uint32_t(3)); }); Value sky3_28159 = ({ const Value t49865[] = {get(L5_28140, NM(13), SITE(31459)), get(L5_28140, NM(506), SITE(31460)), Value(0.7)}; call(mixc18_28145, undefined, t49865, uint32_t(3)); }); Value deep4_28160 = ({ const Value t49866[] = {sky3_28159, ({ const Value t49867 = L5_28140; ({ const Value t49868[] = {listed({Value(150.0), Value(128.0), Value(92.0)})}; invoke(t49867, NM(193), SITE(31461), t49868, uint32_t(1)); }); }), Value(0.42)}; call(mixc18_28145, undefined, t49866, uint32_t(3)); });
(void)({ const Value t49869 = g_28157; ({ const Value t49870[] = {Value(0.0), ({ const Value t49871[] = {({ const Value t49872[] = {wood5_28158, deep4_28160, Value(0.3)}; call(mixc18_28145, undefined, t49872, uint32_t(3)); })}; call(css12_28144, undefined, t49871, uint32_t(1)); })}; invoke(t49869, NM(45), SITE(31462), t49870, uint32_t(2)); }); });
(void)({ const Value t49873 = g_28157; ({ const Value t49874[] = {Value(0.28), ({ const Value t49875[] = {({ const Value t49876[] = {wood5_28158, deep4_28160, Value(0.75)}; call(mixc18_28145, undefined, t49876, uint32_t(3)); })}; call(css12_28144, undefined, t49875, uint32_t(1)); })}; invoke(t49873, NM(45), SITE(31463), t49874, uint32_t(2)); }); });
(void)({ const Value t49877 = g_28157; ({ const Value t49878[] = {Value(0.7), ({ const Value t49879[] = {deep4_28160}; call(css12_28144, undefined, t49879, uint32_t(1)); })}; invoke(t49877, NM(45), SITE(31464), t49878, uint32_t(2)); }); });
(void)({ const Value t49880 = g_28157; ({ const Value t49881[] = {Value(1.0), ({ const Value t49882[] = {({ const Value t49883[] = {deep4_28160, get(L5_28140, NM(104), SITE(31465)), Value(0.3)}; call(mixc18_28145, undefined, t49883, uint32_t(3)); })}; call(css12_28144, undefined, t49882, uint32_t(1)); })}; invoke(t49880, NM(45), SITE(31466), t49881, uint32_t(2)); }); });
(void)f3126(c2_28139, top3_28152, y12_28155);
(void)({ const Value t49884 = g_28157; set(c2_28139, NM(27), t49884, SITE(31467)); t49884; });
(void)({ const Value t49885 = c2_28139; invoke(t49885, NM(204), SITE(31468), nullptr, uint32_t(0)); });
(void)f472(K2_28138, 0.7);
(void)({ const Value t49886 = c2_28139; invoke(t49886, NM(119), SITE(31469), nullptr, uint32_t(0)); });
(void)({ const Value t49887 = top3_28152; ({ const Value t49888[] = {Value(function(w3127, "", 2, {c2_28139}, 2))}; invoke(t49887, NM(21), SITE(31470), t49888, uint32_t(1)); }); });
(void)({ const Value t49891 = ({ const Value t49889[] = {({ const Value t49890[] = {get(K2_28138, NM(49), SITE(31471)), wood5_28158, Value(0.3)}; call(mixc18_28145, undefined, t49890, uint32_t(3)); }), Value(0.6)}; call(css12_28144, undefined, t49889, uint32_t(2)); }); set(c2_28139, NM(289), t49891, SITE(31472)); t49891; });
(void)({ const double t49892 = 0.9; set(c2_28139, NM(290), Value(t49892), SITE(31473)); t49892; });
(void)({ const Value t49893 = c2_28139; invoke(t49893, NM(291), SITE(31474), nullptr, uint32_t(0)); });
(void)({ const Value t49894 = c2_28139; invoke(t49894, NM(35), SITE(31475), nullptr, uint32_t(0)); });
(void)f3126(c2_28139, top3_28152, y12_28155);
(void)({ const Value t49895 = c2_28139; invoke(t49895, NM(121), SITE(31476), nullptr, uint32_t(0)); });
(void)({ const Value t49896[] = {K2_28138, made(SHAPE(525), {get(R6_28151, NM(677), SITE(31477)), Value(80.0), Value(290.0), Value(92.0), listed({Value(150.0), Value(128.0), Value(92.0)})})}; call(G.waves_7356, undefined, t49896, uint32_t(2)); });
(void)({ const Value t49897 = c2_28139; invoke(t49897, NM(119), SITE(31478), nullptr, uint32_t(0)); });
double T6_28162 = (num(get(K2_28138, NM(507), SITE(31479))) * 0.5);
for (Walk t49898(listed({Value(96.0), Value(118.0), Value(150.0), Value(190.0)})); t49898.next();) { Value zz_28173 = t49898.now();
{
double G23_28174 = (46.0 + (num(zz_28173) * 0.2)); double m3_28175 = (num(f3_28149) / num(add(zz_28173, dz_28150))); Value y_28176 = ({ const Value t49899[] = {get(R6_28151, NM(677), SITE(31480)), zz_28173}; call(PY_28143, undefined, t49899, uint32_t(2)); });
{ double i_28177 = (std::floor(((({ Value t49901 = get(K2_28138, NM(103), SITE(31481)); (num(t49901) - ((40.0 * num(zz_28173)) / 30.0)); }) - T6_28162) / G23_28174)) - 1.0);
for (; ({ double t49903 = i_28177; (t49903 <= (std::ceil(((num(({ Value t49902 = get(K2_28138, NM(103), SITE(31482)); add(t49902, Value(((60.0 * num(zz_28173)) / 30.0))); })) - T6_28162) / G23_28174)) + 1.0)); }); (i_28177 = (i_28177 + 1.0))) {
{
if (less(({ const Value t49904[] = {get(world_28141, NM(516), SITE(31483)), Value(1460.0), Value(i_28177), zz_28173}; call(G.hash_268, undefined, t49904, uint32_t(4)); }), Value(0.5), 1)) {
continue;
}
double X_28178 = ((num(({ double t49906 = i_28177; add(Value(t49906), ({ const Value t49905[] = {get(world_28141, NM(516), SITE(31484)), Value(1461.0), Value(i_28177), zz_28173}; call(G.hash_268, undefined, t49905, uint32_t(4)); })); })) * G23_28174) + T6_28162); Value x_28179 = ({ const Value t49907[] = {Value(X_28178), zz_28173}; call(PX_28142, undefined, t49907, uint32_t(2)); }); double w_28180 = ((1.6 + (5.0 * num(({ const Value t49908[] = {get(world_28141, NM(516), SITE(31485)), Value(1462.0), Value(i_28177), zz_28173}; call(G.hash_268, undefined, t49908, uint32_t(4)); })))) * m3_28175);
if ((less(x_28179, Value((num(get(box11_28147, NM(7), SITE(31486))) - 60.0)), 0) || less(x_28179, add(right2_28148, Value(60.0)), 1))) {
continue;
}
(void)({ const Value t49909 = c2_28139; ({ const Value t49910[] = {add(x_28179, Value(w_28180)), y_28176}; invoke(t49909, NM(326), SITE(31487), t49910, uint32_t(2)); }); });
(void)({ const Value t49911 = c2_28139; ({ const Value t49912[] = {x_28179, y_28176, Value(w_28180), Value(Jmax(0.9, (0.2 * m3_28175))), Value(0.0), Value(0.0), Value(G.TAU41_3185)}; invoke(t49911, NM(324), SITE(31488), t49912, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t49917 = ({ const Value t49913[] = {({ const Value t49914[] = {({ const Value t49915 = L5_28140; ({ const Value t49916[] = {listed({Value(95.0), Value(114.0), Value(69.0)})}; invoke(t49915, NM(193), SITE(31489), t49916, uint32_t(1)); }); }), get(L5_28140, NM(104), SITE(31490)), Value(0.25)}; call(mixc18_28145, undefined, t49914, uint32_t(3)); }), Value(0.9)}; call(css12_28144, undefined, t49913, uint32_t(2)); }); set(c2_28139, NM(27), t49917, SITE(31491)); t49917; });
(void)({ const Value t49918 = c2_28139; invoke(t49918, NM(204), SITE(31492), nullptr, uint32_t(0)); });
(void)({ const Value t49919 = c2_28139; invoke(t49919, NM(40), SITE(31493), nullptr, uint32_t(0)); });
return undefined;
}
// function 103996
Value w3204(const Call& c) { (void)c;   const double w_28843 = num(c.fn->held_()[0]);  Value __28859 = c[0]; Value e_28860 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_28860) * (w_28843 - 0.6)) / 7.0))), Value(3.9)}), listed({Value((0.3 + ((num(e_28860) * (w_28843 - 0.6)) / 7.0))), Value(4.55)})});
}
// function 104188
Value w3216(const Call& c) { (void)c;     Value __28998 = c[0]; Value e_28999 = c[1]; 
return listed({listed({Value(2.0), Value((num(e_28999) * 3.3))}), listed({Value(20.0), Value((num(e_28999) * 3.3))})});
}
// function 105846
Value w3267(const Call& c) { Globals& G = *now_; (void)c;   const Value ink2_29453 = c.fn->held_()[0]; const Value draw5_29434 = c.fn->held_()[1]; const Value r4_29456 = c.fn->held_()[2]; Box* i_29454 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double G23_29433 = num(c.fn->held_()[4]); const double X_29455 = num(c.fn->held_()[5]);  Value K3_29462 = c[0]; Value P15_29463 = c[1]; 
(void)({ const double t52714 = 0.9; set(get(K3_29462, NM(186), SITE(33003)), NM(290), Value(t52714), SITE(33004)); t52714; });
(void)({ const Value t52715 = ink2_29453; set(get(K3_29462, NM(186), SITE(33005)), NM(289), t52715, SITE(33006)); t52715; });
(void)({ const Value t52716[] = {K3_29462, P15_29463, r4_29456, ({ const Value t52717[] = {K3_29462}; call(G.near6_3193, undefined, t52717, uint32_t(1)); }), i_29454->v, Value(G23_29433), Value(X_29455)}; call(draw5_29434, undefined, t52716, uint32_t(7)); });
return undefined;
}
// either3 112256
Value f3357(Value k_30321, Value A3_30318, Value B14_30319) { 
return ({ const Value t54376 = element(A3_30318, k_30321); truthy(t54376) ? t54376 : element(B14_30319, k_30321); });
}
// function 112321
Value w3360(const Call& c) { (void)c;   const double a2_30365 = num(c.fn->held_()[0]); const double b_30366 = num(c.fn->held_()[1]);  const Value t54596 = listOf(c[0]); Value x_30371 = element(t54596, 0.0); Value y_30372 = element(t54596, 1.0); 
return listed({Value(Jmin(num(x_30371), (a2_30365 + b_30366))), y_30372});
}
// function 116970
Value w3423(const Call& c) { (void)c;     Value v_30881 = c[0]; 
return Value((num(v_30881) * 0.7));
}
// function 117465
Value w3473(const Call& c) { (void)c;     Value v_31275 = c[0]; 
return Value((num(v_31275) * 0.55));
}
// t 117837
Value f3533(Value q2_31486, Value K2_31477, Value U2_31479) { 
return ({ const Value t57319 = K2_31477; ({ const Value t57320[] = {({ const Value t57321 = U2_31479; ({ const Value t57322[] = {q2_31486}; invoke(t57321, NM(887), SITE(35768), t57322, uint32_t(1)); }); })}; invoke(t57319, NM(479), SITE(35769), t57320, uint32_t(1)); }); });
}
// canopy 120733
Value f3707(Value K2_32828, Value B14_32829, Value look7_32830, Value P15_32831, Value x_32832, Value front7_32833) { Globals& G = *now_; 
Value n3_32834 = get(get(K2_32828, NM(207), SITE(37601)), NM(65), SITE(37602)); const Value t60372 = K2_32828; needObject(t60372); Value c2_32835 = get(t60372, NM(186), SITE(37603)); double N8_32836 = 9.0; Value arch4_32837 = ({ const Value t60373 = global(NM(122), SITE(37604)); ({ const Value t60374[] = {made(SHAPE(6), {Value(N8_32836)}), Value(function(w3708, "", 2, {Value(N8_32836), x_32832}, 2))}; invoke(t60373, NM(123), SITE(37605), t60374, uint32_t(2)); }); });
if (!truthy(front7_32833)) {
{
for (Walk t60375(listed({Value((-0.92)), Value(0.92)})); t60375.next();) { Value q2_32843 = t60375.now();
(void)f3709(q2_32843, B14_32829, x_32832, P15_32831);
}
return undefined;
}
}
for (Walk t60376(listed({Value((-1.0)), Value(1.0)})); t60376.next();) { Value q2_32844 = t60376.now();
(void)f3709(q2_32844, B14_32829, x_32832, P15_32831);
}
(void)({ const Value t60377[] = {B14_32829, P15_32831, arch4_32837, Value(0.36), Value(double(i32((num(x_32832) * 7.0)) | i32(0.0)))}; call(G.sacks_3841, undefined, t60377, uint32_t(5)); });
(void)({ const Value t60378 = B14_32829; ({ const Value t60379[] = {listed({arch4_32837}), Value(Jmax(1.4, (0.06 * num(get(B14_32829, NM(302), SITE(37606)))))), Value(1.0), ({ const Value t60380[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(P15_32831, undefined, t60380, uint32_t(1)); })}; invoke(t60378, NM(210), SITE(37607), t60379, uint32_t(4)); }); });
if (less(n3_32834, Value(0.01), 1)) {
{
(void)({ const Value t60381 = c2_32835; invoke(t60381, NM(119), SITE(37608), nullptr, uint32_t(0)); });
(void)({ const Value t60382 = c2_32835; ({ const Value t60383[] = {({ const Value t60384 = B14_32829; ({ const Value t60385[] = {Value((num(x_32832) - 1.1))}; invoke(t60384, NM(481), SITE(37609), t60385, uint32_t(1)); }); }), ({ const Value t60386 = B14_32829; ({ const Value t60387[] = {Value(2.4), x_32832}; invoke(t60386, NM(485), SITE(37610), t60387, uint32_t(2)); }); })}; invoke(t60382, NM(326), SITE(37611), t60383, uint32_t(2)); }); });
(void)({ const Value t60388 = c2_32835; ({ const Value t60389[] = {({ const Value t60390 = B14_32829; ({ const Value t60391[] = {add(x_32832, Value(1.1))}; invoke(t60390, NM(481), SITE(37612), t60391, uint32_t(1)); }); }), ({ const Value t60392 = B14_32829; ({ const Value t60393[] = {Value(2.4), x_32832}; invoke(t60392, NM(485), SITE(37613), t60393, uint32_t(2)); }); })}; invoke(t60388, NM(276), SITE(37614), t60389, uint32_t(2)); }); });
(void)({ const Value t60396 = ({ const Value t60394 = K2_32828; ({ const Value t60395[] = {listed({Value(255.0), Value(236.0), Value(204.0)}), Value((0.95 * num(n3_32834)))}; invoke(t60394, NM(479), SITE(37615), t60395, uint32_t(2)); }); }); set(c2_32835, NM(289), t60396, SITE(37616)); t60396; });
(void)({ const double t60397 = Jmax(1.4, (0.05 * num(get(B14_32829, NM(302), SITE(37617))))); set(c2_32835, NM(290), Value(t60397), SITE(37618)); t60397; });
(void)({ const Value t60398 = c2_32835; invoke(t60398, NM(291), SITE(37619), nullptr, uint32_t(0)); });
(void)({ const Value t60399[] = {K2_32828, ({ const Value t60400 = B14_32829; ({ const Value t60401[] = {x_32832}; invoke(t60400, NM(481), SITE(37620), t60401, uint32_t(1)); }); }), ({ const Value t60402 = B14_32829; ({ const Value t60403[] = {Value(2.2), x_32832}; invoke(t60402, NM(485), SITE(37621), t60403, uint32_t(2)); }); }), Value((2.4 * num(get(B14_32829, NM(302), SITE(37622))))), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.24 * num(n3_32834)))}; call(G.glowAt_3840, undefined, t60399, uint32_t(6)); });
}
}
return undefined;
}
Value w3707(const Call& c) { (void)c;  return Value(f3707(c[0], c[1], c[2], c[3], c[4], c[5])); }
// mat5 121700
Value f3753(Value q2_33206, Value K2_33188, Box* mat5_33205) { 
return ({ const Value t61133 = K2_33188; ({ const Value t61134[] = {({ const Value t61135 = mat5_33205->v; ({ const Value t61136[] = {q2_33206}; invoke(t61135, NM(1757), SITE(38108), t61136, uint32_t(1)); }); })}; invoke(t61133, NM(479), SITE(38109), t61134, uint32_t(1)); }); });
}
Value w3753(const Call& c) { (void)c; const Value K2_33188 = c.fn->held_()[0]; Box* mat5_33205 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3753(c[0], K2_33188, mat5_33205)); }
// function 124296
Value w3941(const Call& c) { (void)c;   const double x_34530 = num(c.fn->held_()[0]); const double w_34546 = num(c.fn->held_()[1]); Box* y_34540 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double h4_34547 = num(c.fn->held_()[3]);  Value u_34549 = c[0]; 
return listed({listed({Value((x_34530 + (num(u_34549) * w_34546))), y_34540->v}), listed({Value((x_34530 + (num(u_34549) * w_34546))), add(y_34540->v, Value(h4_34547))})});
}
// function 124436
Value w3956(const Call& c) { Globals& G = *now_; (void)c;     Value K3_34647 = c[0]; Value P15_34648 = c[1]; Value r4_34649 = c[2]; Value i_34650 = c[3]; Value G23_34651 = c[4]; Value X_34652 = c[5]; 
double n3_34653 = ((std::fabs(num(i_34650)) * 3.0) + 1.0);
if (less(({ const Value t64560[] = {Value(1.0)}; call(r4_34649, undefined, t64560, uint32_t(1)); }), Value(0.1), 0)) {
{
(void)({ const Value t64561 = P15_34648; ({ const Value t64562[] = {Value(0.0), Value(0.0), G23_34651, Value(2.0), ({ const Value t64564 = ({ const Value t64563[] = {K3_34647}; call(G.near6_3193, undefined, t64563, uint32_t(1)); }); ({ const Value t64565[] = {listed({Value(214.0), Value(200.0), Value(172.0)})}; call(t64564, undefined, t64565, uint32_t(1)); }); })}; invoke(t64561, NM(488), SITE(39882), t64562, uint32_t(5)); }); });
(void)({ const Value t64566 = P15_34648; ({ const Value t64567[] = {listed({listed({Value((-0.2)), Value(2.0)}), listed({Value(0.1), Value(2.5)}), listed({Value((num(G23_34651) - 0.1)), Value(2.5)}), listed({add(G23_34651, Value(0.2)), Value(2.0)})}), ({ const Value t64569 = ({ const Value t64568[] = {K3_34647}; call(G.near6_3193, undefined, t64568, uint32_t(1)); }); ({ const Value t64570[] = {element(G.TILE5_4022, 0.0)}; call(t64569, undefined, t64570, uint32_t(1)); }); })}; invoke(t64566, NM(487), SITE(39883), t64567, uint32_t(2)); }); });
(void)({ const Value t64571[] = {K3_34647, P15_34648, Value(4.0), Value(6.5), TX(2440), ({ const Value t64572[] = {Value(n3_34653), Value(6.0)}; call(G.mod2_3980, undefined, t64572, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_3967, undefined, t64571, uint32_t(8)); });
(void)({ const Value t64573[] = {K3_34647, P15_34648, Value(9.6), Value(6.0), TX(2478), ({ const Value t64574[] = {Value((n3_34653 + 1.0)), Value(6.0)}; call(G.mod2_3980, undefined, t64574, uint32_t(2)); }), null, Value(1.6)}; call(G.grow2_3967, undefined, t64573, uint32_t(8)); });
(void)({ const Value t64575 = P15_34648; ({ const Value t64576[] = {Value(5.6), Value(0.0), Value(2.0), Value(1.9), ({ const Value t64578 = ({ const Value t64577[] = {K3_34647}; call(G.near6_3193, undefined, t64577, uint32_t(1)); }); ({ const Value t64579[] = {element(G.WOOD5_4023, 1.0)}; call(t64578, undefined, t64579, uint32_t(1)); }); })}; invoke(t64575, NM(488), SITE(39884), t64576, uint32_t(5)); }); });
}
} else {
if (less(({ const Value t64580[] = {Value(1.0)}; call(r4_34649, undefined, t64580, uint32_t(1)); }), Value(0.2), 0)) {
{
(void)f3953(K3_34647, P15_34648, 0.4, (num(G23_34651) - 0.8), n3_34653, X_34652);
}
} else {
{
(void)f3947(K3_34647, P15_34648, 0.0, (num(G23_34651) * 0.5), n3_34653, X_34652, undefined);
(void)({ double t64581 = (num(G23_34651) * 0.5); f3947(K3_34647, P15_34648, t64581, (num(G23_34651) * 0.5), (n3_34653 + 1.0), X_34652, undefined); });
}
}
}
return undefined;
}
// function 129468
Value w4061(const Call& c) { (void)c;     Value q2_35574 = c[0]; 
return ({ const Value t67003 = ({ const Value t67002 = ({ const Value t67001 = get(q2_35574, NM(1678), SITE(41082)); truthy(t67001) ? t67001 : get(q2_35574, NM(1677), SITE(41083)); }); truthy(t67002) ? t67002 : get(q2_35574, NM(1416), SITE(41084)); }); truthy(t67003) ? t67003 : Value(0.0); });
}
// pt 129855
Value f4123(Value X_36056, Value o_36057, Value y_36058, Value C7_36053, Value sc_36044, Value out10_36046) { Globals& G = *now_; 
Value p_36059 = ({ const Value t67628 = C7_36053; ({ const Value t67629[] = {X_36056}; invoke(t67628, NM(75), SITE(41475), t67629, uint32_t(1)); }); });
if (!truthy(p_36059)) {
(void)({ const Value t67630 = C7_36053; ({ const Value t67631[] = {X_36056, (p_36059 = ({ const Value t67632 = sc_36044; ({ const Value t67633[] = {X_36056, out10_36046}; invoke(t67632, NM(178), SITE(41476), t67633, uint32_t(2)); }); }))}; invoke(t67630, NM(76), SITE(41477), t67631, uint32_t(2)); }); });
}
Value v_36060 = ({ const Value t67634[] = {p_36059, o_36057}; call(G.lay3_4169, undefined, t67634, uint32_t(2)); });
return listed({({ Value t67635 = get(p_36059, NM(7), SITE(41478)); add(t67635, element(v_36060, 0.0)); }), Value((num(y_36058) - num(get(out10_36046, NM(8), SITE(41479))))), ({ Value t67636 = get(p_36059, NM(522), SITE(41480)); add(t67636, element(v_36060, 1.0)); })});
}
// r4 130517
Value f4237(Value e_36793, Value sd_36762, Box* i_36775, Box* j_36771, Value side8_36773) { Globals& G = *now_; 
return ({ const Value t68976[] = {sd_36762, add(Value(1690.0), e_36793), ({ double t68977 = (num(i_36775->v) * 128.0); add(Value(t68977), j_36771->v); }), side8_36773}; call(G.hash_268, undefined, t68976, uint32_t(4)); });
}
Value w4237(const Call& c) { (void)c; const Value sd_36762 = c.fn->held_()[0]; Box* i_36775 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_36771 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_36773 = c.fn->held_()[3]; return Value(f4237(c[0], sd_36762, i_36775, j_36771, side8_36773)); }
// r4 130703
Value f4283(double e_37094, Value sd_37076, Value P15_37081, Box* i_37088) { Globals& G = *now_; 
return ({ const Value t69511[] = {sd_37076, Value((1850.0 + e_37094)), ({ double t69512 = (num(get(P15_37081, NM(532), SITE(42925))) * 64.0); add(Value(t69512), i_37088->v); })}; call(G.hash_268, undefined, t69511, uint32_t(3)); });
}
// function 130703
Value w4284(const Call& c) { (void)c;   const Value sd_37076 = c.fn->held_()[0]; const Value P15_37081 = c.fn->held_()[1]; Box* i_37088 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value v_37095 = c[0]; 
return Value((num(v_37095) * (0.94 + (0.12 * num(f4283(1.0, sd_37076, P15_37081, i_37088))))));
}
// function 130850
Value w4309(const Call& c) { (void)c;   const Value P15_37288 = c.fn->held_()[0];  Value e_37301 = c[0]; 
return ({ Value t69779 = add(get(get(P15_37288, NM(1204), SITE(43097)), NM(123), SITE(43098)), Value(0.6)); add(t69779, Value((num(e_37301) * 3.4))); });
}
// function 131321
Value w4345(const Call& c) { (void)c;   const Value S44_37521 = c.fn->held_()[0];  Value x_37551 = c[0]; Value o_37552 = c[1]; 
return ({ const Value t70190 = S44_37521; ({ const Value t70191[] = {o_37552}; invoke(t70190, NM(140), SITE(43415), t70191, uint32_t(1)); }); });
}
// roof5 131453
bool f4354(Value T6_37634, Value sc_37635, Value L5_37636, Value i_37637, Value out10_37638, Value acc_37639) { Globals& G = *now_; 
Value k_37640 = ({ const Value t70280[] = {get(get(get(sc_37635, NM(4), SITE(43434)), NM(104), SITE(43435)), NM(80), SITE(43436)), i_37637}; call(G.kindOf2_1242, undefined, t70280, uint32_t(2)); }); Value S44_37641 = element(G.SLABS_1177, k_37640); Value f3_37642 = (truthy(S44_37641) ? Value(function(w4355, "", 0, {T6_37634, sc_37635, L5_37636, i_37637, S44_37641}, 2)) : element(G.BUILD2_4307, k_37640));
(void)({ Value t70282; t70282 = ({ const Value t70283 = G.BESIDE3_4310; const Value t70284 = element(t70283, k_37640); if (t70284.none()) goto L70281; ({ const Value t70285[] = {T6_37634, sc_37635, L5_37636, i_37637}; call(t70284, t70283, t70285, uint32_t(4)); }); }); L70281: t70282; });
if (equal(k_37640, TX(176))) {
{ Value s2_37646 = add(get(i_37637, NM(103), SITE(43437)), Value(17.0));
for (; ({ Value t70287 = s2_37646; less(t70287, add(get(i_37637, NM(103), SITE(43438)), Value(80.0)), 0); }); (void)(s2_37646 = add(s2_37646, Value(7.875)))) {
{ double o_37647 = 28.5;
for (; (o_37647 < 50.0); (void)(o_37647 = (o_37647 + 5.5))) {
{

(void)({ const Value t70289 = L5_37636; ({ const Value t70290[] = {({ Value t70291 = s2_37646; f4356(t70291, o_37647, T6_37634); }), ({ Value t70292 = s2_37646; f4356(t70292, (o_37647 + 5.5), T6_37634); }), ({ Value t70293 = add(s2_37646, Value(7.875)); f4356(t70293, (o_37647 + 5.5), T6_37634); }), ({ Value t70294 = add(s2_37646, Value(7.875)); f4356(t70294, o_37647, T6_37634); }), ({ const Value t70295 = sc_37635; ({ const Value t70296[] = {listed({Value(104.0), Value(106.0), Value(108.0)})}; invoke(t70295, NM(512), SITE(43439), t70296, uint32_t(1)); }); }), Value(3.0)}; invoke(t70289, NM(767), SITE(43440), t70290, uint32_t(6)); }); });
}
} }
} }
}
if (!truthy(f3_37642)) {
return false;
}
Value y_37643 = ({ const Value t70297[] = {T6_37634, sc_37635, L5_37636, i_37637, acc_37639}; call(f3_37642, undefined, t70297, uint32_t(5)); }); const Value t70298 = T6_37634; needObject(t70298); Value a2_37644 = get(t70298, NM(60), SITE(43441)); Value m3_37645 = get(i_37637, NM(103), SITE(43442));
for (Walk t70299((truthy(S44_37641) ? listed({add(get(S44_37641, NM(60), SITE(43443)), Value(2.0)), Value((num(get(S44_37641, NM(129), SITE(43444))) - 2.0))}) : (equal(k_37640, TX(534)) ? listed({Value((-4.0)), Value(4.0)}) : (equal(k_37640, TX(524)) ? listed({Value((-3.6)), Value(3.6)}) : (equal(k_37640, TX(533)) ? listed({Value((-5.2)), Value((-1.2))}) : listed({Value((-10.0)), Value(0.0), Value(10.0)})))))); t70299.next();) { Value s2_37651 = t70299.now();
for (Walk t70300((truthy(S44_37641) ? listed({Value(9.6), Value(14.0)}) : listed({Value(9.4), Value(14.6)}))); t70300.next();) { Value o_37652 = t70300.now();
{
if ((equal(k_37640, TX(529)) && !truthy(s2_37651))) {
continue;
}
double h4_37653 = (num((truthy(S44_37641) ? ({ const Value t70301 = S44_37641; ({ const Value t70302[] = {o_37652}; invoke(t70301, NM(140), SITE(43445), t70302, uint32_t(1)); }); }) : (equal(k_37640, TX(534)) ? ({ const Value t70303 = G.FLYING_1227; ({ const Value t70304[] = {o_37652}; invoke(t70303, NM(140), SITE(43446), t70304, uint32_t(1)); }); }) : (equal(k_37640, TX(533)) ? ({ const Value t70305 = G.FAMILY_1229; ({ const Value t70306[] = {o_37652}; invoke(t70305, NM(140), SITE(43447), t70306, uint32_t(1)); }); }) : ({ const Value t70309 = y_37643; !t70309.none() ? t70309 : ({ const Value t70307 = G.SWEPT_1243; ({ const Value t70308[] = {s2_37651, o_37652}; invoke(t70307, NM(140), SITE(43448), t70308, uint32_t(2)); }); }); }))))) - 0.02);
if (!equal(k_37640, TX(530))) {
(void)({ const Value t70310[] = {L5_37636, listed({({ const Value t70311[] = {add(add(m3_37645, s2_37651), Value(0.8)), Value((num(o_37652) - 0.3)), Value(h4_37653)}; call(a2_37644, undefined, t70311, uint32_t(3)); }), ({ const Value t70312[] = {add(add(m3_37645, s2_37651), Value(0.8)), add(o_37652, Value(0.3)), Value(h4_37653)}; call(a2_37644, undefined, t70312, uint32_t(3)); }), ({ const Value t70313[] = {Value((num(add(m3_37645, s2_37651)) - 0.8)), add(o_37652, Value(0.3)), Value(h4_37653)}; call(a2_37644, undefined, t70313, uint32_t(3)); }), ({ const Value t70314[] = {Value((num(add(m3_37645, s2_37651)) - 0.8)), Value((num(o_37652) - 0.3)), Value(h4_37653)}; call(a2_37644, undefined, t70314, uint32_t(3)); })})}; call(G.pane8_4305, undefined, t70310, uint32_t(2)); });
}
(void)({ const Value t70315 = get(out10_37638, NM(197), SITE(43449)); ({ const Value t70316[] = {made(SHAPE(675), {({ const Value t70317[] = {add(m3_37645, s2_37651), o_37652, Value((h4_37653 - 0.08))}; call(a2_37644, undefined, t70317, uint32_t(3)); }), Value(2.8), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.5), Value(7.0), ({ const Value t70318[] = {add(m3_37645, s2_37651), o_37652, Value(0.06)}; call(a2_37644, undefined, t70318, uint32_t(3)); })})}; invoke(t70315, NM(2), SITE(43450), t70316, uint32_t(1)); }); });
}
}
}
return true;
}
// wx 132297
double f4400(Value s2_38030, Value t_37973, Value K2_37977) { 
return ({ double t71363 = Jmod((num(s2_38030) - num(get(t_37973, NM(103), SITE(43989)))), 3600.0); (t71363 + (truthy(get(K2_37977, NM(92), SITE(43990))) ? 10000.0 : 1.0)); });
}
// g 132440
double f4415(double v_38194, double s__38195, double w0_38178) { 
return (((s__38195 * w0_38178) * 0.5) * Jpow((1.0 - (v_38194 / 5.0)), 0.7));
}
// function 135200
Value w4516(const Call& c) { Globals& G = *now_; (void)c;   const double S03_38809 = num(c.fn->held_()[0]); const Value S110_38810 = c.fn->held_()[1]; const Value P15_38807 = c.fn->held_()[2]; const double step5_38814 = num(c.fn->held_()[3]); const Value at19_38808 = c.fn->held_()[4];  Value q2_38920 = c[0]; 
return ((less(element(q2_38920, 0.0), Value((S03_38809 - 0.000001)), 3) && ({ Value t72340 = element(q2_38920, 0.0); less(t72340, add(S110_38810, Value(0.000001)), 2); })) ? ({ Value t72339 = ({ const Value t72337[] = {Value(S03_38809), ({ const Value t72338[] = {S110_38810, element(q2_38920, 0.0)}; call(G.min10_4416, undefined, t72338, uint32_t(2)); })}; call(G.max10_4417, undefined, t72337, uint32_t(2)); }); f4500(t72339, element(q2_38920, 1.0), P15_38807, S03_38809, step5_38814, at19_38808); }) : null);
}
// way4 135200
Value f4517(double i_38921, double k_38922, Value X_38912) { 
Value a2_38923 = element(X_38912, i_38921); Value b_38924 = element(X_38912, k_38922);
if ((!truthy(a2_38923) || !truthy(b_38924))) {
return null;
}
double x_38925 = ({ Value t72341 = element(b_38924, 0.0); (num(t72341) - num(element(a2_38923, 0.0))); }); double z_38926 = ({ Value t72342 = element(b_38924, 2.0); (num(t72342) - num(element(a2_38923, 2.0))); }); double d_38927 = ({ const double t72343 = Jhypot(x_38925, z_38926); truthy(t72343) ? t72343 : 1.0; });
return listed({Value(((-z_38926) / d_38927)), Value((x_38925 / d_38927))});
}
// P15 135458
Value f4545(Value q2_39200, double x_39201, double y_39202, Value at19_39183, Value p_39182) { 
return ({ const Value t72647[] = {q2_39200, Value(x_39201), add(get(p_39182, NM(552), SITE(44547)), Value(y_39202))}; call(at19_39183, undefined, t72647, uint32_t(3)); });
}
// beam2 135593
Value f4556(Value p_39341, Value q2_39342, double w_39343, Value c2_39344, Value a2_39294, Value m3_39298, Value L5_39290) { 

(void)({ const Value t72925 = L5_39290; ({ const Value t72926[] = {f4557(p_39341, 0.0, (-w_39343), 0.0, a2_39294, m3_39298), f4557(p_39341, 0.0, w_39343, 0.0, a2_39294, m3_39298), f4557(q2_39342, 0.0, w_39343, 0.0, a2_39294, m3_39298), f4557(q2_39342, 0.0, (-w_39343), 0.0, a2_39294, m3_39298), c2_39344, Value(3.0)}; invoke(t72925, NM(767), SITE(44672), t72926, uint32_t(6)); }); });
(void)({ const Value t72927 = L5_39290; ({ const Value t72928[] = {f4557(p_39341, (-w_39343), 0.0, 0.0, a2_39294, m3_39298), f4557(p_39341, w_39343, 0.0, 0.0, a2_39294, m3_39298), f4557(q2_39342, w_39343, 0.0, 0.0, a2_39294, m3_39298), f4557(q2_39342, (-w_39343), 0.0, 0.0, a2_39294, m3_39298), f4555(c2_39344, 0.84), Value(3.0)}; invoke(t72927, NM(767), SITE(44673), t72928, uint32_t(6)); }); });
(void)({ const Value t72929 = L5_39290; ({ const Value t72930[] = {f4557(p_39341, 0.0, 0.0, (-w_39343), a2_39294, m3_39298), f4557(p_39341, 0.0, 0.0, w_39343, a2_39294, m3_39298), f4557(q2_39342, 0.0, 0.0, w_39343, a2_39294, m3_39298), f4557(q2_39342, 0.0, 0.0, (-w_39343), a2_39294, m3_39298), f4555(c2_39344, 0.92), Value(3.0)}; invoke(t72929, NM(767), SITE(44674), t72930, uint32_t(6)); }); });
return undefined;
}
// r4 135803
Value f4570(double n4_39497, Value w_39488, Value i_39489) { Globals& G = *now_; 
return ({ const Value t73176[] = {get(w_39488, NM(516), SITE(44760)), Value(1471.0), ({ const Value t73177 = get(i_39489, NM(516), SITE(44761)); truthy(t73177) ? t73177 : Value(double(i32(num(get(i_39489, NM(103), SITE(44762)))) | i32(0.0))); }), Value(n4_39497)}; call(G.hash_268, undefined, t73176, uint32_t(4)); });
}
// clear2 137664
bool f4592(Value i_39634, Value j_39635, Value box11_39628) { Globals& G = *now_; 
return less(({ const Value t73679[] = {element(element(box11_39628, i_39634), 0.0), element(element(box11_39628, i_39634), 1.0), element(element(box11_39628, j_39635), 0.0), element(element(box11_39628, j_39635), 1.0)}; call(G.cross4_4516, undefined, t73679, uint32_t(4)); }), Value(0.15), 1);
}
// function 137885
Value w4613(const Call& c) { (void)c;     Value q2_39709 = c[0]; 
return Value((Jround((num(get(q2_39709, NM(368), SITE(45647))) * 2.0)) / 2.0));
}
// function 137885
Value w4614(const Call& c) { (void)c;     Value a2_39710 = c[0]; Value b_39711 = c[1]; 
return Value((num(a2_39710) - num(b_39711)));
}
// n3 138005
Value f4655(Value t_39907, double sl_39901, Box* ex_39751, Box* eb_39752) { 
return f4656(Value(std::sin(num(t_39907))), sl_39901, (-std::cos(num(t_39907))), ex_39751, eb_39752);
}
// land2 138644
Value f4759(Value x_40514, Value b_40515, Value walk6_40499, Value sc_40492, Value off3_40496, Value mid6_40495, double sg_40497, Value cols3_40501, Value out10_40494) { 
Value p_40516 = f4757(x_40514, cols3_40501, sc_40492, mid6_40495, sg_40497, out10_40494);
return (((less(b_40515, Value(0.1), 0) && less(x_40514, element(walk6_40499, 0.0), 1)) && less(x_40514, element(walk6_40499, 1.0), 0)) ? ({ Value t75018 = get(p_40516, NM(552), SITE(46572)); add(t75018, element(walk6_40499, 2.0)); }) : ({ const Value t75019 = sc_40492; ({ const Value t75020[] = {p_40516, Value(1.0), add(off3_40496, b_40515), Value((num(mid6_40495) - (sg_40497 * num(x_40514))))}; invoke(t75019, NM(775), SITE(46573), t75020, uint32_t(4)); }); }));
}
// portrait 139666
Value f4814(Value c2_40874, Value x_40875, Value y_40876, Value m3_40877, Value q2_40878, Value tone3_40879, Value line10_40880, Value time_40881) { Globals& G = *now_; if (missing(time_40881)) time_40881 = Value(0.0); 
Value o_40882 = made(SHAPE(721), {({ const Value t75757 = ({ const Value t75756 = get(q2_40878, NM(370), SITE(47160)); !t75756.none() ? t75756 : get(q2_40878, NM(1136), SITE(47161)); }); !t75757.none() ? t75757 : Value(1.0); }), get(q2_40878, NM(784), SITE(47162)), get(q2_40878, NM(563), SITE(47163)), time_40881, line10_40880, Value(0.75), get(q2_40878, NM(80), SITE(47164)), get(q2_40878, NM(111), SITE(47165)), Value((less(get(q2_40878, NM(171), SITE(47166)), Value(4.4), 1) && less(m3_40877, Value(18.0), 0)))});
if (((equal(get(q2_40878, NM(152), SITE(47167)), TX(1562)) || equal(get(q2_40878, NM(152), SITE(47168)), TX(1145))) || equal(get(q2_40878, NM(152), SITE(47169)), TX(969)))) {
(void)({ Value t75766 = get(q2_40878, NM(152), SITE(47170)); f1165(c2_40874, t75766, x_40875, y_40876, m3_40877, ({ Obj* t75758 = object(10); copyInto(t75758, o_40882); t75758->put(NM(168), tone3_40879); t75758->put(NM(193), tone3_40879); t75758->put(NM(204), ({ const Value t75759[] = {TX(2657)}; call(tone3_40879, undefined, t75759, uint32_t(1)); })); t75758->put(NM(239), ({ const Value t75760[] = {TX(2658)}; call(tone3_40879, undefined, t75760, uint32_t(1)); })); t75758->put(NM(1023), ({ const Value t75761[] = {TX(2659)}; call(tone3_40879, undefined, t75761, uint32_t(1)); })); t75758->put(NM(1001), (({ Value t75763 = get(q2_40878, NM(784), SITE(47172)); equal(t75763, ({ 0.0; undefined; })); }) ? ({ const Value t75762 = get(q2_40878, NM(1001), SITE(47171)); truthy(t75762) ? t75762 : Value(0.0); }) : Value(0.0))); t75758->put(NM(1004), get(q2_40878, NM(1004), SITE(47173))); t75758->put(NM(1021), ({ const Value t75765 = get(q2_40878, NM(1021), SITE(47174)); !truthy(t75765) ? t75765 : ({ const Value t75764[] = {TX(1789)}; call(tone3_40879, undefined, t75764, uint32_t(1)); }); })); t75758->put(NM(994), Value((num(time_40881) * 2.0))); Value{t75758}; })); });
} else {
if ((equal(get(q2_40878, NM(152), SITE(47175)), TX(1495)) || equal(get(q2_40878, NM(152), SITE(47176)), TX(1485)))) {
{
(void)({ double t75771 = (num(m3_40877) * (equal(get(q2_40878, NM(152), SITE(47177)), TX(1495)) ? 1.18 : 1.0)); f1165(c2_40874, TX(1485), x_40875, y_40876, Value(t75771), ({ Obj* t75767 = object(6); copyInto(t75767, o_40882); t75767->put(NM(168), tone3_40879); t75767->put(NM(193), tone3_40879); t75767->put(NM(204), ({ const Value t75768[] = {TX(2660)}; call(tone3_40879, undefined, t75768, uint32_t(1)); })); t75767->put(NM(239), ({ const Value t75769[] = {TX(2661)}; call(tone3_40879, undefined, t75769, uint32_t(1)); })); t75767->put(NM(1001), ({ const Value t75770 = get(q2_40878, NM(1001), SITE(47178)); truthy(t75770) ? t75770 : Value(0.0); })); Value{t75767}; })); });
if (equal(get(q2_40878, NM(152), SITE(47179)), TX(1495))) {
{
double e_40883 = ((num(get(o_40882, NM(370), SITE(47180))) * num(m3_40877)) * 1.18);
(void)f4815(listed({listed({Value((-0.13)), Value(0.3)}), listed({Value((-0.24)), Value(0.5)}), listed({Value((-0.37)), Value(0.53)}), listed({Value((-0.43)), Value(0.43)}), listed({Value((-0.41)), Value(0.3)}), listed({Value((-0.3)), Value(0.24)}), listed({Value((-0.16)), Value(0.2)})}), TX(2662), tone3_40879, c2_40874, x_40875, e_40883, y_40876, m3_40877);
(void)f4815(listed({listed({Value(0.09), Value(0.47)}), listed({Value(0.1), Value(0.53)}), listed({Value(0.13), Value(0.49)}), listed({Value(0.15), Value(0.54)}), listed({Value(0.17), Value(0.49)}), listed({Value(0.19), Value(0.51)}), listed({Value(0.19), Value(0.45)})}), TX(2663), tone3_40879, c2_40874, x_40875, e_40883, y_40876, m3_40877);
}
}
}
} else {
if (equal(get(q2_40878, NM(152), SITE(47181)), TX(2246))) {
{
double e_40890 = (num(get(o_40882, NM(370), SITE(47182))) * num(m3_40877)); Value g_40892 = TX(2664);
(void)({ const Value t75773 = ({ const Value t75772[] = {TX(2665)}; call(tone3_40879, undefined, t75772, uint32_t(1)); }); set(c2_40874, NM(27), t75773, SITE(47183)); t75773; });
(void)({ const Value t75774 = c2_40874; invoke(t75774, NM(119), SITE(47184), nullptr, uint32_t(0)); });
for (Walk t75775(({ const Value t75778 = listed({listed({Value((-0.28)), Value(0.44)}), listed({Value(0.36), Value(0.47)}), listed({Value(0.42), Value(0.78)}), listed({Value((-0.33)), Value(0.84)})}); invoke(t75778, NM(71), SITE(47185), nullptr, uint32_t(0)); })); t75775.next();) { const Value t75776 = listOf(t75775.now()); Value i_40899 = element(t75776, 0.0); const Value t75777 = listOf(element(t75776, 1.0)); Value a2_40900 = element(t75777, 0.0); Value b_40901 = element(t75777, 1.0);
if (truthy(i_40899)) { (void)({ const Value t75779 = c2_40874; ({ const Value t75780[] = {add(x_40875, Value((num(a2_40900) * e_40890))), Value((num(y_40876) - (num(b_40901) * num(m3_40877))))}; invoke(t75779, NM(276), SITE(47186), t75780, uint32_t(2)); }); });
 } else { (void)({ const Value t75781 = c2_40874; ({ const Value t75782[] = {add(x_40875, Value((num(a2_40900) * e_40890))), Value((num(y_40876) - (num(b_40901) * num(m3_40877))))}; invoke(t75781, NM(326), SITE(47187), t75782, uint32_t(2)); }); });
 }
}
(void)({ const Value t75783 = c2_40874; invoke(t75783, NM(204), SITE(47188), nullptr, uint32_t(0)); });
(void)({ const Value t75785 = ({ const Value t75784[] = {TX(2666)}; call(tone3_40879, undefined, t75784, uint32_t(1)); }); set(c2_40874, NM(27), t75785, SITE(47189)); t75785; });
(void)({ const Value t75786 = c2_40874; invoke(t75786, NM(119), SITE(47190), nullptr, uint32_t(0)); });
for (Walk t75787(({ const Value t75790 = listed({listed({Value((-0.34)), Value(0.7)}), listed({Value(0.1), Value(0.62)}), listed({Value(0.44), Value(0.76)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.1), Value(1.1)}), listed({Value((-0.36)), Value(1.02)})}); invoke(t75790, NM(71), SITE(47191), nullptr, uint32_t(0)); })); t75787.next();) { const Value t75788 = listOf(t75787.now()); Value i_40902 = element(t75788, 0.0); const Value t75789 = listOf(element(t75788, 1.0)); Value a2_40903 = element(t75789, 0.0); Value b_40904 = element(t75789, 1.0);
if (truthy(i_40902)) { (void)({ const Value t75791 = c2_40874; ({ const Value t75792[] = {add(x_40875, Value((num(a2_40903) * e_40890))), Value((num(y_40876) - (num(b_40904) * num(m3_40877))))}; invoke(t75791, NM(276), SITE(47192), t75792, uint32_t(2)); }); });
 } else { (void)({ const Value t75793 = c2_40874; ({ const Value t75794[] = {add(x_40875, Value((num(a2_40903) * e_40890))), Value((num(y_40876) - (num(b_40904) * num(m3_40877))))}; invoke(t75793, NM(326), SITE(47193), t75794, uint32_t(2)); }); });
 }
}
(void)({ const Value t75795 = c2_40874; invoke(t75795, NM(204), SITE(47194), nullptr, uint32_t(0)); });
(void)({ const Value t75797 = ({ const Value t75796 = TX(225); set(c2_40874, NM(325), t75796, SITE(47195)); t75796; }); set(c2_40874, NM(303), t75797, SITE(47196)); t75797; });
(void)f4817(listed({listed({Value((-0.42)), Value(0.2)}), listed({Value(0.44), Value(0.2)}), listed({Value(0.36), Value(0.32)}), listed({Value((-0.3)), Value(0.42)})}), 0.03, g_40892, tone3_40879, c2_40874, m3_40877, x_40875, e_40890, y_40876);
(void)f4817(listed({listed({Value((-0.4)), Value(0.95)}), listed({Value(0.5), Value(0.84)}), listed({Value(0.4), Value(0.46)}), listed({Value((-0.3)), Value(0.42)}), listed({Value((-0.4)), Value(0.95)})}), 0.026, g_40892, tone3_40879, c2_40874, m3_40877, x_40875, e_40890, y_40876);
{ double i_40905 = 1.0;
for (; (i_40905 < 7.0); (i_40905 = (i_40905 + 1.0))) {
{
double u_40906 = (i_40905 / 7.0);
(void)f4817(listed({listed({Value(((-0.4) + (0.9 * u_40906))), Value((0.95 - (0.11 * u_40906)))}), listed({Value(((-0.3) + (0.7 * u_40906))), Value((0.42 + (0.04 * u_40906)))})}), 0.011, g_40892, tone3_40879, c2_40874, m3_40877, x_40875, e_40890, y_40876);
}
} }
for (Walk t75799(listed({Value(0.3), Value(0.62)})); t75799.next();) { Value v_40907 = t75799.now();
(void)f4817(listed({listed({Value(((-0.3) - (0.1 * num(v_40907)))), Value((0.42 + (0.53 * num(v_40907))))}), listed({Value((0.4 + (0.1 * num(v_40907)))), Value((0.46 + (0.38 * num(v_40907))))})}), 0.011, g_40892, tone3_40879, c2_40874, m3_40877, x_40875, e_40890, y_40876);
}
(void)f4817(listed({listed({Value((-0.4)), Value(0.95)}), listed({Value((-0.55)), Value(1.02)})}), 0.04, TX(2667), tone3_40879, c2_40874, m3_40877, x_40875, e_40890, y_40876);
for (Walk t75800(listed({Value((-0.36)), Value(0.4)})); t75800.next();) { Value a2_40908 = t75800.now();
{
(void)({ const Value t75802 = ({ const Value t75801[] = {TX(2668)}; call(tone3_40879, undefined, t75801, uint32_t(1)); }); set(c2_40874, NM(27), t75802, SITE(47197)); t75802; });
(void)({ const Value t75803 = c2_40874; invoke(t75803, NM(119), SITE(47198), nullptr, uint32_t(0)); });
(void)({ const Value t75804 = c2_40874; ({ const Value t75805[] = {add(x_40875, Value((num(a2_40908) * e_40890))), Value((num(y_40876) - (0.07 * num(m3_40877)))), Value((0.07 * num(m3_40877))), Value(0.0), Value(G.TAU59_4599)}; invoke(t75804, NM(275), SITE(47199), t75805, uint32_t(5)); }); });
(void)({ const Value t75806 = c2_40874; invoke(t75806, NM(204), SITE(47200), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(get(q2_40878, NM(152), SITE(47201)), TX(2669))) {
{
double e_40909 = (num(get(o_40882, NM(370), SITE(47202))) * num(m3_40877));
(void)f4819((-0.72), 0.3, 0.16, 0.82, TX(2670), tone3_40879, c2_40874, x_40875, e_40909, y_40876, m3_40877, line10_40880);
(void)f4819(0.3, 0.78, 0.16, 0.5, TX(2670), tone3_40879, c2_40874, x_40875, e_40909, y_40876, m3_40877, line10_40880);
(void)f4819((-0.72), 0.78, 0.1, 0.18, TX(2671), tone3_40879, c2_40874, x_40875, e_40909, y_40876, m3_40877, line10_40880);
(void)f4819(0.62, 0.72, 0.5, 1.02, TX(2672), tone3_40879, c2_40874, x_40875, e_40909, y_40876, m3_40877, line10_40880);
(void)({ double t75809 = (num(x_40875) - (0.12 * e_40909)); double t75810 = (num(y_40876) - (0.4 * num(m3_40877))); f951(c2_40874, Value(t75809), Value(t75810), m3_40877, ({ Obj* t75807 = object(10); copyInto(t75807, get(G.CLOTH7_4604, NM(1785), SITE(47203))); t75807->put(NM(588), TX(2673)); t75807->put(NM(361), TX(1323)); t75807->put(NM(168), tone3_40879); t75807->put(NM(370), get(o_40882, NM(370), SITE(47204))); t75807->put(NM(49), line10_40880); t75807->put(NM(507), time_40881); t75807->put(NM(80), Value(9.0)); t75807->put(NM(297), Value(1.0)); t75807->put(NM(597), ({ const Value t75808[] = {TX(2673)}; call(tone3_40879, undefined, t75808, uint32_t(1)); })); Value{t75807}; })); });
for (Walk t75811(listed({Value((-0.5)), Value(0.5)})); t75811.next();) { Value a2_40916 = t75811.now();
{
(void)({ const Value t75813 = ({ const Value t75812[] = {TX(2674)}; call(tone3_40879, undefined, t75812, uint32_t(1)); }); set(c2_40874, NM(27), t75813, SITE(47205)); t75813; });
(void)({ const Value t75814 = c2_40874; invoke(t75814, NM(119), SITE(47206), nullptr, uint32_t(0)); });
(void)({ const Value t75815 = c2_40874; ({ const Value t75816[] = {add(x_40875, Value((num(a2_40916) * e_40909))), Value((num(y_40876) - (0.15 * num(m3_40877)))), Value((0.15 * num(m3_40877))), Value(0.0), Value(G.TAU59_4599)}; invoke(t75815, NM(275), SITE(47207), t75816, uint32_t(5)); }); });
(void)({ const Value t75817 = c2_40874; invoke(t75817, NM(204), SITE(47208), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t75818 = glue({TX(2675), Value((0.35 + (0.65 * double((std::sin((num(time_40881) * 7.0)) > 0.0))))), TX(22)}); set(c2_40874, NM(27), t75818, SITE(47209)); t75818; });
(void)({ const Value t75819 = c2_40874; invoke(t75819, NM(119), SITE(47210), nullptr, uint32_t(0)); });
(void)({ const Value t75820 = c2_40874; ({ const Value t75821[] = {Value((num(x_40875) - (0.62 * e_40909))), Value((num(y_40876) - (0.92 * num(m3_40877)))), Value((0.07 * num(m3_40877))), Value(0.0), Value(G.TAU59_4599)}; invoke(t75820, NM(275), SITE(47211), t75821, uint32_t(5)); }); });
(void)({ const Value t75822 = c2_40874; invoke(t75822, NM(204), SITE(47212), nullptr, uint32_t(0)); });
(void)f4819(0.78, 0.92, 0.02, 0.2, TX(2676), tone3_40879, c2_40874, x_40875, e_40909, y_40876, m3_40877, line10_40880);
}
} else {
{
Value w_40917 = ({ const Value t75824 = ({ Value t75823 = G.CLOTH7_4604; element(t75823, get(q2_40878, NM(152), SITE(47213))); }); truthy(t75824) ? t75824 : get(G.CLOTH7_4604, NM(1902), SITE(47214)); });
(void)f951(c2_40874, x_40875, y_40876, m3_40877, ({ Obj* t75825 = object(12); copyInto(t75825, w_40917); t75825->put(NM(80), get(q2_40878, NM(80), SITE(47215))); t75825->put(NM(361), ({ const Value t75826 = get(q2_40878, NM(361), SITE(47216)); truthy(t75826) ? t75826 : (truthy(get(q2_40878, NM(96), SITE(47217))) ? TX(636) : TX(509)); })); t75825->put(NM(168), tone3_40879); t75825->put(NM(370), get(o_40882, NM(370), SITE(47218))); t75825->put(NM(784), get(q2_40878, NM(784), SITE(47219))); t75825->put(NM(563), ({ const Value t75827 = get(q2_40878, NM(563), SITE(47220)); !truthy(t75827) ? t75827 : Value(!equal(get(q2_40878, NM(152), SITE(47221)), TX(2677))); })); t75825->put(NM(507), time_40881); t75825->put(NM(49), line10_40880); t75825->put(NM(152), ({ const Value t75828 = get(w_40917, NM(152), SITE(47222)); truthy(t75828) ? t75828 : Value(1.0); })); copyInto(t75825, (truthy(({ const Value t75830 = get(q2_40878, NM(96), SITE(47223)); !truthy(t75830) ? t75830 : Value(({ Value t75829 = get(q2_40878, NM(784), SITE(47224)); !equal(t75829, ({ 0.0; undefined; })); })); })) ? made(SHAPE(722), {Value(1.0), made(SHAPE(161), {listed({Value(0.34), Value((0.1 + (0.16 * std::sin((num(time_40881) * 9.0)))))}), listed({Value((-0.2)), Value(((-0.2) + (0.1 * std::sin(((num(time_40881) * 9.0) + 1.0)))))})})}) : Value(0.0))); t75825->put(NM(84), (equal(get(q2_40878, NM(152), SITE(47225)), TX(2678)) ? TX(1392) : ({ 0.0; undefined; }))); Value{t75825}; }));
if (equal(get(q2_40878, NM(152), SITE(47226)), TX(2679))) {
{
double e_40918 = (num(get(o_40882, NM(370), SITE(47227))) * num(m3_40877)); Value g_40919 = ({ const Value t75831[] = {TX(886)}; call(tone3_40879, undefined, t75831, uint32_t(1)); });
(void)({ const Value t75832 = g_40919; set(c2_40874, NM(27), t75832, SITE(47228)); t75832; });
(void)({ const Value t75833 = c2_40874; invoke(t75833, NM(119), SITE(47229), nullptr, uint32_t(0)); });
(void)({ const Value t75834 = c2_40874; ({ const Value t75835[] = {add(x_40875, Value((0.3 * e_40918))), Value((num(y_40876) - (1.06 * num(m3_40877))))}; invoke(t75834, NM(326), SITE(47230), t75835, uint32_t(2)); }); });
(void)({ const Value t75836 = c2_40874; ({ const Value t75837[] = {add(x_40875, Value((0.46 * e_40918))), Value((num(y_40876) - (1.06 * num(m3_40877))))}; invoke(t75836, NM(276), SITE(47231), t75837, uint32_t(2)); }); });
(void)({ const Value t75838 = c2_40874; ({ const Value t75839[] = {add(x_40875, Value((0.42 * e_40918))), Value((num(y_40876) - (1.24 * num(m3_40877))))}; invoke(t75838, NM(276), SITE(47232), t75839, uint32_t(2)); }); });
(void)({ const Value t75840 = c2_40874; ({ const Value t75841[] = {add(x_40875, Value((0.34 * e_40918))), Value((num(y_40876) - (1.24 * num(m3_40877))))}; invoke(t75840, NM(276), SITE(47233), t75841, uint32_t(2)); }); });
(void)({ const Value t75842 = c2_40874; invoke(t75842, NM(277), SITE(47234), nullptr, uint32_t(0)); });
(void)({ const Value t75843 = c2_40874; invoke(t75843, NM(204), SITE(47235), nullptr, uint32_t(0)); });
for (Walk t75844(listed({listed({Value(0.05), Value(0.98)}), listed({Value(0.12), Value(0.94)})})); t75844.next();) { const Value t75845 = listOf(t75844.now()); Value a2_40920 = element(t75845, 0.0); Value b_40921 = element(t75845, 1.0);
{
(void)({ const Value t75846 = c2_40874; invoke(t75846, NM(119), SITE(47236), nullptr, uint32_t(0)); });
(void)({ const Value t75847 = c2_40874; ({ const Value t75848[] = {add(x_40875, Value((num(a2_40920) * e_40918))), Value((num(y_40876) - (num(b_40921) * num(m3_40877)))), Value((0.042 * num(m3_40877))), Value(0.0), Value(G.TAU59_4599)}; invoke(t75847, NM(275), SITE(47237), t75848, uint32_t(5)); }); });
(void)({ const Value t75850 = ({ const Value t75849[] = {TX(2680)}; call(tone3_40879, undefined, t75849, uint32_t(1)); }); set(c2_40874, NM(27), t75850, SITE(47238)); t75850; });
(void)({ const Value t75851 = c2_40874; invoke(t75851, NM(204), SITE(47239), nullptr, uint32_t(0)); });
(void)({ const Value t75852 = line10_40880; set(c2_40874, NM(289), t75852, SITE(47240)); t75852; });
(void)({ const double t75853 = 0.7; set(c2_40874, NM(290), Value(t75853), SITE(47241)); t75853; });
(void)({ const Value t75854 = c2_40874; invoke(t75854, NM(291), SITE(47242), nullptr, uint32_t(0)); });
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
// clocks 140242
Value f4881(Value A3_41316, Value st6_41317) { Globals& G = *now_; 
Value m3_41318 = get(get(A3_41316, NM(4), SITE(47639)), NM(457), SITE(47640)); Value s2_41319 = ({ Value t76642 = get(m3_41318, NM(103), SITE(47641)); add(t76642, get(G.TOWER3_4409, NM(481), SITE(47642))); });
if ((((!truthy(get(({ const Value t76643[] = {get(A3_41316, NM(4), SITE(47643))}; call(G.siteOf_4413, undefined, t76643, uint32_t(1)); }), NM(1851), SITE(47644))) || ({ Value t76644 = get(st6_41317, NM(174), SITE(47645)); equal(t76644, ({ 0.0; undefined; })); })) || ((num(s2_41319) - num(get(st6_41317, NM(103), SITE(47646)))) > 420.0)) || ({ Value t76645 = add(s2_41319, Value(8.0)); less(t76645, get(st6_41317, NM(103), SITE(47647)), 0); }))) {
return undefined;
}
Value H7_41320 = ({ const Value t76647 = A3_41316; Value t76646 = get(t76647, NM(1922), SITE(47648)); if (!truthy(t76646)) { t76646 = ({ const Value t76648[] = {Value(8.0)}; construct(G.Heap_4725, t76648, uint32_t(1)); }); set(t76647, NM(1922), t76646, SITE(47649)); } t76646; }); Value e_41321 = get(A3_41316, NM(287), SITE(47650)); double o0_41322 = ({ double t76649 = (G.EL2_4611 - 0.15); (t76649 - num(get(G.TOWER3_4409, NM(473), SITE(47651)))); });
(void)({ const double t76650 = 0.0; set(H7_41320, NM(126), Value(t76650), SITE(47652)); t76650; });
(void)({ const Value t76652 = ({ const Value t76651[] = {get(st6_41317, NM(174), SITE(47653))}; call(G.hands_4410, undefined, t76651, uint32_t(1)); }); ({ const Value t76653[] = {Value(function(w4883, "", 2, {H7_41320, Value(o0_41322), A3_41316, m3_41318, e_41321}, 2))}; invoke(t76652, NM(21), SITE(47654), t76653, uint32_t(1)); }); });
(void)({ const Value t76654 = get(A3_41316, NM(537), SITE(47655)); ({ const Value t76655[] = {TX(624), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t76654, NM(76), SITE(47656), t76655, uint32_t(2)); }); });
(void)({ const Value t76656 = get(A3_41316, NM(537), SITE(47657)); ({ const Value t76657[] = {TX(1970), get(H7_41320, NM(116), SITE(47658)), Value((num(get(H7_41320, NM(126), SITE(47659))) * 7.0))}; invoke(t76656, NM(779), SITE(47660), t76657, uint32_t(3)); }); });
return undefined;
}
Value w4881(const Call& c) { (void)c;  return Value(f4881(c[0], c[1])); }
// function 144905
Value w5168(const Call& c) { (void)c;   const Value skin4_42810 = c.fn->held_()[0];  Value p_42984 = c[0]; 
return Value(({ Value t79646 = ({ const Value t79644 = skin4_42810; ({ const Value t79645[] = {element(p_42984, 1.0)}; invoke(t79644, NM(149), SITE(49438), t79645, uint32_t(1)); }); }); (num(t79646) - num(element(p_42984, 2.0))); }));
}
// function 145001
Value w5192(const Call& c) { (void)c;     Value a2_43094 = c[0]; 
return Value((({ Value t79710 = get(a2_43094, NM(7), SITE(49457)); (num(t79710) - num(get(a2_43094, NM(61), SITE(49458)))); }) - 1.0));
}
// at20 145073
Value f5209(double e_43226, Value r4_43227, double x_43228, Value G23_43220, double N8_43222, Value a2_43221) { 
double t_43229 = ((num(({ Value t79785 = element(get(G23_43220, NM(60), SITE(49496)), 0.0); add(t79785, Value(((({ Value t79784 = element(get(G23_43220, NM(60), SITE(49497)), 1.0); (num(t79784) - num(element(get(G23_43220, NM(60), SITE(49498)), 0.0))); }) * e_43226) / N8_43222))); })) * M_PI) / 180.0);
return listed({listed({Value(x_43228), ({ Value t79786 = get(a2_43221, NM(61), SITE(49499)); add(t79786, Value((num(r4_43227) * std::sin(t_43229)))); }), ({ Value t79787 = get(a2_43221, NM(7), SITE(49500)); add(t79787, Value((num(r4_43227) * std::cos(t_43229)))); })}), listed({Value(0.0), Value(std::sin(t_43229)), Value(std::cos(t_43229))})});
}
// function 145325
Value w5269(const Call& c) { (void)c;   const Value len3_42541 = c.fn->held_()[0];  Value a2_43588 = c[0]; 
return Value((({ double t79952 = (num(len3_42541) / 2.0); (t79952 - num(get(a2_43588, NM(7), SITE(49558)))); }) / 100.0));
}
// splashes 147926
Value f5318(Value A3_43952, Value C7_43953, Value K2_43954, Value L5_43955, Value s2_43956, Value time_43957) { Globals& G = *now_; 
Value l_43958 = get(A3_43952, NM(1980), SITE(49924)); Value O2_43959 = get(A3_43952, NM(1195), SITE(49925)); Value H7_43960 = ({ const Value t80574 = A3_43952; Value t80573 = get(t80574, NM(1985), SITE(49926)); if (!truthy(t80573)) { t80573 = construct(global(NM(653), SITE(49928)), nullptr, uint32_t(0)); set(t80574, NM(1985), t80573, SITE(49927)); } t80573; });
if (truthy(({ const Value t80575 = get(get(A3_43952, NM(4), SITE(49929)), NM(457), SITE(49930)); truthy(t80575) ? t80575 : get(A3_43952, NM(548), SITE(49931)); }))) {
return undefined;
}
if (truthy(({ Value t80577; t80577 = ({ const Value t80578 = l_43958; if (t80578.none()) goto L80576; lengthOf(t80578, SITE(49932)); }); L80576: t80577; }))) {
for (Walk t80579((truthy(get(O2_43959, NM(1072), SITE(49936))) ? ({ Arr* t80580 = array(2); spread(t80580, get(O2_43959, NM(117), SITE(49933))); t80580->push(get(O2_43959, NM(1072), SITE(49934))); Value{t80580}; }) : get(O2_43959, NM(117), SITE(49935)))); t80579.next();) { Value q2_43962 = t80579.now();
{
Value o_43963 = get(q2_43962, NM(171), SITE(49937));
if (truthy(({ const bool t80584 = (less(get(q2_43962, NM(473), SITE(49938)), Value((-8.0)), 0) || less(get(q2_43962, NM(473), SITE(49939)), Value(110.0), 1)); t80584 ? Value(t80584) : ({ Value t80582; t80582 = ({ const Value t80583 = o_43963; if (t80583.none()) goto L80581; get(t80583, NM(757), SITE(49940)); }); L80581: t80582; }); }))) {
continue;
}
Value v_43964 = (truthy(o_43963) ? Value(({ Value t80585 = get(o_43963, NM(296), SITE(49941)); (num(t80585) * num(get(o_43963, NM(370), SITE(49942)))); })) : ({ const Value t80586 = get(A3_43952, NM(721), SITE(49943)); truthy(t80586) ? t80586 : Value(0.0); })); Value at19_43965 = (truthy(o_43963) ? get(o_43963, NM(103), SITE(49944)) : s2_43956); Value x_43966 = (truthy(o_43963) ? Value(({ double t80589 = G.OURS_289; (t80589 - num(({ const Value t80587 = get(A3_43952, NM(4), SITE(49945)); ({ const Value t80588[] = {get(o_43963, NM(103), SITE(49946)), get(o_43963, NM(81), SITE(49947)), get(o_43963, NM(370), SITE(49948))}; invoke(t80587, NM(522), SITE(49949), t80588, uint32_t(3)); }); }))); })) : get(O2_43959, NM(271), SITE(49950)));
if ((std::fabs(num(v_43964)) < 5.0)) {
continue;
}
for (Walk t80590(l_43958); t80590.next();) { Value p_43967 = t80590.now();
{
if (({ double t80592 = std::fabs(({ Value t80591 = add(at19_43965, Value(((Jsign(num(v_43964)) * 0.28) * num(get(get(q2_43962, NM(124), SITE(49951)), NM(85), SITE(49952)))))); (num(t80591) - num(get(p_43967, NM(103), SITE(49953)))); })); less(Value(t80592), get(p_43967, NM(85), SITE(49954)), 1); })) {
continue;
}
for (Walk t80593(listed({Value((-1.0)), Value(1.0)})); t80593.next();) { Value e_43968 = t80593.now();
if (truthy(({ const Value t80594 = G.TREAD2_2380; ({ const Value t80595[] = {Value(function(w5319, "", 1, {p_43967, x_43966, e_43968, q2_43962, at19_43965, v_43964}, 2))}; invoke(t80594, NM(73), SITE(49955), t80595, uint32_t(1)); }); }))) {
{
Value key7_43970 = add(Value(({ double t80596 = (num((truthy(o_43963) ? get(o_43963, NM(80), SITE(49956)) : Value((-1.0)))) * 4000.0); (t80596 + (Jmod(num(get(p_43967, NM(532), SITE(49957))), 1000.0) * 4.0)); })), e_43968);
if (!truthy(({ const Value t80597 = H7_43960; ({ const Value t80598[] = {key7_43970}; invoke(t80597, NM(84), SITE(49958), t80598, uint32_t(1)); }); }))) {
(void)({ const Value t80599 = H7_43960; ({ const Value t80600[] = {key7_43970, made(SHAPE(788), {time_43957, add(at19_43965, Value(((Jsign(num(v_43964)) * 0.28) * num(get(get(q2_43962, NM(124), SITE(49959)), NM(85), SITE(49960)))))), add(x_43966, Value(((num(e_43968) * num(get(get(q2_43962, NM(124), SITE(49961)), NM(4), SITE(49962)))) * 0.5))), e_43968, v_43964, Value(Jmin(0.5, ((1.9 * num(get(p_43967, NM(85), SITE(49963)))) / std::fabs(num(v_43964))))), Value((less(get(q2_43962, NM(473), SITE(49964)), Value(45.0), 1) ? 8.0 : 22.0)), Value(({ Value t80602 = ({ const Value t80601[] = {Value(std::fabs(num(v_43964))), Value(5.0), Value(26.0)}; call(G.ease_267, undefined, t80601, uint32_t(3)); }); (num(t80602) * (0.5 + (0.5 * num(get(p_43967, NM(280), SITE(49965)))))); })), ({ const Value t80603[] = {get(p_43967, NM(532), SITE(49966)), Value(7.0), e_43968}; call(G.hash_268, undefined, t80603, uint32_t(3)); })})}; invoke(t80599, NM(76), SITE(49967), t80600, uint32_t(2)); }); });
}
}
}
}
}
}
}
}
}
if (!truthy(get(H7_43960, NM(111), SITE(49968)))) {
return undefined;
}
Value col_43961 = ({ const Value t80604 = K2_43954; ({ const Value t80605[] = {get(L5_43955, NM(506), SITE(49969)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.3 + (0.25 * num(get(L5_43955, NM(502), SITE(49970))))))}; invoke(t80604, NM(480), SITE(49971), t80605, uint32_t(3)); }); });
for (Walk t80606(H7_43960); t80606.next();) { const Value t80607 = listOf(t80606.now()); Value k_43971 = element(t80607, 0.0); Value h4_43972 = element(t80607, 1.0);
{
double now4_43973 = (num(time_43957) - num(get(h4_43972, NM(174), SITE(49972))));
if ((less(Value(now4_43973), ({ Value t80608 = get(h4_43972, NM(807), SITE(49973)); add(t80608, Value(G.LIFE2_4896)); }), 1) || (now4_43973 < 0.0))) {
{
(void)({ const Value t80609 = H7_43960; ({ const Value t80610[] = {k_43971}; invoke(t80609, NM(115), SITE(49974), t80610, uint32_t(1)); }); });
continue;
}
}
{ double i_43974 = 0.0;
for (; ({ double t80612 = i_43974; less(Value(t80612), get(h4_43972, NM(126), SITE(49975)), 0); }); (i_43974 = (i_43974 + 1.0))) {
{
double go4_43975 = ({ double t80614 = ({ Value t80613 = get(h4_43972, NM(807), SITE(49976)); (num(t80613) * i_43974); }); (t80614 / num(get(h4_43972, NM(126), SITE(49977)))); }); double t_43976 = (now4_43973 - go4_43975);
if (((t_43976 < 0.0) || (t_43976 > G.LIFE2_4896))) {
continue;
}
Value a2_43977 = ({ const Value t80615[] = {get(h4_43972, NM(516), SITE(49978)), Value(i_43974)}; call(G.hash_268, undefined, t80615, uint32_t(2)); }); Value b_43978 = ({ const Value t80616[] = {get(h4_43972, NM(516), SITE(49979)), Value(i_43974), Value(5.0)}; call(G.hash_268, undefined, t80616, uint32_t(3)); }); double up6_43979 = ({ double t80617 = (0.8 + (2.6 * num(a2_43977))); (t80617 * num(get(h4_43972, NM(152), SITE(49980)))); }); double out10_43980 = ({ double t80618 = (1.2 + (3.2 * num(b_43978))); (t80618 * num(get(h4_43972, NM(152), SITE(49981)))); }); double r4_43981 = ({ double t80619 = (0.1 + ((0.22 + (0.38 * num(b_43978))) * std::sqrt(t_43976))); (t80619 * (0.5 + (0.5 * num(get(h4_43972, NM(152), SITE(49982)))))); }); double y_43982 = Jmax((r4_43981 * 0.8), ((0.08 + (up6_43979 * t_43976)) - ((4.9 * t_43976) * t_43976))); Value p_43983 = ({ const Value t80620 = get(A3_43952, NM(1565), SITE(49983)); ({ const Value t80621[] = {({ Value t80623 = get(h4_43972, NM(103), SITE(49984)); add(t80623, Value(({ Value t80622 = get(h4_43972, NM(296), SITE(49985)); (num(t80622) * (go4_43975 + (t_43976 * (0.35 + (0.45 * num(a2_43977)))))); }))); }), G.Q4_4892}; invoke(t80620, NM(81), SITE(49986), t80621, uint32_t(2)); }); }); Value x_43984 = ({ Value t80624 = get(h4_43972, NM(7), SITE(49987)); add(t80624, Value(((num(get(h4_43972, NM(472), SITE(49988))) * out10_43980) * t_43976))); });
(void)({ const Value t80625 = C7_43953; ({ const Value t80626[] = {({ Value t80627 = get(p_43983, NM(7), SITE(49989)); add(t80627, Value((std::cos(num(get(p_43983, NM(60), SITE(49990)))) * num(x_43984)))); }), add(get(p_43983, NM(8), SITE(49991)), Value(y_43982)), ({ Value t80628 = get(p_43983, NM(522), SITE(49992)); add(t80628, Value((std::sin(num(get(p_43983, NM(60), SITE(49993)))) * num(x_43984)))); }), Value(r4_43981), col_43961, Value((({ double t80629 = (0.62 * num(get(h4_43972, NM(152), SITE(49994)))); (t80629 * Jpow((1.0 - (t_43976 / G.LIFE2_4896)), 1.3)); }) * Jmin(1.0, (t_43976 * 25.0))))}; invoke(t80625, NM(261), SITE(49995), t80626, uint32_t(6)); }); });
}
} }
}
}
return undefined;
}
// function 148716
Value w5339(const Call& c) { (void)c;     Value c3_44100 = c[0]; 
return Value((num(c3_44100) * 0.92));
}
// row6 165210
Value w5493(const Call& c) { (void)c;     Value x_45303 = c[0]; Value L5_45304 = c[1]; Value l_45305 = c[2]; Value e_45306 = c[3]; Value y_45307 = c[4]; Value t83401 = c[5]; if (t83401.undef()) t83401 = Value(object()); const Value t83402 = t83401; needObject(t83402); Value t83403 = get(t83402, NM(2083), SITE(52007)); if (t83403.undef()) t83403 = Value(19.0); Value fz_45308 = t83403; Value t83404 = get(t83402, NM(1276), SITE(52008)); if (t83404.undef()) t83404 = TX(2923); Value grey2_45309 = t83404; Value t83405 = get(t83402, NM(3), SITE(52009)); if (t83405.undef()) t83405 = Value(46.0); Value most2_45310 = t83405; Value out10_45311 = get(t83402, NM(143), SITE(52010)); 
Box* T6_45312 = box(undefined); Value sum5_45313 = undefined; Box* z_45314 = box(undefined); Box* nz_45315 = box(undefined); Box* short2_45316 = box(undefined);
for (Walk t83406(listed({listed({fz_45308, Value(12.0), Value(0.0)}), listed({Value((num(fz_45308) - 2.0)), Value(11.5), Value(0.0)}), listed({Value((num(fz_45308) - 4.0)), Value(11.0), Value(0.0)}), listed({Value((num(fz_45308) - 5.0)), Value(10.5), Value(0.0)}), listed({Value((num(fz_45308) - 3.0)), Value(11.5), Value(1.0)})})); t83406.next();) { Value t_45320 = t83406.now();
{
(void)({ const Value t83407 = t_45320; const Value t83408 = listOf(t83407); z_45314->v = element(t83408, 0.0); nz_45315->v = element(t83408, 1.0); short2_45316->v = element(t83408, 2.0); t83407; });
(void)(T6_45312->v = ({ const Value t83409 = L5_45304; ({ const Value t83410[] = {Value(function(w5494, "", 1, {x_45303, Value(reinterpret_cast<uint64_t>(z_45314), 0), Value(reinterpret_cast<uint64_t>(nz_45315), 0), Value(reinterpret_cast<uint64_t>(short2_45316), 0)}, 2))}; invoke(t83409, NM(16), SITE(52011), t83410, uint32_t(1)); }); }));
(void)(sum5_45313 = ({ const Value t83411 = T6_45312->v; ({ const Value t83412[] = {Value(function(w5495, "", 2, {}, 2)), Value(0.0)}; invoke(t83411, NM(132), SITE(52012), t83412, uint32_t(2)); }); }));
if (({ Value t83414 = ({ Value t83413 = sum5_45313; add(t83413, Value((7.0 * (num(lengthOf(L5_45304, SITE(52013))) - 1.0)))); }); less(t83414, Value((num(e_45306) - num(l_45305))), 2); })) {
break;
}
}
}
double gap3_45317 = (less(lengthOf(L5_45304, SITE(52015)), Value(1.0), 1) ? Jmin(num(most2_45310), ({ double t83416 = ({ double t83415 = (num(e_45306) - num(l_45305)); (t83415 - num(sum5_45313)); }); (t83416 / (num(lengthOf(L5_45304, SITE(52014))) - 1.0)); })) : 0.0);
Box* X_45318 = box(add(l_45305, Value((truthy(out10_45311) ? Jmax(0.0, ({ double t83418 = ({ double t83417 = (num(e_45306) - num(l_45305)); (t83417 - num(sum5_45313)); }); (t83418 - (gap3_45317 * (num(lengthOf(L5_45304, SITE(52016))) - 1.0))); })) : 0.0))));
Value at19_45319 = Value(array());
(void)({ const Value t83419 = L5_45304; ({ const Value t83420[] = {Value(function(w5496, "", 2, {Value(reinterpret_cast<uint64_t>(T6_45312), 0), y_45307, Value(reinterpret_cast<uint64_t>(z_45314), 0), x_45303, Value(reinterpret_cast<uint64_t>(short2_45316), 0), Value(reinterpret_cast<uint64_t>(X_45318), 0), Value(reinterpret_cast<uint64_t>(nz_45315), 0), grey2_45309, at19_45319, Value(gap3_45317)}, 2))}; invoke(t83419, NM(21), SITE(52017), t83420, uint32_t(1)); }); });
return at19_45319;
}
// function 165221
Value w5496(const Call& c) { Globals& G = *now_; (void)c;   Box* T6_45312 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value y_45307 = c.fn->held_()[1]; Box* z_45314 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value x_45303 = c.fn->held_()[3]; Box* short2_45316 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* X_45318 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* nz_45315 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value grey2_45309 = c.fn->held_()[7]; const Value at19_45319 = c.fn->held_()[8]; const double gap3_45317 = num(c.fn->held_()[9]);  Value q2_45324 = c[0]; Value i_45325 = c[1]; 
const Value t83422 = listOf(element(T6_45312->v, i_45325)); Value W9_45326 = element(t83422, 0.0); Value n3_45327 = element(t83422, 1.0); double ny_45328 = ((num(y_45307) - (num(z_45314->v) * 0.8)) - 3.5);
(void)({ const Value t83423[] = {x_45303, (truthy(({ const Value t83424 = short2_45316->v; !truthy(t83424) ? t83424 : get(q2_45324, NM(302), SITE(52020)); })) ? get(q2_45324, NM(302), SITE(52018)) : get(q2_45324, NM(126), SITE(52019))), X_45318->v, Value(ny_45328), nz_45315->v, grey2_45309}; call(G.label_60, undefined, t83423, uint32_t(6)); });
(void)({ Value t83427 = get(q2_45324, NM(174), SITE(52021)); Value t83428 = add(X_45318->v, n3_45327); Value t83429 = ({ const Value t83425[] = {z_45314->v, Value(600.0)}; call(G.F_31, undefined, t83425, uint32_t(2)); }); f4(x_45303, t83427, t83428, y_45307, t83429, ({ const Value t83426 = get(q2_45324, NM(186), SITE(52022)); truthy(t83426) ? t83426 : get(G.C_30, NM(39), SITE(52023)); }), undefined); });
if (truthy(get(q2_45324, NM(125), SITE(52024)))) {
(void)({ const Value t83430[] = {x_45303, get(q2_45324, NM(125), SITE(52025)), add(add(X_45318->v, n3_45327), Value(3.0)), y_45307, Value((num(nz_45315->v) - 0.5)), grey2_45309}; call(G.label_60, undefined, t83430, uint32_t(6)); });
}
if (!looseEqual(get(q2_45324, NM(146), SITE(52026)), null)) {
(void)({ const Value t83431[] = {x_45303, X_45318->v, add(y_45307, Value(3.5)), Value(Jmax(num(W9_45326), 30.0)), q2_45324}; call(G.bar2_5478, undefined, t83431, uint32_t(5)); });
}
(void)({ const Value t83432 = at19_45319; ({ const Value t83433[] = {listed({X_45318->v, add(X_45318->v, W9_45326)})}; invoke(t83432, NM(2), SITE(52027), t83433, uint32_t(1)); }); });
(void)(X_45318->v = ({ Value t83434 = X_45318->v; add(t83434, add(W9_45326, Value(gap3_45317))); }));
return undefined;
}
// function 171880
Value w5589(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_45656 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_45837 = c.fn->held_()[1]; Box* cap5_45667 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value q2_45840 = c.fn->held_()[3]; Box* cond2_45658 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value off3_45842 = c.fn->held_()[5];  Value e_45847 = c[0]; 
return ({ const Value t84467[] = {(truthy(({ Value t84472; t84472 = ({ const Value t84473 = get(e_45847, NM(391), SITE(53071)); if (t84473.none()) goto L84471; get(t84473, NM(292), SITE(53072)); }); L84471: t84472; })) ? TX(3127) : (truthy(({ Value t84469; t84469 = lengthOf(({ const Value t84470 = get(e_45847, NM(391), SITE(53068)); if (t84470.none()) goto L84468; get(t84470, NM(1082), SITE(53069)); }), SITE(53070)); L84468: t84469; })) ? TX(3128) : TX(3129))), listed({TX(3130), get(c2_45837, NM(80), SITE(53073)), get(e_45847, NM(80), SITE(53074))}), made(SHAPE(851), {Value((truthy(({ Value t84475; t84475 = ({ const Value t84476 = get(e_45847, NM(391), SITE(53075)); if (t84476.none()) goto L84474; get(t84476, NM(292), SITE(53076)); }); L84474: t84475; })) ? G.GASKETS_5687 : 0.0)), Value((truthy(({ Value t84478; t84478 = ({ const Value t84479 = get(e_45847, NM(391), SITE(53077)); if (t84479.none()) goto L84477; get(t84479, NM(292), SITE(53078)); }); L84477: t84478; })) ? 4.0 : 1.0)), Value(1.0), glue({({ const Value t84480[] = {get(q2_45840, NM(594), SITE(53079))}; call(cap5_45667->v, undefined, t84480, uint32_t(1)); }), TX(2835), (truthy(get(e_45847, NM(662), SITE(53081))) ? TX(3131) : ({ const Value t84481[] = {get(e_45847, NM(2150), SITE(53080))}; call(cond2_45658->v, undefined, t84481, uint32_t(1)); })), TX(2884)}), ({ const Value t84482 = off3_45842; truthy(t84482) ? t84482 : (truthy(get(c2_45837, NM(288), SITE(53082))) ? TX(3132) : TX(2)); })})}; call(ch2_45656->v, undefined, t84467, uint32_t(3)); });
}
// start3 171533
Value f5622(Value s2_45923, Value c2_45924, Value e_45925, Box* bodily_45697, Box* OWNED2_45696, Box* FAULTS2_45639) { 
(void)f5620(c2_45924, bodily_45697, OWNED2_45696, FAULTS2_45639);
(void)({ const Value t84641 = ({ const Value t84639 = get(s2_45923, NM(2166), SITE(53285)); ({ const Value t84640[] = {Value(function(w5623, "", 1, {c2_45924}, 2))}; invoke(t84639, NM(70), SITE(53286), t84640, uint32_t(1)); }); }); set(s2_45923, NM(2166), t84641, SITE(53287)); t84641; });
(void)({ const Value t84645 = made(SHAPE(865), {get(e_45925, NM(152), SITE(53288)), e_45925, Value(array()), Value(!!truthy(({ Value t84643; t84643 = ({ const Value t84644 = get(e_45925, NM(391), SITE(53289)); if (t84644.none()) goto L84642; get(t84644, NM(400), SITE(53290)); }); L84642: t84643; }))), Value(array())}); set(c2_45924, NM(692), t84645, SITE(53291)); t84645; });
return undefined;
}
// function 171718
Value w5652(const Call& c) { (void)c;     Value n3_46013 = c[0]; Value x_46014 = c[1]; 
return add(n3_46013, get(x_46014, NM(2188), SITE(53529)));
}
// function 172995
Value w5684(const Call& c) { (void)c;   const Value st6_46114 = c.fn->held_()[0]; const Value x_46115 = c.fn->held_()[1];  Value t2_46120 = c[0]; 
return ({ const bool t85160 = (!truthy(({ const Value t85152 = get(st6_46114, NM(2131), SITE(53751)); ({ const Value t85153[] = {element(t2_46120, 0.0)}; invoke(t85152, NM(443), SITE(53752), t85153, uint32_t(1)); }); })) && (less(get(x_46115, NM(126), SITE(53755)), Value(1.0), 0) ? (equal(element(t2_46120, 1.0), Value(1.0)) && equal(element(t2_46120, 2.0), Value(99.0))) : (({ Value t85154 = get(x_46115, NM(126), SITE(53753)); less(t85154, element(t2_46120, 1.0), 3); }) && ({ Value t85155 = get(x_46115, NM(126), SITE(53754)); less(t85155, element(t2_46120, 2.0), 2); })))); !t85160 ? Value(t85160) : ({ const bool t85159 = !truthy(element(t2_46120, 5.0)); t85159 ? Value(t85159) : ({ const Value t85156 = t2_46120; const Value t85157 = element(t85156, Value(5.0)); ({ const Value t85158[] = {x_46115}; call(t85157, t85156, t85158, uint32_t(1)); }); }); }); });
}
// function 173277
Value w5750(const Call& c) { (void)c;   const Value speedOf_46220 = c.fn->held_()[0]; const Value D11_46197 = c.fn->held_()[1];  Value x_46351 = c[0]; Value y_46352 = c[1]; 
return Value(({ Value t85651 = f5716(y_46352, D11_46197); (num(t85651) - num(f5716(x_46351, D11_46197))); }));
}
// function 175286
Value w5872(const Call& c) { Globals& G = *now_; (void)c;     Value i_46788 = c[0]; 
return ({ const Value t87072 = ({ Value t87070; t87070 = element(({ const Value t87071 = element(G.T5_5754, i_46788); if (t87071.none()) goto L87069; get(t87071, NM(2022), SITE(55476)); }), 2.0); L87069: t87070; }); !t87072.none() ? t87072 : Value(99.0); });
}
// function 175433
Value w5888(const Call& c) { (void)c;     Value x_46835 = c[0]; 
return get(x_46835, NM(126), SITE(55780));
}
// x 175847
Value f5927(Value v_47004) { Globals& G = *now_; 
return (looseEqual(v_47004, null) ? TX(2921) : ({ const Value t88032[] = {v_47004, Value(3.0)}; call(G.sec5_5740, undefined, t88032, uint32_t(2)); }));
}
// function 178407
Value w6148(const Call& c) { (void)c;   const Value c2_47732 = c.fn->held_()[0];  const Value t90181 = listOf(c[0]); Value t_47760 = element(t90181, 0.0); Value q2_47761 = element(t90181, 2.0); 
return listed({t_47760, ({ const Value t90182 = get(c2_47732, NM(1481), SITE(58236)); truthy(t90182) ? t90182 : get(c2_47732, NM(425), SITE(58237)); }), q2_47761});
}
// function 179789
Value w6265(const Call& c) { (void)c;     Value p3_48182 = c[0]; 
(void)({ const Value t91396 = p3_48182; ({ const Value t91397[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.02), TX(4430)}; invoke(t91396, NM(61), SITE(58851), t91397, uint32_t(5)); }); });
(void)({ const Value t91398 = p3_48182; ({ const Value t91399[] = {Value((-0.16)), Value(0.02), Value(0.3), Value(0.2), TX(4430)}; invoke(t91398, NM(61), SITE(58852), t91399, uint32_t(5)); }); });
(void)({ const Value t91400 = p3_48182; ({ const Value t91401[] = {Value((-0.14)), Value(0.04), Value(0.26), Value(0.16), TX(4472), Value(0.0)}; invoke(t91400, NM(61), SITE(58853), t91401, uint32_t(6)); }); });
return undefined;
}
// function 181095
Value w6358(const Call& c) { Globals& G = *now_; (void)c;   const Value u_48436 = c.fn->held_()[0]; const Value n3_48441 = c.fn->held_()[1]; const double x_48437 = num(c.fn->held_()[2]); const Value t_48439 = c.fn->held_()[3]; const double y_48438 = num(c.fn->held_()[4]);  const Value t92246 = listOf(c[0]); Value a2_48443 = element(t92246, 0.0); Value b_48444 = element(t92246, 1.0); Value i_48445 = c[1]; 
Value e_48446 = ({ const Value t92247[] = {Value(({ double t92248 = (num(u_48436) * 1.6); (t92248 - ((1.0 - (less(i_48445, Value(9.0), 0) ? (num(i_48445) / 8.0) : ((num(n3_48441) - num(i_48445)) / 5.0))) * 0.6)); }))}; call(G.clamp51_6220, undefined, t92247, uint32_t(1)); }); double g_48447 = ((num(i_48445) * num(G.TAU76_6222)) / num(n3_48441)); Value f3_48448 = ({ const Value t92249[] = {e_48446}; call(G.ease22_6221, undefined, t92249, uint32_t(1)); });
return listed({({ Value t92252 = ({ const Value t92250[] = {a2_48443, Value((x_48437 + (0.17 * std::cos(g_48447)))), f3_48448}; call(G.mix24_6219, undefined, t92250, uint32_t(3)); }); add(t92252, Value((({ double t92251 = ((0.02 * std::sin(num(add(Value((num(t_48439) * 7.0)), i_48445)))) * num(u_48436)); (t92251 * (1.0 - num(u_48436))); }) * 4.0))); }), ({ Value t92254 = ({ const Value t92253[] = {b_48444, Value(((y_48438 - 0.16) + ((0.3 * std::sin(g_48447)) * 0.8))), f3_48448}; call(G.mix24_6219, undefined, t92253, uint32_t(3)); }); add(t92254, Value((0.34 * std::sin((M_PI * num(f3_48448)))))); })});
}
// pushed 181654
Value f6393(Value c2_48512, Value d_48513) { Globals& G = *now_; 
const Value t92508 = c2_48512; needObject(t92508); Value P15_48514 = get(t92508, NM(887), SITE(59424)); Value G23_48515 = get(t92508, NM(678), SITE(59425)); double t1_48516 = 6.2; double run9_48517 = (({ Value t92509 = add(get(P15_48514, NM(186), SITE(59426)), Value(2.0)); (num(t92509) - (num(get(P15_48514, NM(12), SITE(59427))) - 0.4)); }) + 1.2); Value w_48519 = ({ const Value t92510[] = {G23_48515}; call(G.screen4_6242, undefined, t92510, uint32_t(1)); }); Value r4_48520 = ({ const Value t92511[] = {TX(3052), Value((num(get(G23_48515, NM(394), SITE(59428))) - 0.28)), made(SHAPE(336), {Value(0.0)})}; construct(G.Way2_6065, t92511, uint32_t(3)); }); Value z_48521 = ({ const Value t92512[] = {TX(3071), Value((num(get(G23_48515, NM(394), SITE(59429))) - 0.62)), Value(object())}; construct(G.Way2_6065, t92512, uint32_t(3)); });
for (Walk t92513(listed({listed({r4_48520, Value(0.0)}), listed({z_48521, Value(0.02)})})); t92513.next();) { const Value t92514 = listOf(t92513.now()); Value m3_48526 = element(t92514, 0.0); Value a2_48527 = element(t92514, 1.0);
(void)({ const Value t92515 = add(Value((t1_48516 + 0.3)), a2_48527); set(m3_48526, NM(174), t92515, SITE(59430)); t92515; });
}
(void)({ const Value t92516 = listed({listed({Value(0.0), Value((num(get(G23_48515, NM(394), SITE(59431))) - 0.28)), TX(1603)})}); set(r4_48520, NM(152), t92516, SITE(59432)); t92516; });
(void)({ const Value t92517 = listed({listed({Value(0.0), Value((num(get(G23_48515, NM(394), SITE(59433))) - 0.62)), TX(1603)})}); set(z_48521, NM(152), t92517, SITE(59434)); t92517; });
(void)({ const Value t92520 = ({ const Value t92518 = r4_48520; ({ const Value t92519[] = {add(element(w_48519, 0.0), Value(0.5)), Value(1.1)}; invoke(t92518, NM(1136), SITE(59435), t92519, uint32_t(2)); }); }); ({ const Value t92521[] = {Value((-1.0))}; invoke(t92520, NM(169), SITE(59436), t92521, uint32_t(1)); }); });
Value t2_48522 = get(r4_48520, NM(174), SITE(59437));
(void)({ const Value t92526 = ({ const Value t92524 = ({ const Value t92522 = r4_48520; ({ const Value t92523[] = {TX(4392), Value(1.4)}; invoke(t92522, NM(1140), SITE(59438), t92523, uint32_t(2)); }); }); ({ const Value t92525[] = {Value((num(get(P15_48514, NM(12), SITE(59439))) - 0.6)), Value(1.5)}; invoke(t92524, NM(1136), SITE(59440), t92525, uint32_t(2)); }); }); ({ const Value t92527[] = {Value(1.0)}; invoke(t92526, NM(101), SITE(59441), t92527, uint32_t(1)); }); });
(void)({ const Value t92532 = ({ const Value t92530 = ({ const Value t92528 = z_48521; ({ const Value t92529[] = {TX(1132), Value(2.4)}; invoke(t92528, NM(1140), SITE(59442), t92529, uint32_t(2)); }); }); ({ const Value t92531[] = {Value((num(get(P15_48514, NM(117), SITE(59443))) - 0.78)), Value(0.7)}; invoke(t92530, NM(1136), SITE(59444), t92531, uint32_t(2)); }); }); ({ const Value t92533[] = {Value((-1.0))}; invoke(t92532, NM(169), SITE(59445), t92533, uint32_t(1)); }); });
Value bang_48523 = get(z_48521, NM(174), SITE(59446));
(void)({ const Value t92538 = ({ const Value t92536 = ({ const Value t92534 = z_48521; ({ const Value t92535[] = {TX(1407), Value(0.7)}; invoke(t92534, NM(1140), SITE(59447), t92535, uint32_t(2)); }); }); ({ const Value t92537[] = {Value((num(get(P15_48514, NM(12), SITE(59448))) - 0.8)), Value(1.7)}; invoke(t92536, NM(1136), SITE(59449), t92537, uint32_t(2)); }); }); ({ const Value t92539[] = {Value(1.0)}; invoke(t92538, NM(101), SITE(59450), t92539, uint32_t(1)); }); });
Value len3_48524 = add(({ const Value t92540[] = {r4_48520, z_48521}; call(G.longest_6066, undefined, t92540, uint32_t(2)); }), Value(0.3));
return made(SHAPE(1045), {len3_48524, listed({TX(4680), TX(4681)}), Value(function(w6395, "view", 1, {Value(t1_48516), P15_48514}, 2)), listed({listed({Value(1.4), TX(3071), TX(4680)}), listed({Value(4.6), TX(3052), TX(4682)}), listed({add(t2_48522, Value(1.5)), TX(3071), TX(4681)})}), listed({listed({Value(0.0), TX(4683), Value((-4.0)), Value(0.4), Value(t1_48516)}), listed({add(t2_48522, Value(0.7)), TX(1142), Value((-2.0))}), listed({bang_48523, TX(4684), Value(0.0), Value(0.1)}), listed({add(bang_48523, Value(0.9)), TX(4685), Value(4.0), Value(0.9)})}), Value(function(w6396, "at", 1, {Value(t1_48516), z_48521, r4_48520, G23_48515, t2_48522, w_48519, d_48513, P15_48514, Value(run9_48517)}, 0))});
}
// function 182028
Value w6505(const Call& c) { (void)c;   const bool second4_48856 = truthy(c.fn->held_()[0]); const Value lx2_48860 = c.fn->held_()[1]; const Value t_48855 = c.fn->held_()[2]; const Value up6_48861 = c.fn->held_()[3]; const double s2_48857 = num(c.fn->held_()[4]); const Value P15_48845 = c.fn->held_()[5]; const Value wheels2_48859 = c.fn->held_()[6];  Value p_48871 = c[0]; 
if (second4_48856) {
(void)({ const Value t93068 = p_48871; ({ const Value t93069[] = {lx2_48860, Value(0.0), Value(function(w6506, "", 1, {t_48855, up6_48861, Value(s2_48857)}, 2))}; invoke(t93068, NM(638), SITE(59855), t93069, uint32_t(3)); }); });
}
(void)({ const Value t93070 = p_48871; ({ const Value t93071[] = {Value((num(get(P15_48845, NM(186), SITE(59856))) - 2.0)), Value(0.1), Value(function(w6507, "", 1, {}, 2))}; invoke(t93070, NM(638), SITE(59857), t93071, uint32_t(3)); }); });
for (Walk t93072(wheels2_48859); t93072.next();) { const Value t93073 = listOf(t93072.now()); Value x_48874 = element(t93073, 0.0); Value n3_48875 = element(t93073, 1.0);
(void)({ const Value t93074 = p_48871; ({ const Value t93075[] = {x_48874, Value(0.28), Value(function(w6508, "", 1, {}, 2)), Value(((-num(x_48874)) / 0.28))}; invoke(t93074, NM(638), SITE(59858), t93075, uint32_t(4)); }); });
}
{ Value a2_48877 = get(P15_48845, NM(12), SITE(59859));
for (; ({ Value t93077 = a2_48877; less(t93077, get(P15_48845, NM(526), SITE(59860)), 0); }); (void)(a2_48877 = add(a2_48877, Value(0.11)))) {
(void)({ const Value t93078 = p_48871; ({ const Value t93079[] = {listed({listed({a2_48877, Value((-0.06))}), listed({({ Value t93080 = a2_48877; add(t93080, Value((0.03 * std::sin((num(a2_48877) * 40.0))))); }), Value((0.1 + (0.08 * std::fabs(std::sin((num(a2_48877) * 17.0))))))})}), TX(4744), Value(0.014)}; invoke(t93078, NM(117), SITE(59861), t93079, uint32_t(3)); }); });
} }
return undefined;
}
// function 182427
Value w6580(const Call& c) { (void)c;   const double hx7_49185 = num(c.fn->held_()[0]); const Value hy2_49186 = c.fn->held_()[1]; const Value c2_49167 = c.fn->held_()[2]; const double tilt2_49184 = num(c.fn->held_()[3]); const Value d_49169 = c.fn->held_()[4]; const Value G23_49168 = c.fn->held_()[5];  Value p_49193 = c[0]; 
(void)({ const Value t93702 = p_49193; ({ const Value t93703[] = {Value(hx7_49185), hy2_49186, Value(function(w6581, "", 1, {c2_49167}, 2)), Value(((tilt2_49184 * num(d_49169)) * 1.75)), Value(1.0)}; invoke(t93702, NM(638), SITE(60241), t93703, uint32_t(5)); }); });
if ((tilt2_49184 > 0.8)) {
{
double a2_49195 = (hx7_49185 - (num(d_49169) * 0.13)); double y_49196 = (num(hy2_49186) - 0.03);
(void)({ const Value t93704 = p_49193; ({ const Value t93705[] = {listed({listed({Value(a2_49195), Value(y_49196)}), listed({Value((a2_49195 - (num(d_49169) * 0.03))), Value((num(get(G23_49168, NM(2419), SITE(60242))) - 0.12))})}), TX(4814), Value(0.014)}; invoke(t93704, NM(117), SITE(60243), t93705, uint32_t(3)); }); });
}
}
return undefined;
}
// function 194468
Value w6832(const Call& c) { Globals& G = *now_; (void)c;     const Value t95741 = listOf(c[0]); Value k_50202 = element(t95741, 0.0); Value v_50203 = element(t95741, 1.0); 
return ({ const Value t95742 = G.host4_6773; ({ const Value t95743[] = {TX(3010), made(SHAPE(1211), {k_50202, Value((truthy(({ const Value t95746 = ({ const Value t95744 = G.MUTE_6820; ({ const Value t95745[] = {k_50202}; invoke(t95744, NM(84), SITE(61846), t95745, uint32_t(1)); }); }); !truthy(t95746) ? t95746 : call(G.mutedHere_6821, undefined, nullptr, uint32_t(0)); })) ? 0.0 : num(v_50203)))})}; invoke(t95742, NM(2539), SITE(61847), t95743, uint32_t(2)); }); });
}
// frameUp 197407
Value f6898(Value now4_50409) { Globals& G = *now_; 
Value on14_50410 = ({ const Value t96774 = get(G.pad2_7180, NM(220), SITE(62949)); !truthy(t96774) ? t96774 : call(G.inMenu_7149, undefined, nullptr, uint32_t(0)); });
if (truthy(({ const Value t96788 = ({ const Value t96787 = on14_50410; !truthy(t96787) ? t96787 : Value(!truthy(({ const Value t96786 = ({ const Value t96779 = ({ const Value t96778 = ({ Value t96776; t96776 = ({ const Value t96777 = G.focusOn_7152; if (t96777.none()) goto L96775; get(t96777, NM(2017), SITE(62950)); }); L96775: t96776; }); !truthy(t96778) ? t96778 : Value(!truthy(get(G.focusOn_7152, NM(2612), SITE(62951)))); }); !truthy(t96779) ? t96779 : get(G.focusOn_7152, NM(2613), SITE(62952)); }); !truthy(t96786) ? t96786 : ({ const Value t96785 = ({ const Value t96780 = call(G.room8_7150, undefined, nullptr, uint32_t(0)); ({ const Value t96781[] = {G.focusOn_7152}; invoke(t96780, NM(2097), SITE(62953), t96781, uint32_t(1)); }); }); truthy(t96785) ? t96785 : ({ const Value t96784 = G.sheet9_7017; !truthy(t96784) ? t96784 : ({ const Value t96782 = G.focusOn_7152; ({ const Value t96783[] = {TX(5203)}; invoke(t96782, NM(2614), SITE(62954), t96783, uint32_t(1)); }); }); }); }); }))); }); !truthy(t96788) ? t96788 : Value(((num(now4_50409) - num(G.lostAt_7160)) > 120.0)); }))) {
{
(void)(G.lostAt_7160 = now4_50409);
Value d_50418 = ({ const Value t96792 = G.focusOn_7152; !truthy(t96792) ? t96792 : ({ const Value t96789 = global(NM(2615), SITE(62955)); ({ const Value t96790[] = {({ Obj* t96791 = object(1); copyInto(t96791, get(G.focusOn_7152, NM(105), SITE(62956))); Value{t96791}; })}; invoke(t96789, NM(2616), SITE(62957), t96790, uint32_t(1)); }); }); }); bool g_50419 = G.grip_7153;
(void)({ const Value t96793[] = {({ const Value t96798 = ({ const Value t96797 = ({ const Value t96796 = G.focusOn_7152; !truthy(t96796) ? t96796 : ({ const Value t96794 = call(G.things20_7151, undefined, nullptr, uint32_t(0)); ({ const Value t96795[] = {Value(function(w6899, "", 1, {d_50418}, 2))}; invoke(t96794, NM(208), SITE(62958), t96795, uint32_t(1)); }); }); }); truthy(t96797) ? t96797 : call(G.first3_7165, undefined, nullptr, uint32_t(0)); }); truthy(t96798) ? t96798 : null; })}; call(G.point_7161, undefined, t96793, uint32_t(1)); });
(void)(G.grip_7153 = ((g_50419 && !!truthy(G.focusOn_7152)) && equal(get(G.focusOn_7152, NM(199), SITE(62959)), TX(5204))));
}
}
Value w_50411 = TX(2);
if (truthy(({ const Value t96802 = on14_50410; !truthy(t96802) ? t96802 : ({ Value t96800; t96800 = ({ const Value t96801 = G.focusOn_7152; if (t96801.none()) goto L96799; get(t96801, NM(2017), SITE(62960)); }); L96799: t96800; }); }))) {
{
Value r4_50421 = ({ const Value t96803 = G.focusOn_7152; invoke(t96803, NM(11), SITE(62961), nullptr, uint32_t(0)); }); Value q2_50422 = ({ Value t96805; t96805 = ({ const Value t96807 = ({ const Value t96806[] = {G.focusOn_7152}; call(G.rollOf_7156, undefined, t96806, uint32_t(1)); }); if (t96807.none()) goto L96804; invoke(t96807, NM(11), SITE(62962), nullptr, uint32_t(0)); }); L96804: t96805; }); double x02_50423 = Jmax(1.0, (num(get(r4_50421, NM(12), SITE(62963))) - 4.0)); double x12_50424 = ({ double t96808 = (num(global(NM(9), SITE(62964))) - 1.0); Jmin(t96808, num(add(get(r4_50421, NM(526), SITE(62965)), Value(4.0)))); }); double y02_50425 = ({ double t96810 = ({ Value t96809 = get(r4_50421, NM(13), SITE(62966)); (num(t96809) - (equal(get(G.focusOn_7152, NM(199), SITE(62967)), TX(5204)) ? 0.0 : 4.0)); }); Jmax(Jmax(1.0, t96810), (truthy(q2_50422) ? (num(get(q2_50422, NM(13), SITE(62968))) - 4.0) : 0.0)); }); double y12_50426 = ({ double t96812 = (num(global(NM(10), SITE(62969))) - 1.0); Value t96813 = ({ Value t96811 = get(r4_50421, NM(2096), SITE(62970)); add(t96811, Value((equal(get(G.focusOn_7152, NM(199), SITE(62971)), TX(5204)) ? 0.0 : 4.0))); }); Jmin(Jmin(t96812, num(t96813)), num((truthy(q2_50422) ? add(get(q2_50422, NM(2096), SITE(62972)), Value(4.0)) : Value(1000000000.0)))); });
if (truthy(({ const Value t96815 = ({ const Value t96814 = get(r4_50421, NM(29), SITE(62973)); !truthy(t96814) ? t96814 : Value(((x12_50424 - x02_50423) > 8.0)); }); !truthy(t96815) ? t96815 : Value(((y12_50426 - y02_50425) > 8.0)); }))) {
(void)(w_50411 = ({ Value t96820 = ({ const Value t96818 = ({ const Value t96816 = listed({Value(x02_50423), Value(y02_50425), Value((x12_50424 - x02_50423)), Value((y12_50426 - y02_50425))}); ({ const Value t96817[] = {get(global(NM(14), SITE(62974)), NM(15), SITE(62975))}; invoke(t96816, NM(16), SITE(62976), t96817, uint32_t(1)); }); }); ({ const Value t96819[] = {TX(67)}; invoke(t96818, NM(17), SITE(62977), t96819, uint32_t(1)); }); }); add(t96820, (G.grip_7153 ? TX(5205) : TX(2))); }));
}
}
}
if (({ Value t96821 = w_50411; equal(t96821, G.framed_7159); })) {
return undefined;
}
(void)(G.framed_7159 = w_50411);
(void)({ Value t96823 = G.FRAME_7158; ({ const bool t96822 = !truthy(w_50411); set(t96823, NM(1167), Value(t96822), SITE(62978)); t96822; }); });
if (!truthy(w_50411)) {
return undefined;
}
const Value t96826 = listOf(({ const Value t96824 = w_50411; ({ const Value t96825[] = {TX(67)}; invoke(t96824, NM(20), SITE(62979), t96825, uint32_t(1)); }); })); Value x_50412 = element(t96826, 0.0); Value y_50413 = element(t96826, 1.0); Value W9_50414 = element(t96826, 2.0); Value H7_50415 = element(t96826, 3.0);
(void)({ const Value t96827 = global(NM(50), SITE(62980)); ({ const Value t96828[] = {get(G.FRAME_7158, NM(22), SITE(62981)), made(SHAPE(1244), {add(x_50412, TX(8)), add(y_50413, TX(8)), add(W9_50414, TX(8)), add(H7_50415, TX(8))})}; invoke(t96827, NM(55), SITE(62982), t96828, uint32_t(2)); }); });
(void)({ const Value t96829 = get(G.FRAME_7158, NM(18), SITE(62983)); ({ const Value t96830[] = {TX(4985), Value(!!G.grip_7153)}; invoke(t96829, NM(19), SITE(62984), t96830, uint32_t(2)); }); });
(void)({ const Value t96831 = get(G.FRAME_7158, NM(18), SITE(62985)); ({ const Value t96832[] = {TX(117), Value(less(y_50413, Value(60.0), 0))}; invoke(t96831, NM(19), SITE(62986), t96832, uint32_t(2)); }); });
(void)({ const Value t96833 = get(G.FRAME_7158, NM(18), SITE(62987)); ({ const Value t96834[] = {TX(2393), Value(equal(get(G.focusOn_7152, NM(199), SITE(62988)), TX(5204)))}; invoke(t96833, NM(19), SITE(62989), t96834, uint32_t(2)); }); });
Value yes_50416 = ({ const Value t96835 = G.pad2_7180; ({ const Value t96836[] = {add(TX(74), ({ const Value t96837 = G.pad2_7180; invoke(t96837, NM(2176), SITE(62990), nullptr, uint32_t(0)); }))}; invoke(t96835, NM(91), SITE(62991), t96836, uint32_t(1)); }); }); Value t_50417 = (truthy(({ const Value t96840[] = {G.focusOn_7152}; call(G.typing_7155, undefined, t96840, uint32_t(1)); })) ? (G.grip_7153 ? glue({TX(5206), yes_50416, TX(5207)}) : glue({yes_50416, TX(5208)})) : ((equal(get(G.focusOn_7152, NM(199), SITE(62992)), TX(5204)) && less(({ const Value t96838 = G.store4_5158; ({ const Value t96839[] = {TX(5211), Value(0.0)}; invoke(t96838, NM(75), SITE(62993), t96839, uint32_t(2)); }); }), Value(3.0), 0)) ? (G.grip_7153 ? glue({TX(5209), yes_50416, TX(5207)}) : glue({yes_50416, TX(5210)})) : TX(2)));
if (!equal(get(get(G.FRAME_7158, NM(2617), SITE(62994)), NM(109), SITE(62995)), t_50417)) {
(void)({ const Value t96841 = t_50417; set(get(G.FRAME_7158, NM(2617), SITE(62996)), NM(109), t96841, SITE(62997)); t96841; });
}
return undefined;
}
// watch 128
Value w6967(const Call& c) { (void)c;      
return undefined;
}
// draw 1320
Value w7132(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_51265 = c[0]; Value trace5_51266 = c[1]; 
Value x_51267 = ({ const Value t99608 = get(self, NM(103), SITE(65813)); invoke(t99608, NM(1293), SITE(65814), nullptr, uint32_t(0)); });
if (!truthy(x_51267)) {
return undefined;
}
const Value t99609 = get(self, NM(103), SITE(65815)); needObject(t99609); Value w_51268 = get(t99609, NM(4), SITE(65816)); Value h4_51269 = get(t99609, NM(140), SITE(65817)); bool two11_51270 = equal(({ Value t99611; t99611 = ({ const Value t99612 = get(self, NM(1146), SITE(65818)); if (t99612.none()) goto L99610; get(t99612, NM(83), SITE(65819)); }); L99610: t99611; }), TX(766)); double a2_51271 = (two11_51270 ? 60.0 : 0.0); double b_51272 = (two11_51270 ? 180.0 : 240.0); double base11_51273 = (num(h4_51269) - 20.0); double H7_51274 = (base11_51273 - 18.0);
Value pk_51275 = Value(0.0); double at19_51276 = 0.0;
{ double i_51280 = a2_51271;
for (; (i_51280 < b_51272); (i_51280 = (i_51280 + 1.0))) {
if (({ Value t99614 = element(trace5_51266, i_51280); less(t99614, pk_51275, 1); })) {
{
(void)(pk_51275 = element(trace5_51266, i_51280));
(void)(at19_51276 = i_51280);
}
}
} }
(void)({ const Value t99615 = self; const Value t99617 = get(t99615, NM(13), SITE(65820)); const Value t99618 = add(t99617, Value((({ double t99619 = Jmax(20.0, (num(pk_51275) * 1.12)); (t99619 - num(get(self, NM(13), SITE(65821)))); }) * 0.08))); set(t99615, NM(13), t99618, SITE(65822)); t99618; });
(void)({ const Value t99620 = get(self, NM(103), SITE(65823)); ({ const Value t99621[] = {Value(function(w7133, "", 1, {Value(base11_51273), w_51268, Value(two11_51270), h4_51269}, 2))}; invoke(t99620, NM(1964), SITE(65824), t99621, uint32_t(1)); }); });
Value Y_51278 = Value(function(w7136, "Y", 1, {Value(base11_51273), Value(H7_51274), self}, 2));
(void)({ const Value t99622 = x_51267; invoke(t99622, NM(119), SITE(65825), nullptr, uint32_t(0)); });
(void)({ const Value t99623 = x_51267; ({ const Value t99624[] = {Value(0.0), Value(base11_51273)}; invoke(t99623, NM(326), SITE(65826), t99624, uint32_t(2)); }); });
{ double i_51289 = a2_51271;
for (; (i_51289 < b_51272); (i_51289 = (i_51289 + 1.0))) {
(void)({ const Value t99626 = x_51267; ({ const Value t99627[] = {Value(f7135(i_51289, a2_51271, b_51272, w_51268)), ({ const Value t99628[] = {element(trace5_51266, i_51289)}; call(Y_51278, undefined, t99628, uint32_t(1)); })}; invoke(t99626, NM(276), SITE(65827), t99627, uint32_t(2)); }); });
} }
(void)({ const Value t99629 = x_51267; ({ const Value t99630[] = {w_51268, Value(base11_51273)}; invoke(t99629, NM(276), SITE(65828), t99630, uint32_t(2)); }); });
(void)({ const Value t99631 = TX(5472); set(x_51267, NM(27), t99631, SITE(65829)); t99631; });
(void)({ const Value t99632 = x_51267; invoke(t99632, NM(204), SITE(65830), nullptr, uint32_t(0)); });
(void)({ const Value t99633 = x_51267; invoke(t99633, NM(119), SITE(65831), nullptr, uint32_t(0)); });
{ double i_51290 = a2_51271;
for (; (i_51290 < b_51272); (i_51290 = (i_51290 + 1.0))) {
if ((i_51290 == a2_51271)) { (void)({ const Value t99635 = x_51267; ({ const Value t99636[] = {Value(f7135(i_51290, a2_51271, b_51272, w_51268)), ({ const Value t99637[] = {element(trace5_51266, i_51290)}; call(Y_51278, undefined, t99637, uint32_t(1)); })}; invoke(t99635, NM(326), SITE(65832), t99636, uint32_t(2)); }); });
 } else { (void)({ const Value t99638 = x_51267; ({ const Value t99639[] = {Value(f7135(i_51290, a2_51271, b_51272, w_51268)), ({ const Value t99640[] = {element(trace5_51266, i_51290)}; call(Y_51278, undefined, t99640, uint32_t(1)); })}; invoke(t99638, NM(276), SITE(65833), t99639, uint32_t(2)); }); });
 }
} }
(void)({ const Value t99641 = get(G.C_30, NM(1635), SITE(65834)); set(x_51267, NM(289), t99641, SITE(65835)); t99641; });
(void)({ const double t99642 = 1.6; set(x_51267, NM(290), Value(t99642), SITE(65836)); t99642; });
(void)({ const Value t99643 = x_51267; invoke(t99643, NM(291), SITE(65837), nullptr, uint32_t(0)); });
(void)({ const Value t99644[] = {x_51267, TX(5473), Value(0.0), Value(13.0), Value(12.5)}; call(G.label_60, undefined, t99644, uint32_t(5)); });
Value n3_51279 = ({ Value t99664 = ({ const Value t99645[] = {({ const Value t99646 = get(self, NM(1000), SITE(65838)); ({ const Value t99647[] = {TX(5474), ({ const Value t99648 = G.U_21; ({ const Value t99649[] = {TX(5388), pk_51275}; invoke(t99648, NM(267), SITE(65839), t99649, uint32_t(2)); }); }), ({ const Value t99650 = G.U_21; ({ const Value t99651[] = {TX(5388), get(self, NM(13), SITE(65840))}; invoke(t99650, NM(267), SITE(65841), t99651, uint32_t(2)); }); }), ({ const Value t99652 = G.U_21; ({ const Value t99653[] = {TX(5388)}; invoke(t99652, NM(2680), SITE(65842), t99653, uint32_t(1)); }); })}; invoke(t99646, NM(81), SITE(65843), t99647, uint32_t(4)); }); }), ({ const Value t99654 = G.U_21; ({ const Value t99655[] = {TX(5388)}; invoke(t99654, NM(2680), SITE(65844), t99655, uint32_t(1)); }); })}; call(G.fix_32, undefined, t99645, uint32_t(2)); }); double t99665 = ({ double t99662 = (num(w_51268) - 7.0); (t99662 - num(({ ({ const Value t99657 = ({ const Value t99656[] = {Value(11.0)}; call(G.F_31, undefined, t99656, uint32_t(1)); }); set(x_51267, NM(26), t99657, SITE(65845)); t99657; }); (get(({ const Value t99658 = x_51267; ({ const Value t99659[] = {({ const Value t99660 = G.U_21; ({ const Value t99661[] = {TX(5388)}; invoke(t99660, NM(91), SITE(65846), t99661, uint32_t(1)); }); })}; invoke(t99658, NM(28), SITE(65847), t99659, uint32_t(1)); }); }), NM(29), SITE(65848))); }))); }); Value t99666 = ({ const Value t99663[] = {Value(17.0), Value(600.0)}; call(G.F_31, undefined, t99663, uint32_t(2)); }); f4(x_51267, t99664, Value(t99665), Value(15.0), t99666, get(G.C_30, NM(39), SITE(65849)), undefined); });
(void)({ const Value t99667[] = {x_51267, ({ const Value t99668 = G.U_21; ({ const Value t99669[] = {TX(5388)}; invoke(t99668, NM(91), SITE(65850), t99669, uint32_t(1)); }); }), Value((num(w_51268) - 2.0)), Value(14.0), Value(11.0), get(G.C_30, NM(215), SITE(65851)), TX(9)}; call(G.label_60, undefined, t99667, uint32_t(7)); });
(void)({ const Value t99670 = get(G.C_30, NM(39), SITE(65852)); set(x_51267, NM(27), t99670, SITE(65853)); t99670; });
(void)({ const Value t99671 = x_51267; invoke(t99671, NM(119), SITE(65854), nullptr, uint32_t(0)); });
(void)({ const Value t99672 = x_51267; ({ const Value t99673[] = {Value(f7135(at19_51276, a2_51271, b_51272, w_51268)), ({ const Value t99674[] = {pk_51275}; call(Y_51278, undefined, t99674, uint32_t(1)); }), Value(2.5), Value(0.0), Value(G.TAU_33)}; invoke(t99672, NM(275), SITE(65855), t99673, uint32_t(5)); }); });
(void)({ const Value t99675 = x_51267; invoke(t99675, NM(204), SITE(65856), nullptr, uint32_t(0)); });
return undefined;
}
// Y 1454
double f7157(Value r4_51370, Value h4_51357, double foot8_51359, Value red_51360) { 
return ({ double t99838 = (num(h4_51357) - foot8_51359); (t99838 - ({ double t99837 = (num(r4_51370) / (num(red_51360) * 1.08)); (t99837 * ((num(h4_51357) - foot8_51359) - 6.0)); })); });
}
// back 2167
Value w7216(const Call& c) { (void)c; Value self = c.self;  const Value TALL10_51393 = c.fn->held_()[0]; const Value TAU90_51388 = c.fn->held_()[1]; const Value U2_51389 = c.fn->held_()[2]; const Value TOP17_51400 = c.fn->held_()[3]; const Value bodyOf3_51390 = c.fn->held_()[4]; const Value figured_51408 = c.fn->held_()[5]; const Value LEAN0_51398 = c.fn->held_()[6];  Value p_51760 = c[0]; Value S44_51761 = c[1]; Value D11_51762 = c[2]; 
Value x_51763 = get(p_51760, NM(7), SITE(66591)); Value W9_51764 = TX(5772);
(void)({ const Value t100839 = p_51760; ({ const Value t100840[] = {Value((-184.0)), Value((-92.0)), Value(368.0), Value(184.0), Value(9.0), TX(5773), TX(666), Value(1.4)}; invoke(t100839, NM(488), SITE(66592), t100840, uint32_t(8)); }); });
(void)({ const Value t100841 = p_51760; ({ const Value t100842[] = {Value((-179.0)), Value((-87.0)), Value(358.0), Value(174.0), Value(6.0), ({ const Value t100843 = p_51760; ({ const Value t100844[] = {Value(0.0), Value((-87.0)), Value(0.0), Value(87.0), TX(5774), TX(5775), TX(5776)}; invoke(t100843, NM(335), SITE(66593), t100844, uint32_t(7)); }); }), TX(5777), Value(1.6)}; invoke(t100841, NM(488), SITE(66594), t100842, uint32_t(8)); }); });
(void)({ const Value t100845 = x_51763; invoke(t100845, NM(35), SITE(66595), nullptr, uint32_t(0)); });
(void)({ const Value t100846 = x_51763; invoke(t100846, NM(121), SITE(66596), nullptr, uint32_t(0)); });
if (!truthy(get(p_51760, NM(66), SITE(66597)))) {
{ double i_51765 = 0.0;
for (; (i_51765 < 88.0); (i_51765 = (i_51765 + 1.0))) {
{
double y_51766 = ((-86.0) + (i_51765 * 2.0));
(void)({ const Value t100848 = x_51763; invoke(t100848, NM(119), SITE(66598), nullptr, uint32_t(0)); });
(void)({ const Value t100849 = x_51763; ({ const Value t100850[] = {Value((-180.0)), Value(y_51766)}; invoke(t100849, NM(326), SITE(66599), t100850, uint32_t(2)); }); });
(void)({ const Value t100851 = x_51763; ({ const Value t100852[] = {Value((-70.0)), Value((y_51766 + (std::sin((i_51765 * 1.7)) * 3.0))), Value(50.0), Value((y_51766 - (std::cos((i_51765 * 2.3)) * 3.0))), Value(180.0), Value((y_51766 + (std::sin(i_51765) * 1.5)))}; invoke(t100851, NM(338), SITE(66600), t100852, uint32_t(6)); }); });
(void)({ const double t100853 = 0.8; set(x_51763, NM(290), Value(t100853), SITE(66601)); t100853; });
(void)({ const Value t100854 = (truthy(Jmod(i_51765, 3.0)) ? TX(5778) : TX(5779)); set(x_51763, NM(289), t100854, SITE(66602)); t100854; });
(void)({ const Value t100855 = x_51763; invoke(t100855, NM(291), SITE(66603), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t100856 = x_51763; invoke(t100856, NM(40), SITE(66604), nullptr, uint32_t(0)); });
for (Walk t100857(listed({listed({Value((-110.0)), Value(72.0)}), listed({Value(27.0), Value(62.0)})})); t100857.next();) { const Value t100858 = listOf(t100857.now()); Value m3_51767 = element(t100858, 0.0); Value r4_51768 = element(t100858, 1.0);
{
double y_51769 = (less(m3_51767, Value(0.0), 0) ? 2.0 : 2.0);
(void)({ const Value t100859 = p_51760; ({ const Value t100860[] = {m3_51767, Value(y_51769), r4_51768, TX(5527)}; invoke(t100859, NM(349), SITE(66605), t100860, uint32_t(4)); }); });
(void)({ const Value t100861 = p_51760; ({ const Value t100862[] = {m3_51767, Value(y_51769), Value((num(r4_51768) - 1.4)), Value(2.6), ({ const Value t100863 = p_51760; ({ const Value t100864[] = {m3_51767, Value(y_51769), r4_51768}; invoke(t100863, NM(312), SITE(66606), t100864, uint32_t(3)); }); })}; invoke(t100861, NM(48), SITE(66607), t100862, uint32_t(5)); }); });
(void)({ const Value t100865 = p_51760; ({ const Value t100866[] = {m3_51767, Value(y_51769), Value((num(r4_51768) - 4.0)), TX(5780), TX(5527)}; invoke(t100865, NM(925), SITE(66608), t100866, uint32_t(5)); }); });
}
}
(void)({ const Value t100867 = p_51760; ({ const Value t100868[] = {S44_51761, Value(64.0), made(SHAPE(1297), {listed({Value(10.0), Value(6.0), Value(4.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({W9_51764, W9_51764, TX(5529)}), TX(5530)})}; invoke(t100867, NM(2748), SITE(66609), t100868, uint32_t(3)); }); });
(void)({ const Value t100869 = p_51760; ({ const Value t100870[] = {S44_51761, get(S44_51761, NM(24), SITE(66610)), get(S44_51761, NM(130), SITE(66611)), Value(64.6), Value(2.4), TX(5530)}; invoke(t100869, NM(1121), SITE(66612), t100870, uint32_t(6)); }); });
(void)({ const Value t100871 = p_51760; ({ const Value t100872[] = {S44_51761, Value(46.6), Value(10.6), W9_51764, made(SHAPE(1298), {TALL10_51393, TX(5531)})}; invoke(t100871, NM(2749), SITE(66613), t100872, uint32_t(5)); }); });
(void)({ const Value t100873 = p_51760; ({ const Value t100874[] = {add(TX(5781), get(S44_51761, NM(2750), SITE(66614))), Value((-110.0)), Value(57.0), Value(7.0), TX(5533), made(SHAPE(1301), {Value(52.0)})}; invoke(t100873, NM(440), SITE(66615), t100874, uint32_t(6)); }); });
(void)({ const Value t100875 = p_51760; ({ const Value t100876[] = {Value((-110.0)), Value(2.0), Value(34.0), TX(5773)}; invoke(t100875, NM(349), SITE(66616), t100876, uint32_t(4)); }); });
(void)({ const Value t100877 = p_51760; ({ const Value t100878[] = {Value((-110.0)), Value(2.0), Value(33.0), Value(1.2), W9_51764}; invoke(t100877, NM(48), SITE(66617), t100878, uint32_t(5)); }); });
{ double i_51770 = 0.0;
for (; (i_51770 < 60.0); (i_51770 = (i_51770 + 1.0))) {
{
double a2_51771 = ((i_51770 * num(TAU90_51388)) / 60.0); double c2_51772 = std::cos(a2_51771); double s2_51773 = std::sin(a2_51771); bool h4_51774 = (Jmod(i_51770, 5.0) == 0.0);
(void)({ const Value t100880 = p_51760; ({ const Value t100881[] = {W9_51764, Value((h4_51774 ? 1.6 : 0.8)), Value(((-110.0) + (c2_51772 * 32.0))), Value((2.0 + (s2_51773 * 32.0))), Value(((-110.0) + (c2_51772 * (h4_51774 ? 26.5 : 29.0)))), Value((2.0 + (s2_51773 * (h4_51774 ? 26.5 : 29.0))))}; invoke(t100880, NM(49), SITE(66618), t100881, uint32_t(6)); }); });
}
} }
(void)f7172(p_51760, 26.0, 2.0, 60.0, f7161(D11_51762, TOP17_51400, bodyOf3_51390), undefined, figured_51408, LEAN0_51398, U2_51389);
(void)({ const Value t100882 = p_51760; ({ const Value t100883[] = {get(U2_51389, NM(126), SITE(66619)), Value(26.0), Value((-16.0)), Value(7.4), TX(5533)}; invoke(t100882, NM(440), SITE(66620), t100883, uint32_t(5)); }); });
for (Walk t100884(get(self, NM(1262), SITE(66621))); t100884.next();) { const Value t100885 = listOf(t100884.now()); Value X_51775 = element(t100885, 0.0); Value y_51776 = element(t100885, 1.0); Value n3_51777 = element(t100885, 2.0);
{
(void)({ const Value t100886 = p_51760; ({ const Value t100887[] = {X_51775, y_51776, Value(21.5), TX(5527)}; invoke(t100886, NM(349), SITE(66622), t100887, uint32_t(4)); }); });
(void)({ const Value t100888 = p_51760; ({ const Value t100889[] = {X_51775, y_51776, Value(20.0), Value((-62.0)), Value(62.0), made(SHAPE(1299), {Value(4.0), n3_51777, TX(5782), Value(1.6), W9_51764, Value(7.2), Value(0.5), (equal(n3_51777, TX(5492)) ? TX(5530) : null)})}; invoke(t100888, NM(589), SITE(66623), t100889, uint32_t(6)); }); });
}
}
return undefined;
}
// function 2263
Value w7224(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_51814 = c.fn->held_()[0]; const Value clk2_51378 = c.fn->held_()[1]; const Value clamp66_51380 = c.fn->held_()[2]; const Value N8_51819 = c.fn->held_()[3]; const Value hub2_51820 = c.fn->held_()[4];  Value f3_51821 = c[0]; Value i_51822 = c[1]; 
const Value t100985 = listOf(element(get(self, NM(1262), SITE(66681)), i_51822)); Value X_51823 = element(t100985, 0.0); Value y_51824 = element(t100985, 1.0);
(void)({ const Value t100986 = p_51814; ({ const Value t100987[] = {X_51823, add(y_51824, Value(8.0)), ({ const Value t100988[] = {Value(((-56.0) + (112.0 * num(({ const Value t100989[] = {f3_51821, Value((-0.02)), Value(1.02)}; call(clamp66_51380, undefined, t100989, uint32_t(3)); })))))}; call(clk2_51378, undefined, t100988, uint32_t(1)); }), TX(1392), Value(18.0), Value(2.0), N8_51819, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t100986, NM(1520), SITE(66682), t100987, uint32_t(9)); }); });
(void)({ const Value t100990 = p_51814; ({ const Value t100991[] = {X_51823, add(y_51824, Value(8.0)), Value(3.6), hub2_51820}; invoke(t100990, NM(349), SITE(66683), t100991, uint32_t(4)); }); });
return undefined;
}
// max 3363
Value w7319(const Call& c) { (void)c;     Value r4_52508 = c[0]; 
return Value((std::ceil(((num(r4_52508) * 1.05) / 1000.0)) * 1000.0));
}
// bodyOf 3727
Value w7350(const Call& c) { Globals& G = *now_; (void)c;     Value i_52727 = c[0]; 
return (truthy(({ const bool t103208 = less(i_52727, Value((-10.0)), 0); !t103208 ? Value(t103208) : element(G.ROWS_126, i_52727); })) ? element(element(G.ROWS_126, i_52727), 0.0) : i_52727);
}
// doomOf 4313
Value w7355(const Call& c) { Globals& G = *now_; (void)c;     Value place9_52733 = c[0]; 
return ({ const Value t103223 = ({ const Value t103221 = ({ const Value t103219 = global(NM(50), SITE(67985)); ({ const Value t103220[] = {G.DOOMED_131}; invoke(t103219, NM(112), SITE(67986), t103220, uint32_t(1)); }); }); ({ const Value t103222[] = {Value(function(w7356, "", 1, {place9_52733}, 2))}; invoke(t103221, NM(208), SITE(67987), t103222, uint32_t(1)); }); }); truthy(t103223) ? t103223 : TX(2); });
}
// lin 4690
Value w7393(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_53004 = c[0]; Value y02_53005 = c[1]; Value x12_53006 = c[2]; Value y12_53007 = c[3]; Value s2_53008 = restArgs(c, 4); 
Value g_53009 = ({ const Value t103638 = get(self, NM(7), SITE(68268)); ({ const Value t103639[] = {x02_53004, y02_53005, x12_53006, y12_53007}; invoke(t103638, NM(301), SITE(68269), t103639, uint32_t(4)); }); });
(void)({ const Value t103640 = s2_53008; ({ const Value t103641[] = {Value(function(w7394, "", 2, {g_53009, s2_53008}, 2))}; invoke(t103640, NM(21), SITE(68270), t103641, uint32_t(1)); }); });
return g_53009;
}
// crackle 4738
Value w7403(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_53054 = c[0]; Value t_53055 = c[1]; Value w_53056 = c[2]; Value h4_53057 = c[3]; Value c2_53058 = c[4]; 
Value x_53059 = get(self, NM(7), SITE(68303));
Box* s2_53060 = box(Value(11.0));

(void)({ const Value t103693 = x_53059; invoke(t103693, NM(35), SITE(68304), nullptr, uint32_t(0)); });
(void)({ const Value t103694 = x_53059; invoke(t103694, NM(121), SITE(68305), nullptr, uint32_t(0)); });
(void)({ const Value t103695 = c2_53058; set(x_53059, NM(27), t103695, SITE(68306)); t103695; });
{ double i_53062 = 0.0;
for (; ({ double t103697 = i_53062; (t103697 < ((num(w_53056) * num(h4_53057)) / 9.0)); }); (i_53062 = (i_53062 + 1.0))) {
(void)({ const Value t103698 = x_53059; ({ const Value t103699[] = {add(l_53054, Value((f7404(s2_53060) * num(w_53056)))), add(t_53055, Value((f7404(s2_53060) * num(h4_53057)))), Value(0.7), Value(0.7)}; invoke(t103698, NM(46), SITE(68307), t103699, uint32_t(4)); }); });
} }
(void)({ const Value t103700 = x_53059; invoke(t103700, NM(40), SITE(68308), nullptr, uint32_t(0)); });
return undefined;
}
// function 6594
Value w7592(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_53970 = c.fn->held_()[0]; const Value S44_53968 = c.fn->held_()[1]; const Value p_53967 = c.fn->held_()[2];  Value i_53971 = c[0]; Value f3_53972 = c[1]; 
if (truthy(({ const Value t106483 = v_53970; ({ const Value t106484[] = {Value((num(f3_53972) * num(get(S44_53968, NM(130), SITE(70104)))))}; invoke(t106483, NM(66), SITE(70105), t106484, uint32_t(1)); }); }))) {
(void)({ const Value t106485 = self; ({ const Value t106486[] = {p_53967, f3_53972, (({ double t106488 = (num(f3_53972) * num(get(S44_53968, NM(130), SITE(70108)))); less(Value(t106488), get(S44_53968, NM(24), SITE(70109)), 3); }) ? TX(6620) : (({ double t106487 = (num(f3_53972) * num(get(S44_53968, NM(130), SITE(70106)))); (t106487 > (num(get(S44_53968, NM(24), SITE(70107))) * 0.78)); }) ? TX(6615) : TX(6618)))}; invoke(t106485, NM(1734), SITE(70110), t106486, uint32_t(3)); }); });
}
return undefined;
}
// function 6780
Value w7613(const Call& c) { Globals& G = *now_; (void)c;   const Value p_54048 = c.fn->held_()[0]; const double x_54057 = num(c.fn->held_()[1]); const Value g_54053 = c.fn->held_()[2]; const Value G23_54052 = c.fn->held_()[3];  const Value t106782 = listOf(c[0]); Value n3_54059 = element(t106782, 0.0); Value s2_54060 = element(t106782, 1.0); Value q2_54061 = element(t106782, 2.0); Value i_54062 = c[1]; 
double y_54063 = ((-51.0) + (num(i_54062) * 32.5));
(void)({ const Value t106783 = p_54048; ({ const Value t106784[] = {n3_54059, Value((x_54057 - 27.0)), Value(y_54063), Value(7.6), g_54053, made(SHAPE(1377), {TX(5979), TX(13), Value(500.0), Value(29.0)})}; invoke(t106783, NM(39), SITE(70318), t106784, uint32_t(6)); }); });
(void)({ const Value t106785 = p_54048; ({ const Value t106786[] = {s2_54060, Value((x_54057 + 27.0)), Value(y_54063), Value(8.4), G23_54052, made(SHAPE(1377), {TX(5979), TX(9), Value(700.0), Value(22.0)})}; invoke(t106785, NM(39), SITE(70319), t106786, uint32_t(6)); }); });
(void)({ const Value t106787 = p_54048; ({ const Value t106788[] = {Value((x_54057 - 27.0)), Value((y_54063 + 8.0)), Value(54.0), Value(5.0), TX(6669)}; invoke(t106787, NM(120), SITE(70320), t106788, uint32_t(5)); }); });
(void)({ const Value t106789 = p_54048; ({ const Value t106790[] = {Value((x_54057 - 27.0)), Value((y_54063 + 8.0)), Value((54.0 * num(({ const Value t106791[] = {q2_54061}; call(G.clamp2_136, undefined, t106791, uint32_t(1)); })))), Value(5.0), G23_54052}; invoke(t106789, NM(120), SITE(70321), t106790, uint32_t(5)); }); });
return undefined;
}
// constructor 8059
Value w7752(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own9_54716 = c[0]; 
(void)({ const Value t108185 = own9_54716; set(self, NM(459), t108185, SITE(71715)); t108185; });
(void)({ const Value t108187 = ({ const Value t108186[] = {null, Value(1.0)}; construct(G.Glass_215, t108186, uint32_t(2)); }); set(self, NM(124), t108187, SITE(71716)); t108187; });
(void)({ const double t108188 = 0.0; set(self, NM(762), Value(t108188), SITE(71717)); t108188; });
(void)({ const Value t108189 = made(SHAPE(1392), {Value(0.0), Value(0.0)}); set(self, NM(296), t108189, SITE(71718)); t108189; });
return self;
}
// function 8630
Value w7814(const Call& c) { (void)c;   const Value o_55066 = c.fn->held_()[0]; const Value f3_55065 = c.fn->held_()[1];  Value a2_55067 = restArgs(c, 0); 
(void)({ Arr* t109122 = array(1); spread(t109122, a2_55067); const Value t109122r = call(o_55066, undefined, t109122->a, uint32_t(t109122->n)); keep(t109122); t109122r; });
{ try {
(void)({ const Value t109124[] = {({ const Value t109127 = ({ const Value t109125 = a2_55067; ({ const Value t109126[] = {Value(function(w7815, "", 1, {}, 2))}; invoke(t109125, NM(16), SITE(72628), t109126, uint32_t(1)); }); }); ({ const Value t109128[] = {TX(67)}; invoke(t109127, NM(17), SITE(72629), t109128, uint32_t(1)); }); })}; call(f3_55065, undefined, t109124, uint32_t(1)); });
}
 catch (Thrown& t109123) { (void)t109123; 
} }
return undefined;
}
// look7 8753
Value w7833(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value g_55104 = c.fn->held_()[0]; const Value s2_55105 = c.fn->held_()[1]; const Value t_55094 = c.fn->held_()[2]; Box* look7_55106 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
Value done2_55107 = Value(true);
{ try {
(void)(done2_55107 = ({ const Value t109324 = ({ const Value t109320 = g_55104; invoke(t109320, NM(2849), SITE(72800), nullptr, uint32_t(0)); }); truthy(t109324) ? t109324 : Value(({ Value t109323 = ({ const Value t109321 = g_55104; ({ const Value t109322[] = {s2_55105, get(g_55104, NM(2839), SITE(72801))}; invoke(t109321, NM(2840), SITE(72802), t109322, uint32_t(2)); }); }); equal(t109323, get(g_55104, NM(2841), SITE(72803))); })); }));
}
 catch (Thrown& t109319) { (void)t109319; 
} }
double d_55108 = (num(call(G.now_242, undefined, nullptr, uint32_t(0))) - num(t_55094));
if (truthy(({ const Value t109325 = done2_55107; truthy(t109325) ? t109325 : Value((d_55108 > 120.0)); }))) {
{
(void)({ const bool t109326 = false; set(self, NM(979), Value(t109326), SITE(72804)); t109326; });
(void)({ const Value t109327 = get(self, NM(2809), SITE(72805)); ({ const Value t109328[] = {Value(d_55108)}; invoke(t109327, NM(2), SITE(72806), t109328, uint32_t(1)); }); });
{ try {
(void)({ const Value t109330 = g_55104; ({ const Value t109331[] = {s2_55105}; invoke(t109330, NM(2842), SITE(72807), t109331, uint32_t(1)); }); });
}
 catch (Thrown& t109329) { (void)t109329; 
} }
}
} else {
(void)({ const Value t109332[] = {look7_55106->v, Value(1.0)}; call(global(NM(223), SITE(72808)), undefined, t109332, uint32_t(2)); });
}
return undefined;
}
// function 8776
Value w7835(const Call& c) { (void)c;     const Value t109334 = listOf(c[0]); Value k_55111 = element(t109334, 0.0); Value v_55112 = element(t109334, 1.0); 
return add(k_55111, Value(Jround(num(v_55112))));
}
// draw 8982
Value w7871(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_55204 = c[0]; Value b_55205 = c[1]; Value L5_55206 = c[2]; Value soil_55207 = c[3]; Value hor_55208 = c[4]; Value t109578 = c[5]; if (t109578.undef()) t109578 = TX(2); Value name_55209 = t109578; Value t109579 = c[6]; if (t109579.undef()) t109579 = Value(1.0); Value seed2_55210 = t109579; Value t109580 = c[7]; if (t109580.undef()) t109580 = ({ Value t109581 = get(b_55205, NM(8), SITE(73054)); add(t109581, Value((num(get(b_55205, NM(140), SITE(73055))) * 0.5))); }); Value mid6_55211 = t109580; 
if (less(get(self, NM(152), SITE(73056)), Value(0.0), 2)) {
return undefined;
}
double a2_55212 = ({ double t109583 = ({ Value t109582 = get(self, NM(152), SITE(73057)); (num(t109582) * num(get(self, NM(152), SITE(73058)))); }); (t109583 * (3.0 - (2.0 * num(get(self, NM(152), SITE(73059)))))); }); Value top3_55213 = ({ const Value t109584[] = {({ const Value t109588 = ({ Value t109586; t109586 = ({ const Value t109587 = L5_55206; if (t109587.none()) goto L109585; get(t109587, NM(13), SITE(73060)); }); L109585: t109586; }); truthy(t109588) ? t109588 : listed({Value(16.0), Value(19.0), Value(23.0)}); }), G.NIGHT_262, Value(0.12)}; call(G.mixc_260, undefined, t109584, uint32_t(3)); }); Value low9_55214 = ({ const Value t109589[] = {({ const Value t109593 = ({ Value t109591; t109591 = ({ const Value t109592 = L5_55206; if (t109592.none()) goto L109590; get(t109592, NM(506), SITE(73061)); }); L109590: t109591; }); truthy(t109593) ? t109593 : listed({Value(27.0), Value(31.0), Value(36.0)}); }), G.NIGHT_262, Value(0.12)}; call(G.mixc_260, undefined, t109589, uint32_t(3)); }); Value g_55215 = ({ const Value t109594[] = {({ const Value t109595 = soil_55207; truthy(t109595) ? t109595 : listed({Value(22.0), Value(25.0), Value(24.0)}); }), G.NIGHT_262, Value(0.12)}; call(G.mixc_260, undefined, t109594, uint32_t(3)); }); Value y_55216 = ({ Value t109596 = get(b_55205, NM(8), SITE(73062)); add(t109596, Value((num(get(b_55205, NM(140), SITE(73063))) * num(hor_55208)))); });
Value all6_55218 = ({ Value t109598 = get(b_55205, NM(140), SITE(73064)); add(t109598, ({ const Value t109597 = get(b_55205, NM(394), SITE(73065)); truthy(t109597) ? t109597 : Value(0.0); })); });
(void)({ const Value t109599 = x_55204; invoke(t109599, NM(35), SITE(73066), nullptr, uint32_t(0)); });
(void)({ const Value t109600 = x_55204; invoke(t109600, NM(119), SITE(73067), nullptr, uint32_t(0)); });
(void)({ const Value t109601 = x_55204; ({ const Value t109602[] = {get(b_55205, NM(7), SITE(73068)), get(b_55205, NM(8), SITE(73069)), get(b_55205, NM(4), SITE(73070)), all6_55218}; invoke(t109601, NM(120), SITE(73071), t109602, uint32_t(4)); }); });
(void)({ const Value t109603 = x_55204; invoke(t109603, NM(121), SITE(73072), nullptr, uint32_t(0)); });
Value q2_55219 = ({ const Value t109604 = x_55204; ({ const Value t109605[] = {Value(0.0), get(b_55205, NM(8), SITE(73073)), Value(0.0), ({ Value t109606 = get(b_55205, NM(8), SITE(73074)); add(t109606, get(b_55205, NM(140), SITE(73075))); })}; invoke(t109604, NM(301), SITE(73076), t109605, uint32_t(4)); }); }); double h4_55220 = Jmin(0.96, Jmax(0.06, num(hor_55208)));
for (Walk t109607(listed({listed({Value(0.0), top3_55213}), listed({Value((h4_55220 * 0.62)), ({ const Value t109609[] = {top3_55213, low9_55214, Value(0.55)}; call(G.mixc_260, undefined, t109609, uint32_t(3)); })}), listed({Value((h4_55220 * 0.9)), low9_55214}), listed({Value(Jmin(1.0, (h4_55220 + 0.07))), ({ const Value t109610[] = {low9_55214, g_55215, Value(0.62)}; call(G.mixc_260, undefined, t109610, uint32_t(3)); })}), listed({Value(Jmin(1.0, (h4_55220 + 0.2))), g_55215}), listed({Value(1.0), ({ const Value t109611[] = {g_55215, G.NIGHT_262, Value(0.38)}; call(G.mixc_260, undefined, t109611, uint32_t(3)); })})})); t109607.next();) { const Value t109608 = listOf(t109607.now()); Value p_55225 = element(t109608, 0.0); Value c2_55226 = element(t109608, 1.0);
(void)({ const Value t109612 = q2_55219; ({ const Value t109613[] = {Value(Jmin(1.0, num(p_55225))), ({ const Value t109614[] = {c2_55226, Value(a2_55212)}; call(G.rgb2_261, undefined, t109614, uint32_t(2)); })}; invoke(t109612, NM(45), SITE(73077), t109613, uint32_t(2)); }); });
}
(void)({ const Value t109615 = q2_55219; set(x_55204, NM(27), t109615, SITE(73078)); t109615; });
(void)({ const Value t109616 = x_55204; ({ const Value t109617[] = {get(b_55205, NM(7), SITE(73079)), get(b_55205, NM(8), SITE(73080)), get(b_55205, NM(4), SITE(73081)), all6_55218}; invoke(t109616, NM(46), SITE(73082), t109617, uint32_t(4)); }); });
double R6_55221 = Jmin(num(get(b_55205, NM(4), SITE(73083))), 520.0);
{ double n3_55234 = 0.0;
for (; (n3_55234 < 4.0); (n3_55234 = (n3_55234 + 1.0))) {
(void)({ Value t109624 = ({ Value t109621 = get(b_55205, NM(7), SITE(73084)); add(t109621, Value((({ Value t109620 = get(b_55205, NM(4), SITE(73085)); (num(t109620) * ({ double t109619 = n3_55234; (t109619 + f7872(n3_55234, seed2_55210)); })); }) / 4.0))); }); double t109625 = (num(y_55216) - ({ double t109622 = (num(get(b_55205, NM(140), SITE(73086))) * h4_55220); (t109622 * (0.25 + (0.5 * f7872((n3_55234 + 9.0), seed2_55210)))); })); double t109626 = (R6_55221 * (0.24 + (0.2 * f7872((n3_55234 + 5.0), seed2_55210)))); f7873(t109624, Value(t109625), t109626, (R6_55221 * 0.06), ({ const Value t109623[] = {low9_55214, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.25)}; call(G.mixc_260, undefined, t109623, uint32_t(3)); }), 0.22, x_55204, a2_55212); });
} }
{ double n3_55235 = 0.0;
for (; (n3_55235 < 7.0); (n3_55235 = (n3_55235 + 1.0))) {
(void)({ Value t109632 = ({ Value t109630 = get(b_55205, NM(7), SITE(73087)); add(t109630, Value((({ Value t109629 = get(b_55205, NM(4), SITE(73088)); (num(t109629) * ({ double t109628 = n3_55235; (t109628 + f7872((n3_55235 + 20.0), seed2_55210)); })); }) / 7.0))); }); Value t109633 = add(y_55216, Value(((R6_55221 * 0.008) * n3_55235))); double t109634 = (R6_55221 * (0.13 + (0.15 * f7872((n3_55235 + 30.0), seed2_55210)))); double t109635 = (R6_55221 * (0.035 + (0.05 * f7872((n3_55235 + 40.0), seed2_55210)))); f7873(t109632, t109633, t109634, t109635, ({ const Value t109631[] = {g_55215, (truthy(double(i32(n3_55235) & i32(1.0))) ? G.NIGHT_262 : low9_55214), Value((0.28 + (0.25 * f7872((n3_55235 + 50.0), seed2_55210))))}; call(G.mixc_260, undefined, t109631, uint32_t(3)); }), 0.7, x_55204, a2_55212); });
} }
{ double n3_55236 = 0.0;
for (; (n3_55236 < 5.0); (n3_55236 = (n3_55236 + 1.0))) {
(void)({ Value t109642 = ({ Value t109638 = get(b_55205, NM(7), SITE(73089)); add(t109638, Value(({ Value t109637 = get(b_55205, NM(4), SITE(73090)); (num(t109637) * f7872((n3_55236 + 60.0), seed2_55210)); }))); }); Value t109643 = add(y_55216, Value(({ double t109640 = (num(({ Value t109639 = get(b_55205, NM(8), SITE(73091)); add(t109639, get(b_55205, NM(140), SITE(73092))); })) - num(y_55216)); (t109640 * (0.3 + (0.6 * f7872((n3_55236 + 70.0), seed2_55210)))); }))); double t109644 = (R6_55221 * (0.22 + (0.2 * f7872((n3_55236 + 80.0), seed2_55210)))); double t109645 = (R6_55221 * (0.05 + (0.05 * f7872((n3_55236 + 90.0), seed2_55210)))); f7873(t109642, t109643, t109644, t109645, ({ const Value t109641[] = {g_55215, (truthy(double(i32(n3_55236) & i32(1.0))) ? listed({Value(255.0), Value(244.0), Value(214.0)}) : G.NIGHT_262), Value(0.16)}; call(G.mixc_260, undefined, t109641, uint32_t(3)); }), 0.5, x_55204, a2_55212); });
} }
if (truthy(name_55209)) {
{
(void)({ const double t109646 = a2_55212; set(x_55204, NM(30), Value(t109646), SITE(73093)); t109646; });
(void)({ const Value t109647 = TX(11); set(x_55204, NM(31), t109647, SITE(73094)); t109647; });
(void)({ const Value t109648 = TX(2630); set(x_55204, NM(1897), t109648, SITE(73095)); t109648; });
(void)({ const Value t109650 = ({ const Value t109649[] = {Value(22.0), Value(600.0)}; call(G.F_31, undefined, t109649, uint32_t(2)); }); set(x_55204, NM(26), t109650, SITE(73096)); t109650; });
(void)({ const Value t109651 = TX(6826); set(x_55204, NM(37), t109651, SITE(73097)); t109651; });
(void)({ const double t109652 = 8.0; set(x_55204, NM(25), Value(t109652), SITE(73098)); t109652; });
(void)({ const Value t109653 = TX(4409); set(x_55204, NM(27), t109653, SITE(73099)); t109653; });
(void)({ const Value t109654 = x_55204; ({ const Value t109655[] = {name_55209, ({ Value t109656 = get(b_55205, NM(7), SITE(73100)); add(t109656, Value((num(get(b_55205, NM(4), SITE(73101))) / 2.0))); }), Value((num(mid6_55211) - 12.0))}; invoke(t109654, NM(33), SITE(73102), t109655, uint32_t(3)); }); });
}
}
(void)({ const Value t109657 = x_55204; invoke(t109657, NM(40), SITE(73103), nullptr, uint32_t(0)); });
return undefined;
}
// draw 10482
Value w7969(const Call& c) { Globals& G = *now_; (void)c;     Value x_55859 = c[0]; Value w_55860 = c[1]; Value h4_55861 = c[2]; Value r4_55862 = c[3]; 
Value g_55863 = ({ const Value t110815 = x_55859; ({ const Value t110816[] = {Value(0.0), Value(0.0), Value(0.0), h4_55861}; invoke(t110815, NM(301), SITE(73942), t110816, uint32_t(4)); }); });
(void)({ const Value t110817 = listed({listed({TX(6862), Value(0.0)}), listed({TX(6863), Value(0.35)}), listed({TX(6864), Value(0.6)}), listed({TX(6299), Value(0.8)}), listed({TX(6865), Value(1.0)})}); ({ const Value t110818[] = {Value(function(w7970, "", 1, {g_55863}, 2))}; invoke(t110817, NM(21), SITE(73943), t110818, uint32_t(1)); }); });
(void)({ const Value t110819 = g_55863; set(x_55859, NM(27), t110819, SITE(73944)); t110819; });
(void)({ const Value t110820 = x_55859; ({ const Value t110821[] = {Value(0.0), Value(0.0), w_55860, h4_55861}; invoke(t110820, NM(46), SITE(73945), t110821, uint32_t(4)); }); });
(void)({ const Value t110822[] = {x_55859, w_55860, h4_55861, Value(0.82), Value(0.1), TX(6866), r4_55862}; call(G.hills_372, undefined, t110822, uint32_t(7)); });
(void)({ const Value t110823[] = {x_55859, w_55860, h4_55861, Value(0.92), Value(0.08), TX(6867), r4_55862}; call(G.hills_372, undefined, t110823, uint32_t(7)); });
return undefined;
}
// darkRed 10630
Value w7989(const Call& c) { (void)c;     Value b_55940 = c[0]; 
return Value((((less(element(b_55940, 0.0), Value(124.0), 0) && less(element(b_55940, 0.0), Value(34.0), 1)) && ({ Value t110972 = element(b_55940, 0.0); less(t110972, Value((num(element(b_55940, 1.0)) * 1.8)), 1); })) && ({ Value t110973 = element(b_55940, 0.0); less(t110973, Value((num(element(b_55940, 2.0)) * 1.4)), 1); })));
}
// function 11196
Value w8062(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56223 = c.fn->held_()[0];  Value s2_56238 = c[0]; 
return ({ const Value t111449[] = {K2_56223, Value((-92.0)), Value(21.0), Value((num(s2_56238) * 53.0)), Value(10.0), TX(6928)}; call(G.roll_435, undefined, t111449, uint32_t(6)); });
}
// vanface 12155
Value w8150(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56490 = c[0]; Value t112252 = c[1]; if (t112252.undef()) t112252 = Value(88.0); Value W9_56491 = t112252; 
(void)({ Value t112254 = ({ const Value t112253[] = {listed({Value((num(W9_56491) - 32.0)), Value(76.0), Value(3.0)}), listed({Value((num(W9_56491) - 2.0)), Value(80.0), Value(6.0)}), listed({add(W9_56491, Value(2.0)), Value(104.0), Value(10.0)}), listed({Value((num(W9_56491) - 14.0)), Value(98.0), Value(6.0)}), listed({Value((num(W9_56491) - 34.0)), Value(92.0), Value(4.0)})}; call(G.pp_444, undefined, t112253, uint32_t(5)); }); double t112255 = (num(W9_56491) - 18.0); f97(P15_56490, t112254, Value(76.0), Value(104.0), Value(t112255), Value(87.0), 6.4, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t112256 = P15_56490; ({ const Value t112257[] = {TX(143), ({ const Value t112258[] = {listed({Value((num(W9_56491) - 3.0)), Value(82.0), Value(3.0)}), listed({add(W9_56491, Value(6.0)), Value(86.0), Value(3.0)}), listed({add(W9_56491, Value(4.0)), Value(104.0), Value(5.0)}), listed({W9_56491, Value(100.0), Value(3.0)})}; call(G.pp_444, undefined, t112258, uint32_t(4)); })}; invoke(t112256, NM(133), SITE(74405), t112257, uint32_t(2)); }); });
return undefined;
}
// lid 12514
Value w8174(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56555 = c[0]; 
(void)({ const Value t112672 = P15_56555; ({ const Value t112673[] = {({ const Value t112674[] = {Value((-74.0)), Value(200.0), Value(74.0), Value(210.0)}; call(G.bx3_445, undefined, t112674, uint32_t(4)); }), TX(165), Value(0.8)}; invoke(t112672, NM(116), SITE(74515), t112673, uint32_t(3)); }); });
return undefined;
}
// first 13151
Value w8218(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56650 = c[0]; 
(void)({ const Value t113470 = P15_56650; ({ const Value t113471[] = {({ const Value t113472[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan_447, undefined, t113472, uint32_t(5)); }), TX(152)}; invoke(t113470, NM(116), SITE(74743), t113471, uint32_t(2)); }); });
(void)({ const Value t113473 = P15_56650; ({ const Value t113474[] = {({ const Value t113475[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan_447, undefined, t113475, uint32_t(5)); }), Value(311.0), Value(328.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t113473, NM(127), SITE(74744), t113474, uint32_t(4)); }); });
return undefined;
}
// trailer 13511
Value w8248(const Call& c) { Globals& G = *now_; (void)c;     Value q2_56707 = c[0]; 
return f109(({ Obj* t113813 = object(8); t113813->put(NM(152), Value(0.2)); t113813->put(NM(142), G.BOX_467); t113813->put(NM(174), G.ART_525); t113813->put(NM(138), Value(260.0)); t113813->put(NM(175), Value(80.0)); t113813->put(NM(176), Value(26.0)); t113813->put(NM(166), Value(function(w8249, "nose", 1, {q2_56707}, 0))); copyInto(t113813, q2_56707); Value{t113813}; }));
}
// back 13695
Value w8266(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56744 = c[0]; 
(void)f127(P15_56744, 1.0);
(void)({ const Value t113999[] = {P15_56744, Value(100.0), Value(125.0)}; call(G.deck_529, undefined, t113999, uint32_t(3)); });
for (Walk t114000(listed({Value(58.0)})); t114000.next();) { Value x_56745 = t114000.now();
{
Value r4_56746 = ({ const Value t114001[] = {listed({Value((num(x_56745) - 34.0)), Value(118.0), Value(1.0)}), listed({add(x_56745, Value(34.0)), Value(118.0), Value(1.0)}), listed({add(x_56745, Value(30.0)), Value(196.0), Value(1.0)}), listed({Value((num(x_56745) - 30.0)), Value(196.0), Value(1.0)})}; call(G.pp_444, undefined, t114001, uint32_t(4)); });
(void)({ const Value t114002 = P15_56744; ({ const Value t114003[] = {r4_56746, Value(5.0), TX(119), Value(1.0)}; invoke(t114002, NM(128), SITE(74889), t114003, uint32_t(4)); }); });
{ double y_56747 = 128.0;
for (; (y_56747 < 194.0); (void)(y_56747 = (y_56747 + 11.0))) {
(void)({ const Value t114005 = P15_56744; ({ const Value t114006[] = {glue({TX(89), Value((num(x_56745) - 31.0)), TX(1), Value(y_56747), TX(69), add(x_56745, Value(31.0)), TX(1), Value(y_56747)}), Value(3.4), TX(119), Value(1.0)}; invoke(t114005, NM(128), SITE(74890), t114006, uint32_t(4)); }); });
} }
(void)({ const Value t114007 = P15_56744; ({ const Value t114008[] = {r4_56746, Value(0.8), TX(129), Value(0.5)}; invoke(t114007, NM(128), SITE(74891), t114008, uint32_t(4)); }); });
}
}
(void)({ const Value t114009 = P15_56744; ({ const Value t114010[] = {({ const Value t114011[] = {Value(110.0), Value(130.0), Value(124.0), Value(178.0)}; call(G.bx3_445, undefined, t114011, uint32_t(4)); }), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t114009, NM(129), SITE(74892), t114010, uint32_t(2)); }); });
{ double i_56748 = 0.0;
for (; (i_56748 < 4.0); (i_56748 = (i_56748 + 1.0))) {
(void)({ const Value t114013 = P15_56744; ({ const Value t114014[] = {({ const Value t114015[] = {listed({Value(110.0), Value((130.0 + (i_56748 * 13.0)))}), listed({Value(124.0), Value((137.0 + (i_56748 * 13.0)))}), listed({Value(124.0), Value((143.0 + (i_56748 * 13.0)))}), listed({Value(110.0), Value((136.0 + (i_56748 * 13.0)))})}; call(G.pp_444, undefined, t114015, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t114013, NM(129), SITE(74893), t114014, uint32_t(2)); }); });
} }
(void)f118(P15_56744, 104.0, made(SHAPE(1422), {Value(0.0)}));
return undefined;
}
// nose 15531
Value w8391(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57106 = c[0]; 
(void)({ const Value t116063 = P15_57106; ({ const Value t116064[] = {({ const Value t116065[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(100.6), Value(1.0)}; call(G.bx3_445, undefined, t116065, uint32_t(5)); }), TX(165), Value(0.8)}; invoke(t116063, NM(116), SITE(75620), t116064, uint32_t(3)); }); });
(void)f96(P15_57106, TX(117), Value(54.0), 74.0, 11.0, TX(152), undefined);
(void)f96(P15_57106, TX(143), Value(54.0), 54.0, 4.6, TX(119), undefined);
(void)({ const Value t116066 = P15_57106; ({ const Value t116067[] = {({ const Value t116068[] = {Value(46.0), Value(32.0), Value(90.0), Value(36.0), Value(8.0)}; call(G.pan_447, undefined, t116068, uint32_t(5)); }), Value(0.7), TX(123), Value(0.7)}; invoke(t116066, NM(117), SITE(75621), t116067, uint32_t(4)); }); });
(void)({ const Value t116069 = P15_57106; ({ const Value t116070[] = {({ const Value t116071[] = {Value((-20.0)), Value(66.0), Value(20.0), Value(70.0), Value(2.0)}; call(G.bx3_445, undefined, t116071, uint32_t(5)); }), TX(119)}; invoke(t116069, NM(116), SITE(75622), t116070, uint32_t(2)); }); });
(void)({ const Value t116072[] = {P15_57106, Value(29.0), Value(42.0), TX(129), Value(73.0), Value(66.0)}; call(G.bump_7266, undefined, t116072, uint32_t(6)); });
return undefined;
}
// band2 16269
Value w8471(const Call& c) { (void)c;     Value P15_57270 = c[0]; Value d_57271 = c[1]; Value a2_57272 = c[2]; Value b_57273 = c[3]; Value col_57274 = c[4]; Value q2_57275 = c[5]; 
return ({ const Value t116793 = P15_57270; ({ const Value t116794[] = {d_57271, a2_57272, b_57273, listed({listed({Value(0.0), col_57274, Value(0.0)}), listed({Value(0.5), col_57274, q2_57275}), listed({Value(1.0), col_57274, Value(0.0)})})}; invoke(t116793, NM(127), SITE(75833), t116794, uint32_t(4)); }); });
}
// sub 19677
Value w8557(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57879 = c[0]; Value b_57880 = c[1]; 
return ({ const Value t121346[] = {a2_57879, b_57880, Value((-1.0))}; call(G.add_626, undefined, t121346, uint32_t(3)); });
}
// function 24024
Value w8684(const Call& c) { (void)c;     Value t_58241 = c[0]; 
return ({ const Value t122107[] = {element(({ const Value t122108 = t_58241; ({ const Value t122109[] = {TX(1)}; invoke(t122108, NM(20), SITE(77898), t122109, uint32_t(1)); }); }), 1.0)}; call(global(NM(352), SITE(77897)), undefined, t122107, uint32_t(1)); });
}
// front 25818
Value w8741(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58476 = c[0]; 
(void)({ const Value t123059 = P15_58476; ({ const Value t123060[] = {({ const Value t123061[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(14.0)}; call(G.box4_742, undefined, t123061, uint32_t(4)); }), TX(70)}; invoke(t123059, NM(116), SITE(78214), t123060, uint32_t(2)); }); });
(void)({ const Value t123062 = P15_58476; ({ const Value t123063[] = {Value(75.3), Value(29.3), Value(20.5)}; invoke(t123062, NM(150), SITE(78215), t123063, uint32_t(3)); }); });
(void)({ const Value t123064[] = {P15_58476, ({ const Value t123065[] = {G.E53f_760}; call(G.half_737, undefined, t123065, uint32_t(1)); }), Value(177.0), Value(19.0), Value(131.7), Value(84.0)}; call(G.paint_744, undefined, t123064, uint32_t(6)); });
(void)({ const Value t123066[] = {P15_58476, ({ const Value t123067[] = {TX(8318)}; call(G.half_737, undefined, t123067, uint32_t(1)); }), ({ const Value t123068[] = {TX(8319)}; call(G.half_737, undefined, t123068, uint32_t(1)); }), Value(90.0), Value(125.0)}; call(G.pane2_746, undefined, t123066, uint32_t(5)); });
(void)({ const Value t123069 = P15_58476; ({ const Value t123070[] = {({ const Value t123071[] = {TX(8320)}; call(G.run2_740, undefined, t123071, uint32_t(1)); }), Value(1.1), TX(70), Value(0.95)}; invoke(t123069, NM(117), SITE(78216), t123070, uint32_t(4)); }); });
(void)({ const Value t123072 = P15_58476; ({ const Value t123073[] = {({ const Value t123074[] = {TX(8321)}; call(G.run2_740, undefined, t123074, uint32_t(1)); }), Value(1.1), TX(70), Value(0.95)}; invoke(t123072, NM(117), SITE(78217), t123073, uint32_t(4)); }); });
(void)({ const Value t123075 = P15_58476; ({ const Value t123076[] = {({ const Value t123077[] = {TX(8322)}; call(G.half_737, undefined, t123077, uint32_t(1)); }), Value(74.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.46)}), listed({Value(0.55), TX(113), Value(0.22)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t123075, NM(127), SITE(78218), t123076, uint32_t(4)); }); });
(void)({ const Value t123078 = P15_58476; ({ const Value t123079[] = {({ const Value t123080[] = {TX(8323)}; call(G.run2_740, undefined, t123080, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t123078, NM(128), SITE(78219), t123079, uint32_t(4)); }); });
(void)({ const Value t123081 = P15_58476; ({ const Value t123082[] = {({ const Value t123083[] = {TX(8324)}; call(G.half_737, undefined, t123083, uint32_t(1)); }), Value(75.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.26)})})}; invoke(t123081, NM(127), SITE(78220), t123082, uint32_t(4)); }); });
(void)({ const Value t123084 = P15_58476; ({ const Value t123085[] = {({ const Value t123086[] = {TX(8325)}; call(G.run2_740, undefined, t123086, uint32_t(1)); }), Value(0.55), TX(281), Value(0.75)}; invoke(t123084, NM(128), SITE(78221), t123085, uint32_t(4)); }); });
(void)({ const Value t123087 = P15_58476; ({ const Value t123088[] = {({ const Value t123089[] = {TX(8326)}; call(G.run2_740, undefined, t123089, uint32_t(1)); }), Value(0.35), TX(113), Value(0.6)}; invoke(t123087, NM(128), SITE(78222), t123088, uint32_t(4)); }); });
for (Walk t123090(listed({listed({Value(79.4), Value(27.6)}), listed({Value(80.6), Value(28.0)}), listed({Value(81.7), Value(28.4)}), listed({Value(82.7), Value(28.7)})})); t123090.next();) { const Value t123091 = listOf(t123090.now()); Value y_58481 = element(t123091, 0.0); Value w_58482 = element(t123091, 1.0);
{
(void)({ const Value t123092 = P15_58476; ({ const Value t123093[] = {glue({TX(89), Value((-num(w_58482))), TX(1), y_58481, TX(7341), w_58482}), Value(0.6), TX(70), Value(0.85)}; invoke(t123092, NM(117), SITE(78223), t123093, uint32_t(4)); }); });
(void)({ const Value t123094 = P15_58476; ({ const Value t123095[] = {glue({TX(89), Value((-num(w_58482))), TX(1), Value((num(y_58481) - 0.45)), TX(7341), w_58482}), Value(0.25), TX(113), Value(0.7)}; invoke(t123094, NM(117), SITE(78224), t123095, uint32_t(4)); }); });
}
}
for (Walk t123096(listed({Value(79.6), Value(80.8), Value(81.9)})); t123096.next();) { Value y_58483 = t123096.now();
(void)({ const Value t123097 = P15_58476; ({ const Value t123098[] = {glue({TX(8327), y_58483, TX(8328)}), Value(0.55), TX(70), Value(0.8)}; invoke(t123097, NM(128), SITE(78225), t123098, uint32_t(4)); }); });
}
Value F6_58477 = ({ const Value t123099[] = {TX(8329)}; call(G.half_737, undefined, t123099, uint32_t(1)); });
(void)({ const Value t123100 = P15_58476; ({ const Value t123101[] = {F6_58477, TX(70)}; invoke(t123100, NM(116), SITE(78226), t123101, uint32_t(2)); }); });
(void)({ const Value t123102 = P15_58476; ({ const Value t123103[] = {F6_58477, Value(0.4), TX(123), Value(0.8)}; invoke(t123102, NM(117), SITE(78227), t123103, uint32_t(4)); }); });
(void)({ const Value t123104 = P15_58476; ({ const Value t123105[] = {({ const Value t123106[] = {TX(8330)}; call(G.half_737, undefined, t123106, uint32_t(1)); }), Value(55.8), Value(58.4), listed({listed({Value(0.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t123104, NM(127), SITE(78228), t123105, uint32_t(4)); }); });
for (Walk t123107(listed({listed({Value(66.8), TX(117)}), listed({Value(52.4), TX(7020)})})); t123107.next();) { const Value t123108 = listOf(t123107.now()); Value x_58484 = element(t123108, 0.0); Value k_58485 = element(t123108, 1.0);
{
(void)({ const Value t123109 = P15_58476; ({ const Value t123110[] = {({ const Value t123111[] = {x_58484, Value(64.6), Value(7.0)}; call(G.ov4_741, undefined, t123111, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t123109, NM(129), SITE(78229), t123110, uint32_t(2)); }); });
(void)({ const Value t123112 = P15_58476; ({ const Value t123113[] = {({ const Value t123114[] = {x_58484, Value(64.6), Value(6.4)}; call(G.ov4_741, undefined, t123114, uint32_t(3)); }), listed({Value(120.0), Value(128.0), Value(133.0)})}; invoke(t123112, NM(129), SITE(78230), t123113, uint32_t(2)); }); });
if (equal(k_58485, TX(117))) { (void)({ const Value t123115 = P15_58476; ({ const Value t123116[] = {TX(117), ({ const Value t123117[] = {x_58484, Value(64.6), Value(5.9)}; call(G.ov4_741, undefined, t123117, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t123115, NM(133), SITE(78231), t123116, uint32_t(3)); }); });
 } else { (void)({ const Value t123118 = P15_58476; ({ const Value t123119[] = {({ const Value t123120[] = {x_58484, Value(64.6), Value(5.9)}; call(G.ov4_741, undefined, t123120, uint32_t(3)); }), listed({Value(186.0), Value(193.0), Value(197.0)})}; invoke(t123118, NM(129), SITE(78232), t123119, uint32_t(2)); }); });
 }
(void)({ const Value t123121 = P15_58476; ({ const Value t123122[] = {({ const Value t123123[] = {x_58484, Value(64.6), Value(5.9)}; call(G.ov4_741, undefined, t123123, uint32_t(3)); }), Value(58.6), Value(70.5), listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(0.5), TX(70), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.38)})})}; invoke(t123121, NM(135), SITE(78233), t123122, uint32_t(4)); }); });
if (equal(k_58485, TX(117))) {
{
(void)({ const Value t123124 = P15_58476; ({ const Value t123125[] = {({ const Value t123126[] = {x_58484, Value(64.6), Value(2.9)}; call(G.ov4_741, undefined, t123126, uint32_t(3)); }), listed({Value(58.0), Value(65.0), Value(70.0)}), Value(0.85)}; invoke(t123124, NM(129), SITE(78234), t123125, uint32_t(3)); }); });
(void)({ const Value t123127 = P15_58476; ({ const Value t123128[] = {({ const Value t123129[] = {x_58484, Value(64.6), Value(2.9)}; call(G.ov4_741, undefined, t123129, uint32_t(3)); }), Value(0.4), TX(92), Value(0.4)}; invoke(t123127, NM(128), SITE(78235), t123128, uint32_t(4)); }); });
(void)({ const Value t123130 = P15_58476; ({ const Value t123131[] = {({ const Value t123132[] = {Value((num(x_58484) - 0.9)), Value(65.8), Value(0.9)}; call(G.ov4_741, undefined, t123132, uint32_t(3)); }), TX(92), Value(0.6)}; invoke(t123130, NM(129), SITE(78236), t123131, uint32_t(3)); }); });
}
} else {
for (Walk t123133(listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)})); t123133.next();) { Value q2_58486 = t123133.now();
(void)({ const Value t123134 = P15_58476; ({ const Value t123135[] = {glue({TX(89), ({ const Value t123136[] = {add(x_58484, q2_58486)}; call(G.R_733, undefined, t123136, uint32_t(1)); }), TX(1), ({ const Value t123137[] = {Value((64.6 - std::sqrt((33.0 - (num(q2_58486) * num(q2_58486))))))}; call(G.R_733, undefined, t123137, uint32_t(1)); }), TX(7684), ({ const Value t123138[] = {Value((64.6 + std::sqrt((33.0 - (num(q2_58486) * num(q2_58486))))))}; call(G.R_733, undefined, t123138, uint32_t(1)); })}), Value(0.22), TX(119), Value(0.35)}; invoke(t123134, NM(128), SITE(78237), t123135, uint32_t(4)); }); });
}
}
(void)({ const Value t123139 = P15_58476; ({ const Value t123140[] = {({ const Value t123141[] = {x_58484, Value(64.6), Value(6.2)}; call(G.ov4_741, undefined, t123141, uint32_t(3)); }), Value(0.45), TX(152), Value(0.8)}; invoke(t123139, NM(128), SITE(78238), t123140, uint32_t(4)); }); });
}
}
Value G23_58478 = ({ const Value t123142[] = {TX(8331)}; call(G.half_737, undefined, t123142, uint32_t(1)); });
(void)({ const Value t123143 = P15_58476; ({ const Value t123144[] = {G23_58478, TX(116)}; invoke(t123143, NM(116), SITE(78239), t123144, uint32_t(2)); }); });
(void)({ const Value t123145 = P15_58476; ({ const Value t123146[] = {G23_58478, Value(56.4), Value(73.2), listed({listed({Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.8)}), listed({Value(0.25), TX(92), Value(0.25)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.6)})})}; invoke(t123145, NM(127), SITE(78240), t123146, uint32_t(4)); }); });
(void)({ const Value t123147 = P15_58476; ({ const Value t123148[] = {G23_58478, Value(0.4), TX(70), Value(0.8)}; invoke(t123147, NM(117), SITE(78241), t123148, uint32_t(4)); }); });
Value I2_58479 = ({ const Value t123149[] = {TX(8332)}; call(G.shut_739, undefined, t123149, uint32_t(1)); });
(void)({ const Value t123150 = P15_58476; ({ const Value t123151[] = {I2_58479, TX(70)}; invoke(t123150, NM(129), SITE(78242), t123151, uint32_t(2)); }); });
{ double x_58487 = 4.4;
for (; (x_58487 < 41.0); (void)(x_58487 = (x_58487 + 1.9))) {
(void)({ const Value t123153 = P15_58476; ({ const Value t123154[] = {glue({TX(89), ({ const Value t123155[] = {Value(x_58487)}; call(G.R_733, undefined, t123155, uint32_t(1)); }), TX(8333), Value(((x_58487 < 7.0) ? 66.0 : 70.6))}), Value(0.5), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.85)}; invoke(t123153, NM(128), SITE(78243), t123154, uint32_t(4)); }); });
} }
(void)({ const Value t123156 = P15_58476; ({ const Value t123157[] = {I2_58479, Value(0.55), listed({Value(206.0), Value(44.0), Value(30.0)}), Value(1.0)}; invoke(t123156, NM(128), SITE(78244), t123157, uint32_t(4)); }); });
(void)({ const Value t123158 = P15_58476; ({ const Value t123159[] = {({ const Value t123160[] = {TX(8334)}; call(G.half_737, undefined, t123160, uint32_t(1)); }), TX(152)}; invoke(t123158, NM(116), SITE(78245), t123159, uint32_t(2)); }); });
(void)({ const Value t123161 = P15_58476; ({ const Value t123162[] = {({ const Value t123163[] = {TX(8335)}; call(G.half_737, undefined, t123163, uint32_t(1)); }), listed({Value(36.0), Value(60.0), Value(118.0)})}; invoke(t123161, NM(116), SITE(78246), t123162, uint32_t(2)); }); });
Value B14_58480 = ({ const Value t123164[] = {TX(8336)}; call(G.half_737, undefined, t123164, uint32_t(1)); });
(void)({ const Value t123165 = P15_58476; ({ const Value t123166[] = {B14_58480}; invoke(t123165, NM(116), SITE(78247), t123166, uint32_t(1)); }); });
(void)({ const Value t123167 = P15_58476; ({ const Value t123168[] = {B14_58480, Value(19.0), Value(55.4), listed({listed({Value(0.0), TX(1973), Value(0.75)}), listed({Value(0.56), TX(281), Value(0.32)}), listed({Value(0.62), TX(281), Value(0.12)}), listed({Value(0.85), TX(113), Value(0.06)}), listed({Value(0.87), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.62)})})}; invoke(t123167, NM(127), SITE(78248), t123168, uint32_t(4)); }); });
(void)({ const Value t123169 = P15_58476; ({ const Value t123170[] = {({ const Value t123171[] = {TX(8337)}; call(G.arch_738, undefined, t123171, uint32_t(1)); }), Value(0.5), TX(123), Value(0.9)}; invoke(t123169, NM(117), SITE(78249), t123170, uint32_t(4)); }); });
(void)({ const Value t123172 = P15_58476; ({ const Value t123173[] = {({ const Value t123174[] = {TX(8338)}; call(G.run2_740, undefined, t123174, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t123172, NM(128), SITE(78250), t123173, uint32_t(4)); }); });
(void)({ const Value t123175 = P15_58476; ({ const Value t123176[] = {({ const Value t123177[] = {TX(8339)}; call(G.run2_740, undefined, t123177, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t123175, NM(128), SITE(78251), t123176, uint32_t(4)); }); });
(void)({ const Value t123178 = P15_58476; ({ const Value t123179[] = {({ const Value t123180[] = {TX(8340)}; call(G.half_737, undefined, t123180, uint32_t(1)); }), TX(70)}; invoke(t123178, NM(116), SITE(78252), t123179, uint32_t(2)); }); });
(void)({ const Value t123181 = P15_58476; ({ const Value t123182[] = {({ const Value t123183[] = {TX(8341)}; call(G.shut_739, undefined, t123183, uint32_t(1)); }), TX(70)}; invoke(t123181, NM(129), SITE(78253), t123182, uint32_t(2)); }); });
{ double x_58488 = 45.0;
for (; (x_58488 < 63.0); (void)(x_58488 = (x_58488 + 1.6))) {
(void)({ const Value t123185 = P15_58476; ({ const Value t123186[] = {glue({TX(89), ({ const Value t123187[] = {Value(x_58488)}; call(G.R_733, undefined, t123187, uint32_t(1)); }), TX(8342)}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}; invoke(t123185, NM(128), SITE(78254), t123186, uint32_t(4)); }); });
} }
for (Walk t123188(listed({Value(44.4), Value(46.0), Value(47.6)})); t123188.next();) { Value y_58489 = t123188.now();
(void)({ const Value t123189 = P15_58476; ({ const Value t123190[] = {glue({TX(8343), y_58489, TX(8344)}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}; invoke(t123189, NM(128), SITE(78255), t123190, uint32_t(4)); }); });
}
(void)({ const Value t123191 = P15_58476; ({ const Value t123192[] = {({ const Value t123193[] = {TX(8340)}; call(G.half_737, undefined, t123193, uint32_t(1)); }), Value(0.35), TX(113), Value(0.4)}; invoke(t123191, NM(117), SITE(78256), t123192, uint32_t(4)); }); });
(void)({ const Value t123194 = P15_58476; ({ const Value t123195[] = {TX(143), ({ const Value t123196[] = {TX(8345)}; call(G.shut_739, undefined, t123196, uint32_t(1)); }), listed({Value(214.0), Value(116.0), Value(30.0)})}; invoke(t123194, NM(133), SITE(78257), t123195, uint32_t(3)); }); });
for (Walk t123197(listed({Value(67.0), Value(70.0), Value(73.0), Value(76.0)})); t123197.next();) { Value x_58490 = t123197.now();
(void)({ const Value t123198 = P15_58476; ({ const Value t123199[] = {glue({TX(89), x_58490, TX(8346)}), Value(0.22), TX(70), Value(0.3)}; invoke(t123198, NM(128), SITE(78258), t123199, uint32_t(4)); }); });
}
(void)({ const Value t123200 = P15_58476; ({ const Value t123201[] = {Value(0.0), Value(44.0), Value(52.0), Value(11.0)}; invoke(t123200, NM(136), SITE(78259), t123201, uint32_t(4)); }); });
(void)({ const Value t123202 = P15_58476; ({ const Value t123203[] = {({ const Value t123204[] = {TX(8347)}; call(G.half_737, undefined, t123204, uint32_t(1)); }), TX(70)}; invoke(t123202, NM(116), SITE(78260), t123203, uint32_t(2)); }); });
for (Walk t123205(listed({Value(29.4), Value(32.6)})); t123205.next();) { Value y_58491 = t123205.now();
{
(void)({ const Value t123206 = P15_58476; ({ const Value t123207[] = {glue({TX(8348), y_58491, TX(8349)}), Value(1.1), TX(281)}; invoke(t123206, NM(117), SITE(78261), t123207, uint32_t(3)); }); });
(void)({ const Value t123208 = P15_58476; ({ const Value t123209[] = {glue({TX(8348), add(y_58491, Value(0.3)), TX(8349)}), Value(0.4), TX(113), Value(0.6)}; invoke(t123208, NM(117), SITE(78262), t123209, uint32_t(4)); }); });
}
}
for (Walk t123210(listed({Value(9.6), Value(28.8)})); t123210.next();) { Value x_58492 = t123210.now();
(void)({ const Value t123211 = P15_58476; ({ const Value t123212[] = {glue({TX(89), x_58492, TX(8350)}), Value(1.1), TX(281)}; invoke(t123211, NM(128), SITE(78263), t123212, uint32_t(3)); }); });
}
(void)({ const Value t123213 = P15_58476; ({ const Value t123214[] = {({ const Value t123215[] = {TX(8351)}; call(G.shut_739, undefined, t123215, uint32_t(1)); }), TX(70)}; invoke(t123213, NM(129), SITE(78264), t123214, uint32_t(2)); }); });
(void)({ const Value t123216 = P15_58476; ({ const Value t123217[] = {({ const Value t123218[] = {Value(53.0), Value(28.2), Value(8.0), Value(6.0), Value(0.6)}; call(G.box4_742, undefined, t123218, uint32_t(5)); }), listed({Value(128.0), Value(136.0), Value(141.0)})}; invoke(t123216, NM(129), SITE(78265), t123217, uint32_t(2)); }); });
(void)({ const Value t123219 = P15_58476; ({ const Value t123220[] = {({ const Value t123221[] = {Value(53.0), Value(28.2), Value(8.0), Value(6.0), Value(0.6)}; call(G.box4_742, undefined, t123221, uint32_t(5)); }), Value(0.35), TX(152), Value(0.7)}; invoke(t123219, NM(128), SITE(78266), t123220, uint32_t(4)); }); });
(void)({ const Value t123222 = P15_58476; ({ const Value t123223[] = {TX(8352), Value(0.25), TX(119), Value(0.6)}; invoke(t123222, NM(128), SITE(78267), t123223, uint32_t(4)); }); });
(void)({ const Value t123224 = P15_58476; ({ const Value t123225[] = {({ const Value t123226[] = {TX(8353)}; call(G.run2_740, undefined, t123226, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t123224, NM(128), SITE(78268), t123225, uint32_t(4)); }); });
(void)({ const Value t123227 = P15_58476; ({ const Value t123228[] = {({ const Value t123229[] = {TX(8354)}; call(G.run2_740, undefined, t123229, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t123227, NM(128), SITE(78269), t123228, uint32_t(4)); }); });
(void)({ const Value t123230 = P15_58476; ({ const Value t123231[] = {({ const Value t123232[] = {TX(8355)}; call(G.shut_739, undefined, t123232, uint32_t(1)); }), Value(57.0), Value(72.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t123230, NM(135), SITE(78270), t123231, uint32_t(4)); }); });
return undefined;
}
// bonnet 28135
Value w8845(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58911 = c[0]; 
Value s2_58912 = ({ const Value t126736[] = {TX(8968)}; call(G.half_737, undefined, t126736, uint32_t(1)); });
(void)({ const Value t126737 = P15_58911; ({ const Value t126738[] = {s2_58912, listed({Value(176.0), Value(192.0), Value(200.0)}), Value(0.09)}; invoke(t126737, NM(116), SITE(79471), t126738, uint32_t(3)); }); });
(void)({ const Value t126739 = P15_58911; ({ const Value t126740[] = {({ const Value t126741[] = {TX(8969)}; call(G.arch_738, undefined, t126741, uint32_t(1)); }), Value(0.55), listed({Value(212.0), Value(220.0), Value(224.0)}), Value(0.7)}; invoke(t126739, NM(117), SITE(79472), t126740, uint32_t(4)); }); });
(void)({ const Value t126742 = P15_58911; ({ const Value t126743[] = {({ const Value t126744[] = {TX(8970)}; call(G.run2_740, undefined, t126744, uint32_t(1)); }), Value(0.5), TX(92), Value(0.35)}; invoke(t126742, NM(117), SITE(79473), t126743, uint32_t(4)); }); });
(void)({ const Value t126745 = P15_58911; ({ const Value t126746[] = {({ const Value t126747[] = {TX(8971)}; call(G.run2_740, undefined, t126747, uint32_t(1)); }), Value(0.35), TX(92), Value(0.22)}; invoke(t126745, NM(117), SITE(79474), t126746, uint32_t(4)); }); });
return undefined;
}
// front 28355
Value w8866(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59025 = c[0]; 
Value D11_59026 = ({ const Value t127081[] = {G.F9_814}; call(G.sym_803, undefined, t127081, uint32_t(1)); });
(void)({ const Value t127082 = P15_59025; ({ const Value t127083[] = {Value(73.6), Value(30.8), Value(20.5)}; invoke(t127082, NM(150), SITE(79593), t127083, uint32_t(3)); }); });
(void)({ const Value t127084 = P15_59025; ({ const Value t127085[] = {D11_59026}; invoke(t127084, NM(116), SITE(79594), t127085, uint32_t(1)); }); });
(void)({ const Value t127086[] = {P15_59025, D11_59026, Value(84.7), Value(16.0), Value(142.5)}; call(G.round6_807, undefined, t127086, uint32_t(5)); });
(void)({ const Value t127087[] = {P15_59025, TX(9007), TX(9008), Value(92.0), Value(135.0)}; call(G.pane3_810, undefined, t127087, uint32_t(5)); });
(void)({ const Value t127088 = P15_59025; ({ const Value t127089[] = {TX(9009), Value(0.9), TX(70), Value(1.0)}; invoke(t127088, NM(117), SITE(79595), t127089, uint32_t(4)); }); });
(void)({ const Value t127090 = P15_59025; ({ const Value t127091[] = {TX(9010), Value(0.9), TX(70), Value(1.0)}; invoke(t127090, NM(117), SITE(79596), t127091, uint32_t(4)); }); });
Value N8_59027 = TX(9011);
(void)({ const Value t127092 = P15_59025; ({ const Value t127093[] = {N8_59027, Value(65.0), Value(95.0), listed({listed({Value(0.0), TX(113), Value(0.75)}), listed({Value(0.4), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.18)})})}; invoke(t127092, NM(127), SITE(79597), t127093, uint32_t(4)); }); });
(void)({ const Value t127094 = P15_59025; ({ const Value t127095[] = {TX(9012), Value(0.5), TX(123), Value(0.8)}; invoke(t127094, NM(128), SITE(79598), t127095, uint32_t(4)); }); });
(void)({ const Value t127096 = P15_59025; ({ const Value t127097[] = {TX(9013), Value(2.4), TX(281), Value(0.13)}; invoke(t127096, NM(128), SITE(79599), t127097, uint32_t(4)); }); });
(void)({ const Value t127098 = P15_59025; ({ const Value t127099[] = {({ const Value t127100[] = {Value(26.0), Value(88.0), Value(0.9)}; call(G.ell_805, undefined, t127100, uint32_t(3)); }), TX(123)}; invoke(t127098, NM(129), SITE(79600), t127099, uint32_t(2)); }); });
Value L5_59028 = TX(9014);
(void)({ const Value t127101 = P15_59025; ({ const Value t127102[] = {L5_59028, TX(70)}; invoke(t127101, NM(129), SITE(79601), t127102, uint32_t(2)); }); });
(void)({ const Value t127103 = P15_59025; ({ const Value t127104[] = {TX(9015), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t127103, NM(129), SITE(79602), t127104, uint32_t(2)); }); });
(void)({ const Value t127105 = P15_59025; ({ const Value t127106[] = {TX(7020), TX(9016), listed({Value(166.0), Value(176.0), Value(182.0)})}; invoke(t127105, NM(133), SITE(79603), t127106, uint32_t(3)); }); });
(void)({ const Value t127107 = P15_59025; ({ const Value t127108[] = {({ const Value t127109[] = {Value(57.4), Value(64.4), Value(6.6)}; call(G.ell_805, undefined, t127109, uint32_t(3)); }), listed({Value(72.0), Value(80.0), Value(86.0)})}; invoke(t127107, NM(129), SITE(79604), t127108, uint32_t(2)); }); });
(void)({ const Value t127110 = P15_59025; ({ const Value t127111[] = {TX(117), ({ const Value t127112[] = {Value(57.4), Value(64.4), Value(5.6)}; call(G.ell_805, undefined, t127112, uint32_t(3)); }), listed({Value(186.0), Value(196.0), Value(201.0)})}; invoke(t127110, NM(133), SITE(79605), t127111, uint32_t(3)); }); });
(void)({ const Value t127113 = P15_59025; ({ const Value t127114[] = {TX(143), TX(9017), listed({Value(200.0), Value(196.0), Value(182.0)})}; invoke(t127113, NM(133), SITE(79606), t127114, uint32_t(3)); }); });
(void)({ const Value t127115 = P15_59025; ({ const Value t127116[] = {({ const Value t127117[] = {Value(63.6), Value(73.6), Value(2.2)}; call(G.ell_805, undefined, t127117, uint32_t(3)); }), TX(118), Value(0.9)}; invoke(t127115, NM(129), SITE(79607), t127116, uint32_t(3)); }); });
for (Walk t127118(listed({Value(69.0), Value(71.0), Value(73.0)})); t127118.next();) { Value x_59031 = t127118.now();
(void)({ const Value t127119 = P15_59025; ({ const Value t127120[] = {glue({TX(89), x_59031, TX(9018), add(x_59031, Value(1.6)), TX(9019)}), Value(0.35), TX(129), Value(0.5)}; invoke(t127119, NM(128), SITE(79608), t127120, uint32_t(4)); }); });
}
(void)({ const Value t127121 = P15_59025; ({ const Value t127122[] = {L5_59028, Value(0.5), TX(123), Value(0.8)}; invoke(t127121, NM(128), SITE(79609), t127122, uint32_t(4)); }); });
Value G23_59029 = TX(9020);
(void)({ const Value t127123 = P15_59025; ({ const Value t127124[] = {G23_59029, TX(70)}; invoke(t127123, NM(116), SITE(79610), t127124, uint32_t(2)); }); });
{ double i_59032 = (-7.0);
for (; (i_59032 < 8.0); (i_59032 = (i_59032 + 1.0))) {
{
double x_59033 = (i_59032 * 4.0);
(void)({ const Value t127126 = P15_59025; ({ const Value t127127[] = {glue({TX(89), Value((x_59033 - 3.0)), TX(1), Value((63.6 - (std::fabs(i_59032) * 0.1))), TX(69), Value((x_59033 + 3.0)), TX(1), Value((54.4 + (std::fabs(i_59032) * 0.55)))}), Value(0.4), TX(129), Value(0.55)}; invoke(t127126, NM(117), SITE(79611), t127127, uint32_t(4)); }); });
(void)({ const Value t127128 = P15_59025; ({ const Value t127129[] = {glue({TX(89), Value((x_59033 + 3.0)), TX(1), Value((63.6 - (std::fabs(i_59032) * 0.1))), TX(69), Value((x_59033 - 3.0)), TX(1), Value((54.4 + (std::fabs(i_59032) * 0.55)))}), Value(0.4), TX(129), Value(0.55)}; invoke(t127128, NM(117), SITE(79612), t127129, uint32_t(4)); }); });
}
} }
(void)({ const Value t127130 = P15_59025; ({ const Value t127131[] = {G23_59029, Value(0.6), TX(123), Value(0.8)}; invoke(t127130, NM(117), SITE(79613), t127131, uint32_t(4)); }); });
(void)({ const Value t127132 = P15_59025; ({ const Value t127133[] = {TX(9021), Value(38.0), Value(50.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.4)})})}; invoke(t127132, NM(135), SITE(79614), t127133, uint32_t(4)); }); });
(void)({ const Value t127134 = P15_59025; ({ const Value t127135[] = {TX(9022), Value(0.4), TX(123), Value(0.5)}; invoke(t127134, NM(117), SITE(79615), t127135, uint32_t(4)); }); });
Value M7_59030 = TX(9023);
(void)({ const Value t127136 = P15_59025; ({ const Value t127137[] = {M7_59030, TX(70)}; invoke(t127136, NM(116), SITE(79616), t127137, uint32_t(2)); }); });
(void)({ const Value t127138[] = {P15_59025, Value(29.0), Value(35.0), Value(3.0), Value(32.0)}; call(G.bars3_812, undefined, t127138, uint32_t(5)); });
(void)({ const Value t127139 = P15_59025; ({ const Value t127140[] = {({ const Value t127141[] = {Value(38.4), Value(33.2), Value(5.0)}; call(G.ell_805, undefined, t127141, uint32_t(3)); }), TX(119)}; invoke(t127139, NM(129), SITE(79617), t127140, uint32_t(2)); }); });
(void)({ const Value t127142 = P15_59025; ({ const Value t127143[] = {TX(7020), ({ const Value t127144[] = {Value(38.4), Value(33.2), Value(3.9)}; call(G.ell_805, undefined, t127144, uint32_t(3)); })}; invoke(t127142, NM(133), SITE(79618), t127143, uint32_t(2)); }); });
(void)({ const Value t127145 = P15_59025; ({ const Value t127146[] = {M7_59030, Value(0.5), TX(123), Value(0.7)}; invoke(t127145, NM(117), SITE(79619), t127146, uint32_t(4)); }); });
(void)({ const Value t127147 = P15_59025; ({ const Value t127148[] = {Value(0.0), Value(41.6), Value(33.0), Value(16.4)}; invoke(t127147, NM(136), SITE(79620), t127148, uint32_t(4)); }); });
(void)({ const Value t127149 = P15_59025; ({ const Value t127150[] = {TX(9024), Value(0.45), TX(123), Value(0.6)}; invoke(t127149, NM(128), SITE(79621), t127150, uint32_t(4)); }); });
(void)({ const Value t127151 = P15_59025; ({ const Value t127152[] = {TX(9025), TX(70)}; invoke(t127151, NM(116), SITE(79622), t127152, uint32_t(2)); }); });
(void)({ const Value t127153 = P15_59025; ({ const Value t127154[] = {TX(9026), Value(0.4), TX(123), Value(0.4)}; invoke(t127153, NM(128), SITE(79623), t127154, uint32_t(4)); }); });
(void)({ const Value t127155 = P15_59025; ({ const Value t127156[] = {TX(9027), Value(0.4), TX(123), Value(0.6)}; invoke(t127155, NM(128), SITE(79624), t127156, uint32_t(4)); }); });
return undefined;
}
// front 28678
Value w8877(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59085 = c[0]; 
Value D11_59086 = ({ const Value t127583[] = {G.F19_818}; call(G.sym_803, undefined, t127583, uint32_t(1)); });
(void)({ const Value t127584 = P15_59085; ({ const Value t127585[] = {Value(75.6), Value(31.7), Value(19.5)}; invoke(t127584, NM(150), SITE(79803), t127585, uint32_t(3)); }); });
(void)({ const Value t127586 = P15_59085; ({ const Value t127587[] = {D11_59086}; invoke(t127586, NM(116), SITE(79804), t127587, uint32_t(1)); }); });
(void)({ const Value t127588[] = {P15_59085, D11_59086, Value(86.7), Value(17.0), Value(143.9)}; call(G.round6_807, undefined, t127588, uint32_t(5)); });
Value W9_59087 = TX(9129);
(void)({ const Value t127589[] = {P15_59085, W9_59087, TX(9130), Value(95.0), Value(135.0)}; call(G.pane3_810, undefined, t127589, uint32_t(5)); });
(void)({ const Value t127590 = P15_59085; ({ const Value t127591[] = {TX(9131), Value(0.9), TX(70), Value(1.0)}; invoke(t127590, NM(117), SITE(79805), t127591, uint32_t(4)); }); });
(void)({ const Value t127592 = P15_59085; ({ const Value t127593[] = {TX(9132), Value(0.9), TX(70), Value(1.0)}; invoke(t127592, NM(117), SITE(79806), t127593, uint32_t(4)); }); });
Value N8_59088 = TX(9133);
(void)({ const Value t127594 = P15_59085; ({ const Value t127595[] = {N8_59088, Value(73.0), Value(97.0), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.4), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t127594, NM(127), SITE(79807), t127595, uint32_t(4)); }); });
(void)({ const Value t127596 = P15_59085; ({ const Value t127597[] = {TX(9134), Value(0.5), TX(123), Value(0.8)}; invoke(t127596, NM(128), SITE(79808), t127597, uint32_t(4)); }); });
(void)({ const Value t127598 = P15_59085; ({ const Value t127599[] = {TX(9135), Value(1.6), TX(281), Value(0.3)}; invoke(t127598, NM(128), SITE(79809), t127599, uint32_t(4)); }); });
Value G23_59089 = TX(9136);
(void)({ const Value t127600 = P15_59085; ({ const Value t127601[] = {G23_59089, TX(70)}; invoke(t127600, NM(116), SITE(79810), t127601, uint32_t(2)); }); });
for (Walk t127602(listed({Value(65.8), Value(69.2)})); t127602.next();) { Value y_59095 = t127602.now();
{
(void)({ const Value t127603 = P15_59085; ({ const Value t127604[] = {glue({TX(9137), Value((num(y_59095) - 0.75)), TX(9138)})}; invoke(t127603, NM(116), SITE(79811), t127604, uint32_t(1)); }); });
(void)({ const Value t127605 = P15_59085; ({ const Value t127606[] = {glue({TX(9137), add(y_59095, Value(0.6)), TX(9139)}), Value(0.4), TX(113), Value(0.6)}; invoke(t127605, NM(117), SITE(79812), t127606, uint32_t(4)); }); });
}
}
(void)({ const Value t127607 = P15_59085; ({ const Value t127608[] = {G23_59089, Value(0.5), TX(123), Value(0.8)}; invoke(t127607, NM(117), SITE(79813), t127608, uint32_t(4)); }); });
(void)({ const Value t127609 = P15_59085; ({ const Value t127610[] = {({ const Value t127611[] = {Value(0.0), Value(67.4), Value(6.4)}; call(G.ell_805, undefined, t127611, uint32_t(3)); }), TX(120)}; invoke(t127609, NM(116), SITE(79814), t127610, uint32_t(2)); }); });
(void)({ const Value t127612 = P15_59085; ({ const Value t127613[] = {({ const Value t127614[] = {Value(0.0), Value(67.4), Value(5.9)}; call(G.ell_805, undefined, t127614, uint32_t(3)); }), TX(129), Value(0.9)}; invoke(t127612, NM(116), SITE(79815), t127613, uint32_t(3)); }); });
(void)({ const Value t127615 = P15_59085; ({ const Value t127616[] = {({ const Value t127617[] = {Value(0.0), Value(67.4), Value(4.7)}; call(G.ell_805, undefined, t127617, uint32_t(3)); }), TX(70), Value(0.75)}; invoke(t127615, NM(116), SITE(79816), t127616, uint32_t(3)); }); });
Value L5_59090 = TX(9140);
(void)({ const Value t127618 = P15_59085; ({ const Value t127619[] = {L5_59090, TX(70)}; invoke(t127618, NM(129), SITE(79817), t127619, uint32_t(2)); }); });
(void)({ const Value t127620 = P15_59085; ({ const Value t127621[] = {TX(9141), listed({Value(158.0), Value(168.0), Value(174.0)})}; invoke(t127620, NM(129), SITE(79818), t127621, uint32_t(2)); }); });
(void)({ const Value t127622 = P15_59085; ({ const Value t127623[] = {({ const Value t127624[] = {Value(66.0), Value(68.0), Value(7.4), Value(6.8)}; call(G.ell_805, undefined, t127624, uint32_t(4)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t127622, NM(129), SITE(79819), t127623, uint32_t(2)); }); });
(void)({ const Value t127625 = P15_59085; ({ const Value t127626[] = {TX(117), ({ const Value t127627[] = {Value(66.0), Value(68.0), Value(6.4), Value(6.0)}; call(G.ell_805, undefined, t127627, uint32_t(4)); }), listed({Value(192.0), Value(201.0), Value(206.0)})}; invoke(t127625, NM(133), SITE(79820), t127626, uint32_t(3)); }); });
(void)({ const Value t127628 = P15_59085; ({ const Value t127629[] = {({ const Value t127630[] = {Value(50.6), Value(67.2), Value(6.6), Value(6.0)}; call(G.ell_805, undefined, t127630, uint32_t(4)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t127628, NM(129), SITE(79821), t127629, uint32_t(2)); }); });
(void)({ const Value t127631 = P15_59085; ({ const Value t127632[] = {TX(7020), ({ const Value t127633[] = {Value(50.6), Value(67.2), Value(5.6), Value(5.2)}; call(G.ell_805, undefined, t127633, uint32_t(4)); }), listed({Value(186.0), Value(196.0), Value(201.0)})}; invoke(t127631, NM(133), SITE(79822), t127632, uint32_t(3)); }); });
(void)({ const Value t127634 = P15_59085; ({ const Value t127635[] = {TX(143), ({ const Value t127636[] = {Value(57.6), Value(73.0), Value(2.2), Value(1.9)}; call(G.ell_805, undefined, t127636, uint32_t(4)); }), listed({Value(190.0), Value(134.0), Value(74.0)})}; invoke(t127634, NM(133), SITE(79823), t127635, uint32_t(3)); }); });
(void)({ const Value t127637 = P15_59085; ({ const Value t127638[] = {({ const Value t127639[] = {Value(58.0), Value(63.2), Value(1.8)}; call(G.ell_805, undefined, t127639, uint32_t(3)); }), TX(129), Value(0.7)}; invoke(t127637, NM(129), SITE(79824), t127638, uint32_t(3)); }); });
(void)({ const Value t127640 = P15_59085; ({ const Value t127641[] = {TX(9142), Value(0.3), TX(129), Value(0.6)}; invoke(t127640, NM(128), SITE(79825), t127641, uint32_t(4)); }); });
(void)({ const Value t127642 = P15_59085; ({ const Value t127643[] = {L5_59090, Value(0.5), TX(123), Value(0.8)}; invoke(t127642, NM(128), SITE(79826), t127643, uint32_t(4)); }); });
Value S44_59091 = TX(9143);
(void)({ const Value t127644 = P15_59085; ({ const Value t127645[] = {S44_59091, TX(119)}; invoke(t127644, NM(116), SITE(79827), t127645, uint32_t(2)); }); });
(void)({ const Value t127646 = P15_59085; ({ const Value t127647[] = {S44_59091, Value(47.0), Value(57.4), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.85)})})}; invoke(t127646, NM(127), SITE(79828), t127647, uint32_t(4)); }); });
(void)({ const Value t127648 = P15_59085; ({ const Value t127649[] = {S44_59091, Value(0.4), TX(123), Value(0.8)}; invoke(t127648, NM(117), SITE(79829), t127649, uint32_t(4)); }); });
(void)({ const Value t127650 = P15_59085; ({ const Value t127651[] = {TX(9144), Value(0.4), TX(123), Value(0.35)}; invoke(t127650, NM(117), SITE(79830), t127651, uint32_t(4)); }); });
Value A3_59092 = TX(9145); Value C7_59093 = TX(9146);
(void)({ const Value t127652 = P15_59085; ({ const Value t127653[] = {A3_59092, TX(70)}; invoke(t127652, NM(116), SITE(79831), t127653, uint32_t(2)); }); });
(void)({ const Value t127654 = P15_59085; ({ const Value t127655[] = {C7_59093, TX(70)}; invoke(t127654, NM(129), SITE(79832), t127655, uint32_t(2)); }); });
for (Walk t127656(listed({Value(30.4), Value(33.4), Value(36.4)})); t127656.next();) { Value y_59096 = t127656.now();
{
(void)({ const Value t127657 = P15_59085; ({ const Value t127658[] = {glue({TX(9147), y_59096, TX(9148)}), Value(0.7), TX(129), Value(0.5)}; invoke(t127657, NM(117), SITE(79833), t127658, uint32_t(4)); }); });
(void)({ const Value t127659 = P15_59085; ({ const Value t127660[] = {glue({TX(9149), y_59096, TX(9150), y_59096}), Value(0.7), TX(129), Value(0.5)}; invoke(t127659, NM(128), SITE(79834), t127660, uint32_t(4)); }); });
}
}
(void)({ const Value t127661 = P15_59085; ({ const Value t127662[] = {A3_59092, Value(0.45), TX(123), Value(0.7)}; invoke(t127661, NM(117), SITE(79835), t127662, uint32_t(4)); }); });
(void)({ const Value t127663 = P15_59085; ({ const Value t127664[] = {C7_59093, Value(0.45), TX(123), Value(0.7)}; invoke(t127663, NM(128), SITE(79836), t127664, uint32_t(4)); }); });
(void)({ const Value t127665 = P15_59085; ({ const Value t127666[] = {({ const Value t127667[] = {Value(0.0), Value(49.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box5_806, undefined, t127667, uint32_t(5)); }), TX(70)}; invoke(t127665, NM(116), SITE(79837), t127666, uint32_t(2)); }); });
(void)({ const Value t127668 = P15_59085; ({ const Value t127669[] = {Value(0.0), Value(49.8), Value(52.0), Value(11.0)}; invoke(t127668, NM(136), SITE(79838), t127669, uint32_t(4)); }); });
Value U2_59094 = ({ const Value t127670[] = {TX(9151)}; call(G.sym_803, undefined, t127670, uint32_t(1)); });
(void)({ const Value t127671 = P15_59085; ({ const Value t127672[] = {U2_59094, TX(119)}; invoke(t127671, NM(116), SITE(79839), t127672, uint32_t(2)); }); });
(void)({ const Value t127673 = P15_59085; ({ const Value t127674[] = {U2_59094, Value(16.0), Value(28.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)})})}; invoke(t127673, NM(127), SITE(79840), t127674, uint32_t(4)); }); });
(void)({ const Value t127675 = P15_59085; ({ const Value t127676[] = {TX(9152), TX(70)}; invoke(t127675, NM(116), SITE(79841), t127676, uint32_t(2)); }); });
(void)({ const Value t127677 = P15_59085; ({ const Value t127678[] = {TX(9153), Value(0.4), TX(123), Value(0.5)}; invoke(t127677, NM(128), SITE(79842), t127678, uint32_t(4)); }); });
return undefined;
}
// bonnet 34178
Value w9098(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60481 = c[0]; 
Value d_60482 = ({ const Value t137285[] = {TX(11043)}; call(G.shut_739, undefined, t137285, uint32_t(1)); });
(void)({ const Value t137286 = P15_60481; ({ const Value t137287[] = {d_60482}; invoke(t137286, NM(116), SITE(83509), t137287, uint32_t(1)); }); });
(void)({ const Value t137288 = P15_60481; ({ const Value t137289[] = {d_60482, Value((-36.0)), Value((-24.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t137288, NM(127), SITE(83510), t137289, uint32_t(4)); }); });
(void)({ const Value t137290 = P15_60481; ({ const Value t137291[] = {({ const Value t137292[] = {TX(11044)}; call(G.run2_740, undefined, t137292, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t137290, NM(117), SITE(83511), t137291, uint32_t(4)); }); });
(void)({ const Value t137293 = P15_60481; ({ const Value t137294[] = {({ const Value t137295[] = {TX(11045)}; call(G.run2_740, undefined, t137295, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t137293, NM(117), SITE(83512), t137294, uint32_t(4)); }); });
return undefined;
}
// function 34448
Value w9117(const Call& c) { (void)c;     Value v_60559 = c[0]; 
return ({ const Value t137818 = ({ const Value t137816 = Value(Jround(num(v_60559))); ({ const Value t137817[] = {Value(16.0)}; invoke(t137816, NM(1202), SITE(83698), t137817, uint32_t(1)); }); }); ({ const Value t137819[] = {Value(2.0), TX(10)}; invoke(t137818, NM(1203), SITE(83699), t137819, uint32_t(2)); }); });
}
// draw 35152
Value w9155(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60844 = c[0]; Value L5_60845 = c[1]; Value X_60846 = c[2]; 
const Value t139108 = listOf(({ const Value t139107[] = {P15_60844, L5_60845, X_60846, made(SHAPE(1479), {Value(0.78), Value(0.66), Value(12.0), Value(14.0), Value(4.0)})}; call(G.gap_926, undefined, t139107, uint32_t(4)); })); Value x_60847 = element(t139108, 0.0); Value y_60848 = element(t139108, 1.0);
(void)({ const Value t139109[] = {P15_60844, ({ const Value t139110[] = {Value((num(x_60847) * 0.8)), Value(0.0), Value((num(x_60847) * 0.62)), y_60848}; call(G.between_937, undefined, t139110, uint32_t(4)); }), Value(0.0), y_60848, Value(0.05)}; call(G.raise_929, undefined, t139109, uint32_t(5)); });
(void)({ const Value t139111[] = {P15_60844, ({ const Value t139112[] = {Value((num(x_60847) * 0.8)), Value(0.0), Value((num(x_60847) * 0.62)), y_60848, Value((-2.0))}; call(G.two3_935, undefined, t139112, uint32_t(5)); }), Value(0.46), Value(1.5)}; call(G.fold_928, undefined, t139111, uint32_t(4)); });
(void)({ const Value t139113[] = {P15_60844, ({ const Value t139114[] = {Value((num(x_60847) * 0.86)), Value(0.0), Value((num(x_60847) * 0.68)), y_60848, Value((-2.0))}; call(G.two3_935, undefined, t139114, uint32_t(5)); }), Value(1.8), Value(0.14)}; call(G.dim2_925, undefined, t139113, uint32_t(4)); });
(void)({ const Value t139115[] = {P15_60844, ({ const Value t139116[] = {Value((num(x_60847) * 1.32)), Value(0.0), Value((num(x_60847) * 1.24)), Value((num(y_60848) - 6.0)), Value(3.0)}; call(G.two3_935, undefined, t139116, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_928, undefined, t139115, uint32_t(4)); });
(void)({ const Value t139117[] = {P15_60844, Value((num(x_60847) * 1.36)), Value((num(x_60847) * 1.3)), Value(0.0), add(L5_60845, Value(20.0)), Value(1.0), Value(26.0), made(SHAPE(1475), {Value(3.0)})}; call(G.wing2_924, undefined, t139117, uint32_t(8)); });
(void)({ const Value t139118[] = {P15_60844, Value((num(x_60847) * 0.34)), Value(3.0)}; call(G.jets_934, undefined, t139118, uint32_t(3)); });
return undefined;
}
// d 35664
Value w9230(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61219 = c[0]; Value t139940 = c[1]; if (t139940.undef()) t139940 = Value(true); Value shut3_61220 = t139940; Value t139941 = c[2]; if (t139941.undef()) t139941 = Value(0.0); Value o_61221 = t139941; 
return ({ const Value t139942 = self; ({ const Value t139943[] = {({ const Value t139945 = (equal(Value(kindOf(t_61219)), TX(495)) ? ({ const Value t139944[] = {t_61219}; call(G.list2_948, undefined, t139944, uint32_t(1)); }) : t_61219); ({ const Value t139946[] = {Value(function(w9231, "", 1, {o_61221, self}, 2))}; invoke(t139945, NM(16), SITE(84295), t139946, uint32_t(1)); }); }), shut3_61220}; invoke(t139942, NM(124), SITE(84296), t139943, uint32_t(2)); }); });
}
// function 37490
Value w9362(const Call& c) { (void)c;   const double s2_61738 = num(c.fn->held_()[0]); const Value edge8_61741 = c.fn->held_()[1]; const Value n3_61739 = c.fn->held_()[2];  Value y_61753 = c[0]; 
return Value((s2_61738 * num(({ const Value t142229[] = {n3_61739, y_61753}; call(edge8_61741, undefined, t142229, uint32_t(2)); }))));
}
// arcTo 38689
Value w9429(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_62015 = restArgs(c, 0); 
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = false);
(void)({ const Value t142634 = get(G.P2_1043, NM(2767), SITE(85749)); ({ const Value t142635[] = {self, l_62015}; invoke(t142634, NM(469), SITE(85750), t142635, uint32_t(2)); }); });
return undefined;
}
// flat3 40891
Value w9610(const Call& c) { (void)c;     Value y_63069 = c[0]; 
return Value(function(w9611, "", 0, {y_63069}, 2));
}
// rim4 41242
Value f9694(Value Q6_63244, Value l_63245, Value c2_63218, Value S44_63211, Value K2_63205, Value P15_63213, Value L5_63210) { 
(void)({ const Value t145561 = c2_63218; invoke(t145561, NM(119), SITE(87697), nullptr, uint32_t(0)); });
(void)({ const Value t145562 = l_63245; ({ const Value t145563[] = {Value(function(w9695, "", 2, {c2_63218, Q6_63244}, 2))}; invoke(t145562, NM(21), SITE(87698), t145563, uint32_t(1)); }); });
for (Walk t145564(({ const Value t145567 = ({ Arr* t145566 = array(1); spread(t145566, l_63245); Value{t145566}; }); invoke(t145567, NM(59), SITE(87699), nullptr, uint32_t(0)); })); t145564.next();) { const Value t145565 = listOf(t145564.now()); Value x_63249 = element(t145565, 0.0); Value y2_63250 = element(t145565, 1.0);
(void)({ const Value t145568 = c2_63218; ({ const Value t145569[] = {({ const Value t145570 = Q6_63244; ({ const Value t145571[] = {x_63249}; invoke(t145570, NM(481), SITE(87700), t145571, uint32_t(1)); }); }), ({ const Value t145572 = Q6_63244; ({ const Value t145573[] = {add(y2_63250, get(S44_63211, NM(68), SITE(87701)))}; invoke(t145572, NM(485), SITE(87702), t145573, uint32_t(1)); }); })}; invoke(t145568, NM(276), SITE(87703), t145569, uint32_t(2)); }); });
}
(void)({ const Value t145574 = c2_63218; invoke(t145574, NM(277), SITE(87704), nullptr, uint32_t(0)); });
(void)({ const Value t145580 = ({ const Value t145575 = K2_63205; ({ const Value t145576[] = {({ const Value t145577 = K2_63205; ({ const Value t145578[] = {({ const Value t145579[] = {listed({Value(200.0), Value(84.0), Value(58.0)})}; call(P15_63213, undefined, t145579, uint32_t(1)); }), listed({Value(200.0), Value(84.0), Value(58.0)}), Value((0.55 * num(get(L5_63210, NM(65), SITE(87705)))))}; invoke(t145577, NM(480), SITE(87706), t145578, uint32_t(3)); }); })}; invoke(t145575, NM(479), SITE(87707), t145576, uint32_t(1)); }); }); set(c2_63218, NM(27), t145580, SITE(87708)); t145580; });
(void)({ const Value t145581 = c2_63218; invoke(t145581, NM(204), SITE(87709), nullptr, uint32_t(0)); });
(void)({ const Value t145582 = c2_63218; invoke(t145582, NM(291), SITE(87710), nullptr, uint32_t(0)); });
return undefined;
}
// woodpile 42688
Value w9837(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63991 = c[0]; Value q2_63992 = c[1]; Value T6_63993 = c[2]; 
const Value t147551 = K2_63991; needObject(t147551); Value c2_63994 = get(t147551, NM(186), SITE(89009)); const Value t147552 = T6_63993; needObject(t147552); Value x_63995 = get(t147552, NM(7), SITE(89010)); Value y_63996 = get(t147552, NM(8), SITE(89011)); Value m3_63997 = get(t147552, NM(302), SITE(89012)); Value fill_63998 = get(t147552, NM(204), SITE(89013)); Value ink2_63999 = get(t147552, NM(190), SITE(89014)); double w_64000 = (3.0 + (2.4 * num(({ const Value t147553 = T6_63993; ({ const Value t147554[] = {Value(1.0)}; invoke(t147553, NM(61), SITE(89015), t147554, uint32_t(1)); }); }))));
(void)({ const Value t147555 = T6_63993; ({ const Value t147556[] = {x_63995, y_63996, Value((w_64000 * 0.55))}; invoke(t147555, NM(239), SITE(89016), t147556, uint32_t(3)); }); });
(void)({ const Value t147558 = ({ const Value t147557[] = {listed({Value(120.0), Value(86.0), Value(58.0)})}; call(fill_63998, undefined, t147557, uint32_t(1)); }); set(c2_63994, NM(27), t147558, SITE(89017)); t147558; });
(void)({ const Value t147559 = c2_63994; invoke(t147559, NM(119), SITE(89018), nullptr, uint32_t(0)); });
(void)({ const Value t147560 = c2_63994; ({ const Value t147561[] = {Value((num(x_63995) - ((w_64000 / 2.0) * num(m3_63997)))), y_63996}; invoke(t147560, NM(326), SITE(89019), t147561, uint32_t(2)); }); });
(void)({ const Value t147562 = c2_63994; ({ const Value t147563[] = {Value((num(x_63995) - ((w_64000 / 2.0) * num(m3_63997)))), Value((num(y_63996) - (1.52 * num(m3_63997))))}; invoke(t147562, NM(276), SITE(89020), t147563, uint32_t(2)); }); });
(void)({ const Value t147564 = c2_63994; ({ const Value t147565[] = {add(x_63995, Value(((w_64000 / 2.0) * num(m3_63997)))), Value((num(y_63996) - (1.7 * num(m3_63997))))}; invoke(t147564, NM(276), SITE(89021), t147565, uint32_t(2)); }); });
(void)({ const Value t147566 = c2_63994; ({ const Value t147567[] = {add(x_63995, Value(((w_64000 / 2.0) * num(m3_63997)))), y_63996}; invoke(t147566, NM(276), SITE(89022), t147567, uint32_t(2)); }); });
(void)({ const Value t147568 = c2_63994; invoke(t147568, NM(204), SITE(89023), nullptr, uint32_t(0)); });
(void)({ const Value t147570 = ({ const Value t147569[] = {listed({Value(184.0), Value(146.0), Value(100.0)})}; call(fill_63998, undefined, t147569, uint32_t(1)); }); set(c2_63994, NM(27), t147570, SITE(89024)); t147570; });
(void)({ const Value t147571 = ink2_63999; set(c2_63994, NM(289), t147571, SITE(89025)); t147571; });
(void)({ const double t147572 = 0.5; set(c2_63994, NM(290), Value(t147572), SITE(89026)); t147572; });
{ double b_64001 = 0.0;
for (; (b_64001 < 5.0); (b_64001 = (b_64001 + 1.0))) {
{ double e_64002 = 0.0;
for (; (e_64002 < ((w_64000 / 0.3) - 1.35)); (e_64002 = (e_64002 + 1.0))) {
{
(void)({ const Value t147575 = c2_63994; invoke(t147575, NM(119), SITE(89027), nullptr, uint32_t(0)); });
(void)({ const Value t147576 = c2_63994; ({ const Value t147577[] = {add(x_63995, Value((({ double t147578 = ((((-w_64000) / 2.0) + 0.17) + (e_64002 * 0.3)); (t147578 + (double(i32(b_64001) & i32(1.0)) * 0.12)); }) * num(m3_63997)))), Value((num(y_63996) - ((0.16 + (b_64001 * 0.28)) * num(m3_63997)))), Value((0.13 * num(m3_63997))), Value(0.0), Value(G.TAU11_1281)}; invoke(t147576, NM(275), SITE(89028), t147577, uint32_t(5)); }); });
(void)({ const Value t147579 = c2_63994; invoke(t147579, NM(204), SITE(89029), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ const Value t147581 = ({ const Value t147580[] = {(less(get(K2_63991, NM(559), SITE(89030)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(92.0), Value(74.0), Value(60.0)}))}; call(fill_63998, undefined, t147580, uint32_t(1)); }); set(c2_63994, NM(27), t147581, SITE(89031)); t147581; });
(void)({ const Value t147582 = c2_63994; invoke(t147582, NM(119), SITE(89032), nullptr, uint32_t(0)); });
(void)({ const Value t147583 = c2_63994; ({ const Value t147584[] = {Value((num(x_63995) - (((w_64000 / 2.0) + 0.3) * num(m3_63997)))), Value((num(y_63996) - (1.5 * num(m3_63997))))}; invoke(t147583, NM(326), SITE(89033), t147584, uint32_t(2)); }); });
(void)({ const Value t147585 = c2_63994; ({ const Value t147586[] = {add(x_63995, Value((((w_64000 / 2.0) + 0.3) * num(m3_63997)))), Value((num(y_63996) - (1.7 * num(m3_63997))))}; invoke(t147585, NM(276), SITE(89034), t147586, uint32_t(2)); }); });
(void)({ const Value t147587 = c2_63994; ({ const Value t147588[] = {add(x_63995, Value((((w_64000 / 2.0) + 0.3) * num(m3_63997)))), Value((num(y_63996) - (1.86 * num(m3_63997))))}; invoke(t147587, NM(276), SITE(89035), t147588, uint32_t(2)); }); });
(void)({ const Value t147589 = c2_63994; ({ const Value t147590[] = {Value((num(x_63995) - (((w_64000 / 2.0) + 0.3) * num(m3_63997)))), Value((num(y_63996) - (1.68 * num(m3_63997))))}; invoke(t147589, NM(276), SITE(89036), t147590, uint32_t(2)); }); });
(void)({ const Value t147591 = c2_63994; invoke(t147591, NM(277), SITE(89037), nullptr, uint32_t(0)); });
(void)({ const Value t147592 = c2_63994; invoke(t147592, NM(204), SITE(89038), nullptr, uint32_t(0)); });
(void)({ const double t147593 = 0.8; set(c2_63994, NM(290), Value(t147593), SITE(89039)); t147593; });
(void)({ const Value t147594 = c2_63994; invoke(t147594, NM(291), SITE(89040), nullptr, uint32_t(0)); });
return undefined;
}
// maypole 43143
Value w9860(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64200 = c[0]; Value q2_64201 = c[1]; Value T6_64202 = c[2]; 
const Value t148385 = K2_64200; needObject(t148385); Value c2_64203 = get(t148385, NM(186), SITE(89652)); const Value t148386 = T6_64202; needObject(t148386); Value x_64204 = get(t148386, NM(7), SITE(89653)); Value y_64205 = get(t148386, NM(8), SITE(89654)); Value m3_64206 = get(t148386, NM(302), SITE(89655));
(void)({ const double t148387 = Jmax(1.4, (0.2 * num(m3_64206))); set(c2_64203, NM(290), Value(t148387), SITE(89656)); t148387; });
{ double e_64207 = 0.0;
for (; (e_64207 < 12.0); (e_64207 = (e_64207 + 1.0))) {
{
(void)({ const Value t148391 = ({ const Value t148389 = T6_64202; ({ const Value t148390[] = {(truthy(double(i32(e_64207) & i32(1.0))) ? listed({Value(80.0), Value(124.0), Value(176.0)}) : listed({Value(228.0), Value(228.0), Value(224.0)}))}; invoke(t148389, NM(204), SITE(89657), t148390, uint32_t(1)); }); }); set(c2_64203, NM(289), t148391, SITE(89658)); t148391; });
(void)({ const Value t148392 = c2_64203; invoke(t148392, NM(119), SITE(89659), nullptr, uint32_t(0)); });
(void)({ const Value t148393 = c2_64203; ({ const Value t148394[] = {x_64204, Value((num(y_64205) - (e_64207 * num(m3_64206))))}; invoke(t148393, NM(326), SITE(89660), t148394, uint32_t(2)); }); });
(void)({ const Value t148395 = c2_64203; ({ const Value t148396[] = {x_64204, Value((num(y_64205) - ((e_64207 + 1.0) * num(m3_64206))))}; invoke(t148395, NM(276), SITE(89661), t148396, uint32_t(2)); }); });
(void)({ const Value t148397 = c2_64203; invoke(t148397, NM(291), SITE(89662), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t148400 = ({ const Value t148398 = T6_64202; ({ const Value t148399[] = {listed({Value(81.0), Value(100.0), Value(62.0)})}; invoke(t148398, NM(204), SITE(89663), t148399, uint32_t(1)); }); }); set(c2_64203, NM(289), t148400, SITE(89664)); t148400; });
(void)({ const double t148401 = Jmax(1.4, (0.24 * num(m3_64206))); set(c2_64203, NM(290), Value(t148401), SITE(89665)); t148401; });
for (Walk t148402(listed({listed({Value(8.6), Value(1.1)}), listed({Value(10.6), Value(0.75)})})); t148402.next();) { const Value t148403 = listOf(t148402.now()); Value b_64208 = element(t148403, 0.0); Value r4_64209 = element(t148403, 1.0);
{
(void)({ const Value t148404 = c2_64203; invoke(t148404, NM(119), SITE(89666), nullptr, uint32_t(0)); });
(void)({ const Value t148405 = c2_64203; ({ const Value t148406[] = {x_64204, Value((num(y_64205) - (num(b_64208) * num(m3_64206)))), Value((num(r4_64209) * num(m3_64206))), Value((0.26 * num(m3_64206))), Value(0.0), Value(0.0), Value(G.TAU11_1281)}; invoke(t148405, NM(324), SITE(89667), t148406, uint32_t(7)); }); });
(void)({ const Value t148407 = c2_64203; invoke(t148407, NM(291), SITE(89668), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t148410 = ({ const Value t148408 = T6_64202; ({ const Value t148409[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t148408, NM(204), SITE(89669), t148409, uint32_t(1)); }); }); set(c2_64203, NM(27), t148410, SITE(89670)); t148410; });
{ double e_64210 = 0.0;
for (; (e_64210 < 3.0); (e_64210 = (e_64210 + 1.0))) {
for (Walk t148412(listed({Value((-1.0)), Value(1.0)})); t148412.next();) { Value d_64211 = t148412.now();
(void)({ const Value t148413 = c2_64203; ({ const Value t148414[] = {add(x_64204, Value(((num(d_64211) * (0.5 + (e_64210 * 0.1))) * num(m3_64206)))), Value((num(y_64205) - ((4.0 + (e_64210 * 1.2)) * num(m3_64206)))), Value((0.5 * num(m3_64206))), Value((0.4 * num(m3_64206)))}; invoke(t148413, NM(46), SITE(89671), t148414, uint32_t(4)); }); });
}
} }
return undefined;
}
// paddle 44424
Value w9930(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64816 = c[0]; Value i_64817 = c[1]; Value T6_64818 = c[2]; 
Value A3_64819 = ({ const Value t150231[] = {K2_64816, i_64817, T6_64818, Value(4.0), Value(520.0)}; call(G.afloat_1318, undefined, t150231, uint32_t(5)); });
if (!truthy(A3_64819)) {
return undefined;
}
Value P15_64820 = ({ Value t150232 = get(A3_64819, NM(807), SITE(90842)); f419(K2_64816, t150232, made(SHAPE(273), {get(A3_64819, NM(370), SITE(90843))})); });
(void)({ const Value t150233[] = {K2_64816, P15_64820, Value((-31.0)), Value(34.0)}; call(G.wake2_1317, undefined, t150233, uint32_t(4)); });
(void)({ const Value t150234 = P15_64820; ({ const Value t150235[] = {listed({listed({Value((-31.0)), Value(0.1)}), listed({Value((-32.0)), Value(1.9)}), listed({Value(27.0), Value(1.9)}), listed({Value(33.0), Value(2.9)}), listed({Value(30.0), Value(0.1)})}), listed({Value(222.0), Value(222.0), Value(214.0)})}; invoke(t150234, NM(487), SITE(90844), t150235, uint32_t(2)); }); });
(void)({ const Value t150236 = P15_64820; ({ const Value t150237[] = {listed({listed({listed({Value((-32.0)), Value(1.5)}), listed({Value(31.0), Value(2.1)})})}), listed({Value(70.0), Value(120.0), Value(84.0)}), Value(Jmax(1.0, (0.3 * num(get(A3_64819, NM(302), SITE(90845))))))}; invoke(t150236, NM(210), SITE(90846), t150237, uint32_t(3)); }); });
(void)({ const Value t150238 = P15_64820; ({ const Value t150239[] = {Value((-25.0)), Value(1.9), Value(42.0), Value(2.3), listed({Value(230.0), Value(226.0), Value(212.0)})}; invoke(t150238, NM(488), SITE(90847), t150239, uint32_t(5)); }); });
(void)({ const Value t150240 = P15_64820; ({ const Value t150241[] = {Value((-23.6)), Value(2.4), Value(14.0), Value(1.0), Value(2.9), Value(0.0), Value(1.8), Value(1.1), get(i_64817, NM(516), SITE(90848)), made(SHAPE(514), {Value(1.0)})}; invoke(t150240, NM(495), SITE(90849), t150241, uint32_t(10)); }); });
(void)({ const Value t150242 = P15_64820; ({ const Value t150243[] = {Value((-26.0)), Value(4.2), Value(44.0), Value(0.4), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t150242, NM(488), SITE(90850), t150243, uint32_t(5)); }); });
(void)({ const Value t150244 = P15_64820; ({ const Value t150245[] = {listed({listed({listed({Value((-25.0)), Value(6.8)}), listed({Value(15.0), Value(6.8)})}), listed({listed({Value((-25.0)), Value(4.4)}), listed({Value((-25.0)), Value(6.8)})}), listed({listed({Value((-12.0)), Value(4.4)}), listed({Value((-12.0)), Value(6.8)})}), listed({listed({Value(15.0), Value(4.4)}), listed({Value(15.0), Value(6.8)})})}), get(P15_64820, NM(190), SITE(90851)), Value(0.8)}; invoke(t150244, NM(210), SITE(90852), t150245, uint32_t(3)); }); });
(void)({ const Value t150246 = P15_64820; ({ const Value t150247[] = {listed({listed({Value((-26.0)), Value(6.8)}), listed({Value((-25.0)), Value(7.4)}), listed({Value((-10.0)), Value(7.4)}), listed({Value((-9.0)), Value(6.8)})}), listed({Value(214.0), Value(206.0), Value(184.0)})}; invoke(t150246, NM(487), SITE(90853), t150247, uint32_t(2)); }); });
(void)({ const Value t150248 = P15_64820; ({ const Value t150249[] = {listed({listed({Value((-6.0)), Value(0.1)}), listed({Value((-6.0)), Value(3.6)}), listed({Value((-3.4)), Value(5.6)}), listed({Value(2.4), Value(5.6)}), listed({Value(5.0), Value(3.6)}), listed({Value(5.0), Value(0.1)})}), listed({Value(216.0), Value(210.0), Value(194.0)})}; invoke(t150248, NM(487), SITE(90854), t150249, uint32_t(2)); }); });
Value l_64821 = Value(array());
{ double e_64822 = 0.0;
for (; (e_64822 < 7.0); (e_64822 = (e_64822 + 1.0))) {
{
double u_64823 = ((e_64822 / 6.0) * M_PI);
(void)({ const Value t150251 = l_64821; ({ const Value t150252[] = {listed({listed({Value((-0.5)), Value(1.2)}), listed({Value(((-0.5) + (std::cos(u_64823) * 4.2))), Value((1.2 + (std::sin(u_64823) * 3.6)))})})}; invoke(t150251, NM(2), SITE(90855), t150252, uint32_t(1)); }); });
}
} }
(void)({ const Value t150253 = P15_64820; ({ const Value t150254[] = {l_64821, listed({Value(150.0), Value(62.0), Value(50.0)}), Value(0.8)}; invoke(t150253, NM(210), SITE(90856), t150254, uint32_t(3)); }); });
(void)({ const Value t150255 = P15_64820; ({ const Value t150256[] = {Value(5.6), Value(4.6), Value(4.0), Value(2.6), listed({Value(226.0), Value(220.0), Value(204.0)})}; invoke(t150255, NM(488), SITE(90857), t150256, uint32_t(5)); }); });
(void)({ const Value t150257 = P15_64820; ({ const Value t150258[] = {Value((-1.4)), Value(5.6), Value(1.9), Value(9.0), listed({Value(66.0), Value(68.0), Value(72.0)})}; invoke(t150257, NM(488), SITE(90858), t150258, uint32_t(5)); }); });
(void)({ const Value t150259 = P15_64820; ({ const Value t150260[] = {Value((-1.4)), Value(11.4), Value(1.9), Value(1.2), listed({Value(206.0), Value(188.0), Value(130.0)}), Value(false)}; invoke(t150259, NM(488), SITE(90859), t150260, uint32_t(6)); }); });
(void)({ const Value t150261 = P15_64820; ({ const Value t150262[] = {Value((-0.4)), Value(15.0), Value(0.7), Value(3.4), Value(13.0), Value(0.42), Value(9.0), listed({Value(120.0), Value(118.0), Value(116.0)})}; invoke(t150261, NM(499), SITE(90860), t150262, uint32_t(8)); }); });
{ double e_64824 = 0.0;
for (; (e_64824 < 13.0); (e_64824 = (e_64824 + 1.0))) {
if (((less(({ const Value t150264 = T6_64818; ({ const Value t150265[] = {Value(5.0), Value(e_64824)}; invoke(t150264, NM(61), SITE(90861), t150265, uint32_t(2)); }); }), Value(0.75), 0) && less(get(get(K2_64816, NM(504), SITE(90862)), NM(542), SITE(90863)), Value(0.1), 0)) && less(get(get(K2_64816, NM(207), SITE(90864)), NM(577), SITE(90865)), Value((-3.0)), 1))) {
(void)({ const Value t150266 = P15_64820; ({ const Value t150267[] = {Value(((-23.0) + (e_64824 * 1.4))), Value(4.6), Value(0.55), Value(1.4), ({ Value t150268 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t150268, Jmod(e_64824, 4.0)); }), Value(false)}; invoke(t150266, NM(488), SITE(90866), t150267, uint32_t(6)); }); });
}
} }
(void)({ const Value t150269 = P15_64820; ({ const Value t150270[] = {listed({listed({listed({Value((-31.0)), Value(2.0)}), listed({Value((-31.0)), Value(5.0)})})}), get(P15_64820, NM(190), SITE(90867)), Value(0.8)}; invoke(t150269, NM(210), SITE(90868), t150270, uint32_t(3)); }); });
(void)({ const Value t150271[] = {K2_64816, P15_64820, Value((-31.0)), Value(31.0), Value(2.4)}; call(G.mirror3_1042, undefined, t150271, uint32_t(5)); });
return undefined;
}
// pit 44941
Value w9969(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65106 = c[0]; Value X_65107 = c[1]; 
return ({ const Value t151251[] = {({ const Value t151252[] = {sd_65106, Value(1680.0), Value((num(X_65107) / 2900.0))}; call(G.noise_269, undefined, t151252, uint32_t(3)); }), Value((-0.1)), Value(0.06)}; call(G.ease_267, undefined, t151251, uint32_t(3)); });
}
// warm3 46293
Value w10075(const Call& c) { (void)c;     Value K2_65594 = c[0]; 
return Value(less(get(get(K2_65594, NM(504), SITE(92054)), NM(608), SITE(92055)), Value(11.0), 1));
}
// swing 48988
Value w10256(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_66451 = c[0]; Value b_66452 = c[1]; Value side8_66453 = c[2]; 
double d_66454 = 99.0;
for (Walk t154168(({ const Value t154169 = get(self, NM(4), SITE(93318)); ({ const Value t154170[] = {Value((num(a2_66451) - 40.0)), add(b_66452, Value(40.0)), TX(592)}; invoke(t154169, NM(100), SITE(93319), t154170, uint32_t(3)); }); })); t154168.next();) { Value i_66455 = t154168.now();
(void)(d_66454 = ({ double t154172 = d_66454; Jmin(t154172, ({ double t154171 = (num(get(i_66455, NM(103), SITE(93320))) - num(b_66452)); Jmax(Jmax(0.0, t154171), (num(a2_66451) - num(get(i_66455, NM(101), SITE(93321))))); })); }));
}
return ((d_66454 > 26.0) ? null : ({ const Value t154173[] = {Value(0.24), ({ const Value t154174[] = {({ const Value t154175 = get(self, NM(4), SITE(93322)); ({ const Value t154176[] = {(truthy(d_66454) ? Value((num(add(a2_66451, b_66452)) / 2.0)) : a2_66451)}; invoke(t154175, NM(661), SITE(93323), t154176, uint32_t(1)); }); }), side8_66453}; call(G.railOff_1512, undefined, t154174, uint32_t(2)); }), ({ const Value t154177[] = {Value(d_66454), Value(0.0), Value(26.0)}; call(G.ease_267, undefined, t154177, uint32_t(3)); })}; call(G.mix3_265, undefined, t154173, uint32_t(3)); }));
}
// function 50635
Value w10404(const Call& c) { (void)c;   const Value a2_67163 = c.fn->held_()[0]; const Value b_67164 = c.fn->held_()[1]; const Value n3_67165 = c.fn->held_()[2]; const Value y_67166 = c.fn->held_()[3];  Value __67167 = c[0]; Value i_67168 = c[1]; 
return listed({add(a2_67163, Value(({ double t155367 = ((num(b_67164) - num(a2_67163)) * num(i_67168)); (t155367 / (num(n3_67165) - 1.0)); }))), y_67166});
}
// function 53232
Value w10618(const Call& c) { (void)c;   const Value o_68117 = c.fn->held_()[0];  Value q2_68124 = c[0]; 
return Value((((!equal(q2_68124, o_68117) && ({ Value t157796 = get(q2_68124, NM(370), SITE(96510)); equal(t157796, get(o_68117, NM(370), SITE(96511))); })) && !truthy(get(q2_68124, NM(757), SITE(96512)))) && ({ double t157799 = std::fabs(({ Value t157797 = get(q2_68124, NM(103), SITE(96513)); (num(t157797) - num(get(o_68117, NM(103), SITE(96514)))); })); (t157799 < ((num(({ Value t157798 = get(q2_68124, NM(85), SITE(96515)); add(t157798, get(o_68117, NM(85), SITE(96516))); })) / 2.0) + 3.0)); })));
}
// ok2 53800
bool f10665(Value c3_68416, Value top3_68406, Value no_68405, Value me_68380) { 
if ((less(c3_68416, Value((-0.1)), 0) || less(c3_68416, top3_68406, 1))) {
return false;
}
{ double i_68417 = 0.0;
for (; ({ double t158644 = i_68417; less(Value(t158644), lengthOf(no_68405, SITE(97336)), 0); }); (void)(i_68417 = (i_68417 + 3.0))) {
{
if ((less(c3_68416, add(element(no_68405, i_68417), Value(0.000001)), 1) && less(c3_68416, Value((num(element(no_68405, (i_68417 + 1.0))) - 0.000001)), 0))) {
return false;
}
if ((((less(me_68380, add(element(no_68405, i_68417), Value(0.05)), 2) && less(c3_68416, Value((num(element(no_68405, (i_68417 + 1.0))) - 0.000001)), 3)) && ({ Value t158645 = element(no_68405, (i_68417 + 2.0)); less(t158645, Value((((num(element(no_68405, (i_68417 + 1.0))) - num(me_68380)) / 1.6) + 0.15)), 0); })) || ((less(me_68380, Value((num(element(no_68405, (i_68417 + 1.0))) - 0.05)), 3) && less(c3_68416, add(element(no_68405, i_68417), Value(0.000001)), 2)) && ({ Value t158646 = element(no_68405, (i_68417 + 2.0)); less(t158646, Value((((num(me_68380) - num(element(no_68405, i_68417))) / 1.6) + 0.15)), 0); })))) {
return false;
}
}
} }
return true;
}
// guard 53942
Value w10677(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68487 = c[0]; Value me_68488 = c[1]; 
Value T6_68489 = get(self, NM(807), SITE(97471)); Value S44_68490 = get(self, NM(857), SITE(97472));
if (({ Value t158769 = get(o_68487, NM(1763), SITE(97473)); less(t158769, get(T6_68489, NM(507), SITE(97474)), 1); })) {
return undefined;
}
Value h4_68491 = ({ const Value t158770[] = {o_68487}; call(G.halfOf_1757, undefined, t158770, uint32_t(1)); }); Value a2_68492 = ({ const Value t158771 = get(T6_68489, NM(4), SITE(97475)); ({ const Value t158772[] = {get(o_68487, NM(103), SITE(97476)), ({ const Value t158773 = get(o_68487, NM(428), SITE(97477)); !t158773.none() ? t158773 : get(o_68487, NM(81), SITE(97478)); }), get(o_68487, NM(370), SITE(97479))}; invoke(t158771, NM(522), SITE(97480), t158772, uint32_t(3)); }); }); Value z_68493 = ({ const Value t158774 = S44_68490; ({ const Value t158775[] = {o_68487}; invoke(t158774, NM(522), SITE(97481), t158775, uint32_t(1)); }); }); Value e_68494 = element(({ const Value t158780 = ({ const Value t158778 = ({ const Value t158776 = S44_68490; ({ const Value t158777[] = {o_68487, Value(1.7)}; invoke(t158776, NM(1195), SITE(97482), t158777, uint32_t(2)); }); }); ({ const Value t158779[] = {Value(function(w10678, "", 1, {o_68487, a2_68492, z_68493, h4_68491}, 2))}; invoke(t158778, NM(70), SITE(97483), t158779, uint32_t(1)); }); }); ({ const Value t158781[] = {Value(function(w10679, "", 2, {}, 2))}; invoke(t158780, NM(78), SITE(97484), t158781, uint32_t(1)); }); }), 0.0);
if (!truthy(e_68494)) {
return undefined;
}
if (({ Value t158782 = get(get(e_68494, NM(780), SITE(97485)), NM(3008), SITE(97486)); !equal(t158782, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t158786 = (({ double t158785 = std::fabs(({ Value t158783 = get(o_68487, NM(103), SITE(97488)); (num(t158783) - num(get(T6_68489, NM(103), SITE(97489)))); })); (t158785 < ((num(({ Value t158784 = get(o_68487, NM(85), SITE(97490)); add(t158784, get(T6_68489, NM(85), SITE(97491))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T6_68489, NM(507), SITE(97487)), Value(0.4))); set(o_68487, NM(3009), t158786, SITE(97492)); t158786; });
return undefined;
}
}
(void)({ const Value t158787 = add(get(T6_68489, NM(507), SITE(97493)), Value(0.2)); set(o_68487, NM(1763), t158787, SITE(97494)); t158787; });
Value B14_68495 = ({ const Value t158793 = ({ const Value t158788 = self; ({ const Value t158789[] = {o_68487}; invoke(t158788, NM(417), SITE(97495), t158789, uint32_t(1)); }); }); truthy(t158793) ? t158793 : ({ Obj* t158790 = object(3); copyInto(t158790, ({ const Value t158791 = self; ({ const Value t158792[] = {Value(0.0), Value(0.1), o_68487}; invoke(t158791, NM(1274), SITE(97496), t158792, uint32_t(3)); }); })); t158790->put(NM(1246), Value(0.0)); t158790->put(NM(101), Value(9.0)); Value{t158790}; }); }); Value r4_68496 = ({ const Value t158794 = self; ({ const Value t158795[] = {o_68487, get(B14_68495, NM(1246), SITE(97497)), B14_68495, Value(2.5)}; invoke(t158794, NM(762), SITE(97498), t158795, uint32_t(4)); }); });
if (truthy(({ const Value t158796 = r4_68496; !truthy(t158796) ? t158796 : Value(!less(get(r4_68496, NM(1079), SITE(97499)), Value(0.0), 1)); }))) {
{
(void)({ const Value t158797 = self; ({ const Value t158798[] = {o_68487, r4_68496, get(e_68494, NM(1246), SITE(97500)), (truthy(get(r4_68496, NM(442), SITE(97501))) ? TX(11855) : TX(1407))}; invoke(t158797, NM(3060), SITE(97502), t158798, uint32_t(4)); }); });
return undefined;
}
}
Value q2_68497 = get(e_68494, NM(780), SITE(97503)); Value m3_68498 = made(SHAPE(1661), {Value((Jmin(num(a2_68492), num(z_68493)) - num(h4_68491))), add(Value(Jmax(num(a2_68492), num(z_68493))), h4_68491), get(e_68494, NM(1247), SITE(97504))}); Value f3_68499 = ({ const Value t158803 = ({ const Value t158799 = S44_68490; ({ const Value t158800[] = {q2_68497, get(e_68494, NM(1246), SITE(97505)), m3_68498, add(get(e_68494, NM(1247), SITE(97506)), Value(1.5))}; invoke(t158799, NM(208), SITE(97507), t158800, uint32_t(4)); }); }); truthy(t158803) ? t158803 : ({ const Value t158801 = S44_68490; ({ const Value t158802[] = {q2_68497, get(e_68494, NM(1246), SITE(97508)), m3_68498, add(get(e_68494, NM(1247), SITE(97509)), Value(1.5))}; invoke(t158801, NM(86), SITE(97510), t158802, uint32_t(4)); }); }); });
if (truthy(f3_68499)) {
{
(void)({ const Value t158804 = self; ({ const Value t158805[] = {q2_68497, f3_68499, get(e_68494, NM(1246), SITE(97511)), (truthy(get(f3_68499, NM(442), SITE(97512))) ? TX(11855) : TX(11856)), Value(G.LONG3_1708)}; invoke(t158804, NM(3060), SITE(97513), t158805, uint32_t(5)); }); });
(void)({ const Value t158806 = get(T6_68489, NM(1059), SITE(97514)); ({ const Value t158807[] = {q2_68497, get(q2_68497, NM(3008), SITE(97515)), add(get(e_68494, NM(1247), SITE(97516)), Value(0.2)), Value(true)}; invoke(t158806, NM(2222), SITE(97517), t158807, uint32_t(4)); }); });
}
} else {
{
(void)({ const double t158808 = 0.5; set(q2_68497, NM(2153), Value(t158808), SITE(97518)); t158808; });
(void)({ const Value t158812 = (({ double t158811 = std::fabs(({ Value t158809 = get(o_68487, NM(103), SITE(97520)); (num(t158809) - num(get(T6_68489, NM(103), SITE(97521)))); })); (t158811 < ((num(({ Value t158810 = get(o_68487, NM(85), SITE(97522)); add(t158810, get(T6_68489, NM(85), SITE(97523))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T6_68489, NM(507), SITE(97519)), Value(0.4))); set(o_68487, NM(3009), t158812, SITE(97524)); t158812; });
}
}
return undefined;
}
// aims 55334
Value w10789(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(1931), SITE(99702))) ? Value((-1.0)) : (truthy(get(get(self, NM(1520), SITE(99700)), NM(220), SITE(99701))) ? (truthy(({ const bool t160805 = !equal(get(get(self, NM(1520), SITE(99694)), NM(152), SITE(99695)), null); !t160805 ? Value(t160805) : get(get(self, NM(1520), SITE(99696)), NM(3028), SITE(99697)); })) ? Value(99.0) : get(get(self, NM(1520), SITE(99692)), NM(753), SITE(99693))) : Value((truthy(({ const Value t160806 = get(self, NM(12), SITE(99698)); truthy(t160806) ? t160806 : Value(less(get(self, NM(1136), SITE(99699)), Value(0.0), 1)); })) ? 1.0 : 0.0))));
}
// times 56663
Value w10833(const Call& c) { (void)c;     Value c2_69471 = c[0]; Value k_69472 = c[1]; 
return listed({Value((num(element(c2_69471, 0.0)) * num(k_69472))), Value((num(element(c2_69471, 1.0)) * num(k_69472))), Value((num(element(c2_69471, 2.0)) * num(k_69472)))});
}
// function 56780
Value w10872(const Call& c) { (void)c;   const Value o_69582 = c.fn->held_()[0];   
return add(o_69582, Value(0.3));
}
// earth 57050
Value w10919(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_69902 = c[0]; Value S03_69903 = c[1]; Value k_69904 = c[2]; Value throwN_69905 = c[3]; Value area6_69906 = c[4]; Value line10_69907 = c[5]; Value near14_69908 = c[6]; Value far8_69909 = c[7]; 
Value dirt2_69910 = Value(function(w10920, "dirt2", 1, {self}, 2));
(void)({ const Value t162928[] = {Value(1.1), Value(0.0), Value(function(w10921, "", 1, {S03_69903, dirt2_69910, area6_69906, j_69902, self}, 2))}; call(throwN_69905, undefined, t162928, uint32_t(3)); });
(void)({ const Value t162929[] = {Value(0.32), Value(1.0), Value(function(w10922, "", 1, {S03_69903, dirt2_69910, j_69902, line10_69907, self}, 2))}; call(throwN_69905, undefined, t162929, uint32_t(3)); });
(void)({ const Value t162930[] = {Value(1.6), Value(2.0), Value(function(w10923, "", 2, {S03_69903, near14_69908, far8_69909, dirt2_69910, area6_69906, j_69902, self}, 2))}; call(throwN_69905, undefined, t162930, uint32_t(3)); });
(void)({ const Value t162931[] = {Value(0.7), Value(3.0), Value(function(w10924, "", 1, {S03_69903, j_69902, dirt2_69910, area6_69906, self}, 2))}; call(throwN_69905, undefined, t162931, uint32_t(3)); });
return undefined;
}
// ageOf 57155
Value w10946(const Call& c) { Globals& G = *now_; (void)c;     Value w_70017 = c[0]; 
Value a2_70018 = ({ const Value t163155 = G.own3_1884; ({ const Value t163156[] = {w_70017}; invoke(t163155, NM(75), SITE(101861), t163156, uint32_t(1)); }); });
if (!truthy(a2_70018)) {
(void)({ const Value t163157 = G.own3_1884; ({ const Value t163158[] = {w_70017, (a2_70018 = ({ const Value t163159[] = {w_70017}; construct(G.Age_1883, t163159, uint32_t(1)); }))}; invoke(t163157, NM(76), SITE(101862), t163158, uint32_t(2)); }); });
}
return a2_70018;
}
// edge3 61413
Value w11149(const Call& c) { Globals& G = *now_; (void)c;     Value d_70488 = c[0]; Value side8_70489 = c[1]; 
return Value((30.0 - num(({ const Value t163936[] = {({ Value t163940 = ({ const Value t163937[] = {d_70488, get(G.STOP_1423, NM(442), SITE(102114))}; call(G.lat_2030, undefined, t163937, uint32_t(2)); }); add(t163940, Value((2.2 * (({ Value t163939 = ({ const Value t163938[] = {d_70488}; call(G.abs5_2014, undefined, t163938, uint32_t(1)); }); less(t163939, Value((num(get(G.STOP_1423, NM(123), SITE(102115))) - 4.0)), 0); }) ? 1.0 : 0.0)))); }), ({ const Value t163941[] = {d_70488, add(get(G.STOP_1423, NM(442), SITE(102116)), side8_70489)}; call(G.lat_2030, undefined, t163941, uint32_t(2)); })}; call(G.max6_2018, undefined, t163936, uint32_t(2)); }))));
}
// step 61576
Value w11168(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t164033 = c[0]; needObject(t164033); Value s2_70539 = get(t164033, NM(103), SITE(102180)); Value v_70540 = get(t164033, NM(296), SITE(102181)); Value dt_70541 = get(t164033, NM(2648), SITE(102182)); Value len3_70542 = get(t164033, NM(85), SITE(102183)); Value d_70543 = get(t164033, NM(473), SITE(102184)); Value things21_70544 = get(t164033, NM(1485), SITE(102185)); Value t164034 = get(t164033, NM(821), SITE(102186)); if (t164034.undef()) t164034 = Value(0.0); Value pump_70545 = t164034; Value inside13_70546 = get(t164033, NM(1197), SITE(102187)); Value t164035 = get(t164033, NM(83), SITE(102188)); if (t164035.undef()) t164035 = TX(54); Value kind3_70547 = t164035; Value t164036 = get(t164033, NM(1194), SITE(102189)); if (t164036.undef()) t164036 = Value(array()); Value solid3_70548 = t164036; Value t164037 = get(t164033, NM(579), SITE(102190)); if (t164037.undef()) t164037 = Value(array()); Value folk4_70549 = t164037; 
double mid6_70550 = (num(s2_70539) - num(d_70543));
if (less(dt_70541, Value(0.0), 1)) {
{
(void)({ const Value t164038 = self; const Value t164040 = get(t164038, NM(60), SITE(102191)); const Value t164041 = add(t164040, Value(({ double t164043 = ({ double t164042 = ((num(v_70540) - num(get(self, NM(1313), SITE(102192)))) / num(dt_70541)); (t164042 - num(get(self, NM(60), SITE(102193)))); }); (t164043 * (1.0 - std::exp(((-num(dt_70541)) / 0.15)))); }))); set(t164038, NM(60), t164041, SITE(102194)); t164041; });
(void)({ const Value t164044 = v_70540; set(self, NM(1313), t164044, SITE(102195)); t164044; });
}
}
(void)({ const Value t164045 = kind3_70547; set(self, NM(83), t164045, SITE(102196)); t164045; });
if (!truthy(inside13_70546)) {
{
(void)({ const Value t164046 = TX(11873); set(self, NM(690), t164046, SITE(102197)); t164046; });
(void)({ const Value t164047 = null; set(self, NM(2193), t164047, SITE(102198)); t164047; });
}
}
if (((!truthy(inside13_70546) && less(({ const Value t164048[] = {Value(({ Value t164049 = get(self, NM(125), SITE(102199)); (num(t164049) - num(get(G.STOP_1423, NM(442), SITE(102200)))); }))}; call(G.abs5_2014, undefined, t164048, uint32_t(1)); }), Value(0.02), 0)) && !truthy(get(self, NM(858), SITE(102201))))) {
{
(void)({ const Value t164050 = get(G.STOP_1423, NM(442), SITE(102202)); set(self, NM(125), t164050, SITE(102203)); t164050; });
(void)({ const Value t164051 = TX(11873); set(self, NM(753), t164051, SITE(102204)); t164051; });
return Value(0.0);
}
}
if ((!truthy(inside13_70546) && ({ Value t164052 = get(self, NM(125), SITE(102205)); less(t164052, get(G.STOP_1423, NM(442), SITE(102206)), 0); }))) {
{
(void)({ const Value t164053 = TX(11873); set(self, NM(753), t164053, SITE(102207)); t164053; });
(void)({ const double t164054 = 0.0; set(self, NM(858), Value(t164054), SITE(102208)); t164054; });
(void)({ const Value t164059 = ({ const Value t164055[] = {get(G.STOP_1423, NM(442), SITE(102209)), ({ Value t164058 = get(self, NM(125), SITE(102210)); add(t164058, Value(((num(({ const Value t164056[] = {({ const Value t164057[] = {v_70540}; call(G.abs5_2014, undefined, t164057, uint32_t(1)); }), Value(6.0)}; call(G.min6_2017, undefined, t164056, uint32_t(2)); })) * num(dt_70541)) * 0.5))); })}; call(G.min6_2017, undefined, t164055, uint32_t(2)); }); set(self, NM(125), t164059, SITE(102211)); t164059; });
return Value(({ Value t164060 = get(self, NM(125), SITE(102212)); (num(t164060) - num(get(G.STOP_1423, NM(442), SITE(102213)))); }));
}
}
Value V5_70551 = ({ const Value t164061[] = {v_70540}; call(G.abs5_2014, undefined, t164061, uint32_t(1)); }); Value o_70552 = made(SHAPE(1748), {s2_70539, get(self, NM(125), SITE(102214)), get(self, NM(858), SITE(102215)), len3_70542, V5_70551, Value(1.9)});
Value tightest_70553 = undefined;
if (truthy(({ const Value t164062 = get(self, NM(2193), SITE(102216)); !truthy(t164062) ? t164062 : Value(less(dt_70541, Value(0.0), 1)); }))) {
{
bool flip4_70557 = less(v_70540, Value(0.0), 0); Value all6_70558 = ({ Arr* t164063 = array(3); spread(t164063, things21_70544); spread(t164063, solid3_70548); spread(t164063, folk4_70549); Value{t164063}; }); Value T6_70559 = (flip4_70557 ? ({ const Value t164064 = all6_70558; ({ const Value t164065[] = {Value(function(w11169, "", 1, {Value(mid6_70550)}, 2))}; invoke(t164064, NM(16), SITE(102217), t164065, uint32_t(1)); }); }) : all6_70558);
if (truthy(({ const bool t164071 = less(V5_70551, Value(0.3), 1); !t164071 ? Value(t164071) : ({ const Value t164066 = self; ({ const Value t164067[] = {(flip4_70557 ? ({ Obj* t164068 = object(4); copyInto(t164068, o_70552); t164068->put(NM(211), Value(5.0)); t164068->put(NM(103), Value(((2.0 * mid6_70550) - num(s2_70539)))); t164068->put(NM(858), Value((-num(get(o_70552, NM(858), SITE(102218)))))); Value{t164068}; }) : ({ Obj* t164069 = object(2); copyInto(t164069, o_70552); t164069->put(NM(211), Value(5.0)); Value{t164069}; })), ({ Value t164070 = G.YARD_2022; element(t164070, get(self, NM(2193), SITE(102219))); }), Value(mid6_70550), T6_70559, V5_70551}; invoke(t164066, NM(710), SITE(102220), t164067, uint32_t(5)); }); }); }))) {
{
(void)({ const Value t164073 = ({ const Value t164072 = get(self, NM(2193), SITE(102221)); set(self, NM(753), t164072, SITE(102222)); t164072; }); set(self, NM(690), t164073, SITE(102223)); t164073; });
(void)({ const Value t164074 = null; set(self, NM(2193), t164074, SITE(102224)); t164074; });
}
} else {
if ((less(V5_70551, Value(0.3), 1) ? (({ const Value t164075 = self; const Value t164077 = get(t164075, NM(12), SITE(102225)); const double t164078 = (num(t164077) - num(dt_70541)); set(t164075, NM(12), Value(t164078), SITE(102226)); t164078; }) < 0.0) : (({ const Value t164079 = self; const Value t164081 = get(t164079, NM(1771), SITE(102227)); const double t164082 = (num(t164081) - num(dt_70541)); set(t164079, NM(1771), Value(t164082), SITE(102228)); t164082; }) < 0.0))) {
(void)({ const Value t164083 = null; set(self, NM(2193), t164083, SITE(102229)); t164083; });
}
}
}
}
Value home2_70554 = get(self, NM(690), SITE(102230)); Value near14_70555 = (equal(home2_70554, TX(17)) ? listed({TX(17), TX(89), TX(11873)}) : ((equal(home2_70554, TX(1564)) || equal(home2_70554, TX(1390))) ? listed({TX(1564), TX(1390)}) : listed({TX(11873), TX(392), TX(1847)})));
if (!truthy(({ const Value t164084 = near14_70555; ({ const Value t164085[] = {get(self, NM(753), SITE(102231))}; invoke(t164084, NM(443), SITE(102232), t164085, uint32_t(1)); }); }))) {
(void)({ const Value t164086 = home2_70554; set(self, NM(753), t164086, SITE(102233)); t164086; });
}
if (truthy(({ const bool t164087 = less(V5_70551, Value(0.02), 1); !t164087 ? Value(t164087) : lengthOf(things21_70544, SITE(102234)); }))) {
{
bool flip4_70561 = less(v_70540, Value(0.0), 0); Value T6_70562 = (flip4_70561 ? ({ const Value t164088 = things21_70544; ({ const Value t164089[] = {Value(function(w11170, "", 1, {Value(mid6_70550)}, 2))}; invoke(t164088, NM(16), SITE(102235), t164089, uint32_t(1)); }); }) : things21_70544); Value q3_70563 = (flip4_70561 ? ({ Obj* t164090 = object(3); copyInto(t164090, o_70552); t164090->put(NM(103), Value(((2.0 * mid6_70550) - num(s2_70539)))); t164090->put(NM(858), Value((-num(get(o_70552, NM(858), SITE(102236)))))); Value{t164090}; }) : o_70552); double far8_70564 = ({ double t164091 = (9.0 + (num(V5_70551) * 3.0)); (t164091 + ((num(V5_70551) * num(V5_70551)) / 5.0)); }); Value n3_70566 = ({ const Value t164092[] = {len3_70542, Value(1.9)}; call(G.need_2049, undefined, t164092, uint32_t(2)); }); bool slow5_70567 = (({ Value t164094 = get(self, NM(60), SITE(102237)); (num(t164094) * num(({ const Value t164093[] = {v_70540}; call(G.sign_2021, undefined, t164093, uint32_t(1)); }))); }) < (-0.12)); double halt2_70568 = (slow5_70567 ? ({ double t164097 = (num(V5_70551) * num(V5_70551)); (t164097 / ({ double t164096 = (2.0 * (-num(get(self, NM(60), SITE(102238))))); (t164096 * num(({ const Value t164095[] = {v_70540}; call(G.sign_2021, undefined, t164095, uint32_t(1)); }))); })); }) : 1000000000.0);
Value now4_70569 = f11171(get(self, NM(753), SITE(102239)), q3_70563, mid6_70550, T6_70562, far8_70564); Value trig_70570 = ({ const Value t164098[] = {({ Value t164099 = add(n3_70566, Value(0.5)); add(t164099, Value((num(V5_70551) * 1.2))); }), Value((less(V5_70551, Value(4.0), 1) ? ((2.0 * num(({ const Value t164100[] = {Value(((0.6 * num(V5_70551)) * num(V5_70551)))}; call(G.sqrt4_2020, undefined, t164100, uint32_t(1)); }))) + 2.0) : 0.0))}; call(G.max6_2018, undefined, t164098, uint32_t(2)); });
if (!equal(get(self, NM(753), SITE(102240)), home2_70554)) {
{
Value h5_70574 = f11171(home2_70554, q3_70563, mid6_70550, T6_70562, far8_70564);
if ((!truthy(get(h5_70574, NM(1080), SITE(102241))) || (({ Value t164102 = get(h5_70574, NM(710), SITE(102242)); less(t164102, ({ const Value t164101[] = {add(n3_70566, Value(5.0)), add(trig_70570, Value(4.0))}; call(G.max6_2018, undefined, t164101, uint32_t(2)); }), 1); }) && ({ Value t164103 = get(h5_70574, NM(710), SITE(102243)); less(t164103, Value((num(get(now4_70569, NM(710), SITE(102244))) - 1.0)), 1); })))) {
(void)({ const Value t164104 = home2_70554; set(self, NM(753), t164104, SITE(102245)); t164104; });
}
}
}
if (truthy(({ const Value t164107 = ({ const Value t164106 = ({ const Value t164105 = get(now4_70569, NM(1080), SITE(102246)); !truthy(t164105) ? t164105 : Value(less(get(now4_70569, NM(710), SITE(102247)), trig_70570, 0)); }); !truthy(t164106) ? t164106 : Value(!(halt2_70568 < (num(get(now4_70569, NM(710), SITE(102248))) - 0.2))); }); !truthy(t164107) ? t164107 : Value(!((((slow5_70567 && !flip4_70561) && less(pump_70545, Value((-0.4)), 1)) && less(pump_70545, get(now4_70569, NM(710), SITE(102249)), 0)) && less(V5_70551, Value(5.0), 0))); }))) {
{
Value l_70575 = element(({ const Value t164112 = ({ const Value t164110 = ({ const Value t164108 = near14_70555; ({ const Value t164109[] = {Value(function(w11172, "", 1, {self}, 2))}; invoke(t164108, NM(70), SITE(102250), t164109, uint32_t(1)); }); }); ({ const Value t164111[] = {Value(function(w11173, "", 1, {q3_70563, Value(mid6_70550), T6_70562, Value(far8_70564)}, 2))}; invoke(t164110, NM(16), SITE(102251), t164111, uint32_t(1)); }); }); ({ const Value t164113[] = {Value(function(w11174, "", 2, {}, 2))}; invoke(t164112, NM(78), SITE(102252), t164113, uint32_t(1)); }); }), 0.0);
if (({ Value t164114 = element(l_70575, 1.0); less(t164114, add(get(now4_70569, NM(710), SITE(102253)), Value(1.5)), 1); })) {
(void)({ const Value t164115 = element(l_70575, 0.0); set(self, NM(753), t164115, SITE(102254)); t164115; });
} else {
if (equal(get(self, NM(753), SITE(102255)), home2_70554)) {
(void)({ const Value t164118 = ({ const Value t164116 = near14_70555; ({ const Value t164117[] = {Value(function(w11175, "", 1, {home2_70554}, 2))}; invoke(t164116, NM(208), SITE(102256), t164117, uint32_t(1)); }); }); set(self, NM(753), t164118, SITE(102257)); t164118; });
}
}
}
}
Value h4_70571 = f1183(q3_70563, ({ Value t164119 = G.YARD_2022; element(t164119, get(self, NM(753), SITE(102258))); }), Value(mid6_70550), T6_70562, Value(9.0), MISSING, undefined, undefined, undefined);
if (truthy(({ const Value t164120 = get(h4_70571, NM(1080), SITE(102259)); !truthy(t164120) ? t164120 : Value(less(get(h4_70571, NM(710), SITE(102260)), Value(5.0), 0)); }))) {
(void)(tightest_70553 = ({ const Value t164121[] = {Value(1.1), Value((({ Value t164124 = ({ const Value t164122[] = {len3_70542}; call(G.tight_2040, undefined, t164122, uint32_t(1)); }); (num(t164124) * num(({ const Value t164123[] = {Value((num(add(get(h4_70571, NM(710), SITE(102261)), Value(0.4))) / num(n3_70566)))}; call(G.clamp01_2056, undefined, t164123, uint32_t(1)); }))); }) * 0.8))}; call(G.max6_2018, undefined, t164121, uint32_t(2)); }));
}
}
} else {
if (!truthy(lengthOf(things21_70544, SITE(102262)))) {
(void)({ const Value t164125 = home2_70554; set(self, NM(753), t164125, SITE(102263)); t164125; });
}
}
Value q2_70556 = made(SHAPE(1749), {s2_70539, get(self, NM(125), SITE(102264)), get(self, NM(858), SITE(102265))});
if (less(V5_70551, Value(0.0), 1)) {
(void)({ Value t164127 = ({ Value t164126 = G.YARD_2022; element(t164126, get(self, NM(753), SITE(102266))); }); double t164128 = (num(v_70540) * num(dt_70541)); f1182(q2_70556, t164127, Value(t164128), V5_70551, len3_70542, Value(5.0), tightest_70553); });
}
(void)({ const Value t164129 = get(q2_70556, NM(125), SITE(102267)); set(self, NM(125), t164129, SITE(102268)); t164129; });
(void)({ const Value t164130 = get(q2_70556, NM(858), SITE(102269)); set(self, NM(858), t164130, SITE(102270)); t164130; });
return Value(({ Value t164131 = get(self, NM(125), SITE(102271)); (num(t164131) - num(get(G.STOP_1423, NM(442), SITE(102272)))); }));
}
// function 61855
Value w11212(const Call& c) { (void)c;   const Value k_70662 = c.fn->held_()[0];  Value a2_70667 = c[0]; 
return Value((!equal(a2_70667, k_70662) && !truthy(get(a2_70667, NM(1144), SITE(102562)))));
}
// function 68982
static Sleeper g11489(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71722 = c[0]; 
Value l_71723 = Value(array());
{ double i_71725 = 0.0;
for (; (i_71725 < 4.0); (i_71725 = (i_71725 + 1.0))) {
{
Value a2_71726 = ({ const Value t169193 = S44_71722; ({ const Value t169194[] = {({ const Value t169195 = S44_71722; ({ const Value t169196[] = {TX(1122), TX(1345), TX(1402), TX(1121), TX(53), TX(1168)}; invoke(t169195, NM(1137), SITE(106007), t169196, uint32_t(6)); }); }), TX(13)}; invoke(t169193, NM(1138), SITE(106008), t169194, uint32_t(2)); }); });
(void)({ const Value t169197 = a2_71726; const Value t169199 = get(t169197, NM(7), SITE(106009)); const double t169200 = (num(t169199) - (i_71725 * 0.8)); set(t169197, NM(7), Value(t169200), SITE(106010)); t169200; });
(void)({ const Value t169201 = l_71723; ({ const Value t169202[] = {a2_71726}; invoke(t169201, NM(2), SITE(106011), t169202, uint32_t(1)); }); });
}
} }
Value f3_71724 = ({ const Value t169203 = S44_71722; ({ const Value t169204[] = {({ const Value t169205 = S44_71722; ({ const Value t169206[] = {TX(1122), TX(1168)}; invoke(t169205, NM(1137), SITE(106012), t169206, uint32_t(2)); }); }), TX(13)}; invoke(t169203, NM(1138), SITE(106013), t169204, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t169207 = S44_71722; ({ Arr* t169208 = array(2); t169208->push(({ const Value t169209 = f3_71724; ({ const Value t169210[] = {add(get(S44_71722, NM(7), SITE(106014)), Value(2.4)), get(S44_71722, NM(522), SITE(106015))}; invoke(t169209, NM(1136), SITE(106016), t169210, uint32_t(2)); }); })); spread(t169208, ({ const Value t169211 = l_71723; ({ const Value t169212[] = {Value(function(w11490, "", 2, {S44_71722}, 2))}; invoke(t169211, NM(16), SITE(106017), t169212, uint32_t(1)); }); })); const Value t169208r = invoke(t169207, NM(292), SITE(106018), t169208->a, uint32_t(t169208->n)); keep(t169208); t169208r; }); })});
(void)({ const double t169213 = (-1.0); set(f3_71724, NM(370), Value(t169213), SITE(106019)); t169213; });
(void)({ const Value t169214 = l_71723; ({ const Value t169215[] = {Value(function(w11491, "", 1, {}, 2))}; invoke(t169214, NM(21), SITE(106020), t169215, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t169216 = S44_71722; ({ Arr* t169217 = array(2); t169217->push(({ const Value t169218 = f3_71724; ({ const Value t169219[] = {TX(1074), Value(5.0), made(SHAPE(182), {TX(1078)})}; invoke(t169218, NM(1140), SITE(106021), t169219, uint32_t(3)); }); })); spread(t169217, ({ const Value t169220 = l_71723; ({ const Value t169221[] = {Value(function(w11492, "", 1, {S44_71722}, 2))}; invoke(t169220, NM(16), SITE(106022), t169221, uint32_t(1)); }); })); const Value t169217r = invoke(t169216, NM(292), SITE(106023), t169217->a, uint32_t(t169217->n)); keep(t169217); t169217r; }); })});
(void)({ const Value t169222 = S44_71722; ({ const Value t169223[] = {TX(1667), Value((-24.0)), f3_71724}; invoke(t169222, NM(1122), SITE(106024), t169223, uint32_t(3)); }); });
if (truthy(({ const Value t169224 = S44_71722; ({ const Value t169225[] = {Value(0.4)}; invoke(t169224, NM(124), SITE(106025), t169225, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t169226 = element(l_71723, 0.0); ({ const Value t169227[] = {TX(1473), Value(2.0)}; invoke(t169226, NM(1140), SITE(106026), t169227, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169228 = f3_71724; ({ const Value t169229[] = {TX(1240), Value(2.0)}; invoke(t169228, NM(1140), SITE(106027), t169229, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169230 = f3_71724; ({ const Value t169231[] = {TX(1074), Value(3.0), made(SHAPE(182), {TX(1078)})}; invoke(t169230, NM(1140), SITE(106028), t169231, uint32_t(3)); }); })});
(void)({ const Value t169232 = S44_71722; ({ const Value t169233[] = {TX(1667), Value((-24.0)), f3_71724}; invoke(t169232, NM(1122), SITE(106029), t169233, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t169234 = f3_71724; ({ const Value t169235[] = {TX(1264), Value(1.6)}; invoke(t169234, NM(1140), SITE(106030), t169235, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169236 = S44_71722; ({ Arr* t169237 = array(2); t169237->push(({ const Value t169238 = f3_71724; ({ const Value t169239[] = {Value(1.0)}; invoke(t169238, NM(143), SITE(106031), t169239, uint32_t(1)); }); })); spread(t169237, ({ const Value t169240 = l_71723; ({ const Value t169241[] = {Value(function(w11493, "", 1, {}, 2))}; invoke(t169240, NM(16), SITE(106032), t169241, uint32_t(1)); }); })); const Value t169237r = invoke(t169236, NM(292), SITE(106033), t169237->a, uint32_t(t169237->n)); keep(t169237); t169237r; }); })});
co_return undefined;
}
Value w11489(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11489(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69048
static Sleeper g11498(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71743 = c[0]; 
Value s2_71744 = ({ const Value t169345 = S44_71743; ({ const Value t169346[] = {TX(13), TX(9)}; invoke(t169345, NM(1137), SITE(106109), t169346, uint32_t(2)); }); }); Value a2_71745 = ({ const Value t169347 = S44_71743; ({ const Value t169348[] = {({ const Value t169349 = S44_71743; ({ const Value t169350[] = {TX(1371), TX(1345), TX(1122)}; invoke(t169349, NM(1137), SITE(106110), t169350, uint32_t(3)); }); }), s2_71744}; invoke(t169347, NM(1138), SITE(106111), t169348, uint32_t(2)); }); });
(void)({ const Value t169351 = TX(568); set(a2_71745, NM(84), t169351, SITE(106112)); t169351; });
(void)({ const Value t169354 = ({ const Value t169352 = S44_71743; ({ const Value t169353[] = {TX(1314), TX(647), TX(11934)}; invoke(t169352, NM(1137), SITE(106113), t169353, uint32_t(3)); }); }); set(a2_71745, NM(792), t169354, SITE(106114)); t169354; });
(void)(co_await Each{({ const Value t169355 = a2_71745; ({ const Value t169356[] = {get(S44_71743, NM(7), SITE(106115)), get(S44_71743, NM(522), SITE(106116))}; invoke(t169355, NM(1136), SITE(106117), t169356, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169357 = a2_71745; ({ const Value t169358[] = {TX(635), Value(6.0), made(SHAPE(182), {TX(635)})}; invoke(t169357, NM(1140), SITE(106118), t169358, uint32_t(3)); }); })});
if (truthy(({ const Value t169359 = S44_71743; ({ const Value t169360[] = {Value(0.3)}; invoke(t169359, NM(124), SITE(106119), t169360, uint32_t(1)); }); }))) {
{
Value c2_71746 = ({ const Value t169361 = S44_71743; ({ const Value t169362[] = {TX(568), add(get(S44_71743, NM(7), SITE(106120)), Value(0.4)), get(S44_71743, NM(522), SITE(106121))}; invoke(t169361, NM(411), SITE(106122), t169362, uint32_t(3)); }); });
(void)({ const Value t169363 = S44_71743; ({ const Value t169364[] = {TX(1441), Value((-18.0)), c2_71746}; invoke(t169363, NM(1122), SITE(106123), t169364, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t169365 = a2_71745; ({ const Value t169366[] = {TX(1385), Value(1.6), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t169365, NM(1140), SITE(106124), t169366, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t169367 = a2_71745; ({ const Value t169368[] = {TX(1238), Value(4.0), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t169367, NM(1140), SITE(106125), t169368, uint32_t(3)); }); })});
(void)({ const bool t169369 = true; set(c2_71746, NM(1144), Value(t169369), SITE(106126)); t169369; });
}
}
(void)(co_await Each{({ const Value t169370 = a2_71745; ({ const Value t169371[] = {Value((equal(s2_71744, TX(13)) ? 1.0 : (-1.0)))}; invoke(t169370, NM(143), SITE(106127), t169371, uint32_t(1)); }); })});
co_return undefined;
}
Value w11498(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11498(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// group5 69074
Value w11500(const Call& c) { (void)c;     Value S44_71749 = c[0]; Value who3_71750 = c[1]; Value n3_71751 = c[2]; Value t169389 = c[3]; if (t169389.undef()) t169389 = TX(13); Value from4_71752 = t169389; Value t169390 = c[4]; if (t169390.undef()) t169390 = Value(1.0); Value gap3_71753 = t169390; 
return ({ const Value t169391 = global(NM(122), SITE(106142)); ({ const Value t169392[] = {made(SHAPE(6), {n3_71751}), Value(function(w11501, "", 2, {S44_71749, who3_71750, from4_71752, gap3_71753}, 2))}; invoke(t169391, NM(123), SITE(106143), t169392, uint32_t(2)); }); });
}
// can 71055
Value w11709(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72579 = c[0]; Value a2_72580 = c[1]; Value x_72581 = c[2]; Value y_72582 = c[3]; Value m3_72583 = c[4]; Value t_72584 = c[5]; Value line10_72585 = c[6]; 
return ({ const Value t171438 = ({ const Value t171437[] = {K2_72579, a2_72580, x_72581, y_72582, m3_72583, line10_72585}; call(G.pen2_2234, undefined, t171437, uint32_t(6)); }); ({ const Value t171439[] = {Value((-0.035)), Value(0.0), Value(0.07), Value(0.12), ({ const Value t171440[] = {({ const Value t171441 = get(a2_72580, NM(792), SITE(107882)); truthy(t171441) ? t171441 : TX(1280); })}; call(t_72584, undefined, t171440, uint32_t(1)); })}; invoke(t171438, NM(488), SITE(107883), t171439, uint32_t(5)); }); });
}
// constructor 72482
Value w11777(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_73049 = c[0]; 
(void)({ const Value t172566 = w_73049; set(self, NM(4), t172566, SITE(108649)); t172566; });
(void)({ const Value t172567 = null; set(self, NM(174), t172567, SITE(108650)); t172567; });
(void)({ const double t172568 = 0.0; set(self, NM(103), Value(t172568), SITE(108651)); t172568; });
(void)({ const double t172569 = 0.0; set(self, NM(296), Value(t172569), SITE(108652)); t172569; });
(void)({ const Value t172570 = construct(global(NM(653), SITE(108653)), nullptr, uint32_t(0)); set(self, NM(779), t172570, SITE(108654)); t172570; });
(void)({ const Value t172571 = construct(global(NM(653), SITE(108655)), nullptr, uint32_t(0)); set(self, NM(1082), t172571, SITE(108656)); t172571; });
(void)({ const Value t172572 = construct(global(NM(653), SITE(108657)), nullptr, uint32_t(0)); set(self, NM(1032), t172572, SITE(108658)); t172572; });
(void)({ const double t172573 = 0.0; set(self, NM(1580), Value(t172573), SITE(108659)); t172573; });
(void)({ const double t172574 = 0.0; set(self, NM(65), Value(t172574), SITE(108660)); t172574; });
return self;
}
// silencer 72943
Value w11867(const Call& c) { Globals& G = *now_; (void)c;      
return G.silencer_2451;
}
// read3 73020
Value w11884(const Call& c) { Globals& G = *now_; (void)c;     Value T6_73221 = c[0]; Value x_73222 = c[1]; Value y_73223 = c[2]; 
(void)(x_73222 = Value((({ Value t172899 = x_73222; (num(t172899) * G.N4_2274); }) + 65536.0)));
(void)(y_73223 = Value((({ Value t172900 = y_73223; (num(t172900) * G.N4_2274); }) + 65536.0)));
double i_73224 = double(i32(num(x_73222)) | i32(0.0)); double j_73225 = double(i32(num(y_73223)) | i32(0.0)); double u_73226 = (num(x_73222) - i_73224); double v_73227 = (num(y_73223) - j_73225); double a2_73228 = double(i32(i_73224) & i32(G.NM2_2275)); double b_73229 = double(i32((i_73224 + 1.0)) & i32(G.NM2_2275)); double c2_73230 = ({ double t172901 = double(i32(j_73225) & i32(G.NM2_2275)); (t172901 * G.N4_2274); }); double d_73231 = ({ double t172902 = double(i32((j_73225 + 1.0)) & i32(G.NM2_2275)); (t172902 * G.N4_2274); }); Value p_73232 = element(T6_73221, (c2_73230 + a2_73228)); Value q2_73233 = element(T6_73221, (d_73231 + a2_73228));
Value l_73234 = add(p_73232, Value(((num(element(T6_73221, (c2_73230 + b_73229))) - num(p_73232)) * u_73226)));
return add(l_73234, Value(((num(add(q2_73233, Value(((num(element(T6_73221, (d_73231 + b_73229))) - num(q2_73233)) * u_73226)))) - num(l_73234)) * v_73227)));
}
// cbs 73219
Value w11896(const Call& c) { Globals& G = *now_; (void)c;     Value build9_73298 = c[0]; Value W9_73299 = c[1]; Value r4_73300 = c[2]; Value p_73301 = c[3]; Value l_73302 = c[4]; Value foot8_73303 = c[5]; 
Value age2_73304 = ({ const Value t172985 = ({ Value t172983; t172983 = ({ const Value t172984 = p_73301; if (t172984.none()) goto L172982; get(t172984, NM(1245), SITE(109005)); }); L172982: t172983; }); !t172985.none() ? t172985 : Value(1.0); }); Value how_73305 = made(SHAPE(1823), {Value(3.0), Value(7.0), foot8_73303, Value(1.0), Value(function(w11897, "calm", 2, {}, 2))});
if (equal(build9_73298, Value(1.0))) {
{
Value lean6_73314 = (less(call(r4_73300, undefined, nullptr, uint32_t(0)), Value(0.65), 0) ? ({ const Value t172986[] = {Value((-0.62)), Value((-0.26))}; call(r4_73300, undefined, t172986, uint32_t(2)); }) : ({ const Value t172987[] = {Value((-0.08)), Value(0.06)}; call(r4_73300, undefined, t172987, uint32_t(2)); })); Value k2_73315 = (less(age2_73304, Value(0.3), 0) ? ({ const Value t172988[] = {Value(0.74), Value(0.86)}; call(r4_73300, undefined, t172988, uint32_t(2)); }) : Value(0.87)); double wa2_73316 = (num(W9_73299) * num(({ const Value t172989[] = {Value(0.13), Value(0.18)}; call(r4_73300, undefined, t172989, uint32_t(2)); }))); double x2_73317 = ({ double t172990 = (num(W9_73299) * 0.5); (t172990 - (num(lean6_73314) * 0.38)); }); double n3_73318 = (1.0 + double(i32((num(call(r4_73300, undefined, nullptr, uint32_t(0))) * 2.4)) | i32(0.0)));
(void)({ double t172992 = (num(k2_73315) - num(foot8_73303)); f1980(l_73302, r4_73300, Value(x2_73317), foot8_73303, Value(t172992), Value(wa2_73316), ({ const Value t172991[] = {Value(3.0), Value(5.2)}; call(r4_73300, undefined, t172991, uint32_t(2)); }), lean6_73314, undefined); });
{ double i_73319 = 0.0;
for (; (i_73319 < n3_73318); (i_73319 = (i_73319 + 1.0))) {
{
double d_73320 = (less(call(r4_73300, undefined, nullptr, uint32_t(0)), Value(0.72), 0) ? 1.0 : (-1.0)); Value t_73321 = ({ const Value t172994[] = {Value(0.16), Value(0.52)}; call(r4_73300, undefined, t172994, uint32_t(2)); });
(void)({ Value t173000 = ({ const Value t172995[] = {Value((x2_73317 + ((d_73320 * wa2_73316) * num(({ const Value t172996[] = {Value(0.8), Value(1.5)}; call(r4_73300, undefined, t172996, uint32_t(2)); }))))), Value((num(W9_73299) * 0.15)), Value((num(W9_73299) * 0.85))}; call(G.clamp4_264, undefined, t172995, uint32_t(3)); }); double t173001 = (wa2_73316 * num(({ const Value t172997[] = {Value(0.38), Value(0.64)}; call(r4_73300, undefined, t172997, uint32_t(2)); }))); Value t173002 = ({ const Value t172998[] = {Value(1.6), Value(2.6)}; call(r4_73300, undefined, t172998, uint32_t(2)); }); double t173003 = (num(lean6_73314) * 0.8); f1980(l_73302, r4_73300, t173000, foot8_73303, t_73321, Value(t173001), t173002, Value(t173003), ({ const Value t172999[] = {Value((-0.05)), Value(0.12)}; call(r4_73300, undefined, t172999, uint32_t(2)); })); });
}
} }
(void)({ const Value t173004[] = {l_73302, r4_73300, Value((num(W9_73299) * num(({ const Value t173005[] = {Value(0.1), Value(0.22)}; call(r4_73300, undefined, t173005, uint32_t(2)); })))), Value((num(W9_73299) * num(({ const Value t173006[] = {Value(0.76), Value(0.9)}; call(r4_73300, undefined, t173006, uint32_t(2)); })))), foot8_73303, ({ const Value t173007[] = {Value(0.04), Value(0.08)}; call(r4_73300, undefined, t173007, uint32_t(2)); }), Value(9.0)}; call(G.bank3_2296, undefined, t173004, uint32_t(7)); });
return listed({({ const Value t173008[] = {l_73302, p_73301, Value(x2_73317), foot8_73303}; call(G.grown3_2297, undefined, t173008, uint32_t(4)); }), how_73305, made(SHAPE(1824), {foot8_73303, Value(0.95), Value(0.12), Value(0.42), Value(0.5), Value((x2_73317 + (num(lean6_73314) * (num(k2_73315) - num(foot8_73303))))), Value((wa2_73316 * 0.8)), k2_73315, listed({({ const Value t173009[] = {Value(0.16), Value(0.34)}; call(r4_73300, undefined, t173009, uint32_t(2)); }), ({ const Value t173010[] = {Value(0.1), Value(0.22)}; call(r4_73300, undefined, t173010, uint32_t(2)); })}), (less(call(r4_73300, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? ({ const Value t173011[] = {Value(0.5), Value(0.9)}; call(r4_73300, undefined, t173011, uint32_t(2)); }) : Value(0.0)), listed({Value(0.1), Value(0.8)})})});
}
}
if (equal(build9_73298, Value(2.0))) {
{
double n3_73322 = (3.0 + double(i32((num(call(r4_73300, undefined, nullptr, uint32_t(0))) * 2.8)) | i32(0.0))); Value top3_73323 = ({ const Value t173012[] = {Value(0.35), Value(0.65)}; call(r4_73300, undefined, t173012, uint32_t(2)); }); double x2_73324 = (num(W9_73299) * num(top3_73323));
{ double i_73325 = 0.0;
for (; (i_73325 < n3_73322); (i_73325 = (i_73325 + 1.0))) {
{
double u_73326 = (num(({ double t173015 = i_73325; add(Value(t173015), ({ const Value t173014[] = {Value(0.2), Value(0.8)}; call(r4_73300, undefined, t173014, uint32_t(2)); })); })) / n3_73322); double e_73327 = (1.0 - ({ double t173017 = std::fabs((u_73326 - num(top3_73323))); (t173017 * num(({ const Value t173016[] = {Value(1.35), Value(2.1)}; call(r4_73300, undefined, t173016, uint32_t(2)); }))); })); Value t_73328 = ({ const Value t173018[] = {Value((num(({ const Value t173019[] = {Value(0.62), Value(0.78)}; call(r4_73300, undefined, t173019, uint32_t(2)); })) * e_73327)), Value(0.13), Value(0.76)}; call(G.clamp4_264, undefined, t173018, uint32_t(3)); }); double wa2_73329 = ({ double t173021 = (num(W9_73299) * 0.24); Jmin(t173021, (num(t_73328) * num(({ const Value t173020[] = {Value(0.42), Value(0.62)}; call(r4_73300, undefined, t173020, uint32_t(2)); })))); });
(void)({ Value t173027 = ({ const Value t173022[] = {W9_73299, Value((num(W9_73299) * num(({ const Value t173023[] = {Value(0.1), Value(0.9), Value(u_73326)}; call(G.mix3_265, undefined, t173023, uint32_t(3)); })))), Value(wa2_73329)}; call(G.within3_2295, undefined, t173022, uint32_t(3)); }); Value t173028 = ({ const Value t173024[] = {Value(1.5), Value(2.1)}; call(r4_73300, undefined, t173024, uint32_t(2)); }); Value t173029 = ({ const Value t173025[] = {Value((-0.16)), Value(0.02)}; call(r4_73300, undefined, t173025, uint32_t(2)); }); f1980(l_73302, r4_73300, t173027, foot8_73303, t_73328, Value(wa2_73329), t173028, t173029, ({ const Value t173026[] = {Value((-0.08)), Value(0.12)}; call(r4_73300, undefined, t173026, uint32_t(2)); })); });
}
} }
(void)({ const Value t173030[] = {l_73302, r4_73300, Value((num(W9_73299) * 0.08)), Value((num(W9_73299) * 0.92)), foot8_73303, ({ const Value t173031[] = {Value(0.1), Value(0.16)}; call(r4_73300, undefined, t173031, uint32_t(2)); }), Value(std::ceil((num(W9_73299) * 7.0)))}; call(G.bank3_2296, undefined, t173030, uint32_t(7)); });
return listed({({ const Value t173032[] = {l_73302, p_73301, Value(x2_73324), foot8_73303}; call(G.grown3_2297, undefined, t173032, uint32_t(4)); }), made(SHAPE(1825), {Value(3.0), Value(6.0), Value(0.014), foot8_73303, Value(1.35)}), made(SHAPE(1826), {foot8_73303, Value(0.45), Value(0.42), Value(0.4), Value(0.62), Value(0.42), Value(x2_73324), Value((num(W9_73299) * 0.15)), Value(0.74), listed({Value(0.2), Value(0.2)}), Value(0.0), listed({Value(0.0), Value(1.0)})})});
}
}
Value far8_73306 = call(r4_73300, undefined, nullptr, uint32_t(0)); double x_73307 = (num(W9_73299) * num((less(far8_73306, Value(0.4), 0) ? ({ const Value t173033[] = {Value(0.6), Value(0.72)}; call(r4_73300, undefined, t173033, uint32_t(2)); }) : (less(far8_73306, Value(0.7), 0) ? ({ const Value t173034[] = {Value(0.4), Value(0.52)}; call(r4_73300, undefined, t173034, uint32_t(2)); }) : ({ const Value t173035[] = {Value(0.46), Value(0.58)}; call(r4_73300, undefined, t173035, uint32_t(2)); }))))); Value wa_73308 = ({ const Value t173036[] = {Value(0.27), Value(0.4)}; call(r4_73300, undefined, t173036, uint32_t(2)); }); Value k_73309 = (less(age2_73304, Value(0.5), 0) ? ({ const Value t173037[] = {Value(0.72), Value(0.82)}; call(r4_73300, undefined, t173037, uint32_t(2)); }) : Value(0.87));
(void)({ const Value t173038[] = {l_73302, r4_73300, Value((x_73307 - (num(wa_73308) * num(({ const Value t173039[] = {Value(1.7), Value(2.3)}; call(r4_73300, undefined, t173039, uint32_t(2)); }))))), Value((x_73307 + (num(wa_73308) * num(({ const Value t173040[] = {Value(1.7), Value(2.3)}; call(r4_73300, undefined, t173040, uint32_t(2)); }))))), foot8_73303, ({ const Value t173041[] = {Value(0.05), Value(0.09)}; call(r4_73300, undefined, t173041, uint32_t(2)); }), Value(22.0)}; call(G.bank3_2296, undefined, t173038, uint32_t(7)); });
(void)({ double t173044 = (num(k_73309) - num(foot8_73303)); double t173045 = (3.0 + double(i32((num(call(r4_73300, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); Value t173046 = ({ const Value t173042[] = {Value((-0.14)), Value(0.02)}; call(r4_73300, undefined, t173042, uint32_t(2)); }); f1981(l_73302, r4_73300, x_73307, foot8_73303, Value(t173044), wa_73308, t173045, t173046, W9_73299, ({ const Value t173043[] = {Value((-0.3)), Value(0.2)}; call(r4_73300, undefined, t173043, uint32_t(2)); })); });
double right2_73310 = (less(call(r4_73300, undefined, nullptr, uint32_t(0)), Value(0.7), 0) ? 1.0 : (-1.0)); double m3_73311 = (2.0 + double(i32((num(call(r4_73300, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0)));
{ double i_73330 = 0.0;
for (; (i_73330 < m3_73311); (i_73330 = (i_73330 + 1.0))) {
{
double u_73331 = (num(({ double t173049 = i_73330; add(Value(t173049), ({ const Value t173048[] = {Value(0.1), Value(0.9)}; call(r4_73300, undefined, t173048, uint32_t(2)); })); })) / m3_73311);
(void)({ Value t173058 = ({ const Value t173050[] = {Value((x_73307 + ((right2_73310 * num(wa_73308)) * (1.0 + (1.3 * u_73331))))), Value((num(W9_73299) * 0.08)), Value((num(W9_73299) * 0.92))}; call(G.clamp4_264, undefined, t173050, uint32_t(3)); }); double t173059 = ({ double t173054 = ({ double t173052 = (num(k_73309) - num(foot8_73303)); (t173052 * num(({ const Value t173051[] = {Value(0.62), Value(0.14), Value(u_73331)}; call(G.mix3_265, undefined, t173051, uint32_t(3)); }))); }); (t173054 * num(({ const Value t173053[] = {Value(0.6), Value(1.15)}; call(r4_73300, undefined, t173053, uint32_t(2)); }))); }); double t173060 = (num(wa_73308) * num(({ const Value t173055[] = {Value(0.4), Value(0.18), Value(u_73331)}; call(G.mix3_265, undefined, t173055, uint32_t(3)); }))); Value t173061 = ({ const Value t173056[] = {Value(1.3), Value(2.0)}; call(r4_73300, undefined, t173056, uint32_t(2)); }); f1980(l_73302, r4_73300, t173058, foot8_73303, Value(t173059), Value(t173060), t173061, ({ const Value t173057[] = {Value((-0.2)), Value(0.0)}; call(r4_73300, undefined, t173057, uint32_t(2)); }), Value(0.04)); });
}
} }
return listed({({ const Value t173062[] = {l_73302, p_73301, Value(x_73307), foot8_73303}; call(G.grown3_2297, undefined, t173062, uint32_t(4)); }), how_73305, made(SHAPE(1824), {foot8_73303, Value(1.0), Value(0.1), Value(0.52), Value(0.5), Value(x_73307), wa_73308, k_73309, (less(far8_73306, Value(0.4), 0) ? listed({Value((x_73307 - (num(W9_73299) * 0.04))), Value((num(W9_73299) * num(({ const Value t173063[] = {Value(0.13), Value(0.2)}; call(r4_73300, undefined, t173063, uint32_t(2)); }))))}) : (less(far8_73306, Value(0.7), 0) ? listed({Value(({ double t173065 = (x_73307 - (num(W9_73299) * 0.04)); Jmin(t173065, (num(W9_73299) * num(({ const Value t173064[] = {Value(0.3), Value(0.42)}; call(r4_73300, undefined, t173064, uint32_t(2)); })))); })), Value(((num(W9_73299) * 0.95) - x_73307))}) : listed({Value((num(W9_73299) * num(({ const Value t173066[] = {Value(0.24), Value(0.34)}; call(r4_73300, undefined, t173066, uint32_t(2)); })))), Value((num(W9_73299) * num(({ const Value t173067[] = {Value(0.15), Value(0.24)}; call(r4_73300, undefined, t173067, uint32_t(2)); }))))}))), ({ const Value t173068[] = {Value(0.5), Value(1.1)}; call(r4_73300, undefined, t173068, uint32_t(2)); }), listed({({ const Value t173069[] = {Value((-0.2)), Value(0.5)}; call(r4_73300, undefined, t173069, uint32_t(2)); }), ({ const Value t173070[] = {Value(0.7), Value(1.15)}; call(r4_73300, undefined, t173070, uint32_t(2)); })})})});
}
// fall 73497
Value w11917(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73590 = c[0]; Value seed2_73591 = c[1]; Value ph_73592 = c[2]; 
Value r4_73593 = ({ const Value t173467[] = {seed2_73591, Value(20.0)}; call(G.dice3_2292, undefined, t173467, uint32_t(2)); }); double d_73594 = ({ call(r4_73593, undefined, nullptr, uint32_t(0)); ((-1.0)); }); double x02_73595 = (num(W9_73590) * num(((d_73594 > 0.0) ? ({ const Value t173468[] = {Value(0.5), Value(0.62)}; call(r4_73593, undefined, t173468, uint32_t(2)); }) : ({ const Value t173469[] = {Value(0.38), Value(0.5)}; call(r4_73593, undefined, t173469, uint32_t(2)); })))); double wide4_73596 = (num(W9_73590) * num(({ const Value t173470[] = {Value(0.16), Value(0.23)}; call(r4_73593, undefined, t173470, uint32_t(2)); }))); Value top3_73597 = ({ const Value t173471[] = {Value(0.72), Value(0.84)}; call(r4_73593, undefined, t173471, uint32_t(2)); }); Value long4_73598 = ({ const Value t173472[] = {Value(0.46), Value(0.62)}; call(r4_73593, undefined, t173472, uint32_t(2)); }); Value slant_73599 = ({ const Value t173473[] = {Value(0.5), Value(0.95)}; call(r4_73593, undefined, t173473, uint32_t(2)); }); Value s2_73600 = ({ const Value t173474[] = {Value(0.0), Value(9.0)}; call(r4_73593, undefined, t173474, uint32_t(2)); });
return Value(function(w11918, "", 2, {s2_73600, ph_73592, top3_73597, long4_73598, Value(x02_73595), Value(d_73594), slant_73599, Value(wide4_73596)}, 2));
}
// turn 75221
Value w12000(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_74095 = c[0]; Value seconds_74096 = c[1]; 
(void)({ const double t174575 = 0.0; set(self, NM(3199), Value(t174575), SITE(109936)); t174575; });
if (equal(name_74095, get(self, NM(219), SITE(109937)))) {
{
if ((!truthy(seconds_74096) && less(get(self, NM(125), SITE(109938)), Value(1.0), 0))) {
{
(void)({ const double t174576 = 1.0; set(self, NM(125), Value(t174576), SITE(109939)); t174576; });
(void)({ const bool t174577 = true; set(self, NM(1398), Value(t174577), SITE(109940)); t174577; });
}
}
return undefined;
}
}
Value from4_74097 = get(self, NM(219), SITE(109941));
(void)({ const Value t174578 = from4_74097; set(self, NM(1313), t174578, SITE(109942)); t174578; });
(void)({ const Value t174579 = name_74095; set(self, NM(219), t174579, SITE(109943)); t174579; });
(void)({ const double t174580 = (truthy(seconds_74096) ? 0.0 : 1.0); set(self, NM(125), Value(t174580), SITE(109944)); t174580; });
(void)({ const Value t174582 = ({ const Value t174581 = seconds_74096; truthy(t174581) ? t174581 : Value(1.0); }); set(self, NM(604), t174582, SITE(109945)); t174582; });
(void)({ const double t174583 = 0.0; set(self, NM(1245), Value(t174583), SITE(109946)); t174583; });
(void)({ const double t174585 = (truthy(seconds_74096) ? ({ Value t174584 = get(self, NM(1164), SITE(109947)); Jmax(num(t174584), (less(seconds_74096, Value(30.0), 0) ? 40.0 : 0.0)); }) : 0.0); set(self, NM(1164), Value(t174585), SITE(109948)); t174585; });
if (!truthy(seconds_74096)) {
(void)({ const bool t174586 = true; set(self, NM(1398), Value(t174586), SITE(109949)); t174586; });
}
return undefined;
}
// blows 75513
Value w12021(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_74196 = c[0]; Value way4_74197 = c[1]; 
Value q2_74198 = get(self, NM(507), SITE(110360)); Value S44_74199 = get(self, NM(516), SITE(110361)); Value W9_74200 = get(self, NM(96), SITE(110362)); Value d_74201 = add(dt_74196, Value(({ double t175032 = (num(((std::fabs(num(way4_74197)) < 30.0) ? way4_74197 : Value(0.0))) * std::cos(num(get(self, NM(123), SITE(110363))))); (t175032 / num(get(self, NM(563), SITE(110364)))); })));
{ double i_74202 = 0.0;
for (; (i_74202 < 2.0); (i_74202 = (i_74202 + 1.0))) {
(void)({ double t175037 = i_74202; ({ const double t175036 = Jmod(num(({ Value t175035 = element(W9_74200, i_74202); add(t175035, Value((num(({ Value t175034 = G.GUSTS_2372; element(t175034, i_74202); })) * num(d_74201)))); })), (2.0 * M_PI)); put(W9_74200, Value(t175037), Value(t175036)); t175036; }); });
} }
(void)({ Value t175040 = get(self, NM(1543), SITE(110365)); ({ const double t175039 = (0.45 + (0.2 * num(({ const Value t175038[] = {S44_74199, Value(97.0), Value((num(q2_74198) / 41.0))}; call(G.noise_269, undefined, t175038, uint32_t(3)); })))); put(t175040, Value(0.0), Value(t175039)); t175039; }); });
(void)({ Value t175043 = get(self, NM(1543), SITE(110366)); ({ const double t175042 = (0.35 + (0.15 * num(({ const Value t175041[] = {S44_74199, Value(98.0), Value((num(q2_74198) / 27.0))}; call(G.noise_269, undefined, t175041, uint32_t(3)); })))); put(t175043, Value(1.0), Value(t175042)); t175042; }); });
(void)({ const double t175048 = ({ double t175047 = (0.62 * num(({ const Value t175044 = self; ({ const Value t175045[] = {Value(0.0)}; invoke(t175044, NM(3214), SITE(110367), t175045, uint32_t(1)); }); }))); (t175047 + (0.18 * num(({ const Value t175046[] = {S44_74199, Value(99.0), Value((num(q2_74198) / 0.85))}; call(G.noise_269, undefined, t175046, uint32_t(3)); })))); }); set(self, NM(127), Value(t175048), SITE(110368)); t175048; });
return undefined;
}
// parasol 76193
Value w12076(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74485 = c[0]; Value e_74486 = c[1]; Value c2_74487 = c[2]; Value P15_74488 = c[3]; Value t_74489 = c[4]; 
(void)({ const Value t175964 = c2_74487; ({ const Value t175965[] = {Value(((num(t_74489) * num(get(e_74486, NM(412), SITE(111119)))) * 0.6))}; invoke(t175964, NM(279), SITE(111120), t175965, uint32_t(1)); }); });
(void)({ const Value t175966 = c2_74487; const Value t175968 = get(t175966, NM(290), SITE(111121)); const double t175969 = (num(t175968) * 1.5); set(t175966, NM(290), Value(t175969), SITE(111122)); t175969; });
(void)({ const Value t175970 = c2_74487; invoke(t175970, NM(119), SITE(111123), nullptr, uint32_t(0)); });
(void)({ const Value t175971 = c2_74487; ({ const Value t175972[] = {Value(0.0), Value(0.4)}; invoke(t175971, NM(326), SITE(111124), t175972, uint32_t(2)); }); });
(void)({ const Value t175973 = c2_74487; ({ const Value t175974[] = {Value(0.0), Value((-1.7))}; invoke(t175973, NM(276), SITE(111125), t175974, uint32_t(2)); }); });
(void)({ const Value t175975 = c2_74487; invoke(t175975, NM(291), SITE(111126), nullptr, uint32_t(0)); });
(void)({ const Value t175976[] = {c2_74487, Value(1.25), Value(0.55)}; call(G.awning_2406, undefined, t175976, uint32_t(3)); });
(void)({ const Value t175978 = ({ const Value t175977[] = {(less(get(e_74486, NM(1206), SITE(111127)), Value(0.5), 0) ? listed({Value(196.0), Value(74.0), Value(58.0)}) : listed({Value(206.0), Value(184.0), Value(120.0)}))}; call(P15_74488, undefined, t175977, uint32_t(1)); }); set(c2_74487, NM(27), t175978, SITE(111128)); t175978; });
(void)({ const Value t175979 = c2_74487; invoke(t175979, NM(204), SITE(111129), nullptr, uint32_t(0)); });
(void)({ const Value t175980 = c2_74487; invoke(t175980, NM(291), SITE(111130), nullptr, uint32_t(0)); });
return undefined;
}
// begin 76946
Value w12138(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_74816 = c[0]; Value L5_74817 = c[1]; Value time_74818 = c[2]; Value s2_74819 = c[3]; 
Value dt_74820 = (equal(get(self, NM(507), SITE(111961)), null) ? Value(0.0) : ({ const Value t177058[] = {Value((num(time_74818) - num(get(self, NM(507), SITE(111960))))), Value(0.0), Value(0.2)}; call(G.clamp4_264, undefined, t177058, uint32_t(3)); }));
if ((less(dt_74820, Value(0.0), 1) && less(dt_74820, Value(0.2), 0))) {
{
(void)({ const Value t177062 = ({ Value t177061 = ({ const Value t177059 = get(self, NM(1173), SITE(111962)); !t177059.none() ? t177059 : Value((1.0 / 60.0)); }); add(t177061, Value(((num(dt_74820) - num(({ const Value t177060 = get(self, NM(1173), SITE(111963)); !t177060.none() ? t177060 : Value((1.0 / 60.0)); }))) * 0.04))); }); set(self, NM(1173), t177062, SITE(111964)); t177062; });
(void)({ const Value t177065 = ({ const Value t177063[] = {({ Value t177064 = get(self, NM(819), SITE(111965)); add(t177064, Value(((less(get(self, NM(1173), SITE(111966)), Value(0.0215), 1) ? (-0.3) : 0.12) * num(dt_74820)))); }), Value(0.35), Value(1.0)}; call(G.clamp4_264, undefined, t177063, uint32_t(3)); }); set(self, NM(819), t177065, SITE(111967)); t177065; });
}
}
(void)({ const Value t177066 = dt_74820; set(self, NM(2648), t177066, SITE(111968)); t177066; });
(void)({ const Value t177067 = time_74818; set(self, NM(507), t177067, SITE(111969)); t177067; });
(void)({ const Value t177068 = s2_74819; set(self, NM(103), t177068, SITE(111970)); t177068; });
(void)({ const Value t177069 = here3_74816; set(self, NM(504), t177069, SITE(111971)); t177069; });
(void)({ const Value t177070 = L5_74817; set(self, NM(207), t177070, SITE(111972)); t177070; });
(void)({ const Value t177071 = self; const Value t177073 = get(t177071, NM(1308), SITE(111973)); const Value t177074 = add(t177073, Value((num(get(here3_74816, NM(505), SITE(111974))) * num(dt_74820)))); set(t177071, NM(1308), t177074, SITE(111975)); t177074; });
(void)({ const Value t177075 = self; const Value t177077 = get(t177075, NM(1800), SITE(111976)); const Value t177078 = add(t177077, Value((num(dt_74820) * (less(get(here3_74816, NM(1111), SITE(111979)), Value(0.5), 1) ? (1.3 + ({ double t177079 = (1.1 * num(get(here3_74816, NM(1111), SITE(111977)))); (t177079 * num(get(here3_74816, NM(1286), SITE(111978)))); })) : 8.5)))); set(t177075, NM(1800), t177078, SITE(111980)); t177078; });
Value day17_74821 = get(L5_74817, NM(502), SITE(111981)); double r4_74822 = ({ Value t177080 = get(here3_74816, NM(542), SITE(111982)); (num(t177080) * (1.0 - num(get(here3_74816, NM(1111), SITE(111983))))); }); double sn_74823 = ({ Value t177081 = get(here3_74816, NM(542), SITE(111984)); (num(t177081) * num(get(here3_74816, NM(1111), SITE(111985)))); });
Value heavy2_74824 = ({ const Value t177082[] = {here3_74816}; call(G.heavyOf_2417, undefined, t177082, uint32_t(1)); }); Value sand3_74825 = get(here3_74816, NM(564), SITE(111986)); Value fog_74826 = ({ const Value t177083[] = {get(here3_74816, NM(1255), SITE(111987)), Value(0.15), Value(0.8)}; call(G.ease_267, undefined, t177083, uint32_t(3)); });
(void)({ const Value t177084 = heavy2_74824; set(self, NM(850), t177084, SITE(111988)); t177084; });
(void)({ const Value t177085 = fog_74826; set(self, NM(1062), t177085, SITE(111989)); t177085; });
(void)({ day17_74821; undefined; });
(void)({ r4_74822; undefined; });
(void)({ sand3_74825; undefined; });
(void)({ const Value t177086 = get(here3_74816, NM(910), SITE(111990)); set(self, NM(3241), t177086, SITE(111991)); t177086; });
(void)({ const double t177090 = ({ double t177089 = Jpow(num(({ const Value t177087[] = {Value((({ double t177088 = std::fabs(num(get(here3_74816, NM(505), SITE(111992)))); Jmax(t177088, (0.5 * num(get(here3_74816, NM(541), SITE(111993))))); }) / 30.0)), Value(0.0), Value(1.15)}; call(G.clamp4_264, undefined, t177087, uint32_t(3)); })), 1.3); (t177089 * (less(get(here3_74816, NM(505), SITE(111994)), Value(0.0), 1) ? (-1.0) : 1.0)); }); set(self, NM(2056), Value(t177090), SITE(111995)); t177090; });
(void)({ const double t177091 = sn_74823; set(self, NM(3242), Value(t177091), SITE(111996)); t177091; });
(void)({ const Value t177093 = ({ const Value t177092 = get(here3_74816, NM(1274), SITE(111997)); truthy(t177092) ? t177092 : Value(0.0); }); set(self, NM(1274), t177093, SITE(111998)); t177093; });
{
Value q2_74827 = get(get(get(get(self, NM(4), SITE(111999)), NM(668), SITE(112000)), NM(611), SITE(112001)), NM(493), SITE(112002));
(void)({ const double t177095 = (1.0 + (num(({ const Value t177094[] = {q2_74827, Value(2.0), Value(22.0)}; call(G.ease_267, undefined, t177094, uint32_t(3)); })) * 0.9)); set(self, NM(1543), Value(t177095), SITE(112003)); t177095; });
(void)({ const double t177097 = (1.1 * num(({ const Value t177096[] = {q2_74827, Value(2.0), Value(24.0)}; call(G.ease_267, undefined, t177096, uint32_t(3)); }))); set(self, NM(627), Value(t177097), SITE(112004)); t177097; });
}
{
double a2_74828 = ({ const double t177099 = (-std::cos(num(({ const Value t177098 = get(get(self, NM(1008), SITE(112005)), NM(123), SITE(112006)); !t177098.none() ? t177098 : Value(0.0); })))); set(self, NM(1004), Value(t177099), SITE(112007)); t177099; }); Value b_74829 = ({ const Value t177100 = get(self, NM(2953), SITE(112008)); !t177100.none() ? t177100 : Value(0.0); });
(void)({ const Value t177103 = add(b_74829, Value(({ double t177102 = ((Jsign(({ const double t177101 = a2_74828; truthy(t177101) ? t177101 : 1.0; })) * Jmax(std::fabs(a2_74828), 0.45)) - num(b_74829)); (t177102 * (truthy(dt_74820) ? (1.0 - std::exp(((-num(dt_74820)) / 2.0))) : 1.0)); }))); set(self, NM(2953), t177103, SITE(112009)); t177103; });
}
(void)({ const Value t177104 = get(self, NM(110), SITE(112010)); ({ const Value t177105[] = {dt_74820, here3_74816}; invoke(t177104, NM(1315), SITE(112011), t177105, uint32_t(2)); }); });
(void)({ const bool t177106 = true; set(self, NM(1398), Value(t177106), SITE(112012)); t177106; });
return undefined;
}
// flood 77321
Value w12170(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75134 = c[0]; Value R6_75135 = c[1]; 
const Value t177639 = K2_75134; needObject(t177639); Value c2_75136 = get(t177639, NM(186), SITE(112490)); Value css12_75137 = get(t177639, NM(479), SITE(112491)); Value mixc18_75138 = get(t177639, NM(480), SITE(112492)); Value L5_75139 = get(t177639, NM(207), SITE(112493)); Value PX_75140 = get(t177639, NM(523), SITE(112494)); Value PY_75141 = get(t177639, NM(524), SITE(112495)); Value world_75142 = get(t177639, NM(515), SITE(112496)); Value f3_75143 = get(t177639, NM(116), SITE(112497)); Value dz_75144 = get(t177639, NM(517), SITE(112498)); Value WHITE36_75145 = get(t177639, NM(1234), SITE(112499)); Value time_75146 = get(t177639, NM(507), SITE(112500)); Value l_75147 = ({ const Value t177642 = ({ const Value t177640 = get(self, NM(1008), SITE(112501)); ({ const Value t177641[] = {Value((num(get(K2_75134, NM(613), SITE(112502))) - 90.0)), add(get(K2_75134, NM(614), SITE(112503)), Value(90.0))}; invoke(t177640, NM(1979), SITE(112504), t177641, uint32_t(2)); }); }); set(self, NM(1978), t177642, SITE(112505)); t177642; });
if (!truthy(lengthOf(l_75147, SITE(112506)))) {
return undefined;
}
for (Walk t177643(l_75147); t177643.next();) { Value q2_75148 = t177643.now();
{
if ((({ Value t177644 = get(q2_75148, NM(428), SITE(112507)); less(t177644, get(K2_75134, NM(613), SITE(112508)), 0); }) || ({ Value t177645 = get(q2_75148, NM(123), SITE(112509)); less(t177645, get(K2_75134, NM(614), SITE(112510)), 1); }))) {
continue;
}
Value back6_75149 = add(get(R6_75135, NM(1601), SITE(112511)), Value(9.0)); double low9_75150 = 23.0; Value y02_75151 = ({ const Value t177646[] = {get(q2_75148, NM(13), SITE(112512)), back6_75149}; call(PY_75141, undefined, t177646, uint32_t(2)); }); Value y12_75152 = ({ const Value t177647[] = {get(q2_75148, NM(13), SITE(112513)), Value(low9_75150)}; call(PY_75141, undefined, t177647, uint32_t(2)); }); Value g_75153 = ({ const Value t177648 = c2_75136; ({ const Value t177649[] = {Value(0.0), y02_75151, Value(0.0), y12_75152}; invoke(t177648, NM(301), SITE(112514), t177649, uint32_t(4)); }); }); Value mud_75154 = ({ const Value t177650[] = {({ const Value t177651 = L5_75139; ({ const Value t177652[] = {listed({Value(128.0), Value(112.0), Value(86.0)})}; invoke(t177651, NM(193), SITE(112515), t177652, uint32_t(1)); }); }), get(L5_75139, NM(506), SITE(112516)), Value(0.3)}; call(mixc18_75138, undefined, t177650, uint32_t(3)); });
(void)({ const Value t177653 = g_75153; ({ const Value t177654[] = {Value(0.0), ({ const Value t177655[] = {({ const Value t177656[] = {get(L5_75139, NM(506), SITE(112517)), WHITE36_75145, Value((0.12 * num(get(L5_75139, NM(502), SITE(112518)))))}; call(mixc18_75138, undefined, t177656, uint32_t(3)); }), Value(0.95)}; call(css12_75137, undefined, t177655, uint32_t(2)); })}; invoke(t177653, NM(45), SITE(112519), t177654, uint32_t(2)); }); });
(void)({ const Value t177657 = g_75153; ({ const Value t177658[] = {Value(0.45), ({ const Value t177659[] = {({ const Value t177660[] = {mud_75154, get(L5_75139, NM(506), SITE(112520)), Value(0.45)}; call(mixc18_75138, undefined, t177660, uint32_t(3)); }), Value(0.94)}; call(css12_75137, undefined, t177659, uint32_t(2)); })}; invoke(t177657, NM(45), SITE(112521), t177658, uint32_t(2)); }); });
(void)({ const Value t177661 = g_75153; ({ const Value t177662[] = {Value(0.66), ({ const Value t177663[] = {mud_75154, Value(0.88)}; call(css12_75137, undefined, t177663, uint32_t(2)); })}; invoke(t177661, NM(45), SITE(112522), t177662, uint32_t(2)); }); });
(void)({ const Value t177664 = g_75153; ({ const Value t177665[] = {Value(1.0), ({ const Value t177666[] = {mud_75154, Value(0.0)}; call(css12_75137, undefined, t177666, uint32_t(2)); })}; invoke(t177664, NM(45), SITE(112523), t177665, uint32_t(2)); }); });
Value a2_75155 = get(q2_75148, NM(123), SITE(112524)); Value b_75156 = get(q2_75148, NM(428), SITE(112525)); double e_75157 = 5.0;
(void)({ const Value t177667 = c2_75136; invoke(t177667, NM(119), SITE(112526), nullptr, uint32_t(0)); });
(void)({ const Value t177668 = c2_75136; ({ const Value t177669[] = {({ const Value t177670[] = {a2_75155, Value(32.0)}; call(PX_75140, undefined, t177670, uint32_t(2)); }), ({ const Value t177671[] = {get(q2_75148, NM(13), SITE(112527)), Value(32.0)}; call(PY_75141, undefined, t177671, uint32_t(2)); })}; invoke(t177668, NM(326), SITE(112528), t177669, uint32_t(2)); }); });
(void)({ const Value t177672 = c2_75136; ({ const Value t177673[] = {({ const Value t177674[] = {add(a2_75155, Value(e_75157)), back6_75149}; call(PX_75140, undefined, t177674, uint32_t(2)); }), y02_75151, ({ const Value t177675[] = {add(a2_75155, Value((e_75157 * 3.0))), back6_75149}; call(PX_75140, undefined, t177675, uint32_t(2)); }), y02_75151}; invoke(t177672, NM(327), SITE(112529), t177673, uint32_t(4)); }); });
(void)({ const Value t177676 = c2_75136; ({ const Value t177677[] = {({ const Value t177678[] = {Value((num(b_75156) - (e_75157 * 3.0))), back6_75149}; call(PX_75140, undefined, t177678, uint32_t(2)); }), y02_75151}; invoke(t177676, NM(276), SITE(112530), t177677, uint32_t(2)); }); });
(void)({ const Value t177679 = c2_75136; ({ const Value t177680[] = {({ const Value t177681[] = {Value((num(b_75156) - e_75157)), back6_75149}; call(PX_75140, undefined, t177681, uint32_t(2)); }), y02_75151, ({ const Value t177682[] = {b_75156, Value(32.0)}; call(PX_75140, undefined, t177682, uint32_t(2)); }), ({ const Value t177683[] = {get(q2_75148, NM(13), SITE(112531)), Value(32.0)}; call(PY_75141, undefined, t177683, uint32_t(2)); })}; invoke(t177679, NM(327), SITE(112532), t177680, uint32_t(4)); }); });
(void)({ const Value t177684 = c2_75136; ({ const Value t177685[] = {({ const Value t177686[] = {Value((num(b_75156) - e_75157)), Value(low9_75150)}; call(PX_75140, undefined, t177686, uint32_t(2)); }), y12_75152, ({ const Value t177687[] = {Value((num(b_75156) - (e_75157 * 3.0))), Value(low9_75150)}; call(PX_75140, undefined, t177687, uint32_t(2)); }), y12_75152}; invoke(t177684, NM(327), SITE(112533), t177685, uint32_t(4)); }); });
(void)({ const Value t177688 = c2_75136; ({ const Value t177689[] = {({ const Value t177690[] = {add(a2_75155, Value((e_75157 * 3.0))), Value(low9_75150)}; call(PX_75140, undefined, t177690, uint32_t(2)); }), y12_75152}; invoke(t177688, NM(276), SITE(112534), t177689, uint32_t(2)); }); });
(void)({ const Value t177691 = c2_75136; ({ const Value t177692[] = {({ const Value t177693[] = {add(a2_75155, Value(e_75157)), Value(low9_75150)}; call(PX_75140, undefined, t177693, uint32_t(2)); }), y12_75152, ({ const Value t177694[] = {a2_75155, Value(32.0)}; call(PX_75140, undefined, t177694, uint32_t(2)); }), ({ const Value t177695[] = {get(q2_75148, NM(13), SITE(112535)), Value(32.0)}; call(PY_75141, undefined, t177695, uint32_t(2)); })}; invoke(t177691, NM(327), SITE(112536), t177692, uint32_t(4)); }); });
(void)({ const Value t177696 = g_75153; set(c2_75136, NM(27), t177696, SITE(112537)); t177696; });
(void)({ const Value t177697 = c2_75136; invoke(t177697, NM(204), SITE(112538), nullptr, uint32_t(0)); });
(void)({ const Value t177698 = c2_75136; invoke(t177698, NM(119), SITE(112539), nullptr, uint32_t(0)); });
{ double i_75158 = 0.0;
for (; (i_75158 < 26.0); (i_75158 = (i_75158 + 1.0))) {
{
Value z_75159 = ({ const Value t177700[] = {Value((low9_75150 + 1.0)), Value((num(back6_75149) - 1.0)), ({ const Value t177701[] = {Value(5.0), Value(i_75158)}; call(G.hash_268, undefined, t177701, uint32_t(2)); })}; call(G.mix3_265, undefined, t177700, uint32_t(3)); }); Value X_75160 = ({ Value t177705 = ({ const Value t177702[] = {add(a2_75155, Value(6.0)), Value((num(b_75156) - 6.0)), ({ const Value t177703[] = {Value(6.0), Value(i_75158)}; call(G.hash_268, undefined, t177703, uint32_t(2)); })}; call(G.mix3_265, undefined, t177702, uint32_t(3)); }); add(t177705, Value((std::sin(({ double t177704 = (num(time_75146) * 0.7); (t177704 + i_75158); })) * 0.8))); }); double w_75161 = ({ double t177707 = ((0.5 + (1.4 * num(({ const Value t177706[] = {Value(7.0), Value(i_75158)}; call(G.hash_268, undefined, t177706, uint32_t(2)); })))) * num(f3_75143)); (t177707 / num(add(z_75159, dz_75144))); }); Value x_75162 = ({ const Value t177708[] = {X_75160, z_75159}; call(PX_75140, undefined, t177708, uint32_t(2)); }); Value y_75163 = ({ const Value t177709[] = {get(q2_75148, NM(13), SITE(112540)), z_75159}; call(PY_75141, undefined, t177709, uint32_t(2)); });
(void)({ const Value t177710 = c2_75136; ({ const Value t177711[] = {Value((num(x_75162) - w_75161)), y_75163}; invoke(t177710, NM(326), SITE(112541), t177711, uint32_t(2)); }); });
(void)({ const Value t177712 = c2_75136; ({ const Value t177713[] = {x_75162, Value((num(y_75163) - 0.9)), add(x_75162, Value(w_75161)), y_75163}; invoke(t177712, NM(327), SITE(112542), t177713, uint32_t(4)); }); });
}
} }
(void)({ const Value t177716 = ({ const Value t177714[] = {({ const Value t177715[] = {get(L5_75139, NM(506), SITE(112543)), WHITE36_75145, Value(0.5)}; call(mixc18_75138, undefined, t177715, uint32_t(3)); }), Value(0.4)}; call(css12_75137, undefined, t177714, uint32_t(2)); }); set(c2_75136, NM(289), t177716, SITE(112544)); t177716; });
(void)({ const double t177717 = 0.8; set(c2_75136, NM(290), Value(t177717), SITE(112545)); t177717; });
(void)({ const Value t177718 = c2_75136; invoke(t177718, NM(291), SITE(112546), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// from4 77566
double f12187(Value z_75381, Value K2_75360, Value box11_75361, Value c0_75370, Value dz_75363, Value f3_75362) { 
return (num(({ Value t178098 = get(K2_75360, NM(103), SITE(112939)); add(t178098, Value((({ double t178097 = (num(get(box11_75361, NM(7), SITE(112940))) - num(c0_75370)); (t178097 * num(add(z_75381, dz_75363))); }) / num(f3_75362)))); })) - 3.0);
}
// function 78569
Value w12281(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_76010 = c.fn->held_()[0]; const Value f3_76011 = c.fn->held_()[1]; const Value d_76012 = c.fn->held_()[2]; const Value w_76013 = c.fn->held_()[3];  Value p2_76018 = c[0]; 
return ({ const Value t179465[] = {p2_76018, s2_76010, f3_76011, d_76012, w_76013}; call(G.head3_2478, undefined, t179465, uint32_t(5)); });
}
// function 78873
Value w12326(const Call& c) { (void)c;   const Value G23_76121 = c.fn->held_()[0]; const Value j_76123 = c.fn->held_()[1]; const Value o_76124 = c.fn->held_()[2];  Value p2_76125 = c[0]; 
(void)({ const Value t179702 = p2_76125; ({ const Value t179703[] = {Value((num(get(G23_76121, NM(166), SITE(113916))) - 0.06)), add(Value((0.79 - num(get(G23_76121, NM(61), SITE(113917))))), j_76123), Value(function(w12327, "", 1, {o_76124}, 2))}; invoke(t179702, NM(638), SITE(113918), t179703, uint32_t(3)); }); });
(void)({ const Value t179704 = p2_76125; ({ const Value t179705[] = {Value(0.66), Value((1.45 - num(get(G23_76121, NM(61), SITE(113919))))), Value(function(w12328, "", 1, {o_76124}, 2))}; invoke(t179704, NM(638), SITE(113920), t179705, uint32_t(3)); }); });
return undefined;
}
// still 78996
Value w12349(const Call& c) { Globals& G = *now_; (void)c;     Value x_76191 = c[0]; Value V5_76192 = c[1]; Value P15_76193 = c[2]; Value s2_76194 = c[3]; 
const Value t179828 = V5_76192; needObject(t179828); Value k_76195 = get(t179828, NM(152), SITE(114000)); Value X_76196 = get(t179828, NM(481), SITE(114001)); Value g_76197 = get(t179828, NM(8), SITE(114002)); Value w_76198 = get(t179828, NM(4), SITE(114003)); Value h4_76199 = get(t179828, NM(140), SITE(114004)); Value B14_76200 = get(V5_76192, NM(456), SITE(114005)); Value R6_76201 = ({ const Value t179829[] = {Value(37.0)}; call(G.rng_2493, undefined, t179829, uint32_t(1)); }); Value p_76202 = ({ const Value t179830[] = {x_76191, k_76195}; construct(G.Pen2_2427, t179830, uint32_t(2)); }); double L5_76203 = (num(w_76198) / num(k_76195));
Value G23_76204 = ({ const Value t179831 = x_76191; ({ const Value t179832[] = {Value(0.0), Value(0.0), Value(0.0), B14_76200}; invoke(t179831, NM(301), SITE(114006), t179832, uint32_t(4)); }); });
(void)({ const Value t179833 = G23_76204; ({ const Value t179834[] = {Value(0.0), TX(12311)}; invoke(t179833, NM(45), SITE(114007), t179834, uint32_t(2)); }); });
(void)({ const Value t179835 = G23_76204; ({ const Value t179836[] = {Value(1.0), TX(12312)}; invoke(t179835, NM(45), SITE(114008), t179836, uint32_t(2)); }); });
(void)({ const Value t179837 = G23_76204; set(x_76191, NM(27), t179837, SITE(114009)); t179837; });
(void)({ const Value t179838 = x_76191; ({ const Value t179839[] = {Value(0.0), Value(0.0), w_76198, B14_76200}; invoke(t179838, NM(46), SITE(114010), t179839, uint32_t(4)); }); });
(void)({ const Value t179840 = p_76202; ({ const Value t179841[] = {Value(0.0), B14_76200, Value(function(w12350, "", 1, {Value(L5_76203), R6_76201}, 2))}; invoke(t179840, NM(81), SITE(114011), t179841, uint32_t(3)); }); });
(void)(G23_76204 = ({ const Value t179842 = x_76191; ({ const Value t179843[] = {Value(0.0), B14_76200, Value(0.0), g_76197}; invoke(t179842, NM(301), SITE(114012), t179843, uint32_t(4)); }); }));
(void)({ const Value t179844 = G23_76204; ({ const Value t179845[] = {Value(0.0), TX(12313)}; invoke(t179844, NM(45), SITE(114013), t179845, uint32_t(2)); }); });
(void)({ const Value t179846 = G23_76204; ({ const Value t179847[] = {Value(1.0), TX(12314)}; invoke(t179846, NM(45), SITE(114014), t179847, uint32_t(2)); }); });
(void)({ const Value t179848 = G23_76204; set(x_76191, NM(27), t179848, SITE(114015)); t179848; });
(void)({ const Value t179849 = x_76191; ({ const Value t179850[] = {Value(0.0), B14_76200, w_76198, Value((num(h4_76199) - num(B14_76200)))}; invoke(t179849, NM(46), SITE(114016), t179850, uint32_t(4)); }); });
{ double n3_76212 = 0.0;
for (; (n3_76212 < (L5_76203 * 110.0)); (n3_76212 = (n3_76212 + 1.0))) {
{
(void)({ const Value t179852 = (less(call(R6_76201, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(12315) : TX(12316)); set(x_76191, NM(27), t179852, SITE(114017)); t179852; });
(void)({ const Value t179853 = x_76191; ({ const Value t179854[] = {Value((num(call(R6_76201, undefined, nullptr, uint32_t(0))) * num(w_76198))), add(B14_76200, Value(({ Value t179855 = call(R6_76201, undefined, nullptr, uint32_t(0)); (num(t179855) * (num(h4_76199) - num(B14_76200))); }))), Value(2.0), Value(1.4)}; invoke(t179853, NM(46), SITE(114018), t179854, uint32_t(4)); }); });
}
} }
(void)({ const Value t179856 = TX(12317); set(x_76191, NM(289), t179856, SITE(114019)); t179856; });
for (Walk t179857(listed({Value(0.2), Value(0.04)})); t179857.next();) { Value y_76213 = t179857.now();
{
(void)({ const double t179858 = (0.1 * num(k_76195)); set(x_76191, NM(290), Value(t179858), SITE(114020)); t179858; });
(void)({ const Value t179859 = x_76191; invoke(t179859, NM(119), SITE(114021), nullptr, uint32_t(0)); });
(void)({ const Value t179860 = x_76191; ({ const Value t179861[] = {Value(0.0), Value((num(g_76197) - (num(y_76213) * num(k_76195))))}; invoke(t179860, NM(326), SITE(114022), t179861, uint32_t(2)); }); });
(void)({ const Value t179862 = x_76191; ({ const Value t179863[] = {({ const Value t179864[] = {Value((num(get(P15_76193, NM(568), SITE(114023))) - 0.5))}; call(X_76196, undefined, t179864, uint32_t(1)); }), Value((num(g_76197) - (num(y_76213) * num(k_76195))))}; invoke(t179862, NM(276), SITE(114024), t179863, uint32_t(2)); }); });
(void)({ const Value t179865 = x_76191; invoke(t179865, NM(291), SITE(114025), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 79203
Value w12373(const Call& c) { (void)c;     Value l_76286 = c[0]; 
return ({ const Value t180015 = ({ const Value t180013 = l_76286; ({ const Value t180014[] = {Value(function(w12374, "", 1, {}, 2))}; invoke(t180013, NM(70), SITE(114072), t180014, uint32_t(1)); }); }); ({ const Value t180016[] = {Value(function(w12375, "", 1, {}, 2))}; invoke(t180015, NM(16), SITE(114073), t180016, uint32_t(1)); }); });
}
// function 79220
Value w12381(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_76304 = c.fn->held_()[0];  Value x_76305 = c[0]; Value i_76306 = c[1]; 
return ({ const Value t180034[] = {add(Value((num(s2_76304) * 7.0)), i_76306), add(x_76305, Value((0.03 * (num(({ const Value t180035[] = {s2_76304, i_76306}; call(G.hash_268, undefined, t180035, uint32_t(2)); })) - 0.5)))), Value(0.8)}; call(G.climber_2534, undefined, t180034, uint32_t(3)); });
}
// ease1 79643
Value w12387(const Call& c) { Globals& G = *now_; (void)c;     Value x_76328 = c[0]; Value a2_76329 = c[1]; Value b_76330 = c[2]; 
Value t_76331 = ({ const Value t180057[] = {Value(({ double t180058 = (num(x_76328) - num(a2_76329)); (t180058 / (num(b_76330) - num(a2_76329))); }))}; call(G.clamp4_264, undefined, t180057, uint32_t(1)); });
return Value(({ double t180059 = (num(t_76331) * num(t_76331)); (t180059 * (3.0 - (2.0 * num(t_76331)))); }));
}
// function 80725
Value w12451(const Call& c) { (void)c;     Value r4_76759 = c[0]; 
return element(r4_76759, 0.0);
}
// function 80726
Value w12452(const Call& c) { Globals& G = *now_; (void)c;     Value r4_76760 = c[0]; 
Value o_76761 = Value(array());
{ double i_76762 = 1.0;
for (; ({ double t180864 = i_76762; less(Value(t180864), lengthOf(r4_76760, SITE(114623)), 0); }); (void)(i_76762 = (i_76762 + 3.0))) {
(void)({ const Value t180865 = o_76761; ({ const Value t180866[] = {element(r4_76760, i_76762), Value(({ Value t180868 = element(r4_76760, (i_76762 + 1.0)); (num(t180868) * std::cos(({ Value t180867 = element(r4_76760, (i_76762 + 2.0)); (num(t180867) * G.RAD7_2579); }))); })), Value(({ Value t180870 = element(r4_76760, (i_76762 + 1.0)); (num(t180870) * std::sin(({ Value t180869 = element(r4_76760, (i_76762 + 2.0)); (num(t180869) * G.RAD7_2579); }))); }))}; invoke(t180865, NM(2), SITE(114624), t180866, uint32_t(3)); }); });
} }
return o_76761;
}
// front7 81675
double f12496(double q2_76974, Value free4_76968) { 
return ((q2_76974 > 0.0) ? ((q2_76974 * q2_76974) / (q2_76974 + (2.5 * num(free4_76968)))) : 0.0);
}
// dyke 81709
Value w12500(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77004 = c[0]; 
return ({ const Value t181418[] = {({ const Value t181419[] = {get(get(self, NM(4), SITE(114981)), NM(516), SITE(114982)), Value(625.0), Value((num(X_77004) / 2100.0))}; call(G.noise_269, undefined, t181419, uint32_t(3)); }), Value((-0.32)), Value((-0.18))}; call(G.ease_267, undefined, t181418, uint32_t(3)); });
}
// at 81877
Value w12516(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_77117 = c[0]; Value z_77118 = c[1]; 
if (({ Value t181695 = get(self, NM(677), SITE(115195)); !equal(t181695, ({ 0.0; undefined; })); })) {
return get(self, NM(677), SITE(115196));
}
double n3_77119 = 0.0;
while ((({ double t181696 = n3_77119; (t181696 < (num(lengthOf(G.Z3_2646, SITE(115197))) - 1.0)); }) && less(({ Value t181697 = G.Z3_2646; element(t181697, (n3_77119 + 1.0)); }), z_77118, 3))) {
(n3_77119 = (n3_77119 + 1.0));
}
double u_77120 = (({ double t181703 = (n3_77119 + 1.0); less(Value(t181703), lengthOf(G.Z3_2646, SITE(115198)), 0); }) ? ({ double t181702 = (num(z_77118) - num(({ Value t181698 = G.Z3_2646; element(t181698, n3_77119); }))); (t181702 / ({ Value t181701 = ({ Value t181699 = G.Z3_2646; element(t181699, (n3_77119 + 1.0)); }); (num(t181701) - num(({ Value t181700 = G.Z3_2646; element(t181700, n3_77119); }))); })); }) : 0.0); Value a2_77121 = element(({ const Value t181704 = self; ({ const Value t181705[] = {X_77117, ({ Value t181706 = G.Z3_2646; element(t181706, n3_77119); }), Value((700.0 + n3_77119))}; invoke(t181704, NM(42), SITE(115199), t181705, uint32_t(3)); }); }), 0.0);
return ((u_77120 > 0.01) ? ({ const Value t181707[] = {a2_77121, element(({ const Value t181708 = self; ({ const Value t181709[] = {X_77117, ({ Value t181710 = G.Z3_2646; element(t181710, (n3_77119 + 1.0)); }), Value((701.0 + n3_77119))}; invoke(t181708, NM(42), SITE(115200), t181709, uint32_t(3)); }); }), 0.0), Value(u_77120)}; call(G.mix3_265, undefined, t181707, uint32_t(3)); }) : a2_77121);
}
// alike 82063
Value w12541(const Call& c) { Globals& G = *now_; (void)c;     Value l_77274 = c[0]; 
for (Walk t181911(({ const Value t181912 = l_77274; truthy(t181912) ? t181912 : Value(array()); })); t181911.next();) { Value s2_77275 = t181911.now();
for (Walk t181913(listed({s2_77275, get(s2_77275, NM(58), SITE(115301)), get(s2_77275, NM(1550), SITE(115302)), get(s2_77275, NM(57), SITE(115303)), get(s2_77275, NM(1970), SITE(115304))})); t181913.next();) { Value q2_77276 = t181913.now();
{
for (Walk t181914(({ const Value t181918 = ({ Value t181916; t181916 = ({ const Value t181917 = q2_77276; if (t181917.none()) goto L181915; get(t181917, NM(51), SITE(115305)); }); L181915: t181916; }); truthy(t181918) ? t181918 : Value(array()); })); t181914.next();) { Value p_77277 = t181914.now();
if (less(({ const Value t181919[] = {p_77277}; call(G.turning_2678, undefined, t181919, uint32_t(1)); }), Value(0.0), 1)) {
(void)({ const Value t181920 = p_77277; invoke(t181920, NM(59), SITE(115306), nullptr, uint32_t(0)); });
}
}
if (truthy(({ Value t181922; t181922 = ({ const Value t181923 = q2_77276; if (t181923.none()) goto L181921; get(t181923, NM(51), SITE(115307)); }); L181921: t181922; }))) {
{
Value all6_77278 = ({ const Value t181924[] = {({ Arr* t181925 = array(3); spread(t181925, get(q2_77276, NM(51), SITE(115308))); spread(t181925, ({ const Value t181926 = get(q2_77276, NM(53), SITE(115309)); truthy(t181926) ? t181926 : Value(array()); })); spread(t181925, (truthy(get(q2_77276, NM(52), SITE(115311))) ? listed({get(q2_77276, NM(52), SITE(115310))}) : Value(array()))); Value{t181925}; })}; construct(global(NM(306), SITE(115312)), t181924, uint32_t(1)); });
double lo_77279 = 9.0; double hi_77280 = (-9.0);
for (Walk t181927(all6_77278); t181927.next();) { Value p_77281 = t181927.now();
for (Walk t181928(p_77281); t181928.next();) { const Value t181929 = listOf(t181928.now()); Value y_77282 = element(t181929, 1.0);
{
(void)(lo_77279 = Jmin(lo_77279, num(y_77282)));
(void)(hi_77280 = Jmax(hi_77280, num(y_77282)));
}
}
}
if ((lo_77279 > 0.08)) {
for (Walk t181930(({ const Value t181931[] = {({ const Value t181933 = ({ Arr* t181932 = array(1); spread(t181932, all6_77278); Value{t181932}; }); invoke(t181933, NM(212), SITE(115313), nullptr, uint32_t(0)); })}; construct(global(NM(306), SITE(115314)), t181931, uint32_t(1)); })); t181930.next();) { Value o_77283 = t181930.now();
(void)({ const double t181938 = ({ double t181937 = ({ double t181936 = ({ Value t181934 = element(o_77283, 1.0); (num(t181934) - lo_77279); }); (t181936 / ({ double t181935 = hi_77280; (t181935 - lo_77279); })); }); (t181937 * hi_77280); }); put(o_77283, Value(1.0), Value(t181938)); t181938; });
}
}
}
}
}
}
}
return l_77274;
}
// function 89696
Value w12829(const Call& c) { Globals& G = *now_; (void)c;     Value e_78789 = c[0]; 
return ({ const Value t185505 = ({ const Value t185504[] = {e_78789}; call(G.open4_2825, undefined, t185504, uint32_t(1)); }); !truthy(t185505) ? t185505 : Value(less(get(get(e_78789, NM(504), SITE(117492)), NM(42), SITE(117493)), Value(2150.0), 0)); });
}
// pad3 90086
Value f12879(double x_78990, double y_78991, double a2_78992, double r4_78993, double deep4_78994, Value m3_78988, Value s2_78987) { Globals& G = *now_; 
Value l_78995 = Value(array()); double cx_78996 = (x_78990 + (std::sin(a2_78992) * r4_78993)); double cy_78997 = (y_78991 + (std::cos(a2_78992) * r4_78993));
{ double e_78998 = 0.0;
for (; (e_78998 < 8.0); (e_78998 = (e_78998 + 1.0))) {
{
double t_78999 = ({ double t185920 = (e_78998 / 8.0); (t185920 * G.TAU36_2839); });
(void)({ const Value t185921 = l_78995; ({ const Value t185922[] = {listed({Value(((cx_78996 + (((std::cos(t_78999) * r4_78993) * 0.72) * std::cos(a2_78992))) + ((std::sin(t_78999) * r4_78993) * std::sin(a2_78992)))), Value(Jmax(0.0, ((cy_78997 - (((std::cos(t_78999) * r4_78993) * 0.72) * std::sin(a2_78992))) + ((std::sin(t_78999) * r4_78993) * std::cos(a2_78992)))))})}; invoke(t185921, NM(2), SITE(117733), t185922, uint32_t(1)); }); });
}
} }
(void)({ const Value t185923 = m3_78988; ({ const Value t185924[] = {l_78995}; invoke(t185923, NM(2), SITE(117734), t185924, uint32_t(1)); }); });
if (truthy(deep4_78994)) {
{
for (Walk t185925(listed({Value((-1.0)), Value(1.0)})); t185925.next();) { Value d_79000 = t185925.now();
if (less(({ const Value t185926[] = {s2_78987, lengthOf(m3_78988, SITE(117735))}; call(G.hash_268, undefined, t185926, uint32_t(2)); }), Value(0.82), 0)) {
(void)f12879((x_78990 + ((std::sin(a2_78992) * r4_78993) * 1.8)), (y_78991 + ((std::cos(a2_78992) * r4_78993) * 1.8)), (a2_78992 + (num(d_79000) * (0.45 + (0.4 * num(({ const Value t185927[] = {s2_78987, lengthOf(m3_78988, SITE(117736)), Value(2.0)}; call(G.hash_268, undefined, t185927, uint32_t(3)); })))))), (r4_78993 * 0.82), (deep4_78994 - 1.0), m3_78988, s2_78987);
}
}
}
}
return undefined;
}
// function 90622
Value w12910(const Call& c) { (void)c;   const Value P15_79118 = c.fn->held_()[0];  const Value t186165 = listOf(c[0]); Value x_79129 = element(t186165, 0.0); Value y_79130 = element(t186165, 1.0); 
return listed({({ const Value t186166 = P15_79118; ({ const Value t186167[] = {x_79129}; invoke(t186166, NM(481), SITE(117827), t186167, uint32_t(1)); }); }), ({ const Value t186168 = P15_79118; ({ const Value t186169[] = {y_79130}; invoke(t186168, NM(485), SITE(117828), t186169, uint32_t(1)); }); })});
}
// planes 90865
Value w12924(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79262 = c[0]; Value i_79263 = c[1]; Value T6_79264 = c[2]; 
const Value t186649 = T6_79264; needObject(t186649); Value r4_79265 = get(t186649, NM(61), SITE(118117)); double n3_79266 = 6.0; Value white2_79267 = ({ const Value t186650 = T6_79264; ({ const Value t186651[] = {listed({Value(214.0), Value(214.0), Value(210.0)})}; invoke(t186650, NM(484), SITE(118118), t186651, uint32_t(1)); }); });
(void)({ const double t186652 = 0.8; set(get(K2_79262, NM(186), SITE(118119)), NM(290), Value(t186652), SITE(118120)); t186652; });
{ double j_79268 = 0.0;
for (; (j_79268 < n3_79266); (j_79268 = (j_79268 + 1.0))) {
{
Value P15_79269 = ({ const Value t186654[] = {K2_79262, ({ Value t186658 = ({ Value t186656 = get(T6_79264, NM(481), SITE(118121)); add(t186656, Value(({ double t186655 = ((j_79268 - (n3_79266 / 2.0)) * 52.0); (t186655 * num(get(T6_79264, NM(302), SITE(118122)))); }))); }); add(t186658, Value((6.0 * num(({ const Value t186657[] = {Value(j_79268)}; call(r4_79265, undefined, t186657, uint32_t(1)); }))))); }), ({ Value t186660 = get(T6_79264, NM(8), SITE(118123)); add(t186660, Value(({ double t186659 = (double(i32(j_79268) & i32(1.0)) * 1.6); (t186659 * num(get(T6_79264, NM(302), SITE(118124)))); }))); }), Value(({ Value t186661 = get(T6_79264, NM(302), SITE(118125)); (num(t186661) * (truthy(double(i32(j_79268) & i32(1.0))) ? 1.06 : 0.98)); })), get(T6_79264, NM(49), SITE(118126))}; call(G.pen4_2847, undefined, t186654, uint32_t(5)); }); double big4_79270 = (less(({ const Value t186662[] = {Value((20.0 + j_79268))}; call(r4_79265, undefined, t186662, uint32_t(1)); }), Value(0.3), 0) ? 1.25 : 1.0);
(void)({ const Value t186663 = P15_79269; ({ const Value t186664[] = {listed({listed({f12925((-3.0), 0.0, big4_79270), f12925((-3.0), 2.2, big4_79270)}), listed({f12925(3.0, 0.0, big4_79270), f12925(3.0, 2.2, big4_79270)}), listed({f12925(14.0, 0.0, big4_79270), f12925(14.0, 2.2, big4_79270)})}), get(T6_79264, NM(49), SITE(118127)), Value(0.9)}; invoke(t186663, NM(210), SITE(118128), t186664, uint32_t(3)); }); });
(void)({ const Value t186665 = P15_79269; ({ const Value t186666[] = {listed({f12925((-19.0), 5.6, big4_79270), f12925((-24.0), 13.0, big4_79270), f12925((-20.4), 13.0, big4_79270), f12925((-14.0), 6.0, big4_79270)}), ({ const Value t186667 = T6_79264; ({ const Value t186668[] = {({ Value t186670 = listed({listed({Value(178.0), Value(70.0), Value(56.0)}), listed({Value(54.0), Value(92.0), Value(132.0)}), listed({Value(206.0), Value(152.0), Value(62.0)}), listed({Value(92.0), Value(126.0), Value(104.0)}), listed({Value(208.0), Value(206.0), Value(200.0)}), listed({Value(120.0), Value(72.0), Value(110.0)})}); element(t186670, double(i32((num(({ const Value t186669[] = {Value((30.0 + j_79268))}; call(r4_79265, undefined, t186669, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; invoke(t186667, NM(484), SITE(118129), t186668, uint32_t(1)); }); })}; invoke(t186665, NM(487), SITE(118130), t186666, uint32_t(2)); }); });
(void)({ const Value t186671 = P15_79269; ({ const Value t186672[] = {listed({f12925((-21.0), 5.4, big4_79270), f12925((-15.0), 6.0, big4_79270), f12925(15.0, 6.0, big4_79270), f12925(18.4, 4.8, big4_79270), f12925(19.6, 3.6, big4_79270), f12925(17.0, 2.4, big4_79270), f12925((-9.0), 2.2, big4_79270)}), white2_79267}; invoke(t186671, NM(487), SITE(118131), t186672, uint32_t(2)); }); });
(void)({ const Value t186673 = P15_79269; ({ const Value t186674[] = {listed({f12925((-20.0), 5.2, big4_79270), f12925((-25.0), 6.2, big4_79270), f12925((-23.0), 6.4, big4_79270), f12925((-15.0), 5.4, big4_79270)}), white2_79267}; invoke(t186673, NM(487), SITE(118132), t186674, uint32_t(2)); }); });
(void)({ const Value t186675 = P15_79269; ({ const Value t186676[] = {listed({f12925(4.0, 3.0, big4_79270), f12925((-7.0), 2.4, big4_79270), f12925((-9.6), 2.5, big4_79270), f12925((-2.0), 3.2, big4_79270)}), ({ const Value t186677 = T6_79264; ({ const Value t186678[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; invoke(t186677, NM(484), SITE(118133), t186678, uint32_t(1)); }); })}; invoke(t186675, NM(487), SITE(118134), t186676, uint32_t(2)); }); });
(void)({ const Value t186679 = P15_79269; ({ const Value t186680[] = {Value(((-1.4) * big4_79270)), Value((1.1 * big4_79270)), Value((3.4 * big4_79270)), Value((1.3 * big4_79270)), ({ const Value t186681 = T6_79264; ({ const Value t186682[] = {listed({Value(184.0), Value(172.0), Value(150.0)})}; invoke(t186681, NM(484), SITE(118135), t186682, uint32_t(1)); }); })}; invoke(t186679, NM(488), SITE(118136), t186680, uint32_t(5)); }); });
if (less(get(T6_79264, NM(302), SITE(118137)), Value(0.8), 1)) {
{
(void)({ Value t186686 = get(K2_79262, NM(186), SITE(118139)); ({ const Value t186685 = ({ const Value t186683 = K2_79262; ({ const Value t186684[] = {G.BLACK9_2842, Value(0.34)}; invoke(t186683, NM(479), SITE(118138), t186684, uint32_t(2)); }); }); set(t186686, NM(27), t186685, SITE(118140)); t186685; }); });
{ double e_79274 = (-10.0);
for (; (e_79274 < 14.0); (void)(e_79274 = (e_79274 + 1.7))) {
(void)({ const Value t186688 = get(K2_79262, NM(186), SITE(118141)); ({ const Value t186689[] = {({ const Value t186690 = P15_79269; ({ const Value t186691[] = {Value((e_79274 * big4_79270))}; invoke(t186690, NM(481), SITE(118142), t186691, uint32_t(1)); }); }), ({ const Value t186692 = P15_79269; ({ const Value t186693[] = {Value((4.8 * big4_79270))}; invoke(t186692, NM(485), SITE(118143), t186693, uint32_t(1)); }); }), Value((0.8 * num(get(P15_79269, NM(302), SITE(118144))))), Value((0.7 * num(get(P15_79269, NM(302), SITE(118145)))))}; invoke(t186688, NM(46), SITE(118146), t186689, uint32_t(4)); }); });
} }
}
}
}
} }
return undefined;
}
// straight2 91183
Value w12953(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79450 = c[0]; Value q2_79451 = c[1]; Value T6_79452 = c[2]; 
return ({ const Value t187432[] = {K2_79450, get(T6_79452, NM(7), SITE(118625)), get(T6_79452, NM(8), SITE(118626)), get(T6_79452, NM(302), SITE(118627)), get(T6_79452, NM(190), SITE(118628))}; call(G.pen4_2847, undefined, t187432, uint32_t(5)); });
}
// function 91789
Value w13025(const Call& c) { Globals& G = *now_; (void)c;     Value q2_79817 = c[0]; Value i_79818 = c[1]; 
return ({ const Value t188458[] = {q2_79817, element(listed({Value(138.0), Value(124.0), Value(98.0)}), i_79818), Value(0.6)}; call(G.mix3_265, undefined, t188458, uint32_t(3)); });
}
// function 95003
Value w13274(const Call& c) { (void)c;     Value e_81066 = c[0]; 
return listed({listed({Value((1.0 + (num(e_81066) * 0.8))), Value(4.1)}), listed({Value((1.2 + (num(e_81066) * 0.8))), Value(2.4)})});
}
// lying2 95271
Value w13309(const Call& c) { (void)c;     Value K2_81246 = c[0]; Value q2_81247 = c[1]; Value d_81248 = c[2]; Value k_81249 = c[3]; Value len3_81250 = c[4]; Value paint4_81251 = c[5]; Value t191773 = c[6]; if (t191773.undef()) t191773 = Value(1.0); Value dir_81252 = t191773; Value t191774 = c[7]; if (t191774.undef()) t191774 = Value(object()); Value o_81253 = t191774; 
return ({ const Value t191775 = K2_81246; ({ const Value t191776[] = {({ Obj* t191777 = object(10); t191777->put(NM(152), k_81249); t191777->put(NM(103), add(get(q2_81247, NM(103), SITE(121285)), d_81248)); t191777->put(NM(370), dir_81252); t191777->put(NM(296), Value(0.0)); t191777->put(NM(85), len3_81250); t191777->put(NM(193), paint4_81251); t191777->put(NM(374), Value(0.0)); t191777->put(NM(442), Value(1.0)); t191777->put(NM(172), Value(true)); copyInto(t191777, o_81253); Value{t191777}; }), get(q2_81247, NM(522), SITE(121286)), Value(function(w13310, "", 1, {q2_81247, K2_81246}, 2))}; invoke(t191775, NM(1604), SITE(121287), t191776, uint32_t(3)); }); });
}
// lowjets 95410
Value w13330(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81355 = c[0]; Value q2_81356 = c[1]; Value T6_81357 = c[2]; 
double w_81358 = 900.0; double t_81359 = Jmod(({ double t191997 = (num(get(K2_81355, NM(507), SITE(121449))) * 150.0); (t191997 + (num(({ const Value t191995 = T6_81357; ({ const Value t191996[] = {Value(1.0)}; invoke(t191995, NM(61), SITE(121450), t191996, uint32_t(1)); }); })) * 9000.0)); }), 9000.0); double d_81360 = (less(({ const Value t191998 = T6_81357; ({ const Value t191999[] = {Value(2.0)}; invoke(t191998, NM(61), SITE(121451), t191999, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_81361 = 0.0;
for (; (e_81361 < 2.0); (e_81361 = (e_81361 + 1.0))) {
{
Value X_81362 = ({ Value t192001 = get(q2_81356, NM(103), SITE(121452)); add(t192001, Value((d_81360 * ((t_81359 - w_81358) - (e_81361 * 46.0))))); }); double a2_81363 = std::fabs((num(X_81362) - num(get(q2_81356, NM(103), SITE(121453)))));
if ((a2_81363 > w_81358)) {
continue;
}
const Value t192010 = listOf(listed({({ const Value t192002 = K2_81355; ({ const Value t192003[] = {X_81362, get(q2_81356, NM(522), SITE(121454))}; invoke(t192002, NM(523), SITE(121455), t192003, uint32_t(2)); }); }), ({ const Value t192004 = K2_81355; ({ const Value t192005[] = {({ Value t192009 = ({ Value t192008 = add(({ const Value t192006 = get(K2_81355, NM(104), SITE(121456)); ({ const Value t192007[] = {X_81362, get(q2_81356, NM(522), SITE(121457))}; invoke(t192006, NM(81), SITE(121458), t192007, uint32_t(2)); }); }), Value(46.0)); add(t192008, Value((6.0 * std::sin((num(X_81362) / 160.0))))); }); add(t192009, Value((e_81361 * 7.0))); }), get(q2_81356, NM(522), SITE(121459))}; invoke(t192004, NM(524), SITE(121460), t192005, uint32_t(2)); }); })})); Value x_81364 = element(t192010, 0.0); Value y_81365 = element(t192010, 1.0); Value P15_81366 = ({ Value t192012 = ({ Obj* t192011 = object(3); copyInto(t192011, T6_81357); t192011->put(NM(7), x_81364); t192011->put(NM(8), y_81365); Value{t192011}; }); f419(K2_81355, t192012, made(SHAPE(273), {Value(d_81360)})); });
(void)({ const Value t192013 = get(K2_81355, NM(186), SITE(121461)); const Value t192015 = get(t192013, NM(30), SITE(121462)); const double t192016 = (num(t192015) * (1.0 - num(({ const Value t192017[] = {Value(a2_81363), Value((w_81358 * 0.8)), Value(w_81358)}; call(G.ease_267, undefined, t192017, uint32_t(3)); })))); set(t192013, NM(30), Value(t192016), SITE(121463)); t192016; });
(void)({ const Value t192018 = P15_81366; ({ const Value t192019[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.8)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(0.0), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(8.6), Value(0.3)}), listed({Value(2.0), Value((-0.4))}), listed({Value((-6.0)), Value((-0.4))})}), listed({Value(112.0), Value(120.0), Value(128.0)})}; invoke(t192018, NM(487), SITE(121464), t192019, uint32_t(2)); }); });
(void)({ const Value t192020 = P15_81366; ({ const Value t192021[] = {listed({listed({Value((-7.4)), Value(0.5)}), listed({Value((-8.4)), Value(3.4)}), listed({Value((-6.8)), Value(3.4)}), listed({Value((-4.4)), Value(0.8)})}), listed({Value(100.0), Value(108.0), Value(116.0)})}; invoke(t192020, NM(487), SITE(121465), t192021, uint32_t(2)); }); });
(void)({ const Value t192022 = P15_81366; ({ const Value t192023[] = {listed({listed({Value((-5.0)), Value((-0.1))}), listed({Value((-6.4)), Value((-0.8))}), listed({Value(1.4), Value(0.0)})}), listed({Value(92.0), Value(100.0), Value(108.0)}), Value(false)}; invoke(t192022, NM(487), SITE(121466), t192023, uint32_t(3)); }); });
if (less(get(get(K2_81355, NM(207), SITE(121467)), NM(65), SITE(121468)), Value(0.2), 1)) {
{
(void)({ const Value t192024 = P15_81366; ({ const Value t192025[] = {Value((-8.2)), Value(0.3), Value(3.0), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(0.95)}; invoke(t192024, NM(133), SITE(121469), t192025, uint32_t(5)); }); });
(void)({ const Value t192026 = P15_81366; ({ const Value t192027[] = {Value(8.0), Value(0.3), Value(1.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t192026, NM(133), SITE(121470), t192027, uint32_t(5)); }); });
}
}
(void)({ const Value t192028 = get(K2_81355, NM(186), SITE(121471)); const Value t192030 = get(t192028, NM(30), SITE(121472)); const double t192031 = (num(t192030) / Jmax(0.001, (1.0 - num(({ const Value t192032[] = {Value(a2_81363), Value((w_81358 * 0.8)), Value(w_81358)}; call(G.ease_267, undefined, t192032, uint32_t(3)); }))))); set(t192028, NM(30), Value(t192031), SITE(121473)); t192031; });
}
} }
return undefined;
}
// petroglyphs 95494
Value w13339(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81409 = c[0]; Value q2_81410 = c[1]; Value T6_81411 = c[2]; 
Value P15_81412 = f419(K2_81409, T6_81411, undefined);
(void)({ const Value t192121 = P15_81412; ({ const Value t192122[] = {listed({listed({Value((-3.6)), Value((-0.2))}), listed({Value((-3.3)), Value(2.0)}), listed({Value((-2.0)), Value(3.2)}), listed({Value(1.4), Value(3.5)}), listed({Value(3.2), Value(2.5)}), listed({Value(3.8), Value((-0.2))})}), listed({Value(134.0), Value(80.0), Value(62.0)})}; invoke(t192121, NM(487), SITE(121525), t192122, uint32_t(2)); }); });
Value c2_81413 = listed({Value(232.0), Value(186.0), Value(148.0)}); double w_81414 = Jmax(1.0, (0.09 * num(get(T6_81411, NM(302), SITE(121526)))));
(void)({ const Value t192123 = P15_81412; ({ const Value t192124[] = {listed({listed({listed({Value((-2.6)), Value(1.6)}), listed({Value((-1.6)), Value(1.6)})}), listed({listed({Value((-2.5)), Value(1.6)}), listed({Value((-2.5)), Value(1.2)})}), listed({listed({Value((-1.7)), Value(1.6)}), listed({Value((-1.7)), Value(1.2)})}), listed({listed({Value((-1.6)), Value(1.6)}), listed({Value((-1.4)), Value(1.9)}), listed({Value((-1.7)), Value(2.1)})}), listed({listed({Value(1.6), Value(2.4)}), listed({Value(1.6), Value(1.5)}), listed({Value(2.2), Value(1.5)}), listed({Value(2.2), Value(2.4)}), listed({Value(1.6), Value(2.4)})}), listed({listed({Value(1.7), Value(1.5)}), listed({Value(1.6), Value(1.0)})}), listed({listed({Value(2.1), Value(1.5)}), listed({Value(2.2), Value(1.0)})}), listed({listed({Value(1.6), Value(2.2)}), listed({Value(1.2), Value(1.8)})}), listed({listed({Value(2.2), Value(2.2)}), listed({Value(2.6), Value(1.8)})})}), c2_81413, Value(w_81414)}; invoke(t192123, NM(210), SITE(121527), t192124, uint32_t(3)); }); });
Value s2_81415 = Value(array());
{ double e_81416 = 0.0;
for (; (e_81416 < 18.0); (e_81416 = (e_81416 + 1.0))) {
(void)({ const Value t192126 = s2_81415; ({ const Value t192127[] = {listed({Value((0.1 + (({ double t192128 = std::cos((e_81416 * 0.62)); (t192128 * e_81416); }) * 0.035))), Value((2.1 + (({ double t192129 = std::sin((e_81416 * 0.62)); (t192129 * e_81416); }) * 0.035)))})}; invoke(t192126, NM(2), SITE(121528), t192127, uint32_t(1)); }); });
} }
(void)({ const Value t192130 = P15_81412; ({ const Value t192131[] = {listed({s2_81415}), c2_81413, Value(w_81414)}; invoke(t192130, NM(210), SITE(121529), t192131, uint32_t(3)); }); });
if (truthy(({ const Value t192132[] = {K2_81409}; call(G.out5_3023, undefined, t192132, uint32_t(1)); }))) {
(void)({ const Value t192133[] = {K2_81409, q2_81410, Value((-5.0)), made(SHAPE(299), {TX(1078), Value(1.0)})}; call(G.one7_3026, undefined, t192133, uint32_t(4)); });
}
return undefined;
}
// w 96710
Value f13472(double y_82184) { Globals& G = *now_; 
return ((y_82184 < 57.0) ? ({ const Value t194096[] = {Value(31.0), Value(17.0), Value(Jpow((y_82184 / 57.0), 0.8))}; call(G.mix3_265, undefined, t194096, uint32_t(3)); }) : ((y_82184 < ((115.0 / 2.0) + 1.0)) ? Value(16.0) : ({ const Value t194097[] = {Value(9.4), Value(1.6), Value(Jpow(num(({ const Value t194098[] = {Value(y_82184), Value(58.0), Value(150.0)}; call(G.ease_267, undefined, t194098, uint32_t(3)); })), 0.7))}; call(G.mix3_265, undefined, t194097, uint32_t(3)); })));
}
// hot 97366
Value w13516(const Call& c) { (void)c;     Value e_82453 = c[0]; 
return Value((((less(get(e_82453, NM(65), SITE(123202)), Value(0.3), 0) && less(get(e_82453, NM(546), SITE(123203)), Value(22.0), 1)) && less(get(get(e_82453, NM(504), SITE(123204)), NM(608), SITE(123205)), Value(17.0), 1)) && less(get(get(e_82453, NM(504), SITE(123206)), NM(729), SITE(123207)), Value(0.2), 0)));
}
// maizewomen 98573
Value w13676(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83133 = c[0]; Value q2_83134 = c[1]; Value T6_83135 = c[2]; 
{ double j_83136 = 0.0;
for (; (j_83136 < 3.0); (j_83136 = (j_83136 + 1.0))) {
{
double X_83137 = ({ double t195855 = (num(get(q2_83134, NM(103), SITE(123664))) - 3.0); (t195855 + (j_83136 * 3.0)); });
(void)({ Value t195857 = get(q2_83134, NM(522), SITE(123665)); Value t195858 = ({ Value t195856 = get(q2_83134, NM(532), SITE(123666)); add(t195856, Value(j_83136)); }); f3005(K2_83133, Value(X_83137), t195857, t195858, made(SHAPE(124), {TX(1079), Value((truthy(double(i32(j_83136) & i32(1.0))) ? (-1.0) : 1.0))})); });
Value P15_83138 = ({ const Value t195859[] = {K2_83133, Value(X_83137), get(q2_83134, NM(522), SITE(123667)), get(T6_83135, NM(190), SITE(123668)), Value((truthy(double(i32(j_83136) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.spot_3113, undefined, t195859, uint32_t(5)); }); double a2_83139 = (std::sin(({ double t195860 = (num(get(K2_83133, NM(507), SITE(123669))) * 2.2); (t195860 + (j_83136 * 2.0)); })) * 0.5);
(void)({ const Value t195861 = P15_83138; ({ const Value t195862[] = {listed({listed({listed({Value(0.3), Value(1.1)}), listed({Value(0.95), Value((0.7 + (a2_83139 * 0.6)))})})}), ({ const Value t195863 = T6_83135; ({ const Value t195864[] = {listed({Value(132.0), Value(100.0), Value(74.0)})}; invoke(t195863, NM(204), SITE(123670), t195864, uint32_t(1)); }); }), Value(Jmax(1.2, (0.06 * num(get(P15_83138, NM(302), SITE(123671))))))}; invoke(t195861, NM(210), SITE(123672), t195862, uint32_t(3)); }); });
(void)({ const Value t195865 = P15_83138; ({ const Value t195866[] = {listed({listed({listed({Value(0.95), Value((0.7 + (a2_83139 * 0.6)))}), listed({Value(0.82), Value((0.56 + (a2_83139 * 0.6)))})})}), ({ const Value t195867 = T6_83135; ({ const Value t195868[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; invoke(t195867, NM(204), SITE(123673), t195868, uint32_t(1)); }); }), Value(2.0)}; invoke(t195865, NM(210), SITE(123674), t195866, uint32_t(3)); }); });
}
} }
(void)({ Value t195869 = add(get(q2_83134, NM(103), SITE(123675)), Value(8.0)); Value t195870 = get(q2_83134, NM(522), SITE(123676)); f3001(K2_83133, TX(13053), t195869, t195870, Value(2.0), Value(1.0), Value(function(w13677, "", 1, {T6_83135}, 2)), undefined, undefined); });
(void)({ double t195871 = (num(get(q2_83134, NM(103), SITE(123677))) - 8.0); Value t195872 = get(q2_83134, NM(522), SITE(123678)); f3001(K2_83133, TX(13053), Value(t195871), t195872, Value(1.9), Value(2.0), Value(function(w13678, "", 1, {T6_83135}, 2)), undefined, undefined); });
return undefined;
}
// craft 98644
Value w13688(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83181 = c[0]; Value q2_83182 = c[1]; Value T6_83183 = c[2]; 
Value P15_83184 = ({ const Value t196037[] = {K2_83181, q2_83182, T6_83183}; call(G.straight3_3119, undefined, t196037, uint32_t(3)); }); Value wood5_83185 = ({ const Value t196038 = T6_83183; ({ const Value t196039[] = {listed({Value(136.0), Value(104.0), Value(78.0)})}; invoke(t196038, NM(204), SITE(123780), t196039, uint32_t(1)); }); });
(void)({ const Value t196040[] = {K2_83181, P15_83184, Value(0.0), Value(4.4), Value(2.2), ({ const Value t196041 = T6_83183; ({ const Value t196042[] = {listed({Value(170.0), Value(142.0), Value(96.0)})}; invoke(t196041, NM(204), SITE(123781), t196042, uint32_t(1)); }); })}; call(G.shade6_3129, undefined, t196040, uint32_t(6)); });
(void)({ const Value t196043 = P15_83184; ({ const Value t196044[] = {listed({listed({listed({Value((-2.0)), Value(1.55)}), listed({Value(2.0), Value(1.62)})})}), wood5_83185, Value(1.4)}; invoke(t196043, NM(210), SITE(123782), t196044, uint32_t(3)); }); });
{ double e_83186 = 0.0;
for (; (e_83186 < 6.0); (e_83186 = (e_83186 + 1.0))) {
{
double a2_83187 = ((-1.85) + (e_83186 * 0.66)); Value col_83188 = ({ const Value t196046 = T6_83183; ({ const Value t196047[] = {({ Value t196050 = listed({listed({Value(196.0), Value(92.0), Value(58.0)}), listed({Value(232.0), Value(218.0), Value(190.0)}), listed({Value(70.0), Value(110.0), Value(116.0)}), listed({Value(214.0), Value(168.0), Value(80.0)})}); element(t196050, double(i32((num(({ const Value t196048 = T6_83183; ({ const Value t196049[] = {Value((10.0 + e_83186))}; invoke(t196048, NM(61), SITE(123783), t196049, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t196046, NM(204), SITE(123784), t196047, uint32_t(1)); }); });
(void)({ const Value t196051 = P15_83184; ({ const Value t196052[] = {listed({listed({Value(a2_83187), Value(1.56)}), listed({Value(a2_83187), Value(0.86)}), listed({Value((a2_83187 + 0.5)), Value(0.88)}), listed({Value((a2_83187 + 0.5)), Value(1.58)})}), col_83188}; invoke(t196051, NM(487), SITE(123785), t196052, uint32_t(2)); }); });
(void)({ const Value t196053 = P15_83184; ({ const Value t196054[] = {listed({listed({listed({Value(a2_83187), Value(1.34)}), listed({Value((a2_83187 + 0.25)), Value(1.12)}), listed({Value((a2_83187 + 0.5)), Value(1.34)})}), listed({listed({Value(a2_83187), Value(1.16)}), listed({Value((a2_83187 + 0.25)), Value(0.94)}), listed({Value((a2_83187 + 0.5)), Value(1.16)})})}), ({ const Value t196055 = K2_83181; ({ const Value t196056[] = {G.BLACK10_3109, Value(0.4)}; invoke(t196055, NM(479), SITE(123786), t196056, uint32_t(2)); }); }), Value(0.9)}; invoke(t196053, NM(210), SITE(123787), t196054, uint32_t(3)); }); });
}
} }
{ double e_83189 = 0.0;
for (; (e_83189 < 5.0); (e_83189 = (e_83189 + 1.0))) {
{
double a2_83190 = ((-1.7) + (e_83189 * 0.8));
(void)({ const Value t196058 = P15_83184; ({ const Value t196059[] = {listed({listed({Value((a2_83190 - 0.2)), Value(0.0)}), listed({Value((a2_83190 - 0.28)), Value(0.2)}), listed({Value((a2_83190 - 0.12)), Value(0.42)}), listed({Value((a2_83190 + 0.12)), Value(0.42)}), listed({Value((a2_83190 + 0.28)), Value(0.2)}), listed({Value((a2_83190 + 0.2)), Value(0.0)})}), ({ const Value t196060 = T6_83183; ({ const Value t196061[] = {({ Value t196062 = listed({listed({Value(176.0), Value(108.0), Value(74.0)}), listed({Value(146.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(150.0), Value(104.0)})}); element(t196062, Jmod(e_83189, 3.0)); })}; invoke(t196060, NM(204), SITE(123788), t196061, uint32_t(1)); }); })}; invoke(t196058, NM(487), SITE(123789), t196059, uint32_t(2)); }); });
}
} }
(void)({ Value t196063 = add(get(q2_83182, NM(103), SITE(123790)), Value(2.9)); Value t196064 = get(q2_83182, NM(522), SITE(123791)); Value t196065 = get(q2_83182, NM(532), SITE(123792)); f3005(K2_83181, t196063, t196064, t196065, made(SHAPE(1527), {TX(1323), TX(1500), Value((-1.0))})); });
if (less(({ const Value t196066 = T6_83183; ({ const Value t196067[] = {Value(4.0)}; invoke(t196066, NM(61), SITE(123793), t196067, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t196068 = K2_83181; ({ const Value t196069[] = {Value((num(get(q2_83182, NM(103), SITE(123794))) - 2.9)), Value((num(get(q2_83182, NM(522), SITE(123795))) - 0.4)), ({ Obj* t196070 = object(4); copyInto(t196070, ({ const Value t196071 = K2_83181; ({ const Value t196072[] = {add(get(q2_83182, NM(532), SITE(123796)), Value(5.0))}; invoke(t196071, NM(578), SITE(123797), t196072, uint32_t(1)); }); })); t196070->put(NM(284), TX(2021)); t196070->put(NM(283), TX(13060)); t196070->put(NM(84), TX(1078)); Value{t196070}; })}; invoke(t196068, NM(579), SITE(123798), t196069, uint32_t(3)); }); });
}
return undefined;
}
// kraal 99031
Value w13733(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83451 = c[0]; Value i_83452 = c[1]; Value T6_83453 = c[2]; 
if (!truthy(({ const Value t196804[] = {K2_83451, i_83452, Value((-46.0)), Value(46.0)}; call(G.wide2_3140, undefined, t196804, uint32_t(4)); }))) {
return undefined;
}
double n3_83454 = (3.0 + double(i32((num(({ const Value t196805 = T6_83453; ({ const Value t196806[] = {Value(1.0)}; invoke(t196805, NM(61), SITE(124275), t196806, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value lit8_83455 = ({ const Value t196807[] = {K2_83451}; call(G.lampOn2_3137, undefined, t196807, uint32_t(1)); }); Value wall6_83456 = ({ Value t196810 = G.CLAY3_3111; element(t196810, double(i32((num(({ const Value t196808 = T6_83453; ({ const Value t196809[] = {Value(2.0)}; invoke(t196808, NM(61), SITE(124276), t196809, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); }); bool home2_83457 = (equal(get(get(K2_83451, NM(504), SITE(124277)), NM(623), SITE(124278)), TX(13074)) || equal(get(K2_83451, NM(620), SITE(124279)), TX(13074)));
{
double x_83463 = (f13734((n3_83454 - 1.0), n3_83454, T6_83453) + 15.0); Value P15_83464 = ({ const Value t196811[] = {K2_83451, i_83452, T6_83453, Value(x_83463)}; call(G.at9_3139, undefined, t196811, uint32_t(4)); }); Value R6_83465 = ({ Value t196812 = get(T6_83453, NM(484), SITE(124280)); f2996(K2_83451, P15_83464, t196812, 0.0, 8.5, get(i_83452, NM(516), SITE(124281))); });
(void)({ const Value t196813 = R6_83465; invoke(t196813, NM(158), SITE(124282), nullptr, uint32_t(0)); });
{ double j_83466 = 0.0;
for (; (j_83466 < 4.0); (j_83466 = (j_83466 + 1.0))) {
(void)({ const Value t196815 = K2_83451; ({ const Value t196816[] = {(home2_83457 ? TX(1613) : (less(({ const Value t196817 = T6_83453; ({ const Value t196818[] = {Value(9.0)}; invoke(t196817, NM(61), SITE(124283), t196818, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1613) : TX(1145))), Value(({ double t196819 = (num(add(get(i_83452, NM(103), SITE(124284)), Value(x_83463))) - 5.0); (t196819 + (j_83466 * 3.2)); })), get(i_83452, NM(522), SITE(124285)), made(SHAPE(2053), {Value((truthy(double(i32(j_83466) & i32(1.0))) ? (-1.0) : 1.0)), ({ Value t196820 = get(K2_83451, NM(507), SITE(124286)); add(t196820, Value(j_83466)); }), Value(((j_83466 == 2.0) ? 0.8 : 0.1)), TX(13075), Value(double(i32(j_83466) & i32(3.0)))})}; invoke(t196815, NM(1161), SITE(124287), t196816, uint32_t(4)); }); });
} }
(void)({ const Value t196821 = R6_83465; invoke(t196821, NM(149), SITE(124288), nullptr, uint32_t(0)); });
}
{ double e_83467 = 0.0;
for (; (e_83467 < n3_83454); (e_83467 = (e_83467 + 1.0))) {
{
Value P15_83468 = ({ const Value t196823[] = {K2_83451, i_83452, T6_83453, Value(f13734(e_83467, n3_83454, T6_83453))}; call(G.at9_3139, undefined, t196823, uint32_t(4)); });
if (truthy(({ const bool t196826 = less(({ const Value t196824 = T6_83453; ({ const Value t196825[] = {Value((40.0 + e_83467))}; invoke(t196824, NM(61), SITE(124289), t196825, uint32_t(1)); }); }), Value(0.24), 0); !t196826 ? Value(t196826) : Value(e_83467); }))) { (void)({ const Value t196827[] = {K2_83451, P15_83468, get(T6_83453, NM(484), SITE(124290)), ({ Value t196828 = get(i_83452, NM(516), SITE(124291)); add(t196828, Value(e_83467)); }), made(SHAPE(524), {Value((-3.0)), Value(6.2), lit8_83455, Value(false)})}; call(G.tinhouse_7691, undefined, t196827, uint32_t(5)); });
 } else { (void)({ const Value t196829[] = {K2_83451, P15_83468, get(T6_83453, NM(484), SITE(124292)), ({ Value t196830 = get(i_83452, NM(516), SITE(124293)); add(t196830, Value((e_83467 * 3.0))); }), made(SHAPE(2054), {Value((2.1 + (0.7 * num(({ const Value t196831 = T6_83453; ({ const Value t196832[] = {Value((50.0 + e_83467))}; invoke(t196831, NM(61), SITE(124294), t196832, uint32_t(1)); }); }))))), (less(({ const Value t196833 = T6_83453; ({ const Value t196834[] = {Value((60.0 + e_83467))}; invoke(t196833, NM(61), SITE(124295), t196834, uint32_t(1)); }); }), Value(0.6), 0) ? wall6_83456 : ({ 0.0; undefined; })), lit8_83455})}; call(G.rondavel_7690, undefined, t196829, uint32_t(5)); });
 }
}
} }
Value Q6_83459 = ({ const Value t196835[] = {K2_83451, i_83452, T6_83453, Value((f13734(0.0, n3_83454, T6_83453) - 6.0))}; call(G.at9_3139, undefined, t196835, uint32_t(4)); });
if (less(({ const Value t196836 = T6_83453; ({ const Value t196837[] = {Value(3.0)}; invoke(t196836, NM(61), SITE(124296), t196837, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)f2995(K2_83451, Q6_83459, get(T6_83453, NM(484), SITE(124297)), 0.0, MISSING);
} else {
(void)({ double t196839 = (num(({ Value t196838 = get(i_83452, NM(103), SITE(124298)); add(t196838, Value(f13734(0.0, n3_83454, T6_83453))); })) - 7.0); Value t196840 = get(i_83452, NM(522), SITE(124299)); Value t196841 = get(i_83452, NM(516), SITE(124300)); f3001(K2_83451, TX(13076), Value(t196839), t196840, Value(7.0), t196841, get(T6_83453, NM(484), SITE(124301)), undefined, undefined); });
}
Value W9_83460 = ({ const Value t196842[] = {K2_83451, i_83452, T6_83453, Value((f13734(1.0, n3_83454, T6_83453) - 3.6))}; call(G.at9_3139, undefined, t196842, uint32_t(4)); });
(void)({ const Value t196843[] = {K2_83451, ({ const Value t196844[] = {K2_83451, get(i_83452, NM(516), SITE(124302)), Value(0.0)}; call(G.day10_3102, undefined, t196844, uint32_t(3)); }), Value(function(w13735, "", 0, {W9_83460, T6_83453, i_83452}, 2))}; call(G.show_3104, undefined, t196843, uint32_t(3)); });
Value nite_83461 = ({ const Value t196845[] = {K2_83451, get(i_83452, NM(516), SITE(124303))}; call(G.lamp4_3103, undefined, t196845, uint32_t(2)); });
(void)({ const Value t196846[] = {K2_83451, nite_83461, Value(function(w13736, "", 0, {K2_83451, i_83452, T6_83453, Value(n3_83454)}, 2))}; call(G.show_3104, undefined, t196846, uint32_t(3)); });
(void)({ const Value t196847[] = {K2_83451, Value((1.0 - num(nite_83461))), Value(function(w13737, "", 0, {K2_83451, i_83452, Value(n3_83454), T6_83453}, 2))}; call(G.show_3104, undefined, t196847, uint32_t(3)); });
return undefined;
}
// function 100197
Value w13830(const Call& c) { (void)c;   const Value K2_83961 = c.fn->held_()[0]; const Value i_83962 = c.fn->held_()[1];   
return ({ const Value t198598 = get(K2_83961, NM(515), SITE(125511)); ({ const Value t198599[] = {get(i_83962, NM(103), SITE(125512))}; invoke(t198598, NM(42), SITE(125513), t198599, uint32_t(1)); }); });
}
// lanterns 100663
Value w13895(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84184 = c[0]; 
const Value t199191 = S44_84184; needObject(t199191); Value P15_84185 = get(t199191, NM(887), SITE(125845)); Value mat5_84186 = get(t199191, NM(484), SITE(125846)); Value K2_84187 = get(t199191, NM(1204), SITE(125847));
(void)({ const Value t199192 = P15_84185; ({ const Value t199193[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(2.4)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(2.4)})}), listed({listed({Value((-2.0)), Value(2.35)}), listed({Value(2.0), Value(2.35)})})}), get(S44_84184, NM(53), SITE(125848)), get(S44_84184, NM(407), SITE(125849))}; invoke(t199192, NM(210), SITE(125850), t199193, uint32_t(3)); }); });
{ double e_84188 = 0.0;
for (; (e_84188 < 5.0); (e_84188 = (e_84188 + 1.0))) {
{
double x_84189 = ((-1.5) + (e_84188 * 0.76)); double h4_84190 = (1.9 - (0.28 * double(i32(e_84188) & i32(1.0)))); Value q2_84191 = ({ Value t199195 = listed({listed({Value(206.0), Value(164.0), Value(84.0)}), listed({Value(186.0), Value(120.0), Value(74.0)}), listed({Value(120.0), Value(150.0), Value(150.0)})}); element(t199195, Jmod(e_84188, 3.0)); });
(void)({ const Value t199196 = P15_84185; ({ const Value t199197[] = {listed({listed({listed({Value(x_84189), Value(2.35)}), listed({Value(x_84189), Value((h4_84190 + 0.26))})})}), get(S44_84184, NM(190), SITE(125851)), Value(0.8)}; invoke(t199196, NM(210), SITE(125852), t199197, uint32_t(3)); }); });
(void)({ const Value t199198 = P15_84185; ({ const Value t199199[] = {listed({listed({Value((x_84189 - 0.09)), Value((h4_84190 - 0.3))}), listed({Value((x_84189 - 0.2)), Value(h4_84190)}), listed({Value((x_84189 - 0.1)), Value((h4_84190 + 0.26))}), listed({Value((x_84189 + 0.1)), Value((h4_84190 + 0.26))}), listed({Value((x_84189 + 0.2)), Value(h4_84190)}), listed({Value((x_84189 + 0.09)), Value((h4_84190 - 0.3))})}), ({ const Value t199200 = K2_84187; ({ const Value t199201[] = {({ const Value t199202 = K2_84187; ({ const Value t199203[] = {({ const Value t199204 = get(K2_84187, NM(207), SITE(125853)); ({ const Value t199205[] = {q2_84191}; invoke(t199204, NM(193), SITE(125854), t199205, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(({ double t199206 = (0.8 * num(get(S44_84184, NM(66), SITE(125855)))); (t199206 * num(get(S44_84184, NM(143), SITE(125856)))); }))}; invoke(t199202, NM(480), SITE(125857), t199203, uint32_t(3)); }); })}; invoke(t199200, NM(479), SITE(125858), t199201, uint32_t(1)); }); })}; invoke(t199198, NM(487), SITE(125859), t199199, uint32_t(2)); }); });
if (less(get(S44_84184, NM(66), SITE(125860)), Value(0.03), 1)) {
(void)({ const Value t199207[] = {K2_84187, ({ const Value t199208 = P15_84185; ({ const Value t199209[] = {Value(x_84189)}; invoke(t199208, NM(481), SITE(125861), t199209, uint32_t(1)); }); }), ({ const Value t199210 = P15_84185; ({ const Value t199211[] = {Value(h4_84190)}; invoke(t199210, NM(485), SITE(125862), t199211, uint32_t(1)); }); }), Value((1.3 * num(get(S44_84184, NM(302), SITE(125863))))), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t199212 = (0.34 * num(get(S44_84184, NM(66), SITE(125864)))); (t199212 * num(get(S44_84184, NM(143), SITE(125865)))); }))}; call(G.glow2_2848, undefined, t199207, uint32_t(6)); });
}
}
} }
(void)({ const Value t199213 = S44_84184; ({ const Value t199214[] = {Value(function(w13896, "", 0, {P15_84185, mat5_84186, S44_84184}, 2))}; invoke(t199213, NM(233), SITE(125866), t199214, uint32_t(1)); }); });
(void)({ const Value t199215[] = {S44_84184, Value(0.0), Value(3.8), Value(0.5)}; call(G.board5_3165, undefined, t199215, uint32_t(4)); });
(void)({ const Value t199216[] = {S44_84184, Value(2.5)}; call(G.seller_3174, undefined, t199216, uint32_t(2)); });
(void)({ const Value t199217[] = {S44_84184, listed({Value((-0.6))})}; call(G.buyers_3175, undefined, t199217, uint32_t(2)); });
return undefined;
}
// function 100866
Value w13917(const Call& c) { (void)c;   const Value K2_84253 = c.fn->held_()[0];  Value q2_84254 = c[0]; 
return ({ const Value t199420 = K2_84253; ({ const Value t199421[] = {({ const Value t199422 = K2_84253; ({ const Value t199423[] = {({ const Value t199424 = get(K2_84253, NM(207), SITE(125987)); ({ const Value t199425[] = {q2_84254}; invoke(t199424, NM(193), SITE(125988), t199425, uint32_t(1)); }); }), get(get(K2_84253, NM(207), SITE(125989)), NM(104), SITE(125990)), Value(0.14)}; invoke(t199422, NM(480), SITE(125991), t199423, uint32_t(3)); }); })}; invoke(t199420, NM(479), SITE(125992), t199421, uint32_t(1)); }); });
}
// lines 100891
Value w13924(const Call& c) { (void)c;   const Value c2_84265 = c.fn->held_()[0]; const Value X_84266 = c.fn->held_()[1]; const Value Y_84267 = c.fn->held_()[2]; const Value ink2_84263 = c.fn->held_()[3]; const Value x_84260 = c.fn->held_()[4]; const Value m3_84262 = c.fn->held_()[5]; const Value dir_84264 = c.fn->held_()[6]; const Value y_84261 = c.fn->held_()[7];  Value l_84274 = c[0]; Value col_84275 = c[1]; Value w_84276 = c[2]; 
(void)({ const Value t199452 = c2_84265; invoke(t199452, NM(119), SITE(126014), nullptr, uint32_t(0)); });
for (Walk t199453(l_84274); t199453.next();) { Value q2_84278 = t199453.now();
{ double i_84279 = 0.0;
for (; ({ double t199455 = i_84279; less(Value(t199455), lengthOf(q2_84278, SITE(126015)), 0); }); (i_84279 = (i_84279 + 1.0))) {
(void)({ const Value t199456 = c2_84265; const Value t199457 = element(t199456, (truthy(i_84279) ? TX(257) : TX(258))); ({ const Value t199458[] = {f13921(element(element(q2_84278, i_84279), 0.0), x_84260, m3_84262, dir_84264), Value(f13922(element(element(q2_84278, i_84279), 1.0), y_84261, m3_84262))}; call(t199457, t199456, t199458, uint32_t(2)); }); });
} }
}
(void)({ const Value t199460 = ({ const Value t199459 = col_84275; truthy(t199459) ? t199459 : ink2_84263; }); set(c2_84265, NM(289), t199460, SITE(126016)); t199460; });
Value o_84277 = get(c2_84265, NM(290), SITE(126017));
(void)({ const Value t199462 = ({ const Value t199461 = w_84276; truthy(t199461) ? t199461 : o_84277; }); set(c2_84265, NM(290), t199462, SITE(126018)); t199462; });
(void)({ const Value t199463 = c2_84265; invoke(t199463, NM(291), SITE(126019), nullptr, uint32_t(0)); });
(void)({ const Value t199464 = o_84277; set(c2_84265, NM(290), t199464, SITE(126020)); t199464; });
return undefined;
}
// w 102044
double f14014(Value v_84752, double full_84712) { 
return (({ double t200310 = ({ double t200309 = (1.3 + (1.5 * num(v_84752))); (t200309 + (less(v_84752, Value(0.36), 1) ? 0.7 : 0.0)); }); (t200310 + (less(v_84752, Value(0.7), 1) ? 0.9 : 0.0)); }) * full_84712);
}
// fleet 102458
Value w14040(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85040 = c[0]; Value i_85041 = c[1]; Value T6_85042 = c[2]; 
const Value t201244 = T6_85042; needObject(t201244); Value r4_85043 = get(t201244, NM(61), SITE(127032)); const Value t201245 = K2_85040; needObject(t201245); Value c2_85044 = get(t201245, NM(186), SITE(127033)); Value css12_85045 = get(t201245, NM(479), SITE(127034)); Value L5_85046 = get(t201245, NM(207), SITE(127035)); double n3_85047 = 5.0;
{ double j_85048 = 0.0;
for (; (j_85048 < n3_85047); (j_85048 = (j_85048 + 1.0))) {
{
Value z_85049 = ({ Value t201247 = get(i_85041, NM(522), SITE(127036)); add(t201247, Value((truthy(double(i32(j_85048) & i32(1.0))) ? (-22.0) : 8.0))); }); double m3_85050 = ({ Value t201248 = get(K2_85040, NM(116), SITE(127037)); (num(t201248) / num(add(z_85049, get(K2_85040, NM(517), SITE(127038))))); }); Value P15_85051 = ({ const Value t201249[] = {K2_85040, ({ const Value t201250 = K2_85040; ({ const Value t201251[] = {({ Value t201254 = ({ Value t201252 = get(i_85041, NM(103), SITE(127039)); add(t201252, Value(((j_85048 - (n3_85047 / 2.0)) * 21.0))); }); add(t201254, Value((6.0 * num(({ const Value t201253[] = {Value(j_85048)}; call(r4_85043, undefined, t201253, uint32_t(1)); }))))); }), z_85049}; invoke(t201250, NM(523), SITE(127040), t201251, uint32_t(2)); }); }), ({ Value t201258 = ({ const Value t201255 = K2_85040; ({ const Value t201256[] = {Value(0.0), z_85049}; invoke(t201255, NM(524), SITE(127041), t201256, uint32_t(2)); }); }); add(t201258, Value((std::sin(({ double t201257 = (num(get(K2_85040, NM(507), SITE(127042))) * 0.8); (t201257 + (j_85048 * 2.0)); })) * 0.5))); }), Value(m3_85050), get(T6_85042, NM(49), SITE(127043)), Value((less(({ const Value t201259[] = {Value((10.0 + j_85048))}; call(r4_85043, undefined, t201259, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3196, undefined, t201249, uint32_t(6)); });
(void)({ const double t201260 = 0.9; set(c2_85044, NM(290), Value(t201260), SITE(127044)); t201260; });
(void)({ const Value t201261[] = {K2_85040, ({ const Value t201262 = P15_85051; ({ const Value t201263[] = {Value(0.0)}; invoke(t201262, NM(481), SITE(127045), t201263, uint32_t(1)); }); }), ({ const Value t201264 = P15_85051; ({ const Value t201265[] = {Value(0.0)}; invoke(t201264, NM(485), SITE(127046), t201265, uint32_t(1)); }); }), Value((13.0 * m3_85050)), Value((0.8 * m3_85050))}; call(G.mirrorOf_3253, undefined, t201261, uint32_t(5)); });
(void)({ const Value t201266 = P15_85051; ({ const Value t201267[] = {listed({listed({Value((-7.4)), Value(2.4)}), listed({Value((-6.8)), Value(0.0), Value((-5.0)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(6.6), Value(0.4), Value(8.4), Value(3.2)}), listed({Value(5.4), Value(1.9)}), listed({Value((-5.0)), Value(1.7)})}), ({ const Value t201268 = T6_85042; ({ const Value t201269[] = {({ Value t201271 = listed({listed({Value(60.0), Value(112.0), Value(150.0)}), listed({Value(64.0), Value(128.0), Value(120.0)}), listed({Value(52.0), Value(92.0), Value(138.0)})}); element(t201271, double(i32((num(({ const Value t201270[] = {Value((20.0 + j_85048))}; call(r4_85043, undefined, t201270, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t201268, NM(484), SITE(127047), t201269, uint32_t(1)); }); })}; invoke(t201266, NM(722), SITE(127048), t201267, uint32_t(2)); }); });
(void)({ const Value t201272 = P15_85051; ({ const Value t201273[] = {listed({listed({listed({Value((-7.2)), Value(1.9)}), listed({Value((-5.0)), Value(1.3)}), listed({Value(5.0), Value(1.4)}), listed({Value(7.8), Value(2.6)})})}), ({ const Value t201274 = T6_85042; ({ const Value t201275[] = {listed({Value(192.0), Value(70.0), Value(54.0)})}; invoke(t201274, NM(484), SITE(127049), t201275, uint32_t(1)); }); }), Value(Jmax(1.1, (0.24 * m3_85050)))}; invoke(t201272, NM(210), SITE(127050), t201273, uint32_t(3)); }); });
(void)({ const Value t201276 = P15_85051; ({ const Value t201277[] = {Value((-4.8)), Value(1.7), Value(3.6), Value(2.4), ({ const Value t201278 = T6_85042; ({ const Value t201279[] = {listed({Value(196.0), Value(176.0), Value(120.0)})}; invoke(t201278, NM(484), SITE(127051), t201279, uint32_t(1)); }); })}; invoke(t201276, NM(488), SITE(127052), t201277, uint32_t(5)); }); });
(void)({ const Value t201280 = P15_85051; ({ const Value t201281[] = {Value((-5.2)), Value(4.0), Value(4.4), Value(0.25), ({ const Value t201282 = T6_85042; ({ const Value t201283[] = {listed({Value(150.0), Value(80.0), Value(60.0)})}; invoke(t201282, NM(484), SITE(127053), t201283, uint32_t(1)); }); })}; invoke(t201280, NM(488), SITE(127054), t201281, uint32_t(5)); }); });
(void)({ const Value t201284 = P15_85051; ({ const Value t201285[] = {Value((-4.3)), Value(2.7), Value(1.0), Value(0.8), ({ const Value t201286[] = {K2_85040, Value(0.1), G.KEROSENE_3241}; call(G.pane7_3195, undefined, t201286, uint32_t(3)); })}; invoke(t201284, NM(488), SITE(127055), t201285, uint32_t(5)); }); });
(void)({ const Value t201287 = P15_85051; ({ const Value t201288[] = {Value((-2.9)), Value(2.7), Value(1.0), Value(0.8), ({ const Value t201289[] = {K2_85040, Value(0.1), G.KEROSENE_3241}; call(G.pane7_3195, undefined, t201289, uint32_t(3)); })}; invoke(t201287, NM(488), SITE(127056), t201288, uint32_t(5)); }); });
(void)({ const Value t201290 = P15_85051; ({ const Value t201291[] = {listed({listed({listed({Value(1.0), Value(1.6)}), listed({Value(1.0), Value(8.4)})}), listed({listed({Value(1.0), Value(7.6)}), listed({Value(7.6), Value(3.0)})}), listed({listed({Value(1.0), Value(7.6)}), listed({Value((-5.0)), Value(4.2)})}), listed({listed({Value(1.0), Value(3.0)}), listed({Value(5.4), Value(6.0)})})}), null, Value(0.8)}; invoke(t201290, NM(210), SITE(127057), t201291, uint32_t(3)); }); });
(void)({ const Value t201292 = P15_85051; ({ const Value t201293[] = {listed({listed({Value(1.0), Value(8.4)}), listed({Value(1.0), Value(7.4)}), listed({Value((2.4 + (0.2 * std::sin(({ double t201294 = (num(get(K2_85040, NM(507), SITE(127058))) * 3.0); (t201294 + j_85048); }))))), Value(7.7)}), listed({Value(2.4), Value(8.3)})}), ({ const Value t201295 = T6_85042; ({ const Value t201296[] = {listed({Value(200.0), Value(52.0), Value(44.0)})}; invoke(t201295, NM(484), SITE(127059), t201296, uint32_t(1)); }); }), Value(false)}; invoke(t201292, NM(487), SITE(127060), t201293, uint32_t(3)); }); });
(void)({ const Value t201297 = P15_85051; ({ const Value t201298[] = {Value(6.6), Value(1.9), Value(0.26), ({ const Value t201299 = T6_85042; ({ const Value t201300[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t201299, NM(484), SITE(127061), t201300, uint32_t(1)); }); })}; invoke(t201297, NM(349), SITE(127062), t201298, uint32_t(4)); }); });
(void)({ const Value t201301 = P15_85051; ({ const Value t201302[] = {Value(6.7), Value(1.9), Value(0.12), ({ const Value t201303 = T6_85042; ({ const Value t201304[] = {listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t201303, NM(484), SITE(127063), t201304, uint32_t(1)); }); }), Value(false)}; invoke(t201301, NM(349), SITE(127064), t201302, uint32_t(5)); }); });
if (less(get(L5_85046, NM(65), SITE(127065)), Value(0.01), 1)) {
(void)({ const Value t201305[] = {K2_85040, P15_85051, listed({listed({Value((-3.0)), Value(4.5)}), listed({Value(1.0), Value(6.4)})}), (truthy(Jmod(j_85048, 2.0)) ? G.WARM15_3187 : get(G.NEON3_3191, NM(97), SITE(127066))), Value(1.0), Value(2.4)}; call(G.lampRow_3256, undefined, t201305, uint32_t(6)); });
}
}
} }
{ double j_85052 = 0.0;
for (; (j_85052 < 3.0); (j_85052 = (j_85052 + 1.0))) {
{
double z_85053 = (num(get(i_85041, NM(522), SITE(127067))) - 45.0); Value P15_85054 = ({ const Value t201307[] = {K2_85040, ({ const Value t201308 = K2_85040; ({ const Value t201309[] = {Value(({ double t201312 = ({ double t201310 = (num(get(i_85041, NM(103), SITE(127068))) - 14.0); (t201310 + (j_85052 * 14.0)); }); (t201312 + (6.0 * std::sin(({ double t201311 = (num(get(K2_85040, NM(507), SITE(127069))) * 0.05); (t201311 + j_85052); })))); })), Value(z_85053)}; invoke(t201308, NM(523), SITE(127070), t201309, uint32_t(2)); }); }), ({ const Value t201313 = K2_85040; ({ const Value t201314[] = {Value(0.0), Value(z_85053)}; invoke(t201313, NM(524), SITE(127071), t201314, uint32_t(2)); }); }), Value(({ Value t201315 = get(K2_85040, NM(116), SITE(127072)); (num(t201315) / num(add(Value(z_85053), get(K2_85040, NM(517), SITE(127073))))); })), get(T6_85042, NM(49), SITE(127074))}; call(G.pen5_3196, undefined, t201307, uint32_t(5)); });
(void)({ const Value t201316 = P15_85054; ({ const Value t201317[] = {listed({listed({Value((-1.0)), Value(0.8)}), listed({Value((-1.0)), Value((-0.1)), Value(0.0), Value((-0.1))}), listed({Value(1.0), Value((-0.1)), Value(1.0), Value(0.8)})}), ({ const Value t201318 = T6_85042; ({ const Value t201319[] = {listed({Value(172.0), Value(136.0), Value(92.0)})}; invoke(t201318, NM(484), SITE(127075), t201319, uint32_t(1)); }); })}; invoke(t201316, NM(722), SITE(127076), t201317, uint32_t(2)); }); });
}
} }
(void)({ css12_85045; undefined; });
return undefined;
}
// squid 102483
Value w14041(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85055 = c[0]; Value i_85056 = c[1]; Value T6_85057 = c[2]; 
const Value t201320 = K2_85055; needObject(t201320); Value c2_85058 = get(t201320, NM(186), SITE(127077)); Value css12_85059 = get(t201320, NM(479), SITE(127078)); Value L5_85060 = get(t201320, NM(207), SITE(127079)); const Value t201321 = T6_85057; needObject(t201321); Value r4_85061 = get(t201321, NM(61), SITE(127080)); Value y_85062 = ({ const Value t201322 = K2_85055; ({ const Value t201323[] = {Value(0.0), get(i_85056, NM(522), SITE(127081))}; invoke(t201322, NM(524), SITE(127082), t201323, uint32_t(2)); }); }); double n3_85063 = 6.0;
{ double j_85064 = 0.0;
for (; (j_85064 < n3_85063); (j_85064 = (j_85064 + 1.0))) {
{
Value x_85065 = ({ Value t201328 = get(T6_85057, NM(481), SITE(127083)); add(t201328, Value(({ double t201327 = ({ double t201326 = ((j_85064 - (n3_85063 / 2.0)) * 240.0); (t201326 + (160.0 * num(({ const Value t201325[] = {Value(j_85064)}; call(r4_85061, undefined, t201325, uint32_t(1)); })))); }); (t201327 * num(get(T6_85057, NM(302), SITE(127084)))); }))); });
if (less(get(L5_85060, NM(65), SITE(127085)), Value(0.9), 0)) {
{
(void)({ const Value t201331 = ({ const Value t201329 = T6_85057; ({ const Value t201330[] = {listed({Value(86.0), Value(100.0), Value(110.0)})}; invoke(t201329, NM(484), SITE(127086), t201330, uint32_t(1)); }); }); set(c2_85058, NM(27), t201331, SITE(127087)); t201331; });
(void)({ const Value t201332 = c2_85058; ({ const Value t201333[] = {Value((num(x_85065) - 2.4)), Value((num(y_85062) - 1.6)), Value(4.8), Value(1.8)}; invoke(t201332, NM(46), SITE(127088), t201333, uint32_t(4)); }); });
(void)({ const Value t201334 = c2_85058; ({ const Value t201335[] = {Value((num(x_85065) - 1.0)), Value((num(y_85062) - 3.4)), Value(1.0), Value(2.0)}; invoke(t201334, NM(46), SITE(127089), t201335, uint32_t(4)); }); });
}
}
if (less(get(L5_85060, NM(65), SITE(127090)), Value(0.01), 0)) {
continue;
}
(void)({ const Value t201336[] = {K2_85055, x_85065, Value((num(y_85062) - 2.0)), Value(30.0), (less(({ const Value t201337[] = {Value((10.0 + j_85064))}; call(r4_85061, undefined, t201337, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(120.0), Value(255.0), Value(190.0)}) : listed({Value(220.0), Value(240.0), Value(255.0)})), Value((0.5 * num(get(L5_85060, NM(65), SITE(127091)))))}; call(G.glow3_3197, undefined, t201336, uint32_t(6)); });
(void)({ const Value t201339 = ({ const Value t201338[] = {listed({Value(226.0), Value(255.0), Value(240.0)}), get(L5_85060, NM(65), SITE(127092))}; call(css12_85059, undefined, t201338, uint32_t(2)); }); set(c2_85058, NM(27), t201339, SITE(127093)); t201339; });
(void)({ const Value t201340 = c2_85058; ({ const Value t201341[] = {Value((num(x_85065) - 1.8)), Value((num(y_85062) - 2.4)), Value(3.6), Value(1.8)}; invoke(t201340, NM(46), SITE(127094), t201341, uint32_t(4)); }); });
(void)({ const Value t201343 = ({ const Value t201342[] = {listed({Value(120.0), Value(255.0), Value(190.0)}), Value((0.26 * num(get(L5_85060, NM(65), SITE(127095)))))}; call(css12_85059, undefined, t201342, uint32_t(2)); }); set(c2_85058, NM(27), t201343, SITE(127096)); t201343; });
(void)({ const Value t201344 = c2_85058; ({ const Value t201345[] = {Value((num(x_85065) - 0.8)), add(y_85062, Value(0.6)), Value(1.6), Value(9.0)}; invoke(t201344, NM(46), SITE(127097), t201345, uint32_t(4)); }); });
}
} }
return undefined;
}
// oilpalm 103659
Value w14125(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t203233[] = {Value(6.0), ({ const Value t203234[] = {G.oilpalm_3280}; call(G.mid3_3226, undefined, t203234, uint32_t(1)); })}; call(G.set7_3203, undefined, t203233, uint32_t(2)); });
}
// function 104761
Value w14180(const Call& c) { (void)c;     Value __86160 = c[0]; Value e_86161 = c[1]; 
return listed({listed({Value(((-19.0) + (num(e_86161) * 2.92))), Value(0.0)}), listed({Value(((-19.0) + (num(e_86161) * 2.92))), Value(2.6)})});
}
// teapickers 105099
Value w14208(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86399 = c[0]; Value q2_86400 = c[1]; Value T6_86401 = c[2]; 
double n3_86402 = (5.0 + double(i32((num(({ const Value t205249 = T6_86401; ({ const Value t205250[] = {Value(1.0)}; invoke(t205249, NM(61), SITE(129585), t205250, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value f3_86403 = get(T6_86401, NM(204), SITE(129586)); const Value t205251 = K2_86399; needObject(t205251); Value c2_86404 = get(t205251, NM(186), SITE(129587));
{ double j_86405 = 0.0;
for (; (j_86405 < n3_86402); (j_86405 = (j_86405 + 1.0))) {
{
Value X_86406 = ({ Value t205256 = ({ Value t205253 = get(q2_86400, NM(103), SITE(129588)); add(t205253, Value(((j_86405 - (n3_86402 / 2.0)) * 2.3))); }); add(t205256, Value((0.7 * num(({ const Value t205254 = T6_86401; ({ const Value t205255[] = {Value((3.0 + j_86405))}; invoke(t205254, NM(61), SITE(129589), t205255, uint32_t(1)); }); }))))); }); Value z_86407 = ({ Value t205257 = get(q2_86400, NM(522), SITE(129590)); add(t205257, Value((Jmod(j_86405, 3.0) * 0.9))); });
(void)({ const Value t205258 = K2_86399; ({ const Value t205259[] = {X_86406, z_86407, ({ Obj* t205260 = object(4); copyInto(t205260, ({ const Value t205261 = K2_86399; ({ const Value t205262[] = {Value(({ double t205263 = (num(get(q2_86400, NM(532), SITE(129591))) * 3.0); (t205263 + j_86405); }))}; invoke(t205261, NM(578), SITE(129592), t205262, uint32_t(1)); }); })); t205260->put(NM(361), ((std::sin(({ double t205264 = (num(get(K2_86399, NM(507), SITE(129593))) * 0.3); (t205264 + (j_86405 * 2.0)); })) > 0.8) ? TX(509) : TX(1079))); t205260->put(NM(370), Value((truthy(Jmod(j_86405, 4.0)) ? 1.0 : (-1.0)))); t205260->put(NM(152), Value(0.96)); Value{t205260}; })}; invoke(t205258, NM(579), SITE(129594), t205259, uint32_t(3)); }); });
const Value t205266 = listOf(({ const Value t205265[] = {K2_86399, X_86406, z_86407}; call(G.foot4_3247, undefined, t205265, uint32_t(3)); })); Value x_86408 = element(t205266, 0.0); Value y_86409 = element(t205266, 1.0); Value m3_86410 = element(t205266, 2.0); Value P15_86411 = ({ const Value t205267[] = {K2_86399, x_86408, y_86409, m3_86410, get(T6_86401, NM(190), SITE(129595)), Value((truthy(Jmod(j_86405, 4.0)) ? 1.0 : (-1.0)))}; call(G.pen5_3196, undefined, t205267, uint32_t(6)); });
if (less(m3_86410, Value(3.0), 1)) {
{
(void)({ const Value t205268 = P15_86411; ({ const Value t205269[] = {listed({listed({Value((-0.62)), Value(0.82)}), listed({Value((-0.7)), Value(1.42)}), listed({Value((-0.22)), Value(1.42)}), listed({Value((-0.28)), Value(0.82)})}), ({ const Value t205270[] = {listed({Value(184.0), Value(150.0), Value(100.0)})}; call(f3_86403, undefined, t205270, uint32_t(1)); })}; invoke(t205268, NM(487), SITE(129596), t205269, uint32_t(2)); }); });
(void)({ const Value t205271 = P15_86411; ({ const Value t205272[] = {({ const Value t205273[] = {({ Value t205274 = get(q2_86400, NM(532), SITE(129597)); add(t205274, Value(j_86405)); }), Value((-0.45)), Value(1.46), Value(0.27), Value(0.13), Value(9.0), Value(0.3)}; call(G.blob2_3209, undefined, t205273, uint32_t(7)); }), ({ const Value t205275[] = {listed({Value(144.0), Value(168.0), Value(102.0)})}; call(f3_86403, undefined, t205275, uint32_t(1)); })}; invoke(t205271, NM(487), SITE(129598), t205272, uint32_t(2)); }); });
(void)({ const Value t205276[] = {K2_86399, add(x_86408, Value(({ double t205277 = (0.1 * num(m3_86410)); (t205277 * num(get(P15_86411, NM(370), SITE(129599)))); }))), y_86409, m3_86410, Value(1.7), Value(0.27), z_86407}; call(G.cone4_3245, undefined, t205276, uint32_t(7)); });
}
}
}
} }
(void)({ const Value t205278 = c2_86404; invoke(t205278, NM(119), SITE(129600), nullptr, uint32_t(0)); });
for (Walk t205279(listed({listed({Value((-0.5)), Value(0.75)}), listed({Value((-1.1)), Value(0.5)})})); t205279.next();) { const Value t205280 = listOf(t205279.now()); Value dz__86412 = element(t205280, 0.0); Value y02_86413 = element(t205280, 1.0);
{
Value z_86414 = add(get(q2_86400, NM(522), SITE(129601)), dz__86412);
{ double e_86415 = 0.0;
for (; (e_86415 < 30.0); (e_86415 = (e_86415 + 1.0))) {
{
const Value t205287 = listOf(({ const Value t205282[] = {K2_86399, ({ Value t205286 = ({ Value t205283 = get(q2_86400, NM(103), SITE(129602)); add(t205283, Value(((e_86415 - 15.0) * 0.8))); }); add(t205286, Value((0.2 * num(({ const Value t205284 = T6_86401; ({ const Value t205285[] = {Value(e_86415)}; invoke(t205284, NM(61), SITE(129603), t205285, uint32_t(1)); }); }))))); }), z_86414}; call(G.foot4_3247, undefined, t205282, uint32_t(3)); })); Value px3_86416 = element(t205287, 0.0); Value y_86417 = element(t205287, 1.0); Value m3_86418 = element(t205287, 2.0); double h4_86419 = (num(add(y02_86413, Value((0.12 * num(({ const Value t205288 = T6_86401; ({ const Value t205289[] = {Value((e_86415 + 40.0))}; invoke(t205288, NM(61), SITE(129604), t205289, uint32_t(1)); }); })))))) * num(m3_86418));
(void)({ const Value t205290 = c2_86404; ({ const Value t205291[] = {add(px3_86416, Value((0.52 * num(m3_86418)))), Value((num(y_86417) - (h4_86419 * 0.6)))}; invoke(t205290, NM(326), SITE(129605), t205291, uint32_t(2)); }); });
(void)({ const Value t205292 = c2_86404; ({ const Value t205293[] = {px3_86416, Value((num(y_86417) - (h4_86419 * 0.6))), Value((0.52 * num(m3_86418))), Value((h4_86419 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU42_3271)}; invoke(t205292, NM(324), SITE(129606), t205293, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t205295 = ({ const Value t205294[] = {listed({Value(113.0), Value(136.0), Value(80.0)})}; call(f3_86403, undefined, t205294, uint32_t(1)); }); set(c2_86404, NM(27), t205295, SITE(129607)); t205295; });
(void)({ const Value t205296 = c2_86404; invoke(t205296, NM(204), SITE(129608), nullptr, uint32_t(0)); });
return undefined;
}
// function 105404
Value w14239(const Call& c) { Globals& G = *now_; (void)c;     Value s2_86607 = c[0]; 
return ({ const Value t205816[] = {add(s2_86607, Value(40.0))}; call(G.palm4_3211, undefined, t205816, uint32_t(1)); });
}
// beachhuts 105921
Value w14260(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86734 = c[0]; Value i_86735 = c[1]; Value T6_86736 = c[2]; 
double n3_86737 = 9.0; Value P15_86738 = ({ const Value t206024[] = {K2_86734, get(T6_86736, NM(481), SITE(130047)), add(get(T6_86736, NM(8), SITE(130048)), Value(1.0)), get(T6_86736, NM(302), SITE(130049)), get(T6_86736, NM(49), SITE(130050))}; call(G.pen5_3196, undefined, t206024, uint32_t(5)); }); Value col_86739 = listed({listed({Value(196.0), Value(58.0), Value(48.0)}), listed({Value(232.0), Value(186.0), Value(62.0)}), listed({Value(52.0), Value(104.0), Value(160.0)}), listed({Value(72.0), Value(138.0), Value(98.0)}), listed({Value(226.0), Value(122.0), Value(56.0)}), listed({Value(230.0), Value(226.0), Value(210.0)})});
(void)({ const double t206025 = 0.9; set(get(K2_86734, NM(186), SITE(130051)), NM(290), Value(t206025), SITE(130052)); t206025; });
{ double e_86740 = 0.0;
for (; (e_86740 < n3_86737); (e_86740 = (e_86740 + 1.0))) {
{
double a2_86741 = ((e_86740 - (n3_86737 / 2.0)) * 3.5); Value q2_86742 = ({ const Value t206027 = T6_86736; ({ const Value t206028[] = {element(col_86739, Jmod(num(({ double t206029 = (e_86740 * 5.0); add(Value(t206029), get(i_86735, NM(516), SITE(130053))); })), 6.0))}; invoke(t206027, NM(484), SITE(130054), t206028, uint32_t(1)); }); });
(void)({ const Value t206030 = P15_86738; ({ const Value t206031[] = {listed({listed({listed({Value((a2_86741 + 0.2)), Value(0.0)}), listed({Value((a2_86741 + 0.2)), Value(0.7)})}), listed({listed({Value((a2_86741 + 2.2)), Value(0.0)}), listed({Value((a2_86741 + 2.2)), Value(0.7)})})}), ({ const Value t206032 = T6_86736; ({ const Value t206033[] = {listed({Value(120.0), Value(98.0), Value(78.0)})}; invoke(t206032, NM(484), SITE(130055), t206033, uint32_t(1)); }); }), Value(Jmax(1.0, (0.14 * num(get(T6_86736, NM(302), SITE(130056))))))}; invoke(t206030, NM(210), SITE(130057), t206031, uint32_t(3)); }); });
(void)({ const Value t206034 = P15_86738; ({ const Value t206035[] = {Value(a2_86741), Value(0.6), Value(2.4), Value(2.0), q2_86742}; invoke(t206034, NM(488), SITE(130058), t206035, uint32_t(5)); }); });
(void)({ const Value t206036 = P15_86738; ({ const Value t206037[] = {listed({listed({Value((a2_86741 - 0.2)), Value(2.5)}), listed({Value((a2_86741 + 1.2)), Value(3.6)}), listed({Value((a2_86741 + 2.6)), Value(2.5)})}), q2_86742}; invoke(t206036, NM(487), SITE(130059), t206037, uint32_t(2)); }); });
(void)({ const Value t206038 = P15_86738; ({ const Value t206039[] = {Value((a2_86741 + 0.8)), Value(0.6), Value(0.8), Value(1.6), ({ const Value t206040 = T6_86736; ({ const Value t206041[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; invoke(t206040, NM(484), SITE(130060), t206041, uint32_t(1)); }); })}; invoke(t206038, NM(488), SITE(130061), t206039, uint32_t(5)); }); });
(void)({ const Value t206042 = P15_86738; ({ const Value t206043[] = {listed({listed({listed({Value((a2_86741 + 0.7)), Value(0.6)}), listed({Value((a2_86741 + 0.3)), Value(0.0)})}), listed({listed({Value((a2_86741 + 1.7)), Value(0.6)}), listed({Value((a2_86741 + 1.4)), Value(0.0)})})}), ({ const Value t206044 = T6_86736; ({ const Value t206045[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; invoke(t206044, NM(484), SITE(130062), t206045, uint32_t(1)); }); }), Value(1.0)}; invoke(t206042, NM(210), SITE(130063), t206043, uint32_t(3)); }); });
}
} }
return undefined;
}
// clovemats 106759
Value w14347(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87349 = c[0]; Value q2_87350 = c[1]; Value T6_87351 = c[2]; 
Value P15_87352 = ({ const Value t207965[] = {K2_87349, get(T6_87351, NM(7), SITE(131225)), get(T6_87351, NM(8), SITE(131226)), get(T6_87351, NM(302), SITE(131227)), get(T6_87351, NM(190), SITE(131228))}; call(G.pen5_3196, undefined, t207965, uint32_t(5)); }); Value f3_87353 = get(T6_87351, NM(204), SITE(131229));
{ double e_87354 = 0.0;
for (; (e_87354 < 4.0); (e_87354 = (e_87354 + 1.0))) {
{
double a2_87355 = ((-5.0) + (e_87354 * 2.7));
(void)({ const Value t207967 = P15_87352; ({ const Value t207968[] = {listed({listed({Value(a2_87355), Value(0.0)}), listed({Value((a2_87355 + 0.5)), Value(0.34)}), listed({Value((a2_87355 + 2.7)), Value(0.34)}), listed({Value((a2_87355 + 2.3)), Value(0.0)})}), ({ const Value t207969[] = {listed({Value(206.0), Value(184.0), Value(134.0)})}; call(f3_87353, undefined, t207969, uint32_t(1)); })}; invoke(t207967, NM(487), SITE(131230), t207968, uint32_t(2)); }); });
(void)({ const Value t207970 = P15_87352; ({ const Value t207971[] = {listed({listed({Value((a2_87355 + 0.3)), Value(0.06)}), listed({Value((a2_87355 + 0.62)), Value(0.28)}), listed({Value((a2_87355 + 2.4)), Value(0.28)}), listed({Value((a2_87355 + 2.1)), Value(0.06)})}), ({ const Value t207972[] = {({ Value t207974 = listed({listed({Value(122.0), Value(58.0), Value(44.0)}), listed({Value(176.0), Value(88.0), Value(54.0)}), listed({Value(92.0), Value(62.0), Value(48.0)}), listed({Value(196.0), Value(128.0), Value(62.0)})}); element(t207974, Jmod(double(i32(num(({ double t207973 = e_87354; add(Value(t207973), get(q2_87350, NM(532), SITE(131231))); }))) & i32(255.0)), 4.0)); })}; call(f3_87353, undefined, t207972, uint32_t(1)); }), Value(false)}; invoke(t207970, NM(487), SITE(131232), t207971, uint32_t(3)); }); });
}
} }
(void)({ const Value t207975 = K2_87349; ({ const Value t207976[] = {Value((num(get(q2_87350, NM(103), SITE(131233))) - 2.4)), Value((num(get(q2_87350, NM(522), SITE(131234))) - 0.3)), ({ Obj* t207977 = object(3); copyInto(t207977, ({ const Value t207978 = K2_87349; ({ const Value t207979[] = {get(q2_87350, NM(532), SITE(131235))}; invoke(t207978, NM(578), SITE(131236), t207979, uint32_t(1)); }); })); t207977->put(NM(361), TX(1079)); t207977->put(NM(370), Value(1.0)); Value{t207977}; })}; invoke(t207975, NM(579), SITE(131237), t207976, uint32_t(3)); }); });
{ double e_87356 = 0.0;
for (; (e_87356 < 7.0); (e_87356 = (e_87356 + 1.0))) {
(void)({ const Value t207981 = P15_87352; ({ const Value t207982[] = {Value((6.6 + (Jmod(e_87356, 4.0) * 0.34))), Value((0.17 + (double(i32(e_87356) >> (u32(2.0) & 31)) * 0.3))), Value(0.18), ({ const Value t207983[] = {listed({Value(124.0), Value(131.0), Value(85.0)})}; call(f3_87353, undefined, t207983, uint32_t(1)); })}; invoke(t207981, NM(349), SITE(131238), t207982, uint32_t(4)); }); });
} }
(void)({ const Value t207984 = K2_87349; ({ const Value t207985[] = {add(get(q2_87350, NM(103), SITE(131239)), Value(8.6)), get(q2_87350, NM(522), SITE(131240)), ({ Obj* t207986 = object(4); copyInto(t207986, ({ const Value t207987 = K2_87349; ({ const Value t207988[] = {add(get(q2_87350, NM(532), SITE(131241)), Value(1.0))}; invoke(t207987, NM(578), SITE(131242), t207988, uint32_t(1)); }); })); t207986->put(NM(361), TX(1323)); t207986->put(NM(818), TX(1387)); t207986->put(NM(370), Value((-1.0))); Value{t207986}; })}; invoke(t207984, NM(579), SITE(131243), t207985, uint32_t(3)); }); });
return undefined;
}
// season 108102
Value w14421(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value leaf4_87581 = c[0]; Value d_87582 = c[1]; 
double k_87583 = Jround(num(d_87582));
if (equal(({ Value t208286; t208286 = ({ const Value t208287 = get(self, NM(3337), SITE(131370)); if (t208287.none()) goto L208285; get(t208287, NM(152), SITE(131371)); }); L208285: t208286; }), Value(k_87583))) {
return get(get(self, NM(3337), SITE(131372)), NM(117), SITE(131373));
}
Value g_87584 = ({ const Value t208288[] = {d_87582}; call(G.green3_3346, undefined, t208288, uint32_t(1)); }); Value l_87585 = ({ Obj* t208289 = object(1); copyInto(t208289, leaf4_87581); Value{t208289}; });
(void)f14422(TX(2570), listed({Value(172.0), Value(116.0), Value(66.0)}), MISSING, l_87585, g_87584);
(void)f14422(TX(13076), listed({Value(150.0), Value(132.0), Value(86.0)}), 0.8, l_87585, g_87584);
(void)f14422(TX(646), listed({Value(128.0), Value(120.0), Value(72.0)}), 0.8, l_87585, g_87584);
(void)f14422(TX(2229), listed({Value(146.0), Value(126.0), Value(88.0)}), 0.9, l_87585, g_87584);
(void)f14422(TX(2168), listed({Value(112.0), Value(116.0), Value(74.0)}), 0.6, l_87585, g_87584);
(void)f14422(TX(1983), listed({Value(150.0), Value(148.0), Value(84.0)}), 0.6, l_87585, g_87584);
(void)f14422(TX(13053), listed({Value(198.0), Value(170.0), Value(104.0)}), MISSING, l_87585, g_87584);
(void)f14422(TX(13212), listed({Value(140.0), Value(146.0), Value(78.0)}), 0.6, l_87585, g_87584);
(void)f14422(TX(13209), listed({Value(112.0), Value(118.0), Value(66.0)}), 0.5, l_87585, g_87584);
(void)f14422(TX(2569), listed({Value(188.0), Value(172.0), Value(108.0)}), MISSING, l_87585, g_87584);
(void)f14422(TX(13211), listed({Value(134.0), Value(122.0), Value(98.0)}), MISSING, l_87585, g_87584);
(void)f14422(TX(2016), listed({Value(150.0), Value(124.0), Value(84.0)}), MISSING, l_87585, g_87584);
(void)f14422(TX(24), listed({Value(150.0), Value(128.0), Value(80.0)}), 0.8, l_87585, g_87584);
if (truthy(get(l_87585, NM(1025), SITE(131374)))) {
(void)({ const Value t208291 = ({ const Value t208290[] = {listed({Value(204.0), Value(158.0), Value(94.0)}), listed({Value(142.0), Value(152.0), Value(78.0)}), g_87584}; call(G.rgb8_3347, undefined, t208290, uint32_t(3)); }); set(l_87585, NM(1025), t208291, SITE(131375)); t208291; });
}
if (truthy(({ const Value t208293 = ({ const Value t208292 = get(l_87585, NM(3338), SITE(131376)); !truthy(t208292) ? t208292 : Value(less(d_87582, Value(268.0), 1)); }); !truthy(t208293) ? t208293 : Value(less(d_87582, Value(322.0), 0)); }))) {
(void)({ const Value t208295 = ({ const Value t208294[] = {listed({Value(156.0), Value(130.0), Value(188.0)}), get(l_87585, NM(3338), SITE(131377)), Value(((std::fabs((num(d_87582) - 295.0)) / 27.0) * 0.5))}; call(G.rgb8_3347, undefined, t208294, uint32_t(3)); }); set(l_87585, NM(3338), t208295, SITE(131378)); t208295; });
}
(void)({ const Value t208296 = made(SHAPE(889), {Value(k_87583), l_87585}); set(self, NM(3337), t208296, SITE(131379)); t208296; });
return l_87585;
}
// roof6 108572
Value f14486(double a2_87805, double y_87806, double h4_87807, double k_87808, Value P15_87792, Value red_87796, Value rim4_87797, Value T6_87791, Value gold2_87795) { 
(void)({ const Value t208995 = P15_87792; ({ const Value t208996[] = {listed({listed({Value((-a2_87805)), Value(y_87806)}), listed({Value(((-a2_87805) + (h4_87807 * k_87808))), Value((y_87806 + h4_87807))}), listed({Value((a2_87805 - (h4_87807 * k_87808))), Value((y_87806 + h4_87807))}), listed({Value(a2_87805), Value(y_87806)})}), red_87796}; invoke(t208995, NM(487), SITE(131789), t208996, uint32_t(2)); }); });
(void)({ const Value t208997 = P15_87792; ({ const Value t208998[] = {listed({listed({listed({Value(((-a2_87805) + 0.3)), Value((y_87806 + 0.35))}), listed({Value((a2_87805 - 0.3)), Value((y_87806 + 0.35))})})}), rim4_87797, Value(Jmax(1.4, (0.5 * num(get(T6_87791, NM(302), SITE(131790))))))}; invoke(t208997, NM(210), SITE(131791), t208998, uint32_t(3)); }); });
for (Walk t208999(listed({Value((-1.0)), Value(1.0)})); t208999.next();) { Value d_87809 = t208999.now();
(void)({ const Value t209000 = P15_87792; ({ const Value t209001[] = {listed({listed({Value((num(d_87809) * (a2_87805 - 0.3))), Value(y_87806)}), listed({Value((num(d_87809) * (a2_87805 + 1.2))), Value((y_87806 + 0.2)), Value((num(d_87809) * (a2_87805 + 1.7))), Value((y_87806 + 2.2))})}), null, gold2_87795, Value(Jmax(1.4, (0.24 * num(get(T6_87791, NM(302), SITE(131792))))))}; invoke(t209000, NM(722), SITE(131793), t209001, uint32_t(4)); }); });
}
return undefined;
}
// id 108710
Value w14519(const Call& c) { (void)c;      
return listed({listed({TX(13306), TX(13307), TX(13308)}), listed({TX(13309), TX(13310), TX(13311), TX(13312)})});
}
// royal 109680
Value w14571(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t209420[] = {Value(4.0), ({ const Value t209421[] = {G.royal_3451}; call(G.mid3_3226, undefined, t209421, uint32_t(1)); })}; call(G.set7_3203, undefined, t209420, uint32_t(2)); });
}
// col 110082
Value f14595(Value d_88168, Value css12_88155, Value K2_88151, Value L5_88156) { 
return ({ const Value t209635[] = {({ const Value t209636 = K2_88151; ({ const Value t209637[] = {({ const Value t209638 = K2_88151; ({ const Value t209639[] = {d_88168, ({ const Value t209640 = L5_88156; ({ const Value t209641[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; invoke(t209640, NM(193), SITE(132109), t209641, uint32_t(1)); }); })}; invoke(t209638, NM(372), SITE(132110), t209639, uint32_t(2)); }); }), get(L5_88156, NM(104), SITE(132111)), Value(0.1)}; invoke(t209636, NM(480), SITE(132112), t209637, uint32_t(3)); }); })}; call(css12_88155, undefined, t209635, uint32_t(1)); });
}
// function 110536
Value w14631(const Call& c) { (void)c;   const Value a2_88492 = c.fn->held_()[0]; const Value w_88493 = c.fn->held_()[1]; const Value h4_88494 = c.fn->held_()[2];  Value __88496 = c[0]; Value e_88497 = c[1]; 
return listed({listed({Value(({ double t210674 = (num(a2_88492) - (num(w_88493) * 0.5)); (t210674 + ((num(e_88497) * num(w_88493)) / 6.0)); })), Value((2.5 * num(h4_88494)))}), listed({Value(({ double t210675 = (num(a2_88492) - (num(w_88493) * 0.16)); (t210675 + (((num(e_88497) * num(w_88493)) * 0.32) / 6.0)); })), Value((5.4 * num(h4_88494)))})});
}
// skater 111103
Value w14674(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88866 = c[0]; Value q2_88867 = c[1]; Value T6_88868 = c[2]; 
const Value t211904 = T6_88868; needObject(t211904); Value r4_88869 = get(t211904, NM(61), SITE(133452)); Value m3_88870 = get(t211904, NM(302), SITE(133453)); const Value t211908 = listOf(({ const Value t211905[] = {({ Value t211907 = get(K2_88866, NM(507), SITE(133454)); add(t211907, Value((num(({ const Value t211906[] = {Value(2.0)}; call(r4_88869, undefined, t211906, uint32_t(1)); })) * 40.0))); }), Value(4.2), Value(42.0)}; call(G.turn_3475, undefined, t211905, uint32_t(3)); })); Value at19_88871 = element(t211908, 0.0); Value dir_88872 = element(t211908, 1.0); Value X_88873 = add(get(q2_88867, NM(103), SITE(133455)), at19_88871); const Value t211910 = listOf(({ const Value t211909[] = {K2_88866, X_88873, get(q2_88867, NM(522), SITE(133456))}; call(G.foot4_3247, undefined, t211909, uint32_t(3)); })); Value x_88874 = element(t211910, 0.0); Value y_88875 = element(t211910, 1.0); Value P15_88876 = ({ const Value t211911[] = {K2_88866, x_88874, y_88875, m3_88870, get(T6_88868, NM(190), SITE(133457)), dir_88872}; call(G.pen5_3196, undefined, t211911, uint32_t(6)); }); double s2_88877 = std::sin(num(({ double t211912 = (num(get(K2_88866, NM(507), SITE(133458))) * 3.4); add(Value(t211912), get(q2_88867, NM(532), SITE(133459))); }))); double k_88878 = double(i32(double(u32(num(get(q2_88867, NM(532), SITE(133460)))) >> (u32(0.0) & 31))) & i32(7.0)); double up6_88879 = (Jmax(0.0, s2_88877) * 0.1);
if ((less(x_88874, Value((num(get(get(K2_88866, NM(488), SITE(133461)), NM(7), SITE(133462))) - 40.0)), 0) || less(x_88874, add(get(K2_88866, NM(526), SITE(133463)), Value(40.0)), 1))) {
return undefined;
}
Value F6_88880 = listed({listed({Value((0.12 + (0.3 * s2_88877))), Value(0.0)}), listed({Value(((-0.1) - (0.34 * s2_88877))), Value(up6_88879)})});
(void)({ const Value t211913[] = {K2_88866, X_88873, get(q2_88867, NM(522), SITE(133464)), Value(k_88878), made(SHAPE(2121), {dir_88872, Value(0.0), Value(1.0), element(listed({TX(13400), TX(13401), TX(13402), TX(13148), TX(13403), TX(13404), TX(13401), TX(13405)}), k_88878), TX(13406), TX(11780), Value(4.0), (truthy(double(i32(k_88878) & i32(1.0))) ? TX(2286) : TX(13406)), Value(0.1), made(SHAPE(1739), {Value(0.82), Value(0.2), listed({Value((0.12 - (0.3 * s2_88877))), Value(((-0.34) + (0.1 * std::fabs(s2_88877))))}), listed({Value((0.06 + (0.3 * s2_88877))), Value(((-0.36) + (0.1 * std::fabs(s2_88877))))}), F6_88880})})}; call(G.swim_3450, undefined, t211913, uint32_t(5)); });
for (Walk t211914(F6_88880); t211914.next();) { const Value t211915 = listOf(t211914.now()); Value a2_88881 = element(t211915, 0.0); Value b_88882 = element(t211915, 1.0);
{
(void)({ const Value t211916 = P15_88876; ({ const Value t211917[] = {Value((num(a2_88881) - 0.07)), add(Value(0.05), b_88882), Value(0.26), Value(0.05), ({ const Value t211918 = T6_88868; ({ const Value t211919[] = {listed({Value(200.0), Value(196.0), Value(186.0)})}; invoke(t211918, NM(204), SITE(133465), t211919, uint32_t(1)); }); })}; invoke(t211916, NM(488), SITE(133466), t211917, uint32_t(5)); }); });
for (Walk t211920(listed({Value(0.0), Value(0.13)})); t211920.next();) { Value w_88883 = t211920.now();
(void)({ const Value t211921 = P15_88876; ({ const Value t211922[] = {add(a2_88881, w_88883), add(Value(0.05), b_88882), Value(0.045), ({ const Value t211923 = T6_88868; ({ const Value t211924[] = {listed({Value(60.0), Value(62.0), Value(70.0)})}; invoke(t211923, NM(204), SITE(133467), t211924, uint32_t(1)); }); }), Value(false)}; invoke(t211921, NM(349), SITE(133468), t211922, uint32_t(5)); }); });
}
}
}
return undefined;
}
// airboat 111331
Value w14703(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89054 = c[0]; Value q2_89055 = c[1]; Value T6_89056 = c[2]; 
const Value t212443 = listOf(({ const Value t212439[] = {({ Value t212442 = get(K2_89054, NM(507), SITE(133831)); add(t212442, Value((num(({ const Value t212440 = T6_89056; ({ const Value t212441[] = {Value(2.0)}; invoke(t212440, NM(61), SITE(133832), t212441, uint32_t(1)); }); })) * 90.0))); }), Value(13.0), Value(170.0), Value(9.0)}; call(G.lap_2994, undefined, t212439, uint32_t(4)); })); Value u_89057 = element(t212443, 0.0); Value off3_89058 = element(t212443, 1.0); Value h4_89059 = element(t212443, 2.0); Value z_89060 = add(get(q2_89055, NM(522), SITE(133833)), off3_89058); Value X_89061 = add(get(q2_89055, NM(103), SITE(133834)), u_89057); double m3_89062 = ({ Value t212444 = get(K2_89054, NM(116), SITE(133835)); (num(t212444) / num(add(z_89060, get(K2_89054, NM(517), SITE(133836))))); }); Value x_89063 = ({ const Value t212445 = K2_89054; ({ const Value t212446[] = {X_89061, z_89060}; invoke(t212445, NM(523), SITE(133837), t212446, uint32_t(2)); }); });
if ((less(x_89063, Value((num(get(get(K2_89054, NM(488), SITE(133838)), NM(7), SITE(133839))) - 60.0)), 0) || less(x_89063, add(get(K2_89054, NM(526), SITE(133840)), Value(60.0)), 1))) {
return undefined;
}
(void)({ const double t212447 = 0.9; set(get(K2_89054, NM(186), SITE(133841)), NM(290), Value(t212447), SITE(133842)); t212447; });
(void)({ Value t212454 = ({ const Value t212448[] = {K2_89054, x_89063, ({ const Value t212449 = K2_89054; ({ const Value t212450[] = {({ const Value t212451 = get(K2_89054, NM(104), SITE(133843)); ({ const Value t212452[] = {X_89061, z_89060}; invoke(t212451, NM(81), SITE(133844), t212452, uint32_t(2)); }); }), z_89060}; invoke(t212449, NM(524), SITE(133845), t212450, uint32_t(2)); }); }), Value(m3_89062), get(T6_89056, NM(190), SITE(133846)), ({ const Value t212453[] = {h4_89059, Value(0.4)}; call(G.broad_2996, undefined, t212453, uint32_t(2)); })}; call(G.pen5_3196, undefined, t212448, uint32_t(6)); }); Value t212455 = Value(function(w14704, "", 1, {T6_89056}, 2)); f3309(K2_89054, t212454, t212455, get(q2_89055, NM(532), SITE(133847)), u_89057, true); });
(void)({ const double t212456 = 1.0; set(get(K2_89054, NM(186), SITE(133848)), NM(30), Value(t212456), SITE(133849)); t212456; });
return undefined;
}
// springpool 113125
Value w14823(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89811 = c[0]; Value i_89812 = c[1]; Value T6_89813 = c[2]; 
const Value t214645 = K2_89811; needObject(t214645); Value c2_89814 = get(t214645, NM(186), SITE(135110)); Value L5_89815 = get(t214645, NM(207), SITE(135111)); Value css12_89816 = get(t214645, NM(479), SITE(135112)); Value mixc18_89817 = get(t214645, NM(480), SITE(135113)); const Value t214646 = T6_89813; needObject(t214646); Value r4_89818 = get(t214646, NM(61), SITE(135114)); Value X_89819 = get(i_89812, NM(103), SITE(135115)); double zf_89820 = 122.0; double zn_89821 = 58.0; Value sd_89822 = get(get(K2_89811, NM(515), SITE(135116)), NM(516), SITE(135117)); Value H7_89823 = ({ const Value t214647[] = {K2_89811, X_89819}; call(G.levOf_3535, undefined, t214647, uint32_t(2)); }); Value at19_89824 = Value(function(w14824, "at19", 2, {K2_89811, X_89819, H7_89823}, 2));
Value y02_89827 = element(({ const Value t214648[] = {Value(0.0), Value(zf_89820)}; call(at19_89824, undefined, t214648, uint32_t(2)); }), 1.0); Value y12_89828 = element(({ const Value t214649[] = {Value(0.0), Value(zn_89821)}; call(at19_89824, undefined, t214649, uint32_t(2)); }), 1.0); Value sky3_89829 = (truthy(get(L5_89815, NM(544), SITE(135121))) ? ({ const Value t214650[] = {get(L5_89815, NM(506), SITE(135118)), get(L5_89815, NM(13), SITE(135119)), Value(0.3)}; call(mixc18_89817, undefined, t214650, uint32_t(3)); }) : get(L5_89815, NM(506), SITE(135120)));
(void)f14826(1.06, c2_89814, at19_89824, sd_89822, i_89812, zn_89821, zf_89820);
(void)({ const Value t214653 = ({ const Value t214651 = T6_89813; ({ const Value t214652[] = {listed({Value(222.0), Value(212.0), Value(184.0)})}; invoke(t214651, NM(484), SITE(135122), t214652, uint32_t(1)); }); }); set(c2_89814, NM(27), t214653, SITE(135123)); t214653; });
(void)({ const Value t214654 = c2_89814; invoke(t214654, NM(204), SITE(135124), nullptr, uint32_t(0)); });
(void)f14826(1.0, c2_89814, at19_89824, sd_89822, i_89812, zn_89821, zf_89820);
Value g_89830 = ({ const Value t214655 = c2_89814; ({ const Value t214656[] = {Value(0.0), y02_89827, Value(0.0), y12_89828}; invoke(t214655, NM(301), SITE(135125), t214656, uint32_t(4)); }); });
(void)({ const Value t214657 = g_89830; ({ const Value t214658[] = {Value(0.0), ({ const Value t214659[] = {({ const Value t214660[] = {({ const Value t214661[] = {({ const Value t214662 = L5_89815; ({ const Value t214663[] = {listed({Value(72.0), Value(158.0), Value(164.0)})}; invoke(t214662, NM(193), SITE(135126), t214663, uint32_t(1)); }); }), sky3_89829, Value(0.22)}; call(mixc18_89817, undefined, t214661, uint32_t(3)); }), get(L5_89815, NM(104), SITE(135127)), Value(0.12)}; call(mixc18_89817, undefined, t214660, uint32_t(3)); })}; call(css12_89816, undefined, t214659, uint32_t(1)); })}; invoke(t214657, NM(45), SITE(135128), t214658, uint32_t(2)); }); });
(void)({ const Value t214664 = g_89830; ({ const Value t214665[] = {Value(1.0), ({ const Value t214666[] = {({ const Value t214667[] = {({ const Value t214668 = L5_89815; ({ const Value t214669[] = {listed({Value(158.0), Value(216.0), Value(200.0)})}; invoke(t214668, NM(193), SITE(135129), t214669, uint32_t(1)); }); }), sky3_89829, Value(0.14)}; call(mixc18_89817, undefined, t214667, uint32_t(3)); })}; call(css12_89816, undefined, t214666, uint32_t(1)); })}; invoke(t214664, NM(45), SITE(135130), t214665, uint32_t(2)); }); });
(void)({ const Value t214670 = g_89830; set(c2_89814, NM(27), t214670, SITE(135131)); t214670; });
(void)({ const Value t214671 = c2_89814; invoke(t214671, NM(204), SITE(135132), nullptr, uint32_t(0)); });
const Value t214673 = listOf(({ const Value t214672[] = {Value(4.0), Value(88.0)}; call(at19_89824, undefined, t214672, uint32_t(2)); })); Value cx_89831 = element(t214673, 0.0); Value cy_89832 = element(t214673, 1.0); double m3_89833 = ({ Value t214674 = get(K2_89811, NM(116), SITE(135133)); (num(t214674) / num(add(Value(88.0), get(K2_89811, NM(517), SITE(135134))))); });
for (Walk t214675(listed({listed({Value(1.0), listed({Value(48.0), Value(150.0), Value(176.0)}), Value(0.55)}), listed({Value(0.66), listed({Value(28.0), Value(112.0), Value(160.0)}), Value(0.6)}), listed({Value(0.34), listed({Value(20.0), Value(74.0), Value(130.0)}), Value(0.65)})})); t214675.next();) { const Value t214676 = listOf(t214675.now()); Value k_89843 = element(t214676, 0.0); Value q2_89844 = element(t214676, 1.0); Value a2_89845 = element(t214676, 2.0);
{
(void)({ const Value t214677 = c2_89814; invoke(t214677, NM(119), SITE(135135), nullptr, uint32_t(0)); });
(void)({ const Value t214678 = c2_89814; ({ const Value t214679[] = {cx_89831, cy_89832, Value(((25.0 * num(k_89843)) * m3_89833)), Value(((({ double t214680 = ((4.6 * num(k_89843)) * m3_89833); (t214680 * (num(y12_89828) - num(y02_89827))); }) / (30.0 * m3_89833)) + 1.0)), Value(0.0), Value(0.0), Value(G.TAU45_3497)}; invoke(t214678, NM(324), SITE(135136), t214679, uint32_t(7)); }); });
(void)({ const Value t214685 = ({ const Value t214681[] = {({ const Value t214682[] = {({ const Value t214683 = L5_89815; ({ const Value t214684[] = {q2_89844}; invoke(t214683, NM(193), SITE(135137), t214684, uint32_t(1)); }); }), get(L5_89815, NM(104), SITE(135138)), Value(0.1)}; call(mixc18_89817, undefined, t214682, uint32_t(3)); }), a2_89845}; call(css12_89816, undefined, t214681, uint32_t(2)); }); set(c2_89814, NM(27), t214685, SITE(135139)); t214685; });
(void)({ const Value t214686 = c2_89814; invoke(t214686, NM(204), SITE(135140), nullptr, uint32_t(0)); });
}
}
{ double e_89846 = 0.0;
for (; (e_89846 < 7.0); (e_89846 = (e_89846 + 1.0))) {
{
const Value t214692 = listOf(({ const Value t214688[] = {Value(((num(({ const Value t214689[] = {Value(e_89846)}; call(r4_89818, undefined, t214689, uint32_t(1)); })) - 0.5) * 60.0)), ({ const Value t214690[] = {Value((zn_89821 + 12.0)), Value((zf_89820 - 16.0)), ({ const Value t214691[] = {Value((e_89846 + 10.0))}; call(r4_89818, undefined, t214691, uint32_t(1)); })}; call(G.mix3_265, undefined, t214690, uint32_t(3)); })}; call(at19_89824, undefined, t214688, uint32_t(2)); })); Value px3_89847 = element(t214692, 0.0); Value py2_89848 = element(t214692, 1.0);
(void)({ const Value t214695 = ({ const Value t214693[] = {({ const Value t214694[] = {get(L5_89815, NM(49), SITE(135141)), G.WHITE18_3498, Value((0.5 * num(get(L5_89815, NM(502), SITE(135142)))))}; call(mixc18_89817, undefined, t214694, uint32_t(3)); }), Value(((0.3 * num(get(L5_89815, NM(502), SITE(135143)))) + 0.05))}; call(css12_89816, undefined, t214693, uint32_t(2)); }); set(c2_89814, NM(27), t214695, SITE(135144)); t214695; });
(void)({ const Value t214696 = c2_89814; ({ const Value t214697[] = {add(px3_89847, Value((2.0 * std::sin(({ double t214698 = (num(get(K2_89811, NM(507), SITE(135145))) * 0.7); (t214698 + e_89846); }))))), py2_89848, Value((9.0 + (9.0 * num(({ const Value t214699[] = {Value((e_89846 + 20.0))}; call(r4_89818, undefined, t214699, uint32_t(1)); }))))), Value(0.9)}; invoke(t214696, NM(46), SITE(135146), t214697, uint32_t(4)); }); });
}
} }
if (truthy(({ const bool t214702 = (less(({ const Value t214700[] = {K2_89811}; call(G.doyOf2_3509, undefined, t214700, uint32_t(1)); }), Value(80.0), 0) || less(({ const Value t214701[] = {K2_89811}; call(G.doyOf2_3509, undefined, t214701, uint32_t(1)); }), Value(320.0), 1)); t214702 ? Value(t214702) : Value(double(i32(num(get(i_89812, NM(516), SITE(135147)))) & i32(1.0))); }))) {
{ double e_89849 = 0.0;
for (; (e_89849 < 3.0); (e_89849 = (e_89849 + 1.0))) {
{
double z_89850 = (74.0 + (e_89849 * 13.0)); const Value t214707 = listOf(({ const Value t214704[] = {({ Value t214706 = get(K2_89811, NM(507), SITE(135148)); add(t214706, Value((num(({ const Value t214705[] = {Value((30.0 + e_89849))}; call(r4_89818, undefined, t214705, uint32_t(1)); })) * 90.0))); }), Value(0.35), Value(13.0)}; call(G.turn_3475, undefined, t214704, uint32_t(3)); })); Value u_89851 = element(t214707, 0.0); Value dir_89852 = element(t214707, 1.0); const Value t214709 = listOf(({ const Value t214708[] = {add(Value(((-8.0) + (e_89849 * 11.0))), u_89851), Value(z_89850)}; call(at19_89824, undefined, t214708, uint32_t(2)); })); Value x_89853 = element(t214709, 0.0); Value y_89854 = element(t214709, 1.0);
(void)({ double t214711 = ({ Value t214710 = get(K2_89811, NM(116), SITE(135149)); (num(t214710) / num(add(Value(z_89850), get(K2_89811, NM(517), SITE(135150))))); }); f3380(K2_89811, x_89853, y_89854, t214711, dir_89852, (1.0 - (0.28 * double((e_89849 == 2.0)))), T6_89813); });
}
} }
}
Value P15_89834 = ({ Arr* t214712 = array(4); t214712->push(K2_89811); spread(t214712, ({ const Value t214713[] = {Value(26.0), Value(70.0)}; call(at19_89824, undefined, t214713, uint32_t(2)); })); t214712->push(Value(({ Value t214714 = get(K2_89811, NM(116), SITE(135151)); (num(t214714) / num(add(Value(70.0), get(K2_89811, NM(517), SITE(135152))))); }))); t214712->push(get(T6_89813, NM(49), SITE(135153))); const Value t214712r = call(G.pen5_3196, undefined, t214712->a, uint32_t(t214712->n)); keep(t214712); t214712r; });
(void)({ const Value t214715 = P15_89834; ({ const Value t214716[] = {Value((-6.0)), Value((-0.4)), Value(14.0), Value(1.1), ({ const Value t214717 = T6_89813; ({ const Value t214718[] = {listed({Value(176.0), Value(158.0), Value(130.0)})}; invoke(t214717, NM(484), SITE(135154), t214718, uint32_t(1)); }); })}; invoke(t214715, NM(488), SITE(135155), t214716, uint32_t(5)); }); });
(void)({ const Value t214719 = P15_89834; ({ const Value t214720[] = {({ Arr* t214721 = array(5); t214721->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-9.0)), Value((-0.5))})})); t214721->push(listed({listed({Value((-6.0)), Value(1.7)}), listed({Value((-9.0)), Value(0.4)})})); t214721->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.0)), Value(1.7)})})); spread(t214721, ({ const Value t214722[] = {P15_89834, Value((-5.0)), Value(8.0), Value(7.0), Value(0.7), Value(1.7)}; call(G.rows__3546, undefined, t214722, uint32_t(6)); })); t214721->push(listed({listed({Value((-5.0)), Value(1.7)}), listed({Value(8.0), Value(1.7)})})); Value{t214721}; }), ({ const Value t214723 = T6_89813; ({ const Value t214724[] = {listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t214723, NM(484), SITE(135156), t214724, uint32_t(1)); }); }), Value(1.2)}; invoke(t214719, NM(210), SITE(135157), t214720, uint32_t(3)); }); });
if (truthy(({ const Value t214725[] = {K2_89811}; call(G.day13_3511, undefined, t214725, uint32_t(1)); }))) {
{
{ double e_89855 = 0.0;
for (; (e_89855 < 4.0); (e_89855 = (e_89855 + 1.0))) {
(void)({ const Value t214727[] = {K2_89811, P15_89834, Value(((-4.0) + (e_89855 * 2.7))), Value(0.7), ({ const Value t214728 = T6_89813; ({ const Value t214729[] = {({ Value t214731 = G.SHADE_3439; element(t214731, Jmod(num(({ double t214730 = e_89855; add(Value(t214730), get(i_89812, NM(516), SITE(135158))); })), 6.0)); })}; invoke(t214728, NM(484), SITE(135159), t214729, uint32_t(1)); }); }), ({ const Value t214732 = T6_89813; ({ const Value t214733[] = {({ Value t214734 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)})}); element(t214734, double(i32(e_89855) & i32(1.0))); })}; invoke(t214732, NM(484), SITE(135160), t214733, uint32_t(1)); }); }), Value(double(i32(e_89855) & i32(1.0)))}; call(G.body_3516, undefined, t214727, uint32_t(7)); });
} }
{ double e_89856 = 0.0;
for (; (e_89856 < 5.0); (e_89856 = (e_89856 + 1.0))) {
{
double z_89857 = (68.0 + (e_89856 * 8.0)); const Value t214739 = listOf(({ const Value t214736[] = {Value(({ double t214738 = ((-28.0) + (e_89856 * 9.0)); (t214738 + (2.0 * std::sin(({ double t214737 = (num(get(K2_89811, NM(507), SITE(135161))) * 0.3); (t214737 + e_89856); })))); })), Value(z_89857)}; call(at19_89824, undefined, t214736, uint32_t(2)); })); Value x_89858 = element(t214739, 0.0); Value y_89859 = element(t214739, 1.0); double q2_89860 = ({ Value t214740 = get(K2_89811, NM(116), SITE(135162)); (num(t214740) / num(add(Value(z_89857), get(K2_89811, NM(517), SITE(135163))))); });
(void)({ const Value t214743 = ({ const Value t214741 = T6_89813; ({ const Value t214742[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; invoke(t214741, NM(484), SITE(135164), t214742, uint32_t(1)); }); }); set(c2_89814, NM(27), t214743, SITE(135165)); t214743; });
(void)({ const Value t214744 = c2_89814; invoke(t214744, NM(119), SITE(135166), nullptr, uint32_t(0)); });
(void)({ const Value t214745 = c2_89814; ({ const Value t214746[] = {x_89858, Value((num(y_89859) - (0.2 * q2_89860))), Value((0.17 * q2_89860)), Value(0.0), Value(G.TAU45_3497)}; invoke(t214745, NM(275), SITE(135167), t214746, uint32_t(5)); }); });
(void)({ const Value t214747 = c2_89814; invoke(t214747, NM(204), SITE(135168), nullptr, uint32_t(0)); });
if (truthy(double(i32(e_89856) & i32(1.0)))) {
{
(void)({ const Value t214751 = ({ const Value t214748 = T6_89813; ({ const Value t214749[] = {({ Value t214750 = G.SHADE_3439; element(t214750, Jmod(e_89856, 6.0)); })}; invoke(t214748, NM(484), SITE(135169), t214749, uint32_t(1)); }); }); set(c2_89814, NM(27), t214751, SITE(135170)); t214751; });
(void)({ const Value t214752 = c2_89814; invoke(t214752, NM(119), SITE(135171), nullptr, uint32_t(0)); });
(void)({ const Value t214753 = c2_89814; ({ const Value t214754[] = {add(x_89858, Value((0.8 * q2_89860))), y_89859, Value((0.62 * q2_89860)), Value((0.16 * q2_89860)), Value(0.0), Value(0.0), Value(G.TAU45_3497)}; invoke(t214753, NM(324), SITE(135172), t214754, uint32_t(7)); }); });
(void)({ const Value t214755 = c2_89814; invoke(t214755, NM(204), SITE(135173), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
return undefined;
}
// day14 114354
Value w14955(const Call& c) { (void)c;     Value e_90621 = c[0]; 
return Value(less(get(e_90621, NM(65), SITE(136461)), Value(0.6), 0));
}
// lampOf 115696
Value w15059(const Call& c) { Globals& G = *now_; (void)c;     Value w_90860 = c[0]; Value s2_90861 = c[1]; 
Value t_90862 = get(({ const Value t217407[] = {w_90860, s2_90861}; call(G.chapter_3627, undefined, t217407, uint32_t(2)); }), NM(176), SITE(136714));
if (!truthy(t_90862)) {
return Value(0.0);
}
double v_90863 = 0.1;
for (Walk t217408(get(t_90862, NM(102), SITE(136715))); t217408.next();) { Value h4_90864 = t217408.now();
(void)(v_90863 = ({ double t217414 = v_90863; Jmax(t217414, num(({ const Value t217409[] = {Value(0.1), ({ Value t217410 = G.LAMP5_3635; element(t217410, get(h4_90864, NM(83), SITE(136716))); }), Value(({ Value t217413 = ({ const Value t217411[] = {Value((num(s2_90861) - num(get(h4_90864, NM(60), SITE(136717))))), Value((-30.0)), Value(170.0)}; call(G.ease_267, undefined, t217411, uint32_t(3)); }); (num(t217413) * num(({ const Value t217412[] = {Value((num(get(h4_90864, NM(129), SITE(136718))) - num(s2_90861))), Value((-30.0)), Value(170.0)}; call(G.ease_267, undefined, t217412, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t217409, uint32_t(3)); }))); }));
}
return Value(v_90863);
}
// flight2 116632
Value w15170(const Call& c) { Globals& G = *now_; (void)c;     Value t_91464 = c[0]; Value T6_91465 = c[1]; 
double u_91466 = Jmod((Jmod((num(t_91464) / num(T6_91465)), 1.0) + 1.0), 1.0);
return made(SHAPE(2146), {Value(u_91466), Value(std::floor((num(t_91464) / num(T6_91465)))), Value((((((G.G10_3665 / 2.0) * num(T6_91465)) * num(T6_91465)) * u_91466) * (1.0 - u_91466)))});
}
// wash 116666
Value w15177(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91498 = c[0]; 
(void)({ const Value t218706 = E2_91498; ({ const Value t218707[] = {TX(968), Value(0.0), Value(0.0), Value(5.0), Value(2.4)}; invoke(t218706, NM(691), SITE(137305), t218707, uint32_t(5)); }); });
(void)({ const Value t218708[] = {E2_91498, Value(5.0)}; call(G.cloth2_3690, undefined, t218708, uint32_t(2)); });
if (less(get(E2_91498, NM(1141), SITE(137306)), Value(0.4), 1)) {
(void)({ const Value t218709 = E2_91498; ({ const Value t218710[] = {Value(1.0), Value(2.9), made(SHAPE(2148), {TX(286), Value((-1.0)), Value(0.0)})}; invoke(t218709, NM(425), SITE(137307), t218710, uint32_t(3)); }); });
}
return undefined;
}
// more 117782
Value w15255(const Call& c) { (void)c;     Value K2_91757 = c[0]; Value Q6_91758 = c[1]; Value U2_91759 = c[2]; 
return f3520(K2_91757, Q6_91758, 52.0, U2_91759);
}
// PY 119863
Value w15332(const Call& c) { (void)c;   const Value S44_92014 = c.fn->held_()[0];  Value y_92018 = c[0]; 
return Value(((-num(y_92018)) * num(S44_92014)));
}
// height 119863
Value w15336(const Call& c) { (void)c;      
return Value(0.0);
}
// function 121278
Value w15441(const Call& c) { (void)c;     Value __92617 = c[0]; Value e_92618 = c[1]; 
return Value((Jmod(num(e_92618), 2.0) == 0.0));
}
// curtain 122321
Value w15552(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93225 = c[0]; Value P15_93226 = c[1]; Value a2_93227 = c[2]; Value y_93228 = c[3]; Value w_93229 = c[4]; Value h4_93230 = c[5]; Value q2_93231 = c[6]; Value t_93232 = c[7]; 
Value f3_93233 = ({ const Value t222873[] = {K2_93225}; call(G.near6_3193, undefined, t222873, uint32_t(1)); }); double n3_93234 = Jmax(2.0, Jround((num(w_93229) / 0.5)));
(void)({ const Value t222874 = P15_93226; ({ const Value t222875[] = {listed({listed({listed({Value((num(a2_93227) - 0.1)), y_93228}), listed({add(add(a2_93227, w_93229), Value(0.1)), y_93228})})}), ({ const Value t222876[] = {listed({Value(112.0), Value(88.0), Value(66.0)})}; call(f3_93233, undefined, t222876, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P15_93226, NM(302), SITE(139807))))))}; invoke(t222874, NM(210), SITE(139808), t222875, uint32_t(3)); }); });
{ double i_93237 = 0.0;
for (; (i_93237 < n3_93234); (i_93237 = (i_93237 + 1.0))) {
(void)({ const Value t222878 = P15_93226; ({ const Value t222879[] = {listed({listed({add(add(a2_93227, Value(((num(w_93229) * i_93237) / n3_93234))), Value(0.02)), y_93228}), listed({Value((num(add(a2_93227, Value(((num(w_93229) * (i_93237 + 1.0)) / n3_93234)))) - 0.02)), y_93228}), listed({Value(({ double t222880 = (num(add(a2_93227, Value(((num(w_93229) * (i_93237 + 1.0)) / n3_93234)))) - 0.03); (t222880 + f15553(i_93237, K2_93225, a2_93227)); })), Value((num(y_93228) - num(h4_93230)))}), listed({({ Value t222881 = add(add(a2_93227, Value(((num(w_93229) * i_93237) / n3_93234))), Value(0.03)); add(t222881, Value(f15553(i_93237, K2_93225, a2_93227))); }), Value((num(y_93228) - num(h4_93230)))})}), ({ const Value t222882[] = {q2_93231}; call(f3_93233, undefined, t222882, uint32_t(1)); }), Value(false)}; invoke(t222878, NM(487), SITE(139809), t222879, uint32_t(3)); }); });
} }
if (truthy(({ const Value t222883 = t_93232; !truthy(t222883) ? t222883 : Value(((num(h4_93230) * num(get(P15_93226, NM(302), SITE(139810)))) > 5.0)); }))) {
(void)({ const Value t222884 = P15_93226; ({ const Value t222885[] = {t_93232, add(a2_93227, Value((num(w_93229) / 2.0))), Value((num(y_93228) - (num(h4_93230) * 0.82))), Value(({ double t222888 = (num(h4_93230) * 0.72); Jmin(t222888, ({ double t222887 = (num(w_93229) * 0.9); (t222887 / num(lengthOf(({ Arr* t222886 = array(1); spread(t222886, t_93232); Value{t222886}; }), SITE(139811)))); })); })), ({ const Value t222889 = K2_93225; ({ const Value t222890[] = {({ const Value t222891 = get(K2_93225, NM(207), SITE(139812)); ({ const Value t222892[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t222891, NM(193), SITE(139813), t222892, uint32_t(1)); }); })}; invoke(t222889, NM(479), SITE(139814), t222890, uint32_t(1)); }); })}; invoke(t222884, NM(39), SITE(139815), t222885, uint32_t(5)); }); });
}
return undefined;
}
// function 122548
Value w15585(const Call& c) { (void)c;   const Value k_93426 = c.fn->held_()[0]; const Value RG_93417 = c.fn->held_()[1];  Value e_93427 = c[0]; 
return ({ const bool t223223 = equal(element(e_93427, 0.0), k_93426); !t223223 ? Value(t223223) : ({ Value t223221; t223221 = ({ const Value t223222 = element(RG_93417, k_93426); if (t223222.none()) goto L223220; get(t223222, NM(3373), SITE(139930)); }); L223220: t223221; }); });
}
// function 123665
Value w15622(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93618 = c.fn->held_()[0]; const Value P15_93619 = c.fn->held_()[1]; const Value G23_93622 = c.fn->held_()[2]; const double w_93628 = num(c.fn->held_()[3]); const double n3_93625 = num(c.fn->held_()[4]); const Value X_93623 = c.fn->held_()[5];   
return ({ const Value t223507[] = {K2_93618, P15_93619, Value(0.0), Value((num(G23_93622) * w_93628)), Value((n3_93625 + 1.0)), X_93623, f15621(1.0, n3_93625)}; call(G.pencil_4004, undefined, t223507, uint32_t(7)); });
}
// komainu 124232
Value w15649(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93718 = c[0]; Value P15_93719 = c[1]; Value x_93720 = c[2]; Value d_93721 = c[3]; 
Value f3_93722 = ({ const Value t223630 = ({ const Value t223629[] = {K2_93718}; call(G.near6_3193, undefined, t223629, uint32_t(1)); }); ({ const Value t223631[] = {listed({Value(158.0), Value(156.0), Value(146.0)})}; call(t223630, undefined, t223631, uint32_t(1)); }); });
(void)({ const Value t223632 = P15_93719; ({ const Value t223633[] = {Value((num(x_93720) - 0.5)), Value(0.0), Value(1.0), Value(0.9), f3_93722}; invoke(t223632, NM(488), SITE(140132), t223633, uint32_t(5)); }); });
(void)({ const Value t223634 = P15_93719; ({ const Value t223635[] = {listed({listed({Value((num(x_93720) - (0.34 * num(d_93721)))), Value(0.9)}), listed({Value((num(x_93720) - (0.4 * num(d_93721)))), Value(1.5)}), listed({Value((num(x_93720) - (0.16 * num(d_93721)))), Value(1.86)}), listed({add(x_93720, Value((0.02 * num(d_93721)))), Value(2.02)}), listed({add(x_93720, Value((0.3 * num(d_93721)))), Value(1.96)}), listed({add(x_93720, Value((0.36 * num(d_93721)))), Value(1.74)}), listed({add(x_93720, Value((0.2 * num(d_93721)))), Value(1.62)}), listed({add(x_93720, Value((0.3 * num(d_93721)))), Value(0.9)})}), f3_93722}; invoke(t223634, NM(487), SITE(140133), t223635, uint32_t(2)); }); });
return undefined;
}
// function 126599
Value w15802(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94779 = c.fn->held_()[0]; const Value q2_94780 = c.fn->held_()[1]; const bool small11_94782 = truthy(c.fn->held_()[2]);  Value X_94784 = c[0]; Value j_94785 = c[1]; Value dir_94786 = c[2]; Value u_94787 = c[3]; 
return ({ const Value t226525 = K2_94779; ({ const Value t226526[] = {X_94784, ({ Value t226527 = get(q2_94780, NM(522), SITE(141631)); add(t226527, Value((0.3 * double(i32(num(j_94785)) & i32(1.0))))); }), (small11_94782 ? ({ Obj* t226528 = object(8); copyInto(t226528, ({ const Value t226529 = K2_94779; ({ const Value t226530[] = {add(get(q2_94780, NM(532), SITE(141632)), j_94785)}; invoke(t226529, NM(578), SITE(141633), t226530, uint32_t(1)); }); })); t226528->put(NM(152), Value(0.68)); t226528->put(NM(370), dir_94786); t226528->put(NM(784), Value((num(({ const Value t226531[] = {u_94787}; call(G.step3_4078, undefined, t226531, uint32_t(1)); })) / 0.68))); t226528->put(NM(297), Value(1.0)); t226528->put(NM(597), TX(13739)); t226528->put(NM(84), TX(510)); t226528->put(NM(790), ({ Value t226532 = listed({TX(13740), TX(13741), TX(13742), TX(13743)}); element(t226532, Jmod(num(j_94785), 4.0)); })); Value{t226528}; }) : ({ Obj* t226533 = object(4); copyInto(t226533, ({ const Value t226534[] = {K2_94779, get(q2_94780, NM(532), SITE(141634)), j_94785}; call(G.uni_4079, undefined, t226534, uint32_t(3)); })); t226533->put(NM(152), Value(0.94)); t226533->put(NM(370), dir_94786); t226533->put(NM(784), add(({ const Value t226535[] = {u_94787}; call(G.step3_4078, undefined, t226535, uint32_t(1)); }), j_94785)); Value{t226533}; }))}; invoke(t226525, NM(579), SITE(141635), t226526, uint32_t(3)); }); });
}
// monkwalk 126797
Value w15818(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94928 = c[0]; Value q2_94929 = c[1]; Value T6_94930 = c[2]; 
bool still13_94931 = less(({ const Value t226984 = T6_94930; ({ const Value t226985[] = {Value(4.0)}; invoke(t226984, NM(61), SITE(141898), t226985, uint32_t(1)); }); }), Value(0.4), 0); Value one11_94932 = Value(function(w15819, "one11", 3, {K2_94928, q2_94929, Value(still13_94931), T6_94930}, 2));
if (still13_94931) { (void)({ Value t226988 = get(q2_94929, NM(103), SITE(141899)); f15819(t226988, Value((less(({ const Value t226986 = T6_94930; ({ const Value t226987[] = {Value(1.0)}; invoke(t226986, NM(61), SITE(141900), t226987, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), K2_94928, q2_94929, still13_94931, T6_94930); });
 } else { (void)({ const Value t226989[] = {K2_94928, get(q2_94929, NM(103), SITE(141901)), get(q2_94929, NM(522), SITE(141902)), get(q2_94929, NM(532), SITE(141903)), Value(44.0), Value(0.9), Value(object()), one11_94932}; call(G.goes_4038, undefined, t226989, uint32_t(8)); });
 }
return undefined;
}
// netpile 127183
Value w15863(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95220 = c[0]; Value q2_95221 = c[1]; Value T6_95222 = c[2]; 
Value P15_95223 = ({ const Value t227871[] = {K2_95220, T6_95222}; call(G.at11_4073, undefined, t227871, uint32_t(2)); }); Value f3_95224 = ({ const Value t227872[] = {K2_95220}; call(G.near6_3193, undefined, t227872, uint32_t(1)); });
(void)({ const Value t227873 = T6_95222; ({ const Value t227874[] = {get(T6_95222, NM(7), SITE(142448)), get(T6_95222, NM(8), SITE(142449)), Value(1.6)}; invoke(t227873, NM(239), SITE(142450), t227874, uint32_t(3)); }); });
(void)({ const Value t227875 = P15_95223; ({ const Value t227876[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.3)), Value(0.8), Value((-0.2)), Value(0.9)}), listed({Value(0.8), Value(0.95), Value(1.5), Value(0.0)})}), ({ const Value t227877[] = {listed({Value(70.0), Value(130.0), Value(150.0)})}; call(f3_95224, undefined, t227877, uint32_t(1)); })}; invoke(t227875, NM(722), SITE(142451), t227876, uint32_t(2)); }); });
(void)({ const Value t227878 = P15_95223; ({ const Value t227879[] = {listed({listed({listed({Value((-1.2)), Value(0.3)}), listed({Value(0.9), Value(0.4)})}), listed({listed({Value((-0.8)), Value(0.6)}), listed({Value(0.6), Value(0.7)})})}), ({ const Value t227880[] = {listed({Value(50.0), Value(100.0), Value(120.0)})}; call(f3_95224, undefined, t227880, uint32_t(1)); }), Value(0.8)}; invoke(t227878, NM(210), SITE(142452), t227879, uint32_t(3)); }); });
{ double e_95225 = 0.0;
for (; (e_95225 < 5.0); (e_95225 = (e_95225 + 1.0))) {
(void)({ const Value t227882 = P15_95223; ({ const Value t227883[] = {Value(((-1.0) + (e_95225 * 0.5))), Value((0.5 + (0.2 * double(i32(e_95225) & i32(1.0))))), Value(0.13), ({ const Value t227884[] = {listed({Value(236.0), Value(120.0), Value(50.0)})}; call(f3_95224, undefined, t227884, uint32_t(1)); }), Value(false)}; invoke(t227882, NM(349), SITE(142453), t227883, uint32_t(5)); }); });
} }
{ double e_95226 = 0.0;
for (; (e_95226 < 3.0); (e_95226 = (e_95226 + 1.0))) {
(void)({ const Value t227886 = P15_95223; ({ const Value t227887[] = {Value((1.8 + (e_95226 * 0.1))), Value((e_95226 * 0.3)), Value(0.8), Value(0.28), ({ const Value t227888[] = {({ Value t227889 = listed({listed({Value(70.0), Value(120.0), Value(180.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(230.0), Value(190.0), Value(60.0)})}); element(t227889, e_95226); })}; call(f3_95224, undefined, t227888, uint32_t(1)); })}; invoke(t227886, NM(488), SITE(142454), t227887, uint32_t(5)); }); });
} }
(void)({ const Value t227890 = P15_95223; ({ const Value t227891[] = {Value((-2.2)), Value(0.26), Value(0.26), ({ const Value t227892[] = {listed({Value(120.0), Value(180.0), Value(170.0)})}; call(f3_95224, undefined, t227892, uint32_t(1)); })}; invoke(t227890, NM(349), SITE(142455), t227891, uint32_t(4)); }); });
return undefined;
}
// walk 128685
Value w15981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_95724 = c[0]; Value a2_95725 = c[1]; Value b_95726 = c[2]; 
const Value t228973 = listOf(q2_95724); Value h4_95727 = element(t228973, 0.0); Value k_95728 = element(t228973, 1.0); Value x_95729 = element(t228973, 2.0); Value z_95730 = element(t228973, 3.0); Value was_95731 = ({ const Value t228974 = self; ({ const Value t228975[] = {a2_95725}; invoke(t228974, NM(3389), SITE(142995), t228975, uint32_t(1)); }); });
{ Value s2_95732 = add(a2_95725, Value(G.STEP10_4152));
for (; ({ Value t228978 = s2_95732; less(t228978, add(b_95726, Value(0.01)), 2); }); (void)(s2_95732 = ({ Value t228976 = s2_95732; add(t228976, Value(G.STEP10_4152)); }))) {
{
Value want_95733 = ({ const Value t228979 = self; ({ const Value t228980[] = {s2_95732}; invoke(t228979, NM(3389), SITE(142996), t228980, uint32_t(1)); }); }); Value h0_95734 = h4_95727;
(void)(k_95728 = (truthy(get(self, NM(1754), SITE(142997))) ? ({ const Value t228981[] = {h0_95734, want_95733, was_95731}; call(G.steer2_4164, undefined, t228981, uint32_t(3)); }) : ({ const Value t228982[] = {k_95728, h0_95734, want_95733, was_95731}; call(G.turn3_4158, undefined, t228982, uint32_t(4)); })));
(void)(h4_95727 = add(h0_95734, Value(({ Value t228983 = k_95728; (num(t228983) * G.STEP10_4152); }))));
(void)(x_95729 = ({ Value t228985 = x_95729; add(t228985, Value(({ double t228984 = std::sin((num(add(h4_95727, h0_95734)) / 2.0)); (t228984 * G.STEP10_4152); }))); }));
(void)(z_95730 = Value(({ Value t228987 = z_95730; (num(t228987) - ({ double t228986 = std::cos((num(add(h4_95727, h0_95734)) / 2.0)); (t228986 * G.STEP10_4152); })); })));
(void)(was_95731 = want_95733);
}
} }
return listed({h4_95727, k_95728, x_95729, z_95730});
}
// clear 131850
Value w16215(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines7_96935 = c[0]; Value X_96936 = c[1]; Value z_96937 = c[2]; 
double k_96938 = 1.0;
for (Walk t230881(lines7_96935); t230881.next();) { Value l_96939 = t230881.now();
if (({ double t230882 = std::fabs((num(X_96936) - num(get(l_96939, NM(103), SITE(144254))))); (t230882 < (num(get(l_96939, NM(295), SITE(144255))) - 20.0)); })) {
(void)(k_96938 = ({ double t230884 = k_96938; Jmin(t230884, num(({ const Value t230883[] = {Value(std::fabs((num(z_96937) - num(get(l_96939, NM(522), SITE(144256)))))), add(get(l_96939, NM(62), SITE(144257)), Value(5.0)), add(get(l_96939, NM(62), SITE(144258)), Value(7.0))}; call(G.ease_267, undefined, t230883, uint32_t(3)); }))); }));
}
}
return Value(k_96938);
}
// disc 132951
Value w16266(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97210 = c[0]; Value y_97211 = c[1]; Value r4_97212 = c[2]; Value d_97213 = c[3]; Value c2_97214 = c[4]; Value t231162 = c[5]; if (t231162.undef()) t231162 = Value(3.0); Value k_97215 = t231162; 
if (!truthy(get(self, NM(1850), SITE(144453)))) {
{
(void)({ const Value t231163 = self; ({ const Value t231164[] = {listed({listed({Value((num(X_97210) - num(r4_97212))), Value((num(y_97211) - num(r4_97212))), d_97213}), listed({add(X_97210, r4_97212), Value((num(y_97211) - num(r4_97212))), d_97213}), listed({add(X_97210, r4_97212), add(y_97211, r4_97212), d_97213}), listed({Value((num(X_97210) - num(r4_97212))), add(y_97211, r4_97212), d_97213})}), c2_97214, k_97215}; invoke(t231163, NM(169), SITE(144454), t231164, uint32_t(3)); }); });
(void)({ const double t231166 = 1.0; set(({ Value t231165 = get(self, NM(116), SITE(144455)); element(t231165, (num(lengthOf(get(self, NM(116), SITE(144456)), SITE(144457))) - 1.0)); }), NM(171), Value(t231166), SITE(144458)); t231166; });
return undefined;
}
}
double a2_97216 = (num(r4_97212) * 0.414);
(void)({ const Value t231167 = self; ({ const Value t231168[] = {listed({listed({Value((num(X_97210) - a2_97216)), Value((num(y_97211) - num(r4_97212))), d_97213}), listed({add(X_97210, Value(a2_97216)), Value((num(y_97211) - num(r4_97212))), d_97213}), listed({add(X_97210, r4_97212), Value((num(y_97211) - a2_97216)), d_97213}), listed({Value((num(X_97210) - num(r4_97212))), Value((num(y_97211) - a2_97216)), d_97213})}), c2_97214, k_97215}; invoke(t231167, NM(169), SITE(144459), t231168, uint32_t(3)); }); });
(void)({ const Value t231169 = self; ({ const Value t231170[] = {Value((num(X_97210) - num(r4_97212))), add(X_97210, r4_97212), Value((num(y_97211) - a2_97216)), add(y_97211, Value(a2_97216)), d_97213, c2_97214, k_97215}; invoke(t231169, NM(568), SITE(144460), t231170, uint32_t(7)); }); });
(void)({ const Value t231171 = self; ({ const Value t231172[] = {listed({listed({Value((num(X_97210) - num(r4_97212))), add(y_97211, Value(a2_97216)), d_97213}), listed({add(X_97210, r4_97212), add(y_97211, Value(a2_97216)), d_97213}), listed({add(X_97210, Value(a2_97216)), add(y_97211, r4_97212), d_97213}), listed({Value((num(X_97210) - a2_97216)), add(y_97211, r4_97212), d_97213})}), c2_97214, k_97215}; invoke(t231171, NM(169), SITE(144461), t231172, uint32_t(3)); }); });
return undefined;
}
// camper 133094
Value w16281(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97330 = c[0]; Value d_97331 = c[1]; Value t231381 = c[2]; if (t231381.undef()) t231381 = get(G.C2_4390, NM(559), SITE(144572)); Value c2_97332 = t231381; 
(void)({ const Value t231382 = self; ({ const Value t231383[] = {X_97330, d_97331}; invoke(t231382, NM(81), SITE(144573), t231383, uint32_t(2)); }); });
Value D11_97333 = add(d_97331, Value(2.2));
(void)({ const Value t231384 = self; ({ const Value t231385[] = {X_97330, add(X_97330, Value(6.4)), d_97331, D11_97333, Value(0.45), Value(2.95), c2_97332}; invoke(t231384, NM(488), SITE(144574), t231385, uint32_t(7)); }); });
(void)({ const Value t231386 = self; ({ const Value t231387[] = {X_97330, add(X_97330, Value(6.4)), Value(1.2), Value(1.42), Value((num(d_97331) - 0.015)), ({ const Value t231388[] = {({ const Value t231389 = self; ({ const Value t231390[] = {G.TENTS_4391}; invoke(t231389, NM(1137), SITE(144575), t231390, uint32_t(1)); }); }), Value(0.95)}; call(G.dim10_4389, undefined, t231388, uint32_t(2)); })}; invoke(t231386, NM(568), SITE(144576), t231387, uint32_t(6)); }); });
for (Walk t231391(listed({listed({Value(0.7), Value(1.7)}), listed({Value(3.4), Value(4.6)})})); t231391.next();) { const Value t231392 = listOf(t231391.now()); Value a2_97334 = element(t231392, 0.0); Value b_97335 = element(t231392, 1.0);
(void)({ const Value t231393 = self; ({ const Value t231394[] = {add(X_97330, a2_97334), add(X_97330, b_97335), Value(1.65), Value(2.3), Value((num(d_97331) - 0.02)), get(G.C2_4390, NM(228), SITE(144577))}; invoke(t231393, NM(568), SITE(144578), t231394, uint32_t(6)); }); });
}
(void)({ const Value t231395 = self; ({ const Value t231396[] = {add(X_97330, Value(2.2)), add(X_97330, Value(2.9)), Value(0.55), Value(2.45), Value((num(d_97331) - 0.02)), ({ const Value t231397[] = {c2_97332, Value(0.84)}; call(G.dim10_4389, undefined, t231397, uint32_t(2)); })}; invoke(t231395, NM(568), SITE(144579), t231396, uint32_t(6)); }); });
(void)({ const Value t231398 = self; ({ const Value t231399[] = {listed({add(X_97330, Value(1.5)), add(X_97330, Value(5.2))}), Value((num(d_97331) - 0.03)), Value(0.36)}; invoke(t231398, NM(1564), SITE(144580), t231399, uint32_t(3)); }); });
return undefined;
}
// reeds 133840
Value w16368(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97941 = c[0]; Value a2_97942 = c[1]; Value b_97943 = c[2]; Value d_97944 = c[3]; 
{ double X_97945 = (std::ceil((num(a2_97942) / 2.0)) * 2.0);
for (; less(Value(X_97945), b_97943, 0); (void)(X_97945 = (X_97945 + 2.0))) {
{
Value c2_97946 = ({ const Value t232557[] = {listed({Value(172.0), Value(146.0), Value(98.0)}), Value((0.82 + (0.24 * num(({ const Value t232558[] = {Value(81.0), Value(X_97945), add(get(K2_97941, NM(103), SITE(145084)), Value(2.0))}; call(G.hash_268, undefined, t232558, uint32_t(3)); })))))}; call(G.dim10_4389, undefined, t232557, uint32_t(2)); });
(void)({ const Value t232559 = K2_97941; ({ const Value t232560[] = {Value(X_97945), Value((X_97945 + 1.98)), Value(0.0), Value((0.92 + (0.06 * num(({ const Value t232561[] = {Value(82.0), Value(X_97945), add(get(K2_97941, NM(103), SITE(145085)), Value(2.0))}; call(G.hash_268, undefined, t232561, uint32_t(3)); }))))), d_97944, c2_97946}; invoke(t232559, NM(568), SITE(145086), t232560, uint32_t(6)); }); });
for (Walk t232562(listed({Value(0.25), Value(0.62)})); t232562.next();) { Value y_97947 = t232562.now();
(void)({ const Value t232563 = K2_97941; ({ const Value t232564[] = {Value(X_97945), Value((X_97945 + 1.98)), y_97947, add(y_97947, Value(0.05)), Value((num(d_97944) - 0.02)), ({ const Value t232565[] = {c2_97946, Value(0.72)}; call(G.dim10_4389, undefined, t232565, uint32_t(2)); })}; invoke(t232563, NM(568), SITE(145087), t232564, uint32_t(6)); }); });
}
(void)({ const Value t232566 = K2_97941; ({ const Value t232567[] = {Value(X_97945), Value((num(d_97944) - 0.03)), Value(0.0), Value(1.1), Value(0.07), get(G.C2_4390, NM(52), SITE(145088))}; invoke(t232566, NM(700), SITE(145089), t232567, uint32_t(6)); }); });
}
} }
return undefined;
}
// up 133949
Value w16375(const Call& c) { (void)c;     Value X_98008 = c[0]; 
return (less(X_98008, Value(100.0), 0) ? TX(13860) : TX(2599));
}
// free4 134283
bool f16389(Value a2_98110, Value b_98111, Value g_98103) { 
return !(less(a2_98110, add(element(g_98103, 1.0), Value(0.8)), 0) && less(b_98111, Value((num(element(g_98103, 0.0)) - 0.6)), 1));
}
// r 135276
Value w16430(const Call& c) { Globals& G = *now_; (void)c;   const Value w_98281 = c.fn->held_()[0]; const Value v_98293 = c.fn->held_()[1];  Value n4_98297 = c[0]; 
return ({ const Value t233979[] = {get(w_98281, NM(516), SITE(145866)), add(Value(964.0), n4_98297), get(v_98293, NM(532), SITE(145867))}; call(G.hash_268, undefined, t233979, uint32_t(3)); });
}
// fogAt 136126
Value w16497(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_98602 = c[0]; Value day17_98603 = c[1]; 
return ({ const Value t234501[] = {({ const Value t234502[] = {element(G.FOG_4490, kind3_98602), listed({Value(18.0), Value(24.0), Value(44.0)}), Value(0.62)}; call(G.mixc11_4486, undefined, t234502, uint32_t(3)); }), element(G.FOG_4490, kind3_98602), day17_98603}; call(G.mixc11_4486, undefined, t234501, uint32_t(3)); });
}
// u 136584
double f16602(Value v_99133, double x_99131, Value e_99130) { 
return (x_99131 + (({ Value t235338 = add(v_99133, Value(6.0)); (num(t235338) * num(get(e_99130, NM(1008), SITE(146716)))); }) / 12.0));
}
// hold 138941
Value w16851(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_100201 = c[0]; Value t_100202 = c[1]; Value pos_100203 = c[2]; 
double w_100204 = (0.5 + (0.5 * std::sin((num(t_100202) * 5.2)))); Value g_100205 = ({ const Value t236849[] = {Value(((-num(pos_100203)) / 1.5))}; call(G.clamp13_4551, undefined, t236849, uint32_t(1)); });
return (equal(what_100201, TX(1796)) ? made(SHAPE(2300), {listed({Value(0.25), ({ const Value t236850[] = {Value((-0.13)), Value((-0.02)), Value(w_100204)}; call(G.mix9_4552, undefined, t236850, uint32_t(3)); })}), listed({({ const Value t236851[] = {Value(0.24), Value(0.13), Value(w_100204)}; call(G.mix9_4552, undefined, t236851, uint32_t(3)); }), ({ const Value t236852[] = {Value(0.12), Value(0.36), Value(w_100204)}; call(G.mix9_4552, undefined, t236852, uint32_t(3)); })}), Value(0.0), Value((0.35 * w_100204))}) : (equal(what_100201, TX(1128)) ? made(SHAPE(2300), {listed({({ const Value t236853[] = {Value(0.17), Value(0.31), g_100205}; call(G.mix9_4552, undefined, t236853, uint32_t(3)); }), Value((-0.15))}), listed({({ const Value t236854[] = {Value(0.07), Value(0.44), g_100205}; call(G.mix9_4552, undefined, t236854, uint32_t(3)); }), ({ const Value t236855[] = {Value(0.02), Value(0.1), g_100205}; call(G.mix9_4552, undefined, t236855, uint32_t(3)); })}), Value(2.0), Value(0.0)}) : (equal(what_100201, TX(2646)) ? made(SHAPE(2300), {listed({Value(0.27), Value((-0.03))}), listed({Value(0.25), Value(0.27)}), Value(1.0), Value(0.0)}) : (equal(what_100201, TX(272)) ? made(SHAPE(2300), {listed({Value(0.24), Value((-0.18))}), listed({Value(0.17), ({ const Value t236856[] = {Value((-0.02)), Value(0.13), Value(w_100204)}; call(G.mix9_4552, undefined, t236856, uint32_t(3)); })}), Value(3.0), Value(0.0)}) : made(SHAPE(2300), {listed({Value(0.09), Value((-0.27))}), listed({Value(0.07), Value((-0.52))}), Value(0.0), Value(0.0)})))));
}
// move 139272
Value w16874(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_100305 = c[0]; 
Value S44_100306 = get(self, NM(857), SITE(148043)); Value K2_100307 = get(self, NM(1204), SITE(148044)); Value B14_100308 = get(self, NM(365), SITE(148045)); Value Z7_100309 = get(self, NM(878), SITE(148046)); Value wind_100310 = get(self, NM(505), SITE(148047));
{ double i_100311 = 0.0;
for (; ({ double t237020 = i_100311; less(Value(t237020), lengthOf(S44_100306, SITE(148048)), 0); }); (void)(i_100311 = (i_100311 + 9.0))) {
if (less(element(S44_100306, (i_100311 + 4.0)), Value(0.0), 1)) {
{
if (({ Value t237025 = ({ const Value t237021 = S44_100306; const Value t237022 = Value((i_100311 + 5.0)); const Value t237023 = element(t237021, t237022); const Value t237024 = add(t237023, dt_100305); put(t237021, t237022, t237024); t237024; }); less(t237025, element(S44_100306, (i_100311 + 4.0)), 3); })) {
{
(void)({ const double t237026 = 0.0; put(S44_100306, Value((i_100311 + 4.0)), Value(t237026)); t237026; });
continue;
}
}
Value m3_100312 = ({ Value t237027 = G.SM_4577; element(t237027, element(S44_100306, (i_100311 + 6.0))); }); double d_100313 = std::exp(((-num(element(m3_100312, 5.0))) * num(dt_100305)));
(void)({ double t237029 = (i_100311 + 2.0); ({ const Value t237028 = add(wind_100310, Value(((num(element(S44_100306, (i_100311 + 2.0))) - num(wind_100310)) * d_100313))); put(S44_100306, Value(t237029), t237028); t237028; }); });
(void)({ double t237032 = (i_100311 + 3.0); ({ const double t237031 = ({ double t237030 = (num(element(S44_100306, (i_100311 + 3.0))) * d_100313); (t237030 + (num(element(m3_100312, 4.0)) * num(dt_100305))); }); put(S44_100306, Value(t237032), Value(t237031)); t237031; }); });
(void)({ const Value t237033 = S44_100306; const Value t237034 = Value(i_100311); const Value t237035 = element(t237033, t237034); const Value t237036 = add(t237035, Value((num(element(S44_100306, (i_100311 + 2.0))) * num(dt_100305)))); put(t237033, t237034, t237036); t237036; });
(void)({ double t237039 = (i_100311 + 1.0); ({ const double t237038 = Jmax(0.03, num(({ Value t237037 = element(S44_100306, (i_100311 + 1.0)); add(t237037, Value((num(element(S44_100306, (i_100311 + 3.0))) * num(dt_100305)))); }))); put(S44_100306, Value(t237039), Value(t237038)); t237038; }); });
}
}
} }
{ double i_100314 = 0.0;
for (; ({ double t237041 = i_100314; less(Value(t237041), lengthOf(K2_100307, SITE(148049)), 0); }); (void)(i_100314 = (i_100314 + 6.0))) {
if (less(element(K2_100307, (i_100314 + 4.0)), Value(0.0), 1)) {
{
(void)({ const Value t237042 = K2_100307; const Value t237043 = Value((i_100314 + 4.0)); const Value t237044 = element(t237042, t237043); const double t237045 = (num(t237044) - num(dt_100305)); put(t237042, t237043, Value(t237045)); t237045; });
{
double q2_100315 = std::exp(((-1.6) * num(dt_100305)));
(void)({ const Value t237046 = K2_100307; const Value t237047 = Value((i_100314 + 2.0)); const Value t237048 = element(t237046, t237047); const double t237049 = (num(t237048) * q2_100315); put(t237046, t237047, Value(t237049)); t237049; });
(void)({ double t237052 = (i_100314 + 3.0); ({ const double t237051 = ({ double t237050 = (num(element(K2_100307, (i_100314 + 3.0))) * q2_100315); (t237050 - (G.G14_4570 * num(dt_100305))); }); put(K2_100307, Value(t237052), Value(t237051)); t237051; }); });
}
(void)({ const Value t237053 = K2_100307; const Value t237054 = Value(i_100314); const Value t237055 = element(t237053, t237054); const Value t237056 = add(t237055, Value((num(element(K2_100307, (i_100314 + 2.0))) * num(dt_100305)))); put(t237053, t237054, t237056); t237056; });
(void)({ const Value t237057 = K2_100307; const Value t237058 = Value((i_100314 + 1.0)); const Value t237059 = element(t237057, t237058); const Value t237060 = add(t237059, Value((num(element(K2_100307, (i_100314 + 3.0))) * num(dt_100305)))); put(t237057, t237058, t237060); t237060; });
if (less(element(K2_100307, (i_100314 + 1.0)), Value(0.0), 0)) {
{
(void)({ const double t237061 = 0.0; put(K2_100307, Value((i_100314 + 1.0)), Value(t237061)); t237061; });
(void)({ const Value t237062 = K2_100307; const Value t237063 = Value((i_100314 + 3.0)); const Value t237064 = element(t237062, t237063); const double t237065 = (num(t237064) * (-0.35)); put(t237062, t237063, Value(t237065)); t237065; });
(void)({ const Value t237066 = K2_100307; const Value t237067 = Value((i_100314 + 2.0)); const Value t237068 = element(t237066, t237067); const double t237069 = (num(t237068) * 0.7); put(t237066, t237067, Value(t237069)); t237069; });
}
}
}
}
} }
{ double i_100316 = 0.0;
for (; ({ double t237071 = i_100316; less(Value(t237071), lengthOf(B14_100308, SITE(148050)), 0); }); (void)(i_100316 = (i_100316 + 11.0))) {
if ((less(element(B14_100308, (i_100316 + 9.0)), Value(0.0), 1) && less(element(B14_100308, (i_100316 + 9.0)), Value(3.0), 0))) {
{
{
double j_100326 = ((i_100316 / 11.0) * 3.0);
(void)({ const Value t237072 = Z7_100309; const Value t237073 = Value(j_100326); const Value t237074 = element(t237072, t237073); const Value t237075 = add(t237074, Value((num(element(Z7_100309, (j_100326 + 1.0))) * num(dt_100305)))); put(t237072, t237073, t237075); t237075; });
if (equal(element(B14_100308, (i_100316 + 3.0)), Value(0.0))) {
(void)({ const Value t237076 = Z7_100309; const Value t237077 = Value((j_100326 + 1.0)); const Value t237078 = element(t237076, t237077); const double t237079 = (num(t237078) * std::exp(((-num(dt_100305)) * 4.0))); put(t237076, t237077, Value(t237079)); t237079; });
}
}
Value ty_100317 = element(B14_100308, (i_100316 + 8.0)); bool cap5_100318 = ((equal(ty_100317, get(G.BIT_4582, NM(440), SITE(148051))) || equal(ty_100317, get(G.BIT_4582, NM(38), SITE(148052)))) || equal(ty_100317, get(G.BIT_4582, NM(150), SITE(148053)))); bool round14_100319 = (cap5_100318 || equal(ty_100317, get(G.BIT_4582, NM(990), SITE(148054))));
if (equal(element(B14_100308, (i_100316 + 9.0)), Value(2.0))) {
{
(void)({ const Value t237080 = B14_100308; const Value t237081 = Value((i_100316 + 10.0)); const Value t237082 = element(t237080, t237081); const Value t237083 = add(t237082, dt_100305); put(t237080, t237081, t237083); t237083; });
double left_100327 = (2.3 - num(element(B14_100308, (i_100316 + 10.0))));
(void)({ const Value t237084 = B14_100308; const Value t237085 = Value(i_100316); const Value t237086 = element(t237084, t237085); const Value t237087 = add(t237086, Value((num(element(B14_100308, (i_100316 + 2.0))) * num(dt_100305)))); put(t237084, t237085, t237087); t237087; });
(void)({ const Value t237088 = B14_100308; const Value t237089 = Value((i_100316 + 2.0)); const Value t237090 = element(t237088, t237089); const double t237091 = (num(t237090) * std::exp(((-num(dt_100305)) * 2.2))); put(t237088, t237089, Value(t237091)); t237091; });
if ((left_100327 < 0.02)) {
{
(void)({ const double t237092 = 3.0; put(B14_100308, Value((i_100316 + 9.0)), Value(t237092)); t237092; });
(void)({ const double t237093 = 0.03; put(B14_100308, Value((i_100316 + 1.0)), Value(t237093)); t237093; });
}
} else {
(void)({ const Value t237094 = B14_100308; const Value t237095 = Value((i_100316 + 4.0)); const Value t237096 = element(t237094, t237095); const Value t237097 = add(t237096, Value((((5.2 * Jpow((left_100327 / 2.3), (-0.42))) * G.TAU58_4569) * num(dt_100305)))); put(t237094, t237095, t237097); t237097; });
}
continue;
}
}
double air_100320 = (((equal(ty_100317, get(G.BIT_4582, NM(1274), SITE(148055))) || equal(ty_100317, get(G.BIT_4582, NM(3461), SITE(148056)))) || equal(ty_100317, get(G.BIT_4582, NM(390), SITE(148057)))) ? 0.5 : 0.08); double V5_100321 = ({ Value t237098 = element(B14_100308, (i_100316 + 2.0)); Jhypot(num(t237098), num(element(B14_100308, (i_100316 + 3.0)))); }); double dr_100322 = std::exp(((((-air_100320) * V5_100321) * num(dt_100305)) * 0.12));
(void)({ const Value t237099 = B14_100308; const Value t237100 = Value((i_100316 + 2.0)); const Value t237101 = element(t237099, t237100); const double t237102 = (num(t237101) * dr_100322); put(t237099, t237100, Value(t237102)); t237102; });
(void)({ double t237105 = (i_100316 + 3.0); ({ const double t237104 = ({ double t237103 = (num(element(B14_100308, (i_100316 + 3.0))) * dr_100322); (t237103 - (G.G14_4570 * num(dt_100305))); }); put(B14_100308, Value(t237105), Value(t237104)); t237104; }); });
(void)({ const Value t237106 = B14_100308; const Value t237107 = Value(i_100316); const Value t237108 = element(t237106, t237107); const Value t237109 = add(t237108, Value((num(element(B14_100308, (i_100316 + 2.0))) * num(dt_100305)))); put(t237106, t237107, t237109); t237109; });
if (truthy(({ const Value t237113 = ({ const Value t237112 = get(self, NM(1092), SITE(148058)); !truthy(t237112) ? t237112 : Value(({ Value t237111 = element(B14_100308, i_100316); less(t237111, Value((num(({ const Value t237110 = get(self, NM(3462), SITE(148059)); !t237110.none() ? t237110 : Value((num(get(get(self, NM(3463), SITE(148060)), NM(394), SITE(148061))) - 1.2)); })) - 0.1)), 0); })); }); !truthy(t237113) ? t237113 : Value(less(element(B14_100308, (i_100316 + 2.0)), Value(0.0), 0)); }))) {
(void)({ const Value t237114 = B14_100308; const Value t237115 = Value((i_100316 + 2.0)); const Value t237116 = element(t237114, t237115); const double t237117 = (num(t237116) * (-0.25)); put(t237114, t237115, Value(t237117)); t237117; });
}
(void)({ const Value t237118 = B14_100308; const Value t237119 = Value((i_100316 + 1.0)); const Value t237120 = element(t237118, t237119); const Value t237121 = add(t237120, Value((num(element(B14_100308, (i_100316 + 3.0))) * num(dt_100305)))); put(t237118, t237119, t237121); t237121; });
(void)({ const Value t237122 = B14_100308; const Value t237123 = Value((i_100316 + 4.0)); const Value t237124 = element(t237122, t237123); const Value t237125 = add(t237124, Value((num(element(B14_100308, (i_100316 + 5.0))) * num(dt_100305)))); put(t237122, t237123, t237125); t237125; });
Value low9_100323 = (round14_100319 ? element(B14_100308, (i_100316 + 6.0)) : Value(Jmax(0.015, ({ double t237127 = (({ double t237126 = std::fabs(std::sin(num(element(B14_100308, (i_100316 + 4.0))))); (t237126 * num(element(B14_100308, (i_100316 + 6.0)))); }) * 0.5); (t237127 + (num(element(B14_100308, (i_100316 + 7.0))) * 0.5)); }))));
if (less(element(B14_100308, (i_100316 + 1.0)), low9_100323, 3)) {
continue;
}
(void)({ const Value t237128 = low9_100323; put(B14_100308, Value((i_100316 + 1.0)), t237128); t237128; });
Value vy_100324 = element(B14_100308, (i_100316 + 3.0));
if (less(vy_100324, Value((-0.35)), 0)) {
{
(void)({ double t237131 = (i_100316 + 3.0); ({ const double t237130 = ({ double t237129 = (-num(vy_100324)); (t237129 * num(element(G.BOUNCE_4583, ty_100317))); }); put(B14_100308, Value(t237131), Value(t237130)); t237130; }); });
(void)({ const Value t237132 = B14_100308; const Value t237133 = Value((i_100316 + 2.0)); const Value t237134 = element(t237132, t237133); const double t237135 = (num(t237134) * (1.0 - (num(element(G.GRIP_4584, ty_100317)) * 0.4))); put(t237132, t237133, Value(t237135)); t237135; });
(void)({ double t237139 = (i_100316 + 5.0); ({ const double t237138 = (round14_100319 ? ({ double t237136 = (-num(element(B14_100308, (i_100316 + 2.0)))); (t237136 / num(element(B14_100308, (i_100316 + 6.0)))); }) : ({ double t237137 = (num(element(B14_100308, (i_100316 + 5.0))) * 0.6); (t237137 + (num(call(G.bi_4575, undefined, nullptr, uint32_t(0))) * 2.0)); })); put(B14_100308, Value(t237139), Value(t237138)); t237138; }); });
continue;
}
}
(void)({ const double t237140 = 0.0; put(B14_100308, Value((i_100316 + 3.0)), Value(t237140)); t237140; });
double f3_100325 = (({ double t237142 = ({ Value t237141 = element(G.GRIP_4584, ty_100317); (num(t237141) * G.G14_4570); }); (t237142 * (cap5_100318 ? 0.35 : (equal(ty_100317, get(G.BIT_4582, NM(990), SITE(148062))) ? 0.4 : 1.0))); }) * num(dt_100305));
(void)({ double t237145 = (i_100316 + 2.0); ({ const double t237144 = ((std::fabs(num(element(B14_100308, (i_100316 + 2.0)))) <= f3_100325) ? 0.0 : ({ Value t237143 = element(B14_100308, (i_100316 + 2.0)); (num(t237143) - (Jsign(num(element(B14_100308, (i_100316 + 2.0)))) * f3_100325)); })); put(B14_100308, Value(t237145), Value(t237144)); t237144; }); });
if (round14_100319) {
(void)({ double t237148 = (i_100316 + 5.0); ({ const double t237147 = ({ double t237146 = (-num(element(B14_100308, (i_100316 + 2.0)))); (t237146 / num(element(B14_100308, (i_100316 + 6.0)))); }); put(B14_100308, Value(t237148), Value(t237147)); t237147; }); });
} else {
{
double flat12_100328 = (Jround((num(element(B14_100308, (i_100316 + 4.0))) / M_PI)) * M_PI);
(void)({ const Value t237149 = B14_100308; const Value t237150 = Value((i_100316 + 4.0)); const Value t237151 = element(t237149, t237150); const Value t237152 = add(t237151, Value(({ double t237153 = (flat12_100328 - num(element(B14_100308, (i_100316 + 4.0)))); (t237153 * Jmin(1.0, (num(dt_100305) * 14.0))); }))); put(t237149, t237150, t237152); t237152; });
(void)({ const Value t237154 = B14_100308; const Value t237155 = Value((i_100316 + 5.0)); const Value t237156 = element(t237154, t237155); const double t237157 = (num(t237156) * std::exp(((-num(dt_100305)) * 12.0))); put(t237154, t237155, Value(t237157)); t237157; });
}
}
if (cap5_100318) {
{
if (((!truthy(get(self, NM(2210), SITE(148063))) || less(get(get(self, NM(2210), SITE(148064)), NM(174), SITE(148065)), Value(0.9), 1)) && (std::fabs(num(element(B14_100308, (i_100316 + 2.0)))) < 0.45))) {
{
(void)({ const double t237158 = 2.0; put(B14_100308, Value((i_100316 + 9.0)), Value(t237158)); t237158; });
(void)({ const double t237159 = 0.0; put(B14_100308, Value((i_100316 + 10.0)), Value(t237159)); t237159; });
(void)({ const double t237160 = 0.0; put(B14_100308, Value((i_100316 + 4.0)), Value(t237160)); t237160; });
}
}
}
} else {
if ((equal(element(B14_100308, (i_100316 + 2.0)), Value(0.0)) && (std::fabs(num(element(B14_100308, (i_100316 + 5.0)))) < 0.2))) {
{
(void)({ const double t237161 = 3.0; put(B14_100308, Value((i_100316 + 9.0)), Value(t237161)); t237161; });
if (!round14_100319) {
{
(void)({ double t237163 = (i_100316 + 4.0); ({ const double t237162 = (Jround((num(element(B14_100308, (i_100316 + 4.0))) / M_PI)) * M_PI); put(B14_100308, Value(t237163), Value(t237162)); t237162; }); });
(void)({ double t237165 = (i_100316 + 1.0); ({ const double t237164 = (num(element(B14_100308, (i_100316 + 7.0))) * 0.5); put(B14_100308, Value(t237165), Value(t237164)); t237164; }); });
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
// sheet 141603
Value w16996(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100869 = c[0]; Value side8_100870 = c[1]; Value o_100871 = c[2]; Value X_100872 = c[3]; 
double d_100873 = (num(o_100871) - num((less(side8_100870, Value(0.0), 0) ? get(p_100869, NM(768), SITE(149095)) : get(p_100869, NM(774), SITE(149096))))); double k_100874 = std::floor((num(X_100872) / G.PIECE_4690)); Value D11_100875 = ({ const Value t238411 = self; ({ const Value t238412[] = {Value(k_100874)}; invoke(t238411, NM(3490), SITE(149097), t238412, uint32_t(1)); }); }); double N8_100876 = (num(lengthOf(D11_100875, SITE(149098))) - 1.0);
if (((d_100873 <= 0.0) || less(Value(d_100873), element(D11_100875, N8_100876), 3))) {
{
Value q2_100896 = (equal(X_100872, get(p_100869, NM(103), SITE(149099))) ? p_100869 : ({ Obj* t238413 = object(2); copyInto(t238413, p_100869); t238413->put(NM(103), X_100872); Value{t238413}; }));
return ({ const Value t238414 = self; ({ const Value t238415[] = {q2_100896, side8_100870, o_100871, ({ const Value t238416 = self; ({ const Value t238417[] = {p_100869, Value((num(side8_100870) * num(o_100871)))}; invoke(t238416, NM(776), SITE(149100), t238417, uint32_t(2)); }); })}; invoke(t238414, NM(1000), SITE(149101), t238415, uint32_t(4)); }); });
}
}
Value l_100877 = ({ const Value t238418 = self; ({ const Value t238419[] = {Value(k_100874)}; invoke(t238418, NM(3492), SITE(149102), t238419, uint32_t(1)); }); });
double i_100878 = 0.0; double e_100879 = (num(lengthOf(l_100877, SITE(149103))) - 1.0);
while ((({ double t238420 = e_100879; (t238420 - i_100878); }) > 1.0)) {
{
double m3_100897 = double(i32(({ double t238421 = i_100878; (t238421 + e_100879); })) >> (u32(1.0) & 31));
if (less(get(element(l_100877, m3_100897), NM(103), SITE(149104)), X_100872, 2)) {
(void)(i_100878 = m3_100897);
} else {
(void)(e_100879 = m3_100897);
}
}
}
Box* A3_100880 = box(element(l_100877, i_100878)); Box* B14_100881 = box(element(l_100877, (i_100878 + 1.0)));
double n3_100882 = (less(side8_100870, Value(0.0), 0) ? 0.0 : 1.0); Value wide4_100883 = ({ const Value t238424 = ({ const Value t238422 = get(A3_100880->v, NM(319), SITE(149105)); truthy(t238422) ? t238422 : get(B14_100881->v, NM(319), SITE(149106)); }); !truthy(t238424) ? t238424 : Value(less(Value(d_100873), element(D11_100875, ({ const Value t238423[] = {D11_100875}; call(G.outer_4700, undefined, t238423, uint32_t(1)); })), 1)); });
if (truthy(wide4_100883)) {
{
(void)(A3_100880->v = ({ const Value t238425 = get(A3_100880->v, NM(319), SITE(149107)); truthy(t238425) ? t238425 : A3_100880->v; }));
(void)(B14_100881->v = ({ const Value t238426 = get(B14_100881->v, NM(320), SITE(149108)); truthy(t238426) ? t238426 : B14_100881->v; }));
}
}
Value u_100884 = ({ const Value t238427[] = {Value(({ double t238429 = (num(X_100872) - num(get(A3_100880->v, NM(103), SITE(149109)))); (t238429 / ({ Value t238428 = get(B14_100881->v, NM(103), SITE(149110)); (num(t238428) - num(get(A3_100880->v, NM(103), SITE(149111)))); })); })), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t238427, uint32_t(3)); }); double r4_100885 = std::fabs(num(({ const Value t238430[] = {p_100869, Value((num(side8_100870) * num(o_100871)))}; call(G.bow2_4173, undefined, t238430, uint32_t(2)); }))); Value at19_100886 = Value(function(w16997, "at19", 1, {Value(reinterpret_cast<uint64_t>(A3_100880), 0), side8_100870, Value(reinterpret_cast<uint64_t>(B14_100881), 0), Value(n3_100882), u_100884, self}, 2));
double j_100887 = (N8_100876 - 1.0);
while (((j_100887 > 0.0) && less(element(D11_100875, j_100887), Value(d_100873), 1))) {
(j_100887 = (j_100887 - 1.0));
}
while (((j_100887 > 0.0) && less(({ const Value t238431[] = {Value(j_100887)}; call(at19_100886, undefined, t238431, uint32_t(1)); }), Value(r4_100885), 1))) {
(j_100887 = (j_100887 - 1.0));
}
while (((j_100887 < (N8_100876 - 1.0)) && less(({ const Value t238432[] = {Value((j_100887 + 1.0))}; call(at19_100886, undefined, t238432, uint32_t(1)); }), Value(r4_100885), 0))) {
(j_100887 = (j_100887 + 1.0));
}
Value r0_100888 = ({ const Value t238433[] = {Value(j_100887)}; call(at19_100886, undefined, t238433, uint32_t(1)); }); Value r12_100889 = ({ const Value t238434[] = {Value((j_100887 + 1.0))}; call(at19_100886, undefined, t238434, uint32_t(1)); }); Value v_100890 = (((num(r12_100889) - num(r0_100888)) > 0.01) ? ({ const Value t238435[] = {Value(({ double t238436 = (r4_100885 - num(r0_100888)); (t238436 / (num(r12_100889) - num(r0_100888))); })), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t238435, uint32_t(3)); }) : Value(0.0)); Value a2_100891 = ({ Value t238437 = element(get(A3_100880->v, NM(140), SITE(149112)), n3_100882); element(t238437, j_100887); }); Value c2_100892 = ({ Value t238438 = element(get(B14_100881->v, NM(140), SITE(149113)), n3_100882); element(t238438, (j_100887 + 1.0)); }); Value f3_100893 = ({ Value t238439 = element(get(A3_100880->v, NM(140), SITE(149114)), n3_100882); element(t238439, (j_100887 + 1.0)); }); Value b_100894 = ({ Value t238440 = element(get(B14_100881->v, NM(140), SITE(149115)), n3_100882); element(t238440, j_100887); });
Value C7_100895 = get(self, NM(1734), SITE(149116));
(void)({ const Value t238441 = A3_100880->v; set(C7_100895, NM(60), t238441, SITE(149117)); t238441; });
(void)({ const Value t238442 = B14_100881->v; set(C7_100895, NM(129), t238442, SITE(149118)); t238442; });
(void)({ const double t238443 = j_100887; set(C7_100895, NM(580), Value(t238443), SITE(149119)); t238443; });
(void)({ const Value t238444 = u_100884; set(C7_100895, NM(125), t238444, SITE(149120)); t238444; });
(void)({ const Value t238445 = v_100890; set(C7_100895, NM(296), t238445, SITE(149121)); t238445; });
if (truthy(({ const Value t238448 = wide4_100883; !truthy(t238448) ? t238448 : Value(({ double t238447 = j_100887; equal(Value(t238447), ({ const Value t238446[] = {D11_100875}; call(G.outer_4700, undefined, t238446, uint32_t(1)); })); })); }))) {
{
double m3_100899 = ({ double t238456 = ({ Value t238454 = get(element(l_100877, double(i32(num(({ Value t238453 = ({ const Value t238449 = l_100877; ({ const Value t238450[] = {A3_100880->v}; invoke(t238449, NM(229), SITE(149122), t238450, uint32_t(1)); }); }); add(t238453, ({ const Value t238451 = l_100877; ({ const Value t238452[] = {B14_100881->v}; invoke(t238451, NM(229), SITE(149123), t238452, uint32_t(1)); }); })); }))) >> (u32(1.0) & 31))), NM(103), SITE(149124)); (num(t238454) - num(get(A3_100880->v, NM(103), SITE(149125)))); }); (t238456 / ({ Value t238455 = get(B14_100881->v, NM(103), SITE(149126)); (num(t238455) - num(get(A3_100880->v, NM(103), SITE(149127)))); })); });
if (less(u_100884, Value((m3_100899 * (1.0 - num(v_100890)))), 2)) {
return ({ Value t238457 = add(a2_100891, Value((num(v_100890) * (num(f3_100893) - num(a2_100891))))); add(t238457, Value((num(u_100884) * (num(b_100894) - num(a2_100891))))); });
}
if (less(u_100884, Value((m3_100899 + ((1.0 - m3_100899) * num(v_100890)))), 3)) {
return Value(({ Value t238459 = add(b_100894, Value((num(v_100890) * (num(c2_100892) - num(b_100894))))); (num(t238459) - ({ double t238458 = (1.0 - num(u_100884)); (t238458 * (num(b_100894) - num(a2_100891))); })); }));
}
double w_100900 = (num(u_100884) - ((1.0 - num(v_100890)) * m3_100899));
return Value(({ double t238463 = ({ double t238462 = ({ double t238461 = (1.0 - num(v_100890)); (t238461 * num(({ const Value t238460[] = {a2_100891, b_100894, Value(m3_100899)}; call(G.mix3_265, undefined, t238460, uint32_t(3)); }))); }); (t238462 + (w_100900 * num(c2_100892))); }); (t238463 + ((num(v_100890) - w_100900) * num(f3_100893))); }));
}
}
return (less(side8_100870, Value(0.0), 1) ? (less(v_100890, u_100884, 1) ? ({ Value t238464 = add(a2_100891, Value((num(v_100890) * (num(f3_100893) - num(a2_100891))))); add(t238464, Value((num(u_100884) * (num(c2_100892) - num(f3_100893))))); }) : ({ Value t238465 = add(a2_100891, Value((num(u_100884) * (num(b_100894) - num(a2_100891))))); add(t238465, Value((num(v_100890) * (num(c2_100892) - num(b_100894))))); })) : (less(add(u_100884, v_100890), Value(1.0), 0) ? ({ Value t238466 = add(a2_100891, Value((num(u_100884) * (num(b_100894) - num(a2_100891))))); add(t238466, Value((num(v_100890) * (num(f3_100893) - num(a2_100891))))); }) : ({ Value t238469 = add(c2_100892, Value(({ double t238467 = (1.0 - num(u_100884)); (t238467 * (num(f3_100893) - num(c2_100892))); }))); add(t238469, Value(({ double t238468 = (1.0 - num(v_100890)); (t238468 * (num(b_100894) - num(c2_100892))); }))); })));
}
// frost 141754
Value w17017(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_101043 = c[0]; Value t238721 = c[1]; if (t238721.undef()) t238721 = Value(1.0); Value k_101044 = t238721; 
return (less(get(self, NM(559), SITE(149310)), Value(0.01), 1) ? ({ const Value t238722[] = {c2_101043, listed({Value(214.0), Value(223.0), Value(231.0)}), Value(((num(get(self, NM(559), SITE(149309))) * 0.88) * num(k_101044)))}; call(G.mixc12_4709, undefined, t238722, uint32_t(3)); }) : c2_101043);
}
// piece 141790
Value w17020(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_101058 = c[0]; Value len3_101059 = c[1]; Value step5_101060 = c[2]; Value D11_101061 = c[3]; Value fine2_101062 = c[4]; 
Value U2_101063 = (truthy(fine2_101062) ? ({ const Value t238762 = self; ({ const Value t238763[] = {k_101058}; invoke(t238762, NM(1480), SITE(149338), t238763, uint32_t(1)); }); }) : null);
Value w_101064 = get(self, NM(4), SITE(149339)); Value T6_101065 = get(self, NM(174), SITE(149340)); double S03_101066 = (num(k_101058) * num(len3_101059)); Value o0_101067 = ({ const Value t238764 = T6_101065; ({ const Value t238765[] = {Value(S03_101066), Value(object())}; invoke(t238764, NM(81), SITE(149341), t238765, uint32_t(2)); }); }); Value ox_101068 = get(o0_101067, NM(7), SITE(149342)); Value oy_101069 = get(o0_101067, NM(8), SITE(149343)); Value oz_101070 = get(o0_101067, NM(522), SITE(149344)); Value L5_101071 = ({ const Value t238766[] = {Value((truthy(fine2_101062) ? 4000.0 : 2400.0))}; construct(G.Heap_4725, t238766, uint32_t(1)); });
Value walls2_101072 = null; Value plain12_101073 = null;
Value out10_101074 = made(SHAPE(2317), {Value(S03_101066), len3_101059, ox_101068, oy_101069, oz_101070, Value(array()), Value(array()), Value(array())}); double N8_101075 = (truthy(U2_101063) ? (num(lengthOf(U2_101063, SITE(149345))) - 1.0) : Jround((num(len3_101059) / num(step5_101060)))); Value P15_101076 = Value(array());
Value M7_101077 = ({ Value t238768; t238768 = ({ const Value t238769 = get(self, NM(548), SITE(149346)); if (t238769.none()) goto L238767; ({ const Value t238770[] = {Value(S03_101066), add(Value(S03_101066), len3_101059)}; invoke(t238769, NM(450), SITE(149347), t238770, uint32_t(2)); }); }); L238767: t238768; }); Value list5_101078 = ({ const Value t238771 = w_101064; ({ const Value t238772[] = {Value((S03_101066 - 700.0)), add(add(Value(S03_101066), len3_101059), Value(700.0))}; invoke(t238771, NM(100), SITE(149348), t238772, uint32_t(2)); }); }); Value near14_101079 = ({ const Value t238773 = list5_101078; set(out10_101074, NM(100), t238773, SITE(149349)); t238773; }); Value tun_101080 = ({ const Value t238774 = list5_101078; ({ const Value t238775[] = {Value(function(w17021, "", 1, {}, 2))}; invoke(t238774, NM(70), SITE(149350), t238775, uint32_t(1)); }); }); Value bri_101081 = ({ const Value t238776 = list5_101078; ({ const Value t238777[] = {Value(function(w17022, "", 1, {}, 2))}; invoke(t238776, NM(70), SITE(149351), t238777, uint32_t(1)); }); }); Value town2_101082 = ({ const Value t238778 = list5_101078; ({ const Value t238779[] = {Value(function(w17023, "", 1, {}, 2))}; invoke(t238778, NM(70), SITE(149352), t238779, uint32_t(1)); }); }); Value stops2_101083 = ({ const Value t238780 = list5_101078; ({ const Value t238781[] = {Value(function(w17024, "", 1, {}, 2))}; invoke(t238780, NM(70), SITE(149353), t238781, uint32_t(1)); }); });

Value line10_101087 = Value(function(w17031, "line10", 1, {T6_101065, w_101064, ox_101068, oy_101069, oz_101070, stops2_101083, tun_101080, self}, 2));
{ double i_101114 = 0.0;
for (; (i_101114 <= N8_101075); (i_101114 = (i_101114 + 1.0))) {
(void)({ const Value t238783 = P15_101076; ({ const Value t238784[] = {({ const Value t238785[] = {add(Value(S03_101066), (truthy(U2_101063) ? element(U2_101063, i_101114) : Value((i_101114 * num(step5_101060)))))}; call(line10_101087, undefined, t238785, uint32_t(1)); })}; invoke(t238783, NM(2), SITE(149354), t238784, uint32_t(1)); }); });
} }
Value LG_101088 = ({ const Value t238786 = P15_101076; invoke(t238786, NM(74), SITE(149355), nullptr, uint32_t(0)); }); Value more8_101089 = ({ const Value t238787 = self; ({ const Value t238788[] = {Value(S03_101066), len3_101059, fine2_101062}; invoke(t238787, NM(1224), SITE(149356), t238788, uint32_t(3)); }); });
for (Walk t238789(more8_101089); t238789.next();) { Value s2_101115 = t238789.now();
if ((less(s2_101115, Value((S03_101066 + 0.005)), 1) && less(s2_101115, Value((num(add(Value(S03_101066), len3_101059)) - 0.005)), 0))) {
(void)({ const Value t238790 = LG_101088; ({ const Value t238791[] = {({ const Value t238792[] = {s2_101115}; call(line10_101087, undefined, t238792, uint32_t(1)); })}; invoke(t238790, NM(2), SITE(149357), t238791, uint32_t(1)); }); });
}
}
if (({ Value t238793 = lengthOf(LG_101088, SITE(149358)); less(t238793, lengthOf(P15_101076, SITE(149359)), 1); })) {
{
(void)({ const Value t238794 = LG_101088; ({ const Value t238795[] = {Value(function(w17032, "", 2, {}, 2))}; invoke(t238794, NM(78), SITE(149360), t238795, uint32_t(1)); }); });
{ double i_101118 = (num(lengthOf(LG_101088, SITE(149361))) - 2.0);
for (; (i_101118 > 0.0); (i_101118 = (i_101118 - 1.0))) {
if ((({ Value t238797 = get(element(LG_101088, (i_101118 + 1.0)), NM(103), SITE(149362)); (num(t238797) - num(get(element(LG_101088, i_101118), NM(103), SITE(149363)))); }) < 0.000001)) {
(void)({ const Value t238798 = LG_101088; ({ const Value t238799[] = {Value(i_101118), Value(1.0)}; invoke(t238798, NM(540), SITE(149364), t238799, uint32_t(2)); }); });
}
} }
}
}
double NG_101090 = (num(lengthOf(LG_101088, SITE(149365))) - 1.0);
Value at19_101091 = Value(function(w17033, "at19", 3, {oy_101069}, 2));
Value lines7_101092 = ({ const Value t238804 = ({ Value t238801; t238801 = ({ const Value t238802 = get(self, NM(342), SITE(149366)); if (t238802.none()) goto L238800; ({ const Value t238803[] = {Value(S03_101066), add(Value(S03_101066), len3_101059)}; invoke(t238802, NM(450), SITE(149367), t238803, uint32_t(2)); }); }); L238800: t238801; }); truthy(t238804) ? t238804 : Value(array()); }); Value seen4_101093 = (truthy(M7_101077) ? Value(array()) : ({ const Value t238809 = ({ const Value t238807 = ({ const Value t238805 = list5_101078; ({ const Value t238806[] = {Value(function(w17034, "", 1, {}, 2))}; invoke(t238805, NM(70), SITE(149368), t238806, uint32_t(1)); }); }); ({ const Value t238808[] = {Value(function(w17035, "", 1, {self}, 2))}; invoke(t238807, NM(16), SITE(149369), t238808, uint32_t(1)); }); }); ({ const Value t238810[] = {Value(function(w17036, "", 1, {}, 2))}; invoke(t238809, NM(70), SITE(149370), t238810, uint32_t(1)); }); }));
for (Walk t238811(listed({Value((-1.0)), Value(1.0)})); t238811.next();) { Value side8_101130 = t238811.now();
{
Value span7_101131 = Value(function(w17038, "span7", 1, {M7_101077, w_101064, fine2_101062, D11_101061, side8_101130, lines7_101092, at19_101091, k_101058, seen4_101093, oy_101069, self}, 2)); Value col_101132 = ({ const Value t238812 = LG_101088; ({ const Value t238813[] = {span7_101131}; invoke(t238812, NM(16), SITE(149371), t238813, uint32_t(1)); }); });
(void)({ const Value t238814 = LG_101088; ({ const Value t238815[] = {Value(function(w17040, "", 2, {col_101132, side8_101130, at19_101091, oy_101069, self}, 2))}; invoke(t238814, NM(21), SITE(149372), t238815, uint32_t(1)); }); });
Value J4_101133 = ({ const Value t238816[] = {D11_101061}; call(G.outer_4700, undefined, t238816, uint32_t(1)); }); Value run9_101134 = construct(global(NM(653), SITE(149373)), nullptr, uint32_t(0)); Value hid_101135 = construct(global(NM(306), SITE(149374)), nullptr, uint32_t(0));
if (truthy(({ const Value t238818 = fine2_101062; !truthy(t238818) ? t238818 : ({ const Value t238817 = self; invoke(t238817, NM(3021), SITE(149375), nullptr, uint32_t(0)); }); }))) {
{
{ double a2_101182 = 0.0; double i_101183 = 1.0;
for (; (i_101183 <= NG_101090); (i_101183 = (i_101183 + 1.0))) {
if (truthy(({ const Value t238820[] = {Value((num(get(element(LG_101088, i_101183), NM(103), SITE(149376))) - S03_101066))}; call(G.onGrid_4701, undefined, t238820, uint32_t(1)); }))) {
{
bool dry6_101184 = (({ double t238821 = i_101183; (t238821 - a2_101182); }) > 1.0);
{ double e_101185 = a2_101182;
for (; (dry6_101184 && ({ double t238823 = e_101185; (t238823 <= i_101183); })); (e_101185 = (e_101185 + 1.0))) {
{ Value j_101186 = J4_101133;
for (; (dry6_101184 && ({ Value t238825 = j_101186; less(t238825, lengthOf(element(col_101132, e_101185), SITE(149377)), 0); })); (j_101186 = Value((num(j_101186) + 1.0)))) {
if (!equal(get(({ Value t238826 = element(col_101132, e_101185); element(t238826, j_101186); }), NM(729), SITE(149378)), null)) {
(void)(dry6_101184 = false);
}
} }
} }
if (dry6_101184) {
{
(void)({ const Value t238827 = run9_101134; ({ const Value t238828[] = {Value(a2_101182), Value(i_101183)}; invoke(t238827, NM(76), SITE(149379), t238828, uint32_t(2)); }); });
{ double e_101187 = a2_101182;
for (; ({ double t238830 = e_101187; (t238830 < i_101183); }); (e_101187 = (e_101187 + 1.0))) {
{
if (({ double t238831 = e_101187; (t238831 > a2_101182); })) {
{
double u_101188 = ({ double t238834 = ({ Value t238832 = get(element(LG_101088, e_101187), NM(103), SITE(149380)); (num(t238832) - num(get(element(LG_101088, a2_101182), NM(103), SITE(149381)))); }); (t238834 / ({ Value t238833 = get(element(LG_101088, i_101183), NM(103), SITE(149382)); (num(t238833) - num(get(element(LG_101088, a2_101182), NM(103), SITE(149383)))); })); });
{ Value j_101189 = J4_101133;
for (; ({ Value t238836 = j_101189; less(t238836, lengthOf(element(col_101132, e_101187), SITE(149384)), 0); }); (j_101189 = Value((num(j_101189) + 1.0)))) {
{
Value q2_101190 = ({ Value t238837 = element(col_101132, e_101187); element(t238837, j_101189); }); Value x_101191 = ({ Value t238838 = element(col_101132, a2_101182); element(t238838, j_101189); }); Value y_101192 = ({ Value t238839 = element(col_101132, i_101183); element(t238839, j_101189); });
(void)({ const Value t238842 = ({ const Value t238840 = get(x_101191, NM(124), SITE(149385)); ({ const Value t238841[] = {Value(function(w17041, "", 2, {y_101192, Value(u_101188)}, 2))}; invoke(t238840, NM(16), SITE(149386), t238841, uint32_t(1)); }); }); set(q2_101190, NM(124), t238842, SITE(149387)); t238842; });
(void)({ const Value t238844 = ({ const Value t238843[] = {get(x_101191, NM(140), SITE(149388)), get(y_101192, NM(140), SITE(149389)), Value(u_101188)}; call(G.mix3_265, undefined, t238843, uint32_t(3)); }); set(q2_101190, NM(140), t238844, SITE(149390)); t238844; });
(void)({ const Value t238846 = ({ const Value t238845[] = {get(x_101191, NM(334), SITE(149391)), get(y_101192, NM(334), SITE(149392)), Value(u_101188)}; call(G.mix3_265, undefined, t238845, uint32_t(3)); }); set(q2_101190, NM(334), t238846, SITE(149393)); t238846; });
(void)({ const Value t238848 = ({ const Value t238847[] = {get(x_101191, NM(522), SITE(149394)), get(y_101192, NM(522), SITE(149395)), Value(u_101188)}; call(G.mix3_265, undefined, t238847, uint32_t(3)); }); set(q2_101190, NM(522), t238848, SITE(149396)); t238848; });
}
} }
}
}
(void)({ const Value t238849 = hid_101135; ({ const Value t238850[] = {Value(e_101187)}; invoke(t238849, NM(307), SITE(149397), t238850, uint32_t(1)); }); });
}
} }
}
}
(void)(a2_101182 = i_101183);
}
}
} }
}
}
Value yardOf_101136 = Value(function(w17042, "yardOf", 2, {fine2_101062, side8_101130, stops2_101083, town2_101082}, 2)); Value ctx_101137 = made(SHAPE(2318), {M7_101077, step5_101060, Value(function(w17045, "x", 1, {}, 2)), Value(function(w17046, "W", 1, {side8_101130}, 2)), Value(function(w17047, "flat", 1, {side8_101130}, 2)), (truthy(({ const Value t238851 = lengthOf(town2_101082, SITE(149398)); !truthy(t238851) ? t238851 : fine2_101062; })) ? yardOf_101136 : null), null, Value(false), null, null, Value(false), null, Value(equal(D11_101061, G.DALED_4707)), listed({Value(!truthy(({ const Value t238852 = self; ({ const Value t238853[] = {Value((num(k_101058) - 1.0))}; invoke(t238852, NM(1796), SITE(149399), t238853, uint32_t(1)); }); }))), Value(!truthy(({ const Value t238854 = self; ({ const Value t238855[] = {add(k_101058, Value(1.0))}; invoke(t238854, NM(1796), SITE(149400), t238855, uint32_t(1)); }); })))}), null, Value(0.0), Value(false)});
if (truthy(get(ctx_101137, NM(1801), SITE(149401)))) {
{
Value q2_101202 = ({ const Value t238856 = self; ({ const Value t238857[] = {({ const Value t238861 = get(({ Value t238860 = get(get(self, NM(104), SITE(149402)), NM(619), SITE(149403)); element(t238860, element(({ const Value t238858 = w_101064; ({ const Value t238859[] = {Value((S03_101066 + (num(len3_101059) / 2.0)))}; invoke(t238858, NM(658), SITE(149404), t238859, uint32_t(1)); }); }), 0.0)); }), NM(1533), SITE(149405)); !t238861.none() ? t238861 : get(get(w_101064, NM(104), SITE(149406)), NM(1533), SITE(149407)); })}; invoke(t238856, NM(219), SITE(149408), t238857, uint32_t(1)); }); });
if (!truthy(({ const Value t238862 = global(NM(122), SITE(149409)); ({ const Value t238863[] = {q2_101202}; invoke(t238862, NM(773), SITE(149410), t238863, uint32_t(1)); }); }))) {
(void)(q2_101202 = listed({Value(138.0), Value(134.0), Value(126.0)}));
}
(void)({ const Value t238864 = q2_101202; set(ctx_101137, NM(1533), t238864, SITE(149411)); t238864; });
(void)({ const bool t238870 = (({ Value t238869 = ({ const Value t238865 = global(NM(14), SITE(149412)); ({ Arr* t238866 = array(1); spread(t238866, q2_101202); const Value t238866r = invoke(t238865, NM(130), SITE(149413), t238866->a, uint32_t(t238866->n)); keep(t238866); t238866r; }); }); (num(t238869) - num(({ const Value t238867 = global(NM(14), SITE(149414)); ({ Arr* t238868 = array(1); spread(t238868, q2_101202); const Value t238868r = invoke(t238867, NM(134), SITE(149415), t238868->a, uint32_t(t238868->n)); keep(t238868); t238868r; }); }))); }) < 34.0); set(ctx_101137, NM(1802), Value(t238870), SITE(149416)); t238870; });
}
}
{
Value K2_101203 = ({ const Value t238872 = self; Value t238871 = get(t238872, NM(225), SITE(149417)); if (!truthy(t238871)) { t238871 = construct(global(NM(653), SITE(149419)), nullptr, uint32_t(0)); set(t238872, NM(225), t238871, SITE(149418)); } t238871; });
if (less(get(K2_101203, NM(111), SITE(149420)), Value(400.0), 1)) {
(void)({ const Value t238873 = K2_101203; invoke(t238873, NM(478), SITE(149421), nullptr, uint32_t(0)); });
}
(void)({ const Value t238874 = f17051(Value((S03_101066 - num(step5_101060))), K2_101203, line10_101087, span7_101131, fine2_101062, D11_101061, side8_101130); set(ctx_101137, NM(1299), t238874, SITE(149422)); t238874; });
(void)({ const Value t238875 = f17051(add(add(Value(S03_101066), len3_101059), step5_101060), K2_101203, line10_101087, span7_101131, fine2_101062, D11_101061, side8_101130); set(ctx_101137, NM(1449), t238875, SITE(149423)); t238875; });
(void)({ const Value t238876 = LG_101088; ({ const Value t238877[] = {Value(function(w17053, "", 2, {Value(NG_101090), col_101132, K2_101203, fine2_101062, D11_101061, side8_101130}, 2))}; invoke(t238876, NM(21), SITE(149424), t238877, uint32_t(1)); }); });
}
for (Walk t238878(col_101132); t238878.next();) { Value l_101217 = t238878.now();
{
Value r4_101218 = get(element(l_101217, 0.0), NM(522), SITE(149425)); Value o_101219 = null;
for (Walk t238879(l_101217); t238879.next();) { Value q2_101220 = t238879.now();
{
if (truthy(o_101219)) {
(void)(r4_101218 = ({ Value t238883 = r4_101218; add(t238883, Value(({ double t238882 = ({ Value t238880 = get(q2_101220, NM(522), SITE(149426)); (num(t238880) - num(get(o_101219, NM(522), SITE(149427)))); }); Jhypot(t238882, ({ Value t238881 = get(q2_101220, NM(140), SITE(149428)); (num(t238881) - num(get(o_101219, NM(140), SITE(149429)))); })); }))); }));
}
(void)({ const Value t238884 = r4_101218; set(q2_101220, NM(563), t238884, SITE(149430)); t238884; });
(void)(o_101219 = q2_101220);
}
}
}
}
(void)f4127(self, LG_101088, col_101132, side8_101130, ctx_101137);
for (Walk t238885(({ Arr* t238887 = array(1); spread(t238887, run9_101134); Value{t238887}; })); t238885.next();) { const Value t238886 = listOf(t238885.now()); Value a2_101221 = element(t238886, 0.0); Value b_101222 = element(t238886, 1.0);
if (truthy(({ const Value t238892 = ({ const Value t238888 = element(col_101132, a2_101221); ({ const Value t238889[] = {Value(function(w17054, "", 2, {J4_101133}, 2))}; invoke(t238888, NM(73), SITE(149431), t238889, uint32_t(1)); }); }); truthy(t238892) ? t238892 : ({ const Value t238890 = element(col_101132, b_101222); ({ const Value t238891[] = {Value(function(w17055, "", 2, {J4_101133}, 2))}; invoke(t238890, NM(73), SITE(149432), t238891, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t238893 = run9_101134; ({ const Value t238894[] = {a2_101221}; invoke(t238893, NM(115), SITE(149433), t238894, uint32_t(1)); }); });
{ Value e_101227 = a2_101221;
for (; less(e_101227, b_101222, 0); (e_101227 = Value((num(e_101227) + 1.0)))) {
(void)({ const Value t238896 = hid_101135; ({ const Value t238897[] = {e_101227}; invoke(t238896, NM(115), SITE(149434), t238897, uint32_t(1)); }); });
} }
}
}
}
for (Walk t238898(run9_101134); t238898.next();) { const Value t238899 = listOf(t238898.now()); Value a2_101228 = element(t238899, 0.0); Value b_101229 = element(t238899, 1.0);
{ Value e_101230 = add(a2_101228, Value(1.0));
for (; less(e_101230, b_101229, 0); (e_101230 = Value((num(e_101230) + 1.0)))) {
{
double u_101231 = ({ double t238903 = ({ Value t238901 = get(element(LG_101088, e_101230), NM(103), SITE(149435)); (num(t238901) - num(get(element(LG_101088, a2_101228), NM(103), SITE(149436)))); }); (t238903 / ({ Value t238902 = get(element(LG_101088, b_101229), NM(103), SITE(149437)); (num(t238902) - num(get(element(LG_101088, a2_101228), NM(103), SITE(149438)))); })); }); Value q2_101232 = element(element(col_101132, e_101230), J4_101133); Value x_101233 = element(element(col_101132, a2_101228), J4_101133); Value y_101234 = element(element(col_101132, b_101229), J4_101133); Value K2_101235 = get(q2_101232, NM(1204), SITE(149439)); Value A3_101236 = get(x_101233, NM(1204), SITE(149440)); Value B14_101237 = get(y_101234, NM(1204), SITE(149441));
(void)({ const Value t238905 = ({ const Value t238904[] = {get(x_101233, NM(563), SITE(149442)), get(y_101234, NM(563), SITE(149443)), Value(u_101231)}; call(G.mix3_265, undefined, t238904, uint32_t(3)); }); set(q2_101232, NM(563), t238905, SITE(149444)); t238905; });
for (Walk t238906(listed({TX(276), TX(246), TX(13914), TX(13915)})); t238906.next();) { Value k2_101238 = t238906.now();
if ((({ Value t238907 = element(A3_101236, k2_101238); !equal(t238907, ({ 0.0; undefined; })); }) && ({ Value t238908 = element(B14_101237, k2_101238); !equal(t238908, ({ 0.0; undefined; })); }))) {
(void)({ const Value t238910 = ({ const Value t238909[] = {element(A3_101236, k2_101238), element(B14_101237, k2_101238), Value(u_101231)}; call(G.mix3_265, undefined, t238909, uint32_t(3)); }); put(K2_101235, k2_101238, t238910); t238910; });
}
}
(void)({ const Value t238912 = ({ const Value t238911[] = {get(A3_101236, NM(186), SITE(149445)), get(B14_101237, NM(186), SITE(149446)), Value(u_101231)}; call(G.mixc12_4709, undefined, t238911, uint32_t(3)); }); set(K2_101235, NM(186), t238912, SITE(149447)); t238912; });
if (truthy(({ const Value t238913 = get(A3_101236, NM(566), SITE(149448)); !truthy(t238913) ? t238913 : get(B14_101237, NM(566), SITE(149449)); }))) {
(void)({ const Value t238915 = ({ const Value t238914[] = {get(A3_101236, NM(566), SITE(149450)), get(B14_101237, NM(566), SITE(149451)), Value(u_101231)}; call(G.mixc12_4709, undefined, t238914, uint32_t(3)); }); set(K2_101235, NM(566), t238915, SITE(149452)); t238915; });
}
(void)({ const Value t238920 = (truthy(({ const Value t238919 = get(A3_101236, NM(1077), SITE(149458)); !truthy(t238919) ? t238919 : get(B14_101237, NM(1077), SITE(149459)); })) ? ({ const Value t238916[] = {get(A3_101236, NM(1077), SITE(149453)), get(B14_101237, NM(1077), SITE(149454)), Value(u_101231)}; call(G.mixc12_4709, undefined, t238916, uint32_t(3)); }) : ({ const Value t238918 = ({ const Value t238917 = get(A3_101236, NM(1077), SITE(149455)); truthy(t238917) ? t238917 : get(B14_101237, NM(1077), SITE(149456)); }); truthy(t238918) ? t238918 : get(K2_101235, NM(1077), SITE(149457)); })); set(K2_101235, NM(1077), t238920, SITE(149460)); t238920; });
}
} }
}
(void)({ const Value t238921 = LG_101088; ({ const Value t238922[] = {Value(function(w17056, "", 2, {col_101132, side8_101130}, 2))}; invoke(t238921, NM(21), SITE(149461), t238922, uint32_t(1)); }); });
(void)({ const Value t238923 = get(ctx_101137, NM(7), SITE(149462)); set(LG_101088, NM(7), t238923, SITE(149463)); t238923; });
{ Box* i_101241 = box(Value(0.0));
for (bool t238924 = false;; t238924 = true) { if (t238924) { i_101241 = box(i_101241->v); (i_101241->v = Value((num(i_101241->v) + 1.0)));
 } if (!less(i_101241->v, Value(NG_101090), 0)) break;
{ Box* j_101242 = box(Value(0.0));
for (bool t238925 = false;; t238925 = true) { if (t238925) { j_101242 = box(j_101242->v); (j_101242->v = Value((num(j_101242->v) + 1.0)));
 } if (!({ Value t238926 = j_101242->v; less(t238926, add(lengthOf(D11_101061, SITE(149464)), Value(2.0)), 0); })) break;
{
Value far8_101243 = ({ const bool t238929 = less(j_101242->v, J4_101133, 3); !t238929 ? Value(t238929) : ({ const Value t238927 = hid_101135; ({ const Value t238928[] = {i_101241->v}; invoke(t238927, NM(84), SITE(149465), t238928, uint32_t(1)); }); }); });
if (truthy(({ const Value t238932 = far8_101243; !truthy(t238932) ? t238932 : Value(!truthy(({ const Value t238930 = run9_101134; ({ const Value t238931[] = {i_101241->v}; invoke(t238930, NM(84), SITE(149466), t238931, uint32_t(1)); }); }))); }))) {
continue;
}
Value i1_101244 = (truthy(far8_101243) ? ({ const Value t238933 = run9_101134; ({ const Value t238934[] = {i_101241->v}; invoke(t238933, NM(75), SITE(149467), t238934, uint32_t(1)); }); }) : add(i_101241->v, Value(1.0))); double step6_101245 = ({ Value t238935 = get(element(LG_101088, i1_101244), NM(103), SITE(149468)); (num(t238935) - num(get(element(LG_101088, i_101241->v), NM(103), SITE(149469)))); });
Value a2_101246 = ({ Value t238936 = element(col_101132, i_101241->v); element(t238936, j_101242->v); }); Value b_101247 = ({ Value t238937 = element(col_101132, i1_101244); element(t238937, j_101242->v); });
Value c2_101248 = ({ Value t238938 = element(col_101132, i1_101244); element(t238938, add(j_101242->v, Value(1.0))); }); Value d_101249 = ({ Value t238939 = element(col_101132, i_101241->v); element(t238939, add(j_101242->v, Value(1.0))); });
if (equal(D11_101061, G.DALED_4707)) {
{
Value lo_101252 = (truthy(({ Value t238941 = G.MORE_4708; element(t238941, j_101242->v); })) ? element(({ Value t238940 = G.MORE_4708; element(t238940, j_101242->v); }), 0.0) : j_101242->v); Value up6_101253 = (truthy(({ Value t238942 = G.MORE_4708; element(t238942, add(j_101242->v, Value(1.0))); })) ? lo_101252 : add(j_101242->v, Value(1.0)));
if ((equal(i_101241->v, Value(0.0)) && !truthy(({ const Value t238943 = self; ({ const Value t238944[] = {Value((num(k_101058) - 1.0))}; invoke(t238943, NM(1796), SITE(149470), t238944, uint32_t(1)); }); })))) {
{
(void)(a2_101246 = element(element(col_101132, i_101241->v), lo_101252));
(void)(d_101249 = element(element(col_101132, i_101241->v), up6_101253));
}
}
if ((equal(i1_101244, Value(NG_101090)) && !truthy(({ const Value t238945 = self; ({ const Value t238946[] = {add(k_101058, Value(1.0))}; invoke(t238945, NM(1796), SITE(149471), t238946, uint32_t(1)); }); })))) {
{
(void)(b_101247 = element(element(col_101132, i1_101244), lo_101252));
(void)(c2_101248 = element(element(col_101132, i1_101244), up6_101253));
}
}
}
}
if (truthy(get(c2_101248, NM(433), SITE(149472)))) {
(void)(c2_101248 = get(c2_101248, NM(433), SITE(149473)));
}
if (truthy(get(d_101249, NM(433), SITE(149474)))) {
(void)(d_101249 = get(d_101249, NM(433), SITE(149475)));
}
if (({ double t238950 = ({ Value t238947 = get(a2_101246, NM(140), SITE(149476)); Value t238948 = get(b_101247, NM(140), SITE(149477)); Value t238949 = get(c2_101248, NM(140), SITE(149478)); Jmax(Jmax(Jmax(num(t238947), num(t238948)), num(t238949)), num(get(d_101249, NM(140), SITE(149479)))); }); (t238950 < (num(get(element(LG_101088, i_101241->v), NM(552), SITE(149480))) - 880.0)); })) {
continue;
}
if (truthy(({ const bool t238954 = !truthy(far8_101243); !t238954 ? Value(t238954) : ({ const Value t238953 = ({ const Value t238951 = get(element(LG_101088, i_101241->v), NM(1797), SITE(149481)); !truthy(t238951) ? t238951 : Value(!truthy(get(element(LG_101088, add(i_101241->v, Value(1.0))), NM(1797), SITE(149482)))); }); truthy(t238953) ? t238953 : ({ const bool t238952 = !truthy(get(element(LG_101088, i_101241->v), NM(1797), SITE(149483))); !t238952 ? Value(t238952) : get(element(LG_101088, add(i_101241->v, Value(1.0))), NM(1797), SITE(149484)); }); }); }))) {
{
if (!truthy(M7_101077)) {
{
if (truthy(({ const Value t238958 = ({ const Value t238955 = fine2_101062; truthy(t238955) ? t238955 : Value(less(get(a2_101246, NM(473), SITE(149485)), Value(1.6), 1)); }); !truthy(t238958) ? t238958 : Value(((less(get(a2_101246, NM(473), SITE(149486)), Value(1.6), 0) || (std::fabs(({ Value t238956 = get(a2_101246, NM(140), SITE(149487)); (num(t238956) - num(get(b_101247, NM(140), SITE(149488)))); })) > 0.3)) || (std::fabs(({ Value t238957 = get(c2_101248, NM(140), SITE(149489)); (num(t238957) - num(get(d_101249, NM(140), SITE(149490)))); })) > 0.3))); }))) {
continue;
}
}
} else {
{
double w0_101254 = (less(side8_101130, Value(0.0), 0) ? 3.1 : 1.9);
if (less(get(c2_101248, NM(473), SITE(149491)), Value(w0_101254), 2)) {
continue;
}
if (less(get(a2_101246, NM(473), SITE(149492)), Value(w0_101254), 0)) {
{
double u_101255 = ({ double t238960 = (w0_101254 - num(get(a2_101246, NM(473), SITE(149493)))); (t238960 / ({ Value t238959 = get(c2_101248, NM(473), SITE(149494)); (num(t238959) - num(get(a2_101246, NM(473), SITE(149495)))); })); });
(void)(a2_101246 = ({ Value t238961 = a2_101246; Value t238962 = d_101249; f17057(t238961, t238962, element(LG_101088, i_101241->v), u_101255, w0_101254, at19_101091, side8_101130, oy_101069); }));
(void)(b_101247 = ({ Value t238963 = b_101247; Value t238964 = c2_101248; f17057(t238963, t238964, element(LG_101088, add(i_101241->v, Value(1.0))), u_101255, w0_101254, at19_101091, side8_101130, oy_101069); }));
Value low9_101257 = (truthy(get(element(LG_101088, i_101241->v), NM(1797), SITE(149496))) ? b_101247 : a2_101246); Value up6_101258 = (truthy(get(element(LG_101088, i_101241->v), NM(1797), SITE(149497))) ? a2_101246 : b_101247); Value lp_101259 = (truthy(get(element(LG_101088, i_101241->v), NM(1797), SITE(149498))) ? element(LG_101088, add(i_101241->v, Value(1.0))) : element(LG_101088, i_101241->v)); double o_101260 = (num(side8_101130) * num(add((less(side8_101130, Value(0.0), 0) ? get(lp_101259, NM(768), SITE(149499)) : get(lp_101259, NM(774), SITE(149500))), Value(w0_101254)))); Value C22_101263 = listed({Value(126.0), Value(122.0), Value(114.0)});
if ((step6_101245 > 1.0)) {
(void)({ const Value t238965 = L5_101071; ({ const Value t238966[] = {f17059(low9_101257, up6_101258, LG_101088, i_101241, lp_101259, at19_101091, o_101260, oy_101069), f17059(up6_101258, up6_101258, LG_101088, i_101241, lp_101259, at19_101091, o_101260, oy_101069), f17058(up6_101258), f17058(low9_101257), C22_101263, Value(3.0)}; invoke(t238965, NM(767), SITE(149501), t238966, uint32_t(6)); }); });
}
}
}
}
}
}
}
Value over25_101250 = ({ const Value t238969 = ({ const Value t238968 = ({ const bool t238967 = !truthy(M7_101077); !t238967 ? Value(t238967) : get(element(LG_101088, i_101241->v), NM(1797), SITE(149502)); }); !truthy(t238968) ? t238968 : get(element(LG_101088, add(i_101241->v, Value(1.0))), NM(1797), SITE(149503)); }); !truthy(t238969) ? t238969 : Value(less(get(a2_101246, NM(473), SITE(149504)), Value(17.0), 0)); }); Value sm_101251 = add(get(element(LG_101088, i_101241->v), NM(103), SITE(149505)), Value((step6_101245 / 2.0)));
if (truthy(({ const Value t238970 = M7_101077; !truthy(t238970) ? t238970 : Value((step6_101245 < 0.1)); }))) {
{
Value q2_101271 = ({ const Value t238971 = listed({Value(122.0), Value(120.0), Value(113.0)}); ({ const Value t238972[] = {Value(function(w17060, "", 1, {w_101064, Value(reinterpret_cast<uint64_t>(j_101242), 0), side8_101130}, 2))}; invoke(t238971, NM(16), SITE(149506), t238972, uint32_t(1)); }); });
Value lo_101272 = (({ Value t238973 = get(d_101249, NM(140), SITE(149507)); less(t238973, get(c2_101248, NM(140), SITE(149508)), 0); }) ? listed({a2_101246, d_101249}) : listed({b_101247, c2_101248})); Value hi_101273 = (({ Value t238974 = get(d_101249, NM(140), SITE(149509)); less(t238974, get(c2_101248, NM(140), SITE(149510)), 0); }) ? listed({b_101247, c2_101248}) : listed({a2_101246, d_101249}));
if ((({ Value t238975 = get(element(hi_101273, 1.0), NM(140), SITE(149511)); (num(t238975) - num(get(element(lo_101272, 1.0), NM(140), SITE(149512)))); }) > 1.5)) {
{
double u_101276 = (0.16 / Jmax(0.4, ({ Value t238976 = get(element(lo_101272, 1.0), NM(473), SITE(149513)); (num(t238976) - num(get(element(lo_101272, 0.0), NM(473), SITE(149514)))); })));
(void)({ const Value t238977 = L5_101071; ({ const Value t238978[] = {({ Value t238979 = element(lo_101272, 1.0); f17061(t238979, element(lo_101272, 0.0), u_101276); }), get(element(lo_101272, 1.0), NM(124), SITE(149515)), get(element(hi_101273, 1.0), NM(124), SITE(149516)), ({ Value t238980 = element(hi_101273, 1.0); f17061(t238980, element(hi_101273, 0.0), u_101276); }), listed({Value(92.0), Value(90.0), Value(85.0)}), Value(3.0)}; invoke(t238977, NM(767), SITE(149517), t238978, uint32_t(6)); }); });
}
}

if (less(side8_101130, Value(0.0), 0)) {
(void)({ const Value t238981 = L5_101071; ({ const Value t238982[] = {get(d_101249, NM(124), SITE(149518)), get(a2_101246, NM(124), SITE(149519)), get(b_101247, NM(124), SITE(149520)), get(c2_101248, NM(124), SITE(149521)), q2_101271, Value(3.0), f17063(d_101249, ctx_101137, side8_101130), f17063(a2_101246, ctx_101137, side8_101130), f17063(b_101247, ctx_101137, side8_101130), f17063(c2_101248, ctx_101137, side8_101130)}; invoke(t238981, NM(767), SITE(149522), t238982, uint32_t(10)); }); });
} else {
(void)({ const Value t238983 = L5_101071; ({ const Value t238984[] = {get(a2_101246, NM(124), SITE(149523)), get(d_101249, NM(124), SITE(149524)), get(c2_101248, NM(124), SITE(149525)), get(b_101247, NM(124), SITE(149526)), q2_101271, Value(3.0), f17063(a2_101246, ctx_101137, side8_101130), f17063(d_101249, ctx_101137, side8_101130), f17063(c2_101248, ctx_101137, side8_101130), f17063(b_101247, ctx_101137, side8_101130)}; invoke(t238983, NM(767), SITE(149527), t238984, uint32_t(10)); }); });
}
continue;
}
}
if (truthy(({ const bool t238985 = (((less(side8_101130, Value(0.0), 0) && !truthy(M7_101077)) && less(get(a2_101246, NM(473), SITE(149528)), Value(1.0), 1)) && less(get(a2_101246, NM(473), SITE(149529)), Value(4.0), 0)); !t238985 ? Value(t238985) : fine2_101062; }))) {
{
Value s0_101284 = get(element(LG_101088, i_101241->v), NM(103), SITE(149530)); Value s1_101285 = get(element(LG_101088, add(i_101241->v, Value(1.0))), NM(103), SITE(149531)); Value t0_101286 = ({ const Value t238986 = self; ({ const Value t238987[] = {s0_101284}; invoke(t238986, NM(568), SITE(149532), t238987, uint32_t(1)); }); }); Value t1_101287 = ({ const Value t238988 = self; ({ const Value t238989[] = {s1_101285}; invoke(t238988, NM(568), SITE(149533), t238989, uint32_t(1)); }); }); Value at__101288 = (less(t0_101286, t1_101287, 1) ? s0_101284 : s1_101285); Value g_101289 = ({ const bool t238995 = (Jmax(num(t0_101286), num(t1_101287)) > 0.2); !t238995 ? Value(t238995) : ({ const Value t238994 = element(({ const Value t238990 = get(self, NM(104), SITE(149534)); ({ const Value t238991[] = {Value((num(sm_101251) - 1.0)), add(sm_101251, Value(1.0))}; invoke(t238990, NM(1480), SITE(149535), t238991, uint32_t(2)); }); }), 0.0); truthy(t238994) ? t238994 : element(({ const Value t238992 = get(self, NM(104), SITE(149536)); ({ const Value t238993[] = {Value((num(at__101288) - 0.5)), add(at__101288, Value(0.5))}; invoke(t238992, NM(1480), SITE(149537), t238993, uint32_t(2)); }); }), 0.0); }); });
if (truthy(g_101289)) {
{
(void)({ Value t238998 = ({ Value t238996 = walls2_101072; if (!truthy(t238996)) { t238996 = ({ const Value t238997[] = {Value(4000.0)}; construct(G.Heap_4725, t238997, uint32_t(1)); }); walls2_101072 = t238996; } t238996; }); Value t238999 = a2_101246; Value t239000 = b_101247; Value t239001 = c2_101248; Value t239002 = d_101249; f4208(self, t238998, t238999, t239000, t239001, t239002, g_101289, ctx_101137, listed({Value(less(t0_101286, Value(0.2), 1)), Value(less(t1_101287, Value(0.2), 1))}), undefined); });
(void)({ Value t239005 = ({ Value t239003 = plain12_101073; if (!truthy(t239003)) { t239003 = ({ const Value t239004[] = {Value(600.0)}; construct(G.Heap_4725, t239004, uint32_t(1)); }); plain12_101073 = t239003; } t239003; }); Value t239006 = a2_101246; Value t239007 = b_101247; Value t239008 = c2_101248; Value t239009 = d_101249; f4208(self, t239005, t239006, t239007, t239008, t239009, g_101289, ctx_101137, listed({Value(less(t0_101286, Value(0.2), 1)), Value(less(t1_101287, Value(0.2), 1))}), Value(true)); });
continue;
}
}
}
}
(void)({ const Value t239010 = over25_101250; set(ctx_101137, NM(159), t239010, SITE(149538)); t239010; });
(void)({ const Value t239011 = fine2_101062; set(ctx_101137, NM(285), t239011, SITE(149539)); t239011; });
(void)({ const Value t239020 = (truthy(({ const Value t239019 = ({ const Value t239017 = get(w_101064, NM(457), SITE(149543)); !truthy(t239017) ? t239017 : Value(({ Value t239016 = get(a2_101246, NM(473), SITE(149544)); less(t239016, ({ const Value t239015 = get(get(w_101064, NM(1903), SITE(149545)), NM(62), SITE(149546)); truthy(t239015) ? t239015 : Value(17.0); }), 0); })); }); !truthy(t239019) ? t239019 : ({ const Value t239018[] = {w_101064, sm_101251}; call(G.near10_4626, undefined, t239018, uint32_t(2)); }); })) ? ({ const Value t239012 = self; ({ const Value t239013[] = {({ const Value t239014 = get(get(w_101064, NM(1903), SITE(149540)), NM(902), SITE(149541)); truthy(t239014) ? t239014 : listed({Value(112.0), Value(114.0), Value(112.0)}); }), Value(0.8)}; invoke(t239012, NM(512), SITE(149542), t239013, uint32_t(2)); }); }) : null); set(ctx_101137, NM(902), t239020, SITE(149547)); t239020; });
if (((({ Value t239021 = get(a2_101246, NM(140), SITE(149548)); Value t239022 = get(b_101247, NM(140), SITE(149549)); Value t239023 = get(c2_101248, NM(140), SITE(149550)); Jmin(Jmin(Jmin(num(t239021), num(t239022)), num(t239023)), num(get(d_101249, NM(140), SITE(149551)))); }) < 100000000.0) && !equal(({ const Value t239026 = ({ const Value t239025 = ({ const Value t239024 = get(a2_101246, NM(729), SITE(149552)); !t239024.none() ? t239024 : get(b_101247, NM(729), SITE(149553)); }); !t239025.none() ? t239025 : get(c2_101248, NM(729), SITE(149554)); }); !t239026.none() ? t239026 : get(d_101249, NM(729), SITE(149555)); }), null))) {
{
(void)({ const Value t239029 = ({ const Value t239027 = self; ({ const Value t239028[] = {sm_101251}; invoke(t239027, NM(3499), SITE(149556), t239028, uint32_t(1)); }); }); set(ctx_101137, NM(699), t239029, SITE(149557)); t239029; });
(void)({ const Value t239033 = ({ const Value t239032 = ({ const Value t239031 = ({ const Value t239030 = get(a2_101246, NM(729), SITE(149558)); !t239030.none() ? t239030 : get(b_101247, NM(729), SITE(149559)); }); !t239031.none() ? t239031 : get(c2_101248, NM(729), SITE(149560)); }); !t239032.none() ? t239032 : get(d_101249, NM(729), SITE(149561)); }); set(ctx_101137, NM(677), t239033, SITE(149562)); t239033; });
(void)({ const bool t239037 = ((!truthy(M7_101077) && less(side8_101130, Value(0.0), 0)) && !!truthy(get(({ Value t239036 = get(get(self, NM(104), SITE(149563)), NM(619), SITE(149564)); element(t239036, element(({ const Value t239034 = w_101064; ({ const Value t239035[] = {get(element(LG_101088, i_101241->v), NM(103), SITE(149565))}; invoke(t239034, NM(658), SITE(149566), t239035, uint32_t(1)); }); }), 0.0)); }), NM(48), SITE(149567)))); set(ctx_101137, NM(48), Value(t239037), SITE(149568)); t239037; });
}
}
if (truthy(({ const Value t239038 = far8_101243; !truthy(t239038) ? t239038 : Value(equal(j_101242->v, J4_101133)); }))) {
{
double h4_101290 = double(i32(num(add(i_101241->v, i1_101244))) >> (u32(1.0) & 31));
{ double e_101291 = num(i_101241->v);
for (; less(Value(e_101291), i1_101244, 0); (e_101291 = (e_101291 + 1.0))) {
{
Value p_101292 = ({ Value t239040 = element(col_101132, e_101291); element(t239040, j_101242->v); }); Value q2_101293 = ({ Value t239041 = element(col_101132, (e_101291 + 1.0)); element(t239041, j_101242->v); }); Value r4_101294 = ((e_101291 < h4_101290) ? d_101249 : c2_101248);
(void)({ Value t239042 = (less(side8_101130, Value(0.0), 0) ? listed({r4_101294, p_101292, q2_101293, r4_101294}) : listed({p_101292, r4_101294, r4_101294, q2_101293})); f4145(self, L5_101071, t239042, side8_101130, ctx_101137, num(j_101242->v)); });
if (((e_101291 + 1.0) == h4_101290)) {
(void)({ Value t239043 = (less(side8_101130, Value(0.0), 0) ? listed({d_101249, q2_101293, c2_101248, c2_101248}) : listed({q2_101293, d_101249, c2_101248, c2_101248})); f4145(self, L5_101071, t239043, side8_101130, ctx_101137, num(j_101242->v)); });
}
}
} }
continue;
}
}
(void)({ Value t239044 = (less(side8_101130, Value(0.0), 0) ? listed({d_101249, a2_101246, b_101247, c2_101248}) : listed({a2_101246, d_101249, c2_101248, b_101247})); f4145(self, L5_101071, t239044, side8_101130, ctx_101137, num(j_101242->v)); });
}
} }
} }
}
}
if (truthy(({ Value t239046; t239046 = ({ const Value t239047 = M7_101077; if (t239047.none()) goto L239045; get(t239047, NM(174), SITE(149569)); }); L239045: t239046; }))) {
{ double i_101295 = 0.0;
for (; (i_101295 < NG_101090); (i_101295 = (i_101295 + 1.0))) {
{
Value a2_101296 = element(LG_101088, i_101295); Value b_101297 = element(LG_101088, (i_101295 + 1.0)); double ds_101298 = Jmax(6.0, ({ Value t239049 = get(b_101297, NM(103), SITE(149570)); (num(t239049) - num(get(a2_101296, NM(103), SITE(149571)))); }));
if (truthy(({ const Value t239050 = get(a2_101296, NM(1797), SITE(149572)); !truthy(t239050) ? t239050 : get(b_101297, NM(1797), SITE(149573)); }))) {
{
Value C7_101299 = ({ const Value t239051 = self; ({ const Value t239052[] = {({ Value t239054 = get(a2_101296, NM(103), SITE(149574)); add(t239054, Value((({ Value t239053 = get(b_101297, NM(103), SITE(149575)); (num(t239053) - num(get(a2_101296, NM(103), SITE(149576)))); }) / 2.0))); }), Value(55.0), get(a2_101296, NM(1007), SITE(149577)), Value((-1.0))}; invoke(t239051, NM(1792), SITE(149578), t239052, uint32_t(4)); }); }); double up6_101300 = (std::fabs(({ Value t239055 = get(b_101297, NM(1007), SITE(149579)); (num(t239055) - num(get(a2_101296, NM(1007), SITE(149580)))); })) / ds_101298); Value sh4_101301 = ({ const Value t239056[] = {Value((1.0 + ((({ Value t239057 = get(a2_101296, NM(1007), SITE(149581)); (num(t239057) - num(get(b_101297, NM(1007), SITE(149582)))); }) / ds_101298) * 0.5))), Value(0.74), Value(1.2)}; call(G.clamp4_264, undefined, t239056, uint32_t(3)); });
(void)({ const Value t239058 = L5_101071; ({ const Value t239059[] = {({ double t239060 = (-num(get(a2_101296, NM(768), SITE(149583)))); f17033(a2_101296, Value(t239060), get(a2_101296, NM(1007), SITE(149584)), oy_101069); }), ({ Value t239061 = get(a2_101296, NM(774), SITE(149585)); f17033(a2_101296, t239061, get(a2_101296, NM(3500), SITE(149586)), oy_101069); }), ({ Value t239062 = get(b_101297, NM(774), SITE(149587)); f17033(b_101297, t239062, get(b_101297, NM(3500), SITE(149588)), oy_101069); }), ({ double t239063 = (-num(get(b_101297, NM(768), SITE(149589)))); f17033(b_101297, Value(t239063), get(b_101297, NM(1007), SITE(149590)), oy_101069); }), ({ const Value t239067 = ({ const Value t239064[] = {get(C7_101299, NM(186), SITE(149591)), ({ const Value t239065 = get(C7_101299, NM(566), SITE(149592)); truthy(t239065) ? t239065 : G.ROCK3_4714; }), Value(Jmax(0.45, num(({ const Value t239066[] = {Value(((up6_101300 - 0.55) / 0.7))}; call(G.clamp4_264, undefined, t239066, uint32_t(1)); }))))}; call(G.mixc12_4709, undefined, t239064, uint32_t(3)); }); ({ const Value t239068[] = {Value(function(w17065, "", 1, {sh4_101301}, 2))}; invoke(t239067, NM(16), SITE(149593), t239068, uint32_t(1)); }); }), Value(0.0), f17064(a2_101296, b_101297, a2_101296), ({ const Value t239069 = f17064(a2_101296, b_101297, a2_101296); ({ const Value t239070[] = {Value(function(w17066, "", 2, {}, 2))}; invoke(t239069, NM(16), SITE(149594), t239070, uint32_t(1)); }); }), ({ const Value t239071 = f17064(b_101297, b_101297, a2_101296); ({ const Value t239072[] = {Value(function(w17067, "", 2, {}, 2))}; invoke(t239071, NM(16), SITE(149595), t239072, uint32_t(1)); }); }), f17064(b_101297, b_101297, a2_101296)}; invoke(t239058, NM(767), SITE(149596), t239059, uint32_t(10)); }); });
}
}
}
} }
}
if (truthy(M7_101077)) {
(void)({ const Value t239073 = get(self, NM(548), SITE(149597)); ({ const Value t239074[] = {self, L5_101071, out10_101074, M7_101077, len3_101059, step5_101060, fine2_101062}; invoke(t239073, NM(692), SITE(149598), t239074, uint32_t(7)); }); });
}
{ double i_101309 = 0.0;
for (; (i_101309 < NG_101090); (i_101309 = (i_101309 + 1.0))) {
{
Value a2_101310 = element(LG_101088, i_101309); Value b_101311 = element(LG_101088, (i_101309 + 1.0)); double ds_101312 = ({ Value t239076 = get(b_101311, NM(103), SITE(149599)); (num(t239076) - num(get(a2_101310, NM(103), SITE(149600)))); }); Value m3_101313 = add(get(a2_101310, NM(103), SITE(149601)), Value((ds_101312 / 2.0))); Value bore2_101314 = ({ const Value t239078 = ({ const bool t239077 = !truthy(M7_101077); !t239077 ? Value(t239077) : get(a2_101310, NM(1797), SITE(149602)); }); !truthy(t239078) ? t239078 : get(b_101311, NM(1797), SITE(149603)); });
if ((!truthy(bore2_101314) && !truthy(({ const Value t239079[] = {w_101064, m3_101313}; call(G.at12_4210, undefined, t239079, uint32_t(2)); })))) {
{
if (truthy(({ const bool t239081 = (!truthy(M7_101077) && !truthy(fine2_101062)); !t239081 ? Value(t239081) : ({ const Value t239080 = get(a2_101310, NM(1797), SITE(149604)); truthy(t239080) ? t239080 : get(b_101311, NM(1797), SITE(149605)); }); }))) {
{
Value e_101322 = (truthy(get(a2_101310, NM(1797), SITE(149606))) ? a2_101310 : b_101311);
(void)({ const Value t239082 = L5_101071; ({ const Value t239083[] = {({ double t239084 = (-num(get(e_101322, NM(768), SITE(149607)))); f17033(e_101322, Value(t239084), get(e_101322, NM(552), SITE(149608)), oy_101069); }), ({ Value t239085 = get(e_101322, NM(774), SITE(149609)); f17033(e_101322, t239085, get(e_101322, NM(552), SITE(149610)), oy_101069); }), ({ Value t239086 = get(e_101322, NM(774), SITE(149611)); f17033(e_101322, t239086, get(e_101322, NM(3500), SITE(149612)), oy_101069); }), ({ double t239087 = (-num(get(e_101322, NM(768), SITE(149613)))); f17033(e_101322, Value(t239087), get(e_101322, NM(1007), SITE(149614)), oy_101069); }), listed({Value(52.0), Value(50.0), Value(47.0)}), Value(0.0)}; invoke(t239082, NM(767), SITE(149615), t239083, uint32_t(6)); }); });
}
}
continue;
}
}
if (truthy(({ const Value t239090 = ({ const bool t239089 = (!truthy(bore2_101314) && !truthy(({ const Value t239088 = get(a2_101310, NM(3501), SITE(149616)); !truthy(t239088) ? t239088 : get(b_101311, NM(3501), SITE(149617)); }))); !t239089 ? Value(t239089) : get(a2_101310, NM(3502), SITE(149618)); }); !truthy(t239090) ? t239090 : get(b_101311, NM(3503), SITE(149619)); }))) {
{
(void)({ Value t239091 = listed({get(a2_101310, NM(3502), SITE(149620)), get(a2_101310, NM(3503), SITE(149621)), get(b_101311, NM(3503), SITE(149622)), get(b_101311, NM(3502), SITE(149623))}); f4193(self, L5_101071, t239091, made(SHAPE(2319), {get(LG_101088, NM(7), SITE(149624))})); });
continue;
}
}
Value C7_101316 = ({ const Value t239092 = self; ({ const Value t239093[] = {m3_101313, Value(55.0), get(a2_101310, NM(1007), SITE(149625)), Value((-1.0))}; invoke(t239092, NM(1792), SITE(149626), t239093, uint32_t(4)); }); }); double up6_101317 = (std::fabs(({ Value t239094 = get(b_101311, NM(1007), SITE(149627)); (num(t239094) - num(get(a2_101310, NM(1007), SITE(149628)))); })) / Jmax(0.1, ds_101312));
Value c2_101318 = get(C7_101316, NM(186), SITE(149629)); double kind3_101319 = 0.0;
if (truthy(({ const Value t239096 = ({ const bool t239095 = !truthy(bore2_101314); !t239095 ? Value(t239095) : get(a2_101310, NM(3501), SITE(149630)); }); !truthy(t239096) ? t239096 : get(b_101311, NM(3501), SITE(149631)); }))) {
{
(void)(c2_101318 = ({ const Value t239099 = ({ const Value t239097 = self; ({ const Value t239098[] = {m3_101313}; invoke(t239097, NM(3499), SITE(149632), t239098, uint32_t(1)); }); }); ({ const Value t239100[] = {Value(function(w17069, "", 1, {}, 2))}; invoke(t239099, NM(16), SITE(149633), t239100, uint32_t(1)); }); }));
(void)(kind3_101319 = 1.0);
}
} else {
{
(void)(c2_101318 = ({ const Value t239106 = ({ const Value t239101 = self; ({ const Value t239102[] = {({ const Value t239103[] = {c2_101318, ({ const Value t239104 = get(C7_101316, NM(566), SITE(149634)); truthy(t239104) ? t239104 : G.ROCK3_4714; }), Value((truthy(bore2_101314) ? (num(({ const Value t239105[] = {Value(((up6_101317 - 0.55) / 0.7))}; call(G.clamp4_264, undefined, t239105, uint32_t(1)); })) * 0.6) : 0.5))}; call(G.mixc12_4709, undefined, t239103, uint32_t(3)); }), Value((truthy(bore2_101314) ? 1.0 : 0.2))}; invoke(t239101, NM(512), SITE(149635), t239102, uint32_t(2)); }); }); ({ const Value t239107[] = {Value(function(w17070, "", 1, {bore2_101314, a2_101310, b_101311, Value(ds_101312)}, 2))}; invoke(t239106, NM(16), SITE(149636), t239107, uint32_t(1)); }); }));
}
}
(void)({ const Value t239108 = L5_101071; ({ const Value t239109[] = {({ double t239110 = (-num(get(a2_101310, NM(768), SITE(149637)))); f17033(a2_101310, Value(t239110), get(a2_101310, NM(1007), SITE(149638)), oy_101069); }), ({ Value t239111 = get(a2_101310, NM(774), SITE(149639)); f17033(a2_101310, t239111, get(a2_101310, NM(3500), SITE(149640)), oy_101069); }), ({ Value t239112 = get(b_101311, NM(774), SITE(149641)); f17033(b_101311, t239112, get(b_101311, NM(3500), SITE(149642)), oy_101069); }), ({ double t239113 = (-num(get(b_101311, NM(768), SITE(149643)))); f17033(b_101311, Value(t239113), get(b_101311, NM(1007), SITE(149644)), oy_101069); }), c2_101318, Value(kind3_101319), f17068(a2_101310, get(a2_101310, NM(768), SITE(149645))), f17068(a2_101310, Value((-num(get(a2_101310, NM(774), SITE(149646)))))), f17068(b_101311, Value((-num(get(b_101311, NM(774), SITE(149647)))))), f17068(b_101311, get(b_101311, NM(768), SITE(149648)))}; invoke(t239108, NM(767), SITE(149649), t239109, uint32_t(10)); }); });
}
} }
if ((!truthy(M7_101077) && !truthy(get(w_101064, NM(457), SITE(149650))))) {
{
(void)({ Value t239121 = ({ const Value t239119 = ({ const Value t239114[] = {({ const Value t239115 = self; ({ const Value t239116[] = {Value((S03_101066 + (num(len3_101059) / 2.0)))}; invoke(t239115, NM(3499), SITE(149651), t239116, uint32_t(1)); }); }), get(({ const Value t239117 = self; ({ const Value t239118[] = {Value((S03_101066 + (num(len3_101059) / 2.0))), Value(55.0), Value(0.0), Value((-1.0))}; invoke(t239117, NM(1792), SITE(149652), t239118, uint32_t(4)); }); }), NM(186), SITE(149653)), Value(0.45)}; call(G.mixc12_4709, undefined, t239114, uint32_t(3)); }); ({ const Value t239120[] = {Value(function(w17071, "", 1, {}, 2))}; invoke(t239119, NM(16), SITE(149654), t239120, uint32_t(1)); }); }); f4108(self, L5_101071, out10_101074, t239121, Value(function(w17072, "", 1, {w_101064, self}, 2))); });
if (truthy(fine2_101062)) {
(void)f4122(self, L5_101071, out10_101074);
}
}
}
if (((!truthy(M7_101077) && !truthy(get(w_101064, NM(457), SITE(149655)))) && equal(get(get(w_101064, NM(104), SITE(149656)), NM(80), SITE(149657)), TX(49)))) {
(void)f4964(self, L5_101071, LG_101088, at19_101091, D11_101061);
}
if (((!truthy(M7_101077) && !truthy(get(w_101064, NM(457), SITE(149658)))) && equal(get(get(w_101064, NM(104), SITE(149659)), NM(80), SITE(149660)), TX(47)))) {
(void)f4979(self, L5_101071, P15_101076, at19_101091, out10_101074, fine2_101062, Value(function(w17073, "", 2, {tun_101080, bri_101081, town2_101082, stops2_101083}, 2)));
}
if (!truthy(M7_101077)) {
{
(void)({ const Value t239122 = ox_101068; set(self, NM(1860), t239122, SITE(149661)); t239122; });
(void)({ const Value t239123 = oy_101069; set(self, NM(1862), t239123, SITE(149662)); t239123; });
(void)({ const Value t239124 = oz_101070; set(self, NM(1861), t239124, SITE(149663)); t239124; });
(void)f4528(self, L5_101071, S03_101066, len3_101059, line10_101087, at19_101091);
}
}
if (!truthy(M7_101077)) {
(void)f4059(self, L5_101071, out10_101074, S03_101066, len3_101059, Value(function(w17078, "", 4, {at19_101091, oy_101069}, 2)));
}
if (truthy(lengthOf(lines7_101092, SITE(149664)))) {
(void)({ const Value t239125 = get(self, NM(342), SITE(149665)); ({ const Value t239126[] = {L5_101071, P15_101076, at19_101091, step5_101060, fine2_101062, out10_101074}; invoke(t239125, NM(692), SITE(149666), t239126, uint32_t(6)); }); });
}
if (truthy(({ const Value t239128 = ({ const Value t239127 = fine2_101062; !truthy(t239127) ? t239127 : Value(!truthy(M7_101077)); }); !truthy(t239128) ? t239128 : Value(!truthy(get(w_101064, NM(457), SITE(149667)))); }))) {
{
(void)f4934(self, L5_101071, at19_101091, out10_101074);
if (equal(get(get(w_101064, NM(104), SITE(149668)), NM(80), SITE(149669)), TX(531))) {
{
(void)f4937(self, L5_101071, at19_101091, out10_101074);
(void)f4334(self, L5_101071, at19_101091, out10_101074);
}
}
}
}
if (truthy(({ const Value t239130 = ({ const Value t239129 = fine2_101062; !truthy(t239129) ? t239129 : Value(!truthy(M7_101077)); }); !truthy(t239130) ? t239130 : Value(!truthy(get(w_101064, NM(457), SITE(149670)))); }))) {
(void)({ const Value t239131 = self; ({ const Value t239132[] = {L5_101071, at19_101091, P15_101076, Value(S03_101066), len3_101059}; invoke(t239131, NM(3504), SITE(149671), t239132, uint32_t(5)); }); });
}
if ((!truthy(get(w_101064, NM(457), SITE(149672))) && equal(get(get(w_101064, NM(104), SITE(149673)), NM(80), SITE(149674)), TX(56)))) {
(void)f798(self, L5_101071, out10_101074, step5_101060, fine2_101062);
}
if (truthy(({ const Value t239134 = ({ const Value t239133 = fine2_101062; !truthy(t239133) ? t239133 : get(self, NM(548), SITE(149675)); }); !truthy(t239134) ? t239134 : Value(!truthy(get(w_101064, NM(457), SITE(149676)))); }))) {
(void)({ Value t239135 = Value(function(w17079, "", 2, {tun_101080, bri_101081, town2_101082, stops2_101083}, 2)); f4326(self, L5_101071, out10_101074, S03_101066, len3_101059, t239135, G.toFro3_4730); });
}
if (truthy(({ const Value t239138 = ({ const Value t239137 = ({ const Value t239136 = fine2_101062; !truthy(t239136) ? t239136 : Value(!truthy(get(self, NM(548), SITE(149677)))); }); !truthy(t239137) ? t239137 : Value(!truthy(M7_101077)); }); !truthy(t239138) ? t239138 : Value(!truthy(get(w_101064, NM(457), SITE(149678)))); }))) {
{
Value free4_101344 = Value(function(w17084, "free4", 2, {tun_101080, bri_101081, town2_101082, stops2_101083}, 2));
(void)f4081(self, L5_101071, out10_101074, S03_101066, len3_101059, free4_101344);
(void)f4076(self, L5_101071, out10_101074, S03_101066, len3_101059, free4_101344);
(void)f4282(self, L5_101071, out10_101074, S03_101066, len3_101059, free4_101344);
(void)f4319(self, L5_101071, out10_101074, S03_101066, len3_101059, free4_101344);
}
}
if (truthy(fine2_101062)) {
{
(void)({ const Value t239139 = self; ({ const Value t239140[] = {L5_101071, P15_101076, at19_101091, out10_101074, made(SHAPE(2320), {tun_101080, bri_101081, town2_101082, stops2_101083, step5_101060, Value(N8_101075), M7_101077})}; invoke(t239139, NM(3505), SITE(149679), t239140, uint32_t(5)); }); });
}
} else {
if (!truthy(({ Value t239142; t239142 = ({ const Value t239143 = M7_101077; if (t239143.none()) goto L239141; get(t239143, NM(174), SITE(149680)); }); L239141: t239142; }))) {
{
{ double i_101351 = 0.0;
for (; (i_101351 < N8_101075); (i_101351 = (i_101351 + 1.0))) {
if (truthy(get(w_101064, NM(457), SITE(149681)))) {
{
Value a2_101352 = element(P15_101076, i_101351); Value b_101353 = element(P15_101076, (i_101351 + 1.0)); double r4_101354 = ({ Value t239146 = ({ Value t239145 = get(a2_101352, NM(103), SITE(149682)); add(t239145, Value((num(step5_101060) / 2.0))); }); (num(t239146) - num(get(get(w_101064, NM(457), SITE(149683)), NM(103), SITE(149684)))); });
if (((r4_101354 < (-62.0)) || less(Value(r4_101354), get(get(w_101064, NM(457), SITE(149685)), NM(101), SITE(149686)), 1))) {
(void)({ const Value t239147 = L5_101071; ({ const Value t239148[] = {({ double t239149 = (-num(get(a2_101352, NM(768), SITE(149687)))); f17033(a2_101352, Value(t239149), Value((num(get(a2_101352, NM(552), SITE(149688))) - 0.02)), oy_101069); }), ({ Value t239150 = get(a2_101352, NM(774), SITE(149689)); f17033(a2_101352, t239150, Value((num(get(a2_101352, NM(552), SITE(149690))) - 0.02)), oy_101069); }), ({ Value t239151 = get(b_101353, NM(774), SITE(149691)); f17033(b_101353, t239151, Value((num(get(b_101353, NM(552), SITE(149692))) - 0.02)), oy_101069); }), ({ double t239152 = (-num(get(b_101353, NM(768), SITE(149693)))); f17033(b_101353, Value(t239152), Value((num(get(b_101353, NM(552), SITE(149694))) - 0.02)), oy_101069); }), ({ const Value t239153 = self; ({ const Value t239154[] = {({ const Value t239155 = self; ({ const Value t239156[] = {get(({ Value t239159 = get(get(self, NM(104), SITE(149695)), NM(619), SITE(149696)); element(t239159, element(({ const Value t239157 = w_101064; ({ const Value t239158[] = {get(a2_101352, NM(103), SITE(149697))}; invoke(t239157, NM(658), SITE(149698), t239158, uint32_t(1)); }); }), 0.0)); }), NM(611), SITE(149699))}; invoke(t239155, NM(219), SITE(149700), t239156, uint32_t(1)); }); })}; invoke(t239153, NM(512), SITE(149701), t239154, uint32_t(1)); }); }), Value(0.0)}; invoke(t239147, NM(767), SITE(149702), t239148, uint32_t(6)); }); });
}
}
} else {
if (truthy(({ const bool t239161 = !truthy(M7_101077); !t239161 ? Value(t239161) : f17027((num(({ Value t239160 = get(element(P15_101076, i_101351), NM(103), SITE(149703)); add(t239160, get(element(P15_101076, (i_101351 + 1.0)), NM(103), SITE(149704))); })) / 2.0), bri_101081); }))) {
{
Value a2_101355 = element(P15_101076, i_101351); Value b_101356 = element(P15_101076, (i_101351 + 1.0));
for (Walk t239162(listed({Value((-1.0)), Value(1.0)})); t239162.next();) { Value e_101357 = t239162.now();
{

(void)({ const Value t239163 = L5_101071; ({ const Value t239164[] = {({ double t239165 = f17089(a2_101355, e_101357); f17033(a2_101355, Value(t239165), Value((num(get(a2_101355, NM(552), SITE(149705))) - 1.7)), oy_101069); }), ({ double t239166 = f17089(b_101356, e_101357); f17033(b_101356, Value(t239166), Value((num(get(b_101356, NM(552), SITE(149706))) - 1.7)), oy_101069); }), ({ double t239167 = f17089(b_101356, e_101357); f17033(b_101356, Value(t239167), add(get(b_101356, NM(552), SITE(149707)), Value(0.15)), oy_101069); }), ({ double t239168 = f17089(a2_101355, e_101357); f17033(a2_101355, Value(t239168), add(get(a2_101355, NM(552), SITE(149708)), Value(0.15)), oy_101069); }), listed({Value(118.0), Value(118.0), Value(112.0)}), Value(3.0)}; invoke(t239163, NM(767), SITE(149709), t239164, uint32_t(6)); }); });
}
}
}
}
}
} }
}
}
}
if (truthy(get(out10_101074, NM(1816), SITE(149710)))) {
(void)({ const Value t239172 = ({ const Value t239169 = get(self, NM(537), SITE(149711)); ({ const Value t239170[] = {TX(198), ({ const Value t239171[] = {get(out10_101074, NM(1816), SITE(149712))}; construct(global(NM(205), SITE(149713)), t239171, uint32_t(1)); })}; invoke(t239169, NM(1890), SITE(149714), t239170, uint32_t(2)); }); }); set(out10_101074, NM(1816), t239172, SITE(149715)); t239172; });
}
(void)({ const Value t239173 = (truthy(plain12_101073) ? get(plain12_101073, NM(126), SITE(149716)) : Value(0.0)); set(out10_101074, NM(424), t239173, SITE(149717)); t239173; });
(void)({ const Value t239174 = (truthy(walls2_101072) ? get(walls2_101072, NM(126), SITE(149718)) : Value(0.0)); set(out10_101074, NM(1986), t239174, SITE(149719)); t239174; });
(void)({ const Value t239180 = ({ const Value t239175 = get(self, NM(537), SITE(149720)); ({ const Value t239176[] = {TX(1970), (truthy(walls2_101072) ? ({ const Value t239177 = plain12_101073; ({ const Value t239178[] = {L5_101071, walls2_101072}; invoke(t239177, NM(2041), SITE(149721), t239178, uint32_t(2)); }); }) : ({ const Value t239179 = L5_101071; invoke(t239179, NM(235), SITE(149722), nullptr, uint32_t(0)); }))}; invoke(t239175, NM(1890), SITE(149723), t239176, uint32_t(2)); }); }); set(out10_101074, NM(104), t239180, SITE(149724)); t239180; });
Value off3_101095 = ({ const Value t239181 = near14_101079; ({ const Value t239182[] = {Value(function(w17090, "", 1, {}, 2))}; invoke(t239181, NM(70), SITE(149725), t239182, uint32_t(1)); }); });
Value V5_101097 = Value(array()); Value lights4_101098 = ({ const Value t239183 = near14_101079; ({ const Value t239184[] = {Value(function(w17093, "", 1, {}, 2))}; invoke(t239183, NM(70), SITE(149726), t239184, uint32_t(1)); }); }); Value X_101100 = listed({Value((-1.0)), Value((-0.5)), Value(0.0), Value(0.5), Value(1.0)});
{ Box* i_101367 = box(Value(0.0));
for (bool t239185 = false;; t239185 = true) { if (t239185) { i_101367 = box(i_101367->v); (i_101367->v = Value((num(i_101367->v) + 1.0)));
 } if (!less(i_101367->v, Value(N8_101075), 0)) break;
{ double j_101368 = 0.0;
for (; (j_101368 < 4.0); (j_101368 = (j_101368 + 1.0))) {
{
Value race2_101369 = get(w_101064, NM(457), SITE(149727)); Value rm_101370 = ({ const Value t239189 = race2_101369; !truthy(t239189) ? t239189 : Value(({ double t239188 = (num(({ Value t239187 = get(element(P15_101076, i_101367->v), NM(103), SITE(149728)); add(t239187, get(element(P15_101076, add(i_101367->v, Value(1.0))), NM(103), SITE(149729))); })) / 2.0); (t239188 - num(get(race2_101369, NM(103), SITE(149730)))); })); });
if (truthy(({ const Value t239190 = race2_101369; !truthy(t239190) ? t239190 : Value((less(rm_101370, Value((-62.0)), 0) || less(rm_101370, get(race2_101369, NM(101), SITE(149731)), 1))); }))) {
{
continue;
}
}
double lap2_101371 = (std::floor((num(get(element(P15_101076, i_101367->v), NM(103), SITE(149732))) / 11960.0)) * 11960.0); double C0_101372 = (S03_101066 + (std::floor((((num(get(element(P15_101076, i_101367->v), NM(103), SITE(149733))) - S03_101066) + 0.01) / num(step5_101060))) * num(step5_101060))); Value C7_101373 = (truthy(({ const double t239193 = j_101368; truthy(t239193) ? Value(t239193) : Value(less(get(element(P15_101076, i_101367->v), NM(103), SITE(149736)), Value((C0_101372 + 0.01)), 1)); })) ? get(self, NM(3506), SITE(149734)) : ({ const Value t239192 = ({ const Value t239191[] = {w_101064, Value(C0_101372), add(Value(C0_101372), step5_101060)}; call(G.coat2_4424, undefined, t239191, uint32_t(3)); }); set(self, NM(3506), t239192, SITE(149735)); t239192; }));
Value a2_101375 = element(P15_101076, i_101367->v); Value b_101376 = element(P15_101076, add(i_101367->v, Value(1.0)));
(void)f17095(a2_101375, element(X_101100, j_101368), lights4_101098, V5_101097, at19_101091, race2_101369, lap2_101371, off3_101095, w_101064, P15_101076, i_101367, M7_101077, C7_101373, oy_101069);
(void)f17095(a2_101375, element(X_101100, (j_101368 + 1.0)), lights4_101098, V5_101097, at19_101091, race2_101369, lap2_101371, off3_101095, w_101064, P15_101076, i_101367, M7_101077, C7_101373, oy_101069);
(void)f17095(b_101376, element(X_101100, (j_101368 + 1.0)), lights4_101098, V5_101097, at19_101091, race2_101369, lap2_101371, off3_101095, w_101064, P15_101076, i_101367, M7_101077, C7_101373, oy_101069);
(void)f17095(a2_101375, element(X_101100, j_101368), lights4_101098, V5_101097, at19_101091, race2_101369, lap2_101371, off3_101095, w_101064, P15_101076, i_101367, M7_101077, C7_101373, oy_101069);
(void)f17095(b_101376, element(X_101100, (j_101368 + 1.0)), lights4_101098, V5_101097, at19_101091, race2_101369, lap2_101371, off3_101095, w_101064, P15_101076, i_101367, M7_101077, C7_101373, oy_101069);
(void)f17095(b_101376, element(X_101100, j_101368), lights4_101098, V5_101097, at19_101091, race2_101369, lap2_101371, off3_101095, w_101064, P15_101076, i_101367, M7_101077, C7_101373, oy_101069);
}
} }
} }
(void)({ const Value t239197 = (truthy(lengthOf(V5_101097, SITE(149740))) ? ({ const Value t239194 = get(self, NM(537), SITE(149737)); ({ const Value t239195[] = {TX(3063), ({ const Value t239196[] = {V5_101097}; construct(global(NM(205), SITE(149738)), t239196, uint32_t(1)); })}; invoke(t239194, NM(1890), SITE(149739), t239195, uint32_t(2)); }); }) : null); set(out10_101074, NM(670), t239197, SITE(149741)); t239197; });
if (truthy(fine2_101062)) {
{
Value m3_101384 = f4496(w_101064, P15_101076, at19_101091, S03_101066, add(Value(S03_101066), len3_101059));
if (truthy(m3_101384)) {
(void)({ const Value t239200 = ({ const Value t239198 = get(self, NM(537), SITE(149742)); ({ const Value t239199[] = {TX(2764), m3_101384}; invoke(t239198, NM(1890), SITE(149743), t239199, uint32_t(2)); }); }); set(out10_101074, NM(2632), t239200, SITE(149744)); t239200; });
}
}
}
if (truthy(fine2_101062)) {
{
(void)({ const Value t239201 = self; ({ const Value t239202[] = {out10_101074, P15_101076, made(SHAPE(2321), {tun_101080, bri_101081, town2_101082, stops2_101083})}; invoke(t239201, NM(1485), SITE(149745), t239202, uint32_t(3)); }); });
}
}
return out10_101074;
}
// function 142135
Value w17096(const Call& c) { (void)c;   const Value p_101377 = c.fn->held_()[0];  Value q2_101382 = c[0]; 
return Value((std::fabs(({ Value t239477 = get(q2_101382, NM(103), SITE(150065)); (num(t239477) - num(get(p_101377, NM(103), SITE(150066)))); })) < 45.0));
}
// W9 142335
Value f17127(double a2_101546, double b2_101547, double y02_101548, double y12_101549, Value c3_101550, Value col_101539, Value L5_101501, Value R03_101513, Value p_101536) { if (missing(c3_101550)) c3_101550 = col_101539; 
return ({ const Value t239934 = L5_101501; ({ const Value t239935[] = {({ const Value t239936[] = {p_101536, Value(a2_101546), Value(y02_101548)}; call(R03_101513, undefined, t239936, uint32_t(3)); }), ({ const Value t239937[] = {p_101536, Value(b2_101547), Value(y02_101548)}; call(R03_101513, undefined, t239937, uint32_t(3)); }), ({ const Value t239938[] = {p_101536, Value(b2_101547), Value(y12_101549)}; call(R03_101513, undefined, t239938, uint32_t(3)); }), ({ const Value t239939[] = {p_101536, Value(a2_101546), Value(y12_101549)}; call(R03_101513, undefined, t239939, uint32_t(3)); }), c3_101550, Value(3.0)}; invoke(t239934, NM(767), SITE(150399), t239935, uint32_t(6)); }); });
}
// function 142390
Value w17136(const Call& c) { (void)c;   const Value X_101597 = c.fn->held_()[0];  Value i_101603 = c[0]; 
return Value((less(X_101597, Value((num(get(i_101603, NM(103), SITE(150414))) - 9.0)), 1) && less(X_101597, add(get(i_101603, NM(101), SITE(150415)), Value(9.0)), 0)));
}
// function 142545
Value w17173(const Call& c) { (void)c;   const Value X_101787 = c.fn->held_()[0]; const Value z_101777 = c.fn->held_()[1];  Value q3_101812 = c[0]; 
return Value(((less(X_101787, Value((num(get(q3_101812, NM(103), SITE(150748))) - 6.0)), 1) && less(X_101787, add(get(q3_101812, NM(101), SITE(150749)), Value(6.0)), 0)) && less(z_101777, Value(300.0), 0)));
}
// function 142734
Value w17198(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_102009 = c.fn->held_()[0]; const Value ch2_101971 = c.fn->held_()[1];  Value e_102010 = c[0]; 
return Value(({ double t240716 = std::fabs(({ Value t240715 = get(e_102010, NM(103), SITE(151089)); (num(t240715) - f17197(q2_102009, ch2_101971)); })); less(Value(t240716), add(get(G.STOP_1423, NM(123), SITE(151090)), Value(20.0)), 0); }));
}
// line 143948
Value w17330(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_102840 = c[0]; Value w_102841 = c[1]; Value col_102842 = c[2]; Value a2_102843 = c[3]; 
Value c2_102844 = get(self, NM(186), SITE(153363));
(void)({ const Value t242730 = w_102841; set(c2_102844, NM(290), t242730, SITE(153364)); t242730; });
(void)({ const Value t242733 = ({ const Value t242731 = self; ({ const Value t242732[] = {col_102842, a2_102843}; invoke(t242731, NM(479), SITE(153365), t242732, uint32_t(2)); }); }); set(c2_102844, NM(289), t242733, SITE(153366)); t242733; });
(void)({ const Value t242734 = c2_102844; ({ const Value t242735[] = {p_102840}; invoke(t242734, NM(291), SITE(153367), t242735, uint32_t(1)); }); });
return undefined;
}
// css5 144339
Value w17359(const Call& c) { (void)c;     Value c2_102965 = c[0]; 
return glue({TX(470), ({ const Value t242965 = ({ const Value t242963 = c2_102965; ({ const Value t242964[] = {Value(function(w17360, "", 1, {}, 2))}; invoke(t242963, NM(16), SITE(153526), t242964, uint32_t(1)); }); }); ({ const Value t242966[] = {TX(1)}; invoke(t242965, NM(17), SITE(153527), t242966, uint32_t(1)); }); }), TX(22)});
}
// unit3 145358
Value w17377(const Call& c) { (void)c;     Value v_103018 = c[0]; 
double g_103019 = num(({ const Value t243029 = ({ const Value t243027 = global(NM(14), SITE(153554)); ({ Arr* t243028 = array(1); spread(t243028, v_103018); const Value t243028r = invoke(t243027, NM(1882), SITE(153555), t243028->a, uint32_t(t243028->n)); keep(t243028); t243028r; }); }); truthy(t243029) ? t243029 : Value(1.0); }));
return ({ const Value t243030 = v_103018; ({ const Value t243031[] = {Value(function(w17378, "", 1, {Value(g_103019)}, 2))}; invoke(t243030, NM(16), SITE(153556), t243031, uint32_t(1)); }); });
}
// rooms 146732
Value w17565(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_103816 = get(get(self, NM(1510), SITE(155132)), NM(1313), SITE(155133)); Value w_103817 = get(self, NM(4), SITE(155134)); Value v_103818 = get(self, NM(1199), SITE(155135));
Box* n3_103819 = box(Value(0.0));

for (Walk t244839(get(self, NM(100), SITE(155136))); t244839.next();) { Value q2_103828 = t244839.now();
{
Value S44_103829 = ({ const Value t244840[] = {w_103817, q2_103828}; call(G.lockState_3619, undefined, t244840, uint32_t(2)); }); double jr_103830 = ((30.0 - num(({ const Value t244841[] = {({ const Value t244842 = w_103817; ({ const Value t244843[] = {get(q2_103828, NM(60), SITE(155137))}; invoke(t244842, NM(661), SITE(155138), t244843, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t244841, uint32_t(1)); }))) + 1.14); double jl_103831 = (-8.13);
{ Value i_103832 = get(q2_103828, NM(1719), SITE(155139));
for (; truthy(({ const double t244845 = num(i_103832); i_103832 = Value((t244845 - 1.0)); t244845; })); ) {
{
Value a2_103833 = add(({ Value t244846 = get(q2_103828, NM(1718), SITE(155140)); element(t244846, i_103832); }), Value(0.62)); double b_103834 = (num(({ Value t244847 = get(q2_103828, NM(1718), SITE(155141)); element(t244847, add(i_103832, Value(1.0))); })) - 0.62);
if (((b_103834 < (num(s2_103816) - 8.0)) || less(a2_103833, add(s2_103816, Value(700.0)), 1))) {
continue;
}
Value p_103835 = ({ Value t244848 = get(S44_103829, NM(124), SITE(155142)); element(t244848, i_103832); }); Value T6_103836 = (truthy(get(q2_103828, NM(271), SITE(155143))) ? ({ const Value t244849[] = {p_103835}; call(G.tone_3780, undefined, t244849, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)})); double beat3_103837 = ((std::fabs(num(({ Value t244850 = get(S44_103829, NM(473), SITE(155146)); element(t244850, i_103832); }))) > 0.012) ? (0.5 + (0.5 * std::sin((num(get(get(self, NM(1510), SITE(155144)), NM(1294), SITE(155145))) * 7.0)))) : 0.0); double k_103838 = ((0.05 + (0.2 * (1.0 - num(p_103835)))) + (0.08 * beat3_103837)); Value P15_103839 = Value(function(w17567, "P15", 1, {Value(jl_103831), Value(jr_103830), self}, 2));
{ double x_103842 = Jmax(num(a2_103833), (num(s2_103816) - 10.0)); Value was_103843 = ({ const Value t244852[] = {Value(x_103842)}; call(P15_103839, undefined, t244852, uint32_t(1)); });
for (; (x_103842 < (b_103834 - 0.01)); ) {
{
(void)(x_103842 = Jmin(b_103834, (x_103842 + 12.0)));
Value to2_103844 = ({ const Value t244853[] = {Value(x_103842)}; call(P15_103839, undefined, t244853, uint32_t(1)); });
{ double e_103845 = 0.0;
for (; (e_103845 < 3.0); (e_103845 = (e_103845 + 1.0))) {
(void)({ Value t244857 = ({ Value t244855 = was_103843; element(t244855, e_103845); }); Value t244858 = element(to2_103844, e_103845); Value t244859 = element(to2_103844, (e_103845 + 1.0)); Value t244860 = ({ Value t244856 = was_103843; element(t244856, (e_103845 + 1.0)); }); f17566(t244857, t244858, t244859, t244860, T6_103836, ((e_103845 == 1.0) ? (k_103838 * 1.2) : k_103838), n3_103819, v_103818); });
} }
(void)(was_103843 = to2_103844);
}
} }
Value W9_103840 = ({ const Value t244861[] = {T6_103836, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.5)}; call(G.mixc14_4822, undefined, t244861, uint32_t(3)); });
{ double x_103846 = (std::floor((b_103834 / 6.0)) * 6.0);
for (; less(Value(x_103846), a2_103833, 1); (void)(x_103846 = (x_103846 - 6.0))) {
if (((({ double t244863 = (x_103846 - 1.9); less(Value(t244863), add(a2_103833, Value(0.4)), 1); }) && ((x_103846 + 1.9) < (b_103834 - 0.4))) && ({ double t244864 = x_103846; (t244864 > (num(s2_103816) - 8.0)); }))) {
(void)({ Value t244873 = ({ const Value t244865 = self; ({ const Value t244866[] = {Value((x_103846 - 1.9)), Value((-3.2)), Value(6.09)}; invoke(t244865, NM(81), SITE(155147), t244866, uint32_t(3)); }); }); Value t244874 = ({ const Value t244867 = self; ({ const Value t244868[] = {Value((x_103846 + 1.9)), Value((-3.2)), Value(6.09)}; invoke(t244867, NM(81), SITE(155148), t244868, uint32_t(3)); }); }); Value t244875 = ({ const Value t244869 = self; ({ const Value t244870[] = {Value((x_103846 + 1.9)), Value((-2.7)), Value(6.09)}; invoke(t244869, NM(81), SITE(155149), t244870, uint32_t(3)); }); }); f17566(t244873, t244874, t244875, ({ const Value t244871 = self; ({ const Value t244872[] = {Value((x_103846 - 1.9)), Value((-2.7)), Value(6.09)}; invoke(t244871, NM(81), SITE(155150), t244872, uint32_t(3)); }); }), W9_103840, 0.96, n3_103819, v_103818); });
}
} }
}
} }
}
}
return n3_103819->v;
}
// feet2 147713
Value w17619(const Call& c) { Globals& G = *now_; (void)c;     Value A3_104231 = c[0]; Value R6_104232 = c[1]; 
Value F6_104233 = ({ Value t245941; t245941 = ({ const Value t245943 = ({ const Value t245942 = get(get(A3_104231, NM(1195), SITE(156031)), NM(1072), SITE(156032)); if (t245942.none()) goto L245940; get(t245942, NM(124), SITE(156033)); }); if (t245943.none()) goto L245940; get(t245943, NM(1854), SITE(156034)); }); L245940: t245941; }); double k_104234 = (0.46 * std::sqrt(num(({ const Value t245944 = get(R6_104232, NM(62), SITE(156035)); truthy(t245944) ? t245944 : Value(1.0); }))));
(void)({ Value t245948 = G.FEET2_4879; ({ const double t245947 = ({ Value t245946 = G.FEET2_4879; ({ const double t245945 = (truthy(get(R6_104232, NM(764), SITE(156036))) ? 0.0 : 0.75); put(t245946, Value(2.0), Value(t245945)); t245945; }); }); put(t245948, Value(0.0), Value(t245947)); t245947; }); });
(void)({ Value t245952 = G.FEET2_4879; ({ const double t245951 = ({ Value t245950 = G.FEET2_4879; ({ const double t245949 = (truthy(get(R6_104232, NM(764), SITE(156037))) ? 0.06 : 0.1); put(t245950, Value(3.0), Value(t245949)); t245949; }); }); put(t245952, Value(1.0), Value(t245951)); t245951; }); });
if (truthy(({ const Value t245954 = ({ const Value t245953 = get(R6_104232, NM(764), SITE(156038)); truthy(t245953) ? t245953 : Value(!truthy(F6_104233)); }); truthy(t245954) ? t245954 : Value(!truthy(lengthOf(F6_104233, SITE(156039)))); }))) {
return G.FEET2_4879;
}
Value a2_104235 = element(F6_104233, 0.0); Value b_104236 = element(F6_104233, 0.0);
for (Walk t245955(F6_104233); t245955.next();) { Value q2_104237 = t245955.now();
{
if (({ Value t245956 = element(q2_104237, 0.0); less(t245956, element(a2_104235, 0.0), 0); })) {
(void)(a2_104235 = q2_104237);
}
if (({ Value t245957 = element(q2_104237, 0.0); less(t245957, element(b_104236, 0.0), 1); })) {
(void)(b_104236 = q2_104237);
}
}
}
(void)({ Value t245959 = G.FEET2_4879; ({ const Value t245958 = element(a2_104235, 1.0); put(t245959, Value(0.0), t245958); t245958; }); });
(void)({ Value t245961 = G.FEET2_4879; ({ const double t245960 = (num(element(a2_104235, 2.0)) * k_104234); put(t245961, Value(1.0), Value(t245960)); t245960; }); });
(void)({ Value t245963 = G.FEET2_4879; ({ const Value t245962 = element(b_104236, 1.0); put(t245963, Value(2.0), t245962); t245962; }); });
(void)({ Value t245965 = G.FEET2_4879; ({ const double t245964 = (num(element(b_104236, 2.0)) * k_104234); put(t245965, Value(3.0), Value(t245964)); t245964; }); });
return G.FEET2_4879;
}
// rolls 148085
Value w17634(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_104319 = c[0]; 
if (({ Value t246408 = get(o_104319, NM(446), SITE(156463)); !equal(t246408, get(self, NM(507), SITE(156464))); })) {
{
double u_104320 = (less(get(o_104319, NM(370), SITE(156465)), Value(0.0), 0) ? (-1.0) : 1.0);
(void)({ const Value t246415 = ((less(get(self, NM(2648), SITE(156471)), Value(0.0), 1) && (std::fabs(({ Value t246414 = get(o_104319, NM(103), SITE(156472)); (num(t246414) - num(({ const Value t246413 = get(o_104319, NM(461), SITE(156473)); !t246413.none() ? t246413 : get(o_104319, NM(103), SITE(156474)); }))); })) < 3.0)) ? Value(({ double t246411 = (({ Value t246410 = get(o_104319, NM(103), SITE(156466)); (num(t246410) - num(({ const Value t246409 = get(o_104319, NM(461), SITE(156467)); !t246409.none() ? t246409 : get(o_104319, NM(103), SITE(156468)); }))); }) * u_104320); (t246411 / num(get(self, NM(2648), SITE(156469)))); })) : ({ const Value t246412 = get(o_104319, NM(1186), SITE(156470)); truthy(t246412) ? t246412 : Value(0.0); })); set(o_104319, NM(1186), t246415, SITE(156475)); t246415; });
(void)({ const Value t246416 = get(o_104319, NM(103), SITE(156476)); set(o_104319, NM(461), t246416, SITE(156477)); t246416; });
(void)({ const Value t246417 = get(self, NM(507), SITE(156478)); set(o_104319, NM(446), t246417, SITE(156479)); t246417; });
}
}
return undefined;
}
// function 148304
Value w17662(const Call& c) { Globals& G = *now_; (void)c;   const Value l_104486 = c.fn->held_()[0]; const Value q3_104505 = c.fn->held_()[1]; const Value L5_104473 = c.fn->held_()[2];  Value c2_104506 = c[0]; Value i_104507 = c[1]; 
return ({ const Value t246798 = l_104486; ({ const Value t246799[] = {listed({add(({ Value t246800 = element(get(q3_104505, NM(83), SITE(156870)), 0.0); add(t246800, (truthy(get(q3_104505, NM(757), SITE(156871))) ? TX(6147) : TX(199))); }), i_104507), Value(({ double t246802 = ({ Value t246801 = get(q3_104505, NM(126), SITE(156872)); (num(t246801) / num(lengthOf(get(q3_104505, NM(1396), SITE(156873)), SITE(156874)))); }); (t246802 / G.MOST17_4922); })), (truthy(get(q3_104505, NM(757), SITE(156877))) ? listed({Value(56.0), get(q3_104505, NM(227), SITE(156875)), Value(56.0)}) : listed({Value(56.0), get(q3_104505, NM(227), SITE(156876)), Value(56.0)})), Value((truthy(get(q3_104505, NM(757), SITE(156879))) ? (equal(get(q3_104505, NM(83), SITE(156878)), TX(1824)) ? 0.06 : 0.8) : 0.0)), Value(0.8), get(q3_104505, NM(111), SITE(156880)), Value((equal(get(q3_104505, NM(83), SITE(156881)), TX(1823)) ? (1.0 / 50.0) : (1.0 / 90.0))), ({ const Value t246803 = L5_104473; ({ const Value t246804[] = {c2_104506}; invoke(t246803, NM(193), SITE(156882), t246804, uint32_t(1)); }); }), Value((equal(get(q3_104505, NM(83), SITE(156883)), TX(1823)) ? 0.5 : 0.95)), Value((truthy(get(q3_104505, NM(757), SITE(156884))) ? 1.3 : 1.6)), Value((equal(get(q3_104505, NM(83), SITE(156885)), TX(1823)) ? 0.0 : 1.0)), q3_104505, ({ const Value t246805 = c2_104506; ({ const Value t246806[] = {Value(function(w17663, "", 1, {}, 2))}; invoke(t246805, NM(16), SITE(156886), t246806, uint32_t(1)); }); })})}; invoke(t246798, NM(2), SITE(156887), t246799, uint32_t(1)); }); });
}
// lean 154230
Value w18116(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_107348 = c[0]; Value a2_107349 = c[1]; Value d_107350 = c[2]; 
(void)({ const Value t254649 = p_107348; const Value t254651 = get(t254649, NM(380), SITE(163552)); const Value t254652 = add(t254651, a2_107349); set(t254649, NM(380), t254652, SITE(163553)); t254652; });
(void)({ const Value t254653 = p_107348; const Value t254655 = get(t254653, NM(145), SITE(163554)); const Value t254656 = add(t254655, Value(((-num(d_107350)) * std::sin(num(a2_107349))))); set(t254653, NM(145), t254656, SITE(163555)); t254656; });
(void)({ const Value t254657 = p_107348; const Value t254659 = get(t254657, NM(615), SITE(163556)); const Value t254660 = add(t254659, Value((num(d_107350) * (1.0 - std::cos(num(a2_107349)))))); set(t254657, NM(615), t254660, SITE(163557)); t254660; });
return undefined;
}
// has7 155968
Value w18246(const Call& c) { Globals& G = *now_; (void)c;     Value i_108286 = c[0]; 
return Value(!!truthy(element(G.BOOK_5131, i_108286)));
}
// inPlay 155984
Value w18249(const Call& c) { (void)c;     Value cars6_108289 = c[0]; 
return ({ const Value t257406 = ({ Arr* t257405 = array(1); spread(t257405, cars6_108289); Value{t257405}; }); ({ const Value t257407[] = {Value(function(w18250, "", 1, {}, 2))}; invoke(t257406, NM(70), SITE(166245), t257407, uint32_t(1)); }); });
}
// function 156345
Value w18323(const Call& c) { (void)c;     Value o_108433 = c[0]; 
return ({ const Value t257877 = get(o_108433, NM(2105), SITE(166711)); ({ const Value t257878[] = {Value(3.0)}; invoke(t257877, NM(437), SITE(166712), t257878, uint32_t(1)); }); });
}
// ready 157077
Value w18385(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t258288 = element(get(self, NM(1851), SITE(167112)), 0.0); !truthy(t258288) ? t258288 : element(get(self, NM(1851), SITE(167113)), 1.0); });
}
// hear 157081
Value w18386(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value slot_108591 = c[0]; Value a2_108592 = c[1]; 
Value H7_108593 = get(self, NM(552), SITE(167114));
if (!truthy(get(self, NM(450), SITE(167115)))) {
return undefined;
}
if (!truthy(H7_108593)) {
{
if ((less(slot_108591, Value(0.0), 0) && less(lengthOf(get(self, NM(2499), SITE(167116)), SITE(167117)), Value(200.0), 0))) {
(void)({ const Value t258289 = get(self, NM(2499), SITE(167118)); ({ const Value t258290[] = {a2_108592}; invoke(t258289, NM(2), SITE(167119), t258290, uint32_t(1)); }); });
}
return undefined;
}
}
if (less(slot_108591, Value(0.0), 3)) {
{
if (less(slot_108591, Value(3.0), 0)) {
(void)({ const Value t258291 = a2_108592; put(get(self, NM(1398), SITE(167120)), slot_108591, t258291); t258291; });
}
return undefined;
}
}
if (({ Value t258292 = element(a2_108592, 1.0); !equal(t258292, get(self, NM(80), SITE(167121))); })) {
return undefined;
}
Value S44_108594 = G.SAY4_5216; double other2_108595 = (1.0 - num(get(self, NM(1291), SITE(167122))));
if (({ Value t258293 = element(a2_108592, 0.0); equal(t258293, get(S44_108594, NM(3924), SITE(167123))); })) {
{
(void)({ Value t258295 = get(self, NM(1851), SITE(167124)); ({ const bool t258294 = equal(element(a2_108592, 2.0), Value(1.0)); put(t258295, Value(other2_108595), Value(t258294)); t258294; }); });
if (!equal(element(a2_108592, 2.0), Value(1.0))) {
(void)({ const Value t258296 = self; invoke(t258296, NM(1131), SITE(167125), nullptr, uint32_t(0)); });
}
}
} else {
if (({ Value t258297 = element(a2_108592, 0.0); equal(t258297, get(S44_108594, NM(3925), SITE(167126))); })) {
(void)({ const Value t258298 = self; ({ const Value t258299[] = {TX(13)}; invoke(t258298, NM(634), SITE(167127), t258299, uint32_t(1)); }); });
} else {
if ((({ Value t258300 = element(a2_108592, 0.0); equal(t258300, get(S44_108594, NM(3926), SITE(167128))); }) && !truthy(get(self, NM(2428), SITE(167129))))) {
{
Value c2_108596 = get(get(self, NM(153), SITE(167130)), NM(2227), SITE(167131)); Value go4_108597 = element(a2_108592, 2.0); Value first4_108598 = element(a2_108592, 3.0);
if (((less(go4_108597, Value((num(c2_108596) - 10000.0)), 1) && less(go4_108597, add(c2_108596, Value(30000.0)), 0)) && less(first4_108598, go4_108597, 2))) {
{
(void)({ const Value t258301 = go4_108597; set(self, NM(3917), t258301, SITE(167132)); t258301; });
(void)({ const Value t258302 = first4_108598; set(self, NM(123), t258302, SITE(167133)); t258302; });
}
}
}
} else {
if ((({ Value t258303 = element(a2_108592, 0.0); equal(t258303, get(S44_108594, NM(3923), SITE(167134))); }) && !truthy(get(self, NM(2428), SITE(167135))))) {
{
if ((!equal(get(get(H7_108593, NM(219), SITE(167136)), NM(1913), SITE(167137)), TX(2897)) && !equal(get(get(H7_108593, NM(219), SITE(167138)), NM(1913), SITE(167139)), TX(2896)))) {
(void)({ const Value t258304 = null; set(self, NM(3917), t258304, SITE(167140)); t258304; });
}
}
} else {
if (({ Value t258305 = element(a2_108592, 0.0); equal(t258305, get(S44_108594, NM(3927), SITE(167141))); })) {
{
Value b_108599 = ({ const Value t258306 = self; ({ const Value t258307[] = {element(a2_108592, 2.0)}; invoke(t258306, NM(425), SITE(167142), t258307, uint32_t(1)); }); });
if (truthy(({ const bool t258311 = (!truthy(({ Value t258309; t258309 = ({ const Value t258310 = b_108599; if (t258310.none()) goto L258308; get(t258310, NM(2039), SITE(167143)); }); L258308: t258309; })) || !equal(get(b_108599, NM(507), SITE(167144)), null)); t258311 ? Value(t258311) : get(b_108599, NM(143), SITE(167145)); }))) {
return undefined;
}
(void)({ const Value t258313 = ({ const Value t258312[] = {a2_108592, Value(4.0), Value(0.0), Value(60.0)}; call(G.num5_5234, undefined, t258312, uint32_t(4)); }); set(b_108599, NM(2088), t258313, SITE(167146)); t258313; });
(void)({ const Value t258315 = ({ const Value t258314[] = {a2_108592, Value(5.0), Value(0.0), Value(800.0)}; call(G.num5_5234, undefined, t258314, uint32_t(4)); }); set(b_108599, NM(13), t258315, SITE(167147)); t258315; });
(void)({ const Value t258317 = ({ const Value t258316[] = {a2_108592, Value(6.0), Value(0.0), Value(100.0)}; call(G.num5_5234, undefined, t258316, uint32_t(4)); }); set(b_108599, NM(2034), t258317, SITE(167148)); t258317; });
Value out10_108600 = ({ const Value t258319 = ({ Value t258318 = G.OUTS_5229; element(t258318, element(a2_108592, 7.0)); }); truthy(t258319) ? t258319 : TX(2); });
if (truthy(out10_108600)) {
{
(void)({ const Value t258320 = out10_108600; set(b_108599, NM(143), t258320, SITE(167149)); t258320; });
(void)({ const Value t258321 = get(get(H7_108593, NM(219), SITE(167150)), NM(174), SITE(167151)); set(b_108599, NM(3770), t258321, SITE(167152)); t258321; });
}
} else {
{
(void)({ const Value t258323 = ({ const Value t258322[] = {a2_108592, Value(3.0), Value(1.0), Value(36000.0), Value(10000.0)}; call(G.num5_5234, undefined, t258322, uint32_t(5)); }); set(b_108599, NM(507), t258323, SITE(167153)); t258323; });
(void)({ const Value t258324 = get(b_108599, NM(507), SITE(167154)); set(b_108599, NM(707), t258324, SITE(167155)); t258324; });
}
}
if (truthy(get(b_108599, NM(1614), SITE(167156)))) {
(void)({ const bool t258325 = true; set(self, NM(1758), Value(t258325), SITE(167157)); t258325; });
}
}
} else {
if (({ Value t258326 = element(a2_108592, 0.0); equal(t258326, get(S44_108594, NM(3928), SITE(167158))); })) {
(void)({ const Value t258327 = self; ({ const Value t258328[] = {H7_108593, a2_108592}; invoke(t258327, NM(1459), SITE(167159), t258328, uint32_t(2)); }); });
} else {
if (((((({ Value t258329 = element(a2_108592, 0.0); equal(t258329, get(S44_108594, NM(3929), SITE(167160))); }) && !truthy(get(self, NM(2428), SITE(167161)))) && less(element(a2_108592, 2.0), Value(0.0), 3)) && less(element(a2_108592, 2.0), Value(1000000.0), 0)) && less(lengthOf(a2_108592, SITE(167162)), Value(8.0), 1))) {
{
Value t_108601 = ({ const Value t258331 = ({ const Value t258330[] = {a2_108592, Value(8.0), Value(120.0)}; call(G.word4_5232, undefined, t258330, uint32_t(3)); }); ({ const Value t258332[] = {TX(254)}; invoke(t258331, NM(20), SITE(167163), t258332, uint32_t(1)); }); });
(void)({ const Value t258333 = get(H7_108593, NM(1195), SITE(167164)); ({ const Value t258334[] = {element(a2_108592, 2.0), made(SHAPE(2532), {({ const Value t258335 = self; ({ const Value t258336[] = {element(a2_108592, 3.0)}; invoke(t258335, NM(81), SITE(167165), t258336, uint32_t(1)); }); }), ({ const Value t258337[] = {a2_108592, Value(4.0), Value((-30.0)), Value(30.0), Value(100.0)}; call(G.num5_5234, undefined, t258337, uint32_t(5)); }), ({ const Value t258338[] = {a2_108592, Value(5.0), Value(0.0), Value(90.0), Value(100.0)}; call(G.num5_5234, undefined, t258338, uint32_t(5)); }), ({ const Value t258339[] = {a2_108592, Value(6.0), Value(0.5), Value(3.0), Value(100.0)}; call(G.num5_5234, undefined, t258339, uint32_t(5)); }), ({ const Value t258340[] = {a2_108592, Value(7.0), Value(200.0), Value(60000.0)}; call(G.num5_5234, undefined, t258340, uint32_t(4)); }), element(t_108601, 0.0), ({ const Value t258341 = element(t_108601, 1.0); truthy(t258341) ? t258341 : TX(2); }), element(t_108601, 2.0), element(t_108601, 3.0), ({ const Value t258342 = element(t_108601, 4.0); truthy(t258342) ? t258342 : TX(2); }), ({ const Value t258343 = element(t_108601, 5.0); truthy(t258343) ? t258343 : TX(2); })})}; invoke(t258333, NM(307), SITE(167166), t258334, uint32_t(2)); }); });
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
// lame 157989
Value w18451(const Call& c) { Globals& G = *now_; (void)c;     Value b_108888 = c[0]; 
return Value((truthy(({ const Value t259233 = get(b_108888, NM(3931), SITE(167919)); !truthy(t259233) ? t259233 : Value(!truthy(get(b_108888, NM(143), SITE(167920)))); })) ? ({ Value t259232 = get(b_108888, NM(2025), SITE(167916)); less(t259232, Value(G.IDLE3_5301), 1); }) : (less(get(b_108888, NM(296), SITE(167917)), Value(9.0), 0) || !looseEqual(get(b_108888, NM(762), SITE(167918)), null))));
}
// aside 158181
Value w18464(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108983 = c[0]; Value x_108984 = c[1]; Value v_108985 = c[2]; Value goal_108986 = c[3]; 
Value X_108987 = get(self, NM(1565), SITE(168258)); Value far8_108988 = ({ const Value t259539 = X_108987; ({ const Value t259540[] = {get(self, NM(142), SITE(168259)), ({ Value t259541 = add(x_108984, Value((num(v_108985) * 1.1))); add(t259541, Value(((num(v_108985) * num(v_108985)) * 0.035))); })}; invoke(t259539, NM(267), SITE(168260), t259540, uint32_t(2)); }); });
if (less(far8_108988, Value((num(v_108985) - 2.0)), 1)) {
return null;
}
Value b_108989 = null; double gap3_108990 = 1000000000.0;
{ double i_108998 = 0.0;
for (; ({ double t259543 = i_108998; less(Value(t259543), get(H7_108983, NM(126), SITE(168261)), 0); }); (i_108998 = (i_108998 + 1.0))) {
{
Value o_108999 = ({ Value t259544 = get(H7_108983, NM(292), SITE(168262)); element(t259544, i_108998); }); double g_109000 = ({ double t259547 = ({ Value t259545 = get(o_108999, NM(103), SITE(168263)); (num(t259545) - num(get(self, NM(103), SITE(168264)))); }); (t259547 - (num(({ Value t259546 = get(o_108999, NM(85), SITE(168265)); add(t259546, get(self, NM(85), SITE(168266))); })) / 2.0)); });
if (truthy(({ const Value t259557 = ({ const Value t259551 = ({ const Value t259550 = ({ const Value t259549 = ({ const bool t259548 = (equal(o_108999, self) || !truthy(get(o_108999, NM(3931), SITE(168267)))); t259548 ? Value(t259548) : get(o_108999, NM(143), SITE(168268)); }); truthy(t259549) ? t259549 : Value((g_109000 < (-1.0))); }); truthy(t259550) ? t259550 : Value((g_109000 > Jmin(45.0, (4.0 + (0.6 * num(v_108985)))))); }); truthy(t259551) ? t259551 : Value((g_109000 > gap3_108990)); }); truthy(t259557) ? t259557 : Value((({ double t259553 = std::fabs((num(get(o_108999, NM(8), SITE(168269))) - num(goal_108986))); (t259553 > ((num(({ Value t259552 = get(o_108999, NM(4), SITE(168270)); add(t259552, get(self, NM(4), SITE(168271))); })) / 2.0) + 0.25)); }) && ({ double t259556 = std::fabs(({ Value t259554 = get(o_108999, NM(8), SITE(168272)); (num(t259554) - num(get(self, NM(8), SITE(168273)))); })); (t259556 > ((num(({ Value t259555 = get(o_108999, NM(4), SITE(168274)); add(t259555, get(self, NM(4), SITE(168275))); })) / 2.0) + 0.1)); }))); }))) {
continue;
}
(void)(b_108989 = o_108999);
(void)(gap3_108990 = g_109000);
}
} }
if (!truthy(b_108989)) {
return null;
}
Value k_108991 = ({ const Value t259558 = X_108987; ({ const Value t259559[] = {add(x_108984, Value((num(v_108985) * 0.8)))}; invoke(t259558, NM(152), SITE(168276), t259559, uint32_t(1)); }); }); double lo_108992 = ({ Value t259566 = ({ const Value t259560 = self; ({ const Value t259561[] = {k_108991}; invoke(t259560, NM(3948), SITE(168277), t259561, uint32_t(1)); }); }); Jmax(num(t259566), num(({ const Value t259562 = self; ({ const Value t259563[] = {({ const Value t259564 = X_108987; ({ const Value t259565[] = {x_108984}; invoke(t259564, NM(152), SITE(168278), t259565, uint32_t(1)); }); })}; invoke(t259562, NM(3948), SITE(168279), t259563, uint32_t(1)); }); }))); }); double hi_108993 = ({ Value t259573 = ({ const Value t259567 = self; ({ const Value t259568[] = {k_108991}; invoke(t259567, NM(3949), SITE(168280), t259568, uint32_t(1)); }); }); Jmin(num(t259573), num(({ const Value t259569 = self; ({ const Value t259570[] = {({ const Value t259571 = X_108987; ({ const Value t259572[] = {x_108984}; invoke(t259571, NM(152), SITE(168281), t259572, uint32_t(1)); }); })}; invoke(t259569, NM(3949), SITE(168282), t259570, uint32_t(1)); }); }))); }); double full_108994 = ((num(({ Value t259574 = get(b_108989, NM(4), SITE(168283)); add(t259574, get(self, NM(4), SITE(168284))); })) / 2.0) + 0.4); Value c2_108995 = ({ const Value t259575 = X_108987; ({ const Value t259576[] = {get(X_108987, NM(722), SITE(168285)), ({ Value t259577 = add(x_108984, Value((num(v_108985) * 1.1))); add(t259577, Value(((num(v_108985) * num(v_108985)) * 0.035))); })}; invoke(t259575, NM(267), SITE(168286), t259576, uint32_t(2)); }); }); double d_108996 = ({ Value t259578 = get(self, NM(8), SITE(168287)); (num(t259578) - num(get(b_108989, NM(8), SITE(168288)))); }); double one11_108997 = ((std::fabs(d_108996) > 0.25) ? Jsign(d_108996) : (less(c2_108995, Value(0.0), 1) ? (-1.0) : 1.0));
for (Walk t259579(listed({Value(full_108994), Value((full_108994 * 0.5))})); t259579.next();) { Value m3_109001 = t259579.now();
for (Walk t259580(listed({Value(one11_108997), Value((-one11_108997))})); t259580.next();) { Value q2_109002 = t259580.now();
{
Value y_109003 = ({ Value t259581 = get(b_108989, NM(8), SITE(168289)); add(t259581, Value((num(q2_109002) * num(m3_109001)))); });
if (truthy(({ const bool t259584 = (less(y_109003, Value(lo_108992), 3) && less(y_109003, Value(hi_108993), 2)); !t259584 ? Value(t259584) : ({ const Value t259582 = self; ({ const Value t259583[] = {H7_108983, y_109003, v_108985, get(self, NM(8), SITE(168290)), b_108989}; invoke(t259582, NM(478), SITE(168291), t259583, uint32_t(5)); }); }); }))) {
return y_109003;
}
}
}
}
return ((std::fabs(d_108996) > 0.5) ? ({ const Value t259585[] = {get(self, NM(8), SITE(168292)), Value(lo_108992), Value(hi_108993)}; call(G.clamp4_264, undefined, t259585, uint32_t(3)); }) : null);
}
// skyBack 158812
Value w18526(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_109260 = get(self, NM(459), SITE(169024)); Value t_109261 = get(get(self, NM(60), SITE(169025)), NM(3865), SITE(169026));
(void)({ const Value t260262 = ({ const Value t260261 = null; set(self, NM(459), t260261, SITE(169027)); t260261; }); set(self, NM(544), t260262, SITE(169028)); t260262; });
if (!truthy(o_109260)) {
return undefined;
}
if (({ Value t260263 = get(o_109260, NM(515), SITE(169029)); !equal(t260263, get(t_109261, NM(515), SITE(169030))); })) {
{
(void)({ const Value t260264 = null; set(t_109261, NM(633), t260264, SITE(169031)); t260264; });
return undefined;
}
}
(void)({ const Value t260265 = get(o_109260, NM(140), SITE(169032)); set(t_109261, NM(633), t260265, SITE(169033)); t260265; });
(void)({ const Value t260266 = get(t_109261, NM(2475), SITE(169034)); ({ const Value t260267[] = {get(get(t_109261, NM(76), SITE(169035)), NM(668), SITE(169036)), Value(true)}; invoke(t260266, NM(691), SITE(169037), t260267, uint32_t(2)); }); });
return undefined;
}
// function 159138
Value w18562(const Call& c) { (void)c;     Value v_109395 = c[0]; 
return ({ Value t260789; t260789 = get(({ const Value t260790 = get(v_109395, NM(124), SITE(169655)); if (t260790.none()) goto L260788; get(t260790, NM(186), SITE(169656)); }), NM(425), SITE(169657)); L260788: t260789; });
}
// function 159733
Value w18617(const Call& c) { (void)c;   const Value young2_109557 = c.fn->held_()[0];  Value o_109569 = c[0]; 
return ({ const Value t261591[] = {element(o_109569, 0.0)}; call(young2_109557, undefined, t261591, uint32_t(1)); });
}
// function 160197
Value w18773(const Call& c) { Globals& G = *now_; (void)c;     Value e_109819 = c[0]; 
return Value(({ double t262887 = ({ double t262885 = ({ Value t262882 = ({ const Value t262879 = e_109819; ({ const Value t262880[] = {Value(232.0), Value(300.0), Value(8.0)}; invoke(t262879, NM(652), SITE(171305), t262880, uint32_t(3)); }); }); (num(t262882) * num(({ Value t262881 = get(e_109819, NM(549), SITE(171306)); add(t262881, Value((0.5 * num(get(e_109819, NM(426), SITE(171307)))))); }))); }); (t262885 * num(({ const Value t262883 = e_109819; ({ const Value t262884[] = {TX(3654), TX(618), TX(600)}; invoke(t262883, NM(81), SITE(171308), t262884, uint32_t(3)); }); }))); }); (t262887 * num(({ const Value t262886[] = {get(e_109819, NM(608), SITE(171309)), Value(11.0), Value(16.0)}; call(G.up3_5351, undefined, t262886, uint32_t(3)); }))); }));
}
// function 160258
Value w18830(const Call& c) { Globals& G = *now_; (void)c;     Value e_109876 = c[0]; 
return Value(({ double t263376 = ({ Value t263373 = ({ const Value t263370 = e_109876; ({ const Value t263371[] = {TX(600), TX(3654)}; invoke(t263370, NM(81), SITE(171515), t263371, uint32_t(2)); }); }); (num(t263373) * num(({ const Value t263372[] = {e_109876, Value(18.6), Value(21.0)}; call(G.hours_5354, undefined, t263372, uint32_t(3)); }))); }); (t263376 * num(({ const Value t263374 = e_109876; ({ const Value t263375[] = {Value(186.0), Value(236.0)}; invoke(t263374, NM(652), SITE(171516), t263375, uint32_t(2)); }); }))); }));
}
// function 160470
Value w18977(const Call& c) { Globals& G = *now_; (void)c;     Value e_110031 = c[0]; 
return Value((({ double t264190 = ({ double t264187 = ({ Value t264184 = ({ const Value t264181 = e_110031; ({ const Value t264182[] = {Value(200.0), Value(256.0), Value(8.0)}; invoke(t264181, NM(652), SITE(171948), t264182, uint32_t(3)); }); }); (num(t264184) * num(({ const Value t264183[] = {get(e_110031, NM(608), SITE(171949)), Value(22.0), Value(27.0)}; call(G.up4_5373, undefined, t264183, uint32_t(3)); }))); }); (t264187 * num(({ const Value t264185 = e_110031; ({ const Value t264186[] = {Value(4.0), Value(14.0)}; invoke(t264185, NM(624), SITE(171950), t264186, uint32_t(2)); }); }))); }); (t264190 * num(({ const Value t264188 = e_110031; ({ const Value t264189[] = {TX(486), TX(600), TX(2056)}; invoke(t264188, NM(81), SITE(171951), t264189, uint32_t(3)); }); }))); }) * 2.0));
}
// function 160499
Value w19008(const Call& c) { Globals& G = *now_; (void)c;     Value e_110062 = c[0]; 
return Value(({ double t264431 = ({ double t264428 = ({ Value t264425 = ({ const Value t264422 = e_110062; ({ const Value t264423[] = {Value(150.0), Value(262.0)}; invoke(t264422, NM(652), SITE(172079), t264423, uint32_t(2)); }); }); (num(t264425) * num(({ const Value t264424[] = {get(e_110062, NM(608), SITE(172080)), Value(26.0), Value(32.0)}; call(G.up4_5373, undefined, t264424, uint32_t(3)); }))); }); (t264428 * num(({ const Value t264426 = e_110062; ({ const Value t264427[] = {Value(12.0), Value(25.0)}; invoke(t264426, NM(624), SITE(172081), t264427, uint32_t(2)); }); }))); }); (t264431 * num(({ const Value t264429 = e_110062; ({ const Value t264430[] = {TX(14440), TX(608)}; invoke(t264429, NM(81), SITE(172082), t264430, uint32_t(2)); }); }))); }));
}
// function 160504
Value w19026(const Call& c) { (void)c;     Value e_110080 = c[0]; 
return Value((equal(get(e_110080, NM(647), SITE(172152)), TX(599)) ? 1.0 : (equal(get(e_110080, NM(647), SITE(172151)), TX(572)) ? 0.5 : 0.0)));
}
// at 160597
Value w19034(const Call& c) { (void)c;   const Value tags_110097 = c.fn->held_()[0];  Value t_110108 = restArgs(c, 0); 
return Value((truthy(({ const Value t264723 = t_110108; ({ const Value t264724[] = {Value(function(w19035, "", 1, {tags_110097}, 2))}; invoke(t264723, NM(73), SITE(172288), t264724, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 160729
Value w19053(const Call& c) { (void)c;     Value r4_110168 = c[0]; 
return get(element(get(r4_110168, NM(806), SITE(172521)), 7.0), NM(2148), SITE(172522));
}
// function 160754
Value w19056(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value m3_110180 = c.fn->held_()[0]; const Value b_110182 = c.fn->held_()[1];  Value i_110194 = c[0]; 
return Value((({ Value t265047 = get(i_110194, NM(603), SITE(172590)); equal(t265047, get(m3_110180, NM(1054), SITE(172591))); }) && ({ double t265050 = ({ double t265049 = ({ Value t265048 = get(i_110194, NM(103), SITE(172592)); (num(t265048) - num(get(self, NM(1912), SITE(172593)))); }); Jhypot(t265049, num(get(i_110194, NM(522), SITE(172594)))); }); (t265050 < (num(b_110182) * 1.3)); })));
}
// murmur 160836
Value w19071(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_110226 = c[0]; 
Value t_110227 = get(self, NM(174), SITE(172754)); Value e_110228 = get(self, NM(472), SITE(172755));
if (truthy(({ const Value t265197 = ({ const Value t265196 = ({ const bool t265195 = (less(t_110227, get(self, NM(211), SITE(172756)), 0) || less(kmh_110226, Value(40.0), 1)); t265195 ? Value(t265195) : get(e_110228, NM(695), SITE(172757)); }); truthy(t265196) ? t265196 : Value(less(get(self, NM(3137), SITE(172758)), t_110227, 1)); }); truthy(t265197) ? t265197 : Value(less(get(e_110228, NM(542), SITE(172759)), Value(0.35), 1)); }))) {
return undefined;
}
Value W9_110229 = Value(array());
double sum5_110230 = 0.0;
for (Keys t265198(G.VOX_5379); t265198.next();) { Value v2_110242 = t265198.now();
{
Value m4_110243 = element(element(G.VOX_5379, v2_110242), 7.0);
if (truthy(({ const Value t265202 = ({ const Value t265200 = ({ const Value t265199 = get(m4_110243, NM(1563), SITE(172760)); truthy(t265199) ? t265199 : get(m4_110243, NM(4100), SITE(172761)); }); truthy(t265200) ? t265200 : get(m4_110243, NM(3787), SITE(172762)); }); truthy(t265202) ? t265202 : Value(!truthy(({ const Value t265201 = get(m4_110243, NM(3918), SITE(172763)); truthy(t265201) ? t265201 : get(m4_110243, NM(425), SITE(172764)); }))); }))) {
continue;
}
double w_110244 = ({ double t265205 = std::sqrt(num(({ const Value t265203 = self; ({ const Value t265204[] = {v2_110242}; invoke(t265203, NM(2124), SITE(172765), t265204, uint32_t(1)); }); }))); (t265205 * (truthy(get(m4_110243, NM(425), SITE(172766))) ? 0.5 : 1.0)); });
if ((w_110244 > 0.1)) {
{
(void)({ const Value t265206 = W9_110229; ({ const Value t265207[] = {listed({v2_110242, Value(w_110244)})}; invoke(t265206, NM(2), SITE(172767), t265207, uint32_t(1)); }); });
(void)(sum5_110230 = (sum5_110230 + w_110244));
}
}
}
}
(void)({ const Value t265213 = add(t_110227, Value(({ double t265212 = ({ double t265210 = (({ double t265209 = (1.2 + (6.5 * Jpow(num(({ const Value t265208 = self; invoke(t265208, NM(1391), SITE(172768), nullptr, uint32_t(0)); })), 1.5))); (t265209 * (less(get(e_110228, NM(549), SITE(172769)), Value(0.5), 1) ? 2.0 : 1.0)); }) * 1.25); (t265210 * (1.0 + (2.5 * num(get(e_110228, NM(172), SITE(172770)))))); }); (t265212 / num(({ const Value t265211[] = {Value((sum5_110230 / 3.0)), Value(0.35), Value(1.0)}; call(G.lim4_5372, undefined, t265211, uint32_t(3)); }))); }))); set(self, NM(211), t265213, SITE(172771)); t265213; });
if (!truthy(lengthOf(W9_110229, SITE(172772)))) {
return undefined;
}
double q2_110231 = ({ Value t265215 = ({ const Value t265214 = self; invoke(t265214, NM(1391), SITE(172773), nullptr, uint32_t(0)); }); (num(t265215) * sum5_110230); }); Value v_110232 = element(element(W9_110229, 0.0), 0.0);
for (Walk t265216(W9_110229); t265216.next();) { const Value t265217 = listOf(t265216.now()); Value n3_110245 = element(t265217, 0.0); Value w_110246 = element(t265217, 1.0);
if (((q2_110231 = (q2_110231 - num(w_110246))) <= 0.0)) {
{
(void)(v_110232 = n3_110245);
break;
}
}
}
Value V5_110233 = ({ Value t265218 = G.VOX_5379; element(t265218, v_110232); }); Value m3_110234 = element(V5_110233, 7.0); Value old3_110235 = Value(function(w19072, "old3", 1, {t_110227, self}, 2)); Value L5_110236 = ({ const Value t265221 = ({ const Value t265219 = self; ({ const Value t265220[] = {v_110232}; invoke(t265219, NM(3124), SITE(172774), t265220, uint32_t(1)); }); }); ({ const Value t265222[] = {Value(function(w19073, "", 1, {old3_110235}, 2))}; invoke(t265221, NM(70), SITE(172775), t265222, uint32_t(1)); }); });
if (({ Value t265223 = lengthOf(L5_110236, SITE(172776)); less(t265223, Value((truthy(get(m3_110234, NM(1670), SITE(172777))) ? 1.0 : 3.0)), 0); })) {
return undefined;
}
Value k_110237 = element(L5_110236, double(i32(({ Value t265225 = ({ const Value t265224 = self; invoke(t265224, NM(1391), SITE(172778), nullptr, uint32_t(0)); }); (num(t265225) * num(lengthOf(L5_110236, SITE(172779)))); })) | i32(0.0))); double want_110238 = (13.0 + (13.0 * Jpow(num(({ const Value t265226 = self; invoke(t265226, NM(1391), SITE(172780), nullptr, uint32_t(0)); })), 1.4))); double z_110239 = ({ double t265229 = (truthy(get(m3_110234, NM(425), SITE(172781))) ? 3000.0 : 1300.0); Jmin(t265229, ({ Value t265228 = element(element(V5_110233, 2.0), 1.0); (num(t265228) * (1.1 + (1.6 * num(({ const Value t265227 = self; invoke(t265227, NM(1391), SITE(172782), nullptr, uint32_t(0)); }))))); })); }); Value x_110240 = ({ Value t265231 = get(self, NM(1912), SITE(172783)); add(t265231, Value((z_110239 * ((2.4 * num(({ const Value t265230 = self; invoke(t265230, NM(1391), SITE(172784), nullptr, uint32_t(0)); }))) - 1.2)))); }); double spl_110241 = Jmin(want_110238, num(({ const Value t265232 = self; ({ const Value t265233[] = {element(V5_110233, 1.0), x_110240, Value(z_110239), ({ const Value t265234 = get(m3_110234, NM(140), SITE(172785)); truthy(t265234) ? t265234 : Value(0.0); })}; invoke(t265232, NM(4105), SITE(172786), t265233, uint32_t(4)); }); })));
if ((spl_110241 < 11.0)) {
return undefined;
}
(void)({ const Value t265235 = get(self, NM(3183), SITE(172787)); ({ const Value t265236[] = {k_110237, t_110227}; invoke(t265235, NM(76), SITE(172788), t265236, uint32_t(2)); }); });
(void)({ const Value t265237 = get(self, NM(171), SITE(172789)); ({ const Value t265238[] = {made(SHAPE(2593), {k_110237, add(v_110232, TX(252)), x_110240, Value(z_110239), ({ const Value t265239 = get(m3_110234, NM(140), SITE(172790)); truthy(t265239) ? t265239 : Value(0.0); }), Value(0.0), Value(spl_110241), Value((0.95 + (0.1 * num(({ const Value t265240 = self; invoke(t265240, NM(1391), SITE(172791), nullptr, uint32_t(0)); }))))), null})}; invoke(t265237, NM(1112), SITE(172792), t265238, uint32_t(1)); }); });
(void)({ Value t265242; t265242 = ({ const Value t265243 = self; const Value t265244 = get(t265243, NM(2104), SITE(172793)); if (t265244.none()) goto L265241; ({ const Value t265245[] = {made(SHAPE(2594), {t_110227, k_110237, v_110232, Value(spl_110241), Value((num(x_110240) - num(get(self, NM(1912), SITE(172794))))), Value(z_110239), ({ const Value t265246 = get(self, NM(171), SITE(172795)); ({ const Value t265247[] = {k_110237}; invoke(t265246, NM(282), SITE(172796), t265247, uint32_t(1)); }); }), kmh_110226, Value(1.0)})}; call(t265244, t265243, t265245, uint32_t(1)); }); }); L265241: t265242; });
return undefined;
}
// load 162365
static Sleeper g19230(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
if (truthy(get(self, NM(2193), SITE(175023)))) {
co_return undefined;
}
(void)({ const bool t267562 = true; set(self, NM(2193), Value(t267562), SITE(175024)); t267562; });
{ bool t267565 = false; Value t267564; try {
const Value t267569 = (co_await Wait{({ const Value t267568 = (co_await Wait{({ const Value t267566[] = {({ const Value t267567[] = {TX(14523), TX(13947)}; construct(global(NM(3575), SITE(175026)), t267567, uint32_t(2)); })}; call(global(NM(1329), SITE(175025)), undefined, t267566, uint32_t(1)); })}); invoke(t267568, NM(1337), SITE(175027), nullptr, uint32_t(0)); })}); needObject(t267569); Value m3_110909 = get(t267569, NM(2552), SITE(175028)); Value t267570 = get(t267569, NM(2553), SITE(175029)); if (t267570.undef()) t267570 = Value(object()); Value r4_110910 = t267570; Value songs_110911 = ({ const Value t267573 = ({ const Value t267571 = global(NM(50), SITE(175030)); ({ const Value t267572[] = {G.SONGS_5400}; invoke(t267571, NM(71), SITE(175031), t267572, uint32_t(1)); }); }); ({ const Value t267574[] = {Value(function(w19231, "", 1, {m3_110909}, 2))}; invoke(t267573, NM(206), SITE(175032), t267574, uint32_t(1)); }); });
Box* at19_110912 = box(Value(0.0));
(void)({ const Value t267581 = ({ const Value t267579 = f5461(songs_110911, ({ const Value t267577 = ({ const Value t267575 = global(NM(50), SITE(175033)); ({ const Value t267576[] = {G.LINES6_5401}; invoke(t267575, NM(112), SITE(175034), t267576, uint32_t(1)); }); }); ({ const Value t267578[] = {Value(function(w19234, "", 1, {r4_110910}, 2))}; invoke(t267577, NM(70), SITE(175035), t267578, uint32_t(1)); }); }), undefined); ({ const Value t267580[] = {Value(function(w19235, "", 1, {Value(reinterpret_cast<uint64_t>(at19_110912), 0), r4_110910, m3_110909}, 2))}; invoke(t267579, NM(16), SITE(175036), t267580, uint32_t(1)); }); }); set(self, NM(100), t267581, SITE(175037)); t267581; });
(void)({ const Value t267582 = at19_110912->v; set(self, NM(292), t267582, SITE(175038)); t267582; });
}
 catch (Thrown& t267563) { t267565 = true; t267564 = t267563.v; } if (t267565) { 
(void)({ const bool t267583 = false; set(self, NM(2193), Value(t267583), SITE(175039)); t267583; });
(void)({ const Value t267585 = add(({ const Value t267584 = self; invoke(t267584, NM(2227), SITE(175040), nullptr, uint32_t(0)); }), Value(20.0)); set(self, NM(1691), t267585, SITE(175041)); t267585; });
} }
co_return undefined;
}
Value w19230(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19230(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// stop 162410
Value w19239(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_110928 = get(self, NM(219), SITE(175100));
(void)({ const Value t267633 = null; set(self, NM(219), t267633, SITE(175101)); t267633; });
if (!truthy(n3_110928)) {
return undefined;
}
(void)({ const bool t267634 = true; set(n3_110928, NM(2373), Value(t267634), SITE(175102)); t267634; });
{ try {
(void)({ Value t267637; t267637 = ({ const Value t267638 = get(n3_110928, NM(1071), SITE(175103)); if (t267638.none()) goto L267636; invoke(t267638, NM(1159), SITE(175104), nullptr, uint32_t(0)); }); L267636: t267637; });
(void)({ Value t267640; t267640 = ({ const Value t267641 = get(n3_110928, NM(1071), SITE(175105)); if (t267641.none()) goto L267639; invoke(t267641, NM(3903), SITE(175106), nullptr, uint32_t(0)); }); L267639: t267640; });
}
 catch (Thrown& t267635) { (void)t267635; 
} }
return undefined;
}
// second 162573
Value w19258(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t267829 = ({ const Value t267827 = global(NM(50), SITE(175284)); ({ const Value t267828[] = {get(self, NM(219), SITE(175285))}; invoke(t267827, NM(112), SITE(175286), t267828, uint32_t(1)); }); }); ({ const Value t267830[] = {Value(function(w19259, "", 1, {}, 2))}; invoke(t267829, NM(208), SITE(175287), t267830, uint32_t(1)); }); });
}
// local 162614
Value w19265(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_111014 = c[0]; 
Value l_111015 = ({ Value t267890; t267890 = element(({ const Value t267891 = get(self, NM(887), SITE(175342)); if (t267891.none()) goto L267889; get(t267891, NM(806), SITE(175343)); }), g_111014); L267889: t267890; });
if (!truthy(l_111015)) {
return null;
}
Value t_111016 = ({ const Value t267892 = global(NM(745), SITE(175344)); invoke(t267892, NM(219), SITE(175345), nullptr, uint32_t(0)); }); Value H7_111017 = get(self, NM(2131), SITE(175346)); Value m3_111018 = ({ Value t267894; t267894 = ({ const Value t267895 = self; const Value t267896 = get(t267895, NM(2237), SITE(175347)); if (t267896.none()) goto L267893; call(t267896, t267895, nullptr, uint32_t(0)); }); L267893: t267894; }); Value lim9_111019 = ({ Value t267897 = G.LIMIT_5418; element(t267897, get(get(self, NM(76), SITE(175348)), NM(110), SITE(175349))); }); Value ok2_111020 = ({ const Value t267898 = l_111015; ({ const Value t267899[] = {Value(function(w19266, "", 1, {m3_111018}, 2))}; invoke(t267898, NM(70), SITE(175350), t267899, uint32_t(1)); }); }); Value fresh5_111021 = ({ const Value t267900 = ok2_111020; ({ const Value t267901[] = {Value(function(w19267, "", 1, {t_111016, H7_111017}, 2))}; invoke(t267900, NM(70), SITE(175351), t267901, uint32_t(1)); }); });
if (truthy(({ const bool t267904 = !truthy(lengthOf(fresh5_111021, SITE(175352))); !t267904 ? Value(t267904) : ({ const Value t267902 = G.ONCE3_5422; ({ const Value t267903[] = {g_111014}; invoke(t267902, NM(84), SITE(175353), t267903, uint32_t(1)); }); }); }))) {
return null;
}
Value pool4_111022 = ({ const Value t267905 = fresh5_111021; ({ const Value t267906[] = {Value(function(w19268, "", 1, {lim9_111019}, 2))}; invoke(t267905, NM(70), SITE(175354), t267906, uint32_t(1)); }); });
if (!truthy(lengthOf(pool4_111022, SITE(175355)))) {
(void)(pool4_111022 = (truthy(lengthOf(fresh5_111021, SITE(175360))) ? fresh5_111021 : ({ const Value t267910 = ({ const Value t267908 = ({ const Value t267907 = ok2_111020; invoke(t267907, NM(74), SITE(175356), nullptr, uint32_t(0)); }); ({ const Value t267909[] = {Value(function(w19269, "", 2, {H7_111017}, 2))}; invoke(t267908, NM(78), SITE(175357), t267909, uint32_t(1)); }); }); ({ const Value t267911[] = {Value(0.0), Value(Jmax(1.0, double(i32(num(lengthOf(ok2_111020, SITE(175358)))) >> (u32(1.0) & 31))))}; invoke(t267910, NM(74), SITE(175359), t267911, uint32_t(2)); }); })));
}
Value c2_111023 = ({ Value t267914 = pool4_111022; element(t267914, std::floor(({ Value t267913 = ({ const Value t267912 = self; invoke(t267912, NM(1391), SITE(175361), nullptr, uint32_t(0)); }); (num(t267913) * num(lengthOf(pool4_111022, SITE(175362)))); }))); });
if (truthy(c2_111023)) {
{
(void)({ const Value t267915 = t_111016; put(H7_111017, get(c2_111023, NM(80), SITE(175363)), t267915); t267915; });
(void)({ const Value t267916 = self; invoke(t267916, NM(400), SITE(175364), nullptr, uint32_t(0)); });
}
}
return ({ const Value t267917 = c2_111023; truthy(t267917) ? t267917 : null; });
}
// function 162716
Value w19292(const Call& c) { (void)c;   const Value news2_111086 = c.fn->held_()[0];  Value q2_111101 = c[0]; 
return listed({q2_111101, ({ const Value t268143[] = {q2_111101}; call(news2_111086, undefined, t268143, uint32_t(1)); })});
}
// fits 162733
Value w19297(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_111112 = c[0]; 
Value m3_111113 = ({ Value t268150; t268150 = ({ const Value t268151 = self; const Value t268152 = get(t268151, NM(2237), SITE(175510)); if (t268152.none()) goto L268149; call(t268152, t268151, nullptr, uint32_t(0)); }); L268149: t268150; });
return Value((!truthy(m3_111113) || !truthy(({ const Value t268159 = ({ const Value t268155 = get(m3_111113, NM(502), SITE(175511)); !truthy(t268155) ? t268155 : ({ const Value t268153 = G.NIGHT3_5413; ({ const Value t268154[] = {name_111112}; invoke(t268153, NM(72), SITE(175512), t268154, uint32_t(1)); }); }); }); truthy(t268159) ? t268159 : ({ const Value t268158 = get(m3_111113, NM(1538), SITE(175513)); !truthy(t268158) ? t268158 : ({ const Value t268156 = G.RUBBER2_5414; ({ const Value t268157[] = {name_111112}; invoke(t268156, NM(72), SITE(175514), t268157, uint32_t(1)); }); }); }); }))));
}
// function 162836
Value w19333(const Call& c) { (void)c;     Value c2_111201 = c[0]; 
return (equal(Value(kindOf(c2_111201)), TX(1962)) ? c2_111201 : get(c2_111201, NM(80), SITE(175713)));
}
// floor 163199
Value w19378(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111340 = c[0]; 
const Value t268878 = get(self, NM(296), SITE(176190)); needObject(t268878); Value k_111341 = get(t268878, NM(152), SITE(176191)); Value X_111342 = get(t268878, NM(481), SITE(176192)); Value g_111343 = get(get(self, NM(296), SITE(176193)), NM(8), SITE(176194));
if (less(get(self, NM(769), SITE(176195)), Value(0.02), 1)) {
{
Value a2_111344 = ({ const Value t268879[] = {get(self, NM(4179), SITE(176196))}; call(X_111342, undefined, t268879, uint32_t(1)); }); double r4_111345 = ((0.14 + (0.64 * num(get(self, NM(769), SITE(176197))))) * num(k_111341)); double b_111346 = Jmax(1.6, ({ double t268880 = (0.055 * num(k_111341)); (t268880 * (0.5 + (0.5 * num(get(self, NM(769), SITE(176198)))))); })); double y_111347 = (num(g_111343) - (0.055 * num(k_111341)));
(void)({ const Value t268881 = TX(14559); set(x_111340, NM(27), t268881, SITE(176199)); t268881; });
(void)({ const Value t268882 = x_111340; invoke(t268882, NM(119), SITE(176200), nullptr, uint32_t(0)); });
(void)({ const Value t268883 = x_111340; ({ const Value t268884[] = {a2_111344, Value(y_111347), Value(r4_111345), Value(b_111346), Value(0.0), Value(0.0), Value(G.TAU66_5429)}; invoke(t268883, NM(324), SITE(176201), t268884, uint32_t(7)); }); });
(void)({ const Value t268885 = x_111340; ({ const Value t268886[] = {add(a2_111344, Value((r4_111345 * 0.7))), Value((y_111347 + (b_111346 * 0.3))), Value((r4_111345 * 0.5)), Value((b_111346 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU66_5429)}; invoke(t268885, NM(324), SITE(176202), t268886, uint32_t(7)); }); });
(void)({ const Value t268887 = x_111340; invoke(t268887, NM(204), SITE(176203), nullptr, uint32_t(0)); });
(void)({ const Value t268888 = TX(14560); set(x_111340, NM(289), t268888, SITE(176204)); t268888; });
(void)({ const double t268889 = 0.8; set(x_111340, NM(290), Value(t268889), SITE(176205)); t268889; });
(void)({ const Value t268890 = x_111340; invoke(t268890, NM(119), SITE(176206), nullptr, uint32_t(0)); });
(void)({ const Value t268891 = x_111340; ({ const Value t268892[] = {Value((num(a2_111344) - (r4_111345 * 0.1))), Value((y_111347 - (b_111346 * 0.1))), Value((r4_111345 * 0.6)), Value((b_111346 * 0.5)), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.7))}; invoke(t268891, NM(324), SITE(176207), t268892, uint32_t(7)); }); });
(void)({ const Value t268893 = x_111340; invoke(t268893, NM(291), SITE(176208), nullptr, uint32_t(0)); });
}
}
if (truthy(get(self, NM(880), SITE(176209)))) {
for (Walk t268894(get(self, NM(880), SITE(176210))); t268894.next();) { const Value t268895 = listOf(t268894.now()); Value m3_111348 = element(t268895, 0.0); Value d_111349 = element(t268895, 1.0); Value side8_111350 = element(t268895, 2.0); Value wet7_111351 = element(t268895, 3.0);
(void)({ Value t268897 = ({ const Value t268896[] = {m3_111348}; call(X_111342, undefined, t268896, uint32_t(1)); }); f5475(x_111340, t268897, (num(g_111343) - ((truthy(side8_111350) ? 0.045 : 0.13) * num(k_111341))), k_111341, d_111349, wet7_111351, undefined); });
}
}
return undefined;
}
// q2 164636
Value f19508(Value d_112128, Value L5_112075, Value S44_112080, Value lit8_112078, Value cover3_112088, Value snow2_112081, Value hz_112087, Value here3_112076) { Globals& G = *now_; 
Value p_112129 = ({ const Value t271180[] = {({ const Value t271181 = L5_112075; ({ const Value t271182[] = {get(S44_112080, NM(902), SITE(178043))}; invoke(t271181, NM(193), SITE(178044), t271182, uint32_t(1)); }); }), get(S44_112080, NM(902), SITE(178045)), Value((0.4 * num(lit8_112078)))}; call(G.mixc3_2577, undefined, t271180, uint32_t(3)); });
return ({ const Value t271183[] = {({ const Value t271184[] = {(less(cover3_112088, Value(0.02), 1) ? ({ const Value t271185[] = {p_112129, snow2_112081, Value((0.9 * num(cover3_112088)))}; call(G.mixc3_2577, undefined, t271185, uint32_t(3)); }) : p_112129), get(L5_112075, NM(506), SITE(178046)), f19504(d_112128, here3_112076)}; call(G.mixc3_2577, undefined, t271184, uint32_t(3)); })}; call(G.css2_2576, undefined, t271183, uint32_t(1)); });
}
// three2 165269
Value w19582(const Call& c) { Globals& G = *now_; (void)c;     Value x_112524 = c[0]; Value L5_112525 = c[1]; Value l_112526 = c[2]; Value e_112527 = c[3]; Value y_112528 = c[4]; Value grey2_112529 = c[5]; 

if (((num(e_112527) - num(l_112526)) < 190.0)) {
{
(void)({ const Value t271797[] = {x_112524, L5_112525, l_112526, e_112527, Value((num(y_112528) - 43.0)), made(SHAPE(819), {Value(13.5), Value(22.0), grey2_112529, f19583(TX(13), L5_112525)})}; call(G.big3_8250, undefined, t271797, uint32_t(6)); });
(void)({ const Value t271798[] = {x_112524, L5_112525, l_112526, e_112527, Value((num(y_112528) - 27.0)), made(SHAPE(818), {Value(15.5), grey2_112529, Value(1.0)})}; call(G.curve5_8251, undefined, t271798, uint32_t(6)); });
(void)({ Value t271799 = listed({listed({f19583(TX(2904), L5_112525), f19583(TX(2907), L5_112525)}), listed({f19583(TX(2917), L5_112525)})}); f5497(x_112524, t271799, l_112526, e_112527, Value((num(y_112528) - 12.0)), Value(14.0), grey2_112529, Value(12.5)); });
return undefined;
}
}
(void)({ const Value t271800[] = {x_112524, L5_112525, l_112526, e_112527, Value((num(y_112528) - 39.0)), made(SHAPE(2696), {Value(19.0), Value(25.0), grey2_112529})}; call(G.big3_8250, undefined, t271800, uint32_t(6)); });
(void)({ Value t271801 = listed({listed({f19583(TX(2904), L5_112525), f19583(TX(2907), L5_112525)}), listed({f19583(TX(13), L5_112525), f19583(TX(2917), L5_112525)})}); f5497(x_112524, t271801, l_112526, e_112527, Value((num(y_112528) - 18.0)), Value(17.0), grey2_112529, undefined); });
return undefined;
}
// slows 165528
Value w19593(const Call& c) { (void)c;     Value q2_112562 = c[0]; 
for (Walk t271925(get(q2_112562, NM(100), SITE(178699))); t271925.next();) { Value b_112563 = t271925.now();
(void)({ const double t271926 = 0.0; set(b_112563, NM(296), Value(t271926), SITE(178700)); t271926; });
}
(void)({ const double t271927 = 0.0; set(q2_112562, NM(203), Value(t271927), SITE(178701)); t271927; });
return Value(function(w19594, "", 2, {q2_112562}, 2));
}
// take 166727
Value w19691(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_113032 = c[0]; 
if (equal(get(self, NM(807), SITE(180243)), T6_113032)) {
return undefined;
}
(void)({ const Value t273431 = self; invoke(t273431, NM(1149), SITE(180244), nullptr, uint32_t(0)); });
(void)({ const Value t273432 = T6_113032; set(self, NM(807), t273432, SITE(180245)); t273432; });
(void)({ const Value t273433 = Value(function(w19692, "", 4, {T6_113032, self}, 2)); set(T6_113032, NM(2537), t273433, SITE(180246)); t273433; });
if (truthy(get(get(self, NM(3865), SITE(180247)), NM(2540), SITE(180248)))) {
(void)({ const Value t273435 = ({ const Value t273434[] = {T6_113032}; construct(G.Cast2_5525, t273434, uint32_t(1)); }); set(self, NM(234), t273435, SITE(180249)); t273435; });
}
(void)({ const Value t273436 = Value(function(w19693, "", 1, {T6_113032, self}, 2)); set(T6_113032, NM(655), t273436, SITE(180250)); t273436; });
(void)({ const Value t273437 = self; invoke(t273437, NM(691), SITE(180251), nullptr, uint32_t(0)); });
return undefined;
}
// put 167573
Value w19751(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_113370 = c[0]; Value v_113371 = c[1]; 
if (truthy(({ const bool t274682 = equal(k_113370, TX(14680)); !t274682 ? Value(t274682) : get(self, NM(515), SITE(181397)); }))) {
{
Value a2_113372 = ({ const Value t274684 = ({ Value t274683 = G.SHARE3_5574; element(t274683, get(get(self, NM(76), SITE(181398)), NM(843), SITE(181399))); }); !t274684.none() ? t274684 : Value(0.85); }); Value b_113373 = ({ const Value t274685 = element(G.SHARE3_5574, v_113371); !t274685.none() ? t274685 : Value(0.85); });
if (less(b_113373, a2_113372, 0)) {
(void)({ const Value t274687 = get(({ const Value t274686[] = {get(self, NM(515), SITE(181400))}; call(G.liveOf_2691, undefined, t274686, uint32_t(1)); }), NM(843), SITE(181401)); ({ const Value t274688[] = {Value((num(b_113373) / num(a2_113372)))}; invoke(t274687, NM(162), SITE(181402), t274688, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t274689 = (equal(k_113370, TX(1970)) && !equal(v_113371, get(get(self, NM(76), SITE(181403)), NM(104), SITE(181404)))); !t274689 ? Value(t274689) : get(self, NM(515), SITE(181405)); }))) {
(void)({ const Value t274690 = self; ({ const Value t274691[] = {Value(true)}; invoke(t274690, NM(35), SITE(181406), t274691, uint32_t(1)); }); });
}
(void)({ const Value t274692 = v_113371; put(get(self, NM(76), SITE(181407)), k_113370, t274692); t274692; });
if (truthy(({ const Value t274695 = get(self, NM(690), SITE(181408)); !truthy(t274695) ? t274695 : Value(!truthy(({ const Value t274693 = listed({TX(1970), TX(14309), TX(14675), TX(14676)}); ({ const Value t274694[] = {k_113370}; invoke(t274693, NM(443), SITE(181409), t274694, uint32_t(1)); }); }))); }))) {
(void)({ const Value t274696 = v_113371; put(get(get(self, NM(690), SITE(181410)), NM(76), SITE(181411)), k_113370, t274696); t274696; });
}
(void)({ const Value t274697 = get(get(self, NM(3871), SITE(181412)), NM(1645), SITE(181413)); ({ const Value t274698[] = {TX(14673), get(self, NM(76), SITE(181414))}; invoke(t274697, NM(76), SITE(181415), t274698, uint32_t(2)); }); });
if (isIn(k_113370, G.TOUR_5573)) {
(void)({ const Value t274699 = null; set(self, NM(158), t274699, SITE(181416)); t274699; });
}
if (equal(k_113370, TX(14309))) {
{
Value go4_113374 = ({ const Value t274705 = ({ const Value t274704 = ({ const Value t274703 = get(self, NM(1850), SITE(181417)); !truthy(t274703) ? t274703 : ({ Value t274701; t274701 = ({ const Value t274702 = get(self, NM(1603), SITE(181418)); if (t274702.none()) goto L274700; get(t274702, NM(1510), SITE(181419)); }); L274700: t274701; }); }); !truthy(t274704) ? t274704 : get(self, NM(515), SITE(181420)); }); !truthy(t274705) ? t274705 : Value(!looseEqual(get(self, NM(633), SITE(181421)), null)); });
(void)({ const Value t274706 = null; set(self, NM(1231), t274706, SITE(181422)); t274706; });
if (truthy(go4_113374)) {
{
Value h4_113375 = get(self, NM(633), SITE(181423));
(void)({ const Value t274711 = made(SHAPE(2735), {Value(Jmod((Jmod(num(h4_113375), 24.0) + 24.0), 24.0)), ({ Value t274710 = ({ const Value t274707 = self; invoke(t274707, NM(1148), SITE(181424), nullptr, uint32_t(0)); }); add(t274710, Value((num(({ const Value t274709 = add(({ const Value t274708 = get(self, NM(4222), SITE(181425)); truthy(t274708) ? t274708 : Value(0.0); }), Value(1.0)); set(self, NM(4222), t274709, SITE(181426)); t274709; })) * 0.000001))); }), Value(0.0)}); set(self, NM(1231), t274711, SITE(181427)); t274711; });
}
} else {
(void)({ const Value t274712 = null; set(self, NM(633), t274712, SITE(181428)); t274712; });
}
}
}
if (equal(k_113370, TX(14675))) {
{
(void)({ Value t274714; t274714 = ({ const Value t274715 = get(self, NM(2475), SITE(181429)); if (t274715.none()) goto L274713; ({ const Value t274716[] = {v_113371}; invoke(t274715, NM(691), SITE(181430), t274716, uint32_t(1)); }); }); L274713: t274714; });
(void)({ const Value t274717 = self; invoke(t274717, NM(1339), SITE(181431), nullptr, uint32_t(0)); });
if ((equal(v_113371, Value(G.LIVE2_2360)) && !truthy(get(get(self, NM(76), SITE(181432)), NM(633), SITE(181433))))) {
(void)({ const Value t274718 = null; set(self, NM(633), t274718, SITE(181434)); t274718; });
}
}
}
if (isIn(k_113370, G.OWN4_2363)) {
(void)({ Value t274720; t274720 = ({ const Value t274721 = get(self, NM(2475), SITE(181435)); if (t274721.none()) goto L274719; ({ const Value t274722[] = {get(self, NM(76), SITE(181436))}; invoke(t274721, NM(1892), SITE(181437), t274722, uint32_t(1)); }); }); L274719: t274720; });
}
if (equal(k_113370, TX(14676))) {
{
(void)({ const Value t274723 = ({ 0.0; undefined; }); set(self, NM(1124), t274723, SITE(181438)); t274723; });
(void)({ const Value t274724 = null; set(self, NM(515), t274724, SITE(181439)); t274724; });
}
}
if (equal(k_113370, TX(1970))) {
{
if (!truthy(element(G.LANDS2_4151, v_113371))) {
(void)({ const double t274725 = 0.0; set(get(self, NM(76), SITE(181440)), NM(104), Value(t274725), SITE(181441)); t274725; });
}
(void)({ const Value t274728 = ({ const Value t274727 = ({ Value t274726 = get(self, NM(1316), SITE(181442)); element(t274726, get(self, NM(80), SITE(181443))); }); truthy(t274727) ? t274727 : Value(object()); }); set(self, NM(400), t274728, SITE(181444)); t274728; });
(void)({ const Value t274730 = ({ const Value t274729 = get(get(self, NM(400), SITE(181445)), NM(103), SITE(181446)); !t274729.none() ? t274729 : Value(1200.0); }); set(self, NM(1912), t274730, SITE(181447)); t274730; });
(void)({ const Value t274732 = ({ const Value t274731 = get(get(self, NM(400), SITE(181448)), NM(2602), SITE(181449)); !t274731.none() ? t274731 : Value(0.0); }); set(self, NM(2602), t274732, SITE(181450)); t274732; });
(void)({ const Value t274733 = null; set(self, NM(515), t274733, SITE(181451)); t274733; });
(void)({ const Value t274734 = null; set(self, NM(633), t274734, SITE(181452)); t274734; });
(void)({ const Value t274735 = null; set(self, NM(1231), t274735, SITE(181453)); t274735; });
(void)({ const Value t274736 = self; ({ const Value t274737[] = {Value(true)}; invoke(t274736, NM(35), SITE(181454), t274737, uint32_t(1)); }); });
}
}
return undefined;
}
// function 169993
Value w20007(const Call& c) { (void)c;     Value i_114454 = c[0]; 
return Value(less(i_114454, Value(0.0), 3));
}
// beat3 170170
Value w20025(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value f3_114508 = c[0]; 
return Value((Jmod((num(get(self, NM(807), SITE(185552))) * num(f3_114508)), 1.0) < 0.5));
}
// wake 170872
Value w20060(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(4011), SITE(186317)))) {
return undefined;
}
(void)({ const bool t279227 = true; set(self, NM(4011), Value(t279227), SITE(186318)); t279227; });
double far8_114737 = (-1000000000000000000.0);
for (Walk t279228(get(self, NM(117), SITE(186319))); t279228.next();) { Value o_114738 = t279228.now();
{
(void)({ const bool t279229 = false; set(o_114738, NM(2039), Value(t279229), SITE(186320)); t279229; });
(void)({ const double t279230 = (truthy(get(o_114738, NM(2251), SITE(186321))) ? 50.0 : 0.0); set(o_114738, NM(3806), Value(t279230), SITE(186322)); t279230; });
(void)({ const double t279231 = 0.0; set(o_114738, NM(256), Value(t279231), SITE(186323)); t279231; });
(void)({ const Value t279233 = ({ const Value t279232 = get(o_114738, NM(296), SITE(186324)); set(o_114738, NM(1521), t279232, SITE(186325)); t279232; }); set(o_114738, NM(2621), t279233, SITE(186326)); t279233; });
(void)(far8_114737 = ({ double t279234 = far8_114737; Jmax(t279234, num(get(o_114738, NM(103), SITE(186327)))); }));
}
}
(void)({ const double t279237 = ({ Value t279236 = get(self, NM(113), SITE(186328)); Jmax(num(t279236), (({ double t279235 = far8_114737; (t279235 + G.ROOM15_5662); }) + 12.0)); }); set(self, NM(113), Value(t279237), SITE(186329)); t279237; });
(void)({ Value t279239 = get(self, NM(807), SITE(186331)); ({ const Value t279238 = get(self, NM(117), SITE(186330)); set(t279239, NM(117), t279238, SITE(186332)); t279238; }); });
return undefined;
}
// none 172736
Value w20346(const Call& c) { (void)c;      
return TX(15853);
}
// tease 172744
Value w20349(const Call& c) { (void)c;      
return TX(15855);
}
// shiftPay 173723
Value w20501(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115410 = c[0]; 
return Value(({ double t280416 = G.SHIFT_5797; (t280416 + (5.0 * Jround((num(get(s2_115410, NM(91), SITE(187737))) * 0.3)))); }));
}
// text 174268
Value w20604(const Call& c) { Globals& G = *now_; (void)c;     Value r4_115561 = c[0]; 
return glue({({ const Value t280698[] = {({ const Value t280699[] = {r4_115561}; call(G.he_5810, undefined, t280699, uint32_t(1)); })}; call(G.cap3_5812, undefined, t280698, uint32_t(1)); }), TX(15966), ({ const Value t280700[] = {r4_115561}; call(G.he_5810, undefined, t280700, uint32_t(1)); }), TX(15967)});
}
// ok 174279
Value w20632(const Call& c) { (void)c;     Value s2_115578 = c[0]; 
return ({ const Value t280733 = get(s2_115578, NM(1516), SITE(187970)); ({ const Value t280734[] = {Value(function(w20633, "", 1, {s2_115578}, 2))}; invoke(t280733, NM(73), SITE(187971), t280734, uint32_t(1)); }); });
}
// f3 175901
Value f20818(Value v_115995, Value s2_115991, Value e_115992) { Globals& G = *now_; 
return ({ const Value t282165[] = {Value(Jround(({ double t282170 = ({ Value t282169 = ({ const Value t282166[] = {s2_115991, ({ const Value t282167 = v_115995; truthy(t282167) ? t282167 : Value(0.0); })}; call(G.pays_5985, undefined, t282166, uint32_t(2)); }); (num(t282169) * num(({ const Value t282168 = get(e_115992, NM(87), SITE(189080)); truthy(t282168) ? t282168 : Value(1.0); }))); }); (t282170 * (truthy(get(e_115992, NM(2152), SITE(189081))) ? G.CLUTCHPAY_5791 : 1.0)); })))}; call(G.money_5738, undefined, t282165, uint32_t(1)); });
}
// function 176384
Value w20871(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116094 = c[0]; 
return ({ const Value t282471[] = {get(c2_116094, NM(532), SITE(189434))}; call(G.roadable_5825, undefined, t282471, uint32_t(1)); });
}
// function 176414
Value w20876(const Call& c) { (void)c;   const Value c2_116118 = c.fn->held_()[0];  Value x_116119 = c[0]; 
return Value(({ Value t282591 = get(x_116119, NM(80), SITE(189594)); equal(t282591, get(c2_116118, NM(80), SITE(189595))); }));
}
// function 176457
Value w20890(const Call& c) { (void)c;     Value x_116161 = c[0]; 
return ({ const bool t282889 = !truthy(get(x_116161, NM(833), SITE(189849))); !t282889 ? Value(t282889) : ({ const Value t282888 = get(x_116161, NM(2131), SITE(189850)); truthy(t282888) ? t282888 : get(x_116161, NM(2323), SITE(189851)); }); });
}
// function 176470
Value w20910(const Call& c) { Globals& G = *now_; (void)c;     Value c3_116191 = c[0]; 
return ({ const Value t282998[] = {c3_116191}; call(G.winterCar_5977, undefined, t282998, uint32_t(1)); });
}
// levelwear 176597
Value w20994(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116334 = c[0]; 
return ({ Value t283669 = G.LEVELWEAR_5789; element(t283669, get(s2_116334, NM(677), SITE(190641))); });
}
// plan 177676
Value w21141(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan5_8361;
}
// function 178128
Value w21189(const Call& c) { (void)c;     Value c2_116833 = c[0]; 
return ({ const Value t285031 = get(c2_116833, NM(124), SITE(192236)); ({ const Value t285032[] = {({ const Value t285033 = c2_116833; ({ const Value t285034[] = {add(get(get(get(get(c2_116833, NM(887), SITE(192237)), NM(81), SITE(192238)), NM(3435), SITE(192239)), NM(7), SITE(192240)), Value(0.52))}; invoke(t285033, NM(481), SITE(192241), t285034, uint32_t(1)); }); }), get(get(c2_116833, NM(806), SITE(192242)), NM(456), SITE(192243)), Value(function(w21190, "", 1, {c2_116833}, 2))}; invoke(t285031, NM(81), SITE(192244), t285032, uint32_t(3)); }); });
}
// function 178128
Value w21190(const Call& c) { (void)c;   const Value c2_116833 = c.fn->held_()[0];  Value p_116834 = c[0]; 
(void)({ const Value t285035 = p_116834; ({ const Value t285036[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(1940), Value(1.0), Value(0.02)}; invoke(t285035, NM(61), SITE(192245), t285036, uint32_t(7)); }); });
(void)({ const Value t285037 = p_116834; ({ const Value t285038[] = {listed({listed({Value(0.07), Value(0.03)}), listed({Value(0.19), Value(0.16)})}), TX(1940), Value(0.02)}; invoke(t285037, NM(496), SITE(192246), t285038, uint32_t(3)); }); });
double u_116835 = Jmod(num(get(c2_116833, NM(174), SITE(192247))), 6.0);
if ((u_116835 < 0.5)) {
(void)({ const Value t285039 = p_116834; ({ const Value t285040[] = {Value(0.2), Value((0.15 - ((u_116835 * u_116835) * 0.6))), Value(0.006), Value(0.01), TX(4038), Value(0.0)}; invoke(t285039, NM(472), SITE(192248), t285040, uint32_t(6)); }); });
}
return undefined;
}
// folds 178566
Value w21272(const Call& c) { (void)c;     Value p_116965 = c[0]; Value l_116966 = c[1]; Value t285335 = c[2]; if (t285335.undef()) t285335 = TX(16840); Value c2_116967 = t285335; 
for (Walk t285336(l_116966); t285336.next();) { Value q2_116968 = t285336.now();
(void)({ const Value t285337 = p_116965; ({ const Value t285338[] = {q2_116968, Value(0.0), c2_116967, Value(0.009)}; invoke(t285337, NM(473), SITE(192424), t285338, uint32_t(4)); }); });
}
return undefined;
}
// function 179084
Value w21330(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117122 = c.fn->held_()[0];  Value p_117123 = c[0]; 
Value d_117124 = ({ const Value t285742 = get(get(c2_117122, NM(103), SITE(192709)), NM(2458), SITE(192710)); truthy(t285742) ? t285742 : construct(global(NM(745), SITE(192711)), nullptr, uint32_t(0)); }); Value lit8_117125 = ({ const Value t285747 = ({ const Value t285746 = ({ const Value t285744 = get(get(c2_117122, NM(103), SITE(192712)), NM(4390), SITE(192713)); truthy(t285744) ? t285744 : Value(less(({ const Value t285743 = d_117124; invoke(t285743, NM(1389), SITE(192714), nullptr, uint32_t(0)); }), Value(18.0), 1)); }); truthy(t285746) ? t285746 : Value(less(({ const Value t285745 = d_117124; invoke(t285745, NM(1389), SITE(192715), nullptr, uint32_t(0)); }), Value(7.0), 0)); }); truthy(t285747) ? t285747 : Value((Jmod(num(get(c2_117122, NM(174), SITE(192716))), 40.0) < 26.0)); });
if (truthy(lit8_117125)) {
(void)({ const Value t285748 = p_117123; ({ const Value t285749[] = {Value(0.14), Value(0.12), Value(0.3), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.7), Value(0.2)}; invoke(t285748, NM(470), SITE(192717), t285749, uint32_t(6)); }); });
}
(void)({ const Value t285750 = p_117123; ({ const Value t285751[] = {Value(0.125), Value(0.024), Value(0.01), Value(0.05), TX(2644), Value(0.0)}; invoke(t285750, NM(61), SITE(192718), t285751, uint32_t(6)); }); });
if (truthy(lit8_117125)) {
(void)({ const Value t285752 = p_117123; ({ const Value t285753[] = {Value(0.13), Value(0.085), Value(0.008), Value((0.014 + (0.002 * std::sin((num(get(c2_117122, NM(174), SITE(192719))) * 14.0))))), TX(16913), Value(0.0)}; invoke(t285752, NM(472), SITE(192720), t285753, uint32_t(6)); }); });
}
(void)({ const Value t285754 = p_117123; ({ const Value t285755[] = {Value((-0.02)), Value(0.2), Value(0.042), G.BRASS_6098}; invoke(t285754, NM(171), SITE(192721), t285755, uint32_t(4)); }); });
(void)({ const Value t285756 = p_117123; ({ const Value t285757[] = {Value((-0.02)), Value(0.2), Value(0.034), TX(4569), Value(0.0)}; invoke(t285756, NM(171), SITE(192722), t285757, uint32_t(5)); }); });
double h4_117126 = ({ double t285760 = Jmod(num(({ const Value t285758 = d_117124; invoke(t285758, NM(1389), SITE(192723), nullptr, uint32_t(0)); })), 12.0); (t285760 + (num(({ const Value t285759 = d_117124; invoke(t285759, NM(1390), SITE(192724), nullptr, uint32_t(0)); })) / 60.0)); }); double m3_117127 = (num(({ const Value t285761 = d_117124; invoke(t285761, NM(1390), SITE(192725), nullptr, uint32_t(0)); })) / 60.0);
(void)({ const Value t285762 = p_117123; ({ const Value t285763[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin(((h4_117126 / 12.0) * num(G.TAU73_6081))) * 0.018))), Value((0.2 + (std::cos(((h4_117126 / 12.0) * num(G.TAU73_6081))) * 0.018)))})}), G.INK11_6085, Value(0.006)}; invoke(t285762, NM(117), SITE(192726), t285763, uint32_t(3)); }); });
(void)({ const Value t285764 = p_117123; ({ const Value t285765[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin((m3_117127 * num(G.TAU73_6081))) * 0.029))), Value((0.2 + (std::cos((m3_117127 * num(G.TAU73_6081))) * 0.029)))})}), G.INK11_6085, Value(0.004)}; invoke(t285764, NM(117), SITE(192727), t285765, uint32_t(3)); }); });
if (truthy(get(get(c2_117122, NM(103), SITE(192728)), NM(4391), SITE(192729)))) {
return undefined;
}
if (truthy(lit8_117125)) {
(void)({ const Value t285766 = p_117123; ({ const Value t285767[] = {Value(0.04), Value(0.0), Value(function(w21331, "", 1, {c2_117122}, 2))}; invoke(t285766, NM(638), SITE(192730), t285767, uint32_t(3)); }); });
} else {
{
(void)({ const Value t285768 = p_117123; ({ const Value t285769[] = {TX(16914), TX(12219), Value(0.0)}; invoke(t285768, NM(473), SITE(192731), t285769, uint32_t(3)); }); });
(void)({ const Value t285770 = p_117123; ({ const Value t285771[] = {Value((-0.23)), Value(0.058), Value(0.13), Value(0.018), TX(16915), Value(0.0)}; invoke(t285770, NM(61), SITE(192732), t285771, uint32_t(6)); }); });
}
}
return undefined;
}
// function 179337
Value w21366(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117244 = c[0]; 
const Value t285971 = c2_117244; needObject(t285971); Value P15_117245 = get(t285971, NM(887), SITE(192892)); double x_117246 = (num(get(get(get(P15_117245, NM(81), SITE(192893)), NM(2441), SITE(192894)), NM(7), SITE(192895))) - 0.1); Value w_117247 = ({ const Value t285972[] = {TX(3160), get(P15_117245, NM(690), SITE(192896)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6065, t285972, uint32_t(3)); });
(void)({ const Value t285975 = ({ const Value t285973 = w_117247; ({ const Value t285974[] = {Value(x_117246), Value(1.0)}; invoke(t285973, NM(1136), SITE(192897), t285974, uint32_t(2)); }); }); ({ const Value t285976[] = {Value(1.0)}; invoke(t285975, NM(169), SITE(192898), t285976, uint32_t(1)); }); });
Value t0_117248 = get(w_117247, NM(174), SITE(192899));
(void)({ const Value t285985 = ({ const Value t285983 = ({ const Value t285981 = ({ const Value t285979 = ({ const Value t285977 = w_117247; ({ const Value t285978[] = {TX(928), Value(1.4), made(SHAPE(1041), {made(SHAPE(2942), {listed({Value(0.2), Value(0.2)}), Value((-0.35))})})}; invoke(t285977, NM(1140), SITE(192900), t285978, uint32_t(3)); }); }); ({ const Value t285980[] = {TX(1384), Value(2.6), made(SHAPE(1041), {made(SHAPE(2942), {listed({Value(0.2), Value((-0.2))}), Value(0.4)})})}; invoke(t285979, NM(1140), SITE(192901), t285980, uint32_t(3)); }); }); ({ const Value t285982[] = {TX(1445), Value(1.4)}; invoke(t285981, NM(1140), SITE(192902), t285982, uint32_t(2)); }); }); ({ const Value t285984[] = {get(P15_117245, NM(690), SITE(192903)), Value(1.0)}; invoke(t285983, NM(1136), SITE(192904), t285984, uint32_t(2)); }); }); invoke(t285985, NM(101), SITE(192905), nullptr, uint32_t(0)); });
return made(SHAPE(2939), {get(w_117247, NM(174), SITE(192906)), listed({listed({add(t0_117248, Value(3.2)), TX(3160), TX(16928)})}), listed({listed({add(t0_117248, Value(4.0)), TX(4714), Value((-8.0))})}), Value(function(w21367, "at", 1, {w_117247, t0_117248, Value(x_117246)}, 2))});
}
// function 179372
Value w21378(const Call& c) { (void)c;   const Value P15_117264 = c.fn->held_()[0]; const double u_117269 = num(c.fn->held_()[1]);  Value p_117270 = c[0]; 
return ({ const Value t286069 = p_117270; ({ const Value t286070[] = {add(get(get(get(P15_117264, NM(81), SITE(192962)), NM(4398), SITE(192963)), NM(7), SITE(192964)), Value(0.16)), Value(0.26), Value(function(w21379, "", 1, {Value(u_117269)}, 2))}; invoke(t286069, NM(638), SITE(192965), t286070, uint32_t(3)); }); });
}
// function 179430
Value w21398(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117314 = c[0]; 
const Value t286213 = c2_117314; needObject(t286213); Value P15_117315 = get(t286213, NM(887), SITE(193059)); Value r4_117316 = ({ const Value t286214[] = {TX(3159), Value((num(get(P15_117315, NM(12), SITE(193060))) - 0.5))}; construct(G.Way2_6065, t286214, uint32_t(2)); }); Value h4_117317 = ({ const Value t286215[] = {TX(3160), get(P15_117315, NM(690), SITE(193061))}; construct(G.Way2_6065, t286215, uint32_t(2)); }); Value has10_117318 = made(SHAPE(185), {TX(178), TX(4553)});
(void)({ const Value t286218 = ({ const Value t286216 = r4_117316; ({ const Value t286217[] = {Value((num(get(P15_117315, NM(690), SITE(193062))) - 0.72)), Value(1.0), has10_117318}; invoke(t286216, NM(1136), SITE(193063), t286217, uint32_t(3)); }); }); ({ const Value t286219[] = {Value(1.0)}; invoke(t286218, NM(169), SITE(193064), t286219, uint32_t(1)); }); });
Value t0_117319 = get(r4_117316, NM(174), SITE(193065));
(void)({ const Value t286226 = ({ const Value t286224 = ({ const Value t286222 = ({ const Value t286220 = r4_117316; ({ const Value t286221[] = {TX(1378), Value(3.4), has10_117318}; invoke(t286220, NM(1140), SITE(193066), t286221, uint32_t(3)); }); }); ({ const Value t286223[] = {TX(1240), Value(1.8)}; invoke(t286222, NM(1140), SITE(193067), t286223, uint32_t(2)); }); }); ({ const Value t286225[] = {Value((num(get(P15_117315, NM(12), SITE(193068))) - 0.5)), Value(1.1), made(SHAPE(182), {TX(4248)})}; invoke(t286224, NM(1136), SITE(193069), t286225, uint32_t(3)); }); }); ({ const Value t286227[] = {Value(1.0)}; invoke(t286226, NM(101), SITE(193070), t286227, uint32_t(1)); }); });
(void)({ const Value t286240 = ({ const Value t286238 = ({ const Value t286236 = ({ const Value t286234 = ({ const Value t286232 = ({ const Value t286230 = ({ const Value t286228 = h4_117317; ({ const Value t286229[] = {Value((num(t0_117319) - 0.3))}; invoke(t286228, NM(1151), SITE(193071), t286229, uint32_t(1)); }); }); ({ const Value t286231[] = {Value((-1.0))}; invoke(t286230, NM(169), SITE(193072), t286231, uint32_t(1)); }); }); ({ const Value t286233[] = {TX(1399), Value(3.4)}; invoke(t286232, NM(1140), SITE(193073), t286233, uint32_t(2)); }); }); ({ const Value t286235[] = {TX(1378), Value(2.4), has10_117318}; invoke(t286234, NM(1140), SITE(193074), t286235, uint32_t(3)); }); }); ({ const Value t286237[] = {Value(1.0)}; invoke(t286236, NM(169), SITE(193075), t286237, uint32_t(1)); }); }); ({ const Value t286239[] = {TX(1212), Value(1.4)}; invoke(t286238, NM(1140), SITE(193076), t286239, uint32_t(2)); }); }); invoke(t286240, NM(101), SITE(193077), nullptr, uint32_t(0)); });
return made(SHAPE(2951), {add(({ const Value t286241[] = {r4_117316, h4_117317}; call(G.longest_6066, undefined, t286241, uint32_t(2)); }), Value(0.3)), TX(16946), listed({listed({add(t0_117319, Value(0.3)), TX(3159), TX(16947)}), listed({add(t0_117319, Value(3.6)), TX(3160), TX(16948)})}), Value(array()), Value(function(w21399, "at", 1, {h4_117317, r4_117316}, 2))});
}
// function 179459
Value w21409(const Call& c) { (void)c;      
return Value(1.0);
}
// key 179487
Value w21431(const Call& c) { Globals& G = *now_; (void)c;      
return G.key6_6203;
}
// state 179490
Value w21434(const Call& c) { Globals& G = *now_; (void)c;      
return G.state3_6209;
}
// LOW 179503
Value w21442(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW13_6156);
}
// css11 179522
Value w21457(const Call& c) { (void)c;     Value c2_117340 = c[0]; Value t286286 = c[1]; if (t286286.undef()) t286286 = Value(1.0); Value a2_117341 = t286286; 
return glue({TX(218), element(c2_117340, 0.0), TX(1), element(c2_117340, 1.0), TX(1), element(c2_117340, 2.0), TX(1), a2_117341, TX(22)});
}
// light4 179562
Value w21461(const Call& c) { Globals& G = *now_; (void)c;     Value s2_117345 = c[0]; Value t286294 = c[1]; if (t286294.undef()) t286294 = Value(0.0); Value lamps4_117346 = t286294; 
Value d_117347 = ({ const Value t286295[] = {({ const Value t286296 = get(s2_117345, NM(633), SITE(193124)); !t286296.none() ? t286296 : Value(14.0); })}; call(G.dayOf4_6024, undefined, t286295, uint32_t(1)); }); Value dusk5_117348 = ({ const Value t286297[] = {Value((1.0 - (std::fabs((num(d_117347) - 0.45)) * 2.6)))}; call(G.clamp49_6151, undefined, t286297, uint32_t(1)); }); double grey2_117349 = (truthy(get(s2_117345, NM(729), SITE(193125))) ? 0.7 : 0.0);
return made(SHAPE(2954), {d_117347, dusk5_117348, Value(function(w21462, "dim", 1, {lamps4_117346, d_117347, dusk5_117348}, 2)), ({ const Value t286298[] = {({ const Value t286299[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(106.0), Value(158.0), Value(198.0)}), d_117347}; call(G.mixc17_6159, undefined, t286299, uint32_t(3)); }), ({ const Value t286300 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t286301[] = {Value(function(w21464, "", 1, {d_117347}, 2))}; invoke(t286300, NM(16), SITE(193126), t286301, uint32_t(1)); }); }), Value(grey2_117349)}; call(G.mixc17_6159, undefined, t286298, uint32_t(3)); }), ({ const Value t286302[] = {({ const Value t286303[] = {({ const Value t286304[] = {listed({Value(26.0), Value(32.0), Value(48.0)}), listed({Value(202.0), Value(218.0), Value(222.0)}), d_117347}; call(G.mixc17_6159, undefined, t286304, uint32_t(3)); }), listed({Value(230.0), Value(150.0), Value(98.0)}), Value((num(dusk5_117348) * (1.0 - grey2_117349)))}; call(G.mixc17_6159, undefined, t286303, uint32_t(3)); }), ({ const Value t286305 = listed({Value(164.0), Value(170.0), Value(172.0)}); ({ const Value t286306[] = {Value(function(w21465, "", 1, {d_117347}, 2))}; invoke(t286305, NM(16), SITE(193127), t286306, uint32_t(1)); }); }), Value(grey2_117349)}; call(G.mixc17_6159, undefined, t286302, uint32_t(3)); })});
}
// function 179953
Value w21478(const Call& c) { (void)c;     Value p_117402 = c[0]; 
return ({ const Value t286445 = p_117402; ({ const Value t286446[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.008), TX(16969), Value(0.0)}; invoke(t286445, NM(472), SITE(193270), t286446, uint32_t(6)); }); });
}
// function 179971
Value w21482(const Call& c) { (void)c;   const Value n3_117412 = c.fn->held_()[0]; const double pk_117416 = num(c.fn->held_()[1]); const double u_117414 = num(c.fn->held_()[2]); const Value z_117413 = c.fn->held_()[3];  Value p_117417 = c[0]; 
return ({ const Value t286471 = p_117417; ({ const Value t286472[] = {Value(0.0), Value(0.0), Value(function(w21483, "", 1, {n3_117412, Value(pk_117416)}, 2)), Value(0.0), ((std::cos(u_117414) > 0.0) ? z_117413 : Value((-num(z_117413)))), z_117413}; invoke(t286471, NM(638), SITE(193309), t286472, uint32_t(6)); }); });
}
// function 180686
Value w21560(const Call& c) { (void)c;     Value c2_117611 = c[0]; 
return ({ const Value t287080 = c2_117611; ({ const Value t287081[] = {TX(4092), Value(function(w21561, "", 1, {c2_117611}, 2))}; invoke(t287080, NM(2445), SITE(193706), t287081, uint32_t(2)); }); });
}
// state3 180734
Value w21573(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_117642 = c[0]; Value s2_117643 = c[1]; Value r4_117644 = c[2]; Value touch3_117645 = c[3]; Value n3_117646 = c[4]; 
Value H7_117647 = ({ const Value t287155 = get(get(shop2_117642, NM(780), SITE(193789)), NM(690), SITE(193790)); truthy(t287155) ? t287155 : G.NONE11_6186; });
if (truthy(({ Value t287157; t287157 = ({ const Value t287158 = get(shop2_117642, NM(142), SITE(193791)); if (t287158.none()) goto L287156; get(t287158, NM(143), SITE(193792)); }); L287156: t287157; }))) {
return ({ Obj* t287159 = object(2); copyInto(t287159, ({ const Value t287160[] = {shop2_117642, s2_117643}; call(G.state2_6169, undefined, t287160, uint32_t(2)); })); t287159->put(NM(4401), ({ const Value t287161[] = {({ Obj* t287162 = object(2); copyInto(t287162, s2_117643); t287162->put(NM(98), Value(1.0)); Value{t287162}; })}; call(G.key5_6163, undefined, t287161, uint32_t(1)); })); Value{t287159}; });
}
return made(SHAPE(2957), {Value((truthy(({ const bool t287165 = less(({ const Value t287163[] = {TX(4492)}; call(touch3_117645, undefined, t287163, uint32_t(1)); }), Value(8.0), 0); t287165 ? Value(t287165) : ({ const Value t287164 = get(s2_117643, NM(4408), SITE(193793)); !truthy(t287164) ? t287164 : Value((Jmod(std::floor((num(get(shop2_117642, NM(174), SITE(193794))) / 40.0)), 2.0) == 0.0)); }); })) ? 1.0 : 0.0)), Value(0.0), Value(less(({ const Value t287166[] = {TX(77)}; call(touch3_117645, undefined, t287166, uint32_t(1)); }), Value(5.0), 0)), Value(!truthy(double(i32(num(({ const Value t287167[] = {TX(4092)}; call(n3_117646, undefined, t287167, uint32_t(1)); }))) & i32(1.0)))), Value(equal(r4_117644, TX(17086))), (truthy(lengthOf(get(H7_117647, NM(2199), SITE(193799)), SITE(193800))) ? ({ const Value t287175 = ({ Value t287169; t287169 = ({ const Value t287170 = get(shop2_117642, NM(2428), SITE(193795)); const Value t287171 = get(t287170, NM(2146), SITE(193796)); if (t287171.none()) goto L287168; ({ const Value t287172[] = {({ const Value t287173 = get(H7_117647, NM(2199), SITE(193797)); ({ const Value t287174[] = {Value((-1.0))}; invoke(t287173, NM(81), SITE(193798), t287174, uint32_t(1)); }); })}; call(t287171, t287170, t287172, uint32_t(1)); }); }); L287168: t287169; }); !t287175.none() ? t287175 : Value(7.0); }) : ({ 0.0; undefined; })), ({ const Value t287180 = listed({Value(double(i32((num(get(H7_117647, NM(260), SITE(193801))) / 5.0)) | i32(0.0))), get(H7_117647, NM(2294), SITE(193802)), get(H7_117647, NM(1224), SITE(193803)), lengthOf(get(H7_117647, NM(2199), SITE(193804)), SITE(193805)), lengthOf(get(H7_117647, NM(1485), SITE(193806)), SITE(193807)), get(H7_117647, NM(1516), SITE(193808)), ({ const Value t287178 = ({ const Value t287176 = global(NM(50), SITE(193809)); ({ const Value t287177[] = {get(H7_117647, NM(38), SITE(193810))}; invoke(t287176, NM(112), SITE(193811), t287177, uint32_t(1)); }); }); ({ const Value t287179[] = {TX(2)}; invoke(t287178, NM(17), SITE(193812), t287179, uint32_t(1)); }); })}); ({ const Value t287181[] = {TX(2884)}; invoke(t287180, NM(17), SITE(193813), t287181, uint32_t(1)); }); }), Value(less(({ const Value t287182[] = {TX(1783)}; call(touch3_117645, undefined, t287182, uint32_t(1)); }), Value(0.5), 0)), Value((truthy(({ const double t287185 = double(i32(num(({ const Value t287183[] = {TX(1783)}; call(n3_117646, undefined, t287183, uint32_t(1)); }))) & i32(1.0)); !truthy(t287185) ? Value(t287185) : Value(less(({ const Value t287184[] = {TX(1783)}; call(touch3_117645, undefined, t287184, uint32_t(1)); }), Value(0.5), 1)); })) ? 1.0 : 0.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t287186[] = {TX(1783)}; call(touch3_117645, undefined, t287186, uint32_t(1)); })) / 4.0)))), Value((less(({ const Value t287187[] = {TX(4096)}; call(touch3_117645, undefined, t287187, uint32_t(1)); }), Value(6.0), 0) ? 1.0 : 0.0)), Value(equal(r4_117644, TX(17087))), Value(equal(r4_117644, TX(17088))), Value(equal(r4_117644, TX(1477))), Value(equal(r4_117644, TX(2618))), Value(equal(r4_117644, TX(17089))), Value(equal(r4_117644, TX(17090))), Value(equal(r4_117644, TX(17091))), Value(equal(r4_117644, TX(63))), Value(equal(r4_117644, TX(17092)))});
}
// function 181311
Value w21671(const Call& c) { (void)c;     Value p2_117877 = c[0]; 
return ({ const Value t287919 = p2_117877; ({ const Value t287920[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(0.0)}), listed({Value(0.012), Value(0.02)})}), TX(4761), Value(0.0)}; invoke(t287919, NM(124), SITE(194270), t287920, uint32_t(3)); }); });
}
// still 181403
Value w21686(const Call& c) { Globals& G = *now_; (void)c;     Value x_117927 = c[0]; Value V5_117928 = c[1]; Value P15_117929 = c[2]; Value s2_117930 = c[3]; 
const Value t288036 = V5_117928; needObject(t288036); Value k_117931 = get(t288036, NM(152), SITE(194350)); Value X_117932 = get(t288036, NM(481), SITE(194351)); Value g_117933 = get(t288036, NM(8), SITE(194352)); Value w_117934 = get(t288036, NM(4), SITE(194353)); Value h4_117935 = get(t288036, NM(140), SITE(194354)); Value B14_117936 = get(V5_117928, NM(456), SITE(194355)); Value R6_117937 = ({ const Value t288037[] = {Value(41.0)}; call(G.rng6_6226, undefined, t288037, uint32_t(1)); }); Value p_117938 = ({ const Value t288038[] = {x_117927, k_117931}; construct(G.Pen2_2427, t288038, uint32_t(2)); }); double L5_117939 = (num(w_117934) / num(k_117931));
Value G23_117940 = ({ const Value t288039 = x_117927; ({ const Value t288040[] = {Value(0.0), Value(0.0), Value(0.0), B14_117936}; invoke(t288039, NM(301), SITE(194356), t288040, uint32_t(4)); }); });
(void)({ const Value t288041 = G23_117940; ({ const Value t288042[] = {Value(0.0), TX(17181)}; invoke(t288041, NM(45), SITE(194357), t288042, uint32_t(2)); }); });
(void)({ const Value t288043 = G23_117940; ({ const Value t288044[] = {Value(1.0), TX(17182)}; invoke(t288043, NM(45), SITE(194358), t288044, uint32_t(2)); }); });
(void)({ const Value t288045 = G23_117940; set(x_117927, NM(27), t288045, SITE(194359)); t288045; });
(void)({ const Value t288046 = x_117927; ({ const Value t288047[] = {Value(0.0), Value(0.0), w_117934, B14_117936}; invoke(t288046, NM(46), SITE(194360), t288047, uint32_t(4)); }); });
{ double n3_117941 = 0.0;
for (; (n3_117941 < 60.0); (n3_117941 = (n3_117941 + 1.0))) {
{
(void)({ const Value t288049 = glue({TX(4084), Value((0.7 * num(call(R6_117937, undefined, nullptr, uint32_t(0))))), TX(22)}); set(x_117927, NM(27), t288049, SITE(194361)); t288049; });
(void)({ const Value t288050 = x_117927; ({ const Value t288051[] = {Value((num(call(R6_117937, undefined, nullptr, uint32_t(0))) * num(w_117934))), Value(((num(call(R6_117937, undefined, nullptr, uint32_t(0))) * num(B14_117936)) * 0.7)), Value(1.3), Value(1.3)}; invoke(t288050, NM(46), SITE(194362), t288051, uint32_t(4)); }); });
}
} }
(void)({ const Value t288052 = p_117938; ({ const Value t288053[] = {({ const Value t288054[] = {add(get(P15_117929, NM(186), SITE(194363)), Value(2.6))}; call(X_117932, undefined, t288054, uint32_t(1)); }), Value(Jmax(26.0, (num(B14_117936) - (3.6 * num(k_117931))))), Value(function(w21687, "", 1, {}, 2))}; invoke(t288052, NM(81), SITE(194364), t288053, uint32_t(3)); }); });
(void)({ const Value t288055 = p_117938; ({ const Value t288056[] = {Value(0.0), B14_117936, Value(function(w21688, "", 1, {Value(L5_117939), R6_117937}, 2))}; invoke(t288055, NM(81), SITE(194365), t288056, uint32_t(3)); }); });
(void)(G23_117940 = ({ const Value t288057 = x_117927; ({ const Value t288058[] = {Value(0.0), B14_117936, Value(0.0), h4_117935}; invoke(t288057, NM(301), SITE(194366), t288058, uint32_t(4)); }); }));
(void)({ const Value t288059 = G23_117940; ({ const Value t288060[] = {Value(0.0), TX(17183)}; invoke(t288059, NM(45), SITE(194367), t288060, uint32_t(2)); }); });
(void)({ const Value t288061 = G23_117940; ({ const Value t288062[] = {Value(1.0), TX(4743)}; invoke(t288061, NM(45), SITE(194368), t288062, uint32_t(2)); }); });
(void)({ const Value t288063 = G23_117940; set(x_117927, NM(27), t288063, SITE(194369)); t288063; });
(void)({ const Value t288064 = x_117927; ({ const Value t288065[] = {Value(0.0), B14_117936, w_117934, Value((num(h4_117935) - num(B14_117936)))}; invoke(t288064, NM(46), SITE(194370), t288065, uint32_t(4)); }); });
{ double n3_117948 = 0.0;
for (; (n3_117948 < (L5_117939 * 30.0)); (n3_117948 = (n3_117948 + 1.0))) {
{
double a2_117949 = (num(call(R6_117937, undefined, nullptr, uint32_t(0))) * num(w_117934)); Value b_117950 = add(B14_117936, Value(({ Value t288067 = call(R6_117937, undefined, nullptr, uint32_t(0)); (num(t288067) * (num(h4_117935) - num(B14_117936))); })));
(void)({ const Value t288068 = (less(call(R6_117937, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(4744) : TX(17184)); set(x_117927, NM(289), t288068, SITE(194371)); t288068; });
(void)({ const double t288069 = 1.2; set(x_117927, NM(290), Value(t288069), SITE(194372)); t288069; });
(void)({ const Value t288070 = x_117927; invoke(t288070, NM(119), SITE(194373), nullptr, uint32_t(0)); });
(void)({ const Value t288071 = x_117927; ({ const Value t288072[] = {Value(a2_117949), b_117950}; invoke(t288071, NM(326), SITE(194374), t288072, uint32_t(2)); }); });
(void)({ const Value t288073 = x_117927; ({ const Value t288074[] = {Value((a2_117949 + ((num(call(R6_117937, undefined, nullptr, uint32_t(0))) - 0.5) * 6.0))), Value((num(b_117950) - (0.12 * num(k_117931))))}; invoke(t288073, NM(276), SITE(194375), t288074, uint32_t(2)); }); });
(void)({ const Value t288075 = x_117927; invoke(t288075, NM(291), SITE(194376), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// brought 181548
Value w21721(const Call& c) { (void)c;     Value d_118045 = c[0]; 
return made(SHAPE(2971), {TX(15544), listed({({ Obj* t288331 = object(6); copyInto(t288331, d_118045); t288331->put(NM(647), TX(2386)); t288331->put(NM(1145), TX(3336)); t288331->put(NM(633), Value(3.4)); t288331->put(NM(729), Value(0.0)); t288331->put(NM(1112), Value(function(w21722, "play", 1, {d_118045}, 2))); Value{t288331}; }), ({ Obj* t288332 = object(6); copyInto(t288332, d_118045); t288332->put(NM(647), TX(2386)); t288332->put(NM(1145), TX(3336)); t288332->put(NM(633), Value(7.6)); t288332->put(NM(729), Value(0.0)); t288332->put(NM(1112), Value(function(w21723, "play", 1, {d_118045}, 2))); Value{t288332}; })})});
}
// at 183047
Value w21807(const Call& c) { Globals& G = *now_; (void)c;   const double hole5_118256 = num(c.fn->held_()[0]); const Value a2_118255 = c.fn->held_()[1];  Value t_118261 = c[0]; 
Value pose4_118262 = (less(t_118261, Value(4.0), 0) ? ({ const Value t288638[] = {Value((num(t_118261) / 4.0))}; call(G.clamp54_6305, undefined, t288638, uint32_t(1)); }) : Value((less(t_118261, Value(7.0), 0) ? 1.0 : (1.0 - num(({ const Value t288639[] = {Value(((num(t_118261) - 7.0) / 5.0))}; call(G.clamp54_6305, undefined, t288639, uint32_t(1)); })))))); Value x_118263 = ({ const Value t288640[] = {Value(hole5_118256), a2_118255, pose4_118262}; call(G.mix27_6306, undefined, t288640, uint32_t(3)); }); bool run9_118264 = ((less(t_118261, Value(4.0), 0) && (Jmod(num(t_118261), 1.4) < 1.0)) || less(t_118261, Value(7.0), 1));
return made(SHAPE(2980), {made(SHAPE(2981), {({ const Value t288641[] = {t_118261, Value(3.4), Value(10.0)}; call(G.on10_6310, undefined, t288641, uint32_t(3)); }), ({ const Value t288642[] = {t_118261, Value(6.4), Value(7.6)}; call(G.on10_6310, undefined, t288642, uint32_t(3)); })}), listed({Value(function(w21808, "", 1, {t_118261, a2_118255, x_118263, Value(run9_118264)}, 2))})});
}
// function 183141
Value w21836(const Call& c) { Globals& G = *now_; (void)c;     Value c2_118333 = c[0]; 
const Value t288830 = c2_118333; needObject(t288830); Value P15_118334 = get(t288830, NM(887), SITE(194852)); Value G23_118335 = get(t288830, NM(678), SITE(194853)); Value r4_118336 = get(get(G23_118335, NM(149), SITE(194854)), NM(61), SITE(194855)); Value a2_118337 = add(get(P15_118334, NM(690), SITE(194856)), Value(0.5)); double v_118338 = 1.5; Value w_118339 = ({ const Value t288831[] = {TX(3159), get(P15_118334, NM(690), SITE(194857))}; construct(G.Way2_6065, t288831, uint32_t(2)); }); double stop2_118340 = ((num(get(P15_118334, NM(526), SITE(194858))) - num(r4_118336)) - 0.05);

double hit3_118342 = 0.0;
while (((hit3_118342 < 6.0) && less(f21837(Value(hit3_118342), a2_118337, v_118338), Value(stop2_118340), 0))) {
(void)(hit3_118342 = (hit3_118342 + 0.01));
}
(void)({ const Value t288842 = ({ const Value t288840 = ({ const Value t288838 = ({ const Value t288836 = ({ const Value t288834 = ({ const Value t288832 = w_118339; ({ const Value t288833[] = {Value(1.0)}; invoke(t288832, NM(169), SITE(194859), t288833, uint32_t(1)); }); }); ({ const Value t288835[] = {TX(1385), Value(0.9)}; invoke(t288834, NM(1140), SITE(194860), t288835, uint32_t(2)); }); }); ({ const Value t288837[] = {Value(Jmin((stop2_118340 - 0.5), (num(get(P15_118334, NM(526), SITE(194861))) - 0.9))), Value(1.9), made(SHAPE(282), {Value(1.0)})}; invoke(t288836, NM(1136), SITE(194862), t288837, uint32_t(3)); }); }); ({ const Value t288839[] = {TX(117), Value(1.0)}; invoke(t288838, NM(1140), SITE(194863), t288839, uint32_t(2)); }); }); ({ const Value t288841[] = {get(P15_118334, NM(690), SITE(194864)), Value(1.0)}; invoke(t288840, NM(1136), SITE(194865), t288841, uint32_t(2)); }); }); invoke(t288842, NM(101), SITE(194866), nullptr, uint32_t(0)); });
return made(SHAPE(2939), {get(w_118339, NM(174), SITE(194867)), listed({listed({Value(0.5), TX(3159), TX(17243)})}), listed({listed({Value(0.0), TX(4683), Value(0.0), Value(0.4), Value(hit3_118342)}), listed({Value(hit3_118342), TX(4723), Value(0.0), Value(1.0)})}), Value(function(w21838, "at", 1, {Value(stop2_118340), P15_118334, w_118339, r4_118336, G23_118335, a2_118337, c2_118333, Value(v_118338)}, 0))});
}
// function 183155
Value w21840(const Call& c) { (void)c;     Value p2_118350 = c[0]; 
return ({ const Value t288855 = p2_118350; ({ const Value t288856[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t288855, NM(239), SITE(194879), t288856, uint32_t(3)); }); });
}
// at 183238
Value w21864(const Call& c) { (void)c;   const Value t1_118424 = c.fn->held_()[0]; const Value k_118421 = c.fn->held_()[1]; const Value k2_118425 = c.fn->held_()[2]; const Value h4_118422 = c.fn->held_()[3]; const Value r4_118418 = c.fn->held_()[4]; const Value G23_118417 = c.fn->held_()[5]; const Value c2_118415 = c.fn->held_()[6];  Value t_118427 = c[0]; 
Value m3_118428 = (less(t_118427, t1_118424, 0) ? ({ const Value t289058 = k_118421; ({ const Value t289059[] = {t_118427}; invoke(t289058, NM(81), SITE(195050), t289059, uint32_t(1)); }); }) : ({ const Value t289060 = k2_118425; ({ const Value t289061[] = {t_118427}; invoke(t289060, NM(81), SITE(195051), t289061, uint32_t(1)); }); })); Value hold4_118429 = ({ const Value t289062 = m3_118428; !truthy(t289062) ? t289062 : m3_118428; });
if (truthy(({ const Value t289064 = m3_118428; !truthy(t289064) ? t289064 : Value(({ Value t289063 = get(m3_118428, NM(784), SITE(195052)); !equal(t289063, ({ 0.0; undefined; })); })); }))) {
{
(void)({ const double t289065 = 1.0; set(m3_118428, NM(400), Value(t289065), SITE(195053)); t289065; });
(void)({ const Value t289066 = made(SHAPE(714), {listed({Value(0.42), Value((-0.5))}), listed({Value(0.36), Value((-0.56))}), Value(0.35)}); set(m3_118428, NM(887), t289066, SITE(195054)); t289066; });
}
}
return made(SHAPE(2999), {({ const Value t289067 = h4_118422; ({ const Value t289068[] = {t_118427}; invoke(t289067, NM(81), SITE(195055), t289068, uint32_t(1)); }); }), listed({m3_118428}), (truthy(m3_118428) ? listed({Value(function(w21865, "", 1, {m3_118428, r4_118418, G23_118417, c2_118415}, 2))}) : Value(array()))});
}
// function 183878
Value w21978(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_118701 = c[0]; 
return ({ const bool t289839 = !truthy(({ const Value t289835 = get(self, NM(2269), SITE(195711)); ({ const Value t289836[] = {k_118701}; invoke(t289835, NM(84), SITE(195712), t289836, uint32_t(1)); }); })); !t289839 ? Value(t289839) : ({ const Value t289837 = get(self, NM(2269), SITE(195713)); ({ const Value t289838[] = {k_118701}; invoke(t289837, NM(307), SITE(195714), t289838, uint32_t(1)); }); }); });
}
// function 184344
Value w22034(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r4_118864 = c.fn->held_()[0];   
return ({ Value t290572 = get(r4_118864, NM(125), SITE(196434)); add(t290572, get(self, NM(4431), SITE(196435))); });
}
// function 184386
Value w22045(const Call& c) { (void)c;     Value q2_118885 = c[0]; 
return Value(!truthy(({ const Value t290653 = listed({TX(567), TX(4105), TX(4212), TX(568)}); ({ const Value t290654[] = {get(q2_118885, NM(80), SITE(196529))}; invoke(t290653, NM(443), SITE(196530), t290654, uint32_t(1)); }); })));
}
// f3 185439
Value f22228(double a2_119406, double b_119407, double l_119408, double w_119409, Value p2_119403) { 
return ({ const Value t292085 = p2_119403; ({ const Value t292086[] = {Value(a2_119406), Value(b_119407), Value(function(w22229, "", 1, {Value(w_119409), Value(l_119408)}, 2))}; invoke(t292085, NM(638), SITE(197870), t292086, uint32_t(3)); }); });
}
// at17 185468
Value w22237(const Call& c) { (void)c;     Value d_119434 = c[0]; Value o_119435 = c[1]; 
return ({ Obj* t292107 = object(6); t292107->put(NM(532), get(d_119434, NM(532), SITE(197897))); t292107->put(NM(1232), get(d_119434, NM(1232), SITE(197898))); t292107->put(NM(2136), get(d_119434, NM(2136), SITE(197899))); t292107->put(NM(1463), get(d_119434, NM(1463), SITE(197900))); t292107->put(NM(647), TX(2386)); copyInto(t292107, o_119435); Value{t292107}; });
}
// sign 186355
Value w22361(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119927 = c[0]; Value n3_119928 = c[1]; 
return ({ const Value t293409[] = {get(c2_119927, NM(174), SITE(198676)), Value(({ double t293410 = G.GLOW3_6462; (t293410 + (num(n3_119928) * 0.16)); })), Value((({ double t293411 = G.GLOW3_6462; (t293411 + (num(n3_119928) * 0.16)); }) + 0.22))}; call(G.st3_6424, undefined, t293409, uint32_t(3)); });
}
// function 186361
Value w22365(const Call& c) { Globals& G = *now_; (void)c;   const Value w_119932 = c.fn->held_()[0];  Value p3_119939 = c[0]; 
return ({ const Value t293432[] = {p3_119939, made(SHAPE(3065), {get(w_119932, NM(270), SITE(198698)), Value(({ double t293434 = ({ Value t293433 = get(w_119932, NM(481), SITE(198699)); (num(t293433) - num(get(w_119932, NM(613), SITE(198700)))); }); (t293434 / num(get(G.TRUCK2_6468, NM(61), SITE(198701)))); })), Value(1.0)})}; call(G.truck2_6469, undefined, t293432, uint32_t(2)); });
}
// function 186408
Value w22375(const Call& c) { (void)c;   Box* s2_119963 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_119963->v = Value(Jmod((num(s2_119963->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 186763
Value w22414(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value L5_120060 = c.fn->held_()[0]; const bool low9_120052 = truthy(c.fn->held_()[1]); const double l_120056 = num(c.fn->held_()[2]); const double col_120059 = num(c.fn->held_()[3]); const Value h4_120050 = c.fn->held_()[4]; const double foot8_120061 = num(c.fn->held_()[5]);  Value id_120071 = c[0]; Value i_120072 = c[1]; 
Value s2_120073 = get(element(get(self, NM(4446), SITE(199193)), id_120071), NM(22), SITE(199194)); double y02_120074 = (num(get(L5_120060, NM(13), SITE(199195))) - (low9_120052 ? 2.0 : 8.0));
(void)({ const Value t293948 = global(NM(50), SITE(199196)); ({ const Value t293949[] = {s2_120073, made(SHAPE(3072), {add(Value(((l_120056 + (num(i_120072) * col_120059)) + 3.0)), TX(8)), add(Value((col_120059 - 6.0)), TX(8)), add(Value(y02_120074), TX(8)), add(Value((((num(h4_120050) - foot8_120061) - y02_120074) - 2.0)), TX(8))})}; invoke(t293948, NM(55), SITE(199197), t293949, uint32_t(2)); }); });
return undefined;
}
// function 187284
Value w22475(const Call& c) { Globals& G = *now_; (void)c;   const double w_120404 = num(c.fn->held_()[0]); const double h4_120405 = num(c.fn->held_()[1]); const double mouth2_120408 = num(c.fn->held_()[2]);  Value p2_120438 = c[0]; 
(void)({ const Value t294831 = p2_120438; ({ const Value t294832[] = {listed({listed({Value(((-w_120404) / 2.0)), Value((h4_120405 / 2.0))}), listed({Value((w_120404 / 2.0)), Value((h4_120405 / 2.0))}), listed({Value(((w_120404 / 2.0) - 0.012)), Value((((h4_120405 / 2.0) - 0.02) + (0.055 * mouth2_120408)))}), listed({Value((((-w_120404) / 2.0) + 0.012)), Value((((h4_120405 / 2.0) - 0.02) + (0.055 * mouth2_120408)))})}), ((mouth2_120408 > 0.4) ? TX(17692) : TX(17693)), Value(1.0), Value(0.0011)}; invoke(t294831, NM(124), SITE(199938), t294832, uint32_t(4)); }); });
(void)({ const Value t294833 = p2_120438; ({ const Value t294834[] = {listed({listed({Value((((-w_120404) / 2.0) + 0.01)), Value((((-h4_120405) / 2.0) + 0.02))}), listed({Value((((-w_120404) / 2.0) + 0.034)), Value((((-h4_120405) / 2.0) + 0.004))})}), TX(17694), Value(0.0012)}; invoke(t294833, NM(117), SITE(199939), t294834, uint32_t(3)); }); });
(void)({ const Value t294835 = p2_120438; ({ const Value t294836[] = {listed({listed({Value(((w_120404 / 2.0) - 0.03)), Value(((h4_120405 / 2.0) - 0.03))}), listed({Value(((w_120404 / 2.0) - 0.008)), Value(((h4_120405 / 2.0) - 0.05))})}), TX(17695), Value(0.0012)}; invoke(t294835, NM(117), SITE(199940), t294836, uint32_t(3)); }); });
(void)({ const Value t294837 = p2_120438; ({ const Value t294838[] = {listed({listed({Value((((-w_120404) / 2.0) + 0.004)), Value((-0.012))}), listed({Value(((w_120404 / 2.0) - 0.004)), Value((-0.016))})}), TX(17696), Value(0.003)}; invoke(t294837, NM(117), SITE(199941), t294838, uint32_t(3)); }); });
(void)({ const Value t294839 = p2_120438; ({ const Value t294840[] = {Value(0.05), Value((-0.034)), Value(0.013), Value(0.011), Value(0.0), TX(17697), Value(0.0016)}; invoke(t294839, NM(472), SITE(199942), t294840, uint32_t(7)); }); });
(void)({ const Value t294841[] = {p2_120438, TX(4396), Value((-0.052)), Value((-0.026)), Value(0.0165), TX(17698), Value(0.0021)}; call(G.hand3_6497, undefined, t294841, uint32_t(7)); });
return undefined;
}
// function 187325
Value w22486(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value u_120460 = c.fn->held_()[0];  Value p2_120499 = c[0]; 
(void)({ const Value t294916 = ({ const Value t294915[] = {p2_120499, G.NAME2_6495, u_120460, TX(17713), Value(0.0026)}; call(G.inked_6493, undefined, t294915, uint32_t(5)); }); set(self, NM(190), t294916, SITE(199980)); t294916; });
return undefined;
}
// function 187779
Value w22550(const Call& c) { (void)c;   const Value tip2_120690 = c.fn->held_()[0];  Value p2_120695 = c[0]; 
return ({ const Value t295460 = p2_120695; ({ const Value t295461[] = {Value((num(tip2_120690) * 0.1)), Value((0.11 + (0.03 * num(tip2_120690)))), Value(0.5), Value(0.009)}; invoke(t295460, NM(239), SITE(200399), t295461, uint32_t(4)); }); });
}
// live 188764
Value w22689(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121239 = c.fn->held_()[0]; const double a2_121243 = num(c.fn->held_()[1]); const Value b_121244 = c.fn->held_()[2]; const Value la_121240 = c.fn->held_()[3];  Value p_121250 = c[0]; Value t_121251 = c[1]; 
(void)({ const Value t296764[] = {p_121250, get(q2_121239, NM(1072), SITE(201077)), Value(a2_121243)}; call(G.auto_6563, undefined, t296764, uint32_t(3)); });
(void)({ const Value t296765[] = {p_121250, get(q2_121239, NM(2938), SITE(201078)), b_121244}; call(G.auto_6563, undefined, t296765, uint32_t(3)); });
double u_121252 = (less(t_121251, Value(3.2), 0) ? (-1.0) : (less(t_121251, Value(4.4), 0) ? 1.0 : (-1.0)));
if (less(t_121251, Value(1.8), 0)) {
(void)({ const Value t296766[] = {p_121250, t_121251, get(q2_121239, NM(80), SITE(201079)), listed({listed({Value(0.0), add(la_121240, Value(2.9))}), listed({Value(1.8), add(la_121240, Value(1.7))})})}; call(G.walk4_6560, undefined, t296766, uint32_t(4)); });
} else {
(void)({ const Value t296767[] = {p_121250, add(la_121240, Value(1.7)), get(q2_121239, NM(80), SITE(201080)), ({ Obj* t296768 = object(4); t296768->put(NM(174), t_121251); t296768->put(NM(370), Value(u_121252)); t296768->put(NM(361), (less(t_121251, Value(4.6), 0) ? TX(1212) : TX(928))); copyInto(t296768, (less(t_121251, Value(4.6), 1) ? made(SHAPE(1041), {made(SHAPE(1090), {listed({({ const Value t296769[] = {Value(0.1), Value(0.52), ({ const Value t296770[] = {t_121251, Value(4.6), Value(5.0)}; call(G.st5_6506, undefined, t296770, uint32_t(3)); })}; call(G.mix37_6551, undefined, t296769, uint32_t(3)); }), ({ const Value t296771[] = {Value((-0.4)), Value((-0.02)), ({ const Value t296772[] = {t_121251, Value(4.6), Value(5.0)}; call(G.st5_6506, undefined, t296772, uint32_t(3)); })}; call(G.mix37_6551, undefined, t296771, uint32_t(3)); })})})}) : Value(0.0))); Value{t296768}; })}; call(G.man2_6559, undefined, t296767, uint32_t(4)); });
}
return undefined;
}
// function 189050
Value w22731(const Call& c) { (void)c;     Value p2_121368 = c[0]; 
(void)({ const Value t297097 = p2_121368; ({ const Value t297098[] = {TX(17958), TX(12118), Value(0.0)}; invoke(t297097, NM(473), SITE(201216), t297098, uint32_t(3)); }); });
{ double i_121369 = 0.0;
for (; (i_121369 < 7.0); (i_121369 = (i_121369 + 1.0))) {
(void)({ const Value t297100 = p2_121368; ({ const Value t297101[] = {listed({listed({Value(((-0.13) + (i_121369 * 0.043))), Value((-0.02))}), listed({Value(((-0.12) + (i_121369 * 0.043))), Value(0.028)})}), TX(17957), Value(0.009)}; invoke(t297100, NM(117), SITE(201217), t297101, uint32_t(3)); }); });
} }
return undefined;
}
// function 189177
Value w22758(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121421 = c[0]; 
(void)({ const Value t297301 = p3_121421; ({ const Value t297302[] = {Value((-0.12)), Value((-0.16)), Value(0.34), Value(0.32), TX(4786), G.INK21_6549, Value(0.02)}; invoke(t297301, NM(61), SITE(201283), t297302, uint32_t(7)); }); });
(void)({ const Value t297303 = p3_121421; ({ const Value t297304[] = {Value(0.2), Value((-0.2)), Value(0.05), Value(0.4), TX(17993), G.INK21_6549}; invoke(t297303, NM(61), SITE(201284), t297304, uint32_t(6)); }); });
return undefined;
}
// function 189447
Value w22800(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121537 = c[0]; 
(void)({ const Value t297664 = p3_121537; ({ const Value t297665[] = {Value(0.0), Value((-0.02)), Value(0.024), Value(0.0), TX(4162), Value(0.01)}; invoke(t297664, NM(171), SITE(201409), t297665, uint32_t(6)); }); });
(void)({ const Value t297666 = p3_121537; ({ const Value t297667[] = {Value((-0.012)), Value((-0.13)), Value(0.024), Value(0.09), TX(1866), G.INK21_6549, Value(0.0), Value(0.005)}; invoke(t297666, NM(61), SITE(201410), t297667, uint32_t(8)); }); });
(void)({ const Value t297668 = p3_121537; ({ const Value t297669[] = {Value((-0.035)), Value((-0.17)), Value(0.07), Value(0.055), TX(4786), G.INK21_6549, Value(0.015), Value(0.005)}; invoke(t297668, NM(61), SITE(201411), t297669, uint32_t(8)); }); });
(void)({ const Value t297670 = p3_121537; ({ const Value t297671[] = {Value(0.02), Value((-0.12)), Value(0.034), Value(0.07), TX(4383), G.INK21_6549, Value(0.008), Value(0.005)}; invoke(t297670, NM(61), SITE(201412), t297671, uint32_t(8)); }); });
return undefined;
}
// now 189557
Value w22821(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_121584 = get(get(self, NM(679), SITE(201479)), NM(101), SITE(201480)); Value u_121585 = ({ const Value t297801[] = {Value(((num(get(self, NM(174), SITE(201481))) - num(e_121584)) + 0.5))}; call(G.clamp63_6550, undefined, t297801, uint32_t(1)); });
return (({ Value t297803 = get(self, NM(174), SITE(201483)); less(t297803, Value((num(e_121584) - 0.5)), 0); }) ? get(self, NM(174), SITE(201482)) : Value(({ Value t297802 = add(Value((num(e_121584) - 0.5)), u_121585); (num(t297802) - ((num(u_121585) * num(u_121585)) / 2.0)); })));
}
// shed3 190118
Value w22880(const Call& c) { Globals& G = *now_; (void)c;     Value p_121858 = c[0]; Value w_121859 = c[1]; Value h4_121860 = c[2]; Value wet7_121861 = c[3]; 
(void)({ const Value t298311[] = {p_121858, Value((-0.1)), add(w_121859, Value(0.2)), add(h4_121860, Value(0.2)), TX(18154), Value(0.26)}; call(G.planks3_6580, undefined, t298311, uint32_t(6)); });
(void)({ const Value t298312 = p_121858; ({ const Value t298313[] = {Value((-0.1)), Value((-2.0)), add(w_121859, Value(0.2)), Value(2.0), ({ const Value t298314 = p_121858; ({ const Value t298315[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(18155)}), listed({Value(1.0), TX(18156)})}; invoke(t298314, NM(127), SITE(201784), t298315, uint32_t(6)); }); }), Value(0.0)}; invoke(t298312, NM(61), SITE(201785), t298313, uint32_t(6)); }); });
{ double i_121862 = 0.0;
for (; (i_121862 < 6.0); (i_121862 = (i_121862 + 1.0))) {
(void)({ const Value t298317 = p_121858; ({ const Value t298318[] = {Value((num(({ const Value t298319[] = {Value(i_121862), Value(1.0)}; call(G.hash_268, undefined, t298319, uint32_t(2)); })) * num(w_121859))), Value(((-0.1) - (0.25 * num(({ const Value t298320[] = {Value(i_121862), Value(2.0)}; call(G.hash_268, undefined, t298320, uint32_t(2)); }))))), Value(0.2), Value(0.03), TX(18157), Value(0.0)}; invoke(t298317, NM(472), SITE(201786), t298318, uint32_t(6)); }); });
} }
(void)({ const Value t298321 = p_121858; ({ const Value t298322[] = {Value(0.2), Value(0.0), Value(1.5), Value(2.35), (truthy(wet7_121861) ? ({ const Value t298323 = p_121858; ({ const Value t298324[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.3), listed({Value(0.0), TX(18158)}), listed({Value(1.0), TX(18159)})}; invoke(t298323, NM(127), SITE(201787), t298324, uint32_t(6)); }); }) : ({ const Value t298325 = p_121858; ({ const Value t298326[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.3), listed({Value(0.0), TX(18160)}), listed({Value(0.4), TX(18161)}), listed({Value(1.0), TX(18162)})}; invoke(t298325, NM(127), SITE(201788), t298326, uint32_t(7)); }); })), TX(12118), Value(0.0), Value(0.07)}; invoke(t298321, NM(61), SITE(201789), t298322, uint32_t(8)); }); });
(void)({ const Value t298327 = p_121858; ({ const Value t298328[] = {Value(0.2), Value(0.0), Value(1.5), Value(0.3), (truthy(wet7_121861) ? TX(18163) : TX(18164)), Value(0.0)}; invoke(t298327, NM(61), SITE(201790), t298328, uint32_t(6)); }); });
(void)({ const Value t298329 = p_121858; ({ const Value t298330[] = {Value(2.15), Value(1.3), Value(function(w22881, "", 1, {}, 2))}; invoke(t298329, NM(638), SITE(201791), t298330, uint32_t(3)); }); });
(void)({ const Value t298331 = p_121858; ({ const Value t298332[] = {Value(2.0), Value(0.0), Value(function(w22882, "", 1, {}, 2))}; invoke(t298331, NM(638), SITE(201792), t298332, uint32_t(3)); }); });
(void)({ const Value t298333 = p_121858; ({ const Value t298334[] = {Value(4.05), Value(0.0), Value(function(w22883, "", 1, {}, 2))}; invoke(t298333, NM(638), SITE(201793), t298334, uint32_t(3)); }); });
(void)({ const Value t298335 = p_121858; ({ const Value t298336[] = {Value(4.45), Value(1.85), Value(0.66), Value(0.74), TX(18165)}; invoke(t298335, NM(61), SITE(201794), t298336, uint32_t(5)); }); });
(void)({ const Value t298337 = p_121858; ({ const Value t298338[] = {TX(4147), Value(4.78), Value(2.36), Value(0.16), TX(4133)}; invoke(t298337, NM(174), SITE(201795), t298338, uint32_t(5)); }); });
(void)({ const Value t298339 = p_121858; ({ const Value t298340[] = {TX(18166), Value(4.78), Value(2.14), Value(0.11), TX(17732)}; invoke(t298339, NM(174), SITE(201796), t298340, uint32_t(5)); }); });
(void)({ const Value t298341 = p_121858; ({ const Value t298342[] = {TX(18167), Value(4.78), Value(1.98), Value(0.11), TX(17732)}; invoke(t298341, NM(174), SITE(201797), t298342, uint32_t(5)); }); });
return undefined;
}
// live 190236
Value w22901(const Call& c) { Globals& G = *now_; (void)c;   const Value o_121909 = c.fn->held_()[0];  Value p_121913 = c[0]; Value t_121914 = c[1]; Value q2_121915 = c[2]; 
if (truthy(({ const Value t298463 = q2_121915; ({ const Value t298464[] = {TX(2650)}; invoke(t298463, NM(84), SITE(201881), t298464, uint32_t(1)); }); }))) {
(void)({ const Value t298465 = q2_121915; ({ const Value t298466[] = {p_121913, t_121914, TX(2650), Value(1.2), made(SHAPE(636), {TX(636)})}; invoke(t298465, NM(2205), SITE(201882), t298466, uint32_t(5)); }); });
}
(void)({ const Value t298467 = q2_121915; ({ const Value t298468[] = {p_121913, t_121914, TX(2652), Value(3.55), made(SHAPE(1196), {TX(4998), Value(1.0)})}; invoke(t298467, NM(2205), SITE(201883), t298468, uint32_t(5)); }); });
if (truthy(get(o_121909, NM(1146), SITE(201884)))) {
{
(void)({ const Value t298469 = o_121909; ({ const Value t298470[] = {p_121913, t_121914, q2_121915}; invoke(t298469, NM(1146), SITE(201885), t298470, uint32_t(3)); }); });
}
}
(void)({ const Value t298471[] = {p_121913, Value((-0.2)), Value(3.0), Value((-0.12)), Value(1.25)}; call(G.chainlink_6620, undefined, t298471, uint32_t(5)); });
(void)({ const Value t298472[] = {p_121913, Value(4.5), Value(6.0), Value((-0.12)), Value(1.25)}; call(G.chainlink_6620, undefined, t298472, uint32_t(5)); });
if (truthy(get(o_121909, NM(779), SITE(201886)))) {
(void)({ const Value t298473 = o_121909; ({ const Value t298474[] = {p_121913, t_121914, q2_121915}; invoke(t298473, NM(779), SITE(201887), t298474, uint32_t(3)); }); });
}
return undefined;
}
// live 190666
Value w22976(const Call& c) { Globals& G = *now_; (void)c;     Value p_122080 = c[0]; Value t_122081 = c[1]; Value q3_122082 = c[2]; 
(void)({ const Value t299084 = q3_122082; ({ const Value t299085[] = {p_122080, t_122081, TX(3248), Value(1.65), made(SHAPE(636), {TX(636)})}; invoke(t299084, NM(2205), SITE(202144), t299085, uint32_t(5)); }); });
(void)({ const Value t299086 = p_122080; ({ const Value t299087[] = {Value(3.2), Value(0.0), Value(function(w22977, "", 1, {}, 2))}; invoke(t299086, NM(638), SITE(202145), t299087, uint32_t(3)); }); });
(void)({ const Value t299088[] = {p_122080, t_122081, Value(3.22), Value(0.86)}; call(G.steam3_6567, undefined, t299088, uint32_t(4)); });
(void)({ const Value t299089 = q3_122082; ({ const Value t299090[] = {p_122080, t_122081, TX(3052), Value(4.05), made(SHAPE(1574), {Value((-1.0)), TX(636)})}; invoke(t299089, NM(2205), SITE(202146), t299090, uint32_t(5)); }); });
Value a2_122083 = ({ const Value t299091 = q3_122082; ({ const Value t299092[] = {p_122080, t_122081, TX(15179), Value(6.7), made(SHAPE(3155), {Value((-1.0)), TX(18309), TX(18309), Value(9.4), Value(1.0)}), Value(0.32)}; invoke(t299091, NM(2205), SITE(202147), t299092, uint32_t(6)); }); });
if (!equal(a2_122083, null)) {
{
(void)({ const Value t299093 = p_122080; ({ const Value t299094[] = {a2_122083, Value(0.0), Value(function(w22979, "", 1, {}, 2))}; invoke(t299093, NM(638), SITE(202148), t299094, uint32_t(3)); }); });
}
}
return undefined;
}
// function 191077
Value w23048(const Call& c) { Globals& G = *now_; (void)c;   const Value i_122257 = c.fn->held_()[0]; const Value C7_122253 = c.fn->held_()[1];  Value p2_122258 = c[0]; 
(void)({ const Value t299664 = p2_122258; ({ const Value t299665[] = {Value((-0.24)), Value(0.42), Value(0.48), Value(((Jmod(num(i_122257), 3.0) == 1.0) ? 0.42 : 0.55)), element(C7_122253, i_122257), G.INK22_6604, Value((truthy(Jmod(num(i_122257), 2.0)) ? 0.06 : 0.01))}; invoke(t299664, NM(61), SITE(202388), t299665, uint32_t(7)); }); });
if ((Jmod(num(i_122257), 3.0) == 0.0)) {
for (Walk t299666(listed({Value((-0.09)), Value(0.06)})); t299666.next();) { Value x_122259 = t299666.now();
(void)({ const Value t299667 = p2_122258; ({ const Value t299668[] = {x_122259, Value(0.5), Value(0.04), Value(0.4), TX(18392), Value(0.0)}; invoke(t299667, NM(61), SITE(202389), t299668, uint32_t(6)); }); });
}
}
return undefined;
}
// say 192080
Value w23250(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_122890 = c[0]; Value s2_122891 = c[1]; 
(void)({ const double t301139 = 0.0; set(self, NM(2025), Value(t301139), SITE(203117)); t301139; });
(void)({ const bool t301140 = true; set(self, NM(1398), Value(t301140), SITE(203118)); t301140; });
(void)({ const Value t301141 = who3_122890; set(self, NM(425), t301141, SITE(203119)); t301141; });
(void)({ const Value t301142 = get(self, NM(174), SITE(203120)); set(self, NM(123), t301142, SITE(203121)); t301142; });
(void)({ const Value t301143 = add(get(self, NM(174), SITE(203122)), s2_122891); set(self, NM(1091), t301143, SITE(203123)); t301143; });
if (truthy(({ const Value t301145 = who3_122890; !truthy(t301145) ? t301145 : Value(({ Value t301144 = element(get(self, NM(177), SITE(203124)), who3_122890); equal(t301144, ({ 0.0; undefined; })); })); }))) {
(void)({ Value t301147 = get(self, NM(177), SITE(203126)); ({ const Value t301146 = get(self, NM(174), SITE(203125)); put(t301147, who3_122890, t301146); t301146; }); });
}
if ((!truthy(who3_122890) && ({ Value t301148 = get(get(self, NM(177), SITE(203127)), NM(2230), SITE(203128)); !equal(t301148, ({ 0.0; undefined; })); }))) {
(void)({ const Value t301150 = self; Value t301149 = get(t301150, NM(2349), SITE(203129)); if (t301149.none()) { t301149 = get(self, NM(174), SITE(203131)); set(t301150, NM(2349), t301149, SITE(203130)); } t301149; });
}
return undefined;
}
// at18 192873
Value w23389(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123373 = c[0]; Value W9_123374 = c[1]; Value o_123375 = c[2]; 
return ({ Obj* t302445 = object(7); t302445->put(NM(4), W9_123374); t302445->put(NM(433), Value(0.5)); t302445->put(NM(1252), element(G.AMB_6715, 5.0)); t302445->put(NM(197), listed({listed({Value(1.6), Value(1.6), Value(2.4), Value(1.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.35)}), listed({Value((num(W9_123374) * 0.72)), Value(1.4), Value((num(W9_123374) * 0.4)), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.4)})})); t302445->put(NM(101), Value(7.0)); copyInto(t302445, o_123375); t302445->put(NM(158), Value(function(w23390, "back", 3, {o_123375}, 2))); Value{t302445}; });
}
// function 193278
Value w23470(const Call& c) { Globals& G = *now_; (void)c;     Value __123583 = c[0]; Value n3_123584 = c[1]; 
return glue({({ const Value t302935[] = {Value(({ Value t302937 = ({ const Value t302936[] = {n3_123584}; call(G.num6_6748, undefined, t302936, uint32_t(1)); }); (num(t302937) * num(element(get(get(G.U_21, NM(780), SITE(204455)), NM(670), SITE(204456)), 0.0))); }))}; call(G.near13_6747, undefined, t302935, uint32_t(1)); }), TX(18870)});
}
// function 193925
Value w23621(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123871 = c[0]; 
return ({ const Value t304211 = self; ({ const Value t304212[] = {c2_123871}; invoke(t304211, NM(1502), SITE(205814), t304212, uint32_t(1)); }); });
}
// function 193957
Value w23631(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value keys4_123896 = c.fn->held_()[0]; const Value c2_123893 = c.fn->held_()[1]; const bool shift_123899 = truthy(c.fn->held_()[2]);  const Value t304278 = listOf(c[0]); Value n3_123903 = element(t304278, 0.0); Value t_123904 = element(t304278, 1.0); 
return glue({TX(14813), (truthy(keys4_123896) ? TX(2) : ({ const Value t304279 = self; ({ const Value t304280[] = {n3_123903, c2_123893, Value(shift_123899)}; invoke(t304279, NM(4500), SITE(205882), t304280, uint32_t(3)); }); })), TX(2862), t_123904, TX(18660)});
}
// function 194142
Value w23705(const Call& c) { (void)c;      
return Value(array());
}
// function 194419
Value w23731(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304913 = G.fresh4_6812; invoke(t304913, NM(751), SITE(206535), nullptr, uint32_t(0)); });
}
// mutedHere 194471
Value w23743(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S43_6792, NM(545), SITE(206575)), TX(609)) && !truthy(get(G.S43_6792, NM(2557), SITE(206576)))));
}
// pull 195367
Value w23817(const Call& c) { Globals& G = *now_; (void)c;     Value v_124215 = c[0]; 
bool first4_124216 = (less(G.drawn_6913, Value(0.0), 2) && less(v_124215, Value(0.0), 1));
(void)(G.drawn_6913 = v_124215);
if (first4_124216) {
{
(void)(G.wasSet_6897 = G.handOn_6891);
(void)(G.most_6899 = 0.0);
if (!truthy(G.wasSet_6897)) {
(void)({ const Value t305599[] = {call(G.keeps2_6903, undefined, nullptr, uint32_t(0))}; call(G.takes2_6904, undefined, t305599, uint32_t(1)); });
}
}
}
(void)(G.most_6899 = Jmax(G.most_6899, num(v_124215)));
if (truthy(G.wasSet_6897)) {
{
(void)(G.pulled_6896 = false);
if (truthy(({ const bool t305600 = less(v_124215, Value(0.3), 1); !t305600 ? Value(t305600) : G.handOn_6891; }))) {
{
(void)(G.handSelf_6894 = false);
(void)({ const Value t305601[] = {Value(false)}; call(G.hand6_6895, undefined, t305601, uint32_t(1)); });
}
}
return undefined;
}
}
(void)(G.pulled_6896 = less(v_124215, Value(0.3), 1));
if (less(v_124215, Value(0.0), 1)) {
{
(void)(G.handOn_6891 = Value(true));
return ({ const Value t305602 = G.host4_6773; ({ const Value t305603[] = {TX(3010), made(SHAPE(1211), {Value(70.0), (truthy(G.latch_6898) ? Value(G.most_6899) : v_124215)})}; invoke(t305602, NM(2539), SITE(207203), t305603, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t305605 = ({ const Value t305604 = G.latch_6898; !truthy(t305604) ? t305604 : Value((G.most_6899 > 0.3)); }); !truthy(t305605) ? t305605 : call(G.keeps2_6903, undefined, nullptr, uint32_t(0)); }))) {
{
(void)(G.handOn_6891 = Value(false));
return call(G.setHand_6905, undefined, nullptr, uint32_t(0));
}
}
(void)(G.handOn_6891 = Value(false));
(void)(G.handSelf_6894 = false);
(void)({ const Value t305606 = G.host4_6773; ({ const Value t305607[] = {TX(3010), made(SHAPE(1211), {Value(70.0), Value(0.0)})}; invoke(t305606, NM(2539), SITE(207204), t305607, uint32_t(2)); }); });
return undefined;
}
// display 196225
Value w23993(const Call& c) { Globals& G = *now_; (void)c;      
Value sd_124434 = ({ const Value t306545 = get(get(G.S43_6792, NM(233), SITE(208044)), NM(271), SITE(208045)); truthy(t306545) ? t306545 : G.SIDE_STD_117; });
(void)({ Value t306551 = G.OPT_7024; ({ const Value t306550 = made(SHAPE(3287), {TX(19487), ({ const Value t306548 = ({ const Value t306546 = global(NM(50), SITE(208046)); ({ const Value t306547[] = {G.SIDE_116}; invoke(t306546, NM(71), SITE(208047), t306547, uint32_t(1)); }); }); ({ const Value t306549[] = {Value(function(w23994, "", 1, {}, 2))}; invoke(t306548, NM(16), SITE(208048), t306549, uint32_t(1)); }); }), sd_124434}); set(t306551, NM(271), t306550, SITE(208049)); t306550; }); });
return glue({({ const Value t306552[] = {({ const Value t306553[] = {TX(19488), glue({call(G.onScreen_7065, undefined, nullptr, uint32_t(0)), ({ const Value t306554[] = {TX(19489), TX(19490), listed({TX(19491), TX(19492)}), get(get(G.S43_6792, NM(233), SITE(208050)), NM(424), SITE(208051))}; call(G.ask_7039, undefined, t306554, uint32_t(4)); }), (truthy(get(get(G.S43_6792, NM(233), SITE(208055)), NM(424), SITE(208056))) ? TX(2) : ({ const Value t306555[] = {TX(19493), TX(19494), ({ Arr* t306556 = array(2); t306556->push(TX(14361)); spread(t306556, ({ const Value t306557 = G.EXTRA_176; ({ const Value t306558[] = {Value(function(w23995, "", 1, {}, 2))}; invoke(t306557, NM(16), SITE(208052), t306558, uint32_t(1)); }); })); Value{t306556}; }), get(get(G.S43_6792, NM(233), SITE(208053)), NM(2306), SITE(208054))}; call(G.ask_7039, undefined, t306555, uint32_t(4)); })), ({ const Value t306559[] = {TX(79), TX(19495), ({ const Value t306560[] = {TX(265), TX(79), glue({lengthOf(sd_124434, SITE(208057)), TX(19496)}), TX(19487)}; call(G.hit2_7038, undefined, t306560, uint32_t(4)); }), TX(19497)}; call(G.line9_7037, undefined, t306559, uint32_t(4)); }), ({ const Value t306561[] = {TX(19498), TX(19499), listed({TX(19491), TX(19500), TX(19501), TX(19502), TX(19303)}), get(get(G.S43_6792, NM(233), SITE(208058)), NM(189), SITE(208059)), (truthy(get(get(G.S43_6792, NM(2548), SITE(208060)), NM(189), SITE(208061))) ? TX(2) : TX(19503))}; call(G.ask_7039, undefined, t306561, uint32_t(5)); }), ({ const Value t306562[] = {TX(19504), TX(19505), listed({TX(19506), TX(19507), TX(19491)}), get(get(G.S43_6792, NM(233), SITE(208062)), NM(1087), SITE(208063)), ({ Value t306567 = listed({TX(2), TX(19508), glue({TX(19509), ({ const Value t306565 = ({ const Value t306563 = listed({TX(5422), TX(5228), TX(5297), TX(2824), TX(2827), TX(5324)}); ({ const Value t306564[] = {Value(function(w23996, "", 1, {}, 2))}; invoke(t306563, NM(16), SITE(208064), t306564, uint32_t(1)); }); }); ({ const Value t306566[] = {TX(2835)}; invoke(t306565, NM(17), SITE(208065), t306566, uint32_t(1)); }); }), TX(2884)})}); element(t306567, get(get(G.S43_6792, NM(233), SITE(208066)), NM(1087), SITE(208067))); })}; call(G.ask_7039, undefined, t306562, uint32_t(5)); }), ({ const Value t306568[] = {TX(19510), TX(19511), listed({TX(19303), TX(19512), TX(19513)}), get(get(G.tour_7109, NM(76), SITE(208068)), NM(656), SITE(208069)), TX(19514)}; call(G.ask_7039, undefined, t306568, uint32_t(5)); }), ({ const Value t306569[] = {TX(19515), TX(19516), listed({TX(19303), TX(19304)}), get(get(G.S43_6792, NM(233), SITE(208070)), NM(91), SITE(208071)), TX(19517)}; call(G.ask_7039, undefined, t306569, uint32_t(5)); })})}; call(G.group7_7042, undefined, t306553, uint32_t(2)); }), ({ Value t306581 = ({ const Value t306570[] = {TX(19518), call(G.onHands_7066, undefined, nullptr, uint32_t(0))}; call(G.group7_7042, undefined, t306570, uint32_t(2)); }); add(t306581, ({ const Value t306571[] = {TX(19353), glue({({ const Value t306572[] = {TX(19519), TX(19520), G.SENSE_322, get(get(G.S43_6792, NM(233), SITE(208072)), NM(2872), SITE(208073)), ({ Value t306573 = listed({TX(19521), TX(19522), TX(19523), TX(19524)}); element(t306573, get(get(G.S43_6792, NM(233), SITE(208074)), NM(2872), SITE(208075))); })}; call(G.ask_7039, undefined, t306572, uint32_t(5)); }), (truthy(get(get(G.S43_6792, NM(233), SITE(208078)), NM(2872), SITE(208079))) ? ({ const Value t306576 = ({ const Value t306574 = listed({TX(1567), TX(6830)}); ({ const Value t306575[] = {Value(function(w23997, "", 1, {}, 2))}; invoke(t306574, NM(16), SITE(208076), t306575, uint32_t(1)); }); }); ({ const Value t306577[] = {TX(2)}; invoke(t306576, NM(17), SITE(208077), t306577, uint32_t(1)); }); }) : TX(2)), ({ const Value t306578[] = {TX(19525), TX(19526), listed({TX(19303), TX(19527), TX(19461)}), get(get(G.S43_6792, NM(233), SITE(208080)), NM(2584), SITE(208081)), ({ Value t306579 = listed({TX(19528), TX(19529), TX(19530)}); element(t306579, get(get(G.S43_6792, NM(233), SITE(208082)), NM(2584), SITE(208083))); })}; call(G.ask_7039, undefined, t306578, uint32_t(5)); }), ({ const Value t306580[] = {TX(19531), TX(19532), listed({TX(19303), TX(19304)}), get(get(G.S43_6792, NM(233), SITE(208084)), NM(4323), SITE(208085)), TX(19533)}; call(G.ask_7039, undefined, t306580, uint32_t(5)); })})}; call(G.group7_7042, undefined, t306571, uint32_t(2)); })); })}; call(G.cols2_7043, undefined, t306552, uint32_t(2)); })});
}
// open 197024
Value w24145(const Call& c) { Globals& G = *now_; (void)c;     Value car3_124599 = c[0]; 
if (!truthy(get(G.S43_6792, NM(2558), SITE(208807)))) {
return Value(false);
}
(void)({ const Value t307439 = G.host4_6773; ({ const Value t307440[] = {f6663(TX(3123), ({ const Value t307444 = ({ Value t307442; t307442 = ({ const Value t307443 = get(G.host4_6773, NM(2220), SITE(208808)); if (t307443.none()) goto L307441; get(t307443, NM(4157), SITE(208809)); }); L307441: t307442; }); truthy(t307444) ? t307444 : Value(48000.0); }), undefined)}; invoke(t307439, NM(1507), SITE(208810), t307440, uint32_t(1)); }); });
if (truthy(({ const Value t307445 = G.runs4_7117; ({ const Value t307446[] = {car3_124599, null, Value(true)}; invoke(t307445, NM(2198), SITE(208811), t307446, uint32_t(3)); }); }))) {
return Value(true);
}
(void)({ const Value t307447 = G.host4_6773; ({ const Value t307448[] = {null}; invoke(t307447, NM(1507), SITE(208812), t307448, uint32_t(1)); }); });
return Value(false);
}
// wheelKey 197292
Value w24191(const Call& c) { Globals& G = *now_; (void)c;     Value k_124655 = c[0]; 
return ({ const Value t307639 = ({ const Value t307634 = ({ const Value t307633 = ({ const Value t307632 = get(G.tour_7109, NM(2540), SITE(208996)); truthy(t307632) ? t307632 : ({ const Value t307631 = ({ const Value t307630 = get(G.tour_7109, NM(2651), SITE(208997)); !truthy(t307630) ? t307630 : Value(!equal(k_124655, TX(19753))); }); !truthy(t307631) ? t307631 : Value(!equal(k_124655, TX(19754))); }); }); !truthy(t307633) ? t307633 : element(G.HANDS2_7145, k_124655); }); !truthy(t307634) ? t307634 : Value(equal(get(G.S43_6792, NM(545), SITE(208998)), TX(3063))); }); !truthy(t307639) ? t307639 : ({ const Value t307635 = G.tour_7109; ({ const Value t307636[] = {k_124655, (truthy(({ const Value t307637 = G.held5_7147; ({ const Value t307638[] = {k_124655}; invoke(t307637, NM(84), SITE(208999), t307638, uint32_t(1)); }); })) ? element(G.HANDS2_7145, k_124655) : Value(0.0))}; invoke(t307635, NM(737), SITE(209000), t307636, uint32_t(2)); }); }); });
}
// function 197523
Value w24239(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t307940 = G.tour_7109; ({ const Value t307941[] = {Value(1.0)}; invoke(t307940, NM(2624), SITE(209190), t307941, uint32_t(1)); }); });
}
// function 198647
Value w24315(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t308351 = G.tour_7109; invoke(t308351, NM(743), SITE(209581), nullptr, uint32_t(0)); });
}
void endOf8() {}
extern const Place PLACES8[] = {{(const void*)f15, "leafwork.js:27 stem2"},
{(const void*)w67, "loads.js:39 uv"},
{(const void*)f69, "loads.js:42 box11"},
{(const void*)w103, "traffic.js:50 function"},
{(const void*)w121, "traffic.js:350 function"},
{(const void*)f192, "bones.js:31 dir"},
{(const void*)f238, "carart.js:1337 bow"},
{(const void*)w267, "carart.js:1396 closePath"},
{(const void*)w342, "carart.js:1596 function"},
{(const void*)w406, "mould.js:36 function"},
{(const void*)f562, "window.js:8 r4"},
{(const void*)f567, "window.js:11 man4"},
{(const void*)f596, "germanyland.js:136 shopfront"},
{(const void*)w633, "road.js:73 function"},
{(const void*)f707, "road.js:32 prev"},
{(const void*)f858, "shadows.js:27 out10"},
{(const void*)f868, "roadlean.js:21 ride2"},
{(const void*)w975, "figure.js:171 function"},
{(const void*)w1020, "figure.js:211 map"},
{(const void*)f1160, "wildkin.js:118 run9"},
{(const void*)f1186, "moonsuit.js:8 wear4"},
{(const void*)w1200, "stationroom.js:78 function"},
{(const void*)w1221, "stationroom.js:106 function"},
{(const void*)w1316, "restplace.js:52 function"},
{(const void*)g1352, "stationlocal.js:56 function"}, {(const void*)w1352, "stationlocal.js:56 function"},
{(const void*)g1392, "stationlocal.js:81 function"}, {(const void*)w1392, "stationlocal.js:81 function"},
{(const void*)g1466, "stationlocal.js:126 function"}, {(const void*)w1466, "stationlocal.js:126 function"},
{(const void*)w1497, "stationlocal.js:141 function"},
{(const void*)w1639, "stationwild.js:55 function"},
{(const void*)g1697, "stationrest.js:45 function"}, {(const void*)w1697, "stationrest.js:45 function"},
{(const void*)w1736, "stationrest.js:63 function"},
{(const void*)w1927, "stationway.js:57 function"},
{(const void*)w1976, "cloudpaint.js:28 heaps"},
{(const void*)f1996, "clouds.js:54 is"},
{(const void*)w2090, "roadcut.js:19 function"},
{(const void*)w2141, "roadpaint.js:22 function"},
{(const void*)w2143, "roadpaint.js:27 function"},
{(const void*)f2194, "roadpaint.js:75 e"},
{(const void*)f2234, "roadpaint.js:111 pole3"},
{(const void*)w2276, "roadview.js:168 function"},
{(const void*)w2425, "roadview.js:571 function"},
{(const void*)f2445, "roadview.js:608 h5"},
{(const void*)f2474, "roadview.js:664 dust2"}, {(const void*)w2474, "roadview.js:664 dust2"},
{(const void*)w2529, "roadview.js:784 function"},
{(const void*)f2603, "roadview.js:206 now4"}, {(const void*)w2603, "roadview.js:206 now4"},
{(const void*)f2797, "nevadaview.js:107 footAt2"},
{(const void*)w2831, "nevadaview.js:320 function"},
{(const void*)w2850, "nevadaland.js:45 function"},
{(const void*)f3071, "stalls.js:46 smoke3"},
{(const void*)w3074, "stalls.js:53 function"},
{(const void*)f3124, "asiaview.js:159 water3"},
{(const void*)w3204, "asiaplaces.js:89 function"},
{(const void*)w3216, "asiaplaces.js:123 function"},
{(const void*)w3267, "africaplaces.js:108 function"},
{(const void*)f3357, "floridaplaces.js:83 either3"},
{(const void*)w3360, "floridaplaces.js:96 function"},
{(const void*)w3423, "moontown.js:139 function"},
{(const void*)w3473, "mooncity.js:82 function"},
{(const void*)f3533, "mooncity.js:131 t"},
{(const void*)f3707, "moonrest.js:30 canopy"}, {(const void*)w3707, "moonrest.js:30 canopy"},
{(const void*)f3753, "dreamview.js:170 mat5"}, {(const void*)w3753, "dreamview.js:170 mat5"},
{(const void*)w3941, "japantowns.js:20 function"},
{(const void*)w3956, "japantowns.js:39 function"},
{(const void*)w4061, "coarse.js:47 function"},
{(const void*)f4123, "bridges.js:53 pt"},
{(const void*)f4237, "gorge.js:56 r4"}, {(const void*)w4237, "gorge.js:56 r4"},
{(const void*)f4283, "sown.js:11 r4"},
{(const void*)w4284, "sown.js:11 function"},
{(const void*)w4309, "sown.js:49 function"},
{(const void*)w4345, "roofs.js:89 function"},
{(const void*)f4354, "roofs.js:128 roof5"},
{(const void*)f4400, "borewall.js:11 wx"},
{(const void*)f4415, "borewall.js:41 g"},
{(const void*)w4516, "mend.js:23 function"},
{(const void*)f4517, "mend.js:23 way4"},
{(const void*)f4545, "stakes.js:21 P15"},
{(const void*)f4556, "stop.js:37 beam2"},
{(const void*)f4570, "stop.js:87 r4"},
{(const void*)f4592, "form3.js:68 clear2"},
{(const void*)w4613, "form3.js:102 function"},
{(const void*)w4614, "form3.js:102 function"},
{(const void*)f4655, "form3.js:160 n3"},
{(const void*)f4759, "houses.js:41 land2"},
{(const void*)f4814, "cast.js:47 portrait"},
{(const void*)f4881, "meet.js:109 clocks"}, {(const void*)w4881, "meet.js:109 clocks"},
{(const void*)w5168, "solid.js:81 function"},
{(const void*)w5192, "solid.js:95 function"},
{(const void*)f5209, "solid.js:114 at20"},
{(const void*)w5269, "solid.js:163 function"},
{(const void*)f5318, "pools.js:19 splashes"},
{(const void*)w5339, "rear.js:67 function"},
{(const void*)w5493, "board.js:60 row6"},
{(const void*)w5496, "board.js:63 function"},
{(const void*)w5589, "builder.js:118 function"},
{(const void*)f5622, "builder.js:34 start3"},
{(const void*)w5652, "builder.js:59 function"},
{(const void*)w5684, "story.js:567 function"},
{(const void*)w5750, "careerroad.js:64 function"},
{(const void*)w5872, "career.js:681 function"},
{(const void*)w5888, "career.js:722 function"},
{(const void*)f5927, "career.js:812 x"},
{(const void*)w6148, "shopunder.js:49 function"},
{(const void*)w6265, "shopdrive.js:48 function"},
{(const void*)w6358, "shopshed.js:30 function"},
{(const void*)f6393, "shopshed.js:162 pushed"},
{(const void*)w6505, "shopshed.js:280 function"},
{(const void*)w6580, "shopacts.js:48 function"},
{(const void*)w6832, "main.js:97 function"},
{(const void*)f6898, "main.js:611 frameUp"},
{(const void*)w6967, "flat.js:2 watch"},
{(const void*)w7132, "draw.js:339 draw"},
{(const void*)f7157, "draw.js:380 Y"},
{(const void*)w7216, "dials2.js:138 back"},
{(const void*)w7224, "dials2.js:159 function"},
{(const void*)w7319, "dials2.js:392 max"},
{(const void*)w7350, "swaps.js:8 bodyOf"},
{(const void*)w7355, "swaps.js:420 doomOf"},
{(const void*)w7393, "dials.js:85 lin"},
{(const void*)w7403, "dials.js:95 crackle"},
{(const void*)w7592, "dials.js:428 function"},
{(const void*)w7613, "dials.js:453 function"},
{(const void*)w7752, "clocks.js:231 constructor"},
{(const void*)w7814, "report.js:16 function"},
{(const void*)w7833, "report.js:36 look7"},
{(const void*)w7835, "report.js:37 function"},
{(const void*)w7871, "ready.js:35 draw"},
{(const void*)w7969, "paint.js:82 draw"},
{(const void*)w7989, "paint.js:111 darkRed"},
{(const void*)w8062, "threewheel.js:49 function"},
{(const void*)w8150, "traffic.js:168 vanface"},
{(const void*)w8174, "traffic.js:221 lid"},
{(const void*)w8218, "traffic.js:288 first"},
{(const void*)w8248, "traffic.js:345 trailer"},
{(const void*)w8266, "traffic.js:371 back"},
{(const void*)w8391, "traffic.js:603 nose"},
{(const void*)w8471, "eight.js:20 band2"},
{(const void*)w8557, "bones.js:5 sub"},
{(const void*)w8684, "carart.js:1497 function"},
{(const void*)w8741, "young.js:148 front"},
{(const void*)w8845, "bikes.js:552 bonnet"},
{(const void*)w8866, "street.js:73 front"},
{(const void*)w8877, "street.js:181 front"},
{(const void*)w9098, "cars2.js:372 bonnet"},
{(const void*)w9117, "groupc.js:13 function"},
{(const void*)w9155, "hoods.js:36 draw"},
{(const void*)w9230, "room.js:26 d"},
{(const void*)w9362, "blades.js:31 function"},
{(const void*)w9429, "form.js:43 arcTo"},
{(const void*)w9610, "slabs.js:4 flat3"},
{(const void*)f9694, "pumproofs.js:68 rim4"},
{(const void*)w9837, "alpsview.js:135 woodpile"},
{(const void*)w9860, "alpsview.js:157 maypole"},
{(const void*)w9930, "germanysights.js:106 paddle"},
{(const void*)w9969, "germanyland.js:7 pit"},
{(const void*)w10075, "germanylittles.js:4 warm3"},
{(const void*)w10256, "roadside.js:104 swing"},
{(const void*)w10404, "roadfine.js:56 function"},
{(const void*)w10618, "roadroom.js:62 function"},
{(const void*)f10665, "roadhand.js:98 ok2"},
{(const void*)w10677, "roadhand.js:129 guard"},
{(const void*)w10789, "traffic.js:128 aims"},
{(const void*)w10833, "roadage.js:42 times"},
{(const void*)w10872, "roadage.js:81 function"},
{(const void*)w10919, "roadage.js:150 earth"},
{(const void*)w10946, "roadage.js:176 ageOf"},
{(const void*)w11149, "roadyard.js:21 edge3"},
{(const void*)w11168, "roadyard.js:77 step"},
{(const void*)w11212, "stationroom.js:47 function"},
{(const void*)g11489, "stationplays.js:127 function"}, {(const void*)w11489, "stationplays.js:127 function"},
{(const void*)g11498, "stationplays.js:132 function"}, {(const void*)w11498, "stationplays.js:132 function"},
{(const void*)w11500, "stationmoon.js:7 group5"},
{(const void*)w11709, "stationlife.js:263 can"},
{(const void*)w11777, "roadherd.js:15 constructor"},
{(const void*)w11867, "shopthings.js:1 silencer"},
{(const void*)w11884, "cloudpaint.js:18 read3"},
{(const void*)w11896, "cloudpaint.js:83 cbs"},
{(const void*)w11917, "cloudpaint.js:166 fall"},
{(const void*)w12000, "weather.js:76 turn"},
{(const void*)w12021, "weather.js:145 blows"},
{(const void*)w12076, "wild.js:69 parasol"},
{(const void*)w12138, "weatherview.js:32 begin"},
{(const void*)w12170, "weatherview.js:104 flood"},
{(const void*)f12187, "weatherview.js:153 from4"},
{(const void*)w12281, "shopthings.js:126 function"},
{(const void*)w12326, "shopwrecks.js:77 function"},
{(const void*)w12349, "shopwrecks.js:108 still"},
{(const void*)w12373, "cropforms.js:9 function"},
{(const void*)w12381, "cropforms.js:15 function"},
{(const void*)w12387, "groundwork.js:28 ease1"},
{(const void*)w12451, "light.js:47 function"},
{(const void*)w12452, "light.js:47 function"},
{(const void*)f12496, "roadview.js:67 front7"},
{(const void*)w12500, "roadview.js:81 dyke"},
{(const void*)w12516, "roadview.js:125 at"},
{(const void*)w12541, "roadview.js:153 alike"},
{(const void*)w12829, "alps.js:45 function"},
{(const void*)f12879, "nevadaview.js:34 pad3"},
{(const void*)w12910, "nevadaview.js:162 function"},
{(const void*)w12924, "nevadaview.js:206 planes"},
{(const void*)w12953, "nevadaview.js:254 straight2"},
{(const void*)w13025, "nevadaland.js:6 function"},
{(const void*)w13274, "nevadasights.js:146 function"},
{(const void*)w13309, "nevadalittles.js:19 lying2"},
{(const void*)w13330, "nevadalittles.js:44 lowjets"},
{(const void*)w13339, "nevadalittles.js:60 petroglyphs"},
{(const void*)f13472, "nevadacity.js:48 w"},
{(const void*)w13516, "nevada.js:4 hot"},
{(const void*)w13676, "africalittles.js:65 maizewomen"},
{(const void*)w13688, "africalittles.js:74 craft"},
{(const void*)w13733, "africaview.js:24 kraal"},
{(const void*)w13830, "stalls.js:18 function"},
{(const void*)w13895, "africamarket.js:43 lanterns"},
{(const void*)w13917, "asiaview.js:9 function"},
{(const void*)w13924, "asiaview.js:13 lines"},
{(const void*)f14014, "asiaview.js:249 w"},
{(const void*)w14040, "asiaview.js:317 fleet"},
{(const void*)w14041, "asiaview.js:322 squid"},
{(const void*)w14125, "asiaplaces.js:16 oilpalm"},
{(const void*)w14180, "asiaplaces.js:197 function"},
{(const void*)w14208, "asiaplaces.js:229 teapickers"},
{(const void*)w14239, "africaplaces.js:11 function"},
{(const void*)w14260, "africaplaces.js:124 beachhuts"},
{(const void*)w14347, "africaplaces.js:227 clovemats"},
{(const void*)w14421, "africa.js:193 season"},
{(const void*)f14486, "asiabazaar.js:72 roof6"},
{(const void*)w14519, "asia.js:34 id"},
{(const void*)w14571, "floridaview.js:30 royal"},
{(const void*)f14595, "floridaview.js:137 col"},
{(const void*)w14631, "floridaview.js:184 function"},
{(const void*)w14674, "floridaview.js:237 skater"},
{(const void*)w14703, "floridaview.js:267 airboat"},
{(const void*)w14823, "floridaplaces.js:197 springpool"},
{(const void*)w14955, "floridacity.js:57 day14"},
{(const void*)w15059, "moonplace.js:39 lampOf"},
{(const void*)w15170, "moontown.js:72 flight2"},
{(const void*)w15177, "moontown.js:81 wash"},
{(const void*)w15255, "mooncity.js:123 more"},
{(const void*)w15332, "moonlockview.js:118 PY"},
{(const void*)w15336, "moonlockview.js:118 height"},
{(const void*)w15441, "dreamview.js:111 function"},
{(const void*)w15552, "japankit.js:85 curtain"},
{(const void*)w15585, "japankit.js:121 function"},
{(const void*)w15622, "japantokyo.js:153 function"},
{(const void*)w15649, "japantowns.js:10 komainu"},
{(const void*)w15802, "japanlittles.js:61 function"},
{(const void*)w15818, "japanlittles.js:79 monkwalk"},
{(const void*)w15863, "japanlittles.js:121 netpile"},
{(const void*)w15981, "track.js:24 walk"},
{(const void*)w16215, "rails.js:48 clear"},
{(const void*)w16266, "sites.js:29 disc"},
{(const void*)w16281, "sites.js:50 camper"},
{(const void*)w16368, "sites.js:157 reeds"},
{(const void*)w16375, "sites.js:178 up"},
{(const void*)f16389, "sites.js:214 free4"},
{(const void*)w16430, "alive.js:13 r"},
{(const void*)w16497, "moon.js:8 fogAt"},
{(const void*)f16602, "moon.js:115 u"},
{(const void*)w16851, "lineup.js:30 hold"},
{(const void*)w16874, "loose.js:50 move"},
{(const void*)w16996, "scene.js:144 sheet"},
{(const void*)w17017, "scene.js:181 frost"},
{(const void*)w17020, "scene.js:187 piece"},
{(const void*)w17096, "scene.js:237 function"},
{(const void*)f17127, "scene.js:277 W9"},
{(const void*)w17136, "scene.js:283 function"},
{(const void*)w17173, "scene.js:312 function"},
{(const void*)w17198, "scene.js:356 function"},
{(const void*)w17330, "pen.js:26 line"},
{(const void*)w17359, "solid.js:4 css5"},
{(const void*)w17377, "out.js:6 unit3"},
{(const void*)w17565, "moonview.js:88 rooms"},
{(const void*)w17619, "marks.js:9 feet2"},
{(const void*)w17634, "others.js:42 rolls"},
{(const void*)w17662, "fall.js:18 function"},
{(const void*)w18116, "crash.js:29 lean"},
{(const void*)w18246, "carbook.js:15 has7"},
{(const void*)w18249, "order.js:3 inPlay"},
{(const void*)w18323, "garage.js:61 function"},
{(const void*)w18385, "link.js:22 ready"},
{(const void*)w18386, "link.js:25 hear"},
{(const void*)w18451, "rivals.js:60 lame"},
{(const void*)w18464, "rivals.js:107 aside"},
{(const void*)w18526, "evening.js:53 skyBack"},
{(const void*)w18562, "crowd.js:67 function"},
{(const void*)w18617, "crowd.js:245 function"},
{(const void*)w18773, "surroundlife.js:128 function"},
{(const void*)w18830, "surroundlife.js:188 function"},
{(const void*)w18977, "surround.js:132 function"},
{(const void*)w19008, "surround.js:162 function"},
{(const void*)w19026, "surround.js:166 function"},
{(const void*)w19034, "surround.js:186 at"},
{(const void*)w19053, "surround.js:218 function"},
{(const void*)w19056, "surround.js:222 function"},
{(const void*)w19071, "surround.js:238 murmur"},
{(const void*)g19230, "radio.js:32 load"}, {(const void*)w19230, "radio.js:32 load"},
{(const void*)w19239, "radio.js:46 stop"},
{(const void*)w19258, "announcer.js:31 second"},
{(const void*)w19265, "announcer.js:46 local"},
{(const void*)w19292, "announcer.js:70 function"},
{(const void*)w19297, "announcer.js:74 fits"},
{(const void*)w19333, "announcer.js:104 function"},
{(const void*)w19378, "stage.js:63 floor"},
{(const void*)f19508, "venue.js:126 q2"},
{(const void*)w19582, "board.js:74 three2"},
{(const void*)w19593, "board.js:136 slows"},
{(const void*)w19691, "reins.js:45 take"},
{(const void*)w19751, "tour.js:35 put"},
{(const void*)w20007, "pad.js:63 function"},
{(const void*)w20025, "rumble.js:17 beat3"},
{(const void*)w20060, "fed.js:46 wake"},
{(const void*)w20346, "story.js:432 none"},
{(const void*)w20349, "story.js:435 tease"},
{(const void*)w20501, "career.js:250 shiftPay"},
{(const void*)w20604, "career.js:491 text"},
{(const void*)w20632, "career.js:499 ok"},
{(const void*)f20818, "career.js:829 f3"},
{(const void*)w20871, "career.js:974 function"},
{(const void*)w20876, "career.js:988 function"},
{(const void*)w20890, "career.js:1009 function"},
{(const void*)w20910, "career.js:1015 function"},
{(const void*)w20994, "career.js:1072 levelwear"},
{(const void*)w21141, "shopmarta.js:1 plan"},
{(const void*)w21189, "shopmarta.js:45 function"},
{(const void*)w21190, "shopmarta.js:45 function"},
{(const void*)w21272, "shopollie.js:34 folds"},
{(const void*)w21330, "shopollie.js:110 function"},
{(const void*)w21366, "shopollie.js:178 function"},
{(const void*)w21378, "shopollie.js:181 function"},
{(const void*)w21398, "shopollie.js:186 function"},
{(const void*)w21409, "shopollie.js:191 function"},
{(const void*)w21431, "shophome.js:1 key"},
{(const void*)w21434, "shophome.js:1 state"},
{(const void*)w21442, "shopdrive.js:1 LOW"},
{(const void*)w21457, "shopdrive.js:6 css11"},
{(const void*)w21461, "shopdrive.js:26 light4"},
{(const void*)w21478, "shopdrive.js:63 function"},
{(const void*)w21482, "shopdrive.js:65 function"},
{(const void*)w21560, "shophome.js:95 function"},
{(const void*)w21573, "shophome.js:103 state3"},
{(const void*)w21671, "shopshed.js:58 function"},
{(const void*)w21686, "shopshed.js:81 still"},
{(const void*)w21721, "shopshed.js:113 brought"},
{(const void*)w21807, "shoplife.js:20 at"},
{(const void*)w21836, "shoplife.js:28 function"},
{(const void*)w21840, "shoplife.js:28 function"},
{(const void*)w21864, "shoplife.js:36 at"},
{(const void*)w21978, "shopsound.js:30 function"},
{(const void*)w22034, "shop.js:48 function"},
{(const void*)w22045, "shop.js:57 function"},
{(const void*)f22228, "shopbig.js:57 f3"},
{(const void*)w22237, "shopbig.js:63 at17"},
{(const void*)w22361, "firstplaces.js:155 sign"},
{(const void*)w22365, "firstplaces.js:158 function"},
{(const void*)w22375, "firstevening.js:7 function"},
{(const void*)w22414, "firstevening.js:85 function"},
{(const void*)w22475, "firstevening.js:179 function"},
{(const void*)w22486, "firstevening.js:187 function"},
{(const void*)w22550, "tin.js:109 function"},
{(const void*)w22689, "weekcard.js:114 live"},
{(const void*)w22731, "weekcard.js:143 function"},
{(const void*)w22758, "weekcard.js:157 function"},
{(const void*)w22800, "weekcard.js:186 function"},
{(const void*)w22821, "weekcard.js:203 now"},
{(const void*)w22880, "storyart.js:59 shed3"},
{(const void*)w22901, "storyart.js:76 live"},
{(const void*)w22976, "storyart.js:120 live"},
{(const void*)w23048, "storyart.js:147 function"},
{(const void*)w23250, "storyart.js:248 say"},
{(const void*)w23389, "roadcards.js:61 at18"},
{(const void*)w23470, "careerview.js:12 function"},
{(const void*)w23621, "careerview.js:216 function"},
{(const void*)w23631, "careerview.js:237 function"},
{(const void*)w23705, "main.js:20 function"},
{(const void*)w23731, "main.js:88 function"},
{(const void*)w23743, "main.js:99 mutedHere"},
{(const void*)w23817, "main.js:279 pull"},
{(const void*)w23993, "main.js:430 display"},
{(const void*)w24145, "main.js:552 open"},
{(const void*)w24191, "main.js:592 wheelKey"},
{(const void*)w24239, "main.js:633 function"},
{(const void*)w24315, "main.js:825 function"},
{(const void*)endOf8, nullptr}};
extern const size_t PLACED8 = sizeof PLACES8 / sizeof(Place);
