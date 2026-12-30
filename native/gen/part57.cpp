#include "game.hpp"
// townPieces 9335
Value f39(Value K_7295) { 
const Value t394 = K_7295; needObject(t394); Value X02_7296 = get(t394, NM(117), SITE(292)); Value X12_7297 = get(t394, NM(118), SITE(293)); Value w_7298 = get(t394, NM(119), SITE(294)); Value here3_7299 = get(t394, NM(120), SITE(295)); Value q2_7300 = made(SHAPE(8), {get(get(K_7295, NM(121), SITE(296)), NM(122), SITE(297)), ({ const Value t395 = get(here3_7299, NM(103), SITE(298)); truthy(t395) ? t395 : Value(0.0); }), get(here3_7299, NM(104), SITE(299))});
return (truthy(get(K_7295, NM(124), SITE(303))) ? Value(array()) : ({ const Value t398 = ({ double t396 = (num(X02_7296) - 2.0); Value t397 = add(X12_7297, Value(2.0)); f31(w_7298, Value(t396), t397, get(get(K_7295, NM(121), SITE(300)), NM(123), SITE(301)), q2_7300); }); ({ const Value t399[] = {Value(function(w40, "", 1, {K_7295, w_7298, q2_7300}, 2))}; invoke(t398, NM(16), SITE(302), t399, uint32_t(1)); }); }));
}
// lies 9858
Value f78(Value D9_7542, Value S37_7543, Value o_7544, Value ground5_7545, Value z_7546, Value T4_7547, double m3_7548, Value prof_7549, double near13_7550, double reach7_7551, double k_7552) { Globals& G = *now_; 
Value q2_7553 = ({ const Value t708 = o_7544; Value t707 = get(t708, NM(195), SITE(552)); if (!truthy(t707)) { t707 = Value(object()); set(t708, NM(195), t707, SITE(553)); } t707; }); double high4_7554 = (num(T4_7547) / m3_7548); double ray_7555 = Jhypot(1.0, num(get(D9_7542, NM(183), SITE(554)))); Value es_7556 = ({ const Value t709[] = {Value((num(({ Value t710 = get(S37_7543, NM(188), SITE(555)); add(t710, Value(((num(get(S37_7543, NM(187), SITE(556))) * high4_7554) * ray_7555))); })) * m3_7548))}; call(G.rings_356, undefined, t709, uint32_t(1)); });
if (truthy(({ const Value t724 = ({ const Value t716 = ({ const Value t715 = ({ const Value t714 = ({ const Value t713 = ({ const Value t712 = ({ const Value t711 = get(q2_7553, NM(90), SITE(557)); !truthy(t711) ? t711 : get(G.KEPT_359, NM(101), SITE(558)); }); !truthy(t712) ? t712 : Value(equal(get(q2_7553, NM(196), SITE(559)), es_7556)); }); !truthy(t713) ? t713 : Value(equal(get(q2_7553, NM(190), SITE(560)), prof_7549)); }); !truthy(t714) ? t714 : Value(equal(get(q2_7553, NM(197), SITE(561)), Value(near13_7550))); }); !truthy(t715) ? t715 : Value(equal(get(q2_7553, NM(198), SITE(562)), Value(reach7_7551))); }); !truthy(t716) ? t716 : Value(equal(get(q2_7553, NM(135), SITE(563)), Value(k_7552))); }); !truthy(t724) ? t724 : Value((({ double t723 = (({ double t721 = ({ double t719 = std::fabs(({ Value t717 = get(q2_7553, NM(7), SITE(564)); (num(t717) - num(get(D9_7542, NM(7), SITE(565)))); })); (t719 + std::fabs(({ Value t718 = get(q2_7553, NM(108), SITE(566)); (num(t718) - num(get(D9_7542, NM(108), SITE(567)))); }))); }); (t721 + (std::fabs(({ Value t720 = get(q2_7553, NM(187), SITE(568)); (num(t720) - num(get(S37_7543, NM(187), SITE(569)))); })) * ray_7555)); }) * num(T4_7547)); (t723 + (std::fabs(({ Value t722 = get(q2_7553, NM(188), SITE(570)); (num(t722) - num(get(S37_7543, NM(188), SITE(571)))); })) * m3_7548)); }) < 0.06)); }))) {
return get(q2_7553, NM(90), SITE(572));
}
Value R3_7557 = ({ const Value t725 = es_7556; ({ const Value t726[] = {Value(function(w79, "", 1, {D9_7542, ground5_7545, o_7544, z_7546, Value(high4_7554), prof_7549, Value(near13_7550), Value(reach7_7551), q2_7553, Value(k_7552), S37_7543}, 2))}; invoke(t725, NM(16), SITE(573), t726, uint32_t(1)); }); });
double end_7558 = 1000000000.0;
for (Walk t727(R3_7557); t727.next();) { Value l_7560 = t727.now();
(void)(end_7558 = ({ double t728 = end_7558; Jmin(t728, num(get(l_7560, NM(75), SITE(574)))); }));
}
(void)({ const Value t729 = es_7556; set(q2_7553, NM(196), t729, SITE(575)); t729; });
(void)({ const Value t730 = prof_7549; set(q2_7553, NM(190), t730, SITE(576)); t730; });
(void)({ const double t731 = near13_7550; set(q2_7553, NM(197), Value(t731), SITE(577)); t731; });
(void)({ const double t732 = reach7_7551; set(q2_7553, NM(198), Value(t732), SITE(578)); t732; });
(void)({ const double t733 = k_7552; set(q2_7553, NM(135), Value(t733), SITE(579)); t733; });
(void)({ const Value t734 = get(D9_7542, NM(7), SITE(580)); set(q2_7553, NM(7), t734, SITE(581)); t734; });
(void)({ const Value t735 = get(D9_7542, NM(108), SITE(582)); set(q2_7553, NM(108), t735, SITE(583)); t735; });
(void)({ const Value t736 = get(S37_7543, NM(187), SITE(584)); set(q2_7553, NM(187), t736, SITE(585)); t736; });
(void)({ const Value t737 = get(S37_7543, NM(188), SITE(586)); set(q2_7553, NM(188), t737, SITE(587)); t737; });
return ({ const Value t738 = made(SHAPE(16), {R3_7557, Value(end_7558)}); set(q2_7553, NM(90), t738, SITE(588)); t738; });
}
// arc 10307
Value w116(const Call& c) { (void)c; Value self = c.self;  Box* NEW_7798 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_7788 = c.fn->held_()[1];  Value x_7857 = c[0]; Value y_7858 = c[1]; Value r_7859 = c[2]; Value a2_7860 = c[3]; Value b_7861 = c[4]; Value q2_7862 = c[5]; 
(void)({ const Value t1123 = get(get(NEW_7798->v, NM(160), SITE(749)), NM(101), SITE(750)); ({ const Value t1124[] = {self, x_7857, y_7858, r_7859, r_7859, Value(0.0), a2_7860, b_7861, q2_7862}; invoke(t1123, NM(226), SITE(751), t1124, uint32_t(9)); }); });
(void)({ const Value t1125 = get(own8_7788, NM(175), SITE(752)); ({ const Value t1126[] = {self, x_7857, y_7858, r_7859, a2_7860, b_7861, q2_7862}; invoke(t1125, NM(226), SITE(753), t1126, uint32_t(7)); }); });
return undefined;
}
// function 11498
Value w185(const Call& c) { Globals& G = *now_; (void)c;   const Value wide4_8465 = c.fn->held_()[0]; const Value b_8401 = c.fn->held_()[1]; const Value c2_8402 = c.fn->held_()[2]; const Value PX_8406 = c.fn->held_()[3]; const Value PY_8407 = c.fn->held_()[4]; const Value H6_8423 = c.fn->held_()[5];  Value p_8466 = c[0]; Value i_8467 = c[1]; 
double e_8468 = (num(wide4_8465) * (0.7 + (0.5 * num(({ const Value t2249[] = {get(b_8401, NM(110), SITE(1502)), Value(3121.0), Value((num(element(p_8466, 4.0)) / 40.0))}; call(G.noise_225, undefined, t2249, uint32_t(3)); }))))); double q2_8469 = (num(element(p_8466, 6.0)) * (1.0 + (e_8468 * 1.6)));
(void)({ const Value t2250 = c2_8402; const Value t2251 = element(t2250, (truthy(i_8467) ? TX(102) : TX(103))); ({ const Value t2252[] = {({ const Value t2253[] = {element(p_8466, 4.0), Value(q2_8469)}; call(PX_8406, undefined, t2253, uint32_t(2)); }), ({ const Value t2254[] = {add(H6_8423, Value(0.3)), Value(q2_8469)}; call(PY_8407, undefined, t2254, uint32_t(2)); })}; call(t2251, t2250, t2252, uint32_t(2)); }); });
return undefined;
}
// function 12062
Value w198(const Call& c) { (void)c;     Value p_8595 = c[0]; 
return element(p_8595, 4.0);
}
// long5 16869
Value f278(double a2_9227, double w2_9228, double H6_9229, double R3_9230, Value wall4_9231, Value roof4_9232, double hip_9233, Value walls2_9212, Value dim12_9206, Value css12_9199, Value mixc16_9200, Value K_9193, Value o_9197, Value L3_9201, Value c2_9198, Value X_9208, Value Yb_9209, Value x_9194, Value m3_9196, Value y_9195) { if (missing(hip_9233)) hip_9233 = 0.0; 
(void)({ const Value t3877 = walls2_9212; ({ const Value t3878[] = {listed({Value(a2_9227), Value(w2_9228), Value(H6_9229), Value(0.0)})}; invoke(t3877, NM(2), SITE(2450), t3878, uint32_t(1)); }); });
(void)({ Value t3879 = listed({listed({Value(a2_9227), Value(0.0)}), listed({Value(a2_9227), Value(H6_9229)}), listed({Value((a2_9227 + w2_9228)), Value(H6_9229)}), listed({Value((a2_9227 + w2_9228)), Value(0.0)})}); f277(t3879, f273(wall4_9231, css12_9199, mixc16_9200, K_9193, o_9197, L3_9201), c2_9198, X_9208, Yb_9209, x_9194, m3_9196, y_9195); });
(void)({ Value t3880 = listed({listed({Value((a2_9227 - 0.5)), Value((H6_9229 - 0.2))}), listed({Value((a2_9227 + hip_9233)), Value((H6_9229 + R3_9230))}), listed({Value(((a2_9227 + w2_9228) - hip_9233)), Value((H6_9229 + R3_9230))}), listed({Value(((a2_9227 + w2_9228) + 0.5)), Value((H6_9229 - 0.2))})}); f277(t3880, f274(roof4_9232, K_9193, dim12_9206, css12_9199, mixc16_9200, o_9197, L3_9201), c2_9198, X_9208, Yb_9209, x_9194, m3_9196, y_9195); });
return undefined;
}
// pressure 19533
double f429(Value h4_9995) { 
return (101325.0 * Jpow((1.0 - ((0.0065 * num(h4_9995)) / 288.15)), 5.25588));
}
// at14 24774
double f522(double u_10789, Value e_10764, Value f3_10765, Value Z6_10763) { 
return ({ double t7063 = (num(e_10764) * num(f3_10765)); (t7063 * ({ double t7062 = (1.0 / num(add(Z6_10763, Value(u_10789)))); (t7062 - (1.0 / num(Z6_10763))); })); });
}
// bone0 25155
Value f536(Value p_10894, double T4_10895, Value col_10896, Value c2_10808, double w_10815) { Globals& G = *now_; 
(void)({ const Value t7348 = c2_10808; invoke(t7348, NM(159), SITE(4992), nullptr, uint32_t(0)); });
(void)({ const Value t7349 = p_10894; ({ const Value t7350[] = {Value(function(w537, "", 2, {c2_10808}, 2))}; invoke(t7349, NM(21), SITE(4993), t7350, uint32_t(1)); }); });
(void)({ const Value t7351 = col_10896; set(c2_10808, NM(158), t7351, SITE(4994)); t7351; });
(void)({ const Value t7353 = ({ const Value t7352[] = {Value(T4_10895), Value((0.8 * w_10815))}; call(G.max2_847, undefined, t7352, uint32_t(2)); }); set(c2_10808, NM(162), t7353, SITE(4995)); t7353; });
(void)({ const Value t7354 = c2_10808; invoke(t7354, NM(163), SITE(4996), nullptr, uint32_t(0)); });
return undefined;
}
// pretzel 25639
Value w570(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_10976 = c.fn->held_()[0]; const Value c2_10973 = c.fn->held_()[1]; const Value x_10984 = c.fn->held_()[2]; const Value y_10985 = c.fn->held_()[3];   
(void)({ const Value t7820 = ({ const Value t7819[] = {TX(353)}; call(tint4_10976, undefined, t7819, uint32_t(1)); }); set(c2_10973, NM(158), t7820, SITE(5311)); t7820; });
(void)({ const double t7821 = 0.035; set(c2_10973, NM(162), Value(t7821), SITE(5312)); t7821; });
(void)({ const Value t7822 = c2_10973; invoke(t7822, NM(159), SITE(5313), nullptr, uint32_t(0)); });
(void)({ const Value t7823 = c2_10973; ({ const Value t7824[] = {add(x_10984, Value(0.03)), add(y_10985, Value(0.08)), Value(0.06), Value(0.0), Value(G.TAU15_843)}; invoke(t7823, NM(175), SITE(5314), t7824, uint32_t(5)); }); });
(void)({ const Value t7825 = c2_10973; ({ const Value t7826[] = {Value((num(x_10984) - 0.02)), add(y_10985, Value(0.03))}; invoke(t7825, NM(166), SITE(5315), t7826, uint32_t(2)); }); });
(void)({ const Value t7827 = c2_10973; ({ const Value t7828[] = {add(x_10984, Value(0.08)), add(y_10985, Value(0.1))}; invoke(t7827, NM(165), SITE(5316), t7828, uint32_t(2)); }); });
(void)({ const Value t7829 = c2_10973; invoke(t7829, NM(163), SITE(5317), nullptr, uint32_t(0)); });
return undefined;
}
// pistol 25731
Value w595(const Call& c) { (void)c;   const Value x_10984 = c.fn->held_()[0]; const Value y_10985 = c.fn->held_()[1]; const Value tint4_10976 = c.fn->held_()[2]; const Value line8_10977 = c.fn->held_()[3]; const Value c2_10973 = c.fn->held_()[4]; const Value w_10974 = c.fn->held_()[5];   
(void)({ Value t7928 = listed({listed({x_10984, Value((num(y_10985) - 0.05))}), listed({add(x_10984, Value(0.01)), add(y_10985, Value(0.02))}), listed({add(x_10984, Value(0.17)), add(y_10985, Value(0.03))})}); f556(t7928, 0.045, ({ const Value t7927[] = {TX(376)}; call(tint4_10976, undefined, t7927, uint32_t(1)); }), line8_10977, c2_10973, w_10974); });
return undefined;
}
// spraygun 25864
Value w630(const Call& c) { (void)c;   const Value x_10984 = c.fn->held_()[0]; const Value y_10985 = c.fn->held_()[1]; const Value tint4_10976 = c.fn->held_()[2]; const Value area5_10979 = c.fn->held_()[3]; const Value it_10986 = c.fn->held_()[4]; const Value line8_10977 = c.fn->held_()[5]; const Value c2_10973 = c.fn->held_()[6]; const Value w_10974 = c.fn->held_()[7];   
(void)({ Value t8084 = listed({listed({Value((num(x_10984) - 0.02)), Value((num(y_10985) - 0.09))}), listed({add(x_10984, Value(0.015)), add(y_10985, Value(0.015))})}); f556(t8084, 0.034, ({ const Value t8083[] = {TX(397)}; call(tint4_10976, undefined, t8083, uint32_t(1)); }), line8_10977, c2_10973, w_10974); });
(void)({ double t8086 = (num(x_10984) - 0.035); Value t8087 = add(y_10985, Value(0.005)); f555(Value(t8086), t8087, 0.125, 0.034, ({ const Value t8085[] = {TX(395)}; call(tint4_10976, undefined, t8085, uint32_t(1)); }), undefined, area5_10979); });
(void)({ Value t8089 = listed({listed({add(x_10984, Value(0.09)), add(y_10985, Value(0.022))}), listed({add(x_10984, Value(0.115)), add(y_10985, Value(0.022))})}); f556(t8089, 0.046, ({ const Value t8088[] = {TX(418)}; call(tint4_10976, undefined, t8088, uint32_t(1)); }), line8_10977, c2_10973, w_10974); });
(void)({ Value t8091 = listed({listed({add(x_10984, Value(0.045)), add(y_10985, Value(0.035))}), listed({add(x_10984, Value(0.045)), add(y_10985, Value(0.06))})}); f556(t8091, 0.022, ({ const Value t8090[] = {TX(397)}; call(tint4_10976, undefined, t8090, uint32_t(1)); }), line8_10977, c2_10973, w_10974); });
(void)({ const Value t8092[] = {listed({listed({add(x_10984, Value(0.02)), add(y_10985, Value(0.058))}), listed({add(x_10984, Value(0.07)), add(y_10985, Value(0.058))}), listed({add(x_10984, Value(0.095)), add(y_10985, Value(0.1))}), listed({add(x_10984, Value(0.095)), add(y_10985, Value(0.17))}), listed({Value((num(x_10984) - 0.005)), add(y_10985, Value(0.17))}), listed({Value((num(x_10984) - 0.005)), add(y_10985, Value(0.1))})}), it_10986}; call(area5_10979, undefined, t8092, uint32_t(2)); });
(void)({ double t8094 = (num(x_10984) - 0.01); Value t8095 = add(y_10985, Value(0.165)); f555(Value(t8094), t8095, 0.11, 0.016, ({ const Value t8093[] = {TX(75)}; call(tint4_10976, undefined, t8093, uint32_t(1)); }), Value(false), area5_10979); });
return undefined;
}
// function 31705
Value w948(const Call& c) { (void)c;   const Value L3_12959 = c.fn->held_()[0];  Value a2_12964 = c[0]; Value i_12965 = c[1]; 
return ({ const Value t14580 = element(element(L3_12959, i_12965), 0.0); set(a2_12964, NM(57), t14580, SITE(9260)); t14580; });
}
// function 31731
static Sleeper g957(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12976 = c[0]; 
Value o_12977 = ({ const Value t14611 = S37_12976; ({ const Value t14612[] = {TX(759), TX(12)}; invoke(t14611, NM(918), SITE(9283), t14612, uint32_t(2)); }); }); Value h4_12978 = ({ const Value t14613 = S37_12976; ({ const Value t14614[] = {TX(977), o_12977, made(SHAPE(195), {({ const Value t14615 = S37_12976; ({ const Value t14616[] = {TX(978), TX(979), TX(980)}; invoke(t14615, NM(917), SITE(9284), t14616, uint32_t(3)); }); }), TX(981)})}; invoke(t14613, NM(919), SITE(9285), t14614, uint32_t(3)); }); });
(void)({ const double t14617 = (-1.6); set(h4_12978, NM(936), Value(t14617), SITE(9286)); t14617; });
(void)(co_await Each{({ const Value t14618 = o_12977; ({ const Value t14619[] = {add(get(S37_12976, NM(7), SITE(9287)), Value(1.8)), get(S37_12976, NM(108), SITE(9288)), made(SHAPE(181), {Value(1.0)})}; invoke(t14618, NM(916), SITE(9289), t14619, uint32_t(3)); }); })});
(void)({ const double t14620 = (-1.0); set(o_12977, NM(114), Value(t14620), SITE(9290)); t14620; });
Value b_12979 = ({ const Value t14621 = S37_12976; ({ const Value t14622[] = {TX(982), add(get(S37_12976, NM(7), SITE(9291)), Value(0.9)), Value((num(get(S37_12976, NM(108), SITE(9292))) - 0.05))}; invoke(t14621, NM(925), SITE(9293), t14622, uint32_t(3)); }); });
(void)({ const Value t14623 = S37_12976; ({ const Value t14624[] = {TX(983), Value((-22.0)), b_12979}; invoke(t14623, NM(900), SITE(9294), t14624, uint32_t(3)); }); });
(void)({ const bool t14625 = true; set(h4_12978, NM(921), Value(t14625), SITE(9295)); t14625; });
(void)(co_await Each{({ const Value t14626 = h4_12978; ({ const Value t14627[] = {Value((num(get(S37_12976, NM(7), SITE(9296))) - 0.35)), Value((num(get(S37_12976, NM(108), SITE(9297))) - 0.08)), made(SHAPE(181), {Value(0.7)})}; invoke(t14626, NM(916), SITE(9298), t14627, uint32_t(3)); }); })});
(void)({ const double t14628 = 1.0; set(h4_12978, NM(114), Value(t14628), SITE(9299)); t14628; });
(void)({ const double t14629 = 1.0; set(h4_12978, NM(758), Value(t14629), SITE(9300)); t14629; });
(void)(co_await Each{({ const Value t14630 = o_12977; ({ const Value t14631[] = {TX(762), ({ const Value t14632 = S37_12976; ({ const Value t14633[] = {Value(8.0), Value(14.0)}; invoke(t14632, NM(115), SITE(9301), t14633, uint32_t(2)); }); })}; invoke(t14630, NM(920), SITE(9302), t14631, uint32_t(2)); }); })});
if (truthy(({ const Value t14634 = S37_12976; ({ const Value t14635[] = {Value(0.6)}; invoke(t14634, NM(221), SITE(9303), t14635, uint32_t(1)); }); }))) {
(void)({ const Value t14636 = S37_12976; ({ const Value t14637[] = {TX(977), Value((-14.0)), h4_12978}; invoke(t14636, NM(900), SITE(9304), t14637, uint32_t(3)); }); });
}
(void)({ const double t14638 = 0.0; set(h4_12978, NM(758), Value(t14638), SITE(9305)); t14638; });
if (truthy(({ const Value t14639 = S37_12976; ({ const Value t14640[] = {Value(0.5)}; invoke(t14639, NM(221), SITE(9306), t14640, uint32_t(1)); }); }))) {
{
Value p_12980 = ({ const Value t14641 = S37_12976; ({ const Value t14642[] = {TX(28), Value((num(get(h4_12978, NM(7), SITE(9307))) - 1.0)), get(S37_12976, NM(108), SITE(9308)), Value(160.0), made(SHAPE(196), {Value(2.2)})}; invoke(t14641, NM(931), SITE(9309), t14642, uint32_t(5)); }); });
(void)({ p_12980; undefined; });
(void)({ const Value t14643 = S37_12976; ({ const Value t14644[] = {TX(984), Value((-26.0)), h4_12978}; invoke(t14643, NM(900), SITE(9310), t14644, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14645 = o_12977; ({ const Value t14646[] = {TX(792), Value(2.0)}; invoke(t14645, NM(920), SITE(9311), t14646, uint32_t(2)); }); })});
}
}
(void)({ const bool t14647 = true; set(b_12979, NM(926), Value(t14647), SITE(9312)); t14647; });
(void)({ const bool t14648 = false; set(h4_12978, NM(921), Value(t14648), SITE(9313)); t14648; });
(void)(co_await Each{({ const Value t14649 = o_12977; ({ const Value t14650[] = {Value(1.0), made(SHAPE(181), {Value(1.0)})}; invoke(t14649, NM(922), SITE(9314), t14650, uint32_t(2)); }); })});
co_return undefined;
}
Value w957(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g957(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32014
static Sleeper g996(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13062 = c[0]; 
Value a2_13063 = ({ const Value t15196 = S37_13062; ({ const Value t15197[] = {({ Obj* t15198 = object(5); copyInto(t15198, ({ const Value t15199 = S37_13062; ({ const Value t15200[] = {TX(39)}; invoke(t15199, NM(907), SITE(9686), t15200, uint32_t(1)); }); })); t15198->put(NM(143), Value(2.0)); t15198->put(NM(144), TX(1017)); t15198->put(NM(139), Value(2.0)); t15198->put(NM(57), ({ 0.0; undefined; })); Value{t15198}; }), TX(12)}; invoke(t15196, NM(918), SITE(9687), t15197, uint32_t(2)); }); });
(void)({ const Value t15201 = listed({TX(1018), Value((-0.06)), Value(1.42), TX(829)}); set(a2_13063, NM(101), t15201, SITE(9688)); t15201; });
(void)(co_await Each{({ const Value t15202 = a2_13063; ({ const Value t15203[] = {get(S37_13062, NM(7), SITE(9689)), get(S37_13062, NM(108), SITE(9690))}; invoke(t15202, NM(916), SITE(9691), t15203, uint32_t(2)); }); })});
(void)({ const Value t15204 = S37_13062; ({ const Value t15205[] = {TX(1019), Value((-12.0)), a2_13063}; invoke(t15204, NM(900), SITE(9692), t15205, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15206 = a2_13063; ({ const Value t15207[] = {TX(731), Value(2.5)}; invoke(t15206, NM(920), SITE(9693), t15207, uint32_t(2)); }); })});
Value k_13064 = ({ const Value t15208 = S37_13062; ({ const Value t15209[] = {TX(944), TX(9)}; invoke(t15208, NM(918), SITE(9694), t15209, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15210 = k_13064; ({ const Value t15211[] = {add(get(S37_13062, NM(7), SITE(9695)), Value(1.0)), get(S37_13062, NM(108), SITE(9696))}; invoke(t15210, NM(916), SITE(9697), t15211, uint32_t(2)); }); })});
(void)({ const double t15212 = 1.0; set(a2_13063, NM(114), Value(t15212), SITE(9698)); t15212; });
(void)(co_await Each{({ const Value t15213 = k_13064; ({ const Value t15214[] = {TX(470), Value(2.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t15213, NM(920), SITE(9699), t15214, uint32_t(3)); }); })});
(void)({ const Value t15215 = S37_13062; ({ const Value t15216[] = {TX(1019), Value((-12.0)), a2_13063}; invoke(t15215, NM(900), SITE(9700), t15216, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15217 = S37_13062; ({ const Value t15218[] = {({ const Value t15219 = k_13064; ({ const Value t15220[] = {TX(950), Value(2.5)}; invoke(t15219, NM(920), SITE(9701), t15220, uint32_t(2)); }); }), ({ const Value t15221 = a2_13063; ({ const Value t15222[] = {TX(919), Value(2.5), made(SHAPE(104), {TX(676)})}; invoke(t15221, NM(920), SITE(9702), t15222, uint32_t(3)); }); })}; invoke(t15217, NM(270), SITE(9703), t15218, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15223 = S37_13062; ({ const Value t15224[] = {({ const Value t15225 = a2_13063; ({ const Value t15226[] = {Value((-1.0))}; invoke(t15225, NM(922), SITE(9704), t15226, uint32_t(1)); }); }), ({ const Value t15227 = k_13064; ({ const Value t15228[] = {Value(1.0)}; invoke(t15227, NM(922), SITE(9705), t15228, uint32_t(1)); }); })}; invoke(t15223, NM(270), SITE(9706), t15224, uint32_t(2)); }); })});
co_return undefined;
}
Value w996(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g996(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32074
Value w1004(const Call& c) { (void)c;     Value S38_13079 = c[0]; 
return ({ Obj* t15334 = object(12); copyInto(t15334, ({ const Value t15335 = S38_13079; ({ const Value t15336[] = {TX(672)}; invoke(t15335, NM(907), SITE(9792), t15336, uint32_t(1)); }); })); t15334->put(NM(130), TX(1026)); t15334->put(NM(131), TX(1026)); t15334->put(NM(138), Value(1.0)); t15334->put(NM(663), Value(1.0)); t15334->put(NM(143), Value(0.0)); t15334->put(NM(139), Value(0.0)); t15334->put(NM(142), Value(0.0)); t15334->put(NM(140), Value(0.0)); t15334->put(NM(141), Value(0.0)); t15334->put(NM(664), Value(0.0)); t15334->put(NM(134), TX(1027)); Value{t15334}; });
}
// function 32082
Value w1007(const Call& c) { (void)c;     Value a2_13083 = c[0]; 
return ({ const Value t15340 = a2_13083; ({ const Value t15341[] = {TX(908), Value(3.0)}; invoke(t15340, NM(920), SITE(9797), t15341, uint32_t(2)); }); });
}
// function 32234
static Sleeper g1038(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_13146 = c.fn->held_()[0]; const Value S37_13140 = c.fn->held_()[1];  
(void)({ const double t15686 = 1.0; set(d_13146, NM(758), Value(t15686), SITE(10037)); t15686; });
(void)(co_await Each{({ const Value t15687 = S37_13140; ({ const Value t15688[] = {({ const Value t15689 = S37_13140; ({ const Value t15690[] = {Value(3.0), Value(5.0)}; invoke(t15689, NM(115), SITE(10038), t15690, uint32_t(2)); }); })}; invoke(t15687, NM(854), SITE(10039), t15688, uint32_t(1)); }); })});
(void)({ const double t15691 = 0.0; set(d_13146, NM(758), Value(t15691), SITE(10040)); t15691; });
co_return undefined;
}
Value w1038(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1038(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33784
Value w1234(const Call& c) { (void)c;     Value q2_13574 = c[0]; 
return ({ const Value t19081 = q2_13574; ({ const Value t19082[] = {TX(762), Value(3.0)}; invoke(t19081, NM(920), SITE(12359), t19082, uint32_t(2)); }); });
}
// function 34358
static Sleeper g1303(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13762 = c[0]; 
Value a2_13763 = ({ const Value t20183 = S37_13762; ({ const Value t20184[] = {({ const Value t20185 = S37_13762; ({ const Value t20186[] = {TX(39), TX(671), TX(672)}; invoke(t20185, NM(917), SITE(13039), t20186, uint32_t(3)); }); }), ({ const Value t20187 = S37_13762; ({ const Value t20188[] = {TX(12), TX(9)}; invoke(t20187, NM(917), SITE(13040), t20188, uint32_t(2)); }); })}; invoke(t20183, NM(918), SITE(13041), t20184, uint32_t(2)); }); });
(void)({ const double t20189 = 2.0; set(a2_13763, NM(143), Value(t20189), SITE(13042)); t20189; });
(void)({ const Value t20190 = TX(1230); set(a2_13763, NM(144), t20190, SITE(13043)); t20190; });
(void)({ const Value t20191 = TX(1231); set(a2_13763, NM(130), t20191, SITE(13044)); t20191; });
(void)(co_await Each{({ const Value t20192 = a2_13763; ({ const Value t20193[] = {get(S37_13762, NM(7), SITE(13045)), get(S37_13762, NM(108), SITE(13046)), made(SHAPE(181), {Value(0.7)})}; invoke(t20192, NM(916), SITE(13047), t20193, uint32_t(3)); }); })});
{ double i_13765 = 0.0;
for (; (i_13765 < 4.0); (i_13765 = (i_13765 + 1.0))) {
{
(void)(co_await Each{({ const Value t20195 = a2_13763; ({ const Value t20196[] = {TX(960), ({ const Value t20197 = S37_13762; ({ const Value t20198[] = {Value(5.0), Value(10.0)}; invoke(t20197, NM(115), SITE(13048), t20198, uint32_t(2)); }); }), made(SHAPE(183), {Value((truthy(({ const Value t20199 = S37_13762; ({ const Value t20200[] = {Value(0.5)}; invoke(t20199, NM(221), SITE(13049), t20200, uint32_t(1)); }); })) ? 1.0 : (-1.0)))})}; invoke(t20195, NM(920), SITE(13050), t20196, uint32_t(3)); }); })});
if (truthy(({ const Value t20201 = S37_13762; ({ const Value t20202[] = {Value(0.5)}; invoke(t20201, NM(221), SITE(13051), t20202, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20203 = a2_13763; ({ const Value t20204[] = {TX(920), Value(4.0), made(SHAPE(104), {TX(1211)})}; invoke(t20203, NM(920), SITE(13052), t20204, uint32_t(3)); }); })});
}
}
} }
Value b_13764 = ({ const Value t20205 = S37_13762; ({ const Value t20206[] = {TX(944), TX(12)}; invoke(t20205, NM(918), SITE(13053), t20206, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20207 = b_13764; ({ const Value t20208[] = {Value((num(get(S37_13762, NM(7), SITE(13054))) - 1.0)), get(S37_13762, NM(108), SITE(13055)), made(SHAPE(191), {Value(true)})}; invoke(t20207, NM(916), SITE(13056), t20208, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20209 = S37_13762; ({ const Value t20210[] = {({ const Value t20211 = a2_13763; ({ const Value t20212[] = {TX(470), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t20211, NM(920), SITE(13057), t20212, uint32_t(3)); }); }), ({ const Value t20213 = b_13764; ({ const Value t20214[] = {TX(470), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t20213, NM(920), SITE(13058), t20214, uint32_t(3)); }); })}; invoke(t20209, NM(270), SITE(13059), t20210, uint32_t(2)); }); })});
(void)({ const Value t20215 = S37_13762; ({ const Value t20216[] = {({ const Value t20217 = b_13764; ({ const Value t20218[] = {Value((-1.0))}; invoke(t20217, NM(922), SITE(13060), t20218, uint32_t(1)); }); })}; invoke(t20215, NM(317), SITE(13061), t20216, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20219 = a2_13763; ({ const Value t20220[] = {Value(0.0), made(SHAPE(181), {Value(0.7)})}; invoke(t20219, NM(922), SITE(13062), t20220, uint32_t(2)); }); })});
co_return undefined;
}
Value w1303(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1303(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34451
Value w1308(const Call& c) { (void)c;   const Value S37_13784 = c.fn->held_()[0];  Value __13788 = c[0]; Value i_13789 = c[1]; 
Value a2_13790 = ({ const Value t20417 = S37_13784; ({ const Value t20418[] = {({ const Value t20419 = S37_13784; ({ const Value t20420[] = {TX(39), TX(671), TX(886), TX(672)}; invoke(t20419, NM(917), SITE(13202), t20420, uint32_t(4)); }); }), TX(12)}; invoke(t20417, NM(918), SITE(13203), t20418, uint32_t(2)); }); });
(void)({ const Value t20421 = a2_13790; const Value t20423 = get(t20421, NM(7), SITE(13204)); const double t20424 = (num(t20423) - (num(i_13789) * 0.8)); set(t20421, NM(7), Value(t20424), SITE(13205)); t20424; });
(void)({ const Value t20425 = TX(1234); set(a2_13790, NM(130), t20425, SITE(13206)); t20425; });
(void)({ const double t20427 = ({ double t20426 = (num(get(S37_13784, NM(7), SITE(13207))) - 1.8); (t20426 + (num(i_13789) * 0.85)); }); set(a2_13790, NM(504), Value(t20427), SITE(13208)); t20427; });
return a2_13790;
}
// function 36653
Value w1444(const Call& c) { (void)c;     Value a2_14211 = c[0]; 
return ({ const Value t22975 = a2_14211; ({ const Value t22976[] = {Value(1.0)}; invoke(t22975, NM(922), SITE(14850), t22976, uint32_t(1)); }); });
}
// function 36688
Value w1450(const Call& c) { (void)c;   const Value S37_14223 = c.fn->held_()[0];  Value a2_14231 = c[0]; 
return ({ const Value t23065 = a2_14231; ({ const Value t23066[] = {({ const Value t23067 = S37_14223; ({ const Value t23068[] = {TX(686), TX(731), TX(730)}; invoke(t23067, NM(917), SITE(14908), t23068, uint32_t(3)); }); }), Value(2.6)}; invoke(t23065, NM(920), SITE(14909), t23066, uint32_t(2)); }); });
}
// one8 48336
Value f1735(Value q2_16754, Value n3_16755, Value z_16721, Value f3_16614, Value dz_16615, Value r_16716, double id_16740, double seed2_16741, Value stay_16628, Value X_16738, double m3_16722, Value carX_16621, double at14_16735, double dr_16726, Value s2_16616, double come_16739, Value yh_16613, Value box10_16610, double soon2_16633, Value right_16611, Value here3_16619, double clear2_16626, Value L3_16609, Value H6_16622, Value K_16607, Value cx_16624, Value rain2_16627, Box* SPOT2_16642, Box* drawn2_16637, Value time_16618, Value c2_16608) { 
Value Z6_16756 = add(z_16721, element(q2_16754, 2.0)); double M7_16757 = (num(f3_16614) / num(add(Z6_16756, dz_16615)));
(void)({ Value t28840 = element(q2_16754, 0.0); double t28841 = (id_16740 + (num(add(n3_16755, Value(1.0))) * 100000000.0)); double t28842 = (seed2_16741 + (17.0 * num(add(n3_16755, Value(1.0))))); Value t28843 = (truthy(stay_16628) ? add(X_16738, Value((num(element(q2_16754, 1.0)) * m3_16722))) : add(carX_16621, Value((((num(add(Value(at14_16735), element(q2_16754, 1.0))) - dr_16726) - num(s2_16616)) * M7_16757)))); Value t28844 = element(q2_16754, 3.0); Value t28845 = element(q2_16754, 4.0); Value t28846 = element(q2_16754, 5.0); f1732(r_16716, t28840, t28841, t28842, Z6_16756, M7_16757, t28843, t28844, t28845, t28846, come_16739, Value(({ Value t28839 = element(q2_16754, 6.0); (num(t28839) * num(get(r_16716, NM(1195), SITE(18829)))); })), undefined, undefined, undefined, f3_16614, yh_16613, dz_16615, box10_16610, soon2_16633, right_16611, here3_16619, clear2_16626, L3_16609, H6_16622, K_16607, cx_16624, stay_16628, rain2_16627, carX_16621, SPOT2_16642, drawn2_16637, time_16618, c2_16608); });
return undefined;
}
// weatherOn 50166
Value f1766(Value world_16994, Value here3_16995, Value L3_16996, Value time_16997, Value s2_16998) { Globals& G = *now_; 
Value W8_16999 = get(world_16994, NM(410), SITE(19084));
if ((!truthy(get(world_16994, NM(490), SITE(19085))) || !truthy(({ Value t29175; t29175 = ({ const Value t29176 = W8_16999; if (t29176.none()) goto L29174; get(t29176, NM(1269), SITE(19086)); }); L29174: t29175; })))) {
return null;
}
Value q2_17000 = ({ const Value t29177 = G.views_1481; ({ const Value t29178[] = {world_16994}; invoke(t29177, NM(176), SITE(19087), t29178, uint32_t(1)); }); });
if (!truthy(q2_17000)) {
(void)({ const Value t29179 = G.views_1481; ({ const Value t29180[] = {world_16994, (q2_17000 = ({ const Value t29181[] = {world_16994}; construct(G.View_1484, t29181, uint32_t(1)); }))}; invoke(t29179, NM(179), SITE(19088), t29180, uint32_t(2)); }); });
}
(void)({ const Value t29182 = q2_17000; ({ const Value t29183[] = {here3_16995, L3_16996, time_16997, s2_16998}; invoke(t29182, NM(1186), SITE(19089), t29183, uint32_t(4)); }); });
return q2_17000;
}
// plane 52148
Value f1786(Value p_17105, Value s2_17106) { Globals& G = *now_; if (missing(s2_17106)) s2_17106 = Value(object()); 
(void)({ const Value t29552 = p_17105; ({ const Value t29553[] = {Value((-3.0)), Value(4.2), Value(0.5)}; invoke(t29552, NM(315), SITE(19257), t29553, uint32_t(3)); }); });
(void)({ const Value t29554 = p_17105; ({ const Value t29555[] = {listed({listed({Value((-1.0)), Value(1.42)}), listed({Value((-2.35)), Value(1.5)}), listed({Value((-5.0)), Value(1.38)}), listed({Value((-8.4)), Value(1.05)}), listed({Value((-8.4)), Value(0.75)}), listed({Value((-5.0)), Value(0.32)}), listed({Value((-2.5)), Value(0.06)}), listed({Value((-1.0)), Value(0.04)})}), ({ const Value t29556 = p_17105; ({ const Value t29557[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.5), listed({Value(0.0), TX(1659)}), listed({Value(0.42), TX(1721)}), listed({Value(0.5), G.NAVY_1564}), listed({Value(1.0), TX(1722)})}; invoke(t29556, NM(236), SITE(19258), t29557, uint32_t(8)); }); })}; invoke(t29554, NM(221), SITE(19259), t29555, uint32_t(2)); }); });
(void)({ const Value t29558 = p_17105; ({ const Value t29559[] = {listed({listed({Value((-7.6)), Value(1.1)}), listed({Value((-8.5)), Value(2.2)}), listed({Value((-8.9)), Value(2.2)}), listed({Value((-8.9)), Value(1.0)})}), G.NAVY_1564}; invoke(t29558, NM(221), SITE(19260), t29559, uint32_t(2)); }); });
(void)({ const Value t29560 = p_17105; ({ const Value t29561[] = {TX(1723), TX(1724), G.INK4_1558, Value(0.03)}; invoke(t29560, NM(217), SITE(19261), t29561, uint32_t(4)); }); });
(void)({ const Value t29562 = p_17105; ({ const Value t29563[] = {listed({listed({Value((-2.75)), Value(1.47)}), listed({Value((-2.95)), Value(2.06)})}), TX(1725), Value(0.04)}; invoke(t29562, NM(183), SITE(19262), t29563, uint32_t(3)); }); });
(void)({ const Value t29564 = p_17105; ({ const Value t29565[] = {listed({listed({Value((-3.45)), Value(2.05)}), listed({Value((-3.55)), Value(1.45)})}), TX(1725), Value(0.04)}; invoke(t29564, NM(183), SITE(19263), t29565, uint32_t(3)); }); });
if (truthy(get(s2_17106, NM(371), SITE(19264)))) {
(void)({ const Value t29566 = p_17105; ({ const Value t29567[] = {TX(1726), TX(1727), G.INK4_1558, Value(0.02)}; invoke(t29566, NM(217), SITE(19265), t29567, uint32_t(4)); }); });
}
if (!truthy(get(s2_17106, NM(276), SITE(19266)))) {
{
(void)({ const Value t29568 = p_17105; ({ const Value t29569[] = {Value((-1.08)), Value(0.04), Value(0.98), Value(1.42), ({ const Value t29570 = p_17105; ({ const Value t29571[] = {Value(0.0), Value(0.04), Value(0.0), Value(1.46), listed({Value(0.0), TX(1728)}), listed({Value(0.5), TX(1729)}), listed({Value(1.0), TX(1730)})}; invoke(t29570, NM(236), SITE(19267), t29571, uint32_t(7)); }); }), G.INK4_1558, Value(0.16)}; invoke(t29568, NM(126), SITE(19268), t29569, uint32_t(7)); }); });
(void)({ const Value t29572 = p_17105; ({ const Value t29573[] = {Value((-0.2)), Value(0.16), Value(0.12), Value(1.18), TX(210), G.INK4_1558, Value(0.05)}; invoke(t29572, NM(126), SITE(19269), t29573, uint32_t(7)); }); });
(void)({ const Value t29574 = p_17105; ({ const Value t29575[] = {Value((-1.1)), Value(0.1), Value(0.05), Value(1.3), TX(1635), Value(0.0)}; invoke(t29574, NM(126), SITE(19270), t29575, uint32_t(6)); }); });
{ double n3_17107 = 0.0;
for (; (n3_17107 < 5.0); (n3_17107 = (n3_17107 + 1.0))) {
(void)({ const Value t29577 = p_17105; ({ const Value t29578[] = {listed({listed({Value((-0.98)), Value((0.3 + (n3_17107 * 0.24)))}), listed({Value((-0.3)), Value((0.3 + (n3_17107 * 0.24)))})}), TX(1731), Value(0.008)}; invoke(t29577, NM(183), SITE(19271), t29578, uint32_t(3)); }); });
} }
(void)({ const Value t29579 = p_17105; ({ const Value t29580[] = {Value((-0.05)), Value(0.75), Value(0.16), Value(0.13), TX(1656)}; invoke(t29579, NM(216), SITE(19272), t29580, uint32_t(5)); }); });
for (Walk t29581(listed({listed({Value(1.0), Value(0.95), Value((-0.75))}), listed({Value(1.0), Value(0.75), Value((-0.35))}), listed({Value((-1.0)), Value(0.5), Value((-0.55))})})); t29581.next();) { const Value t29582 = listOf(t29581.now()); Value a2_17108 = element(t29582, 0.0); Value b_17109 = element(t29582, 1.0); Value c2_17110 = element(t29582, 2.0);
(void)({ const Value t29583 = p_17105; ({ const Value t29584[] = {glue({TX(1732), Value((0.75 + ((num(a2_17108) * num(b_17109)) * 0.5))), TX(197), Value((num(c2_17110) * 0.3)), TX(197), Value((0.75 + ((num(a2_17108) * num(b_17109)) * 0.62))), TX(1525), c2_17110, TX(197), Value((0.75 + ((num(a2_17108) * num(b_17109)) * 0.7))), TX(197), Value((num(c2_17110) - 0.08)), TX(197), Value((0.75 + ((num(a2_17108) * num(b_17109)) * 0.62))), TX(1525), Value((num(c2_17110) * 0.4)), TX(197), Value((0.75 + ((num(a2_17108) * num(b_17109)) * 0.45))), TX(1733)}), TX(1635), G.INK4_1558, Value(0.008)}; invoke(t29583, NM(217), SITE(19273), t29584, uint32_t(4)); }); });
}
}
} else {
{
(void)({ const Value t29585 = p_17105; ({ const Value t29586[] = {listed({listed({Value((-1.0)), Value(0.1)}), listed({Value((-0.94)), Value(0.16)}), listed({Value((-0.94)), Value(1.32)}), listed({Value((-1.0)), Value(1.4)})}), TX(1673)}; invoke(t29585, NM(221), SITE(19274), t29586, uint32_t(2)); }); });
for (Walk t29587(listed({listed({Value(0.4), TX(1676)}), listed({Value(0.75), TX(1734)}), listed({Value(1.05), TX(1735)}), listed({Value(0.95), TX(1710)})})); t29587.next();) { const Value t29588 = listOf(t29587.now()); Value y_17111 = element(t29588, 0.0); Value c2_17112 = element(t29588, 1.0);
(void)({ const Value t29589 = p_17105; ({ const Value t29590[] = {glue({TX(1736), y_17111, TX(1737)}), Value(0.0), c2_17112, Value(0.022)}; invoke(t29589, NM(217), SITE(19275), t29590, uint32_t(4)); }); });
}
}
}
(void)({ const Value t29591 = p_17105; ({ const Value t29592[] = {listed({listed({Value((-1.75)), Value(0.5)}), listed({Value((-4.1)), Value(0.46)}), listed({Value((-4.5)), Value(0.06)}), listed({Value((-1.9)), Value(0.02)})}), TX(1729)}; invoke(t29591, NM(221), SITE(19276), t29592, uint32_t(2)); }); });
(void)({ const Value t29593 = p_17105; ({ const Value t29594[] = {listed({listed({Value((-1.75)), Value(0.5)}), listed({Value((-1.9)), Value(0.02)}), listed({Value((-2.05)), Value(0.02)}), listed({Value((-1.95)), Value(0.49)})}), TX(1728)}; invoke(t29593, NM(221), SITE(19277), t29594, uint32_t(2)); }); });
(void)({ const Value t29595 = p_17105; ({ const Value t29596[] = {Value((-5.3)), Value(0.86), Value(0.3), TX(1738), Value(0.0)}; invoke(t29595, NM(112), SITE(19278), t29596, uint32_t(5)); }); });
(void)({ const Value t29597 = p_17105; ({ const Value t29598[] = {TX(1739), Value((-5.3)), Value(0.72), Value(0.42), TX(1740)}; invoke(t29597, NM(122), SITE(19279), t29598, uint32_t(5)); }); });
(void)({ const Value t29599 = p_17105; ({ const Value t29600[] = {TX(1741), Value((-3.2)), Value(1.24), Value(0.12), TX(1738)}; invoke(t29599, NM(122), SITE(19280), t29600, uint32_t(5)); }); });
return undefined;
}
Value w1786(const Call& c) { (void)c;  return Value(f1786(c[0], c[1])); }
// function 52337
Value w1794(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_17146 = c.fn->held_()[0];  Value X_17173 = c[0]; 
return Value((0.28 + (0.22 * num(({ const Value t29913[] = {sd_17146, Value(1011.0), Value((num(X_17173) / 5.0))}; call(G.noise_225, undefined, t29913, uint32_t(3)); })))));
}
// mine5 53221
bool f1897(Value q2_17836, Value K0_17833, Value S37_17733) { 
return ((equal(f1879(q2_17836, S37_17733), K0_17833) && less(get(q2_17836, NM(550), SITE(20033)), Value(0.4), 1)) && less(get(q2_17836, NM(505), SITE(20034)), Value(0.4), 0));
}
// function 53886
Value w1953(const Call& c) { Globals& G = *now_; (void)c;   const Value one8_18103 = c.fn->held_()[0]; const Value own__18101 = c.fn->held_()[1]; const Value sun9_18064 = c.fn->held_()[2]; const Value sun2_18063 = c.fn->held_()[3]; const Value L3_18072 = c.fn->held_()[4]; const Value az_18040 = c.fn->held_()[5]; const Value angle_18034 = c.fn->held_()[6]; const Value el2_18036 = c.fn->held_()[7]; const double fog_18052 = num(c.fn->held_()[8]); const Value deck4_18074 = c.fn->held_()[9]; const Value rain2_18042 = c.fn->held_()[10]; const double low9_18053 = num(c.fn->held_()[11]); const double cw_18106 = num(c.fn->held_()[12]); const Value mood_18081 = c.fn->held_()[13]; const Value half5_18037 = c.fn->held_()[14]; const double D9_18033 = num(c.fn->held_()[15]);  Value x_18287 = c[0]; Value ve_18288 = c[1]; Value lay3_18289 = c[2]; 
(void)f1938(x_18287, one8_18103, 0.0, own__18101, az_18040, angle_18034, D9_18033);
Value s2_18290 = f1939(0.0, ({ const Value t31681[] = {ve_18288, Value(0.5), Value(45.0)}; call(G.clamp4_220, undefined, t31681, uint32_t(3)); }), one8_18103); Value src_18291 = (truthy(lay3_18289) ? sun9_18064 : sun2_18063); Value F6_18292 = element(get(L3_18072, NM(1204), SITE(20362)), lay3_18289);
double da_18293 = ({ double t31683 = std::fabs((num(az_18040) - num(({ const Value t31682[] = {x_18287}; call(angle_18034, undefined, t31682, uint32_t(1)); })))); Jmod(t31683, G.TAU31_1627); });
if ((da_18293 > M_PI)) {
(void)(da_18293 = ({ double t31684 = G.TAU31_1627; (t31684 - da_18293); }));
}
double c2_18294 = (0.5 + (0.5 * std::cos(da_18293))); double k_18295 = (num(F6_18292) * (0.24 + ((0.76 * c2_18294) * c2_18294))); Value day_2_18296 = ({ const Value t31685[] = {el2_18036, Value(1.0), Value(12.0)}; call(G.ease_223, undefined, t31685, uint32_t(3)); }); Value a1_18297 = ({ const Value t31686[] = {element(src_18291, 1.0), Value((-0.02)), Value(0.12)}; call(G.clamp4_220, undefined, t31686, uint32_t(3)); }); Value b1_18298 = ({ const Value t31687[] = {element(src_18291, 2.0), Value(0.0), Value(0.11)}; call(G.clamp4_220, undefined, t31687, uint32_t(3)); }); double fl_18299 = (1.0 - fog_18052);
double dusk4_18300 = (1.0 - num(day_2_18296)); Value under12_18301 = listed({Value(({ Value t31692 = ({ Value t31691 = element(s2_18290, 0.0); add(t31691, Value(((({ double t31690 = ({ double t31688 = (0.045 * num(day_2_18296)); (t31688 * (1.0 - (0.9 * num(deck4_18074)))); }); (t31690 - (((0.055 * dusk4_18300) * (1.0 - k_18295)) * num(({ const Value t31689[] = {el2_18036, Value((-7.0)), Value((-2.0))}; call(G.ease_223, undefined, t31689, uint32_t(3)); })))); }) + (0.075 * k_18295)) * fl_18299))); }); (num(t31692) - (0.05 * num(rain2_18042))); })), ({ const Value t31693[] = {Value((num(element(s2_18290, 1.0)) * 0.5)), Value((num(a1_18297) * 0.6)), Value(((0.72 * k_18295) * fl_18299))}; call(G.mix3_221, undefined, t31693, uint32_t(3)); }), ({ const Value t31694[] = {Value(((num(element(s2_18290, 2.0)) * 0.5) - 0.004)), Value((num(b1_18298) * 0.56)), Value(((0.7 * k_18295) * fl_18299))}; call(G.mix3_221, undefined, t31694, uint32_t(3)); })}); Value rim4_18302 = listed({({ Value t31697 = element(s2_18290, 0.0); add(t31697, Value((({ double t31696 = (({ double t31695 = (0.115 * num(day_2_18296)); (t31695 * (1.0 - (0.55 * num(deck4_18074)))); }) + (0.135 * k_18295)); (t31696 + (0.02 * num(get(L3_18072, NM(325), SITE(20363))))); }) * fl_18299))); }), ({ const Value t31698[] = {Value((num(element(s2_18290, 1.0)) * 0.4)), Value((num(a1_18297) * 0.7)), Value((((0.82 * k_18295) * fl_18299) + (((0.25 * num(day_2_18296)) * low9_18053) * fl_18299)))}; call(G.mix3_221, undefined, t31698, uint32_t(3)); }), ({ const Value t31699[] = {Value((num(element(s2_18290, 2.0)) * 0.35)), Value((num(b1_18298) * 0.76)), Value((((0.82 * k_18295) * fl_18299) + (((0.25 * num(day_2_18296)) * low9_18053) * fl_18299)))}; call(G.mix3_221, undefined, t31699, uint32_t(3)); })});
if ((cw_18106 < 0.01)) {
return listed({({ Arr* t31700 = array(1); spread(t31700, under12_18301); const Value t31700r = call(G.rgb5_1637, undefined, t31700->a, uint32_t(t31700->n)); keep(t31700); t31700r; }), ({ Arr* t31701 = array(1); spread(t31701, rim4_18302); const Value t31701r = call(G.rgb5_1637, undefined, t31701->a, uint32_t(t31701->n)); keep(t31701); t31701r; })});
}
double hu_18303 = (({ Value t31706 = ({ Value t31704 = ({ const Value t31702[] = {Value(4.0), Value((truthy(lay3_18289) ? 54.0 : 62.0)), ({ const Value t31703[] = {el2_18036, Value((truthy(lay3_18289) ? (-5.0) : (-3.0))), Value((truthy(lay3_18289) ? 3.0 : 4.0))}; call(G.ease_223, undefined, t31703, uint32_t(3)); })}; call(G.mix3_221, undefined, t31702, uint32_t(3)); }); add(t31704, Value((8.0 * num(mood_18081)))); }); (num(t31706) - (12.0 * num(({ const Value t31705[] = {Value((-num(half5_18037))), Value((-0.4)), Value(0.4)}; call(G.ease_223, undefined, t31705, uint32_t(3)); })))); }) * D9_18033); double C5_18304 = ((0.05 + (0.088 * k_18295)) * (truthy(lay3_18289) ? 0.82 : 1.0)); double g_18305 = (cw_18106 * num(({ const Value t31707[] = {Value(k_18295), Value(0.0), Value(0.6)}; call(G.ease_223, undefined, t31707, uint32_t(3)); }))); double l0_18306 = ((Jmax(num(element(s2_18290, 0.0)), 0.3) - 0.13) + (0.05 * k_18295)); Value l1_18307 = ({ const Value t31708[] = {element(s2_18290, 0.0), Value(Jmin(0.82, ({ Value t31710 = add(element(s2_18290, 0.0), Value(0.2)); Jmax(num(t31710), (0.6 + (0.1 * num(({ const Value t31709[] = {el2_18036, Value((-3.0)), Value(3.0)}; call(G.ease_223, undefined, t31709, uint32_t(3)); }))))); }))), Value(k_18295)}; call(G.mix3_221, undefined, t31708, uint32_t(3)); });
return listed({({ const Value t31711[] = {({ const Value t31712[] = {element(under12_18301, 0.0), Value(l0_18306), Value(g_18305)}; call(G.mix3_221, undefined, t31712, uint32_t(3)); }), ({ const Value t31713[] = {element(under12_18301, 1.0), Value(((num(element(s2_18290, 1.0)) * 0.5) + 0.012)), Value(g_18305)}; call(G.mix3_221, undefined, t31713, uint32_t(3)); }), ({ const Value t31714[] = {element(under12_18301, 2.0), Value(((num(element(s2_18290, 2.0)) * 0.35) - 0.022)), Value(g_18305)}; call(G.mix3_221, undefined, t31714, uint32_t(3)); })}; call(G.rgb5_1637, undefined, t31711, uint32_t(3)); }), ({ const Value t31715[] = {({ const Value t31716[] = {element(rim4_18302, 0.0), l1_18307, Value(g_18305)}; call(G.mix3_221, undefined, t31716, uint32_t(3)); }), ({ const Value t31717[] = {element(rim4_18302, 1.0), Value((C5_18304 * std::cos(hu_18303))), Value(g_18305)}; call(G.mix3_221, undefined, t31717, uint32_t(3)); }), ({ const Value t31718[] = {element(rim4_18302, 2.0), Value((C5_18304 * std::sin(hu_18303))), Value(g_18305)}; call(G.mix3_221, undefined, t31718, uint32_t(3)); })}; call(G.rgb5_1637, undefined, t31715, uint32_t(3)); })});
}
// lay3 56317
Value f2030(Value n3_19310, Value z_19311, Box* CASTS_18627, Box* c2_18566, Box* ROW6_18628, Box* L3_18623, Box* SUN2_18625, Box* SOFT8_18626, Box* PX_18602, Box* PY_18603, Box* carX_18597, Box* s2_18589, Box* f3_18587, Box* dz_18579, Box* yh_18599, Box* H0_18596) { Globals& G = *now_; 
if (!truthy(lengthOf(CASTS_18627->v, SITE(22277)))) {
return undefined;
}
Value next3_19312 = ({ const Value t34621 = ({ Value t34620 = G.Z3_1693; element(t34620, add(n3_19310, Value(1.0))); }); !t34621.none() ? t34621 : Value((-1000000000.0)); }); Value far7_19313 = ({ const Value t34622 = CASTS_18627->v; ({ const Value t34623[] = {Value(function(w2031, "", 1, {}, 2))}; invoke(t34622, NM(55), SITE(22278), t34623, uint32_t(1)); }); });
if (truthy(far7_19313)) {
{
(void)({ const Value t34624 = c2_18566->v; invoke(t34624, NM(31), SITE(22279), nullptr, uint32_t(0)); });
(void)({ const Value t34625 = c2_18566->v; invoke(t34625, NM(159), SITE(22280), nullptr, uint32_t(0)); });
Value T5_19317 = get(ROW6_18628->v, NM(13), SITE(22281));
(void)call(T5_19317, undefined, nullptr, uint32_t(0));
(void)({ const Value t34626 = c2_18566->v; invoke(t34626, NM(290), SITE(22282), nullptr, uint32_t(0)); });
}
}
Value N8_19314 = ({ const Value t34627 = CASTS_18627->v; ({ const Value t34628[] = {Value(function(w2032, "", 2, {}, 2)), Value(1.0)}; invoke(t34627, NM(498), SITE(22283), t34628, uint32_t(2)); }); });
(void)({ Value t34642 = c2_18566->v; ({ const Value t34641 = ({ const Value t34629[] = {({ const Value t34630[] = {({ const Value t34631[] = {G.BLACK7_1702, G.SKYDARK_1703, get(L3_18623->v, NM(263), SITE(22284))}; call(G.mixc2_1626, undefined, t34631, uint32_t(3)); }), get(L3_18623->v, NM(78), SITE(22285)), Value((0.3 * num(get(L3_18623->v, NM(1324), SITE(22286)))))}; call(G.mixc2_1626, undefined, t34630, uint32_t(3)); }), ({ const Value t34632[] = {Value(({ double t34640 = ({ double t34639 = ({ double t34635 = (0.3 + (0.16 * num(get(L3_18623->v, NM(1324), SITE(22287))))); (t34635 * ({ double t34634 = (0.8 * num(get(L3_18623->v, NM(1324), SITE(22288)))); Jmax(t34634, ({ double t34633 = (num(get(L3_18623->v, NM(262), SITE(22289))) * 1.5); Jmin(t34633, (0.25 + (0.75 * num(get(L3_18623->v, NM(262), SITE(22290)))))); })); })); }); (t34639 * num(({ const Value t34636[] = {Value(0.62), Value(1.0), Value(({ Value t34638 = get(SUN2_18625->v, NM(183), SITE(22291)); (num(t34638) / num(({ const Value t34637 = get(get(L3_18623->v, NM(1033), SITE(22292)), NM(58), SITE(22293)); truthy(t34637) ? t34637 : Value(1.0); }))); }))}; call(G.mix3_221, undefined, t34636, uint32_t(3)); }))); }); (t34640 * num(get(SOFT8_18626->v, NM(32), SITE(22294)))); })), N8_19314}; call(G.each_357, undefined, t34632, uint32_t(2)); })}; call(G.css2_1625, undefined, t34629, uint32_t(2)); }); set(t34642, NM(25), t34641, SITE(22295)); t34641; }); });
{ double e_19320 = 0.0;
for (; less(Value(e_19320), N8_19314, 0); (e_19320 = (e_19320 + 1.0))) {
{
(void)({ const Value t34644 = c2_18566->v; invoke(t34644, NM(159), SITE(22296), nullptr, uint32_t(0)); });
for (Walk t34645(CASTS_18627->v); t34645.next();) { Value o_19321 = t34645.now();
{
Value q2_19322 = ({ Value t34647 = get(o_19321, NM(199), SITE(22297)); element(t34647, (equal(N8_19314, lengthOf(get(o_19321, NM(199), SITE(22300)), SITE(22301))) ? e_19320 : double(i32((({ double t34646 = e_19320; (t34646 * num(lengthOf(get(o_19321, NM(199), SITE(22298)), SITE(22299)))); }) / num(N8_19314))) | i32(0.0)))); });
{ double i_19323 = 0.0;
for (; ({ double t34649 = i_19323; less(Value(t34649), lengthOf(q2_19322, SITE(22302)), 0); }); (void)(i_19323 = (i_19323 + 3.0))) {
{
Value x_19324 = ({ Value t34650 = element(q2_19322, i_19323); f2216(t34650, element(q2_19322, (i_19323 + 2.0)), carX_18597, s2_18589, f3_18587, dz_18579); }); double y_19325 = (({ Value t34651 = element(q2_19322, (i_19323 + 1.0)); f2217(t34651, element(q2_19322, (i_19323 + 2.0)), yh_18599, H0_18596, f3_18587, dz_18579); }) + 0.8);
if (truthy(i_19323)) { (void)({ const Value t34652 = c2_18566->v; ({ const Value t34653[] = {x_19324, Value(y_19325)}; invoke(t34652, NM(165), SITE(22303), t34653, uint32_t(2)); }); });
 } else { (void)({ const Value t34654 = c2_18566->v; ({ const Value t34655[] = {x_19324, Value(y_19325)}; invoke(t34654, NM(166), SITE(22304), t34655, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t34656 = c2_18566->v; invoke(t34656, NM(164), SITE(22305), nullptr, uint32_t(0)); });
(void)({ const Value t34657 = n3_19310; set(o_19321, NM(1378), t34657, SITE(22306)); t34657; });
}
}
(void)({ const Value t34658 = c2_18566->v; invoke(t34658, NM(161), SITE(22307), nullptr, uint32_t(0)); });
}
} }
if (truthy(far7_19313)) {
(void)({ const Value t34659 = c2_18566->v; invoke(t34659, NM(38), SITE(22308), nullptr, uint32_t(0)); });
}
double k2_19315 = 0.0;
for (Walk t34660(CASTS_18627->v); t34660.next();) { Value q2_19326 = t34660.now();
if (less(get(q2_19326, NM(75), SITE(22309)), next3_19312, 0)) {
(void)({ const Value t34662 = q2_19326; put(CASTS_18627->v, Value(({ const double t34661 = k2_19315; k2_19315 = (t34661 + 1.0); t34661; })), t34662); t34662; });
}
}
(void)({ const double t34663 = k2_19315; set(CASTS_18627->v, NM(54), Value(t34663), SITE(22310)); t34663; });
return undefined;
}
// put6 56523
Value f2049(Value pick7_19454, Value col_19455, double al_19456, double from3_19457, Box* c2_18566, Value l_19425, Value name_19426, Box* WX_18624, Value line_2_19435, Value move__19434) { Globals& G = *now_; if (missing(from3_19457)) from3_19457 = 0.0; 
if ((al_19456 < 0.02)) {
return undefined;
}
bool any2_19458 = false;
(void)({ const Value t35017 = c2_18566->v; invoke(t35017, NM(159), SITE(22535), nullptr, uint32_t(0)); });
{ double i_19459 = 0.0;
for (; ({ double t35019 = i_19459; less(Value(t35019), lengthOf(l_19425, SITE(22536)), 0); }); (void)(i_19459 = (i_19459 + 5.0))) {
{
Value T5_19460 = element(l_19425, (i_19459 + 3.0));
if (less(T5_19460, Value((28.0 + from3_19457)), 0)) {
continue;
}
Value w2_19461 = ({ const Value t35020[] = {name_19426, element(l_19425, i_19459)}; call(G.workOf_376, undefined, t35020, uint32_t(2)); });
if (!truthy(w2_19461)) {
return undefined;
}
if (truthy(WX_18624->v)) {
(void)(G.BEND_1738 = ({ const Value t35021 = WX_18624->v; ({ const Value t35022[] = {element(l_19425, (i_19459 + 1.0)), element(l_19425, (i_19459 + 4.0)), name_19426}; invoke(t35021, NM(438), SITE(22537), t35022, uint32_t(3)); }); }));
}
for (Walk t35023(({ const Value t35024[] = {w2_19461}; call(pick7_19454, undefined, t35024, uint32_t(1)); })); t35023.next();) { Value q2_19462 = t35023.now();
{
Value X_19463 = element(l_19425, (i_19459 + 1.0)); Value Y2_19464 = element(l_19425, (i_19459 + 2.0));
(void)(any2_19458 = true);
if (equal(get(c2_18566->v, NM(312), SITE(22538)), Value(true))) {
{
(void)({ const Value t35025 = c2_18566->v; ({ const Value t35026[] = {q2_19462, X_19463, Y2_19464, T5_19460, Value(1.0), G.BEND_1738}; invoke(t35025, NM(1340), SITE(22539), t35026, uint32_t(6)); }); });
continue;
}
}
{ double e_19465 = 0.0;
for (; ({ double t35028 = e_19465; less(Value(t35028), lengthOf(q2_19462, SITE(22540)), 0); }); (e_19465 = (e_19465 + 1.0))) {
{
Value y_19466 = element(element(q2_19462, e_19465), 1.0); Value x_19467 = add(X_19463, Value((num(({ Value t35029 = element(element(q2_19462, e_19465), 0.0); add(t35029, Value(((num(G.BEND_1738) * num(y_19466)) * num(y_19466)))); })) * num(T5_19460))));
if (truthy(e_19465)) { (void)({ const Value t35030 = line_2_19435; ({ const Value t35031[] = {c2_18566->v, x_19467, Value((num(Y2_19464) - (num(y_19466) * num(T5_19460))))}; invoke(t35030, NM(226), SITE(22541), t35031, uint32_t(3)); }); });
 } else { (void)({ const Value t35032 = move__19434; ({ const Value t35033[] = {c2_18566->v, x_19467, Value((num(Y2_19464) - (num(y_19466) * num(T5_19460))))}; invoke(t35032, NM(226), SITE(22542), t35033, uint32_t(3)); }); });
 }
}
} }
(void)(any2_19458 = true);
}
}
}
} }
if (any2_19458) {
{
(void)({ Value t35037 = c2_18566->v; ({ const Value t35036 = ({ const Value t35034[] = {col_19455, ({ const Value t35035[] = {Value(al_19456)}; call(G.clamp4_220, undefined, t35035, uint32_t(1)); })}; call(G.css2_1625, undefined, t35034, uint32_t(2)); }); set(t35037, NM(25), t35036, SITE(22543)); t35036; }); });
(void)({ const Value t35038[] = {Value(function(w2050, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18566), 0)}, 2))}; call(G.plain_438, undefined, t35038, uint32_t(1)); });
}
}
return undefined;
}
// done2 56676
Value f2071(Box* c2_18566) { 
(void)({ const Value t35810 = c2_18566->v; invoke(t35810, NM(161), SITE(22992), nullptr, uint32_t(0)); });
(void)({ const Value t35811 = c2_18566->v; invoke(t35811, NM(163), SITE(22993), nullptr, uint32_t(0)); });
return undefined;
}
Value w2071(const Call& c) { (void)c; Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2071(c2_18566)); }
// PY 54999
double f2217(Value H6_20709, Value z_20710, Box* yh_18599, Box* H0_18596, Box* f3_18587, Box* dz_18579) { 
return (num(yh_18599->v) - ({ double t38506 = ((num(H6_20709) - num(H0_18596->v)) * num(f3_18587->v)); (t38506 / num(add(z_20710, dz_18579->v))); }));
}
Value w2217(const Call& c) { (void)c; Box* yh_18599 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* H0_18596 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_18579 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2217(c[0], c[1], yh_18599, H0_18596, f3_18587, dz_18579)); }
// part_ 55694
Value f2293(Value k2_20982, Value way3_20983, double u2_20973, double q2_20974) { Globals& G = *now_; 
double u_20984 = (u2_20973 + (num(k2_20982) * q2_20974)); double m3_20985 = Jround(u_20984);
return ({ const Value t38872[] = {Value(((less(way3_20983, Value(0.0), 1) ? ((u_20984 - m3_20985) + 0.5) : ((m3_20985 + 0.5) - u_20984)) / q2_20974)), Value(0.001), Value(1.0)}; call(G.clamp4_220, undefined, t38872, uint32_t(3)); });
}
// back5 57576
Value f2300(Value z_21033, Value up6_21034, double M7_18702, Box* c2_18566, Box* PX_18602, Box* X02_18700, double dX_18699, Box* PY_18603, Value P14_18703, Box* carX_18597, Box* s2_18589, Box* f3_18587, Box* dz_18579, Box* yh_18599, Box* H0_18596) { if (missing(up6_21034)) up6_21034 = Value(0.0); 
{ double i_21035 = M7_18702;
for (; (i_21035 >= 0.0); (i_21035 = (i_21035 - 1.0))) {
{
Value q2_21036 = f2298(i_21035, z_21033);
(void)({ const Value t38889 = c2_18566->v; ({ const Value t38890[] = {f2216(add(X02_18700->v, Value((i_21035 * dX_18699))), q2_21036, carX_18597, s2_18589, f3_18587, dz_18579), Value(f2217(add(element(P14_18703, i_21035), up6_21034), q2_21036, yh_18599, H0_18596, f3_18587, dz_18579))}; invoke(t38889, NM(165), SITE(24795), t38890, uint32_t(2)); }); });
}
} }
return undefined;
}
Value w2300(const Call& c) { (void)c; const double M7_18702 = num(c.fn->held_()[0]); Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_18602 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* X02_18700 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double dX_18699 = num(c.fn->held_()[4]); Box* PY_18603 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value P14_18703 = c.fn->held_()[6]; Box* carX_18597 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_18589 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_18579 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_18599 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_18596 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f2300(c[0], c[1], M7_18702, c2_18566, PX_18602, X02_18700, dX_18699, PY_18603, P14_18703, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596)); }
// X 59078
Value f2336(Value s2_21277, Value x_21223, double a2_21228, Value b_21229, Value w_21225) { 
return add(x_21223, Value((({ double t39313 = (num(s2_21277) - a2_21228); (t39313 / (num(b_21229) - a2_21228)); }) * num(w_21225))));
}
// function 64641
Value w2530(const Call& c) { (void)c;     Value v_22486 = c[0]; 
return Value((num(v_22486) * 0.8));
}
// road2 71878
Value w2656(const Call& c) { Globals& G = *now_; (void)c;     Value K_23368 = c[0]; const Value t43789 = c[1]; needObject(t43789); Value A3_23369 = get(t43789, NM(1383), SITE(27906)); Value N8_23370 = get(t43789, NM(172), SITE(27907)); Value M7_23371 = get(t43789, NM(1300), SITE(27908)); Value X02_23372 = get(t43789, NM(117), SITE(27909)); Value dX_23373 = get(t43789, NM(1297), SITE(27910)); Value P14_23374 = get(t43789, NM(630), SITE(27911)); 
const Value t43790 = K_23368; needObject(t43790); Value c2_23375 = get(t43790, NM(128), SITE(27912)); Value css12_23376 = get(t43790, NM(233), SITE(27913)); Value mixc16_23377 = get(t43790, NM(234), SITE(27914)); Value L3_23378 = get(t43790, NM(171), SITE(27915)); Value PX_23379 = get(t43790, NM(296), SITE(27916)); Value PY_23380 = get(t43790, NM(297), SITE(27917)); Value world_23381 = get(t43790, NM(119), SITE(27918)); Value sandy2_23382 = get(K_23368, NM(364), SITE(27919)); Value wet7_23383 = get(get(K_23368, NM(120), SITE(27920)), NM(488), SITE(27921)); Value base10_23384 = ({ const Value t43791[] = {sandy2_23382, get(L3_23378, NM(78), SITE(27922)), Value((0.25 * num(get(L3_23378, NM(203), SITE(27923)))))}; call(mixc16_23377, undefined, t43791, uint32_t(3)); }); Value X12_23385 = add(X02_23372, Value((num(M7_23371) * num(dX_23373)))); Value sd_23386 = get(world_23381, NM(106), SITE(27924));
(void)({ N8_23370; undefined; });
Value has9_23388 = ({ const Value t43794 = get(({ Value t43792 = get(K_23368, NM(372), SITE(27925)); element(t43792, get(K_23368, NM(373), SITE(27926))); }), NM(466), SITE(27927)); truthy(t43794) ? t43794 : get(({ Value t43793 = get(K_23368, NM(372), SITE(27928)); element(t43793, get(K_23368, NM(375), SITE(27929))); }), NM(466), SITE(27930)); });
if (truthy(has9_23388)) {
{
Value a2_23395 = null;

{ double i_23411 = 0.0;
for (; less(Value(i_23411), M7_23371, 2); (void)(i_23411 = (i_23411 + 2.0))) {
{
Value X_23412 = add(X02_23372, Value((i_23411 * num(dX_23373)))); bool g_23413 = f2657(X_23412, world_23381, K_23368);
if ((g_23413 && equal(a2_23395, null))) {
(void)(a2_23395 = X_23412);
}
if ((!g_23413 && !equal(a2_23395, null))) {
{
(void)f2659(a2_23395, X_23412, dX_23373, c2_23375, X02_23372, M7_23371, PX_23379, A3_23369, K_23368, css12_23376, mixc16_23377, base10_23384, L3_23378, sd_23386, PY_23380, world_23381);
(void)(a2_23395 = null);
}
}
}
} }
if (!equal(a2_23395, null)) {
(void)f2659(a2_23395, X12_23385, dX_23373, c2_23375, X02_23372, M7_23371, PX_23379, A3_23369, K_23368, css12_23376, mixc16_23377, base10_23384, L3_23378, sd_23386, PY_23380, world_23381);
}
}
}
double dryness_23390 = ({ double t43799 = (truthy(({ const Value t43798 = get(({ Value t43796 = get(K_23368, NM(372), SITE(27931)); element(t43796, get(K_23368, NM(373), SITE(27932))); }), NM(478), SITE(27933)); truthy(t43798) ? t43798 : get(({ Value t43797 = get(K_23368, NM(372), SITE(27934)); element(t43797, get(K_23368, NM(375), SITE(27935))); }), NM(478), SITE(27936)); })) ? 1.0 : 0.55); (t43799 * (1.0 - (0.7 * num(wet7_23383)))); });
for (Walk t43800(listed({listed({Value(1.0), Value(0.0), Value(0.5)}), listed({Value((-1.0)), Value(24.45), Value(0.0)})})); t43800.next();) { const Value t43801 = listOf(t43800.now()); Value side7_23414 = element(t43801, 0.0); Value off3_23415 = element(t43801, 1.0); Value w0_23416 = element(t43801, 2.0);
{
(void)({ const Value t43802 = c2_23375; invoke(t43802, NM(159), SITE(27937), nullptr, uint32_t(0)); });
Value l_23417 = Value(array());
{ double X_23418 = (std::floor((num(X02_23372) / 3.0)) * 3.0);
for (; ({ double t43804 = X_23418; less(Value(t43804), add(X12_23385, Value(3.0)), 2); }); (void)(X_23418 = (X_23418 + 3.0))) {
{
double k_23419 = double(i32(num(({ const Value t43805[] = {Value(((X_23418 - num(X02_23372)) / num(dX_23373))), Value(0.0), M7_23371}; call(G.clamp4_220, undefined, t43805, uint32_t(3)); }))) | i32(0.0)); double q2_23420 = (Jmax(0.0, ({ double t43808 = (0.35 + (0.9 * num(({ const Value t43806[] = {sd_23386, Value((less(side7_23414, Value(0.0), 1) ? 1833.0 : 1834.0)), Value((X_23418 / 26.0))}; call(G.noise_225, undefined, t43806, uint32_t(3)); })))); (t43808 + (0.8 * Jmax(0.0, num(({ const Value t43807[] = {sd_23386, Value(1835.0), Value((X_23418 / 210.0))}; call(G.noise_225, undefined, t43807, uint32_t(3)); }))))); })) * dryness_23390); Value z_23421 = (less(side7_23414, Value(0.0), 1) ? add(element(A3_23369, k_23419), w0_23416) : off3_23415);
(void)({ const Value t43809 = l_23417; ({ const Value t43810[] = {listed({Value(X_23418), z_23421, Value(q2_23420)})}; invoke(t43809, NM(2), SITE(27938), t43810, uint32_t(1)); }); });
}
} }
(void)({ const Value t43811 = l_23417; ({ const Value t43812[] = {Value(function(w2660, "", 2, {c2_23375, PX_23379, PY_23380, world_23381}, 2))}; invoke(t43811, NM(21), SITE(27939), t43812, uint32_t(1)); }); });
{ double i_23425 = (num(lengthOf(l_23417, SITE(27940))) - 1.0);
for (; (i_23425 >= 0.0); (i_23425 = (i_23425 - 1.0))) {
{
const Value t43814 = listOf(element(l_23417, i_23425)); Value X_23426 = element(t43814, 0.0); Value z_23427 = element(t43814, 1.0); Value q2_23428 = element(t43814, 2.0);
(void)({ const Value t43815 = c2_23375; ({ const Value t43816[] = {({ const Value t43817[] = {X_23426, Value((num(z_23427) - (num(side7_23414) * num(add(Value((num(q2_23428) * 1.3)), w0_23416)))))}; call(PX_23379, undefined, t43817, uint32_t(2)); }), f2658(X_23426, Value((num(z_23427) - (num(side7_23414) * num(add(Value((num(q2_23428) * 1.3)), w0_23416))))), PY_23380, world_23381)}; invoke(t43815, NM(165), SITE(27941), t43816, uint32_t(2)); }); });
}
} }
(void)({ const Value t43818 = c2_23375; invoke(t43818, NM(164), SITE(27942), nullptr, uint32_t(0)); });
(void)({ const Value t43820 = ({ const Value t43819[] = {base10_23384, Value(0.82)}; call(css12_23376, undefined, t43819, uint32_t(2)); }); set(c2_23375, NM(25), t43820, SITE(27943)); t43820; });
(void)({ const Value t43821 = c2_23375; invoke(t43821, NM(161), SITE(27944), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t43824 = ({ const Value t43823 = get(({ Value t43822 = get(K_23368, NM(372), SITE(27945)); element(t43822, get(K_23368, NM(373), SITE(27946))); }), NM(478), SITE(27947)); !truthy(t43823) ? t43823 : Value(less(get(get(K_23368, NM(120), SITE(27948)), NM(319), SITE(27949)), Value(4.4), 1)); }); !truthy(t43824) ? t43824 : Value(less(wet7_23383, Value(0.2), 0)); }))) {
{
(void)({ const Value t43828 = ({ const Value t43825[] = {({ const Value t43826[] = {base10_23384, G.WHITE10_2146, Value(0.2)}; call(mixc16_23377, undefined, t43826, uint32_t(3)); }), Value((0.16 * num(({ const Value t43827[] = {Value(((num(get(get(K_23368, NM(120), SITE(27950)), NM(319), SITE(27951))) - 4.0) / 4.0))}; call(G.clamp4_220, undefined, t43827, uint32_t(1)); }))))}; call(css12_23376, undefined, t43825, uint32_t(2)); }); set(c2_23375, NM(158), t43828, SITE(27952)); t43828; });
(void)({ const double t43829 = 1.6; set(c2_23375, NM(162), Value(t43829), SITE(27953)); t43829; });
(void)({ const Value t43830 = c2_23375; invoke(t43830, NM(159), SITE(27954), nullptr, uint32_t(0)); });
{ double e_23429 = 0.0;
for (; (e_23429 < 14.0); (e_23429 = (e_23429 + 1.0))) {
{
double v_23430 = (({ double t43833 = Jsign(({ const double t43832 = (-num(get(get(K_23368, NM(120), SITE(27955)), NM(273), SITE(27956)))); truthy(t43832) ? t43832 : (-1.0); })); (t43833 * num(get(get(K_23368, NM(120), SITE(27957)), NM(319), SITE(27958)))); }) * 1.6); double L__23431 = (num(X12_23385) - num(X02_23372)); Value X_23432 = add(X02_23372, Value(Jmod((Jmod(({ double t43834 = ((e_23429 * 7.77) * 13.0); (t43834 + (num(get(K_23368, NM(123), SITE(27959))) * v_23430)); }), L__23431) + L__23431), L__23431))); double z_23433 = (25.5 + (9.0 * num(({ const Value t43835[] = {Value(e_23429), Value(5.0)}; call(G.hash_224, undefined, t43835, uint32_t(2)); }))));
{ double q2_23434 = 0.0;
for (; (q2_23434 <= 6.0); (q2_23434 = (q2_23434 + 1.0))) {
(void)({ const Value t43837 = c2_23375; const Value t43838 = element(t43837, (truthy(q2_23434) ? TX(102) : TX(103))); ({ const Value t43839[] = {({ const Value t43840[] = {add(X_23432, Value((q2_23434 * 1.2))), Value((z_23433 + (0.5 * std::sin(({ double t43842 = ({ double t43841 = q2_23434; (t43841 + e_23429); }); (t43842 + (num(get(K_23368, NM(123), SITE(27960))) * 2.0)); })))))}; call(PX_23379, undefined, t43840, uint32_t(2)); }), Value((num(f2658(X_23432, Value(z_23433), PY_23380, world_23381)) - 1.0))}; call(t43838, t43837, t43839, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t43843 = c2_23375; invoke(t43843, NM(163), SITE(27961), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 72145
Value w2665(const Call& c) { (void)c;   const Value area5_23479 = c.fn->held_()[0]; const Value P14_23475 = c.fn->held_()[1]; const double m3_23472 = num(c.fn->held_()[2]);  Value l_23484 = c[0]; Value f3_23485 = c[1]; Value t43968 = c[2]; if (t43968.undef()) t43968 = Value(true); Value s2_23486 = t43968; 
Value a2_23487 = Value(1000000000.0); Value b_23488 = Value((-1000000000.0)); Value c2_23489 = Value(1000000000.0); Value d_23490 = Value((-1000000000.0));
if (truthy(s2_23486)) {
for (Walk t43969(l_23484); t43969.next();) { Value p_23491 = t43969.now();
{
if (({ Value t43970 = element(p_23491, 0.0); less(t43970, a2_23487, 0); })) {
(void)(a2_23487 = element(p_23491, 0.0));
}
if (({ Value t43971 = element(p_23491, 0.0); less(t43971, b_23488, 1); })) {
(void)(b_23488 = element(p_23491, 0.0));
}
if (({ Value t43972 = element(p_23491, 1.0); less(t43972, c2_23489, 0); })) {
(void)(c2_23489 = element(p_23491, 1.0));
}
if (({ Value t43973 = element(p_23491, 1.0); less(t43973, d_23490, 1); })) {
(void)(d_23490 = element(p_23491, 1.0));
}
}
}
}
(void)({ const Value t43974 = area5_23479; ({ const Value t43975[] = {P14_23475, l_23484, f3_23485, ({ const Value t43979 = s2_23486; !truthy(t43979) ? t43979 : Value(((({ double t43978 = ({ Value t43976 = b_23488; (num(t43976) - num(a2_23487)); }); Jmax(t43978, ({ Value t43977 = d_23490; (num(t43977) - num(c2_23489)); })); }) * m3_23472) > 8.0)); })}; invoke(t43974, NM(226), SITE(28057), t43975, uint32_t(4)); }); });
return undefined;
}
// rider6 84325
Value f2984(Value K_26334, Value X_26335, Value z_26336, Value seed2_26337, double dir_26338, double w_26339, Value T4_26340, bool crouch_26341) { Globals& G = *now_; 
const Value t50017 = listOf(({ const Value t50016[] = {K_26334, X_26335, z_26336}; call(G.foot4_2280, undefined, t50016, uint32_t(3)); })); Value x_26342 = element(t50017, 0.0); Value y_26343 = element(t50017, 1.0); Value m3_26344 = element(t50017, 2.0); Value P14_26345 = ({ const Value t50018[] = {K_26334, x_26342, Value((num(y_26343) - (crouch_26341 ? ((0.06 * std::sin((w_26339 * 2.0))) * num(m3_26344)) : 0.0))), m3_26344, ({ const Value t50019 = get(T4_26340, NM(48), SITE(31395)); truthy(t50019) ? t50019 : get(T4_26340, NM(239), SITE(31396)); }), Value(dir_26338)}; call(G.pen5_2238, undefined, t50018, uint32_t(6)); }); Value f3_26346 = ({ const Value t50020 = get(T4_26340, NM(240), SITE(31397)); truthy(t50020) ? t50020 : get(T4_26340, NM(161), SITE(31398)); }); Value q2_26347 = ({ Value t50021 = G.LOUD_2574; element(t50021, Jmod(double(i32(num(seed2_26337)) & i32(1023.0)), 8.0)); });
(void)({ const Value t50022 = K_26334; ({ const Value t50023[] = {TX(977), X_26335, z_26336, made(SHAPE(453), {Value(dir_26338), Value(w_26339), Value(0.0), ({ Value t50024 = listed({TX(2088), TX(979), TX(2089), TX(2090)}); element(t50024, Jmod(double(i32(num(seed2_26337)) & i32(1023.0)), 4.0)); }), TX(2091), add(Value((num(get(K_26334, NM(123), SITE(31399))) * 2.0)), seed2_26337)})}; invoke(t50022, NM(944), SITE(31400), t50023, uint32_t(4)); }); });
(void)({ const Value t50025 = P14_26345; ({ const Value t50026[] = {listed({listed({listed({Value(0.02), Value(1.5)}), listed({Value(0.28), Value(1.24)}), listed({Value(0.14), Value(0.98)})})}), ({ const Value t50027[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(f3_26346, undefined, t50027, uint32_t(1)); }), Value(Jmax(1.5, (0.17 * num(m3_26344))))}; invoke(t50025, NM(246), SITE(31401), t50026, uint32_t(3)); }); });
(void)({ const Value t50028 = P14_26345; ({ const Value t50029[] = {listed({listed({listed({Value(0.18), Value(1.02)}), listed({Value(0.2), Value(0.86)})})}), ({ const Value t50030[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_26346, undefined, t50030, uint32_t(1)); }), Value(Jmax(1.4, (0.15 * num(m3_26344))))}; invoke(t50028, NM(246), SITE(31402), t50029, uint32_t(3)); }); });
(void)({ const Value t50031 = P14_26345; ({ const Value t50032[] = {(crouch_26341 ? listed({listed({Value((-0.12)), Value(1.44)}), listed({Value((-0.1)), Value(1.72)}), listed({Value(0.5), Value(1.92)}), listed({Value(0.56), Value(1.7)}), listed({Value(0.14), Value(1.4)})}) : listed({listed({Value((-0.16)), Value(1.42)}), listed({Value((-0.14)), Value(1.98)}), listed({Value(0.12), Value(2.02)}), listed({Value(0.2), Value(1.42)})})), ({ const Value t50033[] = {q2_26347}; call(f3_26346, undefined, t50033, uint32_t(1)); })}; invoke(t50031, NM(245), SITE(31403), t50032, uint32_t(2)); }); });
const Value t50034 = listOf((crouch_26341 ? listed({Value(0.66), Value(1.94)}) : listed({Value(0.02), Value(2.18)}))); Value a2_26348 = element(t50034, 0.0); Value b_26349 = element(t50034, 1.0);
(void)({ const Value t50035 = P14_26345; ({ const Value t50036[] = {a2_26348, b_26349, Value(0.13), ({ const Value t50037[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_26346, undefined, t50037, uint32_t(1)); })}; invoke(t50035, NM(231), SITE(31404), t50036, uint32_t(4)); }); });
(void)({ const Value t50038 = P14_26345; ({ const Value t50039[] = {listed({listed({Value((num(a2_26348) - 0.16)), add(b_26349, Value(0.02))}), listed({Value((num(a2_26348) - 0.1)), add(b_26349, Value(0.18))}), listed({add(a2_26348, Value(0.1)), add(b_26349, Value(0.18))}), listed({add(a2_26348, Value(0.15)), add(b_26349, Value(0.04))}), listed({add(a2_26348, Value(0.28)), add(b_26349, Value(0.02))})}), ({ const Value t50040[] = {({ Value t50041 = G.LOUD_2574; element(t50041, Jmod((double(i32(num(seed2_26337)) & i32(1023.0)) + 3.0), 8.0)); })}; call(f3_26346, undefined, t50040, uint32_t(1)); })}; invoke(t50038, NM(245), SITE(31405), t50039, uint32_t(2)); }); });
(void)({ const Value t50042 = P14_26345; ({ const Value t50043[] = {listed({listed({listed({Value((num(a2_26348) - 0.3)), Value((num(b_26349) - 0.36))}), listed({Value(0.72), Value(1.5)})})}), ({ const Value t50044[] = {q2_26347}; call(f3_26346, undefined, t50044, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(m3_26344))))}; invoke(t50042, NM(246), SITE(31406), t50043, uint32_t(3)); }); });
return undefined;
}
// falls 89128
Value f3063(Value K_26970, Value Q2_26971, Value X_26972, double z_26973, double w_26974, double H6_26975, Value seed2_26976) { Globals& G = *now_; 
if (truthy(get(K_26970, NM(1592), SITE(32429)))) {
{
(void)({ const Value t51530 = K_26970; ({ const Value t51531[] = {TX(2115), made(SHAPE(469), {X_26972, Value(z_26973), Value(w_26974), Value(H6_26975), seed2_26976})}; invoke(t51530, NM(1592), SITE(32430), t51531, uint32_t(2)); }); });
return undefined;
}
}
const Value t51532 = K_26970; needObject(t51532); Value c2_26977 = get(t51532, NM(128), SITE(32431)); Value time_26978 = get(t51532, NM(123), SITE(32432)); Value f3_26979 = get(t51532, NM(181), SITE(32433)); Value dz_26980 = get(t51532, NM(285), SITE(32434)); double m3_26981 = (num(f3_26979) / num(add(Value(z_26973), dz_26980))); Value x_26982 = ({ const Value t51533 = K_26970; ({ const Value t51534[] = {X_26972, Value(z_26973)}; invoke(t51533, NM(296), SITE(32435), t51534, uint32_t(2)); }); }); Value y02_26983 = ({ const Value t51535 = K_26970; ({ const Value t51536[] = {add(({ const Value t51537 = Q2_26971; ({ const Value t51538[] = {X_26972}; invoke(t51537, NM(364), SITE(32436), t51538, uint32_t(1)); }); }), Value(H6_26975)), Value(z_26973)}; invoke(t51535, NM(297), SITE(32437), t51536, uint32_t(2)); }); }); Value y12_26984 = ({ const Value t51539 = K_26970; ({ const Value t51540[] = {({ const Value t51541 = Q2_26971; ({ const Value t51542[] = {X_26972}; invoke(t51541, NM(364), SITE(32438), t51542, uint32_t(1)); }); }), Value(z_26973)}; invoke(t51539, NM(297), SITE(32439), t51540, uint32_t(2)); }); }); double W8_26985 = (w_26974 * m3_26981);
if ((less(x_26982, Value((num(get(get(K_26970, NM(82), SITE(32440)), NM(7), SITE(32441))) - (W8_26985 * 3.0))), 0) || less(x_26982, add(get(K_26970, NM(300), SITE(32442)), Value((W8_26985 * 3.0))), 1))) {
return undefined;
}
Value col_26986 = ({ const Value t51543 = K_26970; ({ const Value t51544[] = {listed({Value(120.0), Value(160.0), Value(190.0)}), listed({Value(226.0), Value(238.0), Value(244.0)}), Value((0.35 + (0.5 * num(get(get(K_26970, NM(171), SITE(32443)), NM(263), SITE(32444))))))}; invoke(t51543, NM(234), SITE(32445), t51544, uint32_t(3)); }); }); Value g_26987 = ({ const Value t51545 = c2_26977; ({ const Value t51546[] = {Value(0.0), y02_26983, Value(0.0), y12_26984}; invoke(t51545, NM(265), SITE(32446), t51546, uint32_t(4)); }); });
(void)({ const Value t51547 = g_26987; ({ const Value t51548[] = {Value(0.0), ({ const Value t51549 = K_26970; ({ const Value t51550[] = {col_26986, Value(0.85)}; invoke(t51549, NM(233), SITE(32447), t51550, uint32_t(2)); }); })}; invoke(t51547, NM(43), SITE(32448), t51548, uint32_t(2)); }); });
(void)({ const Value t51551 = g_26987; ({ const Value t51552[] = {Value(0.7), ({ const Value t51553 = K_26970; ({ const Value t51554[] = {col_26986, Value(0.55)}; invoke(t51553, NM(233), SITE(32449), t51554, uint32_t(2)); }); })}; invoke(t51551, NM(43), SITE(32450), t51552, uint32_t(2)); }); });
(void)({ const Value t51555 = g_26987; ({ const Value t51556[] = {Value(1.0), ({ const Value t51557 = K_26970; ({ const Value t51558[] = {col_26986, Value(0.25)}; invoke(t51557, NM(233), SITE(32451), t51558, uint32_t(2)); }); })}; invoke(t51555, NM(43), SITE(32452), t51556, uint32_t(2)); }); });
(void)({ const Value t51559 = g_26987; set(c2_26977, NM(25), t51559, SITE(32453)); t51559; });
(void)({ const Value t51560 = c2_26977; invoke(t51560, NM(159), SITE(32454), nullptr, uint32_t(0)); });
(void)({ const Value t51561 = c2_26977; ({ const Value t51562[] = {Value((num(x_26982) - (W8_26985 * 0.4))), y02_26983}; invoke(t51561, NM(166), SITE(32455), t51562, uint32_t(2)); }); });
(void)({ const Value t51563 = c2_26977; ({ const Value t51564[] = {add(x_26982, Value((W8_26985 * 0.4))), y02_26983}; invoke(t51563, NM(165), SITE(32456), t51564, uint32_t(2)); }); });
(void)({ const Value t51565 = c2_26977; ({ const Value t51566[] = {add(x_26982, Value((W8_26985 * 0.62))), y12_26984}; invoke(t51565, NM(165), SITE(32457), t51566, uint32_t(2)); }); });
(void)({ const Value t51567 = c2_26977; ({ const Value t51568[] = {Value((num(x_26982) - (W8_26985 * 0.62))), y12_26984}; invoke(t51567, NM(165), SITE(32458), t51568, uint32_t(2)); }); });
(void)({ const Value t51569 = c2_26977; invoke(t51569, NM(161), SITE(32459), nullptr, uint32_t(0)); });
(void)({ const Value t51570 = c2_26977; invoke(t51570, NM(159), SITE(32460), nullptr, uint32_t(0)); });
{ double i_26988 = 0.0;
for (; (i_26988 < 12.0); (i_26988 = (i_26988 + 1.0))) {
{
const Value t51572 = listOf(f59(time_26978, Value(0.16), Value(i_26988), seed2_26976)); Value u_26989 = element(t51572, 0.0); Value r_26990 = element(t51572, 1.0); Value q2_26991 = add(x_26982, Value(({ double t51574 = ((num(({ const Value t51573[] = {Value(1.0)}; call(r_26990, undefined, t51573, uint32_t(1)); })) - 0.5) * W8_26985); (t51574 * (0.8 + (0.4 * num(u_26989)))); }))); Value Y_26992 = ({ const Value t51575[] = {y02_26983, y12_26984, Value(({ double t51576 = ((num(u_26989) * num(u_26989)) * 0.4); (t51576 + (num(u_26989) * 0.6)); }))}; call(G.mix3_221, undefined, t51575, uint32_t(3)); });
(void)({ const Value t51577 = c2_26977; ({ const Value t51578[] = {q2_26991, Y_26992}; invoke(t51577, NM(166), SITE(32461), t51578, uint32_t(2)); }); });
(void)({ const Value t51579 = c2_26977; ({ const Value t51580[] = {q2_26991, Value(Jmin(num(y12_26984), num(add(Y_26992, Value(((num(y12_26984) - num(y02_26983)) * 0.09))))))}; invoke(t51579, NM(165), SITE(32462), t51580, uint32_t(2)); }); });
}
} }
(void)({ const Value t51583 = ({ const Value t51581 = K_26970; ({ const Value t51582[] = {G.WHITE18_2734, Value(0.5)}; invoke(t51581, NM(233), SITE(32463), t51582, uint32_t(2)); }); }); set(c2_26977, NM(158), t51583, SITE(32464)); t51583; });
(void)({ const double t51584 = 0.9; set(c2_26977, NM(162), Value(t51584), SITE(32465)); t51584; });
(void)({ const Value t51585 = c2_26977; invoke(t51585, NM(163), SITE(32466), nullptr, uint32_t(0)); });
{ double i_26993 = 0.0;
for (; (i_26993 < 4.0); (i_26993 = (i_26993 + 1.0))) {
(void)({ const Value t51587[] = {K_26970, ({ Value t51589 = add(x_26982, Value((((i_26993 - 1.5) * W8_26985) * 0.5))); add(t51589, Value((std::sin(({ double t51588 = (num(time_26978) * 0.4); (t51588 + i_26993); })) * 3.0))); }), Value((num(y12_26984) - (((2.0 + (Jmod(i_26993, 2.0) * 3.0)) * m3_26981) * 2.0))), Value(((W8_26985 * 0.9) + 5.0)), col_26986, Value(0.2)}; call(G.glow2_2239, undefined, t51587, uint32_t(6)); });
} }
return undefined;
}
// thing2 89366
Value f3086(Value k_27132, Value X_27133, Value z_27134, Value w_27135, Value h4_27136, Value sd_27137, Value draw4_27138, Value seen2_27113, Value K_27103, Value Q2_27104) { Globals& G = *now_; 
if (f3083(X_27133, z_27134, w_27135, K_27103, Q2_27104)) {
(void)({ const Value t51937[] = {K_27103, glue({k_27132, TX(488), w_27135, TX(488), h4_27136, TX(488), sd_27137}), Value((num(w_27135) * 1.5)), Value((-0.3)), Value(((num(h4_27136) * 1.25) + 1.0)), ({ const Value t51938 = K_27103; ({ const Value t51939[] = {X_27133, z_27134}; invoke(t51938, NM(296), SITE(32714), t51939, uint32_t(2)); }); }), ({ const Value t51940 = K_27103; ({ const Value t51941[] = {add(({ const Value t51942 = Q2_27104; ({ const Value t51943[] = {X_27133}; invoke(t51942, NM(364), SITE(32715), t51943, uint32_t(1)); }); }), Value(0.3)), z_27134}; invoke(t51940, NM(297), SITE(32716), t51941, uint32_t(2)); }); }), Value(({ Value t51944 = get(K_27103, NM(181), SITE(32717)); (num(t51944) / num(add(z_27134, get(K_27103, NM(285), SITE(32718))))); })), Value(function(w3087, "", 1, {draw4_27138, w_27135, h4_27136, sd_27137}, 2))}; call(G.lay_6355, undefined, t51937, uint32_t(9)); });
}
return undefined;
}
Value w3086(const Call& c) { (void)c; const Value seen2_27113 = c.fn->held_()[0]; const Value K_27103 = c.fn->held_()[1]; const Value Q2_27104 = c.fn->held_()[2]; return Value(f3086(c[0], c[1], c[2], c[3], c[4], c[5], c[6], seen2_27113, K_27103, Q2_27104)); }
// function 90221
Value w3186(const Call& c) { (void)c;   const Value PX_27689 = c.fn->held_()[0]; const double TZ2_27697 = num(c.fn->held_()[1]); const Value PY_27690 = c.fn->held_()[2];  const Value t53436 = listOf(c[0]); Value X_27711 = element(t53436, 0.0); Value H6_27712 = element(t53436, 1.0); 
return listed({({ const Value t53437[] = {X_27711, Value(TZ2_27697)}; call(PX_27689, undefined, t53437, uint32_t(2)); }), ({ const Value t53438[] = {H6_27712, Value(TZ2_27697)}; call(PY_27690, undefined, t53438, uint32_t(2)); })});
}
// warmUp 90243
Value f3188() { Globals& G = *now_; 
(void)({ G.queue2_2775; undefined; });
(void)(G.queue2_2775 = Value(array()));
return undefined;
}
// function 90383
Value w3203(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_27819 = c.fn->held_()[0]; const double u_27820 = num(c.fn->held_()[1]);  Value v_27822 = c[0]; Value i_27823 = c[1]; 
return ({ const Value t53796[] = {v_27822, element(q2_27819, i_27823), Value(u_27820)}; call(G.mix3_221, undefined, t53796, uint32_t(3)); });
}
// guests 90868
Value f3257(Value E2_28162, double view10_28163, Value turn5_28164, double big3_28165) { Globals& G = *now_; 
const Value t54283 = E2_28162; needObject(t54283); Value w_28166 = get(t54283, NM(119), SITE(34148)); Value c2_28167 = get(t54283, NM(128), SITE(34149)); Value L3_28168 = get(t54283, NM(171), SITE(34150)); Value box10_28169 = get(t54283, NM(82), SITE(34151)); Value right_28170 = get(t54283, NM(300), SITE(34152)); Value yh_28171 = get(t54283, NM(609), SITE(34153)); Value f3_28172 = get(t54283, NM(181), SITE(34154)); Value time_28173 = get(t54283, NM(123), SITE(34155)); Value seed2_28174 = get(w_28166, NM(106), SITE(34156)); double wide4_28175 = (truthy(get(get(E2_28162, NM(121), SITE(34159)), NM(15), SITE(34160))) ? Jmin(1.0, (((num(right_28170) - num(get(box10_28169, NM(7), SITE(34157)))) / 2.0) / num(f3_28172))) : std::atan((((num(right_28170) - num(get(box10_28169, NM(7), SITE(34158)))) / 2.0) / num(f3_28172)))); double bright3_28176 = (0.75 + (0.25 * num(get(L3_28168, NM(326), SITE(34161)))));
{
Value e_28177 = f3241(seed2_28174, TX(193), time_28173);
if (truthy(e_28177)) {
{
Value v0_28178 = ({ const Value t54284[] = {w_28166, TX(193), get(e_28177, NM(115), SITE(34162)), Value(view10_28163)}; call(G.start_2800, undefined, t54284, uint32_t(4)); }); double d_28179 = (less(({ const Value t54285 = e_28177; ({ const Value t54286[] = {Value(4.0)}; invoke(t54285, NM(126), SITE(34163), t54286, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value p_28180 = ({ const Value t54287[] = {add(v0_28178, Value(((d_28179 * ((1.3 * wide4_28175) + 0.3)) * ((2.0 * num(get(e_28177, NM(851), SITE(34164)))) - 1.0)))), Value(({ double t54290 = (0.3 + (0.14 * num(({ const Value t54288 = e_28177; ({ const Value t54289[] = {Value(5.0)}; invoke(t54288, NM(126), SITE(34165), t54289, uint32_t(1)); }); })))); (t54290 - (0.1 * Jpow(((2.0 * num(get(e_28177, NM(851), SITE(34166)))) - 1.0), 2.0))); }))}; call(turn5_28164, undefined, t54287, uint32_t(2)); });
if (truthy(p_28180)) {
{
(void)({ const Value t54291[] = {c2_28167, element(p_28180, 0.0), element(p_28180, 1.0), Value(1.5), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(bright3_28176)}; call(G.dot_2802, undefined, t54291, uint32_t(6)); });
(void)({ const Value t54293 = ({ const Value t54292[] = {listed({Value(190.0), Value(206.0), Value(230.0)}), Value((0.7 * bright3_28176))}; call(G.css2_1625, undefined, t54292, uint32_t(2)); }); set(c2_28167, NM(25), t54293, SITE(34167)); t54293; });
(void)({ const Value t54294 = c2_28167; ({ const Value t54295[] = {Value((num(element(p_28180, 0.0)) - 4.5)), Value((num(element(p_28180, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t54294, NM(44), SITE(34168), t54295, uint32_t(4)); }); });
(void)({ const Value t54296 = c2_28167; ({ const Value t54297[] = {add(element(p_28180, 0.0), Value(1.5)), Value((num(element(p_28180, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t54296, NM(44), SITE(34169), t54297, uint32_t(4)); }); });
if ((Jmod(num(time_28173), 2.4) < 0.16)) {
(void)({ const Value t54298[] = {c2_28167, element(p_28180, 0.0), element(p_28180, 1.0), Value(9.0), listed({Value(255.0), Value(110.0), Value(90.0)}), Value(0.8)}; call(G.lamp6_2801, undefined, t54298, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_28181 = f3241(seed2_28174, TX(2162), time_28173);
if (truthy(e_28181)) {
{
Value v0_28182 = ({ const Value t54299[] = {w_28166, TX(2162), get(e_28181, NM(115), SITE(34170)), Value(view10_28163)}; call(G.start_2800, undefined, t54299, uint32_t(4)); }); Value t_28183 = get(e_28181, NM(122), SITE(34171)); double h4_28184 = ((1.9 * num(t_28183)) * num(t_28183)); double d_28185 = (less(({ const Value t54300 = e_28181; ({ const Value t54301[] = {Value(4.0)}; invoke(t54300, NM(126), SITE(34172), t54301, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double X_28186 = ((d_28185 * num(({ const Value t54302[] = {t_28183, Value(18.0), Value(95.0)}; call(G.ease_223, undefined, t54302, uint32_t(3)); }))) * 7600.0); double D9_28187 = 17000.0; Value p_28188 = ({ const Value t54303[] = {add(add(v0_28182, Value((((num(({ const Value t54304 = e_28181; ({ const Value t54305[] = {Value(5.0)}; invoke(t54304, NM(126), SITE(34173), t54305, uint32_t(1)); }); })) - 0.5) * wide4_28175) * 0.9))), Value(std::atan((X_28186 / D9_28187)))), Value(std::atan((h4_28184 / D9_28187)))}; call(turn5_28164, undefined, t54303, uint32_t(2)); });
if (truthy(({ const Value t54307 = p_28188; !truthy(t54307) ? t54307 : Value(({ Value t54306 = element(p_28188, 1.0); less(t54306, Value((num(get(box10_28169, NM(8), SITE(34174))) - 40.0)), 1); })); }))) {
{
const Value t54308 = listOf(p_28188); Value x_28189 = element(t54308, 0.0); Value y_28190 = element(t54308, 1.0); double a2_28191 = Jmin(1.0, (num(t_28183) / 2.0)); double lean5_28192 = ((d_28185 * num(({ const Value t54309[] = {t_28183, Value(14.0), Value(80.0)}; call(G.ease_223, undefined, t54309, uint32_t(3)); }))) * 1.05);
(void)({ const Value t54310 = c2_28167; invoke(t54310, NM(31), SITE(34175), nullptr, uint32_t(0)); });
(void)({ const Value t54311 = c2_28167; ({ const Value t54312[] = {x_28189, y_28190}; invoke(t54311, NM(180), SITE(34176), t54312, uint32_t(2)); }); });
(void)({ const Value t54313 = c2_28167; ({ const Value t54314[] = {Value(((-lean5_28192) * (-1.0)))}; invoke(t54313, NM(553), SITE(34177), t54314, uint32_t(1)); }); });
Value g_28193 = ({ const Value t54315 = c2_28167; ({ const Value t54316[] = {Value(0.0), Value(0.0), Value(0.0), Value(((20.0 + (0.5 * num(t_28183))) * big3_28165))}; invoke(t54315, NM(265), SITE(34178), t54316, uint32_t(4)); }); }); double W8_28194 = ((3.0 + (0.22 * num(t_28183))) * big3_28165); double l_28195 = ((20.0 + (0.5 * num(t_28183))) * big3_28165);
(void)({ const Value t54317 = g_28193; ({ const Value t54318[] = {Value(0.0), ({ const Value t54319[] = {listed({Value(210.0), Value(226.0), Value(255.0)}), Value((0.5 * a2_28191))}; call(G.css2_1625, undefined, t54319, uint32_t(2)); })}; invoke(t54317, NM(43), SITE(34179), t54318, uint32_t(2)); }); });
(void)({ const Value t54320 = g_28193; ({ const Value t54321[] = {Value(1.0), ({ const Value t54322[] = {listed({Value(150.0), Value(180.0), Value(240.0)}), Value(0.0)}; call(G.css2_1625, undefined, t54322, uint32_t(2)); })}; invoke(t54320, NM(43), SITE(34180), t54321, uint32_t(2)); }); });
(void)({ const Value t54323 = g_28193; set(c2_28167, NM(25), t54323, SITE(34181)); t54323; });
(void)({ const Value t54324 = c2_28167; invoke(t54324, NM(159), SITE(34182), nullptr, uint32_t(0)); });
(void)({ const Value t54325 = c2_28167; ({ const Value t54326[] = {Value((-1.0)), Value(0.0)}; invoke(t54325, NM(166), SITE(34183), t54326, uint32_t(2)); }); });
(void)({ const Value t54327 = c2_28167; ({ const Value t54328[] = {Value(((-W8_28194) * 0.8)), Value((l_28195 * 0.3)), Value((-W8_28194)), Value(l_28195)}; invoke(t54327, NM(212), SITE(34184), t54328, uint32_t(4)); }); });
(void)({ const Value t54329 = c2_28167; ({ const Value t54330[] = {Value(W8_28194), Value(l_28195)}; invoke(t54329, NM(165), SITE(34185), t54330, uint32_t(2)); }); });
(void)({ const Value t54331 = c2_28167; ({ const Value t54332[] = {Value((W8_28194 * 0.8)), Value((l_28195 * 0.3)), Value(1.0), Value(0.0)}; invoke(t54331, NM(212), SITE(34186), t54332, uint32_t(4)); }); });
(void)({ const Value t54333 = c2_28167; invoke(t54333, NM(161), SITE(34187), nullptr, uint32_t(0)); });
(void)({ const Value t54334 = c2_28167; invoke(t54334, NM(38), SITE(34188), nullptr, uint32_t(0)); });
(void)({ const Value t54335[] = {c2_28167, x_28189, y_28190, Value((12.0 * big3_28165)), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.9 * a2_28191))}; call(G.lamp6_2801, undefined, t54335, uint32_t(6)); });
(void)({ const Value t54336[] = {c2_28167, x_28189, y_28190, Value(1.6), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_28191)}; call(G.dot_2802, undefined, t54336, uint32_t(6)); });
if (less(t_28183, Value(26.0), 0)) {
(void)({ const Value t54337[] = {c2_28167, element(p_28188, 0.0), Value((num(yh_28171) - 2.0)), Value((60.0 * big3_28165)), listed({Value(220.0), Value(224.0), Value(236.0)}), Value((0.3 * (1.0 - (num(t_28183) / 26.0))))}; call(G.lamp6_2801, undefined, t54337, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_28196 = f3241(seed2_28174, TX(1083), time_28173);
if (truthy(e_28196)) {
{
Value v0_28197 = ({ const Value t54338[] = {w_28166, TX(1083), get(e_28196, NM(115), SITE(34189)), Value(view10_28163)}; call(G.start_2800, undefined, t54338, uint32_t(4)); }); Value way3_28198 = ({ Value t54342 = G.WAYS_2790; element(t54342, std::floor(({ Value t54341 = ({ const Value t54339 = e_28196; ({ const Value t54340[] = {Value(3.0)}; invoke(t54339, NM(126), SITE(34190), t54340, uint32_t(1)); }); }); (num(t54341) * num(lengthOf(G.WAYS_2790, SITE(34191)))); }))); }); double d_28199 = (less(({ const Value t54343 = e_28196; ({ const Value t54344[] = {Value(4.0)}; invoke(t54343, NM(126), SITE(34192), t54344, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double el2_28200 = (0.2 + (0.16 * num(({ const Value t54345 = e_28196; ({ const Value t54346[] = {Value(5.0)}; invoke(t54345, NM(126), SITE(34193), t54346, uint32_t(1)); }); })))); Value u_28201 = get(e_28196, NM(851), SITE(34194));
if (equal(way3_28198, TX(1355))) {
{
Value p_28205 = ({ double t54348 = ((d_28199 * (wide4_28175 + 0.06)) * ((2.0 * num(u_28201)) - 1.0)); f3258(Value(t54348), ({ double t54347 = (el2_28200 + (0.02 * std::sin((num(u_28201) * 9.0)))); (t54347 + (0.012 * std::sin((num(time_28173) * 0.7)))); }), turn5_28164, v0_28197); }); double a2_28206 = (bright3_28176 * (0.62 + (0.38 * std::sin(({ double t54349 = (num(time_28173) * 0.9); (t54349 + (2.0 * std::sin((num(time_28173) * 0.23)))); })))));
if (truthy(p_28205)) {
{
(void)({ const Value t54350[] = {c2_28167, element(p_28205, 0.0), element(p_28205, 1.0), Value((15.0 * big3_28165)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value((0.75 * a2_28206))}; call(G.lamp6_2801, undefined, t54350, uint32_t(6)); });
(void)({ const Value t54351[] = {c2_28167, element(p_28205, 0.0), element(p_28205, 1.0), Value(1.9), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(a2_28206)}; call(G.dot_2802, undefined, t54351, uint32_t(6)); });
}
}
}
} else {
if (equal(way3_28198, TX(2163))) {
for (Walk t54352(listed({Value(0.0), Value(1.0)})); t54352.next();) { Value k_28207 = t54352.now();
{
double q2_28208 = ({ double t54353 = (num(time_28173) * 0.5); (t54353 + (num(k_28207) * M_PI)); }); Value p_28209 = ({ double t54354 = (((d_28199 * (wide4_28175 + 0.06)) * ((2.0 * num(u_28201)) - 1.0)) + (0.022 * std::cos(q2_28208))); f3258(Value(t54354), ((el2_28200 + (0.012 * std::sin(q2_28208))) + (0.03 * num(u_28201))), turn5_28164, v0_28197); });
if (truthy(p_28209)) {
{
(void)({ const Value t54355[] = {c2_28167, element(p_28209, 0.0), element(p_28209, 1.0), Value((11.0 * big3_28165)), (truthy(k_28207) ? listed({Value(160.0), Value(220.0), Value(255.0)}) : listed({Value(190.0), Value(255.0), Value(220.0)})), Value((0.7 * bright3_28176))}; call(G.lamp6_2801, undefined, t54355, uint32_t(6)); });
(void)({ const Value t54356[] = {c2_28167, element(p_28209, 0.0), element(p_28209, 1.0), Value(1.5), listed({Value(240.0), Value(250.0), Value(255.0)}), Value(bright3_28176)}; call(G.dot_2802, undefined, t54356, uint32_t(6)); });
}
}
}
}
} else {
if (equal(way3_28198, TX(2164))) {
{
Value m3_28210 = f3258(Value(((d_28199 * (wide4_28175 + 0.2)) * ((2.0 * num(u_28201)) - 1.0))), (el2_28200 + 0.06), turn5_28164, v0_28197); double R3_28211 = (21.0 * big3_28165);
if (truthy(m3_28210)) {
{
double q2_28212 = ((-0.12) * d_28199); Value l_28213 = ({ const Value t54357 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t54358[] = {Value(function(w3259, "", 1, {Value(q2_28212), Value(d_28199), m3_28210, Value(R3_28211)}, 2))}; invoke(t54357, NM(16), SITE(34195), t54358, uint32_t(1)); }); });
(void)({ const Value t54359 = c2_28167; invoke(t54359, NM(159), SITE(34196), nullptr, uint32_t(0)); });
(void)({ const Value t54360 = l_28213; ({ const Value t54361[] = {Value(function(w3260, "", 2, {c2_28167}, 2))}; invoke(t54360, NM(21), SITE(34197), t54361, uint32_t(1)); }); });
(void)({ const Value t54362 = c2_28167; invoke(t54362, NM(164), SITE(34198), nullptr, uint32_t(0)); });
(void)({ const Value t54363 = TX(2165); set(c2_28167, NM(25), t54363, SITE(34199)); t54363; });
(void)({ const Value t54364 = c2_28167; invoke(t54364, NM(161), SITE(34200), nullptr, uint32_t(0)); });
(void)({ const Value t54366 = ({ const Value t54365[] = {listed({Value(120.0), Value(130.0), Value(146.0)}), Value(0.22)}; call(G.css2_1625, undefined, t54365, uint32_t(2)); }); set(c2_28167, NM(158), t54366, SITE(34201)); t54366; });
(void)({ const double t54367 = 0.8; set(c2_28167, NM(162), Value(t54367), SITE(34202)); t54367; });
(void)({ const Value t54368 = c2_28167; invoke(t54368, NM(163), SITE(34203), nullptr, uint32_t(0)); });
for (Walk t54369(l_28213); t54369.next();) { Value p_28218 = t54369.now();
{
(void)({ const Value t54370[] = {c2_28167, element(p_28218, 0.0), element(p_28218, 1.0), Value((8.0 * big3_28165)), listed({Value(255.0), Value(238.0), Value(214.0)}), Value((0.6 * bright3_28176))}; call(G.lamp6_2801, undefined, t54370, uint32_t(6)); });
(void)({ const Value t54371[] = {c2_28167, element(p_28218, 0.0), element(p_28218, 1.0), Value(1.7), listed({Value(255.0), Value(248.0), Value(232.0)}), Value((0.9 * bright3_28176))}; call(G.dot_2802, undefined, t54371, uint32_t(6)); });
}
}
(void)({ const Value t54372[] = {c2_28167, element(m3_28210, 0.0), element(m3_28210, 1.0), Value((10.0 * big3_28165)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value((0.34 + (0.24 * std::sin((num(time_28173) * 1.1)))))}; call(G.lamp6_2801, undefined, t54372, uint32_t(6)); });
}
}
}
} else {
{
Value t_28219 = get(e_28196, NM(122), SITE(34204)); Value T4_28220 = get(e_28196, NM(1269), SITE(34205)); double off3_28221 = ({ double t54375 = (M_PI - num(v0_28197)); (t54375 - ({ double t54374 = G.TAU48_2782; (t54374 * Jround(({ double t54373 = (M_PI - num(v0_28197)); (t54373 / G.TAU48_2782); }))); })); }); double stay_28222 = ((((((off3_28221 * 0.3) - 0.1) > 0.0) ? (-1.0) : 1.0) * (0.32 + (0.34 * num(({ const Value t54376 = e_28196; ({ const Value t54377[] = {Value(6.0)}; invoke(t54376, NM(126), SITE(34206), t54377, uint32_t(1)); }); }))))) * wide4_28175); double go4_28223 = (num(T4_28220) - 1.1); double k_28224 = (less(t_28219, Value(9.0), 0) ? (1.0 - Jpow((1.0 - (num(t_28219) / 9.0)), 3.0)) : 1.0); double q2_28225 = (less(t_28219, Value(go4_28223), 1) ? Jpow(((num(t_28219) - go4_28223) / 1.1), 2.4) : 0.0); Value p_28226 = ({ Value t54379 = add(({ const Value t54378[] = {Value(((-d_28199) * (wide4_28175 + 0.1))), Value(stay_28222), Value(k_28224)}; call(G.mix3_221, undefined, t54378, uint32_t(3)); }), Value((((d_28199 * q2_28225) * 2.2) * wide4_28175))); f3258(t54379, (((el2_28200 + ((0.012 * std::sin((num(time_28173) * 0.6))) * (1.0 - q2_28225))) + (0.14 * (1.0 - k_28224))) + (0.5 * q2_28225)), turn5_28164, v0_28197); });
if (truthy(p_28226)) {
{
double r_28227 = (11.0 * big3_28165); const Value t54380 = listOf(p_28226); Value x_28228 = element(t54380, 0.0); Value y_28229 = element(t54380, 1.0);
if ((q2_28225 > 0.0)) {
{
(void)({ const Value t54382 = ({ const Value t54381[] = {listed({Value(190.0), Value(236.0), Value(255.0)}), Value(0.5)}; call(G.css2_1625, undefined, t54381, uint32_t(2)); }); set(c2_28167, NM(158), t54382, SITE(34207)); t54382; });
(void)({ const double t54383 = 2.0; set(c2_28167, NM(162), Value(t54383), SITE(34208)); t54383; });
(void)({ const Value t54384 = c2_28167; invoke(t54384, NM(159), SITE(34209), nullptr, uint32_t(0)); });
(void)({ const Value t54385 = c2_28167; ({ const Value t54386[] = {x_28228, y_28229}; invoke(t54385, NM(166), SITE(34210), t54386, uint32_t(2)); }); });
(void)({ const Value t54387 = c2_28167; ({ const Value t54388[] = {Value((num(x_28228) - (((d_28199 * 90.0) * big3_28165) * Jmin(1.0, (q2_28225 * 6.0))))), add(y_28229, Value(((22.0 * big3_28165) * Jmin(1.0, (q2_28225 * 6.0)))))}; invoke(t54387, NM(165), SITE(34211), t54388, uint32_t(2)); }); });
(void)({ const Value t54389 = c2_28167; invoke(t54389, NM(163), SITE(34212), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t54390[] = {c2_28167, x_28228, add(y_28229, Value(2.0)), Value((r_28227 * 2.4)), listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.34 + (0.14 * std::sin((num(time_28173) * 1.7)))))}; call(G.lamp6_2801, undefined, t54390, uint32_t(6)); });
(void)({ const Value t54391 = c2_28167; invoke(t54391, NM(31), SITE(34213), nullptr, uint32_t(0)); });
(void)({ const Value t54392 = c2_28167; ({ const Value t54393[] = {x_28228, y_28229}; invoke(t54392, NM(180), SITE(34214), t54393, uint32_t(2)); }); });
(void)({ const Value t54394 = c2_28167; ({ const Value t54395[] = {Value(((-0.06) * d_28199))}; invoke(t54394, NM(553), SITE(34215), t54395, uint32_t(1)); }); });
(void)({ const Value t54396 = c2_28167; invoke(t54396, NM(159), SITE(34216), nullptr, uint32_t(0)); });
(void)({ const Value t54397 = c2_28167; ({ const Value t54398[] = {Value((-r_28227)), Value(0.0)}; invoke(t54397, NM(166), SITE(34217), t54398, uint32_t(2)); }); });
(void)({ const Value t54399 = c2_28167; ({ const Value t54400[] = {Value(((-r_28227) * 0.4)), Value(((-r_28227) * 0.34)), Value(0.0), Value(((-r_28227) * 0.36))}; invoke(t54399, NM(212), SITE(34218), t54400, uint32_t(4)); }); });
(void)({ const Value t54401 = c2_28167; ({ const Value t54402[] = {Value((r_28227 * 0.4)), Value(((-r_28227) * 0.34)), Value(r_28227), Value(0.0)}; invoke(t54401, NM(212), SITE(34219), t54402, uint32_t(4)); }); });
(void)({ const Value t54403 = c2_28167; ({ const Value t54404[] = {Value((r_28227 * 0.4)), Value((r_28227 * 0.2)), Value(0.0), Value((r_28227 * 0.21))}; invoke(t54403, NM(212), SITE(34220), t54404, uint32_t(4)); }); });
(void)({ const Value t54405 = c2_28167; ({ const Value t54406[] = {Value(((-r_28227) * 0.4)), Value((r_28227 * 0.2)), Value((-r_28227)), Value(0.0)}; invoke(t54405, NM(212), SITE(34221), t54406, uint32_t(4)); }); });
(void)({ const Value t54409 = ({ const Value t54407[] = {({ const Value t54408[] = {listed({Value(64.0), Value(72.0), Value(84.0)}), listed({Value(186.0), Value(194.0), Value(200.0)}), Value((0.75 * num(get(L3_28168, NM(263), SITE(34222)))))}; call(G.mixc2_1626, undefined, t54408, uint32_t(3)); })}; call(G.css2_1625, undefined, t54407, uint32_t(1)); }); set(c2_28167, NM(25), t54409, SITE(34223)); t54409; });
(void)({ const Value t54410 = c2_28167; invoke(t54410, NM(161), SITE(34224), nullptr, uint32_t(0)); });
(void)({ const Value t54412 = ({ const Value t54411[] = {listed({Value(206.0), Value(220.0), Value(230.0)}), Value(0.8)}; call(G.css2_1625, undefined, t54411, uint32_t(2)); }); set(c2_28167, NM(158), t54412, SITE(34225)); t54412; });
(void)({ const double t54413 = 0.8; set(c2_28167, NM(162), Value(t54413), SITE(34226)); t54413; });
(void)({ const Value t54414 = c2_28167; invoke(t54414, NM(163), SITE(34227), nullptr, uint32_t(0)); });
{ double i_28230 = 0.0;
for (; (i_28230 < 5.0); (i_28230 = (i_28230 + 1.0))) {
{
double a2_28231 = (0.35 + (0.65 * Jmax(0.0, std::sin(({ double t54416 = (num(time_28173) * 2.2); (t54416 - (i_28230 * 1.1)); })))));
(void)({ const Value t54418 = ({ const Value t54417[] = {listed({Value(210.0), Value(246.0), Value(255.0)}), Value(a2_28231)}; call(G.css2_1625, undefined, t54417, uint32_t(2)); }); set(c2_28167, NM(25), t54418, SITE(34228)); t54418; });
(void)({ const Value t54419 = c2_28167; ({ const Value t54420[] = {Value(((((i_28230 - 2.0) * r_28227) * 0.34) - 0.7)), Value((r_28227 * 0.06)), Value(1.4), Value(1.4)}; invoke(t54419, NM(44), SITE(34229), t54420, uint32_t(4)); }); });
}
} }
(void)({ const Value t54421 = c2_28167; invoke(t54421, NM(38), SITE(34230), nullptr, uint32_t(0)); });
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
// at14 94405
double f3380(double i_29136, double n3_29132, double R3_29131) { 
double q2_29137 = (((i_29136 / n3_29132) * 2.0) - 1.0);
return ((Jsign(q2_29137) * Jpow(std::fabs(q2_29137), 1.9)) * R3_29131);
}
// put6 94953
Value f3422(Value a2_29497, Value b_29498, Value t_29499, double L0_29491, double nb_29492, Value hide_29493) { Globals& G = *now_; 
{ double q2_29500 = Jmax(0.0, std::ceil(({ double t57201 = (num(a2_29497) - L0_29491); (t57201 / G.BIN2_3035); })));
for (; ({ double t57203 = q2_29500; (t57203 <= Jmin((nb_29492 - 1.0), (std::floor(({ double t57202 = (num(b_29498) - L0_29491); (t57202 / G.BIN2_3035); })) - 1.0))); }); (q2_29500 = (q2_29500 + 1.0))) {
if (less(t_29499, element(hide_29493, q2_29500), 0)) {
(void)({ const Value t57204 = t_29499; put(hide_29493, Value(q2_29500), t57204); t57204; });
}
} }
return undefined;
}
// function 96503
Value w3574(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_30572 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K_30560 = c.fn->held_()[1]; const Value P14_30563 = c.fn->held_()[2]; const Value d_30575 = c.fn->held_()[3]; const double k_30573 = num(c.fn->held_()[4]); const double y_30574 = num(c.fn->held_()[5]); const Value s2_30567 = c.fn->held_()[6];   
if (!truthy(q2_30572->v)) {
return undefined;
}
(void)({ const Value t60018[] = {K_30560, P14_30563, Value((((num(d_30575) * 4.5) * k_30573) - (0.8 * k_30573))), Value(((3.4 * k_30573) + y_30574)), Value((1.6 * k_30573)), Value((1.0 * k_30573)), ({ const Value t60019[] = {({ const Value t60020 = get(G.WORD_2959, NM(859), SITE(37240)); ({ const Value t60021[] = {Value(function(w3575, "", 1, {}, 2))}; invoke(t60020, NM(52), SITE(37241), t60021, uint32_t(1)); }); }), ({ const Value t60022[] = {s2_30567, q2_30572->v, add(d_30575, Value(2.0))}; call(G.hash_224, undefined, t60022, uint32_t(3)); })}; call(G.pickOf2_3017, undefined, t60019, uint32_t(2)); }), ({ Value t60024 = G.BAND_2949; element(t60024, ({ const Value t60023[] = {add(add(s2_30567, Value((num(q2_30572->v) * 2.0))), d_30575), Value(8.0)}; call(G.mod2_3016, undefined, t60023, uint32_t(2)); })); }), made(SHAPE(528), {Value(0.8)})}; call(G.plate3_2968, undefined, t60018, uint32_t(9)); });
if (less(q2_30572->v, Value(5.0), 0)) {
(void)({ const Value t60025[] = {K_30560, P14_30563, Value(((num(d_30575) * 2.4) * k_30573)), Value(((6.0 * k_30573) + y_30574)), Value((0.7 * k_30573)), Value((0.9 * k_30573)), TX(2)}; call(G.chochin_2975, undefined, t60025, uint32_t(7)); });
}
return undefined;
}
// glow3 102024
double f3748(double o_32004, double h4_32005, Value s2_32006, Value t_31880, Value rowsOf2_31911) { Globals& G = *now_; 
double ds_32007 = std::fabs(({ double t63299 = ({ double t63298 = ({ double t63297 = ({ double t63296 = (num(s2_32006) - num(get(t_31880, NM(77), SITE(38846)))); Jmod(t63296, G.LAMPS2_297); }); (t63297 + (G.LAMPS2_297 * 1.5)); }); Jmod(t63298, G.LAMPS2_297); }); (t63299 - (G.LAMPS2_297 / 2.0)); }));
double g_32008 = 0.0;
for (Walk t63300(rowsOf2_31911); t63300.next();) { Value r_32009 = t63300.now();
(void)(g_32008 = ({ double t63301 = g_32008; (t63301 + (1.0 / (1.0 + (((Jpow((o_32004 - num(r_32009)), 2.0) + Jpow((h4_32005 - 5.2), 2.0)) + (ds_32007 * ds_32007)) / 3.2)))); }));
}
return g_32008;
}
// F6 102308
Value f3770(Value s2_32263, Value C5_32259, Value sc_32250, Value out10_32254) { 
Value p_32264 = ({ const Value t63407 = C5_32259; ({ const Value t63408[] = {s2_32263}; invoke(t63407, NM(176), SITE(38909), t63408, uint32_t(1)); }); });
if (!truthy(p_32264)) {
(void)({ const Value t63409 = C5_32259; ({ const Value t63410[] = {s2_32263, (p_32264 = ({ const Value t63411 = sc_32250; ({ const Value t63412[] = {s2_32263, out10_32254}; invoke(t63411, NM(173), SITE(38910), t63412, uint32_t(2)); }); }))}; invoke(t63409, NM(179), SITE(38911), t63410, uint32_t(2)); }); });
}
return p_32264;
}
Value w3770(const Call& c) { (void)c; const Value C5_32259 = c.fn->held_()[0]; const Value sc_32250 = c.fn->held_()[1]; const Value out10_32254 = c.fn->held_()[2]; return Value(f3770(c[0], C5_32259, sc_32250, out10_32254)); }
// function 104762
Value w3845(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_32651 = c.fn->held_()[0]; const Value out10_32650 = c.fn->held_()[1];  Value i_32774 = c[0]; Value X_32775 = c[1]; Value h4_32776 = c[2]; 
if (less(({ const Value t64140[] = {Value(0.0)}; call(h4_32776, undefined, t64140, uint32_t(1)); }), Value(0.62), 0)) {
{
Value o_32777 = (less(({ const Value t64144[] = {Value(1.0)}; call(h4_32776, undefined, t64144, uint32_t(1)); }), Value(0.5), 0) ? ({ Value t64142 = add(L3_32651, Value(0.9)); add(t64142, Value((1.2 * num(({ const Value t64141[] = {Value(2.0)}; call(h4_32776, undefined, t64141, uint32_t(1)); }))))); }) : Value(((-2.5) + (1.0 * num(({ const Value t64143[] = {Value(2.0)}; call(h4_32776, undefined, t64143, uint32_t(1)); })))))); double r_32778 = (0.3 + (0.3 * num(({ const Value t64145[] = {Value(3.0)}; call(h4_32776, undefined, t64145, uint32_t(1)); })))); Value x_32779 = add(X_32775, Value((9.0 * num(({ const Value t64146[] = {Value(4.0)}; call(h4_32776, undefined, t64146, uint32_t(1)); }))))); bool brick2_32780 = less(({ const Value t64147[] = {Value(5.0)}; call(h4_32776, undefined, t64147, uint32_t(1)); }), Value(0.5), 0);
(void)({ Value t64148 = listed({listed({x_32779, Value((num(o_32777) - r_32778))}), listed({add(x_32779, Value((1.5 * r_32778))), Value((num(o_32777) - (r_32778 * 0.7)))}), listed({add(x_32779, Value((1.6 * r_32778))), add(o_32777, Value(r_32778))}), listed({Value((num(x_32779) - (0.2 * r_32778))), add(o_32777, Value((r_32778 * 0.8)))})}); f3834(t64148, listed({Value(66.0), Value(62.0), Value(58.0)}), 3.0, undefined, out10_32650); });
{ double k_32781 = 0.0;
for (; (k_32781 < 4.0); (k_32781 = (k_32781 + 1.0))) {
{
Value u_32782 = ({ Value t64150 = add(x_32779, Value(0.12)); add(t64150, Value(((double(i32(k_32781) & i32(1.0)) * r_32778) * 0.72))); }); double g_32783 = ({ double t64151 = (num(o_32777) - (r_32778 * 0.55)); (t64151 + ((double(i32(k_32781) >> (u32(1.0) & 31)) * r_32778) * 0.68)); });
(void)({ Value t64154 = listed({listed({u_32782, Value(g_32783)}), listed({add(u_32782, Value((r_32778 * 0.6))), Value((g_32783 + 0.03))}), listed({add(u_32782, Value((r_32778 * 0.6))), Value((g_32783 + (r_32778 * 0.5)))}), listed({u_32782, Value((g_32783 + (r_32778 * 0.52)))})}); f3834(t64154, ({ const Value t64152[] = {(brick2_32780 ? listed({Value(152.0), Value(88.0), Value(64.0)}) : listed({Value(146.0), Value(138.0), Value(122.0)})), Value((less(({ const Value t64153[] = {Value(6.0), Value(k_32781)}; call(h4_32776, undefined, t64153, uint32_t(2)); }), Value(0.5), 0) ? 0.88 : 1.08))}; call(G.dim6_3304, undefined, t64152, uint32_t(2)); }), 4.0, undefined, out10_32650); });
}
} }
}
}
return undefined;
}
// t 105068
Value f3889(Value x_33073, Value q2_33063) { 
double u_33074 = ({ double t64509 = (num(x_33073) - num(get(q2_33063, NM(221), SITE(39381)))); (t64509 / ({ Value t64508 = get(q2_33063, NM(126), SITE(39382)); (num(t64508) - num(get(q2_33063, NM(221), SITE(39383)))); })); });
return ({ Value t64511 = get(q2_33063, NM(1292), SITE(39384)); add(t64511, Value((({ Value t64510 = get(q2_33063, NM(1296), SITE(39385)); (num(t64510) - num(get(q2_33063, NM(1292), SITE(39386)))); }) * u_33074))); });
}
// function 107283
Value w3941(const Call& c) { (void)c;     Value s2_33506 = c[0]; Value i_33507 = c[1]; 
return i_33507;
}
// settle 108093
Value f4068(Value sc_34167, Value i_34168, Value out10_34169, Value p_34170, Value what_34171, Value swim2_34172) { Globals& G = *now_; 
Value f3_34173 = get(i_34168, NM(381), SITE(41136)); Value c2_34174 = get(i_34168, NM(1726), SITE(41137)); Value sg_34175 = get(i_34168, NM(84), SITE(41138)); Value q2_34176 = get(i_34168, NM(551), SITE(41139)); Value H6_34177 = ({ const Value t66582[] = {what_34171}; call(G.hintOf_3439, undefined, t66582, uint32_t(1)); }); Value edge5_34178 = (less(sg_34175, Value(0.0), 0) ? get(p_34170, NM(1662), SITE(41140)) : get(p_34170, NM(1663), SITE(41141)));
(void)f4064(f3_34173);
double wide4_34179 = ({ double t66583 = (-num(get(f3_34173, NM(222), SITE(41142)))); Jmax(t66583, num(get(f3_34173, NM(223), SITE(41143)))); }); Value z0_34180 = (less(sg_34175, Value(0.0), 0) ? add(Value(30.0), get(p_34170, NM(1662), SITE(41144))) : Value(35.6));
Value off3_34181 = Value(Jmax(2.5, (num(get(q2_34176, NM(108), SITE(41145))) - num(z0_34180))));
double room8_34182 = Jmax(4.0, (num(off3_34181) - 3.0));
Box* phi_34183 = box(({ const Value t66584 = get(H6_34177, NM(363), SITE(41146)); !t66584.none() ? t66584 : Value(0.62); }));
if (((wide4_34179 * std::sin(num(phi_34183->v))) > room8_34182)) {
(void)(phi_34183->v = Value(std::asin(num(({ const Value t66585[] = {Value((room8_34182 / wide4_34179))}; call(G.clamp4_220, undefined, t66585, uint32_t(1)); })))));
}
if (less(sg_34175, Value(0.0), 0)) {
for (Walk t66586(({ const Value t66591 = ({ Value t66588; t66588 = ({ const Value t66589 = get(sc_34167, NM(1065), SITE(41147)); if (t66589.none()) goto L66587; ({ const Value t66590[] = {Value((num(get(i_34168, NM(83), SITE(41148))) - 60.0)), add(get(i_34168, NM(83), SITE(41149)), Value(60.0))}; invoke(t66589, NM(197), SITE(41150), t66590, uint32_t(2)); }); }); L66587: t66588; }); truthy(t66591) ? t66591 : Value(array()); })); t66586.next();) { Value l_34207 = t66586.now();
{
bool back5_34208 = ({ Value t66592 = get(l_34207, NM(108), SITE(41151)); less(t66592, get(q2_34176, NM(108), SITE(41152)), 1); }); double gap3_34209 = (({ double t66594 = std::fabs(({ Value t66593 = get(l_34207, NM(108), SITE(41153)); (num(t66593) - num(get(q2_34176, NM(108), SITE(41154)))); })); (t66594 - num(get(l_34207, NM(299), SITE(41155)))); }) - 2.0);
while ((less(phi_34183->v, Value(0.05), 1) && less(({ const Value t66595 = global(NM(14), SITE(41156)); ({ Arr* t66596 = array(1); spread(t66596, ({ const Value t66597 = get(f3_34173, NM(183), SITE(41157)); ({ const Value t66598[] = {Value(function(w4069, "", 1, {Value(reinterpret_cast<uint64_t>(phi_34183), 0), Value(back5_34208)}, 2))}; invoke(t66597, NM(16), SITE(41158), t66598, uint32_t(1)); }); })); const Value t66596r = invoke(t66595, NM(288), SITE(41159), t66596->a, uint32_t(t66596->n)); keep(t66596); t66596r; }); }), Value(gap3_34209), 1))) {
(void)(phi_34183->v = Value((num(phi_34183->v) * 0.7)));
}
if ((back5_34208 && less(phi_34183->v, Value(0.05), 2))) {
{
Value o_34211 = add(({ double t66599 = (num(get(l_34207, NM(108), SITE(41160))) - num(z0_34180)); add(Value(t66599), get(l_34207, NM(299), SITE(41161))); }), Value(3.0)); Value h4_34212 = ({ const Value t66600 = sc_34167; ({ const Value t66601[] = {get(i_34168, NM(83), SITE(41162)), add(({ Value t66602 = get(l_34207, NM(108), SITE(41163)); add(t66602, get(l_34207, NM(299), SITE(41164))); }), Value(14.0))}; invoke(t66600, NM(12), SITE(41165), t66601, uint32_t(2)); }); });
if (equal(({ const Value t66603 = sc_34167; ({ const Value t66604[] = {get(i_34168, NM(83), SITE(41166)), add(({ Value t66605 = get(l_34207, NM(108), SITE(41167)); add(t66605, get(l_34207, NM(299), SITE(41168))); }), Value(14.0)), h4_34212}; invoke(t66603, NM(1469), SITE(41169), t66604, uint32_t(3)); }); }), null)) {
(void)(off3_34181 = o_34211);
} else {
{
Value k_34213 = ({ const Value t66606[] = {Value((gap3_34209 / num(({ const Value t66607 = global(NM(14), SITE(41170)); ({ Arr* t66608 = array(1); spread(t66608, ({ const Value t66609 = get(f3_34173, NM(183), SITE(41171)); ({ const Value t66610[] = {Value(function(w4070, "", 1, {}, 2))}; invoke(t66609, NM(16), SITE(41172), t66610, uint32_t(1)); }); })); const Value t66608r = invoke(t66607, NM(288), SITE(41173), t66608->a, uint32_t(t66608->n)); keep(t66608); t66608r; }); })))), Value(0.1), Value(1.0)}; call(G.clamp4_220, undefined, t66606, uint32_t(3)); });
if (!truthy(get(f3_34173, NM(770), SITE(41174)))) {
for (Walk t66611(get(f3_34173, NM(183), SITE(41175))); t66611.next();) { Value s2_34215 = t66611.now();
{
(void)({ const Value t66612 = s2_34215; const Value t66614 = get(t66612, NM(96), SITE(41176)); const double t66615 = (num(t66614) * num(k_34213)); set(t66612, NM(96), Value(t66615), SITE(41177)); t66615; });
(void)({ const Value t66616 = s2_34215; const Value t66618 = get(t66616, NM(860), SITE(41178)); const double t66619 = (num(t66618) * num(k_34213)); set(t66616, NM(860), Value(t66619), SITE(41179)); t66619; });
}
}
}
(void)({ const bool t66620 = true; set(f3_34173, NM(770), Value(t66620), SITE(41180)); t66620; });
}
}
}
}
}
}
}
double cs2_34184 = std::cos(num(phi_34183->v)); double sn_34185 = std::sin(num(phi_34183->v));
double near13_34188 = (-1000000000.0);
for (Walk t66621(get(f3_34173, NM(183), SITE(41181))); t66621.next();) { Value s2_34220 = t66621.now();
for (Walk t66622(listed({get(s2_34220, NM(222), SITE(41182)), get(s2_34220, NM(223), SITE(41183))})); t66622.next();) { Value x_34221 = t66622.now();
for (Walk t66623(listed({get(s2_34220, NM(96), SITE(41184)), ({ Value t66624 = get(s2_34220, NM(96), SITE(41185)); add(t66624, get(s2_34220, NM(860), SITE(41186))); })})); t66623.next();) { Value b_34222 = t66623.now();
(void)(near13_34188 = ({ double t66626 = near13_34188; Jmax(t66626, ({ double t66625 = (-num(sg_34175)); (t66625 * f4072(x_34221, b_34222, sn_34185, sg_34175, cs2_34184)); })); }));
}
}
}
for (Walk t66627(get(f3_34173, NM(1405), SITE(41187))); t66627.next();) { Value l_34223 = t66627.now();
for (Walk t66628(listed({element(l_34223, 0.0), element(l_34223, 2.0)})); t66628.next();) { Value x_34224 = t66628.now();
(void)(near13_34188 = ({ double t66630 = near13_34188; Jmax(t66630, ({ double t66629 = (-num(sg_34175)); (t66629 * f4072(x_34224, element(l_34223, 4.0), sn_34185, sg_34175, cs2_34184)); })); }));
}
}
double free4_34189 = 2.8;
{ double x_34225 = (-24.0);
for (; (x_34225 <= 24.0); (void)(x_34225 = (x_34225 + 8.0))) {
(void)(free4_34189 = ({ double t66643 = free4_34189; double t66644 = (truthy(({ Value t66633; t66633 = ({ const Value t66634 = get(sc_34167, NM(84), SITE(41188)); if (t66634.none()) goto L66632; ({ const Value t66635[] = {({ Value t66636 = get(i_34168, NM(83), SITE(41189)); add(t66636, Value(x_34225)); }), sg_34175}; invoke(t66634, NM(505), SITE(41190), t66635, uint32_t(2)); }); }); L66632: t66633; })) ? 4.2 : 0.0); Jmax(Jmax(t66643, t66644), num(add(({ const Value t66642 = ({ Value t66638; t66638 = ({ const Value t66639 = get(sc_34167, NM(84), SITE(41191)); if (t66639.none()) goto L66637; ({ const Value t66640[] = {({ Value t66641 = get(i_34168, NM(83), SITE(41192)); add(t66641, Value(x_34225)); }), sg_34175}; invoke(t66639, NM(1382), SITE(41193), t66640, uint32_t(2)); }); }); L66637: t66638; }); truthy(t66642) ? t66642 : Value(0.0); }), Value(0.9)))); }));
} }
double lat2_34190 = (num(sg_34175) * num(add(edge5_34178, Value(({ Value t66646 = off3_34181; Jmax(num(t66646), ({ double t66645 = near13_34188; (t66645 + free4_34189); })); }))))); Value l0_34191 = ({ const Value t66647[] = {p_34170, Value(lat2_34190)}; call(G.bow2_3190, undefined, t66647, uint32_t(2)); }); Value X_34192 = ({ Value t66648 = get(p_34170, NM(7), SITE(41194)); add(t66648, Value((num(get(p_34170, NM(128), SITE(41195))) * num(l0_34191)))); }); Value Z6_34193 = ({ Value t66649 = get(p_34170, NM(108), SITE(41196)); add(t66649, Value((num(get(p_34170, NM(115), SITE(41197))) * num(l0_34191)))); }); Value fx2_34194 = get(p_34170, NM(115), SITE(41198)); double fz_34195 = (-num(get(p_34170, NM(128), SITE(41199)))); Value rx_34196 = get(p_34170, NM(128), SITE(41200)); Value rz_34197 = get(p_34170, NM(115), SITE(41201));
Value ex_34198 = listed({Value(({ double t66650 = ((less(sg_34175, Value(0.0), 0) ? cs2_34184 : (-cs2_34184)) * num(fx2_34194)); (t66650 + (sn_34185 * num(rx_34196))); })), Value(({ double t66651 = ((less(sg_34175, Value(0.0), 0) ? cs2_34184 : (-cs2_34184)) * fz_34195); (t66651 + (sn_34185 * num(rz_34197))); }))}); Value eb_34199 = listed({Value(({ double t66652 = ((less(sg_34175, Value(0.0), 0) ? (-cs2_34184) : cs2_34184) * num(rx_34196)); (t66652 + (sn_34185 * num(fx2_34194))); })), Value((((less(sg_34175, Value(0.0), 0) ? (-cs2_34184) : cs2_34184) * num(rz_34197)) + (sn_34185 * fz_34195)))});
Value lots_34201 = construct(global(NM(396), SITE(41202)), nullptr, uint32_t(0));
for (Walk t66653(get(f3_34173, NM(183), SITE(41203))); t66653.next();) { Value s2_34228 = t66653.now();
if (!truthy(get(s2_34228, NM(1288), SITE(41204)))) {
{
Value e_34229 = ({ const Value t66654 = lots_34201; ({ const Value t66655[] = {get(s2_34228, NM(1727), SITE(41205))}; invoke(t66654, NM(176), SITE(41206), t66655, uint32_t(1)); }); });
if (!truthy(e_34229)) {
(void)({ const Value t66656 = lots_34201; ({ const Value t66657[] = {get(s2_34228, NM(1727), SITE(41207)), (e_34229 = listed({Value(1000000000.0), Value((-1000000000.0))}))}; invoke(t66656, NM(179), SITE(41208), t66657, uint32_t(2)); }); });
}
for (Walk t66658(listed({Value(0.0), Value(0.5), Value(1.0)})); t66658.next();) { Value u_34230 = t66658.now();
for (Walk t66659(listed({Value(0.0), Value(0.5), Value(1.0)})); t66659.next();) { Value v_34231 = t66659.now();
{
Value h4_34232 = ({ Value t66662 = ({ const Value t66660[] = {get(s2_34228, NM(222), SITE(41209)), get(s2_34228, NM(223), SITE(41210)), u_34230}; call(G.mix3_221, undefined, t66660, uint32_t(3)); }); f4073(t66662, ({ Value t66661 = get(s2_34228, NM(96), SITE(41211)); add(t66661, Value((num(get(s2_34228, NM(860), SITE(41212))) * num(v_34231)))); }), swim2_34172, sc_34167, out10_34169, X_34192, ex_34198, eb_34199, Z6_34193, i_34168, sg_34175, cs2_34184, sn_34185); });
(void)({ Value t66664 = e_34229; ({ const double t66663 = Jmin(num(element(e_34229, 0.0)), num(h4_34232)); put(t66664, Value(0.0), Value(t66663)); t66663; }); });
(void)({ Value t66666 = e_34229; ({ const double t66665 = Jmax(num(element(e_34229, 1.0)), num(h4_34232)); put(t66666, Value(1.0), Value(t66665)); t66665; }); });
}
}
}
}
}
}
for (Walk t66667(({ const Value t66668 = lots_34201; invoke(t66668, NM(1294), SITE(41213), nullptr, uint32_t(0)); })); t66667.next();) { Value e_34233 = t66667.now();
{
(void)({ const double t66671 = ({ Value t66670 = element(e_34233, 1.0); (num(t66670) - Jmin(0.6, (({ Value t66669 = element(e_34233, 1.0); (num(t66669) - num(element(e_34233, 0.0))); }) * 0.3))); }); put(e_34233, Value(2.0), Value(t66671)); t66671; });
}
}

Value sa_34204 = f4075(4.0, 0.0, swim2_34172, sc_34167, out10_34169, X_34192, ex_34198, eb_34199, Z6_34193, i_34168, sg_34175, cs2_34184, sn_34185); Value sb_34205 = f4075(0.0, 4.0, swim2_34172, sc_34167, out10_34169, X_34192, ex_34198, eb_34199, Z6_34193, i_34168, sg_34175, cs2_34184, sn_34185); Value lean5_34206 = listed({Value(({ double t66672 = (num(element(ex_34198, 0.0)) * num(sa_34204)); (t66672 + (num(element(eb_34199, 0.0)) * num(sb_34205))); })), Value(({ double t66673 = (num(element(ex_34198, 1.0)) * num(sa_34204)); (t66673 + (num(element(eb_34199, 1.0)) * num(sb_34205))); }))});
return made(SHAPE(601), {Value(std::fabs(lat2_34190)), Value(near13_34188), phi_34183->v, Value(lat2_34190), ex_34198, eb_34199, lean5_34206, listed({rx_34196, rz_34197}), Value(function(w4076, "body", 1, {lots_34201, out10_34169, ex_34198, eb_34199, H6_34177, swim2_34172, sc_34167, X_34192, Z6_34193, i_34168, sg_34175, Value(cs2_34184), Value(sn_34185)}, 2)), Value(function(w4078, "sheet", 3, {f3_34173, lots_34201, out10_34169, X_34192, ex_34198, eb_34199, Z6_34193, swim2_34172, sc_34167, i_34168, sg_34175, Value(cs2_34184), Value(sn_34185)}, 2))});
}
// up6 108206
Value f4089(Value s2_34316, Value lots_34287, Value drawn2_34279, Value ground5_34278, Value off3_34277, Value sg_34281, Value M7_34282, Value cols_34283, Value sc_34273, Value out10_34275) { 
Value u_34317 = s2_34316;
while (truthy(get(u_34317, NM(1288), SITE(41290)))) {
(void)(u_34317 = get(u_34317, NM(1288), SITE(41291)));
}
return f4087(Value((num(({ Value t66760 = get(u_34317, NM(222), SITE(41292)); add(t66760, get(u_34317, NM(223), SITE(41293))); })) / 2.0)), lots_34287, drawn2_34279, ground5_34278, off3_34277, sg_34281, M7_34282, cols_34283, sc_34273, out10_34275);
}
// P14 108994
Value f4136(double a2_34624, double b_34625, double h0_34626, double h1_34627, Value c2_34628, double z_34629, Value K_34611, Value x_34621, Value e_34622) { if (missing(z_34629)) z_34629 = 0.0; 
return ({ const Value t67386 = K_34611; ({ const Value t67387[] = {add(x_34621, Value(a2_34624)), add(x_34621, Value(b_34625)), Value(h0_34626), Value(h1_34627), Value((num(e_34622) - z_34629)), c2_34628}; invoke(t67386, NM(341), SITE(41756), t67387, uint32_t(6)); }); });
}
// helper 109813
Value f4221(Value A3_35158, Value st4_35159, Value lit6_35160) { Globals& G = *now_; 
Value q2_35161 = get(st4_35159, NM(92), SITE(42368)); Value H6_35162 = ({ Value t68424; t68424 = ({ const Value t68425 = q2_35161; if (t68425.none()) goto L68423; get(t68425, NM(1764), SITE(42369)); }); L68423: t68424; });
if (!truthy(H6_35162)) {
return undefined;
}
Value gl_35163 = get(A3_35158, NM(312), SITE(42370)); Value g_35164 = get(gl_35163, NM(236), SITE(42371)); Value T4_35165 = ({ const Value t68427 = A3_35158; Value t68426 = get(t68427, NM(1765), SITE(42372)); if (!truthy(t68426)) { t68426 = ({ const Value t68428 = gl_35163; ({ const Value t68429[] = {Value(G.CW_3526), Value(G.CH_3527)}; invoke(t68428, NM(1319), SITE(42374), t68429, uint32_t(2)); }); }); set(t68427, NM(1765), t68426, SITE(42373)); } t68426; }); Value c2_35166 = ({ const Value t68431 = A3_35158; Value t68430 = get(t68431, NM(1766), SITE(42375)); if (!truthy(t68430)) { t68430 = ({ const Value t68436 = ({ const Value t68432 = global(NM(50), SITE(42377)); ({ const Value t68433[] = {({ const Value t68434 = global(NM(5), SITE(42378)); ({ const Value t68435[] = {TX(18)}; invoke(t68434, NM(39), SITE(42379), t68435, uint32_t(1)); }); }), made(SHAPE(620), {Value(G.CW_3526), Value(G.CH_3527)})}; invoke(t68432, NM(427), SITE(42380), t68433, uint32_t(2)); }); }); ({ const Value t68437[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t68436, NM(41), SITE(42381), t68437, uint32_t(2)); }); }); set(t68431, NM(1766), t68430, SITE(42376)); } t68430; }); double m3_35167 = ({ double t68438 = G.CH_3527; (t68438 / G.TALL7_3528); });
if ((!truthy(get(A3_35158, NM(1767), SITE(42382))) || (Jmod(({ const Value t68439 = A3_35158; const double t68441 = num(get(t68439, NM(1767), SITE(42383))); const double t68442 = (t68441 + 1.0); set(t68439, NM(1767), Value(t68442), SITE(42384)); t68441; }), 2.0) == 0.0))) {
{
(void)({ const Value t68444 = A3_35158; Value t68443 = get(t68444, NM(1767), SITE(42385)); if (!truthy(t68443)) { t68443 = Value(1.0); set(t68444, NM(1767), t68443, SITE(42386)); } t68443; });
(void)({ const Value t68445 = c2_35166; ({ const Value t68446[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t68445, NM(1037), SITE(42387), t68446, uint32_t(6)); }); });
(void)({ const Value t68447 = c2_35166; ({ const Value t68448[] = {Value(0.0), Value(0.0), Value(G.CW_3526), Value(G.CH_3527)}; invoke(t68447, NM(1768), SITE(42388), t68448, uint32_t(4)); }); });
(void)({ const Value t68449 = c2_35166; ({ const Value t68450[] = {Value((G.CW_3526 / 2.0)), Value((G.CH_3527 - 6.0))}; invoke(t68449, NM(180), SITE(42389), t68450, uint32_t(2)); }); });
(void)f4119(c2_35166, m3_35167, H6_35162, undefined);
(void)({ const Value t68451 = gl_35163; ({ const Value t68452[] = {T4_35165, get(c2_35166, NM(1495), SITE(42390))}; invoke(t68451, NM(161), SITE(42391), t68452, uint32_t(2)); }); });
}
}
Value p_35168 = ({ const Value t68453 = get(A3_35158, NM(1430), SITE(42392)); ({ const Value t68454[] = {({ Value t68455 = get(get(get(A3_35158, NM(4), SITE(42393)), NM(92), SITE(42394)), NM(77), SITE(42395)); add(t68455, get(H6_35162, NM(77), SITE(42396))); }), get(H6_35162, NM(112), SITE(42397)), Value(0.0)}; invoke(t68453, NM(824), SITE(42398), t68454, uint32_t(3)); }); }); Value e_35169 = get(A3_35158, NM(802), SITE(42399)); Value X_35170 = get(A3_35158, NM(1468), SITE(42400)); double w_35171 = (({ double t68457 = ({ double t68456 = G.TALL7_3528; (t68456 * G.CW_3526); }); (t68457 / G.CH_3527); }) / 2.0); Value d_35173 = Value(array());
for (Walk t68458(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t68458.next();) { const Value t68459 = listOf(t68458.now()); Value u_35179 = element(t68459, 0.0); Value v_35180 = element(t68459, 1.0);
(void)({ const Value t68460 = d_35173; ({ Arr* t68461 = array(1); spread(t68461, f4222(u_35179, v_35180, p_35168, e_35169, X_35170, w_35171, m3_35167)); const Value t68461r = invoke(t68460, NM(2), SITE(42401), t68461->a, uint32_t(t68461->n)); keep(t68461); t68461r; }); });
}
Value S37_35174 = ({ const Value t68463 = A3_35158; Value t68462 = get(t68463, NM(1769), SITE(42402)); if (!truthy(t68462)) { t68462 = ({ const Value t68464[] = {Value(54.0)}; construct(global(NM(510), SITE(42404)), t68464, uint32_t(1)); }); set(t68463, NM(1769), t68462, SITE(42403)); } t68462; }); Value k_35175 = listed({Value(({ Value t68465 = element(p_35168, 0.0); (num(t68465) - num(element(e_35169, 0.0))); })), Value((({ Value t68466 = element(p_35168, 1.0); (num(t68466) - num(element(e_35169, 1.0))); }) + 0.03)), Value(({ Value t68467 = element(p_35168, 2.0); (num(t68467) - num(element(e_35169, 2.0))); }))});
double j_35176 = 0.0;
for (Walk t68468(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t68468.next();) { const Value t68469 = listOf(t68468.now()); Value u_35181 = element(t68469, 0.0); Value v_35182 = element(t68469, 1.0);
{
(void)({ double t68473 = ({ const double t68471 = j_35176; j_35176 = (t68471 + 1.0); t68471; }); ({ const Value t68472 = ({ Value t68470 = element(k_35175, 0.0); add(t68470, Value((num(u_35181) * 0.34))); }); put(S37_35174, Value(t68473), t68472); t68472; }); });
(void)({ double t68476 = ({ const double t68474 = j_35176; j_35176 = (t68474 + 1.0); t68474; }); ({ const Value t68475 = element(k_35175, 1.0); put(S37_35174, Value(t68476), t68475); t68475; }); });
(void)({ double t68480 = ({ const double t68478 = j_35176; j_35176 = (t68478 + 1.0); t68478; }); ({ const Value t68479 = ({ Value t68477 = element(k_35175, 2.0); add(t68477, Value((num(v_35182) * 0.34))); }); put(S37_35174, Value(t68480), t68479); t68479; }); });
(void)({ const Value t68482 = u_35181; put(S37_35174, Value(({ const double t68481 = j_35176; j_35176 = (t68481 + 1.0); t68481; })), t68482); t68482; });
(void)({ const Value t68484 = v_35182; put(S37_35174, Value(({ const double t68483 = j_35176; j_35176 = (t68483 + 1.0); t68483; })), t68484); t68484; });
(void)({ const double t68486 = 0.02; put(S37_35174, Value(({ const double t68485 = j_35176; j_35176 = (t68485 + 1.0); t68485; })), Value(t68486)); t68486; });
(void)({ const double t68488 = 0.02; put(S37_35174, Value(({ const double t68487 = j_35176; j_35176 = (t68487 + 1.0); t68487; })), Value(t68488)); t68488; });
(void)({ const double t68490 = 0.025; put(S37_35174, Value(({ const double t68489 = j_35176; j_35176 = (t68489 + 1.0); t68489; })), Value(t68490)); t68490; });
(void)({ const double t68492 = 0.5; put(S37_35174, Value(({ const double t68491 = j_35176; j_35176 = (t68491 + 1.0); t68491; })), Value(t68492)); t68492; });
}
}
(void)({ const Value t68493 = g_35164; ({ const Value t68494[] = {get(g_35164, NM(1670), SITE(42405))}; invoke(t68493, NM(1671), SITE(42406), t68494, uint32_t(1)); }); });
(void)({ const Value t68495 = g_35164; ({ const Value t68496[] = {Value(false)}; invoke(t68495, NM(1672), SITE(42407), t68496, uint32_t(1)); }); });
(void)({ const Value t68497 = gl_35163; ({ const Value t68498[] = {TX(2379)}; invoke(t68497, NM(596), SITE(42408), t68498, uint32_t(1)); }); });
(void)({ const Value t68499 = g_35164; ({ const Value t68500[] = {element(get(get(get(get(gl_35163, NM(221), SITE(42409)), NM(855), SITE(42410)), NM(851), SITE(42411)), NM(53), SITE(42412)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t68499, NM(1673), SITE(42413), t68500, uint32_t(4)); }); });
(void)({ const Value t68501 = gl_35163; ({ const Value t68502[] = {TX(2379), S37_35174, Value(54.0)}; invoke(t68501, NM(787), SITE(42414), t68502, uint32_t(3)); }); });
(void)({ const Value t68503 = g_35164; ({ const Value t68504[] = {Value(true)}; invoke(t68503, NM(1672), SITE(42415), t68504, uint32_t(1)); }); });
(void)({ const Value t68505 = gl_35163; ({ const Value t68506[] = {TX(2420), made(SHAPE(621), {Value(0.0), listed({Value(1.0), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t68507 = lit6_35160; ({ const Value t68508[] = {Value(function(w4223, "", 1, {A3_35158}, 2))}; invoke(t68507, NM(16), SITE(42416), t68508, uint32_t(1)); }); })})}; invoke(t68505, NM(596), SITE(42417), t68506, uint32_t(2)); }); });
(void)({ const Value t68509 = gl_35163; ({ const Value t68510[] = {T4_35165}; invoke(t68509, NM(917), SITE(42418), t68510, uint32_t(1)); }); });
(void)({ const Value t68511 = g_35164; ({ const Value t68512[] = {element(get(get(get(get(gl_35163, NM(221), SITE(42419)), NM(1726), SITE(42420)), NM(851), SITE(42421)), NM(53), SITE(42422)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t68511, NM(1673), SITE(42423), t68512, uint32_t(4)); }); });
(void)({ const Value t68513 = gl_35163; ({ const Value t68514[] = {TX(2420), ({ const Value t68515[] = {d_35173}; construct(global(NM(510), SITE(42424)), t68515, uint32_t(1)); }), Value(30.0)}; invoke(t68513, NM(787), SITE(42425), t68514, uint32_t(3)); }); });
return undefined;
}
Value w4221(const Call& c) { (void)c;  return Value(f4221(c[0], c[1], c[2])); }
// function 110203
Value w4275(const Call& c) { (void)c;   const Value name_35489 = c.fn->held_()[0];  Value R3_35493 = c[0]; 
return Value((truthy(element(R3_35493, name_35489)) ? 1.0 : 0.0));
}
// any2 110249
bool f4295(Value k_35607, Value S03_35567, Value S110_35568, Value w_35565) { 
return less(({ Value t69120 = ({ Value t69119 = f4293(S03_35567, k_35607, w_35565); add(t69119, f4293(Value((num(add(S03_35567, S110_35568)) / 2.0)), k_35607, w_35565)); }); add(t69120, f4293(S110_35568, k_35607, w_35565)); }), Value(0.4), 1);
}
// spot6 110250
Value f4296(double X_35608, Value z_35609, Value side7_35610, Value sc_35558, Value out10_35562) { 
Value p_35611 = ({ const Value t69121 = sc_35558; ({ const Value t69122[] = {Value(X_35608), out10_35562}; invoke(t69121, NM(173), SITE(42823), t69122, uint32_t(2)); }); }); double o_35612 = (less(side7_35610, Value(0.0), 0) ? (num(z_35609) - 30.0) : (num(add(get(p_35611, NM(1663), SITE(42824)), z_35609)) - 47.5));
return made(SHAPE(631), {p_35611, Value(o_35612), ({ const Value t69123 = sc_35558; ({ const Value t69124[] = {p_35611, side7_35610, Value(o_35612), Value(X_35608)}; invoke(t69123, NM(1164), SITE(42825), t69124, uint32_t(4)); }); }), Value(function(w4297, "e", 1, {p_35611, side7_35610, Value(o_35612), out10_35562}, 2))});
}
// weld 112744
Value w4326(const Call& c) { Globals& G = *now_; (void)c;     Value c2_35763 = c[0]; const Value t69220 = c[1]; needObject(t69220); Value own8_35764 = get(t69220, NM(94), SITE(42881)); Value S37_35765 = get(t69220, NM(598), SITE(42882)); Value high4_35766 = get(t69220, NM(428), SITE(42883)); Value A3_35767 = get(t69220, NM(84), SITE(42884)); Value ends4_35768 = get(t69220, NM(503), SITE(42885)); Value len2_35769 = get(t69220, NM(58), SITE(42886)); Value base10_35770 = get(t69220, NM(88), SITE(42887)); Value belt2_35771 = get(t69220, NM(652), SITE(42888)); Value body3_35772 = get(t69220, NM(6), SITE(42889)); Value trim_35773 = get(t69220, NM(1054), SITE(42890)); Value two7_35774 = get(t69220, NM(497), SITE(42891)); Value edge5_35775 = get(t69220, NM(187), SITE(42892)); Value first3_35776 = get(t69220, NM(457), SITE(42893)); Value last4_35777 = get(t69220, NM(1269), SITE(42894)); Value pipe6_35778 = get(t69220, NM(740), SITE(42895)); Value cuts2_35779 = get(t69220, NM(1354), SITE(42896)); Value joints_35780 = get(t69220, NM(1780), SITE(42897)); Value low9_35781 = get(t69220, NM(450), SITE(42898)); 
Value im_35782 = ({ const Value t69221 = c2_35763; ({ const Value t69222[] = {Value(0.0), Value(0.0), S37_35765, high4_35766}; invoke(t69221, NM(1038), SITE(42899), t69222, uint32_t(4)); }); }); Value D9_35783 = get(im_35782, NM(626), SITE(42900)); Value body__35788 = f4330(body3_35772); Value trim__35789 = ({ const Value t69223 = trim_35773; !truthy(t69223) ? t69223 : f4330(trim_35773); });



if (truthy(low9_35781)) {
{ double X_35847 = Jmax(0.0, std::floor(num(f4328(Value(0.0), A3_35767))));
for (; ({ double t69225 = X_35847; less(Value(t69225), f4328(Value(48.0), A3_35767), 0); }); (X_35847 = (X_35847 + 1.0))) {
{
Value b_35848 = ({ const Value t69226[] = {Value(({ double t69228 = ({ double t69227 = X_35847; (t69227 - num(get(A3_35767, NM(7), SITE(42901)))); }); (t69228 / num(get(A3_35767, NM(135), SITE(42902)))); }))}; call(low9_35781, undefined, t69226, uint32_t(1)); });
if (equal(b_35848, null)) {
continue;
}
double q2_35849 = ({ double t69229 = X_35847; f4327(Value(t69229), f4329(add(b_35848, Value(1.6)), A3_35767), high4_35766, S37_35765); });
if (less(element(D9_35783, (q2_35849 + 3.0)), Value(200.0), 0)) {
continue;
}
{ double Y_35850 = std::ceil(f4329(add(b_35848, Value(1.0)), A3_35767));
for (; ({ double t69231 = Y_35850; (t69231 < Jmin(num(high4_35766), f4329(Value((num(base10_35770) - 3.0)), A3_35767))); }); (Y_35850 = (Y_35850 + 1.0))) {
{
double i_35851 = (({ double t69232 = (Y_35850 * num(S37_35765)); (t69232 + X_35847); }) * 4.0);
(void)({ const Value t69233 = element(D9_35783, q2_35849); put(D9_35783, Value(i_35851), t69233); t69233; });
(void)({ const Value t69234 = element(D9_35783, (q2_35849 + 1.0)); put(D9_35783, Value((i_35851 + 1.0)), t69234); t69234; });
(void)({ const Value t69235 = element(D9_35783, (q2_35849 + 2.0)); put(D9_35783, Value((i_35851 + 2.0)), t69235); t69235; });
(void)({ const double t69236 = 255.0; put(D9_35783, Value((i_35851 + 3.0)), Value(t69236)); t69236; });
}
} }
}
} }
}
for (Walk t69237(cuts2_35779); t69237.next();) { const Value t69238 = listOf(t69237.now()); Value z0_35852 = element(t69238, 0.0); Value z1_35853 = element(t69238, 1.0); Value y02_35854 = element(t69238, 2.0); Value y12_35855 = element(t69238, 3.0);
{
Value a2_35857 = f4340(z0_35852, (-1.0), y02_35854, y12_35855, trim__35789, two7_35774, body__35788, D9_35783, A3_35767, high4_35766, S37_35765); Value b_35858 = f4340(z1_35853, 1.0, y02_35854, y12_35855, trim__35789, two7_35774, body__35788, D9_35783, A3_35767, high4_35766, S37_35765);
if ((!truthy(a2_35857) && !truthy(b_35858))) {
continue;
}
{ double Y_35868 = std::ceil(f4329(y12_35855, A3_35767));
for (; ({ double t69240 = Y_35868; (t69240 < f4329(y02_35854, A3_35767)); }); (Y_35868 = (Y_35868 + 1.0))) {
{
Value n3_35869 = ({ const Value t69241[] = {Value(Jround(((({ double t69243 = ({ Value t69242 = get(A3_35767, NM(8), SITE(42903)); (num(t69242) - Y_35868); }); (t69243 / num(get(A3_35767, NM(135), SITE(42904)))); }) - num(y02_35854)) * 2.0))), Value(0.0), Value((std::ceil(((num(y12_35855) - num(y02_35854)) * 2.0)) - 1.0))}; call(G.clamp4_220, undefined, t69241, uint32_t(3)); }); double X02_35870 = Jround(num(f4328(z0_35852, A3_35767))); double X12_35871 = Jround(num(f4328(z1_35853, A3_35767)));
{ double X_35872 = X02_35870;
for (; (X_35872 <= X12_35871); (X_35872 = (X_35872 + 1.0))) {
{
double i_35873 = (({ double t69245 = (Y_35868 * num(S37_35765)); (t69245 + X_35872); }) * 4.0); double u_35874 = ((X_35872 - X02_35870) / (X12_35871 - X02_35870));
if (less(element(D9_35783, (i_35873 + 3.0)), Value(120.0), 0)) {
continue;
}
{ double e_35875 = 0.0;
for (; (e_35875 < 3.0); (e_35875 = (e_35875 + 1.0))) {
(void)({ double t69253 = (i_35873 + e_35875); ({ const Value t69252 = ({ const Value t69247[] = {element(({ Value t69249 = ({ const Value t69248 = a2_35857; truthy(t69248) ? t69248 : b_35858; }); element(t69249, e_35875); }), n3_35869), element(({ Value t69251 = ({ const Value t69250 = b_35858; truthy(t69250) ? t69250 : a2_35857; }); element(t69251, e_35875); }), n3_35869), Value(u_35874)}; call(G.mix3_221, undefined, t69247, uint32_t(3)); }); put(D9_35783, Value(t69253), t69252); t69252; }); });
} }
(void)({ const double t69254 = 255.0; put(D9_35783, Value((i_35873 + 3.0)), Value(t69254)); t69254; });
}
} }
}
} }
}
}
{ Value y_35876 = base10_35770;
for (; ({ Value t69257 = y_35876; less(t69257, add(belt2_35771, Value((truthy(own8_35764) ? 60.0 : 0.0))), 0); }); (void)(y_35876 = ({ Value t69255 = y_35876; add(t69255, Value((1.0 / num(get(A3_35767, NM(135), SITE(42905)))))); }))) {
{
Value a2_35877 = ({ const Value t69258[] = {y_35876}; call(first3_35776, undefined, t69258, uint32_t(1)); }); Value b_35878 = ({ const Value t69259[] = {y_35876}; call(last4_35777, undefined, t69259, uint32_t(1)); });
if (equal(a2_35877, null)) {
continue;
}
Value z0_35879 = (({ Value t69261 = y_35876; less(t69261, element(pipe6_35778, 1.0), 0); }) ? Value(({ Value t69260 = add(a2_35877, Value(2.0)); Jmax(num(t69260), num(add(element(pipe6_35778, 0.0), Value(1.0)))); })) : add(a2_35877, Value(2.0)));
(void)({ Value t69263 = y_35876; f4333((-1.0), z0_35879, t69263, ({ Value t69262 = f4328(z0_35879, A3_35767); f4327(t69262, f4329(y_35876, A3_35767), high4_35766, S37_35765); }), D9_35783, high4_35766, S37_35765, A3_35767); });
(void)({ double t69265 = (num(b_35878) - 2.0); Value t69266 = add(len2_35769, Value(1.0)); Value t69267 = y_35876; f4333(t69265, t69266, t69267, ({ Value t69264 = f4328(Value((num(b_35878) - 2.0)), A3_35767); f4327(t69264, f4329(y_35876, A3_35767), high4_35766, S37_35765); }), D9_35783, high4_35766, S37_35765, A3_35767); });
}
} }
Value one8_35795 = listed({Value(0.0)});
for (Walk t69268(ends4_35768); t69268.next();) { Value q2_35893 = t69268.now();
{
double N8_35894 = std::floor((num(get(edge5_35775, NM(428), SITE(42906))) - num(base10_35770))); Value l_35895 = Value(array());
{ double n3_35904 = 0.0;
for (; (n3_35904 < N8_35894); (n3_35904 = (n3_35904 + 1.0))) {
{
Value y_35905 = add(add(base10_35770, Value(n3_35904)), Value(0.5)); Value z_35906 = ({ const Value t69270 = q2_35893; ({ const Value t69271[] = {y_35905}; invoke(t69270, NM(484), SITE(42907), t69271, uint32_t(1)); }); }); Value x_35907 = ({ const Value t69272 = q2_35893; ({ const Value t69273[] = {y_35905}; invoke(t69272, NM(299), SITE(42908), t69273, uint32_t(1)); }); }); Value p_35908 = f4331(y_35905, trim__35789, two7_35774, body__35788); Value r_35909 = Value(array()); Value s2_35910 = Value(array());
{ double d2_35913 = 1.0;
for (; (d2_35913 < 6.0); (void)(d2_35913 = (d2_35913 + 0.5))) {
{
(void)({ const Value t69275 = r_35909; ({ const Value t69276[] = {Value(({ Value t69280 = ({ Value t69278 = element(get(q2_35893, NM(7), SITE(42909)), 0.0); add(t69278, Value(({ double t69277 = (num(x_35907) - d2_35913); (t69277 * num(get(q2_35893, NM(135), SITE(42910)))); }))); }); f4327(t69280, ({ Value t69279 = get(q2_35893, NM(8), SITE(42911)); (num(t69279) - (num(y_35905) * num(get(q2_35893, NM(135), SITE(42912))))); }), high4_35766, S37_35765); }))}; invoke(t69275, NM(2), SITE(42913), t69276, uint32_t(1)); }); });
(void)({ const Value t69281 = s2_35910; ({ const Value t69282[] = {Value(({ Value t69284 = f4328(add(z_35906, Value(({ Value t69283 = get(q2_35893, NM(114), SITE(42914)); (num(t69283) * d2_35913); }))), A3_35767); f4327(t69284, f4329(y_35905, A3_35767), high4_35766, S37_35765); }))}; invoke(t69281, NM(2), SITE(42915), t69282, uint32_t(1)); }); });
}
} }
Value a2_35911 = f4334(r_35909, p_35908, undefined, D9_35783); Value b_35912 = f4334(s2_35910, p_35908, undefined, D9_35783);
(void)({ const Value t69285 = l_35895; ({ const Value t69286[] = {(truthy(({ const Value t69289 = a2_35911; !truthy(t69289) ? t69289 : b_35912; })) ? ({ const Value t69287 = a2_35911; ({ const Value t69288[] = {Value(function(w4345, "", 2, {b_35912}, 2))}; invoke(t69287, NM(16), SITE(42916), t69288, uint32_t(1)); }); }) : null)}; invoke(t69285, NM(2), SITE(42917), t69286, uint32_t(1)); }); });
}
} }
Value d_35896 = f4335(l_35895, 4.0);
if (!truthy(d_35896)) {
continue;
}
double near13_35897 = 20.0; double far7_35898 = 30.0; Value W22_35899 = ({ const Value t69290[] = {Value(257.0)}; construct(global(NM(424), SITE(42918)), t69290, uint32_t(1)); });
{ double i_35917 = 0.0;
for (; (i_35917 < 257.0); (i_35917 = (i_35917 + 1.0))) {
(void)({ double t69294 = i_35917; ({ const double t69293 = (0.5 * num(({ const Value t69292[] = {Value((i_35917 / 256.0))}; call(G.soft8_3612, undefined, t69292, uint32_t(1)); }))); put(W22_35899, Value(t69294), Value(t69293)); t69293; }); });
} }
Value more7_35902 = ({ const Value t69295 = get(q2_35893, NM(7), SITE(42919)); ({ const Value t69296[] = {Value(function(w4348, "", 1, {q2_35893}, 2))}; invoke(t69295, NM(16), SITE(42920), t69296, uint32_t(1)); }); });
{ double Y_35920 = std::ceil(({ Value t69299 = get(q2_35893, NM(8), SITE(42921)); (num(t69299) - ({ Value t69298 = add(base10_35770, Value(N8_35894)); (num(t69298) * num(get(q2_35893, NM(135), SITE(42922)))); })); }));
for (; ({ double t69301 = Y_35920; (t69301 < ({ Value t69300 = get(q2_35893, NM(8), SITE(42923)); (num(t69300) - (num(base10_35770) * num(get(q2_35893, NM(135), SITE(42924))))); })); }); (Y_35920 = (Y_35920 + 1.0))) {
{
double y_35921 = ({ double t69303 = ({ Value t69302 = get(q2_35893, NM(8), SITE(42925)); (num(t69302) - Y_35920); }); (t69303 / num(get(q2_35893, NM(135), SITE(42926)))); }); Value n3_35922 = ({ const Value t69304[] = {Value(std::floor((y_35921 - num(base10_35770)))), Value(0.0), Value((N8_35894 - 1.0))}; call(G.clamp4_220, undefined, t69304, uint32_t(3)); });
if (!f4346(n3_35922, d_35896)) {
continue;
}
Value x_35923 = ({ const Value t69305 = q2_35893; ({ const Value t69306[] = {Value(y_35921)}; invoke(t69305, NM(299), SITE(42927), t69306, uint32_t(1)); }); }); Value p_35924 = f4331(Value(y_35921), trim__35789, two7_35774, body__35788); double a2_35925 = Jmax(0.0, ({ double t69307 = (num(x_35923) - near13_35897); (t69307 * num(get(q2_35893, NM(135), SITE(42928)))); })); double b_35926 = ({ Value t69308 = add(x_35923, Value(4.0)); (num(t69308) * num(get(q2_35893, NM(135), SITE(42929)))); });
for (Walk t69309(listed({Value(1.0), Value((-1.0))})); t69309.next();) { Value s2_35927 = t69309.now();
{ double v_35928 = std::floor(a2_35925);
for (; (v_35928 < b_35926); (v_35928 = (v_35928 + 1.0))) {
{
double X_35929 = Jround(num(({ Value t69311 = element(get(q2_35893, NM(7), SITE(42930)), 0.0); add(t69311, Value((num(s2_35927) * v_35928))); })));
if (({ double t69312 = std::fabs((X_35929 - num(element(get(q2_35893, NM(7), SITE(42931)), 0.0)))); (t69312 >= (num(get(q2_35893, NM(345), SITE(42932))) - 1.0)); })) {
break;
}
(void)({ double t69314 = (((Y_35920 * num(S37_35765)) + X_35929) * 4.0); Value t69315 = f4347(((num(x_35923) - ({ double t69313 = v_35928; (t69313 / num(get(q2_35893, NM(135), SITE(42933)))); })) / near13_35897), W22_35899); f4344(t69314, t69315, d_35896, n3_35922, p_35924, more7_35902, (less(Value(y_35921), add(belt2_35771, Value(3.0)), 1) ? 0.5 : 0.16), one8_35795, D9_35783); });
}
} }
}
}
} }
Value neg_35903 = ({ const Value t69316 = d_35896; ({ const Value t69317[] = {Value(function(w4349, "", 1, {}, 2))}; invoke(t69316, NM(16), SITE(42934), t69317, uint32_t(1)); }); });
{ double Y_35932 = std::ceil(f4329(add(base10_35770, Value(N8_35894)), A3_35767));
for (; ({ double t69319 = Y_35932; (t69319 < f4329(base10_35770, A3_35767)); }); (Y_35932 = (Y_35932 + 1.0))) {
{
double y_35933 = ({ double t69321 = ({ Value t69320 = get(A3_35767, NM(8), SITE(42935)); (num(t69320) - Y_35932); }); (t69321 / num(get(A3_35767, NM(135), SITE(42936)))); }); Value n3_35934 = ({ const Value t69322[] = {Value(std::floor((y_35933 - num(base10_35770)))), Value(0.0), Value((N8_35894 - 1.0))}; call(G.clamp4_220, undefined, t69322, uint32_t(3)); });
if (!f4346(n3_35934, d_35896)) {
continue;
}
Value z_35935 = ({ const Value t69323 = q2_35893; ({ const Value t69324[] = {Value(y_35933)}; invoke(t69323, NM(484), SITE(42937), t69324, uint32_t(1)); }); }); Value p_35936 = f4331(Value(y_35933), trim__35789, two7_35774, body__35788); Value a2_35937 = f4328(Value((less(get(q2_35893, NM(114), SITE(42938)), Value(0.0), 1) ? (num(z_35935) - 4.0) : (num(z_35935) - far7_35898))), A3_35767); Value b_35938 = f4328((less(get(q2_35893, NM(114), SITE(42939)), Value(0.0), 1) ? add(z_35935, Value(far7_35898)) : add(z_35935, Value(4.0))), A3_35767);
{ double X_35939 = Jmax(0.0, std::floor(num(a2_35937)));
for (; (X_35939 < Jmin(num(S37_35765), num(b_35938))); (X_35939 = (X_35939 + 1.0))) {
(void)({ double t69330 = (({ double t69326 = (Y_35932 * num(S37_35765)); (t69326 + X_35939); }) * 4.0); Value t69331 = f4347((({ double t69329 = (({ double t69328 = ({ double t69327 = X_35939; (t69327 - num(get(A3_35767, NM(7), SITE(42940)))); }); (t69328 / num(get(A3_35767, NM(135), SITE(42941)))); }) - num(z_35935)); (t69329 * num(get(q2_35893, NM(114), SITE(42942)))); }) / far7_35898), W22_35899); f4344(t69330, t69331, neg_35903, n3_35934, p_35936, one8_35795, (less(Value(y_35933), add(belt2_35771, Value(3.0)), 1) ? 0.5 : 0.16), one8_35795, D9_35783); });
} }
}
} }
}
}
{
double N8_35940 = std::floor(num(len2_35769)); Value l_35941 = Value(array()); Value h4_35942 = Value(array());
{ double n3_35945 = 0.0;
for (; (n3_35945 < N8_35940); (n3_35945 = (n3_35945 + 1.0))) {
{
Value y_35946 = ({ const Value t69333[] = {Value((n3_35945 + 0.5))}; call(edge5_35775, undefined, t69333, uint32_t(1)); });
(void)({ const Value t69334 = h4_35942; ({ const Value t69335[] = {y_35946}; invoke(t69334, NM(2), SITE(42943), t69335, uint32_t(1)); }); });
if (equal(y_35946, null)) {
{
(void)({ const Value t69336 = l_35941; ({ const Value t69337[] = {null}; invoke(t69336, NM(2), SITE(42944), t69337, uint32_t(1)); }); });
continue;
}
}
Value s2_35947 = Value(array());
{ double d2_35949 = 0.5;
for (; (d2_35949 < 5.0); (void)(d2_35949 = (d2_35949 + 0.5))) {
(void)({ const Value t69339 = s2_35947; ({ const Value t69340[] = {Value(({ Value t69341 = f4328(Value((n3_35945 + 0.5)), A3_35767); f4327(t69341, f4329(Value((num(y_35946) - d2_35949)), A3_35767), high4_35766, S37_35765); }))}; invoke(t69339, NM(2), SITE(42945), t69340, uint32_t(1)); }); });
} }
Value m3_35948 = f4334(s2_35947, f4331(y_35946, trim__35789, two7_35774, body__35788), undefined, D9_35783);
(void)({ const Value t69342 = l_35941; ({ const Value t69343[] = {({ const Value t69346 = m3_35948; !truthy(t69346) ? t69346 : ({ const Value t69344 = m3_35948; ({ const Value t69345[] = {Value(function(w4351, "", 2, {y_35946, trim__35789, two7_35774, body__35788}, 2))}; invoke(t69344, NM(16), SITE(42946), t69345, uint32_t(1)); }); }); })}; invoke(t69342, NM(2), SITE(42947), t69343, uint32_t(1)); }); });
}
} }
Value d_35943 = f4335(l_35941, 5.0); Value on13_35944 = ({ const Value t69347[] = {({ const Value t69348 = h4_35942; ({ const Value t69349[] = {Value(function(w4352, "", 1, {}, 2))}; invoke(t69348, NM(16), SITE(42948), t69349, uint32_t(1)); }); }), Value(4.0)}; call(G.blur2_3613, undefined, t69347, uint32_t(2)); });
if (truthy(d_35943)) {
{ double X_35953 = Jmax(0.0, std::ceil(num(f4328(Value(0.0), A3_35767))));
for (; ({ double t69351 = X_35953; (t69351 < Jmin(num(S37_35765), num(f4328(Value(N8_35940), A3_35767)))); }); (X_35953 = (X_35953 + 1.0))) {
{
Value n3_35954 = ({ const Value t69352[] = {Value(std::floor(({ double t69354 = ({ double t69353 = X_35953; (t69353 - num(get(A3_35767, NM(7), SITE(42949)))); }); (t69354 / num(get(A3_35767, NM(135), SITE(42950)))); }))), Value(0.0), Value((N8_35940 - 1.0))}; call(G.clamp4_220, undefined, t69352, uint32_t(3)); }); Value y_35955 = element(h4_35942, n3_35954);
if (equal(y_35955, null)) {
continue;
}
Value p_35956 = f4331(y_35955, trim__35789, two7_35774, body__35788); Value w_35957 = ({ const Value t69355[] = {Value(((num(element(on13_35944, n3_35954)) * 2.0) - 1.0))}; call(G.clamp4_220, undefined, t69355, uint32_t(1)); });
{ double Y_35958 = std::floor(f4329(add(y_35955, Value(4.0)), A3_35767));
for (; ({ double t69357 = Y_35958; (t69357 < f4329(Value((num(y_35955) - 11.0)), A3_35767)); }); (Y_35958 = (Y_35958 + 1.0))) {
(void)({ double t69362 = (({ double t69358 = (Y_35958 * num(S37_35765)); (t69358 + X_35953); }) * 4.0); f4344(t69362, Value((num(w_35957) * num(({ const Value t69359[] = {Value(((num(y_35955) - ({ double t69361 = ({ Value t69360 = get(A3_35767, NM(8), SITE(42951)); (num(t69360) - Y_35958); }); (t69361 / num(get(A3_35767, NM(135), SITE(42952)))); })) / 11.0))}; call(G.soft8_3612, undefined, t69359, uint32_t(1)); })))), d_35943, n3_35954, p_35956, undefined, MISSING, one8_35795, D9_35783); });
} }
}
} }
}
}
if (truthy(({ const Value t69363 = own8_35764; !truthy(t69363) ? t69363 : Value(less(element(f4331(add(belt2_35771, Value(9.0)), trim__35789, two7_35774, body__35788), 4.0), Value(90.0), 1)); }))) {
{
Value q2_35959 = element(ends4_35768, 0.0); Value more7_35960 = ({ const Value t69364 = get(q2_35959, NM(7), SITE(42953)); ({ const Value t69365[] = {Value(function(w4353, "", 1, {q2_35959}, 2))}; invoke(t69364, NM(16), SITE(42954), t69365, uint32_t(1)); }); }); double half5_35961 = ({ double t69369 = (num(get(q2_35959, NM(345), SITE(42955))) - 2.0); Jmin(t69369, ({ Value t69368 = ({ const Value t69366 = q2_35959; ({ const Value t69367[] = {belt2_35771}; invoke(t69366, NM(299), SITE(42956), t69367, uint32_t(1)); }); }); (num(t69368) * num(get(q2_35959, NM(135), SITE(42957)))); })); });
{ double Y_35963 = std::floor(({ Value t69372 = get(q2_35959, NM(8), SITE(42958)); (num(t69372) - ({ Value t69371 = add(get(edge5_35775, NM(428), SITE(42959)), Value(16.0)); (num(t69371) * num(get(q2_35959, NM(135), SITE(42960)))); })); }));
for (; ({ double t69375 = Y_35963; (t69375 < ({ Value t69374 = get(q2_35959, NM(8), SITE(42961)); (num(t69374) - ({ Value t69373 = add(belt2_35771, Value(1.0)); (num(t69373) * num(get(q2_35959, NM(135), SITE(42962)))); })); })); }); (Y_35963 = (Y_35963 + 1.0))) {
{
double y_35964 = ({ double t69377 = ({ Value t69376 = get(q2_35959, NM(8), SITE(42963)); (num(t69376) - Y_35963); }); (t69377 / num(get(q2_35959, NM(135), SITE(42964)))); }); Value p_35965 = f4331(Value(y_35964), trim__35789, two7_35774, body__35788); double w_35966 = (0.9 * num(({ const Value t69378[] = {Value((((y_35964 - num(belt2_35771)) - 1.0) / 9.0))}; call(G.clamp4_220, undefined, t69378, uint32_t(1)); })));
{ double X_35967 = std::ceil((-half5_35961));
for (; (X_35967 < half5_35961); (X_35967 = (X_35967 + 1.0))) {
{
double i_35968 = (({ double t69381 = (Y_35963 * num(S37_35765)); (t69381 + Jround(num(({ Value t69380 = element(get(q2_35959, NM(7), SITE(42965)), 0.0); add(t69380, Value(X_35967)); })))); }) * 4.0); double k_35969 = (f4332(Value(i_35968), p_35965, Value(0.6), D9_35783) * w_35966);
if ((k_35969 > 0.01)) {
{ double e_35970 = 0.0;
for (; (e_35970 < 3.0); (e_35970 = (e_35970 + 1.0))) {
{
double d_35971 = (({ Value t69383 = element(p_35965, e_35970); (num(t69383) - num(element(D9_35783, (i_35968 + e_35970)))); }) * k_35969);
for (Walk t69384(more7_35960); t69384.next();) { Value o_35972 = t69384.now();
(void)({ const Value t69385 = D9_35783; const Value t69386 = ({ Value t69389 = add(Value(i_35968), o_35972); add(t69389, Value(e_35970)); }); const Value t69387 = element(t69385, t69386); const Value t69388 = add(t69387, Value(d_35971)); put(t69385, t69386, t69388); t69388; });
}
}
} }
}
}
} }
}
} }
}
}
{
Value q2_35973 = element(ends4_35768, 0.0); double half5_35974 = std::floor(num(add(({ const Value t69390 = q2_35973; ({ const Value t69391[] = {belt2_35771}; invoke(t69390, NM(299), SITE(42966), t69391, uint32_t(1)); }); }), Value(4.0)))); Value more7_35975 = ({ const Value t69392 = get(q2_35973, NM(7), SITE(42967)); ({ const Value t69393[] = {Value(function(w4354, "", 1, {q2_35973}, 2))}; invoke(t69392, NM(16), SITE(42968), t69393, uint32_t(1)); }); });
for (Walk t69394(joints_35780); t69394.next();) { const Value t69395 = listOf(t69394.now()); Value y_35977 = element(t69395, 0.0); Value s2_35978 = element(t69395, 1.0);
{
Value p_35979 = f4331(y_35977, trim__35789, two7_35774, body__35788); Value l_35980 = Value(array());
{ double x_35982 = 0.0;
for (; (x_35982 < half5_35974); (x_35982 = (x_35982 + 1.0))) {
{
Value g_35983 = Value(array());
{ double d2_35985 = 0.6;
for (; (d2_35985 < 4.0); (void)(d2_35985 = (d2_35985 + 0.7))) {
(void)({ const Value t69398 = g_35983; ({ const Value t69399[] = {Value(({ Value t69404 = ({ Value t69401 = element(get(q2_35973, NM(7), SITE(42969)), 0.0); add(t69401, Value(({ double t69400 = (x_35982 + 0.5); (t69400 * num(get(q2_35973, NM(135), SITE(42970)))); }))); }); f4327(t69404, ({ Value t69403 = get(q2_35973, NM(8), SITE(42971)); (num(t69403) - ({ double t69402 = (num(y_35977) - (num(s2_35978) * d2_35985)); (t69402 * num(get(q2_35973, NM(135), SITE(42972)))); })); }), high4_35766, S37_35765); }))}; invoke(t69398, NM(2), SITE(42973), t69399, uint32_t(1)); }); });
} }
Value m3_35984 = f4334(g_35983, p_35979, Value(0.6), D9_35783);
(void)({ const Value t69405 = l_35980; ({ const Value t69406[] = {({ const Value t69409 = m3_35984; !truthy(t69409) ? t69409 : ({ const Value t69407 = m3_35984; ({ const Value t69408[] = {Value(function(w4355, "", 2, {p_35979}, 2))}; invoke(t69407, NM(16), SITE(42974), t69408, uint32_t(1)); }); }); })}; invoke(t69405, NM(2), SITE(42975), t69406, uint32_t(1)); }); });
}
} }
Value d_35981 = ({ const bool t69412 = less(lengthOf(({ const Value t69410 = l_35980; ({ const Value t69411[] = {Value(function(w4356, "", 1, {}, 2))}; invoke(t69410, NM(52), SITE(42976), t69411, uint32_t(1)); }); }), SITE(42977)), Value((half5_35974 * 0.15)), 1); !t69412 ? Value(t69412) : f4335(l_35980, 3.0); });
if (truthy(d_35981)) {
{ double Y_35989 = std::floor(({ Value t69415 = get(q2_35973, NM(8), SITE(42978)); (num(t69415) - ({ Value t69414 = add(y_35977, Value((less(s2_35978, Value(0.0), 1) ? 3.0 : 12.0))); (num(t69414) * num(get(q2_35973, NM(135), SITE(42979)))); })); }));
for (; ({ double t69418 = Y_35989; (t69418 < ({ Value t69417 = get(q2_35973, NM(8), SITE(42980)); (num(t69417) - ({ double t69416 = (num(y_35977) - (less(s2_35978, Value(0.0), 1) ? 12.0 : 3.0)); (t69416 * num(get(q2_35973, NM(135), SITE(42981)))); })); })); }); (Y_35989 = (Y_35989 + 1.0))) {
{
Value w_35990 = ({ const Value t69419[] = {Value((((num(y_35977) - ({ double t69421 = ({ Value t69420 = get(q2_35973, NM(8), SITE(42982)); (num(t69420) - Y_35989); }); (t69421 / num(get(q2_35973, NM(135), SITE(42983)))); })) * num(s2_35978)) / 12.0))}; call(G.soft8_3612, undefined, t69419, uint32_t(1)); });
{ double X_35991 = std::ceil(((-half5_35974) * num(get(q2_35973, NM(135), SITE(42984)))));
for (; ({ double t69423 = X_35991; (t69423 < (half5_35974 * num(get(q2_35973, NM(135), SITE(42985))))); }); (X_35991 = (X_35991 + 1.0))) {
(void)({ double t69427 = (({ double t69425 = (Y_35989 * num(S37_35765)); (t69425 + Jround(num(({ Value t69424 = element(get(q2_35973, NM(7), SITE(42986)), 0.0); add(t69424, Value(X_35991)); })))); }) * 4.0); f4344(t69427, w_35990, d_35981, Value(Jmin((half5_35974 - 1.0), std::floor(({ double t69426 = std::fabs(X_35991); (t69426 / num(get(q2_35973, NM(135), SITE(42987)))); })))), p_35979, more7_35975, 0.6, one8_35795, D9_35783); });
} }
}
} }
}
}
}
}
(void)({ const Value t69428 = c2_35763; ({ const Value t69429[] = {im_35782, Value(0.0), Value(0.0)}; invoke(t69428, NM(627), SITE(42988), t69429, uint32_t(3)); }); });
return undefined;
}
// smooth3 112777
Value f4335(Value l_35835, double r_35836) { 
Value have2_35837 = ({ const Value t69462 = ({ const Value t69460 = l_35835; ({ const Value t69461[] = {Value(function(w4336, "", 2, {}, 2))}; invoke(t69460, NM(16), SITE(42994), t69461, uint32_t(1)); }); }); ({ const Value t69463[] = {Value(function(w4337, "", 1, {}, 2))}; invoke(t69462, NM(52), SITE(42995), t69463, uint32_t(1)); }); });
if (!truthy(lengthOf(have2_35837, SITE(42996)))) {
return null;
}
return ({ const Value t69464 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t69465[] = {Value(function(w4338, "", 1, {l_35835, have2_35837, Value(r_35836)}, 2))}; invoke(t69464, NM(16), SITE(42997), t69465, uint32_t(1)); }); });
}
// function 113353
Value w4435(const Call& c) { (void)c;     Value t_36418 = c[0]; 
return Value((-num(t_36418)));
}
// X 113392
Value f4448(Value a2_36460, Value b_36461, Value W8_36332, Value E2_36089, Value len2_36101) { Globals& G = *now_; 
return f4429(({ Value t70804 = f4423(a2_36460, E2_36089); (num(t70804) * num(({ const Value t70802[] = {get(E2_36089, NM(445), SITE(43761)), ({ const Value t70803[] = {Value((num(b_36461) / num(len2_36101)))}; call(G.clamp4_220, undefined, t70803, uint32_t(1)); })}; call(G.line4_3618, undefined, t70802, uint32_t(2)); }))); }), a2_36460, b_36461, E2_36089);
}
// wide 113487
Value w4475(const Call& c) { (void)c;   const Value X__36356 = c.fn->held_()[0]; const Value skin3_36357 = c.fn->held_()[1]; const Value W8_36332 = c.fn->held_()[2]; const Value E2_36089 = c.fn->held_()[3]; const Value len2_36101 = c.fn->held_()[4];  Value y_36552 = c[0]; 
return f4450(y_36552, ({ const Value t70925 = skin3_36357; ({ const Value t70926[] = {y_36552}; invoke(t70925, NM(552), SITE(43826), t70926, uint32_t(1)); }); }), W8_36332, E2_36089, len2_36101);
}
// at14 113502
Value f4478(Value l_36572, Value m3_36347, double M7_36341, double x_36568) { Globals& G = *now_; 
{ double j_36573 = (num(m3_36347) - 1.0);
for (; (j_36573 > M7_36341); (j_36573 = (j_36573 - 1.0))) {
if (less(element(element(l_36572, (j_36573 - 1.0)), 0.0), Value(x_36568), 3)) {
return ({ const Value t70935[] = {element(element(l_36572, j_36573), 1.0), element(element(l_36572, (j_36573 - 1.0)), 1.0), Value(({ double t70937 = (x_36568 - num(element(element(l_36572, j_36573), 0.0))); (t70937 / Jmax(0.01, ({ Value t70936 = element(element(l_36572, (j_36573 - 1.0)), 0.0); (num(t70936) - num(element(element(l_36572, j_36573), 0.0))); }))); }))}; call(G.mix3_221, undefined, t70935, uint32_t(3)); });
}
} }
return element(element(l_36572, M7_36341), 1.0);
}
// rl 113962
Value f4562(Value P14_37106, Value kind3_37107, Value x_37108, double y_37109, double r_37110, Value rim4_37111, Value col_37112) { Globals& G = *now_; if (missing(rim4_37111)) rim4_37111 = TX(1423); 
(void)({ const Value t71218 = P14_37106; ({ const Value t71219[] = {({ const Value t71220[] = {x_37108, Value(y_37109), Value((r_37110 + 1.4))}; call(G.ov_3626, undefined, t71220, uint32_t(3)); }), rim4_37111}; invoke(t71218, NM(96), SITE(43945), t71219, uint32_t(2)); }); });
(void)({ const Value t71221 = P14_37106; ({ const Value t71222[] = {({ const Value t71223[] = {x_37108, Value(y_37109), Value((r_37110 + 1.4))}; call(G.ov_3626, undefined, t71223, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.6)}; invoke(t71221, NM(1799), SITE(43946), t71222, uint32_t(4)); }); });
Value e_37113 = ({ const Value t71224[] = {x_37108, Value(y_37109), Value(r_37110)}; call(G.ov_3626, undefined, t71224, uint32_t(3)); });
(void)({ const Value t71225 = P14_37106; ({ const Value t71226[] = {kind3_37107, e_37113, col_37112}; invoke(t71225, NM(257), SITE(43947), t71226, uint32_t(3)); }); });
if (truthy(({ const Value t71227[] = {P14_37106}; call(G.dim9_3634, undefined, t71227, uint32_t(1)); }))) {
(void)({ const Value t71228 = P14_37106; ({ const Value t71229[] = {e_37113, Value((y_37109 - r_37110)), Value((y_37109 + r_37110)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t71228, NM(1800), SITE(43948), t71229, uint32_t(4)); }); });
}
return undefined;
}
// doors3 116073
Value f4586(Value P14_37193, double x_37194, double y02_37195, double y12_37196, Value o_37197) { Globals& G = *now_; if (missing(o_37197)) o_37197 = Value(object()); 
(void)({ const Value t71611 = P14_37193; ({ const Value t71612[] = {({ const Value t71613[] = {Value((-x_37194)), Value(y02_37195), Value(x_37194), Value(y12_37196), Value(1.5)}; call(G.bx_3625, undefined, t71613, uint32_t(5)); }), Value(1.2), TX(2503), Value(0.8)}; invoke(t71611, NM(183), SITE(44136), t71612, uint32_t(4)); }); });
(void)({ const Value t71614 = P14_37193; ({ const Value t71615[] = {glue({TX(2520), Value(y02_37195), TX(2523), Value(y12_37196)}), Value(1.6), TX(1424), Value(0.85)}; invoke(t71614, NM(183), SITE(44137), t71615, uint32_t(4)); }); });
Value n3_37198 = ({ const Value t71616 = get(o_37197, NM(1811), SITE(44138)); !t71616.none() ? t71616 : Value(4.0); });
{ double i_37199 = 0.0;
for (; less(Value(i_37199), n3_37198, 0); (i_37199 = (i_37199 + 1.0))) {
{
Value y_37200 = ({ const Value t71618[] = {Value((y02_37195 + 14.0)), Value((y12_37196 - 20.0)), Value(({ double t71619 = i_37199; (t71619 / (num(n3_37198) - 1.0)); }))}; call(G.I_3623, undefined, t71618, uint32_t(3)); });
(void)({ const Value t71620 = P14_37193; ({ const Value t71621[] = {({ const Value t71622[] = {Value((x_37194 - 15.0)), y_37200, Value((x_37194 + 2.0)), add(y_37200, Value(5.4)), Value(1.0)}; call(G.bx_3625, undefined, t71622, uint32_t(5)); }), TX(2524)}; invoke(t71620, NM(96), SITE(44139), t71621, uint32_t(2)); }); });
(void)({ const Value t71623 = P14_37193; ({ const Value t71624[] = {glue({TX(1643), Value((x_37194 - 15.0)), TX(1), ({ const Value t71625[] = {y_37200}; call(G.N4_3622, undefined, t71625, uint32_t(1)); }), TX(2495), Value((x_37194 + 1.0)), TX(1), ({ const Value t71626[] = {y_37200}; call(G.N4_3622, undefined, t71626, uint32_t(1)); })}), Value(0.7), TX(1424), Value(0.6)}; invoke(t71623, NM(1799), SITE(44140), t71624, uint32_t(4)); }); });
}
} }
for (Walk t71627(({ const Value t71628 = get(o_37197, NM(1812), SITE(44141)); truthy(t71628) ? t71628 : listed({Value(26.0), Value(66.0)}); })); t71627.next();) { Value r_37201 = t71627.now();
{
double X_37202 = ((x_37194 * num(r_37201)) / 100.0);
(void)({ const Value t71629 = P14_37193; ({ const Value t71630[] = {glue({TX(1643), ({ const Value t71631[] = {Value(X_37202)}; call(G.N4_3622, undefined, t71631, uint32_t(1)); }), TX(1), Value((y02_37195 + 2.0)), TX(2495), ({ const Value t71632[] = {Value(X_37202)}; call(G.N4_3622, undefined, t71632, uint32_t(1)); }), TX(1), Value((y12_37196 - 2.0))}), Value(2.6), TX(2524), Value(1.0)}; invoke(t71629, NM(1799), SITE(44142), t71630, uint32_t(4)); }); });
(void)({ const Value t71633 = P14_37193; ({ const Value t71634[] = {glue({TX(1643), ({ const Value t71635[] = {Value((X_37202 - 0.7))}; call(G.N4_3622, undefined, t71635, uint32_t(1)); }), TX(1), Value((y02_37195 + 2.0)), TX(2495), ({ const Value t71636[] = {Value((X_37202 - 0.7))}; call(G.N4_3622, undefined, t71636, uint32_t(1)); }), TX(1), Value((y12_37196 - 2.0))}), Value(0.7), TX(1575), Value(0.4)}; invoke(t71633, NM(1799), SITE(44143), t71634, uint32_t(4)); }); });
(void)({ const Value t71637 = P14_37193; ({ const Value t71638[] = {glue({TX(1643), ({ const Value t71639[] = {Value((X_37202 + 1.4))}; call(G.N4_3622, undefined, t71639, uint32_t(1)); }), TX(1), Value((y02_37195 + 2.0)), TX(2495), ({ const Value t71640[] = {Value((X_37202 + 1.4))}; call(G.N4_3622, undefined, t71640, uint32_t(1)); }), TX(1), Value((y12_37196 - 2.0))}), Value(0.5), TX(1424), Value(0.5)}; invoke(t71637, NM(1799), SITE(44144), t71638, uint32_t(4)); }); });
for (Walk t71641(listed({Value(0.03), Value(0.33), Value(0.66), Value(0.97)})); t71641.next();) { Value t_37204 = t71641.now();
(void)({ const Value t71642 = P14_37193; ({ const Value t71643[] = {({ const Value t71644[] = {Value((X_37202 - 3.6)), Value((num(({ const Value t71645[] = {Value(y02_37195), Value(y12_37196), t_37204}; call(G.I_3623, undefined, t71645, uint32_t(3)); })) - 2.6)), Value((X_37202 + 3.6)), add(({ const Value t71646[] = {Value(y02_37195), Value(y12_37196), t_37204}; call(G.I_3623, undefined, t71646, uint32_t(3)); }), Value(2.6)), Value(1.0)}; call(G.bx_3625, undefined, t71644, uint32_t(5)); }), TX(2524)}; invoke(t71642, NM(96), SITE(44145), t71643, uint32_t(2)); }); });
}
Value h4_37203 = add(Value(y02_37195), ({ const Value t71647 = get(o_37197, NM(639), SITE(44146)); !t71647.none() ? t71647 : Value(34.0); }));
(void)({ const Value t71648 = P14_37193; ({ const Value t71649[] = {glue({TX(1643), ({ const Value t71650[] = {Value(X_37202)}; call(G.N4_3622, undefined, t71650, uint32_t(1)); }), TX(1), h4_37203, TX(2495), ({ const Value t71651[] = {Value((X_37202 - (x_37194 * 0.24)))}; call(G.N4_3622, undefined, t71651, uint32_t(1)); }), TX(1), Value((num(h4_37203) - 2.0))}), Value(3.0), TX(2524), Value(1.0)}; invoke(t71648, NM(1799), SITE(44147), t71649, uint32_t(4)); }); });
(void)({ const Value t71652 = P14_37193; ({ const Value t71653[] = {glue({TX(1643), ({ const Value t71654[] = {Value(X_37202)}; call(G.N4_3622, undefined, t71654, uint32_t(1)); }), TX(1), Value((num(h4_37203) - 1.4)), TX(2495), ({ const Value t71655[] = {Value((X_37202 - (x_37194 * 0.24)))}; call(G.N4_3622, undefined, t71655, uint32_t(1)); }), TX(1), Value((num(h4_37203) - 3.4))}), Value(0.7), TX(1424), Value(0.5)}; invoke(t71652, NM(1799), SITE(44148), t71653, uint32_t(4)); }); });
}
}
return undefined;
}
// function 116153
Value w4592(const Call& c) { (void)c;     Value v_37230 = c[0]; 
return add(v_37230, Value(((255.0 - num(v_37230)) * 0.28)));
}
// function 137195
Value w4701(const Call& c) { (void)c;   const Value P14_37834 = c.fn->held_()[0]; const double e_37895 = num(c.fn->held_()[1]);  const Value t73265 = listOf(c[0]); Value z_37896 = element(t73265, 0.0); Value w_37897 = element(t73265, 1.0); Value h4_37898 = element(t73265, 2.0); 
return ({ const Value t73266[] = {Value((e_37895 * num(w_37897))), Value((num(h4_37898) - 0.012)), z_37896}; call(P14_37834, undefined, t73266, uint32_t(3)); });
}
// bubble2 146518
Value f4793(Value x_38485, Value text2_38486, Value a2_38487, double top2_38488, Value w_38489, double alpha_38490, Value wide4_38491) { Globals& G = *now_; if (missing(alpha_38490)) alpha_38490 = 1.0; if (missing(wide4_38491)) wide4_38491 = Value(128.0); 
if (!(alpha_38490 > 0.01)) {
return undefined;
}
(void)({ const Value t74419 = ({ const Value t74418[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t74418, uint32_t(2)); }); set(x_38485, NM(24), t74419, SITE(45783)); t74419; });
Value words2_38492 = ({ const Value t74420 = text2_38486; ({ const Value t74421[] = {TX(197)}; invoke(t74420, NM(20), SITE(45784), t74421, uint32_t(1)); }); }); Value L3_38493 = listed({TX(2)});
for (Walk t74422(words2_38492); t74422.next();) { Value q2_38499 = t74422.now();
{
Value s2_38500 = (truthy(({ const Value t74425 = L3_38493; ({ const Value t74426[] = {Value((-1.0))}; invoke(t74425, NM(53), SITE(45786), t74426, uint32_t(1)); }); })) ? add(add(({ const Value t74423 = L3_38493; ({ const Value t74424[] = {Value((-1.0))}; invoke(t74423, NM(53), SITE(45785), t74424, uint32_t(1)); }); }), TX(197)), q2_38499) : q2_38499);
if (truthy(({ const bool t74431 = less(get(({ const Value t74427 = x_38485; ({ const Value t74428[] = {s2_38500}; invoke(t74427, NM(26), SITE(45787), t74428, uint32_t(1)); }); }), NM(27), SITE(45788)), wide4_38491, 1); !t74431 ? Value(t74431) : ({ const Value t74429 = L3_38493; ({ const Value t74430[] = {Value((-1.0))}; invoke(t74429, NM(53), SITE(45789), t74430, uint32_t(1)); }); }); }))) {
(void)({ const Value t74432 = L3_38493; ({ const Value t74433[] = {q2_38499}; invoke(t74432, NM(2), SITE(45790), t74433, uint32_t(1)); }); });
} else {
(void)({ const Value t74434 = s2_38500; put(L3_38493, Value((num(lengthOf(L3_38493, SITE(45791))) - 1.0)), t74434); t74434; });
}
}
}
double W8_38494 = num(add(({ const Value t74435 = global(NM(14), SITE(45792)); ({ Arr* t74436 = array(1); spread(t74436, ({ const Value t74437 = L3_38493; ({ const Value t74438[] = {Value(function(w4794, "", 1, {x_38485}, 2))}; invoke(t74437, NM(16), SITE(45793), t74438, uint32_t(1)); }); })); const Value t74436r = invoke(t74435, NM(288), SITE(45794), t74436->a, uint32_t(t74436->n)); keep(t74436); t74436r; }); }), Value(14.0))); double H6_38495 = ((num(lengthOf(L3_38493, SITE(45795))) * 14.0) + 8.0); Value l_38496 = ({ const Value t74439[] = {Value((num(a2_38487) - (W8_38494 * 0.5))), Value(4.0), Value(((num(w_38489) - W8_38494) - 4.0))}; call(G.clamp22_4463, undefined, t74439, uint32_t(3)); }); double y_38497 = Jmax(3.0, ((top2_38488 - H6_38495) - 7.0)); Value p_38498 = ({ const Value t74440[] = {a2_38487, add(l_38496, Value(10.0)), Value((num(add(l_38496, Value(W8_38494))) - 10.0))}; call(G.clamp22_4463, undefined, t74440, uint32_t(3)); });
(void)({ const Value t74441 = x_38485; invoke(t74441, NM(31), SITE(45796), nullptr, uint32_t(0)); });
(void)({ const double t74442 = alpha_38490; set(x_38485, NM(45), Value(t74442), SITE(45797)); t74442; });
(void)({ const Value t74443 = TX(2714); set(x_38485, NM(25), t74443, SITE(45798)); t74443; });
(void)({ const Value t74444 = G.INK7_4466; set(x_38485, NM(158), t74444, SITE(45799)); t74444; });
(void)({ const double t74445 = 1.2; set(x_38485, NM(162), Value(t74445), SITE(45800)); t74445; });
(void)({ const Value t74446 = x_38485; invoke(t74446, NM(159), SITE(45801), nullptr, uint32_t(0)); });
(void)({ const Value t74447 = x_38485; ({ const Value t74448[] = {l_38496, Value(y_38497), Value(W8_38494), Value(H6_38495), Value(6.0)}; invoke(t74447, NM(1505), SITE(45802), t74448, uint32_t(5)); }); });
(void)({ const Value t74449 = x_38485; invoke(t74449, NM(163), SITE(45803), nullptr, uint32_t(0)); });
(void)({ const Value t74450 = x_38485; invoke(t74450, NM(161), SITE(45804), nullptr, uint32_t(0)); });
(void)({ const Value t74451 = x_38485; invoke(t74451, NM(159), SITE(45805), nullptr, uint32_t(0)); });
(void)({ const Value t74452 = x_38485; ({ const Value t74453[] = {Value((num(p_38498) - 5.0)), Value(((y_38497 + H6_38495) - 0.6))}; invoke(t74452, NM(166), SITE(45806), t74453, uint32_t(2)); }); });
(void)({ const Value t74454 = x_38485; ({ const Value t74455[] = {p_38498, Value(((y_38497 + H6_38495) + 6.0))}; invoke(t74454, NM(165), SITE(45807), t74455, uint32_t(2)); }); });
(void)({ const Value t74456 = x_38485; ({ const Value t74457[] = {add(p_38498, Value(5.0)), Value(((y_38497 + H6_38495) - 0.6))}; invoke(t74456, NM(165), SITE(45808), t74457, uint32_t(2)); }); });
(void)({ const Value t74458 = x_38485; invoke(t74458, NM(161), SITE(45809), nullptr, uint32_t(0)); });
(void)({ const Value t74459 = x_38485; invoke(t74459, NM(159), SITE(45810), nullptr, uint32_t(0)); });
(void)({ const Value t74460 = x_38485; ({ const Value t74461[] = {Value((num(p_38498) - 5.0)), Value((y_38497 + H6_38495))}; invoke(t74460, NM(166), SITE(45811), t74461, uint32_t(2)); }); });
(void)({ const Value t74462 = x_38485; ({ const Value t74463[] = {p_38498, Value(((y_38497 + H6_38495) + 6.0))}; invoke(t74462, NM(165), SITE(45812), t74463, uint32_t(2)); }); });
(void)({ const Value t74464 = x_38485; ({ const Value t74465[] = {add(p_38498, Value(5.0)), Value((y_38497 + H6_38495))}; invoke(t74464, NM(165), SITE(45813), t74465, uint32_t(2)); }); });
(void)({ const Value t74466 = x_38485; invoke(t74466, NM(163), SITE(45814), nullptr, uint32_t(0)); });
(void)({ const Value t74467 = TX(2715); set(x_38485, NM(25), t74467, SITE(45815)); t74467; });
(void)({ const Value t74468 = TX(11); set(x_38485, NM(28), t74468, SITE(45816)); t74468; });
(void)({ const Value t74469 = L3_38493; ({ const Value t74470[] = {Value(function(w4795, "", 2, {x_38485, l_38496, Value(W8_38494), Value(y_38497)}, 2))}; invoke(t74469, NM(21), SITE(45817), t74470, uint32_t(1)); }); });
(void)({ const Value t74471 = x_38485; invoke(t74471, NM(38), SITE(45818), nullptr, uint32_t(0)); });
(void)({ const Value t74472 = TX(12); set(x_38485, NM(28), t74472, SITE(45819)); t74472; });
return listed({l_38496, Value(y_38497), Value(W8_38494), Value(H6_38495)});
}
// function 151341
Value w4831(const Call& c) { (void)c;   const Value c2_38723 = c.fn->held_()[0];  Value q2_38729 = c[0]; 
return Value(({ Value t74856 = get(q2_38729, NM(6), SITE(46278)); equal(t74856, get(c2_38723, NM(110), SITE(46279))); }));
}
// function 153373
Value w5045(const Call& c) { Globals& G = *now_; (void)c;     Value x_39388 = c[0]; Value y_39389 = c[1]; 
return Value(({ Value t76759 = get(element(G.CARS4_4610, x_39388), NM(2010), SITE(48010)); (num(t76759) - num(get(element(G.CARS4_4610, y_39389), NM(2010), SITE(48011)))); }));
}
// tell 153459
Value f5059(Value t_39439, Value mood_39440, Value s2_39435) { Globals& G = *now_; 
(void)({ const Value t76892[] = {s2_39435, t_39439, mood_39440}; call(G.note_4676, undefined, t76892, uint32_t(3)); });
if (truthy(get(s2_39435, NM(2030), SITE(48127)))) {
(void)({ const Value t76895 = ({ const Value t76894 = get(s2_39435, NM(2030), SITE(48130)); Value t76893 = get(t76894, NM(1724), SITE(48128)); if (!truthy(t76893)) { t76893 = Value(array()); set(t76894, NM(1724), t76893, SITE(48129)); } t76893; }); ({ const Value t76896[] = {t_39439}; invoke(t76895, NM(2), SITE(48131), t76896, uint32_t(1)); }); });
} else {
(void)({ const Value t76898 = made(SHAPE(777), {({ const Value t76897[] = {s2_39435}; call(G.stamp2_4713, undefined, t76897, uint32_t(1)); }), t_39439}); set(s2_39435, NM(2084), t76898, SITE(48132)); t76898; });
}
return undefined;
}
// function 155231
Value w5144(const Call& c) { (void)c;   const Value e_39746 = c.fn->held_()[0];  Value l_39776 = c[0]; 
return (truthy(get(e_39746, NM(855), SITE(49684))) ? ({ Obj* t78373 = object(2); copyInto(t78373, l_39776); t78373->put(NM(2049), null); Value{t78373}; }) : l_39776);
}
// function 155387
Value w5164(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39836 = c.fn->held_()[0];  Value c3_39848 = c[0]; 
return ({ const Value t78705 = ({ const Value t78704[] = {s2_39836, c3_39848}; call(G.ready6_4711, undefined, t78704, uint32_t(2)); }); truthy(t78705) ? t78705 : Value(less(get(c3_39848, NM(1834), SITE(50014)), Value(20.0), 1)); });
}
// function 156575
Value w5260(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40179 = c[0]; 
return ({ const Value t79600[] = {p2_40179, listed({listed({Value(0.0), Value(0.1), Value(0.15), TX(1628), TX(3830)}), listed({Value(0.12), Value(0.09), Value(0.12), TX(1630), TX(2)}), listed({Value(0.23), Value(0.15), Value(0.11), TX(3831), TX(3832)}), listed({Value(0.4), Value(0.09), Value(0.17), TX(3833), TX(2)}), listed({Value(0.51), Value(0.1), Value(0.13), TX(1631), TX(3834)})})}; call(G.tins_1540, undefined, t79600, uint32_t(2)); });
}
// boots 157482
Value f5329(Value c2_40411, Value what_40412) { Globals& G = *now_; 
const Value t80091 = c2_40411; needObject(t80091); Value G16_40413 = get(t80091, NM(425), SITE(51014)); Value X_40414 = ({ const Value t80092[] = {get(G16_40413, NM(82), SITE(51015)), Value((num(get(G16_40413, NM(128), SITE(51016))) - 1.1)), add(get(G16_40413, NM(128), SITE(51017)), Value(1.1))}; call(G.clamp34_4928, undefined, t80092, uint32_t(3)); }); bool clu_40415 = equal(what_40412, TX(2721)); Value mx_40416 = add(X_40414, Value(0.98));
return made(SHAPE(848), {what_40412, listed({add(X_40414, Value(0.3)), Value(0.8), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({Value(1.15), Value(3.75)}), listed({listed({Value(1.9), ({ const Value t80093 = get(c2_40411, NM(1355), SITE(51018)); truthy(t80093) ? t80093 : get(c2_40411, NM(907), SITE(51019)); }), what_40412})}), ({ Arr* t80094 = array(2); spread(t80094, ({ const Value t80095[] = {({ const Value t80096[] = {Value(0.05), Value(1.1)}; call(G.backs2_4919, undefined, t80096, uint32_t(2)); }), TX(3925), Value((-2.0))}; call(G.cue_4923, undefined, t80095, uint32_t(3)); })); spread(t80094, ({ const Value t80097[] = {({ const Value t80098[] = {Value(3.8), Value(4.9)}; call(G.backs2_4919, undefined, t80098, uint32_t(2)); }), TX(3925), Value((-2.0))}; call(G.cue_4923, undefined, t80097, uint32_t(3)); })); Value{t80094}; }), Value(function(w5330, "at", 1, {X_40414, c2_40411, mx_40416, G16_40413, Value(clu_40415)}, 0))});
}
// function 157527
Value w5343(const Call& c) { Globals& G = *now_; (void)c;   const double X_40447 = num(c.fn->held_()[0]); const double fl_40451 = num(c.fn->held_()[1]); const Value t_40453 = c.fn->held_()[2]; const Value y_40457 = c.fn->held_()[3]; const Value f3_40454 = c.fn->held_()[4]; const Value HITS_40452 = c.fn->held_()[5];  Value p_40458 = c[0]; 
Value old3_40459 = ({ const Value t80169[] = {Value((X_40447 + 0.1)), Value(fl_40451), ({ const Value t80170[] = {t_40453, Value(1.15), Value(1.75)}; call(G.S16_4930, undefined, t80170, uint32_t(3)); })}; call(G.mix21_4927, undefined, t80169, uint32_t(3)); });
if (less(t_40453, Value(1.15), 0)) {
(void)({ const Value t80171 = p_40458; ({ const Value t80172[] = {old3_40459, y_40457, Value(function(w5344, "", 1, {}, 2)), Value((less(t_40453, Value(0.75), 1) ? ((-0.08) * num(f3_40454)) : ({ double t80177 = (0.03 * std::sin(((num(t_40453) - 0.16) * 60.0))); (t80177 * num(({ const Value t80173 = global(NM(14), SITE(51056)); ({ Arr* t80174 = array(1); spread(t80174, ({ const Value t80175 = HITS_40452; ({ const Value t80176[] = {Value(function(w5345, "", 1, {t_40453}, 2))}; invoke(t80175, NM(16), SITE(51057), t80176, uint32_t(1)); }); })); const Value t80174r = invoke(t80173, NM(288), SITE(51058), t80174->a, uint32_t(t80174->n)); keep(t80174); t80174r; }); }))); })))}; invoke(t80171, NM(431), SITE(51059), t80172, uint32_t(4)); }); });
} else {
(void)({ const Value t80178 = p_40458; ({ const Value t80179[] = {old3_40459, Value(0.02), Value(function(w5346, "", 1, {}, 2)), Value((-0.08))}; invoke(t80178, NM(431), SITE(51060), t80179, uint32_t(4)); }); });
}
if (less(t_40453, Value(1.7), 1)) {
(void)({ const Value t80180 = p_40458; ({ const Value t80181[] = {Value((X_40447 + 0.1)), y_40457, Value(function(w5347, "", 1, {}, 2))}; invoke(t80180, NM(431), SITE(51061), t80181, uint32_t(3)); }); });
}
return undefined;
}
// function 157909
Value w5378(const Call& c) { (void)c;   const Value p2_40591 = c.fn->held_()[0];  const Value t80467 = listOf(c[0]); Value a2_40592 = element(t80467, 0.0); Value w2_40593 = element(t80467, 1.0); Value h5_40594 = element(t80467, 2.0); Value q3_40595 = element(t80467, 3.0); Value n3_40596 = c[1]; 
(void)({ const Value t80468 = p2_40591; ({ const Value t80469[] = {a2_40592, Value(0.0), w2_40593, h5_40594, TX(4002), TX(4003), Value(0.02)}; invoke(t80468, NM(126), SITE(51213), t80469, uint32_t(7)); }); });
(void)({ const Value t80470 = p2_40591; ({ const Value t80471[] = {add(a2_40592, Value(0.008)), Value(0.006), Value((num(w2_40593) - 0.016)), Value((num(h5_40594) * (0.35 + (0.1 * Jmod((num(n3_40596) * 3.0), 5.0))))), element(listed({TX(4004), TX(3831), TX(3740), TX(4005), TX(4006), TX(4004), TX(4007)}), n3_40596), Value(0.0)}; invoke(t80470, NM(126), SITE(51214), t80471, uint32_t(6)); }); });
(void)({ const Value t80472 = p2_40591; ({ const Value t80473[] = {Value((num(a2_40592) - 0.004)), Value((num(h5_40594) - 0.015)), add(w2_40593, Value(0.008)), Value(0.022), ({ Value t80474 = listed({TX(1628), TX(1636), TX(1630)}); element(t80474, Jmod(num(n3_40596), 3.0)); })}; invoke(t80472, NM(126), SITE(51215), t80473, uint32_t(5)); }); });
(void)({ const Value t80475 = p2_40591; ({ const Value t80476[] = {add(a2_40592, Value(0.012)), Value((num(h5_40594) * 0.3)), Value((num(w2_40593) - 0.024)), Value(0.042), TX(3991), Value(0.0)}; invoke(t80475, NM(126), SITE(51216), t80476, uint32_t(6)); }); });
(void)({ const Value t80477 = p2_40591; ({ const Value t80478[] = {q3_40595, add(a2_40592, Value((num(w2_40593) / 2.0))), Value(((num(h5_40594) * 0.3) + 0.01)), Value(0.026), TX(3993)}; invoke(t80477, NM(122), SITE(51217), t80478, uint32_t(5)); }); });
return undefined;
}
// function 158365
Value w5416(const Call& c) { (void)c;     Value p2_40698 = c[0]; 
return ({ const Value t80766 = p2_40698; ({ const Value t80767[] = {Value(0.98), Value(0.735), Value(function(w5417, "", 1, {}, 2))}; invoke(t80766, NM(431), SITE(51370), t80767, uint32_t(3)); }); });
}
// function 160184
Value w5555(const Call& c) { Globals& G = *now_; (void)c;     Value i_41142 = c[0]; 
return listed({Value((std::cos(((num(i_41142) * num(G.TAU74_5081)) / 6.0)) * 0.016)), Value((std::sin(((num(i_41142) * num(G.TAU74_5081)) / 6.0)) * 0.016))});
}
// function 161109
Value w5686(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41525 = c.fn->held_()[0]; const Value up6_41529 = c.fn->held_()[1]; const bool off3_41530 = truthy(c.fn->held_()[2]);  Value p2_41537 = c[0]; 
return ({ const Value t83012[] = {p2_41537, t_41525, up6_41529, Value(off3_41530), Value(function(w5687, "", 1, {}, 2))}; call(G.loader_5097, undefined, t83012, uint32_t(5)); });
}
// fx 161113
Value w5691(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41525 = c.fn->held_()[0]; const double hit2_41519 = num(c.fn->held_()[1]); const Value X_41518 = c.fn->held_()[2];  Value x__41542 = c[0]; Value V3_41543 = c[1]; 
if (less(t_41525, Value((hit2_41519 + 1.4)), 0)) {
{ double n3_41544 = 0.0;
for (; (n3_41544 < 12.0); (n3_41544 = (n3_41544 + 1.0))) {
{
double q2_41545 = ((n3_41544 / 12.0) * hit2_41519); double u_41546 = ((num(t_41525) - q2_41545) / 1.5);
if (((u_41546 > 0.0) && (u_41546 < 1.0))) {
{
(void)({ Value t83021 = ({ const Value t83018 = V3_41543; ({ const Value t83019[] = {Value((num(add(X_41518, Value(f5679(Value(q2_41545), hit2_41519)))) - 0.6))}; invoke(t83018, NM(83), SITE(52629), t83019, uint32_t(1)); }); }); double t83022 = ({ Value t83020 = get(V3_41543, NM(8), SITE(52630)); (num(t83020) - ((0.1 + (u_41546 * 0.8)) * num(get(V3_41543, NM(135), SITE(52631))))); }); double t83023 = ((0.2 + (u_41546 * 0.6)) * num(get(V3_41543, NM(135), SITE(52632)))); Value t83024 = listed({Value(150.0), Value(120.0), Value(86.0)}); f66(x__41542, t83021, Value(t83022), t83023, t83024, Value((0.6 * (1.0 - u_41546))), Value(n3_41544)); });
if (truthy(Jmod(n3_41544, 2.0))) {
{
(void)({ const Value t83025 = G.SPUD__5120; set(x__41542, NM(25), t83025, SITE(52633)); t83025; });
(void)({ const Value t83026 = x__41542; invoke(t83026, NM(159), SITE(52634), nullptr, uint32_t(0)); });
(void)({ const Value t83027 = x__41542; ({ const Value t83028[] = {({ const Value t83029 = V3_41543; ({ const Value t83030[] = {({ Value t83031 = add(add(X_41518, Value(f5679(Value(q2_41545), hit2_41519))), Value((0.3 * u_41546))); add(t83031, Value((0.1 * Jmod(n3_41544, 3.0)))); })}; invoke(t83029, NM(83), SITE(52635), t83030, uint32_t(1)); }); }), Value(({ Value t83033 = get(V3_41543, NM(8), SITE(52636)); (num(t83033) - ({ double t83032 = ((((2.2 * u_41546) - ((2.3 * u_41546) * u_41546)) + 0.1) * (0.7 + (Jmod(n3_41544, 4.0) * 0.2))); (t83032 * num(get(V3_41543, NM(135), SITE(52637)))); })); })), Value((0.05 * num(get(V3_41543, NM(135), SITE(52638))))), Value(0.0), G.TAU74_5081}; invoke(t83027, NM(175), SITE(52639), t83028, uint32_t(5)); }); });
(void)({ const Value t83034 = x__41542; invoke(t83034, NM(161), SITE(52640), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
}
return undefined;
}
// at 161333
Value w5740(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41700 = c.fn->held_()[0]; const double D9_41705 = num(c.fn->held_()[1]); const double A3_41702 = num(c.fn->held_()[2]); const Value px3_41708 = c.fn->held_()[3]; const Value from3_41699 = c.fn->held_()[4]; const Value way3_41706 = c.fn->held_()[5]; const double B12_41703 = num(c.fn->held_()[6]); const double C5_41704 = num(c.fn->held_()[7]); const Value col_41701 = c.fn->held_()[8]; const Value drip2_41709 = c.fn->held_()[9]; const double dy_41710 = num(c.fn->held_()[10]);  Value t_41712 = c[0]; 
Value sheet10_41713 = Value(function(w5741, "sheet10", 1, {G16_41700, t_41712, Value(D9_41705), Value(A3_41702)}, 2));
if (less(t_41712, Value(A3_41702), 0)) {
{
Value n3_41727 = ({ const Value t83343[] = {Value((num(t_41712) / 0.82))}; call(G.clamp39_5126, undefined, t83343, uint32_t(1)); }); Value m4_41728 = ({ Value t83344 = listed({listed({Value(0.0), px3_41708, TX(4075)})}); f5320(t_41712, TX(2877), t83344, made(SHAPE(183), {Value((-1.0))})); });
(void)({ double t83347 = ({ double t83345 = (num(px3_41708) - 0.5); (t83345 + (0.1 * std::sin((num(t_41712) * 11.0)))); }); double t83348 = ({ double t83346 = (truthy(get(G16_41700, NM(1131), SITE(52876))) ? 0.62 : (num(get(G16_41700, NM(428), SITE(52875))) * 0.8)); (t83346 + (0.05 * std::sin((num(t_41712) * 7.0)))); }); f5321(m4_41728, Value(t83347), Value(t83348), made(SHAPE(939), {Value(1.0), Value(0.12)})); });
return made(SHAPE(940), {made(SHAPE(941), {made(SHAPE(942), {from3_41699, Value(array()), made(SHAPE(943), {add(Value(0.25), n3_41727), Value(1.0)})})}), made(SHAPE(944), {null}), listed({sheet10_41713}), listed({m4_41728})});
}
}
if (less(t_41712, Value(D9_41705), 0)) {
{
Value q2_41729 = ({ Obj* t83349 = object(2); copyInto(t83349, ({ const Value t83350 = way3_41706; ({ const Value t83351[] = {t_41712}; invoke(t83350, NM(53), SITE(52877), t83351, uint32_t(1)); }); })); t83349->put(NM(122), t_41712); Value{t83349}; }); Value m4_41730 = f5736(TX(2877), q2_41729, t_41712, 0.0, made(SHAPE(945), {Value(1.0), TX(4411)})); Value go4_41731 = ({ const Value t83354 = ({ const Value t83352[] = {t_41712, Value((A3_41702 + 0.06)), Value((B12_41703 - 0.02))}; call(G.on7_5129, undefined, t83352, uint32_t(3)); }); truthy(t83354) ? t83354 : ({ const Value t83353[] = {t_41712, Value((C5_41704 + 0.06)), Value((D9_41705 - 0.04))}; call(G.on7_5129, undefined, t83353, uint32_t(3)); }); });
return made(SHAPE(946), {made(SHAPE(941), {made(SHAPE(942), {from3_41699, get(q2_41729, NM(836), SITE(52878)), made(SHAPE(943), {Value(2.0), Value(1.0)})})}), made(SHAPE(947), {Value(true), null}), listed({sheet10_41713}), listed({m4_41730}), listed({({ const Value t83355[] = {m4_41730, Value((num(get(G16_41700, NM(534), SITE(52879))) - 2.4)), Value(0.3), TX(4457)}; call(G.hose_5136, undefined, t83355, uint32_t(4)); })}), (truthy(go4_41731) ? ({ const Value t83356[] = {q2_41729, col_41701, Value(false)}; call(G.mist4_5135, undefined, t83356, uint32_t(3)); }) : null)});
}
}
double u_41714 = (num(t_41712) - D9_41705); Value run9_41715 = ({ const Value t83357[] = {Value(u_41714), Value(0.1), Value(1.0)}; call(G.S20_5128, undefined, t83357, uint32_t(3)); }); Value m3_41716 = ({ Value t83358 = listed({listed({Value(0.0), add(drip2_41709, Value(0.72)), TX(3927), made(SHAPE(104), {TX(781)})}), listed({Value(0.62), add(drip2_41709, Value(0.72)), TX(988)})}); f5320(Value(u_41714), TX(2877), t83358, made(SHAPE(948), {Value((-1.0)), Value(0.0)})); });
if ((u_41714 < 0.55)) {
(void)f5321(m3_41716, add(drip2_41709, Value(0.2)), Value((dy_41710 + 0.12)), undefined);
}
Value deep4_41717 = glue({TX(85), ({ const Value t83360 = ({ const Value t83359[] = {col_41701}; call(G.rgb9_5133, undefined, t83359, uint32_t(1)); }); ({ const Value t83361[] = {Value(function(w5743, "", 1, {}, 2))}; invoke(t83360, NM(16), SITE(52880), t83361, uint32_t(1)); }); }), TX(4458)}); Value lit6_41718 = glue({TX(85), ({ const Value t83363 = ({ const Value t83362[] = {col_41701}; call(G.rgb9_5133, undefined, t83362, uint32_t(1)); }); ({ const Value t83364[] = {Value(function(w5744, "", 1, {}, 2))}; invoke(t83363, NM(16), SITE(52881), t83364, uint32_t(1)); }); }), TX(4459)});
return made(SHAPE(949), {made(SHAPE(941), {made(SHAPE(942), {from3_41699, null, made(SHAPE(943), {Value(2.0), Value(1.0)})})}), listed({sheet10_41713}), listed({m3_41716}), listed({Value(function(w5745, "", 1, {Value(dy_41710), run9_41715, G16_41700, drip2_41709, deep4_41717, lit6_41718}, 2))})});
}
// function 161512
Value w5766(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41840 = c.fn->held_()[0];  Value p2_41860 = c[0]; 
return ({ const Value t83628 = p2_41860; ({ const Value t83629[] = {Value(0.0), Value(0.3), Value((0.5 * (1.0 - num(({ const Value t83630[] = {t_41840, Value(2.6), Value(2.9)}; call(G.S21_5141, undefined, t83630, uint32_t(3)); })))))}; invoke(t83628, NM(315), SITE(53027), t83629, uint32_t(3)); }); });
}
// view 161808
Value w5842(const Call& c) { (void)c;   const Value near13_42126 = c.fn->held_()[0]; const Value all6_42127 = c.fn->held_()[1];  Value t_42128 = c[0]; 
double u_42129 = (less(t_42128, Value(8.7), 0) ? 1.0 : 0.0);
return ({ const Value t84078 = near13_42126; ({ const Value t84079[] = {Value(function(w5843, "", 2, {all6_42127, Value(u_42129)}, 2))}; invoke(t84078, NM(16), SITE(53286), t84079, uint32_t(1)); }); });
}
// function 164507
Value w5952(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42601 = c.fn->held_()[0]; const double B12_42598 = num(c.fn->held_()[1]); const Value a2_42595 = c.fn->held_()[2];  Value p_42605 = c[0]; 
double u_42606 = ((num(t_42601) - B12_42598) - 0.5);
if (truthy(({ const Value t84900[] = {Value(u_42606), Value(0.0), Value(1.2)}; call(G.on11_5254, undefined, t84900, uint32_t(3)); }))) {
{ double n3_42607 = 0.0;
for (; (n3_42607 < 6.0); (n3_42607 = (n3_42607 + 1.0))) {
(void)({ const Value t84902 = p_42605; ({ const Value t84903[] = {({ Value t84904 = add(a2_42595, Value(0.6)); add(t84904, Value((((n3_42607 - 2.5) * 0.05) * (1.0 + (u_42606 * 2.0))))); }), Value(((1.2 + (u_42606 * 0.12)) + (0.02 * Jmod(n3_42607, 3.0)))), Value((0.02 + (0.03 * u_42606))), glue({TX(4597), Value((0.35 * (1.0 - (u_42606 / 1.2)))), TX(21)}), Value(0.0)}; invoke(t84902, NM(112), SITE(53880), t84903, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 164558
Value w5960(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42620 = c.fn->held_()[0]; const double B12_42616 = num(c.fn->held_()[1]); const Value d_42609 = c.fn->held_()[2];  Value p2_42639 = c[0]; 
(void)({ const Value t84939 = p2_42639; ({ const Value t84940[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t84939, NM(315), SITE(53904), t84940, uint32_t(3)); }); });
(void)({ const Value t84941 = p2_42639; ({ const Value t84942[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.5), TX(4605), G.INK15_5252, Value(0.012)}; invoke(t84941, NM(126), SITE(53905), t84942, uint32_t(7)); }); });
for (Walk t84943(listed({Value(0.12), Value(0.26), Value(0.4)})); t84943.next();) { Value y_42640 = t84943.now();
(void)({ const Value t84944 = p2_42639; ({ const Value t84945[] = {listed({listed({Value((-0.24)), y_42640}), listed({Value(0.24), y_42640})}), TX(4606), Value(0.012)}; invoke(t84944, NM(183), SITE(53906), t84945, uint32_t(3)); }); });
}
(void)({ const Value t84946 = p2_42639; ({ const Value t84947[] = {TX(4607), Value(0.0), Value(0.3), Value(0.07), TX(4608)}; invoke(t84946, NM(122), SITE(53907), t84947, uint32_t(5)); }); });
(void)({ const Value t84948 = p2_42639; ({ const Value t84949[] = {Value(0.0), Value(0.5), Value(function(w5961, "", 1, {t_42620, Value(B12_42616), d_42609}, 2))}; invoke(t84948, NM(431), SITE(53908), t84949, uint32_t(3)); }); });
if (less(t_42620, Value(B12_42616), 1)) {
(void)({ const Value t84950 = p2_42639; ({ const Value t84951[] = {Value(0.02), Value(0.0), Value(function(w5962, "", 1, {t_42620}, 2))}; invoke(t84950, NM(431), SITE(53909), t84951, uint32_t(3)); }); });
}
return undefined;
}
// add10 166550
Value f5979(Value m3_42715, Value k_42716, Value P14_42692, Box* t_42708) { 
(void)({ const Value t85139 = get(P14_42692, NM(520), SITE(54080)); ({ const Value t85140[] = {listed({t_42708->v, m3_42715})}; invoke(t85139, NM(2), SITE(54081), t85140, uint32_t(1)); }); });
(void)({ const Value t85141 = get(P14_42692, NM(2111), SITE(54082)); ({ const Value t85142[] = {listed({t_42708->v, k_42716, Value((equal(k_42716, TX(951)) ? 0.0 : (equal(k_42716, TX(673)) ? (-5.0) : 4.0))), Value((equal(k_42716, TX(673)) ? 0.5 : 0.75))})}; invoke(t85141, NM(2), SITE(54083), t85142, uint32_t(1)); }); });
return undefined;
}
// function 174556
Value w6065(const Call& c) { Globals& G = *now_; (void)c;     Value k_43041 = c[0]; 
return glue({TX(4869), Value(((num(k_43041) * 4.0) + 0.5)), TX(4870), Value((11.0 - (2.5 * num(k_43041)))), TX(4871), Value((4.0 + (2.5 * num(k_43041)))), TX(4872), Value((less(k_43041, get(G.S36_5579, NM(422), SITE(55299)), 2) ? 1.0 : 0.28)), TX(4873)});
}
// passOn 299
Value w6139(const Call& c) { (void)c;     Value F6_43236 = c[0]; 
for (Walk t87602(listed({TX(4803), TX(4804), TX(4805), TX(4806), TX(4401), TX(5031)})); t87602.next();) { Value k_43237 = t87602.now();
(void)({ const Value t87603 = get(F6_43236, NM(628), SITE(56696)); ({ const Value t87604[] = {k_43237, Value(function(w6140, "", 1, {F6_43236, k_43237}, 2))}; invoke(t87603, NM(2351), SITE(56697), t87604, uint32_t(2)); }); });
}
return undefined;
}
// function 421
Value w6151(const Call& c) { (void)c;   const Value d_43264 = c.fn->held_()[0];  Value k_43265 = c[0]; 
return ({ const Value t87738 = get(d_43264, NM(0), SITE(56870)); ({ const Value t87739[] = {Value(function(w6152, "", 3, {k_43265, d_43264}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t87738, NM(498), SITE(56871), t87739, uint32_t(2)); }); });
}
// function 539
Value w6172(const Call& c) { (void)c;     Value i_43341 = c[0]; 
return get(i_43341, NM(128), SITE(56991));
}
// function 3119
Value w6431(const Call& c) { (void)c;   const Value clk2_43682 = c.fn->held_()[0]; const Value p_44926 = c.fn->held_()[1]; const Value W8_44929 = c.fn->held_()[2]; const Value st4_44930 = c.fn->held_()[3];  const Value t91649 = listOf(c[0]); Value X_44941 = element(t91649, 0.0); Value y_44942 = element(t91649, 1.0); Value d_44943 = element(t91649, 2.0); Value a2_44944 = element(t91649, 3.0); Value b_44945 = element(t91649, 4.0); Value n3_44946 = element(t91649, 5.0); Value i_44947 = c[1]; 
{ double k_44948 = 0.0;
for (; (k_44948 <= 8.0); (k_44948 = (k_44948 + 1.0))) {
{
Value w_44949 = ({ const Value t91651[] = {Value((num(d_44943) * ((-6.0) + (12.0 * k_44948))))}; call(clk2_43682, undefined, t91651, uint32_t(1)); }); double c2_44950 = std::cos(num(w_44949)); double s2_44951 = std::sin(num(w_44949)); bool e_44952 = ((k_44948 == 0.0) || (k_44948 == 8.0));
(void)({ const Value t91652 = p_44926; ({ const Value t91653[] = {((truthy(i_44947) ? (k_44948 == 0.0) : (k_44948 == 8.0)) ? TX(5737) : W8_44929), Value((e_44952 ? 2.0 : (truthy(Jmod(k_44948, 4.0)) ? 0.8 : 1.6))), add(X_44941, Value((c2_44950 * 30.0))), add(y_44942, Value((s2_44951 * 30.0))), add(X_44941, Value((c2_44950 * ((e_44952 || (k_44948 == 4.0)) ? 24.0 : 27.0)))), add(y_44942, Value((s2_44951 * ((e_44952 || (k_44948 == 4.0)) ? 24.0 : 27.0))))}; invoke(t91652, NM(48), SITE(59405), t91653, uint32_t(6)); }); });
}
} }
(void)({ const Value t91654 = p_44926; ({ const Value t91655[] = {b_44945, add(X_44941, Value((num(d_44943) * (-1.0)))), Value((num(y_44942) - 36.0)), Value(6.4), W8_44929, st4_44930}; invoke(t91654, NM(2503), SITE(59406), t91655, uint32_t(6)); }); });
(void)({ const Value t91656 = p_44926; ({ const Value t91657[] = {a2_44944, add(X_44941, Value((num(d_44943) * 36.0))), add(y_44942, Value(1.0)), Value(6.4), W8_44929, st4_44930}; invoke(t91656, NM(2503), SITE(59407), t91657, uint32_t(6)); }); });
(void)({ const Value t91658 = p_44926; ({ const Value t91659[] = {n3_44946, X_44941, add(y_44942, Value(16.0)), Value(5.8), TX(5699), made(SHAPE(1111), {Value(28.0)})}; invoke(t91658, NM(593), SITE(59408), t91659, uint32_t(6)); }); });
return undefined;
}
// function 3136
Value w6434(const Call& c) { (void)c;   const Value p_44953 = c.fn->held_()[0];  const Value t91694 = listOf(c[0]); Value c2_44965 = element(t91694, 0.0); Value on13_44966 = element(t91694, 1.0); Value i_44967 = c[1]; 
return ({ const Value t91695 = p_44953; ({ const Value t91696[] = {Value(((-29.0) + (num(i_44967) * 15.0))), Value(64.0), Value(11.0), Value(6.0), Value(1.4), (truthy(on13_44966) ? c2_44965 : TX(5468))}; invoke(t91695, NM(82), SITE(59432), t91696, uint32_t(6)); }); });
}
// labels 4339
Value w6500(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_45382 = c[0]; Value r_45383 = c[1]; Value h4_45384 = c[2]; Value c2_45385 = c[3]; Value t92436 = c[4]; if (t92436.undef()) t92436 = Value(object()); const Value t92437 = t92436; needObject(t92437); Value t92438 = get(t92437, NM(121), SITE(59925)); if (t92438.undef()) t92438 = Value(object()); Value st4_45386 = t92438; Value red_45387 = get(t92437, NM(1095), SITE(59926)); Value follow2_45388 = get(t92437, NM(2464), SITE(59927)); Value f3_45389 = get(t92437, NM(181), SITE(59928)); Value t92439 = get(t92437, NM(24), SITE(59929)); if (t92439.undef()) t92439 = Value(object()); Value font_45390 = t92439; Value t92440 = get(t92437, NM(100), SITE(59930)); if (t92440.undef()) t92440 = Value(0.0); Value from3_45391 = t92440; Value t92441 = get(t92437, NM(304), SITE(59931)); if (t92441.undef()) t92441 = Value(1.0); Value every_45392 = t92441; Value t92442 = get(t92437, NM(504), SITE(59932)); if (t92442.undef()) t92442 = Value(INFINITY); Value to_45393 = t92442; 
double n3_45394 = ({ double t92444 = ({ Value t92443 = get(S37_45382, NM(288), SITE(59933)); (num(t92443) / num(get(S37_45382, NM(2530), SITE(59934)))); }); (t92444 / num(every_45392)); });
Value far7_45395 = lengthOf(Value(toStr(Value(Jround(({ Value t92445 = get(S37_45382, NM(288), SITE(59935)); (num(t92445) / num(get(S37_45382, NM(2506), SITE(59936)))); }))))), SITE(59937)); double room8_45396 = (std::fabs(({ Value t92452 = ({ const Value t92446 = self; ({ const Value t92447[] = {S37_45382, get(S37_45382, NM(288), SITE(59938))}; invoke(t92446, NM(1383), SITE(59939), t92447, uint32_t(2)); }); }); (num(t92452) - num(({ const Value t92448 = self; ({ const Value t92449[] = {S37_45382, Value(({ Value t92451 = get(S37_45382, NM(288), SITE(59940)); (num(t92451) - ({ Value t92450 = get(S37_45382, NM(2530), SITE(59941)); (num(t92450) * num(every_45392)); })); }))}; invoke(t92448, NM(1383), SITE(59942), t92449, uint32_t(2)); }); }))); })) * num(r_45383)); Value wide4_45397 = (truthy(f3_45389) ? Value(0.56) : ({ Value t92455 = ({ const Value t92453 = get(st4_45386, NM(4), SITE(59943)); truthy(t92453) ? t92453 : Value(0.6); }); add(t92455, ({ const Value t92454 = get(st4_45386, NM(303), SITE(59944)); !t92454.none() ? t92454 : Value(0.24); })); }));
(void)(h4_45384 = Value(({ Value t92456 = h4_45384; Jmin(num(t92456), ((room8_45396 * 0.86) / (num(far7_45395) * num(wide4_45397)))); })));
if ((({ Value t92457 = h4_45384; (num(t92457) * num(get(self, NM(135), SITE(59945)))); }) < 7.0)) {
(void)(every_45392 = Value(({ Value t92460 = every_45392; (num(t92460) * num(({ const Value t92458 = self; ({ const Value t92459[] = {S37_45382, Value(room8_45396), Value((7.0 / num(get(self, NM(135), SITE(59946))))), Value((num(wide4_45397) * 0.92))}; invoke(t92458, NM(304), SITE(59947), t92459, uint32_t(4)); }); }))); })));
}
(void)(n3_45394 = ({ double t92462 = ({ Value t92461 = get(S37_45382, NM(288), SITE(59948)); (num(t92461) / num(get(S37_45382, NM(2530), SITE(59949)))); }); (t92462 / num(every_45392)); }));
{ double i_45398 = 0.0;
for (; ({ double t92464 = i_45398; (t92464 <= (n3_45394 + 0.01)); }); (i_45398 = (i_45398 + 1.0))) {
{
double v_45399 = ({ double t92466 = ({ double t92465 = i_45398; (t92465 * num(get(S37_45382, NM(2530), SITE(59950)))); }); (t92466 * num(every_45392)); });
if ((less(Value(v_45399), from3_45391, 0) || less(Value(v_45399), to_45393, 1))) {
continue;
}
Value a2_45400 = ({ const Value t92467 = self; ({ const Value t92468[] = {S37_45382, Value(v_45399)}; invoke(t92467, NM(1383), SITE(59951), t92468, uint32_t(2)); }); }); Value X_45401 = ({ Value t92469 = get(S37_45382, NM(7), SITE(59952)); add(t92469, Value((std::cos(num(a2_45400)) * num(r_45383)))); }); Value Y_45402 = ({ Value t92470 = get(S37_45382, NM(8), SITE(59953)); add(t92470, Value((std::sin(num(a2_45400)) * num(r_45383)))); }); Value s2_45403 = Value(toStr(Value((v_45399 / num(get(S37_45382, NM(2506), SITE(59954))))))); Value col_45404 = (truthy(({ const Value t92471 = red_45387; !truthy(t92471) ? t92471 : Value((v_45399 >= (num(get(S37_45382, NM(1095), SITE(59955))) - 1.0))); })) ? red_45387 : c2_45385); Value rot_45405 = (truthy(follow2_45388) ? add(a2_45400, Value((G.PI_94 / 2.0))) : Value(0.0));
if (truthy(f3_45389)) {
(void)({ const Value t92472 = self; ({ const Value t92473[] = {s2_45403, X_45401, Y_45402, Value((num(h4_45384) * 1.36)), col_45404, ({ Obj* t92474 = object(3); t92474->put(NM(181), f3_45389); copyInto(t92474, font_45390); t92474->put(NM(633), rot_45405); Value{t92474}; })}; invoke(t92472, NM(37), SITE(59956), t92473, uint32_t(6)); }); });
} else {
(void)({ const Value t92475 = self; ({ const Value t92476[] = {s2_45403, X_45401, Y_45402, (truthy(({ const Value t92483 = get(S37_45382, NM(438), SITE(59959)); !truthy(t92483) ? t92483 : Value(({ double t92482 = i_45398; (t92482 < n3_45394); })); })) ? Value(({ Value t92481 = h4_45384; Jmin(num(t92481), ({ double t92480 = (0.74 * num(r_45383)); (t92480 * std::fabs((num(({ const Value t92477 = self; ({ const Value t92478[] = {S37_45382, Value((v_45399 + ({ Value t92479 = get(S37_45382, NM(2530), SITE(59957)); (num(t92479) * num(every_45392)); })))}; invoke(t92477, NM(1383), SITE(59958), t92478, uint32_t(2)); }); })) - num(a2_45400)))); })); })) : h4_45384), col_45404, st4_45386, rot_45405}; invoke(t92475, NM(2503), SITE(59960), t92476, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// function 5645
Value w6620(const Call& c) { (void)c;      
return TX(6133);
}
// X 5705
Value w6628(const Call& c) { (void)c;     Value f3_46042 = c[0]; 
return Value(((-112.0) + (206.0 * num(f3_46042))));
}
// function 6190
Value w6689(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_46272 = c.fn->held_()[0]; const Value S37_46273 = c.fn->held_()[1];  Value i_46277 = c[0]; Value f3_46278 = c[1]; 
return ({ const Value t95239 = self; ({ const Value t95240[] = {p_46272, f3_46278, (({ double t95241 = (num(f3_46278) * num(get(S37_46273, NM(288), SITE(61713)))); less(Value(t95241), get(S37_46273, NM(1095), SITE(61714)), 3); }) ? TX(6262) : TX(6263))}; invoke(t95239, NM(1599), SITE(61715), t95240, uint32_t(3)); }); });
}
// function 6255
Value w6700(const Call& c) { Globals& G = *now_; (void)c;   const Value p_46307 = c.fn->held_()[0]; const double x_46316 = num(c.fn->held_()[1]); const Value g_46312 = c.fn->held_()[2]; const Value G16_46311 = c.fn->held_()[3];  const Value t95346 = listOf(c[0]); Value n3_46318 = element(t95346, 0.0); Value s2_46319 = element(t95346, 1.0); Value q2_46320 = element(t95346, 2.0); Value i_46321 = c[1]; 
double y_46322 = ((-51.0) + (num(i_46321) * 32.5));
(void)({ const Value t95347 = p_46307; ({ const Value t95348[] = {n3_46318, Value((x_46316 - 27.0)), Value(y_46322), Value(7.6), g_46312, made(SHAPE(1183), {TX(5611), TX(12), Value(500.0), Value(29.0)})}; invoke(t95347, NM(37), SITE(61801), t95348, uint32_t(6)); }); });
(void)({ const Value t95349 = p_46307; ({ const Value t95350[] = {s2_46319, Value((x_46316 + 27.0)), Value(y_46322), Value(8.4), G16_46311, made(SHAPE(1183), {TX(5611), TX(9), Value(700.0), Value(22.0)})}; invoke(t95349, NM(37), SITE(61802), t95350, uint32_t(6)); }); });
(void)({ const Value t95351 = p_46307; ({ const Value t95352[] = {Value((x_46316 - 27.0)), Value((y_46322 + 8.0)), Value(54.0), Value(5.0), TX(6285)}; invoke(t95351, NM(214), SITE(61803), t95352, uint32_t(5)); }); });
(void)({ const Value t95353 = p_46307; ({ const Value t95354[] = {Value((x_46316 - 27.0)), Value((y_46322 + 8.0)), Value((54.0 * num(({ const Value t95355[] = {q2_46320}; call(G.clamp2_96, undefined, t95355, uint32_t(1)); })))), Value(5.0), G16_46311}; invoke(t95353, NM(214), SITE(61804), t95354, uint32_t(5)); }); });
return undefined;
}
// live 6368
Value w6708(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46358 = c[0]; Value S37_46359 = c[1]; Value D9_46360 = c[2]; Value v_46361 = c[3]; 
(void)({ const Value t95482 = self; ({ const Value t95483[] = {p_46358, S37_46359, Value(function(w6709, "", 1, {v_46361, S37_46359}, 2))}; invoke(t95482, NM(175), SITE(61885), t95483, uint32_t(3)); }); });
(void)({ const Value t95484 = p_46358; ({ const Value t95485[] = {get(v_46361, NM(897), SITE(61886)), Value((-2.0)), Value(18.0), Value(46.0), TX(6303), TX(6302), made(SHAPE(1112), {Value(3.0), Value(96.0)})}; invoke(t95484, NM(2511), SITE(61887), t95485, uint32_t(7)); }); });
(void)({ const Value t95486 = p_46358; ({ const Value t95487[] = {get(v_46361, NM(2512), SITE(61888)), Value(80.0), Value(36.0), Value(9.4), TX(6299), made(SHAPE(1111), {Value(40.0)})}; invoke(t95486, NM(37), SITE(61889), t95487, uint32_t(6)); }); });
(void)({ const Value t95488 = p_46358; ({ const Value t95489[] = {get(v_46361, NM(35), SITE(61890)), Value((-98.0)), Value(40.0), Value(33.0), ({ const Value t95490 = v_46361; ({ const Value t95491[] = {TX(6303), TX(6304)}; invoke(t95490, NM(239), SITE(61891), t95491, uint32_t(2)); }); }), TX(6302)}; invoke(t95488, NM(2511), SITE(61892), t95489, uint32_t(6)); }); });
Value t_46362 = get(v_46361, NM(122), SITE(61893));
for (Walk t95492(listed({listed({Value((-110.0)), ({ const Value t95494[] = {t_46362}; call(G.oilT_115, undefined, t95494, uint32_t(1)); })}), listed({Value(36.0), ({ const Value t95495[] = {t_46362, D9_46360}; call(G.fuel_117, undefined, t95495, uint32_t(2)); })})})); t95492.next();) { const Value t95493 = listOf(t95492.now()); Value x_46364 = element(t95493, 0.0); Value f3_46365 = element(t95493, 1.0);
(void)({ const Value t95496[] = {Value(12.0), Value(function(w6710, "", 2, {p_46358, x_46364, v_46361, f3_46365}, 2))}; call(G.rowOf_135, undefined, t95496, uint32_t(2)); });
}
return undefined;
}
// at14 6680
Value f6736(Value r_46524, Value D9_46514, Value S37_46515, Value rpm_46518, Value p_46513, Value rim4_46520, double size2_46522) { 
if (truthy(get(D9_46514, NM(1752), SITE(62385)))) {
return ({ const Value t95946 = D9_46514; ({ const Value t95947[] = {S37_46515, r_46524, rpm_46518}; invoke(t95946, NM(1752), SITE(62386), t95947, uint32_t(3)); }); });
}
Value a2_46525 = ({ const Value t95948 = p_46513; ({ const Value t95949[] = {S37_46515, r_46524}; invoke(t95948, NM(1383), SITE(62387), t95949, uint32_t(2)); }); }); double c2_46526 = std::cos(num(a2_46525)); double s2_46527 = std::sin(num(a2_46525)); Value R3_46528 = (truthy(rim4_46520) ? Value(({ Value t95951 = ({ const Value t95950 = get(D9_46514, NM(754), SITE(62388)); truthy(t95950) ? t95950 : add(get(S37_46515, NM(126), SITE(62389)), Value(3.0)); }); Jmin(num(t95951), (num(rim4_46520) - (size2_46522 * 1.6))); })) : ({ const Value t95952 = get(D9_46514, NM(754), SITE(62390)); truthy(t95952) ? t95952 : add(get(S37_46515, NM(126), SITE(62391)), Value(3.0)); }));
return listed({({ Value t95953 = get(S37_46515, NM(7), SITE(62392)); add(t95953, Value((c2_46526 * num(R3_46528)))); }), ({ Value t95954 = get(S37_46515, NM(8), SITE(62393)); add(t95954, Value((s2_46527 * num(R3_46528)))); }), Value(c2_46526), Value(s2_46527)});
}
// on 7152
Value w6791(const Call& c) { Globals& G = *now_; (void)c;     Value p_46775 = c[0]; Value v_46776 = c[1]; Value t_46777 = c[2]; 
double f3_46778 = ({ Value t96364 = get(v_46776, NM(0), SITE(62774)); (num(t96364) / num(get(v_46776, NM(288), SITE(62775)))); }); double R3_46779 = ({ Value t96365 = get(v_46776, NM(1095), SITE(62776)); (num(t96365) / num(get(v_46776, NM(288), SITE(62777)))); });
for (Walk t96366(listed({Value((-1.0)), Value(1.0)})); t96366.next();) { Value m3_46780 = t96366.now();
{ double i_46781 = 0.0;
for (; (i_46781 < 16.0); (i_46781 = (i_46781 + 1.0))) {
{
double g_46782 = ((i_46781 + 0.5) / 16.0); double y_46783 = (7.6 - (i_46781 * 0.92)); double x02_46784 = (num(m3_46780) * (6.6 + (std::sin((g_46782 * 2.6)) * 3.4))); double w_46785 = 2.1;
(void)({ const Value t96368 = p_46775; ({ const Value t96369[] = {Value((less(m3_46780, Value(0.0), 1) ? x02_46784 : (x02_46784 - w_46785))), Value(y_46783), Value(w_46785), Value(0.68), ((g_46782 < f3_46778) ? ((g_46782 >= R3_46779) ? TX(5495) : TX(6364)) : ((g_46782 >= R3_46779) ? TX(6365) : TX(6366)))}; invoke(t96368, NM(214), SITE(62778), t96369, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t96370 = p_46775; ({ const Value t96371[] = {get(v_46776, NM(35), SITE(62779)), Value(0.0), Value((-4.0)), Value(5.0), TX(6367), made(SHAPE(1081), {Value(0.62), Value(0.15), Value(0.5)})}; invoke(t96370, NM(2435), SITE(62780), t96371, uint32_t(6)); }); });
(void)({ const Value t96372 = p_46775; ({ const Value t96373[] = {get(v_46776, NM(897), SITE(62781)), Value(0.0), Value(2.9), Value(4.0), TX(265), G.DIN2_159}; invoke(t96372, NM(2435), SITE(62782), t96373, uint32_t(6)); }); });
(void)({ const Value t96374 = p_46775; ({ const Value t96375[] = {get(G.U_21, NM(115), SITE(62783)), Value(0.0), Value(6.4), Value(1.15), TX(6357)}; invoke(t96374, NM(2549), SITE(62784), t96375, uint32_t(5)); }); });
return undefined;
}
// speedSet 8621
Value w6978(const Call& c) { Globals& G = *now_; (void)c;     Value o_47492 = c[0]; 
for (Keys t98176(G.SPEED2_265); t98176.next();) { Value k_47493 = t98176.now();
if (!looseEqual(element(o_47492, k_47493), null)) {
(void)({ Value t98178 = G.set_267; ({ const double t98177 = num(element(o_47492, k_47493)); put(t98178, k_47493, Value(t98177)); t98177; }); });
}
}
return undefined;
}
// say 9707
Value w7051(const Call& c) { (void)c;     Value l_48016 = c[0]; 
return Value(function(w7052, "", 1, {l_48016}, 2));
}
// function 9791
Value w7056(const Call& c) { (void)c;   const Value n3_48027 = c.fn->held_()[0];  Value _2_48028 = c[0]; Value j_48029 = c[1]; 
return Value((less(n3_48027, Value(2.0), 0) ? 0.0 : ((1.05 * std::asin((((2.0 * num(add(j_48029, Value(0.5)))) / num(n3_48027)) - 1.0))) / (M_PI / 2.0))));
}
// box 9962
Value w7067(const Call& c) { (void)c;     Value L3_48064 = c[0]; 
double a2_48065 = 9.0; double b_48066 = (-9.0); double d_48067 = 9.0; double e_48068 = (-9.0);
for (Walk t99174(L3_48064); t99174.next();) { Value l_48069 = t99174.now();
for (Walk t99175(l_48069); t99175.next();) { const Value t99176 = listOf(t99175.now()); Value x_48070 = element(t99176, 0.0); Value y_48071 = element(t99176, 1.0);
{
(void)(a2_48065 = Jmin(a2_48065, num(x_48070)));
(void)(b_48066 = Jmax(b_48066, num(x_48070)));
(void)(d_48067 = Jmin(d_48067, num(y_48071)));
(void)(e_48068 = Jmax(e_48068, num(y_48071)));
}
}
}
return listed({Value(a2_48065), Value(b_48066), Value(d_48067), Value(e_48068)});
}
// r 11210
Value f7118(double n3_48237, Value sd_48234, Value i_48231) { Globals& G = *now_; 
return ({ const Value t99424[] = {sd_48234, Value((2600.0 + n3_48237)), i_48231}; call(G.hash_224, undefined, t99424, uint32_t(3)); });
}
// VINES 11928
Value w7169(const Call& c) { Globals& G = *now_; (void)c;     Value doy_48588 = c[0]; 
Value go4_48589 = ({ const Value t100325[] = {doy_48588, Value(268.0), Value(292.0)}; call(G.ease_223, undefined, t100325, uint32_t(3)); }); Value off3_48590 = ({ const Value t100326[] = {doy_48588, Value(312.0), Value(326.0)}; call(G.ease_223, undefined, t100326, uint32_t(3)); }); double up6_48591 = ({ Value t100328 = ({ const Value t100327[] = {doy_48588, Value(112.0), Value(150.0)}; call(G.ease_223, undefined, t100327, uint32_t(3)); }); (num(t100328) * (1.0 - num(off3_48590))); }); Value l_48592 = listed({listed({Value(129.0), Value(149.0), Value(89.0)}), listed({Value(114.0), Value(134.0), Value(79.0)}), listed({Value(143.0), Value(156.0), Value(95.0)})}); Value g_48593 = listed({listed({Value(190.0), Value(154.0), Value(62.0)}), listed({Value(168.0), Value(128.0), Value(56.0)}), listed({Value(148.0), Value(145.0), Value(90.0)})});
return Value(function(w7170, "", 1, {l_48592, g_48593, go4_48589, Value(up6_48591)}, 2));
}
// paintChurch 12484
Value w7219(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48863 = c[0]; Value kind3_48864 = c[1]; Value G16_48865 = c[2]; Value r_48866 = c[3]; Value seed2_48867 = c[4]; 
return ({ const Value t101001 = P14_48863; ({ const Value t101002[] = {Value(Jmax(0.0, ((num(G16_48865) - num(get(element(G.CHURCH_496, kind3_48864), NM(4), SITE(66495)))) / 2.0))), Value(function(w7220, "", 0, {kind3_48864, P14_48863, r_48866, seed2_48867}, 2))}; invoke(t101001, NM(242), SITE(66496), t101002, uint32_t(2)); }); });
}
// r 12826
Value w7261(const Call& c) { Globals& G = *now_; (void)c;   const Value i_49041 = c.fn->held_()[0]; const Value e_49043 = c.fn->held_()[1];  Value q2_49045 = c[0]; 
return ({ const Value t101403[] = {get(i_49041, NM(106), SITE(66777)), e_49043, q2_49045}; call(G.hash_224, undefined, t101403, uint32_t(3)); });
}
// archbridge 12856
Value w7265(const Call& c) { Globals& G = *now_; (void)c;     Value K_49059 = c[0]; Value i_49060 = c[1]; Value T4_49061 = c[2]; 
Value R3_49062 = ({ const Value t101428[] = {K_49059}; call(G.wet_524, undefined, t101428, uint32_t(1)); });
if ((!truthy(R3_49062) || ({ Value t101431 = ({ const Value t101429 = get(K_49059, NM(78), SITE(66796)); ({ const Value t101430[] = {get(i_49060, NM(77), SITE(66797)), Value(150.0)}; invoke(t101429, NM(53), SITE(66798), t101430, uint32_t(2)); }); }); less(t101431, get(R3_49062, NM(422), SITE(66799)), 1); }))) {
return undefined;
}
const Value t101432 = K_49059; needObject(t101432); Value c2_49063 = get(t101432, NM(128), SITE(66800)); Value L3_49064 = get(t101432, NM(171), SITE(66801)); Value B12_49065 = add(({ const Value t101433[] = {get(K_49059, NM(119), SITE(66802)), get(i_49060, NM(77), SITE(66803))}; call(G.far2_475, undefined, t101433, uint32_t(2)); }), Value(6.0)); double z0_49066 = 80.0; double wide4_49067 = 24.0; Value H6_49068 = add(get(R3_49062, NM(422), SITE(66804)), Value(12.0)); Value mat5_49069 = ({ const Value t101434[] = {K_49059, Value(130.0)}; call(G.matAt_511, undefined, t101434, uint32_t(2)); }); Value steel_49070 = ({ const Value t101435[] = {listed({Value(92.0), Value(124.0), Value(112.0)})}; call(mat5_49069, undefined, t101435, uint32_t(1)); }); Value dark5_49071 = ({ const Value t101436[] = {listed({Value(70.0), Value(96.0), Value(88.0)})}; call(mat5_49069, undefined, t101436, uint32_t(1)); }); Value stone2_49072 = ({ const Value t101437[] = {listed({Value(164.0), Value(152.0), Value(134.0)})}; call(mat5_49069, undefined, t101437, uint32_t(1)); }); Value deckq_49073 = ({ const Value t101438[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(mat5_49069, undefined, t101438, uint32_t(1)); }); double x02_49076 = (num(get(i_49060, NM(77), SITE(66805))) - (wide4_49067 / 2.0)); Value x12_49077 = add(get(i_49060, NM(77), SITE(66806)), Value((wide4_49067 / 2.0)));
if ((({ double t101440 = ({ Value t101439 = element(f7266(x12_49077, H6_49068, Value(z0_49066), K_49059), 0.0); Jmax(num(t101439), num(element(f7266(x12_49077, H6_49068, B12_49065, K_49059), 0.0))); }); (t101440 < (num(get(get(K_49059, NM(82), SITE(66807)), NM(7), SITE(66808))) - 60.0)); }) || ({ double t101442 = ({ Value t101441 = element(f7266(Value(x02_49076), H6_49068, Value(z0_49066), K_49059), 0.0); Jmin(num(t101441), num(element(f7266(Value(x02_49076), H6_49068, B12_49065, K_49059), 0.0))); }); less(Value(t101442), add(get(K_49059, NM(300), SITE(66809)), Value(60.0)), 1); }))) {
return undefined;
}
Value cut3_49078 = listed({Value(0.0), Value(0.29), Value(0.71), Value(1.0)}); double N8_49080 = 14.0;
Value near__49082 = (({ Value t101447 = ({ const Value t101443 = K_49059; ({ const Value t101444[] = {get(i_49060, NM(77), SITE(66810)), Value(130.0)}; invoke(t101443, NM(296), SITE(66811), t101444, uint32_t(2)); }); }); less(t101447, ({ const Value t101445 = K_49059; ({ const Value t101446[] = {get(K_49059, NM(77), SITE(66812)), Value(130.0)}; invoke(t101445, NM(296), SITE(66813), t101446, uint32_t(2)); }); }), 1); }) ? Value(x02_49076) : x12_49077); Value far__49083 = (equal(near__49082, Value(x02_49076)) ? x12_49077 : Value(x02_49076));
for (Walk t101448(listed({element(cut3_49078, 2.0), element(cut3_49078, 1.0)})); t101448.next();) { Value u_49110 = t101448.now();
{
Value z_49111 = f7269(u_49110, z0_49066, B12_49065);
(void)f7267(listed({({ double t101449 = (num(get(R3_49062, NM(422), SITE(66814))) - 1.0); f7266(Value((x02_49076 - 2.0)), Value(t101449), add(z_49111, Value(4.0)), K_49059); }), ({ double t101450 = (num(H6_49068) - 2.0); f7266(Value((x02_49076 - 2.0)), Value(t101450), add(z_49111, Value(4.0)), K_49059); }), ({ Value t101451 = add(x12_49077, Value(2.0)); double t101452 = (num(H6_49068) - 2.0); f7266(t101451, Value(t101452), add(z_49111, Value(4.0)), K_49059); }), ({ Value t101453 = add(x12_49077, Value(2.0)); double t101454 = (num(get(R3_49062, NM(422), SITE(66815))) - 1.0); f7266(t101453, Value(t101454), add(z_49111, Value(4.0)), K_49059); })}), stone2_49072, undefined, c2_49063, K_49059);
(void)({ Value t101460 = listed({({ double t101455 = (num(get(R3_49062, NM(422), SITE(66816))) - 1.0); f7266(near__49082, Value(t101455), Value((num(z_49111) - 4.0)), K_49059); }), ({ double t101456 = (num(H6_49068) - 2.0); f7266(near__49082, Value(t101456), Value((num(z_49111) - 4.0)), K_49059); }), ({ double t101457 = (num(H6_49068) - 2.0); f7266(near__49082, Value(t101457), add(z_49111, Value(4.0)), K_49059); }), ({ double t101458 = (num(get(R3_49062, NM(422), SITE(66817))) - 1.0); f7266(near__49082, Value(t101458), add(z_49111, Value(4.0)), K_49059); })}); f7267(t101460, ({ const Value t101459[] = {listed({Value(140.0), Value(128.0), Value(112.0)})}; call(mat5_49069, undefined, t101459, uint32_t(1)); }), undefined, c2_49063, K_49059); });
(void)f7267(listed({({ double t101461 = (num(get(R3_49062, NM(422), SITE(66818))) - 1.0); f7266(Value((x02_49076 - 2.0)), Value(t101461), Value((num(z_49111) - 4.0)), K_49059); }), ({ double t101462 = (num(H6_49068) - 2.0); f7266(Value((x02_49076 - 2.0)), Value(t101462), Value((num(z_49111) - 4.0)), K_49059); }), ({ Value t101463 = add(x12_49077, Value(2.0)); double t101464 = (num(H6_49068) - 2.0); f7266(t101463, Value(t101464), Value((num(z_49111) - 4.0)), K_49059); }), ({ Value t101465 = add(x12_49077, Value(2.0)); double t101466 = (num(get(R3_49062, NM(422), SITE(66819))) - 1.0); f7266(t101465, Value(t101466), Value((num(z_49111) - 4.0)), K_49059); })}), stone2_49072, undefined, c2_49063, K_49059);
}
}
(void)f7270(far__49083, dark5_49071, 1.0, cut3_49078, N8_49080, H6_49068, c2_49063, z0_49066, B12_49065, K_49059);
(void)({ Value t101469 = listed({f7266(Value(x02_49076), Value((num(H6_49068) - 2.0)), Value(z0_49066), K_49059), f7266(Value(x02_49076), Value((num(H6_49068) - 2.0)), B12_49065, K_49059), f7266(x12_49077, Value((num(H6_49068) - 2.0)), B12_49065, K_49059), f7266(x12_49077, Value((num(H6_49068) - 2.0)), Value(z0_49066), K_49059)}); f7267(t101469, ({ const Value t101467 = K_49059; ({ const Value t101468[] = {G.BLACK2_393, Value(0.35)}; invoke(t101467, NM(233), SITE(66820), t101468, uint32_t(2)); }); }), Value(false), c2_49063, K_49059); });
(void)f7267(listed({f7266(near__49082, Value((num(H6_49068) - 2.2)), Value(z0_49066), K_49059), f7266(near__49082, Value((num(H6_49068) - 2.2)), B12_49065, K_49059), f7266(near__49082, H6_49068, B12_49065, K_49059), f7266(near__49082, H6_49068, Value(z0_49066), K_49059)}), deckq_49073, undefined, c2_49063, K_49059);
{
double len2_49112 = 70.0; double way3_49113 = ((num(B12_49065) - z0_49066) + (len2_49112 * 2.0)); double t_49114 = Jmod(num(({ double t101470 = (num(get(K_49059, NM(123), SITE(66821))) * 9.0); add(Value(t101470), get(i_49060, NM(106), SITE(66822))); })), (way3_49113 * 2.0)); double dir_49115 = ((t_49114 < way3_49113) ? 1.0 : (-1.0)); double a2_49116 = ((dir_49115 > 0.0) ? ((z0_49066 - len2_49112) + t_49114) : (num(add(B12_49065, Value(len2_49112))) - (t_49114 - way3_49113))); Value za_49117 = ({ const Value t101471[] = {Value(a2_49116), Value(z0_49066), B12_49065}; call(G.clamp4_220, undefined, t101471, uint32_t(3)); }); Value zb_49118 = ({ const Value t101472[] = {Value((a2_49116 + len2_49112)), Value(z0_49066), B12_49065}; call(G.clamp4_220, undefined, t101472, uint32_t(3)); }); Value X_49119 = get(i_49060, NM(77), SITE(66823));
if (((num(zb_49118) - num(za_49117)) > 2.0)) {
{
(void)({ Value t101474 = listed({f7266(X_49119, H6_49068, za_49117, K_49059), f7266(X_49119, add(H6_49068, Value(3.7)), za_49117, K_49059), f7266(X_49119, add(H6_49068, Value(3.7)), zb_49118, K_49059), f7266(X_49119, H6_49068, zb_49118, K_49059)}); f7267(t101474, ({ const Value t101473[] = {listed({Value(196.0), Value(52.0), Value(46.0)})}; call(mat5_49069, undefined, t101473, uint32_t(1)); }), undefined, c2_49063, K_49059); });
Value w_49120 = Value(array());
{ Value z_49121 = add(za_49117, Value(3.0));
for (; ({ Value t101476 = z_49121; less(t101476, Value((num(zb_49118) - 3.0)), 0); }); (void)(z_49121 = add(z_49121, Value(6.0)))) {
(void)({ const Value t101477 = w_49120; ({ const Value t101478[] = {listed({({ Value t101479 = add(H6_49068, Value(1.7)); f7266(X_49119, t101479, z_49121, K_49059); }), ({ Value t101480 = add(H6_49068, Value(2.9)); f7266(X_49119, t101480, z_49121, K_49059); }), ({ Value t101481 = add(H6_49068, Value(2.9)); f7266(X_49119, t101481, add(z_49121, Value(4.0)), K_49059); }), ({ Value t101482 = add(H6_49068, Value(1.7)); f7266(X_49119, t101482, add(z_49121, Value(4.0)), K_49059); })})}; invoke(t101477, NM(2), SITE(66824), t101478, uint32_t(1)); }); });
} }
for (Walk t101483(w_49120); t101483.next();) { Value q2_49122 = t101483.now();
(void)f7267(q2_49122, ({ const Value t101484 = K_49059; ({ const Value t101485[] = {({ const Value t101486 = K_49059; ({ const Value t101487[] = {({ const Value t101488 = L3_49064; ({ const Value t101489[] = {listed({Value(60.0), Value(70.0), Value(80.0)})}; invoke(t101488, NM(267), SITE(66825), t101489, uint32_t(1)); }); }), G.WARM4_392, Value((0.8 * num(({ const Value t101490 = L3_49064; ({ const Value t101491[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t101490, NM(101), SITE(66826), t101491, uint32_t(4)); }); }))))}; invoke(t101486, NM(234), SITE(66827), t101487, uint32_t(3)); }); })}; invoke(t101484, NM(233), SITE(66828), t101485, uint32_t(1)); }); }), Value(false), c2_49063, K_49059);
}
}
}
}
(void)f7270(near__49082, steel_49070, 1.4, cut3_49078, N8_49080, H6_49068, c2_49063, z0_49066, B12_49065, K_49059);
if (less(get(L3_49064, NM(203), SITE(66829)), Value(0.02), 1)) {
{ double e_49123 = 0.0;
for (; (e_49123 <= 24.0); (e_49123 = (e_49123 + 1.0))) {
{
Value z_49124 = f7269(Value((e_49123 / 24.0)), z0_49066, B12_49065); const Value t101493 = listOf(f7266(near__49082, add(H6_49068, Value(1.4)), z_49124, K_49059)); Value x_49125 = element(t101493, 0.0); Value y_49126 = element(t101493, 1.0); Value r_49127 = ({ const Value t101494[] = {Value(((70.0 / num(z_49124)) * 2.2)), Value(1.0), Value(2.6)}; call(G.clamp4_220, undefined, t101494, uint32_t(3)); });
(void)({ const Value t101499 = ({ const Value t101495 = K_49059; ({ const Value t101496[] = {listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.9 * num(({ const Value t101497 = L3_49064; ({ const Value t101498[] = {Value(0.35), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t101497, NM(101), SITE(66830), t101498, uint32_t(4)); }); }))))}; invoke(t101495, NM(233), SITE(66831), t101496, uint32_t(2)); }); }); set(c2_49063, NM(25), t101499, SITE(66832)); t101499; });
(void)({ const Value t101500 = c2_49063; ({ const Value t101501[] = {Value((num(x_49125) - (num(r_49127) / 2.0))), Value((num(y_49126) - (num(r_49127) / 2.0))), r_49127, r_49127}; invoke(t101500, NM(44), SITE(66833), t101501, uint32_t(4)); }); });
}
} }
}
double zr_49084 = (z0_49066 - 3.0);
(void)({ Value t101503 = listed({f7266(Value(x02_49076), H6_49068, Value(zr_49084), K_49059), f7266(Value((x02_49076 - 96.0)), add(get(R3_49062, NM(422), SITE(66834)), Value(4.0)), Value(zr_49084), K_49059), f7266(Value((x02_49076 - 96.0)), Value((num(get(R3_49062, NM(422), SITE(66835))) - 1.0)), Value(zr_49084), K_49059), f7266(Value(x02_49076), Value((num(get(R3_49062, NM(422), SITE(66836))) - 1.0)), Value(zr_49084), K_49059)}); f7267(t101503, ({ const Value t101502[] = {listed({Value(156.0), Value(146.0), Value(130.0)})}; call(mat5_49069, undefined, t101502, uint32_t(1)); }), undefined, c2_49063, K_49059); });
for (Walk t101504(listed({x12_49077, Value(x02_49076)})); t101504.next();) { Value X_49128 = t101504.now();
{
Value P14_49129 = f126(K_49059, made(SHAPE(33), {({ const Value t101505 = K_49059; ({ const Value t101506[] = {X_49128, Value((z0_49066 - 2.0))}; invoke(t101505, NM(296), SITE(66837), t101506, uint32_t(2)); }); }), ({ const Value t101507 = K_49059; ({ const Value t101508[] = {H6_49068, Value((z0_49066 - 2.0))}; invoke(t101507, NM(297), SITE(66838), t101508, uint32_t(2)); }); }), Value(({ Value t101509 = get(K_49059, NM(181), SITE(66839)); (num(t101509) / num(add(Value((z0_49066 - 2.0)), get(K_49059, NM(285), SITE(66840))))); })), mat5_49069, ({ const Value t101510 = K_49059; ({ const Value t101511[] = {get(K_49059, NM(48), SITE(66841)), Value(0.6)}; invoke(t101510, NM(233), SITE(66842), t101511, uint32_t(2)); }); }), get(T4_49061, NM(126), SITE(66843))}), undefined);
(void)({ const Value t101512 = P14_49129; ({ const Value t101513[] = {Value((-3.0)), Value((-16.0)), Value(6.0), Value(25.0), listed({Value(172.0), Value(160.0), Value(142.0)})}; invoke(t101512, NM(82), SITE(66844), t101513, uint32_t(5)); }); });
(void)({ const Value t101514 = P14_49129; ({ const Value t101515[] = {listed({listed({Value((-3.6)), Value(9.0)}), listed({Value((-2.0)), Value(12.4)}), listed({Value(2.0), Value(12.4)}), listed({Value(3.6), Value(9.0)})}), ({ const Value t101516 = P14_49129; ({ const Value t101517[] = {listed({Value(96.0), Value(104.0), Value(104.0)})}; invoke(t101516, NM(249), SITE(66845), t101517, uint32_t(1)); }); })}; invoke(t101514, NM(245), SITE(66846), t101515, uint32_t(2)); }); });
(void)({ const Value t101518 = P14_49129; ({ const Value t101519[] = {Value((-1.4)), Value(2.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(2.8), Value(4.6), Value(double(i32(num(get(i_49060, NM(106), SITE(66847)))) & i32(511.0))), made(SHAPE(424), {Value(1.0), Value(0.3)})}; invoke(t101518, NM(254), SITE(66848), t101519, uint32_t(10)); }); });
}
}
{
Value l_49130 = Value(array());
{ double e_49131 = 0.0;
for (; (e_49131 < 7.0); (e_49131 = (e_49131 + 1.0))) {
{
double a2_49132 = ((x02_49076 - 12.0) - (e_49131 * 11.0)); double h4_49133 = (num(({ const Value t101521[] = {H6_49068, add(get(R3_49062, NM(422), SITE(66849)), Value(4.0)), Value((((e_49131 * 11.0) + 9.0) / 93.0))}; call(G.mix3_221, undefined, t101521, uint32_t(3)); })) - 2.4); Value f0_49134 = ({ const Value t101522 = get(K_49059, NM(78), SITE(66850)); ({ const Value t101523[] = {Value(a2_49132), Value(zr_49084)}; invoke(t101522, NM(53), SITE(66851), t101523, uint32_t(2)); }); });
if (((h4_49133 - num(f0_49134)) > 2.6)) {
(void)({ const Value t101524 = l_49130; ({ const Value t101525[] = {listed({Value(a2_49132), f0_49134, Value(h4_49133)})}; invoke(t101524, NM(2), SITE(66852), t101525, uint32_t(1)); }); });
}
}
} }
for (Walk t101526(l_49130); t101526.next();) { const Value t101527 = listOf(t101526.now()); Value a2_49135 = element(t101527, 0.0); Value f0_49136 = element(t101527, 1.0); Value h4_49137 = element(t101527, 2.0);
{
(void)({ const Value t101528 = c2_49063; invoke(t101528, NM(159), SITE(66853), nullptr, uint32_t(0)); });
(void)({ const Value t101529 = c2_49063; ({ Arr* t101530 = array(1); spread(t101530, f7266(Value((num(a2_49135) - 3.4)), f0_49136, Value(zr_49084), K_49059)); const Value t101530r = invoke(t101529, NM(166), SITE(66854), t101530->a, uint32_t(t101530->n)); keep(t101530); t101530r; }); });
(void)({ const Value t101531 = c2_49063; ({ Arr* t101532 = array(1); spread(t101532, ({ double t101533 = (num(a2_49135) - 3.4); f7266(Value(t101533), Value((num(add(f0_49136, h4_49137)) / 2.0)), Value(zr_49084), K_49059); })); const Value t101532r = invoke(t101531, NM(165), SITE(66855), t101532->a, uint32_t(t101532->n)); keep(t101532); t101532r; }); });
(void)({ const Value t101534 = c2_49063; ({ Arr* t101535 = array(2); spread(t101535, f7266(Value((num(a2_49135) - 3.0)), h4_49137, Value(zr_49084), K_49059)); spread(t101535, f7266(a2_49135, h4_49137, Value(zr_49084), K_49059)); const Value t101535r = invoke(t101534, NM(212), SITE(66856), t101535->a, uint32_t(t101535->n)); keep(t101535); t101535r; }); });
(void)({ const Value t101536 = c2_49063; ({ Arr* t101537 = array(2); spread(t101537, f7266(add(a2_49135, Value(3.0)), h4_49137, Value(zr_49084), K_49059)); spread(t101537, ({ Value t101538 = add(a2_49135, Value(3.4)); f7266(t101538, Value((num(add(f0_49136, h4_49137)) / 2.0)), Value(zr_49084), K_49059); })); const Value t101537r = invoke(t101536, NM(212), SITE(66857), t101537->a, uint32_t(t101537->n)); keep(t101537); t101537r; }); });
(void)({ const Value t101539 = c2_49063; ({ Arr* t101540 = array(1); spread(t101540, f7266(add(a2_49135, Value(3.4)), f0_49136, Value(zr_49084), K_49059)); const Value t101540r = invoke(t101539, NM(165), SITE(66858), t101540->a, uint32_t(t101540->n)); keep(t101540); t101540r; }); });
(void)({ const Value t101541 = c2_49063; invoke(t101541, NM(164), SITE(66859), nullptr, uint32_t(0)); });
(void)({ const Value t101543 = ({ const Value t101542[] = {listed({Value(74.0), Value(70.0), Value(68.0)})}; call(mat5_49069, undefined, t101542, uint32_t(1)); }); set(c2_49063, NM(25), t101543, SITE(66860)); t101543; });
(void)({ const Value t101544 = c2_49063; invoke(t101544, NM(161), SITE(66861), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// alpvillage 13477
Value w7294(const Call& c) { (void)c;     Value K_49299 = c[0]; Value i_49300 = c[1]; Value T4_49301 = c[2]; 
const Value t102026 = T4_49301; needObject(t102026); Value m3_49302 = get(t102026, NM(235), SITE(67166)); Value r_49303 = get(t102026, NM(126), SITE(67167)); Value g_49304 = ({ const Value t102027 = K_49299; ({ const Value t102028[] = {Value(0.55), m3_49302}; invoke(t102027, NM(30), SITE(67168), t102028, uint32_t(2)); }); }); double mm_49305 = (num(m3_49302) * num(g_49304)); double n3_49306 = (8.0 + double(i32((num(({ const Value t102029[] = {Value(1.0)}; call(r_49303, undefined, t102029, uint32_t(1)); })) * 7.0)) | i32(0.0))); Value l_49308 = Value(array());
{ double j_49310 = 0.0;
for (; (j_49310 < n3_49306); (j_49310 = (j_49310 + 1.0))) {
{
double a2_49311 = ({ double t102032 = ((j_49310 - (n3_49306 / 2.0)) * 12.5); (t102032 + (num(({ const Value t102031[] = {Value(2.0), Value(j_49310)}; call(r_49303, undefined, t102031, uint32_t(2)); })) * 7.0)); });
if ((std::fabs((a2_49311 - 2.0)) < 10.0)) {
continue;
}
(void)({ const Value t102033 = l_49308; ({ const Value t102034[] = {listed({Value(a2_49311), Value(((num(({ const Value t102035[] = {Value(3.0), Value(j_49310)}; call(r_49303, undefined, t102035, uint32_t(2)); })) * 8.0) - 1.0)), Value(j_49310)})}; invoke(t102033, NM(2), SITE(67169), t102034, uint32_t(1)); }); });
}
} }
(void)({ const Value t102036 = l_49308; ({ const Value t102037[] = {Value(function(w7296, "", 2, {}, 2))}; invoke(t102036, NM(67), SITE(67170), t102037, uint32_t(1)); }); });
(void)({ double t102038 = (num(get(T4_49301, NM(83), SITE(67171))) - (4.0 * mm_49305)); double t102039 = (f7295(0.0, T4_49301) - (3.0 * mm_49305)); f237(K_49299, Value(t102038), Value(t102039), Value((mm_49305 * 1.12)), made(SHAPE(1244), {get(i_49300, NM(106), SITE(67172)), get(T4_49301, NM(240), SITE(67173)), get(T4_49301, NM(48), SITE(67174))})); });
for (Walk t102040(l_49308); t102040.next();) { const Value t102041 = listOf(t102040.now()); Value a2_49314 = element(t102041, 0.0); Value up6_49315 = element(t102041, 1.0); Value j_49316 = element(t102041, 2.0);
(void)({ Value t102047 = ({ Value t102042 = get(T4_49301, NM(83), SITE(67175)); add(t102042, Value((num(a2_49314) * mm_49305))); }); double t102048 = (({ Value t102043 = get(T4_49301, NM(8), SITE(67176)); (num(t102043) - (num(up6_49315) * mm_49305)); }) + 1.5); double t102049 = (mm_49305 * (0.92 + (0.16 * num(({ const Value t102044[] = {Value(5.0), j_49316}; call(r_49303, undefined, t102044, uint32_t(2)); }))))); f231(K_49299, t102047, Value(t102048), Value(t102049), made(SHAPE(1245), {Value((8.0 + (6.0 * num(({ const Value t102045[] = {Value(4.0), j_49316}; call(r_49303, undefined, t102045, uint32_t(2)); }))))), Value((1.0 + double(i32((num(({ const Value t102046[] = {Value(6.0), j_49316}; call(r_49303, undefined, t102046, uint32_t(2)); })) * 1.6)) | i32(0.0)))), add(Value((num(get(i_49300, NM(106), SITE(67177))) * 7.0)), j_49316), get(T4_49301, NM(240), SITE(67178)), get(T4_49301, NM(48), SITE(67179))})); });
}
return undefined;
}
// cairn 14761
Value w7383(const Call& c) { Globals& G = *now_; (void)c;     Value K_49942 = c[0]; Value q2_49943 = c[1]; Value T4_49944 = c[2]; 
const Value t104086 = K_49942; needObject(t104086); Value c2_49945 = get(t104086, NM(128), SITE(68712)); const Value t104087 = T4_49944; needObject(t104087); Value x_49946 = get(t104087, NM(7), SITE(68713)); Value y_49947 = get(t104087, NM(8), SITE(68714)); Value m3_49948 = get(t104087, NM(235), SITE(68715));
(void)({ const Value t104088 = T4_49944; ({ const Value t104089[] = {x_49946, y_49947, Value(0.6)}; invoke(t104088, NM(315), SITE(68716), t104089, uint32_t(3)); }); });
(void)({ const Value t104090 = get(T4_49944, NM(239), SITE(68717)); set(c2_49945, NM(158), t104090, SITE(68718)); t104090; });
(void)({ const double t104091 = 0.8; set(c2_49945, NM(162), Value(t104091), SITE(68719)); t104091; });
{ double e_49949 = 0.0;
for (; (e_49949 < 5.0); (e_49949 = (e_49949 + 1.0))) {
{
(void)({ const Value t104095 = ({ const Value t104093 = T4_49944; ({ const Value t104094[] = {listed({Value((124.0 + (e_49949 * 6.0))), Value((122.0 + (e_49949 * 5.0))), Value(118.0)})}; invoke(t104093, NM(161), SITE(68720), t104094, uint32_t(1)); }); }); set(c2_49945, NM(25), t104095, SITE(68721)); t104095; });
(void)({ const Value t104096 = c2_49945; invoke(t104096, NM(159), SITE(68722), nullptr, uint32_t(0)); });
(void)({ const Value t104097 = c2_49945; ({ const Value t104098[] = {add(x_49946, Value((((num(({ const Value t104099 = T4_49944; ({ const Value t104100[] = {Value(e_49949)}; invoke(t104099, NM(126), SITE(68723), t104100, uint32_t(1)); }); })) - 0.5) * 0.12) * num(m3_49948)))), Value((num(y_49947) - ((0.16 + (e_49949 * 0.27)) * num(m3_49948)))), Value(((0.62 - (e_49949 * 0.1)) * num(m3_49948))), Value((0.16 * num(m3_49948))), Value(0.0), Value(0.0), Value(G.TAU11_537)}; invoke(t104097, NM(160), SITE(68724), t104098, uint32_t(7)); }); });
(void)({ const Value t104101 = c2_49945; invoke(t104101, NM(161), SITE(68725), nullptr, uint32_t(0)); });
(void)({ const Value t104102 = c2_49945; invoke(t104102, NM(163), SITE(68726), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// top2 15831
double f7438(Value a2_50446) { 
return (52.0 + (10.0 * std::cos((num(a2_50446) / 120.0))));
}
// bastion 15865
Value w7443(const Call& c) { Globals& G = *now_; (void)c;     Value K_50469 = c[0]; Value i_50470 = c[1]; Value T4_50471 = c[2]; 
Value P14_50472 = f126(K_50469, T4_50471, made(SHAPE(1270), {Value((num(({ const Value t105626 = K_50469; ({ const Value t105627[] = {Value(0.9), get(T4_50471, NM(235), SITE(69692))}; invoke(t105626, NM(30), SITE(69693), t105627, uint32_t(2)); }); })) * 1.1)), Value((less(({ const Value t105628 = T4_50471; ({ const Value t105629[] = {Value(1.0)}; invoke(t105628, NM(126), SITE(69694), t105629, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value rock3_50473 = listed({Value(178.0), Value(158.0), Value(128.0)});
(void)f7444((-62.0), 26.0, 66.0, 3.0, P14_50472, rock3_50473, K_50469);
(void)f7444(54.0, 24.0, 58.0, 4.0, P14_50472, rock3_50473, K_50469);
(void)f7444(84.0, 18.0, 38.0, 6.0, P14_50472, rock3_50473, K_50469);
(void)({ const Value t105630 = P14_50472; ({ const Value t105631[] = {Value((-46.0)), Value(32.0), Value(88.0), Value(9.0), listed({Value(196.0), Value(168.0), Value(128.0)})}; invoke(t105630, NM(82), SITE(69695), t105631, uint32_t(5)); }); });
{ double e_50486 = 0.0;
for (; (e_50486 < 6.0); (e_50486 = (e_50486 + 1.0))) {
{
double a2_50487 = ((-40.0) + (e_50486 * 13.4));
(void)({ const Value t105633 = P14_50472; ({ const Value t105634[] = {listed({listed({Value(a2_50487), Value(32.0)}), listed({Value(a2_50487), Value(35.0)}), listed({Value((a2_50487 + 2.0)), Value(38.6)}), listed({Value((a2_50487 + 4.5)), Value(39.6)}), listed({Value((a2_50487 + 7.0)), Value(38.6)}), listed({Value((a2_50487 + 9.0)), Value(35.0)}), listed({Value((a2_50487 + 9.0)), Value(32.0)})}), ({ const Value t105635 = K_50469; ({ const Value t105636[] = {({ const Value t105637 = K_50469; ({ const Value t105638[] = {({ const Value t105639 = K_50469; ({ const Value t105640[] = {get(i_50470, NM(108), SITE(69696))}; invoke(t105639, NM(284), SITE(69697), t105640, uint32_t(1)); }); }), get(get(K_50469, NM(171), SITE(69698)), NM(78), SITE(69699)), Value(0.55)}; invoke(t105637, NM(234), SITE(69700), t105638, uint32_t(3)); }); })}; invoke(t105635, NM(233), SITE(69701), t105636, uint32_t(1)); }); }), Value(false)}; invoke(t105633, NM(245), SITE(69702), t105634, uint32_t(3)); }); });
(void)({ const Value t105641 = P14_50472; ({ const Value t105642[] = {Value((a2_50487 - 4.6)), Value((-8.0)), Value(4.8), Value(41.0), listed({Value(186.0), Value(160.0), Value(124.0)})}; invoke(t105641, NM(82), SITE(69703), t105642, uint32_t(5)); }); });
}
} }
(void)({ const Value t105643 = P14_50472; ({ const Value t105644[] = {Value(37.0), Value((-8.0)), Value(5.0), Value(41.0), listed({Value(186.0), Value(160.0), Value(124.0)})}; invoke(t105643, NM(82), SITE(69704), t105644, uint32_t(5)); }); });
(void)({ const Value t105645 = P14_50472; ({ const Value t105646[] = {Value((-47.0)), Value(41.0), Value(90.0), Value(1.3), listed({Value(206.0), Value(180.0), Value(140.0)})}; invoke(t105645, NM(82), SITE(69705), t105646, uint32_t(5)); }); });
if (less(get(get(K_50469, NM(171), SITE(69706)), NM(352), SITE(69707)), Value((-2.0)), 1)) {
{ double e_50488 = 0.0;
for (; (e_50488 < 9.0); (e_50488 = (e_50488 + 1.0))) {
(void)({ const Value t105648 = P14_50472; ({ const Value t105649[] = {Value(({ double t105651 = ((-40.0) + (e_50488 * 9.0)); (t105651 + (4.0 * std::sin(({ double t105650 = (num(get(K_50469, NM(123), SITE(69708))) * 0.06); (t105650 + (e_50488 * 1.7)); })))); })), Value(42.2), Value(0.8), Value(1.8), ({ Value t105652 = listed({listed({Value(170.0), Value(66.0), Value(54.0)}), listed({Value(66.0), Value(94.0), Value(130.0)}), listed({Value(214.0), Value(196.0), Value(140.0)})}); element(t105652, Jmod(e_50488, 3.0)); }), Value(false)}; invoke(t105648, NM(82), SITE(69709), t105649, uint32_t(6)); }); });
} }
}
(void)f7444((-34.0), 15.0, 27.0, 8.0, P14_50472, rock3_50473, K_50469);
(void)f7444(20.0, 13.0, 22.0, 9.0, P14_50472, rock3_50473, K_50469);
(void)f7444((-104.0), 28.0, 44.0, 11.0, P14_50472, rock3_50473, K_50469);
(void)f7444(116.0, 26.0, 40.0, 12.0, P14_50472, rock3_50473, K_50469);
(void)({ const Value t105653[] = {K_50469, P14_50472, Value(150.0), Value(17.0), get(i_50470, NM(106), SITE(69710))}; call(G.skirt_576, undefined, t105653, uint32_t(5)); });
return undefined;
}
// farmstead 16209
Value w7464(const Call& c) { Globals& G = *now_; (void)c;     Value K_50661 = c[0]; Value i_50662 = c[1]; Value T4_50663 = c[2]; 
double k_50664 = double(i32((num(({ const Value t106254 = T4_50663; ({ const Value t106255[] = {Value(1.0)}; invoke(t106254, NM(126), SITE(70064), t106255, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); Value P14_50665 = f126(K_50661, T4_50663, made(SHAPE(1266), {Value(1.0), Value((less(({ const Value t106256 = T4_50663; ({ const Value t106257[] = {Value(2.0)}; invoke(t106256, NM(126), SITE(70065), t106257, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall4_50666 = element(listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(216.0), Value(204.0), Value(178.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}), k_50664);
(void)({ const Value t106258 = P14_50665; ({ const Value t106259[] = {Value((-32.0)), Value((-0.3)), Value(26.0), Value(6.4), Value(6.6), listed({Value(150.0), Value(88.0), Value(70.0)}), G.TILE_396, Value(((k_50664 == 1.0) ? 2.0 : 0.0))}; invoke(t106258, NM(151), SITE(70066), t106259, uint32_t(8)); }); });
(void)({ const Value t106260 = P14_50665; ({ const Value t106261[] = {Value((-26.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t106260, NM(82), SITE(70067), t106261, uint32_t(5)); }); });
(void)({ const Value t106262 = P14_50665; ({ const Value t106263[] = {Value((-14.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t106262, NM(82), SITE(70068), t106263, uint32_t(5)); }); });
(void)({ const Value t106264 = P14_50665; ({ const Value t106265[] = {Value(2.0), Value((-0.3)), Value(10.4), Value(5.8), Value(5.2), wall4_50666, G.TILE_396}; invoke(t106264, NM(253), SITE(70069), t106265, uint32_t(7)); }); });
(void)({ const Value t106266 = P14_50665; ({ const Value t106267[] = {Value(3.4), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.8), Value(1.2), Value(1.5), get(i_50662, NM(106), SITE(70070)), made(SHAPE(30), {listed({Value(228.0), Value(226.0), Value(216.0)})})}; invoke(t106266, NM(254), SITE(70071), t106267, uint32_t(10)); }); });
(void)({ const Value t106268 = P14_50665; ({ const Value t106269[] = {Value(15.0), Value((-0.3)), Value(17.0), Value(4.2), Value(3.6), listed({Value(132.0), Value(96.0), Value(74.0)}), listed({Value(112.0), Value(110.0), Value(106.0)}), Value(0.0)}; invoke(t106268, NM(151), SITE(70072), t106269, uint32_t(8)); }); });
if (less(({ const Value t106270 = T4_50663; ({ const Value t106271[] = {Value(3.0)}; invoke(t106270, NM(126), SITE(70073), t106271, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t106272 = P14_50665; ({ const Value t106273[] = {Value(35.0), Value(0.0), Value(5.0), Value(15.0), listed({Value(116.0), Value(142.0), Value(132.0)})}; invoke(t106272, NM(255), SITE(70074), t106273, uint32_t(5)); }); });
(void)({ const Value t106274 = P14_50665; ({ const Value t106275[] = {Value(37.5), Value(15.0), Value(2.5), Value(1.2), listed({Value(130.0), Value(154.0), Value(144.0)})}; invoke(t106274, NM(248), SITE(70075), t106275, uint32_t(5)); }); });
}
}
(void)({ const Value t106276 = P14_50665; ({ const Value t106277[] = {Value((-2.4)), Value(0.0), Value(16.0), TX(82), Value(Jmod(num(get(i_50662, NM(106), SITE(70076))), 5.0))}; invoke(t106276, NM(261), SITE(70077), t106277, uint32_t(5)); }); });
if ((k_50664 == 0.0)) {
{
(void)({ const Value t106278 = P14_50665; ({ const Value t106279[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(4.6)}), listed({Value((-43.0)), Value(6.4)}), listed({Value((-37.0)), Value(6.4)}), listed({Value((-34.0)), Value(4.6)}), listed({Value((-34.0)), Value(0.0)})}), listed({Value(92.0), Value(118.0), Value(92.0)})}; invoke(t106278, NM(245), SITE(70078), t106279, uint32_t(2)); }); });
}
}
return undefined;
}
// regionAt 16258
Value w7466(const Call& c) { (void)c;     Value K_50680 = c[0]; Value i_50681 = c[1]; 
return get(({ const Value t106338 = get(K_50680, NM(119), SITE(70124)); ({ const Value t106339[] = {get(i_50681, NM(77), SITE(70125)), Value(12.0)}; invoke(t106338, NM(53), SITE(70126), t106339, uint32_t(2)); }); }), NM(376), SITE(70127));
}
// function 17468
Value w7578(const Call& c) { (void)c;     Value e_51265 = c[0]; 
return Value((less(get(e_51265, NM(333), SITE(70934)), Value(255.0), 1) && less(get(e_51265, NM(333), SITE(70935)), Value(290.0), 0)));
}
// pickWay 20788
Value w7737(const Call& c) { Globals& G = *now_; (void)c;     Value w_51960 = c[0]; Value r_51961 = c[1]; 
{ double i_51962 = 0.0;
for (; (i_51962 < 4.0); (i_51962 = (i_51962 + 1.0))) {
if (less((r_51961 = Value(({ Value t109321 = r_51961; (num(t109321) - num(element(w_51960, i_51962))); }))), Value(0.0), 0)) {
return Value(i_51962);
}
} }
return Value(G.SHORT3_748);
}
// now4 20877
bool f7746(Value l_52002, Value was_51999, double ttc_51998) { 
return (less(was_51999, l_52002, 1) && less(Value(ttc_51998), l_52002, 2));
}
// function 21814
Value w7838(const Call& c) { (void)c;   const Value s2_52398 = c.fn->held_()[0]; const Value x_52408 = c.fn->held_()[1];  Value o_52414 = c[0]; 
return Value(((!truthy(get(o_52414, NM(523), SITE(73344))) && less(get(o_52414, NM(77), SITE(73345)), s2_52398, 1)) && ({ Value t110637 = get(o_52414, NM(77), SITE(73346)); less(t110637, add(x_52408, Value(120.0)), 0); })));
}
// others 22371
Value w7888(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52660 = c[0]; Value W8_52661 = c[1]; Value but_52662 = c[2]; 
Value T4_52663 = get(self, NM(828), SITE(73945)); Value out10_52664 = Value(array());
for (Walk t111207(get(T4_52663, NM(183), SITE(73946))); t111207.next();) { Value q2_52665 = t111207.now();
{
if ((equal(q2_52665, o_52660) || equal(q2_52665, but_52662))) {
continue;
}
double d_52666 = ({ Value t111208 = get(q2_52665, NM(77), SITE(73947)); (num(t111208) - num(get(o_52660, NM(77), SITE(73948)))); });
if ((std::fabs(d_52666) > (40.0 + (num(({ Value t111209 = get(q2_52665, NM(167), SITE(73949)); add(t111209, get(o_52660, NM(167), SITE(73950))); })) * num(W8_52661))))) {
continue;
}
Value m3_52667 = ({ const Value t111210 = self; ({ const Value t111211[] = {o_52660, q2_52665, W8_52661}; invoke(t111210, NM(92), SITE(73951), t111211, uint32_t(3)); }); });
if (!truthy(m3_52667)) {
continue;
}
if (((({ Value t111212 = get(q2_52665, NM(114), SITE(73952)); equal(t111212, get(o_52660, NM(114), SITE(73953))); }) && !truthy(get(q2_52665, NM(523), SITE(73954)))) && less(element(m3_52667, 0.0), Value(0.0), 1))) {
{
double u_52671 = std::fabs(({ Value t111213 = get(q2_52665, NM(167), SITE(73955)); (num(t111213) - num(get(o_52660, NM(167), SITE(73956)))); }));
if (less(element(m3_52667, 0.0), Value((0.7 + (u_52671 / 9.0))), 1)) {
continue;
}
}
}
Value h4_52668 = ({ const Value t111214[] = {q2_52665}; call(G.halfOf_798, undefined, t111214, uint32_t(1)); }); Value z0_52669 = ({ const Value t111217 = get(q2_52665, NM(242), SITE(73957)); !t111217.none() ? t111217 : ({ const Value t111215 = get(T4_52663, NM(4), SITE(73958)); ({ const Value t111216[] = {get(q2_52665, NM(77), SITE(73959)), get(q2_52665, NM(53), SITE(73960)), get(q2_52665, NM(114), SITE(73961))}; invoke(t111215, NM(108), SITE(73962), t111216, uint32_t(3)); }); }); }); Value z1_52670 = ({ const Value t111222 = get(q2_52665, NM(242), SITE(73963)); !t111222.none() ? t111222 : (truthy(({ const Value t111221 = get(q2_52665, NM(523), SITE(73969)); truthy(t111221) ? t111221 : Value(({ Value t111220 = get(q2_52665, NM(504), SITE(73970)); equal(t111220, ({ 0.0; undefined; })); })); })) ? z0_52669 : ({ const Value t111218 = get(T4_52663, NM(4), SITE(73964)); ({ const Value t111219[] = {get(q2_52665, NM(77), SITE(73965)), get(q2_52665, NM(504), SITE(73966)), get(q2_52665, NM(114), SITE(73967))}; invoke(t111218, NM(108), SITE(73968), t111219, uint32_t(3)); }); })); });
(void)({ const Value t111223 = out10_52664; ({ const Value t111224[] = {made(SHAPE(1334), {q2_52665, Value((Jmin(num(z0_52669), num(z1_52670)) - num(h4_52668))), add(Value(Jmax(num(z0_52669), num(z1_52670))), h4_52668), element(m3_52667, 0.0), element(m3_52667, 1.0)})}; invoke(t111223, NM(2), SITE(73971), t111224, uint32_t(1)); }); });
}
}
return out10_52664;
}
// react 23035
Value w7952(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_53052 = c[0]; Value s2_53053 = c[1]; Value v_53054 = c[2]; Value N8_53055 = c[3]; 
Value T4_53056 = get(self, NM(828), SITE(74911)); Value me_53057 = ({ const Value t112171 = self; ({ const Value t112172[] = {get(T4_53056, NM(922), SITE(74912))}; invoke(t112171, NM(8), SITE(74913), t112172, uint32_t(1)); }); }); Value goal_53058 = ({ const Value t112173 = self; ({ const Value t112174[] = {get(self, NM(519), SITE(74914))}; invoke(t112173, NM(8), SITE(74915), t112174, uint32_t(1)); }); });
(void)({ const double t112175 = Jmax(0.0, (num(get(self, NM(2212), SITE(74916))) - num(dt_53052))); set(self, NM(2212), Value(t112175), SITE(74917)); t112175; });
for (Walk t112176(get(T4_53056, NM(183), SITE(74918))); t112176.next();) { Value o_53061 = t112176.now();
if (((less(get(o_53061, NM(2759), SITE(74919)), Value(0.0), 1) && less(get(o_53061, NM(114), SITE(74920)), Value(0.0), 1)) && !truthy(get(o_53061, NM(523), SITE(74921))))) {
{
for (Walk t112177(get(T4_53056, NM(183), SITE(74922))); t112177.next();) { Value q2_53062 = t112177.now();
if (((((((!equal(q2_53062, o_53061) && less(get(q2_53062, NM(114), SITE(74923)), Value(0.0), 1)) && !truthy(get(q2_53062, NM(523), SITE(74924)))) && ({ Value t112178 = get(q2_53062, NM(77), SITE(74925)); less(t112178, get(o_53061, NM(77), SITE(74926)), 1); })) && (std::fabs(({ Value t112179 = get(q2_53062, NM(53), SITE(74927)); (num(t112179) - num(get(o_53061, NM(53), SITE(74928)))); })) < 0.58)) && ({ double t112184 = ({ double t112182 = ({ Value t112180 = get(q2_53062, NM(77), SITE(74929)); (num(t112180) - num(get(o_53061, NM(77), SITE(74930)))); }); (t112182 - (num(({ Value t112181 = get(q2_53062, NM(58), SITE(74931)); add(t112181, get(o_53061, NM(58), SITE(74932))); })) / 2.0)); }); (t112184 < (5.0 + (Jmax(0.0, ({ Value t112183 = get(o_53061, NM(167), SITE(74933)); (num(t112183) - num(get(q2_53062, NM(167), SITE(74934)))); })) * 2.4))); })) && !less(get(q2_53062, NM(2759), SITE(74935)), Value(0.3), 1))) {
(void)({ const Value t112185 = add(get(o_53061, NM(2759), SITE(74936)), Value(0.4)); set(q2_53062, NM(2759), t112185, SITE(74937)); t112185; });
}
}
}
}
}
bool shut3_53059 = (equal(N8_53055, Value(1.0)) && !truthy(({ const Value t112186 = self; ({ const Value t112187[] = {add(s2_53053, Value((num(v_53054) * 1.5)))}; invoke(t112186, NM(855), SITE(74938), t112187, uint32_t(1)); }); })));
bool shoved_53060 = false;
for (Walk t112188(get(T4_53056, NM(183), SITE(74939))); t112188.next();) { Value o_53063 = t112188.now();
{
if (truthy(({ const Value t112190 = get(o_53063, NM(523), SITE(74940)); truthy(t112190) ? t112190 : ({ const Value t112189 = get(o_53063, NM(575), SITE(74941)); !truthy(t112189) ? t112189 : Value(less(get(o_53063, NM(114), SITE(74942)), Value(0.0), 1)); }); }))) {
continue;
}
double d_53064 = (num(get(o_53063, NM(77), SITE(74943))) - num(s2_53053)); double half5_53065 = (num(({ Value t112191 = get(o_53063, NM(58), SITE(74944)); add(t112191, get(T4_53056, NM(58), SITE(74945))); })) / 2.0); double g_53066 = (std::fabs(d_53064) - half5_53065);
if ((g_53066 > 700.0)) {
continue;
}
Value NEAR5_53067 = ({ const Value t112192 = self; ({ const Value t112193[] = {o_53063}; invoke(t112192, NM(197), SITE(74946), t112193, uint32_t(1)); }); });
if (less(get(o_53063, NM(114), SITE(74947)), Value(0.0), 1)) {
{
double lat2_53068 = std::fabs((num(get(o_53063, NM(53), SITE(74948))) - num(me_53057))); bool path4_53069 = less(Value(Jmin(lat2_53068, std::fabs((num(get(o_53063, NM(53), SITE(74949))) - num(goal_53058))))), NEAR5_53067, 0); double rel_53070 = (num(v_53054) - num(get(o_53063, NM(167), SITE(74950))));
if (!path4_53069) {
{
(void)({ const double t112194 = 0.0; set(o_53063, NM(2759), Value(t112194), SITE(74951)); t112194; });
if (({ Value t112195 = get(o_53063, NM(2750), SITE(74952)); !equal(t112195, ({ 0.0; undefined; })); })) {
{
Value low9_53074 = ((less(get(o_53063, NM(519), SITE(74957)), Value(0.0), 1) && (d_53064 > 0.0)) ? Value(({ Value t112197 = get(o_53063, NM(2750), SITE(74953)); Jmax(num(t112197), ({ Value t112196 = get(o_53063, NM(2309), SITE(74954)); Jmin(num(t112196), num(get(o_53063, NM(167), SITE(74955)))); })); })) : get(o_53063, NM(2750), SITE(74956)));
(void)({ const double t112199 = Jmax(num(low9_53074), ({ Value t112198 = get(o_53063, NM(167), SITE(74958)); (num(t112198) - (((d_53064 < 0.0) ? 22.0 : 10.0) * num(dt_53052))); })); set(o_53063, NM(167), Value(t112199), SITE(74959)); t112199; });
if (less(get(o_53063, NM(167), SITE(74960)), low9_53074, 2)) {
(void)({ const Value t112200 = ({ 0.0; undefined; }); set(o_53063, NM(2750), t112200, SITE(74961)); t112200; });
}
}
}
}
}
if (((((({ Value t112201 = get(o_53063, NM(2726), SITE(74962)); !equal(t112201, ({ 0.0; undefined; })); }) && (d_53064 > 0.0)) && less(Value(lat2_53068), add(NEAR5_53067, Value(0.1)), 0)) && less(get(o_53063, NM(167), SITE(74963)), Value(9.0), 0)) && (rel_53070 > 3.0))) {
(void)({ const Value t112202 = o_53063; const Value t112204 = get(t112202, NM(167), SITE(74964)); const Value t112205 = add(t112204, Value(((((g_53066 > 14.0) || (lat2_53068 > 0.3)) ? 6.0 : 4.0) * num(dt_53052)))); set(t112202, NM(167), t112205, SITE(74965)); t112205; });
}
double t0_53071 = ((g_53066 < 0.0) ? 0.0 : ((rel_53070 > 0.3) ? (g_53066 / rel_53070) : 99.0));
if (less(get(o_53063, NM(2759), SITE(74966)), Value(0.0), 1)) {
{
(void)({ const Value t112206 = o_53063; const Value t112208 = get(t112206, NM(2759), SITE(74967)); const double t112209 = (num(t112208) - num(dt_53052)); set(t112206, NM(2759), Value(t112209), SITE(74968)); t112209; });
if ((({ Value t112210 = get(o_53063, NM(167), SITE(74969)); less(t112210, add(v_53054, Value(3.0)), 0); }) && !equal(get(o_53063, NM(135), SITE(74970)), TX(1969)))) {
(void)({ const Value t112211 = o_53063; const Value t112213 = get(t112211, NM(167), SITE(74971)); const Value t112214 = add(t112213, Value(((truthy(({ const Value t112215 = get(o_53063, NM(2774), SITE(74974)); !truthy(t112215) ? t112215 : Value((t0_53071 > 1.0)); })) ? (2.4 + (less(get(o_53063, NM(95), SITE(74973)), Value(0.0), 0) ? (-num(get(o_53063, NM(95), SITE(74972)))) : 0.0)) : (shut3_53059 ? 11.0 : 6.5)) * num(dt_53052)))); set(t112211, NM(167), t112214, SITE(74975)); t112214; });
}
}
} else {
(void)({ const bool t112216 = false; set(o_53063, NM(2774), Value(t112216), SITE(74976)); t112216; });
}
double t_53072 = ((g_53066 < 0.0) ? 0.0 : ((rel_53070 > 0.3) ? (g_53066 / rel_53070) : 99.0)); double far7_53073 = Jmin(1.5, ((2.0 * half5_53065) / Jmax(1.0, rel_53070)));
if (((({ Value t112217 = get(o_53063, NM(2726), SITE(74977)); !equal(t112217, ({ 0.0; undefined; })); }) && (d_53064 > (-half5_53065))) && (t_53072 < 2.8))) {
{
Value B12_53075 = ({ const Value t112218 = self; ({ const Value t112219[] = {Value(t_53072), Value((t_53072 + far7_53073)), o_53063}; invoke(t112218, NM(1167), SITE(74978), t112219, uint32_t(3)); }); }); Value z_53076 = ({ const Value t112220 = get(T4_53056, NM(4), SITE(74979)); ({ const Value t112221[] = {get(o_53063, NM(77), SITE(74980)), get(o_53063, NM(2726), SITE(74981)), Value(1.0)}; invoke(t112220, NM(108), SITE(74982), t112221, uint32_t(3)); }); });
if (truthy(({ const Value t112225 = ({ const Value t112222 = self; ({ const Value t112223[] = {o_53063, B12_53075, z_53076, Value(0.05)}; invoke(t112222, NM(2775), SITE(74983), t112223, uint32_t(4)); }); }); !truthy(t112225) ? t112225 : Value(!({ Value t112224 = get(o_53063, NM(1634), SITE(74984)); less(t112224, get(T4_53056, NM(123), SITE(74985)), 1); })); }))) {
{
Value r_53077 = ({ const Value t112226 = self; ({ const Value t112227[] = {o_53063, Value(t_53072), B12_53075, Value(Jmin(9.0, ((t_53072 + far7_53073) + 1.5)))}; invoke(t112226, NM(80), SITE(74986), t112227, uint32_t(4)); }); });
if (truthy(r_53077)) {
{
(void)({ const Value t112228 = add(get(T4_53056, NM(123), SITE(74987)), Value(0.25)); set(o_53063, NM(1634), t112228, SITE(74988)); t112228; });
(void)({ const Value t112229 = self; ({ const Value t112230[] = {o_53063, r_53077, Value(t_53072), (truthy(get(r_53077, NM(852), SITE(74989))) ? TX(6670) : TX(950))}; invoke(t112229, NM(2770), SITE(74990), t112230, uint32_t(4)); }); });
}
}
}
}
}
}
if ((({ Value t112231 = get(o_53063, NM(2726), SITE(74991)); !equal(t112231, ({ 0.0; undefined; })); }) && ({ Value t112232 = get(o_53063, NM(2726), SITE(74992)); less(t112232, Value((num(get(get(T4_53056, NM(467), SITE(74993)), NM(115), SITE(74994))) - 0.7)), 1); }))) {
(void)({ const Value t112233 = self; ({ const Value t112234[] = {o_53063, me_53057}; invoke(t112233, NM(432), SITE(74995), t112234, uint32_t(2)); }); });
}
if (({ Value t112235 = get(o_53063, NM(2726), SITE(74996)); !equal(t112235, ({ 0.0; undefined; })); })) {
{
if (((((g_53066 > 1.0) && ({ Value t112236 = get(o_53063, NM(2727), SITE(74997)); less(t112236, get(T4_53056, NM(123), SITE(74998)), 1); })) && equal(({ Value t112238; t112238 = ({ const Value t112239 = get(get(T4_53056, NM(831), SITE(74999)), NM(1698), SITE(75000)); if (t112239.none()) goto L112237; get(t112239, NM(1300), SITE(75001)); }); L112237: t112238; }), o_53063)) && ({ Value t112240 = get(o_53063, NM(53), SITE(75002)); less(t112240, add(get(get(T4_53056, NM(467), SITE(75003)), NM(115), SITE(75004)), Value(0.15)), 0); }))) {
continue;
}
if ((((d_53064 > ((-half5_53065) - 1.0)) && (((d_53064 < (half5_53065 + 5.0)) || ((rel_53070 > 0.0) && (t_53072 < 2.6))) || ({ Value t112241 = get(o_53063, NM(2776), SITE(75005)); less(t112241, get(T4_53056, NM(123), SITE(75006)), 1); }))) || (less(v_53054, Value((-0.3)), 0) && (d_53064 < (half5_53065 + 2.0))))) {
(void)({ const Value t112242 = get(T4_53056, NM(831), SITE(75007)); ({ const Value t112243[] = {o_53063, get(o_53063, NM(2726), SITE(75008)), Value(0.7), Value(true)}; invoke(t112242, NM(1988), SITE(75009), t112243, uint32_t(4)); }); });
} else {
(void)({ const Value t112244 = self; ({ const Value t112245[] = {o_53063}; invoke(t112244, NM(447), SITE(75010), t112245, uint32_t(1)); }); });
}
}
}
if (((((d_53064 < 0.0) && path4_53069) && less(v_53054, Value((-0.3)), 0)) && ({ Value t112246 = get(o_53063, NM(2726), SITE(75011)); equal(t112246, ({ 0.0; undefined; })); }))) {
{
double u_53078 = (num(get(o_53063, NM(167), SITE(75012))) - num(v_53054)); double tb_53079 = (g_53066 / Jmax(0.5, u_53078));
if (less(Value(tb_53079), add(Value(4.0), ({ const Value t112247[] = {o_53063}; call(G.tailOf_789, undefined, t112247, uint32_t(1)); })), 0)) {
(void)({ const Value t112248 = self; ({ const Value t112249[] = {o_53063, Value(tb_53079), ({ const Value t112250 = self; ({ const Value t112251[] = {Value(Jmin(tb_53079, 4.0)), Value((tb_53079 + ((2.0 * half5_53065) / Jmax(1.0, u_53078)))), o_53063}; invoke(t112250, NM(1167), SITE(75013), t112251, uint32_t(3)); }); }), Value(g_53066), Value(u_53078)}; invoke(t112248, NM(2777), SITE(75014), t112249, uint32_t(5)); }); });
}
}
}
if (((((((((d_53064 > 0.0) && path4_53069) && less(v_53054, Value(3.0), 1)) && less(v_53054, Value(24.0), 0)) && ({ Value t112252 = get(o_53063, NM(2726), SITE(75015)); equal(t112252, ({ 0.0; undefined; })); })) && !equal(get(o_53063, NM(135), SITE(75016)), TX(1969))) && (g_53066 < ((num(v_53054) * 2.3) + 3.0))) && (rel_53070 > (-1.5)))) {
{
(void)({ const Value t112255 = ({ Value t112254 = ({ const Value t112253 = get(o_53063, NM(2778), SITE(75017)); truthy(t112253) ? t112253 : Value(0.0); }); add(t112254, Value((num(dt_53052) * ((g_53066 < ((num(v_53054) * 0.9) + 2.0)) ? 1.0 : 0.55)))); }); set(o_53063, NM(2778), t112255, SITE(75018)); t112255; });
if (((({ Value t112259 = get(o_53063, NM(2778), SITE(75019)); less(t112259, ({ const Value t112257 = o_53063; Value t112256 = get(t112257, NM(2779), SITE(75020)); if (t112256.none()) { t112256 = Value((3.5 + (3.0 * num(({ const Value t112258 = T4_53056; invoke(t112258, NM(1267), SITE(75022), nullptr, uint32_t(0)); }))))); set(t112257, NM(2779), t112256, SITE(75021)); } t112256; }), 1); }) && !({ Value t112260 = get(o_53063, NM(2769), SITE(75023)); less(t112260, get(T4_53056, NM(123), SITE(75024)), 1); })) && ({ Value t112265 = get(({ const Value t112261 = T4_53056; ({ const Value t112262[] = {o_53063, get(o_53063, NM(53), SITE(75025)), ({ const Value t112264 = self; Value t112263 = get(t112264, NM(126), SITE(75026)); if (!truthy(t112263)) { t112263 = Value(object()); set(t112264, NM(126), t112263, SITE(75027)); } t112263; })}; invoke(t112261, NM(91), SITE(75028), t112262, uint32_t(3)); }); }), NM(359), SITE(75029)); less(t112265, Value((25.0 + (2.0 * num(get(o_53063, NM(167), SITE(75030)))))), 1); }))) {
{
(void)({ const Value t112266 = add(get(T4_53056, NM(123), SITE(75031)), Value(0.7)); set(o_53063, NM(2769), t112266, SITE(75032)); t112266; });
Value B12_53080 = ({ const Value t112267 = self; ({ const Value t112268[] = {Value(1.0), Value(4.0), o_53063}; invoke(t112267, NM(1167), SITE(75033), t112268, uint32_t(3)); }); });
(void)({ const double t112269 = 1.0; set(get(self, NM(598), SITE(75034)), NM(757), Value(t112269), SITE(75035)); t112269; });
Value r_53081 = ({ const Value t112270 = self; ({ const Value t112271[] = {o_53063, Value(2.4), B12_53080, Value(7.0)}; invoke(t112270, NM(80), SITE(75036), t112271, uint32_t(4)); }); });
(void)({ const double t112272 = 0.0; set(get(self, NM(598), SITE(75037)), NM(757), Value(t112272), SITE(75038)); t112272; });
if (truthy(({ const Value t112274 = ({ const Value t112273 = r_53081; !truthy(t112273) ? t112273 : Value(!less(get(r_53081, NM(854), SITE(75039)), Value(0.0), 1)); }); !truthy(t112274) ? t112274 : Value(!truthy(get(r_53081, NM(2756), SITE(75040)))); }))) {
{
(void)({ const double t112275 = 0.0; set(o_53063, NM(2778), Value(t112275), SITE(75041)); t112275; });
(void)({ const double t112276 = 0.0; set(o_53063, NM(2759), Value(t112276), SITE(75042)); t112276; });
(void)({ const Value t112277 = add(get(T4_53056, NM(123), SITE(75043)), Value(7.0)); set(o_53063, NM(2776), t112277, SITE(75044)); t112277; });
(void)({ const double t112278 = 7.0; set(o_53063, NM(2696), Value(t112278), SITE(75045)); t112278; });
(void)({ const Value t112279 = self; ({ const Value t112280[] = {o_53063, r_53081, Value(2.4), (truthy(get(r_53081, NM(852), SITE(75046))) ? TX(6670) : TX(950))}; invoke(t112279, NM(2770), SITE(75047), t112280, uint32_t(4)); }); });
}
}
}
}
}
} else {
if (less(get(o_53063, NM(2778), SITE(75048)), Value(0.0), 1)) {
(void)({ const Value t112281 = o_53063; const Value t112283 = get(t112281, NM(2778), SITE(75049)); const double t112284 = (num(t112283) - num(dt_53052)); set(t112281, NM(2778), Value(t112284), SITE(75050)); t112284; });
}
}
if ((((d_53064 > 0.0) && path4_53069) && less(v_53054, Value(2.0), 1))) {
{
if ((t_53072 < 2.2)) {
(void)({ const bool t112285 = true; set(T4_53056, NM(947), Value(t112285), SITE(75051)); t112285; });
}
if ((((less(N8_53055, Value(1.0), 1) && less(get(o_53063, NM(519), SITE(75052)), Value(0.0), 1)) && less(Value(t_53072), ({ const Value t112286 = self; ({ const Value t112287[] = {o_53063}; invoke(t112286, NM(1642), SITE(75053), t112287, uint32_t(1)); }); }), 0)) && ({ Value t112288 = get(o_53063, NM(2780), SITE(75054)); equal(t112288, ({ 0.0; undefined; })); }))) {
{
(void)({ const bool t112290 = less(({ const Value t112289 = T4_53056; invoke(t112289, NM(1267), SITE(75055), nullptr, uint32_t(0)); }), Value(0.72), 0); set(o_53063, NM(2780), Value(t112290), SITE(75056)); t112290; });
if (truthy(get(o_53063, NM(2780), SITE(75057)))) {
{
(void)({ const double t112291 = 4.0; set(o_53063, NM(2696), Value(t112291), SITE(75058)); t112291; });
(void)({ const double t112292 = 0.0; set(o_53063, NM(2697), Value(t112292), SITE(75059)); t112292; });
}
}
}
}
if ((((less(Value(t_53072), ({ Value t112296 = ({ double t112295 = (3.7 + (1.7 * num(({ const Value t112293 = self; invoke(t112293, NM(2601), SITE(75060), nullptr, uint32_t(0)); })))); add(Value(t112295), ({ const Value t112294[] = {o_53063}; call(G.tailOf_789, undefined, t112294, uint32_t(1)); })); }); add(t112296, Value((less(get(o_53063, NM(58), SITE(75061)), Value(7.0), 1) ? G.SOONER_809 : 0.0))); }), 0) || ((g_53066 < 1.6) && (rel_53070 > (-0.4)))) && ({ Value t112297 = get(o_53063, NM(2726), SITE(75062)); equal(t112297, ({ 0.0; undefined; })); })) && !(less(get(o_53063, NM(2759), SITE(75063)), Value(0.0), 1) && (rel_53070 < 9.0)))) {
{
Value B12_53082 = ({ const Value t112298 = self; ({ const Value t112299[] = {Value(Jmin(t_53072, 4.0)), Value((t_53072 + far7_53073)), o_53063}; invoke(t112298, NM(1167), SITE(75064), t112299, uint32_t(3)); }); });
if (truthy(({ const Value t112303 = ({ const Value t112300 = self; ({ const Value t112301[] = {o_53063, B12_53082}; invoke(t112300, NM(2775), SITE(75065), t112301, uint32_t(2)); }); }); !truthy(t112303) ? t112303 : Value(!truthy(({ const Value t112302 = get(T4_53056, NM(1984), SITE(75066)); !truthy(t112302) ? t112302 : Value((rel_53070 < 9.0)); }))); }))) {
(void)({ const Value t112304 = self; ({ const Value t112305[] = {o_53063, v_53054, N8_53055, Value(t_53072), B12_53082, Value(rel_53070)}; invoke(t112304, NM(2757), SITE(75067), t112305, uint32_t(6)); }); });
}
}
}
if ((((lat2_53068 < (num(NEAR5_53067) - 0.06)) && (rel_53070 < 12.0)) && (({ Value t112306 = get(o_53063, NM(2726), SITE(75068)); equal(t112306, ({ 0.0; undefined; })); }) || (g_53066 < 4.0)))) {
{
double g0_53083 = (1.2 + (0.22 * Jmin(num(v_53054), 14.0))); double b_53084 = ((rel_53070 > 0.0) ? ((rel_53070 * rel_53070) / (2.0 * Jmax(0.4, (g_53066 - g0_53083)))) : 0.0); double a2_53085 = Jmax(((b_53084 > 1.6) ? (b_53084 * 1.15) : 0.0), ((g_53066 < g0_53083) ? ((g0_53083 - g_53066) * 2.5) : 0.0));
if ((a2_53085 > 0.0)) {
{
(void)({ const Value t112308 = o_53063; Value t112307 = get(t112308, NM(2750), SITE(75069)); if (t112307.none()) { t112307 = get(o_53063, NM(167), SITE(75071)); set(t112308, NM(2750), t112307, SITE(75070)); } t112307; });
(void)({ const double t112313 = ({ Value t112312 = get(o_53063, NM(167), SITE(75072)); Jmax(num(t112312), ({ Value t112311 = add(v_53054, Value(1.5)); Jmin(num(t112311), num(({ Value t112310 = get(o_53063, NM(167), SITE(75073)); add(t112310, Value(((Jmin(6.0, a2_53085) + Jmax(0.0, (-num(({ const Value t112309 = get(o_53063, NM(95), SITE(75074)); truthy(t112309) ? t112309 : Value(0.0); }))))) * num(dt_53052)))); }))); })); }); set(o_53063, NM(167), Value(t112313), SITE(75075)); t112313; });
(void)(shoved_53060 = true);
}
}
}
}
if (((lat2_53068 < (num(NEAR5_53067) - 0.06)) && (g_53066 < ((rel_53070 < 12.0) ? 0.3 : 0.9)))) {
{
(void)({ const Value t112315 = o_53063; Value t112314 = get(t112315, NM(2750), SITE(75076)); if (t112314.none()) { t112314 = get(o_53063, NM(167), SITE(75078)); set(t112315, NM(2750), t112314, SITE(75077)); } t112314; });
(void)({ const double t112317 = ({ Value t112316 = get(o_53063, NM(167), SITE(75079)); Jmax(num(t112316), num(add(v_53054, Value(1.2)))); }); set(o_53063, NM(167), Value(t112317), SITE(75080)); t112317; });
(void)({ const double t112321 = ({ Value t112320 = get(o_53063, NM(77), SITE(75081)); Jmax(num(t112320), ({ Value t112319 = add(add(s2_53053, Value(half5_53065)), Value(0.9)); Jmin(num(t112319), num(({ Value t112318 = get(o_53063, NM(77), SITE(75082)); add(t112318, Value((9.0 * num(dt_53052)))); }))); })); }); set(o_53063, NM(77), Value(t112321), SITE(75083)); t112321; });
(void)(shoved_53060 = true);
}
}
}
} else {
if ((((((d_53064 < 0.0) && less(Value(lat2_53068), NEAR5_53067, 0)) && ({ Value t112322 = get(o_53063, NM(167), SITE(75084)); less(t112322, add(v_53054, Value(0.5)), 1); })) && ((g_53066 / (num(get(o_53063, NM(167), SITE(75085))) - num(v_53054))) < 1.5)) && !({ Value t112323 = get(o_53063, NM(467), SITE(75086)); less(t112323, get(T4_53056, NM(123), SITE(75087)), 1); }))) {
{
(void)({ const Value t112324 = add(get(T4_53056, NM(123), SITE(75088)), Value(5.0)); set(o_53063, NM(467), t112324, SITE(75089)); t112324; });
({ const Value t112325 = get(self, NM(2273), SITE(75090)); const Value t112327 = get(t112325, NM(97), SITE(75091)); const double t112328 = (num(t112327) + 1.0); set(t112325, NM(97), Value(t112328), SITE(75092)); t112328; });
(void)({ const Value t112329 = self; ({ const Value t112330[] = {o_53063, Value(((rel_53070 < (-8.0)) ? G.LONG_749 : G.DOUBLE_750)), TX(6672)}; invoke(t112329, NM(2107), SITE(75093), t112330, uint32_t(3)); }); });
}
}
}
if ((((((((g_53066 < 0.6) && (lat2_53068 > 0.02)) && (lat2_53068 < 1.3)) && less(Value(std::fabs((num(goal_53058) - num(get(o_53063, NM(53), SITE(75094)))))), NEAR5_53067, 0)) && (std::fabs((num(goal_53058) - num(me_53057))) > 0.06)) && ({ double t112331 = Jsign((num(goal_53058) - num(me_53057))); (t112331 == Jsign((num(get(o_53063, NM(53), SITE(75095))) - num(me_53057)))); })) && !({ Value t112332 = get(o_53063, NM(2769), SITE(75096)); less(t112332, get(T4_53056, NM(123), SITE(75097)), 1); }))) {
{
(void)({ const Value t112333 = add(get(T4_53056, NM(123), SITE(75098)), Value(2.0)); set(o_53063, NM(2769), t112333, SITE(75099)); t112333; });
({ const Value t112334 = get(self, NM(2273), SITE(75100)); const Value t112336 = get(t112334, NM(2760), SITE(75101)); const double t112337 = (num(t112336) + 1.0); set(t112334, NM(2760), Value(t112337), SITE(75102)); t112337; });
(void)({ const double t112338 = 1.0; set(self, NM(2212), Value(t112338), SITE(75103)); t112338; });
(void)({ const Value t112339 = TX(747); set(self, NM(1269), t112339, SITE(75104)); t112339; });
(void)({ const Value t112340 = self; ({ const Value t112341[] = {o_53063, Value(G.LONG_749), TX(6667), Value(0.05)}; invoke(t112340, NM(2107), SITE(75105), t112341, uint32_t(4)); }); });
double up6_53086 = (less(goal_53058, me_53057, 1) ? 1.0 : (-1.0)); Value h4_53087 = ({ const Value t112342[] = {T4_53056}; call(G.halfOf_798, undefined, t112342, uint32_t(1)); }); double z0_53088 = ({ double t112343 = G.OURS_228; (t112343 + (G.LANE_227 * num(goal_53058))); });
(void)({ const Value t112344 = o_53063; set(get(self, NM(598), SITE(75106)), NM(295), t112344, SITE(75107)); t112344; });
Value r_53089 = ({ const Value t112345 = get(self, NM(598), SITE(75108)); ({ const Value t112346[] = {o_53063, Value(0.35), made(SHAPE(1339), {Value((z0_53088 - num(h4_53087))), add(Value(z0_53088), h4_53087)}), Value(2.5)}; invoke(t112345, NM(355), SITE(75109), t112346, uint32_t(4)); }); });
(void)({ const Value t112347 = null; set(get(self, NM(598), SITE(75110)), NM(295), t112347, SITE(75111)); t112347; });
if (truthy(({ const Value t112351 = r_53089; !truthy(t112351) ? t112351 : Value(((({ Value t112350 = get(r_53089, NM(108), SITE(75112)); (num(t112350) - num(({ const Value t112348 = get(self, NM(598), SITE(75113)); ({ const Value t112349[] = {o_53063}; invoke(t112348, NM(108), SITE(75114), t112349, uint32_t(1)); }); }))); }) * up6_53086) > 0.0)); }))) {
(void)({ const Value t112352 = self; ({ const Value t112353[] = {o_53063, r_53089, Value(0.35), TX(950)}; invoke(t112352, NM(2770), SITE(75115), t112353, uint32_t(4)); }); });
} else {
(void)({ const double t112354 = ((d_53064 > 0.0) ? 1.0 : (-1.0)); set(o_53063, NM(2781), Value(t112354), SITE(75116)); t112354; });
}
}
}
if (truthy(get(o_53063, NM(2781), SITE(75117)))) {
{
if (((g_53066 > 1.6) || ((lat2_53068 > 1.3) && (std::fabs((num(goal_53058) - num(get(o_53063, NM(53), SITE(75118))))) > 1.0)))) {
(void)({ const double t112355 = 0.0; set(o_53063, NM(2781), Value(t112355), SITE(75119)); t112355; });
} else {
if (less(get(o_53063, NM(2781), SITE(75120)), Value(0.0), 1)) {
(void)({ const Value t112356 = o_53063; const Value t112358 = get(t112356, NM(167), SITE(75121)); const Value t112359 = add(t112358, Value((8.0 * num(dt_53052)))); set(t112356, NM(167), t112359, SITE(75122)); t112359; });
} else {
(void)({ const double t112363 = Jmax(0.0, ({ Value t112362 = get(o_53063, NM(167), SITE(75123)); (num(t112362) - (num(({ const Value t112360[] = {Value((9.2 + Jmin(0.0, num(({ const Value t112361 = get(o_53063, NM(95), SITE(75124)); truthy(t112361) ? t112361 : Value(0.0); }))))), Value(0.0), Value(8.0)}; call(G.clamp4_220, undefined, t112360, uint32_t(3)); })) * num(dt_53052))); })); set(o_53063, NM(167), Value(t112363), SITE(75125)); t112363; });
}
}
}
}
}
} else {
(void)({ const Value t112364 = self; ({ const Value t112365[] = {o_53063, dt_53052, s2_53053, v_53054, Value(d_53064), Value(half5_53065)}; invoke(t112364, NM(2782), SITE(75126), t112365, uint32_t(6)); }); });
}
}
}
if (shoved_53060) {
{
Value l_53090 = ({ const Value t112368 = ({ const Value t112366 = get(T4_53056, NM(183), SITE(75127)); ({ const Value t112367[] = {Value(function(w7953, "", 1, {s2_53053, me_53057}, 2))}; invoke(t112366, NM(52), SITE(75128), t112367, uint32_t(1)); }); }); ({ const Value t112369[] = {Value(function(w7954, "", 2, {}, 2))}; invoke(t112368, NM(67), SITE(75129), t112369, uint32_t(1)); }); });
{ double i_53094 = 1.0;
for (; ({ double t112371 = i_53094; less(Value(t112371), lengthOf(l_53090, SITE(75130)), 0); }); (i_53094 = (i_53094 + 1.0))) {
{
Value p_53095 = element(l_53090, (i_53094 - 1.0)); Value q2_53096 = element(l_53090, i_53094); Value need3_53097 = add(({ Value t112373 = get(p_53095, NM(77), SITE(75131)); add(t112373, Value((num(({ Value t112372 = get(p_53095, NM(58), SITE(75132)); add(t112372, get(q2_53096, NM(58), SITE(75133))); })) / 2.0))); }), Value(0.6));
if (less(get(q2_53096, NM(77), SITE(75134)), need3_53097, 0)) {
{
(void)({ const double t112375 = Jmin(num(need3_53097), num(({ Value t112374 = get(q2_53096, NM(77), SITE(75135)); add(t112374, Value((9.0 * num(dt_53052)))); }))); set(q2_53096, NM(77), Value(t112375), SITE(75136)); t112375; });
(void)({ const Value t112377 = q2_53096; Value t112376 = get(t112377, NM(2750), SITE(75137)); if (t112376.none()) { t112376 = get(q2_53096, NM(167), SITE(75139)); set(t112377, NM(2750), t112376, SITE(75138)); } t112376; });
(void)({ const double t112379 = ({ Value t112378 = get(q2_53096, NM(167), SITE(75140)); Jmax(num(t112378), num(get(p_53095, NM(167), SITE(75141)))); }); set(q2_53096, NM(167), Value(t112379), SITE(75142)); t112379; });
(void)({ const double t112381 = Jmax(num(({ const Value t112380 = get(q2_53096, NM(2759), SITE(75143)); truthy(t112380) ? t112380 : Value(0.0); })), 1.0); set(q2_53096, NM(2759), Value(t112381), SITE(75144)); t112381; });
}
}
}
} }
}
}
return undefined;
}
// partner 24922
Value w8082(const Call& c) { Globals& G = *now_; (void)c;     Value t_53761 = c[0]; 
double b_53762 = (num(t_53761) * 3.4);
return made(SHAPE(1377), {Value((0.08 * num(({ const Value t114591[] = {Value(b_53762)}; call(G.sin2_844, undefined, t114591, uint32_t(1)); })))), Value(0.88), Value(0.02), listed({Value(0.42), Value(0.02)}), listed({Value(0.3), Value((-0.2))}), listed({listed({Value(0.1), Value((0.05 * num(({ const Value t114592[] = {Value(0.0), ({ const Value t114593[] = {Value(b_53762)}; call(G.sin2_844, undefined, t114593, uint32_t(1)); })}; call(G.max2_847, undefined, t114592, uint32_t(2)); }))))}), listed({Value((-0.08)), Value((0.05 * num(({ const Value t114594[] = {Value(0.0), Value((-num(({ const Value t114595[] = {Value(b_53762)}; call(G.sin2_844, undefined, t114595, uint32_t(1)); }))))}; call(G.max2_847, undefined, t114594, uint32_t(2)); }))))})})});
}
// bay 29282
Value w8267(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54329 = c[0]; Value side7_54330 = c[1]; 
for (Walk t115598(({ const Value t115599 = self; ({ const Value t115600[] = {s2_54329, add(s2_54329, Value(0.01)), side7_54330}; invoke(t115599, NM(1427), SITE(78152), t115600, uint32_t(3)); }); })); t115598.next();) { Value q2_54331 = t115598.now();
if (!truthy(get(q2_54331, NM(99), SITE(78153)))) {
return Value(({ Value t115606 = get(G.BAY_970, NM(299), SITE(78154)); (num(t115606) * ({ Value t115605 = ({ const Value t115601[] = {s2_54329, get(q2_54331, NM(95), SITE(78155)), ({ Value t115602 = get(q2_54331, NM(95), SITE(78156)); add(t115602, get(G.BAY_970, NM(336), SITE(78157))); })}; call(G.ease_223, undefined, t115601, uint32_t(3)); }); Jmin(num(t115605), (1.0 - num(({ const Value t115603[] = {s2_54329, Value(({ Value t115604 = get(q2_54331, NM(96), SITE(78158)); (num(t115604) - num(get(G.BAY_970, NM(336), SITE(78159)))); })), get(q2_54331, NM(96), SITE(78160))}; call(G.ease_223, undefined, t115603, uint32_t(3)); })))); })); }));
}
}
return Value(0.0);
}
// others 30507
Value w8364(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(110), SITE(78960))) ? ({ const Value t116633 = get(self, NM(183), SITE(78958)); ({ const Value t116634[] = {Value(function(w8365, "", 1, {}, 2))}; invoke(t116633, NM(52), SITE(78959), t116634, uint32_t(1)); }); }) : Value(array()));
}
// function 36328
Value w8573(const Call& c) { (void)c;   const Value S37_55284 = c.fn->held_()[0]; const Value who4_55285 = c.fn->held_()[1]; const Value from3_55287 = c.fn->held_()[2]; const Value gap3_55288 = c.fn->held_()[3];  Value __55289 = c[0]; Value i_55290 = c[1]; 
Value a2_55291 = ({ const Value t120136 = S37_55284; ({ const Value t120137[] = {(truthy(({ const Value t120140 = global(NM(154), SITE(81714)); ({ const Value t120141[] = {who4_55285}; invoke(t120140, NM(1464), SITE(81715), t120141, uint32_t(1)); }); })) ? ({ const Value t120138 = S37_55284; ({ const Value t120139[] = {who4_55285}; invoke(t120138, NM(917), SITE(81713), t120139, uint32_t(1)); }); }) : who4_55285), from3_55287}; invoke(t120136, NM(918), SITE(81716), t120137, uint32_t(2)); }); });
(void)({ const Value t120142 = a2_55291; const Value t120144 = get(t120142, NM(7), SITE(81717)); const double t120145 = (num(t120144) - ((num(get(a2_55291, NM(114), SITE(81718))) * num(i_55290)) * num(gap3_55288))); set(t120142, NM(7), Value(t120145), SITE(81719)); t120145; });
return a2_55291;
}
// function 37112
Value w8588(const Call& c) { (void)c;   const Value R3_55361 = c.fn->held_()[0];   
return Value(less(get(R3_55361, NM(371), SITE(81880)), Value(0.9), 1));
}
// function 37600
Value w8650(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (!truthy(get(self, NM(927), SITE(82461))) ? Value(array()) : ({ const Value t121013 = ({ const Value t121011 = ({ const Value t121010 = self; invoke(t121010, NM(270), SITE(82458), nullptr, uint32_t(0)); }); ({ const Value t121012[] = {Value(function(w8651, "", 1, {}, 2))}; invoke(t121011, NM(52), SITE(82459), t121012, uint32_t(1)); }); }); ({ const Value t121014[] = {Value(function(w8652, "", 1, {self}, 2))}; invoke(t121013, NM(16), SITE(82460), t121014, uint32_t(1)); }); }));
}
// all 37732
Value w8665(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_55611 = Value(array());
for (Walk t121230(get(self, NM(2844), SITE(82707))); t121230.next();) { Value S37_55612 = t121230.now();
(void)({ const Value t121231 = l_55611; ({ Arr* t121232 = array(1); spread(t121232, get(S37_55612, NM(183), SITE(82708))); const Value t121232r = invoke(t121231, NM(2), SITE(82709), t121232->a, uint32_t(t121232->n)); keep(t121232); t121232r; }); });
}
if (truthy(get(self, NM(2847), SITE(82710)))) {
(void)({ const Value t121233 = l_55611; ({ Arr* t121234 = array(1); spread(t121234, get(get(self, NM(2847), SITE(82711)), NM(183), SITE(82712))); const Value t121234r = invoke(t121233, NM(2), SITE(82713), t121234->a, uint32_t(t121234->n)); keep(t121234); t121234r; }); });
}
return l_55611;
}
// step 38584
Value w8821(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_56423 = c[0]; 
double dt_56424 = (({ Value t122630 = get(self, NM(123), SITE(83667)); equal(t122630, ({ 0.0; undefined; })); }) ? 0.0 : ({ Value t122629 = get(st4_56423, NM(123), SITE(83665)); (num(t122629) - num(get(self, NM(123), SITE(83666)))); })); bool jump_56425 = (((({ Value t122631 = get(self, NM(123), SITE(83668)); equal(t122631, ({ 0.0; undefined; })); }) || (dt_56424 < 0.0)) || (dt_56424 > 2.0)) || ({ double t122634 = std::fabs(({ double t122633 = ({ Value t122632 = get(st4_56423, NM(77), SITE(83669)); (num(t122632) - num(get(self, NM(77), SITE(83670)))); }); (t122633 - (num(get(st4_56423, NM(167), SITE(83671))) * dt_56424)); })); (t122634 > (60.0 + std::fabs(num(get(st4_56423, NM(167), SITE(83672)))))); }));
(void)({ const Value t122635 = get(st4_56423, NM(123), SITE(83673)); set(self, NM(123), t122635, SITE(83674)); t122635; });
(void)({ const Value t122636 = get(st4_56423, NM(77), SITE(83675)); set(self, NM(77), t122636, SITE(83676)); t122636; });
if (jump_56425) {
{
(void)({ const double t122637 = 0.0; set(get(self, NM(183), SITE(83677)), NM(54), Value(t122637), SITE(83678)); t122637; });
(void)({ const double t122639 = Jmod(std::fabs(({ double t122638 = (Jround(num(get(st4_56423, NM(77), SITE(83679)))) * 13.0); (t122638 + Jround(num(get(st4_56423, NM(123), SITE(83680))))); })), 1000000.0); set(self, NM(115), Value(t122639), SITE(83681)); t122639; });
(void)({ const double t122641 = (4.0 * num(({ const Value t122640 = self; invoke(t122640, NM(1267), SITE(83682), nullptr, uint32_t(0)); }))); set(self, NM(854), Value(t122641), SITE(83683)); t122641; });
if (less(({ const Value t122642 = self; invoke(t122642, NM(1267), SITE(83684), nullptr, uint32_t(0)); }), Value(0.75), 0)) {
(void)({ const Value t122643 = self; ({ const Value t122644[] = {st4_56423, Value(true)}; invoke(t122643, NM(2818), SITE(83685), t122644, uint32_t(2)); }); });
}
}
}
(void)({ const Value t122645 = self; const Value t122647 = get(t122645, NM(854), SITE(83686)); const double t122648 = (num(t122647) - num(({ const Value t122649[] = {Value(dt_56424), Value(0.0), Value(2.0)}; call(G.clamp4_220, undefined, t122649, uint32_t(3)); }))); set(t122645, NM(854), Value(t122648), SITE(83687)); t122648; });
if (less(get(self, NM(854), SITE(83688)), Value(0.0), 0)) {
{
(void)({ const Value t122652 = ({ const Value t122650[] = {Value(6.0), Value(46.0), Value(Jpow(num(({ const Value t122651 = self; invoke(t122651, NM(1267), SITE(83689), nullptr, uint32_t(0)); })), 1.4))}; call(G.mix3_221, undefined, t122650, uint32_t(3)); }); set(self, NM(854), t122652, SITE(83690)); t122652; });
(void)({ const Value t122653 = self; ({ const Value t122654[] = {st4_56423, Value(false)}; invoke(t122653, NM(2818), SITE(83691), t122654, uint32_t(2)); }); });
}
}
{ double i_56426 = (num(lengthOf(get(self, NM(183), SITE(83692)), SITE(83693))) - 1.0);
for (; (i_56426 >= 0.0); (i_56426 = (i_56426 - 1.0))) {
{
Value g_56427 = ({ Value t122656 = get(self, NM(183), SITE(83694)); element(t122656, i_56426); });
(void)({ const Value t122657 = g_56427; const Value t122659 = get(t122657, NM(122), SITE(83695)); const Value t122660 = add(t122659, ({ const Value t122661[] = {Value(dt_56424), Value(0.0), Value(2.0)}; call(G.clamp4_220, undefined, t122661, uint32_t(3)); })); set(t122657, NM(122), t122660, SITE(83696)); t122660; });
double blow3_56428 = (equal(get(get(g_56427, NM(986), SITE(83698)), NM(987), SITE(83699)), TX(6814)) ? 0.0 : ((-num(({ const Value t122662 = get(st4_56423, NM(273), SITE(83697)); truthy(t122662) ? t122662 : Value(0.0); }))) / 0.72));
if (less(get(g_56427, NM(122), SITE(83700)), Value(150.0), 1)) {
(void)({ const Value t122663 = g_56427; const Value t122665 = get(t122663, NM(167), SITE(83701)); const double t122666 = (num(t122665) * (1.0 + (0.02 * num(({ const Value t122667[] = {Value(dt_56424), Value(0.0), Value(2.0)}; call(G.clamp4_220, undefined, t122667, uint32_t(3)); }))))); set(t122663, NM(167), Value(t122666), SITE(83702)); t122666; });
}
if (truthy(get(get(g_56427, NM(986), SITE(83703)), NM(989), SITE(83704)))) {
{
double c2_56430 = ((({ Value t122668 = get(g_56427, NM(122), SITE(83705)); less(t122668, get(g_56427, NM(431), SITE(83706)), 1); }) && ({ Value t122669 = get(g_56427, NM(122), SITE(83707)); less(t122669, get(g_56427, NM(922), SITE(83708)), 0); })) ? 1.0 : 0.0);
(void)({ const Value t122670 = g_56427; const Value t122672 = get(t122670, NM(128), SITE(83709)); const Value t122673 = add(t122672, ({ const Value t122674[] = {Value((c2_56430 - num(get(g_56427, NM(128), SITE(83710))))), Value(((-dt_56424) * 0.5)), Value((dt_56424 * 0.5))}; call(G.clamp4_220, undefined, t122674, uint32_t(3)); })); set(t122670, NM(128), t122673, SITE(83711)); t122673; });
(void)({ const Value t122675 = g_56427; const Value t122677 = get(t122675, NM(83), SITE(83712)); const Value t122678 = add(t122677, Value(((({ double t122680 = ({ Value t122679 = get(g_56427, NM(167), SITE(83713)); (num(t122679) * num(get(g_56427, NM(114), SITE(83714)))); }); (t122680 * (1.0 - num(get(g_56427, NM(128), SITE(83715))))); }) + blow3_56428) * dt_56424))); set(t122675, NM(83), t122678, SITE(83716)); t122678; });
(void)({ const Value t122681 = g_56427; const Value t122683 = get(t122681, NM(95), SITE(83717)); const Value t122684 = add(t122683, Value(({ double t122687 = ({ double t122686 = ({ double t122685 = (num(get(g_56427, NM(128), SITE(83718))) * dt_56424); (t122685 * num(get(g_56427, NM(167), SITE(83719)))); }); (t122686 / num(get(g_56427, NM(90), SITE(83720)))); }); (t122687 * num(get(g_56427, NM(530), SITE(83721)))); }))); set(t122681, NM(95), t122684, SITE(83722)); t122684; });
}
} else {
(void)({ const Value t122688 = g_56427; const Value t122690 = get(t122688, NM(83), SITE(83723)); const Value t122691 = add(t122690, Value((({ double t122695 = (({ Value t122692 = get(g_56427, NM(167), SITE(83724)); (num(t122692) * num(get(g_56427, NM(114), SITE(83725)))); }) + blow3_56428); (t122695 + (truthy(get(get(g_56427, NM(986), SITE(83730)), NM(363), SITE(83731))) ? (4.0 * std::sin(num(({ double t122694 = ({ Value t122693 = get(g_56427, NM(122), SITE(83726)); (num(t122693) * num(get(get(g_56427, NM(986), SITE(83727)), NM(363), SITE(83728)))); }); add(Value(t122694), get(g_56427, NM(2641), SITE(83729))); })))) : 0.0)); }) * dt_56424))); set(t122688, NM(83), t122691, SITE(83732)); t122691; });
}
double x_56429 = ({ double t122697 = ({ Value t122696 = get(g_56427, NM(83), SITE(83733)); (num(t122696) - num(get(st4_56423, NM(77), SITE(83734)))); }); (t122697 / num(get(g_56427, NM(108), SITE(83735)))); });
(void)({ const Value t122698 = g_56427; const Value t122700 = get(t122698, NM(200), SITE(83736)); const Value t122701 = add(t122700, Value((num(get(g_56427, NM(642), SITE(83737))) * dt_56424))); set(t122698, NM(200), t122701, SITE(83738)); t122701; });
if (less(get(g_56427, NM(642), SITE(83739)), Value(0.4), 1)) {
(void)({ const Value t122702 = g_56427; const Value t122704 = get(t122702, NM(642), SITE(83740)); const double t122705 = (num(t122704) - (dt_56424 * 0.25)); set(t122702, NM(642), Value(t122705), SITE(83741)); t122705; });
}
if ((less(Value(x_56429), add(({ Value t122707 = get(st4_56423, NM(300), SITE(83742)); add(t122707, Value(({ Value t122706 = get(g_56427, NM(736), SITE(83743)); (num(t122706) / num(get(g_56427, NM(108), SITE(83744)))); }))); }), Value(1.2)), 1) || (x_56429 < (({ double t122709 = (-num(get(st4_56423, NM(12), SITE(83745)))); (t122709 - ({ Value t122708 = get(g_56427, NM(736), SITE(83746)); (num(t122708) / num(get(g_56427, NM(108), SITE(83747)))); })); }) - 1.2)))) {
(void)({ const Value t122710 = get(self, NM(183), SITE(83748)); ({ const Value t122711[] = {Value(i_56426), Value(1.0)}; invoke(t122710, NM(318), SITE(83749), t122711, uint32_t(2)); }); });
}
}
} }
return self;
}
// at 40045
Value w8879(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t123610 = get(self, NM(551), SITE(84530)); element(t123610, (num(lengthOf(get(self, NM(551), SITE(84531)), SITE(84532))) - 1.0)); });
}
// room 40902
Value w8894(const Call& c) { Globals& G = *now_; (void)c;      
double sum5_56788 = 0.0;
for (Walk t123699(({ const Value t123700 = G.kept3_1239; invoke(t123700, NM(1294), SITE(84565), nullptr, uint32_t(0)); })); t123699.next();) { Value m3_56789 = t123699.now();
(void)(sum5_56788 = ({ double t123702 = sum5_56788; (t123702 + (truthy(m3_56789) ? (({ Value t123701 = get(get(m3_56789, NM(271), SITE(84566)), NM(27), SITE(84567)); (num(t123701) * num(get(get(m3_56789, NM(271), SITE(84568)), NM(40), SITE(84569)))); }) * 8.0) : 0.0)); }));
}
for (Walk t123703(G.kept3_1239); t123703.next();) { const Value t123704 = listOf(t123703.now()); Value k_56790 = element(t123704, 0.0); Value m3_56791 = element(t123704, 1.0);
{
if (({ double t123705 = sum5_56788; (t123705 <= G.ROOM2_1241); })) {
break;
}
if (truthy(({ const Value t123706 = m3_56791; !truthy(t123706) ? t123706 : Value(less(get(G.kept3_1239, NM(177), SITE(84570)), Value(1.0), 1)); }))) {
{
(void)(sum5_56788 = ({ double t123708 = sum5_56788; (t123708 - (({ Value t123707 = get(get(m3_56791, NM(271), SITE(84571)), NM(27), SITE(84572)); (num(t123707) * num(get(get(m3_56791, NM(271), SITE(84573)), NM(40), SITE(84574)))); }) * 8.0)); }));
(void)({ Value t123711 = get(m3_56791, NM(271), SITE(84577)); ({ const double t123710 = ({ const double t123709 = 0.0; set(get(m3_56791, NM(315), SITE(84575)), NM(27), Value(t123709), SITE(84576)); t123709; }); set(t123711, NM(27), Value(t123710), SITE(84578)); t123710; }); });
if (truthy(get(m3_56791, NM(1024), SITE(84579)))) {
(void)({ const double t123712 = 0.0; set(get(m3_56791, NM(1024), SITE(84580)), NM(27), Value(t123712), SITE(84581)); t123712; });
}
(void)({ const Value t123713 = G.kept3_1239; ({ const Value t123714[] = {k_56790}; invoke(t123713, NM(496), SITE(84582), t123714, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 41376
Value w8907(const Call& c) { (void)c;   const Value g_56882 = c.fn->held_()[0];  const Value t123858 = listOf(c[0]); Value c2_56883 = element(t123858, 0.0); Value p_56884 = element(t123858, 1.0); 
return ({ const Value t123859 = g_56882; ({ const Value t123860[] = {p_56884, c2_56883}; invoke(t123859, NM(43), SITE(84645), t123860, uint32_t(2)); }); });
}
// draw 41408
Value w8913(const Call& c) { Globals& G = *now_; (void)c;     Value x_56908 = c[0]; Value w_56909 = c[1]; Value h4_56910 = c[2]; Value r_56911 = c[3]; 
(void)({ const Value t123894 = TX(6885); set(x_56908, NM(25), t123894, SITE(84663)); t123894; });
(void)({ const Value t123895 = x_56908; ({ const Value t123896[] = {Value(0.0), Value(0.0), w_56909, h4_56910}; invoke(t123895, NM(44), SITE(84664), t123896, uint32_t(4)); }); });
(void)({ const Value t123897[] = {x_56908, w_56909, h4_56910, r_56911, listed({TX(6886), TX(6887), TX(6888)}), Value(46.0), Value(0.14)}; call(G.cloudy_1257, undefined, t123897, uint32_t(7)); });
{ double i_56912 = 0.0;
for (; (i_56912 < 300.0); (i_56912 = (i_56912 + 1.0))) {
{
(void)({ const Value t123900 = ({ Value t123899 = listed({TX(6889), TX(6890), TX(6891)}); element(t123899, Jmod(i_56912, 3.0)); }); set(x_56908, NM(25), t123900, SITE(84665)); t123900; });
(void)({ const double t123901 = 0.55; set(x_56908, NM(45), Value(t123901), SITE(84666)); t123901; });
(void)({ const Value t123902 = x_56908; invoke(t123902, NM(159), SITE(84667), nullptr, uint32_t(0)); });
(void)({ const Value t123903 = x_56908; ({ const Value t123904[] = {Value((num(call(r_56911, undefined, nullptr, uint32_t(0))) * num(w_56909))), Value((num(h4_56910) * (1.0 - Jpow(num(call(r_56911, undefined, nullptr, uint32_t(0))), 2.0)))), Value(((num(call(r_56911, undefined, nullptr, uint32_t(0))) * 3.0) + 0.6)), Value(0.0), Value(7.0)}; invoke(t123903, NM(175), SITE(84668), t123904, uint32_t(5)); }); });
(void)({ const Value t123905 = x_56908; invoke(t123905, NM(161), SITE(84669), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t123906 = 1.0; set(x_56908, NM(45), Value(t123906), SITE(84670)); t123906; });
return undefined;
}
// function 44719
Value w8968(const Call& c) { (void)c;     Value q2_57111 = c[0]; 
Value n3_57112 = ({ const Value t124329 = ({ const Value t124328 = ({ const Value t124326 = q2_57111; ({ const Value t124327[] = {regex(TX(1398), "g")}; invoke(t124326, NM(1043), SITE(84896), t124327, uint32_t(1)); }); }); truthy(t124328) ? t124328 : Value(array()); }); ({ const Value t124330[] = {Value(function(w8969, "", 1, {}, 2))}; invoke(t124329, NM(16), SITE(84897), t124330, uint32_t(1)); }); }); Value x_57113 = ({ const Value t124331 = n3_57112; ({ const Value t124332[] = {Value(function(w8970, "", 1, {}, 2))}; invoke(t124331, NM(16), SITE(84898), t124332, uint32_t(1)); }); }); Value y_57114 = ({ const Value t124333 = n3_57112; ({ const Value t124334[] = {Value(function(w8971, "", 1, {}, 2))}; invoke(t124333, NM(16), SITE(84899), t124334, uint32_t(1)); }); });
return listed({({ const Value t124335 = global(NM(14), SITE(84900)); ({ Arr* t124336 = array(1); spread(t124336, x_57113); const Value t124336r = invoke(t124335, NM(287), SITE(84901), t124336->a, uint32_t(t124336->n)); keep(t124336); t124336r; }); }), ({ const Value t124337 = global(NM(14), SITE(84902)); ({ Arr* t124338 = array(1); spread(t124338, y_57114); const Value t124338r = invoke(t124337, NM(287), SITE(84903), t124338->a, uint32_t(t124338->n)); keep(t124338); t124338r; }); }), ({ const Value t124339 = global(NM(14), SITE(84904)); ({ Arr* t124340 = array(1); spread(t124340, x_57113); const Value t124340r = invoke(t124339, NM(288), SITE(84905), t124340->a, uint32_t(t124340->n)); keep(t124340); t124340r; }); }), ({ const Value t124341 = global(NM(14), SITE(84906)); ({ Arr* t124342 = array(1); spread(t124342, y_57114); const Value t124342r = invoke(t124341, NM(288), SITE(84907), t124342->a, uint32_t(t124342->n)); keep(t124342); t124342r; }); })});
}
// blown 46103
Value w9013(const Call& c) { Globals& G = *now_; (void)c;      
return G.blown_6153;
}
// strips 46322
Value w9115(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_57303 = c[0]; Value b_57304 = c[1]; 
Value out10_57305 = Value(array()); Value w_57306 = get(self, NM(4), SITE(85130));
if (truthy(get(w_57306, NM(92), SITE(85131)))) {
return out10_57305;
}
for (Walk t124739(({ const Value t124741 = self; ({ const Value t124742[] = {a2_57303, b_57304}; invoke(t124741, NM(353), SITE(85135), t124742, uint32_t(2)); }); })); t124739.next();) { const Value t124740 = t124739.now(); needObject(t124740); Value x02_57316 = get(t124740, NM(95), SITE(85132)); Value x12_57317 = get(t124740, NM(96), SITE(85133)); Value k_57318 = get(t124740, NM(135), SITE(85134));
{
if ((equal(get(k_57318, NM(56), SITE(85136)), TX(28)) || equal(get(k_57318, NM(56), SITE(85137)), TX(194)))) {
continue;
}
Value Q2_57319 = ({ const Value t124743 = w_57306; ({ const Value t124744[] = {Value((num(add(x02_57316, x12_57317)) / 2.0))}; invoke(t124743, NM(116), SITE(85138), t124744, uint32_t(1)); }); }); Value h4_57320 = Value(function(w9117, "h4", 1, {k_57318, self}, 2)); bool tar5_57321 = (!equal(get(k_57318, NM(56), SITE(85139)), TX(32)) && !equal(get(k_57318, NM(56), SITE(85140)), TX(1751))); Value younger_57322 = ({ const Value t124745 = element(get(get(self, NM(828), SITE(85141)), NM(1271), SITE(85142)), 0.0); ({ const Value t124746[] = {Value(function(w9118, "", 2, {k_57318}, 2))}; invoke(t124745, NM(16), SITE(85143), t124746, uint32_t(1)); }); });
bool half5_57323 = (equal(get(k_57318, NM(56), SITE(85144)), TX(38)) || (((tar5_57321 && less(get(Q2_57319, NM(115), SITE(85145)), Value(1.9), 1)) && equal(get(k_57318, NM(56), SITE(85146)), TX(6919))) && less(({ const Value t124747[] = {Value(0.0)}; call(h4_57320, undefined, t124747, uint32_t(1)); }), Value(0.5), 0)));
if (half5_57323) {
{
(void)({ Value t124750 = Value(function(w9119, "", 1, {w_57306}, 2)); Value t124751 = Value(function(w9120, "", 0, {}, 2)); Value t124752 = ({ const Value t124748 = younger_57322; ({ const Value t124749[] = {Value(function(w9121, "", 1, {}, 2))}; invoke(t124748, NM(16), SITE(85147), t124749, uint32_t(1)); }); }); f9116(x02_57316, x12_57317, t124750, t124751, t124752, made(SHAPE(1505), {Value(1.0)}), a2_57303, b_57304, out10_57305); });
}
}
if (less(get(Q2_57319, NM(505), SITE(85148)), Value(0.5), 1)) {
{
for (Walk t124753(({ const Value t124755 = self; ({ const Value t124756[] = {x02_57316, x12_57317, Value((-1.0))}; invoke(t124755, NM(353), SITE(85152), t124756, uint32_t(3)); }); })); t124753.next();) { const Value t124754 = t124753.now(); needObject(t124754); Value y02_57329 = get(t124754, NM(95), SITE(85149)); Value y12_57330 = get(t124754, NM(96), SITE(85150)); Value t_57331 = get(t124754, NM(135), SITE(85151));
if ((!equal(get(t_57331, NM(56), SITE(85153)), TX(28)) && !equal(get(t_57331, NM(56), SITE(85154)), TX(194)))) {
(void)({ Value t124759 = Value(function(w9122, "", 1, {w_57306}, 2)); Value t124760 = Value(function(w9123, "", 1, {w_57306}, 2)); Value t124761 = ({ const Value t124757 = get(t_57331, NM(291), SITE(85155)); ({ const Value t124758[] = {Value(function(w9124, "", 2, {k_57318}, 2))}; invoke(t124757, NM(16), SITE(85156), t124758, uint32_t(1)); }); }); f9116(y02_57329, y12_57330, t124759, t124760, t124761, made(SHAPE(318), {Value(1.0)}), a2_57303, b_57304, out10_57305); });
}
}
}
}
}
}
{ Value K_57336 = ({ const Value t124763[] = {Value(((num(a2_57303) - 60.0) / 1000.0))}; call(G.floor4_1342, undefined, t124763, uint32_t(1)); });
for (; ({ double t124764 = (num(K_57336) * 1000.0); less(Value(t124764), add(b_57304, Value(60.0)), 0); }); (K_57336 = Value((num(K_57336) + 1.0)))) {
for (Walk t124765(get(({ const Value t124766 = self; ({ const Value t124767[] = {Value(((num(K_57336) * 1000.0) + 1.0))}; invoke(t124766, NM(1359), SITE(85157), t124767, uint32_t(1)); }); }), NM(72), SITE(85158))); t124765.next();) { Value i_57337 = t124765.now();
if ((({ Value t124768 = get(i_57337, NM(77), SITE(85159)); less(t124768, Value((num(K_57336) * 1000.0)), 3); }) && ({ Value t124769 = get(i_57337, NM(77), SITE(85160)); less(t124769, Value(((num(K_57336) * 1000.0) + 1000.0)), 0); }))) {
{
Value q2_57338 = ({ const Value t124770 = w_57306; ({ const Value t124771[] = {get(i_57337, NM(77), SITE(85161))}; invoke(t124770, NM(116), SITE(85162), t124771, uint32_t(1)); }); }); double g_57339 = (0.55 + (0.45 * num(({ const Value t124772 = self; ({ const Value t124773[] = {Value(46.0), ({ const Value t124774[] = {get(i_57337, NM(77), SITE(85163))}; call(G.round5_1343, undefined, t124774, uint32_t(1)); })}; invoke(t124772, NM(182), SITE(85164), t124773, uint32_t(2)); }); }))));
for (Walk t124775(listed({Value(1.0), Value((-1.0))})); t124775.next();) { Value side7_57340 = t124775.now();
{ double l_57341 = 0.0;
for (; ({ double t124778 = l_57341; less(Value(t124778), ({ const Value t124777[] = {q2_57338, side7_57340}; call(G.lanesOf_239, undefined, t124777, uint32_t(2)); }), 0); }); (l_57341 = (l_57341 + 1.0))) {
{
Value o_57342 = ({ const Value t124779 = self; ({ const Value t124780[] = {get(i_57337, NM(77), SITE(85165)), side7_57340, Value(l_57341)}; invoke(t124779, NM(519), SITE(85166), t124780, uint32_t(3)); }); });
if (equal(o_57342, null)) {
continue;
}
double e_57343 = ({ Value t124781 = get(i_57337, NM(77), SITE(85167)); (num(t124781) - (num(side7_57340) * 8.8)); }); double f3_57344 = ({ Value t124785 = get(i_57337, NM(77), SITE(85168)); (num(t124785) - (num(side7_57340) * (34.0 + (22.0 * num(({ const Value t124782 = self; ({ const Value t124783[] = {Value(47.0), ({ const Value t124784[] = {get(i_57337, NM(77), SITE(85169))}; call(G.round5_1343, undefined, t124784, uint32_t(1)); }), side7_57340}; invoke(t124782, NM(182), SITE(85170), t124783, uint32_t(3)); }); })))))); }); Value p_57345 = ({ const Value t124786[] = {Value(e_57343), Value(f3_57344)}; call(G.min9_1344, undefined, t124786, uint32_t(2)); }); Value r_57346 = ({ const Value t124787[] = {Value(e_57343), Value(f3_57344)}; call(G.max9_1345, undefined, t124787, uint32_t(2)); }); double fa_57347 = (less(side7_57340, Value(0.0), 1) ? 0.0 : 1.0); double fb2_57348 = (1.0 - fa_57347);
for (Walk t124788(listed({Value((-G.TRACK_255)), Value(G.TRACK_255)})); t124788.next();) { Value u_57349 = t124788.now();
(void)({ Value t124789 = Value(function(w9125, "", 0, {o_57342, u_57349}, 2)); Value t124790 = Value(function(w9126, "", 0, {o_57342, u_57349}, 2)); Value t124791 = listed({Value((1.0 - (0.2 * g_57339))), Value((1.0 - (0.2 * g_57339))), Value((1.0 - (0.19 * g_57339)))}); f9116(p_57345, r_57346, t124789, t124790, t124791, made(SHAPE(1506), {Value(fa_57347), Value(fb2_57348), p_57345, r_57346, add(add(get(i_57337, NM(77), SITE(85171)), TX(2100)), side7_57340)}), a2_57303, b_57304, out10_57305); });
}
(void)({ Value t124792 = Value(function(w9127, "", 0, {o_57342}, 2)); Value t124793 = Value(function(w9128, "", 0, {o_57342}, 2)); Value t124794 = listed({Value((1.0 - (0.11 * g_57339))), Value((1.0 - (0.12 * g_57339))), Value((1.0 - (0.13 * g_57339)))}); f9116(p_57345, r_57346, t124792, t124793, t124794, made(SHAPE(1506), {Value(fa_57347), Value(fb2_57348), p_57345, r_57346, add(add(get(i_57337, NM(77), SITE(85172)), TX(1389)), side7_57340)}), a2_57303, b_57304, out10_57305); });
}
} }
}
}
}
}
} }
return out10_57305;
}
// ac 47213
Value w9235(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58128 = c[0]; Value ph_58129 = c[1]; Value r_58130 = c[2]; 
Value a2_58131 = ({ const Value t126035[] = {Value((-0.9)), Value(0.9)}; call(r_58130, undefined, t126035, uint32_t(2)); }); double ca_58132 = std::cos(num(a2_58131)); double sa_58133 = std::sin(num(a2_58131)); Value k_58134 = ({ const Value t126036[] = {Value(4.2), Value(6.0)}; call(r_58130, undefined, t126036, uint32_t(2)); }); Value s0_58135 = ({ const Value t126037[] = {s2_58128, Value(7.0)}; call(G.hash_224, undefined, t126037, uint32_t(2)); }); Value s1_58136 = ({ const Value t126038[] = {s2_58128, Value(8.0)}; call(G.hash_224, undefined, t126038, uint32_t(2)); });
return Value(function(w9236, "", 3, {s0_58135, s1_58136, ph_58129, Value(ca_58132), Value(sa_58133), k_58134}, 2));
}
// function 47778
Value w9259(const Call& c) { (void)c;     const Value t126250 = listOf(c[0]); Value z_58301 = element(t126250, 0.0); Value gap3_58302 = element(t126250, 1.0); Value w_58303 = element(t126250, 2.0); Value h4_58304 = element(t126250, 3.0); 
return made(SHAPE(1527), {TX(6920), z_58301, gap3_58302, w_58303, h4_58304, listed({Value(5200.0), Value(9200.0)}), Value(1.0), Value(0.85)});
}
// begin 47878
Value w9269(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58329 = c[0]; 
Value dt_58330 = (equal(get(self, NM(123), SITE(85505)), null) ? Value(0.0) : ({ const Value t126287[] = {Value(({ Value t126288 = get(K_58329, NM(123), SITE(85503)); (num(t126288) - num(get(self, NM(123), SITE(85504)))); })), Value(0.0), Value(0.25)}; call(G.clamp4_220, undefined, t126287, uint32_t(3)); }));
if (((!equal(get(self, NM(123), SITE(85506)), null) && !truthy(get(get(K_58329, NM(121), SITE(85507)), NM(912), SITE(85508)))) && (({ Value t126289 = get(K_58329, NM(123), SITE(85509)); (num(t126289) - num(get(self, NM(123), SITE(85510)))); }) > 0.4))) {
(void)({ const Value t126290 = add(get(self, NM(115), SITE(85511)), Value(24.0)); set(self, NM(2601), t126290, SITE(85512)); t126290; });
}
(void)({ const Value t126291 = get(K_58329, NM(123), SITE(85513)); set(self, NM(123), t126291, SITE(85514)); t126291; });
({ const Value t126292 = self; const Value t126294 = get(t126292, NM(115), SITE(85515)); const double t126295 = (num(t126294) + 1.0); set(t126292, NM(115), Value(t126295), SITE(85516)); t126295; });
const Value t126296 = K_58329; needObject(t126296); Value here3_58331 = get(t126296, NM(120), SITE(85517)); Value world_58332 = get(t126296, NM(119), SITE(85518)); Value s2_58333 = get(t126296, NM(77), SITE(85519)); Value st4_58334 = get(t126296, NM(121), SITE(85520)); Value sky2_58335 = get(t126296, NM(321), SITE(85521)); Value wind_58336 = ({ const Value t126297 = get(here3_58331, NM(319), SITE(85522)); !t126297.none() ? t126297 : Value(4.0); }); Value stay_58337 = get(st4_58334, NM(912), SITE(85523));
if (truthy(stay_58337)) {
{
Value go4_58340 = ({ const Value t126298[] = {Value(({ Value t126300 = get(stay_58337, NM(937), SITE(85524)); (num(t126300) - num(({ const Value t126299 = get(self, NM(937), SITE(85525)); !t126299.none() ? t126299 : get(stay_58337, NM(937), SITE(85526)); }))); })), Value(0.0), Value(60.0)}; call(G.clamp4_220, undefined, t126298, uint32_t(3)); });
(void)({ const Value t126301 = get(stay_58337, NM(937), SITE(85527)); set(self, NM(937), t126301, SITE(85528)); t126301; });
(void)({ const Value t126306 = listed({Value(({ Value t126303 = ({ const Value t126302[] = {Value((3.0 + (num(wind_58336) * 0.9))), Value(3.0), Value(16.0)}; call(G.clamp4_220, undefined, t126302, uint32_t(3)); }); (num(t126303) * (truthy(double(i32(num(get(self, NM(106), SITE(85529)))) & i32(1.0))) ? 1.0 : (-1.0))); })), ({ const Value t126304[] = {Value((num(({ const Value t126305 = get(here3_58331, NM(273), SITE(85530)); truthy(t126305) ? t126305 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_220, undefined, t126304, uint32_t(3)); })}); set(self, NM(1254), t126306, SITE(85531)); t126306; });
(void)({ const Value t126307 = get(self, NM(1190), SITE(85532)); const Value t126308 = Value(0.0); const Value t126309 = element(t126307, t126308); const Value t126310 = add(t126309, Value((num(go4_58340) * num(element(get(self, NM(1254), SITE(85533)), 0.0))))); put(t126307, t126308, t126310); t126310; });
(void)({ const Value t126311 = get(self, NM(1190), SITE(85534)); const Value t126312 = Value(1.0); const Value t126313 = element(t126311, t126312); const Value t126314 = add(t126313, Value((num(go4_58340) * num(({ const Value t126315[] = {Value((9.0 + (num(wind_58336) * 1.6))), Value(9.0), Value(40.0)}; call(G.clamp4_220, undefined, t126315, uint32_t(3)); }))))); put(t126311, t126312, t126314); t126314; });
(void)({ const Value t126316 = get(self, NM(1190), SITE(85535)); const Value t126317 = Value(2.0); const Value t126318 = element(t126316, t126317); const Value t126319 = add(t126318, Value((num(go4_58340) * num(({ const Value t126320[] = {Value((num(({ const Value t126321 = get(here3_58331, NM(273), SITE(85536)); truthy(t126321) ? t126321 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_220, undefined, t126320, uint32_t(3)); }))))); put(t126316, t126317, t126319); t126319; });
}
} else {
(void)({ const Value t126322 = get(self, NM(1190), SITE(85537)); const Value t126323 = Value(0.0); const Value t126324 = element(t126322, t126323); const Value t126325 = add(t126324, Value((num(dt_58330) * num(({ const Value t126326[] = {Value((num(({ const Value t126327 = get(here3_58331, NM(273), SITE(85538)); truthy(t126327) ? t126327 : Value(0.0); })) * 1.8)), Value((-22.0)), Value(22.0)}; call(G.clamp4_220, undefined, t126326, uint32_t(3)); }))))); put(t126322, t126323, t126325); t126325; });
}
if (!truthy(stay_58337)) {
(void)({ const Value t126328 = get(self, NM(1190), SITE(85539)); const Value t126329 = Value(1.0); const Value t126330 = element(t126328, t126329); const Value t126331 = add(t126330, Value((num(dt_58330) * num(({ const Value t126332[] = {Value((9.0 + (num(wind_58336) * 1.6))), Value(9.0), Value(40.0)}; call(G.clamp4_220, undefined, t126332, uint32_t(3)); }))))); put(t126328, t126329, t126331); t126331; });
}
Value W8_58338 = get(world_58332, NM(410), SITE(85540)); Value kind3_58339 = ({ const Value t126336 = ({ Value t126334; t126334 = ({ const Value t126335 = W8_58338; if (t126335.none()) goto L126333; get(t126335, NM(56), SITE(85541)); }); L126333: t126334; }); truthy(t126336) ? t126336 : TX(2); });
(void)({ const Value t126340 = ({ Value t126339 = made(SHAPE(1532), {get(get(world_58332, NM(78), SITE(85542)), NM(49), SITE(85543)), made(SHAPE(1533), {Value(function(w9270, "blend_", 1, {world_58332, s2_58333}, 2))}), get(world_58332, NM(106), SITE(85544)), s2_58333, get(st4_58334, NM(122), SITE(85545)), get(world_58332, NM(351), SITE(85546)), get(world_58332, NM(394), SITE(85547)), Value(({ Value t126337 = get(get(sky2_58335, NM(262), SITE(85548)), NM(324), SITE(85549)); (num(t126337) / G.RAD4_1413); }))}); f1720(here3_58331, t126339, ({ const Value t126338 = get(self, NM(90), SITE(85550)); truthy(t126338) ? t126338 : Value(object()); })); }); set(self, NM(90), t126340, SITE(85551)); t126340; });
(void)({ const Value t126341 = self; ({ const Value t126342[] = {kind3_58339, W8_58338, dt_58330, here3_58331}; invoke(t126341, NM(2869), SITE(85552), t126342, uint32_t(4)); }); });
if (truthy(get(st4_58334, NM(2870), SITE(85553)))) {
{
for (Keys t126343(get(get(self, NM(90), SITE(85554)), NM(95), SITE(85555))); t126343.next();) { Value k_58343 = t126343.now();
(void)({ const double t126344 = 0.0; put(get(get(self, NM(90), SITE(85556)), NM(95), SITE(85557)), k_58343, Value(t126344)); t126344; });
}
(void)({ Value t126349 = get(self, NM(90), SITE(85562)); ({ const double t126348 = ({ Value t126347 = get(self, NM(90), SITE(85560)); ({ const double t126346 = ({ const double t126345 = 0.0; set(get(self, NM(90), SITE(85558)), NM(1182), Value(t126345), SITE(85559)); t126345; }); set(t126347, NM(306), Value(t126346), SITE(85561)); t126346; }); }); set(t126349, NM(1145), Value(t126348), SITE(85563)); t126348; }); });
for (Keys t126350(get(st4_58334, NM(2870), SITE(85564))); t126350.next();) { Value k_58344 = t126350.now();
if (isIn(k_58344, get(self, NM(90), SITE(85565)))) {
(void)({ Value t126352 = get(self, NM(90), SITE(85567)); ({ const Value t126351 = element(get(st4_58334, NM(2870), SITE(85566)), k_58344); put(t126352, k_58344, t126351); t126351; }); });
} else {
(void)({ Value t126354 = get(get(self, NM(90), SITE(85569)), NM(95), SITE(85570)); ({ const Value t126353 = element(get(st4_58334, NM(2870), SITE(85568)), k_58344); put(t126354, k_58344, t126353); t126353; }); });
}
}
}
}
return undefined;
}
// work 48033
Value w9281(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_58325 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
if (!truthy(call(G.DOM8_1435, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
Value rush2_58394 = get(_Heaven_58325->v, NM(947), SITE(85757));
double left_58395 = (truthy(rush2_58394) ? 300000.0 : (({ Value t126518 = get(self, NM(115), SITE(85759)); less(t126518, ({ const Value t126517 = get(self, NM(2601), SITE(85760)); truthy(t126517) ? t126517 : Value(0.0); }), 0); }) ? (2.5 * G.START2_1432) : (({ Value t126516 = get(self, NM(115), SITE(85758)); less(t126516, Value(G.WARM7_1433), 0); }) ? G.START2_1432 : G.STEADY_1431))); double guard2_58396 = 0.0;
while ((less(get(self, NM(2867), SITE(85761)), Value(0.0), 1) && (left_58395 > 0.0))) {
{
(void)call(G.tileRow_1374, undefined, nullptr, uint32_t(0));
({ const Value t126519 = self; const Value t126521 = get(t126519, NM(2867), SITE(85762)); const double t126522 = (num(t126521) - 1.0); set(t126519, NM(2867), Value(t126522), SITE(85763)); t126522; });
(void)(left_58395 = (left_58395 - 420.0));
}
}
if (truthy(get(self, NM(2867), SITE(85764)))) {
{
(void)({ const bool t126523 = true; set(self, NM(921), Value(t126523), SITE(85765)); t126523; });
return undefined;
}
}
if ((!truthy(get(self, NM(1909), SITE(85766))) && !truthy(get(self, NM(2866), SITE(85767))))) {
{
for (Walk t126524(({ const Value t126525 = get(self, NM(440), SITE(85768)); invoke(t126525, NM(1294), SITE(85769), nullptr, uint32_t(0)); })); t126524.next();) { Value q2_58397 = t126524.now();
if (truthy(({ const Value t126533 = ({ const Value t126531 = ({ const Value t126529 = ({ const Value t126527 = ({ const Value t126526 = get(q2_58397, NM(95), SITE(85770)); !truthy(t126526) ? t126526 : Value(!truthy(get(q2_58397, NM(96), SITE(85771)))); }); !truthy(t126527) ? t126527 : get(q2_58397, NM(672), SITE(85772)); }); !truthy(t126529) ? t126529 : Value(({ Value t126528 = get(q2_58397, NM(2872), SITE(85773)); less(t126528, Value((num(get(self, NM(115), SITE(85774))) - 1.0)), 3); })); }); !truthy(t126531) ? t126531 : Value((({ Value t126530 = get(self, NM(123), SITE(85775)); (num(t126530) - num(get(q2_58397, NM(1202), SITE(85776)))); }) > 1.5)); }); !truthy(t126533) ? t126533 : Value(({ Value t126532 = get(self, NM(1441), SITE(85777)); less(t126532, Value((G.MOST6_1434 * 0.8)), 0); })); }))) {
{
(void)({ const Value t126535 = made(SHAPE(1538), {q2_58397, Value(true), ({ const Value t126534[] = {get(q2_58397, NM(56), SITE(85778)), get(q2_58397, NM(616), SITE(85779)), get(q2_58397, NM(1151), SITE(85780)), get(q2_58397, NM(106), SITE(85781)), add(get(q2_58397, NM(2641), SITE(85782)), Value(1.0)), get(q2_58397, NM(221), SITE(85783))}; call(G.shape4_6125, undefined, t126534, uint32_t(6)); })}); set(self, NM(1909), t126535, SITE(85784)); t126535; });
break;
}
}
}
}
}
if (truthy(({ const bool t126536 = !truthy(get(self, NM(1909), SITE(85785))); !t126536 ? Value(t126536) : get(self, NM(2866), SITE(85786)); }))) {
{
Value q2_58398 = get(self, NM(2866), SITE(85787));
(void)({ const Value t126538 = made(SHAPE(1539), {q2_58398, ({ const Value t126537[] = {get(q2_58398, NM(56), SITE(85788)), get(q2_58398, NM(616), SITE(85789)), get(q2_58398, NM(1151), SITE(85790)), get(q2_58398, NM(106), SITE(85791)), get(q2_58398, NM(2641), SITE(85792)), get(q2_58398, NM(221), SITE(85793))}; call(G.shape4_6125, undefined, t126537, uint32_t(6)); })}); set(self, NM(1909), t126538, SITE(85794)); t126538; });
}
}
if (truthy(({ const bool t126539 = !truthy(get(self, NM(2865), SITE(85795))); !t126539 ? Value(t126539) : get(self, NM(385), SITE(85796)); }))) {
(void)({ const Value t126540 = made(SHAPE(1536), {get(self, NM(385), SITE(85797)), Value(0.0)}); set(self, NM(2865), t126540, SITE(85798)); t126540; });
}
if (truthy(get(self, NM(2865), SITE(85799)))) {
{
Value d_58399 = get(self, NM(2865), SITE(85800)); Value q2_58400 = get(d_58399, NM(551), SITE(85801)); double all6_58401 = ({ Value t126541 = get(q2_58400, NM(616), SITE(85802)); (num(t126541) * num(get(q2_58400, NM(1151), SITE(85803)))); });
if (!truthy(get(d_58399, NM(1147), SITE(85804)))) {
{
(void)({ const Value t126542 = self; ({ const Value t126543[] = {q2_58400}; invoke(t126542, NM(239), SITE(85805), t126543, uint32_t(1)); }); });
(void)({ const Value t126544 = get(self, NM(2868), SITE(85806)); set(d_58399, NM(2868), t126544, SITE(85807)); t126544; });
(void)({ const Value t126547 = ({ const Value t126545 = self; ({ const Value t126546[] = {q2_58400}; invoke(t126545, NM(697), SITE(85808), t126546, uint32_t(1)); }); }); set(d_58399, NM(1147), t126547, SITE(85809)); t126547; });
(void)({ const Value t126551 = (truthy(get(q2_58400, NM(96), SITE(85814))) ? ({ const Value t126548[] = {Value(({ double t126550 = ({ Value t126549 = get(self, NM(123), SITE(85810)); (num(t126549) - num(get(q2_58400, NM(100), SITE(85811)))); }); (t126550 / num(get(get(q2_58400, NM(839), SITE(85812)), NM(304), SITE(85813)))); }))}; call(G.clamp4_220, undefined, t126548, uint32_t(1)); }) : Value(0.0)); set(d_58399, NM(851), t126551, SITE(85815)); t126551; });
}
}
double to_58402 = Jmin(all6_58401, num(({ Value t126557 = get(d_58399, NM(110), SITE(85816)); add(t126557, Value(({ double t126556 = (truthy(({ const Value t126554 = rush2_58394; truthy(t126554) ? t126554 : Value(({ Value t126553 = get(self, NM(115), SITE(85817)); less(t126553, ({ const Value t126552 = get(self, NM(2601), SITE(85818)); truthy(t126552) ? t126552 : Value(0.0); }), 0); })); })) ? all6_58401 : 0.0); Jmax(t126556, (({ Value t126555 = get(self, NM(115), SITE(85819)); less(t126555, Value(G.WARM7_1433), 0); }) ? 120000.0 : 34000.0)); }))); })));
if (truthy(get(d_58399, NM(1147), SITE(85820)))) {
(void)({ const Value t126558[] = {get(q2_58400, NM(95), SITE(85821)), get(q2_58400, NM(96), SITE(85822)), get(d_58399, NM(851), SITE(85823)), get(get(d_58399, NM(1147), SITE(85824)), NM(626), SITE(85825)), get(self, NM(2868), SITE(85826)), get(self, NM(1711), SITE(85827)), get(d_58399, NM(110), SITE(85828)), Value(to_58402)}; call(G.tint3_6126, undefined, t126558, uint32_t(8)); });
}
(void)(left_58395 = ({ double t126559 = left_58395; (t126559 - ((to_58402 - num(get(d_58399, NM(110), SITE(85829)))) * 0.012)); }));
(void)({ const double t126560 = to_58402; set(d_58399, NM(110), Value(t126560), SITE(85830)); t126560; });
if ((to_58402 >= all6_58401)) {
{
(void)({ const Value t126561 = self; ({ const Value t126562[] = {q2_58400, d_58399}; invoke(t126561, NM(1032), SITE(85831), t126562, uint32_t(2)); }); });
(void)({ const Value t126563 = null; set(self, NM(2865), t126563, SITE(85832)); t126563; });
}
}
}
}
while (truthy(({ const Value t126566 = ({ const Value t126564 = get(self, NM(1909), SITE(85833)); !truthy(t126564) ? t126564 : Value((left_58395 > 0.0)); }); !truthy(t126566) ? t126566 : Value((({ const double t126565 = guard2_58396; guard2_58396 = (t126565 + 1.0); t126565; }) < 4000.0)); }))) {
{
Value j_58403 = get(self, NM(1909), SITE(85834)); Value r_58404 = ({ const Value t126567 = get(j_58403, NM(236), SITE(85835)); invoke(t126567, NM(494), SITE(85836), nullptr, uint32_t(0)); });
if (!truthy(get(r_58404, NM(858), SITE(85837)))) {
{
(void)(left_58395 = ({ double t126569 = left_58395; (t126569 - ({ Value t126568 = get(r_58404, NM(495), SITE(85838)); (num(t126568) * num(get(get(get(j_58403, NM(551), SITE(85839)), NM(839), SITE(85840)), NM(525), SITE(85841)))); })); }));
continue;
}
}
Value q2_58405 = get(j_58403, NM(551), SITE(85842));
(void)({ const Value t126570 = self; const Value t126572 = get(t126570, NM(1441), SITE(85843)); const Value t126573 = add(t126572, Value(({ Value t126574 = get(q2_58405, NM(616), SITE(85844)); (num(t126574) * num(get(q2_58405, NM(1151), SITE(85845)))); }))); set(t126570, NM(1441), t126573, SITE(85846)); t126573; });
if (truthy(get(j_58403, NM(494), SITE(85847)))) {
{
(void)({ const Value t126575 = get(r_58404, NM(495), SITE(85848)); set(q2_58405, NM(96), t126575, SITE(85849)); t126575; });
(void)({ const Value t126576 = get(self, NM(123), SITE(85850)); set(q2_58405, NM(100), t126576, SITE(85851)); t126576; });
}
} else {
{
(void)({ const Value t126577 = get(r_58404, NM(495), SITE(85852)); set(q2_58405, NM(95), t126577, SITE(85853)); t126577; });
(void)({ const Value t126578 = get(self, NM(115), SITE(85854)); set(q2_58405, NM(53), t126578, SITE(85855)); t126578; });
}
}
(void)({ const Value t126579 = null; set(self, NM(1909), t126579, SITE(85856)); t126579; });
}
}
(void)({ const bool t126584 = !!truthy(({ const Value t126583 = ({ const Value t126581 = ({ const Value t126580 = get(self, NM(2866), SITE(85857)); truthy(t126580) ? t126580 : get(self, NM(2865), SITE(85858)); }); truthy(t126581) ? t126581 : get(self, NM(385), SITE(85859)); }); truthy(t126583) ? t126583 : ({ const Value t126582 = get(self, NM(1909), SITE(85860)); !truthy(t126582) ? t126582 : Value(!truthy(get(get(self, NM(1909), SITE(85861)), NM(494), SITE(85862)))); }); })); set(self, NM(921), Value(t126584), SITE(85863)); t126584; });
(void)({ const Value t126585 = null; set(self, NM(2866), t126585, SITE(85864)); t126585; });
(void)({ const double t126586 = 0.0; set(self, NM(2309), Value(t126586), SITE(85865)); t126586; });
(void)({ const Value t126587 = null; set(self, NM(385), t126587, SITE(85866)); t126587; });
(void)({ const double t126588 = 0.0; set(self, NM(1134), Value(t126588), SITE(85867)); t126588; });
if (((Jmod(num(get(self, NM(115), SITE(85868))), 40.0) == 0.0) || ({ Value t126589 = get(self, NM(1441), SITE(85869)); less(t126589, Value(G.MOST6_1434), 1); }))) {
{
for (Walk t126590(get(self, NM(440), SITE(85870))); t126590.next();) { const Value t126591 = listOf(t126590.now()); Value k_58406 = element(t126591, 0.0); Value q2_58407 = element(t126591, 1.0);
if (({ Value t126594 = get(q2_58407, NM(2872), SITE(85871)); less(t126594, Value(({ Value t126593 = get(self, NM(115), SITE(85872)); (num(t126593) - (({ Value t126592 = get(self, NM(1441), SITE(85873)); less(t126592, Value(G.MOST6_1434), 1); }) ? 2.0 : 260.0)); })), 0); })) {
(void)({ const Value t126595 = self; ({ const Value t126596[] = {k_58406, q2_58407}; invoke(t126595, NM(911), SITE(85874), t126596, uint32_t(2)); }); });
}
}
}
}
return undefined;
}
// arc 51156
Value w9498(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60057 = c[0]; Value b_60058 = c[1]; Value r_60059 = c[2]; Value u_60060 = c[3]; Value v_60061 = c[4]; Value s2_60062 = c[5]; Value w_60063 = c[6]; 
Value x_60064 = get(self, NM(7), SITE(89350));
(void)({ const Value t130709 = x_60064; invoke(t130709, NM(159), SITE(89351), nullptr, uint32_t(0)); });
(void)({ const Value t130710 = x_60064; ({ const Value t130711[] = {a2_60057, b_60058, r_60059, u_60060, v_60061}; invoke(t130710, NM(175), SITE(89352), t130711, uint32_t(5)); }); });
(void)({ const Value t130712 = self; ({ const Value t130713[] = {s2_60062, w_60063}; invoke(t130712, NM(239), SITE(89353), t130713, uint32_t(2)); }); });
return undefined;
}
// g 51174
Value w9500(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60071 = c[0]; Value b_60072 = c[1]; Value c2_60073 = c[2]; Value d_60074 = c[3]; Value s2_60075 = restArgs(c, 4); 
Value q2_60076 = ({ const Value t130725 = get(self, NM(7), SITE(89361)); ({ const Value t130726[] = {a2_60071, b_60072, c2_60073, d_60074}; invoke(t130725, NM(265), SITE(89362), t130726, uint32_t(4)); }); });
(void)({ const Value t130727 = s2_60075; ({ const Value t130728[] = {Value(function(w9501, "", 1, {q2_60076}, 2))}; invoke(t130727, NM(21), SITE(89363), t130728, uint32_t(1)); }); });
return q2_60076;
}
// pen3 52085
Value w9616(const Call& c) { Globals& G = *now_; (void)c;     Value x_60443 = c[0]; Value k_60444 = c[1]; 
return ({ const Value t131784[] = {x_60443, k_60444}; construct(G.Pen2_1493, t131784, uint32_t(2)); });
}
// lab 53504
Value w9688(const Call& c) { Globals& G = *now_; (void)c;     Value c2_60792 = c[0]; 
Value r_60793 = ({ const Value t132426[] = {element(c2_60792, 0.0)}; call(G.lin1_1633, undefined, t132426, uint32_t(1)); }); Value g_60794 = ({ const Value t132427[] = {element(c2_60792, 1.0)}; call(G.lin1_1633, undefined, t132427, uint32_t(1)); }); Value b_60795 = ({ const Value t132428[] = {element(c2_60792, 2.0)}; call(G.lin1_1633, undefined, t132428, uint32_t(1)); }); double l_60796 = Jcbrt(({ double t132430 = ({ double t132429 = (0.4122214708 * num(r_60793)); (t132429 + (0.5363325363 * num(g_60794))); }); (t132430 + (0.0514459929 * num(b_60795))); })); double m3_60797 = Jcbrt(({ double t132432 = ({ double t132431 = (0.2119034982 * num(r_60793)); (t132431 + (0.6806995451 * num(g_60794))); }); (t132432 + (0.1073969566 * num(b_60795))); })); double s2_60798 = Jcbrt(({ double t132434 = ({ double t132433 = (0.0883024619 * num(r_60793)); (t132433 + (0.2817188376 * num(g_60794))); }); (t132434 + (0.6299787005 * num(b_60795))); }));
return listed({Value((((0.2104542553 * l_60796) + (0.793617785 * m3_60797)) - (0.0040720468 * s2_60798))), Value((((1.9779984951 * l_60796) - (2.428592205 * m3_60797)) + (0.4505937099 * s2_60798))), Value((((0.0259040371 * l_60796) + (0.7827717662 * m3_60797)) - (0.808675766 * s2_60798)))});
}
// lerp3 53917
Value w9703(const Call& c) { (void)c;     Value a2_60866 = c[0]; Value b_60867 = c[1]; Value t_60868 = c[2]; 
return listed({({ Value t132558 = element(a2_60866, 0.0); add(t132558, Value((({ Value t132557 = element(b_60867, 0.0); (num(t132557) - num(element(a2_60866, 0.0))); }) * num(t_60868)))); }), ({ Value t132560 = element(a2_60866, 1.0); add(t132560, Value((({ Value t132559 = element(b_60867, 1.0); (num(t132559) - num(element(a2_60866, 1.0))); }) * num(t_60868)))); }), ({ Value t132562 = element(a2_60866, 2.0); add(t132562, Value((({ Value t132561 = element(b_60867, 2.0); (num(t132561) - num(element(a2_60866, 2.0))); }) * num(t_60868)))); })});
}
// kit2 59313
Value w9808(const Call& c) { (void)c;     Value K_61428 = c[0]; Value T4_61429 = c[1]; Value o_61430 = c[2]; 
return ({ const Value t133709 = global(NM(50), SITE(91178)); ({ const Value t133710[] = {f126(K_61428, T4_61429, o_61430), made(SHAPE(421), {K_61428})}; invoke(t133709, NM(427), SITE(91179), t133710, uint32_t(2)); }); });
}
// function 60240
Value w9896(const Call& c) { (void)c;   const Value s2_62049 = c.fn->held_()[0];  Value i_62050 = c[0]; 
return ({ const Value t135441[] = {({ const Value t135442 = s2_62049; ({ const Value t135443[] = {i_62050, add(i_62050, Value(2.0))}; invoke(t135442, NM(211), SITE(92242), t135443, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1104), SITE(92241)), undefined, t135441, uint32_t(2)); });
}
// crag 60504
Value w9924(const Call& c) { Globals& G = *now_; (void)c;     Value sd_62166 = c[0]; Value X_62167 = c[1]; Value z_62168 = c[2]; 
return ({ const Value t135805[] = {({ Value t135808 = ({ const Value t135806[] = {sd_62166, Value((1660.0 + double(i32((num(z_62168) / 700.0)) | i32(0.0)))), Value((num(X_62167) / ((num(z_62168) * 0.5) + 320.0)))}; call(G.noise_225, undefined, t135806, uint32_t(3)); }); add(t135808, Value((0.12 * num(({ const Value t135807[] = {sd_62166, Value(1661.0), Value((num(X_62167) / ((num(z_62168) * 0.06) + 40.0)))}; call(G.noise_225, undefined, t135807, uint32_t(3)); }))))); }), Value((-0.04)), Value(0.06)}; call(G.ease_223, undefined, t135805, uint32_t(3)); });
}
// planes 62926
Value w10151(const Call& c) { Globals& G = *now_; (void)c;     Value K_63207 = c[0]; Value i_63208 = c[1]; Value T4_63209 = c[2]; 
const Value t138021 = T4_63209; needObject(t138021); Value r_63210 = get(t138021, NM(126), SITE(93778)); double n3_63211 = 6.0; Value white2_63212 = ({ const Value t138022 = T4_63209; ({ const Value t138023[] = {listed({Value(214.0), Value(214.0), Value(210.0)})}; invoke(t138022, NM(240), SITE(93779), t138023, uint32_t(1)); }); });
(void)({ const double t138024 = 0.8; set(get(K_63207, NM(128), SITE(93780)), NM(162), Value(t138024), SITE(93781)); t138024; });
{ double j_63213 = 0.0;
for (; (j_63213 < n3_63211); (j_63213 = (j_63213 + 1.0))) {
{
Value P14_63214 = ({ const Value t138026[] = {K_63207, ({ Value t138030 = ({ Value t138028 = get(T4_63209, NM(83), SITE(93782)); add(t138028, Value(({ double t138027 = ((j_63213 - (n3_63211 / 2.0)) * 52.0); (t138027 * num(get(T4_63209, NM(235), SITE(93783)))); }))); }); add(t138030, Value((6.0 * num(({ const Value t138029[] = {Value(j_63213)}; call(r_63210, undefined, t138029, uint32_t(1)); }))))); }), ({ Value t138032 = get(T4_63209, NM(8), SITE(93784)); add(t138032, Value(({ double t138031 = (double(i32(j_63213) & i32(1.0)) * 1.6); (t138031 * num(get(T4_63209, NM(235), SITE(93785)))); }))); }), Value(({ Value t138033 = get(T4_63209, NM(235), SITE(93786)); (num(t138033) * (truthy(double(i32(j_63213) & i32(1.0))) ? 1.06 : 0.98)); })), get(T4_63209, NM(48), SITE(93787))}; call(G.pen4_1889, undefined, t138026, uint32_t(5)); }); double big3_63215 = (less(({ const Value t138034[] = {Value((20.0 + j_63213))}; call(r_63210, undefined, t138034, uint32_t(1)); }), Value(0.3), 0) ? 1.25 : 1.0);
(void)({ const Value t138035 = P14_63214; ({ const Value t138036[] = {listed({listed({f10152((-3.0), 0.0, big3_63215), f10152((-3.0), 2.2, big3_63215)}), listed({f10152(3.0, 0.0, big3_63215), f10152(3.0, 2.2, big3_63215)}), listed({f10152(14.0, 0.0, big3_63215), f10152(14.0, 2.2, big3_63215)})}), get(T4_63209, NM(48), SITE(93788)), Value(0.9)}; invoke(t138035, NM(246), SITE(93789), t138036, uint32_t(3)); }); });
(void)({ const Value t138037 = P14_63214; ({ const Value t138038[] = {listed({f10152((-19.0), 5.6, big3_63215), f10152((-24.0), 13.0, big3_63215), f10152((-20.4), 13.0, big3_63215), f10152((-14.0), 6.0, big3_63215)}), ({ const Value t138039 = T4_63209; ({ const Value t138040[] = {({ Value t138042 = listed({listed({Value(178.0), Value(70.0), Value(56.0)}), listed({Value(54.0), Value(92.0), Value(132.0)}), listed({Value(206.0), Value(152.0), Value(62.0)}), listed({Value(92.0), Value(126.0), Value(104.0)}), listed({Value(208.0), Value(206.0), Value(200.0)}), listed({Value(120.0), Value(72.0), Value(110.0)})}); element(t138042, double(i32((num(({ const Value t138041[] = {Value((30.0 + j_63213))}; call(r_63210, undefined, t138041, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; invoke(t138039, NM(240), SITE(93790), t138040, uint32_t(1)); }); })}; invoke(t138037, NM(245), SITE(93791), t138038, uint32_t(2)); }); });
(void)({ const Value t138043 = P14_63214; ({ const Value t138044[] = {listed({f10152((-21.0), 5.4, big3_63215), f10152((-15.0), 6.0, big3_63215), f10152(15.0, 6.0, big3_63215), f10152(18.4, 4.8, big3_63215), f10152(19.6, 3.6, big3_63215), f10152(17.0, 2.4, big3_63215), f10152((-9.0), 2.2, big3_63215)}), white2_63212}; invoke(t138043, NM(245), SITE(93792), t138044, uint32_t(2)); }); });
(void)({ const Value t138045 = P14_63214; ({ const Value t138046[] = {listed({f10152((-20.0), 5.2, big3_63215), f10152((-25.0), 6.2, big3_63215), f10152((-23.0), 6.4, big3_63215), f10152((-15.0), 5.4, big3_63215)}), white2_63212}; invoke(t138045, NM(245), SITE(93793), t138046, uint32_t(2)); }); });
(void)({ const Value t138047 = P14_63214; ({ const Value t138048[] = {listed({f10152(4.0, 3.0, big3_63215), f10152((-7.0), 2.4, big3_63215), f10152((-9.6), 2.5, big3_63215), f10152((-2.0), 3.2, big3_63215)}), ({ const Value t138049 = T4_63209; ({ const Value t138050[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; invoke(t138049, NM(240), SITE(93794), t138050, uint32_t(1)); }); })}; invoke(t138047, NM(245), SITE(93795), t138048, uint32_t(2)); }); });
(void)({ const Value t138051 = P14_63214; ({ const Value t138052[] = {Value(((-1.4) * big3_63215)), Value((1.1 * big3_63215)), Value((3.4 * big3_63215)), Value((1.3 * big3_63215)), ({ const Value t138053 = T4_63209; ({ const Value t138054[] = {listed({Value(184.0), Value(172.0), Value(150.0)})}; invoke(t138053, NM(240), SITE(93796), t138054, uint32_t(1)); }); })}; invoke(t138051, NM(82), SITE(93797), t138052, uint32_t(5)); }); });
if (less(get(T4_63209, NM(235), SITE(93798)), Value(0.8), 1)) {
{
(void)({ Value t138058 = get(K_63207, NM(128), SITE(93800)); ({ const Value t138057 = ({ const Value t138055 = K_63207; ({ const Value t138056[] = {G.BLACK8_1884, Value(0.34)}; invoke(t138055, NM(233), SITE(93799), t138056, uint32_t(2)); }); }); set(t138058, NM(25), t138057, SITE(93801)); t138057; }); });
{ double e_63219 = (-10.0);
for (; (e_63219 < 14.0); (void)(e_63219 = (e_63219 + 1.7))) {
(void)({ const Value t138060 = get(K_63207, NM(128), SITE(93802)); ({ const Value t138061[] = {({ const Value t138062 = P14_63214; ({ const Value t138063[] = {Value((e_63219 * big3_63215))}; invoke(t138062, NM(83), SITE(93803), t138063, uint32_t(1)); }); }), ({ const Value t138064 = P14_63214; ({ const Value t138065[] = {Value((4.8 * big3_63215))}; invoke(t138064, NM(241), SITE(93804), t138065, uint32_t(1)); }); }), Value((0.8 * num(get(P14_63214, NM(235), SITE(93805))))), Value((0.7 * num(get(P14_63214, NM(235), SITE(93806)))))}; invoke(t138060, NM(44), SITE(93807), t138061, uint32_t(4)); }); });
} }
}
}
}
} }
return undefined;
}
// function 63110
Value w10163(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63290 = c.fn->held_()[0]; const Value i_63291 = c.fn->held_()[1];   
return ({ const Value t138464[] = {K_63290, i_63291, Value(3.0), Value((num(get(i_63291, NM(108), SITE(94033))) - 3.0)), Value(Jmod(num(get(i_63291, NM(106), SITE(94034))), 71.0)), made(SHAPE(1290), {TX(61), TX(624), Value((-1.0))})}; call(G.people2_1923, undefined, t138464, uint32_t(6)); });
}
// X 63262
Value f10185(double b_63428, Value a2_63416) { 
return add(a2_63416, Value(b_63428));
}
// pronghorn 63320
Value w10194(const Call& c) { (void)c;     Value K_63463 = c[0]; Value q2_63464 = c[1]; Value T4_63465 = c[2]; 
(void)({ const Value t138988 = K_63463; ({ const Value t138989[] = {q2_63464, TX(7457), made(SHAPE(1229), {Value(double(i32((3.0 + (num(({ const Value t138990 = T4_63465; ({ const Value t138991[] = {Value(1.0)}; invoke(t138990, NM(126), SITE(94430), t138991, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(18.0), listed({listed({TX(7458), TX(7459)}), listed({TX(7460), TX(7461)})})})}; invoke(t138988, NM(1444), SITE(94431), t138989, uint32_t(3)); }); });
return undefined;
}
// function 63884
Value w10266(const Call& c) { (void)c;   const Value f3_63835 = c.fn->held_()[0];  Value __63836 = c[0]; Value i_63837 = c[1]; 
return ({ const Value t139847[] = {add(i_63837, Value(1.0))}; call(f3_63835, undefined, t139847, uint32_t(1)); });
}
// jeffrey 63944
Value w10280(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t139914[] = {Value(6.0), G.jeffrey_1959}; call(G.set4_1954, undefined, t139914, uint32_t(2)); });
}
// function 66331
Value w10442(const Call& c) { Globals& G = *now_; (void)c;   const Value i_64616 = c.fn->held_()[0];  Value __64621 = c[0]; Value e_64622 = c[1]; 
return listed({Value(((-30.0) + (num(e_64622) * 12.0))), ({ Value t141533 = listed({TX(2056), TX(1959), TX(2058)}); element(t141533, Jmod(num(e_64622), 3.0)); }), ({ Value t141534 = G.PAINT_2049; element(t141534, Jmod(num(add(e_64622, get(i_64616, NM(106), SITE(95954)))), 7.0)); }), Value((truthy(double(i32(num(e_64622)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// shorehouses 66678
Value w10470(const Call& c) { Globals& G = *now_; (void)c;     Value K_64806 = c[0]; Value i_64807 = c[1]; Value T4_64808 = c[2]; 
Value o_64809 = ({ const Value t142091[] = {K_64806, i_64807, T4_64808, Value(16.0)}; call(G.across_1766, undefined, t142091, uint32_t(4)); });
if (!truthy(o_64809)) {
return undefined;
}
Value P14_64810 = ({ const Value t142092[] = {K_64806, get(o_64809, NM(828), SITE(96323)), made(SHAPE(803), {Value(Jmax(1.0, (0.9 / num(get(get(o_64809, NM(828), SITE(96324)), NM(235), SITE(96325))))))})}; call(G.kit3_2039, undefined, t142092, uint32_t(3)); });
{ double e_64811 = 0.0;
for (; (e_64811 < 13.0); (e_64811 = (e_64811 + 1.0))) {
(void)({ const Value t142094 = P14_64810; ({ const Value t142095[] = {Value(((-70.0) + (e_64811 * 11.4))), Value((-1.0)), Value((21.0 + (11.0 * num(({ const Value t142096[] = {get(i_64807, NM(106), SITE(96326)), Value(e_64811), Value(8.0)}; call(G.hash_224, undefined, t142096, uint32_t(3)); }))))), TX(105), Value(e_64811)}; invoke(t142094, NM(261), SITE(96327), t142095, uint32_t(5)); }); });
} }
{ double e_64812 = 0.0;
for (; (e_64812 < 4.0); (e_64812 = (e_64812 + 1.0))) {
{
double a2_64813 = ({ double t142099 = ((-58.0) + (e_64812 * 32.0)); (t142099 + (8.0 * num(({ const Value t142098[] = {get(i_64807, NM(106), SITE(96328)), Value(e_64812)}; call(G.hash_224, undefined, t142098, uint32_t(2)); })))); }); double w_64814 = (13.0 + (6.0 * num(({ const Value t142100[] = {get(i_64807, NM(106), SITE(96329)), Value(e_64812), Value(1.0)}; call(G.hash_224, undefined, t142100, uint32_t(3)); })))); Value q2_64815 = ({ Value t142102 = listed({listed({Value(126.0), Value(86.0), Value(60.0)}), listed({Value(150.0), Value(128.0), Value(104.0)}), listed({Value(104.0), Value(78.0), Value(62.0)}), listed({Value(134.0), Value(142.0), Value(134.0)})}); element(t142102, Jmod(num(({ double t142101 = e_64812; add(Value(t142101), get(i_64807, NM(106), SITE(96330))); })), 4.0)); });
(void)({ const Value t142103 = P14_64810; ({ const Value t142104[] = {Value(a2_64813), Value((-1.0)), Value(w_64814), Value(6.4), Value((w_64814 * 0.36)), q2_64815, listed({Value(84.0), Value(100.0), Value(92.0)}), Value(1.2)}; invoke(t142103, NM(253), SITE(96331), t142104, uint32_t(8)); }); });
(void)({ const Value t142105 = P14_64810; ({ const Value t142106[] = {listed({listed({Value((a2_64813 + (w_64814 * 0.3))), Value(0.0)}), listed({Value((a2_64813 + (w_64814 * 0.3))), Value(6.0)}), listed({Value((a2_64813 + (w_64814 / 2.0))), Value((6.0 + (w_64814 * 0.2)))}), listed({Value((a2_64813 + (w_64814 * 0.7))), Value(6.0)}), listed({Value((a2_64813 + (w_64814 * 0.7))), Value(0.0)})}), ({ const Value t142107 = K_64806; ({ const Value t142108[] = {({ const Value t142109 = K_64806; ({ const Value t142110[] = {({ const Value t142111 = get(K_64806, NM(171), SITE(96332)); ({ const Value t142112[] = {listed({Value(92.0), Value(112.0), Value(120.0)})}; invoke(t142111, NM(267), SITE(96333), t142112, uint32_t(1)); }); }), G.WARM4_392, Value((0.8 * num(({ const Value t142113 = get(K_64806, NM(171), SITE(96334)); ({ const Value t142114[] = {({ const Value t142115[] = {get(i_64807, NM(106), SITE(96335)), Value(e_64812), Value(5.0)}; call(G.hash_224, undefined, t142115, uint32_t(3)); }), ({ const Value t142116[] = {get(i_64807, NM(106), SITE(96336)), Value(e_64812), Value(6.0)}; call(G.hash_224, undefined, t142116, uint32_t(3)); })}; invoke(t142113, NM(269), SITE(96337), t142114, uint32_t(2)); }); }))))}; invoke(t142109, NM(234), SITE(96338), t142110, uint32_t(3)); }); })}; invoke(t142107, NM(233), SITE(96339), t142108, uint32_t(1)); }); })}; invoke(t142105, NM(245), SITE(96340), t142106, uint32_t(2)); }); });
(void)({ const Value t142117 = P14_64810; ({ const Value t142118[] = {Value((a2_64813 + (w_64814 * 0.3))), Value((-3.0)), Value(1.6), Value(2.0), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t142117, NM(82), SITE(96341), t142118, uint32_t(5)); }); });
(void)({ const Value t142119 = P14_64810; ({ const Value t142120[] = {Value(((a2_64813 + (w_64814 * 0.3)) - 1.0)), Value((-2.7)), Value(14.0), Value(0.6), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t142119, NM(82), SITE(96342), t142120, uint32_t(5)); }); });
}
} }
(void)({ const Value t142121[] = {K_64806, P14_64810, Value((-60.0)), Value(62.0), Value(5.0), Value((-3.0))}; call(G.mirror_403, undefined, t142121, uint32_t(6)); });
return undefined;
}
// board4 67219
Value w10532(const Call& c) { (void)c;     Value P14_65178 = c[0]; Value t_65179 = c[1]; Value a2_65180 = c[2]; Value b_65181 = c[3]; Value size2_65182 = c[4]; Value q2_65183 = c[5]; Value post2_65184 = c[6]; 
double w_65185 = (((num(lengthOf(t_65179, SITE(96925))) * num(size2_65182)) * 0.62) + 0.5);
if (!equal(post2_65184, ({ 0.0; undefined; }))) {
(void)({ const Value t143098 = P14_65178; ({ const Value t143099[] = {listed({listed({listed({Value((num(a2_65180) - (w_65185 * 0.4))), post2_65184}), listed({Value((num(a2_65180) - (w_65185 * 0.4))), b_65181})}), listed({listed({add(a2_65180, Value((w_65185 * 0.4))), post2_65184}), listed({add(a2_65180, Value((w_65185 * 0.4))), b_65181})})}), get(P14_65178, NM(239), SITE(96926)), Value(1.0)}; invoke(t143098, NM(246), SITE(96927), t143099, uint32_t(3)); }); });
}
(void)({ const Value t143100 = P14_65178; ({ const Value t143101[] = {Value((num(a2_65180) - (w_65185 / 2.0))), b_65181, Value(w_65185), Value((num(size2_65182) * 1.3)), q2_65183}; invoke(t143100, NM(82), SITE(96928), t143101, uint32_t(5)); }); });
(void)({ const Value t143102 = P14_65178; ({ const Value t143103[] = {t_65179, a2_65180, add(b_65181, Value((num(size2_65182) * 0.32))), size2_65182, listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t143102, NM(37), SITE(96929), t143103, uint32_t(5)); }); });
return undefined;
}
// R3 68010
Value f10623(Value l_65669) { 
return ({ const Value t144275 = l_65669; ({ const Value t144276[] = {Value(function(w10624, "", 1, {}, 2))}; invoke(t144275, NM(16), SITE(97658), t144276, uint32_t(1)); }); });
}
// add2 70121
Value w10823(const Call& c) { Globals& G = *now_; (void)c;     Value name_66702 = c[0]; Value q2_66703 = c[1]; 
for (Walk t146556(listed({TX(572), TX(6640), TX(1356), TX(3336), TX(2212), TX(6641), TX(6642)})); t146556.next();) { Value k_66704 = t146556.now();
if (equal(Value(kindOf(element(q2_66703, k_66704))), TX(100))) {
(void)({ const Value t146558 = ({ const Value t146557[] = {element(q2_66703, k_66704)}; call(G.P25_2155, undefined, t146557, uint32_t(1)); }); put(q2_66703, k_66704, t146558); t146558; });
}
}
(void)({ const Value t146560 = G.CARS_723; const Value t146561 = name_66702; Value t146559 = element(t146560, t146561); if (!truthy(t146559)) { t146559 = q2_66703; put(t146560, t146561, t146559); } t146559; });
return undefined;
}
// function 70312
Value w10857(const Call& c) { (void)c;   const Value q2_66846 = c.fn->held_()[0]; const Value K_66845 = c.fn->held_()[1];  Value X12_66850 = c[0]; 
return (less(get(q2_66846, NM(108), SITE(99049)), Value(52.0), 0) ? ({ const Value t146749 = get(K_66845, NM(119), SITE(99044)); ({ const Value t146750[] = {X12_66850}; invoke(t146749, NM(40), SITE(99045), t146750, uint32_t(1)); }); }) : ({ const Value t146751 = get(K_66845, NM(78), SITE(99046)); ({ const Value t146752[] = {X12_66850, get(q2_66846, NM(108), SITE(99047))}; invoke(t146751, NM(53), SITE(99048), t146752, uint32_t(2)); }); }));
}
// market 71270
Value w10990(const Call& c) { Globals& G = *now_; (void)c;     Value K_67537 = c[0]; Value i_67538 = c[1]; Value T4_67539 = c[2]; 
if (!truthy(({ const Value t148819[] = {K_67537, i_67538, Value((-26.0)), Value(26.0)}; call(G.wide2_2179, undefined, t148819, uint32_t(4)); }))) {
return undefined;
}
Value wood4_67540 = ({ const Value t148820 = T4_67539; ({ const Value t148821[] = {listed({Value(138.0), Value(104.0), Value(78.0)})}; invoke(t148820, NM(240), SITE(100436), t148821, uint32_t(1)); }); }); Value on13_67541 = ({ const Value t148822[] = {K_67537, get(i_67538, NM(106), SITE(100437)), Value((-2.0))}; call(G.day10_2141, undefined, t148822, uint32_t(3)); }); Value nite_67542 = ({ const Value t148823[] = {K_67537, get(i_67538, NM(106), SITE(100438))}; call(G.lamp4_2142, undefined, t148823, uint32_t(2)); });
for (Walk t148824(listed({Value((-23.0)), Value(24.0)})); t148824.next();) { Value a2_67543 = t148824.now();
(void)({ Value t148825 = add(get(i_67538, NM(77), SITE(100439)), a2_67543); Value t148826 = add(get(i_67538, NM(108), SITE(100440)), Value(1.0)); Value t148827 = add(get(i_67538, NM(106), SITE(100441)), a2_67543); f2606(K_67537, TX(1979), t148825, t148826, Value(8.0), t148827, get(T4_67539, NM(240), SITE(100442)), undefined, undefined); });
}
{ Box* e_67544 = box(Value(0.0));
for (bool t148828 = false;; t148828 = true) { if (t148828) { e_67544 = box(e_67544->v); (e_67544->v = Value((num(e_67544->v) + 1.0)));
 } if (!less(e_67544->v, Value(7.0), 0)) break;
{
Value P14_67545 = ({ const Value t148829[] = {K_67537, i_67538, T4_67539, Value(((-18.0) + (num(e_67544->v) * 5.6)))}; call(G.at5_2178, undefined, t148829, uint32_t(4)); }); double h4_67546 = (2.0 + (0.5 * num(({ const Value t148830 = T4_67539; ({ const Value t148831[] = {e_67544->v}; invoke(t148830, NM(126), SITE(100443), t148831, uint32_t(1)); }); })))); Value cl_67547 = ({ Value t148833 = G.STRONG_2149; element(t148833, Jmod(num(({ Value t148832 = get(i_67538, NM(106), SITE(100444)); add(t148832, Value((num(e_67544->v) * 4.0))); })), 9.0)); });
(void)({ const Value t148834 = P14_67545; ({ const Value t148835[] = {listed({listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-2.1)), Value(h4_67546)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.1), Value((h4_67546 + 0.2))})})}), wood4_67540, Value(Jmax(1.1, (0.08 * num(get(P14_67545, NM(235), SITE(100445))))))}; invoke(t148834, NM(246), SITE(100446), t148835, uint32_t(3)); }); });
if (truthy(double(i32(num(e_67544->v)) & i32(1.0)))) {
{
Value l_67548 = listed({listed({Value((-2.6)), Value((h4_67546 - 0.1))}), listed({Value(0.0), Value((h4_67546 + 0.9))}), listed({Value(2.7), Value((h4_67546 + 0.1))})});
{ double q2_67549 = 6.0;
for (; (q2_67549 >= 0.0); (q2_67549 = (q2_67549 - 1.0))) {
(void)({ const Value t148837 = l_67548; ({ const Value t148838[] = {listed({Value(((-2.6) + (q2_67549 * 0.88))), Value(((h4_67546 - 0.3) + (truthy(double(i32(q2_67549) & i32(1.0))) ? 0.15 : 0.0)))})}; invoke(t148837, NM(2), SITE(100447), t148838, uint32_t(1)); }); });
} }
(void)({ const Value t148839 = P14_67545; ({ const Value t148840[] = {l_67548, ({ const Value t148841 = T4_67539; ({ const Value t148842[] = {cl_67547}; invoke(t148841, NM(240), SITE(100448), t148842, uint32_t(1)); }); })}; invoke(t148839, NM(245), SITE(100449), t148840, uint32_t(2)); }); });
}
} else {
(void)({ const Value t148843 = P14_67545; ({ const Value t148844[] = {listed({listed({Value((-2.5)), Value((h4_67546 - 0.15))}), listed({Value((-2.3)), Value((h4_67546 + 0.15))}), listed({Value(2.4), Value((h4_67546 + 0.35))}), listed({Value(2.6), Value(h4_67546)})}), ({ const Value t148845 = T4_67539; ({ const Value t148846[] = {cl_67547}; invoke(t148845, NM(240), SITE(100450), t148846, uint32_t(1)); }); })}; invoke(t148843, NM(245), SITE(100451), t148844, uint32_t(2)); }); });
}
(void)({ const Value t148847[] = {K_67537, on13_67541, Value(function(w10991, "", 0, {P14_67545, wood4_67540, T4_67539, Value(reinterpret_cast<uint64_t>(e_67544), 0)}, 2))}; call(G.show_2143, undefined, t148847, uint32_t(3)); });
if (less(nite_67542, Value(0.01), 1)) {
{
(void)({ const Value t148848 = P14_67545; ({ const Value t148849[] = {Value(0.0), Value((h4_67546 - 0.3)), Value(0.09), ({ const Value t148850 = K_67537; ({ const Value t148851[] = {G.WARM10_2147, Value((0.95 * num(nite_67542)))}; invoke(t148850, NM(233), SITE(100452), t148851, uint32_t(2)); }); })}; invoke(t148848, NM(231), SITE(100453), t148849, uint32_t(4)); }); });
(void)({ const Value t148852[] = {K_67537, ({ const Value t148853 = P14_67545; ({ const Value t148854[] = {Value(0.0)}; invoke(t148853, NM(83), SITE(100454), t148854, uint32_t(1)); }); }), ({ const Value t148855 = P14_67545; ({ const Value t148856[] = {Value((h4_67546 - 0.4))}; invoke(t148855, NM(241), SITE(100455), t148856, uint32_t(1)); }); }), Value((2.4 * num(get(P14_67545, NM(235), SITE(100456))))), G.WARM10_2147, Value((0.4 * num(nite_67542)))}; call(G.glow_1890, undefined, t148852, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t148857[] = {K_67537, on13_67541, Value(function(w10992, "", 0, {K_67537, i_67538}, 2))}; call(G.show_2143, undefined, t148857, uint32_t(3)); });
return undefined;
}
// function 71439
Value w11001(const Call& c) { (void)c;     Value a2_67634 = c[0]; 
return listed({listed({a2_67634, Value(0.0)}), listed({a2_67634, Value(4.4)})});
}
// shop 71985
Value w11022(const Call& c) { Globals& G = *now_; (void)c;     Value K_67766 = c[0]; Value i_67767 = c[1]; Value B12_67768 = c[2]; Value T4_67769 = c[3]; 
Value P14_67770 = ({ const Value t149532[] = {K_67766, ({ const Value t149533 = B12_67768; ({ const Value t149534[] = {Value(0.0)}; invoke(t149533, NM(83), SITE(100898), t149534, uint32_t(1)); }); }), ({ const Value t149535 = B12_67768; ({ const Value t149536[] = {Value(0.0)}; invoke(t149535, NM(241), SITE(100899), t149536, uint32_t(1)); }); }), get(B12_67768, NM(235), SITE(100900)), get(T4_67769, NM(239), SITE(100901))}; call(G.pen4_1889, undefined, t149532, uint32_t(5)); }); Value mat5_67771 = Value(function(w11023, "mat5", 1, {K_67766, T4_67769}, 2)); Value acc_67772 = f11023(get(T4_67769, NM(865), SITE(100902)), K_67766, T4_67769); Value k_67773 = ({ const Value t149537[] = {i_67767}; call(G.look2_2193, undefined, t149537, uint32_t(1)); }); const Value t149538 = K_67766; needObject(t149538); Value L3_67775 = get(t149538, NM(171), SITE(100903));
(void)({ const double t149539 = 1.0; set(get(K_67766, NM(128), SITE(100904)), NM(162), Value(t149539), SITE(100905)); t149539; });
(void)({ Value t149541 = get(K_67766, NM(128), SITE(100907)); ({ const Value t149540 = get(T4_67769, NM(239), SITE(100906)); set(t149541, NM(158), t149540, SITE(100908)); t149540; }); });
if (equal(k_67773, TX(4176))) {
{
Value c2_67778 = ({ Value t149542 = G.STRONG_2149; element(t149542, double(i32((num(f11024(1.0, i_67767)) * 7.0)) | i32(0.0))); });
(void)({ const Value t149543 = P14_67770; ({ const Value t149544[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(3.7), f11023(c2_67778, K_67766, T4_67769)}; invoke(t149543, NM(82), SITE(100909), t149544, uint32_t(5)); }); });
(void)({ const Value t149545 = P14_67770; ({ const Value t149546[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(0.8), acc_67772, Value(false)}; invoke(t149545, NM(82), SITE(100910), t149546, uint32_t(6)); }); });
(void)({ const Value t149547 = P14_67770; ({ const Value t149548[] = {listed({listed({Value((-8.3)), Value(3.6)}), listed({Value((-8.3)), Value(4.9)}), listed({Value((-3.0)), Value(4.9)}), listed({Value((-1.5)), Value(5.6)}), listed({Value(2.5), Value(5.6)}), listed({Value(4.0), Value(4.9)}), listed({Value(9.3), Value(4.9)}), listed({Value(9.3), Value(3.6)})}), f11023(listed({Value(232.0), Value(224.0), Value(202.0)}), K_67766, T4_67769)}; invoke(t149547, NM(245), SITE(100911), t149548, uint32_t(2)); }); });
(void)({ const Value t149549 = P14_67770; ({ const Value t149550[] = {({ Value t149556 = (truthy(({ Value t149552; t149552 = ({ const Value t149553 = get(get(get(K_67766, NM(119), SITE(100912)), NM(78), SITE(100913)), NM(867), SITE(100914)); if (t149553.none()) goto L149551; element(t149553, get(({ const Value t149554 = get(K_67766, NM(119), SITE(100915)); ({ const Value t149555[] = {get(i_67767, NM(77), SITE(100916))}; invoke(t149554, NM(87), SITE(100917), t149555, uint32_t(1)); }); }), NM(89), SITE(100918))); }); L149551: t149552; })) ? listed({TX(8006), TX(8007), TX(8008), TX(8009)}) : listed({TX(8010), TX(8011), TX(8012), TX(8013)})); element(t149556, Jmod(num(get(i_67767, NM(106), SITE(100919))), 4.0)); }), Value(0.5), Value(4.08), Value(0.82), ({ const Value t149557 = K_67766; ({ const Value t149558[] = {listed({Value(52.0), Value(44.0), Value(42.0)}), Value(0.92)}; invoke(t149557, NM(233), SITE(100920), t149558, uint32_t(2)); }); })}; invoke(t149549, NM(37), SITE(100921), t149550, uint32_t(5)); }); });
(void)({ const Value t149559 = T4_67769; ({ const Value t149560[] = {B12_67768}; invoke(t149559, NM(419), SITE(100922), t149560, uint32_t(1)); }); });
{ double e_67779 = 0.0;
for (; (e_67779 < 4.0); (e_67779 = (e_67779 + 1.0))) {
(void)({ const Value t149562 = P14_67770; ({ const Value t149563[] = {listed({listed({Value(((-7.4) + (e_67779 * 1.25))), Value(3.0)}), listed({Value(((-7.2) + (e_67779 * 1.25))), Value(3.4)}), listed({Value(((-6.3) + (e_67779 * 1.25))), Value(3.4)}), listed({Value(((-6.1) + (e_67779 * 1.25))), Value(3.0)})}), f11023((truthy(double(i32(e_67779) & i32(1.0))) ? listed({Value(232.0), Value(226.0), Value(210.0)}) : get(T4_67769, NM(865), SITE(100923))), K_67766, T4_67769)}; invoke(t149562, NM(245), SITE(100924), t149563, uint32_t(2)); }); });
} }
(void)({ const Value t149564 = P14_67770; ({ const Value t149565[] = {Value(8.9), Value(0.1), Value(1.2), Value(1.9), f11023(listed({Value(190.0), Value(60.0), Value(48.0)}), K_67766, T4_67769)}; invoke(t149564, NM(82), SITE(100925), t149565, uint32_t(5)); }); });
(void)({ const Value t149566 = P14_67770; ({ const Value t149567[] = {TX(6317), Value(9.5), Value(1.3), Value(0.36), ({ const Value t149568 = K_67766; ({ const Value t149569[] = {G.WHITE10_2146, Value(0.9)}; invoke(t149568, NM(233), SITE(100926), t149569, uint32_t(2)); }); })}; invoke(t149566, NM(37), SITE(100927), t149567, uint32_t(5)); }); });
(void)f2600(K_67766, P14_67770, mat5_67771, 11.8, 2.0);
}
} else {
if (equal(k_67773, TX(8014))) {
{
Value th2_67780 = f11023(listed({Value(170.0), Value(138.0), Value(90.0)}), K_67766, T4_67769); Value wood4_67781 = f11023(listed({Value(116.0), Value(86.0), Value(64.0)}), K_67766, T4_67769);
(void)({ const Value t149570[] = {K_67766, P14_67770, mat5_67771, get(i_67767, NM(106), SITE(100928)), made(SHAPE(1756), {Value(11.5), Value(2.7), Value(2.2), listed({Value(214.0), Value(164.0), Value(116.0)}), Value(1.0)})}; call(G.rondavel_6235, undefined, t149570, uint32_t(5)); });
(void)({ const Value t149571 = P14_67770; ({ const Value t149572[] = {Value((-8.0)), Value(0.0), Value(15.6), Value(3.0), f11023(listed({Value(206.0), Value(152.0), Value(106.0)}), K_67766, T4_67769)}; invoke(t149571, NM(82), SITE(100929), t149572, uint32_t(5)); }); });
(void)({ const Value t149573 = P14_67770; ({ const Value t149574[] = {Value((-8.0)), Value(0.0), Value(15.6), Value(0.6), f11023(listed({Value(122.0), Value(80.0), Value(62.0)}), K_67766, T4_67769), Value(false)}; invoke(t149573, NM(82), SITE(100930), t149574, uint32_t(6)); }); });
(void)({ const Value t149575 = T4_67769; ({ const Value t149576[] = {B12_67768}; invoke(t149575, NM(419), SITE(100931), t149576, uint32_t(1)); }); });
(void)({ const Value t149577 = P14_67770; ({ const Value t149578[] = {listed({listed({Value((-9.6)), Value(2.6)}), listed({Value((-5.0)), Value(6.2)}), listed({Value((-0.4)), Value(6.9)}), listed({Value(4.6), Value(6.2)}), listed({Value(9.2), Value(2.6)}), listed({Value(6.0), Value(2.9)}), listed({Value(2.0), Value(2.65)}), listed({Value((-2.0)), Value(2.95)}), listed({Value((-6.0)), Value(2.65)})}), th2_67780}; invoke(t149577, NM(245), SITE(100932), t149578, uint32_t(2)); }); });
(void)({ const Value t149579 = P14_67770; ({ const Value t149580[] = {({ const Value t149581 = listed({Value((-7.0)), Value((-3.4)), Value(0.4), Value(4.0), Value(7.0)}); ({ const Value t149582[] = {Value(function(w11025, "", 1, {}, 2))}; invoke(t149581, NM(16), SITE(100933), t149582, uint32_t(1)); }); }), ({ const Value t149583 = K_67766; ({ const Value t149584[] = {G.BLACK9_2148, Value(0.16)}; invoke(t149583, NM(233), SITE(100934), t149584, uint32_t(2)); }); }), Value(0.8)}; invoke(t149579, NM(246), SITE(100935), t149580, uint32_t(3)); }); });
(void)({ const Value t149585 = P14_67770; ({ const Value t149586[] = {({ const Value t149587 = listed({Value((-8.6)), Value((-4.0)), Value(1.8), Value(8.2)}); ({ const Value t149588[] = {Value(function(w11026, "", 1, {}, 2))}; invoke(t149587, NM(16), SITE(100936), t149588, uint32_t(1)); }); }), wood4_67781, Value(Jmax(1.6, (0.2 * num(get(B12_67768, NM(235), SITE(100937))))))}; invoke(t149585, NM(246), SITE(100938), t149586, uint32_t(3)); }); });
(void)({ const Value t149589 = P14_67770; ({ const Value t149590[] = {Value((-3.4)), Value(3.2), Value(5.8), Value(0.8), f11023(listed({Value(74.0), Value(58.0), Value(48.0)}), K_67766, T4_67769)}; invoke(t149589, NM(82), SITE(100939), t149590, uint32_t(5)); }); });
(void)({ const Value t149591 = P14_67770; ({ const Value t149592[] = {({ Value t149593 = listed({TX(8015), TX(8016), TX(8017), TX(8018)}); element(t149593, Jmod(num(get(i_67767, NM(106), SITE(100940))), 4.0)); }), Value((-0.5)), Value(3.4), Value(0.52), ({ const Value t149594 = K_67766; ({ const Value t149595[] = {listed({Value(240.0), Value(218.0), Value(170.0)}), Value(0.95)}; invoke(t149594, NM(233), SITE(100941), t149595, uint32_t(2)); }); })}; invoke(t149591, NM(37), SITE(100942), t149592, uint32_t(5)); }); });
if (less(get(L3_67775, NM(203), SITE(100943)), Value(0.01), 1)) {
for (Walk t149596(listed({Value((-8.6)), Value(8.2)})); t149596.next();) { Value a2_67784 = t149596.now();
(void)({ const Value t149597[] = {K_67766, ({ const Value t149598 = P14_67770; ({ const Value t149599[] = {a2_67784}; invoke(t149598, NM(83), SITE(100944), t149599, uint32_t(1)); }); }), ({ const Value t149600 = P14_67770; ({ const Value t149601[] = {Value(2.4)}; invoke(t149600, NM(241), SITE(100945), t149601, uint32_t(1)); }); }), Value((3.0 * num(get(B12_67768, NM(235), SITE(100946))))), G.WARM10_2147, Value((0.5 * num(get(L3_67775, NM(203), SITE(100947)))))}; call(G.glow_1890, undefined, t149597, uint32_t(6)); });
}
}
}
} else {
{
Value white2_67785 = f11023(listed({Value(232.0), Value(226.0), Value(210.0)}), K_67766, T4_67769);
(void)({ const Value t149602 = P14_67770; ({ const Value t149603[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.1), white2_67785}; invoke(t149602, NM(82), SITE(100948), t149603, uint32_t(5)); }); });
(void)({ const Value t149604 = P14_67770; ({ const Value t149605[] = {listed({listed({Value((-7.6)), Value(3.0)}), listed({Value((-6.0)), Value(5.4)}), listed({Value(7.0), Value(5.4)}), listed({Value(8.6), Value(3.0)})}), f11023(listed({Value(112.0), Value(124.0), Value(112.0)}), K_67766, T4_67769)}; invoke(t149604, NM(245), SITE(100949), t149605, uint32_t(2)); }); });
(void)({ const Value t149606 = P14_67770; ({ const Value t149607[] = {listed({listed({Value((-1.9)), Value(3.0)}), listed({Value((-1.8)), Value(4.2)}), listed({Value((-1.1)), Value(4.6)}), listed({Value((-0.9)), Value(5.9)}), listed({Value(0.5), Value(6.6)}), listed({Value(1.9), Value(5.9)}), listed({Value(2.1), Value(4.6)}), listed({Value(2.8), Value(4.2)}), listed({Value(2.9), Value(3.0)})}), white2_67785}; invoke(t149606, NM(245), SITE(100950), t149607, uint32_t(2)); }); });
(void)({ const Value t149608 = P14_67770; ({ const Value t149609[] = {TX(8019), Value(0.5), Value(4.7), Value(0.6), ({ const Value t149610 = K_67766; ({ const Value t149611[] = {G.BLACK9_2148, Value(0.55)}; invoke(t149610, NM(233), SITE(100951), t149611, uint32_t(2)); }); })}; invoke(t149608, NM(37), SITE(100952), t149609, uint32_t(5)); }); });
(void)({ const Value t149612 = T4_67769; ({ const Value t149613[] = {B12_67768}; invoke(t149612, NM(419), SITE(100953), t149613, uint32_t(1)); }); });
(void)({ const Value t149614 = P14_67770; ({ const Value t149615[] = {listed({listed({Value((-8.4)), Value(2.4)}), listed({Value((-8.0)), Value(2.9)}), listed({Value(9.0), Value(2.9)}), listed({Value(9.4), Value(2.4)})}), f11023(listed({Value(146.0), Value(80.0), Value(62.0)}), K_67766, T4_67769)}; invoke(t149614, NM(245), SITE(100954), t149615, uint32_t(2)); }); });
(void)({ const Value t149616 = P14_67770; ({ const Value t149617[] = {({ const Value t149618 = listed({Value((-8.1)), Value((-3.8)), Value(4.8), Value(9.1)}); ({ const Value t149619[] = {Value(function(w11027, "", 1, {}, 2))}; invoke(t149618, NM(16), SITE(100955), t149619, uint32_t(1)); }); }), f11023(listed({Value(226.0), Value(220.0), Value(204.0)}), K_67766, T4_67769), Value(Jmax(1.5, (0.13 * num(get(B12_67768, NM(235), SITE(100956))))))}; invoke(t149616, NM(246), SITE(100957), t149617, uint32_t(3)); }); });
(void)({ const Value t149620 = P14_67770; ({ const Value t149621[] = {Value((-7.0)), Value(5.5), Value(5.6), Value(0.9), f11023(listed({Value(74.0), Value(98.0), Value(78.0)}), K_67766, T4_67769)}; invoke(t149620, NM(82), SITE(100958), t149621, uint32_t(5)); }); });
(void)({ const Value t149622 = P14_67770; ({ const Value t149623[] = {({ Value t149624 = listed({TX(8020), TX(8021), TX(8022), TX(8020)}); element(t149624, Jmod(num(get(i_67767, NM(106), SITE(100959))), 4.0)); }), Value((-4.2)), Value(5.72), Value(0.66), ({ const Value t149625 = K_67766; ({ const Value t149626[] = {G.WHITE10_2146, Value(0.92)}; invoke(t149625, NM(233), SITE(100960), t149626, uint32_t(2)); }); })}; invoke(t149622, NM(37), SITE(100961), t149623, uint32_t(5)); }); });
Value w_67786 = f11023(listed({Value(140.0), Value(106.0), Value(78.0)}), K_67766, T4_67769);
(void)({ const Value t149627 = P14_67770; ({ const Value t149628[] = {Value(10.0), Value(0.7), Value(3.6), Value(0.12), w_67786}; invoke(t149627, NM(82), SITE(100962), t149628, uint32_t(5)); }); });
(void)({ const Value t149629 = P14_67770; ({ const Value t149630[] = {listed({listed({listed({Value(10.2), Value(0.0)}), listed({Value(10.2), Value(0.7)})}), listed({listed({Value(13.4), Value(0.0)}), listed({Value(13.4), Value(0.7)})})}), w_67786, Value(1.5)}; invoke(t149629, NM(246), SITE(100963), t149630, uint32_t(3)); }); });
{ double e_67788 = 0.0;
for (; (e_67788 < 7.0); (e_67788 = (e_67788 + 1.0))) {
(void)({ const Value t149632 = P14_67770; ({ const Value t149633[] = {Value((10.3 + (e_67788 * 0.5))), Value(0.94), Value(0.17), f11023(({ Value t149634 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(206.0), Value(84.0), Value(48.0)}), listed({Value(236.0), Value(206.0), Value(90.0)}), listed({Value(130.0), Value(152.0), Value(94.0)})}); element(t149634, Jmod(e_67788, 4.0)); }), K_67766, T4_67769), Value(true)}; invoke(t149632, NM(231), SITE(100964), t149633, uint32_t(5)); }); });
} }
}
}
}
return undefined;
}
// mat5 72030
Value f11029(Value q2_67803, Value K_67789, Value T4_67792) { 
return ({ const Value t149694 = K_67789; ({ const Value t149695[] = {({ const Value t149696 = T4_67792; ({ const Value t149697[] = {q2_67803}; invoke(t149696, NM(630), SITE(100998), t149697, uint32_t(1)); }); })}; invoke(t149694, NM(233), SITE(100999), t149695, uint32_t(1)); }); });
}
// tuft2 72279
Value w11067(const Call& c) { (void)c;     Value S37_67922 = c[0]; Value x_67923 = c[1]; Value y_67924 = c[2]; 
return ({ const Value t149949 = get(S37_67922, NM(630), SITE(101167)); ({ const Value t149950[] = {listed({listed({Value((num(x_67923) - 0.16)), y_67924}), listed({Value((num(x_67923) - 0.3)), add(y_67924, Value(0.3))}), listed({Value((num(x_67923) - 0.08)), add(y_67924, Value(0.22))}), listed({x_67923, add(y_67924, Value(0.42))}), listed({add(x_67923, Value(0.1)), add(y_67924, Value(0.22))}), listed({add(x_67923, Value(0.3)), add(y_67924, Value(0.3))}), listed({add(x_67923, Value(0.16)), y_67924})}), ({ const Value t149951 = S37_67922; ({ const Value t149952[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; invoke(t149951, NM(240), SITE(101168), t149952, uint32_t(1)); }); }), Value(false)}; invoke(t149949, NM(245), SITE(101169), t149950, uint32_t(3)); }); });
}
// bananas 72299
Value w11070(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67930 = c[0]; 
const Value t149978 = S37_67930; needObject(t149978); Value P14_67931 = get(t149978, NM(630), SITE(101178)); Value mat5_67932 = get(t149978, NM(240), SITE(101179));
(void)({ const Value t149979 = P14_67931; ({ const Value t149980[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.7), Value(2.1)})}), listed({listed({Value((-1.9)), Value(1.95)}), listed({Value(1.95), Value(2.0)})})}), get(S37_67930, NM(618), SITE(101180)), Value((num(get(S37_67930, NM(811), SITE(101181))) * 1.2))}; invoke(t149979, NM(246), SITE(101182), t149980, uint32_t(3)); }); });
(void)({ const Value t149981 = S37_67930; ({ const Value t149982[] = {Value(function(w11071, "", 0, {P14_67931, S37_67930, mat5_67932}, 2))}; invoke(t149981, NM(1032), SITE(101183), t149982, uint32_t(1)); }); });
(void)({ const Value t149983[] = {S37_67930, Value(0.4)}; call(G.seller_2215, undefined, t149983, uint32_t(2)); });
(void)({ const Value t149984[] = {S37_67930, listed({Value(2.4)})}; call(G.buyers_2216, undefined, t149984, uint32_t(2)); });
return undefined;
}
// bloom 72919
Value w11158(const Call& c) { Globals& G = *now_; (void)c;     Value P14_68239 = c[0]; Value s2_68240 = c[1]; Value x_68241 = c[2]; Value y_68242 = c[3]; Value rx_68243 = c[4]; Value ry_68244 = c[5]; Value a2_68245 = c[6]; Value b_68246 = c[7]; 
{ double e_68247 = 0.0;
for (; (e_68247 < 11.0); (e_68247 = (e_68247 + 1.0))) {
{
Value q2_68248 = ({ double t150844 = (e_68247 * 2.4); add(Value(t150844), ({ const Value t150843[] = {s2_68240, Value(e_68247)}; call(G.hash_224, undefined, t150843, uint32_t(2)); })); }); double d_68249 = std::sqrt(((e_68247 + 0.5) / 11.0)); double k_68250 = (0.24 + (0.14 * num(({ const Value t150845[] = {s2_68240, Value(e_68247), Value(3.0)}; call(G.hash_224, undefined, t150845, uint32_t(3)); }))));
(void)({ const Value t150846 = P14_68239; ({ const Value t150847[] = {({ const Value t150848[] = {add(s2_68240, Value(e_68247)), add(x_68241, Value((((std::cos(num(q2_68248)) * num(rx_68243)) * d_68249) * 0.86))), add(y_68242, Value((((std::sin(num(q2_68248)) * num(ry_68244)) * d_68249) * 0.86))), Value((num(rx_68243) * k_68250)), Value(((num(ry_68244) * k_68250) * 1.05)), Value(9.0), Value(0.3)}; call(G.blob2_2252, undefined, t150848, uint32_t(7)); }), (truthy(Jmod(e_68247, 3.0)) ? a2_68245 : b_68246), Value(false)}; invoke(t150846, NM(245), SITE(101705), t150847, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 75227
Value w11290(const Call& c) { (void)c;     Value y_69381 = c[0]; 
return listed({listed({Value((-6.0)), y_69381}), listed({Value((-2.1)), y_69381})});
}
// roof 75302
Value w11300(const Call& c) { Globals& G = *now_; (void)c;     Value K_69409 = c[0]; Value i_69410 = c[1]; Value B12_69411 = c[2]; Value T4_69412 = c[3]; Value box10_69413 = c[4]; 
Value P14_69414 = ({ const Value t154140[] = {K_69409, ({ const Value t154141 = B12_69411; ({ const Value t154142[] = {Value(0.0)}; invoke(t154141, NM(83), SITE(103869), t154142, uint32_t(1)); }); }), ({ const Value t154143 = B12_69411; ({ const Value t154144[] = {Value(0.0)}; invoke(t154143, NM(241), SITE(103870), t154144, uint32_t(1)); }); }), get(B12_69411, NM(235), SITE(103871)), get(T4_69412, NM(239), SITE(103872))}; call(G.pen5_2238, undefined, t154140, uint32_t(5)); }); Value F6_69415 = ({ const Value t154145[] = {Value(22.0)}; call(box10_69413, undefined, t154145, uint32_t(1)); }); double y_69416 = 4.9; const Value t154146 = K_69409; needObject(t154146); Value c2_69418 = get(t154146, NM(128), SITE(103873)); Value L3_69419 = get(t154146, NM(171), SITE(103874)); Value acc_69420 = ({ const Value t154147 = K_69409; ({ const Value t154148[] = {({ const Value t154149 = T4_69412; ({ const Value t154150[] = {get(T4_69412, NM(865), SITE(103875))}; invoke(t154149, NM(630), SITE(103876), t154150, uint32_t(1)); }); })}; invoke(t154147, NM(233), SITE(103877), t154148, uint32_t(1)); }); });
for (Walk t154151(listed({Value((-11.5)), Value(11.5)})); t154151.next();) { Value a2_69422 = t154151.now();
(void)({ const Value t154152 = P14_69414; ({ const Value t154153[] = {Value((num(a2_69422) - 0.3)), Value(0.0), Value(0.6), Value(y_69416), f11301(listed({Value(206.0), Value(202.0), Value(190.0)}), K_69409, T4_69412)}; invoke(t154152, NM(82), SITE(103878), t154153, uint32_t(5)); }); });
}
(void)({ const Value t154154 = c2_69418; invoke(t154154, NM(159), SITE(103879), nullptr, uint32_t(0)); });
(void)({ const Value t154155 = c2_69418; ({ const Value t154156[] = {({ const Value t154157 = B12_69411; ({ const Value t154158[] = {Value((-13.0))}; invoke(t154157, NM(83), SITE(103880), t154158, uint32_t(1)); }); }), ({ const Value t154159 = B12_69411; ({ const Value t154160[] = {Value(y_69416)}; invoke(t154159, NM(241), SITE(103881), t154160, uint32_t(1)); }); })}; invoke(t154155, NM(166), SITE(103882), t154156, uint32_t(2)); }); });
(void)({ const Value t154161 = c2_69418; ({ const Value t154162[] = {({ const Value t154163 = B12_69411; ({ const Value t154164[] = {Value(13.0)}; invoke(t154163, NM(83), SITE(103883), t154164, uint32_t(1)); }); }), ({ const Value t154165 = B12_69411; ({ const Value t154166[] = {Value(y_69416)}; invoke(t154165, NM(241), SITE(103884), t154166, uint32_t(1)); }); })}; invoke(t154161, NM(165), SITE(103885), t154162, uint32_t(2)); }); });
(void)({ const Value t154167 = c2_69418; ({ const Value t154168[] = {({ const Value t154169 = F6_69415; ({ const Value t154170[] = {Value(13.0)}; invoke(t154169, NM(83), SITE(103886), t154170, uint32_t(1)); }); }), ({ const Value t154171 = F6_69415; ({ const Value t154172[] = {Value(y_69416)}; invoke(t154171, NM(241), SITE(103887), t154172, uint32_t(1)); }); })}; invoke(t154167, NM(165), SITE(103888), t154168, uint32_t(2)); }); });
(void)({ const Value t154173 = c2_69418; ({ const Value t154174[] = {({ const Value t154175 = F6_69415; ({ const Value t154176[] = {Value((-13.0))}; invoke(t154175, NM(83), SITE(103889), t154176, uint32_t(1)); }); }), ({ const Value t154177 = F6_69415; ({ const Value t154178[] = {Value(y_69416)}; invoke(t154177, NM(241), SITE(103890), t154178, uint32_t(1)); }); })}; invoke(t154173, NM(165), SITE(103891), t154174, uint32_t(2)); }); });
(void)({ const Value t154179 = c2_69418; invoke(t154179, NM(164), SITE(103892), nullptr, uint32_t(0)); });
(void)({ const Value t154186 = ({ const Value t154180 = K_69409; ({ const Value t154181[] = {({ const Value t154182 = K_69409; ({ const Value t154183[] = {({ const Value t154184 = T4_69412; ({ const Value t154185[] = {listed({Value(190.0), Value(188.0), Value(178.0)})}; invoke(t154184, NM(630), SITE(103893), t154185, uint32_t(1)); }); }), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.6 * num(get(L3_69419, NM(203), SITE(103894)))))}; invoke(t154182, NM(234), SITE(103895), t154183, uint32_t(3)); }); })}; invoke(t154180, NM(233), SITE(103896), t154181, uint32_t(1)); }); }); set(c2_69418, NM(25), t154186, SITE(103897)); t154186; });
(void)({ const Value t154187 = c2_69418; invoke(t154187, NM(161), SITE(103898), nullptr, uint32_t(0)); });
(void)({ const Value t154188 = P14_69414; ({ const Value t154189[] = {Value((-13.6)), Value((y_69416 - 0.1)), Value(27.2), Value(1.3), f11301(listed({Value(226.0), Value(222.0), Value(208.0)}), K_69409, T4_69412)}; invoke(t154188, NM(82), SITE(103899), t154189, uint32_t(5)); }); });
(void)({ const Value t154190 = P14_69414; ({ const Value t154191[] = {Value((-13.6)), Value((y_69416 + 0.1)), Value(27.2), Value(0.5), acc_69420, Value(false)}; invoke(t154190, NM(82), SITE(103900), t154191, uint32_t(6)); }); });
(void)({ const Value t154192 = P14_69414; ({ const Value t154193[] = {({ const Value t154199 = ({ Value t154195; t154195 = ({ const Value t154196 = get(get(get(K_69409, NM(119), SITE(103901)), NM(78), SITE(103902)), NM(3020), SITE(103903)); if (t154196.none()) goto L154194; element(t154196, get(({ const Value t154197 = get(K_69409, NM(119), SITE(103904)); ({ const Value t154198[] = {get(i_69410, NM(77), SITE(103905))}; invoke(t154197, NM(87), SITE(103906), t154198, uint32_t(1)); }); }), NM(89), SITE(103907))); }); L154194: t154195; }); truthy(t154199) ? t154199 : TX(8074); }), Value(0.0), Value((y_69416 + (truthy(({ Value t154201; t154201 = ({ const Value t154202 = get(get(get(K_69409, NM(119), SITE(103908)), NM(78), SITE(103909)), NM(3020), SITE(103910)); if (t154202.none()) goto L154200; element(t154202, get(({ const Value t154203 = get(K_69409, NM(119), SITE(103911)); ({ const Value t154204[] = {get(i_69410, NM(77), SITE(103912))}; invoke(t154203, NM(87), SITE(103913), t154204, uint32_t(1)); }); }), NM(89), SITE(103914))); }); L154200: t154201; })) ? 0.22 : 0.16))), Value((truthy(({ Value t154206; t154206 = ({ const Value t154207 = get(get(get(K_69409, NM(119), SITE(103915)), NM(78), SITE(103916)), NM(3020), SITE(103917)); if (t154207.none()) goto L154205; element(t154207, get(({ const Value t154208 = get(K_69409, NM(119), SITE(103918)); ({ const Value t154209[] = {get(i_69410, NM(77), SITE(103919))}; invoke(t154208, NM(87), SITE(103920), t154209, uint32_t(1)); }); }), NM(89), SITE(103921))); }); L154205: t154206; })) ? 0.4 : 0.62)), ({ const Value t154210 = K_69409; ({ const Value t154211[] = {G.WHITE12_2228, Value(0.96)}; invoke(t154210, NM(233), SITE(103922), t154211, uint32_t(2)); }); })}; invoke(t154192, NM(37), SITE(103923), t154193, uint32_t(5)); }); });
(void)({ const Value t154212[] = {K_69409, P14_69414, listed({listed({listed({Value((-13.6)), Value((y_69416 + 1.22))}), listed({Value(13.6), Value((y_69416 + 1.22))})})}), ({ Value t154214 = G.NEON3_2233; element(t154214, ({ Value t154213 = listed({TX(43), TX(45), TX(2066)}); element(t154213, Jmod(num(get(i_69410, NM(106), SITE(103924))), 3.0)); })); }), Value(1.2)}; call(G.tube4_2240, undefined, t154212, uint32_t(5)); });
if (less(get(L3_69419, NM(203), SITE(103925)), Value(0.01), 1)) {
{
(void)({ const Value t154218 = ({ const Value t154215 = K_69409; ({ const Value t154216[] = {listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.9 * num(({ const Value t154217[] = {get(L3_69419, NM(203), SITE(103926)), Value(0.0), Value(0.5)}; call(G.ease_223, undefined, t154217, uint32_t(3)); }))))}; invoke(t154215, NM(233), SITE(103927), t154216, uint32_t(2)); }); }); set(c2_69418, NM(25), t154218, SITE(103928)); t154218; });
{ double e_69423 = (-10.0);
for (; (e_69423 <= 10.0); (void)(e_69423 = (e_69423 + 4.0))) {
(void)({ const Value t154220 = c2_69418; ({ const Value t154221[] = {({ const Value t154222 = B12_69411; ({ const Value t154223[] = {Value(e_69423)}; invoke(t154222, NM(83), SITE(103929), t154223, uint32_t(1)); }); }), ({ const Value t154224 = B12_69411; ({ const Value t154225[] = {Value((y_69416 - 0.16))}; invoke(t154224, NM(241), SITE(103930), t154225, uint32_t(1)); }); }), Value((1.8 * num(get(B12_69411, NM(235), SITE(103931))))), Value(1.7)}; invoke(t154220, NM(44), SITE(103932), t154221, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// gable 76393
Value f11354(double a2_69790, double w_69791, double y_69792, double h4_69793, Value P14_69783, Value wall4_69785, double k_69782, Value beam2_69786, Value T4_69780, Value roof4_69787, Value K_69778, Value r_69781) { Globals& G = *now_; 
(void)({ const Value t155272 = P14_69783; ({ const Value t155273[] = {listed({listed({Value((a2_69790 - w_69791)), Value(y_69792)}), listed({Value((a2_69790 - w_69791)), Value((y_69792 + 3.2))}), listed({Value(a2_69790), Value(((y_69792 + 3.2) + h4_69793))}), listed({Value((a2_69790 + w_69791)), Value((y_69792 + 3.2))}), listed({Value((a2_69790 + w_69791)), Value(y_69792)})}), wall4_69785}; invoke(t155272, NM(245), SITE(104497), t155273, uint32_t(2)); }); });
if (!(k_69782 == 1.0)) {
(void)({ const Value t155274 = P14_69783; ({ const Value t155275[] = {listed({listed({listed({Value((a2_69790 - w_69791)), Value((y_69792 + 3.2))}), listed({Value((a2_69790 + w_69791)), Value((y_69792 + 3.2))})}), listed({listed({Value((a2_69790 - (w_69791 * 0.5))), Value(y_69792)}), listed({Value((a2_69790 - (w_69791 * 0.5))), Value(((y_69792 + 3.2) + (h4_69793 * 0.5)))})}), listed({listed({Value((a2_69790 + (w_69791 * 0.5))), Value(y_69792)}), listed({Value((a2_69790 + (w_69791 * 0.5))), Value(((y_69792 + 3.2) + (h4_69793 * 0.5)))})}), listed({listed({Value(a2_69790), Value((y_69792 + 3.2))}), listed({Value(a2_69790), Value(((y_69792 + 3.2) + h4_69793))})}), listed({listed({Value((a2_69790 - w_69791)), Value((y_69792 + 1.0))}), listed({Value((a2_69790 - (w_69791 * 0.5))), Value((y_69792 + 3.2))})}), listed({listed({Value((a2_69790 + w_69791)), Value((y_69792 + 1.0))}), listed({Value((a2_69790 + (w_69791 * 0.5))), Value((y_69792 + 3.2))})})}), beam2_69786, Value(Jmax(1.0, (0.18 * num(get(T4_69780, NM(235), SITE(104498))))))}; invoke(t155274, NM(246), SITE(104499), t155275, uint32_t(3)); }); });
}
(void)({ const Value t155276 = P14_69783; ({ const Value t155277[] = {listed({listed({listed({Value(((a2_69790 - w_69791) - 0.7)), Value((y_69792 + 2.6))}), listed({Value(a2_69790), Value(((y_69792 + 3.4) + h4_69793))}), listed({Value(((a2_69790 + w_69791) + 0.7)), Value((y_69792 + 2.6))})})}), roof4_69787, Value(Jmax(1.6, (0.5 * num(get(T4_69780, NM(235), SITE(104500))))))}; invoke(t155276, NM(246), SITE(104501), t155277, uint32_t(3)); }); });
(void)({ const Value t155278 = P14_69783; ({ const Value t155279[] = {Value((a2_69790 - 0.8)), Value((y_69792 + 0.8)), Value(1.6), Value(1.6), ({ const Value t155280[] = {K_69778, ({ const Value t155281[] = {Value(double(i32((30.0 + a2_69790)) | i32(0.0)))}; call(r_69781, undefined, t155281, uint32_t(1)); })}; call(G.pane3_2237, undefined, t155280, uint32_t(2)); })}; invoke(t155278, NM(82), SITE(104502), t155279, uint32_t(5)); }); });
return undefined;
}
// function 76738
Value w11383(const Call& c) { (void)c;     Value __70042 = c[0]; Value e_70043 = c[1]; 
return listed({Value(((-22.0) + (num(e_70043) * 4.4))), Value(2.0)});
}
// function 76954
Value w11399(const Call& c) { (void)c;   const double u_70184 = num(c.fn->held_()[0]); const double R3_70194 = num(c.fn->held_()[1]);  Value __70197 = c[0]; Value e_70198 = c[1]; 
double g_70199 = (((num(e_70198) * M_PI) / 6.0) + (u_70184 / R3_70194));
return listed({listed({Value(((-0.5) - (std::cos(g_70199) * R3_70194))), Value((R3_70194 - (std::sin(g_70199) * R3_70194)))}), listed({Value(((-0.5) + (std::cos(g_70199) * R3_70194))), Value((R3_70194 + (std::sin(g_70199) * R3_70194)))})});
}
// dry 79376
Value w11589(const Call& c) { Globals& G = *now_; (void)c;     Value d_71307 = c[0]; 
return Value(((0.2 * num(({ const Value t159324[] = {d_71307}; call(G.capeGreen_2401, undefined, t159324, uint32_t(1)); }))) - 0.04));
}
// flat4 80443
Value w11688(const Call& c) { Globals& G = *now_; (void)c;     Value X_71609 = c[0]; Value z_71610 = c[1]; Value base10_71611 = c[2]; Value k_71612 = c[3]; Value sd_71613 = c[4]; 
Value n3_71614 = ({ const Value t160144[] = {sd_71613, k_71612, X_71609, Value(((num(z_71610) * 0.42) + 230.0)), Value(((num(z_71610) * 0.15) + 70.0)), Value(((num(z_71610) * 0.05) + 22.0))}; call(G.N3_2446, undefined, t160144, uint32_t(6)); }); double low9_71615 = ({ double t160145 = (num(base10_71611) - 0.9); (t160145 + ((Jmin(num(z_71610), 900.0) * 0.0012) * num(n3_71614))); });
if (less(z_71610, Value(3000.0), 0)) {
return Value(low9_71615);
}
Value on13_71616 = ({ const Value t160146[] = {({ const Value t160147[] = {sd_71613, add(k_71612, Value(160.0)), Value((num(X_71609) / 13000.0))}; call(G.noise_225, undefined, t160147, uint32_t(3)); }), Value((-0.3)), Value(0.15)}; call(G.ease_223, undefined, t160146, uint32_t(3)); }); Value r_71617 = ({ const Value t160148[] = {sd_71613, add(k_71612, Value(100.0)), X_71609, Value(((num(z_71610) * 0.3) + 900.0))}; call(G.ridge5_2447, undefined, t160148, uint32_t(4)); });
return Value((low9_71615 + ({ double t160150 = (num(on13_71616) * (less(z_71610, Value(5000.0), 0) ? 60.0 : (less(z_71610, Value(9000.0), 0) ? 190.0 : (less(z_71610, Value(20000.0), 0) ? 520.0 : 980.0)))); (t160150 * ({ double t160149 = (0.25 + ((0.6 * num(r_71617)) * num(r_71617))); (t160149 + (0.3 * num(n3_71614))); })); })));
}
// palmetto 81446
Value w11746(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71827 = c[0]; 
Value m3_71828 = Value(array());
{ double i_71829 = 0.0;
for (; (i_71829 < 6.0); (i_71829 = (i_71829 + 1.0))) {
{
Value a2_71830 = ({ Value t160441 = ({ const Value t160439[] = {Value(0.25), Value((M_PI - 0.25)), Value((i_71829 / 5.0))}; call(G.mix3_221, undefined, t160439, uint32_t(3)); }); add(t160441, Value((0.2 * (num(({ const Value t160440[] = {s2_71827, Value(i_71829)}; call(G.hash_224, undefined, t160440, uint32_t(2)); })) - 0.5)))); }); double L3_71831 = (0.5 + (0.24 * num(({ const Value t160442[] = {s2_71827, Value(i_71829), Value(2.0)}; call(G.hash_224, undefined, t160442, uint32_t(3)); })))); double x_71832 = ((std::cos(num(a2_71830)) * L3_71831) * 0.9); double y_71833 = (std::sin(num(a2_71830)) * L3_71831); Value fan3_71834 = listed({listed({Value((x_71832 * 0.9)), Value((y_71833 * 0.9))})});
(void)({ const Value t160443 = m3_71828; ({ const Value t160444[] = {({ const Value t160445[] = {Value(0.0), Value(0.0), Value(x_71832), Value(y_71833), Value(0.012), Value(0.008)}; call(G.stick3_2249, undefined, t160445, uint32_t(6)); })}; invoke(t160443, NM(2), SITE(107538), t160444, uint32_t(1)); }); });
{ double e_71835 = 0.0;
for (; (e_71835 <= 8.0); (e_71835 = (e_71835 + 1.0))) {
{
Value b_71836 = add(a2_71830, Value(((e_71835 - 4.0) * 0.32))); double r_71837 = (truthy(double(i32(e_71835) & i32(1.0))) ? 0.32 : 0.17);
(void)({ const Value t160447 = fan3_71834; ({ const Value t160448[] = {listed({Value((x_71832 + (std::cos(num(b_71836)) * r_71837))), Value(Jmax(0.01, (y_71833 + ((std::sin(num(b_71836)) * r_71837) * 0.9))))})}; invoke(t160447, NM(2), SITE(107539), t160448, uint32_t(1)); }); });
}
} }
(void)({ const Value t160449 = m3_71828; ({ const Value t160450[] = {fan3_71834}; invoke(t160449, NM(2), SITE(107540), t160450, uint32_t(1)); }); });
}
} }
return ({ const Value t160451[] = {m3_71828}; call(G.many3_2248, undefined, t160451, uint32_t(1)); });
}
// seaoats 81467
Value w11748(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71845 = c[0]; 
Value m3_71846 = Value(array());
{ double i_71847 = 0.0;
for (; (i_71847 < 9.0); (i_71847 = (i_71847 + 1.0))) {
{
double a2_71848 = ({ double t160461 = ((-0.6) + ((1.2 * i_71847) / 8.0)); (t160461 + (0.1 * (num(({ const Value t160460[] = {s2_71845, Value(i_71847)}; call(G.hash_224, undefined, t160460, uint32_t(2)); })) - 0.5))); }); double L3_71849 = (0.5 + (0.2 * num(({ const Value t160462[] = {s2_71845, Value(i_71847), Value(2.0)}; call(G.hash_224, undefined, t160462, uint32_t(3)); })))); double x_71850 = (std::sin(a2_71848) * L3_71849); double y_71851 = (std::cos(a2_71848) * L3_71849);
(void)({ const Value t160463 = m3_71846; ({ const Value t160464[] = {listed({listed({Value(((a2_71848 * 0.08) - 0.008)), Value(0.0)}), listed({Value(((x_71850 * 0.55) - 0.006)), Value((y_71851 * 0.7))}), listed({Value((x_71850 * 1.3)), Value((y_71851 * 0.86))}), listed({Value(((x_71850 * 0.55) + 0.01)), Value((y_71851 * 0.68))}), listed({Value(((a2_71848 * 0.08) + 0.009)), Value(0.0)})})}; invoke(t160463, NM(2), SITE(107542), t160464, uint32_t(1)); }); });
if (truthy(Jmod(i_71847, 2.0))) {
{
double h4_71852 = (0.78 + (0.2 * num(({ const Value t160465[] = {s2_71845, Value(i_71847), Value(4.0)}; call(G.hash_224, undefined, t160465, uint32_t(3)); })))); double q2_71853 = (a2_71848 * 0.5);
(void)({ const Value t160466 = m3_71846; ({ const Value t160467[] = {({ const Value t160468[] = {Value((a2_71848 * 0.05)), Value(0.0), Value((q2_71853 * 0.9)), Value(h4_71852), Value(0.004)}; call(G.stick3_2249, undefined, t160468, uint32_t(5)); }), ({ const Value t160469[] = {Value(({ double t160470 = (num(s2_71845) * 3.0); (t160470 + i_71847); })), Value(((q2_71853 * 0.9) + 0.05)), Value((h4_71852 - 0.03)), Value(0.028), Value(0.075), Value(8.0), Value(0.4)}; call(G.blob2_2252, undefined, t160469, uint32_t(7)); })}; invoke(t160466, NM(2), SITE(107543), t160467, uint32_t(2)); }); });
}
}
}
} }
return ({ const Value t160471[] = {m3_71846}; call(G.many3_2248, undefined, t160471, uint32_t(1)); });
}
// boards 82810
Value w11846(const Call& c) { Globals& G = *now_; (void)c;     Value K_72546 = c[0]; Value q2_72547 = c[1]; Value T4_72548 = c[2]; 
Value P14_72549 = ({ const Value t162767[] = {K_72546, T4_72548}; call(G.small6_2477, undefined, t162767, uint32_t(2)); }); const Value t162768 = T4_72548; needObject(t162768); Value r_72550 = get(t162768, NM(126), SITE(108868));
{ double j_72551 = 0.0;
for (; (j_72551 < 7.0); (j_72551 = (j_72551 + 1.0))) {
{
double a2_72552 = ((-3.0) + (j_72551 * 0.85)); double h4_72553 = (2.0 + (0.7 * num(({ const Value t162770[] = {Value(j_72551)}; call(r_72550, undefined, t162770, uint32_t(1)); })))); double t_72554 = (0.18 * (num(({ const Value t162771[] = {Value((20.0 + j_72551))}; call(r_72550, undefined, t162771, uint32_t(1)); })) - 0.3));
(void)({ const Value t162772 = P14_72549; ({ const Value t162773[] = {listed({listed({Value((a2_72552 - 0.16)), Value(0.0)}), listed({Value(((a2_72552 - 0.34) + (t_72554 * 0.5))), Value((h4_72553 * 0.5)), Value((a2_72552 + t_72554)), Value(h4_72553)}), listed({Value(((a2_72552 + 0.34) + (t_72554 * 0.5))), Value((h4_72553 * 0.5)), Value((a2_72552 + 0.16)), Value(0.0)})}), ({ const Value t162774 = T4_72548; ({ const Value t162775[] = {({ Value t162778 = G.SHADE_2472; element(t162778, Jmod(({ double t162777 = j_72551; (t162777 + double(i32((num(({ const Value t162776[] = {Value(9.0)}; call(r_72550, undefined, t162776, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); })}; invoke(t162774, NM(161), SITE(108869), t162775, uint32_t(1)); }); })}; invoke(t162772, NM(481), SITE(108870), t162773, uint32_t(2)); }); });
(void)({ const Value t162779 = P14_72549; ({ const Value t162780[] = {listed({listed({listed({Value(a2_72552), Value(0.1)}), listed({Value((a2_72552 + t_72554)), Value((h4_72553 - 0.1))})})}), ({ const Value t162781 = K_72546; ({ const Value t162782[] = {G.WHITE15_2465, Value(0.55)}; invoke(t162781, NM(233), SITE(108871), t162782, uint32_t(2)); }); }), Value(0.8)}; invoke(t162779, NM(246), SITE(108872), t162780, uint32_t(3)); }); });
}
} }
(void)({ const Value t162783 = P14_72549; ({ const Value t162784[] = {Value((-3.6)), Value(0.5), Value(6.4), Value(0.14), ({ const Value t162785 = T4_72548; ({ const Value t162786[] = {listed({Value(164.0), Value(140.0), Value(110.0)})}; invoke(t162785, NM(161), SITE(108873), t162786, uint32_t(1)); }); })}; invoke(t162783, NM(82), SITE(108874), t162784, uint32_t(5)); }); });
if (less(get(get(K_72546, NM(171), SITE(108875)), NM(203), SITE(108876)), Value(0.5), 0)) {
(void)({ const Value t162787[] = {K_72546, add(get(q2_72547, NM(77), SITE(108877)), Value(4.2)), get(q2_72547, NM(108), SITE(108878)), get(q2_72547, NM(110), SITE(108879)), made(SHAPE(551), {TX(61)})}; call(G.swim_2483, undefined, t162787, uint32_t(5)); });
}
return undefined;
}
// rows_ 84357
Value w11953(const Call& c) { (void)c;     Value P14_73189 = c[0]; Value a2_73190 = c[1]; Value b_73191 = c[2]; Value n3_73192 = c[3]; Value y02_73193 = c[4]; Value y12_73194 = c[5]; 
return ({ const Value t164421 = global(NM(154), SITE(109973)); ({ const Value t164422[] = {made(SHAPE(11), {add(n3_73192, Value(1.0))}), Value(function(w11954, "", 2, {a2_73190, b_73191, n3_73192, y02_73193, y12_73194}, 2))}; invoke(t164421, NM(100), SITE(109974), t164422, uint32_t(2)); }); });
}
// function 84530
Value w11969(const Call& c) { (void)c;     Value __73320 = c[0]; Value e_73321 = c[1]; 
return listed({Value((9.0 + (Jmod(num(e_73321), 4.0) * 5.5))), Value(((num(e_73321) * 3.4) + 2.0))});
}
// stonefort 84634
Value w11981(const Call& c) { Globals& G = *now_; (void)c;     Value K_73387 = c[0]; Value i_73388 = c[1]; Value T4_73389 = c[2]; 
Value P14_73390 = ({ const Value t165064[] = {K_73387, T4_73389}; call(G.P04_2540, undefined, t165064, uint32_t(2)); }); const Value t165065 = T4_73389; needObject(t165065); Value mat5_73391 = get(t165065, NM(240), SITE(110328)); Value r_73392 = get(t165065, NM(126), SITE(110329)); Value st4_73393 = ({ const Value t165066[] = {listed({Value(188.0), Value(178.0), Value(156.0)})}; call(mat5_73391, undefined, t165066, uint32_t(1)); }); Value dk_73394 = ({ const Value t165067[] = {listed({Value(150.0), Value(142.0), Value(124.0)})}; call(mat5_73391, undefined, t165067, uint32_t(1)); }); Value g_73395 = ({ const Value t165068[] = {listed({Value(126.0), Value(141.0), Value(94.0)})}; call(mat5_73391, undefined, t165068, uint32_t(1)); });
(void)({ const Value t165069 = P14_73390; ({ const Value t165070[] = {listed({listed({Value((-64.0)), Value((-1.2))}), listed({Value((-58.0)), Value(1.6)}), listed({Value(58.0), Value(1.6)}), listed({Value(64.0), Value((-1.2))})}), g_73395, Value(false)}; invoke(t165069, NM(245), SITE(110330), t165070, uint32_t(3)); }); });
(void)({ const Value t165071 = P14_73390; ({ const Value t165072[] = {listed({listed({Value((-46.0)), Value(0.6)}), listed({Value((-44.0)), Value(9.6)}), listed({Value(44.0), Value(9.6)}), listed({Value(46.0), Value(0.6)})}), dk_73394}; invoke(t165071, NM(245), SITE(110331), t165072, uint32_t(2)); }); });
for (Walk t165073(listed({Value((-1.0)), Value(1.0)})); t165073.next();) { Value d_73397 = t165073.now();
{
(void)({ const Value t165074 = P14_73390; ({ const Value t165075[] = {listed({listed({Value((num(d_73397) * 24.0)), Value(0.4)}), listed({Value((num(d_73397) * 27.0)), Value(10.0)}), listed({Value((num(d_73397) * 50.0)), Value(10.0)}), listed({Value((num(d_73397) * 55.0)), Value(0.4)})}), st4_73393}; invoke(t165074, NM(245), SITE(110332), t165075, uint32_t(2)); }); });
(void)({ const Value t165076 = P14_73390; ({ const Value t165077[] = {listed({listed({Value((num(d_73397) * 50.0)), Value(10.0)}), listed({Value((num(d_73397) * 55.0)), Value(0.4)}), listed({Value((num(d_73397) * 58.0)), Value(0.4)}), listed({Value((num(d_73397) * 53.0)), Value(10.0)})}), dk_73394}; invoke(t165076, NM(245), SITE(110333), t165077, uint32_t(2)); }); });
(void)({ const Value t165078 = P14_73390; ({ const Value t165079[] = {Value((less(d_73397, Value(0.0), 1) ? 27.0 : (-50.0))), Value(9.8), Value(23.0), Value(0.5), dk_73394}; invoke(t165078, NM(82), SITE(110334), t165079, uint32_t(5)); }); });
(void)({ const Value t165080 = P14_73390; ({ const Value t165081[] = {({ const Value t165082[] = {P14_73390, Value((num(d_73397) * 29.0)), Value((num(d_73397) * 48.0)), Value(5.0), Value(9.9), Value(11.0)}; call(G.rows__2580, undefined, t165082, uint32_t(6)); }), st4_73393, Value(Jmax(1.6, (1.8 * num(get(P14_73390, NM(235), SITE(110335))))))}; invoke(t165080, NM(246), SITE(110336), t165081, uint32_t(3)); }); });
double x_73398 = (num(d_73397) * 50.6);
(void)({ const Value t165083 = P14_73390; ({ const Value t165084[] = {Value((x_73398 - 1.5)), Value(9.4), Value(3.0), Value(3.6), st4_73393}; invoke(t165083, NM(82), SITE(110337), t165084, uint32_t(5)); }); });
(void)({ const Value t165085 = P14_73390; ({ const Value t165086[] = {Value((x_73398 - 0.3)), Value(11.0), Value(0.6), Value(0.9), ({ const Value t165087[] = {listed({Value(62.0), Value(58.0), Value(54.0)})}; call(mat5_73391, undefined, t165087, uint32_t(1)); }), Value(false)}; invoke(t165085, NM(82), SITE(110338), t165086, uint32_t(6)); }); });
(void)({ const Value t165088 = P14_73390; ({ const Value t165089[] = {listed({listed({Value((x_73398 - 1.8)), Value(13.0)}), listed({Value((x_73398 - 1.4)), Value(15.0), Value(x_73398), Value(15.2)}), listed({Value((x_73398 + 1.4)), Value(15.0), Value((x_73398 + 1.8)), Value(13.0)})}), st4_73393}; invoke(t165088, NM(481), SITE(110339), t165089, uint32_t(2)); }); });
(void)({ const Value t165090 = P14_73390; ({ const Value t165091[] = {Value(x_73398), Value(15.5), Value(0.35), st4_73393}; invoke(t165090, NM(231), SITE(110340), t165091, uint32_t(4)); }); });
}
}
(void)({ const Value t165092 = P14_73390; ({ const Value t165093[] = {({ const Value t165094[] = {P14_73390, Value((-21.0)), Value(21.0), Value(8.0), Value(9.6), Value(10.9)}; call(G.rows__2580, undefined, t165094, uint32_t(6)); }), dk_73394, Value(Jmax(1.6, (1.8 * num(get(P14_73390, NM(235), SITE(110341))))))}; invoke(t165092, NM(246), SITE(110342), t165093, uint32_t(3)); }); });
if (less(get(P14_73390, NM(235), SITE(110343)), Value(1.0), 1)) {
{ double e_73399 = 0.0;
for (; (e_73399 < 22.0); (e_73399 = (e_73399 + 1.0))) {
{
double x_73400 = ((num(({ const Value t165096[] = {Value(e_73399)}; call(r_73392, undefined, t165096, uint32_t(1)); })) - 0.5) * 96.0);
(void)({ const Value t165097 = P14_73390; ({ const Value t165098[] = {listed({listed({listed({Value(x_73400), Value((1.0 + (7.0 * num(({ const Value t165099[] = {Value((e_73399 + 30.0))}; call(r_73392, undefined, t165099, uint32_t(1)); })))))}), listed({Value((x_73400 + 2.4)), Value((1.0 + (7.0 * num(({ const Value t165100[] = {Value((e_73399 + 30.0))}; call(r_73392, undefined, t165100, uint32_t(1)); })))))})})}), ({ const Value t165101[] = {K_73387, Value(0.12)}; call(G.dark2_2542, undefined, t165101, uint32_t(2)); }), Value(0.9)}; invoke(t165097, NM(246), SITE(110344), t165098, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t165102 = P14_73390; ({ const Value t165103[] = {Value((-3.0)), Value(0.4), Value(6.0), Value(5.4), ({ const Value t165104[] = {listed({Value(96.0), Value(84.0), Value(72.0)})}; call(mat5_73391, undefined, t165104, uint32_t(1)); })}; invoke(t165102, NM(82), SITE(110345), t165103, uint32_t(5)); }); });
(void)({ const Value t165105 = P14_73390; ({ const Value t165106[] = {listed({listed({Value((-3.6)), Value(5.8)}), listed({Value(0.0), Value(7.8)}), listed({Value(3.6), Value(5.8)})}), st4_73393}; invoke(t165105, NM(245), SITE(110346), t165106, uint32_t(2)); }); });
(void)({ const Value t165107 = P14_73390; ({ const Value t165108[] = {Value((-5.0)), Value(0.2), Value(10.0), Value(0.5), ({ const Value t165109[] = {listed({Value(140.0), Value(112.0), Value(84.0)})}; call(mat5_73391, undefined, t165109, uint32_t(1)); })}; invoke(t165107, NM(82), SITE(110347), t165108, uint32_t(5)); }); });
(void)({ const Value t165110 = P14_73390; ({ const Value t165111[] = {listed({listed({listed({Value(12.0), Value(9.6)}), listed({Value(12.0), Value(21.0)})})}), ({ const Value t165112[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_73391, undefined, t165112, uint32_t(1)); }), Value(1.5)}; invoke(t165110, NM(246), SITE(110348), t165111, uint32_t(3)); }); });
double s2_73396 = (0.3 * std::sin((num(get(K_73387, NM(123), SITE(110349))) * 2.2)));
(void)({ const Value t165113 = P14_73390; ({ const Value t165114[] = {listed({listed({Value(12.0), Value(20.8)}), listed({Value(15.0), Value((20.8 + s2_73396))}), listed({Value(18.0), Value((20.8 - (s2_73396 * 0.4)))}), listed({Value(18.0), Value((17.0 - (s2_73396 * 0.4)))}), listed({Value(15.0), Value((17.0 + s2_73396))}), listed({Value(12.0), Value(17.0)})}), ({ const Value t165115[] = {listed({Value(242.0), Value(238.0), Value(226.0)})}; call(mat5_73391, undefined, t165115, uint32_t(1)); })}; invoke(t165113, NM(245), SITE(110350), t165114, uint32_t(2)); }); });
(void)({ const Value t165116 = P14_73390; ({ const Value t165117[] = {listed({listed({listed({Value(12.3), Value(20.5)}), listed({Value(17.7), Value(17.2)})}), listed({listed({Value(12.3), Value(17.3)}), listed({Value(17.7), Value(20.5)})})}), ({ const Value t165118[] = {listed({Value(184.0), Value(60.0), Value(52.0)})}; call(mat5_73391, undefined, t165118, uint32_t(1)); }), Value(Jmax(1.0, (0.5 * num(get(P14_73390, NM(235), SITE(110351))))))}; invoke(t165116, NM(246), SITE(110352), t165117, uint32_t(3)); }); });
for (Walk t165119(listed({Value((-34.0)), Value((-30.0)), Value(33.0)})); t165119.next();) { Value x_73401 = t165119.now();
(void)({ const Value t165120 = P14_73390; ({ const Value t165121[] = {listed({listed({listed({x_73401, Value(10.6)}), listed({add(x_73401, Value(2.6)), Value(11.2)})})}), ({ const Value t165122[] = {listed({Value(74.0), Value(80.0), Value(78.0)})}; call(mat5_73391, undefined, t165122, uint32_t(1)); }), Value(Jmax(1.6, (0.6 * num(get(P14_73390, NM(235), SITE(110353))))))}; invoke(t165120, NM(246), SITE(110354), t165121, uint32_t(3)); }); });
}
(void)({ const Value t165123[] = {K_73387, P14_73390, listed({listed({Value((-3.4)), Value(4.6)}), listed({Value(3.4), Value(4.6)})}), G.WARM16_2533, Value(1.0), Value(3.0)}; call(G.lampRow_2289, undefined, t165123, uint32_t(6)); });
if (less(get(get(K_73387, NM(171), SITE(110355)), NM(203), SITE(110356)), Value(0.01), 1)) {
for (Walk t165124(listed({Value((-38.0)), Value(0.0), Value(38.0)})); t165124.next();) { Value x_73402 = t165124.now();
(void)({ const Value t165125[] = {K_73387, ({ const Value t165126 = P14_73390; ({ const Value t165127[] = {x_73402}; invoke(t165126, NM(83), SITE(110357), t165127, uint32_t(1)); }); }), ({ const Value t165128 = P14_73390; ({ const Value t165129[] = {Value(4.0)}; invoke(t165128, NM(241), SITE(110358), t165129, uint32_t(1)); }); }), Value((16.0 * num(get(P14_73390, NM(235), SITE(110359))))), listed({Value(255.0), Value(190.0), Value(120.0)}), Value((0.26 * num(get(get(K_73387, NM(171), SITE(110360)), NM(203), SITE(110361)))))}; call(G.glow2_2239, undefined, t165125, uint32_t(6)); });
}
}
if (truthy(({ const Value t165130[] = {K_73387}; call(G.day13_2545, undefined, t165130, uint32_t(1)); }))) {
{ double e_73403 = 0.0;
for (; (e_73403 < 5.0); (e_73403 = (e_73403 + 1.0))) {
(void)({ const Value t165132 = K_73387; ({ const Value t165133[] = {Value(({ double t165136 = (num(get(i_73388, NM(77), SITE(110362))) - 14.0); (t165136 + ({ double t165135 = (e_73403 * 6.0); (t165135 * num(({ const Value t165134[] = {Value((70.0 + e_73403))}; call(r_73392, undefined, t165134, uint32_t(1)); }))); })); })), Value(({ double t165137 = (num(get(i_73388, NM(108), SITE(110363))) - 3.0); (t165137 - e_73403); })), ({ Obj* t165138 = object(3); copyInto(t165138, ({ const Value t165139 = K_73387; ({ const Value t165140[] = {({ Value t165141 = get(i_73388, NM(106), SITE(110364)); add(t165141, Value(e_73403)); })}; invoke(t165139, NM(353), SITE(110365), t165140, uint32_t(1)); }); })); t165138->put(NM(114), Value((less(({ const Value t165142[] = {Value((80.0 + e_73403))}; call(r_73392, undefined, t165142, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t165138->put(NM(57), ((e_73403 == 2.0) ? TX(624) : ({ 0.0; undefined; }))); Value{t165138}; })}; invoke(t165132, NM(125), SITE(110366), t165133, uint32_t(3)); }); });
} }
}
return undefined;
}
// firetower 85023
Value w12009(const Call& c) { Globals& G = *now_; (void)c;     Value K_73648 = c[0]; Value i_73649 = c[1]; Value T4_73650 = c[2]; 
Value P14_73651 = ({ const Value t165949[] = {K_73648, T4_73650}; call(G.P04_2540, undefined, t165949, uint32_t(2)); }); const Value t165950 = T4_73650; needObject(t165950); Value mat5_73652 = get(t165950, NM(240), SITE(110786)); Value st4_73653 = ({ const Value t165951[] = {listed({Value(172.0), Value(176.0), Value(174.0)})}; call(mat5_73652, undefined, t165951, uint32_t(1)); }); double H6_73654 = 30.0;
(void)({ const Value t165952 = P14_73651; ({ const Value t165953[] = {({ Arr* t165954 = array(5); t165954->push(listed({listed({Value((-num(f12010(0.0, H6_73654)))), Value(0.0)}), listed({Value((-num(f12010(H6_73654, H6_73654)))), Value(H6_73654)})})); t165954->push(listed({listed({f12010(0.0, H6_73654), Value(0.0)}), listed({f12010(H6_73654, H6_73654), Value(H6_73654)})})); spread(t165954, ({ const Value t165955 = global(NM(154), SITE(110787)); ({ const Value t165956[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w12011, "", 2, {Value(H6_73654)}, 2))}; invoke(t165955, NM(100), SITE(110788), t165956, uint32_t(2)); }); })); spread(t165954, ({ const Value t165957 = global(NM(154), SITE(110789)); ({ const Value t165958[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w12012, "", 2, {Value(H6_73654)}, 2))}; invoke(t165957, NM(100), SITE(110790), t165958, uint32_t(2)); }); })); spread(t165954, ({ const Value t165959 = global(NM(154), SITE(110791)); ({ const Value t165960[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w12013, "", 2, {Value(H6_73654)}, 2))}; invoke(t165959, NM(100), SITE(110792), t165960, uint32_t(2)); }); })); Value{t165954}; }), st4_73653, Value(1.2)}; invoke(t165952, NM(246), SITE(110793), t165953, uint32_t(3)); }); });
(void)({ const Value t165961 = P14_73651; ({ const Value t165962[] = {listed({({ const Value t165963 = global(NM(154), SITE(110794)); ({ const Value t165964[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w12014, "", 2, {}, 2))}; invoke(t165963, NM(100), SITE(110795), t165964, uint32_t(2)); }); })}), ({ const Value t165965[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_73652, undefined, t165965, uint32_t(1)); }), Value(1.3)}; invoke(t165961, NM(246), SITE(110796), t165962, uint32_t(3)); }); });
(void)({ const Value t165966 = P14_73651; ({ const Value t165967[] = {Value((-2.4)), Value(H6_73654), Value(4.8), Value(0.3), st4_73653}; invoke(t165966, NM(82), SITE(110797), t165967, uint32_t(5)); }); });
(void)({ const Value t165968 = P14_73651; ({ const Value t165969[] = {Value((-2.1)), Value((H6_73654 + 0.3)), Value(4.2), Value(2.6), ({ const Value t165970[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_73652, undefined, t165970, uint32_t(1)); })}; invoke(t165968, NM(82), SITE(110798), t165969, uint32_t(5)); }); });
(void)({ const Value t165971 = P14_73651; ({ const Value t165972[] = {Value((-1.8)), Value((H6_73654 + 1.2)), Value(3.6), Value(1.1), ({ const Value t165973[] = {K_73648, Value(0.3)}; call(G.pane3_2237, undefined, t165973, uint32_t(2)); })}; invoke(t165971, NM(82), SITE(110799), t165972, uint32_t(5)); }); });
(void)({ const Value t165974 = P14_73651; ({ const Value t165975[] = {listed({listed({Value((-2.8)), Value((H6_73654 + 2.8))}), listed({Value(0.0), Value((H6_73654 + 4.8))}), listed({Value(2.8), Value((H6_73654 + 2.8))})}), ({ const Value t165976[] = {listed({Value(152.0), Value(84.0), Value(68.0)})}; call(mat5_73652, undefined, t165976, uint32_t(1)); })}; invoke(t165974, NM(245), SITE(110800), t165975, uint32_t(2)); }); });
(void)({ const Value t165977[] = {K_73648, P14_73651, listed({listed({Value(0.0), Value((H6_73654 + 5.0))})}), G.RED13_2535}; call(G.lampRow_2289, undefined, t165977, uint32_t(4)); });
return undefined;
}
// morningriders 85749
Value w12092(const Call& c) { Globals& G = *now_; (void)c;     Value K_74188 = c[0]; Value q2_74189 = c[1]; Value T4_74190 = c[2]; 
double dir_74191 = (less(({ const Value t167686 = T4_74190; ({ const Value t167687[] = {Value(1.0)}; invoke(t167686, NM(126), SITE(111722), t167687, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_74192 = (2.0 + double(i32((num(({ const Value t167688 = T4_74190; ({ const Value t167689[] = {Value(2.0)}; invoke(t167688, NM(126), SITE(111723), t167689, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); const Value t167691 = listOf(({ const Value t167690[] = {K_74188, T4_74190, Value(2.6), Value(36.0)}; call(G.pace3_2583, undefined, t167690, uint32_t(4)); })); Value u_74193 = element(t167691, 0.0); Value a2_74194 = element(t167691, 1.0);
(void)({ const Value t167692[] = {K_74188, a2_74194, Value(function(w12093, "", 0, {Value(n3_74192), K_74188, q2_74189, Value(dir_74191), u_74193, T4_74190}, 2))}; call(G.faded2_2584, undefined, t167692, uint32_t(3)); });
return undefined;
}
// function 85994
Value w12114(const Call& c) { Globals& G = *now_; (void)c;   const Value K_74293 = c.fn->held_()[0];  Value i_74295 = c[0]; Value X_74296 = c[1]; Value m3_74297 = c[2]; 
double b_74298 = std::floor(({ Value t167923 = add(X_74296, Value(18.0)); (num(t167923) / G.BLOCK_2595); })); Value kind3_74299 = ({ const Value t167924[] = {get(get(K_74293, NM(119), SITE(111859)), NM(106), SITE(111860)), Value(b_74298)}; call(G.kindOf4_2597, undefined, t167924, uint32_t(2)); });
if (((((!truthy(({ const Value t167925[] = {K_74293, add(X_74296, Value(18.0))}; call(G.isCity_2599, undefined, t167925, uint32_t(2)); })) || !truthy(({ const Value t167926[] = {K_74293, add(X_74296, Value(18.0)), Value(130.0)}; call(G.inTown_2598, undefined, t167926, uint32_t(3)); }))) || equal(kind3_74299, TX(8369))) || ({ Value t167927 = f12115(1.0, K_74293, i_74295); less(t167927, Value((equal(kind3_74299, TX(94)) ? 0.94 : 0.72)), 1); })) || !truthy(({ const Value t167928[] = {K_74293, add(X_74296, Value(18.0)), Value(10.0)}; call(G.free_2601, undefined, t167928, uint32_t(3)); })))) {
return undefined;
}
double w_74301 = (17.0 + (10.0 * num(f12115(2.0, K_74293, i_74295))));
(void)({ const double t167929 = 0.9; set(get(K_74293, NM(128), SITE(111861)), NM(162), Value(t167929), SITE(111862)); t167929; });
(void)({ Value t167942 = ({ const Value t167930[] = {K_74293, ({ const Value t167931 = K_74293; ({ const Value t167932[] = {add(X_74296, Value((4.0 * num(f12115(3.0, K_74293, i_74295))))), Value(88.0)}; invoke(t167931, NM(296), SITE(111863), t167932, uint32_t(2)); }); }), add(({ const Value t167933 = K_74293; ({ const Value t167934[] = {({ const Value t167935 = get(K_74293, NM(78), SITE(111864)); ({ const Value t167936[] = {add(X_74296, Value(18.0)), Value(88.0)}; invoke(t167935, NM(53), SITE(111865), t167936, uint32_t(2)); }); }), Value(88.0)}; invoke(t167933, NM(297), SITE(111866), t167934, uint32_t(2)); }); }), Value(1.0)), m3_74297, ({ const Value t167937 = K_74293; ({ const Value t167938[] = {({ const Value t167939 = K_74293; ({ const Value t167940[] = {get(K_74293, NM(48), SITE(111867)), get(get(K_74293, NM(171), SITE(111868)), NM(274), SITE(111869)), Value(0.12)}; invoke(t167939, NM(234), SITE(111870), t167940, uint32_t(3)); }); }), Value(0.6)}; invoke(t167937, NM(233), SITE(111871), t167938, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t167930, uint32_t(5)); }); double t167943 = double(i32(num(i_74295)) & i32(4095.0)); f2986(K_74293, t167942, t167943, w_74301, (8.0 + double(i32(({ double t167941 = Jpow(num(f12115(4.0, K_74293, i_74295)), 1.3); (t167941 * (equal(kind3_74299, TX(94)) ? 33.0 : 24.0)); })) | i32(0.0)))); });
return undefined;
}
// night6 86203
Value w12138(const Call& c) { (void)c;     Value e_74381 = c[0]; 
return Value(less(get(e_74381, NM(203), SITE(112013)), Value(0.7), 1));
}
// function 86740
Value w12179(const Call& c) { Globals& G = *now_; (void)c;     Value e_74457 = c[0]; 
return ({ const Value t168237 = ({ const Value t168236[] = {e_74457}; call(G.night6_2616, undefined, t168236, uint32_t(1)); }); !truthy(t168237) ? t168237 : Value(less(get(get(e_74457, NM(120), SITE(112056)), NM(103), SITE(112057)), Value(0.05), 0)); });
}
// function 87082
Value w12198(const Call& c) { Globals& G = *now_; (void)c;     Value K_74489 = c[0]; Value n3_74490 = c[1]; Value z_74491 = c[2]; Value l_74492 = restArgs(c, 3); 
(void)({ const Value t168271 = G.more6_2587; ({ Arr* t168272 = array(4); t168272->push(K_74489); t168272->push(n3_74490); t168272->push(z_74491); spread(t168272, l_74492); const Value t168272r = invoke(t168271, NM(479), SITE(112098), t168272->a, uint32_t(t168272->n)); keep(t168272); t168272r; }); });
if (truthy(({ const Value t168275 = get(({ Value t168273 = get(K_74489, NM(372), SITE(112099)); element(t168273, get(K_74489, NM(373), SITE(112100))); }), NM(3033), SITE(112101)); truthy(t168275) ? t168275 : get(({ Value t168274 = get(K_74489, NM(372), SITE(112102)); element(t168274, get(K_74489, NM(375), SITE(112103))); }), NM(3033), SITE(112104)); }))) {
(void)({ const Value t168276[] = {K_74489, z_74491}; call(G.back2_2603, undefined, t168276, uint32_t(2)); });
}
return undefined;
}
// function 87190
Value w12215(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_74533 = c.fn->held_()[0];  Value __74534 = c[0]; Value i_74535 = c[1]; 
return ({ const Value t168334[] = {q2_74533, i_74535}; call(G.rest_2647, undefined, t168334, uint32_t(2)); });
}
// function 88036
Value w12297(const Call& c) { Globals& G = *now_; (void)c;   const Value w_74970 = c.fn->held_()[0];  Value k_74972 = c[0]; Value i_74973 = c[1]; 
return listed({({ const Value t169111[] = {get(w_74970, NM(106), SITE(112570)), Value(7900.0), i_74973}; call(G.hash_224, undefined, t169111, uint32_t(3)); }), k_74972});
}
// p 91415
Value f12506(Value z_75753, Value h4_75754, Value d_75755, Value K_75749, Value X_75750, Value G16_75751) { if (missing(d_75755)) d_75755 = Value(0.0); 
return listed({({ const Value t170862 = K_75749; ({ const Value t170863[] = {add(X_75750, d_75755), z_75753}; invoke(t170862, NM(296), SITE(113567), t170863, uint32_t(2)); }); }), ({ const Value t170864 = K_75749; ({ const Value t170865[] = {add(G16_75751, h4_75754), z_75753}; invoke(t170864, NM(297), SITE(113568), t170865, uint32_t(2)); }); })});
}
Value w12506(const Call& c) { (void)c; const Value K_75749 = c.fn->held_()[0]; const Value X_75750 = c.fn->held_()[1]; const Value G16_75751 = c.fn->held_()[2]; return Value(f12506(c[0], c[1], c[2], K_75749, X_75750, G16_75751)); }
// open 92383
Value w12565(const Call& c) { Globals& G = *now_; (void)c;     Value K_76127 = c[0]; Value i_76128 = c[1]; Value B12_76129 = c[2]; Value T4_76130 = c[3]; Value P14_76131 = c[4]; Value mat5_76132 = c[5]; Value F6_76133 = c[6]; 
const Value t172043 = K_76127; needObject(t172043); Value c2_76134 = get(t172043, NM(128), SITE(114249)); Value L3_76135 = get(t172043, NM(171), SITE(114250)); Value H6_76136 = Value(function(w12566, "H6", 1, {}, 2));
for (Walk t172044(listed({Value((-9.0)), Value(9.0)})); t172044.next();) { Value a2_76138 = t172044.now();
{
(void)({ const Value t172045 = P14_76131; ({ const Value t172046[] = {Value((num(a2_76138) - 0.28)), Value(0.0), Value(0.56), Value((5.0 + ((0.7 * num(a2_76138)) / 14.0))), ({ const Value t172047[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_76132, undefined, t172047, uint32_t(1)); })}; invoke(t172045, NM(82), SITE(114251), t172046, uint32_t(5)); }); });
(void)({ const Value t172048 = P14_76131; ({ const Value t172049[] = {listed({listed({listed({a2_76138, Value(3.7)}), listed({Value((num(a2_76138) - 3.0)), Value(f12566(Value(((num(a2_76138) - 3.0) / 14.0))))})}), listed({listed({a2_76138, Value(3.7)}), listed({add(a2_76138, Value(3.0)), Value(f12566(Value((num(add(a2_76138, Value(3.0))) / 14.0))))})})}), null, Value(1.4)}; invoke(t172048, NM(246), SITE(114252), t172049, uint32_t(3)); }); });
}
}
(void)({ const Value t172050 = c2_76134; invoke(t172050, NM(159), SITE(114253), nullptr, uint32_t(0)); });
(void)({ const Value t172051 = c2_76134; ({ const Value t172052[] = {({ const Value t172053 = B12_76129; ({ const Value t172054[] = {Value((-14.0))}; invoke(t172053, NM(83), SITE(114254), t172054, uint32_t(1)); }); }), ({ const Value t172055 = B12_76129; ({ const Value t172056[] = {Value(f12566(Value((-1.0))))}; invoke(t172055, NM(241), SITE(114255), t172056, uint32_t(1)); }); })}; invoke(t172051, NM(166), SITE(114256), t172052, uint32_t(2)); }); });
(void)({ const Value t172057 = c2_76134; ({ const Value t172058[] = {({ const Value t172059 = B12_76129; ({ const Value t172060[] = {Value(14.0)}; invoke(t172059, NM(83), SITE(114257), t172060, uint32_t(1)); }); }), ({ const Value t172061 = B12_76129; ({ const Value t172062[] = {Value(f12566(Value(1.0)))}; invoke(t172061, NM(241), SITE(114258), t172062, uint32_t(1)); }); })}; invoke(t172057, NM(165), SITE(114259), t172058, uint32_t(2)); }); });
(void)({ const Value t172063 = c2_76134; ({ const Value t172064[] = {({ const Value t172065 = F6_76133; ({ const Value t172066[] = {Value(14.0)}; invoke(t172065, NM(83), SITE(114260), t172066, uint32_t(1)); }); }), ({ const Value t172067 = F6_76133; ({ const Value t172068[] = {Value(f12566(Value(1.0)))}; invoke(t172067, NM(241), SITE(114261), t172068, uint32_t(1)); }); })}; invoke(t172063, NM(165), SITE(114262), t172064, uint32_t(2)); }); });
(void)({ const Value t172069 = c2_76134; ({ const Value t172070[] = {({ const Value t172071 = F6_76133; ({ const Value t172072[] = {Value((-14.0))}; invoke(t172071, NM(83), SITE(114263), t172072, uint32_t(1)); }); }), ({ const Value t172073 = F6_76133; ({ const Value t172074[] = {Value(f12566(Value((-1.0))))}; invoke(t172073, NM(241), SITE(114264), t172074, uint32_t(1)); }); })}; invoke(t172069, NM(165), SITE(114265), t172070, uint32_t(2)); }); });
(void)({ const Value t172075 = c2_76134; invoke(t172075, NM(164), SITE(114266), nullptr, uint32_t(0)); });
(void)({ const Value t172082 = ({ const Value t172076 = K_76127; ({ const Value t172077[] = {({ const Value t172078 = K_76127; ({ const Value t172079[] = {({ const Value t172080 = T4_76130; ({ const Value t172081[] = {listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t172080, NM(630), SITE(114267), t172081, uint32_t(1)); }); }), listed({Value(226.0), Value(238.0), Value(250.0)}), Value((0.55 * num(get(L3_76135, NM(203), SITE(114268)))))}; invoke(t172078, NM(234), SITE(114269), t172079, uint32_t(3)); }); })}; invoke(t172076, NM(233), SITE(114270), t172077, uint32_t(1)); }); }); set(c2_76134, NM(25), t172082, SITE(114271)); t172082; });
(void)({ const Value t172083 = c2_76134; invoke(t172083, NM(161), SITE(114272), nullptr, uint32_t(0)); });
(void)({ const Value t172084 = P14_76131; ({ const Value t172085[] = {listed({listed({Value((-14.4)), Value((f12566(Value((-1.0))) - 0.1))}), listed({Value(14.4), Value((f12566(Value(1.0)) - 0.1))}), listed({Value(14.4), Value((f12566(Value(1.0)) + 0.62))}), listed({Value((-14.4)), Value((f12566(Value((-1.0))) + 0.62))})}), ({ const Value t172086[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(mat5_76132, undefined, t172086, uint32_t(1)); })}; invoke(t172084, NM(245), SITE(114273), t172085, uint32_t(2)); }); });
(void)({ const Value t172087 = P14_76131; ({ const Value t172088[] = {listed({listed({Value((-14.4)), Value((f12566(Value((-1.0))) + 0.18))}), listed({Value(14.4), Value((f12566(Value(1.0)) + 0.18))}), listed({Value(14.4), Value((f12566(Value(1.0)) + 0.38))}), listed({Value((-14.4)), Value((f12566(Value((-1.0))) + 0.38))})}), ({ const Value t172089[] = {get(T4_76130, NM(865), SITE(114274))}; call(mat5_76132, undefined, t172089, uint32_t(1)); })}; invoke(t172087, NM(245), SITE(114275), t172088, uint32_t(2)); }); });
{ double e_76139 = (-7.0);
for (; (e_76139 < 7.0); (e_76139 = (e_76139 + 1.0))) {
(void)({ const Value t172091 = P14_76131; ({ const Value t172092[] = {listed({listed({Value(((e_76139 * 2.0) + 0.1)), Value((f12566(Value((e_76139 / 7.0))) + 0.66))}), listed({Value(((e_76139 * 2.0) + 1.9)), Value((f12566(Value(((e_76139 + 1.0) / 7.0))) + 0.66))}), listed({Value(((e_76139 * 2.0) + 2.2)), Value((f12566(Value(((e_76139 + 1.0) / 7.0))) + 1.15))}), listed({Value(((e_76139 * 2.0) + 0.4)), Value((f12566(Value((e_76139 / 7.0))) + 1.15))})}), ({ const Value t172093[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(mat5_76132, undefined, t172093, uint32_t(1)); })}; invoke(t172091, NM(245), SITE(114276), t172092, uint32_t(2)); }); });
} }
(void)({ const Value t172094[] = {K_76127, B12_76129, H6_76136, Value(14.0)}; call(G.lampsUnder_2871, undefined, t172094, uint32_t(4)); });
return undefined;
}
// bigflag 93403
Value w12640(const Call& c) { Globals& G = *now_; (void)c;     Value K_76566 = c[0]; Value q2_76567 = c[1]; Value T4_76568 = c[2]; 
Value P14_76569 = ({ const Value t173118[] = {K_76566, T4_76568}; call(G.small8_2898, undefined, t173118, uint32_t(2)); }); Value c2_76570 = ({ Value t173119 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(84.0), Value(128.0), Value(156.0)}), listed({Value(208.0), Value(164.0), Value(82.0)})}); element(t173119, Jmod(num(get(q2_76567, NM(110), SITE(114905))), 3.0)); });
(void)({ const Value t173120 = P14_76569; ({ const Value t173121[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.1)})}), listed({listed({Value(0.0), Value(3.0)}), listed({Value(2.0), Value(3.0)})})}), null, Value(1.2)}; invoke(t173120, NM(246), SITE(114906), t173121, uint32_t(3)); }); });
(void)({ const Value t173122 = P14_76569; ({ const Value t173123[] = {listed({listed({Value(0.0), Value(3.0)}), listed({Value(0.5), Value(2.9), Value(1.0), Value(3.0)}), listed({Value(1.5), Value(3.06), Value(2.0), Value(3.0)}), listed({Value(1.95), Value(1.9)}), listed({Value(1.4), Value(1.75), Value(1.0), Value(1.86)}), listed({Value(0.5), Value(1.96), Value(0.0), Value(1.84)})}), ({ const Value t173125 = ({ const Value t173124 = get(T4_76568, NM(161), SITE(114907)); truthy(t173124) ? t173124 : Value(function(w12641, "", 1, {K_76566}, 2)); }); ({ const Value t173126[] = {c2_76570}; call(t173125, undefined, t173126, uint32_t(1)); }); })}; invoke(t173122, NM(481), SITE(114908), t173123, uint32_t(2)); }); });
(void)({ const Value t173127 = P14_76569; ({ const Value t173128[] = {Value(1.0), Value(2.42), Value(0.3), ({ const Value t173129 = K_76566; ({ const Value t173130[] = {G.WHITE22_2887, Value(0.9)}; invoke(t173129, NM(233), SITE(114909), t173130, uint32_t(2)); }); }), Value(false)}; invoke(t173127, NM(231), SITE(114910), t173128, uint32_t(5)); }); });
return undefined;
}
// hourOf 93924
Value w12676(const Call& c) { (void)c;     Value K_76732 = c[0]; 
return Value(Jmod((Jmod(num(get(get(K_76732, NM(121), SITE(115139)), NM(122), SITE(115140))), 24.0) + 24.0), 24.0));
}
// cicada 93958
Value w12698(const Call& c) { (void)c;     Value d_76772 = c[0]; 
return Value((less(d_76772, Value(194.0), 1) && less(d_76772, Value(250.0), 0)));
}
// nightTex 94907
Value w12781(const Call& c) { Globals& G = *now_; (void)c;     Value K_77286 = c[0]; Value px3_77287 = c[1]; Value a2_77288 = c[2]; Value b_77289 = c[3]; Value d_77290 = c[4]; 
double key7_77291 = ({ Value t174457 = add(Value(({ double t174456 = ({ double t174455 = (num(px3_77287) * 1000.0); (t174455 + (num(a2_77288) * 100.0)); }); (t174456 + (num(b_77289) * 10.0)); })), d_77290); (num(t174457) * (equal(get(get(K_77286, NM(128), SITE(115584)), NM(312), SITE(115585)), Value(true)) ? (-1.0) : 1.0)); });
Value t_77292 = ({ const Value t174458 = G.NIGHT2_3029; ({ const Value t174459[] = {Value(key7_77291)}; invoke(t174458, NM(176), SITE(115586), t174459, uint32_t(1)); }); });
if (({ Value t174460 = t_77292; !equal(t174460, ({ 0.0; undefined; })); })) {
return t_77292;
}
Value o_77293 = ({ const Value t174461[] = {Value((16.0 * num(px3_77287))), Value((32.0 * num(px3_77287)))}; call(G.can3_3026, undefined, t174461, uint32_t(2)); }); Value g_77294 = ({ Value t174463; t174463 = ({ const Value t174464 = o_77293; if (t174464.none()) goto L174462; const Value t174465 = get(t174464, NM(41), SITE(115587)); if (t174465.none()) goto L174462; ({ const Value t174466[] = {TX(19)}; call(t174465, t174464, t174466, uint32_t(1)); }); }); L174462: t174463; });
if ((!truthy(g_77294) || !truthy(get(get(K_77286, NM(128), SITE(115588)), NM(2950), SITE(115589))))) {
return null;
}

{ double e_77299 = 0.0;
for (; (e_77299 < 32.0); (e_77299 = (e_77299 + 1.0))) {
{ double k_77300 = 0.0;
for (; (k_77300 < 16.0); (k_77300 = (k_77300 + 1.0))) {
{
Value v_77301 = ({ double t174469 = e_77299; f12782(t174469, k_77300, 1.0); }); Value al_77302 = (less(v_77301, Value(0.3), 0) ? a2_77288 : (less(v_77301, Value(0.62), 0) ? b_77289 : (less(v_77301, Value(0.74), 0) ? d_77290 : Value(0.0)))); Value u_77303 = ({ double t174470 = e_77299; f12782(t174470, k_77300, 3.0); }); Value col_77304 = (less(v_77301, Value(0.62), 3) ? listed({Value(255.0), Value((170.0 + (60.0 * num(u_77303)))), Value(110.0)}) : (less(u_77303, Value(0.55), 0) ? listed({Value(255.0), Value(214.0), Value(150.0)}) : (less(u_77303, Value(0.85), 0) ? listed({Value(236.0), Value(242.0), Value(255.0)}) : listed({Value(255.0), Value(236.0), Value(200.0)})))); bool row7_77305 = ((less(v_77301, Value(0.3), 3) && less(v_77301, Value(0.62), 0)) && less(f12782(e_77299, 0.0, 9.0), Value(0.16), 0));
(void)({ const Value t174474 = (truthy(al_77302) ? glue({TX(85), ({ const Value t174471 = col_77304; ({ const Value t174472[] = {Value(function(w12783, "", 1, {}, 2))}; invoke(t174471, NM(16), SITE(115590), t174472, uint32_t(1)); }); }), TX(1), Value((((0.6 + (0.4 * num(({ double t174473 = e_77299; f12782(t174473, k_77300, 4.0); })))) * num(al_77302)) / 6.0)), TX(21)}) : TX(8552)); set(g_77294, NM(25), t174474, SITE(115591)); t174474; });
(void)({ const Value t174475 = g_77294; ({ const Value t174476[] = {Value(({ double t174477 = (k_77300 * num(px3_77287)); (t174477 + (row7_77305 ? 0.0 : (num(px3_77287) * 0.14))); })), Value(({ double t174478 = (e_77299 * num(px3_77287)); (t174478 + (num(px3_77287) * 0.24)); })), (row7_77305 ? px3_77287 : Value((num(px3_77287) * 0.72))), Value((num(px3_77287) * 0.56))}; invoke(t174475, NM(44), SITE(115592), t174476, uint32_t(4)); }); });
}
} }
} }
(void)(t_77292 = ({ const Value t174479 = get(K_77286, NM(128), SITE(115593)); ({ const Value t174480[] = {o_77293, TX(7221)}; invoke(t174479, NM(2950), SITE(115594), t174480, uint32_t(2)); }); }));
(void)({ const Value t174481 = G.NIGHT2_3029; ({ const Value t174482[] = {Value(key7_77291), t_77292}; invoke(t174481, NM(179), SITE(115595), t174482, uint32_t(2)); }); });
if (less(get(G.NIGHT2_3029, NM(177), SITE(115596)), Value(70.0), 1)) {
(void)({ const Value t174483 = G.NIGHT2_3029; ({ const Value t174484[] = {get(({ const Value t174486 = ({ const Value t174485 = G.NIGHT2_3029; invoke(t174485, NM(442), SITE(115597), nullptr, uint32_t(0)); }); invoke(t174486, NM(494), SITE(115598), nullptr, uint32_t(0)); }), NM(495), SITE(115599))}; invoke(t174483, NM(496), SITE(115600), t174484, uint32_t(1)); }); });
}
return t_77292;
}
// function 95925
Value w12816(const Call& c) { (void)c;   const Value X_77411 = c.fn->held_()[0]; const Value q2_77412 = c.fn->held_()[1]; const Value k_77413 = c.fn->held_()[2];  Value K2_77414 = c[0]; 
return ({ const Value t174594 = ({ const Value t174593 = K2_77414; Value t174592 = get(t174593, NM(1643), SITE(115634)); if (!truthy(t174592)) { t174592 = Value(array()); set(t174593, NM(1643), t174592, SITE(115635)); } t174592; }); ({ const Value t174595[] = {listed({X_77411, q2_77412, k_77413})}; invoke(t174594, NM(2), SITE(115636), t174595, uint32_t(1)); }); });
}
// p 101694
Value f13262(double q2_80055) { 
return listed({Value((1.5 * std::cos((((q2_80055 * M_PI) / 5.0) - 0.5)))), Value((2.8 + (1.5 * std::sin((((q2_80055 * M_PI) / 5.0) - 0.5)))))});
}
// palm 103434
Value w13355(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80653 = c[0]; Value d_80654 = c[1]; Value h4_80655 = c[2]; 
(void)({ const Value t181984 = self; ({ const Value t181985[] = {X_80653, d_80654}; invoke(t181984, NM(53), SITE(119776), t181985, uint32_t(2)); }); });
double lean5_80656 = (0.8 * (num(({ const Value t181986 = self; invoke(t181986, NM(126), SITE(119777), nullptr, uint32_t(0)); })) - 0.5)); Value T4_80657 = add(X_80653, Value(((lean5_80656 * num(h4_80655)) * 0.3)));
{ double i_80658 = 0.0;
for (; (i_80658 < 4.0); (i_80658 = (i_80658 + 1.0))) {
{
double u_80659 = (i_80658 / 4.0); double v_80660 = ((i_80658 + 1.0) / 4.0); double w_80661 = (0.17 - (0.02 * i_80658));
(void)({ const Value t181988 = self; ({ const Value t181989[] = {listed({listed({Value((num(f13356(u_80659, X_80653, lean5_80656, h4_80655)) - w_80661)), Value((num(h4_80655) * u_80659)), d_80654}), listed({add(f13356(u_80659, X_80653, lean5_80656, h4_80655), Value(w_80661)), Value((num(h4_80655) * u_80659)), d_80654}), listed({add(f13356(v_80660, X_80653, lean5_80656, h4_80655), Value((w_80661 * 0.9))), Value((num(h4_80655) * v_80660)), d_80654}), listed({Value((num(f13356(v_80660, X_80653, lean5_80656, h4_80655)) - (w_80661 * 0.9))), Value((num(h4_80655) * v_80660)), d_80654})}), ({ const Value t181990[] = {get(G.C2_3305, NM(209), SITE(119778)), Value((truthy(double(i32(i_80658) & i32(1.0))) ? 0.94 : 1.0))}; call(G.dim6_3304, undefined, t181990, uint32_t(2)); })}; invoke(t181988, NM(641), SITE(119779), t181989, uint32_t(2)); }); });
}
} }
{ double i_80664 = 0.0;
for (; (i_80664 < 9.0); (i_80664 = (i_80664 + 1.0))) {
{
double a2_80665 = ((((i_80664 / 9.0) * M_PI) * 2.0) + 0.3); double L3_80666 = (2.1 + (0.5 * num(({ const Value t181992 = self; invoke(t181992, NM(126), SITE(119780), nullptr, uint32_t(0)); })))); double x_80667 = (std::cos(a2_80665) * L3_80666); double z_80668 = ((std::sin(a2_80665) * L3_80666) * 0.8); double up6_80669 = (0.35 + (0.3 * num(({ const Value t181993 = self; invoke(t181993, NM(126), SITE(119781), nullptr, uint32_t(0)); })))); double dn_80670 = (0.5 + (0.5 * num(({ const Value t181994 = self; invoke(t181994, NM(126), SITE(119782), nullptr, uint32_t(0)); })))); double w_80671 = 0.26; Value c2_80672 = ({ const Value t181995[] = {get(G.C2_3305, NM(849), SITE(119783)), Value((0.8 + (0.35 * num(({ const Value t181996 = self; invoke(t181996, NM(126), SITE(119784), nullptr, uint32_t(0)); })))))}; call(G.dim6_3304, undefined, t181995, uint32_t(2)); });
(void)({ const Value t181997 = self; ({ const Value t181998[] = {listed({listed({T4_80657, h4_80655, d_80654}), listed({add(T4_80657, Value((x_80667 * 0.5))), Value((num(add(h4_80655, Value(up6_80669))) - w_80671)), add(d_80654, Value((z_80668 * 0.5)))}), listed({add(T4_80657, Value((x_80667 * 0.55))), add(add(h4_80655, Value(up6_80669)), Value((w_80671 * 0.7))), add(d_80654, Value((z_80668 * 0.55)))}), listed({T4_80657, add(h4_80655, Value(0.12)), d_80654})}), c2_80672, Value(3.0), Value(1.0)}; invoke(t181997, NM(641), SITE(119785), t181998, uint32_t(4)); }); });
(void)({ const Value t181999 = self; ({ const Value t182000[] = {listed({listed({add(T4_80657, Value((x_80667 * 0.5))), Value((num(add(h4_80655, Value(up6_80669))) - w_80671)), add(d_80654, Value((z_80668 * 0.5)))}), listed({add(T4_80657, Value(x_80667)), Value(((num(add(h4_80655, Value(up6_80669))) - dn_80670) - 0.3)), add(d_80654, Value(z_80668))}), listed({add(T4_80657, Value(x_80667)), Value(((num(add(h4_80655, Value(up6_80669))) - dn_80670) - 0.2)), add(d_80654, Value(z_80668))}), listed({add(T4_80657, Value((x_80667 * 0.55))), add(add(h4_80655, Value(up6_80669)), Value((w_80671 * 0.7))), add(d_80654, Value((z_80668 * 0.55)))})}), ({ const Value t182001[] = {c2_80672, Value(0.88)}; call(G.dim6_3304, undefined, t182001, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t181999, NM(641), SITE(119786), t182000, uint32_t(4)); }); });
}
} }
return undefined;
}
// crowdOn 103466
Value w13358(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_80685 = c[0]; Value X12_80686 = c[1]; Value d_80687 = c[2]; Value y_80688 = c[3]; 
{ Value X_80689 = add(X02_80685, Value(0.3));
for (; less(X_80689, X12_80686, 0); (void)(X_80689 = add(X_80689, Value(0.62)))) {
if (({ Value t182028 = ({ const Value t182026 = self; invoke(t182026, NM(126), SITE(119801), nullptr, uint32_t(0)); }); less(t182028, Value((0.82 * num(({ const Value t182027 = get(self, NM(524), SITE(119802)); !t182027.none() ? t182027 : Value(1.0); })))), 0); })) {
(void)({ const Value t182029 = self; ({ const Value t182030[] = {({ Value t182032 = X_80689; add(t182032, Value((0.12 * (num(({ const Value t182031 = self; invoke(t182031, NM(126), SITE(119803), nullptr, uint32_t(0)); })) - 0.5)))); }), d_80687, y_80688, Value(1.0)}; invoke(t182029, NM(1656), SITE(119804), t182030, uint32_t(4)); }); });
}
} }
return undefined;
}
// P14 103716
Value f13399(double u_80911, double v_80912, double z_80913, Value e_80907, Value D9_80902) { Globals& G = *now_; 
return (truthy(e_80907) ? listed({Value(((num(get(G.TOWER3_3324, NM(83), SITE(119963))) - 0.02) - z_80913)), add(get(G.TOWER3_3324, NM(8), SITE(119964)), Value(v_80912)), Value((num(add(D9_80902, get(G.TOWER3_3324, NM(431), SITE(119965)))) - u_80911))}) : listed({add(({ Value t182456 = get(G.TOWER3_3324, NM(83), SITE(119966)); add(t182456, get(G.TOWER3_3324, NM(101), SITE(119967))); }), Value(u_80911)), add(get(G.TOWER3_3324, NM(8), SITE(119968)), Value(v_80912)), Value(((num(D9_80902) - 0.02) - z_80913))}));
}
// o 106136
Value w13599(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_81936 = c.fn->held_()[0]; const Value z_81937 = c.fn->held_()[1];  Value q2_81957 = c[0]; 
return ({ const Value t184955 = self; ({ const Value t184956[] = {side7_81936, q2_81957, z_81937}; invoke(t184955, NM(394), SITE(121449), t184956, uint32_t(3)); }); });
}
// function 106308
Value w13644(const Call& c) { (void)c;     Value e_82200 = c[0]; 
return Value(({ Value t185272 = element(e_82200, 1.0); less(t185272, element(e_82200, 0.0), 1); }));
}
// ground 106387
Value w13658(const Call& c) { (void)c;   const Value g_82296 = c.fn->held_()[0];   
return Value((num(g_82296) - 0.6));
}
// function 106423
Value w13673(const Call& c) { (void)c;   const Value h4_82343 = c.fn->held_()[0];  Value s2_82364 = c[0]; 
return Value((less(s2_82364, add(get(h4_82343, NM(95), SITE(121778)), Value(24.0)), 1) && less(s2_82364, Value((num(get(h4_82343, NM(96), SITE(121779))) - 24.0)), 0)));
}
// function 106443
Value w13685(const Call& c) { (void)c;   const Value o_82390 = c.fn->held_()[0];  Value f3_82397 = c[0]; 
return Value((num(({ const Value t185528[] = {f3_82397}; call(o_82390, undefined, t185528, uint32_t(1)); })) - 0.7));
}
// falls 106464
Value w13700(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82431 = c[0]; Value h4_82432 = c[1]; Value Q2_82433 = c[2]; Value l_82434 = c[3]; const Value t185566 = c[4]; needObject(t185566); Value X_82435 = get(t185566, NM(83), SITE(121816)); Value wide4_82436 = get(t185566, NM(4), SITE(121817)); Value H6_82437 = get(t185566, NM(200), SITE(121818)); Value a2_82438 = c[5]; Value b_82439 = c[6]; 
Value s2_82440 = ({ const Value t185567 = Q2_82433; ({ const Value t185568[] = {X_82435}; invoke(t185567, NM(77), SITE(121819), t185568, uint32_t(1)); }); }); const Value t185569 = k_82431; needObject(t185569); Value F6_82441 = get(t185569, NM(283), SITE(121820)); Value pt_82442 = get(t185569, NM(3133), SITE(121821));
if (((less(s2_82440, a2_82438, 0) || less(s2_82440, b_82439, 3)) || !truthy(get(self, NM(855), SITE(121822))))) {
return undefined;
}
Value f3_82443 = ({ const Value t185570[] = {s2_82440}; call(F6_82441, undefined, t185570, uint32_t(1)); }); double last4_82444 = (num(get(h4_82432, NM(127), SITE(121823))) - 34.0); double e_82445 = (num(wide4_82436) / 2.0); Value side7_82446 = get(Q2_82433, NM(84), SITE(121824)); Value col_82448 = listed({Value(206.0), Value(224.0), Value(234.0)});
for (Walk t185571(listed({listed({Value((e_82445 * 0.8)), Value(0.0), Value(0.8)}), listed({Value((e_82445 * 0.5)), Value(5.0), Value(0.5)}), listed({Value((e_82445 * 1.1)), Value(2.0), Value(0.3)})})); t185571.next();) { const Value t185572 = listOf(t185571.now()); Value d_82453 = element(t185572, 0.0); Value x_82454 = element(t185572, 1.0); Value c2_82455 = element(t185572, 2.0);
(void)({ const Value t185573 = self; ({ const Value t185574[] = {f13701(Value((-num(d_82453))), x_82454, H6_82437, pt_82442, f3_82443, side7_82446, last4_82444), f13701(d_82453, x_82454, H6_82437, pt_82442, f3_82443, side7_82446, last4_82444), ({ double t185575 = (num(d_82453) * 1.5); f13701(Value(t185575), add(x_82454, Value(3.0)), Value((-0.3)), pt_82442, f3_82443, side7_82446, last4_82444); }), ({ double t185576 = ((-num(d_82453)) * 1.5); f13701(Value(t185576), add(x_82454, Value(3.0)), Value((-0.3)), pt_82442, f3_82443, side7_82446, last4_82444); }), col_82448, c2_82455, c2_82455, Value((num(c2_82455) * 0.45)), Value((num(c2_82455) * 0.45))}; invoke(t185573, NM(834), SITE(121825), t185574, uint32_t(9)); }); });
}
return undefined;
}
// pond 106526
Value w13720(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82533 = c[0]; Value h4_82534 = c[1]; Value Q2_82535 = c[2]; Value l_82536 = c[3]; const Value t185665 = c[4]; needObject(t185665); Value X_82537 = get(t185665, NM(83), SITE(121888)); Value z_82538 = get(t185665, NM(108), SITE(121889)); Value wd_82539 = get(t185665, NM(4), SITE(121890)); Value a2_82540 = c[5]; Value b_82541 = c[6]; 
Value s2_82542 = ({ const Value t185666 = Q2_82535; ({ const Value t185667[] = {X_82537}; invoke(t185666, NM(77), SITE(121891), t185667, uint32_t(1)); }); }); const Value t185668 = k_82533; needObject(t185668); Value L3_82543 = get(t185668, NM(171), SITE(121892)); Value F6_82544 = get(t185668, NM(283), SITE(121893)); Value pt_82545 = get(t185668, NM(3133), SITE(121894));
if ((less(s2_82542, a2_82540, 0) || less(s2_82542, b_82541, 3))) {
return undefined;
}
Value f3_82546 = ({ const Value t185669[] = {s2_82542}; call(F6_82544, undefined, t185669, uint32_t(1)); }); Value o_82547 = ({ const Value t185670 = self; ({ const Value t185671[] = {get(Q2_82535, NM(84), SITE(121895)), f3_82546, z_82538}; invoke(t185670, NM(394), SITE(121896), t185671, uint32_t(3)); }); });
{ double e_82553 = 0.0;
for (; (e_82553 < 28.0); (e_82553 = (e_82553 + 1.0))) {
{
double p_82554 = ((e_82553 / 28.0) * 6.2832); double q2_82555 = (((e_82553 + 1.0) / 28.0) * 6.2832);
(void)({ const Value t185673 = L3_82543; ({ const Value t185674[] = {f13721(p_82554, 1.0, pt_82545, f3_82546, o_82547, wd_82539), f13721(q2_82555, 1.0, pt_82545, f3_82546, o_82547, wd_82539), f13721(0.0, 0.0, pt_82545, f3_82546, o_82547, wd_82539), f13721(0.0, 0.0, pt_82545, f3_82546, o_82547, wd_82539), listed({Value(60.0), Value(104.0), Value(126.0)}), Value(1.0), listed({Value((std::cos(p_82554) * 90.0)), Value((std::sin(p_82554) * 30.0))}), listed({Value((std::cos(q2_82555) * 90.0)), Value((std::sin(q2_82555) * 30.0))})}; invoke(t185673, NM(1623), SITE(121897), t185674, uint32_t(8)); }); });
(void)({ const Value t185675 = L3_82543; ({ const Value t185676[] = {f13721(p_82554, 1.0, pt_82545, f3_82546, o_82547, wd_82539), f13721(q2_82555, 1.0, pt_82545, f3_82546, o_82547, wd_82539), f13721(q2_82555, 1.04, pt_82545, f3_82546, o_82547, wd_82539), f13721(p_82554, 1.04, pt_82545, f3_82546, o_82547, wd_82539), listed({Value(170.0), Value(168.0), Value(158.0)}), Value(3.0)}; invoke(t185675, NM(1623), SITE(121898), t185676, uint32_t(6)); }); });
}
} }
return undefined;
}
// isle 106560
Value w13730(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82596 = c[0]; Value h4_82597 = c[1]; Value Q2_82598 = c[2]; Value l_82599 = c[3]; const Value t185730 = c[4]; needObject(t185730); Value X_82600 = get(t185730, NM(83), SITE(121931)); Value z_82601 = get(t185730, NM(108), SITE(121932)); Value wd_82602 = get(t185730, NM(4), SITE(121933)); Value a2_82603 = c[5]; Value b_82604 = c[6]; 
Value s2_82605 = ({ const Value t185731 = Q2_82598; ({ const Value t185732[] = {X_82600}; invoke(t185731, NM(77), SITE(121934), t185732, uint32_t(1)); }); }); const Value t185733 = k_82596; needObject(t185733); Value L3_82606 = get(t185733, NM(171), SITE(121935)); Value F6_82607 = get(t185733, NM(283), SITE(121936)); Value pt_82608 = get(t185733, NM(3133), SITE(121937));
if ((less(s2_82605, a2_82603, 0) || less(s2_82605, b_82604, 3))) {
return undefined;
}
Value f3_82609 = ({ const Value t185734[] = {s2_82605}; call(F6_82607, undefined, t185734, uint32_t(1)); }); Value o_82610 = ({ const Value t185735 = self; ({ const Value t185736[] = {get(Q2_82598, NM(84), SITE(121938)), f3_82609, z_82601}; invoke(t185735, NM(394), SITE(121939), t185736, uint32_t(3)); }); }); double g_82612 = ({ Value t185739 = ({ const Value t185737 = Q2_82598; ({ const Value t185738[] = {X_82600}; invoke(t185737, NM(364), SITE(121940), t185738, uint32_t(1)); }); }); (num(t185739) - num(get(f3_82609, NM(200), SITE(121941)))); });
{ double e_82618 = 0.0;
for (; (e_82618 < 20.0); (e_82618 = (e_82618 + 1.0))) {
{
double p_82619 = ((e_82618 / 20.0) * 6.2832); double q2_82620 = (((e_82618 + 1.0) / 20.0) * 6.2832);
(void)({ const Value t185741 = L3_82606; ({ const Value t185742[] = {f13731(p_82619, 1.0, (g_82612 - 2.8), pt_82608, f3_82609, o_82610, Q2_82598, wd_82602), f13731(q2_82620, 1.0, (g_82612 - 2.8), pt_82608, f3_82609, o_82610, Q2_82598, wd_82602), f13731(q2_82620, 0.93, (g_82612 + 0.2), pt_82608, f3_82609, o_82610, Q2_82598, wd_82602), f13731(p_82619, 0.93, (g_82612 + 0.2), pt_82608, f3_82609, o_82610, Q2_82598, wd_82602), listed({Value(104.0), Value(100.0), Value(96.0)}), get(self, NM(3139), SITE(121942))}; invoke(t185741, NM(1623), SITE(121943), t185742, uint32_t(6)); }); });
(void)({ const Value t185743 = L3_82606; ({ const Value t185744[] = {f13731(p_82619, 0.93, (g_82612 + 0.2), pt_82608, f3_82609, o_82610, Q2_82598, wd_82602), f13731(q2_82620, 0.93, (g_82612 + 0.2), pt_82608, f3_82609, o_82610, Q2_82598, wd_82602), f13731(q2_82620, 0.86, (g_82612 + 0.4), pt_82608, f3_82609, o_82610, Q2_82598, wd_82602), f13731(p_82619, 0.86, (g_82612 + 0.4), pt_82608, f3_82609, o_82610, Q2_82598, wd_82602), listed({Value(150.0), Value(146.0), Value(136.0)}), get(self, NM(3139), SITE(121944))}; invoke(t185743, NM(1623), SITE(121945), t185744, uint32_t(6)); }); });
(void)({ const Value t185745 = L3_82606; ({ const Value t185746[] = {f13731(p_82619, 0.86, (g_82612 + 0.4), pt_82608, f3_82609, o_82610, Q2_82598, wd_82602), f13731(q2_82620, 0.86, (g_82612 + 0.4), pt_82608, f3_82609, o_82610, Q2_82598, wd_82602), f13731(0.0, 0.0, (g_82612 + 0.4), pt_82608, f3_82609, o_82610, Q2_82598, wd_82602), f13731(0.0, 0.0, (g_82612 + 0.4), pt_82608, f3_82609, o_82610, Q2_82598, wd_82602), listed({Value(104.0), Value(122.0), Value(88.0)}), Value(8.0)}; invoke(t185745, NM(1623), SITE(121946), t185746, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 110436
Value w13940(const Call& c) { (void)c;     Value q2_83392 = c[0]; 
return q2_83392;
}
// U2 110805
Value f14002(Value q3_83753) { 
return listed({element(get(q3_83753, NM(221), SITE(124131)), 0.0), add(element(get(q3_83753, NM(221), SITE(124132)), 1.0), Value(0.7)), element(get(q3_83753, NM(221), SITE(124133)), 2.0)});
}
// pt 110865
Value f14012(Value A3_83788, Value B12_83789, double f3_83790) { 
return ({ const Value t188290 = get(A3_83788, NM(221), SITE(124154)); ({ const Value t188291[] = {Value(function(w14013, "", 2, {B12_83789, Value(f3_83790)}, 2))}; invoke(t188290, NM(16), SITE(124155), t188291, uint32_t(1)); }); });
}
// function 111473
Value w14145(const Call& c) { (void)c;     Value i_84475 = c[0]; 
return Value(equal(get(i_84475, NM(56), SITE(125206)), TX(56)));
}
// function 111532
Value w14155(const Call& c) { (void)c;   const Value i_84489 = c.fn->held_()[0];  Value K_84530 = c[0]; 
return (truthy(get(i_84489, NM(519), SITE(125772))) ? ({ const Value t189886 = K_84530; ({ const Value t189887[] = {get(i_84489, NM(110), SITE(125768))}; invoke(t189886, NM(1364), SITE(125769), t189887, uint32_t(1)); }); }) : ({ const Value t189888 = K_84530; ({ const Value t189889[] = {get(i_84489, NM(110), SITE(125770)), Value(function(w14156, "", 0, {}, 2))}; invoke(t189888, NM(379), SITE(125771), t189889, uint32_t(2)); }); }));
}
// soft7 112137
Value w14226(const Call& c) { (void)c;     Value u_85053 = c[0]; 
(void)(u_85053 = Value(Jmax(0.0, Jmin(1.0, num(u_85053)))));
return Value(({ double t190697 = ({ Value t190696 = u_85053; (num(t190696) * num(u_85053)); }); (t190697 * (3.0 - (2.0 * num(u_85053)))); }));
}
// face 115648
Value w14441(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85778 = c[0]; 
(void)({ const Value t193408 = P14_85778; ({ const Value t193409[] = {({ const Value t193410[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx_3625, undefined, t193410, uint32_t(4)); }), TX(2555), Value(0.9)}; invoke(t193408, NM(181), SITE(127965), t193409, uint32_t(3)); }); });
(void)({ const Value t193411 = P14_85778; ({ const Value t193412[] = {({ const Value t193413[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx_3625, undefined, t193413, uint32_t(4)); }), TX(2555), Value(0.6)}; invoke(t193411, NM(181), SITE(127966), t193412, uint32_t(3)); }); });
return undefined;
}
// first 115751
Value w14450(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85792 = c[0]; 
(void)({ const Value t193543 = P14_85792; ({ const Value t193544[] = {({ const Value t193545[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan2_3627, undefined, t193545, uint32_t(5)); }), TX(2542)}; invoke(t193543, NM(181), SITE(128001), t193544, uint32_t(2)); }); });
(void)({ const Value t193546 = P14_85792; ({ const Value t193547[] = {({ const Value t193548[] = {Value(311.0), Value(70.0), Value(328.0), Value(62.0), Value(6.0)}; call(G.pan2_3627, undefined, t193548, uint32_t(5)); }), Value(311.0), Value(328.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t193546, NM(236), SITE(128002), t193547, uint32_t(4)); }); });
return undefined;
}
// nose 115775
Value w14455(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85798 = c[0]; 
Value v_85799 = listed({Value(120.0), Value(117.0), Value(290.0), Value(104.0), Value(30.0), Value(0.0), Value(3.0)});
(void)f4583(P14_85798, v_85799, TX(12), made(SHAPE(2051), {Value(186.0), Value(58.0), Value(1.2), Value(3.0), Value(0.0)}));
(void)({ const Value t193581[] = {P14_85798, ({ Arr* t193582 = array(1); spread(t193582, v_85799); const Value t193582r = call(G.pan2_3627, undefined, t193582->a, uint32_t(t193582->n)); keep(t193582); t193582r; }), Value(function(w14456, "", 0, {P14_85798}, 2))}; call(G.inside9_3632, undefined, t193581, uint32_t(3)); });
(void)({ const Value t193583 = P14_85798; ({ const Value t193584[] = {({ const Value t193585[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(278.0), Value(2.0)}; call(G.bx_3625, undefined, t193585, uint32_t(5)); }), listed({Value(150.0), Value(220.0), Value(200.0)}), Value(0.3)}; invoke(t193583, NM(181), SITE(128012), t193584, uint32_t(3)); }); });
(void)({ Value t193587 = ({ const Value t193586[] = {Value(62.0), Value(96.0), Value(118.0), Value(106.0), Value(5.0)}; call(G.bx_3625, undefined, t193586, uint32_t(5)); }); f4563(P14_85798, t193587, Value(96.0), Value(106.0), Value(78.0), Value(101.0), 3.6, listed({Value(160.0), Value(172.0), Value(178.0)})); });
(void)({ const Value t193588 = P14_85798; ({ const Value t193589[] = {TX(1857), ({ const Value t193590[] = {Value(108.0), Value(88.0), Value(118.0), Value(93.0), Value(2.0)}; call(G.bx_3625, undefined, t193590, uint32_t(5)); })}; invoke(t193588, NM(257), SITE(128013), t193589, uint32_t(2)); }); });
(void)({ const Value t193591 = P14_85798; ({ const Value t193592[] = {TX(8944), Value(0.6), TX(2498), Value(0.4)}; invoke(t193591, NM(183), SITE(128014), t193592, uint32_t(4)); }); });
(void)({ const Value t193593[] = {P14_85798, ({ const Value t193594[] = {Value(38.0), Value(66.0), Value(54.0), Value(72.0), Value(6.0)}; call(G.pan2_3627, undefined, t193594, uint32_t(5)); }), Value(38.0), Value(54.0)}; call(G.hole2_3650, undefined, t193593, uint32_t(4)); });
(void)({ const Value t193595[] = {P14_85798, Value(124.0), Value(106.0), Value(false)}; call(G.wipe2_3642, undefined, t193595, uint32_t(4)); });
return undefined;
}
// nose 116007
Value w14475(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85826 = c[0]; 
(void)({ Value t193817 = ({ const Value t193816[] = {listed({Value(48.0), Value(74.0), Value(3.0)}), listed({Value(78.0), Value(78.0), Value(5.0)}), listed({Value(83.0), Value(94.0), Value(7.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_3624, undefined, t193816, uint32_t(4)); }); f4563(P14_85826, t193817, Value(74.0), Value(94.0), Value(64.0), Value(82.0), 5.6, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t193818 = P14_85826; ({ const Value t193819[] = {({ const Value t193820[] = {Value(74.0), Value(85.0), Value(4.0)}; call(G.ov_3626, undefined, t193820, uint32_t(3)); }), Value(0.5), TX(2525), Value(0.8)}; invoke(t193818, NM(1799), SITE(128072), t193819, uint32_t(4)); }); });
(void)({ const Value t193821 = P14_85826; ({ const Value t193822[] = {TX(1857), ({ const Value t193823[] = {listed({Value(78.0), Value(79.0), Value(2.0)}), listed({Value(85.4), Value(82.0), Value(3.0)}), listed({Value(84.0), Value(95.0), Value(4.0)}), listed({Value(80.0), Value(93.0), Value(2.0)})}; call(G.pp_3624, undefined, t193823, uint32_t(4)); })}; invoke(t193821, NM(257), SITE(128073), t193822, uint32_t(2)); }); });
Value d_85827 = ({ const Value t193824[] = {Value(64.0), Value(42.0), Value(86.0), Value(48.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan2_3627, undefined, t193824, uint32_t(7)); });
(void)({ const Value t193825[] = {P14_85826, d_85827, Value(64.0), Value(86.0)}; call(G.hole2_3650, undefined, t193825, uint32_t(4)); });
(void)({ const Value t193826[] = {P14_85826, Value(66.0), Value(86.0), Value(3.0), Value(43.0), Value(47.0), TX(1423), Value(0.85), Value(2.2)}; call(G.slats_3649, undefined, t193826, uint32_t(9)); });
(void)({ const Value t193827 = P14_85826; ({ const Value t193828[] = {d_85827, Value(1.1), TX(1423), Value(0.8)}; invoke(t193827, NM(183), SITE(128074), t193828, uint32_t(4)); }); });
(void)({ const Value t193829[] = {P14_85826, ({ const Value t193830[] = {Value(27.0), Value(46.0), Value(38.0), Value(50.0), Value(3.0)}; call(G.pan2_3627, undefined, t193830, uint32_t(5)); }), Value(27.0), Value(38.0)}; call(G.hole2_3650, undefined, t193829, uint32_t(4)); });
(void)({ const Value t193831 = P14_85826; ({ const Value t193832[] = {({ const Value t193833[] = {Value(68.0), Value(36.0), Value(6.0), Value(4.4)}; call(G.ov_3626, undefined, t193833, uint32_t(4)); }), TX(1424)}; invoke(t193831, NM(96), SITE(128075), t193832, uint32_t(2)); }); });
(void)f4575(P14_85826, 68.0, 36.0, 3.6);
return undefined;
}
// nose 117256
Value w14572(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86072 = c[0]; 
(void)({ const Value t194984 = P14_86072; ({ const Value t194985[] = {({ const Value t194986[] = {Value(100.0), Value(96.0), Value(108.0), Value(101.0), Value(1.0)}; call(G.bx_3625, undefined, t194986, uint32_t(5)); }), TX(1596)}; invoke(t194984, NM(96), SITE(128428), t194985, uint32_t(2)); }); });
(void)({ const Value t194987[] = {P14_86072, Value(60.0), Value(60.0)}; call(G.drawbar_3721, undefined, t194987, uint32_t(3)); });
return undefined;
}
// lid 117367
Value w14578(const Call& c) { (void)c;     Value P14_86086 = c[0]; 
(void)({ const Value t195118 = P14_86086; ({ const Value t195119[] = {TX(9030), TX(2555), Value(0.92)}; invoke(t195118, NM(181), SITE(128473), t195119, uint32_t(3)); }); });
(void)({ const Value t195120 = P14_86086; ({ const Value t195121[] = {TX(9031), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t195120, NM(181), SITE(128474), t195121, uint32_t(3)); }); });
return undefined;
}
// lid 117448
Value w14584(const Call& c) { (void)c;     Value P14_86099 = c[0]; 
(void)({ const Value t195240 = P14_86099; ({ const Value t195241[] = {TX(9040), TX(2555), Value(0.9)}; invoke(t195240, NM(181), SITE(128512), t195241, uint32_t(3)); }); });
return undefined;
}
// first 118168
Value w14624(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86245 = c[0]; Value back5_86246 = c[1]; 
(void)({ const Value t196221 = P14_86245; ({ const Value t196222[] = {({ const Value t196223[] = {Value((-54.0)), Value(100.0), Value(54.0), Value(140.0), Value(12.0)}; call(G.bx_3625, undefined, t196223, uint32_t(5)); }), listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t196221, NM(181), SITE(128857), t196222, uint32_t(2)); }); });
for (Walk t196224(listed({Value(0.0)})); t196224.next();) { Value x_86248 = t196224.now();
(void)({ const Value t196225[] = {P14_86245, Value(26.0), Value(128.0), Value(1.3), Value(0.9)}; call(G.seat_3636, undefined, t196225, uint32_t(5)); });
}
if (!truthy(get(get(P14_86245, NM(112), SITE(128858)), NM(540), SITE(128859)))) {
{
if (truthy(back5_86246)) { (void)f4576(P14_86245, Value((-24.0)), Value(144.0), 0.92, listed({Value(92.0), Value(124.0), Value(122.0)}), undefined, undefined, undefined);
 } else { (void)({ Value t196226 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t196227 = ({ 0.0; undefined; }); f4576(P14_86245, Value(24.0), Value(144.0), 0.92, t196226, t196227, ({ 0.0; undefined; }), Value(true)); });
 }
}
}
Value d_86247 = TX(9113);
(void)({ const Value t196228 = P14_86245; ({ const Value t196229[] = {d_86247, Value(106.0), Value(176.0), listed({listed({Value(0.0), listed({Value(120.0), Value(150.0), Value(160.0)}), Value(0.16)}), listed({Value(0.6), listed({Value(140.0), Value(170.0), Value(182.0)}), Value(0.24)}), listed({Value(1.0), listed({Value(206.0), Value(224.0), Value(232.0)}), Value(0.5)})})}; invoke(t196228, NM(236), SITE(128860), t196229, uint32_t(4)); }); });
(void)({ const Value t196230 = P14_86245; ({ const Value t196231[] = {d_86247, Value(1.8), TX(2542), Value(0.9)}; invoke(t196230, NM(183), SITE(128861), t196231, uint32_t(4)); }); });
(void)({ const Value t196232 = P14_86245; ({ const Value t196233[] = {TX(9114), TX(1575), Value(0.3)}; invoke(t196232, NM(181), SITE(128862), t196233, uint32_t(3)); }); });
return undefined;
}
// function 118914
Value w14698(const Call& c) { Globals& G = *now_; (void)c;   const Value t_86388 = c.fn->held_()[0];   
Value shut3_86389 = ({ const Value t196950 = regex(TX(9144), ""); ({ const Value t196951[] = {t_86388}; invoke(t196950, NM(210), SITE(129067), t196951, uint32_t(1)); }); });
return f4619(({ const Value t196952[] = {({ const Value t196953 = t_86388; ({ const Value t196954[] = {regex(TX(9144), ""), TX(2)}; invoke(t196953, NM(1534), SITE(129068), t196954, uint32_t(2)); }); })}; call(G.pts2_3753, undefined, t196952, uint32_t(1)); }), shut3_86389);
}
// function 119846
Value w14736(const Call& c) { (void)c;   const Value k_86625 = c.fn->held_()[0];  Value t_86627 = c[0]; 
const Value t199040 = listOf(({ const Value t199038 = ({ const Value t199036 = t_86627; ({ const Value t199037[] = {TX(1)}; invoke(t199036, NM(20), SITE(129773), t199037, uint32_t(1)); }); }); ({ const Value t199039[] = {global(NM(1041), SITE(129774))}; invoke(t199038, NM(16), SITE(129775), t199039, uint32_t(1)); }); })); Value a2_86628 = element(t199040, 0.0); Value b_86629 = element(t199040, 1.0);
return glue({Value((num(a2_86628) * num(k_86625))), TX(1), b_86629});
}
// vent6 120964
Value f14768(double x_86913, double y_86914, double r_86915, Value P14_86904) { Globals& G = *now_; 
(void)({ const Value t201293 = P14_86904; ({ const Value t201294[] = {({ const Value t201295[] = {Value(x_86913), Value(y_86914), Value((r_86915 + 1.2))}; call(G.ring3_3757, undefined, t201295, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t201293, NM(181), SITE(130576), t201294, uint32_t(2)); }); });
(void)({ const Value t201296 = P14_86904; ({ const Value t201297[] = {({ const Value t201298[] = {Value(x_86913), Value(y_86914), Value((r_86915 + 0.9))}; call(G.ring3_3757, undefined, t201298, uint32_t(3)); }), Value(0.5), TX(2542), Value(0.8)}; invoke(t201296, NM(183), SITE(130577), t201297, uint32_t(4)); }); });
(void)({ const Value t201299 = P14_86904; ({ const Value t201300[] = {({ const Value t201301[] = {Value(x_86913), Value(y_86914), Value((r_86915 + 0.1))}; call(G.ring3_3757, undefined, t201301, uint32_t(3)); }), listed({Value(164.0), Value(34.0), Value(36.0)})}; invoke(t201299, NM(181), SITE(130578), t201300, uint32_t(2)); }); });
(void)({ const Value t201302 = P14_86904; ({ const Value t201303[] = {({ const Value t201304[] = {Value(x_86913), Value(y_86914), Value((r_86915 - 0.7))}; call(G.ring3_3757, undefined, t201304, uint32_t(3)); }), TX(2542)}; invoke(t201302, NM(181), SITE(130579), t201303, uint32_t(2)); }); });
(void)({ const Value t201305 = P14_86904; ({ const Value t201306[] = {({ const Value t201307[] = {Value(x_86913), Value(y_86914), Value((r_86915 - 1.4))}; call(G.ring3_3757, undefined, t201307, uint32_t(3)); }), TX(1424)}; invoke(t201305, NM(181), SITE(130580), t201306, uint32_t(2)); }); });
{ double q2_86916 = 0.0;
for (; (q2_86916 < 5.0); (q2_86916 = (q2_86916 + 1.0))) {
{
double a2_86917 = (((q2_86916 * M_PI) * 0.4) + 0.3);
(void)({ const Value t201309 = P14_86904; ({ const Value t201310[] = {glue({TX(1643), Value(x_86913), TX(1), Value(y_86914), TX(2495), Value((x_86913 + (std::cos(a2_86917) * (r_86915 - 1.6)))), TX(1), Value((y_86914 + (std::sin(a2_86917) * (r_86915 - 1.6))))}), Value(0.35), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.9)}; invoke(t201309, NM(183), SITE(130581), t201310, uint32_t(4)); }); });
}
} }
return undefined;
}
// pane5 121135
Value w14792(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87018 = c[0]; Value frame5_87019 = c[1]; Value glass3_87020 = c[2]; Value y02_87021 = c[3]; Value y12_87022 = c[4]; 
(void)({ const Value t201507 = P14_87018; ({ const Value t201508[] = {frame5_87019, TX(1424)}; invoke(t201507, NM(181), SITE(130634), t201508, uint32_t(2)); }); });
(void)({ const Value t201509 = P14_87018; ({ const Value t201510[] = {glass3_87020, y02_87021, y12_87022, listed({listed({Value(0.0), listed({Value(26.0), Value(33.0), Value(38.0)})}), listed({Value(0.45), TX(1410)}), listed({Value(1.0), G.PANE_3787})})}; invoke(t201509, NM(236), SITE(130635), t201510, uint32_t(4)); }); });
return undefined;
}
// function 123498
Value w14888(const Call& c) { (void)c;   const Value p_87510 = c.fn->held_()[0]; const Value j_87517 = c.fn->held_()[1];  Value a2_87518 = c[0]; Value v_87519 = c[1]; Value m3_87520 = c[2]; 
return add(a2_87518, Value((num(v_87519) * num(element(p_87510, add(Value((num(m3_87520) * 2.0)), j_87517))))));
}
// bonnet 124002
Value w14912(const Call& c) { (void)c;     Value P14_87661 = c[0]; 
(void)({ const Value t207067 = P14_87661; ({ const Value t207068[] = {TX(11112), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t207067, NM(236), SITE(132550), t207068, uint32_t(4)); }); });
(void)({ const Value t207069 = P14_87661; ({ const Value t207070[] = {TX(11113), Value(0.4), TX(2498), Value(0.6)}; invoke(t207069, NM(183), SITE(132551), t207070, uint32_t(4)); }); });
(void)({ const Value t207071 = P14_87661; ({ const Value t207072[] = {TX(11114), Value(0.9), TX(1424), Value(1.0)}; invoke(t207071, NM(183), SITE(132552), t207072, uint32_t(4)); }); });
(void)({ const Value t207073 = P14_87661; ({ const Value t207074[] = {TX(11115), Value(0.9), TX(1424), Value(1.0)}; invoke(t207073, NM(183), SITE(132553), t207074, uint32_t(4)); }); });
return undefined;
}
// bonnet 124157
Value w14917(const Call& c) { (void)c;     Value P14_87689 = c[0]; 
(void)({ const Value t207325 = P14_87689; ({ const Value t207326[] = {TX(11180), Value((-20.0)), Value((-11.6)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t207325, NM(236), SITE(132655), t207326, uint32_t(4)); }); });
(void)({ const Value t207327 = P14_87689; ({ const Value t207328[] = {TX(11181), Value(0.4), TX(2498), Value(0.6)}; invoke(t207327, NM(183), SITE(132656), t207328, uint32_t(4)); }); });
(void)({ const Value t207329 = P14_87689; ({ const Value t207330[] = {TX(11182), Value(0.4), TX(2498), Value(0.35)}; invoke(t207329, NM(183), SITE(132657), t207330, uint32_t(4)); }); });
(void)({ const Value t207331 = P14_87689; ({ const Value t207332[] = {TX(11183), Value(0.9), TX(1424), Value(1.0)}; invoke(t207331, NM(183), SITE(132658), t207332, uint32_t(4)); }); });
(void)({ const Value t207333 = P14_87689; ({ const Value t207334[] = {TX(11184), Value(0.9), TX(1424), Value(1.0)}; invoke(t207333, NM(183), SITE(132659), t207334, uint32_t(4)); }); });
return undefined;
}
// rear 129393
Value w15130(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89028 = c[0]; 
(void)({ const Value t216612 = P14_89028; ({ const Value t216613[] = {({ const Value t216614[] = {Value((-64.0)), Value(18.0), Value(128.0), Value(22.0)}; call(G.box6_3784, undefined, t216614, uint32_t(4)); }), TX(1424)}; invoke(t216612, NM(181), SITE(136195), t216613, uint32_t(2)); }); });
(void)({ const Value t216615 = P14_89028; ({ const Value t216616[] = {Value(80.0), Value(31.1), Value(34.0)}; invoke(t216615, NM(539), SITE(136196), t216616, uint32_t(3)); }); });
(void)({ const Value t216617[] = {P14_89028, ({ const Value t216618[] = {G.E52r_3933}; call(G.half2_3779, undefined, t216618, uint32_t(1)); }), Value(200.0), Value(31.0), Value(107.0), Value(78.0)}; call(G.paint2_3786, undefined, t216617, uint32_t(6)); });
Value V3_89029 = ({ const Value t216619[] = {TX(13007)}; call(G.half2_3779, undefined, t216619, uint32_t(1)); });
(void)({ const Value t216620 = P14_89028; ({ const Value t216621[] = {V3_89029, TX(1424)}; invoke(t216620, NM(181), SITE(136197), t216621, uint32_t(2)); }); });
(void)({ const Value t216622 = P14_89028; ({ const Value t216623[] = {({ const Value t216624[] = {TX(13008)}; call(G.half2_3779, undefined, t216624, uint32_t(1)); }), Value(96.0), Value(103.4), listed({listed({Value(0.0), listed({Value(30.0), Value(38.0), Value(43.0)})}), listed({Value(1.0), listed({Value(86.0), Value(102.0), Value(112.0)})})})}; invoke(t216622, NM(236), SITE(136198), t216623, uint32_t(4)); }); });
(void)({ const Value t216625 = P14_89028; ({ const Value t216626[] = {({ const Value t216627[] = {TX(13009)}; call(G.half2_3779, undefined, t216627, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t216625, NM(181), SITE(136199), t216626, uint32_t(2)); }); });
for (Walk t216628(listed({Value(92.8), Value(93.8)})); t216628.next();) { Value y_89034 = t216628.now();
(void)({ const Value t216629 = P14_89028; ({ const Value t216630[] = {glue({TX(13010), y_89034, TX(13011)}), Value(0.3), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t216629, NM(183), SITE(136200), t216630, uint32_t(4)); }); });
}
(void)({ const Value t216631 = P14_89028; ({ const Value t216632[] = {({ const Value t216633[] = {TX(13012)}; call(G.shut_3781, undefined, t216633, uint32_t(1)); }), Value(81.0), Value(105.0), listed({listed({Value(0.0), TX(1355), Value(0.2)}), listed({Value(0.6), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t216631, NM(1800), SITE(136201), t216632, uint32_t(4)); }); });
(void)({ const Value t216634 = P14_89028; ({ const Value t216635[] = {({ const Value t216636[] = {TX(13013)}; call(G.run4_3782, undefined, t216636, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.7)}; invoke(t216634, NM(1799), SITE(136202), t216635, uint32_t(4)); }); });
(void)({ const Value t216637 = P14_89028; ({ const Value t216638[] = {({ const Value t216639[] = {TX(13014)}; call(G.half2_3779, undefined, t216639, uint32_t(1)); }), Value(79.0), Value(92.4), listed({listed({Value(0.0), TX(1355), Value(0.45)}), listed({Value(0.45), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t216637, NM(236), SITE(136203), t216638, uint32_t(4)); }); });
for (Walk t216640(listed({Value(1.0)})); t216640.next();) { Value k_89035 = t216640.now();
{
Value d_89036 = ({ const Value t216641[] = {TX(13015)}; call(G.shut_3781, undefined, t216641, uint32_t(1)); });
(void)({ const Value t216642 = P14_89028; ({ const Value t216643[] = {d_89036}; invoke(t216642, NM(96), SITE(136204), t216643, uint32_t(1)); }); });
(void)({ const Value t216644 = P14_89028; ({ const Value t216645[] = {d_89036, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t216644, NM(1800), SITE(136205), t216645, uint32_t(4)); }); });
(void)({ const Value t216646 = P14_89028; ({ const Value t216647[] = {d_89036, Value(0.35), TX(2498), Value(0.6)}; invoke(t216646, NM(1799), SITE(136206), t216647, uint32_t(4)); }); });
(void)({ k_89035; undefined; });
}
}
(void)({ const Value t216648 = P14_89028; ({ const Value t216649[] = {({ const Value t216650[] = {Value((-5.0)), Value(86.6), Value(10.0), Value(5.6), Value(0.4)}; call(G.box6_3784, undefined, t216650, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t216648, NM(181), SITE(136207), t216649, uint32_t(2)); }); });
for (Walk t216651(listed({Value(88.0), Value(89.4), Value(90.8)})); t216651.next();) { Value y_89037 = t216651.now();
(void)({ const Value t216652 = P14_89028; ({ const Value t216653[] = {glue({TX(13016), y_89037, TX(13017)}), Value(0.35), listed({Value(78.0), Value(82.0), Value(85.0)}), Value(0.8)}; invoke(t216652, NM(183), SITE(136208), t216653, uint32_t(4)); }); });
}
Value K_89030 = ({ const Value t216654[] = {TX(13018)}; call(G.shut_3781, undefined, t216654, uint32_t(1)); });
(void)({ const Value t216655 = P14_89028; ({ const Value t216656[] = {K_89030, TX(1424)}; invoke(t216655, NM(96), SITE(136209), t216656, uint32_t(2)); }); });
{ double i_89038 = 1.0;
for (; (i_89038 < 6.0); (i_89038 = (i_89038 + 1.0))) {
(void)({ const Value t216658 = P14_89028; ({ const Value t216659[] = {glue({TX(1643), Value(((85.0 - (i_89038 * 2.4)) - 0.6)), TX(1), Value((83.6 + (i_89038 * 1.5))), TX(2495), Value((60.0 - (i_89038 * 0.5))), TX(1), Value((85.6 + (i_89038 * 1.4)))}), Value(0.55), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.9)}; invoke(t216658, NM(1799), SITE(136210), t216659, uint32_t(4)); }); });
} }
(void)({ const Value t216660 = P14_89028; ({ const Value t216661[] = {K_89030, Value(0.4), TX(2498), Value(0.6)}; invoke(t216660, NM(1799), SITE(136211), t216661, uint32_t(4)); }); });
(void)({ const Value t216662 = P14_89028; ({ const Value t216663[] = {({ const Value t216664[] = {TX(13019)}; call(G.shut_3781, undefined, t216664, uint32_t(1)); }), Value(75.0), Value(81.4), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t216662, NM(1800), SITE(136212), t216663, uint32_t(4)); }); });
(void)({ const Value t216665 = P14_89028; ({ const Value t216666[] = {({ const Value t216667[] = {TX(13020)}; call(G.half2_3779, undefined, t216667, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.6)}; invoke(t216665, NM(183), SITE(136213), t216666, uint32_t(4)); }); });
Value A3_89031 = ({ const Value t216668[] = {TX(13021)}; call(G.shut_3781, undefined, t216668, uint32_t(1)); });
(void)({ const Value t216669 = P14_89028; ({ const Value t216670[] = {A3_89031, TX(1424)}; invoke(t216669, NM(96), SITE(136214), t216670, uint32_t(2)); }); });
Value B12_89032 = ({ const Value t216671[] = {TX(13022)}; call(G.shut_3781, undefined, t216671, uint32_t(1)); });
(void)({ const Value t216672 = P14_89028; ({ const Value t216673[] = {B12_89032, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t216672, NM(96), SITE(136215), t216673, uint32_t(2)); }); });
(void)({ const Value t216674 = P14_89028; ({ const Value t216675[] = {B12_89032, Value(54.0), Value(78.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.5), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t216674, NM(1800), SITE(136216), t216675, uint32_t(4)); }); });
{ double y_89039 = 56.0;
for (; (y_89039 < 77.0); (void)(y_89039 = (y_89039 + 1.4))) {
(void)({ const Value t216677 = P14_89028; ({ const Value t216678[] = {glue({TX(13023), Value(y_89039), TX(9234), Value(((y_89039 < 60.0) ? 78.0 : 88.0))}), Value(0.2), TX(1424), Value(0.3)}; invoke(t216677, NM(1799), SITE(136217), t216678, uint32_t(4)); }); });
} }
(void)({ const Value t216679 = P14_89028; ({ const Value t216680[] = {TX(1857), ({ const Value t216681[] = {Value(76.4), Value(62.2), Value(11.8), Value(8.8), Value(0.5)}; call(G.box6_3784, undefined, t216681, uint32_t(5)); }), listed({Value(214.0), Value(118.0), Value(24.0)})}; invoke(t216679, NM(257), SITE(136218), t216680, uint32_t(3)); }); });
(void)({ const Value t216682 = P14_89028; ({ const Value t216683[] = {TX(46), ({ const Value t216684[] = {Value(62.6), Value(62.2), Value(12.2), Value(8.8), Value(0.5)}; call(G.box6_3784, undefined, t216684, uint32_t(5)); }), listed({Value(160.0), Value(20.0), Value(24.0)})}; invoke(t216682, NM(257), SITE(136219), t216683, uint32_t(3)); }); });
(void)({ const Value t216685 = P14_89028; ({ const Value t216686[] = {TX(2517), ({ const Value t216687[] = {Value(49.0), Value(62.2), Value(12.2), Value(5.6), Value(0.4)}; call(G.box6_3784, undefined, t216687, uint32_t(5)); }), listed({Value(214.0), Value(216.0), Value(212.0)})}; invoke(t216685, NM(257), SITE(136220), t216686, uint32_t(3)); }); });
(void)({ const Value t216688 = P14_89028; ({ const Value t216689[] = {({ const Value t216690[] = {Value(49.0), Value(67.8), Value(12.2), Value(3.2), Value(0.4)}; call(G.box6_3784, undefined, t216690, uint32_t(5)); }), listed({Value(176.0), Value(32.0), Value(32.0)})}; invoke(t216688, NM(96), SITE(136221), t216689, uint32_t(2)); }); });
(void)({ const Value t216691 = P14_89028; ({ const Value t216692[] = {({ const Value t216693[] = {Value(64.0), Value(56.4), Value(9.0), Value(3.6), Value(0.3)}; call(G.box6_3784, undefined, t216693, uint32_t(5)); }), listed({Value(186.0), Value(34.0), Value(32.0)})}; invoke(t216691, NM(96), SITE(136222), t216692, uint32_t(2)); }); });
for (Walk t216694(listed({listed({Value(76.4), Value(11.8)}), listed({Value(62.6), Value(12.2)}), listed({Value(49.0), Value(12.2)})})); t216694.next();) { const Value t216695 = listOf(t216694.now()); Value x_89040 = element(t216695, 0.0); Value w_89041 = element(t216695, 1.0);
{
(void)({ const Value t216696 = P14_89028; ({ const Value t216697[] = {({ const Value t216698[] = {x_89040, Value(62.2), w_89041, Value(8.8), Value(0.5)}; call(G.box6_3784, undefined, t216698, uint32_t(5)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t216696, NM(1799), SITE(136223), t216697, uint32_t(4)); }); });
(void)({ const Value t216699 = P14_89028; ({ const Value t216700[] = {({ const Value t216701[] = {x_89040, Value(62.2), w_89041, Value(8.8), Value(0.5)}; call(G.box6_3784, undefined, t216701, uint32_t(5)); }), Value(62.0), Value(71.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(0.7), TX(1575), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t216699, NM(1800), SITE(136224), t216700, uint32_t(4)); }); });
{ double q2_89042 = 1.0;
for (; (q2_89042 < 5.0); (q2_89042 = (q2_89042 + 1.0))) {
(void)({ const Value t216703 = P14_89028; ({ const Value t216704[] = {glue({TX(1643), add(x_89040, Value(((q2_89042 * num(w_89041)) / 5.0))), TX(13024)}), Value(0.2), TX(1424), Value(0.3)}; invoke(t216703, NM(1799), SITE(136225), t216704, uint32_t(4)); }); });
} }
}
}
Value C5_89033 = ({ const Value t216705[] = {TX(13025)}; call(G.half2_3779, undefined, t216705, uint32_t(1)); });
(void)({ const Value t216706 = P14_89028; ({ const Value t216707[] = {C5_89033, Value(55.8), Value(74.8), listed({listed({Value(0.0), TX(1416), Value(0.16)}), listed({Value(0.7), TX(1355), Value(0.04)}), listed({Value(1.0), TX(1355), Value(0.2)})})}; invoke(t216706, NM(236), SITE(136226), t216707, uint32_t(4)); }); });
(void)({ const Value t216708 = P14_89028; ({ const Value t216709[] = {C5_89033, Value(0.45), TX(2498), Value(0.7)}; invoke(t216708, NM(183), SITE(136227), t216709, uint32_t(4)); }); });
(void)({ const Value t216710 = P14_89028; ({ const Value t216711[] = {({ const Value t216712[] = {TX(13026)}; call(G.shut_3781, undefined, t216712, uint32_t(1)); }), Value(37.6), Value(62.0), listed({listed({Value(0.0), TX(1766), Value(0.65)}), listed({Value(0.6), TX(1416), Value(0.4)}), listed({Value(1.0), TX(1416), Value(0.15)})})}; invoke(t216710, NM(1800), SITE(136228), t216711, uint32_t(4)); }); });
(void)({ const Value t216713 = P14_89028; ({ const Value t216714[] = {({ const Value t216715[] = {TX(13027)}; call(G.shut_3781, undefined, t216715, uint32_t(1)); }), Value(39.0), Value(66.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.7), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t216713, NM(1800), SITE(136229), t216714, uint32_t(4)); }); });
(void)({ const Value t216716 = P14_89028; ({ const Value t216717[] = {({ const Value t216718[] = {TX(13028)}; call(G.run4_3782, undefined, t216718, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.55)}; invoke(t216716, NM(1799), SITE(136230), t216717, uint32_t(4)); }); });
(void)({ const Value t216719 = P14_89028; ({ const Value t216720[] = {({ const Value t216721[] = {TX(13029)}; call(G.half2_3779, undefined, t216721, uint32_t(1)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t216719, NM(181), SITE(136231), t216720, uint32_t(2)); }); });
(void)({ const Value t216722 = P14_89028; ({ const Value t216723[] = {({ const Value t216724[] = {Value((-20.0)), Value(26.0), Value(40.0), Value(9.0), Value(0.6)}; call(G.box6_3784, undefined, t216724, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t216722, NM(181), SITE(136232), t216723, uint32_t(2)); }); });
{ double x_89043 = (-18.0);
for (; (x_89043 < 19.0); (void)(x_89043 = (x_89043 + 2.0))) {
(void)({ const Value t216726 = P14_89028; ({ const Value t216727[] = {glue({TX(1643), Value(x_89043), TX(13030)}), Value(0.4), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.8)}; invoke(t216726, NM(183), SITE(136233), t216727, uint32_t(4)); }); });
} }
(void)({ const Value t216728 = P14_89028; ({ const Value t216729[] = {Value(0.0), Value(45.4), Value(52.0), Value(11.0)}; invoke(t216728, NM(570), SITE(136234), t216729, uint32_t(4)); }); });
(void)({ const Value t216730 = P14_89028; ({ const Value t216731[] = {({ const Value t216732[] = {Value((-38.0)), Value(42.4), Value(9.6), Value(6.4), Value(0.5)}; call(G.box6_3784, undefined, t216732, uint32_t(5)); }), listed({Value(150.0), Value(20.0), Value(24.0)})}; invoke(t216730, NM(181), SITE(136235), t216731, uint32_t(2)); }); });
(void)({ const Value t216733 = P14_89028; ({ const Value t216734[] = {({ const Value t216735[] = {Value((-38.0)), Value(42.4), Value(9.6), Value(6.4), Value(0.5)}; call(G.box6_3784, undefined, t216735, uint32_t(5)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t216733, NM(183), SITE(136236), t216734, uint32_t(4)); }); });
(void)({ const Value t216736 = P14_89028; ({ const Value t216737[] = {Value(39.4), Value(33.4), Value(5.2)}; invoke(t216736, NM(740), SITE(136237), t216737, uint32_t(3)); }); });
(void)({ const Value t216738 = P14_89028; ({ const Value t216739[] = {Value(28.4), Value(33.0), Value(5.2)}; invoke(t216738, NM(740), SITE(136238), t216739, uint32_t(3)); }); });
return undefined;
}
// draw 130632
Value w15206(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89504 = c[0]; Value L3_89505 = c[1]; Value X_89506 = c[2]; 
const Value t218940 = listOf(({ const Value t218939[] = {P14_89504, L3_89505, X_89506, made(SHAPE(2082), {Value(0.66), Value(0.58), Value(40.0), Value(10.0), Value(3.0)})}; call(G.gap2_3953, undefined, t218939, uint32_t(4)); })); Value x_89507 = element(t218940, 0.0); Value y_89508 = element(t218940, 1.0);
(void)({ const Value t218941[] = {P14_89504, glue({TX(2520), ({ const Value t218942[] = {Value((num(y_89508) * 0.18))}; call(G.N5_3949, undefined, t218942, uint32_t(1)); }), TX(2519), ({ const Value t218943[] = {Value((num(x_89507) * 0.62))}; call(G.N5_3949, undefined, t218943, uint32_t(1)); }), TX(1), ({ const Value t218944[] = {Value((num(y_89508) * 0.18))}; call(G.N5_3949, undefined, t218944, uint32_t(1)); }), TX(197), ({ const Value t218945[] = {Value((num(x_89507) * 0.56))}; call(G.N5_3949, undefined, t218945, uint32_t(1)); }), TX(1), ({ const Value t218946[] = {Value((num(y_89508) * 0.9))}; call(G.N5_3949, undefined, t218946, uint32_t(1)); }), TX(2550), ({ const Value t218947[] = {Value((num(y_89508) * 0.94))}; call(G.N5_3949, undefined, t218947, uint32_t(1)); }), TX(2519), ({ const Value t218948[] = {Value(((-num(x_89507)) * 0.56))}; call(G.N5_3949, undefined, t218948, uint32_t(1)); }), TX(1), ({ const Value t218949[] = {Value((num(y_89508) * 0.9))}; call(G.N5_3949, undefined, t218949, uint32_t(1)); }), TX(197), ({ const Value t218950[] = {Value(((-num(x_89507)) * 0.62))}; call(G.N5_3949, undefined, t218950, uint32_t(1)); }), TX(1), ({ const Value t218951[] = {Value((num(y_89508) * 0.18))}; call(G.N5_3949, undefined, t218951, uint32_t(1)); }), TX(2550), ({ const Value t218952[] = {Value((num(y_89508) * 0.18))}; call(G.N5_3949, undefined, t218952, uint32_t(1)); }), TX(2496)}), Value(0.0), y_89508, Value(0.15)}; call(G.raise_3956, undefined, t218941, uint32_t(5)); });
(void)({ const Value t218953[] = {P14_89504, Value(0.0), Value(0.0), Value((num(y_89508) * 0.14)), Value((num(y_89508) * 0.96)), Value(5.0), Value((num(x_89507) * 0.5)), made(SHAPE(2090), {Value(26.0), Value(34.0)})}; call(G.wing2_3951, undefined, t218953, uint32_t(8)); });
(void)({ const Value t218954[] = {P14_89504, Value((num(x_89507) * 1.42)), Value((num(x_89507) * 1.4)), Value(0.0), add(L3_89505, Value(20.0)), Value(6.0), Value(24.0), made(SHAPE(2078), {Value(4.0)})}; call(G.wing2_3951, undefined, t218954, uint32_t(8)); });
if (!truthy(get(get(P14_89504, NM(112), SITE(136971)), NM(381), SITE(136972)))) {
(void)({ const Value t218955[] = {P14_89504, glue({TX(2520), ({ const Value t218956[] = {Value((num(y_89508) * 0.18))}; call(G.N5_3949, undefined, t218956, uint32_t(1)); }), TX(2519), ({ const Value t218957[] = {Value((num(x_89507) * 0.62))}; call(G.N5_3949, undefined, t218957, uint32_t(1)); }), TX(1), ({ const Value t218958[] = {Value((num(y_89508) * 0.18))}; call(G.N5_3949, undefined, t218958, uint32_t(1)); }), TX(197), ({ const Value t218959[] = {Value((num(x_89507) * 0.56))}; call(G.N5_3949, undefined, t218959, uint32_t(1)); }), TX(1), ({ const Value t218960[] = {Value((num(y_89508) * 0.9))}; call(G.N5_3949, undefined, t218960, uint32_t(1)); }), TX(2550), ({ const Value t218961[] = {Value((num(y_89508) * 0.94))}; call(G.N5_3949, undefined, t218961, uint32_t(1)); })}), Value(0.22), Value(1.4)}; call(G.fold_3955, undefined, t218955, uint32_t(4)); });
}

(void)({ const Value t218962 = P14_89504; ({ const Value t218963[] = {f15207(0.0, 8.0, L3_89505), TX(1424), Value(0.9)}; invoke(t218962, NM(181), SITE(136973), t218963, uint32_t(3)); }); });
(void)({ const Value t218964 = P14_89504; ({ const Value t218965[] = {f15207(21.0, 8.0, L3_89505), TX(1424), Value(0.9)}; invoke(t218964, NM(96), SITE(136974), t218965, uint32_t(3)); }); });
(void)({ const Value t218966 = P14_89504; ({ const Value t218967[] = {f15207(0.0, 8.0, L3_89505), Value(0.7), TX(1423), Value(0.8)}; invoke(t218966, NM(183), SITE(136975), t218967, uint32_t(4)); }); });
(void)({ const Value t218968 = P14_89504; ({ const Value t218969[] = {f15207(21.0, 8.0, L3_89505), Value(0.7), TX(1423), Value(0.8)}; invoke(t218968, NM(1799), SITE(136976), t218969, uint32_t(4)); }); });
(void)({ const Value t218970[] = {P14_89504, listed({listed({Value(27.0), Value(43.0)}), listed({Value(35.0), Value(43.0)}), listed({Value(37.0), Value(52.0)}), listed({Value(25.0), Value(52.0)})}), made(SHAPE(2094), {Value(1.2), Value(1.6)})}; call(G.hole3_3957, undefined, t218970, uint32_t(3)); });
(void)({ const Value t218971 = P14_89504; ({ const Value t218972[] = {TX(13355), Value(0.8), TX(2524), Value(1.0)}; invoke(t218971, NM(1799), SITE(136977), t218972, uint32_t(4)); }); });
return undefined;
}
// draw 130718
Value w15217(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89562 = c[0]; Value L3_89563 = c[1]; Value X_89564 = c[2]; 
const Value t219072 = listOf(({ const Value t219071[] = {P14_89562, L3_89563, X_89564, made(SHAPE(2082), {Value(0.9), Value(0.86), Value(6.0), Value(6.0), Value(4.0)})}; call(G.gap2_3953, undefined, t219071, uint32_t(4)); })); Value x_89565 = element(t219072, 0.0); Value y_89566 = element(t219072, 1.0);
(void)({ const Value t219073[] = {P14_89562, ({ const Value t219074[] = {Value((num(x_89565) * 0.66)), Value(0.0), Value((num(x_89565) * 0.6)), Value((num(y_89566) - 8.0))}; call(G.two5_3962, undefined, t219074, uint32_t(4)); }), Value(0.3), Value(1.3)}; call(G.fold_3955, undefined, t219073, uint32_t(4)); });
(void)({ const Value t219075[] = {P14_89562, Value((num(x_89565) * 0.66)), Value((num(x_89565) * 0.6)), Value(0.0), Value((num(y_89566) - 8.0)), Value(1.2), Value(16.0)}; call(G.swell_3950, undefined, t219075, uint32_t(7)); });
(void)({ const Value t219076[] = {P14_89562, Value((num(x_89565) * 0.33)), Value((num(x_89565) * 0.31)), Value((num(L3_89563) * 0.22)), Value((num(L3_89563) * 0.8)), Value(3.2), Value(6.0), made(SHAPE(2090), {Value(14.0), Value(12.0)})}; call(G.swell_3950, undefined, t219076, uint32_t(8)); });
if (!truthy(get(get(P14_89562, NM(112), SITE(136989)), NM(381), SITE(136990)))) {
(void)({ const Value t219077[] = {P14_89562, ({ const Value t219078[] = {Value((num(x_89565) * 0.33)), Value((num(L3_89563) * 0.22)), Value((num(x_89565) * 0.31)), Value((num(L3_89563) * 0.8))}; call(G.between4_3964, undefined, t219078, uint32_t(4)); }), Value(0.0), y_89566, Value(0.13)}; call(G.raise_3956, undefined, t219077, uint32_t(5)); });
}
double a2_89567 = (num(x_89565) * 0.2); double b_89568 = (num(L3_89563) * 0.42); double c2_89569 = (num(L3_89563) * 0.64);
(void)({ const Value t219079[] = {P14_89562, listed({listed({Value((-a2_89567)), Value(b_89568)}), listed({Value(a2_89567), Value(b_89568)}), listed({Value(a2_89567), Value(c2_89569)}), listed({Value((-a2_89567)), Value(c2_89569)})}), made(SHAPE(2099), {Value(1.0), Value(2.2)})}; call(G.hole3_3957, undefined, t219079, uint32_t(3)); });
{ double i_89570 = 1.0;
for (; (i_89570 < 7.0); (i_89570 = (i_89570 + 1.0))) {
{
double e_89571 = (b_89568 + (((c2_89569 - b_89568) * i_89570) / 7.0));
(void)({ const Value t219081 = P14_89562; ({ const Value t219082[] = {glue({TX(1643), ({ const Value t219083[] = {Value(((-a2_89567) + 0.6))}; call(G.N5_3949, undefined, t219083, uint32_t(1)); }), TX(1), ({ const Value t219084[] = {Value(e_89571)}; call(G.N5_3949, undefined, t219084, uint32_t(1)); }), TX(2495), ({ const Value t219085[] = {Value((a2_89567 - 0.6))}; call(G.N5_3949, undefined, t219085, uint32_t(1)); }), TX(1), ({ const Value t219086[] = {Value(e_89571)}; call(G.N5_3949, undefined, t219086, uint32_t(1)); })}), Value(1.3), TX(2503), Value(1.0)}; invoke(t219081, NM(183), SITE(136991), t219082, uint32_t(4)); }); });
(void)({ const Value t219087 = P14_89562; ({ const Value t219088[] = {glue({TX(1643), ({ const Value t219089[] = {Value(((-a2_89567) + 0.6))}; call(G.N5_3949, undefined, t219089, uint32_t(1)); }), TX(1), ({ const Value t219090[] = {Value((e_89571 + 0.5))}; call(G.N5_3949, undefined, t219090, uint32_t(1)); }), TX(2495), ({ const Value t219091[] = {Value((a2_89567 - 0.6))}; call(G.N5_3949, undefined, t219091, uint32_t(1)); }), TX(1), ({ const Value t219092[] = {Value((e_89571 + 0.5))}; call(G.N5_3949, undefined, t219092, uint32_t(1)); })}), Value(0.35), TX(2525), Value(0.8)}; invoke(t219087, NM(183), SITE(136992), t219088, uint32_t(4)); }); });
}
} }
(void)({ const Value t219093 = P14_89562; ({ const Value t219094[] = {({ const Value t219095[] = {Value(((-num(x_89565)) * 0.74)), Value(1.0), Value((num(x_89565) * 0.74)), Value(4.4), Value(1.0)}; call(G.box8_3959, undefined, t219095, uint32_t(5)); }), TX(1424), Value(0.92)}; invoke(t219093, NM(181), SITE(136993), t219094, uint32_t(3)); }); });
return undefined;
}
// function 131146
Value w15298(const Call& c) { Globals& G = *now_; (void)c;   const double n3_89903 = num(c.fn->held_()[0]); const Value r0_89901 = c.fn->held_()[1]; const Value r12_89902 = c.fn->held_()[2];  Value __89916 = c[0]; Value i_89917 = c[1]; 
double u_89918 = (num(i_89917) / n3_89903); double b_89919 = (144.5 + ((8.5 * Jpow(std::sin((M_PI * Jmin(1.0, ((u_89918 * 1.15) + 0.02)))), 0.7)) * ((u_89918 > 0.86) ? 0.8 : 1.0)));
return ({ const Value t219737[] = {Value((56.0 - (8.0 * u_89918))), Value(143.4), Value(Jmax(145.4, b_89919)), add(r0_89901, Value(((num(r12_89902) - num(r0_89901)) * u_89918))), Value(0.5)}; call(G.rounded_3980, undefined, t219737, uint32_t(5)); });
}
// from2 131279
Value w15311(const Call& c) { Globals& G = *now_; (void)c;     Value n3_89973 = c[0]; 
(void)(G.ids_3985 = n3_89973);
return undefined;
}
// air 131361
Value f15323(Value o_90010, Value F6_90008) { 
for (Keys t219879(F6_90008); t219879.next();) { Value k_90011 = t219879.now();
(void)({ const Value t219880 = element(F6_90008, k_90011); put(o_90010, k_90011, t219880); t219880; });
}
return o_90010;
}
Value w15323(const Call& c) { (void)c; const Value F6_90008 = c.fn->held_()[0]; return Value(f15323(c[0], F6_90008)); }
// levelName 131844
Value w15366(const Call& c) { Globals& G = *now_; (void)c;     Value level2_90140 = c[0]; Value r_90141 = c[1]; 
return ({ Value t220419 = get(element(G.LEVELS3_4006, level2_90140), NM(64), SITE(137899)); add(t220419, (truthy(lengthOf(({ const Value t220418[] = {level2_90140, r_90141}; call(G.changed_4007, undefined, t220418, uint32_t(2)); }), SITE(137900))) ? TX(13389) : TX(2))); });
}
// under 132152
Value w15414(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_90383 = c[0]; Value st4_90384 = c[1]; 
Value h4_90385 = ({ const Value t220862 = ({ const Value t220860 = get(t_90383, NM(76), SITE(138275)); ({ const Value t220861[] = {Value(function(w15415, "", 1, {}, 2))}; invoke(t220860, NM(355), SITE(138276), t220861, uint32_t(1)); }); }); truthy(t220862) ? t220862 : element(get(t_90383, NM(76), SITE(138277)), 0.0); }); Value key7_90386 = ({ Value t220863 = add(Value(Jround(num(get(t_90383, NM(77), SITE(138278))))), TX(488)); add(t220863, Value(Jround((Jmod(num(get(st4_90384, NM(122), SITE(138279))), 24.0) * 12.0)))); });
if (equal(key7_90386, get(self, NM(193), SITE(138280)))) {
return get(self, NM(1300), SITE(138281));
}
(void)({ const Value t220864 = key7_90386; set(self, NM(193), t220864, SITE(138282)); t220864; });
Value A3_90387 = get(self, NM(1383), SITE(138283));
Box* L3_90388 = box(null);
(void)({ Value t220867 = get(A3_90387, NM(3264), SITE(138284)); Value t220868 = made(SHAPE(1923), {Value(0.0), Value(0.0), Value(1200.0), Value(800.0)}); Value t220869 = get(self, NM(4), SITE(138285)); f1974(t220867, t220868, t220869, made(SHAPE(2130), {get(st4_90384, NM(122), SITE(138286)), ({ const Value t220865 = get(st4_90384, NM(123), SITE(138287)); truthy(t220865) ? t220865 : Value(0.0); }), Value(0.0), Value((num(({ Value t220866 = get(h4_90385, NM(95), SITE(138288)); add(t220866, get(h4_90385, NM(96), SITE(138289))); })) / 2.0)), null, Value(0.5), Value(14.0), Value(1.0), Value(0.0), Value(0.0), Value(function(w15416, "stamp", 1, {Value(reinterpret_cast<uint64_t>(L3_90388), 0)}, 2))})); });
Value z_90389 = ({ const Value t220870 = L3_90388->v; ({ const Value t220871[] = {listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t220870, NM(267), SITE(138290), t220871, uint32_t(1)); }); }); Value m3_90390 = ({ const Value t220872[] = {Value(16.0)}; construct(global(NM(510), SITE(138291)), t220872, uint32_t(1)); });
(void)({ const Value t220873 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t220874[] = {Value(function(w15417, "", 2, {Value(reinterpret_cast<uint64_t>(L3_90388), 0), z_90389, m3_90390}, 2))}; invoke(t220873, NM(21), SITE(138292), t220874, uint32_t(1)); }); });
{ double k_90397 = 0.0;
for (; (k_90397 < 3.0); (k_90397 = (k_90397 + 1.0))) {
(void)({ double t220877 = (12.0 + k_90397); ({ const double t220876 = (num(element(z_90389, k_90397)) / 255.0); put(m3_90390, Value(t220877), Value(t220876)); t220876; }); });
} }
(void)({ const double t220878 = 1.0; put(m3_90390, Value(15.0), Value(t220878)); t220878; });
return ({ const Value t220879 = m3_90390; set(self, NM(1300), t220879, SITE(138293)); t220879; });
}
// trail 134040
Value w15571(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_91402 = c[0]; Value r_91403 = c[1]; Value c2_91404 = c[2]; Value a2_91405 = c[3]; Value d_91406 = c[4]; 
Value l_91407 = get(self, NM(3311), SITE(140438)); Value i_91408 = get(self, NM(3314), SITE(140439));
if ((({ Value t223412 = add(i_91408, Value(54.0)); less(t223412, lengthOf(l_91407, SITE(140440)), 1); }) || less(a2_91405, Value(0.01), 0))) {
return undefined;
}
Value e_91409 = get(self, NM(802), SITE(140441)); Value A3_91410 = listed({Value(({ Value t223413 = element(p_91402, 0.0); (num(t223413) - num(element(e_91409, 0.0))); })), Value(({ Value t223414 = element(p_91402, 1.0); (num(t223414) - num(element(e_91409, 1.0))); })), Value(({ Value t223415 = element(p_91402, 2.0); (num(t223415) - num(element(e_91409, 2.0))); }))}); double n3_91411 = ({ Value t223416 = element(d_91406, 0.0); Value t223417 = element(d_91406, 1.0); Jhypot({num(t223416), num(t223417), num(element(d_91406, 2.0))}); });
if (((n3_91411 < 0.3) || (({ double t223420 = ({ Value t223418 = element(A3_91410, 0.0); (num(t223418) * num(element(get(self, NM(1667), SITE(140442)), 0.0))); }); (t223420 + ({ Value t223419 = element(A3_91410, 2.0); (num(t223419) * num(element(get(self, NM(1667), SITE(140443)), 2.0))); })); }) < 0.5))) {
return undefined;
}
Value m3_91412 = listed({({ Value t223421 = element(A3_91410, 0.0); add(t223421, Value((num(element(d_91406, 0.0)) / 2.0))); }), ({ Value t223422 = element(A3_91410, 1.0); add(t223422, Value((num(element(d_91406, 1.0)) / 2.0))); }), ({ Value t223423 = element(A3_91410, 2.0); add(t223423, Value((num(element(d_91406, 2.0)) / 2.0))); })});
Value X_91413 = listed({Value(({ double t223426 = ({ Value t223424 = element(d_91406, 1.0); (num(t223424) * num(element(m3_91412, 2.0))); }); (t223426 - ({ Value t223425 = element(d_91406, 2.0); (num(t223425) * num(element(m3_91412, 1.0))); })); })), Value(({ double t223429 = ({ Value t223427 = element(d_91406, 2.0); (num(t223427) * num(element(m3_91412, 0.0))); }); (t223429 - ({ Value t223428 = element(d_91406, 0.0); (num(t223428) * num(element(m3_91412, 2.0))); })); })), Value(({ double t223432 = ({ Value t223430 = element(d_91406, 0.0); (num(t223430) * num(element(m3_91412, 1.0))); }); (t223432 - ({ Value t223431 = element(d_91406, 1.0); (num(t223431) * num(element(m3_91412, 0.0))); })); }))});
double q2_91414 = (num(r_91403) / Jmax(0.000001, ({ Value t223433 = element(X_91413, 0.0); Value t223434 = element(X_91413, 1.0); Jhypot({num(t223433), num(t223434), num(element(X_91413, 2.0))}); })));
(void)(X_91413 = ({ const Value t223435 = X_91413; ({ const Value t223436[] = {Value(function(w15572, "", 1, {Value(q2_91414)}, 2))}; invoke(t223435, NM(16), SITE(140444), t223436, uint32_t(1)); }); }));
Value j_91415 = i_91408;
for (Walk t223437(G.CORN2_4118); t223437.next();) { const Value t223438 = listOf(t223437.now()); Value u_91417 = element(t223438, 0.0); Value v_91418 = element(t223438, 1.0);
{
double t_91419 = (less(v_91418, Value(0.0), 1) ? 1.0 : 0.0);
{ double k_91420 = 0.0;
for (; (k_91420 < 3.0); (k_91420 = (k_91420 + 1.0))) {
(void)({ double t223445 = ({ const double t223443 = num(j_91415); j_91415 = Value((t223443 + 1.0)); t223443; }); ({ const Value t223444 = ({ Value t223442 = ({ Value t223441 = element(A3_91410, k_91420); add(t223441, Value((num(({ Value t223440 = X_91413; element(t223440, k_91420); })) * num(u_91417)))); }); add(t223442, Value((num(element(d_91406, k_91420)) * t_91419))); }); put(l_91407, Value(t223445), t223444); t223444; }); });
} }
(void)({ const Value t223447 = u_91417; put(l_91407, Value(({ const double t223446 = num(j_91415); j_91415 = Value((t223446 + 1.0)); t223446; })), t223447); t223447; });
(void)({ const double t223449 = 0.0; put(l_91407, Value(({ const double t223448 = num(j_91415); j_91415 = Value((t223448 + 1.0)); t223448; })), Value(t223449)); t223449; });
(void)({ double t223452 = ({ const double t223450 = num(j_91415); j_91415 = Value((t223450 + 1.0)); t223450; }); ({ const Value t223451 = element(c2_91404, 0.0); put(l_91407, Value(t223452), t223451); t223451; }); });
(void)({ double t223455 = ({ const double t223453 = num(j_91415); j_91415 = Value((t223453 + 1.0)); t223453; }); ({ const Value t223454 = element(c2_91404, 1.0); put(l_91407, Value(t223455), t223454); t223454; }); });
(void)({ double t223458 = ({ const double t223456 = num(j_91415); j_91415 = Value((t223456 + 1.0)); t223456; }); ({ const Value t223457 = element(c2_91404, 2.0); put(l_91407, Value(t223458), t223457); t223457; }); });
(void)({ const Value t223460 = (truthy(t_91419) ? Value(0.0) : a2_91405); put(l_91407, Value(({ const double t223459 = num(j_91415); j_91415 = Value((t223459 + 1.0)); t223459; })), t223460); t223460; });
}
}
(void)({ const Value t223461 = j_91415; set(self, NM(3314), t223461, SITE(140445)); t223461; });
return undefined;
}
// put6 134628
Value w15625(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value e_91716 = c.fn->held_()[0]; const double sx_91718 = num(c.fn->held_()[1]); const double cx_91717 = num(c.fn->held_()[2]); const Value c2_91721 = c.fn->held_()[3];  Value z_91723 = c[0]; Value o_91724 = c[1]; Value y_91725 = c[2]; Value r_91726 = c[3]; Value a2_91727 = c[4]; 
return ({ const Value t224625 = self; ({ const Value t224626[] = {listed({({ Value t224628 = ({ Value t224627 = element(e_91716, 0.0); add(t224627, Value((sx_91718 * num(z_91723)))); }); add(t224628, Value((cx_91717 * num(o_91724)))); }), y_91725, Value(({ double t224630 = ({ Value t224629 = element(e_91716, 2.0); (num(t224629) - (cx_91717 * num(z_91723))); }); (t224630 + (sx_91718 * num(o_91724))); }))}), r_91726, c2_91721, a2_91727, listed({Value(0.0), Value(0.0)})}; invoke(t224625, NM(824), SITE(141598), t224626, uint32_t(5)); }); });
}
// function 134758
Value w15640(const Call& c) { (void)c;     Value a2_91847 = c[0]; Value b_91848 = c[1]; 
return Value(({ Value t224891 = element(a2_91847, 0.0); (num(t224891) - num(element(b_91848, 0.0))); }));
}
// curve3 134847
Value w15649(const Call& c) { Globals& G = *now_; (void)c;     Value a2_91905 = c[0]; Value shut3_91906 = c[1]; 
Value n3_91907 = lengthOf(a2_91905, SITE(141883));

Value d_91911 = glue({TX(1643), ({ const Value t224992[] = {element(element(a2_91905, 0.0), 0.0)}; call(G.R2_4120, undefined, t224992, uint32_t(1)); }), TX(1), ({ const Value t224993[] = {element(element(a2_91905, 0.0), 1.0)}; call(G.R2_4120, undefined, t224993, uint32_t(1)); })});
{ double i_91920 = 0.0;
for (; ({ double t224995 = i_91920; less(Value(t224995), (truthy(shut3_91906) ? n3_91907 : Value((num(n3_91907) - 1.0))), 0); }); (i_91920 = (i_91920 + 1.0))) {
{
Value p_91921 = f15650(i_91920, shut3_91906, a2_91905, n3_91907); Value q2_91922 = f15650((i_91920 + 1.0), shut3_91906, a2_91905, n3_91907); double l_91923 = (f15651(p_91921, q2_91922) / 3.0); Value s2_91924 = f15652(i_91920, shut3_91906, n3_91907, a2_91905); Value t_91925 = f15652((truthy(shut3_91906) ? Jmod((i_91920 + 1.0), num(n3_91907)) : (i_91920 + 1.0)), shut3_91906, n3_91907, a2_91905);
if ((!truthy(s2_91924) && !truthy(t_91925))) {
{
(void)(d_91911 = ({ Value t224998 = d_91911; add(t224998, glue({TX(2495), ({ const Value t224996[] = {element(q2_91922, 0.0)}; call(G.R2_4120, undefined, t224996, uint32_t(1)); }), TX(1), ({ const Value t224997[] = {element(q2_91922, 1.0)}; call(G.R2_4120, undefined, t224997, uint32_t(1)); })})); }));
continue;
}
}
Value c2_91926 = (truthy(s2_91924) ? listed({({ Value t224999 = element(p_91921, 0.0); add(t224999, Value((num(element(s2_91924, 0.0)) * l_91923))); }), ({ Value t225000 = element(p_91921, 1.0); add(t225000, Value((num(element(s2_91924, 1.0)) * l_91923))); })}) : listed({({ const Value t225001[] = {element(p_91921, 0.0), element(q2_91922, 0.0), Value((1.0 / 3.0))}; call(G.mix11_4122, undefined, t225001, uint32_t(3)); }), ({ const Value t225002[] = {element(p_91921, 1.0), element(q2_91922, 1.0), Value((1.0 / 3.0))}; call(G.mix11_4122, undefined, t225002, uint32_t(3)); })})); Value e_91927 = (truthy(t_91925) ? listed({Value(({ Value t225003 = element(q2_91922, 0.0); (num(t225003) - (num(element(t_91925, 0.0)) * l_91923)); })), Value(({ Value t225004 = element(q2_91922, 1.0); (num(t225004) - (num(element(t_91925, 1.0)) * l_91923)); }))}) : listed({({ const Value t225005[] = {element(q2_91922, 0.0), element(p_91921, 0.0), Value((1.0 / 3.0))}; call(G.mix11_4122, undefined, t225005, uint32_t(3)); }), ({ const Value t225006[] = {element(q2_91922, 1.0), element(p_91921, 1.0), Value((1.0 / 3.0))}; call(G.mix11_4122, undefined, t225006, uint32_t(3)); })}));
(void)(d_91911 = ({ Value t225013 = d_91911; add(t225013, glue({TX(2519), ({ const Value t225007[] = {element(c2_91926, 0.0)}; call(G.R2_4120, undefined, t225007, uint32_t(1)); }), TX(1), ({ const Value t225008[] = {element(c2_91926, 1.0)}; call(G.R2_4120, undefined, t225008, uint32_t(1)); }), TX(197), ({ const Value t225009[] = {element(e_91927, 0.0)}; call(G.R2_4120, undefined, t225009, uint32_t(1)); }), TX(1), ({ const Value t225010[] = {element(e_91927, 1.0)}; call(G.R2_4120, undefined, t225010, uint32_t(1)); }), TX(197), ({ const Value t225011[] = {element(q2_91922, 0.0)}; call(G.R2_4120, undefined, t225011, uint32_t(1)); }), TX(1), ({ const Value t225012[] = {element(q2_91922, 1.0)}; call(G.R2_4120, undefined, t225012, uint32_t(1)); })})); }));
}
} }
return ({ Value t225014 = d_91911; add(t225014, (truthy(shut3_91906) ? TX(2496) : TX(2))); });
}
// constructor 134866
Value w15653(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value P14_91928 = c[0]; Value O2_91929 = c[1]; Value s2_91930 = c[2]; Value q2_91931 = c[3]; 
(void)({ const Value t225023 = P14_91928; set(self, NM(630), t225023, SITE(141884)); t225023; });
(void)({ const Value t225024 = O2_91929; set(self, NM(3369), t225024, SITE(141885)); t225024; });
(void)({ const Value t225025 = s2_91930; set(self, NM(77), t225025, SITE(141886)); t225025; });
(void)({ const Value t225026 = q2_91931; set(self, NM(551), t225026, SITE(141887)); t225026; });
const Value t225027 = listOf(get(q2_91931, NM(75), SITE(141888))); Value ue_91932 = element(t225027, 0.0); Value ve_91933 = element(t225027, 1.0); const Value t225028 = listOf(get(q2_91931, NM(188), SITE(141889))); Value uf_91934 = element(t225028, 0.0); Value vf_91935 = element(t225028, 1.0);
(void)({ const Value t225029 = ue_91932; set(self, NM(3370), t225029, SITE(141890)); t225029; });
(void)({ const Value t225031 = ({ const Value t225030 = get(q2_91931, NM(1445), SITE(141891)); truthy(t225030) ? t225030 : Value(84.0); }); set(self, NM(4), t225031, SITE(141892)); t225031; });
(void)({ const double t225033 = (({ double t225032 = G.F4_4119; (t225032 * num(get(self, NM(4), SITE(141893)))); }) / num(ue_91932)); set(self, NM(108), Value(t225033), SITE(141894)); t225033; });
(void)({ const Value t225035 = listed({listed({uf_91934, vf_91935}), listed({ue_91932, ve_91933}), listed({({ const Value t225034 = get(q2_91931, NM(187), SITE(141895)); truthy(t225034) ? t225034 : Value(88.0); }), get(q2_91931, NM(652), SITE(141896))})}); set(self, NM(48), t225035, SITE(141897)); t225035; });
(void)({ const double t225038 = ({ Value t225037 = get(self, NM(108), SITE(141898)); (num(t225037) - (({ double t225036 = G.F4_4119; (t225036 * num(get(self, NM(4), SITE(141899)))); }) / 92.0)); }); set(self, NM(337), Value(t225038), SITE(141900)); t225038; });
(void)({ const Value t225040 = ({ const Value t225039 = get(q2_91931, NM(761), SITE(141901)); truthy(t225039) ? t225039 : glue({ue_91932, TX(1), ve_91933, TX(9198), add(ue_91932, Value(0.8)), TX(1), Value((num(ve_91933) - 2.4)), TX(197), add(ue_91932, Value(0.4)), TX(1), Value((num(ve_91933) - 11.0)), TX(197), Value((num(ue_91932) - 3.0)), TX(1), Value((num(ve_91933) - 20.0)), TX(197), Value((num(ue_91932) - 5.0)), TX(13448)}); }); set(self, NM(761), t225040, SITE(141902)); t225040; });
return self;
}
// function 134946
Value w15673(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t225181 = listOf(c[0]); Value u_92026 = element(t225181, 0.0); Value v_92027 = element(t225181, 1.0); Value c2_92028 = element(t225181, 2.0); 
return listed({Value((num(u_92026) * num(get(self, NM(77), SITE(141963))))), v_92027, c2_92028});
}
// U 134970
Value w15679(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_92047 = c[0]; Value k_92048 = c[1]; 
Value q2_92049 = get(self, NM(551), SITE(141991)); const Value t225228 = listOf(get(q2_92049, NM(188), SITE(141992))); Value uf_92050 = element(t225228, 0.0); Value vf_92051 = element(t225228, 1.0); const Value t225229 = listOf(get(q2_92049, NM(13), SITE(141993))); Value ut_92052 = element(t225229, 0.0); Value vt_92053 = element(t225229, 1.0); const Value t225231 = listOf(({ const Value t225230 = get(q2_92049, NM(299), SITE(141994)); truthy(t225230) ? t225230 : listed({Value(9.0), Value(12.0)}); })); Value wf_92054 = element(t225231, 0.0); Value wt_92055 = element(t225231, 1.0);
return listed({Value(({ Value t225237 = ({ Value t225235 = ({ const Value t225232[] = {uf_92050, ut_92052, t_92047}; call(G.mix11_4122, undefined, t225232, uint32_t(3)); }); add(t225235, Value(({ Value t225234 = ({ const Value t225233[] = {wf_92054, wt_92055, t_92047}; call(G.mix11_4122, undefined, t225233, uint32_t(3)); }); (num(t225234) * (0.3 + (0.7 * num(k_92048)))); }))); }); (num(t225237) - (num(({ const Value t225236 = get(q2_92049, NM(1793), SITE(141995)); truthy(t225236) ? t225236 : Value(0.0); })) * std::sin((M_PI * Jmin(1.0, num(t_92047)))))); })), add(vf_92051, Value(((num(vt_92053) - num(vf_92051)) * num(t_92047))))});
}
// function 134977
Value w15683(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double H6_92062 = num(c.fn->held_()[0]); const Value k_92072 = c.fn->held_()[1]; const Value base10_92064 = c.fn->held_()[2]; const Value g_92074 = c.fn->held_()[3]; const Value vf_92059 = c.fn->held_()[4]; const Value o_92073 = c.fn->held_()[5];  const Value t225295 = listOf(c[0]); Value h4_92075 = element(t225295, 0.0); Value m3_92076 = element(t225295, 1.0); 
Value e_92077 = ({ const Value t225296 = self; ({ const Value t225297[] = {Value((num(h4_92075) / H6_92062)), k_92072}; invoke(t225296, NM(857), SITE(142024), t225297, uint32_t(2)); }); }); Value y_92078 = (truthy(h4_92075) ? element(e_92077, 1.0) : ({ const Value t225298[] = {Value((num(element(e_92077, 0.0)) - num(g_92074)))}; call(base10_92064, undefined, t225298, uint32_t(1)); })); double u_92079 = ({ Value t225301 = add((truthy(h4_92075) ? element(e_92077, 0.0) : element(({ const Value t225299 = self; ({ const Value t225300[] = {Value(((num(y_92078) - num(vf_92059)) / H6_92062)), k_92072}; invoke(t225299, NM(857), SITE(142025), t225300, uint32_t(2)); }); }), 0.0)), o_92073); (num(t225301) - (num(g_92074) * num(m3_92076))); });
return listed({Value(u_92079), y_92078});
}
// function 134981
Value w15686(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_92081 = c.fn->held_()[0];  Value p_92084 = c[0]; Value i_92085 = c[1]; 
return listed({Value(({ Value t225311 = element(p_92084, 0.0); (num(t225311) * num(get(self, NM(77), SITE(142031)))); })), element(p_92084, 1.0), Value((equal(i_92085, Value(0.0)) || equal(i_92085, Value((num(lengthOf(b_92081, SITE(142032))) - 1.0)))))});
}
// post 135011
Value w15690(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u0_92100 = c[0]; Value u1_92101 = c[1]; Value v_92102 = c[2]; Value t225335 = c[3]; if (t225335.undef()) t225335 = Value(1.6); Value w_92103 = t225335; Value t225336 = c[4]; if (t225336.undef()) t225336 = TX(1424); Value col_92104 = t225336; 
Value a2_92105 = ({ const Value t225337 = self; ({ const Value t225338[] = {u0_92100}; invoke(t225337, NM(13), SITE(142059), t225338, uint32_t(1)); }); }); const Value t225339 = listOf(get(get(self, NM(551), SITE(142060)), NM(188), SITE(142061))); Value vf_92106 = element(t225339, 1.0); Value vt_92107 = element(get(get(self, NM(551), SITE(142062)), NM(13), SITE(142063)), 1.0); Value fr_92108 = (truthy(get(get(self, NM(551), SITE(142066)), NM(268), SITE(142067))) ? element(get(get(self, NM(551), SITE(142064)), NM(268), SITE(142065)), 0.0) : Value(0.0));
double o_92109 = ({ double t225340 = (num(w_92103) * 0.5); (t225340 / num(get(self, NM(77), SITE(142068)))); }); double W8_92110 = (std::fabs(o_92109) + 0.3);
Value u_92111 = u1_92101; Value y_92112 = v_92102;
{ double i_92115 = 1.0;
for (; (i_92115 <= 240.0); (i_92115 = (i_92115 + 1.0))) {
{
Value n3_92116 = ({ const Value t225342[] = {a2_92105, v_92102, Value((i_92115 / 40.0))}; call(G.mix11_4122, undefined, t225342, uint32_t(3)); }); Value x_92117 = ({ const Value t225343[] = {u0_92100, u1_92101, Value((i_92115 / 40.0))}; call(G.mix11_4122, undefined, t225343, uint32_t(3)); });
(void)(u_92111 = x_92117);
(void)(y_92112 = n3_92116);
if ((({ Value t225347 = add(element(({ const Value t225344 = self; ({ const Value t225345[] = {Value(({ double t225346 = (num(n3_92116) - num(vf_92106)); (t225346 / (num(vt_92107) - num(vf_92106))); })), Value(1.0)}; invoke(t225344, NM(857), SITE(142069), t225345, uint32_t(2)); }); }), 0.0), fr_92108); less(t225347, add(x_92117, Value(W8_92110)), 3); }) || less(n3_92116, Value(60.0), 1))) {
break;
}
}
} }
if (((num(y_92112) - num(a2_92105)) < 6.0)) {
return undefined;
}
Value b_92113 = add(({ const Value t225348 = self; ({ const Value t225349[] = {Value((num(u0_92100) - o_92109))}; invoke(t225348, NM(13), SITE(142070), t225349, uint32_t(1)); }); }), Value(0.1)); Value d_92114 = add(({ const Value t225350 = self; ({ const Value t225351[] = {add(u0_92100, Value(o_92109))}; invoke(t225350, NM(13), SITE(142071), t225351, uint32_t(1)); }); }), Value(0.1));
(void)({ const Value t225352 = get(self, NM(630), SITE(142072)); ({ const Value t225353[] = {({ const Value t225354 = self; ({ const Value t225355[] = {listed({listed({Value((num(u0_92100) - o_92109)), b_92113, Value(true)}), listed({Value((num(u_92111) - o_92109)), y_92112, Value(true)}), listed({add(u_92111, Value(o_92109)), y_92112, Value(true)}), listed({add(u0_92100, Value(o_92109)), d_92114, Value(true)})})}; invoke(t225354, NM(221), SITE(142073), t225355, uint32_t(1)); }); }), col_92104}; invoke(t225352, NM(181), SITE(142074), t225353, uint32_t(2)); }); });
(void)({ const Value t225356 = get(self, NM(630), SITE(142075)); ({ const Value t225357[] = {({ const Value t225358 = self; ({ const Value t225359[] = {listed({listed({Value((num(u0_92100) - (o_92109 * 0.5))), add(b_92113, Value(0.2))}), listed({Value((num(u_92111) - (o_92109 * 0.5))), y_92112})}), Value(false)}; invoke(t225358, NM(221), SITE(142076), t225359, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.35)}; invoke(t225356, NM(183), SITE(142077), t225357, uint32_t(4)); }); });
return undefined;
}
// door 135428
Value w15717(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92222 = c[0]; 
Value L3_92223 = TX(13506);
(void)({ const Value t225875 = D9_92222; ({ const Value t225876[] = {L3_92223, listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t225875, NM(181), SITE(142336), t225876, uint32_t(2)); }); });
(void)({ const Value t225877 = D9_92222; ({ const Value t225878[] = {L3_92223, listed({listed({Value(0.0), TX(1424), Value(0.72)}), listed({Value(0.6), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t225877, NM(236), SITE(142337), t225878, uint32_t(2)); }); });
(void)({ const Value t225879 = D9_92222; ({ const Value t225880[] = {TX(13507), Value(0.5), TX(1424), Value(0.8)}; invoke(t225879, NM(183), SITE(142338), t225880, uint32_t(4)); }); });
(void)({ const Value t225881 = D9_92222; ({ const Value t225882[] = {TX(13508), Value(0.45), TX(1424), Value(0.7)}; invoke(t225881, NM(183), SITE(142339), t225882, uint32_t(4)); }); });
Value I2_92224 = TX(13509);
(void)({ const Value t225883 = D9_92222; ({ const Value t225884[] = {I2_92224, listed({Value(74.0), Value(78.0), Value(84.0)})}; invoke(t225883, NM(181), SITE(142340), t225884, uint32_t(2)); }); });
(void)({ const Value t225885 = D9_92222; ({ const Value t225886[] = {I2_92224, listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(1.0), TX(1424), Value(0.06)})})}; invoke(t225885, NM(236), SITE(142341), t225886, uint32_t(2)); }); });
(void)({ const Value t225887 = D9_92222; ({ const Value t225888[] = {I2_92224, Value(0.4), TX(1424), Value(0.7)}; invoke(t225887, NM(47), SITE(142342), t225888, uint32_t(4)); }); });
(void)({ const Value t225889[] = {D9_92222, Value(5.0), Value(8.6), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.opener_4132, undefined, t225889, uint32_t(4)); });
(void)({ const Value t225890 = D9_92222; ({ const Value t225891[] = {({ const Value t225892 = D9_92222; ({ const Value t225893[] = {Value(17.0), Value(11.0), Value(1.3)}; invoke(t225892, NM(15), SITE(142343), t225893, uint32_t(3)); }); }), TX(1424)}; invoke(t225890, NM(181), SITE(142344), t225891, uint32_t(2)); }); });
(void)({ const Value t225894 = D9_92222; ({ const Value t225895[] = {({ const Value t225896 = D9_92222; ({ const Value t225897[] = {Value(17.0), Value(11.0), Value(1.3)}; invoke(t225896, NM(15), SITE(142345), t225897, uint32_t(3)); }); }), Value(0.3), TX(2525), Value(0.8)}; invoke(t225894, NM(47), SITE(142346), t225895, uint32_t(4)); }); });
(void)({ const Value t225898 = D9_92222; ({ const Value t225899[] = {TX(13510), listed({Value(30.0), Value(33.0), Value(38.0)}), Value(1.0), Value(5.0)}; invoke(t225898, NM(181), SITE(142347), t225899, uint32_t(4)); }); });
(void)({ const Value t225900 = D9_92222; ({ const Value t225901[] = {TX(13511), Value(0.6), listed({Value(104.0), Value(112.0), Value(124.0)}), Value(0.6), Value(5.0)}; invoke(t225900, NM(183), SITE(142348), t225901, uint32_t(5)); }); });
(void)({ const Value t225902[] = {D9_92222, Value(8.0), Value(34.0), Value(6.6), listed({Value(48.0), Value(48.0), Value(46.0)})}; call(G.speaker2_4131, undefined, t225902, uint32_t(5)); });
return undefined;
}
// after 135825
Value w15744(const Call& c) { (void)c;     Value D9_92304 = c[0]; Value P14_92305 = c[1]; Value far7_92306 = c[2]; 

if (truthy(far7_92306)) {
return f15745(listed({listed({Value(108.0), Value(34.0)}), listed({Value(92.0), Value(8.0)}), listed({Value(79.0), Value((-17.2))}), listed({Value(81.0), Value((-64.0))})}), 2.8, P14_92305, D9_92304);
}
(void)f15745(listed({({ const Value t226399 = D9_92304; ({ const Value t226400[] = {Value((-1.0)), Value(16.0), Value(9.0)}; invoke(t226399, NM(53), SITE(142584), t226400, uint32_t(3)); }); }), ({ const Value t226401 = D9_92304; ({ const Value t226402[] = {Value(54.0), Value(25.0), Value(9.0)}; invoke(t226401, NM(53), SITE(142585), t226402, uint32_t(3)); }); })}), 3.4, P14_92305, D9_92304);
(void)f15745(listed({listed({Value(96.0), Value(42.0)}), listed({Value(75.0), Value(12.0)}), listed({Value(62.0), Value((-6.0))}), listed({Value(51.0), Value((-17.6))}), listed({Value(56.0), Value((-64.0))})}), 3.6, P14_92305, D9_92304);
return undefined;
}
// door 136006
Value w15757(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92346 = c[0]; 
(void)({ const Value t226617 = D9_92346; ({ const Value t226618[] = {TX(13548), Value(0.45), TX(1424), Value(0.75)}; invoke(t226617, NM(183), SITE(142687), t226618, uint32_t(4)); }); });
Value I2_92347 = TX(13609);
(void)({ const Value t226619 = D9_92346; ({ const Value t226620[] = {I2_92347, listed({Value(44.0), Value(47.0), Value(51.0)})}; invoke(t226619, NM(181), SITE(142688), t226620, uint32_t(2)); }); });
for (Walk t226621(listed({Value(9.2), Value(11.4), Value(13.6), Value(15.8)})); t226621.next();) { Value h4_92348 = t226621.now();
{
(void)({ const Value t226622 = D9_92346; ({ const Value t226623[] = {listed({listed({Value(4.0), h4_92348}), listed({Value(60.0), h4_92348})}), Value(0.4), TX(1424), Value(0.65)}; invoke(t226622, NM(183), SITE(142689), t226623, uint32_t(4)); }); });
(void)({ const Value t226624 = D9_92346; ({ const Value t226625[] = {listed({listed({Value(4.0), add(h4_92348, Value(0.5))}), listed({Value(60.0), add(h4_92348, Value(0.5))})}), Value(0.25), listed({Value(104.0), Value(109.0), Value(114.0)}), Value(0.4)}; invoke(t226624, NM(183), SITE(142690), t226625, uint32_t(4)); }); });
}
}
(void)({ const Value t226626 = D9_92346; ({ const Value t226627[] = {I2_92347, Value(0.4), TX(1424), Value(0.7)}; invoke(t226626, NM(47), SITE(142691), t226627, uint32_t(4)); }); });
(void)({ const Value t226628 = D9_92346; ({ const Value t226629[] = {({ const Value t226630 = D9_92346; ({ const Value t226631[] = {Value(22.0), Value(8.6), Value(32.0), Value(13.8), Value(1.4)}; invoke(t226630, NM(82), SITE(142692), t226631, uint32_t(5)); }); }), TX(1424)}; invoke(t226628, NM(181), SITE(142693), t226629, uint32_t(2)); }); });
(void)({ const Value t226632 = D9_92346; ({ const Value t226633[] = {({ const Value t226634 = D9_92346; ({ const Value t226635[] = {Value(23.4), Value(9.8), Value(30.4), Value(12.0), Value(0.8)}; invoke(t226634, NM(82), SITE(142694), t226635, uint32_t(5)); }); }), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0), Value(1.3)}; invoke(t226632, NM(181), SITE(142695), t226633, uint32_t(4)); }); });
(void)({ const Value t226636[] = {D9_92346, Value(9.0), Value(11.4), Value(4.0), Value(7.6), G.BLACK21_4136}; call(G.crank3_4138, undefined, t226636, uint32_t(6)); });
(void)({ const Value t226637 = D9_92346; ({ const Value t226638[] = {TX(13610), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t226637, NM(181), SITE(142696), t226638, uint32_t(4)); }); });
(void)({ const Value t226639 = D9_92346; ({ const Value t226640[] = {TX(13611), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.6), Value(5.0)}; invoke(t226639, NM(183), SITE(142697), t226640, uint32_t(5)); }); });
(void)({ const Value t226641[] = {D9_92346, Value(5.0), Value(30.0), Value(5.6)}; call(G.speaker3_4137, undefined, t226641, uint32_t(4)); });
return undefined;
}
// all6 137072
Value f15845(Value f3_92724, Value x_92709, Value D9_92712, Value cx_92714, Value k_92713, Value cy_92715) { Globals& G = *now_; 
(void)({ const Value t228078 = x_92709; invoke(t228078, NM(159), SITE(143783), nullptr, uint32_t(0)); });
{ double i_92725 = 0.0;
for (; ({ double t228080 = i_92725; (t228080 < (G.N6_4172 * 6.0)); }); (void)(i_92725 = (i_92725 + 6.0))) {
{
Value r_92726 = element(D9_92712, (i_92725 + 2.0));
if (less(r_92726, Value(0.0), 1)) {
(void)({ const Value t228081[] = {add(cx_92714, Value((num(element(D9_92712, i_92725)) * num(k_92713)))), Value((num(cy_92715) - (num(element(D9_92712, (i_92725 + 1.0))) * num(k_92713)))), Value((num(r_92726) * num(k_92713))), Value(({ double t228082 = (num(r_92726) * num(k_92713)); (t228082 * (1.05 + std::fabs(num(element(D9_92712, (i_92725 + 5.0)))))); })), element(D9_92712, (i_92725 + 5.0))}; call(f3_92724, undefined, t228081, uint32_t(5)); });
}
}
} }
return undefined;
}
// function 137557
Value w15883(const Call& c) { Globals& G = *now_; (void)c;   const Value i_92894 = c.fn->held_()[0]; const Value x_92895 = c.fn->held_()[1];   
Value l_92896 = ({ const Value t228305 = get(({ const Value t228304[] = {i_92894}; call(G.panes2_1315, undefined, t228304, uint32_t(1)); }), NM(82), SITE(143964)); ({ const Value t228306[] = {Value(function(w15884, "", 2, {}, 2))}; invoke(t228305, NM(16), SITE(143965), t228306, uint32_t(1)); }); }); Value at14_92897 = add(x_92895, Value(0.1)); Value w_92898 = ({ const Value t228313 = element(({ const Value t228309 = ({ const Value t228307 = l_92896; ({ const Value t228308[] = {Value(function(w15886, "", 1, {at14_92897}, 2))}; invoke(t228307, NM(52), SITE(143966), t228308, uint32_t(1)); }); }); ({ const Value t228310[] = {Value(function(w15887, "", 2, {}, 2))}; invoke(t228309, NM(67), SITE(143967), t228310, uint32_t(1)); }); }), 0.0); truthy(t228313) ? t228313 : element(({ const Value t228311 = l_92896; ({ const Value t228312[] = {Value(function(w15888, "", 2, {at14_92897}, 2))}; invoke(t228311, NM(67), SITE(143968), t228312, uint32_t(1)); }); }), 0.0); });
return ({ Arr* t228314 = array(2); spread(t228314, ({ const Value t228315 = w_92898; ({ const Value t228316[] = {Value(0.0), Value(4.0)}; invoke(t228315, NM(211), SITE(143969), t228316, uint32_t(2)); }); })); t228314->push(({ const Value t228318 = ({ const Value t228317[] = {i_92894}; call(G.panes2_1315, undefined, t228317, uint32_t(1)); }); ({ const Value t228319[] = {element(w_92898, 4.0)}; invoke(t228318, NM(850), SITE(143970), t228319, uint32_t(1)); }); })); Value{t228314}; });
}
// clip 138306
Value w15938(const Call& c) { (void)c;     Value x_93082 = c[0]; Value keys4_93083 = c[1]; Value first3_93084 = c[2]; 
return made(SHAPE(2188), {TX(13716), x_93082, keys4_93083, get(element(keys4_93083, (num(lengthOf(keys4_93083, SITE(144168))) - 1.0)), NM(122), SITE(144169)), first3_93084});
}
// engineGoes 138531
Value w15958(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_93167 = c[0]; 
Value g_93168 = get(self, NM(3154), SITE(144499)); Value x_93169 = ({ Value t229091 = get(self, NM(222), SITE(144500)); add(t229091, get(get(self, NM(128), SITE(144501)), NM(1910), SITE(144502))); }); Value v_93170 = get(self, NM(167), SITE(144503)); double up6_93171 = (equal(get(self, NM(56), SITE(144504)), TX(8788)) ? 1.7 : 0.4); Value big3_93172 = ({ const Value t229092[] = {Value(Jpow((num(({ const Value t229093 = get(get(self, NM(3414), SITE(144505)), NM(521), SITE(144506)); truthy(t229093) ? t229093 : Value(3.0); })) / 3.0), 0.33)), Value(0.5), Value(2.0)}; call(G.clamp18_4203, undefined, t229092, uint32_t(3)); });
(void)({ const Value t229094 = made(SHAPE(2196), {mode_93167, Value(0.0)}); set(self, NM(2016), t229094, SITE(144507)); t229094; });
(void)({ const double t229095 = (equal(mode_93167, Value(1.0)) ? 1.0 : (equal(mode_93167, Value(2.0)) ? 0.8 : 0.0)); set(self, NM(2191), Value(t229095), SITE(144508)); t229095; });
if (equal(mode_93167, Value(1.0))) {
{
(void)({ const Value t229096 = self; ({ const Value t229097[] = {get(G.BIT_3472, NM(712), SITE(144509)), x_93169, Value(up6_93171), Value((num(v_93170) * 0.9)), Value(2.5), Value((0.2 * num(big3_93172))), Value(0.05)}; invoke(t229096, NM(3155), SITE(144510), t229097, uint32_t(7)); }); });
(void)({ const Value t229098 = self; ({ const Value t229099[] = {get(G.BIT_3472, NM(3442), SITE(144511)), add(x_93169, Value(0.1)), Value(up6_93171), Value((num(v_93170) * 0.8)), Value(1.4), Value((0.1 * num(big3_93172))), Value((0.08 * num(big3_93172)))}; invoke(t229098, NM(3155), SITE(144512), t229099, uint32_t(7)); }); });
{ double n3_93173 = 0.0;
for (; (n3_93173 < 6.0); (n3_93173 = (n3_93173 + 1.0))) {
(void)({ const Value t229101 = self; ({ const Value t229102[] = {get(G.BIT_3472, NM(3156), SITE(144513)), add(x_93169, Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.3))), Value(((up6_93171 - 0.1) + (num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0))) * 0.3))), Value((num(v_93170) * num(({ const Value t229103[] = {Value(0.6), Value(1.0)}; call(G.between3_3466, undefined, t229103, uint32_t(2)); })))), ({ const Value t229104[] = {Value((-1.0)), Value(3.5)}; call(G.between3_3466, undefined, t229104, uint32_t(2)); }), Value((num(({ const Value t229105[] = {Value(0.02), Value(0.07)}; call(G.between3_3466, undefined, t229105, uint32_t(2)); })) * num(big3_93172))), Value(0.03)}; invoke(t229101, NM(3155), SITE(144514), t229102, uint32_t(7)); }); });
} }
(void)({ const double t229106 = 0.8; set(self, NM(3425), Value(t229106), SITE(144515)); t229106; });
}
}
if (equal(mode_93167, Value(2.0))) {
{ double n3_93174 = 0.0;
for (; (n3_93174 < 4.0); (n3_93174 = (n3_93174 + 1.0))) {
(void)({ const Value t229108 = self; ({ const Value t229109[] = {get(G.BIT_3472, NM(3156), SITE(144516)), add(x_93169, Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.3))), Value((up6_93171 - 0.1)), Value((num(v_93170) * num(({ const Value t229110[] = {Value(0.7), Value(1.0)}; call(G.between3_3466, undefined, t229110, uint32_t(2)); })))), ({ const Value t229111[] = {Value((-1.0)), Value(2.0)}; call(G.between3_3466, undefined, t229111, uint32_t(2)); }), Value((num(({ const Value t229112[] = {Value(0.03), Value(0.07)}; call(G.between3_3466, undefined, t229112, uint32_t(2)); })) * num(big3_93172))), Value(0.04)}; invoke(t229108, NM(3155), SITE(144517), t229109, uint32_t(7)); }); });
} }
}
{ double n3_93175 = (equal(mode_93167, Value(3.0)) ? 5.0 : (equal(mode_93167, Value(5.0)) ? 6.0 : 16.0));
for (; truthy(({ const double t229114 = n3_93175; n3_93175 = (t229114 - 1.0); t229114; })); ) {
(void)({ const Value t229115 = self; ({ const Value t229116[] = {Value((equal(mode_93167, Value(3.0)) ? 1.0 : 3.0)), add(x_93169, Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.4))), Value((num(get(g_93168, NM(428), SITE(144518))) * 0.5)), add(v_93170, Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 2.0))), ({ const Value t229117[] = {Value(0.5), Value(3.0)}; call(G.between3_3466, undefined, t229117, uint32_t(2)); }), ({ const Value t229118[] = {Value(1.4), Value(2.6)}; call(G.between3_3466, undefined, t229118, uint32_t(2)); }), Value(1.2)}; invoke(t229115, NM(792), SITE(144519), t229116, uint32_t(7)); }); });
} }
(void)({ const Value t229119 = get(self, NM(2405), SITE(144520)); const Value t229121 = get(t229119, NM(3436), SITE(144521)); const Value t229122 = add(t229121, Value(((equal(mode_93167, Value(5.0)) || equal(mode_93167, Value(2.0))) ? (-0.9) : 0.4))); set(t229119, NM(3436), t229122, SITE(144522)); t229122; });
return undefined;
}
// call_ 138719
Value f15977(double n3_93292) { Globals& G = *now_; 
return listed({({ const Value t229634[] = {TX(59)}; call(G.has5_4263, undefined, t229634, uint32_t(1)); }), ({ const Value t229635[] = {TX(59), Value(n3_93292)}; call(G.act_4260, undefined, t229635, uint32_t(2)); }), ({ const Value t229636[] = {TX(2)}; call(G.has5_4263, undefined, t229636, uint32_t(1)); })});
}
// spraying 139053
Value w15997(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_93439 = c[0]; Value dt_93440 = c[1]; 
Value e_93441 = ({ Value t230290 = get(self, NM(222), SITE(145376)); add(t230290, get(get(self, NM(128), SITE(145377)), NM(1910), SITE(145378))); }); double d_93442 = ((std::cos(num(get(a2_93439, NM(641), SITE(145379)))) < 0.0) ? (-1.0) : 1.0); Value from3_93443 = add(get(a2_93439, NM(7), SITE(145380)), Value((d_93442 * 0.62)));
if ((less(get(a2_93439, NM(122), SITE(145381)), Value(0.4), 2) || less(get(a2_93439, NM(122), SITE(145382)), Value(7.0), 3))) {
return undefined;
}
double high4_93444 = (equal(get(self, NM(56), SITE(145386)), TX(8788)) ? 1.5 : (0.8 - (truthy(get(self, NM(1976), SITE(145385))) ? (num(get(get(self, NM(1976), SITE(145383)), NM(2891), SITE(145384))) * 0.5) : 0.0))); double to_93445 = ((d_93442 > 0.0) ? Jmax(num(add(from3_93443, Value(0.45))), num(e_93441)) : Jmin((num(from3_93443) - 0.45), num(e_93441)));
(void)({ const Value t230291 = listed({from3_93443, Value(1.12), Value(to_93445), Value(high4_93444)}); set(self, NM(1403), t230291, SITE(145387)); t230291; });
{ Value n3_93446 = ({ const Value t230293 = self; ({ const Value t230294[] = {Value(4.0), Value(34.0), dt_93440}; invoke(t230293, NM(2792), SITE(145388), t230294, uint32_t(3)); }); });
for (; truthy(({ const double t230295 = num(n3_93446); n3_93446 = Value((t230295 - 1.0)); t230295; })); ) {
{
Value f3_93447 = (less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? call(G.rnd2_3464, undefined, nullptr, uint32_t(0)) : Value(1.0));
(void)({ const Value t230296 = self; ({ const Value t230297[] = {Value(6.0), ({ Value t230299 = ({ const Value t230298[] = {from3_93443, Value(to_93445), f3_93447}; call(G.mix13_4204, undefined, t230298, uint32_t(3)); }); add(t230299, Value(((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.28) * num(f3_93447)))); }), ({ Value t230301 = ({ const Value t230300[] = {Value(1.12), Value(high4_93444), f3_93447}; call(G.mix13_4204, undefined, t230300, uint32_t(3)); }); add(t230301, Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.15))); }), Value(({ double t230303 = (d_93442 * num(({ const Value t230302[] = {Value(0.2), Value(1.5)}; call(G.between3_3466, undefined, t230302, uint32_t(2)); }))); (t230303 * (1.3 - (num(f3_93447) * 0.5))); })), ({ const Value t230304[] = {Value((-0.4)), Value(0.7)}; call(G.between3_3466, undefined, t230304, uint32_t(2)); }), ({ const Value t230305[] = {Value(0.9), Value(2.2)}; call(G.between3_3466, undefined, t230305, uint32_t(2)); }), ({ const Value t230306[] = {Value(0.35), ({ const Value t230307[] = {Value(0.7), Value(1.3)}; call(G.between3_3466, undefined, t230307, uint32_t(2)); }), f3_93447}; call(G.mix13_4204, undefined, t230306, uint32_t(3)); })}; invoke(t230296, NM(792), SITE(145389), t230297, uint32_t(7)); }); });
}
} }
(void)({ const double t230309 = Jmin(1.0, num(({ Value t230308 = get(self, NM(3427), SITE(145390)); add(t230308, Value((num(dt_93440) / 5.5))); }))); set(self, NM(3427), Value(t230309), SITE(145391)); t230309; });
(void)({ const double t230310 = 1.0; set(self, NM(2236), Value(t230310), SITE(145392)); t230310; });
return undefined;
}
// beam 139192
Value w16003(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93490 = c[0]; Value v_93491 = c[1]; 
Value k_93492 = get(v_93491, NM(135), SITE(145578));
{ double i_93493 = 0.0;
for (; (i_93493 < 2.0); (i_93493 = (i_93493 + 1.0))) {
{
double m3_93494 = (truthy(i_93493) ? 0.0 : (-0.178)); bool on13_93495 = (less(get(self, NM(532), SITE(145579)), Value((m3_93494 - 0.02)), 3) && (({ Value t230477 = get(self, NM(532), SITE(145580)); (num(t230477) - ({ Value t230476 = get(get(self, NM(3154), SITE(145581)), NM(532), SITE(145582)); (num(t230476) - num(get(get(self, NM(3154), SITE(145583)), NM(534), SITE(145584)))); })); }) < m3_93494)); Value p_93496 = ({ const Value t230478 = v_93491; ({ const Value t230479[] = {Value(m3_93494)}; invoke(t230478, NM(83), SITE(145585), t230479, uint32_t(1)); }); }); double h4_93497 = Jmax(4.0, (0.1 * num(k_93492)));
(void)({ const Value t230480 = TX(5089); set(x_93490, NM(158), t230480, SITE(145586)); t230480; });
(void)({ const double t230481 = 1.0; set(x_93490, NM(162), Value(t230481), SITE(145587)); t230481; });
(void)({ const Value t230482 = x_93490; invoke(t230482, NM(159), SITE(145588), nullptr, uint32_t(0)); });
(void)({ const Value t230483 = x_93490; ({ const Value t230484[] = {p_93496, get(v_93491, NM(8), SITE(145589))}; invoke(t230483, NM(166), SITE(145590), t230484, uint32_t(2)); }); });
(void)({ const Value t230485 = x_93490; ({ const Value t230486[] = {p_93496, Value((num(get(v_93491, NM(8), SITE(145591))) - h4_93497))}; invoke(t230485, NM(165), SITE(145592), t230486, uint32_t(2)); }); });
(void)({ const Value t230487 = x_93490; invoke(t230487, NM(163), SITE(145593), nullptr, uint32_t(0)); });
(void)({ const Value t230488 = (on13_93495 ? TX(1460) : TX(2423)); set(x_93490, NM(25), t230488, SITE(145594)); t230488; });
(void)({ const Value t230489 = x_93490; invoke(t230489, NM(159), SITE(145595), nullptr, uint32_t(0)); });
(void)({ const Value t230490 = x_93490; ({ const Value t230491[] = {p_93496, Value((num(get(v_93491, NM(8), SITE(145596))) - h4_93497)), Value(Jmax(1.1, (0.04 * num(k_93492)))), Value(0.0), Value(G.TAU62_4198)}; invoke(t230490, NM(175), SITE(145597), t230491, uint32_t(5)); }); });
(void)({ const Value t230492 = x_93490; invoke(t230492, NM(161), SITE(145598), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// level 140991
Value w16124(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_94458 = c[0]; Value box10_94459 = c[1]; Value q2_94460 = c[2]; 
if (!truthy(get(q2_94460, NM(1341), SITE(147786)))) {
return get(q2_94460, NM(274), SITE(147787));
}
if (({ Value t232896 = get(box10_94459, NM(182), SITE(147788)); less(t232896, Value((num(get(box10_94459, NM(4), SITE(147789))) * 0.5)), 0); })) {
return ({ 0.0; undefined; });
}
Value foot8_94461 = ({ const Value t232897 = get(q2_94460, NM(188), SITE(147790)); !t232897.none() ? t232897 : Value(6.0); }); Value C5_94462 = ({ const bool t232901 = equal(get(q2_94460, NM(1341), SITE(147791)), Value(2.0)); !t232901 ? Value(t232901) : ({ Value t232899; t232899 = ({ const Value t232900 = element(G.ENDS_3968, i_94458); if (t232900.none()) goto L232898; get(t232900, NM(1448), SITE(147792)); }); L232898: t232899; }); }); Value D9_94463 = ({ Value t232903; t232903 = ({ const Value t232904 = C5_94462; if (t232904.none()) goto L232902; get(t232904, NM(2049), SITE(147793)); }); L232902: t232903; });
if (truthy(({ const Value t232905 = C5_94462; !truthy(t232905) ? t232905 : Value(!truthy(D9_94463)); }))) {
return ({ 0.0; undefined; });
}
double y_94464 = (truthy(C5_94462) ? ({ double t232913 = ({ double t232909 = (num(get(box10_94459, NM(182), SITE(147794))) - num(foot8_94461)); (t232909 - ({ double t232908 = ({ double t232906 = (num(element(D9_94463, 2.0)) * 1.16); (t232906 - num(element(D9_94463, 1.0))); }); (t232908 * num(({ const Value t232907[] = {box10_94459}; call(G.scaleOf_4296, undefined, t232907, uint32_t(1)); }))); })); }); Jmin(t232913, (-num(({ const Value t232910 = G.Cab_4169; ({ const Value t232911[] = {i_94458, box10_94459, ({ const Value t232912[] = {box10_94459}; call(G.scaleOf_4296, undefined, t232912, uint32_t(1)); }), made(SHAPE(2219), {Value(1.0), Value(function(w16125, "floor", 2, {foot8_94461, box10_94459}, 2))})}; invoke(t232910, NM(3507), SITE(147795), t232911, uint32_t(4)); }); })))); }) : ({ double t232914 = (num(get(box10_94459, NM(182), SITE(147796))) - num(foot8_94461)); (t232914 - (0.29 * num(get(box10_94459, NM(4), SITE(147797))))); }));
Value low9_94465 = ({ const Value t232915[] = {Value((y_94464 / num(get(box10_94459, NM(182), SITE(147798))))), Value((truthy(C5_94462) ? 0.26 : 0.4)), Value((truthy(C5_94462) ? 0.64 : (truthy(({ const Value t232916[] = {i_94458}; call(G.lensOf_4185, undefined, t232916, uint32_t(1)); })) ? 0.5 : 0.62)))}; call(G.clamp20_4294, undefined, t232915, uint32_t(3)); });
double up6_94466 = ({ double t232918 = ({ Value t232917 = get(self, NM(380), SITE(147799)); (num(t232917) * num(get(self, NM(380), SITE(147800)))); }); (t232918 * (3.0 - (2.0 * num(get(self, NM(380), SITE(147801)))))); }); double high4_94467 = Jmin(num(low9_94465), G.HIGH4_4298);
if (truthy(({ const Value t232921 = ({ const Value t232920 = C5_94462; !truthy(t232920) ? t232920 : ({ const Value t232919 = get(q2_94460, NM(470), SITE(147802)); truthy(t232919) ? t232919 : Value(less(get(self, NM(380), SITE(147803)), Value(0.0), 1)); }); }); !truthy(t232921) ? t232921 : Value(less(Value(high4_94467), low9_94465, 0)); }))) {
(void)({ const Value t232922 = listed({Value((high4_94467 * num(get(box10_94459, NM(182), SITE(147804))))), Value((num(low9_94465) * num(get(box10_94459, NM(182), SITE(147805)))))}); set(self, NM(168), t232922, SITE(147806)); t232922; });
}
return (truthy(C5_94462) ? add(low9_94465, Value(((high4_94467 - num(low9_94465)) * up6_94466))) : low9_94465);
}
// function 141849
Value w16202(const Call& c) { (void)c;     Value c2_94864 = c[0]; 
return Value(equal(get(get(c2_94864, NM(1167), SITE(149200)), NM(3531), SITE(149201)), Value(12.0)));
}
// h 142042
Value w16237(const Call& c) { (void)c;     Value s2_94912 = c[0]; 
return ({ const Value t234445 = Value(toStr(s2_94912)); ({ const Value t234446[] = {regex(TX(13822), "g"), Value(function(w16238, "", 1, {}, 2))}; invoke(t234445, NM(1534), SITE(149327), t234446, uint32_t(2)); }); });
}
// function 142042
Value w16238(const Call& c) { (void)c;     Value c2_94913 = c[0]; 
return glue({TX(13823), ({ const Value t234447 = c2_94913; ({ const Value t234448[] = {Value(0.0)}; invoke(t234447, NM(150), SITE(149328), t234448, uint32_t(1)); }); }), TX(1387)});
}
// side 142306
Value w16279(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t234840 = c[0]; if (t234840.undef()) t234840 = ({ const Value t234841 = get(self, NM(82), SITE(149748)); ({ const Value t234842[] = {TX(13944)}; invoke(t234841, NM(2366), SITE(149749), t234842, uint32_t(1)); }); }); Value el2_95022 = t234840; Value t234843 = c[1]; if (t234843.undef()) t234843 = get(self, NM(110), SITE(149750)); Value i_95023 = t234843; 
Value p_95024 = ({ const Value t234844 = el2_95022; !truthy(t234844) ? t234844 : f4757(el2_95022, i_95023, made(SHAPE(2257), {Value(50.0), Value(true), Value(function(w16280, "again", 0, {self}, 2))})); });
if (!truthy(p_95024)) {
return undefined;
}
const Value t234845 = p_95024; needObject(t234845); Value x_95025 = get(t234845, NM(7), SITE(149751)); Value k_95026 = get(t234845, NM(135), SITE(149752)); Value w_95027 = get(t234845, NM(4), SITE(149753)); Value h4_95028 = get(t234845, NM(182), SITE(149754)); Value a2_95029 = get(t234845, NM(95), SITE(149755)); Value q2_95030 = get(t234845, NM(551), SITE(149756)); Value l_95031 = get(t234845, NM(183), SITE(149757)); double x02_95032 = ({ double t234846 = ((num(w_95027) - ((num(q2_95030) - num(l_95031)) * num(k_95026))) / 2.0); (t234846 - (num(l_95031) * num(k_95026))); }); double y_95033 = (num(h4_95028) - 19.0); bool ft_95034 = less(get(G.U_21, NM(135), SITE(149758)), Value(1.0), 0);
(void)({ const Value t234847 = get(G.C_30, NM(1499), SITE(149759)); set(x_95025, NM(158), t234847, SITE(149760)); t234847; });
double A3_95036 = (x02_95032 + (num(get(element(get(a2_95029, NM(580), SITE(149761)), 0.0), NM(7), SITE(149762))) * num(k_95026))); double B12_95037 = (x02_95032 + (num(get(({ Value t234848 = get(a2_95029, NM(580), SITE(149763)); element(t234848, (num(lengthOf(get(a2_95029, NM(580), SITE(149764)), SITE(149765))) - 1.0)); }), NM(7), SITE(149766))) * num(k_95026)));
(void)({ const double t234849 = 1.0; set(x_95025, NM(162), Value(t234849), SITE(149767)); t234849; });
if ((B12_95037 > A3_95036)) {
{
(void)({ const Value t234850 = x_95025; invoke(t234850, NM(159), SITE(149768), nullptr, uint32_t(0)); });
for (Walk t234851(listed({Value(A3_95036), Value(B12_95037)})); t234851.next();) { Value p2_95042 = t234851.now();
{
(void)({ const Value t234852 = x_95025; ({ const Value t234853[] = {p2_95042, Value((y_95033 + 3.0))}; invoke(t234852, NM(166), SITE(149769), t234853, uint32_t(2)); }); });
(void)({ const Value t234854 = x_95025; ({ const Value t234855[] = {p2_95042, Value((y_95033 + 14.0))}; invoke(t234854, NM(165), SITE(149770), t234855, uint32_t(2)); }); });
}
}
(void)({ const Value t234856 = x_95025; ({ const Value t234857[] = {Value(A3_95036), Value((y_95033 + 9.0))}; invoke(t234856, NM(166), SITE(149771), t234857, uint32_t(2)); }); });
(void)({ const Value t234858 = x_95025; ({ const Value t234859[] = {Value(B12_95037), Value((y_95033 + 9.0))}; invoke(t234858, NM(165), SITE(149772), t234859, uint32_t(2)); }); });
(void)({ const Value t234860 = x_95025; invoke(t234860, NM(163), SITE(149773), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t234862 = ({ const Value t234861[] = {Value(12.0)}; call(G.F_31, undefined, t234861, uint32_t(1)); }); set(x_95025, NM(24), t234862, SITE(149774)); t234862; });
(void)({ const Value t234863 = TX(11); set(x_95025, NM(28), t234863, SITE(149775)); t234863; });
Value s2_95038 = f16281(({ const Value t234867 = ({ const Value t234864[] = {i_95023}; call(G.base8_4316, undefined, t234864, uint32_t(1)); }); truthy(t234867) ? t234867 : Value(std::fabs(({ Value t234866 = get(({ Value t234865 = get(a2_95029, NM(580), SITE(149776)); element(t234865, (num(lengthOf(get(a2_95029, NM(580), SITE(149777)), SITE(149778))) - 1.0)); }), NM(7), SITE(149779)); (num(t234866) - num(get(element(get(a2_95029, NM(580), SITE(149780)), 0.0), NM(7), SITE(149781)))); }))); }), ft_95034); Value tw_95039 = add(get(({ const Value t234868 = x_95025; ({ const Value t234869[] = {s2_95038}; invoke(t234868, NM(26), SITE(149782), t234869, uint32_t(1)); }); }), NM(27), SITE(149783)), Value(10.0));
if ((B12_95037 > A3_95036)) {
{
(void)({ const Value t234870 = x_95025; ({ const Value t234871[] = {Value((((A3_95036 + B12_95037) / 2.0) - (num(tw_95039) / 2.0))), Value((y_95033 + 2.0)), tw_95039, Value(15.0)}; invoke(t234870, NM(1768), SITE(149784), t234871, uint32_t(4)); }); });
(void)({ const Value t234872 = get(G.C_30, NM(250), SITE(149785)); set(x_95025, NM(25), t234872, SITE(149786)); t234872; });
(void)({ const Value t234873 = x_95025; ({ const Value t234874[] = {s2_95038, Value(((A3_95036 + B12_95037) / 2.0)), Value((y_95033 + 13.0))}; invoke(t234873, NM(29), SITE(149787), t234874, uint32_t(3)); }); });
}
}
(void)({ const Value t234875 = get(G.C_30, NM(250), SITE(149788)); set(x_95025, NM(25), t234875, SITE(149789)); t234875; });
(void)({ const Value t234876 = TX(9); set(x_95025, NM(28), t234876, SITE(149790)); t234876; });
(void)({ const Value t234877 = x_95025; ({ const Value t234878[] = {glue({f16281(({ const Value t234880 = ({ const Value t234879[] = {i_95023}; call(G.long_4315, undefined, t234879, uint32_t(1)); }); truthy(t234880) ? t234880 : lengthOf(a2_95029, SITE(149791)); }), ft_95034), TX(13945)}), Value((num(w_95027) - 4.0)), Value(12.0)}; invoke(t234877, NM(29), SITE(149792), t234878, uint32_t(3)); }); });
(void)({ const Value t234881 = TX(12); set(x_95025, NM(28), t234881, SITE(149793)); t234881; });
Value c2_95040 = element(get(get(self, NM(3520), SITE(149794)), NM(1389), SITE(149795)), i_95023);
if (truthy(get(c2_95040, NM(395), SITE(149796)))) {
(void)({ const Value t234882 = x_95025; ({ const Value t234883[] = {get(c2_95040, NM(395), SITE(149797)), Value(4.0), Value(12.0)}; invoke(t234882, NM(29), SITE(149798), t234883, uint32_t(3)); }); });
}
return undefined;
}
// watch 143110
Value w16340(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_95193 = c[0]; Value dt_95194 = c[1]; Value gap3_95195 = c[2]; Value ph_95196 = c[3]; Value n3_95197 = c[4]; 
if (!truthy(get(n3_95197, NM(120), SITE(150494)))) {
{
if ((!equal(ph_95196, Value(G.READY_4364)) && (({ Value t235601 = get(self, NM(122), SITE(150495)); (num(t235601) - num(get(n3_95197, NM(2298), SITE(150496)))); }) < 2.0))) {
return undefined;
}
(void)({ const bool t235602 = true; set(n3_95197, NM(120), Value(t235602), SITE(150497)); t235602; });
}
}
if ((equal(ph_95196, Value(G.READY_4364)) && ({ Value t235603 = get(self, NM(2641), SITE(150498)); less(t235603, Value(G.TREE3_4365), 1); }))) {
{
(void)({ const Value t235604 = self; invoke(t235604, NM(1634), SITE(150499), nullptr, uint32_t(0)); });
(void)({ const double t235608 = ({ Value t235607 = get(self, NM(3583), SITE(150500)); Jmax(num(t235607), num(({ Value t235606 = add(get(self, NM(122), SITE(150501)), Value(5.0)); add(t235606, Value((6.0 * num(({ const Value t235605 = self; invoke(t235605, NM(1267), SITE(150502), nullptr, uint32_t(0)); }))))); }))); }); set(self, NM(3583), Value(t235608), SITE(150503)); t235608; });
}
}
if (truthy(({ const Value t235611 = ({ const bool t235609 = equal(ph_95196, Value(G.READY_4364)); !t235609 ? Value(t235609) : get(self, NM(3587), SITE(150504)); }); !truthy(t235611) ? t235611 : Value((({ Value t235610 = get(self, NM(122), SITE(150505)); (num(t235610) - num(get(n3_95197, NM(2298), SITE(150506)))); }) > 1.2)); }))) {
(void)({ const Value t235612 = self; invoke(t235612, NM(548), SITE(150507), nullptr, uint32_t(0)); });
}
if (equal(ph_95196, Value(G.READY_4364))) {
{
Value on13_95198 = ({ const Value t235613 = self; ({ const Value t235614[] = {t_95193, dt_95194, Value(function(w16341, "", 0, {n3_95197, self}, 2))}; invoke(t235613, NM(260), SITE(150508), t235614, uint32_t(3)); }); });
if (truthy(on13_95198)) {
{
(void)({ const Value t235615 = self; ({ const Value t235616[] = {Value((num(dt_95194) * 0.12))}; invoke(t235615, NM(3343), SITE(150509), t235616, uint32_t(1)); }); });
if ((less(get(n3_95197, NM(1316), SITE(150510)), Value(4.5), 1) && !truthy(get(n3_95197, NM(151), SITE(150511))))) {
{
(void)({ const bool t235617 = true; set(n3_95197, NM(151), Value(t235617), SITE(150512)); t235617; });
(void)({ const Value t235618 = self; ({ const Value t235619[] = {Value((0.3 + (num(get(self, NM(1039), SITE(150513))) * 0.6))), Value(1.0), listed({TX(791), TX(315), TX(13966), TX(791)}), made(SHAPE(2260), {Value(0.6)})}; invoke(t235618, NM(3590), SITE(150514), t235619, uint32_t(4)); }); });
(void)({ const Value t235620 = self; ({ const Value t235621[] = {Value(0.3), Value(1.0), listed({TX(13978), TX(13982)}), made(SHAPE(2262), {Value(1.2)})}; invoke(t235620, NM(3590), SITE(150515), t235621, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t235624 = ({ const Value t235623 = ({ const Value t235622 = get(n3_95197, NM(2065), SITE(150516)); !truthy(t235622) ? t235622 : Value(!truthy(on13_95198)); }); !truthy(t235623) ? t235623 : Value(equal(get(n3_95197, NM(1316), SITE(150517)), Value(0.0))); }); !truthy(t235624) ? t235624 : Value(!truthy(get(n3_95197, NM(179), SITE(150518)))); }))) {
{
(void)({ const bool t235625 = true; set(n3_95197, NM(179), Value(t235625), SITE(150519)); t235625; });
(void)({ const Value t235626 = self; ({ const Value t235627[] = {Value(0.3), Value(1.0), TX(13983), made(SHAPE(2262), {add(Value(0.6), ({ const Value t235628 = self; invoke(t235628, NM(1267), SITE(150520), nullptr, uint32_t(0)); }))})}; invoke(t235626, NM(3590), SITE(150521), t235627, uint32_t(4)); }); });
}
}
if (({ Value t235629 = get(self, NM(122), SITE(150522)); less(t235629, get(self, NM(3583), SITE(150523)), 1); })) {
(void)({ const Value t235630 = self; ({ const Value t235631[] = {t_95193}; invoke(t235630, NM(3613), SITE(150524), t235631, uint32_t(1)); }); });
}
}
} else {
(void)({ const double t235633 = ({ Value t235632 = get(self, NM(3583), SITE(150525)); Jmax(num(t235632), num(add(get(self, NM(122), SITE(150526)), Value(7.0)))); }); set(self, NM(3583), Value(t235633), SITE(150527)); t235633; });
}
if (equal(ph_95196, Value(G.RUN4_4366))) {
{
Value k_95199 = ({ const Value t235634[] = {Value(({ Value t235636 = ({ const Value t235635 = get(t_95193, NM(1752), SITE(150528)); truthy(t235635) ? t235635 : Value(0.0); }); (num(t235636) / num(get(self, NM(1701), SITE(150529)))); }))}; call(G.lim2_4380, undefined, t235634, uint32_t(1)); }); bool close3_95200 = (!looseEqual(gap3_95195, null) && (std::fabs(num(gap3_95195)) < 7.0));
(void)({ const double t235640 = ({ Value t235639 = get(self, NM(3576), SITE(150530)); Jmax(num(t235639), ({ double t235638 = (0.25 + ({ double t235637 = (0.3 * num(k_95199)); (t235637 * num(get(self, NM(3588), SITE(150531)))); })); (t235638 + (close3_95200 ? (0.4 * num(k_95199)) : 0.0)); })); }); set(self, NM(3576), Value(t235640), SITE(150532)); t235640; });
if (truthy(({ const Value t235643 = ({ const Value t235642 = get(n3_95197, NM(3592), SITE(150533)); !truthy(t235642) ? t235642 : Value((({ Value t235641 = get(self, NM(122), SITE(150534)); (num(t235641) - num(get(n3_95197, NM(3592), SITE(150535)))); }) > 0.9)); }); !truthy(t235643) ? t235643 : Value(!truthy(get(n3_95197, NM(12), SITE(150536)))); }))) {
{
(void)({ const bool t235644 = true; set(n3_95197, NM(12), Value(t235644), SITE(150537)); t235644; });
Value g_95201 = ({ const Value t235645 = get(t_95193, NM(236), SITE(150538)); truthy(t235645) ? t235645 : Value(0.0); });
if (less(({ const Value t235646 = get(t_95193, NM(1824), SITE(150539)); truthy(t235646) ? t235646 : Value(0.0); }), Value(4.0), 0)) {
(void)({ const Value t235647 = self; ({ const Value t235648[] = {Value(0.6), Value(1.0), listed({TX(13971), TX(731), TX(13967)}), made(SHAPE(2260), {Value(0.2)})}; invoke(t235647, NM(3590), SITE(150540), t235648, uint32_t(4)); }); });
} else {
if ((({ Value t235650 = ({ const Value t235649 = get(t_95193, NM(2546), SITE(150541)); truthy(t235649) ? t235649 : Value(0.0); }); (num(t235650) - num(get(t_95193, NM(1824), SITE(150542)))); }) > 35.0)) {
(void)({ const Value t235651 = self; ({ const Value t235652[] = {Value(0.4), Value(1.0), listed({TX(13967), TX(791)}), made(SHAPE(2260), {Value(0.35)})}; invoke(t235651, NM(3590), SITE(150543), t235652, uint32_t(4)); }); });
} else {
if (less(g_95201, Value(0.55), 1)) {
(void)({ const Value t235653 = self; ({ const Value t235654[] = {Value((0.35 + (0.3 * num(get(self, NM(3588), SITE(150544)))))), Value(1.0), listed({TX(791), TX(1220), TX(13966)}), made(SHAPE(2260), {Value(0.3)})}; invoke(t235653, NM(3590), SITE(150545), t235654, uint32_t(4)); }); });
}
}
}
}
}
if ((!looseEqual(gap3_95195, null) && less(get(t_95193, NM(1752), SITE(150546)), Value(40.0), 1))) {
{
double s2_95202 = (less(gap3_95195, Value(1.5), 1) ? 1.0 : (less(gap3_95195, Value((-1.5)), 0) ? (-1.0) : 0.0));
if (truthy(({ const double t235655 = s2_95202; !truthy(t235655) ? Value(t235655) : Value(!equal(Value(s2_95202), get(n3_95197, NM(924), SITE(150547)))); }))) {
{
if (truthy(({ const Value t235659 = ({ const Value t235656 = get(n3_95197, NM(924), SITE(150548)); !truthy(t235656) ? t235656 : Value(less(get(n3_95197, NM(1387), SITE(150549)), Value(3.0), 0)); }); !truthy(t235659) ? t235659 : Value((({ Value t235658 = get(self, NM(122), SITE(150550)); (num(t235658) - num(({ const Value t235657 = get(n3_95197, NM(3614), SITE(150551)); truthy(t235657) ? t235657 : Value((-9.0)); }))); }) > 2.2)); }))) {
{
({ const Value t235660 = n3_95197; const Value t235662 = get(t235660, NM(1387), SITE(150552)); const double t235663 = (num(t235662) + 1.0); set(t235660, NM(1387), Value(t235663), SITE(150553)); t235663; });
(void)({ const Value t235664 = get(self, NM(122), SITE(150554)); set(n3_95197, NM(3614), t235664, SITE(150555)); t235664; });
(void)({ const Value t235665 = self; ({ const Value t235666[] = {Value(0.25)}; invoke(t235665, NM(3343), SITE(150556), t235666, uint32_t(1)); }); });
(void)({ const Value t235667 = self; ({ const Value t235668[] = {Value(0.7), Value(1.0), ((s2_95202 > 0.0) ? listed({TX(791), TX(13967)}) : listed({TX(13967), TX(791)})), made(SHAPE(2260), {Value(0.55)})}; invoke(t235667, NM(3590), SITE(150557), t235668, uint32_t(4)); }); });
(void)({ const Value t235669 = self; ({ const Value t235670[] = {Value(0.2), Value(1.0), ((s2_95202 > 0.0) ? listed({TX(13978), TX(13970)}) : TX(13970)), made(SHAPE(2262), {Value(0.8)})}; invoke(t235669, NM(3590), SITE(150558), t235670, uint32_t(4)); }); });
}
}
(void)({ const double t235671 = s2_95202; set(n3_95197, NM(924), Value(t235671), SITE(150559)); t235671; });
}
}
}
}
if (((close3_95200 && less(k_95199, Value(0.72), 1)) && !truthy(get(n3_95197, NM(1410), SITE(150560))))) {
{
(void)({ const bool t235672 = true; set(n3_95197, NM(1410), Value(t235672), SITE(150561)); t235672; });
(void)({ const Value t235673 = self; ({ const Value t235674[] = {Value(0.7), Value(1.0), TX(791), made(SHAPE(2260), {Value(0.7)})}; invoke(t235673, NM(3590), SITE(150562), t235674, uint32_t(4)); }); });
(void)({ const Value t235675 = self; ({ const Value t235676[] = {Value(0.4), Value(1.0), TX(13970), made(SHAPE(2262), {Value(0.4)})}; invoke(t235675, NM(3590), SITE(150563), t235676, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t235679 = ({ const Value t235677 = get(n3_95197, NM(479), SITE(150564)); !truthy(t235677) ? t235677 : Value(!truthy(get(n3_95197, NM(3604), SITE(150565)))); }); !truthy(t235679) ? t235679 : Value((({ Value t235678 = get(self, NM(122), SITE(150566)); (num(t235678) - num(get(n3_95197, NM(479), SITE(150567)))); }) > 0.6)); }))) {
(void)({ const Value t235680 = self; ({ const Value t235681[] = {Value(object())}; invoke(t235680, NM(3598), SITE(150568), t235681, uint32_t(1)); }); });
}
if (truthy(({ const Value t235683 = ({ const bool t235682 = equal(ph_95196, Value(G.SHUT_4367)); !t235682 ? Value(t235682) : get(self, NM(2338), SITE(150569)); }); !truthy(t235683) ? t235683 : Value(!truthy(get(n3_95197, NM(197), SITE(150570)))); }))) {
{
double left_95203 = ({ Value t235685 = get(self, NM(2338), SITE(150571)); (num(t235685) - num(({ const Value t235684 = get(t_95193, NM(1752), SITE(150572)); truthy(t235684) ? t235684 : Value(0.0); }))); }); double v_95204 = (num(({ const Value t235686 = get(t_95193, NM(1824), SITE(150573)); truthy(t235686) ? t235686 : Value(0.0); })) / 3.6);
if ((((left_95203 > 0.0) && (v_95204 > 14.0)) && (((v_95204 * v_95204) / (2.0 * left_95203)) > 11.0))) {
{
(void)({ const bool t235687 = true; set(n3_95197, NM(197), Value(t235687), SITE(150574)); t235687; });
(void)({ const Value t235688 = self; ({ const Value t235689[] = {Value(2.0), TX(986), made(SHAPE(2261), {Value(0.7), Value(true)})}; invoke(t235688, NM(2763), SITE(150575), t235689, uint32_t(3)); }); });
(void)({ const Value t235690 = self; ({ const Value t235691[] = {Value(0.5), Value(2.0), TX(13974), made(SHAPE(2262), {Value(0.9)})}; invoke(t235690, NM(3590), SITE(150576), t235691, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t235693 = get(n3_95197, NM(1204), SITE(150577)); !truthy(t235693) ? t235693 : Value(less(({ const Value t235692 = get(t_95193, NM(1204), SITE(150578)); truthy(t235692) ? t235692 : Value(0.0); }), Value(0.08), 1)); }))) {
(void)({ const bool t235694 = true; set(n3_95197, NM(3594), Value(t235694), SITE(150579)); t235694; });
}
if (truthy(({ const Value t235698 = ({ const Value t235696 = ({ const bool t235695 = less(ph_95196, Value(G.DONE_4368), 3); !t235695 ? Value(t235695) : get(n3_95197, NM(1204), SITE(150580)); }); !truthy(t235696) ? t235696 : get(n3_95197, NM(3594), SITE(150581)); }); !truthy(t235698) ? t235698 : Value(less(({ const Value t235697 = get(t_95193, NM(1204), SITE(150582)); truthy(t235697) ? t235697 : Value(0.0); }), Value(0.02), 0)); }))) {
(void)({ const Value t235699 = self; invoke(t235699, NM(2399), SITE(150583), nullptr, uint32_t(0)); });
}
(void)({ const Value t235700 = self; invoke(t235700, NM(3615), SITE(150584), nullptr, uint32_t(0)); });
if (truthy(({ const Value t235702 = get(n3_95197, NM(3605), SITE(150585)); !truthy(t235702) ? t235702 : Value(({ Value t235701 = get(self, NM(122), SITE(150586)); less(t235701, get(n3_95197, NM(3605), SITE(150587)), 3); })); }))) {
(void)({ const Value t235703 = self; ({ const Value t235704[] = {made(SHAPE(2269), {Value(true)})}; invoke(t235703, NM(3600), SITE(150588), t235704, uint32_t(1)); }); });
}
return undefined;
}
// function 143121
Value w16341(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value n3_95197 = c.fn->held_()[0];   
if (truthy(({ const Value t235705 = n3_95197; const double t235707 = num(get(t235705, NM(2065), SITE(150589))); const double t235708 = (t235707 + 1.0); set(t235705, NM(2065), Value(t235708), SITE(150590)); t235707; }))) {
return undefined;
}
(void)({ const Value t235709 = self; ({ const Value t235710[] = {Value(0.3)}; invoke(t235709, NM(3343), SITE(150591), t235710, uint32_t(1)); }); });
(void)({ const Value t235711 = self; ({ const Value t235712[] = {Value(0.35), Value(1.0), TX(13982), made(SHAPE(2262), {add(Value(0.5), ({ const Value t235713 = self; invoke(t235713, NM(1267), SITE(150592), nullptr, uint32_t(0)); }))})}; invoke(t235711, NM(3590), SITE(150593), t235712, uint32_t(4)); }); });
(void)({ const Value t235714 = self; ({ const Value t235715[] = {Value(0.75), Value(1.0), listed({TX(791), TX(1220), TX(13967), TX(791)}), made(SHAPE(2260), {Value(0.35)})}; invoke(t235714, NM(3590), SITE(150594), t235715, uint32_t(4)); }); });
return undefined;
}
// function 143386
Value w16382(const Call& c) { (void)c;      
return null;
}
// function 143759
Value w16510(const Call& c) { Globals& G = *now_; (void)c;     Value e_95538 = c[0]; 
return Value((({ Value t237244 = ({ Value t237241 = ({ const Value t237238 = e_95538; ({ const Value t237239[] = {TX(8146)}; invoke(t237238, NM(53), SITE(151753), t237239, uint32_t(1)); }); }); add(t237241, Value((0.5 * num(({ const Value t237240[] = {e_95538, TX(1985), TX(8198)}; call(G.at12_4388, undefined, t237240, uint32_t(3)); }))))); }); (num(t237244) * num(({ const Value t237242 = e_95538; ({ const Value t237243[] = {Value((-4.0)), Value(1.0)}; invoke(t237242, NM(377), SITE(151754), t237243, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143832
Value w16578(const Call& c) { Globals& G = *now_; (void)c;     Value e_95606 = c[0]; 
return Value(({ Value t237786 = ({ const Value t237783[] = {e_95606, TX(13994), TX(13997), TX(2022)}; call(G.at12_4388, undefined, t237783, uint32_t(4)); }); (num(t237786) * num(({ Value t237785 = ({ Value t237784 = get(e_95606, NM(326), SITE(151987)); add(t237784, Value((0.5 * num(get(e_95606, NM(3658), SITE(151988)))))); }); add(t237785, Value((0.5 * num(get(e_95606, NM(3657), SITE(151989)))))); }))); }));
}
// function 144334
Value w16814(const Call& c) { (void)c;   const Value g_95933 = c.fn->held_()[0];  Value r4_95934 = c[0]; 
return Value(equal(get(r4_95934, NM(907), SITE(153103)), g_95933));
}
// function 146464
Value w17101(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_96970 = c[0]; 
return ({ const Value t243015 = self; ({ const Value t243016[] = {k_96970}; invoke(t243015, NM(57), SITE(156307), t243016, uint32_t(1)); }); });
}
// says 146810
Value w17135(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97101 = c[0]; Value w_97102 = c[1]; 
Value T4_97103 = get(self, NM(2281), SITE(156745));
if (truthy(T4_97103)) {
(void)({ Value t243388 = get(T4_97103, NM(77), SITE(156746)); Value t243389 = ({ const Value t243382 = get(self, NM(167), SITE(156747)); ({ const Value t243383[] = {get(get(self, NM(1656), SITE(156748)), NM(7), SITE(156749))}; invoke(t243382, NM(83), SITE(156750), t243383, uint32_t(1)); }); }); double t243390 = ({ Value t243384 = get(get(self, NM(167), SITE(156751)), NM(8), SITE(156752)); (num(t243384) - (1.92 * num(get(get(self, NM(167), SITE(156753)), NM(135), SITE(156754))))); }); f4793(x_97101, t243388, t243389, t243390, w_97102, ({ Value t243387 = ({ const Value t243385[] = {Value((num(get(T4_97103, NM(122), SITE(156755))) * 4.0))}; call(G.clamp22_4463, undefined, t243385, uint32_t(1)); }); (num(t243387) * num(({ const Value t243386[] = {Value(((3.4 - num(get(T4_97103, NM(122), SITE(156756)))) * 6.0))}; call(G.clamp22_4463, undefined, t243386, uint32_t(1)); }))); }), undefined); });
}
return undefined;
}
// list 147875
Value w17214(const Call& c) { (void)c;   const Value w_97538 = c.fn->held_()[0];  Value p_97545 = c[0]; Value q2_97546 = c[1]; Value kind3_97547 = c[2]; 
return (truthy(({ const Value t244872 = kind3_97547; !truthy(t244872) ? t244872 : Value(!equal(kind3_97547, TX(172))); })) ? Value(array()) : ({ const Value t244870 = w_97538; ({ const Value t244871[] = {p_97545, q2_97546, TX(172)}; invoke(t244870, NM(74), SITE(157880), t244871, uint32_t(3)); }); }));
}
// function 148232
Value w17268(const Call& c) { (void)c;     Value q2_97873 = c[0]; 
return lengthOf(get(q2_97873, NM(125), SITE(158550)), SITE(158551));
}
// laneZ 148582
Value w17308(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.D8_4481);
}
// function 149477
Value w17380(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_98447 = c[0]; 
return ({ const Value t247195 = ({ const Value t247192 = m3_98447; invoke(t247192, NM(3515), SITE(160131), nullptr, uint32_t(0)); }); !truthy(t247195) ? t247195 : ({ const Value t247193 = m3_98447; ({ const Value t247194[] = {Value(!!truthy(get(get(self, NM(179), SITE(160132)), NM(1698), SITE(160133))))}; invoke(t247193, NM(508), SITE(160134), t247194, uint32_t(1)); }); }); });
}
// wide_ 150004
Value f17433(Value q2_98728, Value x_98628) { 
return ({ double t248287 = (truthy(element(q2_98728, 3.0)) ? 16.0 : 0.0); add(Value(t248287), get(({ const Value t248285 = x_98628; ({ const Value t248286[] = {element(q2_98728, 1.0)}; invoke(t248285, NM(26), SITE(161566), t248286, uint32_t(1)); }); }), NM(27), SITE(161567))); });
}
// tease 151477
Value w17552(const Call& c) { (void)c;      
return TX(14373);
}
// lines 151571
Value w17581(const Call& c) { (void)c;      
return listed({listed({TX(1392), TX(14488)}), listed({TX(2), TX(14489)}), listed({TX(3159), TX(14490), TX(14491)}), listed({TX(1392), TX(2207)}), listed({TX(2451), TX(14492), TX(14493)}), listed({TX(3159), TX(14494), TX(14491)}), listed({TX(2), TX(14495)}), listed({TX(3159), TX(14496), TX(6400)}), listed({TX(3159), TX(14497), TX(6400)}), listed({TX(2451), TX(14498), TX(14355)}), listed({TX(3159), TX(14499), TX(14500)}), listed({TX(3159), TX(14501), TX(14502)})});
}
// function 153670
Value w18097(const Call& c) { Globals& G = *now_; (void)c;     Value x_99713 = c[0]; 
return Value(equal(get(({ Value t250090 = G.FAULTS_4632; element(t250090, get(x_99713, NM(181), SITE(163154))); }), NM(1711), SITE(163155)), TX(2201)));
}
// renamed 155443
Value w18238(const Call& c) { Globals& G = *now_; (void)c;     Value v_100090 = c[0]; 
return (equal(Value(kindOf(v_100090)), TX(100)) ? ({ const Value t251438 = G.WAS_4840; ({ const Value t251439[] = {Value(function(w18239, "", 2, {}, 2)), v_100090}; invoke(t251438, NM(498), SITE(164193), t251439, uint32_t(2)); }); }) : (truthy(({ const Value t251449 = global(NM(154), SITE(164200)); ({ const Value t251450[] = {v_100090}; invoke(t251449, NM(1464), SITE(164201), t251450, uint32_t(1)); }); })) ? ({ const Value t251440 = v_100090; ({ const Value t251441[] = {G.renamed_4841}; invoke(t251440, NM(16), SITE(164194), t251441, uint32_t(1)); }); }) : (truthy(({ const Value t251448 = v_100090; !truthy(t251448) ? t251448 : Value(equal(Value(kindOf(v_100090)), TX(98))); })) ? ({ const Value t251442 = global(NM(50), SITE(164195)); ({ const Value t251443[] = {({ const Value t251446 = ({ const Value t251444 = global(NM(50), SITE(164196)); ({ const Value t251445[] = {v_100090}; invoke(t251444, NM(51), SITE(164197), t251445, uint32_t(1)); }); }); ({ const Value t251447[] = {Value(function(w18240, "", 1, {}, 2))}; invoke(t251446, NM(16), SITE(164198), t251447, uint32_t(1)); }); })}; invoke(t251442, NM(1080), SITE(164199), t251443, uint32_t(1)); }); }) : v_100090)));
}
// ran 155556
Value w18256(const Call& c) { Globals& G = *now_; (void)c;     Value e_100125 = c[0]; 
Value l_100126 = ({ const Value t251512 = get(e_100125, NM(1907), SITE(164289)); ({ const Value t251513[] = {Value((-1.0))}; invoke(t251512, NM(53), SITE(164290), t251513, uint32_t(1)); }); });
return (truthy(l_100126) ? ({ Arr* t251514 = array(3); t251514->push(listed({TX(15699), (truthy(({ const Value t251516 = get(l_100126, NM(1468), SITE(164292)); truthy(t251516) ? t251516 : Value(!looseEqual(get(l_100126, NM(2047), SITE(164293)), null)); })) ? ({ const Value t251515[] = {get(l_100126, NM(1468), SITE(164291)), Value(3.0)}; call(G.sec5_4601, undefined, t251515, uint32_t(2)); }) : TX(3414))})); t251514->push(listed({TX(15700), (looseEqual(get(l_100126, NM(2047), SITE(164295)), null) ? TX(3414) : ({ const Value t251517[] = {get(l_100126, NM(2047), SITE(164294)), Value(3.0)}; call(G.sec5_4601, undefined, t251517, uint32_t(2)); }))})); spread(t251514, (truthy(get(l_100126, NM(2049), SITE(164297))) ? listed({listed({TX(15701), ({ const Value t251518[] = {get(l_100126, NM(2049), SITE(164296))}; call(G.sec5_4601, undefined, t251518, uint32_t(1)); })})}) : Value(array()))); Value{t251514}; }) : Value(array()));
}
// function 155623
Value w18289(const Call& c) { (void)c;   const Value c2_100197 = c.fn->held_()[0];  Value x_100198 = c[0]; 
return Value(({ Value t251823 = get(x_100198, NM(49), SITE(164671)); equal(t251823, get(c2_100197, NM(49), SITE(164672))); }));
}
// function 155767
Value w18391(const Call& c) { Globals& G = *now_; (void)c;     Value t_100389 = c[0]; 
return glue({get(({ Value t252818 = G.CLASSES_4646; element(t252818, get(t_100389, NM(128), SITE(165643))); }), NM(64), SITE(165644)), TX(16103), get(t_100389, NM(8), SITE(165645))});
}
// f 155820
Value w18419(const Call& c) { (void)c;     Value v_100433 = c[0]; Value t252916 = c[1]; if (t252916.undef()) t252916 = Value(3.0); Value d_100434 = t252916; 
return (looseEqual(v_100433, null) ? TX(3414) : ({ const Value t252917 = v_100433; ({ const Value t252918[] = {d_100434}; invoke(t252917, NM(174), SITE(165727), t252918, uint32_t(1)); }); }));
}
// constructor 157100
Value w18560(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t254036[] = {null}; superCall(self, c.fn, t254036, uint32_t(1), fresh); });
(void)({ const double t254037 = 1.0; set(get(self, NM(1656), SITE(166993)), NM(2466), Value(t254037), SITE(166994)); t254037; });
return self;
}
// function 157229
Value w18571(const Call& c) { (void)c;     Value c2_100848 = c[0]; 
return ({ const Value t254083 = get(c2_100848, NM(221), SITE(167059)); ({ const Value t254084[] = {({ const Value t254085 = c2_100848; ({ const Value t254086[] = {add(get(get(get(get(c2_100848, NM(630), SITE(167060)), NM(53), SITE(167061)), NM(2273), SITE(167062)), NM(7), SITE(167063)), Value(0.72))}; invoke(t254085, NM(83), SITE(167064), t254086, uint32_t(1)); }); }), Value(({ Value t254087 = get(get(c2_100848, NM(2201), SITE(167065)), NM(88), SITE(167066)); (num(t254087) - (1.45 * num(get(get(c2_100848, NM(2201), SITE(167067)), NM(135), SITE(167068))))); })), Value(function(w18572, "", 1, {c2_100848}, 2))}; invoke(t254083, NM(53), SITE(167069), t254084, uint32_t(3)); }); });
}
// function 157229
Value w18572(const Call& c) { (void)c;   const Value c2_100848 = c.fn->held_()[0];  Value p_100849 = c[0]; 
(void)({ const Value t254088 = p_100849; ({ const Value t254089[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.15), TX(2622), Value(1.0), Value(0.01)}; invoke(t254088, NM(126), SITE(167070), t254089, uint32_t(7)); }); });
(void)({ const Value t254090 = p_100849; ({ const Value t254091[] = {Value(0.05), Value(0.1), Value(0.014), ((Jmod(num(get(c2_100848, NM(122), SITE(167071))), 1.6) < 0.8) ? TX(3904) : TX(16234)), Value(0.0)}; invoke(t254090, NM(112), SITE(167072), t254091, uint32_t(5)); }); });
(void)({ const Value t254092 = p_100849; ({ const Value t254093[] = {listed({listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value((-0.12))})}), TX(3772), Value(0.012)}; invoke(t254092, NM(183), SITE(167073), t254093, uint32_t(3)); }); });
(void)({ const Value t254094 = p_100849; ({ const Value t254095[] = {Value(0.025), Value((-0.24)), Value(0.05), Value(0.13), TX(14153), Value(1.0), Value(0.01)}; invoke(t254094, NM(126), SITE(167074), t254095, uint32_t(7)); }); });
return undefined;
}
// rng3 157573
Value w18657(const Call& c) { (void)c;     Box* s2_100970 = box(c[0]); 
return Value(function(w18658, "", 0, {Value(reinterpret_cast<uint64_t>(s2_100970), 0)}, 2));
}
// lathe 157618
Value w18662(const Call& c) { Globals& G = *now_; (void)c;     Value p_100974 = c[0]; Value t_100975 = c[1]; Value t254294 = c[2]; if (t254294.undef()) t254294 = Value(object()); Value s2_100976 = t254294; 
(void)({ const Value t254295 = p_100974; ({ const Value t254296[] = {Value(0.56), Value(0.66), Value(0.5)}; invoke(t254295, NM(315), SITE(167275), t254296, uint32_t(3)); }); });
(void)({ const Value t254297 = p_100974; ({ const Value t254298[] = {Value(0.0), Value(0.0), Value(1.08), Value(0.7), ({ const Value t254299 = p_100974; ({ const Value t254300[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.7), listed({Value(0.0), TX(16241)}), listed({Value(1.0), TX(16242)})}; invoke(t254299, NM(236), SITE(167276), t254300, uint32_t(6)); }); })}; invoke(t254297, NM(126), SITE(167277), t254298, uint32_t(5)); }); });
(void)({ const Value t254301 = p_100974; ({ const Value t254302[] = {Value(0.06), Value(0.08), Value(0.42), Value(0.52), TX(16243)}; invoke(t254301, NM(126), SITE(167278), t254302, uint32_t(5)); }); });
(void)({ const Value t254303 = p_100974; ({ const Value t254304[] = {Value(0.58), Value(0.08), Value(0.42), Value(0.52), TX(16243)}; invoke(t254303, NM(126), SITE(167279), t254304, uint32_t(5)); }); });
(void)({ const Value t254305 = p_100974; ({ const Value t254306[] = {Value(0.44), Value(0.36), Value(0.014), G.BRASS_4957}; invoke(t254305, NM(112), SITE(167280), t254306, uint32_t(4)); }); });
(void)({ const Value t254307 = p_100974; ({ const Value t254308[] = {Value(0.62), Value(0.36), Value(0.014), G.BRASS_4957}; invoke(t254307, NM(112), SITE(167281), t254308, uint32_t(4)); }); });
(void)({ const Value t254309 = p_100974; ({ const Value t254310[] = {Value((-0.04)), Value(0.7), Value(1.2), Value(0.035), TX(16244)}; invoke(t254309, NM(126), SITE(167282), t254310, uint32_t(5)); }); });
(void)({ const Value t254311 = p_100974; ({ const Value t254312[] = {Value((-0.02)), Value(0.735), Value(1.15), Value(0.3), TX(16245)}; invoke(t254311, NM(126), SITE(167283), t254312, uint32_t(5)); }); });
for (Walk t254313(listed({Value(0.12), Value(0.9)})); t254313.next();) { Value a2_100980 = t254313.now();
(void)({ const Value t254314 = p_100974; ({ const Value t254315[] = {a2_100980, Value(0.735), Value(0.12), Value(0.07), TX(16246)}; invoke(t254314, NM(126), SITE(167284), t254315, uint32_t(5)); }); });
}
(void)({ const Value t254316 = p_100974; ({ const Value t254317[] = {Value(0.05), Value(0.8), Value(1.04), Value(0.055), TX(16247)}; invoke(t254316, NM(126), SITE(167285), t254317, uint32_t(5)); }); });
(void)({ const Value t254318 = p_100974; ({ const Value t254319[] = {listed({listed({Value(0.08), Value(0.845)}), listed({Value(1.06), Value(0.845)})}), TX(16248), Value(0.008)}; invoke(t254318, NM(183), SITE(167286), t254319, uint32_t(3)); }); });
(void)({ const Value t254320 = p_100974; ({ const Value t254321[] = {Value(0.02), Value(0.855), Value(0.34), Value(0.23), ({ const Value t254322 = p_100974; ({ const Value t254323[] = {Value(0.0), Value(0.855), Value(0.0), Value(1.085), listed({Value(0.0), TX(16249)}), listed({Value(1.0), TX(16250)})}; invoke(t254322, NM(236), SITE(167287), t254323, uint32_t(6)); }); }), Value(1.0), Value(0.03)}; invoke(t254320, NM(126), SITE(167288), t254321, uint32_t(7)); }); });
(void)({ const Value t254324 = p_100974; ({ const Value t254325[] = {Value((-0.02)), Value(0.8), Value(0.07), Value(0.27), TX(16251), Value(1.0), Value(0.02)}; invoke(t254324, NM(126), SITE(167289), t254325, uint32_t(7)); }); });
(void)({ const Value t254326 = p_100974; ({ const Value t254327[] = {TX(16252), Value(0.19), Value(0.99), Value(0.036), TX(7071)}; invoke(t254326, NM(122), SITE(167290), t254327, uint32_t(5)); }); });
(void)({ const Value t254328 = p_100974; ({ const Value t254329[] = {Value(0.1), Value(0.92), Value(0.018), G.INK10_4944}; invoke(t254328, NM(112), SITE(167291), t254329, uint32_t(4)); }); });
(void)({ const Value t254330 = p_100974; ({ const Value t254331[] = {Value(0.17), Value(0.92), Value(0.018), G.INK10_4944}; invoke(t254330, NM(112), SITE(167292), t254331, uint32_t(4)); }); });
double w_100977 = (truthy(get(s2_100976, NM(363), SITE(167293))) ? (num(t_100975) * 31.0) : 0.4); double r_100978 = 0.062;
(void)({ const Value t254332 = p_100974; ({ const Value t254333[] = {Value(0.36), Value((0.975 - r_100978)), Value(0.07), Value((2.0 * r_100978)), TX(6082), Value(1.0), Value(0.008)}; invoke(t254332, NM(126), SITE(167294), t254333, uint32_t(7)); }); });
{ double n3_100981 = 0.0;
for (; (n3_100981 < 3.0); (n3_100981 = (n3_100981 + 1.0))) {
{
double y_100982 = (0.975 + ((std::sin((w_100977 + (({ double t254335 = n3_100981; (t254335 * num(G.TAU71_4940)); }) / 3.0))) * r_100978) * 0.72));
if ((std::cos((w_100977 + (({ double t254336 = n3_100981; (t254336 * num(G.TAU71_4940)); }) / 3.0))) > (-0.2))) {
(void)({ const Value t254337 = p_100974; ({ const Value t254338[] = {Value(0.425), Value((y_100982 - 0.012)), Value(0.03), Value(0.024), TX(6970)}; invoke(t254337, NM(126), SITE(167295), t254338, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t254339 = p_100974; ({ const Value t254340[] = {Value(0.43), Value(0.95), Value(0.16), Value(0.05), (truthy(get(s2_100976, NM(363), SITE(167296))) ? TX(4221) : TX(16253)), Value(1.0)}; invoke(t254339, NM(126), SITE(167297), t254340, uint32_t(6)); }); });
if (truthy(get(s2_100976, NM(363), SITE(167298)))) {
(void)({ const Value t254341 = p_100974; ({ const Value t254342[] = {listed({listed({Value(0.43), Value((0.975 + (0.012 * std::sin(w_100977))))}), listed({Value(0.59), Value((0.975 + (0.012 * std::sin(w_100977))))})}), TX(4063), Value(0.006)}; invoke(t254341, NM(183), SITE(167299), t254342, uint32_t(3)); }); });
}
double X_100979 = (truthy(get(s2_100976, NM(363), SITE(167300))) ? (0.56 - (0.1 * Jmod((num(t_100975) * 0.16), 1.0))) : 0.62);
(void)({ const Value t254343 = p_100974; ({ const Value t254344[] = {Value((X_100979 - 0.02)), Value(0.855), Value(0.2), Value(0.05), TX(16254)}; invoke(t254343, NM(126), SITE(167301), t254344, uint32_t(5)); }); });
(void)({ const Value t254345 = p_100974; ({ const Value t254346[] = {Value(X_100979), Value(0.905), Value(0.1), Value(0.07), TX(3973)}; invoke(t254345, NM(126), SITE(167302), t254346, uint32_t(5)); }); });
(void)({ const Value t254347 = p_100974; ({ const Value t254348[] = {listed({listed({Value(X_100979), Value(0.965)}), listed({Value((X_100979 - 0.035)), Value(0.968)})}), TX(3751), Value(0.016)}; invoke(t254347, NM(183), SITE(167303), t254348, uint32_t(3)); }); });
(void)({ const Value t254349 = p_100974; ({ const Value t254350[] = {Value(X_100979), Value(0.77), Value(0.15), Value(0.085), TX(16255)}; invoke(t254349, NM(126), SITE(167304), t254350, uint32_t(5)); }); });
(void)({ const Value t254351 = p_100974; ({ const Value t254352[] = {Value((X_100979 + 0.05)), Value(0.81), Value(0.035), Value(0.0), G.STEEL10_4961, Value(0.01)}; invoke(t254351, NM(112), SITE(167305), t254352, uint32_t(6)); }); });
(void)({ const Value t254353 = p_100974; ({ const Value t254354[] = {Value((X_100979 + 0.05)), Value(0.81), Value(0.01), G.STEEL10_4961, Value(0.0)}; invoke(t254353, NM(112), SITE(167306), t254354, uint32_t(5)); }); });
(void)({ const Value t254355 = p_100974; ({ const Value t254356[] = {Value(0.9), Value(0.855), Value(0.15), Value(0.14), TX(16256), Value(1.0), Value(0.02)}; invoke(t254355, NM(126), SITE(167307), t254356, uint32_t(7)); }); });
(void)({ const Value t254357 = p_100974; ({ const Value t254358[] = {Value(0.84), Value(0.965), Value(0.07), Value(0.02), G.STEEL10_4961}; invoke(t254357, NM(126), SITE(167308), t254358, uint32_t(5)); }); });
(void)({ const Value t254359 = p_100974; ({ const Value t254360[] = {Value(1.08), Value(0.975), Value(0.04), Value(0.0), G.STEEL10_4961, Value(0.01)}; invoke(t254359, NM(112), SITE(167309), t254360, uint32_t(6)); }); });
(void)({ const Value t254361 = p_100974; ({ const Value t254362[] = {listed({listed({Value(1.0), Value(1.04)}), listed({Value(0.86), Value(1.14)}), listed({Value(0.66), Value(1.1)})}), TX(3973), Value(0.016)}; invoke(t254361, NM(255), SITE(167310), t254362, uint32_t(3)); }); });
(void)({ const Value t254363 = p_100974; ({ const Value t254364[] = {listed({listed({Value(0.62), Value(1.12)}), listed({Value(0.7), Value(1.13)}), listed({Value(0.72), Value(1.05)}), listed({Value(0.6), Value(1.04)})}), G.GREEN5_4958}; invoke(t254363, NM(221), SITE(167311), t254364, uint32_t(2)); }); });
if (truthy(get(s2_100976, NM(363), SITE(167312)))) {
{
(void)({ const Value t254365 = p_100974; ({ const Value t254366[] = {Value(0.62), Value(0.98), Value(0.3), listed({Value(255.0), Value(226.0), Value(150.0)}), Value(0.5), Value(0.2)}; invoke(t254365, NM(314), SITE(167313), t254366, uint32_t(6)); }); });
{ double n3_100983 = 0.0;
for (; (n3_100983 < 4.0); (n3_100983 = (n3_100983 + 1.0))) {
{
Value u_100984 = f58(t_100975, 1.3, n3_100983, Value(4.0), undefined);
(void)({ const Value t254368 = p_100974; ({ const Value t254369[] = {Value(((X_100979 - 0.03) + (num(u_100984) * 0.05))), Value((0.95 - (num(u_100984) * 0.19))), Value((0.012 + (0.006 * double(i32(n3_100983) & i32(1.0))))), Value(n3_100983), Value((n3_100983 + 4.4)), TX(16257), Value(0.005)}; invoke(t254368, NM(175), SITE(167314), t254369, uint32_t(7)); }); });
}
} }
}
}
{ double n3_100985 = 0.0;
for (; (n3_100985 < 7.0); (n3_100985 = (n3_100985 + 1.0))) {
(void)({ const Value t254371 = p_100974; ({ const Value t254372[] = {Value((0.4 + (n3_100985 * 0.045))), Value(0.745), Value(0.013), Value(n3_100985), Value((n3_100985 + 4.0)), TX(16258), Value(0.004)}; invoke(t254371, NM(175), SITE(167315), t254372, uint32_t(7)); }); });
} }
return undefined;
}
// function 158006
Value w18679(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_101044 = c.fn->held_()[0]; const Value id_101045 = c.fn->held_()[1];  Value p2_101049 = c[0]; 
return ({ const Value t254564[] = {p2_101049, made(SHAPE(570), {({ Value t254567 = listed({TX(3849), TX(3824), TX(4275), TX(16298), TX(16299)}); element(t254567, ({ const Value t254565 = q2_101044; ({ const Value t254566[] = {Value(function(w18680, "", 1, {id_101045}, 2))}; invoke(t254565, NM(500), SITE(167405), t254566, uint32_t(1)); }); })); })})}; call(G.mug_1529, undefined, t254564, uint32_t(2)); });
}
// blockAt 158267
Value w18733(const Call& c) { (void)c;     Value p_101189 = c[0]; Value hook_101190 = c[1]; Value t254926 = c[2]; if (t254926.undef()) t254926 = Value(0.0); Value a2_101191 = t254926; Value t254927 = c[3]; if (t254927.undef()) t254927 = Value(0.0); Value t_101192 = t254927; Value t254928 = c[4]; if (t254928.undef()) t254928 = Value(0.0); Value pull2_101193 = t254928; Value t254929 = c[5]; if (t254929.undef()) t254929 = Value(1.0); Value side7_101194 = t254929; 
for (Walk t254930(listed({Value((-0.07)), Value(0.07)})); t254930.next();) { Value d_101195 = t254930.now();
(void)({ const Value t254931 = p_101189; ({ const Value t254932[] = {d_101195, Value(0.035), Value(0.035), TX(1625)}; invoke(t254931, NM(112), SITE(167690), t254932, uint32_t(4)); }); });
}
(void)({ const Value t254933 = p_101189; ({ const Value t254934[] = {Value((-0.1)), Value((-0.06)), Value(0.2), Value(0.06), TX(3973)}; invoke(t254933, NM(126), SITE(167691), t254934, uint32_t(5)); }); });
(void)({ const Value t254935 = p_101189; ({ const Value t254936[] = {Value(0.0), Value(0.0), Value(function(w18734, "", 1, {hook_101190, t_101192, pull2_101193, side7_101194}, 2)), a2_101191}; invoke(t254935, NM(431), SITE(167692), t254936, uint32_t(4)); }); });
return undefined;
}
// function 159773
Value w18935(const Call& c) { (void)c;   const Value f3_101610 = c.fn->held_()[0];  Value c2_101611 = c[0]; 
if (!truthy(get(get(c2_101611, NM(630), SITE(168539)), NM(922), SITE(168540)))) {
(void)({ const Value t256113[] = {c2_101611}; call(f3_101610, undefined, t256113, uint32_t(1)); });
}
return undefined;
}
// weeks2 159879
Value w18968(const Call& c) { (void)c;     Value q2_101681 = c[0]; Value s2_101682 = c[1]; Value L3_101683 = c[2]; 
return made(SHAPE(2591), {Value(Jmod((std::floor((((num(({ const Value t256279 = get(q2_101681, NM(1895), SITE(168714)); truthy(t256279) ? t256279 : Value(1.0); })) - 1.0) / 20.0) * 12.0)) + 11.0), 12.0)), Value(Jmod(num(s2_101682), 4.0)), Value(!(Jmod(num(s2_101682), 3.0) == 1.0))});
}
// function 160061
Value w18994(const Call& c) { (void)c;   const Value P14_101750 = c.fn->held_()[0];  Value p_101753 = c[0]; 
return ({ const Value t256497 = p_101753; ({ const Value t256498[] = {add(get(P14_101750, NM(447), SITE(168867)), Value(0.52)), Value(1.5), Value(function(w18995, "", 1, {}, 2))}; invoke(t256497, NM(431), SITE(168868), t256498, uint32_t(3)); }); });
}
// function 162535
Value w19308(const Call& c) { Globals& G = *now_; (void)c;     Value r_102603 = c[0]; 
return listed({r_102603, ({ const Value t258524 = global(NM(50), SITE(170241)); ({ const Value t258525[] = {({ const Value t258526 = get(element(G.OWN9_5122, r_102603), NM(3953), SITE(170242)); truthy(t258526) ? t258526 : Value(object()); })}; invoke(t258524, NM(442), SITE(170243), t258525, uint32_t(1)); }); })});
}
// function 162724
Value w19345(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_102650 = c.fn->held_()[0];  Value k_102653 = c[0]; 
return ({ const Value t258661 = ({ const Value t258659 = self; ({ const Value t258660[] = {k_102653}; invoke(t258659, NM(57), SITE(170368), t258660, uint32_t(1)); }); }); !truthy(t258661) ? t258661 : Value(!equal(k_102653, element(get(self, NM(1269), SITE(170369)), id_102650))); });
}
// function 162775
Value w19347(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value who4_102671 = c.fn->held_()[0]; const Value q2_102676 = c.fn->held_()[1]; const Value v_102673 = c.fn->held_()[2];   
if (equal(({ const Value t258759 = get(self, NM(101), SITE(170449)); ({ const Value t258760[] = {who4_102671}; invoke(t258759, NM(176), SITE(170450), t258760, uint32_t(1)); }); }), q2_102676)) {
(void)({ const Value t258761 = get(self, NM(101), SITE(170451)); ({ const Value t258762[] = {who4_102671}; invoke(t258761, NM(496), SITE(170452), t258762, uint32_t(1)); }); });
}
{ try {
(void)({ const Value t258764 = v_102673; invoke(t258764, NM(3556), SITE(170453), nullptr, uint32_t(0)); });
}
 catch (Thrown& t258763) { (void)t258763; 
} }
return undefined;
}
// function 163719
Value w19474(const Call& c) { Globals& G = *now_; (void)c;   const double up6_103011 = num(c.fn->held_()[0]); const Value G16_103003 = c.fn->held_()[1];  Value p3_103054 = c[0]; 
(void)({ const Value t260303 = p3_103054; ({ const Value t260304[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t260303, NM(315), SITE(171960), t260304, uint32_t(3)); }); });
(void)({ const Value t260305[] = {p3_103054, add(Value(up6_103011), get(G16_103003, NM(528), SITE(171961)))}; call(G.boxstand_1504, undefined, t260305, uint32_t(2)); });
return undefined;
}
// play 164618
Value w19639(const Call& c) { (void)c;   const Value d_103482 = c.fn->held_()[0];  Value c2_103483 = c[0]; 
return f5953(c2_103483, d_103482);
}
// ends 164713
Value w19647(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t261326 = get(self, NM(336), SITE(172913)); invoke(t261326, NM(916), SITE(172914), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 165621
Value w19783(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_104040 = c[0]; Value take3_104041 = c[1]; 
(void)({ const Value t262674 = app_104040; set(self, NM(3520), t262674, SITE(173696)); t262674; });
(void)({ const Value t262675 = take3_104041; set(self, NM(1040), t262675, SITE(173697)); t262675; });
(void)({ const double t262676 = 40.0; set(self, NM(828), Value(t262676), SITE(173698)); t262676; });
(void)({ const Value t262677 = null; set(self, NM(101), t262677, SITE(173699)); t262677; });
(void)({ const double t262678 = 0.0; set(self, NM(122), Value(t262678), SITE(173700)); t262678; });
(void)({ const Value t262679 = null; set(self, NM(1269), t262679, SITE(173701)); t262679; });
(void)({ const Value t262680 = Value(object()); set(self, NM(3586), t262680, SITE(173702)); t262680; });
(void)({ const Value t262681 = made(SHAPE(2701), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1341), t262681, SITE(173703)); t262681; });
(void)({ const Value t262682 = made(SHAPE(2702), {TX(17024), null, Value(1.0)}); set(self, NM(1123), t262682, SITE(173704)); t262682; });
Value b_104042 = ({ const Value t262685 = ({ const Value t262683 = global(NM(5), SITE(173705)); ({ const Value t262684[] = {TX(16834)}; invoke(t262683, NM(39), SITE(173706), t262684, uint32_t(1)); }); }); set(self, NM(82), t262685, SITE(173707)); t262685; });
(void)({ const Value t262686 = TX(17025); set(b_104042, NM(2344), t262686, SITE(173708)); t262686; });
(void)({ const Value t262687 = b_104042; ({ const Value t262688[] = {TX(4815), TX(17026)}; invoke(t262687, NM(2353), SITE(173709), t262688, uint32_t(2)); }); });
(void)({ const Value t262689 = TX(17027); set(b_104042, NM(2348), t262689, SITE(173710)); t262689; });
(void)({ const Value t262692 = ({ const Value t262690 = b_104042; ({ const Value t262691[] = {TX(18)}; invoke(t262690, NM(2366), SITE(173711), t262691, uint32_t(1)); }); }); set(self, NM(128), t262692, SITE(173712)); t262692; });
(void)({ const Value t262695 = ({ const Value t262693 = get(self, NM(128), SITE(173713)); ({ const Value t262694[] = {TX(19), made(SHAPE(2703), {Value(true)})}; invoke(t262693, NM(41), SITE(173714), t262694, uint32_t(2)); }); }); set(self, NM(7), t262695, SITE(173715)); t262695; });
(void)({ const Value t262698 = ({ const Value t262696 = b_104042; ({ const Value t262697[] = {TX(2718)}; invoke(t262696, NM(2366), SITE(173716), t262697, uint32_t(1)); }); }); set(self, NM(2068), t262698, SITE(173717)); t262698; });
(void)({ const Value t262699 = Value(object()); set(self, NM(3985), t262699, SITE(173718)); t262699; });
for (Walk t262700(listed({TX(3007), TX(3005), TX(3006)})); t262700.next();) { Value id_104043 = t262700.now();
{
Value q2_104044 = ({ Value t262704 = get(self, NM(3985), SITE(173721)); ({ const Value t262703 = ({ const Value t262701 = global(NM(5), SITE(173719)); ({ const Value t262702[] = {TX(13830)}; invoke(t262701, NM(39), SITE(173720), t262702, uint32_t(1)); }); }); put(t262704, id_104043, t262703); t262703; }); });
(void)({ const Value t262705 = TX(13830); set(q2_104044, NM(89), t262705, SITE(173722)); t262705; });
(void)({ const Value t262706 = id_104043; set(get(q2_104044, NM(2359), SITE(173723)), NM(1186), t262706, SITE(173724)); t262706; });
(void)({ const Value t262707 = q2_104044; ({ const Value t262708[] = {TX(4847), TX(17028)}; invoke(t262707, NM(2353), SITE(173725), t262708, uint32_t(2)); }); });
(void)({ const Value t262709 = b_104042; ({ const Value t262710[] = {q2_104044}; invoke(t262709, NM(2343), SITE(173726), t262710, uint32_t(1)); }); });
}
}
(void)({ const Value t262713 = ({ const Value t262711 = global(NM(5), SITE(173727)); ({ const Value t262712[] = {TX(2396)}; invoke(t262711, NM(39), SITE(173728), t262712, uint32_t(1)); }); }); set(self, NM(2083), t262713, SITE(173729)); t262713; });
(void)({ const Value t262714 = get(self, NM(2083), SITE(173730)); ({ const Value t262715[] = {TX(17029), TX(17030)}; invoke(t262714, NM(2353), SITE(173731), t262715, uint32_t(2)); }); });
(void)({ const Value t262716 = b_104042; ({ const Value t262717[] = {get(self, NM(2083), SITE(173732))}; invoke(t262716, NM(2343), SITE(173733), t262717, uint32_t(1)); }); });
(void)({ const Value t262718 = b_104042; ({ const Value t262719[] = {TX(4401), Value(function(w19784, "", 1, {self}, 2))}; invoke(t262718, NM(2351), SITE(173734), t262719, uint32_t(2)); }); });
(void)({ Value t262721; t262721 = ({ const Value t262723 = ({ const Value t262722 = get(global(NM(1109), SITE(173735)), NM(5), SITE(173736)); if (t262722.none()) goto L262720; get(t262722, NM(3986), SITE(173737)); }); if (t262723.none()) goto L262720; const Value t262724 = get(t262723, NM(2351), SITE(173738)); if (t262724.none()) goto L262720; ({ const Value t262725[] = {TX(16757), Value(function(w19785, "", 0, {self}, 2))}; call(t262724, t262723, t262725, uint32_t(2)); }); }); L262720: t262721; });
return self;
}
// function 165689
Value w19789(const Call& c) { (void)c;      
return Value(0.0);
}
// show 165722
Value w19793(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104053 = c[0]; 
Value s2_104054 = get(self, NM(1123), SITE(173823));
if (equal(get(s2_104054, NM(927), SITE(173824)), p_104053)) {
return undefined;
}
(void)({ const Value t262807 = (less(get(s2_104054, NM(585), SITE(173827)), Value(0.5), 1) ? get(s2_104054, NM(927), SITE(173825)) : get(s2_104054, NM(385), SITE(173826))); set(s2_104054, NM(385), t262807, SITE(173828)); t262807; });
(void)({ const Value t262808 = get(self, NM(3995), SITE(173829)); set(s2_104054, NM(3996), t262808, SITE(173830)); t262808; });
(void)({ const Value t262809 = p_104053; set(s2_104054, NM(927), t262809, SITE(173831)); t262809; });
(void)({ const double t262810 = (truthy(get(self, NM(523), SITE(173832))) ? 1.0 : 0.0); set(s2_104054, NM(585), Value(t262810), SITE(173833)); t262810; });
(void)({ const Value t262811 = null; set(self, NM(3995), t262811, SITE(173834)); t262811; });
return undefined;
}
// photo 166828
Value w19927(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104658 = c[0]; 
Value q2_104659 = get(get(self, NM(217), SITE(175186)), NM(928), SITE(175187));
(void)({ const Value t264391 = p_104658; ({ const Value t264392[] = {Value(0.112), Value(0.0), Value(function(w19928, "", 1, {q2_104659}, 2))}; invoke(t264391, NM(431), SITE(175188), t264392, uint32_t(3)); }); });
return undefined;
}
// function 167150
Value w19973(const Call& c) { (void)c;     Value m3_104828 = c[0]; Value n3_104829 = c[1]; 
return Value((num(m3_104828) - num(n3_104829)));
}
// back 167816
Value w20063(const Call& c) { Globals& G = *now_; (void)c;     Value p_105231 = c[0]; Value w_105232 = c[1]; Value h4_105233 = c[2]; 
(void)({ const Value t265786 = p_105231; ({ const Value t265787[] = {Value((-0.1)), Value(0.0), add(w_105232, Value(0.2)), add(h4_105233, Value(0.1)), TX(17354), Value(0.0)}; invoke(t265786, NM(126), SITE(175949), t265787, uint32_t(6)); }); });
(void)({ const Value t265788 = p_105231; ({ const Value t265789[] = {Value((-0.1)), Value(0.0), add(w_105232, Value(0.2)), Value(0.8), TX(17355), Value(0.0)}; invoke(t265788, NM(126), SITE(175950), t265789, uint32_t(6)); }); });
(void)({ const Value t265790 = p_105231; ({ const Value t265791[] = {Value((-0.1)), Value(0.8), add(w_105232, Value(0.2)), Value(0.03), TX(17356), Value(0.0)}; invoke(t265790, NM(126), SITE(175951), t265791, uint32_t(6)); }); });
{ double a2_105234 = 0.4;
for (; less(Value(a2_105234), w_105232, 0); (void)(a2_105234 = (a2_105234 + 1.2))) {
(void)({ const Value t265793 = p_105231; ({ const Value t265794[] = {listed({listed({Value(a2_105234), Value(0.83)}), listed({Value(a2_105234), h4_105233})}), TX(17357), Value(0.01)}; invoke(t265793, NM(183), SITE(175952), t265794, uint32_t(3)); }); });
} }
(void)({ const Value t265795 = p_105231; ({ const Value t265796[] = {Value(0.5), Value(1.05), Value(function(w20064, "", 1, {}, 2))}; invoke(t265795, NM(431), SITE(175953), t265796, uint32_t(3)); }); });
(void)({ const Value t265797 = p_105231; ({ const Value t265798[] = {Value(3.9), Value(1.0), Value(1.7), Value(0.66), TX(17358), G.INK20_5408, Value(0.01)}; invoke(t265797, NM(126), SITE(175954), t265798, uint32_t(7)); }); });
(void)({ const Value t265799 = p_105231; ({ const Value t265800[] = {listed({listed({Value(4.05), Value(1.12)}), listed({Value(4.35), Value(1.5)}), listed({Value(4.7), Value(1.42)}), listed({Value(5.45), Value(1.2)})}), TX(17264), Value(0.014)}; invoke(t265799, NM(183), SITE(175955), t265800, uint32_t(3)); }); });
(void)({ const Value t265801 = p_105231; ({ const Value t265802[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(5.45), Value(1.1)})}), TX(6967), Value(0.008)}; invoke(t265801, NM(183), SITE(175956), t265802, uint32_t(3)); }); });
(void)({ const Value t265803 = p_105231; ({ const Value t265804[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(4.05), Value(1.58)})}), TX(6967), Value(0.008)}; invoke(t265803, NM(183), SITE(175957), t265804, uint32_t(3)); }); });
(void)({ const Value t265805[] = {p_105231, w_105232, TX(17359), Value(0.06)}; call(G.tarmac2_5429, undefined, t265805, uint32_t(4)); });
return undefined;
}
// function 167868
Value w20074(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105248 = c.fn->held_()[0];  Value p2_105258 = c[0]; 
return ({ const Value t265859[] = {p2_105258, Value(2.2), TX(638), made(SHAPE(1040), {t_105248, TX(58)})}; call(G.man2_5418, undefined, t265859, uint32_t(4)); });
}
// function 167963
Value w20092(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105308 = c[0]; 
(void)({ const Value t265935 = p2_105308; ({ const Value t265936[] = {Value(0.0), Value((-0.007)), Value(0.15), Value(0.014), TX(17264), G.INK20_5408, Value(0.005), Value(0.002)}; invoke(t265935, NM(126), SITE(176009), t265936, uint32_t(8)); }); });
(void)({ const Value t265937 = p2_105308; ({ const Value t265938[] = {listed({listed({Value(0.15), Value((-0.007))}), listed({Value(0.175), Value(0.0)}), listed({Value(0.15), Value(0.007)})}), TX(4275)}; invoke(t265937, NM(221), SITE(176010), t265938, uint32_t(2)); }); });
return undefined;
}
// function 168499
Value w20181(const Call& c) { Globals& G = *now_; (void)c;   Box* i_105533 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_105534 = c[0]; 
return ({ const Value t266664[] = {p3_105534, Value((0.18 + (0.034 * num(i_105533->v))))}; call(G.spanner_1527, undefined, t266664, uint32_t(2)); });
}
// rail2 169092
Value w20243(const Call& c) { Globals& G = *now_; (void)c;     Value p_105748 = c[0]; Value a2_105749 = c[1]; Value b_105750 = c[2]; Value t267119 = c[3]; if (t267119.undef()) t267119 = Value(0.2); Value y_105751 = t267119; Value t267120 = c[4]; if (t267120.undef()) t267120 = Value(object()); Value o_105752 = t267120; 
Value C5_105753 = (truthy(get(o_105752, NM(385), SITE(176559))) ? listed({listed({Value(0.0), TX(4718)}), listed({Value(0.45), TX(4717)}), listed({Value(1.0), TX(4716)})}) : listed({listed({Value(0.0), TX(4712)}), listed({Value(0.45), TX(4713)}), listed({Value(1.0), TX(1625)})}));
{ Value x_105754 = add(a2_105749, Value(0.3));
for (; less(x_105754, b_105750, 0); (void)(x_105754 = add(x_105754, Value(1.5)))) {
(void)({ const Value t267122 = p_105748; ({ const Value t267123[] = {x_105754, y_105751, Value(0.09), Value(0.62), (truthy(get(o_105752, NM(385), SITE(176560))) ? TX(17545) : TX(1625))}; invoke(t267122, NM(126), SITE(176561), t267123, uint32_t(5)); }); });
} }
(void)({ const Value t267124 = p_105748; ({ const Value t267125[] = {a2_105749, add(y_105751, Value(0.34)), Value((num(b_105750) - num(a2_105749))), Value(0.3), ({ const Value t267126 = p_105748; ({ Arr* t267127 = array(5); t267127->push(Value(0.0)); t267127->push(add(y_105751, Value(0.34))); t267127->push(Value(0.0)); t267127->push(add(y_105751, Value(0.64))); spread(t267127, C5_105753); const Value t267127r = invoke(t267126, NM(236), SITE(176562), t267127->a, uint32_t(t267127->n)); keep(t267127); t267127r; }); })}; invoke(t267124, NM(126), SITE(176563), t267125, uint32_t(5)); }); });
(void)({ const Value t267128 = p_105748; ({ const Value t267129[] = {a2_105749, add(y_105751, Value(0.475)), Value((num(b_105750) - num(a2_105749))), Value(0.025), TX(17546), Value(0.0)}; invoke(t267128, NM(126), SITE(176564), t267129, uint32_t(6)); }); });
if (truthy(get(o_105752, NM(385), SITE(176565)))) {
{ double i_105755 = 0.0;
for (; ({ double t267131 = i_105755; (t267131 < ((num(b_105750) - num(a2_105749)) * 9.0)); }); (i_105755 = (i_105755 + 1.0))) {
(void)({ const Value t267132 = p_105748; ({ const Value t267133[] = {({ Value t267136 = add(a2_105749, Value(0.05)); add(t267136, Value(({ Value t267135 = ({ const Value t267134[] = {Value(i_105755), Value(3.0)}; call(G.hash_224, undefined, t267134, uint32_t(2)); }); (num(t267135) * ((num(b_105750) - num(a2_105749)) - 0.1)); }))); }), ({ Value t267138 = add(y_105751, Value(0.37)); add(t267138, Value((0.24 * num(({ const Value t267137[] = {Value(i_105755), Value(4.0)}; call(G.hash_224, undefined, t267137, uint32_t(2)); }))))); }), Value((0.03 + (0.06 * num(({ const Value t267139[] = {Value(i_105755), Value(5.0)}; call(G.hash_224, undefined, t267139, uint32_t(2)); }))))), Value((0.015 + (0.03 * num(({ const Value t267140[] = {Value(i_105755), Value(6.0)}; call(G.hash_224, undefined, t267140, uint32_t(2)); }))))), (truthy(Jmod(i_105755, 3.0)) ? TX(17547) : TX(17548)), Value(0.0)}; invoke(t267132, NM(216), SITE(176566), t267133, uint32_t(6)); }); });
} }
}
return undefined;
}
// function 169276
Value w20279(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105902 = c[0]; 
return ({ const Value t267469[] = {p2_105902}; call(G.drum_1532, undefined, t267469, uint32_t(1)); });
}
// back 170085
Value w20423(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_106231 = c.fn->held_()[0];  Value p_106232 = c[0]; Value w_106233 = c[1]; Value h4_106234 = c[2]; 
(void)({ const Value t268552[] = {p_106232, w_106233, h4_106234, made(SHAPE(2787), {listed({TX(17707), TX(17795)}), Value(1.0), Value(5.7), Value(0.34)})}; call(G.strip3_5500, undefined, t268552, uint32_t(4)); });
(void)({ const Value t268553[] = {p_106232, Value((-0.1)), Value(3.5), Value(0.42), made(SHAPE(1033), {Value(!truthy(({ Value t268555; t268555 = ({ const Value t268557 = ({ const Value t268556 = get(q2_106231, NM(302), SITE(177201)); if (t268556.none()) goto L268554; get(t268556, NM(181), SITE(177202)); }); if (t268557.none()) goto L268554; get(t268557, NM(74), SITE(177203)); }); L268554: t268555; })))})}; call(G.rail2_5476, undefined, t268553, uint32_t(5)); });
(void)({ const Value t268558[] = {p_106232, Value(3.9), Value(0.02), Value(0.4)}; call(G.flagline_5478, undefined, t268558, uint32_t(4)); });
(void)({ const Value t268559[] = {p_106232, Value(3.98), Value(0.42)}; call(G.eye3_5477, undefined, t268559, uint32_t(3)); });
return undefined;
}
// function 170488
Value w20492(const Call& c) { Globals& G = *now_; (void)c;     Value p_106448 = c[0]; Value w_106449 = c[1]; Value h4_106450 = c[2]; 
(void)({ const Value t269078 = p_106448; ({ const Value t269079[] = {Value((-0.1)), Value((-0.1)), add(w_106449, Value(0.2)), add(h4_106450, Value(0.2)), TX(17673), Value(0.0)}; invoke(t269078, NM(126), SITE(177448), t269079, uint32_t(6)); }); });
for (Walk t269080(listed({Value(0.12), Value(0.56)})); t269080.next();) { Value a2_106451 = t269080.now();
(void)({ const Value t269081 = p_106448; ({ const Value t269082[] = {a2_106451, Value((num(h4_106450) * 0.42)), Value(0.34), h4_106450, TX(17882), G.INK21_5463, Value(0.01), Value(0.003)}; invoke(t269081, NM(126), SITE(177449), t269082, uint32_t(8)); }); });
}
(void)({ const Value t269083 = p_106448; ({ const Value t269084[] = {Value((-0.1)), Value((-0.1)), add(w_106449, Value(0.2)), Value((num(h4_106450) * 0.4)), ({ const Value t269085 = p_106448; ({ const Value t269086[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_106450) * 0.3)), listed({Value(0.0), TX(17772)}), listed({Value(1.0), TX(17883)})}; invoke(t269085, NM(236), SITE(177450), t269086, uint32_t(6)); }); }), G.INK21_5463}; invoke(t269083, NM(126), SITE(177451), t269084, uint32_t(6)); }); });
(void)({ const Value t269087 = p_106448; ({ const Value t269088[] = {listed({listed({Value((-0.1)), Value((num(h4_106450) * 0.1))}), listed({add(w_106449, Value(0.1)), Value((num(h4_106450) * 0.1))}), listed({add(w_106449, Value(0.1)), Value((num(h4_106450) * 0.17))}), listed({Value((-0.1)), Value((num(h4_106450) * 0.17))})}), TX(17884), Value(0.0)}; invoke(t269087, NM(221), SITE(177452), t269088, uint32_t(3)); }); });
return undefined;
}
// function 170607
Value w20515(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106526 = c[0]; 
(void)({ const Value t269304 = p2_106526; ({ const Value t269305[] = {Value((-0.22)), Value((-0.155)), Value(0.44), Value(0.31), TX(17581), G.INK21_5463, Value(0.003), Value(0.002)}; invoke(t269304, NM(126), SITE(177550), t269305, uint32_t(8)); }); });
(void)({ const Value t269306 = p2_106526; ({ const Value t269307[] = {Value((-0.2)), Value((-0.115)), Value(0.4), Value(0.25), ({ const Value t269308 = p2_106526; ({ const Value t269309[] = {Value(0.0), Value((-0.115)), Value(0.0), Value(0.135), listed({Value(0.0), TX(17922)}), listed({Value(0.45), TX(17923)}), listed({Value(0.46), TX(17924)}), listed({Value(1.0), TX(1724)})}; invoke(t269308, NM(236), SITE(177551), t269309, uint32_t(8)); }); }), G.INK21_5463, Value(0.0), Value(0.001)}; invoke(t269306, NM(126), SITE(177552), t269307, uint32_t(8)); }); });
(void)({ const Value t269310 = p2_106526; ({ const Value t269311[] = {Value((-0.2)), Value((-0.035)), Value(0.4), Value(0.012), TX(17614), Value(0.0)}; invoke(t269310, NM(126), SITE(177553), t269311, uint32_t(6)); }); });
Value C5_106527 = listed({TX(17268), TX(17727), TX(17728), TX(17588), TX(17925), TX(4594)});
{ double r_106528 = 0.0;
for (; (r_106528 < 2.0); (r_106528 = (r_106528 + 1.0))) {
{ double i_106529 = 0.0;
for (; ({ double t269314 = i_106529; (t269314 < (8.0 - r_106528)); }); (i_106529 = (i_106529 + 1.0))) {
{
double a2_106530 = ({ double t269315 = ((-0.165) + (i_106529 * 0.046)); (t269315 + (r_106528 * 0.023)); }); double b_106531 = ((-0.01) - (r_106528 * 0.055)); bool big3_106532 = ((r_106528 == 0.0) && (i_106529 == 4.0)); double k_106533 = (big3_106532 ? 1.35 : 1.0);
(void)({ const Value t269316 = p2_106526; ({ const Value t269317[] = {glue({TX(1643), Value((a2_106530 - (0.017 * k_106533))), TX(197), Value((b_106531 - 0.05)), TX(1525), Value((a2_106530 - (0.018 * k_106533))), TX(197), Value((b_106531 + (0.008 * k_106533))), TX(197), Value(a2_106530), TX(197), Value((b_106531 + (0.01 * k_106533))), TX(1525), Value((a2_106530 + (0.018 * k_106533))), TX(197), Value((b_106531 + (0.008 * k_106533))), TX(197), Value((a2_106530 + (0.017 * k_106533))), TX(197), Value((b_106531 - 0.05)), TX(3689)}), element(C5_106527, Jmod(({ double t269318 = (i_106529 * 5.0); (t269318 + (r_106528 * 2.0)); }), 6.0)), G.INK21_5463, Value(0.0012)}; invoke(t269316, NM(217), SITE(177554), t269317, uint32_t(4)); }); });
(void)({ const Value t269319 = p2_106526; ({ const Value t269320[] = {Value(a2_106530), Value((b_106531 + (0.026 * k_106533))), Value((0.0145 * k_106533)), ({ Value t269322 = listed({TX(16396), TX(3827), TX(17445), TX(17926)}); element(t269322, Jmod(({ double t269321 = i_106529; (t269321 + r_106528); }), 4.0)); }), G.INK21_5463, Value(0.0011)}; invoke(t269319, NM(112), SITE(177555), t269320, uint32_t(6)); }); });
(void)({ const Value t269323 = get(p2_106526, NM(7), SITE(177556)); invoke(t269323, NM(159), SITE(177557), nullptr, uint32_t(0)); });
(void)({ const Value t269324 = get(p2_106526, NM(7), SITE(177558)); ({ const Value t269325[] = {Value(a2_106530), Value((b_106531 + (0.029 * k_106533))), Value((0.0152 * k_106533)), Value(0.1), Value((M_PI - 0.1))}; invoke(t269324, NM(175), SITE(177559), t269325, uint32_t(5)); }); });
(void)({ Value t269329 = get(p2_106526, NM(7), SITE(177560)); ({ const Value t269328 = ({ Value t269327 = listed({TX(17927), TX(16398), TX(4312), TX(17928)}); element(t269327, Jmod(({ double t269326 = (i_106529 * 3.0); (t269326 + r_106528); }), 4.0)); }); set(t269329, NM(25), t269328, SITE(177561)); t269328; }); });
(void)({ const Value t269330 = get(p2_106526, NM(7), SITE(177562)); invoke(t269330, NM(161), SITE(177563), nullptr, uint32_t(0)); });
for (Walk t269331(listed({Value((-0.005)), Value(0.005)})); t269331.next();) { Value e_106534 = t269331.now();
(void)({ const Value t269332 = p2_106526; ({ const Value t269333[] = {Value((a2_106530 + (num(e_106534) * k_106533))), Value((b_106531 + (0.025 * k_106533))), Value(0.0012), TX(4635), Value(0.0)}; invoke(t269332, NM(112), SITE(177564), t269333, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t269334 = p2_106526; ({ const Value t269335[] = {Value(0.185), Value((-0.01)), Value(0.015), TX(16396), G.INK21_5463, Value(0.0012)}; invoke(t269334, NM(112), SITE(177565), t269335, uint32_t(6)); }); });
(void)({ const Value t269336 = p2_106526; ({ const Value t269337[] = {listed({listed({Value(0.168), Value((-0.1))}), listed({Value(0.17), Value((-0.026))}), listed({Value(0.2), Value((-0.026))}), listed({Value(0.2), Value((-0.1))})}), TX(17929), G.INK21_5463, Value(0.0012)}; invoke(t269336, NM(221), SITE(177566), t269337, uint32_t(4)); }); });
(void)({ const Value t269338 = p2_106526; ({ const Value t269339[] = {TX(17930), TX(4343), Value(0.0)}; invoke(t269338, NM(217), SITE(177567), t269339, uint32_t(3)); }); });
(void)({ const Value t269340 = p2_106526; ({ const Value t269341[] = {listed({listed({Value(0.045), Value((-0.03))}), listed({Value(0.075), Value((-0.092))})}), TX(17931), Value(0.004)}; invoke(t269340, NM(183), SITE(177568), t269341, uint32_t(3)); }); });
(void)({ const Value t269342 = p2_106526; ({ const Value t269343[] = {Value(0.079), Value((-0.1)), Value(0.02), Value(0.0), TX(337), Value(0.004)}; invoke(t269342, NM(112), SITE(177569), t269343, uint32_t(6)); }); });
for (Walk t269344(listed({Value(0.0), Value(1.0), Value(2.0)})); t269344.next();) { Value g_106535 = t269344.now();
(void)({ const Value t269345 = p2_106526; ({ const Value t269346[] = {listed({listed({Value((0.079 + (0.019 * num(({ const Value t269347[] = {g_106535}; call(G.cos10_5467, undefined, t269347, uint32_t(1)); }))))), Value(((-0.1) + (0.019 * num(({ const Value t269348[] = {g_106535}; call(G.sin11_5466, undefined, t269348, uint32_t(1)); })))))}), listed({Value((0.079 - (0.019 * num(({ const Value t269349[] = {g_106535}; call(G.cos10_5467, undefined, t269349, uint32_t(1)); }))))), Value(((-0.1) - (0.019 * num(({ const Value t269350[] = {g_106535}; call(G.sin11_5466, undefined, t269350, uint32_t(1)); })))))})}), TX(17931), Value(0.0012)}; invoke(t269345, NM(183), SITE(177570), t269346, uint32_t(3)); }); });
}
(void)({ const Value t269351[] = {p2_106526, TX(17932), Value((-0.19)), Value((-0.143)), Value(0.017), TX(17931)}; call(G.hand5_5507, undefined, t269351, uint32_t(6)); });
return undefined;
}
// function 170635
Value w20518(const Call& c) { (void)c;     Value p_106541 = c[0]; Value w_106542 = c[1]; Value h4_106543 = c[2]; 
(void)({ const Value t269355 = p_106541; ({ const Value t269356[] = {Value((-0.1)), Value((-0.1)), add(w_106542, Value(0.2)), add(h4_106543, Value(0.2)), TX(17933), Value(0.0)}; invoke(t269355, NM(126), SITE(177574), t269356, uint32_t(6)); }); });
(void)({ const Value t269357 = p_106541; ({ const Value t269358[] = {Value(0.78), Value((num(h4_106543) * 0.3)), Value(0.86), Value((num(h4_106543) * 0.56)), ({ const Value t269359 = p_106541; ({ const Value t269360[] = {Value(0.0), Value((num(h4_106543) * 0.3)), Value(0.0), Value((num(h4_106543) * 0.86)), listed({Value(0.0), TX(17719)}), listed({Value(0.35), TX(17720)}), listed({Value(1.0), TX(17721)})}; invoke(t269359, NM(236), SITE(177575), t269360, uint32_t(7)); }); }), TX(17715), Value(0.08), Value(0.04)}; invoke(t269357, NM(126), SITE(177576), t269358, uint32_t(8)); }); });
(void)({ const Value t269361 = p_106541; ({ const Value t269362[] = {listed({listed({Value(0.76), Value((num(h4_106543) * 0.88))}), listed({Value(1.0), Value((num(h4_106543) * 0.88))}), listed({Value(0.86), Value((num(h4_106543) * 0.28))}), listed({Value(0.76), Value((num(h4_106543) * 0.28))})}), TX(17934)}; invoke(t269361, NM(221), SITE(177577), t269362, uint32_t(2)); }); });
(void)({ const Value t269363 = p_106541; ({ const Value t269364[] = {Value((-0.1)), Value((num(h4_106543) * 0.14)), add(w_106542, Value(0.2)), Value(0.03), TX(17293)}; invoke(t269363, NM(126), SITE(177578), t269364, uint32_t(5)); }); });
return undefined;
}
// envelope 170852
Value w20568(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106696 = c[0]; 
return ({ const Value t269703[] = {Value(0.8), Value(0.0), Value(function(w20569, "", 3, {}, 2)), made(SHAPE(2819), {listed({Value(96.0), Value(98.0), Value(112.0)}), listed({listed({Value(0.42), Value(0.3), Value(0.42), Value(0.34), listed({Value(255.0), Value(228.0), Value(172.0)}), Value(0.9)})}), listed({listed({Value(0.5), TX(693), Value((-8.0)), Value(0.5)})}), Value(function(w20570, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269703, uint32_t(4)); });
}
// function 171169
Value w20638(const Call& c) { Globals& G = *now_; (void)c;     Value p_106905 = c[0]; Value w_106906 = c[1]; Value h4_106907 = c[2]; Value q3_106908 = c[3]; 
if (truthy(({ const Value t270177 = q3_106908; ({ const Value t270178[] = {TX(15288), TX(18045)}; invoke(t270177, NM(4010), SITE(177968), t270178, uint32_t(2)); }); }))) {
{
(void)({ const Value t270179 = p_106905; ({ const Value t270180[] = {Value((-0.1)), Value((-0.1)), add(w_106906, Value(0.2)), add(h4_106907, Value(0.2)), TX(18046), Value(0.0)}; invoke(t270179, NM(126), SITE(177969), t270180, uint32_t(6)); }); });
{ double y_106909 = ((num(h4_106907) * 0.45) - 0.1);
for (; (y_106909 > (-0.1)); (void)(y_106909 = (y_106909 - 0.1))) {
(void)({ const Value t270182 = p_106905; ({ const Value t270183[] = {listed({listed({Value((-0.1)), Value(y_106909)}), listed({add(w_106906, Value(0.1)), Value(y_106909)})}), TX(18047), Value(0.005)}; invoke(t270182, NM(183), SITE(177970), t270183, uint32_t(3)); }); });
} }
{ double x_106910 = 0.0;
for (; less(Value(x_106910), w_106906, 0); (void)(x_106910 = (x_106910 + 0.2))) {
(void)({ const Value t270185 = p_106905; ({ const Value t270186[] = {listed({listed({Value(x_106910), Value((-0.1))}), listed({Value(x_106910), Value((num(h4_106907) * 0.45))})}), TX(18048), Value(0.005)}; invoke(t270185, NM(183), SITE(177971), t270186, uint32_t(3)); }); });
} }
(void)({ const Value t270187 = p_106905; ({ const Value t270188[] = {Value((-0.1)), Value((num(h4_106907) * 0.45)), add(w_106906, Value(0.2)), Value(0.035), TX(17700), Value(0.0)}; invoke(t270187, NM(126), SITE(177972), t270188, uint32_t(6)); }); });
}
} else {
(void)({ const Value t270189[] = {p_106905, Value((-0.1)), add(w_106906, Value(0.2)), add(h4_106907, Value(0.2)), TX(18049), Value(0.16)}; call(G.planks3_5439, undefined, t270189, uint32_t(6)); });
}
(void)({ const Value t270190 = p_106905; ({ const Value t270191[] = {listed({listed({Value(0.9), add(h4_106907, Value(0.1))}), listed({Value(1.6), add(h4_106907, Value(0.1))}), listed({Value(1.3), Value((-0.1))}), listed({Value(0.3), Value((-0.1))})}), TX(18050), Value(0.0)}; invoke(t270190, NM(221), SITE(177973), t270191, uint32_t(3)); }); });
return undefined;
}
// function 171224
Value w20644(const Call& c) { (void)c;     Value a2_106924 = c[0]; Value b_106925 = c[1]; 
return Value(({ Value t270262 = element(a2_106924, 0.0); (num(t270262) - num(element(b_106925, 0.0))); }));
}
// function 171820
Value w20737(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (truthy(get(self, NM(494), SITE(178881))) ? ({ const Value t271075 = self; invoke(t271075, NM(888), SITE(178879), nullptr, uint32_t(0)); }) : ({ const Value t271076 = self; ({ const Value t271077[] = {Value(true)}; invoke(t271076, NM(307), SITE(178880), t271077, uint32_t(1)); }); }));
}
// function 172045
Value w20768(const Call& c) { Globals& G = *now_; (void)c;   const Value e_107157 = c.fn->held_()[0];  Value q2_107174 = c[0]; 
return ({ const Value t271446 = ({ Value t271445 = get(e_107157, NM(1933), SITE(179347)); add(t271445, get(e_107157, NM(37), SITE(179348))); }); ({ const Value t271447[] = {get(element(G.RIVALS_4663, q2_107174), NM(115), SITE(179349))}; invoke(t271446, NM(277), SITE(179350), t271447, uint32_t(1)); }); });
}
// function 172077
Value w20781(const Call& c) { Globals& G = *now_; (void)c;     Value x_107201 = c[0]; 
return glue({TX(18166), (truthy(get(x_107201, NM(858), SITE(179419))) ? TX(3337) : (truthy(get(x_107201, NM(937), SITE(179418))) ? TX(4946) : TX(2))), TX(18167), (truthy(get(x_107201, NM(858), SITE(179421))) ? TX(3337) : (truthy(get(x_107201, NM(937), SITE(179420))) ? TX(4888) : TX(18168))), TX(4791), (truthy(get(x_107201, NM(858), SITE(179423))) ? TX(18169) : (truthy(get(x_107201, NM(937), SITE(179422))) ? TX(18170) : TX(18171))), TX(18157), ({ const Value t271523[] = {get(x_107201, NM(64), SITE(179424))}; call(G.h3_5539, undefined, t271523, uint32_t(1)); }), TX(17034), (truthy(get(x_107201, NM(858), SITE(179426))) ? TX(2) : ({ const Value t271524[] = {get(x_107201, NM(300), SITE(179425))}; call(G.h3_5539, undefined, t271524, uint32_t(1)); })), TX(18172)});
}
// function 172160
Value w20825(const Call& c) { (void)c;     Value c2_107299 = c[0]; 
return Value(equal(({ Value t271906; t271906 = ({ const Value t271907 = get(c2_107299, NM(920), SITE(179787)); if (t271907.none()) goto L271905; element(t271907, 0.0); }); L271905: t271906; }), TX(3328)));
}
// function 172228
Value w20850(const Call& c) { Globals& G = *now_; (void)c;     Value x_107374 = c[0]; 
return glue({TX(18312), (truthy(get(x_107374, NM(2067), SITE(179952))) ? TX(13779) : TX(2)), TX(4791), ({ const Value t272061[] = {get(x_107374, NM(122), SITE(179953))}; call(G.h3_5539, undefined, t272061, uint32_t(1)); }), TX(2642)});
}
// function 172267
Value w20883(const Call& c) { (void)c;     Value c2_107437 = c[0]; 
return get(c2_107437, NM(476), SITE(180146));
}
// fitted 172772
Value w20955(const Call& c) { Globals& G = *now_; (void)c;     Value p_107542 = c[0]; 
Value k_107543 = ({ Value t272650 = get(G.SAY_39, NM(4), SITE(180552)); add(t272650, get(p_107542, NM(2312), SITE(180553))); });
if (equal(get(p_107542, NM(135), SITE(180554)), k_107543)) {
return undefined;
}
(void)({ const Value t272651 = k_107543; set(p_107542, NM(135), t272651, SITE(180555)); t272651; });
double z_107544 = 15.0;
if (truthy(get(G.SAY_39, NM(4), SITE(180556)))) {
{
(void)({ const Value t272652 = TX(18397); set(G.ruler2_5613, NM(24), t272652, SITE(180557)); t272652; });
(void)(z_107544 = Jmax(12.5, Jmin(15.0, (std::floor(({ double t272655 = (30.0 * (num(get(G.SAY_39, NM(4), SITE(180558))) - 4.0)); (t272655 / Jmax(1.0, num(get(({ const Value t272653 = G.ruler2_5613; ({ const Value t272654[] = {get(p_107542, NM(2312), SITE(180559))}; invoke(t272653, NM(26), SITE(180560), t272654, uint32_t(1)); }); }), NM(27), SITE(180561))))); })) / 2.0))));
}
}
(void)({ const Value t272656 = get(p_107542, NM(22), SITE(180562)); ({ const Value t272657[] = {TX(18398), add(Value(z_107544), TX(8))}; invoke(t272656, NM(23), SITE(180563), t272657, uint32_t(2)); }); });
return undefined;
}
// function 173797
Value w21076(const Call& c) { Globals& G = *now_; (void)c;     Value q2_107671 = c[0]; 
return ({ const Value t273476[] = {q2_107671}; call(G.__5552, undefined, t273476, uint32_t(1)); });
}
// muchKey 173869
Value w21090(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_5579, NM(322), SITE(181403)), TX(2780)) ? TX(18486) : (equal(get(G.S36_5579, NM(322), SITE(181402)), TX(38)) ? TX(18487) : TX(2)));
}
// ask 174098
Value w21119(const Call& c) { Globals& G = *now_; (void)c;     Value k_107716 = c[0]; Value name_107717 = c[1]; Value o_107718 = c[2]; Value on13_107719 = c[3]; Value t273650 = c[4]; if (t273650.undef()) t273650 = TX(2); Value note2_107720 = t273650; Value t273651 = c[5]; if (t273651.undef()) t273651 = TX(2); Value mark_107721 = t273651; 
return (truthy(({ const Value t273660[] = {k_107716}; call(G.fixed2_5780, undefined, t273660, uint32_t(1)); })) ? TX(2) : glue({TX(18508), (truthy(({ const Value t273652[] = {o_107718}; call(G.long4_5784, undefined, t273652, uint32_t(1)); })) ? TX(13945) : TX(2)), TX(18509), mark_107721, TX(13846), name_107717, TX(4794), (truthy(note2_107720) ? glue({TX(18510), k_107716, TX(18511), name_107717, TX(18176), ({ const Value t273653 = G.shown2_5779; ({ const Value t273654[] = {k_107716}; invoke(t273653, NM(57), SITE(181509), t273654, uint32_t(1)); }); }), TX(18512)}) : TX(2)), TX(18162), (truthy(note2_107720) ? glue({TX(18513), k_107716, TX(13916), (truthy(({ const Value t273655 = G.shown2_5779; ({ const Value t273656[] = {k_107716}; invoke(t273655, NM(57), SITE(181510), t273656, uint32_t(1)); }); })) ? TX(2) : TX(6437)), TX(13923), note2_107720, TX(18068)}) : TX(2)), ({ const Value t273657[] = {k_107716, ({ const Value t273658 = o_107718; ({ const Value t273659[] = {Value(function(w21120, "", 2, {}, 2))}; invoke(t273658, NM(16), SITE(181511), t273659, uint32_t(1)); }); }), on13_107719}; call(G.pick6_5785, undefined, t273657, uint32_t(3)); }), TX(2687)}));
}
// function 174246
Value w21194(const Call& c) { Globals& G = *now_; (void)c;     Value k_107827 = c[0]; 
return Value(({ Value t274114 = element(get(G.tour_5823, NM(179), SITE(181926)), k_107827); equal(t274114, element(G.TOUR_4520, k_107827)); }));
}
// find 174838
Value w21299(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274637 = G.pad2_5848; invoke(t274637, NM(355), SITE(182389), nullptr, uint32_t(0)); });
}
// page 174923
Value w21341(const Call& c) { Globals& G = *now_; (void)c;     Value d_107928 = c[0]; 
if (!truthy(get(G.S36_5579, NM(2333), SITE(182436)))) {
return undefined;
}
if (truthy(({ const Value t274707 = G.sheet9_5774; !truthy(t274707) ? t274707 : Value(!equal(G.sheet9_5774, TX(2967))); }))) {
{
Value k_107929 = ({ const Value t274708 = G.PAGES2_5778; ({ const Value t274709[] = {Value(function(w21342, "", 1, {}, 2))}; invoke(t274708, NM(16), SITE(182437), t274709, uint32_t(1)); }); });
(void)f6059(element(k_107929, ({ Value t274713 = ({ Value t274712 = add(({ const Value t274710 = k_107929; ({ const Value t274711[] = {G.sheet9_5774}; invoke(t274710, NM(357), SITE(182438), t274711, uint32_t(1)); }); }), d_107928); add(t274712, lengthOf(k_107929, SITE(182439))); }); Jmod(num(t274713), num(lengthOf(k_107929, SITE(182440)))); })), Value(true));
(void)({ const Value t274714[] = {call(G.first2_5841, undefined, nullptr, uint32_t(0))}; call(G.point_5839, undefined, t274714, uint32_t(1)); });
}
} else {
if (!truthy(G.sheet9_5774)) {
{
Value v_107931 = ({ const Value t274718 = ({ Arr* t274715 = array(1); spread(t274715, ({ const Value t274716 = global(NM(5), SITE(182441)); ({ const Value t274717[] = {TX(18934)}; invoke(t274716, NM(2369), SITE(182442), t274717, uint32_t(1)); }); })); Value{t274715}; }); ({ const Value t274719[] = {Value(function(w21343, "", 1, {}, 2))}; invoke(t274718, NM(16), SITE(182443), t274719, uint32_t(1)); }); });
(void)f6066(element(v_107931, ({ Value t274723 = ({ Value t274722 = add(({ const Value t274720 = v_107931; ({ const Value t274721[] = {(truthy(get(G.S36_5579, NM(1781), SITE(182445))) ? TX(4795) : get(G.S36_5579, NM(322), SITE(182444)))}; invoke(t274720, NM(357), SITE(182446), t274721, uint32_t(1)); }); }), d_107928); add(t274722, lengthOf(v_107931, SITE(182447))); }); Jmod(num(t274723), num(lengthOf(v_107931, SITE(182448)))); })), undefined);
(void)({ const Value t274724[] = {null}; call(G.point_5839, undefined, t274724, uint32_t(1)); });
}
}
}
return undefined;
}
// pressed 175098
Value w21350(const Call& c) { Globals& G = *now_; (void)c;     Value t_107953 = c[0]; 
Value now4_107954 = ({ const Value t274760 = global(NM(1026), SITE(182494)); invoke(t274760, NM(937), SITE(182495), nullptr, uint32_t(0)); });
if (!(((((((!equal(get(G.S36_5579, NM(1017), SITE(182496)), TX(38)) && !G.shut2_5594) && less(get(t_107953, NM(2317), SITE(182497)), Value(0.0), 1)) && !equal(get(t_107953, NM(35), SITE(182498)), Value(0.0))) && !truthy(get(t_107953, NM(2384), SITE(182499)))) && less(get(G.S36_5579, NM(1860), SITE(182500)), Value(0.3), 1)) && less(get(G.S36_5579, NM(1913), SITE(182501)), Value(0.8), 1)) && (std::fabs(num(get(t_107953, NM(1824), SITE(182502)))) < 1.0))) {
(void)(G.footAt_5864 = now4_107954);
}
return Value(((num(now4_107954) - num(G.footAt_5864)) > 1800.0));
}
void endOf57() {}
extern const Place PLACES57[] = {{(const void*)f39, "townfolk.js:46 townPieces"},
{(const void*)f78, "shadows.js:34 lies"},
{(const void*)w116, "mould.js:25 arc"},
{(const void*)w185, "waterface.js:38 function"},
{(const void*)w198, "germanyview.js:107 function"},
{(const void*)f278, "germanyland.js:85 long5"},
{(const void*)f429, "road.js:194 pressure"},
{(const void*)f522, "lampmap.js:16 at14"},
{(const void*)f536, "figure.js:158 bone0"},
{(const void*)w570, "figure.js:207 pretzel"},
{(const void*)w595, "figure.js:211 pistol"},
{(const void*)w630, "figure.js:214 spraygun"},
{(const void*)w948, "stationlocal.js:80 function"},
{(const void*)g957, "stationlocal.js:83 function"}, {(const void*)w957, "stationlocal.js:83 function"},
{(const void*)g996, "stationlocal.js:112 function"}, {(const void*)w996, "stationlocal.js:112 function"},
{(const void*)w1004, "stationlocal.js:120 function"},
{(const void*)w1007, "stationlocal.js:120 function"},
{(const void*)g1038, "stationlocal.js:131 function"}, {(const void*)w1038, "stationlocal.js:131 function"},
{(const void*)w1234, "stationwild.js:64 function"},
{(const void*)g1303, "stationrest.js:67 function"}, {(const void*)w1303, "stationrest.js:67 function"},
{(const void*)w1308, "stationrest.js:71 function"},
{(const void*)w1444, "stationmoon.js:31 function"},
{(const void*)w1450, "stationmoon.js:33 function"},
{(const void*)f1735, "clouds.js:218 one8"},
{(const void*)f1766, "weatherview.js:24 weatherOn"},
{(const void*)f1786, "shopwrecks.js:94 plane"}, {(const void*)w1786, "shopwrecks.js:94 plane"},
{(const void*)w1794, "roadcut.js:18 function"},
{(const void*)f1897, "roadpaint.js:73 mine5"},
{(const void*)w1953, "light.js:134 function"},
{(const void*)f2030, "roadview.js:387 lay3"},
{(const void*)f2049, "roadview.js:426 put6"},
{(const void*)f2071, "roadview.js:446 done2"}, {(const void*)w2071, "roadview.js:446 done2"},
{(const void*)f2217, "roadview.js:160 PY"}, {(const void*)w2217, "roadview.js:160 PY"},
{(const void*)f2293, "roadview.js:296 part_"},
{(const void*)f2300, "roadview.js:545 back5"}, {(const void*)w2300, "roadview.js:545 back5"},
{(const void*)f2336, "roadview.js:785 X"},
{(const void*)w2530, "nevadaland.js:169 function"},
{(const void*)w2656, "africaview.js:141 road2"},
{(const void*)w2665, "stalls.js:27 function"},
{(const void*)f2984, "floridaplaces.js:138 rider6"},
{(const void*)f3063, "mooncity.js:56 falls"},
{(const void*)f3086, "mooncity.js:95 thing2"}, {(const void*)w3086, "mooncity.js:95 thing2"},
{(const void*)w3186, "mooncity.js:193 function"},
{(const void*)f3188, "mooncity.js:197 warmUp"},
{(const void*)w3203, "mooncity.js:212 function"},
{(const void*)f3257, "moonsky.js:71 guests"},
{(const void*)f3380, "japankit.js:128 at14"},
{(const void*)f3422, "japantokyo.js:47 put6"},
{(const void*)w3574, "japansights.js:39 function"},
{(const void*)f3748, "borewall.js:30 glow3"},
{(const void*)f3770, "bridges.js:12 F6"}, {(const void*)w3770, "bridges.js:12 F6"},
{(const void*)w3845, "sites.js:325 function"},
{(const void*)f3889, "mend.js:25 t"},
{(const void*)w3941, "form3.js:69 function"},
{(const void*)f4068, "houses.js:15 settle"},
{(const void*)f4089, "houses.js:35 up6"},
{(const void*)f4136, "storypeople.js:24 P14"},
{(const void*)f4221, "meet.js:118 helper"}, {(const void*)w4221, "meet.js:118 helper"},
{(const void*)w4275, "cliffs.js:7 function"},
{(const void*)f4295, "wetland.js:10 any2"},
{(const void*)f4296, "wetland.js:12 spot6"},
{(const void*)w4326, "skin.js:17 weld"},
{(const void*)f4335, "skin.js:22 smooth3"},
{(const void*)w4435, "solid.js:64 function"},
{(const void*)f4448, "solid.js:69 X"},
{(const void*)w4475, "solid.js:78 wide"},
{(const void*)f4478, "solid.js:81 at14"},
{(const void*)f4562, "traffic.js:31 rl"},
{(const void*)f4586, "traffic.js:331 doors3"},
{(const void*)w4592, "traffic.js:350 function"},
{(const void*)w4701, "fork.js:24 function"},
{(const void*)f4793, "stage.js:13 bubble2"},
{(const void*)w4831, "builder.js:102 function"},
{(const void*)w5045, "career.js:424 function"},
{(const void*)f5059, "career.js:471 tell"},
{(const void*)w5144, "career.js:845 function"},
{(const void*)w5164, "career.js:886 function"},
{(const void*)w5260, "shoprudy.js:34 function"},
{(const void*)f5329, "shopunder.js:24 boots"},
{(const void*)w5343, "shopunder.js:39 function"},
{(const void*)w5378, "shopollie.js:66 function"},
{(const void*)w5416, "shopollie.js:132 function"},
{(const void*)w5555, "shopshed.js:17 function"},
{(const void*)w5686, "shopshed.js:263 function"},
{(const void*)w5691, "shopshed.js:263 fx"},
{(const void*)w5740, "shoppaint.js:31 at"},
{(const void*)w5766, "shopacts.js:23 function"},
{(const void*)w5842, "shopacts.js:147 view"},
{(const void*)w5952, "shopbig.js:43 function"},
{(const void*)w5960, "shopbig.js:54 function"},
{(const void*)f5979, "tin.js:23 add10"},
{(const void*)w6065, "main.js:455 function"},
{(const void*)w6139, "draw.js:39 passOn"},
{(const void*)w6151, "draw.js:82 function"},
{(const void*)w6172, "draw.js:123 function"},
{(const void*)w6431, "dials2.js:437 function"},
{(const void*)w6434, "dials2.js:439 function"},
{(const void*)w6500, "dials.js:118 labels"},
{(const void*)w6620, "dials.js:366 function"},
{(const void*)w6628, "dials.js:381 X"},
{(const void*)w6689, "dials.js:443 function"},
{(const void*)w6700, "dials.js:453 function"},
{(const void*)w6708, "dials.js:464 live"},
{(const void*)f6736, "dials.js:553 at14"},
{(const void*)w6791, "clocks.js:103 on"},
{(const void*)w6978, "motion.js:20 speedSet"},
{(const void*)w7051, "sightnames.js:48 say"},
{(const void*)w7056, "shadows.js:10 function"},
{(const void*)w7067, "leafwork.js:12 box"},
{(const void*)f7118, "water.js:47 r"},
{(const void*)w7169, "germanyview.js:86 VINES"},
{(const void*)w7219, "germanchurches.js:54 paintChurch"},
{(const void*)w7261, "germanydom.js:58 r"},
{(const void*)w7265, "germanydom.js:65 archbridge"},
{(const void*)w7294, "alpsview.js:37 alpvillage"},
{(const void*)w7383, "alpsview.js:156 cairn"},
{(const void*)f7438, "germanysights.js:97 top2"},
{(const void*)w7443, "germanysights.js:102 bastion"},
{(const void*)w7464, "germanysights.js:137 farmstead"},
{(const void*)w7466, "germanysights.js:141 regionAt"},
{(const void*)w7578, "germanyregions.js:29 function"},
{(const void*)w7737, "roadhorn.js:13 pickWay"},
{(const void*)f7746, "roadhorn.js:36 now4"},
{(const void*)w7838, "roadclose.js:55 function"},
{(const void*)w7888, "roadroom.js:27 others"},
{(const void*)w7952, "roadhand.js:105 react"},
{(const void*)w8082, "figure.js:58 partner"},
{(const void*)w8267, "roadside.js:94 bay"},
{(const void*)w8364, "roadstop.js:120 others"},
{(const void*)w8573, "stationmoon.js:7 function"},
{(const void*)w8588, "stationlife.js:45 function"},
{(const void*)w8650, "stationlife.js:124 function"},
{(const void*)w8665, "stationlife.js:147 all"},
{(const void*)w8821, "roadsky.js:34 step"},
{(const void*)w8879, "carlines.js:69 at"},
{(const void*)w8894, "bodylight.js:12 room"},
{(const void*)w8907, "paint.js:79 function"},
{(const void*)w8913, "paint.js:83 draw"},
{(const void*)w8968, "carart.js:1320 function"},
{(const void*)w9013, "shopwrecks.js:1 blown"},
{(const void*)w9115, "roadage.js:71 strips"},
{(const void*)w9235, "cloudpaint.js:165 ac"},
{(const void*)w9259, "clouds.js:79 function"},
{(const void*)w9269, "clouds.js:116 begin"},
{(const void*)w9281, "clouds.js:146 work"},
{(const void*)w9498, "shopthings.js:31 arc"},
{(const void*)w9500, "shopthings.js:33 g"},
{(const void*)w9616, "shopwrecks.js:79 pen3"},
{(const void*)w9688, "light.js:17 lab"},
{(const void*)w9703, "light.js:143 lerp3"},
{(const void*)w9808, "alpssights.js:19 kit2"},
{(const void*)w9896, "alpsvillage.js:32 function"},
{(const void*)w9924, "alpsland.js:9 crag"},
{(const void*)w10151, "nevadaview.js:200 planes"},
{(const void*)w10163, "nevadaview.js:224 function"},
{(const void*)f10185, "nevadaview.js:254 X"},
{(const void*)w10194, "nevadaview.js:266 pronghorn"},
{(const void*)w10266, "nevadaland.js:26 function"},
{(const void*)w10280, "nevadaland.js:31 jeffrey"},
{(const void*)w10442, "nevadasights.js:81 function"},
{(const void*)w10470, "nevadasights.js:117 shorehouses"},
{(const void*)w10532, "nevadalittles.js:20 board4"},
{(const void*)f10623, "nevadalittles.js:134 R3"},
{(const void*)w10823, "africahouses.js:39 add2"},
{(const void*)w10857, "africalittles.js:38 function"},
{(const void*)w10990, "africaview.js:57 market"},
{(const void*)w11001, "africaview.js:65 function"},
{(const void*)w11022, "africaview.js:157 shop"},
{(const void*)f11029, "africaview.js:164 mat5"},
{(const void*)w11067, "africamarket.js:7 tuft2"},
{(const void*)w11070, "africamarket.js:12 bananas"},
{(const void*)w11158, "asiaview.js:37 bloom"},
{(const void*)w11290, "asiaview.js:409 function"},
{(const void*)w11300, "asiaview.js:422 roof"},
{(const void*)f11354, "asiaplaces.js:184 gable"},
{(const void*)w11383, "asiaplaces.js:212 function"},
{(const void*)w11399, "asiaplaces.js:235 function"},
{(const void*)w11589, "africa.js:117 dry"},
{(const void*)w11688, "asia.js:9 flat4"},
{(const void*)w11746, "floridaview.js:27 palmetto"},
{(const void*)w11748, "floridaview.js:29 seaoats"},
{(const void*)w11846, "floridaview.js:230 boards"},
{(const void*)w11953, "floridaplaces.js:142 rows_"},
{(const void*)w11969, "floridaplaces.js:158 function"},
{(const void*)w11981, "floridaplaces.js:170 stonefort"},
{(const void*)w12009, "floridaplaces.js:206 firetower"},
{(const void*)w12092, "floridaplaces.js:284 morningriders"},
{(const void*)w12114, "floridacity.js:23 function"},
{(const void*)w12138, "florida.js:5 night6"},
{(const void*)w12179, "florida.js:81 function"},
{(const void*)w12198, "florida.js:154 function"},
{(const void*)w12215, "moonlock.js:28 function"},
{(const void*)w12297, "moontown.js:9 function"},
{(const void*)f12506, "moonlockview.js:73 p"}, {(const void*)w12506, "moonlockview.js:73 p"},
{(const void*)w12565, "moonstation.js:62 open"},
{(const void*)w12640, "dreamview.js:145 bigflag"},
{(const void*)w12676, "japankit.js:7 hourOf"},
{(const void*)w12698, "japankit.js:17 cicada"},
{(const void*)w12781, "japantokyo.js:32 nightTex"},
{(const void*)w12816, "japantokyo.js:224 function"},
{(const void*)f13262, "rails.js:90 p"},
{(const void*)w13355, "sites.js:116 palm"},
{(const void*)w13358, "sites.js:119 crowdOn"},
{(const void*)f13399, "sites.js:165 P14"},
{(const void*)w13599, "moon.js:101 o"},
{(const void*)w13644, "moon.js:133 function"},
{(const void*)w13658, "moon.js:150 ground"},
{(const void*)w13673, "moon.js:155 function"},
{(const void*)w13685, "moon.js:157 function"},
{(const void*)w13700, "moon.js:159 falls"},
{(const void*)w13720, "moon.js:166 pond"},
{(const void*)w13730, "moon.js:170 isle"},
{(const void*)w13940, "scene.js:29 function"},
{(const void*)f14002, "scene.js:112 U2"},
{(const void*)f14012, "scene.js:116 pt"},
{(const void*)w14145, "scene.js:237 function"},
{(const void*)w14155, "scene.js:245 function"},
{(const void*)w14226, "sky.js:7 soft7"},
{(const void*)w14441, "traffic.js:278 face"},
{(const void*)w14450, "traffic.js:288 first"},
{(const void*)w14455, "traffic.js:290 nose"},
{(const void*)w14475, "traffic.js:321 nose"},
{(const void*)w14572, "traffic.js:500 nose"},
{(const void*)w14578, "traffic.js:509 lid"},
{(const void*)w14584, "traffic.js:515 lid"},
{(const void*)w14624, "traffic.js:604 first"},
{(const void*)w14698, "eight.js:12 function"},
{(const void*)w14736, "eight.js:362 function"},
{(const void*)f14768, "v12.js:70 vent6"},
{(const void*)w14792, "young.js:20 pane5"},
{(const void*)w14888, "street.js:5 function"},
{(const void*)w14912, "street.js:197 bonnet"},
{(const void*)w14917, "street.js:246 bonnet"},
{(const void*)w15130, "cars2.js:337 rear"},
{(const void*)w15206, "hoods.js:64 draw"},
{(const void*)w15217, "hoods.js:79 draw"},
{(const void*)w15298, "out.js:56 function"},
{(const void*)w15311, "maker.js:4 from2"},
{(const void*)f15323, "maker.js:18 air"}, {(const void*)w15323, "maker.js:18 air"},
{(const void*)w15366, "rules.js:39 levelName"},
{(const void*)w15414, "moonview.js:46 under"},
{(const void*)w15571, "view.js:25 trail"},
{(const void*)w15625, "view.js:113 put6"},
{(const void*)w15640, "view.js:144 function"},
{(const void*)w15649, "room.js:11 curve3"},
{(const void*)w15653, "room.js:17 constructor"},
{(const void*)w15673, "room.js:39 function"},
{(const void*)w15679, "room.js:47 U"},
{(const void*)w15683, "room.js:51 function"},
{(const void*)w15686, "room.js:52 function"},
{(const void*)w15690, "room.js:62 post"},
{(const void*)w15717, "street.js:29 door"},
{(const void*)w15744, "eight.js:94 after"},
{(const void*)w15757, "icons.js:48 door"},
{(const void*)f15845, "glass.js:19 all6"},
{(const void*)w15883, "scene.js:89 function"},
{(const void*)w15938, "scene.js:252 clip"},
{(const void*)w15958, "scene.js:315 engineGoes"},
{(const void*)f15977, "scene.js:387 call_"},
{(const void*)w15997, "scene.js:479 spraying"},
{(const void*)w16003, "scene.js:521 beam"},
{(const void*)w16124, "ride.js:32 level"},
{(const void*)w16202, "order.js:4 function"},
{(const void*)w16237, "garage.js:13 h"},
{(const void*)w16238, "garage.js:13 function"},
{(const void*)w16279, "garage.js:74 side"},
{(const void*)w16340, "crowd.js:174 watch"},
{(const void*)w16341, "crowd.js:179 function"},
{(const void*)w16382, "crowd.js:260 function"},
{(const void*)w16510, "surroundlife.js:110 function"},
{(const void*)w16578, "surroundlife.js:182 function"},
{(const void*)w16814, "surround.js:222 function"},
{(const void*)w17101, "announcer.js:117 function"},
{(const void*)w17135, "stage.js:72 says"},
{(const void*)w17214, "venue.js:54 list"},
{(const void*)w17268, "venue.js:128 function"},
{(const void*)w17308, "venue.js:180 laneZ"},
{(const void*)w17380, "tour.js:62 function"},
{(const void*)f17433, "tour.js:196 wide_"},
{(const void*)w17552, "story.js:45 tease"},
{(const void*)w17581, "story.js:101 lines"},
{(const void*)w18097, "career.js:553 function"},
{(const void*)w18238, "career.js:895 renamed"},
{(const void*)w18256, "career.js:949 ran"},
{(const void*)w18289, "career.js:980 function"},
{(const void*)w18391, "career.js:1047 function"},
{(const void*)w18419, "careerrun.js:7 f"},
{(const void*)w18560, "shopmarta.js:5 constructor"},
{(const void*)w18571, "shopmarta.js:37 function"},
{(const void*)w18572, "shopmarta.js:37 function"},
{(const void*)w18657, "shopollie.js:7 rng3"},
{(const void*)w18662, "shopollie.js:23 lathe"},
{(const void*)w18679, "shopollie.js:77 function"},
{(const void*)w18733, "shopollie.js:116 blockAt"},
{(const void*)w18935, "shophome.js:85 function"},
{(const void*)w18968, "shophome.js:102 weeks2"},
{(const void*)w18994, "shophome.js:134 function"},
{(const void*)w19308, "shoplife.js:52 function"},
{(const void*)w19345, "shopvoice.js:53 function"},
{(const void*)w19347, "shopvoice.js:60 function"},
{(const void*)w19474, "shop.js:92 function"},
{(const void*)w19639, "shopbig.js:67 play"},
{(const void*)w19647, "shopfilm.js:30 ends"},
{(const void*)w19783, "firstevening.js:36 constructor"},
{(const void*)w19789, "firstevening.js:45 function"},
{(const void*)w19793, "firstevening.js:51 show"},
{(const void*)w19927, "tin.js:85 photo"},
{(const void*)w19973, "lastweek.js:54 function"},
{(const void*)w20063, "weekcard.js:101 back"},
{(const void*)w20074, "weekcard.js:108 function"},
{(const void*)w20092, "weekcard.js:119 function"},
{(const void*)w20181, "weekcard.js:178 function"},
{(const void*)w20243, "storyart.js:26 rail2"},
{(const void*)w20279, "storyart.js:60 function"},
{(const void*)w20423, "storyart.js:138 back"},
{(const void*)w20492, "storyart.js:181 function"},
{(const void*)w20515, "storyart.js:189 function"},
{(const void*)w20518, "storyart.js:190 function"},
{(const void*)w20568, "storyart.js:208 envelope"},
{(const void*)w20638, "storyart.js:231 function"},
{(const void*)w20644, "storyart.js:246 function"},
{(const void*)w20737, "careerview.js:101 function"},
{(const void*)w20768, "careerview.js:141 function"},
{(const void*)w20781, "careerview.js:159 function"},
{(const void*)w20825, "careerview.js:199 function"},
{(const void*)w20850, "careerview.js:239 function"},
{(const void*)w20883, "careerview.js:258 function"},
{(const void*)w20955, "main.js:120 fitted"},
{(const void*)w21076, "main.js:299 function"},
{(const void*)w21090, "main.js:311 muchKey"},
{(const void*)w21119, "main.js:352 ask"},
{(const void*)w21194, "main.js:411 function"},
{(const void*)w21299, "main.js:498 find"},
{(const void*)w21341, "main.js:506 page"},
{(const void*)w21350, "main.js:541 pressed"},
{(const void*)endOf57, nullptr}};
extern const size_t PLACED57 = sizeof PLACES57 / sizeof(Place);
